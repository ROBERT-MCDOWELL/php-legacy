PHP-FPM 4.4.9 suhosin official sources patched with openssl-1.1.1, openssl-3.x and compatible with Apache-2.4+

You just need to download the tar.xz package and compile it as usual,
it will work smoothly on the modern OS with
openssl-3.x as default SSL libraries.

php-4.4.9 has been optimized for performance and compilation error free and surprisingly
comparable to php8. security CVE bugs have been fixed also.

Note about PHP4: if the compile option cli is used both fpm, cgi and cli will be compiled and installed automatically.
