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

__int64 sub_408e50();
__int64 sub_408f40();

// variables of the program, as they are when it starts: their name says where they are
#pragma pack(push, 1)
struct data_408e85 { // next to each other, as in the program
  unsigned __int8 byte_408e85[2];
  char byte_408e87[4473]; // its end is not proven
};
#define byte_408e85 data_408e85.byte_408e85
#define byte_408e87 data_408e85.byte_408e87
// UNRECOVERED: some of the bytes it holds at the start are not known, they are zeros here
struct data_408e85 data_408e85 = {
  {0},
  {0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 64, 87, 
  72, 131, 236, 112, 185, 1, 0, 0, 0, 232, 0, 255, 255, 255, 51, 201, 72, 139, 248, 76, 141, 72, 2, 68, 141, 81, 4, 15, 31, 0, 65, 15, 182, 81, 
  254, 68, 139, 193, 65, 15, 182, 65, 255, 77, 141, 73, 4, 65, 193, 192, 7, 68, 3, 194, 65, 51, 200, 139, 209, 193, 194, 7, 3, 208, 65, 15, 
  182, 65, 252, 51, 202, 139, 209, 193, 194, 7, 3, 208, 65, 15, 182, 65, 253, 51, 202, 139, 209, 193, 194, 7, 3, 208, 51, 202, 73, 131, 234, 1, 
  117, 186, 129, 249, 255, 245, 217, 49, 15, 133, 180, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 51, 192, 72, 131, 196, 112, 95, 195},
};
#pragma pack(pop)

// function at 0x8e50, read from the machine it runs on
// a way not written: code nobody can read, at 0x8e56

__int64 sub_408e50(__int64 a1, unsigned __int64 a2, unsigned __int64 a3, unsigned __int64 a4)
{

  // the parameters after the first 1 are for the way not written: what it reads there could not be told apart
  if (a1 == 1) {
    return (__int64)&byte_408e85;
  }
  UNRECOVERED();
}

// function at 0x8e6a, read from the machine it runs on
// a way not written: it goes where nobody can say, at 0x8e6b
// a way not written: it came back in the run, and never does here
// UNRECOVERED
// function at 0x8f40, read from the machine it runs on
// a way not written: code nobody can read, at 0x8fb2

__int64 sub_408f40(unsigned __int64 a1, unsigned __int64 a2, unsigned __int64 a3, unsigned __int64 a4)
{
  unsigned __int8 *v1;
  unsigned int v2;
  __int64 v3;
  unsigned int v4;
  unsigned int v5;
  unsigned int v6;
  unsigned int v7;
  unsigned int v8;
  unsigned int v9;
  int v10;

  // the parameters after the first 0 are for the way not written: what it reads there could not be told apart
  v1 = (_BYTE *)&byte_408e87;
  v2 = 0;
  for (v3 = 4; v3 != 1; v3--) {
    v4 = v2 ^ (v2 << 7 | v2 >> 25) + (unsigned int)v1[-2];
    v5 = v4 ^ (v4 << 7 | v4 >> 25) + (unsigned int)v1[-1];
    v6 = v5 ^ (v5 << 7 | v5 >> 25) + (unsigned int)*v1;
    v2 = v6 ^ (v6 << 7 | v6 >> 25) + (unsigned int)v1[1];
    v1 += 4;
  }
  v7 = v2 ^ (v2 << 7 | v2 >> 25) + (unsigned int)v1[-2];
  v8 = v7 ^ (v7 << 7 | v7 >> 25) + (unsigned int)v1[-1];
  v9 = v8 ^ (v8 << 7 | v8 >> 25) + (unsigned int)*v1;
  v10 = (int)v9 ^ (int)(v9 << 7 | v9 >> 25) + v1[1];
  if (v10 == 0x31d9f5ff) {
    UNRECOVERED();
  }
  return 0;
}

// machine code of FlareSay.exe: 2 written of 3
//   not written: sub_8e6a: it goes where nobody can say, at 0x8e6b; it came back in the run, and never does here
// code in memory of no module (allocated, unpacked or generated while it ran): 0 written of 1
//   not written: region 0x7ffe6c1a0000, 1 blocks ran: not part of this answer (ProtoPseudo <recording> --module memory:0x7ffe6c1a0000)
// other modules where code ran: 0 written of 3
//   not written: 3 modules of Windows: they are not the program: not read
