# Generated automatically from Makefile.in by configure.
# Makefile for PDFlib C samples, C language binding
# $Id: Makefile.in,v 1.11.2.11 2002/01/28 18:37:18 rjs Exp $

VERSION		= 4.0.3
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

PDFLIBLINK	= $(top_builddir)/pdflib/libpdf.la  -lm

CFLAGS		= -I../../pdflib -s -O2   -DPDF_PLATFORM=\""Linux 6.14.3"\"
FLAGS   	= $(LDFLAGS) $(CPPFLAGS) $(CFLAGS)

.SUFFIXES: .c .$(OBJ) .lo

.c.lo:
	$(LIBTOOL) --mode=compile $(CC) -c $(CFLAGS) $<

.c.$(OBJ):
	$(CC) -c $(CFLAGS) $<


# ------------------------------

SRC	= \
	$(srcdir)/hello.c		\
	$(srcdir)/image.c		\
	$(srcdir)/pdfclock.c		\
	$(srcdir)/personalize.c		\
	$(srcdir)/quickreference.c

all:	hello$(EXE) image$(EXE) pdfclock$(EXE)

test: hello$(EXE) image$(EXE) pdfclock$(EXE)
	-./hello
	-./image
	-./pdfclock

pditest: personalize$(EXE) quickreference$(EXE) test
	-./personalize
	-./quickreference

ibm-pditest: personalize-ibm$(EXE) quickreference-ibm$(EXE) test
	-./personalize-ibm
	-./quickreference-ibm

.PHONY: clean

hello$(EXE): hello.c ../../pdflib/$(LIBPDF).la ../../pdflib/pdflib.h
	$(LIBTOOL) --mode=link $(CC) -static $(FLAGS) -o $@ hello.c \
		$(PDFLIBLINK)

image$(EXE): image.c ../../pdflib/$(LIBPDF).la ../../pdflib/pdflib.h
	$(LIBTOOL) --mode=link $(CC) -static $(FLAGS) -o $@ image.c \
		$(PDFLIBLINK)

pdfclock$(EXE): pdfclock.c ../../pdflib/$(LIBPDF).la ../../pdflib/pdflib.h
	$(LIBTOOL) --mode=link $(CC) -static $(FLAGS) -o $@ pdfclock.c \
		$(PDFLIBLINK)

personalize$(EXE): personalize.c ../../pdflib/$(LIBPDF).la \
		../../pdflib/pdflib.h
	$(LIBTOOL) --mode=link $(CC) -static $(FLAGS) -o $@ personalize.c\
		$(PDFLIBLINK)

quickreference$(EXE): quickreference.c ../../pdflib/$(LIBPDF).la \
		../../pdflib/pdflib.h
	$(LIBTOOL) --mode=link $(CC) -static $(FLAGS) -o $@ quickreference.c \
		$(PDFLIBLINK)

personalize-ibm$(EXE): personalize-ibm.c ../../pdflib/$(LIBPDF).la \
		../../pdflib/pdflib.h
	$(LIBTOOL) --mode=link $(CC) -static $(FLAGS) -o $@ personalize-ibm.c\
		$(PDFLIBLINK)

quickreference-ibm$(EXE): quickreference-ibm.c ../../pdflib/$(LIBPDF).la \
		../../pdflib/pdflib.h
	$(LIBTOOL) --mode=link $(CC) -static $(FLAGS) -o $@ quickreference-ibm.c \
		$(PDFLIBLINK)

clean:
	-$(RM) *.$(OBJ) *.lo *.la hello$(EXE) image$(EXE)	\
	pdfclock$(EXE) personalize$(EXE) quickreference$(EXE)	\
	.libs hello.pdf image.pdf pdfclock.pdf			\
	personalize.pdf quickreference.pdf

depend:
