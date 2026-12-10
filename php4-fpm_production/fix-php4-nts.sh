#!/bin/bash
# Switch a php4-fpm node to the non-ZTS build: rebuild hash/json/memcache,
# point php.ini at the non-ZTS extension dir, clear the executable-stack flag
# of the Zend Optimizer libraries, then restart FPM only if PHP loads cleanly.
set -e

PREFIX=${PREFIX:-/usr/local/php4}
REPO=${REPO:-/home/src/php4-fpm}
RESTART=${RESTART:-systemctl restart php4-fpm}
EXTS="hash json memcache"

PHP=$PREFIX/bin/php
NTS_DIR=$PREFIX/lib/php/extensions/no-debug-non-zts-20020429
ZEND_DIR=$PREFIX/lib/php/Zend/lib
BACKUP=/root/php4-nts-backup-$(date +%Y%m%d-%H%M%S)

INI=$($PHP -i 2>/dev/null | sed -n 's/^Configuration File (php.ini) Path => //p')
if [ ! -f "$INI" ]; then
    echo "ERROR: PHP reads no php.ini (looked in: $INI)"
    exit 1
fi
mkdir -p "$BACKUP"
cp -a "$INI" "$BACKUP/"
echo "php.ini:  $INI (backup in $BACKUP)"

# 1. rebuild the extensions as non-ZTS; make install replaces the symlinks
#    to the ZTS builds and leaves the ZTS copies untouched
cd "$REPO/php4-fpm_production/ext"
for e in $EXTS; do
    echo "building: $e"
    (
        cd "$e"
        $PREFIX/bin/phpize
        ./configure --with-php-config=$PREFIX/bin/php-config --enable-$e
        make clean
        make
        make install
    ) > "$BACKUP/build-$e.log" 2>&1 || { echo "ERROR: build of $e failed, see $BACKUP/build-$e.log"; exit 1; }
done
git -C "$REPO" checkout -- php4-fpm_production/ext/hash php4-fpm_production/ext/json php4-fpm_production/ext/memcache

# 2. php.ini: non-ZTS extension_dir, one extension= line per module
sed -i "s#^[[:space:]]*extension_dir[[:space:]]*=.*#extension_dir = \"$NTS_DIR/\"#" "$INI"
grep -q '^[[:space:]]*extension_dir[[:space:]]*=' "$INI" || echo "extension_dir = \"$NTS_DIR/\"" >> "$INI"
for e in $EXTS; do
    sed -i -E "\#^[[:space:]]*extension[[:space:]]*=(.*[\"/= ])?[[:space:]]*\"?$e\.so#d" "$INI"
    echo "extension = $e.so" >> "$INI"
done

# 3. Zend libraries flagged as needing an executable stack (glibc >= 2.41 refuses them)
command -v patchelf >/dev/null || dnf install -y patchelf
find "$ZEND_DIR" -name '*.so' | while read -r so; do
    if readelf -lW "$so" | grep GNU_STACK | grep -q RWE; then
        mkdir -p "$BACKUP/zend$(dirname "${so#$ZEND_DIR}")"
        cp -a "$so" "$BACKUP/zend${so#$ZEND_DIR}"
        patchelf --clear-execstack "$so"
        echo "cleared executable stack: $so"
    fi
done

# 4. verify, then restart
OUT=$($PHP -m 2>&1)
for m in $EXTS "Zend Optimizer"; do
    if ! echo "$OUT" | grep -qx "$m"; then
        echo "ERROR: '$m' does not load, FPM NOT restarted. php -m said:"
        echo "$OUT" | grep -iE "warning|error|failed" || echo "(no error message)"
        echo "restore php.ini with: cp -a $BACKUP/$(basename "$INI") $INI"
        exit 1
    fi
done
if echo "$OUT" | grep -qiE "warning|failed loading"; then
    echo "ERROR: PHP prints startup warnings, FPM NOT restarted:"
    echo "$OUT" | grep -iE "warning|failed loading"
    exit 1
fi
echo "OK: hash, json, memcache and Zend Optimizer load"
$RESTART
echo "OK: FPM restarted"
