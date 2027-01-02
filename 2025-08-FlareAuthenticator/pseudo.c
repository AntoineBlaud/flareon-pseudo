#define _CRT_SECURE_NO_WARNINGS
#include <stdlib.h>
#include <intrin.h>
#include <stdarg.h>
#include <stdbool.h>
#include <stdint.h>

typedef uint8_t _BYTE;
typedef uint16_t _WORD;
typedef uint32_t _DWORD;
typedef uint64_t _QWORD;
typedef uint64_t code(); // a function reached through an address: what it takes is not known


// of other modules: what they take is not known, they are declared as what the calls read of them
uint64_t MessageBoxA();

// called, and not written here: they stop the program
uint64_t sub_14008d5b8() { for (;;) __debugbreak(); }

__int64 sub_14001b8a0();

// variables of the program, as they are when it starts: their name says where they are
#pragma pack(push, 1)
struct data_140097d61 { // next to each other, as in the program
  unsigned __int8 byte_140097d61[111]; // its end is not proven
  char byte_140097dd0[72]; // its end is not proven
  void *more_140097e18[1];
};
#define byte_140097d61 data_140097d61.byte_140097d61
#define byte_140097dd0 data_140097d61.byte_140097dd0
struct data_140097d61 data_140097d61 = {
  "Application Error\000"
  "Unknown exception\000"
  "bad array new length\000"
  "map/set too long\000"
  "vector too long\000"
  "string too long\000"
  "void",
  "QT_QPA_PLATFORM_PLUGIN_PATH\000"
  "Execute run.bat instead.\000"
  "\000"
  "\000"
  "\000"
  "bad allocation",
  {(void *)sub_14008d5b8},
};
#pragma pack(pop)

// function at 0x1b8a0, read from the machine it runs on

__int64 sub_14001b8a0(_QWORD a1, int a2)
{
  __int64 v1;

  if (a2 != 1) {
    return 0;
  }
  v1 = (__int64)getenv((char *)"QT_QPA_PLATFORM_PLUGIN_PATH");
  if (v1 != 0) {
    return v1;
  }
  MessageBoxA(0,"Execute run.bat instead.",&byte_140097d61, 16);
  exit(1);
  return 0;
}

// machine code of FlareAuthenticator.exe: 1 written of 1
// code in memory of no module (allocated, unpacked or generated while it ran): 0 written of 1
//   not written: region 0x7ffe6c1a0000, 2 blocks ran: not part of this answer (ProtoPseudo <recording> --module memory:0x7ffe6c1a0000)
// other modules where code ran: 0 written of 47
//   not written: MSVCP140.dll, 561 blocks ran: another module: not read (ProtoPseudo <recording> --module MSVCP140.dll)
//   not written: MSVCP140_1.dll, 122 blocks ran: another module: not read (ProtoPseudo <recording> --module MSVCP140_1.dll)
//   not written: MSVCP140_2.dll, 296 blocks ran: another module: not read (ProtoPseudo <recording> --module MSVCP140_2.dll)
//   not written: Qt6Core.dll, 427 blocks ran: another module: not read (ProtoPseudo <recording> --module Qt6Core.dll)
//   not written: Qt6Gui.dll, 175 blocks ran: another module: not read (ProtoPseudo <recording> --module Qt6Gui.dll)
//   not written: Qt6Widgets.dll, 144 blocks ran: another module: not read (ProtoPseudo <recording> --module Qt6Widgets.dll)
//   not written: VCRUNTIME140.dll, 92 blocks ran: another module: not read (ProtoPseudo <recording> --module VCRUNTIME140.dll)
//   not written: VCRUNTIME140_1.dll, 75 blocks ran: another module: not read (ProtoPseudo <recording> --module VCRUNTIME140_1.dll)
//   not written: 39 modules of Windows: they are not the program: not read
