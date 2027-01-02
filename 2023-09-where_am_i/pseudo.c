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
#ifndef UNRECOVERED
#define UNRECOVERED() UNRECOVERED_here() // what the program does there is not known: it stops
#endif

int __cdecl sub_4489f3();
int __cdecl sub_448a23();
void __cdecl sub_44a1a9();
__int64 __cdecl sub_44d086();
__int64 __cdecl sub_44d08f();
__int64 __cdecl sub_44d9d3();
__int64 __cdecl sub_45276c();

// variables of the program, as they are when it starts: their name says where they are
#pragma pack(push, 1)
// UNRECOVERED: some of the bytes it holds at the start are not known, they are zeros here
int dword_4601d0;
// UNRECOVERED: some of the bytes it holds at the start are not known, they are zeros here
int dword_47b1e8[16385]; // its end is not proven
#pragma pack(pop)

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
  int v1;

  for (v1 = 0; a3 > v1; v1++) {
    *(_BYTE *)(a1 + v1) = *(_BYTE *)(a2 + v1);
  }
  return a1;
}

// 0x48a63 not written: some of its ways are not known

// 0x48b33 not written: some of its ways are not known

// 0x48b63 not written: some of its ways are not known

// 0x49de5 not written: some of its ways are not known


void __cdecl sub_44a1a9(void)
{
  int unaff_RBP;
  int in_stack_0;

  // right only while nothing it calls raises an exception: what it does then is not written
  *(int *)unaff_RBP = in_stack_0;
  UNRECOVERED(in_stack_0);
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

// 0x4d901 not written: some of its ways are not known

// 0x4d931 not written: some of its ways are not known


__int64 __cdecl sub_44d9d3(int a1)
{

  return (*(unsigned __int64 (__fastcall *)(int, int, int))dword_4601d0)(0, 0,*(int *)(a1 * 8 + (int)&dword_47b1e8));
}

// 0x4daad not written: some of its ways are not known

// 0x4faa5 not written: some of its ways are not known

// 0x4faea not written: some of its ways are not known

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

// 0x5389d not written: an address of the stack that was not seen as such: -4

// 0x538fd not written: some of its ways are not known

// machine code of where_am_i.exe, besides 12 functions of libraries: 7 written of 39
//   not written: sub_47b88: some of its ways are not known
//   not written: sub_483d8: some of its ways are not known
//   not written: sub_48650: some of its ways are not known
//   not written: sub_48733: some of its ways are not known
//   not written: sub_48a63: some of its ways are not known
//   not written: sub_48b33: some of its ways are not known
//   not written: sub_48b63: some of its ways are not known
//   not written: sub_49de5: some of its ways are not known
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
