# Generated automatically from Makefile.in by configure.
# Makefile for PDFlib tests
# $Id: Makefile.in,v 1.15.2.5 2001/10/12 08:54:48 rjs Exp $

LIBPDF	= libpdf

SHELL = /bin/sh

srcdir	= .
top_builddir= ..


LIBS    = $(top_builddir)/pdflib/libpdf.la  -lm

EXE	= 
OBJ	= o
CC	= gcc
RM      = rm -rf
LIBTOOL	= $(top_builddir)/libtool --silent
GDB	= gdb

CFLAGS	=   -DHAVE_DLFCN_H=1  -s -O2   -DPDF_PLATFORM=\""Linux 6.14.3"\" -I../pdflib
FLAGS  	= $(LDFLAGS) $(CPPFLAGS) $(CFLAGS)

SRC	= \
	$(srcdir)/pdftest.c

all:	pdftest$(EXE)

test: pdftest$(EXE) 
	./pdftest$(EXE)

.PHONY: clean

pdftest$(EXE): ../pdflib/$(LIBPDF).la pdftest.c ../pdflib/pdflib.h
	$(LIBTOOL) --mode=link $(CC) -static $(FLAGS) -o $@ pdftest.c $(LIBS)

clean:
	-$(RM) pdftest$(EXE) pdftest*.pdf *.$(OBJ) *.lo *.la .libs

