// Flare-On 4 (2017), challenge 2, IgniteMe.exe (PE32). Output of ProtoPseudo, unchanged below this header.
// Build for x86 only (pointers are kept in int): cl /c IgniteMe.c

#define ExitProcess ExitProcess_of_headers
#define GetStdHandle GetStdHandle_of_headers
#define ReadFile ReadFile_of_headers
#define WriteFile WriteFile_of_headers
#include <intrin.h>
#include <stdarg.h>
#include <stdbool.h>
#include <stdint.h>

#undef ExitProcess
#undef GetStdHandle
#undef ReadFile
#undef WriteFile
typedef uint8_t byte;
typedef uint16_t ushort;
typedef uint32_t uint;
typedef uint64_t ulonglong;
typedef int64_t longlong;
typedef uint8_t undefined1;
typedef uint16_t undefined2;
typedef uint32_t undefined4;
typedef uint64_t undefined8;
typedef uint64_t undefined;
typedef uint64_t code(); // a function reached through an address: what it takes is not known


// of other modules: what they take is not known, they are declared as what the calls read of them
__declspec(dllimport) int __stdcall ExitProcess(int);
__declspec(dllimport) int __stdcall GetStdHandle(int);
__declspec(dllimport) int __stdcall ReadFile(int, int, int, int, int);
__declspec(dllimport) int __stdcall WriteFile(int, int, int, int, int);

longlong __cdecl FUN_401000();
int __cdecl FUN_401020();
int __cdecl FUN_401050();
int __cdecl FUN_4010f0();
void __cdecl FUN_4011b0();

// variables of the program, as they are when it starts: their name says where they are
#pragma pack(push, 1)
byte DAT_403000[39] = {13, 38, 73, 69, 42, 23, 120, 68, 43, 108, 93, 94, 69, 18, 47, 23, 43, 68, 111, 110, 86, 9, 95, 69, 71, 115, 38, 10, 13, 19, 23, 72, 66, 1, 
  64, 77, 12, 2, 105};
struct data_403028 { // next to each other, as in the program
  byte DAT_403028[20];
  byte DAT_40303c[12];
  byte DAT_403048[40]; // its end is not proven
  int DAT_403070;
  int DAT_403074;
  byte DAT_403078[264]; // its end is not proven
  char DAT_403180[260]; // its end is not proven
};
#define DAT_403028 data_403028.DAT_403028
#define DAT_40303c data_403028.DAT_40303c
#define DAT_403048 data_403028.DAT_403048
#define DAT_403070 data_403028.DAT_403070
#define DAT_403074 data_403028.DAT_403074
#define DAT_403078 data_403028.DAT_403078
#define DAT_403180 data_403028.DAT_403180
struct data_403028 data_403028 = {
  "G1v3 m3 t3h fl4g: ",
  "G00d j0b!",
  "N0t t00 h0t R we? 7ry 4ga1nz plzzz!",
};
#pragma pack(pop)


longlong __cdecl FUN_401000(void)

{
  
  return -0x7ff8ffa8ff8ffffcLL;
}


int __cdecl FUN_401020(int param_1)

{
  int iVar1;
  
  for (iVar1 = 0; *(byte *)(param_1 + iVar1) != 0; iVar1++) {
  }
  return iVar1;
}


int __cdecl FUN_401050(void)

{
  int iVar1;
  longlong lVar2;
  byte bVar3;
  int iVar4;
  byte bVar5;
  uint uVar6;
  
  iVar1 = FUN_401020(&DAT_403078);
  lVar2 = FUN_401000();
  bVar3 = (byte)lVar2;
  for (iVar4 = iVar1 - 1; iVar4 >= 0; iVar4--) {
    bVar5 = *(byte *)(iVar4 + (int)&DAT_403078);
    *(byte *)(iVar4 + (int)&DAT_403180) = (byte)(bVar5 ^ bVar3);
    bVar3 = bVar5;
  }
  for (uVar6 = 0; uVar6 <= 38; uVar6++) {
    if ((int)*(char *)(uVar6 + (int)&DAT_403180) != (uint)*(byte *)(uVar6 + (int)&DAT_403000)) {
      return 0;
    }
  }
  return 1;
}


int __cdecl FUN_4010f0(void)

{
  uint uVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  byte bVar5;
  undefined1 auStack_128 [292];
  
  *(byte *)((int)auStack_128 + 0x123) = 0;
  *(int *)((int)auStack_128 + 0x11c) = 0;
  while (true) {
    uVar1 = *(uint *)((int)auStack_128 + 0x11c);
    if (uVar1 > 259) {
      break;
    }
    *(byte *)((int)auStack_128 + uVar1 + 20) = 0;
    (*(int *)((int)auStack_128 + 0x11c))++;
  }
  *(longlong *)((int)auStack_128 + 0xc) = (ulonglong)((uint)auStack_128 + 0x118);
  *(int *)((int)auStack_128 + 8) = 260;
  *(int *)((int)auStack_128 + 4) = (int)auStack_128 + 0x14;
  iVar2 = DAT_403070;
  *(int *)auStack_128 = iVar2;
  ReadFile(iVar2,(int)auStack_128 + 0x14,260,*(int *)((int)auStack_128 + 0xc),*(int *)((int)auStack_128 + 0x10));
  *(int *)((int)auStack_128 + 0x11c) = 0;
  while (true) {
    *(int *)((int)auStack_128 + 0x10) = (int)auStack_128 + 0x14;
    uVar3 = FUN_401020((int)auStack_128 + 0x14);
    uVar4 = *(uint *)((int)auStack_128 + 0x11c);
    if (uVar3 <= uVar4) {
      break;
    }
    bVar5 = *(byte *)((int)auStack_128 + uVar4 + 20);
    *(byte *)((int)auStack_128 + 0x123) = bVar5;
    if (bVar5 != 10 && (bVar5 != 13 && bVar5 != 0)) {
      *(byte *)(uVar4 + (int)&DAT_403078) = bVar5;
    }
    (*(int *)((int)auStack_128 + 0x11c))++;
  }
  return 1;
}


void __cdecl FUN_4011b0(void)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iStack_8;
  
  iStack_8 = 0;
  iVar1 = GetStdHandle(-10);
  DAT_403070 = iVar1;
  iVar2 = GetStdHandle(-11);
  DAT_403074 = iVar2;
  WriteFile(iVar2,&DAT_403028,19,&iStack_8,0);
  FUN_4010f0();
  iVar3 = FUN_401050();
  if (iVar3 == 0) {
    WriteFile(DAT_403074,&DAT_403048,36,&iStack_8,0);
  }
  else {
    // never ran
    WriteFile(DAT_403074,&DAT_40303c,10,&iStack_8,0);
  }
  ExitProcess(0);
}

// machine code of IgniteMe.exe: 5 written of 5
// other modules where code ran: 0 written of 4
//   not written: 4 modules of Windows: they are not the program: not read
