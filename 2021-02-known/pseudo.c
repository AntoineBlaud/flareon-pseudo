#include <intrin.h>
#include <stdarg.h>
#include <stdbool.h>
#include <stdint.h>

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
  "**********                                                                                                   \nAttention"
  "!                                                                                                   \n**********        "
  "                                                                                           \n                           "
  "                                                                                  \nYour documents, photos, and other im"
  "portant files have been encrypted with a strong algorithm.               \n                                             "
  "                                                                \nDon't try and change file extensions! It can be danger"
  "ous for the encrypted information!                     \n                                                               "
  "                                              \nThe only way to recover (decrypt) your files is to run this decryptor wi"
  "th the unique private key.           \nAttention! Only we can recover your files! If someone tell you that he can do thi"
  "s, kindly ask him to proof! \n                                                                                          "
  "                   \nBelow you will see a big base64 blob, you will need to email us and copy this blob to us.          "
  "          \nYou must pay all but 1 BTC to 48 hours for recover it. After 48 hours we will leaked all your data!         "
  " \n                                                                                                             \nKD4wXz"
  "ApPiBJdCdzIGRhbmdlcm91cyB0byBhZGQrcm9yIGFsb25lISBUYWtlIHRoaXMgPCgwXzA8KQo=                             \n               "
  "                                                                                              \nEnter the decryption key"
  " and press Enter: ",
  "FindNextFile",
  "FindFirstFile",
  "*.encrypted",
  "SetCurrentDirectory(\"Files\")",
  "Files",
  " -> ",
  "\nMake sure the Files directory is present and all files are closed and writable\n",
  "Number of files decoded: ",
  "\nMake sure the Files directory is present and all files are closed and writable\n",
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
  int v1;
  int v2;
  int v3;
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
  v1 = CreateFileA(a1,-0x80000000, 1, 0, 3, 128, 0);
  var_180[92] = v1;
  if (v1 != -1) {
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
  v3 = CreateFileA(a2, 0x40000000, 0, 0, 2, 128, 0);
  var_180[93] = v3;
  if (v3 == -1) {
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
  int v3;
  int v4;
  int v5;
  int v6;
  int v7;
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
  v3 = FindFirstFileA(&byte_40372c,(int)var_3A8 + 0x214);
  *(int *)((int)var_3A8 + 0x39c) = v3;
  if (v3 == -1) {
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
      v7 = GetLastError();
      if (v7 == 18) {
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
  int v1;
  int v2;
  int v3;
  int var_14 [4];

  var_14[0] = 0;
  var_14[1] = 0;
  v1 = GetStdHandle(-10);
  var_14[3] = v1;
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
  int v1;
  int v2;
  int v3;
  _BYTE var_10 [12];

  v1 = GetLastError();
  sub_401070(v1, var_10);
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
