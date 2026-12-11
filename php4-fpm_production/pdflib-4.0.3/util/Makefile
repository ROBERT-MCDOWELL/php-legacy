# Generated automatically from Makefile.in by configure.
# Makefile for PDFlib utilities
# $Id: Makefile.in,v 1.12.2.3 2001/10/12 08:54:48 rjs Exp $

LIBPDF		= libpdf
SHELL		= /bin/sh
INSTALL		= /usr/bin/install -c
INSTALL_DATA	= ${INSTALL} -m 644
LIBPDF		= libpdf

srcdir 		= .
top_builddir = ..


LIBS	= $(top_builddir)/pdflib/libpdf.la  -lm

EXE	= 
OBJ	= o
CC	= gcc
RM      = rm -rf
LIBTOOL	= $(top_builddir)/libtool --silent

# installation directories
prefix = /usr/local
exec_prefix = ${prefix}

# directories for the final library and include files for PDFlib users
libdir = ${exec_prefix}/lib
includedir = ${prefix}/include

CFLAGS =  -DHAVE_DLFCN_H=1  -s -O2   -DPDF_PLATFORM=\""Linux 6.14.3"\" -I../pdflib
FLAGS  = $(LDFLAGS) $(CPPFLAGS) $(CFLAGS)

.SUFFIXES: .c .$(OBJ) .lo

.c.lo:
	$(LIBTOOL) --mode=compile $(CC) -c $(CPPFLAGS) $(CFLAGS) $<

.c.$(OBJ):
	$(CC) -c $(CPPFLAGS) $(CFLAGS) $<

SRC	= \
	compile_metrics.c

PROGS	= \
	compile_metrics$(EXE)

all:	$(PROGS)

.PHONY: clean

clean:
	-$(RM) *.$(OBJ) *.lo *.la $(PROGS) *.bak .libs

distclean: clean
	-$(RM)

compile_metrics$(EXE):	compile_metrics.c ../pdflib/$(LIBPDF).la \
		../pdflib/pdflib.h
	$(LIBTOOL) $(CC) -static $(FLAGS) -o $@ $(SRC) $(LIBS)

depend:

