#define _CRT_SECURE_NO_WARNINGS
#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include <wchar.h>
#include <intrin.h>
#include <stdarg.h>
#include <stdbool.h>
#include <stdint.h>

typedef uint8_t _BYTE;
typedef uint16_t _WORD;
typedef uint32_t _DWORD;
typedef uint64_t _QWORD;
typedef uint64_t code(); // a function reached through an address: what it takes is not known

typedef struct struct_14 struct_14;
typedef struct struct_29 struct_29;
typedef struct struct_30 struct_30;
typedef struct struct_31 struct_31;
typedef struct struct_32 struct_32;
typedef struct struct_33 struct_33;
typedef struct struct_34 struct_34;
typedef struct struct_35 struct_35;
typedef struct struct_36 struct_36;
typedef struct struct_38 struct_38;
typedef struct struct_40 struct_40;
typedef struct struct_41 struct_41;
typedef struct struct_45 struct_45;
typedef struct struct_46 struct_46;
typedef struct struct_47 struct_47;
typedef struct struct_49 struct_49;
typedef struct struct_50 struct_50;
typedef struct struct_51 struct_51;
typedef struct struct_54 struct_54;
typedef struct struct_56 struct_56;
typedef struct struct_57 struct_57;
typedef struct struct_58 struct_58;
typedef struct struct_60 struct_60;
typedef struct struct_61 struct_61;
typedef struct struct_62 struct_62;
typedef struct struct_63 struct_63;
typedef struct struct_64 struct_64;
typedef struct struct_66 struct_66;
typedef struct struct_69 struct_69;
typedef struct struct_71 struct_71;
typedef struct struct_72 struct_72;
typedef struct struct_74 struct_74;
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
typedef struct struct_89 struct_89;
typedef struct struct_91 struct_91;
typedef struct struct_92 struct_92;
typedef struct struct_93 struct_93;
typedef struct struct_94 struct_94;
typedef struct struct_95 struct_95;
typedef struct struct_96 struct_96;
typedef struct struct_97 struct_97;
typedef struct struct_99 struct_99;
typedef struct struct_100 struct_100;
typedef struct struct_101 struct_101;
typedef struct struct_102 struct_102;
typedef struct struct_103 struct_103;
typedef struct struct_104 struct_104;
typedef struct struct_105 struct_105;
typedef struct struct_106 struct_106;
typedef struct struct_107 struct_107;
typedef struct struct_109 struct_109;
typedef struct struct_111 struct_111;
typedef struct struct_114 struct_114;
typedef struct struct_116 struct_116;
typedef struct struct_118 struct_118;
typedef struct struct_119 struct_119;
typedef struct struct_121 struct_121;
typedef struct struct_122 struct_122;
typedef struct struct_123 struct_123;
typedef struct struct_124 struct_124;
typedef struct struct_125 struct_125;
typedef struct struct_126 struct_126;
typedef struct struct_128 struct_128;
typedef struct struct_129 struct_129;
typedef struct struct_130 struct_130;
typedef struct struct_131 struct_131;
typedef struct struct_132 struct_132;
typedef struct struct_133 struct_133;
typedef struct struct_134 struct_134;
typedef struct struct_135 struct_135;
typedef struct struct_136 struct_136;
typedef struct struct_138 struct_138;
typedef struct struct_139 struct_139;
typedef struct struct_140 struct_140;
typedef struct struct_142 struct_142;
typedef struct struct_143 struct_143;
typedef struct struct_144 struct_144;
typedef struct struct_145 struct_145;
typedef struct struct_146 struct_146;
typedef struct struct_147 struct_147;
typedef struct struct_152 struct_152;
typedef struct struct_153 struct_153;
typedef struct struct_154 struct_154;
typedef struct struct_156 struct_156;
typedef struct struct_157 struct_157;
typedef struct struct_158 struct_158;
typedef struct struct_159 struct_159;
typedef struct struct_160 struct_160;
typedef struct struct_161 struct_161;
typedef struct struct_163 struct_163;
typedef struct struct_164 struct_164;
typedef struct struct_165 struct_165;
typedef struct struct_166 struct_166;
typedef struct struct_184 struct_184;
typedef struct struct_188 struct_188;
typedef struct struct_190 struct_190;
typedef struct struct_194 struct_194;
typedef struct struct_195 struct_195;
typedef struct struct_196 struct_196;
typedef struct struct_199 struct_199;
typedef struct struct_201 struct_201;
typedef struct struct_202 struct_202;
typedef struct struct_204 struct_204;
typedef struct struct_205 struct_205;
typedef struct struct_209 struct_209;
typedef struct struct_210 struct_210;
typedef struct struct_212 struct_212;
typedef struct struct_213 struct_213;
typedef struct struct_214 struct_214;
typedef struct struct_215 struct_215;
typedef struct struct_219 struct_219;
typedef struct struct_220 struct_220;

#pragma pack(push, 1)
struct struct_14 { // 320 bytes
  void *f_0;
  int f_8;
  int f_c;
  unsigned __int8 unknown_10[232];
  void **f_f8;
  unsigned __int8 unknown_100[16];
  unsigned __int8 *f_110;
  unsigned __int8 unknown_118[32];
  __int64 f_138;
};

struct struct_29 { // 16 bytes
  int f_0;
  int f_4;
  int f_8;
  unsigned __int8 unknown_c[4];
};

struct struct_30 { // 8 bytes
  unsigned __int8 unknown_0[1];
  unsigned __int8 f_1;
  unsigned __int8 unknown_2[6];
};

struct struct_31 { // 24 bytes
  unsigned __int8 unknown_0[8];
  __int64 f_8;
  __int64 f_10;
};

struct struct_32 { // 64 bytes
  unsigned __int8 f_0[3];
  unsigned __int8 f_3[7];
  unsigned __int8 f_a[8];
  unsigned __int8 f_12[5];
  unsigned __int8 f_17[37];
  int f_3c;
};

struct struct_33 { // 16 bytes
  __int64 f_0;
  void *f_8;
};

struct struct_34 { // 104 bytes
  unsigned __int8 unknown_0[96];
  struct_35 *f_60;
};

struct struct_35 { // 32 bytes
  unsigned __int8 unknown_0[24];
  struct_36 *f_18;
};

struct struct_36 { // 40 bytes
  unsigned __int8 unknown_0[32];
  void **f_20;
};

struct struct_38 { // 10768 bytes
  unsigned __int8 unknown_0[10760];
  __int64 f_2a08;
};

struct struct_40 { // 24 bytes
  void *f_0;
  void *f_8;
  __int64 f_10;
};

struct struct_41 { // 24 bytes
  void *f_0;
  void *f_8;
  __int64 f_10;
};

struct struct_45 { // 64 bytes
  unsigned __int16 f_0;
  unsigned __int8 unknown_2[58];
  int f_3c;
};

struct struct_46 { // 16 bytes
  struct_47 *f_0;
  __int64 f_8;
};

struct struct_47 { // 40 bytes
  int f_0;
  unsigned __int8 unknown_4[20];
  int f_18;
  unsigned __int8 unknown_1c[4];
  int f_20;
  unsigned __int8 unknown_24[4];
};

struct struct_49 { // 72 bytes
  unsigned __int8 unknown_0[48];
  unsigned __int8 *f_30;
  unsigned __int8 unknown_38[8];
  code *f_40;
};

struct struct_50 { // 128 bytes
  unsigned __int8 unknown_0[120];
  int f_78;
  unsigned __int8 unknown_7c[4];
};

struct struct_51 { // 24 bytes
  int *f_0;
  int *f_8;
  unsigned __int8 *f_10;
};

struct struct_54 { // 64 bytes
  unsigned __int16 f_0;
  unsigned __int8 unknown_2[58];
  int f_3c;
};

struct struct_56 { // 24 bytes
  __int64 f_0;
  __int64 f_8;
  unsigned __int8 f_10;
  unsigned __int8 unknown_11[7];
};

struct struct_57 { // 16 bytes
  void *f_0;
  void **f_8;
};

struct struct_58 { // 56 bytes
  __int64 f_0;
  __int64 f_8;
  unsigned __int8 f_10;
  unsigned __int8 unknown_11[27];
  int f_2c;
  unsigned __int8 f_30;
  unsigned __int8 unknown_31[7];
};

struct struct_60 { // 40 bytes
  __int64 *f_0;
  struct_64 *f_8;
  __int64 *f_10;
  __int64 *f_18;
  __int64 *f_20;
};

struct struct_61 { // 56 bytes
  unsigned __int8 unknown_0[44];
  __int64 f_2c;
  unsigned __int8 unknown_34[4];
};

struct struct_62 { // 1136 bytes
  unsigned __int8 f_0;
  unsigned __int8 unknown_1[7];
  void *f_8;
  void *f_10;
  void *f_18;
  int f_20;
  unsigned __int8 f_24;
  unsigned __int8 unknown_25[3];
  int f_28;
  int f_2c;
  int f_30;
  int f_34;
  unsigned __int8 f_38;
  char f_39;
  unsigned __int8 unknown_3a[6];
  void *f_40;
  int f_48;
  unsigned __int8 f_4c;
  unsigned __int8 unknown_4d[3];
  unsigned __int8 f_50;
  unsigned __int8 unknown_51[1039];
  struct_103 *f_460;
  int f_468;
  unsigned __int8 unknown_46c[4];
};

struct struct_63 { // 944 bytes
  unsigned __int8 unknown_0[136];
  int *f_88;
  struct_14 *f_90;
  unsigned __int8 unknown_98[784];
  int f_3a8;
  unsigned __int8 unknown_3ac[4];
};

struct struct_64 { // 64 bytes
  struct_104 *f_0;
  __int64 f_8;
  unsigned __int8 f_10;
  unsigned __int8 unknown_11[7];
  struct_14 *f_18;
  int *f_20;
  unsigned __int8 f_28;
  unsigned __int8 unknown_29[3];
  int f_2c;
  unsigned __int8 f_30;
  unsigned __int8 unknown_31[3];
  int f_34;
  unsigned __int8 f_38;
  unsigned __int8 unknown_39[7];
};

struct struct_66 { // 72 bytes, several in a row
  unsigned __int8 unknown_0[72];
};

struct struct_69 { // 16 bytes
  __int64 f_0;
  __int64 f_8;
};

struct struct_71 { // 40 bytes
  unsigned __int8 unknown_0[32];
  int f_20;
  unsigned __int8 unknown_24[4];
};

struct struct_72 { // 40 bytes
  unsigned __int8 unknown_0[36];
  int f_24;
};

struct struct_74 { // 16 bytes
  unsigned __int8 *f_0[1];
  unsigned __int8 *f_8[1];
};

struct struct_76 { // 944 bytes
  unsigned __int8 unknown_0[936];
  int f_3a8;
  unsigned __int8 unknown_3ac[4];
};

struct struct_77 { // 16 bytes
  void **f_0;
  __int64 *f_8;
};

struct struct_78 { // 24 bytes
  __int64 f_0;
  __int64 f_8;
  __int64 f_10;
};

struct struct_79 { // 24 bytes
  void *f_0;
  void *f_8;
  void *f_10;
};

struct struct_80 { // 16 bytes
  struct_81 *f_0;
  __int64 f_8;
};

struct struct_81 { // 32 bytes
  __int64 f_0;
  unsigned __int8 unknown_8[8];
  int f_10;
  unsigned __int8 unknown_14[4];
  int f_18;
  unsigned __int8 unknown_1c[4];
};

struct struct_82 { // 24 bytes
  void *f_0;
  void *f_8;
  void *f_10;
};

struct struct_83 { // 24 bytes
  int f_0;
  unsigned __int8 unknown_4[4];
  struct_84 *f_8;
  void *f_10;
};

struct struct_84 { // 32 bytes
  __int64 f_0;
  __int64 f_8;
  unsigned __int8 unknown_10[8];
  int f_18;
  unsigned __int8 unknown_1c[4];
};

struct struct_85 { // 32 bytes
  unsigned __int8 unknown_0[24];
  code *f_18;
};

struct struct_89 { // 24 bytes
  __int64 f_0;
  __int64 f_8;
  unsigned __int8 f_10;
  unsigned __int8 unknown_11[7];
};

struct struct_91 { // 64 bytes
  struct_92 *f_0;
  __int64 f_8;
  unsigned __int8 f_10;
  unsigned __int8 unknown_11[7];
  struct_14 *f_18;
  int *f_20;
  unsigned __int8 f_28;
  unsigned __int8 unknown_29[3];
  int f_2c;
  unsigned __int8 f_30;
  unsigned __int8 unknown_31[3];
  int f_34;
  unsigned __int8 f_38;
  unsigned __int8 unknown_39[7];
};

struct struct_92 { // 944 bytes
  unsigned __int8 unknown_0[32];
  int f_20;
  int f_24;
  unsigned __int8 unknown_28[896];
  int f_3a8;
  unsigned __int8 unknown_3ac[4];
};

struct struct_93 { // 960 bytes
  unsigned __int8 unknown_0[952];
  __int64 f_3b8;
};

struct struct_94 { // 40 bytes
  unsigned __int8 unknown_0[36];
  int f_24;
};

struct struct_95 { // 40 bytes
  unsigned __int8 unknown_0[32];
  int f_20;
  unsigned __int8 unknown_24[4];
};

struct struct_96 { // 24 bytes
  unsigned __int8 unknown_0[20];
  int f_14;
};

struct struct_97 { // 32 bytes
  void **f_0;
  int *f_8;
  unsigned __int8 *f_10;
  int *f_18;
};

struct struct_99 { // 24 bytes
  unsigned __int8 unknown_0[16];
  struct_101 *f_10;
};

struct struct_100 { // 24 bytes
  int *f_0;
  __int64 f_8;
  __int64 f_10;
};

struct struct_101 { // 32 bytes
  int f_0;
  int f_4;
  void *f_8;
  struct_102 *f_10;
  void *f_18;
};

struct struct_102 { // 32 bytes
  unsigned __int8 f_0;
  unsigned __int8 unknown_1[15];
  int f_10;
  unsigned __int8 unknown_14[4];
  int f_18;
  unsigned __int8 unknown_1c[4];
};

struct struct_103 { // 40 bytes
  unsigned __int8 *f_0;
  unsigned __int8 *f_8;
  int f_10;
  int f_14;
  int f_18;
  unsigned __int8 unknown_1c[4];
  int f_20;
  unsigned __int8 unknown_24[4];
};

struct struct_104 { // 944 bytes
  unsigned __int8 unknown_0[936];
  int f_3a8;
  unsigned __int8 unknown_3ac[4];
};

struct struct_105 { // 40 bytes
  unsigned __int8 unknown_0[32];
  int f_20;
  unsigned __int8 unknown_24[4];
};

struct struct_106 { // 40 bytes
  unsigned __int8 unknown_0[36];
  int f_24;
};

struct struct_107 { // 24 bytes
  __int64 f_0;
  __int64 f_8;
  int f_10;
  int f_14;
};

struct struct_109 { // 8 bytes, several in a row
  int f_0;
  unsigned __int8 f_4;
  unsigned __int8 unknown_5[3];
};

struct struct_111 { // 72 bytes, several in a row
  unsigned __int8 unknown_0[40];
  __int64 f_28;
  unsigned __int8 unknown_30[8];
  unsigned __int8 f_38;
  unsigned __int8 unknown_39[15];
};

struct struct_114 { // 16 bytes
  __int64 *f_0;
  void **f_8;
};

struct struct_116 { // 48 bytes
  int f_0;
  int f_4;
  struct_118 *f_8;
  void *f_10;
  void *f_18;
  void *f_20;
  void *f_28;
};

struct struct_118 { // 944 bytes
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

struct struct_119 { // 32 bytes
  int f_0;
  int f_4;
  struct_121 *f_8;
  void *f_10;
  void *f_18;
};

struct struct_121 { // 968 bytes
  __int64 f_0;
  unsigned __int8 unknown_8[64];
  __int64 f_48;
  __int64 f_50;
  __int64 f_58;
  __int64 f_60;
  __int64 f_68;
  __int64 f_70;
  __int64 f_78;
  __int64 f_80;
  unsigned __int8 unknown_88[824];
  __int64 f_3c0;
};

struct struct_122 { // 152 bytes
  unsigned __int8 unknown_0[144];
  struct_165 *f_90;
};

struct struct_123 { // 48 bytes
  unsigned __int8 unknown_0[16];
  unsigned __int16 *f_10;
  __int64 f_18;
  __int64 f_20;
  unsigned __int8 f_28;
  unsigned __int8 unknown_29[7];
};

struct struct_124 { // 48 bytes
  unsigned __int8 unknown_0[16];
  unsigned __int8 *f_10;
  __int64 f_18;
  __int64 f_20;
  unsigned __int8 f_28;
  unsigned __int8 unknown_29[7];
};

struct struct_125 { // 24 bytes
  void **f_0;
  void **f_8;
  __int64 f_10;
};

struct struct_126 { // 24 bytes
  __int64 f_0;
  __int64 f_8;
  void *f_10;
};

struct struct_128 { // 16 bytes
  unsigned __int8 unknown_0[12];
  int f_c;
};

struct struct_129 { // 944 bytes
  unsigned __int8 unknown_0[936];
  int f_3a8;
  unsigned __int8 unknown_3ac[4];
};

struct struct_130 { // 16 bytes
  unsigned __int8 unknown_0[12];
  int f_c;
};

struct struct_131 { // 944 bytes
  unsigned __int8 unknown_0[936];
  int f_3a8;
  unsigned __int8 unknown_3ac[4];
};

struct struct_132 { // 8 bytes
  unsigned __int8 f_0;
  unsigned __int8 f_1;
  unsigned __int8 unknown_2[6];
};

struct struct_133 { // 32 bytes
  struct_134 *f_0;
  __int64 f_8;
  __int64 f_10;
  unsigned __int8 f_18;
  unsigned __int8 unknown_19[7];
};

struct struct_134 { // 944 bytes
  unsigned __int8 unknown_0[136];
  __int64 f_88;
  __int64 f_90;
  unsigned __int8 unknown_98[784];
  int f_3a8;
  unsigned __int8 unknown_3ac[4];
};

struct struct_135 { // 16 bytes
  __int64 f_0;
  __int64 f_8;
};

struct struct_136 { // 48 bytes
  unsigned __int8 unknown_0[16];
  unsigned __int8 *f_10;
  __int64 f_18;
  __int64 f_20;
  unsigned __int8 f_28;
  unsigned __int8 unknown_29[7];
};

struct struct_138 { // 16 bytes
  unsigned __int8 unknown_0[12];
  int f_c;
};

struct struct_139 { // 944 bytes
  unsigned __int8 unknown_0[936];
  int f_3a8;
  unsigned __int8 unknown_3ac[4];
};

struct struct_140 { // 16 bytes
  void **f_0;
  void **f_8;
};

struct struct_142 { // 416 bytes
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
  unsigned __int8 unknown_121[127];
};

struct struct_143 { // 136 bytes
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

struct struct_144 { // 32 bytes
  struct_146 *f_0;
  struct_145 *f_8;
  __int64 f_10;
  unsigned __int8 f_18;
  unsigned __int8 unknown_19[7];
};

struct struct_145 { // 16 bytes
  unsigned __int8 unknown_0[12];
  int f_c;
};

struct struct_146 { // 944 bytes
  unsigned __int8 unknown_0[936];
  int f_3a8;
  unsigned __int8 unknown_3ac[4];
};

struct struct_147 { // 552 bytes
  unsigned __int8 unknown_0[4];
  __int64 f_4;
  unsigned __int8 unknown_c[12];
  unsigned __int8 f_18[257];
  unsigned __int8 f_119[263];
  __int64 f_220;
};

struct struct_152 { // 168 bytes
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
  unsigned __int8 unknown_a0[8];
};

struct struct_153 { // 168 bytes
  int f_0;
  unsigned __int8 unknown_4[4];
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
  unsigned __int8 unknown_a0[8];
};

struct struct_154 { // 944 bytes
  unsigned __int8 unknown_0[136];
  void *f_88;
  __int64 f_90;
  unsigned __int8 unknown_98[784];
  int f_3a8;
  unsigned __int8 unknown_3ac[4];
};

struct struct_156 { // 32 bytes
  struct_157 *f_0;
  void **f_8;
  unsigned __int8 *f_10;
  unsigned __int8 f_18;
  unsigned __int8 unknown_19[7];
};

struct struct_157 { // 944 bytes
  unsigned __int8 unknown_0[936];
  int f_3a8;
  unsigned __int8 unknown_3ac[4];
};

struct struct_158 { // 72 bytes, several in a row
  unsigned __int8 unknown_0[40];
  __int64 f_28;
  __int64 f_30;
  int f_38;
  unsigned __int8 f_3c;
  unsigned __int8 unknown_3d[11];
};

struct struct_159 { // 72 bytes, several in a row
  unsigned __int8 unknown_0[40];
  __int64 f_28;
  unsigned __int8 unknown_30[8];
  unsigned __int8 f_38;
  unsigned __int8 unknown_39[15];
};

struct struct_160 { // 152 bytes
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
  unsigned __int8 unknown_50[8];
  __int64 f_58;
  __int64 f_60;
  __int64 f_68;
  __int64 f_70;
  __int64 f_78;
  __int64 f_80;
  __int64 f_88;
  __int64 f_90;
};

struct struct_161 { // 704 bytes
  __int64 f_0;
  unsigned __int8 unknown_8[312];
  __int64 f_140;
  __int64 f_148;
  __int64 f_150;
  unsigned __int8 unknown_158[4];
  int f_15c;
  unsigned __int8 unknown_160[320];
  __int64 f_2a0;
  __int64 f_2a8;
  __int64 f_2b0;
  __int64 f_2b8;
};

struct struct_163 { // 16 bytes
  unsigned __int8 unknown_0[12];
  int f_c;
};

struct struct_164 { // 944 bytes
  unsigned __int8 unknown_0[936];
  int f_3a8;
  unsigned __int8 unknown_3ac[4];
};

struct struct_165 { // 304 bytes
  unsigned __int8 unknown_0[16];
  int f_10;
  unsigned __int8 unknown_14[12];
  __int64 f_20;
  __int64 f_28;
  int *f_30;
  int *f_38;
  unsigned __int8 unknown_40[160];
  int *f_e0;
  int *f_e8;
  int *f_f0;
  struct_160 *f_f8;
  int *f_100;
  __int64 f_108;
  __int64 f_110;
  __int64 f_118;
  struct_161 *f_120;
  __int64 f_128;
};

struct struct_166 { // 944 bytes
  unsigned __int8 unknown_0[144];
  __int64 f_90;
  unsigned __int8 unknown_98[784];
  int f_3a8;
  unsigned __int8 unknown_3ac[4];
};

struct struct_184 { // 48 bytes
  unsigned __int8 unknown_0[4];
  int f_4;
  int f_8;
  unsigned __int8 unknown_c[4];
  __int64 f_10;
  unsigned __int8 unknown_18[16];
  __int64 f_28;
};

struct struct_188 { // 72 bytes, several in a row
  unsigned __int8 unknown_0[40];
  __int64 f_28;
  unsigned __int8 unknown_30[8];
  char f_38;
  unsigned __int8 unknown_39[15];
};

struct struct_190 { // 72 bytes, several in a row
  unsigned __int8 unknown_0[56];
  unsigned __int8 f_38;
  unsigned __int8 unknown_39[15];
};

struct struct_194 { // 32 bytes
  struct_196 *f_0;
  __int64 f_8;
  struct_195 *f_10;
  unsigned __int8 f_18;
  unsigned __int8 unknown_19[7];
};

struct struct_195 { // 32 bytes
  unsigned __int8 unknown_0[8];
  int f_8;
  unsigned __int8 unknown_c[13];
  unsigned __int8 f_19[7];
};

struct struct_196 { // 944 bytes
  unsigned __int8 unknown_0[936];
  int f_3a8;
  unsigned __int8 unknown_3ac[4];
};

struct struct_199 { // 944 bytes
  unsigned __int8 unknown_0[936];
  int f_3a8;
  unsigned __int8 unknown_3ac[4];
};

struct struct_201 { // 312 bytes
  unsigned __int8 unknown_0[20];
  int f_14;
  unsigned __int8 unknown_18[280];
  __int64 f_130;
};

struct struct_202 { // 944 bytes
  unsigned __int8 unknown_0[936];
  int f_3a8;
  unsigned __int8 unknown_3ac[4];
};

struct struct_204 { // 16 bytes
  unsigned __int8 unknown_0[12];
  int f_c;
};

struct struct_205 { // 944 bytes
  unsigned __int8 unknown_0[936];
  int f_3a8;
  unsigned __int8 unknown_3ac[4];
};

struct struct_209 { // 40 bytes
  unsigned __int8 unknown_0[32];
  int f_20;
  unsigned __int8 unknown_24[4];
};

struct struct_210 { // 40 bytes
  unsigned __int8 unknown_0[36];
  int f_24;
};

struct struct_212 { // 8 bytes
  int f_0;
  unsigned __int16 f_4;
  unsigned __int16 f_6;
};

struct struct_213 { // 32 bytes
  struct_215 *f_0;
  struct_214 *f_8;
  __int64 f_10;
  unsigned __int8 f_18;
  unsigned __int8 unknown_19[7];
};

struct struct_214 { // 280 bytes
  unsigned __int8 unknown_0[272];
  unsigned __int8 *f_110;
};

struct struct_215 { // 944 bytes
  unsigned __int8 unknown_0[936];
  int f_3a8;
  unsigned __int8 unknown_3ac[4];
};

struct struct_219 { // 944 bytes
  unsigned __int8 unknown_0[936];
  int f_3a8;
  unsigned __int8 unknown_3ac[4];
};

struct struct_220 { // 256 bytes
  unsigned __int8 unknown_0[248];
  __int64 f_f8;
};

#pragma pack(pop)

static __inline uint32_t cpuid_of(uint32_t leaf, uint32_t sub, int k) { int r[4]; __cpuidex(r, (int)leaf, (int)sub); return (uint32_t)r[k]; }
static unsigned long long second_result; // the second value a function gives back, in rdx
static void UNRECOVERED_here(void) { for (;;) __debugbreak(); }
void *_alloca(size_t);
void *memset(void *, int, size_t);
#ifndef SECOND_GIVEN
#define SECOND_GIVEN() second_result
#endif
#ifndef UNRECOVERED
#define UNRECOVERED() UNRECOVERED_here() // what the program does there is not known: it stops
#endif
#ifndef cpuid_eax
#define cpuid_eax(leaf, sub) cpuid_of(leaf, sub, 0)
#endif
#ifndef cpuid_ebx
#define cpuid_ebx(leaf, sub) cpuid_of(leaf, sub, 1)
#endif
#ifndef cpuid_ecx
#define cpuid_ecx(leaf, sub) cpuid_of(leaf, sub, 2)
#endif
#ifndef cpuid_edx
#define cpuid_edx(leaf, sub) cpuid_of(leaf, sub, 3)
#endif
#ifndef max
#define max(a, b) ((a) > (b) ? (a) : (b))
#endif
#ifndef min
#define min(a, b) ((a) < (b) ? (a) : (b))
#endif
#ifndef rep_movsb
#define rep_movsb(to, from, bytes) __movsb((unsigned char *)(to), (const unsigned char *)(from), (bytes))
#endif

// of other modules: what they take is not known, they are declared as what the calls read of them
uint64_t CloseHandle();
uint64_t CompareStringW();
uint64_t CreateFileW();
uint64_t DeleteCriticalSection();
uint64_t EnterCriticalSection();
uint64_t ExitProcess();
uint64_t FindClose();
uint64_t FindFirstFileExW();
uint64_t FindNextFileW();
uint64_t FlsAlloc();
uint64_t FlsFree();
uint64_t FlsGetValue();
uint64_t FlsSetValue();
uint64_t FlushFileBuffers();
uint64_t FreeEnvironmentStringsW();
uint64_t FreeLibrary();
uint64_t GetACP();
uint64_t GetCPInfo();
uint64_t GetCommandLineA();
uint64_t GetCommandLineW();
uint64_t GetConsoleMode();
uint64_t GetConsoleOutputCP();
uint64_t GetCurrentProcess();
uint64_t GetCurrentProcessId();
uint64_t GetCurrentThreadId();
uint64_t GetEnvironmentStringsW();
uint64_t GetFileSizeEx();
uint64_t GetFileType();
uint64_t GetLastError();
uint64_t GetModuleFileNameW();
uint64_t GetModuleHandleExW();
uint64_t GetModuleHandleW();
uint64_t GetOEMCP();
uint64_t GetProcAddress();
uint64_t GetProcessHeap();
uint64_t GetStartupInfoW();
uint64_t GetStdHandle();
uint64_t GetStringTypeW();
uint64_t GetSystemTimeAsFileTime();
uint64_t HeapAlloc();
uint64_t HeapFree();
uint64_t HeapReAlloc();
uint64_t HeapSize();
uint64_t InitializeCriticalSectionAndSpinCount();
uint64_t InitializeSListHead();
uint64_t IsDebuggerPresent();
uint64_t IsProcessorFeaturePresent();
uint64_t IsValidCodePage();
uint64_t LCMapStringW();
uint64_t LeaveCriticalSection();
uint64_t LoadLibraryExW();
uint64_t MultiByteToWideChar();
uint64_t QueryPerformanceCounter();
uint64_t RaiseException();
uint64_t RtlCaptureContext();
uint64_t RtlLookupFunctionEntry();
uint64_t RtlPcToFileHeader();
uint64_t RtlVirtualUnwind();
uint64_t SetEnvironmentVariableW();
uint64_t SetFilePointerEx();
uint64_t SetLastError();
uint64_t SetUnhandledExceptionFilter();
uint64_t TerminateProcess();
uint64_t TlsAlloc();
uint64_t TlsFree();
uint64_t TlsGetValue();
uint64_t TlsSetValue();
uint64_t UnhandledExceptionFilter();
uint64_t VirtualAlloc();
uint64_t VirtualFree();
uint64_t WideCharToMultiByte();
uint64_t WriteConsoleW();
uint64_t WriteFile();

// called, and not written here: they stop the program
uint64_t sub_140001898() { for (;;) __debugbreak(); }
uint64_t sub_140006828() { for (;;) __debugbreak(); }
uint64_t sub_1400069b0() { for (;;) __debugbreak(); }
uint64_t sub_140008658() { for (;;) __debugbreak(); }
uint64_t sub_140008690() { for (;;) __debugbreak(); }
uint64_t sub_1400086e0() { for (;;) __debugbreak(); }
uint64_t sub_1400086e8() { for (;;) __debugbreak(); }
uint64_t sub_140008728() { for (;;) __debugbreak(); }
uint64_t sub_140009580() { for (;;) __debugbreak(); }
uint64_t sub_140009c38() { for (;;) __debugbreak(); }
uint64_t sub_14000bc94() { for (;;) __debugbreak(); }
uint64_t sub_14000e874() { for (;;) __debugbreak(); }
uint64_t sub_140015770() { for (;;) __debugbreak(); }
uint64_t sub_140015790() { for (;;) __debugbreak(); }
uint64_t std__exception__method_0() { for (;;) __debugbreak(); }
uint64_t std__exception__method_1() { for (;;) __debugbreak(); }

void sub_140001000();
void sub_140001030();
void sub_140001060();
void sub_140001090();
struct_29 * sub_1400010b0();
void sub_1400011f0();
__int64 sub_140001230();
__int64 sub_140001270();
__int64 sub_140001430();
__int64 sub_1400014f0();
__int64 sub_1400015b0();
void sub_140001660();
__int64 sub_1400016b0();
__int64 sub_1400016c0();
__int64 sub_1400016d0();
void sub_140001720();
__int64 sub_140001778();
__int64 sub_1400017b4();
__int64 sub_14000186c();
void sub_14000187c();
__int64 sub_140001a14();
__int64 sub_140001bc0();
__int64 sub_140001bfc();
__int64 sub_140001c38();
void sub_140001d5c(unsigned __int8 a1);
__int64 sub_140001dac();
void sub_140001de8();
void sub_140001e00();
__int64 sub_140001eac();
__int64 sub_140001eb0();
__int64 sub_140001eb8();
void sub_140001ec0();
__int64 sub_140001ed0();
void sub_140001ed4();
__int64 sub_140001ed8();
void sub_140001ee0();
__int64 sub_140001efc();
__int64 sub_140001f08();
__int64 sub_140001f10();
__int64 sub_140002068();
__int64 sub_1400020c4();
void sub_140002130();
void sub_14000216c();
__int64 sub_1400021dc();
__int64 sub_1400024a8();
__int64 sub_140002848();
__int64 sub_140002bb8();
__int64 sub_140002c24();
__int64 sub_140002ca4();
__int64 sub_140002df4();
__int64 sub_140002ecc();
__int64 sub_140002f20();
void sub_140004c60();
__int64 sub_140004d30();
void sub_140004dd8();
void sub_140004e10();
void sub_140004edc();
void sub_140004fa4();
__int64 sub_140004fd8();
void sub_140004ffc();
void sub_14000506c();
void sub_1400050e0();
__int64 sub_1400050ec();
__int64 sub_14000520c();
void sub_140005220();
void sub_14000527c();
void sub_140005288();
__int64 sub_14000558c();
__int64 sub_140006278();
__int64 sub_140006490();
__int64 sub_140007358();
__int64 sub_1400074c0();
void sub_1400075e4();
__int64 sub_140007664();
void sub_1400077f8();
void sub_140007820();
void sub_14000788c();
__int64 sub_140007a54();
__int64 sub_140007ab4();
__int64 sub_140007c3c();
struct_74 * sub_140007cb0();
__int64 sub_140007f9c();
void sub_140007fec();
void sub_140007ff4();
__int64 sub_140008038();
__int64 sub_140008080();
__int64 sub_1400080c0();
__int64 sub_1400080e8();
__int64 sub_1400080f0();
void sub_1400080f8();
void sub_140008174();
void sub_1400081a4();
void sub_140008218();
__int64 sub_140008244();
__int64 sub_14000824c();
void sub_140008288();
__int64 sub_1400082c4();
__int64 sub_140008474();
__int64 sub_140008594();
void sub_1400085a4();
__int64 sub_1400085e8();
__int64 sub_140008610();
__int64 sub_14000866c();
__int64 sub_1400086a0();
__int64 sub_140008784();
__int64 sub_140008810();
__int64 sub_14000898c();
void sub_1400089d4();
__int64 sub_140008a28();
__int64 sub_140008a60();
__int64 sub_140008a78();
void sub_140008cbc();
__int64 sub_140008f88();
__int64 sub_140009000();
__int64 sub_14000903c();
void sub_1400091f8();
__int64 sub_140009250();
__int64 sub_140009380();
__int64 sub_140009390();
__int64 sub_140009398();
__int64 sub_1400093a0();
__int64 sub_140009410();
__int64 sub_14000955c();
void sub_1400095c4();
void sub_140009678();
void sub_140009714();
__int64 sub_1400097f8(unsigned __int8 a1);
__int64 sub_140009858();
__int64 sub_1400098e4();
void sub_1400099b8();
void sub_1400099c0();
void sub_140009a04();
void sub_140009af4();
__int64 sub_140009bfc();
__int64 sub_140009c78();
__int64 sub_140009ca0(unsigned __int8 a1, struct_103 *a2, struct_64 *a3);
__int64 sub_140009ecc();
__int64 sub_140009f18();
void sub_140009fe0(unsigned __int8 a1, struct_103 *a2, _QWORD a3);
void sub_14000a020();
void sub_14000a0a0();
void sub_14000a148();
void sub_14000a330();
__int64 sub_14000a398();
__int64 sub_14000a46c();
__int64 sub_14000a510();
__int64 sub_14000a698();
__int64 sub_14000a6f8();
void sub_14000c6c8();
void sub_14000c76c();
void sub_14000c888();
void sub_14000c9ac();
__int64 sub_14000cb7c();
void sub_14000cc94();
__int64 sub_14000ce7c(int a1, unsigned __int8 a2, ...);
__int64 sub_14000d0ec();
__int64 sub_14000d1a4();
__int64 sub_14000d220();
__int64 sub_14000d4e0(_QWORD a1, unsigned __int8 a2, unsigned int a3, unsigned __int8 a4);
__int64 sub_14000d554(unsigned __int8 a1);
__int64 sub_14000d568();
__int64 sub_14000d5f8();
__int64 sub_14000d6d8();
struct_158 * sub_14000dc30();
__int64 sub_14000dd28();
void sub_14000ddd0();
void sub_14000ddf8();
void sub_14000e224();
void sub_14000e3b4();
__int64 sub_14000e7c0();
__int64 sub_14000e858();
__int64 sub_14000e880();
void sub_14000e9d4();
struct_184 * sub_14000f468();
__int64 sub_14000f7f8();
__int64 sub_14000f918();
__int64 sub_14000fc20(unsigned __int8 a1, struct_103 *a2, _QWORD a3);
__int64 sub_14000fd94(unsigned __int8 a1, struct_103 *a2, struct_64 *a3);
__int64 sub_14000fe60();
void sub_140012504();
void sub_140012838();
__int64 sub_1400128d0();
__int64 sub_140012c28();
void sub_140013178();
__int64 sub_140013e78();
void sub_140014440();
__int64 sub_140014aa0();
__int64 sub_1400151c0();
__int64 sub_1400157d0();
void sub_140015e70(_BYTE *a1, unsigned __int8 a2, unsigned __int64 a3);
void sub_140001180();
struct_40 * sub_140001a64();
struct_41 * sub_140001ac0();
void sub_140001b6c();
void sub_140001b8c();
void sub_140001cc4();
__int64 sub_140001d80(unsigned __int8 a1, unsigned __int8 a2);
void sub_140001f18();
__int64 sub_140001f20();
__int64 sub_140002070();
__int64 sub_1400020d4();
__int64 sub_1400027a0();
__int64 sub_140002870(unsigned __int8 a1);
__int64 sub_1400029e4();
__int64 sub_1400029f8();
__int64 sub_140002abc();
__int64 sub_140002adc();
struct_50 * sub_140002af8();
__int64 sub_140002c00();
__int64 sub_140002c6c();
__int64 sub_140002e3c();
__int64 sub_140002e84();
void sub_140005084();
__int64 sub_1400050a0();
__int64 sub_14000537c();
__int64 sub_140005674(struct_58 *a1, struct_57 *a2, unsigned int a3, unsigned __int8 a4);
__int64 sub_140006400();
__int64 sub_1400072e0();
__int64 sub_1400075ec();
__int64 sub_14000762c();
void sub_140007864();
__int64 sub_140007dc0();
__int64 sub_140007e04();
__int64 sub_140007f1c();
__int64 sub_140008168();
__int64 sub_140008210();
__int64 sub_140008798(unsigned __int8 a1);
void sub_1400087d0();
__int64 sub_1400089f0();
__int64 sub_140008a44();
__int64 sub_140008aa8();
__int64 sub_140008b14();
__int64 sub_140008b60();
struct_92 * sub_140008cc4();
__int64 sub_140008d60();
__int64 sub_140008e2c();
__int64 sub_140008e4c();
__int64 sub_140008e94();
struct_95 * sub_140008edc();
__int64 sub_140008f24();
__int64 sub_140008f48();
__int64 sub_140009294();
__int64 sub_1400094fc();
__int64 sub_14000a060();
__int64 sub_14000a0e8();
__int64 sub_14000a218();
__int64 sub_14000a238();
__int64 sub_14000a5d8();
__int64 sub_14000a6d4();
__int64 sub_14000aa80();
__int64 sub_14000aab4();
__int64 sub_14000aaec();
__int64 sub_14000ab20();
__int64 sub_14000bb04();
__int64 sub_14000bca8();
__int64 sub_14000be24();
__int64 sub_14000bfb0();
__int64 sub_14000c1f4();
__int64 sub_14000c378();
__int64 sub_14000c764();
__int64 sub_14000cbfc();
__int64 sub_14000d204();
__int64 sub_14000d7e8();
__int64 sub_14000db40();
__int64 sub_14000dc28();
__int64 sub_14000dedc();
__int64 sub_14000df70();
__int64 sub_14000e07c();
__int64 sub_14000e0e8();
__int64 sub_14000e11c();
__int64 sub_14000e440();
__int64 sub_14000e5e0();
__int64 sub_14000e618();
__int64 sub_14000e640();
__int64 sub_14000e6e8();
struct_165 * sub_14000e758();
__int64 sub_14000e914();
__int64 sub_14000ec70();
__int64 sub_14000eed0();
__int64 sub_14000ef5c();
struct_184 * sub_14000eff0();
struct_184 * sub_14000f56c();
struct_184 * sub_14000f688();
__int64 sub_14000fd18();
__int64 sub_14001190c();
__int64 sub_140011950();
__int64 sub_140012468();
__int64 sub_140012470();
__int64 sub_1400128e8();
__int64 sub_140012900();
__int64 sub_140012a00();
__int64 sub_140012ba0();
__int64 sub_140012bec();
__int64 sub_140012ecc();
__int64 sub_140012fec();
__int64 sub_140013098();
__int64 sub_140013134();
__int64 sub_14001313c(unsigned __int16 a1);
__int64 sub_140013c80();
__int64 sub_140013c88();
__int64 sub_140013c9c();
__int64 sub_140013e90();
__int64 sub_140013f2c();
__int64 sub_140013fdc();
__int64 sub_140014360();
__int64 sub_1400143ec();
__int64 sub_14001445c();
__int64 sub_1400151e0();
__int64 sub_140015214();
__int64 sub_14001540c();

// variables of the program, as they are when it starts: their name says where they are
#pragma pack(push, 1)
struct data_140017268 { // next to each other, as in the program
  void *off_140017268[1]; // its end is not proven
  void *off_140017270[1];
  void *off_140017278[1]; // its end is not proven
  void *off_140017280[1];
  void *off_140017288[1]; // its end is not proven
  unsigned __int8 byte_140017290[8];
  void *off_140017298[1]; // its end is not proven
};
extern struct data_140017268 data_140017268;
#define off_140017268 data_140017268.off_140017268
#define off_140017270 data_140017268.off_140017270
#define off_140017278 data_140017268.off_140017278
#define off_140017280 data_140017268.off_140017280
#define off_140017288 data_140017268.off_140017288
#define byte_140017290 data_140017268.byte_140017290
#define off_140017298 data_140017268.off_140017298
struct data_140017320 { // next to each other, as in the program
  void *off_140017320[1]; // its end is not proven
  unsigned __int8 more_140017328[8];
  unsigned __int8 byte_140017330[8]; // its end is not proven
  void *more_140017338[3];
  unsigned __int8 byte_140017350[8];
  unsigned __int8 byte_140017358[8]; // its end is not proven
  unsigned __int8 byte_140017360[16]; // its end is not proven
  char byte_140017370[32]; // its end is not proven
  char byte_140017390[40];
  char byte_1400173b8[24]; // its end is not proven
  char byte_1400173d0[32]; // its end is not proven
};
extern struct data_140017320 data_140017320;
#define off_140017320 data_140017320.off_140017320
#define byte_140017330 data_140017320.byte_140017330
#define byte_140017350 data_140017320.byte_140017350
#define byte_140017358 data_140017320.byte_140017358
#define byte_140017360 data_140017320.byte_140017360
#define byte_140017370 data_140017320.byte_140017370
#define byte_140017390 data_140017320.byte_140017390
#define byte_1400173b8 data_140017320.byte_1400173b8
#define byte_1400173d0 data_140017320.byte_1400173d0
struct data_140017450 { // next to each other, as in the program
  void *std__bad_alloc__vtable[2];
  unsigned __int8 more_140017460[16];
  void *more_140017470[1];
  void *std__bad_array_new_length__vtable[2]; // its end is not proven
  unsigned __int8 more_140017488[24];
};
#define std__bad_alloc__vtable data_140017450.std__bad_alloc__vtable
#define std__bad_array_new_length__vtable data_140017450.std__bad_array_new_length__vtable
struct data_1400182a8 { // next to each other, as in the program
  void *off_1400182a8[3]; // its end is not proven
  unsigned __int8 byte_1400182c0[64]; // its end is not proven
  unsigned __int8 byte_140018300[64]; // its end is not proven
  unsigned __int8 byte_140018340[24];
  short word_140018358[8];
  int dword_140018368[2]; // its end is not proven
  unsigned __int8 byte_140018370[16]; // its end is not proven
  int dword_140018380[2];
  unsigned __int8 byte_140018388[8]; // its end is not proven
  int dword_140018390[2];
  unsigned __int8 byte_140018398[16];
  unsigned __int8 byte_1400183a8[8]; // its end is not proven
};
extern struct data_1400182a8 data_1400182a8;
#define off_1400182a8 data_1400182a8.off_1400182a8
#define byte_1400182c0 data_1400182a8.byte_1400182c0
#define byte_140018300 data_1400182a8.byte_140018300
#define byte_140018340 data_1400182a8.byte_140018340
#define word_140018358 data_1400182a8.word_140018358
#define dword_140018368 data_1400182a8.dword_140018368
#define byte_140018370 data_1400182a8.byte_140018370
#define dword_140018380 data_1400182a8.dword_140018380
#define byte_140018388 data_1400182a8.byte_140018388
#define dword_140018390 data_1400182a8.dword_140018390
#define byte_140018398 data_1400182a8.byte_140018398
#define byte_1400183a8 data_1400182a8.byte_1400183a8
struct data_140018500 { // next to each other, as in the program
  unsigned __int8 byte_140018500[48]; // its end is not proven
  unsigned __int8 byte_140018530[255];
  unsigned __int8 unnamed_14001862f[33];
  unsigned __int8 byte_140018650[192]; // its end is not proven
};
#define byte_140018500 data_140018500.byte_140018500
#define byte_140018530 data_140018500.byte_140018530
#define byte_140018650 data_140018500.byte_140018650
#define unk_140018531 (*(unsigned __int8 (*)[255])((char *)&data_140018500 + 49))
struct data_140018780 { // next to each other, as in the program
  void *off_140018780[1]; // its end is not proven
  void *more_140018788[31];
  int dword_140018880[89];
  unsigned __int8 unnamed_1400189e4[12];
  void *off_1400189f0[22]; // its end is not proven
  unsigned __int8 byte_140018aa0[64]; // its end is not proven
  unsigned __int8 byte_140018ae0[56];
  unsigned __int8 byte_140018b18[56]; // its end is not proven
  unsigned __int8 byte_140018b50[80]; // its end is not proven
  unsigned __int8 byte_140018ba0[96]; // its end is not proven
  unsigned __int8 byte_140018c00[80]; // its end is not proven
  unsigned __int8 byte_140018c50[64]; // its end is not proven
  unsigned __int8 byte_140018c90[64]; // its end is not proven
  unsigned __int8 byte_140018cd0[64]; // its end is not proven
  unsigned __int8 byte_140018d10[64]; // its end is not proven
  unsigned __int8 byte_140018d50[80]; // its end is not proven
  unsigned __int8 byte_140018da0[96]; // its end is not proven
  unsigned __int8 byte_140018e00[80]; // its end is not proven
  unsigned __int8 byte_140018e50[80]; // its end is not proven
  unsigned __int8 byte_140018ea0[24];
  unsigned __int8 byte_140018eb8[24]; // its end is not proven
  unsigned __int8 byte_140018ed0[16]; // its end is not proven
  short word_140018ee0[44];
  short word_140018f38[8];
  unsigned __int8 byte_140018f48[4];
  unsigned __int8 byte_140018f4c[4]; // its end is not proven
};
extern struct data_140018780 data_140018780;
#define off_140018780 data_140018780.off_140018780
#define dword_140018880 data_140018780.dword_140018880
#define off_1400189f0 data_140018780.off_1400189f0
#define byte_140018aa0 data_140018780.byte_140018aa0
#define byte_140018ae0 data_140018780.byte_140018ae0
#define byte_140018b18 data_140018780.byte_140018b18
#define byte_140018b50 data_140018780.byte_140018b50
#define byte_140018ba0 data_140018780.byte_140018ba0
#define byte_140018c00 data_140018780.byte_140018c00
#define byte_140018c50 data_140018780.byte_140018c50
#define byte_140018c90 data_140018780.byte_140018c90
#define byte_140018cd0 data_140018780.byte_140018cd0
#define byte_140018d10 data_140018780.byte_140018d10
#define byte_140018d50 data_140018780.byte_140018d50
#define byte_140018da0 data_140018780.byte_140018da0
#define byte_140018e00 data_140018780.byte_140018e00
#define byte_140018e50 data_140018780.byte_140018e50
#define byte_140018ea0 data_140018780.byte_140018ea0
#define byte_140018eb8 data_140018780.byte_140018eb8
#define byte_140018ed0 data_140018780.byte_140018ed0
#define word_140018ee0 data_140018780.word_140018ee0
#define word_140018f38 data_140018780.word_140018f38
#define byte_140018f48 data_140018780.byte_140018f48
#define byte_140018f4c data_140018780.byte_140018f4c
#define unk_140018884 (*(int (*)[89])((char *)&data_140018780 + 260))
struct data_140018f60 { // next to each other, as in the program
  unsigned __int8 byte_140018f60[24];
  unsigned __int8 byte_140018f78[8]; // its end is not proven
  unsigned __int8 byte_140018f80[24];
  unsigned __int8 byte_140018f98[8]; // its end is not proven
};
#define byte_140018f60 data_140018f60.byte_140018f60
#define byte_140018f78 data_140018f60.byte_140018f78
#define byte_140018f80 data_140018f60.byte_140018f80
#define byte_140018f98 data_140018f60.byte_140018f98
struct data_140018fb4 { // next to each other, as in the program
  unsigned __int8 byte_140018fb4[44]; // its end is not proven
  void *off_140018fe0[43]; // its end is not proven
  unsigned __int8 more_140019138[8];
  void *more_140019140[44];
};
extern struct data_140018fb4 data_140018fb4;
#define byte_140018fb4 data_140018fb4.byte_140018fb4
#define off_140018fe0 data_140018fb4.off_140018fe0
struct data_1400193f8 { // next to each other, as in the program
  unsigned __int8 byte_1400193f8[8]; // its end is not proven
  unsigned __int8 byte_140019400[8];
  unsigned __int8 byte_140019408[8]; // its end is not proven
  unsigned __int8 byte_140019410[8];
  unsigned __int8 byte_140019418[8]; // its end is not proven
  unsigned __int8 byte_140019420[8];
  unsigned __int8 byte_140019428[8]; // its end is not proven
  unsigned __int8 byte_140019430[16]; // its end is not proven
  unsigned __int8 byte_140019440[16]; // its end is not proven
  unsigned __int8 byte_140019450[16]; // its end is not proven
  unsigned __int8 byte_140019460[24];
  unsigned __int8 byte_140019478[24]; // its end is not proven
  unsigned __int8 byte_140019490[16]; // its end is not proven
  unsigned __int8 byte_1400194a0[24];
  unsigned __int8 byte_1400194b8[8]; // its end is not proven
  unsigned __int8 byte_1400194c0[8];
  unsigned __int8 byte_1400194c8[8]; // its end is not proven
  unsigned __int8 byte_1400194d0[8];
  unsigned __int8 byte_1400194d8[8]; // its end is not proven
  unsigned __int8 byte_1400194e0[8];
  unsigned __int8 byte_1400194e8[8]; // its end is not proven
  unsigned __int8 byte_1400194f0[8];
  unsigned __int8 byte_1400194f8[8]; // its end is not proven
  unsigned __int8 byte_140019500[8];
  unsigned __int8 byte_140019508[8]; // its end is not proven
  unsigned __int8 byte_140019510[8];
  unsigned __int8 byte_140019518[16];
  unsigned __int8 byte_140019528[24]; // its end is not proven
  unsigned __int8 byte_140019540[16]; // its end is not proven
  unsigned __int8 byte_140019550[16]; // its end is not proven
  unsigned __int8 byte_140019560[16]; // its end is not proven
  unsigned __int8 byte_140019570[16]; // its end is not proven
  unsigned __int8 byte_140019580[16]; // its end is not proven
  unsigned __int8 byte_140019590[24];
  unsigned __int8 byte_1400195a8[16];
  unsigned __int8 byte_1400195b8[24]; // its end is not proven
  unsigned __int8 byte_1400195d0[20];
  unsigned __int8 byte_1400195e4[8];
  unsigned __int8 byte_1400195ec[12];
  unsigned __int8 byte_1400195f8[24]; // its end is not proven
  unsigned __int8 byte_140019610[40];
  unsigned __int8 byte_140019638[24]; // its end is not proven
  unsigned __int8 byte_140019650[16]; // its end is not proven
};
extern struct data_1400193f8 data_1400193f8;
#define byte_1400193f8 data_1400193f8.byte_1400193f8
#define byte_140019400 data_1400193f8.byte_140019400
#define byte_140019408 data_1400193f8.byte_140019408
#define byte_140019410 data_1400193f8.byte_140019410
#define byte_140019418 data_1400193f8.byte_140019418
#define byte_140019420 data_1400193f8.byte_140019420
#define byte_140019428 data_1400193f8.byte_140019428
#define byte_140019430 data_1400193f8.byte_140019430
#define byte_140019440 data_1400193f8.byte_140019440
#define byte_140019450 data_1400193f8.byte_140019450
#define byte_140019460 data_1400193f8.byte_140019460
#define byte_140019478 data_1400193f8.byte_140019478
#define byte_140019490 data_1400193f8.byte_140019490
#define byte_1400194a0 data_1400193f8.byte_1400194a0
#define byte_1400194b8 data_1400193f8.byte_1400194b8
#define byte_1400194c0 data_1400193f8.byte_1400194c0
#define byte_1400194c8 data_1400193f8.byte_1400194c8
#define byte_1400194d0 data_1400193f8.byte_1400194d0
#define byte_1400194d8 data_1400193f8.byte_1400194d8
#define byte_1400194e0 data_1400193f8.byte_1400194e0
#define byte_1400194e8 data_1400193f8.byte_1400194e8
#define byte_1400194f0 data_1400193f8.byte_1400194f0
#define byte_1400194f8 data_1400193f8.byte_1400194f8
#define byte_140019500 data_1400193f8.byte_140019500
#define byte_140019508 data_1400193f8.byte_140019508
#define byte_140019510 data_1400193f8.byte_140019510
#define byte_140019518 data_1400193f8.byte_140019518
#define byte_140019528 data_1400193f8.byte_140019528
#define byte_140019540 data_1400193f8.byte_140019540
#define byte_140019550 data_1400193f8.byte_140019550
#define byte_140019560 data_1400193f8.byte_140019560
#define byte_140019570 data_1400193f8.byte_140019570
#define byte_140019580 data_1400193f8.byte_140019580
#define byte_140019590 data_1400193f8.byte_140019590
#define byte_1400195a8 data_1400193f8.byte_1400195a8
#define byte_1400195b8 data_1400193f8.byte_1400195b8
#define byte_1400195d0 data_1400193f8.byte_1400195d0
#define byte_1400195e4 data_1400193f8.byte_1400195e4
#define byte_1400195ec data_1400193f8.byte_1400195ec
#define byte_1400195f8 data_1400193f8.byte_1400195f8
#define byte_140019610 data_1400193f8.byte_140019610
#define byte_140019638 data_1400193f8.byte_140019638
#define byte_140019650 data_1400193f8.byte_140019650
struct data_140019758 { // next to each other, as in the program
  unsigned __int8 byte_140019758[16];
  unsigned __int8 byte_140019768[16];
  unsigned __int8 byte_140019778[16];
  unsigned __int8 byte_140019788[280]; // its end is not proven
  unsigned __int8 byte_1400198a0[640]; // its end is not proven
  unsigned __int8 byte_140019b20[384]; // its end is not proven
  unsigned __int8 byte_140019ca0[256]; // its end is not proven
  unsigned __int8 byte_140019da0[16]; // its end is not proven
  int dword_140019db0[2];
  void *more_140019db8[455];
  unsigned __int8 byte_14001abf0[8];
  unsigned __int8 byte_14001abf8[8]; // its end is not proven
  unsigned __int8 byte_14001ac00[24];
  unsigned __int8 byte_14001ac18[8]; // its end is not proven
  unsigned __int8 byte_14001ac20[8];
  unsigned __int8 byte_14001ac28[8]; // its end is not proven
  unsigned __int8 byte_14001ac30[8];
  unsigned __int8 byte_14001ac38[8]; // its end is not proven
  unsigned __int8 byte_14001ac40[8];
  unsigned __int8 byte_14001ac48[8]; // its end is not proven
  unsigned __int8 byte_14001ac50[8];
  unsigned __int8 byte_14001ac58[8]; // its end is not proven
  unsigned __int8 byte_14001ac60[8];
  unsigned __int8 byte_14001ac68[8]; // its end is not proven
  unsigned __int8 byte_14001ac70[8];
  unsigned __int8 byte_14001ac78[8]; // its end is not proven
  unsigned __int8 byte_14001ac80[8];
  unsigned __int8 byte_14001ac88[8]; // its end is not proven
  unsigned __int8 byte_14001ac90[8];
  unsigned __int8 byte_14001ac98[8]; // its end is not proven
  unsigned __int8 byte_14001aca0[8];
  unsigned __int8 byte_14001aca8[8]; // its end is not proven
  unsigned __int8 byte_14001acb0[8];
  unsigned __int8 byte_14001acb8[8]; // its end is not proven
  unsigned __int8 byte_14001acc0[8];
  unsigned __int8 byte_14001acc8[8]; // its end is not proven
  unsigned __int8 byte_14001acd0[8];
  unsigned __int8 byte_14001acd8[8]; // its end is not proven
  unsigned __int8 byte_14001ace0[8];
  unsigned __int8 byte_14001ace8[8]; // its end is not proven
  unsigned __int8 byte_14001acf0[8];
  unsigned __int8 byte_14001acf8[8]; // its end is not proven
  unsigned __int8 byte_14001ad00[8];
  unsigned __int8 byte_14001ad08[8]; // its end is not proven
  unsigned __int8 byte_14001ad10[8];
  unsigned __int8 byte_14001ad18[8]; // its end is not proven
  unsigned __int8 byte_14001ad20[8];
  unsigned __int8 byte_14001ad28[8]; // its end is not proven
  unsigned __int8 byte_14001ad30[8];
  unsigned __int8 byte_14001ad38[8]; // its end is not proven
  unsigned __int8 byte_14001ad40[8];
  unsigned __int8 byte_14001ad48[8]; // its end is not proven
  unsigned __int8 byte_14001ad50[8];
  unsigned __int8 byte_14001ad58[8]; // its end is not proven
  unsigned __int8 byte_14001ad60[8];
  unsigned __int8 byte_14001ad68[8]; // its end is not proven
  unsigned __int8 byte_14001ad70[8];
  unsigned __int8 byte_14001ad78[8]; // its end is not proven
  unsigned __int8 byte_14001ad80[8];
  unsigned __int8 byte_14001ad88[8]; // its end is not proven
  unsigned __int8 byte_14001ad90[8];
  unsigned __int8 byte_14001ad98[8]; // its end is not proven
  unsigned __int8 byte_14001ada0[8];
  unsigned __int8 byte_14001ada8[8]; // its end is not proven
  unsigned __int8 byte_14001adb0[8];
  unsigned __int8 byte_14001adb8[8]; // its end is not proven
  unsigned __int8 byte_14001adc0[8];
  unsigned __int8 byte_14001adc8[8]; // its end is not proven
  unsigned __int8 byte_14001add0[8];
  unsigned __int8 byte_14001add8[8]; // its end is not proven
  unsigned __int8 byte_14001ade0[8];
  unsigned __int8 byte_14001ade8[8]; // its end is not proven
  unsigned __int8 byte_14001adf0[8];
  unsigned __int8 byte_14001adf8[8]; // its end is not proven
  unsigned __int8 byte_14001ae00[608]; // its end is not proven
  unsigned __int8 byte_14001b060[16]; // its end is not proven
  unsigned __int8 byte_14001b070[16]; // its end is not proven
  unsigned __int8 byte_14001b080[16]; // its end is not proven
  unsigned __int8 byte_14001b090[16]; // its end is not proven
  unsigned __int8 byte_14001b0a0[16]; // its end is not proven
  unsigned __int8 byte_14001b0b0[16]; // its end is not proven
  unsigned __int8 byte_14001b0c0[16]; // its end is not proven
  unsigned __int8 byte_14001b0d0[16]; // its end is not proven
  unsigned __int8 byte_14001b0e0[16]; // its end is not proven
  unsigned __int8 byte_14001b0f0[16]; // its end is not proven
  unsigned __int8 byte_14001b100[16]; // its end is not proven
  unsigned __int8 byte_14001b110[16]; // its end is not proven
  unsigned __int8 byte_14001b120[16]; // its end is not proven
  unsigned __int8 byte_14001b130[16]; // its end is not proven
  unsigned __int8 byte_14001b140[16]; // its end is not proven
  unsigned __int8 byte_14001b150[24];
  unsigned __int8 byte_14001b168[16];
  unsigned __int8 byte_14001b178[16];
  unsigned __int8 byte_14001b188[16];
  unsigned __int8 byte_14001b198[16];
  unsigned __int8 byte_14001b1a8[16];
  unsigned __int8 byte_14001b1b8[16];
  unsigned __int8 byte_14001b1c8[16];
  unsigned __int8 byte_14001b1d8[16];
  unsigned __int8 byte_14001b1e8[16];
  unsigned __int8 byte_14001b1f8[16];
  unsigned __int8 byte_14001b208[16];
  unsigned __int8 byte_14001b218[16];
  unsigned __int8 byte_14001b228[16];
  unsigned __int8 byte_14001b238[16];
  unsigned __int8 byte_14001b248[16];
  unsigned __int8 byte_14001b258[16];
  unsigned __int8 byte_14001b268[16];
  unsigned __int8 byte_14001b278[16];
  unsigned __int8 byte_14001b288[16];
  unsigned __int8 byte_14001b298[16];
  unsigned __int8 byte_14001b2a8[16];
  unsigned __int8 byte_14001b2b8[16];
  unsigned __int8 byte_14001b2c8[16];
  unsigned __int8 byte_14001b2d8[16];
  unsigned __int8 byte_14001b2e8[16];
  unsigned __int8 byte_14001b2f8[16];
  unsigned __int8 byte_14001b308[16];
  unsigned __int8 byte_14001b318[16];
  unsigned __int8 byte_14001b328[24]; // its end is not proven
  unsigned __int8 byte_14001b340[16]; // its end is not proven
  unsigned __int8 byte_14001b350[24];
  unsigned __int8 byte_14001b368[16];
  unsigned __int8 byte_14001b378[16];
  unsigned __int8 byte_14001b388[24]; // its end is not proven
  unsigned __int8 byte_14001b3a0[16]; // its end is not proven
  unsigned __int8 byte_14001b3b0[16]; // its end is not proven
  unsigned __int8 byte_14001b3c0[16]; // its end is not proven
  unsigned __int8 byte_14001b3d0[16]; // its end is not proven
  unsigned __int8 byte_14001b3e0[16]; // its end is not proven
  unsigned __int8 byte_14001b3f0[16]; // its end is not proven
  unsigned __int8 byte_14001b400[16]; // its end is not proven
  unsigned __int8 byte_14001b410[24];
  unsigned __int8 byte_14001b428[16];
  unsigned __int8 byte_14001b438[16];
  unsigned __int8 byte_14001b448[16];
  unsigned __int8 byte_14001b458[16];
  unsigned __int8 byte_14001b468[16];
  unsigned __int8 byte_14001b478[16];
  unsigned __int8 byte_14001b488[16];
  unsigned __int8 byte_14001b498[16];
  unsigned __int8 byte_14001b4a8[16];
  unsigned __int8 byte_14001b4b8[16];
  unsigned __int8 byte_14001b4c8[16];
  unsigned __int8 byte_14001b4d8[16];
  unsigned __int8 byte_14001b4e8[16];
  unsigned __int8 byte_14001b4f8[16];
  unsigned __int8 byte_14001b508[16];
  unsigned __int8 byte_14001b518[16];
  unsigned __int8 byte_14001b528[24]; // its end is not proven
  unsigned __int8 byte_14001b540[16]; // its end is not proven
  unsigned __int8 byte_14001b550[16]; // its end is not proven
  unsigned __int8 byte_14001b560[16]; // its end is not proven
  unsigned __int8 byte_14001b570[16]; // its end is not proven
  unsigned __int8 byte_14001b580[16]; // its end is not proven
  unsigned __int8 byte_14001b590[24];
  unsigned __int8 byte_14001b5a8[16];
  unsigned __int8 byte_14001b5b8[16];
  unsigned __int8 byte_14001b5c8[16];
  unsigned __int8 byte_14001b5d8[16];
  unsigned __int8 byte_14001b5e8[24]; // its end is not proven
  unsigned __int8 byte_14001b600[16]; // its end is not proven
  unsigned __int8 byte_14001b610[16]; // its end is not proven
  unsigned __int8 byte_14001b620[16]; // its end is not proven
  unsigned __int8 byte_14001b630[16]; // its end is not proven
  unsigned __int8 byte_14001b640[16]; // its end is not proven
  unsigned __int8 byte_14001b650[16]; // its end is not proven
  unsigned __int8 byte_14001b660[16]; // its end is not proven
  unsigned __int8 byte_14001b670[16]; // its end is not proven
  unsigned __int8 byte_14001b680[16]; // its end is not proven
  unsigned __int8 byte_14001b690[16]; // its end is not proven
  unsigned __int8 byte_14001b6a0[16]; // its end is not proven
  unsigned __int8 byte_14001b6b0[16]; // its end is not proven
  unsigned __int8 byte_14001b6c0[16]; // its end is not proven
  unsigned __int8 byte_14001b6d0[16]; // its end is not proven
  unsigned __int8 byte_14001b6e0[16]; // its end is not proven
  unsigned __int8 byte_14001b6f0[16]; // its end is not proven
  unsigned __int8 byte_14001b700[16]; // its end is not proven
  unsigned __int8 byte_14001b710[16]; // its end is not proven
  unsigned __int8 byte_14001b720[16]; // its end is not proven
  unsigned __int8 byte_14001b730[16]; // its end is not proven
  unsigned __int8 byte_14001b740[16]; // its end is not proven
  unsigned __int8 byte_14001b750[16]; // its end is not proven
  unsigned __int8 byte_14001b760[16]; // its end is not proven
  unsigned __int8 byte_14001b770[16]; // its end is not proven
  unsigned __int8 byte_14001b780[16]; // its end is not proven
  unsigned __int8 byte_14001b790[16]; // its end is not proven
  unsigned __int8 byte_14001b7a0[16]; // its end is not proven
  unsigned __int8 byte_14001b7b0[16]; // its end is not proven
  unsigned __int8 byte_14001b7c0[16]; // its end is not proven
  unsigned __int8 byte_14001b7d0[16]; // its end is not proven
  unsigned __int8 byte_14001b7e0[16]; // its end is not proven
  unsigned __int8 byte_14001b7f0[16]; // its end is not proven
  unsigned __int8 byte_14001b800[16]; // its end is not proven
  void *off_14001b810[1]; // its end is not proven
  int dword_14001b818[2]; // its end is not proven
  void *more_14001b820[454];
  unsigned __int8 byte_14001c650[16]; // its end is not proven
  unsigned __int8 byte_14001c660[16]; // its end is not proven
  unsigned __int8 byte_14001c670[16]; // its end is not proven
  unsigned __int8 byte_14001c680[16]; // its end is not proven
  unsigned __int8 byte_14001c690[16]; // its end is not proven
  unsigned __int8 byte_14001c6a0[16]; // its end is not proven
  unsigned __int8 byte_14001c6b0[16]; // its end is not proven
  unsigned __int8 byte_14001c6c0[16]; // its end is not proven
  unsigned __int8 byte_14001c6d0[16]; // its end is not proven
  unsigned __int8 byte_14001c6e0[16]; // its end is not proven
  unsigned __int8 byte_14001c6f0[16]; // its end is not proven
  unsigned __int8 byte_14001c700[16]; // its end is not proven
  unsigned __int8 byte_14001c710[16]; // its end is not proven
  unsigned __int8 byte_14001c720[16]; // its end is not proven
  unsigned __int8 byte_14001c730[16]; // its end is not proven
  unsigned __int8 byte_14001c740[16]; // its end is not proven
  unsigned __int8 byte_14001c750[16]; // its end is not proven
  unsigned __int8 byte_14001c760[24];
  unsigned __int8 byte_14001c778[24]; // its end is not proven
  unsigned __int8 byte_14001c790[16]; // its end is not proven
  unsigned __int8 byte_14001c7a0[16]; // its end is not proven
  unsigned __int8 byte_14001c7b0[16]; // its end is not proven
  unsigned __int8 byte_14001c7c0[24];
  unsigned __int8 byte_14001c7d8[16];
  unsigned __int8 byte_14001c7e8[16];
  unsigned __int8 byte_14001c7f8[16];
  unsigned __int8 byte_14001c808[16];
  unsigned __int8 byte_14001c818[16];
  unsigned __int8 byte_14001c828[16];
  unsigned __int8 byte_14001c838[16];
  unsigned __int8 byte_14001c848[16];
  unsigned __int8 byte_14001c858[16];
  unsigned __int8 byte_14001c868[16];
  unsigned __int8 byte_14001c878[16];
  unsigned __int8 byte_14001c888[16];
  unsigned __int8 byte_14001c898[16];
  unsigned __int8 byte_14001c8a8[16];
  unsigned __int8 byte_14001c8b8[16];
  unsigned __int8 byte_14001c8c8[16];
  unsigned __int8 byte_14001c8d8[16];
  unsigned __int8 byte_14001c8e8[16];
  unsigned __int8 byte_14001c8f8[16];
  unsigned __int8 byte_14001c908[16];
  unsigned __int8 byte_14001c918[16];
  unsigned __int8 byte_14001c928[16];
  unsigned __int8 byte_14001c938[16];
  unsigned __int8 byte_14001c948[16];
  unsigned __int8 byte_14001c958[16];
  unsigned __int8 byte_14001c968[16];
  unsigned __int8 byte_14001c978[16];
  unsigned __int8 byte_14001c988[16];
  unsigned __int8 byte_14001c998[16];
  unsigned __int8 byte_14001c9a8[16];
  unsigned __int8 byte_14001c9b8[16];
  unsigned __int8 byte_14001c9c8[16];
  unsigned __int8 byte_14001c9d8[16];
  unsigned __int8 byte_14001c9e8[16];
  unsigned __int8 byte_14001c9f8[16];
  unsigned __int8 byte_14001ca08[16];
  unsigned __int8 byte_14001ca18[16];
  unsigned __int8 byte_14001ca28[16];
  unsigned __int8 byte_14001ca38[16];
  unsigned __int8 byte_14001ca48[16];
  unsigned __int8 byte_14001ca58[16];
  unsigned __int8 byte_14001ca68[16];
  unsigned __int8 byte_14001ca78[16];
  unsigned __int8 byte_14001ca88[16];
  unsigned __int8 byte_14001ca98[16];
  unsigned __int8 byte_14001caa8[16];
  unsigned __int8 byte_14001cab8[16];
  unsigned __int8 byte_14001cac8[16];
  unsigned __int8 byte_14001cad8[16];
  unsigned __int8 byte_14001cae8[16];
  unsigned __int8 byte_14001caf8[16];
  unsigned __int8 byte_14001cb08[16];
  unsigned __int8 byte_14001cb18[16];
  unsigned __int8 byte_14001cb28[16];
  unsigned __int8 byte_14001cb38[16];
  unsigned __int8 byte_14001cb48[16];
  unsigned __int8 byte_14001cb58[16];
  unsigned __int8 byte_14001cb68[16];
  unsigned __int8 byte_14001cb78[16];
  unsigned __int8 byte_14001cb88[16];
  unsigned __int8 byte_14001cb98[16];
  unsigned __int8 byte_14001cba8[16];
  unsigned __int8 byte_14001cbb8[16];
  unsigned __int8 byte_14001cbc8[16];
  unsigned __int8 byte_14001cbd8[16];
  unsigned __int8 byte_14001cbe8[16];
  unsigned __int8 byte_14001cbf8[16];
  unsigned __int8 byte_14001cc08[16];
  unsigned __int8 byte_14001cc18[16];
  unsigned __int8 byte_14001cc28[16];
  unsigned __int8 byte_14001cc38[16];
  unsigned __int8 byte_14001cc48[16];
  unsigned __int8 byte_14001cc58[16];
  unsigned __int8 byte_14001cc68[16];
  unsigned __int8 byte_14001cc78[16];
  unsigned __int8 byte_14001cc88[16];
  unsigned __int8 byte_14001cc98[16];
  unsigned __int8 byte_14001cca8[16];
  unsigned __int8 byte_14001ccb8[16];
  unsigned __int8 byte_14001ccc8[16];
  unsigned __int8 byte_14001ccd8[16];
  unsigned __int8 byte_14001cce8[16];
  unsigned __int8 byte_14001ccf8[16];
  unsigned __int8 byte_14001cd08[16];
  unsigned __int8 byte_14001cd18[16];
  unsigned __int8 byte_14001cd28[16];
  unsigned __int8 byte_14001cd38[16];
  unsigned __int8 byte_14001cd48[16];
  unsigned __int8 byte_14001cd58[16];
  unsigned __int8 byte_14001cd68[16];
  unsigned __int8 byte_14001cd78[16];
  unsigned __int8 byte_14001cd88[16];
  unsigned __int8 byte_14001cd98[16];
  unsigned __int8 byte_14001cda8[16];
  unsigned __int8 byte_14001cdb8[16];
  unsigned __int8 byte_14001cdc8[16];
  unsigned __int8 byte_14001cdd8[16];
  unsigned __int8 byte_14001cde8[16];
  unsigned __int8 byte_14001cdf8[16];
  unsigned __int8 byte_14001ce08[16];
  unsigned __int8 byte_14001ce18[16];
  unsigned __int8 byte_14001ce28[16];
  unsigned __int8 byte_14001ce38[16];
  unsigned __int8 byte_14001ce48[16];
  unsigned __int8 byte_14001ce58[16];
  unsigned __int8 byte_14001ce68[16];
  unsigned __int8 byte_14001ce78[16];
  unsigned __int8 byte_14001ce88[16];
  unsigned __int8 byte_14001ce98[16];
  unsigned __int8 byte_14001cea8[16];
  unsigned __int8 byte_14001ceb8[24]; // its end is not proven
  unsigned __int8 byte_14001ced0[24];
  unsigned __int8 byte_14001cee8[24]; // its end is not proven
  unsigned __int8 byte_14001cf00[24];
  unsigned __int8 byte_14001cf18[16];
  unsigned __int8 byte_14001cf28[16];
  unsigned __int8 byte_14001cf38[16];
  unsigned __int8 byte_14001cf48[16];
  unsigned __int8 byte_14001cf58[16];
  unsigned __int8 byte_14001cf68[16];
  unsigned __int8 byte_14001cf78[16];
  unsigned __int8 byte_14001cf88[16];
  unsigned __int8 byte_14001cf98[16];
  unsigned __int8 byte_14001cfa8[16];
  unsigned __int8 byte_14001cfb8[16];
  unsigned __int8 byte_14001cfc8[16];
  unsigned __int8 byte_14001cfd8[24]; // its end is not proven
  unsigned __int8 byte_14001cff0[24];
  unsigned __int8 byte_14001d008[16];
  unsigned __int8 byte_14001d018[16];
  unsigned __int8 byte_14001d028[16];
  unsigned __int8 byte_14001d038[16];
  unsigned __int8 byte_14001d048[16];
  unsigned __int8 byte_14001d058[16];
  unsigned __int8 byte_14001d068[16];
  unsigned __int8 byte_14001d078[16];
  unsigned __int8 byte_14001d088[16];
  unsigned __int8 byte_14001d098[2568]; // its end is not proven
};
extern struct data_140019758 data_140019758;
#define byte_140019758 data_140019758.byte_140019758
#define byte_140019768 data_140019758.byte_140019768
#define byte_140019778 data_140019758.byte_140019778
#define byte_140019788 data_140019758.byte_140019788
#define byte_1400198a0 data_140019758.byte_1400198a0
#define byte_140019b20 data_140019758.byte_140019b20
#define byte_140019ca0 data_140019758.byte_140019ca0
#define byte_140019da0 data_140019758.byte_140019da0
#define dword_140019db0 data_140019758.dword_140019db0
#define byte_14001abf0 data_140019758.byte_14001abf0
#define byte_14001abf8 data_140019758.byte_14001abf8
#define byte_14001ac00 data_140019758.byte_14001ac00
#define byte_14001ac18 data_140019758.byte_14001ac18
#define byte_14001ac20 data_140019758.byte_14001ac20
#define byte_14001ac28 data_140019758.byte_14001ac28
#define byte_14001ac30 data_140019758.byte_14001ac30
#define byte_14001ac38 data_140019758.byte_14001ac38
#define byte_14001ac40 data_140019758.byte_14001ac40
#define byte_14001ac48 data_140019758.byte_14001ac48
#define byte_14001ac50 data_140019758.byte_14001ac50
#define byte_14001ac58 data_140019758.byte_14001ac58
#define byte_14001ac60 data_140019758.byte_14001ac60
#define byte_14001ac68 data_140019758.byte_14001ac68
#define byte_14001ac70 data_140019758.byte_14001ac70
#define byte_14001ac78 data_140019758.byte_14001ac78
#define byte_14001ac80 data_140019758.byte_14001ac80
#define byte_14001ac88 data_140019758.byte_14001ac88
#define byte_14001ac90 data_140019758.byte_14001ac90
#define byte_14001ac98 data_140019758.byte_14001ac98
#define byte_14001aca0 data_140019758.byte_14001aca0
#define byte_14001aca8 data_140019758.byte_14001aca8
#define byte_14001acb0 data_140019758.byte_14001acb0
#define byte_14001acb8 data_140019758.byte_14001acb8
#define byte_14001acc0 data_140019758.byte_14001acc0
#define byte_14001acc8 data_140019758.byte_14001acc8
#define byte_14001acd0 data_140019758.byte_14001acd0
#define byte_14001acd8 data_140019758.byte_14001acd8
#define byte_14001ace0 data_140019758.byte_14001ace0
#define byte_14001ace8 data_140019758.byte_14001ace8
#define byte_14001acf0 data_140019758.byte_14001acf0
#define byte_14001acf8 data_140019758.byte_14001acf8
#define byte_14001ad00 data_140019758.byte_14001ad00
#define byte_14001ad08 data_140019758.byte_14001ad08
#define byte_14001ad10 data_140019758.byte_14001ad10
#define byte_14001ad18 data_140019758.byte_14001ad18
#define byte_14001ad20 data_140019758.byte_14001ad20
#define byte_14001ad28 data_140019758.byte_14001ad28
#define byte_14001ad30 data_140019758.byte_14001ad30
#define byte_14001ad38 data_140019758.byte_14001ad38
#define byte_14001ad40 data_140019758.byte_14001ad40
#define byte_14001ad48 data_140019758.byte_14001ad48
#define byte_14001ad50 data_140019758.byte_14001ad50
#define byte_14001ad58 data_140019758.byte_14001ad58
#define byte_14001ad60 data_140019758.byte_14001ad60
#define byte_14001ad68 data_140019758.byte_14001ad68
#define byte_14001ad70 data_140019758.byte_14001ad70
#define byte_14001ad78 data_140019758.byte_14001ad78
#define byte_14001ad80 data_140019758.byte_14001ad80
#define byte_14001ad88 data_140019758.byte_14001ad88
#define byte_14001ad90 data_140019758.byte_14001ad90
#define byte_14001ad98 data_140019758.byte_14001ad98
#define byte_14001ada0 data_140019758.byte_14001ada0
#define byte_14001ada8 data_140019758.byte_14001ada8
#define byte_14001adb0 data_140019758.byte_14001adb0
#define byte_14001adb8 data_140019758.byte_14001adb8
#define byte_14001adc0 data_140019758.byte_14001adc0
#define byte_14001adc8 data_140019758.byte_14001adc8
#define byte_14001add0 data_140019758.byte_14001add0
#define byte_14001add8 data_140019758.byte_14001add8
#define byte_14001ade0 data_140019758.byte_14001ade0
#define byte_14001ade8 data_140019758.byte_14001ade8
#define byte_14001adf0 data_140019758.byte_14001adf0
#define byte_14001adf8 data_140019758.byte_14001adf8
#define byte_14001ae00 data_140019758.byte_14001ae00
#define byte_14001b060 data_140019758.byte_14001b060
#define byte_14001b070 data_140019758.byte_14001b070
#define byte_14001b080 data_140019758.byte_14001b080
#define byte_14001b090 data_140019758.byte_14001b090
#define byte_14001b0a0 data_140019758.byte_14001b0a0
#define byte_14001b0b0 data_140019758.byte_14001b0b0
#define byte_14001b0c0 data_140019758.byte_14001b0c0
#define byte_14001b0d0 data_140019758.byte_14001b0d0
#define byte_14001b0e0 data_140019758.byte_14001b0e0
#define byte_14001b0f0 data_140019758.byte_14001b0f0
#define byte_14001b100 data_140019758.byte_14001b100
#define byte_14001b110 data_140019758.byte_14001b110
#define byte_14001b120 data_140019758.byte_14001b120
#define byte_14001b130 data_140019758.byte_14001b130
#define byte_14001b140 data_140019758.byte_14001b140
#define byte_14001b150 data_140019758.byte_14001b150
#define byte_14001b168 data_140019758.byte_14001b168
#define byte_14001b178 data_140019758.byte_14001b178
#define byte_14001b188 data_140019758.byte_14001b188
#define byte_14001b198 data_140019758.byte_14001b198
#define byte_14001b1a8 data_140019758.byte_14001b1a8
#define byte_14001b1b8 data_140019758.byte_14001b1b8
#define byte_14001b1c8 data_140019758.byte_14001b1c8
#define byte_14001b1d8 data_140019758.byte_14001b1d8
#define byte_14001b1e8 data_140019758.byte_14001b1e8
#define byte_14001b1f8 data_140019758.byte_14001b1f8
#define byte_14001b208 data_140019758.byte_14001b208
#define byte_14001b218 data_140019758.byte_14001b218
#define byte_14001b228 data_140019758.byte_14001b228
#define byte_14001b238 data_140019758.byte_14001b238
#define byte_14001b248 data_140019758.byte_14001b248
#define byte_14001b258 data_140019758.byte_14001b258
#define byte_14001b268 data_140019758.byte_14001b268
#define byte_14001b278 data_140019758.byte_14001b278
#define byte_14001b288 data_140019758.byte_14001b288
#define byte_14001b298 data_140019758.byte_14001b298
#define byte_14001b2a8 data_140019758.byte_14001b2a8
#define byte_14001b2b8 data_140019758.byte_14001b2b8
#define byte_14001b2c8 data_140019758.byte_14001b2c8
#define byte_14001b2d8 data_140019758.byte_14001b2d8
#define byte_14001b2e8 data_140019758.byte_14001b2e8
#define byte_14001b2f8 data_140019758.byte_14001b2f8
#define byte_14001b308 data_140019758.byte_14001b308
#define byte_14001b318 data_140019758.byte_14001b318
#define byte_14001b328 data_140019758.byte_14001b328
#define byte_14001b340 data_140019758.byte_14001b340
#define byte_14001b350 data_140019758.byte_14001b350
#define byte_14001b368 data_140019758.byte_14001b368
#define byte_14001b378 data_140019758.byte_14001b378
#define byte_14001b388 data_140019758.byte_14001b388
#define byte_14001b3a0 data_140019758.byte_14001b3a0
#define byte_14001b3b0 data_140019758.byte_14001b3b0
#define byte_14001b3c0 data_140019758.byte_14001b3c0
#define byte_14001b3d0 data_140019758.byte_14001b3d0
#define byte_14001b3e0 data_140019758.byte_14001b3e0
#define byte_14001b3f0 data_140019758.byte_14001b3f0
#define byte_14001b400 data_140019758.byte_14001b400
#define byte_14001b410 data_140019758.byte_14001b410
#define byte_14001b428 data_140019758.byte_14001b428
#define byte_14001b438 data_140019758.byte_14001b438
#define byte_14001b448 data_140019758.byte_14001b448
#define byte_14001b458 data_140019758.byte_14001b458
#define byte_14001b468 data_140019758.byte_14001b468
#define byte_14001b478 data_140019758.byte_14001b478
#define byte_14001b488 data_140019758.byte_14001b488
#define byte_14001b498 data_140019758.byte_14001b498
#define byte_14001b4a8 data_140019758.byte_14001b4a8
#define byte_14001b4b8 data_140019758.byte_14001b4b8
#define byte_14001b4c8 data_140019758.byte_14001b4c8
#define byte_14001b4d8 data_140019758.byte_14001b4d8
#define byte_14001b4e8 data_140019758.byte_14001b4e8
#define byte_14001b4f8 data_140019758.byte_14001b4f8
#define byte_14001b508 data_140019758.byte_14001b508
#define byte_14001b518 data_140019758.byte_14001b518
#define byte_14001b528 data_140019758.byte_14001b528
#define byte_14001b540 data_140019758.byte_14001b540
#define byte_14001b550 data_140019758.byte_14001b550
#define byte_14001b560 data_140019758.byte_14001b560
#define byte_14001b570 data_140019758.byte_14001b570
#define byte_14001b580 data_140019758.byte_14001b580
#define byte_14001b590 data_140019758.byte_14001b590
#define byte_14001b5a8 data_140019758.byte_14001b5a8
#define byte_14001b5b8 data_140019758.byte_14001b5b8
#define byte_14001b5c8 data_140019758.byte_14001b5c8
#define byte_14001b5d8 data_140019758.byte_14001b5d8
#define byte_14001b5e8 data_140019758.byte_14001b5e8
#define byte_14001b600 data_140019758.byte_14001b600
#define byte_14001b610 data_140019758.byte_14001b610
#define byte_14001b620 data_140019758.byte_14001b620
#define byte_14001b630 data_140019758.byte_14001b630
#define byte_14001b640 data_140019758.byte_14001b640
#define byte_14001b650 data_140019758.byte_14001b650
#define byte_14001b660 data_140019758.byte_14001b660
#define byte_14001b670 data_140019758.byte_14001b670
#define byte_14001b680 data_140019758.byte_14001b680
#define byte_14001b690 data_140019758.byte_14001b690
#define byte_14001b6a0 data_140019758.byte_14001b6a0
#define byte_14001b6b0 data_140019758.byte_14001b6b0
#define byte_14001b6c0 data_140019758.byte_14001b6c0
#define byte_14001b6d0 data_140019758.byte_14001b6d0
#define byte_14001b6e0 data_140019758.byte_14001b6e0
#define byte_14001b6f0 data_140019758.byte_14001b6f0
#define byte_14001b700 data_140019758.byte_14001b700
#define byte_14001b710 data_140019758.byte_14001b710
#define byte_14001b720 data_140019758.byte_14001b720
#define byte_14001b730 data_140019758.byte_14001b730
#define byte_14001b740 data_140019758.byte_14001b740
#define byte_14001b750 data_140019758.byte_14001b750
#define byte_14001b760 data_140019758.byte_14001b760
#define byte_14001b770 data_140019758.byte_14001b770
#define byte_14001b780 data_140019758.byte_14001b780
#define byte_14001b790 data_140019758.byte_14001b790
#define byte_14001b7a0 data_140019758.byte_14001b7a0
#define byte_14001b7b0 data_140019758.byte_14001b7b0
#define byte_14001b7c0 data_140019758.byte_14001b7c0
#define byte_14001b7d0 data_140019758.byte_14001b7d0
#define byte_14001b7e0 data_140019758.byte_14001b7e0
#define byte_14001b7f0 data_140019758.byte_14001b7f0
#define byte_14001b800 data_140019758.byte_14001b800
#define off_14001b810 data_140019758.off_14001b810
#define dword_14001b818 data_140019758.dword_14001b818
#define byte_14001c650 data_140019758.byte_14001c650
#define byte_14001c660 data_140019758.byte_14001c660
#define byte_14001c670 data_140019758.byte_14001c670
#define byte_14001c680 data_140019758.byte_14001c680
#define byte_14001c690 data_140019758.byte_14001c690
#define byte_14001c6a0 data_140019758.byte_14001c6a0
#define byte_14001c6b0 data_140019758.byte_14001c6b0
#define byte_14001c6c0 data_140019758.byte_14001c6c0
#define byte_14001c6d0 data_140019758.byte_14001c6d0
#define byte_14001c6e0 data_140019758.byte_14001c6e0
#define byte_14001c6f0 data_140019758.byte_14001c6f0
#define byte_14001c700 data_140019758.byte_14001c700
#define byte_14001c710 data_140019758.byte_14001c710
#define byte_14001c720 data_140019758.byte_14001c720
#define byte_14001c730 data_140019758.byte_14001c730
#define byte_14001c740 data_140019758.byte_14001c740
#define byte_14001c750 data_140019758.byte_14001c750
#define byte_14001c760 data_140019758.byte_14001c760
#define byte_14001c778 data_140019758.byte_14001c778
#define byte_14001c790 data_140019758.byte_14001c790
#define byte_14001c7a0 data_140019758.byte_14001c7a0
#define byte_14001c7b0 data_140019758.byte_14001c7b0
#define byte_14001c7c0 data_140019758.byte_14001c7c0
#define byte_14001c7d8 data_140019758.byte_14001c7d8
#define byte_14001c7e8 data_140019758.byte_14001c7e8
#define byte_14001c7f8 data_140019758.byte_14001c7f8
#define byte_14001c808 data_140019758.byte_14001c808
#define byte_14001c818 data_140019758.byte_14001c818
#define byte_14001c828 data_140019758.byte_14001c828
#define byte_14001c838 data_140019758.byte_14001c838
#define byte_14001c848 data_140019758.byte_14001c848
#define byte_14001c858 data_140019758.byte_14001c858
#define byte_14001c868 data_140019758.byte_14001c868
#define byte_14001c878 data_140019758.byte_14001c878
#define byte_14001c888 data_140019758.byte_14001c888
#define byte_14001c898 data_140019758.byte_14001c898
#define byte_14001c8a8 data_140019758.byte_14001c8a8
#define byte_14001c8b8 data_140019758.byte_14001c8b8
#define byte_14001c8c8 data_140019758.byte_14001c8c8
#define byte_14001c8d8 data_140019758.byte_14001c8d8
#define byte_14001c8e8 data_140019758.byte_14001c8e8
#define byte_14001c8f8 data_140019758.byte_14001c8f8
#define byte_14001c908 data_140019758.byte_14001c908
#define byte_14001c918 data_140019758.byte_14001c918
#define byte_14001c928 data_140019758.byte_14001c928
#define byte_14001c938 data_140019758.byte_14001c938
#define byte_14001c948 data_140019758.byte_14001c948
#define byte_14001c958 data_140019758.byte_14001c958
#define byte_14001c968 data_140019758.byte_14001c968
#define byte_14001c978 data_140019758.byte_14001c978
#define byte_14001c988 data_140019758.byte_14001c988
#define byte_14001c998 data_140019758.byte_14001c998
#define byte_14001c9a8 data_140019758.byte_14001c9a8
#define byte_14001c9b8 data_140019758.byte_14001c9b8
#define byte_14001c9c8 data_140019758.byte_14001c9c8
#define byte_14001c9d8 data_140019758.byte_14001c9d8
#define byte_14001c9e8 data_140019758.byte_14001c9e8
#define byte_14001c9f8 data_140019758.byte_14001c9f8
#define byte_14001ca08 data_140019758.byte_14001ca08
#define byte_14001ca18 data_140019758.byte_14001ca18
#define byte_14001ca28 data_140019758.byte_14001ca28
#define byte_14001ca38 data_140019758.byte_14001ca38
#define byte_14001ca48 data_140019758.byte_14001ca48
#define byte_14001ca58 data_140019758.byte_14001ca58
#define byte_14001ca68 data_140019758.byte_14001ca68
#define byte_14001ca78 data_140019758.byte_14001ca78
#define byte_14001ca88 data_140019758.byte_14001ca88
#define byte_14001ca98 data_140019758.byte_14001ca98
#define byte_14001caa8 data_140019758.byte_14001caa8
#define byte_14001cab8 data_140019758.byte_14001cab8
#define byte_14001cac8 data_140019758.byte_14001cac8
#define byte_14001cad8 data_140019758.byte_14001cad8
#define byte_14001cae8 data_140019758.byte_14001cae8
#define byte_14001caf8 data_140019758.byte_14001caf8
#define byte_14001cb08 data_140019758.byte_14001cb08
#define byte_14001cb18 data_140019758.byte_14001cb18
#define byte_14001cb28 data_140019758.byte_14001cb28
#define byte_14001cb38 data_140019758.byte_14001cb38
#define byte_14001cb48 data_140019758.byte_14001cb48
#define byte_14001cb58 data_140019758.byte_14001cb58
#define byte_14001cb68 data_140019758.byte_14001cb68
#define byte_14001cb78 data_140019758.byte_14001cb78
#define byte_14001cb88 data_140019758.byte_14001cb88
#define byte_14001cb98 data_140019758.byte_14001cb98
#define byte_14001cba8 data_140019758.byte_14001cba8
#define byte_14001cbb8 data_140019758.byte_14001cbb8
#define byte_14001cbc8 data_140019758.byte_14001cbc8
#define byte_14001cbd8 data_140019758.byte_14001cbd8
#define byte_14001cbe8 data_140019758.byte_14001cbe8
#define byte_14001cbf8 data_140019758.byte_14001cbf8
#define byte_14001cc08 data_140019758.byte_14001cc08
#define byte_14001cc18 data_140019758.byte_14001cc18
#define byte_14001cc28 data_140019758.byte_14001cc28
#define byte_14001cc38 data_140019758.byte_14001cc38
#define byte_14001cc48 data_140019758.byte_14001cc48
#define byte_14001cc58 data_140019758.byte_14001cc58
#define byte_14001cc68 data_140019758.byte_14001cc68
#define byte_14001cc78 data_140019758.byte_14001cc78
#define byte_14001cc88 data_140019758.byte_14001cc88
#define byte_14001cc98 data_140019758.byte_14001cc98
#define byte_14001cca8 data_140019758.byte_14001cca8
#define byte_14001ccb8 data_140019758.byte_14001ccb8
#define byte_14001ccc8 data_140019758.byte_14001ccc8
#define byte_14001ccd8 data_140019758.byte_14001ccd8
#define byte_14001cce8 data_140019758.byte_14001cce8
#define byte_14001ccf8 data_140019758.byte_14001ccf8
#define byte_14001cd08 data_140019758.byte_14001cd08
#define byte_14001cd18 data_140019758.byte_14001cd18
#define byte_14001cd28 data_140019758.byte_14001cd28
#define byte_14001cd38 data_140019758.byte_14001cd38
#define byte_14001cd48 data_140019758.byte_14001cd48
#define byte_14001cd58 data_140019758.byte_14001cd58
#define byte_14001cd68 data_140019758.byte_14001cd68
#define byte_14001cd78 data_140019758.byte_14001cd78
#define byte_14001cd88 data_140019758.byte_14001cd88
#define byte_14001cd98 data_140019758.byte_14001cd98
#define byte_14001cda8 data_140019758.byte_14001cda8
#define byte_14001cdb8 data_140019758.byte_14001cdb8
#define byte_14001cdc8 data_140019758.byte_14001cdc8
#define byte_14001cdd8 data_140019758.byte_14001cdd8
#define byte_14001cde8 data_140019758.byte_14001cde8
#define byte_14001cdf8 data_140019758.byte_14001cdf8
#define byte_14001ce08 data_140019758.byte_14001ce08
#define byte_14001ce18 data_140019758.byte_14001ce18
#define byte_14001ce28 data_140019758.byte_14001ce28
#define byte_14001ce38 data_140019758.byte_14001ce38
#define byte_14001ce48 data_140019758.byte_14001ce48
#define byte_14001ce58 data_140019758.byte_14001ce58
#define byte_14001ce68 data_140019758.byte_14001ce68
#define byte_14001ce78 data_140019758.byte_14001ce78
#define byte_14001ce88 data_140019758.byte_14001ce88
#define byte_14001ce98 data_140019758.byte_14001ce98
#define byte_14001cea8 data_140019758.byte_14001cea8
#define byte_14001ceb8 data_140019758.byte_14001ceb8
#define byte_14001ced0 data_140019758.byte_14001ced0
#define byte_14001cee8 data_140019758.byte_14001cee8
#define byte_14001cf00 data_140019758.byte_14001cf00
#define byte_14001cf18 data_140019758.byte_14001cf18
#define byte_14001cf28 data_140019758.byte_14001cf28
#define byte_14001cf38 data_140019758.byte_14001cf38
#define byte_14001cf48 data_140019758.byte_14001cf48
#define byte_14001cf58 data_140019758.byte_14001cf58
#define byte_14001cf68 data_140019758.byte_14001cf68
#define byte_14001cf78 data_140019758.byte_14001cf78
#define byte_14001cf88 data_140019758.byte_14001cf88
#define byte_14001cf98 data_140019758.byte_14001cf98
#define byte_14001cfa8 data_140019758.byte_14001cfa8
#define byte_14001cfb8 data_140019758.byte_14001cfb8
#define byte_14001cfc8 data_140019758.byte_14001cfc8
#define byte_14001cfd8 data_140019758.byte_14001cfd8
#define byte_14001cff0 data_140019758.byte_14001cff0
#define byte_14001d008 data_140019758.byte_14001d008
#define byte_14001d018 data_140019758.byte_14001d018
#define byte_14001d028 data_140019758.byte_14001d028
#define byte_14001d038 data_140019758.byte_14001d038
#define byte_14001d048 data_140019758.byte_14001d048
#define byte_14001d058 data_140019758.byte_14001d058
#define byte_14001d068 data_140019758.byte_14001d068
#define byte_14001d078 data_140019758.byte_14001d078
#define byte_14001d088 data_140019758.byte_14001d088
#define byte_14001d098 data_140019758.byte_14001d098
struct data_14001f580 { // next to each other, as in the program
  void *off_14001f580[2]; // its end is not proven
  void *more_14001f590[114];
  unsigned __int8 byte_14001f920[224]; // its end is not proven
};
extern struct data_14001f580 data_14001f580;
#define off_14001f580 data_14001f580.off_14001f580
#define byte_14001f920 data_14001f580.byte_14001f920
extern unsigned __int8 byte_14001fb1c[260];
struct data_14001fc39 { // next to each other, as in the program
  unsigned __int8 byte_14001fc39[4239];
  unsigned __int8 byte_140020cc8[136]; // its end is not proven
  unsigned __int8 byte_140020d50[2736]; // its end is not proven
};
extern struct data_14001fc39 data_14001fc39;
#define byte_14001fc39 data_14001fc39.byte_14001fc39
#define byte_140020cc8 data_14001fc39.byte_140020cc8
#define byte_140020d50 data_14001fc39.byte_140020d50
extern __int64 qword_140897b40;
struct data_140897ba0 { // next to each other, as in the program
  unsigned __int8 byte_140897ba0[24];
  int dword_140897bb8[6]; // its end is not proven
  unsigned __int8 byte_140897bd0[224]; // its end is not proven
  int dword_140897cb0[1];
  int dword_140897cb4[3]; // its end is not proven
  char byte_140897cc0[72];
  unsigned int dword_140897d08;
  unsigned __int8 unnamed_140897d0c[4];
  void *off_140897d10[1];
  void *more_140897d18[42];
  __int64 qword_140897e68;
  __int64 qword_140897e70;
  unsigned __int8 byte_140897e78[8]; // its end is not proven
  unsigned __int8 byte_140897e80[24];
  unsigned __int8 byte_140897e98[257];
  unsigned __int8 byte_140897f99[256];
  unsigned __int8 unnamed_140898099[23];
  unsigned __int8 byte_1408980b0[272]; // its end is not proven
  unsigned __int8 byte_1408981c0[256]; // its end is not proven
  char byte_1408982c0[16]; // its end is not proven
  int dword_1408982d0[1];
  short word_1408982d4[118]; // its end is not proven
  __int64 qword_1408983c0;
};
extern struct data_140897ba0 data_140897ba0;
#define byte_140897ba0 data_140897ba0.byte_140897ba0
#define dword_140897bb8 data_140897ba0.dword_140897bb8
#define byte_140897bd0 data_140897ba0.byte_140897bd0
#define dword_140897cb0 data_140897ba0.dword_140897cb0
#define dword_140897cb4 data_140897ba0.dword_140897cb4
#define byte_140897cc0 data_140897ba0.byte_140897cc0
#define dword_140897d08 data_140897ba0.dword_140897d08
#define off_140897d10 data_140897ba0.off_140897d10
#define qword_140897e68 data_140897ba0.qword_140897e68
#define qword_140897e70 data_140897ba0.qword_140897e70
#define byte_140897e78 data_140897ba0.byte_140897e78
#define byte_140897e80 data_140897ba0.byte_140897e80
#define byte_140897e98 data_140897ba0.byte_140897e98
#define byte_140897f99 data_140897ba0.byte_140897f99
#define byte_1408980b0 data_140897ba0.byte_1408980b0
#define byte_1408981c0 data_140897ba0.byte_1408981c0
#define byte_1408982c0 data_140897ba0.byte_1408982c0
#define dword_1408982d0 data_140897ba0.dword_1408982d0
#define word_1408982d4 data_140897ba0.word_1408982d4
#define qword_1408983c0 data_140897ba0.qword_1408983c0
#define unk_140897f00 (*(_BYTE *)((char *)&data_140897ba0 + 864))
#define unk_1408982c4 (*(_BYTE *)((char *)&data_140897ba0 + 1828))
struct data_140898458 { // next to each other, as in the program
  unsigned __int8 byte_140898458[4];
  unsigned __int8 byte_14089845c[4]; // its end is not proven
  int dword_140898460;
  unsigned __int8 unnamed_140898464[12];
  char byte_140898470[256];
  unsigned __int64 qword_140898570;
};
extern struct data_140898458 data_140898458;
#define byte_140898458 data_140898458.byte_140898458
#define byte_14089845c data_140898458.byte_14089845c
#define dword_140898460 data_140898458.dword_140898460
#define byte_140898470 data_140898458.byte_140898470
#define qword_140898570 data_140898458.qword_140898570
struct data_140898970 { // next to each other, as in the program
  unsigned __int8 byte_140898970[12144]; // its end is not proven
  __int64 qword_14089b8e0;
  char byte_14089b8e8[40]; // its end is not proven
};
#define byte_140898970 data_140898970.byte_140898970
#define qword_14089b8e0 data_140898970.qword_14089b8e0
#define byte_14089b8e8 data_140898970.byte_14089b8e8
struct data_1408a3310 { // next to each other, as in the program
  unsigned __int8 byte_1408a3310[10760];
  struct_32 *off_1408a5d18;
  unsigned __int8 byte_1408a5d20[16]; // its end is not proven
  unsigned __int8 unnamed_1408a5d30[8];
  volatile __int64 unk_1408a5d38;
  unsigned __int8 byte_1408a5d40;
  unsigned __int8 byte_1408a5d41;
  unsigned __int8 unnamed_1408a5d42[6];
  __int64 qword_1408a5d48[1]; // its end is not proven
  __int64 qword_1408a5d50;
  __int64 qword_1408a5d58;
  __int64 qword_1408a5d60;
  __int64 qword_1408a5d68;
  __int64 qword_1408a5d70;
  unsigned __int8 unnamed_1408a5d78[8];
  unsigned __int8 byte_1408a5d80[16]; // its end is not proven
  unsigned __int8 byte_1408a5d90[8];
  int dword_1408a5d98;
  int dword_1408a5d9c;
  unsigned int dword_1408a5da0;
  unsigned __int8 unnamed_1408a5da4[12];
  unsigned __int8 byte_1408a5db0[120];
  int dword_1408a5e28;
  unsigned __int8 unnamed_1408a5e2c[4];
  unsigned __int8 byte_1408a5e30[40];
  int dword_1408a5e58;
  unsigned __int8 unnamed_1408a5e5c[108];
  __int64 qword_1408a5ec8[3]; // its end is not proven
  volatile __int64 unk_1408a5ee0[1];
  volatile __int64 unk_1408a5ee8;
  volatile __int64 unk_1408a5ef0;
};
extern struct data_1408a3310 data_1408a3310;
#define byte_1408a3310 data_1408a3310.byte_1408a3310
#define off_1408a5d18 data_1408a3310.off_1408a5d18
#define byte_1408a5d20 data_1408a3310.byte_1408a5d20
#define unk_1408a5d38 data_1408a3310.unk_1408a5d38
#define byte_1408a5d40 data_1408a3310.byte_1408a5d40
#define byte_1408a5d41 data_1408a3310.byte_1408a5d41
#define qword_1408a5d48 data_1408a3310.qword_1408a5d48
#define qword_1408a5d50 data_1408a3310.qword_1408a5d50
#define qword_1408a5d58 data_1408a3310.qword_1408a5d58
#define qword_1408a5d60 data_1408a3310.qword_1408a5d60
#define qword_1408a5d68 data_1408a3310.qword_1408a5d68
#define qword_1408a5d70 data_1408a3310.qword_1408a5d70
#define byte_1408a5d80 data_1408a3310.byte_1408a5d80
#define byte_1408a5d90 data_1408a3310.byte_1408a5d90
#define dword_1408a5d98 data_1408a3310.dword_1408a5d98
#define dword_1408a5d9c data_1408a3310.dword_1408a5d9c
#define dword_1408a5da0 data_1408a3310.dword_1408a5da0
#define byte_1408a5db0 data_1408a3310.byte_1408a5db0
#define dword_1408a5e28 data_1408a3310.dword_1408a5e28
#define byte_1408a5e30 data_1408a3310.byte_1408a5e30
#define dword_1408a5e58 data_1408a3310.dword_1408a5e58
#define qword_1408a5ec8 data_1408a3310.qword_1408a5ec8
#define unk_1408a5ee0 data_1408a3310.unk_1408a5ee0
#define unk_1408a5ee8 data_1408a3310.unk_1408a5ee8
#define unk_1408a5ef0 data_1408a3310.unk_1408a5ef0
struct data_1408a5f60 { // next to each other, as in the program
  char byte_1408a5f60[264];
  __int64 qword_1408a6068;
};
#define byte_1408a5f60 data_1408a5f60.byte_1408a5f60
#define qword_1408a6068 data_1408a5f60.qword_1408a6068
struct data_1408a6090 { // next to each other, as in the program
  int dword_1408a6090[2];
  __int64 qword_1408a6098[1]; // its end is not proven
  unsigned __int8 unnamed_1408a60a0[8];
  void *off_1408a60a8;
  __int64 qword_1408a60b0;
};
#define dword_1408a6090 data_1408a6090.dword_1408a6090
#define qword_1408a6098 data_1408a6090.qword_1408a6098
#define off_1408a60a8 data_1408a6090.off_1408a60a8
#define qword_1408a60b0 data_1408a6090.qword_1408a60b0
struct data_1408a60c0 { // next to each other, as in the program
  unsigned __int8 byte_1408a60c0[8];
  __int64 qword_1408a60c8[1]; // its end is not proven
  __int64 qword_1408a60d0;
  __int64 qword_1408a60d8;
  __int64 qword_1408a60e0[1];
  __int64 qword_1408a60e8;
  __int64 qword_1408a60f0;
  unsigned __int8 unnamed_1408a60f8[8];
  unsigned __int8 byte_1408a6100[560]; // its end is not proven
  int dword_1408a6330;
  unsigned __int8 unnamed_1408a6334[4];
  unsigned __int64 qword_1408a6338[1]; // its end is not proven
  __int64 qword_1408a6340[16]; // its end is not proven
  volatile __int64 unk_1408a63c0;
};
#define byte_1408a60c0 data_1408a60c0.byte_1408a60c0
#define qword_1408a60c8 data_1408a60c0.qword_1408a60c8
#define qword_1408a60d0 data_1408a60c0.qword_1408a60d0
#define qword_1408a60d8 data_1408a60c0.qword_1408a60d8
#define qword_1408a60e0 data_1408a60c0.qword_1408a60e0
#define qword_1408a60e8 data_1408a60c0.qword_1408a60e8
#define qword_1408a60f0 data_1408a60c0.qword_1408a60f0
#define byte_1408a6100 data_1408a60c0.byte_1408a6100
#define dword_1408a6330 data_1408a60c0.dword_1408a6330
#define qword_1408a6338 data_1408a60c0.qword_1408a6338
#define qword_1408a6340 data_1408a60c0.qword_1408a6340
#define unk_1408a63c0 data_1408a60c0.unk_1408a63c0
struct data_1408a63f0 { // next to each other, as in the program
  volatile __int64 unk_1408a63f0[25];
  volatile unsigned __int64 unk_1408a64b8;
  unsigned __int8 unnamed_1408a64c0[48];
  __int64 qword_1408a64f0[128]; // its end is not proven
};
#define unk_1408a63f0 data_1408a63f0.unk_1408a63f0
#define unk_1408a64b8 data_1408a63f0.unk_1408a64b8
#define qword_1408a64f0 data_1408a63f0.qword_1408a64f0
struct data_1408a6908 { // next to each other, as in the program
  __int64 qword_1408a6908[1]; // its end is not proven
  __int64 qword_1408a6910[2]; // its end is not proven
  struct_143 *off_1408a6920;
  void *off_1408a6928;
  __int64 qword_1408a6930[1];
  int dword_1408a6938;
  unsigned __int8 byte_1408a693c;
  unsigned __int8 unnamed_1408a693d[3];
};
#define qword_1408a6908 data_1408a6908.qword_1408a6908
#define qword_1408a6910 data_1408a6908.qword_1408a6910
#define off_1408a6920 data_1408a6908.off_1408a6920
#define off_1408a6928 data_1408a6908.off_1408a6928
#define qword_1408a6930 data_1408a6908.qword_1408a6930
#define dword_1408a6938 data_1408a6908.dword_1408a6938
#define byte_1408a693c data_1408a6908.byte_1408a693c
struct data_1408a6944 { // next to each other, as in the program
  unsigned __int8 byte_1408a6944[4];
  unsigned __int8 byte_1408a6948[8]; // its end is not proven
  __int64 qword_1408a6950;
  unsigned __int64 qword_1408a6958;
  unsigned __int64 qword_1408a6960;
  unsigned __int64 qword_1408a6968;
  unsigned __int64 qword_1408a6970;
  unsigned __int8 byte_1408a6978[8]; // its end is not proven
  int dword_1408a6980;
  int dword_1408a6984;
  unsigned __int8 unnamed_1408a6988[8];
  int dword_1408a6990;
  int dword_1408a6994;
  unsigned __int8 unnamed_1408a6998[8];
  __int64 qword_1408a69a0;
  int dword_1408a69a8;
  unsigned __int8 unnamed_1408a69ac[4];
  __int64 qword_1408a69b0;
};
extern struct data_1408a6944 data_1408a6944;
#define byte_1408a6944 data_1408a6944.byte_1408a6944
#define byte_1408a6948 data_1408a6944.byte_1408a6948
#define qword_1408a6950 data_1408a6944.qword_1408a6950
#define qword_1408a6958 data_1408a6944.qword_1408a6958
#define qword_1408a6960 data_1408a6944.qword_1408a6960
#define qword_1408a6968 data_1408a6944.qword_1408a6968
#define qword_1408a6970 data_1408a6944.qword_1408a6970
#define byte_1408a6978 data_1408a6944.byte_1408a6978
#define dword_1408a6980 data_1408a6944.dword_1408a6980
#define dword_1408a6984 data_1408a6944.dword_1408a6984
#define dword_1408a6990 data_1408a6944.dword_1408a6990
#define dword_1408a6994 data_1408a6944.dword_1408a6994
#define qword_1408a69a0 data_1408a6944.qword_1408a69a0
#define dword_1408a69a8 data_1408a6944.dword_1408a69a8
#define qword_1408a69b0 data_1408a6944.qword_1408a69b0
struct data_1408a6a30 { // next to each other, as in the program
  unsigned __int8 byte_1408a6a30[128]; // its end is not proven
  __int64 qword_1408a6ab0;
};
extern struct data_1408a6a30 data_1408a6a30;
#define byte_1408a6a30 data_1408a6a30.byte_1408a6a30
#define qword_1408a6ab0 data_1408a6a30.qword_1408a6ab0
struct data_1408a6f08 { // next to each other, as in the program
  unsigned __int8 byte_1408a6f08[8]; // its end is not proven
  unsigned __int8 byte_1408a6f10[8]; // its end is not proven
};
#define byte_1408a6f08 data_1408a6f08.byte_1408a6f08
#define byte_1408a6f10 data_1408a6f08.byte_1408a6f10
struct data_140017268 data_140017268 = {
  {(void *)sub_140001ed4},
  {(void *)sub_140001ed4},
  {(void *)sub_140015770},
  {(void *)sub_140015790},
  {(void *)sub_140015790},
  {0},
  {(void *)memmove},
};
__declspec(align(16)) struct data_140017320 data_140017320 = {
  {(void *)sub_1400014f0},
  {0},
  {0},
  {(void *)sub_140008174, (void *)sub_140014440, (void *)sub_140005220},
  {0},
  {0},
  {0},
  "Unable to allocate memory.",
  "Unable to free memory.\000"
  "\000"
  "%s <key>\n",
  "Invalid key length.",
  "Unexpected exception occurred.",
};
__declspec(align(16)) struct data_140017450 data_140017450 = {
  {(void *)std__exception__method_0, (void *)std__exception__method_1},
  "bad allocation",
  {(void *)&byte_14001f920},
  {(void *)std__exception__method_0, (void *)std__exception__method_1},
  "bad array new length",
};
unsigned __int8 byte_140017cc2[14] = {0, 0, 32, 110, 101, 119}; // its end is not proven
struct data_1400182a8 data_1400182a8 = {
  {(void *)&byte_1400182c0, (void *)&byte_140018300, (void *)&byte_140018340},
  {97, 0, 112, 0, 105, 0, 45, 0, 109, 0, 115, 0, 45, 0, 119, 0, 105, 0, 110, 0, 45, 0, 99, 0, 111, 0, 114, 0, 101, 0, 45, 0, 102, 0, 105, 0, 98, 
  0, 101, 0, 114, 0, 115, 0, 45, 0, 108, 0, 49, 0, 45, 0, 49, 0, 45, 0, 49},
  {97, 0, 112, 0, 105, 0, 45, 0, 109, 0, 115, 0, 45, 0, 119, 0, 105, 0, 110, 0, 45, 0, 99, 0, 111, 0, 114, 0, 101, 0, 45, 0, 115, 0, 121, 0, 
  110, 0, 99, 0, 104, 0, 45, 0, 108, 0, 49, 0, 45, 0, 50, 0, 45, 0, 48},
  {107, 0, 101, 0, 114, 0, 110, 0, 101, 0, 108, 0, 51, 0, 50},
  {97, 112, 105, 45, 109, 115, 45},
  {0, 2},
  "FlsAlloc",
  {0, 2},
  "FlsFree",
  {0, 2},
  "FlsGetValue",
  {0, 0, 0, 0, 2},
};
unsigned __int8 byte_1400183c0[48] = {1, 0, 0, 0, 2, 0, 0, 0, 73, 110, 105, 116, 105, 97, 108, 105, 122, 101, 67, 114, 105, 116, 105, 99, 97, 108, 83, 101, 99, 116, 105, 111, 110, 
  69, 120}; // its end is not proven
__declspec(align(16)) struct data_140018500 data_140018500 = {
  {109, 0, 115, 0, 99, 0, 111, 0, 114, 0, 101, 0, 101, 0, 46, 0, 100, 0, 108, 0, 108, 0, 0, 0, 67, 111, 114, 69, 120, 105, 116, 80, 114, 111, 
  99, 101, 115, 115},
  {0, 6, 0, 0, 0, 0, 0, 6, 0, 0, 0, 1, 0, 0, 0, 0, 1, 0, 0, 0, 0, 3, 0, 6, 0, 0, 0, 6, 0, 2, 1, 0, 0, 4, 4, 5, 4, 5, 4, 5, 0, 5, 0, 5, 0, 5, 0, 
  5, 0, 5, 3, 5, 3, 0, 0, 0, 5, 0, 0, 0, 0, 0, 0, 0, 0, 0, 2, 8, 2, 0, 3, 8, 5, 0, 5, 8, 0, 7, 0, 8, 0, 0, 3, 7, 3, 0, 3, 0, 5, 7, 5, 0, 0, 7, 
  0, 0, 0, 0, 2, 0, 2, 0, 0, 8, 0, 7, 0, 0, 0, 0, 0, 0, 0, 8, 6, 0, 6, 8, 6, 0, 6, 0, 6, 0, 6, 0, 0, 0, 0, 0, 7, 8, 7, 0, 7, 8, 7, 8, 7, 8, 7, 
  8, 0, 8, 0, 7, 0, 8, 0, 7, 0, 0, 0, 7, 0, 0, 0, 8, 0, 8, 0, 8, 0, 0, 0, 0, 0, 8, 0, 7, 0, 8, 0, 0, 0, 7, 0, 8, 0, 0, 0, 7},
  {0, 40, 0, 110, 0, 117, 0, 108, 0, 108, 0, 41, 0, 0, 0, 0, 0, 40, 110, 117, 108, 108, 41},
  {5, 0, 0, 192, 11, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 29, 0, 0, 192, 4, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 150, 0, 0, 192, 4, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 141, 0, 0, 192, 8, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 142, 0, 0, 192, 8, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 143, 0, 0, 192, 8, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 144, 0, 0, 192, 8, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 145, 0, 0, 192, 8, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 146, 0, 0, 
  192, 8, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 147, 0, 0, 192, 8, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 180, 2, 0, 192, 8, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 181, 2, 0, 192, 8},
};
__declspec(align(16)) struct data_140018780 data_140018780 = {
  {(void *)sub_140008658},
  {0, (void *)sub_1400086a0, 0, (void *)sub_14000955c, (void *)sub_140009580, (void *)sub_140001ed0, (void *)sub_140001ed0, 
  (void *)sub_14000898c, (void *)sub_1400089f0, (void *)sub_14000e858, (void *)sub_14000e874, 0, (void *)sub_1400086e0, (void *)sub_14000a698, 
  (void *)sub_14000a6d4, (void *)sub_140009bfc, (void *)sub_140009c38, (void *)sub_1400080c0, (void *)sub_140001ed0, (void *)sub_14000d1a4, 0, 
  0, (void *)sub_140001ed0, 0, (void *)sub_140008728, 0, (void *)sub_1400086e8, (void *)sub_140001ed0, (void *)sub_140008690, 
  (void *)sub_14000866c, (void *)sub_140001ed0},
  {1, 22, 2, 2, 3, 2, 4, 24, 5, 13, 6, 9, 7, 12, 8, 12, 9, 12, 10, 7, 11, 8, 12, 22, 13, 22, 15, 2, 16, 13, 17, 18, 18, 2, 33, 13, 53, 2, 65, 
  13, 67, 2, 80, 17, 82, 13, 83, 13, 87, 22, 89, 11, 108, 13, 109, 32, 112, 28, 114, 9, 128, 10, 129, 10, 130, 9, 131, 22, 132, 13, 145, 41, 
  158, 13, 161, 2, 164, 11, 167, 13, 183, 17, 206, 2, 215, 11, 1113, 42, 1816},
  {12},
  {(void *)&byte_140018aa0, (void *)&byte_140018ae0, (void *)&byte_140018b18, (void *)&byte_140018b50, (void *)&byte_140018ba0, 
  (void *)&byte_140018c00, (void *)&byte_140018c50, (void *)&byte_140018300, (void *)&byte_140018c90, (void *)&byte_140018cd0, 
  (void *)&byte_140018d10, (void *)&byte_140018d50, (void *)&byte_140018da0, (void *)&byte_140018e00, (void *)&byte_140018e50, 
  (void *)&byte_140018ea0, (void *)&byte_140018340, (void *)&byte_140018eb8, (void *)&byte_140018ed0, (void *)&word_140018ee0, 
  (char *)&word_140018ee0 + 72},
  {97, 0, 112, 0, 105, 0, 45, 0, 109, 0, 115, 0, 45, 0, 119, 0, 105, 0, 110, 0, 45, 0, 99, 0, 111, 0, 114, 0, 101, 0, 45, 0, 100, 0, 97, 0, 116, 
  0, 101, 0, 116, 0, 105, 0, 109, 0, 101, 0, 45, 0, 108, 0, 49, 0, 45, 0, 49, 0, 45, 0, 49},
  {97, 0, 112, 0, 105, 0, 45, 0, 109, 0, 115, 0, 45, 0, 119, 0, 105, 0, 110, 0, 45, 0, 99, 0, 111, 0, 114, 0, 101, 0, 45, 0, 102, 0, 105, 0, 
  108, 0, 101, 0, 45, 0, 108, 0, 49, 0, 45, 0, 50, 0, 45, 0, 52},
  {97, 0, 112, 0, 105, 0, 45, 0, 109, 0, 115, 0, 45, 0, 119, 0, 105, 0, 110, 0, 45, 0, 99, 0, 111, 0, 114, 0, 101, 0, 45, 0, 102, 0, 105, 0, 
  108, 0, 101, 0, 45, 0, 108, 0, 49, 0, 45, 0, 50, 0, 45, 0, 50},
  {97, 0, 112, 0, 105, 0, 45, 0, 109, 0, 115, 0, 45, 0, 119, 0, 105, 0, 110, 0, 45, 0, 99, 0, 111, 0, 114, 0, 101, 0, 45, 0, 108, 0, 111, 0, 99, 
  0, 97, 0, 108, 0, 105, 0, 122, 0, 97, 0, 116, 0, 105, 0, 111, 0, 110, 0, 45, 0, 108, 0, 49, 0, 45, 0, 50, 0, 45, 0, 49},
  {97, 0, 112, 0, 105, 0, 45, 0, 109, 0, 115, 0, 45, 0, 119, 0, 105, 0, 110, 0, 45, 0, 99, 0, 111, 0, 114, 0, 101, 0, 45, 0, 108, 0, 111, 0, 99, 
  0, 97, 0, 108, 0, 105, 0, 122, 0, 97, 0, 116, 0, 105, 0, 111, 0, 110, 0, 45, 0, 111, 0, 98, 0, 115, 0, 111, 0, 108, 0, 101, 0, 116, 0, 101, 
  0, 45, 0, 108, 0, 49, 0, 45, 0, 50, 0, 45, 0, 48},
  {97, 0, 112, 0, 105, 0, 45, 0, 109, 0, 115, 0, 45, 0, 119, 0, 105, 0, 110, 0, 45, 0, 99, 0, 111, 0, 114, 0, 101, 0, 45, 0, 112, 0, 114, 0, 
  111, 0, 99, 0, 101, 0, 115, 0, 115, 0, 116, 0, 104, 0, 114, 0, 101, 0, 97, 0, 100, 0, 115, 0, 45, 0, 108, 0, 49, 0, 45, 0, 49, 0, 45, 0, 50},
  {97, 0, 112, 0, 105, 0, 45, 0, 109, 0, 115, 0, 45, 0, 119, 0, 105, 0, 110, 0, 45, 0, 99, 0, 111, 0, 114, 0, 101, 0, 45, 0, 115, 0, 116, 0, 
  114, 0, 105, 0, 110, 0, 103, 0, 45, 0, 108, 0, 49, 0, 45, 0, 49, 0, 45, 0, 48},
  {97, 0, 112, 0, 105, 0, 45, 0, 109, 0, 115, 0, 45, 0, 119, 0, 105, 0, 110, 0, 45, 0, 99, 0, 111, 0, 114, 0, 101, 0, 45, 0, 115, 0, 121, 0, 
  115, 0, 105, 0, 110, 0, 102, 0, 111, 0, 45, 0, 108, 0, 49, 0, 45, 0, 50, 0, 45, 0, 49},
  {97, 0, 112, 0, 105, 0, 45, 0, 109, 0, 115, 0, 45, 0, 119, 0, 105, 0, 110, 0, 45, 0, 99, 0, 111, 0, 114, 0, 101, 0, 45, 0, 119, 0, 105, 0, 
  110, 0, 114, 0, 116, 0, 45, 0, 108, 0, 49, 0, 45, 0, 49, 0, 45, 0, 48},
  {97, 0, 112, 0, 105, 0, 45, 0, 109, 0, 115, 0, 45, 0, 119, 0, 105, 0, 110, 0, 45, 0, 99, 0, 111, 0, 114, 0, 101, 0, 45, 0, 120, 0, 115, 0, 
  116, 0, 97, 0, 116, 0, 101, 0, 45, 0, 108, 0, 50, 0, 45, 0, 49, 0, 45, 0, 48},
  {97, 0, 112, 0, 105, 0, 45, 0, 109, 0, 115, 0, 45, 0, 119, 0, 105, 0, 110, 0, 45, 0, 114, 0, 116, 0, 99, 0, 111, 0, 114, 0, 101, 0, 45, 0, 
  110, 0, 116, 0, 117, 0, 115, 0, 101, 0, 114, 0, 45, 0, 119, 0, 105, 0, 110, 0, 100, 0, 111, 0, 119, 0, 45, 0, 108, 0, 49, 0, 45, 0, 49, 0, 
  45, 0, 48},
  {97, 0, 112, 0, 105, 0, 45, 0, 109, 0, 115, 0, 45, 0, 119, 0, 105, 0, 110, 0, 45, 0, 115, 0, 101, 0, 99, 0, 117, 0, 114, 0, 105, 0, 116, 0, 
  121, 0, 45, 0, 115, 0, 121, 0, 115, 0, 116, 0, 101, 0, 109, 0, 102, 0, 117, 0, 110, 0, 99, 0, 116, 0, 105, 0, 111, 0, 110, 0, 115, 0, 45, 0, 
  108, 0, 49, 0, 45, 0, 49, 0, 45, 0, 48},
  {101, 0, 120, 0, 116, 0, 45, 0, 109, 0, 115, 0, 45, 0, 119, 0, 105, 0, 110, 0, 45, 0, 110, 0, 116, 0, 117, 0, 115, 0, 101, 0, 114, 0, 45, 0, 
  100, 0, 105, 0, 97, 0, 108, 0, 111, 0, 103, 0, 98, 0, 111, 0, 120, 0, 45, 0, 108, 0, 49, 0, 45, 0, 49, 0, 45, 0, 48},
  {101, 0, 120, 0, 116, 0, 45, 0, 109, 0, 115, 0, 45, 0, 119, 0, 105, 0, 110, 0, 45, 0, 110, 0, 116, 0, 117, 0, 115, 0, 101, 0, 114, 0, 45, 0, 
  119, 0, 105, 0, 110, 0, 100, 0, 111, 0, 119, 0, 115, 0, 116, 0, 97, 0, 116, 0, 105, 0, 111, 0, 110, 0, 45, 0, 108, 0, 49, 0, 45, 0, 49, 0, 
  45, 0, 48},
  {97, 0, 100, 0, 118, 0, 97, 0, 112, 0, 105, 0, 51, 0, 50},
  {107, 0, 101, 0, 114, 0, 110, 0, 101, 0, 108, 0, 98, 0, 97, 0, 115, 0, 101},
  {110, 0, 116, 0, 100, 0, 108, 0, 108},
  {97, 112, 105, 45, 109, 115, 45, 119, 105, 110, 45, 97, 112, 112, 109, 111, 100, 101, 108, 45, 114, 117, 110, 116, 105, 109, 101, 45, 108, 49, 
  45, 49, 45, 50, 0, 0, 117, 115, 101, 114, 51, 50},
  {101, 120, 116, 45, 109, 115, 45},
  {16},
};
__declspec(align(16)) struct data_140018f60 data_140018f60 = {
  {6, 0, 0, 0, 16, 0, 0, 0, 67, 111, 109, 112, 97, 114, 101, 83, 116, 114, 105, 110, 103, 69, 120},
  {7, 0, 0, 0, 16},
  {3, 0, 0, 0, 16, 0, 0, 0, 76, 67, 77, 97, 112, 83, 116, 114, 105, 110, 103, 69, 120},
  {3, 0, 0, 0, 16},
};
struct data_140018fb4 data_140018fb4 = {
  {19, 0, 0, 0, 65, 112, 112, 80, 111, 108, 105, 99, 121, 71, 101, 116, 80, 114, 111, 99, 101, 115, 115, 84, 101, 114, 109, 105, 110, 97, 116, 
  105, 111, 110, 77, 101, 116, 104, 111, 100},
  {"Sun", "Mon", "Tue", "Wed", "Thu", "Fri", "Sat", "Sunday", "Monday", "Tuesday", "Wednesday", "Thursday", "Friday", "Saturday", "Jan", "Feb", 
  "Mar", "Apr", "May", "Jun", "Jul", "Aug", "Sep", "Oct", "Nov", "Dec", "January", "February", "March", "April", "May", "June", "July", 
  "August", "September", "October", "November", "December", "AM", "PM", "MM/dd/yy", "dddd, MMMM dd, yyyy", "HH:mm:ss"},
  {1},
  {(void *)&byte_1400193f8, (void *)&byte_140019400, (void *)&byte_140019408, (void *)&byte_140019410, (void *)&byte_140019418, 
  (void *)&byte_140019420, (void *)&byte_140019428, (void *)&byte_140019430, (void *)&byte_140019440, (void *)&byte_140019450, 
  (void *)&byte_140019460, (void *)&byte_140019478, (void *)&byte_140019490, (void *)&byte_1400194a0, (void *)&byte_1400194b8, 
  (void *)&byte_1400194c0, (void *)&byte_1400194c8, (void *)&byte_1400194d0, (void *)&byte_1400194d8, (void *)&byte_1400194e0, 
  (void *)&byte_1400194e8, (void *)&byte_1400194f0, (void *)&byte_1400194f8, (void *)&byte_140019500, (void *)&byte_140019508, 
  (void *)&byte_140019510, (void *)&byte_140019518, (void *)&byte_140019528, (void *)&byte_140019540, (void *)&byte_140019550, 
  (void *)&byte_1400194d8, (void *)&byte_140019560, (void *)&byte_140019570, (void *)&byte_140019580, (void *)&byte_140019590, 
  (void *)&byte_1400195a8, (void *)&byte_1400195b8, (void *)&byte_1400195d0, (void *)&byte_1400195e4, (void *)&byte_1400195ec, 
  (void *)&byte_1400195f8, (void *)&byte_140019610, (void *)&byte_140019638, (void *)&byte_140019650},
};
struct data_1400193f8 data_1400193f8 = {
  {83, 0, 117, 0, 110},
  {77, 0, 111, 0, 110},
  {84, 0, 117, 0, 101},
  {87, 0, 101, 0, 100},
  {84, 0, 104, 0, 117},
  {70, 0, 114, 0, 105},
  {83, 0, 97, 0, 116},
  {83, 0, 117, 0, 110, 0, 100, 0, 97, 0, 121},
  {77, 0, 111, 0, 110, 0, 100, 0, 97, 0, 121},
  {84, 0, 117, 0, 101, 0, 115, 0, 100, 0, 97, 0, 121},
  {87, 0, 101, 0, 100, 0, 110, 0, 101, 0, 115, 0, 100, 0, 97, 0, 121},
  {84, 0, 104, 0, 117, 0, 114, 0, 115, 0, 100, 0, 97, 0, 121},
  {70, 0, 114, 0, 105, 0, 100, 0, 97, 0, 121},
  {83, 0, 97, 0, 116, 0, 117, 0, 114, 0, 100, 0, 97, 0, 121},
  {74, 0, 97, 0, 110},
  {70, 0, 101, 0, 98},
  {77, 0, 97, 0, 114},
  {65, 0, 112, 0, 114},
  {77, 0, 97, 0, 121},
  {74, 0, 117, 0, 110},
  {74, 0, 117, 0, 108},
  {65, 0, 117, 0, 103},
  {83, 0, 101, 0, 112},
  {79, 0, 99, 0, 116},
  {78, 0, 111, 0, 118},
  {68, 0, 101, 0, 99},
  {74, 0, 97, 0, 110, 0, 117, 0, 97, 0, 114, 0, 121},
  {70, 0, 101, 0, 98, 0, 114, 0, 117, 0, 97, 0, 114, 0, 121},
  {77, 0, 97, 0, 114, 0, 99, 0, 104},
  {65, 0, 112, 0, 114, 0, 105, 0, 108},
  {74, 0, 117, 0, 110, 0, 101},
  {74, 0, 117, 0, 108, 0, 121},
  {65, 0, 117, 0, 103, 0, 117, 0, 115, 0, 116},
  {83, 0, 101, 0, 112, 0, 116, 0, 101, 0, 109, 0, 98, 0, 101, 0, 114},
  {79, 0, 99, 0, 116, 0, 111, 0, 98, 0, 101, 0, 114},
  {78, 0, 111, 0, 118, 0, 101, 0, 109, 0, 98, 0, 101, 0, 114},
  {68, 0, 101, 0, 99, 0, 101, 0, 109, 0, 98, 0, 101, 0, 114},
  {65, 0, 77},
  {80, 0, 77},
  {77, 0, 77, 0, 47, 0, 100, 0, 100, 0, 47, 0, 121, 0, 121},
  {100, 0, 100, 0, 100, 0, 100, 0, 44, 0, 32, 0, 77, 0, 77, 0, 77, 0, 77, 0, 32, 0, 100, 0, 100, 0, 44, 0, 32, 0, 121, 0, 121, 0, 121, 0, 121},
  {72, 0, 72, 0, 58, 0, 109, 0, 109, 0, 58, 0, 115, 0, 115},
  {101, 0, 110, 0, 45, 0, 85, 0, 83},
};
struct data_140019758 data_140019758 = {
  {106, 0, 97, 0, 45, 0, 74, 0, 80},
  {122, 0, 104, 0, 45, 0, 67, 0, 78},
  {107, 0, 111, 0, 45, 0, 75, 0, 82},
  {122, 0, 104, 0, 45, 0, 84, 0, 87},
  {32, 0, 32, 0, 32, 0, 32, 0, 32, 0, 32, 0, 32, 0, 32, 0, 32, 0, 40, 0, 40, 0, 40, 0, 40, 0, 40, 0, 32, 0, 32, 0, 32, 0, 32, 0, 32, 0, 32, 0, 
  32, 0, 32, 0, 32, 0, 32, 0, 32, 0, 32, 0, 32, 0, 32, 0, 32, 0, 32, 0, 32, 0, 32, 0, 72, 0, 16, 0, 16, 0, 16, 0, 16, 0, 16, 0, 16, 0, 16, 0, 
  16, 0, 16, 0, 16, 0, 16, 0, 16, 0, 16, 0, 16, 0, 16, 0, 132, 0, 132, 0, 132, 0, 132, 0, 132, 0, 132, 0, 132, 0, 132, 0, 132, 0, 132, 0, 16, 
  0, 16, 0, 16, 0, 16, 0, 16, 0, 16, 0, 16, 0, 129, 0, 129, 0, 129, 0, 129, 0, 129, 0, 129, 0, 1, 0, 1, 0, 1, 0, 1, 0, 1, 0, 1, 0, 1, 0, 1, 0, 
  1, 0, 1, 0, 1, 0, 1, 0, 1, 0, 1, 0, 1, 0, 1, 0, 1, 0, 1, 0, 1, 0, 1, 0, 16, 0, 16, 0, 16, 0, 16, 0, 16, 0, 16, 0, 130, 0, 130, 0, 130, 0, 
  130, 0, 130, 0, 130, 0, 2, 0, 2, 0, 2, 0, 2, 0, 2, 0, 2, 0, 2, 0, 2, 0, 2, 0, 2, 0, 2, 0, 2, 0, 2, 0, 2, 0, 2, 0, 2, 0, 2, 0, 2, 0, 2, 0, 2, 
  0, 16, 0, 16, 0, 16, 0, 16, 0, 32, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 128, 129, 130, 131, 132, 133, 134, 135, 
  136, 137, 138, 139, 140, 141, 142, 143, 144, 145, 146, 147, 148, 149, 150, 151, 152, 153, 154, 155, 156, 157, 158, 159, 160, 161, 162, 163, 
  164, 165, 166, 167, 168, 169, 170, 171, 172, 173, 174, 175, 176, 177, 178, 179, 180, 181, 182, 183, 184, 185, 186, 187, 188, 189, 190, 191, 
  192, 193, 194, 195, 196, 197, 198, 199, 200, 201, 202, 203, 204, 205, 206, 207, 208, 209, 210, 211, 212, 213, 214, 215, 216, 217, 218, 219, 
  220, 221, 222, 223, 224, 225, 226, 227, 228, 229, 230, 231, 232, 233, 234, 235, 236, 237, 238, 239, 240, 241, 242, 243, 244, 245, 246, 247, 
  248, 249, 250, 251, 252, 253, 254, 255},
  {0, 1, 2, 3, 4, 5, 6, 7, 8, 9, 10, 11, 12, 13, 14, 15, 16, 17, 18, 19, 20, 21, 22, 23, 24, 25, 26, 27, 28, 29, 30, 31, 32, 33, 34, 35, 36, 37, 
  38, 39, 40, 41, 42, 43, 44, 45, 46, 47, 48, 49, 50, 51, 52, 53, 54, 55, 56, 57, 58, 59, 60, 61, 62, 63, 64, 97, 98, 99, 100, 101, 102, 103, 
  104, 105, 106, 107, 108, 109, 110, 111, 112, 113, 114, 115, 116, 117, 118, 119, 120, 121, 122, 91, 92, 93, 94, 95, 96, 97, 98, 99, 100, 101, 
  102, 103, 104, 105, 106, 107, 108, 109, 110, 111, 112, 113, 114, 115, 116, 117, 118, 119, 120, 121, 122, 123, 124, 125, 126, 127, 128, 129, 
  130, 131, 132, 133, 134, 135, 136, 137, 138, 139, 140, 141, 142, 143, 144, 145, 146, 147, 148, 149, 150, 151, 152, 153, 154, 155, 156, 157, 
  158, 159, 160, 161, 162, 163, 164, 165, 166, 167, 168, 169, 170, 171, 172, 173, 174, 175, 176, 177, 178, 179, 180, 181, 182, 183, 184, 185, 
  186, 187, 188, 189, 190, 191, 192, 193, 194, 195, 196, 197, 198, 199, 200, 201, 202, 203, 204, 205, 206, 207, 208, 209, 210, 211, 212, 213, 
  214, 215, 216, 217, 218, 219, 220, 221, 222, 223, 224, 225, 226, 227, 228, 229, 230, 231, 232, 233, 234, 235, 236, 237, 238, 239, 240, 241, 
  242, 243, 244, 245, 246, 247, 248, 249, 250, 251, 252, 253, 254, 255, 128, 129, 130, 131, 132, 133, 134, 135, 136, 137, 138, 139, 140, 141, 
  142, 143, 144, 145, 146, 147, 148, 149, 150, 151, 152, 153, 154, 155, 156, 157, 158, 159, 160, 161, 162, 163, 164, 165, 166, 167, 168, 169, 
  170, 171, 172, 173, 174, 175, 176, 177, 178, 179, 180, 181, 182, 183, 184, 185, 186, 187, 188, 189, 190, 191, 192, 193, 194, 195, 196, 197, 
  198, 199, 200, 201, 202, 203, 204, 205, 206, 207, 208, 209, 210, 211, 212, 213, 214, 215, 216, 217, 218, 219, 220, 221, 222, 223, 224, 225, 
  226, 227, 228, 229, 230, 231, 232, 233, 234, 235, 236, 237, 238, 239, 240, 241, 242, 243, 244, 245, 246, 247, 248, 249, 250, 251, 252, 253, 
  254, 255},
  {0, 1, 2, 3, 4, 5, 6, 7, 8, 9, 10, 11, 12, 13, 14, 15, 16, 17, 18, 19, 20, 21, 22, 23, 24, 25, 26, 27, 28, 29, 30, 31, 32, 33, 34, 35, 36, 37, 
  38, 39, 40, 41, 42, 43, 44, 45, 46, 47, 48, 49, 50, 51, 52, 53, 54, 55, 56, 57, 58, 59, 60, 61, 62, 63, 64, 65, 66, 67, 68, 69, 70, 71, 72, 
  73, 74, 75, 76, 77, 78, 79, 80, 81, 82, 83, 84, 85, 86, 87, 88, 89, 90, 91, 92, 93, 94, 95, 96, 65, 66, 67, 68, 69, 70, 71, 72, 73, 74, 75, 
  76, 77, 78, 79, 80, 81, 82, 83, 84, 85, 86, 87, 88, 89, 90, 123, 124, 125, 126, 127, 128, 129, 130, 131, 132, 133, 134, 135, 136, 137, 138, 
  139, 140, 141, 142, 143, 144, 145, 146, 147, 148, 149, 150, 151, 152, 153, 154, 155, 156, 157, 158, 159, 160, 161, 162, 163, 164, 165, 166, 
  167, 168, 169, 170, 171, 172, 173, 174, 175, 176, 177, 178, 179, 180, 181, 182, 183, 184, 185, 186, 187, 188, 189, 190, 191, 192, 193, 194, 
  195, 196, 197, 198, 199, 200, 201, 202, 203, 204, 205, 206, 207, 208, 209, 210, 211, 212, 213, 214, 215, 216, 217, 218, 219, 220, 221, 222, 
  223, 224, 225, 226, 227, 228, 229, 230, 231, 232, 233, 234, 235, 236, 237, 238, 239, 240, 241, 242, 243, 244, 245, 246, 247, 248, 249, 250, 
  251, 252, 253, 254, 255},
  {117, 0, 107},
  {1},
  {(void *)&byte_14001abf0, (void *)0x2ULL, (void *)&byte_14001abf8, (void *)0x3ULL, (void *)&byte_14001ac00, (void *)0x4ULL, 
  (char *)&byte_14001ac00 + 8, (void *)0x5ULL, (void *)&byte_14001ac18, (void *)0x6ULL, (void *)&byte_14001ac20, (void *)0x7ULL, 
  (void *)&byte_14001ac28, (void *)0x8ULL, (void *)&byte_14001ac30, (void *)0x9ULL, (void *)&byte_14001ac38, (void *)0xaULL, 
  (void *)&byte_14001ac40, (void *)0xbULL, (void *)&byte_14001ac48, (void *)0xcULL, (void *)&byte_14001ac50, (void *)0xdULL, 
  (void *)&byte_14001ac58, (void *)0xeULL, (void *)&byte_14001ac60, (void *)0xfULL, (void *)&byte_14001ac68, (void *)0x10ULL, 
  (void *)&byte_14001ac70, (void *)0x11ULL, (void *)&byte_14001ac78, (void *)0x12ULL, (void *)&byte_14001ac80, (void *)0x13ULL, 
  (void *)&byte_14001ac88, (void *)0x14ULL, (void *)&byte_14001ac90, (void *)0x15ULL, (void *)&byte_14001ac98, (void *)0x16ULL, 
  (void *)&byte_14001aca0, (void *)0x18ULL, (void *)&byte_14001aca8, (void *)0x19ULL, (void *)&byte_14001acb0, (void *)0x1aULL, 
  (void *)&byte_14001acb8, (void *)0x1bULL, (void *)&byte_14001acc0, (void *)0x1cULL, (void *)&byte_14001acc8, (void *)0x1dULL, 
  (void *)&byte_14001acd0, (void *)0x1eULL, (void *)&byte_14001acd8, (void *)0x1fULL, (void *)&byte_14001ace0, (void *)0x20ULL, 
  (void *)&byte_14001ace8, (void *)0x21ULL, (void *)&byte_14001acf0, (void *)0x22ULL, (void *)&byte_140019da0, (void *)0x23ULL, 
  (void *)&byte_14001acf8, (void *)0x24ULL, (void *)&byte_14001ad00, (void *)0x25ULL, (void *)&byte_14001ad08, (void *)0x26ULL, 
  (void *)&byte_14001ad10, (void *)0x27ULL, (void *)&byte_14001ad18, (void *)0x29ULL, (void *)&byte_14001ad20, (void *)0x2aULL, 
  (void *)&byte_14001ad28, (void *)0x2bULL, (void *)&byte_14001ad30, (void *)0x2cULL, (void *)&byte_14001ad38, (void *)0x2dULL, 
  (void *)&byte_14001ad40, (void *)0x2fULL, (void *)&byte_14001ad48, (void *)0x36ULL, (void *)&byte_14001ad50, (void *)0x37ULL, 
  (void *)&byte_14001ad58, (void *)0x38ULL, (void *)&byte_14001ad60, (void *)0x39ULL, (void *)&byte_14001ad68, (void *)0x3eULL, 
  (void *)&byte_14001ad70, (void *)0x3fULL, (void *)&byte_14001ad78, (void *)0x40ULL, (void *)&byte_14001ad80, (void *)0x41ULL, 
  (void *)&byte_14001ad88, (void *)0x43ULL, (void *)&byte_14001ad90, (void *)0x44ULL, (void *)&byte_14001ad98, (void *)0x46ULL, 
  (void *)&byte_14001ada0, (void *)0x47ULL, (void *)&byte_14001ada8, (void *)0x49ULL, (void *)&byte_14001adb0, (void *)0x4aULL, 
  (void *)&byte_14001adb8, (void *)0x4bULL, (void *)&byte_14001adc0, (void *)0x4eULL, (void *)&byte_14001adc8, (void *)0x4fULL, 
  (void *)&byte_14001add0, (void *)0x50ULL, (void *)&byte_14001add8, (void *)0x56ULL, (void *)&byte_14001ade0, (void *)0x57ULL, 
  (void *)&byte_14001ade8, (void *)0x5aULL, (void *)&byte_14001adf0, (void *)0x65ULL, (void *)&byte_14001adf8, (void *)0x7fULL, 
  (void *)&byte_14001ae00, (void *)0x401ULL, (char *)&byte_14001ae00 + 8, (void *)0x402ULL, (char *)&byte_14001ae00 + 24, (void *)0x403ULL, 
  (char *)&byte_14001ae00 + 40, (void *)0x404ULL, (void *)&byte_140019788, (void *)0x405ULL, (char *)&byte_14001ae00 + 56, (void *)0x406ULL, 
  (char *)&byte_14001ae00 + 72, (void *)0x407ULL, (char *)&byte_14001ae00 + 88, (void *)0x408ULL, (char *)&byte_14001ae00 + 104, (void *)0x409ULL, 
  (void *)&byte_140019650, (void *)0x40bULL, (char *)&byte_14001ae00 + 120, (void *)0x40cULL, (char *)&byte_14001ae00 + 136, (void *)0x40dULL, 
  (char *)&byte_14001ae00 + 152, (void *)0x40eULL, (char *)&byte_14001ae00 + 168, (void *)0x40fULL, (char *)&byte_14001ae00 + 184, 
  (void *)0x410ULL, (char *)&byte_14001ae00 + 200, (void *)0x411ULL, (void *)&byte_140019758, (void *)0x412ULL, (void *)&byte_140019778, 
  (void *)0x413ULL, (char *)&byte_14001ae00 + 216, (void *)0x414ULL, (char *)&byte_14001ae00 + 232, (void *)0x415ULL, 
  (char *)&byte_14001ae00 + 248, (void *)0x416ULL, (char *)&byte_14001ae00 + 264, (void *)0x418ULL, (char *)&byte_14001ae00 + 280, 
  (void *)0x419ULL, (char *)&byte_14001ae00 + 296, (void *)0x41aULL, (char *)&byte_14001ae00 + 312, (void *)0x41bULL, 
  (char *)&byte_14001ae00 + 328, (void *)0x41cULL, (char *)&byte_14001ae00 + 344, (void *)0x41dULL, (char *)&byte_14001ae00 + 360, 
  (void *)0x41eULL, (char *)&byte_14001ae00 + 376, (void *)0x41fULL, (char *)&byte_14001ae00 + 392, (void *)0x420ULL, 
  (char *)&byte_14001ae00 + 408, (void *)0x421ULL, (char *)&byte_14001ae00 + 424, (void *)0x422ULL, (char *)&byte_14001ae00 + 440, 
  (void *)0x423ULL, (char *)&byte_14001ae00 + 456, (void *)0x424ULL, (char *)&byte_14001ae00 + 472, (void *)0x425ULL, 
  (char *)&byte_14001ae00 + 488, (void *)0x426ULL, (char *)&byte_14001ae00 + 504, (void *)0x427ULL, (char *)&byte_14001ae00 + 520, 
  (void *)0x429ULL, (char *)&byte_14001ae00 + 536, (void *)0x42aULL, (char *)&byte_14001ae00 + 552, (void *)0x42bULL, 
  (char *)&byte_14001ae00 + 568, (void *)0x42cULL, (char *)&byte_14001ae00 + 584, (void *)0x42dULL, (void *)&byte_14001b060, (void *)0x42fULL, 
  (void *)&byte_14001b070, (void *)0x432ULL, (void *)&byte_14001b080, (void *)0x434ULL, (void *)&byte_14001b090, (void *)0x435ULL, 
  (void *)&byte_14001b0a0, (void *)0x436ULL, (void *)&byte_14001b0b0, (void *)0x437ULL, (void *)&byte_14001b0c0, (void *)0x438ULL, 
  (void *)&byte_14001b0d0, (void *)0x439ULL, (void *)&byte_14001b0e0, (void *)0x43aULL, (void *)&byte_14001b0f0, (void *)0x43bULL, 
  (void *)&byte_14001b100, (void *)0x43eULL, (void *)&byte_14001b110, (void *)0x43fULL, (void *)&byte_14001b120, (void *)0x440ULL, 
  (void *)&byte_14001b130, (void *)0x441ULL, (void *)&byte_14001b140, (void *)0x443ULL, (void *)&byte_14001b150, (void *)0x444ULL, 
  (void *)&byte_14001b168, (void *)0x445ULL, (void *)&byte_14001b178, (void *)0x446ULL, (void *)&byte_14001b188, (void *)0x447ULL, 
  (void *)&byte_14001b198, (void *)0x449ULL, (void *)&byte_14001b1a8, (void *)0x44aULL, (void *)&byte_14001b1b8, (void *)0x44bULL, 
  (void *)&byte_14001b1c8, (void *)0x44cULL, (void *)&byte_14001b1d8, (void *)0x44eULL, (void *)&byte_14001b1e8, (void *)0x44fULL, 
  (void *)&byte_14001b1f8, (void *)0x450ULL, (void *)&byte_14001b208, (void *)0x452ULL, (void *)&byte_14001b218, (void *)0x456ULL, 
  (void *)&byte_14001b228, (void *)0x457ULL, (void *)&byte_14001b238, (void *)0x45aULL, (void *)&byte_14001b248, (void *)0x465ULL, 
  (void *)&byte_14001b258, (void *)0x46bULL, (void *)&byte_14001b268, (void *)0x46cULL, (void *)&byte_14001b278, (void *)0x481ULL, 
  (void *)&byte_14001b288, (void *)0x801ULL, (void *)&byte_14001b298, (void *)0x804ULL, (void *)&byte_140019768, (void *)0x807ULL, 
  (void *)&byte_14001b2a8, (void *)0x809ULL, (void *)&byte_14001b2b8, (void *)0x80aULL, (void *)&byte_14001b2c8, (void *)0x80cULL, 
  (void *)&byte_14001b2d8, (void *)0x810ULL, (void *)&byte_14001b2e8, (void *)0x813ULL, (void *)&byte_14001b2f8, (void *)0x814ULL, 
  (void *)&byte_14001b308, (void *)0x816ULL, (void *)&byte_14001b318, (void *)0x81aULL, (void *)&byte_14001b328, (void *)0x81dULL, 
  (void *)&byte_14001b340, (void *)0x82cULL, (void *)&byte_14001b350, (void *)0x83bULL, (void *)&byte_14001b368, (void *)0x83eULL, 
  (void *)&byte_14001b378, (void *)0x843ULL, (void *)&byte_14001b388, (void *)0x86bULL, (void *)&byte_14001b3a0, (void *)0xc01ULL, 
  (void *)&byte_14001b3b0, (void *)0xc04ULL, (void *)&byte_14001b3c0, (void *)0xc07ULL, (void *)&byte_14001b3d0, (void *)0xc09ULL, 
  (void *)&byte_14001b3e0, (void *)0xc0aULL, (void *)&byte_14001b3f0, (void *)0xc0cULL, (void *)&byte_14001b400, (void *)0xc1aULL, 
  (void *)&byte_14001b410, (void *)0xc3bULL, (void *)&byte_14001b428, (void *)0xc6bULL, (void *)&byte_14001b438, (void *)0x1001ULL, 
  (void *)&byte_14001b448, (void *)0x1004ULL, (void *)&byte_14001b458, (void *)0x1007ULL, (void *)&byte_14001b468, (void *)0x1009ULL, 
  (void *)&byte_14001b478, (void *)0x100aULL, (void *)&byte_14001b488, (void *)0x100cULL, (void *)&byte_14001b498, (void *)0x101aULL, 
  (void *)&byte_14001b4a8, (void *)0x103bULL, (void *)&byte_14001b4b8, (void *)0x1401ULL, (void *)&byte_14001b4c8, (void *)0x1404ULL, 
  (void *)&byte_14001b4d8, (void *)0x1407ULL, (void *)&byte_14001b4e8, (void *)0x1409ULL, (void *)&byte_14001b4f8, (void *)0x140aULL, 
  (void *)&byte_14001b508, (void *)0x140cULL, (void *)&byte_14001b518, (void *)0x141aULL, (void *)&byte_14001b528, (void *)0x143bULL, 
  (void *)&byte_14001b540, (void *)0x1801ULL, (void *)&byte_14001b550, (void *)0x1809ULL, (void *)&byte_14001b560, (void *)0x180aULL, 
  (void *)&byte_14001b570, (void *)0x180cULL, (void *)&byte_14001b580, (void *)0x181aULL, (void *)&byte_14001b590, (void *)0x183bULL, 
  (void *)&byte_14001b5a8, (void *)0x1c01ULL, (void *)&byte_14001b5b8, (void *)0x1c09ULL, (void *)&byte_14001b5c8, (void *)0x1c0aULL, 
  (void *)&byte_14001b5d8, (void *)0x1c1aULL, (void *)&byte_14001b5e8, (void *)0x1c3bULL, (void *)&byte_14001b600, (void *)0x2001ULL, 
  (void *)&byte_14001b610, (void *)0x2009ULL, (void *)&byte_14001b620, (void *)0x200aULL, (void *)&byte_14001b630, (void *)0x203bULL, 
  (void *)&byte_14001b640, (void *)0x2401ULL, (void *)&byte_14001b650, (void *)0x2409ULL, (void *)&byte_14001b660, (void *)0x240aULL, 
  (void *)&byte_14001b670, (void *)0x243bULL, (void *)&byte_14001b680, (void *)0x2801ULL, (void *)&byte_14001b690, (void *)0x2809ULL, 
  (void *)&byte_14001b6a0, (void *)0x280aULL, (void *)&byte_14001b6b0, (void *)0x2c01ULL, (void *)&byte_14001b6c0, (void *)0x2c09ULL, 
  (void *)&byte_14001b6d0, (void *)0x2c0aULL, (void *)&byte_14001b6e0, (void *)0x3001ULL, (void *)&byte_14001b6f0, (void *)0x3009ULL, 
  (void *)&byte_14001b700, (void *)0x300aULL, (void *)&byte_14001b710, (void *)0x3401ULL, (void *)&byte_14001b720, (void *)0x3409ULL, 
  (void *)&byte_14001b730, (void *)0x340aULL, (void *)&byte_14001b740, (void *)0x3801ULL, (void *)&byte_14001b750, (void *)0x380aULL, 
  (void *)&byte_14001b760, (void *)0x3c01ULL, (void *)&byte_14001b770, (void *)0x3c0aULL, (void *)&byte_14001b780, (void *)0x4001ULL, 
  (void *)&byte_14001b790, (void *)0x400aULL, (void *)&byte_14001b7a0, (void *)0x440aULL, (void *)&byte_14001b7b0, (void *)0x480aULL, 
  (void *)&byte_14001b7c0, (void *)0x4c0aULL, (void *)&byte_14001b7d0, (void *)0x500aULL, (void *)&byte_14001b7e0, (void *)0x7c04ULL, 
  (void *)&byte_14001b7f0, (void *)0x7c1aULL, (void *)&byte_14001b800},
  {97, 0, 114},
  {98, 0, 103},
  {99, 0, 97, 0, 0, 0, 0, 0, 122, 0, 104, 0, 45, 0, 67, 0, 72, 0, 83},
  {99, 0, 115},
  {100, 0, 97},
  {100, 0, 101},
  {101, 0, 108},
  {101, 0, 110},
  {101, 0, 115},
  {102, 0, 105},
  {102, 0, 114},
  {104, 0, 101},
  {104, 0, 117},
  {105, 0, 115},
  {105, 0, 116},
  {106, 0, 97},
  {107, 0, 111},
  {110, 0, 108},
  {110, 0, 111},
  {112, 0, 108},
  {112, 0, 116},
  {114, 0, 111},
  {114, 0, 117},
  {104, 0, 114},
  {115, 0, 107},
  {115, 0, 113},
  {115, 0, 118},
  {116, 0, 104},
  {116, 0, 114},
  {117, 0, 114},
  {105, 0, 100},
  {98, 0, 101},
  {115, 0, 108},
  {101, 0, 116},
  {108, 0, 118},
  {108, 0, 116},
  {102, 0, 97},
  {118, 0, 105},
  {104, 0, 121},
  {97, 0, 122},
  {101, 0, 117},
  {109, 0, 107},
  {97, 0, 102},
  {107, 0, 97},
  {102, 0, 111},
  {104, 0, 105},
  {109, 0, 115},
  {107, 0, 107},
  {107, 0, 121},
  {115, 0, 119},
  {117, 0, 122},
  {116, 0, 116},
  {112, 0, 97},
  {103, 0, 117},
  {116, 0, 97},
  {116, 0, 101},
  {107, 0, 110},
  {109, 0, 114},
  {115, 0, 97},
  {109, 0, 110},
  {103, 0, 108},
  {107, 0, 111, 0, 107},
  {115, 0, 121, 0, 114},
  {100, 0, 105, 0, 118},
  {0, 0, 0, 0, 0, 0, 0, 0, 97, 0, 114, 0, 45, 0, 83, 0, 65, 0, 0, 0, 0, 0, 0, 0, 98, 0, 103, 0, 45, 0, 66, 0, 71, 0, 0, 0, 0, 0, 0, 0, 99, 0, 
  97, 0, 45, 0, 69, 0, 83, 0, 0, 0, 0, 0, 0, 0, 99, 0, 115, 0, 45, 0, 67, 0, 90, 0, 0, 0, 0, 0, 0, 0, 100, 0, 97, 0, 45, 0, 68, 0, 75, 0, 0, 0, 
  0, 0, 0, 0, 100, 0, 101, 0, 45, 0, 68, 0, 69, 0, 0, 0, 0, 0, 0, 0, 101, 0, 108, 0, 45, 0, 71, 0, 82, 0, 0, 0, 0, 0, 0, 0, 102, 0, 105, 0, 45, 
  0, 70, 0, 73, 0, 0, 0, 0, 0, 0, 0, 102, 0, 114, 0, 45, 0, 70, 0, 82, 0, 0, 0, 0, 0, 0, 0, 104, 0, 101, 0, 45, 0, 73, 0, 76, 0, 0, 0, 0, 0, 0, 
  0, 104, 0, 117, 0, 45, 0, 72, 0, 85, 0, 0, 0, 0, 0, 0, 0, 105, 0, 115, 0, 45, 0, 73, 0, 83, 0, 0, 0, 0, 0, 0, 0, 105, 0, 116, 0, 45, 0, 73, 
  0, 84, 0, 0, 0, 0, 0, 0, 0, 110, 0, 108, 0, 45, 0, 78, 0, 76, 0, 0, 0, 0, 0, 0, 0, 110, 0, 98, 0, 45, 0, 78, 0, 79, 0, 0, 0, 0, 0, 0, 0, 112, 
  0, 108, 0, 45, 0, 80, 0, 76, 0, 0, 0, 0, 0, 0, 0, 112, 0, 116, 0, 45, 0, 66, 0, 82, 0, 0, 0, 0, 0, 0, 0, 114, 0, 111, 0, 45, 0, 82, 0, 79, 0, 
  0, 0, 0, 0, 0, 0, 114, 0, 117, 0, 45, 0, 82, 0, 85, 0, 0, 0, 0, 0, 0, 0, 104, 0, 114, 0, 45, 0, 72, 0, 82, 0, 0, 0, 0, 0, 0, 0, 115, 0, 107, 
  0, 45, 0, 83, 0, 75, 0, 0, 0, 0, 0, 0, 0, 115, 0, 113, 0, 45, 0, 65, 0, 76, 0, 0, 0, 0, 0, 0, 0, 115, 0, 118, 0, 45, 0, 83, 0, 69, 0, 0, 0, 
  0, 0, 0, 0, 116, 0, 104, 0, 45, 0, 84, 0, 72, 0, 0, 0, 0, 0, 0, 0, 116, 0, 114, 0, 45, 0, 84, 0, 82, 0, 0, 0, 0, 0, 0, 0, 117, 0, 114, 0, 45, 
  0, 80, 0, 75, 0, 0, 0, 0, 0, 0, 0, 105, 0, 100, 0, 45, 0, 73, 0, 68, 0, 0, 0, 0, 0, 0, 0, 117, 0, 107, 0, 45, 0, 85, 0, 65, 0, 0, 0, 0, 0, 0, 
  0, 98, 0, 101, 0, 45, 0, 66, 0, 89, 0, 0, 0, 0, 0, 0, 0, 115, 0, 108, 0, 45, 0, 83, 0, 73, 0, 0, 0, 0, 0, 0, 0, 101, 0, 116, 0, 45, 0, 69, 0, 
  69, 0, 0, 0, 0, 0, 0, 0, 108, 0, 118, 0, 45, 0, 76, 0, 86, 0, 0, 0, 0, 0, 0, 0, 108, 0, 116, 0, 45, 0, 76, 0, 84, 0, 0, 0, 0, 0, 0, 0, 102, 
  0, 97, 0, 45, 0, 73, 0, 82, 0, 0, 0, 0, 0, 0, 0, 118, 0, 105, 0, 45, 0, 86, 0, 78, 0, 0, 0, 0, 0, 0, 0, 104, 0, 121, 0, 45, 0, 65, 0, 77, 0, 
  0, 0, 0, 0, 0, 0, 97, 0, 122, 0, 45, 0, 65, 0, 90, 0, 45, 0, 76, 0, 97, 0, 116, 0, 110},
  {101, 0, 117, 0, 45, 0, 69, 0, 83},
  {109, 0, 107, 0, 45, 0, 77, 0, 75},
  {116, 0, 110, 0, 45, 0, 90, 0, 65},
  {120, 0, 104, 0, 45, 0, 90, 0, 65},
  {122, 0, 117, 0, 45, 0, 90, 0, 65},
  {97, 0, 102, 0, 45, 0, 90, 0, 65},
  {107, 0, 97, 0, 45, 0, 71, 0, 69},
  {102, 0, 111, 0, 45, 0, 70, 0, 79},
  {104, 0, 105, 0, 45, 0, 73, 0, 78},
  {109, 0, 116, 0, 45, 0, 77, 0, 84},
  {115, 0, 101, 0, 45, 0, 78, 0, 79},
  {109, 0, 115, 0, 45, 0, 77, 0, 89},
  {107, 0, 107, 0, 45, 0, 75, 0, 90},
  {107, 0, 121, 0, 45, 0, 75, 0, 71},
  {115, 0, 119, 0, 45, 0, 75, 0, 69},
  {117, 0, 122, 0, 45, 0, 85, 0, 90, 0, 45, 0, 76, 0, 97, 0, 116, 0, 110},
  {116, 0, 116, 0, 45, 0, 82, 0, 85},
  {98, 0, 110, 0, 45, 0, 73, 0, 78},
  {112, 0, 97, 0, 45, 0, 73, 0, 78},
  {103, 0, 117, 0, 45, 0, 73, 0, 78},
  {116, 0, 97, 0, 45, 0, 73, 0, 78},
  {116, 0, 101, 0, 45, 0, 73, 0, 78},
  {107, 0, 110, 0, 45, 0, 73, 0, 78},
  {109, 0, 108, 0, 45, 0, 73, 0, 78},
  {109, 0, 114, 0, 45, 0, 73, 0, 78},
  {115, 0, 97, 0, 45, 0, 73, 0, 78},
  {109, 0, 110, 0, 45, 0, 77, 0, 78},
  {99, 0, 121, 0, 45, 0, 71, 0, 66},
  {103, 0, 108, 0, 45, 0, 69, 0, 83},
  {107, 0, 111, 0, 107, 0, 45, 0, 73, 0, 78},
  {115, 0, 121, 0, 114, 0, 45, 0, 83, 0, 89},
  {100, 0, 105, 0, 118, 0, 45, 0, 77, 0, 86},
  {113, 0, 117, 0, 122, 0, 45, 0, 66, 0, 79},
  {110, 0, 115, 0, 45, 0, 90, 0, 65},
  {109, 0, 105, 0, 45, 0, 78, 0, 90},
  {97, 0, 114, 0, 45, 0, 73, 0, 81},
  {100, 0, 101, 0, 45, 0, 67, 0, 72},
  {101, 0, 110, 0, 45, 0, 71, 0, 66},
  {101, 0, 115, 0, 45, 0, 77, 0, 88},
  {102, 0, 114, 0, 45, 0, 66, 0, 69},
  {105, 0, 116, 0, 45, 0, 67, 0, 72},
  {110, 0, 108, 0, 45, 0, 66, 0, 69},
  {110, 0, 110, 0, 45, 0, 78, 0, 79},
  {112, 0, 116, 0, 45, 0, 80, 0, 84},
  {115, 0, 114, 0, 45, 0, 83, 0, 80, 0, 45, 0, 76, 0, 97, 0, 116, 0, 110},
  {115, 0, 118, 0, 45, 0, 70, 0, 73},
  {97, 0, 122, 0, 45, 0, 65, 0, 90, 0, 45, 0, 67, 0, 121, 0, 114, 0, 108},
  {115, 0, 101, 0, 45, 0, 83, 0, 69},
  {109, 0, 115, 0, 45, 0, 66, 0, 78},
  {117, 0, 122, 0, 45, 0, 85, 0, 90, 0, 45, 0, 67, 0, 121, 0, 114, 0, 108},
  {113, 0, 117, 0, 122, 0, 45, 0, 69, 0, 67},
  {97, 0, 114, 0, 45, 0, 69, 0, 71},
  {122, 0, 104, 0, 45, 0, 72, 0, 75},
  {100, 0, 101, 0, 45, 0, 65, 0, 84},
  {101, 0, 110, 0, 45, 0, 65, 0, 85},
  {101, 0, 115, 0, 45, 0, 69, 0, 83},
  {102, 0, 114, 0, 45, 0, 67, 0, 65},
  {115, 0, 114, 0, 45, 0, 83, 0, 80, 0, 45, 0, 67, 0, 121, 0, 114, 0, 108},
  {115, 0, 101, 0, 45, 0, 70, 0, 73},
  {113, 0, 117, 0, 122, 0, 45, 0, 80, 0, 69},
  {97, 0, 114, 0, 45, 0, 76, 0, 89},
  {122, 0, 104, 0, 45, 0, 83, 0, 71},
  {100, 0, 101, 0, 45, 0, 76, 0, 85},
  {101, 0, 110, 0, 45, 0, 67, 0, 65},
  {101, 0, 115, 0, 45, 0, 71, 0, 84},
  {102, 0, 114, 0, 45, 0, 67, 0, 72},
  {104, 0, 114, 0, 45, 0, 66, 0, 65},
  {115, 0, 109, 0, 106, 0, 45, 0, 78, 0, 79},
  {97, 0, 114, 0, 45, 0, 68, 0, 90},
  {122, 0, 104, 0, 45, 0, 77, 0, 79},
  {100, 0, 101, 0, 45, 0, 76, 0, 73},
  {101, 0, 110, 0, 45, 0, 78, 0, 90},
  {101, 0, 115, 0, 45, 0, 67, 0, 82},
  {102, 0, 114, 0, 45, 0, 76, 0, 85},
  {98, 0, 115, 0, 45, 0, 66, 0, 65, 0, 45, 0, 76, 0, 97, 0, 116, 0, 110},
  {115, 0, 109, 0, 106, 0, 45, 0, 83, 0, 69},
  {97, 0, 114, 0, 45, 0, 77, 0, 65},
  {101, 0, 110, 0, 45, 0, 73, 0, 69},
  {101, 0, 115, 0, 45, 0, 80, 0, 65},
  {102, 0, 114, 0, 45, 0, 77, 0, 67},
  {115, 0, 114, 0, 45, 0, 66, 0, 65, 0, 45, 0, 76, 0, 97, 0, 116, 0, 110},
  {115, 0, 109, 0, 97, 0, 45, 0, 78, 0, 79},
  {97, 0, 114, 0, 45, 0, 84, 0, 78},
  {101, 0, 110, 0, 45, 0, 90, 0, 65},
  {101, 0, 115, 0, 45, 0, 68, 0, 79},
  {115, 0, 114, 0, 45, 0, 66, 0, 65, 0, 45, 0, 67, 0, 121, 0, 114, 0, 108},
  {115, 0, 109, 0, 97, 0, 45, 0, 83, 0, 69},
  {97, 0, 114, 0, 45, 0, 79, 0, 77},
  {101, 0, 110, 0, 45, 0, 74, 0, 77},
  {101, 0, 115, 0, 45, 0, 86, 0, 69},
  {115, 0, 109, 0, 115, 0, 45, 0, 70, 0, 73},
  {97, 0, 114, 0, 45, 0, 89, 0, 69},
  {101, 0, 110, 0, 45, 0, 67, 0, 66},
  {101, 0, 115, 0, 45, 0, 67, 0, 79},
  {115, 0, 109, 0, 110, 0, 45, 0, 70, 0, 73},
  {97, 0, 114, 0, 45, 0, 83, 0, 89},
  {101, 0, 110, 0, 45, 0, 66, 0, 90},
  {101, 0, 115, 0, 45, 0, 80, 0, 69},
  {97, 0, 114, 0, 45, 0, 74, 0, 79},
  {101, 0, 110, 0, 45, 0, 84, 0, 84},
  {101, 0, 115, 0, 45, 0, 65, 0, 82},
  {97, 0, 114, 0, 45, 0, 76, 0, 66},
  {101, 0, 110, 0, 45, 0, 90, 0, 87},
  {101, 0, 115, 0, 45, 0, 69, 0, 67},
  {97, 0, 114, 0, 45, 0, 75, 0, 87},
  {101, 0, 110, 0, 45, 0, 80, 0, 72},
  {101, 0, 115, 0, 45, 0, 67, 0, 76},
  {97, 0, 114, 0, 45, 0, 65, 0, 69},
  {101, 0, 115, 0, 45, 0, 85, 0, 89},
  {97, 0, 114, 0, 45, 0, 66, 0, 72},
  {101, 0, 115, 0, 45, 0, 80, 0, 89},
  {97, 0, 114, 0, 45, 0, 81, 0, 65},
  {101, 0, 115, 0, 45, 0, 66, 0, 79},
  {101, 0, 115, 0, 45, 0, 83, 0, 86},
  {101, 0, 115, 0, 45, 0, 72, 0, 78},
  {101, 0, 115, 0, 45, 0, 78, 0, 73},
  {101, 0, 115, 0, 45, 0, 80, 0, 82},
  {122, 0, 104, 0, 45, 0, 67, 0, 72, 0, 84},
  {115, 0, 114},
  {(void *)&byte_14001ae00},
  {66},
  {(void *)&byte_14001ad50, (void *)0x2cULL, (void *)&byte_14001c650, (void *)0x71ULL, (void *)&byte_14001abf0, 0, (void *)&byte_14001c660, 
  (void *)0xd8ULL, (void *)&byte_14001c670, (void *)0xdaULL, (void *)&byte_14001c680, (void *)0xb1ULL, (void *)&byte_14001c690, (void *)0xa0ULL, 
  (void *)&byte_14001c6a0, (void *)0x8fULL, (void *)&byte_14001c6b0, (void *)0xcfULL, (void *)&byte_14001c6c0, (void *)0xd5ULL, 
  (void *)&byte_14001c6d0, (void *)0xd2ULL, (void *)&byte_14001c6e0, (void *)0xa9ULL, (void *)&byte_14001c6f0, (void *)0xb9ULL, 
  (void *)&byte_14001c700, (void *)0xc4ULL, (void *)&byte_14001c710, (void *)0xdcULL, (void *)&byte_14001c720, (void *)0x43ULL, 
  (void *)&byte_14001c730, (void *)0xccULL, (void *)&byte_14001c740, (void *)0xbfULL, (void *)&byte_14001c750, (void *)0xc8ULL, 
  (void *)&byte_14001ad38, (void *)0x29ULL, (void *)&byte_14001c760, (void *)0x9bULL, (void *)&byte_14001c778, (void *)0x6bULL, 
  (void *)&byte_14001acf8, (void *)0x21ULL, (void *)&byte_14001c790, (void *)0x63ULL, (void *)&byte_14001abf8, (void *)0x1ULL, 
  (void *)&byte_14001c7a0, (void *)0x44ULL, (void *)&byte_14001c7b0, (void *)0x7dULL, (void *)&byte_14001c7c0, (void *)0xb7ULL, 
  (void *)&byte_14001ac00, (void *)0x2ULL, (void *)&byte_14001c7d8, (void *)0x45ULL, (void *)&byte_14001ac18, (void *)0x4ULL, 
  (void *)&byte_14001c7e8, (void *)0x47ULL, (void *)&byte_14001c7f8, (void *)0x87ULL, (void *)&byte_14001ac20, (void *)0x5ULL, 
  (void *)&byte_14001c808, (void *)0x48ULL, (void *)&byte_14001ac28, (void *)0x6ULL, (void *)&byte_14001c818, (void *)0xa2ULL, 
  (void *)&byte_14001c828, (void *)0x91ULL, (void *)&byte_14001c838, (void *)0x49ULL, (void *)&byte_14001c848, (void *)0xb3ULL, 
  (void *)&byte_14001c858, (void *)0xabULL, (void *)&byte_14001adf8, (void *)0x41ULL, (void *)&byte_14001c868, (void *)0x8bULL, 
  (void *)&byte_14001ac30, (void *)0x7ULL, (void *)&byte_14001c878, (void *)0x4aULL, (void *)&byte_14001ac38, (void *)0x8ULL, 
  (void *)&byte_14001c888, (void *)0xa3ULL, (void *)&byte_14001c898, (void *)0xcdULL, (void *)&byte_14001c8a8, (void *)0xacULL, 
  (void *)&byte_14001c8b8, (void *)0xc9ULL, (void *)&byte_14001c8c8, (void *)0x92ULL, (void *)&byte_14001c8d8, (void *)0xbaULL, 
  (void *)&byte_14001c8e8, (void *)0xc5ULL, (void *)&byte_14001c8f8, (void *)0xb4ULL, (void *)&byte_14001c908, (void *)0xd6ULL, 
  (void *)&byte_14001c918, (void *)0xd0ULL, (void *)&byte_14001c928, (void *)0x4bULL, (void *)&byte_14001c938, (void *)0xc0ULL, 
  (void *)&byte_14001c948, (void *)0xd3ULL, (void *)&byte_14001ac40, (void *)0x9ULL, (void *)&byte_14001c958, (void *)0xd1ULL, 
  (void *)&byte_14001c968, (void *)0xddULL, (void *)&byte_14001c978, (void *)0xd7ULL, (void *)&byte_14001c988, (void *)0xcaULL, 
  (void *)&byte_14001c998, (void *)0xb5ULL, (void *)&byte_14001c9a8, (void *)0xc1ULL, (void *)&byte_14001c9b8, (void *)0xd4ULL, 
  (void *)&byte_14001c9c8, (void *)0xa4ULL, (void *)&byte_14001c9d8, (void *)0xadULL, (void *)&byte_14001c9e8, (void *)0xdfULL, 
  (void *)&byte_14001c9f8, (void *)0x93ULL, (void *)&byte_14001ca08, (void *)0xe0ULL, (void *)&byte_14001ca18, (void *)0xbbULL, 
  (void *)&byte_14001ca28, (void *)0xceULL, (void *)&byte_14001ca38, (void *)0xe1ULL, (void *)&byte_14001ca48, (void *)0xdbULL, 
  (void *)&byte_14001ca58, (void *)0xdeULL, (void *)&byte_14001ca68, (void *)0xd9ULL, (void *)&byte_14001ca78, (void *)0xc6ULL, 
  (void *)&byte_14001ad08, (void *)0x23ULL, (void *)&byte_14001ca88, (void *)0x65ULL, (void *)&byte_14001ad40, (void *)0x2aULL, 
  (void *)&byte_14001ca98, (void *)0x6cULL, (void *)&byte_14001ad20, (void *)0x26ULL, (void *)&byte_14001caa8, (void *)0x68ULL, 
  (void *)&byte_14001ac48, (void *)0xaULL, (void *)&byte_14001cab8, (void *)0x4cULL, (void *)&byte_14001ad60, (void *)0x2eULL, 
  (void *)&byte_14001cac8, (void *)0x73ULL, (void *)&byte_14001ac50, (void *)0xbULL, (void *)&byte_14001cad8, (void *)0x94ULL, 
  (void *)&byte_14001cae8, (void *)0xa5ULL, (void *)&byte_14001caf8, (void *)0xaeULL, (void *)&byte_14001cb08, (void *)0x4dULL, 
  (void *)&byte_14001cb18, (void *)0xb6ULL, (void *)&byte_14001cb28, (void *)0xbcULL, (void *)&byte_14001ade0, (void *)0x3eULL, 
  (void *)&byte_14001cb38, (void *)0x88ULL, (void *)&byte_14001ada8, (void *)0x37ULL, (void *)&byte_14001cb48, (void *)0x7fULL, 
  (void *)&byte_14001ac58, (void *)0xcULL, (void *)&byte_14001cb58, (void *)0x4eULL, (void *)&byte_14001ad68, (void *)0x2fULL, 
  (void *)&byte_14001cb68, (void *)0x74ULL, (void *)&byte_14001acb8, (void *)0x18ULL, (void *)&byte_14001cb78, (void *)0xafULL, 
  (void *)&byte_14001cb88, (void *)0x5aULL, (void *)&byte_14001ac60, (void *)0xdULL, (void *)&byte_14001cb98, (void *)0x4fULL, 
  (void *)&byte_14001ad30, (void *)0x28ULL, (void *)&byte_14001cba8, (void *)0x6aULL, (void *)&byte_14001acf0, (void *)0x1fULL, 
  (void *)&byte_14001cbb8, (void *)0x61ULL, (void *)&byte_14001ac68, (void *)0xeULL, (void *)&byte_14001cbc8, (void *)0x50ULL, 
  (void *)&byte_14001ac70, (void *)0xfULL, (void *)&byte_14001cbd8, (void *)0x95ULL, (void *)&byte_14001cbe8, (void *)0x51ULL, 
  (void *)&byte_14001ac78, (void *)0x10ULL, (void *)&byte_14001cbf8, (void *)0x52ULL, (void *)&byte_14001ad58, (void *)0x2dULL, 
  (void *)&byte_14001cc08, (void *)0x72ULL, (void *)&byte_14001ad78, (void *)0x31ULL, (void *)&byte_14001cc18, (void *)0x78ULL, 
  (void *)&byte_14001adc0, (void *)0x3aULL, (void *)&byte_14001cc28, (void *)0x82ULL, (void *)&byte_14001ac80, (void *)0x11ULL, 
  (void *)&byte_14001ade8, (void *)0x3fULL, (void *)&byte_14001cc38, (void *)0x89ULL, (void *)&byte_14001cc48, (void *)0x53ULL, 
  (void *)&byte_14001ad80, (void *)0x32ULL, (void *)&byte_14001cc58, (void *)0x79ULL, (void *)&byte_14001ad18, (void *)0x25ULL, 
  (void *)&byte_14001cc68, (void *)0x67ULL, (void *)&byte_14001ad10, (void *)0x24ULL, (void *)&byte_14001cc78, (void *)0x66ULL, 
  (void *)&byte_14001cc88, (void *)0x8eULL, (void *)&byte_14001ad48, (void *)0x2bULL, (void *)&byte_14001cc98, (void *)0x6dULL, 
  (void *)&byte_14001cca8, (void *)0x83ULL, (void *)&byte_14001add8, (void *)0x3dULL, (void *)&byte_14001ccb8, (void *)0x86ULL, 
  (void *)&byte_14001adc8, (void *)0x3bULL, (void *)&byte_14001ccc8, (void *)0x84ULL, (void *)&byte_14001ad70, (void *)0x30ULL, 
  (void *)&byte_14001ccd8, (void *)0x9dULL, (void *)&byte_14001cce8, (void *)0x77ULL, (void *)&byte_14001ccf8, (void *)0x75ULL, 
  (void *)&byte_14001cd08, (void *)0x55ULL, (void *)&byte_14001ac88, (void *)0x12ULL, (void *)&byte_14001cd18, (void *)0x96ULL, 
  (void *)&byte_14001cd28, (void *)0x54ULL, (void *)&byte_14001cd38, (void *)0x97ULL, (void *)&byte_14001ac90, (void *)0x13ULL, 
  (void *)&byte_14001cd48, (void *)0x8dULL, (void *)&byte_14001ada0, (void *)0x36ULL, (void *)&byte_14001cd58, (void *)0x7eULL, 
  (void *)&byte_14001ac98, (void *)0x14ULL, (void *)&byte_14001cd68, (void *)0x56ULL, (void *)&byte_14001aca0, (void *)0x15ULL, 
  (void *)&byte_14001cd78, (void *)0x57ULL, (void *)&byte_14001cd88, (void *)0x98ULL, (void *)&byte_14001cd98, (void *)0x8cULL, 
  (void *)&byte_14001cda8, (void *)0x9fULL, (void *)&byte_14001cdb8, (void *)0xa8ULL, (void *)&byte_14001aca8, (void *)0x16ULL, 
  (void *)&byte_14001cdc8, (void *)0x58ULL, (void *)&byte_14001acb0, (void *)0x17ULL, (void *)&byte_14001cdd8, (void *)0x59ULL, 
  (void *)&byte_14001add0, (void *)0x3cULL, (void *)&byte_14001cde8, (void *)0x85ULL, (void *)&byte_14001cdf8, (void *)0xa7ULL, 
  (void *)&byte_14001ce08, (void *)0x76ULL, (void *)&byte_14001ce18, (void *)0x9cULL, (void *)&byte_14001acc0, (void *)0x19ULL, 
  (void *)&byte_14001ce28, (void *)0x5bULL, (void *)&byte_14001ad00, (void *)0x22ULL, (void *)&byte_14001ce38, (void *)0x64ULL, 
  (void *)&byte_14001ce48, (void *)0xbeULL, (void *)&byte_14001ce58, (void *)0xc3ULL, (void *)&byte_14001ce68, (void *)0xb0ULL, 
  (void *)&byte_14001ce78, (void *)0xb8ULL, (void *)&byte_14001ce88, (void *)0xcbULL, (void *)&byte_14001ce98, (void *)0xc7ULL, 
  (void *)&byte_14001acc8, (void *)0x1aULL, (void *)&byte_14001cea8, (void *)0x5cULL, (void *)&byte_14001b800, (void *)0xe3ULL, 
  (void *)&byte_14001ceb8, (void *)0xc2ULL, (void *)&byte_14001ced0, (void *)0xbdULL, (void *)&byte_14001cee8, (void *)0xa6ULL, 
  (void *)&byte_14001cf00, (void *)0x99ULL, (void *)&byte_14001acd0, (void *)0x1bULL, (void *)&byte_14001cf18, (void *)0x9aULL, 
  (void *)&byte_14001cf28, (void *)0x5dULL, (void *)&byte_14001ad88, (void *)0x33ULL, (void *)&byte_14001cf38, (void *)0x7aULL, 
  (void *)&byte_14001adf0, (void *)0x40ULL, (void *)&byte_14001cf48, (void *)0x8aULL, (void *)&byte_14001adb0, (void *)0x38ULL, 
  (void *)&byte_14001cf58, (void *)0x80ULL, (void *)&byte_14001adb8, (void *)0x39ULL, (void *)&byte_14001cf68, (void *)0x81ULL, 
  (void *)&byte_14001acd8, (void *)0x1cULL, (void *)&byte_14001cf78, (void *)0x5eULL, (void *)&byte_14001cf88, (void *)0x6eULL, 
  (void *)&byte_14001ace0, (void *)0x1dULL, (void *)&byte_14001cf98, (void *)0x5fULL, (void *)&byte_14001ad98, (void *)0x35ULL, 
  (void *)&byte_14001cfa8, (void *)0x7cULL, (void *)&byte_140019da0, (void *)0x20ULL, (void *)&byte_14001cfb8, (void *)0x62ULL, 
  (void *)&byte_14001ace8, (void *)0x1eULL, (void *)&byte_14001cfc8, (void *)0x60ULL, (void *)&byte_14001ad90, (void *)0x34ULL, 
  (void *)&byte_14001cfd8, (void *)0x9eULL, (void *)&byte_14001cff0, (void *)0x7bULL, (void *)&byte_14001ad28, (void *)0x27ULL, 
  (void *)&byte_14001d008, (void *)0x69ULL, (void *)&byte_14001d018, (void *)0x6fULL, (void *)&byte_14001d028, (void *)0x3ULL, 
  (void *)&byte_14001d038, (void *)0xe2ULL, (void *)&byte_14001d048, (void *)0x90ULL, (void *)&byte_14001d058, (void *)0xa1ULL, 
  (void *)&byte_14001d068, (void *)0xb2ULL, (void *)&byte_14001d078, (void *)0xaaULL, (void *)&byte_14001d088, (void *)0x46ULL, 
  (void *)&byte_14001d098, (void *)0x70ULL},
  {97, 0, 102, 0, 45, 0, 122, 0, 97},
  {97, 0, 114, 0, 45, 0, 97, 0, 101},
  {97, 0, 114, 0, 45, 0, 98, 0, 104},
  {97, 0, 114, 0, 45, 0, 100, 0, 122},
  {97, 0, 114, 0, 45, 0, 101, 0, 103},
  {97, 0, 114, 0, 45, 0, 105, 0, 113},
  {97, 0, 114, 0, 45, 0, 106, 0, 111},
  {97, 0, 114, 0, 45, 0, 107, 0, 119},
  {97, 0, 114, 0, 45, 0, 108, 0, 98},
  {97, 0, 114, 0, 45, 0, 108, 0, 121},
  {97, 0, 114, 0, 45, 0, 109, 0, 97},
  {97, 0, 114, 0, 45, 0, 111, 0, 109},
  {97, 0, 114, 0, 45, 0, 113, 0, 97},
  {97, 0, 114, 0, 45, 0, 115, 0, 97},
  {97, 0, 114, 0, 45, 0, 115, 0, 121},
  {97, 0, 114, 0, 45, 0, 116, 0, 110},
  {97, 0, 114, 0, 45, 0, 121, 0, 101},
  {97, 0, 122, 0, 45, 0, 97, 0, 122, 0, 45, 0, 99, 0, 121, 0, 114, 0, 108},
  {97, 0, 122, 0, 45, 0, 97, 0, 122, 0, 45, 0, 108, 0, 97, 0, 116, 0, 110},
  {98, 0, 101, 0, 45, 0, 98, 0, 121},
  {98, 0, 103, 0, 45, 0, 98, 0, 103},
  {98, 0, 110, 0, 45, 0, 105, 0, 110},
  {98, 0, 115, 0, 45, 0, 98, 0, 97, 0, 45, 0, 108, 0, 97, 0, 116, 0, 110},
  {99, 0, 97, 0, 45, 0, 101, 0, 115},
  {99, 0, 115, 0, 45, 0, 99, 0, 122},
  {99, 0, 121, 0, 45, 0, 103, 0, 98},
  {100, 0, 97, 0, 45, 0, 100, 0, 107},
  {100, 0, 101, 0, 45, 0, 97, 0, 116},
  {100, 0, 101, 0, 45, 0, 99, 0, 104},
  {100, 0, 101, 0, 45, 0, 100, 0, 101},
  {100, 0, 101, 0, 45, 0, 108, 0, 105},
  {100, 0, 101, 0, 45, 0, 108, 0, 117},
  {100, 0, 105, 0, 118, 0, 45, 0, 109, 0, 118},
  {101, 0, 108, 0, 45, 0, 103, 0, 114},
  {101, 0, 110, 0, 45, 0, 97, 0, 117},
  {101, 0, 110, 0, 45, 0, 98, 0, 122},
  {101, 0, 110, 0, 45, 0, 99, 0, 97},
  {101, 0, 110, 0, 45, 0, 99, 0, 98},
  {101, 0, 110, 0, 45, 0, 103, 0, 98},
  {101, 0, 110, 0, 45, 0, 105, 0, 101},
  {101, 0, 110, 0, 45, 0, 106, 0, 109},
  {101, 0, 110, 0, 45, 0, 110, 0, 122},
  {101, 0, 110, 0, 45, 0, 112, 0, 104},
  {101, 0, 110, 0, 45, 0, 116, 0, 116},
  {101, 0, 110, 0, 45, 0, 117, 0, 115},
  {101, 0, 110, 0, 45, 0, 122, 0, 97},
  {101, 0, 110, 0, 45, 0, 122, 0, 119},
  {101, 0, 115, 0, 45, 0, 97, 0, 114},
  {101, 0, 115, 0, 45, 0, 98, 0, 111},
  {101, 0, 115, 0, 45, 0, 99, 0, 108},
  {101, 0, 115, 0, 45, 0, 99, 0, 111},
  {101, 0, 115, 0, 45, 0, 99, 0, 114},
  {101, 0, 115, 0, 45, 0, 100, 0, 111},
  {101, 0, 115, 0, 45, 0, 101, 0, 99},
  {101, 0, 115, 0, 45, 0, 101, 0, 115},
  {101, 0, 115, 0, 45, 0, 103, 0, 116},
  {101, 0, 115, 0, 45, 0, 104, 0, 110},
  {101, 0, 115, 0, 45, 0, 109, 0, 120},
  {101, 0, 115, 0, 45, 0, 110, 0, 105},
  {101, 0, 115, 0, 45, 0, 112, 0, 97},
  {101, 0, 115, 0, 45, 0, 112, 0, 101},
  {101, 0, 115, 0, 45, 0, 112, 0, 114},
  {101, 0, 115, 0, 45, 0, 112, 0, 121},
  {101, 0, 115, 0, 45, 0, 115, 0, 118},
  {101, 0, 115, 0, 45, 0, 117, 0, 121},
  {101, 0, 115, 0, 45, 0, 118, 0, 101},
  {101, 0, 116, 0, 45, 0, 101, 0, 101},
  {101, 0, 117, 0, 45, 0, 101, 0, 115},
  {102, 0, 97, 0, 45, 0, 105, 0, 114},
  {102, 0, 105, 0, 45, 0, 102, 0, 105},
  {102, 0, 111, 0, 45, 0, 102, 0, 111},
  {102, 0, 114, 0, 45, 0, 98, 0, 101},
  {102, 0, 114, 0, 45, 0, 99, 0, 97},
  {102, 0, 114, 0, 45, 0, 99, 0, 104},
  {102, 0, 114, 0, 45, 0, 102, 0, 114},
  {102, 0, 114, 0, 45, 0, 108, 0, 117},
  {102, 0, 114, 0, 45, 0, 109, 0, 99},
  {103, 0, 108, 0, 45, 0, 101, 0, 115},
  {103, 0, 117, 0, 45, 0, 105, 0, 110},
  {104, 0, 101, 0, 45, 0, 105, 0, 108},
  {104, 0, 105, 0, 45, 0, 105, 0, 110},
  {104, 0, 114, 0, 45, 0, 98, 0, 97},
  {104, 0, 114, 0, 45, 0, 104, 0, 114},
  {104, 0, 117, 0, 45, 0, 104, 0, 117},
  {104, 0, 121, 0, 45, 0, 97, 0, 109},
  {105, 0, 100, 0, 45, 0, 105, 0, 100},
  {105, 0, 115, 0, 45, 0, 105, 0, 115},
  {105, 0, 116, 0, 45, 0, 99, 0, 104},
  {105, 0, 116, 0, 45, 0, 105, 0, 116},
  {106, 0, 97, 0, 45, 0, 106, 0, 112},
  {107, 0, 97, 0, 45, 0, 103, 0, 101},
  {107, 0, 107, 0, 45, 0, 107, 0, 122},
  {107, 0, 110, 0, 45, 0, 105, 0, 110},
  {107, 0, 111, 0, 107, 0, 45, 0, 105, 0, 110},
  {107, 0, 111, 0, 45, 0, 107, 0, 114},
  {107, 0, 121, 0, 45, 0, 107, 0, 103},
  {108, 0, 116, 0, 45, 0, 108, 0, 116},
  {108, 0, 118, 0, 45, 0, 108, 0, 118},
  {109, 0, 105, 0, 45, 0, 110, 0, 122},
  {109, 0, 107, 0, 45, 0, 109, 0, 107},
  {109, 0, 108, 0, 45, 0, 105, 0, 110},
  {109, 0, 110, 0, 45, 0, 109, 0, 110},
  {109, 0, 114, 0, 45, 0, 105, 0, 110},
  {109, 0, 115, 0, 45, 0, 98, 0, 110},
  {109, 0, 115, 0, 45, 0, 109, 0, 121},
  {109, 0, 116, 0, 45, 0, 109, 0, 116},
  {110, 0, 98, 0, 45, 0, 110, 0, 111},
  {110, 0, 108, 0, 45, 0, 98, 0, 101},
  {110, 0, 108, 0, 45, 0, 110, 0, 108},
  {110, 0, 110, 0, 45, 0, 110, 0, 111},
  {110, 0, 115, 0, 45, 0, 122, 0, 97},
  {112, 0, 97, 0, 45, 0, 105, 0, 110},
  {112, 0, 108, 0, 45, 0, 112, 0, 108},
  {112, 0, 116, 0, 45, 0, 98, 0, 114},
  {112, 0, 116, 0, 45, 0, 112, 0, 116},
  {113, 0, 117, 0, 122, 0, 45, 0, 98, 0, 111},
  {113, 0, 117, 0, 122, 0, 45, 0, 101, 0, 99},
  {113, 0, 117, 0, 122, 0, 45, 0, 112, 0, 101},
  {114, 0, 111, 0, 45, 0, 114, 0, 111},
  {114, 0, 117, 0, 45, 0, 114, 0, 117},
  {115, 0, 97, 0, 45, 0, 105, 0, 110},
  {115, 0, 101, 0, 45, 0, 102, 0, 105},
  {115, 0, 101, 0, 45, 0, 110, 0, 111},
  {115, 0, 101, 0, 45, 0, 115, 0, 101},
  {115, 0, 107, 0, 45, 0, 115, 0, 107},
  {115, 0, 108, 0, 45, 0, 115, 0, 105},
  {115, 0, 109, 0, 97, 0, 45, 0, 110, 0, 111},
  {115, 0, 109, 0, 97, 0, 45, 0, 115, 0, 101},
  {115, 0, 109, 0, 106, 0, 45, 0, 110, 0, 111},
  {115, 0, 109, 0, 106, 0, 45, 0, 115, 0, 101},
  {115, 0, 109, 0, 110, 0, 45, 0, 102, 0, 105},
  {115, 0, 109, 0, 115, 0, 45, 0, 102, 0, 105},
  {115, 0, 113, 0, 45, 0, 97, 0, 108},
  {115, 0, 114, 0, 45, 0, 98, 0, 97, 0, 45, 0, 99, 0, 121, 0, 114, 0, 108},
  {115, 0, 114, 0, 45, 0, 98, 0, 97, 0, 45, 0, 108, 0, 97, 0, 116, 0, 110},
  {115, 0, 114, 0, 45, 0, 115, 0, 112, 0, 45, 0, 99, 0, 121, 0, 114, 0, 108},
  {115, 0, 114, 0, 45, 0, 115, 0, 112, 0, 45, 0, 108, 0, 97, 0, 116, 0, 110},
  {115, 0, 118, 0, 45, 0, 102, 0, 105},
  {115, 0, 118, 0, 45, 0, 115, 0, 101},
  {115, 0, 119, 0, 45, 0, 107, 0, 101},
  {115, 0, 121, 0, 114, 0, 45, 0, 115, 0, 121},
  {116, 0, 97, 0, 45, 0, 105, 0, 110},
  {116, 0, 101, 0, 45, 0, 105, 0, 110},
  {116, 0, 104, 0, 45, 0, 116, 0, 104},
  {116, 0, 110, 0, 45, 0, 122, 0, 97},
  {116, 0, 114, 0, 45, 0, 116, 0, 114},
  {116, 0, 116, 0, 45, 0, 114, 0, 117},
  {117, 0, 107, 0, 45, 0, 117, 0, 97},
  {117, 0, 114, 0, 45, 0, 112, 0, 107},
  {117, 0, 122, 0, 45, 0, 117, 0, 122, 0, 45, 0, 99, 0, 121, 0, 114, 0, 108},
  {117, 0, 122, 0, 45, 0, 117, 0, 122, 0, 45, 0, 108, 0, 97, 0, 116, 0, 110},
  {118, 0, 105, 0, 45, 0, 118, 0, 110},
  {120, 0, 104, 0, 45, 0, 122, 0, 97},
  {122, 0, 104, 0, 45, 0, 99, 0, 104, 0, 115},
  {122, 0, 104, 0, 45, 0, 99, 0, 104, 0, 116},
  {122, 0, 104, 0, 45, 0, 99, 0, 110},
  {122, 0, 104, 0, 45, 0, 104, 0, 107},
  {122, 0, 104, 0, 45, 0, 109, 0, 111},
  {122, 0, 104, 0, 45, 0, 115, 0, 103},
  {122, 0, 104, 0, 45, 0, 116, 0, 119},
  {122, 0, 117, 0, 45, 0, 122, 0, 97, 0, 0, 0, 0, 0, 0, 0, 34, 5, 147, 25, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 1, 0, 0, 0, 40, 9, 2, 
  0, 168, 0, 0, 0, 0, 0, 0, 0, 5, 0, 0, 0, 0, 228, 11, 84, 2, 0, 0, 0, 0, 0, 16, 99, 45, 94, 199, 107, 5, 0, 0, 0, 0, 0, 0, 64, 234, 237, 116, 
  70, 208, 156, 44, 159, 12, 0, 0, 0, 0, 97, 245, 185, 171, 191, 164, 92, 195, 241, 41, 99, 29, 0, 0, 0, 0, 0, 100, 181, 253, 52, 5, 196, 210, 
  135, 102, 146, 249, 21, 59, 108, 68, 0, 0, 0, 0, 0, 0, 16, 217, 144, 101, 148, 44, 66, 98, 215, 1, 69, 34, 154, 23, 38, 39, 79, 159, 0, 0, 0, 
  64, 2, 149, 7, 193, 137, 86, 36, 28, 167, 250, 197, 103, 109, 200, 115, 220, 109, 173, 235, 114, 1, 0, 0, 0, 0, 193, 206, 100, 39, 162, 99, 
  202, 24, 164, 239, 37, 123, 209, 205, 112, 239, 223, 107, 31, 62, 234, 157, 95, 3, 0, 0, 0, 0, 0, 228, 110, 254, 195, 205, 106, 12, 188, 102, 
  50, 31, 57, 46, 3, 2, 69, 90, 37, 248, 210, 113, 86, 74, 194, 195, 218, 7, 0, 0, 16, 143, 46, 168, 8, 67, 178, 170, 124, 26, 33, 142, 64, 
  206, 138, 243, 11, 206, 196, 132, 39, 11, 235, 124, 195, 148, 37, 173, 73, 18, 0, 0, 0, 64, 26, 221, 218, 84, 159, 204, 191, 97, 89, 220, 
  171, 171, 92, 199, 12, 68, 5, 245, 103, 22, 188, 209, 82, 175, 183, 251, 41, 141, 143, 96, 148, 42, 0, 0, 0, 0, 0, 33, 12, 138, 187, 23, 164, 
  142, 175, 86, 169, 159, 71, 6, 54, 178, 75, 93, 224, 95, 220, 128, 10, 170, 254, 240, 64, 217, 142, 168, 208, 128, 26, 107, 35, 99, 0, 0, 
  100, 56, 76, 50, 150, 199, 87, 131, 213, 66, 74, 228, 97, 34, 169, 217, 61, 16, 60, 189, 114, 243, 229, 145, 116, 21, 89, 192, 13, 166, 29, 
  236, 108, 217, 42, 16, 211, 230, 0, 0, 0, 16, 133, 30, 91, 97, 79, 110, 105, 42, 123, 24, 28, 226, 80, 4, 43, 52, 221, 47, 238, 39, 80, 99, 
  153, 113, 201, 166, 22, 233, 74, 142, 40, 46, 8, 23, 111, 110, 73, 26, 110, 25, 2, 0, 0, 0, 64, 50, 38, 64, 173, 4, 80, 114, 30, 249, 213, 
  209, 148, 41, 187, 205, 91, 102, 150, 46, 59, 162, 219, 125, 250, 101, 172, 83, 222, 119, 155, 162, 32, 176, 83, 249, 191, 198, 171, 37, 148, 
  75, 77, 227, 4, 0, 129, 45, 195, 251, 244, 208, 34, 82, 80, 40, 15, 183, 243, 242, 19, 87, 19, 20, 66, 220, 125, 93, 57, 214, 153, 25, 89, 
  248, 28, 56, 146, 0, 214, 20, 179, 134, 185, 119, 165, 122, 97, 254, 183, 18, 106, 97, 11, 0, 0, 228, 17, 29, 141, 103, 195, 86, 32, 31, 148, 
  58, 139, 54, 9, 155, 8, 105, 112, 189, 190, 101, 118, 32, 235, 196, 38, 155, 157, 232, 103, 21, 110, 9, 21, 157, 43, 242, 50, 113, 19, 81, 
  72, 190, 206, 162, 229, 69, 82, 127, 26, 0, 0, 0, 16, 187, 120, 148, 247, 2, 192, 116, 27, 140, 0, 93, 240, 176, 117, 198, 219, 169, 20, 185, 
  217, 226, 223, 114, 15, 101, 76, 75, 40, 119, 22, 224, 246, 109, 194, 145, 67, 81, 207, 201, 149, 39, 85, 171, 226, 214, 39, 230, 168, 156, 
  166, 177, 61, 0, 0, 0, 0, 64, 74, 208, 236, 244, 240, 136, 35, 127, 197, 109, 10, 88, 111, 4, 191, 67, 195, 93, 45, 248, 72, 8, 17, 238, 28, 
  89, 160, 250, 40, 240, 244, 205, 63, 165, 46, 25, 160, 113, 214, 188, 135, 68, 105, 125, 1, 110, 249, 16, 157, 86, 26, 121, 117, 164, 143, 0, 
  0, 225, 178, 185, 60, 117, 136, 130, 147, 22, 63, 205, 107, 58, 180, 137, 222, 135, 158, 8, 70, 69, 77, 104, 12, 166, 219, 253, 145, 147, 36, 
  223, 19, 236, 104, 48, 39, 68, 180, 153, 238, 65, 129, 182, 195, 202, 2, 88, 241, 81, 104, 217, 162, 37, 118, 125, 141, 113, 78, 1, 0, 0, 
  100, 251, 230, 131, 90, 242, 15, 173, 87, 148, 17, 181, 128, 0, 102, 181, 41, 32, 207, 210, 197, 215, 125, 109, 63, 165, 28, 77, 183, 205, 
  222, 112, 157, 218, 61, 65, 22, 183, 78, 202, 208, 113, 152, 19, 228, 215, 144, 58, 64, 79, 226, 63, 171, 249, 111, 119, 77, 38, 230, 175, 
  10, 3, 0, 0, 0, 16, 49, 85, 171, 9, 210, 88, 12, 166, 203, 38, 97, 86, 135, 131, 28, 106, 193, 244, 135, 117, 118, 232, 68, 44, 207, 71, 160, 
  65, 158, 5, 8, 201, 62, 6, 186, 160, 232, 200, 207, 231, 85, 192, 250, 225, 178, 68, 1, 239, 176, 126, 32, 36, 115, 37, 114, 209, 129, 249, 
  184, 228, 174, 5, 21, 7, 64, 98, 59, 122, 79, 93, 164, 206, 51, 65, 226, 79, 109, 109, 15, 33, 242, 51, 86, 229, 86, 19, 193, 37, 151, 215, 
  235, 40, 132, 235, 150, 211, 119, 59, 73, 30, 174, 45, 31, 71, 32, 56, 173, 150, 209, 206, 250, 138, 219, 205, 222, 78, 134, 192, 104, 85, 
  161, 93, 105, 178, 137, 60, 18, 36, 113, 69, 125, 16, 0, 0, 65, 28, 39, 74, 23, 110, 87, 174, 98, 236, 170, 137, 34, 239, 221, 251, 162, 182, 
  228, 239, 225, 23, 242, 189, 102, 51, 128, 136, 180, 55, 62, 44, 184, 191, 145, 222, 172, 25, 8, 100, 244, 212, 78, 106, 255, 53, 14, 106, 
  86, 103, 20, 185, 219, 64, 202, 59, 42, 120, 104, 155, 50, 107, 217, 197, 175, 245, 188, 105, 100, 38, 0, 0, 0, 228, 244, 95, 128, 251, 175, 
  209, 85, 237, 168, 32, 74, 155, 248, 87, 151, 171, 10, 254, 174, 1, 123, 166, 44, 74, 105, 149, 191, 30, 41, 28, 196, 199, 170, 210, 213, 
  216, 118, 199, 54, 209, 12, 85, 218, 147, 144, 157, 199, 154, 168, 203, 75, 37, 24, 118, 240, 13, 9, 136, 168, 247, 116, 16, 31, 58, 252, 17, 
  72, 229, 173, 142, 99, 89, 16, 231, 203, 151, 232, 105, 215, 38, 62, 114, 228, 180, 134, 170, 144, 91, 34, 57, 51, 156, 117, 7, 122, 75, 145, 
  233, 71, 45, 119, 249, 110, 154, 231, 64, 11, 22, 196, 248, 146, 12, 16, 240, 95, 242, 17, 108, 195, 37, 66, 139, 249, 201, 157, 145, 11, 
  115, 175, 124, 255, 5, 133, 45, 67, 176, 105, 117, 43, 45, 44, 132, 87, 166, 16, 239, 31, 208, 0, 64, 122, 199, 229, 98, 184, 232, 106, 136, 
  216, 16, 229, 152, 205, 200, 197, 85, 137, 16, 85, 182, 89, 208, 212, 190, 251, 88, 49, 130, 184, 3, 25, 69, 76, 3, 57, 201, 77, 25, 172, 0, 
  197, 31, 226, 192, 76, 121, 161, 128, 201, 59, 209, 45, 177, 233, 248, 34, 109, 94, 154, 137, 56, 123, 216, 25, 121, 206, 114, 118, 198, 120, 
  159, 185, 229, 121, 78, 3, 148, 228, 1, 0, 0, 0, 0, 0, 0, 161, 233, 212, 92, 108, 111, 125, 228, 155, 231, 217, 59, 249, 161, 111, 98, 119, 
  81, 52, 139, 198, 232, 89, 43, 222, 88, 222, 60, 207, 88, 255, 70, 34, 21, 124, 87, 168, 89, 117, 231, 38, 83, 103, 119, 23, 99, 183, 230, 
  235, 95, 10, 253, 227, 105, 57, 232, 51, 53, 160, 5, 168, 135, 185, 49, 246, 67, 15, 31, 33, 219, 67, 90, 216, 150, 245, 27, 171, 162, 25, 
  63, 104, 4, 0, 0, 0, 100, 254, 125, 190, 47, 4, 201, 75, 176, 237, 245, 225, 218, 78, 161, 143, 115, 219, 9, 228, 156, 238, 79, 103, 13, 159, 
  21, 169, 214, 181, 181, 246, 14, 150, 56, 115, 145, 194, 73, 235, 204, 151, 43, 95, 149, 63, 56, 15, 246, 179, 145, 32, 20, 55, 120, 209, 
  223, 66, 209, 193, 222, 34, 62, 21, 87, 223, 175, 138, 95, 229, 245, 119, 139, 202, 231, 163, 91, 82, 47, 3, 61, 79, 231, 66, 10, 0, 0, 0, 0, 
  16, 221, 244, 82, 9, 69, 93, 225, 66, 180, 174, 46, 52, 179, 163, 111, 163, 205, 63, 110, 122, 40, 180, 247, 119, 193, 75, 208, 200, 210, 
  103, 224, 248, 168, 174, 103, 59, 201, 173, 179, 86, 200, 108, 11, 157, 157, 149, 0, 193, 72, 91, 61, 138, 190, 74, 244, 54, 217, 82, 77, 
  232, 219, 113, 197, 33, 28, 249, 9, 129, 69, 74, 106, 216, 170, 215, 124, 76, 225, 8, 156, 165, 155, 117, 0, 136, 60, 228, 23, 0, 0, 0, 0, 0, 
  64, 146, 212, 16, 241, 4, 190, 114, 100, 24, 12, 193, 54, 135, 251, 171, 120, 20, 41, 175, 81, 252, 57, 151, 235, 37, 21, 48, 43, 76, 11, 14, 
  3, 161, 59, 60, 254, 40, 186, 252, 136, 119, 88, 67, 158, 184, 164, 228, 61, 115, 194, 242, 70, 124, 152, 98, 116, 143, 15, 33, 25, 219, 174, 
  182, 163, 46, 178, 20, 80, 170, 141, 171, 57, 234, 66, 52, 150, 151, 169, 223, 223, 1, 254, 211, 243, 210, 128, 2, 121, 160, 55, 0, 0, 0, 1, 
  155, 156, 80, 241, 173, 220, 199, 44, 173, 61, 56, 55, 77, 198, 115, 208, 103, 109, 234, 6, 168, 155, 81, 248, 242, 3, 196, 162, 225, 82, 
  160, 58, 35, 16, 215, 169, 115, 133, 68, 186, 217, 18, 207, 3, 24, 135, 112, 155, 58, 220, 82, 232, 82, 178, 229, 78, 251, 23, 7, 47, 166, 
  77, 190, 225, 215, 171, 10, 79, 237, 98, 140, 123, 236, 185, 206, 33, 64, 102, 212, 0, 131, 21, 161, 230, 117, 227, 204, 242, 41, 47, 132, 
  129, 0, 0, 0, 0, 228, 23, 119, 100, 251, 245, 211, 113, 61, 118, 160, 233, 47, 20, 125, 102, 76, 244, 51, 46, 241, 184, 243, 142, 13, 15, 19, 
  105, 148, 76, 115, 168, 15, 38, 96, 64, 19, 1, 60, 10, 136, 113, 204, 33, 45, 165, 55, 239, 201, 218, 138, 180, 49, 187, 66, 65, 76, 249, 
  214, 108, 5, 139, 200, 184, 1, 5, 226, 124, 237, 151, 82, 196, 97, 195, 98, 170, 216, 218, 135, 222, 234, 51, 184, 97, 104, 240, 148, 189, 
  154, 204, 19, 106, 213, 193, 141, 45, 1, 0, 0, 0, 0, 16, 19, 232, 54, 122, 198, 158, 41, 22, 244, 10, 63, 73, 243, 207, 166, 165, 119, 163, 
  35, 190, 164, 130, 91, 162, 204, 47, 114, 16, 53, 127, 68, 157, 190, 184, 19, 194, 168, 78, 50, 76, 201, 173, 51, 158, 188, 186, 254, 172, 
  118, 50, 33, 76, 46, 50, 205, 19, 62, 180, 145, 254, 112, 54, 217, 92, 187, 133, 151, 20, 66, 253, 26, 204, 70, 248, 221, 56, 230, 210, 135, 
  7, 105, 23, 209, 2, 26, 254, 241, 181, 62, 174, 171, 185, 195, 111, 238, 8, 28, 190, 2, 0, 0, 0, 0, 0, 64, 170, 194, 64, 129, 217, 119, 248, 
  44, 61, 215, 225, 113, 152, 47, 231, 213, 9, 99, 81, 114, 221, 25, 168, 175, 70, 90, 42, 214, 206, 220, 2, 42, 254, 221, 70, 206, 141, 36, 
  19, 39, 173, 210, 35, 183, 25, 187, 4, 196, 43, 204, 6, 183, 202, 235, 177, 71, 220, 75, 9, 157, 202, 2, 220, 197, 142, 81, 230, 49, 128, 86, 
  195, 142, 168, 88, 47, 52, 66, 30, 4, 139, 20, 229, 191, 254, 19, 252, 255, 5, 15, 121, 99, 103, 253, 54, 213, 102, 118, 80, 225, 185, 98, 6, 
  0, 0, 0, 97, 176, 103, 26, 10, 1, 210, 192, 225, 5, 208, 59, 115, 18, 219, 63, 46, 159, 163, 226, 157, 178, 97, 226, 220, 99, 42, 188, 4, 38, 
  148, 155, 213, 112, 97, 150, 37, 227, 194, 185, 117, 11, 20, 33, 44, 29, 31, 96, 106, 19, 184, 162, 59, 210, 137, 115, 125, 241, 96, 223, 
  215, 202, 198, 43, 223, 105, 6, 55, 135, 184, 36, 237, 6, 147, 102, 235, 110, 73, 25, 111, 219, 141, 147, 117, 130, 116, 94, 54, 154, 110, 
  197, 49, 183, 144, 54, 197, 66, 40, 200, 142, 121, 174, 36, 222, 14, 0, 0, 0, 0, 100, 65, 193, 154, 136, 213, 153, 44, 67, 217, 26, 231, 128, 
  162, 46, 61, 246, 107, 61, 121, 73, 130, 67, 169, 231, 121, 74, 230, 253, 34, 154, 112, 214, 224, 239, 207, 202, 5, 215, 164, 141, 189, 108, 
  0, 100, 227, 179, 220, 78, 165, 110, 8, 168, 161, 158, 69, 143, 116, 200, 84, 142, 252, 87, 198, 116, 204, 212, 195, 184, 66, 110, 99, 217, 
  87, 204, 91, 181, 53, 233, 254, 19, 108, 97, 81, 196, 26, 219, 186, 149, 181, 157, 78, 241, 161, 80, 231, 249, 220, 113, 127, 99, 7, 43, 159, 
  47, 222, 157, 34, 0, 0, 0, 0, 0, 16, 137, 189, 94, 60, 86, 55, 119, 227, 56, 163, 203, 61, 79, 158, 210, 129, 44, 158, 247, 164, 116, 199, 
  249, 195, 151, 231, 28, 106, 56, 228, 95, 172, 156, 139, 243, 7, 250, 236, 136, 213, 172, 193, 90, 62, 206, 204, 175, 133, 112, 63, 31, 157, 
  211, 109, 45, 232, 12, 24, 125, 23, 111, 148, 105, 94, 225, 44, 142, 100, 72, 57, 161, 149, 17, 224, 15, 52, 88, 60, 23, 180, 148, 246, 72, 
  39, 189, 87, 38, 124, 46, 218, 139, 117, 160, 144, 128, 59, 19, 182, 219, 45, 144, 72, 207, 109, 126, 4, 228, 36, 153, 80, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 2, 2, 0, 0, 3, 5, 0, 0, 4, 9, 0, 1, 4, 13, 0, 1, 5, 18, 0, 1, 6, 24, 0, 2, 6, 30, 0, 2, 7, 37, 0, 2, 8, 45, 0, 3, 8, 53, 
  0, 3, 9, 62, 0, 3, 10, 72, 0, 4, 10, 82, 0, 4, 11, 93, 0, 4, 12, 105, 0, 5, 12, 117, 0, 5, 13, 130, 0, 5, 14, 144, 0, 5, 15, 159, 0, 6, 15, 
  174, 0, 6, 16, 190, 0, 6, 17, 207, 0, 7, 17, 224, 0, 7, 18, 242, 0, 7, 19, 5, 1, 8, 19, 24, 1, 8, 21, 45, 1, 8, 22, 67, 1, 9, 22, 89, 1, 9, 
  23, 112, 1, 9, 24, 136, 1, 10, 24, 160, 1, 10, 25, 185, 1, 10, 26, 211, 1, 10, 27, 238, 1, 11, 27, 9, 2, 11, 28, 37, 2, 11, 29, 10, 0, 0, 0, 
  100, 0, 0, 0, 232, 3, 0, 0, 16, 39, 0, 0, 160, 134, 1, 0, 64, 66, 15, 0, 128, 150, 152, 0, 0, 225, 245, 5, 0, 202, 154, 59, 48},
};
unsigned __int8 byte_14001dd20[16] = {67, 0, 79, 0, 78, 0, 79, 0, 85, 0, 84, 0, 36}; // its end is not proven
__declspec(align(16)) struct data_14001f580 data_14001f580 = {
  {(void *)&dword_1408a6990, (void *)&byte_1408a6a30},
  {(void *)0x140ULL, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, (void *)&qword_140897b40, 0, 0, (void *)&off_140017268, (void *)&off_140017278, 0, 0, 
  (void *)0x100ULL, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, (void *)&byte_14001fb1c, 0, 0, (void *)&off_140017270, (void *)&off_140017280, 
  (void *)&off_140017288, (void *)&byte_140017290, (void *)&off_140017298, (void *)0x158e4000157feULL, (void *)0x1586f00015838ULL, 
  (void *)0x158cf000158eaULL, (void *)0x15840000158c0ULL, (void *)0x158a5000158ddULL, (void *)0x1582000015896ULL, (void *)0x15880000158b3ULL, 
  (void *)0x1580000015858ULL, (void *)0x15abf00015ac6ULL, (void *)0x15aa300015ab1ULL, (void *)0x15a8100015a95ULL, (void *)0x15a5900015a6dULL, 
  (void *)0x15bf600015a45ULL, (void *)0x15be100015befULL, (void *)0x15bc500015bd3ULL, (void *)0x15b9d00015bb1ULL, (void *)0x15b7500015b89ULL, 
  (void *)0x15d4b00015d52ULL, (void *)0x15d2f00015d3dULL, (void *)0x15d1300015d21ULL, (void *)0x15cf700015d05ULL, (void *)0x15ce9ULL, 
  (void *)0x15ebe00015ec2ULL, (void *)0x15eb900015ecbULL, (void *)0x15ee400015ef4ULL, (void *)0x15eb500015ec7ULL, (void *)0x15f0700015f1aULL, 
  (void *)0x15ef900015f10ULL, (void *)0x15ee000015ef0ULL, (void *)0x15eb100015ec3ULL, (void *)0x160440001604bULL, (void *)0x160360001603dULL, 
  (void *)0x160250001602fULL, (void *)0x160110001601bULL, (void *)0x1610b00016007ULL, (void *)0x160fd00016104ULL, (void *)0x160ef000160f6ULL, 
  (void *)0x160db000160e5ULL, (void *)0x160c7000160d1ULL, (void *)0x161ec000161f3ULL, (void *)0x161de000161e5ULL, (void *)0x161d0000161d7ULL, 
  (void *)0x161c2000161c9ULL, (void *)0x161bbULL, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, (void *)0x14001fc38ULL, (void *)&byte_14001fc39, 
  (char *)&byte_1408a5d20 + 8, (void *)&off_140017320, (void *)0x10000000000000ULL, (void *)0x1ULL, (void *)0x8985c800000000ULL, 
  (void *)0x1f8a80001f8d0ULL, 0, 0, 0, (void *)0x1f8e800000001ULL, 0, (void *)0x1f8f8ULL, 0, (void *)0x8985c8ULL, 
  (void *)0xffffffff00000000ULL, (void *)0x4000000000ULL, (void *)0x1f8d0ULL},
  {1, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 240, 133, 137, 0, 72, 249, 1, 0, 32, 249, 1, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 3, 0, 0, 0, 96, 249, 1, 0, 0, 0, 0, 0, 0, 0, 0, 0, 128, 249, 1, 0, 168, 249, 1, 0, 248, 248, 1, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 240, 133, 137, 0, 2, 0, 0, 0, 0, 0, 0, 0, 255, 255, 255, 255, 0, 0, 0, 0, 64, 0, 0, 0, 72, 249, 1, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 160, 133, 137, 0, 1, 0, 0, 0, 0, 0, 0, 0, 255, 255, 255, 255, 0, 0, 0, 0, 64, 0, 0, 0, 208, 249, 1, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 2, 0, 0, 0, 232, 249, 1, 0, 0, 0, 0, 0, 0, 0, 0, 0, 168, 249, 1, 0, 248, 248, 1},
};
unsigned __int8 byte_14001fb1c[260] = {24, 0, 0, 0, 3, 128, 3, 128, 52, 251, 1, 0, 172, 0, 0, 0, 224, 251, 1, 0, 56, 0, 0, 0, 176, 22, 0, 0, 205, 27, 0, 0, 227, 27, 0, 0, 115, 29, 
  0, 0, 202, 31, 0, 0, 252, 31, 0, 0, 114, 35, 0, 0, 128, 35, 0, 0, 225, 35, 0, 0, 44, 36, 0, 0, 125, 36, 0, 0, 132, 42, 0, 0, 151, 42, 0, 0, 
  214, 44, 0, 0, 253, 44, 0, 0, 121, 45, 0, 0, 142, 45, 0, 0, 191, 45, 0, 0, 233, 45, 0, 0, 193, 47, 0, 0, 250, 69, 0, 0, 63, 82, 1, 0, 187, 
  82, 1, 0, 208, 82, 1, 0, 39, 83, 1, 0, 84, 98, 1, 0, 94, 98, 1, 0, 101, 98, 1, 0, 105, 98, 1, 0, 117, 98, 1, 0, 127, 98, 1, 0, 140, 98, 1, 0, 
  153, 98, 1, 0, 171, 98, 1, 0, 179, 98, 1, 0, 202, 98, 1, 0, 209, 98, 1, 0, 235, 98, 1, 0, 19, 99, 1, 0, 39, 99, 1, 0, 106, 99, 1, 0, 113, 99, 
  1, 0, 120, 99, 1, 0, 0, 16, 0, 0, 32, 26, 0, 0, 132, 42, 0, 0, 172, 32, 0, 0, 96, 80, 1, 0, 80, 1, 0, 0, 224, 81, 1, 0, 160, 2, 0, 0, 224, 
  84, 1, 0, 128, 2, 0, 0, 16, 98, 1, 0, 88, 2, 0, 0, 48, 102, 1, 0, 32}; // its end is not proven
__declspec(thread) unsigned __int8 unk_14001fc38[4376] = {0, 0, 0, 0, 0, 0, 0, 0, 1, 24, 1, 0, 24, 98, 0, 0, 1, 14, 1, 0, 14, 130, 0, 0, 1, 9, 1, 0, 9, 66, 0, 0, 1, 24, 1, 0, 24, 66, 0, 0, 1, 24, 1, 
  0, 24, 66, 0, 0, 1, 9, 1, 0, 9, 98, 0, 0, 1, 9, 1, 0, 9, 194, 0, 0, 1, 9, 1, 0, 9, 162, 0, 0, 1, 18, 1, 0, 18, 66, 0, 0, 1, 13, 1, 0, 13, 98, 
  0, 0, 1, 6, 2, 0, 6, 82, 2, 112, 1, 10, 2, 0, 10, 50, 6, 112, 1, 4, 1, 0, 4, 66, 0, 0, 1, 6, 2, 0, 6, 50, 2, 48, 9, 15, 6, 0, 15, 100, 9, 0, 
  15, 52, 8, 0, 15, 82, 11, 112, 208, 36, 0, 0, 2, 0, 0, 0, 193, 24, 0, 0, 198, 25, 0, 0, 16, 98, 1, 0, 198, 25, 0, 0, 250, 25, 0, 0, 12, 26, 
  0, 0, 16, 98, 1, 0, 198, 25, 0, 0, 1, 6, 2, 0, 6, 50, 2, 80, 1, 10, 4, 0, 10, 52, 6, 0, 10, 50, 6, 112, 1, 4, 1, 0, 4, 130, 0, 0, 9, 4, 1, 0, 
  4, 34, 0, 0, 208, 36, 0, 0, 1, 0, 0, 0, 203, 28, 0, 0, 85, 29, 0, 0, 46, 98, 1, 0, 85, 29, 0, 0, 1, 2, 1, 0, 2, 80, 0, 0, 1, 13, 4, 0, 13, 
  52, 10, 0, 13, 82, 6, 80, 1, 21, 5, 0, 21, 52, 186, 0, 21, 1, 184, 0, 6, 80, 0, 0, 1, 21, 8, 0, 21, 100, 8, 0, 21, 52, 7, 0, 21, 18, 14, 224, 
  12, 112, 11, 80, 0, 0, 0, 0, 1, 0, 0, 0, 0, 0, 0, 0, 1, 0, 0, 0, 0, 0, 0, 0, 2, 2, 4, 0, 3, 22, 0, 6, 2, 96, 1, 112, 0, 0, 0, 0, 1, 0, 0, 0, 
  1, 28, 12, 0, 28, 100, 16, 0, 28, 84, 15, 0, 28, 52, 14, 0, 28, 114, 24, 240, 22, 224, 20, 208, 18, 192, 16, 112, 1, 21, 8, 0, 21, 116, 8, 0, 
  21, 100, 7, 0, 21, 52, 6, 0, 21, 50, 17, 224, 1, 15, 6, 0, 15, 100, 15, 0, 15, 52, 14, 0, 15, 146, 11, 112, 9, 13, 1, 0, 13, 130, 0, 0, 208, 
  36, 0, 0, 1, 0, 0, 0, 237, 40, 0, 0, 252, 40, 0, 0, 70, 98, 1, 0, 252, 40, 0, 0, 1, 7, 3, 0, 7, 66, 3, 80, 2, 48, 0, 0, 2, 1, 3, 0, 2, 22, 0, 
  6, 1, 112, 0, 0, 0, 0, 0, 0, 1, 15, 6, 0, 15, 100, 7, 0, 15, 52, 6, 0, 15, 50, 11, 112, 1, 28, 12, 0, 28, 100, 12, 0, 28, 84, 11, 0, 28, 52, 
  10, 0, 28, 50, 24, 240, 22, 224, 20, 208, 18, 192, 16, 112, 1, 20, 8, 0, 20, 100, 8, 0, 20, 84, 7, 0, 20, 52, 6, 0, 20, 50, 16, 112, 1, 22, 
  10, 0, 22, 84, 12, 0, 22, 52, 11, 0, 22, 50, 18, 240, 16, 224, 14, 192, 12, 112, 11, 96, 25, 28, 3, 0, 14, 1, 28, 0, 2, 80, 0, 0, 44, 81, 1, 
  0, 208, 0, 0, 0, 1, 20, 8, 0, 20, 100, 13, 0, 20, 84, 12, 0, 20, 52, 11, 0, 20, 114, 16, 112, 9, 24, 2, 0, 24, 210, 20, 48, 208, 36, 0, 0, 1, 
  0, 0, 0, 171, 47, 0, 0, 203, 47, 0, 0, 220, 98, 1, 0, 203, 47, 0, 0, 1, 8, 4, 0, 8, 114, 4, 112, 3, 80, 2, 48, 25, 30, 8, 0, 30, 82, 26, 240, 
  24, 224, 22, 208, 20, 192, 18, 112, 17, 96, 16, 48, 208, 36, 0, 0, 3, 0, 0, 0, 250, 71, 0, 0, 140, 72, 0, 0, 47, 100, 1, 0, 140, 72, 0, 0, 
  191, 71, 0, 0, 179, 72, 0, 0, 69, 100, 1, 0, 0, 0, 0, 0, 238, 72, 0, 0, 244, 72, 0, 0, 69, 100, 1, 0, 0, 0, 0, 0, 25, 16, 8, 0, 16, 210, 12, 
  240, 10, 224, 8, 208, 6, 192, 4, 112, 3, 96, 2, 48, 208, 36, 0, 0, 2, 0, 0, 0, 213, 69, 0, 0, 250, 69, 0, 0, 132, 99, 1, 0, 250, 69, 0, 0, 
  213, 69, 0, 0, 114, 70, 0, 0, 169, 99, 1, 0, 0, 0, 0, 0, 1, 28, 12, 0, 28, 100, 13, 0, 28, 84, 12, 0, 28, 52, 10, 0, 28, 50, 24, 240, 22, 
  224, 20, 208, 18, 192, 16, 112, 1, 25, 10, 0, 25, 116, 9, 0, 25, 100, 8, 0, 25, 84, 7, 0, 25, 52, 6, 0, 25, 50, 21, 224, 9, 25, 10, 0, 25, 
  116, 12, 0, 25, 100, 11, 0, 25, 52, 10, 0, 25, 82, 21, 240, 19, 224, 17, 208, 208, 36, 0, 0, 2, 0, 0, 0, 217, 54, 0, 0, 14, 56, 0, 0, 1, 0, 
  0, 0, 72, 56, 0, 0, 46, 56, 0, 0, 72, 56, 0, 0, 1, 0, 0, 0, 72, 56, 0, 0, 9, 21, 8, 0, 21, 116, 8, 0, 21, 100, 7, 0, 21, 52, 6, 0, 21, 50, 
  17, 224, 208, 36, 0, 0, 1, 0, 0, 0, 126, 56, 0, 0, 244, 56, 0, 0, 1, 0, 0, 0, 10, 57, 0, 0, 1, 25, 10, 0, 25, 116, 17, 0, 25, 100, 16, 0, 25, 
  84, 15, 0, 25, 52, 14, 0, 25, 178, 21, 224, 25, 39, 10, 0, 25, 1, 37, 0, 13, 240, 11, 224, 9, 208, 7, 192, 5, 112, 4, 96, 3, 48, 2, 80, 44, 
  81, 1, 0, 24, 1, 0, 0, 1, 26, 10, 0, 26, 52, 20, 0, 26, 178, 22, 240, 20, 224, 18, 208, 16, 192, 14, 112, 13, 96, 12, 80, 1, 33, 11, 0, 33, 
  52, 35, 0, 33, 1, 24, 0, 26, 240, 24, 224, 22, 208, 20, 192, 18, 112, 17, 96, 16, 80, 0, 0, 1, 0, 0, 0, 1, 0, 0, 0, 1, 0, 0, 0, 25, 15, 2, 0, 
  6, 82, 2, 48, 188, 52, 0, 0, 176, 132, 1, 0, 0, 0, 0, 0, 78, 80, 0, 0, 255, 255, 255, 255, 25, 30, 4, 0, 30, 52, 12, 0, 17, 146, 10, 80, 188, 
  52, 0, 0, 216, 132, 1, 0, 255, 255, 255, 255, 12, 42, 0, 0, 0, 0, 0, 0, 130, 79, 0, 0, 0, 0, 0, 0, 9, 6, 2, 0, 6, 82, 2, 48, 208, 36, 0, 0, 
  1, 0, 0, 0, 49, 78, 0, 0, 138, 78, 0, 0, 130, 100, 1, 0, 213, 78, 0, 0, 17, 15, 4, 0, 15, 52, 6, 0, 15, 50, 11, 112, 208, 36, 0, 0, 1, 0, 0, 
  0, 245, 77, 0, 0, 254, 77, 0, 0, 104, 100, 1, 0, 0, 0, 0, 0, 1, 17, 6, 0, 17, 1, 21, 0, 5, 112, 4, 96, 3, 48, 2, 80, 1, 10, 4, 0, 10, 52, 7, 
  0, 10, 50, 6, 112, 1, 25, 10, 0, 25, 116, 11, 0, 25, 100, 10, 0, 25, 84, 9, 0, 25, 52, 8, 0, 25, 82, 21, 224, 17, 15, 4, 0, 15, 52, 6, 0, 15, 
  50, 11, 112, 208, 36, 0, 0, 1, 0, 0, 0, 178, 82, 0, 0, 188, 82, 0, 0, 175, 100, 1, 0, 0, 0, 0, 0, 1, 16, 5, 0, 16, 1, 22, 0, 4, 112, 3, 48, 
  2, 80, 0, 0, 1, 24, 10, 0, 24, 100, 10, 0, 24, 84, 9, 0, 24, 52, 8, 0, 24, 50, 20, 240, 18, 224, 16, 112, 1, 20, 8, 0, 20, 100, 11, 0, 20, 
  84, 10, 0, 20, 52, 9, 0, 20, 82, 16, 112, 1, 4, 1, 0, 4, 98, 0, 0, 25, 39, 10, 0, 25, 100, 18, 0, 25, 52, 17, 0, 25, 146, 18, 240, 16, 224, 
  14, 192, 12, 112, 11, 80, 44, 81, 1, 0, 64, 0, 0, 0, 1, 10, 4, 0, 10, 52, 8, 0, 10, 82, 6, 112, 1, 20, 8, 0, 20, 100, 15, 0, 20, 84, 14, 0, 
  20, 52, 13, 0, 20, 146, 16, 112, 25, 51, 11, 0, 34, 116, 155, 0, 34, 100, 154, 0, 34, 52, 153, 0, 34, 1, 148, 0, 20, 240, 18, 224, 16, 80, 0, 
  0, 44, 81, 1, 0, 144, 4, 0, 0, 17, 15, 4, 0, 15, 52, 6, 0, 15, 50, 11, 112, 208, 36, 0, 0, 1, 0, 0, 0, 170, 85, 0, 0, 180, 85, 0, 0, 175, 
  100, 1, 0, 0, 0, 0, 0, 1, 28, 12, 0, 28, 100, 14, 0, 28, 84, 13, 0, 28, 52, 12, 0, 28, 82, 24, 240, 22, 224, 20, 208, 18, 192, 16, 112, 1, 5, 
  2, 0, 5, 52, 1, 0, 17, 6, 2, 0, 6, 50, 2, 48, 208, 36, 0, 0, 1, 0, 0, 0, 58, 118, 0, 0, 83, 118, 0, 0, 202, 100, 1, 0, 0, 0, 0, 0, 1, 19, 8, 
  0, 19, 52, 12, 0, 19, 82, 12, 240, 10, 224, 8, 112, 7, 96, 6, 80, 17, 13, 1, 0, 4, 98, 0, 0, 188, 52, 0, 0, 40, 135, 1, 0, 1, 15, 4, 0, 15, 
  52, 6, 0, 15, 50, 11, 112, 1, 21, 8, 0, 21, 116, 12, 0, 21, 100, 11, 0, 21, 52, 10, 0, 21, 114, 17, 224, 1, 7, 1, 0, 7, 66, 0, 0, 17, 20, 6, 
  0, 20, 100, 9, 0, 20, 52, 8, 0, 20, 82, 16, 112, 208, 36, 0, 0, 1, 0, 0, 0, 23, 129, 0, 0, 79, 129, 0, 0, 224, 100, 1, 0, 0, 0, 0, 0, 1, 18, 
  2, 0, 18, 114, 11, 80, 17, 19, 1, 0, 11, 98, 0, 0, 188, 52, 0, 0, 80, 135, 1, 0, 220, 133, 0, 0, 0, 0, 0, 0, 17, 15, 4, 0, 15, 52, 6, 0, 15, 
  50, 11, 112, 208, 36, 0, 0, 1, 0, 0, 0, 105, 130, 0, 0, 115, 130, 0, 0, 104, 100, 1, 0, 0, 0, 0, 0, 17, 15, 4, 0, 15, 52, 6, 0, 15, 50, 11, 
  112, 208, 36, 0, 0, 1, 0, 0, 0, 165, 130, 0, 0, 175, 130, 0, 0, 104, 100, 1, 0, 0, 0, 0, 0, 25, 4, 1, 0, 4, 66, 0, 0, 96, 85, 1, 0, 1, 0, 0, 
  0, 226, 135, 0, 0, 244, 135, 0, 0, 1, 0, 0, 0, 244, 135, 0, 0, 1, 0, 0, 0, 25, 46, 9, 0, 29, 100, 196, 0, 29, 52, 195, 0, 29, 1, 190, 0, 14, 
  224, 12, 112, 11, 80, 0, 0, 44, 81, 1, 0, 224, 5, 0, 0, 1, 20, 8, 0, 20, 100, 10, 0, 20, 84, 9, 0, 20, 52, 8, 0, 20, 82, 16, 112, 1, 15, 6, 
  0, 15, 100, 8, 0, 15, 52, 7, 0, 15, 50, 11, 112, 1, 13, 4, 0, 13, 52, 16, 0, 13, 210, 6, 80, 1, 10, 2, 0, 10, 50, 6, 48, 1, 5, 2, 0, 5, 116, 
  1, 0, 1, 20, 8, 0, 20, 100, 14, 0, 20, 84, 13, 0, 20, 52, 12, 0, 20, 146, 16, 112, 17, 10, 4, 0, 10, 52, 9, 0, 10, 82, 6, 112, 208, 36, 0, 0, 
  1, 0, 0, 0, 222, 149, 0, 0, 93, 150, 0, 0, 250, 100, 1, 0, 0, 0, 0, 0, 1, 18, 6, 0, 18, 116, 15, 0, 18, 52, 14, 0, 18, 178, 11, 80, 1, 12, 2, 
  0, 12, 114, 5, 80, 17, 15, 4, 0, 15, 52, 6, 0, 15, 50, 11, 112, 208, 36, 0, 0, 1, 0, 0, 0, 150, 150, 0, 0, 1, 151, 0, 0, 175, 100, 1, 0, 0, 
  0, 0, 0, 17, 18, 6, 0, 18, 52, 16, 0, 18, 178, 14, 224, 12, 112, 11, 96, 208, 36, 0, 0, 1, 0, 0, 0, 52, 151, 0, 0, 221, 151, 0, 0, 19, 101, 
  1, 0, 0, 0, 0, 0, 17, 6, 2, 0, 6, 50, 2, 48, 208, 36, 0, 0, 1, 0, 0, 0, 14, 156, 0, 0, 37, 156, 0, 0, 48, 101, 1, 0, 0, 0, 0, 0, 1, 28, 11, 
  0, 28, 116, 23, 0, 28, 100, 22, 0, 28, 84, 21, 0, 28, 52, 20, 0, 28, 1, 18, 0, 21, 224, 0, 0, 1, 28, 12, 0, 28, 100, 15, 0, 28, 84, 14, 0, 
  28, 52, 12, 0, 28, 82, 24, 240, 22, 224, 20, 208, 18, 192, 16, 112, 1, 9, 2, 0, 9, 50, 5, 48, 1, 9, 2, 0, 9, 146, 2, 80, 1, 9, 2, 0, 9, 114, 
  2, 80, 17, 15, 4, 0, 15, 52, 6, 0, 15, 50, 11, 112, 208, 36, 0, 0, 1, 0, 0, 0, 61, 160, 0, 0, 77, 160, 0, 0, 104, 100, 1, 0, 0, 0, 0, 0, 17, 
  15, 4, 0, 15, 52, 6, 0, 15, 50, 11, 112, 208, 36, 0, 0, 1, 0, 0, 0, 189, 160, 0, 0, 211, 160, 0, 0, 104, 100, 1, 0, 0, 0, 0, 0, 17, 15, 4, 0, 
  15, 52, 6, 0, 15, 50, 11, 112, 208, 36, 0, 0, 1, 0, 0, 0, 5, 161, 0, 0, 53, 161, 0, 0, 104, 100, 1, 0, 0, 0, 0, 0, 17, 15, 4, 0, 15, 52, 6, 
  0, 15, 50, 11, 112, 208, 36, 0, 0, 1, 0, 0, 0, 125, 160, 0, 0, 139, 160, 0, 0, 104, 100, 1, 0, 0, 0, 0, 0, 1, 15, 6, 0, 15, 100, 13, 0, 15, 
  52, 12, 0, 15, 146, 11, 112, 1, 29, 12, 0, 29, 116, 13, 0, 29, 100, 12, 0, 29, 84, 11, 0, 29, 52, 10, 0, 29, 82, 25, 240, 23, 224, 21, 208, 
  1, 25, 10, 0, 25, 116, 15, 0, 25, 100, 14, 0, 25, 84, 13, 0, 25, 52, 12, 0, 25, 146, 21, 224, 1, 29, 12, 0, 29, 116, 11, 0, 29, 100, 10, 0, 
  29, 84, 9, 0, 29, 52, 8, 0, 29, 50, 25, 240, 23, 224, 21, 192, 1, 28, 12, 0, 28, 100, 19, 0, 28, 84, 18, 0, 28, 52, 16, 0, 28, 146, 24, 240, 
  22, 224, 20, 208, 18, 192, 16, 112, 1, 25, 10, 0, 25, 228, 15, 0, 25, 116, 14, 0, 25, 84, 13, 0, 25, 52, 12, 0, 25, 146, 21, 240, 1, 24, 8, 
  0, 24, 84, 14, 0, 24, 52, 12, 0, 24, 114, 20, 224, 18, 112, 17, 96, 1, 23, 10, 0, 23, 52, 18, 0, 23, 146, 16, 240, 14, 224, 12, 208, 10, 192, 
  8, 112, 7, 96, 6, 80, 1, 25, 10, 0, 25, 116, 13, 0, 25, 100, 12, 0, 25, 84, 11, 0, 25, 52, 10, 0, 25, 114, 21, 224, 25, 43, 9, 0, 26, 1, 104, 
  0, 11, 224, 9, 208, 7, 192, 5, 112, 4, 96, 3, 48, 2, 80, 0, 0, 44, 81, 1, 0, 48, 3, 0, 0, 25, 43, 7, 0, 26, 116, 88, 0, 26, 52, 87, 0, 26, 1, 
  84, 0, 11, 80, 0, 0, 44, 81, 1, 0, 144, 2, 0, 0, 1, 20, 8, 0, 20, 100, 12, 0, 20, 84, 11, 0, 20, 52, 10, 0, 20, 114, 16, 112, 25, 37, 10, 0, 
  22, 84, 17, 0, 22, 52, 16, 0, 22, 114, 18, 240, 16, 224, 14, 192, 12, 112, 11, 96, 44, 81, 1, 0, 56, 0, 0, 0, 1, 6, 2, 0, 6, 114, 2, 48, 25, 
  15, 6, 0, 15, 100, 8, 0, 15, 52, 7, 0, 15, 50, 11, 112, 96, 85, 1, 0, 1, 0, 0, 0, 45, 209, 0, 0, 124, 209, 0, 0, 99, 101, 1, 0, 0, 0, 0, 0, 
  1, 37, 9, 0, 37, 100, 83, 0, 37, 52, 82, 0, 37, 1, 78, 0, 23, 224, 21, 112, 20, 80, 0, 0, 25, 43, 7, 0, 26, 116, 244, 0, 26, 52, 243, 0, 26, 
  1, 240, 0, 11, 80, 0, 0, 44, 81, 1, 0, 112, 7, 0, 0, 17, 15, 4, 0, 15, 52, 10, 0, 15, 114, 11, 112, 208, 36, 0, 0, 1, 0, 0, 0, 201, 201, 0, 
  0, 104, 203, 0, 0, 73, 101, 1, 0, 0, 0, 0, 0, 1, 15, 6, 0, 15, 100, 11, 0, 15, 52, 10, 0, 15, 114, 11, 112, 1, 6, 3, 0, 6, 52, 2, 0, 6, 112, 
  0, 0, 1, 24, 10, 0, 24, 52, 16, 0, 24, 82, 20, 240, 18, 224, 16, 208, 14, 192, 12, 112, 11, 96, 10, 80, 1, 21, 8, 0, 21, 116, 10, 0, 21, 100, 
  9, 0, 21, 52, 8, 0, 21, 82, 17, 224, 1, 20, 6, 0, 20, 100, 7, 0, 20, 52, 6, 0, 20, 50, 16, 112, 17, 21, 8, 0, 21, 116, 10, 0, 21, 100, 9, 0, 
  21, 52, 8, 0, 21, 82, 17, 240, 208, 36, 0, 0, 1, 0, 0, 0, 123, 221, 0, 0, 194, 221, 0, 0, 48, 101, 1, 0, 0, 0, 0, 0, 1, 14, 2, 0, 14, 50, 10, 
  48, 1, 24, 6, 0, 24, 84, 7, 0, 24, 52, 6, 0, 24, 50, 20, 96, 25, 45, 13, 53, 31, 116, 20, 0, 27, 100, 19, 0, 23, 52, 18, 0, 19, 51, 14, 178, 
  10, 240, 8, 224, 6, 208, 4, 192, 2, 80, 0, 0, 44, 81, 1, 0, 88, 0, 0, 0, 17, 10, 4, 0, 10, 52, 6, 0, 10, 50, 6, 112, 208, 36, 0, 0, 1, 0, 0, 
  0, 33, 231, 0, 0, 51, 231, 0, 0, 124, 101, 1, 0, 0, 0, 0, 0, 17, 23, 10, 0, 23, 100, 17, 0, 23, 52, 16, 0, 23, 114, 19, 240, 17, 224, 15, 
  208, 13, 192, 11, 112, 208, 36, 0, 0, 2, 0, 0, 0, 33, 235, 0, 0, 214, 235, 0, 0, 149, 101, 1, 0, 0, 0, 0, 0, 84, 236, 0, 0, 108, 236, 0, 0, 
  149, 101, 1, 0, 0, 0, 0, 0, 17, 15, 4, 0, 15, 52, 6, 0, 15, 50, 11, 112, 208, 36, 0, 0, 1, 0, 0, 0, 118, 233, 0, 0, 143, 233, 0, 0, 104, 100, 
  1, 0, 0, 0, 0, 0, 1, 16, 6, 0, 16, 100, 9, 0, 16, 52, 8, 0, 16, 82, 12, 112, 17, 16, 4, 0, 16, 52, 9, 0, 16, 82, 12, 112, 208, 36, 0, 0, 1, 
  0, 0, 0, 117, 237, 0, 0, 130, 237, 0, 0, 182, 101, 1, 0, 0, 0, 0, 0, 1, 6, 2, 0, 6, 82, 2, 80, 1, 8, 1, 0, 8, 98, 0, 0, 17, 15, 4, 0, 15, 52, 
  6, 0, 15, 50, 11, 112, 208, 36, 0, 0, 1, 0, 0, 0, 237, 238, 0, 0, 71, 239, 0, 0, 206, 101, 1, 0, 0, 0, 0, 0, 1, 20, 9, 0, 20, 226, 13, 240, 
  11, 224, 9, 208, 7, 192, 5, 112, 4, 96, 3, 48, 2, 80, 0, 0, 17, 27, 8, 0, 27, 52, 14, 0, 27, 82, 23, 240, 21, 224, 19, 208, 17, 192, 15, 96, 
  208, 36, 0, 0, 1, 0, 0, 0, 201, 248, 0, 0, 6, 249, 0, 0, 232, 101, 1, 0, 0, 0, 0, 0, 25, 51, 11, 0, 37, 52, 34, 0, 25, 1, 26, 0, 14, 240, 12, 
  224, 10, 208, 8, 192, 6, 112, 5, 96, 4, 80, 0, 0, 224, 84, 1, 0, 168, 208, 1, 0, 203, 0, 0, 0, 204, 241, 0, 0, 255, 255, 255, 255, 25, 45, 9, 
  0, 27, 84, 144, 2, 27, 52, 142, 2, 27, 1, 138, 2, 14, 224, 12, 112, 11, 96, 0, 0, 44, 81, 1, 0, 64, 20, 0, 0, 25, 49, 11, 0, 31, 84, 150, 2, 
  31, 52, 148, 2, 31, 1, 142, 2, 18, 240, 16, 224, 14, 192, 12, 112, 11, 96, 0, 0, 44, 81, 1, 0, 96, 20, 0, 0, 1, 23, 8, 0, 23, 100, 9, 0, 23, 
  84, 8, 0, 23, 52, 7, 0, 23, 50, 19, 112, 25, 43, 9, 0, 26, 1, 254, 0, 11, 240, 9, 224, 7, 192, 5, 112, 4, 96, 3, 48, 2, 80, 0, 0, 44, 81, 1, 
  0, 224, 7, 0, 0, 1, 22, 9, 0, 22, 1, 68, 0, 15, 240, 13, 224, 11, 192, 9, 112, 8, 96, 7, 80, 6, 48, 0, 0, 33, 8, 2, 0, 8, 212, 67, 0, 160, 0, 
  1, 0, 250, 2, 1, 0, 168, 9, 2, 0, 33, 0, 0, 0, 160, 0, 1, 0, 250, 2, 1, 0, 168, 9, 2, 0, 1, 23, 10, 0, 23, 84, 14, 0, 23, 52, 13, 0, 23, 82, 
  19, 240, 17, 224, 15, 208, 13, 192, 11, 112, 25, 31, 5, 0, 13, 1, 138, 0, 6, 224, 4, 208, 2, 192, 0, 0, 44, 81, 1, 0, 16, 4, 0, 0, 33, 40, 
  10, 0, 40, 244, 133, 0, 32, 116, 134, 0, 24, 100, 135, 0, 16, 84, 136, 0, 8, 52, 137, 0, 0, 27, 1, 0, 91, 27, 1, 0, 252, 9, 2, 0, 33, 0, 0, 
  0, 0, 27, 1, 0, 91, 27, 1, 0, 252, 9, 2, 0, 1, 11, 5, 0, 11, 100, 3, 0, 11, 52, 2, 0, 11, 112, 0, 0, 25, 19, 1, 0, 4, 162, 0, 0, 44, 81, 1, 
  0, 64, 0, 0, 0, 1, 10, 4, 0, 10, 52, 10, 0, 10, 114, 6, 112, 1, 15, 6, 0, 15, 100, 17, 0, 15, 52, 16, 0, 15, 210, 11, 112, 25, 45, 13, 85, 
  31, 116, 20, 0, 27, 100, 19, 0, 23, 52, 18, 0, 19, 83, 14, 178, 10, 240, 8, 224, 6, 208, 4, 192, 2, 80, 0, 0, 44, 81, 1, 0, 88, 0, 0, 0, 1, 
  20, 8, 0, 20, 100, 16, 0, 20, 84, 15, 0, 20, 52, 14, 0, 20, 178, 16, 112, 1, 31, 11, 0, 31, 116, 27, 0, 31, 100, 25, 0, 31, 52, 24, 0, 31, 1, 
  20, 0, 20, 240, 18, 224, 16, 80, 0, 0, 1, 8, 1, 0, 8, 162, 0, 0, 17, 15, 4, 0, 15, 52, 6, 0, 15, 50, 11, 112, 208, 36, 0, 0, 1, 0, 0, 0, 193, 
  44, 1, 0, 7, 45, 1, 0, 206, 101, 1, 0, 0, 0, 0, 0, 25, 27, 8, 0, 27, 52, 14, 0, 27, 82, 23, 240, 21, 224, 19, 208, 17, 192, 15, 96, 96, 85, 
  1, 0, 1, 0, 0, 0, 158, 47, 1, 0, 219, 47, 1, 0, 232, 101, 1, 0, 0, 0, 0, 0, 1, 9, 1, 0, 9, 66, 0, 0, 0, 0, 0, 0, 1, 10, 3, 0, 10, 104, 2, 0, 
  4, 162, 0, 0, 1, 5, 2, 0, 5, 116, 2, 0, 1, 15, 6, 0, 15, 116, 4, 0, 10, 100, 3, 0, 5, 52, 2, 0, 25, 30, 8, 0, 15, 114, 11, 240, 9, 224, 7, 
  192, 5, 112, 4, 96, 3, 80, 2, 48, 44, 81, 1, 0, 48, 0, 0, 0, 1, 15, 6, 0, 15, 100, 15, 0, 15, 52, 14, 0, 15, 178, 11, 112, 25, 39, 11, 85, 
  25, 83, 20, 1, 19, 0, 13, 240, 11, 224, 9, 208, 7, 192, 5, 112, 4, 96, 3, 48, 2, 80, 0, 0, 44, 81, 1, 0, 128, 0, 0, 0, 9, 20, 8, 0, 20, 100, 
  10, 0, 20, 52, 9, 0, 20, 50, 16, 240, 14, 224, 12, 192, 208, 36, 0, 0, 1, 0, 0, 0, 67, 71, 1, 0, 76, 71, 1, 0, 255, 101, 1, 0, 76, 71, 1, 0, 
  1, 8, 2, 0, 8, 146, 4, 48, 25, 38, 9, 0, 24, 104, 13, 0, 20, 1, 28, 0, 9, 224, 7, 112, 6, 96, 5, 48, 4, 80, 0, 0, 44, 81, 1, 0, 192, 0, 0, 0, 
  1, 6, 2, 0, 6, 18, 2, 48, 1, 11, 3, 0, 11, 104, 5, 0, 7, 194, 0, 0, 0, 0, 0, 0, 1, 4, 1, 0, 4, 2, 0, 0, 1, 27, 8, 0, 27, 116, 9, 0, 27, 100, 
  8, 0, 27, 52, 7, 0, 27, 50, 20, 80, 9, 15, 6, 0, 15, 100, 9, 0, 15, 52, 8, 0, 15, 50, 11, 112, 208, 36, 0, 0, 1, 0, 0, 0, 242, 79, 1, 0, 249, 
  79, 1, 0, 255, 101, 1, 0, 249, 79, 1, 0, 9, 10, 4, 0, 10, 52, 6, 0, 10, 50, 6, 112, 208, 36, 0, 0, 1, 0, 0, 0, 189, 80, 1, 0, 240, 80, 1, 0, 
  48, 102, 1, 0, 240, 80, 1, 0, 1, 2, 1, 0, 2, 48, 0, 0, 1, 0, 0, 0, 1, 8, 1, 0, 8, 66, 0, 0, 1, 9, 1, 0, 9, 98, 0, 0, 1, 10, 4, 0, 10, 52, 13, 
  0, 10, 114, 6, 112, 1, 8, 4, 0, 8, 114, 4, 112, 3, 96, 2, 48, 0, 0, 0, 0, 1, 4, 1, 0, 4, 18, 0, 0, 0, 0, 0, 0, 20, 27, 0, 0, 0, 0, 0, 0, 232, 
  12, 2, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 2, 0, 0, 0, 0, 13, 2, 0, 40, 13, 2, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 16, 0, 
  0, 0, 160, 133, 137, 0, 0, 0, 0, 0, 255, 255, 255, 255, 0, 0, 0, 0, 24, 0, 0, 0, 40, 26, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 200, 133, 137, 0, 0, 0, 0, 0, 255, 255, 255, 255, 0, 0, 0, 0, 24, 0, 0, 0, 224, 26}; // its end is not proven
struct data_14001fc39 data_14001fc39 = {
  {0, 0, 0, 0, 0, 0, 0, 1, 24, 1, 0, 24, 98, 0, 0, 1, 14, 1, 0, 14, 130, 0, 0, 1, 9, 1, 0, 9, 66, 0, 0, 1, 24, 1, 0, 24, 66, 0, 0, 1, 24, 1, 0, 
  24, 66, 0, 0, 1, 9, 1, 0, 9, 98, 0, 0, 1, 9, 1, 0, 9, 194, 0, 0, 1, 9, 1, 0, 9, 162, 0, 0, 1, 18, 1, 0, 18, 66, 0, 0, 1, 13, 1, 0, 13, 98, 0, 
  0, 1, 6, 2, 0, 6, 82, 2, 112, 1, 10, 2, 0, 10, 50, 6, 112, 1, 4, 1, 0, 4, 66, 0, 0, 1, 6, 2, 0, 6, 50, 2, 48, 9, 15, 6, 0, 15, 100, 9, 0, 15, 
  52, 8, 0, 15, 82, 11, 112, 208, 36, 0, 0, 2, 0, 0, 0, 193, 24, 0, 0, 198, 25, 0, 0, 16, 98, 1, 0, 198, 25, 0, 0, 250, 25, 0, 0, 12, 26, 0, 0, 
  16, 98, 1, 0, 198, 25, 0, 0, 1, 6, 2, 0, 6, 50, 2, 80, 1, 10, 4, 0, 10, 52, 6, 0, 10, 50, 6, 112, 1, 4, 1, 0, 4, 130, 0, 0, 9, 4, 1, 0, 4, 
  34, 0, 0, 208, 36, 0, 0, 1, 0, 0, 0, 203, 28, 0, 0, 85, 29, 0, 0, 46, 98, 1, 0, 85, 29, 0, 0, 1, 2, 1, 0, 2, 80, 0, 0, 1, 13, 4, 0, 13, 52, 
  10, 0, 13, 82, 6, 80, 1, 21, 5, 0, 21, 52, 186, 0, 21, 1, 184, 0, 6, 80, 0, 0, 1, 21, 8, 0, 21, 100, 8, 0, 21, 52, 7, 0, 21, 18, 14, 224, 12, 
  112, 11, 80, 0, 0, 0, 0, 1, 0, 0, 0, 0, 0, 0, 0, 1, 0, 0, 0, 0, 0, 0, 0, 2, 2, 4, 0, 3, 22, 0, 6, 2, 96, 1, 112, 0, 0, 0, 0, 1, 0, 0, 0, 1, 
  28, 12, 0, 28, 100, 16, 0, 28, 84, 15, 0, 28, 52, 14, 0, 28, 114, 24, 240, 22, 224, 20, 208, 18, 192, 16, 112, 1, 21, 8, 0, 21, 116, 8, 0, 
  21, 100, 7, 0, 21, 52, 6, 0, 21, 50, 17, 224, 1, 15, 6, 0, 15, 100, 15, 0, 15, 52, 14, 0, 15, 146, 11, 112, 9, 13, 1, 0, 13, 130, 0, 0, 208, 
  36, 0, 0, 1, 0, 0, 0, 237, 40, 0, 0, 252, 40, 0, 0, 70, 98, 1, 0, 252, 40, 0, 0, 1, 7, 3, 0, 7, 66, 3, 80, 2, 48, 0, 0, 2, 1, 3, 0, 2, 22, 0, 
  6, 1, 112, 0, 0, 0, 0, 0, 0, 1, 15, 6, 0, 15, 100, 7, 0, 15, 52, 6, 0, 15, 50, 11, 112, 1, 28, 12, 0, 28, 100, 12, 0, 28, 84, 11, 0, 28, 52, 
  10, 0, 28, 50, 24, 240, 22, 224, 20, 208, 18, 192, 16, 112, 1, 20, 8, 0, 20, 100, 8, 0, 20, 84, 7, 0, 20, 52, 6, 0, 20, 50, 16, 112, 1, 22, 
  10, 0, 22, 84, 12, 0, 22, 52, 11, 0, 22, 50, 18, 240, 16, 224, 14, 192, 12, 112, 11, 96, 25, 28, 3, 0, 14, 1, 28, 0, 2, 80, 0, 0, 44, 81, 1, 
  0, 208, 0, 0, 0, 1, 20, 8, 0, 20, 100, 13, 0, 20, 84, 12, 0, 20, 52, 11, 0, 20, 114, 16, 112, 9, 24, 2, 0, 24, 210, 20, 48, 208, 36, 0, 0, 1, 
  0, 0, 0, 171, 47, 0, 0, 203, 47, 0, 0, 220, 98, 1, 0, 203, 47, 0, 0, 1, 8, 4, 0, 8, 114, 4, 112, 3, 80, 2, 48, 25, 30, 8, 0, 30, 82, 26, 240, 
  24, 224, 22, 208, 20, 192, 18, 112, 17, 96, 16, 48, 208, 36, 0, 0, 3, 0, 0, 0, 250, 71, 0, 0, 140, 72, 0, 0, 47, 100, 1, 0, 140, 72, 0, 0, 
  191, 71, 0, 0, 179, 72, 0, 0, 69, 100, 1, 0, 0, 0, 0, 0, 238, 72, 0, 0, 244, 72, 0, 0, 69, 100, 1, 0, 0, 0, 0, 0, 25, 16, 8, 0, 16, 210, 12, 
  240, 10, 224, 8, 208, 6, 192, 4, 112, 3, 96, 2, 48, 208, 36, 0, 0, 2, 0, 0, 0, 213, 69, 0, 0, 250, 69, 0, 0, 132, 99, 1, 0, 250, 69, 0, 0, 
  213, 69, 0, 0, 114, 70, 0, 0, 169, 99, 1, 0, 0, 0, 0, 0, 1, 28, 12, 0, 28, 100, 13, 0, 28, 84, 12, 0, 28, 52, 10, 0, 28, 50, 24, 240, 22, 
  224, 20, 208, 18, 192, 16, 112, 1, 25, 10, 0, 25, 116, 9, 0, 25, 100, 8, 0, 25, 84, 7, 0, 25, 52, 6, 0, 25, 50, 21, 224, 9, 25, 10, 0, 25, 
  116, 12, 0, 25, 100, 11, 0, 25, 52, 10, 0, 25, 82, 21, 240, 19, 224, 17, 208, 208, 36, 0, 0, 2, 0, 0, 0, 217, 54, 0, 0, 14, 56, 0, 0, 1, 0, 
  0, 0, 72, 56, 0, 0, 46, 56, 0, 0, 72, 56, 0, 0, 1, 0, 0, 0, 72, 56, 0, 0, 9, 21, 8, 0, 21, 116, 8, 0, 21, 100, 7, 0, 21, 52, 6, 0, 21, 50, 
  17, 224, 208, 36, 0, 0, 1, 0, 0, 0, 126, 56, 0, 0, 244, 56, 0, 0, 1, 0, 0, 0, 10, 57, 0, 0, 1, 25, 10, 0, 25, 116, 17, 0, 25, 100, 16, 0, 25, 
  84, 15, 0, 25, 52, 14, 0, 25, 178, 21, 224, 25, 39, 10, 0, 25, 1, 37, 0, 13, 240, 11, 224, 9, 208, 7, 192, 5, 112, 4, 96, 3, 48, 2, 80, 44, 
  81, 1, 0, 24, 1, 0, 0, 1, 26, 10, 0, 26, 52, 20, 0, 26, 178, 22, 240, 20, 224, 18, 208, 16, 192, 14, 112, 13, 96, 12, 80, 1, 33, 11, 0, 33, 
  52, 35, 0, 33, 1, 24, 0, 26, 240, 24, 224, 22, 208, 20, 192, 18, 112, 17, 96, 16, 80, 0, 0, 1, 0, 0, 0, 1, 0, 0, 0, 1, 0, 0, 0, 25, 15, 2, 0, 
  6, 82, 2, 48, 188, 52, 0, 0, 176, 132, 1, 0, 0, 0, 0, 0, 78, 80, 0, 0, 255, 255, 255, 255, 25, 30, 4, 0, 30, 52, 12, 0, 17, 146, 10, 80, 188, 
  52, 0, 0, 216, 132, 1, 0, 255, 255, 255, 255, 12, 42, 0, 0, 0, 0, 0, 0, 130, 79, 0, 0, 0, 0, 0, 0, 9, 6, 2, 0, 6, 82, 2, 48, 208, 36, 0, 0, 
  1, 0, 0, 0, 49, 78, 0, 0, 138, 78, 0, 0, 130, 100, 1, 0, 213, 78, 0, 0, 17, 15, 4, 0, 15, 52, 6, 0, 15, 50, 11, 112, 208, 36, 0, 0, 1, 0, 0, 
  0, 245, 77, 0, 0, 254, 77, 0, 0, 104, 100, 1, 0, 0, 0, 0, 0, 1, 17, 6, 0, 17, 1, 21, 0, 5, 112, 4, 96, 3, 48, 2, 80, 1, 10, 4, 0, 10, 52, 7, 
  0, 10, 50, 6, 112, 1, 25, 10, 0, 25, 116, 11, 0, 25, 100, 10, 0, 25, 84, 9, 0, 25, 52, 8, 0, 25, 82, 21, 224, 17, 15, 4, 0, 15, 52, 6, 0, 15, 
  50, 11, 112, 208, 36, 0, 0, 1, 0, 0, 0, 178, 82, 0, 0, 188, 82, 0, 0, 175, 100, 1, 0, 0, 0, 0, 0, 1, 16, 5, 0, 16, 1, 22, 0, 4, 112, 3, 48, 
  2, 80, 0, 0, 1, 24, 10, 0, 24, 100, 10, 0, 24, 84, 9, 0, 24, 52, 8, 0, 24, 50, 20, 240, 18, 224, 16, 112, 1, 20, 8, 0, 20, 100, 11, 0, 20, 
  84, 10, 0, 20, 52, 9, 0, 20, 82, 16, 112, 1, 4, 1, 0, 4, 98, 0, 0, 25, 39, 10, 0, 25, 100, 18, 0, 25, 52, 17, 0, 25, 146, 18, 240, 16, 224, 
  14, 192, 12, 112, 11, 80, 44, 81, 1, 0, 64, 0, 0, 0, 1, 10, 4, 0, 10, 52, 8, 0, 10, 82, 6, 112, 1, 20, 8, 0, 20, 100, 15, 0, 20, 84, 14, 0, 
  20, 52, 13, 0, 20, 146, 16, 112, 25, 51, 11, 0, 34, 116, 155, 0, 34, 100, 154, 0, 34, 52, 153, 0, 34, 1, 148, 0, 20, 240, 18, 224, 16, 80, 0, 
  0, 44, 81, 1, 0, 144, 4, 0, 0, 17, 15, 4, 0, 15, 52, 6, 0, 15, 50, 11, 112, 208, 36, 0, 0, 1, 0, 0, 0, 170, 85, 0, 0, 180, 85, 0, 0, 175, 
  100, 1, 0, 0, 0, 0, 0, 1, 28, 12, 0, 28, 100, 14, 0, 28, 84, 13, 0, 28, 52, 12, 0, 28, 82, 24, 240, 22, 224, 20, 208, 18, 192, 16, 112, 1, 5, 
  2, 0, 5, 52, 1, 0, 17, 6, 2, 0, 6, 50, 2, 48, 208, 36, 0, 0, 1, 0, 0, 0, 58, 118, 0, 0, 83, 118, 0, 0, 202, 100, 1, 0, 0, 0, 0, 0, 1, 19, 8, 
  0, 19, 52, 12, 0, 19, 82, 12, 240, 10, 224, 8, 112, 7, 96, 6, 80, 17, 13, 1, 0, 4, 98, 0, 0, 188, 52, 0, 0, 40, 135, 1, 0, 1, 15, 4, 0, 15, 
  52, 6, 0, 15, 50, 11, 112, 1, 21, 8, 0, 21, 116, 12, 0, 21, 100, 11, 0, 21, 52, 10, 0, 21, 114, 17, 224, 1, 7, 1, 0, 7, 66, 0, 0, 17, 20, 6, 
  0, 20, 100, 9, 0, 20, 52, 8, 0, 20, 82, 16, 112, 208, 36, 0, 0, 1, 0, 0, 0, 23, 129, 0, 0, 79, 129, 0, 0, 224, 100, 1, 0, 0, 0, 0, 0, 1, 18, 
  2, 0, 18, 114, 11, 80, 17, 19, 1, 0, 11, 98, 0, 0, 188, 52, 0, 0, 80, 135, 1, 0, 220, 133, 0, 0, 0, 0, 0, 0, 17, 15, 4, 0, 15, 52, 6, 0, 15, 
  50, 11, 112, 208, 36, 0, 0, 1, 0, 0, 0, 105, 130, 0, 0, 115, 130, 0, 0, 104, 100, 1, 0, 0, 0, 0, 0, 17, 15, 4, 0, 15, 52, 6, 0, 15, 50, 11, 
  112, 208, 36, 0, 0, 1, 0, 0, 0, 165, 130, 0, 0, 175, 130, 0, 0, 104, 100, 1, 0, 0, 0, 0, 0, 25, 4, 1, 0, 4, 66, 0, 0, 96, 85, 1, 0, 1, 0, 0, 
  0, 226, 135, 0, 0, 244, 135, 0, 0, 1, 0, 0, 0, 244, 135, 0, 0, 1, 0, 0, 0, 25, 46, 9, 0, 29, 100, 196, 0, 29, 52, 195, 0, 29, 1, 190, 0, 14, 
  224, 12, 112, 11, 80, 0, 0, 44, 81, 1, 0, 224, 5, 0, 0, 1, 20, 8, 0, 20, 100, 10, 0, 20, 84, 9, 0, 20, 52, 8, 0, 20, 82, 16, 112, 1, 15, 6, 
  0, 15, 100, 8, 0, 15, 52, 7, 0, 15, 50, 11, 112, 1, 13, 4, 0, 13, 52, 16, 0, 13, 210, 6, 80, 1, 10, 2, 0, 10, 50, 6, 48, 1, 5, 2, 0, 5, 116, 
  1, 0, 1, 20, 8, 0, 20, 100, 14, 0, 20, 84, 13, 0, 20, 52, 12, 0, 20, 146, 16, 112, 17, 10, 4, 0, 10, 52, 9, 0, 10, 82, 6, 112, 208, 36, 0, 0, 
  1, 0, 0, 0, 222, 149, 0, 0, 93, 150, 0, 0, 250, 100, 1, 0, 0, 0, 0, 0, 1, 18, 6, 0, 18, 116, 15, 0, 18, 52, 14, 0, 18, 178, 11, 80, 1, 12, 2, 
  0, 12, 114, 5, 80, 17, 15, 4, 0, 15, 52, 6, 0, 15, 50, 11, 112, 208, 36, 0, 0, 1, 0, 0, 0, 150, 150, 0, 0, 1, 151, 0, 0, 175, 100, 1, 0, 0, 
  0, 0, 0, 17, 18, 6, 0, 18, 52, 16, 0, 18, 178, 14, 224, 12, 112, 11, 96, 208, 36, 0, 0, 1, 0, 0, 0, 52, 151, 0, 0, 221, 151, 0, 0, 19, 101, 
  1, 0, 0, 0, 0, 0, 17, 6, 2, 0, 6, 50, 2, 48, 208, 36, 0, 0, 1, 0, 0, 0, 14, 156, 0, 0, 37, 156, 0, 0, 48, 101, 1, 0, 0, 0, 0, 0, 1, 28, 11, 
  0, 28, 116, 23, 0, 28, 100, 22, 0, 28, 84, 21, 0, 28, 52, 20, 0, 28, 1, 18, 0, 21, 224, 0, 0, 1, 28, 12, 0, 28, 100, 15, 0, 28, 84, 14, 0, 
  28, 52, 12, 0, 28, 82, 24, 240, 22, 224, 20, 208, 18, 192, 16, 112, 1, 9, 2, 0, 9, 50, 5, 48, 1, 9, 2, 0, 9, 146, 2, 80, 1, 9, 2, 0, 9, 114, 
  2, 80, 17, 15, 4, 0, 15, 52, 6, 0, 15, 50, 11, 112, 208, 36, 0, 0, 1, 0, 0, 0, 61, 160, 0, 0, 77, 160, 0, 0, 104, 100, 1, 0, 0, 0, 0, 0, 17, 
  15, 4, 0, 15, 52, 6, 0, 15, 50, 11, 112, 208, 36, 0, 0, 1, 0, 0, 0, 189, 160, 0, 0, 211, 160, 0, 0, 104, 100, 1, 0, 0, 0, 0, 0, 17, 15, 4, 0, 
  15, 52, 6, 0, 15, 50, 11, 112, 208, 36, 0, 0, 1, 0, 0, 0, 5, 161, 0, 0, 53, 161, 0, 0, 104, 100, 1, 0, 0, 0, 0, 0, 17, 15, 4, 0, 15, 52, 6, 
  0, 15, 50, 11, 112, 208, 36, 0, 0, 1, 0, 0, 0, 125, 160, 0, 0, 139, 160, 0, 0, 104, 100, 1, 0, 0, 0, 0, 0, 1, 15, 6, 0, 15, 100, 13, 0, 15, 
  52, 12, 0, 15, 146, 11, 112, 1, 29, 12, 0, 29, 116, 13, 0, 29, 100, 12, 0, 29, 84, 11, 0, 29, 52, 10, 0, 29, 82, 25, 240, 23, 224, 21, 208, 
  1, 25, 10, 0, 25, 116, 15, 0, 25, 100, 14, 0, 25, 84, 13, 0, 25, 52, 12, 0, 25, 146, 21, 224, 1, 29, 12, 0, 29, 116, 11, 0, 29, 100, 10, 0, 
  29, 84, 9, 0, 29, 52, 8, 0, 29, 50, 25, 240, 23, 224, 21, 192, 1, 28, 12, 0, 28, 100, 19, 0, 28, 84, 18, 0, 28, 52, 16, 0, 28, 146, 24, 240, 
  22, 224, 20, 208, 18, 192, 16, 112, 1, 25, 10, 0, 25, 228, 15, 0, 25, 116, 14, 0, 25, 84, 13, 0, 25, 52, 12, 0, 25, 146, 21, 240, 1, 24, 8, 
  0, 24, 84, 14, 0, 24, 52, 12, 0, 24, 114, 20, 224, 18, 112, 17, 96, 1, 23, 10, 0, 23, 52, 18, 0, 23, 146, 16, 240, 14, 224, 12, 208, 10, 192, 
  8, 112, 7, 96, 6, 80, 1, 25, 10, 0, 25, 116, 13, 0, 25, 100, 12, 0, 25, 84, 11, 0, 25, 52, 10, 0, 25, 114, 21, 224, 25, 43, 9, 0, 26, 1, 104, 
  0, 11, 224, 9, 208, 7, 192, 5, 112, 4, 96, 3, 48, 2, 80, 0, 0, 44, 81, 1, 0, 48, 3, 0, 0, 25, 43, 7, 0, 26, 116, 88, 0, 26, 52, 87, 0, 26, 1, 
  84, 0, 11, 80, 0, 0, 44, 81, 1, 0, 144, 2, 0, 0, 1, 20, 8, 0, 20, 100, 12, 0, 20, 84, 11, 0, 20, 52, 10, 0, 20, 114, 16, 112, 25, 37, 10, 0, 
  22, 84, 17, 0, 22, 52, 16, 0, 22, 114, 18, 240, 16, 224, 14, 192, 12, 112, 11, 96, 44, 81, 1, 0, 56, 0, 0, 0, 1, 6, 2, 0, 6, 114, 2, 48, 25, 
  15, 6, 0, 15, 100, 8, 0, 15, 52, 7, 0, 15, 50, 11, 112, 96, 85, 1, 0, 1, 0, 0, 0, 45, 209, 0, 0, 124, 209, 0, 0, 99, 101, 1, 0, 0, 0, 0, 0, 
  1, 37, 9, 0, 37, 100, 83, 0, 37, 52, 82, 0, 37, 1, 78, 0, 23, 224, 21, 112, 20, 80, 0, 0, 25, 43, 7, 0, 26, 116, 244, 0, 26, 52, 243, 0, 26, 
  1, 240, 0, 11, 80, 0, 0, 44, 81, 1, 0, 112, 7, 0, 0, 17, 15, 4, 0, 15, 52, 10, 0, 15, 114, 11, 112, 208, 36, 0, 0, 1, 0, 0, 0, 201, 201, 0, 
  0, 104, 203, 0, 0, 73, 101, 1, 0, 0, 0, 0, 0, 1, 15, 6, 0, 15, 100, 11, 0, 15, 52, 10, 0, 15, 114, 11, 112, 1, 6, 3, 0, 6, 52, 2, 0, 6, 112, 
  0, 0, 1, 24, 10, 0, 24, 52, 16, 0, 24, 82, 20, 240, 18, 224, 16, 208, 14, 192, 12, 112, 11, 96, 10, 80, 1, 21, 8, 0, 21, 116, 10, 0, 21, 100, 
  9, 0, 21, 52, 8, 0, 21, 82, 17, 224, 1, 20, 6, 0, 20, 100, 7, 0, 20, 52, 6, 0, 20, 50, 16, 112, 17, 21, 8, 0, 21, 116, 10, 0, 21, 100, 9, 0, 
  21, 52, 8, 0, 21, 82, 17, 240, 208, 36, 0, 0, 1, 0, 0, 0, 123, 221, 0, 0, 194, 221, 0, 0, 48, 101, 1, 0, 0, 0, 0, 0, 1, 14, 2, 0, 14, 50, 10, 
  48, 1, 24, 6, 0, 24, 84, 7, 0, 24, 52, 6, 0, 24, 50, 20, 96, 25, 45, 13, 53, 31, 116, 20, 0, 27, 100, 19, 0, 23, 52, 18, 0, 19, 51, 14, 178, 
  10, 240, 8, 224, 6, 208, 4, 192, 2, 80, 0, 0, 44, 81, 1, 0, 88, 0, 0, 0, 17, 10, 4, 0, 10, 52, 6, 0, 10, 50, 6, 112, 208, 36, 0, 0, 1, 0, 0, 
  0, 33, 231, 0, 0, 51, 231, 0, 0, 124, 101, 1, 0, 0, 0, 0, 0, 17, 23, 10, 0, 23, 100, 17, 0, 23, 52, 16, 0, 23, 114, 19, 240, 17, 224, 15, 
  208, 13, 192, 11, 112, 208, 36, 0, 0, 2, 0, 0, 0, 33, 235, 0, 0, 214, 235, 0, 0, 149, 101, 1, 0, 0, 0, 0, 0, 84, 236, 0, 0, 108, 236, 0, 0, 
  149, 101, 1, 0, 0, 0, 0, 0, 17, 15, 4, 0, 15, 52, 6, 0, 15, 50, 11, 112, 208, 36, 0, 0, 1, 0, 0, 0, 118, 233, 0, 0, 143, 233, 0, 0, 104, 100, 
  1, 0, 0, 0, 0, 0, 1, 16, 6, 0, 16, 100, 9, 0, 16, 52, 8, 0, 16, 82, 12, 112, 17, 16, 4, 0, 16, 52, 9, 0, 16, 82, 12, 112, 208, 36, 0, 0, 1, 
  0, 0, 0, 117, 237, 0, 0, 130, 237, 0, 0, 182, 101, 1, 0, 0, 0, 0, 0, 1, 6, 2, 0, 6, 82, 2, 80, 1, 8, 1, 0, 8, 98, 0, 0, 17, 15, 4, 0, 15, 52, 
  6, 0, 15, 50, 11, 112, 208, 36, 0, 0, 1, 0, 0, 0, 237, 238, 0, 0, 71, 239, 0, 0, 206, 101, 1, 0, 0, 0, 0, 0, 1, 20, 9, 0, 20, 226, 13, 240, 
  11, 224, 9, 208, 7, 192, 5, 112, 4, 96, 3, 48, 2, 80, 0, 0, 17, 27, 8, 0, 27, 52, 14, 0, 27, 82, 23, 240, 21, 224, 19, 208, 17, 192, 15, 96, 
  208, 36, 0, 0, 1, 0, 0, 0, 201, 248, 0, 0, 6, 249, 0, 0, 232, 101, 1, 0, 0, 0, 0, 0, 25, 51, 11, 0, 37, 52, 34, 0, 25, 1, 26, 0, 14, 240, 12, 
  224, 10, 208, 8, 192, 6, 112, 5, 96, 4, 80, 0, 0, 224, 84, 1, 0, 168, 208, 1, 0, 203, 0, 0, 0, 204, 241, 0, 0, 255, 255, 255, 255, 25, 45, 9, 
  0, 27, 84, 144, 2, 27, 52, 142, 2, 27, 1, 138, 2, 14, 224, 12, 112, 11, 96, 0, 0, 44, 81, 1, 0, 64, 20, 0, 0, 25, 49, 11, 0, 31, 84, 150, 2, 
  31, 52, 148, 2, 31, 1, 142, 2, 18, 240, 16, 224, 14, 192, 12, 112, 11, 96, 0, 0, 44, 81, 1, 0, 96, 20, 0, 0, 1, 23, 8, 0, 23, 100, 9, 0, 23, 
  84, 8, 0, 23, 52, 7, 0, 23, 50, 19, 112, 25, 43, 9, 0, 26, 1, 254, 0, 11, 240, 9, 224, 7, 192, 5, 112, 4, 96, 3, 48, 2, 80, 0, 0, 44, 81, 1, 
  0, 224, 7, 0, 0, 1, 22, 9, 0, 22, 1, 68, 0, 15, 240, 13, 224, 11, 192, 9, 112, 8, 96, 7, 80, 6, 48, 0, 0, 33, 8, 2, 0, 8, 212, 67, 0, 160, 0, 
  1, 0, 250, 2, 1, 0, 168, 9, 2, 0, 33, 0, 0, 0, 160, 0, 1, 0, 250, 2, 1, 0, 168, 9, 2, 0, 1, 23, 10, 0, 23, 84, 14, 0, 23, 52, 13, 0, 23, 82, 
  19, 240, 17, 224, 15, 208, 13, 192, 11, 112, 25, 31, 5, 0, 13, 1, 138, 0, 6, 224, 4, 208, 2, 192, 0, 0, 44, 81, 1, 0, 16, 4, 0, 0, 33, 40, 
  10, 0, 40, 244, 133, 0, 32, 116, 134, 0, 24, 100, 135, 0, 16, 84, 136, 0, 8, 52, 137, 0, 0, 27, 1, 0, 91, 27, 1, 0, 252, 9, 2, 0, 33, 0, 0, 
  0, 0, 27, 1, 0, 91, 27, 1, 0, 252, 9, 2, 0, 1, 11, 5, 0, 11, 100, 3, 0, 11, 52, 2, 0, 11, 112, 0, 0, 25, 19, 1, 0, 4, 162, 0, 0, 44, 81, 1, 
  0, 64, 0, 0, 0, 1, 10, 4, 0, 10, 52, 10, 0, 10, 114, 6, 112, 1, 15, 6, 0, 15, 100, 17, 0, 15, 52, 16, 0, 15, 210, 11, 112, 25, 45, 13, 85, 
  31, 116, 20, 0, 27, 100, 19, 0, 23, 52, 18, 0, 19, 83, 14, 178, 10, 240, 8, 224, 6, 208, 4, 192, 2, 80, 0, 0, 44, 81, 1, 0, 88, 0, 0, 0, 1, 
  20, 8, 0, 20, 100, 16, 0, 20, 84, 15, 0, 20, 52, 14, 0, 20, 178, 16, 112, 1, 31, 11, 0, 31, 116, 27, 0, 31, 100, 25, 0, 31, 52, 24, 0, 31, 1, 
  20, 0, 20, 240, 18, 224, 16, 80, 0, 0, 1, 8, 1, 0, 8, 162, 0, 0, 17, 15, 4, 0, 15, 52, 6, 0, 15, 50, 11, 112, 208, 36, 0, 0, 1, 0, 0, 0, 193, 
  44, 1, 0, 7, 45, 1, 0, 206, 101, 1, 0, 0, 0, 0, 0, 25, 27, 8, 0, 27, 52, 14, 0, 27, 82, 23, 240, 21, 224, 19, 208, 17, 192, 15, 96, 96, 85, 
  1, 0, 1, 0, 0, 0, 158, 47, 1, 0, 219, 47, 1, 0, 232, 101, 1, 0, 0, 0, 0, 0, 1, 9, 1, 0, 9, 66, 0, 0, 0, 0, 0, 0, 1, 10, 3, 0, 10, 104, 2, 0, 
  4, 162, 0, 0, 1, 5, 2, 0, 5, 116, 2, 0, 1, 15, 6, 0, 15, 116, 4, 0, 10, 100, 3, 0, 5, 52, 2, 0, 25, 30, 8, 0, 15, 114, 11, 240, 9, 224, 7, 
  192, 5, 112, 4, 96, 3, 80, 2, 48, 44, 81, 1, 0, 48, 0, 0, 0, 1, 15, 6, 0, 15, 100, 15, 0, 15, 52, 14, 0, 15, 178, 11, 112, 25, 39, 11, 85, 
  25, 83, 20, 1, 19, 0, 13, 240, 11, 224, 9, 208, 7, 192, 5, 112, 4, 96, 3, 48, 2, 80, 0, 0, 44, 81, 1, 0, 128, 0, 0, 0, 9, 20, 8, 0, 20, 100, 
  10, 0, 20, 52, 9, 0, 20, 50, 16, 240, 14, 224, 12, 192, 208, 36, 0, 0, 1, 0, 0, 0, 67, 71, 1, 0, 76, 71, 1, 0, 255, 101, 1, 0, 76, 71, 1, 0, 
  1, 8, 2, 0, 8, 146, 4, 48, 25, 38, 9, 0, 24, 104, 13, 0, 20, 1, 28, 0, 9, 224, 7, 112, 6, 96, 5, 48, 4, 80, 0, 0, 44, 81, 1, 0, 192, 0, 0, 0, 
  1, 6, 2, 0, 6, 18, 2, 48, 1, 11, 3, 0, 11, 104, 5, 0, 7, 194, 0, 0, 0, 0, 0, 0, 1, 4, 1, 0, 4, 2, 0, 0, 1, 27, 8, 0, 27, 116, 9, 0, 27, 100, 
  8, 0, 27, 52, 7, 0, 27, 50, 20, 80, 9, 15, 6, 0, 15, 100, 9, 0, 15, 52, 8, 0, 15, 50, 11, 112, 208, 36, 0, 0, 1, 0, 0, 0, 242, 79, 1, 0, 249, 
  79, 1, 0, 255, 101, 1, 0, 249, 79, 1, 0, 9, 10, 4, 0, 10, 52, 6, 0, 10, 50, 6, 112, 208, 36, 0, 0, 1, 0, 0, 0, 189, 80, 1, 0, 240, 80, 1, 0, 
  48, 102, 1, 0, 240, 80, 1, 0, 1, 2, 1, 0, 2, 48, 0, 0, 1, 0, 0, 0, 1, 8, 1, 0, 8, 66, 0, 0, 1, 9, 1, 0, 9, 98, 0, 0, 1, 10, 4, 0, 10, 52, 13, 
  0, 10, 114, 6, 112, 1, 8, 4, 0, 8, 114, 4, 112, 3, 96, 2, 48, 0, 0, 0, 0, 1, 4, 1, 0, 4, 18},
  {0, 0, 0, 0, 20, 27, 0, 0, 0, 0, 0, 0, 232, 12, 2, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 2, 0, 0, 0, 0, 13, 2, 0, 40, 13, 2, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 16, 0, 0, 0, 160, 133, 137, 0, 0, 0, 0, 0, 255, 255, 255, 255, 0, 0, 0, 0, 24, 0, 0, 0, 40, 26, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 200, 133, 137, 0, 0, 0, 0, 0, 255, 255, 255, 255, 0, 0, 0, 0, 24, 0, 0, 0, 224, 26},
  {0, 0, 0, 0, 20, 27, 0, 0, 0, 0, 0, 0, 112, 13, 2, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 3, 0, 0, 0, 144, 13, 2, 0, 0, 13, 2, 0, 
  40, 13, 2, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 240, 133, 137, 0, 0, 0, 0, 0, 255, 255, 255, 255, 0, 0, 0, 0, 24, 
  0, 0, 0, 132, 26, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 20, 27, 0, 0, 0, 0, 0, 0, 216, 13, 2, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 2, 0, 0, 0, 240, 13, 2, 0, 40, 13, 2, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 32, 134, 137, 0, 0, 0, 0, 0, 
  255, 255, 255, 255, 0, 0, 0, 0, 24, 0, 0, 0, 164, 68, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 64, 14, 2, 0, 0, 0, 0, 0, 0, 0, 0, 0, 228, 16, 2, 0, 0, 
  112, 1, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 168, 16, 2, 0, 0, 0, 0, 0, 198, 16, 2, 0, 0, 0, 0, 0, 214, 
  16, 2, 0, 0, 0, 0, 0, 24, 22, 2, 0, 0, 0, 0, 0, 242, 16, 2, 0, 0, 0, 0, 0, 12, 17, 2, 0, 0, 0, 0, 0, 34, 17, 2, 0, 0, 0, 0, 0, 56, 17, 2, 0, 
  0, 0, 0, 0, 82, 17, 2, 0, 0, 0, 0, 0, 104, 17, 2, 0, 0, 0, 0, 0, 124, 17, 2, 0, 0, 0, 0, 0, 150, 17, 2, 0, 0, 0, 0, 0, 170, 17, 2, 0, 0, 0, 
  0, 0, 190, 17, 2, 0, 0, 0, 0, 0, 218, 17, 2, 0, 0, 0, 0, 0, 236, 17, 2, 0, 0, 0, 0, 0, 8, 18, 2, 0, 0, 0, 0, 0, 28, 18, 2, 0, 0, 0, 0, 0, 42, 
  18, 2, 0, 0, 0, 0, 0, 62, 18, 2, 0, 0, 0, 0, 0, 80, 18, 2, 0, 0, 0, 0, 0, 96, 18, 2, 0, 0, 0, 0, 0, 112, 18, 2, 0, 0, 0, 0, 0, 136, 18, 2, 0, 
  0, 0, 0, 0, 160, 18, 2, 0, 0, 0, 0, 0, 184, 18, 2, 0, 0, 0, 0, 0, 224, 18, 2, 0, 0, 0, 0, 0, 236, 18, 2, 0, 0, 0, 0, 0, 250, 18, 2, 0, 0, 0, 
  0, 0, 8, 19, 2, 0, 0, 0, 0, 0, 18, 19, 2, 0, 0, 0, 0, 0, 32, 19, 2, 0, 0, 0, 0, 0, 50, 19, 2, 0, 0, 0, 0, 0, 68, 19, 2, 0, 0, 0, 0, 0, 84, 
  19, 2, 0, 0, 0, 0, 0, 104, 19, 2, 0, 0, 0, 0, 0, 118, 19, 2, 0, 0, 0, 0, 0, 138, 19, 2, 0, 0, 0, 0, 0, 160, 19, 2, 0, 0, 0, 0, 0, 176, 19, 2, 
  0, 0, 0, 0, 0, 188, 19, 2, 0, 0, 0, 0, 0, 210, 19, 2, 0, 0, 0, 0, 0, 228, 19, 2, 0, 0, 0, 0, 0, 246, 19, 2, 0, 0, 0, 0, 0, 2, 20, 2, 0, 0, 0, 
  0, 0, 14, 20, 2, 0, 0, 0, 0, 0, 26, 20, 2, 0, 0, 0, 0, 0, 40, 20, 2, 0, 0, 0, 0, 0, 54, 20, 2, 0, 0, 0, 0, 0, 64, 20, 2, 0, 0, 0, 0, 0, 82, 
  20, 2, 0, 0, 0, 0, 0, 98, 20, 2, 0, 0, 0, 0, 0, 112, 20, 2, 0, 0, 0, 0, 0, 124, 20, 2, 0, 0, 0, 0, 0, 144, 20, 2, 0, 0, 0, 0, 0, 160, 20, 2, 
  0, 0, 0, 0, 0, 178, 20, 2, 0, 0, 0, 0, 0, 188, 20, 2, 0, 0, 0, 0, 0, 200, 20, 2, 0, 0, 0, 0, 0, 212, 20, 2, 0, 0, 0, 0, 0, 234, 20, 2, 0, 0, 
  0, 0, 0, 0, 21, 2, 0, 0, 0, 0, 0, 26, 21, 2, 0, 0, 0, 0, 0, 52, 21, 2, 0, 0, 0, 0, 0, 78, 21, 2, 0, 0, 0, 0, 0, 94, 21, 2, 0, 0, 0, 0, 0, 
  112, 21, 2, 0, 0, 0, 0, 0, 130, 21, 2, 0, 0, 0, 0, 0, 150, 21, 2, 0, 0, 0, 0, 0, 172, 21, 2, 0, 0, 0, 0, 0, 190, 21, 2, 0, 0, 0, 0, 0, 206, 
  21, 2, 0, 0, 0, 0, 0, 226, 21, 2, 0, 0, 0, 0, 0, 238, 21, 2, 0, 0, 0, 0, 0, 252, 21, 2, 0, 0, 0, 0, 0, 10, 22, 2, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 164, 5, 83, 101, 116, 85, 110, 104, 97, 110, 100, 108, 101, 100, 69, 120, 99, 101, 112, 116, 105, 111, 110, 70, 105, 108, 116, 
  101, 114, 0, 255, 5, 86, 105, 114, 116, 117, 97, 108, 65, 108, 108, 111, 99, 0, 0, 2, 6, 86, 105, 114, 116, 117, 97, 108, 70, 114, 101, 101, 
  0, 75, 69, 82, 78, 69, 76, 51, 50, 46, 100, 108, 108, 0, 0, 112, 4, 81, 117, 101, 114, 121, 80, 101, 114, 102, 111, 114, 109, 97, 110, 99, 
  101, 67, 111, 117, 110, 116, 101, 114, 0, 51, 2, 71, 101, 116, 67, 117, 114, 114, 101, 110, 116, 80, 114, 111, 99, 101, 115, 115, 73, 100, 0, 
  55, 2, 71, 101, 116, 67, 117, 114, 114, 101, 110, 116, 84, 104, 114, 101, 97, 100, 73, 100, 0, 0, 10, 3, 71, 101, 116, 83, 121, 115, 116, 
  101, 109, 84, 105, 109, 101, 65, 115, 70, 105, 108, 101, 84, 105, 109, 101, 0, 138, 3, 73, 110, 105, 116, 105, 97, 108, 105, 122, 101, 83, 
  76, 105, 115, 116, 72, 101, 97, 100, 0, 245, 4, 82, 116, 108, 67, 97, 112, 116, 117, 114, 101, 67, 111, 110, 116, 101, 120, 116, 0, 253, 4, 
  82, 116, 108, 76, 111, 111, 107, 117, 112, 70, 117, 110, 99, 116, 105, 111, 110, 69, 110, 116, 114, 121, 0, 0, 4, 5, 82, 116, 108, 86, 105, 
  114, 116, 117, 97, 108, 85, 110, 119, 105, 110, 100, 0, 0, 160, 3, 73, 115, 68, 101, 98, 117, 103, 103, 101, 114, 80, 114, 101, 115, 101, 
  110, 116, 0, 230, 5, 85, 110, 104, 97, 110, 100, 108, 101, 100, 69, 120, 99, 101, 112, 116, 105, 111, 110, 70, 105, 108, 116, 101, 114, 0, 0, 
  241, 2, 71, 101, 116, 83, 116, 97, 114, 116, 117, 112, 73, 110, 102, 111, 87, 0, 168, 3, 73, 115, 80, 114, 111, 99, 101, 115, 115, 111, 114, 
  70, 101, 97, 116, 117, 114, 101, 80, 114, 101, 115, 101, 110, 116, 0, 149, 2, 71, 101, 116, 77, 111, 100, 117, 108, 101, 72, 97, 110, 100, 
  108, 101, 87, 0, 0, 3, 5, 82, 116, 108, 85, 110, 119, 105, 110, 100, 69, 120, 0, 255, 4, 82, 116, 108, 80, 99, 84, 111, 70, 105, 108, 101, 
  72, 101, 97, 100, 101, 114, 0, 135, 4, 82, 97, 105, 115, 101, 69, 120, 99, 101, 112, 116, 105, 111, 110, 0, 0, 125, 2, 71, 101, 116, 76, 97, 
  115, 116, 69, 114, 114, 111, 114, 0, 0, 100, 5, 83, 101, 116, 76, 97, 115, 116, 69, 114, 114, 111, 114, 0, 0, 73, 1, 69, 110, 116, 101, 114, 
  67, 114, 105, 116, 105, 99, 97, 108, 83, 101, 99, 116, 105, 111, 110, 0, 0, 224, 3, 76, 101, 97, 118, 101, 67, 114, 105, 116, 105, 99, 97, 
  108, 83, 101, 99, 116, 105, 111, 110, 0, 0, 35, 1, 68, 101, 108, 101, 116, 101, 67, 114, 105, 116, 105, 99, 97, 108, 83, 101, 99, 116, 105, 
  111, 110, 0, 134, 3, 73, 110, 105, 116, 105, 97, 108, 105, 122, 101, 67, 114, 105, 116, 105, 99, 97, 108, 83, 101, 99, 116, 105, 111, 110, 
  65, 110, 100, 83, 112, 105, 110, 67, 111, 117, 110, 116, 0, 214, 5, 84, 108, 115, 65, 108, 108, 111, 99, 0, 0, 216, 5, 84, 108, 115, 71, 101, 
  116, 86, 97, 108, 117, 101, 0, 217, 5, 84, 108, 115, 83, 101, 116, 86, 97, 108, 117, 101, 0, 215, 5, 84, 108, 115, 70, 114, 101, 101, 0, 197, 
  1, 70, 114, 101, 101, 76, 105, 98, 114, 97, 114, 121, 0, 205, 2, 71, 101, 116, 80, 114, 111, 99, 65, 100, 100, 114, 101, 115, 115, 0, 0, 230, 
  3, 76, 111, 97, 100, 76, 105, 98, 114, 97, 114, 121, 69, 120, 87, 0, 0, 69, 1, 69, 110, 99, 111, 100, 101, 80, 111, 105, 110, 116, 101, 114, 
  0, 50, 2, 71, 101, 116, 67, 117, 114, 114, 101, 110, 116, 80, 114, 111, 99, 101, 115, 115, 0, 120, 1, 69, 120, 105, 116, 80, 114, 111, 99, 
  101, 115, 115, 0, 196, 5, 84, 101, 114, 109, 105, 110, 97, 116, 101, 80, 114, 111, 99, 101, 115, 115, 0, 0, 148, 2, 71, 101, 116, 77, 111, 
  100, 117, 108, 101, 72, 97, 110, 100, 108, 101, 69, 120, 87, 0, 0, 243, 2, 71, 101, 116, 83, 116, 100, 72, 97, 110, 100, 108, 101, 0, 0, 75, 
  6, 87, 114, 105, 116, 101, 70, 105, 108, 101, 0, 145, 2, 71, 101, 116, 77, 111, 100, 117, 108, 101, 70, 105, 108, 101, 78, 97, 109, 101, 87, 
  0, 0, 240, 1, 71, 101, 116, 67, 111, 109, 109, 97, 110, 100, 76, 105, 110, 101, 65, 0, 241, 1, 71, 101, 116, 67, 111, 109, 109, 97, 110, 100, 
  76, 105, 110, 101, 87, 0, 108, 3, 72, 101, 97, 112, 65, 108, 108, 111, 99, 0, 112, 3, 72, 101, 97, 112, 70, 114, 101, 101, 0, 0, 180, 1, 70, 
  108, 115, 65, 108, 108, 111, 99, 0, 0, 182, 1, 70, 108, 115, 71, 101, 116, 86, 97, 108, 117, 101, 0, 183, 1, 70, 108, 115, 83, 101, 116, 86, 
  97, 108, 117, 101, 0, 181, 1, 70, 108, 115, 70, 114, 101, 101, 0, 170, 0, 67, 111, 109, 112, 97, 114, 101, 83, 116, 114, 105, 110, 103, 87, 
  0, 0, 212, 3, 76, 67, 77, 97, 112, 83, 116, 114, 105, 110, 103, 87, 0, 0, 106, 2, 71, 101, 116, 70, 105, 108, 101, 84, 121, 112, 101, 0, 143, 
  1, 70, 105, 110, 100, 67, 108, 111, 115, 101, 0, 149, 1, 70, 105, 110, 100, 70, 105, 114, 115, 116, 70, 105, 108, 101, 69, 120, 87, 0, 0, 
  166, 1, 70, 105, 110, 100, 78, 101, 120, 116, 70, 105, 108, 101, 87, 0, 174, 3, 73, 115, 86, 97, 108, 105, 100, 67, 111, 100, 101, 80, 97, 
  103, 101, 0, 204, 1, 71, 101, 116, 65, 67, 80, 0, 0, 182, 2, 71, 101, 116, 79, 69, 77, 67, 80, 0, 0, 219, 1, 71, 101, 116, 67, 80, 73, 110, 
  102, 111, 0, 18, 4, 77, 117, 108, 116, 105, 66, 121, 116, 101, 84, 111, 87, 105, 100, 101, 67, 104, 97, 114, 0, 55, 6, 87, 105, 100, 101, 67, 
  104, 97, 114, 84, 111, 77, 117, 108, 116, 105, 66, 121, 116, 101, 0, 83, 2, 71, 101, 116, 69, 110, 118, 105, 114, 111, 110, 109, 101, 110, 
  116, 83, 116, 114, 105, 110, 103, 115, 87, 0, 0, 196, 1, 70, 114, 101, 101, 69, 110, 118, 105, 114, 111, 110, 109, 101, 110, 116, 83, 116, 
  114, 105, 110, 103, 115, 87, 0, 70, 5, 83, 101, 116, 69, 110, 118, 105, 114, 111, 110, 109, 101, 110, 116, 86, 97, 114, 105, 97, 98, 108, 
  101, 87, 0, 127, 5, 83, 101, 116, 83, 116, 100, 72, 97, 110, 100, 108, 101, 0, 0, 248, 2, 71, 101, 116, 83, 116, 114, 105, 110, 103, 84, 121, 
  112, 101, 87, 0, 0, 212, 2, 71, 101, 116, 80, 114, 111, 99, 101, 115, 115, 72, 101, 97, 112, 0, 0, 185, 1, 70, 108, 117, 115, 104, 70, 105, 
  108, 101, 66, 117, 102, 102, 101, 114, 115, 0, 0, 26, 2, 71, 101, 116, 67, 111, 110, 115, 111, 108, 101, 79, 117, 116, 112, 117, 116, 67, 80, 
  0, 0, 22, 2, 71, 101, 116, 67, 111, 110, 115, 111, 108, 101, 77, 111, 100, 101, 0, 0, 104, 2, 71, 101, 116, 70, 105, 108, 101, 83, 105, 122, 
  101, 69, 120, 0, 85, 5, 83, 101, 116, 70, 105, 108, 101, 80, 111, 105, 110, 116, 101, 114, 69, 120, 0, 0, 117, 3, 72, 101, 97, 112, 83, 105, 
  122, 101, 0, 0, 115, 3, 72, 101, 97, 112, 82, 101, 65, 108, 108, 111, 99, 0, 148, 0, 67, 108, 111, 115, 101, 72, 97, 110, 100, 108, 101, 0, 
  218, 0, 67, 114, 101, 97, 116, 101, 70, 105, 108, 101, 87, 0, 74, 6, 87, 114, 105, 116, 101, 67, 111, 110, 115, 111, 108, 101, 87},
};
__int64 qword_1400245b0 = (__int64)(void *)sub_1400010b0;
unsigned __int8 byte_140097af0[65537] = {244, 70, 84, 60, 255, 54, 63, 136, 47, 167, 42, 80, 128, 245, 186, 111, 243, 109, 24, 61, 12, 215, 0, 88, 132, 86, 21, 165, 61, 143, 120, 
  145, 123, 13, 152, 157, 80, 228, 76, 25, 88, 149, 31, 47, 167, 50, 234, 36, 0, 195, 169, 219, 71, 231, 135, 155, 57, 191, 59, 17, 91, 7, 151, 
  153, 48, 134, 94, 185, 175, 169, 87, 238, 9, 0, 0, 0, 152, 0, 0, 0, 133, 50, 160, 101, 150, 114, 192, 160, 85, 43, 244, 43, 135, 92, 78, 153, 
  5, 203, 136, 144, 108, 239, 84, 206, 21, 12, 237, 106, 72, 160, 242, 92, 172, 254, 116, 64, 2, 57, 78, 87, 19, 67, 180, 207, 231, 86, 15, 68, 
  56, 147, 8, 134, 38, 234, 227, 157, 45, 57, 15, 10, 83, 184, 251, 80, 166, 148, 43, 179, 229, 218, 138, 64, 232, 138, 76, 46, 0, 127, 207, 
  37, 198, 171, 65, 83, 104, 54, 84, 119, 115, 104, 67, 76, 160, 104, 104, 249, 127, 145, 18, 232, 222, 76, 46, 0, 189, 39, 116, 29, 232, 62, 
  77, 46, 0, 151, 2, 13, 184, 62, 74, 194, 50, 73, 255, 88, 140, 35, 247, 33, 100, 70, 210, 9, 132, 160, 209, 27, 89, 60, 236, 71, 168, 30, 30, 
  98, 124, 111, 4, 110, 99, 218, 166, 28, 217, 53, 149, 143, 5, 100, 54, 99, 163, 122, 93, 238, 66, 34, 29, 197, 175, 62, 223, 130, 177, 205, 
  178, 197, 246, 18, 226, 121, 78, 243, 204, 244, 61, 159, 240, 178, 248, 115, 72, 106, 211, 31, 217, 65, 244, 4, 135, 87, 143, 225, 45, 239, 
  105, 175, 237, 114, 213, 201, 197, 183, 226, 80, 99, 129, 211, 206, 59, 73, 207, 25, 214, 62, 218, 123, 109, 139, 4, 15, 182, 216, 224, 110, 
  254, 19, 56, 139, 120, 112, 255, 220, 213, 174, 135, 187, 9, 0, 5, 0, 0, 10, 0, 17, 4, 0, 0, 0, 0, 208, 156, 221, 167, 1, 0, 0, 30, 136, 232, 
  162, 214, 66, 82, 217, 11, 83, 80, 140, 45, 121, 120, 135, 43, 250, 199, 94, 147, 57, 232, 166, 250, 135, 179, 100, 158, 59, 245, 198, 74, 5, 
  111, 17, 122, 127, 33, 219, 192, 5, 200, 122, 102, 199, 165, 188, 85, 28, 128, 217, 53, 26, 237, 165, 214, 99, 206, 10, 207, 65, 25, 182, 
  101, 246, 219, 17, 174, 77, 125, 114, 246, 117, 70, 146, 97, 73, 139, 105, 40, 232, 186, 76, 46, 0, 79, 182, 72, 15, 182, 255, 232, 21, 77, 
  46, 0, 34, 65, 210, 134, 162, 87, 12, 159, 67, 238, 23, 81, 243, 206, 230, 214, 209, 41, 54, 2, 53, 137, 185, 212, 240, 6, 116, 75, 213, 188, 
  101, 122, 120, 124, 106, 223, 53, 194, 94, 241, 116, 231, 133, 248, 44, 152, 42, 33, 166, 135, 134, 210, 132, 96, 228, 59, 1, 255, 3, 46, 
  122, 224, 188, 48, 46, 215, 228, 208, 66, 1, 116, 55, 8, 250, 231, 1, 128, 80, 228, 244, 67, 56, 29, 13, 208, 128, 119, 171, 57, 197, 107, 
  198, 63, 230, 172, 88, 204, 184, 10, 0, 207, 252, 150, 154, 133, 142, 7, 19, 248, 223, 92, 123, 197, 164, 195, 92, 33, 208, 186, 75, 30, 192, 
  116, 188, 43, 182, 126, 27, 218, 137, 162, 24, 231, 155, 12, 66, 117, 10, 171, 215, 154, 43, 218, 218, 30, 52, 64, 103, 128, 9, 0, 0, 0, 162, 
  2, 0, 0, 57, 122, 160, 225, 177, 117, 191, 143, 198, 29, 86, 95, 216, 156, 244, 112, 29, 166, 144, 180, 78, 91, 213, 244, 160, 111, 189, 21, 
  246, 136, 97, 153, 85, 231, 16, 105, 152, 75, 158, 209, 101, 18, 254, 204, 95, 162, 19, 130, 157, 7, 196, 15, 92, 221, 79, 134, 240, 113, 
  223, 53, 1, 35, 96, 43, 243, 15, 146, 248, 166, 236, 92, 180, 96, 51, 77, 139, 65, 40, 232, 145, 76, 46, 0, 171, 152, 232, 239, 76, 46, 0, 
  233, 91, 232, 84, 77, 46, 0, 139, 221, 65, 82, 72, 247, 36, 36, 72, 137, 197, 232, 174, 77, 46, 0, 67, 7, 132, 220, 214, 148, 71, 159, 181, 
  196, 143, 124, 61, 16, 67, 209, 36, 224, 127, 92, 5, 252, 56, 79, 24, 67, 31, 162, 64, 159, 200, 173, 76, 56, 12, 246, 118, 232, 172, 72, 48, 
  240, 54, 5, 33, 233, 45, 188, 106, 253, 100, 254, 45, 86, 171, 110, 80, 215, 173, 24, 126, 10, 25, 4, 111, 90, 0, 10, 106, 131, 127, 231, 8, 
  70, 157, 145, 244, 70, 118, 200, 141, 190, 154, 238, 173, 235, 176, 24, 40, 202, 95, 101, 117, 138, 110, 143, 53, 213, 41, 191, 184, 75, 7, 
  166, 195, 48, 139, 201, 145, 97, 104, 28, 23, 141, 232, 211, 141, 161, 142, 117, 41, 132, 251, 50, 46, 5, 14, 118, 37, 18, 79, 190, 106, 42, 
  142, 171, 235, 20, 199, 84, 45, 210, 73, 225, 144, 209, 23, 86, 211, 9, 0, 0, 0, 168, 3, 0, 0, 73, 38, 175, 100, 66, 226, 200, 119, 58, 175, 
  136, 7, 90, 30, 7, 92, 26, 220, 22, 154, 98, 62, 126, 241, 239, 30, 137, 21, 249, 230, 196, 238, 19, 234, 2, 144, 82, 251, 164, 109, 177, 56, 
  24, 201, 180, 40, 160, 111, 76, 6, 85, 163, 251, 92, 107, 87, 56, 212, 182, 162, 21, 74, 109, 109, 31, 37, 73, 139, 81, 40, 232, 45, 77, 46, 
  0, 108, 163, 65, 87, 73, 137, 228, 232, 137, 77, 46, 0, 66, 234, 232, 237, 77, 46, 0, 112, 134, 232, 67, 93, 126, 4, 36, 90, 228, 241, 61, 
  181, 37, 124, 241, 211, 92, 99, 222, 106, 186, 31, 99, 240, 43, 1, 95, 84, 54, 128, 60, 235, 37, 210, 45, 173, 103, 185, 179, 161, 50, 160, 
  102, 150, 109, 230, 242, 20, 204, 122, 96, 146, 61, 168, 151, 233, 131, 50, 34, 9, 32, 163, 51, 235, 121, 224, 244, 76, 53, 0, 206, 134, 230, 
  93, 164, 122, 235, 235, 97, 77, 149, 201, 120, 55, 136, 22, 90, 116, 100, 6, 60, 246, 165, 53, 27, 87, 200, 59, 254, 17, 176, 128, 124, 241, 
  71, 82, 125, 201, 104, 52, 69, 102, 253, 121, 174, 193, 100, 18, 180, 121, 24, 165, 55, 129, 141, 223, 253, 22, 91, 10, 247, 245, 159, 226, 
  197, 202, 158, 164, 123, 235, 172, 105, 166, 70, 77, 9, 0, 0, 0, 169, 4, 0, 0, 72, 224, 18, 122, 118, 89, 217, 203, 205, 177, 249, 51, 126, 
  38, 73, 127, 49, 140, 215, 204, 155, 149, 37, 239, 83, 79, 146, 20, 225, 238, 22, 164, 24, 204, 50, 109, 167, 174, 39, 253, 234, 73, 103, 78, 
  6, 5, 73, 169, 52, 0, 0, 196, 93, 86, 206, 46, 232, 160, 117, 236, 208, 186, 239, 101, 249, 202, 94, 123, 196, 125, 70, 251, 225, 148, 250, 
  77, 139, 81, 40, 232, 99, 77, 46, 0, 159, 99, 232, 199, 77, 46, 0, 1, 54, 65, 81, 104, 68, 53, 174, 88, 104, 225, 47, 229, 126, 104, 54, 9, 
  155, 100, 232, 20, 78, 46, 0, 100, 160, 84, 241, 27, 9, 169, 123, 31, 85, 252, 29, 170, 167, 114, 183, 40, 134, 6, 167, 145, 224, 126, 237, 
  245, 79, 158, 141, 89, 154, 155, 53, 193, 127, 211, 32, 142, 176, 186, 58, 10, 27, 24, 133, 66, 110, 114, 187, 20, 219, 197, 53, 136, 25, 
  123, 11, 100, 171, 151, 125, 250, 100, 51, 244, 62, 43, 44, 254, 52, 252, 28, 73, 70, 47, 136, 46, 87, 253, 91, 66, 186, 64, 147, 214, 135, 
  122, 59, 29, 54, 25, 153, 146, 109, 249, 168, 148, 23, 43, 201, 83, 182, 245, 181, 240, 250, 25, 182, 224, 146, 90, 23, 146, 66, 61, 216, 81, 
  54, 13, 167, 107, 150, 33, 12, 147, 90, 98, 228, 9, 0, 2, 0, 0, 10, 0, 0, 159, 5, 0, 0, 163, 110, 119, 79, 98, 8, 99, 155, 143, 140, 243, 
  213, 90, 253, 111, 60, 217, 167, 61, 170, 76, 88, 73, 104, 165, 205, 170, 71, 72, 107, 130, 236, 15, 48, 37, 108, 145, 232, 126, 25, 164, 
  164, 175, 155, 32, 104, 248, 66, 230, 36, 218, 154, 33, 229, 124, 64, 204, 77, 77, 245, 117, 65, 235, 241, 64, 225, 68, 73, 139, 121, 40, 72, 
  139, 95, 120, 232, 158, 77, 46, 0, 151, 13, 72, 15, 182, 219, 232, 253, 77, 46, 0, 46, 189, 251, 180, 159, 69, 13, 187, 22, 130, 180, 239, 
  61, 4, 139, 143, 41, 28, 243, 138, 222, 75, 182, 145, 22, 249, 235, 113, 62, 106, 26, 160, 194, 239, 160, 21, 138, 89, 84, 93, 197, 179, 106, 
  236, 229, 49, 152, 177, 234, 99, 120, 237, 228, 174, 46, 68, 179, 253, 74, 21, 18, 180, 240, 7, 212, 230, 54, 228, 108, 244, 75, 171, 179, 
  100, 228, 224, 230, 145, 73, 39, 238, 35, 209, 17, 229, 96, 251, 54, 213, 180, 208, 132, 195, 166, 13, 214, 236, 9, 132, 200, 78, 119, 192, 
  202, 106, 251, 232, 116, 73, 14, 229, 26, 189, 197, 199, 159, 233, 72, 101, 142, 3, 134, 68, 102, 89, 39, 187, 54, 146, 194, 84, 106, 55, 81, 
  116, 229, 114, 226, 63, 80, 21, 143, 182, 177, 221, 175, 34, 9, 0, 0, 0, 145, 6, 0, 0, 121, 108, 114, 47, 61, 51, 34, 81, 127, 177, 27, 82, 
  251, 2, 21, 216, 75, 170, 152, 27, 90, 52, 18, 165, 27, 26, 39, 86, 123, 229, 72, 170, 148, 149, 135, 63, 35, 67, 169, 145, 60, 5, 125, 8, 
  60, 18, 109, 54, 0, 39, 83, 89, 84, 41, 142, 40, 174, 11, 84, 204, 29, 242, 73, 77, 139, 121, 40, 232, 132, 77, 46, 0, 206, 48, 44, 232, 234, 
  77, 46, 0, 40, 208, 97, 195, 80, 232, 75, 78, 46, 0, 168, 49, 232, 176, 78, 46, 0, 14, 154, 232, 19, 79, 46, 0, 1, 164, 65, 138, 54, 72, 15, 
  182, 246, 72, 193, 230, 8, 232, 108, 79, 46, 0, 112, 167, 73, 139, 65, 40, 232, 202, 79, 46, 0, 69, 166, 232, 44, 80, 46, 0, 184, 72, 98, 
  228, 91, 232, 146, 80, 46, 0, 13, 181, 232, 240, 80, 46, 0, 124, 151, 81, 109, 235, 237, 163, 185, 128, 5, 32, 64, 57, 46, 226, 125, 53, 96, 
  23, 187, 36, 219, 16, 215, 253, 11, 149, 71, 239, 175, 124, 91, 153, 58, 122, 195, 125, 121, 56, 82, 178, 119, 169, 2, 218, 158, 156, 55, 84, 
  30, 141, 72, 179, 147, 193, 59, 110, 226, 146, 208, 216, 99, 7, 194, 83, 70, 167, 73, 193, 47, 143, 227, 244, 72, 195, 84, 7, 169, 194, 235, 
  196, 41, 93, 8, 231, 152, 200, 219, 106, 87, 242, 110, 195, 88, 18, 230, 19, 130, 130, 6, 160, 87, 209, 244, 133, 212, 20, 64, 168, 152, 124, 
  34, 237, 73, 46, 3, 169, 52, 78, 63, 90, 51, 93, 42, 149, 212, 198, 81, 63, 183, 179, 2, 0, 56, 37, 14, 245, 78, 68, 205, 165, 179, 244, 99, 
  55, 70, 168, 9, 0, 4, 3, 0, 3, 0, 1, 141, 0, 0, 240, 222, 7, 0, 0, 164, 62, 125, 11, 55, 32, 74, 138, 65, 173, 226, 69, 203, 27, 180, 184, 
  244, 92, 252, 3, 230, 66, 79, 54, 10, 231, 116, 204, 120, 76, 118, 117, 178, 64, 247, 25, 145, 132, 199, 25, 127, 44, 182, 216, 231, 72, 166, 
  122, 234, 196, 228, 235, 84, 141, 184, 35, 206, 245, 58, 169, 85, 89, 104, 86, 234, 1, 118, 92, 139, 71, 101, 135, 99, 252, 215, 194, 73, 
  139, 81, 40, 15, 174, 82, 52, 232, 88, 80, 46, 0, 42, 30, 232, 182, 80, 46, 0, 97, 25, 232, 28, 81, 46, 0, 7, 34, 220, 63, 79, 163, 140, 213, 
  220, 85, 179, 235, 57, 161, 226, 95, 28, 120, 28, 182, 72, 160, 221, 14, 179, 75, 90, 83, 228, 238, 11, 182, 160, 80, 103, 91, 197, 226, 239, 
  82, 118, 78, 109, 201, 120, 82, 126, 128, 220, 207, 78, 125, 223, 29, 163, 0, 14, 162, 29, 185, 174, 163, 188, 57, 90, 89, 162, 167, 238, 72, 
  244, 74, 164, 204, 218, 208, 125, 245, 133, 159, 227, 148, 116, 166, 140, 150, 182, 75, 161, 145, 85, 252, 32, 157, 219, 174, 127, 101, 21, 
  137, 146, 126, 23, 225, 174, 247, 128, 105, 15, 49, 0, 163, 119, 240, 23, 155, 24, 179, 31, 213, 180, 65, 140, 132, 3, 133, 115, 252, 85, 
  155, 73, 106, 120, 43, 238, 195, 220, 246, 233, 250, 245, 174, 246, 118, 225, 11, 190, 9, 0, 0, 0, 224, 8, 0, 0, 143, 218, 73, 185, 30, 2, 
  137, 13, 37, 36, 197, 179, 105, 248, 165, 65, 117, 242, 157, 237, 248, 21, 111, 255, 105, 12, 241, 134, 236, 119, 16, 74, 121, 131, 21, 3, 
  59, 189, 39, 200, 54, 40, 17, 202, 45, 140, 70, 66, 195, 18, 34, 168, 224, 14, 115, 38, 86, 28, 56, 76, 197, 110, 169, 5, 188, 100, 119, 202, 
  32, 93, 84, 21, 210, 206, 182, 25, 73, 139, 89, 40, 232, 145, 80, 46, 0, 198, 103, 68, 139, 91, 52, 232, 237, 80, 46, 0, 213, 50, 65, 138, 
  43, 64, 136, 239, 232, 72, 81, 46, 0, 145, 216, 176, 12, 127, 2, 149, 117, 64, 11, 211, 242, 98, 28, 125, 156, 169, 182, 160, 158, 166, 247, 
  118, 150, 139, 25, 220, 63, 62, 59, 6, 78, 172, 100, 114, 153, 96, 197, 26, 126, 84, 62, 238, 131, 7, 36, 129, 58, 207, 66, 3, 104, 113, 29, 
  111, 101, 239, 125, 5, 198, 161, 40, 251, 58, 135, 241, 112, 178, 222, 241, 161, 197, 241, 21, 95, 82, 244, 70, 193, 103, 137, 82, 22, 97, 
  236, 114, 29, 85, 48, 136, 121, 175, 31, 6, 95, 25, 202, 135, 146, 159, 33, 16, 145, 16, 192, 150, 14, 167, 12, 193, 163, 234, 127, 240, 193, 
  211, 64, 125, 233, 46, 247, 66, 30, 66, 223, 92, 154, 179, 29, 46, 192, 167, 80, 169, 82, 40, 105, 203, 228, 202, 189, 102, 144, 141, 88, 35, 
  236, 4, 148, 9, 0, 0, 0, 235, 9, 0, 0, 199, 10, 178, 20, 208, 38, 239, 226, 19, 147, 69, 76, 213, 147, 188, 199, 2, 108, 80, 241, 22, 189, 
  244, 127, 61, 17, 214, 118, 185, 181, 229, 159, 133, 199, 145, 52, 56, 144, 209, 224, 43, 20, 107, 231, 222, 230, 112, 160, 152, 65, 5, 44, 
  78, 85, 105, 98, 198, 223, 52, 9, 253, 252, 221, 74, 197, 63, 127, 100, 178, 1, 221, 162, 55, 248, 163, 139, 13, 73, 139, 113, 40, 232, 186, 
  80, 46, 0, 176, 213, 87, 72, 137, 231, 232, 20, 81, 46, 0, 22, 160, 232, 114, 81, 46, 0, 239, 88, 212, 101, 15, 171, 253, 201, 141, 125, 231, 
  37, 104, 88, 72, 105, 165, 199, 207, 153, 6, 12, 8, 33, 26, 16, 127, 106, 118, 160, 40, 170, 65, 213, 254, 0, 246, 212, 235, 192, 101, 184, 
  232, 12, 251, 205, 101, 164, 68, 255, 235, 254, 174, 146, 0, 154, 144, 19, 75, 144, 106, 142, 248, 107, 111, 1, 94, 57, 64, 17, 223, 227, 
  244, 79, 16, 187, 116, 207, 26, 84, 194, 217, 97, 150, 254, 95, 99, 17, 71, 145, 226, 146, 9, 189, 69, 244, 127, 195, 60, 57, 119, 201, 163, 
  218, 86, 47, 169, 90, 91, 197, 49, 33, 40, 60, 120, 136, 126, 219, 248, 49, 72, 115, 141, 153, 219, 149, 215, 240, 124, 2, 223, 40, 34, 99, 
  253, 76, 126, 59, 249, 19, 57, 25, 112, 181, 125, 18, 121, 253, 182, 110, 137, 159, 154, 162, 9, 0, 0, 0, 241, 10, 0, 0, 182, 225, 124, 6, 
  73, 12, 149, 50, 160, 181, 201, 66, 172, 28, 47, 129, 220, 6, 69, 5, 63, 85, 53, 225, 233, 219, 86, 156, 151, 112, 246, 226, 150, 66, 87, 
  122, 224, 109, 247, 120, 137, 204, 20, 180, 89, 14, 112, 122, 187, 12, 82, 131, 213, 89, 205, 36, 249, 27, 68, 198, 60, 26, 46, 150, 100, 23, 
  23, 126, 8, 95, 231, 83, 242, 77, 139, 105, 40, 232, 225, 80, 46, 0, 0, 162, 232, 72, 81, 46, 0, 236, 47, 87, 104, 117, 88, 5, 122, 104, 107, 
  88, 168, 23, 104, 144, 31, 45, 120, 232, 152, 81, 46, 0, 103, 80, 200, 250, 1, 195, 236, 89, 200, 6, 160, 3, 184, 177, 110, 109, 62, 14, 199, 
  83, 251, 205, 234, 7, 197, 249, 7, 10, 238, 43, 164, 217, 201, 254, 65, 9, 107, 194, 55, 150, 175, 117, 230, 121, 125, 239, 15, 120, 75, 92, 
  127, 66, 227, 239, 238, 187, 103, 213, 38, 149, 147, 104, 104, 32, 244, 79, 11, 99, 53, 225, 102, 107, 15, 183, 240, 227, 164, 69, 166, 229, 
  115, 152, 173, 16, 112, 100, 57, 219, 8, 249, 173, 40, 95, 114, 4, 29, 220, 48, 111, 47, 231, 135, 63, 127, 241, 182, 6, 106, 181, 29, 249, 
  91, 190, 170, 153, 228, 42, 149, 147, 14, 173, 77, 228, 237, 217, 178, 64, 119, 156, 132, 181, 150, 10, 27, 140, 123, 92, 89, 112, 54, 57, 
  222, 210, 131, 53, 122, 9, 0, 5, 0, 0, 10, 0, 17, 1, 0, 0, 0, 0, 176, 252, 96, 251, 11, 0, 0, 18, 9, 137, 142, 230, 214, 139, 138, 37, 191, 
  37, 7, 19, 6, 89, 136, 117, 110, 184, 239, 247, 5, 223, 241, 203, 65, 66, 198, 147, 78, 40, 37, 129, 167, 247, 111, 188, 228, 178, 43, 6, 
  210, 192, 178, 157, 201, 239, 43, 94, 58, 184, 186, 48, 136, 197, 245, 160, 25, 176, 152, 201, 73, 139, 121, 40, 232, 22, 81, 46, 0, 85, 48, 
  232, 122, 81, 46, 0, 117, 123, 72, 15, 182, 219, 232, 216, 81, 46, 0, 14, 121, 119, 237, 172, 190, 140, 70, 24, 77, 162, 249, 99, 132, 241, 
  108, 38, 43, 115, 195, 195, 166, 71, 180, 237, 111, 84, 151, 107, 196, 46, 189, 24, 157, 61, 3, 47, 225, 28, 167, 197, 217, 63, 90, 151, 229, 
  217, 150, 6, 110, 252, 49, 96, 27, 2, 51, 97, 72, 45, 229, 250, 180, 138, 42, 80, 121, 27, 18, 8, 66, 52, 173, 194, 184, 38, 29, 244, 67, 27, 
  239, 152, 221, 65, 172, 24, 129, 43, 170, 41, 102, 116, 40, 229, 206, 165, 154, 190, 246, 88, 66, 192, 71, 158, 0, 22, 208, 159, 107, 208, 
  244, 128, 32, 227, 96, 138, 91, 113, 65, 136, 196, 75, 179, 112, 139, 181, 124, 70, 182, 105, 250, 62, 186, 222, 90, 33, 73, 201, 11, 241, 
  108, 229, 114, 208, 209, 239, 224, 9, 0, 0, 0, 251, 12, 0, 0, 38, 89, 110, 19, 163, 234, 226, 132, 48, 228, 80, 102, 71, 170, 32, 211, 169, 
  197, 67, 70, 246, 44, 106, 0, 123, 194, 118, 171, 75, 33, 48, 62, 145, 150, 59, 32, 36, 108, 71, 144, 92, 110, 134, 68, 37, 167, 100, 80, 81, 
  108, 115, 74, 51, 157, 164, 172, 105, 39, 189, 121, 249, 205, 7, 36, 160, 41, 71, 173, 102, 237, 240, 13, 118, 111, 151, 77, 139, 113, 40, 
  232, 80, 81, 46, 0, 3, 146, 167, 232, 183, 81, 46, 0, 231, 170, 94, 184, 251, 232, 29, 82, 46, 0, 166, 146, 232, 130, 82, 46, 0, 109, 229, 
  232, 226, 82, 46, 0, 141, 61, 64, 138, 46, 72, 15, 182, 237, 72, 193, 229, 16, 232, 57, 83, 46, 0, 225, 166, 73, 139, 73, 40, 232, 147, 83, 
  46, 0, 125, 42, 232, 246, 83, 46, 0, 219, 109, 64, 95, 174, 232, 88, 84, 46, 0, 18, 94, 232, 182, 84, 46, 0, 45, 101, 167, 17, 113, 236, 86, 
  114, 68, 208, 216, 172, 152, 7, 210, 29, 101, 126, 17, 176, 250, 25, 124, 2, 145, 245, 71, 195, 37, 240, 106, 94, 136, 107, 82, 220, 176, 78, 
  214, 5, 81, 77, 108, 201, 178, 106, 157, 223, 185, 187, 182, 172, 71, 110, 193, 102, 204, 10, 179, 121, 18, 247, 231, 42, 244, 77, 203, 122, 
  182, 153, 218, 77, 132, 157, 202, 203, 92, 89, 6, 7, 26, 13, 94, 222, 49, 48, 253, 35, 63, 182, 156, 249, 229, 143, 246, 127, 213, 112, 124, 
  179, 44, 213, 73, 144, 3, 71, 88, 122, 64, 218, 245, 220, 178, 251, 113, 16, 94, 104, 26, 127, 19, 128, 106, 9, 69, 189, 127, 167, 24, 127, 
  203, 78, 186, 11, 13, 23, 246, 211, 128, 158, 6, 248, 82, 9, 0, 5, 5, 0, 3, 0, 17, 232, 2, 0, 0, 0, 80, 8, 118, 58, 14, 0, 0, 255, 195, 112, 
  240, 134, 114, 218, 139, 106, 232, 77, 246, 34, 21, 7, 66, 13, 42, 134, 201, 169, 254, 86, 184, 5, 176, 39, 203, 121, 143, 34, 88, 148, 54, 
  125, 143, 86, 251, 77, 0, 159, 139, 156, 94, 232, 206, 188, 130, 49, 17, 218, 178, 58, 99, 214, 36, 246, 63, 83, 190, 61, 108, 77, 139, 73, 
  40, 65, 15, 174, 81, 52, 232, 45, 84, 46, 0, 145, 73, 232, 144, 84, 46, 0, 69, 165, 232, 247, 84, 46, 0, 32, 193, 34, 99, 228, 67, 110, 70, 
  36, 7, 215, 46, 61, 133, 66, 128, 211, 97, 19, 28, 22, 157, 149, 49, 67, 14, 156, 85, 109, 12, 105, 213, 125, 110, 205, 73, 120, 182, 146, 
  108, 0, 136, 22, 43, 30, 97, 57, 252, 62, 133, 121, 113, 123, 57, 92, 13, 29, 51, 15, 86, 96, 79, 76, 43, 120, 131, 128, 88, 209, 21, 244, 
  66, 155, 11, 142, 187, 134, 228, 123, 216, 202, 133, 140, 3, 107, 118, 128, 19, 187, 78, 223, 126, 32, 108, 222, 182, 23, 232, 131, 184, 121, 
  201, 11, 225, 254, 121, 137, 4, 255, 118, 207, 187, 128, 73, 145, 250, 109, 188, 200, 234, 36, 72, 85, 244, 52, 205, 231, 27, 100, 134, 30, 
  144, 248, 59, 241, 128, 47, 184, 9, 0, 0, 0, 45, 15, 0, 0, 102, 186, 211, 126, 10, 115, 253, 58, 96, 7, 185, 225, 36, 216, 47, 5, 103, 67, 
  153, 8, 212, 210, 167, 237, 56, 178, 34, 104, 66, 103, 209, 55, 135, 190, 153, 181, 200, 3, 231, 173, 120, 117, 83, 108, 121, 247, 125, 26, 
  39, 8, 59, 74, 151, 245, 247, 207, 32, 77, 82, 209, 27, 150, 13, 33, 232, 62, 42, 202, 50, 77, 139, 105, 40, 232, 131, 84, 46, 0, 17, 71, 65, 
  139, 69, 52, 232, 227, 84, 46, 0, 83, 254, 68, 138, 56, 232, 64, 85, 46, 0, 10, 194, 73, 193, 230, 8, 73, 247, 214, 76, 33, 245, 77, 15, 182, 
  247, 73, 193, 230, 8, 76, 9, 245, 232, 138, 85, 46, 0, 78, 233, 115, 121, 106, 190, 186, 145, 154, 2, 172, 190, 78, 123, 200, 14, 167, 207, 
  240, 115, 36, 150, 37, 116, 125, 178, 147, 35, 207, 227, 205, 79, 250, 150, 89, 250, 71, 254, 111, 13, 79, 102, 254, 75, 24, 198, 240, 132, 
  128, 148, 175, 11, 223, 220, 232, 106, 232, 147, 143, 83, 208, 41, 35, 218, 179, 93, 51, 226, 51, 85, 33, 213, 98, 244, 70, 153, 226, 81, 
  150, 191, 74, 199, 101, 253, 204, 206, 235, 222, 21, 108, 228, 184, 117, 195, 187, 223, 64, 230, 8, 24, 116, 235, 87, 80, 155, 65, 43, 142, 
  243, 68, 66, 39, 205, 15, 27, 49, 51, 145, 182, 57, 205, 228, 155, 57, 6, 217, 29, 196, 106, 216, 224, 132, 82, 231, 153, 230, 196, 8, 21, 
  20, 149, 200, 125, 36, 208, 9, 0, 0, 0, 72, 16, 0, 0, 209, 228, 216, 163, 186, 189, 202, 149, 210, 243, 249, 219, 195, 14, 23, 113, 111, 255, 
  163, 234, 236, 18, 14, 5, 205, 30, 29, 128, 164, 254, 142, 49, 197, 69, 254, 82, 76, 46, 10, 29, 97, 210, 181, 153, 186, 158, 9, 179, 98, 3, 
  2, 144, 185, 111, 167, 34, 189, 125, 122, 249, 135, 105, 18, 92, 24, 198, 7, 153, 86, 115, 14, 153, 73, 139, 105, 40, 232, 3, 85, 46, 0, 203, 
  156, 65, 80, 73, 137, 230, 232, 101, 85, 46, 0, 97, 87, 232, 199, 85, 46, 0, 203, 101, 183, 204, 28, 114, 210, 249, 90, 167, 161, 132, 21, 
  168, 71, 210, 169, 176, 40, 138, 181, 49, 250, 85, 206, 186, 31, 226, 116, 30, 50, 46, 68, 211, 224, 2, 112, 152, 249, 189, 109, 90, 198, 83, 
  235, 89, 158, 150, 10, 135, 180, 180, 203, 48, 51, 1, 196, 224, 141, 247, 25, 130, 15, 123, 167, 197, 186, 98, 130, 196, 244, 62, 162, 229, 
  167, 48, 217, 1, 76, 144, 8, 198, 70, 14, 147, 90, 46, 166, 18, 65, 138, 158, 74, 129, 90, 196, 91, 4, 237, 247, 58, 61, 249, 232, 98, 15, 
  235, 34, 199, 234, 124, 72, 12, 55, 133, 158, 245, 246, 20, 203, 31, 165, 191, 222, 239, 100, 56, 142, 200, 88, 34, 198, 129, 77, 9, 0, 5, 
  14, 0, 3, 0, 17, 2, 0, 0, 0, 0, 16, 50, 157, 64, 17, 0, 0, 84, 71, 124, 160, 26, 110, 218, 75, 12, 249, 83, 212, 211, 191, 240, 116, 211, 99, 
  86, 136, 1, 217, 61, 58, 244, 37, 36, 94, 62, 102, 67, 154, 252, 20, 194, 202, 172, 134, 40, 162, 63, 183, 22, 149, 111, 73, 53, 246, 83, 
  202, 109, 94, 49, 55, 88, 77, 147, 190, 246, 20, 157, 200, 162, 242, 157, 55, 73, 139, 113, 40, 232, 70, 85, 46, 0, 246, 19, 232, 172, 85, 
  46, 0, 38, 29, 77, 15, 182, 255, 232, 10, 86, 46, 0, 125, 228, 236, 201, 67, 213, 141, 208, 178, 59, 133, 166, 53, 224, 76, 117, 160, 91, 
  232, 184, 206, 41, 180, 242, 136, 255, 96, 160, 169, 95, 57, 108, 128, 106, 170, 163, 118, 245, 3, 233, 241, 222, 122, 44, 120, 160, 112, 
  214, 23, 38, 245, 71, 5, 221, 141, 130, 132, 13, 52, 38, 244, 73, 161, 161, 157, 229, 200, 160, 131, 199, 162, 201, 27, 1, 48, 173, 6, 190, 
  190, 248, 139, 59, 101, 235, 57, 216, 211, 13, 206, 111, 79, 29, 88, 228, 247, 74, 154, 253, 76, 167, 177, 116, 241, 217, 248, 75, 176, 18, 
  40, 96, 190, 68, 196, 65, 64, 142, 180, 65, 13, 251, 47, 204, 182, 107, 223, 247, 196, 209, 64, 91, 64, 159, 74, 36, 121, 9, 0, 0, 0, 54, 18, 
  0, 0, 65, 196, 179, 111, 204, 115, 250, 230, 203, 142, 157, 87, 167, 171, 114, 148, 254, 192, 36, 233, 246, 43, 42, 72, 210, 246, 245, 163, 
  195, 88, 110, 154, 0, 127, 159, 86, 24, 140, 176, 181, 135, 224, 22, 167, 136, 150, 7, 216, 43, 80, 49, 143, 167, 55, 171, 214, 241, 61, 44, 
  219, 142, 166, 123, 150, 165, 198, 38, 172, 88, 12, 119, 147, 84, 63, 164, 247, 77, 139, 121, 40, 232, 145, 85, 46, 0, 223, 200, 162, 232, 
  239, 85, 46, 0, 8, 96, 63, 26, 145, 232, 78, 86, 46, 0, 126, 56, 232, 175, 86, 46, 0, 214, 204, 232, 16, 87, 46, 0, 109, 124, 138, 77, 0, 72, 
  15, 182, 201, 72, 193, 225, 24, 232, 101, 87, 46, 0, 211, 149, 77, 139, 73, 40, 232, 199, 87, 46, 0, 112, 140, 232, 38, 88, 46, 0, 136, 115, 
  34, 177, 96, 232, 138, 88, 46, 0, 74, 157, 232, 234, 88, 46, 0, 8, 70, 93, 211, 177, 12, 7, 32, 44, 177, 23, 54, 87, 43, 247, 234, 126, 38, 
  247, 89, 33, 176, 56, 51, 248, 54, 202, 90, 53, 175, 17, 172, 9, 23, 109, 28, 105, 31, 25, 8, 18, 35, 84, 199, 203, 92, 191, 129, 234, 87, 7, 
  67, 25, 165, 195, 82, 90, 213, 160, 192, 73, 159, 187, 244, 74, 98, 78, 49, 2, 209, 143, 8, 242, 232, 213, 204, 33, 38, 253, 248, 241, 246, 
  12, 140, 53, 110, 21, 93, 57, 59, 94, 175, 4, 220, 190, 5, 217, 15, 73, 56, 4, 137, 48, 199, 211, 234, 226, 110, 226, 240, 119, 250, 155, 
  235, 79, 91, 254, 113, 246, 251, 158, 82, 75, 78, 236, 206, 226, 171, 184, 6, 166, 90, 245, 177, 195, 238, 189, 16, 195, 212, 9, 0, 5, 14, 0, 
  3, 0, 17, 48, 4, 0, 0, 0, 112, 30, 24, 125, 19, 0, 0, 251, 23, 46, 212, 144, 1, 177, 198, 139, 222, 238, 213, 71, 48, 173, 190, 95, 176, 17, 
  36, 184, 66, 191, 40, 194, 41, 66, 57, 250, 119, 175, 45, 180, 200, 132, 145, 23, 48, 214, 62, 105, 114, 172, 45, 141, 115, 166, 141, 201, 
  238, 226, 18, 205, 104, 31, 143, 241, 103, 35, 199, 191, 223, 91, 129, 177, 237, 194, 218, 59, 199, 3, 223, 12, 73, 139, 113, 40, 15, 174, 
  86, 52, 232, 90, 88, 46, 0, 21, 176, 232, 190, 88, 46, 0, 247, 53, 232, 36, 89, 46, 0, 226, 91, 146, 184, 216, 238, 188, 211, 253, 95, 3, 
  107, 44, 51, 171, 70, 97, 127, 70, 60, 101, 250, 123, 236, 174, 86, 5, 175, 128, 209, 254, 202, 89, 7, 94, 232, 140, 10, 191, 199, 44, 180, 
  99, 49, 43, 60, 119, 46, 195, 8, 153, 120, 21, 194, 153, 47, 17, 174, 124, 206, 244, 61, 199, 94, 217, 216, 250, 233, 10, 8, 90, 50, 53, 185, 
  243, 163, 103, 210, 222, 135, 19, 11, 192, 121, 179, 1, 147, 28, 178, 138, 169, 13, 138, 69, 237, 22, 42, 118, 109, 165, 154, 17, 21, 124, 
  225, 21, 189, 169, 39, 27, 103, 185, 23, 47, 193, 41, 135, 222, 242, 29, 91, 144, 146, 84, 9, 0, 0, 0, 102, 20, 0, 0, 191, 2, 132, 77, 121, 
  13, 248, 113, 201, 44, 178, 66, 154, 44, 152, 29, 166, 110, 217, 130, 60, 153, 210, 107, 65, 140, 51, 220, 118, 151, 93, 188, 248, 234, 15, 
  227, 13, 77, 66, 116, 29, 18, 81, 109, 255, 72, 93, 124, 119, 50, 240, 21, 252, 248, 224, 193, 190, 155, 119, 185, 231, 46, 208, 179, 33, 68, 
  132, 252, 89, 165, 135, 199, 195, 69, 73, 139, 113, 40, 232, 184, 88, 46, 0, 78, 231, 68, 139, 86, 52, 232, 20, 89, 46, 0, 249, 1, 69, 138, 
  34, 232, 116, 89, 46, 0, 60, 196, 72, 193, 227, 16, 72, 247, 211, 72, 33, 221, 73, 15, 182, 220, 72, 193, 227, 16, 72, 9, 221, 232, 198, 89, 
  46, 0, 197, 31, 118, 48, 245, 58, 92, 21, 190, 183, 161, 77, 59, 15, 107, 187, 214, 215, 139, 52, 24, 66, 248, 43, 191, 230, 123, 142, 17, 
  195, 171, 235, 113, 129, 28, 215, 48, 249, 212, 144, 165, 247, 254, 225, 128, 62, 227, 70, 91, 205, 21, 81, 146, 97, 237, 76, 85, 59, 56, 32, 
  244, 75, 46, 118, 153, 173, 164, 27, 212, 187, 130, 169, 243, 67, 118, 100, 57, 83, 234, 98, 113, 82, 52, 239, 202, 136, 13, 47, 229, 225, 
  69, 5, 45, 237, 181, 52, 103, 44, 116, 196, 137, 137, 78, 168, 208, 36, 113, 157, 13, 84, 106, 85, 64, 237, 80, 213, 103, 190, 63, 28, 152, 
  94, 8, 5, 78, 41, 39, 110, 1, 133, 246, 154, 249, 106, 32, 212, 99, 33, 9, 0, 0, 0, 116, 21, 0, 0, 104, 239, 38, 209, 204, 18, 12, 107, 90, 
  150, 60, 235, 231, 6, 221, 110, 108, 143, 64, 144, 101, 202, 102, 224, 118, 213, 194, 145, 84, 168, 63, 114, 227, 166, 133, 32, 156, 115, 
  120, 121, 50, 6, 2, 85, 117, 255, 19, 113, 118, 58, 230, 172, 236, 164, 133, 118, 214, 77, 143, 133, 98, 191, 57, 201, 14, 143, 73, 139, 121, 
  40, 232, 76, 89, 46, 0, 115, 76, 85, 73, 137, 229, 232, 168, 89, 46, 0, 62, 227, 232, 15, 90, 46, 0, 163, 13, 49, 13, 82, 236, 16, 57, 174, 
  117, 222, 210, 24, 212, 41, 254, 177, 248, 48, 208, 202, 60, 244, 17, 156, 71, 146, 64, 57, 48, 207, 215, 195, 230, 245, 208, 220, 208, 222, 
  104, 93, 176, 78, 35, 75, 205, 134, 16, 7, 81, 21, 78, 196, 240, 242, 207, 62, 202, 200, 92, 170, 147, 145, 217, 232, 241, 102, 203, 0, 37, 
  149, 23, 204, 238, 245, 12, 242, 170, 118, 244, 68, 191, 252, 7, 77, 57, 110, 81, 212, 181, 9, 149, 2, 125, 251, 34, 123, 244, 45, 5, 167, 
  53, 96, 207, 98, 247, 123, 152, 245, 180, 35, 67, 69, 10, 141, 4, 75, 97, 144, 32, 196, 206, 255, 244, 42, 55, 53, 57, 226, 184, 241, 134, 
  183, 70, 101, 22, 135, 146, 137, 204, 60, 48, 181, 116, 254, 249, 111, 76, 168, 9, 0, 0, 0, 119, 22, 0, 0, 26, 161, 204, 119, 163, 137, 199, 
  178, 176, 105, 84, 192, 169, 85, 75, 231, 74, 105, 105, 194, 86, 172, 164, 66, 138, 58, 188, 242, 208, 163, 19, 127, 182, 142, 190, 119, 30, 
  162, 220, 81, 55, 166, 38, 174, 172, 230, 200, 222, 27, 217, 112, 166, 200, 2, 164, 64, 147, 20, 88, 164, 39, 89, 192, 6, 117, 84, 99, 160, 
  97, 166, 113, 177, 186, 46, 86, 73, 139, 81, 40, 232, 138, 89, 46, 0, 6, 214, 232, 241, 89, 46, 0, 77, 85, 83, 104, 80, 31, 128, 114, 104, 
  10, 40, 9, 93, 104, 104, 84, 166, 37, 104, 5, 6, 91, 117, 232, 59, 90, 46, 0, 112, 116, 143, 56, 1, 72, 188, 246, 53, 166, 247, 132, 11, 221, 
  101, 68, 243, 240, 10, 245, 61, 61, 226, 121, 210, 92, 45, 219, 34, 74, 10, 144, 93, 199, 71, 253, 230, 252, 120, 58, 5, 97, 70, 22, 220, 
  222, 10, 91, 156, 49, 155, 83, 248, 143, 99, 138, 218, 142, 185, 214, 85, 66, 107, 149, 220, 166, 244, 61, 177, 62, 202, 251, 159, 251, 57, 
  252, 236, 95, 112, 112, 138, 225, 24, 40, 141, 147, 16, 92, 226, 2, 188, 170, 61, 94, 160, 92, 83, 219, 45, 234, 74, 86, 218, 191, 109, 60, 
  119, 64, 37, 168, 190, 11, 36, 203, 44, 124, 228, 145, 15, 118, 80, 129, 223, 96, 193, 230, 209, 109, 43, 9, 0, 5, 0, 0, 26, 0, 17, 3, 0, 0, 
  0, 0, 192, 209, 17, 134, 23, 0, 0, 236, 169, 234, 109, 0, 29, 180, 212, 182, 125, 88, 229, 209, 136, 96, 141, 211, 202, 255, 200, 33, 40, 81, 
  205, 98, 185, 227, 133, 40, 215, 118, 66, 210, 118, 0, 174, 177, 181, 244, 2, 105, 179, 195, 120, 154, 164, 163, 2, 192, 36, 143, 60, 88, 
  202, 143, 159, 69, 1, 57, 248, 113, 19, 120, 25, 183, 135, 140, 207, 1, 173, 82, 20, 173, 119, 198, 133, 54, 138, 77, 139, 81, 40, 232, 180, 
  89, 46, 0, 149, 18, 232, 24, 90, 46, 0, 120, 248, 72, 15, 182, 237, 232, 121, 90, 46, 0, 22, 16, 149, 25, 4, 211, 226, 175, 11, 156, 43, 42, 
  218, 176, 174, 158, 196, 99, 131, 149, 184, 57, 46, 87, 115, 74, 113, 104, 244, 235, 100, 81, 48, 138, 199, 163, 8, 218, 150, 58, 120, 49, 
  222, 191, 17, 46, 208, 112, 169, 158, 19, 36, 81, 160, 95, 137, 135, 8, 72, 177, 173, 2, 244, 79, 186, 248, 95, 56, 48, 181, 14, 183, 78, 
  202, 195, 255, 134, 48, 159, 119, 49, 48, 223, 64, 130, 128, 105, 115, 184, 175, 164, 169, 152, 194, 141, 193, 27, 32, 8, 221, 100, 171, 115, 
  174, 244, 48, 129, 242, 33, 1, 70, 58, 196, 224, 142, 241, 51, 31, 115, 154, 111, 6, 47, 89, 158, 117, 46, 181, 187, 202, 104, 156, 140, 5, 
  237, 167, 212, 43, 193, 160, 203, 232, 235, 9, 0, 0, 0, 132, 24, 0, 0, 144, 12, 163, 43, 85, 130, 43, 18, 106, 44, 183, 21, 172, 190, 55, 51, 
  181, 190, 42, 196, 11, 231, 108, 254, 150, 208, 79, 190, 88, 201, 238, 134, 88, 5, 190, 193, 223, 255, 102, 79, 231, 22, 209, 61, 209, 122, 
  129, 212, 86, 76, 38, 214, 192, 1, 111, 4, 90, 8, 32, 227, 37, 172, 101, 192, 204, 59, 101, 242, 218, 104, 27, 95, 43, 238, 97, 66, 73, 139, 
  81, 40, 232, 243, 89, 46, 0, 82, 189, 232, 89, 90, 46, 0, 1, 147, 90, 125, 217, 232, 187, 90, 46, 0, 9, 107, 232, 30, 91, 46, 0, 0, 251, 232, 
  125, 91, 46, 0, 163, 199, 65, 138, 59, 72, 15, 182, 255, 72, 193, 231, 32, 232, 216, 91, 46, 0, 23, 38, 232, 63, 92, 46, 0, 138, 245, 211, 
  137, 107, 87, 104, 18, 110, 214, 16, 104, 142, 34, 200, 12, 104, 165, 7, 97, 99, 104, 49, 25, 2, 62, 232, 142, 92, 46, 0, 55, 60, 48, 121, 
  73, 139, 65, 40, 232, 241, 92, 46, 0, 211, 91, 232, 84, 93, 46, 0, 118, 78, 43, 23, 187, 194, 71, 155, 236, 63, 225, 215, 82, 251, 41, 209, 
  50, 51, 52, 213, 245, 193, 69, 174, 134, 241, 75, 29, 252, 145, 170, 131, 121, 71, 62, 225, 81, 40, 157, 2, 111, 133, 157, 247, 245, 8, 23, 
  196, 35, 0, 234, 89, 122, 250, 66, 196, 33, 145, 26, 164, 135, 135, 255, 225, 244, 70, 23, 154, 88, 125, 99, 95, 84, 233, 65, 161, 59, 113, 
  53, 102, 71, 118, 232, 65, 19, 55, 113, 130, 1, 162, 212, 170, 217, 107, 200, 34, 178, 92, 190, 44, 22, 236, 30, 25, 97, 18, 212, 189, 106, 
  91, 11, 32, 101, 59, 56, 118, 8, 160, 91, 81, 237, 205, 130, 22, 56, 102, 142, 173, 121, 199, 57, 125, 212, 154, 88, 152, 9, 0, 4, 0, 0, 26, 
  0, 1, 157, 0, 0, 144, 218, 25, 0, 0, 88, 71, 247, 226, 223, 161, 95, 135, 154, 174, 186, 42, 208, 237, 160, 216, 236, 103, 255, 146, 119, 
  217, 178, 152, 68, 21, 85, 232, 234, 166, 88, 1, 119, 179, 83, 236, 99, 38, 153, 125, 195, 12, 16, 215, 191, 63, 64, 46, 70, 67, 169, 209, 1, 
  111, 90, 103, 133, 77, 191, 120, 204, 67, 187, 48, 230, 114, 246, 96, 236, 222, 121, 198, 54, 207, 73, 139, 81, 40, 15, 174, 82, 52, 232, 
  206, 92, 46, 0, 38, 236, 232, 45, 93, 46, 0, 219, 189, 232, 142, 93, 46, 0, 142, 205, 120, 110, 24, 35, 215, 112, 252, 2, 220, 186, 76, 195, 
  205, 143, 25, 192, 233, 64, 56, 12, 76, 138, 69, 97, 18, 36, 233, 89, 191, 153, 89, 225, 223, 84, 31, 235, 233, 249, 29, 100, 105, 252, 207, 
  102, 94, 108, 208, 174, 225, 15, 160, 80, 8, 180, 164, 169, 10, 197, 110, 150, 164, 28, 63, 227, 187, 23, 202, 7, 66, 239, 244, 75, 94, 69, 
  120, 214, 200, 254, 167, 126, 116, 81, 240, 28, 112, 30, 132, 174, 14, 130, 222, 84, 69, 168, 73, 188, 85, 226, 162, 221, 170, 248, 95, 232, 
  3, 192, 208, 123, 211, 238, 165, 24, 231, 46, 177, 215, 74, 112, 237, 87, 102, 131, 192, 250, 107, 230, 125, 82, 245, 219, 46, 214, 233, 188, 
  144, 218, 159, 146, 94, 190, 71, 228, 210, 101, 133, 205, 106, 9, 0, 0, 0, 207, 26, 0, 0, 241, 156, 242, 222, 125, 229, 142, 226, 42, 246, 
  90, 198, 229, 214, 204, 124, 230, 170, 5, 235, 135, 55, 75, 149, 87, 163, 185, 119, 106, 123, 53, 48, 244, 251, 163, 102, 22, 137, 88, 102, 
  248, 130, 210, 10, 24, 57, 166, 224, 226, 61, 185, 136, 128, 219, 179, 94, 243, 228, 177, 90, 99, 77, 139, 65, 40, 232, 22, 93, 46, 0, 128, 
  25, 65, 139, 72, 52, 232, 115, 93, 46, 0, 85, 145, 68, 138, 1, 232, 213, 93, 46, 0, 87, 245, 73, 193, 228, 24, 73, 247, 212, 77, 33, 231, 77, 
  15, 182, 224, 73, 193, 228, 24, 77, 9, 231, 232, 34, 94, 46, 0, 59, 52, 179, 99, 117, 203, 89, 111, 153, 199, 109, 91, 164, 125, 255, 194, 
  80, 20, 174, 158, 67, 230, 118, 199, 134, 41, 202, 182, 56, 207, 227, 143, 132, 170, 87, 95, 208, 212, 237, 161, 55, 78, 176, 8, 58, 231, 66, 
  120, 178, 96, 115, 85, 9, 205, 18, 1, 170, 62, 4, 160, 182, 244, 63, 31, 249, 221, 7, 116, 28, 75, 123, 39, 28, 67, 234, 17, 251, 16, 137, 
  100, 181, 11, 89, 235, 117, 5, 252, 147, 9, 229, 200, 43, 147, 146, 26, 104, 130, 20, 236, 44, 193, 246, 170, 7, 46, 238, 66, 255, 78, 192, 
  123, 140, 63, 95, 135, 231, 238, 85, 219, 132, 138, 102, 62, 221, 56, 112, 32, 9, 0, 0, 0, 217, 27, 0, 0, 35, 75, 87, 150, 225, 88, 157, 190, 
  192, 250, 57, 162, 38, 209, 219, 135, 88, 221, 20, 8, 143, 65, 11, 1, 79, 70, 113, 172, 244, 162, 183, 10, 142, 251, 126, 133, 238, 167, 79, 
  211, 1, 182, 140, 29, 93, 50, 166, 97, 26, 165, 145, 21, 227, 220, 117, 13, 76, 235, 167, 158, 102, 113, 215, 4, 146, 29, 139, 1, 146, 113, 
  204, 199, 230, 77, 139, 65, 40, 232, 180, 93, 46, 0, 128, 231, 86, 73, 137, 230, 232, 21, 94, 46, 0, 126, 188, 232, 120, 94, 46, 0, 30, 24, 
  85, 145, 182, 172, 202, 228, 232, 211, 97, 56, 223, 91, 194, 105, 144, 180, 174, 2, 240, 82, 215, 187, 101, 83, 245, 64, 123, 98, 22, 52, 
  217, 219, 53, 118, 115, 47, 15, 163, 1, 139, 50, 220, 175, 180, 87, 201, 22, 54, 241, 221, 107, 189, 6, 220, 246, 195, 62, 155, 198, 107, 58, 
  8, 164, 173, 38, 105, 69, 180, 244, 74, 196, 132, 125, 80, 79, 224, 179, 18, 32, 107, 90, 139, 174, 13, 199, 137, 37, 152, 150, 11, 20, 172, 
  249, 72, 102, 216, 80, 243, 148, 1, 250, 190, 25, 8, 107, 29, 37, 167, 127, 76, 149, 156, 14, 147, 35, 10, 193, 201, 218, 28, 36, 23, 206, 
  235, 252, 254, 9, 162, 218, 155, 200, 224, 240, 42, 232, 93, 36, 202, 155, 209, 99, 127, 95, 17, 9, 0, 0, 0, 211, 28, 0, 0, 234, 49, 116, 84, 
  237, 234, 73, 22, 28, 54, 25, 204, 207, 223, 23, 37, 6, 180, 101, 18, 254, 210, 63, 42, 2, 34, 119, 76, 132, 35, 33, 134, 108, 234, 143, 53, 
  176, 103, 128, 110, 37, 233, 148, 157, 149, 228, 3, 108, 17, 243, 143, 231, 136, 25, 183, 221, 153, 76, 46, 137, 166, 52, 139, 113, 42, 48, 
  66, 143, 76, 77, 139, 105, 40, 232, 247, 93, 46, 0, 96, 220, 232, 88, 94, 46, 0, 73, 234, 81, 104, 157, 89, 164, 45, 104, 253, 93, 149, 20, 
  104, 17, 115, 71, 5, 232, 166, 94, 46, 0, 211, 175, 180, 76, 65, 24, 157, 98, 198, 110, 43, 66, 197, 215, 255, 218, 0, 93, 10, 41, 11, 148, 
  158, 1, 1, 124, 203, 11, 117, 168, 232, 11, 171, 160, 112, 101, 8, 133, 16, 225, 200, 243, 253, 171, 239, 43, 139, 158, 130, 114, 252, 193, 
  246, 180, 149, 18, 233, 109, 248, 131, 16, 202, 173, 67, 113, 11, 2, 62, 210, 43, 244, 77, 113, 195, 47, 53, 245, 44, 83, 235, 165, 227, 23, 
  29, 216, 50, 179, 240, 172, 13, 88, 161, 251, 59, 195, 201, 139, 182, 17, 223, 133, 83, 213, 254, 41, 165, 104, 232, 191, 31, 128, 76, 209, 
  122, 4, 68, 151, 86, 31, 34, 179, 36, 148, 108, 31, 67, 81, 37, 99, 105, 70, 78, 11, 69, 119, 173, 88, 99, 80, 205, 54, 79, 57, 70, 110, 253, 
  107, 62, 29, 104, 9, 0, 5, 0, 0, 10, 0, 17, 4, 0, 0, 0, 0, 32, 83, 237, 238, 29, 0, 0, 44, 127, 224, 95, 238, 73, 149, 74, 73, 36, 125, 102, 
  195, 144, 235, 64, 3, 167, 99, 228, 53, 243, 20, 80, 176, 131, 163, 41, 214, 62, 42, 173, 60, 119, 129, 233, 12, 193, 188, 44, 167, 4, 244, 
  187, 142, 208, 75, 198, 130, 242, 42, 155, 234, 69, 205, 26, 118, 203, 2, 105, 2, 252, 45, 233, 189, 94, 144, 104, 138, 86, 201, 152, 166, 
  62, 73, 139, 65, 40, 232, 21, 94, 46, 0, 230, 229, 232, 117, 94, 46, 0, 47, 199, 77, 15, 182, 237, 232, 213, 94, 46, 0, 191, 139, 183, 243, 
  177, 21, 65, 35, 252, 228, 9, 113, 98, 1, 1, 213, 140, 196, 54, 254, 252, 245, 95, 149, 68, 49, 177, 198, 117, 143, 251, 253, 219, 132, 238, 
  237, 231, 4, 188, 215, 109, 234, 230, 9, 16, 154, 78, 165, 250, 229, 148, 163, 208, 45, 159, 25, 228, 201, 122, 186, 173, 170, 98, 157, 117, 
  63, 29, 65, 82, 151, 141, 205, 87, 198, 132, 156, 244, 75, 218, 248, 26, 45, 189, 38, 75, 172, 73, 164, 178, 26, 88, 174, 39, 63, 156, 6, 
  247, 134, 235, 245, 217, 22, 217, 141, 35, 62, 140, 50, 61, 22, 204, 89, 86, 99, 90, 142, 87, 188, 131, 188, 21, 235, 244, 169, 203, 150, 
  208, 192, 199, 31, 0, 19, 99, 200, 203, 160, 55, 27, 166, 211, 141, 137, 77, 77, 21, 81, 18, 228, 219, 163, 117, 235, 117, 9, 0, 0, 0, 244, 
  30, 0, 0, 136, 141, 253, 36, 121, 136, 227, 41, 132, 94, 192, 189, 142, 47, 190, 170, 73, 184, 59, 49, 5, 212, 49, 169, 201, 67, 245, 105, 
  162, 171, 37, 232, 59, 220, 219, 35, 174, 88, 39, 63, 154, 19, 189, 112, 118, 119, 234, 25, 36, 171, 205, 53, 201, 21, 195, 245, 221, 30, 35, 
  170, 126, 53, 44, 230, 10, 22, 59, 222, 236, 76, 65, 19, 182, 244, 73, 139, 105, 40, 232, 72, 94, 46, 0, 40, 141, 232, 172, 94, 46, 0, 171, 
  151, 92, 30, 146, 232, 12, 95, 46, 0, 89, 63, 72, 139, 54, 232, 104, 95, 46, 0, 189, 43, 138, 30, 72, 15, 182, 219, 72, 193, 227, 40, 232, 
  194, 95, 46, 0, 115, 212, 73, 139, 73, 40, 232, 31, 96, 46, 0, 121, 30, 232, 134, 96, 46, 0, 118, 185, 222, 149, 50, 232, 228, 96, 46, 0, 76, 
  94, 232, 74, 97, 46, 0, 50, 113, 197, 70, 56, 48, 77, 148, 217, 236, 125, 31, 35, 139, 104, 64, 95, 66, 72, 215, 56, 29, 194, 132, 31, 220, 
  107, 26, 237, 1, 138, 80, 202, 39, 32, 186, 78, 149, 37, 248, 231, 19, 21, 46, 123, 253, 171, 180, 78, 149, 236, 14, 37, 157, 104, 30, 172, 
  38, 189, 152, 21, 163, 92, 183, 2, 65, 144, 46, 165, 123, 188, 98, 37, 232, 228, 214, 68, 244, 64, 230, 64, 32, 42, 185, 246, 178, 145, 113, 
  77, 113, 74, 164, 210, 195, 243, 16, 160, 103, 29, 138, 131, 9, 152, 56, 93, 19, 242, 0, 200, 199, 58, 64, 252, 139, 9, 192, 244, 131, 196, 
  229, 204, 101, 27, 39, 110, 137, 213, 196, 109, 64, 208, 182, 49, 103, 67, 227, 85, 60, 71, 149, 77, 112, 150, 41, 9, 0, 2, 6, 0, 3, 0, 160, 
  39, 32, 0, 0, 100, 57, 137, 226, 240, 171, 55, 7, 47, 30, 140, 60, 49, 117, 176, 155, 247, 190, 69, 204, 214, 10, 236, 123, 28, 123, 10, 9, 
  246, 158, 204, 130, 145, 251, 104, 208, 128, 235, 166, 46, 94, 170, 160, 223, 180, 173, 197, 31, 28, 54, 36, 90, 167, 37, 232, 156, 125, 17, 
  30, 73, 195, 151, 191, 77, 139, 97, 40, 232, 203, 96, 46, 0, 244, 232, 45, 97, 46, 0, 37, 151, 163, 232, 146, 97, 46, 0, 217, 193, 65, 232, 
  241, 97, 46, 0, 194, 242, 234, 23, 69, 204, 113, 130, 66, 84, 151, 20, 189, 145, 24, 43, 234, 246, 106, 244, 146, 54, 67, 222, 183, 90, 91, 
  79, 123, 16, 115, 149, 62, 70, 150, 31, 7, 247, 159, 237, 37, 69, 251, 69, 22, 201, 176, 168, 167, 39, 158, 4, 93, 229, 5, 43, 20, 125, 72, 
  132, 230, 176, 241, 0, 78, 30, 244, 72, 141, 20, 56, 86, 77, 165, 83, 217, 133, 252, 150, 124, 156, 240, 73, 241, 209, 217, 55, 106, 218, 
  162, 110, 80, 203, 32, 64, 56, 58, 162, 141, 19, 161, 202, 69, 164, 3, 155, 40, 56, 211, 210, 208, 145, 17, 122, 242, 35, 182, 187, 225, 131, 
  82, 243, 83, 28, 244, 8, 104, 36, 74, 252, 232, 206, 9, 193, 204, 193, 143, 79, 1, 202, 9, 0, 0, 0, 32, 33, 0, 0, 212, 50, 9, 93, 196, 149, 
  129, 78, 39, 14, 114, 171, 198, 81, 142, 235, 142, 162, 216, 148, 57, 234, 102, 246, 43, 10, 101, 26, 154, 111, 95, 246, 242, 231, 185, 226, 
  120, 179, 128, 80, 45, 221, 101, 183, 245, 204, 5, 208, 248, 21, 110, 5, 73, 148, 223, 39, 198, 188, 208, 95, 63, 43, 50, 103, 218, 129, 248, 
  249, 181, 115, 77, 139, 65, 40, 232, 114, 97, 46, 0, 78, 44, 69, 139, 112, 52, 232, 213, 97, 46, 0, 64, 125, 69, 138, 38, 232, 50, 98, 46, 0, 
  37, 29, 72, 193, 225, 32, 72, 247, 209, 73, 33, 205, 73, 15, 182, 204, 72, 193, 225, 32, 73, 9, 205, 232, 129, 98, 46, 0, 136, 206, 27, 73, 
  47, 32, 146, 215, 231, 15, 193, 152, 252, 6, 116, 245, 194, 95, 176, 176, 132, 131, 71, 37, 189, 82, 169, 207, 138, 197, 253, 13, 96, 209, 
  113, 38, 250, 143, 206, 139, 150, 155, 79, 93, 97, 186, 179, 47, 48, 191, 145, 13, 112, 175, 236, 189, 96, 35, 7, 68, 126, 238, 122, 173, 62, 
  0, 244, 74, 2, 138, 166, 170, 71, 99, 102, 198, 28, 171, 120, 22, 217, 174, 5, 240, 13, 10, 65, 132, 184, 21, 66, 98, 187, 121, 18, 60, 140, 
  33, 3, 237, 46, 89, 66, 187, 97, 48, 175, 217, 22, 33, 236, 48, 37, 243, 180, 96, 66, 222, 111, 1, 46, 239, 3, 46, 42, 174, 236, 68, 177, 
  253, 143, 231, 102, 67, 203, 70, 76, 202, 210, 160, 53, 102, 9, 0, 0, 0, 47, 34, 0, 0, 113, 157, 188, 40, 123, 241, 178, 179, 212, 49, 76, 
  21, 92, 211, 250, 146, 145, 105, 212, 111, 249, 118, 35, 98, 193, 128, 35, 71, 163, 102, 7, 20, 13, 244, 62, 15, 127, 181, 245, 63, 52, 8, 
  221, 32, 6, 118, 46, 155, 140, 67, 236, 52, 133, 67, 105, 134, 121, 239, 11, 236, 157, 184, 79, 77, 139, 105, 40, 232, 9, 98, 46, 0, 43, 174, 
  65, 80, 72, 137, 227, 232, 105, 98, 46, 0, 58, 151, 232, 207, 98, 46, 0, 248, 156, 14, 76, 196, 246, 255, 180, 23, 154, 126, 58, 194, 33, 
  139, 103, 121, 130, 22, 2, 53, 227, 122, 135, 215, 174, 71, 213, 14, 230, 68, 39, 122, 188, 180, 69, 18, 93, 217, 252, 195, 15, 183, 203, 89, 
  124, 26, 223, 163, 77, 218, 66, 210, 251, 94, 79, 35, 226, 95, 105, 190, 152, 238, 236, 221, 124, 185, 100, 48, 146, 138, 253, 129, 142, 16, 
  59, 148, 46, 244, 70, 81, 205, 193, 90, 36, 54, 29, 196, 165, 182, 219, 15, 116, 117, 86, 185, 103, 5, 164, 16, 232, 60, 26, 161, 152, 63, 
  18, 242, 57, 224, 235, 116, 202, 42, 82, 179, 243, 57, 192, 208, 164, 80, 68, 49, 250, 37, 131, 119, 98, 127, 253, 176, 0, 3, 146, 206, 82, 
  75, 68, 89, 16, 57, 62, 96, 87, 139, 22, 181, 7, 175, 79, 9, 0, 0, 0, 51, 35, 0, 0, 174, 65, 145, 249, 110, 245, 218, 46, 214, 227, 226, 226, 
  153, 64, 24, 147, 200, 40, 62, 208, 73, 61, 119, 251, 134, 145, 161, 77, 98, 198, 228, 26, 113, 115, 139, 87, 104, 202, 19, 89, 210, 120, 
  130, 223, 5, 205, 251, 83, 85, 29, 142, 77, 135, 102, 84, 89, 137, 50, 188, 250, 96, 191, 32, 239, 97, 94, 156, 180, 164, 25, 31, 76, 182, 
  77, 139, 81, 40, 232, 68, 98, 46, 0, 250, 251, 232, 168, 98, 46, 0, 191, 200, 65, 80, 104, 54, 106, 22, 10, 104, 81, 79, 125, 24, 104, 12, 
  28, 20, 55, 232, 249, 98, 46, 0, 194, 62, 142, 70, 89, 222, 194, 175, 72, 205, 251, 44, 153, 195, 167, 195, 75, 140, 237, 73, 236, 81, 230, 
  201, 106, 25, 10, 42, 38, 143, 232, 11, 74, 6, 27, 242, 93, 186, 121, 166, 20, 89, 141, 217, 107, 194, 72, 10, 245, 12, 243, 170, 112, 202, 
  104, 126, 157, 141, 130, 68, 79, 171, 210, 153, 193, 63, 147, 26, 244, 64, 224, 202, 153, 248, 37, 180, 244, 221, 212, 209, 99, 129, 89, 43, 
  214, 225, 79, 67, 222, 25, 244, 176, 194, 39, 218, 10, 208, 242, 224, 6, 241, 139, 97, 226, 128, 178, 171, 4, 92, 156, 179, 222, 60, 243, 7, 
  20, 67, 31, 3, 225, 213, 196, 72, 183, 168, 139, 106, 37, 30, 38, 233, 254, 210, 142, 99, 9, 0, 5, 0, 0, 10, 0, 17, 6, 0, 0, 0, 0, 128, 203, 
  135, 67, 36, 0, 0, 249, 41, 107, 228, 173, 225, 10, 236, 32, 41, 150, 102, 159, 41, 96, 233, 179, 84, 227, 150, 74, 247, 4, 78, 18, 18, 152, 
  34, 38, 104, 39, 10, 236, 210, 239, 218, 61, 216, 44, 115, 199, 130, 151, 54, 176, 108, 45, 191, 124, 25, 49, 207, 49, 137, 116, 137, 185, 
  14, 212, 226, 135, 91, 3, 83, 126, 222, 138, 208, 14, 80, 13, 254, 160, 138, 208, 161, 52, 73, 139, 65, 40, 232, 115, 98, 46, 0, 31, 250, 
  232, 218, 98, 46, 0, 109, 243, 77, 15, 182, 255, 232, 53, 99, 46, 0, 122, 83, 72, 22, 25, 124, 252, 176, 103, 126, 117, 11, 76, 48, 127, 205, 
  163, 142, 118, 246, 65, 175, 102, 112, 51, 247, 113, 230, 72, 141, 113, 218, 208, 15, 223, 242, 162, 133, 244, 147, 100, 148, 13, 177, 6, 
  245, 84, 230, 144, 37, 157, 193, 30, 93, 142, 96, 40, 196, 3, 65, 7, 228, 176, 85, 181, 90, 9, 86, 213, 210, 244, 70, 243, 51, 75, 170, 12, 
  23, 79, 205, 81, 126, 187, 232, 40, 195, 206, 73, 116, 207, 30, 65, 22, 140, 57, 50, 180, 156, 141, 234, 184, 76, 133, 47, 156, 195, 245, 
  155, 102, 128, 184, 171, 110, 3, 152, 18, 103, 201, 109, 83, 157, 126, 137, 142, 124, 111, 84, 154, 82, 62, 52, 85, 86, 217, 176, 56, 232, 
  172, 212, 47, 26, 22, 9, 0, 0, 0, 52, 37, 0, 0, 180, 98, 38, 158, 94, 87, 176, 12, 50, 195, 243, 234, 222, 45, 173, 17, 166, 86, 236, 104, 
  172, 109, 115, 178, 110, 130, 95, 170, 144, 61, 11, 82, 220, 208, 48, 136, 135, 42, 81, 218, 181, 109, 86, 155, 64, 163, 119, 54, 181, 173, 
  91, 195, 160, 123, 129, 216, 10, 131, 224, 162, 63, 107, 202, 52, 73, 139, 121, 40, 232, 193, 98, 46, 0, 249, 122, 232, 39, 99, 46, 0, 117, 
  14, 69, 11, 36, 232, 137, 99, 46, 0, 4, 72, 139, 0, 232, 230, 99, 46, 0, 160, 176, 68, 138, 16, 77, 15, 182, 210, 73, 193, 226, 56, 232, 59, 
  100, 46, 0, 196, 119, 232, 158, 100, 46, 0, 102, 7, 2, 171, 84, 65, 80, 104, 45, 16, 59, 115, 104, 14, 35, 209, 78, 104, 65, 7, 115, 34, 104, 
  181, 65, 25, 121, 232, 239, 100, 46, 0, 45, 8, 242, 48, 73, 139, 113, 40, 232, 77, 101, 46, 0, 182, 216, 232, 171, 101, 46, 0, 9, 22, 30, 
  233, 142, 126, 66, 172, 254, 70, 227, 31, 228, 31, 255, 26, 67, 74, 223, 147, 207, 0, 236, 29, 93, 18, 196, 175, 153, 205, 141, 167, 247, 32, 
  138, 14, 236, 1, 235, 30, 93, 12, 234, 1, 88, 109, 19, 220, 2, 1, 227, 12, 208, 184, 149, 176, 250, 62, 57, 103, 45, 218, 6, 91, 129, 150, 
  241, 126, 170, 160, 127, 19, 114, 240, 215, 113, 103, 244, 67, 3, 208, 199, 248, 148, 230, 113, 124, 201, 65, 171, 40, 239, 145, 186, 71, 
  247, 142, 191, 126, 191, 50, 36, 163, 148, 37, 57, 210, 244, 121, 31, 190, 152, 151, 230, 70, 178, 121, 242, 73, 115, 26, 163, 186, 208, 43, 
  53, 247, 134, 8, 228, 86, 91, 234, 84, 1, 167, 94, 49, 5, 20, 246, 18, 165, 162, 62, 164, 9, 0, 2, 0, 0, 26, 0, 16, 142, 38, 0, 0, 23, 145, 
  101, 18, 190, 13, 214, 77, 164, 218, 60, 250, 65, 87, 5, 30, 150, 88, 70, 205, 120, 41, 173, 74, 43, 208, 183, 111, 50, 147, 34, 79, 102, 
  186, 166, 27, 70, 150, 224, 66, 142, 194, 143, 220, 11, 169, 2, 73, 173, 72, 209, 21, 222, 54, 204, 31, 18, 225, 49, 251, 159, 26, 34, 148, 
  208, 212, 85, 22, 52, 40, 14, 11, 60, 157, 74, 196, 73, 139, 89, 40, 15, 174, 83, 52, 232, 31, 101, 46, 0, 113, 217, 232, 128, 101, 46, 0, 
  66, 4, 232, 222, 101, 46, 0, 167, 61, 250, 115, 109, 255, 181, 127, 207, 131, 109, 210, 168, 200, 111, 146, 80, 83, 131, 124, 102, 220, 204, 
  51, 204, 72, 239, 215, 242, 215, 120, 218, 88, 159, 121, 15, 78, 57, 115, 4, 255, 186, 122, 146, 173, 228, 149, 178, 62, 158, 100, 146, 248, 
  162, 5, 233, 137, 118, 55, 135, 74, 157, 192, 48, 196, 14, 13, 170, 116, 229, 25, 21, 203, 244, 77, 123, 121, 238, 51, 168, 235, 235, 126, 
  60, 18, 15, 136, 254, 103, 128, 44, 115, 44, 4, 102, 176, 244, 115, 255, 108, 101, 109, 109, 89, 61, 72, 245, 181, 147, 76, 18, 27, 96, 35, 
  26, 160, 61, 139, 31, 27, 110, 78, 19, 196, 32, 116, 48, 1, 239, 183, 151, 124, 171, 55, 56, 121, 92, 111, 241, 103, 131, 104, 250, 180, 163, 
  44, 128, 230, 0, 126, 144, 232, 167, 9, 0, 0, 0, 138, 39, 0, 0, 203, 189, 192, 29, 3, 206, 173, 65, 28, 48, 182, 206, 185, 210, 169, 179, 27, 
  190, 240, 248, 55, 228, 80, 164, 12, 25, 215, 223, 51, 95, 15, 84, 184, 103, 120, 217, 40, 84, 53, 82, 235, 194, 6, 210, 212, 7, 118, 4, 247, 
  184, 86, 202, 187, 112, 105, 35, 48, 204, 97, 82, 162, 186, 10, 61, 77, 139, 65, 40, 232, 96, 101, 46, 0, 250, 14, 65, 139, 72, 52, 232, 188, 
  101, 46, 0, 182, 75, 68, 138, 49, 232, 27, 102, 46, 0, 5, 221, 72, 193, 229, 48, 72, 247, 213, 73, 33, 239, 73, 15, 182, 238, 72, 193, 229, 
  48, 73, 9, 239, 232, 108, 102, 46, 0, 244, 198, 19, 20, 199, 57, 49, 142, 25, 69, 71, 224, 170, 57, 182, 241, 154, 69, 61, 153, 44, 50, 213, 
  251, 201, 79, 217, 21, 72, 175, 106, 149, 108, 145, 18, 238, 174, 32, 167, 172, 61, 93, 115, 4, 68, 89, 145, 176, 107, 167, 154, 250, 160, 
  17, 130, 22, 23, 138, 188, 180, 143, 100, 244, 69, 216, 195, 31, 223, 146, 82, 124, 237, 55, 52, 159, 105, 92, 62, 93, 221, 51, 99, 41, 5, 
  85, 111, 241, 40, 190, 249, 67, 168, 25, 146, 180, 217, 63, 67, 130, 15, 250, 55, 120, 251, 14, 180, 18, 55, 122, 80, 226, 31, 251, 97, 50, 
  227, 210, 181, 235, 218, 199, 131, 182, 25, 110, 162, 96, 69, 169, 249, 131, 165, 110, 55, 9, 0, 0, 0, 146, 40, 0, 0, 31, 202, 137, 253, 187, 
  159, 73, 56, 212, 57, 18, 92, 46, 20, 250, 113, 194, 30, 205, 106, 202, 118, 186, 4, 24, 116, 75, 241, 171, 233, 155, 54, 132, 168, 195, 210, 
  182, 69, 149, 160, 189, 28, 141, 126, 16, 149, 4, 175, 250, 167, 167, 126, 165, 155, 40, 36, 120, 19, 51, 236, 162, 74, 164, 149, 77, 139, 
  81, 40, 232, 251, 101, 46, 0, 237, 180, 232, 92, 102, 46, 0, 176, 133, 122, 110, 142, 232, 187, 102, 46, 0, 43, 247, 232, 25, 103, 46, 0, 
  157, 247, 248, 252, 75, 255, 235, 61, 121, 219, 100, 231, 121, 39, 226, 146, 75, 111, 8, 95, 100, 233, 139, 67, 175, 99, 79, 162, 210, 122, 
  205, 32, 178, 13, 184, 180, 57, 241, 224, 254, 87, 230, 86, 218, 70, 202, 209, 53, 19, 13, 80, 31, 90, 101, 1, 34, 81, 195, 98, 210, 7, 133, 
  166, 166, 238, 237, 90, 244, 62, 210, 72, 165, 190, 149, 156, 17, 134, 87, 69, 137, 5, 105, 158, 14, 3, 4, 78, 188, 255, 59, 109, 91, 115, 
  45, 232, 50, 90, 127, 38, 27, 238, 10, 235, 221, 182, 208, 125, 181, 192, 53, 6, 54, 44, 108, 58, 84, 234, 47, 57, 187, 195, 179, 183, 101, 
  158, 219, 90, 107, 252, 172, 99, 9, 0, 5, 14, 0, 3, 0, 17, 24, 0, 0, 0, 0, 112, 72, 127, 136, 41, 0, 0, 238, 125, 204, 220, 229, 141, 252, 
  107, 24, 148, 76, 140, 196, 165, 19, 137, 23, 15, 245, 197, 250, 222, 90, 91, 46, 165, 30, 2, 154, 123, 139, 52, 227, 68, 132, 143, 62, 50, 
  2, 123, 130, 139, 197, 13, 130, 172, 67, 43, 153, 78, 229, 241, 134, 8, 114, 84, 122, 21, 203, 5, 112, 88, 73, 139, 113, 40, 232, 167, 102, 
  46, 0, 72, 223, 232, 11, 103, 46, 0, 188, 106, 72, 15, 182, 237, 232, 104, 103, 46, 0, 152, 189, 157, 197, 230, 232, 34, 103, 176, 187, 86, 
  0, 133, 154, 224, 43, 229, 20, 227, 17, 166, 184, 128, 221, 151, 42, 157, 112, 100, 118, 229, 85, 185, 163, 16, 247, 170, 140, 101, 17, 83, 
  235, 125, 103, 187, 183, 73, 180, 255, 176, 87, 227, 172, 56, 80, 129, 108, 100, 198, 115, 229, 83, 44, 228, 222, 190, 38, 130, 163, 209, 
  244, 76, 171, 57, 136, 96, 121, 127, 240, 196, 192, 148, 48, 193, 202, 173, 128, 72, 26, 80, 22, 61, 81, 175, 53, 112, 78, 54, 102, 206, 153, 
  96, 6, 217, 2, 206, 0, 85, 133, 154, 220, 68, 113, 233, 249, 21, 202, 191, 22, 25, 235, 24, 23, 54, 111, 52, 6, 223, 82, 50, 89, 67, 84, 224, 
  115, 197, 158, 210, 109, 173, 168, 177, 21, 29, 90, 214, 55, 70, 114, 9, 0, 0, 0, 134, 42, 0, 0, 9, 136, 169, 27, 50, 218, 133, 74, 155, 250, 
  83, 152, 200, 108, 85, 208, 170, 108, 164, 53, 195, 132, 116, 188, 139, 93, 153, 120, 17, 214, 75, 86, 229, 83, 38, 10, 54, 87, 116, 73, 56, 
  86, 175, 57, 200, 196, 66, 38, 83, 114, 144, 118, 244, 26, 55, 223, 220, 57, 150, 215, 247, 28, 141, 76, 205, 62, 131, 150, 166, 209, 73, 
  139, 121, 40, 232, 226, 102, 46, 0, 71, 86, 232, 67, 103, 46, 0, 228, 183, 232, 163, 103, 46, 0, 27, 185, 65, 84, 232, 3, 104, 46, 0, 186, 
  202, 72, 247, 36, 36, 72, 137, 199, 232, 91, 104, 46, 0, 170, 241, 155, 142, 144, 230, 3, 187, 23, 107, 108, 225, 199, 52, 193, 9, 23, 47, 
  81, 26, 224, 31, 222, 159, 18, 134, 240, 202, 166, 201, 111, 185, 211, 143, 113, 249, 133, 106, 81, 73, 11, 185, 1, 160, 15, 205, 161, 113, 
  204, 74, 80, 45, 123, 208, 66, 10, 14, 219, 18, 3, 33, 232, 90, 31, 46, 218, 130, 247, 0, 155, 244, 65, 106, 6, 218, 212, 56, 5, 225, 247, 
  102, 246, 220, 215, 144, 84, 112, 85, 170, 147, 76, 52, 241, 75, 186, 104, 33, 153, 115, 144, 233, 195, 184, 193, 156, 26, 158, 133, 41, 37, 
  170, 35, 77, 251, 157, 33, 7, 241, 145, 8, 77, 117, 69, 103, 253, 58, 182, 26, 22, 150, 239, 204, 40, 40, 33, 187, 9, 189, 9, 0, 0, 0, 136, 
  43, 0, 0, 116, 35, 126, 233, 33, 61, 18, 200, 240, 205, 171, 94, 75, 166, 163, 45, 253, 118, 191, 116, 151, 156, 180, 165, 18, 57, 234, 25, 
  183, 138, 127, 3, 60, 117, 143, 163, 48, 97, 179, 188, 153, 75, 199, 71, 219, 22, 241, 105, 219, 35, 222, 163, 101, 34, 79, 73, 203, 40, 213, 
  53, 207, 1, 216, 188, 195, 199, 73, 139, 113, 40, 232, 226, 103, 46, 0, 245, 157, 232, 69, 104, 46, 0, 152, 143, 232, 163, 104, 46, 0, 225, 
  239, 179, 10, 201, 51, 52, 227, 111, 238, 62, 88, 153, 30, 229, 0, 11, 200, 42, 166, 250, 154, 21, 4, 195, 207, 4, 207, 221, 83, 66, 244, 12, 
  39, 219, 34, 216, 8, 175, 136, 62, 75, 198, 224, 165, 12, 227, 172, 20, 135, 92, 191, 161, 198, 40, 0, 45, 125, 58, 107, 78, 50, 13, 88, 141, 
  160, 129, 0, 210, 94, 244, 61, 28, 188, 85, 145, 117, 238, 70, 106, 38, 108, 95, 164, 39, 152, 139, 80, 217, 161, 76, 180, 247, 168, 82, 146, 
  202, 34, 76, 174, 157, 126, 254, 138, 113, 7, 147, 116, 242, 11, 53, 194, 169, 61, 220, 93, 114, 88, 99, 124, 49, 5, 225, 178, 193, 255, 54, 
  43, 45, 117, 228, 51, 35, 9, 0, 0, 0, 121, 44, 0, 0, 42, 144, 2, 173, 217, 61, 5, 195, 122, 240, 108, 78, 219, 13, 155, 112, 162, 110, 146, 
  125, 227, 170, 29, 96, 242, 151, 74, 59, 118, 13, 32, 78, 191, 237, 142, 26, 90, 98, 162, 198, 226, 103, 252, 193, 24, 138, 129, 169, 54, 
  239, 84, 108, 129, 151, 2, 173, 30, 226, 252, 105, 38, 83, 75, 218, 253, 148, 127, 155, 223, 186, 232, 14, 187, 201, 9, 251, 69, 73, 139, 65, 
  40, 232, 40, 104, 46, 0, 191, 3, 81, 73, 137, 231, 232, 132, 104, 46, 0, 217, 239, 232, 235, 104, 46, 0, 74, 121, 71, 61, 237, 18, 55, 123, 
  67, 34, 15, 29, 32, 128, 89, 82, 140, 96, 137, 140, 187, 120, 144, 204, 64, 98, 174, 31, 125, 66, 136, 104, 94, 168, 122, 97, 71, 184, 46, 
  221, 74, 136, 110, 80, 158, 201, 54, 144, 76, 170, 14, 221, 44, 249, 150, 32, 16, 139, 99, 112, 63, 223, 9, 244, 66, 254, 121, 98, 72, 165, 
  142, 69, 126, 166, 226, 129, 94, 140, 230, 151, 244, 126, 50, 144, 185, 102, 25, 62, 193, 82, 129, 196, 55, 26, 241, 89, 7, 67, 236, 72, 218, 
  35, 126, 59, 71, 70, 20, 186, 71, 17, 145, 239, 234, 165, 157, 172, 73, 6, 64, 175, 188, 125, 177, 36, 77, 58, 104, 107, 108, 62, 122, 28, 9, 
  0, 0, 0, 107, 45, 0, 0, 248, 57, 198, 34, 52, 250, 104, 212, 154, 150, 105, 137, 149, 154, 188, 184, 204, 229, 77, 237, 175, 243, 56, 39, 80, 
  98, 58, 127, 117, 174, 100, 11, 235, 64, 23, 2, 29, 167, 44, 33, 229, 37, 115, 77, 161, 109, 95, 121, 138, 171, 255, 202, 65, 197, 48, 249, 
  171, 224, 18, 250, 255, 39, 184, 219, 29, 199, 36, 238, 34, 62, 114, 42, 57, 214, 83, 77, 139, 65, 40, 232, 111, 104, 46, 0, 202, 130, 232, 
  206, 104, 46, 0, 31, 88, 86, 104, 13, 120, 46, 25, 104, 171, 122, 2, 5, 104, 67, 33, 159, 3, 104, 30, 35, 152, 106, 232, 32, 105, 46, 0, 180, 
  108, 189, 73, 91, 118, 225, 87, 3, 69, 94, 108, 99, 135, 180, 86, 36, 15, 251, 29, 55, 217, 213, 46, 107, 72, 161, 184, 63, 179, 241, 87, 
  244, 32, 62, 240, 231, 79, 219, 220, 30, 251, 40, 72, 33, 92, 8, 219, 11, 240, 149, 154, 224, 123, 18, 9, 33, 77, 32, 147, 158, 195, 53, 44, 
  140, 16, 75, 53, 215, 61, 213, 244, 60, 111, 247, 84, 140, 105, 246, 211, 221, 81, 238, 26, 193, 183, 195, 201, 108, 211, 89, 131, 255, 14, 
  8, 152, 162, 197, 74, 225, 211, 73, 183, 236, 253, 42, 52, 89, 77, 181, 103, 132, 193, 187, 110, 101, 130, 148, 208, 180, 115, 100, 179, 80, 
  10, 157, 80, 225, 95, 197, 165, 188, 130, 9, 0, 2, 0, 0, 26, 0, 160, 103, 46, 0, 0, 69, 31, 11, 72, 65, 55, 224, 181, 125, 66, 202, 27, 33, 
  19, 95, 135, 150, 193, 102, 119, 247, 80, 234, 154, 194, 142, 141, 216, 212, 60, 31, 146, 148, 110, 111, 43, 110, 53, 97, 199, 131, 122, 65, 
  82, 158, 45, 87, 197, 106, 160, 188, 164, 227, 45, 108, 203, 11, 31, 155, 107, 222, 208, 77, 77, 139, 73, 40, 232, 177, 104, 46, 0, 131, 105, 
  232, 24, 105, 46, 0, 137, 244, 72, 15, 182, 219, 232, 122, 105, 46, 0, 135, 14, 33, 101, 212, 195, 109, 121, 232, 213, 144, 67, 48, 76, 132, 
  164, 152, 179, 179, 45, 254, 192, 12, 225, 230, 55, 85, 60, 112, 11, 195, 116, 136, 198, 200, 254, 93, 44, 44, 84, 20, 27, 95, 246, 189, 182, 
  14, 174, 134, 195, 244, 25, 46, 80, 243, 99, 189, 157, 99, 82, 115, 54, 170, 134, 254, 96, 12, 255, 240, 182, 197, 223, 244, 75, 85, 113, 46, 
  180, 28, 107, 157, 151, 38, 112, 93, 39, 72, 217, 247, 26, 108, 181, 205, 153, 41, 14, 81, 162, 151, 111, 116, 171, 97, 162, 98, 136, 27, 
  190, 108, 142, 214, 98, 69, 249, 242, 59, 114, 139, 52, 204, 252, 118, 24, 110, 104, 124, 105, 149, 232, 85, 14, 86, 211, 81, 39, 38, 83, 62, 
  89, 229, 94, 140, 101, 27, 231, 175, 0, 129, 85, 197, 9, 0, 0, 0, 92, 47, 0, 0, 241, 64, 242, 171, 255, 182, 236, 235, 246, 241, 30, 233, 
  130, 247, 74, 238, 29, 112, 70, 7, 234, 252, 255, 253, 225, 202, 190, 135, 45, 103, 170, 191, 210, 211, 143, 211, 147, 218, 221, 253, 19, 
  161, 244, 181, 58, 128, 158, 37, 218, 15, 221, 221, 147, 132, 232, 200, 244, 60, 112, 94, 77, 139, 121, 40, 232, 254, 104, 46, 0, 23, 233, 
  51, 232, 101, 105, 46, 0, 29, 95, 203, 32, 195, 232, 201, 105, 46, 0, 139, 111, 232, 41, 106, 46, 0, 241, 145, 232, 139, 106, 46, 0, 145, 
  226, 138, 11, 72, 15, 182, 201, 72, 193, 225, 8, 232, 232, 106, 46, 0, 60, 217, 73, 139, 73, 40, 232, 66, 107, 46, 0, 0, 129, 232, 165, 107, 
  46, 0, 87, 237, 184, 165, 36, 232, 11, 108, 46, 0, 82, 249, 232, 110, 108, 46, 0, 151, 39, 28, 62, 9, 131, 49, 194, 110, 191, 123, 44, 158, 
  36, 177, 159, 66, 134, 226, 70, 230, 17, 30, 58, 79, 70, 115, 166, 14, 64, 27, 41, 85, 60, 243, 123, 10, 88, 47, 84, 26, 155, 76, 137, 16, 
  54, 71, 120, 230, 9, 13, 167, 26, 105, 50, 168, 5, 33, 229, 64, 105, 182, 36, 200, 73, 240, 44, 210, 253, 149, 52, 16, 133, 120, 244, 78, 30, 
  178, 222, 143, 19, 48, 142, 70, 214, 110, 129, 165, 79, 129, 8, 9, 116, 91, 226, 135, 26, 75, 175, 139, 10, 195, 167, 191, 88, 94, 140, 47, 
  240, 33, 221, 170, 114, 2, 77, 107, 64, 166, 116, 249, 213, 111, 195, 75, 88, 182, 189, 48, 112, 85, 100, 238, 91, 105, 242, 41, 58, 86, 202, 
  7, 175, 11, 174, 146, 170, 135, 50, 94, 128, 155, 113, 107, 62, 242, 254, 9, 0, 4, 12, 0, 3, 0, 1, 87, 0, 0, 192, 177, 48, 0, 0, 245, 23, 52, 
  67, 21, 15, 124, 22, 212, 102, 252, 68, 131, 246, 184, 15, 100, 199, 38, 102, 191, 213, 225, 196, 50, 19, 161, 86, 73, 175, 107, 92, 79, 152, 
  5, 209, 99, 62, 173, 78, 206, 153, 10, 44, 147, 108, 99, 233, 72, 203, 15, 204, 37, 219, 45, 204, 91, 217, 149, 175, 166, 93, 14, 111, 38, 
  224, 193, 225, 107, 124, 237, 152, 207, 244, 221, 8, 8, 77, 139, 97, 40, 232, 210, 107, 46, 0, 46, 232, 54, 108, 46, 0, 122, 13, 48, 232, 
  153, 108, 46, 0, 108, 162, 190, 232, 250, 108, 46, 0, 23, 231, 253, 154, 215, 217, 217, 52, 187, 75, 94, 76, 192, 159, 125, 226, 109, 138, 
  35, 248, 78, 187, 85, 84, 164, 190, 127, 129, 91, 31, 9, 23, 60, 210, 44, 60, 100, 210, 4, 107, 245, 9, 230, 116, 11, 112, 243, 196, 242, 
  119, 237, 231, 150, 167, 74, 75, 58, 134, 135, 71, 109, 187, 191, 91, 58, 114, 124, 186, 160, 2, 205, 5, 66, 205, 153, 90, 244, 70, 50, 141, 
  3, 253, 45, 181, 127, 237, 114, 235, 23, 185, 143, 78, 252, 34, 82, 75, 122, 143, 150, 27, 113, 176, 93, 140, 9, 97, 31, 5, 162, 209, 98, 
  196, 10, 227, 139, 107, 243, 212, 244, 187, 164, 31, 62, 159, 238, 157, 233, 108, 98, 241, 33, 103, 193, 35, 219, 136, 180, 139, 33, 125, 
  189, 241, 170, 242, 110, 242, 174, 16, 9, 0, 0, 0, 175, 49, 0, 0, 127, 61, 65, 45, 116, 172, 72, 91, 95, 198, 166, 119, 164, 112, 127, 170, 
  20, 71, 203, 153, 17, 51, 158, 151, 242, 63, 172, 24, 169, 168, 12, 105, 162, 51, 60, 159, 239, 196, 102, 206, 163, 45, 225, 123, 123, 68, 
  251, 83, 196, 56, 246, 29, 120, 37, 80, 237, 171, 229, 72, 154, 37, 42, 157, 115, 81, 201, 153, 77, 139, 73, 40, 232, 122, 108, 46, 0, 244, 
  245, 69, 139, 65, 52, 232, 215, 108, 46, 0, 25, 25, 65, 138, 24, 65, 136, 221, 232, 54, 109, 46, 0, 86, 89, 78, 33, 131, 253, 32, 181, 240, 
  126, 131, 23, 98, 157, 6, 48, 112, 167, 145, 216, 228, 73, 234, 70, 100, 166, 126, 203, 82, 167, 95, 193, 240, 146, 137, 190, 200, 223, 105, 
  13, 75, 71, 160, 94, 184, 29, 4, 188, 63, 225, 231, 192, 103, 19, 157, 4, 173, 69, 56, 219, 109, 116, 244, 62, 6, 152, 158, 11, 58, 122, 198, 
  107, 211, 198, 216, 144, 140, 97, 247, 168, 46, 252, 221, 13, 250, 234, 102, 188, 71, 46, 82, 10, 108, 217, 70, 146, 224, 147, 21, 114, 160, 
  119, 62, 183, 209, 36, 182, 21, 167, 16, 231, 220, 133, 32, 248, 39, 102, 118, 79, 86, 123, 139, 84, 191, 21, 125, 9, 0, 0, 0, 149, 50, 0, 0, 
  89, 195, 125, 217, 217, 141, 136, 191, 85, 209, 211, 220, 63, 140, 116, 194, 118, 114, 96, 95, 187, 145, 129, 199, 100, 50, 9, 52, 84, 0, 5, 
  74, 42, 108, 53, 160, 185, 79, 27, 125, 185, 209, 82, 223, 187, 139, 33, 194, 99, 232, 80, 158, 209, 209, 58, 50, 96, 137, 36, 128, 147, 213, 
  205, 77, 139, 65, 40, 232, 212, 108, 46, 0, 215, 225, 81, 73, 137, 230, 232, 49, 109, 46, 0, 63, 181, 232, 145, 109, 46, 0, 76, 97, 70, 154, 
  63, 95, 4, 119, 167, 113, 52, 247, 55, 201, 78, 128, 84, 142, 237, 21, 129, 130, 222, 29, 27, 227, 119, 102, 70, 143, 42, 105, 39, 107, 90, 
  208, 84, 4, 108, 53, 136, 119, 34, 45, 156, 143, 36, 133, 178, 46, 224, 203, 180, 238, 148, 16, 253, 7, 169, 237, 85, 244, 68, 196, 35, 81, 
  22, 72, 222, 136, 123, 64, 197, 172, 195, 136, 208, 37, 203, 88, 230, 142, 208, 200, 80, 91, 133, 148, 110, 191, 99, 29, 168, 205, 65, 177, 
  168, 221, 36, 12, 198, 49, 88, 31, 196, 216, 192, 16, 188, 211, 106, 129, 86, 119, 102, 21, 62, 18, 217, 48, 214, 209, 77, 255, 40, 225, 75, 
  185, 30, 213, 44, 36, 9, 0, 5, 14, 0, 3, 0, 17, 1, 0, 0, 0, 0, 128, 195, 192, 137, 51, 0, 0, 72, 225, 42, 137, 108, 176, 74, 185, 103, 91, 
  183, 109, 157, 6, 14, 154, 187, 250, 138, 98, 237, 2, 213, 150, 82, 20, 30, 122, 173, 52, 108, 200, 93, 150, 50, 247, 143, 3, 35, 188, 178, 
  125, 71, 210, 43, 38, 79, 247, 74, 94, 38, 55, 125, 44, 200, 108, 196, 223, 87, 6, 101, 245, 108, 8, 225, 77, 139, 97, 40, 232, 19, 109, 46, 
  0, 186, 186, 173, 232, 119, 109, 46, 0, 126, 89, 148, 72, 15, 182, 246, 232, 216, 109, 46, 0, 171, 83, 38, 54, 154, 39, 6, 194, 179, 231, 
  232, 249, 183, 28, 190, 86, 70, 189, 55, 26, 173, 174, 53, 239, 255, 134, 129, 204, 103, 149, 190, 24, 188, 38, 155, 18, 86, 1, 77, 112, 32, 
  52, 61, 70, 239, 19, 253, 42, 18, 126, 129, 150, 43, 98, 140, 142, 61, 130, 104, 130, 5, 120, 218, 244, 77, 246, 85, 95, 0, 82, 110, 208, 
  184, 66, 144, 215, 158, 228, 241, 34, 179, 1, 196, 102, 234, 146, 177, 2, 57, 131, 130, 223, 239, 184, 31, 154, 72, 78, 188, 229, 63, 35, 81, 
  42, 163, 152, 74, 114, 109, 149, 128, 134, 81, 206, 105, 83, 147, 69, 139, 147, 28, 16, 55, 170, 205, 93, 115, 206, 19, 179, 56, 107, 188, 
  123, 222, 198, 9, 190, 212, 224, 4, 48, 9, 0, 0, 0, 126, 52, 0, 0, 253, 235, 17, 61, 148, 233, 10, 188, 20, 176, 34, 104, 117, 164, 66, 86, 
  3, 48, 54, 240, 18, 174, 3, 247, 237, 135, 123, 201, 15, 155, 14, 224, 150, 227, 227, 156, 244, 84, 40, 66, 232, 7, 166, 68, 173, 152, 152, 
  195, 113, 204, 189, 82, 8, 118, 172, 253, 226, 155, 104, 138, 58, 212, 52, 254, 145, 244, 77, 139, 105, 40, 232, 91, 109, 46, 0, 11, 73, 109, 
  232, 186, 109, 46, 0, 35, 12, 78, 130, 45, 232, 28, 110, 46, 0, 136, 206, 232, 124, 110, 46, 0, 95, 67, 232, 220, 110, 46, 0, 174, 234, 68, 
  138, 51, 77, 15, 182, 246, 73, 193, 230, 16, 232, 56, 111, 46, 0, 195, 230, 232, 159, 111, 46, 0, 205, 156, 31, 54, 192, 65, 83, 104, 239, 
  111, 173, 56, 104, 70, 12, 112, 111, 104, 192, 53, 91, 54, 104, 175, 37, 49, 10, 232, 234, 111, 46, 0, 218, 127, 168, 18, 77, 139, 89, 40, 
  232, 75, 112, 46, 0, 252, 163, 232, 174, 112, 46, 0, 99, 91, 235, 5, 201, 248, 234, 198, 139, 229, 200, 119, 211, 52, 165, 202, 96, 57, 205, 
  232, 135, 135, 222, 5, 120, 27, 46, 55, 195, 214, 103, 136, 27, 49, 116, 74, 89, 44, 161, 170, 196, 135, 253, 136, 143, 53, 3, 134, 163, 14, 
  122, 95, 159, 196, 154, 123, 29, 24, 112, 192, 56, 77, 132, 170, 75, 221, 184, 158, 250, 108, 115, 123, 244, 67, 255, 115, 254, 92, 48, 25, 
  162, 237, 71, 186, 76, 129, 21, 241, 1, 154, 100, 118, 99, 223, 146, 55, 123, 201, 127, 170, 181, 160, 170, 97, 44, 166, 150, 223, 40, 146, 
  115, 170, 229, 63, 250, 161, 151, 166, 153, 144, 170, 10, 208, 2, 78, 114, 219, 86, 51, 92, 145, 21, 145, 176, 140, 131, 108, 243, 138, 116, 
  22, 189, 9, 0, 5, 0, 0, 26, 0, 17, 112, 7, 0, 0, 0, 48, 187, 134, 225, 53, 0, 0, 108, 127, 162, 206, 125, 11, 1, 239, 165, 48, 252, 254, 181, 
  136, 151, 132, 98, 10, 190, 73, 162, 219, 207, 198, 89, 103, 89, 221, 53, 177, 36, 200, 214, 231, 113, 80, 51, 58, 130, 63, 57, 237, 93, 23, 
  181, 171, 206, 4, 115, 29, 171, 16, 167, 188, 91, 150, 141, 228, 153, 249, 77, 42, 118, 149, 33, 240, 157, 246, 185, 55, 219, 72, 223, 180, 
  223, 73, 139, 105, 40, 15, 174, 85, 52, 232, 23, 112, 46, 0, 79, 147, 232, 123, 112, 46, 0, 182, 193, 232, 224, 112, 46, 0, 87, 37, 62, 25, 
  9, 229, 186, 176, 98, 190, 195, 20, 247, 255, 62, 40, 107, 207, 134, 107, 147, 193, 176, 42, 217, 169, 20, 244, 222, 173, 8, 79, 100, 159, 
  239, 169, 106, 138, 115, 145, 152, 138, 14, 39, 222, 225, 207, 209, 89, 72, 91, 48, 118, 131, 50, 83, 89, 56, 51, 42, 128, 1, 99, 61, 163, 
  192, 234, 157, 223, 51, 94, 244, 71, 200, 68, 185, 140, 178, 212, 94, 221, 60, 253, 206, 16, 93, 169, 216, 2, 141, 66, 210, 11, 216, 117, 66, 
  222, 49, 54, 222, 176, 8, 4, 183, 157, 31, 110, 177, 71, 153, 214, 54, 192, 84, 117, 43, 170, 120, 159, 35, 156, 80, 72, 211, 200, 89, 200, 
  199, 219, 153, 219, 83, 37, 50, 236, 203, 250, 55, 147, 246, 88, 190, 92, 193, 9, 0, 0, 0, 224, 54, 0, 0, 155, 155, 239, 41, 78, 23, 255, 
  173, 227, 50, 99, 161, 226, 227, 134, 217, 158, 193, 244, 185, 187, 114, 7, 74, 238, 103, 194, 141, 4, 198, 253, 16, 38, 168, 194, 190, 91, 
  133, 248, 251, 78, 236, 62, 241, 82, 120, 26, 36, 163, 255, 83, 77, 238, 12, 155, 101, 20, 144, 113, 0, 44, 212, 70, 220, 199, 178, 223, 186, 
  119, 5, 250, 108, 146, 94, 52, 48, 77, 139, 73, 40, 232, 92, 112, 46, 0, 94, 14, 69, 139, 81, 52, 232, 187, 112, 46, 0, 179, 171, 65, 138, 
  10, 232, 31, 113, 46, 0, 54, 29, 73, 193, 227, 8, 73, 247, 211, 77, 33, 223, 76, 15, 182, 217, 73, 193, 227, 8, 77, 9, 223, 232, 110, 113, 
  46, 0, 249, 42, 60, 130, 239, 223, 154, 53, 172, 94, 54, 87, 164, 160, 54, 72, 66, 175, 137, 6, 33, 12, 195, 170, 127, 78, 40, 54, 239, 13, 
  6, 141, 77, 254, 73, 195, 247, 95, 73, 151, 58, 150, 230, 62, 11, 21, 215, 99, 248, 128, 63, 107, 94, 18, 129, 253, 219, 61, 86, 194, 6, 144, 
  29, 105, 94, 222, 114, 244, 79, 157, 1, 29, 159, 140, 156, 82, 45, 153, 140, 130, 222, 1, 37, 127, 207, 185, 158, 119, 1, 13, 31, 190, 13, 
  135, 26, 206, 19, 18, 223, 141, 244, 95, 107, 206, 193, 136, 129, 25, 115, 243, 253, 175, 220, 122, 100, 201, 221, 200, 191, 33, 218, 6, 170, 
  179, 107, 184, 168, 197, 84, 225, 185, 37, 184, 110, 47, 178, 137, 209, 189, 29, 67, 237, 209, 241, 218, 50, 35, 209, 9, 0, 0, 0, 252, 55, 0, 
  0, 32, 41, 136, 235, 109, 85, 9, 149, 40, 63, 53, 146, 244, 209, 223, 177, 119, 230, 6, 77, 176, 81, 192, 114, 139, 32, 113, 66, 179, 34, 64, 
  151, 168, 166, 204, 234, 17, 134, 26, 116, 83, 100, 211, 146, 98, 52, 172, 110, 216, 250, 37, 220, 68, 213, 118, 130, 196, 61, 198, 60, 214, 
  137, 159, 191, 107, 180, 159, 124, 61, 96, 73, 139, 65, 40, 232, 234, 112, 46, 0, 231, 193, 65, 86, 72, 137, 229, 232, 74, 113, 46, 0, 157, 
  24, 232, 169, 113, 46, 0, 199, 99, 27, 250, 56, 34, 226, 214, 81, 7, 227, 6, 98, 50, 135, 228, 170, 245, 176, 89, 191, 158, 64, 79, 48, 144, 
  218, 105, 104, 153, 236, 241, 213, 127, 237, 18, 74, 220, 227, 71, 162, 44, 41, 19, 167, 37, 111, 243, 50, 71, 2, 145, 147, 179, 78, 58, 50, 
  64, 161, 146, 119, 204, 49, 134, 232, 208, 97, 131, 145, 55, 64, 229, 169, 113, 82, 179, 244, 62, 148, 137, 97, 225, 186, 213, 127, 190, 187, 
  70, 15, 163, 143, 130, 113, 127, 55, 24, 70, 126, 255, 181, 213, 220, 0, 154, 174, 252, 232, 77, 140, 180, 254, 143, 128, 235, 96, 143, 76, 
  103, 143, 93, 13, 224, 46, 161, 30, 89, 7, 141, 56, 176, 79, 16, 222, 115, 43, 77, 248, 245, 115, 75, 9, 0, 0, 0, 244, 56, 0, 0, 6, 88, 69, 
  3, 168, 207, 6, 142, 218, 253, 115, 163, 202, 230, 208, 133, 121, 20, 206, 50, 194, 140, 174, 243, 152, 2, 169, 49, 143, 73, 144, 138, 157, 
  13, 176, 36, 34, 196, 248, 65, 39, 226, 94, 20, 227, 76, 126, 212, 132, 16, 132, 14, 44, 83, 77, 63, 57, 139, 201, 162, 201, 238, 164, 71, 
  125, 41, 37, 101, 126, 86, 86, 241, 73, 139, 73, 40, 232, 41, 113, 46, 0, 43, 130, 232, 137, 113, 46, 0, 206, 138, 85, 104, 215, 84, 143, 59, 
  104, 125, 76, 38, 123, 104, 194, 120, 85, 25, 104, 102, 46, 118, 106, 232, 218, 113, 46, 0, 40, 101, 111, 129, 105, 74, 9, 27, 167, 170, 222, 
  251, 42, 251, 156, 232, 41, 234, 81, 139, 61, 249, 126, 46, 21, 109, 110, 195, 108, 103, 197, 40, 56, 81, 92, 169, 36, 123, 76, 199, 65, 6, 
  73, 55, 248, 2, 50, 46, 68, 211, 229, 220, 30, 217, 88, 54, 56, 80, 230, 249, 237, 116, 230, 236, 120, 233, 244, 70, 101, 91, 199, 14, 70, 
  98, 248, 233, 167, 168, 40, 146, 68, 77, 7, 197, 121, 138, 253, 31, 249, 149, 117, 41, 195, 197, 124, 146, 82, 247, 138, 188, 20, 48, 159, 
  123, 30, 132, 146, 25, 30, 54, 166, 157, 145, 32, 95, 76, 54, 85, 148, 113, 194, 6, 196, 90, 213, 162, 174, 163, 45, 65, 27, 183, 26, 67, 
  255, 147, 49, 52, 9, 0, 5, 0, 0, 26, 0, 17, 2, 0, 0, 0, 0, 0, 213, 147, 2, 58, 0, 0, 148, 124, 61, 130, 69, 178, 250, 105, 123, 148, 11, 83, 
  164, 166, 113, 145, 222, 92, 93, 220, 13, 224, 232, 60, 42, 15, 4, 41, 222, 196, 178, 240, 79, 90, 118, 89, 58, 108, 8, 135, 66, 223, 77, 31, 
  135, 35, 133, 173, 123, 181, 198, 67, 241, 233, 169, 99, 119, 230, 67, 30, 230, 242, 87, 126, 55, 240, 201, 34, 77, 139, 105, 40, 73, 139, 
  125, 120, 232, 83, 113, 46, 0, 158, 225, 72, 15, 182, 255, 232, 176, 113, 46, 0, 38, 86, 40, 191, 68, 131, 80, 127, 162, 211, 93, 153, 202, 
  61, 191, 212, 54, 221, 112, 80, 91, 234, 28, 23, 230, 232, 132, 245, 69, 31, 36, 138, 105, 75, 19, 157, 202, 149, 44, 179, 172, 194, 107, 
  224, 161, 171, 153, 222, 80, 237, 44, 92, 116, 225, 105, 152, 40, 207, 203, 48, 97, 94, 168, 54, 188, 79, 18, 130, 122, 107, 252, 76, 200, 
  186, 157, 250, 244, 64, 26, 54, 190, 63, 95, 68, 59, 16, 77, 146, 64, 114, 27, 145, 77, 112, 246, 196, 167, 202, 235, 23, 90, 238, 7, 113, 
  127, 35, 189, 140, 187, 8, 135, 5, 8, 61, 208, 175, 184, 96, 18, 45, 183, 59, 60, 192, 16, 59, 86, 93, 178, 36, 103, 3, 117, 4, 151, 75, 88, 
  102, 145, 65, 12, 199, 9, 0, 0, 0, 250, 58, 0, 0, 238, 208, 150, 242, 2, 219, 233, 226, 190, 65, 29, 77, 166, 82, 217, 144, 177, 241, 255, 
  91, 228, 223, 219, 15, 37, 60, 161, 107, 79, 74, 22, 104, 130, 117, 141, 97, 189, 144, 21, 119, 174, 98, 241, 52, 200, 97, 72, 111, 151, 189, 
  30, 111, 80, 160, 131, 83, 173, 181, 10, 176, 247, 231, 125, 125, 100, 107, 207, 44, 164, 0, 82, 26, 183, 117, 77, 139, 89, 40, 232, 44, 113, 
  46, 0, 192, 143, 29, 232, 144, 113, 46, 0, 33, 148, 21, 121, 71, 232, 241, 113, 46, 0, 175, 170, 232, 87, 114, 46, 0, 158, 59, 232, 189, 114, 
  46, 0, 156, 72, 64, 138, 58, 72, 15, 182, 255, 72, 193, 231, 24, 232, 19, 115, 46, 0, 237, 138, 232, 114, 115, 46, 0, 90, 166, 120, 19, 122, 
  82, 104, 144, 81, 19, 43, 104, 145, 41, 245, 10, 104, 100, 22, 178, 82, 104, 16, 74, 41, 62, 232, 191, 115, 46, 0, 9, 14, 100, 99, 73, 139, 
  113, 40, 232, 34, 116, 46, 0, 156, 18, 232, 133, 116, 46, 0, 41, 1, 108, 2, 171, 160, 95, 254, 131, 253, 224, 240, 134, 161, 37, 206, 40, 75, 
  195, 100, 84, 63, 186, 70, 155, 224, 178, 9, 145, 129, 132, 178, 116, 121, 252, 111, 15, 117, 222, 133, 222, 19, 38, 138, 115, 172, 148, 212, 
  24, 112, 104, 49, 182, 185, 107, 216, 246, 153, 46, 160, 165, 181, 150, 112, 93, 87, 152, 247, 98, 190, 66, 157, 202, 185, 244, 79, 225, 116, 
  11, 4, 203, 145, 94, 78, 107, 122, 132, 111, 132, 246, 253, 129, 30, 251, 180, 76, 44, 196, 201, 2, 107, 34, 147, 45, 141, 23, 230, 229, 151, 
  161, 145, 70, 136, 212, 43, 33, 59, 43, 16, 242, 142, 32, 166, 18, 196, 250, 229, 46, 40, 231, 22, 248, 243, 74, 218, 28, 112, 86, 111, 118, 
  94, 220, 47, 130, 150, 97, 89, 20, 238, 116, 20, 73, 92, 63, 177, 9, 0, 5, 0, 0, 26, 0, 17, 208, 5, 0, 0, 0, 208, 154, 233, 105, 60, 0, 0, 
  65, 194, 222, 31, 84, 187, 158, 30, 212, 254, 205, 236, 160, 62, 97, 112, 141, 75, 252, 154, 92, 54, 122, 167, 233, 182, 197, 160, 164, 202, 
  241, 36, 69, 160, 133, 104, 188, 182, 22, 124, 103, 63, 27, 208, 136, 200, 252, 246, 246, 27, 108, 169, 19, 100, 249, 15, 253, 146, 225, 59, 
  9, 0, 40, 246, 109, 85, 231, 191, 60, 169, 231, 16, 152, 233, 110, 77, 139, 89, 40, 65, 15, 174, 83, 52, 232, 227, 115, 46, 0, 27, 95, 232, 
  68, 116, 46, 0, 197, 145, 232, 169, 116, 46, 0, 35, 124, 89, 117, 182, 38, 107, 74, 86, 45, 229, 113, 99, 187, 87, 9, 19, 132, 181, 4, 31, 
  168, 173, 43, 188, 219, 56, 98, 205, 195, 112, 46, 87, 161, 161, 116, 53, 52, 162, 132, 13, 219, 102, 85, 130, 249, 206, 18, 171, 157, 193, 
  214, 196, 99, 127, 181, 36, 149, 50, 251, 111, 150, 199, 184, 13, 129, 251, 124, 219, 13, 185, 244, 67, 180, 163, 68, 194, 20, 239, 95, 186, 
  149, 116, 245, 197, 76, 4, 99, 92, 31, 253, 98, 231, 42, 27, 137, 46, 98, 144, 20, 16, 120, 87, 227, 119, 1, 197, 198, 139, 211, 97, 247, 38, 
  178, 245, 232, 136, 44, 229, 63, 77, 193, 192, 31, 156, 71, 21, 170, 160, 141, 136, 196, 60, 63, 36, 25, 250, 9, 243, 97, 69, 9, 0, 0, 0, 95, 
  61, 0, 0, 55, 119, 202, 202, 81, 221, 195, 164, 187, 245, 181, 92, 34, 77, 74, 10, 20, 199, 40, 202, 8, 146, 22, 86, 159, 88, 96, 218, 41, 
  185, 125, 3, 107, 249, 240, 89, 160, 245, 108, 208, 189, 92, 59, 153, 249, 27, 225, 62, 141, 25, 252, 238, 184, 37, 110, 22, 7, 45, 190, 49, 
  211, 176, 188, 224, 11, 117, 100, 61, 52, 77, 139, 121, 40, 232, 43, 116, 46, 0, 249, 108, 65, 139, 95, 52, 232, 142, 116, 46, 0, 47, 138, 
  68, 138, 11, 232, 238, 116, 46, 0, 42, 44, 73, 193, 229, 16, 73, 247, 213, 77, 33, 236, 77, 15, 182, 233, 73, 193, 229, 16, 77, 9, 236, 232, 
  56, 117, 46, 0, 5, 108, 173, 56, 163, 116, 56, 244, 153, 77, 182, 154, 130, 59, 50, 156, 90, 90, 33, 42, 225, 121, 232, 165, 64, 43, 159, 85, 
  239, 28, 21, 94, 214, 162, 20, 240, 179, 148, 230, 191, 187, 95, 23, 179, 132, 86, 125, 224, 34, 74, 118, 184, 145, 91, 113, 127, 83, 13, 
  176, 0, 89, 159, 76, 127, 39, 152, 121, 238, 52, 162, 11, 100, 143, 155, 244, 61, 200, 234, 161, 216, 14, 15, 141, 64, 149, 126, 117, 40, 59, 
  174, 197, 222, 106, 109, 223, 199, 64, 118, 100, 153, 237, 69, 176, 202, 93, 42, 163, 73, 24, 157, 167, 107, 102, 209, 238, 40, 182, 140, 
  252, 135, 64, 53, 102, 87, 234, 47, 217, 32, 104, 101, 93, 89, 168, 38, 219, 219, 109, 9, 0, 0, 0, 112, 62, 0, 0, 131, 113, 183, 34, 217, 
  188, 42, 15, 132, 172, 203, 27, 211, 160, 140, 63, 113, 233, 141, 237, 150, 43, 237, 151, 126, 6, 224, 112, 27, 246, 1, 118, 7, 120, 234, 
  176, 188, 111, 2, 180, 7, 197, 151, 109, 186, 85, 45, 27, 162, 9, 21, 155, 184, 63, 65, 233, 155, 114, 86, 227, 62, 22, 3, 80, 222, 195, 146, 
  32, 56, 150, 77, 139, 105, 40, 232, 194, 116, 46, 0, 124, 31, 86, 72, 137, 230, 232, 32, 117, 46, 0, 77, 25, 232, 127, 117, 46, 0, 245, 248, 
  213, 194, 227, 116, 209, 185, 116, 154, 17, 37, 240, 39, 172, 202, 219, 27, 247, 191, 190, 105, 96, 196, 43, 242, 154, 213, 251, 180, 251, 0, 
  218, 63, 34, 115, 6, 105, 220, 217, 83, 67, 73, 231, 115, 76, 58, 49, 116, 228, 222, 67, 138, 3, 158, 237, 15, 42, 69, 222, 200, 154, 100, 
  116, 244, 78, 245, 211, 92, 2, 62, 53, 191, 132, 248, 129, 172, 141, 177, 30, 188, 223, 111, 9, 206, 116, 150, 37, 4, 110, 11, 211, 15, 81, 
  154, 195, 173, 112, 149, 10, 111, 165, 190, 116, 192, 69, 103, 27, 35, 83, 216, 56, 188, 244, 241, 58, 18, 35, 17, 21, 19, 166, 54, 221, 89, 
  65, 101, 147, 171, 41, 76, 63, 199, 187, 38, 62, 94, 110, 223, 222, 97, 7, 120, 40, 123, 9, 0, 0, 0, 112, 63, 0, 0, 141, 109, 217, 96, 154, 
  234, 173, 60, 61, 162, 232, 166, 241, 237, 15, 89, 149, 1, 13, 236, 123, 187, 224, 175, 188, 157, 147, 214, 206, 19, 108, 217, 88, 250, 102, 
  26, 68, 98, 225, 201, 22, 147, 153, 4, 125, 79, 213, 67, 40, 87, 225, 244, 219, 49, 189, 98, 194, 39, 23, 219, 5, 147, 119, 18, 156, 90, 186, 
  194, 101, 183, 193, 148, 116, 58, 106, 67, 77, 139, 113, 40, 232, 246, 116, 46, 0, 121, 21, 232, 92, 117, 46, 0, 16, 23, 65, 85, 104, 122, 
  88, 214, 32, 104, 101, 111, 67, 112, 104, 186, 61, 12, 100, 104, 44, 77, 210, 70, 232, 165, 117, 46, 0, 16, 191, 254, 137, 132, 110, 14, 70, 
  198, 122, 184, 32, 235, 47, 101, 241, 54, 91, 0, 3, 150, 187, 160, 36, 111, 180, 103, 253, 157, 67, 170, 159, 183, 55, 81, 95, 144, 158, 129, 
  228, 4, 125, 121, 126, 241, 196, 186, 185, 131, 128, 107, 51, 181, 83, 251, 170, 20, 33, 8, 89, 198, 13, 128, 133, 204, 164, 244, 70, 132, 
  87, 151, 220, 114, 47, 109, 131, 63, 188, 35, 135, 2, 79, 27, 212, 191, 105, 29, 31, 45, 114, 64, 49, 189, 174, 14, 131, 215, 110, 227, 12, 
  103, 131, 150, 87, 152, 248, 91, 216, 223, 1, 232, 128, 60, 46, 215, 143, 189, 228, 76, 170, 67, 14, 215, 45, 136, 16, 156, 194, 97, 252, 
  177, 51, 65, 9, 199, 124, 255, 65, 13, 9, 0, 5, 0, 0, 26, 0, 17, 3, 0, 0, 0, 0, 80, 184, 134, 128, 64, 0, 0, 12, 182, 174, 209, 115, 221, 93, 
  149, 244, 49, 25, 113, 106, 241, 184, 55, 111, 27, 209, 114, 116, 46, 112, 73, 17, 51, 14, 166, 153, 254, 192, 151, 242, 178, 174, 244, 163, 
  131, 199, 66, 47, 192, 179, 215, 162, 16, 9, 63, 105, 252, 195, 223, 102, 173, 239, 216, 68, 247, 167, 46, 8, 151, 66, 42, 233, 185, 204, 
  252, 77, 139, 73, 40, 232, 35, 117, 46, 0, 226, 39, 232, 130, 117, 46, 0, 186, 120, 72, 15, 182, 237, 232, 224, 117, 46, 0, 190, 180, 165, 
  133, 59, 197, 20, 146, 69, 87, 143, 200, 236, 199, 85, 123, 5, 36, 130, 103, 45, 43, 50, 68, 10, 118, 233, 155, 212, 240, 51, 215, 20, 140, 
  135, 159, 172, 55, 113, 99, 24, 11, 241, 53, 243, 197, 30, 219, 189, 121, 14, 34, 219, 132, 250, 117, 223, 195, 158, 173, 10, 2, 223, 43, 15, 
  183, 176, 36, 26, 241, 54, 61, 17, 139, 244, 78, 26, 165, 128, 173, 93, 84, 70, 28, 11, 153, 206, 193, 159, 144, 15, 202, 100, 234, 73, 133, 
  55, 157, 232, 189, 142, 218, 171, 71, 185, 64, 5, 216, 104, 79, 196, 26, 110, 31, 240, 254, 196, 82, 246, 83, 209, 71, 5, 152, 232, 144, 185, 
  14, 19, 167, 247, 18, 15, 220, 24, 170, 151, 146, 73, 94, 230, 171, 49, 73, 119, 65, 213, 111, 15, 151, 185, 81, 253, 79, 72, 9, 0, 0, 0, 
  130, 65, 0, 0, 234, 189, 145, 154, 162, 17, 98, 0, 34, 189, 24, 243, 80, 97, 228, 172, 16, 160, 232, 148, 183, 202, 76, 7, 195, 184, 142, 88, 
  201, 248, 25, 22, 174, 43, 26, 142, 26, 170, 143, 145, 42, 112, 160, 120, 101, 52, 51, 100, 242, 213, 187, 203, 8, 251, 80, 48, 165, 252, 5, 
  49, 131, 252, 118, 199, 72, 89, 160, 202, 77, 139, 121, 40, 232, 90, 117, 46, 0, 91, 104, 114, 232, 184, 117, 46, 0, 116, 92, 252, 131, 100, 
  232, 23, 118, 46, 0, 112, 232, 125, 118, 46, 0, 43, 24, 232, 228, 118, 46, 0, 22, 230, 68, 138, 40, 77, 15, 182, 237, 73, 193, 229, 32, 232, 
  62, 119, 46, 0, 205, 183, 77, 139, 89, 40, 232, 157, 119, 46, 0, 132, 52, 232, 253, 119, 46, 0, 39, 45, 75, 207, 93, 232, 91, 120, 46, 0, 
  129, 236, 232, 188, 120, 46, 0, 70, 246, 179, 193, 181, 177, 166, 190, 123, 103, 176, 93, 174, 223, 77, 182, 82, 36, 45, 75, 53, 216, 55, 
  245, 24, 203, 207, 30, 15, 204, 84, 49, 43, 191, 237, 79, 85, 240, 134, 68, 125, 167, 21, 185, 245, 253, 34, 170, 23, 237, 134, 27, 46, 174, 
  115, 7, 148, 64, 180, 154, 23, 70, 54, 160, 161, 19, 200, 60, 244, 61, 31, 221, 132, 28, 29, 110, 112, 188, 83, 205, 146, 214, 196, 127, 174, 
  48, 235, 162, 183, 255, 0, 34, 56, 181, 120, 48, 242, 26, 203, 240, 198, 158, 121, 114, 214, 237, 79, 228, 232, 197, 230, 6, 11, 4, 110, 222, 
  124, 6, 169, 172, 202, 45, 58, 32, 57, 193, 32, 203, 100, 251, 126, 9, 0, 4, 14, 0, 3, 0, 1, 24, 0, 0, 208, 178, 66, 0, 0, 188, 67, 51, 131, 
  36, 191, 230, 60, 201, 162, 12, 159, 97, 215, 181, 15, 21, 245, 235, 251, 227, 19, 56, 88, 65, 223, 105, 78, 3, 234, 146, 49, 126, 70, 82, 
  180, 238, 83, 88, 89, 21, 214, 38, 44, 37, 75, 21, 177, 224, 125, 154, 27, 254, 83, 199, 190, 207, 237, 21, 199, 33, 239, 96, 43, 73, 139, 
  121, 40, 15, 174, 87, 52, 232, 68, 120, 46, 0, 162, 158, 232, 170, 120, 46, 0, 64, 147, 232, 12, 121, 46, 0, 29, 51, 221, 12, 41, 70, 68, 55, 
  200, 69, 236, 144, 11, 211, 124, 115, 237, 207, 232, 82, 41, 214, 231, 87, 78, 9, 168, 74, 20, 16, 192, 182, 241, 95, 104, 71, 232, 183, 229, 
  119, 162, 240, 71, 105, 191, 247, 86, 21, 110, 19, 202, 166, 59, 108, 186, 32, 41, 205, 87, 70, 1, 169, 218, 187, 233, 92, 187, 103, 56, 180, 
  36, 28, 244, 73, 165, 122, 15, 135, 41, 16, 40, 236, 41, 195, 52, 145, 31, 116, 167, 234, 62, 221, 93, 51, 96, 188, 46, 180, 64, 52, 195, 68, 
  233, 112, 167, 12, 110, 137, 161, 141, 220, 170, 66, 229, 109, 114, 186, 77, 254, 153, 240, 231, 195, 215, 209, 183, 58, 1, 231, 238, 93, 
  118, 46, 111, 28, 185, 36, 140, 10, 95, 32, 16, 87, 44, 228, 131, 254, 9, 0, 0, 0, 168, 67, 0, 0, 80, 251, 4, 59, 80, 210, 61, 147, 124, 244, 
  36, 61, 165, 64, 40, 184, 226, 196, 50, 25, 130, 222, 56, 80, 68, 160, 15, 172, 203, 121, 128, 162, 76, 18, 159, 202, 138, 119, 88, 42, 4, 
  119, 75, 183, 108, 77, 218, 25, 92, 128, 127, 175, 69, 7, 99, 211, 168, 177, 45, 95, 136, 196, 24, 111, 77, 139, 73, 40, 232, 141, 120, 46, 
  0, 4, 124, 69, 139, 121, 52, 232, 232, 120, 46, 0, 60, 171, 69, 138, 7, 232, 68, 121, 46, 0, 95, 203, 73, 193, 227, 24, 73, 247, 211, 77, 33, 
  221, 77, 15, 182, 216, 73, 193, 227, 24, 77, 9, 221, 232, 143, 121, 46, 0, 228, 73, 105, 208, 55, 95, 59, 93, 199, 75, 228, 90, 40, 98, 54, 
  225, 90, 176, 218, 136, 240, 144, 148, 144, 114, 122, 200, 95, 1, 27, 62, 48, 57, 171, 34, 10, 92, 123, 79, 238, 172, 205, 205, 85, 24, 233, 
  151, 218, 27, 109, 162, 51, 226, 229, 28, 101, 173, 155, 241, 56, 119, 177, 148, 233, 217, 108, 252, 32, 44, 211, 237, 33, 238, 121, 120, 70, 
  102, 151, 197, 244, 73, 93, 16, 46, 35, 138, 242, 144, 40, 59, 226, 252, 111, 0, 251, 177, 140, 53, 0, 250, 240, 144, 157, 93, 84, 246, 239, 
  22, 91, 147, 71, 196, 114, 41, 43, 97, 251, 168, 158, 119, 172, 0, 162, 145, 49, 51, 250, 240, 25, 174, 52, 128, 239, 217, 231, 11, 167, 237, 
  58, 171, 61, 6, 165, 133, 152, 121, 252, 180, 180, 103, 169, 132, 0, 146, 9, 0, 0, 0, 203, 68, 0, 0, 73, 126, 162, 155, 115, 215, 84, 145, 
  175, 5, 95, 239, 84, 23, 104, 90, 197, 243, 137, 16, 149, 238, 154, 30, 238, 154, 175, 211, 51, 223, 225, 116, 228, 78, 82, 49, 194, 177, 
  107, 88, 52, 231, 104, 201, 234, 239, 23, 170, 192, 66, 220, 91, 229, 102, 249, 172, 60, 192, 12, 78, 2, 170, 217, 136, 178, 197, 74, 43, 37, 
  144, 180, 73, 139, 73, 40, 232, 6, 121, 46, 0, 151, 68, 85, 72, 137, 227, 232, 105, 121, 46, 0, 232, 101, 232, 206, 121, 46, 0, 254, 58, 92, 
  32, 69, 181, 58, 220, 82, 12, 253, 127, 237, 246, 79, 152, 179, 171, 89, 60, 188, 246, 138, 179, 122, 140, 148, 114, 228, 156, 184, 73, 212, 
  167, 68, 222, 174, 146, 90, 90, 67, 250, 242, 98, 245, 199, 34, 73, 27, 4, 158, 132, 167, 238, 123, 94, 6, 74, 56, 237, 71, 252, 254, 68, 
  128, 214, 39, 234, 109, 174, 254, 139, 244, 71, 197, 238, 68, 1, 253, 39, 60, 114, 225, 14, 11, 183, 52, 239, 28, 168, 60, 131, 150, 217, 15, 
  31, 200, 110, 13, 44, 202, 48, 174, 215, 97, 224, 126, 9, 36, 203, 101, 154, 221, 158, 44, 194, 50, 124, 61, 208, 133, 78, 170, 30, 24, 90, 
  113, 68, 117, 24, 255, 140, 13, 64, 242, 166, 31, 40, 35, 157, 219, 77, 228, 10, 200, 47, 9, 0, 0, 0, 204, 69, 0, 0, 174, 25, 79, 123, 3, 
  242, 125, 8, 83, 96, 91, 52, 190, 145, 178, 176, 1, 223, 195, 206, 248, 72, 229, 148, 97, 30, 111, 16, 226, 255, 216, 234, 78, 8, 29, 64, 36, 
  70, 99, 173, 88, 109, 222, 171, 86, 205, 241, 28, 69, 129, 151, 35, 136, 234, 1, 56, 139, 92, 129, 124, 188, 22, 166, 73, 215, 120, 169, 14, 
  103, 112, 7, 90, 138, 54, 112, 54, 77, 139, 65, 40, 232, 71, 121, 46, 0, 242, 254, 232, 165, 121, 46, 0, 195, 253, 83, 104, 31, 27, 103, 44, 
  104, 9, 82, 227, 120, 104, 137, 16, 165, 106, 232, 245, 121, 46, 0, 57, 224, 184, 54, 89, 12, 213, 64, 86, 255, 119, 37, 136, 5, 207, 31, 
  209, 200, 237, 211, 209, 185, 142, 214, 88, 177, 53, 111, 33, 216, 125, 159, 189, 199, 173, 94, 205, 233, 141, 40, 116, 39, 120, 184, 12, 
  196, 179, 20, 24, 133, 253, 201, 122, 22, 103, 120, 231, 169, 102, 145, 151, 224, 39, 95, 244, 73, 34, 69, 70, 248, 242, 71, 45, 192, 100, 
  203, 79, 134, 206, 161, 211, 39, 162, 66, 221, 136, 66, 85, 3, 54, 22, 120, 1, 78, 221, 60, 173, 155, 64, 113, 45, 255, 173, 165, 103, 20, 
  98, 231, 185, 18, 200, 209, 234, 244, 3, 197, 97, 214, 199, 118, 149, 162, 109, 170, 197, 235, 70, 63, 233, 25, 47, 108, 232, 199, 101, 74, 
  11, 105, 155, 9, 0, 5, 0, 0, 10, 0, 17, 4, 0, 0, 0, 0, 48, 70, 53, 207, 70, 0, 0, 218, 110, 202, 157, 226, 134, 51, 146, 177, 77, 127, 11, 
  111, 221, 175, 22, 190, 225, 24, 195, 63, 2, 8, 55, 87, 162, 172, 252, 51, 205, 49, 155, 9, 108, 42, 109, 161, 188, 50, 174, 21, 255, 210, 
  211, 213, 114, 165, 29, 237, 126, 185, 111, 139, 50, 57, 93, 187, 241, 73, 133, 118, 73, 139, 81, 40, 232, 116, 121, 46, 0, 169, 35, 232, 
  214, 121, 46, 0, 77, 42, 72, 15, 182, 246, 232, 50, 122, 46, 0, 50, 34, 219, 195, 191, 222, 188, 33, 231, 232, 92, 69, 171, 71, 119, 142, 66, 
  110, 131, 41, 116, 16, 54, 133, 68, 53, 72, 7, 209, 142, 122, 0, 126, 5, 215, 220, 81, 153, 58, 156, 153, 105, 16, 134, 212, 14, 95, 26, 207, 
  46, 8, 73, 15, 78, 73, 226, 112, 232, 133, 77, 12, 190, 72, 123, 244, 66, 134, 29, 168, 69, 35, 20, 145, 88, 184, 41, 19, 209, 149, 255, 148, 
  136, 2, 69, 83, 211, 203, 48, 6, 158, 251, 41, 194, 190, 231, 195, 26, 130, 110, 239, 139, 139, 128, 115, 24, 222, 221, 152, 49, 56, 31, 35, 
  217, 162, 251, 135, 8, 68, 196, 89, 78, 126, 48, 4, 186, 53, 95, 190, 250, 107, 25, 187, 9, 0, 0, 0, 178, 71, 0, 0, 144, 177, 174, 71, 189, 
  204, 185, 86, 70, 81, 15, 231, 25, 132, 179, 131, 237, 78, 187, 119, 41, 144, 85, 205, 2, 183, 8, 122, 228, 145, 60, 217, 20, 95, 253, 88, 
  147, 43, 252, 114, 69, 91, 214, 221, 82, 135, 153, 4, 205, 136, 133, 183, 148, 209, 15, 33, 119, 3, 44, 251, 73, 139, 89, 40, 232, 203, 121, 
  46, 0, 190, 113, 232, 47, 122, 46, 0, 101, 101, 48, 93, 95, 232, 147, 122, 46, 0, 178, 125, 77, 139, 0, 232, 238, 122, 46, 0, 1, 98, 65, 138, 
  0, 72, 15, 182, 192, 72, 193, 224, 40, 232, 69, 123, 46, 0, 166, 98, 232, 164, 123, 46, 0, 210, 120, 0, 111, 190, 65, 82, 104, 7, 66, 112, 
  30, 104, 230, 118, 164, 11, 104, 122, 125, 118, 56, 232, 249, 123, 46, 0, 222, 168, 59, 34, 77, 139, 97, 40, 232, 89, 124, 46, 0, 170, 75, 
  37, 232, 190, 124, 46, 0, 187, 203, 0, 33, 174, 163, 161, 4, 249, 48, 249, 64, 178, 248, 3, 57, 195, 19, 11, 90, 248, 234, 98, 253, 86, 63, 
  86, 139, 175, 110, 97, 228, 115, 242, 161, 1, 201, 42, 136, 216, 222, 93, 213, 127, 125, 253, 195, 149, 225, 40, 128, 222, 199, 116, 224, 45, 
  199, 236, 83, 135, 227, 86, 21, 133, 244, 73, 164, 250, 214, 26, 119, 214, 132, 140, 237, 74, 229, 107, 132, 45, 136, 225, 75, 159, 28, 171, 
  154, 236, 203, 31, 0, 179, 201, 109, 125, 71, 44, 37, 241, 85, 254, 249, 213, 199, 144, 197, 41, 233, 18, 204, 173, 202, 97, 68, 84, 230, 32, 
  22, 246, 1, 10, 223, 69, 86, 134, 58, 2, 241, 124, 65, 113, 90, 104, 81, 10, 115, 173, 14, 113, 9, 0, 2, 0, 0, 10, 0, 48, 254, 72, 0, 0, 19, 
  92, 132, 250, 250, 61, 93, 54, 45, 52, 10, 185, 69, 69, 12, 77, 251, 21, 10, 80, 61, 169, 126, 162, 129, 113, 173, 194, 89, 133, 220, 51, 71, 
  46, 193, 37, 211, 168, 56, 81, 220, 38, 55, 37, 44, 23, 4, 33, 79, 168, 165, 129, 164, 138, 153, 28, 180, 245, 197, 140, 195, 237, 177, 143, 
  165, 196, 244, 173, 211, 224, 237, 27, 77, 139, 89, 40, 65, 15, 174, 83, 52, 232, 54, 124, 46, 0, 220, 234, 232, 154, 124, 46, 0, 12, 245, 
  232, 251, 124, 46, 0, 190, 180, 224, 99, 55, 80, 54, 32, 2, 43, 51, 198, 123, 195, 168, 239, 162, 161, 74, 146, 103, 143, 15, 212, 37, 6, 
  219, 33, 108, 230, 92, 124, 3, 105, 50, 19, 45, 90, 84, 23, 44, 130, 175, 202, 4, 100, 16, 218, 129, 42, 67, 237, 123, 222, 125, 125, 89, 
  221, 247, 230, 212, 137, 220, 189, 254, 63, 244, 61, 130, 137, 66, 219, 45, 148, 61, 217, 173, 228, 26, 28, 153, 70, 193, 253, 178, 6, 159, 
  71, 105, 99, 73, 73, 161, 64, 98, 42, 181, 28, 192, 125, 189, 68, 202, 21, 13, 71, 36, 27, 255, 171, 143, 93, 243, 222, 10, 233, 147, 111, 
  61, 219, 92, 126, 24, 115, 90, 114, 184, 107, 50, 234, 9, 0, 0, 0, 229, 73, 0, 0, 213, 133, 174, 183, 129, 33, 54, 71, 149, 219, 103, 218, 
  167, 130, 33, 224, 58, 24, 174, 140, 135, 134, 164, 39, 125, 143, 12, 169, 6, 3, 195, 138, 140, 53, 33, 214, 188, 174, 217, 128, 137, 35, 32, 
  248, 116, 165, 18, 255, 11, 24, 81, 187, 176, 230, 239, 6, 156, 245, 142, 12, 36, 214, 197, 21, 58, 77, 139, 81, 40, 232, 138, 124, 46, 0, 
  134, 27, 65, 139, 114, 52, 232, 235, 124, 46, 0, 130, 58, 64, 138, 46, 232, 74, 125, 46, 0, 53, 243, 72, 193, 226, 32, 72, 247, 210, 73, 33, 
  215, 72, 15, 182, 213, 72, 193, 226, 32, 73, 9, 215, 232, 155, 125, 46, 0, 198, 159, 54, 187, 62, 176, 215, 160, 125, 106, 132, 65, 215, 224, 
  216, 102, 74, 40, 94, 249, 97, 178, 153, 2, 87, 215, 72, 214, 128, 181, 231, 138, 229, 59, 121, 174, 46, 128, 133, 56, 198, 89, 95, 191, 57, 
  42, 168, 234, 225, 252, 24, 39, 193, 208, 123, 160, 177, 51, 250, 107, 188, 19, 156, 0, 198, 209, 13, 241, 113, 151, 157, 213, 66, 236, 139, 
  244, 65, 134, 132, 140, 93, 95, 103, 216, 217, 11, 75, 182, 226, 72, 195, 253, 64, 215, 97, 136, 176, 138, 120, 234, 207, 159, 38, 94, 58, 
  76, 146, 253, 244, 155, 115, 52, 8, 120, 210, 116, 111, 8, 16, 43, 51, 61, 42, 244, 213, 168, 60, 10, 237, 142, 68, 3, 16, 61, 41, 187, 246, 
  160, 252, 142, 220, 18, 125, 9, 0, 0, 0, 254, 74, 0, 0, 114, 210, 233, 236, 59, 184, 184, 67, 46, 55, 111, 195, 4, 248, 163, 251, 27, 173, 
  212, 190, 17, 79, 159, 130, 146, 170, 54, 6, 110, 28, 14, 56, 239, 154, 215, 85, 105, 243, 177, 82, 18, 89, 157, 123, 20, 29, 49, 90, 225, 
  186, 145, 218, 199, 21, 154, 172, 196, 3, 96, 234, 155, 12, 219, 250, 39, 111, 221, 182, 240, 101, 71, 201, 77, 139, 65, 40, 232, 30, 125, 
  46, 0, 233, 63, 80, 72, 137, 229, 232, 128, 125, 46, 0, 62, 182, 232, 222, 125, 46, 0, 170, 125, 92, 232, 58, 23, 243, 55, 88, 218, 145, 233, 
  213, 230, 35, 79, 143, 48, 27, 31, 56, 51, 92, 196, 89, 227, 86, 247, 150, 227, 114, 147, 51, 247, 176, 165, 215, 188, 142, 195, 144, 151, 
  45, 160, 24, 235, 175, 221, 87, 143, 227, 33, 40, 127, 36, 107, 96, 209, 126, 167, 13, 235, 19, 128, 251, 244, 189, 118, 125, 136, 245, 48, 
  105, 176, 244, 19, 244, 65, 23, 19, 97, 99, 136, 201, 101, 37, 27, 198, 141, 143, 118, 40, 82, 201, 117, 107, 10, 90, 205, 129, 178, 227, 
  239, 36, 236, 13, 47, 107, 68, 192, 37, 155, 183, 150, 83, 64, 118, 143, 9, 125, 231, 6, 134, 161, 237, 227, 96, 250, 105, 19, 38, 238, 1, 
  53, 67, 71, 32, 150, 37, 207, 61, 96, 159, 9, 0, 5, 5, 0, 3, 0, 17, 5, 0, 0, 0, 0, 16, 227, 35, 10, 76, 0, 0, 56, 118, 28, 246, 58, 103, 163, 
  156, 216, 31, 5, 16, 230, 239, 230, 186, 67, 13, 52, 32, 104, 217, 89, 78, 64, 101, 181, 123, 59, 53, 75, 233, 158, 67, 186, 13, 29, 70, 112, 
  240, 171, 52, 26, 213, 145, 6, 94, 28, 189, 187, 205, 102, 93, 159, 19, 250, 173, 205, 113, 104, 13, 243, 110, 108, 87, 85, 201, 20, 111, 21, 
  177, 37, 28, 177, 56, 188, 22, 205, 77, 139, 113, 40, 232, 77, 125, 46, 0, 53, 21, 232, 176, 125, 46, 0, 39, 207, 77, 15, 182, 228, 232, 18, 
  126, 46, 0, 49, 96, 51, 74, 64, 215, 24, 247, 107, 12, 161, 44, 154, 79, 165, 243, 5, 12, 181, 47, 83, 91, 89, 208, 3, 210, 157, 73, 12, 157, 
  204, 68, 192, 209, 124, 148, 246, 254, 202, 107, 104, 4, 231, 205, 90, 39, 212, 68, 125, 101, 105, 214, 18, 6, 156, 52, 82, 118, 0, 52, 14, 
  80, 140, 129, 147, 187, 158, 145, 208, 249, 63, 216, 187, 61, 244, 69, 240, 189, 7, 200, 155, 9, 123, 164, 153, 155, 101, 69, 218, 175, 227, 
  225, 10, 85, 148, 38, 112, 196, 162, 43, 22, 241, 255, 167, 42, 96, 238, 97, 164, 58, 198, 231, 41, 161, 242, 131, 47, 64, 61, 107, 99, 38, 
  77, 56, 71, 212, 108, 153, 32, 148, 143, 73, 15, 13, 144, 62, 126, 21, 191, 36, 189, 198, 153, 9, 237, 9, 0, 0, 0, 5, 77, 0, 0, 126, 3, 35, 
  109, 133, 136, 9, 150, 177, 75, 49, 16, 172, 92, 55, 150, 150, 108, 214, 132, 168, 226, 174, 142, 24, 44, 68, 176, 61, 83, 75, 104, 244, 211, 
  34, 36, 66, 169, 157, 246, 59, 173, 8, 143, 34, 34, 105, 107, 209, 140, 6, 73, 91, 193, 39, 222, 241, 67, 29, 202, 2, 205, 131, 203, 166, 44, 
  196, 49, 61, 80, 222, 73, 139, 121, 40, 232, 147, 125, 46, 0, 182, 166, 232, 247, 125, 46, 0, 35, 207, 148, 154, 121, 232, 89, 126, 46, 0, 
  47, 162, 77, 139, 18, 232, 187, 126, 46, 0, 10, 187, 69, 138, 50, 77, 15, 182, 246, 73, 193, 230, 48, 232, 22, 127, 46, 0, 39, 137, 232, 119, 
  127, 46, 0, 0, 176, 245, 27, 249, 82, 104, 15, 112, 246, 58, 104, 157, 123, 68, 4, 104, 107, 62, 212, 55, 104, 211, 10, 4, 57, 232, 201, 127, 
  46, 0, 155, 50, 43, 56, 73, 139, 113, 40, 232, 37, 128, 46, 0, 94, 117, 232, 132, 128, 46, 0, 83, 163, 101, 190, 200, 154, 202, 245, 45, 137, 
  221, 88, 112, 187, 145, 158, 188, 194, 255, 8, 155, 12, 174, 151, 94, 183, 18, 124, 190, 166, 82, 208, 195, 213, 79, 133, 229, 233, 225, 157, 
  114, 12, 99, 153, 47, 247, 115, 53, 66, 80, 243, 82, 79, 55, 83, 52, 226, 28, 19, 237, 13, 211, 131, 25, 82, 234, 206, 204, 194, 58, 54, 201, 
  103, 188, 161, 245, 224, 158, 244, 65, 75, 150, 0, 144, 104, 119, 251, 10, 250, 2, 207, 109, 113, 254, 249, 214, 199, 139, 234, 123, 168, 
  179, 82, 226, 213, 66, 158, 82, 202, 215, 191, 136, 159, 60, 46, 170, 44, 243, 45, 129, 112, 17, 79, 226, 52, 80, 58, 109, 235, 95, 172, 123, 
  221, 124, 188, 81, 132, 69, 99, 154, 54, 203, 58, 20, 5, 9, 0, 2, 0, 0, 26, 0, 144, 91, 78, 0, 0, 11, 242, 154, 54, 156, 240, 208, 72, 134, 
  15, 27, 178, 169, 190, 252, 125, 60, 110, 246, 179, 108, 162, 77, 23, 70, 69, 14, 19, 215, 65, 79, 242, 146, 77, 184, 79, 242, 6, 67, 205, 
  96, 66, 63, 9, 86, 161, 155, 205, 197, 101, 97, 135, 180, 131, 129, 249, 42, 249, 208, 49, 79, 99, 80, 188, 206, 201, 178, 23, 125, 188, 25, 
  102, 64, 73, 139, 105, 40, 15, 174, 85, 52, 232, 251, 127, 46, 0, 235, 23, 232, 91, 128, 46, 0, 114, 113, 232, 185, 128, 46, 0, 33, 104, 43, 
  76, 32, 171, 230, 209, 172, 252, 86, 150, 93, 34, 121, 173, 211, 204, 146, 97, 251, 199, 135, 15, 143, 116, 135, 56, 220, 122, 239, 211, 200, 
  184, 111, 232, 19, 126, 105, 90, 221, 252, 153, 5, 105, 250, 251, 8, 32, 202, 233, 100, 217, 123, 132, 199, 87, 80, 86, 162, 19, 112, 54, 
  129, 60, 223, 107, 156, 253, 173, 20, 169, 254, 244, 74, 245, 45, 234, 120, 179, 190, 21, 156, 148, 112, 65, 143, 152, 19, 146, 51, 35, 71, 
  178, 219, 83, 134, 199, 103, 145, 101, 162, 176, 102, 22, 57, 38, 144, 50, 88, 183, 86, 181, 147, 243, 24, 75, 127, 110, 42, 202, 34, 102, 
  227, 255, 167, 166, 240, 173, 86, 170, 238, 211, 196, 4, 57, 46, 71, 255, 254, 255, 173, 129, 152, 14, 46, 54, 25, 239, 158, 9, 0, 0, 0, 99, 
  79, 0, 0, 183, 97, 1, 185, 118, 126, 220, 207, 123, 218, 200, 77, 127, 153, 103, 28, 82, 158, 33, 208, 204, 172, 190, 230, 7, 203, 52, 73, 
  203, 238, 189, 27, 74, 210, 45, 179, 14, 41, 131, 226, 47, 248, 190, 123, 201, 62, 242, 18, 173, 214, 154, 3, 87, 158, 48, 183, 33, 217, 251, 
  34, 182, 210, 41, 144, 200, 195, 29, 162, 6, 244, 10, 147, 72, 39, 193, 192, 13, 52, 199, 77, 139, 81, 40, 232, 39, 128, 46, 0, 121, 91, 69, 
  139, 66, 52, 232, 135, 128, 46, 0, 200, 150, 65, 138, 56, 232, 231, 128, 46, 0, 146, 129, 73, 193, 225, 40, 73, 247, 209, 77, 33, 206, 76, 
  15, 182, 207, 73, 193, 225, 40, 77, 9, 206, 232, 48, 129, 46, 0, 40, 241, 171, 176, 182, 84, 150, 234, 83, 220, 36, 22, 142, 44, 114, 169, 
  154, 250, 121, 142, 70, 39, 154, 107, 46, 47, 121, 37, 51, 196, 15, 166, 42, 182, 251, 222, 209, 22, 25, 7, 7, 155, 86, 46, 60, 68, 195, 239, 
  38, 63, 232, 128, 181, 10, 90, 241, 74, 216, 144, 177, 36, 54, 242, 85, 26, 238, 51, 149, 144, 44, 225, 151, 244, 68, 58, 113, 168, 98, 66, 
  233, 213, 92, 18, 126, 61, 229, 115, 173, 2, 234, 171, 109, 198, 210, 151, 252, 98, 97, 250, 221, 219, 221, 21, 34, 146, 112, 120, 231, 186, 
  206, 23, 31, 15, 23, 160, 147, 197, 255, 12, 39, 191, 44, 117, 95, 2, 224, 39, 35, 105, 215, 249, 191, 154, 115, 222, 46, 56, 22, 183, 152, 
  91, 207, 107, 9, 0, 0, 0, 123, 80, 0, 0, 24, 216, 66, 181, 52, 99, 69, 0, 153, 159, 141, 113, 175, 102, 96, 197, 139, 135, 27, 118, 19, 97, 
  119, 233, 99, 176, 11, 233, 112, 166, 18, 84, 235, 62, 111, 20, 105, 205, 238, 81, 192, 217, 205, 229, 180, 47, 123, 17, 211, 48, 159, 110, 
  157, 108, 92, 38, 232, 114, 211, 99, 131, 229, 234, 8, 26, 211, 76, 160, 89, 67, 178, 232, 185, 128, 46, 0, 8, 53, 216, 94, 171, 65, 82, 104, 
  161, 61, 78, 75, 104, 232, 114, 234, 106, 104, 103, 84, 147, 9, 104, 193, 69, 167, 10, 232, 10, 129, 46, 0, 177, 107, 75, 179, 77, 139, 73, 
  40, 232, 107, 129, 46, 0, 150, 89, 232, 203, 129, 46, 0, 84, 13, 96, 160, 39, 239, 242, 135, 217, 220, 88, 6, 135, 151, 32, 7, 190, 129, 243, 
  24, 40, 176, 99, 27, 107, 64, 228, 63, 78, 238, 23, 47, 30, 226, 79, 137, 80, 205, 78, 145, 103, 52, 79, 39, 24, 12, 74, 246, 172, 134, 115, 
  239, 167, 44, 3, 246, 167, 45, 60, 218, 142, 245, 167, 139, 227, 1, 161, 135, 118, 242, 21, 150, 67, 224, 139, 183, 153, 240, 98, 244, 78, 
  41, 89, 207, 71, 131, 85, 255, 150, 65, 94, 90, 98, 129, 234, 16, 110, 18, 94, 132, 226, 133, 210, 254, 54, 135, 20, 159, 82, 110, 240, 155, 
  244, 17, 175, 162, 81, 221, 222, 159, 255, 37, 81, 165, 18, 186, 103, 38, 134, 188, 142, 103, 221, 175, 10, 48, 8, 209, 243, 200, 139, 171, 
  125, 33, 221, 231, 125, 79, 13, 97, 40, 62, 171, 129, 29, 165, 230, 199, 166, 54, 9, 0, 2, 0, 0, 26, 0, 32, 161, 81, 0, 0, 152, 71, 150, 129, 
  104, 47, 25, 140, 210, 144, 83, 254, 82, 201, 190, 195, 56, 186, 69, 99, 252, 203, 64, 38, 209, 47, 166, 123, 124, 106, 126, 154, 103, 16, 
  151, 105, 241, 208, 121, 156, 9, 178, 155, 33, 251, 157, 215, 187, 137, 28, 26, 237, 62, 97, 96, 25, 255, 139, 224, 233, 227, 36, 131, 238, 
  69, 73, 139, 121, 40, 232, 63, 129, 46, 0, 19, 151, 232, 161, 129, 46, 0, 9, 89, 72, 15, 182, 246, 232, 252, 129, 46, 0, 155, 135, 23, 223, 
  210, 5, 120, 106, 96, 12, 137, 0, 130, 60, 125, 215, 39, 17, 240, 234, 236, 8, 122, 65, 74, 4, 131, 114, 14, 239, 89, 104, 10, 164, 127, 99, 
  11, 13, 73, 64, 11, 136, 165, 251, 167, 144, 60, 114, 211, 153, 186, 107, 204, 59, 105, 217, 78, 147, 5, 91, 8, 231, 204, 6, 77, 136, 244, 
  60, 12, 253, 161, 188, 2, 93, 247, 148, 46, 253, 237, 117, 133, 75, 67, 238, 232, 250, 245, 219, 83, 96, 16, 232, 87, 28, 197, 80, 202, 251, 
  188, 235, 189, 29, 171, 103, 174, 83, 38, 213, 255, 204, 185, 104, 167, 241, 52, 122, 40, 141, 70, 208, 193, 49, 77, 31, 228, 215, 109, 207, 
  9, 0, 0, 0, 140, 82, 0, 0, 200, 119, 50, 219, 198, 2, 69, 199, 212, 160, 81, 52, 24, 116, 59, 131, 64, 255, 207, 100, 10, 151, 95, 235, 10, 
  21, 173, 231, 168, 207, 12, 111, 104, 198, 193, 189, 110, 32, 175, 64, 65, 216, 52, 236, 207, 180, 78, 213, 177, 119, 2, 252, 177, 88, 254, 
  104, 137, 180, 125, 121, 238, 0, 107, 122, 205, 1, 201, 117, 213, 63, 84, 75, 77, 139, 81, 40, 232, 134, 129, 46, 0, 87, 131, 232, 228, 129, 
  46, 0, 31, 42, 232, 75, 130, 46, 0, 170, 139, 85, 232, 170, 130, 46, 0, 216, 140, 72, 247, 36, 36, 73, 137, 199, 232, 5, 131, 46, 0, 183, 97, 
  3, 167, 208, 12, 99, 173, 144, 145, 189, 26, 16, 250, 12, 213, 45, 251, 64, 218, 129, 26, 213, 129, 146, 18, 170, 3, 72, 122, 17, 58, 165, 
  162, 34, 168, 176, 190, 86, 187, 178, 70, 81, 79, 165, 156, 254, 117, 234, 240, 225, 115, 58, 97, 169, 12, 223, 100, 5, 1, 36, 106, 185, 215, 
  10, 189, 241, 219, 60, 171, 213, 100, 69, 231, 93, 88, 1, 244, 76, 241, 81, 35, 7, 193, 19, 135, 30, 244, 82, 135, 46, 214, 185, 108, 108, 
  149, 78, 123, 23, 71, 93, 29, 9, 46, 177, 61, 140, 59, 10, 242, 110, 210, 204, 94, 88, 205, 245, 214, 91, 195, 81, 66, 204, 138, 241, 199, 
  82, 250, 217, 164, 61, 244, 249, 90, 25, 163, 95, 16, 131, 2, 170, 53, 60, 159, 194, 103, 124, 158, 198, 148, 137, 0, 70, 95, 135, 9, 0, 0, 
  0, 169, 83, 0, 0, 146, 144, 19, 0, 10, 235, 249, 171, 46, 75, 181, 40, 237, 181, 200, 63, 248, 224, 155, 7, 28, 60, 112, 10, 207, 52, 152, 
  164, 9, 176, 230, 172, 85, 223, 101, 86, 39, 51, 70, 88, 112, 173, 28, 76, 112, 90, 76, 86, 203, 30, 190, 6, 224, 176, 217, 128, 86, 230, 
  175, 218, 247, 51, 116, 197, 194, 110, 53, 112, 59, 212, 198, 169, 6, 81, 253, 70, 180, 73, 139, 113, 40, 232, 118, 130, 46, 0, 238, 244, 
  232, 213, 130, 46, 0, 70, 229, 232, 56, 131, 46, 0, 29, 195, 221, 223, 149, 44, 111, 1, 235, 61, 69, 158, 243, 201, 252, 180, 68, 88, 2, 197, 
  236, 20, 239, 215, 99, 230, 25, 191, 190, 220, 98, 159, 37, 206, 85, 174, 135, 65, 114, 55, 140, 139, 197, 229, 204, 56, 190, 61, 62, 173, 
  60, 108, 243, 11, 235, 67, 4, 86, 208, 128, 201, 215, 34, 79, 75, 190, 92, 16, 252, 12, 144, 91, 166, 176, 254, 244, 77, 240, 229, 213, 74, 
  11, 153, 236, 176, 29, 214, 32, 145, 66, 84, 27, 132, 254, 155, 18, 119, 221, 25, 143, 92, 86, 114, 116, 32, 245, 23, 61, 221, 186, 26, 133, 
  80, 188, 65, 203, 141, 17, 89, 119, 241, 242, 204, 24, 89, 27, 118, 240, 145, 113, 181, 178, 16, 231, 191, 138, 226, 162, 57, 94, 229, 92, 5, 
  84, 56, 6, 91, 148, 241, 177, 27, 79, 14, 174, 9, 0, 0, 0, 172, 84, 0, 0, 241, 130, 195, 87, 1, 126, 135, 32, 166, 212, 255, 139, 46, 34, 
  158, 77, 74, 234, 50, 15, 204, 68, 195, 197, 176, 207, 190, 59, 89, 237, 83, 240, 30, 48, 27, 40, 5, 15, 254, 61, 206, 222, 84, 54, 52, 253, 
  74, 154, 111, 79, 135, 135, 253, 237, 16, 254, 162, 28, 105, 129, 174, 125, 254, 224, 126, 132, 193, 80, 69, 43, 19, 189, 13, 232, 73, 139, 
  73, 40, 232, 173, 130, 46, 0, 178, 199, 80, 73, 137, 231, 232, 11, 131, 46, 0, 81, 189, 232, 107, 131, 46, 0, 97, 248, 220, 38, 150, 204, 77, 
  79, 232, 174, 86, 96, 111, 46, 221, 249, 92, 132, 198, 189, 209, 25, 102, 252, 246, 74, 59, 144, 73, 104, 218, 4, 53, 3, 40, 252, 231, 104, 
  205, 208, 93, 104, 230, 123, 191, 91, 250, 180, 243, 101, 48, 90, 108, 248, 191, 21, 66, 154, 165, 59, 136, 233, 156, 240, 244, 78, 74, 146, 
  53, 75, 184, 84, 11, 178, 5, 40, 151, 50, 92, 227, 111, 216, 35, 155, 88, 34, 117, 84, 93, 191, 211, 220, 35, 151, 22, 244, 119, 11, 168, 
  176, 41, 126, 244, 33, 29, 20, 27, 49, 159, 185, 233, 205, 247, 102, 7, 74, 61, 159, 114, 1, 111, 65, 43, 61, 193, 122, 49, 88, 52, 25, 172, 
  32, 106, 8, 107, 127, 185, 22, 144, 92, 126, 250, 138, 188, 180, 9, 0, 2, 15, 0, 3, 0, 208, 160, 85, 0, 0, 159, 166, 23, 37, 11, 155, 211, 
  99, 58, 141, 189, 169, 161, 241, 3, 184, 8, 65, 205, 114, 221, 253, 40, 246, 205, 240, 66, 13, 150, 180, 221, 197, 22, 120, 254, 91, 168, 1, 
  229, 94, 177, 239, 66, 18, 118, 66, 166, 19, 49, 28, 56, 58, 99, 200, 169, 196, 107, 252, 106, 177, 73, 139, 105, 40, 232, 245, 130, 46, 0, 
  197, 13, 232, 83, 131, 46, 0, 40, 90, 72, 15, 182, 219, 232, 177, 131, 46, 0, 91, 28, 107, 252, 62, 72, 168, 65, 180, 80, 145, 193, 200, 165, 
  36, 144, 2, 59, 215, 92, 48, 58, 126, 185, 101, 247, 110, 182, 67, 34, 227, 180, 118, 65, 159, 120, 129, 92, 212, 126, 189, 250, 68, 144, 
  158, 77, 167, 152, 57, 170, 77, 179, 3, 60, 4, 134, 220, 248, 60, 213, 76, 211, 105, 81, 12, 51, 169, 178, 200, 164, 167, 6, 244, 79, 191, 
  73, 252, 162, 99, 53, 239, 219, 189, 91, 31, 164, 149, 115, 51, 150, 118, 241, 159, 230, 12, 217, 37, 220, 209, 211, 155, 135, 233, 130, 238, 
  176, 73, 18, 103, 12, 31, 16, 45, 181, 110, 127, 12, 219, 249, 40, 116, 183, 99, 49, 197, 193, 148, 241, 201, 35, 95, 3, 130, 109, 97, 153, 
  39, 138, 44, 19, 105, 243, 165, 209, 250, 34, 170, 69, 80, 74, 248, 76, 167, 9, 0, 0, 0, 168, 86, 0, 0, 244, 213, 69, 174, 118, 137, 191, 
  187, 31, 95, 10, 183, 213, 117, 88, 90, 135, 210, 39, 121, 191, 167, 116, 115, 119, 212, 43, 203, 46, 174, 227, 22, 59, 0, 200, 24, 96, 80, 
  216, 42, 162, 99, 83, 222, 88, 3, 108, 230, 131, 255, 69, 50, 93, 116, 26, 89, 53, 75, 189, 58, 121, 3, 66, 227, 21, 176, 251, 178, 251, 68, 
  167, 185, 3, 14, 230, 103, 73, 139, 105, 40, 232, 37, 131, 46, 0, 187, 214, 232, 133, 131, 46, 0, 32, 122, 23, 47, 72, 232, 228, 131, 46, 0, 
  197, 50, 232, 66, 132, 46, 0, 241, 191, 135, 232, 166, 132, 46, 0, 85, 65, 69, 138, 52, 36, 77, 15, 182, 246, 73, 193, 230, 8, 232, 248, 132, 
  46, 0, 154, 95, 73, 139, 89, 40, 232, 90, 133, 46, 0, 8, 242, 232, 188, 133, 46, 0, 101, 148, 192, 69, 14, 232, 26, 134, 46, 0, 123, 13, 232, 
  120, 134, 46, 0, 128, 240, 101, 229, 53, 135, 191, 192, 51, 42, 68, 36, 109, 140, 47, 115, 140, 68, 7, 42, 238, 198, 195, 111, 239, 146, 50, 
  234, 104, 171, 154, 214, 118, 75, 160, 88, 125, 213, 103, 15, 108, 11, 252, 236, 66, 129, 242, 68, 209, 81, 73, 35, 193, 17, 149, 228, 217, 
  2, 91, 254, 122, 138, 191, 33, 108, 229, 244, 76, 222, 23, 116, 115, 167, 37, 73, 54, 210, 132, 202, 19, 90, 210, 114, 168, 50, 196, 110, 
  129, 136, 96, 254, 232, 75, 108, 29, 254, 235, 38, 100, 11, 96, 53, 44, 19, 109, 224, 243, 170, 38, 126, 1, 8, 176, 45, 74, 96, 72, 199, 151, 
  110, 134, 18, 225, 80, 227, 55, 253, 150, 122, 118, 127, 156, 11, 23, 216, 24, 69, 164, 193, 239, 69, 85, 221, 77, 90, 9, 0, 4, 14, 0, 3, 0, 
  1, 222, 0, 0, 224, 246, 87, 0, 0, 88, 212, 91, 130, 205, 220, 75, 213, 167, 17, 161, 61, 116, 221, 232, 166, 191, 169, 184, 217, 124, 174, 
  55, 243, 167, 7, 224, 21, 39, 11, 131, 94, 248, 219, 141, 22, 137, 55, 138, 44, 99, 150, 232, 227, 12, 117, 254, 200, 43, 239, 77, 231, 236, 
  142, 5, 62, 166, 97, 203, 114, 188, 78, 185, 193, 193, 170, 166, 56, 223, 7, 168, 38, 121, 77, 216, 208, 15, 13, 77, 139, 73, 40, 65, 15, 
  174, 81, 52, 232, 225, 133, 46, 0, 197, 254, 232, 67, 134, 46, 0, 206, 241, 232, 161, 134, 46, 0, 102, 98, 17, 140, 54, 217, 56, 182, 32, 36, 
  129, 161, 74, 31, 101, 180, 21, 249, 106, 46, 79, 149, 245, 174, 170, 48, 95, 248, 108, 69, 76, 246, 105, 173, 56, 253, 46, 11, 83, 82, 128, 
  103, 143, 237, 5, 25, 247, 124, 64, 233, 66, 171, 195, 116, 168, 163, 159, 210, 244, 208, 32, 117, 219, 232, 183, 84, 140, 41, 56, 73, 136, 
  226, 69, 244, 64, 52, 10, 114, 172, 26, 44, 217, 91, 167, 251, 68, 201, 143, 239, 165, 51, 233, 82, 105, 97, 51, 58, 159, 52, 151, 186, 93, 
  127, 108, 89, 95, 23, 0, 195, 242, 46, 149, 191, 16, 220, 169, 97, 205, 255, 123, 129, 242, 69, 202, 108, 231, 135, 224, 216, 214, 89, 207, 
  30, 13, 223, 251, 163, 164, 226, 216, 9, 0, 0, 0, 237, 88, 0, 0, 216, 238, 58, 92, 214, 243, 110, 61, 0, 82, 251, 212, 184, 245, 246, 123, 
  64, 34, 90, 202, 34, 80, 148, 11, 207, 58, 69, 238, 134, 51, 67, 127, 119, 185, 225, 84, 41, 76, 112, 11, 25, 129, 5, 244, 164, 82, 125, 10, 
  38, 184, 191, 40, 100, 124, 65, 121, 39, 73, 206, 49, 42, 7, 134, 122, 54, 100, 38, 177, 140, 179, 137, 73, 139, 121, 40, 232, 37, 134, 46, 
  0, 142, 73, 139, 87, 52, 232, 130, 134, 46, 0, 117, 76, 64, 138, 42, 64, 136, 235, 232, 225, 134, 46, 0, 131, 250, 111, 50, 114, 70, 126, 
  109, 208, 66, 134, 158, 154, 8, 9, 213, 245, 55, 251, 198, 21, 70, 198, 190, 93, 24, 145, 220, 200, 208, 194, 125, 135, 230, 193, 248, 236, 
  123, 255, 140, 134, 233, 56, 150, 142, 159, 245, 7, 129, 44, 84, 22, 15, 153, 11, 50, 52, 252, 171, 59, 165, 74, 34, 241, 109, 109, 132, 244, 
  69, 150, 11, 79, 144, 213, 92, 119, 6, 231, 11, 248, 19, 79, 98, 137, 224, 168, 94, 190, 3, 57, 251, 55, 234, 202, 177, 24, 125, 182, 63, 
  184, 255, 66, 167, 158, 53, 45, 122, 169, 203, 136, 85, 142, 243, 200, 172, 136, 79, 26, 198, 74, 17, 246, 9, 57, 97, 247, 120, 216, 255, 
  234, 122, 131, 41, 37, 221, 97, 191, 26, 26, 9, 0, 0, 0, 237, 89, 0, 0, 192, 186, 121, 37, 151, 76, 190, 167, 92, 94, 167, 208, 122, 126, 26, 
  58, 48, 190, 117, 29, 231, 180, 128, 116, 195, 197, 160, 91, 120, 164, 77, 188, 95, 21, 197, 42, 201, 247, 2, 13, 147, 129, 234, 0, 250, 204, 
  199, 119, 177, 145, 246, 165, 49, 53, 227, 157, 81, 2, 53, 183, 22, 184, 69, 53, 204, 68, 213, 38, 85, 207, 255, 139, 194, 250, 107, 185, 32, 
  73, 139, 105, 40, 232, 94, 134, 46, 0, 192, 25, 65, 83, 72, 137, 231, 232, 187, 134, 46, 0, 244, 103, 232, 27, 135, 46, 0, 197, 254, 148, 
  126, 110, 135, 171, 102, 114, 129, 235, 90, 187, 127, 174, 31, 132, 28, 48, 207, 16, 225, 230, 220, 155, 105, 17, 82, 145, 194, 148, 92, 254, 
  23, 2, 10, 69, 140, 252, 81, 22, 106, 186, 84, 154, 124, 231, 225, 240, 185, 178, 63, 221, 34, 34, 39, 191, 238, 169, 16, 195, 229, 253, 176, 
  88, 10, 35, 191, 228, 124, 204, 254, 181, 158, 229, 120, 244, 70, 106, 7, 115, 83, 123, 27, 166, 179, 177, 183, 84, 99, 178, 188, 107, 232, 
  3, 106, 189, 30, 30, 36, 177, 31, 197, 115, 56, 102, 149, 78, 3, 53, 222, 153, 244, 51, 178, 235, 210, 90, 60, 148, 64, 16, 83, 223, 240, 
  148, 79, 148, 20, 156, 28, 193, 21, 61, 141, 186, 136, 10, 242, 95, 94, 128, 236, 157, 90, 162, 128, 56, 201, 9, 0, 0, 0, 226, 90, 0, 0, 31, 
  121, 157, 204, 219, 139, 210, 35, 50, 177, 32, 60, 29, 143, 230, 13, 136, 242, 13, 229, 87, 193, 50, 0, 167, 49, 7, 89, 86, 55, 246, 191, 
  197, 67, 8, 43, 220, 43, 6, 81, 79, 101, 222, 117, 32, 122, 71, 128, 102, 183, 168, 83, 76, 38, 54, 91, 92, 189, 93, 101, 77, 139, 89, 40, 
  232, 160, 134, 46, 0, 221, 122, 232, 1, 135, 46, 0, 56, 30, 87, 104, 61, 21, 181, 5, 104, 0, 78, 186, 80, 104, 177, 123, 137, 79, 104, 69, 
  82, 204, 111, 232, 76, 135, 46, 0, 212, 98, 180, 59, 221, 70, 81, 199, 79, 237, 163, 63, 227, 128, 63, 175, 3, 15, 1, 87, 127, 123, 92, 175, 
  131, 147, 238, 168, 198, 125, 88, 53, 3, 88, 76, 10, 173, 31, 232, 163, 223, 208, 66, 137, 146, 206, 68, 209, 18, 132, 186, 229, 179, 76, 
  169, 135, 191, 143, 226, 18, 180, 45, 216, 3, 172, 31, 175, 185, 29, 91, 244, 69, 194, 247, 85, 181, 217, 146, 41, 142, 143, 240, 208, 151, 
  185, 228, 225, 220, 196, 115, 95, 35, 239, 54, 141, 113, 183, 0, 4, 208, 147, 193, 2, 80, 226, 170, 5, 76, 34, 146, 153, 238, 98, 153, 110, 
  245, 250, 11, 173, 182, 121, 135, 140, 97, 223, 96, 33, 134, 13, 67, 115, 216, 121, 26, 215, 48, 38, 49, 122, 213, 212, 151, 9, 0, 5, 0, 0, 
  26, 0, 17, 1, 0, 0, 0, 0, 160, 186, 136, 246, 91, 0, 0, 136, 181, 30, 198, 18, 146, 86, 236, 114, 57, 75, 148, 48, 38, 88, 54, 46, 187, 34, 
  118, 211, 219, 216, 86, 105, 180, 185, 171, 196, 220, 215, 206, 37, 160, 27, 147, 94, 153, 138, 127, 54, 128, 198, 53, 14, 66, 216, 50, 197, 
  87, 44, 186, 218, 80, 221, 18, 208, 176, 52, 240, 215, 253, 107, 48, 168, 23, 182, 200, 177, 200, 77, 139, 81, 40, 232, 199, 134, 46, 0, 225, 
  63, 232, 42, 135, 46, 0, 98, 65, 77, 15, 182, 228, 232, 141, 135, 46, 0, 254, 114, 155, 1, 217, 39, 242, 224, 213, 167, 83, 89, 218, 140, 3, 
  109, 111, 148, 214, 113, 44, 71, 69, 202, 109, 218, 193, 246, 78, 84, 71, 204, 211, 239, 53, 4, 102, 193, 92, 249, 135, 155, 86, 174, 191, 
  50, 25, 15, 213, 124, 205, 122, 69, 93, 219, 126, 238, 131, 71, 227, 11, 143, 63, 234, 100, 117, 244, 213, 198, 37, 168, 170, 244, 64, 8, 53, 
  79, 19, 189, 76, 172, 82, 62, 87, 37, 97, 232, 15, 26, 107, 80, 133, 232, 169, 216, 102, 27, 204, 128, 126, 223, 155, 255, 124, 184, 221, 19, 
  245, 115, 121, 21, 171, 93, 220, 208, 14, 178, 155, 147, 3, 88, 89, 133, 229, 205, 236, 57, 201, 95, 187, 130, 7, 155, 106, 137, 246, 7, 186, 
  28, 9, 0, 0, 0, 230, 92, 0, 0, 163, 158, 139, 155, 151, 11, 162, 118, 224, 220, 109, 160, 5, 201, 206, 65, 24, 239, 130, 239, 232, 46, 249, 
  47, 119, 208, 101, 57, 175, 107, 18, 252, 80, 8, 245, 98, 45, 132, 135, 213, 152, 55, 212, 2, 27, 212, 206, 221, 105, 144, 232, 229, 147, 
  135, 224, 169, 127, 91, 220, 139, 151, 30, 185, 196, 190, 114, 73, 139, 113, 40, 232, 20, 135, 46, 0, 93, 85, 232, 116, 135, 46, 0, 151, 216, 
  39, 52, 146, 232, 216, 135, 46, 0, 55, 71, 232, 55, 136, 46, 0, 123, 126, 232, 155, 136, 46, 0, 231, 241, 69, 138, 50, 77, 15, 182, 246, 73, 
  193, 230, 16, 232, 240, 136, 46, 0, 40, 19, 73, 139, 113, 40, 232, 78, 137, 46, 0, 159, 79, 232, 179, 137, 46, 0, 99, 53, 30, 55, 155, 232, 
  23, 138, 46, 0, 87, 96, 232, 119, 138, 46, 0, 168, 136, 238, 218, 43, 170, 196, 229, 165, 175, 161, 199, 210, 237, 213, 162, 29, 184, 180, 
  137, 30, 213, 60, 146, 97, 49, 248, 44, 105, 211, 35, 179, 244, 16, 17, 66, 129, 254, 203, 201, 16, 43, 250, 95, 41, 142, 6, 217, 31, 189, 
  126, 155, 150, 97, 187, 174, 67, 231, 192, 19, 244, 79, 101, 87, 207, 45, 181, 104, 222, 124, 148, 167, 203, 245, 165, 62, 233, 50, 106, 180, 
  116, 12, 173, 191, 26, 11, 31, 89, 185, 32, 64, 21, 107, 151, 126, 180, 192, 71, 161, 243, 74, 12, 102, 168, 95, 119, 106, 13, 26, 195, 74, 
  92, 163, 11, 9, 156, 176, 187, 178, 186, 76, 69, 62, 219, 216, 21, 183, 241, 79, 198, 158, 140, 206, 150, 139, 244, 83, 23, 19, 116, 196, 9, 
  0, 4, 15, 0, 3, 0, 1, 187, 0, 0, 208, 32, 94, 0, 0, 89, 219, 99, 89, 186, 250, 131, 188, 131, 13, 66, 218, 88, 55, 4, 18, 116, 219, 112, 2, 
  73, 178, 47, 63, 102, 26, 240, 73, 158, 177, 176, 190, 103, 35, 56, 205, 128, 64, 231, 238, 215, 82, 177, 208, 169, 173, 104, 147, 235, 135, 
  58, 56, 233, 10, 124, 86, 45, 168, 166, 14, 162, 175, 158, 64, 77, 139, 113, 40, 65, 15, 174, 86, 52, 232, 239, 137, 46, 0, 212, 50, 232, 78, 
  138, 46, 0, 3, 157, 232, 173, 138, 46, 0, 29, 57, 255, 76, 181, 255, 67, 1, 82, 46, 222, 242, 124, 2, 178, 202, 57, 52, 32, 178, 37, 192, 
  196, 46, 197, 236, 95, 65, 25, 134, 20, 216, 112, 109, 216, 102, 128, 83, 36, 203, 182, 192, 236, 122, 203, 90, 213, 219, 152, 101, 163, 238, 
  43, 134, 240, 50, 26, 204, 36, 197, 23, 240, 161, 204, 197, 244, 68, 21, 203, 107, 247, 251, 38, 112, 227, 138, 195, 249, 102, 228, 77, 213, 
  167, 227, 68, 83, 68, 0, 79, 77, 69, 116, 211, 101, 79, 157, 196, 143, 26, 162, 187, 208, 37, 90, 73, 69, 169, 106, 140, 102, 203, 174, 255, 
  140, 21, 219, 150, 177, 39, 98, 11, 119, 170, 151, 114, 108, 134, 18, 20, 141, 85, 85, 122, 9, 23, 176, 9, 0, 0, 0, 21, 95, 0, 0, 110, 1, 87, 
  147, 214, 28, 76, 39, 1, 30, 246, 83, 60, 117, 31, 142, 174, 244, 94, 222, 213, 118, 48, 158, 52, 197, 74, 126, 69, 186, 46, 203, 181, 165, 
  253, 241, 208, 238, 140, 62, 59, 253, 185, 232, 225, 88, 0, 82, 47, 11, 73, 139, 132, 77, 4, 23, 227, 96, 120, 243, 236, 185, 88, 211, 10, 
  97, 152, 174, 237, 155, 126, 124, 59, 77, 139, 65, 40, 232, 49, 138, 46, 0, 84, 111, 65, 139, 120, 52, 232, 143, 138, 46, 0, 104, 93, 138, 
  23, 232, 235, 138, 46, 0, 15, 199, 73, 193, 229, 8, 73, 247, 213, 77, 33, 239, 76, 15, 182, 234, 73, 193, 229, 8, 77, 9, 239, 232, 55, 139, 
  46, 0, 252, 63, 130, 134, 61, 64, 114, 31, 126, 155, 73, 34, 31, 253, 142, 75, 250, 173, 2, 168, 243, 201, 212, 254, 208, 211, 20, 106, 76, 
  108, 106, 68, 102, 94, 8, 72, 255, 224, 221, 248, 164, 22, 11, 60, 169, 216, 156, 76, 119, 180, 112, 207, 38, 54, 122, 69, 79, 102, 45, 162, 
  27, 147, 48, 59, 160, 79, 89, 244, 78, 187, 217, 93, 100, 5, 180, 228, 201, 46, 117, 44, 152, 17, 31, 118, 26, 161, 102, 251, 186, 114, 31, 
  140, 22, 123, 246, 118, 82, 26, 95, 168, 177, 88, 207, 24, 102, 111, 43, 98, 167, 137, 129, 178, 4, 203, 246, 229, 247, 146, 255, 235, 188, 
  252, 212, 112, 98, 171, 34, 187, 35, 197, 0, 214, 241, 63, 37, 239, 81, 92, 88, 254, 108, 112, 39, 168, 99, 234, 220, 99, 9, 0, 0, 0, 56, 96, 
  0, 0, 51, 150, 42, 171, 30, 211, 187, 90, 38, 183, 85, 249, 69, 171, 206, 212, 35, 0, 64, 108, 210, 212, 95, 119, 187, 58, 9, 39, 216, 149, 
  31, 175, 36, 69, 148, 4, 80, 134, 195, 224, 184, 148, 6, 13, 149, 20, 132, 224, 116, 175, 74, 4, 231, 0, 158, 120, 122, 176, 143, 219, 232, 
  223, 209, 232, 143, 198, 200, 61, 34, 155, 227, 96, 158, 181, 43, 3, 127, 241, 73, 139, 73, 40, 232, 168, 138, 46, 0, 5, 55, 65, 85, 73, 137, 
  228, 232, 10, 139, 46, 0, 28, 97, 232, 105, 139, 46, 0, 135, 51, 84, 179, 192, 207, 242, 200, 248, 1, 14, 158, 54, 69, 130, 185, 192, 92, 98, 
  239, 222, 251, 220, 194, 225, 192, 98, 237, 100, 105, 12, 61, 210, 72, 55, 162, 40, 242, 115, 134, 252, 56, 156, 93, 191, 88, 70, 126, 63, 
  116, 94, 49, 111, 66, 15, 9, 107, 6, 227, 116, 183, 189, 43, 144, 244, 79, 160, 64, 197, 184, 74, 128, 142, 7, 161, 245, 254, 135, 243, 200, 
  109, 189, 5, 181, 121, 97, 253, 95, 6, 88, 127, 231, 132, 226, 23, 188, 113, 21, 215, 181, 30, 138, 65, 93, 181, 86, 103, 142, 123, 59, 80, 
  65, 83, 32, 158, 164, 132, 191, 110, 109, 187, 158, 128, 110, 84, 64, 152, 106, 213, 156, 35, 40, 187, 206, 30, 197, 122, 13, 52, 78, 191, 
  221, 38, 143, 248, 133, 9, 0, 0, 0, 60, 97, 0, 0, 253, 25, 206, 193, 37, 238, 170, 98, 227, 20, 81, 96, 81, 211, 61, 90, 100, 213, 196, 97, 
  185, 216, 248, 80, 145, 166, 204, 91, 26, 71, 120, 235, 240, 117, 30, 170, 227, 80, 173, 217, 251, 83, 6, 234, 185, 135, 93, 75, 160, 246, 
  226, 128, 244, 99, 161, 116, 194, 56, 167, 17, 32, 192, 103, 14, 182, 150, 92, 8, 125, 94, 239, 213, 199, 178, 154, 21, 128, 95, 73, 139, 
  105, 40, 232, 225, 138, 46, 0, 252, 92, 232, 71, 139, 46, 0, 203, 216, 86, 104, 42, 103, 219, 84, 104, 145, 86, 192, 6, 104, 44, 85, 51, 16, 
  104, 63, 61, 117, 97, 232, 144, 139, 46, 0, 9, 179, 210, 18, 169, 79, 205, 238, 240, 44, 95, 7, 123, 73, 18, 11, 82, 88, 102, 207, 6, 124, 
  126, 55, 252, 81, 26, 87, 8, 45, 197, 215, 61, 165, 80, 156, 4, 83, 126, 164, 108, 215, 1, 50, 193, 28, 165, 44, 96, 221, 204, 193, 201, 103, 
  26, 78, 246, 160, 113, 131, 236, 72, 244, 76, 143, 127, 87, 199, 186, 135, 223, 142, 143, 204, 7, 113, 12, 33, 226, 146, 223, 77, 175, 120, 
  124, 198, 153, 253, 108, 188, 161, 103, 232, 89, 216, 213, 166, 72, 209, 221, 243, 116, 86, 115, 2, 18, 90, 12, 132, 225, 47, 4, 120, 176, 
  249, 61, 69, 34, 99, 10, 6, 174, 144, 75, 37, 233, 85, 217, 43, 8, 165, 36, 214, 160, 76, 26, 109, 177, 224, 75, 9, 0, 5, 0, 0, 26, 0, 17, 2, 
  0, 0, 0, 0, 0, 211, 15, 73, 98, 0, 0, 88, 76, 1, 224, 61, 107, 125, 40, 118, 202, 127, 254, 149, 197, 199, 187, 229, 140, 149, 42, 76, 118, 
  178, 131, 118, 153, 175, 157, 47, 151, 113, 95, 17, 186, 238, 120, 96, 68, 49, 79, 50, 0, 164, 61, 211, 29, 142, 251, 103, 60, 219, 86, 209, 
  200, 28, 42, 212, 134, 206, 141, 120, 109, 223, 75, 176, 73, 139, 89, 40, 76, 139, 107, 120, 232, 10, 139, 46, 0, 96, 118, 77, 15, 182, 237, 
  232, 100, 139, 46, 0, 110, 147, 57, 56, 211, 239, 197, 239, 223, 121, 89, 219, 100, 77, 244, 15, 248, 58, 113, 9, 247, 189, 174, 64, 199, 47, 
  238, 252, 96, 61, 124, 106, 11, 153, 146, 240, 105, 239, 120, 190, 184, 27, 240, 166, 82, 153, 210, 45, 118, 60, 244, 226, 75, 35, 76, 238, 
  34, 234, 89, 237, 252, 29, 190, 252, 76, 242, 49, 244, 63, 55, 147, 150, 183, 137, 96, 38, 95, 199, 74, 189, 221, 198, 33, 250, 33, 70, 246, 
  185, 104, 37, 128, 231, 187, 211, 191, 149, 185, 6, 222, 74, 151, 175, 94, 158, 101, 44, 113, 4, 147, 191, 164, 232, 179, 63, 193, 250, 128, 
  13, 244, 201, 32, 74, 44, 147, 166, 71, 196, 91, 219, 61, 99, 61, 62, 9, 0, 0, 0, 50, 99, 0, 0, 98, 24, 121, 57, 0, 135, 147, 250, 207, 35, 
  224, 236, 178, 149, 121, 145, 173, 30, 173, 209, 157, 122, 80, 251, 39, 11, 85, 7, 239, 51, 160, 30, 10, 2, 21, 92, 181, 17, 245, 212, 71, 
  173, 106, 212, 100, 56, 96, 107, 116, 205, 151, 41, 83, 35, 246, 38, 74, 180, 35, 69, 63, 30, 80, 186, 40, 201, 88, 202, 77, 139, 121, 40, 
  232, 243, 138, 46, 0, 185, 20, 206, 232, 83, 139, 46, 0, 122, 58, 94, 245, 157, 232, 182, 139, 46, 0, 245, 151, 232, 25, 140, 46, 0, 228, 24, 
  232, 126, 140, 46, 0, 87, 5, 68, 138, 33, 77, 15, 182, 228, 73, 193, 228, 24, 232, 211, 140, 46, 0, 237, 176, 232, 53, 141, 46, 0, 82, 237, 
  163, 222, 72, 65, 80, 104, 15, 98, 156, 52, 104, 137, 110, 113, 95, 104, 96, 86, 141, 99, 104, 210, 6, 192, 30, 232, 129, 141, 46, 0, 133, 
  74, 45, 223, 73, 139, 105, 40, 232, 221, 141, 46, 0, 129, 144, 232, 61, 142, 46, 0, 202, 10, 210, 143, 7, 196, 139, 236, 156, 69, 140, 164, 
  126, 188, 17, 152, 94, 36, 250, 178, 209, 212, 23, 24, 173, 82, 162, 165, 182, 105, 13, 153, 122, 123, 255, 143, 121, 24, 153, 176, 137, 206, 
  253, 39, 121, 67, 17, 212, 245, 130, 128, 69, 169, 147, 2, 226, 170, 78, 222, 103, 17, 112, 173, 152, 233, 239, 96, 48, 75, 139, 244, 68, 
  199, 166, 197, 227, 6, 85, 177, 112, 174, 183, 191, 236, 134, 134, 144, 5, 219, 235, 116, 88, 34, 151, 48, 41, 222, 15, 255, 88, 196, 71, 
  214, 144, 29, 115, 236, 194, 109, 26, 122, 210, 82, 108, 191, 144, 174, 213, 72, 233, 8, 210, 110, 95, 48, 4, 32, 182, 34, 131, 227, 240, 45, 
  116, 22, 124, 85, 222, 123, 171, 9, 0, 5, 0, 0, 26, 0, 17, 248, 1, 0, 0, 0, 80, 72, 137, 135, 100, 0, 0, 106, 169, 178, 246, 251, 171, 211, 
  99, 133, 223, 4, 166, 126, 242, 20, 225, 206, 57, 205, 69, 53, 142, 121, 133, 231, 91, 165, 139, 122, 244, 36, 107, 2, 42, 87, 149, 123, 29, 
  172, 78, 103, 81, 101, 97, 183, 4, 155, 17, 239, 191, 130, 83, 134, 44, 238, 58, 139, 39, 22, 179, 143, 23, 152, 73, 139, 89, 40, 15, 174, 
  83, 52, 232, 189, 141, 46, 0, 232, 51, 232, 36, 142, 46, 0, 165, 161, 232, 136, 142, 46, 0, 190, 127, 190, 44, 79, 208, 0, 7, 31, 130, 202, 
  79, 152, 98, 127, 106, 216, 46, 189, 14, 15, 95, 227, 177, 41, 70, 208, 65, 174, 90, 238, 22, 230, 209, 112, 37, 64, 109, 215, 118, 244, 153, 
  187, 216, 232, 180, 200, 211, 209, 173, 7, 222, 154, 208, 94, 210, 9, 223, 91, 159, 160, 101, 244, 65, 193, 71, 243, 230, 22, 156, 58, 131, 
  48, 190, 192, 100, 110, 161, 126, 51, 33, 100, 230, 43, 237, 38, 106, 133, 115, 27, 61, 51, 44, 223, 93, 209, 152, 10, 209, 217, 153, 4, 47, 
  22, 25, 27, 98, 91, 243, 210, 170, 116, 17, 124, 228, 93, 210, 10, 12, 178, 174, 34, 0, 103, 28, 113, 135, 185, 179, 65, 9, 0, 0, 0, 115, 
  101, 0, 0, 249, 213, 40, 37, 63, 239, 84, 125, 233, 29, 137, 220, 14, 36, 78, 65, 3, 27, 43, 162, 55, 194, 178, 221, 90, 21, 188, 241, 197, 
  33, 245, 110, 22, 23, 155, 42, 26, 159, 130, 54, 241, 110, 92, 16, 108, 27, 55, 26, 186, 46, 71, 75, 68, 123, 230, 37, 213, 174, 217, 231, 
  254, 38, 213, 3, 185, 7, 65, 210, 76, 138, 62, 73, 139, 73, 40, 232, 19, 142, 46, 0, 114, 123, 139, 65, 52, 232, 115, 142, 46, 0, 37, 197, 
  68, 138, 48, 232, 211, 142, 46, 0, 1, 76, 72, 193, 225, 16, 72, 247, 209, 73, 33, 204, 73, 15, 182, 206, 72, 193, 225, 16, 73, 9, 204, 232, 
  29, 143, 46, 0, 112, 152, 229, 98, 179, 152, 207, 38, 27, 133, 219, 204, 12, 67, 43, 121, 107, 51, 112, 174, 4, 5, 104, 190, 41, 205, 165, 
  134, 156, 89, 143, 88, 176, 194, 172, 56, 170, 66, 31, 75, 109, 69, 111, 140, 87, 195, 138, 193, 102, 204, 10, 174, 159, 101, 182, 136, 176, 
  146, 76, 172, 212, 180, 126, 145, 247, 21, 58, 251, 27, 194, 46, 114, 250, 153, 140, 244, 75, 162, 10, 229, 12, 163, 46, 78, 150, 238, 200, 
  71, 148, 126, 192, 174, 186, 66, 17, 26, 142, 185, 22, 20, 204, 191, 5, 132, 8, 167, 185, 105, 149, 137, 180, 205, 166, 221, 100, 249, 179, 
  73, 165, 229, 30, 184, 136, 242, 23, 172, 82, 219, 189, 213, 200, 233, 133, 226, 170, 103, 224, 151, 126, 86, 24, 32, 142, 98, 123, 165, 52, 
  20, 188, 30, 85, 72, 9, 0, 0, 0, 151, 102, 0, 0, 146, 217, 228, 16, 211, 39, 5, 202, 146, 99, 34, 62, 14, 163, 138, 213, 33, 39, 8, 122, 20, 
  225, 90, 68, 184, 52, 228, 85, 178, 253, 166, 2, 23, 208, 108, 52, 57, 132, 68, 13, 192, 241, 53, 207, 252, 248, 46, 250, 121, 196, 61, 181, 
  212, 80, 1, 111, 206, 41, 98, 198, 159, 118, 127, 168, 141, 53, 232, 184, 188, 199, 14, 243, 72, 175, 248, 73, 139, 113, 40, 232, 147, 142, 
  46, 0, 22, 161, 65, 84, 72, 137, 229, 232, 238, 142, 46, 0, 14, 59, 232, 84, 143, 46, 0, 145, 151, 55, 51, 214, 147, 27, 53, 6, 170, 39, 97, 
  210, 147, 195, 206, 7, 188, 49, 6, 27, 145, 194, 101, 5, 250, 74, 194, 82, 37, 209, 82, 118, 135, 139, 200, 96, 29, 11, 193, 81, 248, 179, 
  96, 237, 248, 111, 53, 147, 216, 163, 100, 234, 106, 97, 3, 188, 36, 224, 195, 8, 220, 41, 211, 82, 208, 20, 1, 62, 233, 115, 35, 93, 65, 
  141, 181, 71, 226, 206, 244, 67, 209, 188, 10, 33, 75, 45, 90, 137, 78, 183, 62, 144, 91, 105, 223, 206, 123, 184, 38, 153, 128, 188, 33, 
  211, 141, 157, 168, 7, 216, 72, 64, 180, 175, 102, 63, 233, 185, 142, 49, 18, 127, 185, 123, 18, 42, 247, 62, 146, 142, 97, 126, 152, 104, 
  79, 132, 91, 228, 203, 128, 86, 99, 69, 115, 155, 122, 136, 76, 106, 9, 0, 0, 0, 149, 103, 0, 0, 20, 246, 82, 100, 43, 146, 19, 156, 79, 255, 
  135, 91, 10, 45, 37, 69, 59, 9, 121, 203, 97, 175, 131, 255, 22, 219, 90, 166, 218, 161, 20, 143, 18, 95, 234, 36, 80, 239, 152, 63, 213, 33, 
  3, 63, 85, 104, 30, 90, 250, 211, 14, 53, 171, 63, 141, 177, 141, 204, 140, 8, 202, 141, 28, 26, 146, 132, 142, 1, 96, 77, 139, 97, 40, 232, 
  206, 142, 46, 0, 60, 48, 231, 232, 46, 143, 46, 0, 161, 125, 208, 81, 104, 191, 122, 205, 110, 104, 193, 14, 183, 63, 104, 210, 42, 61, 30, 
  232, 130, 143, 46, 0, 217, 235, 127, 25, 61, 41, 204, 94, 38, 131, 189, 205, 83, 207, 162, 5, 55, 194, 43, 134, 160, 5, 43, 104, 150, 139, 
  155, 77, 134, 35, 226, 148, 160, 73, 84, 207, 125, 66, 248, 119, 5, 104, 142, 223, 144, 194, 208, 103, 75, 215, 249, 242, 222, 196, 132, 154, 
  75, 141, 54, 162, 25, 177, 94, 171, 179, 1, 92, 43, 11, 177, 96, 28, 130, 244, 60, 241, 12, 53, 189, 206, 143, 155, 253, 248, 141, 110, 93, 
  139, 3, 198, 106, 107, 145, 211, 93, 124, 218, 186, 159, 22, 46, 159, 140, 179, 103, 3, 120, 235, 16, 81, 239, 163, 205, 179, 65, 129, 246, 
  42, 62, 163, 134, 222, 63, 144, 52, 179, 102, 110, 223, 28, 38, 118, 47, 52, 5, 166, 9, 0, 5, 0, 0, 10, 0, 17, 3, 0, 0, 0, 0, 160, 228, 61, 
  166, 104, 0, 0, 76, 203, 202, 205, 115, 98, 33, 176, 74, 155, 126, 189, 249, 75, 118, 1, 233, 137, 209, 248, 53, 86, 151, 82, 91, 132, 109, 
  246, 56, 208, 34, 72, 51, 82, 134, 167, 184, 23, 123, 58, 232, 12, 78, 237, 142, 29, 71, 182, 85, 159, 126, 29, 57, 235, 241, 251, 60, 76, 
  212, 130, 90, 28, 40, 125, 190, 41, 143, 217, 54, 94, 95, 101, 229, 159, 245, 214, 77, 139, 89, 40, 232, 247, 142, 46, 0, 129, 50, 232, 89, 
  143, 46, 0, 213, 113, 72, 15, 182, 219, 232, 186, 143, 46, 0, 244, 76, 14, 27, 234, 206, 158, 108, 54, 105, 137, 175, 156, 230, 75, 4, 15, 
  118, 25, 87, 26, 142, 107, 215, 126, 245, 184, 169, 29, 28, 128, 221, 22, 173, 144, 161, 50, 102, 130, 180, 127, 40, 131, 30, 58, 75, 89, 31, 
  242, 53, 164, 101, 235, 43, 99, 129, 193, 102, 187, 156, 77, 106, 244, 102, 204, 147, 197, 80, 244, 74, 209, 251, 13, 86, 113, 240, 239, 172, 
  180, 145, 13, 140, 164, 80, 101, 13, 203, 30, 109, 218, 246, 38, 249, 136, 57, 188, 94, 38, 51, 144, 216, 21, 147, 40, 41, 26, 219, 141, 131, 
  177, 101, 68, 168, 164, 163, 127, 80, 221, 170, 149, 203, 120, 242, 176, 231, 29, 87, 197, 20, 141, 100, 202, 198, 122, 209, 35, 27, 156, 74, 
  93, 190, 1, 115, 30, 11, 9, 0, 0, 0, 156, 105, 0, 0, 87, 107, 54, 241, 224, 100, 209, 201, 147, 212, 43, 5, 70, 200, 104, 69, 230, 9, 126, 
  182, 188, 78, 152, 229, 239, 177, 189, 213, 74, 96, 172, 79, 64, 149, 11, 121, 45, 200, 193, 170, 223, 35, 161, 125, 85, 54, 72, 36, 198, 
  236, 72, 255, 230, 189, 134, 109, 100, 38, 224, 227, 183, 86, 19, 59, 26, 43, 73, 139, 105, 40, 232, 59, 143, 46, 0, 224, 159, 232, 156, 143, 
  46, 0, 139, 176, 30, 240, 28, 232, 254, 143, 46, 0, 242, 128, 232, 98, 144, 46, 0, 163, 36, 232, 199, 144, 46, 0, 189, 180, 69, 138, 32, 77, 
  15, 182, 228, 73, 193, 228, 32, 232, 28, 145, 46, 0, 81, 247, 77, 139, 113, 40, 232, 126, 145, 46, 0, 186, 67, 232, 228, 145, 46, 0, 191, 41, 
  58, 204, 179, 232, 74, 146, 46, 0, 124, 182, 232, 177, 146, 46, 0, 78, 213, 92, 94, 196, 191, 248, 196, 43, 1, 15, 39, 71, 28, 174, 178, 169, 
  46, 17, 4, 131, 113, 21, 213, 187, 4, 236, 221, 62, 238, 20, 241, 151, 96, 138, 112, 192, 58, 59, 221, 56, 209, 187, 205, 85, 239, 57, 4, 
  220, 28, 179, 219, 207, 28, 102, 229, 134, 185, 137, 209, 1, 195, 58, 146, 125, 84, 185, 190, 244, 77, 212, 52, 203, 77, 162, 2, 247, 72, 
  116, 134, 191, 57, 9, 211, 248, 111, 1, 85, 108, 95, 148, 185, 44, 161, 132, 7, 40, 59, 80, 17, 252, 34, 171, 17, 13, 254, 44, 142, 213, 46, 
  71, 127, 123, 12, 124, 179, 167, 114, 206, 112, 148, 125, 119, 91, 103, 144, 218, 151, 191, 156, 185, 49, 141, 159, 168, 188, 38, 107, 194, 
  56, 150, 169, 154, 57, 55, 29, 117, 9, 0, 5, 3, 0, 3, 0, 17, 136, 4, 0, 0, 0, 0, 125, 39, 227, 106, 0, 0, 153, 127, 88, 153, 36, 140, 106, 0, 
  91, 230, 159, 216, 180, 124, 61, 29, 202, 201, 227, 193, 85, 250, 28, 245, 90, 79, 53, 165, 159, 195, 76, 65, 98, 239, 170, 195, 74, 44, 83, 
  238, 158, 248, 218, 211, 181, 155, 122, 154, 174, 10, 99, 127, 97, 11, 82, 27, 148, 154, 100, 229, 115, 139, 44, 248, 58, 114, 3, 73, 139, 
  89, 40, 15, 174, 83, 52, 76, 139, 99, 120, 232, 28, 146, 46, 0, 125, 234, 232, 128, 146, 46, 0, 53, 192, 159, 238, 234, 46, 232, 154, 149, 
  95, 6, 108, 212, 192, 191, 234, 164, 180, 0, 23, 140, 238, 185, 245, 24, 29, 238, 71, 137, 207, 12, 155, 203, 143, 121, 136, 167, 81, 110, 
  53, 58, 17, 9, 26, 166, 182, 158, 11, 7, 60, 79, 114, 169, 18, 220, 220, 120, 193, 188, 183, 183, 207, 108, 244, 65, 227, 7, 69, 61, 41, 23, 
  170, 142, 248, 170, 45, 138, 179, 169, 232, 114, 237, 102, 179, 82, 208, 116, 162, 121, 191, 187, 207, 44, 58, 203, 89, 156, 2, 113, 172, 21, 
  126, 136, 3, 119, 94, 18, 44, 234, 126, 136, 139, 206, 13, 110, 98, 241, 238, 41, 80, 5, 94, 21, 23, 81, 216, 211, 162, 166, 53, 224, 9, 0, 
  0, 0, 205, 107, 0, 0, 137, 105, 159, 45, 224, 226, 252, 1, 229, 142, 8, 237, 53, 165, 236, 3, 232, 242, 23, 140, 112, 42, 59, 253, 196, 124, 
  153, 38, 191, 105, 127, 173, 194, 214, 15, 187, 161, 95, 65, 245, 189, 239, 44, 174, 109, 141, 129, 90, 163, 121, 88, 70, 204, 120, 47, 135, 
  247, 108, 47, 49, 58, 39, 178, 201, 81, 129, 3, 252, 137, 168, 100, 73, 139, 113, 40, 232, 16, 146, 46, 0, 9, 69, 68, 139, 70, 52, 232, 110, 
  146, 46, 0, 70, 221, 69, 138, 32, 232, 202, 146, 46, 0, 135, 99, 73, 193, 224, 24, 73, 247, 208, 77, 33, 197, 77, 15, 182, 196, 73, 193, 224, 
  24, 77, 9, 197, 232, 20, 147, 46, 0, 221, 184, 86, 156, 94, 140, 20, 244, 216, 211, 97, 232, 178, 102, 131, 46, 22, 217, 144, 28, 82, 79, 
  232, 26, 126, 147, 3, 88, 95, 101, 109, 188, 140, 18, 14, 31, 207, 72, 175, 184, 206, 39, 186, 216, 235, 155, 65, 216, 104, 234, 66, 80, 207, 
  137, 42, 138, 145, 52, 151, 55, 237, 61, 98, 96, 244, 79, 221, 159, 138, 105, 89, 142, 207, 158, 236, 128, 63, 192, 113, 111, 54, 200, 207, 
  54, 121, 124, 127, 0, 209, 139, 72, 1, 249, 217, 77, 100, 186, 24, 74, 132, 85, 152, 27, 94, 33, 96, 126, 71, 117, 125, 25, 218, 200, 154, 
  191, 53, 23, 209, 239, 101, 136, 193, 157, 30, 76, 225, 53, 175, 201, 19, 222, 54, 249, 125, 252, 16, 13, 148, 248, 148, 87, 121, 67, 1, 102, 
  9, 0, 0, 0, 232, 108, 0, 0, 253, 31, 246, 174, 252, 35, 43, 136, 64, 31, 29, 62, 191, 4, 141, 219, 99, 227, 209, 171, 93, 246, 204, 88, 189, 
  228, 29, 83, 63, 65, 151, 117, 104, 84, 241, 231, 210, 30, 191, 63, 197, 151, 161, 235, 6, 59, 187, 211, 244, 197, 101, 58, 208, 59, 35, 229, 
  93, 42, 215, 128, 169, 51, 53, 61, 42, 198, 120, 190, 12, 46, 83, 53, 73, 139, 89, 40, 232, 141, 146, 46, 0, 212, 49, 80, 72, 137, 230, 232, 
  232, 146, 46, 0, 150, 128, 232, 78, 147, 46, 0, 206, 43, 202, 252, 170, 131, 61, 112, 41, 184, 204, 123, 25, 238, 87, 145, 243, 74, 194, 20, 
  96, 98, 155, 106, 253, 241, 252, 82, 91, 208, 179, 120, 75, 33, 161, 71, 88, 205, 96, 254, 148, 50, 41, 6, 152, 21, 244, 131, 198, 222, 224, 
  41, 209, 4, 214, 80, 128, 198, 105, 75, 174, 28, 1, 246, 150, 237, 57, 143, 77, 130, 133, 199, 144, 59, 24, 24, 192, 128, 244, 65, 43, 251, 
  164, 143, 141, 4, 55, 6, 215, 93, 205, 160, 46, 32, 103, 109, 55, 245, 90, 125, 146, 136, 244, 242, 164, 59, 98, 89, 154, 24, 209, 59, 170, 
  9, 212, 238, 156, 75, 6, 177, 138, 32, 240, 249, 228, 196, 45, 5, 182, 163, 203, 184, 46, 201, 245, 168, 89, 154, 207, 115, 45, 195, 162, 82, 
  204, 9, 0, 0, 0, 222, 109, 0, 0, 241, 154, 229, 156, 94, 86, 233, 41, 44, 208, 17, 53, 192, 39, 11, 129, 106, 190, 197, 24, 152, 155, 59, 
  213, 74, 13, 141, 37, 198, 146, 84, 14, 141, 247, 54, 113, 141, 193, 184, 140, 152, 204, 84, 194, 21, 50, 204, 159, 246, 110, 189, 23, 234, 
  194, 119, 14, 211, 214, 12, 30, 122, 161, 167, 148, 129, 140, 77, 139, 73, 40, 232, 212, 146, 46, 0, 107, 204, 232, 55, 147, 46, 0, 253, 8, 
  80, 104, 192, 65, 139, 86, 104, 124, 85, 33, 21, 104, 117, 3, 154, 72, 232, 137, 147, 46, 0, 187, 154, 213, 204, 94, 247, 50, 154, 136, 2, 
  184, 91, 142, 77, 250, 98, 79, 204, 117, 77, 187, 66, 44, 34, 146, 249, 143, 158, 110, 182, 161, 201, 4, 236, 90, 206, 167, 48, 74, 10, 14, 
  237, 128, 99, 86, 89, 170, 219, 74, 167, 126, 100, 227, 127, 88, 247, 11, 171, 36, 224, 166, 19, 126, 92, 211, 235, 24, 244, 73, 43, 92, 205, 
  220, 63, 83, 138, 0, 0, 198, 81, 144, 228, 163, 102, 142, 113, 161, 178, 16, 248, 39, 22, 68, 127, 107, 255, 177, 255, 215, 58, 191, 208, 
  176, 10, 122, 97, 249, 120, 147, 44, 149, 235, 167, 233, 173, 248, 196, 2, 81, 123, 42, 72, 98, 231, 78, 228, 175, 218, 37, 144, 94, 245, 
  158, 7, 142, 234, 113, 185, 58, 214, 23, 196, 96, 9, 0, 5, 0, 0, 10, 0, 17, 5, 0, 0, 0, 0, 32, 196, 142, 237, 110, 0, 0, 175, 124, 223, 3, 
  155, 252, 206, 41, 147, 22, 183, 6, 118, 61, 21, 184, 61, 149, 71, 177, 222, 76, 149, 176, 111, 45, 110, 239, 143, 114, 243, 158, 2, 218, 
  186, 145, 155, 252, 203, 54, 95, 219, 239, 201, 231, 186, 43, 203, 6, 50, 135, 176, 172, 129, 19, 216, 10, 37, 44, 192, 247, 170, 252, 122, 
  147, 192, 64, 90, 42, 77, 139, 73, 40, 232, 253, 146, 46, 0, 148, 73, 232, 93, 147, 46, 0, 68, 133, 72, 15, 182, 219, 232, 184, 147, 46, 0, 
  78, 243, 91, 80, 86, 65, 121, 21, 232, 40, 49, 233, 182, 29, 109, 30, 156, 36, 121, 226, 221, 250, 100, 19, 176, 147, 170, 84, 251, 199, 15, 
  96, 94, 72, 206, 158, 115, 215, 243, 246, 84, 183, 6, 228, 94, 98, 233, 202, 53, 124, 3, 139, 8, 5, 159, 85, 23, 210, 142, 190, 114, 62, 20, 
  19, 3, 29, 2, 236, 244, 66, 31, 4, 120, 97, 204, 72, 6, 230, 232, 46, 232, 200, 242, 72, 54, 73, 109, 25, 57, 31, 137, 39, 45, 40, 255, 81, 
  69, 90, 61, 99, 240, 249, 195, 232, 91, 12, 205, 64, 55, 17, 50, 242, 188, 240, 140, 67, 238, 46, 153, 7, 31, 99, 225, 183, 181, 238, 153, 
  196, 45, 231, 200, 43, 96, 85, 168, 74, 9, 0, 0, 0, 224, 111, 0, 0, 28, 233, 198, 208, 132, 223, 149, 145, 246, 170, 18, 194, 172, 235, 107, 
  166, 111, 150, 208, 127, 9, 155, 134, 81, 252, 198, 55, 232, 116, 227, 141, 28, 123, 39, 255, 84, 108, 203, 234, 73, 170, 250, 227, 13, 145, 
  237, 76, 75, 173, 85, 37, 208, 42, 249, 37, 74, 140, 160, 9, 80, 161, 49, 45, 163, 179, 25, 89, 180, 1, 237, 221, 102, 73, 139, 105, 40, 232, 
  67, 147, 46, 0, 14, 96, 232, 168, 147, 46, 0, 153, 38, 159, 134, 199, 232, 7, 148, 46, 0, 213, 198, 72, 139, 9, 232, 105, 148, 46, 0, 52, 
  232, 68, 138, 57, 77, 15, 182, 255, 73, 193, 231, 48, 232, 192, 148, 46, 0, 225, 79, 77, 139, 113, 40, 232, 35, 149, 46, 0, 155, 45, 232, 
  129, 149, 46, 0, 185, 227, 134, 46, 178, 232, 225, 149, 46, 0, 236, 129, 232, 65, 150, 46, 0, 80, 224, 20, 127, 24, 245, 214, 121, 172, 239, 
  0, 238, 176, 247, 236, 100, 229, 219, 250, 73, 74, 169, 212, 44, 136, 125, 247, 45, 140, 151, 111, 178, 118, 176, 225, 92, 178, 142, 207, 58, 
  100, 215, 24, 60, 10, 35, 190, 234, 93, 84, 236, 85, 119, 42, 56, 78, 59, 18, 37, 215, 242, 63, 236, 215, 50, 252, 124, 18, 4, 65, 191, 87, 
  69, 132, 31, 251, 77, 244, 61, 135, 207, 29, 48, 174, 0, 216, 85, 130, 252, 193, 71, 231, 101, 254, 101, 71, 77, 108, 235, 135, 86, 52, 45, 
  58, 23, 159, 29, 21, 194, 43, 19, 163, 4, 222, 206, 58, 45, 218, 182, 46, 145, 50, 99, 68, 46, 252, 99, 106, 143, 167, 56, 165, 240, 143, 
  161, 74, 162, 207, 27, 113, 177, 9, 0, 2, 6, 0, 3, 0, 16, 19, 113, 0, 0, 62, 204, 227, 70, 89, 224, 188, 195, 12, 132, 216, 149, 96, 109, 
  168, 191, 86, 107, 82, 25, 123, 163, 239, 174, 189, 31, 247, 98, 125, 138, 249, 216, 229, 52, 144, 146, 124, 93, 146, 90, 247, 175, 138, 225, 
  83, 12, 105, 167, 32, 138, 120, 26, 32, 188, 145, 2, 16, 52, 143, 28, 198, 69, 3, 5, 124, 73, 139, 113, 40, 15, 174, 86, 52, 232, 191, 149, 
  46, 0, 49, 179, 232, 33, 150, 46, 0, 42, 2, 232, 127, 150, 46, 0, 41, 90, 108, 179, 26, 30, 157, 238, 66, 92, 252, 199, 21, 13, 174, 159, 
  254, 59, 165, 115, 152, 103, 113, 95, 33, 41, 89, 97, 44, 22, 171, 96, 149, 230, 80, 109, 186, 215, 163, 72, 232, 76, 132, 38, 20, 186, 167, 
  177, 204, 196, 50, 81, 109, 165, 136, 170, 149, 207, 95, 102, 219, 209, 25, 52, 190, 126, 81, 16, 220, 76, 180, 198, 101, 250, 18, 177, 206, 
  118, 244, 60, 202, 253, 241, 221, 118, 132, 252, 28, 211, 87, 0, 218, 122, 0, 111, 145, 139, 106, 151, 38, 231, 70, 118, 110, 159, 174, 207, 
  241, 172, 8, 125, 238, 224, 46, 8, 159, 28, 204, 118, 189, 196, 9, 99, 71, 112, 105, 84, 128, 228, 241, 73, 55, 67, 141, 145, 74, 127, 176, 
  226, 109, 9, 0, 0, 0, 13, 114, 0, 0, 31, 199, 68, 157, 150, 78, 44, 177, 52, 37, 213, 113, 7, 177, 93, 143, 201, 87, 233, 174, 98, 237, 71, 
  116, 173, 111, 210, 225, 127, 244, 150, 223, 230, 224, 181, 26, 174, 90, 10, 17, 42, 1, 11, 110, 49, 218, 244, 146, 102, 141, 34, 117, 188, 
  210, 188, 173, 58, 38, 153, 204, 252, 194, 94, 239, 123, 205, 231, 148, 14, 209, 233, 172, 176, 108, 213, 77, 139, 81, 40, 232, 252, 149, 46, 
  0, 117, 40, 69, 139, 66, 52, 232, 89, 150, 46, 0, 50, 178, 65, 138, 48, 232, 183, 150, 46, 0, 46, 27, 73, 193, 230, 40, 73, 247, 214, 76, 33, 
  245, 76, 15, 182, 246, 73, 193, 230, 40, 76, 9, 245, 232, 9, 151, 46, 0, 3, 72, 255, 122, 149, 76, 255, 141, 98, 20, 87, 180, 155, 159, 87, 
  19, 166, 72, 62, 248, 102, 248, 162, 180, 188, 153, 18, 170, 78, 206, 249, 165, 135, 225, 197, 111, 223, 253, 73, 159, 92, 157, 96, 178, 88, 
  68, 212, 93, 134, 111, 126, 34, 48, 199, 174, 34, 194, 156, 205, 50, 140, 143, 64, 48, 196, 142, 144, 152, 202, 6, 200, 82, 176, 83, 244, 67, 
  250, 124, 215, 83, 162, 29, 101, 148, 96, 164, 210, 133, 40, 192, 97, 108, 243, 23, 114, 59, 194, 56, 166, 29, 224, 208, 68, 79, 104, 32, 
  220, 49, 8, 174, 42, 157, 4, 59, 60, 119, 126, 246, 215, 133, 244, 239, 24, 129, 10, 206, 87, 109, 138, 197, 80, 39, 169, 195, 133, 61, 140, 
  235, 222, 2, 10, 68, 147, 9, 0, 0, 0, 44, 115, 0, 0, 203, 48, 16, 56, 153, 89, 29, 182, 111, 35, 31, 214, 222, 172, 71, 82, 197, 34, 156, 
  110, 106, 137, 165, 219, 202, 184, 104, 218, 46, 165, 153, 165, 255, 227, 11, 10, 219, 105, 106, 89, 232, 149, 44, 128, 105, 113, 197, 117, 
  143, 52, 26, 212, 145, 12, 57, 202, 255, 26, 71, 49, 83, 190, 185, 252, 201, 22, 200, 214, 112, 193, 30, 6, 129, 233, 214, 150, 240, 128, 73, 
  139, 81, 40, 232, 135, 150, 46, 0, 13, 44, 65, 83, 72, 137, 230, 232, 227, 150, 46, 0, 26, 120, 232, 67, 151, 46, 0, 180, 66, 201, 79, 88, 
  158, 27, 104, 39, 38, 226, 54, 152, 136, 230, 239, 85, 207, 208, 46, 228, 128, 234, 162, 134, 226, 38, 3, 95, 157, 98, 75, 216, 134, 234, 34, 
  66, 186, 62, 154, 188, 234, 22, 28, 86, 245, 164, 163, 118, 188, 25, 39, 123, 50, 106, 93, 161, 178, 84, 157, 36, 150, 158, 35, 169, 5, 158, 
  123, 217, 12, 254, 55, 79, 240, 192, 244, 71, 195, 128, 59, 40, 54, 249, 155, 228, 174, 203, 182, 30, 154, 124, 139, 45, 3, 188, 149, 238, 
  100, 237, 66, 102, 189, 226, 167, 169, 227, 231, 114, 250, 26, 2, 32, 51, 229, 121, 112, 104, 29, 148, 23, 199, 65, 164, 181, 194, 13, 68, 8, 
  113, 78, 223, 95, 49, 244, 115, 82, 146, 105, 148, 177, 112, 33, 179, 186, 95, 115, 160, 143, 9, 0, 5, 6, 0, 3, 0, 17, 6, 0, 0, 0, 0, 112, 
  80, 215, 63, 116, 0, 0, 43, 220, 191, 228, 248, 105, 125, 187, 130, 218, 55, 161, 209, 42, 206, 136, 93, 1, 26, 113, 116, 133, 119, 224, 219, 
  115, 128, 141, 184, 110, 26, 93, 175, 151, 181, 144, 76, 93, 206, 60, 161, 151, 184, 250, 48, 208, 157, 223, 11, 225, 192, 174, 57, 198, 4, 
  75, 92, 170, 178, 115, 145, 68, 119, 171, 152, 102, 172, 118, 53, 211, 218, 203, 213, 82, 126, 198, 117, 0, 9, 77, 139, 113, 40, 232, 169, 
  150, 46, 0, 191, 213, 232, 10, 151, 46, 0, 67, 250, 77, 15, 182, 255, 232, 105, 151, 46, 0, 192, 234, 43, 215, 119, 219, 81, 185, 22, 115, 
  109, 0, 181, 121, 245, 213, 44, 114, 46, 253, 122, 115, 170, 81, 104, 51, 15, 110, 105, 100, 27, 173, 197, 68, 229, 86, 246, 111, 102, 16, 
  82, 247, 55, 156, 235, 182, 156, 195, 180, 227, 194, 141, 229, 228, 69, 180, 160, 99, 245, 88, 212, 164, 218, 244, 98, 22, 118, 145, 126, 40, 
  244, 69, 88, 93, 155, 175, 252, 163, 117, 94, 119, 225, 241, 142, 60, 207, 179, 222, 198, 10, 184, 238, 126, 104, 79, 92, 222, 136, 100, 242, 
  215, 174, 4, 29, 112, 206, 30, 161, 177, 231, 135, 140, 191, 147, 65, 104, 72, 219, 253, 181, 33, 79, 222, 151, 46, 87, 128, 203, 131, 196, 
  57, 223, 200, 170, 159, 163, 226, 114, 74, 219, 208, 43, 9, 0, 0, 0, 52, 117, 0, 0, 194, 27, 196, 32, 179, 245, 112, 166, 195, 33, 22, 119, 
  69, 249, 180, 106, 72, 159, 248, 66, 15, 154, 86, 121, 193, 196, 87, 60, 98, 99, 52, 182, 2, 150, 163, 145, 52, 243, 241, 186, 194, 110, 81, 
  101, 159, 124, 116, 82, 29, 121, 89, 78, 96, 71, 103, 252, 19, 57, 185, 213, 89, 47, 185, 110, 7, 2, 240, 249, 77, 139, 89, 40, 232, 233, 
  150, 46, 0, 220, 225, 1, 232, 75, 151, 46, 0, 239, 22, 248, 255, 216, 232, 178, 151, 46, 0, 106, 212, 72, 139, 54, 232, 13, 152, 46, 0, 165, 
  58, 138, 22, 72, 15, 182, 210, 72, 193, 226, 56, 232, 100, 152, 46, 0, 210, 254, 232, 194, 152, 46, 0, 97, 190, 218, 92, 10, 81, 104, 35, 77, 
  251, 72, 104, 91, 74, 241, 51, 104, 186, 8, 174, 5, 104, 119, 107, 42, 100, 232, 19, 153, 46, 0, 213, 26, 94, 200, 73, 139, 121, 40, 232, 
  118, 153, 46, 0, 247, 252, 232, 220, 153, 46, 0, 34, 28, 15, 65, 125, 131, 173, 46, 163, 136, 124, 108, 40, 124, 85, 0, 74, 182, 4, 24, 212, 
  230, 76, 249, 67, 166, 44, 57, 38, 82, 97, 46, 203, 26, 44, 166, 23, 85, 85, 216, 182, 24, 112, 155, 117, 8, 95, 214, 235, 108, 24, 56, 95, 
  135, 169, 41, 230, 36, 121, 0, 204, 114, 208, 118, 244, 69, 153, 90, 4, 111, 103, 135, 252, 78, 183, 20, 37, 166, 117, 202, 114, 177, 193, 
  219, 160, 67, 242, 208, 97, 91, 219, 196, 186, 247, 78, 208, 170, 45, 223, 198, 12, 120, 234, 34, 190, 80, 216, 61, 3, 253, 157, 196, 38, 
  172, 133, 105, 97, 195, 49, 216, 252, 114, 220, 237, 185, 138, 228, 36, 112, 147, 133, 81, 247, 25, 231, 145, 9, 0, 2, 0, 0, 26, 0, 96, 126, 
  118, 0, 0, 225, 172, 81, 134, 239, 74, 104, 174, 109, 40, 255, 145, 4, 227, 145, 211, 152, 90, 208, 107, 19, 98, 140, 249, 101, 188, 214, 89, 
  201, 68, 101, 120, 73, 106, 57, 102, 132, 230, 125, 173, 175, 168, 178, 226, 218, 14, 10, 121, 116, 90, 18, 221, 18, 99, 148, 193, 108, 139, 
  188, 176, 168, 240, 121, 236, 220, 231, 38, 117, 206, 166, 77, 139, 89, 40, 65, 15, 174, 83, 52, 232, 94, 153, 46, 0, 51, 230, 232, 193, 153, 
  46, 0, 155, 101, 232, 33, 154, 46, 0, 104, 254, 64, 93, 138, 230, 215, 236, 37, 128, 12, 126, 19, 9, 187, 216, 24, 5, 230, 61, 117, 131, 238, 
  218, 185, 162, 9, 98, 219, 84, 240, 246, 134, 98, 216, 71, 180, 176, 164, 254, 126, 195, 89, 92, 50, 128, 210, 29, 167, 54, 181, 163, 205, 
  223, 165, 80, 136, 163, 185, 52, 191, 158, 45, 232, 176, 227, 88, 185, 134, 193, 222, 9, 45, 69, 244, 63, 101, 255, 16, 46, 21, 9, 224, 52, 
  226, 70, 125, 163, 1, 232, 224, 227, 73, 53, 198, 9, 141, 138, 168, 251, 40, 160, 238, 213, 217, 14, 96, 140, 210, 15, 221, 210, 11, 134, 79, 
  57, 220, 63, 222, 154, 203, 120, 100, 184, 163, 160, 33, 33, 198, 94, 177, 85, 195, 213, 58, 42, 43, 39, 234, 111, 9, 0, 0, 0, 107, 119, 0, 
  0, 227, 83, 48, 255, 143, 91, 47, 251, 242, 103, 168, 248, 2, 103, 89, 15, 127, 233, 44, 208, 203, 151, 175, 228, 251, 0, 196, 241, 46, 155, 
  154, 190, 29, 8, 219, 152, 244, 154, 39, 244, 97, 19, 194, 85, 234, 174, 137, 112, 131, 99, 43, 142, 96, 102, 149, 51, 8, 241, 174, 253, 171, 
  73, 139, 73, 40, 232, 172, 153, 46, 0, 141, 115, 139, 65, 52, 232, 14, 154, 46, 0, 23, 177, 138, 8, 232, 111, 154, 46, 0, 173, 18, 73, 193, 
  226, 48, 73, 247, 210, 77, 33, 215, 76, 15, 182, 209, 73, 193, 226, 48, 77, 9, 215, 232, 189, 154, 46, 0, 69, 206, 181, 233, 71, 46, 163, 60, 
  54, 234, 21, 43, 214, 1, 37, 58, 42, 193, 248, 203, 158, 46, 146, 156, 134, 163, 239, 146, 199, 188, 79, 181, 212, 114, 209, 123, 221, 136, 
  67, 73, 67, 39, 57, 55, 78, 197, 92, 20, 34, 75, 5, 170, 239, 118, 11, 66, 105, 125, 217, 107, 120, 245, 195, 248, 48, 242, 154, 72, 3, 112, 
  125, 244, 70, 241, 243, 191, 145, 103, 55, 66, 91, 83, 211, 134, 133, 47, 112, 96, 37, 10, 237, 5, 39, 114, 174, 20, 63, 150, 55, 215, 34, 
  172, 249, 198, 246, 145, 107, 76, 7, 175, 93, 206, 187, 36, 138, 234, 200, 33, 108, 252, 164, 143, 84, 231, 62, 249, 185, 18, 235, 166, 208, 
  176, 163, 5, 94, 69, 109, 79, 203, 101, 24, 103, 119, 9, 0, 0, 0, 131, 120, 0, 0, 27, 105, 143, 92, 236, 67, 85, 79, 130, 114, 56, 147, 44, 
  85, 44, 30, 149, 61, 80, 99, 245, 206, 195, 211, 136, 169, 185, 164, 64, 72, 206, 209, 183, 40, 154, 98, 103, 46, 133, 237, 29, 68, 220, 93, 
  171, 67, 37, 242, 221, 21, 176, 137, 175, 27, 111, 30, 189, 204, 7, 143, 251, 159, 39, 162, 166, 43, 25, 74, 123, 141, 151, 38, 38, 232, 68, 
  154, 46, 0, 64, 238, 22, 178, 148, 85, 104, 32, 18, 19, 13, 104, 165, 46, 32, 56, 104, 205, 32, 87, 40, 104, 153, 3, 35, 65, 232, 147, 154, 
  46, 0, 114, 236, 128, 232, 73, 139, 89, 40, 232, 241, 154, 46, 0, 92, 20, 232, 81, 155, 46, 0, 223, 75, 253, 247, 10, 67, 238, 213, 153, 85, 
  182, 192, 81, 7, 84, 9, 73, 226, 190, 34, 65, 117, 210, 186, 53, 157, 143, 42, 50, 3, 133, 16, 105, 229, 138, 57, 130, 26, 175, 197, 50, 80, 
  115, 133, 16, 153, 54, 168, 164, 38, 240, 151, 193, 81, 34, 29, 21, 225, 13, 203, 255, 138, 35, 244, 79, 180, 187, 211, 53, 126, 8, 44, 164, 
  1, 76, 52, 84, 217, 73, 241, 66, 226, 248, 199, 82, 63, 126, 155, 227, 161, 92, 57, 165, 197, 230, 243, 175, 63, 246, 139, 204, 119, 225, 84, 
  22, 241, 170, 147, 199, 209, 118, 43, 75, 158, 64, 122, 154, 70, 206, 126, 196, 98, 228, 60, 205, 188, 183, 98, 188, 14, 164, 43, 239, 13, 
  34, 131, 177, 166, 246, 108, 15, 136, 166, 160, 231, 9, 0, 5, 0, 0, 26, 0, 17, 8, 0, 0, 0, 0, 32, 250, 12, 162, 121, 0, 0, 174, 13, 155, 31, 
  118, 127, 46, 240, 170, 46, 121, 69, 73, 180, 2, 157, 170, 150, 133, 212, 6, 191, 150, 60, 55, 45, 136, 240, 191, 235, 142, 101, 12, 63, 32, 
  66, 251, 36, 160, 114, 154, 250, 62, 119, 50, 125, 25, 1, 133, 244, 166, 191, 84, 170, 86, 117, 36, 162, 115, 79, 66, 135, 75, 117, 5, 226, 
  73, 139, 121, 40, 232, 203, 154, 46, 0, 160, 64, 232, 50, 155, 46, 0, 125, 21, 72, 15, 182, 237, 232, 142, 155, 46, 0, 223, 83, 144, 0, 107, 
  102, 114, 65, 44, 208, 102, 15, 5, 189, 118, 153, 119, 121, 80, 40, 184, 50, 246, 1, 5, 254, 183, 141, 56, 32, 94, 183, 157, 135, 169, 150, 
  2, 151, 253, 76, 13, 44, 87, 46, 211, 220, 134, 37, 165, 125, 152, 83, 45, 231, 146, 250, 187, 251, 100, 154, 217, 229, 27, 90, 37, 157, 89, 
  169, 96, 180, 2, 37, 194, 244, 69, 188, 144, 106, 139, 17, 241, 105, 105, 33, 254, 206, 220, 38, 24, 66, 116, 188, 126, 220, 130, 66, 30, 
  160, 134, 131, 172, 69, 235, 149, 242, 60, 242, 2, 103, 237, 237, 38, 2, 68, 173, 216, 80, 108, 61, 77, 197, 218, 209, 56, 80, 142, 249, 54, 
  49, 149, 26, 106, 15, 211, 31, 100, 69, 255, 108, 72, 126, 239, 19, 44, 129, 9, 0, 0, 0, 156, 122, 0, 0, 105, 203, 97, 89, 118, 130, 233, 0, 
  6, 134, 252, 167, 177, 229, 6, 90, 101, 160, 141, 214, 253, 247, 103, 235, 21, 231, 43, 36, 29, 242, 229, 170, 173, 30, 14, 102, 24, 64, 187, 
  102, 68, 122, 20, 130, 185, 3, 8, 63, 247, 38, 63, 243, 13, 142, 80, 42, 103, 192, 53, 73, 232, 233, 252, 113, 57, 218, 190, 166, 96, 81, 73, 
  139, 113, 40, 232, 15, 155, 46, 0, 205, 230, 232, 109, 155, 46, 0, 240, 187, 232, 205, 155, 46, 0, 246, 220, 65, 83, 232, 50, 156, 46, 0, 13, 
  116, 72, 247, 36, 36, 72, 137, 197, 232, 145, 156, 46, 0, 49, 148, 122, 74, 66, 79, 181, 141, 218, 166, 154, 105, 232, 214, 58, 54, 179, 31, 
  168, 81, 119, 213, 185, 201, 83, 180, 7, 91, 98, 116, 60, 161, 41, 157, 141, 134, 49, 157, 132, 253, 244, 23, 3, 243, 254, 127, 134, 129, 76, 
  228, 168, 103, 248, 12, 233, 182, 24, 198, 174, 204, 227, 124, 137, 133, 21, 8, 187, 176, 149, 244, 76, 192, 85, 245, 105, 196, 122, 48, 247, 
  154, 190, 94, 199, 95, 18, 182, 1, 41, 135, 24, 214, 249, 110, 161, 193, 235, 190, 124, 12, 176, 183, 251, 151, 62, 197, 230, 213, 198, 167, 
  19, 23, 231, 208, 54, 13, 33, 14, 251, 137, 140, 105, 82, 135, 202, 78, 10, 107, 58, 237, 162, 137, 110, 223, 92, 234, 224, 12, 146, 77, 224, 
  204, 77, 109, 209, 76, 20, 130, 149, 9, 0, 0, 0, 164, 123, 0, 0, 134, 28, 201, 39, 201, 225, 15, 218, 104, 34, 57, 211, 85, 19, 122, 12, 241, 
  163, 220, 250, 48, 9, 129, 193, 248, 159, 47, 164, 203, 244, 12, 191, 166, 28, 165, 248, 41, 75, 53, 51, 247, 163, 37, 197, 96, 73, 207, 43, 
  62, 190, 135, 253, 28, 109, 220, 29, 158, 128, 27, 52, 29, 248, 73, 139, 81, 40, 232, 20, 156, 46, 0, 11, 174, 232, 116, 156, 46, 0, 74, 157, 
  232, 211, 156, 46, 0, 95, 145, 253, 34, 37, 180, 114, 102, 173, 100, 205, 83, 45, 73, 38, 111, 166, 185, 141, 88, 207, 216, 161, 5, 78, 4, 
  95, 78, 46, 112, 55, 175, 142, 14, 101, 73, 150, 179, 126, 41, 176, 118, 73, 205, 244, 89, 209, 228, 227, 43, 184, 86, 89, 172, 206, 132, 
  189, 243, 226, 209, 123, 13, 217, 97, 180, 231, 253, 33, 52, 109, 151, 7, 164, 244, 64, 155, 0, 213, 115, 182, 76, 91, 231, 137, 131, 224, 
  28, 226, 209, 50, 180, 171, 1, 60, 5, 179, 57, 226, 108, 178, 229, 44, 227, 135, 241, 167, 214, 195, 59, 8, 51, 107, 72, 19, 193, 250, 54, 
  187, 178, 166, 241, 139, 123, 228, 170, 68, 227, 46, 133, 200, 90, 4, 146, 54, 141, 49, 255, 87, 55, 9, 0, 0, 0, 143, 124, 0, 0, 62, 25, 238, 
  176, 88, 134, 185, 88, 135, 196, 224, 133, 93, 111, 156, 89, 0, 96, 113, 32, 36, 213, 187, 141, 54, 203, 138, 70, 218, 175, 175, 164, 152, 
  54, 23, 179, 210, 138, 88, 129, 250, 166, 138, 149, 2, 3, 88, 189, 19, 116, 86, 13, 129, 78, 150, 36, 255, 205, 118, 177, 15, 179, 187, 54, 
  189, 77, 139, 121, 40, 232, 90, 156, 46, 0, 172, 253, 65, 84, 72, 137, 229, 232, 186, 156, 46, 0, 3, 41, 232, 27, 157, 46, 0, 228, 12, 141, 
  12, 184, 168, 178, 249, 34, 28, 128, 73, 62, 224, 36, 202, 180, 211, 147, 236, 69, 125, 192, 35, 163, 151, 18, 141, 134, 205, 21, 213, 252, 
  194, 112, 87, 0, 85, 23, 133, 79, 35, 193, 137, 119, 76, 157, 44, 49, 123, 64, 246, 240, 32, 226, 150, 186, 0, 203, 133, 55, 240, 8, 231, 8, 
  221, 98, 178, 89, 16, 145, 17, 186, 176, 244, 68, 42, 137, 228, 96, 117, 11, 114, 179, 193, 150, 206, 238, 99, 245, 34, 227, 247, 40, 254, 
  47, 175, 102, 77, 100, 235, 98, 136, 103, 10, 206, 41, 22, 128, 29, 99, 46, 41, 142, 16, 108, 222, 102, 235, 243, 69, 124, 255, 238, 237, 
  251, 95, 118, 154, 100, 24, 182, 221, 210, 100, 77, 232, 130, 32, 243, 161, 146, 128, 96, 245, 9, 0, 2, 5, 0, 3, 0, 32, 140, 125, 0, 0, 109, 
  9, 160, 74, 239, 66, 243, 147, 132, 112, 223, 171, 240, 88, 233, 141, 140, 252, 214, 121, 235, 180, 112, 165, 188, 128, 134, 48, 242, 157, 
  53, 87, 35, 86, 102, 235, 46, 29, 152, 2, 33, 218, 224, 238, 90, 131, 45, 107, 236, 237, 209, 28, 68, 226, 61, 57, 12, 115, 12, 130, 79, 143, 
  68, 119, 222, 213, 216, 202, 77, 139, 81, 40, 232, 148, 156, 46, 0, 199, 147, 232, 250, 156, 46, 0, 134, 151, 77, 15, 182, 255, 232, 92, 157, 
  46, 0, 167, 113, 21, 21, 128, 109, 201, 59, 135, 40, 102, 52, 100, 123, 242, 70, 82, 131, 164, 22, 117, 164, 224, 199, 111, 205, 104, 102, 
  46, 253, 208, 134, 7, 6, 50, 39, 9, 145, 36, 221, 139, 98, 231, 46, 8, 221, 225, 59, 45, 201, 77, 163, 47, 85, 50, 164, 98, 88, 145, 131, 8, 
  221, 227, 46, 102, 223, 195, 33, 30, 81, 231, 134, 184, 98, 84, 160, 130, 254, 210, 244, 69, 152, 158, 122, 73, 39, 96, 44, 146, 110, 92, 
  253, 11, 129, 236, 53, 236, 133, 46, 201, 102, 183, 250, 127, 54, 176, 23, 83, 121, 231, 174, 25, 194, 119, 254, 101, 106, 34, 82, 168, 39, 
  150, 48, 155, 224, 240, 212, 225, 192, 127, 221, 232, 138, 202, 69, 16, 44, 212, 150, 15, 150, 158, 91, 148, 204, 238, 213, 42, 58, 79, 240, 
  9, 0, 0, 0, 136, 126, 0, 0, 176, 128, 194, 86, 59, 155, 129, 45, 195, 31, 225, 133, 140, 146, 99, 181, 35, 155, 30, 62, 148, 103, 159, 80, 
  221, 74, 244, 144, 163, 170, 4, 24, 36, 25, 34, 191, 109, 193, 225, 155, 204, 5, 41, 197, 137, 101, 138, 92, 209, 162, 209, 205, 243, 35, 
  217, 81, 207, 152, 164, 183, 138, 221, 170, 99, 135, 33, 77, 139, 121, 40, 232, 220, 156, 46, 0, 61, 82, 69, 232, 63, 157, 46, 0, 33, 181, 
  192, 0, 8, 232, 165, 157, 46, 0, 76, 31, 232, 8, 158, 46, 0, 9, 172, 232, 109, 158, 46, 0, 178, 51, 64, 138, 117, 0, 72, 15, 182, 246, 72, 
  193, 230, 8, 232, 199, 158, 46, 0, 166, 248, 77, 139, 89, 40, 232, 38, 159, 46, 0, 226, 181, 232, 132, 159, 46, 0, 196, 99, 17, 153, 183, 
  232, 235, 159, 46, 0, 49, 241, 232, 78, 160, 46, 0, 151, 147, 71, 94, 241, 96, 140, 203, 53, 53, 107, 90, 77, 227, 190, 136, 142, 251, 37, 
  133, 61, 62, 171, 67, 82, 85, 167, 204, 123, 195, 225, 218, 100, 23, 246, 161, 54, 102, 254, 240, 94, 248, 107, 120, 143, 66, 52, 107, 10, 
  20, 52, 74, 29, 20, 205, 248, 233, 107, 208, 18, 105, 190, 161, 131, 176, 96, 150, 82, 114, 244, 74, 191, 198, 59, 47, 143, 42, 212, 79, 164, 
  200, 167, 23, 208, 248, 56, 67, 235, 5, 52, 32, 35, 52, 98, 169, 148, 2, 214, 239, 25, 174, 104, 190, 97, 247, 100, 125, 69, 39, 131, 86, 88, 
  80, 26, 151, 192, 214, 146, 88, 69, 45, 24, 95, 168, 228, 149, 64, 54, 227, 225, 200, 156, 241, 52, 156, 253, 121, 221, 30, 66, 141, 54, 144, 
  178, 43, 9, 0, 5, 13, 0, 3, 0, 17, 176, 2, 0, 0, 0, 16, 10, 83, 210, 127, 0, 0, 234, 127, 84, 72, 130, 65, 175, 144, 218, 233, 235, 134, 67, 
  18, 133, 188, 210, 12, 218, 47, 100, 213, 70, 215, 224, 68, 142, 125, 188, 136, 123, 205, 195, 209, 200, 172, 21, 77, 63, 204, 111, 86, 30, 
  125, 172, 234, 191, 198, 140, 91, 120, 180, 181, 71, 193, 242, 247, 203, 148, 154, 212, 244, 26, 75, 64, 118, 131, 124, 165, 161, 77, 139, 
  97, 40, 232, 196, 159, 46, 0, 75, 232, 34, 160, 46, 0, 37, 181, 108, 232, 130, 160, 46, 0, 223, 26, 198, 232, 224, 160, 46, 0, 15, 42, 144, 
  42, 41, 53, 164, 147, 66, 46, 49, 194, 120, 135, 118, 70, 41, 249, 211, 88, 192, 16, 54, 118, 207, 233, 215, 77, 95, 59, 37, 220, 132, 148, 
  255, 215, 52, 229, 40, 73, 88, 65, 245, 126, 36, 226, 73, 32, 164, 109, 195, 160, 152, 118, 54, 215, 130, 71, 90, 238, 253, 221, 193, 123, 
  80, 52, 12, 236, 67, 197, 94, 41, 50, 76, 17, 117, 95, 244, 78, 149, 140, 219, 5, 53, 202, 17, 221, 135, 140, 225, 104, 45, 255, 150, 93, 89, 
  158, 146, 29, 51, 1, 219, 46, 123, 245, 215, 236, 111, 210, 84, 123, 239, 9, 203, 0, 223, 253, 230, 17, 205, 20, 63, 106, 211, 13, 107, 225, 
  191, 148, 55, 156, 114, 19, 49, 129, 134, 204, 107, 238, 52, 37, 123, 170, 116, 66, 198, 28, 101, 217, 255, 187, 240, 66, 234, 198, 168, 206, 
  9, 0, 0, 0, 228, 128, 0, 0, 239, 114, 36, 207, 61, 147, 221, 143, 127, 139, 255, 76, 30, 109, 96, 83, 193, 145, 8, 99, 196, 57, 63, 105, 230, 
  116, 235, 142, 65, 67, 25, 115, 128, 251, 218, 187, 76, 234, 80, 203, 7, 61, 8, 205, 189, 33, 138, 251, 87, 41, 47, 26, 18, 240, 51, 68, 48, 
  255, 11, 235, 238, 241, 249, 27, 181, 213, 221, 255, 148, 211, 78, 167, 238, 19, 233, 8, 112, 218, 73, 139, 113, 40, 232, 72, 160, 46, 0, 
  237, 239, 139, 110, 52, 232, 171, 160, 46, 0, 240, 80, 68, 138, 85, 0, 69, 136, 213, 232, 5, 161, 46, 0, 69, 70, 246, 249, 45, 143, 93, 70, 
  4, 14, 17, 215, 134, 34, 70, 33, 41, 248, 199, 214, 163, 255, 150, 255, 172, 156, 210, 74, 5, 32, 222, 165, 185, 247, 192, 11, 163, 33, 199, 
  158, 48, 231, 113, 247, 102, 198, 139, 186, 37, 176, 154, 109, 173, 116, 122, 138, 97, 122, 69, 210, 203, 179, 119, 229, 223, 208, 79, 16, 
  132, 178, 120, 102, 80, 34, 232, 18, 147, 244, 79, 235, 152, 68, 22, 73, 39, 218, 200, 23, 78, 238, 51, 42, 98, 19, 234, 209, 64, 58, 106, 
  174, 216, 41, 182, 196, 237, 41, 62, 208, 22, 255, 5, 221, 9, 30, 3, 19, 24, 27, 201, 208, 252, 97, 99, 250, 210, 38, 130, 147, 99, 158, 219, 
  141, 168, 110, 202, 224, 142, 99, 59, 219, 246, 100, 202, 183, 0, 165, 41, 114, 137, 30, 194, 219, 242, 60, 158, 233, 35, 214, 134, 9, 0, 0, 
  0, 243, 129, 0, 0, 105, 252, 227, 187, 56, 166, 216, 59, 217, 159, 162, 5, 65, 80, 15, 129, 203, 254, 96, 184, 229, 172, 159, 94, 9, 61, 51, 
  16, 240, 218, 177, 218, 2, 147, 245, 252, 16, 73, 114, 238, 69, 203, 198, 161, 90, 63, 145, 8, 10, 196, 136, 215, 198, 85, 197, 139, 169, 
  240, 97, 170, 174, 248, 69, 76, 33, 217, 61, 218, 83, 234, 79, 73, 139, 65, 40, 232, 122, 160, 46, 0, 107, 14, 82, 72, 137, 227, 232, 220, 
  160, 46, 0, 12, 92, 232, 66, 161, 46, 0, 146, 151, 74, 91, 88, 191, 161, 38, 195, 91, 122, 214, 69, 97, 3, 176, 157, 232, 5, 38, 6, 140, 187, 
  89, 174, 20, 228, 220, 105, 82, 23, 187, 167, 75, 87, 188, 164, 152, 231, 228, 222, 12, 95, 61, 204, 151, 0, 215, 205, 106, 69, 13, 95, 92, 
  186, 9, 145, 141, 17, 139, 187, 73, 115, 229, 108, 47, 20, 75, 164, 146, 10, 73, 67, 31, 244, 71, 194, 192, 101, 7, 33, 193, 73, 230, 32, 50, 
  235, 101, 178, 140, 237, 109, 175, 151, 11, 157, 201, 138, 170, 144, 193, 116, 179, 94, 219, 220, 161, 101, 143, 164, 217, 73, 129, 52, 58, 
  57, 179, 212, 246, 116, 249, 88, 160, 12, 174, 3, 134, 234, 166, 166, 64, 19, 99, 8, 137, 42, 140, 138, 78, 53, 154, 11, 5, 164, 213, 10, 64, 
  143, 9, 0, 5, 3, 0, 3, 0, 17, 1, 0, 0, 0, 0, 160, 81, 240, 255, 130, 0, 0, 86, 140, 213, 235, 201, 255, 93, 243, 20, 53, 181, 63, 115, 141, 
  142, 77, 189, 144, 32, 5, 140, 130, 110, 236, 158, 55, 204, 154, 123, 41, 159, 110, 88, 199, 101, 128, 60, 15, 245, 215, 97, 94, 7, 221, 221, 
  135, 246, 15, 129, 35, 197, 249, 2, 41, 97, 98, 86, 191, 37, 196, 97, 79, 163, 255, 209, 220, 162, 77, 71, 151, 99, 121, 183, 73, 139, 81, 
  40, 232, 174, 160, 46, 0, 162, 235, 232, 19, 161, 46, 0, 172, 38, 77, 15, 182, 255, 232, 118, 161, 46, 0, 41, 76, 17, 100, 247, 73, 33, 102, 
  156, 154, 180, 92, 237, 73, 252, 191, 82, 179, 53, 235, 132, 58, 137, 118, 148, 59, 49, 191, 48, 64, 222, 202, 34, 118, 87, 75, 25, 97, 99, 
  0, 172, 206, 233, 68, 156, 9, 86, 226, 89, 81, 63, 39, 200, 137, 72, 59, 68, 48, 68, 177, 227, 147, 157, 92, 250, 65, 246, 100, 227, 244, 76, 
  154, 253, 126, 234, 9, 245, 10, 45, 205, 68, 132, 198, 41, 249, 83, 213, 211, 185, 21, 198, 146, 4, 220, 189, 11, 185, 151, 56, 216, 221, 
  206, 240, 219, 152, 147, 0, 210, 128, 181, 72, 43, 27, 54, 20, 25, 158, 255, 249, 231, 251, 211, 0, 141, 27, 130, 7, 129, 104, 95, 99, 207, 
  143, 243, 202, 108, 132, 243, 113, 199, 198, 112, 113, 162, 228, 78, 111, 32, 9, 0, 0, 0, 5, 132, 0, 0, 244, 201, 136, 133, 18, 78, 164, 110, 
  218, 169, 180, 32, 102, 102, 162, 38, 34, 8, 118, 188, 107, 77, 132, 51, 92, 180, 228, 151, 228, 61, 35, 144, 28, 112, 56, 134, 216, 160, 
  186, 8, 125, 113, 80, 111, 18, 152, 104, 190, 153, 226, 44, 205, 159, 120, 177, 167, 18, 97, 114, 48, 83, 72, 254, 11, 140, 128, 237, 186, 
  68, 69, 24, 7, 48, 69, 10, 163, 76, 95, 177, 73, 139, 65, 40, 232, 236, 160, 46, 0, 152, 16, 232, 80, 161, 46, 0, 188, 176, 30, 223, 168, 
  232, 174, 161, 46, 0, 61, 29, 232, 19, 162, 46, 0, 151, 143, 232, 113, 162, 46, 0, 196, 167, 68, 138, 39, 77, 15, 182, 228, 73, 193, 228, 16, 
  232, 201, 162, 46, 0, 50, 175, 232, 44, 163, 46, 0, 0, 230, 227, 15, 149, 65, 82, 104, 237, 106, 64, 113, 104, 99, 66, 15, 24, 104, 129, 27, 
  192, 36, 232, 130, 163, 46, 0, 241, 36, 231, 249, 73, 139, 81, 40, 232, 229, 163, 46, 0, 220, 133, 232, 74, 164, 46, 0, 43, 170, 89, 182, 
  139, 185, 220, 99, 45, 29, 18, 210, 228, 44, 143, 160, 235, 1, 142, 107, 123, 196, 40, 51, 157, 44, 202, 6, 62, 65, 229, 220, 129, 103, 231, 
  192, 89, 152, 107, 48, 86, 241, 172, 199, 191, 112, 64, 25, 226, 252, 3, 223, 168, 165, 81, 84, 108, 46, 120, 222, 13, 200, 108, 241, 66, 33, 
  189, 48, 46, 157, 199, 214, 53, 227, 244, 73, 13, 156, 120, 61, 24, 119, 52, 94, 241, 113, 250, 49, 69, 83, 252, 116, 228, 124, 175, 21, 23, 
  224, 195, 81, 53, 81, 88, 29, 113, 254, 111, 197, 246, 57, 158, 211, 54, 125, 9, 50, 126, 175, 141, 147, 206, 164, 62, 16, 233, 228, 20, 15, 
  168, 173, 225, 106, 147, 59, 134, 205, 178, 71, 103, 95, 161, 206, 28, 164, 227, 19, 106, 162, 120, 9, 0, 5, 0, 0, 10, 0, 17, 48, 5, 0, 0, 0, 
  112, 38, 250, 90, 133, 0, 0, 136, 4, 169, 156, 143, 255, 194, 115, 228, 186, 173, 162, 200, 249, 106, 55, 227, 89, 120, 200, 67, 63, 245, 7, 
  162, 14, 6, 151, 231, 157, 121, 30, 240, 232, 169, 156, 143, 5, 162, 251, 210, 90, 134, 231, 136, 14, 48, 223, 0, 189, 22, 140, 20, 112, 116, 
  82, 102, 204, 167, 38, 73, 139, 81, 40, 15, 174, 82, 52, 232, 193, 163, 46, 0, 131, 68, 232, 35, 164, 46, 0, 223, 165, 232, 135, 164, 46, 0, 
  137, 214, 159, 165, 38, 216, 79, 180, 219, 82, 83, 143, 208, 32, 41, 143, 140, 247, 194, 174, 176, 72, 216, 143, 229, 103, 130, 190, 19, 236, 
  6, 56, 212, 90, 238, 46, 40, 254, 94, 6, 106, 26, 164, 163, 130, 67, 17, 230, 93, 8, 7, 116, 154, 212, 84, 186, 134, 22, 190, 47, 75, 158, 
  223, 217, 100, 74, 52, 19, 84, 227, 112, 141, 152, 66, 244, 62, 218, 183, 70, 148, 103, 171, 215, 219, 227, 131, 167, 159, 60, 200, 47, 67, 
  220, 133, 91, 214, 35, 241, 152, 221, 20, 78, 46, 82, 78, 17, 208, 236, 62, 67, 113, 161, 148, 39, 90, 106, 243, 29, 122, 70, 237, 198, 253, 
  129, 46, 105, 32, 54, 247, 150, 67, 19, 207, 9, 63, 92, 117, 208, 251, 9, 0, 0, 0, 70, 134, 0, 0, 198, 183, 169, 51, 106, 116, 181, 130, 89, 
  79, 113, 169, 18, 214, 1, 202, 128, 92, 61, 236, 218, 77, 179, 243, 200, 190, 239, 207, 199, 72, 250, 243, 206, 23, 32, 9, 50, 62, 246, 228, 
  199, 77, 156, 182, 72, 38, 64, 131, 248, 12, 227, 213, 138, 253, 96, 178, 62, 66, 170, 203, 78, 68, 73, 139, 81, 40, 232, 24, 164, 46, 0, 
  117, 32, 139, 74, 52, 232, 118, 164, 46, 0, 232, 125, 68, 138, 17, 232, 216, 164, 46, 0, 108, 208, 72, 193, 230, 8, 72, 247, 214, 72, 33, 
  243, 73, 15, 182, 242, 72, 193, 230, 8, 72, 9, 243, 232, 35, 165, 46, 0, 246, 136, 161, 88, 222, 60, 127, 17, 249, 88, 33, 137, 187, 210, 
  184, 250, 10, 70, 123, 142, 241, 225, 249, 106, 152, 125, 174, 235, 116, 13, 213, 47, 187, 60, 126, 216, 27, 81, 224, 12, 171, 86, 240, 192, 
  34, 121, 51, 55, 71, 178, 208, 197, 168, 166, 233, 217, 143, 204, 43, 59, 50, 206, 164, 145, 42, 50, 213, 40, 38, 57, 9, 241, 225, 7, 229, 
  202, 81, 244, 61, 255, 34, 132, 52, 17, 98, 163, 116, 182, 126, 114, 225, 32, 109, 87, 89, 130, 43, 177, 207, 209, 105, 188, 161, 200, 131, 
  181, 37, 46, 178, 62, 133, 91, 131, 3, 206, 249, 135, 158, 67, 8, 76, 184, 247, 36, 141, 113, 155, 11, 166, 2, 148, 90, 74, 161, 81, 151, 
  120, 166, 219, 116, 171, 9, 0, 0, 0, 95, 135, 0, 0, 5, 127, 96, 254, 215, 227, 230, 150, 207, 250, 228, 18, 51, 131, 110, 75, 75, 51, 178, 
  192, 104, 170, 34, 45, 37, 166, 214, 95, 237, 119, 43, 70, 189, 179, 177, 76, 43, 42, 68, 229, 168, 28, 120, 103, 2, 170, 59, 29, 45, 139, 
  181, 150, 66, 0, 115, 67, 200, 10, 197, 66, 51, 218, 100, 116, 170, 137, 88, 213, 13, 9, 25, 13, 55, 92, 245, 77, 139, 89, 40, 232, 163, 164, 
  46, 0, 58, 236, 65, 85, 72, 137, 230, 232, 1, 165, 46, 0, 186, 123, 232, 99, 165, 46, 0, 128, 3, 177, 49, 134, 186, 115, 125, 46, 98, 224, 
  70, 229, 63, 129, 254, 44, 99, 107, 120, 83, 106, 31, 66, 132, 104, 175, 53, 4, 32, 34, 74, 182, 119, 26, 176, 225, 40, 180, 27, 50, 184, 
  176, 94, 5, 173, 210, 60, 224, 251, 135, 123, 64, 191, 204, 59, 153, 47, 76, 134, 152, 209, 200, 40, 171, 236, 244, 60, 195, 61, 64, 24, 89, 
  234, 44, 178, 175, 188, 127, 164, 88, 136, 2, 165, 250, 238, 40, 103, 83, 70, 57, 40, 122, 216, 175, 132, 103, 75, 225, 141, 182, 97, 222, 
  29, 168, 225, 156, 107, 107, 212, 82, 221, 155, 243, 34, 29, 8, 97, 251, 111, 186, 150, 190, 66, 50, 155, 159, 4, 243, 9, 0, 5, 6, 0, 3, 0, 
  17, 2, 0, 0, 0, 0, 240, 88, 210, 85, 136, 0, 0, 131, 72, 176, 193, 93, 17, 144, 177, 37, 48, 12, 242, 126, 13, 250, 214, 5, 34, 252, 73, 132, 
  96, 83, 86, 105, 206, 244, 237, 118, 116, 222, 227, 185, 119, 170, 58, 191, 133, 100, 163, 5, 115, 153, 65, 175, 37, 177, 176, 124, 175, 127, 
  70, 250, 185, 23, 152, 246, 40, 224, 64, 55, 251, 234, 222, 108, 114, 129, 93, 98, 77, 139, 89, 40, 232, 232, 164, 46, 0, 153, 34, 232, 70, 
  165, 46, 0, 103, 88, 72, 15, 182, 237, 232, 160, 165, 46, 0, 2, 120, 122, 53, 237, 124, 91, 13, 60, 79, 228, 171, 243, 177, 100, 116, 249, 
  194, 14, 35, 38, 196, 167, 180, 157, 35, 130, 130, 92, 178, 174, 172, 17, 56, 110, 188, 47, 43, 233, 139, 66, 187, 35, 95, 128, 19, 44, 87, 
  160, 219, 152, 9, 239, 1, 46, 105, 160, 185, 229, 237, 99, 194, 12, 238, 58, 235, 200, 82, 136, 215, 195, 104, 107, 253, 35, 19, 76, 242, 
  244, 77, 181, 235, 123, 32, 98, 126, 53, 224, 154, 168, 123, 251, 192, 20, 226, 5, 37, 154, 112, 61, 32, 7, 80, 107, 97, 28, 202, 15, 130, 
  217, 115, 183, 223, 251, 161, 177, 168, 195, 34, 226, 52, 249, 46, 246, 152, 49, 153, 186, 121, 77, 77, 197, 30, 67, 248, 94, 201, 32, 2, 
  154, 72, 77, 194, 197, 199, 17, 241, 3, 232, 88, 95, 55, 22, 179, 228, 36, 22, 159, 9, 0, 0, 0, 86, 137, 0, 0, 56, 83, 96, 75, 198, 82, 167, 
  231, 222, 135, 207, 95, 232, 76, 24, 254, 219, 75, 208, 238, 0, 57, 48, 150, 249, 194, 129, 38, 1, 191, 130, 111, 117, 175, 14, 249, 148, 
  101, 250, 79, 131, 254, 61, 158, 147, 22, 83, 126, 199, 60, 227, 16, 145, 162, 159, 73, 221, 25, 107, 141, 80, 61, 194, 128, 77, 139, 81, 40, 
  232, 27, 165, 46, 0, 139, 227, 85, 232, 123, 165, 46, 0, 29, 190, 82, 95, 73, 232, 226, 165, 46, 0, 194, 164, 232, 66, 166, 46, 0, 186, 126, 
  232, 163, 166, 46, 0, 113, 146, 68, 138, 51, 77, 15, 182, 246, 73, 193, 230, 24, 232, 255, 166, 46, 0, 240, 138, 232, 97, 167, 46, 0, 134, 
  50, 52, 16, 6, 65, 83, 104, 7, 55, 78, 104, 104, 18, 54, 178, 49, 104, 253, 50, 198, 41, 232, 177, 167, 46, 0, 92, 107, 40, 226, 77, 139, 
  113, 40, 232, 19, 168, 46, 0, 226, 107, 232, 113, 168, 46, 0, 237, 86, 25, 74, 255, 247, 248, 168, 49, 182, 249, 41, 98, 74, 9, 214, 2, 179, 
  56, 79, 199, 29, 16, 198, 161, 6, 37, 78, 241, 163, 238, 86, 246, 128, 211, 112, 135, 104, 135, 88, 8, 132, 152, 49, 151, 198, 69, 17, 134, 
  137, 143, 192, 14, 113, 147, 189, 65, 153, 22, 130, 65, 237, 98, 9, 176, 212, 81, 143, 103, 19, 167, 152, 107, 238, 164, 51, 28, 143, 244, 
  62, 176, 172, 61, 110, 224, 101, 121, 201, 225, 107, 136, 117, 150, 103, 131, 244, 4, 154, 184, 46, 6, 192, 254, 114, 66, 59, 69, 184, 91, 
  109, 113, 41, 105, 102, 105, 225, 166, 191, 106, 243, 105, 197, 162, 173, 89, 219, 250, 30, 218, 25, 51, 214, 204, 57, 52, 237, 117, 180, 
  162, 71, 187, 40, 178, 9, 0, 5, 0, 0, 10, 0, 17, 208, 7, 0, 0, 0, 80, 198, 72, 174, 138, 0, 0, 66, 194, 239, 140, 180, 240, 15, 110, 144, 27, 
  154, 231, 14, 33, 69, 242, 17, 236, 161, 228, 104, 164, 135, 68, 77, 35, 186, 220, 50, 170, 200, 16, 190, 210, 49, 111, 18, 197, 203, 136, 
  80, 173, 101, 255, 94, 109, 171, 224, 231, 144, 74, 50, 163, 126, 84, 208, 217, 246, 229, 116, 34, 184, 7, 21, 111, 130, 211, 115, 77, 139, 
  105, 40, 65, 15, 174, 85, 52, 232, 229, 167, 46, 0, 90, 172, 232, 67, 168, 46, 0, 24, 36, 232, 170, 168, 46, 0, 62, 217, 240, 104, 122, 194, 
  161, 78, 24, 52, 165, 118, 71, 246, 181, 129, 178, 85, 253, 191, 247, 198, 42, 245, 90, 204, 197, 94, 187, 28, 191, 239, 197, 0, 77, 223, 
  105, 249, 246, 103, 138, 168, 233, 199, 250, 238, 149, 137, 166, 83, 116, 9, 13, 164, 39, 53, 247, 224, 200, 146, 99, 86, 124, 128, 193, 7, 
  71, 190, 97, 244, 65, 48, 44, 207, 86, 224, 146, 123, 249, 68, 195, 21, 220, 191, 34, 201, 147, 105, 246, 12, 199, 19, 99, 199, 209, 134, 
  154, 183, 135, 12, 76, 19, 86, 50, 100, 112, 146, 203, 245, 227, 9, 56, 113, 101, 222, 231, 29, 123, 149, 26, 193, 22, 106, 234, 164, 183, 
  231, 139, 183, 216, 181, 209, 17, 136, 179, 243, 9, 0, 0, 0, 157, 139, 0, 0, 239, 25, 9, 34, 139, 229, 3, 85, 207, 191, 198, 88, 30, 13, 112, 
  229, 22, 130, 50, 121, 22, 152, 245, 97, 253, 58, 68, 24, 53, 192, 102, 208, 241, 33, 202, 79, 178, 100, 169, 252, 16, 88, 230, 58, 183, 133, 
  57, 244, 176, 98, 140, 121, 226, 201, 165, 139, 216, 167, 6, 178, 196, 248, 17, 215, 196, 243, 112, 77, 139, 89, 40, 232, 51, 168, 46, 0, 81, 
  19, 65, 139, 107, 52, 232, 150, 168, 46, 0, 160, 129, 138, 69, 0, 232, 247, 168, 46, 0, 37, 138, 73, 193, 230, 16, 73, 247, 214, 77, 33, 245, 
  76, 15, 182, 240, 73, 193, 230, 16, 77, 9, 245, 232, 73, 169, 46, 0, 101, 129, 180, 178, 102, 244, 60, 183, 190, 246, 89, 60, 223, 191, 175, 
  96, 61, 140, 223, 87, 10, 76, 99, 189, 68, 156, 185, 41, 242, 245, 195, 6, 171, 36, 110, 158, 87, 251, 146, 120, 58, 71, 25, 228, 46, 2, 100, 
  212, 47, 201, 234, 237, 29, 144, 34, 222, 190, 148, 164, 241, 3, 145, 139, 223, 140, 53, 29, 233, 109, 213, 174, 36, 51, 244, 76, 21, 34, 
  145, 113, 125, 193, 104, 15, 118, 153, 218, 13, 191, 57, 200, 26, 85, 125, 46, 143, 67, 16, 157, 10, 186, 48, 235, 88, 100, 177, 41, 153, 
  246, 69, 213, 158, 5, 250, 81, 150, 26, 4, 148, 234, 8, 189, 32, 101, 125, 234, 51, 152, 216, 64, 66, 125, 58, 39, 163, 90, 224, 189, 138, 
  232, 176, 30, 54, 181, 17, 227, 108, 199, 0, 232, 37, 130, 9, 0, 0, 0, 191, 140, 0, 0, 10, 110, 70, 35, 13, 189, 145, 218, 102, 123, 63, 94, 
  107, 248, 106, 53, 29, 124, 76, 130, 162, 233, 81, 204, 245, 157, 112, 1, 220, 150, 188, 187, 26, 217, 54, 193, 230, 20, 230, 209, 157, 130, 
  42, 157, 180, 15, 77, 19, 240, 189, 91, 225, 217, 70, 52, 57, 108, 3, 224, 209, 16, 12, 34, 47, 203, 161, 80, 35, 182, 200, 97, 149, 174, 73, 
  139, 73, 40, 232, 188, 168, 46, 0, 70, 41, 83, 73, 137, 228, 232, 23, 169, 46, 0, 186, 151, 232, 120, 169, 46, 0, 72, 128, 77, 118, 129, 63, 
  24, 62, 233, 8, 250, 36, 210, 182, 242, 123, 87, 203, 8, 118, 237, 181, 133, 141, 59, 80, 99, 34, 44, 173, 3, 101, 66, 18, 30, 117, 45, 65, 
  254, 200, 156, 253, 238, 204, 83, 203, 239, 206, 125, 246, 172, 28, 68, 213, 176, 102, 160, 80, 215, 106, 108, 161, 2, 209, 191, 88, 15, 83, 
  121, 162, 9, 34, 244, 64, 155, 134, 222, 0, 203, 196, 252, 90, 229, 69, 80, 24, 180, 244, 38, 44, 248, 232, 76, 250, 21, 67, 104, 92, 9, 90, 
  142, 233, 160, 22, 18, 119, 235, 154, 155, 222, 238, 37, 121, 255, 153, 58, 57, 5, 250, 255, 118, 235, 176, 228, 242, 63, 163, 132, 229, 37, 
  242, 208, 148, 158, 45, 106, 38, 10, 9, 0, 5, 12, 0, 3, 0, 17, 3, 0, 0, 0, 0, 240, 185, 159, 198, 141, 0, 0, 177, 68, 38, 37, 232, 79, 55, 
  149, 230, 165, 134, 248, 20, 93, 221, 187, 180, 254, 178, 74, 23, 231, 255, 141, 16, 238, 78, 178, 170, 72, 19, 46, 22, 169, 63, 254, 231, 
  171, 18, 51, 130, 116, 49, 173, 207, 147, 248, 39, 53, 44, 17, 116, 198, 85, 70, 7, 182, 191, 147, 185, 18, 153, 128, 199, 174, 177, 174, 26, 
  96, 221, 175, 204, 107, 153, 26, 231, 62, 241, 73, 139, 89, 40, 232, 238, 168, 46, 0, 84, 22, 232, 83, 169, 46, 0, 223, 213, 77, 15, 182, 
  228, 232, 177, 169, 46, 0, 112, 95, 162, 217, 164, 162, 124, 162, 129, 158, 10, 171, 136, 97, 117, 140, 194, 99, 166, 152, 1, 185, 171, 181, 
  104, 139, 92, 107, 45, 200, 62, 58, 158, 24, 167, 49, 98, 19, 35, 188, 2, 176, 23, 190, 168, 0, 164, 223, 38, 28, 206, 40, 57, 92, 222, 205, 
  15, 201, 4, 73, 8, 213, 65, 176, 186, 74, 132, 65, 55, 129, 20, 59, 146, 212, 45, 243, 159, 85, 238, 244, 62, 193, 115, 131, 76, 175, 62, 
  158, 202, 13, 219, 222, 255, 205, 195, 234, 202, 220, 130, 50, 170, 84, 21, 200, 57, 242, 150, 114, 247, 202, 27, 253, 73, 57, 219, 212, 194, 
  28, 146, 209, 160, 63, 39, 82, 154, 25, 140, 144, 217, 182, 231, 44, 68, 244, 239, 11, 0, 242, 152, 100, 55, 198, 242, 9, 0, 0, 0, 187, 142, 
  0, 0, 100, 73, 236, 192, 251, 86, 139, 201, 106, 171, 238, 188, 124, 241, 232, 177, 60, 25, 114, 71, 22, 242, 243, 224, 58, 251, 191, 14, 65, 
  118, 221, 72, 19, 189, 13, 226, 8, 217, 9, 60, 77, 81, 12, 57, 138, 64, 145, 242, 193, 170, 93, 172, 122, 16, 191, 8, 29, 66, 23, 122, 159, 
  117, 149, 252, 96, 149, 67, 73, 139, 121, 40, 232, 58, 169, 46, 0, 99, 75, 232, 160, 169, 46, 0, 109, 41, 240, 23, 222, 232, 6, 170, 46, 0, 
  166, 212, 232, 109, 170, 46, 0, 185, 183, 232, 210, 170, 46, 0, 146, 177, 69, 138, 54, 77, 15, 182, 246, 73, 193, 230, 32, 232, 38, 171, 46, 
  0, 105, 253, 77, 139, 105, 40, 232, 132, 171, 46, 0, 181, 3, 232, 233, 171, 46, 0, 82, 68, 107, 176, 164, 232, 76, 172, 46, 0, 20, 214, 232, 
  177, 172, 46, 0, 84, 221, 70, 179, 98, 164, 97, 79, 9, 122, 186, 243, 73, 115, 225, 133, 193, 195, 14, 233, 21, 139, 170, 116, 146, 243, 17, 
  164, 21, 121, 151, 14, 40, 137, 201, 151, 111, 77, 245, 231, 67, 198, 236, 27, 156, 28, 6, 186, 52, 50, 103, 235, 233, 126, 129, 229, 99, 24, 
  218, 166, 248, 16, 15, 232, 244, 64, 26, 81, 61, 243, 208, 234, 126, 77, 173, 210, 129, 76, 212, 52, 27, 134, 82, 118, 99, 194, 163, 179, 91, 
  11, 119, 108, 210, 3, 182, 122, 136, 122, 193, 71, 148, 63, 251, 62, 3, 54, 136, 128, 194, 171, 84, 217, 190, 230, 87, 242, 73, 0, 24, 200, 
  192, 245, 112, 92, 106, 249, 145, 173, 164, 16, 9, 0, 4, 13, 0, 3, 0, 1, 107, 0, 0, 16, 239, 143, 0, 0, 205, 26, 170, 2, 141, 37, 226, 141, 
  146, 100, 123, 255, 199, 100, 223, 233, 10, 218, 253, 78, 224, 138, 155, 170, 103, 103, 238, 50, 140, 252, 104, 94, 125, 10, 209, 165, 98, 
  115, 153, 135, 72, 86, 109, 209, 93, 124, 8, 29, 99, 243, 76, 152, 95, 248, 145, 8, 145, 27, 61, 13, 169, 157, 148, 166, 56, 29, 210, 248, 
  101, 73, 139, 89, 40, 15, 174, 83, 52, 232, 56, 172, 46, 0, 105, 2, 232, 151, 172, 46, 0, 92, 144, 232, 248, 172, 46, 0, 119, 75, 225, 221, 
  227, 86, 29, 89, 34, 188, 186, 81, 9, 214, 65, 125, 130, 179, 20, 6, 36, 93, 164, 231, 7, 94, 229, 153, 214, 131, 255, 239, 37, 224, 71, 63, 
  5, 20, 109, 194, 214, 207, 246, 61, 93, 145, 237, 225, 23, 180, 214, 112, 204, 172, 228, 162, 102, 142, 108, 199, 4, 207, 152, 173, 75, 78, 
  96, 196, 252, 149, 182, 244, 64, 92, 1, 255, 112, 79, 205, 236, 247, 18, 193, 163, 92, 129, 209, 150, 92, 60, 181, 239, 133, 99, 153, 119, 
  144, 158, 22, 182, 240, 97, 97, 92, 171, 110, 194, 223, 105, 155, 72, 102, 202, 213, 188, 230, 253, 101, 211, 138, 143, 114, 167, 89, 128, 
  199, 104, 19, 156, 215, 79, 91, 8, 254, 212, 27, 28, 10, 9, 0, 0, 0, 234, 144, 0, 0, 58, 6, 174, 128, 215, 223, 82, 72, 167, 55, 44, 76, 30, 
  132, 111, 73, 24, 1, 245, 253, 109, 246, 121, 136, 198, 58, 6, 24, 175, 246, 175, 197, 237, 171, 129, 186, 17, 119, 182, 150, 77, 148, 43, 
  18, 135, 33, 21, 227, 172, 37, 239, 226, 71, 209, 183, 106, 82, 5, 89, 1, 75, 22, 108, 59, 139, 207, 28, 220, 212, 181, 103, 61, 41, 143, 
  141, 241, 226, 38, 73, 139, 73, 40, 232, 122, 172, 46, 0, 157, 57, 139, 65, 52, 232, 222, 172, 46, 0, 82, 61, 68, 138, 16, 232, 57, 173, 46, 
  0, 46, 178, 72, 193, 230, 24, 72, 247, 214, 73, 33, 245, 73, 15, 182, 242, 72, 193, 230, 24, 73, 9, 245, 232, 130, 173, 46, 0, 167, 255, 74, 
  37, 82, 189, 21, 245, 136, 103, 116, 2, 40, 111, 226, 99, 64, 189, 119, 103, 46, 71, 34, 206, 5, 226, 51, 56, 50, 87, 28, 221, 95, 186, 120, 
  127, 151, 247, 76, 157, 171, 174, 141, 234, 213, 65, 227, 253, 156, 43, 173, 74, 247, 147, 69, 81, 181, 32, 133, 21, 28, 16, 138, 208, 209, 
  132, 183, 229, 248, 30, 253, 22, 155, 206, 90, 247, 80, 244, 73, 162, 22, 124, 120, 173, 129, 223, 166, 89, 23, 141, 143, 12, 249, 50, 248, 
  2, 198, 6, 16, 63, 188, 90, 177, 200, 32, 112, 227, 18, 224, 144, 162, 187, 120, 88, 225, 120, 18, 84, 206, 79, 241, 207, 88, 6, 15, 232, 
  238, 219, 5, 232, 138, 117, 44, 210, 239, 27, 2, 60, 47, 36, 207, 94, 111, 174, 136, 105, 238, 147, 243, 26, 68, 153, 12, 9, 0, 0, 0, 1, 146, 
  0, 0, 46, 111, 144, 175, 63, 119, 8, 217, 70, 19, 99, 122, 145, 229, 15, 84, 169, 230, 108, 88, 144, 161, 48, 115, 72, 159, 10, 170, 148, 34, 
  133, 105, 3, 22, 48, 24, 41, 68, 252, 240, 48, 201, 229, 13, 144, 198, 212, 196, 26, 90, 196, 54, 59, 205, 36, 37, 127, 14, 125, 7, 84, 77, 
  139, 65, 40, 232, 255, 172, 46, 0, 214, 178, 85, 72, 137, 231, 232, 93, 173, 46, 0, 82, 214, 232, 196, 173, 46, 0, 85, 89, 17, 80, 83, 54, 
  54, 234, 164, 40, 245, 44, 156, 62, 242, 187, 161, 95, 72, 213, 69, 221, 204, 135, 178, 77, 149, 32, 75, 151, 188, 229, 144, 73, 96, 6, 66, 
  49, 237, 209, 200, 42, 158, 38, 210, 54, 65, 43, 60, 205, 59, 64, 53, 117, 203, 54, 160, 147, 147, 187, 244, 62, 84, 25, 254, 224, 249, 33, 
  70, 48, 215, 97, 50, 158, 51, 158, 205, 28, 4, 126, 110, 183, 251, 132, 221, 37, 193, 65, 183, 158, 128, 201, 20, 238, 164, 101, 102, 199, 
  227, 135, 165, 91, 122, 3, 169, 42, 186, 123, 215, 25, 196, 27, 255, 197, 145, 135, 133, 22, 53, 18, 191, 23, 100, 49, 9, 0, 5, 7, 0, 3, 0, 
  17, 4, 0, 0, 0, 0, 80, 166, 38, 242, 146, 0, 0, 167, 219, 96, 29, 244, 121, 61, 167, 54, 85, 8, 108, 183, 158, 4, 51, 117, 112, 175, 16, 128, 
  165, 71, 219, 164, 239, 142, 224, 72, 36, 203, 216, 150, 216, 17, 25, 220, 49, 195, 9, 50, 247, 88, 216, 94, 235, 92, 111, 244, 90, 183, 163, 
  194, 241, 50, 175, 106, 211, 55, 225, 81, 233, 216, 147, 184, 121, 20, 93, 41, 251, 73, 139, 105, 40, 232, 73, 173, 46, 0, 116, 164, 232, 
  172, 173, 46, 0, 74, 196, 77, 15, 182, 255, 232, 11, 174, 46, 0, 137, 21, 40, 60, 199, 187, 83, 161, 34, 75, 252, 214, 51, 76, 163, 44, 149, 
  59, 218, 185, 153, 117, 158, 88, 58, 87, 231, 240, 83, 163, 126, 250, 15, 37, 15, 61, 161, 151, 127, 220, 54, 195, 127, 147, 40, 231, 98, 62, 
  117, 93, 43, 155, 111, 123, 235, 80, 181, 185, 74, 48, 97, 244, 77, 186, 131, 172, 213, 226, 207, 186, 22, 21, 146, 162, 11, 119, 235, 91, 
  214, 111, 55, 25, 240, 101, 205, 45, 119, 202, 236, 38, 201, 89, 241, 61, 81, 157, 205, 240, 161, 180, 183, 236, 193, 82, 30, 48, 199, 9, 
  226, 112, 168, 199, 195, 183, 78, 160, 26, 81, 235, 205, 199, 232, 140, 245, 106, 237, 241, 172, 214, 58, 156, 58, 194, 245, 40, 157, 194, 
  183, 220, 209, 118, 9, 0, 0, 0, 228, 147, 0, 0, 188, 139, 52, 234, 235, 238, 132, 209, 237, 252, 88, 156, 242, 253, 102, 125, 114, 87, 15, 
  156, 5, 13, 218, 185, 123, 134, 32, 18, 41, 144, 9, 135, 129, 164, 183, 252, 230, 108, 192, 255, 190, 130, 226, 170, 200, 123, 242, 203, 175, 
  36, 22, 67, 224, 11, 52, 172, 153, 65, 170, 63, 67, 95, 64, 244, 2, 199, 77, 139, 105, 40, 232, 146, 173, 46, 0, 249, 115, 3, 232, 243, 173, 
  46, 0, 119, 194, 111, 107, 91, 232, 86, 174, 46, 0, 142, 72, 139, 0, 232, 180, 174, 46, 0, 127, 122, 68, 138, 48, 77, 15, 182, 246, 73, 193, 
  230, 40, 232, 12, 175, 46, 0, 169, 20, 73, 139, 89, 40, 232, 105, 175, 46, 0, 132, 245, 232, 199, 175, 46, 0, 20, 134, 89, 216, 40, 232, 39, 
  176, 46, 0, 220, 124, 232, 137, 176, 46, 0, 234, 138, 44, 115, 10, 52, 85, 198, 232, 81, 29, 78, 233, 190, 191, 241, 171, 185, 80, 249, 161, 
  242, 141, 195, 254, 229, 215, 187, 213, 104, 124, 136, 126, 128, 56, 131, 59, 121, 252, 110, 27, 54, 237, 99, 31, 197, 176, 10, 156, 54, 229, 
  15, 224, 174, 241, 211, 24, 183, 1, 98, 114, 218, 76, 166, 126, 112, 152, 218, 218, 181, 255, 64, 14, 30, 243, 23, 181, 237, 244, 60, 222, 2, 
  209, 96, 177, 244, 246, 66, 86, 96, 228, 30, 18, 129, 189, 29, 179, 1, 82, 94, 47, 15, 231, 166, 136, 178, 54, 83, 242, 93, 182, 146, 56, 
  195, 28, 210, 92, 236, 34, 121, 126, 137, 136, 213, 254, 133, 89, 85, 229, 220, 112, 249, 129, 176, 58, 7, 80, 154, 190, 0, 32, 9, 0, 2, 6, 
  0, 3, 0, 224, 28, 149, 0, 0, 207, 79, 40, 192, 0, 222, 88, 217, 246, 112, 127, 13, 168, 182, 220, 169, 249, 146, 26, 192, 131, 203, 47, 125, 
  147, 4, 133, 183, 116, 239, 87, 198, 241, 190, 95, 149, 21, 218, 174, 249, 53, 216, 219, 65, 49, 169, 95, 15, 246, 16, 64, 102, 71, 89, 237, 
  3, 190, 73, 105, 241, 13, 81, 172, 88, 138, 6, 71, 150, 235, 214, 77, 139, 113, 40, 65, 15, 174, 86, 52, 232, 7, 176, 46, 0, 205, 131, 232, 
  107, 176, 46, 0, 54, 12, 232, 202, 176, 46, 0, 144, 77, 243, 90, 74, 124, 148, 56, 182, 110, 93, 60, 202, 16, 27, 82, 213, 70, 181, 22, 19, 
  44, 96, 58, 127, 163, 17, 40, 232, 9, 56, 233, 71, 71, 171, 70, 80, 17, 224, 45, 71, 105, 96, 86, 21, 101, 120, 37, 155, 51, 50, 211, 70, 90, 
  132, 201, 228, 66, 198, 76, 182, 247, 105, 95, 198, 42, 231, 229, 122, 121, 244, 78, 106, 240, 1, 213, 111, 207, 216, 48, 252, 141, 167, 231, 
  178, 30, 37, 32, 46, 114, 13, 250, 38, 62, 210, 112, 180, 254, 143, 129, 241, 59, 60, 141, 198, 9, 40, 3, 255, 213, 163, 57, 161, 93, 251, 
  155, 126, 0, 171, 8, 6, 56, 206, 121, 96, 101, 218, 228, 186, 204, 138, 96, 221, 223, 28, 137, 4, 191, 189, 38, 238, 255, 66, 9, 50, 171, 24, 
  55, 211, 136, 9, 0, 0, 0, 30, 150, 0, 0, 232, 130, 127, 155, 194, 202, 101, 237, 253, 193, 203, 23, 168, 135, 99, 213, 27, 104, 86, 125, 229, 
  3, 216, 63, 6, 171, 255, 171, 95, 13, 213, 115, 102, 19, 172, 115, 30, 9, 177, 238, 71, 255, 196, 27, 209, 110, 135, 224, 151, 30, 181, 221, 
  74, 70, 182, 172, 171, 246, 112, 103, 254, 178, 95, 107, 187, 95, 232, 92, 134, 100, 234, 106, 77, 139, 113, 40, 232, 63, 176, 46, 0, 159, 
  237, 65, 139, 78, 52, 232, 160, 176, 46, 0, 136, 251, 138, 17, 232, 1, 177, 46, 0, 230, 215, 73, 193, 229, 32, 73, 247, 213, 76, 33, 237, 76, 
  15, 182, 234, 73, 193, 229, 32, 76, 9, 237, 232, 76, 177, 46, 0, 9, 151, 210, 33, 34, 130, 167, 30, 242, 248, 210, 47, 74, 148, 88, 214, 241, 
  14, 219, 183, 72, 84, 100, 79, 46, 220, 95, 226, 34, 56, 231, 181, 167, 235, 68, 126, 237, 123, 178, 25, 173, 199, 100, 124, 85, 155, 201, 
  237, 101, 130, 14, 115, 25, 219, 228, 138, 72, 47, 131, 26, 140, 194, 239, 170, 163, 104, 122, 209, 21, 244, 70, 238, 23, 201, 156, 25, 176, 
  242, 137, 90, 26, 115, 8, 24, 107, 29, 117, 212, 117, 138, 209, 23, 234, 177, 9, 168, 196, 183, 123, 3, 227, 9, 182, 7, 248, 167, 129, 239, 
  163, 195, 32, 131, 216, 138, 210, 143, 135, 66, 158, 149, 124, 149, 79, 191, 132, 44, 190, 23, 209, 128, 79, 250, 159, 237, 190, 202, 24, 9, 
  28, 228, 117, 9, 0, 0, 0, 57, 151, 0, 0, 181, 113, 232, 53, 38, 247, 7, 251, 161, 92, 148, 96, 147, 106, 255, 160, 145, 113, 43, 161, 63, 
  149, 115, 225, 112, 108, 239, 173, 142, 201, 243, 149, 61, 210, 217, 28, 59, 89, 1, 180, 138, 105, 21, 233, 210, 30, 146, 220, 1, 186, 132, 
  243, 52, 246, 145, 207, 218, 150, 56, 126, 22, 64, 91, 242, 102, 142, 251, 178, 131, 98, 68, 208, 136, 122, 201, 27, 85, 73, 139, 81, 40, 
  232, 196, 176, 46, 0, 148, 36, 87, 73, 137, 231, 232, 35, 177, 46, 0, 27, 3, 232, 138, 177, 46, 0, 16, 149, 54, 243, 81, 40, 192, 210, 123, 
  148, 252, 216, 120, 172, 200, 125, 178, 194, 121, 205, 214, 96, 197, 187, 216, 57, 225, 183, 55, 94, 230, 131, 130, 181, 121, 66, 27, 168, 
  171, 210, 59, 26, 30, 91, 54, 159, 106, 40, 0, 236, 190, 182, 240, 140, 203, 11, 197, 213, 221, 73, 231, 27, 75, 131, 239, 35, 18, 207, 104, 
  218, 189, 157, 244, 71, 136, 71, 250, 191, 196, 233, 78, 88, 125, 114, 211, 160, 91, 251, 19, 142, 198, 88, 97, 184, 77, 237, 95, 199, 73, 
  195, 195, 40, 189, 220, 90, 5, 129, 195, 77, 116, 160, 102, 163, 238, 254, 40, 7, 2, 62, 51, 203, 74, 226, 11, 46, 159, 180, 105, 218, 137, 
  101, 70, 177, 249, 117, 54, 201, 59, 82, 247, 181, 38, 196, 74, 7, 150, 9, 0, 0, 0, 60, 152, 0, 0, 105, 81, 176, 127, 188, 182, 171, 84, 46, 
  209, 68, 12, 188, 61, 249, 59, 130, 56, 101, 37, 126, 84, 28, 24, 151, 112, 215, 0, 222, 231, 209, 53, 19, 7, 112, 151, 107, 197, 40, 221, 
  144, 174, 157, 42, 234, 33, 7, 225, 29, 188, 219, 187, 211, 20, 168, 23, 187, 169, 62, 145, 210, 25, 22, 213, 225, 147, 238, 182, 70, 143, 
  180, 122, 248, 188, 165, 120, 198, 58, 73, 139, 73, 40, 232, 2, 177, 46, 0, 99, 254, 232, 102, 177, 46, 0, 209, 53, 82, 104, 60, 51, 90, 110, 
  104, 245, 36, 243, 14, 104, 123, 22, 139, 34, 104, 54, 127, 72, 94, 232, 181, 177, 46, 0, 230, 223, 10, 51, 236, 151, 195, 166, 252, 104, 
  134, 250, 102, 55, 51, 224, 39, 217, 221, 114, 2, 214, 124, 22, 211, 109, 226, 166, 31, 216, 241, 206, 239, 209, 10, 181, 223, 84, 200, 223, 
  114, 167, 239, 82, 168, 152, 159, 247, 211, 6, 206, 68, 166, 162, 245, 24, 143, 247, 8, 230, 71, 168, 172, 22, 167, 249, 165, 168, 189, 145, 
  141, 27, 31, 127, 204, 141, 127, 122, 244, 60, 128, 109, 76, 171, 200, 51, 96, 128, 86, 158, 22, 174, 22, 191, 212, 87, 179, 97, 193, 86, 
  173, 215, 121, 33, 171, 248, 5, 244, 18, 103, 10, 44, 214, 24, 64, 241, 145, 15, 38, 23, 210, 107, 245, 70, 183, 164, 210, 89, 190, 17, 71, 
  5, 216, 173, 244, 187, 191, 26, 130, 207, 9, 0, 5, 0, 0, 26, 0, 17, 6, 0, 0, 0, 0, 160, 14, 147, 72, 153, 0, 0, 40, 192, 176, 165, 169, 101, 
  139, 246, 80, 223, 12, 228, 110, 15, 32, 254, 101, 155, 102, 175, 3, 238, 44, 102, 14, 128, 153, 243, 32, 87, 43, 53, 181, 206, 101, 242, 
  131, 149, 193, 6, 10, 249, 236, 192, 107, 101, 50, 137, 125, 41, 55, 198, 30, 123, 233, 0, 199, 187, 178, 66, 100, 252, 242, 195, 73, 139, 
  113, 40, 232, 48, 177, 46, 0, 127, 194, 232, 146, 177, 46, 0, 39, 250, 72, 15, 182, 237, 232, 237, 177, 46, 0, 191, 172, 197, 9, 1, 128, 189, 
  12, 121, 217, 180, 94, 27, 103, 237, 72, 224, 208, 200, 185, 201, 162, 230, 221, 34, 141, 142, 240, 4, 207, 80, 85, 29, 239, 232, 226, 179, 
  174, 101, 127, 231, 59, 138, 239, 55, 166, 116, 237, 71, 151, 125, 123, 225, 64, 97, 119, 58, 144, 159, 111, 119, 169, 34, 182, 111, 149, 33, 
  183, 179, 52, 68, 138, 204, 121, 244, 60, 195, 214, 100, 149, 231, 245, 173, 13, 202, 169, 183, 189, 141, 36, 61, 135, 93, 106, 130, 174, 62, 
  6, 57, 48, 7, 251, 162, 86, 174, 253, 247, 137, 198, 225, 6, 103, 70, 83, 31, 22, 140, 199, 48, 216, 162, 178, 47, 224, 191, 249, 184, 101, 
  17, 169, 248, 244, 185, 234, 201, 10, 24, 9, 0, 0, 0, 57, 154, 0, 0, 160, 62, 35, 164, 62, 12, 2, 112, 232, 37, 172, 209, 232, 0, 207, 143, 
  116, 71, 121, 83, 37, 128, 43, 103, 171, 236, 48, 189, 190, 175, 44, 51, 87, 50, 248, 21, 33, 198, 173, 227, 42, 138, 255, 85, 223, 142, 205, 
  157, 55, 56, 245, 236, 46, 231, 109, 55, 117, 215, 144, 59, 104, 69, 181, 191, 64, 211, 6, 25, 138, 77, 139, 113, 40, 232, 120, 177, 46, 0, 
  73, 39, 75, 232, 223, 177, 46, 0, 198, 200, 237, 239, 198, 232, 70, 178, 46, 0, 246, 91, 72, 139, 18, 232, 168, 178, 46, 0, 37, 83, 138, 18, 
  72, 15, 182, 210, 72, 193, 226, 56, 232, 253, 178, 46, 0, 217, 105, 77, 139, 97, 40, 232, 95, 179, 46, 0, 138, 91, 157, 232, 193, 179, 46, 0, 
  178, 164, 220, 117, 153, 232, 31, 180, 46, 0, 238, 228, 232, 132, 180, 46, 0, 144, 243, 216, 237, 150, 79, 182, 188, 43, 201, 223, 186, 0, 
  28, 177, 33, 122, 232, 223, 37, 7, 179, 102, 30, 179, 45, 194, 232, 246, 184, 97, 138, 208, 39, 88, 23, 24, 198, 85, 210, 18, 155, 212, 149, 
  63, 236, 150, 116, 121, 2, 79, 157, 63, 44, 160, 130, 77, 6, 68, 59, 111, 250, 142, 37, 152, 8, 19, 208, 46, 244, 63, 24, 169, 156, 127, 145, 
  92, 99, 197, 41, 146, 11, 47, 8, 221, 174, 253, 187, 171, 208, 48, 146, 26, 232, 249, 70, 14, 29, 113, 223, 128, 77, 138, 213, 25, 83, 70, 
  118, 255, 138, 39, 135, 239, 141, 230, 46, 140, 65, 104, 16, 246, 22, 237, 182, 159, 137, 139, 53, 90, 238, 219, 14, 181, 108, 242, 9, 0, 2, 
  14, 0, 3, 0, 0, 109, 155, 0, 0, 207, 103, 162, 216, 181, 15, 220, 215, 242, 238, 198, 200, 86, 93, 227, 111, 165, 230, 42, 57, 165, 3, 183, 
  35, 118, 40, 193, 216, 34, 4, 204, 25, 117, 5, 31, 98, 15, 26, 121, 203, 183, 188, 0, 44, 242, 47, 122, 132, 212, 5, 191, 156, 23, 229, 110, 
  231, 106, 138, 224, 173, 11, 14, 90, 104, 152, 105, 135, 111, 35, 53, 37, 73, 139, 89, 40, 15, 174, 83, 52, 72, 139, 107, 120, 232, 255, 179, 
  46, 0, 181, 197, 232, 99, 180, 46, 0, 132, 180, 254, 132, 243, 19, 26, 191, 214, 240, 51, 164, 215, 27, 105, 34, 58, 153, 55, 26, 109, 239, 
  166, 192, 225, 157, 192, 69, 25, 232, 72, 179, 1, 220, 168, 24, 128, 146, 43, 230, 80, 175, 108, 154, 14, 45, 15, 156, 141, 94, 174, 102, 
  112, 45, 22, 233, 248, 168, 180, 44, 26, 187, 74, 55, 213, 62, 230, 47, 194, 244, 63, 194, 237, 72, 84, 198, 227, 164, 199, 28, 12, 223, 46, 
  219, 59, 82, 20, 170, 132, 146, 73, 110, 78, 55, 147, 38, 168, 226, 161, 18, 225, 126, 64, 27, 82, 197, 210, 111, 127, 6, 251, 108, 95, 38, 
  157, 191, 247, 230, 7, 205, 46, 99, 105, 82, 220, 227, 139, 71, 36, 206, 191, 10, 4, 251, 21, 9, 0, 0, 0, 81, 156, 0, 0, 222, 18, 82, 45, 59, 
  229, 91, 203, 111, 87, 24, 157, 36, 251, 31, 236, 71, 155, 100, 239, 12, 42, 93, 83, 51, 250, 99, 27, 137, 47, 92, 170, 177, 116, 151, 30, 
  36, 236, 247, 224, 119, 107, 84, 121, 221, 231, 30, 168, 236, 41, 67, 177, 164, 200, 83, 247, 173, 88, 227, 205, 224, 77, 139, 73, 40, 232, 
  241, 179, 46, 0, 155, 32, 69, 139, 105, 52, 232, 80, 180, 46, 0, 62, 58, 69, 138, 109, 0, 232, 178, 180, 46, 0, 131, 168, 73, 193, 230, 48, 
  73, 247, 214, 76, 33, 246, 77, 15, 182, 245, 73, 193, 230, 48, 76, 9, 246, 232, 4, 181, 46, 0, 47, 138, 9, 136, 3, 219, 235, 156, 219, 94, 
  133, 173, 73, 108, 148, 21, 151, 54, 89, 159, 173, 19, 156, 131, 54, 24, 241, 152, 255, 234, 58, 197, 159, 208, 109, 184, 93, 12, 152, 219, 
  78, 108, 34, 132, 190, 28, 83, 109, 209, 190, 22, 99, 106, 188, 254, 66, 76, 221, 136, 32, 128, 23, 160, 244, 61, 165, 102, 108, 111, 89, 49, 
  147, 153, 50, 212, 88, 124, 49, 33, 214, 22, 105, 172, 223, 66, 86, 210, 237, 223, 111, 249, 90, 45, 254, 24, 211, 122, 48, 123, 10, 255, 
  104, 192, 171, 5, 217, 38, 146, 76, 84, 7, 59, 172, 94, 162, 121, 253, 134, 30, 107, 53, 246, 204, 172, 208, 71, 9, 0, 0, 0, 81, 157, 0, 0, 
  216, 137, 157, 152, 244, 45, 11, 129, 220, 198, 128, 155, 98, 246, 236, 166, 150, 153, 138, 128, 47, 154, 100, 153, 45, 10, 25, 167, 188, 
  115, 222, 155, 90, 105, 195, 211, 60, 99, 56, 145, 238, 201, 207, 172, 59, 78, 67, 133, 76, 128, 186, 61, 20, 157, 71, 37, 235, 169, 179, 
  118, 120, 189, 125, 73, 139, 105, 40, 232, 160, 180, 46, 0, 22, 18, 232, 5, 181, 46, 0, 42, 135, 229, 152, 135, 232, 103, 181, 46, 0, 119, 
  100, 232, 205, 181, 46, 0, 213, 162, 31, 171, 238, 159, 147, 83, 42, 142, 22, 20, 78, 53, 44, 240, 158, 212, 228, 75, 69, 251, 93, 87, 246, 
  158, 137, 209, 212, 107, 49, 235, 143, 91, 57, 137, 208, 136, 38, 175, 216, 62, 221, 58, 100, 84, 173, 207, 211, 189, 144, 18, 138, 90, 174, 
  24, 152, 18, 35, 30, 150, 37, 2, 244, 75, 189, 154, 211, 172, 199, 248, 142, 63, 0, 173, 136, 68, 83, 209, 10, 52, 98, 71, 250, 173, 99, 67, 
  78, 23, 45, 10, 198, 135, 146, 249, 219, 227, 240, 201, 243, 72, 3, 17, 214, 168, 253, 12, 101, 184, 217, 157, 138, 9, 236, 144, 107, 116, 
  189, 35, 227, 188, 22, 197, 50, 111, 91, 29, 243, 13, 27, 78, 79, 108, 229, 122, 113, 91, 93, 133, 57, 9, 0, 5, 14, 0, 3, 0, 17, 20, 0, 0, 0, 
  0, 192, 53, 154, 96, 158, 0, 0, 244, 205, 169, 16, 86, 189, 207, 246, 220, 201, 22, 40, 119, 171, 151, 103, 178, 81, 226, 20, 58, 69, 160, 
  71, 157, 109, 119, 28, 82, 244, 46, 77, 250, 136, 18, 6, 229, 198, 152, 244, 216, 242, 67, 160, 13, 236, 200, 251, 124, 95, 113, 57, 89, 60, 
  191, 227, 222, 103, 83, 40, 74, 176, 14, 117, 42, 4, 120, 69, 215, 228, 94, 57, 64, 23, 192, 107, 233, 156, 73, 139, 113, 40, 232, 62, 181, 
  46, 0, 110, 135, 232, 165, 181, 46, 0, 80, 189, 77, 15, 182, 246, 232, 7, 182, 46, 0, 0, 52, 227, 224, 252, 224, 61, 255, 90, 207, 144, 226, 
  93, 12, 79, 131, 33, 12, 169, 162, 117, 52, 1, 107, 237, 156, 159, 83, 50, 19, 165, 67, 157, 99, 68, 248, 4, 214, 47, 170, 212, 248, 80, 235, 
  96, 159, 187, 211, 121, 41, 224, 90, 63, 5, 4, 5, 54, 117, 242, 197, 157, 145, 237, 28, 251, 144, 234, 129, 250, 67, 252, 6, 120, 226, 244, 
  68, 220, 11, 218, 70, 166, 8, 15, 102, 75, 81, 213, 117, 63, 81, 120, 221, 83, 109, 94, 188, 65, 67, 61, 67, 133, 47, 139, 92, 111, 20, 54, 
  143, 119, 89, 150, 38, 208, 49, 160, 143, 64, 32, 92, 3, 46, 187, 153, 101, 253, 175, 223, 109, 152, 4, 165, 5, 78, 163, 196, 243, 225, 22, 
  44, 185, 217, 144, 213, 185, 30, 9, 0, 0, 0, 94, 159, 0, 0, 44, 56, 189, 35, 66, 93, 87, 117, 40, 92, 138, 145, 253, 166, 143, 21, 245, 113, 
  88, 126, 171, 184, 129, 73, 185, 131, 132, 88, 135, 104, 44, 152, 96, 82, 76, 225, 203, 129, 176, 29, 24, 210, 84, 173, 57, 65, 212, 8, 211, 
  172, 36, 165, 149, 218, 129, 28, 201, 187, 167, 136, 40, 241, 69, 47, 243, 144, 174, 101, 63, 34, 209, 173, 145, 239, 77, 139, 105, 40, 232, 
  126, 181, 46, 0, 94, 159, 232, 225, 181, 46, 0, 216, 55, 232, 67, 182, 46, 0, 57, 155, 65, 81, 232, 165, 182, 46, 0, 56, 197, 72, 247, 36, 
  36, 73, 137, 197, 232, 5, 183, 46, 0, 34, 170, 123, 123, 21, 164, 79, 247, 248, 62, 252, 189, 122, 117, 94, 204, 244, 84, 30, 180, 4, 12, 
  122, 75, 119, 71, 73, 162, 109, 186, 57, 55, 183, 249, 92, 108, 132, 144, 227, 56, 61, 79, 41, 29, 173, 229, 243, 90, 101, 177, 246, 97, 95, 
  212, 153, 139, 225, 139, 253, 11, 164, 188, 58, 33, 54, 206, 236, 144, 157, 190, 239, 81, 61, 111, 102, 137, 252, 66, 2, 244, 65, 231, 129, 
  52, 135, 115, 116, 215, 106, 178, 70, 244, 156, 190, 122, 143, 101, 208, 52, 205, 168, 87, 251, 169, 192, 71, 189, 233, 174, 180, 19, 80, 
  118, 159, 199, 22, 198, 16, 148, 149, 217, 101, 44, 69, 155, 233, 128, 234, 14, 168, 59, 12, 236, 130, 143, 168, 142, 127, 53, 37, 12, 98, 
  175, 137, 166, 129, 9, 0, 0, 0, 100, 160, 0, 0, 211, 127, 47, 247, 75, 184, 230, 234, 100, 212, 155, 247, 254, 9, 54, 178, 104, 52, 182, 110, 
  190, 214, 37, 94, 117, 93, 203, 250, 52, 166, 163, 164, 229, 191, 11, 140, 13, 241, 191, 209, 88, 254, 8, 233, 121, 167, 49, 66, 48, 113, 59, 
  41, 172, 169, 210, 236, 20, 166, 127, 59, 97, 78, 73, 139, 73, 40, 232, 139, 182, 46, 0, 64, 192, 232, 242, 182, 46, 0, 164, 247, 232, 86, 
  183, 46, 0, 212, 110, 220, 147, 96, 82, 224, 185, 151, 237, 134, 155, 171, 193, 28, 231, 228, 3, 207, 159, 135, 242, 181, 18, 253, 104, 17, 
  11, 49, 175, 210, 72, 58, 149, 92, 45, 58, 195, 139, 186, 134, 74, 245, 187, 7, 127, 112, 62, 224, 9, 213, 74, 80, 56, 3, 206, 218, 153, 38, 
  216, 164, 199, 57, 7, 30, 131, 244, 77, 227, 7, 252, 171, 228, 152, 211, 207, 195, 91, 172, 32, 125, 105, 11, 165, 76, 37, 153, 239, 204, 
  206, 109, 78, 92, 80, 139, 69, 199, 96, 170, 60, 36, 199, 59, 117, 250, 254, 166, 65, 168, 252, 215, 116, 4, 76, 249, 22, 67, 98, 129, 91, 
  25, 47, 111, 213, 32, 243, 208, 233, 126, 83, 136, 128, 195, 171, 78, 254, 16, 165, 248, 120, 126, 11, 249, 34, 189, 9, 0, 0, 0, 83, 161, 0, 
  0, 252, 9, 229, 179, 214, 186, 88, 17, 219, 139, 132, 234, 119, 136, 90, 63, 48, 110, 181, 80, 220, 13, 47, 27, 17, 240, 57, 31, 222, 64, 
  107, 101, 184, 230, 24, 193, 183, 240, 38, 86, 3, 54, 28, 88, 137, 61, 125, 22, 242, 91, 85, 55, 213, 28, 17, 67, 43, 229, 147, 102, 4, 215, 
  134, 77, 139, 65, 40, 232, 218, 182, 46, 0, 124, 167, 86, 73, 137, 228, 232, 61, 183, 46, 0, 245, 109, 232, 164, 183, 46, 0, 121, 246, 239, 
  34, 226, 139, 5, 165, 73, 199, 67, 90, 30, 168, 187, 217, 43, 33, 173, 52, 203, 117, 88, 124, 87, 228, 16, 134, 226, 137, 145, 238, 38, 131, 
  147, 93, 189, 83, 159, 8, 149, 133, 32, 121, 158, 147, 189, 146, 197, 6, 230, 207, 38, 222, 173, 203, 125, 52, 216, 6, 222, 30, 52, 229, 167, 
  211, 44, 250, 178, 15, 153, 134, 207, 244, 69, 60, 113, 196, 43, 72, 167, 83, 40, 144, 78, 32, 184, 58, 134, 30, 18, 110, 98, 93, 22, 93, 
  228, 46, 225, 130, 40, 137, 158, 39, 223, 171, 158, 44, 255, 3, 172, 4, 185, 79, 154, 0, 172, 3, 32, 208, 88, 234, 231, 71, 213, 15, 224, 94, 
  196, 222, 218, 124, 135, 135, 84, 244, 173, 163, 143, 207, 176, 26, 232, 205, 9, 0, 2, 12, 0, 3, 0, 80, 86, 162, 0, 0, 224, 126, 23, 159, 
  252, 57, 241, 50, 42, 64, 112, 54, 210, 99, 244, 33, 233, 215, 176, 237, 207, 136, 171, 13, 120, 176, 10, 165, 203, 169, 146, 250, 71, 0, 
  105, 40, 236, 202, 28, 19, 89, 59, 230, 159, 50, 116, 48, 36, 196, 157, 84, 28, 236, 52, 166, 31, 52, 164, 181, 18, 64, 26, 206, 155, 105, 
  148, 194, 215, 167, 59, 233, 80, 180, 242, 103, 41, 73, 139, 113, 40, 232, 27, 183, 46, 0, 115, 229, 232, 125, 183, 46, 0, 98, 11, 77, 15, 
  182, 246, 232, 224, 183, 46, 0, 47, 174, 156, 126, 9, 69, 167, 55, 147, 199, 1, 192, 105, 46, 83, 118, 136, 81, 165, 140, 99, 172, 22, 244, 
  51, 96, 209, 131, 142, 122, 60, 80, 59, 120, 115, 93, 69, 10, 244, 121, 78, 21, 156, 100, 38, 253, 210, 53, 156, 36, 2, 249, 148, 174, 77, 
  157, 90, 136, 126, 14, 54, 168, 64, 158, 65, 150, 143, 170, 118, 43, 244, 77, 12, 152, 214, 104, 4, 171, 245, 68, 254, 78, 152, 248, 80, 81, 
  226, 104, 89, 105, 63, 156, 19, 120, 157, 33, 232, 14, 218, 172, 199, 48, 120, 1, 118, 89, 152, 19, 42, 191, 38, 109, 85, 215, 81, 208, 191, 
  27, 62, 30, 216, 11, 253, 118, 77, 114, 188, 161, 217, 234, 58, 173, 94, 162, 127, 215, 52, 95, 203, 175, 192, 193, 204, 118, 73, 200, 19, 
  203, 8, 9, 0, 0, 0, 80, 163, 0, 0, 3, 230, 187, 50, 153, 243, 99, 9, 233, 196, 237, 179, 85, 130, 240, 58, 78, 40, 132, 40, 200, 47, 84, 74, 
  235, 106, 244, 180, 12, 47, 117, 5, 219, 183, 55, 236, 222, 199, 255, 235, 30, 144, 73, 91, 32, 213, 224, 177, 22, 75, 171, 255, 87, 69, 202, 
  190, 13, 144, 226, 202, 45, 156, 180, 174, 173, 221, 73, 139, 113, 40, 232, 93, 183, 46, 0, 115, 181, 73, 139, 121, 40, 232, 184, 183, 46, 0, 
  18, 28, 232, 25, 184, 46, 0, 70, 194, 99, 244, 215, 232, 127, 184, 46, 0, 141, 115, 232, 230, 184, 46, 0, 34, 241, 113, 89, 210, 134, 3, 242, 
  97, 18, 239, 184, 174, 139, 167, 105, 86, 168, 85, 147, 122, 149, 194, 238, 194, 235, 118, 240, 161, 223, 33, 156, 219, 186, 57, 155, 69, 
  137, 229, 141, 204, 21, 26, 161, 185, 21, 3, 99, 52, 163, 167, 214, 6, 237, 198, 195, 163, 45, 3, 80, 103, 219, 73, 212, 32, 32, 103, 234, 
  205, 244, 75, 197, 165, 16, 156, 195, 91, 28, 41, 68, 161, 48, 130, 188, 235, 123, 100, 7, 117, 218, 141, 253, 135, 7, 29, 71, 248, 14, 66, 
  113, 241, 0, 20, 63, 243, 234, 190, 69, 27, 8, 223, 178, 165, 55, 48, 109, 176, 169, 102, 99, 64, 220, 90, 31, 137, 205, 103, 155, 107, 105, 
  19, 85, 57, 68, 242, 166, 190, 141, 200, 79, 130, 66, 238, 85, 73, 160, 9, 0, 5, 13, 0, 3, 0, 17, 216, 1, 0, 0, 0, 176, 146, 126, 111, 164, 
  0, 0, 26, 178, 221, 246, 148, 237, 120, 129, 26, 34, 193, 45, 195, 95, 160, 15, 224, 2, 11, 23, 48, 30, 215, 148, 83, 32, 205, 250, 129, 178, 
  1, 227, 124, 223, 95, 85, 195, 120, 135, 67, 9, 183, 219, 86, 229, 35, 213, 237, 203, 179, 159, 98, 59, 54, 221, 143, 56, 242, 205, 144, 252, 
  140, 147, 203, 234, 40, 206, 46, 196, 208, 111, 184, 30, 26, 203, 59, 19, 73, 139, 65, 40, 15, 174, 80, 52, 232, 82, 184, 46, 0, 33, 91, 232, 
  184, 184, 46, 0, 153, 237, 232, 29, 185, 46, 0, 239, 96, 54, 37, 51, 235, 203, 0, 18, 64, 56, 183, 56, 38, 182, 233, 221, 204, 76, 212, 82, 
  10, 254, 189, 217, 232, 66, 146, 186, 100, 179, 207, 147, 112, 9, 158, 240, 59, 73, 66, 27, 177, 57, 181, 54, 69, 23, 144, 134, 238, 138, 44, 
  18, 111, 217, 7, 109, 220, 91, 105, 208, 90, 47, 71, 107, 38, 44, 103, 253, 217, 27, 197, 163, 244, 78, 54, 237, 116, 135, 75, 55, 57, 141, 
  120, 55, 232, 189, 117, 210, 155, 82, 229, 52, 164, 237, 54, 31, 137, 136, 200, 131, 77, 171, 81, 80, 241, 226, 128, 136, 59, 110, 224, 152, 
  182, 59, 0, 232, 250, 18, 209, 177, 45, 16, 79, 15, 202, 87, 99, 87, 161, 3, 8, 170, 32, 96, 174, 202, 208, 90, 219, 45, 34, 52, 24, 80, 108, 
  125, 11, 78, 47, 64, 225, 177, 155, 9, 0, 0, 0, 111, 165, 0, 0, 152, 186, 119, 134, 113, 153, 217, 161, 163, 186, 143, 115, 145, 5, 178, 65, 
  187, 8, 100, 60, 226, 144, 14, 175, 110, 123, 236, 125, 12, 200, 204, 203, 155, 240, 18, 250, 73, 121, 0, 216, 249, 200, 52, 23, 233, 55, 
  114, 254, 145, 103, 164, 94, 206, 216, 31, 200, 63, 182, 40, 253, 239, 246, 183, 166, 53, 162, 123, 77, 139, 97, 40, 232, 151, 184, 46, 0, 
  41, 184, 122, 69, 139, 68, 36, 52, 232, 245, 184, 46, 0, 89, 53, 44, 65, 138, 40, 65, 136, 239, 232, 79, 185, 46, 0, 217, 113, 29, 108, 120, 
  155, 201, 45, 42, 235, 235, 209, 97, 22, 54, 204, 21, 75, 235, 241, 30, 11, 88, 227, 225, 59, 159, 204, 46, 120, 184, 81, 105, 170, 185, 197, 
  232, 220, 85, 156, 157, 75, 163, 35, 245, 188, 33, 111, 255, 19, 249, 147, 209, 34, 131, 23, 40, 191, 10, 165, 78, 244, 65, 4, 65, 76, 91, 
  75, 17, 50, 225, 78, 138, 124, 36, 93, 19, 2, 110, 46, 214, 88, 209, 23, 33, 162, 177, 128, 12, 169, 131, 153, 93, 46, 211, 72, 168, 126, 
  140, 102, 187, 70, 116, 42, 57, 169, 246, 229, 132, 144, 36, 240, 224, 65, 252, 227, 214, 52, 234, 8, 215, 33, 143, 16, 34, 94, 193, 4, 232, 
  9, 0, 0, 0, 88, 166, 0, 0, 22, 24, 241, 248, 159, 37, 16, 13, 75, 159, 103, 247, 1, 97, 184, 127, 55, 150, 207, 81, 184, 114, 102, 82, 164, 
  32, 71, 51, 184, 251, 176, 71, 207, 0, 251, 145, 169, 131, 126, 34, 236, 34, 177, 162, 104, 248, 142, 44, 159, 19, 62, 95, 133, 39, 241, 177, 
  132, 131, 14, 7, 77, 139, 65, 40, 232, 231, 184, 46, 0, 248, 120, 83, 73, 137, 230, 232, 67, 185, 46, 0, 46, 75, 232, 166, 185, 46, 0, 69, 
  140, 131, 168, 202, 159, 157, 156, 105, 152, 118, 14, 97, 6, 104, 186, 15, 34, 226, 43, 101, 106, 115, 126, 151, 139, 36, 106, 23, 132, 11, 
  125, 196, 9, 29, 168, 95, 37, 68, 254, 62, 36, 178, 185, 68, 176, 116, 126, 16, 58, 74, 226, 117, 156, 182, 44, 42, 252, 83, 92, 195, 243, 
  104, 244, 61, 238, 189, 216, 165, 213, 173, 89, 106, 235, 125, 245, 179, 246, 236, 60, 98, 159, 11, 204, 43, 27, 79, 22, 73, 11, 229, 101, 
  111, 161, 69, 28, 2, 5, 10, 62, 133, 247, 1, 52, 85, 181, 128, 203, 150, 31, 249, 125, 109, 25, 206, 241, 111, 49, 103, 197, 90, 130, 131, 
  138, 3, 215, 203, 9, 0, 0, 0, 56, 167, 0, 0, 213, 116, 194, 199, 153, 112, 59, 90, 42, 36, 38, 191, 199, 39, 212, 213, 104, 221, 34, 211, 
  244, 228, 77, 210, 180, 175, 8, 140, 8, 113, 204, 99, 88, 61, 112, 165, 78, 107, 249, 14, 66, 61, 179, 142, 246, 195, 129, 77, 132, 251, 113, 
  237, 148, 61, 147, 15, 210, 214, 12, 24, 160, 244, 73, 139, 65, 40, 232, 67, 185, 46, 0, 149, 140, 232, 163, 185, 46, 0, 67, 51, 65, 85, 104, 
  231, 42, 210, 104, 104, 103, 66, 24, 60, 104, 103, 58, 74, 65, 232, 246, 185, 46, 0, 53, 7, 194, 42, 156, 244, 211, 177, 21, 161, 196, 55, 
  185, 81, 29, 49, 250, 64, 121, 224, 228, 218, 231, 39, 163, 43, 143, 154, 68, 151, 153, 215, 192, 203, 74, 25, 54, 243, 112, 10, 120, 45, 1, 
  217, 201, 62, 255, 141, 229, 133, 158, 153, 66, 45, 169, 176, 150, 166, 34, 218, 153, 85, 41, 200, 12, 138, 30, 100, 250, 179, 244, 62, 62, 
  208, 59, 194, 69, 39, 47, 60, 21, 57, 180, 193, 142, 244, 76, 215, 240, 42, 214, 245, 158, 66, 107, 224, 34, 46, 135, 53, 112, 157, 105, 65, 
  111, 113, 188, 25, 181, 115, 118, 231, 146, 69, 1, 131, 81, 153, 153, 67, 186, 161, 245, 19, 220, 198, 41, 200, 9, 157, 203, 177, 33, 23, 9, 
  0, 5, 0, 0, 10, 0, 17, 1, 0, 0, 0, 0, 240, 162, 138, 54, 168, 0, 0, 54, 101, 146, 206, 5, 18, 131, 85, 156, 252, 242, 197, 91, 217, 74, 41, 
  39, 201, 193, 50, 2, 148, 138, 149, 223, 51, 76, 174, 180, 147, 212, 105, 208, 149, 7, 98, 111, 89, 26, 75, 140, 188, 5, 143, 246, 31, 52, 
  52, 166, 107, 128, 6, 80, 81, 95, 242, 56, 215, 87, 176, 77, 139, 65, 40, 232, 126, 185, 46, 0, 144, 59, 232, 229, 185, 46, 0, 74, 141, 72, 
  15, 182, 246, 232, 63, 186, 46, 0, 16, 185, 165, 94, 42, 139, 7, 234, 175, 198, 66, 185, 4, 194, 154, 12, 54, 238, 18, 237, 245, 196, 141, 
  194, 225, 252, 52, 35, 5, 0, 23, 233, 161, 161, 23, 135, 45, 8, 3, 158, 154, 239, 1, 203, 219, 17, 48, 196, 164, 222, 139, 163, 114, 116, 17, 
  129, 203, 203, 35, 71, 199, 47, 45, 193, 207, 244, 136, 244, 165, 101, 159, 178, 164, 253, 81, 244, 67, 218, 151, 70, 243, 110, 103, 112, 
  231, 120, 216, 180, 151, 50, 134, 77, 36, 204, 56, 248, 33, 26, 192, 77, 154, 138, 35, 78, 85, 88, 250, 65, 87, 5, 24, 187, 170, 5, 109, 254, 
  94, 184, 42, 132, 206, 155, 38, 220, 37, 192, 129, 181, 32, 123, 135, 57, 21, 95, 215, 156, 52, 104, 196, 244, 13, 122, 251, 75, 82, 9, 0, 0, 
  0, 55, 169, 0, 0, 82, 127, 165, 96, 28, 203, 2, 193, 201, 150, 119, 45, 113, 33, 136, 29, 114, 231, 27, 247, 112, 139, 148, 154, 154, 16, 62, 
  55, 47, 72, 237, 100, 65, 143, 225, 107, 186, 185, 238, 232, 156, 72, 218, 147, 141, 226, 7, 90, 146, 3, 81, 179, 27, 240, 58, 48, 64, 236, 
  69, 83, 74, 173, 159, 165, 117, 17, 4, 2, 244, 14, 225, 55, 54, 231, 182, 207, 104, 77, 139, 81, 40, 232, 179, 185, 46, 0, 136, 27, 14, 232, 
  26, 186, 46, 0, 250, 191, 200, 214, 162, 82, 104, 81, 15, 25, 123, 104, 247, 79, 109, 125, 104, 204, 82, 157, 83, 232, 109, 186, 46, 0, 176, 
  115, 210, 47, 73, 139, 73, 40, 232, 203, 186, 46, 0, 48, 48, 232, 44, 187, 46, 0, 191, 41, 59, 198, 211, 206, 231, 48, 140, 2, 112, 105, 168, 
  153, 39, 9, 175, 12, 117, 111, 214, 204, 212, 179, 36, 214, 30, 220, 211, 136, 10, 83, 249, 179, 243, 152, 104, 241, 220, 52, 210, 57, 178, 
  239, 49, 176, 208, 66, 101, 194, 201, 15, 31, 114, 97, 144, 255, 238, 220, 142, 249, 103, 124, 211, 253, 31, 244, 69, 215, 196, 3, 228, 84, 
  252, 142, 230, 166, 65, 77, 66, 9, 239, 249, 91, 167, 155, 163, 141, 185, 167, 249, 100, 240, 19, 197, 12, 19, 150, 182, 9, 233, 238, 99, 40, 
  89, 116, 141, 182, 208, 243, 164, 239, 227, 186, 141, 185, 54, 240, 163, 147, 156, 40, 252, 200, 127, 53, 237, 232, 131, 64, 208, 120, 102, 
  24, 4, 233, 43, 200, 9, 0, 5, 0, 0, 10, 0, 17, 216, 6, 0, 0, 0, 96, 59, 76, 98, 170, 0, 0, 147, 147, 25, 104, 136, 238, 154, 109, 33, 112, 
  117, 253, 78, 148, 68, 26, 151, 22, 233, 239, 13, 16, 33, 17, 129, 99, 93, 6, 245, 88, 205, 4, 80, 135, 189, 250, 86, 248, 36, 213, 214, 137, 
  122, 252, 37, 143, 203, 28, 204, 192, 10, 43, 126, 81, 167, 167, 77, 91, 99, 31, 29, 131, 100, 245, 88, 218, 132, 98, 227, 2, 239, 186, 81, 
  147, 237, 242, 87, 188, 73, 139, 121, 40, 15, 174, 87, 52, 232, 155, 186, 46, 0, 47, 108, 232, 2, 187, 46, 0, 135, 124, 232, 101, 187, 46, 0, 
  95, 128, 46, 34, 192, 34, 53, 129, 127, 145, 40, 44, 52, 146, 4, 57, 107, 19, 84, 24, 167, 25, 84, 35, 167, 249, 85, 117, 231, 203, 99, 0, 
  106, 28, 38, 218, 183, 227, 6, 216, 34, 182, 146, 94, 76, 62, 35, 117, 237, 233, 188, 30, 209, 222, 53, 231, 33, 54, 153, 187, 244, 76, 204, 
  254, 197, 6, 113, 218, 23, 168, 10, 211, 22, 37, 97, 162, 112, 8, 40, 64, 4, 66, 220, 65, 233, 28, 239, 99, 178, 112, 37, 103, 240, 25, 63, 
  31, 249, 168, 215, 201, 232, 88, 139, 155, 229, 69, 93, 159, 167, 216, 90, 193, 54, 134, 122, 39, 246, 186, 200, 192, 225, 15, 194, 32, 20, 
  195, 3, 139, 141, 105, 31, 79, 51, 221, 207, 87, 22, 125, 78, 9, 0, 0, 0, 78, 171, 0, 0, 29, 95, 120, 0, 160, 9, 38, 54, 123, 56, 142, 87, 
  79, 97, 105, 9, 176, 19, 21, 255, 30, 31, 48, 50, 55, 251, 102, 110, 42, 104, 135, 17, 111, 83, 221, 16, 182, 249, 188, 58, 29, 79, 90, 193, 
  165, 161, 225, 246, 231, 121, 195, 84, 3, 194, 78, 192, 218, 45, 128, 15, 125, 212, 77, 139, 113, 40, 232, 240, 186, 46, 0, 20, 177, 65, 139, 
  118, 52, 232, 74, 187, 46, 0, 169, 206, 138, 22, 232, 175, 187, 46, 0, 16, 52, 72, 193, 225, 8, 72, 247, 209, 72, 33, 205, 72, 15, 182, 202, 
  72, 193, 225, 8, 72, 9, 205, 232, 254, 187, 46, 0, 201, 228, 30, 253, 44, 228, 226, 171, 116, 91, 207, 44, 90, 174, 11, 29, 219, 117, 26, 1, 
  58, 116, 2, 216, 72, 206, 172, 244, 227, 117, 142, 8, 189, 229, 135, 130, 95, 18, 10, 26, 109, 158, 127, 171, 43, 80, 230, 66, 64, 194, 190, 
  117, 186, 89, 37, 247, 83, 122, 64, 105, 242, 251, 221, 114, 244, 65, 87, 17, 174, 40, 186, 50, 171, 79, 40, 128, 59, 116, 124, 123, 173, 54, 
  44, 202, 219, 154, 116, 210, 104, 72, 177, 135, 69, 248, 11, 130, 122, 39, 86, 85, 35, 14, 58, 27, 184, 212, 146, 83, 146, 3, 19, 238, 171, 
  57, 46, 166, 166, 32, 55, 146, 15, 159, 198, 247, 227, 82, 94, 98, 83, 56, 76, 9, 0, 0, 0, 82, 172, 0, 0, 28, 151, 133, 203, 57, 227, 244, 
  195, 193, 51, 138, 178, 33, 209, 182, 94, 208, 231, 72, 97, 212, 243, 31, 55, 136, 117, 1, 150, 156, 234, 202, 253, 93, 254, 201, 144, 55, 
  254, 103, 35, 120, 140, 9, 149, 86, 150, 56, 95, 52, 137, 0, 108, 33, 193, 149, 44, 162, 69, 61, 228, 177, 177, 105, 72, 73, 139, 89, 40, 
  232, 147, 187, 46, 0, 220, 166, 85, 73, 137, 228, 232, 242, 187, 46, 0, 176, 235, 232, 85, 188, 46, 0, 115, 37, 75, 148, 58, 179, 54, 87, 
  172, 115, 247, 77, 88, 7, 188, 194, 235, 179, 193, 209, 166, 10, 102, 40, 15, 199, 133, 11, 231, 249, 2, 156, 93, 99, 164, 89, 129, 34, 35, 
  230, 251, 144, 130, 13, 253, 105, 158, 3, 118, 44, 8, 236, 137, 196, 16, 162, 61, 104, 34, 178, 118, 192, 86, 168, 36, 73, 66, 141, 186, 244, 
  74, 173, 226, 40, 220, 158, 110, 167, 45, 125, 146, 50, 232, 123, 81, 12, 80, 152, 54, 232, 99, 175, 68, 7, 106, 179, 47, 160, 206, 56, 205, 
  132, 45, 53, 199, 2, 173, 8, 148, 8, 144, 186, 168, 140, 9, 133, 232, 42, 78, 147, 98, 15, 239, 9, 59, 21, 102, 68, 232, 47, 239, 98, 161, 8, 
  154, 5, 19, 231, 158, 83, 86, 214, 240, 66, 30, 9, 0, 5, 12, 0, 3, 0, 17, 2, 0, 0, 0, 0, 32, 27, 41, 82, 173, 0, 0, 111, 200, 66, 52, 115, 
  228, 182, 192, 78, 20, 32, 206, 129, 165, 47, 159, 86, 136, 155, 87, 116, 155, 94, 95, 177, 43, 32, 8, 39, 182, 243, 113, 138, 245, 64, 170, 
  185, 25, 1, 25, 146, 86, 49, 29, 11, 158, 129, 242, 126, 175, 77, 213, 69, 79, 206, 104, 135, 214, 145, 87, 81, 238, 40, 60, 73, 139, 105, 
  40, 232, 204, 187, 46, 0, 202, 13, 232, 42, 188, 46, 0, 99, 49, 77, 15, 182, 246, 232, 139, 188, 46, 0, 151, 31, 192, 95, 110, 50, 3, 100, 
  46, 188, 63, 95, 119, 115, 168, 190, 206, 83, 150, 138, 230, 216, 229, 63, 29, 112, 156, 218, 74, 48, 206, 51, 182, 198, 190, 141, 104, 175, 
  70, 108, 166, 170, 122, 167, 184, 108, 136, 189, 239, 149, 227, 108, 230, 227, 160, 128, 8, 165, 32, 234, 82, 115, 239, 17, 90, 29, 236, 109, 
  145, 225, 170, 81, 197, 244, 69, 8, 234, 212, 91, 36, 25, 251, 3, 19, 217, 86, 95, 243, 158, 25, 40, 167, 143, 90, 102, 43, 140, 12, 145, 36, 
  112, 48, 247, 188, 147, 74, 93, 172, 148, 18, 233, 154, 85, 109, 64, 166, 70, 155, 235, 64, 231, 178, 255, 60, 136, 75, 253, 40, 83, 123, 
  247, 221, 141, 5, 244, 84, 25, 205, 150, 187, 62, 144, 250, 200, 170, 9, 0, 0, 0, 68, 174, 0, 0, 100, 190, 113, 198, 106, 194, 94, 83, 8, 92, 
  112, 181, 86, 86, 32, 21, 44, 50, 176, 56, 137, 5, 179, 247, 54, 137, 207, 239, 166, 109, 194, 121, 33, 239, 163, 221, 34, 173, 106, 194, 
  253, 184, 179, 233, 196, 235, 191, 27, 108, 123, 188, 96, 44, 206, 70, 114, 38, 145, 45, 113, 73, 5, 73, 139, 89, 40, 232, 20, 188, 46, 0, 
  173, 206, 232, 116, 188, 46, 0, 198, 82, 134, 17, 236, 65, 86, 104, 12, 19, 14, 98, 104, 235, 42, 89, 10, 104, 236, 106, 207, 5, 104, 175, 
  80, 122, 29, 232, 192, 188, 46, 0, 140, 217, 230, 146, 73, 139, 73, 40, 232, 34, 189, 46, 0, 83, 41, 232, 136, 189, 46, 0, 216, 118, 153, 
  171, 176, 225, 190, 70, 4, 187, 247, 142, 148, 14, 47, 144, 205, 232, 80, 98, 249, 187, 17, 172, 180, 4, 16, 103, 159, 43, 32, 229, 88, 170, 
  228, 18, 169, 114, 157, 249, 255, 138, 64, 138, 30, 250, 204, 154, 20, 231, 218, 43, 107, 255, 117, 238, 163, 24, 45, 6, 224, 19, 103, 15, 
  223, 7, 247, 95, 46, 156, 241, 139, 157, 244, 64, 45, 240, 81, 103, 229, 214, 179, 64, 158, 31, 192, 163, 19, 41, 169, 17, 145, 155, 203, 
  129, 254, 86, 211, 251, 26, 169, 38, 98, 5, 196, 128, 146, 2, 112, 218, 171, 122, 253, 146, 171, 68, 123, 198, 67, 35, 45, 0, 227, 144, 58, 
  25, 24, 186, 166, 87, 23, 204, 129, 217, 154, 110, 94, 53, 234, 142, 9, 0, 5, 0, 0, 26, 0, 17, 24, 7, 0, 0, 0, 112, 205, 67, 103, 175, 0, 0, 
  232, 216, 252, 39, 150, 102, 204, 140, 36, 198, 209, 76, 181, 219, 116, 252, 30, 125, 62, 206, 82, 28, 238, 91, 29, 166, 200, 159, 22, 171, 
  47, 69, 207, 192, 118, 37, 78, 33, 244, 12, 193, 154, 86, 187, 109, 167, 57, 50, 232, 218, 249, 46, 136, 125, 195, 240, 27, 121, 242, 64, 
  216, 118, 152, 77, 139, 105, 40, 65, 15, 174, 85, 52, 232, 1, 189, 46, 0, 109, 188, 232, 102, 189, 46, 0, 49, 74, 232, 199, 189, 46, 0, 150, 
  68, 90, 40, 60, 121, 130, 152, 121, 92, 79, 15, 181, 2, 143, 246, 71, 183, 112, 149, 232, 160, 148, 213, 103, 158, 99, 74, 159, 116, 165, 
  112, 167, 45, 80, 53, 72, 184, 158, 184, 180, 214, 99, 81, 116, 54, 158, 209, 163, 221, 78, 11, 90, 204, 135, 147, 107, 221, 196, 197, 82, 
  239, 127, 9, 104, 66, 255, 86, 90, 36, 114, 245, 218, 206, 244, 75, 148, 137, 141, 74, 100, 21, 57, 152, 198, 74, 196, 177, 142, 0, 189, 186, 
  217, 45, 77, 5, 67, 77, 16, 146, 90, 7, 35, 214, 83, 13, 127, 188, 252, 68, 133, 234, 242, 37, 217, 69, 20, 99, 116, 183, 55, 205, 245, 48, 
  28, 119, 56, 234, 159, 20, 42, 242, 48, 167, 220, 228, 135, 91, 214, 245, 148, 174, 173, 55, 181, 213, 216, 25, 44, 92, 191, 9, 0, 0, 0, 100, 
  176, 0, 0, 20, 104, 66, 227, 97, 246, 124, 197, 77, 195, 165, 223, 127, 232, 60, 68, 17, 46, 187, 22, 239, 219, 29, 246, 128, 204, 156, 192, 
  137, 196, 191, 117, 78, 4, 148, 121, 250, 28, 58, 255, 64, 0, 163, 193, 67, 94, 152, 244, 179, 47, 254, 123, 57, 141, 87, 91, 22, 196, 140, 
  111, 7, 171, 233, 93, 107, 53, 77, 139, 105, 40, 232, 73, 189, 46, 0, 226, 148, 69, 139, 117, 52, 232, 165, 189, 46, 0, 127, 211, 65, 138, 
  46, 232, 6, 190, 46, 0, 58, 43, 73, 193, 231, 16, 73, 247, 215, 76, 33, 251, 76, 15, 182, 253, 73, 193, 231, 16, 76, 9, 251, 232, 81, 190, 
  46, 0, 200, 167, 67, 52, 199, 202, 188, 102, 150, 109, 224, 18, 140, 222, 217, 135, 77, 125, 147, 209, 65, 101, 206, 131, 69, 79, 114, 180, 
  160, 180, 34, 72, 56, 50, 19, 113, 6, 49, 31, 116, 199, 198, 21, 177, 244, 216, 84, 222, 245, 129, 152, 147, 146, 182, 19, 11, 170, 43, 192, 
  41, 39, 113, 244, 185, 49, 97, 54, 249, 162, 244, 62, 87, 186, 22, 166, 125, 21, 233, 199, 139, 217, 14, 66, 163, 52, 81, 187, 171, 6, 97, 
  61, 78, 218, 234, 210, 68, 27, 254, 81, 212, 133, 185, 120, 151, 217, 37, 58, 126, 213, 91, 90, 22, 99, 235, 57, 11, 17, 126, 237, 236, 193, 
  186, 146, 45, 161, 102, 229, 114, 94, 207, 15, 11, 149, 106, 9, 0, 0, 0, 110, 177, 0, 0, 189, 29, 116, 55, 8, 250, 226, 38, 211, 15, 133, 
  209, 84, 67, 254, 103, 206, 101, 47, 84, 202, 98, 157, 21, 164, 188, 24, 75, 74, 55, 159, 14, 65, 214, 126, 131, 233, 5, 185, 177, 1, 24, 
  173, 144, 109, 244, 245, 99, 55, 12, 139, 72, 213, 144, 47, 14, 170, 224, 13, 70, 207, 71, 154, 157, 18, 230, 77, 139, 113, 40, 232, 225, 
  189, 46, 0, 65, 225, 65, 82, 72, 137, 231, 232, 62, 190, 46, 0, 71, 5, 232, 156, 190, 46, 0, 105, 63, 238, 57, 129, 159, 19, 64, 82, 191, 61, 
  102, 47, 114, 128, 195, 233, 25, 78, 79, 160, 34, 235, 143, 216, 207, 34, 116, 207, 57, 55, 128, 15, 148, 28, 42, 63, 180, 231, 132, 62, 208, 
  132, 27, 115, 135, 167, 30, 94, 32, 5, 195, 115, 22, 196, 231, 41, 212, 48, 245, 78, 189, 175, 8, 157, 111, 247, 84, 146, 73, 126, 194, 125, 
  43, 50, 244, 78, 124, 107, 230, 208, 114, 30, 84, 48, 141, 83, 93, 96, 101, 217, 228, 191, 166, 56, 161, 60, 89, 231, 126, 35, 101, 191, 65, 
  54, 85, 176, 108, 0, 91, 179, 97, 102, 149, 255, 202, 127, 144, 128, 56, 166, 11, 133, 10, 205, 253, 185, 145, 20, 217, 84, 114, 154, 16, 
  146, 75, 146, 215, 101, 153, 154, 44, 102, 217, 73, 19, 18, 237, 7, 38, 51, 194, 34, 76, 156, 48, 9, 0, 0, 0, 107, 178, 0, 0, 58, 184, 40, 
  76, 245, 110, 148, 160, 116, 190, 133, 113, 87, 84, 65, 253, 179, 134, 28, 90, 18, 66, 153, 12, 187, 69, 211, 215, 52, 142, 27, 210, 6, 19, 
  227, 189, 192, 178, 219, 148, 62, 106, 89, 100, 43, 203, 254, 94, 197, 171, 151, 42, 224, 27, 65, 126, 46, 154, 209, 238, 189, 77, 139, 73, 
  40, 232, 25, 190, 46, 0, 61, 218, 232, 123, 190, 46, 0, 108, 55, 81, 104, 119, 80, 166, 118, 104, 246, 73, 158, 76, 104, 82, 36, 223, 61, 
  232, 201, 190, 46, 0, 114, 6, 193, 221, 144, 150, 148, 26, 245, 77, 251, 128, 50, 137, 171, 128, 65, 110, 12, 116, 104, 54, 60, 140, 96, 199, 
  87, 11, 183, 139, 246, 179, 115, 124, 245, 125, 248, 126, 122, 142, 44, 242, 50, 103, 216, 136, 222, 92, 82, 84, 15, 71, 89, 37, 45, 125, 64, 
  18, 190, 1, 79, 85, 229, 248, 102, 93, 41, 93, 227, 30, 120, 246, 198, 172, 108, 135, 244, 75, 205, 69, 120, 57, 86, 141, 48, 159, 188, 214, 
  39, 133, 236, 229, 95, 245, 148, 64, 146, 208, 230, 228, 25, 30, 153, 58, 12, 162, 48, 72, 171, 177, 126, 36, 252, 69, 106, 175, 182, 78, 
  240, 127, 94, 72, 104, 29, 176, 18, 11, 113, 64, 254, 179, 122, 97, 37, 226, 67, 70, 253, 6, 18, 103, 45, 251, 226, 38, 159, 210, 19, 179, 
  215, 209, 97, 45, 132, 9, 0, 5, 0, 0, 10, 0, 17, 3, 0, 0, 0, 0, 160, 81, 116, 128, 179, 0, 0, 14, 24, 135, 132, 219, 93, 247, 188, 228, 118, 
  77, 16, 33, 76, 101, 62, 112, 22, 35, 239, 229, 103, 98, 219, 97, 107, 45, 52, 102, 109, 50, 66, 41, 157, 115, 75, 233, 17, 63, 181, 128, 9, 
  97, 110, 56, 119, 151, 140, 223, 191, 70, 49, 30, 187, 107, 178, 6, 2, 213, 248, 236, 106, 146, 38, 73, 139, 89, 40, 232, 56, 190, 46, 0, 78, 
  65, 232, 151, 190, 46, 0, 90, 54, 72, 15, 182, 246, 232, 242, 190, 46, 0, 203, 167, 123, 247, 6, 4, 123, 248, 70, 182, 73, 24, 134, 95, 88, 
  21, 84, 227, 66, 42, 212, 101, 248, 156, 7, 114, 28, 144, 77, 123, 171, 31, 41, 137, 223, 172, 69, 44, 84, 117, 182, 180, 105, 105, 128, 164, 
  233, 58, 93, 100, 235, 178, 186, 54, 246, 74, 3, 107, 105, 249, 32, 215, 26, 74, 64, 130, 62, 177, 213, 160, 137, 31, 223, 196, 150, 212, 
  110, 80, 136, 244, 65, 48, 242, 94, 118, 200, 244, 57, 125, 42, 167, 207, 235, 141, 187, 31, 150, 251, 95, 173, 190, 73, 97, 29, 75, 76, 151, 
  0, 87, 74, 125, 238, 236, 175, 31, 213, 15, 1, 58, 144, 253, 22, 158, 188, 180, 133, 214, 199, 181, 90, 11, 73, 9, 14, 38, 152, 130, 182, 53, 
  151, 67, 122, 16, 206, 130, 73, 60, 9, 0, 0, 0, 119, 180, 0, 0, 167, 179, 105, 37, 8, 10, 45, 189, 214, 30, 183, 10, 104, 56, 62, 59, 200, 
  137, 61, 173, 102, 15, 198, 249, 13, 189, 25, 48, 21, 214, 117, 101, 219, 154, 46, 108, 110, 36, 0, 226, 139, 147, 163, 109, 204, 104, 159, 
  69, 28, 47, 98, 244, 110, 98, 144, 90, 175, 138, 154, 243, 248, 167, 146, 93, 9, 73, 139, 65, 40, 232, 120, 190, 46, 0, 142, 114, 77, 139, 
  89, 40, 232, 217, 190, 46, 0, 138, 6, 232, 58, 191, 46, 0, 30, 41, 33, 158, 237, 232, 156, 191, 46, 0, 113, 188, 232, 255, 191, 46, 0, 62, 
  20, 243, 33, 107, 129, 20, 203, 131, 51, 72, 140, 98, 108, 94, 75, 102, 223, 201, 251, 197, 184, 152, 191, 36, 221, 169, 81, 101, 115, 25, 
  164, 192, 165, 254, 200, 21, 160, 89, 15, 128, 226, 70, 110, 47, 181, 118, 37, 112, 246, 223, 162, 14, 27, 178, 163, 222, 117, 142, 156, 149, 
  177, 243, 88, 220, 165, 249, 226, 167, 74, 66, 166, 194, 4, 244, 61, 172, 42, 76, 5, 169, 194, 25, 33, 19, 140, 228, 128, 241, 67, 16, 79, 
  203, 31, 127, 54, 188, 158, 75, 55, 200, 132, 183, 218, 112, 32, 101, 135, 132, 210, 201, 51, 57, 202, 221, 63, 123, 18, 22, 156, 132, 207, 
  151, 52, 174, 196, 166, 133, 133, 23, 92, 143, 33, 88, 160, 241, 179, 9, 0, 5, 13, 0, 3, 0, 17, 8, 3, 0, 0, 0, 96, 181, 211, 138, 181, 0, 0, 
  71, 150, 148, 195, 239, 182, 48, 65, 192, 162, 140, 17, 231, 168, 78, 143, 98, 153, 148, 178, 89, 205, 229, 52, 178, 104, 104, 243, 224, 220, 
  83, 152, 251, 175, 167, 118, 22, 127, 27, 181, 205, 67, 85, 175, 29, 211, 96, 154, 121, 171, 91, 104, 25, 235, 110, 235, 150, 163, 3, 61, 
  180, 78, 50, 95, 126, 156, 124, 32, 153, 117, 189, 64, 210, 58, 73, 139, 113, 40, 15, 174, 86, 52, 232, 116, 191, 46, 0, 161, 0, 232, 219, 
  191, 46, 0, 92, 203, 232, 61, 192, 46, 0, 214, 249, 78, 197, 239, 242, 213, 25, 120, 9, 187, 35, 94, 134, 248, 143, 243, 129, 19, 86, 148, 
  248, 229, 125, 137, 31, 160, 255, 44, 247, 16, 8, 77, 34, 32, 99, 214, 246, 159, 54, 171, 208, 68, 237, 212, 171, 240, 116, 222, 241, 52, 
  169, 126, 144, 19, 17, 120, 81, 9, 201, 191, 102, 76, 192, 222, 65, 81, 36, 244, 74, 146, 26, 201, 23, 143, 178, 151, 44, 18, 26, 198, 170, 
  184, 18, 103, 111, 173, 159, 182, 215, 183, 4, 67, 68, 118, 238, 79, 254, 234, 239, 121, 62, 53, 45, 154, 133, 162, 92, 237, 50, 231, 233, 
  115, 84, 167, 120, 149, 189, 59, 145, 12, 88, 178, 150, 254, 188, 22, 249, 105, 0, 241, 171, 197, 209, 16, 216, 229, 195, 135, 209, 31, 229, 
  246, 74, 172, 9, 0, 0, 0, 141, 182, 0, 0, 124, 3, 105, 57, 243, 181, 73, 244, 240, 113, 66, 195, 144, 172, 129, 116, 120, 70, 251, 116, 108, 
  199, 163, 58, 30, 232, 224, 227, 67, 85, 62, 26, 236, 177, 100, 59, 20, 218, 70, 184, 117, 111, 155, 187, 161, 144, 146, 13, 77, 229, 192, 
  54, 240, 226, 93, 230, 141, 73, 177, 147, 204, 240, 201, 100, 80, 196, 110, 78, 69, 14, 88, 125, 56, 245, 158, 245, 44, 68, 113, 77, 139, 65, 
  40, 232, 181, 191, 46, 0, 37, 41, 65, 139, 104, 52, 232, 23, 192, 46, 0, 48, 251, 138, 77, 0, 232, 122, 192, 46, 0, 204, 72, 73, 193, 230, 
  24, 73, 247, 214, 76, 33, 246, 76, 15, 182, 241, 73, 193, 230, 24, 76, 9, 246, 232, 200, 192, 46, 0, 234, 110, 10, 171, 152, 208, 225, 118, 
  141, 53, 32, 169, 100, 159, 87, 228, 79, 69, 113, 184, 174, 216, 231, 10, 225, 10, 51, 184, 90, 81, 136, 128, 246, 232, 192, 29, 141, 24, 
  150, 178, 200, 181, 21, 108, 50, 235, 80, 99, 146, 59, 84, 194, 121, 192, 91, 40, 23, 183, 66, 78, 82, 62, 61, 233, 26, 92, 202, 210, 246, 
  244, 66, 100, 227, 208, 120, 37, 95, 91, 28, 169, 193, 174, 255, 180, 203, 78, 28, 159, 130, 3, 179, 253, 61, 147, 250, 126, 253, 209, 16, 
  19, 252, 214, 50, 82, 137, 143, 49, 29, 18, 120, 35, 126, 131, 166, 89, 214, 207, 11, 146, 55, 203, 246, 110, 14, 67, 217, 38, 5, 72, 79, 
  121, 39, 199, 93, 234, 69, 96, 9, 0, 0, 0, 156, 183, 0, 0, 76, 111, 170, 126, 37, 183, 154, 152, 92, 201, 139, 151, 40, 71, 162, 223, 239, 
  88, 126, 95, 114, 5, 16, 22, 70, 228, 173, 213, 131, 244, 97, 71, 192, 201, 135, 48, 62, 233, 150, 242, 99, 117, 62, 85, 106, 12, 180, 135, 
  90, 236, 74, 98, 52, 90, 66, 238, 113, 69, 228, 39, 171, 38, 206, 0, 155, 42, 140, 167, 77, 139, 65, 40, 232, 81, 192, 46, 0, 53, 142, 65, 
  86, 72, 137, 230, 232, 171, 192, 46, 0, 18, 33, 232, 13, 193, 46, 0, 147, 104, 11, 108, 91, 131, 156, 83, 27, 37, 81, 160, 44, 82, 240, 151, 
  12, 158, 138, 146, 3, 66, 68, 175, 6, 110, 94, 198, 219, 225, 109, 158, 126, 184, 235, 96, 196, 131, 242, 75, 62, 158, 69, 170, 96, 191, 144, 
  3, 226, 203, 241, 146, 103, 238, 182, 245, 93, 234, 105, 41, 36, 175, 10, 244, 69, 45, 155, 37, 246, 102, 226, 186, 59, 199, 106, 96, 208, 
  184, 203, 224, 166, 114, 43, 87, 185, 16, 5, 231, 242, 233, 41, 172, 76, 30, 4, 242, 55, 111, 34, 165, 58, 83, 241, 8, 219, 71, 200, 170, 
  195, 102, 39, 151, 30, 58, 65, 203, 65, 210, 183, 236, 143, 20, 167, 56, 157, 85, 229, 188, 148, 39, 136, 198, 215, 114, 9, 0, 5, 6, 0, 3, 0, 
  17, 4, 0, 0, 0, 0, 224, 131, 240, 152, 184, 0, 0, 142, 19, 204, 58, 213, 70, 90, 86, 107, 250, 19, 234, 179, 93, 125, 52, 122, 82, 253, 214, 
  114, 23, 236, 145, 226, 36, 238, 80, 155, 86, 127, 104, 46, 76, 207, 30, 92, 18, 208, 106, 206, 252, 141, 250, 7, 213, 189, 122, 150, 57, 
  152, 19, 144, 64, 233, 49, 61, 93, 101, 138, 18, 133, 59, 92, 223, 147, 236, 245, 74, 235, 73, 139, 113, 40, 232, 144, 192, 46, 0, 52, 224, 
  232, 240, 192, 46, 0, 205, 59, 77, 15, 182, 255, 232, 76, 193, 46, 0, 121, 124, 93, 43, 224, 26, 77, 62, 62, 119, 17, 161, 71, 8, 155, 144, 
  18, 24, 88, 211, 29, 188, 87, 75, 146, 10, 174, 203, 200, 134, 26, 41, 13, 221, 229, 148, 163, 214, 13, 39, 8, 133, 162, 191, 122, 194, 112, 
  10, 187, 217, 222, 225, 18, 131, 22, 216, 146, 21, 102, 19, 158, 248, 230, 91, 173, 244, 69, 112, 75, 33, 92, 161, 97, 40, 180, 155, 181, 
  165, 7, 127, 180, 234, 183, 55, 112, 78, 8, 9, 229, 106, 131, 108, 128, 136, 153, 27, 226, 88, 137, 105, 225, 229, 132, 212, 207, 200, 14, 
  220, 255, 155, 167, 22, 134, 177, 171, 124, 63, 4, 119, 7, 18, 111, 205, 128, 117, 30, 122, 147, 50, 66, 53, 37, 107, 9, 203, 231, 220, 9, 0, 
  0, 0, 140, 185, 0, 0, 130, 88, 135, 143, 169, 249, 161, 142, 12, 244, 133, 162, 208, 232, 40, 127, 40, 76, 244, 117, 122, 3, 16, 159, 189, 
  48, 226, 94, 38, 75, 210, 5, 3, 117, 81, 214, 231, 8, 26, 46, 7, 115, 184, 252, 228, 69, 73, 119, 42, 135, 129, 17, 216, 79, 242, 166, 162, 
  146, 138, 250, 148, 58, 93, 98, 247, 120, 164, 193, 120, 92, 6, 182, 77, 139, 105, 40, 232, 213, 192, 46, 0, 209, 193, 171, 77, 139, 89, 40, 
  232, 47, 193, 46, 0, 100, 236, 232, 144, 193, 46, 0, 61, 169, 72, 113, 213, 232, 245, 193, 46, 0, 48, 209, 232, 88, 194, 46, 0, 163, 23, 20, 
  254, 208, 31, 147, 3, 126, 28, 197, 47, 244, 10, 75, 240, 250, 97, 72, 43, 235, 224, 22, 38, 12, 137, 56, 166, 28, 237, 144, 84, 44, 169, 
  210, 101, 177, 49, 57, 122, 216, 204, 121, 197, 25, 224, 244, 110, 15, 112, 48, 53, 135, 227, 137, 88, 215, 7, 35, 183, 113, 85, 35, 54, 183, 
  119, 31, 99, 17, 7, 210, 89, 61, 154, 21, 244, 64, 253, 11, 229, 122, 190, 155, 248, 53, 238, 35, 85, 129, 38, 106, 244, 130, 200, 215, 245, 
  236, 135, 225, 62, 24, 42, 199, 102, 87, 140, 129, 210, 134, 232, 246, 29, 226, 83, 111, 189, 30, 138, 76, 228, 179, 238, 246, 165, 120, 205, 
  20, 88, 114, 227, 2, 63, 237, 33, 126, 106, 203, 173, 165, 215, 29, 9, 0, 2, 15, 0, 3, 0, 128, 158, 186, 0, 0, 56, 150, 204, 105, 62, 108, 
  207, 21, 104, 173, 18, 122, 237, 66, 40, 242, 147, 104, 174, 185, 116, 97, 44, 68, 2, 105, 61, 212, 73, 236, 240, 76, 116, 246, 109, 63, 147, 
  235, 220, 78, 155, 120, 130, 177, 174, 201, 45, 19, 157, 253, 211, 163, 172, 215, 118, 104, 149, 182, 74, 212, 207, 199, 26, 157, 15, 121, 
  232, 200, 16, 49, 212, 7, 144, 64, 63, 68, 77, 139, 73, 40, 65, 15, 174, 81, 52, 232, 201, 193, 46, 0, 175, 185, 232, 42, 194, 46, 0, 90, 
  233, 232, 141, 194, 46, 0, 18, 47, 126, 11, 167, 245, 212, 80, 71, 14, 223, 109, 114, 72, 69, 67, 23, 37, 139, 18, 6, 132, 43, 61, 166, 126, 
  231, 77, 235, 143, 92, 57, 131, 246, 218, 229, 80, 94, 115, 232, 27, 189, 82, 146, 135, 125, 79, 46, 67, 218, 192, 132, 132, 139, 145, 162, 
  179, 164, 151, 220, 98, 187, 33, 18, 133, 73, 208, 49, 223, 84, 169, 244, 64, 75, 105, 13, 219, 50, 24, 22, 181, 254, 225, 109, 221, 67, 33, 
  200, 190, 12, 190, 69, 142, 10, 186, 173, 129, 242, 8, 249, 60, 32, 158, 21, 140, 128, 203, 229, 88, 174, 203, 134, 212, 92, 153, 214, 248, 
  245, 4, 54, 49, 127, 5, 142, 86, 198, 80, 146, 221, 183, 41, 68, 79, 10, 121, 186, 249, 36, 9, 0, 0, 0, 139, 187, 0, 0, 8, 187, 141, 198, 
  189, 232, 97, 116, 114, 197, 20, 193, 161, 53, 10, 74, 3, 97, 220, 27, 0, 89, 99, 116, 105, 254, 18, 205, 105, 31, 137, 23, 185, 226, 104, 
  69, 20, 102, 97, 11, 235, 166, 146, 229, 89, 161, 17, 92, 89, 184, 200, 133, 55, 87, 131, 202, 68, 215, 71, 236, 206, 163, 230, 73, 139, 73, 
  40, 232, 24, 194, 46, 0, 127, 25, 139, 105, 52, 232, 115, 194, 46, 0, 212, 75, 68, 138, 93, 0, 232, 209, 194, 46, 0, 62, 114, 73, 193, 230, 
  32, 73, 247, 214, 76, 33, 246, 77, 15, 182, 243, 73, 193, 230, 32, 76, 9, 246, 232, 33, 195, 46, 0, 79, 154, 208, 91, 229, 181, 44, 130, 2, 
  234, 39, 3, 101, 80, 140, 80, 73, 131, 150, 138, 220, 74, 2, 68, 242, 119, 103, 138, 251, 15, 202, 33, 50, 171, 109, 17, 24, 30, 233, 97, 33, 
  88, 124, 34, 173, 139, 164, 175, 57, 140, 237, 50, 215, 123, 7, 106, 219, 166, 27, 172, 216, 244, 71, 40, 203, 221, 233, 110, 149, 233, 193, 
  49, 175, 186, 57, 74, 25, 153, 129, 255, 147, 153, 118, 134, 16, 50, 187, 197, 104, 44, 11, 92, 77, 190, 205, 229, 128, 248, 233, 122, 68, 
  94, 219, 120, 20, 214, 6, 131, 145, 196, 74, 203, 190, 115, 216, 141, 111, 183, 69, 220, 255, 208, 222, 161, 66, 146, 60, 225, 186, 195, 24, 
  62, 14, 197, 96, 9, 0, 0, 0, 146, 188, 0, 0, 188, 79, 221, 81, 206, 55, 10, 91, 61, 132, 159, 109, 211, 162, 226, 7, 27, 193, 217, 101, 119, 
  145, 2, 94, 109, 74, 69, 140, 66, 240, 39, 173, 202, 213, 64, 73, 126, 95, 239, 150, 207, 11, 76, 152, 186, 178, 94, 140, 157, 12, 143, 135, 
  73, 114, 92, 91, 88, 232, 81, 186, 193, 90, 73, 139, 113, 40, 232, 183, 194, 46, 0, 123, 225, 65, 85, 72, 137, 227, 232, 24, 195, 46, 0, 250, 
  26, 232, 124, 195, 46, 0, 158, 169, 38, 130, 231, 124, 219, 24, 70, 61, 64, 49, 91, 26, 153, 152, 26, 68, 37, 22, 115, 253, 235, 45, 50, 243, 
  183, 9, 36, 204, 95, 180, 123, 2, 74, 137, 115, 241, 51, 235, 54, 46, 43, 55, 253, 27, 221, 246, 121, 184, 22, 88, 113, 188, 133, 222, 172, 
  229, 191, 86, 17, 140, 133, 12, 13, 124, 74, 63, 53, 4, 240, 210, 45, 244, 67, 68, 200, 228, 8, 226, 112, 162, 231, 59, 201, 174, 198, 213, 
  145, 214, 8, 30, 203, 40, 87, 165, 28, 192, 45, 138, 117, 222, 153, 52, 242, 60, 64, 65, 2, 158, 162, 195, 201, 170, 158, 169, 194, 250, 56, 
  123, 169, 112, 155, 75, 152, 201, 90, 232, 112, 117, 251, 84, 122, 166, 182, 120, 78, 168, 122, 23, 244, 112, 9, 0, 5, 3, 0, 3, 0, 17, 7, 0, 
  0, 0, 0, 16, 137, 165, 157, 189, 0, 0, 99, 56, 187, 88, 127, 195, 193, 151, 24, 59, 208, 68, 189, 132, 141, 133, 208, 8, 9, 55, 138, 172, 
  230, 131, 63, 4, 188, 178, 227, 194, 186, 66, 206, 117, 145, 57, 188, 112, 141, 185, 24, 7, 5, 213, 122, 2, 246, 163, 110, 75, 235, 146, 119, 
  234, 32, 254, 83, 51, 230, 2, 129, 62, 73, 142, 1, 152, 241, 185, 91, 56, 70, 88, 226, 181, 216, 207, 58, 77, 139, 81, 40, 232, 233, 194, 46, 
  0, 157, 100, 232, 74, 195, 46, 0, 188, 165, 77, 15, 182, 255, 232, 169, 195, 46, 0, 253, 39, 24, 169, 188, 97, 73, 184, 233, 10, 246, 248, 
  146, 16, 38, 228, 154, 212, 132, 11, 164, 128, 99, 5, 50, 155, 255, 171, 14, 219, 5, 136, 234, 58, 86, 138, 67, 75, 8, 253, 139, 207, 174, 
  186, 134, 132, 218, 156, 245, 61, 224, 52, 114, 55, 220, 190, 155, 171, 246, 83, 114, 160, 228, 96, 4, 3, 177, 86, 73, 249, 244, 77, 76, 116, 
  6, 226, 139, 5, 165, 78, 161, 241, 156, 125, 34, 134, 206, 75, 199, 175, 79, 20, 203, 199, 222, 38, 148, 171, 176, 117, 150, 19, 112, 145, 
  117, 34, 131, 214, 105, 59, 144, 226, 231, 23, 64, 77, 126, 20, 66, 148, 255, 208, 147, 85, 224, 247, 252, 194, 226, 89, 220, 80, 242, 64, 
  39, 175, 77, 0, 175, 255, 232, 207, 162, 65, 15, 215, 84, 11, 76, 138, 9, 0, 0, 0, 147, 190, 0, 0, 40, 236, 229, 30, 55, 17, 197, 208, 105, 
  228, 81, 97, 90, 97, 33, 85, 143, 206, 249, 178, 8, 249, 252, 97, 20, 193, 28, 216, 106, 215, 213, 246, 116, 198, 27, 46, 238, 49, 145, 232, 
  176, 92, 251, 36, 200, 239, 246, 97, 204, 246, 231, 189, 111, 43, 49, 93, 81, 120, 171, 15, 28, 77, 139, 121, 40, 232, 41, 195, 46, 0, 93, 
  27, 246, 232, 137, 195, 46, 0, 46, 111, 218, 1, 135, 65, 82, 104, 128, 23, 122, 101, 104, 217, 24, 69, 24, 104, 28, 57, 54, 118, 232, 214, 
  195, 46, 0, 232, 207, 91, 225, 77, 139, 89, 40, 232, 51, 196, 46, 0, 240, 223, 232, 149, 196, 46, 0, 81, 46, 204, 190, 57, 199, 78, 152, 201, 
  249, 77, 20, 40, 162, 73, 132, 242, 56, 233, 191, 48, 244, 146, 104, 135, 54, 56, 115, 175, 37, 116, 228, 39, 149, 215, 218, 39, 47, 127, 
  205, 215, 203, 231, 20, 190, 33, 3, 170, 125, 161, 141, 49, 189, 159, 154, 55, 102, 179, 112, 185, 17, 96, 155, 229, 244, 77, 62, 36, 205, 
  174, 168, 88, 33, 38, 39, 98, 167, 234, 33, 232, 255, 101, 96, 85, 118, 6, 174, 33, 54, 158, 162, 82, 186, 9, 185, 67, 133, 16, 168, 164, 20, 
  142, 241, 194, 17, 210, 181, 8, 201, 69, 201, 198, 224, 76, 12, 50, 67, 112, 247, 173, 95, 189, 117, 71, 145, 103, 245, 132, 221, 180, 190, 
  97, 226, 21, 131, 146, 13, 150, 56, 14, 14, 121, 36, 9, 0, 2, 0, 0, 10, 0, 128, 177, 191, 0, 0, 156, 99, 73, 217, 146, 159, 125, 196, 120, 
  50, 48, 166, 40, 99, 33, 141, 134, 80, 127, 60, 89, 122, 92, 208, 89, 132, 96, 163, 136, 56, 186, 113, 198, 203, 92, 185, 160, 98, 104, 102, 
  106, 212, 229, 175, 141, 178, 183, 60, 33, 133, 206, 138, 191, 86, 157, 144, 144, 116, 206, 163, 170, 113, 52, 151, 157, 110, 1, 77, 139, 
  113, 40, 65, 15, 174, 86, 52, 232, 15, 196, 46, 0, 40, 186, 232, 109, 196, 46, 0, 17, 49, 232, 210, 196, 46, 0, 72, 152, 57, 150, 242, 243, 
  102, 151, 150, 87, 142, 107, 125, 184, 98, 73, 18, 170, 184, 2, 243, 35, 59, 229, 68, 131, 97, 224, 72, 211, 158, 233, 50, 74, 216, 156, 56, 
  22, 26, 38, 234, 89, 140, 97, 194, 113, 163, 64, 252, 124, 149, 110, 167, 27, 16, 50, 253, 119, 43, 150, 240, 130, 157, 200, 5, 128, 44, 244, 
  64, 197, 105, 35, 50, 192, 155, 104, 23, 56, 249, 57, 35, 214, 28, 28, 215, 228, 179, 82, 125, 84, 121, 255, 188, 4, 100, 140, 106, 64, 31, 
  74, 161, 137, 187, 88, 21, 148, 162, 198, 164, 150, 204, 250, 47, 191, 53, 83, 169, 4, 142, 13, 109, 34, 50, 101, 213, 224, 93, 253, 8, 148, 
  152, 129, 19, 9, 0, 0, 0, 158, 192, 0, 0, 196, 146, 18, 132, 77, 201, 64, 200, 93, 69, 5, 7, 43, 117, 234, 64, 14, 98, 158, 238, 226, 136, 
  131, 128, 175, 228, 108, 8, 133, 78, 166, 55, 170, 9, 53, 137, 248, 153, 95, 189, 128, 212, 111, 136, 115, 60, 179, 138, 67, 140, 199, 129, 
  5, 145, 21, 189, 26, 59, 157, 212, 14, 244, 242, 150, 192, 48, 133, 67, 77, 139, 65, 40, 232, 95, 196, 46, 0, 110, 54, 69, 139, 88, 52, 232, 
  188, 196, 46, 0, 223, 110, 69, 138, 35, 232, 24, 197, 46, 0, 183, 60, 73, 193, 230, 56, 73, 247, 214, 76, 33, 243, 77, 15, 182, 244, 73, 193, 
  230, 56, 76, 9, 243, 232, 102, 197, 46, 0, 70, 38, 252, 5, 126, 200, 120, 174, 107, 133, 248, 75, 123, 226, 125, 44, 204, 83, 56, 10, 65, 2, 
  66, 238, 214, 204, 141, 77, 48, 140, 27, 120, 121, 157, 109, 52, 106, 154, 63, 164, 169, 104, 114, 112, 86, 119, 74, 32, 224, 68, 217, 201, 
  30, 35, 187, 236, 155, 59, 4, 155, 49, 210, 119, 221, 217, 203, 249, 244, 64, 108, 69, 29, 159, 101, 224, 248, 70, 14, 80, 169, 118, 241, 
  137, 158, 249, 136, 168, 209, 235, 72, 227, 240, 90, 222, 192, 188, 15, 184, 134, 175, 170, 199, 241, 225, 245, 131, 42, 44, 114, 48, 246, 
  142, 54, 96, 46, 208, 250, 186, 111, 101, 112, 249, 18, 149, 211, 56, 95, 219, 194, 108, 253, 139, 78, 50, 9, 0, 0, 0, 178, 193, 0, 0, 166, 
  153, 199, 155, 177, 168, 75, 64, 122, 112, 207, 88, 122, 210, 197, 104, 186, 2, 155, 240, 71, 49, 213, 53, 225, 105, 94, 67, 243, 184, 32, 
  51, 200, 144, 210, 170, 251, 110, 17, 162, 47, 186, 179, 109, 1, 238, 88, 246, 59, 251, 65, 75, 74, 233, 102, 88, 243, 189, 194, 245, 65, 
  159, 242, 36, 194, 60, 254, 147, 243, 106, 119, 105, 248, 10, 194, 63, 73, 139, 121, 40, 232, 233, 196, 46, 0, 69, 218, 232, 79, 197, 46, 0, 
  74, 108, 51, 71, 4, 232, 176, 197, 46, 0, 53, 212, 232, 15, 198, 46, 0, 51, 179, 107, 73, 141, 94, 133, 240, 250, 41, 36, 76, 124, 38, 233, 
  12, 83, 160, 191, 253, 101, 244, 96, 128, 227, 162, 28, 60, 42, 164, 214, 16, 231, 255, 79, 75, 127, 151, 167, 32, 174, 71, 32, 84, 110, 49, 
  38, 58, 26, 83, 140, 225, 211, 92, 25, 140, 35, 189, 67, 98, 224, 2, 58, 103, 244, 79, 40, 171, 154, 150, 183, 194, 75, 232, 213, 115, 90, 
  140, 180, 180, 61, 51, 20, 215, 77, 221, 196, 254, 112, 238, 102, 212, 245, 132, 116, 127, 191, 8, 128, 208, 166, 3, 192, 189, 26, 51, 201, 
  18, 9, 223, 155, 99, 3, 103, 222, 69, 157, 31, 107, 190, 19, 93, 14, 249, 49, 209, 138, 62, 115, 21, 222, 34, 107, 133, 199, 251, 99, 81, 
  134, 151, 68, 209, 227, 46, 182, 9, 0, 3, 12, 0, 3, 0, 18, 0, 48, 179, 84, 176, 194, 0, 0, 194, 57, 91, 146, 135, 142, 182, 179, 203, 9, 176, 
  197, 214, 99, 110, 106, 148, 108, 209, 10, 149, 252, 156, 109, 89, 45, 218, 137, 203, 199, 122, 152, 11, 252, 61, 110, 112, 86, 210, 10, 206, 
  237, 63, 107, 244, 221, 130, 165, 121, 247, 120, 51, 185, 183, 255, 143, 26, 118, 87, 0, 77, 139, 73, 40, 232, 143, 197, 46, 0, 212, 250, 
  232, 241, 197, 46, 0, 52, 229, 72, 15, 182, 255, 232, 75, 198, 46, 0, 225, 207, 179, 112, 170, 157, 14, 79, 126, 13, 65, 111, 54, 222, 30, 
  42, 81, 232, 42, 191, 162, 3, 244, 85, 70, 37, 165, 61, 217, 202, 217, 120, 233, 153, 173, 121, 171, 68, 25, 43, 237, 176, 129, 54, 76, 86, 
  134, 127, 167, 233, 34, 237, 212, 56, 244, 115, 145, 87, 216, 75, 189, 249, 187, 127, 200, 33, 174, 174, 244, 76, 56, 13, 141, 2, 241, 172, 
  152, 110, 76, 251, 199, 203, 181, 140, 244, 225, 220, 26, 128, 220, 80, 203, 138, 174, 79, 178, 100, 175, 221, 152, 71, 134, 19, 252, 69, 77, 
  186, 88, 128, 240, 24, 166, 154, 214, 10, 35, 108, 196, 83, 83, 251, 254, 52, 69, 167, 175, 61, 24, 166, 138, 98, 190, 177, 178, 81, 0, 253, 
  215, 3, 194, 109, 162, 145, 137, 6, 84, 74, 9, 0, 0, 0, 166, 195, 0, 0, 65, 126, 196, 44, 185, 118, 252, 102, 168, 15, 68, 155, 33, 157, 234, 
  245, 115, 200, 78, 96, 171, 244, 139, 156, 90, 1, 90, 144, 152, 53, 52, 226, 72, 118, 183, 196, 158, 189, 75, 17, 223, 199, 5, 152, 104, 14, 
  204, 184, 242, 247, 186, 45, 20, 77, 196, 41, 9, 238, 158, 166, 180, 196, 217, 251, 77, 139, 81, 40, 232, 209, 197, 46, 0, 24, 46, 232, 53, 
  198, 46, 0, 249, 152, 232, 152, 198, 46, 0, 152, 248, 83, 232, 246, 198, 46, 0, 128, 84, 72, 247, 36, 36, 72, 137, 198, 232, 77, 199, 46, 0, 
  247, 79, 174, 206, 97, 192, 138, 234, 67, 189, 241, 220, 54, 197, 115, 199, 100, 175, 159, 205, 247, 71, 24, 210, 210, 60, 236, 130, 127, 58, 
  34, 149, 105, 83, 146, 81, 76, 163, 250, 81, 233, 52, 77, 134, 254, 31, 78, 123, 117, 244, 94, 221, 220, 92, 146, 58, 21, 253, 9, 9, 79, 244, 
  78, 235, 53, 140, 23, 48, 100, 60, 136, 157, 35, 49, 85, 108, 78, 32, 114, 149, 148, 83, 19, 76, 227, 75, 191, 203, 31, 169, 166, 81, 26, 79, 
  52, 107, 193, 194, 230, 114, 147, 210, 93, 85, 88, 126, 177, 152, 15, 18, 7, 157, 40, 146, 102, 35, 243, 91, 198, 12, 89, 8, 106, 99, 202, 
  147, 112, 157, 118, 188, 167, 31, 192, 175, 160, 1, 239, 225, 8, 18, 39, 9, 0, 0, 0, 180, 196, 0, 0, 153, 122, 254, 105, 246, 214, 208, 133, 
  41, 225, 254, 70, 69, 179, 89, 10, 188, 68, 1, 64, 211, 25, 122, 42, 82, 35, 2, 224, 128, 228, 34, 153, 78, 211, 132, 38, 211, 2, 4, 191, 
  248, 254, 9, 2, 117, 246, 22, 57, 252, 32, 156, 220, 179, 89, 19, 87, 232, 12, 72, 12, 1, 84, 249, 156, 177, 101, 159, 98, 114, 40, 139, 65, 
  47, 37, 52, 160, 77, 139, 89, 40, 232, 205, 198, 46, 0, 65, 80, 232, 45, 199, 46, 0, 251, 45, 232, 147, 199, 46, 0, 166, 208, 178, 156, 25, 
  33, 251, 74, 183, 146, 16, 25, 99, 130, 158, 145, 213, 224, 173, 41, 247, 248, 38, 187, 143, 140, 147, 52, 31, 39, 39, 144, 9, 174, 254, 6, 
  247, 56, 165, 127, 122, 31, 221, 77, 242, 88, 156, 26, 173, 255, 85, 30, 83, 54, 121, 150, 129, 48, 62, 113, 180, 137, 159, 76, 105, 217, 
  164, 160, 130, 136, 227, 58, 236, 228, 71, 236, 244, 79, 16, 131, 37, 127, 27, 248, 63, 2, 100, 235, 68, 159, 201, 76, 171, 3, 17, 92, 12, 
  120, 44, 212, 130, 186, 188, 99, 83, 6, 213, 94, 211, 117, 1, 180, 133, 136, 136, 32, 132, 4, 238, 162, 33, 0, 188, 47, 206, 60, 132, 168, 
  59, 180, 31, 9, 190, 117, 57, 227, 248, 176, 16, 12, 182, 13, 120, 148, 21, 65, 35, 252, 234, 227, 31, 163, 96, 123, 160, 129, 227, 9, 0, 0, 
  0, 185, 197, 0, 0, 4, 166, 255, 98, 97, 160, 35, 8, 126, 92, 239, 224, 124, 13, 29, 211, 116, 245, 56, 72, 255, 214, 73, 58, 252, 170, 179, 
  141, 141, 147, 92, 162, 99, 21, 13, 41, 60, 131, 28, 54, 169, 183, 72, 151, 21, 6, 228, 102, 3, 116, 56, 218, 151, 35, 36, 98, 88, 18, 6, 
  245, 52, 4, 222, 163, 197, 189, 176, 113, 210, 116, 42, 99, 25, 77, 139, 105, 40, 232, 5, 199, 46, 0, 133, 158, 80, 73, 137, 231, 232, 104, 
  199, 46, 0, 25, 97, 232, 201, 199, 46, 0, 135, 218, 75, 104, 179, 32, 89, 223, 176, 66, 238, 115, 56, 30, 60, 33, 164, 188, 252, 80, 12, 226, 
  176, 6, 176, 226, 44, 92, 150, 183, 84, 47, 117, 80, 39, 25, 210, 44, 253, 159, 105, 39, 12, 172, 206, 148, 49, 63, 84, 139, 238, 96, 46, 
  132, 175, 88, 212, 37, 81, 33, 169, 89, 228, 28, 218, 162, 244, 60, 137, 176, 119, 29, 43, 50, 250, 184, 46, 236, 190, 212, 223, 10, 16, 28, 
  140, 180, 71, 27, 229, 226, 73, 173, 168, 114, 81, 179, 126, 120, 239, 11, 32, 213, 80, 192, 189, 11, 191, 125, 160, 79, 108, 72, 14, 224, 
  108, 108, 109, 152, 2, 183, 172, 192, 29, 230, 222, 41, 33, 94, 9, 0, 0, 0, 165, 198, 0, 0, 194, 3, 167, 182, 10, 57, 27, 88, 103, 149, 238, 
  104, 212, 182, 146, 167, 222, 132, 162, 77, 171, 30, 12, 160, 60, 20, 117, 196, 239, 215, 217, 213, 72, 109, 114, 51, 240, 105, 220, 29, 254, 
  27, 118, 130, 118, 4, 11, 19, 15, 140, 178, 157, 58, 248, 242, 150, 95, 150, 42, 246, 106, 58, 48, 72, 134, 238, 57, 0, 40, 230, 249, 15, 80, 
  77, 139, 65, 40, 232, 82, 199, 46, 0, 6, 72, 232, 179, 199, 46, 0, 73, 247, 65, 82, 104, 222, 121, 194, 1, 104, 15, 54, 239, 117, 104, 233, 
  29, 89, 53, 104, 229, 124, 108, 61, 232, 0, 200, 46, 0, 11, 181, 12, 183, 146, 150, 61, 224, 33, 17, 157, 145, 216, 205, 1, 221, 208, 148, 
  220, 248, 186, 101, 5, 239, 194, 196, 186, 150, 186, 85, 228, 194, 116, 169, 156, 185, 111, 88, 239, 231, 182, 80, 222, 211, 6, 108, 169, 81, 
  47, 73, 78, 248, 188, 85, 76, 214, 214, 40, 172, 99, 102, 24, 66, 180, 122, 7, 49, 241, 234, 128, 173, 9, 59, 3, 244, 73, 195, 156, 224, 90, 
  14, 186, 198, 34, 129, 63, 227, 13, 61, 212, 8, 52, 71, 127, 243, 238, 229, 119, 208, 71, 75, 55, 0, 174, 118, 209, 24, 238, 89, 133, 45, 96, 
  55, 146, 79, 94, 80, 76, 83, 250, 191, 111, 214, 240, 163, 179, 126, 218, 125, 160, 131, 163, 217, 164, 110, 62, 49, 99, 33, 152, 14, 78, 24, 
  203, 112, 119, 238, 148, 112, 163, 9, 0, 2, 0, 0, 26, 0, 48, 188, 199, 0, 0, 129, 195, 219, 107, 223, 9, 43, 81, 237, 221, 240, 129, 33, 50, 
  96, 39, 138, 43, 32, 41, 3, 130, 18, 173, 172, 42, 110, 219, 155, 51, 20, 228, 206, 239, 32, 67, 100, 83, 191, 67, 13, 159, 66, 193, 192, 66, 
  113, 51, 172, 247, 34, 233, 112, 53, 10, 147, 142, 198, 210, 4, 29, 181, 109, 53, 191, 110, 170, 141, 211, 33, 5, 95, 73, 139, 121, 40, 232, 
  118, 199, 46, 0, 76, 248, 232, 216, 199, 46, 0, 218, 248, 77, 15, 182, 228, 232, 57, 200, 46, 0, 103, 195, 181, 129, 40, 62, 76, 230, 188, 
  125, 223, 122, 80, 7, 168, 35, 140, 249, 37, 247, 115, 87, 24, 60, 138, 160, 209, 147, 60, 165, 175, 112, 125, 154, 229, 205, 174, 110, 122, 
  32, 192, 88, 148, 138, 157, 179, 245, 81, 195, 11, 198, 144, 50, 120, 147, 45, 137, 42, 152, 12, 108, 70, 59, 130, 40, 241, 217, 13, 154, 
  169, 197, 66, 244, 65, 142, 6, 226, 179, 129, 1, 181, 47, 111, 80, 189, 120, 177, 122, 180, 114, 104, 166, 120, 144, 9, 11, 178, 237, 26, 
  167, 181, 153, 54, 52, 169, 48, 87, 88, 232, 178, 85, 28, 168, 142, 169, 159, 219, 0, 119, 12, 83, 157, 204, 201, 42, 45, 36, 241, 97, 184, 
  47, 5, 199, 228, 212, 222, 28, 126, 119, 9, 0, 0, 0, 172, 200, 0, 0, 122, 160, 141, 152, 50, 168, 40, 240, 235, 116, 26, 87, 71, 241, 47, 
  180, 156, 238, 138, 238, 71, 32, 154, 12, 67, 105, 74, 155, 250, 89, 120, 80, 90, 246, 169, 239, 44, 184, 251, 107, 161, 216, 91, 79, 46, 
  203, 247, 92, 154, 9, 246, 116, 86, 18, 103, 183, 12, 179, 120, 235, 122, 133, 233, 33, 129, 184, 73, 139, 113, 40, 232, 196, 199, 46, 0, 
  235, 151, 232, 36, 200, 46, 0, 67, 176, 47, 12, 86, 232, 132, 200, 46, 0, 156, 158, 232, 228, 200, 46, 0, 158, 247, 232, 73, 201, 46, 0, 39, 
  51, 64, 138, 63, 72, 15, 182, 255, 72, 193, 231, 8, 232, 156, 201, 46, 0, 11, 197, 232, 2, 202, 46, 0, 241, 127, 135, 197, 190, 65, 83, 104, 
  184, 56, 239, 25, 104, 201, 3, 174, 76, 104, 214, 17, 73, 9, 104, 72, 88, 194, 123, 232, 77, 202, 46, 0, 33, 4, 9, 36, 73, 139, 73, 40, 232, 
  175, 202, 46, 0, 30, 77, 232, 20, 203, 46, 0, 149, 121, 14, 61, 215, 200, 42, 16, 40, 179, 11, 202, 39, 116, 212, 146, 173, 140, 206, 25, 
  245, 90, 175, 208, 0, 237, 29, 88, 55, 23, 110, 57, 83, 194, 178, 216, 122, 135, 243, 163, 170, 125, 187, 143, 91, 79, 215, 196, 96, 146, 91, 
  150, 15, 85, 230, 184, 161, 249, 39, 172, 220, 67, 160, 126, 239, 175, 170, 178, 157, 7, 186, 123, 157, 53, 226, 46, 244, 73, 155, 245, 87, 
  15, 193, 200, 77, 36, 223, 153, 152, 70, 173, 207, 85, 45, 215, 246, 49, 231, 0, 181, 135, 112, 7, 0, 201, 130, 137, 142, 33, 174, 167, 142, 
  88, 172, 9, 150, 246, 240, 34, 220, 171, 125, 182, 168, 237, 254, 154, 9, 227, 19, 188, 200, 130, 233, 99, 154, 246, 13, 183, 153, 67, 130, 
  131, 245, 44, 17, 58, 231, 84, 224, 56, 9, 0, 5, 0, 0, 26, 0, 17, 136, 5, 0, 0, 0, 112, 235, 222, 22, 202, 0, 0, 31, 203, 218, 228, 210, 212, 
  154, 84, 177, 235, 126, 116, 54, 238, 248, 184, 148, 155, 229, 92, 165, 173, 29, 168, 36, 71, 72, 115, 28, 150, 244, 230, 160, 179, 229, 130, 
  189, 198, 172, 100, 173, 113, 124, 200, 77, 108, 56, 205, 210, 108, 208, 120, 183, 74, 206, 250, 249, 97, 44, 54, 135, 56, 105, 126, 244, 97, 
  220, 157, 112, 160, 71, 27, 246, 80, 73, 139, 113, 40, 15, 174, 86, 52, 232, 123, 202, 46, 0, 246, 58, 232, 220, 202, 46, 0, 214, 221, 232, 
  60, 203, 46, 0, 188, 199, 3, 107, 74, 22, 105, 124, 148, 5, 115, 28, 183, 208, 183, 153, 156, 72, 23, 100, 194, 132, 157, 101, 62, 211, 170, 
  146, 0, 244, 80, 192, 87, 138, 252, 185, 184, 202, 88, 142, 187, 119, 111, 47, 102, 16, 19, 56, 174, 72, 123, 14, 59, 182, 49, 43, 108, 206, 
  44, 182, 155, 16, 56, 87, 162, 127, 159, 244, 65, 85, 2, 177, 242, 245, 136, 46, 143, 33, 59, 177, 115, 109, 174, 143, 112, 243, 227, 212, 
  47, 73, 109, 219, 116, 176, 210, 27, 163, 142, 51, 68, 132, 31, 47, 139, 67, 103, 4, 65, 187, 107, 247, 171, 243, 160, 247, 14, 233, 164, 
  125, 9, 143, 44, 182, 39, 20, 62, 228, 181, 100, 160, 2, 209, 242, 144, 166, 9, 0, 0, 0, 0, 203, 0, 0, 86, 17, 207, 55, 202, 157, 179, 47, 
  47, 197, 113, 149, 95, 79, 197, 2, 32, 55, 204, 237, 155, 82, 25, 113, 16, 49, 5, 80, 199, 72, 70, 57, 74, 79, 196, 70, 209, 233, 168, 201, 
  254, 132, 181, 72, 202, 128, 219, 198, 192, 147, 9, 68, 105, 108, 68, 136, 7, 150, 246, 29, 133, 160, 136, 155, 73, 139, 105, 40, 232, 206, 
  202, 46, 0, 32, 108, 68, 139, 101, 52, 232, 42, 203, 46, 0, 109, 140, 65, 138, 20, 36, 65, 136, 213, 232, 131, 203, 46, 0, 123, 50, 41, 159, 
  35, 18, 63, 119, 129, 124, 177, 86, 145, 146, 233, 132, 192, 20, 115, 240, 152, 121, 192, 221, 158, 62, 35, 216, 123, 126, 32, 237, 91, 195, 
  230, 26, 147, 28, 26, 4, 134, 111, 214, 233, 201, 17, 242, 214, 133, 148, 130, 26, 29, 224, 159, 250, 17, 133, 107, 166, 35, 80, 79, 108, 
  184, 29, 135, 44, 128, 235, 225, 12, 89, 54, 193, 108, 113, 129, 105, 244, 61, 50, 119, 205, 69, 162, 175, 198, 183, 117, 251, 217, 222, 39, 
  176, 148, 89, 232, 19, 188, 52, 170, 28, 247, 195, 120, 122, 200, 209, 9, 214, 192, 251, 149, 92, 243, 86, 231, 120, 170, 88, 180, 221, 87, 
  245, 43, 204, 206, 8, 205, 147, 177, 245, 127, 84, 44, 140, 221, 7, 227, 49, 210, 9, 0, 0, 0, 247, 203, 0, 0, 153, 214, 129, 12, 187, 234, 
  25, 10, 176, 131, 42, 128, 139, 115, 14, 245, 12, 146, 15, 21, 124, 15, 114, 167, 217, 3, 181, 191, 51, 76, 20, 53, 86, 152, 82, 85, 169, 
  192, 181, 216, 86, 88, 83, 20, 171, 132, 140, 111, 193, 12, 216, 25, 91, 179, 195, 251, 16, 197, 53, 234, 173, 240, 247, 73, 139, 81, 40, 
  232, 16, 203, 46, 0, 206, 4, 65, 82, 73, 137, 229, 232, 106, 203, 46, 0, 226, 53, 232, 206, 203, 46, 0, 213, 84, 115, 238, 234, 221, 187, 
  171, 49, 209, 205, 240, 48, 165, 22, 7, 91, 21, 52, 160, 240, 116, 0, 198, 32, 64, 204, 18, 111, 249, 233, 31, 93, 51, 109, 61, 70, 235, 50, 
  106, 135, 23, 34, 126, 226, 128, 178, 165, 36, 212, 173, 18, 4, 247, 51, 242, 79, 155, 1, 159, 66, 16, 243, 23, 55, 93, 198, 172, 133, 244, 
  71, 253, 161, 81, 217, 36, 137, 189, 107, 49, 98, 114, 202, 216, 95, 231, 99, 102, 230, 255, 92, 249, 238, 221, 27, 241, 172, 249, 9, 162, 
  110, 115, 149, 75, 199, 168, 123, 76, 236, 4, 70, 147, 94, 23, 19, 88, 201, 234, 153, 10, 44, 147, 102, 137, 59, 7, 107, 149, 2, 48, 187, 
  135, 202, 63, 144, 62, 64, 68, 143, 93, 212, 251, 77, 9, 0, 0, 0, 244, 204, 0, 0, 181, 241, 55, 235, 235, 129, 41, 102, 194, 97, 155, 29, 
  189, 86, 76, 157, 191, 9, 77, 135, 122, 175, 19, 75, 41, 233, 203, 52, 130, 233, 237, 165, 230, 215, 20, 162, 220, 115, 13, 145, 189, 251, 
  45, 66, 177, 79, 232, 46, 217, 83, 160, 252, 206, 149, 187, 74, 75, 48, 248, 169, 38, 240, 3, 233, 133, 182, 71, 152, 78, 30, 3, 197, 223, 
  96, 73, 139, 65, 40, 232, 74, 203, 46, 0, 90, 54, 232, 168, 203, 46, 0, 208, 89, 65, 81, 104, 251, 91, 10, 93, 104, 168, 109, 220, 71, 104, 
  198, 126, 107, 12, 232, 249, 203, 46, 0, 9, 0, 116, 66, 201, 21, 122, 157, 181, 153, 88, 10, 148, 199, 165, 217, 68, 154, 198, 233, 252, 248, 
  86, 119, 213, 42, 204, 52, 137, 144, 87, 154, 122, 147, 13, 127, 246, 218, 69, 235, 185, 193, 65, 39, 179, 7, 17, 22, 12, 198, 179, 200, 102, 
  169, 127, 77, 98, 89, 195, 199, 101, 56, 170, 195, 244, 64, 98, 202, 61, 145, 125, 50, 16, 48, 152, 58, 47, 113, 59, 87, 10, 147, 1, 200, 
  173, 254, 249, 112, 70, 194, 75, 229, 225, 63, 31, 197, 119, 37, 186, 73, 39, 160, 234, 28, 195, 204, 165, 109, 142, 111, 237, 67, 68, 231, 
  246, 16, 91, 97, 139, 138, 137, 76, 174, 182, 134, 14, 127, 69, 19, 245, 9, 0, 5, 0, 0, 10, 0, 17, 1, 0, 0, 0, 0, 240, 79, 217, 245, 205, 0, 
  0, 175, 230, 90, 104, 237, 130, 196, 172, 220, 201, 247, 57, 255, 64, 52, 225, 50, 97, 219, 11, 145, 238, 121, 168, 151, 132, 1, 105, 131, 
  115, 90, 47, 0, 205, 26, 196, 4, 189, 146, 200, 249, 26, 10, 238, 27, 60, 77, 104, 33, 15, 105, 159, 31, 101, 176, 40, 171, 145, 2, 243, 63, 
  49, 79, 198, 222, 75, 87, 77, 139, 89, 40, 232, 124, 203, 46, 0, 165, 207, 232, 219, 203, 46, 0, 153, 141, 72, 15, 182, 219, 232, 53, 204, 
  46, 0, 250, 156, 180, 37, 150, 44, 27, 232, 168, 38, 223, 200, 193, 231, 182, 50, 239, 85, 192, 91, 227, 114, 197, 119, 79, 49, 191, 43, 146, 
  136, 152, 68, 151, 198, 52, 169, 250, 39, 178, 142, 109, 165, 239, 235, 91, 18, 76, 45, 203, 100, 178, 43, 134, 80, 211, 91, 124, 26, 178, 
  70, 100, 171, 101, 57, 163, 228, 25, 62, 111, 50, 244, 60, 52, 98, 135, 184, 54, 183, 179, 246, 121, 58, 141, 127, 222, 82, 178, 9, 142, 148, 
  48, 255, 155, 220, 70, 49, 229, 157, 108, 203, 59, 117, 147, 131, 195, 5, 174, 23, 156, 255, 113, 247, 193, 128, 89, 62, 49, 161, 236, 231, 
  77, 73, 66, 62, 129, 69, 196, 148, 38, 154, 52, 55, 9, 0, 0, 0, 222, 206, 0, 0, 30, 82, 200, 100, 9, 95, 128, 222, 239, 235, 92, 11, 102, 
  203, 46, 130, 121, 108, 251, 70, 238, 13, 92, 154, 203, 43, 36, 23, 24, 61, 67, 251, 229, 162, 235, 196, 143, 216, 241, 254, 64, 238, 117, 
  89, 181, 60, 197, 254, 68, 81, 127, 35, 29, 45, 246, 221, 208, 177, 215, 54, 15, 83, 13, 128, 181, 22, 73, 139, 121, 40, 232, 194, 203, 46, 
  0, 143, 109, 232, 34, 204, 46, 0, 45, 25, 57, 224, 202, 232, 132, 204, 46, 0, 107, 242, 77, 139, 118, 32, 232, 228, 204, 46, 0, 43, 105, 65, 
  138, 22, 72, 15, 182, 210, 72, 193, 226, 16, 232, 62, 205, 46, 0, 103, 55, 73, 139, 65, 40, 232, 158, 205, 46, 0, 195, 126, 232, 2, 206, 46, 
  0, 242, 191, 92, 105, 195, 232, 101, 206, 46, 0, 227, 148, 232, 197, 206, 46, 0, 233, 8, 186, 102, 79, 59, 47, 20, 85, 56, 80, 179, 182, 156, 
  206, 123, 217, 2, 106, 121, 166, 132, 104, 52, 153, 127, 64, 145, 20, 151, 150, 244, 250, 251, 108, 168, 121, 234, 151, 129, 39, 119, 111, 
  191, 81, 137, 203, 54, 143, 37, 45, 172, 156, 240, 57, 131, 101, 239, 108, 152, 96, 244, 70, 106, 31, 241, 88, 127, 37, 85, 12, 3, 248, 250, 
  2, 179, 120, 19, 48, 249, 110, 15, 220, 88, 104, 27, 12, 11, 197, 232, 63, 233, 12, 174, 90, 140, 130, 113, 229, 178, 251, 131, 119, 227, 
  240, 74, 111, 85, 210, 67, 229, 12, 158, 71, 225, 69, 178, 13, 202, 21, 223, 241, 33, 78, 191, 243, 111, 162, 72, 3, 123, 11, 162, 124, 9, 0, 
  5, 15, 0, 3, 0, 17, 32, 0, 0, 0, 0, 208, 110, 8, 30, 208, 0, 0, 211, 183, 70, 85, 162, 59, 33, 207, 89, 233, 219, 146, 122, 141, 33, 106, 47, 
  244, 156, 47, 130, 80, 195, 72, 208, 221, 243, 110, 123, 197, 193, 178, 224, 66, 143, 194, 137, 2, 93, 104, 163, 207, 226, 83, 178, 111, 219, 
  26, 131, 201, 164, 126, 98, 74, 5, 240, 142, 135, 78, 83, 234, 36, 166, 2, 245, 244, 160, 21, 252, 97, 15, 224, 143, 15, 28, 189, 77, 139, 
  81, 40, 65, 15, 174, 82, 52, 232, 54, 206, 46, 0, 178, 180, 232, 156, 206, 46, 0, 139, 166, 232, 0, 207, 46, 0, 188, 149, 12, 83, 107, 136, 
  119, 132, 193, 17, 123, 226, 175, 112, 35, 212, 81, 94, 23, 251, 22, 162, 214, 101, 34, 223, 64, 4, 240, 176, 87, 95, 60, 246, 70, 136, 32, 
  113, 163, 78, 125, 142, 241, 179, 156, 128, 105, 161, 21, 146, 250, 216, 240, 188, 142, 43, 11, 116, 143, 236, 187, 198, 169, 165, 182, 244, 
  71, 8, 49, 135, 136, 41, 69, 37, 90, 235, 151, 167, 170, 184, 56, 234, 177, 118, 202, 23, 196, 182, 229, 119, 213, 46, 185, 136, 60, 105, 
  244, 80, 184, 189, 230, 241, 176, 126, 226, 126, 191, 113, 232, 13, 112, 131, 130, 13, 70, 187, 236, 218, 0, 110, 119, 143, 26, 178, 47, 28, 
  151, 20, 188, 152, 254, 142, 134, 216, 163, 179, 29, 64, 9, 0, 0, 0, 27, 209, 0, 0, 164, 192, 145, 157, 46, 202, 187, 139, 101, 103, 96, 104, 
  170, 67, 15, 215, 39, 174, 98, 91, 99, 231, 50, 188, 19, 155, 7, 172, 52, 169, 210, 170, 86, 40, 223, 39, 59, 171, 5, 231, 160, 195, 32, 171, 
  91, 198, 193, 13, 166, 207, 35, 171, 187, 6, 97, 135, 161, 34, 231, 174, 69, 44, 38, 24, 204, 133, 141, 208, 40, 42, 180, 84, 233, 55, 218, 
  63, 86, 170, 145, 73, 139, 121, 40, 232, 126, 206, 46, 0, 218, 151, 68, 139, 79, 52, 232, 222, 206, 46, 0, 37, 73, 65, 138, 17, 232, 60, 207, 
  46, 0, 5, 6, 73, 193, 225, 8, 73, 247, 209, 77, 33, 205, 76, 15, 182, 202, 73, 193, 225, 8, 77, 9, 205, 232, 135, 207, 46, 0, 189, 106, 184, 
  191, 7, 136, 170, 72, 143, 196, 181, 38, 53, 83, 206, 205, 174, 223, 130, 225, 30, 208, 48, 154, 232, 202, 118, 109, 196, 118, 233, 233, 19, 
  134, 9, 223, 112, 243, 116, 197, 136, 137, 89, 92, 43, 166, 48, 145, 163, 63, 168, 161, 68, 35, 225, 129, 68, 132, 220, 125, 205, 179, 48, 
  31, 81, 43, 254, 82, 30, 244, 73, 199, 50, 122, 187, 152, 80, 174, 181, 44, 83, 172, 230, 90, 195, 173, 48, 209, 166, 109, 244, 183, 152, 
  232, 205, 144, 30, 97, 127, 98, 56, 169, 42, 22, 53, 158, 196, 34, 203, 242, 197, 101, 103, 46, 36, 82, 194, 246, 131, 81, 181, 142, 167, 98, 
  78, 157, 42, 4, 35, 49, 116, 85, 230, 4, 231, 122, 58, 254, 90, 65, 197, 250, 201, 5, 135, 9, 0, 0, 0, 54, 210, 0, 0, 67, 202, 26, 238, 219, 
  200, 22, 91, 174, 67, 8, 162, 197, 116, 82, 105, 197, 187, 233, 160, 102, 63, 102, 79, 39, 213, 90, 146, 65, 35, 226, 225, 217, 5, 124, 149, 
  121, 47, 25, 168, 193, 20, 116, 189, 90, 7, 161, 96, 44, 160, 233, 142, 209, 98, 213, 120, 73, 154, 137, 132, 239, 138, 83, 149, 171, 199, 
  132, 140, 106, 224, 127, 15, 77, 139, 105, 40, 232, 4, 207, 46, 0, 254, 164, 65, 82, 72, 137, 231, 232, 101, 207, 46, 0, 168, 208, 232, 196, 
  207, 46, 0, 64, 15, 137, 27, 86, 254, 113, 132, 243, 227, 208, 129, 243, 59, 253, 149, 31, 187, 171, 61, 82, 229, 38, 35, 219, 218, 218, 148, 
  35, 111, 21, 52, 144, 130, 14, 241, 168, 143, 37, 53, 122, 126, 108, 96, 57, 191, 103, 117, 43, 153, 16, 19, 193, 191, 30, 168, 8, 37, 135, 
  225, 64, 17, 68, 101, 201, 117, 84, 244, 66, 124, 3, 167, 254, 99, 108, 85, 126, 138, 61, 80, 133, 203, 186, 90, 33, 10, 5, 161, 21, 13, 156, 
  56, 126, 142, 35, 196, 182, 143, 100, 120, 121, 238, 148, 67, 70, 57, 215, 71, 8, 195, 7, 142, 246, 248, 177, 248, 184, 237, 97, 120, 203, 
  60, 32, 128, 38, 14, 58, 186, 30, 121, 69, 249, 135, 13, 94, 111, 9, 0, 0, 0, 41, 211, 0, 0, 207, 145, 188, 148, 242, 87, 27, 163, 128, 184, 
  18, 176, 200, 219, 255, 47, 185, 0, 235, 148, 70, 91, 16, 199, 15, 34, 152, 210, 61, 229, 168, 221, 173, 30, 157, 93, 82, 9, 150, 136, 212, 
  181, 50, 12, 125, 91, 155, 0, 86, 240, 195, 27, 141, 246, 237, 36, 26, 151, 112, 169, 162, 244, 183, 244, 156, 187, 141, 59, 178, 247, 151, 
  77, 139, 73, 40, 232, 75, 207, 46, 0, 44, 226, 232, 174, 207, 46, 0, 182, 123, 86, 104, 33, 52, 147, 71, 104, 78, 100, 150, 83, 104, 70, 21, 
  200, 65, 232, 3, 208, 46, 0, 106, 45, 34, 55, 5, 164, 32, 86, 168, 4, 108, 106, 185, 35, 86, 31, 140, 27, 91, 131, 63, 160, 52, 3, 226, 144, 
  19, 150, 219, 204, 41, 56, 137, 71, 107, 154, 40, 92, 150, 24, 245, 101, 112, 235, 146, 137, 81, 160, 171, 213, 227, 200, 218, 142, 38, 242, 
  200, 198, 183, 214, 150, 46, 81, 211, 123, 43, 148, 244, 68, 44, 5, 46, 134, 58, 87, 5, 223, 209, 233, 143, 193, 238, 143, 225, 60, 105, 149, 
  169, 150, 133, 1, 99, 169, 198, 25, 208, 134, 2, 37, 164, 94, 187, 118, 127, 163, 172, 167, 31, 106, 162, 35, 212, 20, 141, 231, 52, 45, 215, 
  138, 15, 148, 244, 122, 166, 220, 59, 136, 23, 243, 244, 167, 28, 1, 178, 240, 245, 147, 227, 9, 0, 5, 0, 0, 10, 0, 17, 2, 0, 0, 0, 0, 160, 
  9, 87, 42, 212, 0, 0, 219, 116, 42, 117, 128, 11, 14, 10, 60, 169, 5, 249, 53, 166, 145, 10, 40, 161, 107, 95, 184, 124, 119, 160, 6, 167, 
  248, 85, 129, 162, 1, 147, 0, 189, 44, 219, 14, 35, 141, 63, 132, 22, 233, 198, 94, 124, 36, 18, 199, 155, 249, 64, 118, 33, 238, 16, 61, 
  103, 134, 70, 73, 139, 89, 40, 232, 139, 207, 46, 0, 90, 22, 232, 240, 207, 46, 0, 255, 155, 72, 15, 182, 237, 232, 75, 208, 46, 0, 246, 184, 
  80, 35, 75, 160, 40, 38, 215, 117, 124, 245, 74, 187, 13, 91, 17, 185, 85, 248, 29, 46, 108, 147, 231, 64, 44, 178, 177, 181, 148, 103, 14, 
  101, 106, 108, 164, 239, 36, 114, 49, 172, 9, 183, 204, 225, 148, 215, 110, 57, 25, 228, 176, 114, 170, 184, 214, 86, 60, 138, 13, 237, 6, 
  192, 241, 241, 42, 4, 82, 130, 151, 154, 56, 27, 46, 244, 69, 197, 36, 120, 153, 138, 167, 178, 219, 45, 196, 141, 247, 24, 136, 240, 3, 150, 
  101, 147, 167, 66, 216, 19, 221, 192, 73, 70, 244, 170, 51, 204, 219, 205, 132, 230, 156, 150, 71, 139, 39, 199, 128, 185, 81, 110, 87, 10, 
  28, 24, 121, 135, 57, 66, 188, 192, 203, 16, 2, 29, 110, 66, 95, 111, 120, 99, 126, 202, 127, 67, 64, 9, 0, 0, 0, 43, 213, 0, 0, 173, 201, 
  251, 2, 131, 238, 216, 204, 72, 123, 220, 253, 63, 56, 1, 184, 209, 119, 162, 251, 213, 72, 224, 116, 14, 235, 69, 151, 245, 139, 167, 237, 
  185, 41, 79, 175, 133, 214, 91, 147, 1, 37, 97, 230, 27, 224, 85, 219, 7, 250, 173, 35, 132, 197, 194, 189, 98, 101, 122, 16, 65, 133, 36, 
  55, 155, 72, 163, 156, 5, 130, 207, 200, 177, 41, 24, 73, 139, 121, 40, 232, 192, 207, 46, 0, 241, 190, 232, 30, 208, 46, 0, 99, 202, 31, 
  117, 168, 232, 124, 208, 46, 0, 47, 161, 232, 222, 208, 46, 0, 26, 162, 232, 60, 209, 46, 0, 192, 103, 69, 138, 3, 77, 15, 182, 192, 73, 193, 
  224, 24, 232, 143, 209, 46, 0, 15, 11, 232, 240, 209, 46, 0, 206, 170, 106, 228, 57, 81, 104, 223, 26, 219, 2, 104, 10, 14, 69, 69, 104, 174, 
  110, 215, 56, 104, 52, 46, 166, 96, 232, 64, 210, 46, 0, 248, 123, 93, 228, 77, 139, 97, 40, 232, 158, 210, 46, 0, 153, 85, 230, 232, 254, 
  210, 46, 0, 56, 6, 109, 245, 150, 176, 92, 159, 118, 187, 122, 200, 177, 45, 5, 199, 17, 49, 200, 76, 90, 16, 63, 241, 139, 92, 252, 18, 97, 
  111, 73, 223, 29, 20, 15, 175, 135, 131, 246, 152, 51, 147, 206, 60, 3, 43, 46, 229, 237, 249, 90, 213, 254, 103, 106, 215, 159, 203, 169, 
  26, 24, 222, 60, 63, 82, 112, 4, 177, 225, 244, 62, 53, 65, 179, 135, 194, 96, 71, 60, 146, 93, 68, 164, 121, 144, 55, 110, 118, 202, 55, 
  160, 136, 222, 96, 56, 194, 96, 132, 19, 162, 172, 28, 15, 159, 42, 133, 109, 1, 209, 105, 121, 245, 234, 123, 108, 225, 23, 103, 145, 245, 
  147, 8, 167, 3, 187, 220, 135, 144, 206, 182, 6, 43, 241, 179, 9, 0, 5, 0, 0, 26, 0, 17, 64, 1, 0, 0, 0, 208, 93, 121, 129, 214, 0, 0, 55, 
  27, 4, 123, 180, 155, 223, 28, 124, 131, 167, 135, 51, 184, 59, 111, 208, 36, 112, 164, 243, 183, 6, 55, 120, 171, 219, 223, 76, 13, 95, 155, 
  127, 121, 72, 153, 155, 37, 135, 87, 53, 32, 122, 8, 193, 220, 99, 57, 171, 235, 25, 180, 163, 6, 253, 164, 56, 83, 48, 251, 168, 232, 3, 17, 
  246, 139, 175, 141, 62, 187, 71, 73, 139, 113, 40, 15, 174, 86, 52, 232, 120, 210, 46, 0, 20, 145, 232, 219, 210, 46, 0, 44, 182, 232, 57, 
  211, 46, 0, 70, 245, 234, 241, 85, 48, 61, 44, 72, 170, 24, 255, 226, 230, 128, 174, 100, 245, 214, 100, 93, 246, 77, 212, 196, 217, 162, 33, 
  68, 104, 7, 251, 215, 135, 96, 12, 150, 186, 177, 146, 208, 233, 215, 77, 89, 96, 119, 155, 36, 26, 53, 226, 20, 63, 38, 46, 16, 235, 135, 
  27, 86, 49, 175, 246, 17, 96, 66, 31, 45, 132, 168, 177, 106, 48, 189, 101, 175, 244, 75, 180, 162, 73, 181, 60, 117, 204, 116, 101, 2, 74, 
  199, 68, 27, 32, 39, 192, 27, 7, 249, 243, 193, 150, 8, 211, 63, 8, 50, 17, 141, 64, 98, 65, 3, 10, 190, 60, 39, 164, 33, 194, 196, 125, 203, 
  100, 60, 60, 87, 161, 30, 4, 238, 80, 251, 246, 187, 62, 118, 248, 158, 23, 155, 181, 37, 138, 114, 229, 184, 168, 211, 207, 19, 141, 123, 
  12, 9, 0, 0, 0, 136, 215, 0, 0, 224, 136, 253, 131, 174, 167, 58, 56, 137, 106, 64, 128, 228, 252, 214, 21, 99, 11, 73, 32, 86, 52, 14, 82, 
  128, 187, 168, 48, 28, 128, 205, 174, 34, 46, 196, 0, 198, 182, 17, 173, 65, 252, 84, 229, 213, 207, 111, 20, 11, 31, 231, 183, 64, 106, 141, 
  111, 95, 120, 93, 83, 240, 72, 166, 139, 82, 74, 107, 27, 68, 207, 9, 252, 171, 189, 77, 139, 81, 40, 232, 174, 210, 46, 0, 194, 229, 65, 
  139, 66, 52, 232, 13, 211, 46, 0, 78, 18, 68, 138, 40, 232, 110, 211, 46, 0, 22, 24, 72, 193, 227, 16, 72, 247, 211, 72, 33, 223, 73, 15, 
  182, 221, 72, 193, 227, 16, 72, 9, 223, 232, 191, 211, 46, 0, 113, 143, 135, 155, 152, 102, 92, 74, 63, 149, 159, 81, 250, 52, 152, 40, 114, 
  17, 105, 183, 0, 248, 67, 187, 123, 50, 217, 108, 78, 76, 21, 93, 205, 26, 10, 163, 201, 250, 43, 57, 97, 93, 186, 163, 28, 132, 131, 210, 
  53, 136, 201, 72, 54, 157, 129, 124, 200, 151, 190, 128, 202, 174, 109, 225, 160, 126, 66, 207, 206, 82, 242, 244, 77, 161, 163, 203, 252, 
  217, 160, 35, 67, 92, 82, 160, 85, 200, 108, 118, 172, 124, 101, 142, 153, 88, 43, 112, 147, 195, 22, 102, 208, 243, 26, 222, 18, 105, 66, 
  17, 196, 186, 89, 226, 69, 149, 234, 9, 132, 2, 108, 112, 205, 232, 182, 221, 226, 210, 185, 210, 78, 242, 109, 178, 246, 103, 12, 36, 241, 
  187, 127, 188, 153, 176, 21, 217, 226, 60, 123, 201, 235, 210, 9, 0, 0, 0, 157, 216, 0, 0, 207, 120, 19, 49, 249, 105, 53, 47, 23, 9, 161, 
  66, 22, 165, 66, 61, 206, 195, 88, 236, 41, 179, 192, 75, 136, 103, 118, 246, 98, 133, 88, 225, 46, 185, 44, 73, 132, 80, 229, 234, 127, 3, 
  34, 115, 101, 16, 248, 55, 138, 144, 241, 37, 113, 4, 84, 250, 53, 49, 167, 181, 39, 73, 139, 89, 40, 232, 67, 211, 46, 0, 190, 83, 87, 73, 
  137, 230, 232, 159, 211, 46, 0, 159, 214, 232, 254, 211, 46, 0, 115, 75, 185, 187, 71, 157, 155, 212, 255, 167, 35, 134, 70, 250, 242, 2, 90, 
  108, 213, 240, 16, 14, 233, 5, 23, 94, 3, 216, 128, 190, 78, 241, 126, 37, 54, 35, 107, 21, 133, 29, 12, 205, 204, 59, 22, 191, 5, 162, 241, 
  68, 118, 139, 187, 143, 217, 223, 144, 223, 185, 5, 9, 249, 31, 247, 2, 214, 244, 70, 161, 153, 140, 82, 148, 196, 66, 201, 153, 170, 230, 
  24, 68, 40, 55, 10, 253, 144, 136, 185, 72, 230, 33, 95, 73, 79, 226, 104, 135, 198, 41, 204, 240, 17, 246, 155, 29, 243, 77, 218, 216, 164, 
  220, 141, 219, 126, 222, 21, 219, 249, 63, 188, 197, 217, 1, 143, 72, 166, 222, 108, 147, 93, 47, 91, 96, 101, 12, 33, 49, 196, 9, 0, 5, 14, 
  0, 3, 0, 17, 3, 0, 0, 0, 0, 48, 41, 63, 149, 217, 0, 0, 52, 83, 95, 178, 70, 16, 145, 34, 34, 60, 14, 232, 92, 41, 176, 3, 71, 242, 249, 125, 
  22, 12, 87, 158, 65, 30, 166, 97, 43, 19, 247, 36, 1, 109, 144, 163, 229, 220, 52, 39, 76, 15, 164, 251, 164, 202, 101, 32, 59, 57, 196, 65, 
  92, 132, 24, 233, 187, 163, 71, 244, 18, 116, 139, 77, 139, 73, 40, 232, 127, 211, 46, 0, 70, 81, 232, 222, 211, 46, 0, 225, 10, 72, 15, 182, 
  255, 232, 61, 212, 46, 0, 13, 10, 118, 181, 100, 72, 52, 82, 70, 175, 17, 201, 254, 117, 58, 28, 209, 215, 200, 154, 37, 176, 250, 14, 233, 
  73, 194, 54, 48, 115, 132, 118, 31, 211, 26, 206, 10, 126, 27, 10, 218, 198, 93, 56, 178, 83, 184, 95, 210, 117, 13, 110, 187, 184, 135, 115, 
  147, 185, 33, 13, 204, 57, 105, 36, 244, 77, 131, 215, 32, 163, 112, 182, 206, 249, 145, 50, 7, 139, 102, 81, 5, 186, 156, 167, 100, 197, 71, 
  129, 131, 155, 108, 99, 45, 237, 194, 181, 121, 136, 185, 185, 238, 226, 188, 192, 235, 242, 179, 158, 70, 69, 205, 91, 52, 79, 124, 43, 105, 
  255, 193, 160, 128, 150, 169, 31, 156, 184, 24, 145, 80, 195, 197, 90, 188, 97, 134, 143, 249, 89, 206, 99, 184, 171, 115, 227, 9, 0, 0, 0, 
  149, 218, 0, 0, 32, 78, 203, 174, 164, 210, 72, 86, 139, 192, 213, 231, 107, 162, 226, 226, 83, 161, 7, 80, 184, 166, 151, 3, 178, 191, 120, 
  30, 105, 196, 50, 216, 201, 58, 69, 124, 126, 119, 192, 180, 28, 7, 15, 8, 157, 79, 21, 162, 17, 112, 123, 84, 145, 111, 71, 220, 117, 146, 
  176, 102, 199, 13, 48, 82, 247, 221, 220, 56, 207, 245, 241, 41, 170, 152, 175, 56, 225, 73, 139, 105, 40, 232, 182, 211, 46, 0, 250, 138, 
  232, 24, 212, 46, 0, 103, 236, 178, 84, 193, 232, 126, 212, 46, 0, 153, 61, 232, 224, 212, 46, 0, 217, 145, 232, 71, 213, 46, 0, 44, 191, 65, 
  138, 19, 72, 15, 182, 210, 72, 193, 226, 32, 232, 162, 213, 46, 0, 3, 85, 73, 139, 73, 40, 232, 252, 213, 46, 0, 40, 93, 232, 95, 214, 46, 0, 
  219, 13, 230, 188, 9, 232, 190, 214, 46, 0, 102, 94, 232, 28, 215, 46, 0, 106, 57, 135, 90, 222, 201, 86, 179, 195, 143, 232, 146, 161, 193, 
  43, 131, 230, 233, 15, 0, 54, 233, 129, 146, 2, 60, 157, 57, 92, 128, 31, 14, 9, 49, 27, 39, 216, 184, 239, 187, 51, 164, 117, 134, 244, 55, 
  125, 111, 122, 36, 122, 105, 251, 151, 123, 151, 27, 118, 93, 179, 190, 230, 63, 176, 27, 18, 55, 158, 19, 40, 67, 207, 192, 163, 131, 56, 
  80, 208, 244, 65, 20, 139, 160, 225, 212, 74, 165, 76, 102, 94, 82, 206, 126, 117, 42, 52, 200, 98, 66, 137, 52, 33, 60, 54, 146, 21, 121, 
  110, 94, 149, 139, 201, 221, 167, 233, 47, 105, 11, 231, 248, 8, 124, 229, 81, 68, 50, 198, 226, 55, 171, 164, 174, 230, 171, 193, 58, 208, 
  130, 193, 241, 198, 141, 23, 199, 252, 255, 9, 0, 4, 5, 0, 3, 0, 1, 202, 0, 0, 32, 220, 219, 0, 0, 88, 124, 6, 183, 39, 252, 1, 145, 116, 
  196, 213, 207, 207, 187, 33, 162, 112, 194, 137, 47, 192, 50, 90, 154, 28, 133, 113, 100, 213, 83, 89, 248, 123, 129, 179, 128, 91, 181, 219, 
  253, 70, 12, 200, 151, 148, 16, 52, 49, 105, 228, 253, 65, 55, 194, 204, 223, 132, 168, 244, 28, 238, 77, 157, 148, 108, 90, 33, 71, 214, 
  215, 182, 164, 77, 139, 105, 40, 65, 15, 174, 85, 52, 232, 140, 214, 46, 0, 39, 236, 232, 234, 214, 46, 0, 210, 226, 232, 78, 215, 46, 0, 
  227, 78, 231, 3, 169, 187, 165, 244, 143, 23, 165, 249, 176, 99, 242, 193, 141, 110, 46, 52, 255, 248, 41, 179, 113, 24, 179, 161, 75, 219, 
  174, 34, 177, 46, 103, 34, 110, 254, 38, 154, 43, 157, 3, 14, 229, 104, 252, 91, 158, 167, 69, 175, 82, 180, 223, 217, 44, 96, 108, 195, 250, 
  146, 66, 60, 223, 49, 190, 251, 244, 67, 218, 225, 32, 88, 2, 127, 72, 34, 36, 216, 65, 102, 7, 104, 44, 24, 221, 101, 245, 192, 27, 68, 203, 
  35, 136, 127, 211, 31, 148, 150, 29, 215, 236, 84, 215, 16, 75, 83, 192, 219, 147, 194, 224, 117, 28, 102, 119, 107, 76, 223, 51, 1, 104, 45, 
  165, 213, 169, 114, 246, 192, 147, 249, 214, 253, 130, 120, 182, 141, 9, 0, 0, 0, 200, 220, 0, 0, 45, 177, 25, 246, 83, 207, 77, 235, 250, 
  133, 114, 241, 205, 158, 176, 219, 97, 46, 92, 255, 197, 215, 38, 150, 90, 69, 148, 102, 228, 251, 175, 158, 226, 82, 252, 1, 27, 190, 173, 
  70, 122, 84, 25, 191, 27, 137, 106, 58, 166, 61, 149, 37, 220, 248, 144, 245, 111, 115, 191, 200, 23, 90, 73, 139, 113, 40, 232, 219, 214, 
  46, 0, 203, 44, 68, 139, 78, 52, 232, 57, 215, 46, 0, 136, 220, 65, 138, 1, 232, 156, 215, 46, 0, 120, 88, 72, 193, 226, 24, 72, 247, 210, 
  73, 33, 215, 72, 15, 182, 208, 72, 193, 226, 24, 73, 9, 215, 232, 231, 215, 46, 0, 72, 226, 80, 6, 211, 204, 52, 186, 218, 143, 162, 130, 
  135, 188, 189, 138, 163, 11, 44, 107, 182, 239, 99, 90, 112, 110, 36, 159, 71, 48, 69, 74, 98, 214, 179, 33, 182, 141, 183, 220, 111, 226, 
  120, 149, 145, 216, 194, 122, 223, 55, 5, 197, 252, 40, 161, 238, 208, 255, 96, 30, 45, 88, 68, 232, 178, 101, 132, 244, 72, 134, 209, 123, 
  204, 26, 221, 58, 36, 150, 30, 160, 182, 212, 208, 138, 61, 173, 57, 178, 220, 201, 48, 35, 192, 182, 224, 241, 2, 56, 202, 38, 202, 224, 9, 
  255, 186, 224, 218, 89, 138, 30, 91, 102, 239, 135, 147, 164, 194, 166, 179, 16, 94, 117, 155, 151, 74, 115, 160, 205, 24, 246, 141, 225, 
  140, 195, 231, 209, 1, 220, 118, 218, 9, 153, 9, 0, 0, 0, 220, 221, 0, 0, 152, 111, 28, 170, 170, 96, 17, 182, 13, 228, 188, 72, 213, 76, 
  126, 86, 244, 87, 105, 181, 185, 165, 234, 47, 150, 110, 171, 213, 38, 116, 183, 150, 110, 54, 224, 17, 100, 103, 94, 168, 173, 158, 184, 
  214, 171, 79, 232, 194, 183, 250, 186, 20, 171, 162, 117, 7, 164, 129, 189, 191, 6, 250, 184, 222, 192, 207, 112, 82, 73, 139, 89, 40, 232, 
  105, 215, 46, 0, 164, 184, 65, 82, 72, 137, 230, 232, 197, 215, 46, 0, 204, 125, 232, 42, 216, 46, 0, 148, 120, 112, 11, 100, 211, 71, 22, 
  210, 17, 46, 185, 34, 187, 160, 85, 186, 241, 74, 178, 211, 82, 97, 254, 116, 28, 57, 19, 161, 148, 20, 249, 208, 169, 56, 172, 156, 212, 68, 
  31, 189, 66, 195, 128, 56, 53, 2, 190, 211, 168, 31, 73, 204, 50, 99, 25, 202, 44, 209, 241, 20, 244, 74, 229, 1, 55, 37, 26, 176, 132, 116, 
  205, 248, 195, 169, 150, 162, 240, 225, 238, 214, 224, 175, 240, 212, 36, 108, 92, 229, 48, 206, 225, 144, 189, 188, 156, 16, 107, 97, 220, 
  6, 171, 128, 40, 108, 220, 7, 131, 202, 180, 230, 238, 172, 226, 33, 47, 83, 241, 36, 209, 171, 112, 88, 108, 125, 80, 243, 38, 230, 141, 20, 
  122, 8, 17, 15, 56, 255, 213, 9, 0, 5, 6, 0, 3, 0, 17, 4, 0, 0, 0, 0, 208, 59, 246, 228, 222, 0, 0, 142, 177, 97, 53, 127, 5, 51, 149, 24, 
  67, 152, 75, 140, 105, 229, 101, 124, 28, 125, 202, 6, 154, 245, 205, 254, 240, 118, 1, 123, 109, 99, 78, 150, 86, 60, 68, 110, 219, 195, 
  176, 112, 74, 93, 109, 213, 131, 186, 125, 107, 172, 184, 88, 153, 38, 133, 132, 157, 191, 4, 102, 25, 41, 115, 88, 206, 171, 74, 252, 167, 
  22, 102, 207, 249, 251, 102, 1, 9, 27, 73, 139, 113, 40, 232, 158, 215, 46, 0, 78, 14, 232, 5, 216, 46, 0, 202, 181, 72, 15, 182, 237, 232, 
  97, 216, 46, 0, 132, 207, 31, 139, 99, 249, 137, 205, 85, 51, 235, 188, 146, 166, 86, 108, 229, 190, 22, 83, 2, 49, 156, 101, 27, 61, 188, 
  125, 174, 49, 25, 255, 161, 46, 221, 187, 144, 47, 173, 21, 102, 71, 220, 99, 42, 42, 222, 151, 28, 239, 0, 30, 1, 20, 87, 8, 187, 195, 246, 
  104, 28, 83, 244, 72, 252, 18, 78, 19, 137, 66, 120, 165, 223, 97, 249, 196, 217, 174, 168, 60, 38, 232, 210, 116, 159, 89, 46, 150, 215, 19, 
  18, 240, 244, 122, 230, 155, 190, 2, 218, 90, 246, 58, 212, 196, 233, 10, 172, 166, 69, 56, 156, 163, 42, 49, 242, 29, 132, 7, 8, 89, 153, 
  182, 118, 221, 222, 171, 134, 29, 15, 135, 233, 87, 126, 32, 168, 188, 172, 9, 0, 0, 0, 208, 223, 0, 0, 44, 206, 22, 40, 227, 211, 202, 251, 
  220, 211, 79, 38, 114, 11, 245, 132, 162, 214, 195, 213, 192, 136, 198, 191, 106, 153, 169, 18, 187, 6, 134, 80, 192, 244, 252, 109, 48, 150, 
  130, 211, 87, 82, 250, 169, 84, 31, 138, 85, 132, 50, 167, 63, 62, 217, 114, 216, 193, 167, 72, 220, 106, 209, 148, 212, 77, 139, 65, 40, 
  232, 242, 215, 46, 0, 224, 75, 150, 232, 80, 216, 46, 0, 105, 134, 130, 138, 175, 232, 183, 216, 46, 0, 4, 106, 77, 139, 109, 0, 232, 25, 
  217, 46, 0, 194, 91, 65, 138, 69, 0, 72, 15, 182, 192, 72, 193, 224, 40, 232, 113, 217, 46, 0, 35, 35, 232, 207, 217, 46, 0, 70, 179, 147, 
  238, 152, 83, 104, 202, 88, 225, 118, 104, 89, 12, 38, 80, 104, 207, 61, 151, 56, 104, 51, 56, 140, 32, 232, 31, 218, 46, 0, 196, 124, 251, 
  186, 73, 139, 121, 40, 232, 123, 218, 46, 0, 78, 191, 232, 220, 218, 46, 0, 216, 232, 222, 56, 104, 77, 176, 3, 129, 215, 219, 107, 212, 124, 
  77, 48, 112, 37, 26, 171, 157, 6, 124, 188, 8, 43, 24, 3, 33, 84, 130, 83, 194, 3, 4, 99, 17, 211, 155, 199, 167, 11, 67, 31, 242, 115, 116, 
  143, 215, 103, 237, 111, 156, 41, 176, 67, 6, 124, 78, 237, 190, 110, 100, 244, 77, 117, 102, 26, 88, 189, 155, 139, 13, 193, 105, 217, 64, 
  25, 211, 135, 177, 146, 64, 242, 158, 132, 126, 62, 231, 96, 6, 144, 112, 137, 130, 125, 199, 101, 140, 195, 7, 179, 185, 55, 252, 31, 214, 
  255, 135, 19, 113, 1, 68, 209, 156, 155, 107, 191, 237, 149, 244, 1, 201, 84, 255, 77, 226, 80, 114, 251, 255, 200, 228, 92, 252, 180, 186, 
  77, 17, 251, 143, 12, 87, 9, 0, 2, 0, 0, 26, 0, 96, 34, 225, 0, 0, 202, 129, 5, 48, 117, 135, 30, 161, 50, 100, 142, 128, 67, 97, 70, 143, 
  184, 97, 108, 232, 143, 116, 162, 51, 32, 170, 139, 28, 185, 37, 139, 5, 133, 114, 207, 247, 178, 26, 142, 223, 210, 115, 142, 247, 130, 188, 
  233, 130, 74, 105, 17, 188, 197, 188, 18, 17, 2, 149, 23, 141, 41, 139, 48, 148, 98, 59, 82, 211, 77, 139, 81, 40, 65, 15, 174, 82, 52, 232, 
  90, 218, 46, 0, 198, 141, 232, 187, 218, 46, 0, 42, 203, 232, 32, 219, 46, 0, 224, 160, 118, 167, 37, 232, 155, 119, 55, 113, 7, 100, 29, 
  244, 24, 163, 76, 232, 251, 252, 118, 2, 31, 116, 164, 253, 234, 42, 132, 151, 170, 127, 4, 220, 206, 121, 31, 166, 86, 106, 247, 101, 136, 
  204, 37, 28, 229, 112, 77, 172, 91, 216, 245, 85, 188, 225, 151, 122, 111, 164, 244, 164, 102, 159, 172, 202, 79, 16, 12, 208, 15, 162, 39, 
  77, 244, 68, 40, 145, 9, 117, 230, 231, 152, 92, 185, 23, 75, 183, 141, 47, 139, 154, 52, 131, 237, 155, 1, 243, 98, 52, 146, 108, 174, 104, 
  237, 178, 27, 169, 207, 92, 110, 250, 64, 32, 26, 81, 107, 80, 180, 63, 173, 165, 167, 210, 236, 60, 41, 187, 42, 222, 109, 172, 89, 132, 26, 
  4, 113, 26, 253, 174, 193, 132, 250, 70, 9, 0, 0, 0, 35, 226, 0, 0, 223, 193, 32, 99, 41, 22, 195, 213, 0, 70, 79, 19, 218, 65, 10, 31, 61, 
  190, 220, 16, 122, 34, 166, 17, 151, 163, 213, 172, 141, 173, 55, 73, 180, 132, 13, 241, 123, 44, 97, 88, 92, 134, 154, 27, 15, 187, 77, 70, 
  254, 221, 86, 25, 250, 204, 40, 12, 44, 87, 97, 16, 78, 164, 162, 24, 27, 210, 157, 216, 3, 220, 111, 204, 36, 193, 49, 125, 118, 73, 139, 
  81, 40, 232, 157, 218, 46, 0, 133, 85, 68, 139, 74, 52, 232, 247, 218, 46, 0, 140, 100, 69, 138, 49, 232, 91, 219, 46, 0, 61, 96, 72, 193, 
  226, 32, 72, 247, 210, 73, 33, 215, 73, 15, 182, 214, 72, 193, 226, 32, 73, 9, 215, 232, 171, 219, 46, 0, 201, 0, 69, 171, 6, 191, 229, 117, 
  237, 124, 161, 171, 77, 146, 244, 44, 154, 126, 252, 241, 247, 159, 43, 240, 149, 58, 64, 64, 60, 193, 117, 125, 39, 85, 250, 110, 21, 137, 
  163, 229, 157, 105, 222, 231, 194, 187, 231, 13, 199, 132, 63, 42, 69, 206, 90, 46, 122, 169, 151, 75, 228, 112, 118, 86, 14, 77, 6, 111, 
  171, 255, 156, 228, 225, 219, 244, 62, 231, 17, 143, 15, 210, 49, 204, 197, 172, 238, 247, 96, 199, 33, 19, 41, 80, 17, 224, 51, 39, 241, 79, 
  246, 238, 170, 56, 58, 97, 219, 79, 55, 229, 30, 85, 250, 99, 142, 139, 10, 86, 134, 108, 76, 35, 171, 155, 36, 170, 44, 27, 221, 26, 72, 
  190, 75, 9, 17, 224, 174, 196, 112, 84, 9, 0, 0, 0, 57, 227, 0, 0, 161, 100, 65, 107, 30, 32, 187, 55, 77, 24, 130, 23, 73, 143, 28, 142, 90, 
  59, 181, 34, 189, 250, 10, 178, 163, 194, 133, 10, 123, 214, 169, 181, 116, 64, 177, 18, 62, 123, 116, 171, 17, 112, 140, 193, 241, 164, 183, 
  44, 48, 175, 125, 98, 52, 240, 20, 213, 123, 127, 128, 130, 219, 99, 254, 198, 15, 5, 163, 116, 111, 229, 65, 38, 255, 73, 139, 89, 40, 232, 
  42, 219, 46, 0, 91, 66, 65, 82, 73, 137, 231, 232, 137, 219, 46, 0, 219, 46, 232, 232, 219, 46, 0, 138, 208, 171, 194, 120, 155, 209, 0, 236, 
  240, 0, 40, 149, 210, 0, 116, 19, 114, 18, 172, 92, 253, 120, 157, 95, 185, 56, 198, 232, 80, 30, 84, 196, 108, 0, 81, 37, 131, 69, 24, 72, 
  245, 168, 12, 84, 84, 58, 137, 134, 2, 166, 27, 139, 2, 185, 238, 45, 8, 34, 134, 244, 78, 118, 176, 129, 187, 119, 185, 135, 142, 149, 221, 
  217, 152, 181, 2, 27, 1, 50, 167, 32, 92, 33, 23, 82, 124, 218, 226, 85, 137, 180, 141, 231, 84, 15, 137, 11, 232, 152, 98, 102, 98, 200, 57, 
  233, 2, 174, 116, 176, 129, 239, 180, 42, 165, 11, 7, 123, 20, 225, 96, 30, 102, 118, 68, 207, 125, 242, 197, 168, 25, 235, 180, 138, 167, 
  230, 19, 190, 90, 27, 201, 220, 9, 0, 5, 15, 0, 3, 0, 17, 5, 0, 0, 0, 0, 144, 234, 85, 66, 228, 0, 0, 113, 216, 79, 210, 196, 240, 17, 177, 
  246, 38, 78, 161, 119, 249, 24, 186, 6, 248, 82, 161, 201, 133, 105, 103, 157, 217, 63, 174, 171, 72, 104, 14, 60, 198, 153, 183, 206, 171, 
  93, 87, 102, 179, 10, 62, 41, 73, 244, 192, 38, 5, 224, 218, 119, 115, 188, 25, 136, 22, 141, 184, 182, 172, 168, 8, 28, 180, 37, 21, 169, 
  46, 145, 135, 118, 162, 227, 198, 77, 139, 73, 40, 232, 93, 219, 46, 0, 48, 246, 232, 188, 219, 46, 0, 116, 70, 77, 15, 182, 228, 232, 27, 
  220, 46, 0, 99, 177, 98, 177, 21, 164, 177, 139, 109, 42, 186, 231, 56, 106, 81, 82, 159, 125, 132, 186, 169, 219, 54, 128, 1, 19, 10, 206, 
  250, 192, 131, 43, 208, 184, 105, 76, 49, 134, 110, 45, 251, 27, 17, 97, 72, 192, 195, 167, 168, 79, 72, 189, 173, 163, 97, 121, 173, 77, 
  168, 21, 195, 136, 187, 244, 79, 112, 156, 161, 95, 110, 88, 135, 166, 247, 231, 159, 76, 118, 84, 220, 79, 134, 30, 206, 200, 101, 221, 188, 
  185, 165, 40, 244, 5, 37, 183, 95, 192, 64, 197, 88, 169, 68, 184, 190, 245, 38, 4, 72, 79, 116, 77, 25, 28, 138, 204, 149, 3, 9, 243, 114, 
  173, 133, 84, 18, 201, 126, 191, 16, 84, 146, 170, 25, 23, 240, 214, 253, 113, 16, 48, 5, 86, 162, 246, 136, 152, 9, 0, 0, 0, 66, 229, 0, 0, 
  29, 51, 126, 107, 232, 150, 78, 74, 154, 210, 227, 247, 152, 13, 214, 110, 122, 203, 173, 245, 4, 18, 104, 90, 88, 204, 86, 124, 107, 108, 
  45, 12, 182, 212, 90, 149, 46, 118, 150, 186, 117, 186, 186, 192, 82, 160, 212, 76, 95, 167, 122, 109, 1, 237, 94, 220, 157, 151, 35, 131, 9, 
  115, 111, 61, 65, 220, 66, 221, 92, 223, 134, 113, 190, 156, 231, 200, 77, 139, 81, 40, 232, 153, 219, 46, 0, 237, 50, 39, 232, 255, 219, 46, 
  0, 158, 135, 16, 216, 205, 232, 101, 220, 46, 0, 226, 158, 72, 139, 109, 0, 232, 199, 220, 46, 0, 253, 147, 64, 138, 125, 0, 72, 15, 182, 
  255, 72, 193, 231, 48, 232, 31, 221, 46, 0, 201, 243, 232, 126, 221, 46, 0, 90, 23, 122, 51, 77, 82, 104, 123, 11, 26, 114, 104, 5, 90, 90, 
  61, 104, 205, 54, 21, 66, 104, 176, 118, 91, 114, 232, 201, 221, 46, 0, 9, 131, 163, 196, 77, 139, 81, 40, 232, 40, 222, 46, 0, 69, 144, 232, 
  139, 222, 46, 0, 238, 228, 49, 107, 78, 38, 134, 90, 244, 17, 105, 3, 64, 154, 206, 30, 89, 88, 186, 40, 20, 221, 73, 90, 23, 70, 246, 219, 
  62, 17, 23, 53, 61, 47, 167, 6, 135, 90, 72, 248, 111, 169, 136, 242, 141, 98, 100, 144, 100, 15, 11, 209, 65, 212, 228, 16, 102, 255, 209, 
  54, 104, 225, 182, 45, 214, 221, 53, 152, 27, 190, 244, 72, 166, 77, 194, 210, 72, 36, 77, 73, 221, 189, 184, 166, 46, 206, 179, 102, 22, 
  217, 139, 53, 228, 254, 172, 96, 1, 21, 100, 137, 211, 249, 233, 158, 224, 38, 158, 12, 55, 135, 146, 47, 12, 137, 73, 13, 162, 116, 192, 69, 
  110, 251, 171, 66, 121, 18, 1, 180, 6, 255, 186, 65, 117, 180, 216, 119, 103, 92, 164, 6, 35, 52, 58, 44, 56, 9, 0, 2, 0, 0, 26, 0, 192, 160, 
  230, 0, 0, 18, 147, 181, 142, 185, 196, 238, 194, 189, 19, 44, 196, 193, 40, 201, 150, 143, 53, 129, 22, 92, 41, 211, 210, 77, 39, 170, 29, 
  58, 54, 61, 99, 177, 58, 52, 185, 62, 35, 12, 184, 233, 100, 188, 140, 1, 166, 153, 72, 24, 190, 119, 124, 79, 221, 17, 10, 212, 7, 171, 53, 
  168, 199, 245, 251, 166, 32, 51, 165, 193, 198, 155, 156, 141, 143, 254, 126, 1, 36, 73, 139, 121, 40, 15, 174, 87, 52, 232, 254, 221, 46, 0, 
  179, 246, 232, 97, 222, 46, 0, 27, 73, 232, 193, 222, 46, 0, 113, 123, 252, 145, 184, 4, 139, 163, 132, 213, 182, 129, 12, 27, 139, 84, 223, 
  248, 47, 249, 121, 202, 23, 99, 21, 175, 123, 58, 195, 73, 8, 200, 186, 190, 214, 22, 239, 3, 153, 82, 231, 91, 27, 116, 201, 26, 234, 34, 
  183, 175, 77, 208, 94, 225, 125, 43, 204, 89, 18, 184, 130, 97, 188, 184, 203, 235, 51, 80, 76, 213, 113, 230, 219, 107, 30, 244, 62, 46, 76, 
  38, 42, 212, 100, 254, 124, 143, 96, 189, 105, 146, 59, 191, 228, 210, 166, 67, 75, 9, 253, 133, 244, 1, 121, 39, 10, 15, 167, 213, 151, 221, 
  25, 41, 225, 109, 91, 204, 250, 91, 40, 223, 147, 99, 222, 153, 17, 34, 48, 49, 227, 33, 27, 254, 18, 15, 27, 221, 25, 78, 158, 9, 0, 0, 0, 
  144, 231, 0, 0, 130, 1, 206, 62, 90, 242, 210, 228, 140, 48, 220, 193, 73, 58, 58, 117, 3, 204, 136, 190, 207, 179, 49, 235, 14, 223, 50, 
  148, 76, 186, 33, 137, 104, 184, 110, 8, 245, 47, 234, 51, 225, 106, 133, 192, 84, 249, 92, 243, 219, 74, 243, 201, 198, 126, 190, 119, 207, 
  117, 231, 18, 252, 43, 75, 144, 198, 72, 73, 139, 89, 40, 232, 78, 222, 46, 0, 4, 142, 68, 139, 75, 52, 232, 177, 222, 46, 0, 154, 211, 65, 
  138, 25, 232, 19, 223, 46, 0, 200, 30, 72, 193, 229, 40, 72, 247, 213, 72, 33, 238, 72, 15, 182, 235, 72, 193, 229, 40, 72, 9, 238, 232, 92, 
  223, 46, 0, 239, 122, 242, 176, 180, 224, 230, 167, 151, 27, 199, 143, 125, 208, 181, 216, 166, 138, 34, 255, 40, 93, 225, 88, 156, 202, 128, 
  10, 23, 227, 216, 91, 92, 175, 226, 46, 79, 208, 205, 201, 173, 99, 77, 220, 251, 40, 53, 191, 188, 227, 72, 252, 231, 2, 76, 13, 152, 127, 
  97, 103, 6, 8, 145, 183, 181, 94, 244, 68, 237, 251, 70, 116, 106, 247, 50, 74, 85, 44, 241, 49, 115, 153, 152, 188, 157, 4, 222, 143, 112, 
  227, 117, 104, 69, 125, 155, 97, 99, 77, 236, 111, 116, 167, 122, 47, 54, 158, 31, 226, 115, 36, 18, 181, 51, 115, 185, 71, 48, 172, 190, 
  101, 138, 190, 101, 24, 188, 138, 29, 225, 207, 69, 85, 67, 206, 29, 144, 130, 9, 0, 0, 0, 157, 232, 0, 0, 80, 216, 216, 124, 84, 119, 63, 
  192, 96, 13, 139, 238, 225, 165, 177, 245, 155, 67, 176, 173, 156, 15, 33, 21, 110, 182, 16, 223, 145, 14, 10, 46, 40, 249, 119, 158, 243, 
  139, 43, 133, 125, 111, 55, 120, 151, 134, 5, 17, 4, 210, 164, 240, 118, 147, 96, 0, 186, 175, 150, 251, 47, 87, 198, 49, 124, 232, 234, 232, 
  232, 222, 46, 0, 78, 31, 13, 77, 227, 65, 83, 104, 191, 51, 212, 76, 104, 100, 116, 58, 127, 104, 84, 12, 165, 5, 232, 56, 223, 46, 0, 236, 
  95, 146, 75, 73, 139, 81, 40, 232, 147, 223, 46, 0, 213, 190, 232, 245, 223, 46, 0, 130, 15, 6, 184, 144, 49, 1, 234, 214, 10, 179, 93, 29, 
  148, 63, 125, 181, 42, 163, 29, 174, 237, 141, 4, 75, 103, 113, 168, 179, 110, 216, 57, 234, 75, 251, 225, 0, 28, 144, 75, 136, 119, 228, 98, 
  76, 80, 42, 91, 63, 29, 18, 245, 179, 55, 158, 255, 204, 132, 50, 27, 53, 83, 234, 195, 17, 135, 47, 137, 53, 248, 141, 163, 148, 22, 191, 
  166, 250, 244, 64, 146, 254, 180, 215, 15, 50, 87, 113, 246, 156, 247, 49, 19, 106, 95, 199, 42, 225, 11, 205, 55, 151, 141, 159, 250, 226, 
  47, 109, 179, 144, 218, 142, 43, 216, 54, 23, 243, 145, 19, 173, 240, 162, 8, 151, 24, 186, 89, 23, 118, 65, 30, 251, 116, 142, 162, 111, 89, 
  90, 10, 21, 17, 116, 55, 88, 9, 0, 5, 0, 0, 10, 0, 17, 12, 0, 0, 0, 0, 112, 250, 246, 190, 233, 0, 0, 254, 140, 176, 141, 11, 132, 175, 24, 
  10, 225, 199, 130, 1, 164, 199, 228, 238, 224, 70, 16, 175, 17, 160, 130, 31, 174, 59, 147, 130, 2, 15, 240, 35, 55, 101, 75, 59, 180, 222, 
  80, 21, 169, 184, 219, 112, 231, 77, 104, 37, 246, 220, 203, 9, 97, 140, 33, 21, 85, 174, 6, 196, 106, 67, 8, 189, 193, 190, 92, 178, 79, 11, 
  208, 136, 120, 77, 139, 105, 40, 232, 101, 223, 46, 0, 159, 50, 232, 204, 223, 46, 0, 215, 254, 72, 15, 182, 246, 232, 46, 224, 46, 0, 1, 
  184, 224, 242, 206, 245, 126, 91, 12, 15, 242, 250, 123, 23, 24, 12, 249, 196, 221, 154, 246, 21, 81, 67, 40, 56, 254, 60, 128, 171, 121, 
  149, 92, 161, 54, 190, 254, 167, 160, 73, 61, 135, 105, 241, 122, 108, 31, 220, 214, 72, 1, 29, 162, 115, 16, 125, 24, 149, 105, 123, 72, 
  197, 209, 145, 84, 242, 146, 185, 224, 130, 134, 48, 197, 58, 113, 122, 5, 94, 147, 244, 70, 25, 126, 211, 245, 30, 38, 243, 146, 144, 55, 
  207, 16, 32, 171, 76, 82, 117, 155, 236, 93, 208, 85, 151, 12, 240, 176, 156, 4, 51, 156, 243, 235, 255, 253, 197, 213, 96, 186, 45, 255, 
  242, 16, 65, 192, 2, 45, 76, 188, 240, 250, 94, 91, 215, 56, 7, 122, 112, 206, 95, 96, 52, 97, 73, 243, 193, 38, 249, 43, 127, 244, 9, 0, 0, 
  0, 187, 234, 0, 0, 27, 252, 44, 86, 23, 195, 225, 85, 7, 119, 132, 116, 203, 255, 169, 11, 51, 132, 41, 160, 121, 224, 196, 253, 15, 83, 11, 
  134, 155, 120, 126, 202, 65, 120, 241, 88, 32, 126, 52, 212, 31, 107, 242, 74, 233, 202, 218, 193, 54, 6, 253, 20, 77, 218, 119, 253, 198, 
  10, 82, 115, 149, 81, 167, 54, 68, 154, 6, 77, 139, 65, 40, 232, 172, 223, 46, 0, 58, 175, 232, 15, 224, 46, 0, 30, 167, 232, 113, 224, 46, 
  0, 189, 147, 83, 232, 212, 224, 46, 0, 99, 126, 72, 247, 36, 36, 73, 137, 198, 232, 47, 225, 46, 0, 128, 115, 24, 222, 215, 190, 131, 247, 
  192, 169, 14, 172, 220, 225, 6, 41, 123, 3, 224, 27, 98, 84, 31, 11, 204, 177, 121, 234, 174, 201, 53, 237, 63, 137, 215, 155, 184, 216, 255, 
  36, 88, 133, 143, 244, 172, 125, 12, 136, 13, 66, 71, 128, 106, 152, 60, 246, 72, 130, 58, 15, 6, 108, 68, 207, 102, 170, 184, 50, 73, 33, 
  46, 120, 244, 78, 163, 192, 46, 67, 215, 216, 10, 126, 243, 84, 102, 64, 111, 221, 17, 170, 51, 204, 213, 237, 252, 248, 252, 189, 2, 203, 
  18, 2, 216, 156, 237, 208, 147, 56, 235, 153, 46, 194, 123, 161, 45, 190, 223, 179, 129, 104, 48, 19, 172, 74, 162, 179, 37, 13, 9, 169, 254, 
  144, 156, 225, 196, 55, 249, 15, 167, 134, 106, 232, 218, 238, 103, 146, 61, 230, 92, 89, 58, 62, 9, 0, 0, 0, 196, 235, 0, 0, 176, 245, 38, 
  135, 185, 150, 88, 244, 167, 110, 39, 187, 242, 231, 235, 38, 207, 51, 153, 164, 3, 214, 57, 107, 245, 101, 154, 97, 8, 141, 68, 61, 39, 86, 
  174, 233, 162, 169, 177, 43, 56, 17, 61, 133, 117, 190, 75, 90, 62, 207, 18, 81, 170, 209, 126, 255, 19, 130, 222, 192, 77, 139, 97, 40, 232, 
  178, 224, 46, 0, 196, 124, 47, 232, 24, 225, 46, 0, 115, 111, 240, 232, 125, 225, 46, 0, 219, 221, 229, 215, 78, 179, 21, 112, 77, 156, 237, 
  108, 11, 137, 234, 103, 134, 22, 137, 248, 197, 189, 172, 138, 94, 73, 64, 103, 60, 141, 29, 22, 159, 85, 45, 231, 100, 157, 209, 204, 135, 
  1, 128, 106, 230, 117, 178, 112, 72, 54, 252, 40, 157, 1, 124, 76, 136, 130, 119, 26, 26, 15, 65, 170, 225, 150, 93, 128, 33, 212, 230, 94, 
  97, 244, 68, 91, 41, 104, 164, 57, 11, 146, 251, 244, 224, 69, 136, 151, 84, 17, 236, 83, 165, 204, 244, 210, 167, 135, 189, 201, 12, 192, 
  28, 205, 226, 218, 60, 103, 93, 202, 137, 106, 215, 18, 205, 132, 21, 243, 153, 20, 204, 222, 231, 59, 99, 45, 253, 54, 251, 16, 149, 235, 
  173, 202, 58, 193, 18, 29, 245, 181, 9, 2, 41, 9, 0, 0, 0, 176, 236, 0, 0, 114, 119, 106, 247, 210, 176, 250, 222, 152, 38, 125, 228, 25, 44, 
  13, 140, 88, 10, 228, 250, 122, 160, 110, 181, 122, 76, 162, 171, 30, 14, 147, 118, 42, 234, 66, 221, 211, 142, 183, 158, 118, 53, 80, 107, 
  138, 203, 88, 50, 212, 82, 219, 161, 217, 132, 185, 234, 153, 186, 250, 195, 77, 139, 89, 40, 232, 11, 225, 46, 0, 64, 248, 65, 86, 73, 137, 
  228, 232, 105, 225, 46, 0, 107, 115, 232, 205, 225, 46, 0, 12, 97, 177, 131, 186, 68, 135, 202, 203, 155, 41, 48, 243, 86, 150, 75, 186, 244, 
  38, 164, 219, 81, 16, 35, 234, 191, 46, 199, 58, 89, 5, 154, 254, 148, 0, 229, 174, 23, 252, 160, 173, 205, 9, 44, 40, 56, 111, 69, 65, 8, 
  240, 50, 109, 236, 77, 62, 26, 168, 12, 108, 150, 104, 119, 103, 44, 83, 244, 76, 144, 100, 68, 59, 125, 117, 198, 212, 156, 157, 254, 94, 
  168, 188, 25, 228, 208, 84, 98, 20, 92, 155, 9, 240, 148, 206, 35, 199, 221, 199, 243, 100, 38, 210, 104, 133, 130, 189, 230, 143, 22, 46, 
  74, 127, 54, 57, 40, 36, 203, 50, 86, 140, 248, 192, 175, 188, 253, 51, 17, 163, 91, 24, 168, 81, 57, 10, 111, 101, 6, 203, 243, 196, 96, 
  147, 91, 145, 9, 0, 0, 0, 164, 237, 0, 0, 65, 72, 228, 236, 109, 143, 231, 144, 179, 97, 194, 79, 199, 117, 221, 64, 115, 57, 122, 234, 46, 
  24, 234, 172, 239, 253, 1, 93, 67, 19, 199, 47, 158, 208, 112, 217, 238, 49, 143, 245, 118, 71, 134, 166, 218, 242, 65, 127, 118, 237, 36, 
  160, 244, 10, 65, 34, 30, 191, 207, 182, 240, 226, 215, 136, 73, 139, 121, 40, 232, 81, 225, 46, 0, 61, 208, 232, 184, 225, 46, 0, 29, 175, 
  85, 104, 46, 66, 50, 114, 104, 141, 76, 53, 111, 104, 64, 95, 133, 127, 232, 15, 226, 46, 0, 177, 49, 106, 197, 21, 175, 46, 251, 40, 152, 
  83, 44, 244, 88, 229, 69, 126, 117, 158, 36, 3, 197, 81, 98, 129, 223, 137, 112, 121, 207, 109, 230, 243, 14, 230, 23, 196, 177, 4, 233, 12, 
  224, 158, 228, 2, 138, 57, 136, 244, 87, 43, 228, 137, 222, 1, 100, 74, 25, 29, 235, 96, 21, 164, 33, 159, 238, 151, 15, 196, 251, 63, 233, 
  251, 70, 207, 42, 165, 63, 244, 61, 87, 177, 145, 92, 38, 244, 249, 204, 34, 101, 188, 136, 32, 19, 245, 76, 189, 187, 195, 210, 159, 247, 
  167, 162, 254, 178, 45, 40, 99, 223, 207, 8, 176, 106, 22, 182, 97, 111, 2, 65, 17, 171, 172, 111, 64, 48, 42, 15, 83, 92, 179, 139, 220, 11, 
  3, 189, 28, 12, 1, 3, 199, 9, 0, 2, 0, 0, 10, 0, 32, 163, 238, 0, 0, 23, 194, 184, 228, 107, 32, 211, 54, 201, 72, 211, 9, 17, 107, 185, 175, 
  96, 4, 161, 29, 225, 94, 60, 147, 230, 86, 128, 128, 55, 98, 158, 160, 169, 210, 53, 103, 243, 86, 197, 162, 190, 193, 102, 92, 251, 12, 186, 
  254, 121, 158, 32, 187, 183, 202, 42, 43, 247, 154, 82, 54, 147, 203, 232, 73, 139, 65, 40, 232, 146, 225, 46, 0, 62, 187, 232, 248, 225, 46, 
  0, 202, 103, 77, 15, 182, 246, 232, 91, 226, 46, 0, 148, 24, 79, 82, 129, 188, 105, 56, 117, 50, 80, 233, 116, 63, 71, 234, 255, 50, 240, 
  166, 230, 107, 191, 17, 94, 26, 174, 140, 83, 73, 50, 9, 0, 29, 110, 111, 188, 88, 167, 64, 23, 35, 249, 121, 37, 11, 72, 185, 26, 73, 121, 
  166, 23, 70, 225, 140, 68, 94, 253, 72, 31, 228, 100, 101, 20, 103, 251, 132, 77, 52, 104, 1, 203, 28, 201, 211, 244, 74, 165, 180, 241, 106, 
  34, 131, 242, 101, 121, 230, 209, 239, 168, 51, 158, 165, 103, 145, 248, 128, 92, 90, 219, 88, 146, 196, 186, 166, 40, 193, 206, 142, 70, 35, 
  173, 29, 85, 4, 30, 207, 112, 101, 44, 84, 21, 21, 121, 147, 33, 213, 213, 240, 251, 185, 15, 202, 15, 209, 11, 72, 126, 9, 21, 86, 19, 78, 
  117, 234, 122, 242, 68, 140, 172, 82, 9, 0, 0, 0, 169, 239, 0, 0, 61, 63, 105, 145, 148, 197, 112, 231, 139, 51, 116, 53, 215, 245, 124, 114, 
  90, 247, 21, 11, 165, 23, 245, 238, 187, 218, 221, 225, 23, 93, 196, 25, 241, 143, 49, 8, 190, 158, 233, 118, 246, 175, 202, 211, 25, 210, 
  247, 204, 244, 53, 53, 28, 33, 152, 149, 165, 205, 0, 84, 191, 189, 176, 255, 208, 147, 85, 218, 29, 78, 129, 131, 223, 17, 90, 211, 77, 139, 
  113, 40, 232, 204, 225, 46, 0, 128, 137, 17, 77, 139, 113, 40, 232, 43, 226, 46, 0, 190, 57, 232, 145, 226, 46, 0, 54, 32, 36, 0, 31, 232, 
  240, 226, 46, 0, 72, 53, 232, 80, 227, 46, 0, 37, 148, 5, 170, 64, 156, 26, 30, 8, 22, 123, 202, 211, 138, 225, 152, 177, 90, 114, 31, 172, 
  248, 45, 119, 78, 85, 135, 75, 100, 157, 86, 47, 2, 33, 239, 52, 199, 149, 139, 186, 98, 123, 240, 134, 85, 223, 77, 21, 249, 69, 101, 47, 
  195, 224, 239, 191, 197, 4, 61, 225, 120, 222, 244, 65, 184, 99, 253, 148, 16, 134, 82, 152, 56, 174, 58, 1, 220, 103, 95, 221, 159, 87, 31, 
  39, 96, 117, 235, 156, 188, 117, 237, 202, 212, 134, 238, 106, 80, 64, 118, 239, 164, 216, 53, 95, 145, 151, 161, 98, 239, 138, 225, 153, 
  171, 122, 234, 48, 12, 30, 232, 183, 58, 144, 223, 45, 0, 254, 146, 94, 209, 162, 9, 0, 4, 7, 0, 3, 0, 1, 190, 0, 0, 128, 173, 240, 0, 0, 
  184, 118, 30, 111, 210, 23, 176, 153, 240, 35, 149, 12, 114, 77, 70, 173, 183, 71, 61, 91, 51, 133, 173, 209, 194, 67, 112, 205, 60, 201, 64, 
  114, 74, 238, 43, 234, 120, 219, 65, 81, 139, 17, 144, 206, 20, 174, 82, 3, 69, 235, 100, 168, 4, 234, 250, 114, 62, 175, 146, 58, 126, 108, 
  38, 91, 190, 1, 166, 92, 125, 73, 139, 65, 40, 15, 174, 80, 52, 232, 207, 226, 46, 0, 164, 29, 232, 51, 227, 46, 0, 145, 114, 232, 152, 227, 
  46, 0, 165, 207, 17, 124, 83, 120, 63, 180, 171, 178, 9, 47, 237, 15, 199, 183, 79, 63, 121, 28, 239, 51, 92, 120, 13, 129, 187, 183, 119, 
  11, 8, 87, 68, 220, 43, 109, 197, 82, 26, 233, 185, 130, 170, 26, 192, 216, 165, 117, 19, 254, 28, 146, 113, 255, 254, 119, 93, 173, 234, 25, 
  134, 64, 66, 32, 135, 63, 129, 235, 208, 164, 206, 212, 228, 59, 209, 181, 198, 75, 197, 244, 67, 120, 206, 25, 255, 232, 141, 240, 125, 165, 
  242, 46, 187, 66, 82, 165, 212, 194, 186, 254, 91, 181, 130, 253, 149, 164, 37, 7, 229, 175, 80, 225, 135, 117, 56, 186, 129, 52, 49, 108, 
  215, 49, 125, 255, 255, 91, 97, 110, 148, 43, 126, 174, 79, 206, 95, 237, 50, 134, 79, 24, 6, 78, 109, 159, 8, 189, 2, 124, 9, 0, 0, 0, 162, 
  241, 0, 0, 27, 48, 146, 56, 209, 151, 4, 48, 67, 119, 4, 146, 55, 141, 43, 37, 169, 246, 240, 18, 110, 69, 110, 152, 23, 211, 104, 2, 24, 86, 
  138, 214, 42, 181, 241, 80, 237, 27, 238, 14, 210, 75, 7, 13, 56, 51, 63, 212, 213, 195, 152, 239, 88, 255, 213, 159, 76, 83, 132, 208, 64, 
  39, 73, 139, 65, 40, 232, 33, 227, 46, 0, 145, 156, 139, 72, 52, 232, 125, 227, 46, 0, 228, 66, 138, 17, 65, 136, 212, 232, 216, 227, 46, 0, 
  75, 37, 180, 36, 45, 247, 22, 180, 152, 160, 162, 192, 168, 25, 121, 178, 169, 210, 93, 23, 135, 84, 196, 93, 133, 37, 43, 218, 50, 235, 173, 
  17, 154, 213, 212, 49, 185, 55, 175, 223, 53, 116, 37, 53, 76, 33, 136, 11, 10, 103, 110, 117, 192, 169, 188, 140, 179, 103, 3, 114, 17, 99, 
  16, 144, 41, 2, 190, 34, 218, 244, 15, 246, 244, 68, 123, 112, 223, 153, 136, 210, 97, 94, 155, 186, 132, 161, 14, 237, 143, 221, 130, 82, 
  83, 238, 119, 66, 97, 115, 26, 255, 122, 120, 93, 129, 71, 82, 77, 121, 74, 201, 161, 144, 21, 125, 142, 239, 186, 130, 227, 5, 130, 78, 81, 
  132, 226, 213, 10, 173, 170, 242, 143, 206, 128, 9, 194, 9, 141, 235, 67, 86, 118, 249, 249, 9, 0, 0, 0, 160, 242, 0, 0, 74, 149, 98, 94, 
  245, 129, 24, 16, 164, 96, 243, 91, 109, 69, 197, 153, 212, 240, 102, 21, 134, 170, 4, 17, 74, 113, 187, 14, 52, 85, 101, 71, 27, 34, 180, 
  127, 78, 63, 126, 252, 131, 214, 87, 212, 16, 53, 101, 103, 94, 117, 112, 45, 154, 89, 57, 178, 173, 120, 13, 222, 111, 159, 153, 122, 23, 
  113, 0, 240, 247, 80, 43, 82, 77, 139, 89, 40, 232, 87, 227, 46, 0, 5, 116, 65, 86, 73, 137, 229, 232, 182, 227, 46, 0, 50, 24, 232, 28, 228, 
  46, 0, 129, 97, 158, 253, 138, 23, 65, 6, 223, 9, 217, 49, 190, 137, 63, 137, 88, 23, 197, 167, 49, 51, 188, 37, 201, 111, 58, 86, 124, 200, 
  26, 52, 167, 54, 67, 154, 12, 130, 46, 180, 120, 88, 162, 179, 163, 157, 194, 197, 87, 2, 74, 68, 212, 218, 22, 45, 116, 41, 228, 213, 139, 
  253, 90, 215, 145, 1, 75, 81, 131, 79, 54, 80, 134, 134, 244, 79, 206, 28, 66, 73, 190, 246, 246, 174, 80, 54, 142, 24, 184, 85, 118, 218, 
  68, 113, 28, 54, 135, 232, 60, 137, 182, 37, 97, 194, 82, 186, 169, 24, 7, 175, 200, 253, 213, 26, 79, 77, 109, 240, 47, 204, 222, 27, 120, 
  207, 112, 205, 103, 57, 208, 19, 160, 169, 110, 173, 184, 242, 36, 29, 246, 204, 24, 254, 91, 201, 227, 151, 223, 138, 243, 176, 254, 50, 45, 
  164, 115, 27, 9, 0, 5, 13, 0, 3, 0, 17, 1, 0, 0, 0, 0, 128, 254, 27, 171, 243, 0, 0, 143, 66, 200, 68, 215, 128, 10, 200, 176, 3, 149, 50, 
  149, 46, 203, 169, 29, 5, 50, 239, 24, 239, 38, 65, 219, 185, 203, 127, 216, 223, 70, 141, 114, 7, 45, 249, 15, 207, 59, 222, 110, 200, 73, 
  8, 59, 194, 121, 88, 224, 75, 181, 106, 159, 114, 88, 118, 221, 209, 42, 116, 193, 202, 146, 77, 139, 65, 40, 232, 139, 227, 46, 0, 142, 57, 
  232, 240, 227, 46, 0, 60, 197, 77, 15, 182, 246, 232, 80, 228, 46, 0, 254, 16, 7, 140, 237, 105, 200, 35, 223, 179, 205, 174, 177, 37, 253, 
  200, 161, 216, 161, 232, 95, 134, 25, 61, 104, 145, 205, 221, 143, 71, 103, 31, 220, 100, 64, 69, 154, 216, 23, 95, 172, 203, 9, 108, 32, 
  223, 189, 193, 7, 181, 224, 175, 131, 178, 209, 96, 33, 3, 157, 2, 105, 222, 45, 39, 180, 11, 190, 108, 62, 164, 146, 89, 244, 68, 229, 137, 
  176, 118, 35, 11, 186, 233, 88, 7, 49, 127, 232, 165, 178, 46, 128, 42, 120, 24, 76, 101, 45, 14, 107, 73, 0, 83, 160, 219, 248, 163, 74, 79, 
  136, 116, 150, 109, 99, 124, 243, 58, 145, 115, 198, 213, 195, 26, 95, 159, 228, 124, 44, 158, 240, 116, 45, 36, 9, 111, 168, 171, 200, 115, 
  30, 4, 209, 97, 9, 0, 0, 0, 163, 244, 0, 0, 184, 251, 208, 35, 167, 212, 147, 54, 157, 165, 69, 238, 68, 129, 128, 20, 146, 147, 145, 75, 
  241, 178, 195, 66, 157, 54, 225, 46, 77, 10, 246, 120, 21, 3, 87, 178, 139, 112, 227, 208, 41, 243, 138, 149, 242, 143, 12, 75, 88, 1, 3, 
  183, 94, 84, 36, 76, 250, 176, 194, 159, 189, 115, 147, 27, 181, 130, 183, 246, 147, 226, 246, 77, 139, 105, 40, 232, 210, 227, 46, 0, 170, 
  58, 50, 77, 139, 81, 40, 232, 53, 228, 46, 0, 143, 28, 232, 155, 228, 46, 0, 23, 84, 255, 11, 49, 232, 255, 228, 46, 0, 177, 119, 232, 100, 
  229, 46, 0, 9, 130, 74, 10, 118, 91, 157, 181, 197, 187, 211, 76, 146, 222, 11, 3, 143, 191, 34, 210, 39, 45, 121, 38, 97, 33, 249, 214, 6, 
  79, 84, 88, 6, 251, 141, 53, 24, 14, 186, 186, 161, 105, 9, 240, 215, 121, 1, 207, 38, 12, 10, 175, 211, 99, 48, 255, 223, 136, 36, 57, 46, 
  226, 131, 21, 232, 6, 91, 254, 32, 208, 236, 244, 66, 179, 171, 141, 115, 77, 141, 24, 133, 62, 129, 30, 8, 59, 62, 16, 247, 94, 64, 9, 81, 
  192, 13, 4, 119, 74, 189, 77, 213, 200, 185, 53, 196, 63, 195, 10, 175, 129, 55, 70, 117, 254, 144, 7, 15, 221, 45, 191, 115, 76, 86, 45, 
  184, 20, 122, 140, 122, 112, 186, 10, 128, 31, 172, 123, 156, 184, 88, 79, 9, 0, 5, 13, 0, 3, 0, 17, 64, 3, 0, 0, 0, 128, 190, 244, 182, 245, 
  0, 0, 82, 48, 114, 133, 118, 26, 249, 108, 141, 171, 4, 80, 20, 187, 31, 91, 29, 105, 252, 74, 252, 3, 196, 115, 68, 39, 171, 6, 242, 40, 
  199, 147, 231, 179, 34, 204, 156, 179, 14, 141, 17, 113, 184, 25, 6, 0, 0, 167, 110, 216, 136, 29, 33, 193, 11, 27, 209, 243, 241, 59, 63, 
  123, 32, 151, 174, 224, 20, 140, 152, 7, 77, 139, 113, 40, 65, 15, 174, 86, 52, 232, 214, 228, 46, 0, 158, 8, 232, 58, 229, 46, 0, 63, 3, 
  232, 161, 229, 46, 0, 190, 161, 84, 89, 92, 201, 18, 187, 166, 229, 21, 235, 172, 80, 157, 54, 88, 222, 126, 55, 174, 17, 126, 166, 83, 144, 
  255, 113, 76, 212, 222, 14, 9, 37, 154, 15, 162, 197, 185, 247, 96, 107, 103, 76, 127, 242, 97, 237, 50, 83, 17, 166, 232, 209, 250, 2, 206, 
  115, 87, 96, 149, 183, 244, 79, 117, 133, 140, 1, 114, 98, 188, 92, 222, 230, 24, 211, 31, 112, 211, 215, 178, 24, 244, 102, 112, 229, 184, 
  219, 16, 65, 49, 10, 238, 169, 52, 140, 10, 169, 114, 88, 84, 8, 229, 147, 39, 64, 110, 170, 19, 48, 188, 157, 223, 21, 111, 158, 206, 183, 
  125, 218, 34, 224, 213, 151, 223, 18, 67, 127, 209, 121, 148, 59, 208, 31, 250, 68, 67, 95, 178, 246, 227, 156, 227, 231, 9, 0, 0, 0, 179, 
  246, 0, 0, 20, 167, 11, 58, 139, 46, 240, 91, 245, 201, 209, 222, 57, 211, 111, 15, 196, 23, 59, 45, 43, 226, 24, 27, 18, 92, 97, 88, 76, 23, 
  46, 49, 68, 233, 211, 53, 155, 247, 170, 234, 18, 19, 19, 190, 171, 72, 184, 64, 11, 178, 22, 144, 35, 147, 57, 20, 15, 164, 198, 109, 62, 
  169, 63, 170, 212, 72, 131, 187, 76, 27, 148, 40, 98, 73, 139, 81, 40, 232, 30, 229, 46, 0, 86, 238, 68, 139, 82, 52, 232, 129, 229, 46, 0, 
  39, 121, 65, 138, 50, 232, 225, 229, 46, 0, 51, 104, 73, 193, 227, 8, 73, 247, 211, 76, 33, 223, 76, 15, 182, 222, 73, 193, 227, 8, 76, 9, 
  223, 232, 49, 230, 46, 0, 157, 3, 48, 193, 52, 27, 151, 192, 220, 114, 224, 52, 206, 241, 163, 104, 249, 91, 232, 83, 71, 128, 141, 110, 34, 
  179, 232, 194, 55, 125, 172, 69, 121, 147, 17, 102, 105, 6, 47, 231, 149, 186, 171, 235, 95, 25, 150, 80, 0, 8, 146, 62, 205, 26, 55, 0, 184, 
  4, 181, 19, 25, 82, 186, 125, 175, 88, 150, 96, 225, 106, 157, 207, 244, 62, 204, 224, 117, 244, 176, 3, 229, 94, 132, 146, 89, 226, 154, 
  169, 78, 152, 252, 55, 196, 13, 82, 85, 69, 56, 6, 215, 36, 176, 167, 33, 3, 28, 139, 61, 151, 234, 185, 42, 176, 68, 5, 118, 115, 63, 125, 
  15, 234, 86, 4, 86, 192, 24, 61, 117, 69, 29, 171, 242, 184, 62, 22, 133, 198, 9, 0, 0, 0, 201, 247, 0, 0, 120, 108, 103, 161, 95, 18, 164, 
  153, 169, 218, 151, 38, 23, 150, 147, 217, 67, 132, 182, 238, 203, 218, 39, 126, 177, 162, 157, 246, 2, 200, 33, 199, 182, 114, 20, 95, 216, 
  143, 115, 89, 231, 179, 90, 240, 123, 34, 199, 186, 43, 43, 161, 147, 175, 183, 249, 214, 66, 33, 143, 212, 74, 72, 152, 126, 59, 227, 190, 
  101, 185, 21, 105, 229, 253, 66, 61, 73, 139, 105, 40, 232, 175, 229, 46, 0, 135, 134, 80, 73, 137, 231, 232, 9, 230, 46, 0, 171, 212, 232, 
  105, 230, 46, 0, 121, 32, 228, 33, 191, 17, 13, 243, 159, 176, 180, 176, 143, 169, 164, 136, 81, 207, 59, 240, 207, 104, 110, 155, 74, 203, 
  12, 166, 179, 46, 71, 19, 89, 185, 112, 120, 197, 223, 2, 248, 226, 237, 226, 115, 98, 227, 229, 250, 92, 132, 147, 134, 58, 169, 43, 233, 
  210, 218, 231, 4, 211, 31, 128, 59, 244, 79, 245, 38, 6, 60, 137, 137, 194, 151, 10, 135, 129, 119, 89, 18, 182, 143, 39, 166, 67, 77, 253, 
  55, 155, 106, 127, 104, 35, 191, 241, 253, 223, 90, 250, 147, 74, 209, 168, 142, 133, 214, 181, 84, 180, 12, 9, 185, 166, 25, 127, 185, 180, 
  253, 236, 109, 235, 162, 94, 56, 109, 179, 161, 66, 20, 178, 8, 39, 89, 69, 105, 240, 116, 209, 106, 66, 197, 74, 251, 213, 115, 74, 9, 0, 0, 
  0, 194, 248, 0, 0, 240, 75, 69, 166, 74, 250, 65, 212, 149, 215, 177, 177, 185, 122, 219, 57, 79, 102, 73, 157, 90, 233, 31, 67, 49, 67, 171, 
  14, 192, 10, 62, 223, 240, 204, 58, 92, 100, 247, 109, 240, 102, 246, 157, 18, 33, 157, 100, 203, 16, 199, 63, 114, 182, 61, 225, 187, 144, 
  218, 205, 240, 72, 237, 35, 125, 43, 223, 186, 178, 77, 139, 65, 40, 232, 238, 229, 46, 0, 103, 90, 232, 81, 230, 46, 0, 162, 95, 83, 104, 
  115, 105, 11, 30, 104, 170, 87, 11, 71, 104, 222, 124, 119, 5, 232, 166, 230, 46, 0, 22, 112, 197, 75, 24, 190, 22, 226, 244, 144, 183, 255, 
  222, 83, 44, 166, 25, 79, 111, 118, 26, 55, 56, 220, 234, 254, 122, 136, 204, 237, 49, 29, 32, 243, 91, 45, 135, 60, 68, 100, 72, 4, 7, 3, 
  242, 174, 82, 144, 67, 16, 105, 204, 73, 18, 110, 230, 199, 119, 223, 238, 218, 250, 96, 140, 220, 157, 187, 242, 137, 244, 74, 15, 96, 107, 
  195, 6, 76, 119, 108, 222, 132, 205, 177, 123, 176, 133, 26, 205, 77, 53, 179, 71, 82, 10, 199, 147, 20, 23, 236, 132, 103, 236, 63, 76, 6, 
  107, 241, 239, 53, 215, 3, 247, 164, 46, 77, 106, 151, 185, 197, 249, 68, 225, 254, 122, 124, 68, 239, 152, 142, 8, 246, 201, 105, 111, 29, 
  129, 0, 172, 155, 166, 243, 246, 158, 67, 107, 9, 0, 5, 0, 0, 10, 0, 17, 2, 0, 0, 0, 0, 160, 213, 246, 212, 249, 0, 0, 116, 34, 201, 111, 
  160, 209, 95, 5, 19, 25, 226, 171, 214, 239, 68, 24, 23, 215, 200, 18, 206, 251, 197, 42, 161, 122, 167, 167, 4, 2, 54, 192, 164, 161, 27, 
  14, 6, 216, 159, 64, 107, 242, 183, 17, 248, 147, 62, 119, 19, 148, 129, 29, 16, 14, 0, 20, 13, 181, 115, 198, 26, 104, 12, 43, 158, 6, 252, 
  63, 246, 130, 73, 139, 121, 40, 232, 29, 230, 46, 0, 32, 83, 232, 125, 230, 46, 0, 53, 115, 72, 15, 182, 219, 232, 224, 230, 46, 0, 179, 94, 
  58, 125, 226, 21, 132, 145, 8, 188, 138, 205, 174, 255, 89, 216, 105, 120, 52, 181, 196, 208, 46, 0, 123, 40, 248, 116, 234, 183, 247, 177, 
  196, 180, 153, 60, 8, 118, 234, 200, 49, 218, 98, 180, 174, 229, 1, 212, 145, 170, 159, 116, 139, 110, 125, 154, 24, 11, 31, 140, 247, 146, 
  94, 146, 244, 77, 185, 253, 106, 99, 236, 104, 92, 52, 196, 62, 3, 8, 49, 125, 245, 107, 157, 185, 2, 60, 124, 99, 106, 15, 36, 75, 78, 207, 
  223, 100, 101, 168, 63, 199, 240, 35, 178, 251, 240, 147, 86, 116, 150, 177, 15, 89, 251, 131, 214, 139, 17, 130, 84, 226, 218, 251, 175, 
  186, 215, 182, 164, 174, 196, 214, 214, 163, 130, 0, 101, 9, 85, 191, 195, 93, 79, 39, 195, 9, 0, 0, 0, 207, 250, 0, 0, 134, 36, 152, 8, 64, 
  45, 24, 242, 128, 177, 1, 22, 180, 118, 208, 145, 214, 156, 246, 151, 148, 45, 35, 175, 175, 245, 196, 32, 161, 148, 203, 166, 130, 209, 174, 
  106, 44, 49, 178, 49, 158, 201, 105, 212, 158, 80, 121, 240, 163, 120, 160, 222, 241, 126, 245, 230, 6, 0, 113, 175, 53, 16, 173, 250, 145, 
  134, 237, 144, 12, 154, 94, 121, 224, 73, 139, 81, 40, 232, 98, 230, 46, 0, 111, 104, 232, 194, 230, 46, 0, 153, 74, 62, 60, 228, 83, 104, 
  135, 31, 44, 78, 104, 159, 14, 206, 80, 104, 153, 5, 103, 35, 104, 123, 113, 142, 7, 232, 19, 231, 46, 0, 10, 161, 246, 157, 73, 139, 81, 40, 
  232, 116, 231, 46, 0, 155, 159, 232, 215, 231, 46, 0, 156, 111, 46, 120, 119, 147, 229, 48, 247, 94, 230, 73, 158, 217, 102, 49, 236, 17, 
  147, 110, 41, 197, 122, 235, 94, 99, 40, 143, 165, 51, 15, 20, 162, 209, 172, 23, 82, 224, 103, 107, 3, 253, 187, 179, 164, 242, 150, 48, 63, 
  44, 3, 215, 196, 112, 6, 167, 8, 201, 199, 57, 13, 197, 243, 153, 132, 224, 244, 64, 144, 65, 240, 210, 205, 164, 183, 230, 145, 152, 96, 
  164, 114, 234, 204, 115, 8, 97, 253, 99, 244, 171, 51, 192, 32, 152, 84, 231, 73, 134, 145, 88, 187, 29, 71, 13, 92, 60, 35, 10, 236, 50, 
  138, 54, 139, 50, 56, 105, 124, 1, 39, 198, 40, 242, 178, 75, 102, 20, 250, 166, 249, 170, 137, 74, 9, 0, 5, 0, 0, 26, 0, 17, 120, 3, 0, 0, 
  0, 160, 171, 71, 248, 251, 0, 0, 62, 42, 221, 141, 148, 235, 141, 226, 168, 184, 75, 121, 174, 132, 141, 2, 102, 161, 173, 127, 157, 52, 142, 
  83, 246, 229, 130, 156, 234, 219, 107, 195, 14, 231, 33, 82, 148, 255, 20, 5, 21, 239, 51, 35, 142, 75, 12, 14, 168, 168, 52, 25, 60, 11, 
  233, 155, 22, 162, 246, 66, 249, 178, 215, 169, 228, 209, 30, 44, 148, 85, 21, 251, 74, 12, 165, 109, 206, 46, 73, 139, 105, 40, 15, 174, 85, 
  52, 232, 80, 231, 46, 0, 198, 42, 232, 181, 231, 46, 0, 99, 132, 232, 26, 232, 46, 0, 151, 180, 143, 88, 30, 222, 25, 226, 73, 66, 122, 88, 
  90, 237, 26, 210, 31, 72, 80, 155, 196, 155, 213, 216, 235, 207, 121, 106, 254, 120, 20, 21, 196, 19, 192, 225, 51, 139, 69, 192, 134, 3, 
  213, 114, 143, 207, 250, 166, 77, 195, 204, 98, 193, 177, 103, 164, 254, 45, 156, 74, 128, 147, 231, 47, 190, 76, 161, 151, 2, 76, 244, 75, 
  121, 223, 27, 10, 134, 166, 57, 153, 92, 220, 173, 57, 204, 222, 243, 195, 91, 235, 223, 12, 152, 40, 142, 13, 173, 231, 156, 65, 51, 40, 
  151, 79, 75, 96, 180, 233, 234, 122, 193, 244, 116, 28, 91, 233, 141, 43, 97, 123, 44, 145, 169, 122, 240, 62, 241, 247, 184, 108, 24, 169, 
  110, 40, 142, 143, 35, 14, 9, 215, 97, 84, 121, 255, 188, 10, 63, 9, 0, 0, 0, 244, 252, 0, 0, 168, 97, 90, 48, 221, 248, 52, 7, 100, 125, 
  149, 90, 83, 66, 213, 42, 112, 128, 156, 147, 59, 73, 1, 93, 46, 191, 243, 207, 67, 132, 216, 195, 183, 113, 117, 0, 13, 139, 14, 195, 87, 
  50, 206, 159, 177, 156, 105, 135, 14, 130, 255, 42, 55, 25, 68, 127, 16, 68, 222, 160, 29, 8, 14, 219, 70, 64, 147, 6, 215, 146, 77, 139, 81, 
  40, 232, 152, 231, 46, 0, 36, 227, 69, 139, 122, 52, 232, 248, 231, 46, 0, 39, 142, 69, 138, 15, 232, 85, 232, 46, 0, 212, 246, 72, 193, 229, 
  16, 72, 247, 213, 72, 33, 239, 73, 15, 182, 233, 72, 193, 229, 16, 72, 9, 239, 232, 159, 232, 46, 0, 20, 203, 161, 28, 230, 74, 132, 146, 99, 
  112, 120, 201, 203, 80, 209, 14, 72, 57, 55, 193, 199, 56, 14, 253, 5, 221, 54, 124, 237, 66, 245, 180, 33, 74, 49, 70, 215, 39, 227, 153, 
  230, 31, 200, 194, 32, 143, 90, 168, 227, 48, 254, 101, 235, 153, 127, 239, 106, 5, 187, 247, 91, 87, 156, 244, 73, 91, 74, 22, 25, 79, 159, 
  198, 55, 162, 220, 178, 209, 251, 154, 90, 118, 125, 3, 146, 181, 74, 65, 42, 50, 69, 55, 205, 249, 29, 111, 42, 17, 135, 84, 82, 85, 202, 
  162, 97, 127, 129, 26, 97, 134, 156, 122, 107, 42, 169, 172, 15, 204, 82, 62, 247, 132, 38, 18, 198, 110, 156, 87, 70, 68, 84, 183, 195, 50, 
  161, 210, 178, 229, 69, 9, 0, 0, 0, 2, 254, 0, 0, 37, 38, 59, 99, 166, 218, 185, 92, 157, 136, 47, 180, 170, 98, 220, 58, 175, 212, 76, 220, 
  49, 89, 219, 25, 1, 146, 117, 185, 27, 153, 159, 187, 206, 147, 187, 143, 29, 132, 135, 133, 102, 104, 232, 134, 65, 127, 230, 2, 171, 232, 
  247, 41, 100, 113, 128, 94, 149, 174, 153, 232, 182, 72, 17, 235, 175, 152, 77, 139, 97, 40, 232, 38, 232, 46, 0, 50, 33, 17, 87, 73, 137, 
  230, 232, 130, 232, 46, 0, 45, 189, 212, 232, 227, 232, 46, 0, 151, 61, 116, 197, 160, 152, 73, 217, 238, 83, 106, 193, 149, 131, 168, 220, 
  7, 35, 35, 153, 137, 183, 96, 57, 227, 48, 155, 215, 92, 16, 94, 166, 229, 206, 82, 123, 149, 124, 86, 139, 85, 167, 206, 117, 221, 127, 61, 
  131, 223, 55, 23, 44, 129, 175, 208, 222, 17, 81, 57, 251, 244, 57, 12, 34, 224, 152, 197, 175, 76, 90, 180, 133, 36, 244, 78, 11, 192, 230, 
  207, 116, 23, 105, 244, 68, 48, 197, 39, 15, 218, 224, 203, 132, 157, 113, 203, 171, 240, 98, 118, 107, 172, 122, 142, 79, 193, 56, 155, 138, 
  40, 2, 133, 56, 25, 127, 98, 230, 125, 65, 141, 85, 166, 167, 248, 123, 62, 1, 195, 203, 125, 246, 13, 182, 159, 35, 10, 114, 150, 5, 85, 
  250, 252, 25, 136, 86, 75, 65, 11, 28, 80, 106, 41, 55, 221, 9, 0, 0, 0, 4, 255, 0, 0, 117, 9, 53, 39, 99, 36, 116, 0, 86, 23, 121, 148, 237, 
  145, 137, 36, 61, 231, 248, 197, 208, 7, 73, 252, 237, 175, 151, 138, 26, 220, 52, 137, 224, 132, 143, 184, 206, 135, 91, 20, 193, 228, 237, 
  168, 98, 40, 230, 165, 239, 45, 19, 181, 63, 0, 145, 141, 0, 35, 53, 193, 68, 245, 42, 221, 60, 110, 220, 177, 77, 139, 73, 40, 232, 94, 232, 
  46, 0, 236, 196, 232, 194, 232, 46, 0, 229, 149, 87, 104, 49, 124, 27, 37, 104, 9, 123, 239, 15, 104, 26, 51, 49, 114, 104, 13, 98, 158, 104, 
  232, 13, 233, 46, 0, 15, 21, 236, 29, 25, 102, 237, 129, 254, 201, 213, 214, 21, 132, 225, 58, 145, 81, 247, 201, 180, 187, 126, 28, 64, 203, 
  115, 15, 47, 228, 185, 200, 163, 236, 177, 245, 32, 172, 11, 84, 249, 122, 220, 121, 8, 21, 240, 204, 162, 208, 97, 209, 202, 243, 104, 172, 
  165, 94, 116, 228, 47, 111, 121, 103, 43, 38, 139, 206, 96, 135, 244, 63, 2, 64, 225, 96, 111, 140, 139, 250, 28, 87, 244, 158, 206, 163, 40, 
  251, 13, 42, 7, 64, 213, 69, 153, 39, 144, 12, 161, 50, 65, 191, 117, 52, 2, 101, 12, 20, 176, 178, 89, 206, 229, 46, 215, 186, 38, 148, 102, 
  17, 94, 120, 85, 173, 139, 45, 192, 16, 184, 230, 28, 168, 43, 27, 16, 82, 9, 0, 5, 0, 0, 26, 0, 17, 3, 0, 0, 0, 0, 96, 3, 79, 10, 0, 1, 0, 
  157, 51, 173, 60, 142, 201, 247, 130, 144, 134, 178, 185, 241, 150, 43, 140, 252, 35, 185, 134, 101, 37, 66, 131, 231, 119, 0, 100, 43, 48, 
  133, 7, 236, 48, 253, 119, 89, 249, 180, 95, 186, 193, 216, 197, 87, 197, 127, 244, 149, 223, 235, 186, 99}; // its end is not proven
int dword_140897af4 = 1;
unsigned __int64 qword_140897af8 = 0xffffffffffffffffULL;
int dword_140897b00 = 1;
int dword_140897b04 = 2;
__int64 qword_140897b08 = 524288LL;
__int64 qword_140897b10 = 0x2000000LL;
__int64 qword_140897b40 = 0x2b992ddfa232LL;
__int64 qword_140897b80 = -47936899621427LL;
int dword_140897b90 = -1;
__declspec(align(16)) struct data_140897ba0 data_140897ba0 = {
  {0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 1, 32},
  {0},
  {0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 2, 32, 0, 0, 1, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 2, 32, 0, 0, 2, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 2},
  {12},
  {8},
  {0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 255, 255, 255, 255, 
  255, 255, 255, 255, 0, 0, 0, 0, 0, 0, 0, 0, 128, 0, 10, 10, 10},
  0xffffffff,
  {0},
  {(void *)&byte_1400198a0},
  {(void *)0x1ULL, (void *)0x1ULL, (void *)0x100000000ULL, 0, 0, 0, 0, 0, (void *)&byte_140897e78, 0, 0, 0, (void *)&byte_140897e78, 0, 0, 0, 
  (void *)&byte_140897e78, 0, 0, 0, (void *)&byte_140897e78, 0, 0, 0, (void *)&byte_140897e78, 0, 0, 0, 0, 0, (void *)&qword_1408983c0, 0, 0, 
  (void *)&byte_140019b20, (void *)&byte_140019ca0, (void *)&off_140018fe0},
  (__int64)(void *)&off_140897d10,
  (__int64)(void *)&byte_140897e80,
  {67},
  {0},
  {0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 16, 16, 16, 16, 16, 16, 16, 16, 16, 16, 16, 16, 16, 16, 16, 16, 16, 16, 16, 16, 16, 
  16, 16, 16, 16, 16, 0, 0, 0, 0, 0, 0, 32, 32, 32, 32, 32, 32, 32, 32, 32, 32, 32, 32, 32, 32, 32, 32, 32, 32, 32, 32, 32, 32, 32, 32, 32, 32},
  {0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 97, 98, 99, 100, 101, 102, 103, 104, 105, 106, 107, 108, 109, 110, 111, 112, 113, 114, 
  115, 116, 117, 118, 119, 120, 121, 122, 0, 0, 0, 0, 0, 0, 65, 66, 67, 68, 69, 70, 71, 72, 73, 74, 75, 76, 77, 78, 79, 80, 81, 82, 83, 84, 85, 
  86, 87, 88, 89, 90},
  {0},
  {0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 16, 16, 16, 16, 16, 16, 16, 16, 16, 16, 16, 16, 16, 16, 16, 16, 16, 16, 16, 16, 16, 
  16, 16, 16, 16, 16, 0, 0, 0, 0, 0, 0, 32, 32, 32, 32, 32, 32, 32, 32, 32, 32, 32, 32, 32, 32, 32, 32, 32, 32, 32, 32, 32, 32, 32, 32, 32, 32},
  {0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 97, 98, 99, 100, 101, 102, 103, 104, 105, 106, 107, 108, 109, 110, 111, 112, 113, 114, 
  115, 116, 117, 118, 119, 120, 121, 122, 0, 0, 0, 0, 0, 0, 65, 66, 67, 68, 69, 70, 71, 72, 73, 74, 75, 76, 77, 78, 79, 80, 81, 82, 83, 84, 85, 
  86, 87, 88, 89, 90},
  {1, 2, 4, 8},
  {932},
  {-32160, -32135, 33, 0, 0, 0, -8282, 0, 0, 0, -23135, 0, 0, 0, -24703, -800, 0, 0, 32320, -896, 0, 0, 936, 0, -23615, -23590, 32, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, -383, 0, 0, 0, -448, 0, 0, 0, 949, 0, -23615, -23590, 32, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, -383, 0, 0, 0, -447, 0, 0, 0, 
  950, 0, -23857, -23836, 26, -23835, -23832, 91, 0, 0, 0, 0, 0, 0, 0, 0, -383, 0, 0, 0, 32320, -351, 0, 0, 1361, 0, -9647, -9634, 32, -9633, 
  -9622, 50, 0, 0, 0, 0, 0, 0, 0, 0, -11391, -8488, -1568, 0, 32305, -383},
  (__int64)(void *)&byte_140898458,
};
__int64 qword_1408983c8 = (__int64)(void *)&byte_1408a6944;
__int64 qword_1408983d0 = (__int64)(void *)&byte_1408a6944;
__int64 qword_1408983d8 = (__int64)(void *)&byte_1408a6944;
__int64 qword_1408983e0 = (__int64)(void *)&byte_1408a6944;
__int64 qword_1408983e8 = (__int64)(void *)&byte_1408a6944;
__int64 qword_1408983f0 = (__int64)(void *)&byte_1408a6944;
__int64 qword_1408983f8 = (__int64)(void *)&byte_1408a6944;
__int64 qword_140898400 = (__int64)(void *)&byte_1408a6944;
__int64 qword_140898408 = (__int64)(void *)&byte_1408a6944;
__int64 qword_140898418 = (__int64)(void *)&byte_14089845c;
__int64 qword_140898420 = (__int64)(void *)&byte_1408a6948;
__int64 qword_140898428 = (__int64)(void *)&byte_1408a6948;
__int64 qword_140898430 = (__int64)(void *)&byte_1408a6948;
__int64 qword_140898438 = (__int64)(void *)&byte_1408a6948;
__int64 qword_140898440 = (__int64)(void *)&byte_1408a6948;
__int64 qword_140898448 = (__int64)(void *)&byte_1408a6948;
__int64 qword_140898450 = (__int64)(void *)&byte_1408a6948;
struct data_140898458 data_140898458 = {
  {46},
  {46},
  -2,
  {0},
  {0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 2, 2, 2, 2, 2, 2, 2, 2, 2, 2, 2, 
  2, 2, 2, 2, 2, 3, 3, 3, 3, 3, 3, 3, 3},
  0xfffffffffffffffeULL,
};
__declspec(align(16)) struct data_140898970 data_140898970;
void *off_1408a32f8;
int dword_1408a3300;
int dword_1408a3304;
int dword_1408a3308;
__declspec(align(16)) struct data_1408a3310 data_1408a3310;
volatile int unk_1408a5f10;
unsigned __int64 qword_1408a5f18;
unsigned __int8 byte_1408a5f20;
int dword_1408a5f28;
__int64 qword_1408a5f30;
int dword_1408a5f38;
unsigned __int64 qword_1408a5f40;
int dword_1408a5f48;
unsigned __int64 qword_1408a5f50;
__declspec(align(16)) struct data_1408a5f60 data_1408a5f60;
__int64 qword_1408a6070;
__int64 qword_1408a6080;
__int64 qword_1408a6088;
__declspec(align(16)) struct data_1408a6090 data_1408a6090;
volatile int unk_1408a60b8;
volatile int unk_1408a60bc;
__declspec(align(16)) struct data_1408a60c0 data_1408a60c0;
volatile __int64 unk_1408a63d8;
__declspec(align(16)) struct data_1408a63f0 data_1408a63f0;
int dword_1408a68f0;
__int64 qword_1408a68f8;
__int64 qword_1408a6900;
struct data_1408a6908 data_1408a6908;
volatile int unk_1408a6940;
struct data_1408a6944 data_1408a6944;
__declspec(align(16)) struct data_1408a6a30 data_1408a6a30;
__int64 qword_1408a6ac8;
__int64 qword_1408a6b28;
int dword_1408a6f00;
struct data_1408a6f08 data_1408a6f08;
#pragma pack(pop)


// called before main: the constructors of the variables of the program
#pragma section(".CRT$XCU", read)
__declspec(allocate(".CRT$XCU")) void (__cdecl *const startup_1)(void) = (void (__cdecl *)(void))sub_140001060;
#ifdef _M_IX86
#pragma comment(linker, "/include:_startup_1")
#else
#pragma comment(linker, "/include:startup_1")
#endif
__declspec(allocate(".CRT$XCU")) void (__cdecl *const startup_2)(void) = (void (__cdecl *)(void))sub_140001090;
#ifdef _M_IX86
#pragma comment(linker, "/include:_startup_2")
#else
#pragma comment(linker, "/include:startup_2")
#endif
__declspec(allocate(".CRT$XCU")) void (__cdecl *const startup_3)(void) = (void (__cdecl *)(void))sub_140001000;
#ifdef _M_IX86
#pragma comment(linker, "/include:_startup_3")
#else
#pragma comment(linker, "/include:startup_3")
#endif
__declspec(allocate(".CRT$XCU")) void (__cdecl *const startup_4)(void) = (void (__cdecl *)(void))sub_140001030;
#ifdef _M_IX86
#pragma comment(linker, "/include:_startup_4")
#else
#pragma comment(linker, "/include:startup_4")
#endif
// function at 0x1000, read from the machine it runs on

void sub_140001000(void)
{
  __int64 v1;
  _BYTE var_18 [24];

  // in the run, nobody used what it leaves in rax or xmm0 when it comes back: it is not said here
  memset(var_18, 0, 1);
  v1 = sub_140001270();
  dword_1408a3304 = (int)v1;
  return;
}

// function at 0x1030, read from the machine it runs on

void sub_140001030(void)
{
  __int64 v1;
  _BYTE var_18 [24];

  // in the run, nobody used what it leaves in rax or xmm0 when it comes back: it is not said here
  memset(var_18, 0, 1);
  v1 = sub_140001430();
  dword_1408a3300 = (int)v1;
  return;
}

// function at 0x1060, read from the machine it runs on

void sub_140001060(void)
{
  __int64 v1;
  _BYTE var_18 [24];

  // in the run, nobody used what it leaves in rax or xmm0 when it comes back: it is not said here
  memset(var_18, 0, 1);
  v1 = sub_140001230();
  dword_1408a3308 = (int)v1;
  return;
}

// function at 0x1090, read from the machine it runs on

void sub_140001090(void)
{

  sub_140001660(&byte_1408a3310);
  return;
}

// function at 0x10b0, read from the machine it runs on

struct_29 * sub_1400010b0(struct_30 *a1)
{
  struct_29 *v1;
  int v2;
  unsigned int v3;
  int v4;

  v1 = sub_140001778(12);
  v2 = (int)(__int64)a1 - (int)qword_14089b8e0;
  v1->f_0 = v2;
  v1->f_4 = v2 + 1;
  v3 = (unsigned int)v2 + a1->f_1 + 2;
  v1->f_8 = v3;
  if ((v3 & 1) == 0) {
    v4 = 0;
  }
  else {
    v4 = 1;
  }
  v1->f_8 += v4;
  return v1;
}

// function at 0x11f0, read from the machine it runs on

void sub_1400011f0(_QWORD a1, _QWORD a2, _QWORD a3, _QWORD a4)
{

  sub_140001720("Wrong key\n", a2, a3, a4);
  exit(1);
  return;
}

// function at 0x1230, read from the machine it runs on

__int64 sub_140001230(void)
{
  struct_31 *v1;

  v1 = sub_1400016b0();
  v1->f_8 = -1;
  v1->f_10 = 0;
  return 0;
}

// function at 0x1270, read from the machine it runs on

__int64 sub_140001270(void)
{
  struct_32 *v1;
  unsigned int v2;
  unsigned __int8 *v3;
  unsigned int v4;
  unsigned int v5;
  unsigned int v6;
  unsigned int v7;
  unsigned __int8 *v8;
  unsigned int v9;
  unsigned __int8 *v10;
  unsigned __int8 *v11;

  v1 = off_1408a5d18;
  v2 = *(_DWORD *)((__int64)v1 + v1->f_3c + 136);
  v3 = (_BYTE *)&v1->f_0[(unsigned __int64)v2];
  v4 = *(_DWORD *)(v3 + 28);
  v5 = *(_DWORD *)(v3 + 32);
  v6 = *(_DWORD *)(v3 + 36);
  for (v7 = 0; v7 < *(_DWORD *)((__int64)v1 + (unsigned __int64)v2 + 20); v7++) {
    v8 = (_BYTE *)&v1->f_0[(unsigned __int64)v5];
    v9 = *(_DWORD *)(v8 + (unsigned __int64)v7 * 4);
    if (v1->f_0[(unsigned __int64)v9] == 'R' && (v1->f_3[(unsigned __int64)v9] == 'I' && (v1->f_a[(unsigned __int64)v9] == 'F' && (v1->f_12[(unsigned __int64)v9] == 'T' && v1->f_17[(unsigned __int64)v9] == 'C')))) {
      v10 = (_BYTE *)&v1->f_0[(unsigned __int64)v6];
      v11 = (_BYTE *)&v1->f_0[(unsigned __int64)v4];
      off_1408a32f8 = (void *)&v1->f_0[(unsigned __int64)*(_DWORD *)(v11 + (unsigned __int64)*(_WORD *)(v10 + (unsigned __int64)v7 * 2) * 4)];
      return 0;
    }
  }
  return 0;
}

// function at 0x1430, read from the machine it runs on

__int64 sub_140001430(void)
{
  __int64 v1;
  unsigned __int64 v2;
  __int64 v3;

  v1 = (*(__int64 *)&off_1408a32f8);
  if (v1 == 0) {
    return 0;
  }
  v2 = (*(_QWORD *)&qword_14089b8e0);
  v3 = (__int64)v2 | 3;
  (*(code *)v1)(v3, v2, 0x2e4d26, qword_1400245b0, 0LL, 0LL, v1,&byte_140898970, v3);
  return 0;
}

// function at 0x14f0, read from the machine it runs on

__int64 sub_1400014f0(_QWORD a1, int a2)
{
  __int64 v1;
  __int64 v2;

  if (a2 == 1) {
    v1 = VirtualAlloc(0, 8388608, 0x3000, 64);
    qword_14089b8e0 = v1;
    if (v1 == 0) {
      // never ran
      puts((char *)"Unable to allocate memory.");
      sub_1400050e0(1);
    }
    return (__int64)sub_1400157d0((void *)qword_14089b8e0,&byte_140097af0, 8388608);
  }
  if (a2 != 0) {
    return 0;
  }
  v2 = VirtualFree(qword_14089b8e0, 0, 32768);
  if ((int)v2 != 0) {
    return v2;
  }
  puts((char *)"Unable to free memory.");
  sub_1400050e0(1);
  return 0;
}

// function at 0x15b0, read from the machine it runs on

__int64 sub_1400015b0(int a1, struct_33 *a2)
{
  char *v1;
  __int64 v2;

  // it gives the function at 0x140001720 as many arguments as the text before them asks for, the way printf counts them
  SetUnhandledExceptionFilter(sub_140001180);
  if (a1 == 2) {
    v1 = (char *)a2->f_8;
    v2 = sub_140004d30(v1);
    if (v2 == 32) {
      sub_140004c60((char *)&byte_14089b8e8, v1);
      (*(code *)qword_14089b8e0)(&byte_14089b8e8, 0, 0, 0, v1);
      return 0;
    }
    puts((char *)"Invalid key length.");
    return 1;
  }
  sub_140001720("%s <key>\n", a2->f_0);
  return 1;
}

// function at 0x1660, read from the machine it runs on

void sub_140001660(struct_38 *a1)
{
  struct_34 *v1;

  // in the run, nobody used what it leaves in rax or xmm0 when it comes back: it is not said here
  memset(a1, 0, 10760);
  v1 = sub_1400016b0();
  a1->f_2a08 = *(__int64 *)((__int64)*(void **)v1->f_60->f_18->f_20 + 0x20);
  return;
}

// function at 0x16b0, read from the machine it runs on

__int64 sub_1400016b0(void)
{

  return __readgsqword(48);
}

// function at 0x16c0, read from the machine it runs on

__int64 sub_1400016c0(void)
{

  return (__int64)&byte_1408a5d20;
}

// function at 0x16d0, read from the machine it runs on

__int64 sub_1400016d0(void *a1, char *a2, void *a3, char *a4)
{
  __int64 *v1;

  v1 = sub_1400016c0();
  return (__int64)__stdio_common_vfprintf(*v1, a1, a2, a3, a4);
}

// function at 0x1720, read from the machine it runs on

void sub_140001720(_QWORD a1, ...)
{
  __int64 v1;
  char *arguments;

  // in the run, nobody used what it leaves in rax or xmm0 when it comes back: it is not said here
  va_start(arguments, a1);
  v1 = (__int64)sub_14000520c(1);
  sub_1400016d0(v1, a1, 0, arguments);
  return;
}

// function at 0x1778, read from the machine it runs on

__int64 sub_140001778(__int64 a1)
{
  __int64 v1;
  __int64 v2;

  do {
    v1 = (__int64)malloc(a1);
    if (v1 != 0) {
      return v1;
    }
    v2 = sub_1400075ec(a1);
  } while ((int)v2 != 0);
  if (a1 == -1) {
    // never ran
    sub_140001b8c();
  }
  sub_140001b6c();
}

// function at 0x17b4, read from the machine it runs on

__int64 sub_1400017b4(void)
{
  __int64 v1;
  __int64 v2;
  int *v3;
  __int64 v4;
  __int64 v5;
  __int64 v6;
  __int64 v7;
  __int64 v8;
  __int64 v9;
  __int64 v10;

  sub_1400077f8(1);
  v1 = sub_140001eb8();
  sub_140008080((int)v1);
  v2 = sub_140001eac();
  v3 = sub_140008244();
  *v3 = (int)v2;
  v4 = sub_140001c38(1);
  if ((unsigned __int8)v4 != 0) {
    sub_140002130();
    sub_140001de8(sub_14000216c);
    v5 = sub_140001eb0();
    v6 = sub_140007ab4((int)v5);
    if ((int)v6 == 0) {
      sub_140001ec0();
      v7 = sub_140001efc();
      if ((int)v7 != 0) {
        // never ran
        sub_140007864(sub_140001eac);
      }
      v8 = sub_140001eac();
      sub_1400081a4((int)v8);
      v9 = sub_140001ed0();
      if ((unsigned __int8)v9 != 0) {
        sub_140007fec();
      }
      sub_140001eac();
      v10 = sub_140002068();
      if ((int)v10 == 0) {
        return v10;
      }
    }
  }
  sub_140001f20(7);
}

// function at 0x186c, read from the machine it runs on

__int64 sub_14000186c(void)
{

  sub_140001ee0();
  return 0;
}

// function at 0x187c, read from the machine it runs on

void sub_14000187c(void)
{
  __int64 v1;

  sub_1400020c4();
  v1 = sub_140001eac();
  sub_140008218((int)v1);
  return;
}

// function at 0x1898, read from the machine it runs on
// a way not written: it depends on what nobody knows
// UNRECOVERED
// function at 0x1a14, read from the machine it runs on

__int64 sub_140001a14(void)
{

  sub_140001e00();
  return sub_140001898();
}

// function at 0x1bc0, read from the machine it runs on

__int64 sub_140001bc0(void)
{
  __int64 v1;
  __int64 v2;

  v1 = sub_1400024a8();
  if ((int)v1 != 0) {
    // never ran
    v2 = *(__int64 *)(__readgsqword(48) + 8);
    while (true) {
      v1 = _InterlockedCompareExchange64((__int64 *)&unk_1408a5d38, v2, 0);
      if (v1 == 0) {
        break;
      }
      if (v2 == v1) {
        return (unsigned __int64)v1 & 0xffffffffffffff00ULL | (unsigned __int64)1;
      }
    }
  }
  return (unsigned __int64)v1 & 0xffffffffffffff00ULL | (unsigned __int64)0;
}

// function at 0x1bfc, read from the machine it runs on

__int64 sub_140001bfc(int a1)
{
  __int64 v1;
  __int64 v2;

  if (a1 == 0) {
    // never ran
    byte_1408a5d40 = 1;
  }
  sub_1400021dc();
  v1 = sub_140002848();
  if ((unsigned __int8)v1 != 0) {
    v2 = sub_140008784();
    if ((unsigned __int8)v2 != 0) {
      return (unsigned __int64)v2 & 0xffffffffffffff00ULL | (unsigned __int64)1;
    }
    v1 = sub_140002870(0);
  }
  return (unsigned __int64)v1 & 0xffffffffffffff00ULL | (unsigned __int64)0;
}

// function at 0x1c38, read from the machine it runs on

__int64 sub_140001c38(int a1)
{
  __int64 v1;
  __int64 v2;
  __int64 v3;

  if (byte_1408a5d41 != 0) {
    return 1;
  }
  if (a1 != 0 && a1 != 1) {
    // never ran
    sub_140001f20(5);
  }
  v1 = sub_1400024a8();
  if ((int)v1 != 0 && a1 == 0) {
    if (qword_1408a5d48[0] == qword_1408a5d58) {
      v2 = qword_140897b40;
      qword_1408a5d48[0] = v2;
      qword_1408a5d50 = v2;
      qword_1408a5d58 = v2;
    }
    if (qword_1408a5d60 == qword_1408a5d70) {
      v3 = qword_140897b40;
      qword_1408a5d60 = v3;
      qword_1408a5d68 = v3;
      qword_1408a5d70 = v3;
    }
    byte_1408a5d41 = 1;
    return 1;
  }
  qword_1408a5d48[0] = -1;
  qword_1408a5d50 = -1;
  qword_1408a5d58 = -1;
  qword_1408a5d60 = -1;
  qword_1408a5d68 = -1;
  qword_1408a5d70 = -1;
  byte_1408a5d41 = 1;
  return -255;
}

// function at 0x1d5c, read from the machine it runs on

void sub_140001d5c(unsigned __int8 a1)
{
  __int64 v1;

  // in the run, nobody used what it leaves in rax or xmm0 when it comes back: it is not said here
  v1 = sub_1400024a8();
  if ((int)v1 == 0) {
    return;
  }
  if (a1 != 0) {
    return;
  }
  _InterlockedExchange64((__int64 *)&unk_1408a5d38, 0);
  return;
}

// function at 0x1dac, read from the machine it runs on

__int64 sub_140001dac(__int64 a1)
{
  __int64 v1;
  int v2;
  __int64 v3;

  if (qword_1408a5d48[0] == -1) {
    v1 = sub_140008594(a1);
    v2 = (int)v1;
  }
  else {
    v3 = sub_140008610(&qword_1408a5d48, a1);
    v2 = (int)v3;
  }
  return v2 == 0 ? a1 : 0;
}

// function at 0x1de8, read from the machine it runs on

void sub_140001de8(_QWORD a1)
{

  // in the run, nobody used what it leaves in rax or xmm0 when it comes back: it is not said here
  sub_140001dac(a1);
  return;
}

// function at 0x1e00, read from the machine it runs on

void sub_140001e00(void)
{
  unsigned __int64 v1;
  unsigned __int64 v2;
  __int64 v3;
  __int64 v4;
  unsigned __int64 v5;
  __int64 v6;
  _BYTE var_18 [24];
  _BYTE auStack_res8 [32];

  // in the run, nobody used what it leaves in rax or xmm0 when it comes back: it is not said here
  v1 = (*(_QWORD *)&qword_140897b40);
  if (v1 == 0x2b992ddfa232LL) {
    // never ran
    *(__int64 *)auStack_res8 = 0;
    GetSystemTimeAsFileTime(auStack_res8);
    v2 = *(_QWORD *)auStack_res8;
    v3 = GetCurrentThreadId();
    v4 = GetCurrentProcessId();
    QueryPerformanceCounter((void *)((__int64)auStack_res8 + 8));
    v5 = (unsigned __int64)*(_DWORD *)((__int64)auStack_res8 + 8) << 32 ^ *(_QWORD *)((__int64)auStack_res8 + 8) ^ (v2 ^ (unsigned int)v3 ^ (unsigned __int64)(unsigned int)v4);
    v6 = ((__int64)v5 ^ (__int64)var_18) & 0xffffffffffffULL;
    v1 = v6 == 0x2b992ddfa232LL ? 0x2b992ddfa233ULL : (unsigned __int64)v6;
    (*(_QWORD *)&qword_140897b40) = v1;
  }
  qword_140897b80 = ~v1;
  return;
}

// function at 0x1eac, read from the machine it runs on

__int64 sub_140001eac(void)
{

  return 0;
}

// function at 0x1eb0, read from the machine it runs on

__int64 sub_140001eb0(void)
{

  return 1;
}

// function at 0x1eb8, read from the machine it runs on

__int64 sub_140001eb8(void)
{

  return 16384;
}

// function at 0x1ec0, read from the machine it runs on

void sub_140001ec0(void)
{

  // in the run, nobody used what it leaves in rax or xmm0 when it comes back: it is not said here
  InitializeSListHead(&byte_1408a5d80);
  return;
}

// function at 0x1ed0, read from the machine it runs on

__int64 sub_140001ed0(void)
{

  return 1;
}

// function at 0x1ed4, read from the machine it runs on

void sub_140001ed4(void)
{

  return;
}

// function at 0x1ed8, read from the machine it runs on

__int64 sub_140001ed8(void)
{

  return (__int64)&byte_1408a5d90;
}

// function at 0x1ee0, read from the machine it runs on

void sub_140001ee0(void)
{
  __int64 *v1;
  __int64 *v2;

  // in the run, nobody used what it leaves in rax or xmm0 when it comes back: it is not said here
  v1 = sub_1400016c0();
  *v1 |= 36;
  v2 = sub_140001ed8();
  *v2 |= 2;
  return;
}

// function at 0x1efc, read from the machine it runs on

__int64 sub_140001efc(void)
{

  return dword_140897af4 == 0;
}

// function at 0x1f08, read from the machine it runs on

__int64 sub_140001f08(void)
{

  return (__int64)&byte_1408a6f10;
}

// function at 0x1f10, read from the machine it runs on

__int64 sub_140001f10(void)
{

  return (__int64)&byte_1408a6f08;
}

// function at 0x2068, read from the machine it runs on

__int64 sub_140002068(void)
{

  return sub_140001eac();
}

// function at 0x20c4, read from the machine it runs on

__int64 sub_1400020c4(void)
{

  return SetUnhandledExceptionFilter(sub_1400020d4);
}

// function at 0x2130, read from the machine it runs on

void sub_140002130(void)
{

  return;
}

// function at 0x216c, read from the machine it runs on

void sub_14000216c(void)
{

  return;
}

// function at 0x21dc, read from the machine it runs on

__int64 sub_1400021dc(void)
{
  int v1;
  unsigned int v2;
  unsigned int v3;
  unsigned int v4;
  unsigned __int8 v5;
  unsigned __int8 v6;
  unsigned int v7;
  unsigned int v8;
  unsigned int v9;
  unsigned __int8 v10;
  unsigned __int64 v11;
  unsigned __int64 v12;
  unsigned __int64 v13;
  unsigned int v14;
  unsigned __int64 v15;
  unsigned __int8 v16;
  unsigned __int8 v17;
  unsigned __int64 v18;
  int v19;
  unsigned __int64 v20;
  unsigned __int8 v21;

  v1 = (int)cpuid_eax(0, 0);
  v2 = cpuid_eax(1, 0);
  v3 = cpuid_ecx(1, 0);
  if ((cpuid_edx(0, 0) ^ 0x49656e69 | cpuid_ecx(0, 0) ^ 0x6c65746e | cpuid_ebx(0, 0) ^ 0x756e6547) == 0) {
    // never ran
    qword_140897b10 = -1;
    qword_140897b08 = 32768;
    if ((v2 & 0xfff3ff0) != 67264 && ((v2 & 0xfff3ff0) != 0x20660 && (v2 & 0xfff3ff0) != 0x20670)) {
      if ((v2 & 0xfff3ff0) < 0x30650 || (v2 & 0xfff3ff0) > 0x30670) {
        goto LABEL_140002292;
      }
      if ((unsigned __int8)((unsigned __int8)((unsigned __int64)0x100010001ULL >> (unsigned __int8)((v2 & 0xfff3ff0) - 0x30650 & 0x3f)) & 1) == 0) {
        goto LABEL_140002292;
      }
    }
    v4 = dword_1408a5da0 | 1;
    dword_1408a5da0 = v4;
    goto LABEL_140002299;
  }
LABEL_140002292:
  v4 = dword_1408a5da0;
LABEL_140002299:
  if (v1 < 7) {
    v5 = 0;
    v6 = 0;
    v7 = 0;
    v8 = 0;
  }
  else {
    v7 = cpuid_ebx(7, 0);
    v9 = cpuid_edx(7, 0);
    if ((v7 & 0x200) != 0) {
      dword_1408a5da0 = v4 | 2;
    }
    if ((int)cpuid_eax(7, 0) < 1) {
      v10 = 0;
    }
    else {
      v10 = (cpuid_edx(7, 1) & 0x80000) != 0;
    }
    v11 = (unsigned __int64)v10 << 19;
    v5 = (v9 & 0x800000) != 0;
    v6 = (v11 & 0x80000) != 0;
    if (v1 < 36) {
      v8 = 0;
    }
    else {
      v8 = cpuid_ebx(36, 0);
    }
  }
  v12 = qword_140897af8;
  dword_140897b00 = 1;
  dword_140897b04 = 2;
  qword_140897af8 = v12 & 0xfffffffffffffffeULL;
  if ((v3 & 0x100000) != 0) {
    dword_140897b00 = 2;
    qword_140897af8 = v12 & 0xffffffffffffffeeULL;
    dword_140897b04 = 6;
  }
  if ((v3 & 0x8000000) == 0) {
    return 0;
  }
  v13 = _xgetbv(0);
  if ((v3 & 0x10000000) != 0) {
    if ((v13 & 2) != 0 && (v13 & 4) != 0) {
      v14 = (unsigned int)dword_140897b04;
      dword_140897b00 = 3;
      dword_140897b04 = v14 | 8;
      if ((v7 & 0x20) != 0) {
        dword_140897b00 = 5;
        dword_140897b04 = v14 | 8 | 0x20;
        v15 = qword_140897af8;
        qword_140897af8 = v15 & 0xfffffffffffffffdULL;
        if ((v7 & 0xd0030000U) != -0x2ffd0000) {
          v16 = v5 != 0;
          v17 = v6 != 0;
          v18 = v15 & 0xfffffffffffffffdULL;
          goto LABEL_140002413;
        }
        if ((v13 & 0x20) != 0 && (v13 & 0x40) != 0 && (v13 & 0x80) != 0) {
          dword_140897b04 |= 64;
          v18 = qword_140897af8 & 0xffffffffffffffdbULL;
          dword_140897b00 = 6;
          qword_140897af8 = v18;
          v16 = v5 != 0;
          v17 = v6 != 0;
          goto LABEL_140002413;
        }
      }
      v16 = v5 != 0;
      v17 = v6 != 0;
      v18 = qword_140897af8;
LABEL_140002413:
      if (v16 != 0) {
        // never ran
        qword_140897af8 = v18 & 0xfffffffffeffffffULL;
      }
      if (v17 != 0) {
        if ((v13 & 0x20) != 0 && (v13 & 0x40) != 0 && (v13 & 0x80) != 0) {
          v19 = (int)v8 & 0x400ff;
          dword_1408a5d9c = v19;
          v20 = qword_140897af8;
          qword_140897af8 = ~((unsigned __int64)(v8 >> 16 & 7) | 0x1000028) & v20;
          if (v19 != 0 && v19 != 1) {
            qword_140897af8 = ~((unsigned __int64)(v8 >> 16 & 7) | 0x1000028) & v20 & 0xffffffffffffffbfULL;
          }
        }
      }
    }
  }
  v21 = (v8 & 0x200000) != 0;
  if (v21 == 0) {
    return 0;
  }
  if ((v13 & 0x80000) == 0) {
    return 0;
  }
  qword_140897af8 &= 0xffffffffffffff7fULL;
  return 0;
}

// function at 0x24a8, read from the machine it runs on

__int64 sub_1400024a8(void)
{

  return dword_1408a6f00 != 0;
}

// function at 0x2848, read from the machine it runs on

__int64 sub_140002848(void)
{
  __int64 v1;
  __int64 v2;

  v1 = sub_140002c24();
  if ((unsigned __int8)v1 != 0) {
    v2 = sub_140002bb8();
    if ((unsigned __int8)v2 != 0) {
      return (unsigned __int64)v2 & 0xffffffffffffff00ULL | (unsigned __int64)1;
    }
    v1 = sub_140002c6c();
  }
  return (unsigned __int64)v1 & 0xffffffffffffff00ULL | (unsigned __int64)0;
}

// function at 0x2bb8, read from the machine it runs on

__int64 sub_140002bb8(void)
{
  __int64 v1;
  __int64 v2;

  v1 = sub_140002df4(sub_140002abc);
  dword_140897b90 = (int)v1;
  if ((int)v1 != -1) {
    v2 = sub_140002ecc((int)v1,&byte_1408a5db0);
    if ((int)v2 != 0) {
      dword_1408a5e28 = -2;
      return (unsigned __int64)v2 & 0xffffffffffffff00ULL | (unsigned __int64)1;
    }
    v1 = sub_140002c00();
  }
  return (unsigned __int64)v1 & 0xffffffffffffff00ULL | (unsigned __int64)0;
}

// function at 0x2c24, read from the machine it runs on

__int64 sub_140002c24(void)
{
  __int64 v1;

  v1 = sub_140002f20(&byte_1408a5e30, 4000, 0);
  if ((int)v1 == 0) {
    return (unsigned __int64)sub_140002c6c() & 0xffffffffffffff00ULL | (unsigned __int64)0;
  }
  dword_1408a5e58++;
  return (unsigned __int64)v1 & 0xffffffffffffff00ULL | (unsigned __int64)1;
}

// function at 0x2ca4, read from the machine it runs on

__int64 sub_140002ca4(unsigned int a1, _QWORD a2, int *a3, void *a4)
{
  __int64 v1;
  unsigned int v2;
  __int64 v3;
  unsigned __int16 *v4;
  __int64 v5;
  int v6;
  __int64 v7;
  __int64 v8;

  v1 = unk_1408a5ee0[a1];
  if (v1 != -1) {
    if (v1 != 0) {
      return v1;
    }
    while (a3 != a4) {
      v2 = (unsigned int)*a3;
      v3 = qword_1408a5ec8[v2];
      if (v3 == 0) {
        v4 = (_WORD *)off_1400182a8[v2];
        v3 = LoadLibraryExW(v4, 0, 2048);
        if (v3 == 0) {
          // never ran
          v5 = GetLastError();
          if ((int)v5 == 87) {
            v6 = wcsncmp(v4,(_WORD *)&word_140018358, 7);
            if (v6 != 0) {
              v3 = LoadLibraryExW(v4, 0, 0);
              if (v3 != 0) {
                goto LABEL_140002db5;
              }
            }
          }
          _InterlockedExchange64((__int64 *)&qword_1408a5ec8[v2],-1);
          goto LABEL_140002d81;
        }
LABEL_140002db5:
        v7 = _InterlockedExchange64((__int64 *)&qword_1408a5ec8[v2], v3);
        if (v7 == 0) {
          goto LABEL_140002dd5;
        }
        FreeLibrary(v3);
        goto LABEL_140002dd5;
      }
      if (v3 != -1) {
        goto LABEL_140002dd5;
      }
LABEL_140002d81:
      a3++;
      continue;
LABEL_140002dd5:
      v8 = GetProcAddress(v3, a2);
      if (v8 == 0) {
        goto LABEL_140002d8e;
      }
      _InterlockedExchange64((__int64 *)&unk_1408a5ee0[a1], v8);
      return v8;
    }
LABEL_140002d8e:
    _InterlockedExchange64((__int64 *)&unk_1408a5ee0[a1],-1);
  }
  return 0;
}

// function at 0x2df4, read from the machine it runs on

__int64 sub_140002df4(_QWORD a1)
{
  __int64 v1;
  __int64 v2;
  __int64 v3;
  int *v4;
  unsigned int v5;
  __int64 v6;
  unsigned __int16 *v7;
  __int64 v8;
  int v9;
  __int64 v10;

  v1 = unk_1408a5ee0[0];
  if (v1 == -1) {
    v2 = (__int64)&byte_140018370;
    v3 = (__int64)&dword_140018368;
  }
  else {
    if (v1 != 0) {
      v2 = (__int64)&byte_140018370;
      v3 = (__int64)&dword_140018368;
      goto LABEL_140002d98;
    }
    v4 = (int *)&dword_140018368;
    v2 = (__int64)&byte_140018370;
    v3 = (__int64)&dword_140018368;
    while ((__int64)v4 != (__int64)&byte_140018370) {
      v5 = (unsigned int)*v4;
      v6 = qword_1408a5ec8[v5];
      if (v6 == 0) {
        v7 = (_WORD *)off_1400182a8[v5];
        v6 = LoadLibraryExW(v7, 0, 2048);
        if (v6 == 0) {
          // never ran
          v8 = GetLastError();
          if ((int)v8 == 87) {
            v9 = wcsncmp(v7,(_WORD *)&word_140018358, 7);
            if (v9 != 0) {
              v6 = LoadLibraryExW(v7, 0, 0);
              if (v6 != 0) {
                goto LABEL_140002db5;
              }
            }
          }
          _InterlockedExchange64((__int64 *)&qword_1408a5ec8[v5],-1);
          v2 = 0;
          v3 = 0;
          goto LABEL_140002d81;
        }
LABEL_140002db5:
        v10 = _InterlockedExchange64((__int64 *)&qword_1408a5ec8[v5], v6);
        if (v10 == 0) {
          goto LABEL_140002dd5;
        }
        FreeLibrary(v6);
        goto LABEL_140002dd5;
      }
      if (v6 != -1) {
        goto LABEL_140002dd5;
      }
LABEL_140002d81:
      v4++;
      continue;
LABEL_140002dd5:
      v1 = GetProcAddress(v6,&byte_140018370);
      if (v1 == 0) {
        v2 = 0;
        v3 = 0;
        goto LABEL_140002d8e;
      }
      _InterlockedExchange64((__int64 *)&unk_1408a5ee0, v1);
      v2 = 0;
      v3 = 0;
      goto LABEL_140002d98;
    }
LABEL_140002d8e:
    _InterlockedExchange64((__int64 *)&unk_1408a5ee0,-1);
  }
  v1 = 0;
LABEL_140002d98:
  if (v1 == 0) {
    return TlsAlloc();
  }
  return (*(code *)v1)(a1, v2, v3, v2);
}

// function at 0x2ecc, read from the machine it runs on

__int64 sub_140002ecc(unsigned int a1, _QWORD a2)
{
  __int64 v1;

  v1 = sub_140002ca4(3,"FlsSetValue",&byte_1400183a8,"FlsSetValue");
  if (v1 == 0) {
    return TlsSetValue((unsigned __int64)a1, a2);
  }
  return (*(code *)v1)((unsigned __int64)a1, a2);
}

// function at 0x2f20, read from the machine it runs on

__int64 sub_140002f20(_QWORD a1, unsigned int a2, unsigned int a3)
{
  __int64 v1;

  v1 = sub_140002ca4(4,"InitializeCriticalSectionEx",&byte_1400183c0,"InitializeCriticalSectionEx");
  if (v1 == 0) {
    return InitializeCriticalSectionAndSpinCount(a1,(unsigned __int64)a2);
  }
  return (*(code *)v1)(a1,(unsigned __int64)a2,(unsigned __int64)a3);
}

// function at 0x4c60, read from the machine it runs on

void sub_140004c60(__int64 a1, void *a2)
{
  unsigned __int8 *v1;
  unsigned __int8 *v2;
  unsigned __int8 v3;
  unsigned __int64 v4;

  // in the run, nobody used what it leaves in rax or xmm0 when it comes back: it is not said here
  if (((__int64)a2 & 1) == 0 && ((__int64)a2 & 2) == 0 && ((__int64)a2 & 4) == 0) {
    v1 = (_BYTE *)a2;
  }
  else {
    v2 = (_BYTE *)a2;
    while (true) {
      v3 = *v2;
      v2[a1 - (__int64)a2] = v3;
      if (v3 == 0) {
        return;
      }
      v1 = v2 + 1;
      if (((__int64)v2 & 1) != 0 && ((__int64)v1 & 2) == 0 && ((__int64)v1 & 4) == 0) {
        break;
      }
      v2 = v1;
    }
  }
  while (true) {
    v4 = *(_QWORD *)v1;
    if (((v4 ^ v4 + 0x7efefefefefefeffLL) & 0x8101010101010100ULL) == -0x7efefefefefeff00LL) {
      *(_QWORD *)(v1 + (a1 - (__int64)a2)) = v4;
    }
    else {
      v1[a1 - (__int64)a2] = (unsigned __int8)v4;
      if ((unsigned __int8)v4 == 0) {
        break;
      }
      v1[a1 - (__int64)a2 + 1] = (unsigned __int8)(v4 >> 8);
      if ((unsigned __int8)(v4 >> 8) == 0) {
        return;
      }
      v1[a1 - (__int64)a2 + 2] = (unsigned __int8)(v4 >> 16);
      if ((unsigned __int8)(v4 >> 16) == 0) {
        return;
      }
      v1[a1 - (__int64)a2 + 3] = (unsigned __int8)(v4 >> 24);
      if ((unsigned __int8)(v4 >> 24) == 0) {
        return;
      }
      v1[a1 - (__int64)a2 + 4] = (unsigned __int8)(v4 >> 32);
      if ((unsigned __int8)(v4 >> 32) == 0) {
        return;
      }
      v1[a1 - (__int64)a2 + 5] = (unsigned __int8)(v4 >> 40);
      if ((unsigned __int8)(v4 >> 40) == 0) {
        return;
      }
      v1[a1 - (__int64)a2 + 6] = (unsigned __int8)(v4 >> 48);
      if ((unsigned __int8)(v4 >> 48) == 0) {
        return;
      }
      v1[a1 - (__int64)a2 + 7] = (unsigned __int8)(v4 >> 56);
      if ((unsigned __int8)(v4 >> 56) == 0) {
        return;
      }
    }
    v1 += 8;
  }
  return;
}

// function at 0x4d30, read from the machine it runs on

__int64 sub_140004d30(void *a1)
{
  unsigned __int8 *v1;
  unsigned __int8 *v2;
  unsigned __int8 *v3;
  unsigned __int64 v4;
  __int64 v5;

  if (((__int64)a1 & 1) == 0 && ((__int64)a1 & 2) == 0 && ((__int64)a1 & 4) == 0) {
    v1 = (_BYTE *)a1;
  }
  else {
    v2 = (_BYTE *)a1;
    while (true) {
      if (*v2 == 0) {
        v3 = v2 + 1;
        return (__int64)v3 - (__int64)a1 - 1;
      }
      v1 = v2 + 1;
      if (((__int64)v2 & 1) != 0 && ((__int64)v1 & 2) == 0 && ((__int64)v1 & 4) == 0) {
        break;
      }
      v2 = v1;
    }
  }
  while (true) {
    v4 = *(_QWORD *)v1;
    v3 = v1 + 8;
    if (((v4 ^ v4 + 0x7efefefefefefeffLL) & 0x8101010101010100ULL) == -0x7efefefefefeff00LL) {
      v1 = v3;
    }
    else {
      v5 = *(__int64 *)v1;
      if ((unsigned __int8)v5 == 0) {
        return (__int64)v1 - (__int64)a1;
      }
      if ((unsigned __int8)((unsigned __int64)v5 >> 8) == 0) {
        return (__int64)v1 - (__int64)a1 + 1;
      }
      if ((unsigned __int8)((unsigned __int64)v5 >> 16) == 0) {
        return (__int64)v1 - (__int64)a1 + 2;
      }
      if ((unsigned __int8)((unsigned __int64)v5 >> 24) == 0) {
        return (__int64)v1 - (__int64)a1 + 3;
      }
      if ((unsigned __int8)((unsigned __int64)v5 >> 32) == 0) {
        return (__int64)v1 - (__int64)a1 + 4;
      }
      if ((unsigned __int8)((unsigned __int64)v5 >> 40) == 0) {
        return (__int64)v1 - (__int64)a1 + 5;
      }
      if ((unsigned __int8)((unsigned __int64)v5 >> 48) == 0) {
        return (__int64)v1 - (__int64)a1 + 6;
      }
      v1 = v3;
      if ((unsigned __int8)((unsigned __int64)v5 >> 56) == 0) {
        break;
      }
    }
  }
  return (__int64)v3 - (__int64)a1 - 1;
}

// function at 0x4dd8, read from the machine it runs on

void sub_140004dd8(_QWORD a1, int *a2, _QWORD a3, int *a4)
{

  // in the run, nobody used what it leaves in rax or xmm0 when it comes back: it is not said here
  // when an exception passes through it, what it destroys is not written
  sub_1400089d4(*a2);
  sub_140004e10(a3, 0, 0);
  sub_140008a28(*a4);
  return;
}

// function at 0x4e10, read from the machine it runs on

void sub_140004e10(struct_51 *a1)
{
  int v1;
  unsigned __int64 v2;
  unsigned __int64 v3;
  __int64 v4;

  // in the run, nobody used what it leaves in rax or xmm0 when it comes back: it is not said here
  // it catches exceptions: what it does then (its __except or catch) is NOT written
  if (byte_1408a5f20 != 0) {
    return;
  }
  _InterlockedExchange((int *)&unk_1408a5f10, 1);
  v1 = *(int *)a1->f_0;
  if (v1 == 0) {
    v2 = (*(_QWORD *)&qword_140897b40);
    v3 = qword_1408a5f18;
    if (v3 != v2) {
      // never ran; an exception raised here is caught by this function, and what it does then is not written
      (*(code *)((v2 ^ v3) << 64 - (unsigned __int8)((unsigned __int8)v2 & 0x3f) | (v2 ^ v3) >> (unsigned __int8)((unsigned __int8)v2 & 0x3f)))(0, 0, 0);
    }
    v4 = (__int64)&qword_1408a60c8;
  }
  else {
    if (v1 != 1) {
      goto LABEL_140004e8a;
    }
    v4 = (__int64)&qword_1408a60e0;
  }
  // an exception raised here is caught by this function, and what it does then is not written
  sub_1400085a4(v4);
LABEL_140004e8a:
  if (*(int *)a1->f_0 == 0) {
    sub_140007ff4(&byte_140017330,&byte_140017350);
  }
  sub_140007ff4(&byte_140017358,&byte_140017360);
  if (*(int *)a1->f_8 != 0) {
    return;
  }
  byte_1408a5f20 = 1;
  *(_BYTE *)a1->f_10 = 1;
  return;
}

// function at 0x4edc, read from the machine it runs on

void sub_140004edc(int a1, int a2, int a3)
{
  typedef struct {
    unsigned __int8 unknown_0[4];
    int f_4;
    int f_8;
    unsigned __int8 unknown_c[4];
    __int64 f_10;
    __int64 f_18;
    int *f_20;
    unsigned __int8 *f_28;
    unsigned __int8 unknown_30[8];
  } LocalFrame;
  struct_54 *v1;
  int v2;
  LocalFrame frame;
  _BYTE auStack_res10 [24];

  // when an exception passes through it, what it destroys is not written
  *(int *)((__int64)auStack_res10 + 8) = a3;
  *(int *)auStack_res10 = a2;
  frame.f_10 = -2;
  if (a3 == 0) {
    v1 = (struct_54 *)GetModuleHandleW(0);
    if (v1 != (struct_54 *)0x0 && v1->f_0 == 23117) {
      v2 = v1->f_3c;
      if (*(int *)(v2 + (__int64)v1) == 17744) {
        // never ran
        if (*(_WORD *)(v2 + (__int64)v1 + 24) == 523) {
          if (*(_DWORD *)(v2 + (__int64)v1 + 132) >= 15 && *(int *)(v2 + (__int64)v1 + 248) != 0) {
            sub_140004ffc();
          }
        }
      }
    }
  }
  *(_BYTE *)((__int64)auStack_res10 + 0x10) = 0;
  frame.f_18 = (__int64)auStack_res10;
  frame.f_20 = (int *)((__int64)auStack_res10 + 8);
  frame.f_28 = (_BYTE *)((__int64)auStack_res10 + 0x10);
  frame.f_4 = 2;
  frame.f_8 = 2;
  sub_140004dd8(&frame,(int *)&frame.f_8,(__int64 *)&frame.f_18,(int *)&frame.f_4);
  if (*(int *)((__int64)auStack_res10 + 8) == 0) {
    sub_140004fa4(a1);
  }
  return;
}

// function at 0x4fa4, read from the machine it runs on

void sub_140004fa4(unsigned int a1)
{
  __int64 v1;
  __int64 v2;

  v1 = sub_140004fd8();
  if ((unsigned __int8)v1 != 0) {
    // never ran
    v2 = GetCurrentProcess();
    TerminateProcess(v2,(unsigned __int64)a1);
  }
  sub_140004ffc();
  ExitProcess((unsigned __int64)a1);
}

// function at 0x4fd8, read from the machine it runs on

__int64 sub_140004fd8(void)
{
  __int64 v1;
  __int64 v2;

  v1 = sub_140008a78();
  if ((int)v1 == 1) {
    return (unsigned __int64)v1 & 0xffffffffffffff00ULL | (unsigned __int64)0;
  }
  v2 = sub_140008a44();
  return (unsigned __int64)v2 & 0xffffffffffffff00ULL | (unsigned __int64)(unsigned __int8)((unsigned __int8)v2 == 0);
}

// function at 0x4ffc, read from the machine it runs on

void sub_140004ffc(a1)
unsigned int a1;

{
  __int64 v1;
  __int64 v2;
  __int64 v3;
  __int64 auStack_res10 [3];

  // in the run, nobody used what it leaves in rax or xmm0 when it comes back: it is not said here
  auStack_res10[0] = 0;
  v1 = GetModuleHandleExW(0,&byte_140018500, auStack_res10);
  v2 = auStack_res10[0];
  if ((int)v1 != 0) {
    // never ran
    v3 = GetProcAddress(v2,"CorExitProcess");
    if (v3 != 0) {
      (*(code *)v3)((unsigned __int64)a1, 0, 0, 0,-2LL);
    }
    v2 = auStack_res10[0];
  }
  if (v2 == 0) {
    return;
  }
  FreeLibrary(v2);
  return;
}

// function at 0x506c, read from the machine it runs on

void sub_14000506c(_QWORD a1)
{

  qword_1408a5f18 = a1;
  return;
}

// function at 0x50e0, read from the machine it runs on

void sub_1400050e0(int a1)
{

  sub_140004edc(a1, 0, 0);
  return;
}

// function at 0x50ec, read from the machine it runs on

__int64 sub_1400050ec(void)
{
  int v1;
  int v2;
  __int64 v3;
  __int64 v4;
  __int64 v5;

  v1 = dword_1408a5f28;
  if (v1 == 0) {
    v2 = 512;
  }
  else {
    // never ran
    v2 = max(v1, 3);
  }
  dword_1408a5f28 = v2;
  v3 = sub_140008f88((__int64)v2, 8);
  qword_1408a5f30 = v3;
  sub_140009000(0);
  if (qword_1408a5f30 == 0) {
    // never ran
    dword_1408a5f28 = 3;
    v4 = sub_140008f88(3, 8);
    qword_1408a5f30 = v4;
    sub_140009000(0);
    if (qword_1408a5f30 == 0) {
      return 0xffffffffLL;
    }
  }
  for (v5 = 0; -v5 != -3; v5++) {
    sub_1400093a0(v5 * 88 + (__int64)&byte_140897bd0, 4000, 0);
    *(__int64 *)(v5 * 8 + qword_1408a5f30) = v5 * 88 + (__int64)&byte_140897ba0;
    if (*(_QWORD *)(qword_1408a64f0[v5 >> 6] + (v5 & 0x3f) * 72 + 40) + 2 < 3) {
      // never ran
      dword_140897bb8[v5 * 22] = -2;
    }
  }
  return 0;
}

// function at 0x520c, read from the machine it runs on

__int64 sub_14000520c(unsigned int a1)
{

  return (unsigned __int64)a1 * 88 + (__int64)&byte_140897ba0;
}

// function at 0x5220, read from the machine it runs on

void sub_140005220(void)
{
  __int64 v1;

  // in the run, nobody used what it leaves in rax or xmm0 when it comes back: it is not said here
  sub_1400099b8();
  sub_1400095c4();
  for (v1 = 0; v1 * 8 != 24; v1++) {
    sub_1400099c0(*(__int64 *)(v1 * 8 + qword_1408a5f30));
    DeleteCriticalSection(*(__int64 *)(v1 * 8 + qword_1408a5f30) + 48);
  }
  sub_140009000(qword_1408a5f30);
  qword_1408a5f30 = 0;
  return;
}

// function at 0x527c, read from the machine it runs on

void sub_14000527c(__int64 a1)
{

  // in the run, nobody used what it leaves in rax or xmm0 when it comes back: it is not said here
  EnterCriticalSection(a1 + 48);
  return;
}

// function at 0x5288, read from the machine it runs on

void sub_140005288(__int64 a1)
{

  // in the run, nobody used what it leaves in rax or xmm0 when it comes back: it is not said here
  LeaveCriticalSection(a1 + 48);
  return;
}

// function at 0x558c, read from the machine it runs on

__int64 sub_14000558c(_QWORD a1, __int64 *a2, _QWORD a3, __int64 *a4)
{
  __int64 v1;

  // when an exception passes through it, what it destroys is not written
  sub_14000527c(*a2);
  v1 = sub_140006278(a3);
  sub_140005288(*a4);
  return (unsigned int)v1;
}

// function at 0x6278, read from the machine it runs on

__int64 sub_140006278(struct_60 *a1)
{
  typedef struct {
    unsigned __int8 unknown_0[32];
    __int64 f_20;
    __int64 f_28;
    __int64 f_30;
    __int64 f_38;
    int f_40;
    unsigned __int8 f_44;
    unsigned __int8 unknown_45[3];
    int f_48;
    int f_4c;
    int f_50;
    unsigned __int8 unknown_54[4];
    unsigned __int16 f_58;
    unsigned __int8 unknown_5a[14];
    int f_68;
    unsigned __int8 f_6c;
    unsigned __int8 unknown_6d[1027];
    __int64 f_470;
    __int64 f_478;
    __int64 f_480;
    int f_488;
    unsigned __int8 unknown_48c[4];
    __int64 f_490;
    unsigned __int8 unknown_498[32];
  } LocalFrame;
  __int64 v1;
  __int64 v2;
  __int64 v3;
  __int64 v4;
  __int64 v5;
  __int64 v6;
  __int64 v7;
  __int64 v8;
  __int64 v9;
  LocalFrame frame;

  frame.f_490 = qword_140897b40 ^ (__int64)&frame;
  v1 = (__int64)a1->f_8;
  v2 = *(__int64 *)a1->f_0;
  v3 = sub_140009f18(v2);
  v4 = *(__int64 *)a1->f_18;
  v5 = *(__int64 *)a1->f_0;
  v6 = *(__int64 *)a1->f_20;
  v7 = *(__int64 *)a1->f_10;
  v8 = (__int64)a1->f_8;
  frame.f_40 = 0;
  frame.f_48 = 0;
  frame.f_4c = 0;
  frame.f_50 = 0;
  frame.f_58 = 0;
  frame.f_68 = 0;
  frame.f_488 = 0;
  frame.f_28 = v8;
  frame.f_44 = 0;
  frame.f_6c = 0;
  frame.f_470 = 0;
  frame.f_478 = 0;
  frame.f_480 = v5;
  frame.f_20 = v7;
  frame.f_30 = v4;
  frame.f_38 = v6;
  v9 = sub_140006490((__int64 *)&frame.f_20);
  sub_140009000(frame.f_478);
  frame.f_478 = 0;
  sub_140009fe0((unsigned __int8)v3, v2, v1);
  return (unsigned int)v9;
}

// function at 0x6490, read from the machine it runs on

__int64 sub_140006490(struct_62 *a1)
{
  struct_64 *v1;
  __int64 v2;
  __int64 v3;
  unsigned __int8 *v4;
  struct_64 *v5;
  int v6;
  unsigned __int8 v7;
  unsigned __int8 v8;
  unsigned __int8 v9;
  struct_64 *v10;
  char v11;
  __int64 v12;
  __int64 v13;
  unsigned __int8 *v14;
  struct_64 *v15;
  __int64 v16;
  __int64 v17;
  void *v18;
  int *v19;
  int v20;
  unsigned __int8 v21;
  int *v22;
  int v23;
  __int64 v24;
  unsigned __int8 *v25;
  struct_64 *v26;
  int v27;

  v1 = (struct_64 *)a1->f_8;
  v2 = (__int64)a1->f_460;
  if (v2 != 0) {
    v3 = sub_140007358(v2);
    if ((unsigned __int8)v3 == 0) {
      return 0xffffffffLL;
    }
    v4 = (_BYTE *)a1->f_10;
    if (v4 == (_BYTE *)0x0) {
      // never ran
      v5 = (struct_64 *)a1->f_8;
      v5->f_30 = 1;
      v5->f_2c = 22;
      sub_140008d60(v4, 0, 0, 0, 0LL, a1->f_8);
      return 0xffffffffLL;
    }
    v6 = a1->f_468;
    a1->f_468 = v6 + 1;
    if (v6 != 1) {
      do {
        a1->f_48 = 0;
        a1->f_24 = 0;
        v7 = *v4;
        v4++;
        while (true) {
          a1->f_10 = (void *)v4;
          a1->f_39 = v7;
          if (v7 == 0) {
            break;
          }
          if (a1->f_20 < 0) {
            goto LABEL_1400067ae;
          }
          if (v7 >= ' ' && v7 <= 'z') {
            v8 = unk_140018531[(unsigned __int64)((unsigned int)(char)v7 - 32 & 0x7f) * 2];
          }
          else {
            v8 = 0;
          }
          v9 = byte_140018530[(unsigned __int64)((unsigned int)a1->f_24 + (unsigned int)v8 * 8 & 0x7f) * 2];
          a1->f_24 = v9;
          if (v9 < 8) {
            if (v9 == 0) {
              v10 = (struct_64 *)a1->f_8;
              a1->f_4c = 0;
              if (v10->f_28 == 0) {
                // never ran
                sub_1400072e0(v10);
              }
              v11 = a1->f_39;
              if (v11 >= -1) {
                // never ran
                if (*(short *)((__int64)v10->f_18->f_0 + (__int64)v11 * 2) < 0) {
                  v12 = (__int64)a1->f_8;
                  if ((a1->f_460->f_14 & 0x1000) == 0 || a1->f_460->f_8 != (_BYTE *)0x0) {
                    v13 = sub_140009ca0(v11, a1->f_460, v12);
                    if ((int)v13 == -1) {
                      a1->f_20 = -1;
                      goto LABEL_140006738;
                    }
                  }
                  a1->f_20++;
LABEL_140006738:
                  v14 = (_BYTE *)a1->f_10;
                  v11 = (char)*v14;
                  a1->f_10 = (void *)(v14 + 1);
                  a1->f_39 = v11;
                  if (v11 == 0) {
                    v15 = (struct_64 *)a1->f_8;
                    v15->f_30 = 1;
                    v15->f_2c = 22;
                    sub_140008d60(0, 0, 0, 0, 0LL, a1->f_8);
                    goto LABEL_1400067f5;
                  }
                }
              }
              v16 = (__int64)a1->f_8;
              if ((a1->f_460->f_14 & 0x1000) == 0 || a1->f_460->f_8 != (_BYTE *)0x0) {
                v17 = sub_140009ca0(v11, a1->f_460, v16);
                if ((int)v17 == -1) {
                  // never ran
                  a1->f_20 = -1;
                  goto LABEL_140006792;
                }
              }
              a1->f_20++;
            }
            else {
              // never ran
              if (v9 == 1) {
                *(__int64 *)((__int64)a1 + 0x28) = 0;
                a1->f_38 = 0;
                a1->f_30 = -1;
                a1->f_34 = 0;
                a1->f_4c = 0;
              }
              else if (v9 == 2) {
                if (v7 == ' ') {
                  a1->f_28 |= 2;
                }
                else if (v7 == '#') {
                  a1->f_28 |= 32;
                }
                else if (v7 == '+') {
                  a1->f_28 |= 1;
                }
                else if (v7 == '-') {
                  a1->f_28 |= 4;
                }
                else if (v7 == '0') {
                  a1->f_28 |= 8;
                }
              }
              else {
                if (v9 == 3) {
                  if (v7 != '*') {
                    v18 = (void *)&a1->f_2c;
                    goto LABEL_1400065e0;
                  }
                  v19 = (int *)a1->f_18;
                  a1->f_18 = (void *)((__int64)v19 + 8);
                  v20 = *v19;
                  a1->f_2c = v20;
                  if (v20 < 0) {
                    a1->f_28 |= 4;
                    a1->f_2c = -v20;
                  }
                }
                else {
                  if (v9 == 4) {
                    a1->f_30 = 0;
                    goto LABEL_140006792;
                  }
                  if (v9 != 5) {
                    if (v9 == 6) {
                      v21 = sub_140006828(a1);
                      goto LABEL_140006638;
                    }
                    if (v9 != 7) {
                      return 0xffffffffLL;
                    }
                    v21 = sub_1400069b0(a1);
                    goto LABEL_140006638;
                  }
                  if (v7 != '*') {
                    v18 = (void *)&a1->f_30;
                    goto LABEL_1400065e0;
                  }
                  v22 = (int *)a1->f_18;
                  a1->f_18 = (void *)((__int64)v22 + 8);
                  v23 = *v22;
                  a1->f_30 = v23 < 0 ? -1 : v23;
                }
                goto LABEL_14000663a;
LABEL_1400065e0:
                v24 = sub_140006400(a1, v18);
                v21 = (unsigned __int8)v24;
LABEL_140006638:
                if (v21 == 0) {
                  return 0xffffffffLL;
                }
              }
            }
LABEL_14000663a:
LABEL_140006792:
            v25 = (_BYTE *)a1->f_10;
            v4 = v25 + 1;
            v7 = *v25;
            continue;
          }
LABEL_1400067f5:
          v26 = (struct_64 *)a1->f_8;
          v26->f_30 = 1;
          v26->f_2c = 22;
          v1 = (struct_64 *)a1->f_8;
          sub_140008d60(0, 0, 0, 0, 0LL, v1);
          return 0xffffffffLL;
        }
LABEL_1400067ae:
        v27 = a1->f_468 + 1;
        a1->f_468 = v27;
      } while (v27 != 2);
    }
    return (unsigned int)a1->f_20;
  }
  v1->f_30 = 1;
  v1->f_2c = 22;
  sub_140008d60(0, 0, 0, 0, 0LL, v1);
  return 0xffffffffLL;
}

// function at 0x7358, read from the machine it runs on

__int64 sub_140007358(struct_103 *a1)
{
  unsigned int v1;
  unsigned __int64 v2;
  unsigned __int8 *v3;
  unsigned __int8 *v4;
  struct_66 *v5;
  int *v6;

  v1 = (unsigned int)a1->f_14;
  if ((v1 & 0x1000) == 0) {
    v2 = sub_140009c78(a1);
    if ((int)v2 == -2 || (int)v2 == -1) {
      v3 = (_BYTE *)&byte_140897cc0;
    }
    else {
      v3 = (_BYTE *)(qword_1408a64f0[(int)v2 >> 6] + (v2 & 0x3f) * 72);
    }
    if (v3[57] == 0) {
      if ((int)v2 == -2 || (int)v2 == -1) {
        v4 = (_BYTE *)&byte_140897cc0;
        v5 = (struct_66 *)(unsigned __int64)((unsigned int)v2 + 2);
      }
      else {
        v5 = (struct_66 *)qword_1408a64f0[(int)v2 >> 6];
        v4 = (_BYTE *)((__int64)v5 + (v2 & 0x3f) * 72);
      }
      if ((unsigned __int8)(v4[61] & 1) == 0) {
        return (unsigned __int64)v5 & 0xffffffffffffff00ULL | (unsigned __int64)1;
      }
    }
    v6 = _errno();
    *v6 = 22;
    return (unsigned __int64)sub_140008e2c() & 0xffffffffffffff00ULL | (unsigned __int64)0;
  }
  v5 = (struct_66 *)(unsigned __int64)(v1 >> 12);
  return (unsigned __int64)v5 & 0xffffffffffffff00ULL | (unsigned __int64)1;
}

// function at 0x74c0, read from the machine it runs on

__int64 sub_1400074c0(_QWORD a1, _QWORD a2, _QWORD a3, struct_69 *a4, __int64 a5)
{
  typedef struct {
    __int64 f_0;
    unsigned __int8 unknown_8[8];
    unsigned __int8 f_10;
    unsigned __int8 unknown_11[7];
    __int64 f_18;
    __int64 f_20;
    unsigned __int8 f_28;
    unsigned __int8 unknown_29[3];
    int f_2c;
    unsigned __int8 f_30;
    unsigned __int8 unknown_31[3];
    int f_34;
    unsigned __int8 f_38;
    unsigned __int8 unknown_39[7];
    __int64 f_40;
    __int64 f_48;
    __int64 f_50;
    __int64 f_58;
    __int64 f_60;
    __int64 f_68;
    __int64 f_70;
    unsigned __int8 unknown_78[32];
  } LocalFrame;
  __int64 v1;
  __int64 v2;
  __int64 v3;
  unsigned int v4;
  int *v5;
  int v6;
  struct_71 *v7;
  int v8;
  struct_72 *v9;
  LocalFrame frame;
  __int64 auStack_res8 [4];

  frame.f_0 = 0;
  frame.f_10 = 0;
  frame.f_28 = 0;
  frame.f_30 = 0;
  frame.f_38 = 0;
  if (a4 == (struct_69 *)0x0) {
    if (unk_1408a60b8 != 0) {
      goto LABEL_140007509;
    }
    v1 = qword_140897e68;
    v2 = qword_140897e70;
  }
  else {
    // never ran
    v1 = a4->f_0;
    v2 = a4->f_8;
  }
  frame.f_28 = 1;
  frame.f_18 = v1;
  frame.f_20 = v2;
LABEL_140007509:
  auStack_res8[3] = a5;
  auStack_res8[2] = a3;
  auStack_res8[0] = a2;
  auStack_res8[1] = a1;
  if (a2 != 0 && a3 != 0) {
    frame.f_40 = a2;
    frame.f_50 = (__int64)auStack_res8;
    frame.f_48 = a2;
    frame.f_58 = (__int64)&frame;
    frame.f_60 = (__int64)auStack_res8 + 8;
    frame.f_68 = (__int64)auStack_res8 + 0x10;
    frame.f_70 = (__int64)auStack_res8 + 0x18;
    v3 = sub_14000558c(&a5,(__int64)&frame + 0x48,(__int64)&frame + 0x50,(__int64)&frame + 0x40);
    v4 = (int)v3;
  }
  else {
    frame.f_30 = 1;
    frame.f_2c = 22;
    sub_140008d60(0, 0, 0, 0, 0LL,&frame);
    v4 = 0xffffffffU;
  }
  if (frame.f_28 == 2) {
    // never ran
    v5 = (int *)(frame.f_0 + 936);
    *v5 &= 0xfffffffdU;
  }
  if (frame.f_30 != 0) {
    // never ran
    v6 = frame.f_2c;
    v7 = sub_14000537c(&frame);
    v7->f_20 = v6;
  }
  if (frame.f_38 == 0) {
    return v4;
  }
  v8 = frame.f_34;
  v9 = sub_14000537c(&frame);
  v9->f_24 = v8;
  return v4;
}

// function at 0x75e4, read from the machine it runs on

void sub_1400075e4(_QWORD a1)
{

  qword_1408a5f40 = a1;
  return;
}

// function at 0x7664, read from the machine it runs on

__int64 sub_140007664(_QWORD a1)
{

  return sub_14000a6f8(a1);
}

// function at 0x77f8, read from the machine it runs on

void sub_1400077f8(int a1)
{

  dword_1408a5f48 = a1;
  return;
}

// function at 0x7820, read from the machine it runs on

void sub_140007820(_QWORD a1)
{

  qword_1408a5f50 = a1;
  return;
}

// function at 0x788c, read from the machine it runs on

void sub_14000788c(_BYTE *a1, void **a2, unsigned __int8 *a3, __int64 *a4, __int64 *a5)
{
  unsigned __int8 v1;
  unsigned __int8 v2;
  __int64 v3;
  unsigned __int8 v4;
  unsigned __int8 v5;
  unsigned int v6;
  unsigned __int8 v7;
  unsigned __int8 v8;
  __int64 v9;
  unsigned __int8 *v10;

  // in the run, nobody used what it leaves in rax or xmm0 when it comes back: it is not said here
  *a5 = 0;
  *a4 = 1;
  if (a2 != (void **)0x0) {
    *a2 = (void *)a3;
    a2++;
  }
  v1 = 0;
  while (true) {
    if (*a1 == '"') {
      a1++;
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
      v3 = sub_14000d554(v2);
      if ((int)v3 == 0) {
        a1++;
      }
      else {
        // never ran
        (*a5)++;
        if (a3 != (_BYTE *)0x0) {
          *a3 = a1[1];
          a3++;
        }
        a1 += 2;
      }
      if (v2 == 0) {
        break;
      }
    }
    if (v1 == 0) {
      if (v2 != ' ') {
        v1 = 0;
        if (v2 != 9) {
          continue;
        }
      }
      if (a3 == (_BYTE *)0x0) {
        goto LABEL_140007944;
      }
      a3[-1] = 0;
      goto LABEL_140007944;
    }
  }
  a1--;
LABEL_140007944:
  v4 = 0;
LABEL_140007947:
  while (*a1 != 0) {
    while (true) {
      if (*a1 != ' ') {
        v5 = *a1;
        if (v5 != 9) {
          break;
        }
      }
      a1++;
    }
    if (v5 == 0) {
      goto LABEL_140007a27;
    }
    if (a2 != (void **)0x0) {
      *a2 = (void *)a3;
      a2++;
    }
    (*a4)++;
    while (true) {
      v6 = 0;
      while (*a1 == '\\') {
        // never ran
        a1++;
        v6++;
      }
      if (*a1 == '"') {
        // never ran
        if ((v6 & 1) == 0) {
          if (v4 != 0 && a1[1] == '"') {
            a1++;
            v7 = 1;
          }
          else {
            v4 = v4 == 0;
            v7 = 0;
          }
        }
        else {
          v7 = 1;
        }
        v6 >>= 1;
      }
      else {
        v7 = 1;
      }
      while (v6 != 0) {
        if (a3 != (_BYTE *)0x0) {
          // never ran
          *a3 = '\\';
          a3++;
        }
        (*a5)++;
        v6--;
      }
      v8 = *a1;
      if (v8 == 0) {
        break;
      }
      if (v4 == 0) {
        if (v8 == ' ') {
          goto LABEL_140007a13;
        }
        if (v8 == 9) {
          goto LABEL_140007a13;
        }
      }
      if (v7 != 0) {
        if (a3 != (_BYTE *)0x0) {
          *a3 = v8;
          a3++;
        }
        v9 = sub_14000d554(*a1);
        if ((int)v9 == 0) {
          v10 = a1;
        }
        else {
          // never ran
          (*a5)++;
          v10 = a1 + 1;
          if (a3 != (_BYTE *)0x0) {
            *a3 = a1[1];
            a3++;
          }
        }
        (*a5)++;
        a1 = v10;
      }
      a1++;
      continue;
LABEL_140007a13:
      if (a3 != (_BYTE *)0x0) {
        *a3 = 0;
        a3++;
      }
      (*a5)++;
      goto LABEL_140007947;
    }
    goto LABEL_140007a13;
  }
LABEL_140007a27:
  if (a2 != (void **)0x0) {
    *a2 = (void *)0x0;
  }
  (*a4)++;
  return;
}

// function at 0x7a54, read from the machine it runs on

__int64 sub_140007a54(unsigned __int64 a1, unsigned __int64 a2, unsigned __int64 a3)
{
  __int64 v1;

  if (a1 < 0x1fffffffffffffffULL && (a2 < 0xffffffffffffffffULL / a3 && a2 * a3 < ~(a1 << 3))) {
    v1 = sub_140008f88((a1 << 3) + a2 * a3, 1);
    sub_140009000(0);
    return v1;
  }
  return 0;
}

// function at 0x7ab4, read from the machine it runs on

__int64 sub_140007ab4(int a1)
{
  unsigned __int8 *v1;
  __int64 v2;
  __int64 v3;
  __int64 v4;
  __int64 *v5;
  int v6;
  __int64 *v7;
  int v8;
  int *v9;
  unsigned int v10;
  int *v11;
  _BYTE auStack_res10 [24];

  if (a1 == 0) {
    return 0;
  }
  if (a1 == 1 || a1 == 2) {
    sub_14000d1a4();
    sub_14000c888(0,&byte_1408a5f60, 260);
    v1 = (_BYTE *)off_1408a60a8;
    qword_1408a6088 = (__int64)&byte_1408a5f60;
    if (v1 == (_BYTE *)0x0 || *v1 == 0) {
      v1 = (_BYTE *)&byte_1408a5f60;
    }
    *(__int64 *)((__int64)auStack_res10 + 8) = 0;
    *(__int64 *)((__int64)auStack_res10 + 0x10) = 0;
    sub_14000788c(v1, 0, 0,(void *)((__int64)auStack_res10 + 8),(__int64 *)((__int64)auStack_res10 + 0x10));
    v2 = *(__int64 *)((__int64)auStack_res10 + 8);
    v3 = sub_140007a54(v2,*(__int64 *)((__int64)auStack_res10 + 0x10), 1);
    if (v3 != 0) {
      sub_14000788c(v1, v3, v3 + v2 * 8,(void *)((__int64)auStack_res10 + 8),(__int64 *)((__int64)auStack_res10 + 0x10));
      if (a1 == 1) {
        qword_1408a6098[0] = v3;
        dword_1408a6090[0] = *(int *)((__int64)auStack_res10 + 8) - 1;
        v3 = 0;
      }
      else {
        *(__int64 *)auStack_res10 = 0;
        v4 = sub_14000c764(v3, auStack_res10);
        if ((int)v4 != 0) {
          // never ran
          sub_140009000(*(__int64 *)auStack_res10);
          *(__int64 *)auStack_res10 = 0;
          sub_140009000(v3);
          return (unsigned int)v4;
        }
        v5 = (__int64 *)*(void **)auStack_res10;
        if (*v5 == 0) {
          v6 = 0;
        }
        else {
          v7 = v5;
          v8 = 0;
          while (true) {
            if (v7[1] == 0) {
              v6 = v8 + 1;
              break;
            }
            v7++;
            v8++;
          }
        }
        dword_1408a6090[0] = v6;
        *(__int64 *)auStack_res10 = 0;
        qword_1408a6098[0] = (__int64)v5;
        sub_140009000(0);
        *(__int64 *)auStack_res10 = 0;
      }
      sub_140009000(v3);
      return 0;
    }
    v9 = _errno();
    *v9 = 12;
    sub_140009000(0);
    v10 = 12;
  }
  else {
    // never ran
    v11 = _errno();
    *v11 = 22;
    sub_140008e2c();
    v10 = 22;
  }
  return v10;
}

// function at 0x7c3c, read from the machine it runs on

__int64 sub_140007c3c(void)
{
  __int64 v1;
  __int64 v2;
  unsigned int v3;

  if (qword_1408a6068 != 0) {
    return 0;
  }
  sub_14000d1a4();
  v1 = sub_14000d6d8();
  if (v1 == 0) {
    // never ran
    sub_140009000(0);
    return 0xffffffffLL;
  }
  v2 = sub_140007cb0(v1);
  if (v2 == 0) {
    v3 = 0xffffffffU;
  }
  else {
    qword_1408a6080 = v2;
    qword_1408a6068 = v2;
    v3 = 0;
  }
  sub_140009000(0);
  sub_140009000(v1);
  return v3;
}

// function at 0x7cb0, read from the machine it runs on

struct_74 * sub_140007cb0(char *a1)
{
  char *v1;
  __int64 v2;
  unsigned __int8 v3;
  __int64 v4;
  struct_74 *v5;
  void **v6;
  unsigned __int8 v7;
  __int64 v8;
  char *v9;
  __int64 v10;

  v1 = a1;
  v2 = 0;
  while (*v1 != 0) {
    v3 = (unsigned __int8)*v1;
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
  v5 = sub_140008f88(v2 + 1, 8);
  if (v5 != (struct_74 *)0x0) {
    v6 = (void **)v5;
    while (true) {
      if (*a1 == 0) {
        sub_140009000(0);
        return v5;
      }
      v7 = (unsigned __int8)*a1;
      for (v8 = -1; a1[v8 + 1] != 0; v8++) {
      }
      if (v7 != '=') {
        v9 = sub_140008f88(v8 + 2, 1);
        if (v9 == (char *)0x0) {
          // never ran
          sub_140007dc0(v5);
          sub_140009000(0);
          break;
        }
        v10 = (__int64)sub_140008810(v9, v8 + 2, a1);
        if ((int)v10 != 0) {
          // never ran
          sub_140008e4c();
        }
        *v6 = (void *)v9;
        sub_140009000(0);
        v6++;
      }
      a1 = a1 + v8 + 2;
    }
  }
  sub_140009000(0);
  return (struct_74 *)0x0;
}

// function at 0x7f9c, read from the machine it runs on

__int64 sub_140007f9c(void)
{
  __int64 v1;
  __int64 v2;
  __int64 v3;
  __int64 v4;

  v1 = qword_1408a6080;
  if (v1 != 0) {
    return v1;
  }
  v2 = qword_1408a6068;
  if (v2 == 0) {
    // never ran
    if (qword_1408a6070 != 0) {
      v3 = sub_140007c3c();
      if ((int)v3 != 0) {
        v4 = sub_140007e04();
        if ((int)v4 != 0) {
          goto LABEL_140007fc1;
        }
      }
      v2 = qword_1408a6068;
      qword_1408a6080 = v2;
      return v2;
    }
LABEL_140007fc1:
    v2 = 0;
  }
  qword_1408a6080 = v2;
  return v2;
}

// function at 0x7fec, read from the machine it runs on

void sub_140007fec(void)
{

  // in the run, nobody used what it leaves in rax or xmm0 when it comes back: it is not said here
  sub_140007c3c();
  return;
}

// function at 0x7ff4, read from the machine it runs on

void sub_140007ff4(a1, a2, a3, a4)
__int64 *a1;
void *a2;
__int64 a3;
__int64 a4;

{
  __int64 *v1;
  void *v2;
  __int64 v3;

  // in the run, nobody used what it leaves in rax or xmm0 when it comes back: it is not said here
  v1 = a1;
  v2 = a2;
  while (a1 != a2) {
    v3 = *a1;
    if (v3 != 0) {
      (*(code *)v3)(v1, v2, a3, a4);
      v1 = (__int64 *)0x0;
      v2 = (void *)0x0;
      a3 = 0;
      a4 = 0;
    }
    a1++;
  }
  return;
}

// function at 0x8038, read from the machine it runs on

__int64 sub_140008038(__int64 *a1, void *a2)
{
  __int64 *v1;
  void *v2;
  __int64 v3;
  __int64 v4;

  v1 = a1;
  v2 = a2;
  while (a1 != a2) {
    v3 = *a1;
    if (v3 != 0) {
      v4 = (*(code *)v3)(v1, v2);
      if ((int)v4 != 0) {
        return v4;
      }
      v1 = (__int64 *)0x0;
      v2 = (void *)0x0;
    }
    a1++;
  }
  return 0;
}

// function at 0x8080, read from the machine it runs on

__int64 sub_140008080(unsigned int a1)
{
  int *v1;

  if ((a1 - 16384 & 0xffff3fffU) == 0 && a1 != 0xc000) {
    _InterlockedExchange((int *)&unk_1408a6940, a1);
    return 0;
  }
  v1 = _errno();
  *v1 = 22;
  sub_140008e2c();
  return 22;
}

// function at 0x80c0, read from the machine it runs on

__int64 sub_1400080c0(void)
{
  __int64 v1;
  __int64 v2;

  v1 = GetCommandLineA();
  (*(__int64 *)&off_1408a60a8) = v1;
  v2 = GetCommandLineW();
  qword_1408a60b0 = v2;
  return (unsigned __int64)v2 & 0xffffffffffffff00ULL | (unsigned __int64)1;
}

// function at 0x80e8, read from the machine it runs on

__int64 sub_1400080e8(void)
{

  return (__int64)&dword_1408a6090;
}

// function at 0x80f0, read from the machine it runs on

__int64 sub_1400080f0(void)
{

  return (__int64)&qword_1408a6098;
}

// function at 0x80f8, read from the machine it runs on

void sub_1400080f8(_QWORD a1, int *a2, _QWORD a3, int *a4)
{
  __int64 *v1;
  __int64 v2;

  // in the run, nobody used what it leaves in rax or xmm0 when it comes back: it is not said here
  // when an exception passes through it, what it destroys is not written
  sub_1400089d4(*a2);
  for (v1 = (__int64 *)&qword_1408a6908; (__int64)v1 != (__int64)&qword_1408a6910; v1++) {
    if (*v1 != (__int64)&off_140897d10) {
      // never ran
      v2 = sub_14000e758(v1,&off_140897d10);
      *v1 = v2;
    }
  }
  sub_140008a28(*a4);
  return;
}

// function at 0x8174, read from the machine it runs on

void sub_140008174(void)
{
  int auStack_res8 [8];

  auStack_res8[2] = 4;
  auStack_res8[4] = 4;
  sub_1400080f8(auStack_res8, auStack_res8 + 4, auStack_res8, auStack_res8 + 2);
  return;
}

// function at 0x81a4, read from the machine it runs on

void sub_1400081a4(int a1)
{
  struct_76 *v1;
  unsigned int v2;
  int v3;
  int *v4;

  // in the run, nobody used what it leaves in rax or xmm0 when it comes back: it is not said here
  v1 = sub_14000a398();
  v2 = (unsigned int)v1->f_3a8;
  if (a1 == -1) {
    // never ran
    dword_140898460 = -1;
  }
  else {
    // never ran
    if (a1 != 0) {
      if (a1 == 1) {
        v3 = v2 | 2;
      }
      else {
        if (a1 != 2) {
          v4 = _errno();
          *v4 = 22;
          sub_140008e2c();
          return;
        }
        v3 = v2 & 0xfffffffdU;
      }
      v1->f_3a8 = v3;
    }
  }
  return;
}

// function at 0x8218, read from the machine it runs on

void sub_140008218(int a1)
{
  int *v1;

  // in the run, nobody used what it leaves in rax or xmm0 when it comes back: it is not said here
  if (a1 == 0 || a1 == 1) {
    _InterlockedExchange((int *)&unk_1408a60bc, a1);
    return;
  }
  v1 = _errno();
  *v1 = 22;
  sub_140008e2c();
  return;
}

// function at 0x8244, read from the machine it runs on

__int64 sub_140008244(void)
{

  return (__int64)&byte_1408a60c0;
}

// function at 0x824c, read from the machine it runs on

__int64 sub_14000824c(_QWORD a1, struct_83 *a2, _QWORD a3, int *a4)
{
  __int64 v1;

  // when an exception passes through it, what it destroys is not written
  sub_1400089d4(a2->f_0);
  v1 = sub_1400082c4(a3);
  sub_140008a28(*a4);
  return (unsigned int)v1;
}

// function at 0x8288, read from the machine it runs on

void sub_140008288(_QWORD a1, int *a2, _QWORD a3, int *a4)
{

  // in the run, nobody used what it leaves in rax or xmm0 when it comes back: it is not said here
  // when an exception passes through it, what it destroys is not written
  sub_1400089d4(*a2);
  sub_140008474(a3, 0, 0);
  sub_140008a28(*a4);
  return;
}

// function at 0x82c4, read from the machine it runs on

__int64 sub_1400082c4(struct_77 *a1)
{
  struct_78 *v1;
  unsigned __int64 v2;
  unsigned __int64 v3;
  unsigned __int8 v4;
  __int64 *v5;
  unsigned __int64 v6;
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
  __int64 v21;
  unsigned __int8 v22;
  __int64 v23;
  __int64 v24;
  __int64 v25;
  unsigned __int8 v26;
  __int64 v27;
  __int64 v28;
  void *v29;
  __int64 v30;
  unsigned __int64 v31;
  unsigned __int64 v32;
  unsigned __int64 v33;

  v1 = *(void **)a1->f_0;
  if (v1 != (struct_78 *)0x0) {
    v2 = (*(_QWORD *)&qword_140897b40);
    v3 = (unsigned __int64)v1->f_0;
    v4 = (unsigned __int8)((unsigned __int8)v2 & 0x3f);
    v5 = (__int64 *)((v2 ^ v3) << 64 - v4 | (v2 ^ v3) >> v4);
    v6 = (unsigned __int64)v1->f_10;
    v7 = (__int64 *)((v2 ^ (unsigned __int64)v1->f_8) << 64 - v4 | (v2 ^ (unsigned __int64)v1->f_8) >> v4);
    v8 = (_BYTE *)((v2 ^ v6) << 64 - v4 | (v2 ^ v6) >> v4);
    if (v7 == (__int64 *)v8) {
      v9 = (unsigned __int8)((unsigned __int8)v2 & 0x3f);
      v10 = (__int64)v8 - (__int64)v5;
      v11 = (unsigned __int64)(v10 >> 3);
      v12 = (__int64)min(v11, 512) + (__int64)v11;
      v13 = (__int64)((v2 ^ v6) << 64 - v9 | (v2 ^ v6) >> v9) - (__int64)((v2 ^ v3) << 64 - v9 | (v2 ^ v3) >> v9);
      v14 = (unsigned __int64)(v13 >> 3);
      v15 = (__int64)min(v14, 512) + (__int64)v14;
      if ((v15 == 0 ? 32 : (unsigned __int64)v15) >= v14) {
        v16 = (unsigned __int8)((unsigned __int8)v2 & 0x3f);
        v17 = (__int64)((v2 ^ v3) << 64 - v16 | (v2 ^ v3) >> v16);
        v18 = (__int64)((v2 ^ v6) << 64 - v16 | (v2 ^ v6) >> v16) - v17;
        v19 = (unsigned __int64)(v18 >> 3);
        v20 = (__int64)min(v19, 512) + (__int64)v19;
        v5 = sub_14000e7c0(v17, v20 == 0 ? 32 : v20, 8);
        sub_140009000(0);
        if (v5 != (__int64 *)0x0) {
          v21 = v12 == 0 ? 32 : v12;
          goto LABEL_14000838e;
        }
      }
      v22 = (unsigned __int8)((unsigned __int8)v2 & 0x3f);
      v23 = (__int64)((v2 ^ v3) << 64 - v22 | (v2 ^ v3) >> v22);
      v24 = (__int64)((v2 ^ v6) << 64 - v22 | (v2 ^ v6) >> v22) - v23;
      v5 = sub_14000e7c0(v23,(v24 >> 3) + 4, 8);
      sub_140009000(0);
      if (v5 == (__int64 *)0x0) {
        return 0xffffffffLL;
      }
      v21 = v11 + 4;
LABEL_14000838e:
      v25 = (__int64)(*(_QWORD *)&qword_140897b40);
      v26 = (unsigned __int8)((unsigned __int8)v2 & 0x3f);
      v27 = (__int64)((v2 ^ v6) << 64 - v26 | (v2 ^ v6) >> v26) - (__int64)((v2 ^ v3) << 64 - v26 | (v2 ^ v3) >> v26);
      v7 = v5 + v11;
      v8 = (_BYTE *)((__int64)v5 + v21 * 8);
      v28 = v8 < (_BYTE *)v7 ? 0 : (__int64)((unsigned __int64)v8 - (unsigned __int64)v7 + 7 >> 3);
      v29 = (void *)((__int64)v5 + (v27 >> 3) * 8);
      v30 = v8 < v29 ? 0 : (__int64)((unsigned __int64)v8 - (unsigned __int64)v29 + 7 >> 3);
      if (v30 == 0) {
        v2 = v25;
      }
      else {
        __stosq(v7, v25, v28);
        v2 = (*(_QWORD *)&qword_140897b40);
      }
    }
    *v7 = (*(_QWORD *)a1->f_8 << 64 - (unsigned __int8)(64 - ((int)v2 & 0x3f) & 0x3f) | *(_QWORD *)a1->f_8 >> (unsigned __int8)(64 - ((int)v2 & 0x3f) & 0x3f)) ^ v2;
    v31 = (*(_QWORD *)&qword_140897b40);
    *(__int64 *)*(void **)a1->f_0 = ((unsigned __int64)v5 << 64 - (unsigned __int8)(64 - ((int)v31 & 0x3f) & 0x3f) | (unsigned __int64)v5 >> (unsigned __int8)(64 - ((int)v31 & 0x3f) & 0x3f)) ^ v31;
    v32 = (*(_QWORD *)&qword_140897b40);
    *(__int64 *)((__int64)*(void **)a1->f_0 + 8) = ((unsigned __int64)v7 + 8 << 64 - (unsigned __int8)(64 - ((int)v32 & 0x3f) & 0x3f) | (unsigned __int64)v7 + 8 >> (unsigned __int8)(64 - ((int)v32 & 0x3f) & 0x3f)) ^ v32;
    v33 = (*(_QWORD *)&qword_140897b40);
    *(__int64 *)((__int64)*(void **)a1->f_0 + 0x10) = ((unsigned __int64)v8 << 64 - (unsigned __int8)(64 - ((int)v33 & 0x3f) & 0x3f) | (unsigned __int64)v8 >> (unsigned __int8)(64 - ((int)v33 & 0x3f) & 0x3f)) ^ v33;
    return 0;
  }
  return 0xffffffffLL;
}

// function at 0x8474, read from the machine it runs on

__int64 sub_140008474(a1, a2, a3, a4)
void **a1;
_QWORD a2;
_QWORD a3;
void *a4;

{
  struct_79 *v1;
  unsigned __int64 v2;
  unsigned __int8 v3;
  unsigned __int8 *v4;
  __int64 *v5;
  __int64 *v6;
  unsigned __int64 v7;
  unsigned int v8;
  __int64 *v9;
  unsigned __int64 v10;
  unsigned __int8 v11;
  unsigned __int64 v12;

  v1 = *(void **)*a1;
  if (v1 == (struct_79 *)0x0) {
    return 0xffffffffLL;
  }
  v2 = (*(_QWORD *)&qword_140897b40);
  v3 = (unsigned __int8)((unsigned __int8)v2 & 0x3f);
  v4 = (_BYTE *)((v2 ^ (unsigned __int64)v1->f_0) << 64 - v3 | (v2 ^ (unsigned __int64)v1->f_0) >> v3);
  v5 = (__int64 *)((v2 ^ (unsigned __int64)v1->f_8) << 64 - v3 | (v2 ^ (unsigned __int64)v1->f_8) >> v3);
  if ((unsigned __int64)(v4 - 1) < 0xfffffffffffffffeULL) {
    v6 = v5;
    v7 = v2;
    v8 = (int)v2 & 0x3f;
    while (true) {
      v9 = v5 - 1;
      if (v9 < (__int64 *)v4) {
        break;
      }
      v10 = (unsigned __int64)v5[-1];
      if (v10 == v2) {
        v5 = v9;
      }
      else {
        v5[-1] = v2;
        (*(code *)((v10 ^ v7) << 64 - (unsigned __int8)(v8 & 0x3f) | (v10 ^ v7) >> (unsigned __int8)(v8 & 0x3f)))((unsigned __int64)v8, v1, v7, a4);
        v7 = (*(_QWORD *)&qword_140897b40);
        v8 = (unsigned int)v7 & 0x3f;
        v11 = (unsigned __int8)((unsigned __int8)v7 & 0x3f);
        v1 = *(void **)*a1;
        v12 = (unsigned __int64)v1->f_8;
        a4 = (void *)((v7 ^ (unsigned __int64)v1->f_0) << 64 - v11 | (v7 ^ (unsigned __int64)v1->f_0) >> v11);
        v5 = (__int64 *)((v7 ^ v12) << 64 - v11 | (v7 ^ v12) >> v11);
        if (a4 == v4 && ((v7 ^ v12) << 64 - (unsigned __int8)((unsigned __int8)v7 & 0x3f) | (v7 ^ v12) >> (unsigned __int8)((unsigned __int8)v7 & 0x3f)) == (__int64)v6) {
          v5 = v9;
          continue;
        }
        v6 = v5;
        v4 = (_BYTE *)a4;
      }
    }
    if ((__int64)v4 != -1) {
      sub_140009000(v4);
      v7 = (*(_QWORD *)&qword_140897b40);
    }
    *(_QWORD *)*(void **)*a1 = v7;
    *(_QWORD *)((__int64)*(void **)*a1 + 8) = v7;
    *(_QWORD *)((__int64)*(void **)*a1 + 0x10) = v7;
  }
  return 0;
}

// function at 0x8594, read from the machine it runs on

__int64 sub_140008594(_QWORD a1)
{

  return sub_140008610(&qword_1408a60c8, a1);
}

// function at 0x85a4, read from the machine it runs on

void sub_1400085a4(_QWORD a1)
{
  struct_80 var_18;
  _BYTE auStack_res8 [32];

  // when an exception passes through it, what it destroys is not written
  *(_QWORD *)auStack_res8 = a1;
  var_18.f_8 = -2;
  var_18.f_0 = auStack_res8;
  *(int *)((__int64)auStack_res8 + 0x10) = 2;
  *(int *)((__int64)auStack_res8 + 0x18) = 2;
  sub_140008288((__int64)auStack_res8 + 8,(int *)((__int64)auStack_res8 + 0x18),&var_18,(int *)((__int64)auStack_res8 + 0x10));
  return;
}

// function at 0x85e8, read from the machine it runs on

__int64 sub_1400085e8(struct_82 *a1)
{
  __int64 v1;

  if (a1 == (struct_82 *)0x0) {
    return 0xffffffffLL;
  }
  if (a1->f_0 != a1->f_10) {
    return 0;
  }
  v1 = qword_140897b40;
  a1->f_0 = (void *)v1;
  a1->f_8 = (void *)v1;
  a1->f_10 = (void *)v1;
  return 0;
}

// function at 0x8610, read from the machine it runs on

__int64 sub_140008610(_QWORD a1, _QWORD a2)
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

  *(_QWORD *)((__int64)auStack_res8 + 8) = a2;
  *(_QWORD *)auStack_res8 = a1;
  frame.f_8 = (__int64)auStack_res8;
  frame.f_10 = (__int64 *)((__int64)auStack_res8 + 8);
  *(int *)((__int64)auStack_res8 + 0x18) = 2;
  frame.f_0 = 2;
  return sub_14000824c((__int64)auStack_res8 + 0x10,&frame,(__int64 *)&frame.f_8,(int *)((__int64)auStack_res8 + 0x18));
}

// function at 0x866c, read from the machine it runs on

__int64 sub_14000866c(void)
{
  __int64 v1;
  __int64 v2;

  if (qword_1408a60c8[0] == qword_1408a60d8) {
    v1 = qword_140897b40;
    qword_1408a60c8[0] = v1;
    qword_1408a60d0 = v1;
    qword_1408a60d8 = v1;
  }
  if (qword_1408a60e0[0] != qword_1408a60f0) {
    return 1;
  }
  v2 = qword_140897b40;
  qword_1408a60e0[0] = v2;
  qword_1408a60e8 = v2;
  qword_1408a60f0 = v2;
  return 1;
}

// function at 0x86a0, read from the machine it runs on

__int64 sub_1400086a0(void)
{
  __int64 v1;

  v1 = qword_140897b40;
  sub_140008cbc(v1);
  sub_1400075e4(v1);
  sub_14000e9d4(v1);
  sub_140007820(v1);
  sub_14000506c(v1);
  return 1;
}

// function at 0x8784, read from the machine it runs on

__int64 sub_140008784(void)
{

  return sub_14000e880(&off_140018780,&dword_140018880);
}

// function at 0x8810, read from the machine it runs on

__int64 sub_140008810(_BYTE *a1, __int64 a2, __int64 a3)
{
  unsigned __int8 *v1;
  unsigned __int8 v2;
  int *v3;
  int v4;

  if (a1 != (_BYTE *)0x0 && a2 != 0) {
    if (a3 != 0) {
      v1 = a1;
      while (true) {
        v2 = v1[a3 - (__int64)a1];
        *v1 = v2;
        if (v2 == 0) {
          return 0;
        }
        if (a2 == 1) {
          break;
        }
        a2--;
        v1++;
      }
      *a1 = 0;
      v3 = _errno();
      v4 = 34;
      *v3 = v4;
      sub_140008e2c();
      return (unsigned __int8)v4;
    }
    *a1 = 0;
  }
  v3 = _errno();
  v4 = 22;
  *v3 = v4;
  sub_140008e2c();
  return (unsigned __int8)v4;
}

// function at 0x898c, read from the machine it runs on

__int64 sub_14000898c(void)
{
  unsigned int v1;
  __int64 v2;

  v1 = 0;
  while (true) {
    v2 = sub_1400093a0((unsigned __int64)v1 * 40 + (__int64)&byte_1408a6100, 4000, 0);
    if ((int)v2 == 0) {
      break;
    }
    dword_1408a6330++;
    v1++;
    if (v1 >= 14) {
      return (unsigned __int64)v2 & 0xffffffffffffff00ULL | (unsigned __int64)1;
    }
  }
  return (unsigned __int64)sub_1400089f0() & 0xffffffffffffff00ULL | (unsigned __int64)0;
}

// function at 0x89d4, read from the machine it runs on

void sub_1400089d4(int a1)
{

  // in the run, nobody used what it leaves in rax or xmm0 when it comes back: it is not said here
  EnterCriticalSection((__int64)a1 * 40 + (__int64)&byte_1408a6100);
  return;
}

// function at 0x8a28, read from the machine it runs on

__int64 sub_140008a28(int a1)
{

  return LeaveCriticalSection((__int64)a1 * 40 + (__int64)&byte_1408a6100);
}

// function at 0x8a60, read from the machine it runs on

__int64 sub_140008a60(void)
{

  return (unsigned __int64)(*(_DWORD *)((__int64)*(void **)((__int64)*(void **)(__readgsqword(48) + 96) + 0x20) + 8) >> 31);
}

// function at 0x8a78, read from the machine it runs on

__int64 sub_140008a78(void)
{
  __int64 v1;
  int auStack_res8 [8];

  auStack_res8[0] = 0;
  v1 = sub_140008a60();
  if ((unsigned __int8)v1 == 0) {
    sub_1400091f8(auStack_res8);
  }
  return auStack_res8[0] != 1;
}

// function at 0x8cbc, read from the machine it runs on

void sub_140008cbc(_QWORD a1)
{

  qword_1408a6338[0] = a1;
  return;
}

// function at 0x8f88, read from the machine it runs on

__int64 sub_140008f88(unsigned __int64 a1, unsigned __int64 a2)
{
  int *v1;
  __int64 v2;
  __int64 v3;
  __int64 v4;
  __int64 v5;
  __int64 v6;

  if (a1 != 0 && 0xffffffffffffffe0ULL / a1 < a2) {
    v1 = _errno();
    *v1 = 12;
    return 0;
  }
  do {
    v2 = (__int64)a1 * (__int64)a2;
    v3 = HeapAlloc(qword_1408a6950, 8, v2 == 0 ? 1 : v2);
    if (v3 != 0) {
      return v3;
    }
    v4 = sub_140008210();
    if ((int)v4 == 0) {
      break;
    }
    v5 = (__int64)a1 * (__int64)a2;
    v6 = sub_1400075ec(v5 == 0 ? 1 : v5);
  } while ((int)v6 != 0);
  v1 = _errno();
  *v1 = 12;
  return 0;
}

// function at 0x9000, read from the machine it runs on

__int64 sub_140009000(_QWORD a1)
{
  int *v1;
  __int64 v2;
  __int64 v3;

  if (a1 == 0) {
    return 0;
  }
  v1 = (int *)HeapFree(qword_1408a6950, 0, a1);
  if ((int)(__int64)v1 == 0) {
    // never ran
    v2 = GetLastError();
    v3 = sub_140008e94((int)v2);
    v1 = _errno();
    *v1 = (int)v3;
  }
  return (__int64)v1;
}

// function at 0x903c, read from the machine it runs on

__int64 sub_14000903c(unsigned int a1, _QWORD a2, int *a3, void *a4)
{
  unsigned __int64 v1;
  unsigned __int64 v2;
  __int64 v3;
  unsigned int v4;
  __int64 v5;
  unsigned __int16 *v6;
  __int64 v7;
  int v8;
  int v9;
  __int64 v10;
  __int64 v11;
  unsigned __int64 v12;

  v1 = (unsigned __int64)unk_1408a63f0[a1];
  v2 = (*(_QWORD *)&qword_140897b40);
  v3 = (__int64)((v1 ^ v2) << 64 - (unsigned __int8)((unsigned __int8)v2 & 0x3f) | (v1 ^ v2) >> (unsigned __int8)((unsigned __int8)v2 & 0x3f));
  if (v3 != -1) {
    if (((v1 ^ v2) << 64 - (unsigned __int8)((unsigned __int8)v2 & 0x3f) | (v1 ^ v2) >> (unsigned __int8)((unsigned __int8)v2 & 0x3f)) != 0) {
      return v3;
    }
    if (a3 != a4) {
      while (a3 != a4) {
        v4 = (unsigned int)*a3;
        v5 = qword_1408a6340[v4];
        if (v5 == 0) {
          v6 = (_WORD *)off_1400189f0[v4];
          v5 = LoadLibraryExW(v6, 0, 2048);
          if (v5 == 0) {
            // never ran
            v7 = GetLastError();
            if ((int)v7 == 87) {
              v8 = wcsncmp(v6,(_WORD *)&word_140018358, 7);
              if (v8 != 0) {
                v9 = wcsncmp(v6,(_WORD *)&word_140018f38, 7);
                if (v9 != 0) {
                  v5 = LoadLibraryExW(v6, 0, 0);
                  if (v5 != 0) {
                    goto LABEL_14000919e;
                  }
                }
              }
            }
            _InterlockedExchange64((__int64 *)&qword_1408a6340[v4],-1);
            goto LABEL_140009150;
          }
LABEL_14000919e:
          v10 = _InterlockedExchange64((__int64 *)&qword_1408a6340[v4], v5);
          if (v10 == 0) {
            goto LABEL_1400091be;
          }
          FreeLibrary(v5);
          goto LABEL_1400091be;
        }
        if (v5 != -1) {
          goto LABEL_1400091be;
        }
LABEL_140009150:
        a3++;
        continue;
LABEL_1400091be:
        v11 = GetProcAddress(v5, a2);
        if (v11 == 0) {
          goto LABEL_14000915d;
        }
        v12 = (*(_QWORD *)&qword_140897b40);
        _InterlockedExchange64((__int64 *)&unk_1408a63f0[a1],((unsigned __int64)v11 << 64 - (unsigned __int8)(64 - ((int)v12 & 0x3f) & 0x3f) | (unsigned __int64)v11 >> (unsigned __int8)(64 - ((int)v12 & 0x3f) & 0x3f)) ^ v12);
        return v11;
      }
LABEL_14000915d:
      v2 = (*(_QWORD *)&qword_140897b40);
    }
    _InterlockedExchange64((__int64 *)&unk_1408a63f0[a1],(0xffffffffffffffffULL << 64 - (unsigned __int8)(64 - ((int)v2 & 0x3f) & 0x3f) | 0xffffffffffffffffULL >> (unsigned __int8)(64 - ((int)v2 & 0x3f) & 0x3f)) ^ v2);
  }
  return 0;
}

// function at 0x91f8, read from the machine it runs on

void sub_1400091f8(_QWORD a1)
{
  unsigned __int64 v1;
  unsigned __int64 v2;
  __int64 v3;
  unsigned __int64 v4;
  __int64 v5;
  __int64 v6;
  __int64 v7;
  int v8;
  int v9;
  __int64 v10;
  unsigned __int64 v11;

  // in the run, nobody used what it leaves in rax or xmm0 when it comes back: it is not said here
  v1 = unk_1408a64b8;
  v2 = (*(_QWORD *)&qword_140897b40);
  v3 = (__int64)((v1 ^ v2) << 64 - (unsigned __int8)((unsigned __int8)v2 & 0x3f) | (v1 ^ v2) >> (unsigned __int8)((unsigned __int8)v2 & 0x3f));
  if (v3 == -1) {
    v4 = (unsigned __int64)&byte_140018fb4;
    v5 = (__int64)"AppPolicyGetProcessTerminationMethod";
  }
  else {
    if (((v1 ^ v2) << 64 - (unsigned __int8)((unsigned __int8)v2 & 0x3f) | (v1 ^ v2) >> (unsigned __int8)((unsigned __int8)v2 & 0x3f)) != 0) {
      v4 = (unsigned __int64)&byte_140018fb4;
      v5 = (__int64)"AppPolicyGetProcessTerminationMethod";
      goto LABEL_140009181;
    }
    v6 = unk_1408a63d8;
    if (v6 == 0) {
      v6 = LoadLibraryExW(&word_140018ee0, 0, 2048);
      if (v6 == 0) {
        // never ran
        v7 = GetLastError();
        if ((int)v7 == 87) {
          v8 = wcsncmp((_WORD *)&word_140018ee0,(_WORD *)&word_140018358, 7);
          if (v8 != 0) {
            v9 = wcsncmp((_WORD *)&word_140018ee0,(_WORD *)&word_140018f38, 7);
            if (v9 != 0) {
              v6 = LoadLibraryExW(&word_140018ee0, 0, 0);
              if (v6 != 0) {
                goto LABEL_14000919e;
              }
            }
          }
        }
        _InterlockedExchange64((__int64 *)&unk_1408a63d8,-1);
        v4 = 0;
        v5 = 0;
        goto LABEL_140009150;
      }
LABEL_14000919e:
      v10 = _InterlockedExchange64((__int64 *)&unk_1408a63d8, v6);
      if (v10 == 0) {
        goto LABEL_1400091be;
      }
      FreeLibrary(v6);
      goto LABEL_1400091be;
    }
    if (v6 != -1) {
      goto LABEL_1400091be;
    }
    v4 = (unsigned __int64)&byte_140018fb4;
    v5 = (__int64)"AppPolicyGetProcessTerminationMethod";
LABEL_140009150:
    goto LABEL_14000915d;
LABEL_1400091be:
    v3 = GetProcAddress(v6,"AppPolicyGetProcessTerminationMethod");
    if (v3 != 0) {
      v4 = (*(_QWORD *)&qword_140897b40);
      _InterlockedExchange64((__int64 *)&unk_1408a64b8,((unsigned __int64)v3 << 64 - (unsigned __int8)(64 - ((int)v4 & 0x3f) & 0x3f) | (unsigned __int64)v3 >> (unsigned __int8)(64 - ((int)v4 & 0x3f) & 0x3f)) ^ v4);
      v5 = 0;
      goto LABEL_140009181;
    }
    v4 = 0;
    v5 = 0;
LABEL_14000915d:
    v11 = (*(_QWORD *)&qword_140897b40);
    _InterlockedExchange64((__int64 *)&unk_1408a64b8,(0xffffffffffffffffULL << 64 - (unsigned __int8)(64 - ((int)v11 & 0x3f) & 0x3f) | 0xffffffffffffffffULL >> (unsigned __int8)(64 - ((int)v11 & 0x3f) & 0x3f)) ^ v11);
  }
  v3 = 0;
LABEL_140009181:
  if (v3 == 0) {
    return;
  }
  (*(code *)v3)(-6LL, a1, v4, v5);
  return;
}

// function at 0x9250, read from the machine it runs on

__int64 sub_140009250(void)
{
  unsigned __int64 v1;
  unsigned __int64 v2;
  unsigned int v3;
  __int64 v4;
  __int64 v5;
  unsigned __int64 v6;
  __int64 v7;
  __int64 v8;
  __int64 v9;
  int v10;
  int v11;
  __int64 v12;
  unsigned __int8 v13;
  unsigned __int64 v14;

  v1 = (*(volatile unsigned __int64 *)&unk_1408a63f0);
  v2 = (*(_QWORD *)&qword_140897b40);
  v3 = (unsigned int)v2 & 0x3f;
  v4 = (__int64)((v1 ^ v2) << 64 - (unsigned __int8)((unsigned __int8)v2 & 0x3f) | (v1 ^ v2) >> (unsigned __int8)((unsigned __int8)v2 & 0x3f));
  if (v4 == -1) {
    v5 = (__int64)"AreFileApisANSI";
    v6 = (unsigned __int64)&byte_140018f48;
    v7 = (__int64)&byte_140018f4c;
  }
  else {
    if (((v1 ^ v2) << 64 - (unsigned __int8)((unsigned __int8)v2 & 0x3f) | (v1 ^ v2) >> (unsigned __int8)((unsigned __int8)v2 & 0x3f)) != 0) {
      v5 = (__int64)"AreFileApisANSI";
      v6 = (unsigned __int64)&byte_140018f48;
      v7 = (__int64)&byte_140018f4c;
      goto LABEL_140009181;
    }
    v8 = unk_1408a63c0;
    if (v8 == 0) {
      v8 = LoadLibraryExW(&byte_140018340, 0, 2048);
      if (v8 == 0) {
        // never ran
        v9 = GetLastError();
        if ((int)v9 == 87) {
          v10 = wcsncmp((_WORD *)&byte_140018340,(_WORD *)&word_140018358, 7);
          if (v10 != 0) {
            v11 = wcsncmp((_WORD *)&byte_140018340,(_WORD *)&word_140018f38, 7);
            if (v11 != 0) {
              v8 = LoadLibraryExW(&byte_140018340, 0, 0);
              if (v8 != 0) {
                goto LABEL_14000919e;
              }
            }
          }
        }
        _InterlockedExchange64((__int64 *)&unk_1408a63c0,-1);
        v5 = 0;
        v6 = 0;
        v7 = 0;
        goto LABEL_140009150;
      }
LABEL_14000919e:
      v12 = _InterlockedExchange64((__int64 *)&unk_1408a63c0, v8);
      if (v12 == 0) {
        goto LABEL_1400091be;
      }
      FreeLibrary(v8);
      goto LABEL_1400091be;
    }
    if (v8 != -1) {
      goto LABEL_1400091be;
    }
    v5 = (__int64)"AreFileApisANSI";
    v6 = (unsigned __int64)&byte_140018f48;
    v7 = (__int64)&byte_140018f4c;
LABEL_140009150:
    goto LABEL_14000915d;
LABEL_1400091be:
    v4 = GetProcAddress(v8,"AreFileApisANSI");
    if (v4 != 0) {
      v6 = (*(_QWORD *)&qword_140897b40);
      v13 = (unsigned __int8)(64 - ((int)v6 & 0x3f));
      v5 = _InterlockedExchange64((__int64 *)&unk_1408a63f0,((unsigned __int64)v4 << 64 - (unsigned __int8)(v13 & 0x3f) | (unsigned __int64)v4 >> (unsigned __int8)(v13 & 0x3f)) ^ v6);
      v7 = 0;
      v3 = v13;
      goto LABEL_140009181;
    }
    v5 = 0;
    v6 = 0;
    v7 = 0;
LABEL_14000915d:
    v14 = (*(_QWORD *)&qword_140897b40);
    v3 = 64 - ((unsigned int)v14 & 0x3f);
    _InterlockedExchange64((__int64 *)&unk_1408a63f0,(0xffffffffffffffffULL << 64 - (unsigned __int8)(v3 & 0x3f) | 0xffffffffffffffffULL >> (unsigned __int8)(v3 & 0x3f)) ^ v14);
  }
  v4 = 0;
LABEL_140009181:
  if (v4 == 0) {
    return 1;
  }
  return (*(code *)v4)((unsigned __int64)v3, v5, v6, v7);
}

// function at 0x9380, read from the machine it runs on

__int64 sub_140009380(_QWORD a1)
{

  return FlsAlloc(a1);
}

// function at 0x9390, read from the machine it runs on

__int64 sub_140009390(_QWORD a1)
{

  return FlsGetValue(a1);
}

// function at 0x9398, read from the machine it runs on

__int64 sub_140009398(_QWORD a1, _QWORD a2)
{

  return FlsSetValue(a1, a2);
}

// function at 0x93a0, read from the machine it runs on

__int64 sub_1400093a0(_QWORD a1, unsigned int a2, unsigned int a3)
{
  __int64 v1;

  v1 = sub_14000903c(15,"InitializeCriticalSectionEx",&byte_140018f78,&byte_140018f80);
  if (v1 == 0) {
    return InitializeCriticalSectionAndSpinCount(a1,(unsigned __int64)a2);
  }
  return (*(code *)v1)(a1,(unsigned __int64)a2,(unsigned __int64)a3);
}

// function at 0x9410, read from the machine it runs on

__int64 sub_140009410(_QWORD a1, unsigned int a2, _QWORD a3, unsigned int a4, _QWORD a5, unsigned int a6, _QWORD a7, _QWORD a8, _QWORD a9)
{
  __int64 v1;
  __int64 v2;
  __int64 v3;
  __int64 v4;

  v1 = sub_14000903c(17,"LCMapStringEx",&byte_140018f80,"LCMapStringEx");
  if (v1 == 0) {
    // never ran
    v2 = sub_1400094fc(a1, 0);
    v3 = LCMapStringW((unsigned __int64)(unsigned int)v2,(unsigned __int64)a2, a3,(unsigned __int64)a4, a5,(unsigned __int64)a6);
    return v3;
  }
  v4 = (*(code *)v1)(a1,(unsigned __int64)a2, a3,(unsigned __int64)a4, a5,(unsigned __int64)a6, a7, a8, a9);
  return v4;
}

// function at 0x955c, read from the machine it runs on

__int64 sub_14000955c(void)
{
  __int64 v1;

  v1 = qword_140897b40;
  __stosq((__int64)&unk_1408a63f0, v1, 31);
  return (unsigned __int64)v1 & 0xffffffffffffff00ULL | (unsigned __int64)1;
}

// function at 0x95c4, read from the machine it runs on

void sub_1400095c4(void)
{
  int v1;
  struct_96 *v2;

  // in the run, nobody used what it leaves in rax or xmm0 when it comes back: it is not said here
  // when an exception passes through it, what it destroys is not written
  sub_1400089d4(8);
  for (v1 = 3; v1 != dword_1408a5f28; v1++) {
    v2 = *(void **)((__int64)(*(void **)&qword_1408a5f30) + (__int64)v1 * 8);
    if (v2 != (struct_96 *)0x0) {
      // never ran
      if ((v2->f_14 & 0x2000) != 0) {
        fclose(*(void **)((__int64)(*(void **)&qword_1408a5f30) + (__int64)v1 * 8));
      }
      DeleteCriticalSection(*(__int64 *)((__int64)(*(void **)&qword_1408a5f30) + (__int64)v1 * 8) + 48);
      sub_140009000(*(__int64 *)((__int64)(*(void **)&qword_1408a5f30) + (__int64)v1 * 8));
      *(__int64 *)((__int64)(*(void **)&qword_1408a5f30) + (__int64)v1 * 8) = 0;
    }
  }
  sub_140008a28(8);
  return;
}

// function at 0x9678, read from the machine it runs on

void sub_140009678(_QWORD a1, __int64 *a2, struct_97 *a3, __int64 *a4)
{
  int *v1;
  struct_103 *v2;
  unsigned int v3;
  __int64 v4;
  int *v5;

  // when an exception passes through it, what it destroys is not written
  sub_14000527c(*a2);
  v1 = a3->f_8;
  v2 = *(void **)a3->f_0;
  if (v2 != (struct_103 *)0x0) {
    v3 = (unsigned int)v2->f_14;
    if ((v3 & 0x2000) != 0) {
      if ((v3 & 1) != 0 || (v3 & 2) == 0 || (v3 & 0x40) == 0 && (v3 & 0x80) == 0) {
        if ((v3 & 0x800) == 0) {
          // never ran
          (*v1)++;
          sub_140005288(*a4);
          return;
        }
      }
      if (*(_BYTE *)a3->f_10 == 0 && (*(int *)((__int64)*(void **)a3->f_0 + 0x14) & 2) == 0) {
        sub_140005288(*a4);
        return;
      }
      v4 = sub_1400098e4(*(__int64 *)a3->f_0);
      if ((int)v4 == -1) {
        // never ran
        *(int *)a3->f_18 = -1;
      }
      else {
        v5 = a3->f_8;
        (*v5)++;
      }
    }
  }
  sub_140005288(*a4);
  return;
}

// function at 0x9714, read from the machine it runs on

void sub_140009714(_QWORD a1, int *a2, struct_100 *a3, struct_101 *a4)
{
  __int64 *v1;
  __int64 *v2;
  __int64 *v3;
  void **v4;
  int v5;
  void **v6;
  struct_96 *v7;
  int *v8;
  unsigned int v9;
  __int64 v10;
  __int64 v11;
  __int64 v12;
  __int64 v13;
  void *var_58 [11];
  struct_99 auStack_res10;

  // in the run, nobody used what it leaves in rax or xmm0 when it comes back: it is not said here
  // the function at 0x140009678 has an exception path that is not read: it is also given what was put in the stack for it
  // when an exception passes through it, what it destroys is not written
  v1 = (__int64 *)(var_58 + 5);
  v2 = (__int64 *)(var_58 + 6);
  v3 = (__int64 *)(var_58 + 7);
  auStack_res10.f_10 = a4;
  sub_1400089d4(*a2);
  v4 = (void **)(*(void **)&qword_1408a5f30);
  v5 = dword_1408a5f28;
  v6 = v4;
  while (true) {
    var_58[3] = (void *)v6;
    if ((__int64)v6 == (__int64)v4 + (__int64)v5 * 8) {
      break;
    }
    v7 = *v6;
    var_58[0] = (void *)v7;
    v8 = a3->f_0;
    if (v7 != (struct_96 *)0x0) {
      v9 = (unsigned int)v7->f_14;
      if ((v9 & 0x2000) != 0) {
        if ((v9 & 1) != 0 || (v9 & 2) == 0 || (v9 & 0x40) == 0 && (v9 & 0x80) == 0) {
          if ((v9 & 0x800) == 0) {
            (*v8)++;
            goto LABEL_140009786;
          }
        }
        v10 = a3->f_10;
        v11 = a3->f_8;
        v12 = (__int64)a3->f_0;
        var_58[4] = (void *)var_58;
        *v1 = v12;
        *v2 = v11;
        *v3 = v10;
        v13 = (__int64)var_58[0];
        var_58[1] = (void *)v13;
        var_58[2] = (void *)v13;
        sub_140009678(&auStack_res10,(__int64 *)(var_58 + 2),(__int64 *)(var_58 + 4),(__int64 *)(var_58 + 1), v13, v13, v13, var_58[3], var_58, v12, v11, v10);
      }
    }
LABEL_140009786:
    v6++;
  }
  sub_140008a28(a4->f_0);
  return;
}

// function at 0x97f8, read from the machine it runs on

__int64 sub_1400097f8(unsigned __int8 a1)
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
  sub_140009714((__int64)auStack_res8 + 8,(int *)&frame.f_4,(void **)&frame.f_8,&frame);
  return (unsigned __int64)(*(_BYTE *)auStack_res8 != 0 ? *(_DWORD *)((__int64)auStack_res8 + 0x18) : *(_DWORD *)((__int64)auStack_res8 + 0x10));
}

// function at 0x9858, read from the machine it runs on

__int64 sub_140009858(struct_103 *a1, _QWORD a2)
{
  unsigned int v1;
  int v2;
  int v3;
  __int64 v4;
  int v5;
  __int64 v6;
  __int64 v7;

  v1 = (unsigned int)a1->f_14;
  if ((v1 & 1) == 0 && (v1 & 2) != 0 && ((v1 & 0x40) != 0 || (v1 & 0x80) != 0)) {
    v2 = *(int *)a1;
    v3 = *(int *)((__int64)a1 + 8);
    a1->f_10 = 0;
    v4 = (__int64)a1->f_8;
    a1->f_0 = (_BYTE *)v4;
    if (v2 - v3 >= 1) {
      v5 = v2 - v3;
      v6 = sub_140009c78(a1);
      v7 = sub_14000f7f8((unsigned __int64)(unsigned int)v6, v4, v5, a2);
      if (v5 != (int)v7) {
        // never ran
        _InterlockedOr((int *)&a1->f_14, 16);
        return 0xffffffffLL;
      }
      if ((a1->f_14 & 4) != 0) {
        // never ran
        _InterlockedAnd((int *)&a1->f_14,-3);
      }
    }
  }
  return 0;
}

// function at 0x98e4, read from the machine it runs on

__int64 sub_1400098e4(struct_103 *a1)
{
  __int64 v1;
  unsigned int v2;
  __int64 v3;
  __int64 v4;
  __int64 v5;
  int *v6;
  int v7;
  struct_105 *v8;
  int v9;
  struct_106 *v10;
  struct_64 var_48;

  var_48.f_0 = (struct_104 *)0x0;
  var_48.f_10 = 0;
  var_48.f_28 = 0;
  var_48.f_30 = 0;
  var_48.f_38 = 0;
  if (unk_1408a60b8 == 0) {
    var_48.f_28 = 1;
    var_48.f_18 = (struct_14 *)qword_140897e68;
    var_48.f_20 = (int *)qword_140897e70;
  }
  if (a1 == (struct_103 *)0x0) {
    v1 = sub_1400097f8(0);
    v2 = (int)v1;
  }
  else {
    v3 = sub_140009858(a1,&var_48);
    if ((int)v3 == 0) {
      // never ran
      if ((a1->f_14 & 0x800) != 0) {
        v4 = sub_140009c78(a1);
        v5 = sub_14000ef5c((unsigned __int64)(unsigned int)v4);
        if ((int)v5 != 0) {
          goto LABEL_140009944;
        }
      }
      v2 = 0;
      goto LABEL_140009969;
    }
LABEL_140009944:
    v2 = 0xffffffffU;
  }
LABEL_140009969:
  if (var_48.f_28 == 2) {
    // never ran
    v6 = (int *)&var_48.f_0->f_3a8;
    *v6 &= 0xfffffffdU;
  }
  if (var_48.f_30 != 0) {
    // never ran
    v7 = var_48.f_2c;
    v8 = sub_14000537c(&var_48);
    v8->f_20 = v7;
  }
  if (var_48.f_38 == 0) {
    return v2;
  }
  v9 = var_48.f_34;
  v10 = sub_14000537c(&var_48);
  v10->f_24 = v9;
  return v2;
}

// function at 0x99b8, read from the machine it runs on

void sub_1400099b8(void)
{

  // in the run, nobody used what it leaves in rax or xmm0 when it comes back: it is not said here
  sub_1400097f8(1);
  return;
}

// function at 0x99c0, read from the machine it runs on

void sub_1400099c0(struct_107 *a1)
{

  // in the run, nobody used what it leaves in rax or xmm0 when it comes back: it is not said here
  if ((a1->f_14 & 0x2000) == 0) {
    return;
  }
  if ((a1->f_14 & 0x40) == 0) {
    return;
  }
  sub_140009000(a1->f_8);
  _InterlockedAnd((int *)&a1->f_14,-321);
  a1->f_8 = 0;
  a1->f_0 = 0;
  a1->f_10 = 0;
  return;
}

// function at 0x9a04, read from the machine it runs on

void sub_140009a04(void)
{
  typedef struct {
    unsigned __int8 unknown_0[66];
    unsigned __int16 f_42;
    unsigned __int8 unknown_44[4];
    struct_109 *f_48;
    unsigned __int8 unknown_50[40];
  } LocalFrame;
  struct_109 *v1;
  int v2;
  int v3;
  int v4;
  unsigned int v5;
  __int64 v6;
  unsigned __int8 *v7;
  __int64 v8;
  __int64 *v9;
  unsigned __int8 *v10;
  __int64 v11;
  unsigned __int8 *v12;
  LocalFrame frame;

  // in the run, nobody used what it leaves in rax or xmm0 when it comes back: it is not said here
  GetStartupInfoW(&frame);
  if (frame.f_42 == 0) {
    return;
  }
  v1 = frame.f_48;
  if (v1 == (struct_109 *)0x0) {
    return;
  }
  v2 = v1->f_0;
  v3 = min(v2, 8192);
  sub_14000dd28(v3);
  v4 = dword_1408a68f0;
  v5 = (unsigned int)min(v4, v3);
  v6 = v5;
  if (v5 == 0) {
    return;
  }
  v7 = (_BYTE *)(v2 + (__int64)v1);
  v8 = 0;
  while (true) {
    // never ran
    if (*(__int64 *)(v7 + v8 * 8 + 4) != -1) {
      v9 = (__int64 *)(v7 + v8 * 8 + 4);
      v10 = (_BYTE *)((__int64)v1 + v8 + 4);
      if (*v9 != -2 && (unsigned __int8)(*v10 & 1) != 0) {
        if ((unsigned __int8)(*v10 & 8) == 0) {
          v11 = GetFileType(*v9);
          if ((int)v11 == 0) {
            goto LABEL_140009ac3;
          }
        }
        v12 = (_BYTE *)(qword_1408a64f0[v8 >> 6] + (v8 & 0x3f) * 72);
        *(__int64 *)(v12 + 40) = *v9;
        v12[56] = *v10;
      }
    }
LABEL_140009ac3:
    if (v6 - v8 == 1) {
      break;
    }
    v8++;
  }
  return;
}

// function at 0x9af4, read from the machine it runs on

void sub_140009af4(void)
{
  unsigned int v1;
  __int64 v2;
  __int64 v3;
  struct_111 *v4;
  __int64 v5;
  __int64 v6;
  __int64 v7;
  unsigned __int8 *v8;
  unsigned __int8 *v9;
  unsigned __int8 *v10;
  unsigned __int8 *v11;
  void **v12;
  unsigned __int8 *v13;

  // in the run, nobody used what it leaves in rax or xmm0 when it comes back: it is not said here
  v1 = 0;
  v2 = 0;
  while (true) {
    v3 = *(__int64 *)(qword_1408a64f0[(int)v1 >> 6] + (unsigned __int64)(v1 & 0x3f) * 72 + 40);
    if (v3 == -2 || v3 == -1) {
      v4 = (struct_111 *)qword_1408a64f0[(int)v1 >> 6];
      v4[(unsigned __int64)(v1 & 0x3f)].f_38 = 129;
      if (v1 == 0) {
        v5 = 0xfffffff6LL;
      }
      else if (v1 == 1) {
        v5 = 0xfffffff5LL;
      }
      else {
        v5 = 0xfffffff4LL;
      }
      v6 = GetStdHandle(v5);
      if (v6 != -1 && v6 != 0) {
        v7 = GetFileType(v6);
        if ((int)v7 != 0) {
          v4[(unsigned __int64)(v1 & 0x3f)].f_28 = v6;
          if ((unsigned __int8)v7 == 2) {
            v8 = (_BYTE *)&v4[(unsigned __int64)(v1 & 0x3f)].f_38;
            *v8 |= 64;
            goto LABEL_140009bd2;
          }
          if ((unsigned __int8)v7 != 3) {
            goto LABEL_140009bd2;
          }
          v9 = (_BYTE *)&v4[(unsigned __int64)(v1 & 0x3f)].f_38;
          *v9 |= 8;
          goto LABEL_140009bd2;
        }
      }
      v10 = (_BYTE *)((__int64)v4 + (unsigned __int64)(v1 & 0x3f) * 72);
      v11 = v10 + 56;
      *v11 |= 64;
      *(__int64 *)(v10 + 40) = -2;
      v12 = (void **)(*(void **)&qword_1408a5f30);
      if (v12 != (void **)0x0) {
        // never ran
        *(int *)((__int64)v12[v2] + 0x18) = -2;
      }
    }
    else {
      // never ran
      v13 = (_BYTE *)(qword_1408a64f0[(int)v1 >> 6] + (unsigned __int64)(v1 & 0x3f) * 72 + 56);
      *v13 |= 128;
    }
LABEL_140009bd2:
    if (v1 == 2) {
      break;
    }
    v1++;
    v2++;
  }
  return;
}

// function at 0x9bfc, read from the machine it runs on

__int64 sub_140009bfc(void)
{
  __int64 v1;
  unsigned __int8 v2;

  // when an exception passes through it, what it destroys is not written
  sub_1400089d4(7);
  v1 = sub_14000dd28(0);
  if ((int)v1 == 0) {
    sub_140009a04();
    sub_140009af4();
    v2 = 1;
  }
  else {
    v2 = 0;
  }
  return (unsigned __int64)sub_140008a28(7) & 0xffffffffffffff00ULL | (unsigned __int64)v2;
}

// function at 0x9c78, read from the machine it runs on

__int64 sub_140009c78(struct_103 *a1)
{
  int *v1;

  if (a1 != (struct_103 *)0x0) {
    return (unsigned int)a1->f_18;
  }
  v1 = _errno();
  *v1 = 22;
  sub_140008e2c();
  return 0xffffffffLL;
}

// function at 0x9ca0, read from the machine it runs on

__int64 sub_140009ca0(unsigned __int8 a1, struct_103 *a2, struct_64 *a3)
{
  int v1;
  unsigned int v2;
  __int64 v3;
  unsigned int v4;
  __int64 v5;
  __int64 v6;

  v1 = a2->f_10 - 1;
  a2->f_10 = v1;
  if (v1 < 0) {
    sub_140009c78(a2);
    v2 = (unsigned int)a2->f_14;
    if ((v2 & 2) != 0 || (v2 & 4) != 0) {
      if ((a2->f_14 & 0x1000) == 0) {
        if ((a2->f_14 & 1) != 0) {
          // never ran
          v3 = sub_14000fd18(a2);
          a2->f_10 = 0;
          if ((unsigned __int8)v3 == 0) {
            _InterlockedOr((int *)&a2->f_14, 16);
            return 0xffffffffLL;
          }
          a2->f_0 = a2->f_8;
          _InterlockedAnd((int *)&a2->f_14,-2);
        }
        _InterlockedOr((int *)&a2->f_14, 2);
        _InterlockedAnd((int *)&a2->f_14,-9);
        a2->f_10 = 0;
        v4 = (unsigned int)a2->f_14;
        if ((v4 & 0x40) == 0 && (v4 & 0x80) == 0 && (v4 & 0x400) == 0) {
          v5 = sub_140009ecc(a2);
          if ((unsigned __int8)v5 == 0) {
            sub_140013178(a2);
          }
        }
        v6 = sub_14000fc20(a1, a2, a3);
        if ((unsigned __int8)v6 == 0) {
          _InterlockedOr((int *)&a2->f_14, 16);
          return 0xffffffffLL;
        }
        return a1;
      }
      a3->f_2c = 34;
    }
    else {
      // never ran
      a3->f_2c = 9;
    }
    a3->f_30 = 1;
    _InterlockedOr((int *)&a2->f_14, 16);
    return 0xffffffffLL;
  }
  *(_BYTE *)a2->f_0 = a1;
  a2->f_0 = (_BYTE *)((__int64)a2->f_0 + 1);
  return a1;
}

// function at 0x9ecc, read from the machine it runs on

__int64 sub_140009ecc(__int64 a1)
{
  __int64 v1;
  __int64 v2;
  __int64 v3;
  __int64 v4;
  __int64 v5;

  v1 = (__int64)__acrt_iob_func(2);
  if (a1 == v1) {
    return (unsigned __int64)v1 & 0xffffffffffffff00ULL | (unsigned __int64)1;
  }
  v2 = (__int64)__acrt_iob_func(1);
  if (a1 != v2) {
    return (unsigned __int64)v2 & 0xffffffffffffff00ULL | (unsigned __int64)0;
  }
  v3 = sub_140009c78(a1);
  v4 = sub_14000fe60((unsigned __int64)(unsigned int)v3);
  v5 = (__int64)((unsigned __int64)v4 & 0xffffffffffffff00ULL | (unsigned __int64)(unsigned __int8)((int)v4 != 0));
  return v5;
}

// function at 0x9f18, read from the machine it runs on

__int64 sub_140009f18(struct_103 *a1)
{
  struct_103 *v1;
  struct_103 *v2;
  __int64 *v3;
  unsigned int v4;
  __int64 v5;
  __int64 v6;
  __int64 v7;
  void *v8;

  v1 = sub_140009ecc(a1);
  if ((unsigned __int8)(__int64)v1 != 0) {
    v2 = (struct_103 *)sub_14000520c(1);
    if (a1 == v2) {
      v3 = (__int64 *)&qword_1408a68f8;
    }
    else {
      // never ran
      v1 = (struct_103 *)sub_14000520c(2);
      if (a1 != v1) {
        return (unsigned __int64)v1 & 0xffffffffffffff00ULL | (unsigned __int64)0;
      }
      v3 = (__int64 *)&qword_1408a6900;
    }
    dword_1408a5f38++;
    v4 = (unsigned int)a1->f_14;
    if ((v4 & 0x40) == 0 && (v4 & 0x80) == 0 && (v4 & 0x400) == 0) {
      _InterlockedOr((int *)&a1->f_14, 642);
      if (*v3 == 0) {
        // never ran
        v5 = sub_14000a6f8(4096);
        *v3 = v5;
        v6 = sub_140009000(0);
      }
      else {
        v6 = v4;
      }
      v7 = *v3;
      if (v7 == 0) {
        // never ran
        v8 = (void *)((__int64)a1 + 0x1c);
        a1->f_10 = 2;
        a1->f_8 = (_BYTE *)v8;
        a1->f_0 = (_BYTE *)v8;
        a1->f_20 = 2;
      }
      else {
        // never ran
        a1->f_8 = (_BYTE *)v7;
        v6 = *v3;
        a1->f_0 = (_BYTE *)v6;
        a1->f_10 = 4096;
        a1->f_20 = 4096;
      }
      return (unsigned __int64)v6 & 0xffffffffffffff00ULL | (unsigned __int64)1;
    }
    v1 = (struct_103 *)(unsigned __int64)v4;
  }
  return (unsigned __int64)v1 & 0xffffffffffffff00ULL | (unsigned __int64)0;
}

// function at 0x9fe0, read from the machine it runs on

void sub_140009fe0(unsigned __int8 a1, struct_103 *a2, _QWORD a3)
{

  // in the run, nobody used what it leaves in rax or xmm0 when it comes back: it is not said here
  if (a1 == 0) {
    return;
  }
  if ((a2->f_14 & 0x200) != 0) {
    // never ran
    sub_140009858(a2, a3);
    _InterlockedAnd((int *)&a2->f_14,-641);
    a2->f_20 = 0;
    a2->f_8 = (_BYTE *)0x0;
    a2->f_0 = (_BYTE *)0x0;
  }
  return;
}

// function at 0xa020, read from the machine it runs on

void sub_14000a020(_QWORD a1, int *a2, void **a3, int *a4)
{
  int *v1;

  // in the run, nobody used what it leaves in rax or xmm0 when it comes back: it is not said here
  // when an exception passes through it, what it destroys is not written
  sub_1400089d4(*a2);
  v1 = (int *)*(void **)((__int64)*(void **)*a3 + 0x88);
  _InterlockedExchangeAdd((int *)v1, 1);
  sub_140008a28(*a4);
  return;
}

// function at 0xa0a0, read from the machine it runs on

void sub_14000a0a0(_QWORD a1, int *a2, struct_114 *a3, struct_116 *a4)
{

  // in the run, nobody used what it leaves in rax or xmm0 when it comes back: it is not said here
  // when an exception passes through it, what it destroys is not written
  sub_1400089d4(*a2);
  sub_14000a330(*(__int64 *)a3->f_0,*(__int64 *)*(void **)a3->f_8);
  sub_140008a28(a4->f_0);
  return;
}

// function at 0xa148, read from the machine it runs on

void sub_14000a148(struct_118 *a1)
{
  typedef struct {
    int f_0;
    int f_4;
    struct_118 *f_8;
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
  frame.f_10 = (__int64)&qword_1408a6908;
  a1->f_28 = 1;
  frame.f_8->f_0 = &byte_140018650;
  frame.f_8->f_3a8 = 1;
  frame.f_8->f_88 = &byte_140897e80;
  frame.f_8->f_bc = 67;
  frame.f_8->f_1c2 = 67;
  frame.f_8->f_3a0 = 0;
  sub_14000a020(auStack_res10, auStack_res10 + 4,(void **)&frame.f_18, auStack_res10 + 2);
  sub_14000a0a0(auStack_res10,(int *)&frame.f_4,(void **)&frame.f_20,&frame);
  return;
}

// function at 0xa330, read from the machine it runs on

void sub_14000a330(struct_122 *a1, _QWORD a2)
{
  __int64 v1;
  struct_165 *v2;

  // in the run, nobody used what it leaves in rax or xmm0 when it comes back: it is not said here
  v1 = (__int64)a1->f_90;
  if (v1 != 0) {
    // never ran
    sub_14000e640(v1);
    v2 = a1->f_90;
    if (v2 != (*(struct_165 **)&qword_1408a6908) && ((__int64)v2 != (__int64)&off_140897d10 && v2->f_10 == 0)) {
      sub_14000e440(v2);
    }
  }
  a1->f_90 = (struct_165 *)a2;
  if (a2 == 0) {
    return;
  }
  sub_14000e3b4(a2);
  return;
}

// function at 0xa398, read from the machine it runs on

__int64 sub_14000a398(void)
{
  __int64 v1;
  unsigned int v2;
  __int64 v3;
  __int64 v4;
  __int64 v5;
  unsigned int v6;
  __int64 v7;

  v1 = GetLastError();
  v2 = dword_140897d08;
  if (v2 != -1) {
    v3 = FlsGetValue((unsigned __int64)v2);
    if (v3 != 0) {
      v4 = v3 == -1 ? 0 : v3;
      goto LABEL_14000a445;
    }
    v2 = dword_140897d08;
  }
  v5 = FlsSetValue((unsigned __int64)v2,-1LL);
  if ((int)v5 != 0) {
    // never ran
    v4 = sub_140008f88(1, 968);
    v6 = dword_140897d08;
    if (v4 == 0) {
      FlsSetValue((unsigned __int64)v6, 0);
      v4 = 0;
    }
    else {
      v7 = FlsSetValue((unsigned __int64)v6, v4);
      if ((int)v7 != 0) {
        sub_14000a148(v4);
        sub_140009000(0);
        goto LABEL_14000a445;
      }
      FlsSetValue((unsigned __int64)dword_140897d08, 0);
    }
    sub_140009000(v4);
  }
  v4 = 0;
LABEL_14000a445:
  SetLastError((unsigned __int64)(unsigned int)v1);
  if (v4 == 0) {
    // never ran
    abort();
  }
  return v4;
}

// function at 0xa46c, read from the machine it runs on

__int64 sub_14000a46c(void)
{
  unsigned int v1;
  __int64 v2;
  __int64 v3;
  __int64 v4;
  unsigned int v5;
  __int64 v6;

  v1 = dword_140897d08;
  if (v1 != -1) {
    v2 = FlsGetValue((unsigned __int64)v1);
    if (v2 != 0) {
      if (v2 == -1) {
        goto LABEL_14000a508;
      }
      return v2;
    }
    v1 = dword_140897d08;
  }
  v3 = FlsSetValue((unsigned __int64)v1,-1LL);
  if ((int)v3 != 0) {
    // never ran
    v4 = sub_140008f88(1, 968);
    v5 = dword_140897d08;
    if (v4 == 0) {
      FlsSetValue((unsigned __int64)v5, 0);
      v4 = 0;
    }
    else {
      v6 = FlsSetValue((unsigned __int64)v5, v4);
      if ((int)v6 != 0) {
        sub_14000a148(v4);
        sub_140009000(0);
        return v4;
      }
      FlsSetValue((unsigned __int64)dword_140897d08, 0);
    }
    sub_140009000(v4);
  }
LABEL_14000a508:
  abort();
}

// function at 0xa510, read from the machine it runs on

__int64 sub_14000a510(void)
{
  __int64 v1;
  unsigned int v2;
  __int64 v3;
  __int64 v4;
  __int64 v5;
  unsigned int v6;
  __int64 v7;

  v1 = GetLastError();
  v2 = dword_140897d08;
  if (v2 != -1) {
    v3 = FlsGetValue((unsigned __int64)v2);
    if (v3 != 0) {
      // never ran
      v4 = v3 == -1 ? 0 : v3;
      SetLastError((unsigned __int64)(unsigned int)v1);
      return v4;
    }
    v2 = dword_140897d08;
  }
  v5 = FlsSetValue((unsigned __int64)v2,-1LL);
  if ((int)v5 != 0) {
    v4 = sub_140008f88(1, 968);
    v6 = dword_140897d08;
    if (v4 == 0) {
      // never ran
      FlsSetValue((unsigned __int64)v6, 0);
      v4 = 0;
    }
    else {
      v7 = FlsSetValue((unsigned __int64)v6, v4);
      if ((int)v7 != 0) {
        sub_14000a148(v4);
        sub_140009000(0);
        SetLastError((unsigned __int64)(unsigned int)v1);
        return v4;
      }
      FlsSetValue((unsigned __int64)dword_140897d08, 0);
    }
    sub_140009000(v4);
  }
  v4 = 0;
  SetLastError((unsigned __int64)(unsigned int)v1);
  return v4;
}

// function at 0xa698, read from the machine it runs on

__int64 sub_14000a698(void)
{
  __int64 v1;
  __int64 v2;

  v1 = FlsAlloc(sub_14000a218);
  (*(int *)&dword_140897d08) = (int)v1;
  if ((int)v1 != -1) {
    v2 = sub_14000a510();
    if (v2 != 0) {
      return (unsigned __int64)v2 & 0xffffffffffffff00ULL | (unsigned __int64)1;
    }
    v1 = sub_14000a6d4();
  }
  return (unsigned __int64)v1 & 0xffffffffffffff00ULL | (unsigned __int64)0;
}

// function at 0xa6f8, read from the machine it runs on

__int64 sub_14000a6f8(unsigned __int64 a1)
{
  __int64 v1;
  __int64 v2;
  __int64 v3;
  int *v4;

  if (a1 < 0xffffffffffffffe1ULL) {
    do {
      v1 = HeapAlloc(qword_1408a6950, 0, a1 == 0 ? 1 : (__int64)a1);
      if (v1 != 0) {
        return v1;
      }
      v2 = sub_140008210();
      if ((int)v2 == 0) {
        break;
      }
      v3 = sub_1400075ec(a1 == 0 ? 1 : (__int64)a1);
    } while ((int)v3 != 0);
  }
  v4 = _errno();
  *v4 = 12;
  return 0;
}

// function at 0xc6c8, read from the machine it runs on

void sub_14000c6c8(struct_133 *a1, struct_135 *a2)
{
  struct_134 *v1;
  void **v2;
  void **v3;
  struct_134 *v4;
  unsigned int v5;
  __int64 v6;
  __int64 v7;

  // in the run, nobody used what it leaves in rax or xmm0 when it comes back: it is not said here
  a1->f_18 = 0;
  if (a2 == (struct_135 *)0x0) {
    if (unk_1408a60b8 != 0) {
      // never ran
      v1 = sub_14000a398();
      a1->f_0 = v1;
      v2 = (void **)&a1->f_8;
      *v2 = (void *)v1->f_90;
      v3 = (void **)&a1->f_10;
      *v3 = (void *)v1->f_88;
      sub_14000aa80(v1, v2);
      sub_14000aaec(a1->f_0, v3);
      v4 = a1->f_0;
      v5 = (unsigned int)v4->f_3a8;
      if ((v5 & 2) != 0) {
        return;
      }
      v4->f_3a8 = v5 | 2;
      a1->f_18 = 1;
      return;
    }
    v6 = qword_140897e68;
    v7 = qword_140897e70;
  }
  else {
    // never ran
    v6 = a2->f_0;
    v7 = a2->f_8;
  }
  a1->f_8 = v6;
  a1->f_10 = v7;
  return;
}

// function at 0xc76c, read from the machine it runs on

void sub_14000c76c(_WORD *a1, struct_136 *a2, _QWORD a3, unsigned int a4)
{
  __int64 v1;
  unsigned __int64 v2;
  __int64 v3;
  __int64 v4;
  __int64 v5;
  int *v6;

  // in the run, nobody used what it leaves in rax or xmm0 when it comes back: it is not said here
  if (a1 != (_WORD *)0x0) {
    if (*a1 != 0) {
      v1 = sub_14000d5f8((unsigned __int64)a4, 0, a1,-1, 0LL, 0LL, 0LL, 0LL);
      if ((int)v1 != 0) {
        v2 = (unsigned __int64)a2->f_18;
        if (v2 < (int)v1) {
          // never ran
          if (a2->f_28 == 0) {
            goto LABEL_14000c7c0;
          }
          a2->f_28 = 0;
          goto LABEL_14000c7c0;
        }
        v3 = sub_14000d5f8((unsigned __int64)a4, 0, a1,-1, a2->f_10,(unsigned __int64)(unsigned int)v2, 0LL, 0LL);
        if ((int)v3 != 0) {
          v4 = (int)v3;
          a2->f_20 = v4 - 1;
          return;
        }
      }
      v5 = GetLastError();
      sub_140008edc((int)v5);
      _errno();
      return;
    }
    if (a2->f_18 != 0) {
      // never ran
      *(_BYTE *)a2->f_10 = 0;
      a2->f_20 = 0;
      return;
    }
    if (a2->f_28 != 0) {
      // never ran
      a2->f_28 = 0;
    }
LABEL_14000c7c0:
    v6 = _errno();
    *v6 = 34;
    a2->f_28 = 0;
    a2->f_18 = 0;
    return;
  }
  if (a2->f_28 != 0) {
    // never ran
    a2->f_28 = 0;
  }
  a2->f_10 = (_BYTE *)0x0;
  a2->f_18 = 0;
  a2->f_20 = 0;
  return;
}

// function at 0xc888, read from the machine it runs on

void sub_14000c888(_QWORD a1, _QWORD a2, unsigned int a3)
{
  typedef struct {
    unsigned __int8 unknown_0[40];
    struct_139 *f_28;
    struct_138 *f_30;
    unsigned __int8 unknown_38[8];
    unsigned __int8 f_40;
    unsigned __int8 unknown_41[7];
    __int64 f_48;
    __int64 f_50;
    __int64 f_58;
    __int64 f_60;
    __int64 f_68;
    unsigned __int8 f_70;
    unsigned __int8 unknown_71[543];
    __int64 f_290;
    unsigned __int8 unknown_298[16];
  } LocalFrame;
  __int64 v1;
  __int64 v2;
  int *v3;
  int v4;
  __int64 v5;
  int *v6;
  int *v7;
  LocalFrame frame;

  // in the run, nobody used what it leaves in rax or xmm0 when it comes back: it is not said here
  frame.f_290 = qword_140897b40 ^ (__int64)&frame;
  v1 = GetModuleFileNameW(a1,(__int64)&frame + 0x80, 261);
  if ((int)v1 == 0) {
    // never ran
    v2 = GetLastError();
    sub_140008edc((int)v2);
    return;
  }
  frame.f_68 = 0;
  frame.f_48 = a2;
  frame.f_50 = a3;
  frame.f_60 = a3;
  frame.f_58 = a2;
  frame.f_70 = 0;
  sub_14000c6c8((void **)&frame.f_28, 0);
  if (frame.f_30->f_c == 65001) {
    // never ran
    if (frame.f_40 != 0) {
      v3 = (int *)&frame.f_28->f_3a8;
      *v3 &= 0xfffffffdU;
    }
    v4 = 65001;
  }
  else {
    v5 = sub_140009250();
    if ((int)v5 == 0) {
      // never ran
      if (frame.f_40 != (unsigned __int8)v5) {
        v6 = (int *)&frame.f_28->f_3a8;
        *v6 &= 0xfffffffdU;
      }
      v4 = 1;
    }
    else {
      // never ran
      if (frame.f_40 != 0) {
        v7 = (int *)&frame.f_28->f_3a8;
        *v7 &= 0xfffffffdU;
      }
      v4 = 0;
    }
  }
  sub_14000c76c((__int64)&frame + 0x80,(__int64 *)&frame.f_48,(__int64)&frame + 0x20, v4);
  return;
}

// function at 0xc9ac, read from the machine it runs on

void sub_14000c9ac(_QWORD a1, int *a2, struct_140 *a3, int *a4)
{
  struct_142 *v1;
  struct_143 *v2;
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
  int *v13;
  struct_142 *v14;
  __int64 *v15;
  __int64 *v16;
  __int64 v17;
  __int64 v18;
  __int64 v19;
  __int64 v20;
  __int64 v21;
  __int64 v22;
  __int64 v23;
  __int64 v24;
  __int64 v25;
  int *v26;
  struct_142 *v27;
  int v28;
  __int64 *v29;
  struct_142 *v30;

  // in the run, nobody used what it leaves in rax or xmm0 when it comes back: it is not said here
  // when an exception passes through it, what it destroys is not written
  sub_1400089d4(*a2);
  v1 = *(void **)((__int64)*(void **)a3->f_0 + 0x88);
  v2 = off_1408a6920;
  if (v2 != (struct_143 *)0x0) {
    if ((__int64)v1 != -24) {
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
        v2 = (struct_143 *)&v2->f_80;
      }
      *(_BYTE *)v2 = *v3;
      goto LABEL_14000ca79;
    }
    sub_140015e70(v2, 0, 257);
  }
  v13 = _errno();
  *v13 = 22;
  sub_140008e2c();
LABEL_14000ca79:
  v14 = *(void **)((__int64)*(void **)a3->f_0 + 0x88);
  v15 = (__int64 *)off_1408a6928;
  if (v15 != (__int64 *)0x0) {
    if ((__int64)v14 != -281) {
      v16 = (__int64 *)&v14->f_119;
      for (v17 = 2; v17 != 0; v17--) {
        v18 = v16[1];
        *v15 = *v16;
        v15[1] = v18;
        v19 = v16[3];
        v15[2] = v16[2];
        v15[3] = v19;
        v20 = v16[5];
        v15[4] = v16[4];
        v15[5] = v20;
        v21 = v16[7];
        v15[6] = v16[6];
        v15[7] = v21;
        v22 = v16[9];
        v15[8] = v16[8];
        v15[9] = v22;
        v23 = v16[11];
        v15[10] = v16[10];
        v15[11] = v23;
        v24 = v16[13];
        v15[12] = v16[12];
        v15[13] = v24;
        v25 = v16[15];
        v15[14] = v16[14];
        v15[15] = v25;
        v16 += 16;
        v15 += 16;
      }
      goto LABEL_14000cb10;
    }
    sub_140015e70(v15, 0, 256);
  }
  v26 = _errno();
  *v26 = 22;
  sub_140008e2c();
LABEL_14000cb10:
  v27 = *(void **)*(void **)a3->f_8;
  v28 = _InterlockedExchangeAdd((int *)&v27->f_0,-1);
  if (v28 == 1) {
    // never ran
    v29 = (__int64 *)*(void **)a3->f_8;
    if (*v29 != (__int64)&byte_140897e80) {
      sub_140009000(*v29);
    }
  }
  *(__int64 *)*(void **)a3->f_8 = *(__int64 *)((__int64)*(void **)a3->f_0 + 0x88);
  v30 = *(void **)((__int64)*(void **)a3->f_0 + 0x88);
  _InterlockedExchangeAdd((int *)&v30->f_0, 1);
  sub_140008a28(*a4);
  return;
}

// function at 0xcb7c, read from the machine it runs on

__int64 sub_14000cb7c(unsigned int a1)
{
  __int64 v1;
  __int64 v2;
  int *v3;
  struct_144 var_28;

  sub_14000c6c8(&var_28, 0);
  dword_1408a6938 = 0;
  if (a1 == -2) {
    dword_1408a6938 = 1;
    v1 = GetOEMCP();
    a1 = (int)v1;
  }
  else if (a1 != -3) {
    // never ran
    if (a1 == -4) {
      dword_1408a6938 = 1;
      a1 = var_28.f_8->f_c;
    }
  }
  else {
    dword_1408a6938 = 1;
    v2 = GetACP();
    a1 = (int)v2;
  }
  if (var_28.f_18 == 0) {
    return a1;
  }
  v3 = (int *)&var_28.f_0->f_3a8;
  *v3 &= 0xfffffffdU;
  return a1;
}

// function at 0xcc94, read from the machine it runs on

void sub_14000cc94(_BYTE *a1)
{
  unsigned __int8 *v1;
  unsigned __int8 *v2;
  unsigned int v3;
  __int64 v4;
  unsigned __int8 *v5;
  unsigned int v6;
  unsigned __int8 *v7;
  unsigned __int8 v8;
  unsigned int v9;
  int v10;
  __int64 v11;
  int v12;
  __int64 v13;
  unsigned __int8 *v14;
  __int64 v15;
  unsigned __int8 v16;
  unsigned __int8 *v17;
  unsigned int v18;
  unsigned __int8 v19;
  _BYTE var_788 [1928];

  // in the run, nobody used what it leaves in rax or xmm0 when it comes back: it is not said here
  v1 = (_BYTE *)((__int64)var_788 + 0x70);
  v2 = (_BYTE *)((__int64)var_788 + 0x370);
  *(__int64 *)((__int64)var_788 + 0x770) = qword_140897b40 ^ (__int64)var_788;
  v3 = *(_DWORD *)(a1 + 4);
  if (v3 != 65001) {
    v4 = GetCPInfo((unsigned __int64)v3,(__int64)var_788 + 0x50);
    if ((int)v4 != 0) {
      v5 = v1;
      v6 = 0;
      while (true) {
        *v5 = (unsigned __int8)v6;
        if (v6 + 1 >= 256) {
          break;
        }
        v5++;
        v6++;
      }
      *(_BYTE *)((__int64)var_788 + 0x70) = ' ';
      for (v7 = (_BYTE *)((__int64)var_788 + 0x56); *v7 != 0; v7 += 2) {
        // never ran
        v8 = v7[1];
        for (v9 = *v7; v8 >= v9; v9++) {
          if (v9 >= 256) {
            goto LABEL_14000cd25;
          }
          *(_BYTE *)((unsigned __int64)v9 + (__int64)var_788 + 112) = ' ';
        }
LABEL_14000cd25:
        ;
      }
      v10 = *(int *)(a1 + 4);
      *(int *)((__int64)var_788 + 0x30) = 0;
      *(int *)((__int64)var_788 + 0x28) = v10;
      *(void **)((__int64)var_788 + 0x20) = (void *)v2;
      sub_14000e224(0, 1, v1, 256, v2,(int)*(__int64 *)((__int64)var_788 + 0x28),(int)*(__int64 *)((__int64)var_788 + 0x30));
      *(int *)((__int64)var_788 + 0x40) = 0;
      v11 = *(__int64 *)(a1 + 544);
      *(int *)((__int64)var_788 + 0x38) = *(int *)(a1 + 4);
      *(int *)((__int64)var_788 + 0x30) = 256;
      *(__int64 *)((__int64)var_788 + 0x28) = (__int64)var_788 + 0x170;
      *(int *)((__int64)var_788 + 0x20) = 256;
      sub_140012838(0, v11, 256, v1, 256,(__int64)var_788 + 0x170, 256,(int)*(__int64 *)((__int64)var_788 + 0x38),(int)*(__int64 *)((__int64)var_788 + 0x40));
      *(int *)((__int64)var_788 + 0x40) = 0;
      v12 = *(int *)(a1 + 4);
      v13 = *(__int64 *)(a1 + 544);
      *(int *)((__int64)var_788 + 0x38) = v12;
      *(int *)((__int64)var_788 + 0x30) = 256;
      *(__int64 *)((__int64)var_788 + 0x28) = (__int64)var_788 + 0x270;
      *(int *)((__int64)var_788 + 0x20) = 256;
      sub_140012838(0, v13, 512, v1, 256,(__int64)var_788 + 0x270, 256, v12, 0);
      v14 = a1 + 25;
      for (v15 = 256; v15 != 0; v15--) {
        if ((unsigned __int8)(*v2 & 1) == 0) {
          if ((unsigned __int8)(*v2 & 2) == 0) {
            v16 = 0;
          }
          else {
            *v14 |= 32;
            v16 = v14[(__int64)var_788 + 0x270 - (__int64)a1 - 25];
          }
        }
        else {
          *v14 |= 16;
          v16 = v14[(__int64)var_788 + 0x170 - (__int64)a1 - 25];
        }
        v14[256] = v16;
        v14++;
        v2 += 2;
      }
      return;
    }
  }
  v17 = a1 + 25;
  v18 = 0;
  while (true) {
    // never ran
    if (v18 >= 65 && v18 <= 90) {
      *v17 |= 16;
      v19 = (unsigned __int8)(v18 + 32);
    }
    else if (v18 >= 97 && v18 <= 122) {
      *v17 |= 32;
      v19 = (unsigned __int8)(v18 - 32);
    }
    else {
      v19 = 0;
    }
    v17[256] = v19;
    if (v18 + 1 >= 256) {
      break;
    }
    v17++;
    v18++;
  }
  return;
}

// function at 0xce7c, read from the machine it runs on

__int64 sub_14000ce7c(int a1, unsigned __int8 a2, ...)
{
  typedef struct {
    unsigned __int8 unknown_0[4];
    int f_4;
    int f_8;
    unsigned __int8 unknown_c[4];
    __int64 f_10;
    void **f_18;
    unsigned __int8 unknown_20[584];
  } LocalFrame;
  __int64 v1;
  __int64 v2;
  __int64 *v3;
  __int64 v4;
  struct_153 *v5;
  struct_152 *v6;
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
  __int64 v24;
  __int64 v25;
  __int64 v26;
  __int64 v27;
  struct_153 *v28;
  __int64 v29;
  __int64 v30;
  __int64 v31;
  __int64 v32;
  __int64 v33;
  __int64 v34;
  __int64 v35;
  __int64 v36;
  __int64 v37;
  __int64 v38;
  __int64 v39;
  __int64 v40;
  __int64 v41;
  __int64 v42;
  __int64 v43;
  __int64 v44;
  __int64 v45;
  __int64 v46;
  __int64 v47;
  __int64 v48;
  __int64 v49;
  int *v50;
  int *v51;
  int v52;
  __int64 v53;
  LocalFrame frame;
  char *arguments;

  va_start(arguments, a2);
  v1 = *(__int64 *)arguments;
  v2 = *(__int64 *)(arguments + 8);
  v3 = (__int64 *)((__int64)&frame + 0x20);
  sub_14000d0ec(v1, v2);
  v4 = sub_14000cb7c(a1);
  if ((int)v4 == *(int *)((__int64)*(void **)((__int64)*(void **)arguments + 0x88) + 4)) {
    return 0;
  }
  v5 = sub_14000a6f8(552);
  if (v5 == (struct_153 *)0x0) {
    // never ran
    sub_140009000(0);
    return 0xffffffffLL;
  }
  v6 = *(void **)((__int64)*(void **)arguments + 0x88);
  v7 = v3;
  for (v8 = 4; v8 != 0; v8--) {
    v9 = v6->f_8;
    v10 = v6->f_10;
    v11 = v6->f_18;
    *v7 = v6->f_0;
    v7[1] = v9;
    v12 = v6->f_20;
    v13 = v6->f_28;
    v7[2] = v10;
    v7[3] = v11;
    v14 = v6->f_30;
    v15 = v6->f_38;
    v7[4] = v12;
    v7[5] = v13;
    v16 = v6->f_40;
    v17 = v6->f_48;
    v7[6] = v14;
    v7[7] = v15;
    v18 = v6->f_50;
    v19 = v6->f_58;
    v7[8] = v16;
    v7[9] = v17;
    v20 = v6->f_60;
    v21 = v6->f_68;
    v7[10] = v18;
    v7[11] = v19;
    v22 = v6->f_70;
    v23 = v6->f_78;
    v7[12] = v20;
    v7[13] = v21;
    v7[14] = v22;
    v7[15] = v23;
    v6 = (struct_152 *)&v6->f_80;
    v7 += 16;
  }
  v24 = v6->f_8;
  v25 = v6->f_10;
  v26 = v6->f_18;
  v27 = v6->f_20;
  *v7 = v6->f_0;
  v7[1] = v24;
  v7[2] = v25;
  v7[3] = v26;
  v7[4] = v27;
  v28 = v5;
  for (v29 = 4; v29 != 0; v29--) {
    v30 = v3[1];
    v31 = v3[2];
    v32 = v3[3];
    *(__int64 *)v28 = *v3;
    v28->f_8 = v30;
    v33 = v3[4];
    v34 = v3[5];
    v28->f_10 = v31;
    v28->f_18 = v32;
    v35 = v3[6];
    v36 = v3[7];
    v28->f_20 = v33;
    v28->f_28 = v34;
    v37 = v3[8];
    v38 = v3[9];
    v28->f_30 = v35;
    v28->f_38 = v36;
    v39 = v3[10];
    v40 = v3[11];
    v28->f_40 = v37;
    v28->f_48 = v38;
    v41 = v3[12];
    v42 = v3[13];
    v28->f_50 = v39;
    v28->f_58 = v40;
    v43 = v3[14];
    v44 = v3[15];
    v28->f_60 = v41;
    v28->f_68 = v42;
    v28->f_70 = v43;
    v28->f_78 = v44;
    v3 += 16;
    v28 = (struct_153 *)&v28->f_80;
  }
  v45 = v3[1];
  v46 = v3[2];
  v47 = v3[3];
  v48 = v3[4];
  *(__int64 *)v28 = *v3;
  v28->f_8 = v45;
  v28->f_10 = v46;
  v28->f_18 = v47;
  v28->f_20 = v48;
  v5->f_0 = 0;
  v49 = sub_14000d220((int)v4, v5);
  if ((int)v49 == -1) {
    // never ran
    v50 = _errno();
    *v50 = 22;
    sub_140009000(v5);
    return 0xffffffffLL;
  }
  if (a2 == 0) {
    // never ran
    sub_140008168();
  }
  v51 = (int *)*(void **)((__int64)*(void **)arguments + 0x88);
  v52 = _InterlockedExchangeAdd((int *)v51,-1);
  if (v52 == 1) {
    v53 = *(__int64 *)((__int64)*(void **)arguments + 0x88);
    if (v53 != (__int64)&byte_140897e80) {
      // never ran
      sub_140009000(v53);
    }
  }
  v5->f_0 = 1;
  *(void **)((__int64)*(void **)arguments + 0x88) = (void *)v5;
  if ((dword_140898460 & *(int *)((__int64)*(void **)arguments + 0x3a8)) == 0) {
    frame.f_10 = (__int64)arguments;
    frame.f_18 = (void **)(arguments + 8);
    frame.f_4 = 5;
    frame.f_8 = 5;
    sub_14000c9ac(&frame,(int *)&frame.f_8,(__int64 *)&frame.f_10,(int *)&frame.f_4);
    if (a2 != 0) {
      qword_140897e70 = *(__int64 *)*(void **)(arguments + 8);
    }
  }
  sub_140009000(0);
  return (unsigned int)v49;
}

// function at 0xd0ec, read from the machine it runs on

__int64 sub_14000d0ec(struct_154 *a1, void **a2)
{
  int *v1;
  int v2;

  // when an exception passes through it, what it destroys is not written
  if ((a1->f_3a8 & dword_140898460) != 0) {
    // never ran
    if (a1->f_90 != 0) {
      v1 = (int *)a1->f_88;
      goto LABEL_14000d186;
    }
  }
  sub_1400089d4(5);
  v1 = (int *)a1->f_88;
  if (v1 != *a2) {
    // never ran
    if (v1 != (int *)0x0) {
      v2 = _InterlockedExchangeAdd((int *)v1,-1);
      if (v2 == 1 && (__int64)v1 != (__int64)&byte_140897e80) {
        sub_140009000(v1);
      }
    }
    v1 = (int *)*a2;
    a1->f_88 = (void *)v1;
    _InterlockedExchangeAdd((int *)v1, 1);
  }
  sub_140008a28(5);
LABEL_14000d186:
  if (v1 == (int *)0x0) {
    // never ran
    abort();
  }
  return (__int64)v1;
}

// function at 0xd1a4, read from the machine it runs on

__int64 sub_14000d1a4(void)
{
  __int64 v1;
  __int64 v2;

  if (byte_1408a693c != 0) {
    return 1;
  }
  (*(__int64 *)&off_1408a6928) = (__int64)&byte_1408981c0;
  qword_1408a6930[0] = (__int64)&byte_140897e80;
  (*(__int64 *)&off_1408a6920) = (__int64)&byte_1408980b0;
  v1 = sub_14000a46c();
  v2 = sub_14000ce7c(-3, 1, v1,&qword_1408a6930);
  byte_1408a693c = 1;
  return (unsigned __int64)v2 & 0xffffffffffffff00ULL | (unsigned __int64)1;
}

// function at 0xd220, read from the machine it runs on

__int64 sub_14000d220(int a1, unsigned __int8 *a2)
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
  unsigned __int8 *v7;
  unsigned __int8 v8;
  unsigned __int8 v9;
  __int64 v10;
  unsigned int v11;
  unsigned __int8 *v12;
  unsigned __int8 *v13;
  __int64 v14;
  int v15;
  __int64 v16;
  int v17;
  unsigned __int8 *v18;
  unsigned __int8 *v19;
  unsigned __int8 v20;
  unsigned int v21;
  unsigned int v22;
  unsigned __int8 *v23;
  __int64 v24;
  unsigned __int16 *v25;
  unsigned __int16 *v26;
  __int64 v27;
  LocalFrame frame;

  frame.f_38 = qword_140897b40 ^ (__int64)&frame;
  v1 = sub_14000cb7c(a1);
  if ((int)v1 != 0) {
    v2 = (int *)&dword_1408982d0;
    v3 = 0;
    while (*v2 != (int)v1) {
      if (v3 + 1 >= 5) {
        if ((int)v1 != 65000) {
          v4 = IsValidCodePage((unsigned __int64)(unsigned __int16)v1);
          if ((int)v4 != 0) {
            if ((int)v1 == 65001) {
              // never ran
              *(__int64 *)(a2 + 4) = 65001;
              *(__int64 *)(a2 + 544) = 0;
              *(int *)(a2 + 24) = 0;
              *(_WORD *)(a2 + 28) = 0;
            }
            else {
              v5 = GetCPInfo((unsigned __int64)(unsigned int)v1,(int *)&frame.f_20);
              if ((int)v5 == 0) {
                if (dword_1408a6938 == 0) {
                  return 0xffffffffLL;
                }
                sub_14000cbfc(a2);
                return 0;
              }
              sub_140015e70(a2 + 24, 0, 257);
              v6 = frame.f_20;
              *(int *)(a2 + 4) = (int)v1;
              *(__int64 *)(a2 + 544) = 0;
              if (v6 == 2) {
                // never ran
                v7 = (_BYTE *)((__int64)&frame + 0x26);
                while (*v7 != 0) {
                  if (v7[1] == 0) {
                    goto LABEL_14000d33c;
                  }
                  v8 = v7[1];
                  v9 = *v7;
                  if (v8 >= v9) {
                    v10 = (unsigned __int64)((unsigned int)v8 - (unsigned int)v9 + 1);
                    v11 = (unsigned int)v9 + 1;
                    while (true) {
                      v12 = a2 + (unsigned __int64)v11 + 24;
                      *v12 |= 4;
                      if (v10 == 1) {
                        break;
                      }
                      v10--;
                      v11++;
                    }
                  }
                  v7 += 2;
                }
LABEL_14000d33c:
                v13 = a2 + 26;
                for (v14 = 254; v14 != 0; v14--) {
                  *v13 |= 8;
                  v13++;
                }
                v15 = *(int *)(a2 + 4);
                if (v15 == 932) {
                  v16 = (__int64)&byte_140019758;
                }
                else if (v15 == 936) {
                  v16 = (__int64)&byte_140019768;
                }
                else if (v15 == 949) {
                  v16 = (__int64)&byte_140019778;
                }
                else if (v15 == 950) {
                  v16 = (__int64)&byte_140019788;
                }
                else {
                  v16 = 0;
                }
                *(__int64 *)(a2 + 544) = v16;
                v17 = 1;
              }
              else {
                v17 = 0;
              }
              *(int *)(a2 + 8) = v17;
            }
            memset(a2 + 12, 0, 12);
            goto LABEL_14000d4a3;
          }
        }
        return 0xffffffffLL;
      }
      v2 += 12;
      v3++;
    }
    sub_140015e70(a2 + 24, 0, 257);
    for (v18 = (_BYTE *)&byte_1408982c0; -(__int64)v18 != -(__int64)&unk_1408982c4; v18++) {
      // never ran
      v19 = (_BYTE *)((unsigned __int64)v3 * 48 + (__int64)v18 * 8 - 0x8c3c29320LL);
      while (*v19 != 0) {
        if (v19[1] == 0) {
          goto LABEL_14000d42e;
        }
        v20 = *v19;
        if (v19[1] >= v20) {
          v21 = v20;
          for (v22 = v21 + 1; v22 < 257; v22++) {
            v23 = a2 + (unsigned __int64)v22 + 24;
            *v23 |= *v18;
            if ((unsigned int)v19[1] < v21 + 1) {
              break;
            }
            v21++;
          }
        }
        v19 += 2;
      }
LABEL_14000d42e:
      ;
    }
    *(int *)(a2 + 4) = (int)v1;
    *(int *)(a2 + 8) = 1;
    if ((int)v1 == 932) {
      v24 = (__int64)&byte_140019758;
    }
    else if ((int)v1 == 936) {
      v24 = (__int64)&byte_140019768;
    }
    else if ((int)v1 == 949) {
      v24 = (__int64)&byte_140019778;
    }
    else if ((int)v1 == 950) {
      v24 = (__int64)&byte_140019788;
    }
    else {
      v24 = 0;
    }
    *(__int64 *)(a2 + 544) = v24;
    v25 = (_WORD *)(a2 + 12);
    v26 = (_WORD *)((unsigned __int64)v3 * 48 + (__int64)&word_1408982d4);
    for (v27 = 6; v27 != 0; v27--) {
      // never ran
      *v25 = *v26;
      v25++;
      v26++;
    }
LABEL_14000d4a3:
    sub_14000cc94(a2);
    return 0;
  }
  sub_14000cbfc(a2);
  return 0;
}

// function at 0xd4e0, read from the machine it runs on

__int64 sub_14000d4e0(_QWORD a1, unsigned __int8 a2, unsigned int a3, unsigned __int8 a4)
{
  __int64 v1;
  int *v2;
  struct_156 var_28;

  sub_14000c6c8(&var_28, a1);
  if ((unsigned __int8)(*(_BYTE *)((unsigned __int64)a2 + (__int64)var_28.f_10 + 25) & a4) == 0) {
    if (a3 == 0 || (a3 & *(_WORD *)((__int64)*(void **)var_28.f_8 + (unsigned __int64)a2 * 2)) == 0) {
      v1 = 0;
      goto LABEL_14000d530;
    }
  }
  v1 = 1;
LABEL_14000d530:
  if (var_28.f_18 == 0) {
    return v1;
  }
  v2 = (int *)&var_28.f_0->f_3a8;
  *v2 &= 0xfffffffdU;
  return v1;
}

// function at 0xd554, read from the machine it runs on

__int64 sub_14000d554(unsigned __int8 a1)
{

  return sub_14000d4e0(0, a1, 0, 4);
}

// function at 0xd568, read from the machine it runs on

__int64 sub_14000d568(__int64 a1, unsigned __int64 a2, _QWORD a3, _QWORD a4, _QWORD a5, _QWORD a6)
{
  unsigned __int8 v1;

  if ((unsigned int)a1 < 57005) {
    if ((int)a1 != 57004) {
      if ((unsigned int)a1 < 50228) {
        if ((int)a1 == 50227) {
          goto LABEL_14000d5b7;
        }
        if ((int)a1 == 42) {
          goto LABEL_14000d5b7;
        }
        if ((int)a1 == 50220) {
          goto LABEL_14000d5b7;
        }
        if ((int)a1 == 50221) {
          goto LABEL_14000d5b7;
        }
        if ((int)a1 == 50222) {
          goto LABEL_14000d5b7;
        }
        v1 = (int)a1 == 50225;
      }
      else {
        // never ran
        if ((int)a1 == 50229) {
          goto LABEL_14000d5b7;
        }
        if ((int)a1 == 54936) {
          a2 &= 8;
          return MultiByteToWideChar(a1, a2, a3, a4, a5, a6);
        }
        if ((int)a1 == 57002) {
          goto LABEL_14000d5b7;
        }
        v1 = (int)a1 == 57003;
      }
      if (v1 == 0) {
        return MultiByteToWideChar(a1, a2, a3, a4, a5, a6);
      }
    }
  }
  else if ((int)a1 != 57005 && ((int)a1 != 57006 && ((int)a1 != 57007 && ((int)a1 != 57008 && ((int)a1 != 57009 && ((int)a1 != 57010 && ((int)a1 != 57011 && (int)a1 != 65000))))))) {
    if ((int)a1 == 65001) {
      a2 &= 8;
      return MultiByteToWideChar(a1, a2, a3, a4, a5, a6);
    }
    return MultiByteToWideChar(a1, a2, a3, a4, a5, a6);
  }
LABEL_14000d5b7:
  a2 = 0;
  return MultiByteToWideChar(a1, a2, a3, a4, a5, a6);
}

// function at 0xd5f8, read from the machine it runs on

__int64 sub_14000d5f8(__int64 a1, unsigned int a2, _QWORD a3, unsigned int a4, _QWORD a5, _QWORD a6, __int64 a7, int *a8)
{
  unsigned __int8 v1;
  unsigned __int8 v2;
  int v3;
  unsigned int v4;
  unsigned __int8 v5;
  __int64 v6;

  if ((unsigned int)a1 < 57005) {
    if ((int)a1 == 57004) {
      goto LABEL_14000d696;
    }
    if ((unsigned int)a1 < 50228) {
      if ((int)a1 == 50227) {
        goto LABEL_14000d696;
      }
      if ((int)a1 == 42) {
        goto LABEL_14000d696;
      }
      if ((int)a1 == 50220) {
        goto LABEL_14000d696;
      }
      if ((int)a1 == 50221) {
        goto LABEL_14000d696;
      }
      if ((int)a1 == 50222) {
        goto LABEL_14000d696;
      }
      v1 = (int)a1 == 50225;
      goto LABEL_14000d68e;
    }
    if ((int)a1 == 50229) {
      goto LABEL_14000d696;
    }
    if ((int)a1 == 54936) {
      goto LABEL_14000d696;
    }
    v2 = (int)a1 == 57002;
    v3 = (int)a1 - 57002;
  }
  else {
    // never ran
    if ((int)a1 == 57005) {
      goto LABEL_14000d696;
    }
    if ((int)a1 == 57006) {
      goto LABEL_14000d696;
    }
    if ((int)a1 == 57007) {
      goto LABEL_14000d696;
    }
    if ((int)a1 == 57008) {
      goto LABEL_14000d696;
    }
    if ((int)a1 == 57009) {
      goto LABEL_14000d696;
    }
    if ((int)a1 == 57010) {
      goto LABEL_14000d696;
    }
    if ((int)a1 == 57011) {
      goto LABEL_14000d696;
    }
    v2 = (int)a1 == 65000;
    v3 = (int)a1 - 65000;
  }
  if (v2 != 0) {
    goto LABEL_14000d696;
  }
  v1 = v3 == 1;
LABEL_14000d68e:
  if (v1 == 0) {
    v4 = a2 & 0xffffff7fU;
    goto LABEL_14000d698;
  }
LABEL_14000d696:
  v4 = 0;
LABEL_14000d698:
  if ((int)a1 == 65000 || (int)a1 == 65001) {
    // never ran
    if (a8 != (int *)0x0) {
      *a8 = 0;
    }
  }
  v5 = (int)a1 == 65000 || (int)a1 == 65001;
  v6 = WideCharToMultiByte(a1,(unsigned __int64)v4, a3,(unsigned __int64)a4, a5, a6, v5 ? 0 : a7, v5 ? 0 : (__int64)a8);
  return v6;
}

// function at 0xd6d8, read from the machine it runs on

__int64 sub_14000d6d8(void)
{
  unsigned __int16 *v1;
  unsigned __int16 *v2;
  __int64 v3;
  __int64 v4;
  __int64 v5;
  __int64 v6;

  v1 = (_WORD *)GetEnvironmentStringsW();
  if (v1 != (_WORD *)0x0) {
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
    v4 = sub_14000d5f8(0, 0, v1,(int)((__int64)v2 - (__int64)v1 + 2 >> 1), 0LL, 0LL, 0LL, 0LL);
    if ((int)v4 != 0) {
      v5 = sub_14000a6f8((__int64)(int)v4);
      if (v5 != 0) {
        v6 = sub_14000d5f8(0, 0, v1,(int)((__int64)v2 - (__int64)v1 + 2 >> 1), v5,(unsigned __int64)(unsigned int)v4, 0LL, 0LL);
        if ((int)v6 == 0) {
          // never ran
          sub_140009000(v5);
          v5 = 0;
        }
        else {
          sub_140009000(0);
        }
        FreeEnvironmentStringsW(v1);
        return v5;
      }
      sub_140009000(0);
    }
    FreeEnvironmentStringsW(v1);
  }
  return 0;
}

// function at 0xdc30, read from the machine it runs on

struct_158 * sub_14000dc30(void)
{
  struct_158 *v1;
  unsigned __int8 *v2;
  unsigned __int8 *v3;
  unsigned int v4;

  v1 = sub_140008f88(64, 72);
  if (v1 == (struct_158 *)0x0) {
    v1 = (struct_158 *)0x0;
  }
  else {
    v2 = (_BYTE *)&v1->f_30;
    while ((__int64)(v2 - 48) != (__int64)v1 + 0x1200) {
      sub_1400093a0((struct_158 *)(v2 - 48), 4000, 0);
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
  sub_140009000(0);
  return v1;
}

// function at 0xdd28, read from the machine it runs on

__int64 sub_14000dd28(int a1)
{
  __int64 v1;
  int v2;
  __int64 v3;
  unsigned __int8 v4;
  int *v5;

  // when an exception passes through it, what it destroys is not written
  if ((unsigned int)a1 < 8192) {
    sub_1400089d4(7);
    v1 = 0;
    v2 = dword_1408a68f0;
    while (a1 >= v2) {
      if (qword_1408a64f0[v1] == 0) {
        v3 = sub_14000dc30();
        qword_1408a64f0[v1] = v3;
        if (v3 == 0) {
          v4 = 12;
          sub_140008a28(7);
          return v4;
        }
        v2 = dword_1408a68f0 + 64;
        dword_1408a68f0 = v2;
      }
      v1++;
    }
    v4 = 0;
    sub_140008a28(7);
    return v4;
  }
  v5 = _errno();
  *v5 = 9;
  sub_140008e2c();
  return 9;
}

// function at 0xddd0, read from the machine it runs on

void sub_14000ddd0(unsigned __int64 a1)
{

  // in the run, nobody used what it leaves in rax or xmm0 when it comes back: it is not said here
  EnterCriticalSection(qword_1408a64f0[(int)a1 >> 6] + (a1 & 0x3f) * 72);
  return;
}

// function at 0xddf8, read from the machine it runs on

void sub_14000ddf8(unsigned __int64 a1)
{

  // in the run, nobody used what it leaves in rax or xmm0 when it comes back: it is not said here
  LeaveCriticalSection(qword_1408a64f0[(int)a1 >> 6] + (a1 & 0x3f) * 72);
  return;
}

// function at 0xe224, read from the machine it runs on

void sub_14000e224(_QWORD a1, unsigned int a2, _QWORD a3, unsigned int a4, _QWORD a5, unsigned int a6, int a7)
{
  typedef struct {
    unsigned __int8 unknown_0[8];
    struct_164 *f_8;
    struct_163 *f_10;
    unsigned __int8 unknown_18[8];
    unsigned __int8 f_20;
    unsigned __int8 unknown_21[7];
    __int64 f_28;
    unsigned __int8 unknown_30[40];
  } LocalFrame;
  __int64 v1;
  unsigned __int64 v2;
  unsigned __int64 v3;
  int *v4;
  unsigned __int64 v5;
  unsigned __int64 v6;
  unsigned __int64 v7;
  unsigned __int64 v8;
  unsigned __int64 v9;
  unsigned __int64 v10;
  unsigned __int64 v11;
  unsigned __int64 v12;
  unsigned __int64 v13;
  unsigned __int64 v14;
  __int64 v15;
  __int64 v16;
  int *v17;
  LocalFrame frame;

  // in the run, nobody used what it leaves in rax or xmm0 when it comes back: it is not said here
  frame.f_28 = qword_140897b40 ^ (__int64)&frame;
  sub_14000c6c8((void **)&frame.f_8, a1);
  if (a6 == 0) {
    // never ran
    a6 = frame.f_10->f_c;
  }
  v1 = sub_14000d568((unsigned __int64)a6,(unsigned __int64)(((unsigned int)(a7 != 0) << 3) + 1), a3,(unsigned __int64)a4, 0LL, 0LL);
  if ((int)v1 != 0) {
    v2 = (unsigned __int64)(int)v1 * 2;
    v3 = v2 + 16;
    if ((-(unsigned __int64)(v2 < v3) & v3) == 0) {
      v4 = (int *)0x0;
    }
    else {
      v5 = (unsigned __int64)(int)v1 * 2;
      v6 = v5 + 16;
      if ((-(unsigned __int64)(v5 < v6) & v6) < 1025) {
        v7 = (unsigned __int64)(int)v1 * 2;
        v8 = v7 + 16;
        v9 = -(unsigned __int64)(v7 < v8) & v8;
        if (v9 + 15 < v9) {
          v10 = 0xffffffffffffff0ULL;
        }
        else {
          v11 = (unsigned __int64)(int)v1 * 2;
          v12 = v11 + 16;
          v10 = (-(unsigned __int64)(v11 < v12) & v12) + 15;
        }
        v4 = (int *)(unsigned __int64)_alloca(v10 & 0xfffffffffffffff0ULL);
        *v4 = 52428;
      }
      else {
        v13 = (unsigned __int64)(int)v1 * 2;
        v14 = v13 + 16;
        v4 = sub_14000a6f8(-(unsigned __int64)(v13 < v14) & v14);
        if (v4 == (int *)0x0) {
          goto LABEL_14000e314;
        }
        *v4 = 56797;
      }
      v4 += 4;
LABEL_14000e314:
      if (v4 != (int *)0x0) {
        v15 = (__int64)(int)v1 * 2;
        sub_140015e70(v4, 0, v15);
        v16 = sub_14000d568((unsigned __int64)a6, 1, a3,(unsigned __int64)a4, v4,(unsigned __int64)(unsigned int)v1);
        if ((int)v16 != 0) {
          GetStringTypeW((unsigned __int64)a2, v4,(unsigned __int64)(unsigned int)v16, a5);
          goto LABEL_14000e369;
        }
      }
    }
    if (v4 == (int *)0x0) {
      goto LABEL_14000e37a;
    }
LABEL_14000e369:
    if (v4[-4] == 56797) {
      // never ran
      sub_140009000(v4 - 4);
    }
  }
LABEL_14000e37a:
  if (frame.f_20 == 0) {
    return;
  }
  v17 = (int *)&frame.f_8->f_3a8;
  *v17 &= 0xfffffffdU;
  return;
}

// function at 0xe3b4, read from the machine it runs on

void sub_14000e3b4(struct_165 *a1)
{
  int *v1;
  int *v2;
  int *v3;
  int *v4;
  void **v5;
  __int64 v6;
  int *v7;
  int *v8;
  struct_161 *v9;

  // in the run, nobody used what it leaves in rax or xmm0 when it comes back: it is not said here
  _InterlockedExchangeAdd((int *)&a1->f_10, 1);
  v1 = a1->f_e0;
  if (v1 != (int *)0x0) {
    // never ran
    _InterlockedExchangeAdd((int *)v1, 1);
  }
  v2 = a1->f_f0;
  if (v2 != (int *)0x0) {
    // never ran
    _InterlockedExchangeAdd((int *)v2, 1);
  }
  v3 = a1->f_e8;
  if (v3 != (int *)0x0) {
    // never ran
    _InterlockedExchangeAdd((int *)v3, 1);
  }
  v4 = a1->f_100;
  if (v4 != (int *)0x0) {
    // never ran
    _InterlockedExchangeAdd((int *)v4, 1);
  }
  v5 = (void **)&a1->f_38;
  for (v6 = 6; v6 != 0; v6--) {
    if ((__int64)v5[-2] != (__int64)&byte_140897e78) {
      v7 = (int *)*v5;
      if (v7 != (int *)0x0) {
        // never ran
        _InterlockedExchangeAdd((int *)v7, 1);
      }
    }
    if (v5[-3] != (void *)0x0) {
      // never ran
      v8 = (int *)v5[-1];
      if (v8 != (int *)0x0) {
        _InterlockedExchangeAdd((int *)v8, 1);
      }
    }
    v5 += 4;
  }
  v9 = a1->f_120;
  if (v9 == (struct_161 *)0x0) {
    return;
  }
  if ((__int64)v9 == (__int64)&off_140018fe0) {
    return;
  }
  _InterlockedExchangeAdd((int *)&v9->f_15c, 1);
  return;
}

// function at 0xe7c0, read from the machine it runs on

__int64 sub_14000e7c0(_QWORD a1, unsigned __int64 a2, unsigned __int64 a3)
{
  int *v1;
  unsigned __int64 v2;
  __int64 v3;

  if (a2 != 0) {
    // never ran
    if (0xffffffffffffffe0ULL / a2 < a3) {
      v1 = _errno();
      *v1 = 12;
      return 0;
    }
  }
  if (a1 == 0) {
    v2 = 0;
  }
  else {
    // never ran
    v2 = sub_140012bec(a1);
  }
  v3 = sub_140012c28(a1, a2 * a3);
  if (v3 != 0 && v2 < a2 * a3) {
    sub_140015e70((void *)(v3 + v2), 0, a2 * a3 - v2);
  }
  return v3;
}

// function at 0xe858, read from the machine it runs on

__int64 sub_14000e858(void)
{
  __int64 v1;

  v1 = GetProcessHeap();
  qword_1408a6950 = v1;
  return (unsigned __int64)v1 & 0xffffffffffffff00ULL | (unsigned __int64)(unsigned __int8)(v1 != 0);
}

// function at 0xe880, read from the machine it runs on

__int64 sub_14000e880(void **a1, void *a2)
{
  void **v1;
  void **v2;
  void **v3;
  void *v4;
  void **v5;
  __int64 v6;

  if (a1 == a2) {
    v1 = (void **)0x0;
  }
  else {
    v2 = a1;
    v3 = a1;
    v4 = a2;
    while (true) {
      if (*v2 == (void *)0x0) {
        v1 = (void **)*v2;
      }
      else {
        v1 = (void **)(*(code *)(__int64)*v2)(v3, v4);
        if ((unsigned __int8)(__int64)v1 == 0) {
          break;
        }
        v3 = (void **)0x0;
        v4 = (void *)0x0;
      }
      v2 += 2;
      if (v2 == a2) {
        goto LABEL_14000e8c2;
      }
    }
    v4 = (void *)0x0;
LABEL_14000e8c2:
    if (v2 != a2) {
      if (v2 != a1) {
        v5 = v2 - 1;
        while (true) {
          if ((__int64)v5 + 8 == (__int64)a1) {
            v1 = v5 + 1;
            break;
          }
          if (v5[-1] != (void *)0x0) {
            // never ran
            v6 = (__int64)*v5;
            if (v6 != 0) {
              (*(code *)v6)(0, v4);
              v4 = (void *)0x0;
            }
          }
          v5 -= 2;
        }
      }
      return (unsigned __int64)v1 & 0xffffffffffffff00ULL | (unsigned __int64)0;
    }
  }
  return (unsigned __int64)v1 & 0xffffffffffffff00ULL | (unsigned __int64)1;
}

// function at 0xe9d4, read from the machine it runs on

void sub_14000e9d4(_QWORD a1)
{

  qword_1408a6958 = a1;
  qword_1408a6960 = a1;
  qword_1408a6968 = a1;
  qword_1408a6970 = a1;
  return;
}

// function at 0xf468, read from the machine it runs on

struct_184 * sub_14000f468(struct_184 *a1, unsigned __int64 a2, unsigned __int8 *a3, unsigned int a4)
{
  typedef struct {
    unsigned __int8 unknown_0[32];
    __int64 f_20;
    unsigned __int8 unknown_28[8];
    int f_30;
    unsigned __int8 unknown_34[5132];
    __int64 f_1440;
    unsigned __int8 unknown_1448[32];
  } LocalFrame;
  unsigned __int8 *v1;
  void *v2;
  unsigned int v3;
  __int64 v4;
  unsigned __int8 *v5;
  unsigned __int8 *v6;
  unsigned __int8 v7;
  unsigned __int8 *v8;
  unsigned int v9;
  __int64 v10;
  __int64 v11;
  unsigned int v12;
  LocalFrame frame;

  v1 = (_BYTE *)((__int64)&frame + 0x40);
  v2 = (void *)((__int64)&frame + 0x143f);
  v3 = (unsigned int)(__int64)v1;
  frame.f_1440 = qword_140897b40 ^ (__int64)&frame;
  v4 = *(__int64 *)(qword_1408a64f0[(int)a2 >> 6] + (a2 & 0x3f) * 72 + 40);
  *(__int64 *)a1 = 0;
  a1->f_8 = 0;
  v5 = a3;
  while (v5 < a3 + (unsigned __int64)a4) {
    v6 = v1;
    while (v5 < a3 + (unsigned __int64)a4) {
      v7 = *v5;
      if (v7 == 10) {
        a1->f_8++;
        *v6 = 13;
        v8 = v6 + 1;
      }
      else {
        v8 = v6;
      }
      v5++;
      *v8 = v7;
      v6 = v8 + 1;
      if (v6 >= v2) {
        v9 = (int)(__int64)v8 + 1;
        goto LABEL_14000f4fe;
      }
    }
    v9 = (int)(__int64)v6;
LABEL_14000f4fe:
    frame.f_20 = 0;
    v10 = WriteFile(v4, v1,(unsigned __int64)(v9 - v3),(int *)&frame.f_30, 0LL);
    if ((int)v10 == 0) {
      // never ran
      v11 = GetLastError();
      *(int *)a1 = (int)v11;
      return a1;
    }
    v12 = (unsigned int)frame.f_30;
    a1->f_4 += v12;
    if (v12 < v9 - v3) {
      return a1;
    }
  }
  return a1;
}

// function at 0xf7f8, read from the machine it runs on

__int64 sub_14000f7f8(unsigned __int64 a1, _QWORD a2, unsigned int a3, struct_64 *a4)
{
  unsigned int v1;
  __int64 v2;

  // when an exception passes through it, what it destroys is not written
  if ((int)a1 == -2) {
    // never ran
    a4->f_38 = 1;
    a4->f_34 = 0;
    a4->f_30 = 1;
    a4->f_2c = 9;
  }
  else {
    if ((int)a1 >= 0 && (unsigned int)a1 < (*(_DWORD *)&dword_1408a68f0)) {
      if ((unsigned __int8)(*(_BYTE *)(qword_1408a64f0[(int)a1 >> 6] + (a1 & 0x3f) * 72 + 56) & 1) != 0) {
        sub_14000ddd0((unsigned __int64)(unsigned int)a1);
        if ((unsigned __int8)(*(_BYTE *)(qword_1408a64f0[(int)a1 >> 6] + (a1 & 0x3f) * 72 + 56) & 1) == 0) {
          // never ran
          a4->f_30 = 1;
          a4->f_2c = 9;
          a4->f_38 = 1;
          a4->f_34 = 0;
          v1 = 0xffffffffU;
        }
        else {
          v2 = sub_14000f918((unsigned __int64)(unsigned int)a1, a2,(unsigned __int64)a3, a4);
          v1 = (int)v2;
        }
        sub_14000ddf8((unsigned __int64)(unsigned int)a1);
        return v1;
      }
    }
    a4->f_38 = 1;
    a4->f_34 = 0;
    a4->f_30 = 1;
    a4->f_2c = 9;
    sub_140008d60(0, 0, 0, 0, 0LL, a4);
  }
  return 0xffffffffLL;
}

// function at 0xf918, read from the machine it runs on

__int64 sub_14000f918(unsigned __int64 a1, unsigned __int8 *a2, unsigned __int64 a3, struct_64 *a4)
{
  typedef struct {
    __int64 f_0;
    int f_8;
    unsigned __int8 unknown_c[4];
    __int64 f_10;
    unsigned __int8 unknown_18[16];
    __int64 f_28;
    unsigned __int8 unknown_30[80];
  } LocalFrame;
  __int64 v1;
  __int64 v2;
  unsigned __int8 *v3;
  unsigned __int8 v4;
  __int64 v5;
  __int64 v6;
  struct_184 *v7;
  unsigned int v8;
  unsigned __int16 *v9;
  int v10;
  unsigned __int16 v11;
  __int64 v12;
  __int64 v13;
  __int64 v14;
  struct_188 *v15;
  __int64 v16;
  __int64 v17;
  __int64 v18;
  __int64 v19;
  __int64 v20;
  LocalFrame frame;

  if ((int)a3 != 0) {
    if (a2 != (_BYTE *)0x0) {
      v1 = (__int64)((int)a1 >> 6);
      v2 = (__int64)((int)a1 >> 6);
      frame.f_28 = v2;
      v3 = (_BYTE *)qword_1408a64f0[v2];
      v4 = v3[(a1 & 0x3f) * 72 + 57];
      if ((v4 == 1 || v4 == 2) && (a3 & 1) != 0) {
        goto LABEL_14000f948;
      }
      if ((unsigned __int8)(v3[(a1 & 0x3f) * 72 + 56] & 0x20) != 0) {
        // never ran
        sub_140013134((unsigned __int64)(unsigned int)a1, 0, 2, a4);
      }
      frame.f_10 = 0;
      v5 = sub_14000fe60((unsigned __int64)(unsigned int)a1);
      if ((int)v5 != 0 && *(char *)(qword_1408a64f0[(int)a1 >> 6] + (a1 & 0x3f) * 72 + 56) < 0) {
        if (a4->f_28 == 0) {
          // never ran
          sub_1400072e0(a4);
        }
        if (a4->f_18->f_138 == 0 && *(_BYTE *)(qword_1408a64f0[(int)a1 >> 6] + (a1 & 0x3f) * 72 + 57) == 0) {
          goto LABEL_14000fafb;
        }
        v6 = GetConsoleMode(*(__int64 *)(qword_1408a64f0[(int)a1 >> 6] + (a1 & 0x3f) * 72 + 40),(__int64)&frame + 0x20);
        if ((int)v6 != 0) {
          if (v4 == 0) {
            // never ran
            v7 = sub_14000eff0(&frame,(unsigned __int64)(unsigned int)a1, a2,(int)a3, a4);
            goto LABEL_14000fae8;
          }
          if (v4 != 1 && v4 != 2) {
            v8 = 0;
            goto LABEL_14000fb95;
          }
          frame.f_0 = 0;
          v9 = (_WORD *)a2;
          v10 = 0;
          v8 = 0;
          while (v9 < (_WORD *)(a2 + (unsigned __int64)(unsigned int)a3)) {
            // never ran
            v11 = *v9;
            v12 = sub_14001313c(v11);
            if ((unsigned __int16)v12 == v11) {
              *(int *)((__int64)&frame + 4) = v10 + 2;
              if (v11 == 10) {
                v13 = sub_14001313c(13);
                if ((unsigned __int16)v13 != 13) {
                  goto LABEL_14000fabf;
                }
                v10 += 3;
                *(int *)((__int64)&frame + 4) = v10;
                v8++;
              }
              else {
                v10 += 2;
              }
              v9++;
              continue;
            }
LABEL_14000fabf:
            v14 = GetLastError();
            *(int *)&frame = (int)v14;
            goto LABEL_14000fac8;
          }
LABEL_14000fac8:
          v1 = frame.f_28;
          goto LABEL_14000fb8b;
        }
      }
LABEL_14000fafb:
      v15 = (struct_188 *)qword_1408a64f0[(int)a1 >> 6];
      if (v15[a1 & 0x3f].f_38 >= 0) {
        // never ran
        v16 = v15[a1 & 0x3f].f_28;
        frame.f_0 = 0;
        frame.f_8 = 0;
        v17 = WriteFile(v16, a2,(unsigned __int64)(unsigned int)a3,(__int64)&frame + 4, 0LL);
        if ((int)v17 == 0) {
          v18 = GetLastError();
          *(int *)&frame = (int)v18;
        }
        v8 = frame.f_8;
        goto LABEL_14000fb8b;
      }
      if (v4 == 0) {
        v7 = sub_14000f468(&frame,(unsigned __int64)(unsigned int)a1, a2,(int)a3);
      }
      else {
        // never ran
        if (v4 == 1) {
          v7 = sub_14000f688(&frame,(unsigned __int64)(unsigned int)a1, a2,(int)a3);
        }
        else {
          if (v4 != 2) {
            v8 = 0;
            goto LABEL_14000fb9c;
          }
          v7 = sub_14000f56c(&frame,(unsigned __int64)(unsigned int)a1, a2,(int)a3);
        }
      }
LABEL_14000fae8:
      v19 = *(__int64 *)v7;
      v8 = v7->f_8;
      goto LABEL_14000fb90;
LABEL_14000fb8b:
      v19 = frame.f_0;
LABEL_14000fb90:
      frame.f_10 = v19;
LABEL_14000fb95:
LABEL_14000fb9c:
      v20 = frame.f_10;
      if ((int)((unsigned __int64)v20 >> 32) != 0) {
        return (unsigned __int64)((unsigned int)((unsigned __int64)v20 >> 32) - v8);
      }
      if ((int)v20 == 0) {
        // never ran
        if ((unsigned __int8)(*(_BYTE *)(qword_1408a64f0[v1] + (a1 & 0x3f) * 72 + 56) & 0x40) != 0) {
          if (*a2 == 26) {
            return 0;
          }
        }
        a4->f_34 = 0;
        a4->f_30 = 1;
        a4->f_2c = 28;
        a4->f_38 = 1;
        return 0xffffffffLL;
      }
      if ((int)v20 == 5) {
        // never ran
        a4->f_30 = 1;
        a4->f_2c = 9;
        a4->f_38 = 1;
        a4->f_34 = 5;
        return 0xffffffffLL;
      }
      sub_140008f24((int)v20, a4);
      return 0xffffffffLL;
    }
LABEL_14000f948:
    a4->f_38 = 1;
    a4->f_34 = 0;
    a4->f_30 = 1;
    a4->f_2c = 22;
    sub_140008d60(0, 0, 0, 0, 0LL, a4);
    return 0xffffffffLL;
  }
  return 0;
}

// function at 0xfc20, read from the machine it runs on

__int64 sub_14000fc20(unsigned __int8 a1, struct_103 *a2, _QWORD a3)
{
  unsigned __int64 v1;
  unsigned int v2;
  struct_190 *v3;
  unsigned __int8 v4;
  int v5;
  __int64 v6;
  int v7;
  unsigned __int8 *v8;
  int v9;
  unsigned __int8 auStack_res8 [32];

  auStack_res8[0] = a1;
  v1 = sub_140009c78(a2);
  v2 = (unsigned int)a2->f_14;
  if ((v2 & 0x40) == 0 && (v2 & 0x80) == 0) {
    // never ran
    v3 = sub_14000f7f8((unsigned __int64)(unsigned int)v1, auStack_res8, 1, a3);
    v4 = (int)(__int64)v3 == 1;
  }
  else {
    v5 = *(int *)a2;
    v6 = (__int64)a2->f_8;
    v7 = *(int *)((__int64)a2 + 8);
    a2->f_0 = (_BYTE *)(v6 + 1);
    a2->f_10 = a2->f_20 - 1;
    if (v5 - v7 < 1) {
      if ((int)v1 == -2 || (int)v1 == -1) {
        v8 = (_BYTE *)&byte_140897cc0;
        v3 = (struct_190 *)(unsigned __int64)((unsigned int)v1 + 2);
      }
      else {
        v3 = (struct_190 *)qword_1408a64f0[(int)v1 >> 6];
        v8 = (_BYTE *)((__int64)v3 + (v1 & 0x3f) * 72);
      }
      if ((unsigned __int8)(v8[56] & 0x20) != 0) {
        // never ran
        v3 = sub_140013098((unsigned __int64)(unsigned int)v1, 0, 2);
        if ((__int64)v3 == -1) {
          _InterlockedOr((int *)&a2->f_14, 16);
          return -255;
        }
      }
      v9 = 0;
    }
    else {
      v3 = sub_14000f7f8((unsigned __int64)(unsigned int)v1, v6, v5 - v7, a3);
      v9 = (int)(__int64)v3;
    }
    *(_BYTE *)a2->f_8 = auStack_res8[0];
    v4 = v9 == v5 - v7;
  }
  return (unsigned __int64)v3 & 0xffffffffffffff00ULL | (unsigned __int64)v4;
}

// function at 0xfd94, read from the machine it runs on

__int64 sub_14000fd94(unsigned __int8 a1, struct_103 *a2, struct_64 *a3)
{
  unsigned int v1;
  __int64 v2;
  unsigned int v3;
  __int64 v4;
  __int64 v5;

  sub_140009c78(a2);
  v1 = (unsigned int)a2->f_14;
  if ((v1 & 2) != 0 || (v1 & 4) != 0) {
    if ((a2->f_14 & 0x1000) == 0) {
      if ((a2->f_14 & 1) != 0) {
        // never ran
        v2 = sub_14000fd18(a2);
        a2->f_10 = 0;
        if ((unsigned __int8)v2 == 0) {
          _InterlockedOr((int *)&a2->f_14, 16);
          return 0xffffffffLL;
        }
        a2->f_0 = a2->f_8;
        _InterlockedAnd((int *)&a2->f_14,-2);
      }
      _InterlockedOr((int *)&a2->f_14, 2);
      _InterlockedAnd((int *)&a2->f_14,-9);
      a2->f_10 = 0;
      v3 = (unsigned int)a2->f_14;
      if ((v3 & 0x40) == 0 && (v3 & 0x80) == 0 && (v3 & 0x400) == 0) {
        v4 = sub_140009ecc(a2);
        if ((unsigned __int8)v4 == 0) {
          sub_140013178(a2);
        }
      }
      v5 = sub_14000fc20(a1, a2, a3);
      if ((unsigned __int8)v5 == 0) {
        _InterlockedOr((int *)&a2->f_14, 16);
        return 0xffffffffLL;
      }
      return a1;
    }
    a3->f_2c = 34;
  }
  else {
    // never ran
    a3->f_2c = 9;
  }
  a3->f_30 = 1;
  _InterlockedOr((int *)&a2->f_14, 16);
  return 0xffffffffLL;
}

// function at 0xfe60, read from the machine it runs on

__int64 sub_14000fe60(unsigned __int64 a1)
{
  int *v1;
  __int64 v2;
  int *v3;

  if ((int)a1 == -2) {
    // never ran
    v1 = _errno();
    *v1 = 9;
  }
  else {
    // never ran
    if ((int)a1 >= 0) {
      if ((unsigned int)a1 < (*(_DWORD *)&dword_1408a68f0)) {
        v2 = (unsigned __int8)(*(_BYTE *)(qword_1408a64f0[(unsigned __int64)(int)a1 >> 6] + (a1 & 0x3f) * 72 + 56) & 0x40);
        return v2;
      }
    }
    v3 = _errno();
    *v3 = 9;
    sub_140008e2c();
  }
  return 0;
}

// function at 0x12504, read from the machine it runs on

void sub_140012504(void **a1, _QWORD a2, unsigned __int64 a3, _QWORD a4, int a5, _QWORD a6, int a7, unsigned int a8, int a9)
{
  __int64 v1;
  __int64 v2;
  unsigned __int64 v3;
  unsigned __int64 v4;
  unsigned __int64 v5;
  int *v6;
  unsigned __int64 v7;
  unsigned __int64 v8;
  unsigned __int64 v9;
  unsigned __int64 v10;
  unsigned __int64 v11;
  unsigned __int64 v12;
  unsigned __int64 v13;
  unsigned __int64 v14;
  unsigned __int64 v15;
  unsigned __int64 v16;
  unsigned __int64 v17;
  unsigned __int64 v18;
  unsigned __int64 v19;
  unsigned __int64 v20;
  __int64 v21;
  __int64 v22;
  unsigned __int64 v23;
  unsigned __int64 v24;
  __int64 v25;
  int *v26;
  unsigned __int64 v27;
  unsigned __int64 v28;
  unsigned __int64 v29;
  unsigned __int64 v30;
  unsigned __int64 v31;
  unsigned __int64 v32;
  unsigned __int64 v33;
  unsigned __int64 v34;
  unsigned __int64 v35;
  __int64 v36;
  unsigned __int64 v37;
  unsigned __int64 v38;
  __int64 v39;
  __int64 v40;
  __int64 v41;
  __int64 v42;

  // in the run, nobody used what it leaves in rax or xmm0 when it comes back: it is not said here
  if (a5 >= 1) {
    v1 = sub_140013e78(a4,(__int64)a5);
    if ((int)v1 < a5) {
      a5 = (int)v1 + 1;
    }
    else {
      a5 = (int)v1;
    }
  }
  if (a8 == 0) {
    // never ran
    a8 = *(int *)((__int64)*a1 + 0xc);
  }
  v2 = sub_14000d568((unsigned __int64)a8,(unsigned __int64)(((unsigned int)(a9 != 0) << 3) + 1), a4,(unsigned __int64)(unsigned int)a5, 0LL, 0LL);
  if ((int)v2 == 0) {
    return;
  }
  v3 = (unsigned __int64)(int)v2 * 2;
  v4 = v3 + 16;
  v5 = -(unsigned __int64)(v3 < v4);
  if ((v5 & v4) == 0) {
    v6 = (int *)0x0;
  }
  else {
    v7 = (unsigned __int64)(int)v2 * 2;
    v8 = v7 + 16;
    v9 = -(unsigned __int64)(v7 < v8);
    if ((v9 & v8) < 1025) {
      v10 = (unsigned __int64)(int)v2 * 2;
      v11 = v10 + 16;
      v12 = -(unsigned __int64)(v10 < v11);
      v13 = v12 & v11;
      if (v13 + 15 < v13) {
        v14 = 0xffffffffffffff0ULL;
      }
      else {
        v15 = (unsigned __int64)(int)v2 * 2;
        v16 = v15 + 16;
        v17 = -(unsigned __int64)(v15 < v16);
        v14 = (v17 & v16) + 15;
      }
      v6 = (int *)(unsigned __int64)_alloca(v14 & 0xfffffffffffffff0ULL);
      *v6 = 52428;
    }
    else {
      v18 = (unsigned __int64)(int)v2 * 2;
      v19 = v18 + 16;
      v20 = -(unsigned __int64)(v18 < v19);
      v6 = sub_14000a6f8(v20 & v19);
      if (v6 == (int *)0x0) {
        goto LABEL_140012614;
      }
      *v6 = 56797;
    }
    v6 += 4;
LABEL_140012614:
    if (v6 != (int *)0x0) {
      v21 = sub_14000d568((unsigned __int64)a8, 1, a4,(unsigned __int64)(unsigned int)a5, v6,(unsigned __int64)(unsigned int)v2);
      if ((int)v21 != 0) {
        v22 = sub_140009410(a2,(int)a3, v6,(int)v2, 0LL, 0, 0LL, 0LL, 0LL);
        if ((int)v22 != 0) {
          if ((a3 & 0x400) == 0) {
            v23 = (unsigned __int64)(int)v22 * 2;
            v24 = v23 + 16;
            v25 = -(__int64)(v23 < v24) & (__int64)v24;
            if (v25 == 0) {
              v26 = (int *)0x0;
            }
            else {
              v27 = (unsigned __int64)(int)v22 * 2;
              v28 = v27 + 16;
              v29 = -(unsigned __int64)(v27 < v28) & v28;
              if (v29 < 1025) {
                v30 = (unsigned __int64)(int)v22 * 2;
                v31 = v30 + 16;
                v32 = -(unsigned __int64)(v30 < v31) & v31;
                if (v32 + 15 < v32) {
                  v33 = 0xffffffffffffff0ULL;
                }
                else {
                  v34 = (unsigned __int64)(int)v22 * 2;
                  v35 = v34 + 16;
                  v36 = -(__int64)(v34 < v35) & (__int64)v35;
                  v33 = v36 + 15;
                }
                v26 = (int *)(unsigned __int64)_alloca(v33 & 0xfffffffffffffff0ULL);
                *v26 = 52428;
              }
              else {
                v37 = (unsigned __int64)(int)v22 * 2;
                v38 = v37 + 16;
                v39 = -(__int64)(v37 < v38) & (__int64)v38;
                v26 = sub_14000a6f8(v39);
                if (v26 == (int *)0x0) {
                  goto LABEL_140012742;
                }
                *v26 = 56797;
              }
              v26 += 4;
LABEL_140012742:
              if (v26 == (int *)0x0) {
                goto LABEL_1400127ee;
              }
              v40 = sub_140009410(a2,(int)a3, v6,(int)v2, v26,(int)v22, 0LL, 0LL, 0LL);
              if ((int)v40 != 0) {
                if (a7 != 0) {
                  sub_14000d5f8((unsigned __int64)a8, 0, v26,(int)v22, a6,(unsigned __int64)(unsigned int)a7, 0LL, 0LL);
                  goto LABEL_1400127dd;
                }
                v41 = sub_14000d5f8((unsigned __int64)a8, 0, v26,(int)v22, 0LL, 0LL, 0LL, 0LL);
                if ((int)v41 != 0) {
                  // never ran
                  if (v26[-4] != 56797) {
                    goto LABEL_1400127fc;
                  }
                  sub_140009000(v26 - 4);
                  goto LABEL_1400127fc;
                }
              }
            }
            if (v26 == (int *)0x0) {
              goto LABEL_1400127ee;
            }
LABEL_1400127dd:
            if (v26[-4] == 56797) {
              // never ran
              sub_140009000(v26 - 4);
            }
LABEL_1400127ee:
            goto LABEL_1400127fc;
          }
          if (a7 == 0) {
            goto LABEL_1400127fc;
          }
          if (a7 >= (int)v22) {
            // never ran
            v42 = sub_140009410(a2,(int)a3, v6,(int)v2, a6, a7, 0LL, 0LL, 0LL);
            if ((int)v42 != 0) {
              goto LABEL_1400127fc;
            }
          }
        }
      }
    }
  }
  if (v6 == (int *)0x0) {
    return;
  }
LABEL_1400127fc:
  if (v6[-4] == 56797) {
    // never ran
    sub_140009000(v6 - 4);
  }
  return;
}

// function at 0x12838, read from the machine it runs on

void sub_140012838(_QWORD a1, _QWORD a2, unsigned int a3, _QWORD a4, int a5, _QWORD a6, int a7, int a8, int a9)
{
  typedef struct {
    struct_199 *f_0;
    unsigned __int8 unknown_8[16];
    unsigned __int8 f_18;
    unsigned __int8 unknown_19[15];
  } LocalFrame;
  int *v1;
  LocalFrame frame;

  sub_14000c6c8(&frame, a1);
  sub_140012504((__int64)&frame + 8, a2,(unsigned __int64)a3, a4, a5, a6, a7, a8, a9);
  if (frame.f_18 == 0) {
    return;
  }
  v1 = (int *)&frame.f_0->f_3a8;
  *v1 &= 0xfffffffdU;
  return;
}

// function at 0x128d0, read from the machine it runs on

__int64 sub_1400128d0(void)
{

  return (unsigned __int8)sub_14000d1a4() == 0;
}

// function at 0x12c28, read from the machine it runs on

__int64 sub_140012c28(_QWORD a1, unsigned __int64 a2)
{
  __int64 v1;
  __int64 v2;
  __int64 v3;
  int *v4;

  if (a1 == 0) {
    return sub_14000a6f8(a2);
  }
  if (a2 == 0) {
    // never ran
    sub_140009000(a1);
  }
  else {
    // never ran
    if (a2 < 0xffffffffffffffe1ULL) {
      do {
        v1 = HeapReAlloc(qword_1408a6950, 0, a1, a2);
        if (v1 != 0) {
          return v1;
        }
        v2 = sub_140008210();
        if ((int)v2 == 0) {
          break;
        }
        v3 = sub_1400075ec(a2);
      } while ((int)v3 != 0);
    }
    v4 = _errno();
    *v4 = 12;
  }
  return 0;
}

// function at 0x13178, read from the machine it runs on

void sub_140013178(struct_103 *a1)
{
  __int64 v1;
  int v2;

  // in the run, nobody used what it leaves in rax or xmm0 when it comes back: it is not said here
  dword_1408a5f38++;
  v1 = sub_140008f88(4096, 1);
  a1->f_8 = (_BYTE *)v1;
  sub_140009000(0);
  if (a1->f_8 == (_BYTE *)0x0) {
    // never ran
    _InterlockedOr((int *)&a1->f_14, 1024);
    a1->f_8 = (_BYTE *)((__int64)a1 + 0x1c);
    v2 = 2;
  }
  else {
    _InterlockedOr((int *)&a1->f_14, 64);
    v2 = 4096;
  }
  a1->f_20 = v2;
  a1->f_10 = 0;
  a1->f_0 = a1->f_8;
  return;
}

// function at 0x13e78, read from the machine it runs on

__int64 sub_140013e78(__int64 a1, __int64 a2)
{
  __int64 v1;

  for (v1 = 0; *(_BYTE *)(v1 + a1) != 0; v1++) {
    if (v1 == a2) {
      return v1;
    }
  }
  return v1;
}

// function at 0x14440, read from the machine it runs on

void sub_140014440(void)
{
  unsigned __int64 v1;

  // in the run, nobody used what it leaves in rax or xmm0 when it comes back: it is not said here
  v1 = qword_140898570;
  if (v1 >= 0xfffffffffffffffeULL) {
    return;
  }
  CloseHandle(v1);
  return;
}

// function at 0x14aa0, read from the machine it runs on

__int64 sub_140014aa0(void)
{
  unsigned int v1;
  int v2;
  unsigned __int64 v3;

  dword_1408a6980 = 0;
  v1 = cpuid_ecx(1, 0);
  if ((v1 & 0x1000) == 0 || (v1 & 0x8000000) == 0 || (v1 & 0x10000000) == 0) {
    v2 = 0;
  }
  else {
    v3 = _xgetbv(0);
    v2 = (v3 & 2) != 0 && (v3 & 4) != 0 ? 1 : dword_1408a6980;
    dword_1408a6980 = v2;
  }
  dword_1408a6984 = v2;
  return 0;
}

// function at 0x151c0, read from the machine it runs on

__int64 sub_1400151c0(__int64 a1)
{
  __int64 v1;

  if (a1 == qword_140897b40) {
    v1 = (__int64)((unsigned __int64)a1 << 16 | (unsigned __int64)a1 >> 48);
    if ((unsigned __int16)v1 == 0) {
      return 0;
    }
    a1 = (unsigned __int64)v1 << 48 | (unsigned __int64)v1 >> 16;
  }
  return sub_140015214(a1);
}

// function at 0x15490, read from the machine it runs on
// a way not written: it depends on a register nobody gives it
// UNRECOVERED
// function at 0x15770, read from the machine it runs on
// a way not written: it depends on a register nobody gives it
// UNRECOVERED
// function at 0x15790, read from the machine it runs on
// a way not written: it depends on a register nobody gives it
// UNRECOVERED
// function at 0x157d0, read from the machine it runs on
// a way not written: it goes where nobody can say, at 0x15b72

static void part1_FUN_1400157d0(_BYTE *a1, unsigned __int8 *a2)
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
  __int64 v21;
  __int64 v22;
  __int64 v23;
  __int64 v24;
  __int64 v25;
  __int64 v26;
  __int64 v27;
  __int64 v28;
  __int64 v29;
  __int64 v30;

  v1 = *(__int64 *)(a1 + 8);
  v2 = *(__int64 *)(a1 + 16);
  v3 = *(__int64 *)(a1 + 24);
  v4 = *(__int64 *)(a1 + 32);
  v5 = *(__int64 *)(a1 + 40);
  v6 = *(__int64 *)(a1 + 48);
  v7 = *(__int64 *)(a1 + 56);
  v8 = *(__int64 *)(a1 + 64);
  v9 = *(__int64 *)(a1 + 72);
  v10 = *(__int64 *)(a1 + 80);
  v11 = *(__int64 *)(a1 + 88);
  v12 = *(__int64 *)(a1 + 96);
  v13 = *(__int64 *)(a1 + 104);
  v14 = *(__int64 *)(a1 + 112);
  v15 = *(__int64 *)(a1 + 120);
  *(__int64 *)a2 = *(__int64 *)a1;
  *(__int64 *)(a2 + 8) = v1;
  *(__int64 *)(a2 + 16) = v2;
  *(__int64 *)(a2 + 24) = v3;
  *(__int64 *)(a2 + 32) = v4;
  *(__int64 *)(a2 + 40) = v5;
  *(__int64 *)(a2 + 48) = v6;
  *(__int64 *)(a2 + 56) = v7;
  *(__int64 *)(a2 + 64) = v8;
  *(__int64 *)(a2 + 72) = v9;
  *(__int64 *)(a2 + 80) = v10;
  *(__int64 *)(a2 + 88) = v11;
  *(__int64 *)(a2 + 96) = v12;
  *(__int64 *)(a2 + 104) = v13;
  *(__int64 *)(a2 + 112) = v14;
  *(__int64 *)(a2 + 120) = v15;
  v16 = *(__int64 *)(a1 + 136);
  v17 = *(__int64 *)(a1 + 144);
  v18 = *(__int64 *)(a1 + 152);
  v19 = *(__int64 *)(a1 + 160);
  v20 = *(__int64 *)(a1 + 168);
  v21 = *(__int64 *)(a1 + 176);
  v22 = *(__int64 *)(a1 + 184);
  v23 = *(__int64 *)(a1 + 192);
  v24 = *(__int64 *)(a1 + 200);
  v25 = *(__int64 *)(a1 + 208);
  v26 = *(__int64 *)(a1 + 216);
  v27 = *(__int64 *)(a1 + 224);
  v28 = *(__int64 *)(a1 + 232);
  v29 = *(__int64 *)(a1 + 240);
  v30 = *(__int64 *)(a1 + 248);
  *(__int64 *)(a2 + 128) = *(__int64 *)(a1 + 128);
  *(__int64 *)(a2 + 136) = v16;
  *(__int64 *)(a2 + 144) = v17;
  *(__int64 *)(a2 + 152) = v18;
  *(__int64 *)(a2 + 160) = v19;
  *(__int64 *)(a2 + 168) = v20;
  *(__int64 *)(a2 + 176) = v21;
  *(__int64 *)(a2 + 184) = v22;
  *(__int64 *)(a2 + 192) = v23;
  *(__int64 *)(a2 + 200) = v24;
  *(__int64 *)(a2 + 208) = v25;
  *(__int64 *)(a2 + 216) = v26;
  *(__int64 *)(a2 + 224) = v27;
  *(__int64 *)(a2 + 232) = v28;
  *(__int64 *)(a2 + 240) = v29;
  *(__int64 *)(a2 + 248) = v30;
}


__int64 sub_1400157d0(_BYTE *a1, unsigned __int8 *a2, unsigned __int64 a3)
{
  __int64 v1;
  unsigned __int8 *v2;
  __int64 v3;
  __int64 v4;
  unsigned __int8 *v5;
  __int64 v6;
  __int64 v7;
  unsigned __int8 *v8;
  unsigned __int8 *v9;
  __int64 v10;
  __int64 v11;
  void *v12;
  unsigned __int64 v13;
  __int64 v14;
  __int64 v15;
  unsigned __int8 *v16;
  __int64 *v17;
  __int64 *v18;
  __int64 v19;
  unsigned __int8 *v20;
  __int64 v21;
  __int64 v22;
  __int64 v23;
  void *v24;
  __int64 v25;
  __int64 v26;
  __int64 v27;
  __int64 v28;
  __int64 v29;
  __int64 v30;
  __int64 v31;
  __int64 v32;
  __int64 v33;
  void *v34;
  unsigned __int8 *v35;
  __int64 v36;
  __int64 v37;
  unsigned __int8 *v38;
  __int64 v39;
  __int64 v40;
  unsigned __int8 *v41;
  __int64 v42;
  __int64 v43;
  __int64 v44;
  __int64 v45;
  __int64 v46;
  __int64 v47;
  __int64 v48;
  __int64 v49;
  __int64 v50;
  __int64 v51;
  __int64 v52;
  __int64 v53;
  __int64 v54;
  __int64 v55;
  __int64 v56;
  __int64 v57;
  unsigned __int8 v58;
  __int64 v59;
  __int64 v60;
  unsigned __int8 *v61;
  __int64 v62;
  unsigned __int8 *v63;
  unsigned __int8 *v64;
  __int64 v65;
  unsigned __int8 *v66;
  unsigned __int8 *v67;
  __int64 v68;
  unsigned __int8 *v69;
  unsigned __int8 *v70;
  __int64 v71;
  unsigned __int8 *v72;
  unsigned __int8 *v73;
  __int64 v74;
  unsigned __int8 *v75;
  unsigned __int8 *v76;
  __int64 v77;
  unsigned __int8 *v78;
  unsigned __int8 *v79;
  __int64 v80;
  __int64 v81;
  __int64 v82;
  __int64 v83;
  unsigned __int8 *v84;
  __int64 v85;
  __int64 v86;
  __int64 v87;
  __int64 v88;
  unsigned __int8 *v89;
  unsigned __int64 v90;
  __int64 v91;
  __int64 v92;
  unsigned __int16 v93;
  __int64 v94;
  __int64 v95;
  __int64 v96;
  __int64 v97;
  unsigned __int8 *v98;
  __int64 v99;
  __int64 v100;
  __int64 v101;
  unsigned __int8 *v102;
  unsigned __int8 *v103;
  __int64 v104;
  __int64 v105;
  __int64 v106;
  unsigned __int8 *v107;
  unsigned __int8 *v108;
  __int64 v109;
  __int64 v110;
  __int64 v111;
  unsigned __int8 *v112;
  unsigned __int8 *v113;
  __int64 v114;
  __int64 v115;
  __int64 v116;
  unsigned __int8 *v117;
  unsigned __int8 *v118;
  __int64 v119;
  __int64 v120;
  __int64 v121;
  unsigned __int8 *v122;
  unsigned __int8 *v123;
  __int64 v124;
  __int64 v125;
  __int64 v126;
  unsigned __int8 *v127;
  unsigned __int8 *v128;
  unsigned __int8 v129;
  unsigned __int8 v130;
  unsigned __int16 v131;
  unsigned __int16 v132;
  unsigned __int8 v133;
  unsigned __int8 v134;
  unsigned __int16 v135;
  unsigned __int16 v136;
  unsigned __int8 v137;
  int v138;
  int v139;
  unsigned __int8 v140;
  int v141;
  unsigned __int16 v142;
  int v143;
  unsigned __int16 v144;
  unsigned __int8 v145;

  if (a3 >= 16) {
    if (a3 < 33) {
      // never ran
      v1 = *(__int64 *)(a2 + 8);
      v2 = a2 + a3;
      v3 = *(__int64 *)(v2 - 16);
      v4 = *(__int64 *)(v2 - 8);
      *(__int64 *)a1 = *(__int64 *)a2;
      *(__int64 *)(a1 + 8) = v1;
      v5 = a1 + a3;
      *(__int64 *)(v5 - 16) = v3;
      *(__int64 *)(v5 - 8) = v4;
      return (__int64)a1;
    }
    if ((unsigned __int64)a1 < (a1 <= a2 ? (unsigned __int64)a1 : (unsigned __int64)(a2 + a3))) {
      // never ran
      v6 = *(__int64 *)a2;
      v7 = *(__int64 *)(a2 + 8);
      v8 = a1 + a3;
      v9 = a2 + a3;
      v10 = *(__int64 *)(v9 - 16);
      v11 = *(__int64 *)(v9 - 8);
      v12 = (void *)(v8 - 16);
      if ((unsigned __int8)((unsigned __int8)(__int64)v8 & 0xf) == 0) {
        v13 = a3 - 16;
        v14 = v10;
        v15 = v11;
      }
      else {
        v16 = a1 + a3;
        v17 = (__int64 *)(v16 - 16);
        v12 = (void *)((__int64)v12 & 0xfffffffffffffff0ULL);
        v18 = (__int64 *)(((__int64)v17 & 0xfffffffffffffff0ULL) + ((__int64)a2 - (__int64)a1));
        v14 = *v18;
        v15 = v18[1];
        *v17 = v10;
        *(__int64 *)(v16 - 8) = v11;
        v13 = (__int64)v12 - (__int64)a1;
      }
      v19 = (__int64)(v13 >> 7);
      if (v19 != 0) {
        *(__int64 *)v12 = v14;
        *(__int64 *)((__int64)v12 + 8) = v15;
        while (true) {
          v20 = (_BYTE *)((__int64)v12 + ((__int64)a2 - (__int64)a1));
          v21 = *(__int64 *)(v20 - 8);
          v22 = *(__int64 *)(v20 - 32);
          v23 = *(__int64 *)(v20 - 24);
          v24 = (void *)((__int64)v12 - 0x80);
          *(__int64 *)((__int64)v12 - 0x10) = *(__int64 *)(v20 - 16);
          *(__int64 *)((__int64)v12 - 8) = v21;
          *(__int64 *)((__int64)v12 - 0x20) = v22;
          *(__int64 *)((__int64)v12 - 0x18) = v23;
          v25 = *(__int64 *)(v20 - 40);
          v26 = *(__int64 *)(v20 - 64);
          v27 = *(__int64 *)(v20 - 56);
          *(__int64 *)((__int64)v12 - 0x30) = *(__int64 *)(v20 - 48);
          *(__int64 *)((__int64)v12 - 0x28) = v25;
          *(__int64 *)((__int64)v12 - 0x40) = v26;
          *(__int64 *)((__int64)v12 - 0x38) = v27;
          v28 = *(__int64 *)(v20 - 72);
          v29 = *(__int64 *)(v20 - 96);
          v30 = *(__int64 *)(v20 - 88);
          *(__int64 *)((__int64)v12 - 0x50) = *(__int64 *)(v20 - 80);
          *(__int64 *)((__int64)v12 - 0x48) = v28;
          *(__int64 *)((__int64)v12 - 0x60) = v29;
          *(__int64 *)((__int64)v12 - 0x58) = v30;
          v31 = *(__int64 *)(v20 - 112);
          v32 = *(__int64 *)(v20 - 104);
          v14 = *(__int64 *)(v20 - 128);
          v15 = *(__int64 *)(v20 - 120);
          if (v19 == 1) {
            *(__int64 *)((__int64)v12 - 0x70) = v31;
            *(__int64 *)((__int64)v12 - 0x68) = v32;
            v12 = v24;
            v13 &= 127;
            break;
          }
          *(__int64 *)((__int64)v12 - 0x70) = v31;
          *(__int64 *)((__int64)v12 - 0x68) = v32;
          *(__int64 *)((__int64)v12 - 0x80) = v14;
          *(__int64 *)((__int64)v12 - 0x78) = v15;
          v12 = v24;
          v19--;
        }
      }
      v33 = (__int64)(v13 >> 4);
      if (v33 != 0) {
        while (true) {
          *(__int64 *)v12 = v14;
          *(__int64 *)((__int64)v12 + 8) = v15;
          v34 = (void *)((__int64)v12 - 0x10);
          v35 = (_BYTE *)((__int64)v12 + ((__int64)a2 - (__int64)a1));
          v14 = *(__int64 *)(v35 - 16);
          v15 = *(__int64 *)(v35 - 8);
          if (v33 == 1) {
            v12 = v34;
            break;
          }
          v12 = v34;
          v33--;
        }
      }
      if ((v13 & 0xf) != 0) {
        *(__int64 *)a1 = v6;
        *(__int64 *)(a1 + 8) = v7;
      }
      *(__int64 *)v12 = v14;
      *(__int64 *)((__int64)v12 + 8) = v15;
      return (__int64)a1;
    }
    if ((*(_DWORD *)&dword_140897b00) < 3) {
      if (a3 >= 2049 && (unsigned __int8)((*(_BYTE *)&dword_1408a5da0) & 2) != 0) {
        rep_movsb(a1, a2, a3);
        return (__int64)a1;
      }
      v36 = *(__int64 *)a2;
      v37 = *(__int64 *)(a2 + 8);
      v38 = a2 + a3;
      v39 = *(__int64 *)(v38 - 16);
      v40 = *(__int64 *)(v38 - 8);
      if (a3 < 129) {
        v41 = a1;
      }
      else {
        v42 = (__int64)a1 & 0xf;
        v43 = v42 - 16;
        v41 = (_BYTE *)((__int64)a1 - v43);
        a2 = (_BYTE *)((__int64)a2 - v43);
        a3 = a3 + (unsigned __int64)v42 - 16;
        if (a3 >= 129) {
          do {
            v44 = *(__int64 *)(a2 + 8);
            v45 = *(__int64 *)(a2 + 16);
            v46 = *(__int64 *)(a2 + 24);
            v47 = *(__int64 *)(a2 + 32);
            v48 = *(__int64 *)(a2 + 40);
            v49 = *(__int64 *)(a2 + 48);
            v50 = *(__int64 *)(a2 + 56);
            *(__int64 *)v41 = *(__int64 *)a2;
            *(__int64 *)(v41 + 8) = v44;
            *(__int64 *)(v41 + 16) = v45;
            *(__int64 *)(v41 + 24) = v46;
            *(__int64 *)(v41 + 32) = v47;
            *(__int64 *)(v41 + 40) = v48;
            *(__int64 *)(v41 + 48) = v49;
            *(__int64 *)(v41 + 56) = v50;
            v51 = *(__int64 *)(a2 + 72);
            v52 = *(__int64 *)(a2 + 80);
            v53 = *(__int64 *)(a2 + 88);
            v54 = *(__int64 *)(a2 + 96);
            v55 = *(__int64 *)(a2 + 104);
            v56 = *(__int64 *)(a2 + 112);
            v57 = *(__int64 *)(a2 + 120);
            *(__int64 *)(v41 + 64) = *(__int64 *)(a2 + 64);
            *(__int64 *)(v41 + 72) = v51;
            *(__int64 *)(v41 + 80) = v52;
            *(__int64 *)(v41 + 88) = v53;
            *(__int64 *)(v41 + 96) = v54;
            *(__int64 *)(v41 + 104) = v55;
            *(__int64 *)(v41 + 112) = v56;
            *(__int64 *)(v41 + 120) = v57;
            v41 += 128;
            a2 += 128;
            a3 -= 128;
          } while (a3 >= 128);
        }
      }
      switch(a3) {
      case 0:
        *(__int64 *)a1 = v36;
        *(__int64 *)(a1 + 8) = v37;
        return (__int64)a1;
      case 17:
      case 18:
      case 19:
      case 20:
      case 21:
      case 22:
      case 23:
      case 24:
      case 25:
      case 26:
      case 27:
      case 28:
      case 29:
      case 30:
      case 31:
      case 32:
        v58 = 32;
        goto LABEL_140015d3d;
      case 33:
      case 34:
      case 35:
      case 36:
      case 37:
      case 38:
      case 39:
      case 40:
      case 41:
      case 42:
      case 43:
      case 44:
      case 45:
      case 46:
      case 47:
      case 48:
        v58 = 48;
        goto LABEL_140015d2f;
      case 49:
      case 50:
      case 51:
      case 52:
      case 53:
      case 54:
      case 55:
      case 56:
      case 57:
      case 58:
      case 59:
      case 60:
      case 61:
      case 62:
      case 63:
      case 64:
        v58 = 64;
        goto LABEL_140015d21;
      case 65:
      case 66:
      case 67:
      case 68:
      case 69:
      case 70:
      case 71:
      case 72:
      case 73:
      case 74:
      case 75:
      case 76:
      case 77:
      case 78:
      case 79:
      case 80:
        v58 = 80;
        goto LABEL_140015d13;
      case 81:
      case 82:
      case 83:
      case 84:
      case 85:
      case 86:
      case 87:
      case 88:
      case 89:
      case 90:
      case 91:
      case 92:
      case 93:
      case 94:
      case 95:
      case 96:
        v58 = 96;
        goto LABEL_140015d05;
      case 97:
      case 98:
      case 99:
      case 100:
      case 101:
      case 102:
      case 103:
      case 104:
      case 105:
      case 106:
      case 107:
      case 108:
      case 109:
      case 110:
      case 111:
      case 112:
        v59 = 112;
        break;
      case 113:
      case 114:
      case 115:
      case 116:
      case 117:
      case 118:
      case 119:
      case 120:
      case 121:
      case 122:
      case 123:
      case 124:
      case 125:
      case 126:
      case 127:
      case 128:
        // never ran
        v60 = *(__int64 *)(a2 + 8);
        *(__int64 *)v41 = *(__int64 *)a2;
        *(__int64 *)(v41 + 8) = v60;
        v59 = 128;
        break;
      default:
        goto LABEL_140015d4b;
      }
      v61 = a2 + v59;
      v62 = *(__int64 *)(v61 - 104);
      v63 = v41 + v59;
      *(__int64 *)(v63 - 112) = *(__int64 *)(v61 - 112);
      *(__int64 *)(v63 - 104) = v62;
      v58 = (unsigned __int8)v59;
LABEL_140015d05:
      v64 = a2 + (unsigned __int64)v58;
      v65 = *(__int64 *)(v64 - 88);
      v66 = v41 + (unsigned __int64)v58;
      *(__int64 *)(v66 - 96) = *(__int64 *)(v64 - 96);
      *(__int64 *)(v66 - 88) = v65;
LABEL_140015d13:
      v67 = a2 + (unsigned __int64)v58;
      v68 = *(__int64 *)(v67 - 72);
      v69 = v41 + (unsigned __int64)v58;
      *(__int64 *)(v69 - 80) = *(__int64 *)(v67 - 80);
      *(__int64 *)(v69 - 72) = v68;
LABEL_140015d21:
      v70 = a2 + (unsigned __int64)v58;
      v71 = *(__int64 *)(v70 - 56);
      v72 = v41 + (unsigned __int64)v58;
      *(__int64 *)(v72 - 64) = *(__int64 *)(v70 - 64);
      *(__int64 *)(v72 - 56) = v71;
LABEL_140015d2f:
      v73 = a2 + (unsigned __int64)v58;
      v74 = *(__int64 *)(v73 - 40);
      v75 = v41 + (unsigned __int64)v58;
      *(__int64 *)(v75 - 48) = *(__int64 *)(v73 - 48);
      *(__int64 *)(v75 - 40) = v74;
LABEL_140015d3d:
      v76 = a2 + (unsigned __int64)v58;
      v77 = *(__int64 *)(v76 - 24);
      v78 = v41 + (unsigned __int64)v58;
      *(__int64 *)(v78 - 32) = *(__int64 *)(v76 - 32);
      *(__int64 *)(v78 - 24) = v77;
LABEL_140015d4b:
      v79 = v41 + a3;
      *(__int64 *)(v79 - 16) = v39;
      *(__int64 *)(v79 - 8) = v40;
      *(__int64 *)a1 = v36;
      *(__int64 *)(a1 + 8) = v37;
      return (__int64)a1;
    }
    if (a3 >= 8193 && (a3 < 0x180001 && (unsigned __int8)((*(_BYTE *)&dword_1408a5da0) & 2) != 0)) {
      rep_movsb(a1, a2, a3);
      return (__int64)a1;
    }
    v80 = *(__int64 *)a2;
    v81 = *(__int64 *)(a2 + 8);
    v82 = *(__int64 *)(a2 + 16);
    v83 = *(__int64 *)(a2 + 24);
    v84 = a2 + a3;
    v85 = *(__int64 *)(v84 - 32);
    v86 = *(__int64 *)(v84 - 24);
    v87 = *(__int64 *)(v84 - 16);
    v88 = *(__int64 *)(v84 - 8);
    if (a3 < 257) {
      v89 = a1;
      v90 = a3;
    }
    else {
      // never ran
      v91 = (__int64)a1 & 0x1f;
      v92 = v91 - 32;
      v89 = (_BYTE *)((__int64)a1 - v92);
      a2 = (_BYTE *)((__int64)a2 - v92);
      v90 = a3 + (unsigned __int64)v91 - 32;
      if (v90 >= 257) {
        if (a3 + ((unsigned __int64)a1 & 0x1f) - 32 >= 0x180001) {
          do {
            part1_FUN_1400157d0(a2, v89);
            v90 -= 256;
            v89 += 256;
            a2 += 256;
          } while (v90 >= 256);
          UNRECOVERED();
        }
        do {
          part1_FUN_1400157d0(a2, v89);
          v89 += 256;
          a2 += 256;
          v90 -= 256;
        } while (v90 >= 256);
      }
    }
    switch(v90) {
    case 0:
      goto LABEL_140015ac6;
    case 33:
    case 34:
    case 35:
    case 36:
    case 37:
    case 38:
    case 39:
    case 40:
    case 41:
    case 42:
    case 43:
    case 44:
    case 45:
    case 46:
    case 47:
    case 48:
    case 49:
    case 50:
    case 51:
    case 52:
    case 53:
    case 54:
    case 55:
    case 56:
    case 57:
    case 58:
    case 59:
    case 60:
    case 61:
    case 62:
    case 63:
    case 64:
      v93 = 64;
      goto LABEL_140015ab1;
    case 65:
    case 66:
    case 67:
    case 68:
    case 69:
    case 70:
    case 71:
    case 72:
    case 73:
    case 74:
    case 75:
    case 76:
    case 77:
    case 78:
    case 79:
    case 80:
    case 81:
    case 82:
    case 83:
    case 84:
    case 85:
    case 86:
    case 87:
    case 88:
    case 89:
    case 90:
    case 91:
    case 92:
    case 93:
    case 94:
    case 95:
    case 96:
      v93 = 96;
      goto LABEL_140015aa3;
    case 97:
    case 98:
    case 99:
    case 100:
    case 101:
    case 102:
    case 103:
    case 104:
    case 105:
    case 106:
    case 107:
    case 108:
    case 109:
    case 110:
    case 111:
    case 112:
    case 113:
    case 114:
    case 115:
    case 116:
    case 117:
    case 118:
    case 119:
    case 120:
    case 121:
    case 122:
    case 123:
    case 124:
    case 125:
    case 126:
    case 127:
    case 128:
      v93 = 128;
      goto LABEL_140015a95;
    case 129:
    case 130:
    case 131:
    case 132:
    case 133:
    case 134:
    case 135:
    case 136:
    case 137:
    case 138:
    case 139:
    case 140:
    case 141:
    case 142:
    case 143:
    case 144:
    case 145:
    case 146:
    case 147:
    case 148:
    case 149:
    case 150:
    case 151:
    case 152:
    case 153:
    case 154:
    case 155:
    case 156:
    case 157:
    case 158:
    case 159:
    case 160:
      v93 = 160;
      goto LABEL_140015a81;
    case 161:
    case 162:
    case 163:
    case 164:
    case 165:
    case 166:
    case 167:
    case 168:
    case 169:
    case 170:
    case 171:
    case 172:
    case 173:
    case 174:
    case 175:
    case 176:
    case 177:
    case 178:
    case 179:
    case 180:
    case 181:
    case 182:
    case 183:
    case 184:
    case 185:
    case 186:
    case 187:
    case 188:
    case 189:
    case 190:
    case 191:
    case 192:
      v93 = 192;
      goto LABEL_140015a6d;
    case 193:
    case 194:
    case 195:
    case 196:
    case 197:
    case 198:
    case 199:
    case 200:
    case 201:
    case 202:
    case 203:
    case 204:
    case 205:
    case 206:
    case 207:
    case 208:
    case 209:
    case 210:
    case 211:
    case 212:
    case 213:
    case 214:
    case 215:
    case 216:
    case 217:
    case 218:
    case 219:
    case 220:
    case 221:
    case 222:
    case 223:
    case 224:
      v94 = 224;
      break;
    case 225:
    case 226:
    case 227:
    case 228:
    case 229:
    case 230:
    case 231:
    case 232:
    case 233:
    case 234:
    case 235:
    case 236:
    case 237:
    case 238:
    case 239:
    case 240:
    case 241:
    case 242:
    case 243:
    case 244:
    case 245:
    case 246:
    case 247:
    case 248:
    case 249:
    case 250:
    case 251:
    case 252:
    case 253:
    case 254:
    case 255:
    case 256:
      // never ran
      v95 = *(__int64 *)(a2 + 8);
      v96 = *(__int64 *)(a2 + 16);
      v97 = *(__int64 *)(a2 + 24);
      *(__int64 *)v89 = *(__int64 *)a2;
      *(__int64 *)(v89 + 8) = v95;
      *(__int64 *)(v89 + 16) = v96;
      *(__int64 *)(v89 + 24) = v97;
      v94 = 256;
      break;
    default:
      goto LABEL_140015abf;
    }
    v98 = a2 + v94;
    v99 = *(__int64 *)(v98 - 216);
    v100 = *(__int64 *)(v98 - 208);
    v101 = *(__int64 *)(v98 - 200);
    v102 = v89 + v94;
    *(__int64 *)(v102 - 224) = *(__int64 *)(v98 - 224);
    *(__int64 *)(v102 - 216) = v99;
    *(__int64 *)(v102 - 208) = v100;
    *(__int64 *)(v102 - 200) = v101;
    v93 = (unsigned __int16)v94;
LABEL_140015a6d:
    v103 = a2 + (unsigned __int64)v93;
    v104 = *(__int64 *)(v103 - 184);
    v105 = *(__int64 *)(v103 - 176);
    v106 = *(__int64 *)(v103 - 168);
    v107 = v89 + (unsigned __int64)v93;
    *(__int64 *)(v107 - 192) = *(__int64 *)(v103 - 192);
    *(__int64 *)(v107 - 184) = v104;
    *(__int64 *)(v107 - 176) = v105;
    *(__int64 *)(v107 - 168) = v106;
LABEL_140015a81:
    v108 = a2 + (unsigned __int64)v93;
    v109 = *(__int64 *)(v108 - 152);
    v110 = *(__int64 *)(v108 - 144);
    v111 = *(__int64 *)(v108 - 136);
    v112 = v89 + (unsigned __int64)v93;
    *(__int64 *)(v112 - 160) = *(__int64 *)(v108 - 160);
    *(__int64 *)(v112 - 152) = v109;
    *(__int64 *)(v112 - 144) = v110;
    *(__int64 *)(v112 - 136) = v111;
LABEL_140015a95:
    v113 = a2 + (unsigned __int64)v93;
    v114 = *(__int64 *)(v113 - 120);
    v115 = *(__int64 *)(v113 - 112);
    v116 = *(__int64 *)(v113 - 104);
    v117 = v89 + (unsigned __int64)v93;
    *(__int64 *)(v117 - 128) = *(__int64 *)(v113 - 128);
    *(__int64 *)(v117 - 120) = v114;
    *(__int64 *)(v117 - 112) = v115;
    *(__int64 *)(v117 - 104) = v116;
LABEL_140015aa3:
    v118 = a2 + (unsigned __int64)v93;
    v119 = *(__int64 *)(v118 - 88);
    v120 = *(__int64 *)(v118 - 80);
    v121 = *(__int64 *)(v118 - 72);
    v122 = v89 + (unsigned __int64)v93;
    *(__int64 *)(v122 - 96) = *(__int64 *)(v118 - 96);
    *(__int64 *)(v122 - 88) = v119;
    *(__int64 *)(v122 - 80) = v120;
    *(__int64 *)(v122 - 72) = v121;
LABEL_140015ab1:
    v123 = a2 + (unsigned __int64)v93;
    v124 = *(__int64 *)(v123 - 56);
    v125 = *(__int64 *)(v123 - 48);
    v126 = *(__int64 *)(v123 - 40);
    v127 = v89 + (unsigned __int64)v93;
    *(__int64 *)(v127 - 64) = *(__int64 *)(v123 - 64);
    *(__int64 *)(v127 - 56) = v124;
    *(__int64 *)(v127 - 48) = v125;
    *(__int64 *)(v127 - 40) = v126;
LABEL_140015abf:
    v128 = v89 + v90;
    *(__int64 *)(v128 - 32) = v85;
    *(__int64 *)(v128 - 24) = v86;
    *(__int64 *)(v128 - 16) = v87;
    *(__int64 *)(v128 - 8) = v88;
LABEL_140015ac6:
    *(__int64 *)a1 = v80;
    *(__int64 *)(a1 + 8) = v81;
    *(__int64 *)(a1 + 16) = v82;
    *(__int64 *)(a1 + 24) = v83;
    return (__int64)a1;
  }
  switch(a3) {
  case 0:
    return (__int64)a1;
  case 1:
    // never ran
    *a1 = *a2;
    return (__int64)a1;
  case 2:
    // never ran
    *(_WORD *)a1 = *(_WORD *)a2;
    return (__int64)a1;
  case 3:
    // never ran
    v129 = a2[2];
    *(_WORD *)a1 = *(_WORD *)a2;
    a1[2] = v129;
    return (__int64)a1;
  case 4:
    // never ran
    *(int *)a1 = *(int *)a2;
    return (__int64)a1;
  case 5:
    // never ran
    v130 = a2[4];
    *(int *)a1 = *(int *)a2;
    a1[4] = v130;
    return (__int64)a1;
  case 6:
    // never ran
    v131 = *(_WORD *)(a2 + 4);
    *(int *)a1 = *(int *)a2;
    *(_WORD *)(a1 + 4) = v131;
    return (__int64)a1;
  case 7:
    // never ran
    v132 = *(_WORD *)(a2 + 4);
    v133 = a2[6];
    *(int *)a1 = *(int *)a2;
    *(_WORD *)(a1 + 4) = v132;
    a1[6] = v133;
    return (__int64)a1;
  case 8:
    // never ran
    *(__int64 *)a1 = *(__int64 *)a2;
    return (__int64)a1;
  case 9:
    // never ran
    v134 = a2[8];
    *(__int64 *)a1 = *(__int64 *)a2;
    a1[8] = v134;
    return (__int64)a1;
  case 10:
    // never ran
    v135 = *(_WORD *)(a2 + 8);
    *(__int64 *)a1 = *(__int64 *)a2;
    *(_WORD *)(a1 + 8) = v135;
    return (__int64)a1;
  case 11:
    // never ran
    v136 = *(_WORD *)(a2 + 8);
    v137 = a2[10];
    *(__int64 *)a1 = *(__int64 *)a2;
    *(_WORD *)(a1 + 8) = v136;
    a1[10] = v137;
    return (__int64)a1;
  case 12:
    // never ran
    v138 = *(int *)(a2 + 8);
    *(__int64 *)a1 = *(__int64 *)a2;
    *(int *)(a1 + 8) = v138;
    return (__int64)a1;
  case 13:
    // never ran
    v139 = *(int *)(a2 + 8);
    v140 = a2[12];
    *(__int64 *)a1 = *(__int64 *)a2;
    *(int *)(a1 + 8) = v139;
    a1[12] = v140;
    return (__int64)a1;
  case 14:
    // never ran
    v141 = *(int *)(a2 + 8);
    v142 = *(_WORD *)(a2 + 12);
    *(__int64 *)a1 = *(__int64 *)a2;
    *(int *)(a1 + 8) = v141;
    *(_WORD *)(a1 + 12) = v142;
    return (__int64)a1;
  case 15:
    // never ran
    v143 = *(int *)(a2 + 8);
    v144 = *(_WORD *)(a2 + 12);
    v145 = a2[14];
    *(__int64 *)a1 = *(__int64 *)a2;
    *(int *)(a1 + 8) = v143;
    *(_WORD *)(a1 + 12) = v144;
    a1[14] = v145;
    return (__int64)a1;
  }
}

// function at 0x15e70, read from the machine it runs on
// a way not written: it goes where nobody can say, at 0x160c4

static __int64 part1_FUN_140015e70(unsigned __int8 a1, unsigned __int8 *a2)
{
  __int64 v1;

  v1 = (__int64)a1 * 0x101010101010101LL;
  *(__int64 *)a2 = v1;
  *(__int64 *)(a2 + 8) = v1;
  *(__int64 *)(a2 + 16) = v1;
  *(__int64 *)(a2 + 24) = v1;
  *(__int64 *)(a2 + 32) = v1;
  *(__int64 *)(a2 + 40) = v1;
  *(__int64 *)(a2 + 48) = v1;
  *(__int64 *)(a2 + 56) = v1;
  *(__int64 *)(a2 + 64) = v1;
  *(__int64 *)(a2 + 72) = v1;
  *(__int64 *)(a2 + 80) = v1;
  *(__int64 *)(a2 + 88) = v1;
  *(__int64 *)(a2 + 96) = v1;
  *(__int64 *)(a2 + 104) = v1;
  *(__int64 *)(a2 + 112) = v1;
  *(__int64 *)(a2 + 120) = v1;
  return v1;
}


static void part2_FUN_140015e70(unsigned __int8 a1, unsigned __int8 *a2)
{
  __int64 v1;

  v1 = part1_FUN_140015e70(a1, a2);
  *(__int64 *)(a2 + 128) = v1;
  *(__int64 *)(a2 + 136) = v1;
  *(__int64 *)(a2 + 144) = v1;
  *(__int64 *)(a2 + 152) = v1;
  *(__int64 *)(a2 + 160) = v1;
  *(__int64 *)(a2 + 168) = v1;
  *(__int64 *)(a2 + 176) = v1;
  *(__int64 *)(a2 + 184) = v1;
  *(__int64 *)(a2 + 192) = v1;
  *(__int64 *)(a2 + 200) = v1;
  *(__int64 *)(a2 + 208) = v1;
  *(__int64 *)(a2 + 216) = v1;
  *(__int64 *)(a2 + 224) = v1;
  *(__int64 *)(a2 + 232) = v1;
  *(__int64 *)(a2 + 240) = v1;
  *(__int64 *)(a2 + 248) = v1;
}


void sub_140015e70(_BYTE *a1, unsigned __int8 a2, unsigned __int64 a3)
{
  unsigned __int8 *v1;
  __int64 v2;
  unsigned __int8 *v3;
  __int64 v4;
  unsigned __int8 *v5;
  unsigned __int64 v6;
  __int64 v7;
  __int64 v8;
  unsigned __int8 v9;
  __int64 v10;
  __int64 v11;
  unsigned __int8 *v12;
  __int64 v13;
  unsigned __int8 *v14;
  __int64 v15;
  unsigned __int8 *v16;
  __int64 v17;
  unsigned __int8 *v18;
  __int64 v19;
  unsigned __int8 *v20;
  __int64 v21;
  unsigned __int8 *v22;
  __int64 v23;
  unsigned __int8 *v24;
  __int64 v25;
  __int64 v26;
  unsigned __int8 *v27;
  unsigned __int64 v28;
  unsigned __int16 v29;
  __int64 v30;
  __int64 v31;
  unsigned __int8 *v32;
  __int64 v33;
  unsigned __int8 *v34;
  __int64 v35;
  unsigned __int8 *v36;
  __int64 v37;
  unsigned __int8 *v38;
  __int64 v39;
  unsigned __int8 *v40;
  __int64 v41;
  unsigned __int8 *v42;
  __int64 v43;
  unsigned __int8 *v44;
  __int64 v45;
  __int64 v46;

  // in the run, nobody used what it leaves in rax or xmm0 when it comes back: it is not said here
  // it is taken to find what the run left in the variables of the program at 0x140897b08, and leaves that there itself
  if (a3 < 16) {
    // never ran
    switch(a3) {
    case 0:
      return;
    case 1:
      a1[a3 - 1] = a2;
      return;
    case 2:
      *(_WORD *)(a1 + a3 - 2) = (unsigned __int16)((unsigned __int16)a2 * 257);
      return;
    case 3:
      *(_WORD *)(a1 + a3 - 3) = (unsigned __int16)((unsigned __int16)a2 * 257);
      a1[a3 - 1] = a2;
      return;
    case 4:
      break;
    case 5:
      v1 = a1 + a3;
      *(int *)(v1 - 5) = (unsigned int)a2 * 0x1010101;
      v1[-1] = a2;
      return;
    case 6:
      *(int *)(a1 + a3 - 6) = (unsigned int)a2 * 0x1010101;
      *(_WORD *)(a1 + a3 - 2) = (unsigned __int16)((unsigned __int16)a2 * 257);
      return;
    case 7:
      *(int *)(a1 + a3 - 7) = (unsigned int)a2 * 0x1010101;
      *(_WORD *)(a1 + a3 - 3) = (unsigned __int16)((unsigned __int16)a2 * 257);
      a1[a3 - 1] = a2;
      return;
    case 8:
      *(__int64 *)a1 = (unsigned __int64)a2 * 0x101010101010101LL;
      return;
    case 9:
      *(__int64 *)a1 = (unsigned __int64)a2 * 0x101010101010101LL;
      a1[8] = a2;
      return;
    case 10:
      *(__int64 *)a1 = (unsigned __int64)a2 * 0x101010101010101LL;
      *(_WORD *)(a1 + 8) = (unsigned __int16)((unsigned __int16)a2 * 257);
      return;
    case 11:
      *(__int64 *)a1 = (unsigned __int64)a2 * 0x101010101010101LL;
      *(_WORD *)(a1 + 8) = (unsigned __int16)((unsigned __int16)a2 * 257);
      a1[10] = a2;
      return;
    case 12:
      *(__int64 *)a1 = (unsigned __int64)a2 * 0x101010101010101LL;
      break;
    case 13:
      *(__int64 *)a1 = (unsigned __int64)a2 * 0x101010101010101LL;
      v1 = a1 + a3;
      *(int *)(v1 - 5) = (unsigned int)a2 * 0x1010101;
      v1[-1] = a2;
      return;
    case 14:
      *(__int64 *)a1 = (unsigned __int64)a2 * 0x101010101010101LL;
      *(int *)(a1 + a3 - 6) = (unsigned int)a2 * 0x1010101;
      *(_WORD *)(a1 + a3 - 2) = (unsigned __int16)((unsigned __int16)a2 * 257);
      return;
    case 15:
      *(__int64 *)a1 = (unsigned __int64)a2 * 0x101010101010101LL;
      *(int *)(a1 + a3 - 7) = (unsigned int)a2 * 0x1010101;
      *(_WORD *)(a1 + a3 - 3) = (unsigned __int16)((unsigned __int16)a2 * 257);
      a1[a3 - 1] = a2;
      return;
    }
    *(int *)(a1 + a3 - 4) = (unsigned int)a2 * 0x1010101;
    return;
  }
  if (a3 < 33) {
    // never ran
    v2 = (__int64)a2 * 0x101010101010101LL;
    *(__int64 *)a1 = v2;
    *(__int64 *)(a1 + 8) = v2;
    v3 = a1 + a3;
    *(__int64 *)(v3 - 16) = v2;
    *(__int64 *)(v3 - 8) = v2;
    return;
  }
  if ((*(_DWORD *)&dword_140897b00) < 3) {
    // never ran
    if (a3 >= 0x80001) {
      if ((unsigned __int8)((*(_BYTE *)&dword_1408a5da0) & 2) != 0) {
        memset(a1,(unsigned int)a2, a3);
        return;
      }
    }
    v4 = (__int64)a1 & 0xf;
    v5 = (_BYTE *)((__int64)a1 - (v4 - 16));
    v6 = a3 + (unsigned __int64)v4 - 16;
    if (v6 >= 129) {
      do {
        v7 = part1_FUN_140015e70(a2, v5);
        v5 += 128;
        v6 -= 128;
      } while (v6 >= 128);
    }
    switch(v6) {
    case 0:
      v8 = (__int64)a2 * 0x101010101010101LL;
      *(__int64 *)a1 = v8;
      *(__int64 *)(a1 + 8) = v8;
      return;
    case 17:
    case 18:
    case 19:
    case 20:
    case 21:
    case 22:
    case 23:
    case 24:
    case 25:
    case 26:
    case 27:
    case 28:
    case 29:
    case 30:
    case 31:
    case 32:
      v9 = 32;
      goto LABEL_1400161e5;
    case 33:
    case 34:
    case 35:
    case 36:
    case 37:
    case 38:
    case 39:
    case 40:
    case 41:
    case 42:
    case 43:
    case 44:
    case 45:
    case 46:
    case 47:
    case 48:
      v9 = 48;
      goto LABEL_1400161de;
    case 49:
    case 50:
    case 51:
    case 52:
    case 53:
    case 54:
    case 55:
    case 56:
    case 57:
    case 58:
    case 59:
    case 60:
    case 61:
    case 62:
    case 63:
    case 64:
      v9 = 64;
      goto LABEL_1400161d7;
    case 65:
    case 66:
    case 67:
    case 68:
    case 69:
    case 70:
    case 71:
    case 72:
    case 73:
    case 74:
    case 75:
    case 76:
    case 77:
    case 78:
    case 79:
    case 80:
      v9 = 80;
      goto LABEL_1400161d0;
    case 81:
    case 82:
    case 83:
    case 84:
    case 85:
    case 86:
    case 87:
    case 88:
    case 89:
    case 90:
    case 91:
    case 92:
    case 93:
    case 94:
    case 95:
    case 96:
      v9 = 96;
      goto LABEL_1400161c9;
    case 97:
    case 98:
    case 99:
    case 100:
    case 101:
    case 102:
    case 103:
    case 104:
    case 105:
    case 106:
    case 107:
    case 108:
    case 109:
    case 110:
    case 111:
    case 112:
      v10 = 112;
      break;
    case 113:
    case 114:
    case 115:
    case 116:
    case 117:
    case 118:
    case 119:
    case 120:
    case 121:
    case 122:
    case 123:
    case 124:
    case 125:
    case 126:
    case 127:
    case 128:
      v11 = (__int64)a2 * 0x101010101010101LL;
      *(__int64 *)v5 = v11;
      *(__int64 *)(v5 + 8) = v11;
      v10 = 128;
      break;
    default:
      goto LABEL_1400161ec;
    }
    v12 = v5 + v10;
    v13 = (__int64)a2 * 0x101010101010101LL;
    *(__int64 *)(v12 - 112) = v13;
    *(__int64 *)(v12 - 104) = v13;
    v9 = (unsigned __int8)v10;
LABEL_1400161c9:
    v14 = v5 + (unsigned __int64)v9;
    v15 = (__int64)a2 * 0x101010101010101LL;
    *(__int64 *)(v14 - 96) = v15;
    *(__int64 *)(v14 - 88) = v15;
LABEL_1400161d0:
    v16 = v5 + (unsigned __int64)v9;
    v17 = (__int64)a2 * 0x101010101010101LL;
    *(__int64 *)(v16 - 80) = v17;
    *(__int64 *)(v16 - 72) = v17;
LABEL_1400161d7:
    v18 = v5 + (unsigned __int64)v9;
    v19 = (__int64)a2 * 0x101010101010101LL;
    *(__int64 *)(v18 - 64) = v19;
    *(__int64 *)(v18 - 56) = v19;
LABEL_1400161de:
    v20 = v5 + (unsigned __int64)v9;
    v21 = (__int64)a2 * 0x101010101010101LL;
    *(__int64 *)(v20 - 48) = v21;
    *(__int64 *)(v20 - 40) = v21;
LABEL_1400161e5:
    v22 = v5 + (unsigned __int64)v9;
    v23 = (__int64)a2 * 0x101010101010101LL;
    *(__int64 *)(v22 - 32) = v23;
    *(__int64 *)(v22 - 24) = v23;
LABEL_1400161ec:
    v24 = v5 + v6;
    v25 = (__int64)a2 * 0x101010101010101LL;
    *(__int64 *)(v24 - 16) = v25;
    *(__int64 *)(v24 - 8) = v25;
    v8 = (__int64)a2 * 0x101010101010101LL;
    *(__int64 *)a1 = v8;
    *(__int64 *)(a1 + 8) = v8;
    return;
  }
  if (a3 >= 0x80001 && (a3 < 0x2000001 && (unsigned __int8)((*(_BYTE *)&dword_1408a5da0) & 2) != 0)) {
    memset(a1,(unsigned int)a2, a3);
    return;
  }
  v26 = (__int64)a1 & 0x1f;
  v27 = (_BYTE *)((__int64)a1 - (v26 - 32));
  v28 = a3 + (unsigned __int64)v26 - 32;
  if (v28 >= 257) {
    if (a3 + ((unsigned __int64)a1 & 0x1f) - 32 >= 0x2000001) {
      // never ran
      do {
        part2_FUN_140015e70(a2, v27);
        v28 -= 256;
        v27 += 256;
      } while (v28 >= 256);
      UNRECOVERED();
    }
    do {
      part2_FUN_140015e70(a2, v27);
      v27 += 256;
      v28 -= 256;
    } while (v28 >= 256);
  }
  switch(v28) {
  case 0:
    goto LABEL_14001604b;
  case 33:
  case 34:
  case 35:
  case 36:
  case 37:
  case 38:
  case 39:
  case 40:
  case 41:
  case 42:
  case 43:
  case 44:
  case 45:
  case 46:
  case 47:
  case 48:
  case 49:
  case 50:
  case 51:
  case 52:
  case 53:
  case 54:
  case 55:
  case 56:
  case 57:
  case 58:
  case 59:
  case 60:
  case 61:
  case 62:
  case 63:
  case 64:
    v29 = 64;
    goto LABEL_14001603d;
  case 65:
  case 66:
  case 67:
  case 68:
  case 69:
  case 70:
  case 71:
  case 72:
  case 73:
  case 74:
  case 75:
  case 76:
  case 77:
  case 78:
  case 79:
  case 80:
  case 81:
  case 82:
  case 83:
  case 84:
  case 85:
  case 86:
  case 87:
  case 88:
  case 89:
  case 90:
  case 91:
  case 92:
  case 93:
  case 94:
  case 95:
  case 96:
    v29 = 96;
    goto LABEL_140016036;
  case 97:
  case 98:
  case 99:
  case 100:
  case 101:
  case 102:
  case 103:
  case 104:
  case 105:
  case 106:
  case 107:
  case 108:
  case 109:
  case 110:
  case 111:
  case 112:
  case 113:
  case 114:
  case 115:
  case 116:
  case 117:
  case 118:
  case 119:
  case 120:
  case 121:
  case 122:
  case 123:
  case 124:
  case 125:
  case 126:
  case 127:
  case 128:
    v29 = 128;
    goto LABEL_14001602f;
  case 129:
  case 130:
  case 131:
  case 132:
  case 133:
  case 134:
  case 135:
  case 136:
  case 137:
  case 138:
  case 139:
  case 140:
  case 141:
  case 142:
  case 143:
  case 144:
  case 145:
  case 146:
  case 147:
  case 148:
  case 149:
  case 150:
  case 151:
  case 152:
  case 153:
  case 154:
  case 155:
  case 156:
  case 157:
  case 158:
  case 159:
  case 160:
    v29 = 160;
    goto LABEL_140016025;
  case 161:
  case 162:
  case 163:
  case 164:
  case 165:
  case 166:
  case 167:
  case 168:
  case 169:
  case 170:
  case 171:
  case 172:
  case 173:
  case 174:
  case 175:
  case 176:
  case 177:
  case 178:
  case 179:
  case 180:
  case 181:
  case 182:
  case 183:
  case 184:
  case 185:
  case 186:
  case 187:
  case 188:
  case 189:
  case 190:
  case 191:
  case 192:
    v29 = 192;
    goto LABEL_14001601b;
  case 193:
  case 194:
  case 195:
  case 196:
  case 197:
  case 198:
  case 199:
  case 200:
  case 201:
  case 202:
  case 203:
  case 204:
  case 205:
  case 206:
  case 207:
  case 208:
  case 209:
  case 210:
  case 211:
  case 212:
  case 213:
  case 214:
  case 215:
  case 216:
  case 217:
  case 218:
  case 219:
  case 220:
  case 221:
  case 222:
  case 223:
  case 224:
    v30 = 224;
    break;
  case 225:
  case 226:
  case 227:
  case 228:
  case 229:
  case 230:
  case 231:
  case 232:
  case 233:
  case 234:
  case 235:
  case 236:
  case 237:
  case 238:
  case 239:
  case 240:
  case 241:
  case 242:
  case 243:
  case 244:
  case 245:
  case 246:
  case 247:
  case 248:
  case 249:
  case 250:
  case 251:
  case 252:
  case 253:
  case 254:
  case 255:
  case 256:
    v31 = (__int64)a2 * 0x101010101010101LL;
    *(__int64 *)v27 = v31;
    *(__int64 *)(v27 + 8) = v31;
    *(__int64 *)(v27 + 16) = v31;
    *(__int64 *)(v27 + 24) = v31;
    v30 = 256;
    break;
  default:
    goto LABEL_140016044;
  }
  v32 = v27 + v30;
  v33 = (__int64)a2 * 0x101010101010101LL;
  *(__int64 *)(v32 - 224) = v33;
  *(__int64 *)(v32 - 216) = v33;
  *(__int64 *)(v32 - 208) = v33;
  *(__int64 *)(v32 - 200) = v33;
  v29 = (unsigned __int16)v30;
LABEL_14001601b:
  v34 = v27 + (unsigned __int64)v29;
  v35 = (__int64)a2 * 0x101010101010101LL;
  *(__int64 *)(v34 - 192) = v35;
  *(__int64 *)(v34 - 184) = v35;
  *(__int64 *)(v34 - 176) = v35;
  *(__int64 *)(v34 - 168) = v35;
LABEL_140016025:
  v36 = v27 + (unsigned __int64)v29;
  v37 = (__int64)a2 * 0x101010101010101LL;
  *(__int64 *)(v36 - 160) = v37;
  *(__int64 *)(v36 - 152) = v37;
  *(__int64 *)(v36 - 144) = v37;
  *(__int64 *)(v36 - 136) = v37;
LABEL_14001602f:
  v38 = v27 + (unsigned __int64)v29;
  v39 = (__int64)a2 * 0x101010101010101LL;
  *(__int64 *)(v38 - 128) = v39;
  *(__int64 *)(v38 - 120) = v39;
  *(__int64 *)(v38 - 112) = v39;
  *(__int64 *)(v38 - 104) = v39;
LABEL_140016036:
  v40 = v27 + (unsigned __int64)v29;
  v41 = (__int64)a2 * 0x101010101010101LL;
  *(__int64 *)(v40 - 96) = v41;
  *(__int64 *)(v40 - 88) = v41;
  *(__int64 *)(v40 - 80) = v41;
  *(__int64 *)(v40 - 72) = v41;
LABEL_14001603d:
  v42 = v27 + (unsigned __int64)v29;
  v43 = (__int64)a2 * 0x101010101010101LL;
  *(__int64 *)(v42 - 64) = v43;
  *(__int64 *)(v42 - 56) = v43;
  *(__int64 *)(v42 - 48) = v43;
  *(__int64 *)(v42 - 40) = v43;
LABEL_140016044:
  v44 = v27 + v28;
  v45 = (__int64)a2 * 0x101010101010101LL;
  *(__int64 *)(v44 - 32) = v45;
  *(__int64 *)(v44 - 24) = v45;
  *(__int64 *)(v44 - 16) = v45;
  *(__int64 *)(v44 - 8) = v45;
LABEL_14001604b:
  v46 = (__int64)a2 * 0x101010101010101LL;
  *(__int64 *)a1 = v46;
  *(__int64 *)(a1 + 8) = v46;
  *(__int64 *)(a1 + 16) = v46;
  *(__int64 *)(a1 + 24) = v46;
  return;
}

// function at 0x1180, read from the machine it runs on

void sub_140001180(void)
{

  puts((char *)"Unexpected exception occurred.");
  sub_1400050e0(1);
  return;
}

// function at 0x1a64, read from the machine it runs on

struct_40 * sub_140001a64(struct_40 *a1)
{

  a1->f_10 = 0;
  a1->f_8 = "bad allocation";
  a1->f_0 = &std__bad_alloc__vtable;
  return a1;
}

// function at 0x1ac0, read from the machine it runs on

struct_41 * sub_140001ac0(struct_41 *a1)
{

  a1->f_10 = 0;
  a1->f_8 = "bad array new length";
  a1->f_0 = &std__bad_array_new_length__vtable;
  return a1;
}

// function at 0x1b6c, read from the machine it runs on

void sub_140001b6c(void)
{
  _BYTE var_28 [40];

  sub_140001a64(var_28);
  sub_1400027a0(var_28,&byte_140020cc8);
}

// function at 0x1b8c, read from the machine it runs on

void sub_140001b8c(void)
{
  _BYTE var_28 [40];

  sub_140001ac0(var_28);
  sub_1400027a0(var_28,&byte_140020d50);
}

// function at 0x1cc4, read from the machine it runs on
// a way not written: it reads at a place no argument leads to, at 0x1cd0

void sub_140001cc4(unsigned __int64 a1)
{

  // the parameters after the first 0 are for the way not written: what it reads there could not be told apart
  // it catches exceptions: what it does then (its __except or catch) is NOT written
  // an exception raised here is caught by this function, and what it does then is not written
  UNRECOVERED();
}

// function at 0x1d80, read from the machine it runs on

__int64 sub_140001d80(unsigned __int8 a1, unsigned __int8 a2)
{

  if (byte_1408a5d40 != 0 && a2 != 0) {
    return 1;
  }
  sub_140008798(a1);
  return (unsigned __int64)sub_140002870(a1) & 0xffffffffffffff00ULL | (unsigned __int64)1;
}

// function at 0x1f18, read from the machine it runs on

void sub_140001f18(void)
{

  dword_1408a5d98 = 0;
  return;
}

// function at 0x1f20, read from the machine it runs on

__int64 sub_140001f20(int a1)
{
  typedef struct {
    int *f_0;
    void *f_8;
    int f_10;
    int f_14;
    unsigned __int8 unknown_18[304];
    __int64 f_148;
    unsigned __int8 unknown_150[88];
    __int64 f_1a8;
    unsigned __int8 unknown_1b0[984];
  } LocalFrame;
  __int64 v1;
  __int64 v2;
  __int64 v3;
  __int64 v4;
  __int64 v5;
  LocalFrame frame;
  __int64 auStack_res8 [4];

  v1 = IsProcessorFeaturePresent(23);
  if ((int)v1 != 0) {
    // never ran
    __fastfail(a1);
  }
  sub_140001f18();
  sub_140015e70((void *)((__int64)&frame + 0xb0), 0, 1232);
  RtlCaptureContext((void *)((__int64)&frame + 0xb0));
  v2 = frame.f_1a8;
  v3 = RtlLookupFunctionEntry(v2, auStack_res8 + 1, 0);
  if (v3 != 0) {
    // never ran
    RtlVirtualUnwind(0, auStack_res8[1], v2, v3,(void *)((__int64)&frame + 0xb0),(__int64)auStack_res8 + 0x18,(__int64)auStack_res8 + 0x10, 0LL);
  }
  frame.f_148 = (__int64)auStack_res8;
  sub_140015e70((void *)&frame.f_10, 0, 152);
  frame.f_10 = 0x40000015;
  frame.f_14 = 1;
  v4 = IsDebuggerPresent();
  frame.f_0 = (int *)&frame.f_10;
  frame.f_8 = (void *)((__int64)&frame + 0xb0);
  SetUnhandledExceptionFilter(0);
  v5 = UnhandledExceptionFilter(&frame);
  if ((int)v5 != 0) {
    return v5;
  }
  if ((int)v4 == 1) {
    return v5;
  }
  sub_140001f18();
  return 0;
}

// function at 0x2070, read from the machine it runs on

__int64 sub_140002070(void)
{
  struct_45 *v1;
  int v2;

  v1 = (struct_45 *)GetModuleHandleW(0);
  if (v1 != (struct_45 *)0x0) {
    // never ran
    if (v1->f_0 == 23117) {
      v2 = v1->f_3c;
      if (*(int *)(v2 + (__int64)v1) == 17744) {
        if (*(_WORD *)(v2 + (__int64)v1 + 24) == 523) {
          if (*(_DWORD *)(v2 + (__int64)v1 + 132) >= 15) {
            return 0x20b & 0xffffffffffffff00ULL | (unsigned __int64)(unsigned __int8)(*(int *)(v2 + (__int64)v1 + 248) != 0);
          }
        }
        v1 = (struct_45 *)0x200;
      }
    }
  }
  return (unsigned __int64)v1 & 0xffffffffffffff00ULL | (unsigned __int64)0;
}

// function at 0x20d4, read from the machine it runs on

__int64 sub_1400020d4(struct_46 *a1)
{
  struct_47 *v1;
  unsigned int v2;
  void **v3;
  __int64 v4;
  __int64 *v5;

  v1 = a1->f_0;
  if (v1->f_0 != -0x1f928c9d) {
    return 0;
  }
  if (v1->f_18 != 4) {
    return 0;
  }
  v2 = (unsigned int)v1->f_20;
  if ((v2 < 0x19930520 || v2 > 0x19930522) && v2 != 0x1994000) {
    return 0;
  }
  v3 = sub_1400029e4();
  *v3 = (void *)v1;
  v4 = a1->f_8;
  v5 = sub_1400029f8();
  *v5 = v4;
  sub_1400087d0();
}

// function at 0x27a0, read from the machine it runs on

__int64 sub_1400027a0(void **a1, unsigned __int8 *a2)
{
  unsigned __int8 *v1;
  void **v2;
  struct_49 *v3;
  __int64 v4;
  __int64 v5;
  void *var_38 [7];

  if (a2 == (_BYTE *)0x0) {
    // never ran
    v1 = a2;
  }
  else {
    // never ran
    if ((unsigned __int8)(*a2 & 0x10) == 0) {
      v1 = a2;
    }
    else {
      v2 = (void **)((__int64)*a1 - 8);
      v3 = *v2;
      v1 = v3->f_30;
      v3->f_40(v2, a2, 0, 0, var_38[0], var_38[1], var_38[2], var_38[3], var_38[4], var_38[5]);
    }
  }
  var_38[0] = (void *)0x0;
  if (v1 == (_BYTE *)0x0) {
    v4 = 0x19930520;
    v5 = 0;
  }
  else {
    // never ran
    v5 = RtlPcToFileHeader(v1, var_38);
    var_38[0] = (void *)v5;
    if ((unsigned __int8)(*v1 & 8) == 0 && v5 != 0) {
      v4 = 0x19930520;
    }
    else {
      v4 = 0x1994000;
    }
  }
  var_38[1] = (void *)v4;
  var_38[2] = (void *)a1;
  var_38[3] = (void *)v1;
  var_38[4] = (void *)v5;
  return RaiseException(0xe06d7363LL, 1, 4,(__int64 *)(var_38 + 1));
}

// function at 0x2870, read from the machine it runs on

__int64 sub_140002870(unsigned __int8 a1)
{

  if (a1 != 0) {
    return 1;
  }
  sub_140002c00();
  return (unsigned __int64)sub_140002c6c() & 0xffffffffffffff00ULL | (unsigned __int64)1;
}

// function at 0x29e4, read from the machine it runs on

__int64 sub_1400029e4(void)
{

  return sub_140002adc() + 32;
}

// function at 0x29f8, read from the machine it runs on

__int64 sub_1400029f8(void)
{

  return sub_140002adc() + 40;
}

// function at 0x2abc, read from the machine it runs on

__int64 sub_140002abc(void *a1)
{

  if (a1 == (void *)0x0) {
    return 0;
  }
  if ((__int64)a1 == (__int64)&byte_1408a5db0) {
    return (__int64)&byte_1408a5db0;
  }
  free(a1);
  return 0;
}

// function at 0x2adc, read from the machine it runs on

__int64 sub_140002adc(void)
{
  __int64 v1;

  v1 = sub_140002af8();
  if (v1 == 0) {
    // never ran
    abort();
  }
  return v1;
}

// function at 0x2af8, read from the machine it runs on

struct_50 * sub_140002af8(void)
{
  __int64 v1;
  struct_50 *v2;
  __int64 v3;
  struct_50 *v4;
  int v5;
  __int64 v6;

  if (dword_140897b90 == -1) {
    return (struct_50 *)0x0;
  }
  v1 = GetLastError();
  v2 = sub_140002e84(dword_140897b90);
  if ((__int64)v2 == -1) {
    v2 = (struct_50 *)0x0;
  }
  else {
    // never ran
    if (v2 == (struct_50 *)0x0) {
      v3 = sub_140002ecc(dword_140897b90,-1LL);
      if ((int)v3 == 0) {
        v2 = (struct_50 *)0x0;
      }
      else {
        v4 = (struct_50 *)calloc(1, 128);
        v5 = dword_140897b90;
        if (v4 != (struct_50 *)0x0) {
          v6 = sub_140002ecc(v5, v4);
          if ((int)v6 != 0) {
            v4->f_78 = -2;
            v2 = v4;
            v4 = (struct_50 *)0x0;
            goto LABEL_140002b94;
          }
          v5 = dword_140897b90;
        }
        sub_140002ecc(v5, 0);
        v2 = (struct_50 *)0x0;
LABEL_140002b94:
        free(v4);
      }
    }
  }
  SetLastError((unsigned __int64)(unsigned int)v1);
  return v2;
}

// function at 0x2c00, read from the machine it runs on

__int64 sub_140002c00(void)
{
  int v1;
  __int64 v2;

  v1 = dword_140897b90;
  if (v1 == -1) {
    return 1;
  }
  v2 = sub_140002e3c(v1);
  dword_140897b90 = -1;
  return (unsigned __int64)v2 & 0xffffffffffffff00ULL | (unsigned __int64)1;
}

// function at 0x2c6c, read from the machine it runs on

__int64 sub_140002c6c(void)
{
  __int64 v1;
  unsigned int v2;

  v1 = 0;
  v2 = dword_1408a5e58;
  while (v2 != 0) {
    // never ran
    v2--;
    v1 = DeleteCriticalSection((unsigned __int64)v2 * 40 + (__int64)&byte_1408a5e30);
    dword_1408a5e58--;
  }
  return (unsigned __int64)v1 & 0xffffffffffffff00ULL | (unsigned __int64)1;
}

// function at 0x2e3c, read from the machine it runs on

__int64 sub_140002e3c(unsigned int a1)
{
  __int64 v1;
  __int64 v2;
  __int64 v3;
  int *v4;
  unsigned int v5;
  __int64 v6;
  unsigned __int16 *v7;
  __int64 v8;
  int v9;
  __int64 v10;

  v1 = unk_1408a5ee8;
  if (v1 == -1) {
    v2 = (__int64)&byte_140018388;
    v3 = (__int64)&dword_140018380;
  }
  else {
    if (v1 != 0) {
      v2 = (__int64)&byte_140018388;
      v3 = (__int64)&dword_140018380;
      goto LABEL_140002d98;
    }
    v4 = (int *)&dword_140018380;
    v2 = (__int64)&byte_140018388;
    v3 = (__int64)&dword_140018380;
    while ((__int64)v4 != (__int64)&byte_140018388) {
      v5 = (unsigned int)*v4;
      v6 = qword_1408a5ec8[v5];
      if (v6 == 0) {
        v7 = (_WORD *)off_1400182a8[v5];
        v6 = LoadLibraryExW(v7, 0, 2048);
        if (v6 == 0) {
          // never ran
          v8 = GetLastError();
          if ((int)v8 == 87) {
            v9 = wcsncmp(v7,(_WORD *)&word_140018358, 7);
            if (v9 != 0) {
              v6 = LoadLibraryExW(v7, 0, 0);
              if (v6 != 0) {
                goto LABEL_140002db5;
              }
            }
          }
          _InterlockedExchange64((__int64 *)&qword_1408a5ec8[v5],-1);
          v2 = 0;
          v3 = 0;
          goto LABEL_140002d81;
        }
LABEL_140002db5:
        v10 = _InterlockedExchange64((__int64 *)&qword_1408a5ec8[v5], v6);
        if (v10 == 0) {
          goto LABEL_140002dd5;
        }
        FreeLibrary(v6);
        goto LABEL_140002dd5;
      }
      if (v6 != -1) {
        goto LABEL_140002dd5;
      }
LABEL_140002d81:
      v4++;
      continue;
LABEL_140002dd5:
      v1 = GetProcAddress(v6,&byte_140018388);
      if (v1 == 0) {
        v2 = 0;
        v3 = 0;
        goto LABEL_140002d8e;
      }
      _InterlockedExchange64((__int64 *)&unk_1408a5ee8, v1);
      v2 = 0;
      v3 = 0;
      goto LABEL_140002d98;
    }
LABEL_140002d8e:
    _InterlockedExchange64((__int64 *)&unk_1408a5ee8,-1);
  }
  v1 = 0;
LABEL_140002d98:
  if (v1 == 0) {
    return TlsFree((unsigned __int64)a1);
  }
  return (*(code *)v1)((unsigned __int64)a1, v2, v3, v2);
}

// function at 0x2e84, read from the machine it runs on

__int64 sub_140002e84(unsigned int a1)
{
  __int64 v1;
  __int64 v2;
  __int64 v3;
  int *v4;
  unsigned int v5;
  __int64 v6;
  unsigned __int16 *v7;
  __int64 v8;
  int v9;
  __int64 v10;

  v1 = unk_1408a5ef0;
  if (v1 == -1) {
    v2 = (__int64)&byte_140018398;
    v3 = (__int64)&dword_140018390;
  }
  else {
    if (v1 != 0) {
      v2 = (__int64)&byte_140018398;
      v3 = (__int64)&dword_140018390;
      goto LABEL_140002d98;
    }
    v4 = (int *)&dword_140018390;
    v2 = (__int64)&byte_140018398;
    v3 = (__int64)&dword_140018390;
    while ((__int64)v4 != (__int64)&byte_140018398) {
      v5 = (unsigned int)*v4;
      v6 = qword_1408a5ec8[v5];
      if (v6 == 0) {
        v7 = (_WORD *)off_1400182a8[v5];
        v6 = LoadLibraryExW(v7, 0, 2048);
        if (v6 == 0) {
          // never ran
          v8 = GetLastError();
          if ((int)v8 == 87) {
            v9 = wcsncmp(v7,(_WORD *)&word_140018358, 7);
            if (v9 != 0) {
              v6 = LoadLibraryExW(v7, 0, 0);
              if (v6 != 0) {
                goto LABEL_140002db5;
              }
            }
          }
          _InterlockedExchange64((__int64 *)&qword_1408a5ec8[v5],-1);
          v2 = 0;
          v3 = 0;
          goto LABEL_140002d81;
        }
LABEL_140002db5:
        v10 = _InterlockedExchange64((__int64 *)&qword_1408a5ec8[v5], v6);
        if (v10 == 0) {
          goto LABEL_140002dd5;
        }
        FreeLibrary(v6);
        goto LABEL_140002dd5;
      }
      if (v6 != -1) {
        goto LABEL_140002dd5;
      }
LABEL_140002d81:
      v4++;
      continue;
LABEL_140002dd5:
      v1 = GetProcAddress(v6,&byte_140018398);
      if (v1 == 0) {
        v2 = 0;
        v3 = 0;
        goto LABEL_140002d8e;
      }
      _InterlockedExchange64((__int64 *)&unk_1408a5ef0, v1);
      v2 = 0;
      v3 = 0;
      goto LABEL_140002d98;
    }
LABEL_140002d8e:
    _InterlockedExchange64((__int64 *)&unk_1408a5ef0,-1);
  }
  v1 = 0;
LABEL_140002d98:
  if (v1 == 0) {
    return TlsGetValue((unsigned __int64)a1);
  }
  return (*(code *)v1)((unsigned __int64)a1, v2, v3, v2);
}

// function at 0x5084, read from the machine it runs on

void sub_140005084(void)
{

  sub_140004edc(0, 0, 1);
  return;
}

// function at 0x50a0, read from the machine it runs on

__int64 sub_1400050a0(__int64 a1)
{
  unsigned __int64 v1;
  unsigned int v2;

  v1 = (*(_QWORD *)&qword_140897b40);
  if ((*(__int64 *)&qword_1408a5f18) != v1) {
    // never ran
    sub_1400087d0();
  }
  v2 = 64 - ((unsigned int)v1 & 0x3f);
  (*(__int64 *)&qword_1408a5f18) = ((unsigned __int64)a1 << 64 - (unsigned __int8)(v2 & 0x3f) | (unsigned __int64)a1 >> (unsigned __int8)(v2 & 0x3f)) ^ v1;
  return v2;
}

// function at 0x537c, read from the machine it runs on

__int64 sub_14000537c(struct_56 *a1)
{
  __int64 v1;
  unsigned __int8 v2;
  __int64 v3;
  __int64 v4;
  unsigned int v5;
  int auStack_res8 [8];

  if (a1->f_0 == 0) {
    // never ran
    v1 = GetLastError();
    v2 = a1->f_10;
    auStack_res8[0] = (int)v1;
    if (v2 == 0) {
      a1->f_8 = 0;
      a1->f_10 = 1;
      v3 = 0;
    }
    else {
      v3 = a1->f_8;
    }
    v4 = sub_14000a5d8(auStack_res8, v3);
    v5 = (unsigned int)auStack_res8[0];
    a1->f_0 = v4;
    SetLastError((unsigned __int64)v5);
    if (v4 == 0) {
      abort();
    }
  }
  return a1->f_0;
}

// function at 0x5674, read from the machine it runs on

__int64 sub_140005674(struct_58 *a1, struct_57 *a2, unsigned int a3, unsigned __int8 a4)
{
  unsigned __int8 *v1;
  unsigned __int8 v2;
  unsigned __int8 *v3;
  unsigned __int8 v4;
  int v5;
  unsigned __int8 v6;
  int v7;
  int *v8;
  unsigned __int8 *v9;
  unsigned int v10;
  unsigned int v11;
  unsigned int v12;
  unsigned int v13;
  unsigned int v14;
  int *v15;
  void **v16;
  unsigned int v17;
  unsigned int v18;
  __int64 *v19;
  __int64 *v20;
  int *v21;
  __int64 *v22;

  v1 = (_BYTE *)a2->f_0;
  if (v1 != (_BYTE *)0x0) {
    // never ran
    if (a3 != 0) {
      if (a3 < 2 || a3 > 36) {
        a1->f_30 = 1;
        a1->f_2c = 22;
        sub_140008d60(0, 0, 0, 0, 0LL, a1);
        goto LABEL_1400056e5;
      }
    }
    v2 = *v1;
    v3 = v1 + 1;
    a2->f_0 = (void *)v3;
    if (v2 != '-' && v2 != '+') {
      v4 = v2;
    }
    else {
      v4 = v1[1];
      v3 = v1 + 2;
      a2->f_0 = (void *)v3;
    }
    if ((a3 & 0xffffffefU) == 0) {
      if (v4 >= '0' && v4 <= '9') {
        v5 = (int)(char)v4 - 48;
      }
      else if (v4 >= 'a' && v4 <= 'z') {
        v5 = (int)(char)v4 - 87;
      }
      else {
        if (v4 < 'A' || v4 > 'Z') {
          goto LABEL_1400057b9;
        }
        v5 = (int)(char)v4 - 55;
      }
      if (v5 == 0) {
        v6 = *v3;
        a2->f_0 = (void *)(v3 + 1);
        if ((unsigned __int8)(v6 - 88 & 0xdf) == 0) {
          v4 = v3[1];
          a2->f_0 = (void *)(v3 + 2);
          v7 = 16;
          goto LABEL_1400057be;
        }
        a2->f_0 = (void *)v3;
        if (v6 == 0) {
          a3 = a3 != 0 ? (int)a3 : 8;
          goto LABEL_1400057c5;
        }
        if (*v3 == v6) {
          a3 = a3 != 0 ? (int)a3 : 8;
          goto LABEL_1400057c5;
        }
        v8 = _errno();
        *v8 = 22;
        sub_140008e2c();
        a3 = a3 != 0 ? (int)a3 : 8;
        goto LABEL_1400057c5;
      }
LABEL_1400057b9:
      v7 = 10;
LABEL_1400057be:
      a3 = a3 != 0 ? (int)a3 : v7;
    }
LABEL_1400057c5:
    v9 = (_BYTE *)a2->f_0;
    v10 = v2 != '-' ? (int)a4 : (int)a4 | 2;
    v11 = 0;
    while (true) {
      if (v4 >= '0' && v4 <= '9') {
        v12 = (int)(char)v4 - 48;
      }
      else if (v4 >= 'a' && v4 <= 'z') {
        v12 = (int)(char)v4 - 87;
      }
      else if (v4 >= 'A' && v4 <= 'Z') {
        v12 = (int)(char)v4 - 55;
      }
      else {
        v12 = 0xffffffffU;
      }
      if (v12 >= a3) {
        break;
      }
      v4 = *v9;
      v13 = v11 * a3;
      v14 = v13 + v12;
      v9++;
      a2->f_0 = (void *)v9;
      v10 |= (unsigned int)(v14 < v13 || 0xffffffffU / a3 < v11) << 2 | 8;
      v11 = v14;
    }
    a2->f_0 = (void *)(v9 - 1);
    if (v4 != 0 && v9[-1] != v4) {
      v15 = _errno();
      *v15 = 22;
      sub_140008e2c();
    }
    if ((v10 & 8) == 0) {
      v16 = a2->f_8;
      a2->f_0 = (void *)v1;
      if (v16 == (void **)0x0) {
        return 0;
      }
      *v16 = (void *)v1;
      return 0;
    }
    if ((v10 & 4) == 0) {
      if ((v10 & 1) != 0) {
        if ((v10 & 2) == 0) {
          if (v11 < 0x80000000U) {
            goto LABEL_1400058f8;
          }
        }
        else if (v11 < 0x80000001U) {
          goto LABEL_1400058f5;
        }
        v17 = v10;
        v18 = 1;
        goto LABEL_1400058ae;
      }
      if ((v10 & 2) == 0) {
        goto LABEL_1400058f8;
      }
LABEL_1400058f5:
      v11 = -v11;
      goto LABEL_1400058f8;
    }
    v17 = 1;
    v18 = v10;
LABEL_1400058ae:
    a1->f_30 = 1;
    a1->f_2c = 34;
    if ((v17 & v18) != 0) {
      v19 = (__int64 *)a2->f_8;
      if ((v10 & 2) == 0) {
        if (v19 != (__int64 *)0x0) {
          *v19 = (__int64)a2->f_0;
        }
        return 0x7fffffff;
      }
      if (v19 != (__int64 *)0x0) {
        *v19 = (__int64)a2->f_0;
      }
      return 0x80000000LL;
    }
    v11 = 0xffffffffU;
LABEL_1400058f8:
    v20 = (__int64 *)a2->f_8;
    if (v20 != (__int64 *)0x0) {
      *v20 = (__int64)a2->f_0;
    }
    return v11;
  }
  v21 = _errno();
  *v21 = 22;
  sub_140008e2c();
LABEL_1400056e5:
  v22 = (__int64 *)a2->f_8;
  if (v22 != (__int64 *)0x0) {
    // never ran
    *v22 = (__int64)a2->f_0;
  }
  return 0;
}

// function at 0x6400, read from the machine it runs on

__int64 sub_140006400(struct_62 *a1, int *a2)
{
  struct_61 *v1;
  __int64 v2;
  __int64 v3;
  __int64 v4;
  unsigned __int8 *v5;
  unsigned __int8 v6;
  struct_57 var_18;
  void *auStack_res8 [4];

  v1 = (struct_61 *)a1->f_8;
  v2 = (__int64)a1->f_10 - 1;
  var_18.f_8 = auStack_res8;
  v3 = v1->f_2c;
  auStack_res8[0] = (void *)v2;
  var_18.f_0 = (void *)v2;
  v4 = sub_140005674(v1,&var_18, 10, 1);
  *a2 = (int)v4;
  v5 = (_BYTE *)a1->f_8;
  if (v5[48] != 0 && *(int *)(v5 + 44) == 34) {
    v6 = 0;
    v1->f_2c = v3;
    return (unsigned __int64)v5 & 0xffffffffffffff00ULL | (unsigned __int64)v6;
  }
  v5 = (_BYTE *)auStack_res8[0];
  if (v5 < a1->f_10) {
    v6 = 0;
  }
  else {
    // never ran
    a1->f_10 = (void *)v5;
    v6 = 1;
  }
  v1->f_2c = v3;
  return (unsigned __int64)v5 & 0xffffffffffffff00ULL | (unsigned __int64)v6;
}

// function at 0x72e0, read from the machine it runs on

__int64 sub_1400072e0(struct_64 *a1)
{
  struct_63 *v1;
  __int64 *v2;
  __int64 *v3;
  unsigned int v4;
  unsigned int v5;

  v1 = sub_14000537c(a1);
  v2 = (__int64 *)&a1->f_18;
  *v2 = (__int64)v1->f_90;
  v3 = (__int64 *)&a1->f_20;
  *v3 = (__int64)v1->f_88;
  sub_14000aab4(v1, v2, a1->f_8);
  sub_14000ab20(v1, v3, a1->f_8);
  v4 = (unsigned int)v1->f_3a8;
  if ((v4 & 2) != 0) {
    return v4;
  }
  v5 = v4 | 2;
  v1->f_3a8 = v5;
  a1->f_28 = 2;
  return v5;
}

// function at 0x75ec, read from the machine it runs on

__int64 sub_1400075ec(_QWORD a1)
{
  __int64 v1;

  v1 = sub_14000762c();
  if (v1 == 0) {
    return v1;
  }
  return (int)(*(code *)v1)(a1) != 0;
}

// function at 0x762c, read from the machine it runs on

__int64 sub_14000762c(void)
{
  unsigned __int64 v1;
  unsigned __int64 v2;

  // when an exception passes through it, what it destroys is not written
  sub_1400089d4(0);
  v1 = (*(_QWORD *)&qword_140897b40);
  v2 = qword_1408a5f40;
  sub_140008a28(0);
  return (v2 ^ v1) << 64 - (unsigned __int8)((unsigned __int8)v1 & 0x3f) | (v2 ^ v1) >> (unsigned __int8)((unsigned __int8)v1 & 0x3f);
}

// function at 0x7864, read from the machine it runs on

void sub_140007864(__int64 a1)
{
  unsigned __int64 v1;

  v1 = (*(_QWORD *)&qword_140897b40);
  (*(__int64 *)&qword_1408a5f50) = ((unsigned __int64)a1 << 64 - (unsigned __int8)(64 - ((int)v1 & 0x3f) & 0x3f) | (unsigned __int64)a1 >> (unsigned __int8)(64 - ((int)v1 & 0x3f) & 0x3f)) ^ v1;
  return;
}

// function at 0x7dc0, read from the machine it runs on

__int64 sub_140007dc0(struct_74 *a1)
{
  struct_74 *v1;

  if (a1 == (struct_74 *)0x0) {
    return 0;
  }
  for (v1 = a1; v1->f_0[0] != (_BYTE *)0x0; v1 = (struct_74 *)v1->f_8) {
    // never ran
    sub_140009000(v1->f_0[0]);
  }
  return sub_140009000(a1);
}

// function at 0x7e04, read from the machine it runs on

__int64 sub_140007e04(void)
{
  __int64 *v1;
  __int64 v2;
  __int64 v3;
  __int64 v4;

  v1 = (__int64 *)(*(void **)&qword_1408a6070);
  if (v1 != (__int64 *)0x0) {
    // never ran
    while (true) {
      if (*v1 == 0) {
        return *v1;
      }
      v2 = sub_14000d5f8(0, 0,*v1,-1, 0LL, 0LL, 0LL, 0LL);
      if ((int)v2 == 0) {
        break;
      }
      v3 = sub_140008f88((__int64)(int)v2, 1);
      if (v3 == 0) {
        v3 = 0;
      }
      else {
        v4 = sub_14000d5f8(0, 0,*v1,-1, v3,(unsigned __int64)(unsigned int)v2, 0LL, 0LL);
        if ((int)v4 != 0) {
          sub_14000dc28(v3, 0);
          sub_140009000(0);
          v1++;
          continue;
        }
      }
      sub_140009000(v3);
      break;
    }
  }
  return 0xffffffffLL;
}

// function at 0x7f1c, read from the machine it runs on

__int64 sub_140007f1c(void)
{
  __int64 v1;
  __int64 v2;
  __int64 v3;

  v1 = qword_1408a6068;
  if (v1 != 0) {
    return v1;
  }
  if (qword_1408a6070 != 0) {
    // never ran
    v2 = sub_140007c3c();
    if ((int)v2 != 0) {
      v3 = sub_140007e04();
      if ((int)v3 != 0) {
        return 0;
      }
    }
    return qword_1408a6068;
  }
  return 0;
}

// function at 0x8168, read from the machine it runs on

__int64 sub_140008168(void)
{
  unsigned int v1;

  v1 = (unsigned int)_InterlockedExchange((int *)&unk_1408a60b8, 1);
  return v1;
}

// function at 0x8210, read from the machine it runs on

__int64 sub_140008210(void)
{

  return (*(volatile unsigned int *)&unk_1408a60bc);
}

// function at 0x8798, read from the machine it runs on

__int64 sub_140008798(unsigned __int8 a1)
{

  if (a1 == 0) {
    return sub_14000e914(&off_140018780,&dword_140018880);
  }
  if (qword_1408a5f30 == 0) {
    return 1;
  }
  sub_1400099b8();
  return 1;
}

// function at 0x87d0, read from the machine it runs on

void sub_1400087d0(void)
{
  struct_85 *v1;
  __int64 v2;

  // it catches exceptions: what it does then (its __except or catch) is NOT written
  v1 = sub_14000a398();
  v2 = (__int64)v1->f_18;
  if (v2 != 0) {
    // never ran; an exception raised here is caught by this function, and what it does then is not written
    (*(code *)v2)();
  }
  abort();
}

// function at 0x89f0, read from the machine it runs on

__int64 sub_1400089f0(void)
{
  __int64 v1;
  unsigned int v2;

  v1 = 0;
  v2 = dword_1408a6330;
  while (v2 != 0) {
    // never ran
    v2--;
    v1 = DeleteCriticalSection((unsigned __int64)v2 * 40 + (__int64)&byte_1408a6100);
    dword_1408a6330--;
  }
  return (unsigned __int64)v1 & 0xffffffffffffff00ULL | (unsigned __int64)1;
}

// function at 0x8a44, read from the machine it runs on

__int64 sub_140008a44(void)
{

  return (unsigned __int64)(*(_DWORD *)((__int64)*(void **)(__readgsqword(48) + 96) + 0xbc) >> 8 & 0xffff01);
}

// function at 0x8aa8, read from the machine it runs on

__int64 sub_140008aa8(struct_89 *a1)
{
  __int64 v1;
  __int64 v2;
  __int64 v3;
  __int64 v4;
  unsigned int v5;
  int auStack_res8 [8];

  v1 = a1->f_0;
  if (v1 != 0) {
    return v1;
  }
  v2 = GetLastError();
  auStack_res8[0] = (int)v2;
  if (a1->f_10 == 0) {
    // never ran
    a1->f_8 = 0;
    a1->f_10 = 1;
    v3 = 0;
  }
  else {
    // never ran
    v3 = a1->f_8;
  }
  v4 = sub_14000a5d8(auStack_res8, v3);
  v5 = (unsigned int)auStack_res8[0];
  a1->f_0 = v4;
  SetLastError((unsigned __int64)v5);
  return v4;
}

// function at 0x8b14, read from the machine it runs on

__int64 sub_140008b14(__int64 a1, struct_89 *a2)
{
  __int64 v1;
  __int64 v2;

  if (a2->f_10 == 0) {
    // never ran
    v1 = GetLastError();
    a2->f_8 = 0;
    a2->f_10 = 1;
    SetLastError((unsigned __int64)(unsigned int)v1);
    v2 = 0;
  }
  else {
    // never ran
    v2 = a2->f_8;
  }
  return a1 + v2 * 8;
}

// function at 0x8b60, read from the machine it runs on

__int64 sub_140008b60(int a1, int a2, int a3)
{
  typedef struct {
    unsigned __int8 unknown_0[32];
    void *f_20;
    __int64 f_28;
    __int64 f_30;
    __int64 f_38;
    __int64 f_40;
    int *f_48;
    void *f_50;
    unsigned __int8 unknown_58[24];
    int f_70;
    int f_74;
    unsigned __int8 unknown_78[304];
    __int64 f_1a8;
    unsigned __int8 unknown_1b0[88];
    __int64 f_208;
    unsigned __int8 unknown_210[976];
    __int64 f_5e0;
    unsigned __int8 unknown_5e8[32];
  } LocalFrame;
  __int64 v1;
  __int64 v2;
  __int64 v3;
  __int64 v4;
  LocalFrame frame;
  _BYTE auStack_res8 [32];

  frame.f_5e0 = qword_140897b40 ^ (__int64)&frame;
  if (a1 != -1) {
    // never ran
    sub_140001f18();
  }
  sub_140015e70((void *)&frame.f_70, 0, 152);
  sub_140015e70((void *)((__int64)&frame + 0x110), 0, 1232);
  frame.f_48 = (int *)&frame.f_70;
  frame.f_50 = (void *)((__int64)&frame + 0x110);
  RtlCaptureContext((void *)((__int64)&frame + 0x110));
  v1 = frame.f_208;
  v2 = RtlLookupFunctionEntry(v1,(__int64 *)&frame.f_40, 0);
  if (v2 != 0) {
    // never ran
    frame.f_38 = 0;
    frame.f_30 = (__int64)&frame + 0x58;
    frame.f_28 = (__int64)&frame + 0x60;
    frame.f_20 = (void *)((__int64)&frame + 0x110);
    RtlVirtualUnwind(0, frame.f_40, v1, v2,(void *)((__int64)&frame + 0x110),(__int64)&frame + 0x60,(__int64)&frame + 0x58, 0LL);
  }
  frame.f_70 = a2;
  frame.f_1a8 = (__int64)auStack_res8;
  frame.f_74 = a3;
  v3 = IsDebuggerPresent();
  SetUnhandledExceptionFilter(0);
  v4 = UnhandledExceptionFilter((void **)&frame.f_48);
  if ((int)v4 != 0) {
    return v4;
  }
  if ((int)v3 != 0) {
    return v4;
  }
  if (a1 == -1) {
    return v4;
  }
  sub_140001f18();
  return 0;
}

// function at 0x8cc4, read from the machine it runs on

struct_92 * sub_140008cc4(_QWORD a1, _QWORD a2, _QWORD a3, int a4, _QWORD a5)
{
  struct_92 *v1;
  int v2;
  int v3;
  struct_92 *v4;
  struct_91 var_48;

  var_48.f_0 = (struct_92 *)0x0;
  var_48.f_10 = 0;
  var_48.f_28 = 0;
  var_48.f_30 = 0;
  var_48.f_38 = 0;
  if (unk_1408a60b8 == 0) {
    // never ran
    var_48.f_28 = 1;
    var_48.f_18 = (struct_14 *)qword_140897e68;
    var_48.f_20 = (int *)qword_140897e70;
  }
  v1 = sub_140008d60(a1, a2, a3, a4, a5,&var_48);
  if (var_48.f_28 == 2) {
    // never ran
    v1 = var_48.f_0;
    v1->f_3a8 &= 0xfffffffdU;
  }
  if (var_48.f_30 != 0) {
    // never ran
    v2 = var_48.f_2c;
    v1 = sub_14000537c(&var_48);
    v1->f_20 = v2;
  }
  if (var_48.f_38 == 0) {
    return v1;
  }
  v3 = var_48.f_34;
  v4 = sub_14000537c(&var_48);
  v4->f_24 = v3;
  return v4;
}

// function at 0x8d60, read from the machine it runs on

__int64 sub_140008d60(_QWORD a1, _QWORD a2, _QWORD a3, unsigned int a4, _QWORD a5, _QWORD a6)
{
  struct_93 *v1;
  __int64 v2;
  __int64 *v3;
  unsigned __int64 v4;

  v1 = sub_140008aa8(a6);
  if (v1 != (struct_93 *)0x0) {
    // never ran
    v2 = v1->f_3b8;
    if (v2 != 0) {
      return (*(code *)v2)(a1, a2, a3,(unsigned __int64)a4, a5);
    }
  }
  v3 = sub_140008b14(&qword_1408a6338, a6);
  v4 = (*(_QWORD *)&qword_140897b40);
  v2 = (__int64)(((unsigned __int64)*v3 ^ v4) << 64 - (unsigned __int8)((unsigned __int8)v4 & 0x3f) | ((unsigned __int64)*v3 ^ v4) >> (unsigned __int8)((unsigned __int8)v4 & 0x3f));
  if (v2 == 0) {
    // never ran
    sub_140008e4c();
  }
  return (*(code *)v2)(a1, a2, a3,(unsigned __int64)a4, a5);
}

// function at 0x8e2c, read from the machine it runs on

__int64 sub_140008e2c(void)
{

  return sub_140008cc4(0, 0, 0, 0, 0LL);
}

// function at 0x8e4c, read from the machine it runs on

__int64 sub_140008e4c(void)
{
  __int64 v1;
  __int64 v2;

  v1 = IsProcessorFeaturePresent(23);
  if ((int)v1 != 0) {
    // never ran
    __fastfail(5);
  }
  sub_140008b60(2,-0x3ffffbe9, 1);
  v2 = GetCurrentProcess();
  return TerminateProcess(v2, 0xc0000417LL);
}

// function at 0x8e94, read from the machine it runs on

__int64 sub_140008e94(unsigned int a1)
{
  unsigned int v1;

  // no call of it is known and it sets rdx before it returns: a second value it may give back is not written
  for (v1 = 0; v1 < 45; v1++) {
    // never ran
    if (a1 == dword_140018880[(unsigned __int64)v1 * 2]) {
      return (unsigned int)unk_140018884[(unsigned __int64)v1 * 2];
    }
  }
  if (a1 >= 19 && a1 <= 36) {
    return 13;
  }
  return (unsigned __int64)(a1 >= 188 && a1 <= 202 ? 8 : 22);
}

// function at 0x8edc, read from the machine it runs on

struct_95 * sub_140008edc(int a1)
{
  struct_94 *v1;
  int *v2;
  __int64 v3;
  struct_95 *v4;
  int *v5;

  v1 = sub_14000a510();
  if (v1 == (struct_94 *)0x0) {
    v2 = (int *)&dword_140897cb4;
  }
  else {
    // never ran
    v2 = (int *)&v1->f_24;
  }
  *v2 = a1;
  v3 = sub_140008e94(a1);
  v4 = sub_14000a510();
  if (v4 == (struct_95 *)0x0) {
    v5 = (int *)&dword_140897cb0;
  }
  else {
    // never ran
    v5 = (int *)&v4->f_20;
  }
  *v5 = (int)v3;
  return v4;
}

// function at 0x8f24, read from the machine it runs on

__int64 sub_140008f24(int a1, struct_64 *a2)
{
  __int64 v1;

  a2->f_38 = 1;
  a2->f_34 = a1;
  v1 = sub_140008e94(a1);
  a2->f_2c = (int)v1;
  a2->f_30 = 1;
  return v1;
}

// function at 0x8f48, read from the machine it runs on

__int64 sub_140008f48(void)
{
  __int64 v1;

  v1 = sub_14000a510();
  if (v1 == 0) {
    return (__int64)&dword_140897cb4;
  }
  return v1 + 36;
}

// function at 0x9294, read from the machine it runs on

__int64 sub_140009294(_QWORD a1, unsigned int a2, _QWORD a3, unsigned int a4, _QWORD a5, unsigned int a6, _QWORD a7, _QWORD a8, _QWORD a9)
{
  __int64 v1;
  __int64 v2;
  __int64 v3;
  __int64 v4;

  v1 = sub_14000903c(1,"CompareStringEx",&byte_140018f60,"CompareStringEx");
  if (v1 == 0) {
    // never ran
    v2 = sub_1400094fc(a1, 0);
    v3 = CompareStringW((unsigned __int64)(unsigned int)v2,(unsigned __int64)a2, a3,(unsigned __int64)a4, a5,(unsigned __int64)a6);
    return v3;
  }
  v4 = (*(code *)v1)(a1,(unsigned __int64)a2, a3,(unsigned __int64)a4, a5,(unsigned __int64)a6, a7, a8, a9);
  return v4;
}

// function at 0x94fc, read from the machine it runs on

__int64 sub_1400094fc(_QWORD a1, unsigned int a2)
{
  __int64 v1;

  v1 = sub_14000903c(19,"LocaleNameToLCID",&byte_140018f98,"LocaleNameToLCID");
  if (v1 == 0) {
    return sub_14000ec70(a1);
  }
  return (*(code *)v1)(a1,(unsigned __int64)a2);
}

// function at 0xa060, read from the machine it runs on

__int64 sub_14000a060(_QWORD a1, int *a2, void **a3, struct_119 *a4)
{

  // when an exception passes through it, what it destroys is not written
  sub_1400089d4(*a2);
  sub_14000a330(*(__int64 *)*a3, 0);
  return sub_140008a28(a4->f_0);
}

// function at 0xa0e8, read from the machine it runs on

__int64 sub_14000a0e8(_QWORD a1, int *a2, void **a3, int *a4)
{
  int *v1;
  int v2;

  // when an exception passes through it, what it destroys is not written
  sub_1400089d4(*a2);
  v1 = (int *)*(void **)((__int64)*(void **)*a3 + 0x88);
  if (v1 != (int *)0x0) {
    // never ran
    v2 = _InterlockedExchangeAdd((int *)v1,-1);
    if (v2 == 1 && (__int64)v1 != (__int64)&byte_140897e80) {
      sub_140009000(v1);
    }
  }
  return sub_140008a28(*a4);
}

// function at 0xa218, read from the machine it runs on

__int64 sub_14000a218(_QWORD a1)
{

  if (a1 == 0) {
    return 0;
  }
  sub_14000a238(a1);
  return sub_140009000(a1);
}

// function at 0xa238, read from the machine it runs on

__int64 sub_14000a238(struct_121 *a1)
{
  typedef struct {
    int f_0;
    int f_4;
    struct_121 *f_8;
    void **f_10;
    void **f_18;
    unsigned __int8 unknown_20[8];
  } LocalFrame;
  __int64 v1;
  LocalFrame frame;
  int auStack_res10 [6];

  frame.f_8 = a1;
  frame.f_10 = (void **)&frame.f_8;
  auStack_res10[2] = 5;
  auStack_res10[4] = 5;
  frame.f_18 = (void **)&frame.f_8;
  frame.f_0 = 4;
  frame.f_4 = 4;
  v1 = a1->f_0;
  if (v1 != (__int64)&byte_140018650) {
    // never ran
    sub_140009000(v1);
    a1 = frame.f_8;
  }
  sub_140009000(a1->f_70);
  sub_140009000(frame.f_8->f_58);
  sub_140009000(frame.f_8->f_60);
  sub_140009000(frame.f_8->f_68);
  sub_140009000(frame.f_8->f_48);
  sub_140009000(frame.f_8->f_50);
  sub_140009000(frame.f_8->f_78);
  sub_140009000(frame.f_8->f_80);
  sub_140009000(frame.f_8->f_3c0);
  sub_14000a0e8(auStack_res10, auStack_res10 + 4,(void **)&frame.f_10, auStack_res10 + 2);
  return sub_14000a060(auStack_res10,(int *)&frame.f_4,(void **)&frame.f_18,&frame);
}

// function at 0xa5d8, read from the machine it runs on

__int64 sub_14000a5d8(_QWORD a1, __int64 a2)
{
  unsigned int v1;
  __int64 v2;
  __int64 v3;
  unsigned int v4;
  __int64 v5;

  v1 = dword_140897d08;
  if (v1 != -1) {
    // never ran
    v2 = FlsGetValue((unsigned __int64)v1);
    if (v2 != 0) {
      if (v2 == -1) {
        return 0;
      }
      return a2 * 968 + v2;
    }
    v1 = dword_140897d08;
  }
  v3 = FlsSetValue((unsigned __int64)v1,-1LL);
  if ((int)v3 == 0) {
    return 0;
  }
  v2 = sub_140008f88(1, 968);
  v4 = dword_140897d08;
  if (v2 == 0) {
    // never ran
    FlsSetValue((unsigned __int64)v4, 0);
    v2 = 0;
  }
  else {
    // never ran
    v5 = FlsSetValue((unsigned __int64)v4, v2);
    if ((int)v5 != 0) {
      sub_14000a148(v2);
      sub_140009000(0);
      return a2 * 968 + v2;
    }
    FlsSetValue((unsigned __int64)dword_140897d08, 0);
  }
  sub_140009000(v2);
  return 0;
}

// function at 0xa6d4, read from the machine it runs on

__int64 sub_14000a6d4(void)
{
  unsigned int v1;
  __int64 v2;

  v1 = dword_140897d08;
  if (v1 == -1) {
    return 1;
  }
  v2 = FlsFree((unsigned __int64)v1);
  dword_140897d08 = 0xffffffffU;
  return (unsigned __int64)v2 & 0xffffffffffffff00ULL | (unsigned __int64)1;
}

// function at 0xaa80, read from the machine it runs on

__int64 sub_14000aa80(struct_134 *a1, __int64 *a2)
{
  __int64 v1;
  unsigned int v2;
  __int64 v3;

  v1 = qword_1408a6908[0];
  if (*a2 == v1) {
    return v1;
  }
  v2 = (unsigned int)a1->f_3a8;
  if ((dword_140898460 & v2) != 0) {
    return v2;
  }
  v3 = sub_14000e6e8();
  *a2 = v3;
  return v3;
}

// function at 0xaab4, read from the machine it runs on

__int64 sub_14000aab4(struct_63 *a1, __int64 *a2, __int64 a3)
{
  __int64 v1;
  unsigned int v2;
  __int64 v3;

  v1 = qword_1408a6908[a3];
  if (*a2 == v1) {
    return v1;
  }
  v2 = (unsigned int)a1->f_3a8;
  if ((dword_140898460 & v2) != 0) {
    return v2;
  }
  v3 = sub_14000e6e8();
  *a2 = v3;
  return v3;
}

// function at 0xaaec, read from the machine it runs on

__int64 sub_14000aaec(struct_134 *a1, __int64 *a2)
{
  __int64 v1;
  unsigned int v2;
  __int64 v3;

  v1 = qword_1408a6930[0];
  if (*a2 == v1) {
    return v1;
  }
  v2 = (unsigned int)a1->f_3a8;
  if ((dword_140898460 & v2) != 0) {
    return v2;
  }
  v3 = sub_14000d204();
  *a2 = v3;
  return v3;
}

// function at 0xab20, read from the machine it runs on

__int64 sub_14000ab20(struct_63 *a1, __int64 *a2, __int64 a3)
{
  __int64 v1;
  unsigned int v2;
  __int64 v3;

  v1 = qword_1408a6930[a3];
  if (*a2 == v1) {
    return v1;
  }
  v2 = (unsigned int)a1->f_3a8;
  if ((dword_140898460 & v2) != 0) {
    return v2;
  }
  v3 = sub_14000d204();
  *a2 = v3;
  return v3;
}

// function at 0xbb04, read from the machine it runs on

__int64 sub_14000bb04(_WORD *a1, unsigned __int8 *a2, unsigned __int64 a3, struct_64 *a4)
{
  struct_14 *v1;
  unsigned int v2;
  __int64 v3;
  unsigned int v4;
  int v5;
  __int64 v6;
  __int64 v7;

  if (a2 != (_BYTE *)0x0) {
    // never ran
    if (a3 != 0) {
      if (*a2 == 0) {
        if (a1 == (_WORD *)0x0) {
          return 0;
        }
        *a1 = 0;
        return 0;
      }
      if (a4->f_28 == 0) {
        sub_1400072e0(a4);
      }
      v1 = a4->f_18;
      v2 = (unsigned int)v1->f_c;
      if (v2 == 65001) {
        v3 = sub_14001190c(a1, a2, a3,&qword_1408a6910, a4);
        v4 = (int)v3 < 0 ? 0xffffffffU : (unsigned int)v3;
        return v4;
      }
      if (v1->f_138 != 0) {
        if (*(short *)((__int64)v1->f_0 + (unsigned __int64)*a2 * 2) < 0) {
          v5 = v1->f_8;
          if (v5 >= 2 && (int)a3 >= v5) {
            v6 = sub_14000d568((unsigned __int64)v2, 9, a2,(unsigned __int64)(unsigned int)v5, a1,(__int64)(unsigned __int64)(a1 != (_WORD *)0x0));
            if ((int)v6 != 0) {
              return (unsigned int)a4->f_18->f_8;
            }
          }
          if (a3 < a4->f_18->f_8) {
            a4->f_30 = 1;
            a4->f_2c = 42;
            return 0xffffffffLL;
          }
          if (a2[1] == 0) {
            a4->f_30 = 1;
            a4->f_2c = 42;
            return 0xffffffffLL;
          }
          return (unsigned int)a4->f_18->f_8;
        }
        v7 = sub_14000d568((unsigned __int64)v2, 9, a2, 1, a1,(__int64)(unsigned __int64)(a1 != (_WORD *)0x0));
        if ((int)v7 != 0) {
          return 1;
        }
        a4->f_30 = 1;
        a4->f_2c = 42;
        return 0xffffffffLL;
      }
      if (a1 != (_WORD *)0x0) {
        *a1 = *a2;
      }
      return 1;
    }
  }
  qword_1408a6910[0] = 0;
  return 0;
}

// function at 0xbca8, read from the machine it runs on

__int64 sub_14000bca8(_BYTE *a1, struct_123 *a2, _QWORD a3, unsigned int a4)
{
  __int64 v1;
  unsigned __int64 v2;
  __int64 v3;
  __int64 v4;
  __int64 v5;
  unsigned int v6;
  __int64 v7;
  __int64 v8;
  int *v9;
  __int64 v10;

  if (a1 == (_BYTE *)0x0) {
    // never ran
    if (a2->f_28 != 0) {
      sub_140009000(a2->f_10);
      a2->f_28 = 0;
    }
    a2->f_10 = (_WORD *)0x0;
    a2->f_18 = 0;
  }
  else {
    // never ran
    if (*a1 != 0) {
      v1 = sub_14000d568((unsigned __int64)a4, 9, a1, 0xffffffffLL, 0LL, 0LL);
      if ((int)v1 != 0) {
        v2 = (unsigned __int64)a2->f_18;
        if (v2 < (int)v1) {
          if (a2->f_28 != 0) {
            sub_140009000(a2->f_10);
            a2->f_28 = 0;
          }
          v3 = (int)v1;
          v4 = sub_14000a6f8(v3 * 2);
          a2->f_10 = (_WORD *)v4;
          a2->f_28 = v4 != 0;
          v5 = v4 != 0 ? v3 : 0;
          a2->f_18 = v5;
          if (v4 == 0) {
            return 12;
          }
          v6 = (int)v1;
        }
        else {
          v6 = (int)v2;
        }
        v7 = sub_14000d568((unsigned __int64)a4, 9, a1, 0xffffffffLL, a2->f_10,(unsigned __int64)v6);
        if ((int)v7 != 0) {
          a2->f_20 = (__int64)(int)v7 - 1;
          return 0;
        }
      }
      v8 = GetLastError();
      sub_140008edc((int)v8);
      v9 = _errno();
      return (unsigned int)*v9;
    }
    if (a2->f_18 == 0) {
      if (a2->f_28 != 0) {
        sub_140009000(a2->f_10);
        a2->f_28 = 0;
      }
      v10 = sub_14000a6f8(2);
      a2->f_10 = (_WORD *)v10;
      a2->f_28 = v10 != 0;
      a2->f_18 = (unsigned __int64)(v10 != 0);
      if (v10 == 0) {
        return 12;
      }
    }
    *(_WORD *)a2->f_10 = 0;
  }
  a2->f_20 = 0;
  return 0;
}

// function at 0xbe24, read from the machine it runs on

__int64 sub_14000be24(_WORD *a1, struct_124 *a2, _QWORD a3, unsigned int a4)
{
  __int64 v1;
  unsigned __int64 v2;
  __int64 v3;
  __int64 v4;
  __int64 v5;
  unsigned int v6;
  __int64 v7;
  __int64 v8;
  int *v9;
  __int64 v10;

  if (a1 == (_WORD *)0x0) {
    // never ran
    if (a2->f_28 != 0) {
      sub_140009000(a2->f_10);
      a2->f_28 = 0;
    }
    a2->f_10 = (_BYTE *)0x0;
    a2->f_18 = 0;
  }
  else {
    // never ran
    if (*a1 != 0) {
      v1 = sub_14000d5f8((unsigned __int64)a4, 0, a1,-1, 0LL, 0LL, 0LL, 0LL);
      if ((int)v1 != 0) {
        v2 = (unsigned __int64)a2->f_18;
        if (v2 < (int)v1) {
          if (a2->f_28 != 0) {
            sub_140009000(a2->f_10);
            a2->f_28 = 0;
          }
          v3 = (int)v1;
          v4 = sub_14000a6f8(v3);
          a2->f_10 = (_BYTE *)v4;
          a2->f_28 = v4 != 0;
          v5 = v4 != 0 ? v3 : 0;
          a2->f_18 = v5;
          if (v4 == 0) {
            return 12;
          }
          v6 = (int)v1;
        }
        else {
          v6 = (int)v2;
        }
        v7 = sub_14000d5f8((unsigned __int64)a4, 0, a1,-1, a2->f_10,(unsigned __int64)v6, 0LL, 0LL);
        if ((int)v7 != 0) {
          a2->f_20 = (__int64)(int)v7 - 1;
          return 0;
        }
      }
      v8 = GetLastError();
      sub_140008edc((int)v8);
      v9 = _errno();
      return (unsigned int)*v9;
    }
    if (a2->f_18 == 0) {
      if (a2->f_28 != 0) {
        sub_140009000(a2->f_10);
        a2->f_28 = 0;
      }
      v10 = sub_14000a6f8(1);
      a2->f_10 = (_BYTE *)v10;
      a2->f_28 = v10 != 0;
      a2->f_18 = (unsigned __int64)(v10 != 0);
      if (v10 == 0) {
        return 12;
      }
    }
    *(_BYTE *)a2->f_10 = 0;
  }
  a2->f_20 = 0;
  return 0;
}

// function at 0xbfb0, read from the machine it runs on

__int64 sub_14000bfb0(void **a1, void **a2)
{
  __int64 *v1;
  void **v2;
  int *v3;
  char *v4;
  __int64 v5;
  __int64 v6;
  __int64 v7;
  void *v8;
  unsigned __int8 *v9;
  unsigned int v10;
  __int64 v11;
  unsigned __int8 *v12;
  unsigned __int8 *v13;
  __int64 v14;
  unsigned __int8 *v15;
  __int64 v16;
  __int64 v17;
  __int64 v18;
  char *v19;
  unsigned __int8 *v20;
  char *v21;
  unsigned __int8 *v22;
  char *v23;
  unsigned __int8 *v24;
  char *v25;
  __int64 v26;
  int v27;
  unsigned __int8 *v28;
  unsigned __int8 *v29;
  void *var_58 [11];
  struct_126 auStack_res10;

  v1 = (__int64 *)&auStack_res10.f_8;
  v2 = (void **)&auStack_res10.f_10;
  if (a2 == (void **)0x0) {
    // never ran
    v3 = _errno();
    *v3 = 22;
    sub_140008e2c();
    return 22;
  }
  *a2 = (void *)0x0;
  v4 = (char *)*a1;
  var_58[0] = (void *)0x0;
  var_58[1] = (void *)0x0;
  var_58[2] = (void *)0x0;
  while (v4 != (char *)0x0) {
    // never ran
    *(_WORD *)&auStack_res10 = 16170;
    *(_BYTE *)((__int64)&auStack_res10 + 2) = 0;
    v5 = (__int64)strpbrk(v4,(char *)&auStack_res10);
    v6 = (__int64)*a1;
    if (v5 == 0) {
      v7 = sub_14000c1f4(v6, 0, 0, var_58);
      if ((int)v7 != 0) {
        v8 = var_58[0];
        for (v9 = (_BYTE *)v8; v9 != var_58[1]; v9 += 8) {
          sub_140009000(*(__int64 *)v9);
        }
        v10 = (int)v7;
        sub_140009000(v8);
        return v10;
      }
    }
    else {
      v11 = sub_14000c378(v6, v5, var_58);
      if ((int)v11 != 0) {
        v8 = var_58[0];
        for (v12 = (_BYTE *)v8; v12 != var_58[1]; v12 += 8) {
          sub_140009000(*(__int64 *)v12);
        }
        v10 = (int)v11;
        sub_140009000(v8);
        return v10;
      }
    }
    a1++;
    v4 = (char *)*a1;
  }
  v8 = var_58[0];
  v13 = (_BYTE *)var_58[1];
  auStack_res10.f_8 = 0;
  if (v8 == v13) {
    v14 = 0;
  }
  else {
    // never ran
    v15 = (_BYTE *)v8;
    v16 = 0;
    while (true) {
      v17 = *(__int64 *)v15;
      for (v18 = -1; *(_BYTE *)(v17 + v18 + 1) != 0; v18++) {
      }
      v15 += 8;
      v14 = v16 + v18 + 2;
      if (v15 == v13) {
        auStack_res10.f_8 = v16 + v18 + 2;
        break;
      }
      v16 = v14;
    }
  }
  v19 = sub_140007a54(((__int64)v13 - (__int64)v8 >> 3) + 1, v14, 1);
  if (v19 != (char *)0x0) {
    // never ran
    v20 = (_BYTE *)(v19 + ((__int64)v13 - (__int64)v8 >> 3) * 8);
    v21 = (char *)(v20 + 8);
    v22 = (_BYTE *)(v19 + ((__int64)v13 - (__int64)v8 >> 3) * 8);
    auStack_res10.f_10 = (void *)(v22 + 8);
    if (v8 != v13) {
      auStack_res10.f_0 = (__int64)v19 - (__int64)v8;
      v23 = v21;
      for (v24 = (_BYTE *)v8; v24 != v13; v24 += 8) {
        v25 = (char *)*(void **)v24;
        for (v26 = -1; v25[v26 + 1] != 0; v26++) {
        }
        v27 = strncpy_s(v21,(__int64)v23 - (__int64)v21 + *v1, v25, v26 + 2);
        if (v27 != 0) {
          sub_140008e4c();
        }
        v23 = (char *)*v2;
        *(void **)(v24 + auStack_res10.f_0) = (void *)v21;
        v21 = v21 + v26 + 2;
      }
    }
    *a2 = (void *)v19;
    sub_140009000(0);
    for (v28 = (_BYTE *)v8; v28 != v13; v28 += 8) {
      sub_140009000(*(__int64 *)v28);
    }
    sub_140009000(v8);
    return 0;
  }
  sub_140009000(0);
  for (v29 = (_BYTE *)v8; v29 != v13; v29 += 8) {
    // never ran
    sub_140009000(*(__int64 *)v29);
  }
  v10 = 0xffffffffU;
  sub_140009000(v8);
  return v10;
}

// function at 0xc1f4, read from the machine it runs on

__int64 sub_14000c1f4(char *a1, char *a2, unsigned __int64 a3, struct_125 *a4)
{
  unsigned __int64 v1;
  char *v2;
  int v3;
  int v4;
  __int64 v5;
  __int64 v6;
  __int64 v7;
  __int64 v8;
  __int64 v9;
  __int64 v10;
  __int64 v11;
  __int64 v12;
  unsigned __int8 v13;

  v1 = 0xffffffffffffffffULL;
  while (a1[v1 + 1] != 0) {
    // never ran
    v1++;
  }
  if (~a3 < v1 + 2) {
    return 12;
  }
  v2 = sub_140008f88(a3 + v1 + 3, 1);
  if (a3 != 0) {
    // never ran
    v3 = strncpy_s(v2, a3 + v1 + 3, a2, a3);
    if (v3 != 0) {
      goto LABEL_14000c363;
    }
  }
  v4 = strncpy_s(v2 + a3, v1 + 3, a1, v1 + 2);
  if (v4 == 0) {
    // never ran
    v5 = a4->f_10;
    if ((__int64)a4->f_8 == v5) {
      if (a4->f_0 == (void **)0x0) {
        v6 = sub_140008f88(4, 8);
        a4->f_0 = (void **)v6;
        sub_140009000(0);
        v7 = (__int64)a4->f_0;
        if (v7 != 0) {
          a4->f_8 = (void **)v7;
          a4->f_10 = v7 + 32;
          goto LABEL_14000c34a;
        }
      }
      else {
        v8 = (__int64)a4->f_0;
        if ((unsigned __int64)(v5 - v8 >> 3) < 0x8000000000000000ULL) {
          v9 = sub_14000e7c0(a4->f_0,(v5 - v8 >> 3) * 2, 8);
          if (v9 != 0) {
            a4->f_0 = (void **)v9;
            v10 = v5 - v8 >> 3;
            v11 = v9 + v10 * 8;
            a4->f_8 = (void **)v11;
            v12 = v9 + v10 * 16;
            a4->f_10 = v12;
            sub_140009000(0);
            goto LABEL_14000c34a;
          }
          sub_140009000(0);
        }
      }
      sub_140009000(v2);
      v13 = 12;
      sub_140009000(0);
      return v13;
    }
LABEL_14000c34a:
    *(void **)a4->f_8 = (void *)v2;
    a4->f_8 = (void **)((__int64)a4->f_8 + 8);
    v13 = 0;
    sub_140009000(0);
    return v13;
  }
LABEL_14000c363:
  sub_140008e4c();
}

// function at 0xc378, read from the machine it runs on

__int64 sub_14000c378(_BYTE *a1, unsigned __int8 *a2, struct_125 *a3)
{
  typedef struct {
    unsigned __int8 unknown_0[32];
    __int64 f_20;
    int f_28;
    unsigned __int8 unknown_2c[12];
    __int64 f_38;
    __int64 f_40;
    __int64 f_48;
    __int64 f_50;
    __int64 f_58;
    __int64 f_60;
    unsigned __int8 f_68;
    unsigned __int8 unknown_69[7];
    struct_129 *f_70;
    struct_128 *f_78;
    unsigned __int8 unknown_80[8];
    unsigned __int8 f_88;
    unsigned __int8 unknown_89[7];
    struct_131 *f_90;
    struct_130 *f_98;
    unsigned __int8 unknown_a0[8];
    unsigned __int8 f_a8;
    unsigned __int8 unknown_a9[7];
    __int64 f_b0;
    __int64 f_b8;
    __int64 f_c0;
    __int64 f_c8;
    __int64 f_d0;
    unsigned __int8 f_d8;
    unsigned __int8 unknown_d9[599];
    __int64 f_330;
    unsigned __int8 unknown_338[64];
  } LocalFrame;
  __int64 *v1;
  __int64 v2;
  void **v3;
  void **v4;
  __int64 v5;
  unsigned __int8 v6;
  unsigned __int8 v7;
  unsigned __int8 v8;
  __int64 v9;
  int *v10;
  int v11;
  __int64 v12;
  int *v13;
  int *v14;
  __int64 v15;
  __int64 v16;
  __int64 v17;
  __int64 v18;
  __int64 v19;
  int *v20;
  int v21;
  __int64 v22;
  int *v23;
  int *v24;
  __int64 v25;
  struct_132 *v26;
  unsigned __int8 v27;
  unsigned __int8 *v28;
  unsigned __int8 v29;
  unsigned __int8 *v30;
  __int64 v31;
  __int64 v32;
  unsigned __int8 *v33;
  __int64 v34;
  __int64 v35;
  __int64 v36;
  LocalFrame frame;

  v1 = (__int64 *)&frame.f_38;
  v2 = (__int64)&frame + 0xb0;
  v3 = (void **)&frame.f_c0;
  v4 = (void **)&frame.f_98;
  v5 = (__int64)&frame + 0x10c;
  frame.f_330 = qword_140897b40 ^ (__int64)&frame;
  while (a2 != a1) {
    // never ran
    v6 = *a2;
    if (v6 >= '/' && v6 <= '\\' && (unsigned __int8)((unsigned __int8)((unsigned __int64)0x200000000801ULL >> (unsigned __int8)(v6 - 47 & 0x3f)) & 1) != 0) {
      goto LABEL_14000c3da;
    }
    a2 = sub_140012468(a1, a2);
  }
LABEL_14000c3da:
  v7 = *a2;
  if (v7 == ':' && a2 != a1 + 1) {
    return sub_14000c1f4(a1, 0, 0, a3);
  }
  if (v7 >= '/' && v7 <= '\\' && (unsigned __int8)((unsigned __int8)((unsigned __int64)0x200000000801ULL >> (unsigned __int8)(v7 - 47 & 0x3f)) & 1) != 0) {
    v8 = 1;
  }
  else {
    v8 = 0;
  }
  frame.f_40 = 0;
  frame.f_48 = 0;
  frame.f_50 = 0;
  frame.f_58 = 0;
  frame.f_60 = 0;
  v9 = -(__int64)(v8 != 0) & (__int64)a2 - (__int64)a1 + 1;
  frame.f_68 = 0;
  frame.f_38 = v9;
  sub_14000c6c8((void **)&frame.f_70, 0);
  if (frame.f_78->f_c == 65001) {
    // never ran
    if (frame.f_88 != 0) {
      v10 = (int *)&frame.f_70->f_3a8;
      *v10 &= 0xfffffffdU;
    }
    v11 = 65001;
  }
  else {
    // never ran
    v12 = sub_140009250();
    if ((int)v12 == 0) {
      if (frame.f_88 != 0) {
        v13 = (int *)&frame.f_70->f_3a8;
        *v13 &= 0xfffffffdU;
      }
      v11 = 1;
    }
    else {
      if (frame.f_88 != 0) {
        v14 = (int *)&frame.f_70->f_3a8;
        *v14 &= 0xfffffffdU;
      }
      v11 = 0;
    }
  }
  v15 = sub_14000bca8(a1,(__int64)&frame + 0x40,(__int64)&frame + 0x30, v11);
  frame.f_28 = 0;
  frame.f_20 = 0;
  v16 = FindFirstFileExW((int)v15 != 0 ? 0 : frame.f_50, 0,(__int64)&frame + 0xe0, 0, 0LL,*(__int64 *)((__int64)&frame + 0x28));
  if (v16 == -1) {
    // never ran
    v17 = sub_14000c1f4(a1, 0, 0, a3);
    if (frame.f_68 != 0) {
      sub_140009000(frame.f_50);
    }
    return (unsigned int)v17;
  }
  v18 = (__int64)a3->f_8;
  v19 = (__int64)a3->f_0;
  while (true) {
    // never ran
    frame.f_b0 = 0;
    frame.f_b8 = 0;
    frame.f_c0 = 0;
    frame.f_c8 = 0;
    frame.f_d0 = 0;
    frame.f_d8 = 0;
    sub_14000c6c8((void **)&frame.f_90, 0);
    if (*(int *)((__int64)*v4 + 0xc) == 65001) {
      if (frame.f_a8 != 0) {
        v20 = (int *)&frame.f_90->f_3a8;
        *v20 &= 0xfffffffdU;
      }
      v21 = 65001;
    }
    else {
      v22 = sub_140009250();
      if ((int)v22 == 0) {
        if (frame.f_a8 != 0) {
          v23 = (int *)&frame.f_90->f_3a8;
          *v23 &= 0xfffffffdU;
        }
        v21 = 1;
      }
      else {
        if (frame.f_a8 != 0) {
          v24 = (int *)&frame.f_90->f_3a8;
          *v24 &= 0xfffffffdU;
        }
        v21 = 0;
      }
    }
    v25 = sub_14000be24(v5, v2,(__int64)&frame + 0x30, v21);
    v26 = *v3;
    v27 = *(_BYTE *)((int)v25 != 0 ? 0 : (__int64)v26);
    if (v27 == '.') {
      v28 = (_BYTE *)(((int)v25 != 0 ? 0 : (__int64)v26) + 1);
      v29 = *v28;
      if (v29 != 0) {
        if (v29 != '.') {
          goto LABEL_14000c5f0;
        }
        v30 = (_BYTE *)(((int)v25 != 0 ? 0 : (__int64)v26) + 2);
        if (*v30 != 0) {
          goto LABEL_14000c5f0;
        }
      }
      if (frame.f_d8 == 0) {
        goto LABEL_14000c617;
      }
      sub_140009000(v26);
      goto LABEL_14000c617;
    }
LABEL_14000c5f0:
    v31 = sub_14000c1f4((int)v25 != 0 ? 0 : (__int64)v26, a1, v9, a3);
    if ((int)v31 != 0) {
      break;
    }
    if (frame.f_d8 != (unsigned __int8)v31) {
      sub_140009000(v26);
    }
    v9 = *v1;
LABEL_14000c617:
    v32 = FindNextFileW(v16,(__int64)&frame + 0xe0);
    if ((int)v32 == 0) {
      v33 = (_BYTE *)a3->f_0;
      v34 = (__int64)a3->f_8;
      if (v18 - v19 >> 3 != v34 - (__int64)v33 >> 3) {
        v35 = v18 - v19 >> 3;
        v36 = (v34 - (__int64)v33 >> 3) - v35;
        qsort(v33 + v35 * 8, v36, 8, sub_14000bc94);
      }
      FindClose(v16);
      if (frame.f_68 != 0) {
        sub_140009000(frame.f_50);
      }
      return 0;
    }
  }
  if (frame.f_d8 != 0) {
    // never ran
    sub_140009000(v26);
  }
  FindClose(v16);
  if (frame.f_68 != 0) {
    // never ran
    sub_140009000(frame.f_50);
  }
  return (unsigned int)v31;
}

// function at 0xc764, read from the machine it runs on

__int64 sub_14000c764(_QWORD a1, _QWORD a2)
{

  return sub_14000bfb0(a1, a2);
}

// function at 0xcbfc, read from the machine it runs on

__int64 sub_14000cbfc(struct_147 *a1)
{
  __int64 v1;
  __int64 v2;
  __int64 v3;
  unsigned __int8 v4;

  sub_140015e70((void *)a1->f_18, 0, 257);
  a1->f_4 = 0;
  a1->f_220 = 0;
  memset((__int64)a1 + 0xc, 0, 12);
  for (v1 = 0; v1 < 257; v1++) {
    // never ran
    a1->f_18[v1] = byte_140897e98[v1];
  }
  v2 = 0;
  do {
    // never ran
    v3 = v2 + 1;
    v4 = byte_140897f99[v2];
    a1->f_119[v2] = v4;
    v2 = v3;
  } while (v3 < 256);
  return (unsigned __int64)&unk_140897f00 & 0xffffffffffffff00ULL | (unsigned __int64)v4;
}

// function at 0xd204, read from the machine it runs on

__int64 sub_14000d204(void)
{
  __int64 v1;

  v1 = sub_14000a398();
  return sub_14000d0ec(v1,&qword_1408a6930);
}

// function at 0xd7e8, read from the machine it runs on

__int64 sub_14000d7e8(char *a1, int a2)
{
  int *v1;
  unsigned __int8 *v2;
  struct_74 *v3;
  unsigned __int8 v4;
  __int64 v5;
  int *v6;
  unsigned int v7;
  __int64 v8;
  __int64 v9;
  struct_74 *v10;
  __int64 v11;
  __int64 v12;
  __int64 v13;
  __int64 *v14;
  __int64 v15;
  char *v16;
  unsigned __int64 v17;
  struct_74 *v18;
  void **v19;
  __int64 v20;
  char *v21;
  unsigned int v22;
  __int64 v23;
  unsigned __int64 v24;
  __int64 v25;
  __int64 v26;
  int *v27;
  int *v28;

  if (a1 == (char *)0x0) {
    // never ran
    v1 = _errno();
    *v1 = 22;
  }
  else {
    // never ran
    v2 = (_BYTE *)strchr(a1, 61);
    if (v2 != (_BYTE *)0x0 && v2 != (_BYTE *)a1) {
      v3 = (*(struct_74 **)&qword_1408a6068);
      v4 = v2[1];
      if (v3 == (*(struct_74 **)&qword_1408a6080)) {
        v3 = sub_14000db40(v3);
        (*(struct_74 **)&qword_1408a6068) = v3;
      }
      if (v3 == (struct_74 *)0x0) {
        if (a2 != 0 && qword_1408a6070 != 0) {
          v5 = (__int64)sub_140007f1c();
          if (v5 == 0) {
            v6 = _errno();
            *v6 = 22;
            v7 = 0xffffffffU;
            sub_140009000(a1);
            return v7;
          }
          v3 = (*(struct_74 **)&qword_1408a6068);
          if (v3 == (*(struct_74 **)&qword_1408a6080)) {
            v3 = sub_14000db40(v3);
            (*(struct_74 **)&qword_1408a6068) = v3;
          }
        }
        else {
          if (v4 == 0) {
            goto LABEL_14000d9f2;
          }
          v8 = sub_140008f88(1, 8);
          (*(struct_74 **)&qword_1408a6068) = (struct_74 *)v8;
          sub_140009000(0);
          v3 = (*(struct_74 **)&qword_1408a6068);
          if (v3 == (struct_74 *)0x0) {
            v7 = 0xffffffffU;
            sub_140009000(a1);
            return v7;
          }
          if (qword_1408a6070 == 0) {
            v9 = sub_140008f88(1, 8);
            qword_1408a6070 = v9;
            sub_140009000(0);
            if (qword_1408a6070 == 0) {
              v7 = 0xffffffffU;
              sub_140009000(a1);
              return v7;
            }
            v3 = (*(struct_74 **)&qword_1408a6068);
          }
        }
        if (v3 == (struct_74 *)0x0) {
          v7 = 0xffffffffU;
          sub_140009000(a1);
          return v7;
        }
      }
      for (v10 = v3; v10->f_0[0] != (_BYTE *)0x0; v10 = (struct_74 *)v10->f_8) {
        v11 = sub_1400128e8(a1, v10->f_0[0],(__int64)v2 - (__int64)a1);
        if ((int)v11 == 0) {
          v12 = (__int64)v10->f_0[0];
          if (*(_BYTE *)((__int64)v2 - (__int64)a1 + v12) == '=' || *(_BYTE *)((__int64)v2 - (__int64)a1 + v12) == 0) {
            v13 = (__int64)v10 - (__int64)v3 >> 3;
            goto LABEL_14000d991;
          }
        }
      }
      v13 = -((__int64)v10 - (__int64)v3 >> 3);
LABEL_14000d991:
      if (v13 >= 0 && v3->f_0[0] != (_BYTE *)0x0) {
        sub_140009000(v3->f_0[v13]);
        if (v4 == 0) {
          while (v3->f_0[v13] != (_BYTE *)0x0) {
            v14 = (__int64 *)&v3->f_0[v13];
            *v14 = v14[1];
            v13++;
          }
          v15 = sub_14000e7c0(v3, v13, 8);
          sub_140009000(0);
          if (v15 == 0) {
            v16 = a1;
            goto LABEL_14000da50;
          }
          (*(struct_74 **)&qword_1408a6068) = (struct_74 *)v15;
          v16 = a1;
          goto LABEL_14000da50;
        }
        v3->f_0[v13] = (_BYTE *)a1;
      }
      else {
        if (v4 == 0) {
          goto LABEL_14000d9f2;
        }
        v17 = -(unsigned __int64)v13;
        if (v17 + 2 < v17) {
          v7 = 0xffffffffU;
          sub_140009000(a1);
          return v7;
        }
        if ((unsigned __int64)v13 - 3 <= 0xe000000000000000ULL) {
          v7 = 0xffffffffU;
          sub_140009000(a1);
          return v7;
        }
        v18 = sub_14000e7c0(v3,-v13 + 2, 8);
        sub_140009000(0);
        if (v18 == (struct_74 *)0x0) {
          v7 = 0xffffffffU;
          sub_140009000(a1);
          return v7;
        }
        v19 = (void **)((__int64)v18 + v13 * -8);
        *v19 = (void *)a1;
        v19[1] = (void *)0x0;
        (*(struct_74 **)&qword_1408a6068) = v18;
      }
      v16 = (char *)0x0;
LABEL_14000da50:
      if (a2 != 0) {
        for (v20 = -1; a1[v20 + 1] != 0; v20++) {
        }
        v21 = sub_140008f88(v20 + 3, 1);
        if (v21 == (char *)0x0) {
          sub_140009000(0);
          v22 = 0;
        }
        else {
          v23 = (__int64)sub_140008810(v21, v20 + 3, a1);
          if ((int)v23 != 0) {
            sub_140008e4c();
          }
          v24 = (unsigned __int64)v21 - (unsigned __int64)a1;
          SECOND_GIVEN();
          v2[v24] = 0;
          v25 = -(__int64)(v4 != 0) & (__int64)(v2 + v24) + 1;
          v26 = sub_140012a00(v21, v25);
          if ((int)v26 != 0) {
            sub_140009000(v21);
            sub_140009000(v16);
            return 0;
          }
          v27 = _errno();
          *v27 = 42;
          sub_140009000(v21);
          v22 = 0xffffffffU;
        }
        sub_140009000(v16);
        return v22;
      }
      sub_140009000(v16);
      return 0;
LABEL_14000d9f2:
      v7 = 0;
      sub_140009000(a1);
      return v7;
    }
    v28 = _errno();
    *v28 = 22;
    sub_140009000(a1);
  }
  return -1;
}

// function at 0xdb40, read from the machine it runs on

__int64 sub_14000db40(struct_74 *a1)
{
  __int64 v1;
  __int64 v2;
  struct_74 *v3;
  __int64 v4;
  __int64 v5;
  __int64 v6;
  void **v7;
  char *v8;
  __int64 v9;

  if (a1 == (struct_74 *)0x0) {
    return 0;
  }
  v1 = 0;
  while (a1->f_0[v1] != (_BYTE *)0x0) {
    // never ran
    v1++;
  }
  v2 = sub_140008f88(v1 + 1, 8);
  if (v2 != 0) {
    // never ran
    v3 = a1;
    while (true) {
      if (v3->f_0[0] == (_BYTE *)0x0) {
        sub_140009000(0);
        return v2;
      }
      v4 = (__int64)v3->f_0[0];
      for (v5 = -1; *(_BYTE *)(v4 + v5 + 1) != 0; v5++) {
      }
      v6 = sub_140008f88(v5 + 2, 1);
      v7 = (void **)(v2 - (__int64)a1 + (__int64)v3);
      *v7 = (void *)v6;
      sub_140009000(0);
      v8 = (char *)*v7;
      if (v8 == (char *)0x0) {
        break;
      }
      v9 = (__int64)sub_140008810(v8, v5 + 2,(char *)v3->f_0[0]);
      if ((int)v9 != 0) {
        sub_140008e4c();
        __debugbreak();
      }
      v3 = (struct_74 *)v3->f_8;
    }
  }
  abort();
}

// function at 0xdc28, read from the machine it runs on

__int64 sub_14000dc28(_QWORD a1, int a2)
{

  return sub_14000d7e8(a1, a2);
}

// function at 0xdedc, read from the machine it runs on

__int64 sub_14000dedc(unsigned __int64 a1)
{
  int *v1;
  int *v2;
  struct_159 *v3;
  int *v4;
  int *v5;

  if ((int)a1 == -2) {
    // never ran
    v1 = sub_140008f48();
    *v1 = 0;
    v2 = _errno();
    *v2 = 9;
  }
  else {
    // never ran
    if ((int)a1 >= 0) {
      if ((unsigned int)a1 < (*(_DWORD *)&dword_1408a68f0)) {
        v3 = (struct_159 *)qword_1408a64f0[(unsigned __int64)(int)a1 >> 6];
        if ((unsigned __int8)(v3[a1 & 0x3f].f_38 & 1) != 0) {
          return v3[a1 & 0x3f].f_28;
        }
      }
    }
    v4 = sub_140008f48();
    *v4 = 0;
    v5 = _errno();
    *v5 = 9;
    sub_140008e2c();
  }
  return -1;
}

// function at 0xdf70, read from the machine it runs on

__int64 sub_14000df70(struct_160 *a1)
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

  if (a1 == (struct_160 *)0x0) {
    return 0;
  }
  v1 = a1->f_18;
  if (v1 == qword_1408983d8) {
    v2 = 0;
  }
  else {
    // never ran
    v2 = sub_140009000(v1);
  }
  v3 = a1->f_20;
  if (v3 != qword_1408983e0) {
    // never ran
    v2 = sub_140009000(v3);
  }
  v4 = a1->f_28;
  if (v4 != qword_1408983e8) {
    // never ran
    v2 = sub_140009000(v4);
  }
  v5 = a1->f_30;
  if (v5 != qword_1408983f0) {
    // never ran
    v2 = sub_140009000(v5);
  }
  v6 = a1->f_38;
  if (v6 != qword_1408983f8) {
    // never ran
    v2 = sub_140009000(v6);
  }
  v7 = a1->f_40;
  if (v7 != qword_140898400) {
    // never ran
    v2 = sub_140009000(v7);
  }
  v8 = a1->f_48;
  if (v8 != qword_140898408) {
    // never ran
    v2 = sub_140009000(v8);
  }
  v9 = a1->f_68;
  if (v9 != qword_140898428) {
    // never ran
    v2 = sub_140009000(v9);
  }
  v10 = a1->f_70;
  if (v10 != qword_140898430) {
    // never ran
    v2 = sub_140009000(v10);
  }
  v11 = a1->f_78;
  if (v11 != qword_140898438) {
    // never ran
    v2 = sub_140009000(v11);
  }
  v12 = a1->f_80;
  if (v12 != qword_140898440) {
    // never ran
    v2 = sub_140009000(v12);
  }
  v13 = a1->f_88;
  if (v13 != qword_140898448) {
    // never ran
    v2 = sub_140009000(v13);
  }
  v14 = a1->f_90;
  if (v14 != qword_140898450) {
    // never ran
    v2 = sub_140009000(v14);
  }
  return v2;
}

// function at 0xe07c, read from the machine it runs on

__int64 sub_14000e07c(struct_160 *a1)
{
  __int64 v1;
  __int64 v2;
  __int64 v3;
  __int64 v4;
  __int64 v5;
  __int64 v6;

  if (a1 == (struct_160 *)0x0) {
    return 0;
  }
  v1 = a1->f_0;
  if (v1 == qword_1408983c0) {
    v2 = 0;
  }
  else {
    // never ran
    v2 = sub_140009000(v1);
  }
  v3 = a1->f_8;
  if (v3 != qword_1408983c8) {
    // never ran
    v2 = sub_140009000(v3);
  }
  v4 = a1->f_10;
  if (v4 != qword_1408983d0) {
    // never ran
    v2 = sub_140009000(v4);
  }
  v5 = a1->f_58;
  if (v5 != qword_140898418) {
    // never ran
    v2 = sub_140009000(v5);
  }
  v6 = a1->f_60;
  if (v6 != qword_140898420) {
    // never ran
    v2 = sub_140009000(v6);
  }
  return v2;
}

// function at 0xe0e8, read from the machine it runs on

__int64 sub_14000e0e8(struct_161 *a1, __int64 a2)
{
  __int64 *v1;
  __int64 v2;

  if ((__int64)a1 == (__int64)a1 + a2 * 8) {
    return 0;
  }
  v1 = (__int64 *)a1;
  do {
    // never ran
    v2 = sub_140009000(*v1);
    v1++;
  } while ((__int64)v1 != (__int64)a1 + a2 * 8);
  return v2;
}

// function at 0xe11c, read from the machine it runs on

__int64 sub_14000e11c(struct_161 *a1)
{

  if (a1 == (struct_161 *)0x0) {
    return 0;
  }
  sub_14000e0e8(a1, 7);
  sub_14000e0e8((__int64 *)((__int64)a1 + 0x38), 7);
  sub_14000e0e8((__int64 *)((__int64)a1 + 0x70), 12);
  sub_14000e0e8((__int64 *)((__int64)a1 + 0xd0), 12);
  sub_14000e0e8((__int64 *)((__int64)a1 + 0x130), 2);
  sub_140009000(a1->f_140);
  sub_140009000(a1->f_148);
  sub_140009000(a1->f_150);
  sub_14000e0e8((__int64 *)((__int64)a1 + 0x160), 7);
  sub_14000e0e8((__int64 *)((__int64)a1 + 0x198), 7);
  sub_14000e0e8((__int64 *)((__int64)a1 + 0x1d0), 12);
  sub_14000e0e8((__int64 *)((__int64)a1 + 0x230), 12);
  sub_14000e0e8((__int64 *)((__int64)a1 + 0x290), 2);
  sub_140009000(a1->f_2a0);
  sub_140009000(a1->f_2a8);
  sub_140009000(a1->f_2b0);
  return sub_140009000(a1->f_2b8);
}

// function at 0xe440, read from the machine it runs on

__int64 sub_14000e440(struct_165 *a1)
{
  __int64 v1;
  int *v2;
  int *v3;
  int *v4;
  int *v5;
  void **v6;
  void **v7;
  __int64 v8;
  int *v9;
  int *v10;

  v1 = (__int64)a1->f_f8;
  if (v1 != 0) {
    // never ran
    if (v1 != (__int64)&qword_1408983c0) {
      v2 = a1->f_e0;
      if (v2 != (int *)0x0 && *v2 == 0) {
        v3 = a1->f_f0;
        if (v3 != (int *)0x0 && *v3 == 0) {
          sub_140009000(v3);
          sub_14000df70(a1->f_f8);
        }
        v4 = a1->f_e8;
        if (v4 != (int *)0x0 && *v4 == 0) {
          sub_140009000(v4);
          sub_14000e07c(a1->f_f8);
        }
        sub_140009000(a1->f_e0);
        sub_140009000(a1->f_f8);
      }
    }
  }
  v5 = a1->f_100;
  if (v5 != (int *)0x0) {
    // never ran
    if (*v5 == 0) {
      sub_140009000(a1->f_108 - 254);
      sub_140009000(a1->f_110 - 128);
      sub_140009000(a1->f_118 - 128);
      sub_140009000(a1->f_100);
    }
  }
  sub_14000e5e0(a1->f_120);
  v6 = (void **)&a1->f_128;
  v7 = (void **)&a1->f_38;
  for (v8 = 6; v8 != 0; v8--) {
    // never ran
    if ((__int64)v7[-2] != (__int64)&byte_140897e78) {
      v9 = (int *)*v7;
      if (v9 != (int *)0x0 && *v9 == 0) {
        sub_140009000(v9);
        sub_140009000(*v6);
      }
    }
    if (v7[-3] != (void *)0x0) {
      v10 = (int *)v7[-1];
      if (v10 != (int *)0x0 && *v10 == 0) {
        sub_140009000(v10);
      }
    }
    v6++;
    v7 += 4;
  }
  return sub_140009000(a1);
}

// function at 0xe5e0, read from the machine it runs on

__int64 sub_14000e5e0(struct_161 *a1)
{
  __int64 v1;
  unsigned int v2;

  if (a1 == (struct_161 *)0x0) {
    return 0;
  }
  if ((__int64)a1 == (__int64)&off_140018fe0) {
    v1 = (__int64)&off_140018fe0;
  }
  else {
    // never ran
    v2 = (unsigned int)a1->f_15c;
    if (v2 == 0) {
      sub_14000e11c(a1);
      v1 = sub_140009000(a1);
    }
    else {
      v1 = v2;
    }
  }
  return v1;
}

// function at 0xe618, read from the machine it runs on

__int64 sub_14000e618(struct_161 *a1)
{
  unsigned int v1;

  if (a1 == (struct_161 *)0x0) {
    return 0x7fffffff;
  }
  if ((__int64)a1 == (__int64)&off_140018fe0) {
    return 0x7fffffff;
  }
  v1 = (unsigned int)_InterlockedExchangeAdd((int *)&a1->f_15c,-1);
  return (unsigned __int64)(v1 - 1);
}

// function at 0xe640, read from the machine it runs on

__int64 sub_14000e640(struct_165 *a1)
{
  int *v1;
  int *v2;
  int *v3;
  int *v4;
  void **v5;
  __int64 v6;
  int *v7;
  int *v8;

  if (a1 == (struct_165 *)0x0) {
    return 0;
  }
  _InterlockedExchangeAdd((int *)&a1->f_10,-1);
  v1 = a1->f_e0;
  if (v1 != (int *)0x0) {
    // never ran
    _InterlockedExchangeAdd((int *)v1,-1);
  }
  v2 = a1->f_f0;
  if (v2 != (int *)0x0) {
    // never ran
    _InterlockedExchangeAdd((int *)v2,-1);
  }
  v3 = a1->f_e8;
  if (v3 != (int *)0x0) {
    // never ran
    _InterlockedExchangeAdd((int *)v3,-1);
  }
  v4 = a1->f_100;
  if (v4 != (int *)0x0) {
    // never ran
    _InterlockedExchangeAdd((int *)v4,-1);
  }
  v5 = (void **)&a1->f_38;
  for (v6 = 6; v6 != 0; v6--) {
    // never ran
    if ((__int64)v5[-2] != (__int64)&byte_140897e78) {
      v7 = (int *)*v5;
      if (v7 != (int *)0x0) {
        _InterlockedExchangeAdd((int *)v7,-1);
      }
    }
    if (v5[-3] != (void *)0x0) {
      v8 = (int *)v5[-1];
      if (v8 != (int *)0x0) {
        _InterlockedExchangeAdd((int *)v8,-1);
      }
    }
    v5 += 4;
  }
  return sub_14000e618(a1->f_120);
}

// function at 0xe6e8, read from the machine it runs on

__int64 sub_14000e6e8(void)
{
  struct_166 *v1;
  __int64 v2;
  __int64 v3;

  // when an exception passes through it, what it destroys is not written
  v1 = sub_14000a398();
  if ((dword_140898460 & v1->f_3a8) != 0) {
    // never ran
    v2 = v1->f_90;
    if (v2 != 0) {
      return v2;
    }
  }
  sub_1400089d4(4);
  v3 = (__int64)sub_14000e758((void *)&v1->f_90, qword_1408a6908[0]);
  sub_140008a28(4);
  if (v3 == 0) {
    // never ran
    abort();
  }
  return v3;
}

// function at 0xe758, read from the machine it runs on

struct_165 * sub_14000e758(void **a1, struct_165 *a2)
{
  struct_165 *v1;

  if (a2 != (struct_165 *)0x0) {
    // never ran
    if (a1 != (void **)0x0) {
      v1 = *a1;
      if (v1 != a2) {
        *a1 = (void *)a2;
        sub_14000e3b4(a2);
        if (v1 != (struct_165 *)0x0) {
          sub_14000e640(v1);
          if (v1->f_10 == 0 && (__int64)v1 != (__int64)&off_140897d10) {
            sub_14000e440(v1);
          }
        }
      }
      return a2;
    }
  }
  return (struct_165 *)0x0;
}

// function at 0xe914, read from the machine it runs on

__int64 sub_14000e914(a1, a2, a3, a4)
void *a1;
__int64 *a2;
__int64 a3;
__int64 a4;

{
  __int64 *v1;
  __int64 v2;

  if (a1 == a2) {
    return 1;
  }
  v1 = a2;
  do {
    // never ran
    if (a2[-1] == 0) {
      v2 = a2[-1];
    }
    else {
      v2 = (*(code *)a2[-1])(0, v1, a3, a4);
      v1 = (__int64 *)0x0;
      a3 = 0;
      a4 = 0;
    }
    a2 -= 2;
  } while (a2 != a1);
  return (unsigned __int64)v2 & 0xffffffffffffff00ULL | (unsigned __int64)1;
}

// function at 0xec70, read from the machine it runs on

__int64 sub_14000ec70(_QWORD a1)
{
  int v1;
  int v2;
  __int64 v3;
  int v4;

  if (a1 != 0) {
    // never ran
    v1 = 0;
    v2 = 227;
    while (v2 >= v1) {
      v3 = sub_140012ba0(a1, off_14001b810[(__int64)((v2 + v1) / 2) * 2], 85);
      if ((int)v3 == 0) {
        v4 = dword_14001b818[(__int64)((v2 + v1) / 2) * 4];
        if (v4 < 0) {
          break;
        }
        if ((unsigned int)v4 >= 228) {
          break;
        }
        return (unsigned int)dword_140019db0[(__int64)v4 * 4];
      }
      if ((int)v3 < 0) {
        v2 = (v2 + v1) / 2 - 1;
      }
      else {
        v1 = (v2 + v1) / 2 + 1;
      }
    }
  }
  return 0;
}

// function at 0xeed0, read from the machine it runs on

__int64 sub_14000eed0(_QWORD a1, int *a2, void **a3, int *a4)
{
  int v1;
  unsigned __int8 *v2;
  __int64 v3;
  __int64 v4;
  unsigned int v5;
  __int64 v6;
  int *v7;
  int *v8;

  // when an exception passes through it, what it destroys is not written
  sub_14000ddd0((unsigned __int64)(unsigned int)*a2);
  v1 = *(int *)*a3;
  v2 = (_BYTE *)(qword_1408a64f0[v1 >> 6] + (unsigned __int64)((unsigned int)v1 & 0x3f) * 72);
  if ((unsigned __int8)(v2[56] & 1) != 0) {
    // never ran
    v3 = sub_14000dedc((__int64)v1);
    v4 = FlushFileBuffers(v3);
    if ((int)v4 != 0) {
      v5 = 0;
      sub_14000ddf8((unsigned __int64)(unsigned int)*a4);
      return v5;
    }
    v6 = GetLastError();
    v7 = sub_140008f48();
    *v7 = (int)v6;
  }
  v8 = _errno();
  *v8 = 9;
  v5 = 0xffffffffU;
  sub_14000ddf8((unsigned __int64)(unsigned int)*a4);
  return v5;
}

// function at 0xef5c, read from the machine it runs on

__int64 sub_14000ef5c(unsigned __int64 a1)
{
  int *v1;
  int *v2;
  __int64 var_18_1 [3];
  int auStack_res8 [8];

  // the function at 0x14000eed0 has an exception path that is not read: it is also given what was put in the stack for it
  auStack_res8[0] = (int)a1;
  if ((int)a1 == -2) {
    // never ran
    v1 = _errno();
    *v1 = 9;
  }
  else {
    // never ran
    if ((int)a1 >= 0) {
      if ((unsigned int)a1 < (*(_DWORD *)&dword_1408a68f0) && (unsigned __int8)(*(_BYTE *)(qword_1408a64f0[(int)a1 >> 6] + (a1 & 0x3f) * 72 + 56) & 1) != 0) {
        auStack_res8[4] = (int)a1;
        auStack_res8[6] = (int)a1;
        var_18_1[0] = (__int64)auStack_res8;
        return sub_14000eed0((__int64)auStack_res8 + 8, auStack_res8 + 6, var_18_1, auStack_res8 + 4, auStack_res8);
      }
    }
    v2 = _errno();
    *v2 = 9;
    sub_140008e2c();
  }
  return 0xffffffffLL;
}

// function at 0xeff0, read from the machine it runs on

struct_184 * sub_14000eff0(struct_184 *a1, unsigned __int64 a2, unsigned __int8 *a3, unsigned int a4, _QWORD a5)
{
  __int64 *v1;
  int *v2;
  int *v3;
  __int64 *v4;
  unsigned __int8 *v5;
  __int64 v6;
  __int64 v7;
  __int64 v8;
  __int64 *v9;
  __int64 v10;
  __int64 v11;
  __int64 v12;
  __int64 v13;
  struct_64 *v14;
  int v15;
  __int64 v16;
  int v17;
  __int64 v18;
  __int64 v19;
  __int64 v20;
  int v21;
  char v22;
  __int64 v23;
  __int64 v24;
  unsigned __int8 *v25;
  int v26;
  char v27;
  int v28;
  __int64 v29;
  __int64 v30;
  int v31;
  __int64 v32;
  __int64 v33;
  int v34;
  int v35;
  __int64 v36;
  unsigned int v37;
  __int64 v38;
  unsigned __int8 *v39;
  unsigned __int8 v40;
  unsigned __int8 v41;
  __int64 v42;
  __int64 v43;
  unsigned __int8 *v44;
  unsigned __int8 *v45;
  __int64 v46;
  unsigned __int8 *v47;
  __int64 v48;
  __int64 v49;
  __int64 v50;
  __int64 v51;
  __int64 v52;
  int v53;
  int v54;
  __int64 v55;
  __int64 v56;
  int v57;
  __int64 v58;
  __int64 v59;
  _BYTE var_108 [264];

  v1 = (__int64 *)((__int64)var_108 + 0x98);
  v2 = (int *)((__int64)var_108 + 0x68);
  v3 = (int *)((__int64)var_108 + 0x6c);
  v4 = (__int64 *)((__int64)var_108 + 0xa0);
  v5 = (_BYTE *)((__int64)var_108 + 0xb8);
  v6 = (__int64)var_108 + 0x90;
  v7 = (__int64)var_108 + 0x80;
  v8 = (__int64)var_108 + 0x88;
  v9 = (__int64 *)((__int64)var_108 + 0x28);
  v10 = (__int64)var_108 + 0xb0;
  *(__int64 *)((__int64)var_108 + 0xa8) = -2;
  *(__int64 *)((__int64)var_108 + 0xc8) = qword_140897b40 ^ (__int64)var_108;
  *(void **)((__int64)var_108 + 0x70) = (void *)a3;
  *(_QWORD *)((__int64)var_108 + 0x58) = a5;
  v11 = (__int64)((int)a2 >> 6);
  *(__int64 *)((__int64)var_108 + 0x78) = v11;
  v12 = (__int64)a2 & 0x3f;
  *(__int64 *)((__int64)var_108 + 0x98) = *(__int64 *)(qword_1408a64f0[v11] + v12 * 72 + 40);
  *(void **)((__int64)var_108 + 0x50) = (void *)(a3 + (unsigned __int64)a4);
  v13 = GetConsoleOutputCP();
  *(int *)((__int64)var_108 + 0x68) = (int)v13;
  v14 = *(void **)((__int64)var_108 + 0x58);
  if (v14->f_28 == 0) {
    // never ran
    sub_1400072e0(v14);
    v14 = *(void **)((__int64)var_108 + 0x58);
  }
  v15 = v14->f_18->f_c;
  *(int *)((__int64)var_108 + 0x6c) = v15;
  *(__int64 *)a1 = 0;
  a1->f_8 = 0;
  if (*(void **)((__int64)var_108 + 0x70) >= a3 + (unsigned __int64)a4) {
    return a1;
  }
  *(__int64 *)((__int64)var_108 + 0xa0) = (__int64)((int)a2 >> 6);
  v16 = (__int64)((int)a2 >> 6);
  v17 = 0;
  while (true) {
    // never ran
    *(_BYTE *)((__int64)var_108 + 0x40) = *a3;
    *(int *)((__int64)var_108 + 0x44) = 0;
    if (v15 == 65001) {
      v18 = v12 * 72 + qword_1408a64f0[v16];
      v19 = 0;
      while (*(_BYTE *)(v18 + v19 + 62) != 0) {
        v20 = v19 + 1;
        if (v20 >= 5) {
          v21 = (int)v19 + 1;
          goto LABEL_14000f102;
        }
        v19 = v20;
      }
      v20 = v19;
      v21 = (int)v19;
LABEL_14000f102:
      if (v20 < 1) {
        v22 = byte_140898470[*a3];
        v23 = *(__int64 *)((__int64)var_108 + 0x50);
        if (v23 - (__int64)a3 < (__int64)((int)v22 + 1)) {
          break;
        }
        *(__int64 *)((__int64)var_108 + 0x60) = 0;
        *(void **)((__int64)var_108 + 0x90) = (void *)a3;
        *(void **)((__int64)var_108 + 0x20) = (void *)v14;
        v24 = sub_140011950((__int64)var_108 + 0x44, v6,(unsigned __int64)((unsigned int)(v22 == 3) + 1),(int *)((__int64)var_108 + 0x60), v14);
        if (v24 == -1) {
          return a1;
        }
        v25 = a3 + (__int64)v22;
        v11 = *(__int64 *)((__int64)var_108 + 0x78);
        v26 = (unsigned int)(v22 == 3) + 1;
      }
      else {
        v27 = byte_140898470[*(_BYTE *)(qword_1408a64f0[v11] + (a2 & 0x3f) * 72 + 62)];
        v28 = (int)v27 + 1 - v21;
        *(int *)((__int64)var_108 + 0x60) = v28;
        v29 = *(__int64 *)((__int64)var_108 + 0x50);
        if (v29 - (__int64)a3 < (__int64)v28) {
          if (v29 - (__int64)a3 >= 1) {
            v30 = v20;
            v31 = 0;
            while (true) {
              *(_BYTE *)(qword_1408a64f0[v11] + v30 + (a2 & 0x3f) * 72 + 62) = *(_BYTE *)((__int64)a3 - v20 + v30);
              if ((__int64)(v31 + 1) >= v29 - (__int64)a3) {
                break;
              }
              v30++;
              v31++;
            }
          }
          a1->f_4 += (int)v29 - (int)(__int64)a3;
          return a1;
        }
        v32 = v12 * 72 + qword_1408a64f0[v16];
        for (v33 = 0; v33 < v20; v33++) {
          *(_BYTE *)(v33 + (__int64)var_108 + 176) = *(_BYTE *)(v32 + v33 + 62);
        }
        v34 = (int)v27 + 1 - v21;
        if (v34 >= 1) {
          v35 = (int)v27 + 1 - v21;
          sub_1400157d0((void *)(v20 + (__int64)var_108 + 176), a3,(__int64)v35);
          v14 = *(void **)((__int64)var_108 + 0x58);
        }
        for (v36 = 0; v36 < v20; v36++) {
          *(_BYTE *)(qword_1408a64f0[v11] + v36 + (a2 & 0x3f) * 72 + 62) = 0;
        }
        *(__int64 *)((__int64)var_108 + 0x80) = 0;
        *(__int64 *)((__int64)var_108 + 0x88) = v10;
        *(void **)((__int64)var_108 + 0x20) = (void *)v14;
        v37 = (unsigned int)(v27 == 3) + 1;
        v38 = sub_140011950((__int64)var_108 + 0x44, v8,(unsigned __int64)v37, v7, v14);
        if (v38 == -1) {
          return a1;
        }
        v26 = (v27 == 3) + 1;
        v25 = a3 + (*(int *)((__int64)var_108 + 0x60) - 1);
      }
    }
    else {
      v39 = (_BYTE *)qword_1408a64f0[v11];
      v40 = v39[(a2 & 0x3f) * 72 + 61];
      if ((unsigned __int8)(v40 & 4) == 0) {
        v41 = *a3;
        if (*(short *)((__int64)v14->f_18->f_0 + (unsigned __int64)v41 * 2) < 0) {
          v25 = a3 + 1;
          if (v25 < *(void **)((__int64)var_108 + 0x50)) {
            v42 = sub_14000bb04((__int64)var_108 + 0x44, a3, 2, v14);
            if ((int)v42 == -1) {
              return a1;
            }
            v26 = 1;
            goto LABEL_14000f2e6;
          }
          v43 = ((__int64)a2 & 0x3f) * 72;
          v39[v43 + 62] = v41;
          v44 = (_BYTE *)(qword_1408a64f0[v11] + v43 + 61);
          *v44 |= 4;
          a1->f_4 = v17 + 1;
          return a1;
        }
        v45 = a3;
        v46 = 1;
      }
      else {
        v47 = v39 + (a2 & 0x3f) * 72;
        *(_BYTE *)((__int64)var_108 + 0xb8) = v47[62];
        *(_BYTE *)((__int64)var_108 + 0xb9) = *a3;
        v47[61] = (unsigned __int8)(v40 & 0xfb);
        v45 = v5;
        v46 = 2;
      }
      v48 = sub_14000bb04((__int64)var_108 + 0x44, v45, v46, v14);
      if ((int)v48 == -1) {
        return a1;
      }
      v25 = a3;
      v26 = 1;
    }
LABEL_14000f2e6:
    *(__int64 *)((__int64)var_108 + 0x38) = 0;
    *(__int64 *)((__int64)var_108 + 0x30) = 0;
    *(int *)((__int64)var_108 + 0x28) = 5;
    *(__int64 *)((__int64)var_108 + 0x20) = (__int64)var_108 + 0xc0;
    v49 = sub_14000d5f8((unsigned __int64)(unsigned int)*v2, 0,(__int64)var_108 + 0x44, v26,(__int64)var_108 + 0xc0,*v9, 0LL, 0LL);
    if ((int)v49 == 0) {
      return a1;
    }
    v50 = (unsigned int)v49;
    *(__int64 *)((__int64)var_108 + 0x20) = 0;
    v51 = *v1;
    v52 = WriteFile(v51,(__int64)var_108 + 0xc0, v50,(int *)((__int64)var_108 + 0x48), 0LL);
    if ((int)v52 != 0) {
      v53 = *(int *)((__int64)var_108 + 0x70);
      v54 = a1->f_8;
      a1->f_4 = (int)(__int64)v25 + 1 - v53 + v54;
      if (*(_DWORD *)((__int64)var_108 + 0x48) < (unsigned int)v49) {
        return a1;
      }
      if (*(_BYTE *)((__int64)var_108 + 0x40) == 10) {
        *(_WORD *)((__int64)var_108 + 0x40) = 13;
        *(__int64 *)((__int64)var_108 + 0x20) = 0;
        v55 = WriteFile(v51,(_BYTE *)((__int64)var_108 + 0x40), 1,(int *)((__int64)var_108 + 0x48), 0LL);
        if ((int)v55 == 0) {
          v56 = GetLastError();
          *(int *)a1 = (int)v56;
          return a1;
        }
        if (*(int *)((__int64)var_108 + 0x48) == 0) {
          return a1;
        }
        a1->f_8++;
        v17 = a1->f_4 + 1;
        a1->f_4 = v17;
      }
      else {
        v17 = (int)(__int64)v25 + 1 - v53 + v54;
      }
      a3 = v25 + 1;
      if (a3 >= *(void **)((__int64)var_108 + 0x50)) {
        return a1;
      }
      v16 = *v4;
      v14 = *(void **)((__int64)var_108 + 0x58);
      v15 = *v3;
      continue;
    }
    v56 = GetLastError();
    *(int *)a1 = (int)v56;
    return a1;
  }
  if (v23 - (__int64)a3 < 1) {
    // never ran
    v57 = (int)v23 - (int)(__int64)a3;
  }
  else {
    // never ran
    v58 = *(__int64 *)((__int64)var_108 + 0x78);
    v59 = 0;
    while (true) {
      *(_BYTE *)(qword_1408a64f0[v58] + v59 + (a2 & 0x3f) * 72 + 62) = a3[v59];
      if ((__int64)((int)v59 + 1) >= v23 - (__int64)a3) {
        v57 = (int)v23 - (int)(__int64)a3;
        break;
      }
      v59++;
    }
  }
  a1->f_4 += v57;
  return a1;
}

// function at 0xf56c, read from the machine it runs on

struct_184 * sub_14000f56c(struct_184 *a1, unsigned __int64 a2, unsigned __int16 *a3, unsigned int a4)
{
  typedef struct {
    unsigned __int8 unknown_0[32];
    __int64 f_20;
    unsigned __int8 unknown_28[8];
    int f_30;
    unsigned __int8 unknown_34[5132];
    __int64 f_1440;
    unsigned __int8 unknown_1448[32];
  } LocalFrame;
  __int64 *v1;
  unsigned __int16 *v2;
  void *v3;
  __int64 v4;
  unsigned __int16 *v5;
  unsigned __int16 *v6;
  unsigned __int16 v7;
  __int64 v8;
  __int64 v9;
  unsigned int v10;
  LocalFrame frame;

  v1 = (__int64 *)&frame.f_20;
  v2 = (_WORD *)((__int64)&frame + 0x40);
  v3 = (void *)((__int64)&frame + 0x143e);
  frame.f_1440 = qword_140897b40 ^ (__int64)&frame;
  v4 = *(__int64 *)(qword_1408a64f0[(int)a2 >> 6] + (a2 & 0x3f) * 72 + 40);
  *(__int64 *)a1 = 0;
  a1->f_8 = 0;
  v5 = a3;
  while ((unsigned __int64)v5 < a4 + (unsigned __int64)a3) {
    // never ran
    v6 = v2;
    while ((unsigned __int64)v5 < a4 + (unsigned __int64)a3) {
      v7 = *v5;
      if (v7 == 10) {
        a1->f_8 += 2;
        *v6 = 13;
        v6++;
      }
      v5++;
      *v6 = v7;
      v6++;
      if (v6 >= v3) {
        goto LABEL_14000f613;
      }
    }
LABEL_14000f613:
    *v1 = 0;
    v8 = WriteFile(v4, v2,(unsigned __int64)((unsigned int)((__int64)v6 - (__int64)v2 >> 1) * 2),(int *)&frame.f_30, 0LL);
    if ((int)v8 == 0) {
      v9 = GetLastError();
      *(int *)a1 = (int)v9;
      return a1;
    }
    v10 = (unsigned int)frame.f_30;
    a1->f_4 += v10;
    if (v10 < (unsigned int)((__int64)v6 - (__int64)v2 >> 1) * 2) {
      return a1;
    }
  }
  return a1;
}

// function at 0xf688, read from the machine it runs on

struct_184 * sub_14000f688(struct_184 *a1, unsigned __int64 a2, unsigned __int16 *a3, unsigned int a4)
{
  __int64 *v1;
  unsigned __int16 *v2;
  void *v3;
  __int64 v4;
  unsigned __int16 *v5;
  unsigned __int16 *v6;
  unsigned __int16 v7;
  __int64 v8;
  int v9;
  unsigned int v10;
  unsigned int v11;
  __int64 v12;
  unsigned int v13;
  unsigned int v14;
  __int64 v15;
  _BYTE var_1498 [5272];

  v1 = (__int64 *)((__int64)var_1498 + 0x28);
  v2 = (_WORD *)((__int64)var_1498 + 0x50);
  v3 = (void *)((__int64)var_1498 + 0x6f8);
  *(__int64 *)((__int64)var_1498 + 0x1460) = qword_140897b40 ^ (__int64)var_1498;
  v4 = *(__int64 *)(qword_1408a64f0[(int)a2 >> 6] + (a2 & 0x3f) * 72 + 40);
  *(__int64 *)a1 = 0;
  a1->f_8 = 0;
  v5 = a3;
LABEL_14000f6f5:
  while ((unsigned __int64)v5 < a4 + (unsigned __int64)a3) {
    // never ran
    v6 = v2;
    while ((unsigned __int64)v5 < a4 + (unsigned __int64)a3) {
      v7 = *v5;
      if (v7 == 10) {
        *v6 = 13;
        v6++;
      }
      v5++;
      *v6 = v7;
      v6++;
      if (v6 >= v3) {
        goto LABEL_14000f732;
      }
    }
LABEL_14000f732:
    *(__int64 *)((__int64)var_1498 + 0x38) = 0;
    *(__int64 *)((__int64)var_1498 + 0x30) = 0;
    *(int *)((__int64)var_1498 + 0x28) = 3413;
    *(__int64 *)((__int64)var_1498 + 0x20) = (__int64)var_1498 + 0x700;
    v8 = sub_14000d5f8(65001, 0, v2,(int)((__int64)v6 - (__int64)v2 >> 1),(__int64)var_1498 + 0x700,*v1, 0LL, 0LL);
    v9 = (int)v8;
    if (v9 != 0) {
      v10 = 0;
      while (true) {
        *(__int64 *)((__int64)var_1498 + 0x20) = 0;
        v11 = (unsigned int)v8;
        v12 = WriteFile(v4,(unsigned __int64)v10 + (__int64)var_1498 + 1792,(unsigned __int64)(v11 - v10),(int *)((__int64)var_1498 + 0x40), 0LL);
        if ((int)v12 == 0) {
          break;
        }
        v13 = *(_DWORD *)((__int64)var_1498 + 0x40);
        v14 = (unsigned int)v8;
        if (v10 + v13 >= v14) {
          a1->f_4 = (int)(__int64)v5 - (int)(__int64)a3;
          goto LABEL_14000f6f5;
        }
        v10 += v13;
      }
    }
    v15 = GetLastError();
    *(int *)a1 = (int)v15;
    return a1;
  }
  return a1;
}

// function at 0xfd18, read from the machine it runs on

__int64 sub_14000fd18(struct_103 *a1)
{
  unsigned int v1;
  __int64 v2;
  __int64 v3;
  __int64 v4;
  __int64 auStack_res8 [4];

  if ((a1->f_14 & 8) != 0) {
    return 1;
  }
  v1 = (unsigned int)a1->f_14;
  if ((v1 & 0x40) != 0 || (v1 & 0x80) != 0) {
    // never ran
    v2 = (__int64)a1->f_8;
    if ((__int64)a1->f_0 == v2) {
      return (unsigned __int64)v2 & 0xffffffffffffff00ULL | (unsigned __int64)0;
    }
  }
  v3 = sub_14000dedc((unsigned __int64)(unsigned int)a1->f_18);
  if (v3 == -1) {
    // never ran
    v2 = v3;
  }
  else {
    // never ran
    v2 = SetFilePointerEx(v3, 0, auStack_res8 + 1, 1);
    if ((int)v2 != 0) {
      v2 = GetFileSizeEx(v3, auStack_res8);
      if ((int)v2 != 0) {
        v4 = auStack_res8[0];
        return (unsigned __int64)v4 & 0xffffffffffffff00ULL | (unsigned __int64)(unsigned __int8)(auStack_res8[1] == v4);
      }
    }
  }
  return (unsigned __int64)v2 & 0xffffffffffffff00ULL | (unsigned __int64)0;
}

// function at 0x1190c, read from the machine it runs on

__int64 sub_14001190c(_WORD *a1, _QWORD a2, _QWORD a3, _QWORD a4, _QWORD a5)
{
  unsigned __int64 v1;
  unsigned int v2;
  int var_18_2 [6];

  v1 = sub_140013c9c(var_18_2, a2, a3, a4, a5);
  if (v1 >= 5) {
    return v1;
  }
  v2 = (unsigned int)var_18_2[0];
  if (a1 == (_WORD *)0x0) {
    return v1;
  }
  *a1 = (unsigned __int16)(v2 > 0xffff ? 65533 : (int)v2);
  return v1;
}

// function at 0x11950, read from the machine it runs on

__int64 sub_140011950(_WORD *a1, void **a2, __int64 a3, _QWORD a4, struct_64 *a5)
{
  unsigned __int8 *v1;
  unsigned __int16 *v2;
  __int64 v3;
  __int64 v4;
  unsigned int v5;
  unsigned __int16 v6;
  unsigned int v7;
  __int64 v8;
  __int64 v9;
  __int64 v10;
  int auStack_res8 [8];

  v1 = (_BYTE *)*a2;
  if (a1 != (_WORD *)0x0) {
    v2 = a1;
    // never ran
    if (a3 != 0) {
      while (true) {
        if (*v1 == 0) {
          v3 = 1;
        }
        else if (v1[1] == 0) {
          v3 = 2;
        }
        else {
          v3 = (unsigned __int64)(v1[2] != 0) + 3;
        }
        v4 = sub_140013c9c(auStack_res8, v1, v3, a4, a5);
        if (v4 == -1) {
          *a2 = (void *)v1;
          a5->f_30 = 1;
          a5->f_2c = 42;
          return -1;
        }
        if (v4 == 0) {
          *v2 = 0;
          v1 = (_BYTE *)0x0;
          break;
        }
        v5 = (unsigned int)auStack_res8[0];
        if (v5 < 65536) {
          v6 = (unsigned __int16)v5;
        }
        else {
          if (a3 == 0 || a3 == 1) {
            break;
          }
          v7 = v5 - 65536;
          auStack_res8[0] = v7;
          *v2 = (unsigned __int16)(v7 >> 10 | 0xd800);
          v2++;
          a3--;
          v6 = (unsigned __int16)(v5 & 0x3ff | 0xdc00);
        }
        *v2 = v6;
        v1 += v4;
        v2++;
        if (a3 == 1) {
          break;
        }
        a3--;
      }
    }
    *a2 = (void *)v1;
    v8 = (__int64)v2 - (__int64)a1 >> 1;
    return v8;
  }
  v8 = 0;
  while (true) {
    // never ran
    if (*v1 == 0) {
      v9 = 1;
    }
    else if (v1[1] == 0) {
      v9 = 2;
    }
    else {
      v9 = (unsigned __int64)(v1[2] != 0) + 3;
    }
    v10 = sub_140013c9c(0, v1, v9, a4, a5);
    if (v10 == -1) {
      a5->f_30 = 1;
      a5->f_2c = 42;
      break;
    }
    if (v10 == 0) {
      return v8;
    }
    if (v10 == 4) {
      v8++;
    }
    v1 += v10;
    v8++;
  }
  return -1;
}

// function at 0x12468, read from the machine it runs on

__int64 sub_140012468(_QWORD a1, _QWORD a2)
{

  return sub_140012470(a1, a2, 0);
}

// function at 0x12470, read from the machine it runs on

__int64 sub_140012470(void *a1, unsigned __int8 *a2, _QWORD a3)
{
  struct_195 *v1;
  unsigned __int8 *v2;
  unsigned __int8 *v3;
  int *v4;
  int *v5;
  struct_194 var_28;

  if (a1 != (void *)0x0) {
    // never ran
    if (a2 != (_BYTE *)0x0) {
      if (a1 >= a2) {
        return 0;
      }
      sub_14000c6c8(&var_28, a3);
      v1 = var_28.f_10;
      v2 = a2 - 1;
      if (v1->f_8 != 0) {
        while (v2 - 1 >= a1) {
          v3 = v2 - 1;
          if ((unsigned __int8)(v1->f_19[(unsigned __int64)*v3] & 4) == 0) {
            goto LABEL_1400124d1;
          }
          v2 = v3;
        }
LABEL_1400124d1:
        v2 = (_BYTE *)((__int64)a2 - (unsigned __int64)((unsigned int)(__int64)a2 - ((unsigned int)(__int64)v2 - 1) & 1) - 1);
      }
      if (var_28.f_18 != 0) {
        v4 = (int *)&var_28.f_0->f_3a8;
        *v4 &= 0xfffffffdU;
      }
      return (__int64)v2;
    }
  }
  v5 = _errno();
  *v5 = 22;
  sub_140008e2c();
  return 0;
}

// function at 0x128e8, read from the machine it runs on

__int64 sub_1400128e8(_QWORD a1, _QWORD a2, unsigned __int64 a3)
{
  int *v1;

  if (unk_1408a60b8 != 0) {
    return sub_140012900(a1, a2, a3, 0);
  }
  if (unk_1408a60b8 != 0) {
    return sub_140013f2c(a1, a2, a3, 0);
  }
  if (a1 != 0 && (a2 != 0 && a3 < 0x80000000ULL)) {
    return sub_140013e90(a1, a2, a3);
  }
  v1 = _errno();
  *v1 = 22;
  sub_140008e2c();
  return 0x7fffffff;
}

// function at 0x12900, read from the machine it runs on

__int64 sub_140012900(_QWORD a1, _QWORD a2, unsigned __int64 a3, _QWORD a4)
{
  typedef struct {
    struct_202 *f_0;
    struct_201 *f_8;
    unsigned __int8 unknown_10[8];
    unsigned __int8 f_18;
    unsigned __int8 unknown_19[15];
  } LocalFrame;
  unsigned int v1;
  struct_201 *v2;
  __int64 v3;
  __int64 v4;
  __int64 v5;
  int *v6;
  int *v7;
  int *v8;
  int *v9;
  LocalFrame frame;

  sub_14000c6c8(&frame, a4);
  if (a3 == 0) {
    v1 = 0;
  }
  else {
    // never ran
    if (a1 != 0) {
      if (a2 != 0) {
        if (a3 < 0x80000000ULL) {
          v2 = frame.f_8;
          v3 = v2->f_130;
          if (v3 == 0) {
            v4 = sub_140013f2c(a1, a2, a3,(void **)&frame.f_8);
            v1 = (int)v4;
            goto LABEL_1400129d5;
          }
          v5 = sub_140014360((void **)&frame.f_8, v3, 4097, a1,(int)a3, a2,(int)a3, v2->f_14);
          if ((int)v5 == 0) {
            v6 = _errno();
            *v6 = 22;
            v1 = 0x7fffffff;
            goto LABEL_1400129d5;
          }
          v1 = (int)v5 - 2;
          goto LABEL_1400129d5;
        }
        v7 = _errno();
        *v7 = 22;
        sub_140008e2c();
        v1 = 0x7fffffff;
        goto LABEL_1400129d5;
      }
    }
    v8 = _errno();
    *v8 = 22;
    sub_140008e2c();
    v1 = 0x7fffffff;
  }
LABEL_1400129d5:
  if (frame.f_18 == 0) {
    return v1;
  }
  v9 = (int *)&frame.f_0->f_3a8;
  *v9 &= 0xfffffffdU;
  return v1;
}

// function at 0x12a00, read from the machine it runs on

__int64 sub_140012a00(_QWORD a1, _QWORD a2)
{
  typedef struct {
    struct_205 *f_0;
    struct_204 *f_8;
    unsigned __int8 unknown_10[8];
    unsigned __int8 f_18;
    unsigned __int8 unknown_19[7];
    __int64 f_20;
    __int64 f_28;
    __int64 f_30;
    __int64 f_38;
    __int64 f_40;
    unsigned __int8 f_48;
    unsigned __int8 unknown_49[7];
    __int64 f_50;
    __int64 f_58;
    __int64 f_60;
    __int64 f_68;
    __int64 f_70;
    unsigned __int8 f_78;
    unsigned __int8 unknown_79[31];
  } LocalFrame;
  int *v1;
  int v2;
  __int64 v3;
  int *v4;
  int *v5;
  __int64 v6;
  int *v7;
  int v8;
  __int64 v9;
  int *v10;
  int *v11;
  __int64 v12;
  __int64 v13;
  __int64 v14;
  unsigned int v15;
  LocalFrame frame;
  _BYTE auStack_res18 [16];

  frame.f_50 = 0;
  frame.f_58 = 0;
  frame.f_60 = 0;
  frame.f_68 = 0;
  frame.f_70 = 0;
  frame.f_78 = 0;
  frame.f_20 = 0;
  frame.f_28 = 0;
  frame.f_30 = 0;
  frame.f_38 = 0;
  frame.f_40 = 0;
  frame.f_48 = 0;
  sub_14000c6c8(&frame, 0);
  if (frame.f_8->f_c == 65001) {
    // never ran
    if (frame.f_18 != 0) {
      v1 = (int *)&frame.f_0->f_3a8;
      *v1 &= 0xfffffffdU;
    }
    v2 = 65001;
  }
  else {
    // never ran
    v3 = sub_140009250();
    if ((int)v3 == 0) {
      if (frame.f_18 != 0) {
        v4 = (int *)&frame.f_0->f_3a8;
        *v4 &= 0xfffffffdU;
      }
      v2 = 1;
    }
    else {
      if (frame.f_18 != 0) {
        v5 = (int *)&frame.f_0->f_3a8;
        *v5 &= 0xfffffffdU;
      }
      v2 = 0;
    }
  }
  v6 = sub_14000bca8(a1,(__int64)&frame + 0x50, auStack_res18, v2);
  if ((int)v6 == 0) {
    // never ran
    sub_14000c6c8(&frame, 0);
    if (frame.f_8->f_c == 65001) {
      if (frame.f_18 != 0) {
        v7 = (int *)&frame.f_0->f_3a8;
        *v7 &= 0xfffffffdU;
      }
      v8 = 65001;
    }
    else {
      v9 = sub_140009250();
      if ((int)v9 == 0) {
        if (frame.f_18 != 0) {
          v10 = (int *)&frame.f_0->f_3a8;
          *v10 &= 0xfffffffdU;
        }
        v8 = 1;
      }
      else {
        if (frame.f_18 != 0) {
          v11 = (int *)&frame.f_0->f_3a8;
          *v11 &= 0xfffffffdU;
        }
        v8 = 0;
      }
    }
    v12 = sub_14000bca8(a2,(__int64)&frame + 0x20, auStack_res18, v8);
    v13 = frame.f_30;
    if ((int)v12 == 0) {
      v14 = SetEnvironmentVariableW(frame.f_60, v13);
      v15 = (int)v14;
      goto LABEL_140012b63;
    }
  }
  else {
    v13 = 0;
  }
  v15 = 0;
LABEL_140012b63:
  if (frame.f_48 != 0) {
    // never ran
    sub_140009000(v13);
  }
  if (frame.f_78 == 0) {
    return v15;
  }
  sub_140009000(frame.f_60);
  return v15;
}

// function at 0x12ba0, read from the machine it runs on

__int64 sub_140012ba0(_WORD *a1, unsigned __int16 *a2, __int64 a3)
{
  unsigned __int16 v1;
  unsigned __int16 v2;
  unsigned int v3;
  unsigned int v4;

  if (a3 == 0) {
    return 0;
  }
  while (true) {
    // never ran
    v1 = *a1;
    v2 = *a2;
    if ((v1 < 65 || v1 > 90 ? (int)v1 : (int)v1 + 32) != (v2 < 65 || v2 > 90 ? (int)v2 : (int)v2 + 32)) {
      break;
    }
    v3 = *a1;
    if ((v3 < 65 || v3 > 90 ? (int)v3 : (int)v3 + 32) == 0) {
      v4 = (v1 < 65 || v1 > 90 ? (unsigned int)v1 : (unsigned int)v1 + 32) - (v2 < 65 || v2 > 90 ? (unsigned int)v2 : (unsigned int)v2 + 32);
      return v4;
    }
    if (a3 == 1) {
      v4 = (v1 < 65 || v1 > 90 ? (unsigned int)v1 : (unsigned int)v1 + 32) - (v2 < 65 || v2 > 90 ? (unsigned int)v2 : (unsigned int)v2 + 32);
      return v4;
    }
    a3--;
    a1++;
    a2++;
  }
  v4 = (v1 < 65 || v1 > 90 ? (unsigned int)v1 : (unsigned int)v1 + 32) - (v2 < 65 || v2 > 90 ? (unsigned int)v2 : (unsigned int)v2 + 32);
  return v4;
}

// function at 0x12bec, read from the machine it runs on

__int64 sub_140012bec(_QWORD a1)
{
  int *v1;

  if (a1 != 0) {
    return HeapSize(qword_1408a6950, 0, a1);
  }
  v1 = _errno();
  *v1 = 22;
  sub_140008e2c();
  return -1;
}

// function at 0x12ecc, read from the machine it runs on

__int64 sub_140012ecc(unsigned __int64 a1, _QWORD a2, int a3, struct_64 *a4)
{
  __int64 v1;

  // when an exception passes through it, what it destroys is not written
  if ((int)a1 == -2) {
    // never ran
    a4->f_38 = 1;
    a4->f_34 = 0;
    a4->f_30 = 1;
    a4->f_2c = 9;
  }
  else {
    // never ran
    if ((int)a1 >= 0) {
      if ((unsigned int)a1 < (*(_DWORD *)&dword_1408a68f0)) {
        if ((unsigned __int8)(*(_BYTE *)(qword_1408a64f0[(int)a1 >> 6] + (a1 & 0x3f) * 72 + 56) & 1) != 0) {
          sub_14000ddd0((unsigned __int64)(unsigned int)a1);
          if ((unsigned __int8)(*(_BYTE *)(qword_1408a64f0[(int)a1 >> 6] + (a1 & 0x3f) * 72 + 56) & 1) == 0) {
            a4->f_30 = 1;
            a4->f_2c = 9;
            a4->f_38 = 1;
            a4->f_34 = 0;
            v1 = -1;
          }
          else {
            v1 = sub_140012fec((unsigned __int64)(unsigned int)a1, a2, a3, a4);
          }
          sub_14000ddf8((unsigned __int64)(unsigned int)a1);
          return v1;
        }
      }
    }
    a4->f_38 = 1;
    a4->f_34 = 0;
    a4->f_30 = 1;
    a4->f_2c = 9;
    sub_140008d60(0, 0, 0, 0, 0LL, a4);
  }
  return -1;
}

// function at 0x12fec, read from the machine it runs on

__int64 sub_140012fec(unsigned __int64 a1, _QWORD a2, unsigned int a3, struct_64 *a4)
{
  __int64 v1;
  __int64 v2;
  __int64 v3;
  __int64 v4;
  unsigned __int8 *v5;
  __int64 var_18_1 [3];

  v1 = sub_14000dedc((unsigned __int64)(unsigned int)a1);
  if (v1 == -1) {
    // never ran
    a4->f_30 = 1;
    a4->f_2c = 9;
  }
  else {
    // never ran
    v2 = SetFilePointerEx(v1, a2, var_18_1,(unsigned __int64)a3);
    if ((int)v2 == 0) {
      v3 = GetLastError();
      sub_140008f24((int)v3, a4);
    }
    else {
      v4 = var_18_1[0];
      if (v4 != -1) {
        v5 = (_BYTE *)(qword_1408a64f0[(int)a1 >> 6] + (a1 & 0x3f) * 72 + 56);
        *v5 &= 253;
        return v4;
      }
    }
  }
  return -1;
}

// function at 0x13098, read from the machine it runs on

__int64 sub_140013098(_QWORD a1, _QWORD a2, int a3)
{
  __int64 v1;
  int *v2;
  int v3;
  struct_209 *v4;
  int v5;
  struct_210 *v6;
  struct_64 var_48;

  var_48.f_0 = (struct_104 *)0x0;
  var_48.f_10 = 0;
  var_48.f_28 = 0;
  var_48.f_30 = 0;
  var_48.f_38 = 0;
  if (unk_1408a60b8 == 0) {
    // never ran
    var_48.f_28 = 1;
    var_48.f_18 = (struct_14 *)qword_140897e68;
    var_48.f_20 = (int *)qword_140897e70;
  }
  v1 = sub_140012ecc(a1, a2, a3,&var_48);
  if (var_48.f_28 == 2) {
    // never ran
    v2 = (int *)&var_48.f_0->f_3a8;
    *v2 &= 0xfffffffdU;
  }
  if (var_48.f_30 != 0) {
    // never ran
    v3 = var_48.f_2c;
    v4 = sub_14000537c(&var_48);
    v4->f_20 = v3;
  }
  if (var_48.f_38 == 0) {
    return v1;
  }
  v5 = var_48.f_34;
  v6 = sub_14000537c(&var_48);
  v6->f_24 = v5;
  return v1;
}

// function at 0x13134, read from the machine it runs on

__int64 sub_140013134(_QWORD a1, _QWORD a2, int a3, _QWORD a4)
{

  return sub_140012fec(a1, a2, a3, a4);
}

// function at 0x1313c, read from the machine it runs on

__int64 sub_14001313c(unsigned __int16 a1)
{
  __int64 v1;
  __int64 v2;
  unsigned __int16 auStack_res8 [16];

  auStack_res8[0] = a1;
  v1 = sub_1400143ec();
  if ((int)v1 != 0) {
    // never ran
    v2 = sub_14001445c(auStack_res8, 1,(__int64)auStack_res8 + 8);
    if ((int)v2 != 0) {
      return auStack_res8[0];
    }
  }
  return 0xffff;
}

// function at 0x13c80, read from the machine it runs on

__int64 sub_140013c80(_QWORD a1, __int64 *a2)
{

  *a2 = 0;
  return a1;
}

// function at 0x13c88, read from the machine it runs on

__int64 sub_140013c88(__int64 *a1, struct_64 *a2)
{

  *a1 = 0;
  a2->f_30 = 1;
  a2->f_2c = 42;
  return -1;
}

// function at 0x13c9c, read from the machine it runs on

__int64 sub_140013c9c(unsigned __int64 a1, unsigned __int8 *a2, __int64 a3, struct_212 *a4, _QWORD a5)
{
  unsigned __int8 *v1;
  unsigned __int8 v2;
  unsigned __int8 v3;
  unsigned int v4;
  unsigned __int8 v5;
  struct_212 *v6;
  unsigned __int64 v7;
  unsigned __int64 v8;
  unsigned __int64 v9;
  struct_212 *v10;
  unsigned __int8 v11;
  unsigned __int8 v12;
  _BYTE var_78 [120];

  *(__int64 *)((__int64)var_78 + 0x30) = qword_140897b40 ^ (__int64)var_78;
  v1 = (_BYTE *)(a2 != (_BYTE *)0x0 ? (__int64)a2 : (__int64)&byte_140017cc2);
  if ((a2 != (_BYTE *)0x0 ? a3 : 1) != 0) {
    // never ran
    if (*(_WORD *)((a4 != (struct_212 *)0x0 ? (__int64)a4 : (__int64)&byte_1408a6978) + 6) == 0) {
      v2 = *(_BYTE *)(a2 != (_BYTE *)0x0 ? (__int64)a2 : (__int64)&byte_140017cc2);
      if ((char)v2 >= 0) {
        if ((-(unsigned __int64)(a2 != (_BYTE *)0x0) & a1) != 0) {
          *(int *)(-(unsigned __int64)(a2 != (_BYTE *)0x0) & a1) = v2;
        }
        return v2 != 0;
      }
      if ((unsigned __int8)(v2 & 0x20) != 0 || (unsigned __int8)(v2 & 0x40) == 0) {
        if ((unsigned __int8)(v2 & 0xf0) == 224) {
          v3 = 3;
        }
        else {
          if ((unsigned __int8)(v2 & 0xf8) != 240) {
            return sub_140013c88(a4 != (struct_212 *)0x0 ? (__int64)a4 : (__int64)&byte_1408a6978, a5);
          }
          v3 = 4;
        }
      }
      else {
        v3 = 2;
      }
      v1++;
      v4 = (1 << (unsigned __int8)(7 - v3 & 0x1f)) - 1 & (unsigned int)v2;
      v5 = v3;
    }
    else {
      v6 = (struct_212 *)(a4 != (struct_212 *)0x0 ? (__int64)a4 : (__int64)&byte_1408a6978);
      v5 = (unsigned __int8)v6->f_4;
      v4 = (unsigned int)v6->f_0;
      v3 = (unsigned __int8)v6->f_6;
      if (v5 < 2 || v5 > 4) {
        return sub_140013c88(a4 != (struct_212 *)0x0 ? (__int64)a4 : (__int64)&byte_1408a6978, a5);
      }
      if (v3 == 0) {
        return sub_140013c88(a4 != (struct_212 *)0x0 ? (__int64)a4 : (__int64)&byte_1408a6978, a5);
      }
      if (v3 >= v5) {
        return sub_140013c88(a4 != (struct_212 *)0x0 ? (__int64)a4 : (__int64)&byte_1408a6978, a5);
      }
    }
    while (true) {
      v7 = a2 != (_BYTE *)0x0 ? (unsigned __int64)a3 : 1;
      if ((unsigned __int64)v1 - (unsigned __int64)a2 >= min(v7,(unsigned __int64)v3)) {
        v8 = a2 != (_BYTE *)0x0 ? (unsigned __int64)a3 : 1;
        if (min(v8,(unsigned __int64)v3) < (unsigned __int64)v3) {
          v9 = a2 != (_BYTE *)0x0 ? (unsigned __int64)a3 : 1;
          v10 = (struct_212 *)(a4 != (struct_212 *)0x0 ? (__int64)a4 : (__int64)&byte_1408a6978);
          v10->f_4 = v5;
          v11 = (unsigned __int8)(v3 - (v9 <= v3 ? (int)v9 : (int)v3));
          v10->f_6 = v11;
          v10->f_0 = v4;
          return -2;
        }
        if (v4 >= 0xd800 && v4 <= 0xdfff) {
          break;
        }
        if (v4 >= 0x110000) {
          break;
        }
        *(int *)((__int64)var_78 + 0x20) = 128;
        *(int *)((__int64)var_78 + 0x24) = 2048;
        *(int *)((__int64)var_78 + 0x28) = 65536;
        if (v4 < *(_DWORD *)((unsigned __int64)v5 * 4 + (__int64)var_78 + 24)) {
          break;
        }
        if ((-(unsigned __int64)(a2 != (_BYTE *)0x0) & a1) != 0) {
          *(_DWORD *)(-(unsigned __int64)(a2 != (_BYTE *)0x0) & a1) = v4;
        }
        return sub_140013c80(-(unsigned __int64)(v4 != 0) & (unsigned __int64)v3, a4 != (struct_212 *)0x0 ? (__int64)a4 : (__int64)&byte_1408a6978);
      }
      v12 = *v1;
      if ((unsigned __int8)(v12 & 0x40) != 0 || (char)v12 > -1) {
        break;
      }
      v1++;
      v4 = (unsigned int)(unsigned __int8)(v12 & 0x3f) | v4 << 6;
    }
    return sub_140013c88(a4 != (struct_212 *)0x0 ? (__int64)a4 : (__int64)&byte_1408a6978, a5);
  }
  return -2;
}

// function at 0x13e90, read from the machine it runs on

__int64 sub_140013e90(_BYTE *a1, unsigned __int8 *a2, __int64 a3)
{
  unsigned __int8 v1;
  unsigned __int8 v2;
  unsigned int v3;
  unsigned int v4;

  if (a3 == 0) {
    return 0;
  }
  while (true) {
    // never ran
    v1 = *a1;
    v2 = *a2;
    if ((v1 < 'A' || v1 > 'Z' ? (int)v1 : (int)v1 + 32) != (v2 < 'A' || v2 > 'Z' ? (int)v2 : (int)v2 + 32)) {
      break;
    }
    v3 = *a1;
    if ((v3 < 65 || v3 > 90 ? (int)v3 : (int)v3 + 32) == 0) {
      v4 = (v1 < 'A' || v1 > 'Z' ? (unsigned int)v1 : (unsigned int)v1 + 32) - (v2 < 'A' || v2 > 'Z' ? (unsigned int)v2 : (unsigned int)v2 + 32);
      return v4;
    }
    if (a3 == 1) {
      v4 = (v1 < 'A' || v1 > 'Z' ? (unsigned int)v1 : (unsigned int)v1 + 32) - (v2 < 'A' || v2 > 'Z' ? (unsigned int)v2 : (unsigned int)v2 + 32);
      return v4;
    }
    a3--;
    a1++;
    a2++;
  }
  v4 = (v1 < 'A' || v1 > 'Z' ? (unsigned int)v1 : (unsigned int)v1 + 32) - (v2 < 'A' || v2 > 'Z' ? (unsigned int)v2 : (unsigned int)v2 + 32);
  return v4;
}

// function at 0x13f2c, read from the machine it runs on

__int64 sub_140013f2c(_BYTE *a1, unsigned __int8 *a2, unsigned __int64 a3, _QWORD a4)
{
  unsigned __int8 *v1;
  unsigned __int8 v2;
  unsigned __int8 v3;
  unsigned int v4;
  int *v5;
  int *v6;
  struct_213 var_28;

  if (a1 != (_BYTE *)0x0) {
    // never ran
    if (a2 != (_BYTE *)0x0) {
      if (a3 < 0x80000000ULL) {
        if (a3 == 0) {
          return 0;
        }
        sub_14000c6c8(&var_28, a4);
        v1 = var_28.f_8->f_110;
        while (true) {
          v2 = v1[(unsigned __int64)*a1];
          v3 = v1[(unsigned __int64)*a2];
          v4 = (unsigned int)v2 - (unsigned int)v3;
          if (v2 != v3) {
            break;
          }
          if (v1[(unsigned __int64)*a1] == 0) {
            goto LABEL_140013fb6;
          }
          if (a3 == 1) {
            goto LABEL_140013fb6;
          }
          a3--;
          a1++;
          a2++;
        }
LABEL_140013fb6:
        if (var_28.f_18 == 0) {
          return v4;
        }
        v5 = (int *)&var_28.f_0->f_3a8;
        *v5 &= 0xfffffffdU;
        return v4;
      }
    }
  }
  v6 = _errno();
  *v6 = 22;
  sub_140008e2c();
  return 0x7fffffff;
}

// function at 0x13fdc, read from the machine it runs on

static unsigned __int64 part1_FUN_140013fdc(__int64 a1)
{
  unsigned __int64 v1;
  unsigned __int64 v2;
  unsigned __int64 v3;
  unsigned __int64 v4;
  unsigned __int64 v5;
  unsigned __int64 v6;
  unsigned __int64 v7;
  unsigned __int64 v8;

  v1 = (unsigned __int64)(int)a1 * 2;
  v2 = v1 + 16;
  v3 = -(unsigned __int64)(v1 < v2);
  v4 = v3 & v2;
  if (v4 + 15 < v4) {
    v5 = 0xffffffffffffff0ULL;
  }
  else {
    v6 = (unsigned __int64)(int)a1 * 2;
    v7 = v6 + 16;
    v8 = -(unsigned __int64)(v6 < v7);
    v5 = (v8 & v7) + 15;
  }
  return v5;
}


__int64 sub_140013fdc(void **a1, _QWORD a2, int a3, unsigned __int8 *a4, int a5, unsigned __int8 *a6, int a7, unsigned int a8)
{
  typedef struct {
    int f_0;
    unsigned __int8 unknown_4[4];
    __int64 f_8;
    __int64 f_10;
    int f_18;
    unsigned __int8 unknown_1c[20];
    __int64 f_30;
    unsigned __int8 unknown_38[80];
  } LocalFrame;
  unsigned __int8 *v1;
  __int64 v2;
  __int64 v3;
  __int64 v4;
  unsigned __int8 v5;
  unsigned __int8 v6;
  __int64 v7;
  unsigned __int64 v8;
  unsigned __int64 v9;
  unsigned __int64 v10;
  unsigned __int64 v11;
  unsigned __int64 v12;
  unsigned __int64 v13;
  unsigned __int64 v14;
  int *v15;
  unsigned __int64 v16;
  unsigned __int64 v17;
  unsigned __int64 v18;
  __int64 v19;
  __int64 v20;
  unsigned __int64 v21;
  unsigned __int64 v22;
  unsigned __int64 v23;
  unsigned __int64 v24;
  unsigned __int64 v25;
  unsigned __int64 v26;
  unsigned __int64 v27;
  int *v28;
  unsigned __int64 v29;
  unsigned __int64 v30;
  unsigned __int64 v31;
  __int64 v32;
  int v33;
  unsigned __int8 v34;
  __int64 v35;
  LocalFrame frame;

  v1 = (_BYTE *)((__int64)&frame + 0x1e);
  frame.f_30 = qword_140897b40 ^ (__int64)&frame;
  frame.f_0 = a3;
  frame.f_10 = a2;
  frame.f_8 = (__int64)a6;
  if (a5 < 1) {
    if (a5 < -1) {
      return 0;
    }
  }
  else {
    // never ran
    v2 = sub_140013e78(a4,(__int64)a5);
    a5 = (int)v2;
  }
  if (a7 < 1) {
    if (a7 < -1) {
      return 0;
    }
  }
  else {
    // never ran
    v3 = sub_140013e78(a6,(__int64)a7);
    a7 = (int)v3;
  }
  if (a8 == 0) {
    // never ran
    a8 = *(int *)((__int64)*a1 + 0xc);
  }
  if (a5 == 0 || a7 == 0) {
    if (a5 != a7) {
      // never ran
      if (a7 < 2) {
        if (a5 < 2) {
          v4 = GetCPInfo((unsigned __int64)a8,(int *)&frame.f_18);
          if ((int)v4 == 0) {
            return 0;
          }
          if (a5 < 1) {
            if (a7 < 1) {
              goto LABEL_14001412c;
            }
            if ((unsigned int)frame.f_18 < 2) {
              return 1;
            }
            while (*v1 != 0) {
              if (v1[1] == 0) {
                return 1;
              }
              v5 = *a6;
              if (v5 >= *v1 && v1[1] >= v5) {
                return 2;
              }
              v1 += 2;
            }
            return 1;
          }
          if ((unsigned int)frame.f_18 >= 2) {
            while (*v1 != 0) {
              if (v1[1] == 0) {
                break;
              }
              v6 = *a4;
              if (v6 >= *v1 && v1[1] >= v6) {
                return 2;
              }
              v1 += 2;
            }
          }
        }
        return 3;
      }
      return 1;
    }
    return 2;
  }
LABEL_14001412c:
  v7 = sub_14000d568((unsigned __int64)a8, 9, a4,(unsigned __int64)(unsigned int)a5, 0LL, 0LL);
  if ((int)v7 != 0) {
    // never ran
    v8 = (unsigned __int64)(int)v7 * 2;
    v9 = v8 + 16;
    v10 = -(unsigned __int64)(v8 < v9);
    if ((v10 & v9) != 0) {
      v11 = (unsigned __int64)(int)v7 * 2;
      v12 = v11 + 16;
      v13 = -(unsigned __int64)(v11 < v12);
      if ((v13 & v12) < 1025) {
        v14 = part1_FUN_140013fdc(v7);
        v15 = (int *)(unsigned __int64)_alloca(v14 & 0xfffffffffffffff0ULL);
        *v15 = 52428;
      }
      else {
        v16 = (unsigned __int64)(int)v7 * 2;
        v17 = v16 + 16;
        v18 = -(unsigned __int64)(v16 < v17);
        v15 = sub_14000a6f8(v18 & v17);
        if (v15 == (int *)0x0) {
          goto LABEL_1400141c8;
        }
        *v15 = 56797;
      }
      v15 += 4;
LABEL_1400141c8:
      if (v15 != (int *)0x0) {
        v19 = sub_14000d568((unsigned __int64)a8, 1, a4,(unsigned __int64)(unsigned int)a5, v15,(unsigned __int64)(unsigned int)v7);
        if ((int)v19 != 0) {
          v20 = sub_14000d568((unsigned __int64)a8, 9, a6,(unsigned __int64)(unsigned int)a7, 0LL, 0LL);
          if ((int)v20 != 0) {
            v21 = (unsigned __int64)(int)v20 * 2;
            v22 = v21 + 16;
            v23 = -(unsigned __int64)(v21 < v22);
            if ((v23 & v22) != 0) {
              v24 = (unsigned __int64)(int)v20 * 2;
              v25 = v24 + 16;
              v26 = -(unsigned __int64)(v24 < v25);
              if ((v26 & v25) < 1025) {
                v27 = part1_FUN_140013fdc(v20);
                v28 = (int *)(unsigned __int64)_alloca(v27 & 0xfffffffffffffff0ULL);
                *v28 = 52428;
              }
              else {
                v29 = (unsigned __int64)(int)v20 * 2;
                v30 = v29 + 16;
                v31 = -(unsigned __int64)(v29 < v30);
                v28 = sub_14000a6f8(v31 & v30);
                if (v28 == (int *)0x0) {
                  goto LABEL_14001428d;
                }
                *v28 = 56797;
              }
              v28 += 4;
LABEL_14001428d:
              if (v28 != (int *)0x0) {
                v32 = sub_14000d568((unsigned __int64)a8, 1, frame.f_8,(unsigned __int64)(unsigned int)a7, v28,(unsigned __int64)(unsigned int)v20);
                v33 = (int)v32;
                if (v33 == 0) {
                  if (v28[-4] == 56797) {
                    sub_140009000(v28 - 4);
                  }
                  v34 = v15[-4] == 56797;
                  goto LABEL_140014332;
                }
                v35 = sub_140009294(frame.f_10, frame.f_0, v15,(int)v7, v28,(int)v20, 0LL, 0LL, 0LL);
                if (v28[-4] == 56797) {
                  sub_140009000(v28 - 4);
                }
                if (v15[-4] == 56797) {
                  sub_140009000(v15 - 4);
                }
                return (unsigned int)v35;
              }
            }
          }
        }
        v34 = v15[-4] == 56797;
LABEL_140014332:
        if (v34 != 0) {
          sub_140009000(v15 - 4);
        }
      }
    }
  }
  return 0;
}

// function at 0x14360, read from the machine it runs on

__int64 sub_140014360(_QWORD a1, _QWORD a2, int a3, _QWORD a4, int a5, _QWORD a6, int a7, int a8)
{
  typedef struct {
    struct_219 *f_0;
    unsigned __int8 unknown_8[16];
    unsigned __int8 f_18;
    unsigned __int8 unknown_19[15];
  } LocalFrame;
  __int64 v1;
  int *v2;
  LocalFrame frame;

  sub_14000c6c8(&frame, a1);
  v1 = sub_140013fdc((__int64)&frame + 8, a2, a3, a4, a5, a6, a7, a8);
  if (frame.f_18 == 0) {
    return v1;
  }
  v2 = (int *)&frame.f_0->f_3a8;
  *v2 &= 0xfffffffdU;
  return v1;
}

// function at 0x143ec, read from the machine it runs on

__int64 sub_1400143ec(void)
{
  __int64 v1;

  v1 = (*(__int64 *)&qword_140898570);
  if (v1 == -2) {
    // never ran
    v1 = CreateFileW(&byte_14001dd20, 0x40000000, 3, 0, 3LL, 0LL, 0LL);
    (*(__int64 *)&qword_140898570) = v1;
  }
  return v1 != -1;
}

// function at 0x1445c, read from the machine it runs on

__int64 sub_14001445c(_QWORD a1, unsigned int a2, _QWORD a3)
{
  __int64 v1;
  __int64 v2;
  unsigned __int64 v3;
  __int64 v4;

  v1 = WriteConsoleW((*(__int64 *)&qword_140898570), a1,(unsigned __int64)a2, a3, 0LL);
  if ((int)v1 != 0) {
    return (unsigned int)v1;
  }
  v2 = GetLastError();
  if ((int)v2 != 6) {
    return 0;
  }
  v3 = (unsigned __int64)(*(__int64 *)&qword_140898570);
  if (v3 < 0xfffffffffffffffeULL) {
    // never ran
    CloseHandle(v3);
  }
  v4 = CreateFileW(&byte_14001dd20, 0x40000000, 3, 0, 3LL, 0LL, 0LL);
  (*(__int64 *)&qword_140898570) = v4;
  return (unsigned int)WriteConsoleW(v4, a1,(unsigned __int64)a2, a3, 0LL);
}

// function at 0x151e0, read from the machine it runs on

__int64 sub_1400151e0(_QWORD a1)
{
  __int64 v1;

  SetUnhandledExceptionFilter(0);
  UnhandledExceptionFilter(a1);
  v1 = GetCurrentProcess();
  return TerminateProcess(v1, 0xc0000409LL);
}

// function at 0x15214, read from the machine it runs on

__int64 sub_140015214(_QWORD a1)
{
  __int64 v1;
  __int64 auStack_res8 [4];

  auStack_res8[0] = a1;
  v1 = IsProcessorFeaturePresent(23);
  if ((int)v1 != 0) {
    // never ran
    __fastfail(2);
  }
  sub_14001540c(&byte_1408a6a30);
  qword_1408a6b28 = 0;
  qword_1408a6ac8 = (__int64)auStack_res8;
  qword_1408a69a0 = 0;
  qword_1408a6ab0 = auStack_res8[0];
  dword_1408a6990 = -0x3ffffbf7;
  dword_1408a6994 = 1;
  dword_1408a69a8 = 1;
  qword_1408a69b0 = 2;
  return sub_1400151e0(&off_14001f580);
}

// function at 0x1540c, read from the machine it runs on

__int64 sub_14001540c(struct_220 *a1)
{
  __int64 v1;
  __int64 v2;
  __int64 v3;
  int v4;
  __int64 v5;
  __int64 v6;
  __int64 auStack_res8 [4];

  v1 = (__int64)auStack_res8 + 0x10;
  v2 = (__int64)auStack_res8 + 8;
  RtlCaptureContext(a1);
  v3 = a1->f_f8;
  v4 = 0;
  while (true) {
    // never ran
    v5 = RtlLookupFunctionEntry(v3, auStack_res8, 0);
    if (v5 == 0) {
      break;
    }
    v6 = RtlVirtualUnwind(0, auStack_res8[0], v3, v5, a1, v1, v2, 0LL);
    if (v4 + 1 >= 2) {
      return v6;
    }
    v4++;
  }
  return v5;
}

// machine code of serpentine.exe: 310 written of 318
//   not written: sub_1898: it depends on what nobody knows
//   not written: sub_15490: it depends on a register nobody gives it
//   not written: sub_15770: it depends on a register nobody gives it
//   not written: sub_15790: it depends on a register nobody gives it
//   not written: code at +0x8658 to +0x8669: it ran, and no function that is listed here reaches it
//   not written: code at +0xdf54 to +0xdf6d: it ran, and no function that is listed here reaches it
//   not written: code at +0x15cf7 to +0x15d57: it ran, and no function that is listed here reaches it
//   not written: code at +0x16007 to +0x16053: it ran, and no function that is listed here reaches it
// code in memory of no module (allocated, unpacked or generated while it ran): 0 written of 3
//   not written: region 0xd2e0000, 4474 blocks ran: not part of this answer (ProtoPseudo <recording> --module memory:0xd2e0000)
//   not written: region 0xd000000, 1878 blocks ran: not part of this answer (ProtoPseudo <recording> --module memory:0xd000000)
//   not written: region 0x7ff823f20000, 2 blocks ran: not part of this answer (ProtoPseudo <recording> --module memory:0x7ff823f20000)
// other modules where code ran: 0 written of 5
//   not written: 5 modules of Windows: they are not the program: not read
