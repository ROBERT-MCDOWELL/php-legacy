# Generated automatically from Makefile.in by configure.
# Makefile for tifflib
# This generates a libtool convenience library
# $Id: Makefile.in,v 1.14.2.3 2002/03/25 20:06:06 rjs Exp $

LIBTIFF		= libtiff
SHELL 		= /bin/sh
srcdir 		= .
top_builddir	= ..
EXE		= 
OBJ		= o
CC		= gcc
RM      	= rm -rf
LIBTOOL		= $(top_builddir)/libtool --silent

CFLAGS 		= -I../pdflib  -DHAVE_DLFCN_H=1  -s -O2   -DPDF_PLATFORM=\""Linux 6.14.3"\"

.SUFFIXES: .c .$(OBJ) .lo

.c.lo:
	$(LIBTOOL) --mode=compile $(CC) -c $(CPPFLAGS) $(CFLAGS) $<

.c.$(OBJ):
	$(LIBTOOL) --mode=compile $(CC) -c $(CPPFLAGS) $(CFLAGS) $<

SRC	= \
	$(srcdir)/tif_auxx.c		\
	$(srcdir)/tif_close.c		\
	$(srcdir)/tif_codec.c		\
	$(srcdir)/tif_compress.c	\
	$(srcdir)/tif_dir.c		\
	$(srcdir)/tif_dirinfo.c		\
	$(srcdir)/tif_dirread.c		\
	$(srcdir)/tif_dumpmode.c	\
	$(srcdir)/tif_error.c		\
	$(srcdir)/tif_fax3.c		\
	$(srcdir)/tif_fax3sm.c		\
	$(srcdir)/tif_getimage.c	\
	$(srcdir)/tif_next.c		\
	$(srcdir)/tif_open.c		\
	$(srcdir)/tif_packbits.c	\
	$(srcdir)/tif_predict.c		\
	$(srcdir)/tif_read.c		\
	$(srcdir)/tif_strip.c		\
	$(srcdir)/tif_swab.c		\
	$(srcdir)/tif_thunder.c		\
	$(srcdir)/tif_tile.c		\
	$(srcdir)/tif_unix.c		\
	$(srcdir)/tif_version.c		\
	$(srcdir)/tif_warning.c

OBJS	= \
	$(srcdir)/tif_auxx.lo		\
	$(srcdir)/tif_close.lo		\
	$(srcdir)/tif_codec.lo		\
	$(srcdir)/tif_compress.lo	\
	$(srcdir)/tif_dir.lo		\
	$(srcdir)/tif_dirinfo.lo	\
	$(srcdir)/tif_dirread.lo	\
	$(srcdir)/tif_dumpmode.lo	\
	$(srcdir)/tif_error.lo		\
	$(srcdir)/tif_fax3.lo		\
	$(srcdir)/tif_fax3sm.lo		\
	$(srcdir)/tif_getimage.lo	\
	$(srcdir)/tif_next.lo		\
	$(srcdir)/tif_open.lo		\
	$(srcdir)/tif_packbits.lo	\
	$(srcdir)/tif_predict.lo	\
	$(srcdir)/tif_read.lo		\
	$(srcdir)/tif_strip.lo		\
	$(srcdir)/tif_swab.lo		\
	$(srcdir)/tif_thunder.lo	\
	$(srcdir)/tif_tile.lo		\
	$(srcdir)/tif_unix.lo		\
	$(srcdir)/tif_version.lo	\
	$(srcdir)/tif_warning.lo

all:	$(LIBTIFF).la

test:	all

.PHONY: clean

$(LIBTIFF).la: $(OBJS)
	$(LIBTOOL) --mode=link $(CC) -o $@ $(OBJS) -export-dynamic -no-undefined

clean:
	-$(RM) *.$(OBJ) *.lo *.la *.bak .libs

depend: dummy
	cp Makefile.in Makefile.in.bak
	sed '/^# Automatically generated dependencies/q' Makefile.in.bak >Makefile.in
	$(CC) $(CFLAGS) -MM $(SRC) | sed 's/\.o:/.lo:/g' >>Makefile.in

dummy:

# Automatically generated dependencies
tif_auxx.lo: ./tif_auxx.c tiffiop.h port.h tiffconf.h tiffio.h tiff.h \
 tiffvers.h tif_dir.h
tif_close.lo: ./tif_close.c tiffiop.h port.h tiffconf.h tiffio.h tiff.h \
 tiffvers.h tif_dir.h
tif_codec.lo: ./tif_codec.c tiffiop.h port.h tiffconf.h tiffio.h tiff.h \
 tiffvers.h tif_dir.h
tif_compress.lo: ./tif_compress.c tiffiop.h port.h tiffconf.h tiffio.h \
 tiff.h tiffvers.h tif_dir.h
tif_dir.lo: ./tif_dir.c tiffiop.h port.h tiffconf.h tiffio.h tiff.h \
 tiffvers.h tif_dir.h tif_predict.h
tif_dirinfo.lo: ./tif_dirinfo.c tiffiop.h port.h tiffconf.h tiffio.h \
 tiff.h tiffvers.h tif_dir.h
tif_dirread.lo: ./tif_dirread.c tiffiop.h port.h tiffconf.h tiffio.h \
 tiff.h tiffvers.h tif_dir.h
tif_dumpmode.lo: ./tif_dumpmode.c tiffiop.h port.h tiffconf.h tiffio.h \
 tiff.h tiffvers.h tif_dir.h
tif_error.lo: ./tif_error.c tiffiop.h port.h tiffconf.h tiffio.h tiff.h \
 tiffvers.h tif_dir.h
tif_fax3.lo: ./tif_fax3.c tiffiop.h port.h tiffconf.h tiffio.h tiff.h \
 tiffvers.h tif_dir.h tif_fax3.h t4.h
tif_fax3sm.lo: ./tif_fax3sm.c tiff.h tif_fax3.h port.h
tif_getimage.lo: ./tif_getimage.c tiffiop.h port.h tiffconf.h tiffio.h \
 tiff.h tiffvers.h tif_dir.h
tif_next.lo: ./tif_next.c tiffiop.h port.h tiffconf.h tiffio.h tiff.h \
 tiffvers.h tif_dir.h
tif_open.lo: ./tif_open.c tiffiop.h port.h tiffconf.h tiffio.h tiff.h \
 tiffvers.h tif_dir.h tif_predict.h
tif_packbits.lo: ./tif_packbits.c tiffiop.h port.h tiffconf.h tiffio.h \
 tiff.h tiffvers.h tif_dir.h
tif_predict.lo: ./tif_predict.c tiffiop.h port.h tiffconf.h tiffio.h \
 tiff.h tiffvers.h tif_dir.h tif_predict.h
tif_read.lo: ./tif_read.c tiffiop.h port.h tiffconf.h tiffio.h tiff.h \
 tiffvers.h tif_dir.h
tif_strip.lo: ./tif_strip.c tiffiop.h port.h tiffconf.h tiffio.h tiff.h \
 tiffvers.h tif_dir.h
tif_swab.lo: ./tif_swab.c tiffiop.h port.h tiffconf.h tiffio.h tiff.h \
 tiffvers.h tif_dir.h
tif_thunder.lo: ./tif_thunder.c tiffiop.h port.h tiffconf.h tiffio.h \
 tiff.h tiffvers.h tif_dir.h
tif_tile.lo: ./tif_tile.c tiffiop.h port.h tiffconf.h tiffio.h tiff.h \
 tiffvers.h tif_dir.h
tif_unix.lo: ./tif_unix.c tiffiop.h port.h tiffconf.h tiffio.h tiff.h \
 tiffvers.h tif_dir.h ../pdflib/p_config.h
tif_version.lo: ./tif_version.c tiffiop.h port.h tiffconf.h tiffio.h \
 tiff.h tiffvers.h tif_dir.h
tif_warning.lo: ./tif_warning.c tiffiop.h port.h tiffconf.h tiffio.h \
 tiff.h tiffvers.h tif_dir.h
