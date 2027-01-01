#include <intrin.h>
#include <stdarg.h>
#include <stdbool.h>
#include <stdint.h>

typedef uint8_t _BYTE;
typedef uint16_t _WORD;
typedef uint32_t _DWORD;
typedef uint64_t _QWORD;
typedef uint64_t code(); // a function reached through an address: what it takes is not known


int __stdcall sub_1015270();
int __cdecl sub_10153c0();

// 0x13a00 not written: some of its ways are not known

// 0x13c4e not written: some of its ways are not known


int __stdcall sub_1015270(int a1)
{
  int v1;

  v1 = 0;
  while (*(_WORD *)a1 != 0) {
    v1 = ((unsigned int)v1 << 19 | (unsigned int)v1 >> 13) + (unsigned int)*(_WORD *)a1;
    a1 += 2;
  }
  return v1;
}

// 0x15310 not written: some of its ways are not known


int __cdecl sub_10153c0(void)
{

  return __readfsdword(48);
}

// 0x153d0 not written: some of its ways are not known

// machine code of notepad.exe: 2 written of 6
//   not written: sub_13a00: some of its ways are not known
//   not written: sub_13c4e: some of its ways are not known
//   not written: sub_15310: some of its ways are not known
//   not written: sub_153d0: some of its ways are not known
// other modules where code ran: 0 written of 18
//   not written: 18 modules of Windows: they are not the program: not read
