#include <intrin.h>
#include <stdarg.h>
#include <stdbool.h>
#include <stdint.h>

typedef uint8_t _BYTE;
typedef uint16_t _WORD;
typedef uint32_t _DWORD;
typedef uint64_t _QWORD;
typedef uint64_t code(); // a function reached through an address: what it takes is not known

typedef struct struct_1 struct_1;
typedef struct struct_2 struct_2;
typedef struct struct_4 struct_4;
typedef struct struct_5 struct_5;
typedef struct struct_6 struct_6;
typedef struct struct_7 struct_7;
typedef struct struct_8 struct_8;
typedef struct struct_9 struct_9;
typedef struct struct_10 struct_10;
typedef struct struct_11 struct_11;
typedef struct struct_14 struct_14;
typedef struct struct_16 struct_16;
typedef struct struct_17 struct_17;
typedef struct struct_18 struct_18;
typedef struct struct_19 struct_19;
typedef struct struct_20 struct_20;
typedef struct struct_21 struct_21;
typedef struct struct_22 struct_22;
typedef struct struct_23 struct_23;
typedef struct struct_24 struct_24;
typedef struct struct_25 struct_25;
typedef struct struct_26 struct_26;
typedef struct struct_28 struct_28;
typedef struct struct_29 struct_29;
typedef struct struct_30 struct_30;
typedef struct struct_32 struct_32;
typedef struct struct_33 struct_33;
typedef struct struct_34 struct_34;
typedef struct struct_36 struct_36;
typedef struct struct_37 struct_37;
typedef struct struct_39 struct_39;
typedef struct struct_40 struct_40;
typedef struct struct_41 struct_41;
typedef struct struct_49 struct_49;
typedef struct struct_51 struct_51;
typedef struct struct_53 struct_53;
typedef struct struct_54 struct_54;
typedef struct struct_55 struct_55;
typedef struct struct_56 struct_56;
typedef struct struct_57 struct_57;
typedef struct struct_58 struct_58;
typedef struct struct_59 struct_59;
typedef struct struct_62 struct_62;

#pragma pack(push, 1)
struct struct_1 { // 16 bytes
  unsigned __int8 unknown_0[8];
  struct_2 *f_8;
};

struct struct_2 { // 8 bytes
  unsigned __int8 f_0;
  char f_1;
  char f_2;
  unsigned __int8 unknown_3[5];
};

struct struct_4 { // 64 bytes
  unsigned __int16 f_0;
  unsigned __int8 unknown_2[58];
  int f_3c;
};

struct struct_5 { // 64 bytes
  unsigned __int16 f_0;
  unsigned __int8 unknown_2[58];
  int f_3c;
};

struct struct_6 { // 64 bytes
  unsigned __int16 f_0;
  unsigned __int8 unknown_2[58];
  int f_3c;
};

struct struct_7 { // 32 bytes
  __int64 f_0;
  __int64 f_8;
  __int64 f_10;
  __int64 f_18;
};

struct struct_8 { // 16 bytes
  __int64 f_0;
  __int64 f_8;
};

struct struct_9 { // 24 bytes
  int *f_0;
  int *f_8;
  unsigned __int8 *f_10;
};

struct struct_10 { // 24 bytes
  int *f_0;
  int *f_8;
  unsigned __int8 *f_10;
};

struct struct_11 { // 32 bytes
  __int64 f_0;
  unsigned __int8 unknown_8[16];
  void *f_18;
};

struct struct_14 { // 64 bytes
  unsigned __int16 f_0;
  unsigned __int8 unknown_2[58];
  int f_3c;
};

struct struct_16 { // 16 bytes
  void **f_0;
  __int64 *f_8;
};

struct struct_17 { // 24 bytes
  __int64 f_0;
  __int64 f_8;
  __int64 f_10;
};

struct struct_18 { // 24 bytes
  void *f_0;
  void *f_8;
  void *f_10;
};

struct struct_19 { // 16 bytes
  void **f_0;
  __int64 *f_8;
};

struct struct_20 { // 24 bytes
  __int64 f_0;
  __int64 f_8;
  __int64 f_10;
};

struct struct_21 { // 24 bytes
  void *f_0;
  void *f_8;
  void *f_10;
};

struct struct_22 { // 24 bytes
  int f_0;
  unsigned __int8 unknown_4[4];
  struct_23 *f_8;
  void *f_10;
};

struct struct_23 { // 32 bytes
  void *f_0;
  __int64 f_8;
  unsigned __int8 unknown_10[8];
  int f_18;
  unsigned __int8 unknown_1c[4];
};

struct struct_24 { // 16 bytes
  struct_25 *f_0;
  __int64 f_8;
};

struct struct_25 { // 32 bytes
  struct_18 *f_0;
  unsigned __int8 unknown_8[8];
  int f_10;
  unsigned __int8 unknown_14[4];
  int f_18;
  unsigned __int8 unknown_1c[4];
};

struct struct_26 { // 24 bytes
  void *f_0;
  void *f_8;
  void *f_10;
};

struct struct_28 { // 16 bytes
  void **f_0;
  void **f_8;
};

struct struct_29 { // 152 bytes
  unsigned __int8 unknown_0[144];
  struct_56 *f_90;
};

struct struct_30 { // 48 bytes
  int f_0;
  int f_4;
  struct_32 *f_8;
  void *f_10;
  void *f_18;
  void *f_20;
  void *f_28;
};

struct struct_32 { // 944 bytes
  void *f_0;
  unsigned __int8 unknown_8[32];
  int f_28;
  unsigned __int8 unknown_2c[92];
  void *f_88;
  unsigned __int8 unknown_90[44];
  unsigned __int16 f_bc;
  unsigned __int8 unknown_be[260];
  unsigned __int16 f_1c2;
  unsigned __int8 unknown_1c4[476];
  __int64 f_3a0;
  int f_3a8;
  unsigned __int8 unknown_3ac[4];
};

struct struct_33 { // 152 bytes
  unsigned __int8 unknown_0[144];
  struct_56 *f_90;
};

struct struct_34 { // 40 bytes
  unsigned __int8 unknown_0[16];
  void *f_10;
  __int64 f_18;
  __int64 f_20;
};

struct struct_36 { // 16 bytes
  unsigned __int8 unknown_0[12];
  int f_c;
};

struct struct_37 { // 16 bytes
  void **f_0;
  void **f_8;
};

struct struct_39 { // 416 bytes
  int f_0;
  unsigned __int8 unknown_4[20];
  __int64 f_18;
  __int64 f_20;
  __int64 f_28;
  __int64 f_30;
  __int64 f_38;
  __int64 f_40;
  __int64 f_48;
  __int64 f_50;
  __int64 f_58;
  __int64 f_60;
  __int64 f_68;
  __int64 f_70;
  __int64 f_78;
  __int64 f_80;
  __int64 f_88;
  __int64 f_90;
  unsigned __int8 f_98;
  unsigned __int8 unknown_99[128];
  __int64 f_119;
  __int64 f_121;
  __int64 f_129;
  __int64 f_131;
  __int64 f_139;
  __int64 f_141;
  __int64 f_149;
  __int64 f_151;
  __int64 f_159;
  __int64 f_161;
  __int64 f_169;
  __int64 f_171;
  __int64 f_179;
  __int64 f_181;
  __int64 f_189;
  __int64 f_191;
  unsigned __int8 unknown_199[7];
};

struct struct_40 { // 136 bytes
  __int64 f_0;
  __int64 f_8;
  __int64 f_10;
  __int64 f_18;
  __int64 f_20;
  __int64 f_28;
  __int64 f_30;
  __int64 f_38;
  __int64 f_40;
  __int64 f_48;
  __int64 f_50;
  __int64 f_58;
  __int64 f_60;
  __int64 f_68;
  __int64 f_70;
  __int64 f_78;
  unsigned __int8 f_80;
  unsigned __int8 unknown_81[7];
};

struct struct_41 { // 40 bytes
  unsigned __int8 *f_0;
  unsigned __int8 *f_8;
  unsigned __int8 *f_10;
  unsigned __int8 f_18;
  unsigned __int8 unknown_19[15];
};

struct struct_49 { // 944 bytes
  unsigned __int8 unknown_0[136];
  __int64 f_88;
  unsigned __int8 unknown_90[792];
  int f_3a8;
  unsigned __int8 unknown_3ac[4];
};

struct struct_51 { // 552 bytes
  unsigned __int8 unknown_0[4];
  int f_4;
  int f_8;
  unsigned __int8 unknown_c[12];
  __int64 f_18;
  __int64 f_20;
  __int64 f_28;
  __int64 f_30;
  unsigned __int8 unknown_38[488];
  __int64 f_220;
};

struct struct_53 { // 72 bytes, several in a row
  unsigned __int8 unknown_0[40];
  __int64 f_28;
  __int64 f_30;
  int f_38;
  unsigned __int8 f_3c;
  unsigned __int8 f_3d;
  unsigned __int8 f_3e;
  unsigned __int8 unknown_3f[9];
};

struct struct_54 { // 120 bytes
  void *f_0;
  void *f_8;
  void *f_10;
  void *f_18;
  void *f_20;
  void *f_28;
  void *f_30;
  void *f_38;
  unsigned __int8 unknown_40[2];
  unsigned __int16 f_42;
  unsigned __int8 unknown_44[52];
};

struct struct_55 { // 72 bytes, several in a row
  unsigned __int8 unknown_0[40];
  void *f_28;
  unsigned __int8 unknown_30[8];
  unsigned __int8 f_38;
  unsigned __int8 unknown_39[15];
};

struct struct_56 { // 296 bytes
  unsigned __int8 unknown_0[16];
  int f_10;
  unsigned __int8 unknown_14[12];
  __int64 f_20;
  __int64 f_28;
  unsigned __int8 unknown_30[8];
  __int64 f_38;
  unsigned __int8 unknown_40[160];
  __int64 f_e0;
  __int64 f_e8;
  __int64 f_f0;
  unsigned __int8 unknown_f8[8];
  __int64 f_100;
  unsigned __int8 unknown_108[24];
  __int64 f_120;
};

struct struct_57 { // 24 bytes
  unsigned __int8 unknown_0[20];
  int f_14;
};

struct struct_58 { // 32 bytes
  int f_0;
  int f_4;
  void *f_8;
  struct_59 *f_10;
  void *f_18;
};

struct struct_59 { // 32 bytes
  unsigned __int8 f_0;
  unsigned __int8 unknown_1[15];
  int f_10;
  unsigned __int8 unknown_14[4];
  int f_18;
  unsigned __int8 unknown_1c[4];
};

struct struct_62 { // 24 bytes
  unsigned __int8 unknown_0[20];
  int f_14;
};

#pragma pack(pop)

static __inline uint32_t cpuid_of(uint32_t leaf, uint32_t sub, int k) { int r[4]; __cpuidex(r, (int)leaf, (int)sub); return (uint32_t)r[k]; }
static unsigned long long second_result; // the second value a function gives back, in rdx
static void UNRECOVERED_here(void) { for (;;) __debugbreak(); }
void *memset(void *, int, size_t);
#ifndef SECOND_GIVEN
#define SECOND_GIVEN() second_result
#endif
#ifndef UNRECOVERED
#define UNRECOVERED() UNRECOVERED_here() // what the program does there is not known: it stops
#endif
#ifndef cpuid_ecx
#define cpuid_ecx(leaf, sub) cpuid_of(leaf, sub, 2)
#endif
#ifndef min
#define min(a, b) ((a) < (b) ? (a) : (b))
#endif

// called, and not written here: they stop the program
uint64_t sub_7ff73eb93078() { for (;;) __debugbreak(); }
uint64_t sub_7ff73eb931a7() { for (;;) __debugbreak(); }
uint64_t sub_7ff73eb937ec() { for (;;) __debugbreak(); }
uint64_t sub_7ff73eb940a7() { for (;;) __debugbreak(); }
uint64_t sub_7ff73eb940b1() { for (;;) __debugbreak(); }
uint64_t sub_7ff73eb988a4() { for (;;) __debugbreak(); }
uint64_t sub_7ff73eb9984e() { for (;;) __debugbreak(); }
uint64_t sub_7ff73eb9a73d() { for (;;) __debugbreak(); }
uint64_t sub_7ff73eb9aa50() { for (;;) __debugbreak(); }
uint64_t sub_7ff73eb9ac38() { for (;;) __debugbreak(); }
uint64_t sub_7ff73eb9bfb4() { for (;;) __debugbreak(); }

void sub_7ff73eb91010();
__int64 sub_7ff73eb91020();
__int64 sub_7ff73eb92fb0();
__int64 sub_7ff73eb93068();
void sub_7ff73eb93210();
__int64 sub_7ff73eb93224();
__int64 sub_7ff73eb93260();
__int64 sub_7ff73eb932ac();
__int64 sub_7ff73eb933d0();
__int64 sub_7ff73eb93420();
void sub_7ff73eb9345c();
void sub_7ff73eb93474();
__int64 sub_7ff73eb93520();
__int64 sub_7ff73eb93524();
__int64 sub_7ff73eb9352c();
void sub_7ff73eb93534();
__int64 sub_7ff73eb93544();
void sub_7ff73eb93548();
__int64 sub_7ff73eb9354c();
__int64 sub_7ff73eb93554();
void sub_7ff73eb9355c();
__int64 sub_7ff73eb93578();
__int64 sub_7ff73eb93584();
__int64 sub_7ff73eb9358c();
__int64 sub_7ff73eb936e8();
__int64 sub_7ff73eb936f0();
__int64 sub_7ff73eb93744();
void sub_7ff73eb937b0();
__int64 sub_7ff73eb93828();
__int64 sub_7ff73eb939d4();
__int64 sub_7ff73eb93d04();
void sub_7ff73eb93f10(struct_7 *a1, unsigned __int8 a2, unsigned __int64 a3, unsigned __int64 a4);
__int64 sub_7ff73eb94418();
__int64 sub_7ff73eb94484();
__int64 sub_7ff73eb94504();
__int64 sub_7ff73eb94654();
__int64 sub_7ff73eb9472c();
__int64 sub_7ff73eb94780();
__int64 sub_7ff73eb96d00();
void sub_7ff73eb97730();
void sub_7ff73eb97758();
void sub_7ff73eb977c0();
__int64 sub_7ff73eb97980();
__int64 sub_7ff73eb979e0();
__int64 sub_7ff73eb97bdc();
__int64 sub_7ff73eb97ec8();
void sub_7ff73eb97f18();
void sub_7ff73eb97f20();
__int64 sub_7ff73eb97f64();
void sub_7ff73eb97fac();
void sub_7ff73eb97fe4();
void sub_7ff73eb98178();
__int64 sub_7ff73eb981ac();
void sub_7ff73eb981dc();
void sub_7ff73eb9824c();
void sub_7ff73eb982c0();
__int64 sub_7ff73eb982cc();
__int64 sub_7ff73eb9830c();
__int64 sub_7ff73eb98334();
__int64 sub_7ff73eb9833c();
void sub_7ff73eb98344();
void sub_7ff73eb983c0();
void sub_7ff73eb983f0();
__int64 sub_7ff73eb98490();
__int64 sub_7ff73eb98498();
__int64 sub_7ff73eb984d4();
__int64 sub_7ff73eb98510();
__int64 sub_7ff73eb986c0();
__int64 sub_7ff73eb987e0();
void sub_7ff73eb987f0();
__int64 sub_7ff73eb98834();
__int64 sub_7ff73eb988b8();
__int64 sub_7ff73eb988ec();
__int64 sub_7ff73eb989d0();
void sub_7ff73eb98d80();
void sub_7ff73eb99080();
void sub_7ff73eb992fc();
void sub_7ff73eb9937c();
void sub_7ff73eb99424();
void sub_7ff73eb9960c();
__int64 sub_7ff73eb99674();
__int64 sub_7ff73eb99748();
__int64 sub_7ff73eb997ec();
__int64 sub_7ff73eb99974();
__int64 sub_7ff73eb999d4();
__int64 sub_7ff73eb99a10();
__int64 sub_7ff73eb99a70();
__int64 sub_7ff73eb9a528();
void sub_7ff73eb9a644();
void sub_7ff73eb9a768();
__int64 sub_7ff73eb9a938();
void sub_7ff73eb9aea8();
__int64 sub_7ff73eb9af60();
__int64 sub_7ff73eb9afdc();
__int64 sub_7ff73eb9b310(unsigned __int8 a1);
__int64 sub_7ff73eb9b324();
__int64 sub_7ff73eb9b380();
__int64 sub_7ff73eb9b430();
__int64 sub_7ff73eb9b988();
void sub_7ff73eb9b9d0();
__int64 sub_7ff73eb9ba24();
__int64 sub_7ff73eb9ba40();
struct_53 * sub_7ff73eb9ba7c();
__int64 sub_7ff73eb9bb74();
__int64 sub_7ff73eb9bda0();
void sub_7ff73eb9bdbc();
void sub_7ff73eb9beac();
__int64 sub_7ff73eb9c480();
__int64 sub_7ff73eb9c88c();
void sub_7ff73eb9ca4c();
__int64 sub_7ff73eb9caa4();
__int64 sub_7ff73eb9cbd4();
__int64 sub_7ff73eb9cbe4();
__int64 sub_7ff73eb9cbec();
__int64 sub_7ff73eb9cbf4();
__int64 sub_7ff73eb9cc64();
__int64 sub_7ff73eb9cdb0();
__int64 sub_7ff73eb9ce18();
__int64 sub_7ff73eb9ceb0();
void sub_7ff73eb9cfb4();
void sub_7ff73eb9d0a4();
void sub_7ff73eb9d3e0();
void sub_7ff73eb9d680();
__int64 sub_7ff73eb9d688();
void sub_7ff73eb9d7a8();
__int64 sub_7ff73eb9e68c();
__int64 sub_7ff73eb9ea8c();
__int64 sub_7ff73eb9f87c();
void sub_7ff73eb9f930();
__int64 sub_7ff73eb9fbb8();
void sub_7ff73eba0bc8();
__int64 sub_7ff73eba1120();
void sub_7ff73eba1880();
__int64 sub_7ff73eba1da0();
__int64 sub_7ff73eb97b68();
__int64 sub_7ff73eb9b29c(_QWORD a1, unsigned __int8 a2, __int64 a3, __int64 a4);
__int64 sub_7ff73eb9ced8();
__int64 sub_7ff73eb9d4c0(unsigned __int8 a1);

// variables of the program, as they are when it starts: their name says where they are
#pragma pack(push, 1)
struct data_7ff73eb93754 { // next to each other, as in the program
  unsigned __int8 byte_7ff73eb93754[3016];
  unsigned __int8 byte_7ff73eb9431c[16548]; // its end is not proven
};
#define byte_7ff73eb93754 data_7ff73eb93754.byte_7ff73eb93754
#define byte_7ff73eb9431c data_7ff73eb93754.byte_7ff73eb9431c
struct data_7ff73eba3340 { // next to each other, as in the program
  unsigned __int8 byte_7ff73eba3340[8]; // its end is not proven
  void *more_7ff73eba3348[1];
  unsigned __int8 byte_7ff73eba3350[8];
  unsigned __int8 byte_7ff73eba3358[8]; // its end is not proven
  void *more_7ff73eba3360[6];
  unsigned __int8 byte_7ff73eba3390[8];
  unsigned __int8 byte_7ff73eba3398[8];
  void *more_7ff73eba33a0[3];
  unsigned __int8 byte_7ff73eba33b8[8]; // its end is not proven
  unsigned __int8 byte_7ff73eba33c0[8];
  unsigned __int8 byte_7ff73eba33c8[8]; // its end is not proven
  __int64 qword_7ff73eba33d0;
  __int64 qword_7ff73eba33d8;
};
#define byte_7ff73eba3340 data_7ff73eba3340.byte_7ff73eba3340
#define byte_7ff73eba3350 data_7ff73eba3340.byte_7ff73eba3350
#define byte_7ff73eba3358 data_7ff73eba3340.byte_7ff73eba3358
#define byte_7ff73eba3390 data_7ff73eba3340.byte_7ff73eba3390
#define byte_7ff73eba3398 data_7ff73eba3340.byte_7ff73eba3398
#define byte_7ff73eba33b8 data_7ff73eba3340.byte_7ff73eba33b8
#define byte_7ff73eba33c0 data_7ff73eba3340.byte_7ff73eba33c0
#define byte_7ff73eba33c8 data_7ff73eba3340.byte_7ff73eba33c8
#define qword_7ff73eba33d0 data_7ff73eba3340.qword_7ff73eba33d0
#define qword_7ff73eba33d8 data_7ff73eba3340.qword_7ff73eba33d8
struct data_7ff73eba41c8 { // next to each other, as in the program
  void *off_7ff73eba41c8[1]; // its end is not proven
  __int64 qword_7ff73eba41d0;
  unsigned __int8 unnamed_7ff73eba41d8[8];
  unsigned __int8 byte_7ff73eba41e0[64]; // its end is not proven
  unsigned __int8 byte_7ff73eba4220[64]; // its end is not proven
  unsigned __int8 byte_7ff73eba4260[40];
  unsigned int dword_7ff73eba4288[2]; // its end is not proven
  unsigned __int8 byte_7ff73eba4290[56];
  unsigned int dword_7ff73eba42c8[2]; // its end is not proven
  unsigned __int8 byte_7ff73eba42d0[16]; // its end is not proven
  unsigned int dword_7ff73eba42e0[2];
  unsigned __int8 byte_7ff73eba42e8[280]; // its end is not proven
  unsigned __int8 byte_7ff73eba4400[336]; // its end is not proven
  unsigned __int8 byte_7ff73eba4550[80]; // its end is not proven
  void *off_7ff73eba45a0[1]; // its end is not proven
  unsigned __int8 more_7ff73eba45a8[8];
  void *more_7ff73eba45b0[1];
  unsigned __int8 more_7ff73eba45b8[8];
  void *more_7ff73eba45c0[1];
  unsigned __int8 more_7ff73eba45c8[8];
  void *more_7ff73eba45d0[1];
  unsigned __int8 more_7ff73eba45d8[8];
  void *more_7ff73eba45e0[1];
  unsigned __int8 more_7ff73eba45e8[8];
  void *more_7ff73eba45f0[1];
  unsigned __int8 more_7ff73eba45f8[24];
  void *more_7ff73eba4610[1];
  unsigned __int8 more_7ff73eba4618[8];
  void *more_7ff73eba4620[1];
  unsigned __int8 more_7ff73eba4628[8];
  void *more_7ff73eba4630[1];
  unsigned __int8 more_7ff73eba4638[8];
  void *more_7ff73eba4640[1];
  unsigned __int8 more_7ff73eba4648[56];
  void *more_7ff73eba4680[1];
  unsigned __int8 more_7ff73eba4688[8];
  void *more_7ff73eba4690[1];
  unsigned __int8 more_7ff73eba4698[8];
  unsigned __int8 byte_7ff73eba46a0[1904]; // its end is not proven
  unsigned __int8 byte_7ff73eba4e10[1776]; // its end is not proven
  __int64 qword_7ff73eba5500[36]; // its end is not proven
  unsigned __int8 byte_7ff73eba5620[896]; // its end is not proven
  unsigned __int8 byte_7ff73eba59a0[104];
  unsigned __int8 byte_7ff73eba5a08[4];
  unsigned __int8 byte_7ff73eba5a0c[4]; // its end is not proven
  unsigned __int8 byte_7ff73eba5a10[40];
  unsigned __int8 byte_7ff73eba5a38[8]; // its end is not proven
  unsigned __int8 byte_7ff73eba5a40[8];
  unsigned __int8 byte_7ff73eba5a48[44];
  unsigned __int8 byte_7ff73eba5a74[4];
  unsigned __int8 byte_7ff73eba5a78[34188];
  int dword_7ff73ebae004;
  int dword_7ff73ebae008;
  int dword_7ff73ebae00c;
  __int64 qword_7ff73ebae010;
  __int64 qword_7ff73ebae018;
  __int64 qword_7ff73ebae020;
  __int64 qword_7ff73ebae028;
  int dword_7ff73ebae030;
  unsigned __int8 unnamed_7ff73ebae034[36];
  unsigned int dword_7ff73ebae058;
  unsigned __int8 unnamed_7ff73ebae05c[4];
  unsigned __int8 byte_7ff73ebae060[288];
  void *more_7ff73ebae180[1];
  unsigned __int8 more_7ff73ebae188[48];
  __int64 qword_7ff73ebae1b8;
  __int64 qword_7ff73ebae1c0;
  unsigned __int8 unnamed_7ff73ebae1c8[8];
  unsigned __int8 byte_7ff73ebae1d0[560]; // its end is not proven
  unsigned __int8 byte_7ff73ebae400[272]; // its end is not proven
  unsigned __int8 byte_7ff73ebae510[272]; // its end is not proven
  int dword_7ff73ebae620[100]; // its end is not proven
  int dword_7ff73ebae7b0;
  unsigned __int8 unnamed_7ff73ebae7b4[12];
  unsigned __int8 byte_7ff73ebae7c0[48]; // its end is not proven
  unsigned __int8 byte_7ff73ebae7f0[480]; // its end is not proven
  unsigned __int64 qword_7ff73ebae9d0;
};
extern struct data_7ff73eba41c8 data_7ff73eba41c8;
#define off_7ff73eba41c8 data_7ff73eba41c8.off_7ff73eba41c8
#define qword_7ff73eba41d0 data_7ff73eba41c8.qword_7ff73eba41d0
#define byte_7ff73eba41e0 data_7ff73eba41c8.byte_7ff73eba41e0
#define byte_7ff73eba4220 data_7ff73eba41c8.byte_7ff73eba4220
#define byte_7ff73eba4260 data_7ff73eba41c8.byte_7ff73eba4260
#define dword_7ff73eba4288 data_7ff73eba41c8.dword_7ff73eba4288
#define byte_7ff73eba4290 data_7ff73eba41c8.byte_7ff73eba4290
#define dword_7ff73eba42c8 data_7ff73eba41c8.dword_7ff73eba42c8
#define byte_7ff73eba42d0 data_7ff73eba41c8.byte_7ff73eba42d0
#define dword_7ff73eba42e0 data_7ff73eba41c8.dword_7ff73eba42e0
#define byte_7ff73eba42e8 data_7ff73eba41c8.byte_7ff73eba42e8
#define byte_7ff73eba4400 data_7ff73eba41c8.byte_7ff73eba4400
#define byte_7ff73eba4550 data_7ff73eba41c8.byte_7ff73eba4550
#define off_7ff73eba45a0 data_7ff73eba41c8.off_7ff73eba45a0
#define byte_7ff73eba46a0 data_7ff73eba41c8.byte_7ff73eba46a0
#define byte_7ff73eba4e10 data_7ff73eba41c8.byte_7ff73eba4e10
#define qword_7ff73eba5500 data_7ff73eba41c8.qword_7ff73eba5500
#define byte_7ff73eba5620 data_7ff73eba41c8.byte_7ff73eba5620
#define byte_7ff73eba59a0 data_7ff73eba41c8.byte_7ff73eba59a0
#define byte_7ff73eba5a08 data_7ff73eba41c8.byte_7ff73eba5a08
#define byte_7ff73eba5a0c data_7ff73eba41c8.byte_7ff73eba5a0c
#define byte_7ff73eba5a10 data_7ff73eba41c8.byte_7ff73eba5a10
#define byte_7ff73eba5a38 data_7ff73eba41c8.byte_7ff73eba5a38
#define byte_7ff73eba5a40 data_7ff73eba41c8.byte_7ff73eba5a40
#define byte_7ff73eba5a48 data_7ff73eba41c8.byte_7ff73eba5a48
#define byte_7ff73eba5a74 data_7ff73eba41c8.byte_7ff73eba5a74
#define byte_7ff73eba5a78 data_7ff73eba41c8.byte_7ff73eba5a78
#define dword_7ff73ebae004 data_7ff73eba41c8.dword_7ff73ebae004
#define dword_7ff73ebae008 data_7ff73eba41c8.dword_7ff73ebae008
#define dword_7ff73ebae00c data_7ff73eba41c8.dword_7ff73ebae00c
#define qword_7ff73ebae010 data_7ff73eba41c8.qword_7ff73ebae010
#define qword_7ff73ebae018 data_7ff73eba41c8.qword_7ff73ebae018
#define qword_7ff73ebae020 data_7ff73eba41c8.qword_7ff73ebae020
#define qword_7ff73ebae028 data_7ff73eba41c8.qword_7ff73ebae028
#define dword_7ff73ebae030 data_7ff73eba41c8.dword_7ff73ebae030
#define dword_7ff73ebae058 data_7ff73eba41c8.dword_7ff73ebae058
#define byte_7ff73ebae060 data_7ff73eba41c8.byte_7ff73ebae060
#define qword_7ff73ebae1b8 data_7ff73eba41c8.qword_7ff73ebae1b8
#define qword_7ff73ebae1c0 data_7ff73eba41c8.qword_7ff73ebae1c0
#define byte_7ff73ebae1d0 data_7ff73eba41c8.byte_7ff73ebae1d0
#define byte_7ff73ebae400 data_7ff73eba41c8.byte_7ff73ebae400
#define byte_7ff73ebae510 data_7ff73eba41c8.byte_7ff73ebae510
#define dword_7ff73ebae620 data_7ff73eba41c8.dword_7ff73ebae620
#define dword_7ff73ebae7b0 data_7ff73eba41c8.dword_7ff73ebae7b0
#define byte_7ff73ebae7c0 data_7ff73eba41c8.byte_7ff73ebae7c0
#define byte_7ff73ebae7f0 data_7ff73eba41c8.byte_7ff73ebae7f0
#define qword_7ff73ebae9d0 data_7ff73eba41c8.qword_7ff73ebae9d0
#define unk_7ff73ebae1c8 (*(_BYTE *)((char *)&data_7ff73eba41c8 + 40960))
struct data_7ff73ebd98a0 { // next to each other, as in the program
  unsigned __int8 byte_7ff73ebd98a0[16]; // its end is not proven
  __int64 qword_7ff73ebd98b0[1];
  unsigned __int8 byte_7ff73ebd98b8[12];
  unsigned __int8 byte_7ff73ebd98c4[4];
  unsigned __int8 unnamed_7ff73ebd98c8[8];
};
#define byte_7ff73ebd98a0 data_7ff73ebd98a0.byte_7ff73ebd98a0
#define qword_7ff73ebd98b0 data_7ff73ebd98a0.qword_7ff73ebd98b0
#define byte_7ff73ebd98b8 data_7ff73ebd98a0.byte_7ff73ebd98b8
#define byte_7ff73ebd98c4 data_7ff73ebd98a0.byte_7ff73ebd98c4
struct data_7ff73ebd98d0 { // next to each other, as in the program
  unsigned __int8 byte_7ff73ebd98d0[120];
  int dword_7ff73ebd9948;
  unsigned __int8 unnamed_7ff73ebd994c[4];
  unsigned __int8 byte_7ff73ebd9950[40];
  int dword_7ff73ebd9978;
  unsigned __int8 unnamed_7ff73ebd997c[108];
  __int64 qword_7ff73ebd99e8[3]; // its end is not proven
  volatile __int64 unk_7ff73ebd9a00[3];
  volatile __int64 unk_7ff73ebd9a18;
  volatile __int64 unk_7ff73ebd9a20;
};
#define byte_7ff73ebd98d0 data_7ff73ebd98d0.byte_7ff73ebd98d0
#define dword_7ff73ebd9948 data_7ff73ebd98d0.dword_7ff73ebd9948
#define byte_7ff73ebd9950 data_7ff73ebd98d0.byte_7ff73ebd9950
#define dword_7ff73ebd9978 data_7ff73ebd98d0.dword_7ff73ebd9978
#define qword_7ff73ebd99e8 data_7ff73ebd98d0.qword_7ff73ebd99e8
#define unk_7ff73ebd9a00 data_7ff73ebd98d0.unk_7ff73ebd9a00
#define unk_7ff73ebd9a18 data_7ff73ebd98d0.unk_7ff73ebd9a18
#define unk_7ff73ebd9a20 data_7ff73ebd98d0.unk_7ff73ebd9a20
struct data_7ff73ebd9a40 { // next to each other, as in the program
  unsigned __int8 byte_7ff73ebd9a40[264];
  void *off_7ff73ebd9b48;
  unsigned __int8 unnamed_7ff73ebd9b50[16];
  __int64 qword_7ff73ebd9b60;
  volatile int unk_7ff73ebd9b68;
  unsigned __int8 unnamed_7ff73ebd9b6c[4];
  __int64 qword_7ff73ebd9b70;
  unsigned __int8 byte_7ff73ebd9b78;
  unsigned __int8 unnamed_7ff73ebd9b79[7];
  __int64 qword_7ff73ebd9b80;
  int dword_7ff73ebd9b88[2]; // its end is not proven
  __int64 qword_7ff73ebd9b90[2]; // its end is not proven
  void *off_7ff73ebd9ba0;
  __int64 qword_7ff73ebd9ba8;
};
extern struct data_7ff73ebd9a40 data_7ff73ebd9a40;
#define byte_7ff73ebd9a40 data_7ff73ebd9a40.byte_7ff73ebd9a40
#define off_7ff73ebd9b48 data_7ff73ebd9a40.off_7ff73ebd9b48
#define qword_7ff73ebd9b60 data_7ff73ebd9a40.qword_7ff73ebd9b60
#define unk_7ff73ebd9b68 data_7ff73ebd9a40.unk_7ff73ebd9b68
#define qword_7ff73ebd9b70 data_7ff73ebd9a40.qword_7ff73ebd9b70
#define byte_7ff73ebd9b78 data_7ff73ebd9a40.byte_7ff73ebd9b78
#define qword_7ff73ebd9b80 data_7ff73ebd9a40.qword_7ff73ebd9b80
#define dword_7ff73ebd9b88 data_7ff73ebd9a40.dword_7ff73ebd9b88
#define qword_7ff73ebd9b90 data_7ff73ebd9a40.qword_7ff73ebd9b90
#define off_7ff73ebd9ba0 data_7ff73ebd9a40.off_7ff73ebd9ba0
#define qword_7ff73ebd9ba8 data_7ff73ebd9a40.qword_7ff73ebd9ba8
struct data_7ff73ebd9bb8 { // next to each other, as in the program
  unsigned __int8 byte_7ff73ebd9bb8[8]; // its end is not proven
  unsigned __int64 qword_7ff73ebd9bc0[1];
  unsigned __int64 qword_7ff73ebd9bc8;
  unsigned __int64 qword_7ff73ebd9bd0;
  unsigned __int8 byte_7ff73ebd9bd8[24]; // its end is not proven
  __int64 qword_7ff73ebd9bf0;
  __int64 qword_7ff73ebd9bf8[1]; // its end is not proven
  struct_40 *off_7ff73ebd9c00;
  void *off_7ff73ebd9c08;
  __int64 qword_7ff73ebd9c10[1];
  int dword_7ff73ebd9c18;
  unsigned __int8 byte_7ff73ebd9c1c;
  unsigned __int8 unnamed_7ff73ebd9c1d[3];
};
#define byte_7ff73ebd9bb8 data_7ff73ebd9bb8.byte_7ff73ebd9bb8
#define qword_7ff73ebd9bc0 data_7ff73ebd9bb8.qword_7ff73ebd9bc0
#define qword_7ff73ebd9bc8 data_7ff73ebd9bb8.qword_7ff73ebd9bc8
#define qword_7ff73ebd9bd0 data_7ff73ebd9bb8.qword_7ff73ebd9bd0
#define byte_7ff73ebd9bd8 data_7ff73ebd9bb8.byte_7ff73ebd9bd8
#define qword_7ff73ebd9bf0 data_7ff73ebd9bb8.qword_7ff73ebd9bf0
#define qword_7ff73ebd9bf8 data_7ff73ebd9bb8.qword_7ff73ebd9bf8
#define off_7ff73ebd9c00 data_7ff73ebd9bb8.off_7ff73ebd9c00
#define off_7ff73ebd9c08 data_7ff73ebd9bb8.off_7ff73ebd9c08
#define qword_7ff73ebd9c10 data_7ff73ebd9bb8.qword_7ff73ebd9c10
#define dword_7ff73ebd9c18 data_7ff73ebd9bb8.dword_7ff73ebd9c18
#define byte_7ff73ebd9c1c data_7ff73ebd9bb8.byte_7ff73ebd9c1c
struct data_7ff73ebd9c20 { // next to each other, as in the program
  unsigned __int8 byte_7ff73ebd9c20[200];
  unsigned __int8 byte_7ff73ebd9ce8[360]; // its end is not proven
  int dword_7ff73ebd9e50;
  volatile int unk_7ff73ebd9e54;
  unsigned __int8 unnamed_7ff73ebd9e58[8];
  __int64 qword_7ff73ebd9e60[128]; // its end is not proven
};
#define byte_7ff73ebd9c20 data_7ff73ebd9c20.byte_7ff73ebd9c20
#define byte_7ff73ebd9ce8 data_7ff73ebd9c20.byte_7ff73ebd9ce8
#define dword_7ff73ebd9e50 data_7ff73ebd9c20.dword_7ff73ebd9e50
#define unk_7ff73ebd9e54 data_7ff73ebd9c20.unk_7ff73ebd9e54
#define qword_7ff73ebd9e60 data_7ff73ebd9c20.qword_7ff73ebd9e60
struct data_7ff73ebda270 { // next to each other, as in the program
  __int64 qword_7ff73ebda270[20]; // its end is not proven
  __int64 qword_7ff73ebda310[31];
  __int64 qword_7ff73ebda408;
  unsigned __int64 qword_7ff73ebda410;
  unsigned __int64 qword_7ff73ebda418;
  unsigned __int64 qword_7ff73ebda420;
  unsigned __int64 qword_7ff73ebda428;
  unsigned __int64 qword_7ff73ebda430;
};
#define qword_7ff73ebda270 data_7ff73ebda270.qword_7ff73ebda270
#define qword_7ff73ebda310 data_7ff73ebda270.qword_7ff73ebda310
#define qword_7ff73ebda408 data_7ff73ebda270.qword_7ff73ebda408
#define qword_7ff73ebda410 data_7ff73ebda270.qword_7ff73ebda410
#define qword_7ff73ebda418 data_7ff73ebda270.qword_7ff73ebda418
#define qword_7ff73ebda420 data_7ff73ebda270.qword_7ff73ebda420
#define qword_7ff73ebda428 data_7ff73ebda270.qword_7ff73ebda428
#define qword_7ff73ebda430 data_7ff73ebda270.qword_7ff73ebda430
struct data_7ff73ebda9f8 { // next to each other, as in the program
  __int64 qword_7ff73ebda9f8[1]; // its end is not proven
  __int64 qword_7ff73ebdaa00[1224]; // its end is not proven
};
#define qword_7ff73ebda9f8 data_7ff73ebda9f8.qword_7ff73ebda9f8
#define qword_7ff73ebdaa00 data_7ff73ebda9f8.qword_7ff73ebdaa00
// UNRECOVERED: some of the bytes it holds at the start are not known, they are zeros here
struct data_7ff73eb93754 data_7ff73eb93754 = {
  {0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 72, 
  137, 92, 36, 8, 87, 72, 131, 236, 32, 72, 141, 29, 103, 125, 1, 0, 72, 141, 61, 96, 125, 1, 0, 235, 18, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 72, 59, 223, 114, 233, 72, 139, 92, 36, 48, 72, 131, 196, 32, 95, 195, 72, 137, 92, 36, 8, 87, 72, 131, 236, 32, 72, 141, 
  29, 59, 125, 1, 0, 72, 141, 61, 52, 125, 1, 0, 235, 18, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 72, 59, 223, 114, 233, 72, 139, 
  92, 36, 48, 72, 131, 196, 32, 95, 195, 72, 137, 92, 36, 16, 72, 137, 116, 36, 24, 87, 72, 131, 236, 16, 51, 192, 51, 201, 15, 162, 68, 139, 
  193, 69, 51, 219, 68, 139, 210, 65, 129, 240, 110, 116, 101, 108, 65, 129, 242, 105, 110, 101, 73, 68, 139, 203, 139, 240, 51, 201, 65, 141, 
  67, 1, 69, 11, 208, 15, 162, 65, 129, 241, 71, 101, 110, 117, 137, 4, 36, 69, 11, 209, 137, 92, 36, 4, 139, 249, 137, 76, 36, 8, 137, 84, 36, 
  12, 117, 91, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 68, 139, 5, 225, 95, 4, 0, 184, 7, 0, 0, 0, 68, 141, 72, 251, 59, 240, 124, 38, 51, 201, 15, 162, 137, 4, 36, 68, 139, 219, 137, 92, 36, 
  4, 137, 76, 36, 8, 137, 84, 36, 12, 15, 186, 227, 9, 115, 10, 69, 11, 193, 68, 137, 5, 174, 95, 4, 0, 199, 5, 232, 166, 1, 0, 1, 0, 0, 0, 68, 
  137, 13, 229, 166, 1, 0, 15, 186, 231, 20, 15, 131, 145, 0, 0, 0, 68, 137, 13, 208, 166, 1, 0, 187, 6, 0, 0, 0, 137, 29, 201, 166, 1, 0, 15, 
  186, 231, 27, 115, 121, 15, 186, 231, 28, 115, 115, 51, 201, 15, 1, 208, 72, 193, 226, 32, 72, 11, 208, 72, 137, 84, 36, 32, 72, 139, 68, 36, 
  32, 34, 195, 58, 195, 117, 87, 139, 5, 155, 166, 1, 0, 131, 200, 8, 199, 5, 138, 166, 1, 0, 3, 0, 0, 0, 137, 5, 136, 166, 1, 0, 65, 246, 195, 
  32, 116, 56, 131, 200, 32, 199, 5, 113, 166, 1, 0, 5, 0, 0, 0, 137, 5, 111, 166, 1, 0, 184, 0, 0, 3, 208, 68, 35, 216, 68, 59, 216, 117, 24, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 72, 139, 92, 36, 40, 51, 192, 72, 139, 116, 36, 48, 72, 131, 196, 16, 
  95, 195, 51, 192, 57, 5, 20, 112, 4, 0, 15, 149, 192, 195, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 72, 131, 236, 40, 232, 119, 7, 0, 0, 132, 192, 117, 4, 0, 0, 0, 0, 
  232, 254, 6, 0, 0, 132, 192, 117, 7, 0, 0, 0, 0, 0, 0, 0, 176, 1, 72, 131, 196, 40, 195, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 72, 139, 
  193, 76, 139, 201, 76, 141, 21, 227, 192, 255, 255, 15, 182, 210, 73, 187, 1, 1, 1, 1, 1, 1, 1, 1, 76, 15, 175, 218, 102, 73, 15, 110, 195, 
  73, 131, 248, 15, 15, 135, 131, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 102, 15, 108, 192, 73, 131, 248, 32, 119, 12, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 131, 61, 43, 160, 1, 0, 3, 15, 130, 221, 1, 0, 
  0, 76, 59, 5, 38, 160, 1, 0, 118, 22, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 196, 227, 125, 24, 192, 1, 76, 139, 
  201, 73, 131, 225, 31, 73, 131, 233, 32, 73, 43, 201, 73, 43, 209, 77, 3, 193, 73, 129, 248, 0, 1, 0, 0, 118, 101, 76, 59, 5, 236, 159, 1, 0, 
  15, 135, 206, 0, 0, 0, 102, 102, 102, 102, 102, 102, 15, 31, 132, 0, 0, 0, 0, 0, 197, 253, 127, 1, 197, 253, 127, 65, 32, 197, 253, 127, 65, 
  64, 197, 253, 127, 65, 96, 197, 253, 127, 129, 128, 0, 0, 0, 197, 253, 127, 129, 160, 0, 0, 0, 197, 253, 127, 129, 192, 0, 0, 0, 197, 253, 
  127, 129, 224, 0, 0, 0, 72, 129, 193, 0, 1, 0, 0, 73, 129, 232, 0, 1, 0, 0, 73, 129, 248, 0, 1, 0, 0, 115, 182, 77, 141, 72, 31, 73, 131, 
  225, 224, 77, 139, 217, 73, 193, 235, 5, 71, 139, 156, 154, 64, 208, 4, 0, 77, 3, 218, 65, 255, 227, 196, 161, 126, 127, 132, 9, 0, 255, 255, 
  255, 196, 161, 126, 127, 132, 9, 32, 255, 255, 255, 196, 161, 126, 127, 132, 9, 64, 255, 255, 255, 196, 161, 126, 127, 132, 9, 96, 255, 255, 
  255, 196, 161, 126, 127, 68, 9, 128, 196, 161, 126, 127, 68, 9, 160, 196, 161, 126, 127, 68, 9, 192, 196, 161, 126, 127, 68, 1, 224, 197, 
  254, 127, 0, 197, 248, 119, 195},
  {0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 72, 131, 236, 40, 72, 141, 13, 249, 254, 255, 255, 232, 44, 2, 0, 0, 137, 5, 2, 156, 1, 0, 
  131, 248, 255, 116, 37, 72, 141, 21, 150, 84, 4, 0, 139, 200, 232, 235, 2, 0, 0, 133, 192, 116, 14, 199, 5, 249, 84, 4, 0, 254, 255, 255, 
  255, 176, 1, 235, 7, 0, 0, 0, 0, 0, 0, 0, 72, 131, 196, 40, 195, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 64, 83, 72, 131, 236, 32, 51, 219, 72, 141, 21, 189, 84, 4, 0, 69, 51, 192, 72, 141, 12, 155, 72, 141, 
  12, 202, 186, 160, 15, 0, 0, 232, 216, 2, 0, 0, 133, 192, 116, 17, 255, 5, 198, 84, 4, 0, 255, 195, 131, 251, 1, 114, 211, 176, 1, 235, 7, 0, 
  0, 0, 0, 0, 0, 0, 72, 131, 196, 32, 91, 195, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 72, 137, 92, 36, 8, 72, 137, 108, 36, 16, 72, 137, 116, 36, 24, 
  87, 65, 84, 65, 85, 65, 86, 65, 87, 72, 131, 236, 32, 139, 249, 76, 141, 61, 215, 186, 255, 255, 73, 131, 206, 255, 77, 139, 225, 73, 139, 
  232, 76, 139, 234, 73, 139, 132, 255, 0, 154, 4, 0, 144, 73, 59, 198, 15, 132, 235, 0, 0, 0, 72, 133, 192, 15, 133, 228, 0, 0, 0, 77, 59, 
  193, 15, 132, 209, 0, 0, 0, 139, 117, 0, 73, 139, 156, 247, 232, 153, 4, 0, 144, 72, 133, 219, 116, 11, 73, 59, 222, 15, 133, 153, 0, 0, 0, 
  0, 0, 77, 139, 188, 247, 200, 65, 1, 0, 51, 210, 73, 139, 207, 65, 184, 0, 8, 0, 0, 255, 21, 57, 236, 0, 0, 72, 139, 216, 72, 133, 192, 117, 
  86, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 72, 139, 195, 76, 
  141, 61, 9, 186, 255, 255, 73, 135, 132, 247, 232, 153, 4, 0, 72, 133, 192, 116, 9, 0, 0, 0, 0, 0, 0, 0, 0, 0, 73, 139, 213, 72, 139, 203, 
  255, 21, 39, 234, 0, 0, 72, 133, 192, 116, 13, 72, 139, 200, 73, 135, 140, 255, 0, 154, 4, 0, 235, 10, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 72, 139, 
  92, 36, 80, 72, 139, 108, 36, 88, 72, 139, 116, 36, 96, 72, 131, 196, 32, 65, 95, 65, 94, 65, 93, 65, 92, 95, 195, 0, 0, 64, 83, 72, 131, 
  236, 32, 72, 139, 217, 76, 141, 13, 44, 252, 0, 0, 51, 201, 76, 141, 5, 27, 252, 0, 0, 72, 141, 21, 28, 252, 0, 0, 232, 139, 254, 255, 255, 
  72, 133, 192, 116, 15, 72, 139, 203, 72, 131, 196, 32, 91, 72, 255, 37, 139, 236, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  72, 137, 92, 36, 8, 87, 72, 131, 236, 32, 72, 139, 218, 76, 141, 13, 144, 251, 0, 0, 139, 249, 72, 141, 21, 135, 251, 0, 0, 185, 3, 0, 0, 0, 
  76, 141, 5, 115, 251, 0, 0, 232, 170, 253, 255, 255, 72, 139, 211, 139, 207, 72, 133, 192, 116, 8, 255, 21, 174, 235, 0, 0, 235, 6, 0, 0, 0, 
  0, 0, 0, 72, 139, 92, 36, 48, 72, 131, 196, 32, 95, 195, 0, 0, 0, 72, 137, 92, 36, 8, 72, 137, 116, 36, 16, 87, 72, 131, 236, 32, 65, 139, 
  240, 76, 141, 13, 79, 251, 0, 0, 139, 218, 76, 141, 5, 62, 251, 0, 0, 72, 139, 249, 72, 141, 21, 60, 251, 0, 0, 185, 4, 0, 0, 0, 232, 78, 
  253, 255, 255, 139, 211, 72, 139, 207, 72, 133, 192, 116, 11, 68, 139, 198, 255, 21, 79, 235, 0, 0, 235, 6, 0, 0, 0, 0, 0, 0, 72, 139, 92, 
  36, 48, 72, 139, 116, 36, 56, 72, 131, 196, 32, 95, 195, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 64, 83, 72, 131, 236, 32, 51, 219, 72, 133, 201, 116, 12, 
  72, 133, 210, 116, 7, 77, 133, 192, 117, 27, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 139, 195, 72, 131, 196, 32, 91, 195, 
  76, 139, 201, 76, 43, 193, 67, 138, 4, 8, 65, 136, 1, 73, 255, 193, 132, 192, 116, 228, 72, 131, 234, 1, 117, 236, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 137, 13, 250, 34, 4, 0, 195, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 72, 137, 13, 217, 34, 4, 0, 195, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 72, 139, 196, 72, 
  137, 88, 8, 72, 137, 104, 16, 72, 137, 112, 24, 72, 137, 120, 32, 65, 84, 65, 86, 65, 87, 72, 131, 236, 32, 76, 139, 124, 36, 96, 77, 139, 
  225, 73, 139, 216, 76, 139, 242, 72, 139, 249, 73, 131, 39, 0, 73, 199, 1, 1, 0, 0, 0, 72, 133, 210, 116, 7, 72, 137, 26, 73, 131, 198, 8, 
  64, 50, 237, 128, 63, 34, 117, 15, 64, 132, 237, 64, 182, 34, 64, 15, 148, 197, 72, 255, 199, 235, 55, 73, 255, 7, 72, 133, 219, 116, 7, 138, 
  7, 136, 3, 72, 255, 195, 15, 190, 55, 72, 255, 199, 139, 206, 232, 216, 58, 0, 0, 133, 192, 116, 18, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 64, 132, 246, 116, 28, 64, 132, 237, 117, 176, 64, 128, 254, 32, 116, 6, 64, 128, 254, 9, 117, 164, 72, 133, 219, 116, 9, 198, 
  67, 255, 0, 235, 3, 0, 0, 0, 64, 50, 246, 138, 7, 132, 192, 15, 132, 212, 0, 0, 0, 60, 32, 116, 4, 60, 9, 117, 7, 72, 255, 199, 138, 7, 235, 
  241, 132, 192, 15, 132, 189, 0, 0, 0, 77, 133, 246, 116, 7, 73, 137, 30, 73, 131, 198, 8, 73, 255, 4, 36, 186, 1, 0, 0, 0, 51, 192, 235, 5, 
  0, 0, 0, 0, 0, 138, 15, 128, 249, 92, 116, 244, 128, 249, 34, 117, 48, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 133, 192, 117, 236, 138, 7, 132, 192, 116, 70, 64, 132, 246, 117, 
  8, 60, 32, 116, 61, 60, 9, 116, 57, 133, 210, 116, 45, 72, 133, 219, 116, 7, 136, 3, 72, 255, 195, 138, 7, 15, 190, 200, 232, 241, 57, 0, 0, 
  133, 192, 116, 18, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 73, 255, 7, 72, 255, 199, 233, 102, 255, 255, 255, 72, 133, 219, 
  116, 6, 198, 3, 0, 72, 255, 195, 73, 255, 7, 233, 34, 255, 255, 255, 77, 133, 246, 116, 4, 73, 131, 38, 0, 73, 255, 4, 36, 72, 139, 92, 36, 
  64, 72, 139, 108, 36, 72, 72, 139, 116, 36, 80, 72, 139, 124, 36, 88, 72, 131, 196, 32, 65, 95, 65, 94, 65, 92, 195, 0, 64, 83, 72, 131, 236, 
  32, 72, 184, 255, 255, 255, 255, 255, 255, 255, 31, 76, 139, 202, 72, 59, 200, 115, 61, 51, 210, 72, 131, 200, 255, 73, 247, 240, 76, 59, 
  200, 115, 47, 72, 193, 225, 3, 77, 15, 175, 200, 72, 139, 193, 72, 247, 208, 73, 59, 193, 118, 28, 73, 3, 201, 186, 1, 0, 0, 0, 232, 170, 32, 
  0, 0, 51, 201, 72, 139, 216, 232, 4, 32, 0, 0, 72, 139, 195, 235, 2, 0, 0, 72, 131, 196, 32, 91, 195, 0, 0, 0, 72, 137, 92, 36, 8, 85, 86, 
  87, 65, 86, 65, 87, 72, 139, 236, 72, 131, 236, 48, 51, 255, 68, 139, 241, 133, 201, 15, 132, 83, 1, 0, 0, 141, 65, 255, 131, 248, 1, 118, 
  22, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 232, 61, 53, 0, 0, 72, 141, 29, 22, 32, 4, 0, 65, 184, 4, 1, 0, 0, 72, 
  139, 211, 51, 201, 232, 10, 44, 0, 0, 72, 139, 53, 95, 33, 4, 0, 72, 137, 29, 56, 33, 4, 0, 72, 133, 246, 116, 5, 64, 56, 62, 117, 3, 0, 0, 
  0, 72, 141, 69, 72, 72, 137, 125, 64, 76, 141, 77, 64, 72, 137, 68, 36, 32, 69, 51, 192, 72, 137, 125, 72, 51, 210, 72, 139, 206, 232, 73, 
  253, 255, 255, 76, 139, 125, 64, 65, 184, 1, 0, 0, 0, 72, 139, 85, 72, 73, 139, 207, 232, 243, 254, 255, 255, 72, 139, 216, 72, 133, 192, 
  117, 24, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 78, 141, 4, 248, 72, 139, 211, 72, 141, 69, 72, 72, 139, 
  206, 76, 141, 77, 64, 72, 137, 68, 36, 32, 232, 247, 252, 255, 255, 65, 131, 254, 1, 117, 22, 139, 69, 64, 255, 200, 72, 137, 29, 181, 32, 4, 
  0, 137, 5, 167, 32, 4, 0, 51, 201, 235, 105, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 232, 129, 30, 0, 0, 72, 139, 92, 36, 96, 139, 199, 72, 131, 
  196, 48, 65, 95, 65, 94, 95, 94, 93, 195, 0, 0, 72, 137, 92, 36, 8, 87, 72, 131, 236, 32, 51, 255, 72, 57, 61, 205, 31, 4, 0, 116, 4, 0, 0, 
  0, 0, 232, 218, 51, 0, 0, 232, 165, 56, 0, 0, 72, 139, 216, 72, 133, 192, 117, 12, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 72, 139, 203, 232, 53, 
  0, 0, 0, 72, 133, 192, 117, 5, 0, 0, 0, 0, 0, 72, 137, 5, 168, 31, 4, 0, 72, 137, 5, 137, 31, 4, 0, 51, 201, 232, 14, 30, 0, 0, 72, 139, 203, 
  232, 6, 30, 0, 0, 139, 199, 72, 139, 92, 36, 48, 72, 131, 196, 32, 95, 195, 0, 72, 139, 196, 72, 137, 88, 8, 72, 137, 104, 16, 72, 137, 112, 
  24, 72, 137, 120, 32, 65, 86, 72, 131, 236, 48, 72, 139, 241, 51, 201, 76, 139, 198, 138, 22, 235, 37, 128, 250, 61, 72, 141, 65, 1, 72, 15, 
  68, 193, 72, 139, 200, 72, 131, 200, 255, 72, 255, 192, 65, 128, 60, 0, 0, 117, 246, 73, 255, 192, 76, 3, 192, 65, 138, 16, 132, 210, 117, 
  215, 72, 255, 193, 186, 8, 0, 0, 0, 232, 57, 30, 0, 0, 72, 139, 216, 72, 133, 192, 117, 11, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 76, 139, 243, 
  138, 6, 132, 192, 116, 95, 72, 131, 205, 255, 72, 255, 197, 128, 60, 46, 0, 117, 247, 72, 255, 197, 60, 61, 116, 53, 186, 1, 0, 0, 0, 72, 
  139, 205, 232, 252, 29, 0, 0, 72, 139, 248, 72, 133, 192, 116, 37, 76, 139, 198, 72, 139, 213, 72, 139, 200, 232, 118, 240, 255, 255, 51, 
  201, 133, 192, 117, 71, 73, 137, 62, 73, 131, 198, 8, 232, 56, 29, 0, 0, 72, 3, 245, 235, 172, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 51, 201, 232, 27, 29, 0, 0, 72, 139, 195, 72, 139, 92, 36, 64, 72, 139, 108, 36, 72, 72, 139, 116, 36, 80, 72, 139, 124, 36, 88, 72, 
  131, 196, 48, 65, 94, 195, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 72, 131, 236, 40, 72, 139, 5, 
  141, 28, 4, 0, 72, 133, 192, 117, 57, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 72, 131, 196, 40, 195, 0, 0, 233, 75, 252, 255, 255, 0, 0, 0, 72, 59, 
  202, 116, 59, 72, 137, 92, 36, 8, 87, 72, 131, 236, 32, 72, 139, 250, 72, 139, 217, 72, 139, 3, 72, 133, 192, 116, 16, 73, 186, 112, 72, 218, 
  86, 150, 62, 241, 133, 255, 21, 211, 179, 0, 0, 72, 131, 195, 8, 72, 59, 223, 117, 223, 72, 139, 92, 36, 48, 72, 131, 196, 32, 95, 195, 0, 0, 
  0, 72, 137, 92, 36, 8, 87, 72, 131, 236, 32, 72, 139, 250, 72, 139, 217, 72, 59, 202, 116, 37, 72, 139, 3, 72, 133, 192, 116, 20, 73, 186, 
  112, 48, 82, 94, 71, 39, 5, 211, 255, 21, 143, 179, 0, 0, 133, 192, 117, 11, 72, 131, 195, 8, 72, 59, 223, 235, 217, 51, 192, 72, 139, 92, 
  36, 48, 72, 131, 196, 32, 95, 195, 0, 72, 137, 92, 36, 8, 76, 137, 76, 36, 32, 87, 72, 131, 236, 32, 73, 139, 217, 73, 139, 248, 139, 10, 
  232, 8, 58, 0, 0, 144, 72, 139, 207, 232, 19, 0, 0, 0, 144, 139, 11, 232, 75, 58, 0, 0, 72, 139, 92, 36, 48, 72, 131, 196, 32, 95, 195, 64, 
  83, 72, 131, 236, 48, 72, 139, 217, 128, 61, 132, 27, 4, 0, 0, 15, 133, 169, 0, 0, 0, 184, 1, 0, 0, 0, 135, 5, 99, 27, 4, 0, 72, 139, 1, 139, 
  8, 133, 201, 117, 62, 72, 139, 5, 19, 96, 1, 0, 72, 139, 21, 84, 27, 4, 0, 72, 59, 208, 116, 34, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 72, 141, 13, 118, 27, 4, 0, 235, 12, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 232, 147, 
  7, 0, 0, 144, 72, 139, 3, 131, 56, 0, 117, 19, 72, 141, 21, 75, 179, 0, 0, 72, 141, 13, 36, 179, 0, 0, 232, 167, 254, 255, 255, 72, 141, 21, 
  72, 179, 0, 0, 72, 141, 13, 57, 179, 0, 0, 232, 148, 254, 255, 255, 72, 139, 67, 8, 131, 56, 0, 117, 14, 198, 5, 220, 26, 4, 0, 1, 72, 139, 
  67, 16, 198, 0, 1, 72, 131, 196, 48, 91, 195, 0, 0, 0, 0, 0, 0, 0, 68, 137, 68, 36, 24, 137, 84, 36, 16, 85, 72, 139, 236, 72, 131, 236, 80, 
  72, 199, 69, 224, 254, 255, 255, 255, 72, 137, 92, 36, 96, 139, 217, 69, 133, 192, 117, 74, 51, 201, 255, 21, 139, 176, 0, 0, 72, 133, 192, 
  116, 61, 185, 77, 90, 0, 0, 102, 57, 8, 117, 51, 72, 99, 72, 60, 72, 3, 200, 129, 57, 80, 69, 0, 0, 117, 36, 184, 11, 2, 0, 0, 102, 57, 65, 
  24, 117, 25, 131, 185, 132, 0, 0, 0, 14, 118, 16, 131, 185, 248, 0, 0, 0, 0, 116, 7, 0, 0, 0, 0, 0, 0, 0, 198, 69, 40, 0, 72, 141, 69, 24, 
  72, 137, 69, 232, 72, 141, 69, 32, 72, 137, 69, 240, 72, 141, 69, 40, 72, 137, 69, 248, 184, 2, 0, 0, 0, 137, 69, 212, 137, 69, 216, 76, 141, 
  77, 212, 76, 141, 69, 232, 72, 141, 85, 216, 72, 141, 77, 208, 232, 81, 254, 255, 255, 144, 131, 125, 32, 0, 116, 11, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 139, 203, 232, 4, 0, 0, 0, 0, 0, 0, 0, 64, 83, 72, 131, 236, 32, 139, 217, 232, 39, 0, 0, 0, 132, 192, 116, 17, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 139, 203, 232, 59, 0, 0, 0, 139, 203, 255, 21, 159, 174, 0, 0, 0, 0, 0, 72, 131, 236, 40, 232, 139, 56, 0, 0, 
  131, 248, 1, 116, 27, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 50, 192, 72, 131, 196, 40, 195, 64, 
  83, 72, 131, 236, 48, 72, 199, 68, 36, 32, 254, 255, 255, 255, 139, 217, 72, 131, 100, 36, 72, 0, 76, 141, 68, 36, 72, 72, 141, 21, 81, 195, 
  0, 0, 51, 201, 255, 21, 233, 175, 0, 0, 72, 139, 76, 36, 72, 133, 192, 116, 41, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 72, 133, 201, 116, 7, 0, 0, 0, 0, 0, 0, 0, 72, 131, 196, 48, 91, 195, 0, 72, 
  137, 13, 29, 25, 4, 0, 195, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 69, 51, 192, 51, 210, 233, 230, 253, 255, 255, 0, 0, 72, 131, 236, 40, 
  141, 129, 0, 192, 255, 255, 169, 255, 63, 255, 255, 117, 18, 129, 249, 0, 192, 0, 0, 116, 10, 135, 13, 105, 27, 4, 0, 51, 192, 235, 21, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 72, 131, 196, 40, 195, 0, 0, 0, 72, 131, 236, 40, 255, 21, 226, 174, 0, 0, 72, 137, 
  5, 131, 24, 4, 0, 255, 21, 221, 174, 0, 0, 72, 137, 5, 126, 24, 4, 0, 176, 1, 72, 131, 196, 40, 195, 0, 0, 0, 72, 141, 5, 77, 24, 4, 0, 195, 
  72, 141, 5, 77, 24, 4, 0, 195, 72, 137, 92, 36, 8, 72, 137, 116, 36, 16, 76, 137, 76, 36, 32, 87, 72, 131, 236, 48, 73, 139, 249, 139, 10, 
  232, 110, 54, 0, 0, 144, 72, 141, 29, 142, 24, 4, 0, 72, 141, 53, 239, 92, 1, 0, 72, 137, 92, 36, 32, 72, 141, 5, 131, 24, 4, 0, 72, 59, 216, 
  116, 25, 72, 57, 51, 116, 14, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 72, 131, 195, 8, 235, 214, 139, 15, 232, 130, 54, 0, 0, 72, 139, 92, 
  36, 64, 72, 139, 116, 36, 72, 72, 131, 196, 48, 95, 195},
};
// UNRECOVERED: some of the bytes it holds at the start are not known, they are zeros here
unsigned __int8 byte_7ff73eb994f4[6764] = {0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 72, 
  137, 92, 36, 8, 87, 72, 131, 236, 32, 72, 139, 249, 72, 139, 218, 72, 139, 137, 144, 0, 0, 0, 72, 133, 201, 116, 44, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 72, 137, 159, 144, 0, 0, 0, 72, 
  133, 219, 116, 8, 72, 139, 203, 232, 24, 46, 0, 0, 72, 139, 92, 36, 48, 72, 131, 196, 32, 95, 195, 0, 72, 137, 92, 36, 8, 72, 137, 116, 36, 
  16, 87, 72, 131, 236, 32, 255, 21, 7, 154, 0, 0, 139, 13, 201, 73, 1, 0, 51, 246, 139, 216, 131, 249, 255, 116, 29, 232, 71, 53, 0, 0, 72, 
  139, 248, 72, 133, 192, 116, 10, 72, 131, 248, 255, 72, 15, 68, 254, 235, 114, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  139, 203, 255, 21, 79, 154, 0, 0, 72, 133, 255, 116, 19, 72, 139, 92, 36, 48, 72, 139, 199, 72, 139, 116, 36, 56, 72, 131, 196, 32, 95, 195, 
  0, 0, 0, 0, 0, 0, 0, 64, 83, 72, 131, 236, 32, 139, 13, 4, 73, 1, 0, 131, 249, 255, 116, 27, 232, 134, 52, 0, 0, 72, 139, 216, 72, 133, 192, 
  116, 8, 72, 131, 248, 255, 116, 120, 235, 109, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 72, 139, 195, 72, 131, 196, 32, 91, 195, 0, 0, 
  0, 0, 0, 0, 0, 0, 72, 137, 92, 36, 8, 72, 137, 116, 36, 16, 87, 72, 131, 236, 32, 255, 21, 143, 152, 0, 0, 139, 13, 81, 72, 1, 0, 51, 246, 
  139, 216, 131, 249, 255, 116, 29, 232, 207, 51, 0, 0, 72, 139, 248, 72, 133, 192, 116, 10, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 139, 13, 43, 72, 1, 
  0, 72, 131, 202, 255, 232, 182, 51, 0, 0, 133, 192, 117, 5, 0, 0, 0, 0, 0, 186, 200, 3, 0, 0, 185, 1, 0, 0, 0, 232, 34, 2, 0, 0, 139, 13, 4, 
  72, 1, 0, 72, 139, 248, 72, 133, 192, 117, 16, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 72, 139, 215, 232, 120, 51, 0, 0, 133, 192, 
  117, 18, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 72, 139, 207, 232, 146, 251, 255, 255, 51, 201, 232, 59, 1, 0, 0, 139, 203, 
  255, 21, 215, 152, 0, 0, 72, 139, 92, 36, 48, 72, 139, 199, 72, 139, 116, 36, 56, 72, 131, 196, 32, 95, 195, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 72, 131, 236, 40, 72, 
  141, 13, 117, 251, 255, 255, 232, 80, 50, 0, 0, 137, 5, 206, 70, 1, 0, 131, 248, 255, 117, 4, 0, 0, 0, 0, 232, 84, 254, 255, 255, 72, 133, 
  192, 117, 9, 0, 0, 0, 0, 0, 0, 0, 0, 0, 176, 1, 72, 131, 196, 40, 195, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 72, 133, 201, 116, 54, 83, 72, 131, 236, 32, 76, 139, 193, 51, 210, 72, 139, 13, 30, 10, 4, 
  0, 255, 21, 24, 152, 0, 0, 133, 192, 117, 22, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 72, 131, 196, 32, 91, 195, 
  64, 83, 72, 131, 236, 32, 72, 139, 217, 72, 131, 249, 224, 119, 60, 72, 133, 201, 184, 1, 0, 0, 0, 72, 15, 68, 216, 235, 21, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 72, 139, 13, 191, 9, 4, 0, 76, 139, 195, 51, 210, 255, 21, 188, 151, 0, 0, 72, 133, 192, 116, 
  212, 235, 13, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 72, 131, 196, 32, 91, 195, 0, 0, 64, 83, 72, 131, 236, 32, 76, 139, 194, 72, 139, 217, 
  72, 133, 201, 116, 14, 51, 210, 72, 141, 66, 224, 72, 247, 243, 73, 59, 192, 114, 67, 73, 15, 175, 216, 184, 1, 0, 0, 0, 72, 133, 219, 72, 
  15, 68, 216, 235, 21, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 72, 139, 13, 75, 9, 4, 0, 76, 139, 195, 186, 8, 0, 0, 0, 
  255, 21, 69, 151, 0, 0, 72, 133, 192, 116, 209, 235, 13, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 72, 131, 196, 32, 91, 195, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 72, 137, 92, 36, 8, 72, 137, 108, 
  36, 16, 72, 137, 116, 36, 24, 87, 72, 131, 236, 64, 51, 237, 65, 139, 241, 72, 139, 218, 72, 139, 249, 72, 133, 201, 117, 27, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 102, 57, 41, 117, 52, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 72, 137, 108, 36, 56, 65, 131, 201, 
  255, 72, 137, 108, 36, 48, 76, 139, 199, 137, 108, 36, 40, 51, 210, 139, 206, 72, 137, 108, 36, 32, 232, 189, 13, 0, 0, 72, 99, 208, 133, 
  192, 117, 22, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 72, 139, 75, 24, 72, 59, 209, 118, 12, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 72, 139, 67, 16, 65, 131, 201, 255, 72, 137, 108, 36, 56, 76, 139, 199, 72, 137, 108, 36, 48, 51, 210, 137, 76, 36, 40, 139, 
  206, 72, 137, 68, 36, 32, 232, 100, 13, 0, 0, 72, 152, 72, 133, 192, 116, 167, 72, 255, 200, 72, 137, 67, 32, 51, 192, 72, 139, 92, 36, 80, 
  72, 139, 108, 36, 88, 72, 139, 116, 36, 96, 72, 131, 196, 64, 95, 195, 0, 0, 0, 72, 137, 92, 36, 16, 72, 137, 124, 36, 24, 85, 72, 141, 172, 
  36, 96, 254, 255, 255, 72, 129, 236, 160, 2, 0, 0, 72, 139, 5, 195, 57, 1, 0, 72, 51, 196, 72, 137, 133, 144, 1, 0, 0, 65, 139, 248, 72, 139, 
  218, 65, 184, 5, 1, 0, 0, 72, 141, 85, 128, 255, 21, 59, 138, 0, 0, 133, 192, 117, 20, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 72, 131, 100, 36, 104, 0, 72, 141, 76, 36, 40, 72, 139, 199, 72, 137, 92, 36, 72, 51, 210, 72, 137, 68, 36, 80, 72, 137, 68, 36, 96, 
  72, 137, 92, 36, 88, 198, 68, 36, 112, 0, 232, 181, 233, 255, 255, 72, 139, 68, 36, 48, 65, 185, 233, 253, 0, 0, 68, 57, 72, 12, 117, 21, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 232, 174, 35, 0, 0, 133, 192, 117, 26, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 128, 124, 36, 64, 0, 116, 12, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 69, 51, 201, 76, 141, 68, 36, 32, 72, 
  141, 84, 36, 72, 72, 141, 77, 128, 232, 235, 253, 255, 255, 139, 68, 36, 104, 72, 139, 141, 144, 1, 0, 0, 72, 51, 204, 232, 48, 113, 0, 0, 
  76, 141, 156, 36, 160, 2, 0, 0, 73, 139, 91, 24, 73, 139, 123, 32, 73, 139, 227, 93, 195, 0, 0, 0, 72, 137, 92, 36, 8, 76, 137, 76, 36, 32, 
  87, 72, 131, 236, 64, 73, 139, 249, 73, 139, 216, 139, 10, 232, 76, 18, 0, 0, 144, 72, 139, 3, 72, 139, 8, 72, 139, 129, 136, 0, 0, 0, 72, 
  131, 192, 24, 72, 137, 68, 36, 88, 72, 139, 13, 94, 244, 3, 0, 72, 137, 76, 36, 32, 72, 133, 201, 116, 111, 72, 133, 192, 116, 93, 65, 184, 
  2, 0, 0, 0, 69, 139, 200, 65, 141, 80, 126, 15, 16, 0, 15, 17, 1, 15, 16, 72, 16, 15, 17, 73, 16, 15, 16, 64, 32, 15, 17, 65, 32, 15, 16, 72, 
  48, 15, 17, 73, 48, 15, 16, 64, 64, 15, 17, 65, 64, 15, 16, 72, 80, 15, 17, 73, 80, 15, 16, 64, 96, 15, 17, 65, 96, 72, 3, 202, 15, 16, 72, 
  112, 15, 17, 73, 240, 72, 3, 194, 73, 131, 233, 1, 117, 182, 138, 0, 136, 1, 235, 39, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 72, 139, 3, 72, 139, 8, 72, 139, 129, 136, 0, 0, 0, 72, 5, 25, 1, 0, 0, 72, 
  137, 68, 36, 40, 72, 139, 13, 180, 243, 3, 0, 72, 137, 76, 36, 48, 72, 133, 201, 116, 94, 72, 133, 192, 116, 76, 15, 16, 0, 15, 17, 1, 15, 
  16, 72, 16, 15, 17, 73, 16, 15, 16, 64, 32, 15, 17, 65, 32, 15, 16, 72, 48, 15, 17, 73, 48, 15, 16, 64, 64, 15, 17, 65, 64, 15, 16, 72, 80, 
  15, 17, 73, 80, 15, 16, 64, 96, 15, 17, 65, 96, 72, 3, 202, 15, 16, 72, 112, 15, 17, 73, 240, 72, 3, 194, 73, 131, 232, 1, 117, 182, 235, 29, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 72, 139, 67, 8, 72, 139, 8, 72, 139, 17, 131, 200, 
  255, 240, 15, 193, 2, 131, 248, 1, 117, 27, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 72, 139, 3, 72, 
  139, 16, 72, 139, 67, 8, 72, 139, 8, 72, 139, 130, 136, 0, 0, 0, 72, 137, 1, 72, 139, 3, 72, 139, 8, 72, 139, 129, 136, 0, 0, 0, 240, 255, 0, 
  139, 15, 232, 249, 16, 0, 0, 72, 139, 92, 36, 80, 72, 131, 196, 64, 95, 195, 0, 0, 64, 83, 72, 131, 236, 64, 139, 217, 51, 210, 72, 141, 76, 
  36, 32, 232, 52, 231, 255, 255, 131, 37, 197, 242, 3, 0, 0, 131, 251, 254, 117, 18, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  131, 251, 253, 117, 20, 199, 5, 159, 242, 3, 0, 1, 0, 0, 0, 255, 21, 185, 136, 0, 0, 139, 216, 235, 23, 131, 251, 252, 117, 18, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 128, 124, 36, 56, 0, 116, 12, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 139, 195, 72, 131, 196, 64, 91, 
  195, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 72, 137, 92, 36, 16, 72, 137, 124, 36, 24, 85, 72, 141, 172, 36, 128, 249, 255, 255, 72, 129, 
  236, 128, 7, 0, 0, 72, 139, 5, 183, 53, 1, 0, 72, 51, 196, 72, 137, 133, 112, 6, 0, 0, 72, 139, 249, 139, 73, 4, 129, 249, 233, 253, 0, 0, 
  15, 132, 71, 1, 0, 0, 72, 141, 84, 36, 80, 255, 21, 176, 135, 0, 0, 133, 192, 15, 132, 52, 1, 0, 0, 51, 192, 72, 141, 76, 36, 112, 187, 0, 1, 
  0, 0, 136, 1, 255, 192, 72, 255, 193, 59, 195, 114, 245, 138, 68, 36, 86, 72, 141, 84, 36, 86, 198, 68, 36, 112, 32, 235, 32, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 132, 192, 117, 220, 139, 71, 4, 76, 141, 68, 36, 112, 131, 
  100, 36, 48, 0, 68, 139, 203, 137, 68, 36, 40, 186, 1, 0, 0, 0, 72, 141, 133, 112, 2, 0, 0, 51, 201, 72, 137, 68, 36, 32, 232, 205, 23, 0, 0, 
  131, 100, 36, 64, 0, 76, 141, 76, 36, 112, 139, 71, 4, 68, 139, 195, 72, 139, 151, 32, 2, 0, 0, 51, 201, 137, 68, 36, 56, 72, 141, 69, 112, 
  137, 92, 36, 48, 72, 137, 68, 36, 40, 137, 92, 36, 32, 232, 170, 58, 0, 0, 131, 100, 36, 64, 0, 76, 141, 76, 36, 112, 139, 71, 4, 65, 184, 0, 
  2, 0, 0, 72, 139, 151, 32, 2, 0, 0, 51, 201, 137, 68, 36, 56, 72, 141, 133, 112, 1, 0, 0, 137, 92, 36, 48, 72, 137, 68, 36, 40, 137, 92, 36, 
  32, 232, 113, 58, 0, 0, 76, 141, 69, 112, 76, 43, 199, 76, 141, 141, 112, 1, 0, 0, 76, 43, 207, 72, 141, 149, 112, 2, 0, 0, 72, 141, 71, 25, 
  246, 2, 1, 116, 10, 128, 8, 16, 65, 138, 76, 0, 231, 235, 17, 246, 2, 2, 116, 10, 128, 8, 32, 65, 138, 76, 1, 231, 235, 2, 50, 201, 136, 136, 
  0, 1, 0, 0, 72, 131, 194, 2, 72, 255, 192, 72, 131, 235, 1, 117, 205, 235, 63, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 72, 139, 141, 
  112, 6, 0, 0, 72, 51, 204, 232, 94, 108, 0, 0, 76, 141, 156, 36, 128, 7, 0, 0, 73, 139, 91, 24, 73, 139, 123, 32, 73, 139, 227, 93, 195, 0, 
  72, 139, 196, 72, 137, 88, 8, 72, 137, 112, 16, 76, 137, 72, 32, 76, 137, 64, 24, 85, 87, 65, 86, 72, 141, 168, 120, 254, 255, 255, 72, 129, 
  236, 112, 2, 0, 0, 68, 138, 242, 139, 217, 73, 139, 209, 73, 139, 200, 232, 59, 2, 0, 0, 139, 203, 232, 196, 252, 255, 255, 72, 139, 141, 
  160, 1, 0, 0, 139, 248, 76, 139, 129, 136, 0, 0, 0, 65, 59, 64, 4, 117, 7, 0, 0, 0, 0, 0, 0, 0, 185, 40, 2, 0, 0, 232, 117, 237, 255, 255, 
  72, 139, 216, 72, 133, 192, 117, 15, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 72, 139, 133, 160, 1, 0, 0, 72, 141, 76, 36, 64, 186, 4, 0, 
  0, 0, 68, 139, 194, 72, 139, 128, 136, 0, 0, 0, 68, 141, 74, 124, 15, 16, 0, 15, 16, 72, 16, 15, 17, 1, 15, 16, 64, 32, 15, 17, 73, 16, 15, 
  16, 72, 48, 15, 17, 65, 32, 15, 16, 64, 64, 15, 17, 73, 48, 15, 16, 72, 80, 15, 17, 65, 64, 15, 16, 64, 96, 15, 17, 73, 80, 15, 16, 72, 112, 
  73, 3, 193, 15, 17, 65, 96, 73, 3, 201, 15, 17, 73, 240, 73, 131, 232, 1, 117, 182, 15, 16, 0, 15, 16, 72, 16, 72, 139, 64, 32, 15, 17, 1, 
  15, 17, 73, 16, 72, 137, 65, 32, 72, 139, 203, 72, 141, 68, 36, 64, 15, 16, 0, 15, 16, 72, 16, 15, 17, 1, 15, 16, 64, 32, 15, 17, 73, 16, 15, 
  16, 72, 48, 15, 17, 65, 32, 15, 16, 64, 64, 15, 17, 73, 48, 15, 16, 72, 80, 15, 17, 65, 64, 15, 16, 64, 96, 15, 17, 73, 80, 15, 16, 72, 112, 
  73, 3, 193, 15, 17, 65, 96, 73, 3, 201, 15, 17, 73, 240, 72, 131, 234, 1, 117, 182, 15, 16, 0, 15, 16, 72, 16, 72, 139, 64, 32, 15, 17, 1, 
  15, 17, 73, 16, 72, 137, 65, 32, 139, 207, 33, 19, 72, 139, 211, 232, 55, 2, 0, 0, 131, 207, 255, 139, 240, 59, 199, 117, 26, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 69, 132, 246, 117, 5, 0, 0, 0, 0, 0, 72, 139, 133, 160, 1, 0, 0, 72, 139, 136, 
  136, 0, 0, 0, 139, 199, 240, 15, 193, 1, 3, 199, 117, 31, 72, 139, 133, 160, 1, 0, 0, 72, 139, 136, 136, 0, 0, 0, 72, 141, 5, 209, 51, 1, 0, 
  72, 59, 200, 116, 5, 0, 0, 0, 0, 0, 199, 3, 1, 0, 0, 0, 72, 139, 133, 160, 1, 0, 0, 72, 137, 152, 136, 0, 0, 0, 72, 139, 133, 160, 1, 0, 0, 
  139, 136, 168, 3, 0, 0, 133, 13, 128, 57, 1, 0, 117, 84, 72, 141, 133, 160, 1, 0, 0, 72, 137, 68, 36, 48, 76, 141, 76, 36, 36, 72, 141, 133, 
  168, 1, 0, 0, 72, 137, 68, 36, 56, 76, 141, 68, 36, 48, 184, 5, 0, 0, 0, 72, 141, 84, 36, 40, 72, 141, 76, 36, 32, 137, 68, 36, 36, 137, 68, 
  36, 40, 232, 248, 248, 255, 255, 69, 132, 246, 116, 17, 72, 139, 133, 168, 1, 0, 0, 72, 139, 8, 72, 137, 13, 58, 51, 1, 0, 51, 201, 232, 71, 
  235, 255, 255, 139, 198, 76, 141, 156, 36, 112, 2, 0, 0, 73, 139, 91, 32, 73, 139, 115, 40, 73, 139, 227, 65, 94, 95, 93, 195, 0, 72, 137, 
  92, 36, 16, 72, 137, 116, 36, 24, 87, 72, 131, 236, 32, 72, 139, 242, 72, 139, 249, 139, 5, 237, 56, 1, 0, 133, 129, 168, 3, 0, 0, 116, 19, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 185, 5, 0, 0, 0, 232, 232, 10, 0, 0, 144, 72, 139, 159, 136, 0, 0, 0, 72, 137, 92, 
  36, 48, 72, 59, 30, 116, 62, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 185, 5, 0, 0, 0, 232, 226, 10, 0, 0, 72, 133, 219, 116, 19, 72, 
  139, 195, 72, 139, 92, 36, 56, 72, 139, 116, 36, 64, 72, 131, 196, 32, 95, 195}; // its end is not proven
// UNRECOVERED: some of the bytes it holds at the start are not known, they are zeros here
__int64 qword_7ff73eba3040;
// UNRECOVERED: some of the bytes it holds at the start are not known, they are zeros here
__int64 qword_7ff73eba3048;
// UNRECOVERED: some of the bytes it holds at the start are not known, they are zeros here
__int64 qword_7ff73eba3058;
// UNRECOVERED: some of the bytes it holds at the start are not known, they are zeros here
__int64 qword_7ff73eba3090;
// UNRECOVERED: some of the bytes it holds at the start are not known, they are zeros here
__int64 qword_7ff73eba30c0;
// UNRECOVERED: some of the bytes it holds at the start are not known, they are zeros here
__int64 qword_7ff73eba30d8;
// UNRECOVERED: some of the bytes it holds at the start are not known, they are zeros here
__int64 qword_7ff73eba3120;
// UNRECOVERED: some of the bytes it holds at the start are not known, they are zeros here
__int64 qword_7ff73eba3150;
// UNRECOVERED: some of the bytes it holds at the start are not known, they are zeros here
__int64 qword_7ff73eba3158;
// UNRECOVERED: some of the bytes it holds at the start are not known, they are zeros here
__int64 qword_7ff73eba3168;
// UNRECOVERED: some of the bytes it holds at the start are not known, they are zeros here
__int64 qword_7ff73eba3178;
// UNRECOVERED: some of the bytes it holds at the start are not known, they are zeros here
__int64 qword_7ff73eba3180;
// UNRECOVERED: some of the bytes it holds at the start are not known, they are zeros here
__int64 qword_7ff73eba3188;
// UNRECOVERED: some of the bytes it holds at the start are not known, they are zeros here
__int64 qword_7ff73eba3190;
// UNRECOVERED: some of the bytes it holds at the start are not known, they are zeros here
__int64 qword_7ff73eba31c8;
// UNRECOVERED: some of the bytes it holds at the start are not known, they are zeros here
__int64 qword_7ff73eba31f0;
// UNRECOVERED: some of the bytes it holds at the start are not known, they are zeros here
__int64 qword_7ff73eba31f8;
// UNRECOVERED: some of the bytes it holds at the start are not known, they are zeros here
__int64 qword_7ff73eba3200;
// UNRECOVERED: some of the bytes it holds at the start are not known, they are zeros here
__int64 qword_7ff73eba3208;
// UNRECOVERED: some of the bytes it holds at the start are not known, they are zeros here
__int64 qword_7ff73eba3210;
// UNRECOVERED: some of the bytes it holds at the start are not known, they are zeros here
__int64 qword_7ff73eba3230;
// UNRECOVERED: some of the bytes it holds at the start are not known, they are zeros here
__int64 qword_7ff73eba3238;
// UNRECOVERED: some of the bytes it holds at the start are not known, they are zeros here
__int64 qword_7ff73eba3248;
// UNRECOVERED: some of the bytes it holds at the start are not known, they are zeros here
__int64 qword_7ff73eba3250;
// UNRECOVERED: some of the bytes it holds at the start are not known, they are zeros here
__int64 qword_7ff73eba3258;
// UNRECOVERED: some of the bytes it holds at the start are not known, they are zeros here
__int64 qword_7ff73eba3260;
// UNRECOVERED: some of the bytes it holds at the start are not known, they are zeros here
__int64 qword_7ff73eba3278;
// UNRECOVERED: some of the bytes it holds at the start are not known, they are zeros here
__int64 qword_7ff73eba3288;
// UNRECOVERED: some of the bytes it holds at the start are not known, they are zeros here
__int64 qword_7ff73eba3290;
// UNRECOVERED: some of the bytes it holds at the start are not known, they are zeros here
__int64 qword_7ff73eba3298;
// UNRECOVERED: some of the bytes it holds at the start are not known, they are zeros here
__int64 qword_7ff73eba32b8;
// UNRECOVERED: some of the bytes it holds at the start are not known, they are zeros here
__int64 qword_7ff73eba32f8;
// UNRECOVERED: some of the bytes it holds at the start are not known, they are zeros here
__int64 qword_7ff73eba3318;
// UNRECOVERED: some of the bytes it holds at the start are not known, they are zeros here
__int64 qword_7ff73eba3320;
// UNRECOVERED: some of the bytes it holds at the start are not known, they are zeros here
__declspec(align(16)) struct data_7ff73eba3340 data_7ff73eba3340 = {
  {0},
  {(void *)sub_7ff73eb93078},
  {0},
  {0},
  {(void *)sub_7ff73eb92fb0, (void *)sub_7ff73eb93068, (void *)sub_7ff73eb9e68c, (void *)sub_7ff73eb9bda0, (void *)sub_7ff73eb9d688, 
  (void *)sub_7ff73eba1120},
  {0},
  {0},
  {(void *)sub_7ff73eb983c0, (void *)sub_7ff73eba0bc8, (void *)sub_7ff73eb9d7a8},
  {0},
  {0},
  {0},
  -1LL,
  -1LL,
};
// UNRECOVERED: some of the bytes it holds at the start are not known, they are zeros here
struct data_7ff73eba41c8 data_7ff73eba41c8 = {
  {(void *)&byte_7ff73eba41e0},
  (__int64)(void *)&byte_7ff73eba4220,
  {0},
  {97, 0, 112, 0, 105, 0, 45, 0, 109, 0, 115, 0, 45, 0, 119, 0, 105, 0, 110, 0, 45, 0, 99, 0, 111, 0, 114, 0, 101, 0, 45, 0, 102, 0, 105, 0, 98, 
  0, 101, 0, 114, 0, 115, 0, 45, 0, 108, 0, 49, 0, 45, 0, 49, 0, 45, 0, 49},
  {97, 0, 112, 0, 105, 0, 45, 0, 109, 0, 115, 0, 45, 0, 119, 0, 105, 0, 110, 0, 45, 0, 99, 0, 111, 0, 114, 0, 101, 0, 45, 0, 115, 0, 121, 0, 
  110, 0, 99, 0, 104, 0, 45, 0, 108, 0, 49, 0, 45, 0, 50, 0, 45, 0, 48},
  {107, 0, 101, 0, 114, 0, 110, 0, 101, 0, 108, 0, 51, 0, 50},
  {0},
  "FlsAlloc",
  {0},
  "FlsSetValue",
  {1},
  "InitializeCriticalSectionEx",
  {0},
  {109, 0, 115, 0, 99, 0, 111, 0, 114, 0, 101, 0, 101, 0, 46, 0, 100, 0, 108, 0, 108},
  {(void *)sub_7ff73eb988a4},
  {0},
  {(void *)sub_7ff73eb988ec},
  {0},
  {(void *)sub_7ff73eb9cdb0},
  {0},
  {(void *)sub_7ff73eb93544},
  {0},
  {(void *)sub_7ff73eb9b988},
  {0},
  {(void *)sub_7ff73eb9ceb0},
  {0},
  {(void *)sub_7ff73eb99974},
  {0},
  {(void *)sub_7ff73eb9bfb4},
  {0},
  {(void *)sub_7ff73eb9830c},
  {0},
  {(void *)sub_7ff73eb9af60},
  {0},
  {(void *)sub_7ff73eb93544},
  {0},
  {(void *)sub_7ff73eb988b8},
  {0},
  {0},
  {0},
  {0LL, 0LL, (__int64)(void *)&byte_7ff73eba5620, 0LL, 0LL, 0LL, (__int64)(void *)&byte_7ff73eba4220, 0LL, 0LL, 0LL, 0LL, 0LL, 0LL, 0LL, 0LL, 
  (__int64)(void *)&byte_7ff73eba4260, 0LL, (__int64)(void *)&byte_7ff73eba59a0},
  {97, 0, 112, 0, 105, 0, 45, 0, 109, 0, 115, 0, 45, 0, 119, 0, 105, 0, 110, 0, 45, 0, 99, 0, 111, 0, 114, 0, 101, 0, 45, 0, 108, 0, 111, 0, 99, 
  0, 97, 0, 108, 0, 105, 0, 122, 0, 97, 0, 116, 0, 105, 0, 111, 0, 110, 0, 45, 0, 108, 0, 49, 0, 45, 0, 50, 0, 45, 0, 49},
  {97, 0, 112, 0, 105, 0, 45, 0, 109, 0, 115, 0, 45, 0, 119, 0, 105, 0, 110, 0, 45, 0, 97, 0, 112, 0, 112, 0, 109, 0, 111, 0, 100, 0, 101, 0, 
  108, 0, 45, 0, 114, 0, 117, 0, 110, 0, 116, 0, 105, 0, 109, 0, 101, 0, 45, 0, 108, 0, 49, 0, 45, 0, 49, 0, 45, 0, 50},
  {15},
  {0},
  "AreFileApisANSI",
  {6},
  {2},
  "LCMapStringEx",
  {17},
  "AppPolicyGetProcessTerminationMethod",
  0,
  5,
  46,
  0,
  0,
  -218421900107088LL,
  0xc6a74fc45d4fLL,
  7,
  {0},
  8,
  {0},
  {0},
  {(void *)&byte_7ff73eba4e10},
  {0},
  (__int64)(void *)&byte_7ff73ebae060,
  0x1d341e94020LL,
  {0},
  {255, 255, 255, 255, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 16, 
  16, 16, 16, 16, 16, 16, 16, 16, 16, 16, 16, 16, 16, 16, 16, 16, 16, 16, 16, 16, 16, 16, 16, 16, 16, 0, 0, 0, 0, 0, 0, 32, 32, 32, 32, 32, 32, 
  32, 32, 32, 32, 32, 32, 32, 32, 32, 32, 32, 32, 32, 32, 32, 32, 32, 32, 32, 32, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 97, 98, 99, 100, 101, 102, 
  103, 104, 105, 106, 107, 108, 109, 110, 111, 112, 113, 114, 115, 116, 117, 118, 119, 120, 121, 122, 0, 0, 0, 0, 0, 0, 65, 66, 67, 68, 69, 70, 
  71, 72, 73, 74, 75, 76, 77, 78, 79, 80, 81, 82, 83, 84, 85, 86, 87, 88, 89, 90},
  {0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 16, 16, 16, 16, 16, 16, 16, 16, 16, 16, 16, 16, 16, 16, 16, 16, 16, 16, 16, 16, 16, 
  16, 16, 16, 16, 16, 0, 0, 0, 0, 0, 0, 32, 32, 32, 32, 32, 32, 32, 32, 32, 32, 32, 32, 32, 32, 32, 32, 32, 32, 32, 32, 32, 32, 32, 32, 32, 32, 
  0, 0, 0, 0, 0, 0, 0, 0, 32, 0, 0, 0, 0, 0, 0, 16, 0, 16, 0, 16, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 32, 0, 32, 0, 32, 16, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 32, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 32, 0, 0, 0, 0, 32, 0, 0, 0, 0, 0, 16, 16, 16, 16, 16, 16, 16, 16, 16, 16, 16, 16, 16, 16, 16, 16, 
  16, 16, 16, 16, 16, 16, 16, 0, 16, 16, 16, 16, 16, 16, 16, 32, 32, 32, 32, 32, 32, 32, 32, 32, 32, 32, 32, 32, 32, 32, 32, 32, 32, 32, 32, 
  32, 32, 32, 32, 0, 32, 32, 32, 32, 32, 32, 32, 32},
  {0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 97, 98, 99, 100, 101, 102, 103, 104, 105, 106, 107, 108, 109, 110, 111, 112, 113, 114, 
  115, 116, 117, 118, 119, 120, 121, 122, 0, 0, 0, 0, 0, 0, 65, 66, 67, 68, 69, 70, 71, 72, 73, 74, 75, 76, 77, 78, 79, 80, 81, 82, 83, 84, 85, 
  86, 87, 88, 89, 90, 0, 0, 0, 0, 0, 0, 0, 0, 131, 0, 0, 0, 0, 0, 0, 154, 0, 156, 0, 158, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 138, 0, 140, 0, 142, 
  255, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 170, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 181, 0, 0, 0, 0, 186, 0, 0, 0, 0, 0, 224, 225, 226, 227, 228, 229, 230, 
  231, 232, 233, 234, 235, 236, 237, 238, 239, 240, 241, 242, 243, 244, 245, 246, 0, 248, 249, 250, 251, 252, 253, 254, 223, 192, 193, 194, 
  195, 196, 197, 198, 199, 200, 201, 202, 203, 204, 205, 206, 207, 208, 209, 210, 211, 212, 213, 214, 0, 216, 217, 218, 219, 220, 221, 222, 
  159},
  {0},
  -2,
  {0},
  {0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 1, 32},
  {0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 2, 32, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 2, 32},
  0xfffffffffffffffeULL,
};
int dword_7ff73ebd9850 = 2;
unsigned __int8 byte_7ff73ebd9860;
unsigned __int8 byte_7ff73ebd9861 = 1;
__int64 qword_7ff73ebd9868 = -1LL;
__int64 qword_7ff73ebd9870 = -1LL;
__int64 qword_7ff73ebd9878 = -1LL;
__int64 qword_7ff73ebd9880 = -1LL;
__int64 qword_7ff73ebd9888 = -1LL;
__int64 qword_7ff73ebd9890 = -1LL;
// UNRECOVERED: some of the bytes it holds at the start are not known, they are zeros here
__declspec(align(16)) struct data_7ff73ebd98a0 data_7ff73ebd98a0 = {
  {0},
  {0},
  {0},
  {2},
};
// UNRECOVERED: some of the bytes it holds at the start are not known, they are zeros here
__declspec(align(16)) struct data_7ff73ebd98d0 data_7ff73ebd98d0 = {
  {0},
  -2,
  {0},
  {255, 255, 255, 255, 255, 255, 255, 255, 255, 255, 255, 255, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 160, 15},
  0,
  {0},
  {0x7ffc0f910000LL, 0x7ffc0f910000LL},
  {0x7ffc0fa065c0LL},
  0x7ffc0f9c3250LL,
  0x7ffc0f9d53d0LL,
};
int dword_7ff73ebd9a30 = 1;
unsigned __int64 qword_7ff73ebd9a38 = 0xc6a74fc45d4fULL;
// UNRECOVERED: some of the bytes it holds at the start are not known, they are zeros here
__declspec(align(16)) struct data_7ff73ebd9a40 data_7ff73ebd9a40 = {
  "C:\\challenge\\mypassion.exe",
  (void *)0x1d341eace90ULL,
  {0},
  0x1d341eace90LL,
  1,
  {0},
  0xc6a74fc45d4fLL,
  1,
  {0},
  (__int64)(void *)&byte_7ff73ebd9a40,
  {2},
  {0x1d341e86ed0LL},
  (void *)0x1d341e88bc0ULL,
  0x1d341e87d74LL,
};
// UNRECOVERED: some of the bytes it holds at the start are not known, they are zeros here
int dword_7ff73ebd9bb0;
// UNRECOVERED: some of the bytes it holds at the start are not known, they are zeros here
struct data_7ff73ebd9bb8 data_7ff73ebd9bb8 = {
  {0},
  {0xc6a74fc45d4fULL},
  0xc6a74fc45d4fULL,
  0xc6a74fc45d4fULL,
  {79, 93, 196, 79, 167, 198, 0, 0, 79, 93, 196, 79, 167, 198, 0, 0, 79, 93, 196, 79, 167, 198},
  0xc6a74fc45d4fLL,
  {(__int64)(void *)&byte_7ff73ebae060},
  (void *)&byte_7ff73ebae400,
  (void *)&byte_7ff73ebae510,
  {0x1d341e94020LL},
  0,
  1,
};
// UNRECOVERED: some of the bytes it holds at the start are not known, they are zeros here
__declspec(align(16)) struct data_7ff73ebd9c20 data_7ff73ebd9c20 = {
  {255, 255, 255, 255, 255, 255, 255, 255, 255, 255, 255, 255, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 160, 15, 0, 0, 0, 0, 
  0, 0, 255, 255, 255, 255, 255, 255, 255, 255, 255, 255, 255, 255, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 160, 15, 0, 0, 
  0, 0, 0, 0, 255, 255, 255, 255, 255, 255, 255, 255, 255, 255, 255, 255, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 160, 15, 
  0, 0, 0, 0, 0, 0, 255, 255, 255, 255, 255, 255, 255, 255, 255, 255, 255, 255, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  160, 15, 0, 0, 0, 0, 0, 0, 255, 255, 255, 255, 255, 255, 255, 255, 255, 255, 255, 255, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 160, 15},
  {255, 255, 255, 255, 255, 255, 255, 255, 255, 255, 255, 255, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 160, 15, 0, 0, 0, 0, 
  0, 0, 255, 255, 255, 255, 255, 255, 255, 255, 255, 255, 255, 255, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 160, 15, 0, 0, 
  0, 0, 0, 0, 255, 255, 255, 255, 255, 255, 255, 255, 255, 255, 255, 255, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 160, 15, 
  0, 0, 0, 0, 0, 0, 255, 255, 255, 255, 255, 255, 255, 255, 255, 255, 255, 255, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  160, 15, 0, 0, 0, 0, 0, 0, 255, 255, 255, 255, 255, 255, 255, 255, 255, 255, 255, 255, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 160, 15, 0, 0, 0, 0, 0, 0, 255, 255, 255, 255, 255, 255, 255, 255, 255, 255, 255, 255, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 160, 15, 0, 0, 0, 0, 0, 0, 255, 255, 255, 255, 255, 255, 255, 255, 255, 255, 255, 255, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 160, 15, 0, 0, 0, 0, 0, 0, 255, 255, 255, 255, 255, 255, 255, 255, 255, 255, 255, 255, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 160, 15, 0, 0, 0, 0, 0, 0, 255, 255, 255, 255, 255, 255, 255, 255, 255, 255, 255, 255, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 160, 15},
  0,
  16384,
  {0},
  {0x1d341f4b5e0LL},
};
int dword_7ff73ebda260 = 64;
// UNRECOVERED: some of the bytes it holds at the start are not known, they are zeros here
__declspec(align(16)) struct data_7ff73ebda270 data_7ff73ebda270 = {
  {0LL, 0LL, 0x7ffc0f910000LL, 0LL, 0LL, 0LL, 0x7ffc0f910000LL, 0LL, 0LL, 0LL, 0LL, 0LL, 0LL, 0LL, 0LL, 0x7ffc11640000LL, 0LL, 0x7ffc0df90000LL},
  {0x3ffece14bcb45d4fLL, 0xc6a74fc45d4fLL, 0xc6a74fc45d4fLL, 0xc6a74fc45d4fLL, 0xc6a74fc45d4fLL, 0xc6a74fc45d4fLL, 0xc6a74fc45d4fLL, 
  0xc6a74fc45d4fLL, 0xc6a74fc45d4fLL, 0xc6a74fc45d4fLL, 0xc6a74fc45d4fLL, 0xc6a74fc45d4fLL, 0xc6a74fc45d4fLL, 0xc6a74fc45d4fLL, 
  0x3ffec169e62c5d4fLL, 0xc6a74fc45d4fLL, 0x3ffec16e01ec5d4fLL, 0xc6a74fc45d4fLL, 0xc6a74fc45d4fLL, 0xc6a74fc45d4fLL, 0xc6a74fc45d4fLL, 
  0xc6a74fc45d4fLL, 0xc6a74fc45d4fLL, 0xc6a74fc45d4fLL, 0x3ffec05bfd4c5d4fLL, 0xc6a74fc45d4fLL, 0xc6a74fc45d4fLL, 0xc6a74fc45d4fLL, 
  0xc6a74fc45d4fLL, 0xc6a74fc45d4fLL},
  0x1d341e80000LL,
  0xc6a74fc45d4fULL,
  0xc6a74fc45d4fULL,
  0xc6a74fc45d4fULL,
  0xc6a74fc45d4fULL,
  0xc6a74fc45d4fULL,
};
int dword_7ff73ebda438 = 512;
// UNRECOVERED: some of the bytes it holds at the start are not known, they are zeros here
void *off_7ff73ebda440;
int dword_7ff73ebda468 = 1;
int dword_7ff73ebda46c = 1;
// UNRECOVERED: some of the bytes it holds at the start are not known, they are zeros here
int dword_7ff73ebda9f0;
// UNRECOVERED: some of the bytes it holds at the start are not known, they are zeros here
struct data_7ff73ebda9f8 data_7ff73ebda9f8;
// UNRECOVERED: some of the bytes it holds at the start are not known, they are zeros here
int dword_7ff73ebdd040[9] = {0, 0, 0, 0, 0, 0, 0, 16561, 16551};
#pragma pack(pop)

// function at 0x1010, read from the machine it runs on

void sub_7ff73eb91010(a1, a2, a3, a4)
_QWORD a1;
_QWORD a2;
_QWORD a3;
_QWORD a4;

{

  // in the run, nobody used what it leaves in rax or xmm0 when it comes back: it is not said here
  (*(code *)qword_7ff73eba32f8)(0, 0xffffffffLL, a3, a4);
  return;
}

// function at 0x1020, read from the machine it runs on
// a way not written: code nobody can read, at 0x1082
// a way not written: code nobody can read, at 0x10bb

__int64 sub_7ff73eb91020(int a1, struct_1 *a2, _QWORD a3, unsigned __int64 a4)
{
  struct_2 *v1;
  char v2;
  char v3;
  __int64 v4;

  // the parameters after the first 3 are for the way not written: what it reads there could not be told apart
  if (a1 != 2) {
    return 0;
  }
  if (a2->f_8->f_0 != '0') {
    UNRECOVERED();
  }
  v1 = a2->f_8;
  v2 = v1->f_1;
  v3 = v1->f_2;
  if ((unsigned __int16)(((unsigned __int16)v2 << 2) + (unsigned __int16)v3) == 295) {
    UNRECOVERED();
  }
  v4 = (__int64)((unsigned __int64)(unsigned int)v2 & 0xffffffffffff0000ULL | (unsigned __int64)(unsigned __int16)(((unsigned __int16)v2 << 2) + (unsigned __int16)v3));
  sub_7ff73eb91010(v4, v1, a3);
  return 0;
}

// function at 0x2fb0, read from the machine it runs on
// a way not written: code nobody can read, at 0x32cb
// a way not written: code nobody can read, at 0x343a
// a way not written: code nobody can read, at 0x305b
// a way not written: code nobody can read, at 0x3017

__int64 sub_7ff73eb92fb0(_QWORD a1, _QWORD a2, _QWORD a3, _QWORD a4)
{
  int *v1;
  __int64 v2;
  __int64 v3;
  __int64 v4;
  __int64 v5;

  // how many arguments the function at 0x7ff73eb982cc takes could not be read: it is given what the registers hold
  // how many arguments the function at 0x7ff73eb983f0 takes could not be read: it is given what the registers hold
  sub_7ff73eb97730(1);
  sub_7ff73eb982cc(16384, a2, a3, a4);
  v1 = sub_7ff73eb98490();
  *v1 = 0;
  if (byte_7ff73ebd9861 == 0) {
    if (dword_7ff73ebda9f0 != 0) {
      UNRECOVERED();
    }
    v2 = qword_7ff73eba33d0;
    v3 = qword_7ff73eba33d8;
    qword_7ff73ebd9868 = v2;
    qword_7ff73ebd9870 = v3;
    qword_7ff73ebd9878 = -1;
    qword_7ff73ebd9880 = v2;
    qword_7ff73ebd9888 = v3;
    qword_7ff73ebd9890 = -1;
    byte_7ff73ebd9861 = 1;
  }
  if (qword_7ff73ebd9868 != -1) {
    UNRECOVERED();
  }
  v4 = sub_7ff73eb987e0(sub_7ff73eb937ec);
  v5 = sub_7ff73eb979e0(1,(int)v4 == 0 ? (__int64)sub_7ff73eb937ec : 0, 0, 0);
  if ((int)v5 != 0) {
    UNRECOVERED();
  }
  (*(code *)qword_7ff73eba3120)(&byte_7ff73ebd98a0);
  if (dword_7ff73ebae004 == 0) {
    UNRECOVERED();
  }
  sub_7ff73eb983f0(0, 0, 0, 0);
  sub_7ff73eb97f18(0, 0, 0, 0);
  return 0;
}

// function at 0x3068, read from the machine it runs on

__int64 sub_7ff73eb93068(void)
{

  qword_7ff73ebd98b0[0] |= 36;
  byte_7ff73ebd98b8[0] |= 2;
  return 0;
}

// function at 0x3210, read from the machine it runs on
// a way not written: code nobody can read, at 0x3497
// a way not written: code nobody can read, at 0x3231
// a way not written: code nobody can read, at 0x3121
// a way not written: code nobody can read, at 0x30f8
// a way not written: code nobody can read, at 0x313e
// a way not written: code nobody can read, at 0x316a
// a way not written: code nobody can read, at 0x373a
// a way not written: code nobody can read, at 0x31ab
// a way not written: code nobody can read, at 0x31f6
// a way not written: code nobody can read, at 0x3298
// a way not written: code nobody can read, at 0x3d1e
// a way not written: code nobody can read, at 0x3d11
// a way not written: code nobody can read, at 0x8118
// a way not written: code nobody can read, at 0x8162
// a way not written: code nobody can read, at 0x8189

void sub_7ff73eb93210(unsigned __int64 a1, unsigned __int64 a2, unsigned __int64 a3, unsigned __int64 a4)
{
  typedef struct {
    __int64 f_0;
    int f_8;
    unsigned __int8 unknown_c[4];
    __int64 f_10;
    int *f_18;
    int *f_20;
    unsigned __int8 *f_28;
    __int64 f_30;
    unsigned __int8 unknown_38[8];
    __int64 f_40;
    int f_48;
    unsigned __int8 unknown_4c[4];
    int f_50;
    unsigned __int8 unknown_54[4];
    unsigned __int8 f_58;
    unsigned __int8 unknown_59[7];
    unsigned __int8 f_60;
    unsigned __int8 unknown_61[23];
  } LocalFrame;
  unsigned __int8 v1;
  unsigned __int64 v2;
  __int64 v3;
  __int64 v4;
  __int64 v5;
  __int64 v6;
  int v7;
  __int64 v8;
  __int64 v9;
  __int64 *v10;
  __int64 v11;
  int *v12;
  __int64 v13;
  __int64 v14;
  struct_4 *v15;
  int v16;
  int *v17;
  unsigned __int8 *v18;
  unsigned __int8 *v19;
  unsigned __int8 *v20;
  struct_5 *v21;
  int v22;
  int v23;
  unsigned __int16 *v24;
  int *v25;
  int *v26;
  __int64 v27;
  unsigned __int8 v28;
  LocalFrame frame;

  // the run never went where it says UNRECOVERED, and the recording does not have what is there
  // the machine asks the computer it runs on about itself: this is the way it goes on the one of the recording
  // it is taken to find what the run left in the variables of the program at 0x7ff73ebd9851, 0x7ff73ebd9860, 0x7ff73ebd98c5, and leaves that there itself
  // what it leaves in the variables of the program at 0x7ff73ebae008, 0x7ff73ebae020, 0x7ff73ebd9860, 0x7ff73ebd98c0 is not said: nobody read it in the run
  // how many arguments the function at 0x7ff73eb91020 takes could not be read: it is given what the registers hold
  // how many arguments the function at 0x7ff73eb94418 takes could not be read: it is given what the registers hold
  // how many arguments the function at 0x7ff73eb94484 takes could not be read: it is given what the registers hold
  // how many arguments the function at 0x7ff73eb97ec8 takes could not be read: it is given what the registers hold
  // the parameters after the first 0 are for the way not written: what it reads there could not be told apart
  if (qword_7ff73ebae028 == 0x2b992ddfa232LL) {
    UNRECOVERED();
  }
  v1 = byte_7ff73ebd98c4[0];
  byte_7ff73ebd98c4[0] = (unsigned __int8)(v1 | 2);
  dword_7ff73ebae008 = 2;
  v2 = _xgetbv(0);
  if ((v2 & 2) != 0 && (v2 & 4) != 0) {
    dword_7ff73ebae008 = 5;
  }
  v3 = sub_7ff73eb94484(0, v2,(unsigned __int64)((unsigned int)v1 | 2), 2);
  if ((unsigned __int8)v3 == 0) {
    UNRECOVERED();
  }
  v4 = sub_7ff73eb94418(0, 0, 0, 0);
  if ((unsigned __int8)v4 == 0) {
    UNRECOVERED();
  }
  v5 = sub_7ff73eb989d0();
  if ((unsigned __int8)v5 == 0) {
    UNRECOVERED();
  }
  v6 = frame.f_30;
  frame.f_60 = 0;
  if (dword_7ff73ebda9f0 != 0) {
    UNRECOVERED();
  }
  v7 = dword_7ff73ebd9850;
  if (v7 == 1) {
    UNRECOVERED();
  }
  if (v7 != 0) {
    UNRECOVERED();
  }
  dword_7ff73ebd9850 = 1;
  v8 = sub_7ff73eb97f64(&byte_7ff73eba3358,&byte_7ff73eba3390);
  if ((int)v8 != 0) {
    UNRECOVERED();
  }
  sub_7ff73eb97f20(&byte_7ff73eba3340,&byte_7ff73eba3350);
  dword_7ff73ebd9850 = 2;
  if (qword_7ff73ebdaa00[0] != 0) {
    UNRECOVERED();
  }
  if (qword_7ff73ebda9f8[0] != 0) {
    UNRECOVERED();
  }
  v9 = sub_7ff73eb97ec8(0, 0, 0, 0);
  v10 = sub_7ff73eb9833c();
  v11 = *v10;
  v12 = sub_7ff73eb98334();
  v13 = sub_7ff73eb91020(*v12, v11, v9, 0);
  v14 = qword_7ff73eba3168;
  v15 = (struct_4 *)(*(code *)v14)(0, 0, 0, 0,(unsigned __int64)v6 & 0xffffffffffffff00ULL | (unsigned __int64)0, sub_7ff73eb931a7);
  if (v15 == (struct_4 *)0x0) {
    UNRECOVERED();
  }
  if (v15->f_0 != 23117) {
    UNRECOVERED();
  }
  v16 = v15->f_3c;
  v17 = (int *)(v16 + (__int64)v15);
  if (*v17 != 17744) {
    UNRECOVERED();
  }
  v18 = (_BYTE *)(v16 + (__int64)v15);
  if (*(_WORD *)(v18 + 24) != 523) {
    UNRECOVERED();
  }
  v19 = (_BYTE *)(v16 + (__int64)v15);
  if (*(_DWORD *)(v19 + 132) < 15) {
    UNRECOVERED();
  }
  v20 = (_BYTE *)(v16 + (__int64)v15);
  if (*(int *)(v20 + 248) != 0) {
    UNRECOVERED();
  }
  frame.f_50 = 0;
  frame.f_48 = 0;
  frame.f_10 = -2;
  frame.f_40 = (unsigned int)v13;
  v21 = (struct_5 *)(*(code *)v14)(0, 0, 0, 0, frame.f_0);
  if (v21 != (struct_5 *)0x0 && v21->f_0 == 23117) {
    v22 = v21->f_3c;
    v23 = *(int *)(v22 + (__int64)v21);
    if (v23 == 17744) {
      v24 = (_WORD *)(v22 + (__int64)v21 + 24);
      if (*v24 == 523) {
        v25 = (int *)(v22 + (__int64)v21 + 132);
        if ((unsigned int)*v25 >= 15) {
          v26 = (int *)(v22 + (__int64)v21 + 248);
          if (*v26 != 0) {
            UNRECOVERED();
          }
        }
      }
    }
  }
  frame.f_58 = 0;
  frame.f_18 = (int *)&frame.f_48;
  frame.f_20 = (int *)&frame.f_50;
  frame.f_28 = (_BYTE *)&frame.f_58;
  *(int *)((__int64)&frame + 4) = 2;
  frame.f_8 = 2;
  sub_7ff73eb97fac(&frame,(int *)&frame.f_8,(void **)&frame.f_18,(int *)((__int64)&frame + 4));
  if (frame.f_50 != 0) {
    UNRECOVERED();
  }
  v27 = sub_7ff73eb981ac((unsigned __int64)(unsigned int)v13, 0, 0, 0);
  v28 = (unsigned __int8)v27;
  if (v28 == 0) {
    sub_7ff73eb981dc((unsigned __int64)(unsigned int)v13, 0, 0);
    UNRECOVERED();
  }
  UNRECOVERED();
}

// function at 0x3224, read from the machine it runs on
// a way not written: code nobody can read, at 0x3231

__int64 sub_7ff73eb93224(unsigned __int64 a1, unsigned __int64 a2, unsigned __int64 a3, unsigned __int64 a4)
{

  // the parameters after the first 0 are for the way not written: what it reads there could not be told apart
  if (dword_7ff73ebda9f0 == 0) {
    return 0;
  }
  UNRECOVERED();
}

// function at 0x3260, read from the machine it runs on
// a way not written: code nobody can read, at 0x3298
// a way not written: code nobody can read, at 0x3d1e
// a way not written: code nobody can read, at 0x3d11

__int64 sub_7ff73eb93260(int a1, unsigned __int64 a2, unsigned __int64 a3, unsigned __int64 a4)
{
  unsigned int v1;
  unsigned __int64 v2;
  __int64 v3;
  __int64 v4;
  __int64 v5;

  // the machine asks the computer it runs on about itself: this is the way it goes on the one of the recording
  // how many arguments the function at 0x7ff73eb94418 takes could not be read: it is given what the registers hold
  // how many arguments the function at 0x7ff73eb94484 takes could not be read: it is given what the registers hold
  // the parameters after the first 1 are for the way not written: what it reads there could not be told apart
  byte_7ff73ebd9860 = (unsigned __int8)(a1 == 0 ? 1 : (char)byte_7ff73ebd9860);
  v1 = (*(_DWORD *)&byte_7ff73ebd98c4);
  (*(_DWORD *)&byte_7ff73ebd98c4) = v1 | 2;
  dword_7ff73ebae008 = 2;
  dword_7ff73ebae00c = 6;
  v2 = _xgetbv(0);
  if ((v2 & 2) != 0 && (v2 & 4) != 0) {
    dword_7ff73ebae008 = 5;
    dword_7ff73ebae00c = 46;
  }
  v3 = sub_7ff73eb94484(0, v2,(unsigned __int64)(v1 | 2), 2);
  if ((unsigned __int8)v3 == 0) {
    UNRECOVERED();
  }
  v4 = sub_7ff73eb94418(0, 0, 0, 0);
  if ((unsigned __int8)v4 == 0) {
    UNRECOVERED();
  }
  v5 = sub_7ff73eb989d0();
  if ((unsigned __int8)v5 == 0) {
    UNRECOVERED();
  }
  return (unsigned __int64)v5 & 0xffffffffffffff00ULL | (unsigned __int64)1;
}

// function at 0x32ac, read from the machine it runs on
// a way not written: code nobody can read, at 0x32cb
// a way not written: code nobody can read, at 0x332c

__int64 sub_7ff73eb932ac(int a1, unsigned __int64 a2, unsigned __int64 a3, unsigned __int64 a4)
{
  __int64 v1;
  __int64 v2;

  // the parameters after the first 1 are for the way not written: what it reads there could not be told apart
  if (byte_7ff73ebd9861 != 0) {
    return 1;
  }
  if (a1 != 0 && a1 != 1) {
    UNRECOVERED();
  }
  if (dword_7ff73ebda9f0 != 0) {
    UNRECOVERED();
  }
  v1 = qword_7ff73eba33d0;
  v2 = qword_7ff73eba33d8;
  qword_7ff73ebd9868 = v1;
  qword_7ff73ebd9870 = v2;
  qword_7ff73ebd9878 = -1;
  qword_7ff73ebd9880 = v1;
  qword_7ff73ebd9888 = v2;
  qword_7ff73ebd9890 = -1;
  byte_7ff73ebd9861 = 1;
  return -255;
}

// function at 0x33d0, read from the machine it runs on
// a way not written: code nobody can read, at 0x33e3

__int64 sub_7ff73eb933d0(unsigned __int64 a1, unsigned __int64 a2, unsigned __int64 a3, unsigned __int64 a4)
{
  // the same code as sub_7ff73eb93224
  return sub_7ff73eb93224(a1, a2, a3, a4);
}

// function at 0x3420, read from the machine it runs on
// a way not written: code nobody can read, at 0x343a

__int64 sub_7ff73eb93420(__int64 a1, unsigned __int64 a2, unsigned __int64 a3, unsigned __int64 a4)
{

  // the parameters after the first 1 are for the way not written: what it reads there could not be told apart
  if (qword_7ff73ebd9868 == -1) {
    return (int)sub_7ff73eb987e0(a1) == 0 ? a1 : 0;
  }
  UNRECOVERED();
}

// function at 0x345c, read from the machine it runs on

void sub_7ff73eb9345c(_QWORD a1, _QWORD a2, _QWORD a3, _QWORD a4)
{

  // in the run, nobody used what it leaves in rax or xmm0 when it comes back: it is not said here
  // how many arguments the function at 0x7ff73eb93420 takes could not be read: it is given what the registers hold
  sub_7ff73eb93420(a1, a2, a3, a4);
  return;
}

// function at 0x3474, read from the machine it runs on
// a way not written: code nobody can read, at 0x3497

void sub_7ff73eb93474(unsigned __int64 a1, unsigned __int64 a2, unsigned __int64 a3, unsigned __int64 a4)
{
  unsigned __int64 v1;

  // in the run, nobody used what it leaves in rax or xmm0 when it comes back: it is not said here
  // the parameters after the first 0 are for the way not written: what it reads there could not be told apart
  v1 = (*(_QWORD *)&qword_7ff73ebae028);
  if (v1 == 0x2b992ddfa232LL) {
    UNRECOVERED();
  }
  qword_7ff73ebae020 = ~v1;
  return;
}

// function at 0x3520, read from the machine it runs on

__int64 sub_7ff73eb93520(void)
{

  return 0;
}

// function at 0x3524, read from the machine it runs on

__int64 sub_7ff73eb93524(void)
{

  return 1;
}

// function at 0x352c, read from the machine it runs on

__int64 sub_7ff73eb9352c(void)
{

  return 16384;
}

// function at 0x3534, read from the machine it runs on

void sub_7ff73eb93534(_QWORD a1, _QWORD a2, _QWORD a3, _QWORD a4)
{

  // in the run, nobody used what it leaves in rax or xmm0 when it comes back: it is not said here
  (*(code *)qword_7ff73eba3120)(&byte_7ff73ebd98a0, a2, a3, a4);
  return;
}

// function at 0x3544, read from the machine it runs on

__int64 sub_7ff73eb93544(void)
{

  return 1;
}

// function at 0x3548, read from the machine it runs on

void sub_7ff73eb93548(void)
{

  return;
}

// function at 0x354c, read from the machine it runs on

__int64 sub_7ff73eb9354c(void)
{

  return (__int64)&qword_7ff73ebd98b0;
}

// function at 0x3554, read from the machine it runs on

__int64 sub_7ff73eb93554(void)
{

  return (__int64)&byte_7ff73ebd98b8;
}

// function at 0x355c, read from the machine it runs on

void sub_7ff73eb9355c(void)
{
  __int64 *v1;
  __int64 *v2;

  // in the run, nobody used what it leaves in rax or xmm0 when it comes back: it is not said here
  v1 = sub_7ff73eb9354c();
  *v1 |= 36;
  v2 = sub_7ff73eb93554();
  *v2 |= 2;
  return;
}

// function at 0x3578, read from the machine it runs on

__int64 sub_7ff73eb93578(void)
{

  return dword_7ff73ebae004 == 0;
}

// function at 0x3584, read from the machine it runs on

__int64 sub_7ff73eb93584(void)
{

  return (__int64)&qword_7ff73ebdaa00;
}

// function at 0x358c, read from the machine it runs on

__int64 sub_7ff73eb9358c(void)
{

  return (__int64)&qword_7ff73ebda9f8;
}

// function at 0x36e8, read from the machine it runs on

__int64 sub_7ff73eb936e8(void)
{

  return sub_7ff73eb93520();
}

// function at 0x36f0, read from the machine it runs on
// a way not written: code nobody can read, at 0x373a

__int64 sub_7ff73eb936f0(_QWORD a1, _QWORD a2, _QWORD a3, _QWORD a4)
{
  struct_6 *v1;
  int v2;
  int *v3;
  unsigned __int8 *v4;
  unsigned __int8 *v5;
  unsigned __int8 *v6;

  v1 = (struct_6 *)(*(code *)qword_7ff73eba3168)(0, a2, a3, a4);
  if (v1 == (struct_6 *)0x0) {
    UNRECOVERED();
  }
  if (v1->f_0 != 23117) {
    UNRECOVERED();
  }
  v2 = v1->f_3c;
  v3 = (int *)(v2 + (__int64)v1);
  if (*v3 != 17744) {
    UNRECOVERED();
  }
  v4 = (_BYTE *)(v2 + (__int64)v1);
  if (*(_WORD *)(v4 + 24) != 523) {
    UNRECOVERED();
  }
  v5 = (_BYTE *)(v2 + (__int64)v1);
  if (*(_DWORD *)(v5 + 132) < 15) {
    UNRECOVERED();
  }
  v6 = (_BYTE *)(v2 + (__int64)v1);
  return 0x200 & 0xffffffffffffff00ULL | (unsigned __int64)(unsigned __int8)(*(int *)(v6 + 248) != 0);
}

// function at 0x3744, read from the machine it runs on

__int64 sub_7ff73eb93744(_QWORD a1, _QWORD a2, _QWORD a3, _QWORD a4)
{

  return (*(code *)qword_7ff73eba3150)(&byte_7ff73eb93754, a2, a3, a4);
}

// function at 0x37b0, read from the machine it runs on

void sub_7ff73eb937b0(void)
{

  return;
}

// function at 0x3828, read from the machine it runs on

__int64 sub_7ff73eb93828(void)
{
  unsigned __int64 v1;

  // the machine asks the computer it runs on about itself: this is the way it goes on the one of the recording
  // it is taken to find what the run left in the variables of the program at 0x7ff73ebd98c5, and leaves that there itself
  // what it leaves in the variables of the program at 0x7ff73ebae008, 0x7ff73ebd98c0 is not said: nobody read it in the run
  byte_7ff73ebd98c4[0] |= 2;
  dword_7ff73ebae008 = 2;
  v1 = _xgetbv(0);
  if ((v1 & 2) == 0 || (v1 & 4) == 0) {
    return 0;
  }
  dword_7ff73ebae008 = 5;
  return 0;
}

// function at 0x39d4, read from the machine it runs on

__int64 sub_7ff73eb939d4(void)
{

  return dword_7ff73ebda9f0 != 0;
}

// function at 0x3d04, read from the machine it runs on
// a way not written: code nobody can read, at 0x4574
// a way not written: code nobody can read, at 0x4604
// a way not written: code nobody can read, at 0x4597
// a way not written: code nobody can read, at 0x4633
// a way not written: code nobody can read, at 0x462b
// a way not written: code nobody can read, at 0x44bd
// a way not written: code nobody can read, at 0x4458
// a way not written: code nobody can read, at 0x4453

static __int64 part1_FUN_7ff73eb93d04(__int64 a1, unsigned int a2, __int64 *a3)
{
  __int64 v1;
  __int64 v2;
  __int64 v3;

  if (a1 == 0) {
    UNRECOVERED();
  }
  v1 = _InterlockedExchange64((__int64 *)&qword_7ff73ebd99e8[a2], a1);
  if (v1 != 0) {
    UNRECOVERED();
  }
  v2 = 0;
  v3 = 0;
  *a3 = v3;
  return v2;
}


__int64 sub_7ff73eb93d04(unsigned __int64 a1, unsigned __int64 a2, unsigned __int64 a3, unsigned __int64 a4)
{
  __int64 v1;
  unsigned int v2;
  __int64 v3;
  __int64 v4;
  __int64 v5;
  __int64 v6;
  __int64 v7;
  __int64 v8;
  __int64 v9;
  unsigned int v10;
  __int64 v11;
  __int64 v12;
  __int64 v13;
  __int64 v14;
  __int64 v15;
  __int64 v16;
  __int64 v17;
  __int64 v18;
  unsigned int v19;
  __int64 v20;
  __int64 v21;
  __int64 v22;
  __int64 v23;
  __int64 v24;
  __int64 v25;
  __int64 v26;

  // the parameters after the first 0 are for the way not written: what it reads there could not be told apart
  v1 = unk_7ff73ebd9a20;
  if (v1 == -1) {
    UNRECOVERED();
  }
  if (v1 == 0) {
    v2 = dword_7ff73eba42e0[0];
    v3 = qword_7ff73ebd99e8[v2];
    if (v3 == 0) {
      v3 = (*(code *)qword_7ff73eba31c8)(qword_7ff73eba41d0, 0, 2048,&byte_7ff73eba42e8);
      v4 = part1_FUN_7ff73eb93d04(v3, v2,&v5);
    }
    else {
      if (v3 == -1) {
        UNRECOVERED();
      }
      v4 = (__int64)&dword_7ff73eba42e0;
      v5 = (__int64)&byte_7ff73eba42e8;
    }
    v6 = (*(code *)qword_7ff73eba3040)(v3,&byte_7ff73eba42e8, v4, v5);
    if (v6 == 0) {
      UNRECOVERED();
    }
    _InterlockedExchange64((__int64 *)&unk_7ff73ebd9a20, v6);
    v7 = 0;
  }
  else {
    v7 = (__int64)&byte_7ff73eba42e8;
  }
  v8 = (*(code *)qword_7ff73eba3318)(&byte_7ff73ebd9950, 4000, 0, v7);
  if ((int)v8 == 0) {
    UNRECOVERED();
  }
  dword_7ff73ebd9978++;
  v9 = unk_7ff73ebd9a00[0];
  if (v9 == -1) {
    UNRECOVERED();
  }
  if (v9 == 0) {
    v10 = dword_7ff73eba4288[0];
    v11 = qword_7ff73ebd99e8[v10];
    if (v11 == 0) {
      v11 = (*(code *)qword_7ff73eba31c8)((*(__int64 *)&off_7ff73eba41c8), 0, 2048,&byte_7ff73eba4290);
      v12 = part1_FUN_7ff73eb93d04(v11, v10,&v13);
    }
    else {
      if (v11 == -1) {
        UNRECOVERED();
      }
      v12 = (__int64)&dword_7ff73eba4288;
      v13 = (__int64)&byte_7ff73eba4290;
    }
    v14 = (*(code *)qword_7ff73eba3040)(v11,&byte_7ff73eba4290, v12, v13);
    if (v14 == 0) {
      UNRECOVERED();
    }
    _InterlockedExchange64((__int64 *)&unk_7ff73ebd9a00, v14);
    v15 = 0;
    v16 = 0;
  }
  else {
    v15 = (__int64)&byte_7ff73eba4290;
    v16 = (__int64)&dword_7ff73eba4288;
  }
  v17 = (*(code *)qword_7ff73eba3318)(&byte_7ff73eb9431c, v15, v16, v15);
  dword_7ff73ebae030 = (int)v17;
  if ((int)v17 == -1) {
    UNRECOVERED();
  }
  v18 = unk_7ff73ebd9a18;
  if (v18 == -1) {
    UNRECOVERED();
  }
  if (v18 == 0) {
    v19 = dword_7ff73eba42c8[0];
    v20 = qword_7ff73ebd99e8[v19];
    if (v20 == 0) {
      v20 = (*(code *)qword_7ff73eba31c8)((*(__int64 *)&off_7ff73eba41c8), 0, 2048,&byte_7ff73eba42d0);
      v21 = part1_FUN_7ff73eb93d04(v20, v19,&v22);
    }
    else {
      if (v20 == -1) {
        UNRECOVERED();
      }
      v21 = (__int64)&dword_7ff73eba42c8;
      v22 = (__int64)&byte_7ff73eba42d0;
    }
    v23 = (*(code *)qword_7ff73eba3040)(v20,&byte_7ff73eba42d0, v21, v22);
    if (v23 == 0) {
      UNRECOVERED();
    }
    _InterlockedExchange64((__int64 *)&unk_7ff73ebd9a18, v23);
    v24 = 0;
    v25 = 0;
  }
  else {
    v24 = (__int64)&dword_7ff73eba42c8;
    v25 = (__int64)&byte_7ff73eba42d0;
  }
  v26 = (*(code *)qword_7ff73eba3318)((unsigned __int64)(unsigned int)v17,&byte_7ff73ebd98d0, v24, v25);
  if ((int)v26 == 0) {
    UNRECOVERED();
  }
  dword_7ff73ebd9948 = -2;
  return (unsigned __int64)v26 & 0xffffffffffffff00ULL | (unsigned __int64)1;
}

// function at 0x3f10, read from the machine it runs on
// a way not written: code nobody can read, at 0x4100
// a way not written: code nobody can read, at 0x3fec
// a way not written: code nobody can read, at 0x41c0
// a way not written: code nobody can read, at 0x3fca
// a way not written: code nobody can read, at 0x3f3d

void sub_7ff73eb93f10(struct_7 *a1, unsigned __int8 a2, unsigned __int64 a3, unsigned __int64 a4)
{
  __int64 v1;
  unsigned __int8 *v2;
  unsigned __int64 v3;
  __int64 v4;
  __int64 v5;
  unsigned __int8 *v6;
  __int64 v7;
  unsigned __int8 *v8;
  __int64 v9;
  unsigned __int8 *v10;

  // in the run, nobody used what it leaves in rax or xmm0 when it comes back: it is not said here
  // where it goes at 0x7ff73eb940a4 is what the run did: it stops if it is anything else
  // the parameters after the first 3 are for the way not written: what it reads there could not be told apart
  if (a3 < 16) {
    UNRECOVERED();
  }
  if (a3 < 33) {
    UNRECOVERED();
  }
  if ((*(_DWORD *)&dword_7ff73ebae008) < 3) {
    UNRECOVERED();
  }
  if ((unsigned __int64)qword_7ff73ebae010 < a3) {
    UNRECOVERED();
  }
  v1 = (__int64)a1 & 0x1f;
  v2 = (_BYTE *)((__int64)a1 - (v1 - 32));
  v3 = a3 + (unsigned __int64)v1 - 32;
  if (v3 >= 257) {
    if ((unsigned __int64)qword_7ff73ebae018 < a3 + ((unsigned __int64)a1 & 0x1f) - 32) {
      UNRECOVERED();
    }
    do {
      v4 = (__int64)a2 * 0x101010101010101LL;
      *(__int64 *)v2 = v4;
      *(__int64 *)(v2 + 8) = v4;
      *(__int64 *)(v2 + 16) = v4;
      *(__int64 *)(v2 + 24) = v4;
      *(__int64 *)(v2 + 32) = v4;
      *(__int64 *)(v2 + 40) = v4;
      *(__int64 *)(v2 + 48) = v4;
      *(__int64 *)(v2 + 56) = v4;
      *(__int64 *)(v2 + 64) = v4;
      *(__int64 *)(v2 + 72) = v4;
      *(__int64 *)(v2 + 80) = v4;
      *(__int64 *)(v2 + 88) = v4;
      *(__int64 *)(v2 + 96) = v4;
      *(__int64 *)(v2 + 104) = v4;
      *(__int64 *)(v2 + 112) = v4;
      *(__int64 *)(v2 + 120) = v4;
      *(__int64 *)(v2 + 128) = v4;
      *(__int64 *)(v2 + 136) = v4;
      *(__int64 *)(v2 + 144) = v4;
      *(__int64 *)(v2 + 152) = v4;
      *(__int64 *)(v2 + 160) = v4;
      *(__int64 *)(v2 + 168) = v4;
      *(__int64 *)(v2 + 176) = v4;
      *(__int64 *)(v2 + 184) = v4;
      *(__int64 *)(v2 + 192) = v4;
      *(__int64 *)(v2 + 200) = v4;
      *(__int64 *)(v2 + 208) = v4;
      *(__int64 *)(v2 + 216) = v4;
      *(__int64 *)(v2 + 224) = v4;
      *(__int64 *)(v2 + 232) = v4;
      *(__int64 *)(v2 + 240) = v4;
      *(__int64 *)(v2 + 248) = v4;
      v2 += 256;
      v3 -= 256;
    } while (v3 >= 256);
  }
  v5 = (__int64)(unsigned int)dword_7ff73ebdd040[v3 + 31 >> 5] + 0x7ff73eb90000LL;
  if (v5 != (__int64)sub_7ff73eb940b1) {
    if (v5 != (__int64)sub_7ff73eb940a7) {
      __debugbreak();
    }
    v6 = v2 + (v3 + 31 & 0xffffffffffffffe0ULL);
    v7 = (__int64)a2 * 0x101010101010101LL;
    *(__int64 *)(v6 - 256) = v7;
    *(__int64 *)(v6 - 248) = v7;
    *(__int64 *)(v6 - 240) = v7;
    *(__int64 *)(v6 - 232) = v7;
  }
  v8 = v2 + (v3 + 31 & 0xffffffffffffffe0ULL);
  v9 = (__int64)a2 * 0x101010101010101LL;
  *(__int64 *)(v8 - 224) = v9;
  *(__int64 *)(v8 - 216) = v9;
  *(__int64 *)(v8 - 208) = v9;
  *(__int64 *)(v8 - 200) = v9;
  *(__int64 *)(v8 - 192) = v9;
  *(__int64 *)(v8 - 184) = v9;
  *(__int64 *)(v8 - 176) = v9;
  *(__int64 *)(v8 - 168) = v9;
  *(__int64 *)(v8 - 160) = v9;
  *(__int64 *)(v8 - 152) = v9;
  *(__int64 *)(v8 - 144) = v9;
  *(__int64 *)(v8 - 136) = v9;
  *(__int64 *)(v8 - 128) = v9;
  *(__int64 *)(v8 - 120) = v9;
  *(__int64 *)(v8 - 112) = v9;
  *(__int64 *)(v8 - 104) = v9;
  *(__int64 *)(v8 - 96) = v9;
  *(__int64 *)(v8 - 88) = v9;
  *(__int64 *)(v8 - 80) = v9;
  *(__int64 *)(v8 - 72) = v9;
  *(__int64 *)(v8 - 64) = v9;
  *(__int64 *)(v8 - 56) = v9;
  *(__int64 *)(v8 - 48) = v9;
  *(__int64 *)(v8 - 40) = v9;
  v10 = v2 + v3;
  *(__int64 *)(v10 - 32) = v9;
  *(__int64 *)(v10 - 24) = v9;
  *(__int64 *)(v10 - 16) = v9;
  *(__int64 *)(v10 - 8) = v9;
  a1->f_0 = v9;
  a1->f_8 = v9;
  a1->f_10 = v9;
  a1->f_18 = v9;
  return;
}

// function at 0x4418, read from the machine it runs on
// a way not written: code nobody can read, at 0x4574
// a way not written: code nobody can read, at 0x4604
// a way not written: code nobody can read, at 0x4597
// a way not written: code nobody can read, at 0x4633
// a way not written: code nobody can read, at 0x462b
// a way not written: code nobody can read, at 0x4458
// a way not written: code nobody can read, at 0x4453

__int64 sub_7ff73eb94418(unsigned __int64 a1, unsigned __int64 a2, unsigned __int64 a3, unsigned __int64 a4)
{
  __int64 v1;
  unsigned int v2;
  __int64 v3;
  __int64 v4;
  __int64 v5;
  __int64 v6;
  __int64 v7;
  __int64 v8;
  __int64 v9;
  __int64 v10;
  __int64 v11;
  unsigned int v12;
  __int64 v13;
  __int64 v14;
  __int64 v15;
  __int64 v16;
  __int64 v17;
  __int64 v18;
  __int64 v19;
  __int64 v20;

  // the parameters after the first 0 are for the way not written: what it reads there could not be told apart
  v1 = unk_7ff73ebd9a00[0];
  if (v1 == -1) {
    UNRECOVERED();
  }
  if (v1 == 0) {
    v2 = dword_7ff73eba4288[0];
    v3 = qword_7ff73ebd99e8[v2];
    if (v3 == 0) {
      v3 = (*(code *)qword_7ff73eba31c8)((*(__int64 *)&off_7ff73eba41c8), 0, 2048,&byte_7ff73eba4290);
      if (v3 == 0) {
        UNRECOVERED();
      }
      v4 = _InterlockedExchange64((__int64 *)&qword_7ff73ebd99e8[v2], v3);
      if (v4 != 0) {
        UNRECOVERED();
      }
      v5 = 0;
      v6 = 0;
    }
    else {
      if (v3 == -1) {
        UNRECOVERED();
      }
      v5 = (__int64)&dword_7ff73eba4288;
      v6 = (__int64)&byte_7ff73eba4290;
    }
    v7 = (*(code *)qword_7ff73eba3040)(v3,&byte_7ff73eba4290, v5, v6);
    if (v7 == 0) {
      UNRECOVERED();
    }
    _InterlockedExchange64((__int64 *)&unk_7ff73ebd9a00, v7);
    v8 = 0;
    v9 = 0;
  }
  else {
    v8 = (__int64)&byte_7ff73eba4290;
    v9 = (__int64)&dword_7ff73eba4288;
  }
  v10 = (*(code *)qword_7ff73eba3318)(&byte_7ff73eb9431c, v8, v9, v8);
  dword_7ff73ebae030 = (int)v10;
  if ((int)v10 == -1) {
    UNRECOVERED();
  }
  v11 = unk_7ff73ebd9a18;
  if (v11 == -1) {
    UNRECOVERED();
  }
  if (v11 == 0) {
    v12 = dword_7ff73eba42c8[0];
    v13 = qword_7ff73ebd99e8[v12];
    if (v13 == 0) {
      v13 = (*(code *)qword_7ff73eba31c8)((*(__int64 *)&off_7ff73eba41c8), 0, 2048,&byte_7ff73eba42d0);
      if (v13 == 0) {
        UNRECOVERED();
      }
      v14 = _InterlockedExchange64((__int64 *)&qword_7ff73ebd99e8[v12], v13);
      if (v14 != 0) {
        UNRECOVERED();
      }
      v15 = 0;
      v16 = 0;
    }
    else {
      if (v13 == -1) {
        UNRECOVERED();
      }
      v15 = (__int64)&dword_7ff73eba42c8;
      v16 = (__int64)&byte_7ff73eba42d0;
    }
    v17 = (*(code *)qword_7ff73eba3040)(v13,&byte_7ff73eba42d0, v15, v16);
    if (v17 == 0) {
      UNRECOVERED();
    }
    _InterlockedExchange64((__int64 *)&unk_7ff73ebd9a18, v17);
    v18 = 0;
    v19 = 0;
  }
  else {
    v18 = (__int64)&dword_7ff73eba42c8;
    v19 = (__int64)&byte_7ff73eba42d0;
  }
  v20 = (*(code *)qword_7ff73eba3318)((unsigned __int64)(unsigned int)v10,&byte_7ff73ebd98d0, v18, v19);
  if ((int)v20 == 0) {
    UNRECOVERED();
  }
  dword_7ff73ebd9948 = -2;
  return (unsigned __int64)v20 & 0xffffffffffffff00ULL | (unsigned __int64)1;
}

// function at 0x4484, read from the machine it runs on
// a way not written: code nobody can read, at 0x4574
// a way not written: code nobody can read, at 0x4604
// a way not written: code nobody can read, at 0x4597
// a way not written: code nobody can read, at 0x4633
// a way not written: code nobody can read, at 0x462b
// a way not written: code nobody can read, at 0x44bd

__int64 sub_7ff73eb94484(unsigned __int64 a1, unsigned __int64 a2, unsigned __int64 a3, unsigned __int64 a4)
{
  __int64 v1;
  unsigned int v2;
  __int64 v3;
  __int64 v4;
  __int64 v5;
  __int64 v6;
  __int64 v7;
  __int64 v8;
  __int64 v9;

  // the parameters after the first 0 are for the way not written: what it reads there could not be told apart
  v1 = unk_7ff73ebd9a20;
  if (v1 == -1) {
    UNRECOVERED();
  }
  if (v1 == 0) {
    v2 = dword_7ff73eba42e0[0];
    v3 = qword_7ff73ebd99e8[v2];
    if (v3 == 0) {
      v3 = (*(code *)qword_7ff73eba31c8)(off_7ff73eba41c8[v2], 0, 2048,&byte_7ff73eba42e8);
      if (v3 == 0) {
        UNRECOVERED();
      }
      v4 = _InterlockedExchange64((__int64 *)&qword_7ff73ebd99e8[v2], v3);
      if (v4 != 0) {
        UNRECOVERED();
      }
      v5 = 0;
      v6 = 0;
    }
    else {
      if (v3 == -1) {
        UNRECOVERED();
      }
      v5 = (__int64)&dword_7ff73eba42e0;
      v6 = (__int64)&byte_7ff73eba42e8;
    }
    v7 = (*(code *)qword_7ff73eba3040)(v3,&byte_7ff73eba42e8, v5, v6);
    if (v7 == 0) {
      UNRECOVERED();
    }
    _InterlockedExchange64((__int64 *)&unk_7ff73ebd9a20, v7);
    v8 = 0;
  }
  else {
    v8 = (__int64)&byte_7ff73eba42e8;
  }
  v9 = (*(code *)qword_7ff73eba3318)(&byte_7ff73ebd9950, 4000, 0, v8);
  if ((int)v9 == 0) {
    UNRECOVERED();
  }
  dword_7ff73ebd9978++;
  return (unsigned __int64)v9 & 0xffffffffffffff00ULL | (unsigned __int64)1;
}

// function at 0x4504, read from the machine it runs on
// a way not written: code nobody can read, at 0x4574
// a way not written: code nobody can read, at 0x4604
// a way not written: code nobody can read, at 0x4597
// a way not written: code nobody can read, at 0x462b
// a way not written: code nobody can read, at 0x4633

__int64 sub_7ff73eb94504(unsigned int a1, _QWORD a2, int *a3, void *a4)
{
  __int64 v1;
  unsigned int v2;
  __int64 v3;
  __int64 v4;
  __int64 v5;

  v1 = unk_7ff73ebd9a00[a1];
  if (v1 == -1) {
    UNRECOVERED();
  }
  if (v1 != 0) {
    return v1;
  }
  if (a3 == a4) {
    UNRECOVERED();
  }
  v2 = (unsigned int)*a3;
  v3 = qword_7ff73ebd99e8[v2];
  if (v3 == 0) {
    v3 = (*(code *)qword_7ff73eba31c8)(off_7ff73eba41c8[v2], 0, 2048, a4);
    if (v3 == 0) {
      UNRECOVERED();
    }
    v4 = _InterlockedExchange64((__int64 *)&qword_7ff73ebd99e8[v2], v3);
    if (v4 != 0) {
      UNRECOVERED();
    }
    a3 = (int *)0x0;
    a4 = (void *)0x0;
  }
  else if (v3 == -1) {
    UNRECOVERED();
  }
  v5 = (*(code *)qword_7ff73eba3040)(v3, a2, a3, a4);
  if (v5 == 0) {
    UNRECOVERED();
  }
  _InterlockedExchange64((__int64 *)&unk_7ff73ebd9a00[a1], v5);
  return v5;
}

// function at 0x4654, read from the machine it runs on
// a way not written: code nobody can read, at 0x468d

__int64 sub_7ff73eb94654(_QWORD a1, unsigned __int64 a2, unsigned __int64 a3, unsigned __int64 a4)
{
  __int64 v1;

  // the parameters after the first 1 are for the way not written: what it reads there could not be told apart
  v1 = sub_7ff73eb94504(0,&byte_7ff73eba4290,&dword_7ff73eba4288,&byte_7ff73eba4290);
  if (v1 == 0) {
    UNRECOVERED();
  }
  return (*(code *)qword_7ff73eba3318)(a1);
}

// function at 0x472c, read from the machine it runs on
// a way not written: code nobody can read, at 0x476c

__int64 sub_7ff73eb9472c(unsigned int a1, _QWORD a2, unsigned __int64 a3, unsigned __int64 a4)
{
  __int64 v1;

  // the parameters after the first 2 are for the way not written: what it reads there could not be told apart
  v1 = sub_7ff73eb94504(3,&byte_7ff73eba42d0,&dword_7ff73eba42c8,&byte_7ff73eba42d0);
  if (v1 == 0) {
    UNRECOVERED();
  }
  return (*(code *)qword_7ff73eba3318)((unsigned __int64)a1, a2);
}

// function at 0x4780, read from the machine it runs on
// a way not written: code nobody can read, at 0x47cb

__int64 sub_7ff73eb94780(_QWORD a1, unsigned int a2, unsigned int a3, unsigned __int64 a4)
{
  __int64 v1;

  // the parameters after the first 3 are for the way not written: what it reads there could not be told apart
  v1 = sub_7ff73eb94504(4,&byte_7ff73eba42e8,&dword_7ff73eba42e0,&byte_7ff73eba42e8);
  if (v1 == 0) {
    UNRECOVERED();
  }
  return (*(code *)qword_7ff73eba3318)(a1,(unsigned __int64)a2,(unsigned __int64)a3);
}

// function at 0x6d00, read from the machine it runs on
// a way not written: code nobody can read, at 0x6d17
// a way not written: code nobody can read, at 0x6d19
// a way not written: code nobody can read, at 0x6d4c

__int64 sub_7ff73eb96d00(_BYTE *a1, __int64 a2, __int64 a3, unsigned __int64 a4)
{
  unsigned __int8 *v1;
  unsigned __int8 v2;

  // the parameters after the first 3 are for the way not written: what it reads there could not be told apart
  // no call of it is known and it sets rdx before it returns: a second value it may give back is not written
  if (a1 == (_BYTE *)0x0) {
    UNRECOVERED();
  }
  if (a2 == 0) {
    UNRECOVERED();
  }
  if (a3 == 0) {
    UNRECOVERED();
  }
  v1 = a1;
  while (true) {
    v2 = v1[a3 - (__int64)a1];
    *v1 = v2;
    if (v2 == 0) {
      break;
    }
    if (a2 == 1) {
      UNRECOVERED();
    }
    a2--;
    v1++;
  }
  return 0;
}

// function at 0x7730, read from the machine it runs on

void sub_7ff73eb97730(int a1)
{

  dword_7ff73ebd9a30 = a1;
  return;
}

// function at 0x7758, read from the machine it runs on

void sub_7ff73eb97758(_QWORD a1)
{

  qword_7ff73ebd9a38 = a1;
  return;
}

// function at 0x77c0, read from the machine it runs on
// a way not written: code nobody can read, at 0x78c0
// a way not written: code nobody can read, at 0x78af
// a way not written: code nobody can read, at 0x7923
// a way not written: code nobody can read, at 0x783c
// a way not written: code nobody can read, at 0x786f

void sub_7ff73eb977c0(_BYTE *a1, void **a2, unsigned __int8 *a3, struct_8 *a4, __int64 *a5)
{
  unsigned __int8 v1;
  unsigned __int8 v2;
  __int64 v3;
  unsigned __int8 *v4;
  unsigned __int8 *v5;
  unsigned __int8 v6;
  unsigned __int8 v7;
  __int64 v8;

  // in the run, nobody used what it leaves in rax or xmm0 when it comes back: it is not said here
  // no call of it is known and it sets rdx before it returns: a second value it may give back is not written
  *a5 = 0;
  a4->f_0 = 1;
  if (a2 != (void **)0x0) {
    *a2 = (void *)a3;
    a2++;
  }
  v1 = 0;
  while (true) {
    if (*a1 == '"') {
      v1 = v1 == 0;
      v2 = 34;
    }
    else {
      (*a5)++;
      if (a3 != (_BYTE *)0x0) {
        *a3 = *a1;
        a3++;
      }
      v2 = *a1;
      v3 = sub_7ff73eb9b310(v2);
      if ((int)v3 != 0) {
        UNRECOVERED();
      }
      if (v2 == 0) {
        UNRECOVERED();
      }
    }
    v4 = a1 + 1;
    if (v1 == 0) {
      if (v2 == ' ') {
        break;
      }
      if (v2 != 9) {
        a1 = v4;
        v1 = 0;
        continue;
      }
LABEL_7ff73eb97864:
      if (a3 != (_BYTE *)0x0) {
        a3[-1] = 0;
      }
      v5 = a1 + 1;
LABEL_7ff73eb97875:
      while (*v5 != 0) {
        while (true) {
          if (*v5 != ' ') {
            v6 = *v5;
            if (v6 != 9) {
              break;
            }
          }
          v5++;
        }
        if (v6 == 0) {
          goto LABEL_7ff73eb97953;
        }
        if (a2 != (void **)0x0) {
          *a2 = (void *)a3;
          a2++;
        }
        a4->f_0++;
        while (true) {
          if (*v5 == '\\') {
            UNRECOVERED();
          }
          if (*v5 == '"') {
            UNRECOVERED();
          }
          v7 = *v5;
          if (v7 == 0) {
            break;
          }
          if (v7 != ' ' && v7 != 9) {
            if (a3 != (_BYTE *)0x0) {
              *a3 = v7;
              a3++;
              v7 = *v5;
            }
            v8 = sub_7ff73eb9b310(v7);
            if ((int)v8 != 0) {
              UNRECOVERED();
            }
            (*a5)++;
            v5++;
            continue;
          }
LABEL_7ff73eb97940:
          if (a3 != (_BYTE *)0x0) {
            *a3 = 0;
            a3++;
          }
          (*a5)++;
          goto LABEL_7ff73eb97875;
        }
        goto LABEL_7ff73eb97940;
      }
LABEL_7ff73eb97953:
      if (a2 != (void **)0x0) {
        *a2 = (void *)0x0;
      }
      a4->f_0++;
      return;
    }
    a1 = v4;
  }
  goto LABEL_7ff73eb97864;
}

// function at 0x7980, read from the machine it runs on
// a way not written: code nobody can read, at 0x79d5

__int64 sub_7ff73eb97980(unsigned __int64 a1, unsigned __int64 a2, unsigned __int64 a3, unsigned __int64 a4)
{
  __int64 v1;

  // the parameters after the first 3 are for the way not written: what it reads there could not be told apart
  if (a1 >= 0x1fffffffffffffffULL) {
    UNRECOVERED();
  }
  if (a2 >= 0xffffffffffffffffULL / a3) {
    UNRECOVERED();
  }
  if (a2 * a3 >= ~(a1 << 3)) {
    UNRECOVERED();
  }
  v1 = sub_7ff73eb99a70((a1 << 3) + a2 * a3, 1, a3);
  sub_7ff73eb999d4(0, 0, 0);
  return v1;
}

// function at 0x79e0, read from the machine it runs on
// a way not written: code nobody can read, at 0x7a08
// a way not written: code nobody can read, at 0x7ae5
// a way not written: code nobody can read, at 0x7a95
// a way not written: code nobody can read, at 0x7a52

__int64 sub_7ff73eb979e0(__int64 a1, _QWORD a2, _QWORD a3, _QWORD a4)
{
  unsigned __int8 *v1;
  __int64 v2;
  __int64 v3;
  _BYTE auStack_res18 [16];

  // how many arguments the function at 0x7ff73eb97980 takes could not be read: it is given what the registers hold
  // how many arguments the function at 0x7ff73eb9a644 takes could not be read: it is given what the registers hold
  if ((int)a1 == 0) {
    return 0;
  }
  if ((int)a1 != 1 && (int)a1 != 2) {
    UNRECOVERED();
  }
  sub_7ff73eb9af60(a1, a2, a3, a4);
  sub_7ff73eb9a644(0,&byte_7ff73ebd9a40, 260, 0);
  v1 = (_BYTE *)off_7ff73ebd9ba0;
  qword_7ff73ebd9b80 = (__int64)&byte_7ff73ebd9a40;
  if (v1 == (_BYTE *)0x0) {
    UNRECOVERED();
  }
  if (*v1 == 0) {
    UNRECOVERED();
  }
  *(__int64 *)auStack_res18 = 0;
  *(__int64 *)((__int64)auStack_res18 + 8) = 0;
  sub_7ff73eb977c0(v1, 0, 0, auStack_res18,(__int64 *)((__int64)auStack_res18 + 8));
  v2 = *(__int64 *)auStack_res18;
  v3 = sub_7ff73eb97980(v2,*(__int64 *)((__int64)auStack_res18 + 8), 1, 0);
  if (v3 == 0) {
    UNRECOVERED();
  }
  sub_7ff73eb977c0(v1, v3, v3 + v2 * 8, auStack_res18,(__int64 *)((__int64)auStack_res18 + 8));
  if ((int)a1 != 1) {
    UNRECOVERED();
  }
  qword_7ff73ebd9b90[0] = v3;
  dword_7ff73ebd9b88[0] = *(int *)auStack_res18 - 1;
  sub_7ff73eb999d4(0, 0, 0);
  return 0;
}

// function at 0x7bdc, read from the machine it runs on
// a way not written: code nobody can read, at 0x7c3f
// a way not written: code nobody can read, at 0x7cd7
// a way not written: code nobody can read, at 0x7ca1

__int64 sub_7ff73eb97bdc(_BYTE *a1, unsigned __int64 a2, unsigned __int64 a3, unsigned __int64 a4)
{
  unsigned __int8 *v1;
  __int64 v2;
  unsigned __int8 v3;
  __int64 v4;
  __int64 *v5;
  __int64 *v6;
  unsigned __int8 v7;
  __int64 v8;
  __int64 v9;
  __int64 v10;

  // how many arguments the function at 0x7ff73eb96d00 takes could not be read: it is given what the registers hold
  // the parameters after the first 1 are for the way not written: what it reads there could not be told apart
  v1 = a1;
  v2 = 0;
  while (*v1 != 0) {
    v3 = *v1;
    v4 = -1;
    while (true) {
      if (v1[v4 + 1] == 0) {
        v1 = v1 + v4 + 2;
        v2 = v3 == '=' ? v2 : v2 + 1;
        break;
      }
      v4++;
    }
  }
  v5 = sub_7ff73eb99a70(v2 + 1, 8, v1);
  if (v5 == (__int64 *)0x0) {
    UNRECOVERED();
  }
  v6 = v5;
  while (*a1 != 0) {
    v7 = *a1;
    for (v8 = -1; a1[v8 + 1] != 0; v8++) {
    }
    if (v7 != '=') {
      v9 = sub_7ff73eb99a70(v8 + 2, 1, 0);
      if (v9 == 0) {
        UNRECOVERED();
      }
      v10 = sub_7ff73eb96d00(v9, v8 + 2, a1, 0);
      if ((int)v10 != 0) {
        UNRECOVERED();
      }
      *v6 = v9;
      sub_7ff73eb999d4(0, 0, 0);
      v6++;
    }
    a1 = a1 + v8 + 2;
  }
  sub_7ff73eb999d4(0, 0, 0);
  return (__int64)v5;
}

// function at 0x7ec8, read from the machine it runs on
// a way not written: code nobody can read, at 0x7ed8

__int64 sub_7ff73eb97ec8(unsigned __int64 a1, unsigned __int64 a2, unsigned __int64 a3, unsigned __int64 a4)
{
  __int64 v1;

  // the parameters after the first 0 are for the way not written: what it reads there could not be told apart
  v1 = qword_7ff73ebd9b60;
  if (v1 == 0) {
    UNRECOVERED();
  }
  return v1;
}

// function at 0x7f18, read from the machine it runs on

void sub_7ff73eb97f18(_QWORD a1, _QWORD a2, _QWORD a3, _QWORD a4)
{

  // in the run, nobody used what it leaves in rax or xmm0 when it comes back: it is not said here
  sub_7ff73eb97b68(a1, a2, a3, a4);
  return;
}

// function at 0x7f20, read from the machine it runs on

void sub_7ff73eb97f20(a1, a2, a3, a4)
__int64 *a1;
void *a2;
__int64 a3;
__int64 a4;

{
  __int64 *v1;
  void *v2;

  // in the run, nobody used what it leaves in rax or xmm0 when it comes back: it is not said here
  v1 = a1;
  v2 = a2;
  while (a1 != a2) {
    if (*a1 != 0) {
      (*(code *)qword_7ff73eba3320)(v1, v2, a3, a4);
      v1 = (__int64 *)0x0;
      v2 = (void *)0x0;
      a3 = 0;
      a4 = 0;
    }
    a1++;
  }
  return;
}

// function at 0x7f64, read from the machine it runs on

__int64 sub_7ff73eb97f64(a1, a2, a3, a4)
__int64 *a1;
void *a2;
__int64 a3;
__int64 a4;

{
  __int64 *v1;
  void *v2;
  __int64 v3;

  v1 = a1;
  v2 = a2;
  while (a1 != a2) {
    if (*a1 != 0) {
      v3 = (*(code *)qword_7ff73eba3320)(v1, v2, a3, a4);
      if ((int)v3 != 0) {
        return v3;
      }
      v1 = (__int64 *)0x0;
      v2 = (void *)0x0;
      a3 = 0;
      a4 = 0;
    }
    a1++;
  }
  return 0;
}

// function at 0x7fac, read from the machine it runs on
// a way not written: code nobody can read, at 0x804c
// a way not written: code nobody can read, at 0x8021
// a way not written: code nobody can read, at 0x8785

void sub_7ff73eb97fac(_QWORD a1, int *a2, struct_9 *a3, int *a4)
{
  unsigned __int64 v1;
  unsigned __int64 v2;
  unsigned __int64 v3;
  unsigned __int8 v4;
  __int64 *v5;
  __int64 v6;
  unsigned __int64 v7;
  __int64 v8;
  unsigned int v9;
  __int64 *v10;
  unsigned __int64 v11;

  // in the run, nobody used what it leaves in rax or xmm0 when it comes back: it is not said here
  sub_7ff73eb9b9d0(*a2);
  if (byte_7ff73ebd9b78 == 0) {
    _InterlockedExchange((int *)&unk_7ff73ebd9b68, 1);
    if (*(int *)a3->f_0 != 0) {
      UNRECOVERED();
    }
    if (qword_7ff73ebd9b70 != (*(_QWORD *)&qword_7ff73ebae028)) {
      UNRECOVERED();
    }
    sub_7ff73eb9b9d0(2);
    v1 = qword_7ff73ebd9bc0[0];
    v2 = (*(_QWORD *)&qword_7ff73ebae028);
    v3 = qword_7ff73ebd9bc8;
    v4 = (unsigned __int8)((unsigned __int8)v2 & 0x3f);
    if (((v1 ^ v2) << 64 - v4 | (v1 ^ v2) >> v4) - 1 < 0xfffffffffffffffeULL) {
      v5 = (__int64 *)((v3 ^ v2) << 64 - v4 | (v3 ^ v2) >> v4);
      v6 = 0;
      v7 = v2;
      v8 = 0;
      v9 = (int)v2 & 0x3f;
      while (true) {
        v10 = v5 - 1;
        if ((unsigned __int64)v10 < ((v1 ^ v2) << 64 - (unsigned __int8)((unsigned __int8)v2 & 0x3f) | (v1 ^ v2) >> (unsigned __int8)((unsigned __int8)v2 & 0x3f))) {
          break;
        }
        if (v5[-1] == v2) {
          v5 = v10;
        }
        else {
          v5[-1] = v2;
          (*(code *)qword_7ff73eba3320)((unsigned __int64)v9, v6, v7, v8);
          v7 = (*(_QWORD *)&qword_7ff73ebae028);
          v11 = qword_7ff73ebd9bc8;
          v8 = (__int64)((qword_7ff73ebd9bc0[0] ^ v7) << 64 - (unsigned __int8)((unsigned __int8)v7 & 0x3f) | (qword_7ff73ebd9bc0[0] ^ v7) >> (unsigned __int8)((unsigned __int8)v7 & 0x3f));
          if (v8 != ((v1 ^ v2) << 64 - (unsigned __int8)((unsigned __int8)v2 & 0x3f) | (v1 ^ v2) >> (unsigned __int8)((unsigned __int8)v2 & 0x3f))) {
            UNRECOVERED();
          }
          v5 = v10;
          v6 = (__int64)&qword_7ff73ebd9bc0;
          v9 = (int)v7 & 0x3f;
          if (((v11 ^ v7) << 64 - (unsigned __int8)((unsigned __int8)v7 & 0x3f) | (v11 ^ v7) >> (unsigned __int8)((unsigned __int8)v7 & 0x3f)) != ((v3 ^ v2) << 64 - (unsigned __int8)((unsigned __int8)v2 & 0x3f) | (v3 ^ v2) >> (unsigned __int8)((unsigned __int8)v2 & 0x3f))) {
            UNRECOVERED();
          }
        }
      }
      if (((v1 ^ v2) << 64 - (unsigned __int8)((unsigned __int8)v2 & 0x3f) | (v1 ^ v2) >> (unsigned __int8)((unsigned __int8)v2 & 0x3f)) != -1) {
        sub_7ff73eb999d4((v1 ^ v2) << 64 - (unsigned __int8)((unsigned __int8)v2 & 0x3f) | (v1 ^ v2) >> (unsigned __int8)((unsigned __int8)v2 & 0x3f), v6, v7);
        v7 = (*(_QWORD *)&qword_7ff73ebae028);
      }
      qword_7ff73ebd9bc0[0] = v7;
      qword_7ff73ebd9bc8 = v7;
      qword_7ff73ebd9bd0 = v7;
    }
    sub_7ff73eb9ba24(2);
    if (*(int *)a3->f_0 == 0) {
      sub_7ff73eb97f20(&byte_7ff73eba3398,&byte_7ff73eba33b8);
    }
    sub_7ff73eb97f20(&byte_7ff73eba33c0,&byte_7ff73eba33c8);
    if (*(int *)a3->f_8 == 0) {
      byte_7ff73ebd9b78 = 1;
      *(_BYTE *)a3->f_10 = 1;
    }
  }
  sub_7ff73eb9ba24(*a4);
  return;
}

// function at 0x7fe4, read from the machine it runs on
// a way not written: code nobody can read, at 0x804c
// a way not written: code nobody can read, at 0x8021
// a way not written: code nobody can read, at 0x8785

void sub_7ff73eb97fe4(struct_10 *a1, unsigned __int64 a2, unsigned __int64 a3, unsigned __int64 a4)
{
  unsigned __int64 v1;
  unsigned __int64 v2;
  unsigned __int64 v3;
  unsigned __int8 v4;
  __int64 *v5;
  __int64 v6;
  unsigned __int64 v7;
  __int64 v8;
  unsigned int v9;
  __int64 *v10;
  unsigned __int64 v11;

  // in the run, nobody used what it leaves in rax or xmm0 when it comes back: it is not said here
  // the parameters after the first 1 are for the way not written: what it reads there could not be told apart
  if (byte_7ff73ebd9b78 != 0) {
    return;
  }
  _InterlockedExchange((int *)&unk_7ff73ebd9b68, 1);
  if (*(int *)a1->f_0 != 0) {
    UNRECOVERED();
  }
  if (qword_7ff73ebd9b70 != (*(_QWORD *)&qword_7ff73ebae028)) {
    UNRECOVERED();
  }
  sub_7ff73eb9b9d0(2);
  v1 = qword_7ff73ebd9bc0[0];
  v2 = (*(_QWORD *)&qword_7ff73ebae028);
  v3 = qword_7ff73ebd9bc8;
  v4 = (unsigned __int8)((unsigned __int8)v2 & 0x3f);
  if (((v1 ^ v2) << 64 - v4 | (v1 ^ v2) >> v4) - 1 < 0xfffffffffffffffeULL) {
    v5 = (__int64 *)((v3 ^ v2) << 64 - v4 | (v3 ^ v2) >> v4);
    v6 = 0;
    v7 = v2;
    v8 = 0;
    v9 = (int)v2 & 0x3f;
    while (true) {
      v10 = v5 - 1;
      if ((unsigned __int64)v10 < ((v1 ^ v2) << 64 - (unsigned __int8)((unsigned __int8)v2 & 0x3f) | (v1 ^ v2) >> (unsigned __int8)((unsigned __int8)v2 & 0x3f))) {
        break;
      }
      if (v5[-1] == v2) {
        v5 = v10;
      }
      else {
        v5[-1] = v2;
        (*(code *)qword_7ff73eba3320)((unsigned __int64)v9, v6, v7, v8);
        v7 = (*(_QWORD *)&qword_7ff73ebae028);
        v11 = qword_7ff73ebd9bc8;
        v8 = (__int64)((qword_7ff73ebd9bc0[0] ^ v7) << 64 - (unsigned __int8)((unsigned __int8)v7 & 0x3f) | (qword_7ff73ebd9bc0[0] ^ v7) >> (unsigned __int8)((unsigned __int8)v7 & 0x3f));
        if (v8 != ((v1 ^ v2) << 64 - (unsigned __int8)((unsigned __int8)v2 & 0x3f) | (v1 ^ v2) >> (unsigned __int8)((unsigned __int8)v2 & 0x3f))) {
          UNRECOVERED();
        }
        v5 = v10;
        v6 = (__int64)&qword_7ff73ebd9bc0;
        v9 = (int)v7 & 0x3f;
        if (((v11 ^ v7) << 64 - (unsigned __int8)((unsigned __int8)v7 & 0x3f) | (v11 ^ v7) >> (unsigned __int8)((unsigned __int8)v7 & 0x3f)) != ((v3 ^ v2) << 64 - (unsigned __int8)((unsigned __int8)v2 & 0x3f) | (v3 ^ v2) >> (unsigned __int8)((unsigned __int8)v2 & 0x3f))) {
          UNRECOVERED();
        }
      }
    }
    if (((v1 ^ v2) << 64 - (unsigned __int8)((unsigned __int8)v2 & 0x3f) | (v1 ^ v2) >> (unsigned __int8)((unsigned __int8)v2 & 0x3f)) != -1) {
      sub_7ff73eb999d4((v1 ^ v2) << 64 - (unsigned __int8)((unsigned __int8)v2 & 0x3f) | (v1 ^ v2) >> (unsigned __int8)((unsigned __int8)v2 & 0x3f), v6, v7);
      v7 = (*(_QWORD *)&qword_7ff73ebae028);
    }
    qword_7ff73ebd9bc0[0] = v7;
    qword_7ff73ebd9bc8 = v7;
    qword_7ff73ebd9bd0 = v7;
  }
  sub_7ff73eb9ba24(2);
  if (*(int *)a1->f_0 == 0) {
    sub_7ff73eb97f20(&byte_7ff73eba3398,&byte_7ff73eba33b8);
  }
  sub_7ff73eb97f20(&byte_7ff73eba33c0,&byte_7ff73eba33c8);
  if (*(int *)a1->f_8 != 0) {
    return;
  }
  byte_7ff73ebd9b78 = 1;
  *(_BYTE *)a1->f_10 = 1;
  return;
}

// function at 0x8178, read from the machine it runs on
// a way not written: code nobody can read, at 0x81ba
// a way not written: code nobody can read, at 0x8210
// a way not written: code nobody can read, at 0x823e
// a way not written: code nobody can read, at 0x81a9

void sub_7ff73eb98178(__int64 a1, _QWORD a2, _QWORD a3, _QWORD a4)
{
  __int64 v1;
  __int64 v2;
  __int64 v3;
  struct_11 var_20;

  v1 = sub_7ff73eb9ba40(a1, a2, a3, a4);
  if ((int)v1 != 1) {
    UNRECOVERED();
  }
  var_20.f_0 = 0;
  v2 = (*(code *)qword_7ff73eba31f0)(0,&byte_7ff73eba4550,&var_20, 0,-2LL);
  v3 = var_20.f_0;
  if ((int)v2 != 0) {
    UNRECOVERED();
  }
  if (v3 == 0) {
    (*(code *)qword_7ff73eba3048)((unsigned __int64)(unsigned int)a1, 0, 0, 0, var_20.f_18);
    UNRECOVERED();
  }
  UNRECOVERED();
}

// function at 0x81ac, read from the machine it runs on
// a way not written: code nobody can read, at 0x81ba

__int64 sub_7ff73eb981ac(_QWORD a1, _QWORD a2, _QWORD a3, _QWORD a4)
{
  __int64 v1;

  v1 = sub_7ff73eb9ba40(a1, a2, a3, a4);
  if ((int)v1 == 1) {
    return (unsigned __int64)v1 & 0xffffffffffffff00ULL | (unsigned __int64)0;
  }
  UNRECOVERED();
}

// function at 0x81dc, read from the machine it runs on
// a way not written: code nobody can read, at 0x8210
// a way not written: code nobody can read, at 0x823e

void sub_7ff73eb981dc(a1, a2, a3, a4)
_QWORD a1;
_QWORD a2;
_QWORD a3;
_QWORD a4;

{
  __int64 v1;
  __int64 v2;
  __int64 auStack_res10 [3];

  // in the run, nobody used what it leaves in rax or xmm0 when it comes back: it is not said here
  auStack_res10[0] = 0;
  v1 = (*(code *)qword_7ff73eba31f0)(0,&byte_7ff73eba4550, auStack_res10, a4,-2LL);
  v2 = auStack_res10[0];
  if ((int)v1 != 0) {
    UNRECOVERED();
  }
  if (v2 == 0) {
    return;
  }
  UNRECOVERED();
}

// function at 0x824c, read from the machine it runs on

void sub_7ff73eb9824c(_QWORD a1)
{

  (*(_QWORD *)&qword_7ff73ebd9b70) = a1;
  return;
}

// function at 0x82c0, read from the machine it runs on
// a way not written: code nobody can read, at 0x8118
// a way not written: code nobody can read, at 0x8162
// a way not written: code nobody can read, at 0x8189

void sub_7ff73eb982c0(unsigned int a1, _QWORD a2, _QWORD a3, _QWORD a4)
{
  typedef struct {
    __int64 f_0;
    int f_8;
    unsigned __int8 unknown_c[4];
    __int64 f_10;
    __int64 f_18;
    __int64 f_20;
    __int64 f_28;
    unsigned __int8 unknown_30[8];
  } LocalFrame;
  struct_14 *v1;
  int v2;
  __int64 v3;
  LocalFrame frame;
  _BYTE auStack_res10 [24];

  // the run never went where it says UNRECOVERED, and the recording does not have what is there
  *(int *)((__int64)auStack_res10 + 8) = 0;
  *(int *)auStack_res10 = 0;
  frame.f_10 = -2;
  v1 = (struct_14 *)(*(code *)qword_7ff73eba3168)(0, 0, 0, a4, frame.f_0,*(__int64 *)((__int64)&frame + 8),-2LL, frame.f_18, frame.f_20, frame.f_28);
  if (v1 != (struct_14 *)0x0 && v1->f_0 == 23117) {
    v2 = v1->f_3c;
    if (*(int *)(v2 + (__int64)v1) == 17744 && (*(_WORD *)(v2 + (__int64)v1 + 24) == 523 && (*(_DWORD *)(v2 + (__int64)v1 + 132) >= 15 && *(int *)(v2 + (__int64)v1 + 248) != 0))) {
      UNRECOVERED();
    }
  }
  *(_BYTE *)((__int64)auStack_res10 + 0x10) = 0;
  frame.f_18 = (__int64)auStack_res10;
  frame.f_20 = (__int64)auStack_res10 + 8;
  frame.f_28 = (__int64)auStack_res10 + 0x10;
  *(int *)((__int64)&frame + 4) = 2;
  frame.f_8 = 2;
  sub_7ff73eb97fac(&frame,(void *)&frame.f_8,(__int64 *)&frame.f_18,(int *)((__int64)&frame + 4));
  if (*(int *)((__int64)auStack_res10 + 8) != 0) {
    UNRECOVERED();
  }
  v3 = sub_7ff73eb981ac((unsigned __int64)a1, 0, 0, 0);
  if ((unsigned __int8)v3 == 0) {
    sub_7ff73eb981dc((unsigned __int64)a1, 0, 0);
    UNRECOVERED();
  }
  UNRECOVERED();
}

// function at 0x82cc, read from the machine it runs on
// a way not written: code nobody can read, at 0x82ef

__int64 sub_7ff73eb982cc(unsigned int a1, unsigned __int64 a2, unsigned __int64 a3, unsigned __int64 a4)
{

  // the parameters after the first 1 are for the way not written: what it reads there could not be told apart
  if ((a1 - 16384 & 0xffff3fffU) != 0) {
    UNRECOVERED();
  }
  if (a1 == 0xc000) {
    UNRECOVERED();
  }
  _InterlockedExchange((int *)&unk_7ff73ebd9e54, a1);
  return 0;
}

// function at 0x830c, read from the machine it runs on

__int64 sub_7ff73eb9830c(_QWORD a1, _QWORD a2, _QWORD a3, _QWORD a4)
{
  __int64 v1;
  __int64 v2;

  v1 = (*(code *)qword_7ff73eba31f8)(a1, a2, a3, a4);
  (*(__int64 *)&off_7ff73ebd9ba0) = v1;
  v2 = (*(code *)qword_7ff73eba3200)();
  qword_7ff73ebd9ba8 = v2;
  return (unsigned __int64)v2 & 0xffffffffffffff00ULL | (unsigned __int64)1;
}

// function at 0x8334, read from the machine it runs on

__int64 sub_7ff73eb98334(void)
{

  return (__int64)&dword_7ff73ebd9b88;
}

// function at 0x833c, read from the machine it runs on

__int64 sub_7ff73eb9833c(void)
{

  return (__int64)&qword_7ff73ebd9b90;
}

// function at 0x8344, read from the machine it runs on
// a way not written: code nobody can read, at 0x8387

void sub_7ff73eb98344(_QWORD a1, int *a2, _QWORD a3, int *a4)
{
  __int64 *v1;

  // in the run, nobody used what it leaves in rax or xmm0 when it comes back: it is not said here
  sub_7ff73eb9b9d0(*a2);
  for (v1 = (__int64 *)&qword_7ff73ebd9bf8; (__int64)v1 != (__int64)&off_7ff73ebd9c00; v1++) {
    if (*v1 != (__int64)&byte_7ff73ebae060) {
      UNRECOVERED();
    }
  }
  sub_7ff73eb9ba24(*a4);
  return;
}

// function at 0x83c0, read from the machine it runs on

void sub_7ff73eb983c0(void)
{
  int auStack_res8 [8];

  auStack_res8[2] = 4;
  auStack_res8[4] = 4;
  sub_7ff73eb98344(auStack_res8, auStack_res8 + 4, auStack_res8, auStack_res8 + 2);
  return;
}

// function at 0x83f0, read from the machine it runs on
// a way not written: code nobody can read, at 0x8417
// a way not written: code nobody can read, at 0x8449

void sub_7ff73eb983f0(__int64 a1, unsigned __int64 a2, unsigned __int64 a3, unsigned __int64 a4)
{

  // in the run, nobody used what it leaves in rax or xmm0 when it comes back: it is not said here
  // the parameters after the first 1 are for the way not written: what it reads there could not be told apart
  sub_7ff73eb99674(a1);
  if ((int)a1 == -1) {
    UNRECOVERED();
  }
  if ((int)a1 == 0) {
    return;
  }
  UNRECOVERED();
}

// function at 0x8490, read from the machine it runs on

__int64 sub_7ff73eb98490(void)
{

  return (__int64)&byte_7ff73ebd9bb8;
}

// function at 0x8498, read from the machine it runs on
// a way not written: code nobody can read, at 0x85b2
// a way not written: code nobody can read, at 0x86a4

__int64 sub_7ff73eb98498(_QWORD a1, struct_22 *a2, struct_16 *a3, int *a4)
{
  struct_17 *v1;
  unsigned __int64 v2;
  unsigned __int64 v3;
  unsigned __int64 v4;
  unsigned __int8 v5;
  unsigned __int64 v6;
  __int64 *v7;
  __int64 *v8;
  unsigned __int8 *v9;
  unsigned __int8 v10;
  __int64 v11;
  unsigned __int64 v12;
  __int64 v13;
  __int64 v14;
  unsigned __int64 v15;
  __int64 v16;
  unsigned __int8 v17;
  __int64 v18;
  __int64 v19;
  unsigned __int64 v20;
  __int64 v21;
  __int64 v22;
  __int64 v23;
  unsigned __int8 v24;
  __int64 v25;
  unsigned __int64 v26;
  __int64 v27;
  __int64 v28;
  unsigned __int8 *v29;
  void *v30;
  unsigned __int64 v31;
  unsigned __int64 v32;
  unsigned __int64 v33;

  sub_7ff73eb9b9d0(a2->f_0);
  v1 = *(void **)a3->f_0;
  if (v1 == (struct_17 *)0x0) {
    UNRECOVERED();
  }
  v2 = (*(_QWORD *)&qword_7ff73ebae028);
  v3 = (unsigned __int64)v1->f_0;
  v4 = (unsigned __int64)v1->f_8;
  v5 = (unsigned __int8)((unsigned __int8)v2 & 0x3f);
  v6 = (unsigned __int64)v1->f_10;
  v7 = (__int64 *)((v3 ^ v2) << 64 - v5 | (v3 ^ v2) >> v5);
  v8 = (__int64 *)((v4 ^ v2) << 64 - v5 | (v4 ^ v2) >> v5);
  v9 = (_BYTE *)((v6 ^ v2) << 64 - v5 | (v6 ^ v2) >> v5);
  if (v8 == (__int64 *)v9) {
    v10 = (unsigned __int8)((unsigned __int8)v2 & 0x3f);
    v11 = (__int64)v9 - (__int64)v7;
    v12 = (unsigned __int64)(v11 >> 3);
    v13 = (__int64)min(v12, 512) + (__int64)v12;
    v14 = (__int64)((v6 ^ v2) << 64 - v10 | (v6 ^ v2) >> v10) - (__int64)((v3 ^ v2) << 64 - v10 | (v3 ^ v2) >> v10);
    v15 = (unsigned __int64)(v14 >> 3);
    v16 = (__int64)min(v15, 512) + (__int64)v15;
    if ((v16 == 0 ? 32 : (unsigned __int64)v16) < v15) {
      UNRECOVERED();
    }
    v17 = (unsigned __int8)((unsigned __int8)v2 & 0x3f);
    v18 = (__int64)((v3 ^ v2) << 64 - v17 | (v3 ^ v2) >> v17);
    v19 = (__int64)((v6 ^ v2) << 64 - v17 | (v6 ^ v2) >> v17) - v18;
    v20 = (unsigned __int64)(v19 >> 3);
    v21 = (__int64)min(v20, 512) + (__int64)v20;
    v7 = sub_7ff73eb9ce18(v18, v21 == 0 ? 32 : v21, 8,(v4 ^ v2) << 64 - v17 | (v4 ^ v2) >> v17);
    sub_7ff73eb999d4(0, 0, 0);
    if (v7 == (__int64 *)0x0) {
      UNRECOVERED();
    }
    v22 = (__int64)(*(_QWORD *)&qword_7ff73ebae028);
    v8 = v7 + v12;
    v23 = (v13 == 0 ? 32 : v13) * 8;
    v9 = (_BYTE *)((__int64)v7 + v23);
    v24 = (unsigned __int8)((unsigned __int8)v2 & 0x3f);
    v25 = (__int64)((v6 ^ v2) << 64 - v24 | (v6 ^ v2) >> v24) - (__int64)((v3 ^ v2) << 64 - v24 | (v3 ^ v2) >> v24);
    v26 = (unsigned __int64)(v25 >> 3);
    v27 = (__int64)min(v26, 512) + (__int64)v26;
    v28 = (v27 == 0 ? 32 : v27) * 8;
    v29 = (_BYTE *)((__int64)v7 + v28);
    v30 = (void *)((__int64)v7 + v26 * 8);
    if ((v29 < v30 ? 0 : (__int64)((unsigned __int64)v29 - (unsigned __int64)v30 + 7 >> 3)) == 0) {
      v2 = v22;
    }
    else {
      __stosq(v8, v22, v9 < (_BYTE *)v8 ? 0 : (__int64)((unsigned __int64)v9 - (unsigned __int64)v8 + 7 >> 3));
      v2 = (*(_QWORD *)&qword_7ff73ebae028);
    }
  }
  *v8 = (*(_QWORD *)a3->f_8 << 64 - (unsigned __int8)(64 - ((int)v2 & 0x3f) & 0x3f) | *(_QWORD *)a3->f_8 >> (unsigned __int8)(64 - ((int)v2 & 0x3f) & 0x3f)) ^ v2;
  v31 = (*(_QWORD *)&qword_7ff73ebae028);
  *(__int64 *)*(void **)a3->f_0 = ((unsigned __int64)v7 << 64 - (unsigned __int8)(64 - ((int)v31 & 0x3f) & 0x3f) | (unsigned __int64)v7 >> (unsigned __int8)(64 - ((int)v31 & 0x3f) & 0x3f)) ^ v31;
  v32 = (*(_QWORD *)&qword_7ff73ebae028);
  *(__int64 *)((__int64)*(void **)a3->f_0 + 8) = ((unsigned __int64)v8 + 8 << 64 - (unsigned __int8)(64 - ((int)v32 & 0x3f) & 0x3f) | (unsigned __int64)v8 + 8 >> (unsigned __int8)(64 - ((int)v32 & 0x3f) & 0x3f)) ^ v32;
  v33 = (*(_QWORD *)&qword_7ff73ebae028);
  *(__int64 *)((__int64)*(void **)a3->f_0 + 0x10) = ((unsigned __int64)v9 << 64 - (unsigned __int8)(64 - ((int)v33 & 0x3f) & 0x3f) | (unsigned __int64)v9 >> (unsigned __int8)(64 - ((int)v33 & 0x3f) & 0x3f)) ^ v33;
  sub_7ff73eb9ba24(*a4);
  return 0;
}

// function at 0x84d4, read from the machine it runs on
// a way not written: code nobody can read, at 0x86e6
// a way not written: code nobody can read, at 0x8785

__int64 sub_7ff73eb984d4(_QWORD a1, int *a2, struct_24 *a3, int *a4)
{
  struct_18 *v1;
  unsigned __int64 v2;
  unsigned __int64 v3;
  unsigned __int64 v4;
  unsigned __int8 v5;
  __int64 *v6;
  struct_18 *v7;
  unsigned __int64 v8;
  __int64 v9;
  unsigned int v10;
  __int64 *v11;
  unsigned __int64 v12;

  sub_7ff73eb9b9d0(*a2);
  v1 = a3->f_0->f_0;
  if (v1 == (struct_18 *)0x0) {
    UNRECOVERED();
  }
  v2 = (unsigned __int64)v1->f_0;
  v3 = (*(_QWORD *)&qword_7ff73ebae028);
  v4 = (unsigned __int64)v1->f_8;
  v5 = (unsigned __int8)((unsigned __int8)v3 & 0x3f);
  if (((v2 ^ v3) << 64 - v5 | (v2 ^ v3) >> v5) - 1 < 0xfffffffffffffffeULL) {
    v6 = (__int64 *)((v4 ^ v3) << 64 - v5 | (v4 ^ v3) >> v5);
    v7 = (struct_18 *)0x0;
    v8 = v3;
    v9 = 0;
    v10 = (int)v3 & 0x3f;
    while (true) {
      v11 = v6 - 1;
      if ((unsigned __int64)v11 < ((v2 ^ v3) << 64 - (unsigned __int8)((unsigned __int8)v3 & 0x3f) | (v2 ^ v3) >> (unsigned __int8)((unsigned __int8)v3 & 0x3f))) {
        break;
      }
      if (v6[-1] == v3) {
        v6 = v11;
      }
      else {
        v6[-1] = v3;
        (*(code *)qword_7ff73eba3320)((unsigned __int64)v10, v7, v8, v9);
        v8 = (*(_QWORD *)&qword_7ff73ebae028);
        v7 = a3->f_0->f_0;
        v12 = (unsigned __int64)v7->f_8;
        v9 = (__int64)(((unsigned __int64)v7->f_0 ^ v8) << 64 - (unsigned __int8)((unsigned __int8)v8 & 0x3f) | ((unsigned __int64)v7->f_0 ^ v8) >> (unsigned __int8)((unsigned __int8)v8 & 0x3f));
        if (v9 != ((v2 ^ v3) << 64 - (unsigned __int8)((unsigned __int8)v3 & 0x3f) | (v2 ^ v3) >> (unsigned __int8)((unsigned __int8)v3 & 0x3f))) {
          UNRECOVERED();
        }
        v6 = v11;
        v10 = (int)v8 & 0x3f;
        if (((v12 ^ v8) << 64 - (unsigned __int8)((unsigned __int8)v8 & 0x3f) | (v12 ^ v8) >> (unsigned __int8)((unsigned __int8)v8 & 0x3f)) != ((v4 ^ v3) << 64 - (unsigned __int8)((unsigned __int8)v3 & 0x3f) | (v4 ^ v3) >> (unsigned __int8)((unsigned __int8)v3 & 0x3f))) {
          UNRECOVERED();
        }
      }
    }
    if (((v2 ^ v3) << 64 - (unsigned __int8)((unsigned __int8)v3 & 0x3f) | (v2 ^ v3) >> (unsigned __int8)((unsigned __int8)v3 & 0x3f)) != -1) {
      sub_7ff73eb999d4((v2 ^ v3) << 64 - (unsigned __int8)((unsigned __int8)v3 & 0x3f) | (v2 ^ v3) >> (unsigned __int8)((unsigned __int8)v3 & 0x3f), v7, v8);
      v8 = (*(_QWORD *)&qword_7ff73ebae028);
    }
    a3->f_0->f_0->f_0 = (void *)v8;
    a3->f_0->f_0->f_8 = (void *)v8;
    a3->f_0->f_0->f_10 = (void *)v8;
  }
  sub_7ff73eb9ba24(*a4);
  return 0;
}

// function at 0x8510, read from the machine it runs on
// a way not written: code nobody can read, at 0x85b2
// a way not written: code nobody can read, at 0x86a4

__int64 sub_7ff73eb98510(struct_19 *a1, unsigned __int64 a2, unsigned __int64 a3, unsigned __int64 a4)
{
  struct_20 *v1;
  unsigned __int64 v2;
  unsigned __int64 v3;
  unsigned __int64 v4;
  unsigned __int8 v5;
  unsigned __int64 v6;
  __int64 *v7;
  __int64 *v8;
  unsigned __int8 *v9;
  unsigned __int8 v10;
  __int64 v11;
  unsigned __int64 v12;
  __int64 v13;
  __int64 v14;
  unsigned __int64 v15;
  __int64 v16;
  unsigned __int8 v17;
  __int64 v18;
  __int64 v19;
  unsigned __int64 v20;
  __int64 v21;
  unsigned __int8 v22;
  __int64 v23;
  unsigned __int64 v24;
  __int64 v25;
  __int64 v26;
  __int64 v27;
  unsigned __int8 *v28;
  void *v29;
  unsigned __int64 v30;
  unsigned __int64 v31;
  unsigned __int64 v32;

  // the parameters after the first 1 are for the way not written: what it reads there could not be told apart
  v1 = *(void **)a1->f_0;
  if (v1 == (struct_20 *)0x0) {
    UNRECOVERED();
  }
  v2 = (*(_QWORD *)&qword_7ff73ebae028);
  v3 = (unsigned __int64)v1->f_0;
  v4 = (unsigned __int64)v1->f_8;
  v5 = (unsigned __int8)((unsigned __int8)v2 & 0x3f);
  v6 = (unsigned __int64)v1->f_10;
  v7 = (__int64 *)((v3 ^ v2) << 64 - v5 | (v3 ^ v2) >> v5);
  v8 = (__int64 *)((v4 ^ v2) << 64 - v5 | (v4 ^ v2) >> v5);
  v9 = (_BYTE *)((v6 ^ v2) << 64 - v5 | (v6 ^ v2) >> v5);
  if (v8 == (__int64 *)v9) {
    v10 = (unsigned __int8)((unsigned __int8)v2 & 0x3f);
    v11 = (__int64)v9 - (__int64)v7;
    v12 = (unsigned __int64)(v11 >> 3);
    v13 = (__int64)min(v12, 512) + (__int64)v12;
    v14 = (__int64)((v6 ^ v2) << 64 - v10 | (v6 ^ v2) >> v10) - (__int64)((v3 ^ v2) << 64 - v10 | (v3 ^ v2) >> v10);
    v15 = (unsigned __int64)(v14 >> 3);
    v16 = (__int64)min(v15, 512) + (__int64)v15;
    if ((v16 == 0 ? 32 : (unsigned __int64)v16) < v15) {
      UNRECOVERED();
    }
    v17 = (unsigned __int8)((unsigned __int8)v2 & 0x3f);
    v18 = (__int64)((v3 ^ v2) << 64 - v17 | (v3 ^ v2) >> v17);
    v19 = (__int64)((v6 ^ v2) << 64 - v17 | (v6 ^ v2) >> v17) - v18;
    v20 = (unsigned __int64)(v19 >> 3);
    v21 = (__int64)min(v20, 512) + (__int64)v20;
    v7 = sub_7ff73eb9ce18(v18, v21 == 0 ? 32 : v21, 8,(v4 ^ v2) << 64 - v17 | (v4 ^ v2) >> v17);
    sub_7ff73eb999d4(0, 0, 0);
    if (v7 == (__int64 *)0x0) {
      UNRECOVERED();
    }
    v22 = (unsigned __int8)((unsigned __int8)v2 & 0x3f);
    v23 = (__int64)((v6 ^ v2) << 64 - v22 | (v6 ^ v2) >> v22) - (__int64)((v3 ^ v2) << 64 - v22 | (v3 ^ v2) >> v22);
    v24 = (unsigned __int64)(v23 >> 3);
    v25 = (__int64)min(v24, 512) + (__int64)v24;
    v2 = (*(_QWORD *)&qword_7ff73ebae028);
    v8 = v7 + v12;
    v26 = (v13 == 0 ? 32 : v13) * 8;
    v9 = (_BYTE *)((__int64)v7 + v26);
    v27 = (v25 == 0 ? 32 : v25) * 8;
    v28 = (_BYTE *)((__int64)v7 + v27);
    v29 = (void *)((__int64)v7 + v24 * 8);
    if ((v28 < v29 ? 0 : (__int64)((unsigned __int64)v28 - (unsigned __int64)v29 + 7 >> 3)) != 0) {
      __stosq(v8, v2, v9 < (_BYTE *)v8 ? 0 : (__int64)((unsigned __int64)v9 - (unsigned __int64)v8 + 7 >> 3));
      v2 = (*(_QWORD *)&qword_7ff73ebae028);
    }
  }
  *v8 = (*(_QWORD *)a1->f_8 << 64 - (unsigned __int8)(64 - ((int)v2 & 0x3f) & 0x3f) | *(_QWORD *)a1->f_8 >> (unsigned __int8)(64 - ((int)v2 & 0x3f) & 0x3f)) ^ v2;
  v30 = (*(_QWORD *)&qword_7ff73ebae028);
  *(__int64 *)*(void **)a1->f_0 = ((unsigned __int64)v7 << 64 - (unsigned __int8)(64 - ((int)v30 & 0x3f) & 0x3f) | (unsigned __int64)v7 >> (unsigned __int8)(64 - ((int)v30 & 0x3f) & 0x3f)) ^ v30;
  v31 = (*(_QWORD *)&qword_7ff73ebae028);
  *(__int64 *)((__int64)*(void **)a1->f_0 + 8) = ((unsigned __int64)v8 + 8 << 64 - (unsigned __int8)(64 - ((int)v31 & 0x3f) & 0x3f) | (unsigned __int64)v8 + 8 >> (unsigned __int8)(64 - ((int)v31 & 0x3f) & 0x3f)) ^ v31;
  v32 = (*(_QWORD *)&qword_7ff73ebae028);
  *(__int64 *)((__int64)*(void **)a1->f_0 + 0x10) = ((unsigned __int64)v9 << 64 - (unsigned __int8)(64 - ((int)v32 & 0x3f) & 0x3f) | (unsigned __int64)v9 >> (unsigned __int8)(64 - ((int)v32 & 0x3f) & 0x3f)) ^ v32;
  return 0;
}

// function at 0x86c0, read from the machine it runs on
// a way not written: code nobody can read, at 0x86e6
// a way not written: code nobody can read, at 0x8785

__int64 sub_7ff73eb986c0(void **a1, struct_21 *a2, _QWORD a3, __int64 a4)
{
  struct_21 *v1;
  unsigned __int64 v2;
  unsigned __int64 v3;
  unsigned __int64 v4;
  unsigned __int8 v5;
  __int64 *v6;
  unsigned __int64 v7;
  unsigned int v8;
  __int64 *v9;
  unsigned __int64 v10;

  v1 = *(void **)*a1;
  if (v1 == (struct_21 *)0x0) {
    UNRECOVERED();
  }
  v2 = (unsigned __int64)v1->f_0;
  v3 = (*(_QWORD *)&qword_7ff73ebae028);
  v4 = (unsigned __int64)v1->f_8;
  v5 = (unsigned __int8)((unsigned __int8)v3 & 0x3f);
  if (((v2 ^ v3) << 64 - v5 | (v2 ^ v3) >> v5) - 1 >= 0xfffffffffffffffeULL) {
    return 0;
  }
  v6 = (__int64 *)((v4 ^ v3) << 64 - v5 | (v4 ^ v3) >> v5);
  v7 = v3;
  v8 = (int)v3 & 0x3f;
  while (true) {
    v9 = v6 - 1;
    if ((unsigned __int64)v9 < ((v2 ^ v3) << 64 - (unsigned __int8)((unsigned __int8)v3 & 0x3f) | (v2 ^ v3) >> (unsigned __int8)((unsigned __int8)v3 & 0x3f))) {
      break;
    }
    if (v6[-1] == v3) {
      v6 = v9;
    }
    else {
      v6[-1] = v3;
      (*(code *)qword_7ff73eba3320)((unsigned __int64)v8, a2, v7, a4);
      v7 = (*(_QWORD *)&qword_7ff73ebae028);
      a2 = *(void **)*a1;
      v10 = (unsigned __int64)a2->f_8;
      a4 = (__int64)(((unsigned __int64)a2->f_0 ^ v7) << 64 - (unsigned __int8)((unsigned __int8)v7 & 0x3f) | ((unsigned __int64)a2->f_0 ^ v7) >> (unsigned __int8)((unsigned __int8)v7 & 0x3f));
      if (a4 != ((v2 ^ v3) << 64 - (unsigned __int8)((unsigned __int8)v3 & 0x3f) | (v2 ^ v3) >> (unsigned __int8)((unsigned __int8)v3 & 0x3f))) {
        UNRECOVERED();
      }
      v6 = v9;
      v8 = (int)v7 & 0x3f;
      if (((v10 ^ v7) << 64 - (unsigned __int8)((unsigned __int8)v7 & 0x3f) | (v10 ^ v7) >> (unsigned __int8)((unsigned __int8)v7 & 0x3f)) != ((v4 ^ v3) << 64 - (unsigned __int8)((unsigned __int8)v3 & 0x3f) | (v4 ^ v3) >> (unsigned __int8)((unsigned __int8)v3 & 0x3f))) {
        UNRECOVERED();
      }
    }
  }
  if (((v2 ^ v3) << 64 - (unsigned __int8)((unsigned __int8)v3 & 0x3f) | (v2 ^ v3) >> (unsigned __int8)((unsigned __int8)v3 & 0x3f)) != -1) {
    sub_7ff73eb999d4((v2 ^ v3) << 64 - (unsigned __int8)((unsigned __int8)v3 & 0x3f) | (v2 ^ v3) >> (unsigned __int8)((unsigned __int8)v3 & 0x3f), a2, v7);
    v7 = (*(_QWORD *)&qword_7ff73ebae028);
  }
  *(_QWORD *)*(void **)*a1 = v7;
  *(_QWORD *)((__int64)*(void **)*a1 + 8) = v7;
  *(_QWORD *)((__int64)*(void **)*a1 + 0x10) = v7;
  return 0;
}

// function at 0x87e0, read from the machine it runs on

__int64 sub_7ff73eb987e0(_QWORD a1)
{
  typedef struct {
    int f_0;
    unsigned __int8 unknown_4[4];
    __int64 f_8;
    __int64 *f_10;
    unsigned __int8 unknown_18[16];
  } LocalFrame;
  LocalFrame frame;
  _BYTE auStack_res8 [32];

  *(_QWORD *)((__int64)auStack_res8 + 8) = a1;
  *(__int64 *)auStack_res8 = (__int64)&qword_7ff73ebd9bc0;
  frame.f_8 = (__int64)auStack_res8;
  frame.f_10 = (__int64 *)((__int64)auStack_res8 + 8);
  *(int *)((__int64)auStack_res8 + 0x18) = 2;
  frame.f_0 = 2;
  return sub_7ff73eb98498((__int64)auStack_res8 + 0x10,&frame,(__int64 *)&frame.f_8,(int *)((__int64)auStack_res8 + 0x18));
}

// function at 0x87f0, read from the machine it runs on

void sub_7ff73eb987f0(_QWORD a1)
{
  struct_24 var_18;
  _BYTE auStack_res8 [32];

  // in the run, nobody used what it leaves in rax or xmm0 when it comes back: it is not said here
  *(_QWORD *)auStack_res8 = a1;
  var_18.f_8 = -2;
  var_18.f_0 = auStack_res8;
  *(int *)((__int64)auStack_res8 + 0x10) = 2;
  *(int *)((__int64)auStack_res8 + 0x18) = 2;
  sub_7ff73eb984d4((__int64)auStack_res8 + 8,(int *)((__int64)auStack_res8 + 0x18),&var_18,(int *)((__int64)auStack_res8 + 0x10));
  return;
}

// function at 0x8834, read from the machine it runs on
// a way not written: code nobody can read, at 0x8839

__int64 sub_7ff73eb98834(struct_26 *a1, unsigned __int64 a2, unsigned __int64 a3, unsigned __int64 a4)
{
  __int64 v1;

  // the parameters after the first 1 are for the way not written: what it reads there could not be told apart
  if (a1 == (struct_26 *)0x0) {
    UNRECOVERED();
  }
  if (a1->f_0 != a1->f_10) {
    return 0;
  }
  v1 = qword_7ff73ebae028;
  a1->f_0 = (void *)v1;
  a1->f_8 = (void *)v1;
  a1->f_10 = (void *)v1;
  return 0;
}

// function at 0x88b8, read from the machine it runs on

__int64 sub_7ff73eb988b8(_QWORD a1, _QWORD a2, _QWORD a3, _QWORD a4)
{

  // how many arguments the function at 0x7ff73eb98834 takes could not be read: it is given what the registers hold
  sub_7ff73eb98834(&qword_7ff73ebd9bc0, a2, a3, a4);
  return (unsigned __int64)sub_7ff73eb98834(&byte_7ff73ebd9bd8, a2, a3, a4) & 0xffffffffffffff00ULL | (unsigned __int64)1;
}

// function at 0x88ec, read from the machine it runs on

__int64 sub_7ff73eb988ec(void)
{
  __int64 v1;

  v1 = qword_7ff73ebae028;
  qword_7ff73ebd9bf0 = v1;
  sub_7ff73eb9cfb4(v1);
  sub_7ff73eb9d0a4(v1);
  sub_7ff73eb97758(v1);
  sub_7ff73eb9824c(v1);
  return 1;
}

// function at 0x89d0, read from the machine it runs on

__int64 sub_7ff73eb989d0(void)
{

  return sub_7ff73eb9ced8(&off_7ff73eba45a0,&byte_7ff73eba46a0);
}

// function at 0x8d80, read from the machine it runs on

void sub_7ff73eb98d80(_QWORD a1)
{

  (*(_QWORD *)&qword_7ff73ebd9bf0) = a1;
  return;
}

// function at 0x9080, read from the machine it runs on
// a way not written: code nobody can read, at 0x909f
// a way not written: code nobody can read, at 0x90ba

void sub_7ff73eb99080(struct_41 *a1, _QWORD a2, unsigned __int64 a3, unsigned __int64 a4)
{
  __int64 v1;

  // in the run, nobody used what it leaves in rax or xmm0 when it comes back: it is not said here
  // the parameters after the first 2 are for the way not written: what it reads there could not be told apart
  a1->f_18 = 0;
  if (a2 != 0) {
    UNRECOVERED();
  }
  if (dword_7ff73ebd9bb0 != 0) {
    UNRECOVERED();
  }
  v1 = qword_7ff73ebae1c0;
  a1->f_8 = (_BYTE *)qword_7ff73ebae1b8;
  a1->f_10 = (_BYTE *)v1;
  return;
}

// function at 0x92fc, read from the machine it runs on

void sub_7ff73eb992fc(_QWORD a1, int *a2, void **a3, int *a4)
{
  int *v1;

  // in the run, nobody used what it leaves in rax or xmm0 when it comes back: it is not said here
  sub_7ff73eb9b9d0(*a2);
  v1 = (int *)*(void **)((__int64)*(void **)*a3 + 0x88);
  _InterlockedExchangeAdd((int *)v1, 1);
  sub_7ff73eb9ba24(*a4);
  return;
}

// function at 0x937c, read from the machine it runs on
// a way not written: code nobody can read, at 0x9628

void sub_7ff73eb9937c(_QWORD a1, int *a2, struct_28 *a3, struct_30 *a4)
{
  __int64 v1;
  struct_29 *v2;

  // in the run, nobody used what it leaves in rax or xmm0 when it comes back: it is not said here
  // how many arguments the function at 0x7ff73eb9c480 takes could not be read: it is given what the registers hold
  sub_7ff73eb9b9d0(*a2);
  v1 = *(__int64 *)*(void **)a3->f_8;
  v2 = *(void **)a3->f_0;
  if (v2->f_90 != (struct_56 *)0x0) {
    UNRECOVERED();
  }
  v2->f_90 = (struct_56 *)v1;
  if (v1 != 0) {
    sub_7ff73eb9c480(v1, v1, 0, 0);
  }
  sub_7ff73eb9ba24(a4->f_0);
  return;
}

// function at 0x9424, read from the machine it runs on

void sub_7ff73eb99424(struct_32 *a1)
{
  typedef struct {
    int f_0;
    int f_4;
    struct_32 *f_8;
    __int64 f_10;
    void **f_18;
    void **f_20;
    __int64 *f_28;
    unsigned __int8 unknown_30[8];
  } LocalFrame;
  LocalFrame frame;
  int auStack_res10 [6];

  frame.f_8 = a1;
  frame.f_18 = (void **)&frame.f_8;
  auStack_res10[2] = 5;
  auStack_res10[4] = 5;
  frame.f_20 = (void **)&frame.f_8;
  frame.f_28 = (__int64 *)&frame.f_10;
  frame.f_0 = 4;
  frame.f_4 = 4;
  frame.f_10 = (__int64)&qword_7ff73ebd9bf8;
  a1->f_28 = 1;
  frame.f_8->f_0 = &byte_7ff73eba4400;
  frame.f_8->f_3a8 = 1;
  frame.f_8->f_88 = &byte_7ff73ebae1d0;
  frame.f_8->f_bc = 67;
  frame.f_8->f_1c2 = 67;
  frame.f_8->f_3a0 = 0;
  sub_7ff73eb992fc(auStack_res10, auStack_res10 + 4,(void **)&frame.f_18, auStack_res10 + 2);
  sub_7ff73eb9937c(auStack_res10,(int *)&frame.f_4,(void **)&frame.f_20,&frame);
  return;
}

// function at 0x960c, read from the machine it runs on
// a way not written: code nobody can read, at 0x9628

void sub_7ff73eb9960c(struct_33 *a1, _QWORD a2, _QWORD a3, _QWORD a4)
{

  // in the run, nobody used what it leaves in rax or xmm0 when it comes back: it is not said here
  // how many arguments the function at 0x7ff73eb9c480 takes could not be read: it is given what the registers hold
  if (a1->f_90 != (struct_56 *)0x0) {
    UNRECOVERED();
  }
  a1->f_90 = (struct_56 *)a2;
  if (a2 == 0) {
    return;
  }
  sub_7ff73eb9c480(a2, a2, a3, a4);
  return;
}

// function at 0x9674, read from the machine it runs on
// a way not written: code nobody can read, at 0x9741
// a way not written: code nobody can read, at 0x96af
// a way not written: code nobody can read, at 0x96b5

__int64 sub_7ff73eb99674(a1, a2, a3, a4)
_QWORD a1;
_QWORD a2;
_QWORD a3;
_QWORD a4;

{
  __int64 v1;
  unsigned int v2;
  __int64 v3;

  v1 = (*(code *)qword_7ff73eba3090)(a1, a2, a3, a4);
  v2 = dword_7ff73ebae058;
  if (v2 == -1) {
    UNRECOVERED();
  }
  v3 = sub_7ff73eb9cbe4((unsigned __int64)v2);
  if (v3 == 0) {
    UNRECOVERED();
  }
  (*(code *)qword_7ff73eba3178)((unsigned __int64)(unsigned int)v1);
  if ((v3 == -1 ? 0 : v3) == 0) {
    UNRECOVERED();
  }
  return v3 == -1 ? 0 : v3;
}

// function at 0x9748, read from the machine it runs on
// a way not written: code nobody can read, at 0x97e4
// a way not written: code nobody can read, at 0x976e
// a way not written: code nobody can read, at 0x9774

__int64 sub_7ff73eb99748(unsigned __int64 a1, unsigned __int64 a2, unsigned __int64 a3, unsigned __int64 a4)
{
  unsigned int v1;
  __int64 v2;

  // the parameters after the first 0 are for the way not written: what it reads there could not be told apart
  v1 = dword_7ff73ebae058;
  if (v1 == -1) {
    UNRECOVERED();
  }
  v2 = sub_7ff73eb9cbe4((unsigned __int64)v1);
  if (v2 == 0) {
    UNRECOVERED();
  }
  if (v2 == -1) {
    UNRECOVERED();
  }
  return v2;
}

// function at 0x97ec, read from the machine it runs on
// a way not written: code nobody can read, at 0x981d
// a way not written: code nobody can read, at 0x9878
// a way not written: code nobody can read, at 0x9aa1
// a way not written: code nobody can read, at 0x983a

__int64 sub_7ff73eb997ec(a1, a2, a3, a4)
_QWORD a1;
_QWORD a2;
_QWORD a3;
_QWORD a4;

{
  __int64 v1;
  unsigned int v2;
  __int64 v3;
  __int64 v4;
  __int64 v5;
  __int64 v6;

  v1 = (*(code *)qword_7ff73eba3090)(a1, a2, a3, a4);
  v2 = dword_7ff73ebae058;
  if (v2 != -1) {
    v3 = sub_7ff73eb9cbe4((unsigned __int64)v2);
    if (v3 != 0) {
      UNRECOVERED();
    }
    v2 = dword_7ff73ebae058;
    SECOND_GIVEN();
  }
  v4 = sub_7ff73eb9cbec((unsigned __int64)v2,-1LL);
  if ((int)v4 == 0) {
    UNRECOVERED();
  }
  v5 = (*(code *)qword_7ff73eba3210)(qword_7ff73ebda408, 8, 968, 0,(unsigned __int64)(unsigned int)v1, sub_7ff73eb9984e);
  if (v5 == 0) {
    UNRECOVERED();
  }
  v6 = sub_7ff73eb9cbec((unsigned __int64)dword_7ff73ebae058, v5);
  if ((int)v6 == 0) {
    UNRECOVERED();
  }
  sub_7ff73eb99424(v5);
  (*(code *)qword_7ff73eba3178)((unsigned __int64)(unsigned int)v1);
  return v5;
}

// function at 0x9974, read from the machine it runs on
// a way not written: code nobody can read, at 0x999d
// a way not written: code nobody can read, at 0x998f

__int64 sub_7ff73eb99974(_QWORD a1, _QWORD a2, _QWORD a3, _QWORD a4)
{
  __int64 v1;
  __int64 v2;

  v1 = sub_7ff73eb9cbd4(&byte_7ff73eb994f4, a2, a3, a4);
  (*(int *)&dword_7ff73ebae058) = (int)v1;
  if ((int)v1 == -1) {
    UNRECOVERED();
  }
  v2 = sub_7ff73eb997ec();
  if (v2 == 0) {
    UNRECOVERED();
  }
  return (unsigned __int64)v2 & 0xffffffffffffff00ULL | (unsigned __int64)1;
}

// function at 0x99d4, read from the machine it runs on
// a way not written: code nobody can read, at 0x99f4

__int64 sub_7ff73eb999d4(a1, a2, a3, a4)
_QWORD a1;
_QWORD a2;
_QWORD a3;
_QWORD a4;

{
  __int64 v1;

  if (a1 == 0) {
    return 0;
  }
  v1 = (*(code *)qword_7ff73eba3208)(qword_7ff73ebda408, 0, a1, a4);
  if ((int)v1 == 0) {
    UNRECOVERED();
  }
  return v1;
}

// function at 0x9a10, read from the machine it runs on
// a way not written: code nobody can read, at 0x9a5b
// a way not written: code nobody can read, at 0x9a2d

__int64 sub_7ff73eb99a10(a1, a2, a3, a4)
unsigned __int64 a1;
_QWORD a2;
_QWORD a3;
_QWORD a4;

{
  __int64 v1;

  if (a1 >= 0xffffffffffffffe1ULL) {
    UNRECOVERED();
  }
  v1 = (*(code *)qword_7ff73eba3210)(qword_7ff73ebda408, 0, a1 == 0 ? 1 : (__int64)a1, a4);
  if (v1 == 0) {
    UNRECOVERED();
  }
  return v1;
}

// function at 0x9a70, read from the machine it runs on
// a way not written: code nobody can read, at 0x9ad2
// a way not written: code nobody can read, at 0x9aa1

__int64 sub_7ff73eb99a70(a1, a2, a3, a4)
unsigned __int64 a1;
unsigned __int64 a2;
_QWORD a3;
_QWORD a4;

{
  __int64 v1;
  __int64 v2;

  if (a1 != 0 && 0xffffffffffffffe0ULL / a1 < a2) {
    UNRECOVERED();
  }
  v1 = (__int64)a1 * (__int64)a2;
  v2 = (*(code *)qword_7ff73eba3210)(qword_7ff73ebda408, 8, v1 == 0 ? 1 : v1, a4);
  if (v2 == 0) {
    UNRECOVERED();
  }
  return v2;
}

// function at 0xa528, read from the machine it runs on
// a way not written: code nobody can read, at 0xb3bf
// a way not written: code nobody can read, at 0xb409
// a way not written: code nobody can read, at 0xa5ca
// a way not written: code nobody can read, at 0xb3ae
// a way not written: code nobody can read, at 0xa5e9
// a way not written: code nobody can read, at 0xb3ed
// a way not written: code nobody can read, at 0xa56c
// a way not written: code nobody can read, at 0xa54c

__int64 sub_7ff73eb9a528(_WORD *a1, struct_34 *a2, _QWORD a3, unsigned int a4)
{
  __int64 v1;
  unsigned __int64 v2;
  __int64 v3;
  __int64 v4;
  int v5;
  int v6;

  if (a1 == (_WORD *)0x0) {
    UNRECOVERED();
  }
  if (*a1 == 0) {
    UNRECOVERED();
  }
  if (a4 >= 50230) {
    UNRECOVERED();
  }
  if (a4 >= 50220 && a4 <= 50229) {
    UNRECOVERED();
  }
  if (a4 == 42) {
    UNRECOVERED();
  }
  if (a4 == 65000 || a4 == 65001) {
    UNRECOVERED();
  }
  v1 = (*(code *)qword_7ff73eba3250)((unsigned __int64)a4, 0, a1, 0xffffffffLL, 0LL, 0LL, 0LL, 0LL);
  if ((int)v1 == 0) {
    UNRECOVERED();
  }
  v2 = (unsigned __int64)a2->f_18;
  if (v2 < (int)v1) {
    UNRECOVERED();
  }
  v3 = (__int64)a2->f_10;
  if (a4 == 50229) {
    UNRECOVERED();
  }
  v4 = (*(code *)qword_7ff73eba3250)((unsigned __int64)a4, 0, a1, 0xffffffffLL, v3,(unsigned __int64)(unsigned int)v2, 0LL, 0LL);
  v5 = (int)v4;
  if (v5 == 0) {
    UNRECOVERED();
  }
  v6 = (int)v4;
  a2->f_20 = (__int64)v6 - 1;
  return 0;
}

// function at 0xa644, read from the machine it runs on
// a way not written: code nobody can read, at 0xa71b
// a way not written: code nobody can read, at 0xa5ca
// a way not written: code nobody can read, at 0xa5e9
// a way not written: code nobody can read, at 0xa56c
// a way not written: code nobody can read, at 0xa6fa
// a way not written: code nobody can read, at 0xa6dc
// a way not written: code nobody can read, at 0xa689

void sub_7ff73eb9a644(_QWORD a1, _QWORD a2, unsigned int a3, unsigned __int64 a4)
{
  typedef struct {
    __int64 f_0;
    __int64 f_8;
    unsigned __int8 unknown_10[32];
    struct_36 *f_30;
    unsigned __int8 unknown_38[8];
    unsigned __int8 f_40;
    unsigned __int8 unknown_41[7];
    __int64 f_48;
    __int64 f_50;
    __int64 f_58;
    __int64 f_60;
    __int64 f_68;
    unsigned __int8 f_70;
    unsigned __int8 unknown_71[15];
    unsigned __int16 f_80;
    unsigned __int8 unknown_82[526];
    __int64 f_290;
    unsigned __int8 unknown_298[16];
  } LocalFrame;
  __int64 v1;
  __int64 v2;
  __int64 v3;
  unsigned __int64 v4;
  __int64 v5;
  LocalFrame frame;

  // in the run, nobody used what it leaves in rax or xmm0 when it comes back: it is not said here
  // how many arguments the function at 0x7ff73eb99080 takes could not be read: it is given what the registers hold
  // how many arguments the function at 0x7ff73eb9caa4 takes could not be read: it is given what the registers hold
  // the parameters after the first 3 are for the way not written: what it reads there could not be told apart
  frame.f_290 = qword_7ff73ebae028 ^ (__int64)&frame;
  v1 = (*(code *)qword_7ff73eba30c0)(a1,(_WORD *)&frame.f_80, 261);
  if ((int)v1 == 0) {
    UNRECOVERED();
  }
  frame.f_68 = 0;
  frame.f_48 = a2;
  frame.f_50 = a3;
  frame.f_60 = a3;
  frame.f_58 = a2;
  frame.f_70 = 0;
  sub_7ff73eb99080((__int64)&frame + 0x28, 0, 0, 0);
  if (frame.f_30->f_c == 65001) {
    UNRECOVERED();
  }
  v2 = sub_7ff73eb9caa4((__int64)&frame + 0x28, 0, 0, 65001);
  if ((int)v2 == 0) {
    UNRECOVERED();
  }
  if (frame.f_40 != 0) {
    UNRECOVERED();
  }
  frame.f_0 = a2;
  frame.f_8 = (__int64)&frame + 0x100;
  if (frame.f_80 == 0) {
    UNRECOVERED();
  }
  v3 = (*(code *)qword_7ff73eba3250)(0, 0,(_WORD *)&frame.f_80, 0xffffffffLL, 0LL, 0LL, 0LL, 0LL,(unsigned __int64)a3, sub_7ff73eb9a73d, a2,(__int64)&frame + 0x100);
  if ((int)v3 == 0) {
    UNRECOVERED();
  }
  v4 = (unsigned __int64)frame.f_60;
  if (v4 < (int)v3) {
    UNRECOVERED();
  }
  v5 = (*(code *)qword_7ff73eba3250)(0, 0,(_WORD *)&frame.f_80, 0xffffffffLL, a2,(unsigned __int64)(unsigned int)v4, 0LL, 0LL,(unsigned __int64)a3, sub_7ff73eb9a73d, frame.f_0, frame.f_8);
  if ((int)v5 == 0) {
    UNRECOVERED();
  }
  return;
}

// function at 0xa768, read from the machine it runs on
// a way not written: code nobody can read, at 0xa80e
// a way not written: code nobody can read, at 0xa81b
// a way not written: code nobody can read, at 0xa8af
// a way not written: code nobody can read, at 0xa8bc
// a way not written: code nobody can read, at 0xa8e2

void sub_7ff73eb9a768(_QWORD a1, int *a2, struct_37 *a3, int *a4)
{
  struct_39 *v1;
  struct_40 *v2;
  unsigned __int8 *v3;
  __int64 v4;
  __int64 v5;
  __int64 v6;
  __int64 v7;
  __int64 v8;
  __int64 v9;
  __int64 v10;
  __int64 v11;
  __int64 v12;
  struct_39 *v13;
  __int64 *v14;
  __int64 *v15;
  __int64 v16;
  __int64 v17;
  __int64 v18;
  __int64 v19;
  __int64 v20;
  __int64 v21;
  __int64 v22;
  __int64 v23;
  __int64 v24;
  struct_39 *v25;
  int v26;
  struct_39 *v27;

  // in the run, nobody used what it leaves in rax or xmm0 when it comes back: it is not said here
  sub_7ff73eb9b9d0(*a2);
  v1 = *(void **)((__int64)*(void **)a3->f_0 + 0x88);
  v2 = off_7ff73ebd9c00;
  if (v2 == (struct_40 *)0x0) {
    UNRECOVERED();
  }
  if ((__int64)v1 == -24) {
    UNRECOVERED();
  }
  v3 = (_BYTE *)&v1->f_18;
  for (v4 = 2; v4 != 0; v4--) {
    v5 = *(__int64 *)(v3 + 8);
    v2->f_0 = *(__int64 *)v3;
    v2->f_8 = v5;
    v6 = *(__int64 *)(v3 + 24);
    v2->f_10 = *(__int64 *)(v3 + 16);
    v2->f_18 = v6;
    v7 = *(__int64 *)(v3 + 40);
    v2->f_20 = *(__int64 *)(v3 + 32);
    v2->f_28 = v7;
    v8 = *(__int64 *)(v3 + 56);
    v2->f_30 = *(__int64 *)(v3 + 48);
    v2->f_38 = v8;
    v9 = *(__int64 *)(v3 + 72);
    v2->f_40 = *(__int64 *)(v3 + 64);
    v2->f_48 = v9;
    v10 = *(__int64 *)(v3 + 88);
    v2->f_50 = *(__int64 *)(v3 + 80);
    v2->f_58 = v10;
    v11 = *(__int64 *)(v3 + 104);
    v2->f_60 = *(__int64 *)(v3 + 96);
    v2->f_68 = v11;
    v12 = *(__int64 *)(v3 + 120);
    v2->f_70 = *(__int64 *)(v3 + 112);
    v2->f_78 = v12;
    v3 += 128;
    v2 = (struct_40 *)&v2->f_80;
  }
  *(_BYTE *)v2 = *v3;
  v13 = *(void **)((__int64)*(void **)a3->f_0 + 0x88);
  v14 = (__int64 *)off_7ff73ebd9c08;
  if (v14 == (__int64 *)0x0) {
    UNRECOVERED();
  }
  if ((__int64)v13 == -281) {
    UNRECOVERED();
  }
  v15 = (__int64 *)&v13->f_119;
  for (v16 = 2; v16 != 0; v16--) {
    v17 = v15[1];
    *v14 = *v15;
    v14[1] = v17;
    v18 = v15[3];
    v14[2] = v15[2];
    v14[3] = v18;
    v19 = v15[5];
    v14[4] = v15[4];
    v14[5] = v19;
    v20 = v15[7];
    v14[6] = v15[6];
    v14[7] = v20;
    v21 = v15[9];
    v14[8] = v15[8];
    v14[9] = v21;
    v22 = v15[11];
    v14[10] = v15[10];
    v14[11] = v22;
    v23 = v15[13];
    v14[12] = v15[12];
    v14[13] = v23;
    v24 = v15[15];
    v14[14] = v15[14];
    v14[15] = v24;
    v15 += 16;
    v14 += 16;
  }
  v25 = *(void **)*(void **)a3->f_8;
  v26 = _InterlockedExchangeAdd((int *)&v25->f_0,-1);
  if (v26 == 1) {
    UNRECOVERED();
  }
  *(__int64 *)*(void **)a3->f_8 = *(__int64 *)((__int64)*(void **)a3->f_0 + 0x88);
  v27 = *(void **)((__int64)*(void **)a3->f_0 + 0x88);
  _InterlockedExchangeAdd((int *)&v27->f_0, 1);
  sub_7ff73eb9ba24(*a4);
  return;
}

// function at 0xa938, read from the machine it runs on
// a way not written: code nobody can read, at 0xa988
// a way not written: code nobody can read, at 0xa958
// a way not written: code nobody can read, at 0xa9a1

__int64 sub_7ff73eb9a938(unsigned int a1, _QWORD a2, _QWORD a3, _QWORD a4)
{
  __int64 v1;
  struct_41 var_28;

  // how many arguments the function at 0x7ff73eb99080 takes could not be read: it is given what the registers hold
  sub_7ff73eb99080(&var_28, 0, a3, a4);
  dword_7ff73ebd9c18 = 0;
  if (a1 == -2) {
    UNRECOVERED();
  }
  if (a1 == -3) {
    dword_7ff73ebd9c18 = 1;
    v1 = (*(code *)qword_7ff73eba3238)(&var_28, 0, a3, a4, var_28.f_0, var_28.f_8, var_28.f_10);
    a1 = (unsigned int)v1;
  }
  else if (a1 == -4) {
    UNRECOVERED();
  }
  if (var_28.f_18 == 0) {
    return a1;
  }
  UNRECOVERED();
}

// function at 0xaa50, read from the machine it runs on
// a way not written: code nobody can read, at 0xaac7
// a way not written: code nobody can read, at 0xb34c
// a way not written: code nobody can read, at 0xc3bd
// a way not written: code nobody can read, at 0x11b8a
// a way not written: code nobody can read, at 0xc395
// a way not written: code nobody can read, at 0xc42a
// a way not written: code nobody can read, at 0xc363
// a way not written: code nobody can read, at 0xb348
// a way not written: code nobody can read, at 0xb337
// a way not written: code nobody can read, at 0xc330
// a way not written: code nobody can read, at 0xabd4
// a way not written: the stack is not known where it calls, at 0xc3e4
// a way not written: code nobody can read, at 0xc42c
// a way not written: it came back in the run, and never does here
// UNRECOVERED
// function at 0xac38, read from the machine it runs on
// a way not written: code nobody can read, at 0xaecb
// a way not written: code nobody can read, at 0xaefa
// a way not written: code nobody can read, at 0xb269
// a way not written: code nobody can read, at 0xaca3
// a way not written: code nobody can read, at 0xac8a
// a way not written: code nobody can read, at 0xaf5a
// a way not written: code nobody can read, at 0x3fec
// a way not written: code nobody can read, at 0x4100
// a way not written: code nobody can read, at 0x41c0
// a way not written: code nobody can read, at 0xb167
// a way not written: code nobody can read, at 0xb060
// a way not written: code nobody can read, at 0xb173
// a way not written: code nobody can read, at 0xb17b
// a way not written: code nobody can read, at 0xae04
// a way not written: code nobody can read, at 0xadcd
// a way not written: code nobody can read, at 0xb0c9
// a way not written: it depends on what nobody knows
// UNRECOVERED
// function at 0xaea8, read from the machine it runs on
// a way not written: code nobody can read, at 0xaecb
// a way not written: code nobody can read, at 0xaefa
// a way not written: code nobody can read, at 0xaf5a

void sub_7ff73eb9aea8(struct_49 *a1, __int64 *a2, _QWORD a3, _QWORD a4)
{
  __int64 v1;

  // in the run, nobody used what it leaves in rax or xmm0 when it comes back: it is not said here
  if ((a1->f_3a8 & dword_7ff73ebae7b0) != 0) {
    UNRECOVERED();
  }
  (*(code *)qword_7ff73eba3180)(&byte_7ff73ebd9ce8, a2, a3, a4);
  v1 = a1->f_88;
  if (v1 != *a2) {
    UNRECOVERED();
  }
  (*(code *)qword_7ff73eba3188)(&byte_7ff73ebd9ce8);
  if (v1 == 0) {
    UNRECOVERED();
  }
  return;
}

// function at 0xaf60, read from the machine it runs on

__int64 sub_7ff73eb9af60(_QWORD a1, _QWORD a2, _QWORD a3, _QWORD a4)
{
  __int64 v1;
  __int64 v2;

  // how many arguments the function at 0x7ff73eb99748 takes could not be read: it is given what the registers hold
  // how many arguments the function at 0x7ff73eb9ac38 takes could not be read: it is given what the registers hold
  if (byte_7ff73ebd9c1c != 0) {
    return 1;
  }
  (*(__int64 *)&off_7ff73ebd9c08) = (__int64)&byte_7ff73ebae510;
  qword_7ff73ebd9c10[0] = (__int64)&byte_7ff73ebae1d0;
  (*(__int64 *)&off_7ff73ebd9c00) = (__int64)&byte_7ff73ebae400;
  v1 = sub_7ff73eb99748(&byte_7ff73ebae400, a2, a3, a4);
  v2 = sub_7ff73eb9ac38(0xfffffffdLL, 1, v1,&qword_7ff73ebd9c10);
  byte_7ff73ebd9c1c = 1;
  return (unsigned __int64)v2 & 0xffffffffffffff00ULL | (unsigned __int64)1;
}

// function at 0xafdc, read from the machine it runs on
// a way not written: code nobody can read, at 0xb269
// a way not written: code nobody can read, at 0x3fec
// a way not written: code nobody can read, at 0x4100
// a way not written: code nobody can read, at 0x41c0
// a way not written: code nobody can read, at 0xb167
// a way not written: code nobody can read, at 0xb060
// a way not written: code nobody can read, at 0xb173
// a way not written: code nobody can read, at 0xb17b
// a way not written: code nobody can read, at 0xb0c9

__int64 sub_7ff73eb9afdc(int a1, struct_51 *a2, _QWORD a3, _QWORD a4)
{
  typedef struct {
    unsigned __int8 unknown_0[32];
    int f_20;
    unsigned __int8 unknown_24[4];
    __int64 f_28;
    __int64 f_30;
    __int64 f_38;
    unsigned __int8 unknown_40[40];
  } LocalFrame;
  __int64 v1;
  int *v2;
  unsigned int v3;
  __int64 v4;
  __int64 v5;
  unsigned __int8 *v6;
  unsigned __int64 v7;
  __int64 v8;
  unsigned __int8 *v9;
  unsigned __int64 v10;
  int v11;
  unsigned __int8 *v12;
  unsigned __int8 *v13;
  unsigned __int8 *v14;
  int v15;
  LocalFrame frame;

  // how many arguments the function at 0x7ff73eb9aa50 takes could not be read: it is given what the registers hold
  // where it goes at 0x7ff73eb940a4 is what the run did: it stops if it is anything else
  frame.f_38 = qword_7ff73ebae028 ^ (__int64)&frame;
  v1 = sub_7ff73eb9a938(a1, a2, a3, a4);
  if ((int)v1 == 0) {
    UNRECOVERED();
  }
  v2 = (int *)&dword_7ff73ebae620;
  v3 = 0;
  while (true) {
    if (*v2 == (int)v1) {
      UNRECOVERED();
    }
    if (v3 + 1 >= 5) {
      break;
    }
    v2 += 12;
    v3++;
  }
  if ((int)v1 == 65000) {
    UNRECOVERED();
  }
  v4 = (*(code *)qword_7ff73eba3230)((unsigned __int64)(unsigned __int16)v1);
  if ((int)v4 == 0) {
    UNRECOVERED();
  }
  if ((int)v1 == 65001) {
    UNRECOVERED();
  }
  v5 = (*(code *)qword_7ff73eba3248)((unsigned __int64)(unsigned int)v1,(void *)&frame.f_20);
  if ((int)v5 == 0) {
    UNRECOVERED();
  }
  v6 = (_BYTE *)&a2->f_18;
  if ((*(_DWORD *)&dword_7ff73ebae008) < 3) {
    UNRECOVERED();
  }
  v7 = (*(_QWORD *)&qword_7ff73ebae010);
  if (v7 <= 257 && v7 != 257) {
    UNRECOVERED();
  }
  v8 = (__int64)v6 & 0x1f;
  v9 = (_BYTE *)((__int64)v6 - (v8 - 32));
  v10 = (unsigned __int64)v8 + 225;
  if (((unsigned __int64)a2 + 0x18 & 0x1f) + 225 >= 257) {
    if ((unsigned __int64)qword_7ff73ebae018 < ((unsigned __int64)a2 + 0x18 & 0x1f) + 225) {
      UNRECOVERED();
    }
    do {
      *(__int64 *)v9 = 0;
      *(__int64 *)(v9 + 8) = 0;
      *(__int64 *)(v9 + 16) = 0;
      *(__int64 *)(v9 + 24) = 0;
      *(__int64 *)(v9 + 32) = 0;
      *(__int64 *)(v9 + 40) = 0;
      *(__int64 *)(v9 + 48) = 0;
      *(__int64 *)(v9 + 56) = 0;
      *(__int64 *)(v9 + 64) = 0;
      *(__int64 *)(v9 + 72) = 0;
      *(__int64 *)(v9 + 80) = 0;
      *(__int64 *)(v9 + 88) = 0;
      *(__int64 *)(v9 + 96) = 0;
      *(__int64 *)(v9 + 104) = 0;
      *(__int64 *)(v9 + 112) = 0;
      *(__int64 *)(v9 + 120) = 0;
      *(__int64 *)(v9 + 128) = 0;
      *(__int64 *)(v9 + 136) = 0;
      *(__int64 *)(v9 + 144) = 0;
      *(__int64 *)(v9 + 152) = 0;
      *(__int64 *)(v9 + 160) = 0;
      *(__int64 *)(v9 + 168) = 0;
      *(__int64 *)(v9 + 176) = 0;
      *(__int64 *)(v9 + 184) = 0;
      *(__int64 *)(v9 + 192) = 0;
      *(__int64 *)(v9 + 200) = 0;
      *(__int64 *)(v9 + 208) = 0;
      *(__int64 *)(v9 + 216) = 0;
      *(__int64 *)(v9 + 224) = 0;
      *(__int64 *)(v9 + 232) = 0;
      *(__int64 *)(v9 + 240) = 0;
      *(__int64 *)(v9 + 248) = 0;
      v9 += 256;
      v10 -= 256;
    } while (v10 >= 256);
  }
  v11 = dword_7ff73ebdd040[v10 + 31 >> 5];
  if (v11 != 16561) {
    if (v11 != 16551) {
      __debugbreak();
    }
    v12 = v9 + (v10 + 31 & 0xffffffffffffffe0ULL);
    *(__int64 *)(v12 - 256) = 0;
    *(__int64 *)(v12 - 248) = 0;
    *(__int64 *)(v12 - 240) = 0;
    *(__int64 *)(v12 - 232) = 0;
  }
  v13 = v9 + (v10 + 31 & 0xffffffffffffffe0ULL);
  *(__int64 *)(v13 - 224) = 0;
  *(__int64 *)(v13 - 216) = 0;
  *(__int64 *)(v13 - 208) = 0;
  *(__int64 *)(v13 - 200) = 0;
  *(__int64 *)(v13 - 192) = 0;
  *(__int64 *)(v13 - 184) = 0;
  *(__int64 *)(v13 - 176) = 0;
  *(__int64 *)(v13 - 168) = 0;
  *(__int64 *)(v13 - 160) = 0;
  *(__int64 *)(v13 - 152) = 0;
  *(__int64 *)(v13 - 144) = 0;
  *(__int64 *)(v13 - 136) = 0;
  *(__int64 *)(v13 - 128) = 0;
  *(__int64 *)(v13 - 120) = 0;
  *(__int64 *)(v13 - 112) = 0;
  *(__int64 *)(v13 - 104) = 0;
  *(__int64 *)(v13 - 96) = 0;
  *(__int64 *)(v13 - 88) = 0;
  *(__int64 *)(v13 - 80) = 0;
  *(__int64 *)(v13 - 72) = 0;
  *(__int64 *)(v13 - 64) = 0;
  *(__int64 *)(v13 - 56) = 0;
  *(__int64 *)(v13 - 48) = 0;
  *(__int64 *)(v13 - 40) = 0;
  v14 = v9 + v10;
  *(__int64 *)(v14 - 32) = 0;
  *(__int64 *)(v14 - 24) = 0;
  *(__int64 *)(v14 - 16) = 0;
  *(__int64 *)(v14 - 8) = 0;
  a2->f_18 = 0;
  a2->f_20 = 0;
  a2->f_28 = 0;
  a2->f_30 = 0;
  v15 = frame.f_20;
  a2->f_4 = (int)v1;
  a2->f_220 = 0;
  if (v15 == 2) {
    UNRECOVERED();
  }
  a2->f_8 = 0;
  memset((__int64)a2 + 0xc, 0, 12);
  sub_7ff73eb9aa50(a2,-((__int64)a2 + 0x18 & 0x1f) + 32, v10, v10 + 31 & 0xffffffffffffffe0ULL,*(__int64 *)((__int64)&frame + 0x20), frame.f_28, frame.f_30);
  return 0;
}

// function at 0xb310, read from the machine it runs on

__int64 sub_7ff73eb9b310(unsigned __int8 a1)
{

  return sub_7ff73eb9b29c(0, a1, 0, 4);
}

// function at 0xb324, read from the machine it runs on
// a way not written: code nobody can read, at 0xb34c
// a way not written: code nobody can read, at 0xb348
// a way not written: code nobody can read, at 0xb337

__int64 sub_7ff73eb9b324(__int64 a1, _QWORD a2, _QWORD a3, _QWORD a4)
{

  if ((unsigned int)a1 >= 50230) {
    UNRECOVERED();
  }
  if ((unsigned int)a1 >= 50220 && (unsigned int)a1 <= 50229) {
    UNRECOVERED();
  }
  if ((int)a1 == 42) {
    UNRECOVERED();
  }
  return (*(code *)qword_7ff73eba3058)(a1, a2, a3, a4);
}

// function at 0xb380, read from the machine it runs on
// a way not written: code nobody can read, at 0xb3bf
// a way not written: code nobody can read, at 0xb409
// a way not written: code nobody can read, at 0xb3ed
// a way not written: code nobody can read, at 0xb3ae

__int64 sub_7ff73eb9b380(__int64 a1, unsigned __int64 a2, _QWORD a3, unsigned int a4)
{

  if ((unsigned int)a1 >= 50230) {
    UNRECOVERED();
  }
  if ((unsigned int)a1 >= 50220 && (unsigned int)a1 <= 50229) {
    UNRECOVERED();
  }
  if ((int)a1 == 42) {
    UNRECOVERED();
  }
  if ((int)a1 != 65000 && (int)a1 != 65001) {
    return (*(code *)qword_7ff73eba3250)(a1, a2 & 0xffffff7fULL, a3,(unsigned __int64)a4);
  }
  UNRECOVERED();
}

// function at 0xb430, read from the machine it runs on
// a way not written: code nobody can read, at 0xb459
// a way not written: code nobody can read, at 0xb503
// a way not written: code nobody can read, at 0xb4d3
// a way not written: code nobody can read, at 0xb4b8

__int64 sub_7ff73eb9b430(a1, a2, a3, a4)
_QWORD a1;
_QWORD a2;
_QWORD a3;
_QWORD a4;

{
  unsigned __int16 *v1;
  unsigned __int16 *v2;
  __int64 v3;
  __int64 v4;
  __int64 v5;
  __int64 v6;

  v1 = (_WORD *)(*(code *)qword_7ff73eba3258)(a1, a2, a3, a4);
  if (v1 == (_WORD *)0x0) {
    UNRECOVERED();
  }
  v2 = v1;
  while (*v2 != 0) {
    v3 = -1;
    while (true) {
      if (v2[v3 + 1] == 0) {
        v2 = v2 + v3 + 2;
        break;
      }
      v3++;
    }
  }
  v4 = sub_7ff73eb9b380(0, 0, v1,(int)((__int64)v2 - (__int64)v1 + 2 >> 1));
  if ((int)v4 == 0) {
    UNRECOVERED();
  }
  v5 = sub_7ff73eb99a10((__int64)(int)v4, 0, 0);
  if (v5 == 0) {
    UNRECOVERED();
  }
  v6 = sub_7ff73eb9b380(0, 0, v1,(int)((__int64)v2 - (__int64)v1 + 2 >> 1));
  if ((int)v6 == 0) {
    UNRECOVERED();
  }
  sub_7ff73eb999d4(0, 0, 0);
  (*(code *)qword_7ff73eba3260)(v1, 0, 0, 0, v5,(unsigned __int64)(unsigned int)v4, 0LL, 0LL);
  return v5;
}

// function at 0xb988, read from the machine it runs on
// a way not written: code nobody can read, at 0xb9c1

__int64 sub_7ff73eb9b988(_QWORD a1, _QWORD a2, _QWORD a3, __int64 a4)
{
  unsigned int v1;
  __int64 v2;

  // how many arguments the function at 0x7ff73eb9cbf4 takes could not be read: it is given what the registers hold
  v1 = 0;
  while (true) {
    v2 = sub_7ff73eb9cbf4((unsigned __int64)v1 * 40 + (__int64)&byte_7ff73ebd9c20, 4000, 0, a4);
    if ((int)v2 == 0) {
      break;
    }
    dword_7ff73ebd9e50++;
    v1++;
    a4 = 0;
    if (v1 >= 14) {
      return (unsigned __int64)v2 & 0xffffffffffffff00ULL | (unsigned __int64)1;
    }
  }
  UNRECOVERED();
}

// function at 0xb9d0, read from the machine it runs on

void sub_7ff73eb9b9d0(a1, a2, a3, a4)
int a1;
_QWORD a2;
_QWORD a3;
_QWORD a4;

{

  // in the run, nobody used what it leaves in rax or xmm0 when it comes back: it is not said here
  (*(code *)qword_7ff73eba3180)((__int64)a1 * 40 + (__int64)&byte_7ff73ebd9c20, a2, a3, a4);
  return;
}

// function at 0xba24, read from the machine it runs on

__int64 sub_7ff73eb9ba24(a1, a2, a3, a4)
int a1;
_QWORD a2;
_QWORD a3;
_QWORD a4;

{

  return (*(code *)qword_7ff73eba3188)((__int64)a1 * 40 + (__int64)&byte_7ff73ebd9c20, a2, a3, a4);
}

// function at 0xba40, read from the machine it runs on

__int64 sub_7ff73eb9ba40(_QWORD a1, _QWORD a2, _QWORD a3, _QWORD a4)
{
  int auStack_res8 [8];

  // how many arguments the function at 0x7ff73eb9ca4c takes could not be read: it is given what the registers hold
  auStack_res8[0] = 0;
  if (*(int *)((__int64)*(void **)(__readgsqword(96) + 32) + 8) >= 0) {
    sub_7ff73eb9ca4c(auStack_res8, a2, a3, a4);
    if (auStack_res8[0] == 1) {
      return 0;
    }
  }
  return 1;
}

// function at 0xba7c, read from the machine it runs on

struct_53 * sub_7ff73eb9ba7c(_QWORD a1, _QWORD a2, _QWORD a3)
{
  struct_53 *v1;
  unsigned __int8 *v2;
  unsigned __int8 *v3;
  unsigned int v4;

  // how many arguments the function at 0x7ff73eb9cbf4 takes could not be read: it is given what the registers hold
  v1 = sub_7ff73eb99a70(64, 72, a3);
  if (v1 == (struct_53 *)0x0) {
    v1 = (struct_53 *)0x0;
  }
  else {
    v2 = (_BYTE *)&v1->f_30;
    while ((__int64)(v2 - 48) != (__int64)v1 + 0x1200) {
      sub_7ff73eb9cbf4((struct_53 *)(v2 - 48), 4000, 0, 0);
      *(__int64 *)(v2 - 8) = -1;
      v2[13] &= 248;
      *(__int64 *)v2 = 0;
      *(int *)(v2 + 8) = 0xa0a0000;
      v2[12] = 10;
      v3 = v2 + 14;
      v4 = 0;
      while (true) {
        *v3 = 0;
        if (v4 + 1 >= 5) {
          v2 += 72;
          break;
        }
        v3++;
        v4++;
      }
    }
  }
  sub_7ff73eb999d4(0, 0, 0);
  return v1;
}

// function at 0xbb74, read from the machine it runs on
// a way not written: code nobody can read, at 0xbb93
// a way not written: code nobody can read, at 0xbbe5
// a way not written: code nobody can read, at 0xbbf5

__int64 sub_7ff73eb9bb74(int a1, unsigned __int64 a2, unsigned __int64 a3, unsigned __int64 a4)
{
  __int64 v1;
  int v2;
  __int64 v3;

  // the parameters after the first 1 are for the way not written: what it reads there could not be told apart
  if ((unsigned int)a1 >= 8192) {
    UNRECOVERED();
  }
  sub_7ff73eb9b9d0(7);
  v1 = 0;
  v2 = dword_7ff73ebda260;
  while (a1 >= v2) {
    if (qword_7ff73ebd9e60[v1] != 0) {
      UNRECOVERED();
    }
    v3 = sub_7ff73eb9ba7c(0, 0, 0);
    qword_7ff73ebd9e60[v1] = v3;
    if (v3 == 0) {
      UNRECOVERED();
    }
    v2 = dword_7ff73ebda260 + 64;
    dword_7ff73ebda260 = v2;
    v1++;
  }
  sub_7ff73eb9ba24(7);
  return 0;
}

// function at 0xbda0, read from the machine it runs on

__int64 sub_7ff73eb9bda0(void)
{
  int v1;

  v1 = unk_7ff73ebd9e54;
  unk_7ff73ebd9e54 = v1 == 0 ? 16384 : v1;
  return 0;
}

// function at 0xbdbc, read from the machine it runs on
// a way not written: code nobody can read, at 0xbdf1

void sub_7ff73eb9bdbc(_QWORD a1, _QWORD a2, _QWORD a3, _QWORD a4)
{
  struct_54 var_78;

  // in the run, nobody used what it leaves in rax or xmm0 when it comes back: it is not said here
  (*(code *)qword_7ff73eba3158)(&var_78, a2, a3, a4, var_78.f_0, var_78.f_8, var_78.f_10, var_78.f_18, var_78.f_20, var_78.f_28, var_78.f_30, var_78.f_38);
  if (var_78.f_42 == 0) {
    return;
  }
  UNRECOVERED();
}

// function at 0xbeac, read from the machine it runs on
// a way not written: code nobody can read, at 0xbef5
// a way not written: code nobody can read, at 0xbf5e
// a way not written: code nobody can read, at 0xbf65

void sub_7ff73eb9beac(_QWORD a1, __int64 a2, __int64 a3, __int64 a4)
{
  int v1;
  __int64 v2;
  struct_55 *v3;
  __int64 v4;
  __int64 v5;
  __int64 v6;
  unsigned __int8 *v7;

  // in the run, nobody used what it leaves in rax or xmm0 when it comes back: it is not said here
  v1 = 0;
  while (true) {
    v2 = *(__int64 *)(qword_7ff73ebd9e60[v1 >> 6] + (unsigned __int64)((unsigned int)v1 & 0x3f) * 72 + 40);
    if (v2 != -2 && v2 != -1) {
      break;
    }
    v3 = (struct_55 *)qword_7ff73ebd9e60[v1 >> 6];
    v3[(unsigned __int64)((unsigned int)v1 & 0x3f)].f_38 = 129;
    if (v1 == 0) {
      v4 = 0xfffffff6LL;
    }
    else if (v1 == 1) {
      v4 = 0xfffffff5LL;
    }
    else {
      v4 = 0xfffffff4LL;
    }
    v5 = (*(code *)qword_7ff73eba30d8)(v4, a2, a3, a4);
    if (v5 == -1 || v5 == 0) {
      UNRECOVERED();
    }
    v6 = (*(code *)qword_7ff73eba3278)(v5);
    if ((int)v6 == 0) {
      UNRECOVERED();
    }
    v3[(unsigned __int64)((unsigned int)v1 & 0x3f)].f_28 = (void *)v5;
    if ((unsigned __int8)v6 == 2) {
      v7 = (_BYTE *)&v3[(unsigned __int64)((unsigned int)v1 & 0x3f)].f_38;
      *v7 |= 64;
    }
    else if ((unsigned __int8)v6 == 3) {
      UNRECOVERED();
    }
    if (v1 == 2) {
      return;
    }
    a2 = 0;
    a3 = 0;
    a4 = 0;
    v1++;
  }
  UNRECOVERED();
}

// function at 0xc2e4, read from the machine it runs on
// a way not written: code nobody can read, at 0xc3bd
// a way not written: code nobody can read, at 0x11b8a
// a way not written: code nobody can read, at 0xc395
// a way not written: code nobody can read, at 0xc42a
// a way not written: code nobody can read, at 0xc363
// a way not written: code nobody can read, at 0xc330
// a way not written: the stack is not known where it calls, at 0xc3e4
// a way not written: code nobody can read, at 0xc42c
// a way not written: it came back in the run, and never does here
// UNRECOVERED
// function at 0xc480, read from the machine it runs on
// a way not written: code nobody can read, at 0xc490
// a way not written: code nobody can read, at 0xc49f
// a way not written: code nobody can read, at 0xc4ae
// a way not written: code nobody can read, at 0xc4bd
// a way not written: code nobody can read, at 0xc4df
// a way not written: code nobody can read, at 0xc4e9
// a way not written: code nobody can read, at 0xc695

__int64 sub_7ff73eb9c480(struct_56 *a1, unsigned __int64 a2, unsigned __int64 a3, unsigned __int64 a4)
{
  __int64 *v1;
  __int64 v2;
  __int64 v3;

  // the parameters after the first 1 are for the way not written: what it reads there could not be told apart
  _InterlockedExchangeAdd((int *)&a1->f_10, 1);
  if (a1->f_e0 != 0) {
    UNRECOVERED();
  }
  if (a1->f_f0 != 0) {
    UNRECOVERED();
  }
  if (a1->f_e8 != 0) {
    UNRECOVERED();
  }
  if (a1->f_100 != 0) {
    UNRECOVERED();
  }
  v1 = (__int64 *)&a1->f_38;
  for (v2 = 6; v2 != 0; v2--) {
    if (v1[-2] != (__int64)&unk_7ff73ebae1c8 && *v1 != 0) {
      UNRECOVERED();
    }
    if (v1[-3] != 0) {
      UNRECOVERED();
    }
    v1 += 4;
  }
  v3 = a1->f_120;
  if (v3 == 0) {
    return 0x7fffffff;
  }
  if (v3 == (__int64)&byte_7ff73eba4e10) {
    return 0x7fffffff;
  }
  UNRECOVERED();
}

// function at 0xc88c, read from the machine it runs on
// a way not written: code nobody can read, at 0xc90e
// a way not written: code nobody can read, at 0xca08
// a way not written: code nobody can read, at 0xc9b0
// a way not written: code nobody can read, at 0xc941
// a way not written: code nobody can read, at 0xc9b7
// a way not written: code nobody can read, at 0xc9d2

__int64 sub_7ff73eb9c88c(unsigned int a1, _QWORD a2, int *a3, void *a4)
{
  unsigned __int64 v1;
  unsigned __int64 v2;
  __int64 v3;
  unsigned int v4;
  __int64 v5;
  __int64 v6;
  __int64 v7;
  unsigned __int64 v8;
  unsigned __int64 v9;

  v1 = (unsigned __int64)qword_7ff73ebda310[a1];
  v2 = (*(_QWORD *)&qword_7ff73ebae028);
  v3 = (__int64)((v2 ^ v1) << 64 - (unsigned __int8)((unsigned __int8)v2 & 0x3f) | (v2 ^ v1) >> (unsigned __int8)((unsigned __int8)v2 & 0x3f));
  if (v3 == -1) {
    UNRECOVERED();
  }
  if (((v2 ^ v1) << 64 - (unsigned __int8)((unsigned __int8)v2 & 0x3f) | (v2 ^ v1) >> (unsigned __int8)((unsigned __int8)v2 & 0x3f)) != 0) {
    return v3;
  }
  if (a3 == a4) {
    UNRECOVERED();
  }
  v4 = (unsigned int)*a3;
  if (qword_7ff73ebda270[v4] != 0) {
    UNRECOVERED();
  }
  v5 = (*(code *)qword_7ff73eba31c8)(qword_7ff73eba5500[v4], 0, 2048, a4);
  if (v5 == 0) {
    UNRECOVERED();
  }
  v6 = _InterlockedExchange64((__int64 *)&qword_7ff73ebda270[v4], v5);
  if (v6 != 0) {
    UNRECOVERED();
  }
  v7 = (*(code *)qword_7ff73eba3040)(v5, a2);
  if (v7 == 0) {
    UNRECOVERED();
  }
  v8 = (*(_QWORD *)&qword_7ff73ebae028);
  v9 = (unsigned __int64)v7 << 64 - (unsigned __int8)(64 - ((int)v8 & 0x3f) & 0x3f) | (unsigned __int64)v7 >> (unsigned __int8)(64 - ((int)v8 & 0x3f) & 0x3f);
  _InterlockedExchange64((__int64 *)&qword_7ff73ebda310[a1], v9 ^ v8);
  return v7;
}

// function at 0xca4c, read from the machine it runs on
// a way not written: code nobody can read, at 0xca99

void sub_7ff73eb9ca4c(_QWORD a1, unsigned __int64 a2, unsigned __int64 a3, unsigned __int64 a4)
{
  __int64 v1;

  // in the run, nobody used what it leaves in rax or xmm0 when it comes back: it is not said here
  // the parameters after the first 1 are for the way not written: what it reads there could not be told apart
  v1 = sub_7ff73eb9c88c(24,&byte_7ff73eba5a78,&byte_7ff73eba5a74,&byte_7ff73eba5a78);
  if (v1 == 0) {
    UNRECOVERED();
  }
  (*(code *)qword_7ff73eba3320)(-6LL, a1);
  return;
}

// function at 0xcaa4, read from the machine it runs on
// a way not written: code nobody can read, at 0xcade

__int64 sub_7ff73eb9caa4(unsigned __int64 a1, unsigned __int64 a2, unsigned __int64 a3, unsigned __int64 a4)
{
  __int64 v1;

  // the parameters after the first 0 are for the way not written: what it reads there could not be told apart
  v1 = sub_7ff73eb9c88c(0,&byte_7ff73eba5a10,&byte_7ff73eba5a08,&byte_7ff73eba5a0c);
  if (v1 == 0) {
    UNRECOVERED();
  }
  return (*(code *)qword_7ff73eba3320)();
}

// function at 0xcbd4, read from the machine it runs on

__int64 sub_7ff73eb9cbd4(_QWORD a1, _QWORD a2, _QWORD a3, _QWORD a4)
{

  return (*(code *)qword_7ff73eba3288)(a1, a2, a3, a4);
}

// function at 0xcbe4, read from the machine it runs on

__int64 sub_7ff73eb9cbe4(_QWORD a1)
{

  return (*(code *)qword_7ff73eba3290)(a1);
}

// function at 0xcbec, read from the machine it runs on

__int64 sub_7ff73eb9cbec(a1, a2, a3, a4)
_QWORD a1;
_QWORD a2;
_QWORD a3;
_QWORD a4;

{

  return (*(code *)qword_7ff73eba3298)(a1, a2, a3, a4);
}

// function at 0xcbf4, read from the machine it runs on
// a way not written: code nobody can read, at 0xcc49

__int64 sub_7ff73eb9cbf4(_QWORD a1, unsigned int a2, unsigned int a3, unsigned __int64 a4)
{
  __int64 v1;

  // the parameters after the first 3 are for the way not written: what it reads there could not be told apart
  v1 = sub_7ff73eb9c88c(14,&byte_7ff73eba42e8,&byte_7ff73eba5a38,&byte_7ff73eba5a40);
  if (v1 == 0) {
    UNRECOVERED();
  }
  return (*(code *)qword_7ff73eba3320)(a1,(unsigned __int64)a2,(unsigned __int64)a3);
}

// function at 0xcc64, read from the machine it runs on
// a way not written: code nobody can read, at 0xcd09

__int64 sub_7ff73eb9cc64(_QWORD a1, unsigned int a2, _QWORD a3, unsigned int a4, _QWORD a5, unsigned int a6, _QWORD a7, _QWORD a8, _QWORD a9)
{
  __int64 v1;
  __int64 v2;

  v1 = sub_7ff73eb9c88c(16,&byte_7ff73eba5a48,&byte_7ff73eba5a40,&byte_7ff73eba5a48);
  if (v1 == 0) {
    UNRECOVERED();
  }
  v2 = (*(code *)qword_7ff73eba3320)(a1,(unsigned __int64)a2, a3,(unsigned __int64)a4, a5,(unsigned __int64)a6, a7, a8, a9);
  return v2;
}

// function at 0xcdb0, read from the machine it runs on

__int64 sub_7ff73eb9cdb0(void)
{
  __int64 v1;

  v1 = qword_7ff73ebae028;
  __stosq((__int64)&qword_7ff73ebda310, v1, 30);
  return (unsigned __int64)v1 & 0xffffffffffffff00ULL | (unsigned __int64)1;
}

// function at 0xce18, read from the machine it runs on
// a way not written: code nobody can read, at 0xce48
// a way not written: code nobody can read, at 0xce5c
// a way not written: code nobody can read, at 0x4100
// a way not written: code nobody can read, at 0x3fec
// a way not written: code nobody can read, at 0x41c0
// a way not written: code nobody can read, at 0x3fca
// a way not written: code nobody can read, at 0x3f3d

__int64 sub_7ff73eb9ce18(_QWORD a1, unsigned __int64 a2, unsigned __int64 a3, _QWORD a4)
{
  __int64 v1;
  __int64 *v2;
  unsigned __int64 v3;
  unsigned __int8 *v4;
  unsigned __int64 v5;
  __int64 v6;
  unsigned __int8 *v7;
  unsigned __int8 *v8;
  unsigned __int8 *v9;

  // how many arguments the function at 0x7ff73eb9ea8c takes could not be read: it is given what the registers hold
  // where it goes at 0x7ff73eb940a4 is what the run did: it stops if it is anything else
  if (a2 != 0 && 0xffffffffffffffe0ULL / a2 < a3) {
    UNRECOVERED();
  }
  if (a1 != 0) {
    UNRECOVERED();
  }
  v1 = (__int64)a2 * (__int64)a3;
  v2 = sub_7ff73eb9ea8c(a1, v1, a3, a4);
  if (v2 == (__int64 *)0x0) {
    return (__int64)v2;
  }
  if (a2 * a3 == 0) {
    return (__int64)v2;
  }
  if (a2 * a3 < 16) {
    UNRECOVERED();
  }
  if (a2 * a3 < 33) {
    UNRECOVERED();
  }
  if ((*(_DWORD *)&dword_7ff73ebae008) < 3) {
    UNRECOVERED();
  }
  if ((unsigned __int64)qword_7ff73ebae010 < a2 * a3) {
    UNRECOVERED();
  }
  v3 = (unsigned __int64)v2 & 0x1f;
  v4 = (_BYTE *)((__int64)v2 - (v3 - 32));
  v5 = (unsigned __int64)v1 + v3 - 32;
  if (a2 * a3 + v3 - 32 >= 257) {
    if ((unsigned __int64)qword_7ff73ebae018 < a2 * a3 + ((unsigned __int64)v2 & 0x1f) - 32) {
      UNRECOVERED();
    }
    do {
      *(__int64 *)v4 = 0;
      *(__int64 *)(v4 + 8) = 0;
      *(__int64 *)(v4 + 16) = 0;
      *(__int64 *)(v4 + 24) = 0;
      *(__int64 *)(v4 + 32) = 0;
      *(__int64 *)(v4 + 40) = 0;
      *(__int64 *)(v4 + 48) = 0;
      *(__int64 *)(v4 + 56) = 0;
      *(__int64 *)(v4 + 64) = 0;
      *(__int64 *)(v4 + 72) = 0;
      *(__int64 *)(v4 + 80) = 0;
      *(__int64 *)(v4 + 88) = 0;
      *(__int64 *)(v4 + 96) = 0;
      *(__int64 *)(v4 + 104) = 0;
      *(__int64 *)(v4 + 112) = 0;
      *(__int64 *)(v4 + 120) = 0;
      *(__int64 *)(v4 + 128) = 0;
      *(__int64 *)(v4 + 136) = 0;
      *(__int64 *)(v4 + 144) = 0;
      *(__int64 *)(v4 + 152) = 0;
      *(__int64 *)(v4 + 160) = 0;
      *(__int64 *)(v4 + 168) = 0;
      *(__int64 *)(v4 + 176) = 0;
      *(__int64 *)(v4 + 184) = 0;
      *(__int64 *)(v4 + 192) = 0;
      *(__int64 *)(v4 + 200) = 0;
      *(__int64 *)(v4 + 208) = 0;
      *(__int64 *)(v4 + 216) = 0;
      *(__int64 *)(v4 + 224) = 0;
      *(__int64 *)(v4 + 232) = 0;
      *(__int64 *)(v4 + 240) = 0;
      *(__int64 *)(v4 + 248) = 0;
      v4 += 256;
      v5 -= 256;
    } while (v5 >= 256);
  }
  v6 = (__int64)(unsigned int)dword_7ff73ebdd040[v5 + 31 >> 5] + 0x7ff73eb90000LL;
  if (v6 != (__int64)sub_7ff73eb940b1) {
    if (v6 != (__int64)sub_7ff73eb940a7) {
      __debugbreak();
    }
    v7 = v4 + (v5 + 31 & 0xffffffffffffffe0ULL);
    *(__int64 *)(v7 - 256) = 0;
    *(__int64 *)(v7 - 248) = 0;
    *(__int64 *)(v7 - 240) = 0;
    *(__int64 *)(v7 - 232) = 0;
  }
  v8 = v4 + (v5 + 31 & 0xffffffffffffffe0ULL);
  *(__int64 *)(v8 - 224) = 0;
  *(__int64 *)(v8 - 216) = 0;
  *(__int64 *)(v8 - 208) = 0;
  *(__int64 *)(v8 - 200) = 0;
  *(__int64 *)(v8 - 192) = 0;
  *(__int64 *)(v8 - 184) = 0;
  *(__int64 *)(v8 - 176) = 0;
  *(__int64 *)(v8 - 168) = 0;
  *(__int64 *)(v8 - 160) = 0;
  *(__int64 *)(v8 - 152) = 0;
  *(__int64 *)(v8 - 144) = 0;
  *(__int64 *)(v8 - 136) = 0;
  *(__int64 *)(v8 - 128) = 0;
  *(__int64 *)(v8 - 120) = 0;
  *(__int64 *)(v8 - 112) = 0;
  *(__int64 *)(v8 - 104) = 0;
  *(__int64 *)(v8 - 96) = 0;
  *(__int64 *)(v8 - 88) = 0;
  *(__int64 *)(v8 - 80) = 0;
  *(__int64 *)(v8 - 72) = 0;
  *(__int64 *)(v8 - 64) = 0;
  *(__int64 *)(v8 - 56) = 0;
  *(__int64 *)(v8 - 48) = 0;
  *(__int64 *)(v8 - 40) = 0;
  v9 = v4 + v5;
  *(__int64 *)(v9 - 32) = 0;
  *(__int64 *)(v9 - 24) = 0;
  *(__int64 *)(v9 - 16) = 0;
  *(__int64 *)(v9 - 8) = 0;
  *v2 = 0;
  v2[1] = 0;
  v2[2] = 0;
  v2[3] = 0;
  return (__int64)v2;
}

// function at 0xceb0, read from the machine it runs on

__int64 sub_7ff73eb9ceb0(_QWORD a1, _QWORD a2, _QWORD a3, _QWORD a4)
{
  __int64 v1;
  __int64 v2;

  v1 = (*(code *)qword_7ff73eba32b8)(a1, a2, a3, a4);
  qword_7ff73ebda408 = v1;
  v2 = (__int64)((unsigned __int64)v1 & 0xffffffffffffff00ULL | (unsigned __int64)(unsigned __int8)(v1 != 0));
  return v2;
}

// function at 0xcfb4, read from the machine it runs on

void sub_7ff73eb9cfb4(_QWORD a1)
{

  qword_7ff73ebda410 = a1;
  return;
}

// function at 0xd0a4, read from the machine it runs on

void sub_7ff73eb9d0a4(_QWORD a1)
{

  qword_7ff73ebda418 = a1;
  qword_7ff73ebda420 = a1;
  qword_7ff73ebda428 = a1;
  qword_7ff73ebda430 = a1;
  return;
}

// function at 0xd3e0, read from the machine it runs on
// a way not written: code nobody can read, at 0xd457

void sub_7ff73eb9d3e0(_QWORD a1, int *a2, void **a3, struct_58 *a4)
{
  void **v1;
  int v2;
  void **v3;
  struct_57 *v4;
  int *v5;
  unsigned int v6;

  // in the run, nobody used what it leaves in rax or xmm0 when it comes back: it is not said here
  sub_7ff73eb9b9d0(*a2);
  v1 = (void **)off_7ff73ebda440;
  v2 = dword_7ff73ebda438;
  for (v3 = v1; (__int64)v3 != (__int64)v1 + (__int64)v2 * 8; v3++) {
    v4 = *v3;
    v5 = (int *)*a3;
    if (v4 != (struct_57 *)0x0) {
      v6 = (unsigned int)v4->f_14;
      if ((v6 & 0x2000) != 0) {
        if ((v6 & 1) == 0 && (v6 & 2) != 0 && ((v6 & 0x40) != 0 || (v6 & 0x80) != 0)) {
          UNRECOVERED();
        }
        if ((v6 & 0x800) != 0) {
          UNRECOVERED();
        }
        (*v5)++;
      }
    }
  }
  sub_7ff73eb9ba24(a4->f_0);
  return;
}

// function at 0xd680, read from the machine it runs on

void sub_7ff73eb9d680(void)
{

  // in the run, nobody used what it leaves in rax or xmm0 when it comes back: it is not said here
  sub_7ff73eb9d4c0(1);
  return;
}

// function at 0xd688, read from the machine it runs on
// a way not written: code nobody can read, at 0xd6b9
// a way not written: code nobody can read, at 0xd6e8
// a way not written: code nobody can read, at 0xd76f

__int64 sub_7ff73eb9d688(_QWORD a1, _QWORD a2, _QWORD a3, unsigned __int64 a4)
{
  __int64 v1;
  __int64 v2;

  // how many arguments the function at 0x7ff73eb9cbf4 takes could not be read: it is given what the registers hold
  // the parameters after the first 3 are for the way not written: what it reads there could not be told apart
  if (dword_7ff73ebda438 != 0) {
    UNRECOVERED();
  }
  dword_7ff73ebda438 = 512;
  v1 = sub_7ff73eb99a70(512, 8, a3);
  (*(__int64 *)&off_7ff73ebda440) = v1;
  sub_7ff73eb999d4(0, 0, 0);
  if ((*(__int64 *)&off_7ff73ebda440) == 0) {
    UNRECOVERED();
  }
  for (v2 = 0; -v2 != -3; v2++) {
    sub_7ff73eb9cbf4(v2 * 88 + (__int64)&byte_7ff73ebae7f0, 4000, 0, 0);
    *(__int64 *)(v2 * 8 + (*(__int64 *)&off_7ff73ebda440)) = v2 * 88 + (__int64)&byte_7ff73ebae7c0;
    if (*(_QWORD *)(qword_7ff73ebd9e60[v2 >> 6] + (v2 & 0x3f) * 72 + 40) + 2 < 3) {
      UNRECOVERED();
    }
  }
  return 0;
}

// function at 0xd7a8, read from the machine it runs on

void sub_7ff73eb9d7a8(void)
{
  __int64 v1;

  // in the run, nobody used what it leaves in rax or xmm0 when it comes back: it is not said here
  // how many arguments the function at 0x7ff73eb9f87c takes could not be read: it is given what the registers hold
  // how many arguments the function at 0x7ff73eb9f930 takes could not be read: it is given what the registers hold
  sub_7ff73eb9d680();
  sub_7ff73eb9f87c(0, 0, 0, 0);
  for (v1 = 0; v1 * 8 != 24; v1++) {
    sub_7ff73eb9f930(*(__int64 *)(v1 * 8 + (*(__int64 *)&off_7ff73ebda440)), 0, 0, 0);
    (*(code *)qword_7ff73eba3190)(*(__int64 *)(v1 * 8 + (*(__int64 *)&off_7ff73ebda440)) + 48);
  }
  sub_7ff73eb999d4((*(__int64 *)&off_7ff73ebda440), 0, 0);
  (*(__int64 *)&off_7ff73ebda440) = 0;
  return;
}

// function at 0xe2d4, read from the machine it runs on
// a way not written: code nobody can read, at 0xe3c3
// a way not written: code nobody can read, at 0x11b8a
// a way not written: code nobody can read, at 0xe39f
// a way not written: code nobody can read, at 0xe5b1
// a way not written: code nobody can read, at 0xe333
// a way not written: the stack is not known where it calls, at 0xe401
// a way not written: code nobody can read, at 0xe5b3
// a way not written: it keeps an address the computer of the recording gave
// UNRECOVERED
// function at 0xe5f4, read from the machine it runs on
// a way not written: code nobody can read, at 0xe3c3
// a way not written: code nobody can read, at 0x11b8a
// a way not written: code nobody can read, at 0xe39f
// a way not written: code nobody can read, at 0xe5b1
// a way not written: code nobody can read, at 0xe333
// a way not written: code nobody can read, at 0xe66c
// a way not written: the stack is not known where it calls, at 0xe401
// a way not written: code nobody can read, at 0xe5b3
// a way not written: it keeps an address the computer of the recording gave
// UNRECOVERED
// function at 0xe68c, read from the machine it runs on

__int64 sub_7ff73eb9e68c(_QWORD a1, _QWORD a2, _QWORD a3, _QWORD a4)
{

  return (unsigned __int8)sub_7ff73eb9af60(a1, a2, a3, a4) == 0;
}

// function at 0xea8c, read from the machine it runs on
// a way not written: code nobody can read, at 0xeaab

__int64 sub_7ff73eb9ea8c(_QWORD a1, _QWORD a2, _QWORD a3, unsigned __int64 a4)
{

  // the parameters after the first 3 are for the way not written: what it reads there could not be told apart
  if (a1 == 0) {
    return sub_7ff73eb99a10(a2, a2, a3);
  }
  UNRECOVERED();
}

// function at 0xf87c, read from the machine it runs on
// a way not written: code nobody can read, at 0xf8bc

__int64 sub_7ff73eb9f87c(unsigned __int64 a1, unsigned __int64 a2, unsigned __int64 a3, unsigned __int64 a4)
{
  int v1;

  // the parameters after the first 0 are for the way not written: what it reads there could not be told apart
  sub_7ff73eb9b9d0(8);
  for (v1 = 3; v1 != dword_7ff73ebda438; v1++) {
    if (*(__int64 *)((__int64)off_7ff73ebda440 + (__int64)v1 * 8) != 0) {
      UNRECOVERED();
    }
  }
  sub_7ff73eb9ba24(8);
  return 0;
}

// function at 0xf930, read from the machine it runs on
// a way not written: code nobody can read, at 0xf94d

void sub_7ff73eb9f930(struct_62 *a1, unsigned __int64 a2, unsigned __int64 a3, unsigned __int64 a4)
{

  // in the run, nobody used what it leaves in rax or xmm0 when it comes back: it is not said here
  // the parameters after the first 1 are for the way not written: what it reads there could not be told apart
  if ((a1->f_14 & 0x2000) == 0) {
    return;
  }
  if ((a1->f_14 & 0x40) == 0) {
    return;
  }
  UNRECOVERED();
}

// function at 0xfbb8, read from the machine it runs on

__int64 sub_7ff73eb9fbb8(__int64 a1, __int64 a2)
{
  __int64 v1;

  for (v1 = 0; *(_BYTE *)(v1 + a1) != 0; v1++) {
    if (v1 == a2) {
      return v1;
    }
  }
  return v1;
}

// function at 0x10bc8, read from the machine it runs on
// a way not written: code nobody can read, at 0x10bd9

void sub_7ff73eba0bc8(unsigned __int64 a1, unsigned __int64 a2, unsigned __int64 a3, unsigned __int64 a4)
{

  // the parameters after the first 0 are for the way not written: what it reads there could not be told apart
  if (qword_7ff73ebae9d0 < 0xfffffffffffffffeULL) {
    UNRECOVERED();
  }
  return;
}

// function at 0x11120, read from the machine it runs on

__int64 sub_7ff73eba1120(void)
{
  unsigned int v1;
  int v2;
  unsigned __int64 v3;

  dword_7ff73ebda468 = 0;
  v1 = cpuid_ecx(1, 0);
  if ((v1 & 0x1000) == 0 || (v1 & 0x8000000) == 0 || (v1 & 0x10000000) == 0) {
    v2 = 0;
  }
  else {
    v3 = _xgetbv(0);
    v2 = (v3 & 2) != 0 && (v3 & 4) != 0 ? 1 : dword_7ff73ebda468;
    dword_7ff73ebda468 = v2;
  }
  dword_7ff73ebda46c = v2;
  return 0;
}

// function at 0x11880, read from the machine it runs on
// a way not written: code nobody can read, at 0x11899
// a way not written: code nobody can read, at 0x11895

void sub_7ff73eba1880(__int64 a1, unsigned __int64 a2, unsigned __int64 a3, unsigned __int64 a4)
{

  // the parameters after the first 1 are for the way not written: what it reads there could not be told apart
  if (a1 != qword_7ff73ebae028) {
    UNRECOVERED();
  }
  if ((unsigned __int16)((unsigned __int64)a1 << 16 | (unsigned __int64)a1 >> 48) == 0) {
    return;
  }
  UNRECOVERED();
}

// function at 0x11b60, read from the machine it runs on
// a way not written: code nobody can read, at 0x11b8a
// a way not written: it depends on a register nobody gives it
// UNRECOVERED
// function at 0x11d80, read from the machine it runs on
// a way not written: it depends on a register nobody gives it
// UNRECOVERED
// function at 0x11da0, read from the machine it runs on

__int64 sub_7ff73eba1da0(_QWORD a1, _QWORD a2, _QWORD a3, _QWORD a4)
{

  return (*(code *)qword_7ff73eba3318)(a1, a2, a3, a4);
}

// function at 0x7b68, read from the machine it runs on
// a way not written: code nobody can read, at 0x7b7d
// a way not written: code nobody can read, at 0x7b93
// a way not written: code nobody can read, at 0x7cd7
// a way not written: code nobody can read, at 0x7ca1
// a way not written: code nobody can read, at 0x7c3f

__int64 sub_7ff73eb97b68(_QWORD a1, _QWORD a2, _QWORD a3, _QWORD a4)
{
  unsigned __int8 *v1;
  unsigned __int8 *v2;
  __int64 v3;
  unsigned __int8 v4;
  __int64 v5;
  __int64 *v6;
  __int64 *v7;
  unsigned __int8 *v8;
  unsigned __int8 v9;
  __int64 v10;
  __int64 v11;
  __int64 v12;

  // how many arguments the function at 0x7ff73eb96d00 takes could not be read: it is given what the registers hold
  if (off_7ff73ebd9b48 != (void *)0x0) {
    UNRECOVERED();
  }
  sub_7ff73eb9af60(a1, a2, a3, a4);
  v1 = sub_7ff73eb9b430();
  if (v1 == (_BYTE *)0x0) {
    UNRECOVERED();
  }
  v2 = v1;
  v3 = 0;
  while (*v2 != 0) {
    v4 = *v2;
    v5 = -1;
    while (true) {
      if (v2[v5 + 1] == 0) {
        v2 = v2 + v5 + 2;
        v3 = v4 == '=' ? v3 : v3 + 1;
        break;
      }
      v5++;
    }
  }
  v6 = sub_7ff73eb99a70(v3 + 1, 8, v2);
  if (v6 == (__int64 *)0x0) {
    UNRECOVERED();
  }
  v7 = v6;
  for (v8 = v1; *v8 != 0; v8 = v8 + v10 + 2) {
    v9 = *v8;
    for (v10 = -1; v8[v10 + 1] != 0; v10++) {
    }
    if (v9 != '=') {
      v11 = sub_7ff73eb99a70(v10 + 2, 1, 0);
      if (v11 == 0) {
        UNRECOVERED();
      }
      v12 = sub_7ff73eb96d00(v11, v10 + 2, v8, 0);
      if ((int)v12 != 0) {
        UNRECOVERED();
      }
      *v7 = v11;
      sub_7ff73eb999d4(0, 0, 0);
      v7++;
    }
  }
  sub_7ff73eb999d4(0, 0, 0);
  (*(void **)&qword_7ff73ebd9b60) = (void *)v6;
  off_7ff73ebd9b48 = (void *)v6;
  sub_7ff73eb999d4(0, 0, 0);
  sub_7ff73eb999d4(v1, 0, 0);
  return 0;
}

// function at 0xb29c, read from the machine it runs on
// a way not written: code nobody can read, at 0xb2e7
// a way not written: code nobody can read, at 0xb2d3
// a way not written: code nobody can read, at 0xb2f3

__int64 sub_7ff73eb9b29c(_QWORD a1, unsigned __int8 a2, __int64 a3, __int64 a4)
{
  struct_41 var_28;

  // how many arguments the function at 0x7ff73eb99080 takes could not be read: it is given what the registers hold
  sub_7ff73eb99080(&var_28, a1, a3, a4);
  if ((unsigned __int8)(*(_BYTE *)((unsigned __int64)a2 + (__int64)var_28.f_10 + 25) & (unsigned __int8)a4) != 0) {
    UNRECOVERED();
  }
  if ((int)a3 != 0) {
    UNRECOVERED();
  }
  if (var_28.f_18 == 0) {
    return 0;
  }
  UNRECOVERED();
}

// function at 0xced8, read from the machine it runs on
// a way not written: code nobody can read, at 0xcf1f

__int64 sub_7ff73eb9ced8(a1, a2, a3, a4)
__int64 *a1;
void *a2;
__int64 a3;
__int64 a4;

{
  __int64 *v1;
  void *v2;
  __int64 v3;

  if (a1 == a2) {
    return 1;
  }
  v1 = a1;
  v2 = a2;
  while (true) {
    if (*a1 == 0) {
      v3 = *a1;
    }
    else {
      v3 = (*(code *)qword_7ff73eba3320)(v1, v2, a3, a4);
      if ((unsigned __int8)v3 == 0) {
        break;
      }
      v1 = (__int64 *)0x0;
      v2 = (void *)0x0;
      a3 = 0;
      a4 = 0;
    }
    a1 += 2;
    if (a1 == a2) {
      goto LABEL_7ff73eb9cf1a;
    }
  }
LABEL_7ff73eb9cf1a:
  if (a1 == a2) {
    return (unsigned __int64)v3 & 0xffffffffffffff00ULL | (unsigned __int64)1;
  }
  UNRECOVERED();
}

// function at 0xd4c0, read from the machine it runs on

__int64 sub_7ff73eb9d4c0(unsigned __int8 a1)
{
  typedef struct {
    int f_0;
    int f_4;
    int *f_8;
    __int64 f_10;
    int *f_18;
    unsigned __int8 unknown_20[8];
  } LocalFrame;
  LocalFrame frame;
  _BYTE auStack_res8 [32];

  *(_BYTE *)auStack_res8 = a1;
  *(int *)((__int64)auStack_res8 + 0x18) = 0;
  *(int *)((__int64)auStack_res8 + 0x10) = 0;
  frame.f_8 = (int *)((__int64)auStack_res8 + 0x18);
  frame.f_10 = (__int64)auStack_res8;
  frame.f_18 = (int *)((__int64)auStack_res8 + 0x10);
  frame.f_0 = 8;
  frame.f_4 = 8;
  sub_7ff73eb9d3e0((__int64)auStack_res8 + 8,(int *)&frame.f_4,(void **)&frame.f_8,&frame);
  return (unsigned __int64)(*(_BYTE *)auStack_res8 != 0 ? *(_DWORD *)((__int64)auStack_res8 + 0x18) : *(_DWORD *)((__int64)auStack_res8 + 0x10));
}

// machine code of mypassion.exe: 138 written of 153
//   not written: sub_aa50: code nobody can read, at 0xaac7; code nobody can read, at 0xb34c; code nobody can read, at 0xc3bd; code nobody can read, at 0x11b8a; code nobody can read, at 0xc395; code nobody can read, at 0xc42a; code nobody can read, at 0xc363; code nobody can read, at 0xb348; code nobody can read, at 0xb337; code nobody can read, at 0xc330; code nobody can read, at 0xabd4; the stack is not known where it calls, at 0xc3e4; code nobody can read, at 0xc42c; it came back in the run, and never does here
//   not written: sub_ac38: code nobody can read, at 0xaecb; code nobody can read, at 0xaefa; code nobody can read, at 0xb269; code nobody can read, at 0xaca3; code nobody can read, at 0xac8a; code nobody can read, at 0xaf5a; code nobody can read, at 0x3fec; code nobody can read, at 0x4100; code nobody can read, at 0x41c0; code nobody can read, at 0xb167; code nobody can read, at 0xb060; code nobody can read, at 0xb173; code nobody can read, at 0xb17b; code nobody can read, at 0xae04; code nobody can read, at 0xadcd; code nobody can read, at 0xb0c9; it depends on what nobody knows
//   not written: sub_c2e4: code nobody can read, at 0xc3bd; code nobody can read, at 0x11b8a; code nobody can read, at 0xc395; code nobody can read, at 0xc42a; code nobody can read, at 0xc363; code nobody can read, at 0xc330; the stack is not known where it calls, at 0xc3e4; code nobody can read, at 0xc42c; it came back in the run, and never does here
//   not written: sub_e2d4: code nobody can read, at 0xe3c3; code nobody can read, at 0x11b8a; code nobody can read, at 0xe39f; code nobody can read, at 0xe5b1; code nobody can read, at 0xe333; the stack is not known where it calls, at 0xe401; code nobody can read, at 0xe5b3; it keeps an address the computer of the recording gave
//   not written: sub_e5f4: code nobody can read, at 0xe3c3; code nobody can read, at 0x11b8a; code nobody can read, at 0xe39f; code nobody can read, at 0xe5b1; code nobody can read, at 0xe333; code nobody can read, at 0xe66c; the stack is not known where it calls, at 0xe401; code nobody can read, at 0xe5b3; it keeps an address the computer of the recording gave
//   not written: sub_11b60: code nobody can read, at 0x11b8a; it depends on a register nobody gives it
//   not written: sub_11d80: it depends on a register nobody gives it
//   not written: code at +0x3078 to +0x3091: it ran, and no function that is listed here reaches it
//   not written: code at +0x37ec to +0x3806: it ran, and no function that is listed here reaches it
//   not written: code at +0x3818 to +0x3828: it ran, and no function that is listed here reaches it
//   not written: code at +0x40a7 to +0x40f3: it ran, and no function that is listed here reaches it
//   not written: code at +0x8464 to +0x846d: it ran, and no function that is listed here reaches it
//   not written: code at +0x8482 to +0x848f: it ran, and no function that is listed here reaches it
//   not written: code at +0x88a4 to +0x88b5: it ran, and no function that is listed here reaches it
//   not written: code at +0xbfb4 to +0xbfef: it ran, and no function that is listed here reaches it
// code in memory of no module (allocated, unpacked or generated while it ran): 0 written of 1
//   not written: region 0x7ffc12320000, 2 blocks ran: not part of this answer (ProtoPseudo <recording> --module memory:0x7ffc12320000)
// other modules where code ran: 0 written of 12
//   not written: 12 modules of Windows: they are not the program: not read
