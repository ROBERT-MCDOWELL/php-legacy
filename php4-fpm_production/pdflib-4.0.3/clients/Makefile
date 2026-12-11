# Generated automatically from Makefile.in by configure.
# Makefile for PDFlib clients
# $Id: Makefile.in,v 1.17.2.3 2001/10/12 08:54:48 rjs Exp $

LIBPDF		= lib@l@
SHELL		= /bin/sh
INSTALL		= /usr/bin/install -c
INSTALL_DATA 	= ${INSTALL} -m 644
srcdir		= .
top_builddir	= ..
EXE		= 
OBJ		= o
CC		= gcc
RM      	= rm -rf
LIBTOOL		= $(top_builddir)/libtool --silent
PDFLIBLINK	= $(top_builddir)/pdflib/libpdf.la  -lm

CFLAGS		= -I../pdflib  -DHAVE_DLFCN_H=1  -s -O2   -DPDF_PLATFORM=\""Linux 6.14.3"\"
FLAGS  		= $(LDFLAGS) $(CPPFLAGS) $(CFLAGS)

.SUFFIXES: .c .$(OBJ) .lo

.c.lo:
	$(LIBTOOL) --mode=compile $(CC) -c $(CPPFLAGS) $(CFLAGS) $<

.c.$(OBJ):
	$(CC) -c $(CPPFLAGS) $(CFLAGS) $<


# ------------------------------

SRC	= \
	$(srcdir)/pdfimpose.c	\
	$(srcdir)/pdfimage.c	\
	$(srcdir)/text2pdf.c

all:	 pdfimpose$(EXE) pdfimage$(EXE) text2pdf$(EXE)

.PHONY: clean

pdfimpose$(EXE): pdfimpose.c ../pdflib/pdflib.h ../pdflib/libpdf.la
	$(LIBTOOL) $(CC) -static $(FLAGS) -o $@ pdfimpose.c $(PDFLIBLINK)

pdfimage$(EXE): pdfimage.c ../pdflib/pdflib.h ../pdflib/libpdf.la
	$(LIBTOOL) $(CC) -static $(FLAGS) -o $@ pdfimage.c $(PDFLIBLINK)

text2pdf$(EXE): text2pdf.c ../pdflib/pdflib.h ../pdflib/libpdf.la
	$(LIBTOOL) $(CC) -static $(FLAGS) -o $@ text2pdf.c $(PDFLIBLINK)

clean:
	-$(RM) *.$(OBJ) *.lo *.la pdfimpose$(EXE) pdfimage$(EXE) text2pdf$(EXE) *.bak .libs

dummy:
