# Generated automatically from Makefile.in by configure.
# Makefile for PDFlib's Perl binding
# $Id: Makefile.in,v 1.14.2.4 2001/10/12 08:54:48 rjs Exp $

VERSION		= 4.0.3
LTVERSIONINFO	= 2:3:1
LIBPDF		= libpdf
SHELL		= /bin/sh
INSTALL		= /usr/bin/install -c
INSTALL_DATA 	= ${INSTALL} -m 644
srcdir		= .
top_builddir	= ../..
EXE		= 
OBJ		= o
CC		= gcc
RM      	= rm -rf
LIBTOOL		= $(top_builddir)/libtool --silent

PDFLIBCONVENIENT= $(top_builddir)/pdflib/libpdf_.la $(top_builddir)/png/libpng.la  $(top_builddir)/tiff/libtiff.la $(top_builddir)/flate/libz.la  -lm -lm

.SUFFIXES: .c .$(OBJ) .lo

.c.lo:
	$(LIBTOOL) --mode=compile $(CC) -c $(CPPFLAGS) $(DEFINES) $<

.c.$(OBJ):
	$(LIBTOOL) --mode=compile $(CC) -c $(CPPFLAGS) $(DEFINES) $<

LANG_LIBDIR 	= /usr/local/lib64/perl5/5.40
PERLMODDIR	= /usr/local/lib/perl5/site_perl/5.6.0
PERLBIN		= perl -I. -I.libs

SWIG		= swig1.2 -I../../pdflib -perl5 -shadow -stat
SWIG_LIB	= pdflib_pl.la
SWIG_OBJ	= pdflib_pl.lo

DEFINES		= -Dbool=char -DHAS_BOOL -I../../pdflib -I/usr/lib64/perl5/CORE -s -O2   -DPDF_PLATFORM=\""Linux 6.14.3"\" 

all:	$(SWIG_LIB)

.PHONY: clean

# The swig-generated wrapper file
swig: ../../pdflib/pdflib.i ../../pdflib/pdflib.h
	$(SWIG) -o $@.XXX ../../pdflib/pdflib.i
	@echo "Wrapper templates generated!"

# The actual shared library for the language support
$(SWIG_LIB): $(SWIG_OBJ) ../../pdflib/$(LIBPDF).la ../../pdflib/pdflib.h
	$(RM) $(SWIG_LIB)
	$(LIBTOOL) --mode=link $(CC) -o $@ $(SWIG_OBJ) -rpath $(LANG_LIBDIR) -module $(PDFLIBCONVENIENT)

test: all
	-$(PERLBIN) hello.pl
	-$(PERLBIN) image.pl
	-$(PERLBIN) pdfclock.pl

pditest: test
	-$(PERLBIN) personalize.pl
	-$(PERLBIN) quickreference.pl

install: $(SWIG_LIB)
	$(LIBTOOL) --mode=install \
		$(INSTALL_DATA) $(SWIG_LIB) $(LANG_LIBDIR)
	$(INSTALL_DATA) pdflib_pl.pm $(LANG_LIBDIR)

uninstall:
	$(LIBTOOL) --mode=uninstall \
		$(RM) $(LANG_LIBDIR)/$(SWIG_LIB) $(LANG_LIBDIR)/pdflib_pl.pm 

clean:
	-$(RM) *.$(OBJ) *.lo *.la .libs hello.pdf pdfclock.pdf	\
	image.pdf personalize.pdf quickreference.pdf
