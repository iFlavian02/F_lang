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

#ifndef YY_YY_BUILD_PARSER_TAB_HPP_INCLUDED
# define YY_YY_BUILD_PARSER_TAB_HPP_INCLUDED
/* Debug traces.  */
#ifndef YYDEBUG
# define YYDEBUG 0
#endif
#if YYDEBUG
extern int yydebug;
#endif

/* Token kinds.  */
#ifndef YYTOKENTYPE
# define YYTOKENTYPE
  enum yytokentype
  {
    YYEMPTY = -2,
    YYEOF = 0,                     /* "end of file"  */
    YYerror = 256,                 /* error  */
    YYUNDEF = 257,                 /* "invalid token"  */
    RECORD = 258,                  /* RECORD  */
    VAR = 259,                     /* VAR  */
    FUNC = 260,                    /* FUNC  */
    RUN = 261,                     /* RUN  */
    TABLE = 262,                   /* TABLE  */
    INT_TYPE = 263,                /* INT_TYPE  */
    FLOAT_TYPE = 264,              /* FLOAT_TYPE  */
    STRING_TYPE = 265,             /* STRING_TYPE  */
    BOOL_TYPE = 266,               /* BOOL_TYPE  */
    VOID_TYPE = 267,               /* VOID_TYPE  */
    IF = 268,                      /* IF  */
    ELSE = 269,                    /* ELSE  */
    FOREACH = 270,                 /* FOREACH  */
    IN = 271,                      /* IN  */
    RETURN = 272,                  /* RETURN  */
    PRINT = 273,                   /* PRINT  */
    SHOW = 274,                    /* SHOW  */
    INSERT = 275,                  /* INSERT  */
    INTO = 276,                    /* INTO  */
    UPDATE = 277,                  /* UPDATE  */
    SET = 278,                     /* SET  */
    DELETE = 279,                  /* DELETE  */
    SELECT = 280,                  /* SELECT  */
    FROM = 281,                    /* FROM  */
    WHERE = 282,                   /* WHERE  */
    TRUE_LIT = 283,                /* TRUE_LIT  */
    FALSE_LIT = 284,               /* FALSE_LIT  */
    INT_LIT = 285,                 /* INT_LIT  */
    FLOAT_LIT = 286,               /* FLOAT_LIT  */
    STRING_LIT = 287,              /* STRING_LIT  */
    ID = 288,                      /* ID  */
    ASSIGN = 289,                  /* ASSIGN  */
    ARROW = 290,                   /* ARROW  */
    EQ = 291,                      /* EQ  */
    NEQ = 292,                     /* NEQ  */
    LE = 293,                      /* LE  */
    GE = 294,                      /* GE  */
    LT = 295,                      /* LT  */
    GT = 296,                      /* GT  */
    AND = 297,                     /* AND  */
    OR = 298,                      /* OR  */
    NOT = 299,                     /* NOT  */
    PLUS = 300,                    /* PLUS  */
    MINUS = 301,                   /* MINUS  */
    MUL = 302,                     /* MUL  */
    DIV = 303,                     /* DIV  */
    MOD = 304,                     /* MOD  */
    LBRACE = 305,                  /* LBRACE  */
    RBRACE = 306,                  /* RBRACE  */
    LPAREN = 307,                  /* LPAREN  */
    RPAREN = 308,                  /* RPAREN  */
    SEMICOLON = 309,               /* SEMICOLON  */
    COLON = 310,                   /* COLON  */
    COMMA = 311,                   /* COMMA  */
    DOT = 312,                     /* DOT  */
    UMINUS = 313                   /* UMINUS  */
  };
  typedef enum yytokentype yytoken_kind_t;
#endif

/* Value type.  */
#if ! defined YYSTYPE && ! defined YYSTYPE_IS_DECLARED
typedef int YYSTYPE;
# define YYSTYPE_IS_TRIVIAL 1
# define YYSTYPE_IS_DECLARED 1
#endif


extern YYSTYPE yylval;


int yyparse (void);


#endif /* !YY_YY_BUILD_PARSER_TAB_HPP_INCLUDED  */
