#define MessageBoxA MessageBoxA_of_headers
#include <intrin.h>
#include <stdarg.h>
#include <stdbool.h>
#include <stdint.h>

#undef MessageBoxA
typedef uint8_t _BYTE;
typedef uint16_t _WORD;
typedef uint32_t _DWORD;
typedef uint64_t _QWORD;
typedef uint64_t code(); // a function reached through an address: what it takes is not known


// of other modules: what they take is not known, they are declared as what the calls read of them
__declspec(dllimport) int __stdcall MessageBoxA(int, int, int, int);

int __cdecl sub_401000();
int __cdecl sub_401160();
int __stdcall sub_4011c0();

// variables of the program, as they are when it starts: their name says where they are
#pragma pack(push, 1)
unsigned __int8 byte_402008[504] = {224, 129, 137, 192, 160, 193, 174, 224, 129, 165, 193, 182, 240, 128, 129, 165, 224, 129, 178, 240, 128, 128, 160, 224, 129, 162, 114, 111, 
  193, 171, 101, 224, 128, 160, 224, 129, 180, 224, 129, 168, 193, 165, 32, 193, 165, 224, 129, 174, 99, 193, 175, 224, 129, 164, 240, 128, 
  129, 169, 110, 193, 167, 192, 186, 32, 73, 240, 128, 129, 159, 193, 161, 193, 159, 193, 141, 224, 129, 159, 193, 180, 240, 128, 129, 159, 
  240, 128, 129, 168, 193, 159, 240, 128, 129, 165, 224, 129, 159, 193, 165, 224, 129, 159, 240, 128, 129, 174, 193, 159, 240, 128, 129, 131, 
  193, 159, 224, 129, 175, 224, 129, 159, 193, 132, 95, 224, 129, 169, 240, 128, 129, 159, 110, 224, 129, 159, 224, 129, 167, 224, 129, 128, 
  240, 128, 129, 166, 240, 128, 129, 172, 224, 129, 161, 193, 178, 193, 165, 240, 128, 128, 173, 240, 128, 129, 175, 110, 192, 174, 240, 128, 
  129, 163, 111, 240, 128, 129, 173, 0, 224, 32, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 246, 32, 0, 0, 0, 32, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 232, 32, 0, 0, 0, 0, 0, 0, 14, 2, 77, 101, 115, 115, 97, 103, 101, 66, 111, 120, 65, 0, 85, 83, 69, 82, 51, 50, 46, 
  100, 108, 108}; // its end is not proven
unsigned __int8 byte_403000[512] = "Output"; // its end is not proven
#pragma pack(pop)


int __cdecl sub_401000(int a1, int a2)
{
  int v1;
  unsigned __int8 v2;

  if ((unsigned __int8)(*(_BYTE *)a2 >> 3) != 30) {
    if ((unsigned __int8)(*(_BYTE *)a2 >> 4) != 14) {
      if ((unsigned __int8)(*(_BYTE *)a2 >> 5) != 6) {
        v1 = 1;
        v2 = *(_BYTE *)a2;
      }
      else {
        v1 = 2;
        v2 = (unsigned __int8)(*(_BYTE *)a2 << 6 | *(_BYTE *)(a2 + 1) & 0x3f);
      }
    }
    else {
      v1 = 3;
      v2 = (unsigned __int8)(*(_BYTE *)(a2 + 1) << 6 | *(_BYTE *)(a2 + 2) & 0x3f);
    }
  }
  else {
    v1 = 4;
    v2 = (unsigned __int8)(*(_BYTE *)(a2 + 2) << 6 | *(_BYTE *)(a2 + 3) & 0x3f);
  }
  *(_BYTE *)a1 = v2;
  return v1;
}


int __cdecl sub_401160(int a1, int a2, unsigned int a3)
{
  unsigned int index;
  int v2;
  int v3;

  for (index = 0; a3 > index; index++) {
    v2 = a1 + (int)index;
    v3 = sub_401000(v2, a2);
    if (*(_BYTE *)v2 == 0) {
      return index;
    }
    a2 += v3;
  }
  return index;
}


int __stdcall sub_4011c0(int a1, int a2, int a3, int a4)
{
  int v1;
  _BYTE var_98 [148];

  *(int *)((int)var_98 + 0xc) = 28;
  *(int *)((int)var_98 + 8) = (int)&byte_402008;
  *(int *)((int)var_98 + 4) = (int)var_98 + 0x10;
  v1 = sub_401160((int)var_98 + 0x10,&byte_402008, 28);
  *(int *)((int)var_98 + 0x90) = v1;
  *(_BYTE *)((int)var_98 + v1 + 16) = 0;
  *(int *)((int)var_98 + 0xc) = 0;
  *(int *)((int)var_98 + 8) = (int)&byte_403000;
  *(int *)((int)var_98 + 4) = (int)var_98 + 0x10;
  *(int *)var_98 = 0;
  MessageBoxA(0,(int)var_98 + 0x10,&byte_403000, 0);
  return 0;
}

// machine code of Overlong.exe: 3 written of 3
// other modules where code ran: 0 written of 21
//   not written: 21 modules of Windows: they are not the program: not read
