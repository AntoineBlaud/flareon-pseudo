#define ExitProcess ExitProcess_of_headers
#define printf printf_of_headers
#include <intrin.h>
#include <stdarg.h>
#include <stdbool.h>
#include <stdint.h>

#undef ExitProcess
#undef printf
typedef uint8_t _BYTE;
typedef uint16_t _WORD;
typedef uint32_t _DWORD;
typedef uint64_t _QWORD;
typedef uint64_t code(); // a function reached through an address: what it takes is not known


// of other modules: what they take is not known, they are declared as what the calls read of them
__declspec(dllimport) int __stdcall ExitProcess(int);
__declspec(dllimport) int __cdecl printf(int);

int __cdecl sub_401000();

// variables of the program, as they are when it starts: their name says where they are
#pragma pack(push, 1)
unsigned __int8 byte_4ce000[512] = {116, 104, 101, 32, 111, 110, 101, 32, 119, 104, 111, 32, 115, 101, 101, 107, 115, 32, 102, 105, 110, 100, 115, 46, 46, 46, 10}; // its end is not proven
#pragma pack(pop)


int __cdecl sub_401000(int a1)
{

  printf(&byte_4ce000);
  ExitProcess(0);
  return ExitProcess(a1);
}

// 0xccdac is the import ExitProcess

// machine code of gdssagh.exe: 1 written of 2
//   not written: sub_ccdac (ExitProcess): only jumps to the import ExitProcess
// other modules where code ran: 0 written of 5
//   not written: 5 modules of Windows: they are not the program: not read
