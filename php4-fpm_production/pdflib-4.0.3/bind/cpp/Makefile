# Generated automatically from Makefile.in by configure.
# Makefile for PDFlib, C++ language binding
# $Id: Makefile.in,v 1.13.2.10 2002/01/28 18:37:18 rjs Exp $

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
CXX		= c++
RM      	= rm -rf
LIBTOOL		= $(top_builddir)/libtool --silent

PDFLIBLINK	= $(top_builddir)/pdflib/libpdf.la  -lm -lstdc++

CFLAGS		= -I../../pdflib -s -O2   -DPDF_PLATFORM=\""Linux 5.8.2"\" $(CPPFLAGS)
CXXFLAGS	= -I../../pdflib -s -O2   -DPDF_PLATFORM=\""Linux 5.8.2"\" $(CPPFLAGS)

.SUFFIXES: .c .cpp .$(OBJ) .lo

.c.lo:
	$(LIBTOOL) --mode=compile $(CC) -c $(CFLAGS) $<

.c.$(OBJ):
	$(CC) -c $(CFLAGS) $<

.cpp.lo:
	$(LIBTOOL) --mode=compile $(CXX) -c $(CXXFLAGS) $<

.cpp.$(OBJ):
	$(CXX) -c $(CXXFLAGS) $<


# ----------------------------------

SRC	= \
	$(srcdir)/except.c		\
	$(srcdir)/pdflib.cpp		\
	$(srcdir)/hello.cpp		\
	$(srcdir)/image.cpp		\
	$(srcdir)/pdfclock.cpp		\
	$(srcdir)/personalize.cpp	\
	$(srcdir)/quickreference.cpp

all:	hello$(EXE)		\
	image$(EXE)		\
	pdfclock$(EXE)

test: hello$(EXE) image$(EXE) pdfclock$(EXE)
	-./hello
	-./image
	-./pdfclock

pditest: personalize$(EXE) quickreference$(EXE) test
	-./personalize
	-./quickreference

ibmpditest: personalize-ibm$(EXE) quickreference-ibm$(EXE) test
	-./personalize-ibm
	-./quickreference-ibm

.PHONY: clean

pdflib.$(OBJ): pdflib.cpp
except.$(OBJ): except.c

hello$(EXE): hello.cpp except.o pdflib.o ../../pdflib/$(LIBPDF).la \
		pdflib.hpp ../../pdflib/pdflib.h except.h
	$(LIBTOOL) --mode=link $(CXX) -static $(CXXFLAGS) -o $@ hello.cpp \
		except.o pdflib.o $(PDFLIBLINK)

image$(EXE): image.cpp except.o pdflib.o ../../pdflib/$(LIBPDF).la \
		pdflib.hpp ../../pdflib/pdflib.h except.h
	$(LIBTOOL) --mode=link $(CXX) -static $(CXXFLAGS) -o $@ image.cpp \
		except.o pdflib.o $(PDFLIBLINK)

pdfclock$(EXE): pdfclock.cpp except.o pdflib.o ../../pdflib/$(LIBPDF).la \
		pdflib.hpp ../../pdflib/pdflib.h except.h
	$(LIBTOOL) --mode=link $(CXX) -static $(CXXFLAGS) -o $@ pdfclock.cpp \
		except.o pdflib.o $(PDFLIBLINK)

personalize$(EXE): personalize.cpp except.o pdflib.o ../../pdflib/$(LIBPDF).la \
		pdflib.hpp ../../pdflib/pdflib.h except.h
	$(LIBTOOL) --mode=link $(CXX) -static $(CXXFLAGS) -o $@ \
		personalize.cpp except.o pdflib.o $(PDFLIBLINK)

quickreference$(EXE): quickreference.cpp except.o pdflib.o \
		../../pdflib/$(LIBPDF).la \
		pdflib.hpp ../../pdflib/pdflib.h except.h
	$(LIBTOOL) --mode=link $(CXX) -static $(CXXFLAGS) -o $@ \
		quickreference.cpp except.o pdflib.o $(PDFLIBLINK)

personalize-ibm$(EXE): personalize-ibm.cpp except.o pdflib.o ../../pdflib/$(LIBPDF).la \
		pdflib.hpp ../../pdflib/pdflib.h except.h
	$(LIBTOOL) --mode=link $(CXX) -static $(CXXFLAGS) -o $@ \
		personalize-ibm.cpp except.o pdflib.o $(PDFLIBLINK)

quickreference-ibm$(EXE): quickreference-ibm.cpp except.o pdflib.o \
		../../pdflib/$(LIBPDF).la \
		pdflib.hpp ../../pdflib/pdflib.h except.h
	$(LIBTOOL) --mode=link $(CXX) -static $(CXXFLAGS) -o $@ \
		quickreference-ibm.cpp except.o pdflib.o $(PDFLIBLINK)

install: 

uninstall:

clean:
	-$(RM) *.$(OBJ) *.lo *.la hello$(EXE) image$(EXE)	\
	pdfclock$(EXE) personalize$(EXE) quickreference$(EXE)	\
	.libs hello.pdf image.pdf pdfclock.pdf			\
	personalize.pdf quickreference.pdf

depend:

except.o: ./except.c ../../pdflib/pdflib.h except.h
pdflib.o: ./pdflib.cpp pdflib.hpp ../../pdflib/pdflib.h except.h
