/* A Bison parser, made by GNU Bison 3.8.2.  */

/* Bison interface for Yacc-like parsers in C

   Copyright (C) 1984, 1989-1990, 2000-2015, 2018-2021 Free Software Foundation,
   Inc.

   This program is free software: you can redistribute it and/or modify
   it under the terms of the GNU General Public License as published by
   the Free Software Foundation, either version 3 of the License, or
   (at your option) any later version.

   This program is distributed in the hope that it will be useful,
   but WITHOUT ANY WARRANTY; without even the implied warranty of
   MERCHANTABILITY or FITNESS FOR A PARTICULAR PURPOSE.  See the
   GNU General Public License for more details.

   You should have received a copy of the GNU General Public License
   along with this program.  If not, see <https://www.gnu.org/licenses/>.  */

/* As a special exception, you may create a larger work that contains
   part or all of the Bison parser skeleton and distribute that work
   under terms of your choice, so long as that work isn't itself a
   parser generator using the skeleton or a modified version thereof
   as a parser skeleton.  Alternatively, if you modify or redistribute
   the parser skeleton itself, you may (at your option) remove this
   special exception, which will cause the skeleton and the resulting
   Bison output files to be licensed under the GNU General Public
   License without this special exception.

   This special exception was added by the Free Software Foundation in
   version 2.2 of Bison.  */

/* DO NOT RELY ON FEATURES THAT ARE NOT DOCUMENTED in the manual,
   especially those whose name start with YY_ or yy_.  They are
   private implementation details that can be changed or removed.  */

#ifndef YY_ZEND_YY_ZEND_ZEND_LANGUAGE_PARSER_H_INCLUDED
# define YY_ZEND_YY_ZEND_ZEND_LANGUAGE_PARSER_H_INCLUDED
/* Debug traces.  */
#ifndef YYDEBUG
# define YYDEBUG 0
#endif
#if YYDEBUG
extern int zend_yydebug;
#endif

/* Token kinds.  */
#ifndef YYTOKENTYPE
# define YYTOKENTYPE
  enum yytokentype
  {
    YYEMPTY = -2,
    END = 0,                       /* "$end"  */
    YYerror = 256,                 /* error  */
    YYUNDEF = 257,                 /* "invalid token"  */
    T_INCLUDE = 258,               /* T_INCLUDE  */
    T_INCLUDE_ONCE = 259,          /* T_INCLUDE_ONCE  */
    T_EVAL = 260,                  /* T_EVAL  */
    T_REQUIRE = 261,               /* T_REQUIRE  */
    T_REQUIRE_ONCE = 262,          /* T_REQUIRE_ONCE  */
    T_LOGICAL_OR = 263,            /* T_LOGICAL_OR  */
    T_LOGICAL_XOR = 264,           /* T_LOGICAL_XOR  */
    T_LOGICAL_AND = 265,           /* T_LOGICAL_AND  */
    T_PRINT = 266,                 /* T_PRINT  */
    T_PLUS_EQUAL = 267,            /* T_PLUS_EQUAL  */
    T_MINUS_EQUAL = 268,           /* T_MINUS_EQUAL  */
    T_MUL_EQUAL = 269,             /* T_MUL_EQUAL  */
    T_DIV_EQUAL = 270,             /* T_DIV_EQUAL  */
    T_CONCAT_EQUAL = 271,          /* T_CONCAT_EQUAL  */
    T_MOD_EQUAL = 272,             /* T_MOD_EQUAL  */
    T_AND_EQUAL = 273,             /* T_AND_EQUAL  */
    T_OR_EQUAL = 274,              /* T_OR_EQUAL  */
    T_XOR_EQUAL = 275,             /* T_XOR_EQUAL  */
    T_SL_EQUAL = 276,              /* T_SL_EQUAL  */
    T_SR_EQUAL = 277,              /* T_SR_EQUAL  */
    T_BOOLEAN_OR = 278,            /* T_BOOLEAN_OR  */
    T_BOOLEAN_AND = 279,           /* T_BOOLEAN_AND  */
    T_IS_EQUAL = 280,              /* T_IS_EQUAL  */
    T_IS_NOT_EQUAL = 281,          /* T_IS_NOT_EQUAL  */
    T_IS_IDENTICAL = 282,          /* T_IS_IDENTICAL  */
    T_IS_NOT_IDENTICAL = 283,      /* T_IS_NOT_IDENTICAL  */
    T_IS_SMALLER_OR_EQUAL = 284,   /* T_IS_SMALLER_OR_EQUAL  */
    T_IS_GREATER_OR_EQUAL = 285,   /* T_IS_GREATER_OR_EQUAL  */
    T_SL = 286,                    /* T_SL  */
    T_SR = 287,                    /* T_SR  */
    T_INC = 288,                   /* T_INC  */
    T_DEC = 289,                   /* T_DEC  */
    T_INT_CAST = 290,              /* T_INT_CAST  */
    T_DOUBLE_CAST = 291,           /* T_DOUBLE_CAST  */
    T_STRING_CAST = 292,           /* T_STRING_CAST  */
    T_ARRAY_CAST = 293,            /* T_ARRAY_CAST  */
    T_OBJECT_CAST = 294,           /* T_OBJECT_CAST  */
    T_BOOL_CAST = 295,             /* T_BOOL_CAST  */
    T_UNSET_CAST = 296,            /* T_UNSET_CAST  */
    T_NEW = 297,                   /* T_NEW  */
    T_EXIT = 298,                  /* T_EXIT  */
    T_IF = 299,                    /* T_IF  */
    T_ELSEIF = 300,                /* T_ELSEIF  */
    T_ELSE = 301,                  /* T_ELSE  */
    T_ENDIF = 302,                 /* T_ENDIF  */
    T_LNUMBER = 303,               /* T_LNUMBER  */
    T_DNUMBER = 304,               /* T_DNUMBER  */
    T_STRING = 305,                /* T_STRING  */
    T_STRING_VARNAME = 306,        /* T_STRING_VARNAME  */
    T_VARIABLE = 307,              /* T_VARIABLE  */
    T_NUM_STRING = 308,            /* T_NUM_STRING  */
    T_INLINE_HTML = 309,           /* T_INLINE_HTML  */
    T_CHARACTER = 310,             /* T_CHARACTER  */
    T_BAD_CHARACTER = 311,         /* T_BAD_CHARACTER  */
    T_ENCAPSED_AND_WHITESPACE = 312, /* T_ENCAPSED_AND_WHITESPACE  */
    T_CONSTANT_ENCAPSED_STRING = 313, /* T_CONSTANT_ENCAPSED_STRING  */
    T_ECHO = 314,                  /* T_ECHO  */
    T_DO = 315,                    /* T_DO  */
    T_WHILE = 316,                 /* T_WHILE  */
    T_ENDWHILE = 317,              /* T_ENDWHILE  */
    T_FOR = 318,                   /* T_FOR  */
    T_ENDFOR = 319,                /* T_ENDFOR  */
    T_FOREACH = 320,               /* T_FOREACH  */
    T_ENDFOREACH = 321,            /* T_ENDFOREACH  */
    T_DECLARE = 322,               /* T_DECLARE  */
    T_ENDDECLARE = 323,            /* T_ENDDECLARE  */
    T_AS = 324,                    /* T_AS  */
    T_SWITCH = 325,                /* T_SWITCH  */
    T_ENDSWITCH = 326,             /* T_ENDSWITCH  */
    T_CASE = 327,                  /* T_CASE  */
    T_DEFAULT = 328,               /* T_DEFAULT  */
    T_BREAK = 329,                 /* T_BREAK  */
    T_CONTINUE = 330,              /* T_CONTINUE  */
    T_OLD_FUNCTION = 331,          /* T_OLD_FUNCTION  */
    T_FUNCTION = 332,              /* T_FUNCTION  */
    T_CONST = 333,                 /* T_CONST  */
    T_RETURN = 334,                /* T_RETURN  */
    T_USE = 335,                   /* T_USE  */
    T_GLOBAL = 336,                /* T_GLOBAL  */
    T_STATIC = 337,                /* T_STATIC  */
    T_VAR = 338,                   /* T_VAR  */
    T_UNSET = 339,                 /* T_UNSET  */
    T_ISSET = 340,                 /* T_ISSET  */
    T_EMPTY = 341,                 /* T_EMPTY  */
    T_CLASS = 342,                 /* T_CLASS  */
    T_EXTENDS = 343,               /* T_EXTENDS  */
    T_OBJECT_OPERATOR = 344,       /* T_OBJECT_OPERATOR  */
    T_DOUBLE_ARROW = 345,          /* T_DOUBLE_ARROW  */
    T_LIST = 346,                  /* T_LIST  */
    T_ARRAY = 347,                 /* T_ARRAY  */
    T_CLASS_C = 348,               /* T_CLASS_C  */
    T_FUNC_C = 349,                /* T_FUNC_C  */
    T_LINE = 350,                  /* T_LINE  */
    T_FILE = 351,                  /* T_FILE  */
    T_COMMENT = 352,               /* T_COMMENT  */
    T_ML_COMMENT = 353,            /* T_ML_COMMENT  */
    T_OPEN_TAG = 354,              /* T_OPEN_TAG  */
    T_OPEN_TAG_WITH_ECHO = 355,    /* T_OPEN_TAG_WITH_ECHO  */
    T_CLOSE_TAG = 356,             /* T_CLOSE_TAG  */
    T_WHITESPACE = 357,            /* T_WHITESPACE  */
    T_START_HEREDOC = 358,         /* T_START_HEREDOC  */
    T_END_HEREDOC = 359,           /* T_END_HEREDOC  */
    T_DOLLAR_OPEN_CURLY_BRACES = 360, /* T_DOLLAR_OPEN_CURLY_BRACES  */
    T_CURLY_OPEN = 361,            /* T_CURLY_OPEN  */
    T_PAAMAYIM_NEKUDOTAYIM = 362   /* T_PAAMAYIM_NEKUDOTAYIM  */
  };
  typedef enum yytokentype yytoken_kind_t;
#endif
/* Token kinds.  */
#define YYEMPTY -2
#define END 0
#define YYerror 256
#define YYUNDEF 257
#define T_INCLUDE 258
#define T_INCLUDE_ONCE 259
#define T_EVAL 260
#define T_REQUIRE 261
#define T_REQUIRE_ONCE 262
#define T_LOGICAL_OR 263
#define T_LOGICAL_XOR 264
#define T_LOGICAL_AND 265
#define T_PRINT 266
#define T_PLUS_EQUAL 267
#define T_MINUS_EQUAL 268
#define T_MUL_EQUAL 269
#define T_DIV_EQUAL 270
#define T_CONCAT_EQUAL 271
#define T_MOD_EQUAL 272
#define T_AND_EQUAL 273
#define T_OR_EQUAL 274
#define T_XOR_EQUAL 275
#define T_SL_EQUAL 276
#define T_SR_EQUAL 277
#define T_BOOLEAN_OR 278
#define T_BOOLEAN_AND 279
#define T_IS_EQUAL 280
#define T_IS_NOT_EQUAL 281
#define T_IS_IDENTICAL 282
#define T_IS_NOT_IDENTICAL 283
#define T_IS_SMALLER_OR_EQUAL 284
#define T_IS_GREATER_OR_EQUAL 285
#define T_SL 286
#define T_SR 287
#define T_INC 288
#define T_DEC 289
#define T_INT_CAST 290
#define T_DOUBLE_CAST 291
#define T_STRING_CAST 292
#define T_ARRAY_CAST 293
#define T_OBJECT_CAST 294
#define T_BOOL_CAST 295
#define T_UNSET_CAST 296
#define T_NEW 297
#define T_EXIT 298
#define T_IF 299
#define T_ELSEIF 300
#define T_ELSE 301
#define T_ENDIF 302
#define T_LNUMBER 303
#define T_DNUMBER 304
#define T_STRING 305
#define T_STRING_VARNAME 306
#define T_VARIABLE 307
#define T_NUM_STRING 308
#define T_INLINE_HTML 309
#define T_CHARACTER 310
#define T_BAD_CHARACTER 311
#define T_ENCAPSED_AND_WHITESPACE 312
#define T_CONSTANT_ENCAPSED_STRING 313
#define T_ECHO 314
#define T_DO 315
#define T_WHILE 316
#define T_ENDWHILE 317
#define T_FOR 318
#define T_ENDFOR 319
#define T_FOREACH 320
#define T_ENDFOREACH 321
#define T_DECLARE 322
#define T_ENDDECLARE 323
#define T_AS 324
#define T_SWITCH 325
#define T_ENDSWITCH 326
#define T_CASE 327
#define T_DEFAULT 328
#define T_BREAK 329
#define T_CONTINUE 330
#define T_OLD_FUNCTION 331
#define T_FUNCTION 332
#define T_CONST 333
#define T_RETURN 334
#define T_USE 335
#define T_GLOBAL 336
#define T_STATIC 337
#define T_VAR 338
#define T_UNSET 339
#define T_ISSET 340
#define T_EMPTY 341
#define T_CLASS 342
#define T_EXTENDS 343
#define T_OBJECT_OPERATOR 344
#define T_DOUBLE_ARROW 345
#define T_LIST 346
#define T_ARRAY 347
#define T_CLASS_C 348
#define T_FUNC_C 349
#define T_LINE 350
#define T_FILE 351
#define T_COMMENT 352
#define T_ML_COMMENT 353
#define T_OPEN_TAG 354
#define T_OPEN_TAG_WITH_ECHO 355
#define T_CLOSE_TAG 356
#define T_WHITESPACE 357
#define T_START_HEREDOC 358
#define T_END_HEREDOC 359
#define T_DOLLAR_OPEN_CURLY_BRACES 360
#define T_CURLY_OPEN 361
#define T_PAAMAYIM_NEKUDOTAYIM 362

/* Value type.  */
#if ! defined YYSTYPE && ! defined YYSTYPE_IS_DECLARED
typedef int YYSTYPE;
# define YYSTYPE_IS_TRIVIAL 1
# define YYSTYPE_IS_DECLARED 1
#endif




int zend_yyparse (void *tsrm_ls);


#endif /* !YY_ZEND_YY_ZEND_ZEND_LANGUAGE_PARSER_H_INCLUDED  */
