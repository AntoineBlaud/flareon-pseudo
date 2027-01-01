#include <intrin.h>
#include <stdarg.h>
#include <stdbool.h>
#include <stdint.h>

typedef uint8_t _BYTE;
typedef uint16_t _WORD;
typedef uint32_t _DWORD;
typedef uint64_t _QWORD;
typedef uint64_t code(); // a function reached through an address: what it takes is not known

typedef struct struct_3 struct_3;
typedef struct struct_4 struct_4;
typedef struct struct_5 struct_5;
typedef struct struct_6 struct_6;
typedef struct struct_7 struct_7;
typedef struct struct_8 struct_8;
typedef struct struct_9 struct_9;
typedef struct struct_10 struct_10;
typedef struct struct_11 struct_11;
typedef struct struct_12 struct_12;
typedef struct struct_13 struct_13;
typedef struct struct_16 struct_16;
typedef struct struct_18 struct_18;
typedef struct struct_20 struct_20;
typedef struct struct_21 struct_21;
typedef struct struct_22 struct_22;
typedef struct struct_23 struct_23;
typedef struct struct_24 struct_24;
typedef struct struct_25 struct_25;
typedef struct struct_26 struct_26;
typedef struct struct_27 struct_27;
typedef struct struct_29 struct_29;
typedef struct struct_31 struct_31;
typedef struct struct_32 struct_32;
typedef struct struct_33 struct_33;
typedef struct struct_35 struct_35;
typedef struct struct_36 struct_36;
typedef struct struct_40 struct_40;
typedef struct struct_42 struct_42;
typedef struct struct_43 struct_43;
typedef struct struct_44 struct_44;
typedef struct struct_55 struct_55;
typedef struct struct_57 struct_57;
typedef struct struct_58 struct_58;
typedef struct struct_59 struct_59;
typedef struct struct_61 struct_61;
typedef struct struct_62 struct_62;
typedef struct struct_63 struct_63;
typedef struct struct_64 struct_64;
typedef struct struct_65 struct_65;

#pragma pack(push, 1)
struct struct_3 { // 64 bytes
  unsigned __int16 f_0;
  unsigned __int8 unknown_2[58];
  int f_3c;
};

struct struct_4 { // 136 bytes
  int f_0;
  int f_4;
  int f_8;
  int f_c;
  int f_10;
  int f_14;
  int f_18;
  int f_1c;
  int f_20;
  int f_24;
  int f_28;
  int f_2c;
  __int64 f_30;
  int f_38;
  int f_3c;
  unsigned __int8 unknown_40[64];
  __int64 f_80;
};

struct struct_5 { // 32 bytes
  int f_0;
  unsigned __int8 f_4;
  unsigned __int8 f_5;
  unsigned __int8 f_6;
  unsigned __int8 f_7;
  unsigned __int8 f_8;
  unsigned __int8 f_9;
  unsigned __int8 f_a;
  unsigned __int8 f_b;
  unsigned __int8 f_c;
  unsigned __int8 f_d;
  unsigned __int8 f_e;
  unsigned __int8 f_f;
  unsigned __int8 f_10;
  unsigned __int8 f_11;
  unsigned __int8 f_12;
  unsigned __int8 f_13;
  unsigned __int8 f_14;
  unsigned __int8 f_15;
  unsigned __int8 f_16;
  unsigned __int8 f_17;
  unsigned __int8 f_18;
  unsigned __int8 f_19;
  unsigned __int8 f_1a;
  unsigned __int8 f_1b;
  unsigned __int8 f_1c;
  unsigned __int8 f_1d;
  unsigned __int8 f_1e;
  unsigned __int8 f_1f;
};

struct struct_6 { // 8 bytes
  unsigned __int8 f_0;
  unsigned __int8 f_1;
  unsigned __int8 f_2;
  unsigned __int8 f_3;
  unsigned __int8 f_4;
  unsigned __int8 f_5;
  unsigned __int8 f_6;
  unsigned __int8 f_7;
};

struct struct_7 { // 136 bytes
  __int64 f_0;
  __int64 f_8;
  __int64 f_10;
  __int64 f_18;
  __int64 f_20;
  __int64 f_28;
  int f_30;
  unsigned __int8 unknown_34[4];
  __int64 f_38;
  unsigned __int8 f_40;
  unsigned __int8 unknown_41[63];
  __int64 f_80;
};

struct struct_8 { // 144 bytes
  unsigned __int8 f_0[56];
  unsigned __int8 f_38;
  unsigned __int8 f_39;
  unsigned __int8 f_3a;
  unsigned __int8 f_3b;
  unsigned __int8 f_3c;
  unsigned __int8 f_3d;
  unsigned __int8 f_3e;
  unsigned __int8 f_3f;
  int f_40;
  unsigned __int8 unknown_44[4];
  __int64 f_48;
  int f_50;
  int f_54;
  int f_58;
  int f_5c;
  int f_60;
  int f_64;
  int f_68;
  int f_6c;
  __int64 f_70;
  __int64 f_78;
  __int64 f_80;
  __int64 f_88;
};

struct struct_9 { // 16 bytes
  struct_10 *f_0;
  struct_10 *f_8;
};

struct struct_10 { // 320 bytes
  unsigned __int8 unknown_0[25];
  unsigned __int8 f_19[287];
  __int64 f_138;
};

struct struct_11 { // 24 bytes
  int *f_0;
  int *f_8;
  unsigned __int8 *f_10;
};

struct struct_12 { // 24 bytes
  int *f_0;
  int *f_8;
  unsigned __int8 *f_10;
};

struct struct_13 { // 32 bytes
  __int64 f_0;
  unsigned __int8 unknown_8[16];
  void *f_18;
};

struct struct_16 { // 64 bytes
  unsigned __int16 f_0;
  unsigned __int8 unknown_2[58];
  int f_3c;
};

struct struct_18 { // 16 bytes
  __int64 f_0;
  __int64 f_8;
};

struct struct_20 { // 24 bytes
  __int64 f_0;
  __int64 f_8;
  __int64 f_10;
};

struct struct_21 { // 16 bytes
  void **f_0;
  __int64 *f_8;
};

struct struct_22 { // 24 bytes
  __int64 f_0;
  __int64 f_8;
  __int64 f_10;
};

struct struct_23 { // 16 bytes
  void **f_0;
  __int64 *f_8;
};

struct struct_24 { // 24 bytes
  __int64 f_0;
  __int64 f_8;
  __int64 f_10;
};

struct struct_25 { // 24 bytes
  __int64 f_0;
  __int64 f_8;
  __int64 f_10;
};

struct struct_26 { // 24 bytes
  int f_0;
  unsigned __int8 unknown_4[4];
  struct_27 *f_8;
  void *f_10;
};

struct struct_27 { // 32 bytes
  void *f_0;
  __int64 f_8;
  unsigned __int8 unknown_10[8];
  int f_18;
  unsigned __int8 unknown_1c[4];
};

struct struct_29 { // 24 bytes
  __int64 f_0;
  __int64 f_8;
  __int64 f_10;
};

struct struct_31 { // 16 bytes
  void **f_0;
  void **f_8;
};

struct struct_32 { // 152 bytes
  unsigned __int8 unknown_0[144];
  struct_61 *f_90;
};

struct struct_33 { // 56 bytes
  int f_0;
  int f_4;
  struct_35 *f_8;
  void *f_10;
  void *f_18;
  void *f_20;
  void *f_28;
  unsigned __int8 unknown_30[8];
};

struct struct_35 { // 944 bytes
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

struct struct_36 { // 152 bytes
  unsigned __int8 unknown_0[144];
  struct_61 *f_90;
};

struct struct_40 { // 16 bytes
  void **f_0;
  void **f_8;
};

struct struct_42 { // 416 bytes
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

struct struct_43 { // 136 bytes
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

struct struct_44 { // 40 bytes
  struct_10 *f_0;
  struct_10 *f_8;
  struct_10 *f_10;
  unsigned __int8 f_18;
  unsigned __int8 unknown_19[15];
};

struct struct_55 { // 944 bytes
  unsigned __int8 unknown_0[136];
  __int64 f_88;
  unsigned __int8 unknown_90[792];
  int f_3a8;
  unsigned __int8 unknown_3ac[4];
};

struct struct_57 { // 552 bytes
  unsigned __int8 unknown_0[4];
  int f_4;
  int f_8;
  unsigned __int8 unknown_c[12];
  unsigned __int8 f_18[256];
  unsigned __int8 f_118[264];
  __int64 f_220;
};

struct struct_58 { // 64 bytes, several in a row
  unsigned __int8 unknown_0[40];
  __int64 f_28;
  __int64 f_30;
  int f_38;
  unsigned __int8 f_3c;
  unsigned __int16 f_3d;
  unsigned __int8 unknown_3f[1];
};

struct struct_59 { // 120 bytes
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

struct struct_61 { // 296 bytes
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

struct struct_62 { // 24 bytes
  unsigned __int8 unknown_0[20];
  int f_14;
};

struct struct_63 { // 32 bytes
  int f_0;
  int f_4;
  void *f_8;
  struct_64 *f_10;
  void *f_18;
};

struct struct_64 { // 32 bytes
  unsigned __int8 f_0;
  unsigned __int8 unknown_1[15];
  int f_10;
  unsigned __int8 unknown_14[4];
  int f_18;
  unsigned __int8 unknown_1c[4];
};

struct struct_65 { // 24 bytes
  unsigned __int8 unknown_0[20];
  int f_14;
};

#pragma pack(pop)

static __inline uint32_t cpuid_of(uint32_t leaf, uint32_t sub, int k) { int r[4]; __cpuidex(r, (int)leaf, (int)sub); return (uint32_t)r[k]; }
static unsigned long long second_result; // the second value a function gives back, in rdx
static void UNRECOVERED_here(void) { for (;;) __debugbreak(); }
void *memcpy(void *, const void *, size_t);
void *memset(void *, int, size_t);
#ifndef CONCAT51
#define CONCAT51(high, low) ((uint64_t)((uint64_t)(high) << 8 | ((uint8_t)(low))))
#endif
#ifndef CONCAT61
#define CONCAT61(high, low) ((uint64_t)((uint64_t)(high) << 8 | ((uint8_t)(low))))
#endif
#ifndef CONCAT71
#define CONCAT71(high, low) ((uint64_t)((uint64_t)(high) << 8 | ((uint8_t)(low))))
#endif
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
#ifndef rep_movsb
#define rep_movsb(to, from, bytes) __movsb((unsigned char *)(to), (const unsigned char *)(from), (bytes))
#endif

// called, and not written here: they stop the program
uint64_t sub_7ff765a6255b() { for (;;) __debugbreak(); }
uint64_t sub_7ff765a63080() { for (;;) __debugbreak(); }
uint64_t sub_7ff765a637f4() { for (;;) __debugbreak(); }
uint64_t sub_7ff765a64c54() { for (;;) __debugbreak(); }
uint64_t sub_7ff765a64c67() { for (;;) __debugbreak(); }
uint64_t sub_7ff765a64d95() { for (;;) __debugbreak(); }
uint64_t sub_7ff765a657df() { for (;;) __debugbreak(); }
uint64_t sub_7ff765a660b4() { for (;;) __debugbreak(); }
uint64_t sub_7ff765a661e0() { for (;;) __debugbreak(); }
uint64_t sub_7ff765a66ea2() { for (;;) __debugbreak(); }
uint64_t sub_7ff765a67e78() { for (;;) __debugbreak(); }
uint64_t sub_7ff765a68058() { for (;;) __debugbreak(); }

void sub_7ff765a61000();
void sub_7ff765a61010();
__int64 sub_7ff765a611a8();
void sub_7ff765a614ec();
__int64 sub_7ff765a61610();
void sub_7ff765a617c4();
void sub_7ff765a61984();
__int64 sub_7ff765a61b54();
__int64 sub_7ff765a61c34();
__int64 sub_7ff765a61cd8();
__int64 sub_7ff765a61fb4();
__int64 sub_7ff765a62370();
__int64 sub_7ff765a62ed8();
__int64 sub_7ff765a62fb8();
__int64 sub_7ff765a63070();
void sub_7ff765a63218();
__int64 sub_7ff765a6322c();
__int64 sub_7ff765a63268();
__int64 sub_7ff765a632b4();
__int64 sub_7ff765a63428();
void sub_7ff765a63464();
void sub_7ff765a6347c();
__int64 sub_7ff765a63528();
__int64 sub_7ff765a6352c();
__int64 sub_7ff765a63534();
void sub_7ff765a6353c();
__int64 sub_7ff765a6354c();
void sub_7ff765a63550();
__int64 sub_7ff765a63554();
__int64 sub_7ff765a6355c();
void sub_7ff765a63564();
__int64 sub_7ff765a63580();
__int64 sub_7ff765a636f0();
__int64 sub_7ff765a6374c();
void sub_7ff765a637b8();
__int64 sub_7ff765a63830();
__int64 sub_7ff765a639d4();
__int64 sub_7ff765a63bec();
void sub_7ff765a63d00(_BYTE *a1, unsigned __int8 a2, unsigned __int64 a3, unsigned __int64 a4);
__int64 sub_7ff765a64008();
__int64 sub_7ff765a64074();
__int64 sub_7ff765a640e0();
__int64 sub_7ff765a6422c();
__int64 sub_7ff765a64304();
__int64 sub_7ff765a64358();
void sub_7ff765a643f0();
void sub_7ff765a648d8();
__int64 sub_7ff765a648ec();
void sub_7ff765a648f4();
void sub_7ff765a64b60();
void sub_7ff765a64b7c();
void sub_7ff765a64bb4();
void sub_7ff765a64d54();
void sub_7ff765a64da0();
void sub_7ff765a64dfc();
void sub_7ff765a64e74();
__int64 sub_7ff765a64e80();
void sub_7ff765a65354();
void sub_7ff765a6537c();
void sub_7ff765a653dc();
__int64 sub_7ff765a65598();
__int64 sub_7ff765a655f8();
__int64 sub_7ff765a657ec();
void sub_7ff765a65b0c();
void sub_7ff765a65b14();
__int64 sub_7ff765a65b78();
__int64 sub_7ff765a65bb8();
__int64 sub_7ff765a65bf8();
void sub_7ff765a65c30();
void sub_7ff765a65cac();
void sub_7ff765a65cdc();
__int64 sub_7ff765a65d7c();
__int64 sub_7ff765a65d84();
__int64 sub_7ff765a65dc0();
__int64 sub_7ff765a65dfc();
__int64 sub_7ff765a65fc0();
__int64 sub_7ff765a6610c();
void sub_7ff765a6611c();
__int64 sub_7ff765a66158();
__int64 sub_7ff765a661f4();
__int64 sub_7ff765a66228();
__int64 sub_7ff765a66320();
__int64 sub_7ff765a6638c();
void sub_7ff765a6650c();
__int64 sub_7ff765a6654c();
void sub_7ff765a66708();
void sub_7ff765a66948();
void sub_7ff765a669c8();
void sub_7ff765a66a70();
void sub_7ff765a66c58();
__int64 sub_7ff765a66cc0();
__int64 sub_7ff765a66d8c();
__int64 sub_7ff765a66e34();
__int64 sub_7ff765a66f04();
__int64 sub_7ff765a66fcc();
void sub_7ff765a67014();
__int64 sub_7ff765a67068();
__int64 sub_7ff765a67084();
__int64 sub_7ff765a670c0();
void sub_7ff765a67b94();
__int64 sub_7ff765a67d68();
void sub_7ff765a6821c();
__int64 sub_7ff765a682d4();
void sub_7ff765a68350();
__int64 sub_7ff765a68688(unsigned __int8 a1);
__int64 sub_7ff765a6869c();
struct_58 * sub_7ff765a68bb4();
__int64 sub_7ff765a68c9c();
void sub_7ff765a68ec0();
void sub_7ff765a68fac();
__int64 sub_7ff765a690a8();
__int64 sub_7ff765a69588();
__int64 sub_7ff765a69994();
void sub_7ff765a69b6c();
__int64 sub_7ff765a69c98();
__int64 sub_7ff765a69d28();
__int64 sub_7ff765a69d70();
__int64 sub_7ff765a69dc4();
__int64 sub_7ff765a69e28();
__int64 sub_7ff765a69f54();
__int64 sub_7ff765a69fe0();
__int64 sub_7ff765a6a080();
void sub_7ff765a6a164();
void sub_7ff765a6a248();
void sub_7ff765a6a578();
void sub_7ff765a6a788();
__int64 sub_7ff765a6a790();
void sub_7ff765a6a8b0();
__int64 sub_7ff765a6aa9c();
__int64 sub_7ff765a6b468();
__int64 sub_7ff765a6b6dc();
__int64 sub_7ff765a6c260();
void sub_7ff765a6c314();
void sub_7ff765a6cf60();
__int64 sub_7ff765a6d480();
void sub_7ff765a6dbb0();
__int64 sub_7ff765a64984();
__int64 sub_7ff765a65780();
__int64 sub_7ff765a68610(_QWORD a1, unsigned __int8 a2, __int64 a3, __int64 a4);
__int64 sub_7ff765a6a0a8();
__int64 sub_7ff765a6a660(unsigned __int8 a1);

// variables of the program, as they are when it starts: their name says where they are
#pragma pack(push, 1)
struct data_7ff765a6375c { // next to each other, as in the program
  unsigned __int8 byte_7ff765a6375c[1968];
  unsigned __int8 byte_7ff765a63f0c[8916]; // its end is not proven
};
#define byte_7ff765a6375c data_7ff765a6375c.byte_7ff765a6375c
#define byte_7ff765a63f0c data_7ff765a6375c.byte_7ff765a63f0c
struct data_7ff765a6f2b0 { // next to each other, as in the program
  __int64 qword_7ff765a6f2b0[4]; // its end is not proven
  unsigned __int8 byte_7ff765a6f2d0[8]; // its end is not proven
  void *more_7ff765a6f2d8[5];
  unsigned __int8 byte_7ff765a6f300[8];
  __int64 qword_7ff765a6f308[5]; // its end is not proven
  __int64 qword_7ff765a6f330[1];
  unsigned __int8 byte_7ff765a6f338[24]; // its end is not proven
  __int64 qword_7ff765a6f350;
  __int64 qword_7ff765a6f358;
};
#define qword_7ff765a6f2b0 data_7ff765a6f2b0.qword_7ff765a6f2b0
#define byte_7ff765a6f2d0 data_7ff765a6f2b0.byte_7ff765a6f2d0
#define byte_7ff765a6f300 data_7ff765a6f2b0.byte_7ff765a6f300
#define qword_7ff765a6f308 data_7ff765a6f2b0.qword_7ff765a6f308
#define qword_7ff765a6f330 data_7ff765a6f2b0.qword_7ff765a6f330
#define byte_7ff765a6f338 data_7ff765a6f2b0.byte_7ff765a6f338
#define qword_7ff765a6f350 data_7ff765a6f2b0.qword_7ff765a6f350
#define qword_7ff765a6f358 data_7ff765a6f2b0.qword_7ff765a6f358
#define unk_7ff765a6f2c8 (*(_BYTE *)((char *)&data_7ff765a6f2b0 + 24))
#define unk_7ff765a6f328 (*(_BYTE *)((char *)&data_7ff765a6f2b0 + 120))
struct data_7ff765a70128 { // next to each other, as in the program
  void *off_7ff765a70128[1]; // its end is not proven
  __int64 qword_7ff765a70130;
  unsigned __int8 unnamed_7ff765a70138[8];
  unsigned __int8 byte_7ff765a70140[64]; // its end is not proven
  unsigned __int8 byte_7ff765a70180[104];
  unsigned int dword_7ff765a701e8[2]; // its end is not proven
  unsigned __int8 byte_7ff765a701f0[56];
  unsigned int dword_7ff765a70228[2]; // its end is not proven
  unsigned __int8 byte_7ff765a70230[16]; // its end is not proven
  unsigned int dword_7ff765a70240[2];
  unsigned __int8 byte_7ff765a70248[32];
  unsigned __int8 byte_7ff765a70268[40]; // its end is not proven
  unsigned __int8 byte_7ff765a70290[224]; // its end is not proven
  void *off_7ff765a70370[1]; // its end is not proven
  unsigned __int8 more_7ff765a70378[8];
  void *more_7ff765a70380[1];
  unsigned __int8 more_7ff765a70388[8];
  void *more_7ff765a70390[1];
  unsigned __int8 more_7ff765a70398[8];
  void *more_7ff765a703a0[1];
  unsigned __int8 more_7ff765a703a8[8];
  void *more_7ff765a703b0[1];
  unsigned __int8 more_7ff765a703b8[8];
  void *more_7ff765a703c0[1];
  unsigned __int8 more_7ff765a703c8[24];
  void *more_7ff765a703e0[1];
  unsigned __int8 more_7ff765a703e8[8];
  void *more_7ff765a703f0[1];
  unsigned __int8 more_7ff765a703f8[8];
  void *more_7ff765a70400[1];
  unsigned __int8 more_7ff765a70408[8];
  void *more_7ff765a70410[1];
  unsigned __int8 more_7ff765a70418[56];
  void *more_7ff765a70450[1];
  unsigned __int8 more_7ff765a70458[8];
  void *more_7ff765a70460[1];
  unsigned __int8 more_7ff765a70468[8];
  unsigned __int8 byte_7ff765a70470[352]; // its end is not proven
  unsigned __int8 byte_7ff765a705d0[3312]; // its end is not proven
  __int64 qword_7ff765a712c0[28]; // its end is not proven
  unsigned __int8 byte_7ff765a713a0[128]; // its end is not proven
  unsigned __int8 byte_7ff765a71420[320]; // its end is not proven
  unsigned __int8 byte_7ff765a71560[656]; // its end is not proven
  unsigned __int8 byte_7ff765a717f0[144]; // its end is not proven
  unsigned __int8 byte_7ff765a71880[8];
  unsigned __int8 byte_7ff765a71888[32];
  unsigned __int8 byte_7ff765a718a8[8]; // its end is not proven
  unsigned __int8 byte_7ff765a718b0[16]; // its end is not proven
  unsigned __int8 byte_7ff765a718c0[8];
  unsigned __int8 byte_7ff765a718c8[16];
  unsigned __int8 byte_7ff765a718d8[8]; // its end is not proven
  unsigned __int8 byte_7ff765a718e0[32]; // its end is not proven
  unsigned __int8 byte_7ff765a71900[8];
  unsigned __int8 byte_7ff765a71908[44];
  unsigned __int8 byte_7ff765a71934[4];
  unsigned __int8 byte_7ff765a71938[19944]; // its end is not proven
  int dword_7ff765a76720[64];
  unsigned __int8 byte_7ff765a76820[10212];
  int dword_7ff765a79004;
  int dword_7ff765a79008;
  int dword_7ff765a7900c;
  unsigned __int8 unnamed_7ff765a79010[16];
  __int64 qword_7ff765a79020;
  unsigned __int64 qword_7ff765a79028;
  int dword_7ff765a79030;
  unsigned __int8 unnamed_7ff765a79034[36];
  int dword_7ff765a79058;
  unsigned __int8 unnamed_7ff765a7905c[4];
  unsigned __int8 byte_7ff765a79060[288];
  void *more_7ff765a79180[1];
  unsigned __int8 more_7ff765a79188[48];
  __int64 qword_7ff765a791b8[1]; // its end is not proven
  __int64 qword_7ff765a791c0;
  unsigned __int8 unnamed_7ff765a791c8[8];
  unsigned __int8 byte_7ff765a791d0[560]; // its end is not proven
  unsigned __int8 byte_7ff765a79400[272]; // its end is not proven
  unsigned __int8 byte_7ff765a79510[272]; // its end is not proven
  int dword_7ff765a79620[100]; // its end is not proven
  int dword_7ff765a797b0;
  unsigned __int8 unnamed_7ff765a797b4[12];
  unsigned __int8 byte_7ff765a797c0[48]; // its end is not proven
  unsigned __int8 byte_7ff765a797f0[224]; // its end is not proven
  unsigned __int64 qword_7ff765a798d0;
};
extern struct data_7ff765a70128 data_7ff765a70128;
#define off_7ff765a70128 data_7ff765a70128.off_7ff765a70128
#define qword_7ff765a70130 data_7ff765a70128.qword_7ff765a70130
#define byte_7ff765a70140 data_7ff765a70128.byte_7ff765a70140
#define byte_7ff765a70180 data_7ff765a70128.byte_7ff765a70180
#define dword_7ff765a701e8 data_7ff765a70128.dword_7ff765a701e8
#define byte_7ff765a701f0 data_7ff765a70128.byte_7ff765a701f0
#define dword_7ff765a70228 data_7ff765a70128.dword_7ff765a70228
#define byte_7ff765a70230 data_7ff765a70128.byte_7ff765a70230
#define dword_7ff765a70240 data_7ff765a70128.dword_7ff765a70240
#define byte_7ff765a70248 data_7ff765a70128.byte_7ff765a70248
#define byte_7ff765a70268 data_7ff765a70128.byte_7ff765a70268
#define byte_7ff765a70290 data_7ff765a70128.byte_7ff765a70290
#define off_7ff765a70370 data_7ff765a70128.off_7ff765a70370
#define byte_7ff765a70470 data_7ff765a70128.byte_7ff765a70470
#define byte_7ff765a705d0 data_7ff765a70128.byte_7ff765a705d0
#define qword_7ff765a712c0 data_7ff765a70128.qword_7ff765a712c0
#define byte_7ff765a713a0 data_7ff765a70128.byte_7ff765a713a0
#define byte_7ff765a71420 data_7ff765a70128.byte_7ff765a71420
#define byte_7ff765a71560 data_7ff765a70128.byte_7ff765a71560
#define byte_7ff765a717f0 data_7ff765a70128.byte_7ff765a717f0
#define byte_7ff765a71880 data_7ff765a70128.byte_7ff765a71880
#define byte_7ff765a71888 data_7ff765a70128.byte_7ff765a71888
#define byte_7ff765a718a8 data_7ff765a70128.byte_7ff765a718a8
#define byte_7ff765a718b0 data_7ff765a70128.byte_7ff765a718b0
#define byte_7ff765a718c0 data_7ff765a70128.byte_7ff765a718c0
#define byte_7ff765a718c8 data_7ff765a70128.byte_7ff765a718c8
#define byte_7ff765a718d8 data_7ff765a70128.byte_7ff765a718d8
#define byte_7ff765a718e0 data_7ff765a70128.byte_7ff765a718e0
#define byte_7ff765a71900 data_7ff765a70128.byte_7ff765a71900
#define byte_7ff765a71908 data_7ff765a70128.byte_7ff765a71908
#define byte_7ff765a71934 data_7ff765a70128.byte_7ff765a71934
#define byte_7ff765a71938 data_7ff765a70128.byte_7ff765a71938
#define dword_7ff765a76720 data_7ff765a70128.dword_7ff765a76720
#define byte_7ff765a76820 data_7ff765a70128.byte_7ff765a76820
#define dword_7ff765a79004 data_7ff765a70128.dword_7ff765a79004
#define dword_7ff765a79008 data_7ff765a70128.dword_7ff765a79008
#define dword_7ff765a7900c data_7ff765a70128.dword_7ff765a7900c
#define qword_7ff765a79020 data_7ff765a70128.qword_7ff765a79020
#define qword_7ff765a79028 data_7ff765a70128.qword_7ff765a79028
#define dword_7ff765a79030 data_7ff765a70128.dword_7ff765a79030
#define dword_7ff765a79058 data_7ff765a70128.dword_7ff765a79058
#define byte_7ff765a79060 data_7ff765a70128.byte_7ff765a79060
#define qword_7ff765a791b8 data_7ff765a70128.qword_7ff765a791b8
#define qword_7ff765a791c0 data_7ff765a70128.qword_7ff765a791c0
#define byte_7ff765a791d0 data_7ff765a70128.byte_7ff765a791d0
#define byte_7ff765a79400 data_7ff765a70128.byte_7ff765a79400
#define byte_7ff765a79510 data_7ff765a70128.byte_7ff765a79510
#define dword_7ff765a79620 data_7ff765a70128.dword_7ff765a79620
#define dword_7ff765a797b0 data_7ff765a70128.dword_7ff765a797b0
#define byte_7ff765a797c0 data_7ff765a70128.byte_7ff765a797c0
#define byte_7ff765a797f0 data_7ff765a70128.byte_7ff765a797f0
#define qword_7ff765a798d0 data_7ff765a70128.qword_7ff765a798d0
#define unk_7ff765a791c8 (*(_BYTE *)((char *)&data_7ff765a70128 + 37024))
struct data_7ff765a79900 { // next to each other, as in the program
  unsigned __int8 byte_7ff765a79900[8];
  unsigned __int8 byte_7ff765a79908[16];
  unsigned __int8 byte_7ff765a79918[16];
  unsigned __int8 byte_7ff765a79928[24]; // its end is not proven
  unsigned __int8 byte_7ff765a79940[72];
  unsigned __int8 byte_7ff765a79988[56]; // its end is not proven
  unsigned __int8 byte_7ff765a799c0[16]; // its end is not proven
  unsigned __int8 byte_7ff765a799d0[16]; // its end is not proven
  unsigned __int8 byte_7ff765a799e0[16]; // its end is not proven
  unsigned __int8 byte_7ff765a799f0[80]; // its end is not proven
  unsigned __int8 byte_7ff765a79a40[16]; // its end is not proven
  unsigned __int8 byte_7ff765a79a50[32]; // its end is not proven
  unsigned __int8 byte_7ff765a79a70[65537]; // its end is not proven
  unsigned __int8 unnamed_7ff765a89a71[42511];
  unsigned __int8 byte_7ff765a94080[8928]; // its end is not proven
  char byte_7ff765a96360[80]; // its end is not proven
  unsigned __int8 byte_7ff765a963b0[8080]; // its end is not proven
  int dword_7ff765a98340;
  unsigned __int8 unnamed_7ff765a98344[12];
  unsigned __int8 byte_7ff765a98350;
  unsigned __int8 byte_7ff765a98351;
  unsigned __int8 unnamed_7ff765a98352[6];
  __int64 qword_7ff765a98358;
  __int64 qword_7ff765a98360;
  __int64 qword_7ff765a98368;
  __int64 qword_7ff765a98370;
  __int64 qword_7ff765a98378;
  __int64 qword_7ff765a98380;
  unsigned __int8 unnamed_7ff765a98388[8];
  unsigned __int8 byte_7ff765a98390[16]; // its end is not proven
  __int64 qword_7ff765a983a0[1];
  unsigned __int8 byte_7ff765a983a8[12];
  unsigned __int8 byte_7ff765a983b4[4];
  unsigned __int8 unnamed_7ff765a983b8[8];
  unsigned __int8 byte_7ff765a983c0[120];
  int dword_7ff765a98438;
  unsigned __int8 unnamed_7ff765a9843c[4];
  unsigned __int8 byte_7ff765a98440[40];
  int dword_7ff765a98468;
  unsigned __int8 unnamed_7ff765a9846c[108];
  __int64 qword_7ff765a984d8[3]; // its end is not proven
  volatile __int64 unk_7ff765a984f0[3];
  volatile __int64 unk_7ff765a98508;
  volatile __int64 unk_7ff765a98510;
  unsigned __int8 unnamed_7ff765a98518[8];
  volatile int unk_7ff765a98520;
  unsigned __int8 unnamed_7ff765a98524[4];
  __int64 qword_7ff765a98528;
  unsigned __int8 byte_7ff765a98530;
  unsigned __int8 unnamed_7ff765a98531[3];
  int dword_7ff765a98534;
  unsigned __int64 qword_7ff765a98538;
  unsigned __int8 byte_7ff765a98540[264];
  void *off_7ff765a98648;
  unsigned __int8 unnamed_7ff765a98650[16];
  void *off_7ff765a98660;
  int dword_7ff765a98668;
  unsigned __int8 unnamed_7ff765a9866c[4];
  __int64 qword_7ff765a98670;
  unsigned __int8 unnamed_7ff765a98678[8];
  void *off_7ff765a98680;
  __int64 qword_7ff765a98688;
  __int64 qword_7ff765a98690;
  int dword_7ff765a98698;
  unsigned __int8 unnamed_7ff765a9869c[4];
  unsigned __int8 byte_7ff765a986a0[8];
  unsigned __int8 byte_7ff765a986a8[24]; // its end is not proven
  unsigned __int8 byte_7ff765a986c0[24];
  __int64 qword_7ff765a986d8;
  __int64 qword_7ff765a986e0[2]; // its end is not proven
  unsigned __int8 byte_7ff765a986f0[560]; // its end is not proven
  int dword_7ff765a98920;
  unsigned __int8 unnamed_7ff765a98924[4];
  __int64 qword_7ff765a98928[1]; // its end is not proven
  struct_43 *off_7ff765a98930;
  void *off_7ff765a98938;
  int dword_7ff765a98940;
  unsigned __int8 byte_7ff765a98944;
  unsigned __int8 unnamed_7ff765a98945[3];
  volatile int unk_7ff765a98948;
  unsigned __int8 unnamed_7ff765a9894c[4];
  __int64 qword_7ff765a98950[128]; // its end is not proven
  int dword_7ff765a98d50;
  unsigned __int8 unnamed_7ff765a98d54[12];
  __int64 qword_7ff765a98d60[20]; // its end is not proven
  __int64 qword_7ff765a98e00[35];
  __int64 qword_7ff765a98f18;
  unsigned __int64 qword_7ff765a98f20;
  unsigned __int64 qword_7ff765a98f28;
  unsigned __int64 qword_7ff765a98f30;
  unsigned __int64 qword_7ff765a98f38;
  unsigned __int64 qword_7ff765a98f40;
  int dword_7ff765a98f48;
  unsigned __int8 unnamed_7ff765a98f4c[4];
  void *off_7ff765a98f50;
  unsigned __int8 unnamed_7ff765a98f58[16];
  int dword_7ff765a98f68;
  int dword_7ff765a98f6c;
  unsigned __int8 unnamed_7ff765a98f70[1392];
  char byte_7ff765a994e0[64]; // its end is not proven
  unsigned __int8 byte_7ff765a99520[2];
  unsigned __int8 byte_7ff765a99522;
  unsigned __int8 unnamed_7ff765a99523[1];
  unsigned __int8 byte_7ff765a99524;
  unsigned __int8 unnamed_7ff765a99525[1];
  unsigned __int8 byte_7ff765a99526;
  unsigned __int8 unnamed_7ff765a99527[1];
  unsigned __int8 byte_7ff765a99528;
  unsigned __int8 unnamed_7ff765a99529[1];
  unsigned __int8 byte_7ff765a9952a;
  unsigned __int8 unnamed_7ff765a9952b[1];
  unsigned __int8 byte_7ff765a9952c;
  unsigned __int8 unnamed_7ff765a9952d[1];
  unsigned __int8 byte_7ff765a9952e;
  unsigned __int8 unnamed_7ff765a9952f[1];
  unsigned __int8 byte_7ff765a99530;
  unsigned __int8 unnamed_7ff765a99531[1];
  unsigned __int8 byte_7ff765a99532;
  unsigned __int8 unnamed_7ff765a99533[1];
  unsigned __int8 byte_7ff765a99534;
  unsigned __int8 unnamed_7ff765a99535[1];
  unsigned __int8 byte_7ff765a99536;
  unsigned __int8 unnamed_7ff765a99537[1];
  unsigned __int8 byte_7ff765a99538;
  unsigned __int8 unnamed_7ff765a99539[1];
  unsigned __int8 byte_7ff765a9953a;
  unsigned __int8 unnamed_7ff765a9953b[1];
  unsigned __int8 byte_7ff765a9953c;
};
extern struct data_7ff765a79900 data_7ff765a79900;
#define byte_7ff765a79900 data_7ff765a79900.byte_7ff765a79900
#define byte_7ff765a79908 data_7ff765a79900.byte_7ff765a79908
#define byte_7ff765a79918 data_7ff765a79900.byte_7ff765a79918
#define byte_7ff765a79928 data_7ff765a79900.byte_7ff765a79928
#define byte_7ff765a79940 data_7ff765a79900.byte_7ff765a79940
#define byte_7ff765a79988 data_7ff765a79900.byte_7ff765a79988
#define byte_7ff765a799c0 data_7ff765a79900.byte_7ff765a799c0
#define byte_7ff765a799d0 data_7ff765a79900.byte_7ff765a799d0
#define byte_7ff765a799e0 data_7ff765a79900.byte_7ff765a799e0
#define byte_7ff765a799f0 data_7ff765a79900.byte_7ff765a799f0
#define byte_7ff765a79a40 data_7ff765a79900.byte_7ff765a79a40
#define byte_7ff765a79a50 data_7ff765a79900.byte_7ff765a79a50
#define byte_7ff765a79a70 data_7ff765a79900.byte_7ff765a79a70
#define byte_7ff765a94080 data_7ff765a79900.byte_7ff765a94080
#define byte_7ff765a96360 data_7ff765a79900.byte_7ff765a96360
#define byte_7ff765a963b0 data_7ff765a79900.byte_7ff765a963b0
#define dword_7ff765a98340 data_7ff765a79900.dword_7ff765a98340
#define byte_7ff765a98350 data_7ff765a79900.byte_7ff765a98350
#define byte_7ff765a98351 data_7ff765a79900.byte_7ff765a98351
#define qword_7ff765a98358 data_7ff765a79900.qword_7ff765a98358
#define qword_7ff765a98360 data_7ff765a79900.qword_7ff765a98360
#define qword_7ff765a98368 data_7ff765a79900.qword_7ff765a98368
#define qword_7ff765a98370 data_7ff765a79900.qword_7ff765a98370
#define qword_7ff765a98378 data_7ff765a79900.qword_7ff765a98378
#define qword_7ff765a98380 data_7ff765a79900.qword_7ff765a98380
#define byte_7ff765a98390 data_7ff765a79900.byte_7ff765a98390
#define qword_7ff765a983a0 data_7ff765a79900.qword_7ff765a983a0
#define byte_7ff765a983a8 data_7ff765a79900.byte_7ff765a983a8
#define byte_7ff765a983b4 data_7ff765a79900.byte_7ff765a983b4
#define byte_7ff765a983c0 data_7ff765a79900.byte_7ff765a983c0
#define dword_7ff765a98438 data_7ff765a79900.dword_7ff765a98438
#define byte_7ff765a98440 data_7ff765a79900.byte_7ff765a98440
#define dword_7ff765a98468 data_7ff765a79900.dword_7ff765a98468
#define qword_7ff765a984d8 data_7ff765a79900.qword_7ff765a984d8
#define unk_7ff765a984f0 data_7ff765a79900.unk_7ff765a984f0
#define unk_7ff765a98508 data_7ff765a79900.unk_7ff765a98508
#define unk_7ff765a98510 data_7ff765a79900.unk_7ff765a98510
#define unk_7ff765a98520 data_7ff765a79900.unk_7ff765a98520
#define qword_7ff765a98528 data_7ff765a79900.qword_7ff765a98528
#define byte_7ff765a98530 data_7ff765a79900.byte_7ff765a98530
#define dword_7ff765a98534 data_7ff765a79900.dword_7ff765a98534
#define qword_7ff765a98538 data_7ff765a79900.qword_7ff765a98538
#define byte_7ff765a98540 data_7ff765a79900.byte_7ff765a98540
#define off_7ff765a98648 data_7ff765a79900.off_7ff765a98648
#define off_7ff765a98660 data_7ff765a79900.off_7ff765a98660
#define dword_7ff765a98668 data_7ff765a79900.dword_7ff765a98668
#define qword_7ff765a98670 data_7ff765a79900.qword_7ff765a98670
#define off_7ff765a98680 data_7ff765a79900.off_7ff765a98680
#define qword_7ff765a98688 data_7ff765a79900.qword_7ff765a98688
#define qword_7ff765a98690 data_7ff765a79900.qword_7ff765a98690
#define dword_7ff765a98698 data_7ff765a79900.dword_7ff765a98698
#define byte_7ff765a986a0 data_7ff765a79900.byte_7ff765a986a0
#define byte_7ff765a986a8 data_7ff765a79900.byte_7ff765a986a8
#define byte_7ff765a986c0 data_7ff765a79900.byte_7ff765a986c0
#define qword_7ff765a986d8 data_7ff765a79900.qword_7ff765a986d8
#define qword_7ff765a986e0 data_7ff765a79900.qword_7ff765a986e0
#define byte_7ff765a986f0 data_7ff765a79900.byte_7ff765a986f0
#define dword_7ff765a98920 data_7ff765a79900.dword_7ff765a98920
#define qword_7ff765a98928 data_7ff765a79900.qword_7ff765a98928
#define off_7ff765a98930 data_7ff765a79900.off_7ff765a98930
#define off_7ff765a98938 data_7ff765a79900.off_7ff765a98938
#define dword_7ff765a98940 data_7ff765a79900.dword_7ff765a98940
#define byte_7ff765a98944 data_7ff765a79900.byte_7ff765a98944
#define unk_7ff765a98948 data_7ff765a79900.unk_7ff765a98948
#define qword_7ff765a98950 data_7ff765a79900.qword_7ff765a98950
#define dword_7ff765a98d50 data_7ff765a79900.dword_7ff765a98d50
#define qword_7ff765a98d60 data_7ff765a79900.qword_7ff765a98d60
#define qword_7ff765a98e00 data_7ff765a79900.qword_7ff765a98e00
#define qword_7ff765a98f18 data_7ff765a79900.qword_7ff765a98f18
#define qword_7ff765a98f20 data_7ff765a79900.qword_7ff765a98f20
#define qword_7ff765a98f28 data_7ff765a79900.qword_7ff765a98f28
#define qword_7ff765a98f30 data_7ff765a79900.qword_7ff765a98f30
#define qword_7ff765a98f38 data_7ff765a79900.qword_7ff765a98f38
#define qword_7ff765a98f40 data_7ff765a79900.qword_7ff765a98f40
#define dword_7ff765a98f48 data_7ff765a79900.dword_7ff765a98f48
#define off_7ff765a98f50 data_7ff765a79900.off_7ff765a98f50
#define dword_7ff765a98f68 data_7ff765a79900.dword_7ff765a98f68
#define dword_7ff765a98f6c data_7ff765a79900.dword_7ff765a98f6c
#define byte_7ff765a994e0 data_7ff765a79900.byte_7ff765a994e0
#define byte_7ff765a99520 data_7ff765a79900.byte_7ff765a99520
#define byte_7ff765a99522 data_7ff765a79900.byte_7ff765a99522
#define byte_7ff765a99524 data_7ff765a79900.byte_7ff765a99524
#define byte_7ff765a99526 data_7ff765a79900.byte_7ff765a99526
#define byte_7ff765a99528 data_7ff765a79900.byte_7ff765a99528
#define byte_7ff765a9952a data_7ff765a79900.byte_7ff765a9952a
#define byte_7ff765a9952c data_7ff765a79900.byte_7ff765a9952c
#define byte_7ff765a9952e data_7ff765a79900.byte_7ff765a9952e
#define byte_7ff765a99530 data_7ff765a79900.byte_7ff765a99530
#define byte_7ff765a99532 data_7ff765a79900.byte_7ff765a99532
#define byte_7ff765a99534 data_7ff765a79900.byte_7ff765a99534
#define byte_7ff765a99536 data_7ff765a79900.byte_7ff765a99536
#define byte_7ff765a99538 data_7ff765a79900.byte_7ff765a99538
#define byte_7ff765a9953a data_7ff765a79900.byte_7ff765a9953a
#define byte_7ff765a9953c data_7ff765a79900.byte_7ff765a9953c
#define unk_7ff765a963a1 (*(_BYTE *)((char *)&data_7ff765a79900 + 117409))
#define unk_7ff765a986e8 (*(_BYTE *)((char *)&data_7ff765a79900 + 126440))
// UNRECOVERED: some of the bytes it holds at the start are not known, they are zeros here
unsigned __int8 byte_7ff765a62764[2316] = {0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 72, 139, 196, 72, 137, 88, 8, 72, 137, 104, 16, 72, 137, 
  112, 24, 72, 137, 120, 32, 65, 86, 72, 131, 236, 64, 51, 219, 76, 139, 242, 72, 137, 88, 232, 69, 51, 201, 186, 0, 0, 0, 192, 141, 123, 4, 
  137, 120, 224, 68, 141, 67, 3, 199, 64, 216, 2, 0, 0, 0, 255, 21, 23, 193, 0, 0, 72, 139, 232, 72, 131, 248, 255, 116, 118, 72, 137, 92, 36, 
  40, 69, 51, 201, 68, 139, 199, 199, 68, 36, 32, 80, 41, 0, 0, 51, 210, 72, 139, 200, 255, 21, 40, 193, 0, 0, 72, 139, 248, 72, 133, 192, 116, 
  71, 69, 51, 201, 72, 137, 92, 36, 32, 69, 51, 192, 141, 83, 6, 72, 139, 200, 255, 21, 17, 193, 0, 0, 72, 139, 240, 72, 133, 192, 116, 31, 65, 
  184, 80, 41, 0, 0, 73, 139, 214, 72, 139, 200, 232, 120, 20, 0, 0, 187, 1, 0, 0, 0, 72, 139, 206, 255, 21, 218, 192, 0, 0, 72, 139, 207, 255, 
  21, 169, 192, 0, 0, 72, 139, 205, 255, 21, 160, 192, 0, 0, 72, 139, 108, 36, 88, 139, 195, 72, 139, 92, 36, 80, 72, 139, 116, 36, 96, 72, 
  139, 124, 36, 104, 72, 131, 196, 64, 65, 94, 195, 0, 0, 0, 64, 83, 72, 131, 236, 32, 185, 1, 0, 0, 0, 232, 140, 35, 0, 0, 232, 103, 5, 0, 0, 
  139, 200, 232, 228, 43, 0, 0, 232, 79, 5, 0, 0, 139, 216, 232, 156, 45, 0, 0, 185, 1, 0, 0, 0, 137, 24, 232, 200, 2, 0, 0, 132, 192, 116, 
  115, 232, 195, 7, 0, 0, 72, 141, 13, 248, 7, 0, 0, 232, 99, 4, 0, 0, 232, 38, 5, 0, 0, 139, 200, 232, 235, 37, 0, 0, 133, 192, 117, 82, 232, 
  38, 5, 0, 0, 232, 101, 5, 0, 0, 133, 192, 116, 12, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 232, 32, 5, 0, 0, 232, 27, 5, 0, 0, 232, 238, 4, 0, 0, 
  139, 200, 232, 155, 44, 0, 0, 232, 6, 5, 0, 0, 132, 192, 116, 5, 232, 189, 42, 0, 0, 232, 212, 4, 0, 0, 232, 151, 6, 0, 0, 133, 192, 117, 6, 
  72, 131, 196, 32, 91, 195}; // its end is not proven
// UNRECOVERED: some of the bytes it holds at the start are not known, they are zeros here
struct data_7ff765a6375c data_7ff765a6375c = {
  {0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 72, 
  137, 92, 36, 8, 87, 72, 131, 236, 32, 72, 141, 29, 167, 52, 1, 0, 72, 141, 61, 160, 52, 1, 0, 235, 18, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 72, 59, 223, 114, 233, 72, 139, 92, 36, 48, 72, 131, 196, 32, 95, 195, 72, 137, 92, 36, 8, 87, 72, 131, 236, 32, 72, 141, 29, 
  123, 52, 1, 0, 72, 141, 61, 116, 52, 1, 0, 235, 18, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 72, 59, 223, 114, 233, 72, 139, 92, 
  36, 48, 72, 131, 196, 32, 95, 195, 72, 137, 92, 36, 16, 72, 137, 116, 36, 24, 87, 72, 131, 236, 16, 51, 192, 51, 201, 15, 162, 68, 139, 193, 
  69, 51, 219, 68, 139, 203, 65, 129, 240, 110, 116, 101, 108, 65, 129, 241, 71, 101, 110, 117, 68, 139, 210, 139, 240, 51, 201, 65, 141, 67, 
  1, 69, 11, 200, 15, 162, 65, 129, 242, 105, 110, 101, 73, 137, 4, 36, 69, 11, 202, 137, 92, 36, 4, 139, 249, 137, 76, 36, 8, 137, 84, 36, 12, 
  117, 80, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 68, 139, 5, 212, 74, 3, 0, 184, 
  7, 0, 0, 0, 68, 141, 72, 251, 59, 240, 124, 38, 51, 201, 15, 162, 137, 4, 36, 68, 139, 219, 137, 92, 36, 4, 137, 76, 36, 8, 137, 84, 36, 12, 
  15, 186, 227, 9, 115, 10, 69, 11, 193, 68, 137, 5, 161, 74, 3, 0, 199, 5, 235, 86, 1, 0, 1, 0, 0, 0, 68, 137, 13, 232, 86, 1, 0, 15, 186, 
  231, 20, 15, 131, 145, 0, 0, 0, 68, 137, 13, 211, 86, 1, 0, 187, 6, 0, 0, 0, 137, 29, 204, 86, 1, 0, 15, 186, 231, 27, 115, 121, 15, 186, 
  231, 28, 115, 115, 51, 201, 15, 1, 208, 72, 193, 226, 32, 72, 11, 208, 72, 137, 84, 36, 32, 72, 139, 68, 36, 32, 34, 195, 58, 195, 117, 87, 
  139, 5, 158, 86, 1, 0, 131, 200, 8, 199, 5, 141, 86, 1, 0, 3, 0, 0, 0, 137, 5, 139, 86, 1, 0, 65, 246, 195, 32, 116, 56, 131, 200, 32, 199, 
  5, 116, 86, 1, 0, 5, 0, 0, 0, 137, 5, 114, 86, 1, 0, 184, 0, 0, 3, 208, 68, 35, 216, 68, 59, 216, 117, 24, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 72, 139, 92, 36, 40, 51, 192, 72, 139, 116, 36, 48, 72, 131, 196, 16, 95, 195, 0, 0, 0, 51, 192, 57, 
  5, 216, 91, 3, 0, 15, 149, 192, 195, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 72, 131, 236, 40, 232, 127, 4, 0, 0, 132, 192, 117, 4, 0, 0, 0, 0, 232, 6, 4, 0, 0, 
  132, 192, 117, 7, 0, 0, 0, 0, 0, 0, 0, 176, 1, 72, 131, 196, 40, 195, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 87, 139, 194, 72, 139, 
  249, 73, 139, 200, 243, 170, 73, 139, 195, 95, 195, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 76, 139, 217, 15, 182, 210, 73, 185, 1, 
  1, 1, 1, 1, 1, 1, 1, 76, 15, 175, 202, 73, 131, 248, 16, 15, 134, 242, 0, 0, 0, 102, 73, 15, 110, 193, 102, 15, 96, 192, 73, 129, 248, 128, 
  0, 0, 0, 119, 16, 233, 107, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 246, 5, 109, 70, 3, 0, 2, 117, 151, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 77, 139, 200, 73, 193, 233, 4, 116, 19, 15, 31, 128, 0, 
  0, 0, 0, 15, 17, 1, 72, 131, 193, 16, 73, 255, 201, 117, 244, 73, 131, 224, 15, 116, 6, 66, 15, 17, 68, 1, 240, 73, 139, 195, 195},
  {0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 72, 131, 236, 40, 72, 141, 13, 249, 254, 255, 255, 232, 20, 2, 0, 0, 137, 5, 18, 80, 1, 0, 
  131, 248, 255, 116, 37, 72, 141, 21, 150, 67, 3, 0, 139, 200, 232, 211, 2, 0, 0, 133, 192, 116, 14, 199, 5, 249, 67, 3, 0, 254, 255, 255, 
  255, 176, 1, 235, 7, 0, 0, 0, 0, 0, 0, 0, 72, 131, 196, 40, 195, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 72, 131, 236, 40, 69, 51, 192, 72, 141, 13, 190, 67, 3, 0, 186, 160, 15, 0, 0, 232, 204, 2, 0, 0, 133, 
  192, 116, 10, 255, 5, 210, 67, 3, 0, 176, 1, 235, 7, 0, 0, 0, 0, 0, 0, 0, 72, 131, 196, 40, 195, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 72, 137, 92, 
  36, 8, 72, 137, 108, 36, 16, 72, 137, 116, 36, 24, 87, 65, 84, 65, 85, 65, 86, 65, 87, 72, 131, 236, 32, 139, 249, 76, 141, 61, 251, 190, 
  255, 255, 77, 139, 225, 73, 139, 232, 76, 139, 234, 73, 139, 132, 255, 240, 132, 3, 0, 73, 131, 206, 255, 73, 59, 198, 15, 132, 234, 0, 0, 0, 
  72, 133, 192, 15, 133, 227, 0, 0, 0, 77, 59, 193, 15, 132, 208, 0, 0, 0, 139, 117, 0, 73, 139, 156, 247, 216, 132, 3, 0, 72, 133, 219, 116, 
  11, 73, 59, 222, 15, 133, 153, 0, 0, 0, 0, 0, 77, 139, 188, 247, 40, 1, 1, 0, 51, 210, 73, 139, 207, 65, 184, 0, 8, 0, 0, 255, 21, 247, 175, 
  0, 0, 72, 139, 216, 72, 133, 192, 117, 86, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 72, 139, 195, 76, 141, 61, 47, 190, 255, 255, 73, 135, 132, 247, 216, 132, 3, 0, 72, 133, 192, 116, 9, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 73, 139, 213, 72, 139, 203, 255, 21, 45, 174, 0, 0, 72, 133, 192, 116, 13, 72, 139, 200, 73, 135, 140, 255, 240, 132, 3, 0, 235, 10, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 72, 139, 92, 36, 80, 72, 139, 108, 36, 88, 72, 139, 116, 36, 96, 72, 131, 196, 32, 65, 95, 65, 94, 65, 93, 65, 92, 
  95, 195, 64, 83, 72, 131, 236, 32, 72, 139, 217, 76, 141, 13, 180, 191, 0, 0, 51, 201, 76, 141, 5, 163, 191, 0, 0, 72, 141, 21, 164, 191, 0, 
  0, 232, 143, 254, 255, 255, 72, 133, 192, 116, 15, 72, 139, 203, 72, 131, 196, 32, 91, 72, 255, 37, 51, 176, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 72, 137, 92, 36, 8, 87, 72, 131, 236, 32, 72, 139, 218, 76, 141, 13, 24, 191, 0, 0, 139, 249, 72, 141, 21, 15, 
  191, 0, 0, 185, 3, 0, 0, 0, 76, 141, 5, 251, 190, 0, 0, 232, 174, 253, 255, 255, 72, 139, 211, 139, 207, 72, 133, 192, 116, 8, 255, 21, 86, 
  175, 0, 0, 235, 6, 0, 0, 0, 0, 0, 0, 72, 139, 92, 36, 48, 72, 131, 196, 32, 95, 195, 0, 0, 0, 72, 137, 92, 36, 8, 72, 137, 116, 36, 16, 87, 
  72, 131, 236, 32, 65, 139, 240, 76, 141, 13, 215, 190, 0, 0, 139, 218, 76, 141, 5, 198, 190, 0, 0, 72, 139, 249, 72, 141, 21, 196, 190, 0, 0, 
  185, 4, 0, 0, 0, 232, 82, 253, 255, 255, 139, 211, 72, 139, 207, 72, 133, 192, 116, 11, 68, 139, 198, 255, 21, 247, 174, 0, 0, 235, 6, 0, 0, 
  0, 0, 0, 0, 72, 139, 92, 36, 48, 72, 139, 116, 36, 56, 72, 131, 196, 32, 95, 195, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 87, 86, 73, 139, 195, 72, 139, 249, 73, 139, 200, 73, 139, 242, 243, 164, 94, 95, 195, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 76, 
  139, 217, 76, 139, 210, 73, 131, 248, 16, 118, 84, 73, 131, 248, 32, 118, 46, 72, 43, 209, 115, 13, 75, 141, 4, 16, 72, 59, 200, 15, 130, 
  220, 2, 0, 0, 73, 129, 248, 128, 0, 0, 0, 15, 134, 15, 2, 0, 0, 246, 5, 140, 63, 3, 0, 2, 15, 132, 82, 1, 0, 0, 235, 160, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 199, 68, 36, 16, 0, 0, 0, 0, 139, 68, 36, 16, 233, 35, 28, 0, 0, 0, 0, 0, 233, 91, 28, 0, 0, 0, 0, 0, 72, 
  137, 92, 36, 8, 87, 72, 131, 236, 32, 198, 65, 24, 0, 72, 139, 249, 72, 133, 210, 116, 5, 15, 16, 2, 235, 16, 131, 61, 130, 61, 3, 0, 0, 117, 
  14, 15, 16, 5, 153, 72, 1, 0, 243, 15, 127, 65, 8, 235, 79, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 72, 139, 199, 72, 139, 92, 36, 48, 72, 131, 196, 32, 95, 195, 0, 72, 139, 196, 72, 137, 88, 8, 72, 137, 104, 16, 72, 137, 112, 
  24, 72, 137, 120, 32, 65, 84, 65, 86, 65, 87, 72, 131, 236, 80, 69, 51, 228, 77, 139, 240, 72, 139, 234, 72, 139, 249, 65, 139, 220, 72, 133, 
  201, 116, 16, 77, 133, 192, 117, 7, 0, 0, 0, 0, 0, 0, 0, 102, 68, 137, 33, 72, 133, 237, 117, 25, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 73, 139, 209, 72, 141, 76, 36, 48, 232, 4, 255, 255, 255, 72, 139, 68, 36, 56, 72, 133, 255, 15, 132, 222, 
  0, 0, 0, 76, 57, 160, 56, 1, 0, 0, 117, 43, 77, 133, 246, 15, 132, 25, 1, 0, 0, 15, 182, 4, 43, 102, 137, 7, 68, 56, 36, 43, 15, 132, 8, 1, 
  0, 0, 72, 255, 195, 72, 131, 199, 2, 73, 59, 222, 114, 227, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 68, 56, 100, 36, 72, 116, 12, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 72, 139, 195, 76, 141, 92, 36, 80, 73, 139, 91, 32, 73, 139, 107, 40, 73, 139, 115, 48, 73, 139, 123, 56, 
  73, 139, 227, 65, 95, 65, 94, 65, 92, 195, 0, 0, 131, 61, 49, 59, 3, 0, 0, 117, 9, 76, 141, 13, 72, 70, 1, 0, 235, 3, 0, 0, 0, 233, 10, 254, 
  255, 255, 0, 0, 72, 137, 92, 36, 8, 76, 137, 76, 36, 32, 87, 72, 131, 236, 32, 73, 139, 217, 73, 139, 248, 139, 10, 232, 124, 36, 0, 0, 144, 
  72, 139, 207, 232, 19, 0, 0, 0, 144, 139, 11, 232, 191, 36, 0, 0, 72, 139, 92, 36, 48, 72, 131, 196, 32, 95, 195, 64, 83, 72, 131, 236, 32, 
  72, 139, 217, 128, 61, 108, 57, 3, 0, 0, 15, 133, 188, 0, 0, 0, 184, 1, 0, 0, 0, 135, 5, 75, 57, 3, 0, 72, 139, 1, 139, 8, 133, 201, 117, 73, 
  72, 139, 5, 67, 68, 1, 0, 68, 139, 192, 65, 131, 224, 63, 185, 64, 0, 0, 0, 65, 43, 200, 51, 210, 72, 211, 202, 72, 51, 208, 72, 139, 13, 37, 
  57, 3, 0, 72, 59, 202, 116, 22, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 72, 141, 13, 131, 58, 3, 0, 235, 12, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 232, 228, 20, 0, 0, 144, 72, 139, 3, 131, 56, 0, 117, 19, 72, 141, 21, 224, 166, 0, 0, 72, 141, 13, 185, 166, 
  0, 0, 232, 192, 14, 0, 0, 72, 141, 21, 221, 166, 0, 0, 72, 141, 13, 206, 166, 0, 0, 232, 173, 14, 0, 0, 72, 139, 67, 8, 131, 56, 0, 117, 22, 
  198, 5, 185, 56, 3, 0, 1, 72, 139, 67, 16, 198, 0, 1, 235, 6, 0, 0, 0, 0, 0, 0, 72, 131, 196, 32, 91, 195, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 72, 137, 92, 36, 8, 68, 137, 68, 36, 24, 137, 84, 36, 16, 85, 72, 139, 236, 72, 131, 236, 80, 139, 217, 69, 133, 192, 117, 74, 51, 201, 
  255, 21, 75, 164, 0, 0, 72, 133, 192, 116, 61, 185, 77, 90, 0, 0, 102, 57, 8, 117, 51, 72, 99, 72, 60, 72, 3, 200, 129, 57, 80, 69, 0, 0, 
  117, 36, 184, 11, 2, 0, 0, 102, 57, 65, 24, 117, 25, 131, 185, 132, 0, 0, 0, 14, 118, 16, 131, 185, 248, 0, 0, 0, 0, 116, 7, 0, 0, 0, 0, 0, 
  0, 0, 72, 141, 69, 24, 198, 69, 40, 0, 72, 137, 69, 224, 76, 141, 77, 212, 72, 141, 69, 32, 72, 137, 69, 232, 76, 141, 69, 224, 72, 141, 69, 
  40, 72, 137, 69, 240, 72, 141, 85, 216, 184, 2, 0, 0, 0, 72, 141, 77, 208, 137, 69, 212, 137, 69, 216, 232, 65, 254, 255, 255, 131, 125, 32, 
  0, 116, 11, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 139, 203, 232, 1, 0, 0, 0, 0, 64, 83, 72, 131, 236, 32, 139, 217, 232, 35, 35, 0, 0, 131, 248, 
  1, 116, 40, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 139, 203, 
  232, 11, 0, 0, 0, 139, 203, 255, 21, 219, 163, 0, 0, 0, 0, 0, 64, 83, 72, 131, 236, 32, 72, 131, 100, 36, 56, 0, 76, 141, 68, 36, 56, 139, 
  217, 72, 141, 21, 174, 180, 0, 0, 51, 201, 255, 21, 198, 163, 0, 0, 133, 192, 116, 31, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 72, 139, 76, 36, 56, 72, 133, 201, 116, 6, 0, 0, 0, 0, 0, 0, 72, 131, 196, 32, 91, 195, 0, 72, 137, 
  13, 37, 55, 3, 0, 195, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 69, 51, 192, 51, 210, 233, 26, 254, 255, 255, 0, 0, 233, 59, 
  34, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 137, 13, 218, 49, 3, 0, 195, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 72, 137, 13, 181, 49, 3, 0, 195, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 72, 139, 196, 72, 137, 88, 8, 72, 137, 104, 16, 72, 137, 112, 24, 72, 137, 120, 32, 65, 84, 65, 86, 
  65, 87, 72, 131, 236, 32, 76, 139, 124, 36, 96, 77, 139, 225, 73, 139, 248, 76, 139, 242, 72, 139, 217, 73, 131, 39, 0, 73, 199, 1, 1, 0, 0, 
  0, 72, 133, 210, 116, 7, 76, 137, 2, 73, 131, 198, 8, 64, 50, 237, 128, 59, 34, 117, 15, 64, 132, 237, 64, 182, 34, 64, 15, 148, 197, 72, 
  255, 195, 235, 55, 73, 255, 7, 72, 133, 255, 116, 7, 138, 3, 136, 7, 72, 255, 199, 15, 190, 51, 72, 255, 195, 139, 206, 232, 52, 50, 0, 0, 
  133, 192, 116, 18, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 64, 132, 246, 116, 28, 64, 132, 237, 117, 176, 64, 128, 254, 32, 
  116, 6, 64, 128, 254, 9, 117, 164, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 72, 255, 203, 64, 50, 246, 128, 59, 0, 15, 132, 209, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 77, 133, 246, 116, 4, 73, 131, 38, 0, 73, 255, 4, 36, 72, 139, 92, 36, 64, 72, 139, 108, 
  36, 72, 72, 139, 116, 36, 80, 72, 139, 124, 36, 88, 72, 131, 196, 32, 65, 95, 65, 94, 65, 92, 195, 0, 64, 83, 72, 131, 236, 32, 72, 184, 255, 
  255, 255, 255, 255, 255, 255, 31, 76, 139, 202, 72, 59, 200, 114, 4, 0, 0, 0, 0, 51, 210, 72, 131, 200, 255, 73, 247, 240, 76, 59, 200, 115, 
  238, 72, 193, 225, 3, 77, 15, 175, 200, 72, 139, 193, 72, 247, 208, 73, 59, 193, 118, 219, 73, 3, 201, 186, 1, 0, 0, 0, 232, 222, 26, 0, 0, 
  51, 201, 72, 139, 216, 232, 32, 15, 0, 0, 72, 139, 195, 72, 131, 196, 32, 91, 195, 0, 0, 0, 72, 137, 92, 36, 8, 85, 86, 87, 65, 86, 65, 87, 
  72, 139, 236, 72, 131, 236, 48, 51, 255, 68, 139, 241, 133, 201, 15, 132, 84, 1, 0, 0, 141, 65, 255, 131, 248, 1, 118, 22, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 232, 153, 44, 0, 0, 72, 141, 29, 254, 46, 3, 0, 65, 184, 4, 1, 0, 0, 72, 139, 211, 51, 201, 
  255, 21, 69, 155, 0, 0, 72, 139, 53, 38, 48, 3, 0, 72, 137, 29, 47, 48, 3, 0, 72, 133, 246, 116, 5, 64, 56, 62, 117, 3, 0, 0, 0, 72, 141, 69, 
  72, 72, 137, 125, 64, 76, 141, 77, 64, 72, 137, 68, 36, 32, 69, 51, 192, 72, 137, 125, 72, 51, 210, 72, 139, 206, 232, 76, 253, 255, 255, 76, 
  139, 125, 64, 65, 184, 1, 0, 0, 0, 72, 139, 85, 72, 73, 139, 207, 232, 242, 254, 255, 255, 72, 139, 216, 72, 133, 192, 117, 24, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 78, 141, 4, 248, 72, 139, 211, 72, 141, 69, 72, 72, 139, 206, 76, 141, 77, 64, 
  72, 137, 68, 36, 32, 232, 250, 252, 255, 255, 65, 131, 254, 1, 117, 22, 139, 69, 64, 255, 200, 72, 137, 29, 124, 47, 3, 0, 137, 5, 110, 47, 
  3, 0, 51, 201, 235, 105, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 232, 160, 13, 0, 0, 139, 199, 72, 139, 92, 36, 96, 72, 131, 196, 48, 65, 95, 65, 94, 
  95, 94, 93, 195, 0, 72, 137, 92, 36, 8, 87, 72, 131, 236, 32, 51, 255, 72, 57, 61, 181, 46, 3, 0, 116, 4, 0, 0, 0, 0, 232, 54, 43, 0, 0, 232, 
  249, 46, 0, 0, 72, 139, 216, 72, 133, 192, 117, 5, 0, 0, 0, 0, 0, 72, 139, 203, 232, 52, 0, 0, 0, 72, 133, 192, 117, 5, 0, 0, 0, 0, 0, 72, 
  137, 5, 151, 46, 3, 0, 72, 137, 5, 120, 46, 3, 0, 51, 201, 232, 53, 13, 0, 0, 72, 139, 203, 232, 45, 13, 0, 0, 139, 199, 72, 139, 92, 36, 48, 
  72, 131, 196, 32, 95, 195, 72, 137, 92, 36, 8, 72, 137, 108, 36, 16, 72, 137, 116, 36, 24, 87, 65, 86, 65, 87, 72, 131, 236, 48, 51, 246, 76, 
  139, 241, 72, 139, 209, 68, 139, 198, 138, 9, 235, 39, 68, 138, 201, 72, 131, 200, 255, 72, 255, 192, 64, 56, 52, 2, 117, 247, 72, 255, 192, 
  72, 3, 208, 73, 141, 64, 1, 65, 128, 249, 61, 73, 15, 68, 192, 138, 10, 76, 139, 192, 132, 201, 117, 213, 73, 141, 72, 1, 186, 8, 0, 0, 0, 
  232, 116, 24, 0, 0, 72, 139, 216, 72, 133, 192, 116, 108, 76, 139, 248, 65, 56, 54, 116, 97, 72, 131, 205, 255, 72, 255, 197, 65, 56, 52, 46, 
  117, 247, 72, 255, 197, 65, 128, 62, 61, 116, 53, 186, 1, 0, 0, 0, 72, 139, 205, 232, 65, 24, 0, 0, 72, 139, 248, 72, 133, 192, 116, 37, 77, 
  139, 198, 72, 139, 213, 72, 139, 200, 232, 247, 10, 0, 0, 51, 201, 133, 192, 117, 72, 73, 137, 63, 73, 131, 199, 8, 232, 101, 12, 0, 0, 76, 
  3, 245, 235, 171, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 72, 139, 243, 51, 201, 232, 69, 12, 0, 0, 72, 139, 92, 36, 80, 72, 139, 
  198, 72, 139, 116, 36, 96, 72, 139, 108, 36, 88, 72, 131, 196, 48, 65, 95, 65, 94, 95, 195, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 233, 111, 252, 255, 255, 0, 0, 0, 72, 137, 92, 36, 8, 72, 137, 108, 36, 16, 72, 
  137, 116, 36, 24, 87, 72, 131, 236, 32, 51, 237, 72, 139, 250, 72, 43, 249, 72, 139, 217, 72, 131, 199, 7, 139, 245, 72, 193, 239, 3, 72, 59, 
  202, 72, 15, 71, 253, 72, 133, 255, 116, 26, 72, 139, 3, 72, 133, 192, 116, 6, 255, 21, 65, 151, 0, 0, 72, 131, 195, 8, 72, 255, 198, 72, 59, 
  247, 117, 230, 72, 139, 92, 36, 48, 72, 139, 108, 36, 56, 72, 139, 116, 36, 64, 72, 131, 196, 32, 95, 195, 72, 137, 92, 36, 8, 87, 72, 131, 
  236, 32, 72, 139, 250, 72, 139, 217, 72, 59, 202, 116, 27, 72, 139, 3, 72, 133, 192, 116, 10, 255, 21, 253, 150, 0, 0, 133, 192, 117, 11, 72, 
  131, 195, 8, 72, 59, 223, 235, 227, 51, 192, 72, 139, 92, 36, 48, 72, 131, 196, 32, 95, 195, 0, 0, 0, 72, 131, 236, 40, 141, 129, 0, 192, 
  255, 255, 169, 255, 63, 255, 255, 117, 18, 129, 249, 0, 192, 0, 0, 116, 10, 135, 13, 113, 45, 3, 0, 51, 192, 235, 21, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 72, 131, 196, 40, 195, 0, 0, 0, 72, 131, 236, 40, 255, 21, 174, 149, 0, 0, 72, 137, 5, 119, 42, 3, 0, 
  255, 21, 169, 149, 0, 0, 72, 137, 5, 114, 42, 3, 0, 176, 1, 72, 131, 196, 40, 195, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  72, 137, 92, 36, 8, 72, 137, 116, 36, 16, 76, 137, 76, 36, 32, 87, 72, 131, 236, 48, 73, 139, 249, 139, 10, 232, 198, 19, 0, 0, 144, 72, 141, 
  29, 138, 42, 3, 0, 72, 141, 53, 3, 52, 1, 0, 72, 137, 92, 36, 32, 72, 141, 5, 127, 42, 3, 0, 72, 59, 216, 116, 25, 72, 57, 51, 116, 14, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 72, 131, 195, 8, 235, 214, 139, 15, 232, 218, 19, 0, 0, 72, 139, 92, 36, 64, 72, 139, 116, 36, 72, 72, 
  131, 196, 48, 95, 195, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 76, 139, 220, 72, 131, 236, 40, 184, 4, 0, 0, 0, 77, 141, 75, 16, 77, 141, 
  67, 8, 137, 68, 36, 56, 73, 141, 83, 24, 137, 68, 36, 64, 73, 141, 75, 8, 232, 91, 255, 255, 255, 72, 131, 196, 40, 195, 0, 0, 64, 83, 72, 
  131, 236, 32, 139, 217, 232, 215, 15, 0, 0, 68, 139, 128, 168, 3, 0, 0, 65, 139, 208, 128, 226, 2, 246, 218, 27, 201, 131, 251, 255, 116, 54, 
  133, 219, 116, 57, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 141, 65, 2, 72, 131, 196, 32, 91, 195, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 72, 131, 236, 40, 
  131, 249, 1, 118, 21, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 135, 13, 40, 41, 3, 0, 139, 193, 72, 131, 196, 40, 195, 
  0, 72, 141, 5, 29, 41, 3, 0, 195, 72, 137, 92, 36, 8, 76, 137, 76, 36, 32, 87, 72, 131, 236, 32, 73, 139, 217, 73, 139, 248, 139, 10, 232, 
  116, 18, 0, 0, 144, 72, 139, 207, 232, 23, 2, 0, 0, 139, 248, 139, 11, 232, 182, 18, 0, 0, 139, 199, 72, 139, 92, 36, 48, 72, 131, 196, 32, 
  95, 195, 0, 72, 137, 92, 36, 8, 76, 137, 76, 36, 32, 87, 72, 131, 236, 32, 73, 139, 217, 73, 139, 248, 139, 10, 232, 56, 18, 0, 0, 144, 72, 
  139, 207, 232, 23, 0, 0, 0, 139, 248, 139, 11, 232, 122, 18, 0, 0, 139, 199, 72, 139, 92, 36, 48, 72, 131, 196, 32, 95, 195, 0, 72, 139, 196, 
  72, 137, 88, 8, 72, 137, 104, 16, 72, 137, 112, 24, 72, 137, 120, 32, 65, 84, 65, 86, 65, 87, 72, 131, 236, 32, 72, 139, 1, 69, 51, 228, 76, 
  139, 249, 72, 139, 24, 72, 133, 219, 117, 8, 0, 0, 0, 0, 0, 0, 0, 0, 72, 139, 61, 239, 49, 1, 0, 189, 64, 0, 0, 0, 72, 139, 51, 139, 207, 76, 
  139, 67, 8, 131, 225, 63, 72, 139, 91, 16, 72, 51, 247, 76, 51, 199, 72, 211, 206, 72, 51, 223, 73, 211, 200, 72, 211, 203, 76, 59, 195, 15, 
  133, 182, 0, 0, 0, 72, 43, 222, 184, 0, 2, 0, 0, 72, 193, 251, 3, 72, 59, 216, 72, 139, 251, 72, 15, 71, 248, 141, 69, 224, 72, 3, 251, 72, 
  15, 68, 248, 72, 59, 251, 114, 30, 68, 141, 69, 200, 72, 139, 215, 72, 139, 206, 232, 67, 65, 0, 0, 51, 201, 76, 139, 240, 232, 101, 6, 0, 0, 
  77, 133, 246, 117, 40, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 77, 141, 4, 222, 139, 205, 73, 141, 28, 254, 73, 139, 246, 72, 139, 61, 64, 49, 1, 0, 139, 199, 131, 224, 63, 43, 200, 73, 139, 196, 72, 
  211, 200, 72, 139, 203, 73, 43, 200, 72, 51, 199, 72, 131, 193, 7, 72, 193, 233, 3, 76, 59, 195, 73, 15, 71, 204, 72, 133, 201, 116, 13, 73, 
  139, 248, 243, 72, 171, 72, 139, 61, 9, 49, 1, 0, 139, 199, 139, 205, 131, 224, 63, 43, 200, 73, 139, 71, 8, 72, 139, 16, 139, 197, 72, 211, 
  202, 72, 51, 215, 73, 141, 120, 8, 73, 137, 16, 72, 139, 21, 227, 48, 1, 0, 139, 202, 131, 225, 63, 43, 193, 138, 200, 73, 139, 7, 72, 211, 
  206, 72, 51, 242, 72, 139, 8, 72, 137, 49, 139, 205, 72, 139, 21, 194, 48, 1, 0, 139, 194, 131, 224, 63, 43, 200, 73, 139, 7, 72, 211, 207, 
  72, 51, 250, 72, 139, 16, 72, 137, 122, 8, 72, 139, 21, 164, 48, 1, 0, 139, 194, 131, 224, 63, 43, 232, 73, 139, 7, 64, 138, 205, 72, 211, 
  203, 72, 51, 218, 72, 139, 8, 51, 192, 72, 137, 89, 16, 72, 139, 92, 36, 64, 72, 139, 108, 36, 72, 72, 139, 116, 36, 80, 72, 139, 124, 36, 
  88, 72, 131, 196, 32, 65, 95, 65, 94, 65, 92, 195, 0, 72, 137, 92, 36, 8, 72, 137, 108, 36, 16, 72, 137, 116, 36, 24, 87, 65, 84, 65, 85, 65, 
  86, 65, 87, 72, 131, 236, 32, 72, 139, 1, 51, 246, 76, 139, 241, 72, 139, 24, 72, 133, 219, 117, 8, 0, 0, 0, 0, 0, 0, 0, 0, 72, 139, 59, 76, 
  139, 5, 42, 48, 1, 0, 72, 139, 91, 8, 73, 51, 248, 73, 51, 216, 69, 139, 200, 65, 131, 225, 63, 65, 139, 201, 72, 211, 207, 72, 211, 203, 72, 
  141, 71, 255, 72, 131, 248, 253, 15, 135, 196, 0, 0, 0, 65, 191, 64, 0, 0, 0, 72, 139, 238, 65, 139, 207, 76, 139, 239, 65, 43, 201, 76, 139, 
  227, 72, 211, 205, 73, 51, 232, 72, 131, 235, 8, 72, 59, 223, 114, 92, 72, 139, 3, 72, 59, 197, 116, 239, 73, 51, 192, 72, 137, 43, 65, 139, 
  201, 72, 211, 200, 255, 21, 52, 146, 0, 0, 76, 139, 5, 189, 47, 1, 0, 73, 139, 6, 69, 139, 200, 65, 131, 225, 63, 65, 139, 201, 72, 139, 16, 
  76, 139, 18, 72, 139, 66, 8, 77, 51, 208, 73, 51, 192, 73, 211, 202, 72, 211, 200, 77, 59, 213, 117, 5, 73, 59, 196, 116, 169, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 72, 131, 255, 255, 116, 15, 72, 139, 207, 232, 88, 4, 0, 0, 76, 139, 5, 109, 47, 1, 0, 65, 139, 192, 131, 224, 63, 
  68, 43, 248, 73, 139, 6, 65, 138, 207, 72, 211, 206, 73, 51, 240, 72, 139, 8, 72, 137, 49, 73, 139, 6, 72, 139, 8, 72, 137, 113, 8, 73, 139, 
  6, 72, 139, 8, 72, 137, 113, 16, 51, 192, 72, 139, 92, 36, 80, 72, 139, 108, 36, 88, 72, 139, 116, 36, 96, 72, 131, 196, 32, 65, 95, 65, 94, 
  65, 93, 65, 92, 95, 195, 0, 0, 0, 72, 139, 209, 72, 141, 13, 146, 37, 3, 0, 233, 125, 0, 0, 0, 0, 76, 139, 220, 73, 137, 75, 8, 72, 131, 236, 
  56, 73, 141, 67, 8, 73, 137, 67, 232, 77, 141, 75, 24, 184, 2, 0, 0, 0, 77, 141, 67, 232, 73, 141, 83, 32, 137, 68, 36, 80, 73, 141, 75, 16, 
  137, 68, 36, 88, 232, 51, 252, 255, 255, 72, 131, 196, 56, 195, 0, 0, 69, 51, 201, 76, 139, 193, 72, 133, 201, 117, 4, 0, 0, 0, 0, 72, 139, 
  65, 16, 72, 57, 1, 117, 36, 72, 139, 21, 177, 46, 1, 0, 185, 64, 0, 0, 0, 139, 194, 131, 224, 63, 43, 200, 73, 211, 201, 76, 51, 202, 77, 
  137, 8, 77, 137, 72, 8, 77, 137, 72, 16, 51, 192, 195, 0, 72, 137, 84, 36, 16, 72, 137, 76, 36, 8, 85, 72, 139, 236, 72, 131, 236, 64, 72, 
  141, 69, 16, 72, 137, 69, 232, 76, 141, 77, 40, 72, 141, 69, 24, 72, 137, 69, 240, 76, 141, 69, 232, 184, 2, 0, 0, 0, 72, 141, 85, 224, 72, 
  141, 77, 32, 137, 69, 40, 137, 69, 224, 232, 230, 251, 255, 255, 72, 131, 196, 64, 93, 195},
};
// UNRECOVERED: some of the bytes it holds at the start are not known, they are zeros here
unsigned __int8 byte_7ff765a66b40[13632] = {0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 72, 
  137, 92, 36, 8, 87, 72, 131, 236, 32, 72, 139, 249, 72, 139, 218, 72, 139, 137, 144, 0, 0, 0, 72, 133, 201, 116, 44, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 72, 137, 159, 144, 0, 0, 0, 72, 
  133, 219, 116, 8, 72, 139, 203, 232, 212, 40, 0, 0, 72, 139, 92, 36, 48, 72, 131, 196, 32, 95, 195, 0, 72, 137, 92, 36, 8, 87, 72, 131, 236, 
  32, 255, 21, 64, 131, 0, 0, 139, 13, 130, 35, 1, 0, 139, 216, 131, 249, 255, 116, 30, 232, 70, 48, 0, 0, 72, 139, 248, 72, 133, 192, 116, 11, 
  72, 131, 248, 255, 117, 114, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 72, 133, 255, 116, 22, 139, 203, 255, 21, 145, 130, 
  0, 0, 72, 139, 92, 36, 48, 72, 139, 199, 72, 131, 196, 32, 95, 195, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 64, 83, 72, 131, 236, 32, 
  139, 13, 192, 34, 1, 0, 131, 249, 255, 116, 27, 232, 134, 47, 0, 0, 72, 139, 216, 72, 133, 192, 116, 8, 72, 131, 248, 255, 117, 111, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 72, 133, 219, 116, 9, 72, 139, 195, 72, 131, 196, 32, 91, 195, 0, 0, 0, 0, 0, 0, 0, 72, 137, 92, 
  36, 8, 87, 72, 131, 236, 32, 255, 21, 204, 129, 0, 0, 139, 13, 14, 34, 1, 0, 139, 216, 131, 249, 255, 116, 53, 232, 210, 46, 0, 0, 72, 139, 
  248, 72, 133, 192, 116, 34, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 72, 139, 199, 72, 139, 92, 36, 48, 72, 131, 196, 32, 
  95, 195, 139, 13, 210, 33, 1, 0, 72, 131, 202, 255, 232, 225, 46, 0, 0, 133, 192, 116, 213, 186, 200, 3, 0, 0, 185, 1, 0, 0, 0, 232, 30, 2, 
  0, 0, 139, 13, 176, 33, 1, 0, 72, 139, 248, 72, 133, 192, 117, 16, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 72, 139, 215, 232, 168, 
  46, 0, 0, 133, 192, 117, 18, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 72, 139, 207, 232, 138, 251, 255, 255, 51, 201, 232, 31, 
  246, 255, 255, 72, 133, 255, 15, 132, 114, 255, 255, 255, 139, 203, 255, 21, 2, 129, 0, 0, 233, 111, 255, 255, 255, 0, 72, 131, 236, 40, 72, 
  141, 13, 49, 252, 255, 255, 232, 132, 45, 0, 0, 137, 5, 62, 33, 1, 0, 131, 248, 255, 117, 4, 0, 0, 0, 0, 232, 12, 255, 255, 255, 72, 133, 
  192, 117, 9, 0, 0, 0, 0, 0, 0, 0, 0, 0, 176, 1, 72, 131, 196, 40, 195, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 64, 83, 72, 131, 236, 32, 51, 219, 72, 141, 21, 21, 23, 3, 0, 
  69, 51, 192, 72, 141, 12, 155, 72, 141, 12, 202, 186, 160, 15, 0, 0, 232, 212, 45, 0, 0, 133, 192, 116, 17, 255, 5, 38, 25, 3, 0, 255, 195, 
  131, 251, 14, 114, 211, 176, 1, 235, 9, 0, 0, 0, 0, 0, 0, 0, 0, 0, 72, 131, 196, 32, 91, 195, 72, 99, 193, 72, 141, 12, 128, 72, 141, 5, 206, 
  22, 3, 0, 72, 141, 12, 200, 72, 255, 37, 235, 128, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 72, 99, 193, 72, 141, 12, 128, 72, 141, 5, 122, 
  22, 3, 0, 72, 141, 12, 200, 72, 255, 37, 159, 128, 0, 0, 0, 0, 0, 64, 83, 72, 131, 236, 32, 51, 219, 137, 92, 36, 48, 101, 72, 139, 4, 37, 
  96, 0, 0, 0, 72, 139, 72, 32, 57, 89, 8, 124, 17, 72, 141, 76, 36, 48, 232, 192, 42, 0, 0, 131, 124, 36, 48, 1, 116, 5, 187, 1, 0, 0, 0, 139, 
  195, 72, 131, 196, 32, 91, 195, 64, 83, 72, 131, 236, 32, 76, 139, 194, 72, 139, 217, 72, 133, 201, 116, 14, 51, 210, 72, 141, 66, 224, 72, 
  247, 243, 73, 59, 192, 114, 67, 73, 15, 175, 216, 184, 1, 0, 0, 0, 72, 133, 219, 72, 15, 68, 216, 235, 21, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 72, 139, 13, 11, 30, 3, 0, 76, 139, 195, 186, 8, 0, 0, 0, 255, 21, 181, 128, 0, 0, 72, 133, 192, 116, 209, 235, 
  13, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 72, 131, 196, 32, 91, 195, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 64, 85, 65, 84, 65, 85, 65, 86, 65, 87, 72, 131, 236, 96, 72, 141, 108, 36, 80, 72, 137, 
  93, 64, 72, 137, 117, 72, 72, 137, 125, 80, 72, 139, 5, 138, 29, 1, 0, 72, 51, 197, 72, 137, 69, 8, 72, 99, 93, 96, 77, 139, 249, 72, 137, 
  85, 0, 69, 139, 232, 72, 139, 249, 133, 219, 126, 20, 72, 139, 211, 73, 139, 201, 232, 215, 55, 0, 0, 59, 195, 141, 88, 1, 124, 2, 139, 216, 
  68, 139, 117, 120, 69, 133, 246, 117, 7, 0, 0, 0, 0, 0, 0, 0, 247, 157, 128, 0, 0, 0, 68, 139, 203, 77, 139, 199, 65, 139, 206, 27, 210, 131, 
  100, 36, 40, 0, 72, 131, 100, 36, 32, 0, 131, 226, 8, 255, 194, 255, 21, 155, 126, 0, 0, 76, 99, 224, 133, 192, 15, 132, 56, 2, 0, 0, 73, 
  139, 196, 73, 184, 240, 255, 255, 255, 255, 255, 255, 15, 72, 3, 192, 72, 141, 72, 16, 72, 59, 193, 72, 27, 210, 72, 35, 209, 116, 83, 72, 
  129, 250, 0, 4, 0, 0, 119, 46, 72, 141, 66, 15, 72, 59, 194, 119, 3, 0, 0, 0, 72, 131, 224, 240, 232, 51, 107, 0, 0, 72, 43, 224, 72, 141, 
  116, 36, 80, 72, 133, 246, 15, 132, 208, 1, 0, 0, 199, 6, 204, 204, 0, 0, 235, 22, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 72, 131, 198, 16, 235, 2, 0, 0, 72, 133, 246, 15, 132, 161, 1, 0, 0, 68, 137, 100, 36, 40, 68, 139, 203, 77, 139, 199, 72, 137, 116, 
  36, 32, 186, 1, 0, 0, 0, 65, 139, 206, 255, 21, 245, 125, 0, 0, 133, 192, 15, 132, 123, 1, 0, 0, 72, 131, 100, 36, 64, 0, 69, 139, 204, 72, 
  131, 100, 36, 56, 0, 76, 139, 198, 72, 131, 100, 36, 48, 0, 65, 139, 213, 76, 139, 125, 0, 131, 100, 36, 40, 0, 73, 139, 207, 72, 131, 100, 
  36, 32, 0, 232, 67, 42, 0, 0, 72, 99, 248, 133, 192, 15, 132, 62, 1, 0, 0, 186, 0, 4, 0, 0, 68, 133, 234, 116, 82, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 72, 139, 207, 72, 3, 201, 72, 141, 65, 16, 72, 59, 200, 72, 27, 
  201, 72, 35, 200, 116, 83, 72, 59, 202, 119, 53, 72, 141, 65, 15, 72, 59, 193, 119, 10, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 72, 131, 224, 240, 232, 
  254, 105, 0, 0, 72, 43, 224, 72, 141, 92, 36, 80, 72, 133, 219, 15, 132, 155, 0, 0, 0, 199, 3, 204, 204, 0, 0, 235, 19, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 72, 131, 195, 16, 235, 2, 0, 0, 72, 133, 219, 116, 115, 72, 131, 100, 36, 64, 0, 69, 139, 204, 72, 131, 
  100, 36, 56, 0, 76, 139, 198, 72, 131, 100, 36, 48, 0, 65, 139, 213, 137, 124, 36, 40, 73, 139, 207, 72, 137, 92, 36, 32, 232, 65, 41, 0, 0, 
  133, 192, 116, 50, 72, 131, 100, 36, 56, 0, 51, 210, 72, 33, 84, 36, 48, 68, 139, 207, 139, 69, 112, 76, 139, 195, 65, 139, 206, 133, 192, 
  117, 102, 0, 0, 0, 0, 0, 0, 0, 0, 0, 255, 21, 145, 124, 0, 0, 139, 248, 133, 192, 117, 96, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 72, 133, 246, 116, 17, 72, 141, 78, 240, 129, 57, 221, 221, 0, 0, 117, 5, 0, 0, 0, 0, 0, 139, 199, 72, 139, 77, 8, 72, 51, 205, 232, 
  92, 102, 0, 0, 72, 139, 93, 64, 72, 139, 117, 72, 72, 139, 125, 80, 72, 141, 101, 16, 65, 95, 65, 94, 65, 93, 65, 92, 93, 195, 137, 68, 36, 
  40, 72, 139, 69, 104, 72, 137, 68, 36, 32, 235, 148, 72, 141, 75, 240, 129, 57, 221, 221, 0, 0, 117, 167, 0, 0, 0, 0, 0, 0, 0, 72, 137, 92, 
  36, 8, 72, 137, 116, 36, 16, 87, 72, 131, 236, 112, 72, 139, 242, 73, 139, 217, 72, 139, 209, 65, 139, 248, 72, 141, 76, 36, 80, 232, 63, 
  211, 255, 255, 139, 132, 36, 192, 0, 0, 0, 72, 141, 76, 36, 88, 137, 68, 36, 64, 76, 139, 203, 139, 132, 36, 184, 0, 0, 0, 68, 139, 199, 137, 
  68, 36, 56, 72, 139, 214, 139, 132, 36, 176, 0, 0, 0, 137, 68, 36, 48, 72, 139, 132, 36, 168, 0, 0, 0, 72, 137, 68, 36, 40, 139, 132, 36, 
  160, 0, 0, 0, 137, 68, 36, 32, 232, 119, 252, 255, 255, 128, 124, 36, 104, 0, 116, 12, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 76, 141, 92, 36, 
  112, 73, 139, 91, 16, 73, 139, 115, 24, 73, 139, 227, 95, 195, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 72, 137, 92, 36, 8, 72, 137, 116, 36, 16, 76, 137, 76, 36, 32, 87, 72, 131, 236, 32, 73, 139, 241, 73, 139, 248, 139, 10, 232, 95, 244, 
  255, 255, 144, 72, 139, 7, 72, 139, 8, 72, 139, 153, 136, 0, 0, 0, 72, 131, 195, 24, 72, 139, 13, 98, 13, 3, 0, 72, 133, 201, 116, 118, 72, 
  133, 219, 116, 95, 186, 2, 0, 0, 0, 139, 194, 15, 16, 3, 15, 17, 1, 15, 16, 75, 16, 15, 17, 73, 16, 15, 16, 67, 32, 15, 17, 65, 32, 15, 16, 
  75, 48, 15, 17, 73, 48, 15, 16, 67, 64, 15, 17, 65, 64, 15, 16, 75, 80, 15, 17, 73, 80, 15, 16, 67, 96, 15, 17, 65, 96, 72, 141, 137, 128, 0, 
  0, 0, 15, 16, 75, 112, 15, 17, 73, 240, 72, 141, 155, 128, 0, 0, 0, 72, 131, 232, 1, 117, 174, 138, 3, 136, 1, 235, 39, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 72, 139, 7, 72, 139, 8, 72, 139, 153, 136, 0, 
  0, 0, 72, 129, 195, 25, 1, 0, 0, 72, 139, 13, 191, 12, 3, 0, 72, 133, 201, 116, 107, 72, 133, 219, 116, 84, 15, 16, 3, 15, 17, 1, 15, 16, 75, 
  16, 15, 17, 73, 16, 15, 16, 67, 32, 15, 17, 65, 32, 15, 16, 75, 48, 15, 17, 73, 48, 15, 16, 67, 64, 15, 17, 65, 64, 15, 16, 75, 80, 15, 17, 
  73, 80, 15, 16, 67, 96, 15, 17, 65, 96, 72, 141, 137, 128, 0, 0, 0, 15, 16, 75, 112, 15, 17, 73, 240, 72, 141, 155, 128, 0, 0, 0, 72, 131, 
  234, 1, 117, 174, 235, 34, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 72, 139, 71, 
  8, 72, 139, 8, 72, 139, 17, 131, 200, 255, 240, 15, 193, 2, 131, 248, 1, 117, 27, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 72, 139, 7, 72, 139, 16, 72, 139, 71, 8, 72, 139, 8, 72, 139, 130, 136, 0, 0, 0, 72, 137, 1, 72, 139, 7, 72, 139, 8, 72, 
  139, 129, 136, 0, 0, 0, 240, 255, 0, 139, 14, 232, 16, 243, 255, 255, 72, 139, 92, 36, 48, 72, 139, 116, 36, 56, 72, 131, 196, 32, 95, 195, 
  64, 83, 72, 131, 236, 64, 139, 217, 51, 210, 72, 141, 76, 36, 32, 232, 120, 203, 255, 255, 131, 37, 189, 11, 3, 0, 0, 131, 251, 254, 117, 18, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 131, 251, 253, 117, 20, 199, 5, 151, 11, 3, 0, 1, 0, 0, 0, 255, 21, 17, 116, 0, 0, 139, 
  216, 235, 23, 131, 251, 252, 117, 18, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 128, 124, 36, 56, 0, 116, 12, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 139, 195, 72, 131, 196, 64, 91, 195, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 72, 137, 92, 36, 16, 72, 137, 116, 36, 24, 85, 72, 141, 172, 36, 128, 
  249, 255, 255, 72, 129, 236, 128, 7, 0, 0, 72, 139, 5, 143, 17, 1, 0, 72, 51, 196, 72, 137, 133, 112, 6, 0, 0, 72, 139, 217, 72, 141, 84, 36, 
  80, 139, 73, 4, 255, 21, 76, 115, 0, 0, 190, 0, 1, 0, 0, 133, 192, 15, 132, 45, 1, 0, 0, 51, 192, 72, 141, 76, 36, 112, 136, 1, 255, 192, 72, 
  255, 193, 59, 198, 114, 245, 138, 68, 36, 86, 72, 141, 84, 36, 86, 198, 68, 36, 112, 32, 235, 34, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 132, 192, 117, 218, 139, 67, 4, 76, 141, 68, 36, 112, 131, 100, 36, 48, 0, 68, 
  139, 206, 137, 68, 36, 40, 186, 1, 0, 0, 0, 72, 141, 133, 112, 2, 0, 0, 51, 201, 72, 137, 68, 36, 32, 232, 195, 20, 0, 0, 131, 100, 36, 64, 
  0, 76, 141, 76, 36, 112, 139, 67, 4, 68, 139, 198, 72, 139, 147, 32, 2, 0, 0, 51, 201, 137, 68, 36, 56, 72, 141, 69, 112, 137, 116, 36, 48, 
  72, 137, 68, 36, 40, 137, 116, 36, 32, 232, 40, 246, 255, 255, 131, 100, 36, 64, 0, 76, 141, 76, 36, 112, 139, 67, 4, 65, 184, 0, 2, 0, 0, 
  72, 139, 147, 32, 2, 0, 0, 51, 201, 137, 68, 36, 56, 72, 141, 133, 112, 1, 0, 0, 137, 116, 36, 48, 72, 137, 68, 36, 40, 137, 116, 36, 32, 
  232, 239, 245, 255, 255, 185, 1, 0, 0, 0, 72, 141, 149, 112, 2, 0, 0, 246, 2, 1, 116, 11, 128, 76, 11, 24, 16, 138, 68, 13, 111, 235, 17, 
  246, 2, 2, 116, 21, 128, 76, 11, 24, 32, 138, 132, 13, 111, 1, 0, 0, 136, 132, 11, 24, 1, 0, 0, 235, 8, 198, 132, 11, 24, 1, 0, 0, 0, 72, 
  131, 194, 2, 72, 255, 193, 72, 131, 238, 1, 117, 193, 235, 68, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 72, 139, 141, 
  112, 6, 0, 0, 72, 51, 204, 232, 111, 91, 0, 0, 76, 141, 156, 36, 128, 7, 0, 0, 73, 139, 91, 24, 73, 139, 115, 32, 73, 139, 227, 93, 195, 0, 
  0, 72, 137, 92, 36, 8, 76, 137, 76, 36, 32, 76, 137, 68, 36, 24, 85, 86, 87, 72, 139, 236, 72, 131, 236, 64, 64, 138, 242, 139, 217, 73, 139, 
  209, 73, 139, 200, 232, 155, 1, 0, 0, 139, 203, 232, 224, 252, 255, 255, 72, 139, 77, 48, 139, 248, 76, 139, 129, 136, 0, 0, 0, 65, 59, 64, 
  4, 117, 7, 0, 0, 0, 0, 0, 0, 0, 185, 40, 2, 0, 0, 232, 160, 228, 255, 255, 72, 139, 216, 72, 133, 192, 15, 132, 149, 0, 0, 0, 72, 139, 69, 
  48, 186, 4, 0, 0, 0, 72, 139, 203, 72, 139, 128, 136, 0, 0, 0, 68, 141, 66, 124, 15, 16, 0, 15, 17, 1, 15, 16, 72, 16, 15, 17, 73, 16, 15, 
  16, 64, 32, 15, 17, 65, 32, 15, 16, 72, 48, 15, 17, 73, 48, 15, 16, 64, 64, 15, 17, 65, 64, 15, 16, 72, 80, 15, 17, 73, 80, 15, 16, 64, 96, 
  15, 17, 65, 96, 73, 3, 200, 15, 16, 72, 112, 73, 3, 192, 15, 17, 73, 240, 72, 131, 234, 1, 117, 182, 15, 16, 0, 15, 17, 1, 15, 16, 72, 16, 
  15, 17, 73, 16, 72, 139, 64, 32, 72, 137, 65, 32, 139, 207, 33, 19, 72, 139, 211, 232, 21, 2, 0, 0, 139, 248, 131, 248, 255, 117, 37, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 72, 139, 203, 232, 180, 227, 255, 255, 139, 199, 72, 139, 92, 36, 96, 72, 131, 196, 64, 95, 94, 93, 195, 
  64, 132, 246, 117, 5, 0, 0, 0, 0, 0, 72, 139, 69, 48, 72, 139, 136, 136, 0, 0, 0, 131, 200, 255, 240, 15, 193, 1, 131, 248, 1, 117, 28, 72, 
  139, 69, 48, 72, 139, 136, 136, 0, 0, 0, 72, 141, 5, 54, 16, 1, 0, 72, 59, 200, 116, 5, 0, 0, 0, 0, 0, 199, 3, 1, 0, 0, 0, 72, 139, 203, 72, 
  139, 69, 48, 51, 219, 72, 137, 136, 136, 0, 0, 0, 72, 139, 69, 48, 246, 128, 168, 3, 0, 0, 2, 117, 137, 246, 5, 226, 21, 1, 0, 1, 117, 128, 
  72, 141, 69, 48, 72, 137, 69, 240, 76, 141, 77, 228, 72, 141, 69, 56, 72, 137, 69, 248, 76, 141, 69, 240, 141, 67, 5, 72, 141, 85, 232, 137, 
  69, 228, 72, 141, 77, 224, 137, 69, 232, 232, 150, 249, 255, 255, 64, 132, 246, 15, 132, 73, 255, 255, 255, 72, 139, 69, 56, 72, 139, 8, 72, 
  137, 13, 171, 15, 1, 0, 233, 54, 255, 255, 255, 0, 0, 72, 137, 92, 36, 16, 72, 137, 116, 36, 24, 87, 72, 131, 236, 32, 72, 139, 242, 72, 139, 
  249, 139, 5, 121, 21, 1, 0, 133, 129, 168, 3, 0, 0, 116, 19, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 185, 5, 0, 0, 0, 232, 
  184, 237, 255, 255, 144, 72, 139, 159, 136, 0, 0, 0, 72, 137, 92, 36, 48, 72, 59, 30, 116, 62, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  185, 5, 0, 0, 0, 232, 178, 237, 255, 255, 72, 133, 219, 117, 6, 0, 0, 0, 0, 0, 0, 72, 139, 195, 72, 139, 92, 36, 56, 72, 139, 116, 36, 64, 
  72, 131, 196, 32, 95, 195, 72, 131, 236, 40, 128, 61, 101, 6, 3, 0, 0, 117, 76, 72, 141, 13, 40, 18, 1, 0, 72, 137, 13, 73, 6, 3, 0, 72, 141, 
  5, 218, 14, 1, 0, 72, 141, 13, 3, 17, 1, 0, 72, 137, 5, 36, 6, 3, 0, 72, 137, 13, 37, 6, 3, 0, 232, 124, 234, 255, 255, 76, 141, 13, 17, 6, 
  3, 0, 76, 139, 192, 178, 1, 185, 253, 255, 255, 255, 232, 50, 253, 255, 255, 198, 5, 23, 6, 3, 0, 1, 176, 1, 72, 131, 196, 40, 195, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 72, 137, 92, 36, 24, 72, 137, 108, 36, 32, 86, 87, 65, 85, 65, 86, 
  65, 87, 72, 131, 236, 64, 72, 139, 5, 187, 12, 1, 0, 72, 51, 196, 72, 137, 68, 36, 56, 72, 139, 242, 232, 235, 249, 255, 255, 51, 219, 139, 
  248, 133, 192, 117, 13, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 76, 141, 45, 135, 18, 1, 0, 139, 235, 73, 139, 197, 57, 56, 15, 132, 67, 1, 0, 
  0, 255, 197, 72, 131, 192, 48, 131, 253, 5, 114, 237, 129, 255, 232, 253, 0, 0, 15, 132, 36, 1, 0, 0, 189, 233, 253, 0, 0, 59, 253, 117, 14, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 15, 183, 207, 255, 21, 19, 110, 0, 0, 133, 192, 15, 132, 252, 0, 0, 0, 72, 141, 84, 36, 32, 139, 
  207, 255, 21, 14, 110, 0, 0, 133, 192, 15, 132, 219, 0, 0, 0, 51, 210, 72, 141, 78, 24, 65, 184, 1, 1, 0, 0, 232, 245, 184, 255, 255, 131, 
  124, 36, 32, 2, 137, 126, 4, 72, 137, 158, 32, 2, 0, 0, 15, 133, 158, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 137, 94, 8, 
  72, 141, 126, 12, 15, 183, 195, 185, 6, 0, 0, 0, 102, 243, 171, 233, 8, 1, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 72, 139, 206, 232, 147, 248, 255, 255, 51, 192, 72, 139, 76, 36, 56, 72, 51, 204, 232, 188, 85, 0, 0, 76, 141, 92, 
  36, 64, 73, 139, 91, 64, 73, 139, 107, 72, 73, 139, 227, 65, 95, 65, 94, 65, 93, 95, 94, 195, 0, 0, 0, 72, 137, 92, 36, 8, 72, 137, 116, 36, 
  16, 87, 72, 131, 236, 64, 139, 218, 65, 139, 249, 72, 139, 209, 65, 139, 240, 72, 141, 76, 36, 32, 232, 192, 194, 255, 255, 72, 139, 68, 36, 
  48, 15, 182, 211, 64, 132, 124, 2, 25, 117, 26, 133, 246, 116, 16, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 51, 192, 133, 192, 116, 5, 
  0, 0, 0, 0, 0, 128, 124, 36, 56, 0, 116, 12, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 72, 139, 92, 36, 80, 72, 139, 116, 36, 88, 72, 131, 196, 64, 
  95, 195, 0, 0, 0, 139, 209, 65, 185, 4, 0, 0, 0, 51, 201, 69, 51, 192, 233, 118, 255, 255, 255, 0, 0, 72, 139, 196, 72, 137, 88, 8, 72, 137, 
  104, 16, 72, 137, 112, 24, 72, 137, 120, 32, 65, 86, 72, 131, 236, 64, 255, 21, 77, 107, 0, 0, 69, 51, 246, 72, 139, 216, 72, 133, 192, 15, 
  132, 166, 0, 0, 0, 72, 139, 240, 102, 68, 57, 48, 116, 28, 72, 131, 200, 255, 72, 255, 192, 102, 68, 57, 52, 70, 117, 246, 72, 141, 52, 70, 
  72, 131, 198, 2, 102, 68, 57, 54, 117, 228, 76, 137, 116, 36, 56, 72, 43, 243, 76, 137, 116, 36, 48, 72, 131, 198, 2, 72, 209, 254, 76, 139, 
  195, 68, 139, 206, 68, 137, 116, 36, 40, 51, 210, 76, 137, 116, 36, 32, 51, 201, 255, 21, 139, 106, 0, 0, 72, 99, 232, 133, 192, 116, 76, 72, 
  139, 205, 232, 32, 222, 255, 255, 72, 139, 248, 72, 133, 192, 116, 47, 76, 137, 116, 36, 56, 68, 139, 206, 76, 137, 116, 36, 48, 76, 139, 
  195, 137, 108, 36, 40, 51, 210, 51, 201, 72, 137, 68, 36, 32, 255, 21, 81, 106, 0, 0, 133, 192, 116, 8, 72, 139, 247, 73, 139, 254, 235, 3, 
  0, 0, 0, 72, 139, 207, 232, 158, 221, 255, 255, 235, 3, 0, 0, 0, 72, 133, 219, 116, 9, 72, 139, 203, 255, 21, 143, 106, 0, 0, 72, 139, 92, 
  36, 80, 72, 139, 198, 72, 139, 116, 36, 96, 72, 139, 108, 36, 88, 72, 139, 124, 36, 104, 72, 131, 196, 64, 65, 94, 195, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 72, 137, 92, 36, 8, 72, 137, 108, 36, 16, 72, 137, 116, 36, 24, 87, 72, 131, 236, 32, 186, 64, 0, 0, 0, 139, 202, 232, 236, 228, 
  255, 255, 51, 246, 72, 139, 216, 72, 133, 192, 116, 76, 72, 141, 168, 0, 16, 0, 0, 72, 59, 197, 116, 61, 72, 141, 120, 48, 72, 141, 79, 208, 
  69, 51, 192, 186, 160, 15, 0, 0, 232, 197, 17, 0, 0, 72, 131, 79, 248, 255, 72, 137, 55, 199, 71, 8, 0, 0, 10, 10, 198, 71, 12, 10, 128, 103, 
  13, 248, 64, 136, 119, 14, 72, 141, 127, 64, 72, 141, 71, 208, 72, 59, 197, 117, 199, 72, 139, 243, 51, 201, 232, 219, 216, 255, 255, 72, 
  139, 92, 36, 48, 72, 139, 198, 72, 139, 116, 36, 64, 72, 139, 108, 36, 56, 72, 131, 196, 32, 95, 195, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 72, 137, 92, 36, 8, 72, 137, 116, 36, 16, 72, 137, 124, 36, 24, 65, 87, 
  72, 131, 236, 48, 139, 241, 129, 249, 0, 32, 0, 0, 114, 21, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 51, 255, 141, 79, 
  7, 232, 58, 227, 255, 255, 144, 139, 223, 139, 5, 109, 0, 3, 0, 72, 137, 92, 36, 32, 59, 240, 124, 54, 76, 141, 61, 93, 252, 2, 0, 73, 57, 
  60, 223, 116, 2, 0, 0, 232, 180, 254, 255, 255, 73, 137, 4, 223, 72, 133, 192, 117, 5, 0, 0, 0, 0, 0, 139, 5, 60, 0, 3, 0, 131, 192, 64, 137, 
  5, 51, 0, 3, 0, 72, 255, 195, 235, 193, 185, 7, 0, 0, 0, 232, 60, 227, 255, 255, 139, 199, 72, 139, 92, 36, 64, 72, 139, 116, 36, 72, 72, 
  139, 124, 36, 80, 72, 131, 196, 48, 65, 95, 195, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 72, 139, 196, 72, 137, 88, 8, 72, 137, 104, 16, 72, 137, 112, 24, 72, 137, 120, 
  32, 65, 86, 72, 129, 236, 144, 0, 0, 0, 72, 141, 72, 136, 255, 21, 18, 98, 0, 0, 69, 51, 246, 102, 68, 57, 116, 36, 98, 15, 132, 152, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 76, 141, 156, 36, 144, 0, 0, 0, 73, 139, 91, 16, 73, 139, 107, 24, 73, 139, 115, 32, 73, 139, 123, 40, 
  73, 139, 227, 65, 94, 195, 0, 72, 137, 92, 36, 8, 72, 137, 116, 36, 16, 72, 137, 124, 36, 24, 65, 86, 72, 131, 236, 32, 51, 255, 69, 51, 246, 
  72, 99, 223, 72, 141, 13, 128, 249, 2, 0, 72, 139, 195, 131, 227, 63, 72, 193, 248, 6, 72, 193, 227, 6, 72, 3, 28, 193, 72, 139, 67, 40, 72, 
  131, 192, 2, 72, 131, 248, 1, 118, 9, 0, 0, 0, 0, 0, 0, 0, 0, 0, 198, 67, 56, 129, 139, 207, 133, 255, 116, 22, 131, 233, 1, 116, 10, 131, 
  249, 1, 185, 244, 255, 255, 255, 235, 12, 185, 245, 255, 255, 255, 235, 5, 185, 246, 255, 255, 255, 255, 21, 108, 97, 0, 0, 72, 139, 240, 72, 
  141, 72, 1, 72, 131, 249, 1, 118, 11, 72, 139, 200, 255, 21, 238, 97, 0, 0, 235, 2, 0, 0, 133, 192, 116, 29, 15, 182, 200, 72, 137, 115, 40, 
  131, 249, 2, 117, 6, 128, 75, 56, 64, 235, 46, 131, 249, 3, 117, 41, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 255, 199, 73, 131, 198, 8, 131, 255, 3, 15, 133, 53, 255, 255, 255, 72, 139, 92, 36, 48, 
  72, 139, 116, 36, 56, 72, 139, 124, 36, 64, 72, 131, 196, 32, 65, 94, 195, 0, 64, 83, 72, 131, 236, 32, 185, 7, 0, 0, 0, 232, 92, 223, 255, 
  255, 51, 219, 51, 201, 232, 219, 251, 255, 255, 133, 192, 117, 12, 232, 246, 253, 255, 255, 232, 221, 254, 255, 255, 179, 1, 185, 7, 0, 0, 0, 
  232, 141, 223, 255, 255, 138, 195, 72, 131, 196, 32, 91, 195, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 64, 85, 65, 84, 65, 85, 65, 86, 65, 87, 72, 131, 236, 96, 72, 141, 108, 36, 48, 72, 137, 93, 96, 72, 137, 
  117, 104, 72, 137, 125, 112, 72, 139, 5, 10, 252, 0, 0, 72, 51, 197, 72, 137, 69, 32, 68, 139, 234, 69, 139, 249, 72, 139, 209, 77, 139, 224, 
  72, 141, 77, 0, 232, 186, 180, 255, 255, 139, 189, 136, 0, 0, 0, 133, 255, 117, 7, 0, 0, 0, 0, 0, 0, 0, 247, 157, 144, 0, 0, 0, 69, 139, 207, 
  77, 139, 196, 139, 207, 27, 210, 131, 100, 36, 40, 0, 72, 131, 100, 36, 32, 0, 131, 226, 8, 255, 194, 255, 21, 47, 93, 0, 0, 76, 99, 240, 
  133, 192, 117, 7, 0, 0, 0, 0, 0, 0, 0, 73, 139, 246, 72, 3, 246, 72, 141, 70, 16, 72, 59, 240, 72, 27, 201, 72, 35, 200, 116, 83, 72, 129, 
  249, 0, 4, 0, 0, 119, 49, 72, 141, 65, 15, 72, 59, 193, 119, 10, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 72, 131, 224, 240, 232, 199, 73, 0, 0, 72, 43, 
  224, 72, 141, 92, 36, 48, 72, 133, 219, 116, 112, 199, 3, 204, 204, 0, 0, 235, 19, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  72, 131, 195, 16, 235, 2, 0, 0, 72, 133, 219, 116, 72, 76, 139, 198, 51, 210, 72, 139, 203, 232, 5, 168, 255, 255, 69, 139, 207, 68, 137, 
  116, 36, 40, 77, 139, 196, 72, 137, 92, 36, 32, 186, 1, 0, 0, 0, 139, 207, 255, 21, 136, 92, 0, 0, 133, 192, 116, 26, 76, 139, 141, 128, 0, 
  0, 0, 68, 139, 192, 72, 139, 211, 65, 139, 205, 255, 21, 254, 92, 0, 0, 139, 248, 235, 2, 0, 0, 72, 133, 219, 116, 17, 72, 141, 75, 240, 129, 
  57, 221, 221, 0, 0, 117, 5, 0, 0, 0, 0, 0, 128, 125, 24, 0, 116, 11, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 139, 199, 72, 139, 77, 32, 72, 51, 205, 
  232, 67, 70, 0, 0, 72, 139, 93, 96, 72, 139, 117, 104, 72, 139, 125, 112, 72, 141, 101, 48, 65, 95, 65, 94, 65, 93, 65, 92, 93, 195, 0, 240, 
  255, 65, 16, 72, 139, 129, 224, 0, 0, 0, 72, 133, 192, 116, 3, 0, 0, 0, 72, 139, 129, 240, 0, 0, 0, 72, 133, 192, 116, 3, 0, 0, 0, 72, 139, 
  129, 232, 0, 0, 0, 72, 133, 192, 116, 3, 0, 0, 0, 72, 139, 129, 0, 1, 0, 0, 72, 133, 192, 116, 3, 0, 0, 0, 72, 141, 65, 56, 65, 184, 6, 0, 0, 
  0, 72, 141, 21, 239, 251, 0, 0, 72, 57, 80, 240, 116, 11, 72, 139, 16, 72, 133, 210, 116, 3, 0, 0, 0, 72, 131, 120, 232, 0, 116, 12, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 72, 131, 192, 32, 73, 131, 232, 1, 117, 203, 72, 139, 137, 32, 1, 0, 0, 233, 121, 1, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 72, 133, 201, 116, 
  28, 72, 141, 5, 56, 110, 0, 0, 72, 59, 200, 116, 16, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 184, 255, 255, 255, 127, 195, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 72, 137, 92, 36, 8, 72, 137, 108, 36, 16, 72, 137, 116, 36, 24, 87, 65, 84, 65, 85, 65, 86, 65, 87, 72, 131, 236, 32, 
  68, 139, 249, 76, 141, 53, 70, 102, 255, 255, 77, 139, 225, 73, 139, 232, 76, 139, 234, 75, 139, 140, 254, 0, 142, 3, 0, 76, 139, 21, 86, 
  246, 0, 0, 72, 131, 207, 255, 65, 139, 194, 73, 139, 210, 72, 51, 209, 131, 224, 63, 138, 200, 72, 211, 202, 72, 59, 215, 15, 132, 91, 1, 0, 
  0, 72, 133, 210, 116, 8, 72, 139, 194, 233, 80, 1, 0, 0, 77, 59, 196, 15, 132, 217, 0, 0, 0, 139, 117, 0, 73, 139, 156, 246, 96, 141, 3, 0, 
  72, 133, 219, 116, 14, 72, 59, 223, 15, 132, 172, 0, 0, 0, 233, 162, 0, 0, 0, 77, 139, 180, 246, 192, 18, 1, 0, 51, 210, 73, 139, 206, 65, 
  184, 0, 8, 0, 0, 255, 21, 35, 87, 0, 0, 72, 139, 216, 72, 133, 192, 117, 79, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 76, 141, 53, 101, 101, 255, 255, 72, 133, 219, 117, 13, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 72, 139, 195, 
  73, 135, 132, 246, 96, 141, 3, 0, 72, 133, 192, 116, 9, 0, 0, 0, 0, 0, 0, 0, 0, 0, 72, 133, 219, 117, 85, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 72, 133, 219, 116, 74, 73, 139, 213, 72, 139, 203, 255, 21, 46, 85, 0, 0, 72, 133, 192, 116, 50, 76, 139, 5, 
  42, 245, 0, 0, 186, 64, 0, 0, 0, 65, 139, 200, 131, 225, 63, 43, 209, 138, 202, 72, 139, 208, 72, 211, 202, 73, 51, 208, 75, 135, 148, 254, 
  0, 142, 3, 0, 235, 45, 76, 139, 21, 1, 245, 0, 0, 235, 184, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 72, 139, 92, 36, 80, 72, 139, 108, 36, 88, 72, 139, 116, 36, 96, 72, 131, 196, 32, 65, 95, 65, 94, 65, 93, 65, 92, 
  95, 195, 0, 0, 64, 83, 72, 131, 236, 32, 72, 139, 217, 76, 141, 13, 188, 125, 0, 0, 185, 28, 0, 0, 0, 76, 141, 5, 172, 125, 0, 0, 72, 141, 
  21, 169, 125, 0, 0, 232, 0, 254, 255, 255, 72, 133, 192, 116, 22, 72, 139, 211, 72, 199, 193, 250, 255, 255, 255, 72, 131, 196, 32, 91, 72, 
  255, 37, 233, 86, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 64, 83, 72, 131, 236, 32, 72, 139, 217, 76, 141, 13, 224, 123, 0, 0, 185, 3, 0, 0, 0, 76, 141, 5, 204, 123, 0, 0, 72, 141, 
  21, 205, 123, 0, 0, 232, 212, 252, 255, 255, 72, 133, 192, 116, 15, 72, 139, 203, 72, 131, 196, 32, 91, 72, 255, 37, 196, 85, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 64, 83, 72, 131, 236, 32, 139, 217, 76, 
  141, 13, 121, 123, 0, 0, 185, 5, 0, 0, 0, 76, 141, 5, 101, 123, 0, 0, 72, 141, 21, 102, 123, 0, 0, 232, 69, 252, 255, 255, 139, 203, 72, 133, 
  192, 116, 12, 72, 131, 196, 32, 91, 72, 255, 37, 54, 85, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 72, 137, 92, 36, 8, 87, 72, 131, 
  236, 32, 72, 139, 218, 76, 141, 13, 68, 123, 0, 0, 139, 249, 72, 141, 21, 59, 123, 0, 0, 185, 6, 0, 0, 0, 76, 141, 5, 39, 123, 0, 0, 232, 
  246, 251, 255, 255, 72, 139, 211, 139, 207, 72, 133, 192, 116, 8, 255, 21, 234, 84, 0, 0, 235, 6, 0, 0, 0, 0, 0, 0, 72, 139, 92, 36, 48, 72, 
  131, 196, 32, 95, 195, 0, 0, 0, 72, 137, 92, 36, 8, 72, 137, 116, 36, 16, 87, 72, 131, 236, 32, 65, 139, 240, 76, 141, 13, 3, 123, 0, 0, 139, 
  218, 76, 141, 5, 242, 122, 0, 0, 72, 139, 249, 72, 141, 21, 240, 122, 0, 0, 185, 18, 0, 0, 0, 232, 154, 251, 255, 255, 139, 211, 72, 139, 
  207, 72, 133, 192, 116, 11, 68, 139, 198, 255, 21, 139, 84, 0, 0, 235, 6, 0, 0, 0, 0, 0, 0, 72, 139, 92, 36, 48, 72, 139, 116, 36, 56, 72, 
  131, 196, 32, 95, 195, 0, 0, 0, 72, 137, 92, 36, 8, 72, 137, 108, 36, 16, 72, 137, 116, 36, 24, 87, 72, 131, 236, 80, 65, 139, 217, 73, 139, 
  248, 139, 242, 76, 141, 13, 189, 122, 0, 0, 72, 139, 233, 76, 141, 5, 171, 122, 0, 0, 72, 141, 21, 172, 122, 0, 0, 185, 20, 0, 0, 0, 232, 46, 
  251, 255, 255, 72, 133, 192, 116, 82, 76, 139, 132, 36, 160, 0, 0, 0, 68, 139, 203, 72, 139, 140, 36, 152, 0, 0, 0, 139, 214, 76, 137, 68, 
  36, 64, 76, 139, 199, 72, 137, 76, 36, 56, 72, 139, 140, 36, 144, 0, 0, 0, 72, 137, 76, 36, 48, 139, 140, 36, 136, 0, 0, 0, 137, 76, 36, 40, 
  72, 139, 140, 36, 128, 0, 0, 0, 72, 137, 76, 36, 32, 72, 139, 205, 255, 21, 221, 83, 0, 0, 235, 50, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 72, 139, 92, 36, 96, 72, 139, 
  108, 36, 104, 72, 139, 116, 36, 112, 72, 131, 196, 80, 95, 195, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 72, 137, 124, 36, 8, 72, 139, 21, 200, 240, 0, 0, 72, 141, 61, 153, 238, 2, 0, 139, 194, 185, 64, 0, 0, 0, 131, 224, 63, 
  43, 200, 51, 192, 72, 211, 200, 72, 141, 13, 145, 239, 2, 0, 72, 51, 194, 72, 59, 207, 72, 27, 201, 72, 247, 209, 131, 225, 34, 243, 72, 171, 
  72, 139, 124, 36, 8, 176, 1, 195, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 233, 3, 0, 0, 0, 0, 0, 0, 72, 137, 
  92, 36, 8, 72, 137, 108, 36, 16, 72, 137, 116, 36, 24, 87, 72, 131, 236, 32, 73, 139, 232, 72, 139, 218, 72, 139, 241, 72, 133, 210, 116, 29, 
  51, 210, 72, 141, 66, 224, 72, 247, 243, 73, 59, 192, 115, 15, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 72, 133, 246, 116, 10, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 51, 255, 72, 15, 175, 221, 72, 139, 206, 72, 139, 211, 232, 149, 22, 0, 0, 72, 139, 240, 72, 133, 192, 116, 22, 72, 59, 
  251, 115, 17, 72, 43, 223, 72, 141, 12, 56, 76, 139, 195, 51, 210, 232, 155, 156, 255, 255, 72, 139, 198, 72, 139, 92, 36, 48, 72, 139, 108, 
  36, 56, 72, 139, 116, 36, 64, 72, 131, 196, 32, 95, 195}; // its end is not proven
// UNRECOVERED: some of the bytes it holds at the start are not known, they are zeros here
__int64 qword_7ff765a6f000;
// UNRECOVERED: some of the bytes it holds at the start are not known, they are zeros here
__int64 qword_7ff765a6f010;
// UNRECOVERED: some of the bytes it holds at the start are not known, they are zeros here
__int64 qword_7ff765a6f018;
// UNRECOVERED: some of the bytes it holds at the start are not known, they are zeros here
__int64 qword_7ff765a6f020;
// UNRECOVERED: some of the bytes it holds at the start are not known, they are zeros here
__int64 qword_7ff765a6f030;
// UNRECOVERED: some of the bytes it holds at the start are not known, they are zeros here
__int64 qword_7ff765a6f038;
// UNRECOVERED: some of the bytes it holds at the start are not known, they are zeros here
__int64 qword_7ff765a6f060;
// UNRECOVERED: some of the bytes it holds at the start are not known, they are zeros here
__int64 qword_7ff765a6f068;
// UNRECOVERED: some of the bytes it holds at the start are not known, they are zeros here
__int64 qword_7ff765a6f070;
// UNRECOVERED: some of the bytes it holds at the start are not known, they are zeros here
__int64 qword_7ff765a6f0c0;
// UNRECOVERED: some of the bytes it holds at the start are not known, they are zeros here
__int64 qword_7ff765a6f0f0;
// UNRECOVERED: some of the bytes it holds at the start are not known, they are zeros here
__int64 qword_7ff765a6f0f8;
// UNRECOVERED: some of the bytes it holds at the start are not known, they are zeros here
__int64 qword_7ff765a6f108;
// UNRECOVERED: some of the bytes it holds at the start are not known, they are zeros here
__int64 qword_7ff765a6f118;
// UNRECOVERED: some of the bytes it holds at the start are not known, they are zeros here
__int64 qword_7ff765a6f120;
// UNRECOVERED: some of the bytes it holds at the start are not known, they are zeros here
__int64 qword_7ff765a6f128;
// UNRECOVERED: some of the bytes it holds at the start are not known, they are zeros here
__int64 qword_7ff765a6f160;
// UNRECOVERED: some of the bytes it holds at the start are not known, they are zeros here
__int64 qword_7ff765a6f178;
// UNRECOVERED: some of the bytes it holds at the start are not known, they are zeros here
__int64 qword_7ff765a6f188;
// UNRECOVERED: some of the bytes it holds at the start are not known, they are zeros here
__int64 qword_7ff765a6f190;
// UNRECOVERED: some of the bytes it holds at the start are not known, they are zeros here
__int64 qword_7ff765a6f198;
// UNRECOVERED: some of the bytes it holds at the start are not known, they are zeros here
__int64 qword_7ff765a6f1a8;
// UNRECOVERED: some of the bytes it holds at the start are not known, they are zeros here
__int64 qword_7ff765a6f1b0;
// UNRECOVERED: some of the bytes it holds at the start are not known, they are zeros here
__int64 qword_7ff765a6f1b8;
// UNRECOVERED: some of the bytes it holds at the start are not known, they are zeros here
__int64 qword_7ff765a6f1c0;
// UNRECOVERED: some of the bytes it holds at the start are not known, they are zeros here
__int64 qword_7ff765a6f1c8;
// UNRECOVERED: some of the bytes it holds at the start are not known, they are zeros here
__int64 qword_7ff765a6f1d0;
// UNRECOVERED: some of the bytes it holds at the start are not known, they are zeros here
__int64 qword_7ff765a6f1f0;
// UNRECOVERED: some of the bytes it holds at the start are not known, they are zeros here
__int64 qword_7ff765a6f200;
// UNRECOVERED: some of the bytes it holds at the start are not known, they are zeros here
__int64 qword_7ff765a6f208;
// UNRECOVERED: some of the bytes it holds at the start are not known, they are zeros here
__int64 qword_7ff765a6f210;
// UNRECOVERED: some of the bytes it holds at the start are not known, they are zeros here
__int64 qword_7ff765a6f228;
// UNRECOVERED: some of the bytes it holds at the start are not known, they are zeros here
__int64 qword_7ff765a6f248;
// UNRECOVERED: some of the bytes it holds at the start are not known, they are zeros here
__int64 qword_7ff765a6f298;
// UNRECOVERED: some of the bytes it holds at the start are not known, they are zeros here
__declspec(align(16)) struct data_7ff765a6f2b0 data_7ff765a6f2b0 = {
  {0LL, (__int64)(void *)sub_7ff765a63080, (__int64)(void *)sub_7ff765a61000},
  {0},
  {(void *)sub_7ff765a62fb8, (void *)sub_7ff765a63070, (void *)sub_7ff765a6b468, (void *)sub_7ff765a6a790, (void *)sub_7ff765a6d480},
  {0},
  {0LL, (__int64)(void *)sub_7ff765a65cac, (__int64)(void *)sub_7ff765a6cf60, (__int64)(void *)sub_7ff765a6a8b0},
  {0},
  {0},
  -1LL,
  -1LL,
};
// UNRECOVERED: some of the bytes it holds at the start are not known, they are zeros here
struct data_7ff765a70128 data_7ff765a70128 = {
  {(void *)&byte_7ff765a70140},
  (__int64)(void *)&byte_7ff765a70180,
  {0},
  {97, 0, 112, 0, 105, 0, 45, 0, 109, 0, 115, 0, 45, 0, 119, 0, 105, 0, 110, 0, 45, 0, 99, 0, 111, 0, 114, 0, 101, 0, 45, 0, 102, 0, 105, 0, 98, 
  0, 101, 0, 114, 0, 115, 0, 45, 0, 108, 0, 49, 0, 45, 0, 49, 0, 45, 0, 49},
  {97, 0, 112, 0, 105, 0, 45, 0, 109, 0, 115, 0, 45, 0, 119, 0, 105, 0, 110, 0, 45, 0, 99, 0, 111, 0, 114, 0, 101, 0, 45, 0, 115, 0, 121, 0, 
  110, 0, 99, 0, 104, 0, 45, 0, 108, 0, 49, 0, 45, 0, 50, 0, 45, 0, 48},
  {0},
  "FlsAlloc",
  {0},
  "FlsSetValue",
  {1},
  "InitializeCriticalSectionEx",
  {109, 0, 115, 0, 99, 0, 111, 0, 114, 0, 101, 0, 101, 0, 46, 0, 100, 0, 108, 0, 108},
  {0},
  {(void *)sub_7ff765a661e0},
  {0},
  {(void *)sub_7ff765a66228},
  {0},
  {(void *)sub_7ff765a69f54},
  {0},
  {(void *)sub_7ff765a6354c},
  {0},
  {(void *)sub_7ff765a66fcc},
  {0},
  {(void *)sub_7ff765a6a080},
  {0},
  {(void *)sub_7ff765a66f04},
  {0},
  {(void *)sub_7ff765a690a8},
  {0},
  {(void *)sub_7ff765a65bf8},
  {0},
  {(void *)sub_7ff765a682d4},
  {0},
  {(void *)sub_7ff765a6354c},
  {0},
  {(void *)sub_7ff765a661f4},
  {0},
  {0},
  {0},
  {0LL, (__int64)(void *)&byte_7ff765a713a0, 0LL, (__int64)(void *)&byte_7ff765a71420, 0LL, 0LL, 0LL, (__int64)(void *)&byte_7ff765a71560, 0LL, 
  0LL, 0LL, 0LL, 0LL, 0LL, 0LL, 0LL, 0LL, 0LL, (__int64)(void *)&byte_7ff765a717f0},
  {97, 0, 112, 0, 105, 0, 45, 0, 109, 0, 115, 0, 45, 0, 119, 0, 105, 0, 110, 0, 45, 0, 99, 0, 111, 0, 114, 0, 101, 0, 45, 0, 102, 0, 105, 0, 98, 
  0, 101, 0, 114, 0, 115, 0, 45, 0, 108, 0, 49, 0, 45, 0, 49, 0, 45, 0, 49},
  {97, 0, 112, 0, 105, 0, 45, 0, 109, 0, 115, 0, 45, 0, 119, 0, 105, 0, 110, 0, 45, 0, 99, 0, 111, 0, 114, 0, 101, 0, 45, 0, 108, 0, 111, 0, 99, 
  0, 97, 0, 108, 0, 105, 0, 122, 0, 97, 0, 116, 0, 105, 0, 111, 0, 110, 0, 45, 0, 108, 0, 49, 0, 45, 0, 50, 0, 45, 0, 49},
  {97, 0, 112, 0, 105, 0, 45, 0, 109, 0, 115, 0, 45, 0, 119, 0, 105, 0, 110, 0, 45, 0, 99, 0, 111, 0, 114, 0, 101, 0, 45, 0, 115, 0, 121, 0, 
  110, 0, 99, 0, 104, 0, 45, 0, 108, 0, 49, 0, 45, 0, 50, 0, 45, 0, 48},
  {97, 0, 112, 0, 105, 0, 45, 0, 109, 0, 115, 0, 45, 0, 119, 0, 105, 0, 110, 0, 45, 0, 97, 0, 112, 0, 112, 0, 109, 0, 111, 0, 100, 0, 101, 0, 
  108, 0, 45, 0, 114, 0, 117, 0, 110, 0, 116, 0, 105, 0, 109, 0, 101, 0, 45, 0, 108, 0, 49, 0, 45, 0, 49, 0, 45, 0, 50},
  {1},
  "FlsAlloc",
  {1},
  "FlsGetValue",
  {1},
  "FlsSetValue",
  {7},
  "InitializeCriticalSectionEx",
  {3},
  "LCMapStringEx",
  {18},
  "AppPolicyGetProcessTerminationMethod",
  {0x428a2f98, 0x71374491, -1245643825, -373957723, 0x3956c25b, 0x59f111f1, -1841331548, -1424204075, -670586216, 0x12835b01, 0x243185be, 
  0x550c7dc3, 0x72be5d74, -2132889090, -1680079193, -1046744716, -459576895, -272742522, 0xfc19dc6, 0x240ca1cc, 0x2de92c6f, 0x4a7484aa, 
  0x5cb0a9dc, 0x76f988da, -1740746414, -1473132947, -1341970488, -1084653625, -958395405, -710438585, 0x6ca6351, 0x14292967, 0x27b70a85, 
  0x2e1b2138, 0x4d2c6dfc, 0x53380d13, 0x650a7354, 0x766a0abb, -2117940946, -1838011259, -1564481375, -1474664885, -1035236496, -949202525, 
  -778901479, -694614492, -200395387, 0x106aa070, 0x19a4c116, 0x1e376c08, 0x2748774c, 0x34b0bcb5, 0x391c0cb3, 0x4ed8aa4a, 0x5b9cca4f, 
  0x682e6ff3, 0x748f82ee, 0x78a5636f, -2067236844, -1933114872, -1866530822, -1538233109, -1090935817, -965641998},
  "<g~{<it",
  0,
  5,
  46,
  {0},
  -2864330207074LL,
  0x29ae7626f61ULL,
  7,
  {0},
  8,
  {0},
  {0},
  {(void *)&byte_7ff765a705d0},
  {0},
  {(__int64)(void *)&byte_7ff765a79060},
  0x16415f510e0LL,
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
// UNRECOVERED: some of the bytes it holds at the start are not known, they are zeros here
__declspec(align(16)) struct data_7ff765a79900 data_7ff765a79900 = {
  {95, 1, 13, 123},
  {115, 23, 27, 21, 111, 42, 57, 93, 9, 31, 28, 89, 27, 35, 60},
  {127, 21, 27, 26, 72, 12, 39, 89, 21, 8, 18, 95, 12, 35, 60},
  {127, 11, 17, 8, 89, 58, 17, 78, 17, 23, 24, 89, 33, 21, 82, 3, 18, 30, 60},
  {120, 2, 18, 30, 72, 12, 39, 89, 21, 8, 18, 95, 12, 116},
  {127, 93, 34, 44, 85, 7, 16, 83, 16, 13, 39, 111, 16, 7, 72, 2, 19, 72, 14, 53, 23, 90, 20, 80, 31, 80, 5, 116},
  {96, 59, 80, 39, 116, 29, 7, 69, 20, 19, 76, 14, 47, 54, 60},
  {87, 2, 12, 21, 89, 5, 71, 14, 73, 26, 23, 80, 105},
  {127, 21, 27, 26, 72, 12, 50, 85, 11, 27, 44, 60},
  {127, 8, 16, 15, 78, 6, 24, 111, 2, 12, 13, 85, 10, 17, 60},
  {93, 3, 8, 26, 76, 0, 71, 14, 73, 26, 23, 80, 105},
  {111, 19, 31, 9, 72, 58, 17, 78, 17, 23, 24, 89, 62, 116},
  {115, 23, 27, 21, 111, 12, 6, 74, 14, 29, 30, 107, 105},
  {0},
  {113, 132, 92, 106, 102, 93, 10, 56, 238, 254, 126, 47, 74, 216, 142, 38, 172, 72, 221, 98, 30, 245, 54, 249, 246, 175, 62, 143, 150, 203, 96, 
  254, 218, 39, 150, 188, 70, 242, 10, 9, 89, 5, 24, 211, 26, 0, 46, 203, 83, 120, 82, 212, 113, 191, 29, 62, 19, 81, 4, 132, 104, 234, 80, 69, 
  155, 164, 7, 189, 103, 164, 107, 108, 45, 251, 175, 139, 238, 34, 161, 11, 144, 98, 7, 62, 10, 51, 12, 235, 165, 244, 136, 53, 125, 76, 51, 
  210, 90, 148, 62, 96, 170, 61, 248, 183, 208, 227, 15, 164, 10, 218, 131, 158, 146, 23, 194, 147, 47, 213, 140, 0, 148, 0, 200, 52, 192, 85, 
  249, 59, 148, 28, 182, 117, 133, 111, 161, 91, 128, 149, 223, 224, 238, 209, 126, 55, 24, 126, 57, 235, 161, 236, 76, 252, 51, 236, 101, 57, 
  170, 140, 64, 101, 122, 84, 171, 105, 38, 1, 234, 117, 73, 23, 34, 15, 235, 156, 150, 128, 56, 164, 43, 184, 92, 250, 129, 129, 32, 156, 165, 
  249, 155, 1, 172, 183, 24, 211, 107, 46, 182, 3, 53, 216, 120, 9, 185, 118, 214, 126, 37, 162, 183, 163, 214, 174, 3, 103, 243, 112, 206, 
  197, 175, 107, 184, 65, 31, 184, 168, 71, 105, 239, 30, 150, 162, 97, 46, 226, 5, 29, 168, 91, 177, 247, 68, 29, 196, 192, 101, 144, 149, 
  206, 148, 254, 26, 129, 113, 105, 165, 173, 135, 3, 222, 227, 2, 162, 58, 130, 148, 164, 82, 45, 142, 36, 10, 129, 49, 250, 241, 74, 53, 118, 
  86, 15, 204, 210, 179, 53, 84, 94, 215, 32, 153, 109, 57, 114, 226, 153, 24, 22, 117, 235, 76, 0, 241, 114, 196, 39, 254, 79, 231, 128, 175, 
  76, 41, 215, 194, 143, 61, 213, 30, 230, 11, 143, 183, 214, 14, 223, 214, 34, 57, 136, 111, 225, 9, 221, 117, 32, 182, 237, 17, 6, 105, 244, 
  65, 106, 109, 3, 168, 158, 11, 54, 5, 83, 146, 53, 189, 2, 186, 237, 90, 247, 190, 240, 224, 206, 181, 212, 174, 3, 196, 154, 120, 144, 154, 
  72, 180, 212, 165, 205, 23, 156, 167, 105, 195, 158, 79, 18, 249, 165, 43, 9, 71, 252, 209, 56, 89, 212, 78, 42, 116, 84, 234, 24, 22, 26, 
  85, 89, 29, 24, 193, 114, 144, 53, 101, 4, 189, 175, 238, 18, 181, 168, 181, 227, 68, 204, 238, 173, 119, 45, 238, 182, 162, 51, 24, 222, 71, 
  83, 100, 250, 252, 21, 253, 246, 204, 158, 86, 85, 89, 165, 214, 39, 124, 242, 170, 85, 247, 142, 31, 109, 135, 23, 225, 207, 67, 159, 89, 
  28, 153, 192, 236, 186, 73, 14, 54, 140, 190, 141, 239, 37, 148, 228, 96, 37, 90, 174, 222, 145, 248, 141, 208, 24, 110, 154, 157, 209, 46, 
  244, 53, 180, 215, 50, 255, 247, 67, 237, 72, 174, 173, 2, 3, 114, 48, 72, 255, 98, 151, 73, 255, 235, 224, 55, 177, 250, 168, 160, 30, 221, 
  247, 150, 126, 129, 78, 236, 98, 229, 226, 159, 237, 140, 59, 254, 208, 230, 121, 19, 226, 231, 254, 141, 105, 49, 94, 137, 164, 252, 202, 
  68, 38, 130, 43, 61, 219, 218, 55, 119, 227, 116, 193, 168, 45, 126, 116, 105, 162, 221, 183, 98, 156, 179, 204, 138, 195, 11, 248, 244, 175, 
  28, 21, 210, 39, 251, 213, 127, 136, 139, 110, 151, 154, 9, 144, 103, 225, 185, 157, 142, 126, 92, 212, 29, 249, 63, 172, 185, 28, 59, 69, 
  105, 255, 55, 200, 173, 45, 219, 83, 186, 162, 124, 118, 57, 11, 110, 229, 178, 204, 223, 196, 137, 240, 15, 39, 170, 189, 77, 195, 205, 219, 
  223, 16, 141, 61, 198, 198, 120, 64, 71, 37, 118, 35, 218, 125, 94, 53, 154, 9, 180, 19, 31, 72, 196, 228, 248, 221, 4, 2, 167, 77, 142, 205, 
  199, 155, 62, 249, 162, 254, 73, 27, 120, 77, 56, 196, 220, 159, 179, 75, 105, 7, 205, 168, 115, 56, 70, 121, 38, 40, 103, 17, 169, 220, 58, 
  67, 12, 181, 179, 206, 7, 237, 237, 84, 120, 124, 15, 113, 105, 23, 194, 30, 13, 73, 100, 148, 143, 179, 197, 24, 135, 99, 203, 252, 199, 14, 
  150, 174, 65, 204, 76, 175, 22, 101, 239, 11, 99, 208, 248, 15, 140, 122, 67, 40, 112, 237, 87, 32, 151, 153, 125, 3, 202, 177, 170, 87, 161, 
  25, 6, 72, 245, 95, 165, 245, 14, 193, 236, 76, 161, 148, 224, 133, 180, 164, 248, 240, 114, 205, 147, 52, 41, 204, 245, 31, 196, 127, 103, 
  195, 187, 58, 97, 198, 18, 79, 198, 238, 143, 90, 85, 80, 122, 233, 83, 167, 146, 27, 199, 253, 20, 48, 171, 190, 31, 81, 190, 155, 198, 207, 
  186, 125, 80, 188, 115, 141, 22, 157, 132, 18, 181, 162, 51, 69, 216, 120, 219, 229, 199, 182, 137, 169, 76, 133, 16, 219, 160, 216, 174, 
  183, 70, 78, 158, 90, 72, 97, 55, 95, 92, 64, 174, 17, 12, 245, 21, 129, 196, 180, 74, 49, 23, 89, 3, 93, 120, 179, 80, 228, 26, 213, 149, 
  253, 233, 56, 29, 27, 105, 205, 105, 170, 174, 77, 56, 159, 161, 36, 86, 122, 6, 21, 148, 148, 0, 117, 120, 157, 103, 212, 194, 95, 27, 240, 
  184, 219, 245, 86, 19, 66, 240, 54, 36, 208, 24, 9, 53, 118, 137, 70, 50, 106, 215, 30, 85, 216, 225, 70, 58, 109, 241, 95, 50, 16, 191, 122, 
  189, 235, 158, 140, 64, 232, 82, 28, 36, 152, 247, 209, 152, 145, 212, 108, 140, 82, 108, 141, 57, 151, 175, 6, 183, 30, 21, 159, 91, 219, 
  59, 1, 81, 119, 252, 34, 108, 80, 224, 179, 16, 156, 21, 244, 10, 220, 81, 15, 47, 68, 236, 237, 143, 223, 51, 89, 112, 80, 50, 73, 70, 132, 
  35, 221, 215, 4, 57, 199, 163, 156, 121, 121, 40, 83, 237, 133, 3, 78, 99, 146, 210, 58, 93, 184, 200, 127, 206, 34, 241, 44, 161, 197, 81, 
  131, 241, 29, 49, 56, 253, 223, 15, 22, 168, 130, 202, 45, 175, 1, 89, 134, 209, 162, 131, 97, 103, 96, 92, 130, 158, 2, 79, 52, 77, 7, 13, 
  180, 230, 250, 156, 130, 164, 102, 156, 52, 209, 55, 109, 130, 178, 162, 220, 73, 252, 132, 70, 7, 219, 112, 175, 95, 10, 107, 48, 155, 36, 
  217, 76, 102, 146, 236, 149, 8, 224, 29, 116, 88, 87, 213, 88, 85, 52, 31, 106, 31, 28, 100, 190, 100, 167, 122, 235, 209, 233, 140, 232, 86, 
  224, 0, 34, 197, 161, 76, 148, 36, 183, 212, 248, 156, 138, 227, 209, 18, 16, 68, 219, 43, 41, 78, 36, 105, 7, 94, 38, 158, 201, 179, 250, 
  195, 119, 177, 187, 40, 74, 82, 9, 187, 88, 125, 96, 52, 18, 243, 223, 223, 100, 97, 75, 228, 63, 193, 249, 96, 97, 155, 210, 106, 152, 222, 
  221, 175, 102, 48, 149, 166, 102, 199, 202, 160, 217, 75, 220, 217, 242, 233, 218, 162, 221, 101, 25, 130, 182, 45, 255, 152, 247, 204, 173, 
  39, 180, 102, 129, 182, 4, 209, 84, 59, 204, 101, 225, 205, 121, 5, 223, 189, 184, 16, 149, 241, 118, 42, 57, 128, 125, 167, 186, 13, 33, 
  247, 21, 211, 206, 149, 7, 248, 38, 85, 14, 83, 228, 227, 208, 62, 203, 79, 247, 184, 41, 9, 204, 63, 190, 81, 165, 249, 97, 89, 208, 83, 
  241, 25, 182, 220, 3, 87, 135, 149, 240, 238, 226, 138, 2, 179, 31, 171, 65, 148, 202, 96, 67, 192, 83, 234, 92, 23, 246, 181, 81, 88, 23, 
  172, 6, 75, 113, 187, 225, 236, 131, 245, 51, 89, 216, 133, 72, 144, 99, 163, 186, 16, 154, 152, 92, 87, 84, 95, 242, 198, 203, 98, 57, 239, 
  14, 134, 126, 13, 14, 208, 3, 170, 122, 42, 201, 25, 112, 2, 81, 188, 107, 89, 252, 89, 52, 44, 172, 17, 179, 132, 181, 8, 54, 137, 165, 113, 
  171, 53, 48, 111, 179, 165, 215, 36, 148, 137, 149, 195, 64, 115, 246, 175, 89, 165, 115, 147, 58, 109, 214, 62, 45, 156, 157, 128, 69, 108, 
  179, 114, 123, 165, 79, 106, 247, 101, 46, 140, 81, 90, 167, 23, 136, 99, 69, 183, 97, 226, 232, 112, 251, 89, 131, 213, 134, 122, 178, 147, 
  64, 87, 223, 241, 10, 133, 122, 105, 237, 207, 105, 47, 140, 61, 44, 62, 25, 234, 202, 70, 35, 79, 8, 92, 5, 201, 171, 243, 217, 39, 241, 55, 
  194, 209, 17, 246, 47, 200, 254, 69, 241, 41, 92, 220, 58, 43, 223, 199, 87, 186, 48, 63, 187, 106, 42, 163, 128, 149, 161, 161, 72, 48, 251, 
  85, 183, 171, 134, 248, 223, 115, 58, 88, 125, 144, 185, 78, 184, 233, 24, 111, 20, 217, 213, 50, 182, 124, 166, 9, 192, 2, 122, 125, 174, 
  191, 47, 194, 234, 113, 177, 46, 58, 5, 64, 242, 31, 82, 12, 133, 188, 172, 194, 138, 180, 48, 226, 7, 2, 89, 223, 156, 214, 78, 19, 207, 
  188, 142, 218, 224, 1, 44, 38, 125, 15, 184, 248, 249, 161, 252, 125, 50, 132, 77, 203, 169, 102, 136, 100, 47, 15, 149, 3, 155, 216, 26, 
  223, 65, 128, 69, 91, 66, 122, 45, 31, 84, 137, 133, 33, 213, 222, 24, 143, 61, 218, 192, 215, 73, 125, 170, 86, 193, 123, 148, 240, 180, 6, 
  182, 135, 195, 61, 44, 89, 61, 6, 248, 220, 242, 160, 208, 75, 253, 40, 51, 4, 56, 121, 147, 194, 135, 198, 82, 32, 139, 89, 137, 50, 95, 
  120, 214, 11, 161, 186, 245, 50, 95, 83, 193, 1, 172, 206, 137, 192, 62, 216, 251, 53, 67, 174, 210, 29, 31, 9, 129, 225, 37, 151, 197, 132, 
  225, 203, 250, 85, 109, 92, 173, 0, 238, 80, 64, 151, 7, 155, 131, 196, 100, 40, 60, 75, 251, 21, 101, 214, 82, 92, 228, 9, 159, 84, 42, 65, 
  52, 144, 193, 234, 209, 214, 229, 119, 211, 17, 189, 170, 85, 124, 247, 250, 50, 51, 251, 159, 222, 27, 15, 139, 6, 250, 118, 167, 143, 241, 
  96, 51, 27, 223, 54, 99, 170, 129, 87, 148, 146, 66, 165, 49, 209, 45, 216, 135, 34, 234, 136, 253, 77, 14, 184, 16, 156, 208, 116, 7, 156, 
  187, 168, 143, 48, 52, 169, 223, 60, 39, 80, 224, 33, 17, 145, 247, 178, 199, 203, 59, 66, 145, 65, 253, 99, 84, 212, 23, 8, 80, 122, 162, 
  102, 185, 20, 244, 27, 23, 237, 93, 102, 200, 44, 196, 166, 197, 3, 165, 189, 67, 23, 54, 238, 111, 209, 149, 244, 144, 198, 23, 205, 116, 
  80, 234, 23, 85, 19, 76, 85, 18, 65, 240, 102, 237, 19, 160, 181, 182, 61, 27, 68, 213, 155, 23, 86, 209, 10, 209, 155, 50, 68, 147, 249, 27, 
  21, 63, 105, 141, 229, 143, 172, 124, 123, 0, 227, 78, 1, 246, 171, 53, 135, 24, 210, 214, 59, 228, 15, 136, 128, 248, 159, 230, 63, 26, 97, 
  39, 118, 29, 54, 203, 169, 97, 236, 190, 168, 98, 253, 247, 210, 47, 5, 65, 120, 104, 128, 190, 88, 91, 29, 40, 228, 65, 2, 213, 227, 131, 
  210, 106, 246, 44, 57, 57, 58, 187, 193, 111, 206, 106, 167, 39, 211, 1, 72, 15, 172, 196, 27, 112, 155, 105, 15, 186, 178, 234, 127, 134, 
  149, 212, 123, 1, 153, 170, 234, 197, 32, 227, 86, 12, 103, 145, 79, 56, 173, 112, 132, 221, 228, 62, 64, 125, 50, 184, 135, 72, 163, 36, 80, 
  149, 2, 75, 226, 156, 32, 139, 159, 150, 68, 166, 159, 237, 159, 120, 125, 20, 170, 148, 153, 157, 6, 121, 5, 134, 239, 83, 62, 67, 153, 85, 
  58, 11, 40, 211, 33, 230, 31, 80, 57, 108, 182, 204, 45, 25, 115, 249, 1, 185, 23, 175, 91, 95, 52, 155, 76, 28, 30, 146, 169, 8, 128, 222, 
  216, 178, 155, 75, 251, 97, 20, 10, 56, 191, 128, 73, 212, 122, 161, 65, 187, 208, 77, 196, 99, 221, 176, 35, 110, 21, 90, 168, 169, 157, 
  192, 149, 53, 105, 15, 126, 136, 17, 234, 110, 36, 112, 238, 135, 47, 190, 87, 136, 144, 181, 201, 126, 117, 147, 113, 56, 77, 93, 117, 68, 
  10, 145, 240, 34, 158, 93, 119, 228, 143, 143, 91, 42, 37, 202, 149, 90, 205, 6, 75, 227, 200, 27, 139, 195, 122, 5, 245, 68, 252, 190, 206, 
  114, 87, 146, 145, 110, 14, 36, 13, 224, 60, 213, 206, 55, 179, 102, 23, 28, 234, 175, 76, 188, 13, 64, 100, 14, 80, 204, 196, 79, 118, 31, 
  92, 38, 154, 128, 107, 10, 237, 1, 11, 138, 255, 77, 21, 54, 88, 144, 114, 54, 72, 182, 174, 54, 33, 212, 111, 102, 182, 74, 226, 169, 65, 7, 
  214, 83, 144, 125, 179, 114, 92, 76, 170, 111, 120, 162, 249, 0, 146, 102, 21, 176, 255, 127, 47, 24, 249, 15, 152, 71, 188, 36, 205, 163, 
  216, 199, 169, 255, 15, 222, 238, 86, 130, 225, 28, 232, 206, 174, 220, 56, 80, 255, 183, 179, 217, 26, 238, 15, 87, 253, 240, 3, 27, 48, 
  175, 67, 174, 94, 136, 154, 199, 88, 221, 181, 106, 86, 149, 250, 251, 25, 5, 211, 254, 140, 161, 218, 65, 115, 72, 79, 195, 142, 210, 227, 
  174, 251, 252, 225, 164, 177, 146, 240, 115, 252, 36, 125, 176, 251, 64, 198, 119, 118, 58, 242, 203, 106, 85, 35, 3, 247, 23, 232, 11, 156, 
  30, 241, 246, 161, 29, 183, 190, 250, 202, 184, 223, 101, 92, 129, 173, 153, 112, 21, 40, 21, 36, 254, 230, 2, 59, 206, 120, 183, 179, 225, 
  94, 180, 185, 135, 90, 156, 96, 25, 237, 145, 16, 208, 143, 170, 180, 67, 137, 223, 160, 178, 241, 71, 152, 106, 54, 240, 216, 127, 3, 167, 
  222, 54, 34, 34, 43, 218, 29, 238, 73, 34, 253, 101, 56, 73, 193, 216, 44, 212, 180, 71, 166, 187, 52, 138, 238, 120, 108, 144, 241, 210, 
  146, 109, 106, 41, 181, 227, 160, 9, 143, 10, 162, 107, 176, 239, 111, 239, 158, 130, 203, 59, 22, 88, 121, 199, 129, 141, 40, 187, 46, 68, 
  223, 17, 21, 111, 123, 39, 189, 222, 196, 156, 173, 21, 9, 123, 212, 6, 251, 202, 207, 43, 11, 10, 197, 122, 249, 192, 3, 134, 241, 206, 220, 
  8, 104, 253, 163, 234, 173, 111, 162, 0, 83, 255, 249, 214, 220, 252, 119, 88, 118, 86, 187, 92, 55, 215, 133, 13, 53, 167, 189, 200, 212, 
  18, 203, 216, 165, 227, 5, 130, 215, 3, 137, 76, 145, 160, 112, 153, 201, 185, 157, 144, 244, 59, 118, 190, 29, 230, 172, 54, 106, 181, 83, 
  102, 113, 20, 239, 56, 174, 66, 223, 145, 106, 106, 41, 24, 192, 206, 198, 38, 220, 97, 205, 249, 110, 153, 188, 197, 221, 199, 244, 158, 22, 
  113, 146, 194, 36, 27, 189, 136, 8, 120, 251, 26, 189, 65, 125, 198, 169, 48, 190, 1, 128, 92, 123, 172, 53, 175, 224, 192, 166, 96, 218, 54, 
  76, 250, 60, 48, 173, 122, 37, 244, 92, 122, 102, 168, 133, 97, 5, 156, 222, 118, 72, 207, 2, 103, 115, 15, 106, 220, 113, 237, 163, 232, 
  154, 68, 56, 103, 135, 57, 112, 24, 43, 240, 175, 57, 236, 111, 149, 238, 252, 71, 214, 201, 192, 140, 226, 92, 196, 159, 229, 134, 138, 69, 
  73, 189, 71, 52, 174, 253, 127, 247, 41, 198, 243, 248, 35, 249, 144, 99, 76, 228, 182, 70, 168, 217, 143, 173, 23, 143, 174, 97, 155, 207, 
  87, 53, 49, 49, 233, 192, 135, 25, 136, 120, 43, 205, 221, 149, 97, 236, 197, 212, 223, 145, 148, 28, 136, 165, 105, 56, 224, 223, 33, 29, 
  186, 155, 46, 169, 78, 226, 196, 197, 140, 135, 208, 191, 131, 59, 43, 233, 51, 51, 4, 123, 123, 203, 234, 21, 136, 42, 214, 112, 13, 227, 
  164, 89, 37, 171, 0, 106, 91, 209, 62, 42, 232, 226, 241, 37, 250, 135, 245, 61, 71, 48, 229, 196, 118, 236, 111, 248, 127, 5, 197, 153, 236, 
  32, 103, 22, 82, 83, 122, 172, 132, 64, 77, 227, 139, 172, 134, 18, 244, 60, 161, 146, 27, 210, 104, 134, 120, 180, 151, 167, 46, 78, 23, 
  113, 254, 216, 91, 202, 195, 182, 81, 153, 174, 239, 38, 209, 47, 69, 13, 218, 242, 204, 246, 24, 112, 40, 58, 233, 204, 210, 141, 5, 71, 
  139, 19, 59, 67, 111, 79, 135, 113, 1, 70, 3, 53, 21, 116, 68, 61, 231, 211, 6, 219, 230, 117, 240, 88, 90, 132, 112, 255, 112, 188, 247, 
  117, 53, 250, 52, 210, 119, 189, 116, 177, 1, 89, 83, 95, 255, 203, 14, 143, 164, 49, 53, 163, 48, 18, 21, 116, 95, 36, 223, 39, 211, 77, 38, 
  118, 223, 188, 174, 9, 170, 255, 57, 103, 139, 13, 160, 205, 44, 109, 65, 195, 14, 201, 23, 15, 17, 25, 90, 205, 188, 95, 18, 166, 169, 68, 
  138, 78, 93, 166, 40, 117, 69, 185, 110, 91, 126, 246, 54, 41, 2, 235, 238, 139, 158, 13, 165, 245, 86, 208, 201, 62, 184, 189, 167, 99, 87, 
  133, 197, 221, 68, 28, 115, 88, 54, 252, 3, 135, 197, 39, 227, 36, 66, 54, 228, 125, 225, 147, 88, 115, 173, 87, 133, 67, 243, 227, 169, 96, 
  152, 114, 40, 181, 21, 51, 206, 48, 7, 108, 249, 161, 113, 212, 56, 9, 139, 21, 119, 50, 92, 255, 238, 141, 207, 72, 45, 32, 219, 223, 110, 
  49, 161, 251, 250, 88, 7, 241, 17, 61, 121, 5, 77, 150, 86, 45, 29, 177, 98, 4, 106, 159, 195, 219, 17, 29, 240, 210, 116, 169, 86, 16, 149, 
  114, 108, 42, 60, 162, 26, 123, 252, 100, 35, 27, 79, 251, 140, 242, 12, 58, 15, 22, 92, 36, 53, 221, 236, 34, 64, 172, 182, 121, 206, 207, 
  120, 10, 232, 13, 3, 215, 192, 13, 181, 82, 121, 5, 144, 5, 28, 204, 0, 182, 27, 55, 136, 211, 15, 9, 36, 183, 200, 86, 71, 96, 14, 215, 154, 
  108, 106, 55, 116, 125, 177, 245, 19, 54, 177, 166, 196, 235, 246, 150, 112, 150, 148, 233, 118, 39, 11, 213, 10, 146, 56, 56, 8, 165, 17, 
  162, 62, 11, 168, 175, 31, 233, 63, 86, 195, 41, 24, 71, 149, 93, 144, 159, 114, 166, 207, 106, 152, 238, 254, 103, 90, 58, 142, 82, 210, 40, 
  133, 73, 195, 154, 76, 244, 250, 175, 72, 62, 108, 185, 207, 88, 142, 206, 57, 151, 135, 122, 129, 117, 254, 216, 135, 149, 64, 172, 218, 36, 
  67, 4, 62, 139, 192, 93, 110, 166, 62, 63, 226, 153, 214, 41, 209, 205, 5, 175, 42, 177, 104, 47, 28, 71, 10, 203, 230, 221, 72, 29, 130, 37, 
  115, 80, 182, 251, 34, 125, 180, 105, 189, 164, 208, 72, 109, 27, 58, 108, 83, 8, 29, 46, 141, 7, 108, 38, 137, 142, 182, 153, 10, 42, 207, 
  116, 215, 32, 85, 0, 74, 145, 118, 203, 14, 110, 107, 165, 118, 214, 121, 167, 234, 225, 236, 77, 86, 173, 161, 41, 35, 17, 163, 86, 52, 114, 
  58, 225, 116, 181, 81, 165, 239, 249, 238, 80, 34, 77, 181, 222, 228, 105, 106, 249, 112, 1, 247, 146, 241, 53, 209, 27, 216, 99, 186, 205, 
  173, 38, 115, 202, 163, 210, 17, 166, 149, 209, 69, 143, 129, 41, 224, 40, 140, 65, 33, 71, 13, 167, 188, 32, 146, 118, 127, 118, 67, 10, 99, 
  123, 0, 76, 82, 23, 75, 151, 34, 56, 50, 62, 27, 69, 54, 168, 175, 88, 59, 17, 65, 134, 29, 29, 243, 108, 180, 146, 200, 167, 7, 221, 58, 3, 
  201, 191, 53, 40, 211, 73, 1, 152, 32, 111, 236, 54, 160, 34, 218, 112, 102, 9, 117, 38, 114, 201, 171, 33, 215, 243, 1, 209, 184, 252, 244, 
  42, 211, 182, 134, 67, 199, 7, 1, 187, 216, 96, 141, 108, 255, 7, 50, 5, 26, 200, 49, 122, 67, 128, 146, 248, 96, 229, 240, 213, 120, 2, 224, 
  23, 99, 67, 248, 34, 43, 73, 22, 99, 43, 117, 102, 96, 161, 87, 156, 30, 48, 131, 197, 177, 254, 111, 98, 125, 70, 206, 75, 230, 224, 110, 
  209, 247, 7, 125, 171, 247, 147, 6, 123, 142, 209, 194, 17, 172, 39, 104, 181, 23, 2, 197, 73, 186, 144, 192, 25, 127, 198, 44, 39, 171, 160, 
  43, 62, 230, 218, 242, 240, 17, 219, 199, 28, 24, 130, 141, 60, 160, 124, 15, 24, 12, 155, 171, 61, 190, 248, 211, 187, 21, 5, 178, 135, 144, 
  107, 166, 87, 127, 123, 2, 226, 253, 172, 84, 37, 83, 223, 232, 40, 182, 240, 134, 243, 11, 4, 240, 166, 108, 118, 13, 140, 247, 30, 214, 
  110, 26, 213, 245, 81, 51, 62, 251, 116, 123, 132, 74, 0, 144, 184, 140, 16, 9, 137, 55, 94, 197, 24, 82, 116, 34, 37, 52, 64, 50, 8, 135, 
  231, 113, 32, 193, 255, 82, 136, 191, 83, 202, 210, 41, 193, 109, 226, 163, 98, 82, 230, 141, 87, 30, 142, 17, 179, 10, 19, 34, 243, 200, 37, 
  201, 180, 251, 59, 178, 106, 55, 199, 158, 166, 190, 98, 5, 84, 41, 246, 175, 31, 219, 218, 246, 122, 43, 180, 0, 106, 239, 227, 243, 76, 
  135, 125, 180, 185, 119, 11, 112, 231, 109, 171, 79, 13, 185, 142, 73, 175, 69, 145, 255, 109, 204, 137, 164, 76, 40, 10, 242, 31, 78, 97, 
  125, 183, 10, 90, 123, 82, 110, 212, 138, 206, 88, 97, 198, 152, 246, 124, 110, 72, 39, 28, 94, 13, 54, 12, 217, 88, 235, 180, 25, 134, 30, 
  152, 145, 93, 168, 146, 134, 73, 241, 171, 37, 25, 48, 51, 131, 132, 145, 192, 4, 254, 116, 165, 22, 61, 172, 157, 27, 205, 219, 179, 20, 
  243, 104, 128, 189, 219, 70, 122, 83, 82, 229, 173, 196, 14, 86, 28, 103, 16, 141, 48, 169, 94, 103, 21, 76, 113, 94, 116, 78, 115, 60, 75, 
  102, 254, 114, 57, 175, 246, 239, 145, 88, 49, 40, 38, 113, 5, 15, 210, 124, 250, 75, 224, 193, 219, 40, 219, 205, 165, 198, 174, 197, 95, 
  180, 55, 193, 97, 152, 142, 101, 143, 144, 14, 196, 171, 22, 159, 150, 53, 216, 214, 73, 45, 132, 82, 215, 69, 86, 229, 51, 155, 244, 127, 
  76, 255, 100, 24, 220, 97, 209, 40, 62, 130, 197, 68, 118, 81, 50, 180, 177, 75, 159, 38, 105, 163, 162, 170, 159, 148, 7, 192, 107, 104, 
  164, 150, 47, 98, 77, 19, 44, 209, 157, 88, 185, 244, 166, 207, 230, 117, 50, 33, 213, 200, 172, 153, 162, 205, 219, 55, 53, 73, 193, 102, 
  57, 178, 123, 29, 66, 180, 193, 72, 1, 22, 55, 169, 208, 8, 181, 205, 111, 131, 2, 236, 185, 163, 138, 56, 70, 12, 253, 219, 153, 71, 248, 
  200, 9, 0, 243, 84, 80, 12, 233, 122, 194, 204, 138, 252, 246, 143, 14, 87, 159, 90, 254, 92, 185, 95, 9, 167, 192, 154, 56, 40, 218, 104, 
  155, 89, 141, 184, 98, 53, 72, 221, 53, 39, 45, 205, 162, 205, 168, 8, 243, 182, 204, 203, 79, 92, 63, 143, 60, 49, 190, 43, 147, 45, 157, 
  52, 220, 117, 5, 218, 251, 177, 19, 107, 115, 12, 3, 158, 196, 153, 103, 198, 186, 18, 157, 211, 237, 95, 144, 255, 64, 189, 118, 87, 58, 
  237, 204, 66, 175, 125, 72, 67, 245, 201, 64, 186, 103, 65, 8, 226, 227, 116, 238, 208, 96, 82, 156, 7, 21, 4, 72, 243, 31, 227, 21, 104, 
  120, 62, 222, 237, 230, 215, 97, 52, 119, 42, 151, 129, 8, 191, 158, 145, 161, 28, 250, 189, 20, 105, 94, 124, 238, 112, 186, 152, 47, 77, 
  83, 12, 53, 232, 251, 4, 171, 183, 41, 251, 135, 213, 92, 56, 29, 208, 1, 249, 229, 231, 67, 114, 93, 201, 152, 163, 18, 125, 29, 216, 207, 
  10, 64, 252, 177, 212, 148, 96, 10, 1, 19, 61, 154, 174, 232, 12, 92, 15, 32, 91, 97, 121, 140, 234, 59, 146, 225, 237, 6, 160, 109, 163, 
  100, 13, 69, 89, 171, 17, 242, 206, 226, 128, 197, 23, 144, 74, 232, 238, 139, 216, 113, 121, 92, 105, 133, 109, 40, 191, 48, 215, 253, 239, 
  186, 130, 177, 21, 168, 95, 250, 163, 251, 87, 154, 37, 19, 154, 91, 192, 57, 254, 122, 207, 12, 139, 222, 220, 166, 97, 77, 65, 134, 127, 
  238, 164, 246, 68, 111, 77, 212, 203, 88, 95, 58, 112, 239, 74, 110, 77, 83, 220, 199, 179, 0, 186, 10, 203, 220, 106, 170, 242, 170, 112, 
  15, 125, 237, 169, 111, 17, 163, 158, 212, 130, 242, 39, 181, 108, 117, 234, 87, 206, 246, 56, 221, 94, 5, 174, 138, 234, 110, 190, 212, 99, 
  201, 76, 149, 38, 84, 214, 195, 32, 14, 175, 121, 126, 150, 167, 46, 118, 30, 195, 232, 222, 237, 204, 113, 26, 73, 135, 95, 153, 94, 237, 
  153, 115, 136, 177, 143, 217, 195, 157, 197, 158, 227, 148, 151, 105, 79, 233, 220, 217, 140, 194, 47, 191, 160, 114, 182, 159, 132, 41, 221, 
  26, 105, 42, 10, 150, 42, 60, 159, 144, 138, 35, 41, 114, 145, 200, 45, 227, 140, 147, 239, 124, 172, 206, 145, 103, 151, 135, 227, 104, 228, 
  72, 122, 221, 113, 164, 33, 188, 93, 40, 92, 110, 132, 75, 35, 211, 241, 115, 230, 160, 157, 227, 150, 115, 198, 175, 41, 12, 91, 193, 230, 
  58, 224, 159, 39, 140, 31, 152, 57, 17, 232, 132, 219, 131, 145, 127, 251, 121, 42, 239, 0, 193, 85, 160, 203, 123, 203, 162, 109, 189, 226, 
  135, 31, 199, 58, 87, 141, 127, 207, 51, 211, 212, 4, 107, 144, 185, 2, 244, 130, 70, 150, 163, 151, 80, 53, 93, 224, 44, 57, 31, 188, 88, 
  199, 250, 114, 63, 76, 70, 211, 51, 72, 50, 252, 32, 157, 153, 103, 12, 226, 105, 21, 47, 24, 249, 234, 182, 90, 89, 28, 255, 247, 160, 141, 
  235, 249, 241, 59, 7, 148, 82, 29, 98, 124, 99, 15, 127, 227, 149, 38, 209, 43, 106, 26, 8, 24, 107, 181, 27, 246, 75, 169, 184, 242, 65, 6, 
  54, 150, 10, 181, 146, 252, 199, 19, 29, 131, 152, 235, 249, 136, 179, 176, 26, 20, 195, 224, 90, 12, 219, 138, 157, 116, 109, 34, 131, 238, 
  112, 144, 173, 172, 116, 181, 38, 160, 190, 198, 93, 135, 245, 137, 253, 135, 36, 71, 217, 190, 21, 126, 176, 248, 125, 53, 150, 193, 0, 114, 
  143, 129, 141, 90, 201, 140, 223, 52, 199, 140, 133, 106, 85, 60, 2, 122, 111, 75, 114, 152, 80, 26, 245, 209, 43, 219, 41, 82, 96, 202, 39, 
  163, 201, 172, 143, 135, 246, 66, 22, 181, 71, 237, 239, 57, 69, 120, 159, 101, 156, 100, 195, 92, 141, 113, 148, 103, 98, 28, 201, 240, 158, 
  38, 97, 34, 111, 241, 197, 8, 102, 34, 133, 41, 136, 152, 25, 18, 239, 238, 209, 152, 109, 245, 197, 197, 160, 173, 102, 199, 10, 5, 179, 
  219, 194, 80, 8, 200, 99, 193, 51, 46, 89, 197, 121, 74, 101, 61, 157, 241, 148, 78, 155, 97, 184, 51, 106, 59, 218, 68, 26, 197, 231, 83, 
  54, 102, 240, 19, 225, 216, 152, 137, 67, 14, 64, 197, 82, 187, 123, 20, 63, 88, 199, 164, 247, 195, 125, 83, 229, 253, 116, 195, 95, 104, 
  64, 101, 114, 132, 251, 129, 150, 60, 39, 172, 20, 183, 29, 198, 3, 5, 151, 149, 145, 220, 216, 1, 78, 125, 165, 25, 187, 59, 143, 26, 107, 
  101, 97, 196, 101, 57, 53, 81, 100, 219, 40, 43, 61, 31, 72, 14, 113, 133, 120, 220, 16, 183, 165, 246, 225, 158, 91, 97, 83, 188, 10, 170, 
  60, 200, 110, 43, 221, 229, 19, 135, 62, 217, 162, 211, 11, 62, 59, 166, 223, 179, 251, 82, 78, 41, 133, 251, 50, 49, 152, 129, 185, 161, 7, 
  206, 63, 208, 169, 56, 76, 192, 92, 155, 84, 14, 210, 217, 102, 126, 43, 30, 113, 251, 116, 26, 173, 48, 146, 23, 60, 50, 225, 40, 209, 247, 
  217, 241, 195, 74, 55, 249, 113, 147, 174, 127, 137, 235, 170, 73, 162, 174, 123, 183, 218, 188, 213, 243, 89, 239, 170, 128, 166, 145, 129, 
  216, 107, 127, 57, 34, 79, 225, 47, 39, 72, 150, 196, 12, 176, 219, 96, 120, 57, 12, 79, 120, 243, 122, 88, 18, 132, 130, 201, 0, 221, 154, 
  94, 49, 158, 5, 90, 198, 33, 52, 85, 158, 200, 83, 205, 151, 140, 123, 17, 89, 39, 95, 71, 110, 55, 0, 64, 39, 197, 250, 3, 91, 186, 222, 9, 
  154, 169, 99, 202, 241, 181, 67, 229, 2, 74, 12, 150, 164, 180, 177, 173, 68, 251, 245, 232, 96, 59, 233, 24, 78, 136, 234, 180, 145, 130, 
  85, 42, 57, 77, 173, 86, 209, 114, 243, 206, 82, 161, 68, 35, 90, 58, 13, 220, 225, 169, 199, 125, 142, 118, 214, 50, 57, 116, 156, 91, 89, 
  228, 91, 230, 4, 115, 155, 181, 185, 11, 19, 23, 243, 173, 239, 79, 85, 212, 61, 142, 1, 147, 95, 116, 243, 216, 177, 119, 140, 47, 88, 57, 
  170, 75, 80, 197, 188, 45, 33, 126, 95, 29, 74, 196, 153, 46, 173, 222, 9, 108, 138, 147, 243, 252, 75, 93, 48, 113, 168, 60, 194, 160, 71, 
  63, 240, 145, 254, 64, 21, 192, 107, 131, 100, 86, 205, 63, 163, 158, 35, 62, 24, 162, 94, 230, 17, 135, 33, 85, 200, 122, 79, 23, 229, 39, 
  180, 151, 146, 167, 129, 21, 77, 22, 221, 29, 15, 158, 135, 49, 145, 229, 36, 104, 37, 192, 111, 26, 239, 75, 229, 249, 181, 254, 86, 170, 
  46, 206, 64, 199, 103, 25, 4, 65, 200, 30, 130, 107, 245, 173, 41, 184, 212, 187, 112, 66, 85, 190, 129, 239, 117, 180, 101, 40, 209, 43, 
  104, 201, 127, 205, 213, 104, 86, 46, 52, 174, 207, 250, 166, 240, 27, 228, 56, 182, 94, 226, 73, 30, 57, 74, 55, 182, 98, 247, 48, 222, 135, 
  125, 143, 38, 36, 82, 57, 45, 214, 4, 187, 0, 164, 60, 93, 19, 15, 205, 234, 134, 150, 168, 60, 37, 11, 72, 127, 198, 122, 213, 57, 141, 59, 
  55, 7, 134, 152, 47, 215, 36, 13, 168, 55, 106, 128, 176, 77, 132, 239, 195, 22, 32, 124, 233, 184, 89, 240, 153, 245, 62, 38, 20, 95, 0, 
  228, 199, 78, 249, 71, 54, 209, 67, 109, 72, 75, 63, 59, 209, 25, 192, 183, 150, 141, 200, 179, 137, 17, 175, 37, 72, 140, 174, 144, 238, 
  122, 22, 196, 28, 8, 38, 61, 214, 255, 98, 151, 192, 82, 50, 50, 152, 30, 36, 113, 42, 57, 19, 248, 196, 211, 50, 224, 103, 192, 85, 149, 
  141, 244, 47, 109, 228, 225, 109, 234, 198, 17, 47, 184, 13, 102, 29, 156, 215, 93, 146, 185, 131, 42, 66, 61, 139, 142, 219, 91, 78, 185, 
  34, 224, 188, 96, 243, 69, 110, 202, 38, 162, 62, 112, 87, 137, 231, 157, 55, 17, 184, 223, 246, 250, 60, 45, 210, 197, 19, 45, 14, 254, 142, 
  2, 227, 102, 151, 167, 36, 122, 218, 181, 128, 99, 207, 22, 173, 7, 56, 113, 43, 42, 101, 64, 59, 96, 49, 207, 233, 49, 199, 92, 51, 44, 141, 
  227, 224, 247, 14, 253, 176, 199, 204, 130, 61, 244, 240, 70, 113, 25, 40, 248, 239, 123, 71, 211, 127, 206, 212, 80, 224, 132, 210, 156, 24, 
  94, 57, 136, 136, 145, 97, 221, 33, 11, 235, 177, 232, 238, 113, 38, 87, 92, 249, 190, 255, 251, 202, 142, 209, 35, 144, 38, 195, 21, 57, 44, 
  204, 167, 236, 150, 90, 202, 144, 109, 44, 135, 15, 88, 97, 142, 117, 219, 205, 92, 233, 6, 76, 22, 223, 212, 224, 111, 185, 61, 203, 26, 
  140, 225, 151, 226, 216, 10, 84, 207, 8, 82, 72, 42, 144, 4, 149, 222, 65, 164, 21, 154, 82, 90, 155, 10, 69, 226, 196, 31, 237, 67, 206, 
  219, 180, 47, 110, 236, 107, 35, 140, 69, 151, 61, 35, 156, 47, 108, 183, 127, 127, 20, 70, 34, 80, 168, 198, 93, 2, 77, 45, 16, 39, 0, 156, 
  58, 60, 119, 101, 90, 49, 85, 89, 50, 255, 68, 135, 221, 53, 238, 221, 161, 18, 209, 8, 29, 163, 18, 109, 215, 253, 10, 146, 177, 35, 9, 107, 
  22, 178, 53, 76, 111, 104, 218, 99, 46, 30, 103, 224, 149, 151, 55, 184, 176, 251, 100, 238, 34, 235, 203, 233, 108, 53, 22, 212, 139, 56, 
  172, 234, 248, 4, 27, 10, 133, 144, 91, 12, 31, 76, 240, 197, 50, 174, 24, 134, 245, 211, 121, 59, 9, 244, 181, 44, 55, 25, 1, 253, 97, 244, 
  157, 194, 177, 52, 189, 20, 57, 60, 95, 220, 82, 15, 188, 71, 117, 208, 237, 126, 155, 177, 175, 78, 206, 246, 97, 243, 191, 167, 163, 235, 
  235, 134, 221, 222, 8, 132, 217, 165, 52, 123, 158, 226, 147, 221, 74, 107, 208, 204, 56, 53, 28, 154, 116, 118, 50, 3, 23, 243, 149, 28, 
  173, 234, 227, 92, 251, 135, 126, 133, 140, 31, 174, 94, 129, 200, 0, 44, 225, 140, 182, 40, 187, 116, 242, 249, 3, 86, 208, 242, 49, 24, 
  241, 57, 148, 166, 128, 216, 216, 170, 22, 43, 63, 242, 66, 118, 87, 220, 0, 97, 103, 138, 9, 226, 187, 19, 171, 172, 213, 220, 233, 103, 61, 
  217, 143, 176, 2, 199, 8, 131, 233, 51, 202, 150, 237, 206, 1, 37, 215, 131, 68, 229, 213, 37, 127, 85, 20, 221, 197, 68, 59, 250, 117, 70, 
  248, 221, 26, 98, 177, 119, 244, 239, 67, 119, 96, 166, 62, 217, 64, 170, 4, 158, 41, 205, 121, 75, 230, 126, 171, 146, 176, 200, 250, 77, 
  103, 163, 112, 151, 27, 75, 140, 2, 225, 109, 180, 234, 11, 188, 220, 87, 25, 95, 237, 209, 79, 176, 24, 54, 2, 163, 155, 164, 223, 142, 253, 
  50, 206, 109, 44, 55, 219, 117, 87, 182, 194, 80, 218, 137, 179, 86, 40, 86, 250, 226, 252, 80, 192, 60, 162, 97, 252, 183, 28, 129, 54, 159, 
  198, 79, 16, 165, 171, 68, 80, 69, 212, 185, 42, 125, 134, 149, 142, 30, 55, 57, 94, 232, 192, 24, 158, 81, 168, 223, 157, 114, 97, 114, 229, 
  135, 194, 168, 31, 72, 71, 103, 61, 144, 60, 95, 163, 235, 255, 165, 173, 5, 241, 208, 252, 77, 2, 217, 56, 92, 78, 132, 62, 22, 200, 189, 
  45, 31, 28, 106, 188, 64, 47, 215, 187, 114, 7, 173, 195, 7, 66, 210, 214, 238, 233, 11, 143, 145, 8, 106, 175, 200, 51, 253, 14, 213, 218, 
  116, 234, 234, 66, 219, 10, 38, 249, 199, 199, 136, 207, 98, 115, 156, 151, 202, 9, 192, 106, 76, 67, 54, 62, 60, 43, 78, 1, 12, 64, 137, 
  114, 204, 86, 135, 13, 175, 6, 15, 168, 163, 242, 183, 125, 156, 215, 43, 103, 82, 55, 138, 120, 142, 48, 206, 183, 150, 202, 13, 204, 115, 
  189, 128, 77, 172, 234, 208, 56, 152, 28, 102, 46, 90, 70, 36, 9, 177, 85, 139, 7, 87, 148, 50, 149, 91, 97, 57, 254, 46, 150, 177, 222, 30, 
  174, 145, 33, 221, 34, 71, 97, 219, 192, 107, 149, 145, 30, 242, 195, 208, 84, 50, 75, 118, 164, 9, 103, 30, 227, 223, 27, 213, 43, 189, 212, 
  101, 183, 78, 105, 130, 66, 43, 102, 141, 255, 171, 2, 8, 224, 24, 243, 45, 70, 15, 131, 160, 10, 84, 64, 132, 94, 240, 21, 126, 164, 254, 
  218, 112, 253, 18, 219, 16, 120, 47, 88, 236, 41, 157, 136, 173, 73, 104, 243, 205, 35, 236, 32, 195, 236, 41, 7, 168, 140, 229, 65, 50, 189, 
  137, 110, 170, 33, 204, 219, 182, 128, 133, 213, 181, 106, 90, 111, 142, 89, 8, 112, 234, 97, 234, 247, 133, 29, 80, 64, 195, 112, 49, 61, 
  22, 168, 153, 110, 243, 19, 34, 146, 147, 122, 10, 171, 109, 177, 234, 167, 243, 215, 151, 165, 104, 172, 68, 233, 145, 57, 197, 162, 17, 21, 
  45, 37, 235, 194, 182, 33, 7, 251, 23, 244, 138, 51, 118, 33, 165, 186, 35, 168, 42, 95, 252, 152, 25, 150, 243, 63, 33, 74, 118, 76, 24, 
  146, 243, 57, 11, 192, 31, 190, 136, 229, 44, 252, 61, 1, 236, 165, 58, 229, 190, 169, 73, 233, 30, 108, 143, 95, 108, 162, 63, 211, 183, 3, 
  153, 60, 246, 120, 106, 95, 157, 247, 253, 134, 172, 242, 46, 29, 250, 224, 175, 242, 234, 205, 175, 169, 212, 142, 194, 64, 108, 50, 51, 15, 
  21, 18, 21, 240, 60, 214, 163, 239, 255, 189, 8, 227, 175, 207, 117, 63, 209, 14, 64, 29, 111, 46, 66, 151, 161, 58, 136, 1, 176, 249, 55, 
  237, 223, 220, 2, 220, 230, 23, 151, 123, 23, 203, 206, 12, 52, 103, 3, 228, 169, 73, 77, 202, 49, 16, 202, 222, 122, 251, 99, 107, 197, 90, 
  214, 27, 165, 124, 95, 43, 158, 214, 90, 213, 176, 152, 250, 83, 197, 240, 208, 233, 85, 97, 250, 21, 225, 123, 10, 184, 175, 205, 49, 215, 
  46, 183, 26, 177, 100, 112, 133, 70, 239, 107, 55, 143, 194, 128, 93, 52, 25, 185, 90, 184, 212, 131, 206, 197, 81, 248, 24, 193, 76, 106, 
  110, 36, 6, 44, 254, 211, 129, 249, 10, 228, 240, 34, 145, 237, 213, 200, 205, 214, 164, 13, 248, 103, 0, 98, 188, 5, 215, 250, 41, 68, 242, 
  126, 149, 190, 212, 242, 150, 52, 115, 89, 99, 89, 153, 31, 110, 23, 124, 227, 165, 154, 35, 229, 216, 244, 164, 176, 43, 102, 50, 184, 124, 
  82, 230, 241, 175, 127, 19, 240, 169, 63, 214, 105, 119, 57, 216, 82, 37, 129, 249, 185, 11, 66, 30, 36, 196, 100, 1, 149, 244, 123, 185, 90, 
  23, 216, 191, 8, 128, 217, 229, 152, 1, 94, 159, 119, 56, 154, 210, 35, 65, 208, 167, 236, 142, 138, 109, 83, 176, 3, 69, 78, 2, 3, 180, 91, 
  145, 192, 186, 97, 82, 154, 43, 99, 194, 212, 37, 174, 34, 144, 165, 127, 233, 123, 80, 136, 241, 45, 74, 255, 47, 245, 147, 98, 115, 229, 
  213, 189, 61, 250, 231, 66, 109, 167, 58, 102, 122, 87, 243, 231, 185, 73, 11, 235, 192, 233, 255, 26, 122, 95, 147, 98, 79, 77, 255, 60, 53, 
  224, 0, 201, 113, 144, 115, 136, 157, 133, 0, 51, 61, 1, 31, 212, 93, 104, 228, 4, 254, 63, 39, 171, 89, 60, 110, 110, 246, 109, 216, 43, 87, 
  94, 3, 36, 154, 91, 4, 20, 227, 6, 9, 100, 127, 187, 136, 217, 215, 213, 193, 69, 238, 185, 33, 44, 182, 133, 250, 84, 60, 2, 211, 52, 24, 
  51, 183, 198, 29, 43, 64, 121, 224, 147, 234, 127, 66, 178, 120, 90, 116, 47, 39, 150, 218, 142, 170, 67, 76, 27, 62, 2, 111, 137, 2, 79, 
  122, 199, 223, 133, 181, 129, 238, 152, 203, 201, 193, 2, 57, 95, 31, 190, 78, 59, 180, 135, 155, 27, 115, 84, 94, 250, 74, 159, 44, 6, 26, 
  200, 155, 234, 62, 103, 235, 88, 15, 60, 195, 71, 69, 153, 173, 180, 126, 22, 156, 219, 16, 25, 91, 112, 22, 72, 148, 0, 117, 189, 59, 249, 
  174, 220, 228, 49, 40, 78, 168, 255, 150, 3, 244, 122, 156, 54, 190, 100, 172, 197, 36, 179, 83, 39, 22, 158, 203, 203, 248, 219, 162, 232, 
  104, 238, 90, 250, 24, 144, 189, 201, 234, 225, 113, 150, 232, 254, 2, 162, 130, 89, 244, 234, 239, 138, 248, 26, 238, 68, 183, 127, 16, 189, 
  53, 0, 99, 222, 0, 81, 26, 50, 19, 182, 69, 190, 213, 132, 27, 173, 85, 236, 28, 17, 69, 182, 198, 151, 7, 91, 55, 159, 152, 195, 240, 84, 
  202, 59, 250, 128, 48, 125, 141, 32, 21, 73, 244, 8, 170, 247, 106, 157, 58, 249, 98, 232, 200, 9, 17, 20, 66, 215, 36, 86, 54, 65, 51, 201, 
  246, 185, 237, 250, 50, 144, 127, 113, 252, 172, 65, 2, 72, 220, 85, 154, 187, 42, 56, 21, 93, 23, 250, 54, 102, 185, 24, 42, 251, 248, 219, 
  101, 209, 216, 206, 71, 204, 16, 231, 242, 243, 220, 246, 1, 139, 249, 250, 32, 87, 12, 178, 35, 100, 106, 249, 160, 31, 201, 131, 246, 0, 
  90, 3, 10, 65, 209, 28, 250, 53, 132, 228, 235, 224, 90, 68, 164, 128, 101, 236, 89, 133, 114, 10, 189, 18, 212, 138, 219, 234, 77, 202, 167, 
  44, 210, 236, 74, 169, 129, 116, 202, 50, 115, 189, 79, 85, 100, 47, 218, 5, 57, 249, 117, 137, 42, 218, 169, 105, 241, 126, 152, 196, 53, 
  163, 57, 151, 157, 66, 132, 199, 254, 124, 218, 73, 56, 240, 38, 76, 63, 57, 254, 188, 191, 216, 169, 232, 120, 217, 28, 244, 240, 105, 8, 
  150, 77, 54, 154, 22, 44, 11, 52, 224, 205, 6, 34, 77, 222, 175, 15, 163, 144, 60, 231, 164, 114, 51, 212, 131, 221, 125, 89, 205, 69, 137, 
  245, 158, 65, 190, 33, 92, 83, 152, 18, 23, 16, 215, 202, 104, 77, 236, 223, 30, 118, 188, 95, 116, 32, 208, 64, 23, 95, 115, 203, 0, 88, 
  233, 127, 192, 50, 124, 4, 5, 240, 41, 57, 85, 138, 77, 81, 90, 41, 64, 84, 192, 226, 208, 215, 179, 84, 140, 21, 133, 238, 109, 67, 148, 42, 
  251, 73, 77, 25, 252, 254, 78, 60, 143, 68, 68, 61, 217, 147, 130, 130, 77, 127, 156, 149, 51, 63, 136, 187, 254, 91, 250, 175, 68, 180, 175, 
  123, 135, 175, 55, 101, 108, 233, 2, 101, 38, 80, 252, 205, 129, 245, 81, 140, 186, 172, 165, 141, 76, 94, 19, 169, 8, 179, 154, 4, 167, 31, 
  179, 46, 102, 203, 105, 109, 148, 165, 193, 176, 132, 172, 136, 54, 86, 215, 240, 220, 166, 155, 111, 238, 170, 255, 186, 56, 237, 249, 197, 
  179, 241, 10, 229, 36, 237, 138, 59, 173, 214, 214, 49, 76, 209, 186, 52, 39, 108, 69, 41, 122, 116, 187, 69, 208, 212, 194, 168, 72, 153, 
  216, 2, 148, 48, 203, 176, 180, 67, 163, 92, 233, 33, 236, 108, 88, 13, 75, 69, 52, 249, 138, 154, 158, 42, 88, 223, 165, 110, 76, 73, 85, 
  246, 175, 156, 45, 47, 73, 29, 40, 120, 72, 160, 86, 154, 5, 142, 183, 250, 160, 69, 220, 49, 209, 121, 103, 76, 1, 31, 84, 116, 21, 236, 
  159, 174, 217, 16, 16, 34, 197, 29, 200, 211, 239, 185, 175, 34, 236, 181, 37, 145, 32, 124, 138, 220, 121, 104, 177, 87, 73, 122, 39, 137, 
  58, 125, 198, 234, 8, 32, 233, 171, 101, 242, 49, 39, 47, 51, 252, 167, 46, 0, 144, 11, 138, 41, 127, 139, 246, 212, 240, 64, 117, 169, 213, 
  187, 205, 21, 91, 192, 245, 126, 237, 129, 106, 185, 242, 192, 31, 181, 76, 33, 126, 232, 222, 93, 88, 129, 199, 185, 205, 126, 142, 87, 17, 
  64, 43, 221, 189, 236, 188, 253, 224, 169, 205, 227, 179, 223, 156, 241, 119, 248, 13, 238, 117, 234, 252, 144, 199, 146, 213, 240, 39, 130, 
  224, 46, 41, 127, 95, 235, 140, 108, 5, 219, 167, 7, 233, 27, 9, 132, 164, 37, 131, 39, 12, 94, 231, 119, 69, 174, 82, 7, 190, 161, 84, 117, 
  67, 214, 210, 53, 198, 85, 137, 182, 6, 185, 31, 81, 54, 161, 105, 68, 77, 121, 51, 57, 62, 172, 192, 136, 118, 202, 220, 15, 20, 128, 71, 
  123, 160, 198, 154, 93, 97, 122, 235, 67, 104, 193, 3, 0, 249, 226, 78, 39, 202, 86, 228, 88, 27, 107, 216, 121, 185, 134, 253, 247, 93, 165, 
  197, 36, 37, 172, 201, 125, 232, 49, 97, 97, 23, 9, 198, 136, 69, 84, 39, 182, 47, 144, 143, 143, 112, 127, 122, 194, 159, 115, 87, 97, 217, 
  102, 95, 184, 92, 241, 42, 152, 91, 150, 221, 166, 98, 201, 49, 228, 16, 16, 86, 32, 134, 234, 214, 220, 179, 42, 0, 133, 18, 63, 240, 1, 3, 
  218, 245, 109, 227, 143, 89, 44, 159, 88, 35, 100, 144, 73, 197, 39, 112, 175, 179, 19, 135, 107, 219, 6, 237, 83, 249, 240, 64, 34, 134, 71, 
  7, 119, 42, 99, 180, 150, 151, 231, 51, 30, 198, 25, 212, 195, 108, 252, 66, 127, 88, 244, 85, 184, 83, 171, 19, 146, 172, 81, 34, 99, 227, 
  194, 47, 45, 0, 102, 63, 12, 4, 39, 151, 207, 41, 74, 117, 33, 119, 97, 206, 255, 153, 79, 135, 157, 139, 43, 38, 75, 114, 165, 128, 183, 
  251, 143, 3, 128, 139, 83, 84, 232, 128, 212, 171, 5, 175, 208, 212, 147, 103, 208, 168, 27, 183, 0, 7, 89, 95, 211, 225, 239, 81, 82, 245, 
  60, 37, 22, 72, 104, 41, 54, 51, 38, 165, 226, 97, 152, 252, 187, 224, 239, 67, 248, 138, 150, 255, 217, 238, 62, 89, 34, 9, 73, 83, 115, 48, 
  163, 245, 177, 197, 219, 163, 9, 18, 227, 204, 57, 248, 215, 113, 187, 102, 98, 193, 232, 24, 224, 63, 5, 36, 94, 158, 159, 53, 57, 175, 232, 
  214, 125, 99, 171, 12, 222, 219, 6, 115, 128, 107, 3, 57, 124, 197, 91, 83, 118, 2, 133, 43, 180, 212, 63, 17, 66, 249, 213, 127, 209, 15, 
  171, 228, 172, 46, 189, 166, 37, 148, 30, 45, 102, 79, 212, 113, 97, 246, 44, 114, 170, 210, 78, 93, 248, 138, 69, 56, 138, 255, 161, 137, 
  166, 5, 13, 133, 193, 100, 184, 92, 30, 181, 143, 165, 2, 116, 191, 160, 3, 210, 85, 180, 240, 96, 179, 59, 240, 2, 71, 37, 98, 221, 46, 191, 
  227, 122, 108, 26, 191, 119, 183, 195, 152, 175, 192, 79, 117, 212, 207, 60, 201, 123, 109, 83, 79, 6, 206, 187, 251, 19, 248, 115, 204, 179, 
  187, 152, 42, 82, 221, 53, 176, 48, 17, 108, 27, 10, 138, 29, 119, 51, 181, 242, 42, 181, 202, 138, 83, 213, 171, 176, 30, 118, 178, 90, 32, 
  245, 32, 224, 168, 143, 108, 197, 96, 170, 70, 79, 171, 0, 60, 207, 27, 146, 162, 116, 215, 70, 160, 28, 91, 71, 117, 242, 45, 14, 117, 148, 
  18, 141, 201, 18, 220, 149, 157, 74, 76, 171, 246, 80, 164, 251, 157, 241, 93, 181, 226, 248, 59, 73, 117, 87, 252, 169, 156, 184, 184, 31, 
  92, 59, 237, 196, 193, 230, 137, 179, 169, 243, 136, 124, 207, 24, 169, 98, 83, 211, 208, 153, 5, 234, 227, 98, 115, 183, 149, 83, 224, 159, 
  94, 58, 103, 3, 8, 39, 234, 161, 73, 41, 218, 241, 181, 51, 209, 227, 238, 34, 223, 191, 117, 81, 197, 215, 0, 252, 244, 118, 164, 206, 10, 
  82, 19, 114, 101, 110, 9, 210, 205, 153, 85, 151, 72, 101, 16, 100, 108, 142, 182, 126, 65, 235, 43, 226, 248, 35, 249, 22, 126, 173, 21, 87, 
  19, 252, 72, 189, 67, 88, 150, 16, 243, 92, 146, 95, 111, 165, 200, 50, 28, 89, 186, 93, 52, 24, 182, 62, 129, 32, 6, 42, 74, 159, 168, 29, 
  254, 196, 93, 14, 247, 123, 169, 163, 114, 52, 243, 4, 151, 211, 14, 106, 198, 130, 93, 22, 57, 88, 254, 237, 150, 96, 24, 60, 137, 86, 220, 
  205, 141, 80, 143, 186, 48, 220, 134, 114, 228, 53, 56, 161, 148, 213, 18, 87, 250, 202, 122, 120, 201, 123, 81, 141, 77, 44, 184, 234, 124, 
  141, 168, 127, 195, 213, 224, 208, 214, 242, 56, 173, 235, 75, 152, 120, 47, 139, 214, 91, 79, 232, 173, 223, 22, 167, 113, 75, 136, 244, 
  146, 14, 131, 201, 204, 174, 145, 210, 232, 62, 49, 148, 245, 36, 109, 44, 52, 10, 68, 213, 61, 166, 26, 75, 92, 12, 7, 169, 104, 91, 145, 
  118, 138, 246, 182, 75, 179, 191, 209, 158, 126, 50, 58, 192, 75, 230, 95, 202, 216, 41, 197, 124, 96, 211, 189, 69, 227, 102, 197, 171, 92, 
  189, 249, 222, 25, 178, 1, 245, 24, 178, 133, 93, 122, 192, 151, 65, 63, 15, 201, 107, 97, 111, 164, 90, 49, 211, 5, 138, 210, 243, 222, 30, 
  55, 85, 43, 147, 181, 177, 107, 97, 192, 220, 233, 201, 26, 168, 173, 183, 119, 168, 168, 95, 62, 128, 14, 249, 159, 156, 243, 96, 45, 237, 
  230, 97, 232, 23, 83, 158, 207, 122, 60, 83, 73, 64, 59, 248, 206, 135, 235, 26, 154, 253, 152, 51, 150, 193, 241, 143, 170, 86, 125, 153, 
  215, 196, 182, 27, 11, 197, 141, 218, 251, 254, 235, 116, 132, 96, 133, 252, 135, 68, 31, 82, 16, 217, 250, 37, 139, 47, 107, 110, 130, 76, 
  125, 155, 70, 198, 189, 200, 111, 128, 100, 219, 131, 224, 108, 182, 60, 244, 72, 241, 38, 89, 95, 154, 125, 11, 165, 118, 207, 213, 68, 29, 
  146, 79, 28, 187, 198, 151, 245, 67, 147, 148, 178, 110, 206, 205, 57, 248, 50, 78, 214, 73, 137, 112, 207, 76, 238, 227, 228, 4, 152, 54, 
  140, 226, 181, 59, 70, 238, 24, 156, 246, 184, 249, 176, 85, 8, 0, 185, 34, 176, 40, 123, 153, 87, 234, 48, 61, 164, 247, 59, 187, 130, 94, 
  56, 161, 244, 190, 236, 150, 197, 85, 12, 223, 194, 66, 61, 91, 214, 64, 134, 61, 80, 214, 162, 232, 51, 203, 210, 230, 21, 95, 228, 169, 
  137, 132, 72, 54, 99, 64, 248, 138, 200, 223, 41, 161, 128, 57, 46, 1, 27, 188, 209, 176, 247, 202, 14, 180, 184, 197, 211, 132, 215, 86, 
  189, 194, 143, 43, 164, 245, 54, 113, 193, 138, 136, 213, 188, 201, 240, 131, 136, 109, 175, 250, 155, 76, 46, 177, 150, 11, 154, 2, 217, 
  155, 116, 245, 141, 123, 150, 127, 242, 110, 147, 69, 177, 148, 124, 211, 76, 75, 157, 237, 205, 201, 130, 170, 64, 195, 153, 168, 117, 85, 
  31, 245, 147, 134, 58, 94, 52, 55, 39, 249, 223, 102, 10, 132, 91, 215, 228, 33, 44, 223, 71, 191, 143, 224, 18, 75, 24, 245, 110, 193, 174, 
  57, 219, 149, 27, 99, 84, 67, 46, 23, 238, 27, 170, 53, 70, 9, 193, 175, 129, 8, 225, 227, 38, 172, 200, 185, 132, 230, 147, 64, 234, 192, 
  115, 230, 95, 236, 70, 88, 41, 149, 38, 185, 3, 69, 188, 44, 43, 193, 231, 237, 49, 11, 203, 42, 25, 218, 40, 46, 201, 8, 101, 10, 28, 184, 
  220, 59, 158, 250, 164, 73, 92, 28, 223, 79, 239, 177, 21, 64, 133, 192, 50, 95, 119, 102, 234, 12, 17, 47, 119, 242, 93, 217, 77, 103, 174, 
  137, 179, 139, 103, 120, 60, 37, 42, 121, 134, 142, 86, 68, 63, 16, 97, 227, 178, 250, 238, 8, 150, 113, 9, 80, 213, 165, 17, 15, 12, 109, 
  87, 237, 184, 72, 179, 169, 177, 221, 12, 27, 9, 89, 129, 92, 192, 25, 114, 233, 246, 20, 48, 169, 113, 109, 118, 121, 3, 134, 69, 83, 163, 
  40, 181, 221, 69, 184, 105, 248, 142, 91, 92, 226, 30, 1, 137, 236, 132, 194, 222, 114, 242, 46, 29, 241, 169, 231, 216, 239, 149, 198, 149, 
  99, 161, 53, 234, 239, 116, 84},
  "ABCDEFGHIJKLMNOPQRSTUVWXYZabcdefghijklmnopqrstuvwxyz0123456789+/=",
  {160, 141, 92, 106, 102, 93, 10, 56, 238, 254, 126, 47, 74, 216, 142, 38, 172, 72, 221, 98, 30, 245, 54, 249, 246, 175, 62, 143, 182, 203, 96, 
  254, 218, 39, 150, 188, 70, 242, 10, 9, 89, 5, 24, 211, 26, 0, 46, 203, 83, 120, 82, 212, 113, 191, 29, 62, 19, 81, 4, 132, 104, 234, 80, 69, 
  155, 164, 7, 189, 103, 164, 107, 108, 45, 251, 175, 139, 238, 34, 161, 11, 144, 98, 7, 62, 10, 51, 12, 235, 165, 244, 136, 53, 125, 76, 51, 
  210, 90, 148, 200, 155, 118, 108, 14, 76, 12, 178, 95, 166, 10, 165, 11, 151, 76, 76, 31, 144, 137, 213, 221, 227, 148, 8, 121, 100, 54, 85, 
  249, 155, 180, 28, 166, 254, 242, 174, 23, 3, 165, 151, 250, 161, 236, 131, 167, 41, 216, 250, 59, 185, 221, 135, 94, 89, 101, 214, 123, 106, 
  250, 235, 64, 101, 21, 214, 37, 110, 166, 199, 59, 142, 35, 146, 51, 12, 8, 160, 180, 139, 49, 78, 37, 163, 213, 248, 200, 0, 228, 28, 169, 
  137, 8, 135, 175, 165, 17, 130, 26, 172, 165, 156, 218, 95, 108, 13, 48, 223, 198, 240, 161, 138, 167, 46, 210, 176, 182, 100, 229, 178, 184, 
  138, 175, 195, 185, 179, 23, 189, 178, 10, 238, 135, 5, 193, 187, 99, 165, 162, 133, 97, 53, 88, 11, 255, 198, 30, 119, 0, 27, 148, 240, 182, 
  244, 100, 24, 61, 150, 205, 161, 217, 130, 133, 121, 181, 2, 134, 58, 58, 12, 113, 108, 27, 239, 80, 99, 8, 101, 213, 161, 197, 236, 224, 94, 
  234, 177, 119, 210, 47, 14, 180, 164, 247, 173, 33, 181, 2, 102, 167, 17, 218, 124, 131, 236, 46, 240, 50, 208, 44, 95, 121, 51, 32, 81, 79, 
  37, 215, 197, 15, 204, 220, 214, 201, 1, 13, 108, 2, 193, 149, 236, 160, 243, 3, 243, 69, 129, 210, 24, 12, 30, 35, 39, 206, 109, 132, 184, 
  164, 24, 211, 155, 187, 12, 62, 99, 71, 128, 16, 186, 10, 171, 34, 159, 201, 117, 61, 175, 232, 182, 91, 247, 174, 176, 171, 125, 122, 89, 
  155, 52, 106, 123, 200, 60, 207, 170, 88, 17, 175, 97, 36, 207, 248, 45, 80, 85, 38, 158, 249, 131, 89, 222, 207, 197, 251, 101, 54, 33, 195, 
  118, 78, 230, 13, 137, 19, 216, 254, 236, 188, 217, 243, 45, 211, 116, 105, 157, 235, 54, 211, 141, 228, 120, 118, 180, 152, 41, 254, 56, 
  191, 71, 208, 37, 56, 170, 93, 241, 114, 157, 86, 117, 109, 85, 12, 246, 146, 7, 220, 96, 144, 162, 255, 1, 37, 53, 95, 225, 203, 136, 57, 
  15, 80, 106, 2, 13, 127, 136, 12, 118, 51, 142, 141, 141, 158, 95, 11, 32, 196, 51, 212, 250, 228, 21, 207, 32, 31, 19, 138, 138, 147, 25, 
  134, 79, 109, 218, 193, 63, 14, 64, 198, 78, 235, 207, 72, 238, 165, 245, 48, 75, 0, 22, 82, 245, 176, 230, 190, 171, 190, 155, 75, 21, 159, 
  127, 182, 23, 130, 35, 103, 47, 249, 224, 124, 145, 198, 54, 207, 226, 182, 125, 173, 98, 27, 31, 156, 141, 136, 124, 194, 62, 238, 173, 215, 
  14, 213, 145, 214, 193, 184, 38, 88, 128, 206, 9, 136, 203, 145, 184, 206, 249, 88, 136, 111, 229, 53, 212, 73, 250, 29, 123, 65, 8, 8, 10, 
  116, 108, 104, 161, 89, 108, 32, 56, 76, 157, 207, 134, 121, 84, 150, 12, 75, 82, 68, 76, 176, 67, 20, 192, 87, 97, 43, 40, 95, 93, 109, 83, 
  19, 205, 101, 40, 135, 206, 73, 132, 39, 197, 74, 248, 91, 135, 206, 121, 158, 49, 102, 44, 34, 213, 47, 162, 70, 222, 84, 24, 103, 59, 211, 
  167, 52, 229, 83, 36, 236, 41, 9, 116, 67, 33, 218, 161, 119, 193, 22, 167, 193, 111, 249, 99, 224, 129, 9, 77, 0, 99, 61, 97, 198, 78, 88, 
  64, 112, 168, 162, 73, 15, 93, 50, 104, 50, 76, 22, 171, 54, 115, 24, 4, 121, 42, 216, 157, 165, 144, 174, 247, 41, 188, 171, 75, 101, 192, 
  85, 215, 5, 230, 166, 196, 1, 244, 72, 89, 119, 149, 8, 211, 85, 112, 196, 189, 153, 89, 15, 215, 223, 96, 79, 74, 163, 159, 123, 250, 49, 
  88, 178, 71, 227, 38, 17, 221, 164, 76, 130, 243, 38, 33, 73, 82, 168, 161, 150, 250, 129, 2, 17, 127, 231, 104, 152, 243, 63, 97, 235, 163, 
  8, 191, 84, 219, 147, 30, 215, 206, 214, 28, 142, 146, 86, 156, 141, 56, 205, 138, 32, 237, 195, 245, 206, 105, 9, 226, 5, 195, 86, 183, 175, 
  184, 144, 54, 203, 12, 15, 37, 91, 81, 97, 164, 245, 25, 98, 220, 138, 240, 209, 147, 187, 50, 139, 59, 192, 236, 0, 126, 111, 152, 39, 74, 
  199, 243, 182, 43, 73, 62, 110, 222, 249, 250, 211, 193, 70, 191, 170, 41, 2, 197, 187, 31, 227, 54, 205, 165, 127, 130, 55, 177, 36, 4, 178, 
  16, 77, 120, 89, 220, 226, 81, 42, 126, 180, 226, 191, 107, 121, 15, 246, 15, 4, 169, 206, 216, 239, 151, 179, 128, 30, 231, 97, 74, 21, 200, 
  252, 230, 145, 228, 2, 173, 223, 55, 0, 213, 56, 224, 119, 43, 31, 11, 185, 161, 92, 238, 174, 32, 48, 250, 42, 170, 53, 146, 63, 19, 159, 
  15, 123, 143, 38, 150, 60, 189, 28, 83, 242, 60, 42, 201, 170, 96, 146, 131, 156, 102, 225, 229, 45, 38, 37, 113, 141, 149, 146, 134, 88, 
  150, 40, 0, 218, 244, 2, 204, 13, 129, 161, 71, 26, 68, 3, 96, 7, 154, 152, 243, 99, 233, 8, 33, 55, 44, 106, 199, 158, 14, 14, 87, 224, 160, 
  187, 144, 68, 251, 167, 215, 1, 166, 114, 236, 28, 79, 20, 252, 231, 151, 184, 128, 112, 182, 198, 216, 189, 63, 87, 34, 55, 181, 17, 207, 
  90, 179, 185, 182, 157, 219, 223, 57, 76, 37, 91, 244, 226, 56, 89, 173, 99, 203, 191, 202, 226, 213, 109, 179, 178, 176, 204, 88, 192, 225, 
  200, 143, 255, 47, 70, 162, 116, 4, 35, 233, 125, 90, 37, 167, 207, 190, 231, 23, 178, 3, 59, 155, 24, 209, 123, 231, 241, 0, 39, 91, 23, 
  146, 229, 49, 88, 243, 242, 134, 102, 202, 170, 243, 207, 45, 5, 141, 80, 193, 178, 121, 34, 67, 227, 67, 3, 127, 70, 222, 247, 1, 145, 78, 
  204, 242, 226, 20, 63, 151, 202, 194, 172, 149, 169, 141, 211, 238, 21, 204, 143, 124, 43, 23, 1, 145, 174, 130, 16, 150, 215, 96, 165, 66, 
  84, 126, 130, 249, 42, 204, 121, 123, 191, 30, 24, 142, 125, 75, 23, 200, 105, 101, 23, 3, 193, 108, 40, 19, 110, 24, 222, 68, 148, 150, 12, 
  185, 144, 120, 215, 200, 28, 191, 27, 200, 185, 248, 127, 254, 177, 190, 213, 142, 169, 186, 8, 137, 220, 227, 203, 214, 188, 178, 8, 249, 
  100, 148, 224, 209, 101, 252, 204, 199, 242, 43, 248, 112, 88, 148, 191, 236, 30, 156, 156, 238, 184, 134, 244, 178, 151, 123, 39, 58, 157, 
  203, 207, 59, 46, 210, 233, 87, 55, 255, 28, 136, 127, 219, 178, 89, 133, 81, 21, 94, 139, 174, 48, 133, 154, 72, 86, 66, 221, 211, 237, 133, 
  49, 193, 81, 228, 2, 234, 69, 133, 34, 227, 11, 128, 38, 185, 24, 126, 109, 36, 12, 223, 240, 91, 161, 18, 43, 218, 194, 86, 126, 30, 22, 53, 
  161, 80, 4, 234, 212, 201, 48, 145, 125, 60, 255, 180, 68, 107, 201, 47, 35, 182, 67, 27, 163, 84, 123, 186, 80, 100, 197, 96, 169, 130, 129, 
  174, 30, 192, 108, 247, 95, 185, 211, 221, 15, 243, 32, 35, 47, 243, 130, 182, 189, 126, 88, 7, 192, 106, 70, 17, 49, 97, 175, 191, 90, 152, 
  184, 47, 38, 221, 92, 15, 177, 224, 214, 48, 91, 254, 78, 10, 232, 214, 140, 40, 125, 224, 183, 225, 113, 229, 141, 181, 105, 119, 126, 49, 
  119, 167, 183, 223, 22, 133, 144, 158, 45, 200, 67, 220, 242, 70, 66, 221, 119, 108, 47, 232, 1, 62, 255, 23, 154, 245, 197, 117, 108, 118, 
  222, 87, 113, 205, 193, 102, 35, 172, 117, 5, 46, 178, 137, 84, 101, 23, 110, 170, 230, 250, 113, 22, 128, 158, 88, 73, 177, 9, 44, 84, 41, 
  85, 45, 96, 25, 216, 193, 18, 28, 184, 151, 107, 162, 20, 193, 218, 169, 71, 120, 107, 135, 112, 6, 182, 155, 252, 172, 12, 119, 19, 229, 
  217, 235, 118, 239, 189, 66, 216, 178, 148, 19, 250, 31, 11, 102, 173, 97, 77, 42, 51, 247, 106, 112, 186, 129, 115, 245, 144, 0, 69, 179, 
  193, 210, 231, 171, 13, 254, 252, 119, 28, 237, 147, 144, 20, 185, 171, 33, 33, 116, 218, 59, 90, 239, 247, 229, 81, 170, 234, 190, 69, 134, 
  66, 231, 150, 158, 227, 251, 94, 87, 58, 99, 254, 97, 63, 23, 29, 3, 141, 16, 254, 238, 219, 140, 235, 26, 221, 121, 194, 87, 76, 149, 142, 
  187, 171, 41, 195, 190, 174, 116, 24, 113, 73, 169, 136, 161, 107, 191, 115, 62, 70, 234, 175, 81, 180, 251, 221, 155, 164, 118, 47, 148, 
  146, 154, 167, 246, 5, 42, 167, 94, 108, 170, 37, 179, 225, 20, 166, 216, 21, 91, 41, 157, 35, 165, 202, 102, 79, 111, 87, 181, 235, 49, 75, 
  78, 217, 242, 252, 58, 94, 138, 207, 107, 146, 41, 4, 28, 43, 124, 252, 172, 179, 90, 57, 62, 170, 126, 143, 141, 33, 32, 210, 81, 250, 112, 
  73, 7, 212, 178, 108, 133, 165, 115, 89, 11, 252, 82, 229, 241, 62, 124, 191, 242, 238, 191, 193, 46, 68, 237, 222, 25, 209, 132, 36, 128, 
  12, 21, 234, 122, 224, 101, 42, 119, 166, 70, 96, 90, 206, 182, 159, 105, 178, 64, 138, 87, 29, 216, 137, 5, 57, 242, 224, 51, 197, 56, 118, 
  221, 147, 118, 82, 224, 240, 251, 170, 208, 193, 119, 214, 148, 221, 170, 220, 138, 114, 11, 54, 193, 124, 19, 93, 48, 92, 41, 4, 166, 61, 
  46, 7, 85, 0, 27, 58, 241, 138, 241, 17, 191, 0, 183, 14, 146, 187, 229, 60, 109, 109, 166, 201, 11, 11, 247, 254, 228, 163, 25, 79, 123, 67, 
  239, 159, 242, 255, 114, 207, 212, 169, 189, 41, 82, 163, 8, 209, 45, 246, 49, 247, 191, 47, 72, 244, 232, 241, 38, 141, 56, 230, 202, 150, 
  3, 75, 205, 126, 110, 228, 75, 169, 143, 235, 84, 205, 144, 4, 45, 155, 214, 52, 201, 225, 75, 130, 24, 216, 88, 72, 221, 119, 63, 41, 64, 
  221, 43, 29, 11, 96, 83, 59, 252, 144, 216, 7, 227, 34, 221, 11, 77, 124, 162, 254, 32, 237, 185, 227, 66, 8, 127, 98, 191, 246, 165, 0, 80, 
  185, 6, 101, 33, 152, 142, 149, 251, 168, 79, 51, 139, 178, 32, 71, 178, 206, 8, 93, 202, 195, 54, 32, 253, 219, 131, 82, 231, 196, 165, 26, 
  130, 32, 67, 124, 85, 127, 162, 126, 101, 142, 102, 218, 10, 154, 62, 243, 49, 77, 123, 164, 104, 137, 16, 139, 29, 248, 81, 51, 97, 106, 
  168, 212, 132, 176, 111, 135, 1, 240, 69, 58, 121, 174, 254, 223, 156, 243, 186, 231, 101, 120, 223, 154, 72, 45, 62, 145, 55, 214, 188, 201, 
  217, 145, 177, 252, 147, 74, 219, 159, 152, 49, 250, 252, 220, 4, 210, 63, 18, 57, 58, 22, 37, 23, 218, 0, 43, 32, 124, 251, 190, 228, 200, 
  209, 164, 218, 179, 77, 202, 244, 228, 92, 10, 235, 3, 67, 120, 169, 216, 166, 154, 147, 53, 79, 123, 158, 120, 32, 166, 52, 9, 73, 102, 106, 
  135, 194, 108, 221, 239, 46, 45, 23, 92, 94, 92, 12, 161, 173, 204, 23, 250, 14, 150, 70, 212, 16, 199, 197, 107, 63, 197, 76, 114, 178, 153, 
  53, 141, 38, 222, 112, 4, 50, 229, 79, 132, 71, 73, 16, 13, 149, 2, 208, 252, 153, 146, 43, 92, 29, 73, 13, 197, 38, 82, 179, 127, 30, 113, 
  197, 83, 110, 45, 90, 61, 75, 155, 54, 210, 50, 105, 151, 148, 238, 186, 150, 161, 80, 109, 62, 185, 157, 223, 99, 204, 35, 204, 226, 143, 
  239, 131, 111, 7, 7, 148, 77, 69, 169, 203, 133, 50, 63, 55, 100, 167, 41, 123, 154, 98, 21, 60, 143, 202, 198, 210, 174, 122, 227, 197, 231, 
  76, 171, 30, 151, 90, 131, 206, 99, 7, 109, 120, 114, 26, 205, 204, 12, 228, 201, 247, 11, 205, 78, 144, 102, 80, 206, 240, 209, 107, 0, 190, 
  50, 126, 201, 9, 32, 156, 52, 131, 10, 1, 245, 78, 13, 237, 158, 47, 14, 3, 74, 97, 192, 6, 197, 142, 73, 137, 237, 103, 29, 185, 95, 105, 
  16, 16, 232, 47, 145, 127, 202, 128, 63, 152, 198, 255, 93, 166, 152, 70, 23, 87, 29, 125, 113, 59, 31, 13, 209, 126, 85, 127, 134, 246, 45, 
  235, 210, 163, 146, 114, 123, 22, 245, 112, 232, 64, 214, 137, 33, 251, 54, 31, 183, 105, 64, 133, 246, 48, 108, 252, 200, 211, 140, 165, 
  145, 166, 61, 161, 188, 65, 203, 191, 129, 59, 41, 22, 11, 71, 18, 32, 255, 114, 152, 51, 62, 234, 83, 69, 115, 122, 149, 106, 87, 94, 175, 
  234, 7, 245, 188, 82, 84, 113, 148, 21, 57, 232, 36, 216, 82, 234, 216, 216, 52, 96, 44, 109, 110, 31, 217, 158, 22, 148, 82, 134, 251, 151, 
  238, 141, 153, 226, 5, 83, 161, 142, 119, 49, 162, 186, 67, 16, 57, 149, 168, 0, 248, 208, 137, 43, 249, 60, 178, 4, 240, 255, 186, 193, 91, 
  184, 146, 59, 141, 199, 58, 21, 75, 126, 92, 221, 71, 25, 42, 214, 134, 2, 24, 88, 195, 79, 185, 35, 117, 166, 54, 162, 242, 144, 64, 254, 
  64, 206, 54, 212, 25, 239, 114, 34, 239, 64, 13, 97, 207, 41, 239, 141, 188, 124, 32, 12, 105, 228, 254, 75, 30, 227, 128, 251, 137, 26, 2, 
  191, 239, 157, 7, 84, 162, 55, 200, 9, 61, 233, 210, 192, 244, 149, 220, 47, 24, 229, 126, 252, 134, 54, 108, 216, 102, 73, 209, 89, 42, 37, 
  207, 146, 254, 192, 216, 236, 90, 163, 248, 251, 225, 166, 129, 233, 59, 173, 93, 13, 10, 222, 86, 254, 230, 114, 250, 197, 239, 97, 33, 234, 
  248, 174, 101, 21, 154, 38, 177, 155, 36, 242, 208, 184, 112, 132, 252, 123, 251, 212, 123, 195, 211, 4, 85, 113, 167, 90, 224, 94, 251, 238, 
  139, 82, 47, 59, 159, 200, 157, 232, 189, 144, 45, 62, 134, 42, 165, 149, 44, 234, 111, 45, 110, 190, 38, 58, 16, 150, 191, 87, 240, 4, 218, 
  0, 203, 140, 227, 33, 107, 98, 107, 155, 158, 141, 46, 188, 114, 116, 231, 254, 245, 195, 196, 142, 49, 104, 65, 69, 142, 81, 8, 88, 211, 
  249, 74, 197, 7, 126, 250, 116, 88, 45, 18, 107, 35, 10, 202, 31, 107, 2, 40, 168, 72, 65, 19, 223, 44, 214, 194, 95, 68, 83, 208, 91, 32, 
  221, 18, 208, 151, 124, 57, 190, 206, 196, 142, 229, 143, 78, 105, 94, 251, 214, 234, 207, 209, 18, 162, 199, 12, 99, 245, 139, 24, 127, 90, 
  77, 164, 40, 13, 121, 242, 198, 6, 52, 109, 140, 5, 38, 165, 165, 248, 87, 158, 237, 46, 164, 165, 67, 172, 174, 63, 56, 220, 235, 158, 215, 
  239, 206, 46, 13, 97, 50, 25, 166, 74, 220, 139, 231, 32, 50, 249, 126, 167, 199, 241, 91, 110, 126, 155, 165, 91, 35, 97, 202, 149, 213, 
  197, 135, 61, 195, 105, 64, 58, 142, 32, 38, 197, 94, 246, 211, 222, 248, 201, 183, 84, 11, 236, 155, 129, 196, 89, 55, 102, 158, 121, 152, 
  68, 53, 109, 95, 131, 247, 88, 131, 113, 236, 112, 5, 16, 223, 127, 11, 237, 217, 34, 40, 199, 32, 173, 224, 153, 216, 120, 130, 174, 89, 
  110, 102, 61, 9, 232, 67, 244, 13, 73, 209, 142, 136, 117, 23, 100, 220, 71, 53, 192, 232, 82, 180, 149, 216, 36, 66, 49, 206, 52, 212, 95, 
  16, 15, 45, 95, 224, 4, 246, 6, 64, 107, 95, 101, 210, 138, 230, 87, 43, 185, 180, 238, 221, 61, 105, 23, 79, 138, 112, 215, 201, 28, 215, 
  164, 198, 30, 134, 221, 114, 13, 33, 225, 190, 163, 249, 87, 86, 241, 13, 166, 236, 189, 19, 205, 37, 101, 238, 155, 22, 3, 222, 126, 7, 96, 
  236, 116, 192, 198, 32, 207, 47, 204, 250, 214, 4, 191, 225, 64, 250, 98, 69, 178, 65, 38, 119, 187, 231, 65, 12, 236, 6, 239, 179, 142, 72, 
  208, 58, 101, 21, 127, 83, 75, 241, 161, 167, 13, 235, 243, 200, 118, 111, 168, 179, 166, 94, 21, 93, 126, 58, 116, 108, 182, 205, 150, 172, 
  163, 217, 99, 151, 15, 49, 206, 61, 101, 87, 86, 13, 162, 6, 21, 239, 68, 198, 246, 184, 111, 9, 221, 149, 149, 17, 11, 83, 45, 55, 115, 125, 
  88, 222, 184, 61, 196, 20, 41, 250, 180, 117, 110, 155, 94, 13, 118, 94, 190, 241, 252, 133, 190, 149, 138, 75, 239, 200, 175, 102, 97, 143, 
  116, 14, 13, 184, 104, 96, 16, 155, 31, 107, 12, 198, 65, 145, 253, 235, 146, 212, 233, 171, 153, 86, 187, 125, 29, 218, 204, 229, 99, 44, 
  240, 12, 170, 17, 34, 155, 76, 76, 246, 14, 10, 24, 55, 181, 253, 221, 140, 228, 123, 242, 113, 98, 110, 183, 121, 6, 206, 98, 1, 100, 58, 
  152, 208, 98, 134, 165, 68, 73, 103, 208, 168, 223, 199, 222, 168, 71, 21, 209, 248, 136, 17, 64, 241, 103, 141, 200, 136, 66, 3, 212, 175, 
  105, 54, 123, 180, 210, 22, 56, 69, 123, 97, 38, 243, 19, 173, 33, 42, 56, 225, 38, 192, 4, 201, 45, 138, 88, 167, 74, 18, 189, 174, 12, 232, 
  150, 102, 254, 233, 55, 46, 120, 229, 215, 38, 186, 135, 187, 181, 1, 54, 37, 128, 21, 22, 205, 68, 205, 89, 198, 255, 186, 147, 20, 22, 177, 
  127, 55, 254, 59, 181, 174, 189, 92, 56, 91, 173, 125, 73, 147, 0, 120, 25, 49, 61, 237, 196, 225, 162, 48, 108, 106, 38, 169, 240, 114, 228, 
  80, 39, 99, 213, 245, 81, 42, 46, 42, 165, 84, 39, 39, 160, 134, 174, 37, 214, 202, 143, 34, 184, 245, 100, 186, 147, 151, 95, 172, 49, 212, 
  40, 96, 241, 240, 219, 140, 135, 169, 243, 234, 16, 114, 124, 50, 0, 33, 240, 25, 122, 253, 203, 136, 88, 49, 31, 28, 4, 138, 15, 63, 65, 
  211, 186, 12, 175, 40, 252, 230, 34, 233, 110, 86, 77, 27, 163, 48, 241, 233, 17, 248, 233, 73, 240, 54, 222, 34, 94, 81, 3, 1, 153, 53, 148, 
  20, 103, 212, 103, 183, 172, 176, 44, 209, 227, 198, 155, 235, 37, 80, 15, 88, 134, 57, 182, 6, 157, 174, 62, 156, 30, 4, 146, 91, 33, 226, 
  17, 166, 213, 204, 175, 42, 92, 78, 234, 116, 198, 48, 5, 153, 3, 153, 49, 46, 249, 17, 7, 20, 205, 244, 241, 90, 110, 2, 74, 32, 17, 39, 
  242, 21, 169, 34, 207, 102, 65, 212, 149, 129, 81, 156, 215, 235, 178, 253, 213, 59, 232, 250, 248, 174, 10, 246, 46, 167, 246, 64, 177, 79, 
  29, 146, 158, 176, 250, 23, 160, 251, 95, 147, 31, 164, 65, 172, 124, 14, 195, 29, 96, 161, 94, 47, 215, 79, 78, 248, 215, 56, 67, 198, 183, 
  4, 154, 9, 86, 62, 71, 59, 37, 250, 178, 248, 140, 38, 34, 193, 19, 54, 93, 110, 220, 184, 3, 160, 180, 151, 223, 235, 106, 172, 173, 36, 
  101, 103, 103, 231, 166, 33, 174, 4, 38, 33, 43, 100, 112, 177, 239, 114, 146, 49, 31, 195, 148, 202, 184, 143, 197, 172, 40, 168, 17, 129, 
  129, 151, 104, 221, 6, 51, 103, 145, 165, 127, 50, 245, 193, 13, 1, 31, 192, 212, 105, 194, 151, 76, 195, 76, 0, 159, 149, 53, 193, 228, 141, 
  9, 91, 180, 78, 149, 120, 108, 156, 150, 117, 211, 10, 127, 56, 86, 231, 89, 61, 189, 158, 11, 119, 226, 83, 23, 152, 26, 108, 227, 66, 243, 
  75, 78, 218, 99, 244, 188, 29, 97, 138, 138, 112, 247, 142, 89, 156, 194, 1, 1, 191, 206, 49, 39, 95, 64, 254, 247, 173, 58, 255, 42, 194, 
  23, 3, 217, 78, 242, 173, 17, 164, 44, 173, 49, 48, 181, 131, 128, 43, 111, 234, 125, 76, 91, 13, 250, 19, 121, 6, 96, 156, 165, 151, 204, 
  120, 96, 248, 26, 173, 36, 57, 77, 51, 39, 136, 179, 3, 152, 177, 230, 245, 70, 19, 28, 103, 215, 110, 194, 236, 122, 154, 28, 253, 164, 91, 
  3, 21, 247, 132, 254, 209, 140, 125, 128, 60, 168, 102, 42, 74, 232, 201, 33, 98, 241, 10, 58, 230, 38, 135, 86, 22, 85, 64, 15, 249, 161, 
  15, 192, 36, 205, 74, 195, 153, 50, 88, 1, 122, 224, 27, 89, 9, 82, 82, 75, 145, 194, 228, 121, 209, 92, 133, 222, 150, 135, 137, 249, 26, 
  39, 173, 116, 54, 35, 7, 66, 230, 97, 85, 95, 129, 202, 230, 149, 175, 156, 182, 218, 30, 212, 84, 29, 61, 13, 137, 171, 103, 1, 113, 78, 37, 
  123, 141, 1, 197, 113, 25, 169, 166, 28, 78, 14, 103, 166, 128, 7, 182, 250, 253, 181, 8, 154, 129, 62, 214, 195, 187, 108, 106, 182, 112, 
  206, 176, 105, 13, 182, 124, 167, 127, 219, 167, 41, 224, 37, 133, 144, 63, 117, 6, 226, 15, 168, 217, 71, 134, 13, 148, 255, 33, 46, 218, 
  86, 80, 160, 176, 72, 59, 165, 6, 193, 46, 143, 102, 240, 145, 108, 193, 124, 240, 218, 13, 153, 75, 21, 96, 149, 39, 151, 99, 51, 252, 115, 
  150, 104, 12, 42, 211, 226, 155, 196, 15, 195, 110, 14, 43, 241, 188, 8, 249, 109, 195, 167, 140, 77, 67, 59, 6, 89, 63, 199, 214, 177, 173, 
  129, 237, 178, 229, 7, 113, 6, 168, 45, 178, 42, 200, 14, 1, 121, 42, 146, 49, 251, 102, 188, 209, 154, 77, 1, 191, 53, 115, 7, 186, 230, 
  247, 252, 123, 196, 176, 35, 230, 250, 64, 219, 161, 245, 165, 225, 15, 108, 227, 255, 29, 70, 243, 174, 56, 25, 195, 165, 219, 74, 135, 45, 
  237, 80, 65, 136, 125, 4, 242, 68, 143, 184, 171, 53, 23, 71, 8, 16, 69, 215, 147, 208, 95, 239, 2, 206, 123, 25, 53, 216, 90, 9, 82, 58, 72, 
  40, 33, 62, 145, 25, 1, 212, 204, 19, 150, 171, 181, 233, 141, 242, 135, 119, 202, 81, 200, 77, 199, 102, 69, 54, 60, 93, 17, 179, 170, 77, 
  163, 87, 50, 135, 217, 77, 64, 72, 66, 148, 94, 201, 175, 0, 90, 44, 131, 155, 101, 118, 80, 2, 212, 201, 18, 250, 146, 42, 155, 89, 184, 81, 
  228, 184, 109, 188, 211, 203, 156, 113, 106, 28, 101, 135, 25, 67, 13, 175, 3, 127, 38, 192, 197, 9, 201, 131, 232, 124, 125, 168, 102, 34, 
  45, 71, 76, 166, 215, 87, 33, 91, 223, 65, 111, 142, 239, 178, 231, 225, 64, 49, 222, 186, 98, 88, 20, 244, 155, 56, 77, 109, 195, 141, 205, 
  95, 169, 24, 175, 175, 244, 108, 119, 231, 59, 136, 69, 130, 39, 180, 239, 143, 140, 135, 53, 113, 129, 237, 22, 143, 130, 157, 97, 2, 27, 
  81, 66, 132, 129, 219, 99, 220, 223, 219, 62, 214, 142, 255, 246, 153, 80, 23, 10, 197, 26, 69, 130, 14, 28, 225, 134, 71, 16, 85, 99, 154, 
  0, 90, 221, 182, 191, 45, 124, 119, 66, 202, 149, 84, 210, 98, 22, 36, 115, 6, 114, 72, 231, 149, 13, 79, 51, 110, 125, 66, 255, 81, 159, 
  137, 161, 93, 170, 92, 87, 95, 111, 54, 205, 203, 22, 47, 132, 0, 152, 78, 30, 193, 35, 176, 122, 163, 66, 216, 225, 231, 202, 85, 12, 89, 
  150, 224, 43, 40, 80, 6, 100, 112, 232, 119, 2, 226, 241, 106, 25, 32, 173, 28, 147, 21, 251, 182, 188, 10, 236, 223, 161, 81, 119, 217, 12, 
  192, 254, 56, 157, 165, 134, 170, 160, 70, 169, 26, 41, 104, 176, 115, 49, 96, 104, 14, 51, 170, 253, 175, 222, 248, 99, 9, 228, 215, 164, 
  159, 44, 16, 227, 225, 87, 34, 35, 100, 114, 235, 60, 144, 126, 148, 95, 183, 125, 129, 39, 19, 132, 43, 59, 55, 216, 74, 222, 152, 180, 103, 
  117, 37, 115, 27, 91, 95, 126, 191, 129, 52, 252, 113, 129, 53, 183, 82, 36, 63, 179, 100, 128, 130, 121, 168, 49, 140, 75, 122, 27, 24, 31, 
  204, 86, 187, 113, 2, 74, 101, 220, 45, 117, 124, 25, 191, 169, 0, 240, 89, 88, 120, 10, 193, 241, 16, 164, 100, 88, 64, 37, 229, 221, 117, 
  28, 126, 55, 249, 0, 248, 21, 40, 242, 231, 152, 152, 194, 246, 157, 103, 60, 103, 186, 122, 141, 217, 6, 207, 215, 141, 29, 191, 73, 210, 
  110, 241, 75, 37, 161, 145, 28, 199, 113, 152, 16, 116, 226, 214, 191, 108, 248, 24, 119, 14, 201, 207, 162, 30, 122, 60, 241, 64, 44, 112, 
  103, 121, 227, 170, 155, 144, 208, 29, 162, 0, 167, 99, 62, 248, 159, 162, 146, 121, 58, 13, 38, 181, 141, 180, 94, 11, 47, 142, 82, 50, 215, 
  155, 206, 204, 240, 65, 80, 53, 246, 45, 134, 31, 111, 40, 62, 223, 110, 216, 149, 89, 63, 208, 96, 20, 186, 102, 251, 87, 139, 156, 227, 80, 
  85, 4, 169, 178, 47, 137, 245, 224, 37, 68, 232, 152, 82, 91, 3, 255, 177, 226, 206, 129, 38, 143, 229, 237, 243, 129, 64, 4, 228, 74, 163, 
  224, 108, 102, 129, 52, 177, 224, 144, 4, 246, 110, 245, 12, 176, 244, 193, 240, 157, 24, 198, 43, 118, 115, 127, 45, 87, 62, 249, 76, 227, 
  25, 245, 56, 228, 102, 191, 62, 117, 63, 173, 125, 9, 240, 224, 126, 72, 164, 124, 114, 59, 247, 222, 154, 76, 218, 47, 213, 148, 117, 151, 
  61, 216, 58, 91, 64, 147, 171, 150, 88, 222, 114, 82, 172, 160, 148, 106, 49, 188, 238, 54, 255, 30, 61, 103, 79, 49, 87, 235, 240, 152, 245, 
  12, 208, 135, 78, 250, 175, 176, 87, 145, 126, 148, 64, 29, 161, 7, 129, 222, 6, 58, 55, 183, 35, 25, 138, 66, 85, 206, 124, 204, 200, 96, 
  48, 59, 22, 244, 202, 189, 35, 104, 16, 84, 167, 245, 85, 50, 97, 89, 74, 101, 95, 174, 211, 150, 1, 93, 228, 183, 221, 240, 108, 120, 110, 
  167, 13, 136, 236, 153, 219, 79, 254, 148, 177, 68, 27, 181, 109, 211, 133, 104, 192, 77, 150, 213, 100, 193, 195, 234, 16, 81, 161, 61, 165, 
  188, 99, 52, 82, 99, 50, 171, 225, 81, 64, 99, 185, 39, 145, 71, 150, 134, 228, 64, 235, 123, 203, 139, 183, 251, 105, 14, 241, 135, 16, 114, 
  188, 112, 25, 202, 89, 104, 133, 222, 143, 53, 64, 114, 249, 174, 213, 121, 110, 233, 69, 89, 133, 105, 5, 57, 42, 111, 202, 117, 114, 210, 
  41, 68, 245, 24, 155, 212, 10, 81, 105, 96, 173, 234, 70, 195, 41, 101, 251, 68, 38, 26, 157, 208, 192, 227, 29, 93, 105, 224, 230, 206, 27, 
  80, 240, 105, 59, 230, 63, 68, 16, 72, 29, 119, 223, 16, 35, 168, 108, 149, 29, 235, 58, 183, 187, 109, 102, 221, 44, 91, 165, 196, 242, 233, 
  24, 209, 237, 232, 110, 83, 207, 243, 120, 111, 219, 26, 100, 57, 161, 103, 146, 20, 36, 212, 21, 218, 145, 182, 170, 34, 188, 132, 5, 61, 
  173, 146, 75, 38, 250, 227, 177, 127, 145, 191, 175, 163, 31, 153, 91, 38, 170, 205, 44, 81, 137, 130, 218, 159, 240, 79, 149, 41, 27, 77, 
  56, 148, 109, 251, 26, 125, 168, 117, 137, 233, 18, 18, 233, 42, 99, 24, 168, 56, 205, 177, 220, 188, 11, 104, 216, 236, 38, 180, 55, 90, 
  202, 95, 219, 173, 97, 249, 158, 124, 141, 28, 228, 145, 125, 67, 64, 182, 40, 194, 49, 255, 193, 118, 25, 73, 32, 194, 2, 80, 200, 161, 171, 
  17, 200, 0, 18, 20, 227, 46, 221, 88, 30, 184, 252, 116, 219, 243, 204, 170, 8, 220, 102, 34, 1, 18, 149, 87, 48, 124, 80, 146, 135, 99, 59, 
  203, 70, 160, 226, 235, 210, 95, 183, 214, 181, 113, 130, 72, 202, 198, 144, 111, 164, 235, 101, 115, 143, 110, 128, 127, 205, 44, 200, 225, 
  28, 228, 40, 119, 69, 43, 39, 121, 58, 35, 47, 255, 112, 153, 215, 238, 185, 40, 8, 202, 169, 126, 186, 7, 86, 3, 80, 179, 249, 24, 82, 54, 
  212, 97, 22, 169, 248, 162, 101, 42, 28, 127, 121, 191, 247, 226, 236, 123, 29, 19, 115, 54, 220, 150, 221, 71, 172, 64, 127, 21, 166, 72, 
  232, 26, 142, 141, 81, 204, 234, 157, 196, 74, 69, 88, 95, 33, 47, 132, 238, 105, 91, 170, 8, 29, 76, 202, 195, 18, 48, 211, 140, 144, 118, 
  184, 187, 130, 203, 74, 199, 254, 186, 145, 139, 28, 49, 65, 215, 74, 58, 97, 97, 99, 169, 188, 49, 210, 96, 25, 229, 204, 221, 109, 171, 
  129, 230, 9, 220, 39, 2, 132, 220, 188, 152, 209, 5, 243, 114, 222, 180, 25, 10, 228, 49, 253, 43, 115, 170, 104, 177, 173, 153, 40, 66, 67, 
  109, 188, 138, 83, 228, 55, 111, 181, 33, 218, 114, 246, 220, 80, 183, 63, 221, 217, 169, 177, 236, 119, 42, 245, 219, 152, 22, 25, 138, 152, 
  5, 190, 190, 204, 192, 182, 174, 157, 6, 139, 152, 69, 48, 178, 106, 24, 63, 108, 32, 123, 236, 209, 85, 226, 138, 12, 80, 29, 6, 85, 41, 
  128, 41, 254, 229, 25, 216, 187, 133, 220, 220, 5, 163, 95, 135, 137, 42, 2, 68, 144, 153, 19, 245, 102, 173, 136, 23, 30, 212, 213, 96, 198, 
  174, 248, 100, 102, 244, 99, 224, 94, 252, 221, 4, 229, 179, 139, 71, 100, 235, 122, 43, 242, 216, 255, 133, 252, 217, 50, 44, 30, 112, 113, 
  188, 21, 0, 235, 73, 50, 233, 14, 171, 58, 170, 211, 47, 237, 78, 123, 241, 166, 213, 171, 89, 127, 186, 107, 30, 145, 22, 220, 128, 250, 63, 
  154, 250, 201, 135, 234, 223, 198, 114, 237, 167, 177, 163, 22, 248, 28, 16, 90, 16, 107, 50, 152, 87, 226, 62, 239, 29, 89, 23, 127, 71, 
  160, 187, 210, 164, 155, 88, 82, 211, 156, 83, 100, 15, 225, 242, 204, 45, 110, 9, 194, 154, 56, 224, 211, 106, 169, 67, 241, 252, 205, 38, 
  147, 233, 194, 226, 86, 138, 208, 116, 231, 216, 216, 12, 69, 253, 188, 74, 89, 244, 176, 65, 179, 77, 145, 242, 192, 97, 196, 107, 78, 232, 
  125, 254, 37, 89, 118, 124, 105, 92, 127, 121, 92, 165, 96, 174, 238, 184, 220, 171, 170, 115, 91, 122, 85, 215, 30, 11, 65, 251, 225, 164, 
  154, 167, 28, 62, 125, 197, 8, 141, 59, 138, 211, 78, 131, 121, 225, 132, 140, 136, 112, 212, 195, 91, 65, 137, 84, 98, 29, 101, 194, 142, 
  177, 122, 63, 1, 37, 133, 83, 243, 106, 245, 203, 96, 67, 21, 234, 238, 230, 56, 209, 21, 93, 33, 159, 223, 106, 10, 97, 211, 199, 190, 247, 
  0, 89, 59, 37, 72, 81, 121, 22, 202, 254, 144, 211, 33, 44, 106, 53, 97, 239, 196, 251, 249, 221, 74, 16, 242, 2, 215, 181, 192, 120, 83, 26, 
  16, 163, 139, 57, 233, 90, 248, 86, 172, 255, 109, 20, 186, 95, 75, 124, 161, 7, 28, 90, 8, 134, 92, 237, 61, 38, 142, 57, 243, 255, 31, 26, 
  31, 36, 72, 238, 205, 115, 184, 47, 230, 17, 22, 72, 165, 30, 107, 110, 184, 57, 172, 60, 81, 145, 121, 52, 30, 60, 216, 166, 161, 228, 175, 
  212, 167, 6, 166, 212, 97, 222, 134, 28, 31, 154, 22, 165, 225, 44, 11, 34, 66, 239, 28, 64, 71, 189, 239, 9, 112, 51, 77, 137, 88, 40, 70, 
  53, 97, 138, 210, 41, 58, 52, 111, 190, 226, 133, 220, 173, 141, 206, 180, 148, 87, 163, 148, 16, 151, 213, 233, 200, 179, 99, 86, 130, 235, 
  108, 24, 167, 179, 32, 29, 45, 48, 134, 232, 184, 94, 103, 194, 159, 117, 96, 206, 70, 2, 190, 204, 206, 77, 15, 255, 161, 118, 93, 72, 155, 
  59, 112, 148, 170, 217, 255, 63, 61, 70, 20, 17, 145, 20, 56, 253, 150, 87, 131, 67, 60, 101, 102, 27, 17, 106, 37, 133, 88, 176, 116, 193, 
  86, 121, 79, 25, 137, 209, 204, 94, 212, 104, 117, 165, 246, 52, 136, 44, 52, 129, 75, 41, 168, 73, 137, 212, 60, 124, 125, 231, 147, 131, 
  108, 72, 220, 78, 0, 189, 208, 143, 51, 56, 62, 231, 38, 72, 251, 146, 243, 240, 54, 132, 237, 43, 95, 177, 162, 32, 196, 109, 78, 42, 92, 
  193, 93, 181, 212, 60, 254, 172, 63, 153, 93, 101, 10, 107, 222, 75, 219, 181, 172, 32, 21, 190, 157, 239, 52, 193, 108, 48, 112, 134, 24, 
  11, 242, 117, 231, 80, 12, 212, 29, 77, 194, 54, 149, 188, 85, 158, 64, 204, 85, 194, 12, 75, 5, 20, 78, 163, 86, 153, 140, 102, 121, 71, 56, 
  194, 23, 78, 46, 222, 248, 116, 18, 91, 106, 208, 51, 97, 48, 241, 179, 255, 247, 222, 93, 154, 93, 191, 106, 134, 255, 41, 137, 222, 211, 
  183, 53, 185, 108, 73, 218, 167, 2, 53, 213, 172, 5, 26, 94, 251, 148, 53, 196, 28, 84, 185, 160, 95, 20, 44, 214, 230, 37, 247, 238, 69, 81, 
  152, 12, 248, 210, 88, 3, 123, 213, 250, 191, 70, 153, 93, 128, 77, 197, 249, 44, 112, 146, 238, 122, 1, 26, 75, 205, 99, 210, 252, 148, 95, 
  11, 79, 165, 230, 28, 90, 238, 235, 25, 103, 7, 62, 242, 180, 58, 245, 237, 20, 187, 15, 172, 62, 160, 10, 185, 153, 51, 7, 141, 110, 186, 
  172, 157, 167, 124, 45, 147, 7, 200, 222, 158, 62, 193, 41, 222, 169, 8, 89, 66, 104, 199, 40, 162, 235, 8, 112, 127, 43, 192, 134, 65, 105, 
  209, 145, 227, 117, 196, 132, 158, 251, 65, 62, 255, 121, 34, 122, 75, 82, 122, 49, 234, 119, 205, 130, 245, 35, 61, 11, 48, 236, 71, 170, 
  194, 7, 140, 127, 210, 104, 215, 189, 133, 57, 97, 189, 80, 183, 151, 196, 209, 19, 221, 136, 29, 40, 16, 98, 191, 150, 116, 96, 241, 10, 52, 
  62, 183, 212, 205, 209, 246, 221, 129, 91, 90, 147, 98, 163, 191, 203, 236, 184, 155, 184, 231, 93, 152, 222, 59, 158, 1, 200, 207, 151, 136, 
  34, 13, 107, 176, 223, 171, 56, 193, 100, 56, 116, 117, 176, 62, 15, 8, 92, 135, 74, 77, 92, 60, 237, 31, 93, 178, 43, 70, 10, 171, 132, 49, 
  207, 110, 26, 214, 81, 67, 208, 40, 143, 206, 204, 146, 151, 51, 86, 17, 62, 193, 5, 245, 236, 251, 170, 180, 177, 140, 50, 156, 61, 102, 
  101, 72, 254, 39, 11, 171, 139, 83, 75, 63, 73, 61, 36, 140, 195, 223, 215, 203, 230, 35, 185, 231, 140, 6, 84, 131, 54, 232, 3, 185, 107, 
  132, 151, 22, 27, 221, 88, 250, 112, 151, 233, 213, 1, 215, 107, 24, 231, 164, 218, 188, 91, 211, 206, 74, 165, 38, 169, 165, 108, 153, 141, 
  153, 201, 208, 45, 11, 124, 255, 136, 65, 60, 124, 211, 238, 179, 221, 76, 107, 121, 69, 73, 79, 247, 20, 214, 105, 28, 210, 182, 217, 189, 
  208, 247, 186, 62, 138, 92, 160, 237, 186, 60, 106, 43, 103, 160, 224, 107, 108, 231, 70, 78, 218, 104, 108, 157, 34, 18, 136, 170, 30, 117, 
  244, 114, 85, 5, 178, 0, 150, 64, 238, 85, 41, 234, 55, 54, 223, 54, 2, 20, 233, 178, 251, 201, 159, 61, 14, 18, 66, 233, 100, 38, 128, 157, 
  34, 141, 233, 178, 105, 208, 139, 211, 207, 121, 46, 195, 94, 117, 23, 132, 123, 51, 126, 166, 187, 197, 174, 30, 250, 128, 133, 219, 231, 
  150, 111, 121, 250, 246, 213, 216, 21, 96, 213, 187, 99, 221, 24, 251, 66, 56, 52, 29, 191, 143, 239, 17, 153, 76, 164, 244, 109, 60, 235, 
  72, 164, 161, 43, 24, 97, 136, 30, 113, 97, 50, 14, 34, 128, 173, 215, 57, 26, 92, 35, 81, 38, 0, 245, 204, 43, 184, 244, 106, 167, 191, 30, 
  113, 224, 215, 154, 174, 57, 208, 22, 72, 254, 249, 154, 151, 26, 215, 108, 222, 181, 173, 249, 75, 25, 22, 50, 57, 231, 222, 243, 162, 75, 
  220, 188, 77, 163, 175, 231, 112, 54, 232, 182, 8, 27, 83, 76, 94, 74, 185, 27, 204, 109, 143, 103, 123, 255, 221, 26, 18, 200, 192, 135, 
  103, 127, 126, 195, 26, 27, 127, 141, 49, 110, 181, 37, 253, 199, 48, 22, 251, 213, 93, 143, 51, 172, 26, 123, 108, 24, 148, 250, 221, 152, 
  65, 24, 90, 222, 166, 250, 136, 164, 25, 138, 243, 168, 137, 188, 233, 78, 90, 77, 3, 46, 215, 254, 105, 67, 72, 56, 26, 128, 101, 89, 215, 
  32, 26, 9, 52, 224, 73, 253, 68, 240, 158, 156, 14, 151, 217, 254, 149, 133, 81, 244, 73, 208, 169, 99, 5, 116, 78, 44, 235, 147, 244, 136, 
  1, 211, 36, 119, 130, 127, 62, 215, 239, 124, 148, 113, 44, 45, 170, 138, 16, 165, 251, 152, 109, 170, 98, 126, 123, 42, 238, 119, 17, 179, 
  1, 245, 135, 119, 34, 146, 13, 137, 247, 144, 158, 158, 209, 114, 246, 139, 47, 221, 60, 242, 54, 135, 64, 247, 227, 178, 59, 13, 2, 112, 
  105, 218, 81, 29, 168, 31, 113, 215, 148, 84, 171, 244, 105, 181, 31, 211, 243, 68, 66, 92, 15, 154, 120, 36, 21, 64, 145, 130, 1, 177, 246, 
  202, 186, 27, 80, 235, 211, 127, 100, 109, 174, 30, 194, 183, 238, 127, 61, 224, 181, 71, 50, 230, 166, 159, 7, 213, 173, 104, 10, 126, 224, 
  2, 79, 22, 87, 20, 108, 88, 195, 147, 27, 7, 248, 134, 75, 12, 138, 32, 69, 139, 144, 171, 252, 156, 152, 120, 69, 1, 154, 150, 107, 46, 253, 
  229, 104, 50, 193, 150, 151, 224, 251, 17, 209, 84, 103, 211, 57, 231, 88, 54, 122, 76, 205, 0, 188, 83, 149, 97, 131, 146, 240, 155, 148, 
  97, 65, 6, 5, 76, 223, 130, 108, 132, 226, 58, 7, 28, 113, 109, 232, 158, 234, 143, 166, 209, 203, 252, 253, 203, 191, 129, 221, 215, 127, 
  224, 89, 213, 207, 90, 40, 25, 46, 58, 39, 89, 121, 80, 253, 142, 72, 60, 149, 184, 179, 200, 120, 121, 212, 107, 47, 202, 121, 159, 94, 89, 
  23, 106, 42, 45, 83, 248, 248, 32, 252, 181, 155, 143, 90, 10, 122, 193, 210, 143, 125, 221, 20, 186, 170, 250, 9, 63, 216, 241, 214, 96, 
  175, 23, 163, 103, 148, 113, 54, 25, 65, 27, 25, 188, 92, 249, 140, 15, 13, 244, 30, 242, 10, 210, 87, 182, 9, 126, 77, 16, 0, 23, 0, 240, 
  202, 188, 193, 116, 67, 47, 96, 81, 48, 140, 82, 167, 176, 165, 190, 106, 73, 178, 95, 166, 9, 244, 219, 249, 171, 245, 88, 91, 251, 142, 
  180, 223, 109, 218, 140, 169, 209, 32, 79, 24, 136, 8, 105, 115, 243, 213, 209, 132, 248, 221, 220, 76, 115, 56, 202, 122, 75, 40, 159, 16, 
  136, 127, 248, 141, 3, 145, 152, 131, 179, 128, 235, 245, 144, 71, 56, 12, 148, 23, 139, 92, 83, 196, 218, 208, 48, 127, 132, 192, 121, 144, 
  149, 241, 155, 19, 26, 224, 110, 192, 31, 161, 23, 249, 93, 138, 164, 109, 4, 171, 171, 8, 197, 67, 9, 61, 49, 186, 114, 9, 95, 186, 141, 
  107, 232, 116, 189, 141, 42, 34, 219, 96, 10, 220, 40, 27, 192, 72, 114, 246, 95, 186, 30, 245, 137, 135, 31, 95, 3, 160, 221, 185, 84, 185, 
  205, 90, 96, 141, 85, 135, 249, 9, 56, 87, 229, 158, 30, 23, 74, 210, 101, 112, 190, 191, 253, 171, 200, 54, 162, 198, 130, 208, 9, 47, 194, 
  162, 188, 78, 135, 197, 81, 230, 105, 36, 23, 189, 54, 108, 30, 92, 5, 192, 51, 110, 34, 29, 101, 102, 93, 119, 176, 197, 36, 246, 54, 54, 
  244, 118, 240, 247, 172, 9, 84, 104, 218, 132, 175, 119, 18, 22, 177, 100, 223, 139, 167, 194, 174, 212, 33, 98, 138, 15, 93, 96, 13, 79, 64, 
  212, 193, 56, 76, 86, 95, 254, 209, 249, 66, 26, 84, 123, 59, 170, 69, 251, 38, 97, 119, 91, 220, 94, 40, 191, 103, 248, 143, 82, 161, 30, 
  145, 1, 17, 251, 37, 50, 234, 62, 93, 212, 255, 242, 38, 80, 68, 81, 222, 65, 59, 49, 51, 254, 200, 61, 239, 228, 11, 44, 154, 138, 250, 196, 
  206, 233, 30, 253, 115, 6, 183, 228, 196, 183, 206, 70, 189, 106, 111, 75, 248, 41, 244, 27, 151, 0, 82, 104, 120, 245, 196, 209, 245, 64, 
  101, 170, 222, 251, 189, 11, 47, 208, 226, 246, 197, 216, 240, 176, 7, 237, 46, 114, 225, 183, 225, 130, 18, 117, 67, 79, 24, 190, 97, 125, 
  209, 59, 73, 133, 149, 4, 25, 86, 220, 26, 32, 115, 74, 122, 214, 66, 218, 66, 169, 160, 48, 44, 80, 0, 243, 111, 181, 230, 164, 226, 148, 
  89, 191, 147, 30, 113, 59, 63, 77, 30, 216, 2, 237, 189, 227, 22, 218, 152, 148, 163, 173, 143, 217, 226, 187, 104, 189, 152, 22, 4, 9, 227, 
  133, 200, 95, 3, 254, 174, 77, 102, 39, 80, 133, 228, 199, 176, 13, 23, 113, 142, 166, 43, 189, 149, 63, 111, 200, 216, 188, 189, 99, 119, 
  183, 39, 216, 200, 98, 196, 145, 172, 200, 161, 243, 142, 157, 2, 90, 238, 241, 244, 167, 141, 101, 156, 142, 255, 182, 75, 225, 197, 198, 
  175, 229, 58, 250, 179, 183, 130, 129, 168, 255, 219, 134, 207, 213, 155, 88, 22, 164, 70, 48, 248, 121, 129, 254, 162, 197, 225, 73, 98, 
  141, 13, 9, 213, 3, 200, 6, 104, 199, 169, 36, 57, 22, 204, 93, 77, 240, 199, 79, 63, 20, 34, 82, 226, 156, 244, 55, 167, 80, 92, 138, 47, 
  15, 146, 245, 108, 246, 73, 161, 145, 21, 123, 75, 76, 34, 124, 142, 117, 59, 157, 231, 99, 115, 240, 142, 103, 90, 252, 96, 215, 121, 158, 
  153, 64, 174, 89, 219, 53, 52, 188, 158, 53, 10, 239, 234, 130, 73, 166, 40, 214, 73, 47, 124, 183, 14, 220, 23, 255, 78, 215, 144, 55, 6, 
  104, 0, 4, 197, 47, 238, 228, 144, 101, 241, 16, 49, 170, 121, 68, 67, 22, 116, 248, 118, 233, 73, 74, 214, 21, 174, 222, 62, 120, 228, 41, 
  196, 39, 42, 0, 188, 136, 228, 234, 181, 158, 115, 114, 141, 215, 244, 130, 123, 62, 204, 72, 70, 2, 230, 11, 52, 228, 104, 245, 180, 26, 11, 
  160, 48, 216, 14, 92, 151, 62, 204, 70, 195, 3, 138, 72, 177, 25, 247, 183, 128, 63, 208, 142, 188, 232, 196, 98, 6, 4, 33, 179, 155, 127, 
  142, 240, 86, 180, 101, 170, 61, 162, 13, 9, 112, 129, 121, 164, 182, 234, 36, 21, 50, 121, 135, 150, 81, 91, 67, 2, 225, 76, 205, 144, 241, 
  221, 149, 102, 28, 147, 116, 177, 164, 18, 81, 64, 186, 61, 0, 227, 246, 216, 87, 62, 133, 10, 223, 250, 35, 18, 86, 98, 143, 102, 34, 149, 
  183, 64, 202, 54, 229, 123, 122, 39, 232, 237, 138, 32, 244, 33, 23, 154, 217, 139, 87, 162, 186, 183, 248, 158, 110, 192, 235, 159, 115, 
  133, 26, 234, 172, 191, 103, 204, 152, 46, 22, 70, 156, 222, 213, 185, 218, 184, 210, 146, 193, 37, 255, 40, 220, 36, 179, 40, 193, 241, 52, 
  9, 77, 4, 202, 96, 247, 148, 164, 190, 70, 237, 105, 18, 75, 68, 123, 177, 110, 38, 32, 13, 170, 84, 182, 137, 70, 87, 7, 50, 15, 2, 112, 
  251, 232, 12, 233, 129, 119, 43, 98, 79, 118, 125, 76, 152, 241, 210, 54, 87, 198, 119, 248, 133, 26, 173, 215, 240, 35, 36, 241, 35, 12, 
  119, 48, 36, 110, 73, 25, 199, 89, 128, 86, 228, 62, 132, 27, 206, 157, 230, 8, 122, 203, 232, 10, 250, 253, 61, 204, 198, 200, 52, 185, 8, 
  124, 195, 235, 207, 60, 48, 126, 0, 193, 71, 43, 97, 206, 127, 11, 253, 252, 96, 103, 187, 206, 193, 255, 7, 227, 9, 106, 27, 11, 68, 204, 
  112, 209, 99, 46, 100, 67, 83, 189, 241, 149, 128, 213, 67, 186, 12, 214, 170, 176, 65, 87, 243, 9, 34, 85, 85, 182, 185, 230, 188, 60, 74, 
  175, 20, 28, 43, 22, 15, 78, 38, 13, 216, 253, 34, 145, 204, 0, 141, 180, 188, 124, 87, 231, 121, 39, 161, 203, 238, 33, 230, 59, 173, 67, 
  149, 33, 36, 35, 147, 160, 43, 147, 119, 11, 89, 61, 224, 50, 217, 117, 122, 61, 146, 253, 39, 43, 123, 147, 47, 141, 178, 89, 64, 92, 27, 0, 
  15, 94, 198, 170, 166, 141, 145, 156, 242, 58, 172, 27, 140, 19, 106, 150, 181, 80, 114, 30, 73, 196, 164, 240, 54, 48, 235, 67, 211, 141, 
  80, 2, 132, 118, 228, 236, 29, 196, 110, 137, 16, 166, 90, 102, 18, 31, 181, 35, 93, 112, 88, 187, 45, 177, 47, 21, 59, 130, 174, 4, 148, 
  174, 118, 198, 42, 97, 58, 242, 40, 113, 92, 82, 204, 156, 240, 228, 26, 115, 214, 19, 236, 49, 7, 116, 111, 185, 74, 60, 131, 254, 130, 13, 
  87, 68, 190, 179, 103, 40, 218, 150, 176, 42, 123, 164, 149, 186, 78, 194, 189, 191, 154, 201, 69, 63, 211, 7, 199, 202, 144, 206, 200, 201, 
  66, 127, 128, 83, 240, 74, 192, 148, 89, 69, 134, 81, 106, 73, 213, 78, 8, 20, 142, 114, 123, 29, 239, 174, 222, 163, 112, 70, 67, 25, 9, 81, 
  11, 137, 219, 4, 113, 16, 112, 100, 223, 198, 53, 30, 128, 111, 198, 184, 85, 6, 208, 146, 233, 53, 132, 2, 28, 225, 20, 112, 185, 223, 149, 
  240, 207, 19, 154, 127, 120, 95, 84, 5, 50, 230, 139, 24, 102, 33, 227, 185, 209, 21, 86, 167, 39, 16, 250, 19, 46, 95, 177, 203, 52, 104, 
  44, 104, 95, 64, 78, 240, 25, 246, 40, 224, 198, 124, 110, 199, 60, 233, 98},
  1,
  {0},
  0,
  1,
  {0},
  -1LL,
  -1LL,
  -1LL,
  -1LL,
  -1LL,
  -1LL,
  {0},
  {0},
  {0},
  {0},
  {2},
  {0},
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
  {0},
  1,
  {0},
  0x29ae7626f61LL,
  1,
  {0},
  1,
  0x29ae7626f61ULL,
  "C:\\challenge\\crackstaller.exe",
  (void *)0x16416019ac0ULL,
  {0},
  (void *)0x16416019ac0ULL,
  1,
  {0},
  0x16415f58520LL,
  {0},
  (void *)0x16415f48bd0ULL,
  0x16415f47d94LL,
  (__int64)(void *)&byte_7ff765a98540,
  0,
  {0},
  {0},
  {97, 111, 98, 231, 154, 2, 0, 0, 97, 111, 98, 231, 154, 2, 0, 0, 97, 111, 98, 231, 154, 2},
  {97, 111, 98, 231, 154, 2, 0, 0, 97, 111, 98, 231, 154, 2, 0, 0, 97, 111, 98, 231, 154, 2},
  0x29ae7626f61LL,
  {(__int64)(void *)&byte_7ff765a79060},
  {255, 255, 255, 255, 255, 255, 255, 255, 255, 255, 255, 255, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 160, 15, 0, 0, 0, 0, 
  0, 0, 255, 255, 255, 255, 255, 255, 255, 255, 255, 255, 255, 255, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 160, 15, 0, 0, 
  0, 0, 0, 0, 255, 255, 255, 255, 255, 255, 255, 255, 255, 255, 255, 255, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 160, 15, 
  0, 0, 0, 0, 0, 0, 255, 255, 255, 255, 255, 255, 255, 255, 255, 255, 255, 255, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  160, 15, 0, 0, 0, 0, 0, 0, 255, 255, 255, 255, 255, 255, 255, 255, 255, 255, 255, 255, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 160, 15, 0, 0, 0, 0, 0, 0, 255, 255, 255, 255, 255, 255, 255, 255, 255, 255, 255, 255, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 160, 15, 0, 0, 0, 0, 0, 0, 255, 255, 255, 255, 255, 255, 255, 255, 255, 255, 255, 255, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 160, 15, 0, 0, 0, 0, 0, 0, 255, 255, 255, 255, 255, 255, 255, 255, 255, 255, 255, 255, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 160, 15, 0, 0, 0, 0, 0, 0, 255, 255, 255, 255, 255, 255, 255, 255, 255, 255, 255, 255, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 160, 15, 0, 0, 0, 0, 0, 0, 255, 255, 255, 255, 255, 255, 255, 255, 255, 255, 255, 255, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 160, 15, 0, 0, 0, 0, 0, 0, 255, 255, 255, 255, 255, 255, 255, 255, 255, 255, 255, 255, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 160, 15, 0, 0, 0, 0, 0, 0, 255, 255, 255, 255, 255, 255, 255, 255, 255, 255, 255, 255, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 160, 15, 0, 0, 0, 0, 0, 0, 255, 255, 255, 255, 255, 255, 255, 255, 255, 255, 255, 255, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 160, 15, 0, 0, 0, 0, 0, 0, 255, 255, 255, 255, 255, 255, 255, 255, 255, 255, 255, 255, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 160, 15},
  0,
  {0},
  {0x16415f510e0LL},
  (void *)&byte_7ff765a79400,
  (void *)&byte_7ff765a79510,
  0,
  1,
  {0},
  16384,
  {0},
  {0x1641601afe0LL},
  64,
  {0},
  {0LL, 0x7ffc0f910000LL, 0LL, 0x7ffc0f910000LL, 0LL, 0LL, 0LL, 0x7ffc0f910000LL, 0LL, 0LL, 0LL, 0LL, 0LL, 0LL, 0LL, 0LL, 0LL, 0LL, 
  0x7ffc0df90000LL},
  {0x29ae7626f61LL, 0x29ae7626f61LL, 0x29ae7626f61LL, 0x1f40c91ae7629099LL, 0x29ae7626f61LL, 0x1f38467ae7629099LL, 0x1f38663ae7629099LL, 
  0x29ae7626f61LL, 0x29ae7626f61LL, 0x29ae7626f61LL, 0x29ae7626f61LL, 0x29ae7626f61LL, 0x29ae7626f61LL, 0x29ae7626f61LL, 0x29ae7626f61LL, 
  0x29ae7626f61LL, 0x29ae7626f61LL, 0x29ae7626f61LL, 0x1f3aa53ae7629099LL, 0x29ae7626f61LL, 0x1f253a3ae7629099LL, 0x29ae7626f61LL, 
  0x29ae7626f61LL, 0x29ae7626f61LL, 0x29ae7626f61LL, 0x29ae7626f61LL, 0x29ae7626f61LL, 0x29ae7626f61LL, 0x1bf2c8bae7629099LL, 0x29ae7626f61LL, 
  0x29ae7626f61LL, 0x29ae7626f61LL, 0x29ae7626f61LL, 0x29ae7626f61LL},
  0x16415f40000LL,
  0x29ae7626f61ULL,
  0x29ae7626f61ULL,
  0x29ae7626f61ULL,
  0x29ae7626f61ULL,
  0x29ae7626f61ULL,
  512,
  {0},
  0,
  {0},
  1,
  1,
  {0},
  "C:\\Windows\\System32\\cfs.dll",
  {67},
  58,
  {0},
  92,
  {0},
  87,
  {0},
  105,
  {0},
  110,
  {0},
  100,
  {0},
  111,
  {0},
  119,
  {0},
  115,
  {0},
  92,
  {0},
  83,
  {0},
  121,
  {0},
  115,
  {0},
  116,
};
// UNRECOVERED: some of the bytes it holds at the start are not known, they are zeros here
int dword_7ff765a995b0;
// UNRECOVERED: some of the bytes it holds at the start are not known, they are zeros here
int dword_7ff765a995b4;
__int64 qword_7ff765a995c8 = 0x7ffc112a2240LL;
__int64 qword_7ff765a995d0 = 0x7ffc112add00LL;
__int64 qword_7ff765a995d8 = 0x7ffc112aa100LL;
__int64 qword_7ff765a995e0 = 0x7ffc112a72b0LL;
__int64 qword_7ff765a995e8 = 0x7ffc112a1850LL;
__int64 qword_7ff765a995f0 = 0x7ffc112a1040LL;
__int64 qword_7ff765a995f8 = 0x7ffc112a84b0LL;
__int64 qword_7ff765a99600 = 0x7ffc116970b0LL;
#pragma pack(pop)

// function at 0x1000, read from the machine it runs on
// a way not written: code nobody can read, at 0x2719
// a way not written: code nobody can read, at 0x2743
// a way not written: code nobody can read, at 0x4cf8
// a way not written: code nobody can read, at 0x4d41
// a way not written: code nobody can read, at 0x4d66
// a way not written: code nobody can read, at 0x2021
// a way not written: code nobody can read, at 0x2670

static unsigned int part1_FUN_7ff765a61000(unsigned int a1, unsigned __int8 **a2)
{
  unsigned __int8 *v1;
  unsigned int v2;
  unsigned __int64 v3;
  unsigned __int64 v4;

  v1 = *a2;
  v2 = a1 + 1;
  v3 = v2;
  v4 = __umulh(0x2492492492492493ULL, v3);
  a1 = v2 - (unsigned int)((v3 - v4 >> 1) + v4 >> 2) * 7;
  v1++;
  *a2 = v1;
  return a1;
}


void sub_7ff765a61000(unsigned __int64 a1, unsigned __int64 a2, unsigned __int64 a3, unsigned __int64 a4)
{
  typedef struct {
    __int64 f_0;
    __int64 f_8;
    __int64 f_10;
    __int64 f_18;
    __int64 f_20;
    __int64 f_28;
    __int64 f_30;
    unsigned __int8 unknown_38[8];
    __int64 f_40;
    __int64 f_48;
    int f_50;
    unsigned __int8 unknown_54[4];
    unsigned __int8 f_58;
    unsigned __int8 unknown_59[7];
    __int64 f_60;
    __int64 f_68;
    __int64 f_70;
    __int64 f_78;
    __int64 f_80;
    __int64 f_88;
    __int64 f_90;
    __int64 f_98;
    __int64 f_a0;
    int f_a8;
    unsigned __int16 f_ac;
    unsigned __int8 unknown_ae[34];
    __int64 f_d0;
    __int64 f_d8;
    __int64 f_e0;
    __int64 f_e8;
    __int64 f_f0;
    __int64 f_f8;
    __int64 f_100;
    unsigned __int8 unknown_108[80];
  } LocalFrame;
  unsigned __int8 *v1;
  unsigned __int8 *v2;
  __int64 v3;
  unsigned int v4;
  unsigned __int64 v5;
  unsigned __int64 v6;
  __int64 v7;
  __int64 v8;
  __int64 v9;
  unsigned __int8 *v10;
  __int64 v11;
  unsigned int v12;
  unsigned __int64 v13;
  unsigned __int64 v14;
  __int64 v15;
  __int64 v16;
  int v17;
  unsigned __int8 *v18;
  __int64 v19;
  unsigned int v20;
  unsigned __int64 v21;
  unsigned __int64 v22;
  __int64 v23;
  __int64 v24;
  __int64 v25;
  __int64 v26;
  __int64 v27;
  __int64 v28;
  __int64 v29;
  unsigned __int8 *v30;
  unsigned int v31;
  unsigned __int64 v32;
  unsigned __int64 v33;
  __int64 v34;
  __int64 v35;
  __int64 v36;
  __int64 v37;
  __int64 v38;
  unsigned __int8 *v39;
  unsigned int v40;
  unsigned __int64 v41;
  unsigned __int64 v42;
  __int64 v43;
  __int64 v44;
  __int64 v45;
  __int64 v46;
  __int64 v47;
  unsigned __int8 *v48;
  unsigned int v49;
  unsigned __int64 v50;
  unsigned __int64 v51;
  __int64 v52;
  __int64 v53;
  __int64 v54;
  __int64 v55;
  __int64 v56;
  unsigned __int8 *v57;
  unsigned int v58;
  unsigned __int64 v59;
  unsigned __int64 v60;
  __int64 v61;
  __int64 v62;
  __int64 v63;
  __int64 v64;
  __int64 v65;
  unsigned __int8 *v66;
  unsigned int v67;
  unsigned __int64 v68;
  unsigned __int64 v69;
  __int64 v70;
  __int64 v71;
  __int64 v72;
  __int64 v73;
  __int64 v74;
  unsigned __int8 *v75;
  unsigned int v76;
  unsigned __int64 v77;
  unsigned __int64 v78;
  __int64 v79;
  __int64 v80;
  __int64 v81;
  __int64 v82;
  __int64 v83;
  unsigned __int8 *v84;
  unsigned int v85;
  unsigned __int64 v86;
  unsigned __int64 v87;
  __int64 v88;
  __int64 v89;
  int v90;
  __int64 v91;
  __int64 v92;
  __int64 v93;
  __int64 v94;
  unsigned int v95;
  __int64 v96;
  __int64 v97;
  unsigned __int8 *v98;
  unsigned int v99;
  __int64 v100;
  unsigned int v101;
  __int64 v102;
  __int64 v103;
  unsigned __int8 *v104;
  unsigned int v105;
  unsigned int v106;
  __int64 v107;
  __int64 v108;
  unsigned __int8 *v109;
  unsigned int v110;
  unsigned int v111;
  __int64 v112;
  __int64 v113;
  unsigned __int8 *v114;
  unsigned int v115;
  __int64 v116;
  unsigned __int8 v117;
  __int64 v118;
  __int64 v119;
  __int64 v120;
  __int64 v121;
  __int64 v122;
  __int64 v123;
  __int64 v124;
  double v125;
  __int64 v126;
  unsigned __int8 *v127;
  __int64 v128;
  unsigned int v129;
  __int64 v130;
  __int64 v131;
  __int64 v132;
  struct_3 *v133;
  int v134;
  __int64 v135;
  LocalFrame frame;
  __int64 auStack_res8 [4];

  // the run never went where it says UNRECOVERED, and the recording does not have what is there
  // it is taken to find what the run left in the variables of the program at 0x7ff765a99521, 0x7ff765a99523, 0x7ff765a99525, 0x7ff765a99527, 0x7ff765a99529, 0x7ff765a9952b and 9 more, and leaves that there itself
  // what it leaves in the variables of the program at 0x7ff765a995d0, 0x7ff765a995e0 is not said: nobody read it in the run
  // how many arguments the function at 0x7ff765a63d00 takes could not be read: it is given what the registers hold
  // how many arguments the function at 0x7ff765a64b60 takes could not be read: it is given what the registers hold
  // the parameters after the first 0 are for the way not written: what it reads there could not be told apart
  v1 = (_BYTE *)((__int64)&frame + 0xf9);
  auStack_res8[0] = -1;
  frame.f_40 = 0;
  frame.f_48 = 0;
  frame.f_30 = -1;
  v2 = (_BYTE *)&byte_7ff765a994e0;
  v3 = 13;
  v4 = 0;
  while (true) {
    *v2 = (unsigned __int8)(byte_7ff765a76820[v4] ^ v2[-0x1faa0]);
    if (v3 == 1) {
      break;
    }
    v4 = part1_FUN_7ff765a61000(v4,&v2);
    v3--;
  }
  v5 = (unsigned __int64)(v4 + 1);
  v6 = __umulh(0x2492492492492493ULL, v5);
  v7 = (__int64)v5 - (__int64)((v5 - v6 >> 1) + v6 >> 2) * 7;
  v8 = qword_7ff765a6f018;
  v9 = (*(code *)v8)(&byte_7ff765a994e0, v6, v7,-0x1faa0LL, frame.f_30, sub_7ff765a6255b);
  v10 = (_BYTE *)&byte_7ff765a994e0;
  v11 = 13;
  v12 = 0;
  while (true) {
    *v10 = (unsigned __int8)(byte_7ff765a76820[v12] ^ v10[-0x1fb10]);
    if (v11 == 1) {
      break;
    }
    v12 = part1_FUN_7ff765a61000(v12,&v10);
    v11--;
  }
  v13 = (unsigned __int64)(v12 + 1);
  v14 = __umulh(0x2492492492492493ULL, v13);
  v15 = (__int64)v13 - (__int64)((v13 - v14 >> 1) + v14 >> 2) * 7;
  v16 = (*(code *)v8)(&byte_7ff765a994e0, v14, v15,-0x1fb10LL, frame.f_30, sub_7ff765a6255b);
  if (v9 == 0) {
    v17 = 0;
  }
  else if (v16 == 0) {
    v17 = 0;
  }
  else {
    frame.f_10 = 0;
    v18 = (_BYTE *)&byte_7ff765a994e0;
    v19 = 15;
    v20 = 0;
    while (true) {
      *v18 = (unsigned __int8)(byte_7ff765a76820[v20] ^ v18[-0x1fbc8]);
      if (v19 == 1) {
        break;
      }
      v20 = part1_FUN_7ff765a61000(v20,&v18);
      v19--;
    }
    v21 = (unsigned __int64)(v20 + 1);
    v22 = __umulh(0x2492492492492493ULL, v21);
    v23 = (__int64)v21 - (__int64)((v21 - v22 >> 1) + v22 >> 2) * 7;
    v24 = frame.f_10;
    v25 = qword_7ff765a6f020;
    v26 = (*(code *)v25)(v9,&byte_7ff765a994e0, v23,-0x1fbc8LL, frame.f_30, sub_7ff765a6255b);
    qword_7ff765a995f8 = v26;
    if (v26 == 0) {
      v17 = (int)v24;
    }
    else {
      frame.f_10 = v24;
      if ((int)v24 == -13) {
        v27 = 0;
        v28 = (__int64)&byte_7ff765a79a70;
      }
      else {
        v29 = (__int64)((unsigned int)v24 + 13) + (__int64)&byte_7ff765a994e0;
        v30 = (_BYTE *)&byte_7ff765a994e0;
        v31 = 0;
        while (true) {
          v32 = (unsigned __int64)(v31 + 1);
          *v30 = (unsigned __int8)(byte_7ff765a76820[v31] ^ v30[-0x1fa70]);
          v33 = __umulh(0x2492492492492493ULL, v32);
          v27 = (__int64)v32 - (__int64)((v32 - v33 >> 1) + v33 >> 2) * 7;
          if (v29 - (__int64)v30 == 1) {
            v28 = -0x1fa70;
            break;
          }
          v31 = part1_FUN_7ff765a61000(v31,&v30);
        }
      }
      v34 = frame.f_10;
      v35 = (*(code *)v25)(v9,&byte_7ff765a994e0, v27, v28, frame.f_30, sub_7ff765a6255b);
      qword_7ff765a995c8 = v35;
      if (v35 == 0) {
        v17 = (int)v34;
      }
      else {
        frame.f_10 = v34;
        if ((int)v34 == -19) {
          v36 = 0;
          v37 = (__int64)&byte_7ff765a79928;
        }
        else {
          v38 = (__int64)((unsigned int)v34 + 19) + (__int64)&byte_7ff765a994e0;
          v39 = (_BYTE *)&byte_7ff765a994e0;
          v40 = 0;
          while (true) {
            v41 = (unsigned __int64)(v40 + 1);
            *v39 = (unsigned __int8)(byte_7ff765a76820[v40] ^ v39[-0x1fbb8]);
            v42 = __umulh(0x2492492492492493ULL, v41);
            v36 = (__int64)v41 - (__int64)((v41 - v42 >> 1) + v42 >> 2) * 7;
            if (v38 - (__int64)v39 == 1) {
              v37 = -0x1fbb8;
              break;
            }
            v40 = part1_FUN_7ff765a61000(v40,&v39);
          }
        }
        v43 = frame.f_10;
        v44 = (*(code *)v25)(v9,&byte_7ff765a994e0, v36, v37, frame.f_30, sub_7ff765a6255b);
        qword_7ff765a995f0 = v44;
        if (v44 == 0) {
          v17 = (int)v43;
        }
        else {
          frame.f_10 = v43;
          if ((int)v43 == -14) {
            v45 = 0;
            v46 = (__int64)&byte_7ff765a79a50;
          }
          else {
            v47 = (__int64)((unsigned int)v43 + 14) + (__int64)&byte_7ff765a994e0;
            v48 = (_BYTE *)&byte_7ff765a994e0;
            v49 = 0;
            while (true) {
              v50 = (unsigned __int64)(v49 + 1);
              *v48 = (unsigned __int8)(byte_7ff765a76820[v49] ^ v48[-0x1fa90]);
              v51 = __umulh(0x2492492492492493ULL, v50);
              v45 = (__int64)v50 - (__int64)((v50 - v51 >> 1) + v51 >> 2) * 7;
              if (v47 - (__int64)v48 == 1) {
                v46 = -0x1fa90;
                break;
              }
              v49 = part1_FUN_7ff765a61000(v49,&v48);
            }
          }
          v52 = frame.f_10;
          v53 = (*(code *)v25)(v9,&byte_7ff765a994e0, v45, v46, frame.f_30, sub_7ff765a6255b);
          qword_7ff765a995d8 = v53;
          if (v53 == 0) {
            v17 = (int)v52;
          }
          else {
            frame.f_10 = v52;
            if ((int)v52 == -15) {
              v54 = 0;
              v55 = (__int64)&byte_7ff765a799f0;
            }
            else {
              v56 = (__int64)((unsigned int)v52 + 15) + (__int64)&byte_7ff765a994e0;
              v57 = (_BYTE *)&byte_7ff765a994e0;
              v58 = 0;
              while (true) {
                v59 = (unsigned __int64)(v58 + 1);
                *v57 = (unsigned __int8)(byte_7ff765a76820[v58] ^ v57[-0x1faf0]);
                v60 = __umulh(0x2492492492492493ULL, v59);
                v54 = (__int64)v59 - (__int64)((v59 - v60 >> 1) + v60 >> 2) * 7;
                if (v56 - (__int64)v57 == 1) {
                  v55 = -0x1faf0;
                  break;
                }
                v58 = part1_FUN_7ff765a61000(v58,&v57);
              }
            }
            v61 = frame.f_10;
            v62 = (*(code *)v25)(v9,&byte_7ff765a994e0, v54, v55, frame.f_30, sub_7ff765a6255b);
            if (v62 == 0) {
              v17 = (int)v61;
            }
            else {
              frame.f_10 = v61;
              if ((int)v61 == -14) {
                v63 = 0;
                v64 = (__int64)&byte_7ff765a79940;
              }
              else {
                v65 = (__int64)((unsigned int)v61 + 14) + (__int64)&byte_7ff765a994e0;
                v66 = (_BYTE *)&byte_7ff765a994e0;
                v67 = 0;
                while (true) {
                  v68 = (unsigned __int64)(v67 + 1);
                  *v66 = (unsigned __int8)(byte_7ff765a76820[v67] ^ v66[-0x1fba0]);
                  v69 = __umulh(0x2492492492492493ULL, v68);
                  v63 = (__int64)v68 - (__int64)((v68 - v69 >> 1) + v69 >> 2) * 7;
                  if (v65 - (__int64)v66 == 1) {
                    v64 = -0x1fba0;
                    break;
                  }
                  v67 = part1_FUN_7ff765a61000(v67,&v66);
                }
              }
              v70 = frame.f_10;
              v71 = (*(code *)v25)(v9,&byte_7ff765a994e0, v63, v64, frame.f_30, sub_7ff765a6255b);
              if (v71 == 0) {
                v17 = (int)v70;
              }
              else {
                frame.f_10 = v70;
                if ((int)v70 == -15) {
                  v72 = 0;
                  v73 = (__int64)&byte_7ff765a79908;
                }
                else {
                  v74 = (__int64)((unsigned int)v70 + 15) + (__int64)&byte_7ff765a994e0;
                  v75 = (_BYTE *)&byte_7ff765a994e0;
                  v76 = 0;
                  while (true) {
                    v77 = (unsigned __int64)(v76 + 1);
                    *v75 = (unsigned __int8)(byte_7ff765a76820[v76] ^ v75[-0x1fbd8]);
                    v78 = __umulh(0x2492492492492493ULL, v77);
                    v72 = (__int64)v77 - (__int64)((v77 - v78 >> 1) + v78 >> 2) * 7;
                    if (v74 - (__int64)v75 == 1) {
                      v73 = -0x1fbd8;
                      break;
                    }
                    v76 = part1_FUN_7ff765a61000(v76,&v75);
                  }
                }
                v79 = frame.f_10;
                v80 = (*(code *)v25)(v9,&byte_7ff765a994e0, v72, v73, frame.f_30, sub_7ff765a6255b);
                qword_7ff765a995e8 = v80;
                if (v80 == 0) {
                  v17 = (int)v79;
                }
                else {
                  frame.f_10 = v79;
                  if ((int)v79 == -12) {
                    v81 = 0;
                    v82 = (__int64)&byte_7ff765a799e0;
                  }
                  else {
                    v83 = (__int64)((unsigned int)v79 + 12) + (__int64)&byte_7ff765a994e0;
                    v84 = (_BYTE *)&byte_7ff765a994e0;
                    v85 = 0;
                    while (true) {
                      v86 = (unsigned __int64)(v85 + 1);
                      *v84 = (unsigned __int8)(byte_7ff765a76820[v85] ^ v84[-0x1fb00]);
                      v87 = __umulh(0x2492492492492493ULL, v86);
                      v81 = (__int64)v86 - (__int64)((v86 - v87 >> 1) + v87 >> 2) * 7;
                      if (v83 - (__int64)v84 == 1) {
                        v82 = -0x1fb00;
                        break;
                      }
                      v85 = part1_FUN_7ff765a61000(v85,&v84);
                    }
                  }
                  v88 = frame.f_10;
                  v89 = (*(code *)v25)(v16,&byte_7ff765a994e0, v81, v82, frame.f_30, sub_7ff765a6255b);
                  qword_7ff765a99600 = v89;
                  v90 = (int)v88;
                  v17 = v89 != 0 ? v90 + 1 : v90;
                }
              }
            }
          }
        }
      }
    }
  }
  v91 = frame.f_48;
  v92 = frame.f_40;
  v93 = frame.f_30;
  if (v17 != 0) {
    v94 = sub_7ff765a62370(&byte_7ff765a963b0, 8069, 10576, 0);
    if (v94 != 0) {
      v91 = sub_7ff765a62370(&byte_7ff765a94080, 8882, 0x5800, 0);
      if (v91 != 0) {
        v95 = (unsigned int)v92 + 28;
        frame.f_10 = v95;
        if ((int)v92 == -28) {
          v96 = (__int64)&byte_7ff765a79988;
        }
        else {
          v97 = v95 + (__int64)&byte_7ff765a994e0;
          v98 = (_BYTE *)&byte_7ff765a994e0;
          v99 = 0;
          while (true) {
            *v98 = (unsigned __int8)(byte_7ff765a76820[v99] ^ v98[-0x1fb58]);
            if (v97 - (__int64)v98 == 1) {
              v96 = -0x1fb58;
              break;
            }
            v99 = part1_FUN_7ff765a61000(v99,&v98);
          }
        }
        sub_7ff765a64b60(&byte_7ff765a99520,&byte_7ff765a994e0,(unsigned __int64)(unsigned int)frame.f_10, v96);
        v100 = sub_7ff765a62ed8(&byte_7ff765a99520, v94);
        if ((int)v100 == 0) {
          v92 = (unsigned int)v100;
        }
        else {
          v101 = (unsigned int)v93 + 5;
          frame.f_10 = v101;
          if ((int)v93 == -5) {
            v102 = (__int64)&byte_7ff765a79900;
          }
          else {
            v103 = v101 + (__int64)&byte_7ff765a994e0;
            v104 = (_BYTE *)&byte_7ff765a994e0;
            v105 = 0;
            while (true) {
              *v104 = (unsigned __int8)(byte_7ff765a76820[v105] ^ v104[-0x1fbe0]);
              if (v103 - (__int64)v104 == 1) {
                v102 = -0x1fbe0;
                break;
              }
              v105 = part1_FUN_7ff765a61000(v105,&v104);
            }
          }
          sub_7ff765a64b60(&byte_7ff765a99520,&byte_7ff765a994e0,(unsigned __int64)(unsigned int)frame.f_10, v102);
          v106 = (unsigned int)v93 + 29;
          frame.f_80 = (((unsigned __int64)byte_7ff765a99520[0] & 0xffffffffff00ffffULL | (unsigned __int64)byte_7ff765a99522 << 16) & 0xffffff00ffffffffULL | (unsigned __int64)byte_7ff765a99524 << 32) & 0xff00ffffffffffffULL | (unsigned __int64)byte_7ff765a99526 << 48;
          frame.f_10 = v106;
          if ((int)v93 == -29) {
            v107 = (__int64)&byte_7ff765a79988;
          }
          else {
            v108 = v106 + (__int64)&byte_7ff765a994e0;
            v109 = (_BYTE *)&byte_7ff765a994e0;
            v110 = 0;
            while (true) {
              *v109 = (unsigned __int8)(byte_7ff765a76820[v110] ^ v109[-0x1fb58]);
              if (v108 - (__int64)v109 == 1) {
                v107 = -0x1fb58;
                break;
              }
              v110 = part1_FUN_7ff765a61000(v110,&v109);
            }
          }
          sub_7ff765a64b60(&byte_7ff765a99520,&byte_7ff765a994e0,(unsigned __int64)(unsigned int)frame.f_10, v107);
          v111 = (unsigned int)v93 + 16;
          frame.f_d0 = (((unsigned __int64)byte_7ff765a99520[0] & 0xffffffffff00ffffULL | (unsigned __int64)byte_7ff765a99522 << 16) & 0xffffff00ffffffffULL | (unsigned __int64)byte_7ff765a99524 << 32) & 0xff00ffffffffffffULL | (unsigned __int64)byte_7ff765a99526 << 48;
          frame.f_d8 = (((unsigned __int64)byte_7ff765a99528 & 0xffffffffff00ffffULL | (unsigned __int64)byte_7ff765a9952a << 16) & 0xffffff00ffffffffULL | (unsigned __int64)byte_7ff765a9952c << 32) & 0xff00ffffffffffffULL | (unsigned __int64)byte_7ff765a9952e << 48;
          frame.f_e0 = (((unsigned __int64)byte_7ff765a99530 & 0xffffffffff00ffffULL | (unsigned __int64)byte_7ff765a99532 << 16) & 0xffffff00ffffffffULL | (unsigned __int64)byte_7ff765a99534 << 32) & 0xff00ffffffffffffULL | (unsigned __int64)byte_7ff765a99536 << 48;
          frame.f_e8 = ((0x65000000000000ULL & 0xffffffffffffff00ULL | (unsigned __int64)byte_7ff765a99538) & 0xffffffffff00ffffULL | (unsigned __int64)byte_7ff765a9953a << 16) & 0xffffff00ffffffffULL | (unsigned __int64)byte_7ff765a9953c << 32;
          frame.f_f0 = 0x5c00320033006dLL;
          frame.f_f8 = 0x2e007300660063LL;
          frame.f_100 = 0x6c006c0064LL;
          frame.f_10 = v111;
          if ((int)v93 == -16) {
            v112 = (__int64)&byte_7ff765a799c0;
          }
          else {
            v113 = v111 + (__int64)&byte_7ff765a994e0;
            v114 = (_BYTE *)&byte_7ff765a994e0;
            v115 = 0;
            while (true) {
              *v114 = (unsigned __int8)(byte_7ff765a76820[v115] ^ v114[-0x1fb20]);
              if (v113 - (__int64)v114 == 1) {
                v112 = -0x1fb20;
                break;
              }
              v115 = part1_FUN_7ff765a61000(v115,&v114);
            }
          }
          sub_7ff765a64b60(&byte_7ff765a99520,&byte_7ff765a994e0,(unsigned __int64)(unsigned int)frame.f_10, v112);
          frame.f_90 = (((unsigned __int64)byte_7ff765a99520[0] & 0xffffffffff00ffffULL | (unsigned __int64)byte_7ff765a99522 << 16) & 0xffffff00ffffffffULL | (unsigned __int64)byte_7ff765a99524 << 32) & 0xff00ffffffffffffULL | (unsigned __int64)byte_7ff765a99526 << 48;
          frame.f_98 = (((unsigned __int64)byte_7ff765a99528 & 0xffffffffff00ffffULL | (unsigned __int64)byte_7ff765a9952a << 16) & 0xffffff00ffffffffULL | (unsigned __int64)byte_7ff765a9952c << 32) & 0xff00ffffffffffffULL | (unsigned __int64)byte_7ff765a9952e << 48;
          frame.f_a0 = (((unsigned __int64)byte_7ff765a99530 & 0xffffffffff00ffffULL | (unsigned __int64)byte_7ff765a99532 << 16) & 0xffffff00ffffffffULL | (unsigned __int64)byte_7ff765a99534 << 32) & 0xff00ffffffffffffULL | (unsigned __int64)byte_7ff765a99536 << 48;
          frame.f_a8 = (unsigned int)byte_7ff765a99538 & 0xff00ffffU | (unsigned int)byte_7ff765a9953a << 16;
          frame.f_ac = byte_7ff765a9953c;
          frame.f_48 = (__int64)v1;
          *(__int64 *)((__int64)&frame + 0x50) = v91;
          v116 = (*(code *)qword_7ff765a995e8)(0, 0, 0xf003f, auStack_res8);
          if (v116 == 0) {
            v117 = 0;
          }
          else {
            v118 = (*(code *)qword_7ff765a995c8)(v116,(__int64 *)&frame.f_80, 0xf01ff);
            if (v118 != 0) {
              UNRECOVERED();
            }
            frame.f_8 = 0;
            frame.f_0 = 0;
            v119 = (*(code *)qword_7ff765a995f8)(v116,(__int64 *)&frame.f_80,(__int64 *)&frame.f_80, 0xf01ff, 1LL, 3LL, 1LL,(__int64)&frame + 0xd0, 0LL, 0LL, 0LL, 0LL);
            v120 = frame.f_8;
            if (v119 != 0) {
              (*(code *)qword_7ff765a995f0)(v119, 0, 0, 0, 1LL, 3LL, 1LL,(__int64)&frame + 0xd0, 0LL, 0LL, frame.f_0, v120);
            }
            v121 = (*(code *)qword_7ff765a995c8)(v116,(__int64 *)&frame.f_80, 0xf01ff, 0, 1LL, 3LL, 1LL,(__int64)&frame + 0xd0, 0LL, 0LL, frame.f_0, frame.f_8);
            v122 = frame.f_8;
            if (v121 != 0) {
              v123 = (*(code *)qword_7ff765a995d8)(v121, 0, 0, 0, 1LL, 3LL, 1LL,(__int64)&frame + 0xd0, 0LL, 0LL, frame.f_0, v122);
              v124 = frame.f_8;
              if ((int)v123 == 0) {
                (*(code *)qword_7ff765a6f010)(v125, 0, 0, 0, 1LL, 3LL, 1LL,(__int64)&frame + 0xd0, 0LL, 0LL, frame.f_0, v124);
              }
              (*(code *)qword_7ff765a995f0)(v121, 0, 0, 0, 1LL, 3LL, 1LL,(__int64)&frame + 0xd0, 0LL, 0LL, frame.f_0, frame.f_8);
            }
            v126 = (*(code *)qword_7ff765a99600)((__int64 *)&frame.f_90, 0xc0000000LL, 0, 0, 3LL, 128LL, 0LL,(__int64)&frame + 0xd0, 0LL, 0LL, frame.f_0, frame.f_8);
            auStack_res8[0] = v126;
            (*(code *)qword_7ff765a995f0)(v116, 0, 0, 0, 3LL, 128LL, 0LL,(__int64)&frame + 0xd0, 0LL, 0LL, frame.f_0, frame.f_8);
            v117 = v126 != -1;
          }
          v1 = (_BYTE *)frame.f_48;
          v91 = *(__int64 *)((__int64)&frame + 0x50);
          v93 = *(__int64 *)(v1 + 103);
          if (v117 != 0) {
            UNRECOVERED();
          }
          v92 = v117;
        }
      }
    }
  }
  frame.f_30 = v92;
  frame.f_10 = 28;
  v127 = (_BYTE *)&byte_7ff765a994e0;
  v128 = 28;
  v129 = 0;
  while (true) {
    *v127 = (unsigned __int8)(byte_7ff765a76820[v129] ^ v127[-0x1fb58]);
    if (v128 == 1) {
      break;
    }
    v129 = part1_FUN_7ff765a61000(v129,&v127);
    v128--;
  }
  sub_7ff765a64b60(&byte_7ff765a99520,&byte_7ff765a994e0,(unsigned __int64)(unsigned int)frame.f_10,-0x1fb58LL);
  v130 = frame.f_30;
  frame.f_70 = 0;
  *(int *)((__int64)&frame + 0x68) = 67108864;
  *(int *)((__int64)&frame + 0x60) = 3;
  v131 = (*(code *)qword_7ff765a6f030)(&byte_7ff765a99520, 0x10000000, 0, 0, frame.f_60, frame.f_68, 0LL, frame.f_78, frame.f_80, frame.f_88, frame.f_90, frame.f_98);
  if (v131 != -1) {
    (*(code *)qword_7ff765a6f038)(v131, 0, 0, 0, frame.f_60, frame.f_68, frame.f_70, frame.f_78, frame.f_80, frame.f_88, frame.f_90, frame.f_98);
  }
  if (v93 != -1) {
    UNRECOVERED();
  }
  if (v91 != 0) {
    sub_7ff765a63d00(v91, 0, 0x5800, 0);
    sub_7ff765a648d8(v91, 0, 0);
  }
  v132 = frame.f_8;
  if ((int)v130 != 0) {
    UNRECOVERED();
  }
  frame.f_40 = v130;
  frame.f_50 = 0;
  *(int *)((__int64)&frame + 0x48) = 0;
  frame.f_30 = (__int64)v1;
  v133 = (struct_3 *)(*(code *)qword_7ff765a6f108)(0, 0, 0, 0, frame.f_0, v132, frame.f_10, frame.f_18, frame.f_20, frame.f_28, v1,&byte_7ff765a62764);
  if (v133 != (struct_3 *)0x0 && v133->f_0 == 23117) {
    v134 = v133->f_3c;
    if (*(int *)(v134 + (__int64)v133) == 17744 && (*(_WORD *)(v134 + (__int64)v133 + 24) == 523 && (*(_DWORD *)(v134 + (__int64)v133 + 132) >= 15 && *(int *)(v134 + (__int64)v133 + 248) != 0))) {
      UNRECOVERED();
    }
  }
  frame.f_58 = 0;
  frame.f_10 = (__int64)&frame + 0x48;
  frame.f_18 = (__int64)&frame + 0x50;
  frame.f_20 = (__int64)&frame + 0x58;
  *(int *)((__int64)&frame + 4) = 2;
  *(int *)((__int64)&frame + 8) = 2;
  sub_7ff765a64b7c(&frame,(__int64 *)&frame.f_8,(__int64 *)&frame.f_10,(__int64)&frame + 4);
  if (frame.f_50 != 0) {
    UNRECOVERED();
  }
  v135 = sub_7ff765a67084(0, 0, 0, 0);
  if ((int)v135 == 1) {
    sub_7ff765a64da0(0, 0, 0);
    UNRECOVERED();
  }
  UNRECOVERED();
}

// function at 0x1010, read from the machine it runs on

void sub_7ff765a61010(struct_4 *a1, struct_5 *a2, _QWORD a3, struct_6 *a4)
{
  unsigned __int8 v1;
  int v2;
  unsigned __int8 v3;
  int v4;
  unsigned __int8 v5;
  int v6;
  unsigned __int8 v7;
  int v8;
  unsigned __int8 v9;
  int v10;
  unsigned __int8 v11;
  int v12;
  unsigned __int8 v13;
  int v14;
  unsigned __int8 v15;
  unsigned __int8 v16;
  unsigned __int8 v17;
  int v18;
  unsigned __int8 v19;
  int v20;

  // in the run, nobody used what it leaves in rax or xmm0 when it comes back: it is not said here
  memcpy((char *)(__int64)a1,"expand 32-byte k", 16);
  v1 = a2->f_6;
  a1->f_10 = a2->f_0;
  v2 = ((int)a2->f_7 << 8 | (int)v1) << 8 | (int)a2->f_5;
  v3 = a2->f_a;
  a1->f_14 = v2 << 8 | (unsigned int)a2->f_4;
  v4 = ((int)a2->f_b << 8 | (int)v3) << 8 | (int)a2->f_9;
  v5 = a2->f_e;
  a1->f_18 = v4 << 8 | (unsigned int)a2->f_8;
  v6 = ((int)a2->f_f << 8 | (int)v5) << 8 | (int)a2->f_d;
  v7 = a2->f_12;
  a1->f_1c = v6 << 8 | (unsigned int)a2->f_c;
  v8 = ((int)a2->f_13 << 8 | (int)v7) << 8 | (int)a2->f_11;
  v9 = a2->f_16;
  a1->f_20 = v8 << 8 | (unsigned int)a2->f_10;
  v10 = ((int)a2->f_17 << 8 | (int)v9) << 8 | (int)a2->f_15;
  v11 = a2->f_1a;
  a1->f_24 = v10 << 8 | (unsigned int)a2->f_14;
  v12 = ((int)a2->f_1b << 8 | (int)v11) << 8 | (int)a2->f_19;
  v13 = a2->f_1e;
  a1->f_28 = v12 << 8 | (unsigned int)a2->f_18;
  v14 = ((int)a2->f_1f << 8 | (int)v13) << 8 | (int)a2->f_1d;
  v15 = a2->f_1c;
  a1->f_30 = 0;
  v16 = a4->f_2;
  a1->f_2c = v14 << 8 | (unsigned int)v15;
  v17 = a4->f_3;
  a1->f_80 = 0;
  v18 = ((int)v17 << 8 | (int)v16) << 8 | (int)a4->f_1;
  v19 = a4->f_6;
  a1->f_38 = v18 << 8 | (unsigned int)a4->f_0;
  v20 = ((int)a4->f_7 << 8 | (int)v19) << 8 | (int)a4->f_5;
  a1->f_3c = v20 << 8 | (unsigned int)a4->f_4;
  return;
}

// function at 0x11a8, read from the machine it runs on
// a way not written: code nobody can read, at 0x14ca

__int64 sub_7ff765a611a8(struct_7 *a1, unsigned __int8 *a2, unsigned __int64 a3, unsigned __int64 a4)
{
  __int64 v1;
  __int64 v2;
  __int64 v3;
  __int64 v4;
  unsigned int v5;
  unsigned int v6;
  unsigned int v7;
  int v8;
  unsigned int v9;
  unsigned int v10;
  unsigned int v11;
  unsigned int v12;
  unsigned int v13;
  unsigned int v14;
  unsigned int v15;
  unsigned int v16;
  unsigned int v17;
  unsigned int v18;
  unsigned int v19;
  unsigned int v20;
  unsigned int v21;
  unsigned int v22;
  unsigned int v23;
  unsigned int v24;
  unsigned int v25;
  unsigned int v26;
  unsigned int v27;
  unsigned int v28;
  unsigned int v29;
  unsigned int v30;
  unsigned int v31;
  unsigned int v32;
  unsigned int v33;
  unsigned int v34;
  unsigned int v35;
  unsigned int v36;
  unsigned int v37;
  unsigned int v38;
  unsigned int v39;
  unsigned int v40;
  unsigned int v41;
  unsigned int v42;
  unsigned int v43;
  unsigned int v44;
  unsigned int v45;
  unsigned int v46;
  unsigned int v47;
  unsigned int v48;
  unsigned int v49;
  unsigned int v50;
  unsigned int v51;
  unsigned int v52;
  unsigned int v53;
  unsigned int v54;
  unsigned int v55;
  unsigned int v56;
  unsigned int v57;
  unsigned int v58;
  unsigned int v59;
  unsigned int v60;
  unsigned int v61;
  unsigned int v62;
  unsigned int v63;
  unsigned int v64;
  unsigned int v65;
  unsigned int v66;
  unsigned int v67;
  unsigned int v68;
  unsigned int v69;
  unsigned int v70;
  unsigned int v71;
  unsigned int v72;
  unsigned int v73;
  unsigned int v74;
  unsigned int v75;
  unsigned int v76;
  unsigned int v77;
  unsigned int v78;
  unsigned int v79;
  unsigned int v80;
  unsigned int v81;
  unsigned int v82;
  unsigned int v83;
  unsigned int v84;
  unsigned int v85;
  unsigned int v86;
  unsigned int v87;
  unsigned int v88;
  unsigned int v89;
  unsigned int v90;
  unsigned int v91;
  unsigned int v92;
  unsigned int v93;
  unsigned int v94;
  unsigned int v95;
  unsigned int v96;
  unsigned int v97;
  unsigned int v98;
  unsigned int v99;
  unsigned int v100;
  int v101;
  unsigned int v102;
  unsigned int v103;
  unsigned int v104;
  unsigned int v105;
  unsigned int v106;
  unsigned int v107;
  unsigned int v108;
  unsigned int v109;
  unsigned int v110;
  int v111;
  unsigned int v112;
  unsigned int v113;
  unsigned int v114;
  unsigned int v115;
  unsigned int v116;
  unsigned int v117;
  unsigned int v118;
  unsigned int v119;
  int v120;
  unsigned int v121;
  unsigned int v122;
  unsigned int v123;
  unsigned int v124;
  unsigned int v125;
  unsigned int v126;
  unsigned int v127;
  int v128;
  unsigned int v129;
  unsigned __int8 *v130;
  __int64 v131;
  int v132;

  // the parameters after the first 2 are for the way not written: what it reads there could not be told apart
  // no call of it is known and it sets rdx before it returns: a second value it may give back is not written
  v1 = a1->f_8;
  *(__int64 *)a2 = a1->f_0;
  *(__int64 *)(a2 + 8) = v1;
  v2 = a1->f_18;
  *(__int64 *)(a2 + 16) = a1->f_10;
  *(__int64 *)(a2 + 24) = v2;
  v3 = a1->f_28;
  *(__int64 *)(a2 + 32) = a1->f_20;
  *(__int64 *)(a2 + 40) = v3;
  v4 = a1->f_38;
  *(__int64 *)(a2 + 48) = *(__int64 *)((__int64)a1 + 0x30);
  *(__int64 *)(a2 + 56) = v4;
  v5 = *(int *)(a2 + 40);
  v6 = *(int *)(a2 + 44);
  v7 = *(int *)(a2 + 12);
  v8 = 10;
  v9 = *(int *)(a2 + 52);
  v10 = *(int *)(a2 + 48);
  v11 = *(int *)(a2 + 16);
  v12 = *(int *)a2;
  v13 = *(int *)(a2 + 4);
  v14 = *(int *)(a2 + 32);
  v15 = *(int *)(a2 + 20);
  v16 = *(int *)(a2 + 36);
  v17 = *(int *)(a2 + 56);
  v18 = *(int *)(a2 + 8);
  v19 = *(int *)(a2 + 24);
  v20 = *(int *)(a2 + 60);
  v21 = *(int *)(a2 + 28);
  while (v8 != 1) {
    v22 = v13 + v15;
    v23 = (v9 ^ v22) << 16 | (v9 ^ v22) >> 16;
    v24 = v23 + v16;
    v25 = (v24 ^ v15) << 12 | (v24 ^ v15) >> 20;
    v26 = v25 + v22;
    v27 = (v26 ^ v23) << 8 | (v26 ^ v23) >> 24;
    v28 = v24 + v27;
    v29 = (v28 ^ v25) << 7 | (v28 ^ v25) >> 25;
    v30 = v12 + v11;
    v31 = (v10 ^ v30) << 16 | (v10 ^ v30) >> 16;
    v32 = v31 + v14;
    v33 = (v11 ^ v32) << 12 | (v11 ^ v32) >> 20;
    v34 = v33 + v30;
    v35 = v29 + v34;
    v36 = v7 + v21;
    v37 = (v20 ^ v36) << 16 | (v20 ^ v36) >> 16;
    v38 = v6 + v37;
    v39 = (v38 ^ v21) << 12 | (v38 ^ v21) >> 20;
    v40 = v39 + v36;
    v41 = (v40 ^ v37) << 8 | (v40 ^ v37) >> 24;
    v42 = (v35 ^ v41) << 16 | (v35 ^ v41) >> 16;
    v43 = v18 + v19;
    v44 = (v17 ^ v43) << 16 | (v17 ^ v43) >> 16;
    v45 = v5 + v44;
    v46 = (v45 ^ v19) << 12 | (v45 ^ v19) >> 20;
    v47 = v46 + v43;
    v48 = (v47 ^ v44) << 8 | (v47 ^ v44) >> 24;
    v49 = v45 + v48;
    v50 = v42 + v49;
    v51 = (v50 ^ v29) << 12 | (v50 ^ v29) >> 20;
    v12 = v35 + v51;
    v20 = (v42 ^ v12) << 8 | (v42 ^ v12) >> 24;
    v5 = v50 + v20;
    v52 = (v34 ^ v31) << 8 | (v34 ^ v31) >> 24;
    v53 = (v49 ^ v46) << 7 | (v49 ^ v46) >> 25;
    v54 = v26 + v53;
    v55 = (v52 ^ v54) << 16 | (v52 ^ v54) >> 16;
    v56 = v41 + v38;
    v57 = v55 + v56;
    v58 = (v57 ^ v53) << 12 | (v57 ^ v53) >> 20;
    v13 = v58 + v54;
    v10 = (v13 ^ v55) << 8 | (v13 ^ v55) >> 24;
    v6 = v57 + v10;
    v59 = v32 + v52;
    v60 = (v59 ^ v33) << 7 | (v59 ^ v33) >> 25;
    v61 = v60 + v40;
    v62 = (v48 ^ v61) << 16 | (v48 ^ v61) >> 16;
    v63 = v28 + v62;
    v64 = (v60 ^ v63) << 12 | (v60 ^ v63) >> 20;
    v7 = v64 + v61;
    v65 = (v56 ^ v39) << 7 | (v56 ^ v39) >> 25;
    v66 = v47 + v65;
    v67 = (v27 ^ v66) << 16 | (v27 ^ v66) >> 16;
    v68 = v59 + v67;
    v69 = (v68 ^ v65) << 12 | (v68 ^ v65) >> 20;
    v18 = v69 + v66;
    v9 = (v18 ^ v67) << 8 | (v18 ^ v67) >> 24;
    v14 = v68 + v9;
    v17 = (v7 ^ v62) << 8 | (v7 ^ v62) >> 24;
    v16 = v63 + v17;
    v8--;
    v11 = (v64 ^ v16) << 7 | (v64 ^ v16) >> 25;
    v15 = (v51 ^ v5) << 7 | (v51 ^ v5) >> 25;
    v19 = (v58 ^ v6) << 7 | (v58 ^ v6) >> 25;
    v21 = (v69 ^ v14) << 7 | (v69 ^ v14) >> 25;
  }
  v70 = v13 + v15;
  v71 = (v9 ^ v70) << 16 | (v9 ^ v70) >> 16;
  v72 = v71 + v16;
  v73 = (v72 ^ v15) << 12 | (v72 ^ v15) >> 20;
  v74 = v73 + v70;
  v75 = (v74 ^ v71) << 8 | (v74 ^ v71) >> 24;
  v76 = v72 + v75;
  v77 = v18 + v19;
  v78 = (v17 ^ v77) << 16 | (v17 ^ v77) >> 16;
  v79 = v5 + v78;
  v80 = (v79 ^ v19) << 12 | (v79 ^ v19) >> 20;
  v81 = v80 + v77;
  v82 = (v81 ^ v78) << 8 | (v81 ^ v78) >> 24;
  v83 = v12 + v11;
  v84 = (v10 ^ v83) << 16 | (v10 ^ v83) >> 16;
  v85 = v84 + v14;
  v86 = (v11 ^ v85) << 12 | (v11 ^ v85) >> 20;
  v87 = v86 + v83;
  v88 = (v87 ^ v84) << 8 | (v87 ^ v84) >> 24;
  v89 = v85 + v88;
  v90 = (v89 ^ v86) << 7 | (v89 ^ v86) >> 25;
  v91 = v7 + v21;
  v92 = (v20 ^ v91) << 16 | (v20 ^ v91) >> 16;
  v93 = v6 + v92;
  v94 = (v93 ^ v21) << 12 | (v93 ^ v21) >> 20;
  v95 = v94 + v91;
  v96 = v90 + v95;
  v97 = (v82 ^ v96) << 16 | (v82 ^ v96) >> 16;
  v98 = v76 + v97;
  v99 = (v90 ^ v98) << 12 | (v90 ^ v98) >> 20;
  v100 = v99 + v96;
  v101 = (int)((v100 ^ v97) << 8 | (v100 ^ v97) >> 24);
  v102 = v98 + (unsigned int)v101;
  v103 = (v76 ^ v73) << 7 | (v76 ^ v73) >> 25;
  v104 = v103 + v87;
  v105 = (v95 ^ v92) << 8 | (v95 ^ v92) >> 24;
  v106 = (v104 ^ v105) << 16 | (v104 ^ v105) >> 16;
  v107 = v79 + v82;
  v108 = v106 + v107;
  v109 = (v108 ^ v103) << 12 | (v108 ^ v103) >> 20;
  v110 = v104 + v109;
  v111 = (int)((v106 ^ v110) << 8 | (v106 ^ v110) >> 24);
  v112 = v108 + (unsigned int)v111;
  v113 = v105 + v93;
  v114 = (v113 ^ v94) << 7 | (v113 ^ v94) >> 25;
  v115 = v81 + v114;
  v116 = (v75 ^ v115) << 16 | (v75 ^ v115) >> 16;
  v117 = v89 + v116;
  v118 = (v117 ^ v114) << 12 | (v117 ^ v114) >> 20;
  v119 = v118 + v115;
  v120 = (int)((v119 ^ v116) << 8 | (v119 ^ v116) >> 24);
  v121 = v117 + (unsigned int)v120;
  v122 = (v107 ^ v80) << 7 | (v107 ^ v80) >> 25;
  v123 = v74 + v122;
  v124 = (v88 ^ v123) << 16 | (v88 ^ v123) >> 16;
  v125 = v124 + v113;
  v126 = (v125 ^ v122) << 12 | (v125 ^ v122) >> 20;
  v127 = v126 + v123;
  v128 = (int)((v127 ^ v124) << 8 | (v127 ^ v124) >> 24);
  v129 = v125 + (unsigned int)v128;
  *(_DWORD *)a2 = v110;
  *(_DWORD *)(a2 + 4) = v127;
  *(int *)(a2 + 48) = v128;
  *(_DWORD *)(a2 + 40) = v112;
  *(int *)(a2 + 16) = (v99 ^ v102) << 7 | (v99 ^ v102) >> 25;
  *(int *)(a2 + 24) = (v126 ^ v129) << 7 | (v126 ^ v129) >> 25;
  *(_DWORD *)(a2 + 44) = v129;
  *(_DWORD *)(a2 + 32) = v121;
  *(int *)(a2 + 20) = (v109 ^ v112) << 7 | (v109 ^ v112) >> 25;
  *(int *)(a2 + 52) = v120;
  *(_DWORD *)(a2 + 36) = v102;
  *(_DWORD *)(a2 + 8) = v119;
  *(int *)(a2 + 56) = v101;
  *(int *)(a2 + 28) = (v118 ^ v121) << 7 | (v118 ^ v121) >> 25;
  *(_DWORD *)(a2 + 12) = v100;
  *(int *)(a2 + 60) = v111;
  v130 = a2 + 2;
  for (v131 = 16; v131 != 0; v131--) {
    *(int *)(v130 - 2) += *(int *)(v130 + ((__int64)a1 - (__int64)a2) - 2);
    v130 += 4;
  }
  v132 = a1->f_30;
  a1->f_30 = v132 + 1;
  if (v132 == -1) {
    UNRECOVERED();
  }
  return (__int64)a1 + 0x30;
}

// function at 0x14ec, read from the machine it runs on
// a way not written: code nobody can read, at 0x154a

void sub_7ff765a614ec(struct_7 *a1, unsigned __int8 *a2, unsigned __int8 *a3, _QWORD a4)
{
  unsigned __int8 *v1;
  unsigned __int8 *v2;
  unsigned __int64 v3;
  unsigned __int8 *v4;
  unsigned __int8 *v5;
  unsigned __int8 *v6;
  __int64 v7;

  // in the run, nobody used what it leaves in rax or xmm0 when it comes back: it is not said here
  // how many arguments the function at 0x7ff765a611a8 takes could not be read: it is given what the registers hold
  // how many arguments the function at 0x7ff765a643f0 takes could not be read: it is given what the registers hold
  if (a4 == 0) {
    return;
  }
  v1 = sub_7ff765a648ec(a4, a2, a3);
  if (a1->f_80 != 0) {
    UNRECOVERED();
  }
  v2 = (_BYTE *)(v1 == (_BYTE *)0x0 ? (__int64)a3 : (__int64)v1);
  v3 = a4;
  while (true) {
    v4 = (_BYTE *)&a1->f_40;
    sub_7ff765a611a8(a1, v4, 0, 0);
    v5 = a2;
    do {
      a2 = v5 + 1;
      v6 = v4 + 1;
      *v2 = (unsigned __int8)(*v5 ^ *v4);
      v2++;
      v4 = v6;
      v5 = a2;
    } while ((unsigned __int64)v6 < (unsigned __int64)a1 + min(v3, 64) + 64);
    v7 = (__int64)min(v3, 64);
    a1->f_80 = 64 - v7;
    if (v3 == v7) {
      break;
    }
    v3 -= (__int64)min(v3, 64);
  }
  if (v1 != a3) {
    sub_7ff765a643f0(a3, v1, a4, 0);
    sub_7ff765a648d8(v1, 0, a4);
  }
  return;
}

// function at 0x1610, read from the machine it runs on
// a way not written: code nobody can read, at 0x1776
// a way not written: code nobody can read, at 0x17a6
// a way not written: code nobody can read, at 0x1648
// a way not written: code nobody can read, at 0x17a1
// a way not written: code nobody can read, at 0x179d

__int64 sub_7ff765a61610(__int64 a1, unsigned __int64 a2, unsigned __int64 a3, unsigned __int64 a4)
{
  unsigned __int64 v1;
  unsigned __int64 v2;
  unsigned __int8 v3;
  unsigned __int64 v4;
  unsigned __int16 v5;
  __int64 v6;
  unsigned __int8 *v7;
  unsigned __int8 v8;
  unsigned int v9;
  unsigned int v10;
  unsigned int v11;
  unsigned __int8 v12;
  unsigned __int8 v13;
  unsigned int v14;
  unsigned __int16 v15;
  unsigned __int8 *v16;
  __int64 v17;
  unsigned __int64 v18;

  // the parameters after the first 3 are for the way not written: what it reads there could not be told apart
  v1 = 0;
  v2 = 0;
  v3 = a2 == 0;
  while (v3 == 0) {
    if (v2 + 1 == a2) {
      UNRECOVERED();
    }
    v4 = v2 + 2;
    if (a2 < v4) {
      UNRECOVERED();
    }
    v5 = *(_WORD *)(v2 + a1);
    if ((short)v5 >= 0) {
      UNRECOVERED();
    }
    v6 = 0;
    v7 = (_BYTE *)(-(unsigned __int64)(a3 != 0) & v1 + a3);
    v8 = 12;
    v9 = 0;
    v10 = 0;
    v11 = 16;
    v12 = 12;
    while (v4 != (unsigned __int16)(v5 & 0xfff) + v2 + 3) {
      if (v9 == 0) {
        v13 = *(_BYTE *)(v4 + a1);
        v4++;
        if (v4 == (unsigned __int16)(v5 & 0xfff) + v2 + 3) {
          goto LABEL_7ff765a6176f;
        }
        v10 = v13;
      }
      if ((v10 & 1) == 0) {
        if (v7 != (_BYTE *)0x0) {
          *v7 = *(_BYTE *)(v4 + a1);
          v7++;
        }
        v4++;
        v14 = 1;
      }
      else {
        if ((unsigned __int16)(v5 & 0xfff) + v2 + 3 < v4 + 2) {
          UNRECOVERED();
        }
        v15 = *(_WORD *)(v4 + a1);
        v14 = ((1 << (unsigned __int8)(v12 & 0x1f)) - 1 & (unsigned int)v15) + 3;
        if (v7 != (_BYTE *)0x0) {
          v16 = (_BYTE *)((__int64)v7 - ((unsigned __int64)v15 >> (unsigned __int8)(v12 & 0x3f)) - 1);
          v17 = v14;
          while (true) {
            *v7 = *v16;
            v7++;
            if (v17 == 1) {
              break;
            }
            v16++;
            v17--;
          }
        }
        v4 += 2;
        v8 = v12;
      }
      v18 = (unsigned __int64)v6 + v14;
      if (v11 < v18) {
        while (true) {
          if ((unsigned __int64)(v11 * 2) >= (unsigned __int64)v6 + v14) {
            v8--;
            v11 *= 2;
            v12 = v8;
            break;
          }
          v8--;
          v11 *= 2;
        }
      }
      v6 = v18;
      v9 = v9 + 1 & 7;
      v10 >>= 1;
    }
LABEL_7ff765a6176f:
    v2 = (unsigned __int16)(v5 & 0xfff) + v2 + 3;
    if (v6 < 0) {
      UNRECOVERED();
    }
    v1 += v6;
    v3 = v2 == a2;
  }
  return v1;
}

// function at 0x17c4, read from the machine it runs on

void sub_7ff765a617c4(struct_8 *a1, struct_8 *a2)
{
  int *v1;
  __int64 v2;
  unsigned int v3;
  unsigned int v4;
  int *v5;
  int *v6;
  __int64 v7;
  unsigned int v8;
  unsigned int v9;
  int v10;
  __int64 v11;
  unsigned int v12;
  unsigned int v13;
  unsigned int v14;
  int v15;
  int v16;
  unsigned int v17;
  unsigned int v18;
  unsigned int v19;
  __int64 v20;
  int v21;
  int v22;
  unsigned int v23;
  unsigned int v24;
  int v25;
  int v26;
  int v27;
  int var_138 [78];

  // in the run, nobody used what it leaves in rax or xmm0 when it comes back: it is not said here
  v1 = var_138;
  v2 = 16;
  v3 = 2;
  while (true) {
    v4 = ((unsigned int)a2->f_0[(unsigned __int64)(v3 - 2)] << 8 | (unsigned int)a2->f_0[(unsigned __int64)(v3 - 1)]) << 8;
    *v1 = (v4 | a2->f_0[(unsigned __int64)v3]) << 8 | (unsigned int)a2->f_0[(unsigned __int64)(v3 + 1)];
    if (v2 == 1) {
      break;
    }
    v1++;
    v2--;
    v3 += 4;
  }
  v5 = var_138 + 14;
  v6 = var_138 + 16;
  for (v7 = 48; v7 != 0; v7--) {
    v8 = (unsigned int)*v5;
    v9 = (unsigned int)v5[-13];
    v10 = ((int)(v8 << 15 | v8 >> 17) ^ (int)(v8 << 13 | v8 >> 19) ^ (int)(v8 >> 10)) + ((int)(v9 << 14 | v9 >> 18) ^ (int)(v9 << 25 | v9 >> 7) ^ (int)(v9 >> 3));
    *v6 = v10 + v5[-14] + v5[-5];
    v5++;
    v6++;
  }
  v11 = 64;
  v12 = a1->f_60;
  v13 = a1->f_68;
  v14 = a1->f_64;
  v15 = a1->f_6c;
  v16 = a1->f_5c;
  v17 = a1->f_58;
  v18 = a1->f_54;
  v19 = a1->f_50;
  v20 = 0;
  while (v11 != 1) {
    v21 = ((int)(v12 << 21 | v12 >> 11) ^ (int)(v12 << 7 | v12 >> 25) ^ (int)(v12 << 26 | v12 >> 6)) + ((int)v13 ^ (int)v12 & ((int)v14 ^ (int)v13)) + dword_7ff765a76720[v20] + var_138[v20];
    v22 = v21 + v15;
    v11--;
    v15 = v13;
    v13 = v14;
    v14 = v12;
    v12 = v22 + v16;
    v16 = v17;
    v20++;
    v23 = v17;
    v17 = v18;
    v24 = v18;
    v18 = v19;
    v19 = ((v19 << 19 | v19 >> 13) ^ (v19 << 10 | v19 >> 22) ^ (v19 << 30 | v19 >> 2)) + ((v24 ^ v19) & v23 ^ v24 & v19) + v22;
  }
  v25 = ((int)(v12 << 21 | v12 >> 11) ^ (int)(v12 << 7 | v12 >> 25) ^ (int)(v12 << 26 | v12 >> 6)) + ((int)v13 ^ (int)v12 & ((int)v14 ^ (int)v13)) + dword_7ff765a76720[v20] + var_138[v20];
  v26 = v25 + v15;
  a1->f_64 += v12;
  v27 = a1->f_50 + (((int)(v19 << 19 | v19 >> 13) ^ (int)(v19 << 10 | v19 >> 22) ^ (int)(v19 << 30 | v19 >> 2)) + (((int)v18 ^ (int)v19) & (int)v17 ^ (int)v18 & (int)v19) + v26);
  a1->f_50 = v27;
  a1->f_54 += v19;
  a1->f_58 += v18;
  a1->f_5c += v17;
  a1->f_60 += v26 + v16;
  a1->f_68 += v14;
  a1->f_6c += v13;
  return;
}

// function at 0x1984, read from the machine it runs on
// a way not written: code nobody can read, at 0x19d2

void sub_7ff765a61984(struct_8 *a1, unsigned __int8 *a2, unsigned __int64 a3, unsigned __int64 a4)
{
  unsigned int v1;
  unsigned int v2;
  __int64 v3;
  __int64 v4;
  unsigned int v5;
  unsigned int v6;
  unsigned int v7;
  unsigned int v8;
  unsigned int v9;
  unsigned int v10;
  unsigned int v11;
  unsigned int v12;
  unsigned __int8 *v13;
  unsigned int v14;
  unsigned __int8 v15;

  // in the run, nobody used what it leaves in rax or xmm0 when it comes back: it is not said here
  // how many arguments the function at 0x7ff765a63d00 takes could not be read: it is given what the registers hold
  // the parameters after the first 2 are for the way not written: what it reads there could not be told apart
  // no call of it is known and it sets rdx before it returns: a second value it may give back is not written
  v1 = (unsigned int)a1->f_40;
  a1->f_0[(unsigned __int64)v1] = 128;
  if (v1 >= 56) {
    UNRECOVERED();
  }
  if (v1 + 1 < 56) {
    v2 = v1 + 1;
    v3 = (__int64)(56 - v2);
    sub_7ff765a63d00((void *)&a1->f_0[(unsigned __int64)v2], 0, v3, v3);
  }
  v4 = (__int64)((unsigned int)a1->f_40 << 3) + a1->f_48;
  a1->f_48 = v4;
  a1->f_3e = (unsigned __int8)((unsigned __int64)v4 >> 8);
  a1->f_3d = (unsigned __int8)((unsigned __int64)v4 >> 16);
  a1->f_3c = (unsigned __int8)((unsigned __int64)v4 >> 24);
  a1->f_3b = (unsigned __int8)((unsigned __int64)v4 >> 32);
  a1->f_3a = (unsigned __int8)((unsigned __int64)v4 >> 40);
  a1->f_3f = (unsigned __int8)v4;
  a1->f_38 = (unsigned __int8)((unsigned __int64)v4 >> 56);
  a1->f_39 = (unsigned __int8)((unsigned __int64)v4 >> 48);
  sub_7ff765a617c4(a1, a1);
  v5 = (unsigned int)a1->f_50;
  v6 = (unsigned int)a1->f_54;
  v7 = (unsigned int)a1->f_58;
  v8 = (unsigned int)a1->f_5c;
  v9 = (unsigned int)a1->f_60;
  v10 = (unsigned int)a1->f_64;
  v11 = (unsigned int)a1->f_68;
  v12 = (unsigned int)a1->f_6c;
  v13 = a2 + 8;
  v14 = 0;
  while (true) {
    v15 = (unsigned __int8)(24 - v14 & 0x1f);
    *a2 = (unsigned __int8)(v5 >> v15);
    v13[-4] = (unsigned __int8)(v6 >> v15);
    *v13 = (unsigned __int8)(v7 >> v15);
    v13[4] = (unsigned __int8)(v8 >> v15);
    v13[8] = (unsigned __int8)(v9 >> v15);
    v13[12] = (unsigned __int8)(v10 >> v15);
    v13[16] = (unsigned __int8)(v11 >> v15);
    v13[20] = (unsigned __int8)(v12 >> v15);
    if (v14 + 8 >= 32) {
      break;
    }
    v13++;
    a2++;
    v14 += 8;
  }
  return;
}

// function at 0x1b54, read from the machine it runs on

__int64 sub_7ff765a61b54(__int64 a1, unsigned int a2, int a3)
{
  __int64 v1;
  unsigned __int8 *v2;
  unsigned int v3;
  unsigned int v4;
  unsigned __int64 v5;
  unsigned __int64 v6;

  dword_7ff765a995b0 += a3;
  if (a2 == 0) {
    return (__int64)&byte_7ff765a994e0;
  }
  v1 = a2 + (__int64)&byte_7ff765a994e0;
  v2 = (_BYTE *)&byte_7ff765a994e0;
  v3 = 0;
  while (true) {
    *v2 = (unsigned __int8)(byte_7ff765a76820[v3] ^ v2[a1 - (__int64)&byte_7ff765a994e0]);
    if (v1 - (__int64)v2 == 1) {
      break;
    }
    v4 = v3 + 1;
    v5 = v4;
    v6 = __umulh(0x2492492492492493ULL, v5);
    v3 = v4 - (unsigned int)((v5 - v6 >> 1) + v6 >> 2) * 7;
    v2++;
  }
  return (__int64)&byte_7ff765a994e0;
}

// function at 0x1c34, read from the machine it runs on

__int64 sub_7ff765a61c34(_QWORD a1, unsigned int a2, int a3)
{

  // how many arguments the function at 0x7ff765a64b60 takes could not be read: it is given what the registers hold
  dword_7ff765a995b0 += a3;
  sub_7ff765a61b54(a1, a2, a3);
  sub_7ff765a64b60(&byte_7ff765a99520,&byte_7ff765a994e0,(unsigned __int64)a2, 0);
  return (__int64)&byte_7ff765a99520;
}

// function at 0x1cd8, read from the machine it runs on

__int64 sub_7ff765a61cd8(void)
{
  __int64 v1;
  __int64 v2;
  __int64 v3;
  __int64 v4;
  __int64 v5;
  __int64 v6;
  __int64 v7;
  __int64 v8;
  __int64 v9;
  __int64 v10;
  __int64 v11;
  __int64 v12;
  __int64 v13;
  __int64 v14;
  __int64 v15;
  __int64 v16;
  __int64 v17;
  __int64 v18;
  __int64 v19;
  __int64 v20;

  v1 = sub_7ff765a61b54(&byte_7ff765a79a40, 13, 0);
  v2 = (*(code *)qword_7ff765a6f018)(v1);
  v3 = sub_7ff765a61b54(&byte_7ff765a799d0, 13, 0);
  v4 = (*(code *)qword_7ff765a6f018)(v3);
  if (v2 == 0) {
    return 0;
  }
  if (v4 == 0) {
    return 0;
  }
  v5 = sub_7ff765a61b54(&byte_7ff765a79918, 15, 0);
  v6 = (*(code *)qword_7ff765a6f020)(v2, v5);
  qword_7ff765a995f8 = v6;
  if (v6 == 0) {
    return 0;
  }
  v7 = sub_7ff765a61b54(&byte_7ff765a79a70, 13, 0);
  v8 = (*(code *)qword_7ff765a6f020)(v2, v7);
  qword_7ff765a995c8 = v8;
  if (v8 == 0) {
    return 0;
  }
  v9 = sub_7ff765a61b54(&byte_7ff765a79928, 19, 0);
  v10 = (*(code *)qword_7ff765a6f020)(v2, v9);
  qword_7ff765a995f0 = v10;
  if (v10 == 0) {
    return 0;
  }
  v11 = sub_7ff765a61b54(&byte_7ff765a79a50, 14, 0);
  v12 = (*(code *)qword_7ff765a6f020)(v2, v11);
  qword_7ff765a995d8 = v12;
  if (v12 == 0) {
    return 0;
  }
  v13 = sub_7ff765a61b54(&byte_7ff765a799f0, 15, 0);
  v14 = (*(code *)qword_7ff765a6f020)(v2, v13);
  qword_7ff765a995e0 = v14;
  if (v14 == 0) {
    return 0;
  }
  v15 = sub_7ff765a61b54(&byte_7ff765a79940, 14, 0);
  v16 = (*(code *)qword_7ff765a6f020)(v2, v15);
  qword_7ff765a995d0 = v16;
  if (v16 == 0) {
    return 0;
  }
  v17 = sub_7ff765a61b54(&byte_7ff765a79908, 15, 0);
  v18 = (*(code *)qword_7ff765a6f020)(v2, v17);
  qword_7ff765a995e8 = v18;
  if (v18 == 0) {
    return 0;
  }
  v19 = sub_7ff765a61b54(&byte_7ff765a799e0, 12, 0);
  v20 = (*(code *)qword_7ff765a6f020)(v4, v19);
  qword_7ff765a99600 = v20;
  return v20 != 0;
}

// function at 0x1fb4, read from the machine it runs on
// a way not written: code nobody can read, at 0x2021
// a way not written: code nobody can read, at 0x1fe4

__int64 sub_7ff765a61fb4(_QWORD a1, _QWORD a2, _QWORD a3, __int64 *a4)
{
  __int64 v1;
  __int64 v2;
  __int64 v3;
  __int64 v4;
  __int64 v5;
  unsigned int v6;
  unsigned int v7;
  __int64 v8;
  unsigned __int8 v9;
  __int64 v10;

  if (a1 == 0) {
    UNRECOVERED();
  }
  v1 = (*(code *)qword_7ff765a995e8)(0, 0, 0xf003f, a4);
  if (v1 == 0) {
    return 0;
  }
  v2 = (*(code *)qword_7ff765a995c8)(v1, a1, 0xf01ff);
  if (v2 != 0) {
    UNRECOVERED();
  }
  v3 = (*(code *)qword_7ff765a995f8)(v1, a1, a1, 0xf01ff, 1LL, 3LL, 1LL, a2, 0LL, 0LL, 0LL, 0LL);
  if (v3 != 0) {
    (*(code *)qword_7ff765a995f0)(v3, 0, 0, 0, 1LL, 3LL, 1LL, a2, 0LL, 0LL, 0LL, 0LL);
  }
  v4 = (*(code *)qword_7ff765a995c8)(v1, a1, 0xf01ff, 0, 1LL, 3LL, 1LL, a2, 0LL, 0LL, 0LL, 0LL);
  if (v4 != 0) {
    v5 = (*(code *)qword_7ff765a995d8)(v4, 0, 0, 0, 1LL, 3LL, 1LL, a2, 0LL, 0LL, 0LL, 0LL);
    if ((int)v5 == 0) {
      (*(code *)qword_7ff765a6f010)(0, 0, 0, 0, 1LL, 3LL, 1LL, a2, 0LL, 0LL, 0LL, 0LL);
    }
    (*(code *)qword_7ff765a995f0)(v4, 0, 0, 0, 1LL, 3LL, 1LL, a2, 0LL, 0LL, 0LL, 0LL);
  }
  if (a4 == (__int64 *)0x0) {
    v6 = 1;
    v7 = 3;
    v8 = 1;
    v9 = 0;
  }
  else {
    v10 = (*(code *)qword_7ff765a99600)(a3, 0xc0000000LL, 0, 0, 3LL, 128LL, 0LL, a2, 0LL, 0LL, 0LL, 0LL);
    *a4 = v10;
    v6 = 3;
    v7 = 128;
    v8 = 0;
    v9 = v10 != -1;
  }
  (*(code *)qword_7ff765a995f0)(v1, 0, 0, 0,(unsigned __int64)v6,(unsigned __int64)v7, v8, a2, 0LL, 0LL, 0LL, 0LL);
  return v9;
}

// function at 0x2370, read from the machine it runs on
// a way not written: code nobody can read, at 0x2508
// a way not written: code nobody can read, at 0x24ee

__int64 sub_7ff765a62370(_QWORD a1, _QWORD a2, _QWORD a3, _QWORD a4)
{
  __int64 *v1;
  __int64 v2;
  __int64 v3;
  unsigned __int8 v4;
  unsigned __int8 *v5;
  unsigned int v6;
  __int64 v7;
  int v8;
  _BYTE var_148 [328];
  __int64 local_res20;

  // how many arguments the function at 0x7ff765a61610 takes could not be read: it is given what the registers hold
  // how many arguments the function at 0x7ff765a61984 takes could not be read: it is given what the registers hold
  // how many arguments the function at 0x7ff765a63d00 takes could not be read: it is given what the registers hold
  v1 = (__int64 *)((__int64)var_148 + 0x48);
  local_res20 = 0;
  sub_7ff765a63d00(var_148, 0, 112, a4);
  *(__int64 *)((__int64)var_148 + 0x70) = 0;
  *(__int64 *)((__int64)var_148 + 0x78) = 0;
  *(__int64 *)((__int64)var_148 + 0x80) = 0;
  *(__int64 *)((__int64)var_148 + 0x88) = 0;
  v2 = sub_7ff765a64e80(a2, 1, 0);
  if (v2 == 0) {
    UNRECOVERED();
  }
  v3 = sub_7ff765a64e80(a3, 1, 0);
  if (v3 == 0) {
    v4 = 0;
  }
  else {
    *(int *)((__int64)var_148 + 0x50) = 0x6a09e667;
    *(int *)((__int64)var_148 + 0x54) = -0x4498517b;
    *(int *)((__int64)var_148 + 0x58) = 0x3c6ef372;
    *(int *)((__int64)var_148 + 0x5c) = -0x5ab00ac6;
    *(int *)((__int64)var_148 + 0x60) = 0x510e527f;
    *(int *)((__int64)var_148 + 0x64) = -0x64fa9774;
    *(int *)((__int64)var_148 + 0x68) = 0x1f83d9ab;
    *(int *)((__int64)var_148 + 0x6c) = 0x5be0cd19;
    v5 = (_BYTE *)&byte_7ff765a96360;
    v6 = *(int *)((__int64)var_148 + 0x40);
    while (true) {
      if (-(__int64)v5 == -(__int64)&unk_7ff765a963a1) {
        sub_7ff765a61984(var_148,(__int64)var_148 + 0x70, 0, 0);
        sub_7ff765a61010((__int64)var_148 + 0x90,(__int64)var_148 + 0x70, 0,&local_res20);
        sub_7ff765a614ec((__int64)var_148 + 0x90, a1, v2, a2);
        v7 = sub_7ff765a61610(v2, a2, v3, 0);
        v4 = v7 != 0;
        break;
      }
      *(_BYTE *)((unsigned __int64)v6 + (__int64)var_148) = *v5;
      v8 = *(int *)((__int64)var_148 + 0x40);
      *(int *)((__int64)var_148 + 0x40) = v8 + 1;
      if (v8 == 63) {
        sub_7ff765a617c4(var_148, var_148);
        *(__int64 *)((__int64)var_148 + 0x48) = *v1 + 512;
        *(int *)((__int64)var_148 + 0x40) = 0;
        v6 = 0;
      }
      else {
        v6 = v8 + 1;
      }
      v5++;
    }
  }
  sub_7ff765a63d00(v2, 0, a2, 0);
  sub_7ff765a648d8(v2, 0, 0);
  if (v4 == 0) {
    UNRECOVERED();
  }
  return v3;
}

// function at 0x2ed8, read from the machine it runs on

__int64 sub_7ff765a62ed8(_QWORD a1, _QWORD a2)
{
  __int64 v1;
  __int64 v2;
  unsigned int v3;
  unsigned __int8 v4;
  __int64 v5;

  // how many arguments the function at 0x7ff765a643f0 takes could not be read: it is given what the registers hold
  v1 = (*(code *)qword_7ff765a6f030)(a1, 0xc0000000LL, 3, 0, 2LL, 4LL, 0LL);
  if (v1 == -1) {
    return 0;
  }
  v2 = (*(code *)qword_7ff765a6f068)(v1, 0, 4, 0, 10576LL, 0LL, 0LL);
  if (v2 == 0) {
    v3 = 10576;
    v4 = 0;
  }
  else {
    v5 = (*(code *)qword_7ff765a6f070)(v2, 6, 0, 0, 0LL, 0LL, 0LL);
    if (v5 == 0) {
      v4 = 0;
    }
    else {
      sub_7ff765a643f0(v5, a2, 10576, 0);
      (*(code *)qword_7ff765a6f060)(v5, 0, 10576, 0, 0LL, 0LL, 0LL);
      v4 = 1;
    }
    (*(code *)qword_7ff765a6f038)(v2, 0, 0, 0, 0LL, 0LL, 0LL);
    v3 = 0;
  }
  (*(code *)qword_7ff765a6f038)(v1, 0, 0, 0,(unsigned __int64)v3, 0LL, 0LL);
  return v4;
}

// function at 0x2fb8, read from the machine it runs on
// a way not written: code nobody can read, at 0x32d3
// a way not written: code nobody can read, at 0x3442
// a way not written: code nobody can read, at 0x3063
// a way not written: code nobody can read, at 0x301f

__int64 sub_7ff765a62fb8(_QWORD a1, _QWORD a2, _QWORD a3, _QWORD a4)
{
  int *v1;
  __int64 v2;
  __int64 v3;
  __int64 v4;
  __int64 v5;

  // how many arguments the function at 0x7ff765a65bb8 takes could not be read: it is given what the registers hold
  sub_7ff765a65354(1);
  sub_7ff765a65bb8(16384, a2, a3, a4);
  v1 = sub_7ff765a65d7c();
  *v1 = 0;
  if (byte_7ff765a98351 == 0) {
    if (dword_7ff765a995b4 != 0) {
      UNRECOVERED();
    }
    v2 = qword_7ff765a6f350;
    v3 = qword_7ff765a6f358;
    qword_7ff765a98358 = v2;
    qword_7ff765a98360 = v3;
    qword_7ff765a98368 = -1;
    qword_7ff765a98370 = v2;
    qword_7ff765a98378 = v3;
    qword_7ff765a98380 = -1;
    byte_7ff765a98351 = 1;
  }
  if (qword_7ff765a98358 != -1) {
    UNRECOVERED();
  }
  v4 = sub_7ff765a6610c(sub_7ff765a637f4);
  v5 = sub_7ff765a655f8(1,(int)v4 == 0 ? (__int64)sub_7ff765a637f4 : 0, 0, 0);
  if ((int)v5 != 0) {
    UNRECOVERED();
  }
  (*(code *)qword_7ff765a6f0c0)(&byte_7ff765a98390);
  if (dword_7ff765a79004 == 0) {
    UNRECOVERED();
  }
  sub_7ff765a65cdc(0);
  sub_7ff765a65b0c(0, 0, 0, 0);
  return 0;
}

// function at 0x3070, read from the machine it runs on

__int64 sub_7ff765a63070(void)
{

  qword_7ff765a983a0[0] |= 36;
  byte_7ff765a983a8[0] |= 2;
  return 0;
}

// function at 0x3218, read from the machine it runs on
// a way not written: code nobody can read, at 0x3239
// a way not written: code nobody can read, at 0x3129
// a way not written: code nobody can read, at 0x3100
// a way not written: code nobody can read, at 0x31fe
// a way not written: code nobody can read, at 0x32a0
// a way not written: code nobody can read, at 0x4043
// a way not written: code nobody can read, at 0x4048
// a way not written: code nobody can read, at 0x409a
// a way not written: it goes where nobody can say, at 0x5b77

void sub_7ff765a63218(unsigned __int64 a1, unsigned __int64 a2, unsigned __int64 a3, unsigned __int64 a4)
{
  __int64 v1;
  __int64 v2;
  __int64 v3;
  __int64 v4;
  int v5;
  __int64 v6;
  __int64 v7;
  __int64 v8;
  __int64 index;

  // the machine asks the computer it runs on about itself: this is the way it goes on the one of the recording
  // it is taken to find what the run left in the variables of the program at 0x7ff765a79028, 0x7ff765a98341, 0x7ff765a98350, 0x7ff765a983b5, and leaves that there itself
  // what it leaves in the variables of the program at 0x7ff765a79008, 0x7ff765a79020, 0x7ff765a79030, 0x7ff765a98350, 0x7ff765a983b0, 0x7ff765a98438 and 1 more is not said: nobody read it in the run
  // how many arguments the function at 0x7ff765a6422c takes could not be read: it is given what the registers hold
  // how many arguments the function at 0x7ff765a64304 takes could not be read: it is given what the registers hold
  // how many arguments the function at 0x7ff765a64358 takes could not be read: it is given what the registers hold
  // the parameters after the first 0 are for the way not written: what it reads there could not be told apart
  byte_7ff765a983b4[0] |= 2;
  v1 = sub_7ff765a64358(&byte_7ff765a98440, 4000, 0, 2);
  if ((int)v1 == 0) {
    UNRECOVERED();
  }
  v2 = sub_7ff765a6422c(&byte_7ff765a63f0c, 0, 0, 0);
  if ((int)v2 == -1) {
    UNRECOVERED();
  }
  v3 = sub_7ff765a64304((int)v2,&byte_7ff765a983c0, 0, 0);
  if ((int)v3 == 0) {
    UNRECOVERED();
  }
  v4 = sub_7ff765a66320();
  if ((unsigned __int8)v4 == 0) {
    UNRECOVERED();
  }
  if (dword_7ff765a995b4 != 0) {
    UNRECOVERED();
  }
  v5 = dword_7ff765a98340;
  if (v5 == 1) {
    UNRECOVERED();
  }
  if (v5 != 0) {
    UNRECOVERED();
  }
  dword_7ff765a98340 = 1;
  v6 = sub_7ff765a65b78(&byte_7ff765a6f2d0,&byte_7ff765a6f300);
  if ((int)v6 != 0) {
    UNRECOVERED();
  }
  v7 = (__int64)&qword_7ff765a6f2b0;
  v8 = (__int64)&unk_7ff765a6f2c8;
  for (index = 0; index != 3; index++) {
    if (qword_7ff765a6f2b0[index] != 0) {
      (*(code *)qword_7ff765a6f298)(v7, v8);
      v7 = 0;
      v8 = 0;
    }
  }
  UNRECOVERED();
}

// function at 0x322c, read from the machine it runs on
// a way not written: code nobody can read, at 0x3239

__int64 sub_7ff765a6322c(unsigned __int64 a1, unsigned __int64 a2, unsigned __int64 a3, unsigned __int64 a4)
{

  // the parameters after the first 0 are for the way not written: what it reads there could not be told apart
  if (dword_7ff765a995b4 == 0) {
    return 0;
  }
  UNRECOVERED();
}

// function at 0x3268, read from the machine it runs on
// a way not written: code nobody can read, at 0x414e
// a way not written: code nobody can read, at 0x41de
// a way not written: code nobody can read, at 0x4171
// a way not written: code nobody can read, at 0x420d
// a way not written: code nobody can read, at 0x409a
// a way not written: code nobody can read, at 0x4205
// a way not written: code nobody can read, at 0x32a0
// a way not written: code nobody can read, at 0x4043
// a way not written: code nobody can read, at 0x4048

__int64 sub_7ff765a63268(int a1, unsigned __int64 a2, unsigned __int64 a3, unsigned __int64 a4)
{
  unsigned __int64 v1;
  __int64 v2;
  __int64 v3;
  __int64 v4;
  __int64 v5;
  __int64 v6;
  __int64 v7;
  __int64 v8;
  __int64 v9;
  __int64 v10;
  __int64 v11;
  __int64 v12;
  __int64 v13;

  // the machine asks the computer it runs on about itself: this is the way it goes on the one of the recording
  // it is taken to find what the run left in the variables of the program at 0x7ff765a70128, 0x7ff765a701e8, and leaves that there itself
  // how many arguments the function at 0x7ff765a64304 takes could not be read: it is given what the registers hold
  // how many arguments the function at 0x7ff765a64358 takes could not be read: it is given what the registers hold
  // the parameters after the first 1 are for the way not written: what it reads there could not be told apart
  byte_7ff765a98350 = (unsigned __int8)(a1 == 0 ? 1 : (char)byte_7ff765a98350);
  (*(int *)&byte_7ff765a983b4) |= 2;
  dword_7ff765a79008 = 2;
  dword_7ff765a7900c = 6;
  v1 = _xgetbv(0);
  if ((v1 & 2) != 0 && (v1 & 4) != 0) {
    dword_7ff765a79008 = 5;
    dword_7ff765a7900c = 46;
  }
  v2 = sub_7ff765a64358(&byte_7ff765a98440, 4000, 0, 2);
  if ((int)v2 == 0) {
    UNRECOVERED();
  }
  dword_7ff765a98468++;
  v3 = unk_7ff765a984f0[0];
  if (v3 == -1) {
    UNRECOVERED();
  }
  if (v3 == 0) {
    v4 = qword_7ff765a984d8[0];
    if (v4 == 0) {
      v4 = (*(code *)qword_7ff765a6f160)(&byte_7ff765a70140, 0, 2048,&byte_7ff765a701f0);
      if (v4 == 0) {
        UNRECOVERED();
      }
      v5 = qword_7ff765a984d8[0];
      qword_7ff765a984d8[0] = v4;
      if (v5 != 0) {
        UNRECOVERED();
      }
      v6 = 0;
      v7 = 0;
    }
    else {
      if (v4 == -1) {
        UNRECOVERED();
      }
      v6 = (__int64)&dword_7ff765a701e8;
      v7 = (__int64)&byte_7ff765a701f0;
    }
    v8 = (*(code *)qword_7ff765a6f020)(v4,&byte_7ff765a701f0, v6, v7);
    if (v8 == 0) {
      UNRECOVERED();
    }
    unk_7ff765a984f0[0] = v8;
    v9 = 0;
    v10 = 0;
  }
  else {
    v9 = (__int64)&byte_7ff765a701f0;
    v10 = (__int64)&dword_7ff765a701e8;
  }
  v11 = (*(code *)qword_7ff765a6f298)(&byte_7ff765a63f0c, v9, v10, v9);
  dword_7ff765a79030 = (int)v11;
  if ((int)v11 == -1) {
    UNRECOVERED();
  }
  v12 = sub_7ff765a64304((int)v11,&byte_7ff765a983c0, 0, 0);
  if ((int)v12 == 0) {
    UNRECOVERED();
  }
  dword_7ff765a98438 = -2;
  v13 = sub_7ff765a66320();
  if ((unsigned __int8)v13 == 0) {
    UNRECOVERED();
  }
  return (unsigned __int64)v13 & 0xffffffffffffff00ULL | (unsigned __int64)1;
}

// function at 0x32b4, read from the machine it runs on
// a way not written: code nobody can read, at 0x32d3
// a way not written: code nobody can read, at 0x3334

__int64 sub_7ff765a632b4(int a1, unsigned __int64 a2, unsigned __int64 a3, unsigned __int64 a4)
{
  __int64 v1;
  __int64 v2;

  // the parameters after the first 1 are for the way not written: what it reads there could not be told apart
  if (byte_7ff765a98351 != 0) {
    return 1;
  }
  if (a1 != 0 && a1 != 1) {
    UNRECOVERED();
  }
  if (dword_7ff765a995b4 != 0) {
    UNRECOVERED();
  }
  v1 = qword_7ff765a6f350;
  v2 = qword_7ff765a6f358;
  qword_7ff765a98358 = v1;
  qword_7ff765a98360 = v2;
  qword_7ff765a98368 = -1;
  qword_7ff765a98370 = v1;
  qword_7ff765a98378 = v2;
  qword_7ff765a98380 = -1;
  byte_7ff765a98351 = 1;
  return -255;
}

// function at 0x3428, read from the machine it runs on
// a way not written: code nobody can read, at 0x3442

__int64 sub_7ff765a63428(__int64 a1, unsigned __int64 a2, unsigned __int64 a3, unsigned __int64 a4)
{

  // the parameters after the first 1 are for the way not written: what it reads there could not be told apart
  if (qword_7ff765a98358 == -1) {
    return (int)sub_7ff765a6610c(a1) == 0 ? a1 : 0;
  }
  UNRECOVERED();
}

// function at 0x3464, read from the machine it runs on

void sub_7ff765a63464(_QWORD a1, _QWORD a2, _QWORD a3, _QWORD a4)
{

  // in the run, nobody used what it leaves in rax or xmm0 when it comes back: it is not said here
  // how many arguments the function at 0x7ff765a63428 takes could not be read: it is given what the registers hold
  sub_7ff765a63428(a1, a2, a3, a4);
  return;
}

// function at 0x347c, read from the machine it runs on
// a way not written: code nobody can read, at 0x349f

void sub_7ff765a6347c(unsigned __int64 a1, unsigned __int64 a2, unsigned __int64 a3, unsigned __int64 a4)
{
  unsigned __int64 v1;

  // in the run, nobody used what it leaves in rax or xmm0 when it comes back: it is not said here
  // the parameters after the first 0 are for the way not written: what it reads there could not be told apart
  v1 = qword_7ff765a79028;
  if (v1 == 0x2b992ddfa232LL) {
    UNRECOVERED();
  }
  qword_7ff765a79020 = ~v1;
  return;
}

// function at 0x3528, read from the machine it runs on

__int64 sub_7ff765a63528(void)
{

  return 0;
}

// function at 0x352c, read from the machine it runs on

__int64 sub_7ff765a6352c(void)
{

  return 1;
}

// function at 0x3534, read from the machine it runs on

__int64 sub_7ff765a63534(void)
{

  return 16384;
}

// function at 0x353c, read from the machine it runs on

void sub_7ff765a6353c(_QWORD a1, _QWORD a2, _QWORD a3, _QWORD a4)
{

  // in the run, nobody used what it leaves in rax or xmm0 when it comes back: it is not said here
  (*(code *)qword_7ff765a6f0c0)(&byte_7ff765a98390, a2, a3, a4);
  return;
}

// function at 0x354c, read from the machine it runs on

__int64 sub_7ff765a6354c(void)
{

  return 1;
}

// function at 0x3550, read from the machine it runs on

void sub_7ff765a63550(void)
{

  return;
}

// function at 0x3554, read from the machine it runs on

__int64 sub_7ff765a63554(void)
{

  return (__int64)&qword_7ff765a983a0;
}

// function at 0x355c, read from the machine it runs on

__int64 sub_7ff765a6355c(void)
{

  return (__int64)&byte_7ff765a983a8;
}

// function at 0x3564, read from the machine it runs on

void sub_7ff765a63564(void)
{
  __int64 *v1;
  __int64 *v2;

  // in the run, nobody used what it leaves in rax or xmm0 when it comes back: it is not said here
  v1 = sub_7ff765a63554();
  *v1 |= 36;
  v2 = sub_7ff765a6355c();
  *v2 |= 2;
  return;
}

// function at 0x3580, read from the machine it runs on

__int64 sub_7ff765a63580(void)
{

  return dword_7ff765a79004 == 0;
}

// function at 0x36f0, read from the machine it runs on

__int64 sub_7ff765a636f0(void)
{

  return sub_7ff765a63528();
}

// function at 0x374c, read from the machine it runs on

__int64 sub_7ff765a6374c(_QWORD a1, _QWORD a2, _QWORD a3, _QWORD a4)
{

  return (*(code *)qword_7ff765a6f0f0)(&byte_7ff765a6375c, a2, a3, a4);
}

// function at 0x37b8, read from the machine it runs on

void sub_7ff765a637b8(void)
{

  return;
}

// function at 0x3830, read from the machine it runs on

__int64 sub_7ff765a63830(void)
{

  // the machine asks the computer it runs on about itself: this is the way it goes on the one of the recording
  // it is taken to find what the run left in the variables of the program at 0x7ff765a983b5, and leaves that there itself
  // what it leaves in the variables of the program at 0x7ff765a79008, 0x7ff765a983b0 is not said: nobody read it in the run
  byte_7ff765a983b4[0] |= 2;
  return 0;
}

// function at 0x39d4, read from the machine it runs on

__int64 sub_7ff765a639d4(void)
{

  return dword_7ff765a995b4 != 0;
}

// function at 0x3bec, read from the machine it runs on
// a way not written: code nobody can read, at 0x414e
// a way not written: code nobody can read, at 0x41de
// a way not written: code nobody can read, at 0x4171
// a way not written: code nobody can read, at 0x420d
// a way not written: code nobody can read, at 0x4205
// a way not written: code nobody can read, at 0x409a
// a way not written: code nobody can read, at 0x4048
// a way not written: code nobody can read, at 0x4043

static __int64 part1_FUN_7ff765a63bec(__int64 a1, unsigned int a2, __int64 *a3)
{
  __int64 v1;
  __int64 v2;
  __int64 v3;

  if (a1 == 0) {
    UNRECOVERED();
  }
  v1 = _InterlockedExchange64((__int64 *)&qword_7ff765a984d8[a2], a1);
  if (v1 != 0) {
    UNRECOVERED();
  }
  v2 = 0;
  v3 = 0;
  *a3 = v3;
  return v2;
}


__int64 sub_7ff765a63bec(unsigned __int64 a1, unsigned __int64 a2, unsigned __int64 a3, unsigned __int64 a4)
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
  v1 = unk_7ff765a98510;
  if (v1 == -1) {
    UNRECOVERED();
  }
  if (v1 == 0) {
    v2 = dword_7ff765a70240[0];
    v3 = qword_7ff765a984d8[v2];
    if (v3 == 0) {
      v3 = (*(code *)qword_7ff765a6f160)(qword_7ff765a70130, 0, 2048,&byte_7ff765a70248);
      v4 = part1_FUN_7ff765a63bec(v3, v2,&v5);
    }
    else {
      if (v3 == -1) {
        UNRECOVERED();
      }
      v4 = (__int64)&dword_7ff765a70240;
      v5 = (__int64)&byte_7ff765a70248;
    }
    v6 = (*(code *)qword_7ff765a6f020)(v3,&byte_7ff765a70248, v4, v5);
    if (v6 == 0) {
      UNRECOVERED();
    }
    _InterlockedExchange64((__int64 *)&unk_7ff765a98510, v6);
    v7 = 0;
  }
  else {
    v7 = (__int64)&byte_7ff765a70248;
  }
  v8 = (*(code *)qword_7ff765a6f298)(&byte_7ff765a98440, 4000, 0, v7);
  if ((int)v8 == 0) {
    UNRECOVERED();
  }
  dword_7ff765a98468++;
  v9 = unk_7ff765a984f0[0];
  if (v9 == -1) {
    UNRECOVERED();
  }
  if (v9 == 0) {
    v10 = dword_7ff765a701e8[0];
    v11 = qword_7ff765a984d8[v10];
    if (v11 == 0) {
      v11 = (*(code *)qword_7ff765a6f160)((*(__int64 *)&off_7ff765a70128), 0, 2048,&byte_7ff765a701f0);
      v12 = part1_FUN_7ff765a63bec(v11, v10,&v13);
    }
    else {
      if (v11 == -1) {
        UNRECOVERED();
      }
      v12 = (__int64)&dword_7ff765a701e8;
      v13 = (__int64)&byte_7ff765a701f0;
    }
    v14 = (*(code *)qword_7ff765a6f020)(v11,&byte_7ff765a701f0, v12, v13);
    if (v14 == 0) {
      UNRECOVERED();
    }
    _InterlockedExchange64((__int64 *)&unk_7ff765a984f0, v14);
    v15 = 0;
    v16 = 0;
  }
  else {
    v15 = (__int64)&byte_7ff765a701f0;
    v16 = (__int64)&dword_7ff765a701e8;
  }
  v17 = (*(code *)qword_7ff765a6f298)(&byte_7ff765a63f0c, v15, v16, v15);
  dword_7ff765a79030 = (int)v17;
  if ((int)v17 == -1) {
    UNRECOVERED();
  }
  v18 = unk_7ff765a98508;
  if (v18 == -1) {
    UNRECOVERED();
  }
  if (v18 == 0) {
    v19 = dword_7ff765a70228[0];
    v20 = qword_7ff765a984d8[v19];
    if (v20 == 0) {
      v20 = (*(code *)qword_7ff765a6f160)((*(__int64 *)&off_7ff765a70128), 0, 2048,&byte_7ff765a70230);
      v21 = part1_FUN_7ff765a63bec(v20, v19,&v22);
    }
    else {
      if (v20 == -1) {
        UNRECOVERED();
      }
      v21 = (__int64)&dword_7ff765a70228;
      v22 = (__int64)&byte_7ff765a70230;
    }
    v23 = (*(code *)qword_7ff765a6f020)(v20,&byte_7ff765a70230, v21, v22);
    if (v23 == 0) {
      UNRECOVERED();
    }
    _InterlockedExchange64((__int64 *)&unk_7ff765a98508, v23);
    v24 = 0;
    v25 = 0;
  }
  else {
    v24 = (__int64)&dword_7ff765a70228;
    v25 = (__int64)&byte_7ff765a70230;
  }
  v26 = (*(code *)qword_7ff765a6f298)((unsigned __int64)(unsigned int)v17,&byte_7ff765a983c0, v24, v25);
  if ((int)v26 == 0) {
    UNRECOVERED();
  }
  dword_7ff765a98438 = -2;
  return (unsigned __int64)v26 & 0xffffffffffffff00ULL | (unsigned __int64)1;
}

// function at 0x3d00, read from the machine it runs on
// a way not written: code nobody can read, at 0x3d49
// a way not written: code nobody can read, at 0x3e10

void sub_7ff765a63d00(_BYTE *a1, unsigned __int8 a2, unsigned __int64 a3, unsigned __int64 a4)
{
  __int64 v1;
  unsigned __int64 v2;
  __int64 v3;
  unsigned __int64 v4;
  unsigned __int8 *v5;
  unsigned __int64 v6;
  __int64 v7;
  unsigned __int64 v8;

  // in the run, nobody used what it leaves in rax or xmm0 when it comes back: it is not said here
  // the parameters after the first 3 are for the way not written: what it reads there could not be told apart
  if (a3 < 17) {
    UNRECOVERED();
  }
  if (a3 < 129) {
    v1 = (__int64)(a3 >> 4);
    if (v1 != 0) {
      while (true) {
        v2 = (unsigned __int64)a2 * 0x101010101010101LL;
        v3 = (__int64)CONCAT71(CONCAT61(CONCAT51((unsigned __int64)(unsigned __int16)(v2 >> 8) | (unsigned __int64)a2 * 0x101010101 & 0xffff0000 | (unsigned __int64)a2 * 0x101010100 & 0xff00000000,(unsigned __int8)(v2 >> 8)), a2), a2);
        *(__int64 *)a1 = v3;
        v4 = (unsigned __int64)(unsigned __int8)(v2 >> 32) | v2 >> 24 & 0xffff00 | v2 >> 16 & 0xffff000000ULL;
        *(__int64 *)(a1 + 8) = v4 | v2 >> 8 & 0xffff0000000000ULL | v2 & 0xff00000000000000ULL;
        a1 += 16;
        if (v1 == 1) {
          break;
        }
        v1--;
      }
    }
    if ((a3 & 0xf) == 0) {
      return;
    }
    v5 = a1 + (a3 & 0xf);
    v6 = (unsigned __int64)a2 * 0x101010101010101LL;
    v7 = (__int64)CONCAT71(CONCAT61(CONCAT51((unsigned __int64)(unsigned __int16)(v6 >> 8) | (unsigned __int64)a2 * 0x101010101 & 0xffff0000 | (unsigned __int64)a2 * 0x101010100 & 0xff00000000,(unsigned __int8)(v6 >> 8)), a2), a2);
    *(__int64 *)(v5 - 16) = v7;
    v8 = (unsigned __int64)(unsigned __int8)(v6 >> 32) | v6 >> 24 & 0xffff00 | v6 >> 16 & 0xffff000000ULL;
    *(__int64 *)(v5 - 8) = v8 | v6 >> 8 & 0xffff0000000000ULL | v6 & 0xff00000000000000ULL;
    return;
  }
  if ((unsigned __int8)(byte_7ff765a983b4[0] & 2) == 0) {
    UNRECOVERED();
  }
  memset(a1,(unsigned int)a2, a3);
  return;
}

// function at 0x4008, read from the machine it runs on
// a way not written: code nobody can read, at 0x414e
// a way not written: code nobody can read, at 0x41de
// a way not written: code nobody can read, at 0x4171
// a way not written: code nobody can read, at 0x420d
// a way not written: code nobody can read, at 0x4205
// a way not written: code nobody can read, at 0x4048
// a way not written: code nobody can read, at 0x4043

__int64 sub_7ff765a64008(unsigned __int64 a1, unsigned __int64 a2, unsigned __int64 a3, unsigned __int64 a4)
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
  v1 = unk_7ff765a984f0[0];
  if (v1 == -1) {
    UNRECOVERED();
  }
  if (v1 == 0) {
    v2 = dword_7ff765a701e8[0];
    v3 = qword_7ff765a984d8[v2];
    if (v3 == 0) {
      v3 = (*(code *)qword_7ff765a6f160)((*(__int64 *)&off_7ff765a70128), 0, 2048,&byte_7ff765a701f0);
      if (v3 == 0) {
        UNRECOVERED();
      }
      v4 = _InterlockedExchange64((__int64 *)&qword_7ff765a984d8[v2], v3);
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
      v5 = (__int64)&dword_7ff765a701e8;
      v6 = (__int64)&byte_7ff765a701f0;
    }
    v7 = (*(code *)qword_7ff765a6f020)(v3,&byte_7ff765a701f0, v5, v6);
    if (v7 == 0) {
      UNRECOVERED();
    }
    _InterlockedExchange64((__int64 *)&unk_7ff765a984f0, v7);
    v8 = 0;
    v9 = 0;
  }
  else {
    v8 = (__int64)&byte_7ff765a701f0;
    v9 = (__int64)&dword_7ff765a701e8;
  }
  v10 = (*(code *)qword_7ff765a6f298)(&byte_7ff765a63f0c, v8, v9, v8);
  dword_7ff765a79030 = (int)v10;
  if ((int)v10 == -1) {
    UNRECOVERED();
  }
  v11 = unk_7ff765a98508;
  if (v11 == -1) {
    UNRECOVERED();
  }
  if (v11 == 0) {
    v12 = dword_7ff765a70228[0];
    v13 = qword_7ff765a984d8[v12];
    if (v13 == 0) {
      v13 = (*(code *)qword_7ff765a6f160)((*(__int64 *)&off_7ff765a70128), 0, 2048,&byte_7ff765a70230);
      if (v13 == 0) {
        UNRECOVERED();
      }
      v14 = _InterlockedExchange64((__int64 *)&qword_7ff765a984d8[v12], v13);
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
      v15 = (__int64)&dword_7ff765a70228;
      v16 = (__int64)&byte_7ff765a70230;
    }
    v17 = (*(code *)qword_7ff765a6f020)(v13,&byte_7ff765a70230, v15, v16);
    if (v17 == 0) {
      UNRECOVERED();
    }
    _InterlockedExchange64((__int64 *)&unk_7ff765a98508, v17);
    v18 = 0;
    v19 = 0;
  }
  else {
    v18 = (__int64)&dword_7ff765a70228;
    v19 = (__int64)&byte_7ff765a70230;
  }
  v20 = (*(code *)qword_7ff765a6f298)((unsigned __int64)(unsigned int)v10,&byte_7ff765a983c0, v18, v19);
  if ((int)v20 == 0) {
    UNRECOVERED();
  }
  dword_7ff765a98438 = -2;
  return (unsigned __int64)v20 & 0xffffffffffffff00ULL | (unsigned __int64)1;
}

// function at 0x4074, read from the machine it runs on
// a way not written: code nobody can read, at 0x414e
// a way not written: code nobody can read, at 0x41de
// a way not written: code nobody can read, at 0x4171
// a way not written: code nobody can read, at 0x420d
// a way not written: code nobody can read, at 0x4205
// a way not written: code nobody can read, at 0x409a

__int64 sub_7ff765a64074(unsigned __int64 a1, unsigned __int64 a2, unsigned __int64 a3, unsigned __int64 a4)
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
  v1 = unk_7ff765a98510;
  if (v1 == -1) {
    UNRECOVERED();
  }
  if (v1 == 0) {
    v2 = dword_7ff765a70240[0];
    v3 = qword_7ff765a984d8[v2];
    if (v3 == 0) {
      v3 = (*(code *)qword_7ff765a6f160)(off_7ff765a70128[v2], 0, 2048,&byte_7ff765a70248);
      if (v3 == 0) {
        UNRECOVERED();
      }
      v4 = _InterlockedExchange64((__int64 *)&qword_7ff765a984d8[v2], v3);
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
      v5 = (__int64)&dword_7ff765a70240;
      v6 = (__int64)&byte_7ff765a70248;
    }
    v7 = (*(code *)qword_7ff765a6f020)(v3,&byte_7ff765a70248, v5, v6);
    if (v7 == 0) {
      UNRECOVERED();
    }
    _InterlockedExchange64((__int64 *)&unk_7ff765a98510, v7);
    v8 = 0;
  }
  else {
    v8 = (__int64)&byte_7ff765a70248;
  }
  v9 = (*(code *)qword_7ff765a6f298)(&byte_7ff765a98440, 4000, 0, v8);
  if ((int)v9 == 0) {
    UNRECOVERED();
  }
  dword_7ff765a98468++;
  return (unsigned __int64)v9 & 0xffffffffffffff00ULL | (unsigned __int64)1;
}

// function at 0x40e0, read from the machine it runs on
// a way not written: code nobody can read, at 0x414e
// a way not written: code nobody can read, at 0x41de
// a way not written: code nobody can read, at 0x4171
// a way not written: code nobody can read, at 0x4205
// a way not written: code nobody can read, at 0x420d

__int64 sub_7ff765a640e0(unsigned int a1, _QWORD a2, int *a3, void *a4)
{
  __int64 v1;
  unsigned int v2;
  __int64 v3;
  __int64 v4;
  __int64 v5;

  v1 = unk_7ff765a984f0[a1];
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
  v3 = qword_7ff765a984d8[v2];
  if (v3 == 0) {
    v3 = (*(code *)qword_7ff765a6f160)(off_7ff765a70128[v2], 0, 2048, a4);
    if (v3 == 0) {
      UNRECOVERED();
    }
    v4 = _InterlockedExchange64((__int64 *)&qword_7ff765a984d8[v2], v3);
    if (v4 != 0) {
      UNRECOVERED();
    }
    a3 = (int *)0x0;
    a4 = (void *)0x0;
  }
  else if (v3 == -1) {
    UNRECOVERED();
  }
  v5 = (*(code *)qword_7ff765a6f020)(v3, a2, a3, a4);
  if (v5 == 0) {
    UNRECOVERED();
  }
  _InterlockedExchange64((__int64 *)&unk_7ff765a984f0[a1], v5);
  return v5;
}

// function at 0x422c, read from the machine it runs on
// a way not written: code nobody can read, at 0x4265

__int64 sub_7ff765a6422c(_QWORD a1, unsigned __int64 a2, unsigned __int64 a3, unsigned __int64 a4)
{
  __int64 v1;

  // the parameters after the first 1 are for the way not written: what it reads there could not be told apart
  v1 = sub_7ff765a640e0(0,&byte_7ff765a701f0,&dword_7ff765a701e8,&byte_7ff765a701f0);
  if (v1 == 0) {
    UNRECOVERED();
  }
  return (*(code *)qword_7ff765a6f298)(a1);
}

// function at 0x4304, read from the machine it runs on
// a way not written: code nobody can read, at 0x4344

__int64 sub_7ff765a64304(unsigned int a1, _QWORD a2, unsigned __int64 a3, unsigned __int64 a4)
{
  __int64 v1;

  // the parameters after the first 2 are for the way not written: what it reads there could not be told apart
  v1 = sub_7ff765a640e0(3,&byte_7ff765a70230,&dword_7ff765a70228,&byte_7ff765a70230);
  if (v1 == 0) {
    UNRECOVERED();
  }
  return (*(code *)qword_7ff765a6f298)((unsigned __int64)a1, a2);
}

// function at 0x4358, read from the machine it runs on
// a way not written: code nobody can read, at 0x43a3

__int64 sub_7ff765a64358(_QWORD a1, unsigned int a2, unsigned int a3, unsigned __int64 a4)
{
  __int64 v1;

  // the parameters after the first 3 are for the way not written: what it reads there could not be told apart
  v1 = sub_7ff765a640e0(4,&byte_7ff765a70248,&dword_7ff765a70240,&byte_7ff765a70248);
  if (v1 == 0) {
    UNRECOVERED();
  }
  return (*(code *)qword_7ff765a6f298)(a1,(unsigned __int64)a2,(unsigned __int64)a3);
}

// function at 0x43f0, read from the machine it runs on
// a way not written: code nobody can read, at 0x46f0
// a way not written: code nobody can read, at 0x4430
// a way not written: code nobody can read, at 0x4450
// a way not written: code nobody can read, at 0x4580
// a way not written: code nobody can read, at 0x4630

void sub_7ff765a643f0(unsigned __int64 a1, unsigned __int64 a2, unsigned __int64 a3, unsigned __int64 a4)
{

  // in the run, nobody used what it leaves in rax or xmm0 when it comes back: it is not said here
  // the parameters after the first 3 are for the way not written: what it reads there could not be told apart
  // no call of it is known and it sets rdx before it returns: a second value it may give back is not written
  if (a3 < 17) {
    UNRECOVERED();
  }
  if (a3 < 33) {
    UNRECOVERED();
  }
  if (a2 < a1 && a1 < a3 + a2) {
    UNRECOVERED();
  }
  if (a3 < 129) {
    UNRECOVERED();
  }
  if ((unsigned __int8)(byte_7ff765a983b4[0] & 2) == 0) {
    UNRECOVERED();
  }
  rep_movsb(a1, a2, a3);
  return;
}

// function at 0x48d8, read from the machine it runs on

void sub_7ff765a648d8(_QWORD a1, _QWORD a2, _QWORD a3)
{

  sub_7ff765a6650c(a1, a2, a3);
  return;
}

// function at 0x48ec, read from the machine it runs on

__int64 sub_7ff765a648ec(_QWORD a1, _QWORD a2, _QWORD a3)
{

  return sub_7ff765a6654c(a1, a2, a3);
}

// function at 0x48f4, read from the machine it runs on
// a way not written: code nobody can read, at 0x4926

void sub_7ff765a648f4(struct_44 *a1, struct_9 *a2, unsigned __int64 a3, unsigned __int64 a4)
{
  __int64 v1;
  __int64 v2;

  // in the run, nobody used what it leaves in rax or xmm0 when it comes back: it is not said here
  // the parameters after the first 2 are for the way not written: what it reads there could not be told apart
  a1->f_18 = 0;
  if (a2 == (struct_9 *)0x0) {
    if (dword_7ff765a98698 != 0) {
      UNRECOVERED();
    }
    v1 = qword_7ff765a791b8[0];
    v2 = qword_7ff765a791c0;
  }
  else {
    v1 = (__int64)a2->f_0;
    v2 = (__int64)a2->f_8;
  }
  a1->f_8 = (struct_10 *)v1;
  a1->f_10 = (struct_10 *)v2;
  return;
}

// function at 0x4b60, read from the machine it runs on
// a way not written: code nobody can read, at 0x4b72

void sub_7ff765a64b60(_QWORD a1, _QWORD a2, _QWORD a3, unsigned __int64 a4)
{

  // in the run, nobody used what it leaves in rax or xmm0 when it comes back: it is not said here
  // the parameters after the first 3 are for the way not written: what it reads there could not be told apart
  if (dword_7ff765a98698 != 0) {
    UNRECOVERED();
  }
  sub_7ff765a64984(a1, a2, a3,&qword_7ff765a791b8);
  return;
}

// function at 0x4b7c, read from the machine it runs on
// a way not written: code nobody can read, at 0x4c27
// a way not written: code nobody can read, at 0x4c08

void sub_7ff765a64b7c(_QWORD a1, int *a2, struct_11 *a3, int *a4)
{
  unsigned __int64 v1;
  __int64 v2;
  __int64 v3;
  __int64 index;

  // in the run, nobody used what it leaves in rax or xmm0 when it comes back: it is not said here
  sub_7ff765a67014(*a2);
  if (byte_7ff765a98530 == 0) {
    _InterlockedExchange((int *)&unk_7ff765a98520, 1);
    if (*(int *)a3->f_0 != 0) {
      UNRECOVERED();
    }
    v1 = qword_7ff765a79028;
    if (qword_7ff765a98528 != ((0 << 64 - (unsigned __int8)(64 - ((int)v1 & 0x3f) & 0x3f) | 0 >> (unsigned __int8)(64 - ((int)v1 & 0x3f) & 0x3f)) ^ v1)) {
      UNRECOVERED();
    }
    sub_7ff765a6611c(&byte_7ff765a986a8);
    if (*(int *)a3->f_0 == 0) {
      v2 = (__int64)&qword_7ff765a6f308;
      v3 = (__int64)&unk_7ff765a6f328;
      for (index = 0; index != 4; index++) {
        if (qword_7ff765a6f308[index] != 0) {
          (*(code *)qword_7ff765a6f298)(v2, v3, 0, 0, a3, sub_7ff765a64c54);
          v2 = 0;
          v3 = 0;
        }
      }
    }
    if (qword_7ff765a6f330[0] != 0) {
      (*(code *)qword_7ff765a6f298)(&qword_7ff765a6f330,&byte_7ff765a6f338, 0, 0, a3, sub_7ff765a64c67);
    }
    if (*(int *)a3->f_8 == 0) {
      byte_7ff765a98530 = 1;
      *(_BYTE *)a3->f_10 = 1;
    }
    sub_7ff765a67068(*a4);
    return;
  }
  sub_7ff765a67068(*a4);
  return;
}

// function at 0x4bb4, read from the machine it runs on
// a way not written: code nobody can read, at 0x4c27
// a way not written: code nobody can read, at 0x4c08

void sub_7ff765a64bb4(struct_12 *a1, unsigned __int64 a2, unsigned __int64 a3, unsigned __int64 a4)
{
  unsigned __int64 v1;
  __int64 v2;
  __int64 v3;
  __int64 index;

  // in the run, nobody used what it leaves in rax or xmm0 when it comes back: it is not said here
  // the parameters after the first 1 are for the way not written: what it reads there could not be told apart
  if (byte_7ff765a98530 != 0) {
    return;
  }
  _InterlockedExchange((int *)&unk_7ff765a98520, 1);
  if (*(int *)a1->f_0 != 0) {
    UNRECOVERED();
  }
  v1 = qword_7ff765a79028;
  if (qword_7ff765a98528 != ((0 << 64 - (unsigned __int8)(64 - ((int)v1 & 0x3f) & 0x3f) | 0 >> (unsigned __int8)(64 - ((int)v1 & 0x3f) & 0x3f)) ^ v1)) {
    UNRECOVERED();
  }
  sub_7ff765a6611c(&byte_7ff765a986a8);
  if (*(int *)a1->f_0 == 0) {
    v2 = (__int64)&qword_7ff765a6f308;
    v3 = (__int64)&unk_7ff765a6f328;
    for (index = 0; index != 4; index++) {
      if (qword_7ff765a6f308[index] != 0) {
        (*(code *)qword_7ff765a6f298)(v2, v3);
        v2 = 0;
        v3 = 0;
      }
    }
  }
  if (qword_7ff765a6f330[0] != 0) {
    (*(code *)qword_7ff765a6f298)(&qword_7ff765a6f330,&byte_7ff765a6f338);
  }
  if (*(int *)a1->f_8 != 0) {
    return;
  }
  byte_7ff765a98530 = 1;
  *(_BYTE *)a1->f_10 = 1;
  return;
}

// function at 0x4d54, read from the machine it runs on
// a way not written: code nobody can read, at 0x4d66
// a way not written: code nobody can read, at 0x4dc6
// a way not written: code nobody can read, at 0x4def
// a way not written: code nobody can read, at 0x4d9d

void sub_7ff765a64d54(__int64 a1, _QWORD a2, _QWORD a3, _QWORD a4)
{
  __int64 v1;
  __int64 v2;
  struct_13 var_20;

  v1 = sub_7ff765a67084(a1, a2, a3, a4);
  if ((int)v1 != 1) {
    UNRECOVERED();
  }
  var_20.f_0 = 0;
  v2 = (*(code *)qword_7ff765a6f188)(0,&byte_7ff765a70268,&var_20, 0,(unsigned __int64)(unsigned int)a1, sub_7ff765a64d95);
  if ((int)v2 != 0) {
    UNRECOVERED();
  }
  if (var_20.f_0 == 0) {
    (*(code *)qword_7ff765a6f178)((unsigned __int64)(unsigned int)a1, 0, 0, 0, var_20.f_18);
    UNRECOVERED();
  }
  UNRECOVERED();
}

// function at 0x4da0, read from the machine it runs on
// a way not written: code nobody can read, at 0x4dc6
// a way not written: code nobody can read, at 0x4def

void sub_7ff765a64da0(a1, a2, a3, a4)
_QWORD a1;
_QWORD a2;
_QWORD a3;
_QWORD a4;

{
  __int64 v1;
  __int64 auStack_res10 [3];

  // in the run, nobody used what it leaves in rax or xmm0 when it comes back: it is not said here
  auStack_res10[0] = 0;
  v1 = (*(code *)qword_7ff765a6f188)(0,&byte_7ff765a70268, auStack_res10, a4);
  if ((int)v1 != 0) {
    UNRECOVERED();
  }
  if (auStack_res10[0] == 0) {
    return;
  }
  UNRECOVERED();
}

// function at 0x4dfc, read from the machine it runs on

void sub_7ff765a64dfc(_QWORD a1)
{

  (*(_QWORD *)&qword_7ff765a98528) = a1;
  return;
}

// function at 0x4e74, read from the machine it runs on
// a way not written: code nobody can read, at 0x4cf8
// a way not written: code nobody can read, at 0x4d41
// a way not written: code nobody can read, at 0x4d66

void sub_7ff765a64e74(unsigned int a1, _QWORD a2, _QWORD a3, _QWORD a4)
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
  struct_16 *v1;
  int v2;
  __int64 v3;
  LocalFrame frame;
  _BYTE auStack_res10 [24];

  // the run never went where it says UNRECOVERED, and the recording does not have what is there
  *(int *)((__int64)auStack_res10 + 8) = 0;
  *(int *)auStack_res10 = 0;
  v1 = (struct_16 *)(*(code *)qword_7ff765a6f108)(0, 0, 0, a4, frame.f_0,*(__int64 *)((__int64)&frame + 8), frame.f_10, frame.f_18, frame.f_20, frame.f_28);
  if (v1 != (struct_16 *)0x0 && v1->f_0 == 23117) {
    v2 = v1->f_3c;
    if (*(int *)(v2 + (__int64)v1) == 17744 && (*(_WORD *)(v2 + (__int64)v1 + 24) == 523 && (*(_DWORD *)(v2 + (__int64)v1 + 132) >= 15 && *(int *)(v2 + (__int64)v1 + 248) != 0))) {
      UNRECOVERED();
    }
  }
  *(_BYTE *)((__int64)auStack_res10 + 0x10) = 0;
  frame.f_10 = (__int64)auStack_res10;
  frame.f_18 = (__int64)auStack_res10 + 8;
  frame.f_20 = (__int64)auStack_res10 + 0x10;
  *(int *)((__int64)&frame + 4) = 2;
  frame.f_8 = 2;
  sub_7ff765a64b7c(&frame,(void *)&frame.f_8,(__int64 *)&frame.f_10,(int *)((__int64)&frame + 4));
  if (*(int *)((__int64)auStack_res10 + 8) != 0) {
    UNRECOVERED();
  }
  v3 = sub_7ff765a67084((unsigned __int64)a1, 0, 0, 0);
  if ((int)v3 == 1) {
    sub_7ff765a64da0((unsigned __int64)a1, 0, 0);
    UNRECOVERED();
  }
  UNRECOVERED();
}

// function at 0x4e80, read from the machine it runs on

__int64 sub_7ff765a64e80(_QWORD a1, _QWORD a2, _QWORD a3)
{

  return sub_7ff765a670c0(a1, a2, a3);
}

// function at 0x5354, read from the machine it runs on

void sub_7ff765a65354(int a1)
{

  dword_7ff765a98534 = a1;
  return;
}

// function at 0x537c, read from the machine it runs on

void sub_7ff765a6537c(_QWORD a1)
{

  qword_7ff765a98538 = a1;
  return;
}

// function at 0x53dc, read from the machine it runs on
// a way not written: code nobody can read, at 0x5480
// a way not written: code nobody can read, at 0x5458
// a way not written: code nobody can read, at 0x549a

void sub_7ff765a653dc(_BYTE *a1, void **a2, unsigned __int8 *a3, struct_18 *a4, __int64 *a5)
{
  unsigned __int8 v1;
  unsigned __int8 v2;
  __int64 v3;

  // in the run, nobody used what it leaves in rax or xmm0 when it comes back: it is not said here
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
      v3 = sub_7ff765a68688(v2);
      if ((int)v3 != 0) {
        UNRECOVERED();
      }
      if (v2 == 0) {
        break;
      }
    }
    a1++;
    if (v1 == 0) {
      if (v2 == ' ') {
        UNRECOVERED();
      }
      v1 = 0;
      if (v2 == 9) {
        UNRECOVERED();
      }
    }
  }
  if (*a1 != 0) {
    UNRECOVERED();
  }
  if (a2 != (void **)0x0) {
    *a2 = (void *)0x0;
  }
  a4->f_0++;
  return;
}

// function at 0x5598, read from the machine it runs on
// a way not written: code nobody can read, at 0x55b0

__int64 sub_7ff765a65598(unsigned __int64 a1, unsigned __int64 a2, unsigned __int64 a3, unsigned __int64 a4)
{

  // the parameters after the first 3 are for the way not written: what it reads there could not be told apart
  if (a1 >= 0x1fffffffffffffffULL) {
    UNRECOVERED();
  }
  if (a2 >= 0xffffffffffffffffULL / a3) {
    UNRECOVERED();
  }
  if (a2 * a3 < ~(a1 << 3)) {
    return sub_7ff765a670c0((a1 << 3) + a2 * a3, 1, a3);
  }
  UNRECOVERED();
}

// function at 0x55f8, read from the machine it runs on
// a way not written: code nobody can read, at 0x5620
// a way not written: code nobody can read, at 0x56fe
// a way not written: code nobody can read, at 0x56ae
// a way not written: code nobody can read, at 0x566b

__int64 sub_7ff765a655f8(__int64 a1, _QWORD a2, _QWORD a3, _QWORD a4)
{
  unsigned __int8 *v1;
  __int64 v2;
  __int64 v3;
  _BYTE auStack_res18 [16];

  // how many arguments the function at 0x7ff765a65598 takes could not be read: it is given what the registers hold
  if ((int)a1 == 0) {
    return 0;
  }
  if ((int)a1 != 1 && (int)a1 != 2) {
    UNRECOVERED();
  }
  sub_7ff765a682d4(a1, a2, a3, a4);
  (*(code *)qword_7ff765a6f198)(0,&byte_7ff765a98540, 260);
  v1 = (_BYTE *)off_7ff765a98680;
  qword_7ff765a98690 = (__int64)&byte_7ff765a98540;
  if (v1 == (_BYTE *)0x0) {
    UNRECOVERED();
  }
  if (*v1 == 0) {
    UNRECOVERED();
  }
  *(__int64 *)auStack_res18 = 0;
  *(__int64 *)((__int64)auStack_res18 + 8) = 0;
  sub_7ff765a653dc(v1, 0, 0, auStack_res18,(__int64 *)((__int64)auStack_res18 + 8));
  v2 = *(__int64 *)auStack_res18;
  v3 = sub_7ff765a65598(v2,*(__int64 *)((__int64)auStack_res18 + 8), 1, 0);
  if (v3 == 0) {
    UNRECOVERED();
  }
  sub_7ff765a653dc(v1, v3, v3 + v2 * 8, auStack_res18,(__int64 *)((__int64)auStack_res18 + 8));
  if ((int)a1 != 1) {
    UNRECOVERED();
  }
  qword_7ff765a98670 = v3;
  dword_7ff765a98668 = *(int *)auStack_res18 - 1;
  return 0;
}

// function at 0x57ec, read from the machine it runs on
// a way not written: code nobody can read, at 0x63dd
// a way not written: code nobody can read, at 0x63a3
// a way not written: code nobody can read, at 0x63a5
// a way not written: code nobody can read, at 0x58ac

__int64 sub_7ff765a657ec(_BYTE *a1, unsigned __int64 a2, unsigned __int64 a3, unsigned __int64 a4)
{
  unsigned __int8 *v1;
  __int64 v2;
  unsigned __int8 v3;
  __int64 v4;
  void **v5;
  __int64 v6;
  unsigned __int8 *v7;
  __int64 v8;
  void **v9;
  __int64 v10;
  unsigned __int8 *v11;
  unsigned __int8 v12;
  __int64 v13;
  __int64 v14;
  unsigned __int8 *v15;
  unsigned __int8 *v16;
  __int64 v17;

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
  v5 = sub_7ff765a670c0(v2 + 1, 8, v2);
  if (v5 == (void **)0x0) {
    v5 = (void **)0x0;
  }
  else {
    while (*a1 != 0) {
      for (v6 = -1; a1[v6 + 1] != 0; v6++) {
      }
      if (*a1 != '=') {
        v7 = sub_7ff765a670c0(v6 + 2, 1, 0);
        v8 = v6 + 2;
        v9 = v5;
        while (true) {
          if (v7 == (_BYTE *)0x0) {
            UNRECOVERED();
          }
          if (v8 == 0) {
            UNRECOVERED();
          }
          if (a1 == (_BYTE *)0x0) {
            UNRECOVERED();
          }
          v10 = v8;
          v11 = v7;
          while (true) {
            v12 = v11[(__int64)a1 - (__int64)v7];
            *v11 = v12;
            if (v12 == 0) {
              break;
            }
            v13 = v10 - 1;
            if (v10 == 1) {
              goto LABEL_7ff765a663d8;
            }
            v10 = v13;
            v11++;
          }
          v13 = v10;
LABEL_7ff765a663d8:
          if (v13 == 0) {
            UNRECOVERED();
          }
          *v9 = (void *)v7;
          v14 = v8;
          v15 = a1;
          while (true) {
            if (v15[v14] == 0) {
              return (__int64)v5;
            }
            v16 = v15 + v14;
            for (v17 = -1; *(_BYTE *)((__int64)(v15 + v14) + v17 + 1) != 0; v17++) {
            }
            v8 = v17 + 2;
            if (v15[v14] != '=') {
              v7 = sub_7ff765a670c0(v17 + 2, 1,(__int64)a1 - (__int64)v7);
              a1 = v16;
              v9++;
              break;
            }
            v14 = v8;
            v15 = v16;
          }
        }
        return (__int64)v5;
      }
      a1 = a1 + v6 + 2;
    }
  }
  return (__int64)v5;
}

// function at 0x5b0c, read from the machine it runs on

void sub_7ff765a65b0c(_QWORD a1, _QWORD a2, _QWORD a3, _QWORD a4)
{

  // in the run, nobody used what it leaves in rax or xmm0 when it comes back: it is not said here
  sub_7ff765a65780(a1, a2, a3, a4);
  return;
}

// function at 0x5b14, read from the machine it runs on

void sub_7ff765a65b14(__int64 *a1, unsigned __int8 *a2, __int64 a3, __int64 a4)
{
  __int64 *v1;
  void *v2;
  __int64 index;

  // in the run, nobody used what it leaves in rax or xmm0 when it comes back: it is not said here
  v1 = a1;
  v2 = (void *)a2;
  for (index = 0; index != (a2 < (_BYTE *)a1 ? 0 : (__int64)((unsigned __int64)a2 - (unsigned __int64)a1 + 7 >> 3)); index++) {
    if (a1[index] != 0) {
      (*(code *)qword_7ff765a6f298)(v1, v2, a3, a4);
      v1 = (__int64 *)0x0;
      v2 = (void *)0x0;
      a3 = 0;
      a4 = 0;
    }
  }
  return;
}

// function at 0x5b78, read from the machine it runs on

__int64 sub_7ff765a65b78(a1, a2, a3, a4)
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
      v3 = (*(code *)qword_7ff765a6f298)(v1, v2, a3, a4);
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

// function at 0x5bb8, read from the machine it runs on
// a way not written: code nobody can read, at 0x5bdb

__int64 sub_7ff765a65bb8(unsigned int a1, unsigned __int64 a2, unsigned __int64 a3, unsigned __int64 a4)
{

  // the parameters after the first 1 are for the way not written: what it reads there could not be told apart
  if ((a1 - 16384 & 0xffff3fffU) != 0) {
    UNRECOVERED();
  }
  if (a1 == 0xc000) {
    UNRECOVERED();
  }
  _InterlockedExchange((int *)&unk_7ff765a98948, a1);
  return 0;
}

// function at 0x5bf8, read from the machine it runs on

__int64 sub_7ff765a65bf8(_QWORD a1, _QWORD a2, _QWORD a3, _QWORD a4)
{
  __int64 v1;
  __int64 v2;

  v1 = (*(code *)qword_7ff765a6f1b0)(a1, a2, a3, a4);
  (*(__int64 *)&off_7ff765a98680) = v1;
  v2 = (*(code *)qword_7ff765a6f1b8)();
  qword_7ff765a98688 = v2;
  return (unsigned __int64)v2 & 0xffffffffffffff00ULL | (unsigned __int64)1;
}

// function at 0x5c30, read from the machine it runs on
// a way not written: code nobody can read, at 0x5c73

void sub_7ff765a65c30(_QWORD a1, int *a2, _QWORD a3, int *a4)
{
  __int64 *v1;

  // in the run, nobody used what it leaves in rax or xmm0 when it comes back: it is not said here
  sub_7ff765a67014(*a2);
  for (v1 = (__int64 *)&qword_7ff765a986e0; (__int64)v1 != (__int64)&unk_7ff765a986e8; v1++) {
    if (*v1 != (__int64)&byte_7ff765a79060) {
      UNRECOVERED();
    }
  }
  sub_7ff765a67068(*a4);
  return;
}

// function at 0x5cac, read from the machine it runs on

void sub_7ff765a65cac(void)
{
  int auStack_res8 [8];

  auStack_res8[2] = 4;
  auStack_res8[4] = 4;
  sub_7ff765a65c30(auStack_res8, auStack_res8 + 4, auStack_res8, auStack_res8 + 2);
  return;
}

// function at 0x5cdc, read from the machine it runs on
// a way not written: code nobody can read, at 0x5d03
// a way not written: code nobody can read, at 0x5d35
// a way not written: code nobody can read, at 0x6cf0
// a way not written: code nobody can read, at 0x6cf5
// a way not written: code nobody can read, at 0x6cfb

void sub_7ff765a65cdc(a1, a2, a3, a4)
__int64 a1;
_QWORD a2;
_QWORD a3;
_QWORD a4;

{
  __int64 v1;
  int v2;
  __int64 v3;

  // in the run, nobody used what it leaves in rax or xmm0 when it comes back: it is not said here
  // how many arguments the function at 0x7ff765a69d28 takes could not be read: it is given what the registers hold
  v1 = (*(code *)qword_7ff765a6f010)(a1, a2, a3, a4);
  v2 = dword_7ff765a79058;
  if (v2 == -1) {
    UNRECOVERED();
  }
  v3 = sub_7ff765a69d28(v2, 0, 0, 0);
  if (v3 == 0) {
    UNRECOVERED();
  }
  if (v3 == -1) {
    UNRECOVERED();
  }
  (*(code *)qword_7ff765a6f000)((unsigned __int64)(unsigned int)v1);
  if ((int)a1 == -1) {
    UNRECOVERED();
  }
  if ((int)a1 == 0) {
    return;
  }
  UNRECOVERED();
}

// function at 0x5d7c, read from the machine it runs on

__int64 sub_7ff765a65d7c(void)
{

  return (__int64)&byte_7ff765a986a0;
}

// function at 0x5d84, read from the machine it runs on
// a way not written: code nobody can read, at 0x5fec
// a way not written: code nobody can read, at 0x6098
// a way not written: code nobody can read, at 0x652c

__int64 sub_7ff765a65d84(_QWORD a1, int *a2, void **a3, int *a4)
{
  struct_20 *v1;
  unsigned __int64 v2;
  unsigned __int64 v3;
  unsigned __int64 v4;
  unsigned __int8 v5;
  __int64 *v6;
  unsigned __int64 v7;
  struct_20 *v8;
  unsigned int v9;
  __int64 *v10;
  unsigned __int64 v11;
  __int64 v12;
  __int64 v13;

  sub_7ff765a67014(*a2);
  v1 = *(void **)*a3;
  if (v1 == (struct_20 *)0x0) {
    UNRECOVERED();
  }
  v2 = (unsigned __int64)v1->f_0;
  v3 = qword_7ff765a79028;
  v4 = (unsigned __int64)v1->f_8;
  v5 = (unsigned __int8)((unsigned __int8)v3 & 0x3f);
  if (((v2 ^ v3) << 64 - v5 | (v2 ^ v3) >> v5) - 1 < 0xfffffffffffffffeULL) {
    v6 = (__int64 *)((v4 ^ v3) << 64 - v5 | (v4 ^ v3) >> v5);
    v7 = v3;
    v8 = (struct_20 *)0x0;
    v9 = (int)v3 & 0x3f;
    while (true) {
      v10 = v6 - 1;
      if ((unsigned __int64)v10 < ((v2 ^ v3) << 64 - (unsigned __int8)((unsigned __int8)v3 & 0x3f) | (v2 ^ v3) >> (unsigned __int8)((unsigned __int8)v3 & 0x3f))) {
        break;
      }
      if (v6[-1] == ((0 << 64 - (unsigned __int8)(64 - ((int)v3 & 0x3f) & 0x3f) | 0 >> (unsigned __int8)(64 - ((int)v3 & 0x3f) & 0x3f)) ^ v3)) {
        v6 = v10;
      }
      else {
        v6[-1] = (0 << 64 - (unsigned __int8)(-(int)v3 & 0x3f) | 0 >> (unsigned __int8)(-(int)v3 & 0x3f)) ^ v3;
        (*(code *)qword_7ff765a6f298)((unsigned __int64)v9, v8, v7,(unsigned __int64)v9);
        v7 = qword_7ff765a79028;
        v8 = *(void **)*a3;
        v11 = (unsigned __int64)v8->f_8;
        if ((((unsigned __int64)v8->f_0 ^ v7) << 64 - (unsigned __int8)((unsigned __int8)v7 & 0x3f) | ((unsigned __int64)v8->f_0 ^ v7) >> (unsigned __int8)((unsigned __int8)v7 & 0x3f)) != ((v2 ^ v3) << 64 - (unsigned __int8)((unsigned __int8)v3 & 0x3f) | (v2 ^ v3) >> (unsigned __int8)((unsigned __int8)v3 & 0x3f))) {
          UNRECOVERED();
        }
        v6 = v10;
        v9 = (int)v7 & 0x3f;
        if (((v11 ^ v7) << 64 - (unsigned __int8)((unsigned __int8)v7 & 0x3f) | (v11 ^ v7) >> (unsigned __int8)((unsigned __int8)v7 & 0x3f)) != ((v4 ^ v3) << 64 - (unsigned __int8)((unsigned __int8)v3 & 0x3f) | (v4 ^ v3) >> (unsigned __int8)((unsigned __int8)v3 & 0x3f))) {
          UNRECOVERED();
        }
      }
    }
    if (((v2 ^ v3) << 64 - (unsigned __int8)((unsigned __int8)v3 & 0x3f) | (v2 ^ v3) >> (unsigned __int8)((unsigned __int8)v3 & 0x3f)) != -1) {
      if (((v2 ^ v3) << 64 - (unsigned __int8)((unsigned __int8)v3 & 0x3f) | (v2 ^ v3) >> (unsigned __int8)((unsigned __int8)v3 & 0x3f)) != 0) {
        v12 = (*(code *)qword_7ff765a6f1c8)(qword_7ff765a98f18, 0,(v2 ^ v3) << 64 - (unsigned __int8)((unsigned __int8)v3 & 0x3f) | (v2 ^ v3) >> (unsigned __int8)((unsigned __int8)v3 & 0x3f),(unsigned __int64)v9, v6 - 1, sub_7ff765a660b4);
        if ((int)v12 == 0) {
          UNRECOVERED();
        }
      }
      v7 = qword_7ff765a79028;
    }
    v13 = (__int64)(0 << 64 - (unsigned __int8)(64 - ((int)v7 & 0x3f) & 0x3f) | 0 >> (unsigned __int8)(64 - ((int)v7 & 0x3f) & 0x3f)) ^ (__int64)v7;
    *(__int64 *)*(void **)*a3 = v13;
    *(__int64 *)((__int64)*(void **)*a3 + 8) = v13;
    *(__int64 *)((__int64)*(void **)*a3 + 0x10) = v13;
  }
  sub_7ff765a67068(*a4);
  return 0;
}

// function at 0x5dc0, read from the machine it runs on
// a way not written: code nobody can read, at 0x5eac
// a way not written: code nobody can read, at 0x5e2a

__int64 sub_7ff765a65dc0(_QWORD a1, struct_26 *a2, struct_21 *a3, int *a4)
{
  struct_22 *v1;
  unsigned __int64 v2;
  unsigned __int64 v3;
  unsigned __int8 v4;
  unsigned __int64 v5;
  __int64 *v6;
  __int64 *v7;
  unsigned __int8 *v8;
  unsigned __int8 v9;
  __int64 v10;
  unsigned __int64 v11;
  __int64 v12;
  __int64 v13;
  unsigned __int64 v14;
  __int64 v15;
  unsigned __int8 v16;
  __int64 v17;
  __int64 v18;
  unsigned __int64 v19;
  __int64 v20;
  unsigned __int8 v21;
  __int64 v22;
  unsigned __int64 v23;
  __int64 v24;
  __int64 v25;
  __int64 v26;
  unsigned __int8 *v27;
  void *v28;
  unsigned __int64 v29;
  unsigned __int64 v30;
  unsigned __int64 v31;

  sub_7ff765a67014(a2->f_0);
  v1 = *(void **)a3->f_0;
  if (v1 == (struct_22 *)0x0) {
    UNRECOVERED();
  }
  v2 = qword_7ff765a79028;
  v3 = (unsigned __int64)v1->f_0;
  v4 = (unsigned __int8)((unsigned __int8)v2 & 0x3f);
  v5 = (unsigned __int64)v1->f_10;
  v6 = (__int64 *)((v3 ^ v2) << 64 - v4 | (v3 ^ v2) >> v4);
  v7 = (__int64 *)(((unsigned __int64)v1->f_8 ^ v2) << 64 - v4 | ((unsigned __int64)v1->f_8 ^ v2) >> v4);
  v8 = (_BYTE *)((v5 ^ v2) << 64 - v4 | (v5 ^ v2) >> v4);
  if (v7 == (__int64 *)v8) {
    v9 = (unsigned __int8)((unsigned __int8)v2 & 0x3f);
    v10 = (__int64)v8 - (__int64)v6;
    v11 = (unsigned __int64)(v10 >> 3);
    v12 = (__int64)min(v11, 512) + (__int64)v11;
    v13 = (__int64)((v5 ^ v2) << 64 - v9 | (v5 ^ v2) >> v9) - (__int64)((v3 ^ v2) << 64 - v9 | (v3 ^ v2) >> v9);
    v14 = (unsigned __int64)(v13 >> 3);
    v15 = (__int64)min(v14, 512) + (__int64)v14;
    if ((v15 == 0 ? 32 : (unsigned __int64)v15) < v14) {
      UNRECOVERED();
    }
    v16 = (unsigned __int8)((unsigned __int8)v2 & 0x3f);
    v17 = (__int64)((v3 ^ v2) << 64 - v16 | (v3 ^ v2) >> v16);
    v18 = (__int64)((v5 ^ v2) << 64 - v16 | (v5 ^ v2) >> v16) - v17;
    v19 = (unsigned __int64)(v18 >> 3);
    v20 = (__int64)min(v19, 512) + (__int64)v19;
    v6 = sub_7ff765a69fe0(v17, v20 == 0 ? 32 : v20, 8, 0);
    if (v6 == (__int64 *)0x0) {
      UNRECOVERED();
    }
    v21 = (unsigned __int8)((unsigned __int8)v2 & 0x3f);
    v22 = (__int64)((v5 ^ v2) << 64 - v21 | (v5 ^ v2) >> v21) - (__int64)((v3 ^ v2) << 64 - v21 | (v3 ^ v2) >> v21);
    v23 = (unsigned __int64)(v22 >> 3);
    v24 = (__int64)min(v23, 512) + (__int64)v23;
    v7 = v6 + v11;
    v25 = (v12 == 0 ? 32 : v12) * 8;
    v8 = (_BYTE *)((__int64)v6 + v25);
    v2 = qword_7ff765a79028;
    v26 = (v24 == 0 ? 32 : v24) * 8;
    v27 = (_BYTE *)((__int64)v6 + v26);
    v28 = (void *)((__int64)v6 + v23 * 8);
    if ((v27 < v28 ? 0 : (__int64)((unsigned __int64)v27 - (unsigned __int64)v28 + 7 >> 3)) != 0) {
      __stosq(v7,(0 << 64 - (unsigned __int8)(64 - ((int)v2 & 0x3f) & 0x3f) | 0 >> (unsigned __int8)(64 - ((int)v2 & 0x3f) & 0x3f)) ^ v2, v8 < (_BYTE *)v7 ? 0 : (__int64)((unsigned __int64)v8 - (unsigned __int64)v7 + 7 >> 3));
      v2 = qword_7ff765a79028;
    }
  }
  *v7 = (*(_QWORD *)a3->f_8 << 64 - (unsigned __int8)(64 - ((int)v2 & 0x3f) & 0x3f) | *(_QWORD *)a3->f_8 >> (unsigned __int8)(64 - ((int)v2 & 0x3f) & 0x3f)) ^ v2;
  v29 = qword_7ff765a79028;
  *(__int64 *)*(void **)a3->f_0 = ((unsigned __int64)v6 << 64 - (unsigned __int8)(64 - ((int)v29 & 0x3f) & 0x3f) | (unsigned __int64)v6 >> (unsigned __int8)(64 - ((int)v29 & 0x3f) & 0x3f)) ^ v29;
  v30 = qword_7ff765a79028;
  *(__int64 *)((__int64)*(void **)a3->f_0 + 8) = ((unsigned __int64)v7 + 8 << 64 - (unsigned __int8)(64 - ((int)v30 & 0x3f) & 0x3f) | (unsigned __int64)v7 + 8 >> (unsigned __int8)(64 - ((int)v30 & 0x3f) & 0x3f)) ^ v30;
  v31 = qword_7ff765a79028;
  *(__int64 *)((__int64)*(void **)a3->f_0 + 0x10) = ((unsigned __int64)v8 << 64 - (unsigned __int8)(64 - ((int)v31 & 0x3f) & 0x3f) | (unsigned __int64)v8 >> (unsigned __int8)(64 - ((int)v31 & 0x3f) & 0x3f)) ^ v31;
  sub_7ff765a67068(*a4);
  return 0;
}

// function at 0x5dfc, read from the machine it runs on
// a way not written: code nobody can read, at 0x5eac
// a way not written: code nobody can read, at 0x5e2a

__int64 sub_7ff765a65dfc(struct_23 *a1, _QWORD a2, _QWORD a3, _QWORD a4)
{
  struct_24 *v1;
  unsigned __int64 v2;
  unsigned __int64 v3;
  unsigned __int8 v4;
  unsigned __int64 v5;
  __int64 *v6;
  __int64 *v7;
  unsigned __int8 *v8;
  unsigned __int8 v9;
  __int64 v10;
  unsigned __int64 v11;
  __int64 v12;
  __int64 v13;
  unsigned __int64 v14;
  __int64 v15;
  unsigned __int8 v16;
  __int64 v17;
  __int64 v18;
  unsigned __int64 v19;
  __int64 v20;
  unsigned __int8 v21;
  __int64 v22;
  unsigned __int64 v23;
  __int64 v24;
  __int64 v25;
  __int64 v26;
  unsigned __int8 *v27;
  void *v28;
  unsigned __int64 v29;
  unsigned __int64 v30;
  unsigned __int64 v31;

  v1 = *(void **)a1->f_0;
  if (v1 == (struct_24 *)0x0) {
    UNRECOVERED();
  }
  v2 = qword_7ff765a79028;
  v3 = (unsigned __int64)v1->f_0;
  v4 = (unsigned __int8)((unsigned __int8)v2 & 0x3f);
  v5 = (unsigned __int64)v1->f_10;
  v6 = (__int64 *)((v3 ^ v2) << 64 - v4 | (v3 ^ v2) >> v4);
  v7 = (__int64 *)(((unsigned __int64)v1->f_8 ^ v2) << 64 - v4 | ((unsigned __int64)v1->f_8 ^ v2) >> v4);
  v8 = (_BYTE *)((v5 ^ v2) << 64 - v4 | (v5 ^ v2) >> v4);
  if (v7 == (__int64 *)v8) {
    v9 = (unsigned __int8)((unsigned __int8)v2 & 0x3f);
    v10 = (__int64)v8 - (__int64)v6;
    v11 = (unsigned __int64)(v10 >> 3);
    v12 = (__int64)min(v11, 512) + (__int64)v11;
    v13 = (__int64)((v5 ^ v2) << 64 - v9 | (v5 ^ v2) >> v9) - (__int64)((v3 ^ v2) << 64 - v9 | (v3 ^ v2) >> v9);
    v14 = (unsigned __int64)(v13 >> 3);
    v15 = (__int64)min(v14, 512) + (__int64)v14;
    if ((v15 == 0 ? 32 : (unsigned __int64)v15) < v14) {
      UNRECOVERED();
    }
    v16 = (unsigned __int8)((unsigned __int8)v2 & 0x3f);
    v17 = (__int64)((v3 ^ v2) << 64 - v16 | (v3 ^ v2) >> v16);
    v18 = (__int64)((v5 ^ v2) << 64 - v16 | (v5 ^ v2) >> v16) - v17;
    v19 = (unsigned __int64)(v18 >> 3);
    v20 = (__int64)min(v19, 512) + (__int64)v19;
    v6 = sub_7ff765a69fe0(v17, v20 == 0 ? 32 : v20, 8, a4);
    if (v6 == (__int64 *)0x0) {
      UNRECOVERED();
    }
    v21 = (unsigned __int8)((unsigned __int8)v2 & 0x3f);
    v22 = (__int64)((v5 ^ v2) << 64 - v21 | (v5 ^ v2) >> v21) - (__int64)((v3 ^ v2) << 64 - v21 | (v3 ^ v2) >> v21);
    v23 = (unsigned __int64)(v22 >> 3);
    v24 = (__int64)min(v23, 512) + (__int64)v23;
    v7 = v6 + v11;
    v25 = (v12 == 0 ? 32 : v12) * 8;
    v8 = (_BYTE *)((__int64)v6 + v25);
    v2 = qword_7ff765a79028;
    v26 = (v24 == 0 ? 32 : v24) * 8;
    v27 = (_BYTE *)((__int64)v6 + v26);
    v28 = (void *)((__int64)v6 + v23 * 8);
    if ((v27 < v28 ? 0 : (__int64)((unsigned __int64)v27 - (unsigned __int64)v28 + 7 >> 3)) != 0) {
      __stosq(v7,(0 << 64 - (unsigned __int8)(64 - ((int)v2 & 0x3f) & 0x3f) | 0 >> (unsigned __int8)(64 - ((int)v2 & 0x3f) & 0x3f)) ^ v2, v8 < (_BYTE *)v7 ? 0 : (__int64)((unsigned __int64)v8 - (unsigned __int64)v7 + 7 >> 3));
      v2 = qword_7ff765a79028;
    }
  }
  *v7 = (*(_QWORD *)a1->f_8 << 64 - (unsigned __int8)(64 - ((int)v2 & 0x3f) & 0x3f) | *(_QWORD *)a1->f_8 >> (unsigned __int8)(64 - ((int)v2 & 0x3f) & 0x3f)) ^ v2;
  v29 = qword_7ff765a79028;
  *(__int64 *)*(void **)a1->f_0 = ((unsigned __int64)v6 << 64 - (unsigned __int8)(64 - ((int)v29 & 0x3f) & 0x3f) | (unsigned __int64)v6 >> (unsigned __int8)(64 - ((int)v29 & 0x3f) & 0x3f)) ^ v29;
  v30 = qword_7ff765a79028;
  *(__int64 *)((__int64)*(void **)a1->f_0 + 8) = ((unsigned __int64)v7 + 8 << 64 - (unsigned __int8)(64 - ((int)v30 & 0x3f) & 0x3f) | (unsigned __int64)v7 + 8 >> (unsigned __int8)(64 - ((int)v30 & 0x3f) & 0x3f)) ^ v30;
  v31 = qword_7ff765a79028;
  *(__int64 *)((__int64)*(void **)a1->f_0 + 0x10) = ((unsigned __int64)v8 << 64 - (unsigned __int8)(64 - ((int)v31 & 0x3f) & 0x3f) | (unsigned __int64)v8 >> (unsigned __int8)(64 - ((int)v31 & 0x3f) & 0x3f)) ^ v31;
  return 0;
}

// function at 0x5fc0, read from the machine it runs on
// a way not written: code nobody can read, at 0x5fec
// a way not written: code nobody can read, at 0x6098
// a way not written: code nobody can read, at 0x652c

__int64 sub_7ff765a65fc0(void **a1, struct_25 *a2, unsigned __int64 a3, unsigned __int64 a4)
{
  struct_25 *v1;
  unsigned __int64 v2;
  unsigned __int64 v3;
  unsigned __int64 v4;
  unsigned __int8 v5;
  __int64 *v6;
  unsigned __int64 v7;
  unsigned int v8;
  __int64 *v9;
  unsigned __int64 v10;
  __int64 v11;
  __int64 v12;

  // the parameters after the first 2 are for the way not written: what it reads there could not be told apart
  v1 = *(void **)*a1;
  if (v1 == (struct_25 *)0x0) {
    UNRECOVERED();
  }
  v2 = (unsigned __int64)v1->f_0;
  v3 = qword_7ff765a79028;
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
    if (v6[-1] == ((0 << 64 - (unsigned __int8)(64 - ((int)v3 & 0x3f) & 0x3f) | 0 >> (unsigned __int8)(64 - ((int)v3 & 0x3f) & 0x3f)) ^ v3)) {
      v6 = v9;
    }
    else {
      v6[-1] = (0 << 64 - (unsigned __int8)(-(int)v3 & 0x3f) | 0 >> (unsigned __int8)(-(int)v3 & 0x3f)) ^ v3;
      (*(code *)qword_7ff765a6f298)((unsigned __int64)v8, a2, v7,(unsigned __int64)v8);
      v7 = qword_7ff765a79028;
      a2 = *(void **)*a1;
      v10 = (unsigned __int64)a2->f_8;
      if ((((unsigned __int64)a2->f_0 ^ v7) << 64 - (unsigned __int8)((unsigned __int8)v7 & 0x3f) | ((unsigned __int64)a2->f_0 ^ v7) >> (unsigned __int8)((unsigned __int8)v7 & 0x3f)) != ((v2 ^ v3) << 64 - (unsigned __int8)((unsigned __int8)v3 & 0x3f) | (v2 ^ v3) >> (unsigned __int8)((unsigned __int8)v3 & 0x3f))) {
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
    if (((v2 ^ v3) << 64 - (unsigned __int8)((unsigned __int8)v3 & 0x3f) | (v2 ^ v3) >> (unsigned __int8)((unsigned __int8)v3 & 0x3f)) != 0) {
      v11 = (*(code *)qword_7ff765a6f1c8)(qword_7ff765a98f18, 0,(v2 ^ v3) << 64 - (unsigned __int8)((unsigned __int8)v3 & 0x3f) | (v2 ^ v3) >> (unsigned __int8)((unsigned __int8)v3 & 0x3f),(unsigned __int64)v8, v6 - 1, sub_7ff765a660b4);
      if ((int)v11 == 0) {
        UNRECOVERED();
      }
    }
    v7 = qword_7ff765a79028;
  }
  v12 = (__int64)(0 << 64 - (unsigned __int8)(64 - ((int)v7 & 0x3f) & 0x3f) | 0 >> (unsigned __int8)(64 - ((int)v7 & 0x3f) & 0x3f)) ^ (__int64)v7;
  *(__int64 *)*(void **)*a1 = v12;
  *(__int64 *)((__int64)*(void **)*a1 + 8) = v12;
  *(__int64 *)((__int64)*(void **)*a1 + 0x10) = v12;
  return 0;
}

// function at 0x610c, read from the machine it runs on

__int64 sub_7ff765a6610c(_QWORD a1)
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
  *(__int64 *)auStack_res8 = (__int64)&byte_7ff765a986a8;
  frame.f_8 = (__int64)auStack_res8;
  frame.f_10 = (__int64 *)((__int64)auStack_res8 + 8);
  *(int *)((__int64)auStack_res8 + 0x18) = 2;
  frame.f_0 = 2;
  return sub_7ff765a65dc0((__int64)auStack_res8 + 0x10,&frame,(__int64 *)&frame.f_8,(int *)((__int64)auStack_res8 + 0x18));
}

// function at 0x611c, read from the machine it runs on

void sub_7ff765a6611c(_QWORD a1)
{
  __int64 var_18 [3];
  _BYTE auStack_res8 [32];

  // in the run, nobody used what it leaves in rax or xmm0 when it comes back: it is not said here
  *(_QWORD *)auStack_res8 = a1;
  var_18[0] = (__int64)auStack_res8;
  *(int *)((__int64)auStack_res8 + 0x10) = 2;
  *(int *)((__int64)auStack_res8 + 0x18) = 2;
  sub_7ff765a65d84((__int64)auStack_res8 + 8,(int *)((__int64)auStack_res8 + 0x18), var_18,(int *)((__int64)auStack_res8 + 0x10));
  return;
}

// function at 0x6158, read from the machine it runs on
// a way not written: code nobody can read, at 0x6163

__int64 sub_7ff765a66158(struct_29 *a1, unsigned __int64 a2, unsigned __int64 a3, unsigned __int64 a4)
{
  unsigned __int64 v1;
  __int64 v2;

  // the parameters after the first 1 are for the way not written: what it reads there could not be told apart
  if (a1 == (struct_29 *)0x0) {
    UNRECOVERED();
  }
  if (a1->f_0 != a1->f_10) {
    return 0;
  }
  v1 = qword_7ff765a79028;
  v2 = (__int64)(0 << 64 - (unsigned __int8)(64 - ((int)v1 & 0x3f) & 0x3f) | 0 >> (unsigned __int8)(64 - ((int)v1 & 0x3f) & 0x3f)) ^ (__int64)v1;
  a1->f_0 = v2;
  a1->f_8 = v2;
  a1->f_10 = v2;
  return 0;
}

// function at 0x61f4, read from the machine it runs on

__int64 sub_7ff765a661f4(_QWORD a1, _QWORD a2, _QWORD a3, _QWORD a4)
{

  // how many arguments the function at 0x7ff765a66158 takes could not be read: it is given what the registers hold
  sub_7ff765a66158(&byte_7ff765a986a8, a2, a3, a4);
  return (unsigned __int64)sub_7ff765a66158(&byte_7ff765a986c0, 0, 0, 0) & 0xffffffffffffff00ULL | (unsigned __int64)1;
}

// function at 0x6228, read from the machine it runs on

__int64 sub_7ff765a66228(void)
{
  unsigned __int64 v1;
  __int64 v2;

  v1 = qword_7ff765a79028;
  v2 = (__int64)(0 << 64 - (unsigned __int8)(64 - ((int)v1 & 0x3f) & 0x3f) | 0 >> (unsigned __int8)(64 - ((int)v1 & 0x3f) & 0x3f)) ^ (__int64)v1;
  qword_7ff765a986d8 = v2;
  sub_7ff765a6a164(v2);
  sub_7ff765a6a248(v2);
  sub_7ff765a6537c(v2);
  sub_7ff765a64dfc(v2);
  return 1;
}

// function at 0x6320, read from the machine it runs on

__int64 sub_7ff765a66320(void)
{

  return sub_7ff765a6a0a8(&off_7ff765a70370,&byte_7ff765a70470);
}

// function at 0x638c, read from the machine it runs on
// a way not written: code nobody can read, at 0x63a3
// a way not written: code nobody can read, at 0x63a5
// a way not written: code nobody can read, at 0x63dd

__int64 sub_7ff765a6638c(_BYTE *a1, __int64 a2, __int64 a3, unsigned __int64 a4)
{
  unsigned __int8 *v1;
  unsigned __int8 v2;
  __int64 v3;

  // the parameters after the first 3 are for the way not written: what it reads there could not be told apart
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
    v3 = a2 - 1;
    if (a2 == 1) {
      goto LABEL_7ff765a663d8;
    }
    a2 = v3;
    v1++;
  }
  v3 = a2;
LABEL_7ff765a663d8:
  if (v3 == 0) {
    UNRECOVERED();
  }
  return 0;
}

// function at 0x650c, read from the machine it runs on
// a way not written: code nobody can read, at 0x652c

void sub_7ff765a6650c(a1, a2, a3, a4)
_QWORD a1;
_QWORD a2;
_QWORD a3;
_QWORD a4;

{
  __int64 v1;

  // in the run, nobody used what it leaves in rax or xmm0 when it comes back: it is not said here
  if (a1 == 0) {
    return;
  }
  v1 = (*(code *)qword_7ff765a6f1c8)(qword_7ff765a98f18, 0, a1, a4);
  if ((int)v1 == 0) {
    UNRECOVERED();
  }
  return;
}

// function at 0x654c, read from the machine it runs on
// a way not written: code nobody can read, at 0x6597
// a way not written: code nobody can read, at 0x6569

__int64 sub_7ff765a6654c(a1, a2, a3, a4)
unsigned __int64 a1;
_QWORD a2;
_QWORD a3;
_QWORD a4;

{
  __int64 v1;

  if (a1 >= 0xffffffffffffffe1ULL) {
    UNRECOVERED();
  }
  v1 = (*(code *)qword_7ff765a6f1d0)(qword_7ff765a98f18, 0, a1 == 0 ? 1 : (__int64)a1, a4);
  if (v1 == 0) {
    UNRECOVERED();
  }
  return v1;
}

// function at 0x6708, read from the machine it runs on

void sub_7ff765a66708(_QWORD a1)
{

  (*(_QWORD *)&qword_7ff765a986d8) = a1;
  return;
}

// function at 0x6948, read from the machine it runs on

void sub_7ff765a66948(_QWORD a1, int *a2, void **a3, int *a4)
{
  int *v1;

  // in the run, nobody used what it leaves in rax or xmm0 when it comes back: it is not said here
  (*(code *)qword_7ff765a6f118)((__int64)*a2 * 40 + (__int64)&byte_7ff765a986f0, a2, a3, a4);
  v1 = (int *)*(void **)((__int64)*(void **)*a3 + 0x88);
  _InterlockedExchangeAdd((int *)v1, 1);
  (*(code *)qword_7ff765a6f120)((__int64)*a4 * 40 + (__int64)&byte_7ff765a986f0);
  return;
}

// function at 0x69c8, read from the machine it runs on
// a way not written: code nobody can read, at 0x6c74

void sub_7ff765a669c8(_QWORD a1, int *a2, struct_31 *a3, struct_33 *a4)
{
  __int64 v1;
  struct_32 *v2;

  // in the run, nobody used what it leaves in rax or xmm0 when it comes back: it is not said here
  // how many arguments the function at 0x7ff765a69588 takes could not be read: it is given what the registers hold
  (*(code *)qword_7ff765a6f118)((__int64)*a2 * 40 + (__int64)&byte_7ff765a986f0, a2, a3, a4);
  v1 = *(__int64 *)*(void **)a3->f_8;
  v2 = *(void **)a3->f_0;
  if (v2->f_90 != (struct_61 *)0x0) {
    UNRECOVERED();
  }
  v2->f_90 = (struct_61 *)v1;
  if (v1 != 0) {
    sub_7ff765a69588(v1, v1, 0, 0);
    v1 = 0;
  }
  (*(code *)qword_7ff765a6f120)((__int64)a4->f_0 * 40 + (__int64)&byte_7ff765a986f0, v1);
  return;
}

// function at 0x6a70, read from the machine it runs on

void sub_7ff765a66a70(struct_35 *a1)
{
  typedef struct {
    int f_0;
    int f_4;
    struct_35 *f_8;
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
  frame.f_10 = (__int64)&qword_7ff765a986e0;
  a1->f_28 = 1;
  frame.f_8->f_0 = &byte_7ff765a70290;
  frame.f_8->f_3a8 = 1;
  frame.f_8->f_88 = &byte_7ff765a791d0;
  frame.f_8->f_bc = 67;
  frame.f_8->f_1c2 = 67;
  frame.f_8->f_3a0 = 0;
  sub_7ff765a66948(auStack_res10, auStack_res10 + 4,(void **)&frame.f_18, auStack_res10 + 2);
  sub_7ff765a669c8(auStack_res10,(int *)&frame.f_4,(void **)&frame.f_20,&frame);
  return;
}

// function at 0x6c58, read from the machine it runs on
// a way not written: code nobody can read, at 0x6c74

void sub_7ff765a66c58(struct_36 *a1, _QWORD a2, _QWORD a3, _QWORD a4)
{

  // in the run, nobody used what it leaves in rax or xmm0 when it comes back: it is not said here
  // how many arguments the function at 0x7ff765a69588 takes could not be read: it is given what the registers hold
  if (a1->f_90 != (struct_61 *)0x0) {
    UNRECOVERED();
  }
  a1->f_90 = (struct_61 *)a2;
  if (a2 == 0) {
    return;
  }
  sub_7ff765a69588(a2, a2, a3, a4);
  return;
}

// function at 0x6cc0, read from the machine it runs on
// a way not written: code nobody can read, at 0x6cf0
// a way not written: code nobody can read, at 0x6cf5
// a way not written: code nobody can read, at 0x6cfb

__int64 sub_7ff765a66cc0(_QWORD a1, _QWORD a2, _QWORD a3, _QWORD a4)
{
  __int64 v1;
  int v2;
  __int64 v3;

  // how many arguments the function at 0x7ff765a69d28 takes could not be read: it is given what the registers hold
  v1 = (*(code *)qword_7ff765a6f010)(a1, a2, a3, a4);
  v2 = dword_7ff765a79058;
  if (v2 == -1) {
    UNRECOVERED();
  }
  v3 = sub_7ff765a69d28(v2, 0, 0, 0);
  if (v3 == 0) {
    UNRECOVERED();
  }
  if (v3 == -1) {
    UNRECOVERED();
  }
  (*(code *)qword_7ff765a6f000)((unsigned __int64)(unsigned int)v1);
  return v3;
}

// function at 0x6d8c, read from the machine it runs on
// a way not written: code nobody can read, at 0x6db0
// a way not written: code nobody can read, at 0x6db2
// a way not written: code nobody can read, at 0x6db8

__int64 sub_7ff765a66d8c(_QWORD a1, _QWORD a2, _QWORD a3, _QWORD a4)
{
  int v1;
  __int64 v2;

  // how many arguments the function at 0x7ff765a69d28 takes could not be read: it is given what the registers hold
  v1 = dword_7ff765a79058;
  if (v1 == -1) {
    UNRECOVERED();
  }
  v2 = sub_7ff765a69d28(v1, a2, a3, a4);
  if (v2 == 0) {
    UNRECOVERED();
  }
  if (v2 == -1) {
    UNRECOVERED();
  }
  return v2;
}

// function at 0x6e34, read from the machine it runs on
// a way not written: code nobody can read, at 0x6e5e
// a way not written: code nobody can read, at 0x6ecc
// a way not written: code nobody can read, at 0x70f1
// a way not written: code nobody can read, at 0x6e68

__int64 sub_7ff765a66e34(a1, a2, a3, a4)
_QWORD a1;
_QWORD a2;
_QWORD a3;
_QWORD a4;

{
  __int64 v1;
  int v2;
  __int64 v3;
  __int64 v4;
  __int64 v5;
  __int64 v6;

  // how many arguments the function at 0x7ff765a69d28 takes could not be read: it is given what the registers hold
  // how many arguments the function at 0x7ff765a69d70 takes could not be read: it is given what the registers hold
  v1 = (*(code *)qword_7ff765a6f010)(a1, a2, a3, a4);
  v2 = dword_7ff765a79058;
  if (v2 != -1) {
    v3 = sub_7ff765a69d28(v2, 0, 0, 0);
    if (v3 != 0) {
      UNRECOVERED();
    }
    v2 = dword_7ff765a79058;
    SECOND_GIVEN();
  }
  v4 = sub_7ff765a69d70(v2,-1LL, 0, 0);
  if ((int)v4 == 0) {
    UNRECOVERED();
  }
  v5 = (*(code *)qword_7ff765a6f1d0)(qword_7ff765a98f18, 8, 968, 0,(unsigned __int64)(unsigned int)v1, sub_7ff765a66ea2);
  if (v5 == 0) {
    UNRECOVERED();
  }
  v6 = sub_7ff765a69d70(dword_7ff765a79058, v5, 0, 0);
  if ((int)v6 == 0) {
    UNRECOVERED();
  }
  sub_7ff765a66a70(v5);
  sub_7ff765a6650c(0, 0, 0);
  (*(code *)qword_7ff765a6f000)((unsigned __int64)(unsigned int)v1);
  return v5;
}

// function at 0x6f04, read from the machine it runs on
// a way not written: code nobody can read, at 0x6f2d
// a way not written: code nobody can read, at 0x6f1f

__int64 sub_7ff765a66f04(_QWORD a1, _QWORD a2, _QWORD a3, _QWORD a4)
{
  __int64 v1;
  __int64 v2;

  // how many arguments the function at 0x7ff765a69c98 takes could not be read: it is given what the registers hold
  v1 = sub_7ff765a69c98(&byte_7ff765a66b40, a2, a3, a4);
  dword_7ff765a79058 = (int)v1;
  if ((int)v1 == -1) {
    UNRECOVERED();
  }
  v2 = sub_7ff765a66e34();
  if (v2 == 0) {
    UNRECOVERED();
  }
  return (unsigned __int64)v2 & 0xffffffffffffff00ULL | (unsigned __int64)1;
}

// function at 0x6fcc, read from the machine it runs on
// a way not written: code nobody can read, at 0x7005

__int64 sub_7ff765a66fcc(_QWORD a1, _QWORD a2, _QWORD a3, __int64 a4)
{
  unsigned int v1;
  __int64 v2;

  // how many arguments the function at 0x7ff765a69dc4 takes could not be read: it is given what the registers hold
  v1 = 0;
  while (true) {
    v2 = sub_7ff765a69dc4((unsigned __int64)v1 * 40 + (__int64)&byte_7ff765a986f0, 4000, 0, a4);
    if ((int)v2 == 0) {
      break;
    }
    dword_7ff765a98920++;
    v1++;
    a4 = 0;
    if (v1 >= 14) {
      return (unsigned __int64)v2 & 0xffffffffffffff00ULL | (unsigned __int64)1;
    }
  }
  UNRECOVERED();
}

// function at 0x7014, read from the machine it runs on

void sub_7ff765a67014(a1, a2, a3, a4)
int a1;
_QWORD a2;
_QWORD a3;
_QWORD a4;

{

  // in the run, nobody used what it leaves in rax or xmm0 when it comes back: it is not said here
  (*(code *)qword_7ff765a6f118)((__int64)a1 * 40 + (__int64)&byte_7ff765a986f0, a2, a3, a4);
  return;
}

// function at 0x7068, read from the machine it runs on

__int64 sub_7ff765a67068(a1, a2, a3, a4)
int a1;
_QWORD a2;
_QWORD a3;
_QWORD a4;

{

  return (*(code *)qword_7ff765a6f120)((__int64)a1 * 40 + (__int64)&byte_7ff765a986f0, a2, a3, a4);
}

// function at 0x7084, read from the machine it runs on

__int64 sub_7ff765a67084(_QWORD a1, _QWORD a2, _QWORD a3, _QWORD a4)
{
  int auStack_res8 [8];

  // how many arguments the function at 0x7ff765a69b6c takes could not be read: it is given what the registers hold
  auStack_res8[0] = 0;
  if (*(int *)((__int64)*(void **)(__readgsqword(96) + 32) + 8) >= 0) {
    sub_7ff765a69b6c(auStack_res8, a2, a3, a4);
    if (auStack_res8[0] == 1) {
      return 0;
    }
  }
  return 1;
}

// function at 0x70c0, read from the machine it runs on
// a way not written: code nobody can read, at 0x7122
// a way not written: code nobody can read, at 0x70f1

__int64 sub_7ff765a670c0(a1, a2, a3, a4)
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
  v2 = (*(code *)qword_7ff765a6f1d0)(qword_7ff765a98f18, 8, v1 == 0 ? 1 : v1, a4);
  if (v2 == 0) {
    UNRECOVERED();
  }
  return v2;
}

// function at 0x7278, read from the machine it runs on
// a way not written: code nobody can read, at 0x7366
// a way not written: the stack is not known where it calls, at 0x73a5
// a way not written: code nobody can read, at 0x752e
// a way not written: code nobody can read, at 0xdeab
// a way not written: code nobody can read, at 0x7341
// a way not written: code nobody can read, at 0x7382
// a way not written: code nobody can read, at 0x72d7
// a way not written: it keeps an address the computer of the recording gave
// UNRECOVERED
// function at 0x7590, read from the machine it runs on
// a way not written: code nobody can read, at 0x7366
// a way not written: the stack is not known where it calls, at 0x73a5
// a way not written: code nobody can read, at 0x752e
// a way not written: code nobody can read, at 0xdeab
// a way not written: code nobody can read, at 0x7341
// a way not written: code nobody can read, at 0x7382
// a way not written: code nobody can read, at 0x7608
// a way not written: code nobody can read, at 0x72d7
// a way not written: it keeps an address the computer of the recording gave
// UNRECOVERED
// function at 0x7b94, read from the machine it runs on
// a way not written: code nobody can read, at 0x7c37
// a way not written: code nobody can read, at 0x7c49
// a way not written: code nobody can read, at 0x7cd7
// a way not written: code nobody can read, at 0x7ce9
// a way not written: code nobody can read, at 0x7d0f

void sub_7ff765a67b94(_QWORD a1, int *a2, struct_40 *a3, int *a4)
{
  struct_42 *v1;
  struct_43 *v2;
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
  struct_42 *v13;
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
  struct_42 *v25;
  int v26;
  struct_42 *v27;

  // in the run, nobody used what it leaves in rax or xmm0 when it comes back: it is not said here
  sub_7ff765a67014(*a2);
  v1 = *(void **)((__int64)*(void **)a3->f_0 + 0x88);
  v2 = off_7ff765a98930;
  if (v2 == (struct_43 *)0x0) {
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
    v2 = (struct_43 *)&v2->f_80;
    v3 += 128;
  }
  *(_BYTE *)v2 = *v3;
  v13 = *(void **)((__int64)*(void **)a3->f_0 + 0x88);
  v14 = (__int64 *)off_7ff765a98938;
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
    v14 += 16;
    v15 += 16;
  }
  v25 = *(void **)*(void **)a3->f_8;
  v26 = _InterlockedExchangeAdd((int *)&v25->f_0,-1);
  if (v26 == 1) {
    UNRECOVERED();
  }
  *(__int64 *)*(void **)a3->f_8 = *(__int64 *)((__int64)*(void **)a3->f_0 + 0x88);
  v27 = *(void **)((__int64)*(void **)a3->f_0 + 0x88);
  _InterlockedExchangeAdd((int *)&v27->f_0, 1);
  sub_7ff765a67068(*a4);
  return;
}

// function at 0x7d68, read from the machine it runs on
// a way not written: code nobody can read, at 0x7db8
// a way not written: code nobody can read, at 0x7d88
// a way not written: code nobody can read, at 0x7dd1

__int64 sub_7ff765a67d68(unsigned int a1, _QWORD a2, _QWORD a3, _QWORD a4)
{
  __int64 v1;
  struct_44 var_28;

  // how many arguments the function at 0x7ff765a648f4 takes could not be read: it is given what the registers hold
  sub_7ff765a648f4(&var_28, 0, a3, a4);
  dword_7ff765a98940 = 0;
  if (a1 == -2) {
    UNRECOVERED();
  }
  if (a1 == -3) {
    dword_7ff765a98940 = 1;
    v1 = (*(code *)qword_7ff765a6f1c0)(&var_28, 0, a3, a4, var_28.f_0, var_28.f_8, var_28.f_10);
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

// function at 0x7e78, read from the machine it runs on
// a way not written: code nobody can read, at 0x7fee
// a way not written: code nobody can read, at 0x7ee3
// a way not written: code nobody can read, at 0x94ce
// a way not written: the stack is not known where it calls, at 0x94f6
// a way not written: code nobody can read, at 0x9536
// a way not written: code nobody can read, at 0xdeab
// a way not written: code nobody can read, at 0x94a6
// a way not written: code nobody can read, at 0x94e7
// a way not written: code nobody can read, at 0x9478
// a way not written: code nobody can read, at 0x9444
// a way not written: it came back in the run, and never does here
// UNRECOVERED
// function at 0x8058, read from the machine it runs on
// a way not written: code nobody can read, at 0x823f
// a way not written: code nobody can read, at 0x826e
// a way not written: code nobody can read, at 0x814d
// a way not written: code nobody can read, at 0x809b
// a way not written: code nobody can read, at 0x82bb
// a way not written: code nobody can read, at 0x819f
// a way not written: code nobody can read, at 0x816c
// a way not written: code nobody can read, at 0x8142
// a way not written: code nobody can read, at 0x8420
// a way not written: code nobody can read, at 0x84d5
// a way not written: code nobody can read, at 0x84e1
// a way not written: code nobody can read, at 0x83c6
// a way not written: code nobody can read, at 0x84e9
// a way not written: code nobody can read, at 0x8385
// a way not written: it depends on what nobody knows
// UNRECOVERED
// function at 0x821c, read from the machine it runs on
// a way not written: code nobody can read, at 0x823f
// a way not written: code nobody can read, at 0x826e
// a way not written: code nobody can read, at 0x82bb

void sub_7ff765a6821c(struct_55 *a1, __int64 *a2, unsigned __int64 a3, unsigned __int64 a4)
{
  __int64 v1;

  // in the run, nobody used what it leaves in rax or xmm0 when it comes back: it is not said here
  // the parameters after the first 2 are for the way not written: what it reads there could not be told apart
  if ((a1->f_3a8 & dword_7ff765a797b0) != 0) {
    UNRECOVERED();
  }
  sub_7ff765a67014(5);
  v1 = a1->f_88;
  if (v1 != *a2) {
    UNRECOVERED();
  }
  sub_7ff765a67068(5);
  if (v1 == 0) {
    UNRECOVERED();
  }
  return;
}

// function at 0x82d4, read from the machine it runs on

__int64 sub_7ff765a682d4(_QWORD a1, _QWORD a2, _QWORD a3, _QWORD a4)
{
  __int64 v1;
  __int64 v2;

  // how many arguments the function at 0x7ff765a68058 takes could not be read: it is given what the registers hold
  if (byte_7ff765a98944 != 0) {
    return 1;
  }
  (*(__int64 *)&off_7ff765a98938) = (__int64)&byte_7ff765a79510;
  qword_7ff765a98928[0] = (__int64)&byte_7ff765a791d0;
  (*(__int64 *)&off_7ff765a98930) = (__int64)&byte_7ff765a79400;
  v1 = sub_7ff765a66d8c(&byte_7ff765a79400, a2, a3, a4);
  v2 = sub_7ff765a68058(0xfffffffdLL, 1, v1,&qword_7ff765a98928);
  byte_7ff765a98944 = 1;
  return (unsigned __int64)v2 & 0xffffffffffffff00ULL | (unsigned __int64)1;
}

// function at 0x8350, read from the machine it runs on
// a way not written: code nobody can read, at 0x8385
// a way not written: code nobody can read, at 0x8420
// a way not written: code nobody can read, at 0x84d5
// a way not written: code nobody can read, at 0x84e1
// a way not written: code nobody can read, at 0x83c6
// a way not written: code nobody can read, at 0x84e9

void sub_7ff765a68350(int a1, struct_57 *a2, _QWORD a3, _QWORD a4)
{
  typedef struct {
    unsigned __int8 unknown_0[32];
    int f_20;
    unsigned __int8 unknown_24[20];
    __int64 f_38;
    unsigned __int8 unknown_40[40];
  } LocalFrame;
  __int64 v1;
  int *v2;
  unsigned int v3;
  __int64 v4;
  __int64 v5;
  int v6;
  LocalFrame frame;

  // how many arguments the function at 0x7ff765a63d00 takes could not be read: it is given what the registers hold
  // how many arguments the function at 0x7ff765a6dbb0 takes could not be read: it is given what the registers hold
  frame.f_38 = (*(__int64 *)&qword_7ff765a79028) ^ (__int64)&frame;
  v1 = sub_7ff765a67d68(a1, a2, a3, a4);
  if ((int)v1 == 0) {
    UNRECOVERED();
  }
  v2 = (int *)&dword_7ff765a79620;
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
  if ((int)v1 == 65001) {
    UNRECOVERED();
  }
  v4 = (*(code *)qword_7ff765a6f1f0)((unsigned __int64)(unsigned __int16)v1);
  if ((int)v4 == 0) {
    UNRECOVERED();
  }
  v5 = (*(code *)qword_7ff765a6f200)((unsigned __int64)(unsigned int)v1,(int *)&frame.f_20);
  if ((int)v5 == 0) {
    UNRECOVERED();
  }
  sub_7ff765a63d00((void *)a2->f_18, 0, 257, 0);
  v6 = frame.f_20;
  a2->f_4 = (int)v1;
  a2->f_220 = 0;
  if (v6 == 2) {
    UNRECOVERED();
  }
  a2->f_8 = 0;
  memset((__int64)a2 + 0xc, 0, 12);
  sub_7ff765a67e78(a2, 0, 0, 0);
  sub_7ff765a6dbb0(frame.f_38 ^ (__int64)&frame, 0, 0, 0);
  return;
}

// function at 0x8688, read from the machine it runs on

__int64 sub_7ff765a68688(unsigned __int8 a1)
{

  return sub_7ff765a68610(0, a1, 0, 4);
}

// function at 0x869c, read from the machine it runs on
// a way not written: code nobody can read, at 0x8770
// a way not written: code nobody can read, at 0x8763

__int64 sub_7ff765a6869c(a1, a2, a3, a4)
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

  v1 = (_WORD *)(*(code *)qword_7ff765a6f208)(a1, a2, a3, a4);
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
  v4 = (*(code *)qword_7ff765a6f1a8)(0, 0, v1,(unsigned __int64)(unsigned int)((__int64)v2 - (__int64)v1 + 2 >> 1), 0LL, 0LL, 0LL, 0LL);
  if ((int)v4 == 0) {
    UNRECOVERED();
  }
  v5 = sub_7ff765a6654c((__int64)(int)v4, 0, 0);
  if (v5 == 0) {
    UNRECOVERED();
  }
  v6 = (*(code *)qword_7ff765a6f1a8)(0, 0, v1,(unsigned __int64)(unsigned int)((__int64)v2 - (__int64)v1 + 2 >> 1), v5,(unsigned __int64)(unsigned int)v4, 0LL, 0LL);
  if ((int)v6 == 0) {
    UNRECOVERED();
  }
  sub_7ff765a6650c(0, 0, 0);
  (*(code *)qword_7ff765a6f210)(v1, 0, 0, 0, v5,(unsigned __int64)(unsigned int)v4, 0LL, 0LL);
  return v5;
}

// function at 0x8bb4, read from the machine it runs on

struct_58 * sub_7ff765a68bb4(_QWORD a1, _QWORD a2, _QWORD a3)
{
  struct_58 *v1;
  unsigned __int8 *v2;

  // how many arguments the function at 0x7ff765a69dc4 takes could not be read: it is given what the registers hold
  v1 = sub_7ff765a670c0(64, 64, a3);
  if (v1 == (struct_58 *)0x0) {
    v1 = (struct_58 *)0x0;
  }
  else {
    for (v2 = (_BYTE *)&v1->f_30; (__int64)(v2 - 48) != (__int64)v1 + 0x1000; v2 += 64) {
      sub_7ff765a69dc4((struct_58 *)(v2 - 48), 4000, 0, 0);
      *(__int64 *)(v2 - 8) = -1;
      *(__int64 *)v2 = 0;
      *(int *)(v2 + 8) = 0xa0a0000;
      v2[12] = 10;
      *(_WORD *)(v2 + 13) = (unsigned __int8)(v2[13] & 0xf8);
    }
  }
  sub_7ff765a6650c(0, 0, 0);
  return v1;
}

// function at 0x8c9c, read from the machine it runs on
// a way not written: code nobody can read, at 0x8cbb
// a way not written: code nobody can read, at 0x8cf9
// a way not written: code nobody can read, at 0x8d09

__int64 sub_7ff765a68c9c(int a1, unsigned __int64 a2, unsigned __int64 a3, unsigned __int64 a4)
{
  __int64 v1;
  int v2;
  __int64 v3;

  // the parameters after the first 1 are for the way not written: what it reads there could not be told apart
  if ((unsigned int)a1 >= 8192) {
    UNRECOVERED();
  }
  sub_7ff765a67014(7);
  v1 = 0;
  v2 = dword_7ff765a98d50;
  while (a1 >= v2) {
    if (qword_7ff765a98950[v1] != 0) {
      UNRECOVERED();
    }
    v3 = sub_7ff765a68bb4(0, 0, 0);
    qword_7ff765a98950[v1] = v3;
    if (v3 == 0) {
      UNRECOVERED();
    }
    v2 = dword_7ff765a98d50 + 64;
    dword_7ff765a98d50 = v2;
    v1++;
  }
  sub_7ff765a67068(7);
  return 0;
}

// function at 0x8ec0, read from the machine it runs on
// a way not written: code nobody can read, at 0x8ef5

void sub_7ff765a68ec0(a1, a2, a3, a4)
unsigned __int64 a1;
unsigned __int64 a2;
unsigned __int64 a3;
unsigned __int64 a4;

{
  struct_59 var_78;

  // in the run, nobody used what it leaves in rax or xmm0 when it comes back: it is not said here
  // the parameters after the first 0 are for the way not written: what it reads there could not be told apart
  (*(code *)qword_7ff765a6f0f8)(&var_78, 0, 0, 0, var_78.f_0, var_78.f_8, var_78.f_10, var_78.f_18, var_78.f_20, var_78.f_28, var_78.f_30, var_78.f_38);
  if (var_78.f_42 == 0) {
    return;
  }
  UNRECOVERED();
}

// function at 0x8fac, read from the machine it runs on
// a way not written: code nobody can read, at 0x8ff0
// a way not written: code nobody can read, at 0x9059
// a way not written: code nobody can read, at 0x905f
// a way not written: code nobody can read, at 0x903c

void sub_7ff765a68fac(a1, a2, a3, a4)
_QWORD a1;
__int64 a2;
__int64 a3;
__int64 a4;

{
  int v1;
  __int64 v2;
  unsigned __int8 *v3;
  __int64 v4;
  __int64 v5;
  __int64 v6;
  unsigned __int8 *v7;

  // in the run, nobody used what it leaves in rax or xmm0 when it comes back: it is not said here
  v1 = 0;
  while (true) {
    v2 = *(__int64 *)(((unsigned __int64)(unsigned int)v1 << 6 & 0xfc0) + qword_7ff765a98950[v1 >> 6] + 40);
    if (v2 != -2 && v2 != -1) {
      break;
    }
    v3 = (_BYTE *)qword_7ff765a98950[v1 >> 6];
    v3[((unsigned __int64)(unsigned int)v1 << 6 & 0xfc0) + 56] = 129;
    if (v1 == 0) {
      v4 = 0xfffffff6LL;
    }
    else if (v1 == 1) {
      v4 = 0xfffffff5LL;
    }
    else {
      v4 = 0xfffffff4LL;
    }
    v5 = (*(code *)qword_7ff765a6f190)(v4, a2, a3, a4);
    if (v5 == -1 || v5 == 0) {
      UNRECOVERED();
    }
    v6 = (*(code *)qword_7ff765a6f228)(v5);
    if ((int)v6 == 0) {
      UNRECOVERED();
    }
    *(__int64 *)(v3 + ((unsigned __int64)(unsigned int)v1 << 6 & 0xfc0) + 40) = v5;
    if ((unsigned __int8)v6 == 2) {
      v7 = v3 + ((unsigned __int64)(unsigned int)v1 << 6 & 0xfc0) + 56;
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

// function at 0x90a8, read from the machine it runs on

__int64 sub_7ff765a690a8(void)
{
  __int64 v1;
  unsigned __int8 v2;

  // how many arguments the function at 0x7ff765a68c9c takes could not be read: it is given what the registers hold
  sub_7ff765a67014(7);
  v1 = sub_7ff765a68c9c(0, 0, 0, 0);
  if ((int)v1 == 0) {
    sub_7ff765a68ec0(0);
    sub_7ff765a68fac(0);
    v2 = 1;
  }
  else {
    v2 = 0;
  }
  return (unsigned __int64)sub_7ff765a67068(7) & 0xffffffffffffff00ULL | (unsigned __int64)v2;
}

// function at 0x93f8, read from the machine it runs on
// a way not written: code nobody can read, at 0x94ce
// a way not written: the stack is not known where it calls, at 0x94f6
// a way not written: code nobody can read, at 0x9536
// a way not written: code nobody can read, at 0xdeab
// a way not written: code nobody can read, at 0x94a6
// a way not written: code nobody can read, at 0x94e7
// a way not written: code nobody can read, at 0x9478
// a way not written: code nobody can read, at 0x9444
// a way not written: it came back in the run, and never does here
// UNRECOVERED
// function at 0x9588, read from the machine it runs on
// a way not written: code nobody can read, at 0x9598
// a way not written: code nobody can read, at 0x95a7
// a way not written: code nobody can read, at 0x95b6
// a way not written: code nobody can read, at 0x95c5
// a way not written: code nobody can read, at 0x95e7
// a way not written: code nobody can read, at 0x95f1
// a way not written: code nobody can read, at 0x979d

__int64 sub_7ff765a69588(struct_61 *a1, unsigned __int64 a2, unsigned __int64 a3, unsigned __int64 a4)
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
    if (v1[-2] != (__int64)&unk_7ff765a791c8 && *v1 != 0) {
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
  if (v3 == (__int64)&byte_7ff765a705d0) {
    return 0x7fffffff;
  }
  UNRECOVERED();
}

// function at 0x9994, read from the machine it runs on
// a way not written: code nobody can read, at 0x9acb
// a way not written: code nobody can read, at 0x9abd
// a way not written: code nobody can read, at 0x9a45
// a way not written: code nobody can read, at 0x9adf
// a way not written: code nobody can read, at 0x9b4b
// a way not written: code nobody can read, at 0x9b29

__int64 sub_7ff765a69994(unsigned int a1, _QWORD a2, int *a3, void *a4)
{
  unsigned __int64 v1;
  unsigned __int64 v2;
  __int64 v3;
  unsigned int v4;
  __int64 v5;
  __int64 v6;
  __int64 v7;
  unsigned __int64 v8;

  v1 = (unsigned __int64)qword_7ff765a98e00[a1];
  v2 = qword_7ff765a79028;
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
  v5 = qword_7ff765a98d60[v4];
  if (v5 == 0) {
    v5 = (*(code *)qword_7ff765a6f160)(qword_7ff765a712c0[v4], 0, 2048, a4);
    if (v5 == 0) {
      UNRECOVERED();
    }
    v6 = _InterlockedExchange64((__int64 *)&qword_7ff765a98d60[v4], v5);
    if (v6 != 0) {
      UNRECOVERED();
    }
    a3 = (int *)0x0;
    a4 = (void *)0x0;
  }
  else if (v5 == -1) {
    UNRECOVERED();
  }
  v7 = (*(code *)qword_7ff765a6f020)(v5, a2, a3, a4);
  if (v7 == 0) {
    UNRECOVERED();
  }
  v8 = qword_7ff765a79028;
  _InterlockedExchange64((__int64 *)&qword_7ff765a98e00[a1],((unsigned __int64)v7 << 64 - (unsigned __int8)(64 - ((int)v8 & 0x3f) & 0x3f) | (unsigned __int64)v7 >> (unsigned __int8)(64 - ((int)v8 & 0x3f) & 0x3f)) ^ v8);
  return v7;
}

// function at 0x9b6c, read from the machine it runs on
// a way not written: code nobody can read, at 0x9baf

void sub_7ff765a69b6c(_QWORD a1, unsigned __int64 a2, unsigned __int64 a3, unsigned __int64 a4)
{
  __int64 v1;

  // in the run, nobody used what it leaves in rax or xmm0 when it comes back: it is not said here
  // the parameters after the first 1 are for the way not written: what it reads there could not be told apart
  v1 = sub_7ff765a69994(28,&byte_7ff765a71938,&byte_7ff765a71934,&byte_7ff765a71938);
  if (v1 == 0) {
    UNRECOVERED();
  }
  (*(code *)qword_7ff765a6f298)(-6LL, a1);
  return;
}

// function at 0x9c98, read from the machine it runs on
// a way not written: code nobody can read, at 0x9cd4

__int64 sub_7ff765a69c98(_QWORD a1, unsigned __int64 a2, unsigned __int64 a3, unsigned __int64 a4)
{
  __int64 v1;

  // the parameters after the first 1 are for the way not written: what it reads there could not be told apart
  v1 = sub_7ff765a69994(3,&byte_7ff765a71888,&byte_7ff765a71880,&byte_7ff765a71888);
  if (v1 == 0) {
    UNRECOVERED();
  }
  return (*(code *)qword_7ff765a6f298)(a1);
}

// function at 0x9d28, read from the machine it runs on
// a way not written: code nobody can read, at 0x9d62

__int64 sub_7ff765a69d28(unsigned int a1, unsigned __int64 a2, unsigned __int64 a3, unsigned __int64 a4)
{
  __int64 v1;

  // the parameters after the first 1 are for the way not written: what it reads there could not be told apart
  v1 = sub_7ff765a69994(5,&byte_7ff765a718b0,&byte_7ff765a718a8,&byte_7ff765a718b0);
  if (v1 == 0) {
    UNRECOVERED();
  }
  return (*(code *)qword_7ff765a6f298)((unsigned __int64)a1);
}

// function at 0x9d70, read from the machine it runs on
// a way not written: code nobody can read, at 0x9db0

__int64 sub_7ff765a69d70(unsigned int a1, _QWORD a2, unsigned __int64 a3, unsigned __int64 a4)
{
  __int64 v1;

  // the parameters after the first 2 are for the way not written: what it reads there could not be told apart
  v1 = sub_7ff765a69994(6,&byte_7ff765a718c8,&byte_7ff765a718c0,&byte_7ff765a718c8);
  if (v1 == 0) {
    UNRECOVERED();
  }
  return (*(code *)qword_7ff765a6f298)((unsigned __int64)a1, a2);
}

// function at 0x9dc4, read from the machine it runs on
// a way not written: code nobody can read, at 0x9e0f

__int64 sub_7ff765a69dc4(_QWORD a1, unsigned int a2, unsigned int a3, unsigned __int64 a4)
{
  __int64 v1;

  // the parameters after the first 3 are for the way not written: what it reads there could not be told apart
  v1 = sub_7ff765a69994(18,&byte_7ff765a718e0,&byte_7ff765a718d8,&byte_7ff765a718e0);
  if (v1 == 0) {
    UNRECOVERED();
  }
  return (*(code *)qword_7ff765a6f298)(a1,(unsigned __int64)a2,(unsigned __int64)a3);
}

// function at 0x9e28, read from the machine it runs on
// a way not written: code nobody can read, at 0x9ebd

__int64 sub_7ff765a69e28(_QWORD a1, unsigned int a2, _QWORD a3, unsigned int a4, _QWORD a5, unsigned int a6, _QWORD a7, _QWORD a8, _QWORD a9)
{
  __int64 v1;
  __int64 v2;

  v1 = sub_7ff765a69994(20,&byte_7ff765a71908,&byte_7ff765a71900,&byte_7ff765a71908);
  if (v1 == 0) {
    UNRECOVERED();
  }
  v2 = (*(code *)qword_7ff765a6f298)(a1,(unsigned __int64)a2, a3,(unsigned __int64)a4, a5,(unsigned __int64)a6, a7, a8, a9);
  return v2;
}

// function at 0x9f54, read from the machine it runs on

__int64 sub_7ff765a69f54(void)
{
  unsigned __int64 v1;
  __int64 v2;

  v1 = qword_7ff765a79028;
  v2 = (__int64)(0 << 64 - (unsigned __int8)(64 - ((int)v1 & 0x3f) & 0x3f) | 0 >> (unsigned __int8)(64 - ((int)v1 & 0x3f) & 0x3f)) ^ (__int64)v1;
  __stosq((__int64)&qword_7ff765a98e00, v2, 34);
  return (unsigned __int64)v2 & 0xffffffffffffff00ULL | (unsigned __int64)1;
}

// function at 0x9fe0, read from the machine it runs on
// a way not written: code nobody can read, at 0xa018
// a way not written: code nobody can read, at 0xa02c

__int64 sub_7ff765a69fe0(_QWORD a1, unsigned __int64 a2, unsigned __int64 a3, _QWORD a4)
{
  __int64 v1;

  // how many arguments the function at 0x7ff765a63d00 takes could not be read: it is given what the registers hold
  // how many arguments the function at 0x7ff765a6b6dc takes could not be read: it is given what the registers hold
  if (a2 != 0 && 0xffffffffffffffe0ULL / a2 < a3) {
    UNRECOVERED();
  }
  if (a1 != 0) {
    UNRECOVERED();
  }
  v1 = sub_7ff765a6b6dc(a1, a2 * a3, a3, a4);
  if (v1 == 0) {
    return v1;
  }
  if (a2 * a3 == 0) {
    return v1;
  }
  sub_7ff765a63d00(v1, 0, a2 * a3, 0);
  return v1;
}

// function at 0xa080, read from the machine it runs on

__int64 sub_7ff765a6a080(_QWORD a1, _QWORD a2, _QWORD a3, _QWORD a4)
{
  __int64 v1;
  __int64 v2;

  v1 = (*(code *)qword_7ff765a6f248)(a1, a2, a3, a4);
  qword_7ff765a98f18 = v1;
  v2 = (__int64)((unsigned __int64)v1 & 0xffffffffffffff00ULL | (unsigned __int64)(unsigned __int8)(v1 != 0));
  return v2;
}

// function at 0xa164, read from the machine it runs on

void sub_7ff765a6a164(_QWORD a1)
{

  qword_7ff765a98f20 = a1;
  return;
}

// function at 0xa248, read from the machine it runs on

void sub_7ff765a6a248(_QWORD a1)
{

  qword_7ff765a98f28 = a1;
  qword_7ff765a98f30 = a1;
  qword_7ff765a98f38 = a1;
  qword_7ff765a98f40 = a1;
  return;
}

// function at 0xa578, read from the machine it runs on
// a way not written: code nobody can read, at 0xa5eb

void sub_7ff765a6a578(_QWORD a1, int *a2, void **a3, struct_63 *a4)
{
  void **v1;
  int v2;
  void **v3;
  struct_62 *v4;
  int *v5;
  unsigned int v6;

  // in the run, nobody used what it leaves in rax or xmm0 when it comes back: it is not said here
  sub_7ff765a67014(*a2);
  v1 = (void **)off_7ff765a98f50;
  v2 = dword_7ff765a98f48;
  for (v3 = v1; (__int64)v3 != (__int64)v1 + (__int64)v2 * 8; v3++) {
    v4 = *v3;
    v5 = (int *)*a3;
    if (v4 != (struct_62 *)0x0) {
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
  sub_7ff765a67068(a4->f_0);
  return;
}

// function at 0xa788, read from the machine it runs on

void sub_7ff765a6a788(void)
{

  // in the run, nobody used what it leaves in rax or xmm0 when it comes back: it is not said here
  sub_7ff765a6a660(1);
  return;
}

// function at 0xa790, read from the machine it runs on
// a way not written: code nobody can read, at 0xa7c1
// a way not written: code nobody can read, at 0xa7f0
// a way not written: code nobody can read, at 0xa877

__int64 sub_7ff765a6a790(_QWORD a1, _QWORD a2, _QWORD a3, unsigned __int64 a4)
{
  __int64 v1;
  __int64 v2;

  // how many arguments the function at 0x7ff765a69dc4 takes could not be read: it is given what the registers hold
  // the parameters after the first 3 are for the way not written: what it reads there could not be told apart
  if (dword_7ff765a98f48 != 0) {
    UNRECOVERED();
  }
  dword_7ff765a98f48 = 512;
  v1 = sub_7ff765a670c0(512, 8, a3);
  (*(__int64 *)&off_7ff765a98f50) = v1;
  sub_7ff765a6650c(0, 0, 0);
  if ((*(__int64 *)&off_7ff765a98f50) == 0) {
    UNRECOVERED();
  }
  for (v2 = 0; -v2 != -3; v2++) {
    sub_7ff765a69dc4(v2 * 88 + (__int64)&byte_7ff765a797f0, 4000, 0, 0);
    *(__int64 *)(v2 * 8 + (*(__int64 *)&off_7ff765a98f50)) = v2 * 88 + (__int64)&byte_7ff765a797c0;
    if (*(_QWORD *)(qword_7ff765a98950[v2 >> 6] + (v2 << 6 & 0xfc0) + 40) + 2 < 3) {
      UNRECOVERED();
    }
  }
  return 0;
}

// function at 0xa8b0, read from the machine it runs on

void sub_7ff765a6a8b0(void)
{
  __int64 v1;

  // how many arguments the function at 0x7ff765a6c260 takes could not be read: it is given what the registers hold
  // how many arguments the function at 0x7ff765a6c314 takes could not be read: it is given what the registers hold
  sub_7ff765a6a788();
  sub_7ff765a6c260(0, 0, 0, 0);
  for (v1 = 0; v1 * 8 != 24; v1++) {
    sub_7ff765a6c314(*(__int64 *)(v1 * 8 + (*(__int64 *)&off_7ff765a98f50)), 0, 0, 0);
    (*(code *)qword_7ff765a6f128)(*(__int64 *)(v1 * 8 + (*(__int64 *)&off_7ff765a98f50)) + 48);
  }
  sub_7ff765a6650c((*(__int64 *)&off_7ff765a98f50), 0, 0);
  (*(__int64 *)&off_7ff765a98f50) = 0;
  return;
}

// function at 0xaa9c, read from the machine it runs on

__int64 sub_7ff765a6aa9c(__int64 a1, __int64 a2)
{
  __int64 v1;

  for (v1 = 0; *(_BYTE *)(v1 + a1) != 0; v1++) {
    if (v1 == a2) {
      return v1;
    }
  }
  return v1;
}

// function at 0xb468, read from the machine it runs on

__int64 sub_7ff765a6b468(_QWORD a1, _QWORD a2, _QWORD a3, _QWORD a4)
{

  return (unsigned __int8)sub_7ff765a682d4(a1, a2, a3, a4) == 0;
}

// function at 0xb6dc, read from the machine it runs on
// a way not written: code nobody can read, at 0xb6fb

__int64 sub_7ff765a6b6dc(_QWORD a1, _QWORD a2, _QWORD a3, unsigned __int64 a4)
{

  // the parameters after the first 3 are for the way not written: what it reads there could not be told apart
  if (a1 == 0) {
    return sub_7ff765a6654c(a2, a2, a3);
  }
  UNRECOVERED();
}

// function at 0xc260, read from the machine it runs on
// a way not written: code nobody can read, at 0xc2a0

__int64 sub_7ff765a6c260(unsigned __int64 a1, unsigned __int64 a2, unsigned __int64 a3, unsigned __int64 a4)
{
  int v1;

  // the parameters after the first 0 are for the way not written: what it reads there could not be told apart
  sub_7ff765a67014(8);
  for (v1 = 3; v1 != dword_7ff765a98f48; v1++) {
    if (*(__int64 *)((__int64)off_7ff765a98f50 + (__int64)v1 * 8) != 0) {
      UNRECOVERED();
    }
  }
  sub_7ff765a67068(8);
  return 0;
}

// function at 0xc314, read from the machine it runs on
// a way not written: code nobody can read, at 0xc331

void sub_7ff765a6c314(struct_65 *a1, unsigned __int64 a2, unsigned __int64 a3, unsigned __int64 a4)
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

// function at 0xcf60, read from the machine it runs on
// a way not written: code nobody can read, at 0xcf71

void sub_7ff765a6cf60(unsigned __int64 a1, unsigned __int64 a2, unsigned __int64 a3, unsigned __int64 a4)
{

  // the parameters after the first 0 are for the way not written: what it reads there could not be told apart
  if (qword_7ff765a798d0 < 0xfffffffffffffffeULL) {
    UNRECOVERED();
  }
  return;
}

// function at 0xd480, read from the machine it runs on

__int64 sub_7ff765a6d480(void)
{
  unsigned int v1;
  int v2;
  unsigned __int64 v3;

  dword_7ff765a98f68 = 0;
  v1 = cpuid_ecx(1, 0);
  if ((v1 & 0x1000) == 0 || (v1 & 0x8000000) == 0 || (v1 & 0x10000000) == 0) {
    v2 = 0;
  }
  else {
    v3 = _xgetbv(0);
    v2 = (v3 & 2) != 0 && (v3 & 4) != 0 ? 1 : dword_7ff765a98f68;
    dword_7ff765a98f68 = v2;
  }
  dword_7ff765a98f6c = v2;
  return 0;
}

// function at 0xdbb0, read from the machine it runs on
// a way not written: code nobody can read, at 0xdbcc
// a way not written: code nobody can read, at 0xdbc8

void sub_7ff765a6dbb0(__int64 a1, unsigned __int64 a2, unsigned __int64 a3, unsigned __int64 a4)
{

  // the parameters after the first 1 are for the way not written: what it reads there could not be told apart
  if (a1 != (*(__int64 *)&qword_7ff765a79028)) {
    UNRECOVERED();
  }
  if ((unsigned __int16)((unsigned __int64)a1 << 16 | (unsigned __int64)a1 >> 48) == 0) {
    return;
  }
  UNRECOVERED();
}

// function at 0xde80, read from the machine it runs on
// a way not written: code nobody can read, at 0xdeab
// a way not written: it depends on a register nobody gives it
// UNRECOVERED
// function at 0xe050, read from the machine it runs on
// a way not written: it depends on a register nobody gives it
// UNRECOVERED
// function at 0x4984, read from the machine it runs on
// a way not written: code nobody can read, at 0x49ba
// a way not written: code nobody can read, at 0x4a32
// a way not written: code nobody can read, at 0x4adc
// a way not written: code nobody can read, at 0x49ca
// a way not written: code nobody can read, at 0x4b30
// a way not written: code nobody can read, at 0x4a2d

__int64 sub_7ff765a64984(_WORD *a1, __int64 a2, unsigned __int64 a3, _QWORD a4)
{
  typedef struct {
    unsigned __int8 unknown_0[8];
    struct_10 *f_8;
    unsigned __int8 unknown_10[8];
    unsigned __int8 f_18;
    unsigned __int8 unknown_19[31];
  } LocalFrame;
  struct_10 *v1;
  unsigned __int64 v2;
  LocalFrame frame;

  // how many arguments the function at 0x7ff765a648f4 takes could not be read: it is given what the registers hold
  if (a1 != (_WORD *)0x0) {
    if (a3 == 0) {
      UNRECOVERED();
    }
    *a1 = 0;
  }
  if (a2 == 0) {
    UNRECOVERED();
  }
  sub_7ff765a648f4(&frame, a4, a3, a4);
  v1 = frame.f_8;
  if (a1 == (_WORD *)0x0) {
    UNRECOVERED();
  }
  if (v1->f_138 != 0) {
    UNRECOVERED();
  }
  v2 = 0;
  if (a3 != 0) {
    while (true) {
      if (v2 >= a3) {
        UNRECOVERED();
      }
      a1[v2] = *(_BYTE *)(v2 + a2);
      if (*(_BYTE *)(v2 + a2) == 0) {
        break;
      }
      v2++;
    }
  }
  if (frame.f_18 == 0) {
    return v2;
  }
  UNRECOVERED();
}

// function at 0x5780, read from the machine it runs on
// a way not written: code nobody can read, at 0x5795
// a way not written: code nobody can read, at 0x57ab
// a way not written: code nobody can read, at 0x652c
// a way not written: code nobody can read, at 0x57bd
// a way not written: code nobody can read, at 0x63dd
// a way not written: code nobody can read, at 0x63a3
// a way not written: code nobody can read, at 0x63a5
// a way not written: code nobody can read, at 0x58ac

__int64 sub_7ff765a65780(_QWORD a1, _QWORD a2, _QWORD a3, _QWORD a4)
{
  unsigned __int8 *v1;
  unsigned __int8 *v2;
  __int64 v3;
  unsigned __int8 v4;
  __int64 v5;
  void **v6;
  unsigned __int8 *v7;
  __int64 v8;
  unsigned __int8 *v9;
  __int64 v10;
  void **v11;
  __int64 v12;
  unsigned __int8 *v13;
  unsigned __int8 v14;
  __int64 v15;
  __int64 v16;
  unsigned __int8 *v17;
  unsigned __int8 *v18;
  __int64 v19;
  unsigned __int8 *v20;
  __int64 v21;

  if (off_7ff765a98648 != (void *)0x0) {
    UNRECOVERED();
  }
  sub_7ff765a682d4(a1, a2, a3, a4);
  v1 = sub_7ff765a6869c();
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
  v6 = sub_7ff765a670c0(v3 + 1, 8, v3);
  if (v6 == (void **)0x0) {
    v6 = (void **)0x0;
  }
  else {
    for (v7 = v1; *v7 != 0; v7 = v7 + v8 + 2) {
      for (v8 = -1; v7[v8 + 1] != 0; v8++) {
      }
      if (*v7 != '=') {
        v9 = sub_7ff765a670c0(v8 + 2, 1, 0);
        v10 = v8 + 2;
        v11 = v6;
        while (true) {
          if (v9 == (_BYTE *)0x0) {
            UNRECOVERED();
          }
          if (v10 == 0) {
            UNRECOVERED();
          }
          if (v7 == (_BYTE *)0x0) {
            UNRECOVERED();
          }
          v12 = v10;
          v13 = v9;
          while (true) {
            v14 = v13[(__int64)v7 - (__int64)v9];
            *v13 = v14;
            if (v14 == 0) {
              break;
            }
            v15 = v12 - 1;
            if (v12 == 1) {
              goto LABEL_7ff765a663d8;
            }
            v12 = v15;
            v13++;
          }
          v15 = v12;
LABEL_7ff765a663d8:
          if (v15 == 0) {
            UNRECOVERED();
          }
          *v11 = (void *)v9;
          v16 = v10;
          v17 = v7;
          while (true) {
            if (v17[v16] == 0) {
              goto LABEL_7ff765a6585a;
            }
            v18 = v17 + v16;
            for (v19 = -1; *(_BYTE *)((__int64)(v17 + v16) + v19 + 1) != 0; v19++) {
            }
            v10 = v19 + 2;
            if (v17[v16] != '=') {
              v9 = sub_7ff765a670c0(v19 + 2, 1,(__int64)v7 - (__int64)v9);
              v7 = v18;
              v11++;
              break;
            }
            v16 = v10;
            v17 = v18;
          }
        }
LABEL_7ff765a6585a:
        v20 = v13 + 1;
        goto LABEL_7ff765a6650c;
      }
    }
  }
  v20 = (_BYTE *)0x0;
LABEL_7ff765a6650c:
  if (v6 == (void **)0x0) {
    UNRECOVERED();
  }
  off_7ff765a98660 = (void *)v6;
  off_7ff765a98648 = (void *)v6;
  v21 = (*(code *)qword_7ff765a6f1c8)(qword_7ff765a98f18, 0, v1, v20, v1, sub_7ff765a657df, v1);
  if ((int)v21 == 0) {
    UNRECOVERED();
  }
  return 0;
}

// function at 0x8610, read from the machine it runs on
// a way not written: code nobody can read, at 0x865d
// a way not written: code nobody can read, at 0x8647
// a way not written: code nobody can read, at 0x8669

__int64 sub_7ff765a68610(_QWORD a1, unsigned __int8 a2, __int64 a3, __int64 a4)
{
  struct_44 var_28;

  // how many arguments the function at 0x7ff765a648f4 takes could not be read: it is given what the registers hold
  sub_7ff765a648f4(&var_28, a1, a3, a4);
  if ((unsigned __int8)(var_28.f_10->f_19[(unsigned __int64)a2] & (unsigned __int8)a4) != 0) {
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

// function at 0xa0a8, read from the machine it runs on
// a way not written: code nobody can read, at 0xa0e9

__int64 sub_7ff765a6a0a8(a1, a2, a3, a4)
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
      v3 = (*(code *)qword_7ff765a6f298)(v1, v2, a3, a4);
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
      goto LABEL_7ff765a6a0e4;
    }
  }
LABEL_7ff765a6a0e4:
  if (a1 == a2) {
    return (unsigned __int64)v3 & 0xffffffffffffff00ULL | (unsigned __int64)1;
  }
  UNRECOVERED();
}

// function at 0xa660, read from the machine it runs on

__int64 sub_7ff765a6a660(unsigned __int8 a1)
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
  sub_7ff765a6a578((__int64)auStack_res8 + 8,(int *)&frame.f_4,(void **)&frame.f_8,&frame);
  return (unsigned __int64)(*(_BYTE *)auStack_res8 != 0 ? *(_DWORD *)((__int64)auStack_res8 + 0x18) : *(_DWORD *)((__int64)auStack_res8 + 0x10));
}

// machine code of crackstaller.exe: 141 written of 154
//   not written: sub_7278: code nobody can read, at 0x7366; the stack is not known where it calls, at 0x73a5; code nobody can read, at 0x752e; code nobody can read, at 0xdeab; code nobody can read, at 0x7341; code nobody can read, at 0x7382; code nobody can read, at 0x72d7; it keeps an address the computer of the recording gave
//   not written: sub_7590: code nobody can read, at 0x7366; the stack is not known where it calls, at 0x73a5; code nobody can read, at 0x752e; code nobody can read, at 0xdeab; code nobody can read, at 0x7341; code nobody can read, at 0x7382; code nobody can read, at 0x7608; code nobody can read, at 0x72d7; it keeps an address the computer of the recording gave
//   not written: sub_7e78: code nobody can read, at 0x7fee; code nobody can read, at 0x7ee3; code nobody can read, at 0x94ce; the stack is not known where it calls, at 0x94f6; code nobody can read, at 0x9536; code nobody can read, at 0xdeab; code nobody can read, at 0x94a6; code nobody can read, at 0x94e7; code nobody can read, at 0x9478; code nobody can read, at 0x9444; it came back in the run, and never does here
//   not written: sub_8058: code nobody can read, at 0x823f; code nobody can read, at 0x826e; code nobody can read, at 0x814d; code nobody can read, at 0x809b; code nobody can read, at 0x82bb; code nobody can read, at 0x819f; code nobody can read, at 0x816c; code nobody can read, at 0x8142; code nobody can read, at 0x8420; code nobody can read, at 0x84d5; code nobody can read, at 0x84e1; code nobody can read, at 0x83c6; code nobody can read, at 0x84e9; code nobody can read, at 0x8385; it depends on what nobody knows
//   not written: sub_93f8: code nobody can read, at 0x94ce; the stack is not known where it calls, at 0x94f6; code nobody can read, at 0x9536; code nobody can read, at 0xdeab; code nobody can read, at 0x94a6; code nobody can read, at 0x94e7; code nobody can read, at 0x9478; code nobody can read, at 0x9444; it came back in the run, and never does here
//   not written: sub_de80: code nobody can read, at 0xdeab; it depends on a register nobody gives it
//   not written: sub_e050: it depends on a register nobody gives it
//   not written: code at +0x3080 to +0x3099: it ran, and no function that is listed here reaches it
//   not written: code at +0x37f4 to +0x380e: it ran, and no function that is listed here reaches it
//   not written: code at +0x3820 to +0x3830: it ran, and no function that is listed here reaches it
//   not written: code at +0x5d50 to +0x5d59: it ran, and no function that is listed here reaches it
//   not written: code at +0x5d6e to +0x5d7b: it ran, and no function that is listed here reaches it
//   not written: code at +0x61e0 to +0x61f1: it ran, and no function that is listed here reaches it
// code in memory of no module (allocated, unpacked or generated while it ran): 0 written of 1
//   not written: region 0x7ffc12320000, 2 blocks ran: not part of this answer (ProtoPseudo <recording> --module memory:0x7ffc12320000)
// other modules where code ran: 0 written of 10
//   not written: 10 modules of Windows: they are not the program: not read
