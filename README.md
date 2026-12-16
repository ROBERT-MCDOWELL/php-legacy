PHP-FPM 4.4.9 suhosin official sources patched with openssl-1.1.x, openssl-3.x, openssl-4.x.

You just need to download the tar.xz package and compile it as usual,
it will work smoothly on the modern OS with
openssl-3.x as default SSL libraries.

php-4.4.9 has been optimized for performance and compilation error free and surprisingly
comparable to php8. security CVE bugs have been fixed also.

Note about PHP4: if the compile option cli is used both fpm, cgi and cli will be compiled and installed automatically.
flex is needed to configure php-4.4.9 (dnf install flex, apt install flex).

PHP-FPM 5.6.40 suhosin official sources patched with openssl-1.1.x, openssl-3.x, openssl-4.x.

php-5.6.40 compiles error free with the modern compilers and libraries:
GCC 8 to GCC 16 (C23), glibc 2.28 to 2.44 and musl, libxml2 up to 2.15,
ICU up to 79, tidy-html5, bison 3, autoconf 2.71.

Note about PHP5: --enable-fpm compiles and installs fpm, cgi and cli automatically,
with a ready to use etc/php-fpm.conf (an existing one is kept) and php-fpm.service for systemd.

php-5.6.40 has been compiled, installed and tested (make test) on
Fedora 45, Arch Linux, openSUSE Tumbleweed, Debian 12 and 13, Ubuntu 20.04 and 22.04,
AlmaLinux/RHEL 8, 9 and 10, Alpine 3.25 (musl).
Libraries installed in lib64 or lib/<multiarch> are found without --with-libdir.

Note about openssl: certificates and requests are signed with SHA-256 by default,
RHEL 9+ and Fedora refuse SHA-1 and MD5 signatures. On these systems give a digest
to openssl_sign(), e.g. OPENSSL_ALGO_SHA256: SHA-1 stays its default.

php4-fpm and php5-fpm does not run on Windows. However you can run the CGI instead.
How to Run PHP 4/5 (or FastCGI) on Windows InsteadOption 1: 
- Use PHP FastCGI (php-cgi.exe) with IIS or Apache on WindowsIf you must run PHP 4/5 natively on Windows,
- Open Command Prompt and run C:\php5\php-cgi.exe -v to confirm the PHP 5 CGI binary executes without missing-DLL errors.Point IIS FastCGI or Apache (mod_fcgid / mod_proxy_fcgi) to php-cgi.exe.
