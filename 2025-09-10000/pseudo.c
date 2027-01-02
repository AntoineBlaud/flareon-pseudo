#define _CRT_SECURE_NO_WARNINGS
#include <stdio.h>
#include <intrin.h>
#include <stdarg.h>
#include <stdbool.h>
#include <stdint.h>

typedef uint8_t _BYTE;
typedef uint16_t _WORD;
typedef uint32_t _DWORD;
typedef uint64_t _QWORD;
typedef uint64_t code(); // a function reached through an address: what it takes is not known

typedef struct struct_11 struct_11;
typedef struct struct_15 struct_15;
typedef struct struct_16 struct_16;
typedef struct struct_17 struct_17;
typedef struct struct_18 struct_18;
typedef struct struct_21 struct_21;
typedef struct struct_22 struct_22;
typedef struct struct_23 struct_23;
typedef struct struct_24 struct_24;
typedef struct struct_25 struct_25;
typedef struct struct_26 struct_26;
typedef struct struct_27 struct_27;
typedef struct struct_28 struct_28;
typedef struct struct_29 struct_29;
typedef struct struct_30 struct_30;
typedef struct struct_31 struct_31;
typedef struct struct_32 struct_32;
typedef struct struct_33 struct_33;
typedef struct struct_34 struct_34;
typedef struct struct_35 struct_35;
typedef struct struct_36 struct_36;
typedef struct struct_37 struct_37;
typedef struct struct_38 struct_38;
typedef struct struct_39 struct_39;
typedef struct struct_40 struct_40;
typedef struct struct_41 struct_41;
typedef struct struct_42 struct_42;
typedef struct struct_43 struct_43;
typedef struct struct_44 struct_44;
typedef struct struct_45 struct_45;
typedef struct struct_46 struct_46;
typedef struct struct_47 struct_47;
typedef struct struct_48 struct_48;
typedef struct struct_49 struct_49;
typedef struct struct_50 struct_50;
typedef struct struct_51 struct_51;
typedef struct struct_52 struct_52;
typedef struct struct_53 struct_53;
typedef struct struct_54 struct_54;
typedef struct struct_55 struct_55;
typedef struct struct_56 struct_56;
typedef struct struct_57 struct_57;
typedef struct struct_58 struct_58;
typedef struct struct_59 struct_59;
typedef struct struct_60 struct_60;
typedef struct struct_61 struct_61;
typedef struct struct_62 struct_62;
typedef struct struct_63 struct_63;
typedef struct struct_64 struct_64;
typedef struct struct_65 struct_65;
typedef struct struct_66 struct_66;
typedef struct struct_67 struct_67;
typedef struct struct_68 struct_68;
typedef struct struct_69 struct_69;
typedef struct struct_70 struct_70;
typedef struct struct_71 struct_71;
typedef struct struct_72 struct_72;
typedef struct struct_73 struct_73;
typedef struct struct_74 struct_74;
typedef struct struct_75 struct_75;
typedef struct struct_76 struct_76;
typedef struct struct_77 struct_77;
typedef struct struct_78 struct_78;
typedef struct struct_79 struct_79;
typedef struct struct_80 struct_80;
typedef struct struct_81 struct_81;
typedef struct struct_82 struct_82;
typedef struct struct_83 struct_83;
typedef struct struct_84 struct_84;
typedef struct struct_85 struct_85;
typedef struct struct_86 struct_86;
typedef struct struct_87 struct_87;
typedef struct struct_88 struct_88;
typedef struct struct_89 struct_89;
typedef struct struct_90 struct_90;
typedef struct struct_91 struct_91;
typedef struct struct_92 struct_92;
typedef struct struct_93 struct_93;
typedef struct struct_94 struct_94;
typedef struct struct_95 struct_95;
typedef struct struct_96 struct_96;
typedef struct struct_97 struct_97;
typedef struct struct_98 struct_98;
typedef struct struct_99 struct_99;
typedef struct struct_100 struct_100;
typedef struct struct_101 struct_101;

#pragma pack(push, 1)
struct struct_11 { // 64 bytes
  unsigned __int16 f_0;
  unsigned __int8 unknown_2[58];
  int f_3c;
};

struct struct_15 { // 24 bytes
  int f_0;
  unsigned __int8 unknown_4[4];
  __int64 f_8;
  struct_15 *f_10;
};

struct struct_16 { // 8 bytes
  int f_0;
  int f_4;
};

struct struct_17 { // 32 bytes
  __int64 f_0;
  __int64 f_8;
  __int64 f_10;
  __int64 f_18;
};

struct struct_18 { // 8 bytes
  struct_18 *f_0;
};

struct struct_21 { // 72 bytes
  struct_30 *f_0;
  unsigned __int8 unknown_8[56];
  __int64 f_40;
};

struct struct_22 { // 72 bytes
  struct_96 *f_0;
  unsigned __int8 unknown_8[56];
  __int64 f_40;
};

struct struct_23 { // 72 bytes
  unsigned __int8 unknown_0[64];
  __int64 f_40;
};

struct struct_24 { // 72 bytes
  struct_49 *f_0;
  unsigned __int8 unknown_8[56];
  __int64 f_40;
};

struct struct_25 { // 440 bytes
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
  __int64 f_80;
  __int64 f_88;
  __int64 f_90;
  __int64 f_98;
  __int64 f_a0;
  __int64 f_a8;
  __int64 f_b0;
  __int64 f_b8;
  __int64 f_c0;
  __int64 f_c8;
  __int64 f_d0;
  __int64 f_d8;
  __int64 f_e0;
  __int64 f_e8;
  __int64 f_f0;
  __int64 f_f8;
  unsigned __int8 unknown_100[184];
};

struct struct_26 { // 320 bytes
  struct_27 *f_0;
  unsigned __int8 unknown_8[48];
  unsigned __int8 f_38;
  __int64 f_39;
  __int64 f_41;
  __int64 f_49;
  __int64 f_51;
  __int64 f_59;
  __int64 f_61;
  __int64 f_69;
  __int64 f_71;
  __int64 f_79;
  __int64 f_81;
  __int64 f_89;
  __int64 f_91;
  __int64 f_99;
  __int64 f_a1;
  __int64 f_a9;
  __int64 f_b1;
  __int64 f_b9;
  __int64 f_c1;
  __int64 f_c9;
  __int64 f_d1;
  __int64 f_d9;
  __int64 f_e1;
  __int64 f_e9;
  __int64 f_f1;
  __int64 f_f9;
  __int64 f_101;
  __int64 f_109;
  __int64 f_111;
  __int64 f_119;
  __int64 f_121;
  __int64 f_129;
  __int64 f_131;
  unsigned __int8 unknown_139[7];
};

struct struct_27 { // 64 bytes
  unsigned __int8 unknown_0[56];
  __int64 f_38;
};

struct struct_28 { // 16 bytes
  __int64 f_0;
  int f_8;
  unsigned __int8 unknown_c[4];
};

struct struct_29 { // 32 bytes
  void *f_0;
  unsigned __int8 unknown_8[17];
  unsigned __int8 f_19[7];
};

struct struct_30 { // 56 bytes
  unsigned __int8 unknown_0[48];
  code *f_30;
};

struct struct_31 { // 16 bytes
  unsigned __int8 f_0;
  unsigned __int8 unknown_1[7];
  struct_97 *f_8;
};

struct struct_32 { // 24 bytes
  unsigned __int8 unknown_0[16];
  struct_33 *f_10;
};

struct struct_33 { // 104 bytes
  unsigned __int8 unknown_0[16];
  void *f_10;
  __int64 f_18;
  unsigned __int8 unknown_20[1];
  unsigned __int8 f_21;
  unsigned __int8 f_22;
  unsigned __int8 unknown_23[5];
  void *f_28;
  __int64 f_30;
  void *f_38;
  __int64 f_40;
  void *f_48;
  __int64 f_50;
  int f_58;
  int f_5c;
  int f_60;
  unsigned __int8 unknown_64[4];
};

struct struct_34 { // 24 bytes
  unsigned __int8 unknown_0[16];
  struct_35 *f_10;
};

struct struct_35 { // 104 bytes
  unsigned __int8 unknown_0[16];
  void *f_10;
  __int64 f_18;
  unsigned __int8 unknown_20[1];
  unsigned __int8 f_21;
  unsigned __int8 f_22;
  unsigned __int8 unknown_23[5];
  void *f_28;
  __int64 f_30;
  void *f_38;
  __int64 f_40;
  void *f_48;
  __int64 f_50;
  int f_58;
  int f_5c;
  int f_60;
  unsigned __int8 unknown_64[4];
};

struct struct_36 { // 24 bytes
  unsigned __int8 unknown_0[16];
  struct_37 *f_10;
};

struct struct_37 { // 104 bytes
  unsigned __int8 unknown_0[16];
  void *f_10;
  __int64 f_18;
  unsigned __int8 unknown_20[2];
  int f_22;
  unsigned __int8 unknown_26[2];
  void *f_28;
  __int64 f_30;
  void *f_38;
  __int64 f_40;
  void *f_48;
  __int64 f_50;
  int f_58;
  int f_5c;
  int f_60;
  unsigned __int16 f_64[2];
};

struct struct_38 { // 24 bytes
  unsigned __int8 unknown_0[16];
  struct_39 *f_10;
};

struct struct_39 { // 104 bytes
  unsigned __int8 unknown_0[16];
  void *f_10;
  __int64 f_18;
  unsigned __int8 unknown_20[2];
  int f_22;
  unsigned __int8 unknown_26[2];
  void *f_28;
  __int64 f_30;
  void *f_38;
  __int64 f_40;
  void *f_48;
  __int64 f_50;
  int f_58;
  int f_5c;
  int f_60;
  unsigned __int16 f_64[2];
};

struct struct_40 { // 392 bytes
  unsigned __int8 unknown_0[16];
  void *f_10;
  void *f_18;
  void *f_20;
  void *f_28;
  void *f_30;
  void *f_38;
  __int64 f_40;
  void *f_48;
  __int64 f_50;
  void *f_58;
  __int64 f_60;
  void *f_68;
  __int64 f_70;
  void *f_78;
  __int64 f_80;
  void *f_88;
  __int64 f_90;
  void *f_98;
  __int64 f_a0;
  void *f_a8;
  __int64 f_b0;
  void *f_b8;
  __int64 f_c0;
  void *f_c8;
  __int64 f_d0;
  void *f_d8;
  __int64 f_e0;
  void *f_e8;
  __int64 f_f0;
  void *f_f8;
  __int64 f_100;
  void *f_108;
  __int64 f_110;
  void *f_118;
  __int64 f_120;
  void *f_128;
  __int64 f_130;
  void *f_138;
  __int64 f_140;
  void *f_148;
  __int64 f_150;
  void *f_158;
  __int64 f_160;
  void *f_168;
  __int64 f_170;
  void *f_178;
  void *f_180;
};

struct struct_41 { // 40 bytes
  void *f_0;
  int f_8;
  unsigned __int8 unknown_c[4];
  struct_40 *f_10;
  unsigned __int8 unknown_18[8];
  __int64 f_20;
};

struct struct_42 { // 392 bytes
  unsigned __int8 unknown_0[16];
  void *f_10;
  void *f_18;
  void *f_20;
  void *f_28;
  void *f_30;
  void *f_38;
  __int64 f_40;
  void *f_48;
  __int64 f_50;
  void *f_58;
  __int64 f_60;
  void *f_68;
  __int64 f_70;
  void *f_78;
  __int64 f_80;
  void *f_88;
  __int64 f_90;
  void *f_98;
  __int64 f_a0;
  void *f_a8;
  __int64 f_b0;
  void *f_b8;
  __int64 f_c0;
  void *f_c8;
  __int64 f_d0;
  void *f_d8;
  __int64 f_e0;
  void *f_e8;
  __int64 f_f0;
  void *f_f8;
  __int64 f_100;
  void *f_108;
  __int64 f_110;
  void *f_118;
  __int64 f_120;
  void *f_128;
  __int64 f_130;
  void *f_138;
  __int64 f_140;
  void *f_148;
  __int64 f_150;
  void *f_158;
  __int64 f_160;
  void *f_168;
  __int64 f_170;
  void *f_178;
  void *f_180;
};

struct struct_43 { // 40 bytes
  void *f_0;
  int f_8;
  unsigned __int8 unknown_c[4];
  struct_42 *f_10;
  unsigned __int8 unknown_18[8];
  __int64 f_20;
};

struct struct_44 { // 24 bytes
  __int64 f_0;
  __int64 f_8;
  __int64 f_10;
};

struct struct_45 { // 16 bytes
  __int64 f_0;
  unsigned __int8 f_8;
  unsigned __int8 unknown_9[7];
};

struct struct_46 { // 200 bytes
  void *f_0;
  __int64 f_8;
  __int64 f_10;
  __int64 f_18;
  __int64 f_20;
  __int64 f_28;
  __int64 f_30;
  struct_47 *f_38;
  int f_40;
  unsigned __int8 unknown_44[4];
  __int64 f_48;
  unsigned __int8 unknown_50[16];
  __int64 f_60;
  __int64 f_68;
  __int64 f_70;
  __int64 f_78;
  int f_80;
  unsigned __int8 unknown_84[4];
  __int64 f_88;
  __int64 f_90;
  unsigned __int8 f_98;
  unsigned __int8 unknown_99[7];
  __int64 f_a0;
  __int64 f_a8;
  __int64 f_b0;
  __int64 f_b8;
  __int64 f_c0;
};

struct struct_47 { // 16 bytes
  unsigned __int8 unknown_0[8];
  __int64 *f_8;
};

struct struct_48 { // 32 bytes
  void *f_0;
  unsigned __int8 unknown_8[17];
  unsigned __int8 f_19[7];
};

struct struct_49 { // 56 bytes
  unsigned __int8 unknown_0[48];
  code *f_30;
};

struct struct_50 { // 16 bytes
  unsigned __int8 f_0;
  unsigned __int8 unknown_1[7];
  void **f_8;
};

struct struct_51 { // 480 bytes
  void *f_0;
  __int64 f_8;
  unsigned __int8 unknown_10[200];
  void *f_d8;
  unsigned __int8 unknown_e0[208];
  __int64 f_1b0;
  unsigned __int16 f_1b8;
  unsigned __int8 unknown_1ba[6];
  __int64 f_1c0;
  __int64 f_1c8;
  __int64 f_1d0;
  __int64 f_1d8;
};

struct struct_52 { // 704 bytes
  void *f_0;
  int f_8;
  unsigned __int8 unknown_c[4];
  __int64 f_10;
  unsigned __int8 f_18;
  unsigned __int8 f_19[129];
  unsigned __int16 f_9a[256];
  unsigned __int8 unknown_29a[38];
};

struct struct_53 { // 48 bytes
  __int64 f_0;
  void *f_8;
  __int64 f_10;
  void *f_18;
  __int64 f_20;
  void *f_28;
};

struct struct_54 { // 16 bytes
  unsigned __int8 unknown_0[8];
  int f_8;
  unsigned __int8 unknown_c[4];
};

struct struct_55 { // 40 bytes
  int f_0;
  unsigned __int8 unknown_4[4];
  void **f_8;
  __int64 f_10;
  void **f_18;
  void *f_20;
};

struct struct_56 { // 8 bytes
  unsigned __int8 f_0;
  unsigned __int8 f_1;
  unsigned __int8 unknown_2[6];
};

struct struct_57 { // 24 bytes
  unsigned __int8 unknown_0[16];
  struct_58 *f_10;
};

struct struct_58 { // 104 bytes
  unsigned __int8 unknown_0[16];
  void *f_10;
  __int64 f_18;
  unsigned __int8 unknown_20[1];
  unsigned __int8 f_21;
  unsigned __int8 f_22;
  unsigned __int8 unknown_23[5];
  void *f_28;
  __int64 f_30;
  void *f_38;
  __int64 f_40;
  void *f_48;
  __int64 f_50;
  int f_58;
  int f_5c;
  int f_60;
  unsigned __int8 unknown_64[4];
};

struct struct_59 { // 24 bytes
  unsigned __int8 unknown_0[16];
  struct_60 *f_10;
};

struct struct_60 { // 104 bytes
  unsigned __int8 unknown_0[16];
  void *f_10;
  __int64 f_18;
  unsigned __int8 unknown_20[1];
  unsigned __int8 f_21;
  unsigned __int8 f_22;
  unsigned __int8 unknown_23[5];
  void *f_28;
  __int64 f_30;
  void *f_38;
  __int64 f_40;
  void *f_48;
  __int64 f_50;
  int f_58;
  int f_5c;
  int f_60;
  unsigned __int8 unknown_64[4];
};

struct struct_61 { // 24 bytes
  unsigned __int8 unknown_0[16];
  struct_62 *f_10;
};

struct struct_62 { // 104 bytes
  unsigned __int8 unknown_0[16];
  void *f_10;
  __int64 f_18;
  unsigned __int8 unknown_20[2];
  int f_22;
  unsigned __int8 unknown_26[2];
  void *f_28;
  __int64 f_30;
  void *f_38;
  __int64 f_40;
  void *f_48;
  __int64 f_50;
  int f_58;
  int f_5c;
  int f_60;
  unsigned __int16 f_64[2];
};

struct struct_63 { // 24 bytes
  unsigned __int8 unknown_0[16];
  struct_64 *f_10;
};

struct struct_64 { // 104 bytes
  unsigned __int8 unknown_0[16];
  void *f_10;
  __int64 f_18;
  unsigned __int8 unknown_20[2];
  int f_22;
  unsigned __int8 unknown_26[2];
  void *f_28;
  __int64 f_30;
  void *f_38;
  __int64 f_40;
  void *f_48;
  __int64 f_50;
  int f_58;
  int f_5c;
  int f_60;
  unsigned __int16 f_64[2];
};

struct struct_65 { // 24 bytes
  void *f_0;
  int f_8;
  unsigned __int8 unknown_c[4];
  __int64 f_10;
};

struct struct_66 { // 24 bytes
  void *f_0;
  int f_8;
  unsigned __int8 unknown_c[4];
  __int64 f_10;
};

struct struct_67 { // 24 bytes
  unsigned __int8 unknown_0[16];
  struct_68 *f_10;
};

struct struct_68 { // 80 bytes
  unsigned __int8 unknown_0[16];
  void *f_10;
  __int64 f_18;
  unsigned __int8 f_20;
  unsigned __int8 unknown_21[7];
  void *f_28;
  __int64 f_30;
  void *f_38;
  __int64 f_40;
  unsigned __int8 f_48;
  unsigned __int8 f_49;
  unsigned __int8 unknown_4a[6];
};

struct struct_69 { // 24 bytes
  unsigned __int8 unknown_0[16];
  struct_70 *f_10;
};

struct struct_70 { // 152 bytes
  unsigned __int8 unknown_0[16];
  void *f_10;
  __int64 f_18;
  unsigned __int8 f_20;
  unsigned __int8 unknown_21[7];
  void *f_28;
  __int64 f_30;
  void *f_38;
  __int64 f_40;
  int f_48;
  unsigned __int16 f_4c[36];
  unsigned __int16 f_94[2];
};

struct struct_71 { // 24 bytes
  void *f_0;
  int f_8;
  unsigned __int8 unknown_c[4];
  __int64 f_10;
};

struct struct_72 { // 24 bytes
  void *f_0;
  int f_8;
  unsigned __int8 unknown_c[4];
  __int64 f_10;
};

struct struct_73 { // 48 bytes
  unsigned __int8 unknown_0[40];
  __int64 f_28;
};

struct struct_74 { // 48 bytes
  unsigned __int8 unknown_0[40];
  __int64 f_28;
};

struct struct_75 { // 80 bytes
  __int64 f_0;
  __int64 f_8;
  __int64 f_10;
  __int64 f_18;
  __int64 f_20;
  __int64 f_28;
  __int64 f_30;
  __int64 f_38;
  __int64 f_40;
  int f_48;
  unsigned __int8 unknown_4c[4];
};

struct struct_76 { // 80 bytes
  __int64 f_0;
  __int64 f_8;
  __int64 f_10;
  __int64 f_18;
  __int64 f_20;
  __int64 f_28;
  __int64 f_30;
  __int64 f_38;
  __int64 f_40;
  int f_48;
  unsigned __int8 unknown_4c[4];
};

struct struct_77 { // 80 bytes
  __int64 f_0;
  __int64 f_8;
  __int64 f_10;
  __int64 f_18;
  __int64 f_20;
  __int64 f_28;
  __int64 f_30;
  __int64 f_38;
  __int64 f_40;
  int f_48;
  unsigned __int8 unknown_4c[4];
};

struct struct_78 { // 272 bytes
  __int64 f_0;
  void *f_8;
  __int64 f_10;
  __int64 f_18;
  __int64 f_20;
  int f_28;
  unsigned __int8 unknown_2c[4];
  __int64 f_30;
  __int64 f_38;
  int f_40;
  unsigned __int8 unknown_44[4];
  __int64 f_48;
  int f_50;
  unsigned __int8 unknown_54[116];
  int f_c8;
  unsigned __int8 unknown_cc[4];
  void *f_d0;
  __int64 f_d8;
  __int64 f_e0;
  unsigned __int16 f_e8;
  unsigned __int8 unknown_ea[6];
  __int64 f_f0;
  __int64 f_f8;
  __int64 f_100;
  __int64 f_108;
};

struct struct_79 { // 280 bytes
  __int64 f_0;
  __int64 f_8;
  void *f_10;
  __int64 f_18;
  __int64 f_20;
  __int64 f_28;
  int f_30;
  unsigned __int8 unknown_34[4];
  __int64 f_38;
  __int64 f_40;
  int f_48;
  unsigned __int8 unknown_4c[4];
  __int64 f_50;
  int f_58;
  unsigned __int8 unknown_5c[116];
  int f_d0;
  unsigned __int8 unknown_d4[4];
  void *f_d8;
  __int64 f_e0;
  struct_78 *f_e8;
  unsigned __int16 f_f0;
  unsigned __int8 unknown_f2[6];
  __int64 f_f8;
  __int64 f_100;
  __int64 f_108;
  __int64 f_110;
};

struct struct_80 { // 272 bytes
  __int64 f_0;
  void *f_8;
  __int64 f_10;
  __int64 f_18;
  int f_20;
  unsigned __int8 unknown_24[4];
  int f_28;
  unsigned __int8 unknown_2c[4];
  __int64 f_30;
  __int64 f_38;
  int f_40;
  unsigned __int8 unknown_44[4];
  __int64 f_48;
  int f_50;
  unsigned __int8 unknown_54[116];
  int f_c8;
  unsigned __int8 unknown_cc[4];
  void *f_d0;
  __int64 f_d8;
  struct_78 *f_e0;
  unsigned __int16 f_e8;
  unsigned __int8 unknown_ea[6];
  __int64 f_f0;
  __int64 f_f8;
  __int64 f_100;
  __int64 f_108;
};

struct struct_81 { // 272 bytes
  __int64 f_0;
  void *f_8;
  __int64 f_10;
  __int64 f_18;
  __int64 f_20;
  int f_28;
  unsigned __int8 unknown_2c[4];
  __int64 f_30;
  __int64 f_38;
  int f_40;
  unsigned __int8 unknown_44[4];
  __int64 f_48;
  int f_50;
  unsigned __int8 unknown_54[116];
  int f_c8;
  unsigned __int8 unknown_cc[4];
  void *f_d0;
  __int64 f_d8;
  __int64 f_e0;
  unsigned __int16 f_e8;
  unsigned __int8 unknown_ea[6];
  __int64 f_f0;
  __int64 f_f8;
  __int64 f_100;
  __int64 f_108;
};

struct struct_82 { // 80 bytes
  __int64 f_0;
  __int64 f_8;
  __int64 f_10;
  __int64 f_18;
  __int64 f_20;
  __int64 f_28;
  __int64 f_30;
  __int64 f_38;
  __int64 f_40;
  unsigned __int16 f_48;
  unsigned __int8 unknown_4a[6];
};

struct struct_83 { // 80 bytes
  __int64 f_0;
  __int64 f_8;
  __int64 f_10;
  __int64 f_18;
  __int64 f_20;
  __int64 f_28;
  __int64 f_30;
  __int64 f_38;
  __int64 f_40;
  unsigned __int16 f_48;
  unsigned __int8 unknown_4a[6];
};

struct struct_84 { // 80 bytes
  __int64 f_0;
  __int64 f_8;
  __int64 f_10;
  __int64 f_18;
  __int64 f_20;
  __int64 f_28;
  __int64 f_30;
  __int64 f_38;
  __int64 f_40;
  unsigned __int16 f_48;
  unsigned __int8 unknown_4a[6];
};

struct struct_85 { // 272 bytes
  __int64 f_0;
  void *f_8;
  __int64 f_10;
  __int64 f_18;
  __int64 f_20;
  int f_28;
  unsigned __int8 unknown_2c[4];
  __int64 f_30;
  __int64 f_38;
  int f_40;
  unsigned __int8 unknown_44[4];
  __int64 f_48;
  int f_50;
  unsigned __int8 unknown_54[116];
  int f_c8;
  unsigned __int8 unknown_cc[4];
  void *f_d0;
  __int64 f_d8;
  __int64 f_e0;
  unsigned __int16 f_e8;
  unsigned __int8 f_ea;
  unsigned __int8 unknown_eb[5];
  __int64 f_f0;
  __int64 f_f8;
  __int64 f_100;
  __int64 f_108;
};

struct struct_86 { // 280 bytes
  __int64 f_0;
  __int64 f_8;
  void *f_10;
  __int64 f_18;
  __int64 f_20;
  __int64 f_28;
  int f_30;
  unsigned __int8 unknown_34[4];
  __int64 f_38;
  __int64 f_40;
  int f_48;
  unsigned __int8 unknown_4c[4];
  __int64 f_50;
  int f_58;
  unsigned __int8 unknown_5c[116];
  int f_d0;
  unsigned __int8 unknown_d4[4];
  void *f_d8;
  __int64 f_e0;
  struct_85 *f_e8;
  unsigned __int16 f_f0;
  unsigned __int8 f_f2;
  unsigned __int8 unknown_f3[5];
  __int64 f_f8;
  __int64 f_100;
  __int64 f_108;
  __int64 f_110;
};

struct struct_87 { // 272 bytes
  __int64 f_0;
  void *f_8;
  __int64 f_10;
  __int64 f_18;
  int f_20;
  unsigned __int8 unknown_24[4];
  int f_28;
  unsigned __int8 unknown_2c[4];
  __int64 f_30;
  __int64 f_38;
  int f_40;
  unsigned __int8 unknown_44[4];
  __int64 f_48;
  int f_50;
  unsigned __int8 unknown_54[116];
  int f_c8;
  unsigned __int8 unknown_cc[4];
  void *f_d0;
  __int64 f_d8;
  struct_85 *f_e0;
  unsigned __int16 f_e8;
  unsigned __int8 f_ea;
  unsigned __int8 unknown_eb[5];
  __int64 f_f0;
  __int64 f_f8;
  __int64 f_100;
  __int64 f_108;
};

struct struct_88 { // 272 bytes
  __int64 f_0;
  void *f_8;
  __int64 f_10;
  __int64 f_18;
  __int64 f_20;
  int f_28;
  unsigned __int8 unknown_2c[4];
  __int64 f_30;
  __int64 f_38;
  int f_40;
  unsigned __int8 unknown_44[4];
  __int64 f_48;
  int f_50;
  unsigned __int8 unknown_54[116];
  int f_c8;
  unsigned __int8 unknown_cc[4];
  void *f_d0;
  __int64 f_d8;
  __int64 f_e0;
  unsigned __int16 f_e8;
  unsigned __int8 f_ea;
  unsigned __int8 unknown_eb[5];
  __int64 f_f0;
  __int64 f_f8;
  __int64 f_100;
  __int64 f_108;
};

struct struct_89 { // 24 bytes
  void *f_0;
  int f_8;
  unsigned __int8 unknown_c[4];
  __int64 f_10;
};

struct struct_90 { // 24 bytes
  void *f_0;
  int f_8;
  unsigned __int8 unknown_c[4];
  __int64 f_10;
};

struct struct_91 { // 24 bytes
  unsigned __int8 unknown_0[16];
  struct_92 *f_10;
};

struct struct_92 { // 80 bytes
  unsigned __int8 unknown_0[16];
  void *f_10;
  __int64 f_18;
  unsigned __int8 f_20;
  unsigned __int8 unknown_21[7];
  void *f_28;
  __int64 f_30;
  void *f_38;
  __int64 f_40;
  unsigned __int8 f_48;
  unsigned __int8 f_49;
  unsigned __int8 unknown_4a[6];
};

struct struct_93 { // 24 bytes
  unsigned __int8 unknown_0[16];
  struct_94 *f_10;
};

struct struct_94 { // 152 bytes
  unsigned __int8 unknown_0[16];
  void *f_10;
  __int64 f_18;
  unsigned __int8 f_20;
  unsigned __int8 unknown_21[7];
  void *f_28;
  __int64 f_30;
  void *f_38;
  __int64 f_40;
  int f_48;
  unsigned __int16 f_4c[36];
  unsigned __int16 f_94[2];
};

struct struct_95 { // 240 bytes
  unsigned __int8 unknown_0[28];
  int f_1c;
  int f_20;
  unsigned __int8 unknown_24[196];
  __int64 f_e8;
};

struct struct_96 { // 104 bytes
  unsigned __int8 unknown_0[96];
  code *f_60;
};

struct struct_97 { // 32 bytes
  void *f_0;
  unsigned __int8 unknown_8[17];
  unsigned __int8 f_19[7];
};

struct struct_98 { // 16 bytes
  unsigned __int8 unknown_0[8];
  int f_8;
  unsigned __int8 unknown_c[4];
};

struct struct_99 { // 72 bytes
  struct_100 *f_0;
  unsigned __int8 unknown_8[48];
  unsigned __int8 f_38;
  unsigned __int8 unknown_39[10];
  char f_43;
  unsigned __int8 unknown_44[4];
};

struct struct_100 { // 56 bytes
  unsigned __int8 unknown_0[48];
  __int64 f_30;
};

struct struct_101 { // 16 bytes
  __int64 f_0;
  __int64 f_8;
};

#pragma pack(pop)

#if defined(_M_IX86) || defined(__i386__) // no 64 bit register: the two moves of 8 bytes through memory
static __inline long long low_of_128(__m128i v) { long long r; _mm_storel_epi64((__m128i *)&r, v); return r; }
#define _mm_cvtsi128_si64(v) low_of_128(v)
#define _mm_cvtsi64_si128(x) _mm_set_epi64x(0, (x))
#endif
static unsigned long long second_result; // the second value a function gives back, in rdx
static void UNRECOVERED_here(void) { for (;;) __debugbreak(); }
void *memset(void *, int, size_t);
#ifndef CONCAT22
#define CONCAT22(high, low) ((uint32_t)((uint32_t)(high) << 16 | ((uint16_t)(low))))
#endif
#ifndef SECOND_GIVEN
#define SECOND_GIVEN() second_result
#endif
#ifndef UNRECOVERED
#define UNRECOVERED() UNRECOVERED_here() // what the program does there is not known: it stops
#endif
#ifndef packuswb
#define packuswb(low, high) ((uint64_t)_mm_cvtsi128_si64(_mm_packus_epi16(_mm_set_epi64x(high, low), _mm_setzero_si128())))
#endif

// of the libraries linked into the program: known by their code, not written here
uint64_t std_basic_ifstream_destroy_basic_ifstream(), std_basic_ios_init_bf580(), std_basic_ios_init_bfe40(), std_ctype_ctype(), std_ios_base_ios_base(), std_locale_id__M_id();
uint64_t std_locale_locale();

// called, and not written here: they stop the program
uint64_t sub_7ff635690290() { for (;;) __debugbreak(); }
uint64_t sub_7ff635700aa0() { for (;;) __debugbreak(); }

__int64 sub_7ff635681010();
void sub_7ff635681130();
void sub_7ff635681180();
void sub_7ff6356813f0();
void sub_7ff635681410();
void sub_7ff635681440();
__int64 sub_7ff635681e87();
void sub_7ff635682638();
void sub_7ff635682656();
__int64 sub_7ff63568ffc0();
void sub_7ff635690090();
__int64 sub_7ff6356900b0();
__int64 sub_7ff6356900c0();
__int64 sub_7ff6356900f0();
__int64 sub_7ff635690480();
__int64 sub_7ff635690b90();
__int64 sub_7ff635690e40();
__int64 sub_7ff6356912f0();
void sub_7ff635691430();
void sub_7ff635691440();
__int64 sub_7ff635691c10();
__int64 sub_7ff635692190();
__int64 sub_7ff635692200();
__int64 sub_7ff63569b9c0();
__int64 sub_7ff63569b9d0();
void sub_7ff63569bac0();
__int64 sub_7ff63569bff8();
void sub_7ff63569c008();
__int64 sub_7ff63569c010();
void sub_7ff63569c018();
void sub_7ff63569c068();
__int64 sub_7ff63569c078();
__int64 sub_7ff63569c098();
__int64 sub_7ff63569c0a0();
__int64 sub_7ff63569c0c0();
__int64 sub_7ff63569c108();
__int64 sub_7ff63569c128();
__int64 sub_7ff63569c138();
void sub_7ff63569c140();
__int64 sub_7ff63569c150();
__int64 sub_7ff63569c190();
__int64 sub_7ff63569c1b0();
__int64 sub_7ff63569c3a0();
__int64 sub_7ff63569d520();
__int64 sub_7ff63569d588();
__int64 sub_7ff6356a0700();
__int64 sub_7ff6356a0770();
__int64 sub_7ff6356a0890();
__int64 sub_7ff6356a0c30();
__int64 sub_7ff6356a6750();
__int64 sub_7ff6356aab20();
void sub_7ff6356aad60();
__int64 sub_7ff6356ab880(_QWORD a1, unsigned __int16 a2, unsigned __int64 a3, unsigned __int64 a4);
__int64 sub_7ff6356ab8f0();
__int64 sub_7ff6356ab900();
__int64 sub_7ff6356ab910();
__int64 sub_7ff6356ab930();
__int64 sub_7ff6356ab940();
__int64 sub_7ff6356ab950();
__int64 sub_7ff6356ab960();
void sub_7ff6356fedf0();
void sub_7ff6356ff730();
void sub_7ff635700c80();
void sub_7ff6357011c0();
void sub_7ff635702940();
void sub_7ff635705620();
void sub_7ff635705a20();
void sub_7ff635705e20();
void sub_7ff635706220();
void sub_7ff635706b70();
void sub_7ff635706f20();
void sub_7ff635707320();
void sub_7ff6357076d0();
void sub_7ff635708290();
void sub_7ff635709380();
void sub_7ff6357093a0();
__int64 sub_7ff635709430();
void sub_7ff635709440();
void sub_7ff635709ef0();
__int64 sub_7ff635711970();
__int64 sub_7ff635711db0();
void sub_7ff6357132e0();
void sub_7ff63571ba40();
void sub_7ff63571bf80();
void sub_7ff63571e480();
void sub_7ff63572be20();
void sub_7ff63572bf70();
void sub_7ff63572c000();
void sub_7ff63572c090();
void sub_7ff63572d280();
void sub_7ff63572dc90();
__int64 sub_7ff63572ecf0();
__int64 sub_7ff63572ed00();
void sub_7ff63572ed80();
void sub_7ff63572edb0();
void sub_7ff63572f1e0();
void sub_7ff63572f870();
void sub_7ff635730300();
void sub_7ff635730700();
void sub_7ff635730b00();
void sub_7ff635730f00();
void sub_7ff63573ab50();
void sub_7ff63573ad10();
void sub_7ff63573ae80();
void sub_7ff63573b280();
void sub_7ff63573baf0();
void sub_7ff63573bc50();
void sub_7ff63573d5b0();
void sub_7ff63573d650();
void sub_7ff63573d6c0();
void sub_7ff63573e690();
void sub_7ff63573e850();
void sub_7ff63573e9c0();
void sub_7ff63573edc0();
void sub_7ff63573f750();
void sub_7ff635743080();
__int64 sub_7ff635744220();
void sub_7ff6357458c0();
void sub_7ff635745de0();
__int64 sub_7ff635747680();
__int64 sub_7ff635747d60();
__int64 sub_7ff63574a320();
void sub_7ff63574a9a0();
void sub_7ff63574a9e0();
void sub_7ff63574aa50();
void sub_7ff63574aa60();
void sub_7ff63574aa70();
void sub_7ff63574aab0();
void sub_7ff63574ace0();
void sub_7ff63574b4c0();
void sub_7ff63574b8b0();
void sub_7ff63574b8c0();
void sub_7ff635681430();
void sub_7ff635690010();
__int64 sub_7ff635690a80();
__int64 sub_7ff635691cb0();
__int64 sub_7ff635692280();
__int64 sub_7ff63569c0b0();
__int64 sub_7ff63569c0f8();
__int64 sub_7ff63569c158();
__int64 sub_7ff63572bd20();
void sub_7ff63572f060();
void sub_7ff63573ddf0();

// variables of the program, as they are when it starts: their name says where they are
#pragma pack(push, 1)
extern unsigned __int8 byte_7ff635681000[16];
struct data_7ff635690830 { // next to each other, as in the program
  unsigned __int8 byte_7ff635690830[5008]; // its end is not proven
  unsigned __int8 byte_7ff635691bc0[40720]; // its end is not proven
};
extern struct data_7ff635690830 data_7ff635690830;
#define byte_7ff635690830 data_7ff635690830.byte_7ff635690830
#define byte_7ff635691bc0 data_7ff635690830.byte_7ff635691bc0
struct data_7ff6356ab5c0 { // next to each other, as in the program
  unsigned __int8 byte_7ff6356ab5c0[48]; // its end is not proven
  unsigned __int8 byte_7ff6356ab5f0[65537]; // its end is not proven
};
extern struct data_7ff6356ab5c0 data_7ff6356ab5c0;
#define byte_7ff6356ab5c0 data_7ff6356ab5c0.byte_7ff6356ab5c0
#define byte_7ff6356ab5f0 data_7ff6356ab5c0.byte_7ff6356ab5f0
struct data_7ff635755cc0 { // next to each other, as in the program
  unsigned __int8 byte_7ff635755cc0[16]; // its end is not proven
  unsigned int dword_7ff635755cd0;
  volatile int unk_7ff635755cd4;
};
extern struct data_7ff635755cc0 data_7ff635755cc0;
#define byte_7ff635755cc0 data_7ff635755cc0.byte_7ff635755cc0
#define dword_7ff635755cd0 data_7ff635755cc0.dword_7ff635755cd0
#define unk_7ff635755cd4 data_7ff635755cc0.unk_7ff635755cd4
struct data_7ff635755d40 { // next to each other, as in the program
  unsigned __int8 byte_7ff635755d40[560]; // its end is not proven
  void *more_7ff635755f70[1];
  unsigned __int8 more_7ff635755f78[936];
  void *off_7ff635756320[1]; // its end is not proven
  unsigned __int8 more_7ff635756328[24];
  void *off_7ff635756340[1]; // its end is not proven
  unsigned __int8 more_7ff635756348[24];
  void *off_7ff635756360[1];
  int dword_7ff635756368;
  unsigned __int8 unnamed_7ff63575636c[4];
  __int64 qword_7ff635756370;
  unsigned __int8 unnamed_7ff635756378[8];
  void *off_7ff635756380[1];
  int dword_7ff635756388;
  unsigned __int8 unnamed_7ff63575638c[4];
  __int64 qword_7ff635756390;
  unsigned __int8 unnamed_7ff635756398[8];
  void *off_7ff6357563a0[1];
  int dword_7ff6357563a8;
  unsigned __int8 unnamed_7ff6357563ac[4];
  void *off_7ff6357563b0[1];
  int dword_7ff6357563b8;
  unsigned __int8 unnamed_7ff6357563bc[4];
  void *off_7ff6357563c0[1];
  int dword_7ff6357563c8;
  unsigned __int8 unnamed_7ff6357563cc[4];
  void *off_7ff6357563d0[1];
  int dword_7ff6357563d8;
  unsigned __int8 unnamed_7ff6357563dc[4];
  void *off_7ff6357563e0[1];
  int dword_7ff6357563e8;
  unsigned __int8 unnamed_7ff6357563ec[4];
  void *off_7ff6357563f0[1];
  int dword_7ff6357563f8;
  unsigned __int8 unnamed_7ff6357563fc[4];
  void *off_7ff635756400[1];
  int dword_7ff635756408;
  unsigned __int8 unnamed_7ff63575640c[4];
  void *off_7ff635756410[1];
  int dword_7ff635756418;
  unsigned __int8 unnamed_7ff63575641c[4];
  void *off_7ff635756420[1];
  int dword_7ff635756428;
  unsigned __int8 unnamed_7ff63575642c[4];
  void *off_7ff635756430[1];
  int dword_7ff635756438;
  unsigned __int8 unnamed_7ff63575643c[4];
  void *off_7ff635756440[1]; // its end is not proven
  void *more_7ff635756448[7];
  void *off_7ff635756480[1]; // its end is not proven
  void *more_7ff635756488[11];
  unsigned __int8 byte_7ff6357564e0[8]; // its end is not proven
  void *more_7ff6357564e8[7];
  void *off_7ff635756520[1];
  int dword_7ff635756528;
  unsigned __int8 unnamed_7ff63575652c[4];
  __int64 qword_7ff635756530;
  unsigned __int8 unnamed_7ff635756538[8];
  void *off_7ff635756540[1];
  int dword_7ff635756548;
  unsigned __int8 unnamed_7ff63575654c[4];
  __int64 qword_7ff635756550;
  unsigned __int8 unnamed_7ff635756558[8];
  void *off_7ff635756560[1];
  int dword_7ff635756568;
  unsigned __int8 unnamed_7ff63575656c[4];
  __int64 qword_7ff635756570;
  unsigned __int8 unnamed_7ff635756578[8];
  void *off_7ff635756580[1];
  int dword_7ff635756588;
  unsigned __int8 unnamed_7ff63575658c[4];
  __int64 qword_7ff635756590;
  unsigned __int8 unnamed_7ff635756598[8];
  void *off_7ff6357565a0[1];
  int dword_7ff6357565a8;
  unsigned __int8 unnamed_7ff6357565ac[4];
  void *off_7ff6357565b0[1];
  int dword_7ff6357565b8;
  unsigned __int8 unnamed_7ff6357565bc[4];
  unsigned __int8 byte_7ff6357565c0[40];
  __int64 qword_7ff6357565e8;
  __int64 qword_7ff6357565f0;
  __int64 qword_7ff6357565f8;
  void *off_7ff635756600[1];
  int dword_7ff635756608;
  unsigned __int8 unnamed_7ff63575660c[4];
  __int64 qword_7ff635756610;
  __int64 qword_7ff635756618;
  unsigned __int8 byte_7ff635756620;
  unsigned __int8 unnamed_7ff635756621[7];
  __int64 qword_7ff635756628;
  __int64 qword_7ff635756630;
  __int64 qword_7ff635756638;
  __int64 qword_7ff635756640;
  unsigned __int16 word_7ff635756648;
};
extern struct data_7ff635755d40 data_7ff635755d40;
#define byte_7ff635755d40 data_7ff635755d40.byte_7ff635755d40
#define off_7ff635756320 data_7ff635755d40.off_7ff635756320
#define off_7ff635756340 data_7ff635755d40.off_7ff635756340
#define off_7ff635756360 data_7ff635755d40.off_7ff635756360
#define dword_7ff635756368 data_7ff635755d40.dword_7ff635756368
#define qword_7ff635756370 data_7ff635755d40.qword_7ff635756370
#define off_7ff635756380 data_7ff635755d40.off_7ff635756380
#define dword_7ff635756388 data_7ff635755d40.dword_7ff635756388
#define qword_7ff635756390 data_7ff635755d40.qword_7ff635756390
#define off_7ff6357563a0 data_7ff635755d40.off_7ff6357563a0
#define dword_7ff6357563a8 data_7ff635755d40.dword_7ff6357563a8
#define off_7ff6357563b0 data_7ff635755d40.off_7ff6357563b0
#define dword_7ff6357563b8 data_7ff635755d40.dword_7ff6357563b8
#define off_7ff6357563c0 data_7ff635755d40.off_7ff6357563c0
#define dword_7ff6357563c8 data_7ff635755d40.dword_7ff6357563c8
#define off_7ff6357563d0 data_7ff635755d40.off_7ff6357563d0
#define dword_7ff6357563d8 data_7ff635755d40.dword_7ff6357563d8
#define off_7ff6357563e0 data_7ff635755d40.off_7ff6357563e0
#define dword_7ff6357563e8 data_7ff635755d40.dword_7ff6357563e8
#define off_7ff6357563f0 data_7ff635755d40.off_7ff6357563f0
#define dword_7ff6357563f8 data_7ff635755d40.dword_7ff6357563f8
#define off_7ff635756400 data_7ff635755d40.off_7ff635756400
#define dword_7ff635756408 data_7ff635755d40.dword_7ff635756408
#define off_7ff635756410 data_7ff635755d40.off_7ff635756410
#define dword_7ff635756418 data_7ff635755d40.dword_7ff635756418
#define off_7ff635756420 data_7ff635755d40.off_7ff635756420
#define dword_7ff635756428 data_7ff635755d40.dword_7ff635756428
#define off_7ff635756430 data_7ff635755d40.off_7ff635756430
#define dword_7ff635756438 data_7ff635755d40.dword_7ff635756438
#define off_7ff635756440 data_7ff635755d40.off_7ff635756440
#define off_7ff635756480 data_7ff635755d40.off_7ff635756480
#define byte_7ff6357564e0 data_7ff635755d40.byte_7ff6357564e0
#define off_7ff635756520 data_7ff635755d40.off_7ff635756520
#define dword_7ff635756528 data_7ff635755d40.dword_7ff635756528
#define qword_7ff635756530 data_7ff635755d40.qword_7ff635756530
#define off_7ff635756540 data_7ff635755d40.off_7ff635756540
#define dword_7ff635756548 data_7ff635755d40.dword_7ff635756548
#define qword_7ff635756550 data_7ff635755d40.qword_7ff635756550
#define off_7ff635756560 data_7ff635755d40.off_7ff635756560
#define dword_7ff635756568 data_7ff635755d40.dword_7ff635756568
#define qword_7ff635756570 data_7ff635755d40.qword_7ff635756570
#define off_7ff635756580 data_7ff635755d40.off_7ff635756580
#define dword_7ff635756588 data_7ff635755d40.dword_7ff635756588
#define qword_7ff635756590 data_7ff635755d40.qword_7ff635756590
#define off_7ff6357565a0 data_7ff635755d40.off_7ff6357565a0
#define dword_7ff6357565a8 data_7ff635755d40.dword_7ff6357565a8
#define off_7ff6357565b0 data_7ff635755d40.off_7ff6357565b0
#define dword_7ff6357565b8 data_7ff635755d40.dword_7ff6357565b8
#define byte_7ff6357565c0 data_7ff635755d40.byte_7ff6357565c0
#define qword_7ff6357565e8 data_7ff635755d40.qword_7ff6357565e8
#define qword_7ff6357565f0 data_7ff635755d40.qword_7ff6357565f0
#define qword_7ff6357565f8 data_7ff635755d40.qword_7ff6357565f8
#define off_7ff635756600 data_7ff635755d40.off_7ff635756600
#define dword_7ff635756608 data_7ff635755d40.dword_7ff635756608
#define qword_7ff635756610 data_7ff635755d40.qword_7ff635756610
#define qword_7ff635756618 data_7ff635755d40.qword_7ff635756618
#define byte_7ff635756620 data_7ff635755d40.byte_7ff635756620
#define qword_7ff635756628 data_7ff635755d40.qword_7ff635756628
#define qword_7ff635756630 data_7ff635755d40.qword_7ff635756630
#define qword_7ff635756638 data_7ff635755d40.qword_7ff635756638
#define qword_7ff635756640 data_7ff635755d40.qword_7ff635756640
#define word_7ff635756648 data_7ff635755d40.word_7ff635756648
struct data_7ff6357566a0 { // next to each other, as in the program
  void *off_7ff6357566a0[1];
  int dword_7ff6357566a8;
  unsigned __int8 unnamed_7ff6357566ac[4];
  __int64 qword_7ff6357566b0;
  __int64 qword_7ff6357566b8;
  unsigned __int8 byte_7ff6357566c0;
  unsigned __int8 unnamed_7ff6357566c1[7];
  __int64 qword_7ff6357566c8;
  __int64 qword_7ff6357566d0;
  __int64 qword_7ff6357566d8;
  __int64 qword_7ff6357566e0;
  int dword_7ff6357566e8;
};
extern struct data_7ff6357566a0 data_7ff6357566a0;
#define off_7ff6357566a0 data_7ff6357566a0.off_7ff6357566a0
#define dword_7ff6357566a8 data_7ff6357566a0.dword_7ff6357566a8
#define qword_7ff6357566b0 data_7ff6357566a0.qword_7ff6357566b0
#define qword_7ff6357566b8 data_7ff6357566a0.qword_7ff6357566b8
#define byte_7ff6357566c0 data_7ff6357566a0.byte_7ff6357566c0
#define qword_7ff6357566c8 data_7ff6357566a0.qword_7ff6357566c8
#define qword_7ff6357566d0 data_7ff6357566a0.qword_7ff6357566d0
#define qword_7ff6357566d8 data_7ff6357566a0.qword_7ff6357566d8
#define qword_7ff6357566e0 data_7ff6357566a0.qword_7ff6357566e0
#define dword_7ff6357566e8 data_7ff6357566a0.dword_7ff6357566e8
struct data_7ff635756780 { // next to each other, as in the program
  void *off_7ff635756780[1];
  int dword_7ff635756788;
  unsigned __int8 unnamed_7ff63575678c[4];
  __int64 qword_7ff635756790;
  __int64 qword_7ff635756798;
  __int64 qword_7ff6357567a0;
  __int64 qword_7ff6357567a8;
  __int64 qword_7ff6357567b0;
  __int64 qword_7ff6357567b8;
  __int64 qword_7ff6357567c0;
  __int64 qword_7ff6357567c8;
  __int64 qword_7ff6357567d0;
  __int64 qword_7ff6357567d8;
  __int64 qword_7ff6357567e0;
  __int64 qword_7ff6357567e8;
  __int64 qword_7ff6357567f0;
  __int64 qword_7ff6357567f8;
  __int64 qword_7ff635756800;
  __int64 qword_7ff635756808;
  __int64 qword_7ff635756810;
  __int64 qword_7ff635756818;
  __int64 qword_7ff635756820;
  __int64 qword_7ff635756828;
  __int64 qword_7ff635756830;
  __int64 qword_7ff635756838;
  __int64 qword_7ff635756840;
  __int64 qword_7ff635756848;
  __int64 qword_7ff635756850;
  __int64 qword_7ff635756858;
  __int64 qword_7ff635756860;
  __int64 qword_7ff635756868;
  __int64 qword_7ff635756870;
  __int64 qword_7ff635756878;
  __int64 qword_7ff635756880;
  __int64 qword_7ff635756888;
  __int64 qword_7ff635756890;
  __int64 qword_7ff635756898;
  __int64 qword_7ff6357568a0;
  __int64 qword_7ff6357568a8;
  __int64 qword_7ff6357568b0;
  __int64 qword_7ff6357568b8;
  __int64 qword_7ff6357568c0;
  __int64 qword_7ff6357568c8;
  __int64 qword_7ff6357568d0;
  __int64 qword_7ff6357568d8;
  __int64 qword_7ff6357568e0;
  __int64 qword_7ff6357568e8;
  __int64 qword_7ff6357568f0;
  __int64 qword_7ff6357568f8;
  __int64 qword_7ff635756900;
  unsigned __int8 byte_7ff635756908;
};
extern struct data_7ff635756780 data_7ff635756780;
#define off_7ff635756780 data_7ff635756780.off_7ff635756780
#define dword_7ff635756788 data_7ff635756780.dword_7ff635756788
#define qword_7ff635756790 data_7ff635756780.qword_7ff635756790
#define qword_7ff635756798 data_7ff635756780.qword_7ff635756798
#define qword_7ff6357567a0 data_7ff635756780.qword_7ff6357567a0
#define qword_7ff6357567a8 data_7ff635756780.qword_7ff6357567a8
#define qword_7ff6357567b0 data_7ff635756780.qword_7ff6357567b0
#define qword_7ff6357567b8 data_7ff635756780.qword_7ff6357567b8
#define qword_7ff6357567c0 data_7ff635756780.qword_7ff6357567c0
#define qword_7ff6357567c8 data_7ff635756780.qword_7ff6357567c8
#define qword_7ff6357567d0 data_7ff635756780.qword_7ff6357567d0
#define qword_7ff6357567d8 data_7ff635756780.qword_7ff6357567d8
#define qword_7ff6357567e0 data_7ff635756780.qword_7ff6357567e0
#define qword_7ff6357567e8 data_7ff635756780.qword_7ff6357567e8
#define qword_7ff6357567f0 data_7ff635756780.qword_7ff6357567f0
#define qword_7ff6357567f8 data_7ff635756780.qword_7ff6357567f8
#define qword_7ff635756800 data_7ff635756780.qword_7ff635756800
#define qword_7ff635756808 data_7ff635756780.qword_7ff635756808
#define qword_7ff635756810 data_7ff635756780.qword_7ff635756810
#define qword_7ff635756818 data_7ff635756780.qword_7ff635756818
#define qword_7ff635756820 data_7ff635756780.qword_7ff635756820
#define qword_7ff635756828 data_7ff635756780.qword_7ff635756828
#define qword_7ff635756830 data_7ff635756780.qword_7ff635756830
#define qword_7ff635756838 data_7ff635756780.qword_7ff635756838
#define qword_7ff635756840 data_7ff635756780.qword_7ff635756840
#define qword_7ff635756848 data_7ff635756780.qword_7ff635756848
#define qword_7ff635756850 data_7ff635756780.qword_7ff635756850
#define qword_7ff635756858 data_7ff635756780.qword_7ff635756858
#define qword_7ff635756860 data_7ff635756780.qword_7ff635756860
#define qword_7ff635756868 data_7ff635756780.qword_7ff635756868
#define qword_7ff635756870 data_7ff635756780.qword_7ff635756870
#define qword_7ff635756878 data_7ff635756780.qword_7ff635756878
#define qword_7ff635756880 data_7ff635756780.qword_7ff635756880
#define qword_7ff635756888 data_7ff635756780.qword_7ff635756888
#define qword_7ff635756890 data_7ff635756780.qword_7ff635756890
#define qword_7ff635756898 data_7ff635756780.qword_7ff635756898
#define qword_7ff6357568a0 data_7ff635756780.qword_7ff6357568a0
#define qword_7ff6357568a8 data_7ff635756780.qword_7ff6357568a8
#define qword_7ff6357568b0 data_7ff635756780.qword_7ff6357568b0
#define qword_7ff6357568b8 data_7ff635756780.qword_7ff6357568b8
#define qword_7ff6357568c0 data_7ff635756780.qword_7ff6357568c0
#define qword_7ff6357568c8 data_7ff635756780.qword_7ff6357568c8
#define qword_7ff6357568d0 data_7ff635756780.qword_7ff6357568d0
#define qword_7ff6357568d8 data_7ff635756780.qword_7ff6357568d8
#define qword_7ff6357568e0 data_7ff635756780.qword_7ff6357568e0
#define qword_7ff6357568e8 data_7ff635756780.qword_7ff6357568e8
#define qword_7ff6357568f0 data_7ff635756780.qword_7ff6357568f0
#define qword_7ff6357568f8 data_7ff635756780.qword_7ff6357568f8
#define qword_7ff635756900 data_7ff635756780.qword_7ff635756900
#define byte_7ff635756908 data_7ff635756780.byte_7ff635756908
struct data_7ff635756920 { // next to each other, as in the program
  void *off_7ff635756920[1];
  int dword_7ff635756928;
  unsigned __int8 unnamed_7ff63575692c[4];
  __int64 qword_7ff635756930;
  __int64 qword_7ff635756938;
  __int64 qword_7ff635756940;
  __int64 qword_7ff635756948;
  __int64 qword_7ff635756950;
  __int64 qword_7ff635756958;
  __int64 qword_7ff635756960;
  __int64 qword_7ff635756968;
  __int64 qword_7ff635756970;
  __int64 qword_7ff635756978;
  __int64 qword_7ff635756980;
  __int64 qword_7ff635756988;
  __int64 qword_7ff635756990;
  __int64 qword_7ff635756998;
  __int64 qword_7ff6357569a0;
  __int64 qword_7ff6357569a8;
  __int64 qword_7ff6357569b0;
  __int64 qword_7ff6357569b8;
  __int64 qword_7ff6357569c0;
  __int64 qword_7ff6357569c8;
  __int64 qword_7ff6357569d0;
  __int64 qword_7ff6357569d8;
  __int64 qword_7ff6357569e0;
  __int64 qword_7ff6357569e8;
  __int64 qword_7ff6357569f0;
  __int64 qword_7ff6357569f8;
  __int64 qword_7ff635756a00;
  __int64 qword_7ff635756a08;
  __int64 qword_7ff635756a10;
  __int64 qword_7ff635756a18;
  __int64 qword_7ff635756a20;
  __int64 qword_7ff635756a28;
  __int64 qword_7ff635756a30;
  __int64 qword_7ff635756a38;
  __int64 qword_7ff635756a40;
  __int64 qword_7ff635756a48;
  __int64 qword_7ff635756a50;
  __int64 qword_7ff635756a58;
  __int64 qword_7ff635756a60;
  __int64 qword_7ff635756a68;
  __int64 qword_7ff635756a70;
  __int64 qword_7ff635756a78;
  __int64 qword_7ff635756a80;
  __int64 qword_7ff635756a88;
  __int64 qword_7ff635756a90;
  __int64 qword_7ff635756a98;
  __int64 qword_7ff635756aa0;
  unsigned __int8 byte_7ff635756aa8;
};
extern struct data_7ff635756920 data_7ff635756920;
#define off_7ff635756920 data_7ff635756920.off_7ff635756920
#define dword_7ff635756928 data_7ff635756920.dword_7ff635756928
#define qword_7ff635756930 data_7ff635756920.qword_7ff635756930
#define qword_7ff635756938 data_7ff635756920.qword_7ff635756938
#define qword_7ff635756940 data_7ff635756920.qword_7ff635756940
#define qword_7ff635756948 data_7ff635756920.qword_7ff635756948
#define qword_7ff635756950 data_7ff635756920.qword_7ff635756950
#define qword_7ff635756958 data_7ff635756920.qword_7ff635756958
#define qword_7ff635756960 data_7ff635756920.qword_7ff635756960
#define qword_7ff635756968 data_7ff635756920.qword_7ff635756968
#define qword_7ff635756970 data_7ff635756920.qword_7ff635756970
#define qword_7ff635756978 data_7ff635756920.qword_7ff635756978
#define qword_7ff635756980 data_7ff635756920.qword_7ff635756980
#define qword_7ff635756988 data_7ff635756920.qword_7ff635756988
#define qword_7ff635756990 data_7ff635756920.qword_7ff635756990
#define qword_7ff635756998 data_7ff635756920.qword_7ff635756998
#define qword_7ff6357569a0 data_7ff635756920.qword_7ff6357569a0
#define qword_7ff6357569a8 data_7ff635756920.qword_7ff6357569a8
#define qword_7ff6357569b0 data_7ff635756920.qword_7ff6357569b0
#define qword_7ff6357569b8 data_7ff635756920.qword_7ff6357569b8
#define qword_7ff6357569c0 data_7ff635756920.qword_7ff6357569c0
#define qword_7ff6357569c8 data_7ff635756920.qword_7ff6357569c8
#define qword_7ff6357569d0 data_7ff635756920.qword_7ff6357569d0
#define qword_7ff6357569d8 data_7ff635756920.qword_7ff6357569d8
#define qword_7ff6357569e0 data_7ff635756920.qword_7ff6357569e0
#define qword_7ff6357569e8 data_7ff635756920.qword_7ff6357569e8
#define qword_7ff6357569f0 data_7ff635756920.qword_7ff6357569f0
#define qword_7ff6357569f8 data_7ff635756920.qword_7ff6357569f8
#define qword_7ff635756a00 data_7ff635756920.qword_7ff635756a00
#define qword_7ff635756a08 data_7ff635756920.qword_7ff635756a08
#define qword_7ff635756a10 data_7ff635756920.qword_7ff635756a10
#define qword_7ff635756a18 data_7ff635756920.qword_7ff635756a18
#define qword_7ff635756a20 data_7ff635756920.qword_7ff635756a20
#define qword_7ff635756a28 data_7ff635756920.qword_7ff635756a28
#define qword_7ff635756a30 data_7ff635756920.qword_7ff635756a30
#define qword_7ff635756a38 data_7ff635756920.qword_7ff635756a38
#define qword_7ff635756a40 data_7ff635756920.qword_7ff635756a40
#define qword_7ff635756a48 data_7ff635756920.qword_7ff635756a48
#define qword_7ff635756a50 data_7ff635756920.qword_7ff635756a50
#define qword_7ff635756a58 data_7ff635756920.qword_7ff635756a58
#define qword_7ff635756a60 data_7ff635756920.qword_7ff635756a60
#define qword_7ff635756a68 data_7ff635756920.qword_7ff635756a68
#define qword_7ff635756a70 data_7ff635756920.qword_7ff635756a70
#define qword_7ff635756a78 data_7ff635756920.qword_7ff635756a78
#define qword_7ff635756a80 data_7ff635756920.qword_7ff635756a80
#define qword_7ff635756a88 data_7ff635756920.qword_7ff635756a88
#define qword_7ff635756a90 data_7ff635756920.qword_7ff635756a90
#define qword_7ff635756a98 data_7ff635756920.qword_7ff635756a98
#define qword_7ff635756aa0 data_7ff635756920.qword_7ff635756aa0
#define byte_7ff635756aa8 data_7ff635756920.byte_7ff635756aa8
struct data_7ff635756ac0 { // next to each other, as in the program
  void *off_7ff635756ac0[1];
  int dword_7ff635756ac8;
  unsigned __int8 unnamed_7ff635756acc[4];
  __int64 qword_7ff635756ad0;
  __int64 qword_7ff635756ad8;
  unsigned __int8 byte_7ff635756ae0;
  unsigned __int16 word_7ff635756ae1;
  unsigned __int8 unnamed_7ff635756ae3[5];
  __int64 qword_7ff635756ae8;
  __int64 qword_7ff635756af0;
  __int64 qword_7ff635756af8;
  __int64 qword_7ff635756b00;
  __int64 qword_7ff635756b08;
  __int64 qword_7ff635756b10;
  int dword_7ff635756b18;
  __int64 qword_7ff635756b1c;
  unsigned __int8 unnamed_7ff635756b24[11];
  unsigned __int8 byte_7ff635756b2f;
};
extern struct data_7ff635756ac0 data_7ff635756ac0;
#define off_7ff635756ac0 data_7ff635756ac0.off_7ff635756ac0
#define dword_7ff635756ac8 data_7ff635756ac0.dword_7ff635756ac8
#define qword_7ff635756ad0 data_7ff635756ac0.qword_7ff635756ad0
#define qword_7ff635756ad8 data_7ff635756ac0.qword_7ff635756ad8
#define byte_7ff635756ae0 data_7ff635756ac0.byte_7ff635756ae0
#define word_7ff635756ae1 data_7ff635756ac0.word_7ff635756ae1
#define qword_7ff635756ae8 data_7ff635756ac0.qword_7ff635756ae8
#define qword_7ff635756af0 data_7ff635756ac0.qword_7ff635756af0
#define qword_7ff635756af8 data_7ff635756ac0.qword_7ff635756af8
#define qword_7ff635756b00 data_7ff635756ac0.qword_7ff635756b00
#define qword_7ff635756b08 data_7ff635756ac0.qword_7ff635756b08
#define qword_7ff635756b10 data_7ff635756ac0.qword_7ff635756b10
#define dword_7ff635756b18 data_7ff635756ac0.dword_7ff635756b18
#define qword_7ff635756b1c data_7ff635756ac0.qword_7ff635756b1c
#define byte_7ff635756b2f data_7ff635756ac0.byte_7ff635756b2f
struct data_7ff635756b40 { // next to each other, as in the program
  void *off_7ff635756b40[1];
  int dword_7ff635756b48;
  unsigned __int8 unnamed_7ff635756b4c[4];
  __int64 qword_7ff635756b50;
  __int64 qword_7ff635756b58;
  unsigned __int8 byte_7ff635756b60;
  unsigned __int16 word_7ff635756b61;
  unsigned __int8 unnamed_7ff635756b63[5];
  __int64 qword_7ff635756b68;
  __int64 qword_7ff635756b70;
  __int64 qword_7ff635756b78;
  __int64 qword_7ff635756b80;
  __int64 qword_7ff635756b88;
  __int64 qword_7ff635756b90;
  int dword_7ff635756b98;
  __int64 qword_7ff635756b9c;
  unsigned __int8 unnamed_7ff635756ba4[11];
  unsigned __int8 byte_7ff635756baf;
};
extern struct data_7ff635756b40 data_7ff635756b40;
#define off_7ff635756b40 data_7ff635756b40.off_7ff635756b40
#define dword_7ff635756b48 data_7ff635756b40.dword_7ff635756b48
#define qword_7ff635756b50 data_7ff635756b40.qword_7ff635756b50
#define qword_7ff635756b58 data_7ff635756b40.qword_7ff635756b58
#define byte_7ff635756b60 data_7ff635756b40.byte_7ff635756b60
#define word_7ff635756b61 data_7ff635756b40.word_7ff635756b61
#define qword_7ff635756b68 data_7ff635756b40.qword_7ff635756b68
#define qword_7ff635756b70 data_7ff635756b40.qword_7ff635756b70
#define qword_7ff635756b78 data_7ff635756b40.qword_7ff635756b78
#define qword_7ff635756b80 data_7ff635756b40.qword_7ff635756b80
#define qword_7ff635756b88 data_7ff635756b40.qword_7ff635756b88
#define qword_7ff635756b90 data_7ff635756b40.qword_7ff635756b90
#define dword_7ff635756b98 data_7ff635756b40.dword_7ff635756b98
#define qword_7ff635756b9c data_7ff635756b40.qword_7ff635756b9c
#define byte_7ff635756baf data_7ff635756b40.byte_7ff635756baf
struct data_7ff635756bc0 { // next to each other, as in the program
  void *off_7ff635756bc0[1];
  int dword_7ff635756bc8;
  unsigned __int8 unnamed_7ff635756bcc[4];
  __int64 qword_7ff635756bd0;
  __int64 qword_7ff635756bd8;
  unsigned __int8 byte_7ff635756be0;
  unsigned __int8 unnamed_7ff635756be1[1];
  int dword_7ff635756be2;
  unsigned __int8 unnamed_7ff635756be6[2];
  __int64 qword_7ff635756be8;
  __int64 qword_7ff635756bf0;
  __int64 qword_7ff635756bf8;
  __int64 qword_7ff635756c00;
  __int64 qword_7ff635756c08;
  __int64 qword_7ff635756c10;
  int dword_7ff635756c18;
  __int64 qword_7ff635756c1c;
};
extern struct data_7ff635756bc0 data_7ff635756bc0;
#define off_7ff635756bc0 data_7ff635756bc0.off_7ff635756bc0
#define dword_7ff635756bc8 data_7ff635756bc0.dword_7ff635756bc8
#define qword_7ff635756bd0 data_7ff635756bc0.qword_7ff635756bd0
#define qword_7ff635756bd8 data_7ff635756bc0.qword_7ff635756bd8
#define byte_7ff635756be0 data_7ff635756bc0.byte_7ff635756be0
#define dword_7ff635756be2 data_7ff635756bc0.dword_7ff635756be2
#define qword_7ff635756be8 data_7ff635756bc0.qword_7ff635756be8
#define qword_7ff635756bf0 data_7ff635756bc0.qword_7ff635756bf0
#define qword_7ff635756bf8 data_7ff635756bc0.qword_7ff635756bf8
#define qword_7ff635756c00 data_7ff635756bc0.qword_7ff635756c00
#define qword_7ff635756c08 data_7ff635756bc0.qword_7ff635756c08
#define qword_7ff635756c10 data_7ff635756bc0.qword_7ff635756c10
#define dword_7ff635756c18 data_7ff635756bc0.dword_7ff635756c18
#define qword_7ff635756c1c data_7ff635756bc0.qword_7ff635756c1c
struct data_7ff635756c40 { // next to each other, as in the program
  void *off_7ff635756c40[1];
  int dword_7ff635756c48;
  unsigned __int8 unnamed_7ff635756c4c[4];
  __int64 qword_7ff635756c50;
  __int64 qword_7ff635756c58;
  unsigned __int8 byte_7ff635756c60;
  unsigned __int8 unnamed_7ff635756c61[1];
  int dword_7ff635756c62;
  unsigned __int8 unnamed_7ff635756c66[2];
  __int64 qword_7ff635756c68;
  __int64 qword_7ff635756c70;
  __int64 qword_7ff635756c78;
  __int64 qword_7ff635756c80;
  __int64 qword_7ff635756c88;
  __int64 qword_7ff635756c90;
  int dword_7ff635756c98;
  __int64 qword_7ff635756c9c;
};
extern struct data_7ff635756c40 data_7ff635756c40;
#define off_7ff635756c40 data_7ff635756c40.off_7ff635756c40
#define dword_7ff635756c48 data_7ff635756c40.dword_7ff635756c48
#define qword_7ff635756c50 data_7ff635756c40.qword_7ff635756c50
#define qword_7ff635756c58 data_7ff635756c40.qword_7ff635756c58
#define byte_7ff635756c60 data_7ff635756c40.byte_7ff635756c60
#define dword_7ff635756c62 data_7ff635756c40.dword_7ff635756c62
#define qword_7ff635756c68 data_7ff635756c40.qword_7ff635756c68
#define qword_7ff635756c70 data_7ff635756c40.qword_7ff635756c70
#define qword_7ff635756c78 data_7ff635756c40.qword_7ff635756c78
#define qword_7ff635756c80 data_7ff635756c40.qword_7ff635756c80
#define qword_7ff635756c88 data_7ff635756c40.qword_7ff635756c88
#define qword_7ff635756c90 data_7ff635756c40.qword_7ff635756c90
#define dword_7ff635756c98 data_7ff635756c40.dword_7ff635756c98
#define qword_7ff635756c9c data_7ff635756c40.qword_7ff635756c9c
struct data_7ff635756cf0 { // next to each other, as in the program
  unsigned __int8 byte_7ff635756cf0[16]; // its end is not proven
  void *off_7ff635756d00[1]; // its end is not proven
  unsigned __int8 more_7ff635756d08[40];
  void *more_7ff635756d30[1];
  unsigned __int8 more_7ff635756d38[520];
  void *off_7ff635756f40[1]; // its end is not proven
  unsigned __int8 more_7ff635756f48[728];
  void *off_7ff635757220[1]; // its end is not proven
  unsigned __int8 more_7ff635757228[24];
  void *off_7ff635757240[1];
  __int64 qword_7ff635757248;
  __int64 qword_7ff635757250;
  __int64 qword_7ff635757258;
  __int64 qword_7ff635757260;
  __int64 qword_7ff635757268;
};
extern struct data_7ff635756cf0 data_7ff635756cf0;
#define byte_7ff635756cf0 data_7ff635756cf0.byte_7ff635756cf0
#define off_7ff635756d00 data_7ff635756cf0.off_7ff635756d00
#define off_7ff635756f40 data_7ff635756cf0.off_7ff635756f40
#define off_7ff635757220 data_7ff635756cf0.off_7ff635757220
#define off_7ff635757240 data_7ff635756cf0.off_7ff635757240
#define qword_7ff635757248 data_7ff635756cf0.qword_7ff635757248
#define qword_7ff635757250 data_7ff635756cf0.qword_7ff635757250
#define qword_7ff635757258 data_7ff635756cf0.qword_7ff635757258
#define qword_7ff635757260 data_7ff635756cf0.qword_7ff635757260
#define qword_7ff635757268 data_7ff635756cf0.qword_7ff635757268
struct data_7ff635757280 { // next to each other, as in the program
  unsigned __int8 byte_7ff635757280[16]; // its end is not proven
  void *more_7ff635757290[46];
  void *off_7ff635757400[1]; // its end is not proven
  unsigned __int8 more_7ff635757408[24];
  void *off_7ff635757420[1]; // its end is not proven
  unsigned __int8 more_7ff635757428[24];
  void *off_7ff635757440[1];
  int dword_7ff635757448;
  unsigned __int8 unnamed_7ff63575744c[4];
  __int64 qword_7ff635757450;
  unsigned __int8 unnamed_7ff635757458[8];
  void *off_7ff635757460[1];
  int dword_7ff635757468;
  unsigned __int8 unnamed_7ff63575746c[4];
  __int64 qword_7ff635757470;
  unsigned __int8 unnamed_7ff635757478[8];
  void *off_7ff635757480[48]; // its end is not proven
  unsigned __int8 more_7ff635757600[16];
  void *off_7ff635757610[1];
  int dword_7ff635757618;
  unsigned __int8 unnamed_7ff63575761c[4];
  void *off_7ff635757620[1];
  int dword_7ff635757628;
  unsigned __int8 unnamed_7ff63575762c[4];
  void *off_7ff635757630[1];
  int dword_7ff635757638;
  unsigned __int8 unnamed_7ff63575763c[4];
  void *off_7ff635757640[1];
  int dword_7ff635757648;
  unsigned __int8 unnamed_7ff63575764c[52];
  void *off_7ff635757680[1]; // its end is not proven
  unsigned __int8 more_7ff635757688[48];
  void *more_7ff6357576b8[1];
  unsigned __int8 more_7ff6357576c0[32];
  void *off_7ff6357576e0[1]; // its end is not proven
  unsigned __int8 more_7ff6357576e8[48];
  void *more_7ff635757718[1];
  unsigned __int8 more_7ff635757720[32];
  void *off_7ff635757740[1]; // its end is not proven
  unsigned __int8 more_7ff635757748[48];
  void *more_7ff635757778[1];
  unsigned __int8 more_7ff635757780[32];
  void *off_7ff6357577a0[1]; // its end is not proven
  unsigned __int8 more_7ff6357577a8[48];
  void *more_7ff6357577d8[1];
  unsigned __int8 more_7ff6357577e0[32];
  void *off_7ff635757800[1]; // its end is not proven
  unsigned __int8 more_7ff635757808[48];
  void *more_7ff635757838[1];
  unsigned __int8 more_7ff635757840[32];
  void *off_7ff635757860[1]; // its end is not proven
  unsigned __int8 more_7ff635757868[48];
  void *more_7ff635757898[1];
  unsigned __int8 more_7ff6357578a0[1440];
  void *off_7ff635757e40[1]; // its end is not proven
  unsigned __int8 more_7ff635757e48[8];
  void *off_7ff635757e50[1]; // its end is not proven
  unsigned __int8 more_7ff635757e58[8];
  void *off_7ff635757e60[1]; // its end is not proven
  unsigned __int8 more_7ff635757e68[8];
  unsigned __int8 byte_7ff635757e70[16]; // its end is not proven
  unsigned __int8 byte_7ff635757e80[16]; // its end is not proven
  unsigned __int8 byte_7ff635757e90[16]; // its end is not proven
  unsigned __int8 byte_7ff635757ea0[16]; // its end is not proven
  unsigned __int8 byte_7ff635757eb0[16]; // its end is not proven
  unsigned __int8 byte_7ff635757ec0[32]; // its end is not proven
  void *off_7ff635757ee0[1];
  volatile int unk_7ff635757ee8;
  unsigned __int8 unnamed_7ff635757eec[20];
  void *off_7ff635757f00[1];
  volatile int unk_7ff635757f08;
  unsigned __int8 unnamed_7ff635757f0c[20];
  void *off_7ff635757f20[1];
  volatile int unk_7ff635757f28;
  unsigned __int8 unnamed_7ff635757f2c[4];
  __int64 qword_7ff635757f30;
  unsigned __int8 unnamed_7ff635757f38[8];
  void *off_7ff635757f40[1];
  volatile int unk_7ff635757f48;
  unsigned __int8 unnamed_7ff635757f4c[4];
  __int64 qword_7ff635757f50;
  unsigned __int8 unnamed_7ff635757f58[8];
  void *off_7ff635757f60[1];
  volatile int unk_7ff635757f68;
  unsigned __int8 unnamed_7ff635757f6c[4];
  void *off_7ff635757f70[1];
  volatile int unk_7ff635757f78;
  unsigned __int8 unnamed_7ff635757f7c[4];
  void *off_7ff635757f80[1];
  volatile int unk_7ff635757f88;
  unsigned __int8 unnamed_7ff635757f8c[4];
  void *off_7ff635757f90[1];
  volatile int unk_7ff635757f98;
  unsigned __int8 unnamed_7ff635757f9c[4];
  void *off_7ff635757fa0[1];
  volatile int unk_7ff635757fa8;
  unsigned __int8 unnamed_7ff635757fac[4];
  void *off_7ff635757fb0[1];
  volatile int unk_7ff635757fb8;
  unsigned __int8 unnamed_7ff635757fbc[4];
  void *off_7ff635757fc0[1];
  volatile int unk_7ff635757fc8;
  unsigned __int8 unnamed_7ff635757fcc[4];
  __int64 qword_7ff635757fd0;
  unsigned __int8 unnamed_7ff635757fd8[8];
  void *off_7ff635757fe0[1];
  volatile int unk_7ff635757fe8;
  unsigned __int8 unnamed_7ff635757fec[4];
  __int64 qword_7ff635757ff0;
  unsigned __int8 unnamed_7ff635757ff8[8];
  void *off_7ff635758000[1];
  volatile int unk_7ff635758008;
  unsigned __int8 unnamed_7ff63575800c[4];
  __int64 qword_7ff635758010;
  unsigned __int8 unnamed_7ff635758018[8];
  void *off_7ff635758020[1];
  volatile int unk_7ff635758028;
  unsigned __int8 unnamed_7ff63575802c[4];
  __int64 qword_7ff635758030;
  unsigned __int8 unnamed_7ff635758038[8];
  void *off_7ff635758040[1];
  volatile int unk_7ff635758048;
  unsigned __int8 unnamed_7ff63575804c[4];
  __int64 qword_7ff635758050;
  unsigned __int8 unnamed_7ff635758058[8];
  void *off_7ff635758060[1];
  volatile int unk_7ff635758068;
  unsigned __int8 unnamed_7ff63575806c[4];
  __int64 qword_7ff635758070;
};
extern struct data_7ff635757280 data_7ff635757280;
#define byte_7ff635757280 data_7ff635757280.byte_7ff635757280
#define off_7ff635757400 data_7ff635757280.off_7ff635757400
#define off_7ff635757420 data_7ff635757280.off_7ff635757420
#define off_7ff635757440 data_7ff635757280.off_7ff635757440
#define dword_7ff635757448 data_7ff635757280.dword_7ff635757448
#define qword_7ff635757450 data_7ff635757280.qword_7ff635757450
#define off_7ff635757460 data_7ff635757280.off_7ff635757460
#define dword_7ff635757468 data_7ff635757280.dword_7ff635757468
#define qword_7ff635757470 data_7ff635757280.qword_7ff635757470
#define off_7ff635757480 data_7ff635757280.off_7ff635757480
#define off_7ff635757610 data_7ff635757280.off_7ff635757610
#define dword_7ff635757618 data_7ff635757280.dword_7ff635757618
#define off_7ff635757620 data_7ff635757280.off_7ff635757620
#define dword_7ff635757628 data_7ff635757280.dword_7ff635757628
#define off_7ff635757630 data_7ff635757280.off_7ff635757630
#define dword_7ff635757638 data_7ff635757280.dword_7ff635757638
#define off_7ff635757640 data_7ff635757280.off_7ff635757640
#define dword_7ff635757648 data_7ff635757280.dword_7ff635757648
#define off_7ff635757680 data_7ff635757280.off_7ff635757680
#define off_7ff6357576e0 data_7ff635757280.off_7ff6357576e0
#define off_7ff635757740 data_7ff635757280.off_7ff635757740
#define off_7ff6357577a0 data_7ff635757280.off_7ff6357577a0
#define off_7ff635757800 data_7ff635757280.off_7ff635757800
#define off_7ff635757860 data_7ff635757280.off_7ff635757860
#define off_7ff635757e40 data_7ff635757280.off_7ff635757e40
#define off_7ff635757e50 data_7ff635757280.off_7ff635757e50
#define off_7ff635757e60 data_7ff635757280.off_7ff635757e60
#define byte_7ff635757e70 data_7ff635757280.byte_7ff635757e70
#define byte_7ff635757e80 data_7ff635757280.byte_7ff635757e80
#define byte_7ff635757e90 data_7ff635757280.byte_7ff635757e90
#define byte_7ff635757ea0 data_7ff635757280.byte_7ff635757ea0
#define byte_7ff635757eb0 data_7ff635757280.byte_7ff635757eb0
#define byte_7ff635757ec0 data_7ff635757280.byte_7ff635757ec0
#define off_7ff635757ee0 data_7ff635757280.off_7ff635757ee0
#define unk_7ff635757ee8 data_7ff635757280.unk_7ff635757ee8
#define off_7ff635757f00 data_7ff635757280.off_7ff635757f00
#define unk_7ff635757f08 data_7ff635757280.unk_7ff635757f08
#define off_7ff635757f20 data_7ff635757280.off_7ff635757f20
#define unk_7ff635757f28 data_7ff635757280.unk_7ff635757f28
#define qword_7ff635757f30 data_7ff635757280.qword_7ff635757f30
#define off_7ff635757f40 data_7ff635757280.off_7ff635757f40
#define unk_7ff635757f48 data_7ff635757280.unk_7ff635757f48
#define qword_7ff635757f50 data_7ff635757280.qword_7ff635757f50
#define off_7ff635757f60 data_7ff635757280.off_7ff635757f60
#define unk_7ff635757f68 data_7ff635757280.unk_7ff635757f68
#define off_7ff635757f70 data_7ff635757280.off_7ff635757f70
#define unk_7ff635757f78 data_7ff635757280.unk_7ff635757f78
#define off_7ff635757f80 data_7ff635757280.off_7ff635757f80
#define unk_7ff635757f88 data_7ff635757280.unk_7ff635757f88
#define off_7ff635757f90 data_7ff635757280.off_7ff635757f90
#define unk_7ff635757f98 data_7ff635757280.unk_7ff635757f98
#define off_7ff635757fa0 data_7ff635757280.off_7ff635757fa0
#define unk_7ff635757fa8 data_7ff635757280.unk_7ff635757fa8
#define off_7ff635757fb0 data_7ff635757280.off_7ff635757fb0
#define unk_7ff635757fb8 data_7ff635757280.unk_7ff635757fb8
#define off_7ff635757fc0 data_7ff635757280.off_7ff635757fc0
#define unk_7ff635757fc8 data_7ff635757280.unk_7ff635757fc8
#define qword_7ff635757fd0 data_7ff635757280.qword_7ff635757fd0
#define off_7ff635757fe0 data_7ff635757280.off_7ff635757fe0
#define unk_7ff635757fe8 data_7ff635757280.unk_7ff635757fe8
#define qword_7ff635757ff0 data_7ff635757280.qword_7ff635757ff0
#define off_7ff635758000 data_7ff635757280.off_7ff635758000
#define unk_7ff635758008 data_7ff635757280.unk_7ff635758008
#define qword_7ff635758010 data_7ff635757280.qword_7ff635758010
#define off_7ff635758020 data_7ff635757280.off_7ff635758020
#define unk_7ff635758028 data_7ff635757280.unk_7ff635758028
#define qword_7ff635758030 data_7ff635757280.qword_7ff635758030
#define off_7ff635758040 data_7ff635757280.off_7ff635758040
#define unk_7ff635758048 data_7ff635757280.unk_7ff635758048
#define qword_7ff635758050 data_7ff635757280.qword_7ff635758050
#define off_7ff635758060 data_7ff635757280.off_7ff635758060
#define unk_7ff635758068 data_7ff635757280.unk_7ff635758068
#define qword_7ff635758070 data_7ff635757280.qword_7ff635758070
struct data_7ff635758180 { // next to each other, as in the program
  unsigned __int8 byte_7ff635758180[16]; // its end is not proven
  unsigned __int8 byte_7ff635758190[16]; // its end is not proven
  void *off_7ff6357581a0[1]; // its end is not proven
  unsigned __int8 more_7ff6357581a8[8];
  volatile int unk_7ff6357581b0;
  unsigned __int8 unnamed_7ff6357581b4[12];
  __int64 qword_7ff6357581c0[2]; // its end is not proven
  unsigned __int8 byte_7ff6357581d0[16]; // its end is not proven
  unsigned __int8 byte_7ff6357581e0[16]; // its end is not proven
  void *off_7ff6357581f0[1]; // its end is not proven
  unsigned __int8 more_7ff6357581f8[8];
  unsigned __int8 byte_7ff635758200[16]; // its end is not proven
  unsigned __int8 byte_7ff635758210[16]; // its end is not proven
  unsigned __int8 byte_7ff635758220[16]; // its end is not proven
  unsigned __int8 byte_7ff635758230[16]; // its end is not proven
  unsigned __int8 byte_7ff635758240[16]; // its end is not proven
  unsigned __int8 byte_7ff635758250[16]; // its end is not proven
  unsigned __int8 byte_7ff635758260[16]; // its end is not proven
  unsigned __int8 byte_7ff635758270[16]; // its end is not proven
  unsigned __int8 byte_7ff635758280[16]; // its end is not proven
  unsigned __int8 byte_7ff635758290[16]; // its end is not proven
  unsigned __int8 byte_7ff6357582a0[16]; // its end is not proven
  unsigned __int8 byte_7ff6357582b0[16]; // its end is not proven
  unsigned __int8 byte_7ff6357582c0[16]; // its end is not proven
  unsigned __int8 byte_7ff6357582d0[16]; // its end is not proven
  unsigned __int8 byte_7ff6357582e0[16]; // its end is not proven
  unsigned __int8 byte_7ff6357582f0[16]; // its end is not proven
  unsigned __int8 byte_7ff635758300[16]; // its end is not proven
  unsigned __int8 byte_7ff635758310[16]; // its end is not proven
  unsigned __int8 byte_7ff635758320[16]; // its end is not proven
  unsigned __int8 byte_7ff635758330[16]; // its end is not proven
  unsigned __int8 byte_7ff635758340[16]; // its end is not proven
  unsigned __int8 byte_7ff635758350[16]; // its end is not proven
  unsigned __int8 byte_7ff635758360[16]; // its end is not proven
  unsigned __int8 byte_7ff635758370[16]; // its end is not proven
  unsigned __int8 byte_7ff635758380[16]; // its end is not proven
  unsigned __int8 byte_7ff635758390[16]; // its end is not proven
  unsigned __int8 byte_7ff6357583a0[16]; // its end is not proven
  unsigned __int8 byte_7ff6357583b0[16]; // its end is not proven
  unsigned __int8 byte_7ff6357583c0[16]; // its end is not proven
  unsigned __int8 byte_7ff6357583d0[16]; // its end is not proven
  unsigned __int8 byte_7ff6357583e0[16]; // its end is not proven
  unsigned __int8 byte_7ff6357583f0[16]; // its end is not proven
  unsigned __int8 byte_7ff635758400[16]; // its end is not proven
  unsigned __int8 byte_7ff635758410[16]; // its end is not proven
  unsigned __int8 byte_7ff635758420[16]; // its end is not proven
  unsigned __int8 byte_7ff635758430[16]; // its end is not proven
  unsigned __int8 byte_7ff635758440[16]; // its end is not proven
  unsigned __int8 byte_7ff635758450[16]; // its end is not proven
  unsigned __int8 byte_7ff635758460[16]; // its end is not proven
  unsigned __int8 byte_7ff635758470[16]; // its end is not proven
  unsigned __int8 byte_7ff635758480[16]; // its end is not proven
  unsigned __int8 byte_7ff635758490[16]; // its end is not proven
  void *off_7ff6357584a0[1]; // its end is not proven
  unsigned __int8 more_7ff6357584a8[8];
  void *more_7ff6357584b0[1];
  unsigned __int8 more_7ff6357584b8[56];
};
extern struct data_7ff635758180 data_7ff635758180;
#define byte_7ff635758180 data_7ff635758180.byte_7ff635758180
#define byte_7ff635758190 data_7ff635758180.byte_7ff635758190
#define off_7ff6357581a0 data_7ff635758180.off_7ff6357581a0
#define unk_7ff6357581b0 data_7ff635758180.unk_7ff6357581b0
#define qword_7ff6357581c0 data_7ff635758180.qword_7ff6357581c0
#define byte_7ff6357581d0 data_7ff635758180.byte_7ff6357581d0
#define byte_7ff6357581e0 data_7ff635758180.byte_7ff6357581e0
#define off_7ff6357581f0 data_7ff635758180.off_7ff6357581f0
#define byte_7ff635758200 data_7ff635758180.byte_7ff635758200
#define byte_7ff635758210 data_7ff635758180.byte_7ff635758210
#define byte_7ff635758220 data_7ff635758180.byte_7ff635758220
#define byte_7ff635758230 data_7ff635758180.byte_7ff635758230
#define byte_7ff635758240 data_7ff635758180.byte_7ff635758240
#define byte_7ff635758250 data_7ff635758180.byte_7ff635758250
#define byte_7ff635758260 data_7ff635758180.byte_7ff635758260
#define byte_7ff635758270 data_7ff635758180.byte_7ff635758270
#define byte_7ff635758280 data_7ff635758180.byte_7ff635758280
#define byte_7ff635758290 data_7ff635758180.byte_7ff635758290
#define byte_7ff6357582a0 data_7ff635758180.byte_7ff6357582a0
#define byte_7ff6357582b0 data_7ff635758180.byte_7ff6357582b0
#define byte_7ff6357582c0 data_7ff635758180.byte_7ff6357582c0
#define byte_7ff6357582d0 data_7ff635758180.byte_7ff6357582d0
#define byte_7ff6357582e0 data_7ff635758180.byte_7ff6357582e0
#define byte_7ff6357582f0 data_7ff635758180.byte_7ff6357582f0
#define byte_7ff635758300 data_7ff635758180.byte_7ff635758300
#define byte_7ff635758310 data_7ff635758180.byte_7ff635758310
#define byte_7ff635758320 data_7ff635758180.byte_7ff635758320
#define byte_7ff635758330 data_7ff635758180.byte_7ff635758330
#define byte_7ff635758340 data_7ff635758180.byte_7ff635758340
#define byte_7ff635758350 data_7ff635758180.byte_7ff635758350
#define byte_7ff635758360 data_7ff635758180.byte_7ff635758360
#define byte_7ff635758370 data_7ff635758180.byte_7ff635758370
#define byte_7ff635758380 data_7ff635758180.byte_7ff635758380
#define byte_7ff635758390 data_7ff635758180.byte_7ff635758390
#define byte_7ff6357583a0 data_7ff635758180.byte_7ff6357583a0
#define byte_7ff6357583b0 data_7ff635758180.byte_7ff6357583b0
#define byte_7ff6357583c0 data_7ff635758180.byte_7ff6357583c0
#define byte_7ff6357583d0 data_7ff635758180.byte_7ff6357583d0
#define byte_7ff6357583e0 data_7ff635758180.byte_7ff6357583e0
#define byte_7ff6357583f0 data_7ff635758180.byte_7ff6357583f0
#define byte_7ff635758400 data_7ff635758180.byte_7ff635758400
#define byte_7ff635758410 data_7ff635758180.byte_7ff635758410
#define byte_7ff635758420 data_7ff635758180.byte_7ff635758420
#define byte_7ff635758430 data_7ff635758180.byte_7ff635758430
#define byte_7ff635758440 data_7ff635758180.byte_7ff635758440
#define byte_7ff635758450 data_7ff635758180.byte_7ff635758450
#define byte_7ff635758460 data_7ff635758180.byte_7ff635758460
#define byte_7ff635758470 data_7ff635758180.byte_7ff635758470
#define byte_7ff635758480 data_7ff635758180.byte_7ff635758480
#define byte_7ff635758490 data_7ff635758180.byte_7ff635758490
#define off_7ff6357584a0 data_7ff635758180.off_7ff6357584a0
struct data_7ff6357585c0 { // next to each other, as in the program
  void *off_7ff6357585c0[2]; // its end is not proven
  void *more_7ff6357585d0[34];
  void *off_7ff6357586e0[2]; // its end is not proven
  void *more_7ff6357586f0[34];
  void *off_7ff635758800[2]; // its end is not proven
  void *more_7ff635758810[34];
  void *off_7ff635758920[1]; // its end is not proven
  unsigned __int8 more_7ff635758928[8];
  void *more_7ff635758930[1];
  unsigned __int8 more_7ff635758938[56];
};
extern struct data_7ff6357585c0 data_7ff6357585c0;
#define off_7ff6357585c0 data_7ff6357585c0.off_7ff6357585c0
#define off_7ff6357586e0 data_7ff6357585c0.off_7ff6357586e0
#define off_7ff635758800 data_7ff6357585c0.off_7ff635758800
#define off_7ff635758920 data_7ff6357585c0.off_7ff635758920
struct data_7ff635758a40 { // next to each other, as in the program
  void *off_7ff635758a40[2]; // its end is not proven
  void *more_7ff635758a50[34];
  void *off_7ff635758b60[2]; // its end is not proven
  void *more_7ff635758b70[34];
  void *off_7ff635758c80[2]; // its end is not proven
  void *more_7ff635758c90[34];
  unsigned __int8 byte_7ff635758da0[224]; // its end is not proven
  unsigned __int8 byte_7ff635758e80[1328]; // its end is not proven
  unsigned __int8 byte_7ff6357593b0[25];
  unsigned __int8 byte_7ff6357593c9[12];
  unsigned __int8 byte_7ff6357593d5[377];
  unsigned __int8 byte_7ff63575954e[3890]; // its end is not proven
  __int64 qword_7ff63575a480;
  __int64 qword_7ff63575a488;
  __int64 qword_7ff63575a490;
};
extern struct data_7ff635758a40 data_7ff635758a40;
#define off_7ff635758a40 data_7ff635758a40.off_7ff635758a40
#define off_7ff635758b60 data_7ff635758a40.off_7ff635758b60
#define off_7ff635758c80 data_7ff635758a40.off_7ff635758c80
#define byte_7ff635758da0 data_7ff635758a40.byte_7ff635758da0
#define byte_7ff635758e80 data_7ff635758a40.byte_7ff635758e80
#define byte_7ff6357593b0 data_7ff635758a40.byte_7ff6357593b0
#define byte_7ff6357593c9 data_7ff635758a40.byte_7ff6357593c9
#define byte_7ff6357593d5 data_7ff635758a40.byte_7ff6357593d5
#define byte_7ff63575954e data_7ff635758a40.byte_7ff63575954e
#define qword_7ff63575a480 data_7ff635758a40.qword_7ff63575a480
#define qword_7ff63575a488 data_7ff635758a40.qword_7ff63575a488
#define qword_7ff63575a490 data_7ff635758a40.qword_7ff63575a490
struct data_7ff63575d630 { // next to each other, as in the program
  unsigned __int8 byte_7ff63575d630[64]; // its end is not proven
  unsigned __int8 byte_7ff63575d670[256]; // its end is not proven
  unsigned __int8 byte_7ff63575d770[2];
  unsigned __int8 byte_7ff63575d772[14]; // its end is not proven
  unsigned __int8 byte_7ff63575d780[2];
  unsigned __int8 byte_7ff63575d782[14]; // its end is not proven
  unsigned __int8 byte_7ff63575d790[1];
  unsigned __int8 byte_7ff63575d791[5];
  unsigned __int8 byte_7ff63575d796[6];
  unsigned __int8 byte_7ff63575d79c[10];
  unsigned __int8 byte_7ff63575d7a6[26]; // its end is not proven
  unsigned __int8 byte_7ff63575d7c0[1];
  unsigned __int8 byte_7ff63575d7c1[5];
  unsigned __int8 byte_7ff63575d7c6[6];
  unsigned __int8 byte_7ff63575d7cc[10];
  unsigned __int8 byte_7ff63575d7d6[26]; // its end is not proven
  unsigned __int8 byte_7ff63575d7f0[9];
  unsigned __int8 byte_7ff63575d7f9[9];
  unsigned __int8 byte_7ff63575d802[15];
  unsigned __int8 byte_7ff63575d811[3];
  unsigned __int8 byte_7ff63575d814[3];
  unsigned __int8 byte_7ff63575d817[12];
  unsigned __int8 byte_7ff63575d823[7];
  unsigned __int8 byte_7ff63575d82a[7];
  unsigned __int8 byte_7ff63575d831[8];
  unsigned __int8 byte_7ff63575d839[10];
  unsigned __int8 byte_7ff63575d843[9];
  unsigned __int8 byte_7ff63575d84c[7];
  unsigned __int8 byte_7ff63575d853[9];
  unsigned __int8 byte_7ff63575d85c[4]; // its end is not proven
  unsigned __int8 byte_7ff63575d860[4];
  unsigned __int8 byte_7ff63575d864[4];
  unsigned __int8 byte_7ff63575d868[4];
  unsigned __int8 byte_7ff63575d86c[4]; // its end is not proven
  unsigned __int8 byte_7ff63575d870[4];
  unsigned __int8 byte_7ff63575d874[4];
  unsigned __int8 byte_7ff63575d878[8]; // its end is not proven
  unsigned __int8 byte_7ff63575d880[9];
  unsigned __int8 byte_7ff63575d889[6];
  unsigned __int8 byte_7ff63575d88f[4];
  unsigned __int8 byte_7ff63575d893[6];
  unsigned __int8 byte_7ff63575d899[5];
  unsigned __int8 byte_7ff63575d89e[5];
  unsigned __int8 byte_7ff63575d8a3[7];
  unsigned __int8 byte_7ff63575d8aa[10];
  unsigned __int8 byte_7ff63575d8b4[8];
  unsigned __int8 byte_7ff63575d8bc[9];
  unsigned __int8 byte_7ff63575d8c5[9];
  unsigned __int8 byte_7ff63575d8ce[4];
  unsigned __int8 byte_7ff63575d8d2[4];
  unsigned __int8 byte_7ff63575d8d6[4];
  unsigned __int8 byte_7ff63575d8da[4];
  unsigned __int8 byte_7ff63575d8de[4];
  unsigned __int8 byte_7ff63575d8e2[4];
  unsigned __int8 byte_7ff63575d8e6[4];
  unsigned __int8 byte_7ff63575d8ea[4];
  unsigned __int8 byte_7ff63575d8ee[4];
  unsigned __int8 byte_7ff63575d8f2[4];
  unsigned __int8 byte_7ff63575d8f6[4];
  unsigned __int8 byte_7ff63575d8fa[18];
  unsigned __int8 byte_7ff63575d90c[18];
  unsigned __int8 byte_7ff63575d91e[30];
  unsigned __int8 byte_7ff63575d93c[6];
  unsigned __int8 byte_7ff63575d942[6];
  unsigned __int8 byte_7ff63575d948[24]; // its end is not proven
  unsigned __int8 byte_7ff63575d960[14];
  unsigned __int8 byte_7ff63575d96e[14];
  unsigned __int8 byte_7ff63575d97c[16];
  unsigned __int8 byte_7ff63575d98c[20]; // its end is not proven
  unsigned __int8 byte_7ff63575d9a0[18];
  unsigned __int8 byte_7ff63575d9b2[14]; // its end is not proven
  unsigned __int8 byte_7ff63575d9c0[18];
  unsigned __int8 byte_7ff63575d9d2[8];
  unsigned __int8 byte_7ff63575d9da[8];
  unsigned __int8 byte_7ff63575d9e2[8];
  unsigned __int8 byte_7ff63575d9ea[8];
  unsigned __int8 byte_7ff63575d9f2[8];
  unsigned __int8 byte_7ff63575d9fa[8];
  unsigned __int8 byte_7ff63575da02[8];
  unsigned __int8 byte_7ff63575da0a[16];
  unsigned __int8 byte_7ff63575da1a[18];
  unsigned __int8 byte_7ff63575da2c[12];
  unsigned __int8 byte_7ff63575da38[8]; // its end is not proven
  unsigned __int8 byte_7ff63575da40[12];
  unsigned __int8 byte_7ff63575da4c[10];
  unsigned __int8 byte_7ff63575da56[10]; // its end is not proven
  unsigned __int8 byte_7ff63575da60[14];
  unsigned __int8 byte_7ff63575da6e[20];
  unsigned __int8 byte_7ff63575da82[16];
  unsigned __int8 byte_7ff63575da92[18];
  unsigned __int8 byte_7ff63575daa4[18];
  unsigned __int8 byte_7ff63575dab6[8];
  unsigned __int8 byte_7ff63575dabe[8];
  unsigned __int8 byte_7ff63575dac6[8];
  unsigned __int8 byte_7ff63575dace[8];
  unsigned __int8 byte_7ff63575dad6[8];
  unsigned __int8 byte_7ff63575dade[8];
  unsigned __int8 byte_7ff63575dae6[8];
  unsigned __int8 byte_7ff63575daee[8];
  unsigned __int8 byte_7ff63575daf6[8];
  unsigned __int8 byte_7ff63575dafe[8];
  unsigned __int8 byte_7ff63575db06[10]; // its end is not proven
  __int64 qword_7ff63575db10;
  __int64 qword_7ff63575db18;
  __int64 qword_7ff63575db20;
  __int64 qword_7ff63575db28;
  __int64 qword_7ff63575db30;
  __int64 qword_7ff63575db38;
  __int64 qword_7ff63575db40;
  __int64 qword_7ff63575db48;
  __int64 qword_7ff63575db50;
  __int64 qword_7ff63575db58;
  __int64 qword_7ff63575db60;
  __int64 qword_7ff63575db68;
  __int64 qword_7ff63575db70;
  __int64 qword_7ff63575db78;
  __int64 qword_7ff63575db80;
  __int64 qword_7ff63575db88;
  __int64 qword_7ff63575db90;
  __int64 qword_7ff63575db98;
  __int64 qword_7ff63575dba0;
  __int64 qword_7ff63575dba8;
  __int64 qword_7ff63575dbb0;
  __int64 qword_7ff63575dbb8;
  __int64 qword_7ff63575dbc0;
  __int64 qword_7ff63575dbc8;
  __int64 qword_7ff63575dbd0;
  __int64 qword_7ff63575dbd8;
  __int64 qword_7ff63575dbe0;
  __int64 qword_7ff63575dbe8;
  __int64 qword_7ff63575dbf0;
  __int64 qword_7ff63575dbf8;
  __int64 qword_7ff63575dc00;
  __int64 qword_7ff63575dc08;
  __int64 qword_7ff63575dc10;
  __int64 qword_7ff63575dc18;
  __int64 qword_7ff63575dc20;
  __int64 qword_7ff63575dc28;
  __int64 qword_7ff63575dc30;
  __int64 qword_7ff63575dc38;
  __int64 qword_7ff63575dc40;
  __int64 qword_7ff63575dc48;
  unsigned __int8 unnamed_7ff63575dc50[5];
  unsigned __int8 byte_7ff63575dc55[47];
  int dword_7ff63575dc84[126];
  unsigned __int8 unnamed_7ff63575de7c[20];
  __int64 qword_7ff63575de90;
  __int64 qword_7ff63575de98;
  unsigned __int8 unnamed_7ff63575dea0[6];
  unsigned __int8 byte_7ff63575dea6[6];
  unsigned __int8 byte_7ff63575deac[6];
  unsigned __int8 byte_7ff63575deb2[6];
  unsigned __int8 byte_7ff63575deb8[6];
  unsigned __int8 byte_7ff63575debe[6];
  unsigned __int8 byte_7ff63575dec4[6];
  unsigned __int8 byte_7ff63575deca[6]; // its end is not proven
  unsigned __int8 byte_7ff63575ded0[6];
  unsigned __int8 byte_7ff63575ded6[19];
  unsigned __int8 byte_7ff63575dee9[7]; // its end is not proven
  int dword_7ff63575def0[65];
};
extern struct data_7ff63575d630 data_7ff63575d630;
#define byte_7ff63575d630 data_7ff63575d630.byte_7ff63575d630
#define byte_7ff63575d670 data_7ff63575d630.byte_7ff63575d670
#define byte_7ff63575d770 data_7ff63575d630.byte_7ff63575d770
#define byte_7ff63575d772 data_7ff63575d630.byte_7ff63575d772
#define byte_7ff63575d780 data_7ff63575d630.byte_7ff63575d780
#define byte_7ff63575d782 data_7ff63575d630.byte_7ff63575d782
#define byte_7ff63575d790 data_7ff63575d630.byte_7ff63575d790
#define byte_7ff63575d791 data_7ff63575d630.byte_7ff63575d791
#define byte_7ff63575d796 data_7ff63575d630.byte_7ff63575d796
#define byte_7ff63575d79c data_7ff63575d630.byte_7ff63575d79c
#define byte_7ff63575d7a6 data_7ff63575d630.byte_7ff63575d7a6
#define byte_7ff63575d7c0 data_7ff63575d630.byte_7ff63575d7c0
#define byte_7ff63575d7c1 data_7ff63575d630.byte_7ff63575d7c1
#define byte_7ff63575d7c6 data_7ff63575d630.byte_7ff63575d7c6
#define byte_7ff63575d7cc data_7ff63575d630.byte_7ff63575d7cc
#define byte_7ff63575d7d6 data_7ff63575d630.byte_7ff63575d7d6
#define byte_7ff63575d7f0 data_7ff63575d630.byte_7ff63575d7f0
#define byte_7ff63575d7f9 data_7ff63575d630.byte_7ff63575d7f9
#define byte_7ff63575d802 data_7ff63575d630.byte_7ff63575d802
#define byte_7ff63575d811 data_7ff63575d630.byte_7ff63575d811
#define byte_7ff63575d814 data_7ff63575d630.byte_7ff63575d814
#define byte_7ff63575d817 data_7ff63575d630.byte_7ff63575d817
#define byte_7ff63575d823 data_7ff63575d630.byte_7ff63575d823
#define byte_7ff63575d82a data_7ff63575d630.byte_7ff63575d82a
#define byte_7ff63575d831 data_7ff63575d630.byte_7ff63575d831
#define byte_7ff63575d839 data_7ff63575d630.byte_7ff63575d839
#define byte_7ff63575d843 data_7ff63575d630.byte_7ff63575d843
#define byte_7ff63575d84c data_7ff63575d630.byte_7ff63575d84c
#define byte_7ff63575d853 data_7ff63575d630.byte_7ff63575d853
#define byte_7ff63575d85c data_7ff63575d630.byte_7ff63575d85c
#define byte_7ff63575d860 data_7ff63575d630.byte_7ff63575d860
#define byte_7ff63575d864 data_7ff63575d630.byte_7ff63575d864
#define byte_7ff63575d868 data_7ff63575d630.byte_7ff63575d868
#define byte_7ff63575d86c data_7ff63575d630.byte_7ff63575d86c
#define byte_7ff63575d870 data_7ff63575d630.byte_7ff63575d870
#define byte_7ff63575d874 data_7ff63575d630.byte_7ff63575d874
#define byte_7ff63575d878 data_7ff63575d630.byte_7ff63575d878
#define byte_7ff63575d880 data_7ff63575d630.byte_7ff63575d880
#define byte_7ff63575d889 data_7ff63575d630.byte_7ff63575d889
#define byte_7ff63575d88f data_7ff63575d630.byte_7ff63575d88f
#define byte_7ff63575d893 data_7ff63575d630.byte_7ff63575d893
#define byte_7ff63575d899 data_7ff63575d630.byte_7ff63575d899
#define byte_7ff63575d89e data_7ff63575d630.byte_7ff63575d89e
#define byte_7ff63575d8a3 data_7ff63575d630.byte_7ff63575d8a3
#define byte_7ff63575d8aa data_7ff63575d630.byte_7ff63575d8aa
#define byte_7ff63575d8b4 data_7ff63575d630.byte_7ff63575d8b4
#define byte_7ff63575d8bc data_7ff63575d630.byte_7ff63575d8bc
#define byte_7ff63575d8c5 data_7ff63575d630.byte_7ff63575d8c5
#define byte_7ff63575d8ce data_7ff63575d630.byte_7ff63575d8ce
#define byte_7ff63575d8d2 data_7ff63575d630.byte_7ff63575d8d2
#define byte_7ff63575d8d6 data_7ff63575d630.byte_7ff63575d8d6
#define byte_7ff63575d8da data_7ff63575d630.byte_7ff63575d8da
#define byte_7ff63575d8de data_7ff63575d630.byte_7ff63575d8de
#define byte_7ff63575d8e2 data_7ff63575d630.byte_7ff63575d8e2
#define byte_7ff63575d8e6 data_7ff63575d630.byte_7ff63575d8e6
#define byte_7ff63575d8ea data_7ff63575d630.byte_7ff63575d8ea
#define byte_7ff63575d8ee data_7ff63575d630.byte_7ff63575d8ee
#define byte_7ff63575d8f2 data_7ff63575d630.byte_7ff63575d8f2
#define byte_7ff63575d8f6 data_7ff63575d630.byte_7ff63575d8f6
#define byte_7ff63575d8fa data_7ff63575d630.byte_7ff63575d8fa
#define byte_7ff63575d90c data_7ff63575d630.byte_7ff63575d90c
#define byte_7ff63575d91e data_7ff63575d630.byte_7ff63575d91e
#define byte_7ff63575d93c data_7ff63575d630.byte_7ff63575d93c
#define byte_7ff63575d942 data_7ff63575d630.byte_7ff63575d942
#define byte_7ff63575d948 data_7ff63575d630.byte_7ff63575d948
#define byte_7ff63575d960 data_7ff63575d630.byte_7ff63575d960
#define byte_7ff63575d96e data_7ff63575d630.byte_7ff63575d96e
#define byte_7ff63575d97c data_7ff63575d630.byte_7ff63575d97c
#define byte_7ff63575d98c data_7ff63575d630.byte_7ff63575d98c
#define byte_7ff63575d9a0 data_7ff63575d630.byte_7ff63575d9a0
#define byte_7ff63575d9b2 data_7ff63575d630.byte_7ff63575d9b2
#define byte_7ff63575d9c0 data_7ff63575d630.byte_7ff63575d9c0
#define byte_7ff63575d9d2 data_7ff63575d630.byte_7ff63575d9d2
#define byte_7ff63575d9da data_7ff63575d630.byte_7ff63575d9da
#define byte_7ff63575d9e2 data_7ff63575d630.byte_7ff63575d9e2
#define byte_7ff63575d9ea data_7ff63575d630.byte_7ff63575d9ea
#define byte_7ff63575d9f2 data_7ff63575d630.byte_7ff63575d9f2
#define byte_7ff63575d9fa data_7ff63575d630.byte_7ff63575d9fa
#define byte_7ff63575da02 data_7ff63575d630.byte_7ff63575da02
#define byte_7ff63575da0a data_7ff63575d630.byte_7ff63575da0a
#define byte_7ff63575da1a data_7ff63575d630.byte_7ff63575da1a
#define byte_7ff63575da2c data_7ff63575d630.byte_7ff63575da2c
#define byte_7ff63575da38 data_7ff63575d630.byte_7ff63575da38
#define byte_7ff63575da40 data_7ff63575d630.byte_7ff63575da40
#define byte_7ff63575da4c data_7ff63575d630.byte_7ff63575da4c
#define byte_7ff63575da56 data_7ff63575d630.byte_7ff63575da56
#define byte_7ff63575da60 data_7ff63575d630.byte_7ff63575da60
#define byte_7ff63575da6e data_7ff63575d630.byte_7ff63575da6e
#define byte_7ff63575da82 data_7ff63575d630.byte_7ff63575da82
#define byte_7ff63575da92 data_7ff63575d630.byte_7ff63575da92
#define byte_7ff63575daa4 data_7ff63575d630.byte_7ff63575daa4
#define byte_7ff63575dab6 data_7ff63575d630.byte_7ff63575dab6
#define byte_7ff63575dabe data_7ff63575d630.byte_7ff63575dabe
#define byte_7ff63575dac6 data_7ff63575d630.byte_7ff63575dac6
#define byte_7ff63575dace data_7ff63575d630.byte_7ff63575dace
#define byte_7ff63575dad6 data_7ff63575d630.byte_7ff63575dad6
#define byte_7ff63575dade data_7ff63575d630.byte_7ff63575dade
#define byte_7ff63575dae6 data_7ff63575d630.byte_7ff63575dae6
#define byte_7ff63575daee data_7ff63575d630.byte_7ff63575daee
#define byte_7ff63575daf6 data_7ff63575d630.byte_7ff63575daf6
#define byte_7ff63575dafe data_7ff63575d630.byte_7ff63575dafe
#define byte_7ff63575db06 data_7ff63575d630.byte_7ff63575db06
#define qword_7ff63575db10 data_7ff63575d630.qword_7ff63575db10
#define qword_7ff63575db18 data_7ff63575d630.qword_7ff63575db18
#define qword_7ff63575db20 data_7ff63575d630.qword_7ff63575db20
#define qword_7ff63575db28 data_7ff63575d630.qword_7ff63575db28
#define qword_7ff63575db30 data_7ff63575d630.qword_7ff63575db30
#define qword_7ff63575db38 data_7ff63575d630.qword_7ff63575db38
#define qword_7ff63575db40 data_7ff63575d630.qword_7ff63575db40
#define qword_7ff63575db48 data_7ff63575d630.qword_7ff63575db48
#define qword_7ff63575db50 data_7ff63575d630.qword_7ff63575db50
#define qword_7ff63575db58 data_7ff63575d630.qword_7ff63575db58
#define qword_7ff63575db60 data_7ff63575d630.qword_7ff63575db60
#define qword_7ff63575db68 data_7ff63575d630.qword_7ff63575db68
#define qword_7ff63575db70 data_7ff63575d630.qword_7ff63575db70
#define qword_7ff63575db78 data_7ff63575d630.qword_7ff63575db78
#define qword_7ff63575db80 data_7ff63575d630.qword_7ff63575db80
#define qword_7ff63575db88 data_7ff63575d630.qword_7ff63575db88
#define qword_7ff63575db90 data_7ff63575d630.qword_7ff63575db90
#define qword_7ff63575db98 data_7ff63575d630.qword_7ff63575db98
#define qword_7ff63575dba0 data_7ff63575d630.qword_7ff63575dba0
#define qword_7ff63575dba8 data_7ff63575d630.qword_7ff63575dba8
#define qword_7ff63575dbb0 data_7ff63575d630.qword_7ff63575dbb0
#define qword_7ff63575dbb8 data_7ff63575d630.qword_7ff63575dbb8
#define qword_7ff63575dbc0 data_7ff63575d630.qword_7ff63575dbc0
#define qword_7ff63575dbc8 data_7ff63575d630.qword_7ff63575dbc8
#define qword_7ff63575dbd0 data_7ff63575d630.qword_7ff63575dbd0
#define qword_7ff63575dbd8 data_7ff63575d630.qword_7ff63575dbd8
#define qword_7ff63575dbe0 data_7ff63575d630.qword_7ff63575dbe0
#define qword_7ff63575dbe8 data_7ff63575d630.qword_7ff63575dbe8
#define qword_7ff63575dbf0 data_7ff63575d630.qword_7ff63575dbf0
#define qword_7ff63575dbf8 data_7ff63575d630.qword_7ff63575dbf8
#define qword_7ff63575dc00 data_7ff63575d630.qword_7ff63575dc00
#define qword_7ff63575dc08 data_7ff63575d630.qword_7ff63575dc08
#define qword_7ff63575dc10 data_7ff63575d630.qword_7ff63575dc10
#define qword_7ff63575dc18 data_7ff63575d630.qword_7ff63575dc18
#define qword_7ff63575dc20 data_7ff63575d630.qword_7ff63575dc20
#define qword_7ff63575dc28 data_7ff63575d630.qword_7ff63575dc28
#define qword_7ff63575dc30 data_7ff63575d630.qword_7ff63575dc30
#define qword_7ff63575dc38 data_7ff63575d630.qword_7ff63575dc38
#define qword_7ff63575dc40 data_7ff63575d630.qword_7ff63575dc40
#define qword_7ff63575dc48 data_7ff63575d630.qword_7ff63575dc48
#define byte_7ff63575dc55 data_7ff63575d630.byte_7ff63575dc55
#define dword_7ff63575dc84 data_7ff63575d630.dword_7ff63575dc84
#define qword_7ff63575de90 data_7ff63575d630.qword_7ff63575de90
#define qword_7ff63575de98 data_7ff63575d630.qword_7ff63575de98
#define byte_7ff63575dea6 data_7ff63575d630.byte_7ff63575dea6
#define byte_7ff63575deac data_7ff63575d630.byte_7ff63575deac
#define byte_7ff63575deb2 data_7ff63575d630.byte_7ff63575deb2
#define byte_7ff63575deb8 data_7ff63575d630.byte_7ff63575deb8
#define byte_7ff63575debe data_7ff63575d630.byte_7ff63575debe
#define byte_7ff63575dec4 data_7ff63575d630.byte_7ff63575dec4
#define byte_7ff63575deca data_7ff63575d630.byte_7ff63575deca
#define byte_7ff63575ded0 data_7ff63575d630.byte_7ff63575ded0
#define byte_7ff63575ded6 data_7ff63575d630.byte_7ff63575ded6
#define byte_7ff63575dee9 data_7ff63575d630.byte_7ff63575dee9
#define dword_7ff63575def0 data_7ff63575d630.dword_7ff63575def0
struct data_7ff63575e2e0 { // next to each other, as in the program
  void *off_7ff63575e2e0[1]; // its end is not proven
  unsigned __int8 more_7ff63575e2e8[920];
  unsigned __int8 byte_7ff63575e680[6];
  unsigned __int8 byte_7ff63575e686[6];
  unsigned __int8 byte_7ff63575e68c[6];
  unsigned __int8 byte_7ff63575e692[6];
  unsigned __int8 byte_7ff63575e698[6];
  unsigned __int8 byte_7ff63575e69e[6];
  unsigned __int8 byte_7ff63575e6a4[6];
  unsigned __int8 byte_7ff63575e6aa[6]; // its end is not proven
  unsigned __int8 byte_7ff63575e6b0[6];
  unsigned __int8 byte_7ff63575e6b6[6];
  unsigned __int8 byte_7ff63575e6bc[36]; // its end is not proven
  __int64 qword_7ff63575e6e0[1];
  unsigned __int16 word_7ff63575e6e8[4];
  void *more_7ff63575e6f0[206];
};
extern struct data_7ff63575e2e0 data_7ff63575e2e0;
#define off_7ff63575e2e0 data_7ff63575e2e0.off_7ff63575e2e0
#define byte_7ff63575e680 data_7ff63575e2e0.byte_7ff63575e680
#define byte_7ff63575e686 data_7ff63575e2e0.byte_7ff63575e686
#define byte_7ff63575e68c data_7ff63575e2e0.byte_7ff63575e68c
#define byte_7ff63575e692 data_7ff63575e2e0.byte_7ff63575e692
#define byte_7ff63575e698 data_7ff63575e2e0.byte_7ff63575e698
#define byte_7ff63575e69e data_7ff63575e2e0.byte_7ff63575e69e
#define byte_7ff63575e6a4 data_7ff63575e2e0.byte_7ff63575e6a4
#define byte_7ff63575e6aa data_7ff63575e2e0.byte_7ff63575e6aa
#define byte_7ff63575e6b0 data_7ff63575e2e0.byte_7ff63575e6b0
#define byte_7ff63575e6b6 data_7ff63575e2e0.byte_7ff63575e6b6
#define byte_7ff63575e6bc data_7ff63575e2e0.byte_7ff63575e6bc
#define qword_7ff63575e6e0 data_7ff63575e2e0.qword_7ff63575e6e0
#define word_7ff63575e6e8 data_7ff63575e2e0.word_7ff63575e6e8
struct data_7ff63575fcc0 { // next to each other, as in the program
  unsigned __int8 byte_7ff63575fcc0[1104]; // its end is not proven
  unsigned __int8 byte_7ff635760110[1];
  unsigned __int8 byte_7ff635760111;
  unsigned __int8 unnamed_7ff635760112[1526];
  unsigned __int8 byte_7ff635760708[40]; // its end is not proven
  unsigned __int8 byte_7ff635760730[19680]; // its end is not proven
  unsigned __int8 byte_7ff635765410[16]; // its end is not proven
  unsigned __int8 byte_7ff635765420[112]; // its end is not proven
  unsigned __int8 byte_7ff635765490[16]; // its end is not proven
  unsigned __int8 byte_7ff6357654a0[2928]; // its end is not proven
  unsigned __int8 byte_7ff635766010[16]; // its end is not proven
  unsigned __int8 byte_7ff635766020[96]; // its end is not proven
  unsigned __int8 byte_7ff635766080[16]; // its end is not proven
  unsigned __int8 byte_7ff635766090[96]; // its end is not proven
  unsigned __int8 byte_7ff6357660f0[16]; // its end is not proven
  unsigned __int8 byte_7ff635766100[96]; // its end is not proven
  unsigned __int8 byte_7ff635766160[16]; // its end is not proven
  unsigned __int8 byte_7ff635766170[1152]; // its end is not proven
  unsigned __int8 byte_7ff6357665f0[16]; // its end is not proven
  unsigned __int8 byte_7ff635766600[48]; // its end is not proven
  unsigned __int8 byte_7ff635766630[16]; // its end is not proven
  unsigned __int8 byte_7ff635766640[64]; // its end is not proven
  unsigned __int8 byte_7ff635766680[64]; // its end is not proven
  unsigned __int8 byte_7ff6357666c0[48]; // its end is not proven
  unsigned __int8 byte_7ff6357666f0[16]; // its end is not proven
  unsigned __int8 byte_7ff635766700[64]; // its end is not proven
  unsigned __int8 byte_7ff635766740[16]; // its end is not proven
  unsigned __int8 byte_7ff635766750[64]; // its end is not proven
  unsigned __int8 byte_7ff635766790[16]; // its end is not proven
  unsigned __int8 byte_7ff6357667a0[80]; // its end is not proven
  unsigned __int8 byte_7ff6357667f0[16]; // its end is not proven
  unsigned __int8 byte_7ff635766800[80]; // its end is not proven
  unsigned __int8 byte_7ff635766850[16]; // its end is not proven
  unsigned __int8 byte_7ff635766860[32]; // its end is not proven
  unsigned __int8 byte_7ff635766880[16]; // its end is not proven
  unsigned __int8 byte_7ff635766890[32]; // its end is not proven
  unsigned __int8 byte_7ff6357668b0[16]; // its end is not proven
  unsigned __int8 byte_7ff6357668c0[32]; // its end is not proven
  unsigned __int8 byte_7ff6357668e0[16]; // its end is not proven
  unsigned __int8 byte_7ff6357668f0[256]; // its end is not proven
  unsigned __int8 byte_7ff6357669f0[64]; // its end is not proven
  unsigned __int8 byte_7ff635766a30[16]; // its end is not proven
  unsigned __int8 byte_7ff635766a40[64]; // its end is not proven
  unsigned __int8 byte_7ff635766a80[64]; // its end is not proven
  unsigned __int8 byte_7ff635766ac0[16]; // its end is not proven
  unsigned __int8 byte_7ff635766ad0[96]; // its end is not proven
  unsigned __int8 byte_7ff635766b30[16]; // its end is not proven
  unsigned __int8 byte_7ff635766b40[96]; // its end is not proven
  unsigned __int8 byte_7ff635766ba0[16]; // its end is not proven
  unsigned __int8 byte_7ff635766bb0[96]; // its end is not proven
  unsigned __int8 byte_7ff635766c10[16]; // its end is not proven
  unsigned __int8 byte_7ff635766c20[112]; // its end is not proven
  unsigned __int8 byte_7ff635766c90[32]; // its end is not proven
  unsigned __int8 byte_7ff635766cb0[640]; // its end is not proven
  unsigned __int8 byte_7ff635766f30[496]; // its end is not proven
  unsigned __int8 byte_7ff635767120[64]; // its end is not proven
  unsigned __int8 byte_7ff635767160[16]; // its end is not proven
  unsigned __int8 byte_7ff635767170[64]; // its end is not proven
  unsigned __int8 byte_7ff6357671b0[88];
  unsigned __int8 byte_7ff635767208[40]; // its end is not proven
  unsigned __int8 byte_7ff635767230[752]; // its end is not proven
  unsigned __int8 byte_7ff635767520[128]; // its end is not proven
  unsigned __int8 byte_7ff6357675a0[784]; // its end is not proven
  unsigned __int8 byte_7ff6357678b0[16]; // its end is not proven
  unsigned __int8 byte_7ff6357678c0[16]; // its end is not proven
  unsigned __int8 byte_7ff6357678d0[16]; // its end is not proven
  unsigned __int8 byte_7ff6357678e0[128]; // its end is not proven
  unsigned __int8 byte_7ff635767960[16]; // its end is not proven
  unsigned __int8 byte_7ff635767970[16]; // its end is not proven
  unsigned __int8 byte_7ff635767980[16]; // its end is not proven
  unsigned __int8 byte_7ff635767990[464]; // its end is not proven
  unsigned __int8 byte_7ff635767b60[16]; // its end is not proven
  unsigned __int8 byte_7ff635767b70[16]; // its end is not proven
  unsigned __int8 byte_7ff635767b80[16]; // its end is not proven
  unsigned __int8 byte_7ff635767b90[16]; // its end is not proven
  unsigned __int8 byte_7ff635767ba0[16]; // its end is not proven
  unsigned __int8 byte_7ff635767bb0[16]; // its end is not proven
  unsigned __int8 byte_7ff635767bc0[16]; // its end is not proven
  unsigned __int8 byte_7ff635767bd0[1856]; // its end is not proven
};
extern struct data_7ff63575fcc0 data_7ff63575fcc0;
#define byte_7ff63575fcc0 data_7ff63575fcc0.byte_7ff63575fcc0
#define byte_7ff635760110 data_7ff63575fcc0.byte_7ff635760110
#define byte_7ff635760111 data_7ff63575fcc0.byte_7ff635760111
#define byte_7ff635760708 data_7ff63575fcc0.byte_7ff635760708
#define byte_7ff635760730 data_7ff63575fcc0.byte_7ff635760730
#define byte_7ff635765410 data_7ff63575fcc0.byte_7ff635765410
#define byte_7ff635765420 data_7ff63575fcc0.byte_7ff635765420
#define byte_7ff635765490 data_7ff63575fcc0.byte_7ff635765490
#define byte_7ff6357654a0 data_7ff63575fcc0.byte_7ff6357654a0
#define byte_7ff635766010 data_7ff63575fcc0.byte_7ff635766010
#define byte_7ff635766020 data_7ff63575fcc0.byte_7ff635766020
#define byte_7ff635766080 data_7ff63575fcc0.byte_7ff635766080
#define byte_7ff635766090 data_7ff63575fcc0.byte_7ff635766090
#define byte_7ff6357660f0 data_7ff63575fcc0.byte_7ff6357660f0
#define byte_7ff635766100 data_7ff63575fcc0.byte_7ff635766100
#define byte_7ff635766160 data_7ff63575fcc0.byte_7ff635766160
#define byte_7ff635766170 data_7ff63575fcc0.byte_7ff635766170
#define byte_7ff6357665f0 data_7ff63575fcc0.byte_7ff6357665f0
#define byte_7ff635766600 data_7ff63575fcc0.byte_7ff635766600
#define byte_7ff635766630 data_7ff63575fcc0.byte_7ff635766630
#define byte_7ff635766640 data_7ff63575fcc0.byte_7ff635766640
#define byte_7ff635766680 data_7ff63575fcc0.byte_7ff635766680
#define byte_7ff6357666c0 data_7ff63575fcc0.byte_7ff6357666c0
#define byte_7ff6357666f0 data_7ff63575fcc0.byte_7ff6357666f0
#define byte_7ff635766700 data_7ff63575fcc0.byte_7ff635766700
#define byte_7ff635766740 data_7ff63575fcc0.byte_7ff635766740
#define byte_7ff635766750 data_7ff63575fcc0.byte_7ff635766750
#define byte_7ff635766790 data_7ff63575fcc0.byte_7ff635766790
#define byte_7ff6357667a0 data_7ff63575fcc0.byte_7ff6357667a0
#define byte_7ff6357667f0 data_7ff63575fcc0.byte_7ff6357667f0
#define byte_7ff635766800 data_7ff63575fcc0.byte_7ff635766800
#define byte_7ff635766850 data_7ff63575fcc0.byte_7ff635766850
#define byte_7ff635766860 data_7ff63575fcc0.byte_7ff635766860
#define byte_7ff635766880 data_7ff63575fcc0.byte_7ff635766880
#define byte_7ff635766890 data_7ff63575fcc0.byte_7ff635766890
#define byte_7ff6357668b0 data_7ff63575fcc0.byte_7ff6357668b0
#define byte_7ff6357668c0 data_7ff63575fcc0.byte_7ff6357668c0
#define byte_7ff6357668e0 data_7ff63575fcc0.byte_7ff6357668e0
#define byte_7ff6357668f0 data_7ff63575fcc0.byte_7ff6357668f0
#define byte_7ff6357669f0 data_7ff63575fcc0.byte_7ff6357669f0
#define byte_7ff635766a30 data_7ff63575fcc0.byte_7ff635766a30
#define byte_7ff635766a40 data_7ff63575fcc0.byte_7ff635766a40
#define byte_7ff635766a80 data_7ff63575fcc0.byte_7ff635766a80
#define byte_7ff635766ac0 data_7ff63575fcc0.byte_7ff635766ac0
#define byte_7ff635766ad0 data_7ff63575fcc0.byte_7ff635766ad0
#define byte_7ff635766b30 data_7ff63575fcc0.byte_7ff635766b30
#define byte_7ff635766b40 data_7ff63575fcc0.byte_7ff635766b40
#define byte_7ff635766ba0 data_7ff63575fcc0.byte_7ff635766ba0
#define byte_7ff635766bb0 data_7ff63575fcc0.byte_7ff635766bb0
#define byte_7ff635766c10 data_7ff63575fcc0.byte_7ff635766c10
#define byte_7ff635766c20 data_7ff63575fcc0.byte_7ff635766c20
#define byte_7ff635766c90 data_7ff63575fcc0.byte_7ff635766c90
#define byte_7ff635766cb0 data_7ff63575fcc0.byte_7ff635766cb0
#define byte_7ff635766f30 data_7ff63575fcc0.byte_7ff635766f30
#define byte_7ff635767120 data_7ff63575fcc0.byte_7ff635767120
#define byte_7ff635767160 data_7ff63575fcc0.byte_7ff635767160
#define byte_7ff635767170 data_7ff63575fcc0.byte_7ff635767170
#define byte_7ff6357671b0 data_7ff63575fcc0.byte_7ff6357671b0
#define byte_7ff635767208 data_7ff63575fcc0.byte_7ff635767208
#define byte_7ff635767230 data_7ff63575fcc0.byte_7ff635767230
#define byte_7ff635767520 data_7ff63575fcc0.byte_7ff635767520
#define byte_7ff6357675a0 data_7ff63575fcc0.byte_7ff6357675a0
#define byte_7ff6357678b0 data_7ff63575fcc0.byte_7ff6357678b0
#define byte_7ff6357678c0 data_7ff63575fcc0.byte_7ff6357678c0
#define byte_7ff6357678d0 data_7ff63575fcc0.byte_7ff6357678d0
#define byte_7ff6357678e0 data_7ff63575fcc0.byte_7ff6357678e0
#define byte_7ff635767960 data_7ff63575fcc0.byte_7ff635767960
#define byte_7ff635767970 data_7ff63575fcc0.byte_7ff635767970
#define byte_7ff635767980 data_7ff63575fcc0.byte_7ff635767980
#define byte_7ff635767990 data_7ff63575fcc0.byte_7ff635767990
#define byte_7ff635767b60 data_7ff63575fcc0.byte_7ff635767b60
#define byte_7ff635767b70 data_7ff63575fcc0.byte_7ff635767b70
#define byte_7ff635767b80 data_7ff63575fcc0.byte_7ff635767b80
#define byte_7ff635767b90 data_7ff63575fcc0.byte_7ff635767b90
#define byte_7ff635767ba0 data_7ff63575fcc0.byte_7ff635767ba0
#define byte_7ff635767bb0 data_7ff63575fcc0.byte_7ff635767bb0
#define byte_7ff635767bc0 data_7ff63575fcc0.byte_7ff635767bc0
#define byte_7ff635767bd0 data_7ff63575fcc0.byte_7ff635767bd0
struct data_7ff635768320 { // next to each other, as in the program
  unsigned __int8 byte_7ff635768320[48]; // its end is not proven
  void *more_7ff635768350[2];
  unsigned __int8 more_7ff635768360[32];
  unsigned __int8 byte_7ff635768380[112]; // its end is not proven
  unsigned __int8 byte_7ff6357683f0[16]; // its end is not proven
  unsigned __int8 byte_7ff635768400[80]; // its end is not proven
  unsigned __int8 byte_7ff635768450[16]; // its end is not proven
  unsigned __int8 byte_7ff635768460[80]; // its end is not proven
  unsigned __int8 byte_7ff6357684b0[16]; // its end is not proven
  unsigned __int8 byte_7ff6357684c0[80]; // its end is not proven
  unsigned __int8 byte_7ff635768510[16]; // its end is not proven
  unsigned __int8 byte_7ff635768520[96]; // its end is not proven
  unsigned __int8 byte_7ff635768580[96]; // its end is not proven
  unsigned __int8 byte_7ff6357685e0[80]; // its end is not proven
  unsigned __int8 byte_7ff635768630[16]; // its end is not proven
  unsigned __int8 byte_7ff635768640[48]; // its end is not proven
  unsigned __int8 byte_7ff635768670[16]; // its end is not proven
  unsigned __int8 byte_7ff635768680[48]; // its end is not proven
  unsigned __int8 byte_7ff6357686b0[16]; // its end is not proven
  unsigned __int8 byte_7ff6357686c0[112]; // its end is not proven
  unsigned __int8 byte_7ff635768730[16]; // its end is not proven
  unsigned __int8 byte_7ff635768740[112]; // its end is not proven
  unsigned __int8 byte_7ff6357687b0[16]; // its end is not proven
  unsigned __int8 byte_7ff6357687c0[80]; // its end is not proven
  unsigned __int8 byte_7ff635768810[16]; // its end is not proven
  unsigned __int8 byte_7ff635768820[144]; // its end is not proven
  unsigned __int8 byte_7ff6357688b0[32]; // its end is not proven
  unsigned __int8 byte_7ff6357688d0[64]; // its end is not proven
  unsigned __int8 byte_7ff635768910[48]; // its end is not proven
  unsigned __int8 byte_7ff635768940[16]; // its end is not proven
  unsigned __int8 byte_7ff635768950[64]; // its end is not proven
  unsigned __int8 byte_7ff635768990[16]; // its end is not proven
  unsigned __int8 byte_7ff6357689a0[64]; // its end is not proven
  unsigned __int8 byte_7ff6357689e0[16]; // its end is not proven
  unsigned __int8 byte_7ff6357689f0[64]; // its end is not proven
  unsigned __int8 byte_7ff635768a30[16]; // its end is not proven
  unsigned __int8 byte_7ff635768a40[64]; // its end is not proven
  unsigned __int8 byte_7ff635768a80[16]; // its end is not proven
  unsigned __int8 byte_7ff635768a90[32]; // its end is not proven
  unsigned __int8 byte_7ff635768ab0[16]; // its end is not proven
  unsigned __int8 byte_7ff635768ac0[80]; // its end is not proven
};
extern struct data_7ff635768320 data_7ff635768320;
#define byte_7ff635768320 data_7ff635768320.byte_7ff635768320
#define byte_7ff635768380 data_7ff635768320.byte_7ff635768380
#define byte_7ff6357683f0 data_7ff635768320.byte_7ff6357683f0
#define byte_7ff635768400 data_7ff635768320.byte_7ff635768400
#define byte_7ff635768450 data_7ff635768320.byte_7ff635768450
#define byte_7ff635768460 data_7ff635768320.byte_7ff635768460
#define byte_7ff6357684b0 data_7ff635768320.byte_7ff6357684b0
#define byte_7ff6357684c0 data_7ff635768320.byte_7ff6357684c0
#define byte_7ff635768510 data_7ff635768320.byte_7ff635768510
#define byte_7ff635768520 data_7ff635768320.byte_7ff635768520
#define byte_7ff635768580 data_7ff635768320.byte_7ff635768580
#define byte_7ff6357685e0 data_7ff635768320.byte_7ff6357685e0
#define byte_7ff635768630 data_7ff635768320.byte_7ff635768630
#define byte_7ff635768640 data_7ff635768320.byte_7ff635768640
#define byte_7ff635768670 data_7ff635768320.byte_7ff635768670
#define byte_7ff635768680 data_7ff635768320.byte_7ff635768680
#define byte_7ff6357686b0 data_7ff635768320.byte_7ff6357686b0
#define byte_7ff6357686c0 data_7ff635768320.byte_7ff6357686c0
#define byte_7ff635768730 data_7ff635768320.byte_7ff635768730
#define byte_7ff635768740 data_7ff635768320.byte_7ff635768740
#define byte_7ff6357687b0 data_7ff635768320.byte_7ff6357687b0
#define byte_7ff6357687c0 data_7ff635768320.byte_7ff6357687c0
#define byte_7ff635768810 data_7ff635768320.byte_7ff635768810
#define byte_7ff635768820 data_7ff635768320.byte_7ff635768820
#define byte_7ff6357688b0 data_7ff635768320.byte_7ff6357688b0
#define byte_7ff6357688d0 data_7ff635768320.byte_7ff6357688d0
#define byte_7ff635768910 data_7ff635768320.byte_7ff635768910
#define byte_7ff635768940 data_7ff635768320.byte_7ff635768940
#define byte_7ff635768950 data_7ff635768320.byte_7ff635768950
#define byte_7ff635768990 data_7ff635768320.byte_7ff635768990
#define byte_7ff6357689a0 data_7ff635768320.byte_7ff6357689a0
#define byte_7ff6357689e0 data_7ff635768320.byte_7ff6357689e0
#define byte_7ff6357689f0 data_7ff635768320.byte_7ff6357689f0
#define byte_7ff635768a30 data_7ff635768320.byte_7ff635768a30
#define byte_7ff635768a40 data_7ff635768320.byte_7ff635768a40
#define byte_7ff635768a80 data_7ff635768320.byte_7ff635768a80
#define byte_7ff635768a90 data_7ff635768320.byte_7ff635768a90
#define byte_7ff635768ab0 data_7ff635768320.byte_7ff635768ab0
#define byte_7ff635768ac0 data_7ff635768320.byte_7ff635768ac0
struct data_7ff635768b80 { // next to each other, as in the program
  unsigned __int8 byte_7ff635768b80[16]; // its end is not proven
  unsigned __int8 byte_7ff635768b90[32]; // its end is not proven
  unsigned __int8 byte_7ff635768bb0[16]; // its end is not proven
  unsigned __int8 byte_7ff635768bc0[32]; // its end is not proven
  unsigned __int8 byte_7ff635768be0[16]; // its end is not proven
  unsigned __int8 byte_7ff635768bf0[32]; // its end is not proven
  unsigned __int8 byte_7ff635768c10[16]; // its end is not proven
  unsigned __int8 byte_7ff635768c20[96]; // its end is not proven
  unsigned __int8 byte_7ff635768c80[5408]; // its end is not proven
  unsigned __int8 byte_7ff63576a1a0[112]; // its end is not proven
  unsigned __int8 byte_7ff63576a210[8]; // its end is not proven
  void *more_7ff63576a218[1];
  unsigned __int8 byte_7ff63576a220[8];
  unsigned __int8 byte_7ff63576a228[8];
  void *more_7ff63576a230[1];
  unsigned __int8 byte_7ff63576a238[16]; // its end is not proven
  void *more_7ff63576a248[2];
  unsigned __int8 more_7ff63576a258[65505];
};
extern struct data_7ff635768b80 data_7ff635768b80;
#define byte_7ff635768b80 data_7ff635768b80.byte_7ff635768b80
#define byte_7ff635768b90 data_7ff635768b80.byte_7ff635768b90
#define byte_7ff635768bb0 data_7ff635768b80.byte_7ff635768bb0
#define byte_7ff635768bc0 data_7ff635768b80.byte_7ff635768bc0
#define byte_7ff635768be0 data_7ff635768b80.byte_7ff635768be0
#define byte_7ff635768bf0 data_7ff635768b80.byte_7ff635768bf0
#define byte_7ff635768c10 data_7ff635768b80.byte_7ff635768c10
#define byte_7ff635768c20 data_7ff635768b80.byte_7ff635768c20
#define byte_7ff635768c80 data_7ff635768b80.byte_7ff635768c80
#define byte_7ff63576a1a0 data_7ff635768b80.byte_7ff63576a1a0
#define byte_7ff63576a210 data_7ff635768b80.byte_7ff63576a210
#define byte_7ff63576a220 data_7ff635768b80.byte_7ff63576a220
#define byte_7ff63576a228 data_7ff635768b80.byte_7ff63576a228
#define byte_7ff63576a238 data_7ff635768b80.byte_7ff63576a238
struct data_7ff635789018 { // next to each other, as in the program
  __int64 qword_7ff635789018[1]; // its end is not proven
  __int64 qword_7ff635789020[1];
  int dword_7ff635789028[10006]; // its end is not proven
  unsigned __int8 byte_7ff635792c80[32]; // its end is not proven
  int dword_7ff635792ca0;
  unsigned __int8 unnamed_7ff635792ca4[12];
  unsigned __int8 byte_7ff635792cb0[8];
  unsigned __int8 byte_7ff635792cb8[8]; // its end is not proven
  unsigned __int8 byte_7ff635792cc0[16]; // its end is not proven
  unsigned __int8 byte_7ff635792cd0[16]; // its end is not proven
  unsigned __int8 byte_7ff635792ce0[16]; // its end is not proven
  unsigned __int8 byte_7ff635792cf0[16]; // its end is not proven
  unsigned __int8 byte_7ff635792d00[16]; // its end is not proven
  int dword_7ff635792d10;
  int dword_7ff635792d14;
  __int64 qword_7ff635792d18;
};
extern struct data_7ff635789018 data_7ff635789018;
#define qword_7ff635789018 data_7ff635789018.qword_7ff635789018
#define qword_7ff635789020 data_7ff635789018.qword_7ff635789020
#define dword_7ff635789028 data_7ff635789018.dword_7ff635789028
#define byte_7ff635792c80 data_7ff635789018.byte_7ff635792c80
#define dword_7ff635792ca0 data_7ff635789018.dword_7ff635792ca0
#define byte_7ff635792cb0 data_7ff635789018.byte_7ff635792cb0
#define byte_7ff635792cb8 data_7ff635789018.byte_7ff635792cb8
#define byte_7ff635792cc0 data_7ff635789018.byte_7ff635792cc0
#define byte_7ff635792cd0 data_7ff635789018.byte_7ff635792cd0
#define byte_7ff635792ce0 data_7ff635789018.byte_7ff635792ce0
#define byte_7ff635792cf0 data_7ff635789018.byte_7ff635792cf0
#define byte_7ff635792d00 data_7ff635789018.byte_7ff635792d00
#define dword_7ff635792d10 data_7ff635789018.dword_7ff635792d10
#define dword_7ff635792d14 data_7ff635789018.dword_7ff635792d14
#define qword_7ff635792d18 data_7ff635789018.qword_7ff635792d18
struct data_7ff635792d30 { // next to each other, as in the program
  unsigned __int8 byte_7ff635792d30[16]; // its end is not proven
  unsigned __int8 byte_7ff635792d40[32]; // its end is not proven
  __int64 qword_7ff635792d60;
  int dword_7ff635792d68;
};
extern struct data_7ff635792d30 data_7ff635792d30;
#define byte_7ff635792d30 data_7ff635792d30.byte_7ff635792d30
#define byte_7ff635792d40 data_7ff635792d30.byte_7ff635792d40
#define qword_7ff635792d60 data_7ff635792d30.qword_7ff635792d60
#define dword_7ff635792d68 data_7ff635792d30.dword_7ff635792d68
struct data_7ff635792d80 { // next to each other, as in the program
  unsigned __int8 byte_7ff635792d80[128]; // its end is not proven
  unsigned __int64 qword_7ff635792e00;
  int dword_7ff635792e08;
};
#define byte_7ff635792d80 data_7ff635792d80.byte_7ff635792d80
#define qword_7ff635792e00 data_7ff635792d80.qword_7ff635792e00
#define dword_7ff635792e08 data_7ff635792d80.dword_7ff635792e08
struct data_7ff635792e20 { // next to each other, as in the program
  unsigned __int8 byte_7ff635792e20[2608]; // its end is not proven
  volatile __int64 unk_7ff635793850;
};
#define byte_7ff635792e20 data_7ff635792e20.byte_7ff635792e20
#define unk_7ff635793850 data_7ff635792e20.unk_7ff635793850
struct data_7ff635794578 { // next to each other, as in the program
  unsigned __int8 byte_7ff635794578[8]; // its end is not proven
  __int64 qword_7ff635794580;
  __int64 qword_7ff635794588;
};
extern struct data_7ff635794578 data_7ff635794578;
#define byte_7ff635794578 data_7ff635794578.byte_7ff635794578
#define qword_7ff635794580 data_7ff635794578.qword_7ff635794580
#define qword_7ff635794588 data_7ff635794578.qword_7ff635794588
struct data_7ff6357945b0 { // next to each other, as in the program
  unsigned __int8 byte_7ff6357945b0[32]; // its end is not proven
  unsigned __int8 byte_7ff6357945d0[24];
  __int64 qword_7ff6357945e8;
  unsigned __int8 unnamed_7ff6357945f0[8];
  __int64 qword_7ff6357945f8;
  unsigned __int8 unnamed_7ff635794600[24];
  __int64 qword_7ff635794618;
  __int64 qword_7ff635794620;
  unsigned __int8 unnamed_7ff635794628[8];
  __int64 qword_7ff635794630;
  unsigned __int8 unnamed_7ff635794638[8];
  __int64 qword_7ff635794640;
};
extern struct data_7ff6357945b0 data_7ff6357945b0;
#define byte_7ff6357945b0 data_7ff6357945b0.byte_7ff6357945b0
#define byte_7ff6357945d0 data_7ff6357945b0.byte_7ff6357945d0
#define qword_7ff6357945e8 data_7ff6357945b0.qword_7ff6357945e8
#define qword_7ff6357945f8 data_7ff6357945b0.qword_7ff6357945f8
#define qword_7ff635794618 data_7ff6357945b0.qword_7ff635794618
#define qword_7ff635794620 data_7ff6357945b0.qword_7ff635794620
#define qword_7ff635794630 data_7ff6357945b0.qword_7ff635794630
#define qword_7ff635794640 data_7ff6357945b0.qword_7ff635794640
// UNRECOVERED: some of the bytes it holds at the start are not known, they are zeros here
unsigned __int8 byte_7ff635681000[16]; // its end is not proven
// UNRECOVERED: some of the bytes it holds at the start are not known, they are zeros here
unsigned __int8 byte_7ff635681406[60602] = {0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 72, 131, 236, 40, 232, 95, 172, 1, 0, 72, 131, 248, 1, 25, 192, 72, 131, 196, 40, 195, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 72, 141, 13, 9, 0, 0, 0, 233, 212, 255, 255, 255, 0, 0, 0, 0, 195, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 85, 83, 72, 129, 236, 120, 3, 0, 0, 72, 141, 172, 36, 128, 0, 0, 0, 
  232, 243, 225, 0, 0, 72, 141, 5, 12, 117, 13, 0, 72, 137, 194, 72, 139, 5, 194, 212, 13, 0, 72, 137, 193, 232, 202, 87, 12, 0, 72, 137, 193, 
  72, 139, 5, 192, 212, 13, 0, 72, 137, 194, 232, 120, 10, 8, 0, 186, 2, 0, 0, 0, 185, 4, 0, 0, 0, 232, 137, 94, 12, 0, 137, 194, 72, 141, 69, 
  112, 65, 137, 208, 72, 141, 21, 226, 116, 13, 0, 72, 137, 193, 232, 145, 197, 9, 0, 72, 141, 133, 80, 2, 0, 0, 72, 141, 85, 112, 72, 137, 
  193, 232, 238, 206, 7, 0, 72, 141, 133, 80, 2, 0, 0, 72, 137, 193, 232, 15, 140, 2, 0, 137, 133, 224, 2, 0, 0, 129, 189, 224, 2, 0, 0, 32, 
  48, 5, 0, 116, 53, 72, 141, 5, 171, 116, 13, 0, 72, 137, 194, 72, 139, 5, 60, 212, 13, 0, 72, 137, 193, 232, 68, 87, 12, 0, 72, 137, 193, 72, 
  139, 5, 58, 212, 13, 0, 72, 137, 194, 232, 242, 9, 8, 0, 187, 1, 0, 0, 0, 233, 247, 3, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 72, 141, 69, 112, 72, 137, 193, 232, 245, 202, 9, 0, 137, 216, 235, 72, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 72, 129, 196, 120, 3, 0, 0, 91, 93, 195, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 85, 72, 137, 229, 72, 131, 236, 32, 72, 141, 5, 57, 6, 17, 0, 72, 137, 193, 232, 33, 210, 
  10, 0, 144, 72, 131, 196, 32, 93, 195, 85, 72, 137, 229, 72, 131, 236, 32, 72, 141, 5, 211, 255, 255, 255, 72, 137, 193, 232, 163, 237, 255, 
  255, 144, 72, 131, 196, 32, 93, 195, 85, 72, 137, 229, 72, 131, 236, 32, 232, 213, 255, 255, 255, 144, 72, 131, 196, 32, 93, 195, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 72, 131, 236, 40, 72, 139, 5, 213, 92, 12, 0, 72, 139, 0, 72, 133, 192, 116, 42, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 72, 131, 196, 40, 195, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  86, 83, 72, 131, 236, 40, 72, 139, 21, 243, 248, 12, 0, 72, 139, 2, 137, 193, 131, 248, 255, 116, 57, 133, 201, 116, 32, 137, 200, 131, 233, 
  1, 72, 141, 28, 194, 72, 41, 200, 72, 141, 116, 194, 248, 15, 31, 64, 0, 255, 19, 72, 131, 235, 8, 72, 57, 243, 117, 245, 72, 141, 13, 110, 
  255, 255, 255, 72, 131, 196, 40, 91, 94, 233, 179, 19, 255, 255, 0, 0, 0, 49, 192, 102, 102, 46, 15, 31, 132, 0, 0, 0, 0, 0, 15, 31, 0, 68, 
  141, 64, 1, 137, 193, 74, 131, 60, 194, 0, 76, 137, 192, 117, 240, 235, 165, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 139, 5, 10, 44, 16, 0, 
  133, 192, 116, 6, 195, 0, 0, 0, 0, 0, 199, 5, 246, 43, 16, 0, 1, 0, 0, 0, 233, 97, 255, 255, 255, 0, 49, 192, 195}; // its end is not proven
// UNRECOVERED: some of the bytes it holds at the start are not known, they are zeros here
__declspec(align(16)) struct data_7ff635690830 data_7ff635690830 = {
  {0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 87, 86, 83, 72, 131, 236, 32, 139, 5, 219, 34, 16, 0, 
  137, 207, 72, 137, 214, 133, 192, 117, 10, 49, 192, 72, 131, 196, 32, 91, 94, 95, 195, 186, 24, 0, 0, 0, 185, 1, 0, 0, 0, 232, 233, 181, 0, 
  0, 72, 137, 195, 72, 133, 192, 116, 51, 72, 137, 112, 8, 72, 141, 53, 190, 34, 16, 0, 137, 56, 72, 137, 241, 255, 21, 67, 57, 16, 0, 72, 139, 
  5, 140, 34, 16, 0, 72, 137, 241, 72, 137, 29, 130, 34, 16, 0, 72, 137, 67, 16, 255, 21, 128, 57, 16, 0, 235, 172, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 83, 72, 131, 236, 32, 131, 250, 2, 15, 132, 194, 0, 0, 0, 119, 48, 133, 210, 116, 76, 139, 5, 
  190, 33, 16, 0, 133, 192, 15, 132, 206, 0, 0, 0, 199, 5, 172, 33, 16, 0, 1, 0, 0, 0, 184, 1, 0, 0, 0, 72, 131, 196, 32, 91, 195, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 72, 141, 13, 249, 32, 
  16, 0, 255, 21, 203, 55, 16, 0, 233, 32, 255, 255, 255, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 72, 139, 5, 217, 234, 12, 0, 49, 201, 102, 129, 56, 77, 90, 
  117, 15, 72, 99, 80, 60, 72, 1, 208, 129, 56, 80, 69, 0, 0, 116, 9, 0, 0, 0, 0, 0, 0, 0, 0, 0, 102, 129, 120, 24, 11, 2, 117, 239, 15, 183, 
  72, 6, 137, 200, 195, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 81, 80, 72, 
  61, 0, 16, 0, 0, 72, 141, 76, 36, 24, 114, 25, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 72, 41, 193, 72, 
  131, 9, 0, 88, 89, 195, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 86, 83, 72, 131, 236, 40, 72, 137, 203, 
  139, 9, 133, 201, 116, 17, 49, 192, 72, 131, 196, 40, 91, 94, 195, 0, 0, 0, 0, 0, 0, 0, 0, 240, 131, 67, 4, 1, 116, 57, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 255, 210, 199, 3, 1, 0, 0, 0, 235, 165, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 72, 255, 37, 
  33, 48, 16, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 72, 255, 37, 193, 47, 16},
  {0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 87, 86, 83, 72, 131, 236, 32, 72, 139, 
  113, 8, 72, 139, 57, 72, 137, 203, 72, 131, 254, 8, 119, 57, 72, 141, 79, 8, 232, 248, 164, 0, 0, 72, 133, 192, 116, 109, 72, 139, 83, 24, 
  72, 137, 0, 76, 141, 72, 8, 73, 137, 248, 72, 133, 210, 116, 66, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 76, 137, 201, 49, 
  210, 232, 188, 164, 0, 0, 73, 137, 193, 76, 137, 200, 72, 131, 196, 32, 91, 94, 95, 195, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 65, 85, 
  65, 84, 85, 87, 86, 83, 72, 131, 236, 40, 72, 139, 53, 157, 208, 12, 0, 68, 139, 30, 72, 137, 203, 69, 133, 219, 117, 26, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 72, 131, 196, 40, 91, 94, 95, 93, 65, 92, 65, 93, 195, 0, 0, 0, 0, 76, 139, 97, 16, 77, 133, 228, 116, 111, 139, 53, 17, 17, 16, 0, 
  76, 139, 45, 42, 39, 16, 0, 65, 255, 213, 137, 199, 137, 241, 255, 21, 245, 39, 16, 0, 137, 249, 72, 137, 198, 255, 21, 178, 39, 16, 0, 72, 
  133, 246, 15, 132, 153, 0, 0, 0, 72, 139, 46, 76, 57, 229, 15, 130, 213, 0, 0, 0, 73, 131, 236, 1, 74, 139, 68, 230, 8, 72, 133, 192, 117, 
  158, 72, 137, 217, 232, 207, 254, 255, 255, 74, 137, 68, 230, 8, 235, 143, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 68, 139, 22, 69, 133, 210, 15, 132, 37, 1, 0, 0, 68, 139, 13, 93, 63, 12, 0, 69, 133, 201, 15, 132, 61, 1, 0, 0, 72, 141, 13, 157, 16, 
  16, 0, 255, 21, 135, 38, 16, 0, 76, 139, 99, 16, 77, 133, 228, 15, 132, 8, 1, 0, 0, 139, 6, 133, 192, 15, 132, 81, 255, 255, 255, 72, 141, 
  13, 121, 16, 16, 0, 255, 21, 187, 38, 16, 0, 233, 63, 255, 255, 255, 0, 0, 0, 0, 0, 0, 73, 141, 76, 36, 33, 186, 8, 0, 0, 0, 73, 141, 124, 
  36, 32, 232, 204, 162, 0, 0, 72, 137, 198, 72, 133, 192, 15, 132, 31, 1, 0, 0, 72, 137, 56, 139, 13, 39, 16, 16, 0, 72, 137, 242, 255, 21, 
  30, 39, 16, 0, 133, 192, 15, 133, 57, 255, 255, 255, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 72, 141, 13, 208, 15, 16, 0, 255, 21, 2, 38, 16, 0, 255, 21, 148, 38, 16, 0, 131, 248, 255, 15, 132, 135, 0, 
  0, 0, 72, 141, 21, 84, 253, 255, 255, 137, 193, 137, 5, 148, 15, 16, 0, 232, 39, 165, 0, 0, 133, 192, 117, 122, 199, 5, 73, 62, 12, 0, 1, 0, 
  0, 0, 139, 22, 133, 210, 15, 133, 235, 254, 255, 255, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 72, 139, 5, 91, 15, 16, 0, 76, 141, 96, 1, 76, 
  137, 37, 80, 15, 16, 0, 76, 137, 99, 16, 233, 221, 254, 255, 255, 240, 131, 5, 19, 62, 12, 0, 1, 116, 134, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 83, 72, 131, 236, 64, 187, 255, 255, 255, 255, 131, 249, 255, 116, 65, 184, 255, 255, 255, 255, 136, 76, 36, 61, 102, 137, 68, 36, 62, 
  232, 70, 158, 0, 0, 65, 185, 1, 0, 0, 0, 76, 141, 68, 36, 61, 199, 68, 36, 40, 1, 0, 0, 0, 137, 193, 72, 141, 68, 36, 62, 186, 8, 0, 0, 0, 
  72, 137, 68, 36, 32, 255, 21, 188, 34, 16, 0, 133, 192, 117, 16, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 15, 183, 92, 36, 62, 137, 
  216, 72, 131, 196, 64, 91, 195, 0, 0, 0, 72, 131, 236, 88, 102, 137, 76, 36, 74, 199, 68, 36, 76, 0, 0, 0, 0, 232, 226, 157, 0, 0, 49, 210, 
  65, 185, 1, 0, 0, 0, 72, 199, 68, 36, 48, 0, 0, 0, 0, 137, 193, 72, 141, 68, 36, 76, 199, 68, 36, 40, 1, 0, 0, 0, 76, 141, 68, 36, 74, 72, 
  137, 68, 36, 56, 72, 141, 68, 36, 73, 72, 137, 68, 36, 32, 255, 21, 248, 34, 16, 0, 133, 192, 116, 28, 139, 68, 36, 76, 133, 192, 117, 20, 
  15, 190, 68, 36, 73, 72, 131, 196, 88, 195, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 85, 87, 86, 83, 72, 
  131, 236, 40, 72, 141, 45, 81, 196, 12, 0, 49, 219, 72, 137, 238, 72, 137, 207, 102, 15, 31, 132, 0, 0, 0, 0, 0, 72, 139, 22, 72, 137, 249, 
  232, 229, 158, 0, 0, 133, 192, 116, 33, 131, 195, 1, 72, 131, 198, 16, 131, 251, 11, 117, 229, 49, 192, 72, 131, 196, 40, 91, 94, 95, 93, 
  195, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 72, 99, 219, 72, 193, 227, 4, 15, 183, 68, 29, 8, 72, 131, 196, 40, 91, 94, 95, 93, 195, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 72, 139, 5, 217, 63, 12, 0, 72, 139, 0, 195, 0, 0, 0, 0, 0, 72, 
  139, 5, 185, 63, 12, 0, 72, 139, 0, 195, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 72, 137, 200, 72, 135, 5, 134, 125, 15, 0, 195},
};
// UNRECOVERED: some of the bytes it holds at the start are not known, they are zeros here
__declspec(align(16)) struct data_7ff6356ab5c0 data_7ff6356ab5c0 = {
  {0},
  {0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 102, 
  131, 250, 64, 119, 42, 102, 133, 210, 15, 132, 241, 0, 0, 0, 102, 131, 250, 64, 15, 135, 239, 0, 0, 0, 72, 141, 13, 80, 38, 11, 0, 15, 183, 
  194, 72, 99, 4, 129, 72, 1, 200, 255, 224, 0, 0, 0, 0, 102, 129, 250, 0, 2, 15, 132, 181, 0, 0, 0, 102, 129, 250, 12, 2, 116, 30, 102, 129, 
  250, 0, 1, 15, 133, 187, 0, 0, 0, 72, 141, 13, 222, 37, 11, 0, 233, 167, 105, 254, 255, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 72, 141, 13, 181, 37, 11, 0, 233, 132, 105, 254, 255, 0, 0, 0, 0, 72, 141, 13, 159, 37, 11, 0, 233, 116, 105, 254, 255, 0, 0, 
  0, 0, 72, 141, 13, 191, 37, 11, 0, 233, 100, 105, 254, 255, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 72, 141, 13, 147, 37, 
  11, 0, 233, 68, 105, 254, 255, 0, 0, 0, 0, 72, 141, 13, 125, 37, 11, 0, 233, 52, 105, 254, 255, 0, 0, 0, 0, 72, 141, 13, 103, 37, 11, 0, 233, 
  36, 105, 254, 255, 0, 0, 0, 0, 72, 141, 13, 81, 37, 11, 0, 233, 20, 105, 254, 255, 0, 0, 0, 0, 72, 141, 13, 89, 37, 11, 0, 233, 4, 105, 254, 
  255, 0, 0, 0, 0, 49, 192, 195, 0, 0, 0, 0, 0, 102, 129, 250, 0, 4, 117, 241, 72, 141, 13, 83, 37, 11, 0, 233, 229, 104, 254, 255, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 72, 139, 1, 72, 133, 192, 117, 33, 72, 139, 21, 17, 49, 11, 0, 139, 18, 133, 210, 117, 27, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 72, 131, 232, 1, 195, 0, 0, 186, 1, 0, 0, 0, 240, 15, 193, 21, 51, 197, 10, 0, 131, 
  194, 1, 72, 99, 210, 240, 72, 15, 177, 17, 72, 139, 1, 72, 131, 232, 1, 195},
};
void *off_7ff635755ca0 = (char *)&byte_7ff63576a1a0 + 104;
// UNRECOVERED: some of the bytes it holds at the start are not known, they are zeros here
__declspec(align(16)) struct data_7ff635755cc0 data_7ff635755cc0 = {
  {2},
  1,
};
// UNRECOVERED: some of the bytes it holds at the start are not known, they are zeros here
__declspec(align(16)) struct data_7ff635755d40 data_7ff635755d40 = {
  {0},
  {(void *)__acrt_iob_func},
  {0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 1, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 1, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 1, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 1, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 1, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 1, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 1, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 1, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 1, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 1, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 1, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 1, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 1, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 1, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  1, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 1, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 1, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 1, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 1, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 1, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 1, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 1, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 1, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 1, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 1, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 1, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 1, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 1, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 1, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 1, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 1, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 1, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 1, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 1, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 1, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 1, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 1, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 1, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 1, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 1},
  {(void *)&byte_7ff635766680},
  {0},
  {(void *)&byte_7ff6357666c0},
  {0},
  {(void *)&byte_7ff635766700},
  0,
  {0},
  (__int64)(void *)&off_7ff635756600,
  {0},
  {(void *)&byte_7ff635766750},
  0,
  {0},
  (__int64)(void *)&off_7ff6357566a0,
  {0},
  {(void *)&byte_7ff6357667a0},
  0,
  {0},
  {(void *)&byte_7ff635766800},
  0,
  {0},
  {(void *)&byte_7ff635768a90},
  0,
  {0},
  {(void *)&byte_7ff635768ac0},
  0,
  {0},
  {(void *)&byte_7ff635768520},
  0,
  {0},
  {(void *)&byte_7ff635768460},
  0,
  {0},
  {(void *)&byte_7ff635766860},
  0,
  {0},
  {(void *)&byte_7ff635766890},
  0,
  {0},
  {(void *)&byte_7ff6357668c0},
  0,
  {0},
  {(void *)&byte_7ff6357668f0},
  0,
  {0},
  {(void *)&byte_7ff635766c90},
  {0, (void *)&off_7ff635756780, 0, (void *)&byte_7ff635760110},
  {(void *)&byte_7ff635766cb0},
  {0, (void *)&off_7ff635756920, 0, (void *)&byte_7ff635760110},
  {2},
  {(void *)&off_7ff635757480, (void *)0x30ULL, (void *)&byte_7ff635757280, (void *)&off_7ff635757240},
  {(void *)&byte_7ff635766020},
  0,
  {0},
  (__int64)(void *)&off_7ff635756ac0,
  {0},
  {(void *)&byte_7ff635766090},
  0,
  {0},
  (__int64)(void *)&off_7ff635756b40,
  {0},
  {(void *)&byte_7ff635766100},
  0,
  {0},
  (__int64)(void *)&off_7ff635756bc0,
  {0},
  {(void *)&byte_7ff635766170},
  0,
  {0},
  (__int64)(void *)&off_7ff635756c40,
  {0},
  {(void *)&byte_7ff6357684c0},
  0,
  {0},
  {(void *)&byte_7ff635768400},
  0,
  {0},
  {0},
  0x2260d480080LL,
  0x2260d480080LL,
  90112LL,
  {(void *)&byte_7ff6357678c0},
  1,
  {0},
  (__int64)(void *)&byte_7ff63575d7c0,
  0,
  0,
  {0},
  (__int64)(void *)&byte_7ff63575d7c1,
  4LL,
  (__int64)(void *)&byte_7ff63575d7c6,
  5LL,
  11310,
};
unsigned __int8 byte_7ff635756688;
// UNRECOVERED: some of the bytes it holds at the start are not known, they are zeros here
__declspec(align(16)) struct data_7ff6357566a0 data_7ff6357566a0 = {
  {(void *)&byte_7ff6357678e0},
  1,
  {0},
  (__int64)(void *)&byte_7ff63575d7c0,
  0,
  0,
  {0},
  (__int64)(void *)&byte_7ff63575d7cc,
  4LL,
  (__int64)(void *)&byte_7ff63575d7d6,
  5LL,
  0x2c002e,
};
unsigned __int8 byte_7ff635756768;
// UNRECOVERED: some of the bytes it holds at the start are not known, they are zeros here
__declspec(align(16)) struct data_7ff635756780 data_7ff635756780 = {
  {(void *)&byte_7ff635767970},
  1,
  {0},
  (__int64)(void *)&byte_7ff63575d7f0,
  (__int64)(void *)&byte_7ff63575d7f0,
  (__int64)(void *)&byte_7ff63575d7f9,
  (__int64)(void *)&byte_7ff63575d7f9,
  (__int64)(void *)&byte_7ff63575d802,
  (__int64)(void *)&byte_7ff63575d802,
  (__int64)(void *)&byte_7ff63575d811,
  (__int64)(void *)&byte_7ff63575d814,
  (__int64)(void *)&byte_7ff63575d817,
  (__int64)(void *)&byte_7ff63575d823,
  (__int64)(void *)&byte_7ff63575d82a,
  (__int64)(void *)&byte_7ff63575d831,
  (__int64)(void *)&byte_7ff63575d839,
  (__int64)(void *)&byte_7ff63575d843,
  (__int64)(void *)&byte_7ff63575d84c,
  (__int64)(void *)&byte_7ff63575d853,
  (__int64)(void *)&byte_7ff63575d85c,
  (__int64)(void *)&byte_7ff63575d860,
  (__int64)(void *)&byte_7ff63575d864,
  (__int64)(void *)&byte_7ff63575d868,
  (__int64)(void *)&byte_7ff63575d86c,
  (__int64)(void *)&byte_7ff63575d870,
  (__int64)(void *)&byte_7ff63575d874,
  (__int64)(void *)&byte_7ff63575d878,
  (__int64)(void *)&byte_7ff63575d880,
  (__int64)(void *)&byte_7ff63575d889,
  (__int64)(void *)&byte_7ff63575d893,
  (__int64)(void *)&byte_7ff63575d88f,
  (__int64)(void *)&byte_7ff63575d899,
  (__int64)(void *)&byte_7ff63575d89e,
  (__int64)(void *)&byte_7ff63575d8a3,
  (__int64)(void *)&byte_7ff63575d8aa,
  (__int64)(void *)&byte_7ff63575d8b4,
  (__int64)(void *)&byte_7ff63575d8bc,
  (__int64)(void *)&byte_7ff63575d8c5,
  (__int64)(void *)&byte_7ff63575d8ce,
  (__int64)(void *)&byte_7ff63575d8d2,
  (__int64)(void *)&byte_7ff63575d8d6,
  (__int64)(void *)&byte_7ff63575d8da,
  (__int64)(void *)&byte_7ff63575d88f,
  (__int64)(void *)&byte_7ff63575d8de,
  (__int64)(void *)&byte_7ff63575d8e2,
  (__int64)(void *)&byte_7ff63575d8e6,
  (__int64)(void *)&byte_7ff63575d8ea,
  (__int64)(void *)&byte_7ff63575d8ee,
  (__int64)(void *)&byte_7ff63575d8f2,
  (__int64)(void *)&byte_7ff63575d8f6,
};
// UNRECOVERED: some of the bytes it holds at the start are not known, they are zeros here
__declspec(align(16)) struct data_7ff635756920 data_7ff635756920 = {
  {(void *)&byte_7ff635767990},
  1,
  {0},
  (__int64)(void *)&byte_7ff63575d8fa,
  (__int64)(void *)&byte_7ff63575d8fa,
  (__int64)(void *)&byte_7ff63575d90c,
  (__int64)(void *)&byte_7ff63575d90c,
  (__int64)(void *)&byte_7ff63575d91e,
  (__int64)(void *)&byte_7ff63575d91e,
  (__int64)(void *)&byte_7ff63575d93c,
  (__int64)(void *)&byte_7ff63575d942,
  (__int64)(void *)&byte_7ff63575d948,
  (__int64)(void *)&byte_7ff63575d960,
  (__int64)(void *)&byte_7ff63575d96e,
  (__int64)(void *)&byte_7ff63575d97c,
  (__int64)(void *)&byte_7ff63575d98c,
  (__int64)(void *)&byte_7ff63575d9a0,
  (__int64)(void *)&byte_7ff63575d9b2,
  (__int64)(void *)&byte_7ff63575d9c0,
  (__int64)(void *)&byte_7ff63575d9d2,
  (__int64)(void *)&byte_7ff63575d9da,
  (__int64)(void *)&byte_7ff63575d9e2,
  (__int64)(void *)&byte_7ff63575d9ea,
  (__int64)(void *)&byte_7ff63575d9f2,
  (__int64)(void *)&byte_7ff63575d9fa,
  (__int64)(void *)&byte_7ff63575da02,
  (__int64)(void *)&byte_7ff63575da0a,
  (__int64)(void *)&byte_7ff63575da1a,
  (__int64)(void *)&byte_7ff63575da2c,
  (__int64)(void *)&byte_7ff63575da40,
  (__int64)(void *)&byte_7ff63575da38,
  (__int64)(void *)&byte_7ff63575da4c,
  (__int64)(void *)&byte_7ff63575da56,
  (__int64)(void *)&byte_7ff63575da60,
  (__int64)(void *)&byte_7ff63575da6e,
  (__int64)(void *)&byte_7ff63575da82,
  (__int64)(void *)&byte_7ff63575da92,
  (__int64)(void *)&byte_7ff63575daa4,
  (__int64)(void *)&byte_7ff63575dab6,
  (__int64)(void *)&byte_7ff63575dabe,
  (__int64)(void *)&byte_7ff63575dac6,
  (__int64)(void *)&byte_7ff63575dace,
  (__int64)(void *)&byte_7ff63575da38,
  (__int64)(void *)&byte_7ff63575dad6,
  (__int64)(void *)&byte_7ff63575dade,
  (__int64)(void *)&byte_7ff63575dae6,
  (__int64)(void *)&byte_7ff63575daee,
  (__int64)(void *)&byte_7ff63575daf6,
  (__int64)(void *)&byte_7ff63575dafe,
  (__int64)(void *)&byte_7ff63575db06,
};
// UNRECOVERED: some of the bytes it holds at the start are not known, they are zeros here
__declspec(align(16)) struct data_7ff635756ac0 data_7ff635756ac0 = {
  {(void *)&byte_7ff635767b70},
  1,
  {0},
  (__int64)(void *)&byte_7ff63575d780,
  0,
  0,
  11310,
  {0},
  (__int64)(void *)&byte_7ff63575d780,
  0,
  (__int64)(void *)&byte_7ff63575d780,
  0,
  (__int64)(void *)&byte_7ff63575d780,
  0,
  0,
  0x400030204000302LL,
  {45, 48, 49, 50, 51, 52, 53, 54, 55, 56, 57},
};
// UNRECOVERED: some of the bytes it holds at the start are not known, they are zeros here
__declspec(align(16)) struct data_7ff635756b40 data_7ff635756b40 = {
  {(void *)&byte_7ff635767b90},
  1,
  {0},
  (__int64)(void *)&byte_7ff63575d780,
  0,
  0,
  11310,
  {0},
  (__int64)(void *)&byte_7ff63575d780,
  0,
  (__int64)(void *)&byte_7ff63575d780,
  0,
  (__int64)(void *)&byte_7ff63575d780,
  0,
  0,
  0x400030204000302LL,
  {45, 48, 49, 50, 51, 52, 53, 54, 55, 56, 57},
};
// UNRECOVERED: some of the bytes it holds at the start are not known, they are zeros here
__declspec(align(16)) struct data_7ff635756bc0 data_7ff635756bc0 = {
  {(void *)&byte_7ff635767bb0},
  1,
  {0},
  (__int64)(void *)&byte_7ff63575d780,
  0,
  0,
  {0},
  0x2c002e,
  {0},
  (__int64)(void *)&byte_7ff63575d782,
  0,
  (__int64)(void *)&byte_7ff63575d782,
  0,
  (__int64)(void *)&byte_7ff63575d782,
  0,
  0,
  0x400030204000302LL,
};
unsigned __int8 byte_7ff635756c3a;
// UNRECOVERED: some of the bytes it holds at the start are not known, they are zeros here
__declspec(align(16)) struct data_7ff635756c40 data_7ff635756c40 = {
  {(void *)&byte_7ff635767bd0},
  1,
  {0},
  (__int64)(void *)&byte_7ff63575d780,
  0,
  0,
  {0},
  0x2c002e,
  {0},
  (__int64)(void *)&byte_7ff63575d782,
  0,
  (__int64)(void *)&byte_7ff63575d782,
  0,
  (__int64)(void *)&byte_7ff63575d782,
  0,
  0,
  0x400030204000302LL,
};
unsigned __int8 byte_7ff635756cba;
// UNRECOVERED: some of the bytes it holds at the start are not known, they are zeros here
__declspec(align(16)) struct data_7ff635756cf0 data_7ff635756cf0 = {
  {67},
  {(void *)&byte_7ff635768320},
  {0},
  {(void *)&byte_7ff635768c80},
  {1, 0, 1, 2, 3, 4, 5, 6, 7, 8, 9, 10, 11, 12, 13, 14, 15, 16, 17, 18, 19, 20, 21, 22, 23, 24, 25, 26, 27, 28, 29, 30, 31, 32, 33, 34, 35, 36, 
  37, 38, 39, 40, 41, 42, 43, 44, 45, 46, 47, 48, 49, 50, 51, 52, 53, 54, 55, 56, 57, 58, 59, 60, 61, 62, 63, 64, 65, 66, 67, 68, 69, 70, 71, 
  72, 73, 74, 75, 76, 77, 78, 79, 80, 81, 82, 83, 84, 85, 86, 87, 88, 89, 90, 91, 92, 93, 94, 95, 96, 97, 98, 99, 100, 101, 102, 103, 104, 105, 
  106, 107, 108, 109, 110, 111, 112, 113, 114, 115, 116, 117, 118, 119, 120, 121, 122, 123, 124, 125, 126, 127, 128, 129, 130, 131, 132, 133, 
  134, 135, 136, 137, 138, 139, 140, 141, 142, 143, 144, 145, 146, 147, 148, 149, 150, 151, 152, 153, 154, 155, 156, 157, 158, 159, 160, 161, 
  162, 163, 164, 165, 166, 167, 168, 169, 170, 171, 172, 173, 174, 175, 176, 177, 178, 179, 180, 181, 182, 183, 184, 185, 186, 187, 188, 189, 
  190, 191, 192, 193, 194, 195, 196, 197, 198, 199, 200, 201, 202, 203, 204, 205, 206, 207, 208, 209, 210, 211, 212, 213, 214, 215, 216, 217, 
  218, 219, 220, 221, 222, 223, 224, 225, 226, 227, 228, 229, 230, 231, 232, 233, 234, 235, 236, 237, 238, 239, 240, 241, 242, 243, 244, 245, 
  246, 247, 248, 249, 250, 251, 252, 253, 254, 255},
  {(void *)&byte_7ff635768380},
  {0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 1, 0, 1, 2, 3, 4, 5, 6, 7, 8, 9, 10, 11, 12, 13, 14, 15, 16, 17, 18, 19, 20, 21, 22, 23, 24, 
  25, 26, 27, 28, 29, 30, 31, 32, 33, 34, 35, 36, 37, 38, 39, 40, 41, 42, 43, 44, 45, 46, 47, 48, 49, 50, 51, 52, 53, 54, 55, 56, 57, 58, 59, 
  60, 61, 62, 63, 64, 65, 66, 67, 68, 69, 70, 71, 72, 73, 74, 75, 76, 77, 78, 79, 80, 81, 82, 83, 84, 85, 86, 87, 88, 89, 90, 91, 92, 93, 94, 
  95, 96, 97, 98, 99, 100, 101, 102, 103, 104, 105, 106, 107, 108, 109, 110, 111, 112, 113, 114, 115, 116, 117, 118, 119, 120, 121, 122, 123, 
  124, 125, 126, 127, 0, 0, 0, 1, 0, 2, 0, 3, 0, 4, 0, 5, 0, 6, 0, 7, 0, 8, 0, 9, 0, 10, 0, 11, 0, 12, 0, 13, 0, 14, 0, 15, 0, 16, 0, 17, 0, 
  18, 0, 19, 0, 20, 0, 21, 0, 22, 0, 23, 0, 24, 0, 25, 0, 26, 0, 27, 0, 28, 0, 29, 0, 30, 0, 31, 0, 32, 0, 33, 0, 34, 0, 35, 0, 36, 0, 37, 0, 
  38, 0, 39, 0, 40, 0, 41, 0, 42, 0, 43, 0, 44, 0, 45, 0, 46, 0, 47, 0, 48, 0, 49, 0, 50, 0, 51, 0, 52, 0, 53, 0, 54, 0, 55, 0, 56, 0, 57, 0, 
  58, 0, 59, 0, 60, 0, 61, 0, 62, 0, 63, 0, 64, 0, 65, 0, 66, 0, 67, 0, 68, 0, 69, 0, 70, 0, 71, 0, 72, 0, 73, 0, 74, 0, 75, 0, 76, 0, 77, 0, 
  78, 0, 79, 0, 80, 0, 81, 0, 82, 0, 83, 0, 84, 0, 85, 0, 86, 0, 87, 0, 88, 0, 89, 0, 90, 0, 91, 0, 92, 0, 93, 0, 94, 0, 95, 0, 96, 0, 97, 0, 
  98, 0, 99, 0, 100, 0, 101, 0, 102, 0, 103, 0, 104, 0, 105, 0, 106, 0, 107, 0, 108, 0, 109, 0, 110, 0, 111, 0, 112, 0, 113, 0, 114, 0, 115, 0, 
  116, 0, 117, 0, 118, 0, 119, 0, 120, 0, 121, 0, 122, 0, 123, 0, 124, 0, 125, 0, 126, 0, 127, 0, 172, 32, 129, 0, 26, 32, 146, 1, 30, 32, 38, 
  32, 32, 32, 33, 32, 198, 2, 48, 32, 96, 1, 57, 32, 82, 1, 141, 0, 125, 1, 143, 0, 144, 0, 24, 32, 25, 32, 28, 32, 29, 32, 34, 32, 19, 32, 20, 
  32, 220, 2, 34, 33, 97, 1, 58, 32, 83, 1, 157, 0, 126, 1, 120, 1, 160, 0, 161, 0, 162, 0, 163, 0, 164, 0, 165, 0, 166, 0, 167, 0, 168, 0, 
  169, 0, 170, 0, 171, 0, 172, 0, 173, 0, 174, 0, 175, 0, 176, 0, 177, 0, 178, 0, 179, 0, 180, 0, 181, 0, 182, 0, 183, 0, 184, 0, 185, 0, 186, 
  0, 187, 0, 188, 0, 189, 0, 190, 0, 191, 0, 192, 0, 193, 0, 194, 0, 195, 0, 196, 0, 197, 0, 198, 0, 199, 0, 200, 0, 201, 0, 202, 0, 203, 0, 
  204, 0, 205, 0, 206, 0, 207, 0, 208, 0, 209, 0, 210, 0, 211, 0, 212, 0, 213, 0, 214, 0, 215, 0, 216, 0, 217, 0, 218, 0, 219, 0, 220, 0, 221, 
  0, 222, 0, 223, 0, 224, 0, 225, 0, 226, 0, 227, 0, 228, 0, 229, 0, 230, 0, 231, 0, 232, 0, 233, 0, 234, 0, 235, 0, 236, 0, 237, 0, 238, 0, 
  239, 0, 240, 0, 241, 0, 242, 0, 243, 0, 244, 0, 245, 0, 246, 0, 247, 0, 248, 0, 249, 0, 250, 0, 251, 0, 252, 0, 253, 0, 254, 0, 255, 0, 1, 0, 
  2, 0, 4, 0, 8, 0, 16, 0, 32, 0, 64, 0, 128, 0, 0, 1, 0, 2, 0, 4, 0, 8, 0, 16, 0, 32, 0, 64, 0, 128, 1, 0, 2, 0, 3, 1, 4, 0, 128, 0, 8, 0, 87, 
  1, 0, 0, 32, 0, 16},
  {(void *)&byte_7ff6357564e0},
  {0},
  {(void *)&byte_7ff635756cf0},
};
// UNRECOVERED: some of the bytes it holds at the start are not known, they are zeros here
__declspec(align(16)) struct data_7ff635757280 data_7ff635757280 = {
  {0},
  {(void *)&off_7ff635756600, 0, 0, 0, (void *)&off_7ff635756ac0, (void *)&off_7ff635756b40, 0, 0, (void *)&off_7ff635756780, 0, 0, 0, 0, 0, 
  (void *)&off_7ff6357566a0, 0, 0, 0, (void *)&off_7ff635756bc0, (void *)&off_7ff635756c40, 0, 0, (void *)&off_7ff635756920, 0, 0, 0, 0, 0, 0, 
  0, (void *)&off_7ff635756600, 0, (void *)&off_7ff635756ac0, (void *)&off_7ff635756b40, 0, 0, 0, 0, (void *)&off_7ff6357566a0, 0, 
  (void *)&off_7ff635756bc0, (void *)&off_7ff635756c40},
  {(void *)&byte_7ff635768580},
  {0},
  {(void *)&byte_7ff6357685e0},
  {0},
  {(void *)&byte_7ff635766600},
  0,
  {0},
  0,
  {0},
  {(void *)&byte_7ff635766640},
  0,
  {0},
  0,
  {0},
  {(void *)&off_7ff635756d00, (void *)&off_7ff635757400, (void *)&off_7ff635756360, (void *)&off_7ff635757610, (void *)&off_7ff635757630, 
  (void *)&off_7ff635757440, (void *)&off_7ff635756520, (void *)&off_7ff635756540, (void *)&off_7ff635756400, (void *)&off_7ff635756420, 
  (void *)&off_7ff635756440, (void *)&off_7ff6357563a0, (void *)&off_7ff6357563c0, (void *)&off_7ff635756320, (void *)&off_7ff635756f40, 
  (void *)&off_7ff635757420, (void *)&off_7ff635756380, (void *)&off_7ff635757620, (void *)&off_7ff635757640, (void *)&off_7ff635757460, 
  (void *)&off_7ff635756560, (void *)&off_7ff635756580, (void *)&off_7ff635756410, (void *)&off_7ff635756430, (void *)&off_7ff635756480, 
  (void *)&off_7ff6357563b0, (void *)&off_7ff6357563d0, (void *)&off_7ff635756340, (void *)&off_7ff6357563e0, (void *)&off_7ff6357563f0, 
  (void *)&off_7ff6357565a0, (void *)&off_7ff6357565b0, (void *)&off_7ff635757f20, (void *)&off_7ff635758040, (void *)&off_7ff635757fc0, 
  (void *)&off_7ff635757fe0, (void *)&off_7ff635757f80, (void *)&off_7ff635757fa0, (void *)&off_7ff635757f60, (void *)&off_7ff635757ee0, 
  (void *)&off_7ff635757f40, (void *)&off_7ff635758060, (void *)&off_7ff635758000, (void *)&off_7ff635758020, (void *)&off_7ff635757f90, 
  (void *)&off_7ff635757fb0, (void *)&off_7ff635757f70, (void *)&off_7ff635757f00},
  {0},
  {(void *)&byte_7ff6357686c0},
  0,
  {0},
  {(void *)&byte_7ff635768740},
  0,
  {0},
  {(void *)&byte_7ff6357687c0},
  0,
  {0},
  {(void *)&byte_7ff635768820},
  0,
  {0},
  {(void *)&byte_7ff635765420},
  {0},
  {(void *)&byte_7ff6357564e0},
  {0, 218, 2, 85, 255, 127, 0, 0, 255, 255, 255, 255},
  {(void *)&byte_7ff635765420},
  {0},
  {(void *)&byte_7ff6357564e0},
  {96, 218, 2, 85, 255, 127, 0, 0, 255, 255, 255, 255},
  {(void *)&byte_7ff635765420},
  {0},
  {(void *)&byte_7ff6357564e0},
  {48, 218, 2, 85, 255, 127, 0, 0, 255, 255, 255, 255},
  {(void *)&byte_7ff6357654a0},
  {0},
  {(void *)&byte_7ff6357564e0},
  {0, 218, 2, 85, 255, 127, 0, 0, 255, 255},
  {(void *)&byte_7ff6357654a0},
  {0},
  {(void *)&byte_7ff6357564e0},
  {96, 218, 2, 85, 255, 127, 0, 0, 255, 255},
  {(void *)&byte_7ff6357654a0},
  {0},
  {(void *)&byte_7ff6357564e0},
  {48, 218, 2, 85, 255, 127, 0, 0, 255, 255},
  {(char *)&byte_7ff63575d630 + 37},
  {0},
  {(void *)&byte_7ff63575d630},
  {0},
  {(void *)&byte_7ff63575d670},
  {0},
  {35},
  {36},
  {43},
  {44},
  {11},
  {25},
  {(void *)&byte_7ff6357688d0},
  0,
  {0},
  {(void *)&byte_7ff635768910},
  0,
  {0},
  {(void *)&byte_7ff635768950},
  0,
  {0},
  (__int64)(void *)&off_7ff635756600,
  {0},
  {(void *)&byte_7ff6357689a0},
  0,
  {0},
  (__int64)(void *)&off_7ff6357566a0,
  {0},
  {(void *)&byte_7ff6357689f0},
  0,
  {0},
  {(void *)&byte_7ff635768a40},
  0,
  {0},
  {(void *)&byte_7ff635768b90},
  0,
  {0},
  {(void *)&byte_7ff635768bc0},
  0,
  {0},
  {(void *)&byte_7ff635768bf0},
  0,
  {0},
  {(void *)&byte_7ff635768c20},
  0,
  {0},
  {(void *)&byte_7ff635766ad0},
  0,
  {0},
  (__int64)(void *)&off_7ff635756ac0,
  {0},
  {(void *)&byte_7ff635766b40},
  0,
  {0},
  (__int64)(void *)&off_7ff635756b40,
  {0},
  {(void *)&byte_7ff635766bb0},
  0,
  {0},
  (__int64)(void *)&off_7ff635756bc0,
  {0},
  {(void *)&byte_7ff635766c20},
  0,
  {0},
  (__int64)(void *)&off_7ff635756c40,
  {0},
  {(void *)&byte_7ff635768640},
  0,
  {0},
  0,
  {0},
  {(void *)&byte_7ff635768680},
};
// UNRECOVERED: some of the bytes it holds at the start are not known, they are zeros here
__declspec(align(16)) struct data_7ff635758180 data_7ff635758180 = {
  {1},
  {15},
  {(void *)&byte_7ff6357564e0},
  {0},
  48,
  {0},
  {0},
  {1},
  {1},
  {(void *)&byte_7ff6357564e0},
  {0},
  {7},
  {8},
  {21},
  {22},
  {6},
  {20},
  {14},
  {28},
  {3},
  {17},
  {12},
  {26},
  {9},
  {23},
  {10},
  {24},
  {32},
  {30},
  {31},
  {29},
  {2},
  {16},
  {34},
  {42},
  {4},
  {18},
  {5},
  {19},
  {1},
  {1},
  {40},
  {48},
  {33},
  {41},
  {39},
  {47},
  {13},
  {27},
  {37},
  {45},
  {38},
  {46},
  {(char *)&byte_7ff6357669f0 + 24},
  {0},
  {(void *)&byte_7ff635766a30},
  {6, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 2, 16},
};
// UNRECOVERED: some of the bytes it holds at the start are not known, they are zeros here
__declspec(align(16)) struct data_7ff6357585c0 data_7ff6357585c0 = {
  {(char *)&byte_7ff635766a40 + 24, (void *)&byte_7ff635766a80},
  {(void *)0x6ULL, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, (char *)&off_7ff6357585c0 + 72, 
  (void *)&byte_7ff6357564e0, (void *)&off_7ff635758800, 0, (void *)&off_7ff6357576e0, (void *)&off_7ff635756d00, (void *)&off_7ff635757630, 
  (void *)&off_7ff635757610},
  {(char *)&byte_7ff635766a40 + 24, (void *)&byte_7ff635766a80},
  {(void *)0x6ULL, 0, (void *)0x1002ULL, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, (char *)&off_7ff6357586e0 + 72, 
  (void *)&byte_7ff6357564e0, 0, 0, (void *)&off_7ff6357576e0, (void *)&off_7ff635756d00, (void *)&off_7ff635757630, (void *)&off_7ff635757610},
  {(char *)&byte_7ff635766a40 + 24, (void *)&byte_7ff635766a80},
  {(void *)0x6ULL, 0, (void *)0x1002ULL, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, (char *)&off_7ff635758800 + 72, 
  (void *)&byte_7ff6357564e0, 0, 0, (void *)&off_7ff635757740, (void *)&off_7ff635756d00, (void *)&off_7ff635757630, (void *)&off_7ff635757610},
  {(char *)&byte_7ff635767120 + 24},
  {0},
  {(void *)&byte_7ff635767160},
  {6, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 2, 16},
};
// UNRECOVERED: some of the bytes it holds at the start are not known, they are zeros here
__declspec(align(16)) struct data_7ff635758a40 data_7ff635758a40 = {
  {(char *)&byte_7ff635767170 + 24, (void *)&byte_7ff6357671b0},
  {(void *)0x6ULL, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, (char *)&off_7ff635758a40 + 72, 
  (void *)&byte_7ff6357564e0, (void *)&off_7ff635758c80, 0, (void *)&off_7ff635757800, (void *)&off_7ff635756f40, (void *)&off_7ff635757640, 
  (void *)&off_7ff635757620},
  {(char *)&byte_7ff635767170 + 24, (void *)&byte_7ff6357671b0},
  {(void *)0x6ULL, 0, (void *)0x1002ULL, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, (char *)&off_7ff635758b60 + 72, 
  (void *)&byte_7ff6357564e0, 0, 0, (void *)&off_7ff635757800, (void *)&off_7ff635756f40, (void *)&off_7ff635757640, (void *)&off_7ff635757620},
  {(char *)&byte_7ff635767170 + 24, (void *)&byte_7ff6357671b0},
  {(void *)0x6ULL, 0, (void *)0x1002ULL, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, (char *)&off_7ff635758c80 + 72, 
  (void *)&byte_7ff6357564e0, 0, 0, (void *)&off_7ff635757860, (void *)&off_7ff635756f40, (void *)&off_7ff635757640, (void *)&off_7ff635757620},
  {0},
  {16, 0, 0, 0, 0, 0, 0, 0, 8, 0, 0, 0, 0, 0, 0, 0, 1},
  "checking license file...",
  "license.bin",
  "invalid license file\000"
  "_Z5che",
  {0},
  (__int64)(void *)&off_7ff635756600,
  (__int64)(void *)&off_7ff635756b40,
  (__int64)(void *)&off_7ff635756bc0,
};
// UNRECOVERED: some of the bytes it holds at the start are not known, they are zeros here
__declspec(align(16)) struct data_7ff63575d630 data_7ff63575d630 = {
  {45, 43, 120, 88, 48, 49, 50, 51, 52, 53, 54, 55, 56, 57, 97, 98, 99, 100, 101, 102, 48, 49, 50, 51, 52, 53, 54, 55, 56, 57, 65, 66, 67, 68, 
  69, 70, 0, 45, 43, 120, 88, 48, 49, 50, 51, 52, 53, 54, 55, 56, 57, 97, 98, 99, 100, 101, 102, 65, 66, 67, 68, 69, 70},
  "-0123456789",
  {0},
  {0},
  {0},
  {0},
  {0},
  {0},
  {0},
  {0},
  {0},
  {0},
  {0},
  {0},
  {0},
  {0},
  {0},
  {0},
  {0},
  {0},
  {0},
  {0},
  {0},
  {0},
  {0},
  {0},
  {0},
  {0},
  {0},
  {0},
  {0},
  {0},
  {0},
  {0},
  {0},
  {0},
  {0},
  {0},
  {0},
  {0},
  {0},
  {0},
  {0},
  {0},
  {0},
  {0},
  {0},
  {0},
  {0},
  {0},
  {0},
  {0},
  {0},
  {0},
  {0},
  {0},
  {0},
  {0},
  {0},
  {0},
  {0},
  {0},
  {0},
  {0},
  {0},
  {0},
  {0},
  {0},
  {0},
  {0},
  {0},
  {0},
  {0},
  {0},
  {0},
  {0},
  {0},
  {0},
  {0},
  {0},
  {0},
  {0},
  {0},
  {0},
  {0},
  {0},
  {0},
  {0},
  {0},
  {0},
  {0},
  {0},
  {0},
  {0},
  {0},
  {0},
  {0},
  {0},
  {0},
  {0},
  {0},
  {0},
  (__int64)(void *)&byte_7ff63575d893,
  (__int64)(void *)&byte_7ff63575d8da,
  (__int64)(void *)&byte_7ff63575d811,
  (__int64)(void *)&byte_7ff63575d817,
  (__int64)(void *)&byte_7ff63575d82a,
  (__int64)(void *)&byte_7ff63575d839,
  (__int64)(void *)&byte_7ff63575d84c,
  (__int64)(void *)&byte_7ff63575d85c,
  (__int64)(void *)&byte_7ff63575d864,
  (__int64)(void *)&byte_7ff63575d86c,
  (__int64)(void *)&byte_7ff63575d874,
  (__int64)(void *)&byte_7ff63575d880,
  (__int64)(void *)&byte_7ff63575d899,
  (__int64)(void *)&byte_7ff63575d8a3,
  (__int64)(void *)&byte_7ff63575d8b4,
  (__int64)(void *)&byte_7ff63575d8c5,
  (__int64)(void *)&byte_7ff63575d8d2,
  (__int64)(void *)&byte_7ff63575d8de,
  (__int64)(void *)&byte_7ff63575d8e6,
  (__int64)(void *)&byte_7ff63575d8ee,
  (__int64)(void *)&byte_7ff63575da40,
  (__int64)(void *)&byte_7ff63575dace,
  (__int64)(void *)&byte_7ff63575d93c,
  (__int64)(void *)&byte_7ff63575d948,
  (__int64)(void *)&byte_7ff63575d96e,
  (__int64)(void *)&byte_7ff63575d98c,
  (__int64)(void *)&byte_7ff63575d9b2,
  (__int64)(void *)&byte_7ff63575d9d2,
  (__int64)(void *)&byte_7ff63575d9e2,
  (__int64)(void *)&byte_7ff63575d9f2,
  (__int64)(void *)&byte_7ff63575da02,
  (__int64)(void *)&byte_7ff63575da1a,
  (__int64)(void *)&byte_7ff63575da4c,
  (__int64)(void *)&byte_7ff63575da60,
  (__int64)(void *)&byte_7ff63575da82,
  (__int64)(void *)&byte_7ff63575daa4,
  (__int64)(void *)&byte_7ff63575dabe,
  (__int64)(void *)&byte_7ff63575dad6,
  (__int64)(void *)&byte_7ff63575dae6,
  (__int64)(void *)&byte_7ff63575daf6,
  {0},
  {114, 98},
  {0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, -788220},
  {0},
  0,
  1LL,
  {0},
  "space",
  "print",
  "cntrl",
  "upper",
  "lower",
  "alpha",
  "digit",
  "punct",
  "xdigit\000"
  "aln",
  {98},
  {0, -730512, -730528, 0, -730544, 0, 0, 0, -730560, 0, 0, 0, 0, 0, 0, 0, -730592, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, -730608, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, -730624},
};
// UNRECOVERED: some of the bytes it holds at the start are not known, they are zeros here
__declspec(align(16)) struct data_7ff63575e2e0 data_7ff63575e2e0 = {
  {(void *)sub_7ff6356900f0},
  {0},
  "alnum",
  "alpha",
  "cntrl",
  "digit",
  "graph",
  "lower",
  "print",
  "punct",
  "space",
  "upper",
  "xdigit",
  {(__int64)(void *)&byte_7ff63575e680},
  {0},
  {(void *)&byte_7ff63575e686, 0, (void *)&byte_7ff63575e68c, 0, (void *)&byte_7ff63575e692, 0, (void *)&byte_7ff63575e698, 0, 
  (void *)&byte_7ff63575e69e, 0, (void *)&byte_7ff63575e6a4, 0, (void *)&byte_7ff63575e6aa, 0, (void *)&byte_7ff63575e6b0, 0, 
  (void *)&byte_7ff63575e6b6, 0, (void *)&byte_7ff63575e6bc},
};
void *off_7ff63575ed60 = (void *)&byte_7ff635755cc0;
void *off_7ff63575ed70 = (void *)&byte_7ff635755d40;
struct_76 *off_7ff63575eda0 = (void *)&off_7ff635757680;
struct_77 *off_7ff63575edb0 = (void *)&off_7ff6357576e0;
struct_75 *off_7ff63575edc0 = (void *)&off_7ff635757740;
struct_83 *off_7ff63575edd0 = (void *)&off_7ff6357577a0;
struct_84 *off_7ff63575ede0 = (void *)&off_7ff635757800;
struct_82 *off_7ff63575edf0 = (void *)&off_7ff635757860;
void *off_7ff63575ee80 = (void *)&off_7ff635757e40;
void *off_7ff63575ee90 = (void *)&off_7ff635757e50;
void *off_7ff63575eeb0 = (void *)&byte_7ff63575fcc0;
void *off_7ff63575eec0 = (void *)&off_7ff635757e60;
void *off_7ff63575eed0 = (void *)&byte_7ff635757e70;
void *off_7ff63575eee0 = (void *)&byte_7ff635757e80;
void *off_7ff63575eef0 = (void *)&byte_7ff635757e90;
void *off_7ff63575ef00 = (void *)&byte_7ff635757ea0;
__int64 qword_7ff63575ef10 = (__int64)(void *)&byte_7ff635757eb0;
__int64 qword_7ff63575ef20 = (__int64)(void *)&byte_7ff635757ec0;
__int64 qword_7ff63575f010 = (__int64)(void *)&byte_7ff635758180;
__int64 qword_7ff63575f020 = (__int64)(void *)&byte_7ff635758190;
void *off_7ff63575f030 = (void *)&off_7ff6357581a0;
__int64 qword_7ff63575f060 = (__int64)(void *)&byte_7ff6357581e0;
void *off_7ff63575f070 = (void *)&off_7ff6357581f0;
__int64 qword_7ff63575f080 = (__int64)(void *)&byte_7ff635758200;
__int64 qword_7ff63575f090 = (__int64)(void *)&byte_7ff635758210;
__int64 qword_7ff63575f0a0 = (__int64)(void *)&byte_7ff635758220;
__int64 qword_7ff63575f0b0 = (__int64)(void *)&byte_7ff635758230;
__int64 qword_7ff63575f0c0 = (__int64)(void *)&byte_7ff635758240;
__int64 qword_7ff63575f0d0 = (__int64)(void *)&byte_7ff635758250;
__int64 qword_7ff63575f0e0 = (__int64)(void *)&byte_7ff635758260;
__int64 qword_7ff63575f0f0 = (__int64)(void *)&byte_7ff635758270;
void *off_7ff63575f100 = (void *)&byte_7ff635758280;
__int64 qword_7ff63575f110 = (__int64)(void *)&byte_7ff635758290;
__int64 qword_7ff63575f120 = (__int64)(void *)&byte_7ff6357582a0;
__int64 qword_7ff63575f130 = (__int64)(void *)&byte_7ff6357582b0;
__int64 qword_7ff63575f140 = (__int64)(void *)&byte_7ff6357582c0;
__int64 qword_7ff63575f150 = (__int64)(void *)&byte_7ff6357582d0;
__int64 qword_7ff63575f160 = (__int64)(void *)&byte_7ff6357582e0;
__int64 qword_7ff63575f170 = (__int64)(void *)&byte_7ff6357582f0;
__int64 qword_7ff63575f180 = (__int64)(void *)&byte_7ff635758300;
__int64 qword_7ff63575f190 = (__int64)(void *)&byte_7ff635758310;
__int64 qword_7ff63575f1a0 = (__int64)(void *)&byte_7ff635758320;
__int64 qword_7ff63575f1b0 = (__int64)(void *)&byte_7ff635758330;
void *off_7ff63575f1c0 = (void *)&byte_7ff635758340;
__int64 qword_7ff63575f1d0 = (__int64)(void *)&byte_7ff635758350;
void *off_7ff63575f1e0 = (void *)&byte_7ff635758360;
void *off_7ff63575f1f0 = (void *)&byte_7ff635758370;
__int64 qword_7ff63575f200 = (__int64)(void *)&byte_7ff635758380;
__int64 qword_7ff63575f210 = (__int64)(void *)&byte_7ff635758390;
__int64 qword_7ff63575f220 = (__int64)(void *)&byte_7ff6357583a0;
__int64 qword_7ff63575f230 = (__int64)(void *)&byte_7ff6357583b0;
void *off_7ff63575f250 = (void *)&byte_7ff6357583c0;
void *off_7ff63575f260 = (void *)&byte_7ff6357583d0;
void *off_7ff63575f270 = (void *)&byte_7ff6357583e0;
void *off_7ff63575f280 = (void *)&byte_7ff6357583f0;
void *off_7ff63575f290 = (void *)&byte_7ff635758400;
void *off_7ff63575f2a0 = (void *)&byte_7ff635758410;
void *off_7ff63575f2b0 = (void *)&byte_7ff635758420;
void *off_7ff63575f2c0 = (void *)&byte_7ff635758430;
__int64 qword_7ff63575f2d0 = (__int64)(void *)&byte_7ff635758440;
__int64 qword_7ff63575f2e0 = (__int64)(void *)&byte_7ff635758450;
void *off_7ff63575f300 = (void *)&byte_7ff635758460;
void *off_7ff63575f310 = (void *)&byte_7ff635758470;
void *off_7ff63575f320 = (void *)&byte_7ff635758480;
void *off_7ff63575f330 = (void *)&byte_7ff635758490;
struct_79 *off_7ff63575f340 = (void *)&off_7ff6357584a0;
struct_80 *off_7ff63575f350 = (void *)&off_7ff6357585c0;
struct_81 *off_7ff63575f360 = (void *)&off_7ff6357586e0;
__int64 qword_7ff63575f370 = (__int64)(void *)&off_7ff635758800;
struct_86 *off_7ff63575f390 = (void *)&off_7ff635758920;
struct_87 *off_7ff63575f3a0 = (void *)&off_7ff635758a40;
struct_88 *off_7ff63575f3b0 = (void *)&off_7ff635758b60;
struct_85 *off_7ff63575f3c0 = (void *)&off_7ff635758c80;
__int64 qword_7ff63575f400 = (__int64)(void *)&byte_7ff635765410;
__int64 qword_7ff63575f410 = (__int64)(void *)&byte_7ff635765490;
__int64 qword_7ff63575f420 = (__int64)(void *)&byte_7ff635766010;
__int64 qword_7ff63575f430 = (__int64)(void *)&byte_7ff635766080;
__int64 qword_7ff63575f440 = (__int64)(void *)&byte_7ff6357660f0;
__int64 qword_7ff63575f450 = (__int64)(void *)&byte_7ff635766160;
__int64 qword_7ff63575f460 = (__int64)(void *)&byte_7ff6357665f0;
__int64 qword_7ff63575f470 = (__int64)(void *)&byte_7ff635766630;
__int64 qword_7ff63575f480 = (__int64)(void *)&byte_7ff6357666f0;
__int64 qword_7ff63575f490 = (__int64)(void *)&byte_7ff635766740;
__int64 qword_7ff63575f4a0 = (__int64)(void *)&byte_7ff635766790;
__int64 qword_7ff63575f4b0 = (__int64)(void *)&byte_7ff6357667f0;
__int64 qword_7ff63575f4c0 = (__int64)(void *)&byte_7ff635766850;
__int64 qword_7ff63575f4d0 = (__int64)(void *)&byte_7ff635766880;
__int64 qword_7ff63575f4e0 = (__int64)(void *)&byte_7ff6357668b0;
__int64 qword_7ff63575f4f0 = (__int64)(void *)&byte_7ff6357668e0;
__int64 qword_7ff63575f500 = (__int64)(void *)&byte_7ff6357669f0;
__int64 qword_7ff63575f510 = (__int64)(void *)&byte_7ff635766a40;
__int64 qword_7ff63575f530 = (__int64)(void *)&byte_7ff635766ac0;
__int64 qword_7ff63575f540 = (__int64)(void *)&byte_7ff635766b30;
__int64 qword_7ff63575f550 = (__int64)(void *)&byte_7ff635766ba0;
__int64 qword_7ff63575f560 = (__int64)(void *)&byte_7ff635766c10;
__int64 qword_7ff63575f600 = (__int64)(void *)&byte_7ff635767120;
__int64 qword_7ff63575f610 = (__int64)(void *)&byte_7ff635767170;
__int64 qword_7ff63575f660 = (__int64)(void *)&byte_7ff635767520;
__int64 qword_7ff63575f670 = (__int64)(void *)&byte_7ff6357675a0;
__int64 qword_7ff63575f6b0 = (__int64)(void *)&byte_7ff6357678b0;
__int64 qword_7ff63575f6c0 = (__int64)(void *)&byte_7ff6357678d0;
__int64 qword_7ff63575f6e0 = (__int64)(void *)&byte_7ff635767960;
__int64 qword_7ff63575f6f0 = (__int64)(void *)&byte_7ff635767980;
__int64 qword_7ff63575f700 = (__int64)(void *)&byte_7ff635767b60;
__int64 qword_7ff63575f710 = (__int64)(void *)&byte_7ff635767b80;
__int64 qword_7ff63575f720 = (__int64)(void *)&byte_7ff635767ba0;
__int64 qword_7ff63575f730 = (__int64)(void *)&byte_7ff635767bc0;
__int64 qword_7ff63575f790 = (__int64)(void *)&byte_7ff6357683f0;
__int64 qword_7ff63575f7a0 = (__int64)(void *)&byte_7ff635768450;
__int64 qword_7ff63575f7b0 = (__int64)(void *)&byte_7ff6357684b0;
__int64 qword_7ff63575f7c0 = (__int64)(void *)&byte_7ff635768510;
__int64 qword_7ff63575f7d0 = (__int64)(void *)&byte_7ff635768630;
__int64 qword_7ff63575f7e0 = (__int64)(void *)&byte_7ff635768670;
__int64 qword_7ff63575f7f0 = (__int64)(void *)&byte_7ff6357686b0;
__int64 qword_7ff63575f800 = (__int64)(void *)&byte_7ff635768730;
__int64 qword_7ff63575f810 = (__int64)(void *)&byte_7ff6357687b0;
__int64 qword_7ff63575f820 = (__int64)(void *)&byte_7ff635768810;
__int64 qword_7ff63575f840 = (__int64)(void *)&byte_7ff635768940;
__int64 qword_7ff63575f850 = (__int64)(void *)&byte_7ff635768990;
__int64 qword_7ff63575f860 = (__int64)(void *)&byte_7ff6357689e0;
__int64 qword_7ff63575f870 = (__int64)(void *)&byte_7ff635768a30;
__int64 qword_7ff63575f880 = (__int64)(void *)&byte_7ff635768a80;
__int64 qword_7ff63575f890 = (__int64)(void *)&byte_7ff635768ab0;
__int64 qword_7ff63575f8d0 = (__int64)(void *)&byte_7ff635768b80;
__int64 qword_7ff63575f8e0 = (__int64)(void *)&byte_7ff635768bb0;
__int64 qword_7ff63575f8f0 = (__int64)(void *)&byte_7ff635768be0;
__int64 qword_7ff63575f900 = (__int64)(void *)&byte_7ff635768c10;
void *off_7ff63575f910 = (void *)&byte_7ff63576a1a0;
struct_11 *off_7ff63575f920 = (void *)0x7ff635680000ULL;
__int64 qword_7ff63575f930 = (__int64)(void *)&byte_7ff63576a1a0;
__int64 qword_7ff63575f940 = (__int64)(void *)&byte_7ff63576a1a0;
void *off_7ff63575f960 = (void *)&off_7ff63575e2e0;
void *off_7ff63575f980 = (void *)&byte_7ff635794578;
void *off_7ff63575f990 = (void *)&byte_7ff6357945b0;
void *off_7ff63575f9a0 = (void *)&byte_7ff6357945d0;
void *off_7ff63575f9b0 = (void *)&byte_7ff635792d00;
void *off_7ff63575f9c0 = (char *)&byte_7ff635792ce0 + 8;
void *off_7ff63575f9d0 = (char *)&byte_7ff635792ce0 + 4;
void *off_7ff63575f9e0 = (void *)&byte_7ff635792ce0;
void *off_7ff63575f9f0 = (void *)&byte_7ff635792d40;
void *off_7ff63575fa00 = (void *)&byte_7ff635792cb0;
void *off_7ff63575fa10 = (void *)&byte_7ff635792cb8;
__int64 qword_7ff63575fa40 = (__int64)(void *)&byte_7ff63576a210;
__int64 qword_7ff63575fa50 = (__int64)(void *)&byte_7ff63576a220;
__int64 qword_7ff63575fa60 = (__int64)(void *)&byte_7ff63576a228;
__int64 qword_7ff63575fa70 = (__int64)(void *)&byte_7ff63576a238;
void *off_7ff63575fa80 = (void *)&byte_7ff635792cf0;
void *off_7ff63575fa90 = (void *)&byte_7ff635792cc0;
void *off_7ff63575faa0 = (void *)&byte_7ff635792d30;
__int64 qword_7ff63575fab0 = (__int64)(void *)&byte_7ff635690830;
void *off_7ff63575fad0 = (void *)&byte_7ff635792cd0;
// UNRECOVERED: some of the bytes it holds at the start are not known, they are zeros here
__declspec(align(16)) struct data_7ff63575fcc0 data_7ff63575fcc0 = {
  {2, 3, 0, 4},
  {67},
  0,
  {0},
  {0},
  {0},
  {0},
  {0},
  {0},
  {0},
  {0},
  {0},
  {0},
  {0},
  {0},
  {0},
  {0},
  {0},
  {0},
  {0},
  {0},
  {0},
  {0},
  {0},
  {0},
  {0},
  {0},
  {0},
  {0},
  {0},
  {0},
  {0},
  {0},
  {0},
  {0},
  {0},
  {0},
  {0},
  {0},
  {0},
  {0},
  {0},
  {8},
  {0},
  {0},
  {0},
  {0},
  {0},
  {0},
  {0},
  {0},
  {0},
  {0},
  {0},
  {0},
  {0},
  {0},
  {8},
  {0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 216},
};
// UNRECOVERED: some of the bytes it holds at the start are not known, they are zeros here
__declspec(align(16)) struct data_7ff635768320 data_7ff635768320 = {
  {0},
  {(void *)&byte_7ff6356ab5f0, (void *)&byte_7ff6356ab5c0},
};
// UNRECOVERED: some of the bytes it holds at the start are not known, they are zeros here
__declspec(align(16)) struct data_7ff635768b80 data_7ff635768b80 = {
  {0},
  {0},
  {0},
  {0},
  {0},
  {0},
  {0},
  {0},
  {0},
  {255, 255, 255, 255, 255, 255, 255, 255},
  {0},
  {(void *)sub_7ff635681130},
  {0},
  {0},
  {(void *)sub_7ff635681010},
  {0},
  {(void *)sub_7ff6356900f0, (void *)sub_7ff6356900c0},
};
int dword_7ff635789004;
int dword_7ff63578900c;
int dword_7ff635789010 = 1;
// UNRECOVERED: some of the bytes it holds at the start are not known, they are zeros here
struct data_7ff635789018 data_7ff635789018 = {
  {0x21c3fde1960LL},
  {0x21c3fde1690LL},
  {1},
  {0},
  1,
  {0},
  {0},
  {2},
  {0},
  {0},
  {1, 0, 0, 0, 1, 0, 0, 0, 1},
  {0},
  {0},
  1,
  0,
  0x82ba9ff950LL,
};
// UNRECOVERED: some of the bytes it holds at the start are not known, they are zeros here
__declspec(align(16)) struct data_7ff635792d30 data_7ff635792d30 = {
  {0},
  {0},
  0x21c3fde53e0LL,
  1,
};
// UNRECOVERED: some of the bytes it holds at the start are not known, they are zeros here
__declspec(align(16)) struct data_7ff635792d80 data_7ff635792d80 = {
  {255, 255, 255, 255, 255, 255, 255, 255, 255, 255, 255, 255, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 208, 7, 0, 2},
  1,
  5,
};
// UNRECOVERED: some of the bytes it holds at the start are not known, they are zeros here
__declspec(align(16)) struct data_7ff635792e20 data_7ff635792e20 = {
  {255, 255, 255, 255, 255, 255, 255, 255, 255, 255, 255, 255, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 208, 7, 0, 2},
  (__int64)(void *)&byte_7ff635681000,
};
// UNRECOVERED: some of the bytes it holds at the start are not known, they are zeros here
__int64 qword_7ff635794408;
// UNRECOVERED: some of the bytes it holds at the start are not known, they are zeros here
__int64 qword_7ff635794410;
__int64 qword_7ff635794428 = 0x7fff56548640LL;
// UNRECOVERED: some of the bytes it holds at the start are not known, they are zeros here
__int64 qword_7ff635794458;
// UNRECOVERED: some of the bytes it holds at the start are not known, they are zeros here
__int64 qword_7ff635794468;
// UNRECOVERED: some of the bytes it holds at the start are not known, they are zeros here
__int64 qword_7ff635794498;
// UNRECOVERED: some of the bytes it holds at the start are not known, they are zeros here
__int64 qword_7ff6357944c8;
// UNRECOVERED: some of the bytes it holds at the start are not known, they are zeros here
__int64 qword_7ff6357944d0;
// UNRECOVERED: some of the bytes it holds at the start are not known, they are zeros here
__int64 qword_7ff6357944f0;
// UNRECOVERED: some of the bytes it holds at the start are not known, they are zeros here
__int64 qword_7ff635794500;
// UNRECOVERED: some of the bytes it holds at the start are not known, they are zeros here
__int64 qword_7ff635794508;
// UNRECOVERED: some of the bytes it holds at the start are not known, they are zeros here
__int64 qword_7ff635794548;
// UNRECOVERED: some of the bytes it holds at the start are not known, they are zeros here
__int64 qword_7ff635794560;
// UNRECOVERED: some of the bytes it holds at the start are not known, they are zeros here
__int64 qword_7ff635794570;
// UNRECOVERED: some of the bytes it holds at the start are not known, they are zeros here
struct data_7ff635794578 data_7ff635794578 = {
  {168, 248, 2, 85, 255, 127},
};
// UNRECOVERED: some of the bytes it holds at the start are not known, they are zeros here
__declspec(align(16)) struct data_7ff6357945b0 data_7ff6357945b0 = {
  {168, 2, 3, 85, 255, 127},
  {76, 242, 2, 85, 255, 127},
};
// UNRECOVERED: some of the bytes it holds at the start are not known, they are zeros here
__int64 qword_7ff635794678;
// UNRECOVERED: some of the bytes it holds at the start are not known, they are zeros here
__int64 qword_7ff635794688;
// UNRECOVERED: some of the bytes it holds at the start are not known, they are zeros here
__int64 qword_7ff6357946a8;
// UNRECOVERED: some of the bytes it holds at the start are not known, they are zeros here
__int64 qword_7ff6357946b8;
// UNRECOVERED: some of the bytes it holds at the start are not known, they are zeros here
__int64 qword_7ff6357946c0;
// UNRECOVERED: some of the bytes it holds at the start are not known, they are zeros here
__int64 qword_7ff6357946d0;
// UNRECOVERED: some of the bytes it holds at the start are not known, they are zeros here
__int64 qword_7ff6357946d8;
// UNRECOVERED: some of the bytes it holds at the start are not known, they are zeros here
__int64 qword_7ff635794710;
// UNRECOVERED: some of the bytes it holds at the start are not known, they are zeros here
__int64 qword_7ff635794730;
#pragma pack(pop)

// function at 0x1010, read from the machine it runs on
// a way not written: code nobody can read, at 0x1110
// a way not written: code nobody can read, at 0x106d
// a way not written: code nobody can read, at 0x10f8

__int64 sub_7ff635681010(_QWORD a1, __int64 a2, _QWORD a3, _QWORD a4)
{
  struct_11 *v1;
  int v2;
  unsigned __int16 v3;
  unsigned __int8 v4;
  unsigned int v5;
  int *v6;
  int *v7;

  *(int *)off_7ff63575f9c0 = 1;
  *(int *)off_7ff63575f9d0 = 1;
  *(int *)off_7ff63575f9e0 = 1;
  v1 = off_7ff63575f920;
  if (v1->f_0 == 23117) {
    v2 = v1->f_3c;
    a2 = v2;
    if (*(int *)((__int64)v1 + a2) == 17744) {
      v3 = *(_WORD *)((__int64)v1 + v2 + 24);
      a2 = v3;
      if (v3 == 267) {
        UNRECOVERED();
      }
      if (v3 == 523) {
        if (*(_DWORD *)((__int64)v1 + v2 + 132) < 15) {
          v4 = 0;
        }
        else {
          v5 = *(_DWORD *)((__int64)v1 + v2 + 248);
          a2 = v5;
          v4 = v5 != 0;
        }
      }
      else {
        v4 = 0;
      }
    }
    else {
      v4 = 0;
    }
  }
  else {
    v4 = 0;
  }
  dword_7ff63578900c = v4;
  if (*(int *)off_7ff63575f9b0 != 0) {
    UNRECOVERED();
  }
  sub_7ff63569c018(1, a2, a3, a4);
  v6 = sub_7ff63569b9c0();
  *v6 = *(int *)off_7ff63575faa0;
  v7 = sub_7ff63569b9d0();
  *v7 = *(int *)off_7ff63575fa80;
  sub_7ff6356900b0();
  if (*(int *)off_7ff63575ed70 == 1) {
    UNRECOVERED();
  }
  return 0;
}

// function at 0x1130, read from the machine it runs on

void sub_7ff635681130(void)
{

  dword_7ff635789004 = *(int *)off_7ff63575fad0;
  sub_7ff63569c008(&dword_7ff635789028,&qword_7ff635789020,&qword_7ff635789018,(unsigned __int64)*(_DWORD *)off_7ff63575fa90);
  return;
}

// function at 0x1180, read from the machine it runs on
// a way not written: code nobody can read, at 0x11b0
// a way not written: code nobody can read, at 0x11e7
// a way not written: code nobody can read, at 0x11fc
// a way not written: code nobody can read, at 0x1337
// a way not written: code nobody can read, at 0x110af
// a way not written: code nobody can read, at 0x10511
// a way not written: code nobody can read, at 0x1302
// a way not written: code nobody can read, at 0x13cf
// a way not written: code nobody can read, at 0x1f58
// a way not written: code nobody can read, at 0x13c0

void sub_7ff635681180(unsigned __int64 a1, unsigned __int64 a2, unsigned __int64 a3, unsigned __int64 a4)
{
  typedef struct {
    unsigned __int8 unknown_0[504];
    __int64 f_1f8;
    unsigned __int8 unknown_200[88];
    __int64 *f_258;
    int *f_260;
    __int64 f_268;
    int f_270;
    unsigned __int8 unknown_274[20];
    __int64 f_288;
    unsigned __int8 *f_290;
    unsigned __int8 unknown_298[40];
    __int64 f_2c0;
    __int64 f_2c8;
    __int64 f_2d0;
    __int64 f_2d8;
    __int64 f_2e0;
  } LocalFrame;
  __int64 *v1;
  __int64 v2;
  int *v3;
  __int64 v4;
  __int64 v5;
  __int64 v6;
  unsigned __int64 v7;
  __int64 v8;
  int v9;
  unsigned __int8 *v10;
  __int64 v11;
  __int64 v12;
  __int64 *v13;
  __int64 v14;
  __int64 v15;
  __int64 v16;
  unsigned int v17;
  __int64 v18;
  __int64 v19;
  __int64 v20;
  __int64 v21;
  __int64 v22;
  LocalFrame frame;

  // how many arguments the function at 0x7ff635690290 takes could not be read: it is given what the registers hold
  // how many arguments the function at 0x7ff635690e40 takes could not be read: it is given what the registers hold
  // how many arguments the function at 0x7ff63571e480 takes could not be read: it is given what the registers hold
  // how many arguments the function at 0x7ff635747680 takes could not be read: it is given what the registers hold
  // the parameters after the first 0 are for the way not written: what it reads there could not be told apart
  v1 = (__int64 *)off_7ff63575fa00;
  v2 = _InterlockedCompareExchange64((__int64 *)v1,*(__int64 *)(__readgsqword(48) + 8), 0);
  if (v2 != 0) {
    UNRECOVERED();
  }
  v3 = (int *)off_7ff63575fa10;
  if (*v3 == 1) {
    UNRECOVERED();
  }
  if (*v3 != 0) {
    UNRECOVERED();
  }
  v4 = qword_7ff63575fa70;
  v5 = qword_7ff63575fa60;
  *v3 = 1;
  sub_7ff63569c068(v5, v4);
  if (*v3 != 1) {
    UNRECOVERED();
  }
  sub_7ff63569c068(qword_7ff63575fa40, qword_7ff63575fa50);
  *v3 = 2;
  _InterlockedExchange64((__int64 *)v1, 0);
  if (*(__int64 *)off_7ff63575f960 != 0) {
    sub_7ff6356900f0(0, 2, 0);
  }
  frame.f_268 = 0;
  frame.f_260 = v3;
  frame.f_258 = v1;
  if (dword_7ff635792d10 == 0) {
    dword_7ff635792d10 = 1;
    v6 = sub_7ff635690e40(0, 0, 0, 0);
    v7 = (unsigned __int64)(int)v6 * 40 + 15 & 0xfffffffffffffff0ULL;
    frame.f_1f8 = v7;
    if (v7 >= 4096) {
      UNRECOVERED();
    }
    dword_7ff635792d14 = 0;
    qword_7ff635792d18 = (__int64)&frame + 0x240 - frame.f_1f8;
    if (qword_7ff63575f930 - qword_7ff63575f940 >= 8) {
      UNRECOVERED();
    }
  }
  v8 = (*(code *)qword_7ff6357944d0)(qword_7ff63575fab0, 0, 0, 0, frame.f_2c0, frame.f_2c8, frame.f_2d0, frame.f_2d8, frame.f_2e0);
  *(__int64 *)off_7ff63575f9f0 = v8;
  sub_7ff63569bac0(&byte_7ff635681000);
  sub_7ff635690290();
  v9 = dword_7ff635789028[0];
  v10 = sub_7ff63569c128((__int64)(v9 + 1) << 3);
  v11 = qword_7ff635789020[0];
  if (v9 < 1) {
    UNRECOVERED();
  }
  v12 = 0;
  do {
    v13 = (__int64 *)(v11 + v12);
    v14 = sub_7ff63569c1b0(*v13);
    v15 = v14 + 1;
    v16 = sub_7ff63569c128(v15);
    *(__int64 *)(v10 + v12) = v16;
    v12 += 8;
    sub_7ff63569c140(v16,*v13, v15);
  } while (((__int64)(v9 + 1) << 3) - 8 != v12);
  *(__int64 *)(v10 + (__int64)(v9 + 1) * 8 - 8) = 0;
  qword_7ff635789020[0] = (__int64)v10;
  sub_7ff635690090(0, 0);
  v17 = (unsigned int)dword_7ff635789028[0];
  *(__int64 *)*(void **)off_7ff63575f980 = qword_7ff635789018[0];
  frame.f_290 = v10;
  frame.f_288 = v12;
  sub_7ff635690090((unsigned __int64)v17, qword_7ff635789020[0]);
  v18 = (__int64)sub_7ff635747680(qword_7ff63575f370,&byte_7ff6357593b0, 0, 0);
  sub_7ff6357458c0(v18, sub_7ff6357458c0, 0, 0);
  v19 = sub_7ff635747d60(4, 2);
  sub_7ff63571e480(&frame,&byte_7ff6357593c9,(int)v19, 0);
  sub_7ff6356fedf0((__int64)&frame + 0x1e0,&frame, 0, 0);
  v20 = sub_7ff6356aab20((__int64)&frame + 0x1e0);
  frame.f_270 = (int)v20;
  if ((int)v20 == 340000) {
    UNRECOVERED();
  }
  v21 = (__int64)sub_7ff635747680(qword_7ff63575f370,&byte_7ff6357593d5, 0, 0);
  sub_7ff6357458c0(v21, sub_7ff6357458c0, 0, 0);
  v22 = (__int64)SECOND_GIVEN();
  std_basic_ifstream_destroy_basic_ifstream(&frame, v22, 0, 0);
  dword_7ff635789010 = 1;
  if (dword_7ff63578900c == 0) {
    sub_7ff63569c0a0(1);
    UNRECOVERED();
  }
  UNRECOVERED();
}

// function at 0x13f0, read from the machine it runs on
// a way not written: code nobody can read, at 0x11b0
// a way not written: code nobody can read, at 0x11e7
// a way not written: code nobody can read, at 0x11fc
// a way not written: code nobody can read, at 0x1337
// a way not written: code nobody can read, at 0x110af
// a way not written: code nobody can read, at 0x10511
// a way not written: code nobody can read, at 0x1302
// a way not written: code nobody can read, at 0x1f58
// a way not written: code nobody can read, at 0x13c0

void sub_7ff6356813f0(unsigned __int64 a1, unsigned __int64 a2, unsigned __int64 a3, unsigned __int64 a4)
{
  typedef struct {
    unsigned __int8 unknown_0[504];
    __int64 f_1f8;
    unsigned __int8 unknown_200[88];
    __int64 *f_258;
    int *f_260;
    __int64 f_268;
    int f_270;
    unsigned __int8 unknown_274[20];
    __int64 f_288;
    unsigned __int8 *f_290;
    unsigned __int8 unknown_298[40];
    __int64 f_2c0;
    __int64 f_2c8;
    __int64 f_2d0;
    __int64 f_2d8;
    __int64 f_2e0;
    unsigned __int8 unknown_2e8[8];
    __int64 f_2f0;
    __int64 f_2f8;
    unsigned __int8 unknown_300[24];
  } LocalFrame;
  __int64 *v1;
  __int64 v2;
  int *v3;
  __int64 v4;
  __int64 v5;
  __int64 v6;
  unsigned __int64 v7;
  __int64 v8;
  int v9;
  unsigned __int8 *v10;
  __int64 v11;
  __int64 v12;
  __int64 *v13;
  __int64 v14;
  __int64 v15;
  __int64 v16;
  unsigned int v17;
  __int64 v18;
  __int64 v19;
  __int64 v20;
  __int64 v21;
  __int64 v22;
  LocalFrame frame;

  // the run never went where it says UNRECOVERED, and the recording does not have what is there
  // how many arguments the function at 0x7ff635690290 takes could not be read: it is given what the registers hold
  // how many arguments the function at 0x7ff635690e40 takes could not be read: it is given what the registers hold
  // how many arguments the function at 0x7ff63571e480 takes could not be read: it is given what the registers hold
  // how many arguments the function at 0x7ff635747680 takes could not be read: it is given what the registers hold
  // the parameters after the first 0 are for the way not written: what it reads there could not be told apart
  *(int *)off_7ff63575f9b0 = 0;
  v1 = (__int64 *)off_7ff63575fa00;
  v2 = _InterlockedCompareExchange64((__int64 *)v1,*(__int64 *)(__readgsqword(48) + 8), 0);
  if (v2 != 0) {
    UNRECOVERED();
  }
  v3 = (int *)off_7ff63575fa10;
  if (*v3 == 1) {
    UNRECOVERED();
  }
  if (*v3 != 0) {
    UNRECOVERED();
  }
  v4 = qword_7ff63575fa70;
  v5 = qword_7ff63575fa60;
  *v3 = 1;
  sub_7ff63569c068(v5, v4);
  if (*v3 != 1) {
    UNRECOVERED();
  }
  sub_7ff63569c068(qword_7ff63575fa40, qword_7ff63575fa50);
  *v3 = 2;
  _InterlockedExchange64((__int64 *)v1, 0);
  if (*(__int64 *)off_7ff63575f960 != 0) {
    sub_7ff6356900f0(0, 2, 0);
  }
  frame.f_268 = 0;
  frame.f_260 = v3;
  frame.f_258 = v1;
  if (dword_7ff635792d10 == 0) {
    dword_7ff635792d10 = 1;
    v6 = sub_7ff635690e40(0, 0, 0, 0);
    v7 = (unsigned __int64)(int)v6 * 40 + 15 & 0xfffffffffffffff0ULL;
    frame.f_1f8 = v7;
    if (v7 >= 4096) {
      UNRECOVERED();
    }
    dword_7ff635792d14 = 0;
    qword_7ff635792d18 = (__int64)&frame + 0x240 - frame.f_1f8;
    if (qword_7ff63575f930 - qword_7ff63575f940 >= 8) {
      UNRECOVERED();
    }
  }
  v8 = (*(code *)qword_7ff6357944d0)(qword_7ff63575fab0, 0, 0, 0, frame.f_2c0, frame.f_2c8, frame.f_2d0, frame.f_2d8, frame.f_2e0,&byte_7ff635681406, frame.f_2f0, frame.f_2f8);
  *(__int64 *)off_7ff63575f9f0 = v8;
  sub_7ff63569bac0(&byte_7ff635681000);
  sub_7ff635690290();
  v9 = dword_7ff635789028[0];
  v10 = sub_7ff63569c128((__int64)(v9 + 1) << 3);
  v11 = qword_7ff635789020[0];
  if (v9 < 1) {
    UNRECOVERED();
  }
  v12 = 0;
  do {
    v13 = (__int64 *)(v11 + v12);
    v14 = sub_7ff63569c1b0(*v13);
    v15 = v14 + 1;
    v16 = sub_7ff63569c128(v15);
    *(__int64 *)(v10 + v12) = v16;
    v12 += 8;
    sub_7ff63569c140(v16,*v13, v15);
  } while (((__int64)(v9 + 1) << 3) - 8 != v12);
  *(__int64 *)(v10 + (__int64)(v9 + 1) * 8 - 8) = 0;
  qword_7ff635789020[0] = (__int64)v10;
  sub_7ff635690090(0, 0);
  v17 = (unsigned int)dword_7ff635789028[0];
  *(__int64 *)*(void **)off_7ff63575f980 = qword_7ff635789018[0];
  frame.f_290 = v10;
  frame.f_288 = v12;
  sub_7ff635690090((unsigned __int64)v17, qword_7ff635789020[0]);
  v18 = (__int64)sub_7ff635747680(qword_7ff63575f370,&byte_7ff6357593b0, 0, 0);
  sub_7ff6357458c0(v18, sub_7ff6357458c0, 0, 0);
  v19 = sub_7ff635747d60(4, 2);
  sub_7ff63571e480(&frame,&byte_7ff6357593c9,(int)v19, 0);
  sub_7ff6356fedf0((__int64)&frame + 0x1e0,&frame, 0, 0);
  v20 = sub_7ff6356aab20((__int64)&frame + 0x1e0);
  frame.f_270 = (int)v20;
  if ((int)v20 == 340000) {
    UNRECOVERED();
  }
  v21 = (__int64)sub_7ff635747680(qword_7ff63575f370,&byte_7ff6357593d5, 0, 0);
  sub_7ff6357458c0(v21, sub_7ff6357458c0, 0, 0);
  v22 = (__int64)SECOND_GIVEN();
  std_basic_ifstream_destroy_basic_ifstream(&frame, v22, 0, 0);
  dword_7ff635789010 = 1;
  if (dword_7ff63578900c == 0) {
    UNRECOVERED();
  }
  UNRECOVERED();
}

// function at 0x1410, read from the machine it runs on

void sub_7ff635681410(_QWORD a1)
{

  // in the run, nobody used what it leaves in rax or xmm0 when it comes back: it is not said here
  sub_7ff63569c078(a1);
  return;
}

// function at 0x1440, read from the machine it runs on

void sub_7ff635681440(void)
{

  return;
}

// function at 0x1e87, read from the machine it runs on
// a way not written: code nobody can read, at 0x1f58

__int64 sub_7ff635681e87(_QWORD a1, _QWORD a2, unsigned __int64 a3, unsigned __int64 a4)
{
  typedef struct {
    unsigned __int8 unknown_0[624];
    int f_270;
    unsigned __int8 unknown_274[36];
  } LocalFrame;
  __int64 v1;
  __int64 v2;
  __int64 v3;
  __int64 v4;
  __int64 v5;
  LocalFrame frame;

  // how many arguments the function at 0x7ff63571e480 takes could not be read: it is given what the registers hold
  // how many arguments the function at 0x7ff635747680 takes could not be read: it is given what the registers hold
  // the parameters after the first 2 are for the way not written: what it reads there could not be told apart
  sub_7ff635690090(a1, a2);
  v1 = (__int64)sub_7ff635747680(qword_7ff63575f370,&byte_7ff6357593b0, 0, 0);
  sub_7ff6357458c0(v1, sub_7ff6357458c0, 0, 0);
  v2 = sub_7ff635747d60(4, 2);
  sub_7ff63571e480(&frame,&byte_7ff6357593c9,(int)v2, 0);
  sub_7ff6356fedf0((__int64)&frame + 0x1e0,&frame, 0, 0);
  v3 = sub_7ff6356aab20((__int64)&frame + 0x1e0);
  frame.f_270 = (int)v3;
  if ((int)v3 == 340000) {
    UNRECOVERED();
  }
  v4 = (__int64)sub_7ff635747680(qword_7ff63575f370,&byte_7ff6357593d5, 0, 0);
  sub_7ff6357458c0(v4, sub_7ff6357458c0, 0, 0);
  v5 = (__int64)SECOND_GIVEN();
  std_basic_ifstream_destroy_basic_ifstream(&frame, v5, 0, 0);
  return 1;
}

// function at 0x2638, read from the machine it runs on

void sub_7ff635682638(_QWORD a1, _QWORD a2, _QWORD a3, _QWORD a4)
{

  sub_7ff63572f870(&byte_7ff635792c80, a2, a3, a4);
  return;
}

// function at 0x2656, read from the machine it runs on

void sub_7ff635682656(void)
{

  sub_7ff635681410(sub_7ff635682638);
  return;
}

// function at 0xffc0, read from the machine it runs on
// a way not written: code nobody can read, at 0xffd3

__int64 sub_7ff63568ffc0(unsigned __int64 a1, unsigned __int64 a2, unsigned __int64 a3, unsigned __int64 a4)
{

  // the parameters after the first 0 are for the way not written: what it reads there could not be told apart
  if (*(__int64 *)off_7ff635755ca0 == 0) {
    return 0;
  }
  UNRECOVERED();
}

// function at 0x10090, read from the machine it runs on

void sub_7ff635690090(_QWORD a1, _QWORD a2)
{

  // in the run, nobody used what it leaves in rax or xmm0 when it comes back: it is not said here
  if (dword_7ff635792ca0 != 0) {
    return;
  }
  dword_7ff635792ca0 = 1;
  sub_7ff635690010(a1, a2);
  return;
}

// function at 0x100b0, read from the machine it runs on

__int64 sub_7ff6356900b0(void)
{

  return 0;
}

// function at 0x100c0, read from the machine it runs on
// a way not written: code nobody can read, at 0x100e0

__int64 sub_7ff6356900c0(_QWORD a1, int a2, unsigned __int64 a3, unsigned __int64 a4)
{

  // the parameters after the first 2 are for the way not written: what it reads there could not be told apart
  if (a2 == 3) {
    UNRECOVERED();
  }
  if (a2 == 0) {
    UNRECOVERED();
  }
  return 1;
}

// function at 0x100f0, read from the machine it runs on
// a way not written: code nobody can read, at 0x10102
// a way not written: code nobody can read, at 0x10bd0
// a way not written: code nobody can read, at 0x10bf0

__int64 sub_7ff6356900f0(a1, a2, a3, a4)
_QWORD a1;
__int64 a2;
_QWORD a3;
_QWORD a4;

{

  if (*(int *)off_7ff63575ed60 != 2) {
    UNRECOVERED();
  }
  if ((int)a2 == 2) {
    return 1;
  }
  if ((int)a2 != 1) {
    return 1;
  }
  if (dword_7ff635792d68 == 0) {
    (*(code *)qword_7ff635794458)(&byte_7ff635792d80, a2, a3, a4);
  }
  dword_7ff635792d68 = 1;
  return 1;
}

// function at 0x10290, read from the machine it runs on
// a way not written: an instruction that cannot be said: fninit, at 0x10290
// a way not written: it came back in the run, and never does here
// UNRECOVERED
// function at 0x10480, read from the machine it runs on
// a way not written: code nobody can read, at 0x10e5f
// a way not written: code nobody can read, at 0x110af
// a way not written: code nobody can read, at 0x10511

__int64 sub_7ff635690480(unsigned __int64 a1, unsigned __int64 a2, unsigned __int64 a3, unsigned __int64 a4)
{
  struct_11 *v1;
  int v2;
  unsigned __int16 v3;
  __int64 v4;
  __int64 v5;
  _BYTE var_88 [136];

  // the parameters after the first 0 are for the way not written: what it reads there could not be told apart
  if (dword_7ff635792d10 != 0) {
    return 0;
  }
  dword_7ff635792d10 = 1;
  v1 = off_7ff63575f920;
  if (v1->f_0 != 23117) {
    UNRECOVERED();
  }
  v2 = v1->f_3c;
  if (*(int *)((__int64)v1 + v2) != 17744) {
    UNRECOVERED();
  }
  if (*(_WORD *)((__int64)v1 + v2 + 24) != 523) {
    UNRECOVERED();
  }
  v3 = *(_WORD *)((__int64)v1 + v2 + 6);
  if (((unsigned __int64)v3 * 40 + 15 & 0xfffffffffffffff0ULL) >= 4096) {
    UNRECOVERED();
  }
  dword_7ff635792d14 = 0;
  v4 = (__int64)var_88 + 0x30 - (__int64)((__int64)v3 * 40 + 15 & 0xfffffffffffffff0ULL);
  qword_7ff635792d18 = v4;
  v5 = qword_7ff63575f930 - qword_7ff63575f940;
  if (v5 < 8) {
    return v5;
  }
  UNRECOVERED();
}

// function at 0x10b90, read from the machine it runs on
// a way not written: code nobody can read, at 0x10bd0
// a way not written: code nobody can read, at 0x10bf0
// a way not written: code nobody can read, at 0x10c60

__int64 sub_7ff635690b90(_QWORD a1, __int64 a2, _QWORD a3, _QWORD a4)
{

  if ((int)a2 == 2) {
    UNRECOVERED();
  }
  if ((unsigned int)a2 >= 2) {
    UNRECOVERED();
  }
  if ((int)a2 == 0) {
    UNRECOVERED();
  }
  if (dword_7ff635792d68 == 0) {
    (*(code *)qword_7ff635794458)(&byte_7ff635792d80, a2, a3, a4);
  }
  dword_7ff635792d68 = 1;
  return 1;
}

// function at 0x10e40, read from the machine it runs on
// a way not written: code nobody can read, at 0x10e5f

__int64 sub_7ff635690e40(unsigned __int64 a1, unsigned __int64 a2, unsigned __int64 a3, unsigned __int64 a4)
{
  struct_11 *v1;
  int v2;

  // the parameters after the first 0 are for the way not written: what it reads there could not be told apart
  v1 = off_7ff63575f920;
  if (v1->f_0 != 23117) {
    UNRECOVERED();
  }
  v2 = v1->f_3c;
  if (*(int *)((__int64)v1 + v2) != 17744) {
    UNRECOVERED();
  }
  if (*(_WORD *)((__int64)v1 + v2 + 24) == 523) {
    return *(_WORD *)((__int64)v1 + v2 + 6);
  }
  UNRECOVERED();
}

// function at 0x110a0, read from the machine it runs on
// a way not written: code nobody can read, at 0x110af
// a way not written: it depends on a register nobody gives it
// UNRECOVERED
// function at 0x112f0, read from the machine it runs on
// a way not written: code nobody can read, at 0x11317

__int64 sub_7ff6356912f0(a1, a2, a3, a4)
struct_16 *a1;
_QWORD a2;
unsigned __int64 a3;
unsigned __int64 a4;

{
  int v1;

  // the parameters after the first 2 are for the way not written: what it reads there could not be told apart
  if (a1->f_0 != 0) {
    return 0;
  }
  v1 = _InterlockedExchangeAdd((int *)&a1->f_4, 1);
  if (v1 != -1) {
    UNRECOVERED();
  }
  (*(code *)a2)(0, a2);
  a1->f_0 = 1;
  return 0;
}

// function at 0x11430, read from the machine it runs on

void sub_7ff635691430(_QWORD a1, _QWORD a2, _QWORD a3, _QWORD a4)
{

  // in the run, nobody used what it leaves in rax or xmm0 when it comes back: it is not said here
  (*(code *)qword_7ff635794458)(a1, a2, a3, a4);
  return;
}

// function at 0x11440, read from the machine it runs on

void sub_7ff635691440(_QWORD a1, _QWORD a2, _QWORD a3, _QWORD a4)
{

  // in the run, nobody used what it leaves in rax or xmm0 when it comes back: it is not said here
  (*(code *)qword_7ff635794408)(a1, a2, a3, a4);
  return;
}

// function at 0x11c10, read from the machine it runs on
// a way not written: code nobody can read, at 0x11c60
// a way not written: code nobody can read, at 0x11c48
// a way not written: code nobody can read, at 0x11ca2

__int64 sub_7ff635691c10(struct_17 *a1, unsigned __int64 a2, unsigned __int64 a3, unsigned __int64 a4)
{
  __int64 v1;
  struct_18 *v2;
  __int64 v3;
  void **v4;
  __int64 v5;

  // the parameters after the first 1 are for the way not written: what it reads there could not be told apart
  v1 = a1->f_0;
  if ((unsigned __int64)a1->f_8 >= 9) {
    UNRECOVERED();
  }
  v2 = sub_7ff63569c128(v1 + 8);
  if (v2 == (struct_18 *)0x0) {
    UNRECOVERED();
  }
  v3 = a1->f_18;
  v2->f_0 = v2;
  if (v3 != 0) {
    UNRECOVERED();
  }
  v4 = (void **)((__int64)v2 + 8);
  v5 = sub_7ff63569c150(v4, 0, v1, v4);
  return v5;
}

// function at 0x12190, read from the machine it runs on
// a way not written: code nobody can read, at 0x121e0

__int64 sub_7ff635692190(__int64 a1, unsigned __int64 a2, unsigned __int64 a3, unsigned __int64 a4)
{
  typedef struct {
    unsigned __int8 unknown_0[5];
    unsigned __int8 f_5;
    unsigned __int16 f_6;
    unsigned __int8 unknown_8[8];
  } LocalFrame;
  __int64 v1;
  __int64 v2;
  LocalFrame frame;

  // the parameters after the first 1 are for the way not written: what it reads there could not be told apart
  if ((int)a1 == -1) {
    UNRECOVERED();
  }
  frame.f_5 = (unsigned __int8)a1;
  frame.f_6 = 0xffff;
  v1 = sub_7ff63569bff8(a1);
  v2 = (*(code *)qword_7ff635794498)((unsigned __int64)(unsigned int)v1, 8,(_BYTE *)&frame.f_5, 1,(_WORD *)&frame.f_6, 1LL);
  if ((int)v2 == 0) {
    UNRECOVERED();
  }
  return frame.f_6;
}

// function at 0x12200, read from the machine it runs on
// a way not written: code nobody can read, at 0x12270

__int64 sub_7ff635692200(__int64 a1, unsigned __int64 a2, unsigned __int64 a3, unsigned __int64 a4)
{
  typedef struct {
    unsigned __int8 unknown_0[1];
    unsigned __int8 f_1;
    unsigned __int16 f_2;
    int f_4;
    unsigned __int8 unknown_8[8];
  } LocalFrame;
  __int64 v1;
  __int64 v2;
  int v3;
  LocalFrame frame;

  // the parameters after the first 1 are for the way not written: what it reads there could not be told apart
  frame.f_2 = (unsigned __int16)a1;
  frame.f_4 = 0;
  v1 = sub_7ff63569bff8(a1);
  v2 = (*(code *)qword_7ff635794548)((unsigned __int64)(unsigned int)v1, 0,(_WORD *)&frame.f_2, 1,(char *)&frame.f_1, 1LL, 0LL,(int *)&frame.f_4);
  v3 = (int)v2;
  if (v3 == 0) {
    UNRECOVERED();
  }
  if (frame.f_4 == 0) {
    return (unsigned int)(char)frame.f_1;
  }
  UNRECOVERED();
}

// function at 0x1b9c0, read from the machine it runs on

__int64 sub_7ff63569b9c0(void)
{

  return *(__int64 *)off_7ff63575f9a0;
}

// function at 0x1b9d0, read from the machine it runs on

__int64 sub_7ff63569b9d0(void)
{

  return *(__int64 *)off_7ff63575f990;
}

// function at 0x1bac0, read from the machine it runs on

void sub_7ff63569bac0(__int64 a1)
{

  // in the run, nobody used what it leaves in rax or xmm0 when it comes back: it is not said here
  _InterlockedExchange64((__int64 *)&unk_7ff635793850, a1);
  return;
}

// function at 0x1bff8, read from the machine it runs on

__int64 sub_7ff63569bff8(a1, a2, a3, a4)
_QWORD a1;
_QWORD a2;
_QWORD a3;
_QWORD a4;

{

  return (*(code *)qword_7ff635794560)(a1, a2, a3, a4);
}

// function at 0x1c008, read from the machine it runs on

void sub_7ff63569c008(_QWORD a1, _QWORD a2, _QWORD a3, _QWORD a4)
{

  // in the run, nobody used what it leaves in rax or xmm0 when it comes back: it is not said here
  (*(code *)qword_7ff635794570)(a1, a2, a3, a4);
  return;
}

// function at 0x1c010, read from the machine it runs on

__int64 sub_7ff63569c010(_QWORD a1, _QWORD a2, _QWORD a3, _QWORD a4)
{

  return (*(code *)qword_7ff635794580)(a1, a2, a3, a4);
}

// function at 0x1c018, read from the machine it runs on

void sub_7ff63569c018(_QWORD a1, _QWORD a2, _QWORD a3, _QWORD a4)
{

  // in the run, nobody used what it leaves in rax or xmm0 when it comes back: it is not said here
  (*(code *)qword_7ff635794588)(a1, a2, a3, a4);
  return;
}

// function at 0x1c068, read from the machine it runs on

void sub_7ff63569c068(a1, a2, a3, a4)
_QWORD a1;
_QWORD a2;
_QWORD a3;
_QWORD a4;

{

  // in the run, nobody used what it leaves in rax or xmm0 when it comes back: it is not said here
  (*(code *)qword_7ff6357945e8)(a1, a2, a3, a4);
  return;
}

// function at 0x1c078, read from the machine it runs on

__int64 sub_7ff63569c078(a1, a2, a3, a4)
_QWORD a1;
_QWORD a2;
_QWORD a3;
_QWORD a4;

{

  return (*(code *)qword_7ff6357945f8)(a1, a2, a3, a4);
}

// function at 0x1c098, read from the machine it runs on

__int64 sub_7ff63569c098(_QWORD a1, _QWORD a2)
{

  return (*(code *)qword_7ff635794618)(a1, a2);
}

// function at 0x1c0a0, read from the machine it runs on

__int64 sub_7ff63569c0a0(a1, a2, a3, a4)
_QWORD a1;
_QWORD a2;
_QWORD a3;
_QWORD a4;

{

  return (*(code *)qword_7ff635794620)(a1, a2, a3, a4);
}

// function at 0x1c0c0, read from the machine it runs on

__int64 sub_7ff63569c0c0(_QWORD a1, _QWORD a2, _QWORD a3, _QWORD a4)
{

  return (*(code *)qword_7ff635794640)(a1, a2, a3, a4);
}

// function at 0x1c108, read from the machine it runs on

__int64 sub_7ff63569c108(a1, a2, a3, a4)
_QWORD a1;
_QWORD a2;
_QWORD a3;
_QWORD a4;

{

  return (*(code *)qword_7ff635794688)(a1, a2, a3, a4);
}

// function at 0x1c128, read from the machine it runs on

__int64 sub_7ff63569c128(a1, a2, a3, a4)
_QWORD a1;
_QWORD a2;
_QWORD a3;
_QWORD a4;

{

  return (*(code *)qword_7ff6357946a8)(a1, a2, a3, a4);
}

// function at 0x1c138, read from the machine it runs on

__int64 sub_7ff63569c138(a1, a2, a3, a4)
_QWORD a1;
_QWORD a2;
_QWORD a3;
_QWORD a4;

{

  return (*(code *)qword_7ff6357946b8)(a1, a2, a3, a4);
}

// function at 0x1c140, read from the machine it runs on

void sub_7ff63569c140(a1, a2, a3, a4)
_QWORD a1;
_QWORD a2;
_QWORD a3;
_QWORD a4;

{

  // in the run, nobody used what it leaves in rax or xmm0 when it comes back: it is not said here
  (*(code *)qword_7ff6357946c0)(a1, a2, a3, a4);
  return;
}

// function at 0x1c150, read from the machine it runs on

__int64 sub_7ff63569c150(_QWORD a1, _QWORD a2, _QWORD a3, _QWORD a4)
{

  return (*(code *)qword_7ff6357946d0)(a1, a2, a3, a4);
}

// function at 0x1c190, read from the machine it runs on

__int64 sub_7ff63569c190(a1, a2, a3, a4)
_QWORD a1;
_QWORD a2;
_QWORD a3;
_QWORD a4;

{

  return (*(code *)qword_7ff635794710)(a1, a2, a3, a4);
}

// function at 0x1c1b0, read from the machine it runs on

__int64 sub_7ff63569c1b0(a1, a2, a3, a4)
_QWORD a1;
_QWORD a2;
_QWORD a3;
_QWORD a4;

{

  return (*(code *)qword_7ff635794730)(a1, a2, a3, a4);
}

// function at 0x1c3a0, read from the machine it runs on
// a way not written: code nobody can read, at 0x1c3a5

__int64 sub_7ff63569c3a0(int a1, _QWORD a2, _QWORD a3, _QWORD a4)
{

  // how many arguments the function at 0x7ff635690a80 takes could not be read: it is given what the registers hold
  if (a2 == 0) {
    UNRECOVERED();
  }
  return sub_7ff635690a80(a1, a2, a3, a4);
}

// function at 0x1d520, read from the machine it runs on
// a way not written: code nobody can read, at 0x1d540

__int64 sub_7ff63569d520(unsigned __int64 a1, unsigned __int64 a2, unsigned __int64 a3, unsigned __int64 a4)
{

  // where it goes at 0x7ff63569d536 is what the run did: it stops if it is anything else
  // the parameters after the first 1 are for the way not written: what it reads there could not be told apart
  if (((unsigned int)a1 & 0x7d) >= 125) {
    UNRECOVERED();
  }
  if (dword_7ff63575dc84[a1 & 0x7d] == -0xc06fc) {
    return (__int64)&byte_7ff63575dc55;
  }
  __debugbreak();
}

// function at 0x1d588, read from the machine it runs on

__int64 sub_7ff63569d588(void)
{

  return (__int64)&byte_7ff63575dc55;
}

// function at 0x20700, read from the machine it runs on

__int64 sub_7ff6356a0700(struct_21 *a1, _QWORD a2, _QWORD a3, _QWORD a4)
{

  return sub_7ff63569c0b0(a1->f_40, a2, a3, a4);
}

// function at 0x20770, read from the machine it runs on

__int64 sub_7ff6356a0770(struct_22 *a1, _QWORD a2, _QWORD a3)
{

  return sub_7ff63569c0f8(a2, 1, a3, a1->f_40);
}

// function at 0x20890, read from the machine it runs on
// a way not written: code nobody can read, at 0x208b0

__int64 sub_7ff6356a0890(struct_23 *a1, unsigned int a2, _QWORD a3, _QWORD a4)
{

  if (a2 == -1) {
    UNRECOVERED();
  }
  return sub_7ff63569c158((unsigned __int64)a2, a1->f_40, a3, a4);
}

// function at 0x20c30, read from the machine it runs on

__int64 sub_7ff6356a0c30(struct_24 *a1, _QWORD a2, _QWORD a3, _QWORD a4)
{

  return sub_7ff63569c0b0(a1->f_40, a2, a3, a4);
}

// function at 0x26750, read from the machine it runs on

__int64 sub_7ff6356a6750(__int64 *a1)
{

  return *a1 != 0;
}

// function at 0x2ab20, read from the machine it runs on

__int64 sub_7ff6356aab20(__int64 *a1)
{

  return *a1;
}

// function at 0x2ad60, read from the machine it runs on
// a way not written: code nobody can read, at 0x2b0a8

void sub_7ff6356aad60(struct_26 *a1, unsigned __int64 a2, unsigned __int64 a3, unsigned __int64 a4)
{
  typedef struct {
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
    __int64 f_80;
    __int64 f_88;
    __int64 f_90;
    __int64 f_98;
    __int64 f_a0;
    __int64 f_a8;
    __int64 f_b0;
    __int64 f_b8;
    __int64 f_c0;
    __int64 f_c8;
    __int64 f_d0;
    __int64 f_d8;
    __int64 f_e0;
    __int64 f_e8;
    __int64 f_f0;
    __int64 f_f8;
    unsigned __int8 unknown_100[184];
  } LocalFrame;
  struct_25 *v1;
  unsigned __int16 v2;
  unsigned __int16 v3;
  __int64 v4;
  __int64 v5;
  __int64 v6;
  __int64 *v7;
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
  __int64 v21;
  __int64 v22;
  __int64 v23;
  LocalFrame frame;

  // in the run, nobody used what it leaves in rax or xmm0 when it comes back: it is not said here
  // the parameters after the first 1 are for the way not written: what it reads there could not be told apart
  v1 = (struct_25 *)&frame;
  v2 = (unsigned __int16)qword_7ff63575de98;
  v3 = (unsigned __int16)qword_7ff63575de90;
  while (true) {
    v4 = (__int64)packuswb((((unsigned __int64)CONCAT22((unsigned __int16)(v2 + 2),(unsigned __int16)(v3 + 2)) << 16 | (unsigned __int64)v2) << 16 | (unsigned __int64)v3) & 0xff00ff00ff00ffULL,(((unsigned __int64)CONCAT22((unsigned __int16)(v2 + 6),(unsigned __int16)(v3 + 6)) << 16 | (unsigned __int64)(unsigned __int16)(v2 + 4)) << 16 | (unsigned __int64)(unsigned __int16)(v3 + 4)) & 0xff00ff00ff00ffULL);
    v5 = (__int64)packuswb((((unsigned __int64)CONCAT22((unsigned __int16)(v2 + 10),(unsigned __int16)(v3 + 10)) << 16 | (unsigned __int64)(unsigned __int16)(v2 + 8)) << 16 | (unsigned __int64)(unsigned __int16)(v3 + 8)) & 0xff00ff00ff00ffULL,(((unsigned __int64)CONCAT22((unsigned __int16)(v2 + 14),(unsigned __int16)(v3 + 14)) << 16 | (unsigned __int64)(unsigned __int16)(v2 + 12)) << 16 | (unsigned __int64)(unsigned __int16)(v3 + 12)) & 0xff00ff00ff00ffULL);
    v1->f_0 = v4;
    v1->f_8 = v5;
    if ((__int64)v1 == (__int64)&frame + 0xf0) {
      break;
    }
    v1 = (struct_25 *)&v1->f_10;
    v2 += 16;
    v3 += 16;
  }
  if (a1->f_0->f_38 != (__int64)&byte_7ff6356ab5c0) {
    UNRECOVERED();
  }
  v6 = frame.f_8;
  v7 = (__int64 *)&a1->f_39;
  *v7 = frame.f_0;
  a1->f_41 = v6;
  v8 = frame.f_18;
  a1->f_49 = frame.f_10;
  a1->f_51 = v8;
  v9 = frame.f_28;
  a1->f_59 = frame.f_20;
  a1->f_61 = v9;
  v10 = frame.f_38;
  a1->f_69 = frame.f_30;
  a1->f_71 = v10;
  v11 = frame.f_48;
  a1->f_79 = frame.f_40;
  a1->f_81 = v11;
  v12 = frame.f_58;
  a1->f_89 = frame.f_50;
  a1->f_91 = v12;
  v13 = frame.f_68;
  a1->f_99 = frame.f_60;
  a1->f_a1 = v13;
  v14 = frame.f_78;
  a1->f_a9 = frame.f_70;
  a1->f_b1 = v14;
  v15 = frame.f_88;
  a1->f_b9 = frame.f_80;
  a1->f_c1 = v15;
  v16 = frame.f_98;
  a1->f_c9 = frame.f_90;
  a1->f_d1 = v16;
  v17 = frame.f_a8;
  a1->f_d9 = frame.f_a0;
  a1->f_e1 = v17;
  v18 = frame.f_b8;
  a1->f_e9 = frame.f_b0;
  a1->f_f1 = v18;
  v19 = frame.f_c8;
  a1->f_f9 = frame.f_c0;
  a1->f_101 = v19;
  v20 = frame.f_d8;
  a1->f_109 = frame.f_d0;
  a1->f_111 = v20;
  v21 = frame.f_e8;
  a1->f_119 = frame.f_e0;
  a1->f_121 = v21;
  v22 = frame.f_f8;
  a1->f_129 = frame.f_f0;
  a1->f_131 = v22;
  v23 = sub_7ff63569c138(&frame, v7, 256);
  a1->f_38 = (unsigned __int8)(2 - (char)((int)v23 == 0));
  return;
}

// function at 0x2b880, read from the machine it runs on
// a way not written: code nobody can read, at 0x2b8e0

__int64 sub_7ff6356ab880(_QWORD a1, unsigned __int16 a2, unsigned __int64 a3, unsigned __int64 a4)
{
  __int64 v1;

  // where it goes at 0x7ff6356ab8aa is what the run did: it stops if it is anything else
  // the parameters after the first 2 are for the way not written: what it reads there could not be told apart
  if (a2 < 65) {
    if (a2 == 0) {
      return 0;
    }
    v1 = dword_7ff63575def0[a2] + (__int64)&dword_7ff63575def0;
    if (v1 == (__int64)sub_7ff6356ab8f0) {
      return sub_7ff635692280(&byte_7ff63575deac);
    }
    if (v1 == (__int64)sub_7ff6356ab900) {
      return sub_7ff635692280(&byte_7ff63575dea6);
    }
    if (v1 == (__int64)sub_7ff6356ab910) {
      return sub_7ff635692280(&byte_7ff63575ded6);
    }
    if (v1 == (__int64)sub_7ff6356ab930) {
      return sub_7ff635692280(&byte_7ff63575deca);
    }
    if (v1 == (__int64)sub_7ff6356ab940) {
      return sub_7ff635692280(&byte_7ff63575dec4);
    }
    if (v1 == (__int64)sub_7ff6356ab950) {
      return sub_7ff635692280(&byte_7ff63575debe);
    }
    if (v1 == (__int64)sub_7ff6356ab960) {
      return sub_7ff635692280(&byte_7ff63575deb8);
    }
    __debugbreak();
  }
  if (a2 == 512) {
    return sub_7ff635692280(&byte_7ff63575ded0);
  }
  if (a2 == 524) {
    UNRECOVERED();
  }
  if (a2 == 256) {
    return sub_7ff635692280(&byte_7ff63575deb2);
  }
  if (a2 == 1024) {
    return sub_7ff635692280(&byte_7ff63575dee9);
  }
  return 0;
}

// function at 0x2b8f0, read from the machine it runs on

__int64 sub_7ff6356ab8f0(void)
{

  return sub_7ff635692280(&byte_7ff63575deac);
}

// function at 0x2b900, read from the machine it runs on

__int64 sub_7ff6356ab900(void)
{

  return sub_7ff635692280(&byte_7ff63575dea6);
}

// function at 0x2b910, read from the machine it runs on

__int64 sub_7ff6356ab910(void)
{

  return sub_7ff635692280(&byte_7ff63575ded6);
}

// function at 0x2b930, read from the machine it runs on

__int64 sub_7ff6356ab930(void)
{

  return sub_7ff635692280(&byte_7ff63575deca);
}

// function at 0x2b940, read from the machine it runs on

__int64 sub_7ff6356ab940(void)
{

  return sub_7ff635692280(&byte_7ff63575dec4);
}

// function at 0x2b950, read from the machine it runs on

__int64 sub_7ff6356ab950(void)
{

  return sub_7ff635692280(&byte_7ff63575debe);
}

// function at 0x2b960, read from the machine it runs on

__int64 sub_7ff6356ab960(void)
{

  return sub_7ff635692280(&byte_7ff63575deb8);
}

// function at 0x7edf0, read from the machine it runs on
// a way not written: code nobody can read, at 0x7f755

void sub_7ff6356fedf0(struct_28 *a1, unsigned __int8 *a2, _QWORD a3, _QWORD a4)
{
  __int64 v1;
  unsigned int v2;

  // in the run, nobody used what it leaves in rax or xmm0 when it comes back: it is not said here
  // how many arguments the function at 0x7ff63573f750 takes could not be read: it is given what the registers hold
  a1->f_0 = -1;
  a1->f_8 = 0;
  v1 = *(__int64 *)((__int64)*(void **)a2 - 0x18);
  v2 = *(_DWORD *)(a2 + v1 + 32);
  if (v2 == 0) {
    UNRECOVERED();
  }
  sub_7ff63573f750(a2 + v1, v2 | 4, 1, a4);
  return;
}

// function at 0x7f730, read from the machine it runs on
// a way not written: code nobody can read, at 0x7f755

void sub_7ff6356ff730(_BYTE *a1, unsigned __int8 *a2, _QWORD a3, _QWORD a4)
{
  __int64 *v1;
  __int64 v2;
  unsigned int v3;

  // how many arguments the function at 0x7ff63573f750 takes could not be read: it is given what the registers hold
  // no call of it is known and it sets rdx before it returns: a second value it may give back is not written
  v1 = (__int64 *)*(void **)a2;
  *a1 = 0;
  v2 = v1[-3];
  v3 = *(_DWORD *)(a2 + v2 + 32);
  if (v3 == 0) {
    UNRECOVERED();
  }
  sub_7ff63573f750(a2 + v2, v3 | 4, a3, a4);
  return;
}

// function at 0x80aa0, read from the machine it runs on
// a way not written: it is too long to follow
// UNRECOVERED
// function at 0x80c80, read from the machine it runs on
// a way not written: code nobody can read, at 0x811f0
// a way not written: code nobody can read, at 0x80d10
// a way not written: code nobody can read, at 0x80d30

void sub_7ff635700c80(a1, a2, a3, a4)
struct_29 *a1;
_QWORD a2;
__int64 a3;
__int64 a4;

{
  __int64 v1;
  int *v2;
  __int64 v3;
  struct_21 *v4;
  __int64 v5;
  __int64 *v6;
  __int64 v7;
  __int64 v8;
  struct_21 *v9;
  __int64 v10;

  // in the run, nobody used what it leaves in rax or xmm0 when it comes back: it is not said here
  if (*(__int64 *)((__int64)a1 + *(__int64 *)((__int64)a1->f_0 - 0x18) + 232) == 0) {
    return;
  }
  v1 = *(__int64 *)((__int64)a1->f_0 - 0x18);
  v2 = (int *)(v1 + (__int64)a1);
  v3 = *(__int64 *)((__int64)v2 + 0xd8);
  if (v3 != 0) {
    if (*(int *)(v1 + (__int64)a1 + 32) != 0) {
      UNRECOVERED();
    }
    sub_7ff635700c80(v3, 0);
    v2 = (int *)((__int64)a1 + *(__int64 *)((__int64)a1->f_0 - 0x18));
    a3 = 0;
    a4 = 0;
  }
  if (v2[8] != 0) {
    UNRECOVERED();
  }
  v4 = *(void **)((__int64)a1 + *(__int64 *)((__int64)a1->f_0 - 0x18) + 232);
  v5 = v4->f_0->f_30(v4, 0, a3, a4);
  if ((int)v5 == -1) {
    UNRECOVERED();
  }
  v6 = (__int64 *)a1->f_0;
  v7 = v6[-3];
  if ((unsigned __int8)(a1->f_19[v7] & 0x20) == 0) {
    return;
  }
  v8 = sub_7ff635744220(0, v6, 0, 0);
  if ((unsigned __int8)v8 != 0) {
    return;
  }
  v9 = *(void **)((__int64)a1 + v7 + 232);
  if (v9 == (struct_21 *)0x0) {
    return;
  }
  v10 = v9->f_0->f_30(v9, 0, 0, 0);
  if ((int)v10 == -1) {
    UNRECOVERED();
  }
  return;
}

// function at 0x811c0, read from the machine it runs on
// a way not written: code nobody can read, at 0x811f0

void sub_7ff6357011c0(struct_31 *a1, struct_97 *a2, unsigned __int64 a3, unsigned __int64 a4)
{
  __int64 *v1;
  __int64 v2;
  int *v3;
  __int64 v4;

  // in the run, nobody used what it leaves in rax or xmm0 when it comes back: it is not said here
  // the parameters after the first 2 are for the way not written: what it reads there could not be told apart
  v1 = (__int64 *)a2->f_0;
  a1->f_0 = 0;
  a1->f_8 = a2;
  v2 = v1[-3];
  v3 = (int *)(v2 + (__int64)a2);
  v4 = *(__int64 *)((__int64)v3 + 0xd8);
  if (v4 != 0) {
    if (*(int *)(v2 + (__int64)a2 + 32) != 0) {
      UNRECOVERED();
    }
    sub_7ff635700c80(v4, 0);
    v3 = (int *)((__int64)a2 + *(__int64 *)((__int64)a2->f_0 - 0x18));
  }
  if (v3[8] != 0) {
    UNRECOVERED();
  }
  a1->f_0 = 1;
  return;
}

// function at 0x82940, read from the machine it runs on

void sub_7ff635702940(_QWORD a1, _QWORD a2, _QWORD a3, _QWORD a4)
{

  // in the run, nobody used what it leaves in rax or xmm0 when it comes back: it is not said here
  (*(code *)a2)(a1, a2, a3, a4);
  return;
}

// function at 0x85620, read from the machine it runs on
// a way not written: code nobody can read, at 0x856e0

void sub_7ff635705620(struct_32 *a1, unsigned __int64 a2, unsigned __int64 a3, unsigned __int64 a4)
{
  struct_33 *v1;
  struct_33 *v2;
  int *v3;
  int v4;
  __int64 v5;
  __int64 v6;

  // in the run, nobody used what it leaves in rax or xmm0 when it comes back: it is not said here
  // the parameters after the first 1 are for the way not written: what it reads there could not be told apart
  v1 = a1->f_10;
  if (v1 == (struct_33 *)0x0) {
    UNRECOVERED();
  }
  v1->f_21 = '.';
  a1->f_10->f_22 = ',';
  v2 = a1->f_10;
  v2->f_10 = &byte_7ff63575d780;
  v2->f_28 = &byte_7ff63575d780;
  v2->f_38 = &byte_7ff63575d780;
  v2->f_48 = &byte_7ff63575d780;
  v3 = (int *)off_7ff63575eeb0;
  v2->f_18 = 0;
  v4 = *v3;
  v2->f_30 = 0;
  v2->f_40 = 0;
  v2->f_50 = 0;
  v2->f_58 = 0;
  v2->f_5c = v4;
  a1->f_10->f_60 = v4;
  v5 = *(__int64 *)off_7ff63575eec0;
  for (v6 = 0; v6 != 11; v6++) {
    *(_BYTE *)((__int64)a1->f_10 + v6 + 100) = *(_BYTE *)(v5 + v6);
  }
  return;
}

// function at 0x85a20, read from the machine it runs on
// a way not written: code nobody can read, at 0x85ae0

void sub_7ff635705a20(struct_34 *a1, unsigned __int64 a2, unsigned __int64 a3, unsigned __int64 a4)
{
  struct_35 *v1;
  struct_35 *v2;
  int *v3;
  int v4;
  __int64 v5;
  __int64 v6;

  // in the run, nobody used what it leaves in rax or xmm0 when it comes back: it is not said here
  // the parameters after the first 1 are for the way not written: what it reads there could not be told apart
  v1 = a1->f_10;
  if (v1 == (struct_35 *)0x0) {
    UNRECOVERED();
  }
  v1->f_21 = '.';
  a1->f_10->f_22 = ',';
  v2 = a1->f_10;
  v2->f_10 = &byte_7ff63575d780;
  v2->f_28 = &byte_7ff63575d780;
  v2->f_38 = &byte_7ff63575d780;
  v2->f_48 = &byte_7ff63575d780;
  v3 = (int *)off_7ff63575eeb0;
  v2->f_18 = 0;
  v4 = *v3;
  v2->f_30 = 0;
  v2->f_40 = 0;
  v2->f_50 = 0;
  v2->f_58 = 0;
  v2->f_5c = v4;
  a1->f_10->f_60 = v4;
  v5 = *(__int64 *)off_7ff63575eec0;
  for (v6 = 0; v6 != 11; v6++) {
    *(_BYTE *)((__int64)a1->f_10 + v6 + 100) = *(_BYTE *)(v5 + v6);
  }
  return;
}

// function at 0x85e20, read from the machine it runs on
// a way not written: code nobody can read, at 0x85ee0

void sub_7ff635705e20(struct_36 *a1, unsigned __int64 a2, unsigned __int64 a3, unsigned __int64 a4)
{
  struct_37 *v1;
  int *v2;
  int v3;
  struct_37 *v4;
  __int64 v5;
  __int64 v6;

  // in the run, nobody used what it leaves in rax or xmm0 when it comes back: it is not said here
  // the parameters after the first 1 are for the way not written: what it reads there could not be told apart
  v1 = a1->f_10;
  if (v1 == (struct_37 *)0x0) {
    UNRECOVERED();
  }
  v1->f_22 = 0x2c002e;
  v1->f_28 = &byte_7ff63575d782;
  v1->f_38 = &byte_7ff63575d782;
  v1->f_48 = &byte_7ff63575d782;
  v2 = (int *)off_7ff63575eeb0;
  v1->f_10 = &byte_7ff63575d780;
  v3 = *v2;
  v1->f_18 = 0;
  v1->f_30 = 0;
  v1->f_5c = v3;
  v1->f_40 = 0;
  v1->f_50 = 0;
  v1->f_58 = 0;
  a1->f_10->f_60 = v3;
  v4 = a1->f_10;
  v5 = *(__int64 *)off_7ff63575eec0;
  for (v6 = 0; v6 != 11; v6++) {
    v4->f_64[v6] = *(char *)(v5 + v6);
  }
  return;
}

// function at 0x86220, read from the machine it runs on
// a way not written: code nobody can read, at 0x862e0

void sub_7ff635706220(struct_38 *a1, unsigned __int64 a2, unsigned __int64 a3, unsigned __int64 a4)
{
  struct_39 *v1;
  int *v2;
  int v3;
  struct_39 *v4;
  __int64 v5;
  __int64 v6;

  // in the run, nobody used what it leaves in rax or xmm0 when it comes back: it is not said here
  // the parameters after the first 1 are for the way not written: what it reads there could not be told apart
  v1 = a1->f_10;
  if (v1 == (struct_39 *)0x0) {
    UNRECOVERED();
  }
  v1->f_22 = 0x2c002e;
  v1->f_28 = &byte_7ff63575d782;
  v1->f_38 = &byte_7ff63575d782;
  v1->f_48 = &byte_7ff63575d782;
  v2 = (int *)off_7ff63575eeb0;
  v1->f_10 = &byte_7ff63575d780;
  v3 = *v2;
  v1->f_18 = 0;
  v1->f_30 = 0;
  v1->f_5c = v3;
  v1->f_40 = 0;
  v1->f_50 = 0;
  v1->f_58 = 0;
  a1->f_10->f_60 = v3;
  v4 = a1->f_10;
  v5 = *(__int64 *)off_7ff63575eec0;
  for (v6 = 0; v6 != 11; v6++) {
    v4->f_64[v6] = *(char *)(v5 + v6);
  }
  return;
}

// function at 0x86b70, read from the machine it runs on
// a way not written: code nobody can read, at 0x86e48

void sub_7ff635706b70(struct_41 *a1, unsigned __int64 a2, unsigned __int64 a3, unsigned __int64 a4)
{
  __int64 v1;
  __int64 v2;
  struct_40 *v3;
  __int64 v4;

  // in the run, nobody used what it leaves in rax or xmm0 when it comes back: it is not said here
  // the parameters after the first 1 are for the way not written: what it reads there could not be told apart
  v1 = qword_7ff63575db10;
  v2 = qword_7ff63575db18;
  v3 = a1->f_10;
  if (v3 == (struct_40 *)0x0) {
    UNRECOVERED();
  }
  v3->f_e0 = v1;
  v3->f_e8 = &byte_7ff63575d88f;
  v3->f_10 = &byte_7ff63575d7f0;
  v3->f_18 = &byte_7ff63575d7f0;
  v3->f_20 = &byte_7ff63575d7f9;
  v3->f_28 = &byte_7ff63575d7f9;
  v3->f_30 = &byte_7ff63575d802;
  v3->f_38 = &byte_7ff63575d802;
  v3->f_40 = qword_7ff63575db20;
  v3->f_48 = &byte_7ff63575d814;
  v3->f_50 = qword_7ff63575db28;
  v3->f_58 = &byte_7ff63575d823;
  v3->f_60 = qword_7ff63575db30;
  v3->f_68 = &byte_7ff63575d831;
  v3->f_70 = qword_7ff63575db38;
  v3->f_78 = &byte_7ff63575d843;
  v3->f_80 = qword_7ff63575db40;
  v3->f_88 = &byte_7ff63575d853;
  v3->f_90 = qword_7ff63575db48;
  v3->f_98 = &byte_7ff63575d860;
  v3->f_a0 = qword_7ff63575db50;
  v3->f_a8 = &byte_7ff63575d868;
  v3->f_b0 = qword_7ff63575db58;
  v3->f_b8 = &byte_7ff63575d870;
  v3->f_c0 = qword_7ff63575db60;
  v3->f_c8 = &byte_7ff63575d878;
  v3->f_d0 = qword_7ff63575db68;
  v3->f_d8 = &byte_7ff63575d889;
  v3->f_f0 = qword_7ff63575db70;
  v3->f_f8 = &byte_7ff63575d89e;
  v3->f_100 = qword_7ff63575db78;
  v3->f_108 = &byte_7ff63575d8aa;
  v3->f_110 = qword_7ff63575db80;
  v3->f_118 = &byte_7ff63575d8bc;
  v3->f_120 = qword_7ff63575db88;
  v3->f_128 = &byte_7ff63575d8ce;
  v4 = qword_7ff63575db90;
  v3->f_180 = &byte_7ff63575d8f6;
  v3->f_140 = v2;
  v3->f_148 = &byte_7ff63575d88f;
  v3->f_130 = v4;
  v3->f_138 = &byte_7ff63575d8d6;
  v3->f_150 = qword_7ff63575db98;
  v3->f_158 = &byte_7ff63575d8e2;
  v3->f_160 = qword_7ff63575dba0;
  v3->f_168 = &byte_7ff63575d8ea;
  v3->f_170 = qword_7ff63575dba8;
  v3->f_178 = &byte_7ff63575d8f2;
  return;
}

// function at 0x86f20, read from the machine it runs on

void sub_7ff635706f20(struct_41 *a1, _QWORD a2, _QWORD a3, _QWORD a4)
{
  __int64 v1;

  // how many arguments the function at 0x7ff635706b70 takes could not be read: it is given what the registers hold
  a1->f_10 = (struct_40 *)a2;
  a1->f_8 = (unsigned int)(a3 != 0);
  a1->f_0 = &byte_7ff635766c90;
  v1 = sub_7ff63572ecf0();
  a1->f_20 = v1;
  sub_7ff635706b70(a1, 0, a3, a4);
  return;
}

// function at 0x87320, read from the machine it runs on
// a way not written: code nobody can read, at 0x875f8

void sub_7ff635707320(struct_43 *a1, unsigned __int64 a2, unsigned __int64 a3, unsigned __int64 a4)
{
  __int64 v1;
  __int64 v2;
  struct_42 *v3;
  __int64 v4;

  // in the run, nobody used what it leaves in rax or xmm0 when it comes back: it is not said here
  // the parameters after the first 1 are for the way not written: what it reads there could not be told apart
  v1 = qword_7ff63575dbb0;
  v2 = qword_7ff63575dbb8;
  v3 = a1->f_10;
  if (v3 == (struct_42 *)0x0) {
    UNRECOVERED();
  }
  v3->f_e0 = v1;
  v3->f_e8 = &byte_7ff63575da38;
  v3->f_10 = &byte_7ff63575d8fa;
  v3->f_18 = &byte_7ff63575d8fa;
  v3->f_20 = &byte_7ff63575d90c;
  v3->f_28 = &byte_7ff63575d90c;
  v3->f_30 = &byte_7ff63575d91e;
  v3->f_38 = &byte_7ff63575d91e;
  v3->f_40 = qword_7ff63575dbc0;
  v3->f_48 = &byte_7ff63575d942;
  v3->f_50 = qword_7ff63575dbc8;
  v3->f_58 = &byte_7ff63575d960;
  v3->f_60 = qword_7ff63575dbd0;
  v3->f_68 = &byte_7ff63575d97c;
  v3->f_70 = qword_7ff63575dbd8;
  v3->f_78 = &byte_7ff63575d9a0;
  v3->f_80 = qword_7ff63575dbe0;
  v3->f_88 = &byte_7ff63575d9c0;
  v3->f_90 = qword_7ff63575dbe8;
  v3->f_98 = &byte_7ff63575d9da;
  v3->f_a0 = qword_7ff63575dbf0;
  v3->f_a8 = &byte_7ff63575d9ea;
  v3->f_b0 = qword_7ff63575dbf8;
  v3->f_b8 = &byte_7ff63575d9fa;
  v3->f_c0 = qword_7ff63575dc00;
  v3->f_c8 = &byte_7ff63575da0a;
  v3->f_d0 = qword_7ff63575dc08;
  v3->f_d8 = &byte_7ff63575da2c;
  v3->f_f0 = qword_7ff63575dc10;
  v3->f_f8 = &byte_7ff63575da56;
  v3->f_100 = qword_7ff63575dc18;
  v3->f_108 = &byte_7ff63575da6e;
  v3->f_110 = qword_7ff63575dc20;
  v3->f_118 = &byte_7ff63575da92;
  v3->f_120 = qword_7ff63575dc28;
  v3->f_128 = &byte_7ff63575dab6;
  v4 = qword_7ff63575dc30;
  v3->f_180 = &byte_7ff63575db06;
  v3->f_140 = v2;
  v3->f_148 = &byte_7ff63575da38;
  v3->f_130 = v4;
  v3->f_138 = &byte_7ff63575dac6;
  v3->f_150 = qword_7ff63575dc38;
  v3->f_158 = &byte_7ff63575dade;
  v3->f_160 = qword_7ff63575dc40;
  v3->f_168 = &byte_7ff63575daee;
  v3->f_170 = qword_7ff63575dc48;
  v3->f_178 = &byte_7ff63575dafe;
  return;
}

// function at 0x876d0, read from the machine it runs on

void sub_7ff6357076d0(struct_43 *a1, _QWORD a2, _QWORD a3, _QWORD a4)
{
  __int64 v1;

  // how many arguments the function at 0x7ff635707320 takes could not be read: it is given what the registers hold
  a1->f_10 = (struct_42 *)a2;
  a1->f_8 = (unsigned int)(a3 != 0);
  a1->f_0 = &byte_7ff635766cb0;
  v1 = sub_7ff63572ecf0();
  a1->f_20 = v1;
  sub_7ff635707320(a1, 0, a3, a4);
  return;
}

// function at 0x88290, read from the machine it runs on

void sub_7ff635708290(void)
{

  return;
}

// function at 0x89380, read from the machine it runs on

void sub_7ff635709380(void)
{

  // in the run, nobody used what it leaves in rax or xmm0 when it comes back: it is not said here
  return;
}

// function at 0x893a0, read from the machine it runs on
// a way not written: code nobody can read, at 0x893bb

void sub_7ff6357093a0(_QWORD a1, _QWORD a2, unsigned __int64 a3, unsigned __int64 a4)
{

  // the parameters after the first 2 are for the way not written: what it reads there could not be told apart
  if (a2 == 0) {
    return;
  }
  UNRECOVERED();
}

// function at 0x89430, read from the machine it runs on

__int64 sub_7ff635709430(_QWORD a1)
{

  return a1;
}

// function at 0x89440, read from the machine it runs on

void sub_7ff635709440(struct_44 *a1, _QWORD a2, _QWORD a3, _QWORD a4)
{
  __int64 v1;

  // how many arguments the function at 0x7ff6357093a0 takes could not be read: it is given what the registers hold
  v1 = a1->f_0;
  sub_7ff6357093a0(a1, v1, a1->f_10 - v1 >> 3, a4);
  sub_7ff635709380();
  return;
}

// function at 0x89a20, read from the machine it runs on
// a way not written: code nobody can read, at 0x1d540
// a way not written: it goes where nobody can say, at 0x1d536
// a way not written: it came back in the run, and never does here
// UNRECOVERED
// function at 0x89ef0, read from the machine it runs on

void sub_7ff635709ef0(struct_45 *a1)
{

  a1->f_0 = 0;
  a1->f_8 = 0;
  return;
}

// function at 0x91970, read from the machine it runs on
// a way not written: code nobody can read, at 0x1d540
// a way not written: it goes where nobody can say, at 0x1d536

__int64 sub_7ff635711970(__int64 a1, _QWORD a2, unsigned int a3, unsigned __int64 a4)
{
  __int64 v1;

  // the parameters after the first 3 are for the way not written: what it reads there could not be told apart
  v1 = sub_7ff6356a6750(a1 + 80);
  if ((unsigned __int8)v1 != 0) {
    return 0;
  }
  if ((a3 & 0x7d) < 125) {
    UNRECOVERED();
  }
  UNRECOVERED();
}

// function at 0x91db0, read from the machine it runs on
// a way not written: code nobody can read, at 0x91dce

__int64 sub_7ff635711db0(__int64 a1, unsigned __int64 a2, unsigned __int64 a3, unsigned __int64 a4)
{
  __int64 v1;

  // the parameters after the first 1 are for the way not written: what it reads there could not be told apart
  v1 = sub_7ff6356a6750(a1 + 80);
  if ((unsigned __int8)v1 == 0) {
    return 0;
  }
  UNRECOVERED();
}

// function at 0x932e0, read from the machine it runs on

void sub_7ff6357132e0(struct_46 *a1, _QWORD a2)
{
  void **v1;
  __int64 *v2;
  __int64 v3;

  // in the run, nobody used what it leaves in rax or xmm0 when it comes back: it is not said here
  a1->f_0 = (void *)(qword_7ff63575f660 + 16);
  v1 = (void **)&a1->f_38;
  a1->f_8 = 0;
  a1->f_10 = 0;
  a1->f_18 = 0;
  a1->f_20 = 0;
  a1->f_28 = 0;
  a1->f_30 = 0;
  std_locale_locale(v1, a2);
  a1->f_40 = 0;
  a1->f_0 = &byte_7ff635766f30;
  a1->f_48 = 0;
  sub_7ff635709ef0((__int64 *)((__int64)a1 + 0x50));
  a1->f_98 = 0;
  v2 = (__int64 *)off_7ff63575f1c0;
  a1->f_70 = 0;
  a1->f_78 = 4096;
  a1->f_80 = 0;
  a1->f_b0 = 0;
  a1->f_60 = 0;
  a1->f_68 = 0;
  a1->f_88 = 0;
  a1->f_90 = 0;
  a1->f_a0 = 0;
  a1->f_a8 = 0;
  a1->f_b8 = 0;
  a1->f_c0 = 0;
  v3 = std_locale_id__M_id(v2);
  a1->f_a0 = *(__int64 *)((__int64)*(void **)((__int64)*v1 + 8) + v3 * 8);
  return;
}

// function at 0x9ba40, read from the machine it runs on
// a way not written: code nobody can read, at 0x9bfb0
// a way not written: code nobody can read, at 0x9bad0
// a way not written: code nobody can read, at 0x9baf0

void sub_7ff63571ba40(a1, a2, a3, a4)
struct_48 *a1;
_QWORD a2;
__int64 a3;
__int64 a4;

{
  __int64 v1;
  int *v2;
  __int64 v3;
  struct_24 *v4;
  __int64 v5;
  __int64 *v6;
  __int64 v7;
  __int64 v8;
  struct_24 *v9;
  __int64 v10;

  // in the run, nobody used what it leaves in rax or xmm0 when it comes back: it is not said here
  if (*(__int64 *)((__int64)a1 + *(__int64 *)((__int64)a1->f_0 - 0x18) + 232) == 0) {
    return;
  }
  v1 = *(__int64 *)((__int64)a1->f_0 - 0x18);
  v2 = (int *)(v1 + (__int64)a1);
  v3 = *(__int64 *)((__int64)v2 + 0xd8);
  if (v3 != 0) {
    if (*(int *)(v1 + (__int64)a1 + 32) != 0) {
      UNRECOVERED();
    }
    sub_7ff63571ba40(v3, 0);
    v2 = (int *)((__int64)a1 + *(__int64 *)((__int64)a1->f_0 - 0x18));
    a3 = 0;
    a4 = 0;
  }
  if (v2[8] != 0) {
    UNRECOVERED();
  }
  v4 = *(void **)((__int64)a1 + *(__int64 *)((__int64)a1->f_0 - 0x18) + 232);
  v5 = v4->f_0->f_30(v4, 0, a3, a4);
  if ((int)v5 == -1) {
    UNRECOVERED();
  }
  v6 = (__int64 *)a1->f_0;
  v7 = v6[-3];
  if ((unsigned __int8)(a1->f_19[v7] & 0x20) == 0) {
    return;
  }
  v8 = sub_7ff635744220(0, v6, 0, 0);
  if ((unsigned __int8)v8 != 0) {
    return;
  }
  v9 = *(void **)((__int64)a1 + v7 + 232);
  if (v9 == (struct_24 *)0x0) {
    return;
  }
  v10 = v9->f_0->f_30(v9, 0, 0, 0);
  if ((int)v10 == -1) {
    UNRECOVERED();
  }
  return;
}

// function at 0x9bf80, read from the machine it runs on
// a way not written: code nobody can read, at 0x9bfb0

void sub_7ff63571bf80(struct_50 *a1, unsigned __int8 *a2, unsigned __int64 a3, unsigned __int64 a4)
{
  __int64 *v1;
  __int64 v2;
  int *v3;
  __int64 v4;

  // in the run, nobody used what it leaves in rax or xmm0 when it comes back: it is not said here
  // the parameters after the first 2 are for the way not written: what it reads there could not be told apart
  v1 = (__int64 *)*(void **)a2;
  a1->f_0 = 0;
  a1->f_8 = (void **)a2;
  v2 = v1[-3];
  v3 = (int *)(a2 + v2);
  v4 = *(__int64 *)((__int64)v3 + 0xd8);
  if (v4 != 0) {
    if (*(int *)(a2 + v2 + 32) != 0) {
      UNRECOVERED();
    }
    sub_7ff63571ba40(v4, 0);
    v3 = (int *)(a2 + *(__int64 *)((__int64)*(void **)a2 - 0x18));
  }
  if (v3[8] != 0) {
    UNRECOVERED();
  }
  a1->f_0 = 1;
  return;
}

// function at 0x9e480, read from the machine it runs on
// a way not written: code nobody can read, at 0x9e53e

void sub_7ff63571e480(struct_51 *a1, _QWORD a2, unsigned int a3, unsigned __int64 a4)
{
  __int64 *v1;
  __int64 *v2;
  __int64 v3;
  __int64 v4;
  unsigned __int8 *v5;

  // how many arguments the function at 0x7ff635711970 takes could not be read: it is given what the registers hold
  // how many arguments the function at 0x7ff63573f750 takes could not be read: it is given what the registers hold
  // the parameters after the first 3 are for the way not written: what it reads there could not be told apart
  v1 = (__int64 *)&a1->f_d8;
  std_ios_base_ios_base(v1);
  a1->f_0 = &byte_7ff635760708;
  a1->f_1b8 = 0;
  a1->f_1b0 = 0;
  *v1 = (__int64)&byte_7ff635760730;
  a1->f_8 = 0;
  a1->f_1c0 = 0;
  a1->f_1c8 = 0;
  a1->f_1d0 = 0;
  a1->f_1d8 = 0;
  std_basic_ios_init_bf580(v1, 0);
  v2 = (__int64 *)((__int64)a1 + 0x10);
  a1->f_0 = &byte_7ff635767208;
  *v1 = (__int64)&byte_7ff635767230;
  sub_7ff6357132e0(v2, 0);
  std_basic_ios_init_bf580(v1, v2);
  v3 = sub_7ff635711970(v2, a2, a3 | 8, 0);
  v4 = *(__int64 *)((__int64)a1->f_0 - 0x18);
  if (v3 != 0) {
    UNRECOVERED();
  }
  v5 = (_BYTE *)(v4 + (__int64)a1);
  sub_7ff63573f750(v5,*(int *)(v5 + 32) | 4,(unsigned __int64)(a3 | 8), 0);
  return;
}

// function at 0xabe20, read from the machine it runs on

void sub_7ff63572be20(struct_52 *a1, _QWORD a2, _QWORD a3, _QWORD a4)
{
  __int64 v1;

  // in the run, nobody used what it leaves in rax or xmm0 when it comes back: it is not said here
  // how many arguments the function at 0x7ff63572ed00 takes could not be read: it is given what the registers hold
  a1->f_8 = (unsigned int)(a2 != 0);
  a1->f_0 = &byte_7ff635768380;
  v1 = sub_7ff63572ed00(a1, a2, a3, a4);
  a1->f_10 = v1;
  a1->f_18 = 0;
  sub_7ff63572bd20(a1, 0, 0, 0);
  return;
}

// function at 0xabf70, read from the machine it runs on
// a way not written: code nobody can read, at 0xabfc0
// a way not written: code nobody can read, at 0xabf83

void sub_7ff63572bf70(unsigned __int64 a1, unsigned __int64 a2, unsigned __int64 a3, unsigned __int64 a4)
{

  // in the run, nobody used what it leaves in rax or xmm0 when it comes back: it is not said here
  // the parameters after the first 0 are for the way not written: what it reads there could not be told apart
  if (*(int *)off_7ff63575ed60 == 0) {
    UNRECOVERED();
  }
  sub_7ff6356912f0(qword_7ff63575f060, sub_7ff63572c000);
  if (*(__int64 *)off_7ff63575f030 == 0) {
    UNRECOVERED();
  }
  return;
}

// function at 0xac000, read from the machine it runs on
// a way not written: code nobody can read, at 0xac013

void sub_7ff63572c000(unsigned __int64 a1, unsigned __int64 a2, unsigned __int64 a3, unsigned __int64 a4)
{
  __int64 *v1;
  __int64 *v2;

  // the parameters after the first 0 are for the way not written: what it reads there could not be told apart
  v1 = (__int64 *)off_7ff63575f030;
  if (*v1 != 0) {
    UNRECOVERED();
  }
  sub_7ff63572dc90(&byte_7ff6357564e0, 2);
  v2 = (__int64 *)off_7ff63575f070;
  *v1 = (__int64)&byte_7ff6357564e0;
  *v2 = (__int64)&byte_7ff6357564e0;
  sub_7ff63572f060(&off_7ff635757220,&byte_7ff6357564e0);
  return;
}

// function at 0xac090, read from the machine it runs on
// a way not written: code nobody can read, at 0xac5df
// a way not written: code nobody can read, at 0xac59c
// a way not written: code nobody can read, at 0xac551
// a way not written: code nobody can read, at 0xac506
// a way not written: code nobody can read, at 0xac4b9
// a way not written: code nobody can read, at 0xac44c
// a way not written: code nobody can read, at 0xac3e7
// a way not written: code nobody can read, at 0xac38e
// a way not written: code nobody can read, at 0xac324
// a way not written: code nobody can read, at 0xac2e0
// a way not written: code nobody can read, at 0xac294
// a way not written: code nobody can read, at 0xac248
// a way not written: code nobody can read, at 0xac207
// a way not written: code nobody can read, at 0xac1ab
// a way not written: code nobody can read, at 0xac147
// a way not written: code nobody can read, at 0xac0f8

void sub_7ff63572c090(struct_55 *a1, struct_53 *a2, _QWORD a3, _QWORD a4)
{
  __int64 v1;
  __int64 v2;
  __int64 v3;
  int *v4;
  unsigned int v5;
  __int64 *v6;
  __int64 *v7;
  __int64 v8;
  __int64 v9;
  int v10;
  __int64 *v11;
  __int64 v12;
  __int64 *v13;
  __int64 v14;
  __int64 *v15;
  __int64 v16;
  __int64 *v17;
  __int64 v18;
  __int64 *v19;
  __int64 v20;
  __int64 *v21;
  __int64 v22;
  __int64 *v23;
  __int64 v24;
  __int64 v25;
  __int64 v26;
  __int64 v27;
  __int64 *v28;
  __int64 *v29;
  __int64 v30;
  __int64 v31;
  int v32;
  __int64 *v33;
  __int64 v34;
  __int64 *v35;
  __int64 v36;
  unsigned int v37;
  __int64 *v38;
  __int64 v39;
  unsigned int v40;
  __int64 *v41;
  __int64 v42;
  int v43;
  __int64 *v44;
  __int64 v45;
  int v46;
  __int64 *v47;
  __int64 v48;
  __int64 *v49;
  __int64 v50;
  __int64 *v51;
  __int64 *v52;
  __int64 v53;
  __int64 *v54;
  __int64 *v55;
  __int64 v56;
  __int64 *v57;
  __int64 *v58;
  __int64 v59;
  __int64 *v60;
  __int64 *v61;
  __int64 v62;
  __int64 *v63;
  __int64 *v64;
  __int64 v65;
  __int64 *v66;
  __int64 *v67;
  __int64 v68;

  // in the run, nobody used what it leaves in rax or xmm0 when it comes back: it is not said here
  // how many arguments the function at 0x7ff635705620 takes could not be read: it is given what the registers hold
  // how many arguments the function at 0x7ff635705a20 takes could not be read: it is given what the registers hold
  // how many arguments the function at 0x7ff635705e20 takes could not be read: it is given what the registers hold
  // how many arguments the function at 0x7ff635706220 takes could not be read: it is given what the registers hold
  // how many arguments the function at 0x7ff63572ed00 takes could not be read: it is given what the registers hold
  // how many arguments the function at 0x7ff63573e9c0 takes could not be read: it is given what the registers hold
  // how many arguments the function at 0x7ff63573edc0 takes could not be read: it is given what the registers hold
  v1 = a2->f_0;
  v2 = (__int64)a2->f_8;
  unk_7ff635757f28 = 1;
  v3 = a2->f_10;
  (*(__int64 *)&off_7ff635757f20) = qword_7ff63575f840 + 16;
  qword_7ff635757f30 = v1;
  sub_7ff63573e9c0(&off_7ff635757f20, 0, a3, a4);
  v4 = (int *)off_7ff63575ed60;
  v5 = (unsigned int)*v4;
  if (v5 == 0) {
    UNRECOVERED();
  }
  _InterlockedExchangeAdd((int *)&unk_7ff635757f28, 1);
  v6 = (__int64 *)off_7ff63575f290;
  v7 = (__int64 *)a1->f_8;
  v8 = std_locale_id__M_id(v6);
  v7[v8] = (__int64)&off_7ff635757f20;
  unk_7ff635758048 = 1;
  (*(__int64 *)&off_7ff635758040) = qword_7ff63575f7d0 + 16;
  v9 = sub_7ff63572ed00(v6, 0, 0,(unsigned __int64)v5);
  v10 = *v4;
  qword_7ff635758050 = v9;
  if (v10 == 0) {
    UNRECOVERED();
  }
  _InterlockedExchangeAdd((int *)&unk_7ff635758048, 1);
  v11 = (__int64 *)a1->f_8;
  v12 = std_locale_id__M_id((__int64 *)off_7ff63575f1e0);
  v11[v12] = (__int64)&off_7ff635758040;
  qword_7ff635757fd0 = v2;
  unk_7ff635757fc8 = 1;
  (*(__int64 *)&off_7ff635757fc0) = qword_7ff63575f530 + 16;
  sub_7ff635705620(&off_7ff635757fc0, 0, 0, 0);
  if (*v4 == 0) {
    UNRECOVERED();
  }
  _InterlockedExchangeAdd((int *)&unk_7ff635757fc8, 1);
  v13 = (__int64 *)a1->f_8;
  v14 = std_locale_id__M_id((__int64 *)off_7ff63575eed0);
  v13[v14] = (__int64)&off_7ff635757fc0;
  qword_7ff635757ff0 = v3;
  unk_7ff635757fe8 = 1;
  (*(__int64 *)&off_7ff635757fe0) = qword_7ff63575f540 + 16;
  sub_7ff635705a20(&off_7ff635757fe0, 0, 0, 0);
  if (*v4 == 0) {
    UNRECOVERED();
  }
  _InterlockedExchangeAdd((int *)&unk_7ff635757fe8, 1);
  v15 = (__int64 *)a1->f_8;
  v16 = std_locale_id__M_id((__int64 *)off_7ff63575eee0);
  v15[v16] = (__int64)&off_7ff635757fe0;
  unk_7ff635757f88 = 1;
  (*(__int64 *)&off_7ff635757f80) = qword_7ff63575f8d0 + 16;
  if (*v4 == 0) {
    UNRECOVERED();
  }
  _InterlockedExchangeAdd((int *)&unk_7ff635757f88, 1);
  v17 = (__int64 *)a1->f_8;
  v18 = std_locale_id__M_id((__int64 *)off_7ff63575f300);
  v17[v18] = (__int64)&off_7ff635757f80;
  unk_7ff635757fa8 = 1;
  (*(__int64 *)&off_7ff635757fa0) = qword_7ff63575f8f0 + 16;
  if (*v4 == 0) {
    UNRECOVERED();
  }
  _InterlockedExchangeAdd((int *)&unk_7ff635757fa8, 1);
  v19 = (__int64 *)a1->f_8;
  v20 = std_locale_id__M_id((__int64 *)off_7ff63575f320);
  v19[v20] = (__int64)&off_7ff635757fa0;
  unk_7ff635757f68 = 1;
  (*(__int64 *)&off_7ff635757f60) = qword_7ff63575f860 + 16;
  if (*v4 == 0) {
    UNRECOVERED();
  }
  _InterlockedExchangeAdd((int *)&unk_7ff635757f68, 1);
  v21 = (__int64 *)a1->f_8;
  v22 = std_locale_id__M_id((__int64 *)off_7ff63575f2b0);
  v21[v22] = (__int64)&off_7ff635757f60;
  sub_7ff63573e690(&off_7ff635757ee0, 1, 0, 0);
  if (*v4 == 0) {
    UNRECOVERED();
  }
  _InterlockedExchangeAdd((int *)&unk_7ff635757ee8, 1);
  v23 = (__int64 *)a1->f_8;
  v24 = std_locale_id__M_id((__int64 *)off_7ff63575f270);
  v23[v24] = (__int64)&off_7ff635757ee0;
  v25 = (__int64)a2->f_28;
  v26 = (__int64)a2->f_18;
  v27 = a2->f_20;
  unk_7ff635757f48 = 1;
  qword_7ff635757f50 = v26;
  (*(__int64 *)&off_7ff635757f40) = qword_7ff63575f850 + 16;
  sub_7ff63573edc0(&off_7ff635757f40, 0, 0, 0);
  if (*v4 == 0) {
    UNRECOVERED();
  }
  _InterlockedExchangeAdd((int *)&unk_7ff635757f48, 1);
  v28 = (__int64 *)a1->f_8;
  v29 = (__int64 *)off_7ff63575f2a0;
  v30 = std_locale_id__M_id(v29);
  v28[v30] = (__int64)&off_7ff635757f40;
  unk_7ff635758068 = 1;
  (*(__int64 *)&off_7ff635758060) = qword_7ff63575f7e0 + 16;
  v31 = sub_7ff63572ed00(v29, v28, 0, 0);
  v32 = *v4;
  qword_7ff635758070 = v31;
  if (v32 == 0) {
    UNRECOVERED();
  }
  _InterlockedExchangeAdd((int *)&unk_7ff635758068, 1);
  v33 = (__int64 *)a1->f_8;
  v34 = std_locale_id__M_id((__int64 *)off_7ff63575f1f0);
  v33[v34] = (__int64)&off_7ff635758060;
  qword_7ff635758010 = v27;
  unk_7ff635758008 = 1;
  (*(__int64 *)&off_7ff635758000) = qword_7ff63575f550 + 16;
  sub_7ff635705e20(&off_7ff635758000, 0, 0, 0);
  if (*v4 == 0) {
    UNRECOVERED();
  }
  _InterlockedExchangeAdd((int *)&unk_7ff635758008, 1);
  v35 = (__int64 *)a1->f_8;
  v36 = std_locale_id__M_id((__int64 *)off_7ff63575eef0);
  v35[v36] = (__int64)&off_7ff635758000;
  unk_7ff635758028 = 1;
  (*(__int64 *)&off_7ff635758020) = qword_7ff63575f560 + 16;
  qword_7ff635758030 = v25;
  sub_7ff635706220(&off_7ff635758020, 0, 0, 0);
  v37 = (unsigned int)*v4;
  if (v37 == 0) {
    UNRECOVERED();
  }
  _InterlockedExchangeAdd((int *)&unk_7ff635758028, 1);
  v38 = (__int64 *)a1->f_8;
  v39 = std_locale_id__M_id((__int64 *)off_7ff63575ef00);
  v40 = (unsigned int)*v4;
  v38[v39] = (__int64)&off_7ff635758020;
  unk_7ff635757f98 = 1;
  (*(__int64 *)&off_7ff635757f90) = qword_7ff63575f8e0 + 16;
  if (v40 == 0) {
    UNRECOVERED();
  }
  _InterlockedExchangeAdd((int *)&unk_7ff635757f98, 1);
  v41 = (__int64 *)a1->f_8;
  v42 = std_locale_id__M_id((__int64 *)off_7ff63575f310);
  v43 = *v4;
  v41[v42] = (__int64)&off_7ff635757f90;
  unk_7ff635757fb8 = 1;
  (*(__int64 *)&off_7ff635757fb0) = qword_7ff63575f900 + 16;
  if (v43 == 0) {
    UNRECOVERED();
  }
  _InterlockedExchangeAdd((int *)&unk_7ff635757fb8, 1);
  v44 = (__int64 *)a1->f_8;
  v45 = std_locale_id__M_id((__int64 *)off_7ff63575f330);
  v46 = *v4;
  v44[v45] = (__int64)&off_7ff635757fb0;
  unk_7ff635757f78 = 1;
  (*(__int64 *)&off_7ff635757f70) = qword_7ff63575f870 + 16;
  if (v46 == 0) {
    UNRECOVERED();
  }
  _InterlockedExchangeAdd((int *)&unk_7ff635757f78, 1);
  v47 = (__int64 *)a1->f_8;
  v48 = std_locale_id__M_id((__int64 *)off_7ff63575f2c0);
  v47[v48] = (__int64)&off_7ff635757f70;
  sub_7ff63573e850(&off_7ff635757f00, 1,(unsigned __int64)v40,(unsigned __int64)v37);
  if (*v4 == 0) {
    UNRECOVERED();
  }
  _InterlockedExchangeAdd((int *)&unk_7ff635757f08, 1);
  v49 = (__int64 *)a1->f_8;
  v50 = std_locale_id__M_id((__int64 *)off_7ff63575f280);
  v51 = (__int64 *)off_7ff63575f290;
  v49[v50] = (__int64)&off_7ff635757f00;
  v52 = (__int64 *)a1->f_18;
  v53 = std_locale_id__M_id(v51);
  v54 = (__int64 *)off_7ff63575eed0;
  v52[v53] = v1;
  v55 = (__int64 *)a1->f_18;
  v56 = std_locale_id__M_id(v54);
  v57 = (__int64 *)off_7ff63575eee0;
  v55[v56] = v2;
  v58 = (__int64 *)a1->f_18;
  v59 = std_locale_id__M_id(v57);
  v60 = (__int64 *)off_7ff63575f2a0;
  v58[v59] = v3;
  v61 = (__int64 *)a1->f_18;
  v62 = std_locale_id__M_id(v60);
  v63 = (__int64 *)off_7ff63575eef0;
  v61[v62] = v26;
  v64 = (__int64 *)a1->f_18;
  v65 = std_locale_id__M_id(v63);
  v66 = (__int64 *)off_7ff63575ef00;
  v67 = (__int64 *)a1->f_18;
  v64[v65] = v27;
  v68 = std_locale_id__M_id(v66);
  v67[v68] = v25;
  return;
}

// function at 0xad280, read from the machine it runs on
// a way not written: code nobody can read, at 0xad53c
// a way not written: code nobody can read, at 0xad40c
// a way not written: code nobody can read, at 0xad3f3
// a way not written: code nobody can read, at 0xad2c0
// a way not written: code nobody can read, at 0xad68b

void sub_7ff63572d280(struct_55 *a1, __int64 *a2, struct_54 *a3, unsigned __int64 a4)
{
  unsigned __int64 v1;
  int v2;
  void **v3;
  __int64 v4;
  __int64 *v5;
  unsigned __int64 v6;

  // in the run, nobody used what it leaves in rax or xmm0 when it comes back: it is not said here
  // the parameters after the first 3 are for the way not written: what it reads there could not be told apart
  if (a3 == (struct_54 *)0x0) {
    return;
  }
  v1 = (unsigned __int64)*a2;
  if (v1 == 0) {
    if (*(int *)off_7ff63575ed60 == 0) {
      UNRECOVERED();
    }
    v2 = _InterlockedExchangeAdd((int *)&unk_7ff6357581b0, 1);
    _InterlockedCompareExchange64((__int64 *)a2,(__int64)(v2 + 1), v1);
    v1 = *a2;
  }
  if ((unsigned __int64)a1->f_10 - 1 < v1 - 1) {
    UNRECOVERED();
  }
  if (*(int *)off_7ff63575ed60 == 0) {
    UNRECOVERED();
  }
  _InterlockedExchangeAdd((int *)&a3->f_8, 1);
  v3 = a1->f_8;
  if (v3[v1 - 1] != (void *)0x0) {
    UNRECOVERED();
  }
  v4 = a1->f_10;
  v3[v1 - 1] = (void *)a3;
  if (v4 == 0) {
    return;
  }
  v5 = (__int64 *)a1->f_18;
  v6 = 0;
  while (v5[v6] == 0) {
    v6++;
    if (v6 >= (unsigned __int64)a1->f_10) {
      return;
    }
  }
  UNRECOVERED();
}

// function at 0xadc90, read from the machine it runs on

void sub_7ff63572dc90(struct_55 *a1, int a2)
{
  unsigned __int16 *v1;
  __int64 *v2;
  __int64 v3;
  __int64 v4;
  __int64 v5;
  __int64 v6;
  __int64 v7;
  __int64 v8;
  __int64 v9;
  __int64 *v10;
  __int64 v11;
  __int64 *v12;
  __int64 *v13;
  __int64 v14;
  __int64 *v15;
  __int64 *v16;
  __int64 v17;
  __int64 *v18;
  __int64 *v19;
  __int64 v20;
  __int64 *v21;
  __int64 *v22;
  __int64 v23;
  __int64 *v24;
  __int64 *v25;
  __int64 v26;
  __int64 *v27;
  __int64 *v28;
  __int64 v29;
  __int64 *v30;
  __int64 *v31;
  __int64 v32;
  __int64 var_A8 [21];

  // in the run, nobody used what it leaves in rax or xmm0 when it comes back: it is not said here
  // how many arguments the function at 0x7ff63572d280 takes could not be read: it is given what the registers hold
  // how many arguments the function at 0x7ff63572ed00 takes could not be read: it is given what the registers hold
  // how many arguments the function at 0x7ff635730300 takes could not be read: it is given what the registers hold
  // how many arguments the function at 0x7ff635730700 takes could not be read: it is given what the registers hold
  // how many arguments the function at 0x7ff635730b00 takes could not be read: it is given what the registers hold
  // how many arguments the function at 0x7ff635730f00 takes could not be read: it is given what the registers hold
  // how many arguments the function at 0x7ff63573ae80 takes could not be read: it is given what the registers hold
  // how many arguments the function at 0x7ff63573b280 takes could not be read: it is given what the registers hold
  qword_7ff635757268 = 0;
  qword_7ff635757248 = 0;
  qword_7ff635757250 = 0;
  qword_7ff635757258 = 0;
  qword_7ff635757260 = 0;
  a1->f_0 = a2;
  a1->f_10 = 48;
  memset((__int64)&off_7ff635757480, 0, 384);
  a1->f_8 = (void **)&off_7ff635757480;
  a1->f_18 = (void **)&byte_7ff635757280;
  memset((__int64)&byte_7ff635757280, 0, 384);
  a1->f_20 = &off_7ff635757240;
  (*(__int64 *)&off_7ff635757240) = (__int64)&byte_7ff635756cf0;
  v1 = sub_7ff63572ecf0();
  (*(_WORD *)&byte_7ff635756cf0) = *v1;
  std_ctype_ctype(&off_7ff635756d00, 0, 0, 1);
  sub_7ff63572d280(a1, qword_7ff63575f010,&off_7ff635756d00, 1);
  sub_7ff63573baf0(&off_7ff635757400, 1,&off_7ff635756d00, 1);
  sub_7ff63572d280(a1,(*(__int64 *)&off_7ff63575f1c0),&off_7ff635757400, 0);
  word_7ff635756648 = 0;
  dword_7ff635756608 = 1;
  (*(__int64 *)&off_7ff635756600) = qword_7ff63575f6b0 + 16;
  qword_7ff635756610 = 0;
  qword_7ff635756618 = 0;
  (*(__int64 *)&off_7ff635756360) = qword_7ff63575f480 + 16;
  byte_7ff635756620 = 0;
  qword_7ff635756628 = 0;
  qword_7ff635756630 = 0;
  qword_7ff635756638 = 0;
  qword_7ff635756640 = 0;
  byte_7ff635756688 = 0;
  dword_7ff635756368 = 1;
  qword_7ff635756370 = (__int64)&off_7ff635756600;
  sub_7ff63573ae80(&off_7ff635756360, 0,&off_7ff635757400, 0);
  v2 = (__int64 *)off_7ff63575f100;
  sub_7ff63572d280(a1, v2,&off_7ff635756360, 0);
  dword_7ff635757618 = 1;
  (*(__int64 *)&off_7ff635757610) = qword_7ff63575f7f0 + 16;
  sub_7ff63572d280(a1, qword_7ff63575f200,&off_7ff635757610, 0);
  v3 = qword_7ff63575f220;
  dword_7ff635757638 = 1;
  (*(__int64 *)&off_7ff635757630) = qword_7ff63575f810 + 16;
  sub_7ff63572d280(a1, v3,&off_7ff635757630, 0);
  dword_7ff635757448 = 1;
  (*(__int64 *)&off_7ff635757440) = qword_7ff63575f460 + 16;
  v4 = sub_7ff63572ed00(0, v3,&off_7ff635757630, 0);
  qword_7ff635757450 = v4;
  sub_7ff63572d280(a1, qword_7ff63575f0c0,&off_7ff635757440, 0);
  word_7ff635756ae1 = 0;
  dword_7ff635756ac8 = 1;
  (*(__int64 *)&off_7ff635756ac0) = qword_7ff63575f700 + 16;
  qword_7ff635756ad0 = 0;
  qword_7ff635756ad8 = 0;
  byte_7ff635756ae0 = 0;
  qword_7ff635756ae8 = 0;
  qword_7ff635756af0 = 0;
  qword_7ff635756af8 = 0;
  qword_7ff635756b00 = 0;
  qword_7ff635756b08 = 0;
  qword_7ff635756b10 = 0;
  dword_7ff635756b18 = 0;
  qword_7ff635756b1c = 0;
  byte_7ff635756b2f = 0;
  dword_7ff635756528 = 1;
  (*(__int64 *)&off_7ff635756520) = qword_7ff63575f420 + 16;
  qword_7ff635756530 = (__int64)&off_7ff635756ac0;
  sub_7ff635730300(&off_7ff635756520, 0, 0, 0);
  sub_7ff63572d280(a1, qword_7ff63575f080,&off_7ff635756520, 0);
  dword_7ff635756b48 = 1;
  byte_7ff635756b60 = 0;
  (*(__int64 *)&off_7ff635756b40) = qword_7ff63575f710 + 16;
  word_7ff635756b61 = 0;
  qword_7ff635756b50 = 0;
  qword_7ff635756b58 = 0;
  (*(__int64 *)&off_7ff635756540) = qword_7ff63575f430 + 16;
  qword_7ff635756b68 = 0;
  qword_7ff635756b70 = 0;
  qword_7ff635756b78 = 0;
  qword_7ff635756b80 = 0;
  qword_7ff635756b88 = 0;
  qword_7ff635756b90 = 0;
  dword_7ff635756b98 = 0;
  qword_7ff635756b9c = 0;
  byte_7ff635756baf = 0;
  dword_7ff635756548 = 1;
  qword_7ff635756550 = (__int64)&off_7ff635756b40;
  sub_7ff635730700(&off_7ff635756540, 0, 0, 0);
  sub_7ff63572d280(a1, qword_7ff63575f090,&off_7ff635756540, 0);
  dword_7ff635756408 = 1;
  (*(__int64 *)&off_7ff635756400) = qword_7ff63575f4c0 + 16;
  sub_7ff63572d280(a1, qword_7ff63575f140,&off_7ff635756400, 0);
  dword_7ff635756428 = 1;
  (*(__int64 *)&off_7ff635756420) = qword_7ff63575f4e0 + 16;
  sub_7ff63572d280(a1, qword_7ff63575f160,&off_7ff635756420, 0);
  dword_7ff635756788 = 1;
  byte_7ff635756908 = 0;
  (*(__int64 *)&off_7ff635756780) = qword_7ff63575f6e0 + 16;
  qword_7ff635756900 = 0;
  qword_7ff635756790 = 0;
  qword_7ff635756798 = 0;
  qword_7ff6357567a0 = 0;
  qword_7ff6357567a8 = 0;
  qword_7ff6357567b0 = 0;
  qword_7ff6357567b8 = 0;
  qword_7ff6357567c0 = 0;
  qword_7ff6357567c8 = 0;
  qword_7ff6357567d0 = 0;
  qword_7ff6357567d8 = 0;
  qword_7ff6357567e0 = 0;
  qword_7ff6357567e8 = 0;
  qword_7ff6357567f0 = 0;
  qword_7ff6357567f8 = 0;
  qword_7ff635756800 = 0;
  qword_7ff635756808 = 0;
  qword_7ff635756810 = 0;
  qword_7ff635756818 = 0;
  qword_7ff635756820 = 0;
  qword_7ff635756828 = 0;
  qword_7ff635756830 = 0;
  qword_7ff635756838 = 0;
  qword_7ff635756840 = 0;
  qword_7ff635756848 = 0;
  qword_7ff635756850 = 0;
  qword_7ff635756858 = 0;
  qword_7ff635756860 = 0;
  qword_7ff635756868 = 0;
  qword_7ff635756870 = 0;
  qword_7ff635756878 = 0;
  qword_7ff635756880 = 0;
  qword_7ff635756888 = 0;
  qword_7ff635756890 = 0;
  qword_7ff635756898 = 0;
  qword_7ff6357568a0 = 0;
  qword_7ff6357568a8 = 0;
  qword_7ff6357568b0 = 0;
  qword_7ff6357568b8 = 0;
  qword_7ff6357568c0 = 0;
  qword_7ff6357568c8 = 0;
  qword_7ff6357568d0 = 0;
  qword_7ff6357568d8 = 0;
  qword_7ff6357568e0 = 0;
  qword_7ff6357568e8 = 0;
  qword_7ff6357568f0 = 0;
  qword_7ff6357568f8 = 0;
  sub_7ff635706f20(&off_7ff635756440,&off_7ff635756780, 1, 0);
  sub_7ff63572d280(a1, qword_7ff63575ef10,&off_7ff635756440, 0);
  dword_7ff6357563a8 = 1;
  (*(__int64 *)&off_7ff6357563a0) = qword_7ff63575f4a0 + 16;
  sub_7ff63572d280(a1, qword_7ff63575f120,&off_7ff6357563a0, 0);
  dword_7ff6357563c8 = 1;
  (*(__int64 *)&off_7ff6357563c0) = qword_7ff63575f880 + 16;
  sub_7ff63572d280(a1, qword_7ff63575f2d0,&off_7ff6357563c0, 0);
  sub_7ff63573ab50(&off_7ff635756320, 1,&off_7ff6357563c0, 0);
  sub_7ff63572d280(a1, qword_7ff63575f0e0,&off_7ff635756320, 0);
  sub_7ff63572be20(&off_7ff635756f40, 1,&off_7ff635756320, 0);
  sub_7ff63572d280(a1, qword_7ff63575f020,&off_7ff635756f40, 0);
  sub_7ff63573bc50(&off_7ff635757420, 1,&off_7ff635756f40, 0);
  sub_7ff63572d280(a1, qword_7ff63575f1d0,&off_7ff635757420, 0);
  dword_7ff6357566a8 = 1;
  byte_7ff6357566c0 = 0;
  (*(__int64 *)&off_7ff6357566a0) = qword_7ff63575f6c0 + 16;
  qword_7ff6357566b0 = 0;
  qword_7ff6357566b8 = 0;
  qword_7ff6357566c8 = 0;
  qword_7ff6357566d0 = 0;
  qword_7ff6357566d8 = 0;
  qword_7ff6357566e0 = 0;
  dword_7ff6357566e8 = 0;
  byte_7ff635756768 = 0;
  dword_7ff635756388 = 1;
  (*(__int64 *)&off_7ff635756380) = qword_7ff63575f490 + 16;
  qword_7ff635756390 = (__int64)&off_7ff6357566a0;
  sub_7ff63573b280(&off_7ff635756380, 0,&off_7ff635757420, 0);
  sub_7ff63572d280(a1, qword_7ff63575f110,&off_7ff635756380, 0);
  dword_7ff635757628 = 1;
  (*(__int64 *)&off_7ff635757620) = qword_7ff63575f800 + 16;
  sub_7ff63572d280(a1, qword_7ff63575f210,&off_7ff635757620, 0);
  v5 = qword_7ff63575f230;
  dword_7ff635757648 = 1;
  (*(__int64 *)&off_7ff635757640) = qword_7ff63575f820 + 16;
  sub_7ff63572d280(a1, v5,&off_7ff635757640, 0);
  dword_7ff635757468 = 1;
  (*(__int64 *)&off_7ff635757460) = qword_7ff63575f470 + 16;
  v6 = sub_7ff63572ed00(0, v5,&off_7ff635757640, 0);
  v7 = qword_7ff63575a480;
  v8 = qword_7ff63575a488;
  qword_7ff635757470 = v6;
  v9 = qword_7ff63575a490;
  sub_7ff63572d280(a1, qword_7ff63575f0d0,&off_7ff635757460, 0);
  dword_7ff635756bc8 = 1;
  byte_7ff635756be0 = 0;
  (*(__int64 *)&off_7ff635756bc0) = qword_7ff63575f720 + 16;
  qword_7ff635756bd0 = 0;
  qword_7ff635756bd8 = 0;
  (*(__int64 *)&off_7ff635756560) = qword_7ff63575f440 + 16;
  dword_7ff635756be2 = 0;
  qword_7ff635756be8 = 0;
  qword_7ff635756bf0 = 0;
  qword_7ff635756bf8 = 0;
  qword_7ff635756c00 = 0;
  qword_7ff635756c08 = 0;
  qword_7ff635756c10 = 0;
  dword_7ff635756c18 = 0;
  qword_7ff635756c1c = 0;
  byte_7ff635756c3a = 0;
  dword_7ff635756568 = 1;
  qword_7ff635756570 = (__int64)&off_7ff635756bc0;
  sub_7ff635730b00(&off_7ff635756560, 0, 0, 0);
  sub_7ff63572d280(a1, qword_7ff63575f0a0,&off_7ff635756560, 0);
  dword_7ff635756c48 = 1;
  byte_7ff635756c60 = 0;
  (*(__int64 *)&off_7ff635756c40) = qword_7ff63575f730 + 16;
  qword_7ff635756c50 = 0;
  qword_7ff635756c58 = 0;
  dword_7ff635756c62 = 0;
  qword_7ff635756c68 = 0;
  qword_7ff635756c70 = 0;
  qword_7ff635756c78 = 0;
  qword_7ff635756c80 = 0;
  qword_7ff635756c88 = 0;
  qword_7ff635756c90 = 0;
  dword_7ff635756c98 = 0;
  qword_7ff635756c9c = 0;
  byte_7ff635756cba = 0;
  dword_7ff635756588 = 1;
  (*(__int64 *)&off_7ff635756580) = qword_7ff63575f450 + 16;
  qword_7ff635756590 = (__int64)&off_7ff635756c40;
  sub_7ff635730f00(&off_7ff635756580, 0, 0, 0);
  sub_7ff63572d280(a1, qword_7ff63575f0b0,&off_7ff635756580, 0);
  dword_7ff635756418 = 1;
  (*(__int64 *)&off_7ff635756410) = qword_7ff63575f4d0 + 16;
  sub_7ff63572d280(a1, qword_7ff63575f150,&off_7ff635756410, 0);
  dword_7ff635756438 = 1;
  (*(__int64 *)&off_7ff635756430) = qword_7ff63575f4f0 + 16;
  sub_7ff63572d280(a1, qword_7ff63575f170,&off_7ff635756430, 0);
  dword_7ff635756928 = 1;
  byte_7ff635756aa8 = 0;
  (*(__int64 *)&off_7ff635756920) = qword_7ff63575f6f0 + 16;
  qword_7ff635756aa0 = 0;
  qword_7ff635756930 = 0;
  qword_7ff635756938 = 0;
  qword_7ff635756940 = 0;
  qword_7ff635756948 = 0;
  qword_7ff635756950 = 0;
  qword_7ff635756958 = 0;
  qword_7ff635756960 = 0;
  qword_7ff635756968 = 0;
  qword_7ff635756970 = 0;
  qword_7ff635756978 = 0;
  qword_7ff635756980 = 0;
  qword_7ff635756988 = 0;
  qword_7ff635756990 = 0;
  qword_7ff635756998 = 0;
  qword_7ff6357569a0 = 0;
  qword_7ff6357569a8 = 0;
  qword_7ff6357569b0 = 0;
  qword_7ff6357569b8 = 0;
  qword_7ff6357569c0 = 0;
  qword_7ff6357569c8 = 0;
  qword_7ff6357569d0 = 0;
  qword_7ff6357569d8 = 0;
  qword_7ff6357569e0 = 0;
  qword_7ff6357569e8 = 0;
  qword_7ff6357569f0 = 0;
  qword_7ff6357569f8 = 0;
  qword_7ff635756a00 = 0;
  qword_7ff635756a08 = 0;
  qword_7ff635756a10 = 0;
  qword_7ff635756a18 = 0;
  qword_7ff635756a20 = 0;
  qword_7ff635756a28 = 0;
  qword_7ff635756a30 = 0;
  qword_7ff635756a38 = 0;
  qword_7ff635756a40 = 0;
  qword_7ff635756a48 = 0;
  qword_7ff635756a50 = 0;
  qword_7ff635756a58 = 0;
  qword_7ff635756a60 = 0;
  qword_7ff635756a68 = 0;
  qword_7ff635756a70 = 0;
  qword_7ff635756a78 = 0;
  qword_7ff635756a80 = 0;
  qword_7ff635756a88 = 0;
  qword_7ff635756a90 = 0;
  qword_7ff635756a98 = 0;
  sub_7ff6357076d0(&off_7ff635756480,&off_7ff635756920, 1, 0);
  sub_7ff63572d280(a1, qword_7ff63575ef20,&off_7ff635756480, 0);
  dword_7ff6357563b8 = 1;
  (*(__int64 *)&off_7ff6357563b0) = qword_7ff63575f4b0 + 16;
  sub_7ff63572d280(a1, qword_7ff63575f130,&off_7ff6357563b0, 0);
  dword_7ff6357563d8 = 1;
  (*(__int64 *)&off_7ff6357563d0) = qword_7ff63575f890 + 16;
  sub_7ff63572d280(a1, qword_7ff63575f2e0,&off_7ff6357563d0, 0);
  sub_7ff63573ad10(&off_7ff635756340, 1,&off_7ff6357563d0, 0);
  sub_7ff63572d280(a1, qword_7ff63575f0f0,&off_7ff635756340, 0);
  dword_7ff6357563e8 = 1;
  (*(__int64 *)&off_7ff6357563e0) = qword_7ff63575f7c0 + 16;
  sub_7ff63572d280(a1, qword_7ff63575f1b0,&off_7ff6357563e0, 0);
  dword_7ff6357563f8 = 1;
  (*(__int64 *)&off_7ff6357563f0) = qword_7ff63575f7a0 + 16;
  sub_7ff63572d280(a1, qword_7ff63575f190,&off_7ff6357563f0, 0);
  dword_7ff6357565a8 = 1;
  (*(__int64 *)&off_7ff6357565a0) = qword_7ff63575f7b0 + 16;
  sub_7ff63572d280(a1, qword_7ff63575f1a0,&off_7ff6357565a0, 0);
  dword_7ff6357565b8 = 1;
  (*(__int64 *)&off_7ff6357565b0) = qword_7ff63575f790 + 16;
  sub_7ff63572d280(a1, qword_7ff63575f180,&off_7ff6357565b0, 0);
  var_A8[0] = v7;
  var_A8[1] = (__int64)&off_7ff635756ac0;
  var_A8[2] = v8;
  var_A8[3] = (__int64)&off_7ff6357566a0;
  var_A8[4] = v9;
  var_A8[5] = (__int64)&off_7ff635756c40;
  sub_7ff63572c090(a1, var_A8,&off_7ff6357565b0, 0);
  v10 = (__int64 *)a1->f_18;
  v11 = std_locale_id__M_id(v2);
  v12 = (__int64 *)qword_7ff63575f080;
  v13 = (__int64 *)a1->f_18;
  v10[v11] = (__int64)&off_7ff635756600;
  v14 = std_locale_id__M_id(v12);
  v15 = (__int64 *)qword_7ff63575f090;
  v13[v14] = (__int64)&off_7ff635756ac0;
  v16 = (__int64 *)a1->f_18;
  v17 = std_locale_id__M_id(v15);
  v18 = (__int64 *)qword_7ff63575ef10;
  v16[v17] = (__int64)&off_7ff635756b40;
  v19 = (__int64 *)a1->f_18;
  v20 = std_locale_id__M_id(v18);
  v21 = (__int64 *)qword_7ff63575f110;
  v19[v20] = (__int64)&off_7ff635756780;
  v22 = (__int64 *)a1->f_18;
  v23 = std_locale_id__M_id(v21);
  v24 = (__int64 *)qword_7ff63575f0a0;
  v22[v23] = (__int64)&off_7ff6357566a0;
  v25 = (__int64 *)a1->f_18;
  v26 = std_locale_id__M_id(v24);
  v27 = (__int64 *)qword_7ff63575f0b0;
  v25[v26] = (__int64)&off_7ff635756bc0;
  v28 = (__int64 *)a1->f_18;
  v29 = std_locale_id__M_id(v27);
  v30 = (__int64 *)qword_7ff63575ef20;
  v31 = (__int64 *)a1->f_18;
  v28[v29] = (__int64)&off_7ff635756c40;
  v32 = std_locale_id__M_id(v30);
  v31[v32] = (__int64)&off_7ff635756920;
  return;
}

// function at 0xaecf0, read from the machine it runs on

__int64 sub_7ff63572ecf0(void)
{

  return (__int64)&byte_7ff635760110;
}

// function at 0xaed00, read from the machine it runs on
// a way not written: code nobody can read, at 0xaed1d
// a way not written: code nobody can read, at 0xaed90
// a way not written: code nobody can read, at 0xaed11

__int64 sub_7ff63572ed00(unsigned __int64 a1, unsigned __int64 a2, unsigned __int64 a3, unsigned __int64 a4)
{

  // the parameters after the first 0 are for the way not written: what it reads there could not be told apart
  if (*(int *)off_7ff63575ed60 == 0) {
    UNRECOVERED();
  }
  sub_7ff6356912f0(&byte_7ff6357581d0, sub_7ff63572edb0);
  if (qword_7ff6357581c0[0] != 0) {
    UNRECOVERED();
  }
  qword_7ff6357581c0[0] = 0;
  if (byte_7ff635760110[0] != 'C') {
    UNRECOVERED();
  }
  if (byte_7ff635760111 == 0) {
    return qword_7ff6357581c0[0];
  }
  UNRECOVERED();
}

// function at 0xaed80, read from the machine it runs on
// a way not written: code nobody can read, at 0xaed90

void sub_7ff63572ed80(__int64 *a1, struct_56 *a2, unsigned __int64 a3, unsigned __int64 a4)
{

  // the parameters after the first 2 are for the way not written: what it reads there could not be told apart
  *a1 = 0;
  if (a2->f_0 != 'C') {
    UNRECOVERED();
  }
  if (a2->f_1 == 0) {
    return;
  }
  UNRECOVERED();
}

// function at 0xaedb0, read from the machine it runs on
// a way not written: code nobody can read, at 0xaedba

void sub_7ff63572edb0(_QWORD a1, _QWORD a2, _QWORD a3, _QWORD a4)
{

  // how many arguments the function at 0x7ff63572ed80 takes could not be read: it is given what the registers hold
  if (qword_7ff6357581c0[0] != 0) {
    UNRECOVERED();
  }
  sub_7ff63572ed80(&qword_7ff6357581c0,&byte_7ff635760110, 0, a4);
  return;
}

// function at 0xaf1e0, read from the machine it runs on
// a way not written: code nobody can read, at 0xaf1fb
// a way not written: code nobody can read, at 0xaf215

void sub_7ff63572f1e0(__int64 *a1, __int64 *a2, unsigned __int64 a3, unsigned __int64 a4)
{
  __int64 v1;

  // in the run, nobody used what it leaves in rax or xmm0 when it comes back: it is not said here
  // the parameters after the first 2 are for the way not written: what it reads there could not be told apart
  v1 = (*(__int64 *)&off_7ff6357581a0);
  if (*a2 != v1) {
    UNRECOVERED();
  }
  if (*a1 != v1) {
    UNRECOVERED();
  }
  *a1 = *a2;
  return;
}

// function at 0xaf870, read from the machine it runs on

void sub_7ff63572f870(struct_44 *a1, _QWORD a2, _QWORD a3, _QWORD a4)
{
  __int64 v1;

  sub_7ff635709430(a1);
  v1 = a1->f_8;
  sub_7ff635745de0();
  sub_7ff635709440(a1, v1, a3, a4);
  return;
}

// function at 0xb0300, read from the machine it runs on
// a way not written: code nobody can read, at 0xb03c0

void sub_7ff635730300(struct_57 *a1, unsigned __int64 a2, unsigned __int64 a3, unsigned __int64 a4)
{
  struct_58 *v1;
  struct_58 *v2;
  int *v3;
  int v4;
  __int64 v5;
  __int64 v6;

  // in the run, nobody used what it leaves in rax or xmm0 when it comes back: it is not said here
  // the parameters after the first 1 are for the way not written: what it reads there could not be told apart
  v1 = a1->f_10;
  if (v1 == (struct_58 *)0x0) {
    UNRECOVERED();
  }
  v1->f_21 = '.';
  a1->f_10->f_22 = ',';
  v2 = a1->f_10;
  v2->f_10 = &byte_7ff63575d770;
  v2->f_28 = &byte_7ff63575d770;
  v2->f_38 = &byte_7ff63575d770;
  v2->f_48 = &byte_7ff63575d770;
  v3 = (int *)off_7ff63575eeb0;
  v2->f_18 = 0;
  v4 = *v3;
  v2->f_30 = 0;
  v2->f_40 = 0;
  v2->f_50 = 0;
  v2->f_58 = 0;
  v2->f_5c = v4;
  a1->f_10->f_60 = v4;
  v5 = *(__int64 *)off_7ff63575eec0;
  for (v6 = 0; v6 != 11; v6++) {
    *(_BYTE *)((__int64)a1->f_10 + v6 + 100) = *(_BYTE *)(v5 + v6);
  }
  return;
}

// function at 0xb0700, read from the machine it runs on
// a way not written: code nobody can read, at 0xb07c0

void sub_7ff635730700(struct_59 *a1, unsigned __int64 a2, unsigned __int64 a3, unsigned __int64 a4)
{
  struct_60 *v1;
  struct_60 *v2;
  int *v3;
  int v4;
  __int64 v5;
  __int64 v6;

  // in the run, nobody used what it leaves in rax or xmm0 when it comes back: it is not said here
  // the parameters after the first 1 are for the way not written: what it reads there could not be told apart
  v1 = a1->f_10;
  if (v1 == (struct_60 *)0x0) {
    UNRECOVERED();
  }
  v1->f_21 = '.';
  a1->f_10->f_22 = ',';
  v2 = a1->f_10;
  v2->f_10 = &byte_7ff63575d770;
  v2->f_28 = &byte_7ff63575d770;
  v2->f_38 = &byte_7ff63575d770;
  v2->f_48 = &byte_7ff63575d770;
  v3 = (int *)off_7ff63575eeb0;
  v2->f_18 = 0;
  v4 = *v3;
  v2->f_30 = 0;
  v2->f_40 = 0;
  v2->f_50 = 0;
  v2->f_58 = 0;
  v2->f_5c = v4;
  a1->f_10->f_60 = v4;
  v5 = *(__int64 *)off_7ff63575eec0;
  for (v6 = 0; v6 != 11; v6++) {
    *(_BYTE *)((__int64)a1->f_10 + v6 + 100) = *(_BYTE *)(v5 + v6);
  }
  return;
}

// function at 0xb0b00, read from the machine it runs on
// a way not written: code nobody can read, at 0xb0bc0

void sub_7ff635730b00(struct_61 *a1, unsigned __int64 a2, unsigned __int64 a3, unsigned __int64 a4)
{
  struct_62 *v1;
  int *v2;
  int v3;
  struct_62 *v4;
  __int64 v5;
  __int64 v6;

  // in the run, nobody used what it leaves in rax or xmm0 when it comes back: it is not said here
  // the parameters after the first 1 are for the way not written: what it reads there could not be told apart
  v1 = a1->f_10;
  if (v1 == (struct_62 *)0x0) {
    UNRECOVERED();
  }
  v1->f_22 = 0x2c002e;
  v1->f_28 = &byte_7ff63575d772;
  v1->f_38 = &byte_7ff63575d772;
  v1->f_48 = &byte_7ff63575d772;
  v2 = (int *)off_7ff63575eeb0;
  v1->f_10 = &byte_7ff63575d770;
  v3 = *v2;
  v1->f_18 = 0;
  v1->f_30 = 0;
  v1->f_5c = v3;
  v1->f_40 = 0;
  v1->f_50 = 0;
  v1->f_58 = 0;
  a1->f_10->f_60 = v3;
  v4 = a1->f_10;
  v5 = *(__int64 *)off_7ff63575eec0;
  for (v6 = 0; v6 != 11; v6++) {
    v4->f_64[v6] = *(char *)(v5 + v6);
  }
  return;
}

// function at 0xb0f00, read from the machine it runs on
// a way not written: code nobody can read, at 0xb0fc0

void sub_7ff635730f00(struct_63 *a1, unsigned __int64 a2, unsigned __int64 a3, unsigned __int64 a4)
{
  struct_64 *v1;
  int *v2;
  int v3;
  struct_64 *v4;
  __int64 v5;
  __int64 v6;

  // in the run, nobody used what it leaves in rax or xmm0 when it comes back: it is not said here
  // the parameters after the first 1 are for the way not written: what it reads there could not be told apart
  v1 = a1->f_10;
  if (v1 == (struct_64 *)0x0) {
    UNRECOVERED();
  }
  v1->f_22 = 0x2c002e;
  v1->f_28 = &byte_7ff63575d772;
  v1->f_38 = &byte_7ff63575d772;
  v1->f_48 = &byte_7ff63575d772;
  v2 = (int *)off_7ff63575eeb0;
  v1->f_10 = &byte_7ff63575d770;
  v3 = *v2;
  v1->f_18 = 0;
  v1->f_30 = 0;
  v1->f_5c = v3;
  v1->f_40 = 0;
  v1->f_50 = 0;
  v1->f_58 = 0;
  a1->f_10->f_60 = v3;
  v4 = a1->f_10;
  v5 = *(__int64 *)off_7ff63575eec0;
  for (v6 = 0; v6 != 11; v6++) {
    v4->f_64[v6] = *(char *)(v5 + v6);
  }
  return;
}

// function at 0xbab50, read from the machine it runs on

void sub_7ff63573ab50(struct_65 *a1, _QWORD a2, _QWORD a3, _QWORD a4)
{
  __int64 v1;

  // in the run, nobody used what it leaves in rax or xmm0 when it comes back: it is not said here
  // how many arguments the function at 0x7ff63572ed00 takes could not be read: it is given what the registers hold
  a1->f_8 = (unsigned int)(a2 != 0);
  a1->f_0 = &byte_7ff635766680;
  v1 = sub_7ff63572ed00(a1, a2, a3, a4);
  a1->f_10 = v1;
  return;
}

// function at 0xbad10, read from the machine it runs on

void sub_7ff63573ad10(struct_66 *a1, _QWORD a2, _QWORD a3, _QWORD a4)
{
  __int64 v1;

  // in the run, nobody used what it leaves in rax or xmm0 when it comes back: it is not said here
  // how many arguments the function at 0x7ff63572ed00 takes could not be read: it is given what the registers hold
  a1->f_8 = (unsigned int)(a2 != 0);
  a1->f_0 = &byte_7ff6357666c0;
  v1 = sub_7ff63572ed00(a1, a2, a3, a4);
  a1->f_10 = v1;
  return;
}

// function at 0xbae80, read from the machine it runs on
// a way not written: code nobody can read, at 0xbaf67

void sub_7ff63573ae80(struct_67 *a1, unsigned __int64 a2, unsigned __int64 a3, unsigned __int64 a4)
{
  struct_68 *v1;
  __int64 v2;
  __int64 v3;
  __int64 v4;
  __int64 v5;
  struct_68 *v6;

  // in the run, nobody used what it leaves in rax or xmm0 when it comes back: it is not said here
  // the parameters after the first 1 are for the way not written: what it reads there could not be told apart
  v1 = a1->f_10;
  if (v1 == (struct_68 *)0x0) {
    UNRECOVERED();
  }
  v1->f_18 = 0;
  v1->f_10 = &byte_7ff63575d790;
  v1->f_20 = 0;
  v1->f_48 = '.';
  a1->f_10->f_49 = ',';
  v2 = *(__int64 *)off_7ff63575ee90;
  for (v3 = 0; v3 != 36; v3++) {
    *(_BYTE *)((__int64)a1->f_10 + v3 + 74) = *(_BYTE *)(v2 + v3);
  }
  v4 = *(__int64 *)off_7ff63575ee80;
  for (v5 = 0; v5 != 26; v5++) {
    *(_BYTE *)((__int64)a1->f_10 + v5 + 110) = *(_BYTE *)(v4 + v5);
  }
  v6 = a1->f_10;
  v6->f_28 = &byte_7ff63575d791;
  v6->f_30 = 4;
  v6->f_38 = &byte_7ff63575d796;
  v6->f_40 = 5;
  return;
}

// function at 0xbb280, read from the machine it runs on
// a way not written: code nobody can read, at 0xbb344

void sub_7ff63573b280(struct_69 *a1, unsigned __int64 a2, unsigned __int64 a3, unsigned __int64 a4)
{
  struct_70 *v1;
  __int64 *v2;
  __int64 v3;
  __int64 v4;
  __int64 v5;
  __int64 v6;

  // in the run, nobody used what it leaves in rax or xmm0 when it comes back: it is not said here
  // the parameters after the first 1 are for the way not written: what it reads there could not be told apart
  v1 = a1->f_10;
  if (v1 == (struct_70 *)0x0) {
    UNRECOVERED();
  }
  v2 = (__int64 *)off_7ff63575ee90;
  v1->f_20 = 0;
  v1->f_10 = &byte_7ff63575d790;
  v1->f_18 = 0;
  v3 = *v2;
  v1->f_48 = 0x2c002e;
  for (v4 = 0; v4 != 36; v4++) {
    v1->f_4c[v4] = *(char *)(v3 + v4);
  }
  v5 = *(__int64 *)off_7ff63575ee80;
  for (v6 = 0; v6 != 26; v6++) {
    v1->f_94[v6] = *(char *)(v5 + v6);
  }
  v1->f_30 = 4;
  v1->f_28 = &byte_7ff63575d79c;
  v1->f_38 = &byte_7ff63575d7a6;
  v1->f_40 = 5;
  return;
}

// function at 0xbbaf0, read from the machine it runs on

void sub_7ff63573baf0(struct_71 *a1, _QWORD a2, _QWORD a3, _QWORD a4)
{
  __int64 v1;

  // in the run, nobody used what it leaves in rax or xmm0 when it comes back: it is not said here
  // how many arguments the function at 0x7ff63572ed00 takes could not be read: it is given what the registers hold
  a1->f_8 = (unsigned int)(a2 != 0);
  a1->f_0 = &byte_7ff635768580;
  v1 = sub_7ff63572ed00(a1, a2, a3, a4);
  a1->f_10 = v1;
  return;
}

// function at 0xbbc50, read from the machine it runs on

void sub_7ff63573bc50(struct_72 *a1, _QWORD a2, _QWORD a3, _QWORD a4)
{
  __int64 v1;

  // in the run, nobody used what it leaves in rax or xmm0 when it comes back: it is not said here
  // how many arguments the function at 0x7ff63572ed00 takes could not be read: it is given what the registers hold
  a1->f_8 = (unsigned int)(a2 != 0);
  a1->f_0 = &byte_7ff6357685e0;
  v1 = sub_7ff63572ed00(a1, a2, a3, a4);
  a1->f_10 = v1;
  return;
}

// function at 0xbd5b0, read from the machine it runs on
// a way not written: code nobody can read, at 0xbd5c5

void sub_7ff63573d5b0(struct_73 *a1, unsigned __int64 a2, unsigned __int64 a3, unsigned __int64 a4)
{

  // the parameters after the first 1 are for the way not written: what it reads there could not be told apart
  if (a1->f_28 == 0) {
    return;
  }
  UNRECOVERED();
}

// function at 0xbd650, read from the machine it runs on
// a way not written: code nobody can read, at 0xbd68d

void sub_7ff63573d650(struct_74 *a1, unsigned __int64 a2, unsigned __int64 a3, unsigned __int64 a4)
{

  // the parameters after the first 1 are for the way not written: what it reads there could not be told apart
  if (a1->f_28 != 0) {
    UNRECOVERED();
  }
  a1->f_28 = 0;
  return;
}

// function at 0xbd6c0, read from the machine it runs on
// a way not written: code nobody can read, at 0xbd6df
// a way not written: code nobody can read, at 0xaf0d0
// a way not written: code nobody can read, at 0xbd6d4
// a way not written: code nobody can read, at 0xbdc9f

static void part1_FUN_7ff63573d6c0(__int64 *a1)
{
  __int64 *v1;
  __int64 v2;

  v1 = (__int64 *)off_7ff63575f030;
  v2 = *(__int64 *)off_7ff63575f070;
  *a1 = v2;
  if (v2 != *v1) {
    UNRECOVERED();
  }
}


void sub_7ff63573d6c0(unsigned __int64 a1, unsigned __int64 a2, unsigned __int64 a3, unsigned __int64 a4)
{
  int *v1;
  int v2;
  __int64 v3;
  __int64 v4;
  __int64 v5;
  struct_75 *v6;
  __int64 v7;
  __int64 *v8;
  __int64 v9;
  __int64 v10;
  struct_76 *v11;
  __int64 *v12;
  __int64 v13;
  struct_77 *v14;
  __int64 *v15;
  struct_78 *v16;
  unsigned __int8 *v17;
  void *v18;
  int *v19;
  void *v20;
  __int64 *v21;
  __int64 *v22;
  struct_79 *v23;
  unsigned __int8 *v24;
  void *v25;
  int *v26;
  void *v27;
  __int64 *v28;
  __int64 v29;
  __int64 *v30;
  struct_80 *v31;
  unsigned __int8 *v32;
  void *v33;
  int *v34;
  void *v35;
  __int64 *v36;
  __int64 *v37;
  struct_81 *v38;
  unsigned __int8 *v39;
  void *v40;
  int *v41;
  void *v42;
  __int64 *v43;
  __int64 *v44;
  __int64 v45;
  struct_82 *v46;
  __int64 v47;
  __int64 *v48;
  __int64 v49;
  __int64 v50;
  struct_83 *v51;
  __int64 *v52;
  __int64 v53;
  struct_84 *v54;
  __int64 *v55;
  struct_85 *v56;
  unsigned __int8 *v57;
  void *v58;
  int *v59;
  void *v60;
  __int64 *v61;
  __int64 *v62;
  struct_86 *v63;
  unsigned __int8 *v64;
  void *v65;
  int *v66;
  void *v67;
  __int64 *v68;
  __int64 v69;
  __int64 *v70;
  struct_87 *v71;
  unsigned __int8 *v72;
  void *v73;
  int *v74;
  void *v75;
  __int64 *v76;
  __int64 *v77;
  struct_88 *v78;
  unsigned __int8 *v79;
  void *v80;
  int *v81;
  void *v82;
  __int64 *v83;
  __int64 *v84;
  int *v85;
  int v86;
  int *v87;

  // in the run, nobody used what it leaves in rax or xmm0 when it comes back: it is not said here
  // how many arguments the function at 0x7ff63572bf70 takes could not be read: it is given what the registers hold
  // the parameters after the first 0 are for the way not written: what it reads there could not be told apart
  v1 = (int *)off_7ff63575f250;
  if (*(int *)off_7ff63575ed60 == 0) {
    UNRECOVERED();
  }
  v2 = _InterlockedExchangeAdd((int *)v1, 1);
  if (v2 != 0) {
    UNRECOVERED();
  }
  v3 = qword_7ff63575f610;
  v4 = qword_7ff63575f510;
  *(_BYTE *)off_7ff63575f260 = 1;
  v5 = (__int64)__acrt_iob_func(1);
  v6 = off_7ff63575edc0;
  v7 = qword_7ff63575f660;
  v8 = (__int64 *)&v6->f_38;
  v6->f_8 = 0;
  v6->f_10 = 0;
  v6->f_0 = v7 + 16;
  v6->f_18 = 0;
  v6->f_20 = 0;
  v6->f_28 = 0;
  v6->f_30 = 0;
  *v8 = 0;
  sub_7ff63572bf70(v8, 0, 0, 0);
  part1_FUN_7ff63573d6c0(v8);
  v9 = qword_7ff63575f400;
  v6->f_40 = v5;
  v6->f_48 = -1;
  v6->f_0 = v9 + 16;
  v10 = (__int64)__acrt_iob_func(0);
  v11 = off_7ff63575eda0;
  v12 = (__int64 *)&v11->f_38;
  v11->f_0 = v7 + 16;
  v11->f_8 = 0;
  v11->f_10 = 0;
  v11->f_18 = 0;
  v11->f_20 = 0;
  v11->f_28 = 0;
  v11->f_30 = 0;
  *v12 = 0;
  sub_7ff63572bf70(v12, 0, 0, 0);
  part1_FUN_7ff63573d6c0(v12);
  v11->f_0 = v9 + 16;
  v11->f_40 = v10;
  v11->f_48 = -1;
  v13 = (__int64)__acrt_iob_func(2);
  v14 = off_7ff63575edb0;
  v15 = (__int64 *)&v14->f_38;
  v14->f_0 = v7 + 16;
  v14->f_8 = 0;
  v14->f_10 = 0;
  v14->f_18 = 0;
  v14->f_20 = 0;
  v14->f_28 = 0;
  v14->f_30 = 0;
  *v15 = 0;
  sub_7ff63572bf70(v15, 0, 0, 0);
  part1_FUN_7ff63573d6c0(v15);
  v14->f_0 = v9 + 16;
  v16 = (*(struct_78 **)&qword_7ff63575f370);
  v14->f_40 = v13;
  v14->f_48 = -1;
  v16->f_8 = &byte_7ff6357688b0;
  v16->f_20 = 0;
  v16->f_28 = 0;
  v16->f_40 = 0;
  v16->f_10 = 0;
  v16->f_18 = 0;
  v16->f_30 = 0;
  v16->f_38 = 0;
  v17 = (_BYTE *)&v16->f_48;
  do {
    *(__int64 *)v17 = 0;
    v18 = (void *)(v17 + 16);
    *(int *)(v17 + 8) = 0;
    v17 = (_BYTE *)v18;
  } while ((__int64)v18 != (__int64)v16 + 0xc8);
  v19 = (int *)&v16->f_c8;
  v20 = (void *)&v16->f_48;
  v16->f_d0 = v20;
  v21 = (__int64 *)&v16->f_d8;
  *v19 = 8;
  *v21 = 0;
  sub_7ff63572bf70(v21, v19, v20, 0);
  part1_FUN_7ff63573d6c0(v21);
  v16->f_0 = v4 + 24;
  v22 = (__int64 *)&v16->f_8;
  *v22 = v4 + 64;
  v16->f_e0 = 0;
  v16->f_e8 = 0;
  v16->f_f0 = 0;
  v16->f_f8 = 0;
  v16->f_100 = 0;
  v16->f_108 = 0;
  std_basic_ios_init_bf580(v22, v6);
  v23 = off_7ff63575f340;
  v23->f_10 = &byte_7ff6357688b0;
  v23->f_28 = 0;
  v23->f_30 = 0;
  v23->f_48 = 0;
  v23->f_18 = 0;
  v23->f_20 = 0;
  v23->f_38 = 0;
  v23->f_40 = 0;
  v24 = (_BYTE *)&v23->f_50;
  do {
    *(__int64 *)v24 = 0;
    v25 = (void *)(v24 + 16);
    *(int *)(v24 + 8) = 0;
    v24 = (_BYTE *)v25;
  } while ((__int64)v25 != (__int64)v23 + 0xd0);
  v26 = (int *)&v23->f_d0;
  v27 = (void *)&v23->f_50;
  v23->f_d8 = v27;
  v28 = (__int64 *)&v23->f_e0;
  *v26 = 8;
  *v28 = 0;
  sub_7ff63572bf70(v28, v26, v27, 0);
  part1_FUN_7ff63573d6c0(v28);
  v23->f_f0 = 0;
  v29 = qword_7ff63575f500;
  v23->f_e8 = (struct_78 *)0x0;
  v23->f_8 = 0;
  v23->f_0 = v29 + 24;
  v30 = (__int64 *)&v23->f_10;
  *v30 = v29 + 64;
  v23->f_f8 = 0;
  v23->f_100 = 0;
  v23->f_108 = 0;
  v23->f_110 = 0;
  std_basic_ios_init_bf580(v30, v11);
  v31 = off_7ff63575f350;
  v31->f_8 = &byte_7ff6357688b0;
  *(__int64 *)((__int64)v31 + 0x20) = 0;
  v31->f_28 = 0;
  v31->f_40 = 0;
  v31->f_10 = 0;
  v31->f_18 = 0;
  v31->f_30 = 0;
  v31->f_38 = 0;
  v32 = (_BYTE *)&v31->f_48;
  do {
    *(__int64 *)v32 = 0;
    v33 = (void *)(v32 + 16);
    *(int *)(v32 + 8) = 0;
    v32 = (_BYTE *)v33;
  } while ((__int64)v33 != (__int64)v31 + 0xc8);
  v34 = (int *)&v31->f_c8;
  v35 = (void *)&v31->f_48;
  v31->f_d0 = v35;
  v36 = (__int64 *)&v31->f_d8;
  *v34 = 8;
  *v36 = 0;
  sub_7ff63572bf70(v36, v34, v35, 0);
  part1_FUN_7ff63573d6c0(v36);
  v31->f_e8 = 0;
  v31->f_e0 = (struct_78 *)0x0;
  v31->f_f0 = 0;
  v31->f_f8 = 0;
  v31->f_100 = 0;
  v31->f_108 = 0;
  v31->f_0 = v4 + 24;
  v37 = (__int64 *)&v31->f_8;
  *v37 = v4 + 64;
  std_basic_ios_init_bf580(v37, v14);
  v38 = off_7ff63575f360;
  v38->f_8 = &byte_7ff6357688b0;
  v38->f_20 = 0;
  v38->f_28 = 0;
  v38->f_40 = 0;
  v38->f_10 = 0;
  v38->f_18 = 0;
  v38->f_30 = 0;
  v38->f_38 = 0;
  v39 = (_BYTE *)&v38->f_48;
  do {
    *(__int64 *)v39 = 0;
    v40 = (void *)(v39 + 16);
    *(int *)(v39 + 8) = 0;
    v39 = (_BYTE *)v40;
  } while ((__int64)v40 != (__int64)v38 + 0xc8);
  v41 = (int *)&v38->f_c8;
  v42 = (void *)&v38->f_48;
  v38->f_d0 = v42;
  v43 = (__int64 *)&v38->f_d8;
  *v41 = 8;
  *v43 = 0;
  sub_7ff63572bf70(v43, v41, v42, 0);
  part1_FUN_7ff63573d6c0(v43);
  v38->f_e8 = 0;
  v38->f_e0 = 0;
  v38->f_f0 = 0;
  v38->f_f8 = 0;
  v38->f_100 = 0;
  v38->f_108 = 0;
  v38->f_0 = v4 + 24;
  v44 = (__int64 *)&v38->f_8;
  *v44 = v4 + 64;
  std_basic_ios_init_bf580(v44, v14);
  v23->f_e8 = v16;
  v31->f_e0 = v16;
  v31->f_20 |= 8192;
  v45 = (__int64)__acrt_iob_func(1);
  v46 = off_7ff63575edf0;
  v47 = qword_7ff63575f670;
  v48 = (__int64 *)&v46->f_38;
  v46->f_8 = 0;
  v46->f_10 = 0;
  v46->f_0 = v47 + 16;
  v46->f_18 = 0;
  v46->f_20 = 0;
  v46->f_28 = 0;
  v46->f_30 = 0;
  *v48 = 0;
  sub_7ff63572bf70(v48, 0, 0, 0);
  part1_FUN_7ff63573d6c0(v48);
  v49 = qword_7ff63575f410;
  v46->f_48 = 0xffff;
  v46->f_40 = v45;
  v46->f_0 = v49 + 16;
  v50 = (__int64)__acrt_iob_func(0);
  v51 = off_7ff63575edd0;
  v52 = (__int64 *)&v51->f_38;
  v51->f_0 = v47 + 16;
  v51->f_8 = 0;
  v51->f_10 = 0;
  v51->f_18 = 0;
  v51->f_20 = 0;
  v51->f_28 = 0;
  v51->f_30 = 0;
  *v52 = 0;
  sub_7ff63572bf70(v52, 0, 0, 0);
  part1_FUN_7ff63573d6c0(v52);
  v51->f_0 = v49 + 16;
  v51->f_48 = 0xffff;
  v51->f_40 = v50;
  v53 = (__int64)__acrt_iob_func(2);
  v54 = off_7ff63575ede0;
  v55 = (__int64 *)&v54->f_38;
  v54->f_0 = v47 + 16;
  v54->f_8 = 0;
  v54->f_10 = 0;
  v54->f_18 = 0;
  v54->f_20 = 0;
  v54->f_28 = 0;
  v54->f_30 = 0;
  *v55 = 0;
  sub_7ff63572bf70(v55, 0, 0, 0);
  part1_FUN_7ff63573d6c0(v55);
  v54->f_40 = v53;
  v56 = off_7ff63575f3c0;
  v54->f_0 = v49 + 16;
  v54->f_48 = 0xffff;
  v56->f_8 = &byte_7ff6357688b0;
  v56->f_20 = 0;
  v56->f_28 = 0;
  v56->f_40 = 0;
  v56->f_10 = 0;
  v56->f_18 = 0;
  v56->f_30 = 0;
  v56->f_38 = 0;
  v57 = (_BYTE *)&v56->f_48;
  do {
    *(__int64 *)v57 = 0;
    v58 = (void *)(v57 + 16);
    *(int *)(v57 + 8) = 0;
    v57 = (_BYTE *)v58;
  } while ((__int64)v58 != (__int64)v56 + 0xc8);
  v59 = (int *)&v56->f_c8;
  v60 = (void *)&v56->f_48;
  v56->f_d0 = v60;
  v61 = (__int64 *)&v56->f_d8;
  *v59 = 8;
  *v61 = 0;
  sub_7ff63572bf70(v61, v59, v60, 0);
  part1_FUN_7ff63573d6c0(v61);
  v56->f_e0 = 0;
  v56->f_e8 = 0;
  v56->f_ea = 0;
  v56->f_f0 = 0;
  v56->f_f8 = 0;
  v56->f_100 = 0;
  v56->f_108 = 0;
  v56->f_0 = v3 + 24;
  v62 = (__int64 *)&v56->f_8;
  *v62 = v3 + 64;
  std_basic_ios_init_bfe40(v62, v46);
  v63 = off_7ff63575f390;
  v63->f_10 = &byte_7ff6357688b0;
  v63->f_28 = 0;
  v63->f_30 = 0;
  v63->f_48 = 0;
  v63->f_18 = 0;
  v63->f_20 = 0;
  v63->f_38 = 0;
  v63->f_40 = 0;
  v64 = (_BYTE *)&v63->f_50;
  do {
    *(__int64 *)v64 = 0;
    v65 = (void *)(v64 + 16);
    *(int *)(v64 + 8) = 0;
    v64 = (_BYTE *)v65;
  } while ((__int64)v65 != (__int64)v63 + 0xd0);
  v66 = (int *)&v63->f_d0;
  v67 = (void *)&v63->f_50;
  v63->f_d8 = v67;
  v68 = (__int64 *)&v63->f_e0;
  *v66 = 8;
  *v68 = 0;
  sub_7ff63572bf70(v68, v66, v67, 0);
  part1_FUN_7ff63573d6c0(v68);
  v69 = qword_7ff63575f600;
  v63->f_f0 = 0;
  v63->f_e8 = (struct_85 *)0x0;
  v63->f_f2 = 0;
  v63->f_0 = v69 + 24;
  v70 = (__int64 *)&v63->f_10;
  *v70 = v69 + 64;
  v63->f_8 = 0;
  v63->f_f8 = 0;
  v63->f_100 = 0;
  v63->f_108 = 0;
  v63->f_110 = 0;
  std_basic_ios_init_bfe40(v70, v51);
  v71 = off_7ff63575f3a0;
  v71->f_8 = &byte_7ff6357688b0;
  *(__int64 *)((__int64)v71 + 0x20) = 0;
  v71->f_28 = 0;
  v71->f_40 = 0;
  v71->f_10 = 0;
  v71->f_18 = 0;
  v71->f_30 = 0;
  v71->f_38 = 0;
  v72 = (_BYTE *)&v71->f_48;
  do {
    *(__int64 *)v72 = 0;
    v73 = (void *)(v72 + 16);
    *(int *)(v72 + 8) = 0;
    v72 = (_BYTE *)v73;
  } while ((__int64)v73 != (__int64)v71 + 0xc8);
  v74 = (int *)&v71->f_c8;
  v75 = (void *)&v71->f_48;
  v71->f_d0 = v75;
  v76 = (__int64 *)&v71->f_d8;
  *v74 = 8;
  *v76 = 0;
  sub_7ff63572bf70(v76, v74, v75, 0);
  part1_FUN_7ff63573d6c0(v76);
  v71->f_e8 = 0;
  v71->f_e0 = (struct_85 *)0x0;
  v71->f_ea = 0;
  v71->f_f0 = 0;
  v71->f_f8 = 0;
  v71->f_100 = 0;
  v71->f_108 = 0;
  v71->f_0 = v3 + 24;
  v77 = (__int64 *)&v71->f_8;
  *v77 = v3 + 64;
  std_basic_ios_init_bfe40(v77, v54);
  v78 = off_7ff63575f3b0;
  v78->f_8 = &byte_7ff6357688b0;
  v78->f_20 = 0;
  v78->f_28 = 0;
  v78->f_40 = 0;
  v78->f_10 = 0;
  v78->f_18 = 0;
  v78->f_30 = 0;
  v78->f_38 = 0;
  v79 = (_BYTE *)&v78->f_48;
  do {
    *(__int64 *)v79 = 0;
    v80 = (void *)(v79 + 16);
    *(int *)(v79 + 8) = 0;
    v79 = (_BYTE *)v80;
  } while ((__int64)v80 != (__int64)v78 + 0xc8);
  v81 = (int *)&v78->f_c8;
  v82 = (void *)&v78->f_48;
  v78->f_d0 = v82;
  v83 = (__int64 *)&v78->f_d8;
  *v81 = 8;
  *v83 = 0;
  sub_7ff63572bf70(v83, v81, v82, 0);
  part1_FUN_7ff63573d6c0(v83);
  v78->f_e8 = 0;
  v78->f_e0 = 0;
  v78->f_ea = 0;
  v78->f_f0 = 0;
  v78->f_f8 = 0;
  v78->f_100 = 0;
  v78->f_108 = 0;
  v78->f_0 = v3 + 24;
  v84 = (__int64 *)&v78->f_8;
  *v84 = v3 + 64;
  std_basic_ios_init_bfe40(v84, v54);
  v85 = (int *)off_7ff63575ed60;
  v71->f_20 |= 8192;
  v63->f_e8 = v56;
  v86 = *v85;
  v71->f_e0 = v56;
  v87 = (int *)off_7ff63575f250;
  if (v86 == 0) {
    UNRECOVERED();
  }
  _InterlockedExchangeAdd((int *)v87, 1);
  return;
}

// function at 0xbe690, read from the machine it runs on

void sub_7ff63573e690(struct_89 *a1, _QWORD a2, _QWORD a3, _QWORD a4)
{
  __int64 v1;

  // in the run, nobody used what it leaves in rax or xmm0 when it comes back: it is not said here
  // how many arguments the function at 0x7ff63572ed00 takes could not be read: it is given what the registers hold
  a1->f_8 = (unsigned int)(a2 != 0);
  a1->f_0 = &byte_7ff6357688d0;
  v1 = sub_7ff63572ed00(a1, a2, a3, a4);
  a1->f_10 = v1;
  return;
}

// function at 0xbe850, read from the machine it runs on

void sub_7ff63573e850(struct_90 *a1, _QWORD a2, _QWORD a3, _QWORD a4)
{
  __int64 v1;

  // in the run, nobody used what it leaves in rax or xmm0 when it comes back: it is not said here
  // how many arguments the function at 0x7ff63572ed00 takes could not be read: it is given what the registers hold
  a1->f_8 = (unsigned int)(a2 != 0);
  a1->f_0 = &byte_7ff635768910;
  v1 = sub_7ff63572ed00(a1, a2, a3, a4);
  a1->f_10 = v1;
  return;
}

// function at 0xbe9c0, read from the machine it runs on
// a way not written: code nobody can read, at 0xbeaa7

void sub_7ff63573e9c0(struct_91 *a1, unsigned __int64 a2, unsigned __int64 a3, unsigned __int64 a4)
{
  struct_92 *v1;
  __int64 v2;
  __int64 v3;
  __int64 v4;
  __int64 v5;
  struct_92 *v6;

  // in the run, nobody used what it leaves in rax or xmm0 when it comes back: it is not said here
  // the parameters after the first 1 are for the way not written: what it reads there could not be told apart
  v1 = a1->f_10;
  if (v1 == (struct_92 *)0x0) {
    UNRECOVERED();
  }
  v1->f_18 = 0;
  v1->f_10 = &byte_7ff63575d7c0;
  v1->f_20 = 0;
  v1->f_48 = '.';
  a1->f_10->f_49 = ',';
  v2 = *(__int64 *)off_7ff63575ee90;
  for (v3 = 0; v3 != 36; v3++) {
    *(_BYTE *)((__int64)a1->f_10 + v3 + 74) = *(_BYTE *)(v2 + v3);
  }
  v4 = *(__int64 *)off_7ff63575ee80;
  for (v5 = 0; v5 != 26; v5++) {
    *(_BYTE *)((__int64)a1->f_10 + v5 + 110) = *(_BYTE *)(v4 + v5);
  }
  v6 = a1->f_10;
  v6->f_28 = &byte_7ff63575d7c1;
  v6->f_30 = 4;
  v6->f_38 = &byte_7ff63575d7c6;
  v6->f_40 = 5;
  return;
}

// function at 0xbedc0, read from the machine it runs on
// a way not written: code nobody can read, at 0xbee84

void sub_7ff63573edc0(struct_93 *a1, unsigned __int64 a2, unsigned __int64 a3, unsigned __int64 a4)
{
  struct_94 *v1;
  __int64 *v2;
  __int64 v3;
  __int64 v4;
  __int64 v5;
  __int64 v6;

  // in the run, nobody used what it leaves in rax or xmm0 when it comes back: it is not said here
  // the parameters after the first 1 are for the way not written: what it reads there could not be told apart
  v1 = a1->f_10;
  if (v1 == (struct_94 *)0x0) {
    UNRECOVERED();
  }
  v2 = (__int64 *)off_7ff63575ee90;
  v1->f_20 = 0;
  v1->f_10 = &byte_7ff63575d7c0;
  v1->f_18 = 0;
  v3 = *v2;
  v1->f_48 = 0x2c002e;
  for (v4 = 0; v4 != 36; v4++) {
    v1->f_4c[v4] = *(char *)(v3 + v4);
  }
  v5 = *(__int64 *)off_7ff63575ee80;
  for (v6 = 0; v6 != 26; v6++) {
    v1->f_94[v6] = *(char *)(v5 + v6);
  }
  v1->f_30 = 4;
  v1->f_28 = &byte_7ff63575d7cc;
  v1->f_38 = &byte_7ff63575d7d6;
  v1->f_40 = 5;
  return;
}

// function at 0xbf750, read from the machine it runs on
// a way not written: code nobody can read, at 0xbf775
// a way not written: code nobody can read, at 0xbf770

void sub_7ff63573f750(struct_95 *a1, unsigned int a2, unsigned __int64 a3, unsigned __int64 a4)
{

  // the parameters after the first 2 are for the way not written: what it reads there could not be told apart
  // no call of it is known and it sets rdx before it returns: a second value it may give back is not written
  if (a1->f_e8 == 0) {
    UNRECOVERED();
  }
  a1->f_20 = a2;
  if ((a2 & a1->f_1c) == 0) {
    return;
  }
  UNRECOVERED();
}

// function at 0xc3080, read from the machine it runs on
// a way not written: code nobody can read, at 0xc31ea
// a way not written: code nobody can read, at 0xc30cc
// a way not written: code nobody can read, at 0xc318d

void sub_7ff635743080(struct_97 *a1, _QWORD a2, __int64 a3, _QWORD a4)
{
  typedef struct {
    unsigned __int8 f_0;
    unsigned __int8 unknown_1[7];
    struct_97 *f_8;
    unsigned __int8 unknown_10[72];
  } LocalFrame;
  __int64 v1;
  struct_22 *v2;
  __int64 v3;
  __int64 v4;
  struct_97 *v5;
  LocalFrame frame;

  // in the run, nobody used what it leaves in rax or xmm0 when it comes back: it is not said here
  // how many arguments the function at 0x7ff6357011c0 takes could not be read: it is given what the registers hold
  sub_7ff6357011c0(&frame, a1, a3, a4);
  if (frame.f_0 != 0) {
    v1 = *(__int64 *)((__int64)a1->f_0 - 0x18);
    if (a3 < *(__int64 *)((__int64)a1 + v1 + 16)) {
      UNRECOVERED();
    }
    v2 = *(void **)((__int64)a1 + v1 + 232);
    v3 = v2->f_0->f_60(v2, a2, a3);
    v4 = *(__int64 *)((__int64)a1->f_0 - 0x18);
    if (a3 != v3) {
      UNRECOVERED();
    }
    *(__int64 *)(v4 + (__int64)a1 + 16) = 0;
  }
  v5 = frame.f_8;
  if ((unsigned __int8)(v5->f_19[*(__int64 *)((__int64)v5->f_0 - 0x18)] & 0x20) == 0) {
    return;
  }
  UNRECOVERED();
}

// function at 0xc4220, read from the machine it runs on

__int64 sub_7ff635744220(_QWORD a1, _QWORD a2, _QWORD a3, _QWORD a4)
{
  struct_98 *v1;
  unsigned int v2;
  __int64 v3;

  v1 = sub_7ff63574a320(a1, a2, a3, a4);
  v2 = (unsigned int)v1->f_8;
  v3 = (__int64)((unsigned __int64)v2 & 0xffffffffffffff00ULL | (unsigned __int64)(unsigned __int8)(v2 != 0));
  return v3;
}

// function at 0xc58c0, read from the machine it runs on
// a way not written: code nobody can read, at 0xc5920
// a way not written: code nobody can read, at 0xc592a

void sub_7ff6357458c0(_BYTE *a1, _QWORD a2, __int64 a3, __int64 a4)
{
  struct_99 *v1;
  unsigned int v2;
  __int64 v3;
  __int64 v4;

  // how many arguments the function at 0x7ff6356aad60 takes could not be read: it is given what the registers hold
  // how many arguments the function at 0x7ff635700aa0 takes could not be read: it is given what the registers hold
  v1 = *(void **)(a1 + *(__int64 *)((__int64)*(void **)a1 - 0x18) + 240);
  if (v1 == (struct_99 *)0x0) {
    UNRECOVERED();
  }
  if (v1->f_38 == 0) {
    sub_7ff6356aad60(v1, a2, a3, a4);
    if (v1->f_0->f_30 != (__int64)&byte_7ff6356ab5f0) {
      UNRECOVERED();
    }
    a3 = 0;
    a4 = 0;
    v2 = 10;
  }
  else {
    v2 = v1->f_43;
  }
  v3 = sub_7ff635700aa0(a1,(unsigned __int64)v2, a3, a4);
  v4 = (__int64)SECOND_GIVEN();
  sub_7ff635700c80(v3, v4);
  return;
}

// function at 0xc5de0, read from the machine it runs on

void sub_7ff635745de0(void)
{

  sub_7ff635708290();
  return;
}

// function at 0xc7680, read from the machine it runs on
// a way not written: code nobody can read, at 0xc76b8

__int64 sub_7ff635747680(_QWORD a1, _QWORD a2, unsigned __int64 a3, unsigned __int64 a4)
{
  __int64 v1;

  // the parameters after the first 2 are for the way not written: what it reads there could not be told apart
  if (a2 == 0) {
    UNRECOVERED();
  }
  v1 = sub_7ff63569c1b0(a2);
  sub_7ff635743080(a1, a2, v1, 0);
  return a1;
}

// function at 0xc7d60, read from the machine it runs on

__int64 sub_7ff635747d60(unsigned int a1, unsigned int a2)
{

  return (unsigned __int64)(a1 | a2);
}

// function at 0xca320, read from the machine it runs on

__int64 sub_7ff63574a320(_QWORD a1, _QWORD a2, _QWORD a3, _QWORD a4)
{

  // how many arguments the function at 0x7ff635691cb0 takes could not be read: it is given what the registers hold
  return sub_7ff635691cb0(&byte_7ff635758e80, a2, a3, a4);
}

// function at 0xca9a0, read from the machine it runs on
// a way not written: code nobody can read, at 0xca9b1

void sub_7ff63574a9a0(_QWORD a1, _QWORD a2, _QWORD a3, _QWORD a4)
{

  if (*(int *)off_7ff63575ed60 == 0) {
    UNRECOVERED();
  }
  sub_7ff635691440(&byte_7ff6357565c0, a2, a3, a4);
  return;
}

// function at 0xca9e0, read from the machine it runs on

void sub_7ff63574a9e0(_QWORD a1, _QWORD a2, _QWORD a3, _QWORD a4)
{

  // how many arguments the function at 0x7ff63573ddf0 takes could not be read: it is given what the registers hold
  sub_7ff63573ddf0(&byte_7ff635758da0, a2, a3, a4);
  return;
}

// function at 0xcaa50, read from the machine it runs on

void sub_7ff63574aa50(void)
{

  return;
}

// function at 0xcaa60, read from the machine it runs on

void sub_7ff63574aa60(void)
{

  return;
}

// function at 0xcaa70, read from the machine it runs on

void sub_7ff63574aa70(void)
{

  return;
}

// function at 0xcaab0, read from the machine it runs on
// a way not written: code nobody can read, at 0xcab65
// a way not written: code nobody can read, at 0xcac8d

void sub_7ff63574aab0(_QWORD a1, _QWORD a2, _QWORD a3, _QWORD a4)
{
  unsigned int v1;
  __int64 v2;
  struct_101 *v3;

  v1 = *(_DWORD *)off_7ff63575ed60;
  if (v1 != 0) {
    sub_7ff635691430(&byte_7ff6357565c0, a2,(unsigned __int64)v1, a4);
  }
  qword_7ff6357565f8 = 0;
  qword_7ff6357565e8 = 0;
  qword_7ff6357565f0 = 0;
  v2 = sub_7ff63569c108(&byte_7ff63575954e);
  if (v2 != 0) {
    UNRECOVERED();
  }
  qword_7ff6357565f8 = 0x16000;
  v3 = sub_7ff63569c128(0x16000);
  qword_7ff6357565f0 = (__int64)v3;
  if (v3 == (struct_101 *)0x0) {
    UNRECOVERED();
  }
  qword_7ff6357565e8 = (__int64)v3;
  v3->f_0 = 0x16000;
  v3->f_8 = 0;
  sub_7ff635681410(sub_7ff63574a9a0);
  return;
}

// function at 0xcace0, read from the machine it runs on

void sub_7ff63574ace0(_QWORD a1, _QWORD a2, _QWORD a3, _QWORD a4)
{

  // how many arguments the function at 0x7ff63573d6c0 takes could not be read: it is given what the registers hold
  sub_7ff63573d6c0(&byte_7ff635758da0, a2, a3, a4);
  sub_7ff635681410(sub_7ff63574a9e0);
  return;
}

// function at 0xcb4c0, read from the machine it runs on

void sub_7ff63574b4c0(void)
{

  sub_7ff635681410(sub_7ff63574aa50);
  sub_7ff635681410(sub_7ff63574aa70);
  return;
}

// function at 0xcb8b0, read from the machine it runs on

void sub_7ff63574b8b0(void)
{

  sub_7ff635681410(sub_7ff63574aa60);
  return;
}

// function at 0xcb8c0, read from the machine it runs on

void sub_7ff63574b8c0(void)
{

  sub_7ff635681430();
  return;
}

// function at 0x1430, read from the machine it runs on

void sub_7ff635681430(void)
{

  sub_7ff635681410(sub_7ff635681440);
  return;
}

// function at 0x10010, read from the machine it runs on

void sub_7ff635690010(a1, a2, a3)
_QWORD a1;
_QWORD a2;
__int64 a3;

{
  __int64 *v1;
  __int64 v2;
  unsigned int v3;
  __int64 *v4;
  __int64 *v5;
  unsigned int v6;

  v1 = (__int64 *)off_7ff63575f910;
  v2 = *v1;
  if ((int)v2 == -1) {
    v3 = 0;
    while (true) {
      if (v1[v3 + 1] == 0) {
        a3 = (unsigned __int64)(v3 + 1);
        break;
      }
      v3++;
    }
  }
  else {
    v3 = (int)v2;
  }
  if (v3 != 0) {
    v4 = v1 + v3;
    v5 = v1;
    v6 = v3 - 1;
    do {
      (*(code *)*v4)((unsigned __int64)v6, v5, a3);
      v4--;
      v5 = (__int64 *)0x0;
      a3 = 0;
      v6 = 0;
    } while ((__int64)v4 != (__int64)v1 + (v3 - (unsigned __int64)(v3 - 1)) * 8 - 8);
  }
  sub_7ff635681410(sub_7ff63568ffc0);
  return;
}

// function at 0x10a80, read from the machine it runs on
// a way not written: code nobody can read, at 0x10aea

__int64 sub_7ff635690a80(int a1, _QWORD a2, unsigned __int64 a3, unsigned __int64 a4)
{
  struct_15 *v1;
  __int64 v2;

  // the parameters after the first 2 are for the way not written: what it reads there could not be told apart
  if (dword_7ff635792d68 == 0) {
    return 0;
  }
  v1 = sub_7ff63569c098(1, 24);
  if (v1 == (struct_15 *)0x0) {
    UNRECOVERED();
  }
  v1->f_8 = a2;
  v1->f_0 = a1;
  (*(code *)qword_7ff635794410)(&byte_7ff635792d80);
  v2 = qword_7ff635792d60;
  qword_7ff635792d60 = (__int64)v1;
  v1->f_10 = (struct_15 *)v2;
  (*(code *)qword_7ff635794468)(&byte_7ff635792d80);
  return 0;
}

// function at 0x11cb0, read from the machine it runs on
// a way not written: code nobody can read, at 0x11ec3
// a way not written: code nobody can read, at 0x11ef7
// a way not written: code nobody can read, at 0x11e91
// a way not written: code nobody can read, at 0x11eec
// a way not written: code nobody can read, at 0x11cce
// a way not written: code nobody can read, at 0x11e00
// a way not written: code nobody can read, at 0x11df2

__int64 sub_7ff635691cb0(struct_17 *a1, __int64 a2, unsigned __int64 a3, unsigned __int64 a4)
{
  int *v1;
  unsigned __int64 v2;
  unsigned int v3;
  int v4;
  __int64 v5;
  __int64 v6;
  unsigned int v7;
  struct_17 *v8;
  unsigned int v9;
  __int64 v10;
  __int64 *v11;
  __int64 v12;
  __int64 v13;
  __int64 v14;

  // how many arguments the function at 0x7ff635691c10 takes could not be read: it is given what the registers hold
  // the parameters after the first 2 are for the way not written: what it reads there could not be told apart
  v1 = (int *)off_7ff63575ed60;
  if (*v1 == 0) {
    UNRECOVERED();
  }
  v2 = (unsigned __int64)a1->f_10;
  if (v2 == 0) {
    if (*v1 == 0) {
      UNRECOVERED();
    }
    v3 = dword_7ff635755cd0;
    if (v3 == 0) {
      v4 = _InterlockedExchangeAdd((int *)&unk_7ff635755cd4, 1);
      if (v4 != -1) {
        UNRECOVERED();
      }
      (*(code *)qword_7ff635794458)(&byte_7ff635792e20, a2, 0, 0);
      v5 = (*(code *)qword_7ff6357944f0)();
      if ((int)v5 == -1) {
        UNRECOVERED();
      }
      dword_7ff635792e08 = (int)v5;
      v6 = sub_7ff63569c3a0((int)v5,&byte_7ff635691bc0, 0, 0);
      if ((int)v6 != 0) {
        UNRECOVERED();
      }
      dword_7ff635755cd0 = 1;
      v7 = (unsigned int)*v1;
      if (v7 == 0) {
        UNRECOVERED();
      }
      a2 = v7;
      v3 = 0;
    }
    (*(code *)qword_7ff635794410)(&byte_7ff635792e20, a2, 0,(unsigned __int64)v3);
    v2 = (unsigned __int64)a1->f_10;
    if (v2 == 0) {
      v2 = qword_7ff635792e00 + 1;
      qword_7ff635792e00 = v2;
      a1->f_10 = v2;
    }
    if (*v1 != 0) {
      (*(code *)qword_7ff635794468)(&byte_7ff635792e20);
    }
    v8 = (struct_17 *)0x0;
    a2 = 0;
  }
  else {
    v8 = a1;
  }
  v9 = (unsigned int)dword_7ff635792e08;
  v10 = (*(code *)qword_7ff635794428)(v8, a2);
  v11 = (__int64 *)(*(code *)qword_7ff635794500)((unsigned __int64)v9);
  (*(code *)qword_7ff6357944c8)((unsigned __int64)(unsigned int)v10);
  if (v11 == (__int64 *)0x0) {
    v11 = sub_7ff63569c098(v2 + 33, 8);
    if (v11 == (__int64 *)0x0) {
      UNRECOVERED();
    }
    *v11 = v2 + 32;
    v12 = (*(code *)qword_7ff635794508)((unsigned __int64)(unsigned int)dword_7ff635792e08, v11);
    if ((int)v12 == 0) {
      UNRECOVERED();
    }
  }
  else if ((unsigned __int64)*v11 < v2) {
    UNRECOVERED();
  }
  v13 = v11[v2];
  if (v13 != 0) {
    return v13;
  }
  v14 = sub_7ff635691c10(a1, 0, 0, 0);
  v11[v2] = v14;
  return v14;
}

// function at 0x12280, read from the machine it runs on

__int64 sub_7ff635692280(_QWORD a1)
{
  __int64 *v1;
  int v2;
  __int64 v3;

  v1 = (__int64 *)&qword_7ff63575e6e0;
  v2 = 0;
  while (true) {
    v3 = sub_7ff63569c190(a1,*v1);
    if ((int)v3 == 0) {
      break;
    }
    if (v2 == 10) {
      return 0;
    }
    v1 += 2;
    v2++;
  }
  return word_7ff63575e6e8[(__int64)v2 * 8];
}

// function at 0x1c0b0, read from the machine it runs on

__int64 sub_7ff63569c0b0(_QWORD a1, _QWORD a2, _QWORD a3, _QWORD a4)
{

  return (*(code *)qword_7ff635794630)(a1, a2, a3, a4);
}

// function at 0x1c0f8, read from the machine it runs on

__int64 sub_7ff63569c0f8(_QWORD a1, _QWORD a2, _QWORD a3, _QWORD a4)
{

  return (*(code *)qword_7ff635794678)(a1, a2, a3, a4);
}

// function at 0x1c158, read from the machine it runs on

__int64 sub_7ff63569c158(_QWORD a1, _QWORD a2, _QWORD a3, _QWORD a4)
{

  return (*(code *)qword_7ff6357946d8)(a1, a2, a3, a4);
}

// function at 0xabd20, read from the machine it runs on
// a way not written: code nobody can read, at 0xabd4d

__int64 sub_7ff63572bd20(struct_52 *a1, __int64 a2, __int64 a3, __int64 a4)
{
  __int64 v1;
  __int64 v2;
  __int64 v3;
  __int64 v4;
  __int64 v5;
  unsigned __int16 v6;
  unsigned __int8 *v7;
  __int64 v8;

  // how many arguments the function at 0x7ff635692190 takes could not be read: it is given what the registers hold
  // how many arguments the function at 0x7ff635692200 takes could not be read: it is given what the registers hold
  // how many arguments the function at 0x7ff6356ab880 takes could not be read: it is given what the registers hold
  for (v1 = 0; v1 != 128; v1++) {
    v2 = sub_7ff635692200((unsigned __int64)(unsigned int)v1, a2, a3, a4);
    if ((int)v2 == -1) {
      UNRECOVERED();
    }
    a1->f_19[v1] = (unsigned __int8)v2;
    a2 = 0;
    a3 = 0;
    a4 = 0;
  }
  a1->f_18 = 1;
  for (v3 = 0; v3 != 256; v3++) {
    v4 = sub_7ff635692190((unsigned __int64)(unsigned int)v3, 0, 0, 0);
    a1->f_9a[v3] = (unsigned __int16)v4;
  }
  v5 = 0;
  while (true) {
    v6 = (unsigned __int16)(1 << (unsigned __int8)((unsigned __int8)v5 & 0x1f));
    v7 = (_BYTE *)((__int64)a1 + v5 * 2);
    *(_WORD *)(v7 + 666) = v6;
    v8 = sub_7ff6356ab880(a1, v6, 0, 0);
    *(_WORD *)(v7 + 698) = (unsigned __int16)v8;
    if (v5 == 15) {
      break;
    }
    v5++;
  }
  return v8;
}

// function at 0xaf060, read from the machine it runs on

void sub_7ff63572f060(__int64 *a1, _QWORD a2)
{

  *a1 = a2;
  return;
}

// function at 0xbddf0, read from the machine it runs on
// a way not written: code nobody can read, at 0xbde14
// a way not written: code nobody can read, at 0xbde08

void sub_7ff63573ddf0(unsigned __int64 a1, unsigned __int64 a2, unsigned __int64 a3, unsigned __int64 a4)
{
  int *v1;
  int v2;

  // the parameters after the first 0 are for the way not written: what it reads there could not be told apart
  v1 = (int *)off_7ff63575f250;
  if (*(int *)off_7ff63575ed60 == 0) {
    UNRECOVERED();
  }
  v2 = _InterlockedExchangeAdd((int *)v1,-1);
  if (v2 != 2) {
    UNRECOVERED();
  }
  sub_7ff635700c80(qword_7ff63575f370, v1);
  sub_7ff635700c80((*(__int64 *)&off_7ff63575f350), 0);
  sub_7ff635700c80((*(__int64 *)&off_7ff63575f360), 0);
  sub_7ff63571ba40((*(__int64 *)&off_7ff63575f3c0), 0);
  sub_7ff63571ba40((*(__int64 *)&off_7ff63575f3a0), 0);
  sub_7ff63571ba40((*(__int64 *)&off_7ff63575f3b0), 0);
  return;
}

// machine code of 10000.exe, besides 16 functions of libraries: 143 written of 149
//   not written: sub_10290: an instruction that cannot be said: fninit, at 0x10290; it came back in the run, and never does here
//   not written: sub_110a0: code nobody can read, at 0x110af; it depends on a register nobody gives it
//   not written: sub_80aa0: it is too long to follow
//   not written: sub_89a20: code nobody can read, at 0x1d540; it goes where nobody can say, at 0x1d536; it came back in the run, and never does here
//   not written: code at +0x2674 to +0x2688: it ran, and no function that is listed here reaches it
//   not written: code at +0xcb4e0 to +0xcb5a1: it ran, and no function that is listed here reaches it
// code in memory of no module (allocated, unpacked or generated while it ran): 0 written of 1
//   not written: region 0x7fff57400000, 2 blocks ran: not part of this answer (ProtoPseudo <recording> --module memory:0x7fff57400000)
// other modules where code ran: 0 written of 5
//   not written: 5 modules of Windows: they are not the program: not read
