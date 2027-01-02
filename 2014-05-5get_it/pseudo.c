#include <intrin.h>
#include <stdarg.h>
#include <stdbool.h>
#include <stdint.h>

typedef uint8_t _BYTE;
typedef uint16_t _WORD;
typedef uint32_t _DWORD;
typedef uint64_t _QWORD;
typedef uint64_t code(); // a function reached through an address: what it takes is not known

static void UNRECOVERED_here(void) { for (;;) __debugbreak(); }
void *_alloca(size_t);
#ifndef UNRECOVERED
#define UNRECOVERED() UNRECOVERED_here() // what the program does there is not known: it stops
#endif

// of the libraries linked into the program: known by their code, not written here
uint64_t _unlock();

// called, and not written here: they stop the program
uint64_t sub_734514a1() { for (;;) __debugbreak(); }
uint64_t sub_73451a53() { for (;;) __debugbreak(); }

int __cdecl sub_7344c4f2();
__int64 __cdecl sub_7344cb64();
__int64 __cdecl sub_7344cb6d();
__int64 __cdecl sub_73451233();
__int64 __cdecl sub_73451602();
int __cdecl sub_7345163b();
__int64 __cdecl sub_73451aa6();
void __cdecl sub_73453430();

// variables of the program, as they are when it starts: their name says where they are
#pragma pack(push, 1)
// UNRECOVERED: some of the bytes it holds at the start are not known, they are zeros here
int dword_73454098;
// UNRECOVERED: some of the bytes it holds at the start are not known, they are zeros here
int dword_7345a198;
// UNRECOVERED: some of the bytes it holds at the start are not known, they are zeros here
int dword_7345a1a4;
#pragma pack(pop)

// 0x9eb0 not written: some of its ways are not known

// 0xa4c0 not written: some of its ways are not known

// 0xa570 not written: some of its ways are not known

// 0xa610 not written: some of its ways are not known

// 0xa680 not written: some of its ways are not known

// 0xaa6e not written: some of its ways are not known

// 0xaab0 not written: some of its ways are not known

// 0xab2a not written: some of its ways are not known

// 0xabe0 not written: some of its ways are not known

// 0xad7d not written: some of its ways are not known

// 0xaf2c not written: some of its ways are not known

// 0xb090 not written: some of its ways are not known

// 0xb186 not written: some of its ways are not known

// 0xb1a9 not written: some of its ways are not known

// 0xbb76 not written: some of its ways are not known


int __cdecl sub_7344c4f2(void)
{
  int v1;

  v1 = (int)(*(unsigned __int64 (__fastcall *)(int, int, int))dword_73454098)(0, 0, 10);
  dword_7345a1a4 = v1;
  return 0;
}

// 0xc5ae not written: some of its ways are not known

// 0xca51 not written: some of its ways are not known

// 0xcac2 not written: a call through an address that may take ecx or edx


__int64 __cdecl sub_7344cb64(void)
{

  return _unlock(13);
}


__int64 __cdecl sub_7344cb6d(void)
{

  return _unlock(12);
}

// 0xcb76 not written: some of its ways are not known

// 0xcda6 not written: some of its ways are not known

// 0xdbfb not written: some of its ways are not known

// 0xdc40 not written: some of its ways are not known

// 0xdd76 not written: some of its ways are not known

// 0xdef0 not written: some of its ways are not known

// 0xdf23 not written: some of its ways are not known

// 0xdfff not written: some of its ways are not known

// 0xe199 not written: some of its ways are not known

// 0xe254 not written: some of its ways are not known

// 0xe2eb not written: some of its ways are not known

// 0xe4a1 not written: some of its ways are not known

// 0x10c3c not written: some of its ways are not known

// 0x11008 not written: some of its ways are not known

// 0x11198 not written: some of its ways are not known


__int64 __cdecl sub_73451233(void)
{

  return _unlock(13);
}

// 0x1123c not written: some of its ways are not known

// 0x112b8 not written: some of its ways are not known

// 0x114a1 not written: some of its ways are not known


__int64 __cdecl sub_73451602(void)
{

  return _unlock(13);
}


int __cdecl sub_7345163b(void)
{

  if (dword_7345a198 != 0) {
    return 0;
  }
  sub_734514a1();
  dword_7345a198 = 1;
  return 0;
}

// 0x118c5 not written: some of its ways are not known

// 0x119f4 not written: some of its ways are not known

// 0x11a53 not written: some of its ways are not known


__int64 __cdecl sub_73451aa6(void)
{

  return sub_73451a53();
}

// 0x129dd not written: some of its ways are not known

// 0x129fd not written: some of its ways are not known


void __cdecl sub_73453430(void)
{
  int in_RCX;
  unsigned int v1;
  unsigned int in_RAX;
  unsigned int v2;
  unsigned int v3;
  unsigned int v4;
  unsigned int v5;
  int v6;
  int v7;
  int var_64 [25];
  int local_res0;
  _BYTE auStack_res4 [4];

  var_64[24] = in_RCX;
  v1 = (unsigned int)auStack_res4 - in_RAX & 0xf;
  v2 = in_RAX + v1;
  v3 = v2 | -(unsigned int)(v2 < v1);
  v4 = (unsigned int)&local_res0 - v3 & (unsigned int)((unsigned int)&local_res0 < v3) - 1;
  v5 = (int)var_64 + 0x60 & 0xfffff000U;
  while (v4 < v5) {
    v6 = (int)(unsigned int)_alloca(192);
    v5 = v6 + 96;
  }
  v7 = local_res0;
  *(int *)v4 = v7;
  UNRECOVERED(v7);
}

// machine code of 5get_it.dll, besides 27 functions of libraries: 8 written of 51
//   not written: sub_9eb0: some of its ways are not known
//   not written: sub_a4c0: some of its ways are not known
//   not written: sub_a570: some of its ways are not known
//   not written: sub_a610: some of its ways are not known
//   not written: sub_a680: some of its ways are not known
//   not written: sub_aa6e: some of its ways are not known
//   not written: sub_aab0: some of its ways are not known
//   not written: sub_ab2a: some of its ways are not known
//   not written: sub_abe0: some of its ways are not known
//   not written: sub_ad7d: some of its ways are not known
//   not written: sub_af2c: some of its ways are not known
//   not written: sub_b090: some of its ways are not known
//   not written: sub_b186: some of its ways are not known
//   not written: sub_b1a9: some of its ways are not known
//   not written: sub_bb76: some of its ways are not known
//   not written: sub_c5ae: some of its ways are not known
//   not written: sub_ca51: some of its ways are not known
//   not written: sub_cac2: a call through an address that may take ecx or edx
//   not written: sub_cb76: some of its ways are not known
//   not written: sub_cda6: some of its ways are not known
//   not written: sub_dbfb: some of its ways are not known
//   not written: sub_dc40: some of its ways are not known
//   not written: sub_dd76: some of its ways are not known
//   not written: sub_def0: some of its ways are not known
//   not written: sub_df23: some of its ways are not known
//   not written: sub_dfff: some of its ways are not known
//   not written: sub_e199: some of its ways are not known
//   not written: sub_e254: some of its ways are not known
//   not written: sub_e2eb: some of its ways are not known
//   not written: sub_e4a1: some of its ways are not known
//   not written: sub_10c3c: some of its ways are not known
//   not written: sub_11008: some of its ways are not known
//   not written: sub_11198: some of its ways are not known
//   not written: sub_1123c: some of its ways are not known
//   not written: sub_112b8: some of its ways are not known
//   not written: sub_114a1: some of its ways are not known
//   not written: sub_118c5: some of its ways are not known
//   not written: sub_119f4: some of its ways are not known
//   not written: sub_11a53: some of its ways are not known
//   not written: sub_129dd: some of its ways are not known
//   not written: sub_129fd: some of its ways are not known
//   not written: code at +0x1082a to +0x1084f: it ran, and no function that is listed here reaches it
//   not written: code at +0x10854 to +0x1085b: it ran, and no function that is listed here reaches it
// other modules where code ran: 0 written of 15
//   not written: 15 modules of Windows: they are not the program: not read
