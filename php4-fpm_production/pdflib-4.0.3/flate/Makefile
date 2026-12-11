# Generated automatically from Makefile.in by configure.
# Makefile for zlib
# This generates a libtool convenience library
# $Id: Makefile.in,v 1.8.2.2 2001/10/12 08:54:48 rjs Exp $

LIBZ		= libz
SHELL 		= /bin/sh
srcdir 		= .
top_builddir	= ..
EXE		= 
OBJ		= o
CC		= gcc
RM      	= rm -rf
LIBTOOL		= $(top_builddir)/libtool --silent

CFLAGS 		=  -DHAVE_DLFCN_H=1  -s -O2   -DPDF_PLATFORM=\""Linux 6.14.3"\"

.SUFFIXES: .c .$(OBJ) .lo

.c.lo:
	$(LIBTOOL) --mode=compile $(CC) -c $(CPPFLAGS) $(CFLAGS) $<

.c.$(OBJ):
	$(LIBTOOL) --mode=compile $(CC) -c $(CPPFLAGS) $(CFLAGS) $<

SRC	= \
	$(srcdir)/adler32.c 	\
	$(srcdir)/compress.c	\
	$(srcdir)/crc32.c	\
	$(srcdir)/deflate.c	\
	$(srcdir)/infblock.c	\
	$(srcdir)/infcodes.c	\
	$(srcdir)/inffast.c	\
	$(srcdir)/inflate.c	\
	$(srcdir)/inftrees.c 	\
	$(srcdir)/infutil.c	\
	$(srcdir)/trees.c	\
	$(srcdir)/uncompr.c	\
	$(srcdir)/zutil.c

OBJS	= \
	$(srcdir)/adler32.lo 	\
	$(srcdir)/compress.lo	\
	$(srcdir)/crc32.lo	\
	$(srcdir)/deflate.lo	\
	$(srcdir)/infblock.lo	\
	$(srcdir)/infcodes.lo	\
	$(srcdir)/inffast.lo	\
	$(srcdir)/inflate.lo	\
	$(srcdir)/inftrees.lo 	\
	$(srcdir)/infutil.lo	\
	$(srcdir)/trees.lo	\
	$(srcdir)/uncompr.lo	\
	$(srcdir)/zutil.lo

all:	$(LIBZ).la

test:	all

.PHONY: clean

$(LIBZ).la: $(OBJS)
	$(LIBTOOL) --mode=link $(CC) -o $@ $(OBJS) -export-dynamic -no-undefined

clean:
	-$(RM) *.$(OBJ) *.lo *.la *.bak .libs

depend: dummy
	cp Makefile.in Makefile.in.bak
	sed '/^# Automatically generated dependencies/q' Makefile.in.bak >Makefile.in
	$(CC) $(CFLAGS) -MM $(SRC) | sed 's/\.o:/.lo:/g' >>Makefile.in

dummy:

# Automatically generated dependencies
adler32.lo: ./adler32.c zlib.h zconf.h
compress.lo: ./compress.c zlib.h zconf.h
crc32.lo: ./crc32.c zlib.h zconf.h
deflate.lo: ./deflate.c deflate.h zutil.h zlib.h zconf.h
infblock.lo: ./infblock.c zutil.h zlib.h zconf.h infblock.h inftrees.h \
 infcodes.h infutil.h
infcodes.lo: ./infcodes.c zutil.h zlib.h zconf.h inftrees.h infblock.h \
 infcodes.h infutil.h inffast.h
inffast.lo: ./inffast.c zutil.h zlib.h zconf.h inftrees.h infblock.h \
 infcodes.h infutil.h inffast.h
inflate.lo: ./inflate.c zutil.h zlib.h zconf.h infblock.h
inftrees.lo: ./inftrees.c zutil.h zlib.h zconf.h inftrees.h inffixed.h
infutil.lo: ./infutil.c zutil.h zlib.h zconf.h infblock.h inftrees.h \
 infcodes.h infutil.h
trees.lo: ./trees.c deflate.h zutil.h zlib.h zconf.h trees.h
uncompr.lo: ./uncompr.c zlib.h zconf.h
zutil.lo: ./zutil.c zutil.h zlib.h zconf.h
