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

// called, and not written here: they stop the program
uint64_t sub_44ce4a() { for (;;) __debugbreak(); }

void __cdecl sub_4194ef();
int __cdecl sub_4489f3();
int __cdecl sub_448a23();
void __cdecl sub_44a164();
void __cdecl sub_44a1a9();
__int64 __cdecl sub_44ab23();
__int64 __cdecl sub_44cebc();
__int64 __cdecl sub_44d086();
__int64 __cdecl sub_44d08f();
__int64 __cdecl sub_44d46b();
__int64 __cdecl sub_44d9d3();
int __cdecl sub_44eee0();
int __cdecl sub_44fd3a();
__int64 __cdecl sub_45276c();
int __cdecl sub_453375();
int __cdecl sub_45366d();
int __cdecl sub_45387f();
int __cdecl sub_45388e();

// variables of the program, as they are when it starts: their name says where they are
#pragma pack(push, 1)
// UNRECOVERED: some of the bytes it holds at the start are not known, they are zeros here
int dword_4601d0;
// UNRECOVERED: some of the bytes it holds at the start are not known, they are zeros here
int dword_47afa0;
// UNRECOVERED: some of the bytes it holds at the start are not known, they are zeros here
int dword_47b170;
struct data_47b1e8 { // next to each other, as in the program
  int dword_47b1e8[3283];
  int dword_47e534;
  unsigned __int8 unnamed_47e538[1948];
  int dword_47ecd4;
  unsigned __int8 unnamed_47ecd8[8];
  int dword_47ece0;
};
#define dword_47b1e8 data_47b1e8.dword_47b1e8
#define dword_47e534 data_47b1e8.dword_47e534
#define dword_47ecd4 data_47b1e8.dword_47ecd4
#define dword_47ece0 data_47b1e8.dword_47ece0
// UNRECOVERED: some of the bytes it holds at the start are not known, they are zeros here
struct data_47b1e8 data_47b1e8;
// UNRECOVERED: some of the bytes it holds at the start are not known, they are zeros here
int dword_47ee3c;
// UNRECOVERED: some of the bytes it holds at the start are not known, they are zeros here
int dword_47ee40;
// UNRECOVERED: some of the bytes it holds at the start are not known, they are zeros here
int dword_47ee44;
// UNRECOVERED: some of the bytes it holds at the start are not known, they are zeros here
int dword_47ee48;
// UNRECOVERED: some of the bytes it holds at the start are not known, they are zeros here
int dword_47ee4c;
// UNRECOVERED: some of the bytes it holds at the start are not known, they are zeros here
int dword_47ee54;
// UNRECOVERED: some of the bytes it holds at the start are not known, they are zeros here
int dword_47ee58;
#pragma pack(pop)


void __cdecl sub_4194ef(void)
{

  return;
}

// 0x47b88 not written: some of its ways are not known

// 0x483d8 not written: some of its ways are not known

// 0x48650 not written: some of its ways are not known

// 0x48733 not written: some of its ways are not known


int __cdecl sub_4489f3(void)
{

  return *(int *)(__readfsdword(48) + 8);
}


int __cdecl sub_448a23(int a1, int a2, int a3)
{
  int index;

  for (index = 0; a3 > index; index++) {
    *(_BYTE *)(a1 + index) = *(_BYTE *)(a2 + index);
  }
  return a1;
}

// 0x48a63 not written: some of its ways are not known

// 0x48b33 not written: some of its ways are not known

// 0x48b63 not written: some of its ways are not known

// 0x49de5 not written: some of its ways are not known


void __cdecl sub_44a164(_QWORD a1, int a2)
{
  int v1;
  int unaff_RBX;
  int unaff_RSI;
  int unaff_RDI;
  int in_stack_0;
  _BYTE auStack_res8 [4];

  // right only while nothing it calls raises an exception: what it does then is not written
  v1 = (int)(unsigned int)_alloca((unsigned int)a2 + 240);
  *(int *)(v1 + 108) = unaff_RBX;
  *(int *)(v1 + 104) = unaff_RSI;
  *(int *)(v1 + 100) = unaff_RDI;
  *(int *)(v1 + 96) = dword_47afa0 ^ (int)auStack_res8;
  *(int *)(v1 + 92) = in_stack_0;
  UNRECOVERED(in_stack_0);
}


void __cdecl sub_44a1a9(void)
{
  int unaff_RBP;
  int in_stack_0;

  // right only while nothing it calls raises an exception: what it does then is not written
  *(int *)unaff_RBP = in_stack_0;
  UNRECOVERED(in_stack_0);
}


__int64 __cdecl sub_44ab23(void)
{
  __int64 v1;
  __int64 v2;

  v1 = sub_44cebc();
  sub_44eee0((int)v1);
  sub_45388e((int)v1);
  sub_44fd3a((int)v1);
  sub_453375((int)v1);
  sub_45387f((int)v1);
  sub_45366d((int)v1);
  sub_4194ef();
  sub_44d46b();
  v2 = sub_44ce4a();
  dword_47b170 = (int)v2;
  return v2;
}

// 0x4ce4a not written: some of its ways are not known


__int64 __cdecl sub_44cebc(void)
{

  return sub_44ce4a();
}

// 0x4cec5 not written: some of its ways are not known

// 0x4cf40 not written: some of its ways are not known

// 0x4cfb1 not written: some of its ways are not known


__int64 __cdecl sub_44d086(void)
{

  return sub_44d9d3(13);
}


__int64 __cdecl sub_44d08f(void)
{

  return sub_44d9d3(12);
}

// 0x4d098 not written: some of its ways are not known

// 0x4d111 not written: some of its ways are not known

// 0x4d25a not written: some of its ways are not known


__int64 __cdecl sub_44d46b(void)
{
  __int64 v1;

  v1 = sub_44ce4a();
  dword_47e534 = (int)v1;
  return v1;
}

// 0x4d901 not written: some of its ways are not known

// 0x4d931 not written: some of its ways are not known


__int64 __cdecl sub_44d9d3(int a1)
{

  return (*(unsigned __int64 (__fastcall *)(int, int, int))dword_4601d0)(0, 0,*(int *)(a1 * 8 + (int)&dword_47b1e8));
}

// 0x4daad not written: some of its ways are not known


int __cdecl sub_44eee0(int a1)
{

  dword_47ecd4 = a1;
  return a1;
}

// 0x4faa5 not written: some of its ways are not known

// 0x4faea not written: some of its ways are not known


int __cdecl sub_44fd3a(int a1)
{

  dword_47ece0 = a1;
  return a1;
}

// 0x51b2c not written: some of its ways are not known

// 0x51be7 not written: some of its ways are not known

// 0x51d1e not written: some of its ways are not known

// 0x51f72 not written: some of its ways are not known

// 0x51fbe not written: some of its ways are not known

// 0x526d1 not written: some of its ways are not known


__int64 __cdecl sub_45276c(void)
{

  return sub_44d9d3(13);
}

// 0x52775 not written: some of its ways are not known

// 0x527f1 not written: some of its ways are not known

// 0x529d6 not written: some of its ways are not known

// 0x52b70 not written: some of its ways are not known

// 0x52cd7 not written: some of its ways are not known


int __cdecl sub_453375(int a1)
{

  dword_47ee3c = a1;
  return a1;
}


int __cdecl sub_45366d(int a1)
{

  dword_47ee40 = a1;
  dword_47ee44 = a1;
  dword_47ee48 = a1;
  dword_47ee4c = a1;
  return a1;
}


int __cdecl sub_45387f(int a1)
{

  dword_47ee54 = a1;
  return a1;
}


int __cdecl sub_45388e(int a1)
{

  dword_47ee58 = a1;
  return a1;
}

// 0x5389d not written: an address of the stack that was not seen as such: -4

// 0x538fd not written: some of its ways are not known

// machine code of where_am_i.exe: 18 written of 51
//   not written: sub_47b88: some of its ways are not known
//   not written: sub_483d8: some of its ways are not known
//   not written: sub_48650: some of its ways are not known
//   not written: sub_48733: some of its ways are not known
//   not written: sub_48a63: some of its ways are not known
//   not written: sub_48b33: some of its ways are not known
//   not written: sub_48b63: some of its ways are not known
//   not written: sub_49de5: some of its ways are not known
//   not written: sub_4ce4a: some of its ways are not known
//   not written: sub_4cec5: some of its ways are not known
//   not written: sub_4cf40: some of its ways are not known
//   not written: sub_4cfb1: some of its ways are not known
//   not written: sub_4d098: some of its ways are not known
//   not written: sub_4d111: some of its ways are not known
//   not written: sub_4d25a: some of its ways are not known
//   not written: sub_4d901: some of its ways are not known
//   not written: sub_4d931: some of its ways are not known
//   not written: sub_4daad: some of its ways are not known
//   not written: sub_4faa5: some of its ways are not known
//   not written: sub_4faea: some of its ways are not known
//   not written: sub_51b2c: some of its ways are not known
//   not written: sub_51be7: some of its ways are not known
//   not written: sub_51d1e: some of its ways are not known
//   not written: sub_51f72: some of its ways are not known
//   not written: sub_51fbe: some of its ways are not known
//   not written: sub_526d1: some of its ways are not known
//   not written: sub_52775: some of its ways are not known
//   not written: sub_527f1: some of its ways are not known
//   not written: sub_529d6: some of its ways are not known
//   not written: sub_52b70: some of its ways are not known
//   not written: sub_52cd7: some of its ways are not known
//   not written: sub_5389d: an address of the stack that was not seen as such: -4
//   not written: sub_538fd: some of its ways are not known
// code in memory of no module (allocated, unpacked or generated while it ran): 0 written of 1
//   not written: region 0xc70000, 1392 blocks ran: not part of this answer (ProtoPseudo <recording> --module memory:0xc70000)
// other modules where code ran: 0 written of 21
//   not written: 21 modules of Windows: they are not the program: not read
