
/* A Bison parser, made by GNU Bison 2.4.1.  */

/* Skeleton implementation for Bison's Yacc-like parsers in C
   
      Copyright (C) 1984, 1989, 1990, 2000, 2001, 2002, 2003, 2004, 2005, 2006
   Free Software Foundation, Inc.
   
   This program is free software: you can redistribute it and/or modify
   it under the terms of the GNU General Public License as published by
   the Free Software Foundation, either version 3 of the License, or
   (at your option) any later version.
   
   This program is distributed in the hope that it will be useful,
   but WITHOUT ANY WARRANTY; without even the implied warranty of
   MERCHANTABILITY or FITNESS FOR A PARTICULAR PURPOSE.  See the
   GNU General Public License for more details.
   
   You should have received a copy of the GNU General Public License
   along with this program.  If not, see <http://www.gnu.org/licenses/>.  */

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

/* All symbols defined below should begin with yy or YY, to avoid
   infringing on user name space.  This should be done even for local
   variables, as they might otherwise be expanded by user macros.
   There are some unavoidable exceptions within include files to
   define necessary library symbols; they are noted "INFRINGES ON
   USER NAME SPACE" below.  */

/* Identify Bison output.  */
#define YYBISON 1

/* Bison version.  */
#define YYBISON_VERSION "2.4.1"

/* Skeleton name.  */
#define YYSKELETON_NAME "yacc.c"

/* Pure parsers.  */
#define YYPURE 0

/* Push parsers.  */
#define YYPUSH 0

/* Pull parsers.  */
#define YYPULL 1

/* Using locations.  */
#define YYLSP_NEEDED 0



/* Copy the first part of user declarations.  */

/* Line 189 of yacc.c  */
#line 1 "bisonfile.y"

#include <stdio.h>
int yylex(void);
void yyerror(const char *s);


/* Line 189 of yacc.c  */
#line 80 "bisonfile.tab.c"

/* Enabling traces.  */
#ifndef YYDEBUG
# define YYDEBUG 0
#endif

/* Enabling verbose error messages.  */
#ifdef YYERROR_VERBOSE
# undef YYERROR_VERBOSE
# define YYERROR_VERBOSE 1
#else
# define YYERROR_VERBOSE 0
#endif

/* Enabling the token table.  */
#ifndef YYTOKEN_TABLE
# define YYTOKEN_TABLE 0
#endif


/* Tokens.  */
#ifndef YYTOKENTYPE
# define YYTOKENTYPE
   /* Put the tokens into the symbol table, so that GDB and other debuggers
      know about them.  */
   enum yytokentype {
     AMI = 258,
     TUMI = 259,
     SE = 260,
     TARA = 261,
     AMRA = 262,
     TOMRA = 263,
     ORA = 264,
     AMADER = 265,
     TOMADER = 266,
     TAR = 267,
     TOMAR = 268,
     AMAR = 269,
     RISHAD = 270,
     KOLI = 271,
     SIYAM = 272,
     SHERIN = 273,
     TADER = 274,
     TUI = 275,
     TOR = 276,
     ODER = 277,
     KADER = 278,
     ONADER = 279,
     DAFFODIL = 280,
     INTERNATIONAL = 281,
     UNIVERSITY = 282,
     JABO = 283,
     JABE = 284,
     JACCHE = 285,
     JACHHO = 286,
     ASHE = 287,
     GELO = 288,
     THAKBE = 289,
     THAKCHO = 290,
     KHEYECHI = 291,
     KHABO = 292,
     KHACCHI = 293,
     LIKHECHI = 294,
     LIKHB0 = 295,
     KORCHI = 296,
     KORB0 = 297,
     BOLBO = 298,
     SUNCHI = 299,
     DAKBO = 300,
     ACHI = 301,
     ACHO = 302,
     KHABE = 303,
     JACCHI = 304,
     JACCHEN = 305,
     JABEN = 306,
     JABA = 307,
     ASBO = 308,
     ASBE = 309,
     ASHCHILO = 310,
     JACHHILO = 311,
     THAKBO = 312,
     THAKE = 313,
     THAKBEN = 314,
     KHACCHE = 315,
     PORASHUNA = 316,
     PORI = 317,
     BOI = 318,
     SCHOOL = 319,
     BARI = 320,
     KAJ = 321,
     PANI = 322,
     KHABAR = 323,
     GHOR = 324,
     CLASS = 325,
     KOLOM = 326,
     BAG = 327,
     RASTA = 328,
     NAM = 329,
     BONDHU = 330,
     BONDHUR = 331,
     COURSE = 332,
     TEACHER = 333,
     MAAM = 334,
     PROJECT = 335,
     BANGLISH = 336,
     BANGLA = 337,
     TRANSLATOR = 338,
     BHAT = 339,
     ROUTINE = 340,
     AKHON = 341,
     KAL = 342,
     RAT = 343,
     DIN = 344,
     SOKAL = 345,
     DUPUR = 346,
     BELA = 347,
     AJKE = 348,
     KALKE = 349,
     PROSHU = 350,
     AJ = 351,
     SEDIN = 352,
     KONDIN = 353,
     AR = 354,
     KINTU = 355,
     KOTHAY = 356,
     THEKE = 357,
     O = 358,
     KENO = 359,
     JODI = 360,
     KARON = 361,
     JEKHANE = 362,
     KEMON = 363,
     KI = 364,
     KOI = 365,
     KOBE = 366,
     HOLO = 367,
     NAI = 368,
     KAR = 369,
     SHATE = 370,
     ER = 371,
     VALO = 372,
     KHARAP = 373,
     DUKKHO = 374,
     ANONDO = 375,
     SPACE = 376,
     ENTER = 377,
     STOP = 378,
     BAR = 379,
     SONIBAR = 380,
     ROBIBAR = 381,
     SOMBAR = 382,
     MONGOLBAR = 383,
     BUDBAR = 384,
     BRIHOSPOTIBAR = 385,
     SUKROBAR = 386,
     MASH = 387,
     JANUARY = 388,
     FEBRUARY = 389,
     MARCH = 390,
     APRIL = 391,
     MAY = 392,
     JUNE = 393,
     JULY = 394,
     AUGUST = 395,
     SEPTEMBER = 396,
     OCTOBER = 397,
     NOVEMBER = 398,
     DECEMBER = 399,
     BOCHOR = 400,
     TA = 401,
     BOYOSH = 402,
     TE = 403,
     TO = 404,
     UNKNOWN = 405
   };
#endif



#if ! defined YYSTYPE && ! defined YYSTYPE_IS_DECLARED
typedef int YYSTYPE;
# define YYSTYPE_IS_TRIVIAL 1
# define yystype YYSTYPE /* obsolescent; will be withdrawn */
# define YYSTYPE_IS_DECLARED 1
#endif


/* Copy the second part of user declarations.  */


/* Line 264 of yacc.c  */
#line 272 "bisonfile.tab.c"

#ifdef short
# undef short
#endif

#ifdef YYTYPE_UINT8
typedef YYTYPE_UINT8 yytype_uint8;
#else
typedef unsigned char yytype_uint8;
#endif

#ifdef YYTYPE_INT8
typedef YYTYPE_INT8 yytype_int8;
#elif (defined __STDC__ || defined __C99__FUNC__ \
     || defined __cplusplus || defined _MSC_VER)
typedef signed char yytype_int8;
#else
typedef short int yytype_int8;
#endif

#ifdef YYTYPE_UINT16
typedef YYTYPE_UINT16 yytype_uint16;
#else
typedef unsigned short int yytype_uint16;
#endif

#ifdef YYTYPE_INT16
typedef YYTYPE_INT16 yytype_int16;
#else
typedef short int yytype_int16;
#endif

#ifndef YYSIZE_T
# ifdef __SIZE_TYPE__
#  define YYSIZE_T __SIZE_TYPE__
# elif defined size_t
#  define YYSIZE_T size_t
# elif ! defined YYSIZE_T && (defined __STDC__ || defined __C99__FUNC__ \
     || defined __cplusplus || defined _MSC_VER)
#  include <stddef.h> /* INFRINGES ON USER NAME SPACE */
#  define YYSIZE_T size_t
# else
#  define YYSIZE_T unsigned int
# endif
#endif

#define YYSIZE_MAXIMUM ((YYSIZE_T) -1)

#ifndef YY_
# if YYENABLE_NLS
#  if ENABLE_NLS
#   include <libintl.h> /* INFRINGES ON USER NAME SPACE */
#   define YY_(msgid) dgettext ("bison-runtime", msgid)
#  endif
# endif
# ifndef YY_
#  define YY_(msgid) msgid
# endif
#endif

/* Suppress unused-variable warnings by "using" E.  */
#if ! defined lint || defined __GNUC__
# define YYUSE(e) ((void) (e))
#else
# define YYUSE(e) /* empty */
#endif

/* Identity function, used to suppress warnings about constant conditions.  */
#ifndef lint
# define YYID(n) (n)
#else
#if (defined __STDC__ || defined __C99__FUNC__ \
     || defined __cplusplus || defined _MSC_VER)
static int
YYID (int yyi)
#else
static int
YYID (yyi)
    int yyi;
#endif
{
  return yyi;
}
#endif

#if ! defined yyoverflow || YYERROR_VERBOSE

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
#    if ! defined _ALLOCA_H && ! defined _STDLIB_H && (defined __STDC__ || defined __C99__FUNC__ \
     || defined __cplusplus || defined _MSC_VER)
#     include <stdlib.h> /* INFRINGES ON USER NAME SPACE */
#     ifndef _STDLIB_H
#      define _STDLIB_H 1
#     endif
#    endif
#   endif
#  endif
# endif

# ifdef YYSTACK_ALLOC
   /* Pacify GCC's `empty if-body' warning.  */
#  define YYSTACK_FREE(Ptr) do { /* empty */; } while (YYID (0))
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
#  if (defined __cplusplus && ! defined _STDLIB_H \
       && ! ((defined YYMALLOC || defined malloc) \
	     && (defined YYFREE || defined free)))
#   include <stdlib.h> /* INFRINGES ON USER NAME SPACE */
#   ifndef _STDLIB_H
#    define _STDLIB_H 1
#   endif
#  endif
#  ifndef YYMALLOC
#   define YYMALLOC malloc
#   if ! defined malloc && ! defined _STDLIB_H && (defined __STDC__ || defined __C99__FUNC__ \
     || defined __cplusplus || defined _MSC_VER)
void *malloc (YYSIZE_T); /* INFRINGES ON USER NAME SPACE */
#   endif
#  endif
#  ifndef YYFREE
#   define YYFREE free
#   if ! defined free && ! defined _STDLIB_H && (defined __STDC__ || defined __C99__FUNC__ \
     || defined __cplusplus || defined _MSC_VER)
void free (void *); /* INFRINGES ON USER NAME SPACE */
#   endif
#  endif
# endif
#endif /* ! defined yyoverflow || YYERROR_VERBOSE */


#if (! defined yyoverflow \
     && (! defined __cplusplus \
	 || (defined YYSTYPE_IS_TRIVIAL && YYSTYPE_IS_TRIVIAL)))

/* A type that is properly aligned for any stack member.  */
union yyalloc
{
  yytype_int16 yyss_alloc;
  YYSTYPE yyvs_alloc;
};

/* The size of the maximum gap between one aligned stack and the next.  */
# define YYSTACK_GAP_MAXIMUM (sizeof (union yyalloc) - 1)

/* The size of an array large to enough to hold all stacks, each with
   N elements.  */
# define YYSTACK_BYTES(N) \
     ((N) * (sizeof (yytype_int16) + sizeof (YYSTYPE)) \
      + YYSTACK_GAP_MAXIMUM)

/* Copy COUNT objects from FROM to TO.  The source and destination do
   not overlap.  */
# ifndef YYCOPY
#  if defined __GNUC__ && 1 < __GNUC__
#   define YYCOPY(To, From, Count) \
      __builtin_memcpy (To, From, (Count) * sizeof (*(From)))
#  else
#   define YYCOPY(To, From, Count)		\
      do					\
	{					\
	  YYSIZE_T yyi;				\
	  for (yyi = 0; yyi < (Count); yyi++)	\
	    (To)[yyi] = (From)[yyi];		\
	}					\
      while (YYID (0))
#  endif
# endif

/* Relocate STACK from its old location to the new one.  The
   local variables YYSIZE and YYSTACKSIZE give the old and new number of
   elements in the stack, and YYPTR gives the new location of the
   stack.  Advance YYPTR to a properly aligned location for the next
   stack.  */
# define YYSTACK_RELOCATE(Stack_alloc, Stack)				\
    do									\
      {									\
	YYSIZE_T yynewbytes;						\
	YYCOPY (&yyptr->Stack_alloc, Stack, yysize);			\
	Stack = &yyptr->Stack_alloc;					\
	yynewbytes = yystacksize * sizeof (*Stack) + YYSTACK_GAP_MAXIMUM; \
	yyptr += yynewbytes / sizeof (*yyptr);				\
      }									\
    while (YYID (0))

#endif

/* YYFINAL -- State number of the termination state.  */
#define YYFINAL  151
/* YYLAST -- Last index in YYTABLE.  */
#define YYLAST   148

/* YYNTOKENS -- Number of terminals.  */
#define YYNTOKENS  151
/* YYNNTS -- Number of nonterminals.  */
#define YYNNTS  4
/* YYNRULES -- Number of rules.  */
#define YYNRULES  151
/* YYNRULES -- Number of states.  */
#define YYNSTATES  153

/* YYTRANSLATE(YYLEX) -- Bison symbol number corresponding to YYLEX.  */
#define YYUNDEFTOK  2
#define YYMAXUTOK   405

#define YYTRANSLATE(YYX)						\
  ((unsigned int) (YYX) <= YYMAXUTOK ? yytranslate[YYX] : YYUNDEFTOK)

/* YYTRANSLATE[YYLEX] -- Bison symbol number corresponding to YYLEX.  */
static const yytype_uint8 yytranslate[] =
{
       0,     2,     2,     2,     2,     2,     2,     2,     2,     2,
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
       5,     6,     7,     8,     9,    10,    11,    12,    13,    14,
      15,    16,    17,    18,    19,    20,    21,    22,    23,    24,
      25,    26,    27,    28,    29,    30,    31,    32,    33,    34,
      35,    36,    37,    38,    39,    40,    41,    42,    43,    44,
      45,    46,    47,    48,    49,    50,    51,    52,    53,    54,
      55,    56,    57,    58,    59,    60,    61,    62,    63,    64,
      65,    66,    67,    68,    69,    70,    71,    72,    73,    74,
      75,    76,    77,    78,    79,    80,    81,    82,    83,    84,
      85,    86,    87,    88,    89,    90,    91,    92,    93,    94,
      95,    96,    97,    98,    99,   100,   101,   102,   103,   104,
     105,   106,   107,   108,   109,   110,   111,   112,   113,   114,
     115,   116,   117,   118,   119,   120,   121,   122,   123,   124,
     125,   126,   127,   128,   129,   130,   131,   132,   133,   134,
     135,   136,   137,   138,   139,   140,   141,   142,   143,   144,
     145,   146,   147,   148,   149,   150
};

#if YYDEBUG
/* YYPRHS[YYN] -- Index of the first RHS symbol of rule number YYN in
   YYRHS.  */
static const yytype_uint16 yyprhs[] =
{
       0,     0,     3,     5,     8,    10,    12,    14,    16,    18,
      20,    22,    24,    26,    28,    30,    32,    34,    36,    38,
      40,    42,    44,    46,    48,    50,    52,    54,    56,    58,
      60,    62,    64,    66,    68,    70,    72,    74,    76,    78,
      80,    82,    84,    86,    88,    90,    92,    94,    96,    98,
     100,   102,   104,   106,   108,   110,   112,   114,   116,   118,
     120,   122,   124,   126,   128,   130,   132,   134,   136,   138,
     140,   142,   144,   146,   148,   150,   152,   154,   156,   158,
     160,   162,   164,   166,   168,   170,   172,   174,   176,   178,
     180,   182,   184,   186,   188,   190,   192,   194,   196,   198,
     200,   202,   204,   206,   208,   210,   212,   214,   216,   218,
     220,   222,   224,   226,   228,   230,   232,   234,   236,   238,
     240,   242,   244,   246,   248,   250,   252,   254,   256,   258,
     260,   262,   264,   266,   268,   270,   272,   274,   276,   278,
     280,   282,   284,   286,   288,   290,   292,   294,   296,   298,
     300,   302
};

/* YYRHS -- A `-1'-separated list of the rules' RHS.  */
static const yytype_int16 yyrhs[] =
{
     152,     0,    -1,   153,    -1,   153,   154,    -1,   154,    -1,
       3,    -1,     4,    -1,     5,    -1,     6,    -1,     7,    -1,
       8,    -1,     9,    -1,    10,    -1,    11,    -1,    12,    -1,
      13,    -1,    14,    -1,    15,    -1,    16,    -1,    17,    -1,
      18,    -1,    19,    -1,    20,    -1,    21,    -1,    22,    -1,
      23,    -1,    24,    -1,    25,    -1,    26,    -1,    27,    -1,
      28,    -1,    29,    -1,    31,    -1,    30,    -1,    32,    -1,
      33,    -1,    34,    -1,    35,    -1,    36,    -1,    37,    -1,
      38,    -1,    39,    -1,    40,    -1,    41,    -1,    42,    -1,
      43,    -1,    44,    -1,    45,    -1,    46,    -1,    47,    -1,
      48,    -1,    49,    -1,    50,    -1,    51,    -1,    52,    -1,
      53,    -1,    54,    -1,    55,    -1,    56,    -1,    57,    -1,
      58,    -1,    59,    -1,    60,    -1,    61,    -1,    62,    -1,
      63,    -1,    64,    -1,    66,    -1,    65,    -1,    67,    -1,
      68,    -1,    69,    -1,    70,    -1,    71,    -1,    72,    -1,
      73,    -1,    74,    -1,    75,    -1,    76,    -1,    77,    -1,
      78,    -1,    79,    -1,    80,    -1,    81,    -1,    82,    -1,
      83,    -1,    84,    -1,    85,    -1,    86,    -1,    87,    -1,
      88,    -1,    89,    -1,    90,    -1,    91,    -1,    92,    -1,
      93,    -1,    94,    -1,    95,    -1,    96,    -1,    97,    -1,
      98,    -1,    99,    -1,   100,    -1,   102,    -1,   103,    -1,
     104,    -1,   105,    -1,   106,    -1,   107,    -1,   108,    -1,
     101,    -1,   109,    -1,   110,    -1,   111,    -1,   112,    -1,
     113,    -1,   114,    -1,   115,    -1,   116,    -1,   117,    -1,
     118,    -1,   119,    -1,   120,    -1,   121,    -1,   122,    -1,
     123,    -1,   124,    -1,   125,    -1,   126,    -1,   127,    -1,
     128,    -1,   129,    -1,   130,    -1,   131,    -1,   132,    -1,
     133,    -1,   134,    -1,   135,    -1,   136,    -1,   137,    -1,
     138,    -1,   139,    -1,   140,    -1,   141,    -1,   142,    -1,
     143,    -1,   144,    -1,   145,    -1,   146,    -1,   147,    -1,
     148,    -1,   149,    -1
};

/* YYRLINE[YYN] -- source line where rule number YYN was defined.  */
static const yytype_uint8 yyrline[] =
{
       0,    36,    36,    39,    40,    43,    44,    45,    46,    47,
      48,    49,    50,    51,    52,    53,    54,    55,    56,    57,
      58,    59,    60,    61,    62,    63,    64,    65,    66,    67,
      68,    69,    70,    71,    72,    73,    74,    75,    76,    77,
      78,    79,    80,    81,    82,    83,    84,    85,    86,    87,
      88,    89,    90,    91,    92,    93,    94,    95,    96,    97,
      98,    99,   100,   101,   102,   103,   104,   105,   106,   107,
     108,   109,   110,   111,   112,   113,   114,   115,   116,   117,
     118,   119,   120,   121,   122,   123,   124,   125,   127,   128,
     129,   130,   131,   132,   133,   134,   135,   136,   137,   138,
     139,   140,   141,   142,   143,   144,   145,   146,   147,   148,
     149,   150,   151,   152,   153,   154,   155,   156,   157,   158,
     159,   160,   161,   162,   163,   164,   165,   166,   167,   168,
     169,   170,   171,   172,   173,   174,   175,   176,   177,   178,
     179,   180,   181,   182,   183,   184,   185,   186,   187,   188,
     189,   190
};
#endif

#if YYDEBUG || YYERROR_VERBOSE || YYTOKEN_TABLE
/* YYTNAME[SYMBOL-NUM] -- String name of the symbol SYMBOL-NUM.
   First, the terminals, then, starting at YYNTOKENS, nonterminals.  */
static const char *const yytname[] =
{
  "$end", "error", "$undefined", "AMI", "TUMI", "SE", "TARA", "AMRA",
  "TOMRA", "ORA", "AMADER", "TOMADER", "TAR", "TOMAR", "AMAR", "RISHAD",
  "KOLI", "SIYAM", "SHERIN", "TADER", "TUI", "TOR", "ODER", "KADER",
  "ONADER", "DAFFODIL", "INTERNATIONAL", "UNIVERSITY", "JABO", "JABE",
  "JACCHE", "JACHHO", "ASHE", "GELO", "THAKBE", "THAKCHO", "KHEYECHI",
  "KHABO", "KHACCHI", "LIKHECHI", "LIKHB0", "KORCHI", "KORB0", "BOLBO",
  "SUNCHI", "DAKBO", "ACHI", "ACHO", "KHABE", "JACCHI", "JACCHEN", "JABEN",
  "JABA", "ASBO", "ASBE", "ASHCHILO", "JACHHILO", "THAKBO", "THAKE",
  "THAKBEN", "KHACCHE", "PORASHUNA", "PORI", "BOI", "SCHOOL", "BARI",
  "KAJ", "PANI", "KHABAR", "GHOR", "CLASS", "KOLOM", "BAG", "RASTA", "NAM",
  "BONDHU", "BONDHUR", "COURSE", "TEACHER", "MAAM", "PROJECT", "BANGLISH",
  "BANGLA", "TRANSLATOR", "BHAT", "ROUTINE", "AKHON", "KAL", "RAT", "DIN",
  "SOKAL", "DUPUR", "BELA", "AJKE", "KALKE", "PROSHU", "AJ", "SEDIN",
  "KONDIN", "AR", "KINTU", "KOTHAY", "THEKE", "O", "KENO", "JODI", "KARON",
  "JEKHANE", "KEMON", "KI", "KOI", "KOBE", "HOLO", "NAI", "KAR", "SHATE",
  "ER", "VALO", "KHARAP", "DUKKHO", "ANONDO", "SPACE", "ENTER", "STOP",
  "BAR", "SONIBAR", "ROBIBAR", "SOMBAR", "MONGOLBAR", "BUDBAR",
  "BRIHOSPOTIBAR", "SUKROBAR", "MASH", "JANUARY", "FEBRUARY", "MARCH",
  "APRIL", "MAY", "JUNE", "JULY", "AUGUST", "SEPTEMBER", "OCTOBER",
  "NOVEMBER", "DECEMBER", "BOCHOR", "TA", "BOYOSH", "TE", "TO", "UNKNOWN",
  "$accept", "sentence", "words", "word", 0
};
#endif

# ifdef YYPRINT
/* YYTOKNUM[YYLEX-NUM] -- Internal token number corresponding to
   token YYLEX-NUM.  */
static const yytype_uint16 yytoknum[] =
{
       0,   256,   257,   258,   259,   260,   261,   262,   263,   264,
     265,   266,   267,   268,   269,   270,   271,   272,   273,   274,
     275,   276,   277,   278,   279,   280,   281,   282,   283,   284,
     285,   286,   287,   288,   289,   290,   291,   292,   293,   294,
     295,   296,   297,   298,   299,   300,   301,   302,   303,   304,
     305,   306,   307,   308,   309,   310,   311,   312,   313,   314,
     315,   316,   317,   318,   319,   320,   321,   322,   323,   324,
     325,   326,   327,   328,   329,   330,   331,   332,   333,   334,
     335,   336,   337,   338,   339,   340,   341,   342,   343,   344,
     345,   346,   347,   348,   349,   350,   351,   352,   353,   354,
     355,   356,   357,   358,   359,   360,   361,   362,   363,   364,
     365,   366,   367,   368,   369,   370,   371,   372,   373,   374,
     375,   376,   377,   378,   379,   380,   381,   382,   383,   384,
     385,   386,   387,   388,   389,   390,   391,   392,   393,   394,
     395,   396,   397,   398,   399,   400,   401,   402,   403,   404,
     405
};
# endif

/* YYR1[YYN] -- Symbol number of symbol that rule YYN derives.  */
static const yytype_uint8 yyr1[] =
{
       0,   151,   152,   153,   153,   154,   154,   154,   154,   154,
     154,   154,   154,   154,   154,   154,   154,   154,   154,   154,
     154,   154,   154,   154,   154,   154,   154,   154,   154,   154,
     154,   154,   154,   154,   154,   154,   154,   154,   154,   154,
     154,   154,   154,   154,   154,   154,   154,   154,   154,   154,
     154,   154,   154,   154,   154,   154,   154,   154,   154,   154,
     154,   154,   154,   154,   154,   154,   154,   154,   154,   154,
     154,   154,   154,   154,   154,   154,   154,   154,   154,   154,
     154,   154,   154,   154,   154,   154,   154,   154,   154,   154,
     154,   154,   154,   154,   154,   154,   154,   154,   154,   154,
     154,   154,   154,   154,   154,   154,   154,   154,   154,   154,
     154,   154,   154,   154,   154,   154,   154,   154,   154,   154,
     154,   154,   154,   154,   154,   154,   154,   154,   154,   154,
     154,   154,   154,   154,   154,   154,   154,   154,   154,   154,
     154,   154,   154,   154,   154,   154,   154,   154,   154,   154,
     154,   154
};

/* YYR2[YYN] -- Number of symbols composing right hand side of rule YYN.  */
static const yytype_uint8 yyr2[] =
{
       0,     2,     1,     2,     1,     1,     1,     1,     1,     1,
       1,     1,     1,     1,     1,     1,     1,     1,     1,     1,
       1,     1,     1,     1,     1,     1,     1,     1,     1,     1,
       1,     1,     1,     1,     1,     1,     1,     1,     1,     1,
       1,     1,     1,     1,     1,     1,     1,     1,     1,     1,
       1,     1,     1,     1,     1,     1,     1,     1,     1,     1,
       1,     1,     1,     1,     1,     1,     1,     1,     1,     1,
       1,     1,     1,     1,     1,     1,     1,     1,     1,     1,
       1,     1,     1,     1,     1,     1,     1,     1,     1,     1,
       1,     1,     1,     1,     1,     1,     1,     1,     1,     1,
       1,     1,     1,     1,     1,     1,     1,     1,     1,     1,
       1,     1,     1,     1,     1,     1,     1,     1,     1,     1,
       1,     1,     1,     1,     1,     1,     1,     1,     1,     1,
       1,     1,     1,     1,     1,     1,     1,     1,     1,     1,
       1,     1,     1,     1,     1,     1,     1,     1,     1,     1,
       1,     1
};

/* YYDEFACT[STATE-NAME] -- Default rule to reduce with in state
   STATE-NUM when YYTABLE doesn't specify something else to do.  Zero
   means the default is an error.  */
static const yytype_uint8 yydefact[] =
{
       0,     5,     6,     7,     8,     9,    10,    11,    12,    13,
      14,    15,    16,    17,    18,    19,    20,    21,    22,    23,
      24,    25,    26,    27,    28,    29,    30,    31,    33,    32,
      34,    35,    36,    37,    38,    39,    40,    41,    42,    43,
      44,    45,    46,    47,    48,    49,    50,    51,    52,    53,
      54,    55,    56,    57,    58,    59,    60,    61,    62,    63,
      64,    65,    66,    68,    67,    69,    70,    71,    72,    73,
      74,    75,    76,    77,    78,    79,    80,    81,    82,    83,
      84,    85,    86,    87,    88,    89,    90,    91,    92,    93,
      94,    95,    96,    97,    98,    99,   100,   101,   102,   110,
     103,   104,   105,   106,   107,   108,   109,   111,   112,   113,
     114,   115,   116,   117,   118,   119,   120,   121,   122,   123,
     124,   125,   126,   127,   128,   129,   130,   131,   132,   133,
     134,   135,   136,   137,   138,   139,   140,   141,   142,   143,
     144,   145,   146,   147,   148,   149,   150,   151,     0,     2,
       4,     1,     3
};

/* YYDEFGOTO[NTERM-NUM].  */
static const yytype_int16 yydefgoto[] =
{
      -1,   148,   149,   150
};

/* YYPACT[STATE-NUM] -- Index in YYTABLE of the portion describing
   STATE-NUM.  */
#define YYPACT_NINF -4
static const yytype_int16 yypact[] =
{
      -3,    -4,    -4,    -4,    -4,    -4,    -4,    -4,    -4,    -4,
      -4,    -4,    -4,    -4,    -4,    -4,    -4,    -4,    -4,    -4,
      -4,    -4,    -4,    -4,    -4,    -4,    -4,    -4,    -4,    -4,
      -4,    -4,    -4,    -4,    -4,    -4,    -4,    -4,    -4,    -4,
      -4,    -4,    -4,    -4,    -4,    -4,    -4,    -4,    -4,    -4,
      -4,    -4,    -4,    -4,    -4,    -4,    -4,    -4,    -4,    -4,
      -4,    -4,    -4,    -4,    -4,    -4,    -4,    -4,    -4,    -4,
      -4,    -4,    -4,    -4,    -4,    -4,    -4,    -4,    -4,    -4,
      -4,    -4,    -4,    -4,    -4,    -4,    -4,    -4,    -4,    -4,
      -4,    -4,    -4,    -4,    -4,    -4,    -4,    -4,    -4,    -4,
      -4,    -4,    -4,    -4,    -4,    -4,    -4,    -4,    -4,    -4,
      -4,    -4,    -4,    -4,    -4,    -4,    -4,    -4,    -4,    -4,
      -4,    -4,    -4,    -4,    -4,    -4,    -4,    -4,    -4,    -4,
      -4,    -4,    -4,    -4,    -4,    -4,    -4,    -4,    -4,    -4,
      -4,    -4,    -4,    -4,    -4,    -4,    -4,    -4,   147,    -3,
      -4,    -4,    -4
};

/* YYPGOTO[NTERM-NUM].  */
static const yytype_int8 yypgoto[] =
{
      -4,    -4,    -4,    -1
};

/* YYTABLE[YYPACT[STATE-NUM]].  What to do in state STATE-NUM.  If
   positive, shift that token.  If negative, reduce the rule which
   number is the opposite.  If zero, do what YYDEFACT says.
   If YYTABLE_NINF, syntax error.  */
#define YYTABLE_NINF -1
static const yytype_uint8 yytable[] =
{
       1,     2,     3,     4,     5,     6,     7,     8,     9,    10,
      11,    12,    13,    14,    15,    16,    17,    18,    19,    20,
      21,    22,    23,    24,    25,    26,    27,    28,    29,    30,
      31,    32,    33,    34,    35,    36,    37,    38,    39,    40,
      41,    42,    43,    44,    45,    46,    47,    48,    49,    50,
      51,    52,    53,    54,    55,    56,    57,    58,    59,    60,
      61,    62,    63,    64,    65,    66,    67,    68,    69,    70,
      71,    72,    73,    74,    75,    76,    77,    78,    79,    80,
      81,    82,    83,    84,    85,    86,    87,    88,    89,    90,
      91,    92,    93,    94,    95,    96,    97,    98,    99,   100,
     101,   102,   103,   104,   105,   106,   107,   108,   109,   110,
     111,   112,   113,   114,   115,   116,   117,   118,   119,   120,
     121,   122,   123,   124,   125,   126,   127,   128,   129,   130,
     131,   132,   133,   134,   135,   136,   137,   138,   139,   140,
     141,   142,   143,   144,   145,   146,   147,   151,   152
};

static const yytype_uint8 yycheck[] =
{
       3,     4,     5,     6,     7,     8,     9,    10,    11,    12,
      13,    14,    15,    16,    17,    18,    19,    20,    21,    22,
      23,    24,    25,    26,    27,    28,    29,    30,    31,    32,
      33,    34,    35,    36,    37,    38,    39,    40,    41,    42,
      43,    44,    45,    46,    47,    48,    49,    50,    51,    52,
      53,    54,    55,    56,    57,    58,    59,    60,    61,    62,
      63,    64,    65,    66,    67,    68,    69,    70,    71,    72,
      73,    74,    75,    76,    77,    78,    79,    80,    81,    82,
      83,    84,    85,    86,    87,    88,    89,    90,    91,    92,
      93,    94,    95,    96,    97,    98,    99,   100,   101,   102,
     103,   104,   105,   106,   107,   108,   109,   110,   111,   112,
     113,   114,   115,   116,   117,   118,   119,   120,   121,   122,
     123,   124,   125,   126,   127,   128,   129,   130,   131,   132,
     133,   134,   135,   136,   137,   138,   139,   140,   141,   142,
     143,   144,   145,   146,   147,   148,   149,     0,   149
};

/* YYSTOS[STATE-NUM] -- The (internal number of the) accessing
   symbol of state STATE-NUM.  */
static const yytype_uint8 yystos[] =
{
       0,     3,     4,     5,     6,     7,     8,     9,    10,    11,
      12,    13,    14,    15,    16,    17,    18,    19,    20,    21,
      22,    23,    24,    25,    26,    27,    28,    29,    30,    31,
      32,    33,    34,    35,    36,    37,    38,    39,    40,    41,
      42,    43,    44,    45,    46,    47,    48,    49,    50,    51,
      52,    53,    54,    55,    56,    57,    58,    59,    60,    61,
      62,    63,    64,    65,    66,    67,    68,    69,    70,    71,
      72,    73,    74,    75,    76,    77,    78,    79,    80,    81,
      82,    83,    84,    85,    86,    87,    88,    89,    90,    91,
      92,    93,    94,    95,    96,    97,    98,    99,   100,   101,
     102,   103,   104,   105,   106,   107,   108,   109,   110,   111,
     112,   113,   114,   115,   116,   117,   118,   119,   120,   121,
     122,   123,   124,   125,   126,   127,   128,   129,   130,   131,
     132,   133,   134,   135,   136,   137,   138,   139,   140,   141,
     142,   143,   144,   145,   146,   147,   148,   149,   152,   153,
     154,     0,   154
};

#define yyerrok		(yyerrstatus = 0)
#define yyclearin	(yychar = YYEMPTY)
#define YYEMPTY		(-2)
#define YYEOF		0

#define YYACCEPT	goto yyacceptlab
#define YYABORT		goto yyabortlab
#define YYERROR		goto yyerrorlab


/* Like YYERROR except do call yyerror.  This remains here temporarily
   to ease the transition to the new meaning of YYERROR, for GCC.
   Once GCC version 2 has supplanted version 1, this can go.  */

#define YYFAIL		goto yyerrlab

#define YYRECOVERING()  (!!yyerrstatus)

#define YYBACKUP(Token, Value)					\
do								\
  if (yychar == YYEMPTY && yylen == 1)				\
    {								\
      yychar = (Token);						\
      yylval = (Value);						\
      yytoken = YYTRANSLATE (yychar);				\
      YYPOPSTACK (1);						\
      goto yybackup;						\
    }								\
  else								\
    {								\
      yyerror (YY_("syntax error: cannot back up")); \
      YYERROR;							\
    }								\
while (YYID (0))


#define YYTERROR	1
#define YYERRCODE	256


/* YYLLOC_DEFAULT -- Set CURRENT to span from RHS[1] to RHS[N].
   If N is 0, then set CURRENT to the empty location which ends
   the previous symbol: RHS[0] (always defined).  */

#define YYRHSLOC(Rhs, K) ((Rhs)[K])
#ifndef YYLLOC_DEFAULT
# define YYLLOC_DEFAULT(Current, Rhs, N)				\
    do									\
      if (YYID (N))                                                    \
	{								\
	  (Current).first_line   = YYRHSLOC (Rhs, 1).first_line;	\
	  (Current).first_column = YYRHSLOC (Rhs, 1).first_column;	\
	  (Current).last_line    = YYRHSLOC (Rhs, N).last_line;		\
	  (Current).last_column  = YYRHSLOC (Rhs, N).last_column;	\
	}								\
      else								\
	{								\
	  (Current).first_line   = (Current).last_line   =		\
	    YYRHSLOC (Rhs, 0).last_line;				\
	  (Current).first_column = (Current).last_column =		\
	    YYRHSLOC (Rhs, 0).last_column;				\
	}								\
    while (YYID (0))
#endif


/* YY_LOCATION_PRINT -- Print the location on the stream.
   This macro was not mandated originally: define only if we know
   we won't break user code: when these are the locations we know.  */

#ifndef YY_LOCATION_PRINT
# if YYLTYPE_IS_TRIVIAL
#  define YY_LOCATION_PRINT(File, Loc)			\
     fprintf (File, "%d.%d-%d.%d",			\
	      (Loc).first_line, (Loc).first_column,	\
	      (Loc).last_line,  (Loc).last_column)
# else
#  define YY_LOCATION_PRINT(File, Loc) ((void) 0)
# endif
#endif


/* YYLEX -- calling `yylex' with the right arguments.  */

#ifdef YYLEX_PARAM
# define YYLEX yylex (YYLEX_PARAM)
#else
# define YYLEX yylex ()
#endif

/* Enable debugging if requested.  */
#if YYDEBUG

# ifndef YYFPRINTF
#  include <stdio.h> /* INFRINGES ON USER NAME SPACE */
#  define YYFPRINTF fprintf
# endif

# define YYDPRINTF(Args)			\
do {						\
  if (yydebug)					\
    YYFPRINTF Args;				\
} while (YYID (0))

# define YY_SYMBOL_PRINT(Title, Type, Value, Location)			  \
do {									  \
  if (yydebug)								  \
    {									  \
      YYFPRINTF (stderr, "%s ", Title);					  \
      yy_symbol_print (stderr,						  \
		  Type, Value); \
      YYFPRINTF (stderr, "\n");						  \
    }									  \
} while (YYID (0))


/*--------------------------------.
| Print this symbol on YYOUTPUT.  |
`--------------------------------*/

/*ARGSUSED*/
#if (defined __STDC__ || defined __C99__FUNC__ \
     || defined __cplusplus || defined _MSC_VER)
static void
yy_symbol_value_print (FILE *yyoutput, int yytype, YYSTYPE const * const yyvaluep)
#else
static void
yy_symbol_value_print (yyoutput, yytype, yyvaluep)
    FILE *yyoutput;
    int yytype;
    YYSTYPE const * const yyvaluep;
#endif
{
  if (!yyvaluep)
    return;
# ifdef YYPRINT
  if (yytype < YYNTOKENS)
    YYPRINT (yyoutput, yytoknum[yytype], *yyvaluep);
# else
  YYUSE (yyoutput);
# endif
  switch (yytype)
    {
      default:
	break;
    }
}


/*--------------------------------.
| Print this symbol on YYOUTPUT.  |
`--------------------------------*/

#if (defined __STDC__ || defined __C99__FUNC__ \
     || defined __cplusplus || defined _MSC_VER)
static void
yy_symbol_print (FILE *yyoutput, int yytype, YYSTYPE const * const yyvaluep)
#else
static void
yy_symbol_print (yyoutput, yytype, yyvaluep)
    FILE *yyoutput;
    int yytype;
    YYSTYPE const * const yyvaluep;
#endif
{
  if (yytype < YYNTOKENS)
    YYFPRINTF (yyoutput, "token %s (", yytname[yytype]);
  else
    YYFPRINTF (yyoutput, "nterm %s (", yytname[yytype]);

  yy_symbol_value_print (yyoutput, yytype, yyvaluep);
  YYFPRINTF (yyoutput, ")");
}

/*------------------------------------------------------------------.
| yy_stack_print -- Print the state stack from its BOTTOM up to its |
| TOP (included).                                                   |
`------------------------------------------------------------------*/

#if (defined __STDC__ || defined __C99__FUNC__ \
     || defined __cplusplus || defined _MSC_VER)
static void
yy_stack_print (yytype_int16 *yybottom, yytype_int16 *yytop)
#else
static void
yy_stack_print (yybottom, yytop)
    yytype_int16 *yybottom;
    yytype_int16 *yytop;
#endif
{
  YYFPRINTF (stderr, "Stack now");
  for (; yybottom <= yytop; yybottom++)
    {
      int yybot = *yybottom;
      YYFPRINTF (stderr, " %d", yybot);
    }
  YYFPRINTF (stderr, "\n");
}

# define YY_STACK_PRINT(Bottom, Top)				\
do {								\
  if (yydebug)							\
    yy_stack_print ((Bottom), (Top));				\
} while (YYID (0))


/*------------------------------------------------.
| Report that the YYRULE is going to be reduced.  |
`------------------------------------------------*/

#if (defined __STDC__ || defined __C99__FUNC__ \
     || defined __cplusplus || defined _MSC_VER)
static void
yy_reduce_print (YYSTYPE *yyvsp, int yyrule)
#else
static void
yy_reduce_print (yyvsp, yyrule)
    YYSTYPE *yyvsp;
    int yyrule;
#endif
{
  int yynrhs = yyr2[yyrule];
  int yyi;
  unsigned long int yylno = yyrline[yyrule];
  YYFPRINTF (stderr, "Reducing stack by rule %d (line %lu):\n",
	     yyrule - 1, yylno);
  /* The symbols being reduced.  */
  for (yyi = 0; yyi < yynrhs; yyi++)
    {
      YYFPRINTF (stderr, "   $%d = ", yyi + 1);
      yy_symbol_print (stderr, yyrhs[yyprhs[yyrule] + yyi],
		       &(yyvsp[(yyi + 1) - (yynrhs)])
		       		       );
      YYFPRINTF (stderr, "\n");
    }
}

# define YY_REDUCE_PRINT(Rule)		\
do {					\
  if (yydebug)				\
    yy_reduce_print (yyvsp, Rule); \
} while (YYID (0))

/* Nonzero means print parse trace.  It is left uninitialized so that
   multiple parsers can coexist.  */
int yydebug;
#else /* !YYDEBUG */
# define YYDPRINTF(Args)
# define YY_SYMBOL_PRINT(Title, Type, Value, Location)
# define YY_STACK_PRINT(Bottom, Top)
# define YY_REDUCE_PRINT(Rule)
#endif /* !YYDEBUG */


/* YYINITDEPTH -- initial size of the parser's stacks.  */
#ifndef	YYINITDEPTH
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



#if YYERROR_VERBOSE

# ifndef yystrlen
#  if defined __GLIBC__ && defined _STRING_H
#   define yystrlen strlen
#  else
/* Return the length of YYSTR.  */
#if (defined __STDC__ || defined __C99__FUNC__ \
     || defined __cplusplus || defined _MSC_VER)
static YYSIZE_T
yystrlen (const char *yystr)
#else
static YYSIZE_T
yystrlen (yystr)
    const char *yystr;
#endif
{
  YYSIZE_T yylen;
  for (yylen = 0; yystr[yylen]; yylen++)
    continue;
  return yylen;
}
#  endif
# endif

# ifndef yystpcpy
#  if defined __GLIBC__ && defined _STRING_H && defined _GNU_SOURCE
#   define yystpcpy stpcpy
#  else
/* Copy YYSRC to YYDEST, returning the address of the terminating '\0' in
   YYDEST.  */
#if (defined __STDC__ || defined __C99__FUNC__ \
     || defined __cplusplus || defined _MSC_VER)
static char *
yystpcpy (char *yydest, const char *yysrc)
#else
static char *
yystpcpy (yydest, yysrc)
    char *yydest;
    const char *yysrc;
#endif
{
  char *yyd = yydest;
  const char *yys = yysrc;

  while ((*yyd++ = *yys++) != '\0')
    continue;

  return yyd - 1;
}
#  endif
# endif

# ifndef yytnamerr
/* Copy to YYRES the contents of YYSTR after stripping away unnecessary
   quotes and backslashes, so that it's suitable for yyerror.  The
   heuristic is that double-quoting is unnecessary unless the string
   contains an apostrophe, a comma, or backslash (other than
   backslash-backslash).  YYSTR is taken from yytname.  If YYRES is
   null, do not copy; instead, return the length of what the result
   would have been.  */
static YYSIZE_T
yytnamerr (char *yyres, const char *yystr)
{
  if (*yystr == '"')
    {
      YYSIZE_T yyn = 0;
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
	    /* Fall through.  */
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

  if (! yyres)
    return yystrlen (yystr);

  return yystpcpy (yyres, yystr) - yyres;
}
# endif

/* Copy into YYRESULT an error message about the unexpected token
   YYCHAR while in state YYSTATE.  Return the number of bytes copied,
   including the terminating null byte.  If YYRESULT is null, do not
   copy anything; just return the number of bytes that would be
   copied.  As a special case, return 0 if an ordinary "syntax error"
   message will do.  Return YYSIZE_MAXIMUM if overflow occurs during
   size calculation.  */
static YYSIZE_T
yysyntax_error (char *yyresult, int yystate, int yychar)
{
  int yyn = yypact[yystate];

  if (! (YYPACT_NINF < yyn && yyn <= YYLAST))
    return 0;
  else
    {
      int yytype = YYTRANSLATE (yychar);
      YYSIZE_T yysize0 = yytnamerr (0, yytname[yytype]);
      YYSIZE_T yysize = yysize0;
      YYSIZE_T yysize1;
      int yysize_overflow = 0;
      enum { YYERROR_VERBOSE_ARGS_MAXIMUM = 5 };
      char const *yyarg[YYERROR_VERBOSE_ARGS_MAXIMUM];
      int yyx;

# if 0
      /* This is so xgettext sees the translatable formats that are
	 constructed on the fly.  */
      YY_("syntax error, unexpected %s");
      YY_("syntax error, unexpected %s, expecting %s");
      YY_("syntax error, unexpected %s, expecting %s or %s");
      YY_("syntax error, unexpected %s, expecting %s or %s or %s");
      YY_("syntax error, unexpected %s, expecting %s or %s or %s or %s");
# endif
      char *yyfmt;
      char const *yyf;
      static char const yyunexpected[] = "syntax error, unexpected %s";
      static char const yyexpecting[] = ", expecting %s";
      static char const yyor[] = " or %s";
      char yyformat[sizeof yyunexpected
		    + sizeof yyexpecting - 1
		    + ((YYERROR_VERBOSE_ARGS_MAXIMUM - 2)
		       * (sizeof yyor - 1))];
      char const *yyprefix = yyexpecting;

      /* Start YYX at -YYN if negative to avoid negative indexes in
	 YYCHECK.  */
      int yyxbegin = yyn < 0 ? -yyn : 0;

      /* Stay within bounds of both yycheck and yytname.  */
      int yychecklim = YYLAST - yyn + 1;
      int yyxend = yychecklim < YYNTOKENS ? yychecklim : YYNTOKENS;
      int yycount = 1;

      yyarg[0] = yytname[yytype];
      yyfmt = yystpcpy (yyformat, yyunexpected);

      for (yyx = yyxbegin; yyx < yyxend; ++yyx)
	if (yycheck[yyx + yyn] == yyx && yyx != YYTERROR)
	  {
	    if (yycount == YYERROR_VERBOSE_ARGS_MAXIMUM)
	      {
		yycount = 1;
		yysize = yysize0;
		yyformat[sizeof yyunexpected - 1] = '\0';
		break;
	      }
	    yyarg[yycount++] = yytname[yyx];
	    yysize1 = yysize + yytnamerr (0, yytname[yyx]);
	    yysize_overflow |= (yysize1 < yysize);
	    yysize = yysize1;
	    yyfmt = yystpcpy (yyfmt, yyprefix);
	    yyprefix = yyor;
	  }

      yyf = YY_(yyformat);
      yysize1 = yysize + yystrlen (yyf);
      yysize_overflow |= (yysize1 < yysize);
      yysize = yysize1;

      if (yysize_overflow)
	return YYSIZE_MAXIMUM;

      if (yyresult)
	{
	  /* Avoid sprintf, as that infringes on the user's name space.
	     Don't have undefined behavior even if the translation
	     produced a string with the wrong number of "%s"s.  */
	  char *yyp = yyresult;
	  int yyi = 0;
	  while ((*yyp = *yyf) != '\0')
	    {
	      if (*yyp == '%' && yyf[1] == 's' && yyi < yycount)
		{
		  yyp += yytnamerr (yyp, yyarg[yyi++]);
		  yyf += 2;
		}
	      else
		{
		  yyp++;
		  yyf++;
		}
	    }
	}
      return yysize;
    }
}
#endif /* YYERROR_VERBOSE */


/*-----------------------------------------------.
| Release the memory associated to this symbol.  |
`-----------------------------------------------*/

/*ARGSUSED*/
#if (defined __STDC__ || defined __C99__FUNC__ \
     || defined __cplusplus || defined _MSC_VER)
static void
yydestruct (const char *yymsg, int yytype, YYSTYPE *yyvaluep)
#else
static void
yydestruct (yymsg, yytype, yyvaluep)
    const char *yymsg;
    int yytype;
    YYSTYPE *yyvaluep;
#endif
{
  YYUSE (yyvaluep);

  if (!yymsg)
    yymsg = "Deleting";
  YY_SYMBOL_PRINT (yymsg, yytype, yyvaluep, yylocationp);

  switch (yytype)
    {

      default:
	break;
    }
}

/* Prevent warnings from -Wmissing-prototypes.  */
#ifdef YYPARSE_PARAM
#if defined __STDC__ || defined __cplusplus
int yyparse (void *YYPARSE_PARAM);
#else
int yyparse ();
#endif
#else /* ! YYPARSE_PARAM */
#if defined __STDC__ || defined __cplusplus
int yyparse (void);
#else
int yyparse ();
#endif
#endif /* ! YYPARSE_PARAM */


/* The lookahead symbol.  */
int yychar;

/* The semantic value of the lookahead symbol.  */
YYSTYPE yylval;

/* Number of syntax errors so far.  */
int yynerrs;



/*-------------------------.
| yyparse or yypush_parse.  |
`-------------------------*/

#ifdef YYPARSE_PARAM
#if (defined __STDC__ || defined __C99__FUNC__ \
     || defined __cplusplus || defined _MSC_VER)
int
yyparse (void *YYPARSE_PARAM)
#else
int
yyparse (YYPARSE_PARAM)
    void *YYPARSE_PARAM;
#endif
#else /* ! YYPARSE_PARAM */
#if (defined __STDC__ || defined __C99__FUNC__ \
     || defined __cplusplus || defined _MSC_VER)
int
yyparse (void)
#else
int
yyparse ()

#endif
#endif
{


    int yystate;
    /* Number of tokens to shift before error messages enabled.  */
    int yyerrstatus;

    /* The stacks and their tools:
       `yyss': related to states.
       `yyvs': related to semantic values.

       Refer to the stacks thru separate pointers, to allow yyoverflow
       to reallocate them elsewhere.  */

    /* The state stack.  */
    yytype_int16 yyssa[YYINITDEPTH];
    yytype_int16 *yyss;
    yytype_int16 *yyssp;

    /* The semantic value stack.  */
    YYSTYPE yyvsa[YYINITDEPTH];
    YYSTYPE *yyvs;
    YYSTYPE *yyvsp;

    YYSIZE_T yystacksize;

  int yyn;
  int yyresult;
  /* Lookahead token as an internal (translated) token number.  */
  int yytoken;
  /* The variables used to return semantic value and location from the
     action routines.  */
  YYSTYPE yyval;

#if YYERROR_VERBOSE
  /* Buffer for error messages, and its allocated size.  */
  char yymsgbuf[128];
  char *yymsg = yymsgbuf;
  YYSIZE_T yymsg_alloc = sizeof yymsgbuf;
#endif

#define YYPOPSTACK(N)   (yyvsp -= (N), yyssp -= (N))

  /* The number of symbols on the RHS of the reduced rule.
     Keep to zero when no symbol should be popped.  */
  int yylen = 0;

  yytoken = 0;
  yyss = yyssa;
  yyvs = yyvsa;
  yystacksize = YYINITDEPTH;

  YYDPRINTF ((stderr, "Starting parse\n"));

  yystate = 0;
  yyerrstatus = 0;
  yynerrs = 0;
  yychar = YYEMPTY; /* Cause a token to be read.  */

  /* Initialize stack pointers.
     Waste one element of value and location stack
     so that they stay on the same level as the state stack.
     The wasted elements are never initialized.  */
  yyssp = yyss;
  yyvsp = yyvs;

  goto yysetstate;

/*------------------------------------------------------------.
| yynewstate -- Push a new state, which is found in yystate.  |
`------------------------------------------------------------*/
 yynewstate:
  /* In all cases, when you get here, the value and location stacks
     have just been pushed.  So pushing a state here evens the stacks.  */
  yyssp++;

 yysetstate:
  *yyssp = yystate;

  if (yyss + yystacksize - 1 <= yyssp)
    {
      /* Get the current used size of the three stacks, in elements.  */
      YYSIZE_T yysize = yyssp - yyss + 1;

#ifdef yyoverflow
      {
	/* Give user a chance to reallocate the stack.  Use copies of
	   these so that the &'s don't force the real ones into
	   memory.  */
	YYSTYPE *yyvs1 = yyvs;
	yytype_int16 *yyss1 = yyss;

	/* Each stack pointer address is followed by the size of the
	   data in use in that stack, in bytes.  This used to be a
	   conditional around just the two extra args, but that might
	   be undefined if yyoverflow is a macro.  */
	yyoverflow (YY_("memory exhausted"),
		    &yyss1, yysize * sizeof (*yyssp),
		    &yyvs1, yysize * sizeof (*yyvsp),
		    &yystacksize);

	yyss = yyss1;
	yyvs = yyvs1;
      }
#else /* no yyoverflow */
# ifndef YYSTACK_RELOCATE
      goto yyexhaustedlab;
# else
      /* Extend the stack our own way.  */
      if (YYMAXDEPTH <= yystacksize)
	goto yyexhaustedlab;
      yystacksize *= 2;
      if (YYMAXDEPTH < yystacksize)
	yystacksize = YYMAXDEPTH;

      {
	yytype_int16 *yyss1 = yyss;
	union yyalloc *yyptr =
	  (union yyalloc *) YYSTACK_ALLOC (YYSTACK_BYTES (yystacksize));
	if (! yyptr)
	  goto yyexhaustedlab;
	YYSTACK_RELOCATE (yyss_alloc, yyss);
	YYSTACK_RELOCATE (yyvs_alloc, yyvs);
#  undef YYSTACK_RELOCATE
	if (yyss1 != yyssa)
	  YYSTACK_FREE (yyss1);
      }
# endif
#endif /* no yyoverflow */

      yyssp = yyss + yysize - 1;
      yyvsp = yyvs + yysize - 1;

      YYDPRINTF ((stderr, "Stack size increased to %lu\n",
		  (unsigned long int) yystacksize));

      if (yyss + yystacksize - 1 <= yyssp)
	YYABORT;
    }

  YYDPRINTF ((stderr, "Entering state %d\n", yystate));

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
  if (yyn == YYPACT_NINF)
    goto yydefault;

  /* Not known => get a lookahead token if don't already have one.  */

  /* YYCHAR is either YYEMPTY or YYEOF or a valid lookahead symbol.  */
  if (yychar == YYEMPTY)
    {
      YYDPRINTF ((stderr, "Reading a token: "));
      yychar = YYLEX;
    }

  if (yychar <= YYEOF)
    {
      yychar = yytoken = YYEOF;
      YYDPRINTF ((stderr, "Now at end of input.\n"));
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
      if (yyn == 0 || yyn == YYTABLE_NINF)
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

  /* Discard the shifted token.  */
  yychar = YYEMPTY;

  yystate = yyn;
  *++yyvsp = yylval;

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
| yyreduce -- Do a reduction.  |
`-----------------------------*/
yyreduce:
  /* yyn is the number of a rule to reduce with.  */
  yylen = yyr2[yyn];

  /* If YYLEN is nonzero, implement the default value of the action:
     `$$ = $1'.

     Otherwise, the following line sets YYVAL to garbage.
     This behavior is undocumented and Bison
     users should not rely upon it.  Assigning to YYVAL
     unconditionally makes the parser a bit smaller, and it avoids a
     GCC warning that YYVAL may be used uninitialized.  */
  yyval = yyvsp[1-yylen];


  YY_REDUCE_PRINT (yyn);
  switch (yyn)
    {
        case 5:

/* Line 1455 of yacc.c  */
#line 43 "bisonfile.y"
    { printf("আমি "); ;}
    break;

  case 6:

/* Line 1455 of yacc.c  */
#line 44 "bisonfile.y"
    { printf("তুমি "); ;}
    break;

  case 7:

/* Line 1455 of yacc.c  */
#line 45 "bisonfile.y"
    {  printf("সে "); ;}
    break;

  case 8:

/* Line 1455 of yacc.c  */
#line 46 "bisonfile.y"
    { printf("তারা "); ;}
    break;

  case 9:

/* Line 1455 of yacc.c  */
#line 47 "bisonfile.y"
    { printf("আমরা "); ;}
    break;

  case 10:

/* Line 1455 of yacc.c  */
#line 48 "bisonfile.y"
    { printf("তোমরা "); ;}
    break;

  case 11:

/* Line 1455 of yacc.c  */
#line 49 "bisonfile.y"
    { printf("ওরা "); ;}
    break;

  case 12:

/* Line 1455 of yacc.c  */
#line 50 "bisonfile.y"
    { printf("আমাদের "); ;}
    break;

  case 13:

/* Line 1455 of yacc.c  */
#line 51 "bisonfile.y"
    { printf("তোমাদের "); ;}
    break;

  case 14:

/* Line 1455 of yacc.c  */
#line 52 "bisonfile.y"
    { printf("তার "); ;}
    break;

  case 15:

/* Line 1455 of yacc.c  */
#line 53 "bisonfile.y"
    { printf("তোমার "); ;}
    break;

  case 16:

/* Line 1455 of yacc.c  */
#line 54 "bisonfile.y"
    { printf("আমার"); ;}
    break;

  case 17:

/* Line 1455 of yacc.c  */
#line 55 "bisonfile.y"
    { printf("রিশাদ"); ;}
    break;

  case 18:

/* Line 1455 of yacc.c  */
#line 56 "bisonfile.y"
    { printf("কলি"); ;}
    break;

  case 19:

/* Line 1455 of yacc.c  */
#line 57 "bisonfile.y"
    { printf("সিয়াম "); ;}
    break;

  case 20:

/* Line 1455 of yacc.c  */
#line 58 "bisonfile.y"
    { printf("শেরিন "); ;}
    break;

  case 21:

/* Line 1455 of yacc.c  */
#line 59 "bisonfile.y"
    { printf("তাদের "); ;}
    break;

  case 22:

/* Line 1455 of yacc.c  */
#line 60 "bisonfile.y"
    { printf("তুই "); ;}
    break;

  case 23:

/* Line 1455 of yacc.c  */
#line 61 "bisonfile.y"
    { printf("তোর "); ;}
    break;

  case 24:

/* Line 1455 of yacc.c  */
#line 62 "bisonfile.y"
    { printf("ওদের "); ;}
    break;

  case 25:

/* Line 1455 of yacc.c  */
#line 63 "bisonfile.y"
    { printf("কাদের "); ;}
    break;

  case 26:

/* Line 1455 of yacc.c  */
#line 64 "bisonfile.y"
    { printf("ওনাদের "); ;}
    break;

  case 27:

/* Line 1455 of yacc.c  */
#line 65 "bisonfile.y"
    { printf("ড্যাফোডিল "); ;}
    break;

  case 28:

/* Line 1455 of yacc.c  */
#line 66 "bisonfile.y"
    { printf("ইন্টারন্যাশনাল "); ;}
    break;

  case 29:

/* Line 1455 of yacc.c  */
#line 67 "bisonfile.y"
    { printf("ইউনিভার্সিটি "); ;}
    break;

  case 30:

/* Line 1455 of yacc.c  */
#line 68 "bisonfile.y"
    { printf("যাবো "); ;}
    break;

  case 31:

/* Line 1455 of yacc.c  */
#line 69 "bisonfile.y"
    { printf("যাবে "); ;}
    break;

  case 32:

/* Line 1455 of yacc.c  */
#line 70 "bisonfile.y"
    { printf("যাচ্ছো "); ;}
    break;

  case 33:

/* Line 1455 of yacc.c  */
#line 71 "bisonfile.y"
    { printf("যাচ্ছে "); ;}
    break;

  case 34:

/* Line 1455 of yacc.c  */
#line 72 "bisonfile.y"
    { printf("আসে "); ;}
    break;

  case 35:

/* Line 1455 of yacc.c  */
#line 73 "bisonfile.y"
    { printf("গেলো "); ;}
    break;

  case 36:

/* Line 1455 of yacc.c  */
#line 74 "bisonfile.y"
    { printf("থাকবে "); ;}
    break;

  case 37:

/* Line 1455 of yacc.c  */
#line 75 "bisonfile.y"
    { printf("থাকছো "); ;}
    break;

  case 38:

/* Line 1455 of yacc.c  */
#line 76 "bisonfile.y"
    { printf("খেয়েছি "); ;}
    break;

  case 39:

/* Line 1455 of yacc.c  */
#line 77 "bisonfile.y"
    { printf("খাবো "); ;}
    break;

  case 40:

/* Line 1455 of yacc.c  */
#line 78 "bisonfile.y"
    { printf("খাচ্ছি "); ;}
    break;

  case 41:

/* Line 1455 of yacc.c  */
#line 79 "bisonfile.y"
    { printf("লিখেছি "); ;}
    break;

  case 42:

/* Line 1455 of yacc.c  */
#line 80 "bisonfile.y"
    { printf("লিখবো "); ;}
    break;

  case 43:

/* Line 1455 of yacc.c  */
#line 81 "bisonfile.y"
    { printf("করছি "); ;}
    break;

  case 44:

/* Line 1455 of yacc.c  */
#line 82 "bisonfile.y"
    { printf("করবো "); ;}
    break;

  case 45:

/* Line 1455 of yacc.c  */
#line 83 "bisonfile.y"
    { printf("বলবো "); ;}
    break;

  case 46:

/* Line 1455 of yacc.c  */
#line 84 "bisonfile.y"
    { printf("শুনছি "); ;}
    break;

  case 47:

/* Line 1455 of yacc.c  */
#line 85 "bisonfile.y"
    { printf("ডাকবো "); ;}
    break;

  case 48:

/* Line 1455 of yacc.c  */
#line 86 "bisonfile.y"
    { printf("আছি "); ;}
    break;

  case 49:

/* Line 1455 of yacc.c  */
#line 87 "bisonfile.y"
    { printf("আছো"); ;}
    break;

  case 50:

/* Line 1455 of yacc.c  */
#line 88 "bisonfile.y"
    { printf("খাবে "); ;}
    break;

  case 51:

/* Line 1455 of yacc.c  */
#line 89 "bisonfile.y"
    { printf("যাচ্ছি "); ;}
    break;

  case 52:

/* Line 1455 of yacc.c  */
#line 90 "bisonfile.y"
    { printf("যাচ্ছেন "); ;}
    break;

  case 53:

/* Line 1455 of yacc.c  */
#line 91 "bisonfile.y"
    { printf("যাবেন "); ;}
    break;

  case 54:

/* Line 1455 of yacc.c  */
#line 92 "bisonfile.y"
    { printf("যাবা "); ;}
    break;

  case 55:

/* Line 1455 of yacc.c  */
#line 93 "bisonfile.y"
    { printf("আসবো "); ;}
    break;

  case 56:

/* Line 1455 of yacc.c  */
#line 94 "bisonfile.y"
    { printf("আসবে "); ;}
    break;

  case 57:

/* Line 1455 of yacc.c  */
#line 95 "bisonfile.y"
    { printf("আসছিলো "); ;}
    break;

  case 58:

/* Line 1455 of yacc.c  */
#line 96 "bisonfile.y"
    { printf("যাচ্ছিলো "); ;}
    break;

  case 59:

/* Line 1455 of yacc.c  */
#line 97 "bisonfile.y"
    { printf("থাকবো "); ;}
    break;

  case 60:

/* Line 1455 of yacc.c  */
#line 98 "bisonfile.y"
    { printf("থাকে "); ;}
    break;

  case 61:

/* Line 1455 of yacc.c  */
#line 99 "bisonfile.y"
    { printf("থাকবেন "); ;}
    break;

  case 62:

/* Line 1455 of yacc.c  */
#line 100 "bisonfile.y"
    { printf("খাচ্ছে "); ;}
    break;

  case 63:

/* Line 1455 of yacc.c  */
#line 101 "bisonfile.y"
    { printf("পড়াশোনা "); ;}
    break;

  case 64:

/* Line 1455 of yacc.c  */
#line 102 "bisonfile.y"
    { printf("পড়ি "); ;}
    break;

  case 65:

/* Line 1455 of yacc.c  */
#line 103 "bisonfile.y"
    { printf("বই "); ;}
    break;

  case 66:

/* Line 1455 of yacc.c  */
#line 104 "bisonfile.y"
    { printf("স্কুল "); ;}
    break;

  case 67:

/* Line 1455 of yacc.c  */
#line 105 "bisonfile.y"
    { printf("কাজ "); ;}
    break;

  case 68:

/* Line 1455 of yacc.c  */
#line 106 "bisonfile.y"
    { printf("বাড়ি "); ;}
    break;

  case 69:

/* Line 1455 of yacc.c  */
#line 107 "bisonfile.y"
    { printf("পানি "); ;}
    break;

  case 70:

/* Line 1455 of yacc.c  */
#line 108 "bisonfile.y"
    { printf("খাবার "); ;}
    break;

  case 71:

/* Line 1455 of yacc.c  */
#line 109 "bisonfile.y"
    { printf("ঘর "); ;}
    break;

  case 72:

/* Line 1455 of yacc.c  */
#line 110 "bisonfile.y"
    { printf("ক্লাস "); ;}
    break;

  case 73:

/* Line 1455 of yacc.c  */
#line 111 "bisonfile.y"
    { printf("কলম "); ;}
    break;

  case 74:

/* Line 1455 of yacc.c  */
#line 112 "bisonfile.y"
    { printf("ব্যাগ "); ;}
    break;

  case 75:

/* Line 1455 of yacc.c  */
#line 113 "bisonfile.y"
    { printf("রাস্তায় "); ;}
    break;

  case 76:

/* Line 1455 of yacc.c  */
#line 114 "bisonfile.y"
    { printf("নাম "); ;}
    break;

  case 77:

/* Line 1455 of yacc.c  */
#line 115 "bisonfile.y"
    { printf("বন্ধু "); ;}
    break;

  case 78:

/* Line 1455 of yacc.c  */
#line 116 "bisonfile.y"
    { printf("বন্ধুর "); ;}
    break;

  case 79:

/* Line 1455 of yacc.c  */
#line 117 "bisonfile.y"
    { printf("কোর্স "); ;}
    break;

  case 80:

/* Line 1455 of yacc.c  */
#line 118 "bisonfile.y"
    { printf("টিচার "); ;}
    break;

  case 81:

/* Line 1455 of yacc.c  */
#line 119 "bisonfile.y"
    { printf("ম্যাম "); ;}
    break;

  case 82:

/* Line 1455 of yacc.c  */
#line 120 "bisonfile.y"
    { printf("প্রজেক্ট "); ;}
    break;

  case 83:

/* Line 1455 of yacc.c  */
#line 121 "bisonfile.y"
    { printf("বাংলিশ "); ;}
    break;

  case 84:

/* Line 1455 of yacc.c  */
#line 122 "bisonfile.y"
    { printf("বাংলা "); ;}
    break;

  case 85:

/* Line 1455 of yacc.c  */
#line 123 "bisonfile.y"
    { printf("ট্রান্সলেটর "); ;}
    break;

  case 86:

/* Line 1455 of yacc.c  */
#line 124 "bisonfile.y"
    { printf("ভাত "); ;}
    break;

  case 87:

/* Line 1455 of yacc.c  */
#line 125 "bisonfile.y"
    { printf("রুটিন "); ;}
    break;

  case 88:

/* Line 1455 of yacc.c  */
#line 127 "bisonfile.y"
    { printf("এখন "); ;}
    break;

  case 89:

/* Line 1455 of yacc.c  */
#line 128 "bisonfile.y"
    { printf("কাল "); ;}
    break;

  case 90:

/* Line 1455 of yacc.c  */
#line 129 "bisonfile.y"
    { printf("রাত "); ;}
    break;

  case 91:

/* Line 1455 of yacc.c  */
#line 130 "bisonfile.y"
    { printf("দিন "); ;}
    break;

  case 92:

/* Line 1455 of yacc.c  */
#line 131 "bisonfile.y"
    { printf("সকাল "); ;}
    break;

  case 93:

/* Line 1455 of yacc.c  */
#line 132 "bisonfile.y"
    { printf("দুপুর "); ;}
    break;

  case 94:

/* Line 1455 of yacc.c  */
#line 133 "bisonfile.y"
    { printf("বেলা "); ;}
    break;

  case 95:

/* Line 1455 of yacc.c  */
#line 134 "bisonfile.y"
    { printf("আজকে "); ;}
    break;

  case 96:

/* Line 1455 of yacc.c  */
#line 135 "bisonfile.y"
    { printf("কালকে "); ;}
    break;

  case 97:

/* Line 1455 of yacc.c  */
#line 136 "bisonfile.y"
    { printf("পরশু "); ;}
    break;

  case 98:

/* Line 1455 of yacc.c  */
#line 137 "bisonfile.y"
    { printf("আজ "); ;}
    break;

  case 99:

/* Line 1455 of yacc.c  */
#line 138 "bisonfile.y"
    { printf("সেদিন "); ;}
    break;

  case 100:

/* Line 1455 of yacc.c  */
#line 139 "bisonfile.y"
    { printf("কোনদিন "); ;}
    break;

  case 101:

/* Line 1455 of yacc.c  */
#line 140 "bisonfile.y"
    { printf("আর "); ;}
    break;

  case 102:

/* Line 1455 of yacc.c  */
#line 141 "bisonfile.y"
    { printf("কিন্তু "); ;}
    break;

  case 103:

/* Line 1455 of yacc.c  */
#line 142 "bisonfile.y"
    { printf("থেকে "); ;}
    break;

  case 104:

/* Line 1455 of yacc.c  */
#line 143 "bisonfile.y"
    { printf("ও "); ;}
    break;

  case 105:

/* Line 1455 of yacc.c  */
#line 144 "bisonfile.y"
    { printf("কেন "); ;}
    break;

  case 106:

/* Line 1455 of yacc.c  */
#line 145 "bisonfile.y"
    { printf("যদি "); ;}
    break;

  case 107:

/* Line 1455 of yacc.c  */
#line 146 "bisonfile.y"
    { printf("কারণ "); ;}
    break;

  case 108:

/* Line 1455 of yacc.c  */
#line 147 "bisonfile.y"
    { printf("যেখানে "); ;}
    break;

  case 109:

/* Line 1455 of yacc.c  */
#line 148 "bisonfile.y"
    { printf("কেমন "); ;}
    break;

  case 110:

/* Line 1455 of yacc.c  */
#line 149 "bisonfile.y"
    { printf("কোথায়"); ;}
    break;

  case 111:

/* Line 1455 of yacc.c  */
#line 150 "bisonfile.y"
    { printf("কি"); ;}
    break;

  case 112:

/* Line 1455 of yacc.c  */
#line 151 "bisonfile.y"
    { printf("কোই "); ;}
    break;

  case 113:

/* Line 1455 of yacc.c  */
#line 152 "bisonfile.y"
    { printf("কবে "); ;}
    break;

  case 114:

/* Line 1455 of yacc.c  */
#line 153 "bisonfile.y"
    { printf("হলো "); ;}
    break;

  case 115:

/* Line 1455 of yacc.c  */
#line 154 "bisonfile.y"
    { printf("নাই "); ;}
    break;

  case 116:

/* Line 1455 of yacc.c  */
#line 155 "bisonfile.y"
    { printf("কার "); ;}
    break;

  case 117:

/* Line 1455 of yacc.c  */
#line 156 "bisonfile.y"
    { printf("সাথে "); ;}
    break;

  case 118:

/* Line 1455 of yacc.c  */
#line 157 "bisonfile.y"
    { printf("এর "); ;}
    break;

  case 119:

/* Line 1455 of yacc.c  */
#line 158 "bisonfile.y"
    { printf("ভালো "); ;}
    break;

  case 120:

/* Line 1455 of yacc.c  */
#line 159 "bisonfile.y"
    { printf("খারাপ "); ;}
    break;

  case 121:

/* Line 1455 of yacc.c  */
#line 160 "bisonfile.y"
    { printf("দুঃখ "); ;}
    break;

  case 122:

/* Line 1455 of yacc.c  */
#line 161 "bisonfile.y"
    { printf("আনন্দ "); ;}
    break;

  case 123:

/* Line 1455 of yacc.c  */
#line 162 "bisonfile.y"
    { printf(" "); ;}
    break;

  case 124:

/* Line 1455 of yacc.c  */
#line 163 "bisonfile.y"
    { printf("\n"); ;}
    break;

  case 125:

/* Line 1455 of yacc.c  */
#line 164 "bisonfile.y"
    { printf("। "); ;}
    break;

  case 126:

/* Line 1455 of yacc.c  */
#line 165 "bisonfile.y"
    { printf("বার "); ;}
    break;

  case 127:

/* Line 1455 of yacc.c  */
#line 166 "bisonfile.y"
    { printf("শনিবার "); ;}
    break;

  case 128:

/* Line 1455 of yacc.c  */
#line 167 "bisonfile.y"
    { printf("রবিবার "); ;}
    break;

  case 129:

/* Line 1455 of yacc.c  */
#line 168 "bisonfile.y"
    { printf("সোমবার "); ;}
    break;

  case 130:

/* Line 1455 of yacc.c  */
#line 169 "bisonfile.y"
    { printf("মঙ্গলবার "); ;}
    break;

  case 131:

/* Line 1455 of yacc.c  */
#line 170 "bisonfile.y"
    { printf("বুধবার "); ;}
    break;

  case 132:

/* Line 1455 of yacc.c  */
#line 171 "bisonfile.y"
    { printf("বৃহস্পতিবার "); ;}
    break;

  case 133:

/* Line 1455 of yacc.c  */
#line 172 "bisonfile.y"
    { printf("শুক্রবার "); ;}
    break;

  case 134:

/* Line 1455 of yacc.c  */
#line 173 "bisonfile.y"
    { printf("মাস "); ;}
    break;

  case 135:

/* Line 1455 of yacc.c  */
#line 174 "bisonfile.y"
    { printf("জানুয়ারি "); ;}
    break;

  case 136:

/* Line 1455 of yacc.c  */
#line 175 "bisonfile.y"
    { printf("ফেব্রুয়ারি "); ;}
    break;

  case 137:

/* Line 1455 of yacc.c  */
#line 176 "bisonfile.y"
    { printf("মার্চ "); ;}
    break;

  case 138:

/* Line 1455 of yacc.c  */
#line 177 "bisonfile.y"
    { printf("এপ্রিল "); ;}
    break;

  case 139:

/* Line 1455 of yacc.c  */
#line 178 "bisonfile.y"
    { printf("মে "); ;}
    break;

  case 140:

/* Line 1455 of yacc.c  */
#line 179 "bisonfile.y"
    { printf("জুন "); ;}
    break;

  case 141:

/* Line 1455 of yacc.c  */
#line 180 "bisonfile.y"
    { printf("জুলাই "); ;}
    break;

  case 142:

/* Line 1455 of yacc.c  */
#line 181 "bisonfile.y"
    { printf("আগস্ট "); ;}
    break;

  case 143:

/* Line 1455 of yacc.c  */
#line 182 "bisonfile.y"
    { printf("সেপ্টেম্বর "); ;}
    break;

  case 144:

/* Line 1455 of yacc.c  */
#line 183 "bisonfile.y"
    { printf("অক্টোবর "); ;}
    break;

  case 145:

/* Line 1455 of yacc.c  */
#line 184 "bisonfile.y"
    { printf("নভেম্বর "); ;}
    break;

  case 146:

/* Line 1455 of yacc.c  */
#line 185 "bisonfile.y"
    { printf("ডিসেম্বর "); ;}
    break;

  case 147:

/* Line 1455 of yacc.c  */
#line 186 "bisonfile.y"
    { printf("বছর "); ;}
    break;

  case 148:

/* Line 1455 of yacc.c  */
#line 187 "bisonfile.y"
    { printf("টা "); ;}
    break;

  case 149:

/* Line 1455 of yacc.c  */
#line 188 "bisonfile.y"
    { printf("বয়স "); ;}
    break;

  case 150:

/* Line 1455 of yacc.c  */
#line 189 "bisonfile.y"
    { printf("তে "); ;}
    break;

  case 151:

/* Line 1455 of yacc.c  */
#line 190 "bisonfile.y"
    { printf("টু "); ;}
    break;



/* Line 1455 of yacc.c  */
#line 2690 "bisonfile.tab.c"
      default: break;
    }
  YY_SYMBOL_PRINT ("-> $$ =", yyr1[yyn], &yyval, &yyloc);

  YYPOPSTACK (yylen);
  yylen = 0;
  YY_STACK_PRINT (yyss, yyssp);

  *++yyvsp = yyval;

  /* Now `shift' the result of the reduction.  Determine what state
     that goes to, based on the state we popped back to and the rule
     number reduced by.  */

  yyn = yyr1[yyn];

  yystate = yypgoto[yyn - YYNTOKENS] + *yyssp;
  if (0 <= yystate && yystate <= YYLAST && yycheck[yystate] == *yyssp)
    yystate = yytable[yystate];
  else
    yystate = yydefgoto[yyn - YYNTOKENS];

  goto yynewstate;


/*------------------------------------.
| yyerrlab -- here on detecting error |
`------------------------------------*/
yyerrlab:
  /* If not already recovering from an error, report this error.  */
  if (!yyerrstatus)
    {
      ++yynerrs;
#if ! YYERROR_VERBOSE
      yyerror (YY_("syntax error"));
#else
      {
	YYSIZE_T yysize = yysyntax_error (0, yystate, yychar);
	if (yymsg_alloc < yysize && yymsg_alloc < YYSTACK_ALLOC_MAXIMUM)
	  {
	    YYSIZE_T yyalloc = 2 * yysize;
	    if (! (yysize <= yyalloc && yyalloc <= YYSTACK_ALLOC_MAXIMUM))
	      yyalloc = YYSTACK_ALLOC_MAXIMUM;
	    if (yymsg != yymsgbuf)
	      YYSTACK_FREE (yymsg);
	    yymsg = (char *) YYSTACK_ALLOC (yyalloc);
	    if (yymsg)
	      yymsg_alloc = yyalloc;
	    else
	      {
		yymsg = yymsgbuf;
		yymsg_alloc = sizeof yymsgbuf;
	      }
	  }

	if (0 < yysize && yysize <= yymsg_alloc)
	  {
	    (void) yysyntax_error (yymsg, yystate, yychar);
	    yyerror (yymsg);
	  }
	else
	  {
	    yyerror (YY_("syntax error"));
	    if (yysize != 0)
	      goto yyexhaustedlab;
	  }
      }
#endif
    }



  if (yyerrstatus == 3)
    {
      /* If just tried and failed to reuse lookahead token after an
	 error, discard it.  */

      if (yychar <= YYEOF)
	{
	  /* Return failure if at end of input.  */
	  if (yychar == YYEOF)
	    YYABORT;
	}
      else
	{
	  yydestruct ("Error: discarding",
		      yytoken, &yylval);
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

  /* Pacify compilers like GCC when the user code never invokes
     YYERROR and the label yyerrorlab therefore never appears in user
     code.  */
  if (/*CONSTCOND*/ 0)
     goto yyerrorlab;

  /* Do not reclaim the symbols of the rule which action triggered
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
  yyerrstatus = 3;	/* Each real token shifted decrements this.  */

  for (;;)
    {
      yyn = yypact[yystate];
      if (yyn != YYPACT_NINF)
	{
	  yyn += YYTERROR;
	  if (0 <= yyn && yyn <= YYLAST && yycheck[yyn] == YYTERROR)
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
		  yystos[yystate], yyvsp);
      YYPOPSTACK (1);
      yystate = *yyssp;
      YY_STACK_PRINT (yyss, yyssp);
    }

  *++yyvsp = yylval;


  /* Shift the error token.  */
  YY_SYMBOL_PRINT ("Shifting", yystos[yyn], yyvsp, yylsp);

  yystate = yyn;
  goto yynewstate;


/*-------------------------------------.
| yyacceptlab -- YYACCEPT comes here.  |
`-------------------------------------*/
yyacceptlab:
  yyresult = 0;
  goto yyreturn;

/*-----------------------------------.
| yyabortlab -- YYABORT comes here.  |
`-----------------------------------*/
yyabortlab:
  yyresult = 1;
  goto yyreturn;

#if !defined(yyoverflow) || YYERROR_VERBOSE
/*-------------------------------------------------.
| yyexhaustedlab -- memory exhaustion comes here.  |
`-------------------------------------------------*/
yyexhaustedlab:
  yyerror (YY_("memory exhausted"));
  yyresult = 2;
  /* Fall through.  */
#endif

yyreturn:
  if (yychar != YYEMPTY)
     yydestruct ("Cleanup: discarding lookahead",
		 yytoken, &yylval);
  /* Do not reclaim the symbols of the rule which action triggered
     this YYABORT or YYACCEPT.  */
  YYPOPSTACK (yylen);
  YY_STACK_PRINT (yyss, yyssp);
  while (yyssp != yyss)
    {
      yydestruct ("Cleanup: popping",
		  yystos[*yyssp], yyvsp);
      YYPOPSTACK (1);
    }
#ifndef yyoverflow
  if (yyss != yyssa)
    YYSTACK_FREE (yyss);
#endif
#if YYERROR_VERBOSE
  if (yymsg != yymsgbuf)
    YYSTACK_FREE (yymsg);
#endif
  /* Make sure YYID is used.  */
  return YYID (yyresult);
}



/* Line 1675 of yacc.c  */
#line 196 "bisonfile.y"


void yyerror(const char *s) {
printf("Error: %s\n",s);}

int main() {

    yyparse();
    return 0;
}

