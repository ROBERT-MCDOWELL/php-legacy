# Generated automatically from Makefile.in by configure.
# Makefile for PDFlib
# $Id: Makefile.in,v 1.30.2.4 2001/10/12 08:54:48 rjs Exp $

LIBPDF		= libpdf
SHELL 		= /bin/sh
INSTALL 	= /usr/bin/install -c
INSTALL_DATA 	= ${INSTALL} -m 644
srcdir 		= .
top_builddir	= ..
EXE		= 
OBJ		= o
CC		= gcc
RM      	= rm -rf
LIBTOOL		= $(top_builddir)/libtool --silent
WITH_SHARED	= yes
INTERNALLIBS	= $(top_builddir)/png/libpng.la  $(top_builddir)/tiff/libtiff.la $(top_builddir)/flate/libz.la

# installation directories
prefix 		= /usr/local
exec_prefix 	= ${prefix}
libdir 		= ${exec_prefix}/lib
includedir 	= ${prefix}/include
bindir      	= ${exec_prefix}/bin

TIFFLIBINC	= -I../tiff
ZLIBINC		= -I../flate
PNGLIBINC	= -I../png
PDFLIBLINKSELF	= -rpath $(libdir) -version-info 2:3:1 $(top_builddir)/pdflib/libpdf_.la $(top_builddir)/png/libpng.la  $(top_builddir)/tiff/libtiff.la $(top_builddir)/flate/libz.la  -lm

CFLAGS		=  -DHAVE_DLFCN_H=1  -s -O2   -DPDF_PLATFORM=\""Linux 6.14.3"\" $(TIFFLIBINC) $(ZLIBINC) $(PNGLIBINC)

.SUFFIXES: .c .$(OBJ) .lo

.c.lo:
	$(LIBTOOL) --mode=compile $(CC) -c $(CPPFLAGS) $(CFLAGS) $<

.c.$(OBJ):
	$(LIBTOOL) --mode=compile $(CC) -c $(CPPFLAGS) $(CFLAGS) $<

SRC	= \
	$(srcdir)/p_afm.c	\
	$(srcdir)/p_annots.c	\
	$(srcdir)/p_basic.c	\
	$(srcdir)/p_ccitt.c	\
	$(srcdir)/p_color.c	\
	$(srcdir)/p_draw.c	\
	$(srcdir)/p_filter.c	\
	$(srcdir)/p_font.c	\
	$(srcdir)/p_gif.c	\
	$(srcdir)/p_gstate.c	\
	$(srcdir)/p_hyper.c	\
	$(srcdir)/p_image.c	\
	$(srcdir)/p_jpeg.c	\
	$(srcdir)/p_md5.c	\
	$(srcdir)/p_params.c	\
	$(srcdir)/p_pattern.c	\
	$(srcdir)/p_pfm.c	\
	$(srcdir)/p_png.c	\
	$(srcdir)/p_stream.c	\
	$(srcdir)/p_text.c	\
	$(srcdir)/p_truetype.c	\
	$(srcdir)/p_tiff.c	\
	$(srcdir)/p_template.c	\
	$(srcdir)/p_unicode.c	\
	$(srcdir)/p_util.c

OBJS	= \
	$(srcdir)/p_afm.lo	\
	$(srcdir)/p_annots.lo	\
	$(srcdir)/p_basic.lo	\
	$(srcdir)/p_ccitt.lo	\
	$(srcdir)/p_color.lo	\
	$(srcdir)/p_draw.lo	\
	$(srcdir)/p_filter.lo	\
	$(srcdir)/p_font.lo	\
	$(srcdir)/p_gif.lo	\
	$(srcdir)/p_gstate.lo	\
	$(srcdir)/p_hyper.lo	\
	$(srcdir)/p_image.lo	\
	$(srcdir)/p_jpeg.lo	\
	$(srcdir)/p_md5.lo	\
	$(srcdir)/p_params.lo	\
	$(srcdir)/p_pattern.lo	\
	$(srcdir)/p_pfm.lo	\
	$(srcdir)/p_png.lo	\
	$(srcdir)/p_stream.lo	\
	$(srcdir)/p_text.lo	\
	$(srcdir)/p_truetype.lo	\
	$(srcdir)/p_tiff.lo	\
	$(srcdir)/p_template.lo	\
	$(srcdir)/p_unicode.lo	\
	$(srcdir)/p_util.lo

all:	$(LIBPDF).la

test:	all

.PHONY: clean

$(LIBPDF)_.la: $(OBJS) $(INTERNALLIBS)
	$(LIBTOOL) --mode=link $(CC) $(LDFLAGS) -o $@ $(OBJS) -export-dynamic -lm

$(LIBPDF).la: $(LIBPDF)_.la $(INTERNALLIBS)
	$(LIBTOOL) --mode=link $(CC) $(LDFLAGS) -o $@ $(PDFLIBLINKSELF)	-export-dynamic -lm

clean:
	-$(RM) *.$(OBJ) *.lo *.la *.bak .libs

install: dummy
	if test ! -d $(libdir) ; then 	\
	    mkdir -p $(libdir);		\
	    chmod 755 $(libdir);	\
	fi
	if test ! -d $(includedir) ; then 	\
	    mkdir -p $(includedir);		\
	    chmod 755 $(includedir);		\
	fi
	$(INSTALL_DATA) pdflib.h $(includedir)
	@-if test "$(WITH_SHARED)" = "no"; then	\
	    cp .libs/libpdf.la .libs/libpdf.lai;\
	fi
	$(LIBTOOL) $(INSTALL_DATA) $(LIBPDF).la $(libdir);
	@-if test "$(WITH_SHARED)" = "yes"; then	\
	    $(LIBTOOL) -n --finish $(libdir);\
	else\
	    rm -f .libs/libpdf.lai;\
	fi

uninstall: dummy
	$(RM) $(includedir)/pdflib.h
	-$(LIBTOOL) --mode=uninstall $(RM) $(libdir)/$(LIBPDF).la

depend: dummy
	cp Makefile.in Makefile.in.bak
	sed '/^# Automatically generated dependencies/q' Makefile.in.bak >Makefile.in
	$(CC) $(CFLAGS) -MM $(SRC) | sed 's/\.o:/.lo:/g' >>Makefile.in

dummy:

# Automatically generated dependencies
p_afm.lo: ./p_afm.c p_intern.h pdflib.h p_config.h p_font.h
p_annots.lo: ./p_annots.c p_intern.h pdflib.h p_config.h
p_basic.lo: ./p_basic.c p_intern.h pdflib.h p_config.h p_font.h p_md5.h
p_ccitt.lo: ./p_ccitt.c p_intern.h pdflib.h p_config.h p_image.h \
 ../tiff/tiffio.h ../tiff/tiff.h ../tiff/tiffvers.h ../tiff/port.h \
 ../png/png.h ../flate/zlib.h ../flate/zconf.h ../png/pngconf.h
p_color.lo: ./p_color.c p_intern.h pdflib.h p_config.h
p_draw.lo: ./p_draw.c p_intern.h pdflib.h p_config.h
p_filter.lo: ./p_filter.c p_intern.h pdflib.h p_config.h
p_font.lo: ./p_font.c p_intern.h pdflib.h p_config.h p_font.h p_cid.h \
 p_encoding.h p_metrics.h
p_gif.lo: ./p_gif.c p_intern.h pdflib.h p_config.h p_image.h \
 ../tiff/tiffio.h ../tiff/tiff.h ../tiff/tiffvers.h ../tiff/port.h \
 ../png/png.h ../flate/zlib.h ../flate/zconf.h ../png/pngconf.h
p_gstate.lo: ./p_gstate.c p_intern.h pdflib.h p_config.h
p_hyper.lo: ./p_hyper.c p_intern.h pdflib.h p_config.h p_md5.h
p_image.lo: ./p_image.c p_intern.h pdflib.h p_config.h p_image.h \
 ../tiff/tiffio.h ../tiff/tiff.h ../tiff/tiffvers.h ../tiff/port.h \
 ../png/png.h ../flate/zlib.h ../flate/zconf.h ../png/pngconf.h
p_jpeg.lo: ./p_jpeg.c p_intern.h pdflib.h p_config.h p_image.h \
 ../tiff/tiffio.h ../tiff/tiff.h ../tiff/tiffvers.h ../tiff/port.h \
 ../png/png.h ../flate/zlib.h ../flate/zconf.h ../png/pngconf.h
p_md5.lo: ./p_md5.c p_md5.h
p_params.lo: ./p_params.c p_intern.h pdflib.h p_config.h p_font.h \
 p_image.h ../tiff/tiffio.h ../tiff/tiff.h ../tiff/tiffvers.h \
 ../tiff/port.h ../png/png.h ../flate/zlib.h ../flate/zconf.h \
 ../png/pngconf.h p_params.h
p_pattern.lo: ./p_pattern.c p_intern.h pdflib.h p_config.h
p_pfm.lo: ./p_pfm.c p_intern.h pdflib.h p_config.h p_font.h
p_png.lo: ./p_png.c p_intern.h pdflib.h p_config.h p_image.h \
 ../tiff/tiffio.h ../tiff/tiff.h ../tiff/tiffvers.h ../tiff/port.h \
 ../png/png.h ../flate/zlib.h ../flate/zconf.h ../png/pngconf.h
p_stream.lo: ./p_stream.c p_intern.h pdflib.h p_config.h \
 ../flate/zlib.h ../flate/zconf.h
p_text.lo: ./p_text.c p_intern.h pdflib.h p_config.h p_font.h
p_truetype.lo: ./p_truetype.c p_intern.h pdflib.h p_config.h p_font.h \
 p_truetype.h
p_tiff.lo: ./p_tiff.c p_intern.h pdflib.h p_config.h p_image.h \
 ../tiff/tiffio.h ../tiff/tiff.h ../tiff/tiffvers.h ../tiff/port.h \
 ../png/png.h ../flate/zlib.h ../flate/zconf.h ../png/pngconf.h \
 ../tiff/tiffiop.h ../tiff/tiffconf.h ../tiff/tif_dir.h
p_template.lo: ./p_template.c p_intern.h pdflib.h p_config.h p_image.h \
 ../tiff/tiffio.h ../tiff/tiff.h ../tiff/tiffvers.h ../tiff/port.h \
 ../png/png.h ../flate/zlib.h ../flate/zconf.h ../png/pngconf.h
p_unicode.lo: ./p_unicode.c p_intern.h pdflib.h p_config.h p_font.h
p_util.lo: ./p_util.c p_intern.h pdflib.h p_config.h p_font.h
