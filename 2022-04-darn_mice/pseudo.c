#define __acrt_iob_func __acrt_iob_func_of_headers
#define __local_stdio_printf_options __local_stdio_printf_options_of_headers
#define __stdio_common_vfprintf __stdio_common_vfprintf_of_headers
#include <intrin.h>
#include <stdarg.h>
#include <stdbool.h>
#include <stdint.h>

#undef __acrt_iob_func
#undef __local_stdio_printf_options
#undef __stdio_common_vfprintf
#undef _msize
#define _msize _msize_of_program
typedef uint8_t _BYTE;
typedef uint16_t _WORD;
typedef uint32_t _DWORD;
typedef uint64_t _QWORD;
typedef uint64_t code(); // a function reached through an address: what it takes is not known

unsigned long long strlen(const char *);
#define strlen_of strlen
#ifndef strlen
#define strlen(text) strlen_of((const char *)(text))
#endif

// of other modules: what they take is not known, they are declared as what the calls read of them
__declspec(dllimport) int __stdcall BCryptDeriveKeyPBKDF2(int, int, int, int, int, int, int, int, int, int);
__declspec(dllimport) int __stdcall BCryptOpenAlgorithmProvider(int, int, int, int);
__declspec(dllimport) int __stdcall GetLastError(void);
__declspec(dllimport) int __stdcall InitializeSListHead(int);
uint64_t IsProcessorFeaturePresent();
__declspec(dllimport) int __stdcall SetUnhandledExceptionFilter(int);
__declspec(dllimport) int __stdcall VirtualAlloc(int, int, int, int);

// of the libraries linked into the program: known by their code, not written here
uint64_t __acrt_iob_func(), __acrt_unlock(), __local_stdio_printf_options(), __stdio_common_vfprintf(), common_get_or_create_environment_nolock();

// called, and not written here: they stop the program
uint64_t sub_401eb1() { for (;;) __debugbreak(); }

int __cdecl sub_401000();
int __cdecl sub_4011d0();
int __cdecl sub_401210();
int __cdecl sub_401240();
int __cdecl sub_401cca();
int __cdecl sub_401ccd();
int __cdecl sub_401cd1();
int __cdecl sub_401cd7();
unsigned __int8 __cdecl sub_401ce3();
int __cdecl sub_401d2b();
int __cdecl sub_401e5d();
int __cdecl sub_401ea5();
int __cdecl sub_404e30();
int __cdecl sub_404e76();
int __cdecl sub_405475();
int __cdecl sub_405726();
int __cdecl sub_405801();
int __cdecl sub_405937();
int __cdecl sub_406403();
int __cdecl sub_406fa1();
int __cdecl sub_40ac97();
int __cdecl sub_40ae12();
int __cdecl sub_401280();
int __cdecl sub_4013d0();
int __cdecl sub_401410();
int __cdecl sub_401440();
int __cdecl sub_4014f0();
int __cdecl sub_4015c0();
__int64 __cdecl sub_402b1b();
int __cdecl sub_4107e8();

// variables of the program, as they are when it starts: their name says where they are
#pragma pack(push, 1)
struct data_419000 { // next to each other, as in the program
  unsigned __int8 byte_419000[48]; // its end is not proven
  int dword_419030;
  unsigned __int8 byte_419034[40];
  unsigned __int8 byte_41905c[16];
  unsigned __int8 byte_41906c[44];
  unsigned __int8 byte_419098[12];
  unsigned __int8 byte_4190a4[32];
  unsigned __int8 byte_4190c4[8];
  unsigned __int8 byte_4190cc[4]; // its end is not proven
  unsigned __int8 byte_4190d0[32]; // its end is not proven
  unsigned __int8 byte_4190f0[36];
  unsigned __int8 byte_419114[16];
  unsigned __int8 byte_419124[44]; // its end is not proven
  unsigned __int8 byte_419150[48]; // its end is not proven
  int dword_419180;
};
#define byte_419000 data_419000.byte_419000
#define dword_419030 data_419000.dword_419030
#define byte_419034 data_419000.byte_419034
#define byte_41905c data_419000.byte_41905c
#define byte_41906c data_419000.byte_41906c
#define byte_419098 data_419000.byte_419098
#define byte_4190a4 data_419000.byte_4190a4
#define byte_4190c4 data_419000.byte_4190c4
#define byte_4190cc data_419000.byte_4190cc
#define byte_4190d0 data_419000.byte_4190d0
#define byte_4190f0 data_419000.byte_4190f0
#define byte_419114 data_419000.byte_419114
#define byte_419124 data_419000.byte_419124
#define byte_419150 data_419000.byte_419150
#define dword_419180 data_419000.dword_419180
__declspec(align(16)) struct data_419000 data_419000 = {
  {127, 55, 113, 64, 35, 152, 147, 212, 0, 81, 191, 78, 4, 99, 11, 177, 227, 188, 104, 20, 246, 118, 182, 54, 117, 142, 134, 77, 106, 180, 7, 
  147, 44, 178, 225, 208, 22, 223, 188, 253, 199, 245, 115, 45, 89},
  45,
  "On your plate, you see four olives.\n",
  "No, nevermind.\n",
  "You leave the room, and a mouse EATS one!\n",
  "Nibble...\n",
  "When you return, you only: %s\n",
  "salty",
  {37, 115, 10},
  "out != NULL check failed, %u\n",
  "outlen < inlen check failed, %u\n",
  {83, 0, 72, 0, 65, 0, 53, 0, 49, 0, 50},
  "BCryptOpenAlgorithmProvider failed, %08x\n",
  {66, 67, 114, 121, 112, 116, 68, 101, 114, 105, 118, 101, 75, 101, 121, 80, 66, 75, 68, 70, 50, 32, 102, 97, 105, 108, 101, 100, 44, 32, 37, 
  48, 56, 120, 10, 0, 177, 25, 191, 68, 78, 230, 64, 187, 255, 255, 255, 255},
  1,
};
struct data_419d70 { // next to each other, as in the program
  unsigned __int8 byte_419d70[208]; // its end is not proven
  int dword_419e40;
  int dword_419e44;
};
#define byte_419d70 data_419d70.byte_419d70
#define dword_419e40 data_419d70.dword_419e40
#define dword_419e44 data_419d70.dword_419e44
__declspec(align(16)) struct data_419d70 data_419d70;
int dword_419f5c;
int dword_419f64;
struct data_419f74 { // next to each other, as in the program
  unsigned __int8 byte_419f74[24];
  unsigned __int8 byte_419f8c[28];
  int dword_419fa8;
  unsigned __int8 unnamed_419fac[1136];
  int dword_41a41c;
  int dword_41a420;
  int dword_41a424;
  int dword_41a428;
  int dword_41a42c;
};
#define byte_419f74 data_419f74.byte_419f74
#define byte_419f8c data_419f74.byte_419f8c
#define dword_419fa8 data_419f74.dword_419fa8
#define dword_41a41c data_419f74.dword_41a41c
#define dword_41a420 data_419f74.dword_41a420
#define dword_41a424 data_419f74.dword_41a424
#define dword_41a428 data_419f74.dword_41a428
#define dword_41a42c data_419f74.dword_41a42c
struct data_419f74 data_419f74;
#pragma pack(pop)


int __cdecl sub_401000(int a1)
{
  unsigned int v1;
  unsigned int v2;
  int v3;
  int v4;
  int v5;
  int v6;
  _BYTE var_50 [72];

  *(int *)((int)var_50 + 0x20) = 0;
  *(int *)((int)var_50 + 0x1c) = 0;
  *(int *)((int)var_50 + 0x18) = 0;
  *(_BYTE *)((int)var_50 + 0x24) = 'P';
  *(_BYTE *)((int)var_50 + 0x25) = '^';
  *(_BYTE *)((int)var_50 + 0x26) = '^';
  *(_BYTE *)((int)var_50 + 0x27) = 163;
  *(_BYTE *)((int)var_50 + 0x28) = 'O';
  *(_BYTE *)((int)var_50 + 0x29) = '[';
  *(_BYTE *)((int)var_50 + 0x2a) = 'Q';
  *(_BYTE *)((int)var_50 + 0x2b) = '^';
  *(_BYTE *)((int)var_50 + 0x2c) = '^';
  *(_BYTE *)((int)var_50 + 0x2d) = 151;
  *(_BYTE *)((int)var_50 + 0x2e) = 163;
  *(_BYTE *)((int)var_50 + 0x2f) = 128;
  *(_BYTE *)((int)var_50 + 0x30) = 144;
  *(_BYTE *)((int)var_50 + 0x31) = 163;
  *(_BYTE *)((int)var_50 + 0x32) = 128;
  *(_BYTE *)((int)var_50 + 0x33) = 144;
  *(_BYTE *)((int)var_50 + 0x34) = 163;
  *(_BYTE *)((int)var_50 + 0x35) = 128;
  *(_BYTE *)((int)var_50 + 0x36) = 144;
  *(_BYTE *)((int)var_50 + 0x37) = 163;
  *(_BYTE *)((int)var_50 + 0x38) = 128;
  *(_BYTE *)((int)var_50 + 0x39) = 144;
  *(_BYTE *)((int)var_50 + 0x3a) = 163;
  *(_BYTE *)((int)var_50 + 0x3b) = 128;
  *(_BYTE *)((int)var_50 + 0x3c) = 144;
  *(_BYTE *)((int)var_50 + 0x3d) = 163;
  *(_BYTE *)((int)var_50 + 0x3e) = 128;
  *(_BYTE *)((int)var_50 + 0x3f) = 144;
  *(_BYTE *)((int)var_50 + 0x40) = 163;
  *(_BYTE *)((int)var_50 + 0x41) = 128;
  *(_BYTE *)((int)var_50 + 0x42) = 144;
  *(_BYTE *)((int)var_50 + 0x43) = 162;
  *(_BYTE *)((int)var_50 + 0x44) = 163;
  *(_BYTE *)((int)var_50 + 0x45) = 'k';
  *(_BYTE *)((int)var_50 + 0x46) = 127;
  *(_BYTE *)((int)var_50 + 0x47) = 0;
  *(int *)((int)var_50 + 0x14) = (int)&byte_419034;
  sub_401240(&byte_419034);
  *(int *)((int)var_50 + 0x14) = a1;
  v1 = strlen(a1);
  *(_DWORD *)((int)var_50 + 0x1c) = v1;
  if (v1 == 0 || v1 > 35) {
    // never ran
    *(int *)((int)var_50 + 0x14) = (int)&byte_41905c;
    return sub_401240(&byte_41905c);
  }
  *(int *)((int)var_50 + 0x14) = (int)&byte_41906c;
  sub_401240(&byte_41906c);
  *(int *)((int)var_50 + 0x20) = 0;
  while (true) {
    v2 = *(_DWORD *)((int)var_50 + 0x20);
    if (v2 > 35 || (*(_BYTE *)((int)var_50 + v2 + 36) == 0 || *(_BYTE *)(a1 + v2) == 0)) {
      break;
    }
    *(int *)((int)var_50 + 0x14) = 64;
    *(int *)((int)var_50 + 0x10) = 0x3000;
    *(int *)((int)var_50 + 0xc) = 4096;
    *(int *)((int)var_50 + 8) = 0;
    v3 = VirtualAlloc(0, 4096, 0x3000, 64);
    *(int *)((int)var_50 + 0x18) = v3;
    v4 = *(int *)((int)var_50 + 0x20);
    *(_BYTE *)v3 = (unsigned __int8)(*(_BYTE *)((int)var_50 + v4 + 36) + *(_BYTE *)(a1 + v4));
    v5 = *(int *)((int)var_50 + 0x18);
    (*(code *)v5)(v5,*(int *)((int)var_50 + 0x1c),*(int *)((int)var_50 + 0x20));
    *(int *)((int)var_50 + 0x14) = (int)&byte_419098;
    sub_401240(&byte_419098);
    (*(int *)((int)var_50 + 0x20))++;
  }
  *(int *)((int)var_50 + 0x14) = a1;
  *(int *)((int)var_50 + 0x10) = (int)&byte_4190a4;
  sub_401240(&byte_4190a4);
  v6 = dword_419030;
  *(int *)((int)var_50 + 0x14) = v6;
  *(int *)((int)var_50 + 0x10) = (int)&byte_419000;
  *(int *)((int)var_50 + 0xc) = (int)&byte_4190c4;
  *(int *)((int)var_50 + 8) = a1;
  *(int *)((int)var_50 + 4) = v6;
  *(int *)var_50 = (int)&byte_419000;
  sub_401280(&byte_419000, v6, a1,&byte_4190c4,&byte_419000, v6);
  *(int *)((int)var_50 + 0x14) = (int)&byte_419000;
  *(int *)((int)var_50 + 0x10) = (int)&byte_4190cc;
  return sub_401240(&byte_4190cc);
}


int __cdecl sub_4011d0(int a1, int a2)
{

  if (a1 != 2) {
    // never ran
    return 0;
  }
  sub_401000(*(int *)(a2 + 4));
  return 0;
}


int __cdecl sub_401210(int a1, int a2, int a3)
{
  int v1;

  v1 = __local_stdio_printf_options();
  return __stdio_common_vfprintf(*(int *)v1,*(int *)(v1 + 4), a1, a2, a3);
}


int __cdecl sub_401240(int a1)
{
  int v1;

  v1 = __acrt_iob_func(1);
  return sub_401210(v1, a1, 0);
}

// 0x186d not written: a function that opens the stack and does not come back after its call


int __cdecl sub_401cca(void)
{

  return 0;
}


int __cdecl sub_401ccd(void)
{

  return 1;
}


int __cdecl sub_401cd1(void)
{

  return 16384;
}


int __cdecl sub_401cd7(void)
{

  return InitializeSListHead(&byte_419d70);
}


unsigned __int8 __cdecl sub_401ce3(void)
{

  return 1;
}


int __cdecl sub_401d2b(void)
{

  return dword_419180 == 0;
}


int __cdecl sub_401e5d(void)
{

  return sub_401cca();
}


int __cdecl sub_401ea5(void)
{

  return SetUnhandledExceptionFilter(sub_401eb1);
}


int __cdecl sub_404e30(int a1)
{

  dword_419e40 = a1;
  return a1;
}


int __cdecl sub_404e76(int a1)
{

  dword_419e44 = a1;
  return a1;
}


int __cdecl sub_405475(void)
{
  int v1;
  int v2;

  v1 = dword_419f5c;
  if (v1 != 0) {
    return v1;
  }
  v2 = common_get_or_create_environment_nolock();
  dword_419f5c = v2;
  return v2;
}


int __cdecl sub_405726(int a1)
{

  dword_419f64 = a1;
  return a1;
}


int __cdecl sub_405801(void)
{

  return (int)&byte_419f74;
}


int __cdecl sub_405937(void)
{

  return (int)&byte_419f8c;
}


int __cdecl sub_406403(int a1)
{

  dword_419fa8 = a1;
  return a1;
}


int __cdecl sub_406fa1(void)
{

  return __acrt_unlock(7);
}


int __cdecl sub_40ac97(int a1)
{

  dword_41a41c = a1;
  return a1;
}


int __cdecl sub_40ae12(int a1)
{

  dword_41a420 = a1;
  dword_41a424 = a1;
  dword_41a428 = a1;
  dword_41a42c = a1;
  return a1;
}


int __cdecl sub_401280(int a1, unsigned int a2, int a3, int a4, int a5, unsigned int a6)
{
  int v1;
  int v2;
  int v3;
  int v4;
  int v5;
  int v6;
  int v7;
  int v8;
  int var_50_1 [2];
  _BYTE var_48 [64];

  var_50_1[0] = 0;
  if (a5 != 0) {
    // never ran
    if (a2 <= a6) {
      v1 = BCryptOpenAlgorithmProvider(var_50_1,&byte_419114, 0, 8);
      var_50_1[1] = v1;
      if (v1 > -1) {
        v2 = strlen(a4);
        v3 = strlen(a3);
        v4 = BCryptDeriveKeyPBKDF2(var_50_1[0], a3, v3, a4, v2, 2048, 0, var_48, 64, 0);
        var_50_1[1] = v4;
        if (v4 > -1) {
          sub_4015c0(var_48, 64, a1, a2, a5);
          return 1;
        }
        v5 = __acrt_iob_func(2);
        sub_4013d0(v5,&byte_419150);
        return 0;
      }
      v6 = __acrt_iob_func(2);
      sub_4013d0(v6,&byte_419124);
      return 0;
    }
    GetLastError();
    v7 = __acrt_iob_func(2);
    sub_4013d0(v7,&byte_4190f0);
    return 0;
  }
  GetLastError();
  v8 = __acrt_iob_func(2);
  sub_4013d0(v8,&byte_4190d0);
  return 0;
}


int __cdecl sub_4013d0(int a1, int a2)
{

  return sub_401210(a1, a2, 0);
}


int __cdecl sub_401410(int a1, int a2)
{
  unsigned __int8 v1;

  v1 = *(_BYTE *)a1;
  *(_BYTE *)a1 = *(_BYTE *)a2;
  *(_BYTE *)a2 = v1;
  return (unsigned int)a2 & 0xffffff00U | (unsigned int)v1;
}


int __cdecl sub_401440(int a1, int a2, int a3)
{
  int v1;
  int v2;
  int v3;
  int v4;

  for (v1 = 0; v1 <= 255; v1++) {
    // never ran
    *(_BYTE *)(a3 + v1) = (unsigned __int8)v1;
  }
  v2 = 0;
  for (v3 = 0; v3 <= 255; v3++) {
    // never ran
    v2 = (int)(*(_BYTE *)(a3 + v3) + v2 + (int)*(_BYTE *)(a1 + v3 % a2) & 0x800000ffU);
    if (v2 <= -1) {
      v4 = (int)(v2 - 1 | 0xffffff00U);
      v2 = v4 + 1;
    }
    sub_401410(a3 + v3, a3 + v2);
  }
  return 0;
}


int __cdecl sub_4014f0(int a1, int a2, unsigned int a3, int a4)
{
  unsigned int v1;
  int v2;
  unsigned int v3;
  int v4;
  int v5;
  int v6;
  unsigned __int8 v7;
  unsigned __int8 v8;
  unsigned __int8 v9;

  v1 = 0;
  v2 = 0;
  for (v3 = 0; a3 > v3; v3++) {
    // never ran
    v4 = (int)((int)v1 + 1 & 0x800000ffU);
    if (v4 > -1) {
      v1 = v4;
    }
    else {
      v1 = (v1 | 0xffffff00U) + 1;
    }
    v2 = (int)(*(_BYTE *)(a1 + v1) + v2 & 0x800000ffU);
    if (v2 <= -1) {
      v2 = (v2 - 1 | 0xffffff00U) + 1;
    }
    v5 = a1 + v2;
    v6 = a1 + (int)v1;
    sub_401410(v6, v5);
    v7 = *(_BYTE *)v6;
    v8 = *(_BYTE *)v5;
    v9 = (unsigned __int8)(*(_BYTE *)(a1 + ((unsigned int)v7 + (unsigned int)v8 & 0x800000ffU)) ^ *(_BYTE *)(a2 + v3));
    *(_BYTE *)(a4 + v3) = v9;
  }
  return 0;
}


int __cdecl sub_4015c0(int a1, int a2, int a3, int a4, int a5)
{
  _BYTE var_108 [256];

  sub_401440(a1, a2, var_108);
  sub_4014f0(var_108, a3, a4, a5);
  return 0;
}


__int64 __cdecl sub_402b1b(int a1)
{

  return (*(code *)a1)();
}


int __cdecl sub_4107e8(int a1, unsigned int a2)
{
  int v1;

  v1 = (int)a2 & 0x7ff00000;
  if (v1 == 0x7ff00000) {
    // never ran
    return a2;
  }
  return v1;
}

// machine code of darn_mice.exe, besides 359 functions of libraries: 30 written of 61
//   not written: sub_186d: a function that opens the stack and does not come back after its call
//   not written: sub_216a (IsProcessorFeaturePresent): only jumps to the import IsProcessorFeaturePresent
//   not written: code at +0x1626 to +0x1686: it ran, and no function that is listed here reaches it
//   not written: code at +0x1691 to +0x16c9: it ran, and no function that is listed here reaches it
//   not written: code at +0x16d1 to +0x16eb: it ran, and no function that is listed here reaches it
//   not written: code at +0x1812 to +0x1826: it ran, and no function that is listed here reaches it
//   not written: code at +0x1eb1 to +0x1ec1: it ran, and no function that is listed here reaches it
//   not written: code at +0x1ee6 to +0x1eec: it ran, and no function that is listed here reaches it
//   not written: code at +0x21b0 to +0x220d: it ran, and no function that is listed here reaches it
//   not written: code at +0x2210 to +0x223d: it ran, and no function that is listed here reaches it
//   not written: code at +0x2240 to +0x224d: it ran, and no function that is listed here reaches it
//   not written: code at +0x226d to +0x2283: it ran, and no function that is listed here reaches it
//   not written: code at +0x37ab to +0x37bf: it ran, and no function that is listed here reaches it
//   not written: code at +0x37c5 to +0x37ea: it ran, and no function that is listed here reaches it
//   not written: code at +0x3815 to +0x385b: it ran, and no function that is listed here reaches it
//   not written: code at +0x3862 to +0x3873: it ran, and no function that is listed here reaches it
//   not written: code at +0x3f52 to +0x3f5b: it ran, and no function that is listed here reaches it
//   not written: code at +0x3fa0 to +0x3fa8: it ran, and no function that is listed here reaches it
//   not written: code at +0x57e2 to +0x57fb: it ran, and no function that is listed here reaches it
//   not written: code at +0x5c89 to +0x5cb0: it ran, and no function that is listed here reaches it
//   not written: code at +0x5cb8 to +0x5ce6: it ran, and no function that is listed here reaches it
//   not written: code at +0x6a25 to +0x6a50: it ran, and no function that is listed here reaches it
//   not written: code at +0x6f54 to +0x6f9e: it ran, and no function that is listed here reaches it
//   not written: code at +0x7d51 to +0x7d65: it ran, and no function that is listed here reaches it
//   not written: code at +0x7d68 to +0x7d71: it ran, and no function that is listed here reaches it
//   not written: code at +0x7d7a to +0x7d7d: it ran, and no function that is listed here reaches it
//   not written: code at +0xa0bc to +0xa0f0: it ran, and no function that is listed here reaches it
//   not written: code at +0xa0fa to +0xa0fd: it ran, and no function that is listed here reaches it
//   not written: code at +0xabe3 to +0xabf4: it ran, and no function that is listed here reaches it
//   not written: code at +0xe9b6 to +0xe9c5: it ran, and no function that is listed here reaches it
//   not written: code at +0x10049 to +0x10059: it ran, and no function that is listed here reaches it
// code in memory of no module (allocated, unpacked or generated while it ran): 0 written of 2
//   not written: region 0x9b90000, 2 blocks ran: not part of this answer (ProtoPseudo <recording> --module memory:0x9b90000)
//   not written: region 0x73fd0000, 1 blocks ran: not part of this answer (ProtoPseudo <recording> --module memory:0x73fd0000)
// other modules where code ran: 0 written of 5
//   not written: 5 modules of Windows: they are not the program: not read
