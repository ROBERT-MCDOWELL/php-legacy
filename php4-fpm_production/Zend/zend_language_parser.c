/* A Bison parser, made by GNU Bison 3.8.2.  */

/* Bison implementation for Yacc-like parsers in C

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

/* C LALR(1) parser skeleton written by Richard Stallman, by
   simplifying the original so-called "semantic" parser.  */

/* DO NOT RELY ON FEATURES THAT ARE NOT DOCUMENTED in the manual,
   especially those whose name start with YY_ or yy_.  They are
   private implementation details that can be changed or removed.  */

/* All symbols defined below should begin with yy or YY, to avoid
   infringing on user name space.  This should be done even for local
   variables, as they might otherwise be expanded by user macros.
   There are some unavoidable exceptions within include files to
   define necessary library symbols; they are noted "INFRINGES ON
   USER NAME SPACE" below.  */

/* Identify Bison output, and Bison version.  */
#define YYBISON 30802

/* Bison version string.  */
#define YYBISON_VERSION "3.8.2"

/* Skeleton name.  */
#define YYSKELETON_NAME "yacc.c"

/* Pure parsers.  */
#define YYPURE 2

/* Push parsers.  */
#define YYPUSH 0

/* Pull parsers.  */
#define YYPULL 1


/* Substitute the variable and function names.  */
#define yyparse         zend_yyparse
#define yylex           zend_yylex
#define yyerror         zend_yyerror
#define yydebug         zend_yydebug
#define yynerrs         zend_yynerrs

/* First part of user prologue.  */
#line 1 "/home/src/php-legacy/php4-fpm_production/Zend/zend_language_parser.y"

/*
   +----------------------------------------------------------------------+
   | Zend Engine                                                          |
   +----------------------------------------------------------------------+
   | Copyright (c) 1998-2002 Zend Technologies Ltd. (http://www.zend.com) |
   +----------------------------------------------------------------------+
   | This source file is subject to version 2.00 of the Zend license,     |
   | that is bundled with this package in the file LICENSE, and is        | 
   | available through the world-wide-web at the following url:           |
   | http://www.zend.com/license/2_00.txt.                                |
   | If you did not receive a copy of the Zend license and are unable to  |
   | obtain it through the world-wide-web, please send a note to          |
   | license@zend.com so we can mail you a copy immediately.              |
   +----------------------------------------------------------------------+
   | Authors: Andi Gutmans <andi@zend.com>                                |
   |          Zeev Suraski <zeev@zend.com>                                |
   +----------------------------------------------------------------------+
*/

/* 
 * LALR shift/reduce conflicts and how they are resolved:
 *
 * - 2 shift/reduce conflicts due to the dangeling elseif/else ambiguity.  Solved by shift.
 * - 1 shift/reduce conflict due to arrays within encapsulated strings. Solved by shift. 
 * - 1 shift/reduce conflict due to objects within encapsulated strings.  Solved by shift.
 * 
 */


#include "zend_compile.h"
#include "zend.h"
#include "zend_list.h"
#include "zend_globals.h"
#include "zend_API.h"

#define YYERROR_VERBOSE
#define YYSTYPE znode

/* bison 3 hands the %parse-param thread context to the parser it generates
 * (zend_yyparse) in every build and to yyerror() in front of the message,
 * but not to the scanner: zendparse() at the end stays the entry point. */
#define zend_yylex(zendlval) zendlex(zendlval TSRMLS_CC)
#define zend_yyerror(tsrm_ls, msg) zenderror(msg)



#line 124 "Zend/zend_language_parser.c"

# ifndef YY_CAST
#  ifdef __cplusplus
#   define YY_CAST(Type, Val) static_cast<Type> (Val)
#   define YY_REINTERPRET_CAST(Type, Val) reinterpret_cast<Type> (Val)
#  else
#   define YY_CAST(Type, Val) ((Type) (Val))
#   define YY_REINTERPRET_CAST(Type, Val) ((Type) (Val))
#  endif
# endif
# ifndef YY_NULLPTR
#  if defined __cplusplus
#   if 201103L <= __cplusplus
#    define YY_NULLPTR nullptr
#   else
#    define YY_NULLPTR 0
#   endif
#  else
#   define YY_NULLPTR ((void*)0)
#  endif
# endif

#include "zend_language_parser.h"
/* Symbol kind.  */
enum yysymbol_kind_t
{
  YYSYMBOL_YYEMPTY = -2,
  YYSYMBOL_YYEOF = 0,                      /* "$end"  */
  YYSYMBOL_YYerror = 1,                    /* error  */
  YYSYMBOL_YYUNDEF = 2,                    /* "invalid token"  */
  YYSYMBOL_T_INCLUDE = 3,                  /* T_INCLUDE  */
  YYSYMBOL_T_INCLUDE_ONCE = 4,             /* T_INCLUDE_ONCE  */
  YYSYMBOL_T_EVAL = 5,                     /* T_EVAL  */
  YYSYMBOL_T_REQUIRE = 6,                  /* T_REQUIRE  */
  YYSYMBOL_T_REQUIRE_ONCE = 7,             /* T_REQUIRE_ONCE  */
  YYSYMBOL_8_ = 8,                         /* ','  */
  YYSYMBOL_T_LOGICAL_OR = 9,               /* T_LOGICAL_OR  */
  YYSYMBOL_T_LOGICAL_XOR = 10,             /* T_LOGICAL_XOR  */
  YYSYMBOL_T_LOGICAL_AND = 11,             /* T_LOGICAL_AND  */
  YYSYMBOL_T_PRINT = 12,                   /* T_PRINT  */
  YYSYMBOL_13_ = 13,                       /* '='  */
  YYSYMBOL_T_PLUS_EQUAL = 14,              /* T_PLUS_EQUAL  */
  YYSYMBOL_T_MINUS_EQUAL = 15,             /* T_MINUS_EQUAL  */
  YYSYMBOL_T_MUL_EQUAL = 16,               /* T_MUL_EQUAL  */
  YYSYMBOL_T_DIV_EQUAL = 17,               /* T_DIV_EQUAL  */
  YYSYMBOL_T_CONCAT_EQUAL = 18,            /* T_CONCAT_EQUAL  */
  YYSYMBOL_T_MOD_EQUAL = 19,               /* T_MOD_EQUAL  */
  YYSYMBOL_T_AND_EQUAL = 20,               /* T_AND_EQUAL  */
  YYSYMBOL_T_OR_EQUAL = 21,                /* T_OR_EQUAL  */
  YYSYMBOL_T_XOR_EQUAL = 22,               /* T_XOR_EQUAL  */
  YYSYMBOL_T_SL_EQUAL = 23,                /* T_SL_EQUAL  */
  YYSYMBOL_T_SR_EQUAL = 24,                /* T_SR_EQUAL  */
  YYSYMBOL_25_ = 25,                       /* '?'  */
  YYSYMBOL_26_ = 26,                       /* ':'  */
  YYSYMBOL_T_BOOLEAN_OR = 27,              /* T_BOOLEAN_OR  */
  YYSYMBOL_T_BOOLEAN_AND = 28,             /* T_BOOLEAN_AND  */
  YYSYMBOL_29_ = 29,                       /* '|'  */
  YYSYMBOL_30_ = 30,                       /* '^'  */
  YYSYMBOL_31_ = 31,                       /* '&'  */
  YYSYMBOL_T_IS_EQUAL = 32,                /* T_IS_EQUAL  */
  YYSYMBOL_T_IS_NOT_EQUAL = 33,            /* T_IS_NOT_EQUAL  */
  YYSYMBOL_T_IS_IDENTICAL = 34,            /* T_IS_IDENTICAL  */
  YYSYMBOL_T_IS_NOT_IDENTICAL = 35,        /* T_IS_NOT_IDENTICAL  */
  YYSYMBOL_36_ = 36,                       /* '<'  */
  YYSYMBOL_T_IS_SMALLER_OR_EQUAL = 37,     /* T_IS_SMALLER_OR_EQUAL  */
  YYSYMBOL_38_ = 38,                       /* '>'  */
  YYSYMBOL_T_IS_GREATER_OR_EQUAL = 39,     /* T_IS_GREATER_OR_EQUAL  */
  YYSYMBOL_T_SL = 40,                      /* T_SL  */
  YYSYMBOL_T_SR = 41,                      /* T_SR  */
  YYSYMBOL_42_ = 42,                       /* '+'  */
  YYSYMBOL_43_ = 43,                       /* '-'  */
  YYSYMBOL_44_ = 44,                       /* '.'  */
  YYSYMBOL_45_ = 45,                       /* '*'  */
  YYSYMBOL_46_ = 46,                       /* '/'  */
  YYSYMBOL_47_ = 47,                       /* '%'  */
  YYSYMBOL_48_ = 48,                       /* '!'  */
  YYSYMBOL_49_ = 49,                       /* '~'  */
  YYSYMBOL_T_INC = 50,                     /* T_INC  */
  YYSYMBOL_T_DEC = 51,                     /* T_DEC  */
  YYSYMBOL_T_INT_CAST = 52,                /* T_INT_CAST  */
  YYSYMBOL_T_DOUBLE_CAST = 53,             /* T_DOUBLE_CAST  */
  YYSYMBOL_T_STRING_CAST = 54,             /* T_STRING_CAST  */
  YYSYMBOL_T_ARRAY_CAST = 55,              /* T_ARRAY_CAST  */
  YYSYMBOL_T_OBJECT_CAST = 56,             /* T_OBJECT_CAST  */
  YYSYMBOL_T_BOOL_CAST = 57,               /* T_BOOL_CAST  */
  YYSYMBOL_T_UNSET_CAST = 58,              /* T_UNSET_CAST  */
  YYSYMBOL_59_ = 59,                       /* '@'  */
  YYSYMBOL_60_ = 60,                       /* '['  */
  YYSYMBOL_T_NEW = 61,                     /* T_NEW  */
  YYSYMBOL_T_EXIT = 62,                    /* T_EXIT  */
  YYSYMBOL_T_IF = 63,                      /* T_IF  */
  YYSYMBOL_T_ELSEIF = 64,                  /* T_ELSEIF  */
  YYSYMBOL_T_ELSE = 65,                    /* T_ELSE  */
  YYSYMBOL_T_ENDIF = 66,                   /* T_ENDIF  */
  YYSYMBOL_T_LNUMBER = 67,                 /* T_LNUMBER  */
  YYSYMBOL_T_DNUMBER = 68,                 /* T_DNUMBER  */
  YYSYMBOL_T_STRING = 69,                  /* T_STRING  */
  YYSYMBOL_T_STRING_VARNAME = 70,          /* T_STRING_VARNAME  */
  YYSYMBOL_T_VARIABLE = 71,                /* T_VARIABLE  */
  YYSYMBOL_T_NUM_STRING = 72,              /* T_NUM_STRING  */
  YYSYMBOL_T_INLINE_HTML = 73,             /* T_INLINE_HTML  */
  YYSYMBOL_T_CHARACTER = 74,               /* T_CHARACTER  */
  YYSYMBOL_T_BAD_CHARACTER = 75,           /* T_BAD_CHARACTER  */
  YYSYMBOL_T_ENCAPSED_AND_WHITESPACE = 76, /* T_ENCAPSED_AND_WHITESPACE  */
  YYSYMBOL_T_CONSTANT_ENCAPSED_STRING = 77, /* T_CONSTANT_ENCAPSED_STRING  */
  YYSYMBOL_T_ECHO = 78,                    /* T_ECHO  */
  YYSYMBOL_T_DO = 79,                      /* T_DO  */
  YYSYMBOL_T_WHILE = 80,                   /* T_WHILE  */
  YYSYMBOL_T_ENDWHILE = 81,                /* T_ENDWHILE  */
  YYSYMBOL_T_FOR = 82,                     /* T_FOR  */
  YYSYMBOL_T_ENDFOR = 83,                  /* T_ENDFOR  */
  YYSYMBOL_T_FOREACH = 84,                 /* T_FOREACH  */
  YYSYMBOL_T_ENDFOREACH = 85,              /* T_ENDFOREACH  */
  YYSYMBOL_T_DECLARE = 86,                 /* T_DECLARE  */
  YYSYMBOL_T_ENDDECLARE = 87,              /* T_ENDDECLARE  */
  YYSYMBOL_T_AS = 88,                      /* T_AS  */
  YYSYMBOL_T_SWITCH = 89,                  /* T_SWITCH  */
  YYSYMBOL_T_ENDSWITCH = 90,               /* T_ENDSWITCH  */
  YYSYMBOL_T_CASE = 91,                    /* T_CASE  */
  YYSYMBOL_T_DEFAULT = 92,                 /* T_DEFAULT  */
  YYSYMBOL_T_BREAK = 93,                   /* T_BREAK  */
  YYSYMBOL_T_CONTINUE = 94,                /* T_CONTINUE  */
  YYSYMBOL_T_OLD_FUNCTION = 95,            /* T_OLD_FUNCTION  */
  YYSYMBOL_T_FUNCTION = 96,                /* T_FUNCTION  */
  YYSYMBOL_T_CONST = 97,                   /* T_CONST  */
  YYSYMBOL_T_RETURN = 98,                  /* T_RETURN  */
  YYSYMBOL_T_USE = 99,                     /* T_USE  */
  YYSYMBOL_T_GLOBAL = 100,                 /* T_GLOBAL  */
  YYSYMBOL_T_STATIC = 101,                 /* T_STATIC  */
  YYSYMBOL_T_VAR = 102,                    /* T_VAR  */
  YYSYMBOL_T_UNSET = 103,                  /* T_UNSET  */
  YYSYMBOL_T_ISSET = 104,                  /* T_ISSET  */
  YYSYMBOL_T_EMPTY = 105,                  /* T_EMPTY  */
  YYSYMBOL_T_CLASS = 106,                  /* T_CLASS  */
  YYSYMBOL_T_EXTENDS = 107,                /* T_EXTENDS  */
  YYSYMBOL_T_OBJECT_OPERATOR = 108,        /* T_OBJECT_OPERATOR  */
  YYSYMBOL_T_DOUBLE_ARROW = 109,           /* T_DOUBLE_ARROW  */
  YYSYMBOL_T_LIST = 110,                   /* T_LIST  */
  YYSYMBOL_T_ARRAY = 111,                  /* T_ARRAY  */
  YYSYMBOL_T_CLASS_C = 112,                /* T_CLASS_C  */
  YYSYMBOL_T_FUNC_C = 113,                 /* T_FUNC_C  */
  YYSYMBOL_T_LINE = 114,                   /* T_LINE  */
  YYSYMBOL_T_FILE = 115,                   /* T_FILE  */
  YYSYMBOL_T_COMMENT = 116,                /* T_COMMENT  */
  YYSYMBOL_T_ML_COMMENT = 117,             /* T_ML_COMMENT  */
  YYSYMBOL_T_OPEN_TAG = 118,               /* T_OPEN_TAG  */
  YYSYMBOL_T_OPEN_TAG_WITH_ECHO = 119,     /* T_OPEN_TAG_WITH_ECHO  */
  YYSYMBOL_T_CLOSE_TAG = 120,              /* T_CLOSE_TAG  */
  YYSYMBOL_T_WHITESPACE = 121,             /* T_WHITESPACE  */
  YYSYMBOL_T_START_HEREDOC = 122,          /* T_START_HEREDOC  */
  YYSYMBOL_T_END_HEREDOC = 123,            /* T_END_HEREDOC  */
  YYSYMBOL_T_DOLLAR_OPEN_CURLY_BRACES = 124, /* T_DOLLAR_OPEN_CURLY_BRACES  */
  YYSYMBOL_T_CURLY_OPEN = 125,             /* T_CURLY_OPEN  */
  YYSYMBOL_T_PAAMAYIM_NEKUDOTAYIM = 126,   /* T_PAAMAYIM_NEKUDOTAYIM  */
  YYSYMBOL_127_ = 127,                     /* '{'  */
  YYSYMBOL_128_ = 128,                     /* '}'  */
  YYSYMBOL_129_ = 129,                     /* '('  */
  YYSYMBOL_130_ = 130,                     /* ')'  */
  YYSYMBOL_131_ = 131,                     /* ';'  */
  YYSYMBOL_132_ = 132,                     /* '$'  */
  YYSYMBOL_133_ = 133,                     /* '`'  */
  YYSYMBOL_134_ = 134,                     /* '"'  */
  YYSYMBOL_135_ = 135,                     /* '\''  */
  YYSYMBOL_136_ = 136,                     /* ']'  */
  YYSYMBOL_YYACCEPT = 137,                 /* $accept  */
  YYSYMBOL_start = 138,                    /* start  */
  YYSYMBOL_top_statement_list = 139,       /* top_statement_list  */
  YYSYMBOL_140_1 = 140,                    /* $@1  */
  YYSYMBOL_top_statement = 141,            /* top_statement  */
  YYSYMBOL_inner_statement_list = 142,     /* inner_statement_list  */
  YYSYMBOL_143_2 = 143,                    /* $@2  */
  YYSYMBOL_inner_statement = 144,          /* inner_statement  */
  YYSYMBOL_statement = 145,                /* statement  */
  YYSYMBOL_unticked_statement = 146,       /* unticked_statement  */
  YYSYMBOL_147_3 = 147,                    /* $@3  */
  YYSYMBOL_148_4 = 148,                    /* $@4  */
  YYSYMBOL_149_5 = 149,                    /* $@5  */
  YYSYMBOL_150_6 = 150,                    /* $@6  */
  YYSYMBOL_151_7 = 151,                    /* $@7  */
  YYSYMBOL_152_8 = 152,                    /* $@8  */
  YYSYMBOL_153_9 = 153,                    /* $@9  */
  YYSYMBOL_154_10 = 154,                   /* $@10  */
  YYSYMBOL_155_11 = 155,                   /* $@11  */
  YYSYMBOL_156_12 = 156,                   /* $@12  */
  YYSYMBOL_157_13 = 157,                   /* $@13  */
  YYSYMBOL_158_14 = 158,                   /* $@14  */
  YYSYMBOL_159_15 = 159,                   /* $@15  */
  YYSYMBOL_160_16 = 160,                   /* $@16  */
  YYSYMBOL_161_17 = 161,                   /* $@17  */
  YYSYMBOL_162_18 = 162,                   /* $@18  */
  YYSYMBOL_163_19 = 163,                   /* $@19  */
  YYSYMBOL_unset_variables = 164,          /* unset_variables  */
  YYSYMBOL_unset_variable = 165,           /* unset_variable  */
  YYSYMBOL_use_filename = 166,             /* use_filename  */
  YYSYMBOL_declaration_statement = 167,    /* declaration_statement  */
  YYSYMBOL_unticked_declaration_statement = 168, /* unticked_declaration_statement  */
  YYSYMBOL_169_20 = 169,                   /* $@20  */
  YYSYMBOL_170_21 = 170,                   /* $@21  */
  YYSYMBOL_171_22 = 171,                   /* $@22  */
  YYSYMBOL_172_23 = 172,                   /* $@23  */
  YYSYMBOL_173_24 = 173,                   /* $@24  */
  YYSYMBOL_174_25 = 174,                   /* $@25  */
  YYSYMBOL_foreach_optional_arg = 175,     /* foreach_optional_arg  */
  YYSYMBOL_for_statement = 176,            /* for_statement  */
  YYSYMBOL_foreach_statement = 177,        /* foreach_statement  */
  YYSYMBOL_declare_statement = 178,        /* declare_statement  */
  YYSYMBOL_declare_list = 179,             /* declare_list  */
  YYSYMBOL_switch_case_list = 180,         /* switch_case_list  */
  YYSYMBOL_case_list = 181,                /* case_list  */
  YYSYMBOL_182_26 = 182,                   /* $@26  */
  YYSYMBOL_183_27 = 183,                   /* $@27  */
  YYSYMBOL_case_separator = 184,           /* case_separator  */
  YYSYMBOL_while_statement = 185,          /* while_statement  */
  YYSYMBOL_elseif_list = 186,              /* elseif_list  */
  YYSYMBOL_187_28 = 187,                   /* $@28  */
  YYSYMBOL_new_elseif_list = 188,          /* new_elseif_list  */
  YYSYMBOL_189_29 = 189,                   /* $@29  */
  YYSYMBOL_else_single = 190,              /* else_single  */
  YYSYMBOL_new_else_single = 191,          /* new_else_single  */
  YYSYMBOL_parameter_list = 192,           /* parameter_list  */
  YYSYMBOL_non_empty_parameter_list = 193, /* non_empty_parameter_list  */
  YYSYMBOL_function_call_parameter_list = 194, /* function_call_parameter_list  */
  YYSYMBOL_non_empty_function_call_parameter_list = 195, /* non_empty_function_call_parameter_list  */
  YYSYMBOL_global_var_list = 196,          /* global_var_list  */
  YYSYMBOL_global_var = 197,               /* global_var  */
  YYSYMBOL_static_var_list = 198,          /* static_var_list  */
  YYSYMBOL_class_statement_list = 199,     /* class_statement_list  */
  YYSYMBOL_class_statement = 200,          /* class_statement  */
  YYSYMBOL_201_30 = 201,                   /* $@30  */
  YYSYMBOL_202_31 = 202,                   /* $@31  */
  YYSYMBOL_203_32 = 203,                   /* $@32  */
  YYSYMBOL_204_33 = 204,                   /* $@33  */
  YYSYMBOL_is_reference = 205,             /* is_reference  */
  YYSYMBOL_class_variable_decleration = 206, /* class_variable_decleration  */
  YYSYMBOL_echo_expr_list = 207,           /* echo_expr_list  */
  YYSYMBOL_for_expr = 208,                 /* for_expr  */
  YYSYMBOL_non_empty_for_expr = 209,       /* non_empty_for_expr  */
  YYSYMBOL_210_34 = 210,                   /* $@34  */
  YYSYMBOL_expr_without_variable = 211,    /* expr_without_variable  */
  YYSYMBOL_212_35 = 212,                   /* $@35  */
  YYSYMBOL_213_36 = 213,                   /* $@36  */
  YYSYMBOL_214_37 = 214,                   /* $@37  */
  YYSYMBOL_215_38 = 215,                   /* $@38  */
  YYSYMBOL_216_39 = 216,                   /* $@39  */
  YYSYMBOL_217_40 = 217,                   /* $@40  */
  YYSYMBOL_218_41 = 218,                   /* $@41  */
  YYSYMBOL_219_42 = 219,                   /* $@42  */
  YYSYMBOL_220_43 = 220,                   /* $@43  */
  YYSYMBOL_221_44 = 221,                   /* $@44  */
  YYSYMBOL_function_call = 222,            /* function_call  */
  YYSYMBOL_223_45 = 223,                   /* $@45  */
  YYSYMBOL_224_46 = 224,                   /* $@46  */
  YYSYMBOL_225_47 = 225,                   /* $@47  */
  YYSYMBOL_static_or_variable_string = 226, /* static_or_variable_string  */
  YYSYMBOL_exit_expr = 227,                /* exit_expr  */
  YYSYMBOL_ctor_arguments = 228,           /* ctor_arguments  */
  YYSYMBOL_common_scalar = 229,            /* common_scalar  */
  YYSYMBOL_static_scalar = 230,            /* static_scalar  */
  YYSYMBOL_scalar = 231,                   /* scalar  */
  YYSYMBOL_static_array_pair_list = 232,   /* static_array_pair_list  */
  YYSYMBOL_possible_comma = 233,           /* possible_comma  */
  YYSYMBOL_non_empty_static_array_pair_list = 234, /* non_empty_static_array_pair_list  */
  YYSYMBOL_expr = 235,                     /* expr  */
  YYSYMBOL_r_cvar = 236,                   /* r_cvar  */
  YYSYMBOL_w_cvar = 237,                   /* w_cvar  */
  YYSYMBOL_rw_cvar = 238,                  /* rw_cvar  */
  YYSYMBOL_cvar = 239,                     /* cvar  */
  YYSYMBOL_240_48 = 240,                   /* $@48  */
  YYSYMBOL_cvar_without_objects = 241,     /* cvar_without_objects  */
  YYSYMBOL_reference_variable = 242,       /* reference_variable  */
  YYSYMBOL_compound_variable = 243,        /* compound_variable  */
  YYSYMBOL_dim_offset = 244,               /* dim_offset  */
  YYSYMBOL_ref_list = 245,                 /* ref_list  */
  YYSYMBOL_246_49 = 246,                   /* $@49  */
  YYSYMBOL_object_property = 247,          /* object_property  */
  YYSYMBOL_248_50 = 248,                   /* $@50  */
  YYSYMBOL_object_dim_list = 249,          /* object_dim_list  */
  YYSYMBOL_variable_name = 250,            /* variable_name  */
  YYSYMBOL_simple_indirect_reference = 251, /* simple_indirect_reference  */
  YYSYMBOL_assignment_list = 252,          /* assignment_list  */
  YYSYMBOL_assignment_list_element = 253,  /* assignment_list_element  */
  YYSYMBOL_254_51 = 254,                   /* $@51  */
  YYSYMBOL_array_pair_list = 255,          /* array_pair_list  */
  YYSYMBOL_non_empty_array_pair_list = 256, /* non_empty_array_pair_list  */
  YYSYMBOL_encaps_list = 257,              /* encaps_list  */
  YYSYMBOL_encaps_var = 258,               /* encaps_var  */
  YYSYMBOL_259_52 = 259,                   /* $@52  */
  YYSYMBOL_encaps_var_offset = 260,        /* encaps_var_offset  */
  YYSYMBOL_internal_functions_in_yacc = 261, /* internal_functions_in_yacc  */
  YYSYMBOL_isset_variables = 262,          /* isset_variables  */
  YYSYMBOL_263_53 = 263                    /* $@53  */
};
typedef enum yysymbol_kind_t yysymbol_kind_t;




#ifdef short
# undef short
#endif

/* On compilers that do not define __PTRDIFF_MAX__ etc., make sure
   <limits.h> and (if available) <stdint.h> are included
   so that the code can choose integer types of a good width.  */

#ifndef __PTRDIFF_MAX__
# include <limits.h> /* INFRINGES ON USER NAME SPACE */
# if defined __STDC_VERSION__ && 199901 <= __STDC_VERSION__
#  include <stdint.h> /* INFRINGES ON USER NAME SPACE */
#  define YY_STDINT_H
# endif
#endif

/* Narrow types that promote to a signed type and that can represent a
   signed or unsigned integer of at least N bits.  In tables they can
   save space and decrease cache pressure.  Promoting to a signed type
   helps avoid bugs in integer arithmetic.  */

#ifdef __INT_LEAST8_MAX__
typedef __INT_LEAST8_TYPE__ yytype_int8;
#elif defined YY_STDINT_H
typedef int_least8_t yytype_int8;
#else
typedef signed char yytype_int8;
#endif

#ifdef __INT_LEAST16_MAX__
typedef __INT_LEAST16_TYPE__ yytype_int16;
#elif defined YY_STDINT_H
typedef int_least16_t yytype_int16;
#else
typedef short yytype_int16;
#endif

/* Work around bug in HP-UX 11.23, which defines these macros
   incorrectly for preprocessor constants.  This workaround can likely
   be removed in 2023, as HPE has promised support for HP-UX 11.23
   (aka HP-UX 11i v2) only through the end of 2022; see Table 2 of
   <https://h20195.www2.hpe.com/V2/getpdf.aspx/4AA4-7673ENW.pdf>.  */
#ifdef __hpux
# undef UINT_LEAST8_MAX
# undef UINT_LEAST16_MAX
# define UINT_LEAST8_MAX 255
# define UINT_LEAST16_MAX 65535
#endif

#if defined __UINT_LEAST8_MAX__ && __UINT_LEAST8_MAX__ <= __INT_MAX__
typedef __UINT_LEAST8_TYPE__ yytype_uint8;
#elif (!defined __UINT_LEAST8_MAX__ && defined YY_STDINT_H \
       && UINT_LEAST8_MAX <= INT_MAX)
typedef uint_least8_t yytype_uint8;
#elif !defined __UINT_LEAST8_MAX__ && UCHAR_MAX <= INT_MAX
typedef unsigned char yytype_uint8;
#else
typedef short yytype_uint8;
#endif

#if defined __UINT_LEAST16_MAX__ && __UINT_LEAST16_MAX__ <= __INT_MAX__
typedef __UINT_LEAST16_TYPE__ yytype_uint16;
#elif (!defined __UINT_LEAST16_MAX__ && defined YY_STDINT_H \
       && UINT_LEAST16_MAX <= INT_MAX)
typedef uint_least16_t yytype_uint16;
#elif !defined __UINT_LEAST16_MAX__ && USHRT_MAX <= INT_MAX
typedef unsigned short yytype_uint16;
#else
typedef int yytype_uint16;
#endif

#ifndef YYPTRDIFF_T
# if defined __PTRDIFF_TYPE__ && defined __PTRDIFF_MAX__
#  define YYPTRDIFF_T __PTRDIFF_TYPE__
#  define YYPTRDIFF_MAXIMUM __PTRDIFF_MAX__
# elif defined PTRDIFF_MAX
#  ifndef ptrdiff_t
#   include <stddef.h> /* INFRINGES ON USER NAME SPACE */
#  endif
#  define YYPTRDIFF_T ptrdiff_t
#  define YYPTRDIFF_MAXIMUM PTRDIFF_MAX
# else
#  define YYPTRDIFF_T long
#  define YYPTRDIFF_MAXIMUM LONG_MAX
# endif
#endif

#ifndef YYSIZE_T
# ifdef __SIZE_TYPE__
#  define YYSIZE_T __SIZE_TYPE__
# elif defined size_t
#  define YYSIZE_T size_t
# elif defined __STDC_VERSION__ && 199901 <= __STDC_VERSION__
#  include <stddef.h> /* INFRINGES ON USER NAME SPACE */
#  define YYSIZE_T size_t
# else
#  define YYSIZE_T unsigned
# endif
#endif

#define YYSIZE_MAXIMUM                                  \
  YY_CAST (YYPTRDIFF_T,                                 \
           (YYPTRDIFF_MAXIMUM < YY_CAST (YYSIZE_T, -1)  \
            ? YYPTRDIFF_MAXIMUM                         \
            : YY_CAST (YYSIZE_T, -1)))

#define YYSIZEOF(X) YY_CAST (YYPTRDIFF_T, sizeof (X))


/* Stored state numbers (used for stacks). */
typedef yytype_int16 yy_state_t;

/* State numbers in computations.  */
typedef int yy_state_fast_t;

#ifndef YY_
# if defined YYENABLE_NLS && YYENABLE_NLS
#  if ENABLE_NLS
#   include <libintl.h> /* INFRINGES ON USER NAME SPACE */
#   define YY_(Msgid) dgettext ("bison-runtime", Msgid)
#  endif
# endif
# ifndef YY_
#  define YY_(Msgid) Msgid
# endif
#endif


#ifndef YY_ATTRIBUTE_PURE
# if defined __GNUC__ && 2 < __GNUC__ + (96 <= __GNUC_MINOR__)
#  define YY_ATTRIBUTE_PURE __attribute__ ((__pure__))
# else
#  define YY_ATTRIBUTE_PURE
# endif
#endif

#ifndef YY_ATTRIBUTE_UNUSED
# if defined __GNUC__ && 2 < __GNUC__ + (7 <= __GNUC_MINOR__)
#  define YY_ATTRIBUTE_UNUSED __attribute__ ((__unused__))
# else
#  define YY_ATTRIBUTE_UNUSED
# endif
#endif

/* Suppress unused-variable warnings by "using" E.  */
#if ! defined lint || defined __GNUC__
# define YY_USE(E) ((void) (E))
#else
# define YY_USE(E) /* empty */
#endif

/* Suppress an incorrect diagnostic about yylval being uninitialized.  */
#if defined __GNUC__ && ! defined __ICC && 406 <= __GNUC__ * 100 + __GNUC_MINOR__
# if __GNUC__ * 100 + __GNUC_MINOR__ < 407
#  define YY_IGNORE_MAYBE_UNINITIALIZED_BEGIN                           \
    _Pragma ("GCC diagnostic push")                                     \
    _Pragma ("GCC diagnostic ignored \"-Wuninitialized\"")
# else
#  define YY_IGNORE_MAYBE_UNINITIALIZED_BEGIN                           \
    _Pragma ("GCC diagnostic push")                                     \
    _Pragma ("GCC diagnostic ignored \"-Wuninitialized\"")              \
    _Pragma ("GCC diagnostic ignored \"-Wmaybe-uninitialized\"")
# endif
# define YY_IGNORE_MAYBE_UNINITIALIZED_END      \
    _Pragma ("GCC diagnostic pop")
#else
# define YY_INITIAL_VALUE(Value) Value
#endif
#ifndef YY_IGNORE_MAYBE_UNINITIALIZED_BEGIN
# define YY_IGNORE_MAYBE_UNINITIALIZED_BEGIN
# define YY_IGNORE_MAYBE_UNINITIALIZED_END
#endif
#ifndef YY_INITIAL_VALUE
# define YY_INITIAL_VALUE(Value) /* Nothing. */
#endif

#if defined __cplusplus && defined __GNUC__ && ! defined __ICC && 6 <= __GNUC__
# define YY_IGNORE_USELESS_CAST_BEGIN                          \
    _Pragma ("GCC diagnostic push")                            \
    _Pragma ("GCC diagnostic ignored \"-Wuseless-cast\"")
# define YY_IGNORE_USELESS_CAST_END            \
    _Pragma ("GCC diagnostic pop")
#endif
#ifndef YY_IGNORE_USELESS_CAST_BEGIN
# define YY_IGNORE_USELESS_CAST_BEGIN
# define YY_IGNORE_USELESS_CAST_END
#endif


#define YY_ASSERT(E) ((void) (0 && (E)))

#if 1

/* The parser invokes alloca or malloc; define the necessary symbols.  */

# ifdef YYSTACK_USE_ALLOCA
#  if YYSTACK_USE_ALLOCA
#   ifdef __GNUC__
#    define YYSTACK_ALLOC __builtin_alloca
#   elif defined __BUILTIN_VA_ARG_INCR
#    include <alloca.h> /* INFRINGES ON USER NAME SPACE */
#   elif defined _AIX
#    define YYSTACK_ALLOC __alloca
#   elif defined _MSC_VER
#    include <malloc.h> /* INFRINGES ON USER NAME SPACE */
#    define alloca _alloca
#   else
#    define YYSTACK_ALLOC alloca
#    if ! defined _ALLOCA_H && ! defined EXIT_SUCCESS
#     include <stdlib.h> /* INFRINGES ON USER NAME SPACE */
      /* Use EXIT_SUCCESS as a witness for stdlib.h.  */
#     ifndef EXIT_SUCCESS
#      define EXIT_SUCCESS 0
#     endif
#    endif
#   endif
#  endif
# endif

# ifdef YYSTACK_ALLOC
   /* Pacify GCC's 'empty if-body' warning.  */
#  define YYSTACK_FREE(Ptr) do { /* empty */; } while (0)
#  ifndef YYSTACK_ALLOC_MAXIMUM
    /* The OS might guarantee only one guard page at the bottom of the stack,
       and a page size can be as small as 4096 bytes.  So we cannot safely
       invoke alloca (N) if N exceeds 4096.  Use a slightly smaller number
       to allow for a few compiler-allocated temporary stack slots.  */
#   define YYSTACK_ALLOC_MAXIMUM 4032 /* reasonable circa 2006 */
#  endif
# else
#  define YYSTACK_ALLOC YYMALLOC
#  define YYSTACK_FREE YYFREE
#  ifndef YYSTACK_ALLOC_MAXIMUM
#   define YYSTACK_ALLOC_MAXIMUM YYSIZE_MAXIMUM
#  endif
#  if (defined __cplusplus && ! defined EXIT_SUCCESS \
       && ! ((defined YYMALLOC || defined malloc) \
             && (defined YYFREE || defined free)))
#   include <stdlib.h> /* INFRINGES ON USER NAME SPACE */
#   ifndef EXIT_SUCCESS
#    define EXIT_SUCCESS 0
#   endif
#  endif
#  ifndef YYMALLOC
#   define YYMALLOC malloc
#   if ! defined malloc && ! defined EXIT_SUCCESS
void *malloc (YYSIZE_T); /* INFRINGES ON USER NAME SPACE */
#   endif
#  endif
#  ifndef YYFREE
#   define YYFREE free
#   if ! defined free && ! defined EXIT_SUCCESS
void free (void *); /* INFRINGES ON USER NAME SPACE */
#   endif
#  endif
# endif
#endif /* 1 */

#if (! defined yyoverflow \
     && (! defined __cplusplus \
         || (defined YYSTYPE_IS_TRIVIAL && YYSTYPE_IS_TRIVIAL)))

/* A type that is properly aligned for any stack member.  */
union yyalloc
{
  yy_state_t yyss_alloc;
  YYSTYPE yyvs_alloc;
};

/* The size of the maximum gap between one aligned stack and the next.  */
# define YYSTACK_GAP_MAXIMUM (YYSIZEOF (union yyalloc) - 1)

/* The size of an array large to enough to hold all stacks, each with
   N elements.  */
# define YYSTACK_BYTES(N) \
     ((N) * (YYSIZEOF (yy_state_t) + YYSIZEOF (YYSTYPE)) \
      + YYSTACK_GAP_MAXIMUM)

# define YYCOPY_NEEDED 1

/* Relocate STACK from its old location to the new one.  The
   local variables YYSIZE and YYSTACKSIZE give the old and new number of
   elements in the stack, and YYPTR gives the new location of the
   stack.  Advance YYPTR to a properly aligned location for the next
   stack.  */
# define YYSTACK_RELOCATE(Stack_alloc, Stack)                           \
    do                                                                  \
      {                                                                 \
        YYPTRDIFF_T yynewbytes;                                         \
        YYCOPY (&yyptr->Stack_alloc, Stack, yysize);                    \
        Stack = &yyptr->Stack_alloc;                                    \
        yynewbytes = yystacksize * YYSIZEOF (*Stack) + YYSTACK_GAP_MAXIMUM; \
        yyptr += yynewbytes / YYSIZEOF (*yyptr);                        \
      }                                                                 \
    while (0)

#endif

#if defined YYCOPY_NEEDED && YYCOPY_NEEDED
/* Copy COUNT objects from SRC to DST.  The source and destination do
   not overlap.  */
# ifndef YYCOPY
#  if defined __GNUC__ && 1 < __GNUC__
#   define YYCOPY(Dst, Src, Count) \
      __builtin_memcpy (Dst, Src, YY_CAST (YYSIZE_T, (Count)) * sizeof (*(Src)))
#  else
#   define YYCOPY(Dst, Src, Count)              \
      do                                        \
        {                                       \
          YYPTRDIFF_T yyi;                      \
          for (yyi = 0; yyi < (Count); yyi++)   \
            (Dst)[yyi] = (Src)[yyi];            \
        }                                       \
      while (0)
#  endif
# endif
#endif /* !YYCOPY_NEEDED */

/* YYFINAL -- State number of the termination state.  */
#define YYFINAL  3
/* YYLAST -- Last index in YYTABLE.  */
#define YYLAST   3606

/* YYNTOKENS -- Number of terminals.  */
#define YYNTOKENS  137
/* YYNNTS -- Number of nonterminals.  */
#define YYNNTS  127
/* YYNRULES -- Number of rules.  */
#define YYNRULES  347
/* YYNSTATES -- Number of states.  */
#define YYNSTATES  664

/* YYMAXUTOK -- Last valid token kind.  */
#define YYMAXUTOK   362


/* YYTRANSLATE(TOKEN-NUM) -- Symbol number corresponding to TOKEN-NUM
   as returned by yylex, with out-of-bounds checking.  */
#define YYTRANSLATE(YYX)                                \
  (0 <= (YYX) && (YYX) <= YYMAXUTOK                     \
   ? YY_CAST (yysymbol_kind_t, yytranslate[YYX])        \
   : YYSYMBOL_YYUNDEF)

/* YYTRANSLATE[TOKEN-NUM] -- Symbol number corresponding to TOKEN-NUM
   as returned by yylex.  */
static const yytype_uint8 yytranslate[] =
{
       0,     2,     2,     2,     2,     2,     2,     2,     2,     2,
       2,     2,     2,     2,     2,     2,     2,     2,     2,     2,
       2,     2,     2,     2,     2,     2,     2,     2,     2,     2,
       2,     2,     2,    48,   134,     2,   132,    47,    31,   135,
     129,   130,    45,    42,     8,    43,    44,    46,     2,     2,
       2,     2,     2,     2,     2,     2,     2,     2,    26,   131,
      36,    13,    38,    25,    59,     2,     2,     2,     2,     2,
       2,     2,     2,     2,     2,     2,     2,     2,     2,     2,
       2,     2,     2,     2,     2,     2,     2,     2,     2,     2,
       2,    60,     2,   136,    30,     2,   133,     2,     2,     2,
       2,     2,     2,     2,     2,     2,     2,     2,     2,     2,
       2,     2,     2,     2,     2,     2,     2,     2,     2,     2,
       2,     2,     2,   127,    29,   128,    49,     2,     2,     2,
       2,     2,     2,     2,     2,     2,     2,     2,     2,     2,
       2,     2,     2,     2,     2,     2,     2,     2,     2,     2,
       2,     2,     2,     2,     2,     2,     2,     2,     2,     2,
       2,     2,     2,     2,     2,     2,     2,     2,     2,     2,
       2,     2,     2,     2,     2,     2,     2,     2,     2,     2,
       2,     2,     2,     2,     2,     2,     2,     2,     2,     2,
       2,     2,     2,     2,     2,     2,     2,     2,     2,     2,
       2,     2,     2,     2,     2,     2,     2,     2,     2,     2,
       2,     2,     2,     2,     2,     2,     2,     2,     2,     2,
       2,     2,     2,     2,     2,     2,     2,     2,     2,     2,
       2,     2,     2,     2,     2,     2,     2,     2,     2,     2,
       2,     2,     2,     2,     2,     2,     2,     2,     2,     2,
       2,     2,     2,     2,     2,     2,     1,     2,     3,     4,
       5,     6,     7,     9,    10,    11,    12,    14,    15,    16,
      17,    18,    19,    20,    21,    22,    23,    24,    27,    28,
      32,    33,    34,    35,    37,    39,    40,    41,    50,    51,
      52,    53,    54,    55,    56,    57,    58,    61,    62,    63,
      64,    65,    66,    67,    68,    69,    70,    71,    72,    73,
      74,    75,    76,    77,    78,    79,    80,    81,    82,    83,
      84,    85,    86,    87,    88,    89,    90,    91,    92,    93,
      94,    95,    96,    97,    98,    99,   100,   101,   102,   103,
     104,   105,   106,   107,   108,   109,   110,   111,   112,   113,
     114,   115,   116,   117,   118,   119,   120,   121,   122,   123,
     124,   125,   126
};

#if YYDEBUG
/* YYRLINE[YYN] -- Source line where rule number YYN was defined.  */
static const yytype_int16 yyrline[] =
{
       0,   147,   147,   151,   151,   152,   157,   158,   163,   163,
     164,   169,   170,   175,   180,   181,   181,   181,   182,   182,
     182,   183,   183,   183,   184,   184,   184,   188,   190,   192,
     185,   194,   194,   195,   196,   197,   198,   199,   200,   201,
     202,   203,   204,   205,   206,   207,   208,   209,   209,   209,
     210,   210,   210,   211,   211,   212,   216,   217,   221,   225,
     226,   231,   236,   236,   236,   238,   238,   238,   240,   240,
     241,   241,   246,   247,   252,   253,   258,   259,   264,   265,
     270,   271,   276,   277,   278,   279,   284,   285,   285,   286,
     286,   291,   292,   297,   298,   303,   305,   305,   309,   311,
     311,   315,   317,   321,   323,   328,   329,   334,   335,   336,
     337,   338,   339,   340,   341,   346,   347,   352,   353,   354,
     355,   356,   357,   361,   362,   367,   368,   369,   374,   375,
     376,   377,   383,   384,   389,   390,   390,   390,   392,   392,
     392,   398,   399,   403,   404,   405,   406,   410,   411,   412,
     417,   418,   422,   422,   423,   428,   428,   429,   430,   431,
     432,   432,   433,   433,   434,   435,   436,   437,   438,   439,
     440,   441,   442,   443,   444,   445,   446,   447,   448,   449,
     449,   450,   450,   451,   451,   452,   452,   453,   454,   455,
     456,   457,   458,   459,   460,   461,   462,   463,   464,   465,
     466,   467,   468,   469,   470,   471,   472,   473,   474,   475,
     476,   477,   478,   479,   478,   481,   482,   483,   484,   485,
     486,   487,   488,   489,   490,   491,   491,   492,   493,   494,
     495,   499,   499,   502,   502,   505,   505,   512,   513,   518,
     519,   520,   525,   526,   531,   532,   533,   534,   535,   536,
     537,   542,   543,   544,   545,   546,   551,   552,   553,   554,
     555,   556,   561,   562,   565,   567,   571,   572,   573,   574,
     578,   579,   584,   589,   594,   599,   600,   600,   605,   606,
     611,   612,   613,   618,   619,   623,   624,   628,   629,   629,
     633,   634,   634,   638,   639,   640,   644,   645,   650,   651,
     655,   656,   661,   662,   662,   663,   668,   669,   673,   674,
     675,   676,   677,   678,   679,   680,   684,   685,   686,   687,
     688,   689,   690,   691,   692,   693,   694,   695,   702,   703,
     703,   704,   705,   706,   707,   712,   713,   714,   719,   720,
     721,   722,   723,   724,   725,   729,   730,   730
};
#endif

/** Accessing symbol of state STATE.  */
#define YY_ACCESSING_SYMBOL(State) YY_CAST (yysymbol_kind_t, yystos[State])

#if 1
/* The user-facing name of the symbol whose (internal) number is
   YYSYMBOL.  No bounds checking.  */
static const char *yysymbol_name (yysymbol_kind_t yysymbol) YY_ATTRIBUTE_UNUSED;

/* YYTNAME[SYMBOL-NUM] -- String name of the symbol SYMBOL-NUM.
   First, the terminals, then, starting at YYNTOKENS, nonterminals.  */
static const char *const yytname[] =
{
  "\"$end\"", "error", "\"invalid token\"", "T_INCLUDE", "T_INCLUDE_ONCE",
  "T_EVAL", "T_REQUIRE", "T_REQUIRE_ONCE", "','", "T_LOGICAL_OR",
  "T_LOGICAL_XOR", "T_LOGICAL_AND", "T_PRINT", "'='", "T_PLUS_EQUAL",
  "T_MINUS_EQUAL", "T_MUL_EQUAL", "T_DIV_EQUAL", "T_CONCAT_EQUAL",
  "T_MOD_EQUAL", "T_AND_EQUAL", "T_OR_EQUAL", "T_XOR_EQUAL", "T_SL_EQUAL",
  "T_SR_EQUAL", "'?'", "':'", "T_BOOLEAN_OR", "T_BOOLEAN_AND", "'|'",
  "'^'", "'&'", "T_IS_EQUAL", "T_IS_NOT_EQUAL", "T_IS_IDENTICAL",
  "T_IS_NOT_IDENTICAL", "'<'", "T_IS_SMALLER_OR_EQUAL", "'>'",
  "T_IS_GREATER_OR_EQUAL", "T_SL", "T_SR", "'+'", "'-'", "'.'", "'*'",
  "'/'", "'%'", "'!'", "'~'", "T_INC", "T_DEC", "T_INT_CAST",
  "T_DOUBLE_CAST", "T_STRING_CAST", "T_ARRAY_CAST", "T_OBJECT_CAST",
  "T_BOOL_CAST", "T_UNSET_CAST", "'@'", "'['", "T_NEW", "T_EXIT", "T_IF",
  "T_ELSEIF", "T_ELSE", "T_ENDIF", "T_LNUMBER", "T_DNUMBER", "T_STRING",
  "T_STRING_VARNAME", "T_VARIABLE", "T_NUM_STRING", "T_INLINE_HTML",
  "T_CHARACTER", "T_BAD_CHARACTER", "T_ENCAPSED_AND_WHITESPACE",
  "T_CONSTANT_ENCAPSED_STRING", "T_ECHO", "T_DO", "T_WHILE", "T_ENDWHILE",
  "T_FOR", "T_ENDFOR", "T_FOREACH", "T_ENDFOREACH", "T_DECLARE",
  "T_ENDDECLARE", "T_AS", "T_SWITCH", "T_ENDSWITCH", "T_CASE", "T_DEFAULT",
  "T_BREAK", "T_CONTINUE", "T_OLD_FUNCTION", "T_FUNCTION", "T_CONST",
  "T_RETURN", "T_USE", "T_GLOBAL", "T_STATIC", "T_VAR", "T_UNSET",
  "T_ISSET", "T_EMPTY", "T_CLASS", "T_EXTENDS", "T_OBJECT_OPERATOR",
  "T_DOUBLE_ARROW", "T_LIST", "T_ARRAY", "T_CLASS_C", "T_FUNC_C", "T_LINE",
  "T_FILE", "T_COMMENT", "T_ML_COMMENT", "T_OPEN_TAG",
  "T_OPEN_TAG_WITH_ECHO", "T_CLOSE_TAG", "T_WHITESPACE", "T_START_HEREDOC",
  "T_END_HEREDOC", "T_DOLLAR_OPEN_CURLY_BRACES", "T_CURLY_OPEN",
  "T_PAAMAYIM_NEKUDOTAYIM", "'{'", "'}'", "'('", "')'", "';'", "'$'",
  "'`'", "'\"'", "'\\''", "']'", "$accept", "start", "top_statement_list",
  "$@1", "top_statement", "inner_statement_list", "$@2", "inner_statement",
  "statement", "unticked_statement", "$@3", "$@4", "$@5", "$@6", "$@7",
  "$@8", "$@9", "$@10", "$@11", "$@12", "$@13", "$@14", "$@15", "$@16",
  "$@17", "$@18", "$@19", "unset_variables", "unset_variable",
  "use_filename", "declaration_statement",
  "unticked_declaration_statement", "$@20", "$@21", "$@22", "$@23", "$@24",
  "$@25", "foreach_optional_arg", "for_statement", "foreach_statement",
  "declare_statement", "declare_list", "switch_case_list", "case_list",
  "$@26", "$@27", "case_separator", "while_statement", "elseif_list",
  "$@28", "new_elseif_list", "$@29", "else_single", "new_else_single",
  "parameter_list", "non_empty_parameter_list",
  "function_call_parameter_list", "non_empty_function_call_parameter_list",
  "global_var_list", "global_var", "static_var_list",
  "class_statement_list", "class_statement", "$@30", "$@31", "$@32",
  "$@33", "is_reference", "class_variable_decleration", "echo_expr_list",
  "for_expr", "non_empty_for_expr", "$@34", "expr_without_variable",
  "$@35", "$@36", "$@37", "$@38", "$@39", "$@40", "$@41", "$@42", "$@43",
  "$@44", "function_call", "$@45", "$@46", "$@47",
  "static_or_variable_string", "exit_expr", "ctor_arguments",
  "common_scalar", "static_scalar", "scalar", "static_array_pair_list",
  "possible_comma", "non_empty_static_array_pair_list", "expr", "r_cvar",
  "w_cvar", "rw_cvar", "cvar", "$@48", "cvar_without_objects",
  "reference_variable", "compound_variable", "dim_offset", "ref_list",
  "$@49", "object_property", "$@50", "object_dim_list", "variable_name",
  "simple_indirect_reference", "assignment_list",
  "assignment_list_element", "$@51", "array_pair_list",
  "non_empty_array_pair_list", "encaps_list", "encaps_var", "$@52",
  "encaps_var_offset", "internal_functions_in_yacc", "isset_variables",
  "$@53", YY_NULLPTR
};

static const char *
yysymbol_name (yysymbol_kind_t yysymbol)
{
  return yytname[yysymbol];
}
#endif

#define YYPACT_NINF (-441)

#define yypact_value_is_default(Yyn) \
  ((Yyn) == YYPACT_NINF)

#define YYTABLE_NINF (-275)

#define yytable_value_is_error(Yyn) \
  ((Yyn) == YYTABLE_NINF)

/* YYPACT[STATE-NUM] -- Index in YYTABLE of the portion describing
   STATE-NUM.  */
static const yytype_int16 yypact[] =
{
    -441,    48,    53,  -441,   604,  2039,  2039,   -83,  2039,  2039,
    2039,  2039,  2039,  2039,  2039,   -16,   -16,  2039,  2039,  2039,
    2039,  2039,  2039,  2039,  -441,   -20,   -45,   -40,  -441,  -441,
     -72,  -441,  -441,  -441,  -441,  2039,  -441,    -9,    23,    25,
    -441,    76,  1282,  1314,  -441,  -441,  1427,     8,    11,    54,
      83,    91,   101,    58,   108,   111,  -441,  -441,  -441,  -441,
    -441,  -441,  2039,  -441,     3,  -441,  -441,  -441,  -441,  -441,
    -441,  -441,  -441,  -441,  -441,  -441,  -441,  2316,  -441,    55,
     731,   147,   -33,  -441,    12,  -441,  3385,  3385,  2039,  3385,
    3385,  3483,    95,    95,  -441,  -441,  -441,  -441,  -441,  -441,
    -441,  -441,  -441,  -441,  -441,  -441,  2039,  -441,  -441,  -441,
    -441,  1459,  -441,  2039,   -20,  -441,    14,  3385,  1169,  -441,
    2039,  2039,   132,  2039,  -441,  2371,  -441,  2421,   102,   102,
    -441,   138,  3385,   547,  -441,   193,   146,  -441,     4,    16,
    -441,   249,    18,   -16,   -16,   -16,   171,  -441,  1572,   393,
     152,  2476,  2039,   846,   959,  1072,  -441,  2039,  -441,  -441,
    -441,  -441,  2039,  2039,  2039,  2039,  2039,  2039,  2039,  2039,
    2039,  2039,  2039,  2039,  2039,  2039,  2039,  2039,  2039,  2039,
    2039,  -441,  -441,  -441,  1604,  2039,  2039,  2039,  2039,  2039,
    2039,  2039,  2039,  2039,  2039,  2039,  -441,  -441,  2039,  2039,
       3,   -33,  2526,  -441,   165,  -441,  2580,  2630,   167,  1717,
    2039,  -441,   221,  2039,   177,   294,  3385,   222,   223,   562,
     243,  2684,  -441,  -441,  -441,   244,   248,  -441,  -441,   188,
    -441,  2039,  -441,    11,  -441,   429,   251,  -441,    26,  -441,
    -441,  -441,    27,   194,   254,   198,   -15,   -16,  3248,   196,
     327,  -441,  -441,   -21,  -441,  -441,  -441,  -441,  -441,  -441,
    2152,   -16,  -441,  -441,  -441,  -441,  -441,   604,  -441,  2942,
    -441,  -441,  -441,  2039,  3460,  2039,  2039,  2039,  2039,  3542,
    3559,   593,  2332,  2332,  2332,  2332,   246,   246,   246,   246,
     286,   286,    95,    95,    95,  -441,  -441,  -441,   -19,  3483,
    3483,  3483,  3483,  3483,  3483,  3483,  3483,  3483,  3483,  3483,
    3483,  1717,   -24,  3385,   200,  2996,  -441,  1717,  -441,  -441,
     311,  -441,   -16,   212,   330,    69,    50,  3385,   214,  2734,
    -441,  -441,  -441,  -441,   331,    70,  -441,  -441,  -441,  -441,
    3044,  -441,   429,   429,  -441,   216,  -441,  -441,   334,   -16,
     217,  -441,  -441,  -441,  -441,  -441,   220,  -441,    71,  -441,
    -441,  -441,  1749,  -441,  1862,  -441,  -441,   281,   291,  3098,
     224,  -441,  -441,  -441,  -441,  3423,  3483,  3341,  3524,  2146,
     -20,   -72,  -441,  -441,   226,   228,  -441,  2039,  -441,   253,
    -441,   -31,  -441,  -441,  -441,   229,  -441,  1169,  1717,  -441,
    -441,  1894,  -441,  -441,  2039,  2039,   -16,   -16,   429,   295,
     717,    -1,     5,   234,  -441,  -441,  -441,   429,   429,  -441,
    -441,   -16,   238,   136,  -441,   -15,   356,   -16,  3385,   -16,
    3302,   185,  -441,  2039,  -441,  -441,  -441,  -441,  -441,  3146,
    -441,  -441,  2039,  2039,  -441,  -441,  -441,   240,   -16,    72,
     359,  2039,   830,   257,  3385,   262,   262,  -441,   376,  -441,
    -441,  -441,   259,   261,  -441,   324,   384,   333,   269,   399,
       5,   299,   282,   405,  -441,  -441,  -441,  -441,  -441,   344,
    -441,  -441,   -15,  -441,  2039,  -441,  -441,  2007,  -441,  -441,
    -441,   280,  2206,  2039,   165,  -441,   -24,   284,  3200,   161,
    -441,  -441,  -441,  2788,  -441,  -441,  -441,  -441,   -16,   287,
     292,   429,   336,  -441,   157,  -441,     1,  -441,   429,  -441,
    -441,   175,   296,   429,  -441,   429,  -441,   140,   102,   102,
     408,    20,    73,  3483,   -16,  3385,  -441,   297,  3504,  -441,
    -441,  -441,  -441,  -441,   145,   301,   346,  2039,  -441,  -441,
    -441,  -441,   303,   208,   304,  2039,    -3,   131,  -441,  -441,
     298,   365,   417,   366,   315,  -441,   329,  -441,   374,   375,
     429,   379,  -441,  -441,  -441,  -441,   179,   316,  1169,  -441,
    -441,   320,   317,   943,   943,  -441,   323,  -441,  2266,  -441,
    -441,  -441,  -441,   326,  -441,   429,  -441,  -441,   429,  -441,
    -441,  -441,   442,   341,   432,   394,  2039,  -441,  -441,  -441,
    -441,  -441,  -441,  -441,  -441,  -441,  -441,  -441,  -441,   335,
    -441,     5,   345,   429,  2039,  -441,   328,  2838,  1056,   388,
    -441,     7,  -441,   348,     5,  -441,  2892,   409,  -441,  -441,
    -441,  -441,  -441,   347,   125,  -441,   349,   454,  1169,   400,
    -441,   354,   363,  -441,  -441,   355,   361,  -441,  -441,  -441,
    -441,   367,   201,  -441
};

/* YYDEFACT[STATE-NUM] -- Default reduction number in state STATE-NUM.
   Performed when YYTABLE does not specify something else to do.  Zero
   means the default is an error.  */
static const yytype_int16 yydefact[] =
{
       5,     0,     3,     1,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,   225,     0,   239,     0,   244,   245,
     256,   257,   283,    43,   246,   147,    24,     0,     0,     0,
      53,     0,     0,     0,    65,    62,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,   249,   250,   247,   248,
     327,    10,     0,    55,   298,   327,   327,   327,     4,     6,
      13,     7,    61,   271,   215,   258,   227,     0,   270,     0,
     272,   275,   278,   282,     0,   216,   340,   341,     0,   343,
     344,   230,   199,   200,   201,   202,   176,   274,   178,   217,
     218,   219,   220,   221,   222,   223,     0,   237,   162,   238,
     272,     0,   224,     0,     0,   231,     0,   149,     0,    21,
     150,     0,     0,     0,    33,     0,    35,     0,   141,   141,
      37,   271,     0,   272,    59,     0,     0,   125,     0,     0,
     124,   130,     0,     0,     0,     0,    68,   155,   306,     0,
       8,     0,     0,     0,     0,     0,   183,     0,   185,   212,
     179,   181,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,    44,   175,   177,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,   233,   276,   285,     0,
     299,   279,     0,   226,   242,   240,     0,     0,     0,   116,
       0,    42,     0,     0,     0,   151,   154,   271,     0,   272,
       0,     0,    34,    36,   142,     0,     0,    38,    39,     0,
      45,     0,   126,     0,    40,     0,     0,    41,     0,    56,
      58,   345,     0,     0,     0,     0,   305,     0,   311,     0,
     264,   322,   317,   328,   318,   320,   321,   319,   326,   261,
       0,     0,   324,   325,   323,   316,    14,     0,   211,     0,
     229,   259,   260,     0,   187,     0,     0,     0,     0,   188,
     190,   189,   205,   206,   203,   204,   207,   208,   209,   210,
     197,   198,   192,   193,   191,   194,   195,   196,     0,   157,
     164,   165,   166,   167,   168,   169,   170,   171,   172,   173,
     174,   116,     0,   286,     0,     0,   342,   116,   163,   241,
      15,   235,     0,     0,   115,   271,   272,   148,     0,     0,
      27,   152,    50,    47,     0,     0,    31,    66,    63,    60,
       0,   123,     0,     0,   252,     0,   251,   131,   128,     0,
       0,   346,   338,   339,    70,   133,     0,   302,     0,   301,
     315,   273,     0,   228,   265,   307,   329,     0,   257,     0,
       0,     9,    11,    12,   284,   184,   186,     0,   180,   182,
       0,     0,   159,   158,   273,     0,   296,     0,   291,   277,
     287,   290,   295,   280,   281,     0,    18,     0,   116,   119,
     232,     0,    25,    22,   150,     0,     0,     0,     0,     0,
       0,     0,   106,     0,   127,   253,   254,   262,     0,    57,
      46,     0,     0,     0,   303,   305,     0,     0,   310,     0,
     309,     0,   331,     0,   332,   334,   213,   160,   234,     0,
     292,   288,   285,     0,   243,    10,    16,     0,     0,   271,
     272,     0,     0,     0,   153,    72,    72,    80,     0,    10,
      78,    54,    86,    86,    32,     0,   107,     0,     0,   105,
     106,   269,     0,   264,   129,   347,   133,   138,   135,     0,
      69,   132,   305,   300,     0,   314,   313,     0,   335,   337,
     336,     0,     0,     0,   242,   297,     0,     0,     0,     8,
      95,   236,   122,     0,    10,    93,    23,    28,     0,     0,
       0,     0,     8,    86,     0,    86,     0,   108,     0,   109,
      10,     0,     0,     0,   255,   265,   263,     0,   141,   141,
     145,     0,     0,   156,     0,   308,   330,     0,   214,   161,
     289,   293,   294,    98,   101,     0,     8,   150,    73,    51,
      48,    81,     0,     0,     0,     0,     0,     0,    82,   110,
       8,     0,   111,     0,     0,   268,   267,    71,     0,     0,
       0,     0,   134,   304,   312,   333,   103,     0,     0,    17,
      26,     0,     0,     0,     0,    79,     0,    84,     0,    91,
      92,    89,    83,     0,   112,     0,   113,    10,     0,   139,
     136,   146,   143,     0,     0,     0,     0,   102,    94,    29,
      10,    76,    52,    49,    85,    87,    10,    67,   114,     8,
     266,   106,     0,     0,     0,    10,     0,     0,     0,     8,
      10,     8,    64,     0,   106,   144,     0,     8,    20,    96,
      10,    74,    30,     0,     8,    10,     0,     0,     0,     8,
      77,     8,     0,    99,    97,     0,     0,    10,    10,    75,
     140,     8,     8,   137
};

/* YYPGOTO[NTERM-NUM].  */
static const yytype_int16 yypgoto[] =
{
    -441,  -441,  -441,  -441,  -441,  -164,  -441,  -441,    -4,  -441,
    -441,  -441,  -441,  -441,  -441,  -441,  -441,  -441,  -441,  -441,
    -441,  -441,  -441,  -441,  -441,  -441,  -441,  -441,   150,  -441,
     233,  -441,  -441,  -441,  -441,  -441,  -441,  -441,    47,  -441,
     -82,  -441,  -441,  -441,  -425,  -441,  -441,   -84,  -441,  -441,
    -441,  -441,  -441,  -441,  -441,  -440,  -441,  -274,  -441,  -441,
     274,  -441,    33,  -441,  -441,  -441,  -441,  -441,  -128,  -441,
    -441,  -399,  -441,  -441,   -14,  -441,  -441,  -441,  -441,  -441,
    -441,  -441,  -441,  -441,  -441,   213,  -441,  -441,  -441,  -101,
    -441,    21,  -204,  -184,  -441,  -441,    37,  -441,    -2,   -23,
    -188,    46,   107,  -441,  -298,   428,  -441,    77,  -441,  -441,
      28,  -441,  -441,  -441,  -441,    40,    98,  -441,  -441,  -441,
     239,  -441,  -441,  -441,  -441,  -441,  -441
};

/* YYDEFGOTO[NTERM-NUM].  */
static const yytype_int16 yydefgoto[] =
{
       0,     1,     2,     4,    68,   150,   267,   371,   611,    70,
     397,   500,   445,   543,   213,   452,   118,   451,   404,   547,
     628,   411,   407,   584,   406,   583,   122,   238,   239,   136,
      71,    72,   129,   413,   128,   412,   245,   422,   509,   642,
     612,   461,   335,   464,   514,   630,   616,   591,   506,   544,
     648,   576,   658,   579,   605,   468,   469,   323,   324,   139,
     140,   142,   423,   481,   529,   622,   528,   621,   225,   531,
     116,   214,   215,   405,    73,   246,   494,   204,   277,   278,
     273,   275,   276,   493,   106,    74,   209,   311,   398,   108,
     112,   318,    75,   347,    76,   472,   365,   473,    77,    78,
     218,    79,    80,   312,    81,    82,    83,   314,   389,   496,
     390,   440,   391,   392,    84,   358,   359,   482,   249,   250,
     149,   265,   431,   491,    85,   242,   421
};

/* YYTABLE[YYPACT[STATE-NUM]] -- What to do in state STATE-NUM.  If
   positive, shift that token.  If negative, reduce the rule whose
   number is the opposite.  If YYTABLE_NINF, syntax error.  */
static const yytype_int16 yytable[] =
{
      69,   226,   109,    86,    87,   453,    89,    90,    91,    92,
      93,    94,    95,   208,   388,    99,   100,   101,   102,   103,
     104,   105,   210,   589,   233,   462,   236,   198,   571,   442,
     522,   346,   131,   117,   349,   351,   465,   385,   516,   366,
     125,   127,   380,   395,   132,   386,    88,    32,     3,   107,
     381,    32,    32,    -2,   114,    32,    32,   115,  -118,   360,
     151,    96,    98,   184,   185,   186,   187,   188,   189,   190,
     191,   192,   193,   194,   195,    32,   466,  -117,   409,   425,
    -120,   425,   137,    32,   111,   134,   202,   367,   553,   113,
     557,   109,   555,   556,   199,   356,   443,   -90,   -90,   -90,
    -274,  -274,   467,   387,   203,   182,   183,   217,    64,   206,
     383,   207,    64,    64,   212,   232,    64,    64,   216,   132,
     119,   221,    97,    97,   447,   141,   463,   146,   590,   558,
     152,   231,   110,   224,   399,   -90,    64,   135,   346,   346,
     178,   179,   180,   138,   200,   211,   248,   234,   582,   237,
     269,   572,   120,   133,   121,   274,   350,   352,   415,   416,
     279,   280,   281,   282,   283,   284,   285,   286,   287,   288,
     289,   290,   291,   292,   293,   294,   295,   296,   297,   196,
    -118,   633,   299,   300,   301,   302,   303,   304,   305,   306,
     307,   308,   309,   310,   646,   325,   313,   315,   388,  -117,
     410,   426,  -120,   573,   346,   123,   561,   132,   327,   577,
     578,   329,   143,   346,   346,   -88,   -88,   -88,   455,   456,
     144,   110,   555,   556,   457,   -19,   -19,   -19,   219,   340,
     145,   477,   478,   471,   474,   477,   478,   147,   479,   485,
     148,   486,   479,   603,   604,   110,   562,   554,   555,   556,
     240,   241,   243,   -88,   488,   197,   489,   490,   369,   592,
     502,   220,   235,   372,   480,  -100,  -100,  -100,   567,   227,
     229,   375,   563,   376,   377,   378,   379,   230,   244,   437,
     266,   499,  -275,  -275,  -275,  -275,   173,   174,   175,   176,
     177,   178,   179,   180,   317,   512,   321,   325,   586,   555,
     556,   328,   331,   325,   153,   154,   155,   346,   330,   132,
     332,   333,   334,   337,   346,   132,   326,   338,   339,   346,
     548,   346,   348,   354,   353,   355,   363,   551,   175,   176,
     177,   178,   179,   180,   559,   364,   393,   396,   401,   565,
     546,   566,   400,   402,   408,   417,   574,   418,   420,   424,
     432,   433,   435,   357,   361,   196,   560,   109,   438,   444,
     428,   441,   430,   470,   458,   476,   346,  -121,   370,   484,
     501,   508,   184,   185,   186,   187,   188,   189,   190,   191,
     192,   193,   194,   195,   325,   439,   601,   449,   507,   511,
     513,   346,   515,   446,   346,   517,   132,   518,   520,   132,
     568,   569,   216,   454,   519,   384,   460,   521,   523,  -274,
    -274,   618,   524,   525,   620,   530,   536,   549,   326,   346,
     541,   570,   550,   552,   326,   575,   564,   581,   593,   361,
     595,   492,   580,   619,   585,   587,   594,   596,   598,   635,
     313,   498,   597,   599,   600,   606,   629,   609,   505,   503,
     602,   608,   631,   251,   614,   623,   240,   617,   625,   638,
     626,   637,   252,   632,   253,   254,   644,   255,   256,   257,
     624,   342,   343,   643,   634,  -104,   649,   645,   650,   652,
     653,   651,   533,   655,   656,   535,   659,   110,   196,  -121,
     657,   538,   660,   661,   662,   663,    28,    29,   344,   419,
     373,   258,   613,   510,   615,   326,    34,   341,   450,   527,
     526,   382,   201,   361,   361,   539,   259,   260,   261,   497,
     262,   263,   532,   483,   540,     0,     0,     0,   475,   264,
       0,     0,   357,     0,   361,     0,   361,     0,     0,     0,
     345,    56,    57,    58,    59,   216,     0,     0,     0,     0,
       0,     0,     0,   588,     0,   361,     0,     0,     0,     0,
     184,   185,   186,   187,   188,   189,   190,   191,   192,   193,
     194,   195,     0,     0,   607,   184,   185,   186,   187,   188,
     189,   190,   191,   192,   193,   194,   195,     0,     0,   357,
       0,     0,     0,     0,     0,     0,     0,  -274,  -274,     0,
       0,     0,     0,     0,   627,     0,     0,     5,     6,     7,
       8,     9,  -274,  -274,     0,   361,    10,     0,     0,     0,
       0,     0,   636,     0,   641,   165,   166,   167,   168,   169,
     170,   171,   172,   173,   174,   175,   176,   177,   178,   179,
     180,   361,     0,     0,   654,     0,    11,    12,     0,     0,
    -273,     0,    13,    14,    15,    16,    17,    18,    19,    20,
      21,    22,    23,    24,     0,    25,    26,    27,     0,     0,
       0,    28,    29,    30,    31,    32,   196,    33,   228,     0,
       0,    34,    35,    36,    37,     0,    38,     0,    39,     0,
      40,   196,     0,    41,     0,     0,     0,    42,    43,    44,
      45,     0,    46,    47,    48,    49,     0,    50,    51,    52,
      53,     0,     0,     0,    54,    55,    56,    57,    58,    59,
       5,     6,     7,     8,     9,     0,    60,     0,     0,    10,
       0,    61,     0,    62,     0,    63,    64,    65,    66,    67,
       0,     0,     0,   459,   184,   185,   186,   187,   188,   189,
     190,   191,   192,   193,   194,   195,     0,     0,     0,    11,
      12,     0,     0,     0,     0,    13,    14,    15,    16,    17,
      18,    19,    20,    21,    22,    23,    24,     0,    25,    26,
      27,  -274,  -274,     0,    28,    29,    30,    31,    32,     0,
      33,     0,     0,     0,    34,    35,    36,    37,     0,    38,
       0,    39,     0,    40,     0,     0,    41,     0,     0,     0,
      42,    43,     0,     0,     0,    46,    47,    48,    49,     0,
      50,    51,    52,     0,     0,     0,     0,    54,    55,    56,
      57,    58,    59,     5,     6,     7,     8,     9,     0,    60,
       0,     0,    10,     0,    61,     0,    62,     0,    63,    64,
      65,    66,    67,     0,     0,     0,   504,     0,     0,     0,
     196,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,    11,    12,     0,     0,     0,     0,    13,    14,
      15,    16,    17,    18,    19,    20,    21,    22,    23,    24,
       0,    25,    26,    27,     0,     0,     0,    28,    29,    30,
      31,    32,     0,    33,     0,     0,   251,    34,    35,    36,
      37,     0,    38,     0,    39,   252,    40,   253,   254,    41,
     255,   256,   257,    42,    43,     0,     0,     0,    46,    47,
      48,    49,     0,    50,    51,    52,     0,     0,     0,     0,
      54,    55,    56,    57,    58,    59,     5,     6,     7,     8,
       9,     0,    60,     0,   258,    10,     0,    61,     0,    62,
       0,    63,    64,    65,    66,    67,     0,     0,     0,   610,
     260,   261,     0,   262,   263,     0,     0,     0,     0,   270,
       0,     0,   264,     0,     0,    11,    12,     0,     0,     0,
       0,    13,    14,    15,    16,    17,    18,    19,    20,    21,
      22,    23,    24,     0,    25,    26,    27,     0,     0,     0,
      28,    29,    30,    31,    32,     0,    33,     0,     0,   251,
      34,    35,    36,    37,     0,    38,     0,    39,   252,    40,
     253,   254,    41,   255,   256,   257,    42,    43,     0,     0,
       0,    46,    47,    48,    49,     0,    50,    51,    52,     0,
       0,     0,     0,    54,    55,    56,    57,    58,    59,     5,
       6,     7,     8,     9,     0,    60,     0,   258,    10,     0,
      61,     0,    62,     0,    63,    64,    65,    66,    67,     0,
       0,     0,   640,   260,   261,     0,   262,   263,     0,     0,
       0,     0,     0,   271,     0,   264,     0,     0,    11,    12,
       0,     0,     0,     0,    13,    14,    15,    16,    17,    18,
      19,    20,    21,    22,    23,    24,     0,    25,    26,    27,
       0,     0,     0,    28,    29,    30,    31,    32,     0,    33,
       0,     0,   251,    34,    35,    36,    37,     0,    38,     0,
      39,   252,    40,   253,   254,    41,   255,   256,   257,    42,
      43,     0,     0,     0,    46,    47,    48,    49,     0,    50,
      51,    52,     0,     0,     0,     0,    54,    55,    56,    57,
      58,    59,     5,     6,     7,     8,     9,     0,    60,     0,
     258,    10,     0,    61,     0,    62,     0,    63,    64,    65,
      66,    67,     0,     0,     0,     0,   260,   261,     0,   262,
     263,     0,     0,     0,     0,     0,     0,   272,   264,     0,
       0,    11,    12,     0,     0,     0,     0,    13,    14,    15,
      16,    17,    18,    19,    20,    21,    22,    23,    24,     0,
      25,    26,    27,     0,     0,     0,    28,    29,    30,    31,
      32,     0,    33,     0,     0,     0,    34,    35,    36,    37,
       0,    38,     0,    39,     0,    40,     0,     0,    41,     0,
       0,     0,    42,    43,     0,     0,     0,    46,    47,    48,
      49,     0,    50,    51,    52,     0,     0,     0,     0,    54,
      55,    56,    57,    58,    59,     5,     6,     7,     8,     9,
       0,    60,     0,     0,    10,     0,    61,     0,    62,     0,
      63,    64,    65,    66,    67,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     5,     6,     7,
       8,     9,     0,     0,    11,    12,    10,     0,     0,     0,
      13,    14,    15,    16,    17,    18,    19,    20,    21,    22,
      23,    24,     0,    25,    26,     0,     0,     0,     0,    28,
      29,    30,    31,    32,     0,     0,    11,    12,     0,    34,
       0,     0,    13,    14,    15,    16,    17,    18,    19,    20,
      21,    22,    23,    24,     0,    25,    26,     0,     0,     0,
       0,    28,    29,    30,    31,    32,    51,    52,     0,     0,
       0,    34,    54,    55,    56,    57,    58,    59,     0,     0,
       0,     0,     0,     0,    60,     0,     0,     0,     0,     0,
       0,    62,     0,   124,    64,    65,    66,    67,    51,    52,
       0,     0,     0,     0,    54,    55,    56,    57,    58,    59,
       5,     6,     7,     8,     9,     0,    60,     0,     0,    10,
       0,     0,     0,    62,     0,   126,    64,    65,    66,    67,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     5,     6,     7,     8,     9,     0,     0,    11,
      12,    10,     0,     0,     0,    13,    14,    15,    16,    17,
      18,    19,    20,    21,    22,    23,    24,     0,    25,    26,
       0,     0,     0,     0,    28,    29,    30,    31,    32,     0,
       0,    11,    12,     0,    34,     0,     0,    13,    14,    15,
      16,    17,    18,    19,    20,    21,    22,    23,    24,     0,
      25,    26,     0,     0,     0,     0,    28,    29,    30,    31,
      32,    51,    52,     0,     0,     0,    34,    54,    55,    56,
      57,    58,    59,     0,     0,     0,     0,     0,     0,    60,
       0,     0,     0,     0,     0,     0,    62,     0,   130,    64,
      65,    66,    67,    51,    52,     0,     0,     0,     0,    54,
      55,    56,    57,    58,    59,     5,     6,     7,     8,     9,
       0,    60,     0,     0,    10,     0,     0,     0,    62,   205,
       0,    64,    65,    66,    67,     0,     0,     0,     0,     0,
       0,     0,     0,   247,     0,     0,     0,     5,     6,     7,
       8,     9,     0,     0,    11,    12,    10,     0,     0,     0,
      13,    14,    15,    16,    17,    18,    19,    20,    21,    22,
      23,    24,     0,    25,    26,   298,     0,     0,     0,    28,
      29,    30,    31,    32,     0,     0,    11,    12,     0,    34,
       0,     0,    13,    14,    15,    16,    17,    18,    19,    20,
      21,    22,    23,    24,     0,    25,    26,     0,     0,     0,
       0,    28,    29,    30,    31,    32,    51,    52,     0,     0,
       0,    34,    54,    55,    56,    57,    58,    59,     0,     0,
       0,     0,     0,     0,    60,     0,     0,     0,     0,     0,
       0,    62,     0,     0,    64,    65,    66,    67,    51,    52,
       0,     0,     0,     0,    54,    55,    56,    57,    58,    59,
       5,     6,     7,     8,     9,     0,    60,     0,     0,    10,
       0,     0,     0,    62,     0,     0,    64,    65,    66,    67,
       0,     0,     0,     0,     0,     0,     0,     0,   322,     0,
       0,     0,     5,     6,     7,     8,     9,     0,     0,    11,
      12,    10,     0,     0,     0,    13,    14,    15,    16,    17,
      18,    19,    20,    21,    22,    23,    24,     0,    25,    26,
     427,     0,     0,     0,    28,    29,    30,    31,    32,     0,
       0,    11,    12,     0,    34,     0,     0,    13,    14,    15,
      16,    17,    18,    19,    20,    21,    22,    23,    24,     0,
      25,    26,     0,     0,     0,     0,    28,    29,    30,    31,
      32,    51,    52,     0,     0,     0,    34,    54,    55,    56,
      57,    58,    59,     0,     0,     0,     0,     0,     0,    60,
       0,     0,     0,     0,     0,     0,    62,     0,     0,    64,
      65,    66,    67,    51,    52,     0,     0,     0,     0,    54,
      55,    56,    57,    58,    59,     5,     6,     7,     8,     9,
       0,    60,     0,     0,    10,     0,     0,     0,    62,     0,
       0,    64,    65,    66,    67,     0,     0,     0,     0,     0,
       0,     0,     0,   429,     0,     0,     0,     5,     6,     7,
       8,     9,     0,     0,    11,    12,    10,     0,     0,     0,
      13,    14,    15,    16,    17,    18,    19,    20,    21,    22,
      23,    24,     0,    25,    26,   448,     0,     0,     0,    28,
      29,    30,    31,    32,     0,     0,    11,    12,     0,    34,
       0,     0,    13,    14,    15,    16,    17,    18,    19,    20,
      21,    22,    23,    24,     0,    25,    26,     0,     0,     0,
       0,    28,    29,    30,    31,    32,    51,    52,     0,     0,
       0,    34,    54,    55,    56,    57,    58,    59,     0,     0,
       0,     0,     0,     0,    60,     0,     0,     0,     0,     0,
       0,    62,     0,     0,    64,    65,    66,    67,    51,    52,
       0,     0,     0,     0,    54,    55,    56,    57,    58,    59,
       5,     6,     7,     8,     9,     0,    60,     0,     0,    10,
       0,     0,     0,    62,     0,     0,    64,    65,    66,    67,
       0,     0,     0,     0,     0,     0,     0,     0,   534,     0,
       0,     0,     5,     6,     7,     8,     9,     0,     0,    11,
      12,    10,     0,     0,     0,    13,    14,    15,    16,    17,
      18,    19,    20,    21,    22,    23,    24,     0,    25,    26,
       0,     0,     0,     0,    28,    29,    30,    31,    32,     0,
       0,    11,    12,     0,    34,     0,     0,    13,    14,    15,
      16,    17,    18,    19,    20,    21,    22,    23,    24,     0,
      25,    26,     0,     0,     0,     0,    28,    29,    30,    31,
      32,    51,    52,     0,     0,     0,    34,    54,    55,    56,
      57,    58,    59,     0,     0,     0,     0,     0,     0,    60,
       0,     0,     0,     0,     0,     0,    62,     0,     0,    64,
      65,    66,    67,    51,    52,     0,     0,     0,     0,    54,
      55,    56,    57,    58,    59,     5,     6,     7,     8,     9,
       0,    60,     0,     0,    10,     0,     0,     0,    62,     0,
       0,    64,    65,    66,    67,   162,   163,   164,   165,   166,
     167,   168,   169,   170,   171,   172,   173,   174,   175,   176,
     177,   178,   179,   180,    11,    12,     0,     0,     0,     0,
      13,    14,    15,    16,    17,    18,    19,    20,    21,    22,
      23,    24,     0,    25,    26,   156,   157,   158,     0,    28,
      29,    30,   368,    32,     0,     0,     0,     0,     0,    34,
       0,   159,     0,   160,   161,   162,   163,   164,   165,   166,
     167,   168,   169,   170,   171,   172,   173,   174,   175,   176,
     177,   178,   179,   180,     0,     0,    51,    52,     0,     0,
       0,     0,    54,    55,    56,    57,    58,    59,     0,     0,
       0,     0,     0,     0,    60,   156,   157,   158,     0,     0,
       0,    62,     0,     0,    64,    65,    66,    67,     0,     0,
       0,   159,   589,   160,   161,   162,   163,   164,   165,   166,
     167,   168,   169,   170,   171,   172,   173,   174,   175,   176,
     177,   178,   179,   180,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,   156,   157,   158,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,   159,   537,   160,   161,   162,   163,   164,   165,   166,
     167,   168,   169,   170,   171,   172,   173,   174,   175,   176,
     177,   178,   179,   180,  -275,  -275,  -275,  -275,   169,   170,
     171,   172,   173,   174,   175,   176,   177,   178,   179,   180,
     156,   157,   158,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,   159,   590,   160,   161,
     162,   163,   164,   165,   166,   167,   168,   169,   170,   171,
     172,   173,   174,   175,   176,   177,   178,   179,   180,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
     156,   157,   158,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,   159,   181,   160,   161,
     162,   163,   164,   165,   166,   167,   168,   169,   170,   171,
     172,   173,   174,   175,   176,   177,   178,   179,   180,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,   156,   157,   158,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,   159,   222,   160,   161,   162,   163,   164,   165,   166,
     167,   168,   169,   170,   171,   172,   173,   174,   175,   176,
     177,   178,   179,   180,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,   156,   157,   158,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,   159,   223,   160,   161,   162,   163,   164,   165,   166,
     167,   168,   169,   170,   171,   172,   173,   174,   175,   176,
     177,   178,   179,   180,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,   156,
     157,   158,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,   159,   268,   160,   161,   162,
     163,   164,   165,   166,   167,   168,   169,   170,   171,   172,
     173,   174,   175,   176,   177,   178,   179,   180,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,   156,
     157,   158,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,   159,   316,   160,   161,   162,
     163,   164,   165,   166,   167,   168,   169,   170,   171,   172,
     173,   174,   175,   176,   177,   178,   179,   180,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,   156,   157,   158,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,   159,
     319,   160,   161,   162,   163,   164,   165,   166,   167,   168,
     169,   170,   171,   172,   173,   174,   175,   176,   177,   178,
     179,   180,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,   156,   157,   158,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,   159,
     320,   160,   161,   162,   163,   164,   165,   166,   167,   168,
     169,   170,   171,   172,   173,   174,   175,   176,   177,   178,
     179,   180,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,   156,   157,   158,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,   159,   336,   160,   161,   162,   163,   164,
     165,   166,   167,   168,   169,   170,   171,   172,   173,   174,
     175,   176,   177,   178,   179,   180,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,   156,   157,   158,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,   159,   403,   160,   161,   162,   163,   164,
     165,   166,   167,   168,   169,   170,   171,   172,   173,   174,
     175,   176,   177,   178,   179,   180,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,   156,   157,   158,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,   159,   545,   160,
     161,   162,   163,   164,   165,   166,   167,   168,   169,   170,
     171,   172,   173,   174,   175,   176,   177,   178,   179,   180,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,   156,   157,   158,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,   159,   639,   160,
     161,   162,   163,   164,   165,   166,   167,   168,   169,   170,
     171,   172,   173,   174,   175,   176,   177,   178,   179,   180,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,   156,   157,   158,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,   159,   647,   160,   161,   162,   163,   164,   165,   166,
     167,   168,   169,   170,   171,   172,   173,   174,   175,   176,
     177,   178,   179,   180,     0,     0,     0,     0,     0,     0,
       0,     0,     0,   156,   157,   158,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,   159,
     374,   160,   161,   162,   163,   164,   165,   166,   167,   168,
     169,   170,   171,   172,   173,   174,   175,   176,   177,   178,
     179,   180,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,   156,   157,   158,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,   159,   394,   160,   161,   162,   163,   164,
     165,   166,   167,   168,   169,   170,   171,   172,   173,   174,
     175,   176,   177,   178,   179,   180,     0,     0,     0,     0,
       0,     0,     0,     0,     0,   156,   157,   158,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,   159,   414,   160,   161,   162,   163,   164,   165,   166,
     167,   168,   169,   170,   171,   172,   173,   174,   175,   176,
     177,   178,   179,   180,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,   156,
     157,   158,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,   159,   434,   160,   161,   162,
     163,   164,   165,   166,   167,   168,   169,   170,   171,   172,
     173,   174,   175,   176,   177,   178,   179,   180,     0,     0,
       0,     0,     0,     0,     0,     0,     0,   156,   157,   158,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,   159,   495,   160,   161,   162,   163,   164,
     165,   166,   167,   168,   169,   170,   171,   172,   173,   174,
     175,   176,   177,   178,   179,   180,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,   156,   157,   158,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,   159,   542,   160,
     161,   162,   163,   164,   165,   166,   167,   168,   169,   170,
     171,   172,   173,   174,   175,   176,   177,   178,   179,   180,
     156,   157,   158,     0,     0,     0,     0,   362,     0,     0,
       0,     0,     0,     0,     0,     0,   159,   436,   160,   161,
     162,   163,   164,   165,   166,   167,   168,   169,   170,   171,
     172,   173,   174,   175,   176,   177,   178,   179,   180,     0,
       0,     0,     0,     0,   156,   157,   158,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
     159,   487,   160,   161,   162,   163,   164,   165,   166,   167,
     168,   169,   170,   171,   172,   173,   174,   175,   176,   177,
     178,   179,   180,   157,   158,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,   159,     0,
     160,   161,   162,   163,   164,   165,   166,   167,   168,   169,
     170,   171,   172,   173,   174,   175,   176,   177,   178,   179,
     180,   158,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,   159,     0,   160,   161,   162,
     163,   164,   165,   166,   167,   168,   169,   170,   171,   172,
     173,   174,   175,   176,   177,   178,   179,   180,   159,     0,
     160,   161,   162,   163,   164,   165,   166,   167,   168,   169,
     170,   171,   172,   173,   174,   175,   176,   177,   178,   179,
     180,   160,   161,   162,   163,   164,   165,   166,   167,   168,
     169,   170,   171,   172,   173,   174,   175,   176,   177,   178,
     179,   180,   161,   162,   163,   164,   165,   166,   167,   168,
     169,   170,   171,   172,   173,   174,   175,   176,   177,   178,
     179,   180,   163,   164,   165,   166,   167,   168,   169,   170,
     171,   172,   173,   174,   175,   176,   177,   178,   179,   180,
     164,   165,   166,   167,   168,   169,   170,   171,   172,   173,
     174,   175,   176,   177,   178,   179,   180
};

static const yytype_int16 yycheck[] =
{
       4,   129,    25,     5,     6,   404,     8,     9,    10,    11,
      12,    13,    14,   114,   312,    17,    18,    19,    20,    21,
      22,    23,     8,    26,     8,    26,     8,    60,     8,    60,
     470,   235,    46,    35,     8,     8,    31,   311,   463,    60,
      42,    43,    61,   317,    46,    69,   129,    71,     0,    69,
      69,    71,    71,     0,   126,    71,    71,   129,     8,   247,
      62,    15,    16,    13,    14,    15,    16,    17,    18,    19,
      20,    21,    22,    23,    24,    71,    71,     8,     8,     8,
       8,     8,    71,    71,   129,    77,    88,   108,   513,   129,
     515,   114,    91,    92,   127,   110,   127,    90,    91,    92,
      50,    51,    97,   127,   106,    50,    51,   121,   132,   111,
     298,   113,   132,   132,   118,   138,   132,   132,   120,   121,
     129,   123,    15,    16,   398,    71,   127,    69,   131,   128,
     127,   127,    25,    31,   322,   128,   132,   129,   342,   343,
      45,    46,    47,   132,   132,   131,   148,   131,   547,   131,
     152,   131,   129,    46,   129,   157,   130,   130,   342,   343,
     162,   163,   164,   165,   166,   167,   168,   169,   170,   171,
     172,   173,   174,   175,   176,   177,   178,   179,   180,   129,
     130,   621,   184,   185,   186,   187,   188,   189,   190,   191,
     192,   193,   194,   195,   634,   209,   198,   199,   496,   130,
     130,   130,   130,   130,   408,   129,    31,   209,   210,    64,
      65,   213,   129,   417,   418,    90,    91,    92,   406,   407,
     129,   114,    91,    92,   408,    64,    65,    66,   121,   231,
     129,    95,    96,   417,   418,    95,    96,   129,   102,   427,
     129,   429,   102,    64,    65,   138,    71,    90,    91,    92,
     143,   144,   145,   128,    69,   108,    71,    72,   260,   128,
     448,   129,    13,   267,   128,    64,    65,    66,   128,   131,
      77,   273,    97,   275,   276,   277,   278,   131,   107,   380,
     128,   445,    36,    37,    38,    39,    40,    41,    42,    43,
      44,    45,    46,    47,   129,   459,   129,   311,    90,    91,
      92,    80,     8,   317,    65,    66,    67,   511,   131,   311,
      88,    88,    69,    69,   518,   317,   209,    69,   130,   523,
     508,   525,    71,    69,   130,   127,   130,   511,    42,    43,
      44,    45,    46,    47,   518,     8,   136,    26,     8,   523,
     504,   525,   130,   129,    13,   129,   534,    13,   131,   129,
      69,    60,   128,   246,   247,   129,   520,   380,   130,   130,
     362,   108,   364,   129,    69,   127,   570,     8,   261,    13,
     130,   109,    13,    14,    15,    16,    17,    18,    19,    20,
      21,    22,    23,    24,   398,   387,   570,   401,   131,    13,
     131,   595,   131,   397,   598,    71,   398,    13,   129,   401,
     528,   529,   404,   405,    71,   298,   410,     8,   109,    50,
      51,   595,   130,     8,   598,    71,   136,   130,   311,   623,
     136,    13,   130,    87,   317,   128,   130,    81,   130,   322,
      13,   433,   131,   597,   131,   131,    71,    71,   109,   623,
     442,   443,   127,    69,    69,   129,   610,   130,   452,   451,
      71,   131,   616,    60,   131,    13,   349,   131,    26,   131,
      66,   625,    69,   128,    71,    72,   630,    74,    75,    76,
     129,    42,    43,    85,   129,    66,   640,   129,   131,   130,
      26,   645,   484,    83,   130,   487,   131,   380,   129,   130,
     127,   493,   131,   657,   658,   128,    67,    68,    69,   349,
     267,   108,   584,   456,   588,   398,    77,   233,   401,   476,
     473,   298,    84,   406,   407,   494,   123,   124,   125,   442,
     127,   128,   482,   425,   496,    -1,    -1,    -1,   421,   136,
      -1,    -1,   425,    -1,   427,    -1,   429,    -1,    -1,    -1,
     111,   112,   113,   114,   115,   547,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,   555,    -1,   448,    -1,    -1,    -1,    -1,
      13,    14,    15,    16,    17,    18,    19,    20,    21,    22,
      23,    24,    -1,    -1,   578,    13,    14,    15,    16,    17,
      18,    19,    20,    21,    22,    23,    24,    -1,    -1,   482,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,    50,    51,    -1,
      -1,    -1,    -1,    -1,   606,    -1,    -1,     3,     4,     5,
       6,     7,    50,    51,    -1,   508,    12,    -1,    -1,    -1,
      -1,    -1,   624,    -1,   628,    32,    33,    34,    35,    36,
      37,    38,    39,    40,    41,    42,    43,    44,    45,    46,
      47,   534,    -1,    -1,   648,    -1,    42,    43,    -1,    -1,
      88,    -1,    48,    49,    50,    51,    52,    53,    54,    55,
      56,    57,    58,    59,    -1,    61,    62,    63,    -1,    -1,
      -1,    67,    68,    69,    70,    71,   129,    73,   131,    -1,
      -1,    77,    78,    79,    80,    -1,    82,    -1,    84,    -1,
      86,   129,    -1,    89,    -1,    -1,    -1,    93,    94,    95,
      96,    -1,    98,    99,   100,   101,    -1,   103,   104,   105,
     106,    -1,    -1,    -1,   110,   111,   112,   113,   114,   115,
       3,     4,     5,     6,     7,    -1,   122,    -1,    -1,    12,
      -1,   127,    -1,   129,    -1,   131,   132,   133,   134,   135,
      -1,    -1,    -1,    26,    13,    14,    15,    16,    17,    18,
      19,    20,    21,    22,    23,    24,    -1,    -1,    -1,    42,
      43,    -1,    -1,    -1,    -1,    48,    49,    50,    51,    52,
      53,    54,    55,    56,    57,    58,    59,    -1,    61,    62,
      63,    50,    51,    -1,    67,    68,    69,    70,    71,    -1,
      73,    -1,    -1,    -1,    77,    78,    79,    80,    -1,    82,
      -1,    84,    -1,    86,    -1,    -1,    89,    -1,    -1,    -1,
      93,    94,    -1,    -1,    -1,    98,    99,   100,   101,    -1,
     103,   104,   105,    -1,    -1,    -1,    -1,   110,   111,   112,
     113,   114,   115,     3,     4,     5,     6,     7,    -1,   122,
      -1,    -1,    12,    -1,   127,    -1,   129,    -1,   131,   132,
     133,   134,   135,    -1,    -1,    -1,    26,    -1,    -1,    -1,
     129,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,    42,    43,    -1,    -1,    -1,    -1,    48,    49,
      50,    51,    52,    53,    54,    55,    56,    57,    58,    59,
      -1,    61,    62,    63,    -1,    -1,    -1,    67,    68,    69,
      70,    71,    -1,    73,    -1,    -1,    60,    77,    78,    79,
      80,    -1,    82,    -1,    84,    69,    86,    71,    72,    89,
      74,    75,    76,    93,    94,    -1,    -1,    -1,    98,    99,
     100,   101,    -1,   103,   104,   105,    -1,    -1,    -1,    -1,
     110,   111,   112,   113,   114,   115,     3,     4,     5,     6,
       7,    -1,   122,    -1,   108,    12,    -1,   127,    -1,   129,
      -1,   131,   132,   133,   134,   135,    -1,    -1,    -1,    26,
     124,   125,    -1,   127,   128,    -1,    -1,    -1,    -1,   133,
      -1,    -1,   136,    -1,    -1,    42,    43,    -1,    -1,    -1,
      -1,    48,    49,    50,    51,    52,    53,    54,    55,    56,
      57,    58,    59,    -1,    61,    62,    63,    -1,    -1,    -1,
      67,    68,    69,    70,    71,    -1,    73,    -1,    -1,    60,
      77,    78,    79,    80,    -1,    82,    -1,    84,    69,    86,
      71,    72,    89,    74,    75,    76,    93,    94,    -1,    -1,
      -1,    98,    99,   100,   101,    -1,   103,   104,   105,    -1,
      -1,    -1,    -1,   110,   111,   112,   113,   114,   115,     3,
       4,     5,     6,     7,    -1,   122,    -1,   108,    12,    -1,
     127,    -1,   129,    -1,   131,   132,   133,   134,   135,    -1,
      -1,    -1,    26,   124,   125,    -1,   127,   128,    -1,    -1,
      -1,    -1,    -1,   134,    -1,   136,    -1,    -1,    42,    43,
      -1,    -1,    -1,    -1,    48,    49,    50,    51,    52,    53,
      54,    55,    56,    57,    58,    59,    -1,    61,    62,    63,
      -1,    -1,    -1,    67,    68,    69,    70,    71,    -1,    73,
      -1,    -1,    60,    77,    78,    79,    80,    -1,    82,    -1,
      84,    69,    86,    71,    72,    89,    74,    75,    76,    93,
      94,    -1,    -1,    -1,    98,    99,   100,   101,    -1,   103,
     104,   105,    -1,    -1,    -1,    -1,   110,   111,   112,   113,
     114,   115,     3,     4,     5,     6,     7,    -1,   122,    -1,
     108,    12,    -1,   127,    -1,   129,    -1,   131,   132,   133,
     134,   135,    -1,    -1,    -1,    -1,   124,   125,    -1,   127,
     128,    -1,    -1,    -1,    -1,    -1,    -1,   135,   136,    -1,
      -1,    42,    43,    -1,    -1,    -1,    -1,    48,    49,    50,
      51,    52,    53,    54,    55,    56,    57,    58,    59,    -1,
      61,    62,    63,    -1,    -1,    -1,    67,    68,    69,    70,
      71,    -1,    73,    -1,    -1,    -1,    77,    78,    79,    80,
      -1,    82,    -1,    84,    -1,    86,    -1,    -1,    89,    -1,
      -1,    -1,    93,    94,    -1,    -1,    -1,    98,    99,   100,
     101,    -1,   103,   104,   105,    -1,    -1,    -1,    -1,   110,
     111,   112,   113,   114,   115,     3,     4,     5,     6,     7,
      -1,   122,    -1,    -1,    12,    -1,   127,    -1,   129,    -1,
     131,   132,   133,   134,   135,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,     3,     4,     5,
       6,     7,    -1,    -1,    42,    43,    12,    -1,    -1,    -1,
      48,    49,    50,    51,    52,    53,    54,    55,    56,    57,
      58,    59,    -1,    61,    62,    -1,    -1,    -1,    -1,    67,
      68,    69,    70,    71,    -1,    -1,    42,    43,    -1,    77,
      -1,    -1,    48,    49,    50,    51,    52,    53,    54,    55,
      56,    57,    58,    59,    -1,    61,    62,    -1,    -1,    -1,
      -1,    67,    68,    69,    70,    71,   104,   105,    -1,    -1,
      -1,    77,   110,   111,   112,   113,   114,   115,    -1,    -1,
      -1,    -1,    -1,    -1,   122,    -1,    -1,    -1,    -1,    -1,
      -1,   129,    -1,   131,   132,   133,   134,   135,   104,   105,
      -1,    -1,    -1,    -1,   110,   111,   112,   113,   114,   115,
       3,     4,     5,     6,     7,    -1,   122,    -1,    -1,    12,
      -1,    -1,    -1,   129,    -1,   131,   132,   133,   134,   135,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,     3,     4,     5,     6,     7,    -1,    -1,    42,
      43,    12,    -1,    -1,    -1,    48,    49,    50,    51,    52,
      53,    54,    55,    56,    57,    58,    59,    -1,    61,    62,
      -1,    -1,    -1,    -1,    67,    68,    69,    70,    71,    -1,
      -1,    42,    43,    -1,    77,    -1,    -1,    48,    49,    50,
      51,    52,    53,    54,    55,    56,    57,    58,    59,    -1,
      61,    62,    -1,    -1,    -1,    -1,    67,    68,    69,    70,
      71,   104,   105,    -1,    -1,    -1,    77,   110,   111,   112,
     113,   114,   115,    -1,    -1,    -1,    -1,    -1,    -1,   122,
      -1,    -1,    -1,    -1,    -1,    -1,   129,    -1,   131,   132,
     133,   134,   135,   104,   105,    -1,    -1,    -1,    -1,   110,
     111,   112,   113,   114,   115,     3,     4,     5,     6,     7,
      -1,   122,    -1,    -1,    12,    -1,    -1,    -1,   129,   130,
      -1,   132,   133,   134,   135,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,    31,    -1,    -1,    -1,     3,     4,     5,
       6,     7,    -1,    -1,    42,    43,    12,    -1,    -1,    -1,
      48,    49,    50,    51,    52,    53,    54,    55,    56,    57,
      58,    59,    -1,    61,    62,    31,    -1,    -1,    -1,    67,
      68,    69,    70,    71,    -1,    -1,    42,    43,    -1,    77,
      -1,    -1,    48,    49,    50,    51,    52,    53,    54,    55,
      56,    57,    58,    59,    -1,    61,    62,    -1,    -1,    -1,
      -1,    67,    68,    69,    70,    71,   104,   105,    -1,    -1,
      -1,    77,   110,   111,   112,   113,   114,   115,    -1,    -1,
      -1,    -1,    -1,    -1,   122,    -1,    -1,    -1,    -1,    -1,
      -1,   129,    -1,    -1,   132,   133,   134,   135,   104,   105,
      -1,    -1,    -1,    -1,   110,   111,   112,   113,   114,   115,
       3,     4,     5,     6,     7,    -1,   122,    -1,    -1,    12,
      -1,    -1,    -1,   129,    -1,    -1,   132,   133,   134,   135,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    31,    -1,
      -1,    -1,     3,     4,     5,     6,     7,    -1,    -1,    42,
      43,    12,    -1,    -1,    -1,    48,    49,    50,    51,    52,
      53,    54,    55,    56,    57,    58,    59,    -1,    61,    62,
      31,    -1,    -1,    -1,    67,    68,    69,    70,    71,    -1,
      -1,    42,    43,    -1,    77,    -1,    -1,    48,    49,    50,
      51,    52,    53,    54,    55,    56,    57,    58,    59,    -1,
      61,    62,    -1,    -1,    -1,    -1,    67,    68,    69,    70,
      71,   104,   105,    -1,    -1,    -1,    77,   110,   111,   112,
     113,   114,   115,    -1,    -1,    -1,    -1,    -1,    -1,   122,
      -1,    -1,    -1,    -1,    -1,    -1,   129,    -1,    -1,   132,
     133,   134,   135,   104,   105,    -1,    -1,    -1,    -1,   110,
     111,   112,   113,   114,   115,     3,     4,     5,     6,     7,
      -1,   122,    -1,    -1,    12,    -1,    -1,    -1,   129,    -1,
      -1,   132,   133,   134,   135,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,    31,    -1,    -1,    -1,     3,     4,     5,
       6,     7,    -1,    -1,    42,    43,    12,    -1,    -1,    -1,
      48,    49,    50,    51,    52,    53,    54,    55,    56,    57,
      58,    59,    -1,    61,    62,    31,    -1,    -1,    -1,    67,
      68,    69,    70,    71,    -1,    -1,    42,    43,    -1,    77,
      -1,    -1,    48,    49,    50,    51,    52,    53,    54,    55,
      56,    57,    58,    59,    -1,    61,    62,    -1,    -1,    -1,
      -1,    67,    68,    69,    70,    71,   104,   105,    -1,    -1,
      -1,    77,   110,   111,   112,   113,   114,   115,    -1,    -1,
      -1,    -1,    -1,    -1,   122,    -1,    -1,    -1,    -1,    -1,
      -1,   129,    -1,    -1,   132,   133,   134,   135,   104,   105,
      -1,    -1,    -1,    -1,   110,   111,   112,   113,   114,   115,
       3,     4,     5,     6,     7,    -1,   122,    -1,    -1,    12,
      -1,    -1,    -1,   129,    -1,    -1,   132,   133,   134,   135,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    31,    -1,
      -1,    -1,     3,     4,     5,     6,     7,    -1,    -1,    42,
      43,    12,    -1,    -1,    -1,    48,    49,    50,    51,    52,
      53,    54,    55,    56,    57,    58,    59,    -1,    61,    62,
      -1,    -1,    -1,    -1,    67,    68,    69,    70,    71,    -1,
      -1,    42,    43,    -1,    77,    -1,    -1,    48,    49,    50,
      51,    52,    53,    54,    55,    56,    57,    58,    59,    -1,
      61,    62,    -1,    -1,    -1,    -1,    67,    68,    69,    70,
      71,   104,   105,    -1,    -1,    -1,    77,   110,   111,   112,
     113,   114,   115,    -1,    -1,    -1,    -1,    -1,    -1,   122,
      -1,    -1,    -1,    -1,    -1,    -1,   129,    -1,    -1,   132,
     133,   134,   135,   104,   105,    -1,    -1,    -1,    -1,   110,
     111,   112,   113,   114,   115,     3,     4,     5,     6,     7,
      -1,   122,    -1,    -1,    12,    -1,    -1,    -1,   129,    -1,
      -1,   132,   133,   134,   135,    29,    30,    31,    32,    33,
      34,    35,    36,    37,    38,    39,    40,    41,    42,    43,
      44,    45,    46,    47,    42,    43,    -1,    -1,    -1,    -1,
      48,    49,    50,    51,    52,    53,    54,    55,    56,    57,
      58,    59,    -1,    61,    62,     9,    10,    11,    -1,    67,
      68,    69,    70,    71,    -1,    -1,    -1,    -1,    -1,    77,
      -1,    25,    -1,    27,    28,    29,    30,    31,    32,    33,
      34,    35,    36,    37,    38,    39,    40,    41,    42,    43,
      44,    45,    46,    47,    -1,    -1,   104,   105,    -1,    -1,
      -1,    -1,   110,   111,   112,   113,   114,   115,    -1,    -1,
      -1,    -1,    -1,    -1,   122,     9,    10,    11,    -1,    -1,
      -1,   129,    -1,    -1,   132,   133,   134,   135,    -1,    -1,
      -1,    25,    26,    27,    28,    29,    30,    31,    32,    33,
      34,    35,    36,    37,    38,    39,    40,    41,    42,    43,
      44,    45,    46,    47,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,     9,    10,    11,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,    25,   136,    27,    28,    29,    30,    31,    32,    33,
      34,    35,    36,    37,    38,    39,    40,    41,    42,    43,
      44,    45,    46,    47,    32,    33,    34,    35,    36,    37,
      38,    39,    40,    41,    42,    43,    44,    45,    46,    47,
       9,    10,    11,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,    25,   131,    27,    28,
      29,    30,    31,    32,    33,    34,    35,    36,    37,    38,
      39,    40,    41,    42,    43,    44,    45,    46,    47,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
       9,    10,    11,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,    25,   131,    27,    28,
      29,    30,    31,    32,    33,    34,    35,    36,    37,    38,
      39,    40,    41,    42,    43,    44,    45,    46,    47,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,     9,    10,    11,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,    25,   131,    27,    28,    29,    30,    31,    32,    33,
      34,    35,    36,    37,    38,    39,    40,    41,    42,    43,
      44,    45,    46,    47,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,     9,    10,    11,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,    25,   131,    27,    28,    29,    30,    31,    32,    33,
      34,    35,    36,    37,    38,    39,    40,    41,    42,    43,
      44,    45,    46,    47,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,     9,
      10,    11,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    25,   130,    27,    28,    29,
      30,    31,    32,    33,    34,    35,    36,    37,    38,    39,
      40,    41,    42,    43,    44,    45,    46,    47,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,     9,
      10,    11,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    25,   130,    27,    28,    29,
      30,    31,    32,    33,    34,    35,    36,    37,    38,    39,
      40,    41,    42,    43,    44,    45,    46,    47,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,     9,    10,    11,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    25,
     130,    27,    28,    29,    30,    31,    32,    33,    34,    35,
      36,    37,    38,    39,    40,    41,    42,    43,    44,    45,
      46,    47,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,     9,    10,    11,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    25,
     130,    27,    28,    29,    30,    31,    32,    33,    34,    35,
      36,    37,    38,    39,    40,    41,    42,    43,    44,    45,
      46,    47,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,     9,    10,    11,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,    25,   130,    27,    28,    29,    30,    31,
      32,    33,    34,    35,    36,    37,    38,    39,    40,    41,
      42,    43,    44,    45,    46,    47,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,     9,    10,    11,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,    25,   130,    27,    28,    29,    30,    31,
      32,    33,    34,    35,    36,    37,    38,    39,    40,    41,
      42,    43,    44,    45,    46,    47,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,     9,    10,    11,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,    25,   130,    27,
      28,    29,    30,    31,    32,    33,    34,    35,    36,    37,
      38,    39,    40,    41,    42,    43,    44,    45,    46,    47,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,     9,    10,    11,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,    25,   130,    27,
      28,    29,    30,    31,    32,    33,    34,    35,    36,    37,
      38,    39,    40,    41,    42,    43,    44,    45,    46,    47,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,     9,    10,    11,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,    25,   130,    27,    28,    29,    30,    31,    32,    33,
      34,    35,    36,    37,    38,    39,    40,    41,    42,    43,
      44,    45,    46,    47,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,     9,    10,    11,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    25,
     128,    27,    28,    29,    30,    31,    32,    33,    34,    35,
      36,    37,    38,    39,    40,    41,    42,    43,    44,    45,
      46,    47,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,     9,    10,    11,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,    25,   128,    27,    28,    29,    30,    31,
      32,    33,    34,    35,    36,    37,    38,    39,    40,    41,
      42,    43,    44,    45,    46,    47,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,     9,    10,    11,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,    25,   128,    27,    28,    29,    30,    31,    32,    33,
      34,    35,    36,    37,    38,    39,    40,    41,    42,    43,
      44,    45,    46,    47,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,     9,
      10,    11,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    25,   128,    27,    28,    29,
      30,    31,    32,    33,    34,    35,    36,    37,    38,    39,
      40,    41,    42,    43,    44,    45,    46,    47,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,     9,    10,    11,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,    25,   128,    27,    28,    29,    30,    31,
      32,    33,    34,    35,    36,    37,    38,    39,    40,    41,
      42,    43,    44,    45,    46,    47,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,     9,    10,    11,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,    25,   128,    27,
      28,    29,    30,    31,    32,    33,    34,    35,    36,    37,
      38,    39,    40,    41,    42,    43,    44,    45,    46,    47,
       9,    10,    11,    -1,    -1,    -1,    -1,   109,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,    25,    26,    27,    28,
      29,    30,    31,    32,    33,    34,    35,    36,    37,    38,
      39,    40,    41,    42,    43,    44,    45,    46,    47,    -1,
      -1,    -1,    -1,    -1,     9,    10,    11,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      25,   109,    27,    28,    29,    30,    31,    32,    33,    34,
      35,    36,    37,    38,    39,    40,    41,    42,    43,    44,
      45,    46,    47,    10,    11,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    25,    -1,
      27,    28,    29,    30,    31,    32,    33,    34,    35,    36,
      37,    38,    39,    40,    41,    42,    43,    44,    45,    46,
      47,    11,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    25,    -1,    27,    28,    29,
      30,    31,    32,    33,    34,    35,    36,    37,    38,    39,
      40,    41,    42,    43,    44,    45,    46,    47,    25,    -1,
      27,    28,    29,    30,    31,    32,    33,    34,    35,    36,
      37,    38,    39,    40,    41,    42,    43,    44,    45,    46,
      47,    27,    28,    29,    30,    31,    32,    33,    34,    35,
      36,    37,    38,    39,    40,    41,    42,    43,    44,    45,
      46,    47,    28,    29,    30,    31,    32,    33,    34,    35,
      36,    37,    38,    39,    40,    41,    42,    43,    44,    45,
      46,    47,    30,    31,    32,    33,    34,    35,    36,    37,
      38,    39,    40,    41,    42,    43,    44,    45,    46,    47,
      31,    32,    33,    34,    35,    36,    37,    38,    39,    40,
      41,    42,    43,    44,    45,    46,    47
};

/* YYSTOS[STATE-NUM] -- The symbol kind of the accessing symbol of
   state STATE-NUM.  */
static const yytype_int16 yystos[] =
{
       0,   138,   139,     0,   140,     3,     4,     5,     6,     7,
      12,    42,    43,    48,    49,    50,    51,    52,    53,    54,
      55,    56,    57,    58,    59,    61,    62,    63,    67,    68,
      69,    70,    71,    73,    77,    78,    79,    80,    82,    84,
      86,    89,    93,    94,    95,    96,    98,    99,   100,   101,
     103,   104,   105,   106,   110,   111,   112,   113,   114,   115,
     122,   127,   129,   131,   132,   133,   134,   135,   141,   145,
     146,   167,   168,   211,   222,   229,   231,   235,   236,   238,
     239,   241,   242,   243,   251,   261,   235,   235,   129,   235,
     235,   235,   235,   235,   235,   235,   238,   239,   238,   235,
     235,   235,   235,   235,   235,   235,   221,    69,   226,   236,
     239,   129,   227,   129,   126,   129,   207,   235,   153,   129,
     129,   129,   163,   129,   131,   235,   131,   235,   171,   169,
     131,   211,   235,   239,    77,   129,   166,    71,   132,   196,
     197,    71,   198,   129,   129,   129,    69,   129,   129,   257,
     142,   235,   127,   257,   257,   257,     9,    10,    11,    25,
      27,    28,    29,    30,    31,    32,    33,    34,    35,    36,
      37,    38,    39,    40,    41,    42,    43,    44,    45,    46,
      47,   131,    50,    51,    13,    14,    15,    16,    17,    18,
      19,    20,    21,    22,    23,    24,   129,   108,    60,   127,
     132,   242,   235,   235,   214,   130,   235,   235,   226,   223,
       8,   131,   145,   151,   208,   209,   235,   211,   237,   239,
     129,   235,   131,   131,    31,   205,   205,   131,   131,    77,
     131,   127,   236,     8,   131,    13,     8,   131,   164,   165,
     239,   239,   262,   239,   107,   173,   212,    31,   235,   255,
     256,    60,    69,    71,    72,    74,    75,    76,   108,   123,
     124,   125,   127,   128,   136,   258,   128,   143,   130,   235,
     133,   134,   135,   217,   235,   218,   219,   215,   216,   235,
     235,   235,   235,   235,   235,   235,   235,   235,   235,   235,
     235,   235,   235,   235,   235,   235,   235,   235,    31,   235,
     235,   235,   235,   235,   235,   235,   235,   235,   235,   235,
     235,   224,   240,   235,   244,   235,   130,   129,   228,   130,
     130,   129,    31,   194,   195,   211,   239,   235,    80,   235,
     131,     8,    88,    88,    69,   179,   130,    69,    69,   130,
     235,   197,    42,    43,    69,   111,   229,   230,    71,     8,
     130,     8,   130,   130,    69,   127,   110,   239,   252,   253,
     237,   239,   109,   130,     8,   233,    60,   108,    70,   235,
     239,   144,   145,   167,   128,   235,   235,   235,   235,   235,
      61,    69,   222,   237,   239,   194,    69,   127,   241,   245,
     247,   249,   250,   136,   128,   194,    26,   147,   225,   237,
     130,     8,   129,   130,   155,   210,   161,   159,    13,     8,
     130,   158,   172,   170,   128,   230,   230,   129,    13,   165,
     131,   263,   174,   199,   129,     8,   130,    31,   235,    31,
     235,   259,    69,    60,   128,   128,    26,   226,   130,   235,
     248,   108,    60,   127,   130,   149,   145,   194,    31,   211,
     239,   154,   152,   208,   235,   237,   237,   230,    69,    26,
     145,   178,    26,   127,   180,    31,    71,    97,   192,   193,
     129,   230,   232,   234,   230,   239,   127,    95,    96,   102,
     128,   200,   254,   253,    13,   237,   237,   109,    69,    71,
      72,   260,   235,   220,   213,   128,   246,   244,   235,   142,
     148,   130,   237,   235,    26,   145,   185,   131,   109,   175,
     175,    13,   142,   131,   181,   131,   181,    71,    13,    71,
     129,     8,   192,   109,   130,     8,   233,   199,   203,   201,
      71,   206,   252,   235,    31,   235,   136,   136,   235,   228,
     247,   136,   128,   150,   186,   130,   142,   156,   237,   130,
     130,   230,    87,   181,    90,    91,    92,   181,   128,   230,
     142,    31,    71,    97,   130,   230,   230,   128,   205,   205,
      13,     8,   131,   130,   237,   128,   188,    64,    65,   190,
     131,    81,   208,   162,   160,   131,    90,   131,   235,    26,
     131,   184,   128,   130,    71,    13,    71,   127,   109,    69,
      69,   230,    71,    64,    65,   191,   129,   145,   131,   130,
      26,   145,   177,   177,   131,   184,   183,   131,   230,   142,
     230,   204,   202,    13,   129,    26,    66,   235,   157,   142,
     182,   142,   128,   192,   129,   230,   235,   142,   131,   130,
      26,   145,   176,    85,   142,   129,   192,   130,   187,   142,
     131,   142,   130,    26,   145,    83,   130,   127,   189,   131,
     131,   142,   142,   128
};

/* YYR1[RULE-NUM] -- Symbol kind of the left-hand side of rule RULE-NUM.  */
static const yytype_int16 yyr1[] =
{
       0,   137,   138,   140,   139,   139,   141,   141,   143,   142,
     142,   144,   144,   145,   146,   147,   148,   146,   149,   150,
     146,   151,   152,   146,   153,   154,   146,   155,   156,   157,
     146,   158,   146,   146,   146,   146,   146,   146,   146,   146,
     146,   146,   146,   146,   146,   146,   146,   159,   160,   146,
     161,   162,   146,   163,   146,   146,   164,   164,   165,   166,
     166,   167,   169,   170,   168,   171,   172,   168,   173,   168,
     174,   168,   175,   175,   176,   176,   177,   177,   178,   178,
     179,   179,   180,   180,   180,   180,   181,   182,   181,   183,
     181,   184,   184,   185,   185,   186,   187,   186,   188,   189,
     188,   190,   190,   191,   191,   192,   192,   193,   193,   193,
     193,   193,   193,   193,   193,   194,   194,   195,   195,   195,
     195,   195,   195,   196,   196,   197,   197,   197,   198,   198,
     198,   198,   199,   199,   200,   201,   202,   200,   203,   204,
     200,   205,   205,   206,   206,   206,   206,   207,   207,   207,
     208,   208,   210,   209,   209,   212,   211,   211,   211,   211,
     213,   211,   214,   211,   211,   211,   211,   211,   211,   211,
     211,   211,   211,   211,   211,   211,   211,   211,   211,   215,
     211,   216,   211,   217,   211,   218,   211,   211,   211,   211,
     211,   211,   211,   211,   211,   211,   211,   211,   211,   211,
     211,   211,   211,   211,   211,   211,   211,   211,   211,   211,
     211,   211,   219,   220,   211,   211,   211,   211,   211,   211,
     211,   211,   211,   211,   211,   221,   211,   211,   211,   211,
     211,   223,   222,   224,   222,   225,   222,   226,   226,   227,
     227,   227,   228,   228,   229,   229,   229,   229,   229,   229,
     229,   230,   230,   230,   230,   230,   231,   231,   231,   231,
     231,   231,   232,   232,   233,   233,   234,   234,   234,   234,
     235,   235,   236,   237,   238,   239,   240,   239,   241,   241,
     242,   242,   242,   243,   243,   244,   244,   245,   246,   245,
     247,   248,   247,   249,   249,   249,   250,   250,   251,   251,
     252,   252,   253,   254,   253,   253,   255,   255,   256,   256,
     256,   256,   256,   256,   256,   256,   257,   257,   257,   257,
     257,   257,   257,   257,   257,   257,   257,   257,   258,   259,
     258,   258,   258,   258,   258,   260,   260,   260,   261,   261,
     261,   261,   261,   261,   261,   262,   263,   262
};

/* YYR2[RULE-NUM] -- Number of symbols on the right-hand side of rule RULE-NUM.  */
static const yytype_int8 yyr2[] =
{
       0,     2,     1,     0,     3,     0,     1,     1,     0,     3,
       0,     1,     1,     1,     3,     0,     0,     9,     0,     0,
      12,     0,     0,     7,     0,     0,     9,     0,     0,     0,
      12,     0,     6,     2,     3,     2,     3,     2,     3,     3,
       3,     3,     3,     1,     2,     3,     5,     0,     0,    10,
       0,     0,    10,     0,     6,     1,     1,     3,     1,     1,
       3,     1,     0,     0,    11,     0,     0,    10,     0,     6,
       0,     8,     0,     2,     1,     4,     1,     4,     1,     4,
       3,     5,     3,     4,     4,     5,     0,     0,     6,     0,
       5,     1,     1,     1,     4,     0,     0,     7,     0,     0,
       8,     0,     2,     0,     3,     1,     0,     1,     2,     2,
       3,     3,     4,     4,     5,     1,     0,     1,     1,     2,
       3,     3,     4,     3,     1,     1,     2,     4,     3,     5,
       1,     3,     2,     0,     3,     0,     0,    11,     0,     0,
      10,     0,     1,     3,     5,     1,     3,     0,     3,     1,
       0,     1,     0,     4,     1,     0,     7,     3,     4,     4,
       0,     7,     0,     4,     3,     3,     3,     3,     3,     3,
       3,     3,     3,     3,     3,     2,     2,     2,     2,     0,
       4,     0,     4,     0,     4,     0,     4,     3,     3,     3,
       3,     3,     3,     3,     3,     3,     3,     3,     3,     2,
       2,     2,     2,     3,     3,     3,     3,     3,     3,     3,
       3,     3,     0,     0,     7,     1,     1,     2,     2,     2,
       2,     2,     2,     2,     2,     0,     3,     1,     4,     3,
       2,     0,     5,     0,     5,     0,     7,     1,     1,     0,
       2,     3,     0,     3,     1,     1,     1,     1,     1,     1,
       1,     1,     1,     2,     2,     4,     1,     1,     1,     3,
       3,     3,     0,     2,     0,     1,     5,     3,     3,     1,
       1,     1,     1,     1,     1,     1,     0,     4,     1,     2,
       4,     4,     1,     1,     4,     0,     1,     1,     0,     4,
       1,     0,     2,     4,     4,     1,     1,     3,     1,     2,
       3,     1,     1,     0,     5,     0,     0,     2,     5,     3,
       3,     1,     6,     4,     4,     2,     2,     2,     2,     2,
       2,     2,     2,     2,     2,     2,     2,     0,     1,     0,
       5,     3,     3,     6,     3,     1,     1,     1,     4,     4,
       2,     2,     4,     2,     2,     1,     0,     4
};


enum { YYENOMEM = -2 };

#define yyerrok         (yyerrstatus = 0)
#define yyclearin       (yychar = YYEMPTY)

#define YYACCEPT        goto yyacceptlab
#define YYABORT         goto yyabortlab
#define YYERROR         goto yyerrorlab
#define YYNOMEM         goto yyexhaustedlab


#define YYRECOVERING()  (!!yyerrstatus)

#define YYBACKUP(Token, Value)                                    \
  do                                                              \
    if (yychar == YYEMPTY)                                        \
      {                                                           \
        yychar = (Token);                                         \
        yylval = (Value);                                         \
        YYPOPSTACK (yylen);                                       \
        yystate = *yyssp;                                         \
        goto yybackup;                                            \
      }                                                           \
    else                                                          \
      {                                                           \
        yyerror (tsrm_ls, YY_("syntax error: cannot back up")); \
        YYERROR;                                                  \
      }                                                           \
  while (0)

/* Backward compatibility with an undocumented macro.
   Use YYerror or YYUNDEF. */
#define YYERRCODE YYUNDEF


/* Enable debugging if requested.  */
#if YYDEBUG

# ifndef YYFPRINTF
#  include <stdio.h> /* INFRINGES ON USER NAME SPACE */
#  define YYFPRINTF fprintf
# endif

# define YYDPRINTF(Args)                        \
do {                                            \
  if (yydebug)                                  \
    YYFPRINTF Args;                             \
} while (0)




# define YY_SYMBOL_PRINT(Title, Kind, Value, Location)                    \
do {                                                                      \
  if (yydebug)                                                            \
    {                                                                     \
      YYFPRINTF (stderr, "%s ", Title);                                   \
      yy_symbol_print (stderr,                                            \
                  Kind, Value, tsrm_ls); \
      YYFPRINTF (stderr, "\n");                                           \
    }                                                                     \
} while (0)


/*-----------------------------------.
| Print this symbol's value on YYO.  |
`-----------------------------------*/

static void
yy_symbol_value_print (FILE *yyo,
                       yysymbol_kind_t yykind, YYSTYPE const * const yyvaluep, void *tsrm_ls)
{
  FILE *yyoutput = yyo;
  YY_USE (yyoutput);
  YY_USE (tsrm_ls);
  if (!yyvaluep)
    return;
  YY_IGNORE_MAYBE_UNINITIALIZED_BEGIN
  YY_USE (yykind);
  YY_IGNORE_MAYBE_UNINITIALIZED_END
}


/*---------------------------.
| Print this symbol on YYO.  |
`---------------------------*/

static void
yy_symbol_print (FILE *yyo,
                 yysymbol_kind_t yykind, YYSTYPE const * const yyvaluep, void *tsrm_ls)
{
  YYFPRINTF (yyo, "%s %s (",
             yykind < YYNTOKENS ? "token" : "nterm", yysymbol_name (yykind));

  yy_symbol_value_print (yyo, yykind, yyvaluep, tsrm_ls);
  YYFPRINTF (yyo, ")");
}

/*------------------------------------------------------------------.
| yy_stack_print -- Print the state stack from its BOTTOM up to its |
| TOP (included).                                                   |
`------------------------------------------------------------------*/

static void
yy_stack_print (yy_state_t *yybottom, yy_state_t *yytop)
{
  YYFPRINTF (stderr, "Stack now");
  for (; yybottom <= yytop; yybottom++)
    {
      int yybot = *yybottom;
      YYFPRINTF (stderr, " %d", yybot);
    }
  YYFPRINTF (stderr, "\n");
}

# define YY_STACK_PRINT(Bottom, Top)                            \
do {                                                            \
  if (yydebug)                                                  \
    yy_stack_print ((Bottom), (Top));                           \
} while (0)


/*------------------------------------------------.
| Report that the YYRULE is going to be reduced.  |
`------------------------------------------------*/

static void
yy_reduce_print (yy_state_t *yyssp, YYSTYPE *yyvsp,
                 int yyrule, void *tsrm_ls)
{
  int yylno = yyrline[yyrule];
  int yynrhs = yyr2[yyrule];
  int yyi;
  YYFPRINTF (stderr, "Reducing stack by rule %d (line %d):\n",
             yyrule - 1, yylno);
  /* The symbols being reduced.  */
  for (yyi = 0; yyi < yynrhs; yyi++)
    {
      YYFPRINTF (stderr, "   $%d = ", yyi + 1);
      yy_symbol_print (stderr,
                       YY_ACCESSING_SYMBOL (+yyssp[yyi + 1 - yynrhs]),
                       &yyvsp[(yyi + 1) - (yynrhs)], tsrm_ls);
      YYFPRINTF (stderr, "\n");
    }
}

# define YY_REDUCE_PRINT(Rule)          \
do {                                    \
  if (yydebug)                          \
    yy_reduce_print (yyssp, yyvsp, Rule, tsrm_ls); \
} while (0)

/* Nonzero means print parse trace.  It is left uninitialized so that
   multiple parsers can coexist.  */
int yydebug;
#else /* !YYDEBUG */
# define YYDPRINTF(Args) ((void) 0)
# define YY_SYMBOL_PRINT(Title, Kind, Value, Location)
# define YY_STACK_PRINT(Bottom, Top)
# define YY_REDUCE_PRINT(Rule)
#endif /* !YYDEBUG */


/* YYINITDEPTH -- initial size of the parser's stacks.  */
#ifndef YYINITDEPTH
# define YYINITDEPTH 200
#endif

/* YYMAXDEPTH -- maximum size the stacks can grow to (effective only
   if the built-in stack extension method is used).

   Do not make this value too large; the results are undefined if
   YYSTACK_ALLOC_MAXIMUM < YYSTACK_BYTES (YYMAXDEPTH)
   evaluated with infinite-precision integer arithmetic.  */

#ifndef YYMAXDEPTH
# define YYMAXDEPTH 10000
#endif


/* Context of a parse error.  */
typedef struct
{
  yy_state_t *yyssp;
  yysymbol_kind_t yytoken;
} yypcontext_t;

/* Put in YYARG at most YYARGN of the expected tokens given the
   current YYCTX, and return the number of tokens stored in YYARG.  If
   YYARG is null, return the number of expected tokens (guaranteed to
   be less than YYNTOKENS).  Return YYENOMEM on memory exhaustion.
   Return 0 if there are more than YYARGN expected tokens, yet fill
   YYARG up to YYARGN. */
static int
yypcontext_expected_tokens (const yypcontext_t *yyctx,
                            yysymbol_kind_t yyarg[], int yyargn)
{
  /* Actual size of YYARG. */
  int yycount = 0;
  int yyn = yypact[+*yyctx->yyssp];
  if (!yypact_value_is_default (yyn))
    {
      /* Start YYX at -YYN if negative to avoid negative indexes in
         YYCHECK.  In other words, skip the first -YYN actions for
         this state because they are default actions.  */
      int yyxbegin = yyn < 0 ? -yyn : 0;
      /* Stay within bounds of both yycheck and yytname.  */
      int yychecklim = YYLAST - yyn + 1;
      int yyxend = yychecklim < YYNTOKENS ? yychecklim : YYNTOKENS;
      int yyx;
      for (yyx = yyxbegin; yyx < yyxend; ++yyx)
        if (yycheck[yyx + yyn] == yyx && yyx != YYSYMBOL_YYerror
            && !yytable_value_is_error (yytable[yyx + yyn]))
          {
            if (!yyarg)
              ++yycount;
            else if (yycount == yyargn)
              return 0;
            else
              yyarg[yycount++] = YY_CAST (yysymbol_kind_t, yyx);
          }
    }
  if (yyarg && yycount == 0 && 0 < yyargn)
    yyarg[0] = YYSYMBOL_YYEMPTY;
  return yycount;
}




#ifndef yystrlen
# if defined __GLIBC__ && defined _STRING_H
#  define yystrlen(S) (YY_CAST (YYPTRDIFF_T, strlen (S)))
# else
/* Return the length of YYSTR.  */
static YYPTRDIFF_T
yystrlen (const char *yystr)
{
  YYPTRDIFF_T yylen;
  for (yylen = 0; yystr[yylen]; yylen++)
    continue;
  return yylen;
}
# endif
#endif

#ifndef yystpcpy
# if defined __GLIBC__ && defined _STRING_H && defined _GNU_SOURCE
#  define yystpcpy stpcpy
# else
/* Copy YYSRC to YYDEST, returning the address of the terminating '\0' in
   YYDEST.  */
static char *
yystpcpy (char *yydest, const char *yysrc)
{
  char *yyd = yydest;
  const char *yys = yysrc;

  while ((*yyd++ = *yys++) != '\0')
    continue;

  return yyd - 1;
}
# endif
#endif

#ifndef yytnamerr
/* Copy to YYRES the contents of YYSTR after stripping away unnecessary
   quotes and backslashes, so that it's suitable for yyerror.  The
   heuristic is that double-quoting is unnecessary unless the string
   contains an apostrophe, a comma, or backslash (other than
   backslash-backslash).  YYSTR is taken from yytname.  If YYRES is
   null, do not copy; instead, return the length of what the result
   would have been.  */
static YYPTRDIFF_T
yytnamerr (char *yyres, const char *yystr)
{
  if (*yystr == '"')
    {
      YYPTRDIFF_T yyn = 0;
      char const *yyp = yystr;
      for (;;)
        switch (*++yyp)
          {
          case '\'':
          case ',':
            goto do_not_strip_quotes;

          case '\\':
            if (*++yyp != '\\')
              goto do_not_strip_quotes;
            else
              goto append;

          append:
          default:
            if (yyres)
              yyres[yyn] = *yyp;
            yyn++;
            break;

          case '"':
            if (yyres)
              yyres[yyn] = '\0';
            return yyn;
          }
    do_not_strip_quotes: ;
    }

  if (yyres)
    return yystpcpy (yyres, yystr) - yyres;
  else
    return yystrlen (yystr);
}
#endif


static int
yy_syntax_error_arguments (const yypcontext_t *yyctx,
                           yysymbol_kind_t yyarg[], int yyargn)
{
  /* Actual size of YYARG. */
  int yycount = 0;
  /* There are many possibilities here to consider:
     - If this state is a consistent state with a default action, then
       the only way this function was invoked is if the default action
       is an error action.  In that case, don't check for expected
       tokens because there are none.
     - The only way there can be no lookahead present (in yychar) is if
       this state is a consistent state with a default action.  Thus,
       detecting the absence of a lookahead is sufficient to determine
       that there is no unexpected or expected token to report.  In that
       case, just report a simple "syntax error".
     - Don't assume there isn't a lookahead just because this state is a
       consistent state with a default action.  There might have been a
       previous inconsistent state, consistent state with a non-default
       action, or user semantic action that manipulated yychar.
     - Of course, the expected token list depends on states to have
       correct lookahead information, and it depends on the parser not
       to perform extra reductions after fetching a lookahead from the
       scanner and before detecting a syntax error.  Thus, state merging
       (from LALR or IELR) and default reductions corrupt the expected
       token list.  However, the list is correct for canonical LR with
       one exception: it will still contain any token that will not be
       accepted due to an error action in a later state.
  */
  if (yyctx->yytoken != YYSYMBOL_YYEMPTY)
    {
      int yyn;
      if (yyarg)
        yyarg[yycount] = yyctx->yytoken;
      ++yycount;
      yyn = yypcontext_expected_tokens (yyctx,
                                        yyarg ? yyarg + 1 : yyarg, yyargn - 1);
      if (yyn == YYENOMEM)
        return YYENOMEM;
      else
        yycount += yyn;
    }
  return yycount;
}

/* Copy into *YYMSG, which is of size *YYMSG_ALLOC, an error message
   about the unexpected token YYTOKEN for the state stack whose top is
   YYSSP.

   Return 0 if *YYMSG was successfully written.  Return -1 if *YYMSG is
   not large enough to hold the message.  In that case, also set
   *YYMSG_ALLOC to the required number of bytes.  Return YYENOMEM if the
   required number of bytes is too large to store.  */
static int
yysyntax_error (YYPTRDIFF_T *yymsg_alloc, char **yymsg,
                const yypcontext_t *yyctx)
{
  enum { YYARGS_MAX = 5 };
  /* Internationalized format string. */
  const char *yyformat = YY_NULLPTR;
  /* Arguments of yyformat: reported tokens (one for the "unexpected",
     one per "expected"). */
  yysymbol_kind_t yyarg[YYARGS_MAX];
  /* Cumulated lengths of YYARG.  */
  YYPTRDIFF_T yysize = 0;

  /* Actual size of YYARG. */
  int yycount = yy_syntax_error_arguments (yyctx, yyarg, YYARGS_MAX);
  if (yycount == YYENOMEM)
    return YYENOMEM;

  switch (yycount)
    {
#define YYCASE_(N, S)                       \
      case N:                               \
        yyformat = S;                       \
        break
    default: /* Avoid compiler warnings. */
      YYCASE_(0, YY_("syntax error"));
      YYCASE_(1, YY_("syntax error, unexpected %s"));
      YYCASE_(2, YY_("syntax error, unexpected %s, expecting %s"));
      YYCASE_(3, YY_("syntax error, unexpected %s, expecting %s or %s"));
      YYCASE_(4, YY_("syntax error, unexpected %s, expecting %s or %s or %s"));
      YYCASE_(5, YY_("syntax error, unexpected %s, expecting %s or %s or %s or %s"));
#undef YYCASE_
    }

  /* Compute error message size.  Don't count the "%s"s, but reserve
     room for the terminator.  */
  yysize = yystrlen (yyformat) - 2 * yycount + 1;
  {
    int yyi;
    for (yyi = 0; yyi < yycount; ++yyi)
      {
        YYPTRDIFF_T yysize1
          = yysize + yytnamerr (YY_NULLPTR, yytname[yyarg[yyi]]);
        if (yysize <= yysize1 && yysize1 <= YYSTACK_ALLOC_MAXIMUM)
          yysize = yysize1;
        else
          return YYENOMEM;
      }
  }

  if (*yymsg_alloc < yysize)
    {
      *yymsg_alloc = 2 * yysize;
      if (! (yysize <= *yymsg_alloc
             && *yymsg_alloc <= YYSTACK_ALLOC_MAXIMUM))
        *yymsg_alloc = YYSTACK_ALLOC_MAXIMUM;
      return -1;
    }

  /* Avoid sprintf, as that infringes on the user's name space.
     Don't have undefined behavior even if the translation
     produced a string with the wrong number of "%s"s.  */
  {
    char *yyp = *yymsg;
    int yyi = 0;
    while ((*yyp = *yyformat) != '\0')
      if (*yyp == '%' && yyformat[1] == 's' && yyi < yycount)
        {
          yyp += yytnamerr (yyp, yytname[yyarg[yyi++]]);
          yyformat += 2;
        }
      else
        {
          ++yyp;
          ++yyformat;
        }
  }
  return 0;
}


/*-----------------------------------------------.
| Release the memory associated to this symbol.  |
`-----------------------------------------------*/

static void
yydestruct (const char *yymsg,
            yysymbol_kind_t yykind, YYSTYPE *yyvaluep, void *tsrm_ls)
{
  YY_USE (yyvaluep);
  YY_USE (tsrm_ls);
  if (!yymsg)
    yymsg = "Deleting";
  YY_SYMBOL_PRINT (yymsg, yykind, yyvaluep, yylocationp);

  YY_IGNORE_MAYBE_UNINITIALIZED_BEGIN
  YY_USE (yykind);
  YY_IGNORE_MAYBE_UNINITIALIZED_END
}






/*----------.
| yyparse.  |
`----------*/

int
yyparse (void *tsrm_ls)
{
/* Lookahead token kind.  */
int yychar;


/* The semantic value of the lookahead symbol.  */
/* Default value used for initialization, for pacifying older GCCs
   or non-GCC compilers.  */
YY_INITIAL_VALUE (static YYSTYPE yyval_default;)
YYSTYPE yylval YY_INITIAL_VALUE (= yyval_default);

    /* Number of syntax errors so far.  */
    int yynerrs YY_ATTRIBUTE_UNUSED = 0;

    yy_state_fast_t yystate = 0;
    /* Number of tokens to shift before error messages enabled.  */
    int yyerrstatus = 0;

    /* Refer to the stacks through separate pointers, to allow yyoverflow
       to reallocate them elsewhere.  */

    /* Their size.  */
    YYPTRDIFF_T yystacksize = YYINITDEPTH;

    /* The state stack: array, bottom, top.  */
    yy_state_t yyssa[YYINITDEPTH];
    yy_state_t *yyss = yyssa;
    yy_state_t *yyssp = yyss;

    /* The semantic value stack: array, bottom, top.  */
    YYSTYPE yyvsa[YYINITDEPTH];
    YYSTYPE *yyvs = yyvsa;
    YYSTYPE *yyvsp = yyvs;

  int yyn;
  /* The return value of yyparse.  */
  int yyresult;
  /* Lookahead symbol kind.  */
  yysymbol_kind_t yytoken = YYSYMBOL_YYEMPTY;
  /* The variables used to return semantic value and location from the
     action routines.  */
  YYSTYPE yyval;

  /* Buffer for error messages, and its allocated size.  */
  char yymsgbuf[128];
  char *yymsg = yymsgbuf;
  YYPTRDIFF_T yymsg_alloc = sizeof yymsgbuf;

#define YYPOPSTACK(N)   (yyvsp -= (N), yyssp -= (N))

  /* The number of symbols on the RHS of the reduced rule.
     Keep to zero when no symbol should be popped.  */
  int yylen = 0;

  YYDPRINTF ((stderr, "Starting parse\n"));

  yychar = YYEMPTY; /* Cause a token to be read.  */

  goto yysetstate;


/*------------------------------------------------------------.
| yynewstate -- push a new state, which is found in yystate.  |
`------------------------------------------------------------*/
yynewstate:
  /* In all cases, when you get here, the value and location stacks
     have just been pushed.  So pushing a state here evens the stacks.  */
  yyssp++;


/*--------------------------------------------------------------------.
| yysetstate -- set current state (the top of the stack) to yystate.  |
`--------------------------------------------------------------------*/
yysetstate:
  YYDPRINTF ((stderr, "Entering state %d\n", yystate));
  YY_ASSERT (0 <= yystate && yystate < YYNSTATES);
  YY_IGNORE_USELESS_CAST_BEGIN
  *yyssp = YY_CAST (yy_state_t, yystate);
  YY_IGNORE_USELESS_CAST_END
  YY_STACK_PRINT (yyss, yyssp);

  if (yyss + yystacksize - 1 <= yyssp)
#if !defined yyoverflow && !defined YYSTACK_RELOCATE
    YYNOMEM;
#else
    {
      /* Get the current used size of the three stacks, in elements.  */
      YYPTRDIFF_T yysize = yyssp - yyss + 1;

# if defined yyoverflow
      {
        /* Give user a chance to reallocate the stack.  Use copies of
           these so that the &'s don't force the real ones into
           memory.  */
        yy_state_t *yyss1 = yyss;
        YYSTYPE *yyvs1 = yyvs;

        /* Each stack pointer address is followed by the size of the
           data in use in that stack, in bytes.  This used to be a
           conditional around just the two extra args, but that might
           be undefined if yyoverflow is a macro.  */
        yyoverflow (YY_("memory exhausted"),
                    &yyss1, yysize * YYSIZEOF (*yyssp),
                    &yyvs1, yysize * YYSIZEOF (*yyvsp),
                    &yystacksize);
        yyss = yyss1;
        yyvs = yyvs1;
      }
# else /* defined YYSTACK_RELOCATE */
      /* Extend the stack our own way.  */
      if (YYMAXDEPTH <= yystacksize)
        YYNOMEM;
      yystacksize *= 2;
      if (YYMAXDEPTH < yystacksize)
        yystacksize = YYMAXDEPTH;

      {
        yy_state_t *yyss1 = yyss;
        union yyalloc *yyptr =
          YY_CAST (union yyalloc *,
                   YYSTACK_ALLOC (YY_CAST (YYSIZE_T, YYSTACK_BYTES (yystacksize))));
        if (! yyptr)
          YYNOMEM;
        YYSTACK_RELOCATE (yyss_alloc, yyss);
        YYSTACK_RELOCATE (yyvs_alloc, yyvs);
#  undef YYSTACK_RELOCATE
        if (yyss1 != yyssa)
          YYSTACK_FREE (yyss1);
      }
# endif

      yyssp = yyss + yysize - 1;
      yyvsp = yyvs + yysize - 1;

      YY_IGNORE_USELESS_CAST_BEGIN
      YYDPRINTF ((stderr, "Stack size increased to %ld\n",
                  YY_CAST (long, yystacksize)));
      YY_IGNORE_USELESS_CAST_END

      if (yyss + yystacksize - 1 <= yyssp)
        YYABORT;
    }
#endif /* !defined yyoverflow && !defined YYSTACK_RELOCATE */


  if (yystate == YYFINAL)
    YYACCEPT;

  goto yybackup;


/*-----------.
| yybackup.  |
`-----------*/
yybackup:
  /* Do appropriate processing given the current state.  Read a
     lookahead token if we need one and don't already have one.  */

  /* First try to decide what to do without reference to lookahead token.  */
  yyn = yypact[yystate];
  if (yypact_value_is_default (yyn))
    goto yydefault;

  /* Not known => get a lookahead token if don't already have one.  */

  /* YYCHAR is either empty, or end-of-input, or a valid lookahead.  */
  if (yychar == YYEMPTY)
    {
      YYDPRINTF ((stderr, "Reading a token\n"));
      yychar = yylex (&yylval);
    }

  if (yychar <= END)
    {
      yychar = END;
      yytoken = YYSYMBOL_YYEOF;
      YYDPRINTF ((stderr, "Now at end of input.\n"));
    }
  else if (yychar == YYerror)
    {
      /* The scanner already issued an error message, process directly
         to error recovery.  But do not keep the error token as
         lookahead, it is too special and may lead us to an endless
         loop in error recovery. */
      yychar = YYUNDEF;
      yytoken = YYSYMBOL_YYerror;
      goto yyerrlab1;
    }
  else
    {
      yytoken = YYTRANSLATE (yychar);
      YY_SYMBOL_PRINT ("Next token is", yytoken, &yylval, &yylloc);
    }

  /* If the proper action on seeing token YYTOKEN is to reduce or to
     detect an error, take that action.  */
  yyn += yytoken;
  if (yyn < 0 || YYLAST < yyn || yycheck[yyn] != yytoken)
    goto yydefault;
  yyn = yytable[yyn];
  if (yyn <= 0)
    {
      if (yytable_value_is_error (yyn))
        goto yyerrlab;
      yyn = -yyn;
      goto yyreduce;
    }

  /* Count tokens shifted since error; after three, turn off error
     status.  */
  if (yyerrstatus)
    yyerrstatus--;

  /* Shift the lookahead token.  */
  YY_SYMBOL_PRINT ("Shifting", yytoken, &yylval, &yylloc);
  yystate = yyn;
  YY_IGNORE_MAYBE_UNINITIALIZED_BEGIN
  *++yyvsp = yylval;
  YY_IGNORE_MAYBE_UNINITIALIZED_END

  /* Discard the shifted token.  */
  yychar = YYEMPTY;
  goto yynewstate;


/*-----------------------------------------------------------.
| yydefault -- do the default action for the current state.  |
`-----------------------------------------------------------*/
yydefault:
  yyn = yydefact[yystate];
  if (yyn == 0)
    goto yyerrlab;
  goto yyreduce;


/*-----------------------------.
| yyreduce -- do a reduction.  |
`-----------------------------*/
yyreduce:
  /* yyn is the number of a rule to reduce with.  */
  yylen = yyr2[yyn];

  /* If YYLEN is nonzero, implement the default value of the action:
     '$$ = $1'.

     Otherwise, the following line sets YYVAL to garbage.
     This behavior is undocumented and Bison
     users should not rely upon it.  Assigning to YYVAL
     unconditionally makes the parser a bit smaller, and it avoids a
     GCC warning that YYVAL may be used uninitialized.  */
  yyval = yyvsp[1-yylen];


  YY_REDUCE_PRINT (yyn);
  switch (yyn)
    {
  case 3: /* $@1: %empty  */
#line 151 "/home/src/php-legacy/php4-fpm_production/Zend/zend_language_parser.y"
                                    { zend_do_extended_info(TSRMLS_C); }
#line 2747 "Zend/zend_language_parser.c"
    break;

  case 4: /* top_statement_list: top_statement_list $@1 top_statement  */
#line 151 "/home/src/php-legacy/php4-fpm_production/Zend/zend_language_parser.y"
                                                                                       { HANDLE_INTERACTIVE(); }
#line 2753 "Zend/zend_language_parser.c"
    break;

  case 7: /* top_statement: declaration_statement  */
#line 158 "/home/src/php-legacy/php4-fpm_production/Zend/zend_language_parser.y"
                                        { zend_do_early_binding(TSRMLS_C); }
#line 2759 "Zend/zend_language_parser.c"
    break;

  case 8: /* $@2: %empty  */
#line 163 "/home/src/php-legacy/php4-fpm_production/Zend/zend_language_parser.y"
                                      { zend_do_extended_info(TSRMLS_C); }
#line 2765 "Zend/zend_language_parser.c"
    break;

  case 9: /* inner_statement_list: inner_statement_list $@2 inner_statement  */
#line 163 "/home/src/php-legacy/php4-fpm_production/Zend/zend_language_parser.y"
                                                                                           { HANDLE_INTERACTIVE(); }
#line 2771 "Zend/zend_language_parser.c"
    break;

  case 13: /* statement: unticked_statement  */
#line 175 "/home/src/php-legacy/php4-fpm_production/Zend/zend_language_parser.y"
                                   { zend_do_ticks(TSRMLS_C); }
#line 2777 "Zend/zend_language_parser.c"
    break;

  case 15: /* $@3: %empty  */
#line 181 "/home/src/php-legacy/php4-fpm_production/Zend/zend_language_parser.y"
                                  { zend_do_if_cond(&yyvsp[-1], &yyvsp[0] TSRMLS_CC); }
#line 2783 "Zend/zend_language_parser.c"
    break;

  case 16: /* $@4: %empty  */
#line 181 "/home/src/php-legacy/php4-fpm_production/Zend/zend_language_parser.y"
                                                                                     { zend_do_if_after_statement(&yyvsp[-2], 1 TSRMLS_CC); }
#line 2789 "Zend/zend_language_parser.c"
    break;

  case 17: /* unticked_statement: T_IF '(' expr ')' $@3 statement $@4 elseif_list else_single  */
#line 181 "/home/src/php-legacy/php4-fpm_production/Zend/zend_language_parser.y"
                                                                                                                                                               { zend_do_if_end(TSRMLS_C); }
#line 2795 "Zend/zend_language_parser.c"
    break;

  case 18: /* $@5: %empty  */
#line 182 "/home/src/php-legacy/php4-fpm_production/Zend/zend_language_parser.y"
                                      { zend_do_if_cond(&yyvsp[-2], &yyvsp[-1] TSRMLS_CC); }
#line 2801 "Zend/zend_language_parser.c"
    break;

  case 19: /* $@6: %empty  */
#line 182 "/home/src/php-legacy/php4-fpm_production/Zend/zend_language_parser.y"
                                                                                                    { zend_do_if_after_statement(&yyvsp[-3], 1 TSRMLS_CC); }
#line 2807 "Zend/zend_language_parser.c"
    break;

  case 20: /* unticked_statement: T_IF '(' expr ')' ':' $@5 inner_statement_list $@6 new_elseif_list new_else_single T_ENDIF ';'  */
#line 182 "/home/src/php-legacy/php4-fpm_production/Zend/zend_language_parser.y"
                                                                                                                                                                                                  { zend_do_if_end(TSRMLS_C); }
#line 2813 "Zend/zend_language_parser.c"
    break;

  case 21: /* $@7: %empty  */
#line 183 "/home/src/php-legacy/php4-fpm_production/Zend/zend_language_parser.y"
                            { yyvsp[-1].u.opline_num = get_next_op_number(CG(active_op_array));  }
#line 2819 "Zend/zend_language_parser.c"
    break;

  case 22: /* $@8: %empty  */
#line 183 "/home/src/php-legacy/php4-fpm_production/Zend/zend_language_parser.y"
                                                                                                      { zend_do_while_cond(&yyvsp[-1], &yyvsp[0] TSRMLS_CC); }
#line 2825 "Zend/zend_language_parser.c"
    break;

  case 23: /* unticked_statement: T_WHILE '(' $@7 expr ')' $@8 while_statement  */
#line 183 "/home/src/php-legacy/php4-fpm_production/Zend/zend_language_parser.y"
                                                                                                                                                                  { zend_do_while_end(&yyvsp[-6], &yyvsp[-2] TSRMLS_CC); }
#line 2831 "Zend/zend_language_parser.c"
    break;

  case 24: /* $@9: %empty  */
#line 184 "/home/src/php-legacy/php4-fpm_production/Zend/zend_language_parser.y"
                     { yyvsp[0].u.opline_num = get_next_op_number(CG(active_op_array));  zend_do_do_while_begin(TSRMLS_C); }
#line 2837 "Zend/zend_language_parser.c"
    break;

  case 25: /* $@10: %empty  */
#line 184 "/home/src/php-legacy/php4-fpm_production/Zend/zend_language_parser.y"
                                                                                                                                             { yyvsp[0].u.opline_num = get_next_op_number(CG(active_op_array)); }
#line 2843 "Zend/zend_language_parser.c"
    break;

  case 26: /* unticked_statement: T_DO $@9 statement T_WHILE '(' $@10 expr ')' ';'  */
#line 184 "/home/src/php-legacy/php4-fpm_production/Zend/zend_language_parser.y"
                                                                                                                                                                                                                         { zend_do_do_while_end(&yyvsp[-8], &yyvsp[-4], &yyvsp[-2] TSRMLS_CC); }
#line 2849 "Zend/zend_language_parser.c"
    break;

  case 27: /* $@11: %empty  */
#line 188 "/home/src/php-legacy/php4-fpm_production/Zend/zend_language_parser.y"
                            { zend_do_free(&yyvsp[-1] TSRMLS_CC); yyvsp[0].u.opline_num = get_next_op_number(CG(active_op_array)); }
#line 2855 "Zend/zend_language_parser.c"
    break;

  case 28: /* $@12: %empty  */
#line 190 "/home/src/php-legacy/php4-fpm_production/Zend/zend_language_parser.y"
                            { zend_do_extended_info(TSRMLS_C); zend_do_for_cond(&yyvsp[-1], &yyvsp[0] TSRMLS_CC); }
#line 2861 "Zend/zend_language_parser.c"
    break;

  case 29: /* $@13: %empty  */
#line 192 "/home/src/php-legacy/php4-fpm_production/Zend/zend_language_parser.y"
                            { zend_do_free(&yyvsp[-1] TSRMLS_CC); zend_do_for_before_statement(&yyvsp[-6], &yyvsp[-3] TSRMLS_CC); }
#line 2867 "Zend/zend_language_parser.c"
    break;

  case 30: /* unticked_statement: T_FOR '(' for_expr ';' $@11 for_expr ';' $@12 for_expr ')' $@13 for_statement  */
#line 193 "/home/src/php-legacy/php4-fpm_production/Zend/zend_language_parser.y"
                                      { zend_do_for_end(&yyvsp[-5] TSRMLS_CC); }
#line 2873 "Zend/zend_language_parser.c"
    break;

  case 31: /* $@14: %empty  */
#line 194 "/home/src/php-legacy/php4-fpm_production/Zend/zend_language_parser.y"
                                        { zend_do_switch_cond(&yyvsp[-1] TSRMLS_CC); }
#line 2879 "Zend/zend_language_parser.c"
    break;

  case 32: /* unticked_statement: T_SWITCH '(' expr ')' $@14 switch_case_list  */
#line 194 "/home/src/php-legacy/php4-fpm_production/Zend/zend_language_parser.y"
                                                                                                 { zend_do_switch_end(&yyvsp[0] TSRMLS_CC); }
#line 2885 "Zend/zend_language_parser.c"
    break;

  case 33: /* unticked_statement: T_BREAK ';'  */
#line 195 "/home/src/php-legacy/php4-fpm_production/Zend/zend_language_parser.y"
                                                        { zend_do_brk_cont(ZEND_BRK, NULL TSRMLS_CC); }
#line 2891 "Zend/zend_language_parser.c"
    break;

  case 34: /* unticked_statement: T_BREAK expr ';'  */
#line 196 "/home/src/php-legacy/php4-fpm_production/Zend/zend_language_parser.y"
                                                { zend_do_brk_cont(ZEND_BRK, &yyvsp[-1] TSRMLS_CC); }
#line 2897 "Zend/zend_language_parser.c"
    break;

  case 35: /* unticked_statement: T_CONTINUE ';'  */
#line 197 "/home/src/php-legacy/php4-fpm_production/Zend/zend_language_parser.y"
                                                { zend_do_brk_cont(ZEND_CONT, NULL TSRMLS_CC); }
#line 2903 "Zend/zend_language_parser.c"
    break;

  case 36: /* unticked_statement: T_CONTINUE expr ';'  */
#line 198 "/home/src/php-legacy/php4-fpm_production/Zend/zend_language_parser.y"
                                                { zend_do_brk_cont(ZEND_CONT, &yyvsp[-1] TSRMLS_CC); }
#line 2909 "Zend/zend_language_parser.c"
    break;

  case 37: /* unticked_statement: T_RETURN ';'  */
#line 199 "/home/src/php-legacy/php4-fpm_production/Zend/zend_language_parser.y"
                                                                        { zend_do_return(NULL, 0 TSRMLS_CC); }
#line 2915 "Zend/zend_language_parser.c"
    break;

  case 38: /* unticked_statement: T_RETURN expr_without_variable ';'  */
#line 200 "/home/src/php-legacy/php4-fpm_production/Zend/zend_language_parser.y"
                                                        { zend_do_return(&yyvsp[-1], 0 TSRMLS_CC); }
#line 2921 "Zend/zend_language_parser.c"
    break;

  case 39: /* unticked_statement: T_RETURN cvar ';'  */
#line 201 "/home/src/php-legacy/php4-fpm_production/Zend/zend_language_parser.y"
                                                                        { zend_do_return(&yyvsp[-1], 1 TSRMLS_CC); }
#line 2927 "Zend/zend_language_parser.c"
    break;

  case 43: /* unticked_statement: T_INLINE_HTML  */
#line 205 "/home/src/php-legacy/php4-fpm_production/Zend/zend_language_parser.y"
                                                { zend_do_echo(&yyvsp[0] TSRMLS_CC); }
#line 2933 "Zend/zend_language_parser.c"
    break;

  case 44: /* unticked_statement: expr ';'  */
#line 206 "/home/src/php-legacy/php4-fpm_production/Zend/zend_language_parser.y"
                                                        { zend_do_free(&yyvsp[-1] TSRMLS_CC); }
#line 2939 "Zend/zend_language_parser.c"
    break;

  case 45: /* unticked_statement: T_USE use_filename ';'  */
#line 207 "/home/src/php-legacy/php4-fpm_production/Zend/zend_language_parser.y"
                                                { zend_error(E_COMPILE_ERROR,"use: Not yet supported. Please use include_once() or require_once()");  zval_dtor(&yyvsp[-1].u.constant); }
#line 2945 "Zend/zend_language_parser.c"
    break;

  case 47: /* $@15: %empty  */
#line 209 "/home/src/php-legacy/php4-fpm_production/Zend/zend_language_parser.y"
                                          { zend_do_foreach_begin(&yyvsp[-3], &yyvsp[-1], &yyvsp[-2], &yyvsp[0], 1 TSRMLS_CC); }
#line 2951 "Zend/zend_language_parser.c"
    break;

  case 48: /* $@16: %empty  */
#line 209 "/home/src/php-legacy/php4-fpm_production/Zend/zend_language_parser.y"
                                                                                                                                      { zend_do_foreach_cont(&yyvsp[-2], &yyvsp[-1], &yyvsp[-4], &yyvsp[-7] TSRMLS_CC); }
#line 2957 "Zend/zend_language_parser.c"
    break;

  case 49: /* unticked_statement: T_FOREACH '(' w_cvar T_AS $@15 w_cvar foreach_optional_arg ')' $@16 foreach_statement  */
#line 209 "/home/src/php-legacy/php4-fpm_production/Zend/zend_language_parser.y"
                                                                                                                                                                                                                { zend_do_foreach_end(&yyvsp[-9], &yyvsp[-8] TSRMLS_CC); }
#line 2963 "Zend/zend_language_parser.c"
    break;

  case 50: /* $@17: %empty  */
#line 210 "/home/src/php-legacy/php4-fpm_production/Zend/zend_language_parser.y"
                                                         { zend_do_foreach_begin(&yyvsp[-3], &yyvsp[-1], &yyvsp[-2], &yyvsp[0], 0 TSRMLS_CC); }
#line 2969 "Zend/zend_language_parser.c"
    break;

  case 51: /* $@18: %empty  */
#line 210 "/home/src/php-legacy/php4-fpm_production/Zend/zend_language_parser.y"
                                                                                                                                                     { zend_do_foreach_cont(&yyvsp[-2], &yyvsp[-1], &yyvsp[-4], &yyvsp[-7] TSRMLS_CC); }
#line 2975 "Zend/zend_language_parser.c"
    break;

  case 52: /* unticked_statement: T_FOREACH '(' expr_without_variable T_AS $@17 w_cvar foreach_optional_arg ')' $@18 foreach_statement  */
#line 210 "/home/src/php-legacy/php4-fpm_production/Zend/zend_language_parser.y"
                                                                                                                                                                                                                               { zend_do_foreach_end(&yyvsp[-9], &yyvsp[-8] TSRMLS_CC); }
#line 2981 "Zend/zend_language_parser.c"
    break;

  case 53: /* $@19: %empty  */
#line 211 "/home/src/php-legacy/php4-fpm_production/Zend/zend_language_parser.y"
                          { yyvsp[0].u.opline_num = get_next_op_number(CG(active_op_array)); zend_do_declare_begin(TSRMLS_C); }
#line 2987 "Zend/zend_language_parser.c"
    break;

  case 54: /* unticked_statement: T_DECLARE $@19 '(' declare_list ')' declare_statement  */
#line 211 "/home/src/php-legacy/php4-fpm_production/Zend/zend_language_parser.y"
                                                                                                                                                                 {zend_do_declare_end(&yyvsp[-5] TSRMLS_CC); }
#line 2993 "Zend/zend_language_parser.c"
    break;

  case 58: /* unset_variable: cvar  */
#line 221 "/home/src/php-legacy/php4-fpm_production/Zend/zend_language_parser.y"
                        { zend_do_end_variable_parse(BP_VAR_UNSET, 0 TSRMLS_CC); zend_do_unset(&yyvsp[0] TSRMLS_CC); }
#line 2999 "Zend/zend_language_parser.c"
    break;

  case 59: /* use_filename: T_CONSTANT_ENCAPSED_STRING  */
#line 225 "/home/src/php-legacy/php4-fpm_production/Zend/zend_language_parser.y"
                                                                { yyval = yyvsp[0]; }
#line 3005 "Zend/zend_language_parser.c"
    break;

  case 60: /* use_filename: '(' T_CONSTANT_ENCAPSED_STRING ')'  */
#line 226 "/home/src/php-legacy/php4-fpm_production/Zend/zend_language_parser.y"
                                                        { yyval = yyvsp[-1]; }
#line 3011 "Zend/zend_language_parser.c"
    break;

  case 61: /* declaration_statement: unticked_declaration_statement  */
#line 231 "/home/src/php-legacy/php4-fpm_production/Zend/zend_language_parser.y"
                                                { zend_do_ticks(TSRMLS_C); }
#line 3017 "Zend/zend_language_parser.c"
    break;

  case 62: /* $@20: %empty  */
#line 236 "/home/src/php-legacy/php4-fpm_production/Zend/zend_language_parser.y"
                           { yyvsp[0].u.opline_num = CG(zend_lineno); }
#line 3023 "Zend/zend_language_parser.c"
    break;

  case 63: /* $@21: %empty  */
#line 236 "/home/src/php-legacy/php4-fpm_production/Zend/zend_language_parser.y"
                                                                                        { zend_do_begin_function_declaration(&yyvsp[-3], &yyvsp[0], 0, yyvsp[-1].op_type TSRMLS_CC); }
#line 3029 "Zend/zend_language_parser.c"
    break;

  case 64: /* unticked_declaration_statement: T_FUNCTION $@20 is_reference T_STRING $@21 '(' parameter_list ')' '{' inner_statement_list '}'  */
#line 237 "/home/src/php-legacy/php4-fpm_production/Zend/zend_language_parser.y"
                                                                            { zend_do_end_function_declaration(&yyvsp[-10] TSRMLS_CC); }
#line 3035 "Zend/zend_language_parser.c"
    break;

  case 65: /* $@22: %empty  */
#line 238 "/home/src/php-legacy/php4-fpm_production/Zend/zend_language_parser.y"
                               { yyvsp[0].u.opline_num = CG(zend_lineno); }
#line 3041 "Zend/zend_language_parser.c"
    break;

  case 66: /* $@23: %empty  */
#line 238 "/home/src/php-legacy/php4-fpm_production/Zend/zend_language_parser.y"
                                                                                             { zend_do_begin_function_declaration(&yyvsp[-3], &yyvsp[0], 0, yyvsp[-1].op_type TSRMLS_CC); }
#line 3047 "Zend/zend_language_parser.c"
    break;

  case 67: /* unticked_declaration_statement: T_OLD_FUNCTION $@22 is_reference T_STRING $@23 parameter_list '(' inner_statement_list ')' ';'  */
#line 239 "/home/src/php-legacy/php4-fpm_production/Zend/zend_language_parser.y"
                                                                        { zend_do_end_function_declaration(&yyvsp[-9] TSRMLS_CC); }
#line 3053 "Zend/zend_language_parser.c"
    break;

  case 68: /* $@24: %empty  */
#line 240 "/home/src/php-legacy/php4-fpm_production/Zend/zend_language_parser.y"
                                 { zend_do_begin_class_declaration(&yyvsp[0], NULL TSRMLS_CC); }
#line 3059 "Zend/zend_language_parser.c"
    break;

  case 69: /* unticked_declaration_statement: T_CLASS T_STRING $@24 '{' class_statement_list '}'  */
#line 240 "/home/src/php-legacy/php4-fpm_production/Zend/zend_language_parser.y"
                                                                                                                        { zend_do_end_class_declaration(TSRMLS_C); }
#line 3065 "Zend/zend_language_parser.c"
    break;

  case 70: /* $@25: %empty  */
#line 241 "/home/src/php-legacy/php4-fpm_production/Zend/zend_language_parser.y"
                                                    { zend_do_begin_class_declaration(&yyvsp[-2], &yyvsp[0] TSRMLS_CC); }
#line 3071 "Zend/zend_language_parser.c"
    break;

  case 71: /* unticked_declaration_statement: T_CLASS T_STRING T_EXTENDS T_STRING $@25 '{' class_statement_list '}'  */
#line 241 "/home/src/php-legacy/php4-fpm_production/Zend/zend_language_parser.y"
                                                                                                                                          { zend_do_end_class_declaration(TSRMLS_C); }
#line 3077 "Zend/zend_language_parser.c"
    break;

  case 72: /* foreach_optional_arg: %empty  */
#line 246 "/home/src/php-legacy/php4-fpm_production/Zend/zend_language_parser.y"
                                                        { yyval.op_type = IS_UNUSED; }
#line 3083 "Zend/zend_language_parser.c"
    break;

  case 73: /* foreach_optional_arg: T_DOUBLE_ARROW w_cvar  */
#line 247 "/home/src/php-legacy/php4-fpm_production/Zend/zend_language_parser.y"
                                        { yyval = yyvsp[0]; }
#line 3089 "Zend/zend_language_parser.c"
    break;

  case 80: /* declare_list: T_STRING '=' static_scalar  */
#line 270 "/home/src/php-legacy/php4-fpm_production/Zend/zend_language_parser.y"
                                                                                { zend_do_declare_stmt(&yyvsp[-2], &yyvsp[0] TSRMLS_CC); }
#line 3095 "Zend/zend_language_parser.c"
    break;

  case 81: /* declare_list: declare_list ',' T_STRING '=' static_scalar  */
#line 271 "/home/src/php-legacy/php4-fpm_production/Zend/zend_language_parser.y"
                                                                { zend_do_declare_stmt(&yyvsp[-2], &yyvsp[0] TSRMLS_CC); }
#line 3101 "Zend/zend_language_parser.c"
    break;

  case 82: /* switch_case_list: '{' case_list '}'  */
#line 276 "/home/src/php-legacy/php4-fpm_production/Zend/zend_language_parser.y"
                                                                        { yyval = yyvsp[-1]; }
#line 3107 "Zend/zend_language_parser.c"
    break;

  case 83: /* switch_case_list: '{' ';' case_list '}'  */
#line 277 "/home/src/php-legacy/php4-fpm_production/Zend/zend_language_parser.y"
                                                                { yyval = yyvsp[-1]; }
#line 3113 "Zend/zend_language_parser.c"
    break;

  case 84: /* switch_case_list: ':' case_list T_ENDSWITCH ';'  */
#line 278 "/home/src/php-legacy/php4-fpm_production/Zend/zend_language_parser.y"
                                                        { yyval = yyvsp[-2]; }
#line 3119 "Zend/zend_language_parser.c"
    break;

  case 85: /* switch_case_list: ':' ';' case_list T_ENDSWITCH ';'  */
#line 279 "/home/src/php-legacy/php4-fpm_production/Zend/zend_language_parser.y"
                                                        { yyval = yyvsp[-2]; }
#line 3125 "Zend/zend_language_parser.c"
    break;

  case 86: /* case_list: %empty  */
#line 284 "/home/src/php-legacy/php4-fpm_production/Zend/zend_language_parser.y"
                                { yyval.op_type = IS_UNUSED; }
#line 3131 "Zend/zend_language_parser.c"
    break;

  case 87: /* $@26: %empty  */
#line 285 "/home/src/php-legacy/php4-fpm_production/Zend/zend_language_parser.y"
                                                     { zend_do_extended_info(TSRMLS_C);  zend_do_case_before_statement(&yyvsp[-3], &yyvsp[-2], &yyvsp[-1] TSRMLS_CC); }
#line 3137 "Zend/zend_language_parser.c"
    break;

  case 88: /* case_list: case_list T_CASE expr case_separator $@26 inner_statement_list  */
#line 285 "/home/src/php-legacy/php4-fpm_production/Zend/zend_language_parser.y"
                                                                                                                                                                        { zend_do_case_after_statement(&yyval, &yyvsp[-4] TSRMLS_CC); yyval.op_type = IS_CONST; }
#line 3143 "Zend/zend_language_parser.c"
    break;

  case 89: /* $@27: %empty  */
#line 286 "/home/src/php-legacy/php4-fpm_production/Zend/zend_language_parser.y"
                                                   { zend_do_extended_info(TSRMLS_C);  zend_do_default_before_statement(&yyvsp[-2], &yyvsp[-1] TSRMLS_CC); }
#line 3149 "Zend/zend_language_parser.c"
    break;

  case 90: /* case_list: case_list T_DEFAULT case_separator $@27 inner_statement_list  */
#line 286 "/home/src/php-legacy/php4-fpm_production/Zend/zend_language_parser.y"
                                                                                                                                                                    { zend_do_case_after_statement(&yyval, &yyvsp[-3] TSRMLS_CC); yyval.op_type = IS_CONST; }
#line 3155 "Zend/zend_language_parser.c"
    break;

  case 96: /* $@28: %empty  */
#line 305 "/home/src/php-legacy/php4-fpm_production/Zend/zend_language_parser.y"
                                                  { zend_do_if_cond(&yyvsp[-1], &yyvsp[0] TSRMLS_CC); }
#line 3161 "Zend/zend_language_parser.c"
    break;

  case 97: /* elseif_list: elseif_list T_ELSEIF '(' expr ')' $@28 statement  */
#line 305 "/home/src/php-legacy/php4-fpm_production/Zend/zend_language_parser.y"
                                                                                                     { zend_do_if_after_statement(&yyvsp[-2], 0 TSRMLS_CC); }
#line 3167 "Zend/zend_language_parser.c"
    break;

  case 99: /* $@29: %empty  */
#line 311 "/home/src/php-legacy/php4-fpm_production/Zend/zend_language_parser.y"
                                                          { zend_do_if_cond(&yyvsp[-2], &yyvsp[-1] TSRMLS_CC); }
#line 3173 "Zend/zend_language_parser.c"
    break;

  case 100: /* new_elseif_list: new_elseif_list T_ELSEIF '(' expr ')' ':' $@29 inner_statement_list  */
#line 311 "/home/src/php-legacy/php4-fpm_production/Zend/zend_language_parser.y"
                                                                                                                        { zend_do_if_after_statement(&yyvsp[-3], 0 TSRMLS_CC); }
#line 3179 "Zend/zend_language_parser.c"
    break;

  case 107: /* non_empty_parameter_list: T_VARIABLE  */
#line 334 "/home/src/php-legacy/php4-fpm_production/Zend/zend_language_parser.y"
                                                        { znode tmp;  fetch_simple_variable(&tmp, &yyvsp[0], 0 TSRMLS_CC); yyval.op_type = IS_CONST; yyval.u.constant.value.lval=1; yyval.u.constant.type=IS_LONG; INIT_PZVAL(&yyval.u.constant); zend_do_receive_arg(ZEND_RECV, &tmp, &yyval, NULL, BYREF_NONE TSRMLS_CC); }
#line 3185 "Zend/zend_language_parser.c"
    break;

  case 108: /* non_empty_parameter_list: '&' T_VARIABLE  */
#line 335 "/home/src/php-legacy/php4-fpm_production/Zend/zend_language_parser.y"
                                                { znode tmp;  fetch_simple_variable(&tmp, &yyvsp[0], 0 TSRMLS_CC); yyval.op_type = IS_CONST; yyval.u.constant.value.lval=1; yyval.u.constant.type=IS_LONG; INIT_PZVAL(&yyval.u.constant); zend_do_receive_arg(ZEND_RECV, &tmp, &yyval, NULL, BYREF_FORCE TSRMLS_CC); }
#line 3191 "Zend/zend_language_parser.c"
    break;

  case 109: /* non_empty_parameter_list: T_CONST T_VARIABLE  */
#line 336 "/home/src/php-legacy/php4-fpm_production/Zend/zend_language_parser.y"
                                                { znode tmp;  fetch_simple_variable(&tmp, &yyvsp[0], 0 TSRMLS_CC); yyval.op_type = IS_CONST; yyval.u.constant.value.lval=1; yyval.u.constant.type=IS_LONG; INIT_PZVAL(&yyval.u.constant); zend_do_receive_arg(ZEND_RECV, &tmp, &yyval, NULL, BYREF_NONE TSRMLS_CC); }
#line 3197 "Zend/zend_language_parser.c"
    break;

  case 110: /* non_empty_parameter_list: T_VARIABLE '=' static_scalar  */
#line 337 "/home/src/php-legacy/php4-fpm_production/Zend/zend_language_parser.y"
                                                                        { znode tmp;  fetch_simple_variable(&tmp, &yyvsp[-2], 0 TSRMLS_CC); yyval.op_type = IS_CONST; yyval.u.constant.value.lval=1; yyval.u.constant.type=IS_LONG; INIT_PZVAL(&yyval.u.constant); zend_do_receive_arg(ZEND_RECV_INIT, &tmp, &yyval, &yyvsp[0], BYREF_NONE TSRMLS_CC); }
#line 3203 "Zend/zend_language_parser.c"
    break;

  case 111: /* non_empty_parameter_list: non_empty_parameter_list ',' T_VARIABLE  */
#line 338 "/home/src/php-legacy/php4-fpm_production/Zend/zend_language_parser.y"
                                                                { znode tmp;  fetch_simple_variable(&tmp, &yyvsp[0], 0 TSRMLS_CC); yyval=yyvsp[-2]; yyval.u.constant.value.lval++; zend_do_receive_arg(ZEND_RECV, &tmp, &yyval, NULL, BYREF_NONE TSRMLS_CC); }
#line 3209 "Zend/zend_language_parser.c"
    break;

  case 112: /* non_empty_parameter_list: non_empty_parameter_list ',' '&' T_VARIABLE  */
#line 339 "/home/src/php-legacy/php4-fpm_production/Zend/zend_language_parser.y"
                                                                { znode tmp;  fetch_simple_variable(&tmp, &yyvsp[0], 0 TSRMLS_CC); yyval=yyvsp[-3]; yyval.u.constant.value.lval++; zend_do_receive_arg(ZEND_RECV, &tmp, &yyval, NULL, BYREF_FORCE TSRMLS_CC); }
#line 3215 "Zend/zend_language_parser.c"
    break;

  case 113: /* non_empty_parameter_list: non_empty_parameter_list ',' T_CONST T_VARIABLE  */
#line 340 "/home/src/php-legacy/php4-fpm_production/Zend/zend_language_parser.y"
                                                                                        { znode tmp;  fetch_simple_variable(&tmp, &yyvsp[0], 0 TSRMLS_CC); yyval=yyvsp[-3]; yyval.u.constant.value.lval++; zend_do_receive_arg(ZEND_RECV, &tmp, &yyval, NULL, BYREF_NONE TSRMLS_CC); }
#line 3221 "Zend/zend_language_parser.c"
    break;

  case 114: /* non_empty_parameter_list: non_empty_parameter_list ',' T_VARIABLE '=' static_scalar  */
#line 341 "/home/src/php-legacy/php4-fpm_production/Zend/zend_language_parser.y"
                                                                                { znode tmp;  fetch_simple_variable(&tmp, &yyvsp[-2], 0 TSRMLS_CC); yyval=yyvsp[-4]; yyval.u.constant.value.lval++; zend_do_receive_arg(ZEND_RECV_INIT, &tmp, &yyval, &yyvsp[0], BYREF_NONE TSRMLS_CC); }
#line 3227 "Zend/zend_language_parser.c"
    break;

  case 115: /* function_call_parameter_list: non_empty_function_call_parameter_list  */
#line 346 "/home/src/php-legacy/php4-fpm_production/Zend/zend_language_parser.y"
                                                        { yyval = yyvsp[0]; }
#line 3233 "Zend/zend_language_parser.c"
    break;

  case 116: /* function_call_parameter_list: %empty  */
#line 347 "/home/src/php-legacy/php4-fpm_production/Zend/zend_language_parser.y"
                                                        { yyval.u.constant.value.lval = 0; }
#line 3239 "Zend/zend_language_parser.c"
    break;

  case 117: /* non_empty_function_call_parameter_list: expr_without_variable  */
#line 352 "/home/src/php-legacy/php4-fpm_production/Zend/zend_language_parser.y"
                                        { yyval.u.constant.value.lval = 1;  zend_do_pass_param(&yyvsp[0], ZEND_SEND_VAL, yyval.u.constant.value.lval TSRMLS_CC); }
#line 3245 "Zend/zend_language_parser.c"
    break;

  case 118: /* non_empty_function_call_parameter_list: cvar  */
#line 353 "/home/src/php-legacy/php4-fpm_production/Zend/zend_language_parser.y"
                                                        { yyval.u.constant.value.lval = 1;  zend_do_pass_param(&yyvsp[0], ZEND_SEND_VAR, yyval.u.constant.value.lval TSRMLS_CC); }
#line 3251 "Zend/zend_language_parser.c"
    break;

  case 119: /* non_empty_function_call_parameter_list: '&' w_cvar  */
#line 354 "/home/src/php-legacy/php4-fpm_production/Zend/zend_language_parser.y"
                                                        { yyval.u.constant.value.lval = 1;  zend_do_pass_param(&yyvsp[0], ZEND_SEND_REF, yyval.u.constant.value.lval TSRMLS_CC); }
#line 3257 "Zend/zend_language_parser.c"
    break;

  case 120: /* non_empty_function_call_parameter_list: non_empty_function_call_parameter_list ',' expr_without_variable  */
#line 355 "/home/src/php-legacy/php4-fpm_production/Zend/zend_language_parser.y"
                                                                                        { yyval.u.constant.value.lval=yyvsp[-2].u.constant.value.lval+1;  zend_do_pass_param(&yyvsp[0], ZEND_SEND_VAL, yyval.u.constant.value.lval TSRMLS_CC); }
#line 3263 "Zend/zend_language_parser.c"
    break;

  case 121: /* non_empty_function_call_parameter_list: non_empty_function_call_parameter_list ',' cvar  */
#line 356 "/home/src/php-legacy/php4-fpm_production/Zend/zend_language_parser.y"
                                                                                                        { yyval.u.constant.value.lval=yyvsp[-2].u.constant.value.lval+1;  zend_do_pass_param(&yyvsp[0], ZEND_SEND_VAR, yyval.u.constant.value.lval TSRMLS_CC); }
#line 3269 "Zend/zend_language_parser.c"
    break;

  case 122: /* non_empty_function_call_parameter_list: non_empty_function_call_parameter_list ',' '&' w_cvar  */
#line 357 "/home/src/php-legacy/php4-fpm_production/Zend/zend_language_parser.y"
                                                                                                { yyval.u.constant.value.lval=yyvsp[-3].u.constant.value.lval+1;  zend_do_pass_param(&yyvsp[0], ZEND_SEND_REF, yyval.u.constant.value.lval TSRMLS_CC); }
#line 3275 "Zend/zend_language_parser.c"
    break;

  case 123: /* global_var_list: global_var_list ',' global_var  */
#line 361 "/home/src/php-legacy/php4-fpm_production/Zend/zend_language_parser.y"
                                                { zend_do_fetch_global_or_static_variable(&yyvsp[0], NULL, ZEND_FETCH_GLOBAL TSRMLS_CC); }
#line 3281 "Zend/zend_language_parser.c"
    break;

  case 124: /* global_var_list: global_var  */
#line 362 "/home/src/php-legacy/php4-fpm_production/Zend/zend_language_parser.y"
                                                                        { zend_do_fetch_global_or_static_variable(&yyvsp[0], NULL, ZEND_FETCH_GLOBAL TSRMLS_CC); }
#line 3287 "Zend/zend_language_parser.c"
    break;

  case 125: /* global_var: T_VARIABLE  */
#line 367 "/home/src/php-legacy/php4-fpm_production/Zend/zend_language_parser.y"
                                                { yyval = yyvsp[0]; }
#line 3293 "Zend/zend_language_parser.c"
    break;

  case 126: /* global_var: '$' r_cvar  */
#line 368 "/home/src/php-legacy/php4-fpm_production/Zend/zend_language_parser.y"
                                                { yyval = yyvsp[0]; }
#line 3299 "Zend/zend_language_parser.c"
    break;

  case 127: /* global_var: '$' '{' expr '}'  */
#line 369 "/home/src/php-legacy/php4-fpm_production/Zend/zend_language_parser.y"
                                        { yyval = yyvsp[-1]; }
#line 3305 "Zend/zend_language_parser.c"
    break;

  case 128: /* static_var_list: static_var_list ',' T_VARIABLE  */
#line 374 "/home/src/php-legacy/php4-fpm_production/Zend/zend_language_parser.y"
                                               { zend_do_fetch_global_or_static_variable(&yyvsp[0], NULL, ZEND_FETCH_STATIC TSRMLS_CC); }
#line 3311 "Zend/zend_language_parser.c"
    break;

  case 129: /* static_var_list: static_var_list ',' T_VARIABLE '=' static_scalar  */
#line 375 "/home/src/php-legacy/php4-fpm_production/Zend/zend_language_parser.y"
                                                                 { zend_do_fetch_global_or_static_variable(&yyvsp[-2], &yyvsp[0], ZEND_FETCH_STATIC TSRMLS_CC); }
#line 3317 "Zend/zend_language_parser.c"
    break;

  case 130: /* static_var_list: T_VARIABLE  */
#line 376 "/home/src/php-legacy/php4-fpm_production/Zend/zend_language_parser.y"
                            { zend_do_fetch_global_or_static_variable(&yyvsp[0], NULL, ZEND_FETCH_STATIC TSRMLS_CC); }
#line 3323 "Zend/zend_language_parser.c"
    break;

  case 131: /* static_var_list: T_VARIABLE '=' static_scalar  */
#line 377 "/home/src/php-legacy/php4-fpm_production/Zend/zend_language_parser.y"
                                             { zend_do_fetch_global_or_static_variable(&yyvsp[-2], &yyvsp[0], ZEND_FETCH_STATIC TSRMLS_CC); }
#line 3329 "Zend/zend_language_parser.c"
    break;

  case 135: /* $@30: %empty  */
#line 390 "/home/src/php-legacy/php4-fpm_production/Zend/zend_language_parser.y"
                           { yyvsp[0].u.opline_num = CG(zend_lineno); }
#line 3335 "Zend/zend_language_parser.c"
    break;

  case 136: /* $@31: %empty  */
#line 390 "/home/src/php-legacy/php4-fpm_production/Zend/zend_language_parser.y"
                                                                                        { zend_do_begin_function_declaration(&yyvsp[-3], &yyvsp[0], 1, yyvsp[-1].op_type TSRMLS_CC); }
#line 3341 "Zend/zend_language_parser.c"
    break;

  case 137: /* class_statement: T_FUNCTION $@30 is_reference T_STRING $@31 '(' parameter_list ')' '{' inner_statement_list '}'  */
#line 391 "/home/src/php-legacy/php4-fpm_production/Zend/zend_language_parser.y"
                                                                        { zend_do_end_function_declaration(&yyvsp[-10] TSRMLS_CC); }
#line 3347 "Zend/zend_language_parser.c"
    break;

  case 138: /* $@32: %empty  */
#line 392 "/home/src/php-legacy/php4-fpm_production/Zend/zend_language_parser.y"
                               { yyvsp[0].u.opline_num = CG(zend_lineno); }
#line 3353 "Zend/zend_language_parser.c"
    break;

  case 139: /* $@33: %empty  */
#line 392 "/home/src/php-legacy/php4-fpm_production/Zend/zend_language_parser.y"
                                                                                            { zend_do_begin_function_declaration(&yyvsp[-3], &yyvsp[0], 1, yyvsp[-1].op_type TSRMLS_CC); }
#line 3359 "Zend/zend_language_parser.c"
    break;

  case 140: /* class_statement: T_OLD_FUNCTION $@32 is_reference T_STRING $@33 parameter_list '(' inner_statement_list ')' ';'  */
#line 393 "/home/src/php-legacy/php4-fpm_production/Zend/zend_language_parser.y"
                                                                        { zend_do_end_function_declaration(&yyvsp[-9] TSRMLS_CC); }
#line 3365 "Zend/zend_language_parser.c"
    break;

  case 141: /* is_reference: %empty  */
#line 398 "/home/src/php-legacy/php4-fpm_production/Zend/zend_language_parser.y"
                                { yyval.op_type = ZEND_RETURN_VAL; }
#line 3371 "Zend/zend_language_parser.c"
    break;

  case 142: /* is_reference: '&'  */
#line 399 "/home/src/php-legacy/php4-fpm_production/Zend/zend_language_parser.y"
                                        { yyval.op_type = ZEND_RETURN_REF; }
#line 3377 "Zend/zend_language_parser.c"
    break;

  case 143: /* class_variable_decleration: class_variable_decleration ',' T_VARIABLE  */
#line 403 "/home/src/php-legacy/php4-fpm_production/Zend/zend_language_parser.y"
                                                                                                { zend_do_declare_property(&yyvsp[0], NULL TSRMLS_CC); }
#line 3383 "Zend/zend_language_parser.c"
    break;

  case 144: /* class_variable_decleration: class_variable_decleration ',' T_VARIABLE '=' static_scalar  */
#line 404 "/home/src/php-legacy/php4-fpm_production/Zend/zend_language_parser.y"
                                                                                { zend_do_declare_property(&yyvsp[-2], &yyvsp[0] TSRMLS_CC); }
#line 3389 "Zend/zend_language_parser.c"
    break;

  case 145: /* class_variable_decleration: T_VARIABLE  */
#line 405 "/home/src/php-legacy/php4-fpm_production/Zend/zend_language_parser.y"
                                                                        { zend_do_declare_property(&yyvsp[0], NULL TSRMLS_CC); }
#line 3395 "Zend/zend_language_parser.c"
    break;

  case 146: /* class_variable_decleration: T_VARIABLE '=' static_scalar  */
#line 406 "/home/src/php-legacy/php4-fpm_production/Zend/zend_language_parser.y"
                                                { zend_do_declare_property(&yyvsp[-2], &yyvsp[0] TSRMLS_CC); }
#line 3401 "Zend/zend_language_parser.c"
    break;

  case 148: /* echo_expr_list: echo_expr_list ',' expr  */
#line 411 "/home/src/php-legacy/php4-fpm_production/Zend/zend_language_parser.y"
                                        { zend_do_echo(&yyvsp[0] TSRMLS_CC); }
#line 3407 "Zend/zend_language_parser.c"
    break;

  case 149: /* echo_expr_list: expr  */
#line 412 "/home/src/php-legacy/php4-fpm_production/Zend/zend_language_parser.y"
                                                        { zend_do_echo(&yyvsp[0] TSRMLS_CC); }
#line 3413 "Zend/zend_language_parser.c"
    break;

  case 150: /* for_expr: %empty  */
#line 417 "/home/src/php-legacy/php4-fpm_production/Zend/zend_language_parser.y"
                                                { yyval.op_type = IS_CONST;  yyval.u.constant.type = IS_BOOL;  yyval.u.constant.value.lval = 1; }
#line 3419 "Zend/zend_language_parser.c"
    break;

  case 151: /* for_expr: non_empty_for_expr  */
#line 418 "/home/src/php-legacy/php4-fpm_production/Zend/zend_language_parser.y"
                                        { yyval = yyvsp[0]; }
#line 3425 "Zend/zend_language_parser.c"
    break;

  case 152: /* $@34: %empty  */
#line 422 "/home/src/php-legacy/php4-fpm_production/Zend/zend_language_parser.y"
                                        { zend_do_free(&yyvsp[-1] TSRMLS_CC); }
#line 3431 "Zend/zend_language_parser.c"
    break;

  case 153: /* non_empty_for_expr: non_empty_for_expr ',' $@34 expr  */
#line 422 "/home/src/php-legacy/php4-fpm_production/Zend/zend_language_parser.y"
                                                                              { yyval = yyvsp[0]; }
#line 3437 "Zend/zend_language_parser.c"
    break;

  case 154: /* non_empty_for_expr: expr  */
#line 423 "/home/src/php-legacy/php4-fpm_production/Zend/zend_language_parser.y"
                                                        { yyval = yyvsp[0]; }
#line 3443 "Zend/zend_language_parser.c"
    break;

  case 155: /* $@35: %empty  */
#line 428 "/home/src/php-legacy/php4-fpm_production/Zend/zend_language_parser.y"
                           { zend_do_list_init(TSRMLS_C); }
#line 3449 "Zend/zend_language_parser.c"
    break;

  case 156: /* expr_without_variable: T_LIST '(' $@35 assignment_list ')' '=' expr  */
#line 428 "/home/src/php-legacy/php4-fpm_production/Zend/zend_language_parser.y"
                                                                                         { zend_do_list_end(&yyval, &yyvsp[0] TSRMLS_CC); }
#line 3455 "Zend/zend_language_parser.c"
    break;

  case 157: /* expr_without_variable: cvar '=' expr  */
#line 429 "/home/src/php-legacy/php4-fpm_production/Zend/zend_language_parser.y"
                                        { zend_do_end_variable_parse(BP_VAR_W, 0 TSRMLS_CC); zend_do_assign(&yyval, &yyvsp[-2], &yyvsp[0] TSRMLS_CC); }
#line 3461 "Zend/zend_language_parser.c"
    break;

  case 158: /* expr_without_variable: cvar '=' '&' w_cvar  */
#line 430 "/home/src/php-legacy/php4-fpm_production/Zend/zend_language_parser.y"
                                        { zend_do_end_variable_parse(BP_VAR_W, 0 TSRMLS_CC); zend_do_assign_ref(&yyval, &yyvsp[-3], &yyvsp[0] TSRMLS_CC); }
#line 3467 "Zend/zend_language_parser.c"
    break;

  case 159: /* expr_without_variable: cvar '=' '&' function_call  */
#line 431 "/home/src/php-legacy/php4-fpm_production/Zend/zend_language_parser.y"
                                           { zend_do_end_variable_parse(BP_VAR_W, 0 TSRMLS_CC); yyvsp[0].u.EA.type = ZEND_PARSED_FCALL; zend_do_assign_ref(&yyval, &yyvsp[-3], &yyvsp[0] TSRMLS_CC); }
#line 3473 "Zend/zend_language_parser.c"
    break;

  case 160: /* $@36: %empty  */
#line 432 "/home/src/php-legacy/php4-fpm_production/Zend/zend_language_parser.y"
                                                             { zend_do_extended_fcall_begin(TSRMLS_C); zend_do_begin_new_object(&yyvsp[-1], &yyvsp[0] TSRMLS_CC); }
#line 3479 "Zend/zend_language_parser.c"
    break;

  case 161: /* expr_without_variable: cvar '=' '&' T_NEW static_or_variable_string $@36 ctor_arguments  */
#line 432 "/home/src/php-legacy/php4-fpm_production/Zend/zend_language_parser.y"
                                                                                                                                                                      { zend_do_end_new_object(&yyvsp[-4], &yyvsp[-2], &yyvsp[-3], &yyvsp[0] TSRMLS_CC); zend_do_extended_fcall_end(TSRMLS_C); zend_do_end_variable_parse(BP_VAR_W, 0 TSRMLS_CC); zend_do_assign_ref(&yyval, &yyvsp[-6], &yyvsp[-4] TSRMLS_CC); }
#line 3485 "Zend/zend_language_parser.c"
    break;

  case 162: /* $@37: %empty  */
#line 433 "/home/src/php-legacy/php4-fpm_production/Zend/zend_language_parser.y"
                                                { zend_do_extended_fcall_begin(TSRMLS_C); zend_do_begin_new_object(&yyvsp[-1], &yyvsp[0] TSRMLS_CC); }
#line 3491 "Zend/zend_language_parser.c"
    break;

  case 163: /* expr_without_variable: T_NEW static_or_variable_string $@37 ctor_arguments  */
#line 433 "/home/src/php-legacy/php4-fpm_production/Zend/zend_language_parser.y"
                                                                                                                                                         { zend_do_end_new_object(&yyval, &yyvsp[-2], &yyvsp[-3], &yyvsp[0] TSRMLS_CC); zend_do_extended_fcall_end(TSRMLS_C);}
#line 3497 "Zend/zend_language_parser.c"
    break;

  case 164: /* expr_without_variable: cvar T_PLUS_EQUAL expr  */
#line 434 "/home/src/php-legacy/php4-fpm_production/Zend/zend_language_parser.y"
                                        { zend_do_end_variable_parse(BP_VAR_RW, 0 TSRMLS_CC); zend_do_binary_assign_op(ZEND_ASSIGN_ADD, &yyval, &yyvsp[-2], &yyvsp[0] TSRMLS_CC); }
#line 3503 "Zend/zend_language_parser.c"
    break;

  case 165: /* expr_without_variable: cvar T_MINUS_EQUAL expr  */
#line 435 "/home/src/php-legacy/php4-fpm_production/Zend/zend_language_parser.y"
                                        { zend_do_end_variable_parse(BP_VAR_RW, 0 TSRMLS_CC); zend_do_binary_assign_op(ZEND_ASSIGN_SUB, &yyval, &yyvsp[-2], &yyvsp[0] TSRMLS_CC); }
#line 3509 "Zend/zend_language_parser.c"
    break;

  case 166: /* expr_without_variable: cvar T_MUL_EQUAL expr  */
#line 436 "/home/src/php-legacy/php4-fpm_production/Zend/zend_language_parser.y"
                                                { zend_do_end_variable_parse(BP_VAR_RW, 0 TSRMLS_CC); zend_do_binary_assign_op(ZEND_ASSIGN_MUL, &yyval, &yyvsp[-2], &yyvsp[0] TSRMLS_CC); }
#line 3515 "Zend/zend_language_parser.c"
    break;

  case 167: /* expr_without_variable: cvar T_DIV_EQUAL expr  */
#line 437 "/home/src/php-legacy/php4-fpm_production/Zend/zend_language_parser.y"
                                                { zend_do_end_variable_parse(BP_VAR_RW, 0 TSRMLS_CC); zend_do_binary_assign_op(ZEND_ASSIGN_DIV, &yyval, &yyvsp[-2], &yyvsp[0] TSRMLS_CC); }
#line 3521 "Zend/zend_language_parser.c"
    break;

  case 168: /* expr_without_variable: cvar T_CONCAT_EQUAL expr  */
#line 438 "/home/src/php-legacy/php4-fpm_production/Zend/zend_language_parser.y"
                                                { zend_do_end_variable_parse(BP_VAR_RW, 0 TSRMLS_CC); zend_do_binary_assign_op(ZEND_ASSIGN_CONCAT, &yyval, &yyvsp[-2], &yyvsp[0] TSRMLS_CC); }
#line 3527 "Zend/zend_language_parser.c"
    break;

  case 169: /* expr_without_variable: cvar T_MOD_EQUAL expr  */
#line 439 "/home/src/php-legacy/php4-fpm_production/Zend/zend_language_parser.y"
                                                { zend_do_end_variable_parse(BP_VAR_RW, 0 TSRMLS_CC); zend_do_binary_assign_op(ZEND_ASSIGN_MOD, &yyval, &yyvsp[-2], &yyvsp[0] TSRMLS_CC); }
#line 3533 "Zend/zend_language_parser.c"
    break;

  case 170: /* expr_without_variable: cvar T_AND_EQUAL expr  */
#line 440 "/home/src/php-legacy/php4-fpm_production/Zend/zend_language_parser.y"
                                                { zend_do_end_variable_parse(BP_VAR_RW, 0 TSRMLS_CC); zend_do_binary_assign_op(ZEND_ASSIGN_BW_AND, &yyval, &yyvsp[-2], &yyvsp[0] TSRMLS_CC); }
#line 3539 "Zend/zend_language_parser.c"
    break;

  case 171: /* expr_without_variable: cvar T_OR_EQUAL expr  */
#line 441 "/home/src/php-legacy/php4-fpm_production/Zend/zend_language_parser.y"
                                                { zend_do_end_variable_parse(BP_VAR_RW, 0 TSRMLS_CC); zend_do_binary_assign_op(ZEND_ASSIGN_BW_OR, &yyval, &yyvsp[-2], &yyvsp[0] TSRMLS_CC); }
#line 3545 "Zend/zend_language_parser.c"
    break;

  case 172: /* expr_without_variable: cvar T_XOR_EQUAL expr  */
#line 442 "/home/src/php-legacy/php4-fpm_production/Zend/zend_language_parser.y"
                                                { zend_do_end_variable_parse(BP_VAR_RW, 0 TSRMLS_CC); zend_do_binary_assign_op(ZEND_ASSIGN_BW_XOR, &yyval, &yyvsp[-2], &yyvsp[0] TSRMLS_CC); }
#line 3551 "Zend/zend_language_parser.c"
    break;

  case 173: /* expr_without_variable: cvar T_SL_EQUAL expr  */
#line 443 "/home/src/php-legacy/php4-fpm_production/Zend/zend_language_parser.y"
                                        { zend_do_end_variable_parse(BP_VAR_RW, 0 TSRMLS_CC); zend_do_binary_assign_op(ZEND_ASSIGN_SL, &yyval, &yyvsp[-2], &yyvsp[0] TSRMLS_CC); }
#line 3557 "Zend/zend_language_parser.c"
    break;

  case 174: /* expr_without_variable: cvar T_SR_EQUAL expr  */
#line 444 "/home/src/php-legacy/php4-fpm_production/Zend/zend_language_parser.y"
                                        { zend_do_end_variable_parse(BP_VAR_RW, 0 TSRMLS_CC); zend_do_binary_assign_op(ZEND_ASSIGN_SR, &yyval, &yyvsp[-2], &yyvsp[0] TSRMLS_CC); }
#line 3563 "Zend/zend_language_parser.c"
    break;

  case 175: /* expr_without_variable: rw_cvar T_INC  */
#line 445 "/home/src/php-legacy/php4-fpm_production/Zend/zend_language_parser.y"
                              { zend_do_post_incdec(&yyval, &yyvsp[-1], ZEND_POST_INC TSRMLS_CC); }
#line 3569 "Zend/zend_language_parser.c"
    break;

  case 176: /* expr_without_variable: T_INC rw_cvar  */
#line 446 "/home/src/php-legacy/php4-fpm_production/Zend/zend_language_parser.y"
                              { zend_do_pre_incdec(&yyval, &yyvsp[0], ZEND_PRE_INC TSRMLS_CC); }
#line 3575 "Zend/zend_language_parser.c"
    break;

  case 177: /* expr_without_variable: rw_cvar T_DEC  */
#line 447 "/home/src/php-legacy/php4-fpm_production/Zend/zend_language_parser.y"
                              { zend_do_post_incdec(&yyval, &yyvsp[-1], ZEND_POST_DEC TSRMLS_CC); }
#line 3581 "Zend/zend_language_parser.c"
    break;

  case 178: /* expr_without_variable: T_DEC rw_cvar  */
#line 448 "/home/src/php-legacy/php4-fpm_production/Zend/zend_language_parser.y"
                              { zend_do_pre_incdec(&yyval, &yyvsp[0], ZEND_PRE_DEC TSRMLS_CC); }
#line 3587 "Zend/zend_language_parser.c"
    break;

  case 179: /* $@38: %empty  */
#line 449 "/home/src/php-legacy/php4-fpm_production/Zend/zend_language_parser.y"
                                  { zend_do_boolean_or_begin(&yyvsp[-1], &yyvsp[0] TSRMLS_CC); }
#line 3593 "Zend/zend_language_parser.c"
    break;

  case 180: /* expr_without_variable: expr T_BOOLEAN_OR $@38 expr  */
#line 449 "/home/src/php-legacy/php4-fpm_production/Zend/zend_language_parser.y"
                                                                                         { zend_do_boolean_or_end(&yyval, &yyvsp[-3], &yyvsp[0], &yyvsp[-2] TSRMLS_CC); }
#line 3599 "Zend/zend_language_parser.c"
    break;

  case 181: /* $@39: %empty  */
#line 450 "/home/src/php-legacy/php4-fpm_production/Zend/zend_language_parser.y"
                                   { zend_do_boolean_and_begin(&yyvsp[-1], &yyvsp[0] TSRMLS_CC); }
#line 3605 "Zend/zend_language_parser.c"
    break;

  case 182: /* expr_without_variable: expr T_BOOLEAN_AND $@39 expr  */
#line 450 "/home/src/php-legacy/php4-fpm_production/Zend/zend_language_parser.y"
                                                                                           { zend_do_boolean_and_end(&yyval, &yyvsp[-3], &yyvsp[0], &yyvsp[-2] TSRMLS_CC); }
#line 3611 "Zend/zend_language_parser.c"
    break;

  case 183: /* $@40: %empty  */
#line 451 "/home/src/php-legacy/php4-fpm_production/Zend/zend_language_parser.y"
                                  { zend_do_boolean_or_begin(&yyvsp[-1], &yyvsp[0] TSRMLS_CC); }
#line 3617 "Zend/zend_language_parser.c"
    break;

  case 184: /* expr_without_variable: expr T_LOGICAL_OR $@40 expr  */
#line 451 "/home/src/php-legacy/php4-fpm_production/Zend/zend_language_parser.y"
                                                                                         { zend_do_boolean_or_end(&yyval, &yyvsp[-3], &yyvsp[0], &yyvsp[-2] TSRMLS_CC); }
#line 3623 "Zend/zend_language_parser.c"
    break;

  case 185: /* $@41: %empty  */
#line 452 "/home/src/php-legacy/php4-fpm_production/Zend/zend_language_parser.y"
                                   { zend_do_boolean_and_begin(&yyvsp[-1], &yyvsp[0] TSRMLS_CC); }
#line 3629 "Zend/zend_language_parser.c"
    break;

  case 186: /* expr_without_variable: expr T_LOGICAL_AND $@41 expr  */
#line 452 "/home/src/php-legacy/php4-fpm_production/Zend/zend_language_parser.y"
                                                                                           { zend_do_boolean_and_end(&yyval, &yyvsp[-3], &yyvsp[0], &yyvsp[-2] TSRMLS_CC); }
#line 3635 "Zend/zend_language_parser.c"
    break;

  case 187: /* expr_without_variable: expr T_LOGICAL_XOR expr  */
#line 453 "/home/src/php-legacy/php4-fpm_production/Zend/zend_language_parser.y"
                                        { zend_do_binary_op(ZEND_BOOL_XOR, &yyval, &yyvsp[-2], &yyvsp[0] TSRMLS_CC); }
#line 3641 "Zend/zend_language_parser.c"
    break;

  case 188: /* expr_without_variable: expr '|' expr  */
#line 454 "/home/src/php-legacy/php4-fpm_production/Zend/zend_language_parser.y"
                                { zend_do_binary_op(ZEND_BW_OR, &yyval, &yyvsp[-2], &yyvsp[0] TSRMLS_CC); }
#line 3647 "Zend/zend_language_parser.c"
    break;

  case 189: /* expr_without_variable: expr '&' expr  */
#line 455 "/home/src/php-legacy/php4-fpm_production/Zend/zend_language_parser.y"
                                { zend_do_binary_op(ZEND_BW_AND, &yyval, &yyvsp[-2], &yyvsp[0] TSRMLS_CC); }
#line 3653 "Zend/zend_language_parser.c"
    break;

  case 190: /* expr_without_variable: expr '^' expr  */
#line 456 "/home/src/php-legacy/php4-fpm_production/Zend/zend_language_parser.y"
                                { zend_do_binary_op(ZEND_BW_XOR, &yyval, &yyvsp[-2], &yyvsp[0] TSRMLS_CC); }
#line 3659 "Zend/zend_language_parser.c"
    break;

  case 191: /* expr_without_variable: expr '.' expr  */
#line 457 "/home/src/php-legacy/php4-fpm_production/Zend/zend_language_parser.y"
                                { zend_do_binary_op(ZEND_CONCAT, &yyval, &yyvsp[-2], &yyvsp[0] TSRMLS_CC); }
#line 3665 "Zend/zend_language_parser.c"
    break;

  case 192: /* expr_without_variable: expr '+' expr  */
#line 458 "/home/src/php-legacy/php4-fpm_production/Zend/zend_language_parser.y"
                                { zend_do_binary_op(ZEND_ADD, &yyval, &yyvsp[-2], &yyvsp[0] TSRMLS_CC); }
#line 3671 "Zend/zend_language_parser.c"
    break;

  case 193: /* expr_without_variable: expr '-' expr  */
#line 459 "/home/src/php-legacy/php4-fpm_production/Zend/zend_language_parser.y"
                                { zend_do_binary_op(ZEND_SUB, &yyval, &yyvsp[-2], &yyvsp[0] TSRMLS_CC); }
#line 3677 "Zend/zend_language_parser.c"
    break;

  case 194: /* expr_without_variable: expr '*' expr  */
#line 460 "/home/src/php-legacy/php4-fpm_production/Zend/zend_language_parser.y"
                                { zend_do_binary_op(ZEND_MUL, &yyval, &yyvsp[-2], &yyvsp[0] TSRMLS_CC); }
#line 3683 "Zend/zend_language_parser.c"
    break;

  case 195: /* expr_without_variable: expr '/' expr  */
#line 461 "/home/src/php-legacy/php4-fpm_production/Zend/zend_language_parser.y"
                                { zend_do_binary_op(ZEND_DIV, &yyval, &yyvsp[-2], &yyvsp[0] TSRMLS_CC); }
#line 3689 "Zend/zend_language_parser.c"
    break;

  case 196: /* expr_without_variable: expr '%' expr  */
#line 462 "/home/src/php-legacy/php4-fpm_production/Zend/zend_language_parser.y"
                                { zend_do_binary_op(ZEND_MOD, &yyval, &yyvsp[-2], &yyvsp[0] TSRMLS_CC); }
#line 3695 "Zend/zend_language_parser.c"
    break;

  case 197: /* expr_without_variable: expr T_SL expr  */
#line 463 "/home/src/php-legacy/php4-fpm_production/Zend/zend_language_parser.y"
                                { zend_do_binary_op(ZEND_SL, &yyval, &yyvsp[-2], &yyvsp[0] TSRMLS_CC); }
#line 3701 "Zend/zend_language_parser.c"
    break;

  case 198: /* expr_without_variable: expr T_SR expr  */
#line 464 "/home/src/php-legacy/php4-fpm_production/Zend/zend_language_parser.y"
                                { zend_do_binary_op(ZEND_SR, &yyval, &yyvsp[-2], &yyvsp[0] TSRMLS_CC); }
#line 3707 "Zend/zend_language_parser.c"
    break;

  case 199: /* expr_without_variable: '+' expr  */
#line 465 "/home/src/php-legacy/php4-fpm_production/Zend/zend_language_parser.y"
                         { yyvsp[-1].u.constant.value.lval=0; yyvsp[-1].u.constant.type=IS_LONG; yyvsp[-1].op_type = IS_CONST; INIT_PZVAL(&yyvsp[-1].u.constant); zend_do_binary_op(ZEND_ADD, &yyval, &yyvsp[-1], &yyvsp[0] TSRMLS_CC); }
#line 3713 "Zend/zend_language_parser.c"
    break;

  case 200: /* expr_without_variable: '-' expr  */
#line 466 "/home/src/php-legacy/php4-fpm_production/Zend/zend_language_parser.y"
                         { yyvsp[-1].u.constant.value.lval=0; yyvsp[-1].u.constant.type=IS_LONG; yyvsp[-1].op_type = IS_CONST; INIT_PZVAL(&yyvsp[-1].u.constant); zend_do_binary_op(ZEND_SUB, &yyval, &yyvsp[-1], &yyvsp[0] TSRMLS_CC); }
#line 3719 "Zend/zend_language_parser.c"
    break;

  case 201: /* expr_without_variable: '!' expr  */
#line 467 "/home/src/php-legacy/php4-fpm_production/Zend/zend_language_parser.y"
                         { zend_do_unary_op(ZEND_BOOL_NOT, &yyval, &yyvsp[0] TSRMLS_CC); }
#line 3725 "Zend/zend_language_parser.c"
    break;

  case 202: /* expr_without_variable: '~' expr  */
#line 468 "/home/src/php-legacy/php4-fpm_production/Zend/zend_language_parser.y"
                         { zend_do_unary_op(ZEND_BW_NOT, &yyval, &yyvsp[0] TSRMLS_CC); }
#line 3731 "Zend/zend_language_parser.c"
    break;

  case 203: /* expr_without_variable: expr T_IS_IDENTICAL expr  */
#line 469 "/home/src/php-legacy/php4-fpm_production/Zend/zend_language_parser.y"
                                                        { zend_do_binary_op(ZEND_IS_IDENTICAL, &yyval, &yyvsp[-2], &yyvsp[0] TSRMLS_CC); }
#line 3737 "Zend/zend_language_parser.c"
    break;

  case 204: /* expr_without_variable: expr T_IS_NOT_IDENTICAL expr  */
#line 470 "/home/src/php-legacy/php4-fpm_production/Zend/zend_language_parser.y"
                                                { zend_do_binary_op(ZEND_IS_NOT_IDENTICAL, &yyval, &yyvsp[-2], &yyvsp[0] TSRMLS_CC); }
#line 3743 "Zend/zend_language_parser.c"
    break;

  case 205: /* expr_without_variable: expr T_IS_EQUAL expr  */
#line 471 "/home/src/php-legacy/php4-fpm_production/Zend/zend_language_parser.y"
                                                        { zend_do_binary_op(ZEND_IS_EQUAL, &yyval, &yyvsp[-2], &yyvsp[0] TSRMLS_CC); }
#line 3749 "Zend/zend_language_parser.c"
    break;

  case 206: /* expr_without_variable: expr T_IS_NOT_EQUAL expr  */
#line 472 "/home/src/php-legacy/php4-fpm_production/Zend/zend_language_parser.y"
                                                        { zend_do_binary_op(ZEND_IS_NOT_EQUAL, &yyval, &yyvsp[-2], &yyvsp[0] TSRMLS_CC); }
#line 3755 "Zend/zend_language_parser.c"
    break;

  case 207: /* expr_without_variable: expr '<' expr  */
#line 473 "/home/src/php-legacy/php4-fpm_production/Zend/zend_language_parser.y"
                                                                { zend_do_binary_op(ZEND_IS_SMALLER, &yyval, &yyvsp[-2], &yyvsp[0] TSRMLS_CC); }
#line 3761 "Zend/zend_language_parser.c"
    break;

  case 208: /* expr_without_variable: expr T_IS_SMALLER_OR_EQUAL expr  */
#line 474 "/home/src/php-legacy/php4-fpm_production/Zend/zend_language_parser.y"
                                                { zend_do_binary_op(ZEND_IS_SMALLER_OR_EQUAL, &yyval, &yyvsp[-2], &yyvsp[0] TSRMLS_CC); }
#line 3767 "Zend/zend_language_parser.c"
    break;

  case 209: /* expr_without_variable: expr '>' expr  */
#line 475 "/home/src/php-legacy/php4-fpm_production/Zend/zend_language_parser.y"
                                                                { zend_do_binary_op(ZEND_IS_SMALLER, &yyval, &yyvsp[0], &yyvsp[-2] TSRMLS_CC); }
#line 3773 "Zend/zend_language_parser.c"
    break;

  case 210: /* expr_without_variable: expr T_IS_GREATER_OR_EQUAL expr  */
#line 476 "/home/src/php-legacy/php4-fpm_production/Zend/zend_language_parser.y"
                                                { zend_do_binary_op(ZEND_IS_SMALLER_OR_EQUAL, &yyval, &yyvsp[0], &yyvsp[-2] TSRMLS_CC); }
#line 3779 "Zend/zend_language_parser.c"
    break;

  case 211: /* expr_without_variable: '(' expr ')'  */
#line 477 "/home/src/php-legacy/php4-fpm_production/Zend/zend_language_parser.y"
                                { yyval = yyvsp[-1]; }
#line 3785 "Zend/zend_language_parser.c"
    break;

  case 212: /* $@42: %empty  */
#line 478 "/home/src/php-legacy/php4-fpm_production/Zend/zend_language_parser.y"
                         { zend_do_begin_qm_op(&yyvsp[-1], &yyvsp[0] TSRMLS_CC); }
#line 3791 "Zend/zend_language_parser.c"
    break;

  case 213: /* $@43: %empty  */
#line 479 "/home/src/php-legacy/php4-fpm_production/Zend/zend_language_parser.y"
                         { zend_do_qm_true(&yyvsp[-1], &yyvsp[-3], &yyvsp[0] TSRMLS_CC); }
#line 3797 "Zend/zend_language_parser.c"
    break;

  case 214: /* expr_without_variable: expr '?' $@42 expr ':' $@43 expr  */
#line 480 "/home/src/php-legacy/php4-fpm_production/Zend/zend_language_parser.y"
                         { zend_do_qm_false(&yyval, &yyvsp[0], &yyvsp[-5], &yyvsp[-2] TSRMLS_CC); }
#line 3803 "Zend/zend_language_parser.c"
    break;

  case 215: /* expr_without_variable: function_call  */
#line 481 "/home/src/php-legacy/php4-fpm_production/Zend/zend_language_parser.y"
                              { yyval = yyvsp[0]; yyval.u.EA.type = ZEND_PARSED_FCALL; }
#line 3809 "Zend/zend_language_parser.c"
    break;

  case 216: /* expr_without_variable: internal_functions_in_yacc  */
#line 482 "/home/src/php-legacy/php4-fpm_production/Zend/zend_language_parser.y"
                                           { yyval = yyvsp[0]; }
#line 3815 "Zend/zend_language_parser.c"
    break;

  case 217: /* expr_without_variable: T_INT_CAST expr  */
#line 483 "/home/src/php-legacy/php4-fpm_production/Zend/zend_language_parser.y"
                                        { zend_do_cast(&yyval, &yyvsp[0], IS_LONG TSRMLS_CC); }
#line 3821 "Zend/zend_language_parser.c"
    break;

  case 218: /* expr_without_variable: T_DOUBLE_CAST expr  */
#line 484 "/home/src/php-legacy/php4-fpm_production/Zend/zend_language_parser.y"
                                        { zend_do_cast(&yyval, &yyvsp[0], IS_DOUBLE TSRMLS_CC); }
#line 3827 "Zend/zend_language_parser.c"
    break;

  case 219: /* expr_without_variable: T_STRING_CAST expr  */
#line 485 "/home/src/php-legacy/php4-fpm_production/Zend/zend_language_parser.y"
                                        { zend_do_cast(&yyval, &yyvsp[0], IS_STRING TSRMLS_CC); }
#line 3833 "Zend/zend_language_parser.c"
    break;

  case 220: /* expr_without_variable: T_ARRAY_CAST expr  */
#line 486 "/home/src/php-legacy/php4-fpm_production/Zend/zend_language_parser.y"
                                        { zend_do_cast(&yyval, &yyvsp[0], IS_ARRAY TSRMLS_CC); }
#line 3839 "Zend/zend_language_parser.c"
    break;

  case 221: /* expr_without_variable: T_OBJECT_CAST expr  */
#line 487 "/home/src/php-legacy/php4-fpm_production/Zend/zend_language_parser.y"
                                        { zend_do_cast(&yyval, &yyvsp[0], IS_OBJECT TSRMLS_CC); }
#line 3845 "Zend/zend_language_parser.c"
    break;

  case 222: /* expr_without_variable: T_BOOL_CAST expr  */
#line 488 "/home/src/php-legacy/php4-fpm_production/Zend/zend_language_parser.y"
                                        { zend_do_cast(&yyval, &yyvsp[0], IS_BOOL TSRMLS_CC); }
#line 3851 "Zend/zend_language_parser.c"
    break;

  case 223: /* expr_without_variable: T_UNSET_CAST expr  */
#line 489 "/home/src/php-legacy/php4-fpm_production/Zend/zend_language_parser.y"
                                        { zend_do_cast(&yyval, &yyvsp[0], IS_NULL TSRMLS_CC); }
#line 3857 "Zend/zend_language_parser.c"
    break;

  case 224: /* expr_without_variable: T_EXIT exit_expr  */
#line 490 "/home/src/php-legacy/php4-fpm_production/Zend/zend_language_parser.y"
                                        { zend_do_exit(&yyval, &yyvsp[0] TSRMLS_CC); }
#line 3863 "Zend/zend_language_parser.c"
    break;

  case 225: /* $@44: %empty  */
#line 491 "/home/src/php-legacy/php4-fpm_production/Zend/zend_language_parser.y"
                    { zend_do_begin_silence(&yyvsp[0] TSRMLS_CC); }
#line 3869 "Zend/zend_language_parser.c"
    break;

  case 226: /* expr_without_variable: '@' $@44 expr  */
#line 491 "/home/src/php-legacy/php4-fpm_production/Zend/zend_language_parser.y"
                                                                   { zend_do_end_silence(&yyvsp[-2] TSRMLS_CC); yyval = yyvsp[0]; }
#line 3875 "Zend/zend_language_parser.c"
    break;

  case 227: /* expr_without_variable: scalar  */
#line 492 "/home/src/php-legacy/php4-fpm_production/Zend/zend_language_parser.y"
                                                { yyval = yyvsp[0]; }
#line 3881 "Zend/zend_language_parser.c"
    break;

  case 228: /* expr_without_variable: T_ARRAY '(' array_pair_list ')'  */
#line 493 "/home/src/php-legacy/php4-fpm_production/Zend/zend_language_parser.y"
                                                { yyval = yyvsp[-1]; }
#line 3887 "Zend/zend_language_parser.c"
    break;

  case 229: /* expr_without_variable: '`' encaps_list '`'  */
#line 494 "/home/src/php-legacy/php4-fpm_production/Zend/zend_language_parser.y"
                                                { zend_do_shell_exec(&yyval, &yyvsp[-1] TSRMLS_CC); }
#line 3893 "Zend/zend_language_parser.c"
    break;

  case 230: /* expr_without_variable: T_PRINT expr  */
#line 495 "/home/src/php-legacy/php4-fpm_production/Zend/zend_language_parser.y"
                              { zend_do_print(&yyval, &yyvsp[0] TSRMLS_CC); }
#line 3899 "Zend/zend_language_parser.c"
    break;

  case 231: /* $@45: %empty  */
#line 499 "/home/src/php-legacy/php4-fpm_production/Zend/zend_language_parser.y"
                                    { yyvsp[0].u.opline_num = zend_do_begin_function_call(&yyvsp[-1] TSRMLS_CC); }
#line 3905 "Zend/zend_language_parser.c"
    break;

  case 232: /* function_call: T_STRING '(' $@45 function_call_parameter_list ')'  */
#line 501 "/home/src/php-legacy/php4-fpm_production/Zend/zend_language_parser.y"
                                    { zend_do_end_function_call(&yyvsp[-4], &yyval, &yyvsp[-1], 0, yyvsp[-3].u.opline_num TSRMLS_CC); zend_do_extended_fcall_end(TSRMLS_C); }
#line 3911 "Zend/zend_language_parser.c"
    break;

  case 233: /* $@46: %empty  */
#line 502 "/home/src/php-legacy/php4-fpm_production/Zend/zend_language_parser.y"
                         { zend_do_begin_dynamic_function_call(&yyvsp[-1] TSRMLS_CC); }
#line 3917 "Zend/zend_language_parser.c"
    break;

  case 234: /* function_call: cvar '(' $@46 function_call_parameter_list ')'  */
#line 504 "/home/src/php-legacy/php4-fpm_production/Zend/zend_language_parser.y"
                                    { zend_do_end_function_call(&yyvsp[-4], &yyval, &yyvsp[-1], 0, 1 TSRMLS_CC); zend_do_extended_fcall_end(TSRMLS_C);}
#line 3923 "Zend/zend_language_parser.c"
    break;

  case 235: /* $@47: %empty  */
#line 505 "/home/src/php-legacy/php4-fpm_production/Zend/zend_language_parser.y"
                                                                              { zend_do_extended_fcall_begin(TSRMLS_C); zend_do_begin_class_member_function_call(&yyvsp[-3], &yyvsp[-1] TSRMLS_CC); }
#line 3929 "Zend/zend_language_parser.c"
    break;

  case 236: /* function_call: T_STRING T_PAAMAYIM_NEKUDOTAYIM static_or_variable_string '(' $@47 function_call_parameter_list ')'  */
#line 507 "/home/src/php-legacy/php4-fpm_production/Zend/zend_language_parser.y"
                                                                                            { zend_do_end_function_call(&yyvsp[-4], &yyval, &yyvsp[-1], 1, 1 TSRMLS_CC); zend_do_extended_fcall_end(TSRMLS_C);}
#line 3935 "Zend/zend_language_parser.c"
    break;

  case 237: /* static_or_variable_string: T_STRING  */
#line 512 "/home/src/php-legacy/php4-fpm_production/Zend/zend_language_parser.y"
                                { yyval = yyvsp[0]; }
#line 3941 "Zend/zend_language_parser.c"
    break;

  case 238: /* static_or_variable_string: r_cvar  */
#line 513 "/home/src/php-legacy/php4-fpm_production/Zend/zend_language_parser.y"
                                { yyval = yyvsp[0]; }
#line 3947 "Zend/zend_language_parser.c"
    break;

  case 239: /* exit_expr: %empty  */
#line 518 "/home/src/php-legacy/php4-fpm_production/Zend/zend_language_parser.y"
                                { memset(&yyval, 0, sizeof(znode)); yyval.op_type = IS_UNUSED; }
#line 3953 "Zend/zend_language_parser.c"
    break;

  case 240: /* exit_expr: '(' ')'  */
#line 519 "/home/src/php-legacy/php4-fpm_production/Zend/zend_language_parser.y"
                                { memset(&yyval, 0, sizeof(znode)); yyval.op_type = IS_UNUSED; }
#line 3959 "Zend/zend_language_parser.c"
    break;

  case 241: /* exit_expr: '(' expr ')'  */
#line 520 "/home/src/php-legacy/php4-fpm_production/Zend/zend_language_parser.y"
                                { yyval = yyvsp[-1]; }
#line 3965 "Zend/zend_language_parser.c"
    break;

  case 242: /* ctor_arguments: %empty  */
#line 525 "/home/src/php-legacy/php4-fpm_production/Zend/zend_language_parser.y"
                                { yyval.u.constant.value.lval=0; }
#line 3971 "Zend/zend_language_parser.c"
    break;

  case 243: /* ctor_arguments: '(' function_call_parameter_list ')'  */
#line 526 "/home/src/php-legacy/php4-fpm_production/Zend/zend_language_parser.y"
                                                        { yyval = yyvsp[-1]; }
#line 3977 "Zend/zend_language_parser.c"
    break;

  case 244: /* common_scalar: T_LNUMBER  */
#line 531 "/home/src/php-legacy/php4-fpm_production/Zend/zend_language_parser.y"
                                                                { yyval = yyvsp[0]; }
#line 3983 "Zend/zend_language_parser.c"
    break;

  case 245: /* common_scalar: T_DNUMBER  */
#line 532 "/home/src/php-legacy/php4-fpm_production/Zend/zend_language_parser.y"
                                                                { yyval = yyvsp[0]; }
#line 3989 "Zend/zend_language_parser.c"
    break;

  case 246: /* common_scalar: T_CONSTANT_ENCAPSED_STRING  */
#line 533 "/home/src/php-legacy/php4-fpm_production/Zend/zend_language_parser.y"
                                                { yyval = yyvsp[0]; }
#line 3995 "Zend/zend_language_parser.c"
    break;

  case 247: /* common_scalar: T_LINE  */
#line 534 "/home/src/php-legacy/php4-fpm_production/Zend/zend_language_parser.y"
                                                                { yyval = yyvsp[0]; }
#line 4001 "Zend/zend_language_parser.c"
    break;

  case 248: /* common_scalar: T_FILE  */
#line 535 "/home/src/php-legacy/php4-fpm_production/Zend/zend_language_parser.y"
                                                                { yyval = yyvsp[0]; }
#line 4007 "Zend/zend_language_parser.c"
    break;

  case 249: /* common_scalar: T_CLASS_C  */
#line 536 "/home/src/php-legacy/php4-fpm_production/Zend/zend_language_parser.y"
                                                                { yyval = yyvsp[0]; }
#line 4013 "Zend/zend_language_parser.c"
    break;

  case 250: /* common_scalar: T_FUNC_C  */
#line 537 "/home/src/php-legacy/php4-fpm_production/Zend/zend_language_parser.y"
                                                                { yyval = yyvsp[0]; }
#line 4019 "Zend/zend_language_parser.c"
    break;

  case 251: /* static_scalar: common_scalar  */
#line 542 "/home/src/php-legacy/php4-fpm_production/Zend/zend_language_parser.y"
                                        { yyval = yyvsp[0]; }
#line 4025 "Zend/zend_language_parser.c"
    break;

  case 252: /* static_scalar: T_STRING  */
#line 543 "/home/src/php-legacy/php4-fpm_production/Zend/zend_language_parser.y"
                                        { zend_do_fetch_constant(&yyval, &yyvsp[0], ZEND_CT TSRMLS_CC); }
#line 4031 "Zend/zend_language_parser.c"
    break;

  case 253: /* static_scalar: '+' static_scalar  */
#line 544 "/home/src/php-legacy/php4-fpm_production/Zend/zend_language_parser.y"
                                        { yyval = yyvsp[0]; }
#line 4037 "Zend/zend_language_parser.c"
    break;

  case 254: /* static_scalar: '-' static_scalar  */
#line 545 "/home/src/php-legacy/php4-fpm_production/Zend/zend_language_parser.y"
                                        { zval minus_one;  minus_one.type = IS_LONG; minus_one.value.lval = -1;  mul_function(&yyvsp[0].u.constant, &yyvsp[0].u.constant, &minus_one TSRMLS_CC);  yyval = yyvsp[0]; }
#line 4043 "Zend/zend_language_parser.c"
    break;

  case 255: /* static_scalar: T_ARRAY '(' static_array_pair_list ')'  */
#line 546 "/home/src/php-legacy/php4-fpm_production/Zend/zend_language_parser.y"
                                                       { yyval = yyvsp[-1]; yyval.u.constant.type = IS_CONSTANT_ARRAY; }
#line 4049 "Zend/zend_language_parser.c"
    break;

  case 256: /* scalar: T_STRING  */
#line 551 "/home/src/php-legacy/php4-fpm_production/Zend/zend_language_parser.y"
                                                        { zend_do_fetch_constant(&yyval, &yyvsp[0], ZEND_RT TSRMLS_CC); }
#line 4055 "Zend/zend_language_parser.c"
    break;

  case 257: /* scalar: T_STRING_VARNAME  */
#line 552 "/home/src/php-legacy/php4-fpm_production/Zend/zend_language_parser.y"
                                                { yyval = yyvsp[0]; }
#line 4061 "Zend/zend_language_parser.c"
    break;

  case 258: /* scalar: common_scalar  */
#line 553 "/home/src/php-legacy/php4-fpm_production/Zend/zend_language_parser.y"
                                                { yyval = yyvsp[0]; }
#line 4067 "Zend/zend_language_parser.c"
    break;

  case 259: /* scalar: '"' encaps_list '"'  */
#line 554 "/home/src/php-legacy/php4-fpm_production/Zend/zend_language_parser.y"
                                        { yyval = yyvsp[-1]; }
#line 4073 "Zend/zend_language_parser.c"
    break;

  case 260: /* scalar: '\'' encaps_list '\''  */
#line 555 "/home/src/php-legacy/php4-fpm_production/Zend/zend_language_parser.y"
                                        { yyval = yyvsp[-1]; }
#line 4079 "Zend/zend_language_parser.c"
    break;

  case 261: /* scalar: T_START_HEREDOC encaps_list T_END_HEREDOC  */
#line 556 "/home/src/php-legacy/php4-fpm_production/Zend/zend_language_parser.y"
                                                          { yyval = yyvsp[-1]; zend_do_end_heredoc(TSRMLS_C); }
#line 4085 "Zend/zend_language_parser.c"
    break;

  case 262: /* static_array_pair_list: %empty  */
#line 561 "/home/src/php-legacy/php4-fpm_production/Zend/zend_language_parser.y"
                            { yyval.op_type = IS_CONST; INIT_PZVAL(&yyval.u.constant); array_init(&yyval.u.constant); }
#line 4091 "Zend/zend_language_parser.c"
    break;

  case 263: /* static_array_pair_list: non_empty_static_array_pair_list possible_comma  */
#line 562 "/home/src/php-legacy/php4-fpm_production/Zend/zend_language_parser.y"
                                                                { yyval = yyvsp[-1]; }
#line 4097 "Zend/zend_language_parser.c"
    break;

  case 266: /* non_empty_static_array_pair_list: non_empty_static_array_pair_list ',' static_scalar T_DOUBLE_ARROW static_scalar  */
#line 571 "/home/src/php-legacy/php4-fpm_production/Zend/zend_language_parser.y"
                                                                                                { zend_do_add_static_array_element(&yyval, &yyvsp[-2], &yyvsp[0]); }
#line 4103 "Zend/zend_language_parser.c"
    break;

  case 267: /* non_empty_static_array_pair_list: non_empty_static_array_pair_list ',' static_scalar  */
#line 572 "/home/src/php-legacy/php4-fpm_production/Zend/zend_language_parser.y"
                                                                   { zend_do_add_static_array_element(&yyval, NULL, &yyvsp[0]); }
#line 4109 "Zend/zend_language_parser.c"
    break;

  case 268: /* non_empty_static_array_pair_list: static_scalar T_DOUBLE_ARROW static_scalar  */
#line 573 "/home/src/php-legacy/php4-fpm_production/Zend/zend_language_parser.y"
                                                           { yyval.op_type = IS_CONST; INIT_PZVAL(&yyval.u.constant); array_init(&yyval.u.constant); zend_do_add_static_array_element(&yyval, &yyvsp[-2], &yyvsp[0]); }
#line 4115 "Zend/zend_language_parser.c"
    break;

  case 269: /* non_empty_static_array_pair_list: static_scalar  */
#line 574 "/home/src/php-legacy/php4-fpm_production/Zend/zend_language_parser.y"
                              { yyval.op_type = IS_CONST; INIT_PZVAL(&yyval.u.constant); array_init(&yyval.u.constant); zend_do_add_static_array_element(&yyval, NULL, &yyvsp[0]); }
#line 4121 "Zend/zend_language_parser.c"
    break;

  case 270: /* expr: r_cvar  */
#line 578 "/home/src/php-legacy/php4-fpm_production/Zend/zend_language_parser.y"
                                                        { yyval = yyvsp[0]; }
#line 4127 "Zend/zend_language_parser.c"
    break;

  case 271: /* expr: expr_without_variable  */
#line 579 "/home/src/php-legacy/php4-fpm_production/Zend/zend_language_parser.y"
                                        { yyval = yyvsp[0]; }
#line 4133 "Zend/zend_language_parser.c"
    break;

  case 272: /* r_cvar: cvar  */
#line 584 "/home/src/php-legacy/php4-fpm_production/Zend/zend_language_parser.y"
             { zend_do_end_variable_parse(BP_VAR_R, 0 TSRMLS_CC); yyval = yyvsp[0]; }
#line 4139 "Zend/zend_language_parser.c"
    break;

  case 273: /* w_cvar: cvar  */
#line 589 "/home/src/php-legacy/php4-fpm_production/Zend/zend_language_parser.y"
             { zend_do_end_variable_parse(BP_VAR_W, 0 TSRMLS_CC); yyval = yyvsp[0]; }
#line 4145 "Zend/zend_language_parser.c"
    break;

  case 274: /* rw_cvar: cvar  */
#line 594 "/home/src/php-legacy/php4-fpm_production/Zend/zend_language_parser.y"
             { zend_do_end_variable_parse(BP_VAR_RW, 0 TSRMLS_CC); yyval = yyvsp[0]; }
#line 4151 "Zend/zend_language_parser.c"
    break;

  case 275: /* cvar: cvar_without_objects  */
#line 599 "/home/src/php-legacy/php4-fpm_production/Zend/zend_language_parser.y"
                                     { yyval = yyvsp[0]; }
#line 4157 "Zend/zend_language_parser.c"
    break;

  case 276: /* $@48: %empty  */
#line 600 "/home/src/php-legacy/php4-fpm_production/Zend/zend_language_parser.y"
                                                       { zend_do_push_object(&yyvsp[-1] TSRMLS_CC); }
#line 4163 "Zend/zend_language_parser.c"
    break;

  case 277: /* cvar: cvar_without_objects T_OBJECT_OPERATOR $@48 ref_list  */
#line 600 "/home/src/php-legacy/php4-fpm_production/Zend/zend_language_parser.y"
                                                                                                        { yyval = yyvsp[0]; }
#line 4169 "Zend/zend_language_parser.c"
    break;

  case 278: /* cvar_without_objects: reference_variable  */
#line 605 "/home/src/php-legacy/php4-fpm_production/Zend/zend_language_parser.y"
                                   { yyval = yyvsp[0]; }
#line 4175 "Zend/zend_language_parser.c"
    break;

  case 279: /* cvar_without_objects: simple_indirect_reference reference_variable  */
#line 606 "/home/src/php-legacy/php4-fpm_production/Zend/zend_language_parser.y"
                                                             { zend_do_indirect_references(&yyval, &yyvsp[-1], &yyvsp[0] TSRMLS_CC); }
#line 4181 "Zend/zend_language_parser.c"
    break;

  case 280: /* reference_variable: reference_variable '[' dim_offset ']'  */
#line 611 "/home/src/php-legacy/php4-fpm_production/Zend/zend_language_parser.y"
                                                        { fetch_array_dim(&yyval, &yyvsp[-3], &yyvsp[-1] TSRMLS_CC); }
#line 4187 "Zend/zend_language_parser.c"
    break;

  case 281: /* reference_variable: reference_variable '{' expr '}'  */
#line 612 "/home/src/php-legacy/php4-fpm_production/Zend/zend_language_parser.y"
                                                        { fetch_string_offset(&yyval, &yyvsp[-3], &yyvsp[-1] TSRMLS_CC); }
#line 4193 "Zend/zend_language_parser.c"
    break;

  case 282: /* reference_variable: compound_variable  */
#line 613 "/home/src/php-legacy/php4-fpm_production/Zend/zend_language_parser.y"
                                                        { zend_do_fetch_globals(&yyvsp[0] TSRMLS_CC); zend_do_begin_variable_parse(TSRMLS_C); fetch_simple_variable(&yyval, &yyvsp[0], 1 TSRMLS_CC); }
#line 4199 "Zend/zend_language_parser.c"
    break;

  case 283: /* compound_variable: T_VARIABLE  */
#line 618 "/home/src/php-legacy/php4-fpm_production/Zend/zend_language_parser.y"
                                                { yyval = yyvsp[0]; }
#line 4205 "Zend/zend_language_parser.c"
    break;

  case 284: /* compound_variable: '$' '{' expr '}'  */
#line 619 "/home/src/php-legacy/php4-fpm_production/Zend/zend_language_parser.y"
                                        { yyval = yyvsp[-1]; }
#line 4211 "Zend/zend_language_parser.c"
    break;

  case 285: /* dim_offset: %empty  */
#line 623 "/home/src/php-legacy/php4-fpm_production/Zend/zend_language_parser.y"
                                        { yyval.op_type = IS_UNUSED; }
#line 4217 "Zend/zend_language_parser.c"
    break;

  case 286: /* dim_offset: expr  */
#line 624 "/home/src/php-legacy/php4-fpm_production/Zend/zend_language_parser.y"
                                        { yyval = yyvsp[0]; }
#line 4223 "Zend/zend_language_parser.c"
    break;

  case 287: /* ref_list: object_property  */
#line 628 "/home/src/php-legacy/php4-fpm_production/Zend/zend_language_parser.y"
                                 { yyval = yyvsp[0]; }
#line 4229 "Zend/zend_language_parser.c"
    break;

  case 288: /* $@49: %empty  */
#line 629 "/home/src/php-legacy/php4-fpm_production/Zend/zend_language_parser.y"
                                           { zend_do_push_object(&yyvsp[-1] TSRMLS_CC); }
#line 4235 "Zend/zend_language_parser.c"
    break;

  case 289: /* ref_list: ref_list T_OBJECT_OPERATOR $@49 object_property  */
#line 629 "/home/src/php-legacy/php4-fpm_production/Zend/zend_language_parser.y"
                                                                                                   { yyval = yyvsp[0]; }
#line 4241 "Zend/zend_language_parser.c"
    break;

  case 290: /* object_property: object_dim_list  */
#line 633 "/home/src/php-legacy/php4-fpm_production/Zend/zend_language_parser.y"
                                { yyval = yyvsp[0]; }
#line 4247 "Zend/zend_language_parser.c"
    break;

  case 291: /* $@50: %empty  */
#line 634 "/home/src/php-legacy/php4-fpm_production/Zend/zend_language_parser.y"
                                     { zend_do_end_variable_parse(BP_VAR_R, 0 TSRMLS_CC); }
#line 4253 "Zend/zend_language_parser.c"
    break;

  case 292: /* object_property: cvar_without_objects $@50  */
#line 634 "/home/src/php-legacy/php4-fpm_production/Zend/zend_language_parser.y"
                                                                                            { znode tmp_znode;  zend_do_pop_object(&tmp_znode TSRMLS_CC);  zend_do_fetch_property(&yyval, &tmp_znode, &yyvsp[-1] TSRMLS_CC);}
#line 4259 "Zend/zend_language_parser.c"
    break;

  case 293: /* object_dim_list: object_dim_list '[' dim_offset ']'  */
#line 638 "/home/src/php-legacy/php4-fpm_production/Zend/zend_language_parser.y"
                                                        { fetch_array_dim(&yyval, &yyvsp[-3], &yyvsp[-1] TSRMLS_CC); }
#line 4265 "Zend/zend_language_parser.c"
    break;

  case 294: /* object_dim_list: object_dim_list '{' expr '}'  */
#line 639 "/home/src/php-legacy/php4-fpm_production/Zend/zend_language_parser.y"
                                                        { fetch_string_offset(&yyval, &yyvsp[-3], &yyvsp[-1] TSRMLS_CC); }
#line 4271 "Zend/zend_language_parser.c"
    break;

  case 295: /* object_dim_list: variable_name  */
#line 640 "/home/src/php-legacy/php4-fpm_production/Zend/zend_language_parser.y"
                              { znode tmp_znode;  zend_do_pop_object(&tmp_znode TSRMLS_CC);  zend_do_fetch_property(&yyval, &tmp_znode, &yyvsp[0] TSRMLS_CC);}
#line 4277 "Zend/zend_language_parser.c"
    break;

  case 296: /* variable_name: T_STRING  */
#line 644 "/home/src/php-legacy/php4-fpm_production/Zend/zend_language_parser.y"
                                        { yyval = yyvsp[0]; }
#line 4283 "Zend/zend_language_parser.c"
    break;

  case 297: /* variable_name: '{' expr '}'  */
#line 645 "/home/src/php-legacy/php4-fpm_production/Zend/zend_language_parser.y"
                                { yyval = yyvsp[-1]; }
#line 4289 "Zend/zend_language_parser.c"
    break;

  case 298: /* simple_indirect_reference: '$'  */
#line 650 "/home/src/php-legacy/php4-fpm_production/Zend/zend_language_parser.y"
                    { yyval.u.constant.value.lval = 1; }
#line 4295 "Zend/zend_language_parser.c"
    break;

  case 299: /* simple_indirect_reference: simple_indirect_reference '$'  */
#line 651 "/home/src/php-legacy/php4-fpm_production/Zend/zend_language_parser.y"
                                              { yyval.u.constant.value.lval++; }
#line 4301 "Zend/zend_language_parser.c"
    break;

  case 302: /* assignment_list_element: cvar  */
#line 661 "/home/src/php-legacy/php4-fpm_production/Zend/zend_language_parser.y"
                                                                                { zend_do_add_list_element(&yyvsp[0] TSRMLS_CC); }
#line 4307 "Zend/zend_language_parser.c"
    break;

  case 303: /* $@51: %empty  */
#line 662 "/home/src/php-legacy/php4-fpm_production/Zend/zend_language_parser.y"
                           { zend_do_new_list_begin(TSRMLS_C); }
#line 4313 "Zend/zend_language_parser.c"
    break;

  case 304: /* assignment_list_element: T_LIST '(' $@51 assignment_list ')'  */
#line 662 "/home/src/php-legacy/php4-fpm_production/Zend/zend_language_parser.y"
                                                                                        { zend_do_new_list_end(TSRMLS_C); }
#line 4319 "Zend/zend_language_parser.c"
    break;

  case 305: /* assignment_list_element: %empty  */
#line 663 "/home/src/php-legacy/php4-fpm_production/Zend/zend_language_parser.y"
                                                                                { zend_do_add_list_element(NULL TSRMLS_CC); }
#line 4325 "Zend/zend_language_parser.c"
    break;

  case 306: /* array_pair_list: %empty  */
#line 668 "/home/src/php-legacy/php4-fpm_production/Zend/zend_language_parser.y"
                            { zend_do_init_array(&yyval, NULL, NULL, 0 TSRMLS_CC); }
#line 4331 "Zend/zend_language_parser.c"
    break;

  case 307: /* array_pair_list: non_empty_array_pair_list possible_comma  */
#line 669 "/home/src/php-legacy/php4-fpm_production/Zend/zend_language_parser.y"
                                                                { yyval = yyvsp[-1]; }
#line 4337 "Zend/zend_language_parser.c"
    break;

  case 308: /* non_empty_array_pair_list: non_empty_array_pair_list ',' expr T_DOUBLE_ARROW expr  */
#line 673 "/home/src/php-legacy/php4-fpm_production/Zend/zend_language_parser.y"
                                                                        { zend_do_add_array_element(&yyval, &yyvsp[0], &yyvsp[-2], 0 TSRMLS_CC); }
#line 4343 "Zend/zend_language_parser.c"
    break;

  case 309: /* non_empty_array_pair_list: non_empty_array_pair_list ',' expr  */
#line 674 "/home/src/php-legacy/php4-fpm_production/Zend/zend_language_parser.y"
                                                                        { zend_do_add_array_element(&yyval, &yyvsp[0], NULL, 0 TSRMLS_CC); }
#line 4349 "Zend/zend_language_parser.c"
    break;

  case 310: /* non_empty_array_pair_list: expr T_DOUBLE_ARROW expr  */
#line 675 "/home/src/php-legacy/php4-fpm_production/Zend/zend_language_parser.y"
                                                { zend_do_init_array(&yyval, &yyvsp[0], &yyvsp[-2], 0 TSRMLS_CC); }
#line 4355 "Zend/zend_language_parser.c"
    break;

  case 311: /* non_empty_array_pair_list: expr  */
#line 676 "/home/src/php-legacy/php4-fpm_production/Zend/zend_language_parser.y"
                                                { zend_do_init_array(&yyval, &yyvsp[0], NULL, 0 TSRMLS_CC); }
#line 4361 "Zend/zend_language_parser.c"
    break;

  case 312: /* non_empty_array_pair_list: non_empty_array_pair_list ',' expr T_DOUBLE_ARROW '&' w_cvar  */
#line 677 "/home/src/php-legacy/php4-fpm_production/Zend/zend_language_parser.y"
                                                                             { zend_do_add_array_element(&yyval, &yyvsp[0], &yyvsp[-3], 1 TSRMLS_CC); }
#line 4367 "Zend/zend_language_parser.c"
    break;

  case 313: /* non_empty_array_pair_list: non_empty_array_pair_list ',' '&' w_cvar  */
#line 678 "/home/src/php-legacy/php4-fpm_production/Zend/zend_language_parser.y"
                                                         { zend_do_add_array_element(&yyval, &yyvsp[0], NULL, 1 TSRMLS_CC); }
#line 4373 "Zend/zend_language_parser.c"
    break;

  case 314: /* non_empty_array_pair_list: expr T_DOUBLE_ARROW '&' w_cvar  */
#line 679 "/home/src/php-legacy/php4-fpm_production/Zend/zend_language_parser.y"
                                                { zend_do_init_array(&yyval, &yyvsp[0], &yyvsp[-3], 1 TSRMLS_CC); }
#line 4379 "Zend/zend_language_parser.c"
    break;

  case 315: /* non_empty_array_pair_list: '&' w_cvar  */
#line 680 "/home/src/php-legacy/php4-fpm_production/Zend/zend_language_parser.y"
                                                { zend_do_init_array(&yyval, &yyvsp[0], NULL, 1 TSRMLS_CC); }
#line 4385 "Zend/zend_language_parser.c"
    break;

  case 316: /* encaps_list: encaps_list encaps_var  */
#line 684 "/home/src/php-legacy/php4-fpm_production/Zend/zend_language_parser.y"
                                       { zend_do_end_variable_parse(BP_VAR_R, 0 TSRMLS_CC);  zend_do_add_variable(&yyval, &yyvsp[-1], &yyvsp[0] TSRMLS_CC); }
#line 4391 "Zend/zend_language_parser.c"
    break;

  case 317: /* encaps_list: encaps_list T_STRING  */
#line 685 "/home/src/php-legacy/php4-fpm_production/Zend/zend_language_parser.y"
                                                        { zend_do_add_string(&yyval, &yyvsp[-1], &yyvsp[0] TSRMLS_CC); }
#line 4397 "Zend/zend_language_parser.c"
    break;

  case 318: /* encaps_list: encaps_list T_NUM_STRING  */
#line 686 "/home/src/php-legacy/php4-fpm_production/Zend/zend_language_parser.y"
                                                        { zend_do_add_string(&yyval, &yyvsp[-1], &yyvsp[0] TSRMLS_CC); }
#line 4403 "Zend/zend_language_parser.c"
    break;

  case 319: /* encaps_list: encaps_list T_ENCAPSED_AND_WHITESPACE  */
#line 687 "/home/src/php-legacy/php4-fpm_production/Zend/zend_language_parser.y"
                                                        { zend_do_add_string(&yyval, &yyvsp[-1], &yyvsp[0] TSRMLS_CC); }
#line 4409 "Zend/zend_language_parser.c"
    break;

  case 320: /* encaps_list: encaps_list T_CHARACTER  */
#line 688 "/home/src/php-legacy/php4-fpm_production/Zend/zend_language_parser.y"
                                                        { zend_do_add_char(&yyval, &yyvsp[-1], &yyvsp[0] TSRMLS_CC); }
#line 4415 "Zend/zend_language_parser.c"
    break;

  case 321: /* encaps_list: encaps_list T_BAD_CHARACTER  */
#line 689 "/home/src/php-legacy/php4-fpm_production/Zend/zend_language_parser.y"
                                                        { zend_do_add_string(&yyval, &yyvsp[-1], &yyvsp[0] TSRMLS_CC); }
#line 4421 "Zend/zend_language_parser.c"
    break;

  case 322: /* encaps_list: encaps_list '['  */
#line 690 "/home/src/php-legacy/php4-fpm_production/Zend/zend_language_parser.y"
                                        { yyvsp[0].u.constant.value.lval = (long) '['; zend_do_add_char(&yyval, &yyvsp[-1], &yyvsp[0] TSRMLS_CC); }
#line 4427 "Zend/zend_language_parser.c"
    break;

  case 323: /* encaps_list: encaps_list ']'  */
#line 691 "/home/src/php-legacy/php4-fpm_production/Zend/zend_language_parser.y"
                                        { yyvsp[0].u.constant.value.lval = (long) ']'; zend_do_add_char(&yyval, &yyvsp[-1], &yyvsp[0] TSRMLS_CC); }
#line 4433 "Zend/zend_language_parser.c"
    break;

  case 324: /* encaps_list: encaps_list '{'  */
#line 692 "/home/src/php-legacy/php4-fpm_production/Zend/zend_language_parser.y"
                                        { yyvsp[0].u.constant.value.lval = (long) '{'; zend_do_add_char(&yyval, &yyvsp[-1], &yyvsp[0] TSRMLS_CC); }
#line 4439 "Zend/zend_language_parser.c"
    break;

  case 325: /* encaps_list: encaps_list '}'  */
#line 693 "/home/src/php-legacy/php4-fpm_production/Zend/zend_language_parser.y"
                                        { yyvsp[0].u.constant.value.lval = (long) '}'; zend_do_add_char(&yyval, &yyvsp[-1], &yyvsp[0] TSRMLS_CC); }
#line 4445 "Zend/zend_language_parser.c"
    break;

  case 326: /* encaps_list: encaps_list T_OBJECT_OPERATOR  */
#line 694 "/home/src/php-legacy/php4-fpm_production/Zend/zend_language_parser.y"
                                               { znode tmp;  yyvsp[0].u.constant.value.lval = (long) '-';  zend_do_add_char(&tmp, &yyvsp[-1], &yyvsp[0] TSRMLS_CC);  yyvsp[0].u.constant.value.lval = (long) '>'; zend_do_add_char(&yyval, &tmp, &yyvsp[0] TSRMLS_CC); }
#line 4451 "Zend/zend_language_parser.c"
    break;

  case 327: /* encaps_list: %empty  */
#line 695 "/home/src/php-legacy/php4-fpm_production/Zend/zend_language_parser.y"
                                                { zend_do_init_string(&yyval TSRMLS_CC); }
#line 4457 "Zend/zend_language_parser.c"
    break;

  case 328: /* encaps_var: T_VARIABLE  */
#line 702 "/home/src/php-legacy/php4-fpm_production/Zend/zend_language_parser.y"
                           { zend_do_fetch_globals(&yyvsp[0] TSRMLS_CC); zend_do_begin_variable_parse(TSRMLS_C); fetch_simple_variable(&yyval, &yyvsp[0], 1 TSRMLS_CC); }
#line 4463 "Zend/zend_language_parser.c"
    break;

  case 329: /* $@52: %empty  */
#line 703 "/home/src/php-legacy/php4-fpm_production/Zend/zend_language_parser.y"
                               { zend_do_begin_variable_parse(TSRMLS_C); }
#line 4469 "Zend/zend_language_parser.c"
    break;

  case 330: /* encaps_var: T_VARIABLE '[' $@52 encaps_var_offset ']'  */
#line 703 "/home/src/php-legacy/php4-fpm_production/Zend/zend_language_parser.y"
                                                                                                        { zend_do_fetch_globals(&yyvsp[-4] TSRMLS_CC);  fetch_array_begin(&yyval, &yyvsp[-4], &yyvsp[-1] TSRMLS_CC); }
#line 4475 "Zend/zend_language_parser.c"
    break;

  case 331: /* encaps_var: T_VARIABLE T_OBJECT_OPERATOR T_STRING  */
#line 704 "/home/src/php-legacy/php4-fpm_production/Zend/zend_language_parser.y"
                                                      { zend_do_begin_variable_parse(TSRMLS_C); fetch_simple_variable(&yyvsp[-1], &yyvsp[-2], 1 TSRMLS_CC); zend_do_fetch_property(&yyval, &yyvsp[-1], &yyvsp[0] TSRMLS_CC); }
#line 4481 "Zend/zend_language_parser.c"
    break;

  case 332: /* encaps_var: T_DOLLAR_OPEN_CURLY_BRACES expr '}'  */
#line 705 "/home/src/php-legacy/php4-fpm_production/Zend/zend_language_parser.y"
                                                    { zend_do_begin_variable_parse(TSRMLS_C);  fetch_simple_variable(&yyval, &yyvsp[-1], 1 TSRMLS_CC); }
#line 4487 "Zend/zend_language_parser.c"
    break;

  case 333: /* encaps_var: T_DOLLAR_OPEN_CURLY_BRACES T_STRING_VARNAME '[' expr ']' '}'  */
#line 706 "/home/src/php-legacy/php4-fpm_production/Zend/zend_language_parser.y"
                                                                             { zend_do_begin_variable_parse(TSRMLS_C);  fetch_array_begin(&yyval, &yyvsp[-4], &yyvsp[-2] TSRMLS_CC); }
#line 4493 "Zend/zend_language_parser.c"
    break;

  case 334: /* encaps_var: T_CURLY_OPEN cvar '}'  */
#line 707 "/home/src/php-legacy/php4-fpm_production/Zend/zend_language_parser.y"
                                      { yyval = yyvsp[-1]; }
#line 4499 "Zend/zend_language_parser.c"
    break;

  case 335: /* encaps_var_offset: T_STRING  */
#line 712 "/home/src/php-legacy/php4-fpm_production/Zend/zend_language_parser.y"
                                        { yyval = yyvsp[0]; }
#line 4505 "Zend/zend_language_parser.c"
    break;

  case 336: /* encaps_var_offset: T_NUM_STRING  */
#line 713 "/home/src/php-legacy/php4-fpm_production/Zend/zend_language_parser.y"
                                { yyval = yyvsp[0]; }
#line 4511 "Zend/zend_language_parser.c"
    break;

  case 337: /* encaps_var_offset: T_VARIABLE  */
#line 714 "/home/src/php-legacy/php4-fpm_production/Zend/zend_language_parser.y"
                                        { fetch_simple_variable(&yyval, &yyvsp[0], 1 TSRMLS_CC); }
#line 4517 "Zend/zend_language_parser.c"
    break;

  case 338: /* internal_functions_in_yacc: T_ISSET '(' isset_variables ')'  */
#line 719 "/home/src/php-legacy/php4-fpm_production/Zend/zend_language_parser.y"
                                                { yyval = yyvsp[-1]; }
#line 4523 "Zend/zend_language_parser.c"
    break;

  case 339: /* internal_functions_in_yacc: T_EMPTY '(' cvar ')'  */
#line 720 "/home/src/php-legacy/php4-fpm_production/Zend/zend_language_parser.y"
                                        { zend_do_isset_or_isempty(ZEND_ISEMPTY, &yyval, &yyvsp[-1] TSRMLS_CC); }
#line 4529 "Zend/zend_language_parser.c"
    break;

  case 340: /* internal_functions_in_yacc: T_INCLUDE expr  */
#line 721 "/home/src/php-legacy/php4-fpm_production/Zend/zend_language_parser.y"
                                                { zend_do_include_or_eval(ZEND_INCLUDE, &yyval, &yyvsp[0] TSRMLS_CC); }
#line 4535 "Zend/zend_language_parser.c"
    break;

  case 341: /* internal_functions_in_yacc: T_INCLUDE_ONCE expr  */
#line 722 "/home/src/php-legacy/php4-fpm_production/Zend/zend_language_parser.y"
                                        { zend_do_include_or_eval(ZEND_INCLUDE_ONCE, &yyval, &yyvsp[0] TSRMLS_CC); }
#line 4541 "Zend/zend_language_parser.c"
    break;

  case 342: /* internal_functions_in_yacc: T_EVAL '(' expr ')'  */
#line 723 "/home/src/php-legacy/php4-fpm_production/Zend/zend_language_parser.y"
                                        { zend_do_include_or_eval(ZEND_EVAL, &yyval, &yyvsp[-1] TSRMLS_CC); }
#line 4547 "Zend/zend_language_parser.c"
    break;

  case 343: /* internal_functions_in_yacc: T_REQUIRE expr  */
#line 724 "/home/src/php-legacy/php4-fpm_production/Zend/zend_language_parser.y"
                                                { zend_do_include_or_eval(ZEND_REQUIRE, &yyval, &yyvsp[0] TSRMLS_CC); }
#line 4553 "Zend/zend_language_parser.c"
    break;

  case 344: /* internal_functions_in_yacc: T_REQUIRE_ONCE expr  */
#line 725 "/home/src/php-legacy/php4-fpm_production/Zend/zend_language_parser.y"
                                                { zend_do_include_or_eval(ZEND_REQUIRE_ONCE, &yyval, &yyvsp[0] TSRMLS_CC); }
#line 4559 "Zend/zend_language_parser.c"
    break;

  case 345: /* isset_variables: cvar  */
#line 729 "/home/src/php-legacy/php4-fpm_production/Zend/zend_language_parser.y"
                                                { zend_do_isset_or_isempty(ZEND_ISSET, &yyval, &yyvsp[0] TSRMLS_CC); }
#line 4565 "Zend/zend_language_parser.c"
    break;

  case 346: /* $@53: %empty  */
#line 730 "/home/src/php-legacy/php4-fpm_production/Zend/zend_language_parser.y"
                                    { zend_do_boolean_and_begin(&yyvsp[-1], &yyvsp[0] TSRMLS_CC); }
#line 4571 "Zend/zend_language_parser.c"
    break;

  case 347: /* isset_variables: isset_variables ',' $@53 cvar  */
#line 730 "/home/src/php-legacy/php4-fpm_production/Zend/zend_language_parser.y"
                                                                                            { znode tmp; zend_do_isset_or_isempty(ZEND_ISSET, &tmp, &yyvsp[0] TSRMLS_CC); zend_do_boolean_and_end(&yyval, &yyvsp[-3], &tmp, &yyvsp[-2] TSRMLS_CC); }
#line 4577 "Zend/zend_language_parser.c"
    break;


#line 4581 "Zend/zend_language_parser.c"

      default: break;
    }
  /* User semantic actions sometimes alter yychar, and that requires
     that yytoken be updated with the new translation.  We take the
     approach of translating immediately before every use of yytoken.
     One alternative is translating here after every semantic action,
     but that translation would be missed if the semantic action invokes
     YYABORT, YYACCEPT, or YYERROR immediately after altering yychar or
     if it invokes YYBACKUP.  In the case of YYABORT or YYACCEPT, an
     incorrect destructor might then be invoked immediately.  In the
     case of YYERROR or YYBACKUP, subsequent parser actions might lead
     to an incorrect destructor call or verbose syntax error message
     before the lookahead is translated.  */
  YY_SYMBOL_PRINT ("-> $$ =", YY_CAST (yysymbol_kind_t, yyr1[yyn]), &yyval, &yyloc);

  YYPOPSTACK (yylen);
  yylen = 0;

  *++yyvsp = yyval;

  /* Now 'shift' the result of the reduction.  Determine what state
     that goes to, based on the state we popped back to and the rule
     number reduced by.  */
  {
    const int yylhs = yyr1[yyn] - YYNTOKENS;
    const int yyi = yypgoto[yylhs] + *yyssp;
    yystate = (0 <= yyi && yyi <= YYLAST && yycheck[yyi] == *yyssp
               ? yytable[yyi]
               : yydefgoto[yylhs]);
  }

  goto yynewstate;


/*--------------------------------------.
| yyerrlab -- here on detecting error.  |
`--------------------------------------*/
yyerrlab:
  /* Make sure we have latest lookahead translation.  See comments at
     user semantic actions for why this is necessary.  */
  yytoken = yychar == YYEMPTY ? YYSYMBOL_YYEMPTY : YYTRANSLATE (yychar);
  /* If not already recovering from an error, report this error.  */
  if (!yyerrstatus)
    {
      ++yynerrs;
      {
        yypcontext_t yyctx
          = {yyssp, yytoken};
        char const *yymsgp = YY_("syntax error");
        int yysyntax_error_status;
        yysyntax_error_status = yysyntax_error (&yymsg_alloc, &yymsg, &yyctx);
        if (yysyntax_error_status == 0)
          yymsgp = yymsg;
        else if (yysyntax_error_status == -1)
          {
            if (yymsg != yymsgbuf)
              YYSTACK_FREE (yymsg);
            yymsg = YY_CAST (char *,
                             YYSTACK_ALLOC (YY_CAST (YYSIZE_T, yymsg_alloc)));
            if (yymsg)
              {
                yysyntax_error_status
                  = yysyntax_error (&yymsg_alloc, &yymsg, &yyctx);
                yymsgp = yymsg;
              }
            else
              {
                yymsg = yymsgbuf;
                yymsg_alloc = sizeof yymsgbuf;
                yysyntax_error_status = YYENOMEM;
              }
          }
        yyerror (tsrm_ls, yymsgp);
        if (yysyntax_error_status == YYENOMEM)
          YYNOMEM;
      }
    }

  if (yyerrstatus == 3)
    {
      /* If just tried and failed to reuse lookahead token after an
         error, discard it.  */

      if (yychar <= END)
        {
          /* Return failure if at end of input.  */
          if (yychar == END)
            YYABORT;
        }
      else
        {
          yydestruct ("Error: discarding",
                      yytoken, &yylval, tsrm_ls);
          yychar = YYEMPTY;
        }
    }

  /* Else will try to reuse lookahead token after shifting the error
     token.  */
  goto yyerrlab1;


/*---------------------------------------------------.
| yyerrorlab -- error raised explicitly by YYERROR.  |
`---------------------------------------------------*/
yyerrorlab:
  /* Pacify compilers when the user code never invokes YYERROR and the
     label yyerrorlab therefore never appears in user code.  */
  if (0)
    YYERROR;
  ++yynerrs;

  /* Do not reclaim the symbols of the rule whose action triggered
     this YYERROR.  */
  YYPOPSTACK (yylen);
  yylen = 0;
  YY_STACK_PRINT (yyss, yyssp);
  yystate = *yyssp;
  goto yyerrlab1;


/*-------------------------------------------------------------.
| yyerrlab1 -- common code for both syntax error and YYERROR.  |
`-------------------------------------------------------------*/
yyerrlab1:
  yyerrstatus = 3;      /* Each real token shifted decrements this.  */

  /* Pop stack until we find a state that shifts the error token.  */
  for (;;)
    {
      yyn = yypact[yystate];
      if (!yypact_value_is_default (yyn))
        {
          yyn += YYSYMBOL_YYerror;
          if (0 <= yyn && yyn <= YYLAST && yycheck[yyn] == YYSYMBOL_YYerror)
            {
              yyn = yytable[yyn];
              if (0 < yyn)
                break;
            }
        }

      /* Pop the current state because it cannot handle the error token.  */
      if (yyssp == yyss)
        YYABORT;


      yydestruct ("Error: popping",
                  YY_ACCESSING_SYMBOL (yystate), yyvsp, tsrm_ls);
      YYPOPSTACK (1);
      yystate = *yyssp;
      YY_STACK_PRINT (yyss, yyssp);
    }

  YY_IGNORE_MAYBE_UNINITIALIZED_BEGIN
  *++yyvsp = yylval;
  YY_IGNORE_MAYBE_UNINITIALIZED_END


  /* Shift the error token.  */
  YY_SYMBOL_PRINT ("Shifting", YY_ACCESSING_SYMBOL (yyn), yyvsp, yylsp);

  yystate = yyn;
  goto yynewstate;


/*-------------------------------------.
| yyacceptlab -- YYACCEPT comes here.  |
`-------------------------------------*/
yyacceptlab:
  yyresult = 0;
  goto yyreturnlab;


/*-----------------------------------.
| yyabortlab -- YYABORT comes here.  |
`-----------------------------------*/
yyabortlab:
  yyresult = 1;
  goto yyreturnlab;


/*-----------------------------------------------------------.
| yyexhaustedlab -- YYNOMEM (memory exhaustion) comes here.  |
`-----------------------------------------------------------*/
yyexhaustedlab:
  yyerror (tsrm_ls, YY_("memory exhausted"));
  yyresult = 2;
  goto yyreturnlab;


/*----------------------------------------------------------.
| yyreturnlab -- parsing is finished, clean up and return.  |
`----------------------------------------------------------*/
yyreturnlab:
  if (yychar != YYEMPTY)
    {
      /* Make sure we have latest lookahead translation.  See comments at
         user semantic actions for why this is necessary.  */
      yytoken = YYTRANSLATE (yychar);
      yydestruct ("Cleanup: discarding lookahead",
                  yytoken, &yylval, tsrm_ls);
    }
  /* Do not reclaim the symbols of the rule whose action triggered
     this YYABORT or YYACCEPT.  */
  YYPOPSTACK (yylen);
  YY_STACK_PRINT (yyss, yyssp);
  while (yyssp != yyss)
    {
      yydestruct ("Cleanup: popping",
                  YY_ACCESSING_SYMBOL (+*yyssp), yyvsp, tsrm_ls);
      YYPOPSTACK (1);
    }
#ifndef yyoverflow
  if (yyss != yyssa)
    YYSTACK_FREE (yyss);
#endif
  if (yymsg != yymsgbuf)
    YYSTACK_FREE (yymsg);
  return yyresult;
}

#line 733 "/home/src/php-legacy/php4-fpm_production/Zend/zend_language_parser.y"


/* {{{ zendparse()
 * the generated parser takes the thread context in every build */
#ifdef ZTS
int zendparse(void *tsrm_ls)
{
	return zend_yyparse(tsrm_ls);
}
#else
int zendparse(void)
{
	return zend_yyparse(NULL);
}
#endif
/* }}} */
