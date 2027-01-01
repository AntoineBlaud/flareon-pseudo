#define CloseHandle CloseHandle_of_headers
#define CreateFileA CreateFileA_of_headers
#define ExitProcess ExitProcess_of_headers
#define FindFirstFileA FindFirstFileA_of_headers
#define FindNextFileA FindNextFileA_of_headers
#define GetLastError GetLastError_of_headers
#define GetStdHandle GetStdHandle_of_headers
#define ReadConsoleA ReadConsoleA_of_headers
#define ReadFile ReadFile_of_headers
#define SetConsoleTextAttribute SetConsoleTextAttribute_of_headers
#define SetCurrentDirectoryA SetCurrentDirectoryA_of_headers
#define WriteConsoleA WriteConsoleA_of_headers
#define WriteFile WriteFile_of_headers
#include <intrin.h>
#include <stdarg.h>
#include <stdbool.h>
#include <stdint.h>

#undef CloseHandle
#undef CreateFileA
#undef ExitProcess
#undef FindFirstFileA
#undef FindNextFileA
#undef GetLastError
#undef GetStdHandle
#undef ReadConsoleA
#undef ReadFile
#undef SetConsoleTextAttribute
#undef SetCurrentDirectoryA
#undef WriteConsoleA
#undef WriteFile
typedef uint8_t _BYTE;
typedef uint16_t _WORD;
typedef uint32_t _DWORD;
typedef uint64_t _QWORD;
typedef uint64_t code(); // a function reached through an address: what it takes is not known

void *_alloca(size_t);

// of other modules: what they take is not known, they are declared as what the calls read of them
__declspec(dllimport) int __stdcall CloseHandle(int);
__declspec(dllimport) int __stdcall CreateFileA(int, int, int, int, int, int, int);
__declspec(dllimport) int __stdcall ExitProcess(int);
__declspec(dllimport) int __stdcall FindFirstFileA(int, int);
__declspec(dllimport) int __stdcall FindNextFileA(int, int);
__declspec(dllimport) int __stdcall GetLastError(void);
__declspec(dllimport) int __stdcall GetStdHandle(int);
__declspec(dllimport) int __stdcall ReadConsoleA(int, int, int, int, int);
__declspec(dllimport) int __stdcall ReadFile(int, int, int, int, int);
__declspec(dllimport) int __stdcall SetConsoleTextAttribute(int, int);
__declspec(dllimport) int __stdcall SetCurrentDirectoryA(int);
__declspec(dllimport) int __stdcall WriteConsoleA(int, int, int, int, int);
__declspec(dllimport) int __stdcall WriteFile(int, int, int, int, int);

int __cdecl sub_401000();
int __cdecl sub_401030();
int __cdecl sub_401070();
int __cdecl sub_401160();
void __cdecl sub_4011f0();
int __cdecl sub_401220();
int __cdecl sub_401370();
void __cdecl sub_401460();
void __cdecl sub_4010c0();

// variables of the program, as they are when it starts: their name says where they are
#pragma pack(push, 1)
struct data_403000 { // next to each other, as in the program
  unsigned __int8 byte_403000[1804];
  unsigned __int8 byte_40370c[16];
  unsigned __int8 byte_40371c[16];
  unsigned __int8 byte_40372c[12];
  unsigned __int8 byte_403738[32];
  unsigned __int8 byte_403758[8]; // its end is not proven
  unsigned __int8 byte_403760[8];
  unsigned __int8 byte_403768[84];
  unsigned __int8 byte_4037bc[28];
  unsigned __int8 byte_4037d8[84];
  unsigned __int8 byte_40382c[24];
  int dword_403844;
  unsigned __int8 unnamed_403848[440];
};
#define byte_403000 data_403000.byte_403000
#define byte_40370c data_403000.byte_40370c
#define byte_40371c data_403000.byte_40371c
#define byte_40372c data_403000.byte_40372c
#define byte_403738 data_403000.byte_403738
#define byte_403758 data_403000.byte_403758
#define byte_403760 data_403000.byte_403760
#define byte_403768 data_403000.byte_403768
#define byte_4037bc data_403000.byte_4037bc
#define byte_4037d8 data_403000.byte_4037d8
#define byte_40382c data_403000.byte_40382c
#define dword_403844 data_403000.dword_403844
__declspec(align(16)) struct data_403000 data_403000 = {
  {42, 42, 42, 42, 42, 42, 42, 42, 42, 42, 32, 32, 32, 32, 32, 32, 32, 32, 32, 32, 32, 32, 32, 32, 32, 32, 32, 32, 32, 32, 32, 32, 32, 32, 32, 
  32, 32, 32, 32, 32, 32, 32, 32, 32, 32, 32, 32, 32, 32, 32, 32, 32, 32, 32, 32, 32, 32, 32, 32, 32, 32, 32, 32, 32, 32, 32, 32, 32, 32, 32, 
  32, 32, 32, 32, 32, 32, 32, 32, 32, 32, 32, 32, 32, 32, 32, 32, 32, 32, 32, 32, 32, 32, 32, 32, 32, 32, 32, 32, 32, 32, 32, 32, 32, 32, 32, 
  32, 32, 32, 32, 10, 65, 116, 116, 101, 110, 116, 105, 111, 110, 33, 32, 32, 32, 32, 32, 32, 32, 32, 32, 32, 32, 32, 32, 32, 32, 32, 32, 32, 
  32, 32, 32, 32, 32, 32, 32, 32, 32, 32, 32, 32, 32, 32, 32, 32, 32, 32, 32, 32, 32, 32, 32, 32, 32, 32, 32, 32, 32, 32, 32, 32, 32, 32, 32, 
  32, 32, 32, 32, 32, 32, 32, 32, 32, 32, 32, 32, 32, 32, 32, 32, 32, 32, 32, 32, 32, 32, 32, 32, 32, 32, 32, 32, 32, 32, 32, 32, 32, 32, 32, 
  32, 32, 32, 32, 32, 32, 32, 32, 32, 32, 32, 10, 42, 42, 42, 42, 42, 42, 42, 42, 42, 42, 32, 32, 32, 32, 32, 32, 32, 32, 32, 32, 32, 32, 32, 
  32, 32, 32, 32, 32, 32, 32, 32, 32, 32, 32, 32, 32, 32, 32, 32, 32, 32, 32, 32, 32, 32, 32, 32, 32, 32, 32, 32, 32, 32, 32, 32, 32, 32, 32, 
  32, 32, 32, 32, 32, 32, 32, 32, 32, 32, 32, 32, 32, 32, 32, 32, 32, 32, 32, 32, 32, 32, 32, 32, 32, 32, 32, 32, 32, 32, 32, 32, 32, 32, 32, 
  32, 32, 32, 32, 32, 32, 32, 32, 32, 32, 32, 32, 32, 32, 32, 32, 10, 32, 32, 32, 32, 32, 32, 32, 32, 32, 32, 32, 32, 32, 32, 32, 32, 32, 32, 
  32, 32, 32, 32, 32, 32, 32, 32, 32, 32, 32, 32, 32, 32, 32, 32, 32, 32, 32, 32, 32, 32, 32, 32, 32, 32, 32, 32, 32, 32, 32, 32, 32, 32, 32, 
  32, 32, 32, 32, 32, 32, 32, 32, 32, 32, 32, 32, 32, 32, 32, 32, 32, 32, 32, 32, 32, 32, 32, 32, 32, 32, 32, 32, 32, 32, 32, 32, 32, 32, 32, 
  32, 32, 32, 32, 32, 32, 32, 32, 32, 32, 32, 32, 32, 32, 32, 32, 32, 32, 32, 32, 32, 10, 89, 111, 117, 114, 32, 100, 111, 99, 117, 109, 101, 
  110, 116, 115, 44, 32, 112, 104, 111, 116, 111, 115, 44, 32, 97, 110, 100, 32, 111, 116, 104, 101, 114, 32, 105, 109, 112, 111, 114, 116, 97, 
  110, 116, 32, 102, 105, 108, 101, 115, 32, 104, 97, 118, 101, 32, 98, 101, 101, 110, 32, 101, 110, 99, 114, 121, 112, 116, 101, 100, 32, 119, 
  105, 116, 104, 32, 97, 32, 115, 116, 114, 111, 110, 103, 32, 97, 108, 103, 111, 114, 105, 116, 104, 109, 46, 32, 32, 32, 32, 32, 32, 32, 32, 
  32, 32, 32, 32, 32, 32, 32, 10, 32, 32, 32, 32, 32, 32, 32, 32, 32, 32, 32, 32, 32, 32, 32, 32, 32, 32, 32, 32, 32, 32, 32, 32, 32, 32, 32, 
  32, 32, 32, 32, 32, 32, 32, 32, 32, 32, 32, 32, 32, 32, 32, 32, 32, 32, 32, 32, 32, 32, 32, 32, 32, 32, 32, 32, 32, 32, 32, 32, 32, 32, 32, 
  32, 32, 32, 32, 32, 32, 32, 32, 32, 32, 32, 32, 32, 32, 32, 32, 32, 32, 32, 32, 32, 32, 32, 32, 32, 32, 32, 32, 32, 32, 32, 32, 32, 32, 32, 
  32, 32, 32, 32, 32, 32, 32, 32, 32, 32, 32, 32, 10, 68, 111, 110, 39, 116, 32, 116, 114, 121, 32, 97, 110, 100, 32, 99, 104, 97, 110, 103, 
  101, 32, 102, 105, 108, 101, 32, 101, 120, 116, 101, 110, 115, 105, 111, 110, 115, 33, 32, 73, 116, 32, 99, 97, 110, 32, 98, 101, 32, 100, 
  97, 110, 103, 101, 114, 111, 117, 115, 32, 102, 111, 114, 32, 116, 104, 101, 32, 101, 110, 99, 114, 121, 112, 116, 101, 100, 32, 105, 110, 
  102, 111, 114, 109, 97, 116, 105, 111, 110, 33, 32, 32, 32, 32, 32, 32, 32, 32, 32, 32, 32, 32, 32, 32, 32, 32, 32, 32, 32, 32, 32, 10, 32, 
  32, 32, 32, 32, 32, 32, 32, 32, 32, 32, 32, 32, 32, 32, 32, 32, 32, 32, 32, 32, 32, 32, 32, 32, 32, 32, 32, 32, 32, 32, 32, 32, 32, 32, 32, 
  32, 32, 32, 32, 32, 32, 32, 32, 32, 32, 32, 32, 32, 32, 32, 32, 32, 32, 32, 32, 32, 32, 32, 32, 32, 32, 32, 32, 32, 32, 32, 32, 32, 32, 32, 
  32, 32, 32, 32, 32, 32, 32, 32, 32, 32, 32, 32, 32, 32, 32, 32, 32, 32, 32, 32, 32, 32, 32, 32, 32, 32, 32, 32, 32, 32, 32, 32, 32, 32, 32, 
  32, 32, 32, 10, 84, 104, 101, 32, 111, 110, 108, 121, 32, 119, 97, 121, 32, 116, 111, 32, 114, 101, 99, 111, 118, 101, 114, 32, 40, 100, 101, 
  99, 114, 121, 112, 116, 41, 32, 121, 111, 117, 114, 32, 102, 105, 108, 101, 115, 32, 105, 115, 32, 116, 111, 32, 114, 117, 110, 32, 116, 104, 
  105, 115, 32, 100, 101, 99, 114, 121, 112, 116, 111, 114, 32, 119, 105, 116, 104, 32, 116, 104, 101, 32, 117, 110, 105, 113, 117, 101, 32, 
  112, 114, 105, 118, 97, 116, 101, 32, 107, 101, 121, 46, 32, 32, 32, 32, 32, 32, 32, 32, 32, 32, 32, 10, 65, 116, 116, 101, 110, 116, 105, 
  111, 110, 33, 32, 79, 110, 108, 121, 32, 119, 101, 32, 99, 97, 110, 32, 114, 101, 99, 111, 118, 101, 114, 32, 121, 111, 117, 114, 32, 102, 
  105, 108, 101, 115, 33, 32, 73, 102, 32, 115, 111, 109, 101, 111, 110, 101, 32, 116, 101, 108, 108, 32, 121, 111, 117, 32, 116, 104, 97, 116, 
  32, 104, 101, 32, 99, 97, 110, 32, 100, 111, 32, 116, 104, 105, 115, 44, 32, 107, 105, 110, 100, 108, 121, 32, 97, 115, 107, 32, 104, 105, 
  109, 32, 116, 111, 32, 112, 114, 111, 111, 102, 33, 32, 10, 32, 32, 32, 32, 32, 32, 32, 32, 32, 32, 32, 32, 32, 32, 32, 32, 32, 32, 32, 32, 
  32, 32, 32, 32, 32, 32, 32, 32, 32, 32, 32, 32, 32, 32, 32, 32, 32, 32, 32, 32, 32, 32, 32, 32, 32, 32, 32, 32, 32, 32, 32, 32, 32, 32, 32, 
  32, 32, 32, 32, 32, 32, 32, 32, 32, 32, 32, 32, 32, 32, 32, 32, 32, 32, 32, 32, 32, 32, 32, 32, 32, 32, 32, 32, 32, 32, 32, 32, 32, 32, 32, 
  32, 32, 32, 32, 32, 32, 32, 32, 32, 32, 32, 32, 32, 32, 32, 32, 32, 32, 32, 10, 66, 101, 108, 111, 119, 32, 121, 111, 117, 32, 119, 105, 108, 
  108, 32, 115, 101, 101, 32, 97, 32, 98, 105, 103, 32, 98, 97, 115, 101, 54, 52, 32, 98, 108, 111, 98, 44, 32, 121, 111, 117, 32, 119, 105, 
  108, 108, 32, 110, 101, 101, 100, 32, 116, 111, 32, 101, 109, 97, 105, 108, 32, 117, 115, 32, 97, 110, 100, 32, 99, 111, 112, 121, 32, 116, 
  104, 105, 115, 32, 98, 108, 111, 98, 32, 116, 111, 32, 117, 115, 46, 32, 32, 32, 32, 32, 32, 32, 32, 32, 32, 32, 32, 32, 32, 32, 32, 32, 32, 
  32, 32, 10, 89, 111, 117, 32, 109, 117, 115, 116, 32, 112, 97, 121, 32, 97, 108, 108, 32, 98, 117, 116, 32, 49, 32, 66, 84, 67, 32, 116, 111, 
  32, 52, 56, 32, 104, 111, 117, 114, 115, 32, 102, 111, 114, 32, 114, 101, 99, 111, 118, 101, 114, 32, 105, 116, 46, 32, 65, 102, 116, 101, 
  114, 32, 52, 56, 32, 104, 111, 117, 114, 115, 32, 119, 101, 32, 119, 105, 108, 108, 32, 108, 101, 97, 107, 101, 100, 32, 97, 108, 108, 32, 
  121, 111, 117, 114, 32, 100, 97, 116, 97, 33, 32, 32, 32, 32, 32, 32, 32, 32, 32, 32, 10, 32, 32, 32, 32, 32, 32, 32, 32, 32, 32, 32, 32, 32, 
  32, 32, 32, 32, 32, 32, 32, 32, 32, 32, 32, 32, 32, 32, 32, 32, 32, 32, 32, 32, 32, 32, 32, 32, 32, 32, 32, 32, 32, 32, 32, 32, 32, 32, 32, 
  32, 32, 32, 32, 32, 32, 32, 32, 32, 32, 32, 32, 32, 32, 32, 32, 32, 32, 32, 32, 32, 32, 32, 32, 32, 32, 32, 32, 32, 32, 32, 32, 32, 32, 32, 
  32, 32, 32, 32, 32, 32, 32, 32, 32, 32, 32, 32, 32, 32, 32, 32, 32, 32, 32, 32, 32, 32, 32, 32, 32, 32, 10, 75, 68, 52, 119, 88, 122, 65, 
  112, 80, 105, 66, 74, 100, 67, 100, 122, 73, 71, 82, 104, 98, 109, 100, 108, 99, 109, 57, 49, 99, 121, 66, 48, 98, 121, 66, 104, 90, 71, 81, 
  114, 99, 109, 57, 121, 73, 71, 70, 115, 98, 50, 53, 108, 73, 83, 66, 85, 89, 87, 116, 108, 73, 72, 82, 111, 97, 88, 77, 103, 80, 67, 103, 
  119, 88, 122, 65, 56, 75, 81, 111, 61, 32, 32, 32, 32, 32, 32, 32, 32, 32, 32, 32, 32, 32, 32, 32, 32, 32, 32, 32, 32, 32, 32, 32, 32, 32, 
  32, 32, 32, 32, 10, 32, 32, 32, 32, 32, 32, 32, 32, 32, 32, 32, 32, 32, 32, 32, 32, 32, 32, 32, 32, 32, 32, 32, 32, 32, 32, 32, 32, 32, 32, 
  32, 32, 32, 32, 32, 32, 32, 32, 32, 32, 32, 32, 32, 32, 32, 32, 32, 32, 32, 32, 32, 32, 32, 32, 32, 32, 32, 32, 32, 32, 32, 32, 32, 32, 32, 
  32, 32, 32, 32, 32, 32, 32, 32, 32, 32, 32, 32, 32, 32, 32, 32, 32, 32, 32, 32, 32, 32, 32, 32, 32, 32, 32, 32, 32, 32, 32, 32, 32, 32, 32, 
  32, 32, 32, 32, 32, 32, 32, 32, 32, 10, 69, 110, 116, 101, 114, 32, 116, 104, 101, 32, 100, 101, 99, 114, 121, 112, 116, 105, 111, 110, 32, 
  107, 101, 121, 32, 97, 110, 100, 32, 112, 114, 101, 115, 115, 32, 69, 110, 116, 101, 114, 58, 32},
  "FindNextFile",
  "FindFirstFile",
  "*.encrypted",
  "SetCurrentDirectory(\"Files\")",
  "Files",
  " -> ",
  {10, 77, 97, 107, 101, 32, 115, 117, 114, 101, 32, 116, 104, 101, 32, 70, 105, 108, 101, 115, 32, 100, 105, 114, 101, 99, 116, 111, 114, 121, 
  32, 105, 115, 32, 112, 114, 101, 115, 101, 110, 116, 32, 97, 110, 100, 32, 97, 108, 108, 32, 102, 105, 108, 101, 115, 32, 97, 114, 101, 32, 
  99, 108, 111, 115, 101, 100, 32, 97, 110, 100, 32, 119, 114, 105, 116, 97, 98, 108, 101, 10},
  "Number of files decoded: ",
  {10, 77, 97, 107, 101, 32, 115, 117, 114, 101, 32, 116, 104, 101, 32, 70, 105, 108, 101, 115, 32, 100, 105, 114, 101, 99, 116, 111, 114, 121, 
  32, 105, 115, 32, 112, 114, 101, 115, 101, 110, 116, 32, 97, 110, 100, 32, 97, 108, 108, 32, 102, 105, 108, 101, 115, 32, 97, 114, 101, 32, 
  99, 108, 111, 115, 101, 100, 32, 97, 110, 100, 32, 119, 114, 105, 116, 97, 98, 108, 101, 10},
  " failed: error code ",
};
#pragma pack(pop)


int __cdecl sub_401000(int a1)
{
  int v1;

  for (v1 = 0; *(_BYTE *)(a1 + v1) != 0; v1++) {
  }
  return v1;
}


int __cdecl sub_401030(int a1, int a2)
{
  int v1;

  v1 = 0;
  while (true) {
    *(_BYTE *)(a1 + v1) = *(_BYTE *)(a2 + v1);
    if (*(_BYTE *)(a2 + v1) == 0) {
      break;
    }
    v1++;
  }
  return v1;
}


int __cdecl sub_401070(unsigned int a1, int a2)
{

  if (a1 >= 10) {
    // never ran
    a2 = sub_401070(a1 / 10, a2);
  }
  *(_WORD *)a2 = (unsigned __int8)(a1 % 10 + 48);
  return a2 + 1;
}


int __cdecl sub_401160(int a1)
{
  int v1;
  int var_14 [4];

  sub_401070(a1, var_14);
  WriteConsoleA(dword_403844,&byte_4037bc, 25, 0, 0);
  v1 = sub_401000(var_14);
  WriteConsoleA(dword_403844, var_14, v1, 0, 0);
  if (a1 == 0) {
    // never ran
    var_14[3] = 80;
  }
  else {
    var_14[3] = 1;
  }
  return WriteConsoleA(dword_403844,&byte_403768, var_14[3], 0, 0);
}


void __cdecl sub_4011f0(int a1, int a2)
{
  int v1;

  for (v1 = 0; (char)v1 <= 7; v1 = (unsigned int)v1 & 0xffffff00U | (unsigned int)(unsigned __int8)(v1 + 1)) {
    *(_BYTE *)(v1 + a1) = (unsigned __int8)((unsigned __int8)((unsigned __int8)(*(_BYTE *)(v1 + a1) ^ *(_BYTE *)(v1 + a2)) << (unsigned __int8)(v1 & 7) | (unsigned __int8)(*(_BYTE *)(v1 + a1) ^ *(_BYTE *)(v1 + a2)) >> 8 - (unsigned __int8)(v1 & 7)) - v1);
  }
  return;
}


int __cdecl sub_401220(int a1, int a2, int a3)
{
  int file_handle;
  int v2;
  int file_handle2;
  int v4;
  int v5;
  int v6;
  int v7;
  int v8;
  int v9;
  int v10;
  int v11;
  int v12;
  int v13;
  int v14;
  int v15;
  int v16;
  int v17;
  int var_180 [95];

  var_180[88] = 0;
  var_180[87] = 128;
  var_180[86] = 3;
  var_180[85] = 0;
  var_180[84] = 1;
  var_180[83] = -0x80000000;
  var_180[82] = a1;
  file_handle = CreateFileA(a1,-0x80000000, 1, 0, 3, 128, 0);
  var_180[92] = file_handle;
  if (file_handle != -1) {
    v2 = (int)var_180 + 0x164;
  }
  else {
    // never ran
    v2 = (int)var_180 + 0x160;
    *(int *)v2 = a1;
    sub_4010c0(a1);
  }
  *(int *)(v2 - 4) = 0;
  *(int *)(v2 - 8) = 128;
  *(int *)(v2 - 12) = 2;
  *(int *)(v2 - 16) = 0;
  *(int *)(v2 - 20) = 0;
  *(int *)(v2 - 24) = 0x40000000;
  *(int *)(v2 - 28) = a2;
  file_handle2 = CreateFileA(a2, 0x40000000, 0, 0, 2, 128, 0);
  var_180[93] = file_handle2;
  if (file_handle2 == -1) {
    // never ran
    v2 -= 4;
    *(int *)v2 = a2;
    sub_4010c0(a2);
  }
  while (true) {
    *(__int64 *)(v2 - 8) = (unsigned __int64)((unsigned int)var_180 + 0x178);
    *(int *)(v2 - 12) = 8;
    *(int *)(v2 - 16) = (int)var_180 + 0x164;
    v4 = var_180[92];
    *(int *)(v2 - 20) = v4;
    v5 = ReadFile(v4,(int)var_180 + 0x164, 8,*(int *)(v2 - 8),*(int *)(v2 - 4));
    if (v5 == 0) {
      // never ran
      v2 -= 4;
      *(int *)v2 = a1;
      sub_4010c0(a1);
    }
    if (var_180[94] == 0) {
      break;
    }
    *(int *)(v2 - 4) = a3;
    *(int *)(v2 - 8) = (int)var_180 + 0x164;
    sub_4011f0((int)var_180 + 0x164, a3);
    *(__int64 *)(v2 - 8) = (unsigned __int64)((unsigned int)var_180 + 0x16c);
    v6 = var_180[94];
    *(int *)(v2 - 12) = v6;
    *(int *)(v2 - 16) = (int)var_180 + 0x164;
    v7 = var_180[93];
    *(int *)(v2 - 20) = v7;
    v8 = WriteFile(v7,(int)var_180 + 0x164, v6,*(int *)(v2 - 8),*(int *)(v2 - 4));
    if (v8 == 0) {
      // never ran
      *(int *)(v2 - 4) = a2;
      sub_4010c0(a2);
    }
    v9 = (int)(unsigned int)_alloca(704);
    v2 = v9 + 352;
  }
  v10 = var_180[93];
  *(int *)(v2 - 4) = v10;
  CloseHandle(v10);
  v11 = var_180[92];
  *(int *)(v2 - 4) = v11;
  CloseHandle(v11);
  *(int *)(v2 - 4) = a1;
  v12 = sub_401000(a1);
  var_180[94] = v12;
  *(_BYTE *)(a2 + v12 - 10) = 10;
  *(int *)(v2 - 4) = 0;
  *(int *)(v2 - 8) = 0;
  v13 = var_180[94];
  *(int *)(v2 - 12) = v13;
  *(int *)(v2 - 16) = a1;
  v14 = dword_403844;
  *(int *)(v2 - 20) = v14;
  WriteConsoleA(v14, a1, v13, 0, 0);
  *(int *)(v2 - 4) = 0;
  *(int *)(v2 - 8) = 0;
  *(int *)(v2 - 12) = 4;
  *(int *)(v2 - 16) = (int)&byte_403760;
  v15 = dword_403844;
  *(int *)(v2 - 20) = v15;
  WriteConsoleA(v15,&byte_403760, 4, 0, 0);
  *(int *)(v2 - 4) = 0;
  *(int *)(v2 - 8) = 0;
  v16 = var_180[94] - 9;
  *(int *)(v2 - 12) = v16;
  *(int *)(v2 - 16) = a2;
  v17 = dword_403844;
  *(int *)(v2 - 20) = v17;
  return WriteConsoleA(v17, a2, v16, 0, 0);
}


int __cdecl sub_401370(int a1)
{
  int v1;
  int v2;
  int find_handle;
  int v4;
  int v5;
  int v6;
  int error_code;
  int v8;
  int v9;
  _BYTE var_3A8 [932];

  *(int *)((int)var_3A8 + 0x3a0) = 0;
  *(int *)((int)var_3A8 + 0x210) = (int)&byte_403758;
  v1 = SetCurrentDirectoryA(&byte_403758);
  if (v1 != 0) {
    v2 = (int)var_3A8 + 0x214;
  }
  else {
    // never ran
    v2 = (int)var_3A8 + 0x210;
    *(int *)v2 = (int)&byte_403738;
    sub_4010c0(&byte_403738);
  }
  *(int *)(v2 - 4) = (int)var_3A8 + 0x214;
  *(int *)(v2 - 8) = (int)&byte_40372c;
  find_handle = FindFirstFileA(&byte_40372c,(int)var_3A8 + 0x214);
  *(int *)((int)var_3A8 + 0x39c) = find_handle;
  if (find_handle == -1) {
    // never ran
    v2 -= 4;
    *(int *)v2 = (int)&byte_40371c;
    sub_4010c0(&byte_40371c);
  }
  while (true) {
    *(int *)(v2 - 4) = (int)var_3A8 + 0x240;
    *(int *)(v2 - 8) = (int)var_3A8 + 0x354;
    v4 = sub_401030((int)var_3A8 + 0x354,(int)var_3A8 + 0x240);
    *(int *)((int)var_3A8 + 0x394) = v4;
    *(_BYTE *)((int)var_3A8 + v4 + 842) = 0;
    *(int *)(v2 - 4) = a1;
    *(int *)(v2 - 8) = (int)var_3A8 + 0x354;
    *(int *)(v2 - 12) = (int)var_3A8 + 0x240;
    sub_401220((int)var_3A8 + 0x240,(int)var_3A8 + 0x354, a1);
    (*(int *)((int)var_3A8 + 0x3a0))++;
    *(int *)(v2 - 4) = (int)var_3A8 + 0x214;
    v5 = *(int *)((int)var_3A8 + 0x39c);
    *(int *)(v2 - 8) = v5;
    v6 = FindNextFileA(v5,(int)var_3A8 + 0x214);
    if (v6 == 0) {
      error_code = GetLastError();
      if (error_code == 18) {
        break;
      }
      *(int *)(v2 - 4) = (int)&byte_40370c;
      sub_4010c0(&byte_40370c);
    }
    v8 = (int)(unsigned int)_alloca(1056);
    v2 = v8 + 528;
  }
  v9 = *(int *)((int)var_3A8 + 0x3a0);
  *(int *)(v2 - 4) = v9;
  sub_401160(v9);
  if (*(int *)((int)var_3A8 + 0x3a0) == 0) {
    // never ran
    *(int *)((int)var_3A8 + 0x398) = 0;
  }
  else {
    *(int *)((int)var_3A8 + 0x398) = 1;
  }
  return *(int *)((int)var_3A8 + 0x398);
}


void __cdecl sub_401460(void)
{
  int std_handle;
  int v2;
  int v3;
  int var_14 [4];

  var_14[0] = 0;
  var_14[1] = 0;
  std_handle = GetStdHandle(-10);
  var_14[3] = std_handle;
  v2 = GetStdHandle(-11);
  dword_403844 = v2;
  SetConsoleTextAttribute(v2, 206);
  WriteConsoleA(dword_403844,&byte_403000, 1802, 0, 0);
  ReadConsoleA(var_14[3], var_14, 8,(int)var_14 + 8, 0);
  v3 = sub_401370(var_14);
  ExitProcess(v3);
}


void __cdecl sub_4010c0(int a1)
{
  int error_code;
  int v2;
  int v3;
  _BYTE var_10 [12];

  error_code = GetLastError();
  sub_401070(error_code, var_10);
  v2 = sub_401000(a1);
  WriteConsoleA(dword_403844, a1, v2, 0, 0);
  WriteConsoleA(dword_403844,&byte_40382c, 20, 0, 0);
  v3 = sub_401000(var_10);
  WriteConsoleA(dword_403844, var_10, v3, 0, 0);
  WriteConsoleA(dword_403844,&byte_4037d8, 80, 0, 0);
  ExitProcess(1);
}

// machine code of UnlockYourFiles.exe: 9 written of 9
// other modules where code ran: 0 written of 4
//   not written: 4 modules of Windows: they are not the program: not read
