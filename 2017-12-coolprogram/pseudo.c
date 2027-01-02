#include <intrin.h>
#include <stdarg.h>
#include <stdbool.h>
#include <stdint.h>

typedef uint8_t _BYTE;
typedef uint16_t _WORD;
typedef uint32_t _DWORD;
typedef uint64_t _QWORD;
typedef uint64_t code(); // a function reached through an address: what it takes is not known

#ifndef CONCAT44
#define CONCAT44(high, low) ((uint64_t)((uint64_t)(high) << 32 | ((uint32_t)(low))))
#endif

// called, and not written here: they stop the program
uint64_t sub_40114c() { for (;;) __debugbreak(); }
uint64_t sub_402bd8() { for (;;) __debugbreak(); }
uint64_t sub_402bf4() { for (;;) __debugbreak(); }
uint64_t sub_402d54() { for (;;) __debugbreak(); }
uint64_t sub_403508() { for (;;) __debugbreak(); }
uint64_t sub_403c44() { for (;;) __debugbreak(); }
uint64_t sub_403d90() { for (;;) __debugbreak(); }
uint64_t sub_404098() { for (;;) __debugbreak(); }
uint64_t sub_40572c() { for (;;) __debugbreak(); }
uint64_t sub_407670() { for (;;) __debugbreak(); }
uint64_t sub_40a044() { for (;;) __debugbreak(); }
uint64_t sub_40c214() { for (;;) __debugbreak(); }
uint64_t sub_40d2c8() { for (;;) __debugbreak(); }
uint64_t sub_40fe8c() { for (;;) __debugbreak(); }
uint64_t sub_4121ec() { for (;;) __debugbreak(); }
uint64_t sub_412288() { for (;;) __debugbreak(); }

__int64 __cdecl sub_403494();
int __cdecl sub_4034c4();
void __cdecl sub_403714();
int __cdecl sub_403ce4();
int __cdecl sub_403df8();
int __cdecl sub_403e38();
int __cdecl sub_403e60();
void __cdecl sub_4040bc();
int __cdecl sub_40415c();
int __cdecl sub_404188();
__int64 __cdecl sub_4054f8();
void __cdecl sub_4055d8();
void __cdecl sub_4058a4();
int __cdecl sub_4075fb();
int __fastcall sub_40765c();
int __cdecl sub_40a63c();
int __cdecl sub_40e88c();
int __cdecl sub_40e8a4();
int __cdecl sub_40f2d0();
void __cdecl sub_40f51c();
void __cdecl sub_412098();
void __cdecl sub_412134();
void __cdecl sub_4121f0();
void __cdecl sub_41228c();

// variables of the program, as they are when it starts: their name says where they are
#pragma pack(push, 1)
struct data_401154 { // next to each other, as in the program
  unsigned __int8 byte_401154[1176];
  void *more_4015ec[4599];
  int dword_405dc8;
  unsigned __int8 unnamed_405dcc[1352];
  unsigned __int8 byte_406314[1280];
  unsigned __int8 byte_406814[220];
  unsigned __int8 byte_4068f0[12308]; // its end is not proven
  void *more_409904[559];
  unsigned __int8 byte_40a1c0[268];
  unsigned __int8 byte_40a2cc[28];
  unsigned __int8 byte_40a2e8[152]; // its end is not proven
  unsigned __int8 byte_40a380[484];
  unsigned __int8 byte_40a564[200];
  unsigned __int8 byte_40a62c[48]; // its end is not proven
  void *more_40a65c[8821];
  int dword_413030;
  int dword_413034;
  unsigned __int8 unnamed_413038[4];
  unsigned __int8 byte_41303c[1872];
  unsigned __int8 byte_41378c[816];
  int dword_413abc;
  unsigned __int8 unnamed_413ac0[4];
  unsigned __int8 byte_413ac4[8];
  int dword_413acc;
  unsigned __int8 unnamed_413ad0[36];
  int dword_413af4;
  unsigned __int8 unnamed_413af8[44];
  int dword_413b24;
  unsigned __int8 unnamed_413b28[4];
  int dword_413b2c;
  int dword_413b30;
};
extern struct data_401154 data_401154;
#define byte_401154 data_401154.byte_401154
#define dword_405dc8 data_401154.dword_405dc8
#define byte_406314 data_401154.byte_406314
#define byte_406814 data_401154.byte_406814
#define byte_4068f0 data_401154.byte_4068f0
#define byte_40a1c0 data_401154.byte_40a1c0
#define byte_40a2cc data_401154.byte_40a2cc
#define byte_40a2e8 data_401154.byte_40a2e8
#define byte_40a380 data_401154.byte_40a380
#define byte_40a564 data_401154.byte_40a564
#define byte_40a62c data_401154.byte_40a62c
#define dword_413030 data_401154.dword_413030
#define dword_413034 data_401154.dword_413034
#define byte_41303c data_401154.byte_41303c
#define byte_41378c data_401154.byte_41378c
#define dword_413abc data_401154.dword_413abc
#define byte_413ac4 data_401154.byte_413ac4
#define dword_413acc data_401154.dword_413acc
#define dword_413af4 data_401154.dword_413af4
#define dword_413b24 data_401154.dword_413b24
#define dword_413b2c data_401154.dword_413b2c
#define dword_413b30 data_401154.dword_413b30
extern int dword_414018;
struct data_414030 { // next to each other, as in the program
  unsigned __int8 byte_414030[4];
  unsigned __int8 byte_414034;
  unsigned __int8 unnamed_414035[3];
  unsigned __int8 byte_414038[20];
  unsigned __int8 byte_41404c[10104];
  int dword_4167c4;
  int dword_4167c8;
  int dword_4167cc;
  int dword_4167d0;
};
extern struct data_414030 data_414030;
#define byte_414030 data_414030.byte_414030
#define byte_414034 data_414030.byte_414034
#define byte_414038 data_414030.byte_414038
#define byte_41404c data_414030.byte_41404c
#define dword_4167c4 data_414030.dword_4167c4
#define dword_4167c8 data_414030.dword_4167c8
#define dword_4167cc data_414030.dword_4167cc
#define dword_4167d0 data_414030.dword_4167d0
struct data_4167ed { // next to each other, as in the program
  unsigned __int8 byte_4167ed[11];
  int dword_4167f8;
  int dword_4167fc;
  unsigned __int8 unnamed_416800[4];
  unsigned __int8 byte_416804[1];
  unsigned __int8 byte_416805[159];
  unsigned __int8 byte_4168a4[42];
  unsigned __int8 byte_4168ce[70];
  int dword_416914;
  int dword_416918;
  unsigned __int8 unnamed_41691c[2396];
  int dword_417278;
  unsigned __int8 unnamed_41727c[20];
  unsigned __int8 byte_417290[8];
  unsigned __int8 byte_417298[36];
  int dword_4172bc;
  unsigned __int8 unnamed_4172c0[52];
  int dword_4172f4;
  unsigned __int8 unnamed_4172f8[32008];
};
extern struct data_4167ed data_4167ed;
#define byte_4167ed data_4167ed.byte_4167ed
#define dword_4167f8 data_4167ed.dword_4167f8
#define dword_4167fc data_4167ed.dword_4167fc
#define byte_416804 data_4167ed.byte_416804
#define byte_416805 data_4167ed.byte_416805
#define byte_4168a4 data_4167ed.byte_4168a4
#define byte_4168ce data_4167ed.byte_4168ce
#define dword_416914 data_4167ed.dword_416914
#define dword_416918 data_4167ed.dword_416918
#define dword_417278 data_4167ed.dword_417278
#define byte_417290 data_4167ed.byte_417290
#define byte_417298 data_4167ed.byte_417298
#define dword_4172bc data_4167ed.dword_4172bc
#define dword_4172f4 data_4167ed.dword_4172f4
// UNRECOVERED: some of the bytes it holds at the start are not known, they are zeros here
struct data_401154 data_401154 = {
  {0, 0, 0, 0, 0, 0, 0, 0, 255, 37, 140, 131, 65, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 255, 37, 116, 131, 65, 0, 0, 0, 255, 37, 112, 131, 65, 0, 
  0, 0, 255, 37, 108, 131, 65, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 255, 37, 96, 131, 65, 0, 0, 0, 255, 37, 92, 131, 65, 0, 
  0, 0, 255, 37, 88, 131, 65, 0, 0, 0, 255, 37, 24, 131, 65, 0, 0, 0, 255, 37, 84, 131, 65, 0, 0, 0, 255, 37, 80, 131, 65, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 255, 37, 4, 131, 65, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 255, 37, 64, 131, 65, 0, 0, 0, 255, 37, 60, 131, 65, 0, 0, 0, 255, 37, 
  56, 131, 65, 0, 0, 0, 83, 131, 196, 188, 187, 10, 0, 0, 0, 84, 232, 97, 255, 255, 255, 246, 68, 36, 44, 1, 116, 5, 0, 0, 0, 0, 0, 139, 195, 
  131, 196, 68, 91, 195, 0, 0, 255, 37, 52, 131, 65, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 131, 61, 24, 71, 65, 0, 0, 
  117, 3, 195, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 83, 139, 216, 232, 140, 255, 255, 255, 106, 4, 104, 0, 16, 0, 0, 104, 240, 255, 19, 0, 106, 0, 232, 205, 252, 255, 
  255, 133, 192, 116, 77, 139, 21, 4, 71, 65, 0, 139, 200, 199, 1, 0, 71, 65, 0, 163, 4, 71, 65, 0, 137, 81, 4, 137, 2, 139, 208, 129, 194, 
  240, 255, 19, 0, 139, 202, 131, 233, 4, 199, 1, 2, 0, 0, 0, 185, 224, 255, 19, 0, 43, 203, 137, 13, 24, 71, 65, 0, 43, 211, 139, 194, 163},
  {(char *)&byte_41404c + 1736, (void *)0x8b02cb83ULL, (void *)0x4ea83d0ULL, (void *)0xc35b1a89ULL, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  (void *)0xc103508dULL, (void *)0x2c3d03eaULL, (void *)0x5300000aULL, (void *)0x40450d8aULL, (void *)0x870f0041ULL, (void *)0x22cULL, 
  (void *)0xb60fc984ULL, (void *)0x4145b882ULL, (void *)0xc51c8d00ULL, (void *)&byte_41303c, (void *)0x538b5675ULL, (void *)0x8428b04ULL, 
  (void *)0xfffff8b9ULL, (void *)0x74da39ffULL, (void *)0xc428317ULL, (void *)0xfc482301ULL, (void *)0x89084a89ULL, (void *)0x2874fc50ULL, 
  (void *)0x5b0003c6ULL, 0, (void *)0xf10538bULL, (void *)0x1024bb7ULL, (void *)0xc433bc1ULL, (void *)0x42836e77ULL, (void *)0x4b89010cULL, 
  (void *)0x3c608ULL, (void *)0x5bfc5089ULL, 0, (void *)0x89044a8bULL, (void *)0x4b891459ULL, (void *)0x3c604ULL, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, (void *)0x3d805756ULL, (char *)&byte_414038 + 13, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, (void *)0x173be0fULL, 
  (void *)0x471c3523ULL, (void *)0x70740041ULL, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  (void *)0x184bb70fULL, (void *)0x47183d8bULL, (void *)0xcf390041ULL, (void *)0x358b2672ULL, (char *)&byte_41404c + 1736, 
  (void *)0x1a4bb70fULL, (void *)0xb30918dULL, (void *)0xd7390000ULL, (void *)0xcf890272ULL, (void *)0x3d29fe29ULL, (char *)&byte_41404c + 1740, 
  (void *)0x47143589ULL, (void *)0x21eb0041ULL, (void *)0x1a43b70fULL, (void *)0xe5e8c789ULL, (void *)0x89fffffcULL, (void *)0x75c085c6ULL, 0, 
  0, 0, 0, 0, (void *)0x31fc4e89ULL, (void *)0x4710a2c0ULL, (void *)0x1e890041ULL, (void *)0xc7084689ULL, (void *)0x10c46ULL, 
  (void *)0x73890000ULL, (void *)0x20468d10ULL, (void *)0x24bb70fULL, (void *)0x8901148dULL, (void *)0xf7010853ULL, (void *)0x7b89cf29ULL, 
  (void *)0x3c60cULL, (void *)0x5ffc7089ULL, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, (void *)0xf6fc508bULL, (void *)0xc18907c2ULL, (void *)0x451d8a53ULL, (void *)0xf004140ULL, (void *)0xcb85ULL, 
  (void *)0x8bdb8400ULL, (void *)0x8361751aULL, (void *)0x8b010c6aULL, (void *)0x2c740842ULL, (void *)0x4a89c085ULL, (void *)0x1408d08ULL, 
  (void *)0x74fc4189ULL, (void *)0x88c03107ULL, 0, (void *)0x89044b8bULL, (void *)0x4a89145aULL, (void *)0x14518904ULL, (void *)0xc6045389ULL, 
  (void *)0xc0310003ULL, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, (void *)0xc0335756ULL, (void *)0x3ebaf633ULL, (void *)0x80004130ULL, 
  (void *)0x4146fe3dULL, (void *)0x5740000ULL, 0, 0, (void *)0x8b03efc1ULL, (void *)0x3c903ceULL, (void *)0x76f83bc9ULL, (void *)0xb888880bULL, 
  (void *)0x40004145ULL, (void *)0xf577f83bULL, (void *)0x8346c78bULL, (void *)0xfe8320c2ULL, (void *)0x5fcc7537ULL, 0, (void *)0xbe575653ULL, 
  (void *)0x37ULL, (void *)0x413058bbULL, (void *)0x3b8300ULL, (void *)0x3c70675ULL, (char *)&byte_401154 + 740, (void *)0x89e4438dULL, 
  (void *)0x438df843ULL, (void *)0xe84389e4ULL, (void *)0x4389c033ULL, (void *)0xec43c7f0ULL, (void *)0x1ULL, (void *)0xe643b70fULL, 
  (void *)0xc003c003ULL, (void *)0x540048dULL, (void *)0xefULL, (void *)0xffff0025ULL, (void *)0x30c083ffULL, (void *)0xb303dULL, 
  (void *)0xb8057300ULL, (void *)0xb30ULL, (void *)0x4d005ULL, (void *)0xde8c100ULL, (void *)0x7607f883ULL, 0, 0, (void *)0xe2d2ffb2ULL, 
  (void *)0xc1e55388ULL, (void *)0x5660de0ULL, (void *)0x89660b30ULL, (void *)0xb70ffc43ULL, (void *)0xb70fe67bULL, (void *)0xc1c88bc7ULL, 
  (void *)0xc8d04e1ULL, (void *)0xefc18149ULL, (void *)0x81000000ULL, (void *)0xffff00e1ULL, (void *)0x30c183ffULL, (void *)0x7330f981ULL, 
  (void *)0x5730000ULL, (void *)0x7330b9ULL, (void *)0x30f98100ULL, (void *)0x760000ffULL, (void *)0xff30b905ULL, (void *)0xc18b0000ULL, 
  (void *)0xf20e883ULL, (void *)0xca8bd7b7ULL, (void *)0xf1f7d233ULL, (void *)0x66eff766ULL, (void *)0x6600ef05ULL, (void *)0x66ff0025ULL, 
  (void *)0x6630c083ULL, (void *)0x83fe4389ULL, (void *)0xf4e20c3ULL, (void *)0xffff3085ULL, (void *)0xfedae8ffULL, (void *)0x5c7ffffULL, 
  (char *)&byte_41404c + 1716, (char *)&byte_41404c + 1716, (void *)0x470405c7ULL, (void *)0x47000041ULL, (void *)0xbe0041ULL, 
  (void *)0xba000004ULL, (char *)&byte_41404c + 1876, (void *)0x89c28bULL, (void *)0x83044089ULL, (void *)0x754e08c2ULL, (void *)0xa405c7f3ULL, 
  (void *)0xa4004167ULL, (void *)0xc7004167ULL, (void *)0x4167a805ULL, (void *)0x4167a400ULL, (void *)0x5b5e5f00ULL, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, (void *)0x137ec085ULL, (void *)0x371c15ffULL, (void *)0xc0850041ULL, (void *)0xc3f30274ULL, 0, 0, 0, 
  (void *)0xa74c085ULL, (void *)0x372015ffULL, (void *)0xc0850041ULL, (void *)0xc3f30275ULL, 0, 0, (void *)0xc985088bULL, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, (void *)0x1074d285ULL, (void *)0xffd08950ULL, (void *)0x41371c15ULL, (void *)0xc0095900ULL, (void *)0x189e774ULL, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, (void *)0x3174d039ULL, (void *)0x7720f983ULL, (void *)0x8e9837cULL, (void *)0x24ff077fULL, 
  (void *)0x402dac8dULL, (void *)0x12cdf00ULL, (void *)0xf98328dfULL, (void *)0xdf117e08ULL, (void *)0xf9830868ULL, (void *)0xdf067e10ULL, 
  (void *)0x7adf1068ULL, (void *)0x87adf10ULL, (void *)0x3cdf3adfULL, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, (void *)0x8d28df52ULL, 
  (void *)0x8df80144ULL, (void *)0xdff80a4cULL, (void *)0xd9f75128ULL, (void *)0x8df8e283ULL, (void *)0x5a080a4cULL, (void *)0xdf012cdfULL, 
  (void *)0xc183113cULL, (void *)0xdff57c08ULL, (void *)0x3adf5a3aULL, (void *)0x392e7ec3ULL, (void *)0x29d177d0ULL, (void *)0x8dd039caULL, 
  (void *)0xc8761114ULL, 0, 0, 0, 0, 0, 0, 0, 0, 0, (void *)0xc30a8808ULL, (void *)0x6608b70fULL, (void *)0x66c30a89ULL, (void *)0x408a088bULL, 
  (void *)0xa896602ULL, (void *)0xc3024288ULL, (void *)0xa89088bULL, (void *)0x8a088bc3ULL, (void *)0xa890440ULL, (void *)0xc3044288ULL, 
  (void *)0x8b66088bULL, (void *)0xa890440ULL, (void *)0x4428966ULL, (void *)0x8b088bc3ULL, (void *)0xa890340ULL, (void *)0xc3034289ULL, 
  (void *)0x3adf28dfULL, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, (void *)0x89575653ULL, (void *)0xc08550c6ULL, (void *)0xc0316c74ULL, (void *)0xccbfdb31ULL, (void *)0x8a0cccccULL, 
  (void *)0xfb80461eULL, (void *)0xb5f87420ULL, (void *)0x2dfb8000ULL, (void *)0xfb806274ULL, (void *)0x805f742bULL, (void *)0x5f7424fbULL, 
  (void *)0x7478fb80ULL, (void *)0x58fb805aULL, (void *)0xfb805574ULL, 0, 0, 0, 0, 0, 0, (void *)0xeb802d74ULL, (void *)0x9fb8030ULL, 
  (void *)0xf8392577ULL, (void *)0x48d2177ULL, (void *)0x1c00180ULL, (void *)0x461e8ad8ULL, (void *)0xe675db84ULL, (void *)0x974cdfeULL, 
  (void *)0x547dc085ULL, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, (void *)0x89f63159ULL, (void *)0x5b5e5f32ULL, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  (void *)0x831025ffULL, 0, (void *)0x6adb3353ULL, (void *)0xffeee800ULL, (void *)0xf883ffffULL, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  (void *)0xd99be3dbULL, (void *)0x4130202dULL, 0, 0, 0, 0, 0, 0, (void *)0x8bd88b53ULL, (void *)0x26e8c3ULL, (void *)0x35e80000ULL, 
  (void *)0x8bfffff7ULL, (void *)0xe8c38bd0ULL, (void *)0x5cULL, 0, 0, 0, 0, 0, 0, (void *)0x8bd8c083ULL, 0, (void *)0x874d284ULL, 
  (void *)0xe8f0c483ULL, (void *)0x26cULL, (void *)0xf74d284ULL, (void *)0x2bbe8ULL, (void *)0x58f6400ULL, 0, (void *)0xc30cc483ULL, 0, 0, 0, 
  0, 0, 0, 0, (void *)0x89575653ULL, (void *)0xabd789c3ULL, (void *)0x31d84b8bULL, (void *)0xe9c151c0ULL, (void *)0xabf34902ULL, 
  (void *)0x3e18359ULL, (void *)0xd089aaf3ULL, (void *)0x4b8be289ULL, (void *)0x74c985b8ULL, (void *)0x5b8b5101ULL, (void *)0x74db85dcULL, 
  (void *)0xeb1b8b04ULL, (void *)0x74d439edULL, (void *)0xb8b5b1dULL, (void *)0x8b04c383ULL, (void *)0xf6851073ULL, (void *)0x7b8b0674ULL, 
  (void *)0x7348914ULL, (void *)0x491cc383ULL, (void *)0xd439ed75ULL, (void *)0x5e5fe375ULL, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, (void *)0x84535152ULL, (void *)0xff037cd2ULL, (void *)0xd231f450ULL, (void *)0x10244c8dULL, 
  (void *)0x891a8b64ULL, (void *)0x8698919ULL, (void *)0x6d0441c7ULL, (void *)0x89004037ULL, (void *)0x89640c41ULL, (void *)0x5a595b0aULL, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, (void *)0x51ec8b55ULL, (void *)0x89575653ULL, (void *)0xd233fc45ULL, (void *)0x37cb6855ULL, 
  (void *)0xff640040ULL, (void *)0x22896432ULL, (void *)0x8bfc458bULL, (void *)0xe452ff10ULL, (void *)0x64fc458bULL, (void *)0x58fULL, 
  (void *)0xc4830000ULL, 0, 0, 0, 0, 0, 0, 0, (void *)0x595b5e5fULL, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, (void *)0x424448bULL, (void *)0x60440f7ULL, (void *)0xf000000ULL, 
  (void *)0x8f84ULL, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  (void *)0x1b8ULL, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, (void *)0xa75c009ULL, 0, 0, 0, (void *)0x53565755ULL, (void *)0x6a545250ULL, 
  (void *)0x68016a07ULL, (void *)0xeedfadeULL, (void *)0x1425ff52ULL, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, (void *)0x424448bULL, (void *)0x60440f7ULL, (void *)0xf000000ULL, (void *)0x8985ULL, (void *)0x243d8000ULL, (void *)0x4130ULL, 
  (void *)0x448d0f77ULL, (void *)0xe8500424ULL, (void *)0xffffd4f4ULL, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, (void *)0x458dd231ULL, (void *)0xa8b64f4ULL, (void *)0x89028964ULL, (void *)0x440c708ULL, (void *)sub_403c44, 
  (void *)0xa3086889ULL, (void *)&dword_4167c4, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, (void *)0x51ec8b55ULL, (void *)0xa1575653ULL, (void *)&dword_4167c8, (void *)0x5174c085ULL, (void *)0xdb33388bULL, 
  (void *)0x8904408bULL, (void *)0xc033fc45ULL, (void *)0x3ddd6855ULL, (void *)0xff640040ULL, (void *)0x20896430ULL, (void *)0x177efb3bULL, 
  (void *)0x8bfc458bULL, (void *)0x8943d834ULL, (void *)0x4167cc1dULL, (void *)0x74f68500ULL, (void *)0x3bd6ff02ULL, (void *)0x33e97ffbULL, 
  (void *)0x59595ac0ULL, (void *)0xeb108964ULL, 0, 0, 0, 0, 0, 0, 0, (void *)0x401405c7ULL, (void *)0x114c0041ULL, (void *)0x5c70040ULL, 
  (void *)&dword_414018, (void *)&byte_401154, (void *)0x4167c8a3ULL, (void *)0xa3c03300ULL, (void *)&dword_4167cc, (void *)0x67d01589ULL, 
  (void *)0x428b0041ULL, (void *)0x402ca304ULL, (void *)0xb9e80041ULL, (void *)0xc6fffffeULL, (void *)0x41403405ULL, (void *)0x59e80000ULL, 
  (void *)0xc3ffffffULL, (void *)0x57db3153ULL, (void *)0x183c8b56ULL, (void *)0x418748dULL, (void *)0x8b04468bULL, (void *)0x18048b16ULL, 
  (void *)0xd9e8da01ULL, (void *)0x83000018ULL, (void *)0x754f08c6ULL, (void *)0x5b5f5eebULL, 0, (void *)0x57db3153ULL, (void *)0x183c8b56ULL, 
  (void *)0x418748dULL, (void *)0x8b04468bULL, (void *)0x18048b16ULL, (void *)0x89084603ULL, (void *)0xc6831a04ULL, (void *)0xec754f0cULL, 
  (void *)0xc35b5f5eULL, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  (void *)0xd285108bULL, (void *)0xc71c74ULL, 0, (void *)0x49f84a8bULL, (void *)0xfff0107cULL, (void *)0xa75f84aULL, 0, 0, 0, 
  (void *)0xc3895653ULL, (void *)0x138bd689ULL, (void *)0x1a74d285ULL, (void *)0x3c7ULL, (void *)0x4a8b0000ULL, (void *)0xe7c49f8ULL, 
  (void *)0xf84afff0ULL, (void *)0x428d0875ULL, (void *)0xeb12e8f8ULL, (void *)0xc383ffffULL, (void *)0xda754e04ULL, 0, (void *)0x2474d285ULL, 
  (void *)0x41f84a8bULL, 0, 0, 0, 0, 0, 0, 0, (void *)0xf842fff0ULL, (void *)0xd2851087ULL, 0, 0, 0, 0, 0, 0, (void *)0xa74d285ULL, 
  (void *)0x41f84a8bULL, (void *)0xfff0047eULL, (void *)0x1087f842ULL, (void *)0x1474d285ULL, 0, 0, 0, 0, 0, 0, (void *)0x247ec085ULL, 
  (void *)0xac08350ULL, (void *)0x50fee083ULL, (void *)0xffea6be8ULL, (void *)0xc7665affULL, (void *)0xfe0244ULL, (void *)0x8c08300ULL, 
  (void *)0xfc50895aULL, (void *)0x1f840c7ULL, (void *)0xc3000000ULL, 0, (void *)0x89575653ULL, (void *)0x89d689c3ULL, (void *)0xe8f889cfULL, 
  (void *)0xffffffc4ULL, (void *)0xc789f989ULL, (void *)0x974f685ULL, (void *)0xf089c289ULL, (void *)0xffebabe8ULL, (void *)0xe8d889ffULL, 
  (void *)0xfffffee8ULL, (void *)0x5e5f3b89ULL, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, (void *)0x89515057ULL, (void *)0xf2c031d7ULL, (void *)0xf70275aeULL, (void *)0xc10158d1ULL, (void *)0x69e95f58ULL, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, (void *)0x52575653ULL, (void *)0x31d38950ULL, (void *)0x944c8bffULL, (void *)0x74c98514ULL, (void *)0x7508390cULL, 0, 0, 0, 
  (void *)0x8514944cULL, (void *)0x30974c9ULL, (void *)0xcf39fc41ULL, 0, (void *)0x85ec754aULL, 0, 0, 0, 0, 0, 0, 0, (void *)0x50fffffdULL, 
  (void *)0x448bc689ULL, (void *)0xf289189cULL, (void *)0xa74c085ULL, (void *)0x1fc488bULL, (void *)0xe8f2e8ceULL, (void *)0x754bffffULL, 
  (void *)0x85585ae9ULL, (void *)0x850c75ffULL, (void *)0xff0374d2ULL, (void *)0x75e8f84aULL, (void *)0x5afffffcULL, (void *)0x585b5e5fULL, 
  (void *)0xff94248dULL, 0, 0, 0, 0, 0, (void *)0x274c085ULL, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, (void *)0xc4815653ULL, (void *)0xfffffef8ULL, (void *)0x7b83d88bULL, (void *)0x2b750010ULL, (void *)0x10568ULL, 
  (void *)0x24448d00ULL, (void *)0x438b5004ULL, (void *)0x75e85004ULL, (void *)0x8bffffc1ULL, (void *)0xe801b2c4ULL, (void *)0x238ULL, 
  (void *)0x7389f08bULL, (void *)0x75f68510ULL, (void *)0x4438b06ULL, (void *)0x8b104389ULL, (void *)0xc4811043ULL, (void *)0x108ULL, 0, 
  (void *)0x8b575653ULL, (void *)0x301d8bf0ULL, (void *)0x85004130ULL, (void *)0x3b2074dbULL, (void *)0xa740473ULL, 0, 0, 0, 
  (void *)0xffff93e8ULL, (void *)0xebf88bffULL, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  (void *)0x81ec8b55ULL, (void *)0xfffee0c4ULL, (void *)0x895653ffULL, (void *)0x568fc45ULL, (void *)0x8d000001ULL, (void *)0xfffee385ULL, 
  (void *)0x6a50ffULL, (void *)0xffbf13e8ULL, (void *)0xee45c6ffULL, (void *)0xf8458d00ULL, (void *)0x196850ULL, (void *)0x6a000fULL, 
  (void *)0x4054a868ULL, (void *)0x16800ULL, (void *)0x4de88000ULL, (void *)0x85ffffbfULL, (void *)0x8d4074c0ULL, (void *)0x6850f845ULL, 
  (void *)0xf0019ULL, (void *)0xa868006aULL, (void *)0x68004054ULL, (void *)0x80000002ULL, (void *)0xffbf2fe8ULL, (void *)0x74c085ffULL, 
  (void *)0xf8458d22ULL, (void *)0x196850ULL, (void *)0x6a000fULL, (void *)0x4054c468ULL, (void *)0x16800ULL, (void *)0x11e88000ULL, 
  (void *)0x85ffffbfULL, (void *)0x89850fc0ULL, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, (void *)0x10568ULL, (void *)0xfc458b00ULL, (void *)0xe3858d50ULL, (void *)0x50fffffeULL, (void *)0xffbe4be8ULL, 
  (void *)0x8d056affULL, (void *)0x6a50f345ULL, (void *)0xbe26e803ULL, (void *)0xe850ffffULL, (void *)0xffffbdf8ULL, (void *)0xbd80f633ULL, 
  (void *)0xfffffee3ULL, (void *)0xe3840f00ULL, (void *)0x80000000ULL, (void *)0x7500f37dULL, 0, 0, 0, (void *)0xfffee385ULL, 
  (void *)0x15e850ffULL, (void *)0x8bffffbeULL, (void *)0xe3858dd8ULL, (void *)0x3fffffeULL, (void *)0x4b01ebd8ULL, (void *)0x742e3b80ULL, 
  (void *)0xe3858d0aULL, (void *)0x3bfffffeULL, (void *)0x8df075d8ULL, (void *)0xfffee385ULL, (void *)0xfd83bffULL, (void *)0x9d84ULL, 
  (void *)0x7d804300ULL, (void *)0x287400eeULL, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, (void *)0x6a75f685ULL, (void *)0xf37d80ULL, 
  (void *)0x858d6474ULL, (void *)0xfffffee3ULL, (void *)0xd02bd38bULL, (void *)0x105b8ULL, (void *)0x50c22b00ULL, (void *)0x50f3458dULL, 
  (void *)0xbd8ee853ULL, (void *)0x26affffULL, (void *)0x858d006aULL, (void *)0xfffffee3ULL, (void *)0xbd6ee850ULL, (void *)0xf08bffffULL, 
  (void *)0x3275f685ULL, (void *)0xf545c6ULL, (void *)0xfee3858dULL, (void *)0xd38bffffULL, (void *)0x5b8d02bULL, (void *)0x2b000001ULL, 
  (void *)0x458d50c2ULL, (void *)0xe85350f3ULL, (void *)0xffffbd58ULL, (void *)0x6a026aULL, (void *)0xfee3858dULL, (void *)0xe850ffffULL, 
  (void *)0xffffbd38ULL, (void *)0xc68bf08bULL, (void *)0xe58b5b5eULL, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, (void *)0xbe8ULL, 0, 
  0, 0, (void *)0xb8d88b53ULL, (void *)0x8ULL, (void *)0xffd6d3e8ULL, (void *)0x34158bffULL, (void *)0x89004130ULL, (void *)0x4588910ULL, 
  (void *)0x413034a3ULL, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, (void *)0x3030158bULL, (void *)0x10890041ULL, (void *)0x413030a3ULL, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, (void *)0x1974d285ULL, (void *)0x28b5052ULL, (void *)0x450ff52ULL, 
  (void *)0x8f088b58ULL, (void *)0x75c98500ULL, 0, 0, 0, 0, 0, 0, (void *)0x5004c083ULL, (void *)0xffbb9fe8ULL, 0, 0, 0, 0, 0, 
  (void *)0xffddd7e8ULL, (void *)0x440c7ffULL, (void *)0x1ULL, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, (void *)0x8bec8b55ULL, (void *)0xc0830845ULL, 
  (void *)0x3de85004ULL, (void *)0x5dffffbbULL, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, (void *)0xc4815653ULL, (void *)0xfffff004ULL, 
  (void *)0x8bf28b50ULL, (void *)0x74db85d8ULL, (void *)0x47b813dULL, (void *)0x10000ULL, (void *)0x682a7dULL, (void *)0x8d000010ULL, 
  (void *)0x50042444ULL, (void *)0x5004438bULL, (void *)0x8b038bULL, (void *)0xfff8ffe8ULL, (void *)0x79e850ffULL, (void *)0x8bffffbaULL, 
  (void *)0x8bd48bc8ULL, (void *)0xea1ae8c6ULL, (void *)0xaebffffULL, 0, 0, 0, (void *)0x1000ULL, 0, (void *)0x832825ffULL, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, (void *)0x83ac25ffULL, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, (void *)0x41378cb8ULL, (void *)0xfd2ae800ULL, 0, 
  (void *)0x33d88b53ULL, (void *)0x3788a3c0ULL, (void *)0x6a0041ULL, (void *)0xffff2be8ULL, (void *)0x67f0a3ffULL, (void *)0xf0a10041ULL, 
  (void *)0xa3004167ULL, (char *)&byte_41378c + 4, (void *)0x94a3c033ULL, (void *)0x33004137ULL, (void *)0x3798a3c0ULL, (void *)0xc1e80041ULL, 
  (void *)0xbaffffffULL, (void *)&byte_41378c, (void *)0x9e8c38bULL, (void *)0x5bffffe5ULL, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, (void *)0x847425ffULL, 0, 0, 0, (void *)0x846c25ffULL, 
  0, 0, 0, 0, 0, (void *)0x845c25ffULL, 0, (void *)0x845825ffULL, 0, (void *)0x845425ffULL, 0, (void *)0x8bec8b55ULL, (void *)0x83501045ULL, 
  (void *)0x1b010c7dULL, (void *)0xe08340c0ULL, (void *)0x458b507fULL, (void *)0xdde85008ULL, (void *)0x5dffffffULL, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, (void *)0x842425ffULL, 0, (void *)0x842025ffULL, 0, 0, 0, (void *)0x841825ffULL, 0, 0, 0, 
  (void *)0x841425ffULL, 0, (void *)0x841025ffULL, 0, (void *)0x840c25ffULL, 0, 0, 0, 0, 0, (void *)0x840025ffULL, 0, (void *)0x83fc25ffULL, 0, 
  (void *)0x83f825ffULL, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, (void *)0x83bc25ffULL},
  0,
  {0},
  {0},
  {0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 131, 
  68, 36, 4, 212, 233, 71, 238, 255, 255},
  {0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 83, 81, 139, 218, 139, 212, 232, 241, 193, 255, 255, 131, 60, 36, 0, 116, 2, 0, 0, 90, 91, 195, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 83, 139, 216, 139, 195, 232, 154, 212, 255, 255, 80, 232, 148, 236, 255, 255, 131, 248, 255, 
  116, 4, 0, 0, 0, 0, 51, 192, 91, 195, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 85, 139, 236, 131, 196, 148, 83, 51, 219, 137, 93, 236, 83, 86, 87, 137, 199, 137, 206, 
  49, 192, 137, 69, 252, 3, 77, 16, 137, 125, 248, 49, 192, 137, 69, 244, 137, 69, 240, 137, 69, 236, 9, 210, 116, 13, 57, 206, 116, 9, 172, 
  60, 37, 116, 14, 170, 74, 117, 243, 137, 248, 43, 69, 248, 233, 35, 3, 0, 0, 57, 206, 116, 242, 172, 60, 37, 116, 233, 141, 94, 254, 137, 93, 
  232, 136, 69, 231, 60, 45, 117, 5, 0, 0, 0, 0, 0, 232, 126, 0, 0, 0, 60, 58, 117, 10, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 137, 93, 224, 187, 255, 
  255, 255, 255, 60, 46, 117, 10, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 137, 93, 220, 137, 117, 216, 81, 82, 232, 149, 0, 0, 0, 90, 139, 93, 224, 41, 
  203, 115, 2, 49, 219, 128, 125, 231, 45, 117, 10, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 135, 217, 41, 202, 115, 4, 0, 0, 0, 0, 176, 32, 243, 170, 
  135, 217, 41, 202, 115, 4, 0, 0, 0, 0, 243, 164, 131, 125, 240, 0, 116, 10, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 89, 139, 117, 216, 233, 71, 255, 
  255, 255, 49, 219, 60, 42, 116, 34, 60, 48, 114, 61, 60, 57, 119, 57, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 195, 36, 223, 136, 193, 184, 1, 0, 0, 0, 
  139, 93, 244, 59, 93, 8, 127, 92, 255, 69, 244, 139, 117, 12, 141, 52, 222, 139, 6, 15, 182, 86, 4, 255, 36, 149, 245, 115, 64, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 128, 249, 83, 15, 133, 5, 255, 255, 255, 137, 198, 9, 246, 116, 
  178, 139, 78, 252, 59, 77, 220, 119, 1, 195, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 83, 80, 141, 69, 236, 139, 93, 252, 232, 144, 202, 255, 255, 88, 91, 195, 232, 235, 255, 255, 255, 95, 94, 
  91, 91, 139, 229, 93, 194, 12, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 85, 139, 236, 81, 139, 77, 8, 145, 135, 209, 232, 
  5, 0, 0, 0, 93, 194, 4, 0, 0, 85, 139, 236, 129, 196, 4, 240, 255, 255, 80, 131, 196, 244, 83, 86, 87, 137, 77, 248, 137, 85, 252, 139, 248, 
  187, 0, 16, 0, 0, 139, 85, 252, 139, 194, 133, 192, 116, 5, 131, 232, 4, 139, 0, 61, 0, 12, 0, 0, 125, 44, 139, 194, 133, 192, 116, 5, 131, 
  232, 4, 139, 0, 80, 139, 69, 248, 80, 139, 69, 8, 80, 139, 77, 252, 141, 133, 244, 239, 255, 255, 186, 255, 15, 0, 0, 232, 219, 251, 255, 
  255, 137, 69, 244, 235, 16, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 139, 195, 72, 59, 69, 244, 127, 77, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 141, 149, 244, 239, 255, 255, 139, 199, 139, 77, 244, 232, 69, 202, 255, 255, 95, 
  94, 91, 139, 229, 93, 194, 4, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  85, 139, 236, 129, 196, 0, 255, 255, 255, 83, 86, 139, 241, 139, 93, 8, 104, 0, 1, 0, 0, 141, 141, 0, 255, 255, 255, 81, 82, 80, 232, 201, 
  196, 255, 255, 133, 192, 126, 18, 139, 200, 73, 141, 149, 0, 255, 255, 255, 139, 195, 232, 145, 169, 255, 255, 235, 9, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 94, 91, 139, 229, 93, 194, 4, 0, 0, 0, 83, 86, 87, 81, 139, 217, 139, 242, 139, 248, 106, 2, 141, 68, 36, 4, 80, 86, 87, 232, 136, 196, 
  255, 255, 133, 192, 126, 6, 15, 182, 4, 36, 235, 2, 0, 0, 90, 95, 94, 91, 195, 0, 0, 0, 85, 139, 236, 81, 83, 86, 87, 137, 77, 252, 139, 250, 
  139, 240, 139, 93, 8, 83, 139, 69, 16, 139, 64, 252, 51, 201, 139, 214, 232, 103, 255, 255, 255, 131, 59, 0, 117, 13, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 95, 94, 91, 89, 93, 194, 8, 0, 0, 85, 139, 236, 51, 201, 81, 81, 81, 81, 81, 81, 83, 86, 87, 51, 192, 85, 104, 135, 153, 64, 
  0, 100, 255, 48, 100, 137, 32, 232, 79, 196, 255, 255, 137, 69, 252, 187, 1, 0, 0, 0, 190, 40, 104, 65, 0, 191, 88, 104, 65, 0, 85, 106, 11, 
  141, 69, 244, 80, 185, 76, 56, 65, 0, 139, 211, 74, 141, 67, 68, 72, 232, 121, 255, 255, 255, 89, 139, 85, 244, 139, 198, 232, 34, 168, 255, 
  255, 85, 106, 11, 141, 69, 240, 80, 185, 124, 56, 65, 0, 139, 211, 74, 141, 67, 56, 72, 232, 86, 255, 255, 255, 89, 139, 85, 240, 139, 199, 
  232, 255, 167, 255, 255, 67, 131, 199, 4, 131, 198, 4, 131, 251, 13, 117, 174, 187, 1, 0, 0, 0, 190, 136, 104, 65, 0, 191},
  {(void *)&byte_4168a4, (void *)0xb905438dULL, (void *)0x7ULL, (void *)0x89f9f799ULL, (void *)0x6a55f855ULL, (void *)0xec458d06ULL, 
  (void *)0x38acb950ULL, (void *)0xd38b0041ULL, (void *)0xf8458b4aULL, (void *)0xe831c083ULL, (void *)0xffffff08ULL, (void *)0xec558b59ULL, 
  (void *)0xb1e8c68bULL, (void *)0x55ffffa7ULL, (void *)0x458d066aULL, (void *)0xc8b950e8ULL, (void *)0x8b004138ULL, (void *)0x458b4ad3ULL, 
  (void *)0x2ac083f8ULL, (void *)0xfffee3e8ULL, (void *)0x558b59ffULL, (void *)0xe8c78be8ULL, (void *)0xffffa78cULL, (void *)0x4c78343ULL, 
  (void *)0x8304c683ULL, (void *)0x9c7508fbULL, (void *)0x595ac033ULL, (void *)0x10896459ULL, (void *)0x40998e68ULL, (void *)0xe8458d00ULL, 
  (void *)0x4baULL, (void *)0xa736e800ULL, 0, 0, 0, (void *)0x5de58b5bULL, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, (void *)0x33ec8b55ULL, (void *)0x515151c9ULL, (void *)0x56535151ULL, 
  (void *)0x8bfa8b57ULL, (void *)0x55c033f0ULL, (void *)0x409ccc68ULL, (void *)0x30ff6400ULL, (void *)0xbb208964ULL, (void *)0x1ULL, 
  (void *)0x71e8c78bULL, (void *)0x8dffffa5ULL, (void *)0xe850f845ULL, (void *)0xffffc1b4ULL, (void *)0x409ce4b9ULL, (void *)0x1009ba00ULL, 
  (void *)0x81e80000ULL, (void *)0x8bfffffcULL, (void *)0x1baf845ULL, (void *)0xe8000000ULL, (void *)0xffffd270ULL, (void *)0x83fdc083ULL, 
  (void *)0x820f03e8ULL, (void *)0x14aULL, (void *)0x4168c4a1ULL, (void *)0x4e88300ULL, (void *)0xc0830c74ULL, (void *)0x2e883f3ULL, 
  (void *)0xc0330472ULL, 0, (void *)0x3774c084ULL, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, (void *)0xe8d68bc7ULL, (void *)0xffffa538ULL, 
  (void *)0xf8e9ULL, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, (void *)0x89645959ULL, (void *)0x9cd36810ULL, (void *)0x458d0040ULL, 
  (void *)0x4baecULL, (void *)0xf1e80000ULL, (void *)0xc3ffffa3ULL, 0, 0, (void *)0xe58b5b5eULL, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, (void *)0x84575653ULL, (void *)0x830874d2ULL, (void *)0xf1e8f0c4ULL, (void *)0x8bffff96ULL, 
  (void *)0x8bda8bf1ULL, (void *)0x4578df8ULL, (void *)0xc9e8c68bULL, (void *)0x8bffffb6ULL, (void *)0x74db84c7ULL, (void *)0x972ee80fULL, 
  (void *)0x8f64ffffULL, (void *)0x5ULL, (void *)0xcc48300ULL, (void *)0x5e5fc78bULL, 0, (void *)0x6aec8b55ULL, (void *)0x53006a00ULL, 
  (void *)0xd2845756ULL, (void *)0xc4830874ULL, (void *)0x96aee8f0ULL, (void *)0xf18bffffULL, (void *)0xf88bda8bULL, (void *)0x6855c033ULL, 
  (char *)&byte_4068f0 + 14332, (void *)0x6430ff64ULL, (void *)0x458d2089ULL, (void *)0x558d50fcULL, (void *)0xe8c68bf8ULL, 
  (void *)0xffffb674ULL, (void *)0x8bf8458bULL, (void *)0x4d8b0c55ULL, (void *)0xd596e808ULL, (void *)0x558bffffULL, (void *)0x4478dfcULL, 
  (void *)0xffa01be8ULL, (void *)0x5ac033ffULL, (void *)0x89645959ULL, (void *)0xa0f36810ULL, (void *)0x458d0040ULL, (void *)0x2baf8ULL, 
  (void *)0xd1e80000ULL, (void *)0xc3ffff9fULL, 0, 0, (void *)0x74db84c7ULL, (void *)0x969ee80fULL, (void *)0x8f64ffffULL, (void *)0x5ULL, 
  (void *)0xcc48300ULL, (void *)0x5e5fc78bULL, (void *)0x5d59595bULL},
  {0},
  {0},
  {0},
  {0},
  {0},
  {0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 139, 13, 0, 59, 65, 0, 178, 1, 161, 140, 94, 64, 0, 232, 246, 249, 255, 255, 163, 20, 105, 
  65, 0, 139, 13, 176, 59, 65, 0, 178, 1, 161},
  {(void *)&byte_406314, (void *)0xfff9dfe8ULL, (void *)0x6918a3ffULL, (void *)0xcca10041ULL, (void *)0xc700413aULL, (void *)0x40a1c000ULL, 
  (void *)0x3b2ca100ULL, (void *)0xc70041ULL, (void *)&byte_40a62c, (void *)0x413af4a1ULL, (void *)0xc8158b00ULL, (void *)0x8900405dULL, 
  (void *)0x3b24a110ULL, (void *)0xc70041ULL, (void *)&byte_40a380, (void *)0x413b30a1ULL, (void *)0x6400c700ULL, (void *)0xb80040a5ULL, 
  (void *)&byte_40a2cc, (void *)0x3bc0158bULL, (void *)0x2890041ULL, (void *)0x40a2e8b8ULL, (void *)0xbc158b00ULL, (void *)0x8900413aULL, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, (void *)0xff6cc481ULL, (void *)0x4c7ffffULL, 
  (void *)0x9424ULL, (void *)0x99e85400ULL, (void *)0x85ffffb5ULL, (void *)0x8b5074c0ULL, (void *)0xa3102444ULL, (char *)&byte_41378c + 32, 
  (void *)0x424448bULL, (void *)0x4137b0a3ULL, (void *)0x24448b00ULL, (void *)0x37b4a308ULL, (void *)0x3d830041ULL, (char *)&byte_41378c + 32, 
  0, 0, 0, 0, 0, (void *)0xa30c2444ULL, (char *)&byte_41378c + 44, (void *)0x4137bcb8ULL, (void *)0x24548d00ULL, (void *)0x80b914ULL, 
  (void *)0x61e80000ULL, (void *)0x81ffff9bULL, (void *)0x94c4ULL, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, (void *)0x83ec8b55ULL, (void *)0x5653ecc4ULL, (void *)0x68c0be57ULL, (void *)0x6c70041ULL, 
  (void *)0x409ULL, (void *)0x90446c7ULL, (void *)0xc7000000ULL, (void *)0x10846ULL, (void *)0xde80000ULL, (void *)0x85ffffb0ULL, 
  (void *)0x890274c0ULL, (void *)0xc0856606ULL, (void *)0xd08b1674ULL, (void *)0xffe28166ULL, (void *)0xd2b70f03ULL, (void *)0xf045689ULL, 
  (void *)0xe8c1c0b7ULL, (void *)0x846890aULL, (void *)0xad54be56ULL, (void *)0xf4bf0040ULL, (void *)0xb9004137ULL, (void *)0x8ULL, 
  (void *)0x835ea5f3ULL, (void *)0x4137b03dULL, (void *)0xf7e0400ULL, (void *)0x37ac3d83ULL, (void *)0x75020041ULL, (void *)0xd46c606ULL, 0, 0, 
  0, 0, 0, (void *)0xffb02be8ULL, (void *)0xfc085ffULL, (void *)0x5e88c395ULL, (void *)0x74db840cULL, 0, 0, (void *)0x8b5b5e5fULL, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, (void *)0xb9ec8b55ULL, (void *)0x8ULL, (void *)0x6a006aULL, (void *)0x53f97549ULL, (void *)0x6855c033ULL, 
  (char *)&byte_40a62c + 2579, (void *)0x6430ff64ULL, (void *)0x19e82089ULL, (void *)0xe8ffffffULL, (void *)0xffffead8ULL, 
  (void *)0x68cc3d80ULL, (void *)0x74000041ULL, 0, 0, (void *)0x8bffffafULL, (void *)0xf0458dd8ULL, (void *)0xbac93350ULL, (void *)0x14ULL, 
  (void *)0xfde8c38bULL, (void *)0x8bffffe9ULL, (void *)0xb8f055ULL, (void *)0xe8004168ULL, (void *)0xffff931cULL, (void *)0x50ec458dULL, 
  (void *)0x40b054b9ULL, (void *)0x1bba00ULL, (void *)0xc38b0000ULL, (void *)0xffe9dbe8ULL, (void *)0xec458bffULL, (void *)0xcde8d233ULL, 
  (void *)0xa2ffffbfULL, (void *)&byte_416804, (void *)0x50e8458dULL, (void *)0x40b054b9ULL, (void *)0x1cba00ULL, (void *)0xc38b0000ULL, 
  (void *)0xffe9b7e8ULL, (void *)0xe8458bffULL, (void *)0xa9e8d233ULL, (void *)0xa2ffffbfULL, (void *)&byte_416805, (void *)0xfba2cb1ULL, 
  (void *)0x8b000000ULL, (void *)0xe9e6e8c3ULL, (void *)0x6a2ffffULL, (void *)0xb1004168ULL, (void *)0xeba2eULL, (void *)0xc38b0000ULL, 
  (void *)0xffe9d3e8ULL, (void *)0x6807a2ffULL, (void *)0x458d0041ULL, (void *)0x54b950e4ULL, (void *)0xba0040b0ULL, (void *)0x19ULL, 
  (void *)0x6de8c38bULL, (void *)0x8bffffe9ULL, (void *)0xd233e445ULL, (void *)0xffbf5fe8ULL, (void *)0x6808a2ffULL, (void *)0x2fb10041ULL, 
  (void *)0x1dbaULL, (void *)0xe8c38b00ULL, (void *)0xffffe99cULL, (void *)0x416809a2ULL, (void *)0xdc458d00ULL, (void *)0xb060b950ULL, 
  (void *)0x1fba0040ULL, (void *)0x8b000000ULL, (void *)0xe936e8c3ULL, (void *)0x458bffffULL, (void *)0xe0558ddcULL, (void *)0xffec67e8ULL, 
  (void *)0xe0558bffULL, (void *)0x41680cb8ULL, (void *)0x924ae800ULL, (void *)0x458dffffULL, (void *)0x70b950d4ULL, (void *)0xba0040b0ULL, 
  (void *)0x20ULL, (void *)0x9e8c38bULL, (void *)0x8bffffe9ULL, (void *)0x558dd445ULL, (void *)0xec3ae8d8ULL, (void *)0x558bffffULL, 
  (void *)0x6810b8d8ULL, (void *)0x1de80041ULL, (void *)0xb1ffff92ULL, (void *)0x1eba3aULL, (void *)0xc38b0000ULL, (void *)0xffe92fe8ULL, 
  (void *)0x6814a2ffULL, (void *)0x458d0041ULL, (void *)0x88b950d0ULL, (void *)0xba0040b0ULL, (void *)0x28ULL, (void *)0xc9e8c38bULL, 
  (void *)0x8bffffe8ULL, (void *)0x18b8d055ULL, (void *)0xe8004168ULL, (void *)0xffff91e8ULL, (void *)0x50cc458dULL, (void *)0x40b094b9ULL, 
  (void *)0x29ba00ULL, (void *)0xc38b0000ULL, (void *)0xffe8a7e8ULL, (void *)0xcc558bffULL, (void *)0x41681cb8ULL, (void *)0x91c6e800ULL, 
  (void *)0x458dffffULL, (void *)0x916ae8f8ULL, (void *)0x458dffffULL, (void *)0x9162e8f4ULL, (void *)0x458dffffULL, (void *)0x54b950c8ULL, 
  (void *)0xba0040b0ULL, (void *)0x25ULL, (void *)0x75e8c38bULL, (void *)0x8bffffe8ULL, (void *)0xd233c845ULL, (void *)0xffbe67e8ULL, 
  (void *)0x75c085ffULL, 0, 0, 0, 0, (void *)0xbafc458dULL, (char *)&byte_40a62c + 2688, (void *)0xff91bbe8ULL, (void *)0xc4458dffULL, 
  (void *)0xb054b950ULL, (void *)0x23ba0040ULL, (void *)0x8b000000ULL, (void *)0xe836e8c3ULL, (void *)0x458bffffULL, (void *)0xe8d233c4ULL, 
  (void *)0xffffbe28ULL, (void *)0x3f75c085ULL, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, (void *)0x75fff875ULL, (void *)0xb0d868fcULL, 
  (void *)0x75ff0040ULL, (void *)0x6820b8f4ULL, (void *)0x4ba0041ULL, (void *)0xe8000000ULL, (void *)0xffff9404ULL, (void *)0xfff875ffULL, 
  (void *)0xe468fc75ULL, (void *)0xff0040b0ULL, (void *)0x24b8f475ULL, (void *)0xba004168ULL, (void *)0x4ULL, (void *)0xff93e7e8ULL, 
  (void *)0xba2cb1ffULL, (void *)0xcULL, (void *)0xede8c38bULL, (void *)0xa2ffffe7ULL, (void *)&byte_4168ce, (void *)0x595ac033ULL, 
  (void *)0x10896459ULL, (void *)0x40b04668ULL, (void *)0xc0458d00ULL, (void *)0x10baULL, (void *)0x907ee800ULL, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, (void *)0xb4206853ULL, 
  (void *)0xd1e80040ULL, (void *)0x8bffffa8ULL, (void *)0x74db85d8ULL, (void *)0xb4306810ULL, (void *)0xe8530040ULL, (void *)0xffffa8c8ULL, 
  (void *)0x413818a3ULL, (void *)0x183d8300ULL, (void *)0x4138ULL, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, (void *)0xd2845653ULL, (void *)0xc4830874ULL, 
  (void *)0x818ae8f0ULL, (void *)0xda8bffffULL, (void *)0xd233f08bULL, (void *)0x5e8c68bULL, (void *)0xc7ffff7fULL, (void *)0xffff0c46ULL, 
  (void *)0x6a0000ULL, (void *)0xff6aff6aULL, (void *)0x31e8006aULL, (void *)0x89ffffa6ULL, (void *)0x6a1046ULL, (void *)0x6a006aULL, 
  (void *)0x21e8006aULL, (void *)0x89ffffa6ULL, (void *)0x46c71446ULL, (void *)0xffffff18ULL, (void *)0xa101b2ffULL, (void *)&byte_406814, 
  (void *)0xff7ecbe8ULL, (void *)0x204689ffULL, (void *)0xdb84c68bULL, (void *)0x8de80f74ULL, (void *)0x64ffff81ULL, (void *)0x58fULL, 
  (void *)0xc4830000ULL, (void *)0x5ec68b0cULL, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, (void *)0x84b025ffULL, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, (void *)0x53ec8b55ULL, (void *)0xd38bda8bULL, 
  (void *)0x83084d8bULL, (void *)0x7400fc79ULL, (void *)0x458b5015ULL, (void *)0xfc408b08ULL, (void *)0x9ac6e850ULL, (void *)0xd08bffffULL, 
  (void *)0x275d285ULL, 0, 0, (void *)0x51ec8b55ULL, (void *)0x40c40c68ULL, (void *)0x9aa2e800ULL, (void *)0x4589ffffULL, 
  (void *)0x80ba55fcULL, (void *)0xb80040bdULL, (char *)&byte_40a62c + 7664, (void *)0xffffb3e8ULL, (void *)0x20a359ffULL, 
  (void *)0x55004172ULL, (void *)0x40bdb0baULL, (void *)0xc430b800ULL, (void *)0x9de80040ULL, (void *)0x59ffffffULL, (void *)0x417224a3ULL, 
  (void *)0xb0ba5500ULL, (void *)0xb80040bdULL, (char *)&byte_40a62c + 7692, (void *)0xffff87e8ULL, (void *)0x28a359ffULL, 
  (void *)0x55004172ULL, (void *)0x40bdbcbaULL, (void *)0xc440b800ULL, (void *)0x71e80040ULL, (void *)0x59ffffffULL, (void *)0x41722ca3ULL, 
  (void *)0xbcba5500ULL, (void *)0xb80040bdULL, (char *)&byte_40a62c + 7708, (void *)0xffff5be8ULL, (void *)0x30a359ffULL, 
  (void *)0x55004172ULL, (void *)0x40bdbcbaULL, (void *)0xc450b800ULL, (void *)0x45e80040ULL, (void *)0x59ffffffULL, (void *)0x417234a3ULL, 
  (void *)0xbcba5500ULL, (void *)0xb80040bdULL, (char *)&byte_40a62c + 7724, (void *)0xffff2fe8ULL, (void *)0x38a359ffULL, 
  (void *)0x55004172ULL, (void *)0x40bdbcbaULL, (void *)0xc460b800ULL, (void *)0x19e80040ULL, (void *)0x59ffffffULL, (void *)0x41723ca3ULL, 
  (void *)0xbcba5500ULL, (void *)0xb80040bdULL, (char *)&byte_40a62c + 7740, (void *)0xffff03e8ULL, (void *)0x40a359ffULL, 
  (void *)0x55004172ULL, (void *)0x40bdbcbaULL, (void *)0xc470b800ULL, (void *)0xede80040ULL, (void *)0x59fffffeULL, (void *)0x417244a3ULL, 
  (void *)0xbcba5500ULL, (void *)0xb80040bdULL, (char *)&byte_40a62c + 7756, (void *)0xfffed7e8ULL, (void *)0x48a359ffULL, 
  (void *)0x55004172ULL, (void *)0x40bdbcbaULL, (void *)0xc480b800ULL, (void *)0xc1e80040ULL, (void *)0x59fffffeULL, (void *)0x41724ca3ULL, 
  (void *)0xc8ba5500ULL, (void *)0xb80040bdULL, (char *)&byte_40a62c + 7772, (void *)0xfffeabe8ULL, (void *)0x50a359ffULL, 
  (void *)0x55004172ULL, (void *)0x40bdd4baULL, (void *)0xc490b800ULL, (void *)0x95e80040ULL, (void *)0x59fffffeULL, (void *)0x417254a3ULL, 
  (void *)0x40ba5500ULL, (void *)0xb80040beULL, (char *)&byte_40a62c + 7796, (void *)0xfffe7fe8ULL, (void *)0x58a359ffULL, 
  (void *)0x55004172ULL, (void *)0x40beacbaULL, (void *)0xc4b0b800ULL, (void *)0x69e80040ULL, (void *)0x59fffffeULL, (void *)0x41725ca3ULL, 
  (void *)0x18ba5500ULL, (void *)0xb80040bfULL, (char *)&byte_40a62c + 7828, (void *)0xfffe53e8ULL, (void *)0x60a359ffULL, 
  (void *)0x55004172ULL, (void *)0x40bf84baULL, (void *)0xc4d0b800ULL, (void *)0x3de80040ULL, (void *)0x59fffffeULL, (void *)0x417264a3ULL, 
  (void *)0xf0ba5500ULL, (void *)0xb80040bfULL, (char *)&byte_40a62c + 7860, (void *)0xfffe27e8ULL, (void *)0x68a359ffULL, 
  (void *)0x55004172ULL, (void *)0x40c070baULL, (void *)0xc4f0b800ULL, (void *)0x11e80040ULL, (void *)0x59fffffeULL, (void *)0x41726ca3ULL, 
  (void *)0xe0ba5500ULL, (void *)0xb80040c0ULL, (char *)&byte_40a62c + 7892, (void *)0xfffdfbe8ULL, (void *)0x70a359ffULL, 
  (void *)0x55004172ULL, (void *)0x40c154baULL, (void *)0xc510b800ULL, (void *)0xe5e80040ULL, (void *)0x59fffffdULL, (void *)0x417274a3ULL, 
  (void *)0xc35d5900ULL, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, (void *)0xe800f766ULL, (void *)0x660675bfULL, (void *)0xc7ULL, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, (void *)0xf28b5653ULL, (void *)0xc38bd88bULL, (void *)0xffea2fe8ULL, (void *)0x3c766ffULL, 
  (void *)0x7389000aULL, (void *)0xc35b5e08ULL, (void *)0x20004baULL, (void *)0xffdee880ULL, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, (void *)0x51ec8b55ULL, (void *)0x84575653ULL, (void *)0x830874d2ULL, (void *)0x71e8f0c4ULL, 
  (void *)0x8bffff47ULL, (void *)0xff5588f9ULL, (void *)0xd233d88bULL, (void *)0xe9e8c38bULL, (void *)0xb2ffff44ULL, (void *)0xedb8a101ULL, 
  (void *)0xdde80040ULL, (void *)0x8bffff44ULL, (void *)0xc7389f0ULL, (void *)0xd78bc68bULL, (void *)0x2d3e8ULL, (void *)0x80c38b00ULL, 
  (void *)0x7400ff7dULL, (void *)0x4792e80fULL, (void *)0x8f64ffffULL, (void *)0x5ULL, (void *)0xcc48300ULL, (void *)0x5e5fc38bULL, 
  (void *)0xc35d595bULL, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, (void *)0x84575653ULL, (void *)0x830874d2ULL, 
  (void *)0xde8f0c4ULL, (void *)0x8bffff46ULL, (void *)0x33f88bdaULL, (void *)0xe8c78bd2ULL, (void *)0xffff4388ULL, (void *)0xb8a101b2ULL, 
  (void *)0xe80040edULL, (void *)0xffff437cULL, (void *)0x8d044789ULL, (void *)0xe8500847ULL, (void *)0xffff6b98ULL, (void *)0xee740d8bULL, 
  (void *)0x1b20040ULL, (void *)0x40ef10a1ULL, (void *)0xfe52e800ULL, (void *)0xf08bffffULL, (void *)0x8b04478bULL, (void *)0x156e8d6ULL, 
  (void *)0x46c60000ULL, (void *)0xc78b0110ULL, (void *)0xf74db84ULL, (void *)0xff4613e8ULL, (void *)0x58f64ffULL, 0, (void *)0x8b0cc483ULL, 
  (void *)0x5b5e5fc7ULL, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, (void *)0x8b575653ULL, 
  (void *)0x8bd88bfaULL, (void *)0x733b0873ULL, (void *)0x8b06750cULL, (void *)0xff108bc3ULL, (void *)0x4438b12ULL, (void *)0xffb03c89ULL, 
  (void *)0xff850843ULL, (void *)0xc9330b74ULL, (void *)0xc38bd78bULL, (void *)0x53ff188bULL, (void *)0x5fc68b04ULL, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, (void *)0x830c508bULL, (void *)0xe7e40faULL, 0, 0, 0, 0, 0, 0, 0, 
  (void *)0x3000000ULL, (void *)0xe8d18bcaULL, (void *)0x4ULL, 0, (void *)0xf28b5653ULL, (void *)0x733bd88bULL, (void *)0x81087c08ULL, 
  (void *)0xfffffffeULL, 0, 0, 0, 0, 0, (void *)0x8b11740cULL, (void *)0x3d203d6ULL, (void *)0x4438dd2ULL, (void *)0xff376be8ULL, 
  (void *)0xc7389ffULL, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, (void *)0xd2845653ULL, 
  (void *)0xc4830874ULL, (void *)0x4216e8f0ULL, (void *)0xda8bffffULL, (void *)0xd233f08bULL, (void *)0x91e8c68bULL, (void *)0x8dffff3fULL, 
  (void *)0xe8500846ULL, (void *)0xffff67b0ULL, (void *)0xb8a101b2ULL, (void *)0xe80040edULL, (void *)0xffff3f7cULL, (void *)0xc6044689ULL, 
  (void *)0x8b002046ULL, (void *)0x74db84c6ULL, (void *)0x423ae80fULL, (void *)0x8f64ffffULL, (void *)0x5ULL, (void *)0xcc48300ULL, 
  (void *)0x5b5ec68bULL, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, (void *)0x4172dc68ULL, (void *)0x63dae800ULL, (void *)0x4068ffffULL, (void *)0x6a0040f9ULL, (void *)0x6aff6a00ULL, 
  (void *)0x62e2e800ULL, (void *)0xc4a3ffffULL, (void *)0x83004172ULL, (void *)0x4172c43dULL, (void *)0x5750000ULL, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, (void *)0x85d88b53ULL, (void *)0x800974dbULL, (void *)0x4755c3bULL, 0, 
  (void *)0xc35b01b0ULL, (void *)0xe74c8feULL, 0, 0, 0, 0, (void *)0xc3000000ULL, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  (void *)0xd2845653ULL, (void *)0xc4830874ULL, (void *)0x3af6e8f0ULL, (void *)0xda8bffffULL, (void *)0x1baf08bULL, (void *)0x8b800000ULL, 
  (void *)0xbee8c6ULL, (void *)0x46c70000ULL, (void *)0xf003f18ULL, (void *)0xc46c600ULL, (void *)0x84c68b01ULL, (void *)0xe80f74dbULL, 
  (void *)0xffff3b28ULL, (void *)0x58f64ULL, (void *)0x83000000ULL, (void *)0xc68b0cc4ULL, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, (void *)0x8bd88b53ULL, (void *)0xc0850443ULL, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, (void *)0xf28b5653ULL, 
  (void *)0x438bd88bULL, (void *)0x74f03b08ULL, (void *)0x147b801aULL, 0, 0, 0, 0, (void *)0xa9e8c38bULL, (void *)0x5effffffULL, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, (void *)0x8504488bULL, 0, 0, 0, 0, (void *)0x83ec8b55ULL, (void *)0x5653f0c4ULL, (void *)0x5d89db33ULL, (void *)0xfb4d88fcULL, 
  (void *)0xf08bda8bULL, (void *)0x6855c033ULL, (char *)&byte_40a62c + 22617, (void *)0x6430ff64ULL, (void *)0x458d2089ULL, 
  (void *)0xe8d38bfcULL, (void *)0xffff4384ULL, (void *)0xe8fc458bULL, (void *)0xfffffe20ULL, (void *)0xdb84d88bULL, 0, 0, 0, 0, 0, 
  (void *)0x4589c033ULL, (void *)0xfb7d80f4ULL, 0, 0, 0, (void *)0x18468b50ULL, (void *)0x8b006a50ULL, (void *)0xa5e8fc45ULL, 
  (void *)0x50ffff46ULL, (void *)0xc68bd38bULL, (void *)0xffff73e8ULL, (void *)0xdde850ffULL, (void *)0x85ffff5dULL, (void *)0x45940fc0ULL, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, (void *)0x59595ac0ULL, (void *)0x68108964ULL, 
  (void *)sub_40fe8c, (void *)0xe8fc458dULL, (void *)0xffff4214ULL, 0, 0, (void *)0xfa45b60fULL, (void *)0xe58b5b5eULL, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, (void *)0x55575653ULL, (void *)0xea8bf98bULL, 
  (void *)0xdf8bf08bULL, (void *)0x574db85ULL, (void *)0x8b04eb83ULL, (void *)0x6a53431bULL, (void *)0xe8c78b01ULL, (void *)0xffff4558ULL, 
  (void *)0xd58bc88bULL, (void *)0x7de8c68bULL, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  (void *)0x83ec8b55ULL, (void *)0x5653f4c4ULL, (void *)0xfc4d8957ULL, (void *)0xd88bfa8bULL, (void *)0x845b60fULL, (void *)0xfffc0be8ULL, 
  (void *)0x8bf08bffULL, (void *)0x8b500c45ULL, (void *)0x5650fc45ULL, (void *)0xc78b006aULL, (void *)0xff44a3e8ULL, (void *)0x438b50ffULL, 
  (void *)0xf1e85004ULL, (void *)0x85ffff5bULL, (void *)0x892474c0ULL, (void *)0x45c6f47dULL, (void *)0x458d0bf8ULL, (void *)0x6a50f4ULL, 
  (void *)0x3b840d8bULL, (void *)0x1b20041ULL, (void *)0x40fae0a1ULL, (void *)0xa062e800ULL, (void *)0xd5e8ffffULL, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, (void *)0x83ec8b55ULL, (void *)0x5653f8c4ULL, (void *)0x4d89c933ULL, 
  (void *)0x8bda8bfcULL, (void *)0x55c033f0ULL, (void *)0x41012668ULL, (void *)0x30ff6400ULL, (void *)0x8d208964ULL, (void *)0xd38bfc45ULL, 
  (void *)0xff4067e8ULL, (void *)0xfc458bffULL, (void *)0xfffb03e8ULL, (void *)0x84d88bffULL, 0, 0, 0, 0, 0, 0, (void *)0x458df845ULL, 
  (void *)0x468b50f8ULL, (void *)0x6a5018ULL, (void *)0xe8fc458bULL, (void *)0xffff4394ULL, (void *)0x8bd38b50ULL, (void *)0xfc62e8c6ULL, 
  (void *)0xe850ffffULL, (void *)0xffff5accULL, (void *)0x595ac033ULL, (void *)0x10896459ULL, (void *)0x41012d68ULL, (void *)0xfc458d00ULL, 
  (void *)0xff3f73e8ULL, 0, 0, 0, (void *)0x59595b5eULL, 0, (void *)0x83ec8b55ULL, (void *)0x8953f4c4ULL, (void *)0x458bfc45ULL, 
  (void *)0x18408bfcULL, (void *)0x33f44589ULL, (void *)0x946855c0ULL, (void *)0x64004101ULL, (void *)0x896430ffULL, (void *)0xfc458b20ULL, 
  (void *)0x91840c7ULL, (void *)0x8b000200ULL, (void *)0x35e8fc45ULL, (void *)0x8bffffffULL, (void *)0x74db85d8ULL, 0, 0, 
  (void *)0x45950fdbULL, (void *)0x5ac033fbULL, (void *)0x89645959ULL, (void *)0x19b6810ULL, (void *)0x458b0041ULL, (void *)0xf4558bfcULL, 
  (void *)0xc3185089ULL, 0, 0, (void *)0x5bfb45b6ULL, (void *)0xc35de58bULL, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, (void *)0x81ec8b55ULL, (void *)0xfffbe8c4ULL, 
  (void *)0xc03353ffULL, (void *)0xfbe88589ULL, (void *)0x4589ffffULL, (void *)0xf84589fcULL, (void *)0x33f44589ULL, (void *)0xfa6855c0ULL, 
  (void *)0x64004104ULL, (void *)0x896430ffULL, (void *)0xfee820ULL, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, (void *)0x81ec8b55ULL, 
  (void *)0xfffcd4c4ULL, (void *)0x335653ffULL, (void *)0xd48589c0ULL, (void *)0x89fffffcULL, (void *)0xfffcd885ULL, (void *)0xdc8589ffULL, 
  (void *)0x89fffffcULL, (void *)0xfffce485ULL, (void *)0xe08589ffULL, (void *)0x89fffffcULL, (void *)0xc033fc45ULL, (void *)0x7b76855ULL, 
  (void *)0xff640041ULL, (void *)0x20896430ULL, (void *)0x413a70a1ULL, (void *)0xe8858900ULL, (void *)0x8bfffffcULL, (void *)0xfffce885ULL, 
  (void *)0x74c085ffULL, (void *)0x4e88305ULL, (void *)0xc085008bULL, (void *)0x1ba207eULL, (void *)0x8d000000ULL, (void *)0xfffced8dULL, 
  (void *)0x701d8bffULL, (void *)0xf00413aULL, (void *)0xff135cb6ULL, (void *)0x8849f380ULL, (void *)0x48414219ULL, (void *)0x858deb75ULL, 
  (void *)0xfffffcedULL, (void *)0x6a006a50ULL, (void *)0x568ae800ULL, (void *)0xfca3ffffULL, (void *)0xe8004172ULL, (void *)0xffff5700ULL, 
  (void *)0xb73dULL, 0, 0, 0, (void *)0xfffffdf2ULL, (void *)0x6a006a50ULL, (void *)0x6a1c6a00ULL, (void *)0xb79ae800ULL, 
  (void *)0x74a1ffffULL, (void *)0x8900413aULL, (void *)0xfffce885ULL, (void *)0xe8858bffULL, (void *)0x85fffffcULL, (void *)0x830574c0ULL, 
  (void *)0x8b04e8ULL, (void *)0x207ec085ULL, (void *)0x1baULL, (void *)0xed8d8d00ULL, (void *)0x8bfffffcULL, (void *)0x413a741dULL, 
  (void *)0x5cb60f00ULL, (void *)0xf380ff13ULL, (void *)0x42198833ULL, (void *)0xeb754841ULL, (void *)0xfce4858dULL, (void *)0x958dffffULL, 
  (void *)0xfffffdf2ULL, (void *)0x105b9ULL, (void *)0x3cf6e800ULL, (void *)0xb5ffffffULL, (void *)0xfffffce4ULL, (void *)0x4107cc68ULL, 
  (void *)0xe0858d00ULL, (void *)0x8dfffffcULL, (void *)0xfffced95ULL, (void *)0x105b9ffULL, (void *)0xd5e80000ULL, (void *)0xffffff3cULL, 
  (void *)0xfffce0b5ULL, (void *)0xfc458dffULL, (void *)0x3baULL, (void *)0x3db2e800ULL, (void *)0x458bffffULL, (void *)0x69a2e8fcULL, 
  (void *)0xc084ffffULL, (void *)0x5683075ULL, (void *)0x8d000001ULL, (void *)0xfffef785ULL, (void *)0x6a50ffULL, (void *)0xff5657e8ULL, 
  (void *)0x74c085ffULL, (void *)0x8bff6a19ULL, (void *)0x21e8fc45ULL, (void *)0x50ffff3eULL, (void *)0xfef7858dULL, (void *)0xe850ffffULL, 
  (void *)0xffff5584ULL, (void *)0x1b2c085ULL, (void *)0x40fb40a1ULL, (void *)0xf5b2e800ULL, (void *)0xd88bffffULL, (void *)0x1baULL, 
  (void *)0xe8c38b80ULL, (void *)0xfffff680ULL, (void *)0x413a88a1ULL, (void *)0xe8858900ULL, (void *)0x8bfffffcULL, (void *)0xfffce885ULL, 
  (void *)0x74c085ffULL, (void *)0x4e88305ULL, (void *)0xc085008bULL, (void *)0x1ba207eULL, (void *)0x8d000000ULL, (void *)0xfffcedb5ULL, 
  (void *)0x880d8bffULL, (void *)0xf00413aULL, (void *)0xff114cb6ULL, (void *)0x8839f180ULL, (void *)0x4846420eULL, (void *)0x858deb75ULL, 
  (void *)0xfffffcdcULL, (void *)0xfced958dULL, (void *)0x5b9ffffULL, (void *)0xe8000001ULL, (void *)0xffff3c18ULL, (void *)0xfcdc958bULL, 
  (void *)0xc933ffffULL, (void *)0x81e8c38bULL, (void *)0xa1fffff6ULL, (char *)&byte_41378c + 748, (void *)0xfce88589ULL, (void *)0x858bffffULL, 
  (void *)0xfffffce8ULL, (void *)0x574c085ULL, (void *)0x8b04e883ULL, (void *)0x7ec08500ULL, (void *)0x1ba20ULL, (void *)0xb58d0000ULL, 
  (void *)0xfffffcedULL, (void *)0x3a780d8bULL, (void *)0xb60f0041ULL, (void *)0x80ff114cULL, (void *)0xe8866f1ULL, (void *)0x75484642ULL, 
  (void *)0xd8858debULL, (void *)0x8dfffffcULL, (void *)0xfffced95ULL, (void *)0x105b9ffULL, (void *)0xb5e80000ULL, (void *)0x8bffff3bULL, 
  (void *)0xfffcd895ULL, (void *)0xe8c38bffULL, (void *)0xfffff9d8ULL, (void *)0x2675c084ULL, (void *)0xfcd4858dULL, (void *)0x958dffffULL, 
  (void *)0xfffffcedULL, (void *)0x105b9ULL, (void *)0x3b8ee800ULL, (void *)0x958bffffULL, (void *)0xfffffcd4ULL, (void *)0x8bfc4d8bULL, 
  (void *)0xf792e8c3ULL, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, (void *)0xffff325cULL, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, (void *)0x45b02d83ULL, (void *)0xf010041ULL, 
  (void *)0x8783ULL, (void *)0x9a2e800ULL, (void *)0x5c6ffffULL, (char *)&byte_40a62c + 35292, (void *)0x1405c702ULL, (void *)0x4c004140ULL, 
  (void *)0xc7004011ULL, (void *)0x41401805ULL, (void *)0x40115400ULL, (void *)0x4605c600ULL, (void *)0x2004140ULL, (void *)0x400005c7ULL, 
  (void *)0x4d880041ULL, (void *)0x3de80040ULL, (void *)0x84ffff13ULL, 0, 0, (void *)0xff1423e8ULL, (void *)0x5c766ffULL, (void *)&byte_41404c, 
  (void *)0xc766d7b0ULL, (void *)0x41421805ULL, (void *)0x66d7b000ULL, (void *)0x43e405c7ULL, (void *)0xd7b00041ULL, (void *)0xfef12be8ULL, 
  (void *)0x403ca3ffULL, (void *)0xd9e80041ULL, (void *)0xa3fffef1ULL, (void *)&byte_414038, (void *)0xff36ffe8ULL, (void *)0x45b4a3ffULL, 
  (void *)0xbde80041ULL, (void *)0xa3fffef1ULL, (void *)&byte_414030, 0, (void *)0x67f82d83ULL, (void *)0x73010041ULL, (void *)0xa3c03307ULL, 
  (void *)&dword_4167fc, 0, (void *)0x33ec8b55ULL, (void *)0x1e6855c0ULL, (void *)0x64004121ULL, (void *)0x896430ffULL, (void *)0x102d8320ULL, 
  (void *)0x1004169ULL, (void *)0xc0b84a73ULL, (void *)0xe80040b8ULL, (void *)0xffff1d68ULL, (void *)0x40b9acb8ULL, (void *)0x1d86e800ULL, 
  (void *)0x3d80ffffULL, (void *)&byte_4167ed, 0, 0, 0, 0, 0, (void *)0xb8ffff85ULL, (char *)&byte_40a62c + 2836, (void *)0xff33f7e8ULL, 
  (void *)0x863ae8ffULL, (void *)0xdde8ffffULL, (void *)0xe8ffff92ULL, (void *)0xffff8c64ULL, (void *)0x595ac033ULL, (void *)0x10896459ULL, 
  (void *)0x41212568ULL, 0, 0, 0, 0, 0, 0, (void *)0x72782d83ULL, (void *)0x73010041ULL, (void *)0xa0d2e805ULL, 0, (void *)0x33ec8b55ULL, 
  (void *)0xe56855c0ULL, (void *)0x64004121ULL, (void *)0x896430ffULL, (void *)0x9c2d8320ULL, (void *)0x1004172ULL, (void *)0x7cb87973ULL, 
  (void *)0xe8004172ULL, (void *)0xffffc73cULL, (void *)0x40cff0b8ULL, (void *)0x728ca300ULL, (void *)0x18b80041ULL, (void *)0xa30040ccULL, 
  (void *)&byte_417290, (void *)0x40cb28baULL, (void *)0x94158900ULL, (void *)0xa3004172ULL, (void *)&byte_417298, (void *)0x40d2dcb8ULL, 
  (void *)0x88158b00ULL, (void *)0x8900413bULL, (void *)0xe598b802ULL, (void *)0x158b0040ULL, (void *)&byte_413ac4, (void *)0xf0b80289ULL, 
  (void *)0x8b0040d5ULL, (void *)0x413bcc15ULL, (void *)0xb8028900ULL, (char *)&byte_40a62c + 13048, (void *)0x3c50158bULL, 
  (void *)0x2890041ULL, (void *)0x40e044b8ULL, (void *)0xd8158b00ULL, (void *)0x8900413bULL, (void *)0x72a46802ULL, (void *)0x1de80041ULL, 
  (void *)0x33ffff3bULL, (void *)0x59595ac0ULL, (void *)0x68108964ULL, (void *)sub_4121ec, 0, 0, 0, (void *)0x72bc2d83ULL, 
  (void *)0xc3010041ULL, (void *)0x33ec8b55ULL, (void *)0x816855c0ULL, (void *)0x64004122ULL, (void *)0x896430ffULL, (void *)0xc82d8320ULL, 
  (void *)0x1004172ULL, (void *)0xf9e86173ULL, (void *)0xb8ffffd6ULL, (char *)&byte_40a62c + 21404, (void *)0xff32c7e8ULL, 
  (void *)0xa101b2ffULL, (void *)&byte_4068f0, (void *)0xff937fe8ULL, (void *)0x85d08bffULL, (void *)0x830374d2ULL, (void *)0xc0b8d4eaULL, 
  (void *)0xe8004172ULL, (void *)0xffff3430ULL, (void *)0x68a101b2ULL, (void *)0xe80040efULL, (void *)0xffffcedcULL, (void *)0x4172d0a3ULL, 
  (void *)0xa101b200ULL, (char *)&byte_40a62c + 18416, (void *)0xffd2c3e8ULL, (void *)0x72cca3ffULL, (void *)0x1b20041ULL, 
  (void *)0x40ee1ca1ULL, (void *)0xd2b2e800ULL, (void *)0xd8a3ffffULL, (void *)0x33004172ULL, (void *)0x59595ac0ULL, (void *)0x68108964ULL, 
  (void *)sub_412288, 0, 0, 0, (void *)0x72f42d83ULL, (void *)0xc3010041ULL, (void *)0x72f82d83ULL, (void *)0xc3010041ULL, 
  (void *)0x73002d83ULL, (void *)0xc3010041ULL, (void *)0x83ec8b55ULL, (void *)0x20b8f0c4ULL, (void *)0xe8004112ULL, (void *)0xffff35fcULL, 
  (void *)0xffe123e8ULL},
};
// UNRECOVERED: some of the bytes it holds at the start are not known, they are zeros here
int dword_413bc0;
// UNRECOVERED: some of the bytes it holds at the start are not known, they are zeros here
int dword_414014;
// UNRECOVERED: some of the bytes it holds at the start are not known, they are zeros here
int dword_414018;
// UNRECOVERED: some of the bytes it holds at the start are not known, they are zeros here
int dword_41402c;
// UNRECOVERED: some of the bytes it holds at the start are not known, they are zeros here
__declspec(align(16)) struct data_414030 data_414030;
// UNRECOVERED: some of the bytes it holds at the start are not known, they are zeros here
struct data_4167ed data_4167ed;
#pragma pack(pop)

// 0x114c not written: it jumps to an address that is computed

// 0x115c not written: it jumps to an address that is computed

// 0x119c not written: it jumps to an address that is computed

// 0x11a4 not written: it jumps to an address that is computed

// 0x11ac not written: it jumps to an address that is computed

// 0x11c4 not written: it jumps to an address that is computed

// 0x11cc not written: it jumps to an address that is computed

// 0x11d4 not written: it jumps to an address that is computed

// 0x11dc not written: it jumps to an address that is computed

// 0x11e4 not written: it jumps to an address that is computed

// 0x11ec not written: it jumps to an address that is computed

// 0x1204 not written: it jumps to an address that is computed

// 0x123c not written: it jumps to an address that is computed

// 0x1244 not written: it jumps to an address that is computed

// 0x124c not written: it jumps to an address that is computed

// 0x1254 not written: some of its ways are not known

// 0x1278 not written: it jumps to an address that is computed

// 0x1524 not written: some of its ways are not known

// 0x1590 not written: some of its ways are not known

// 0x16e8 not written: some of its ways are not known

// 0x1a50 not written: some of its ways are not known

// 0x2970 not written: some of its ways are not known

// 0x29b4 not written: some of its ways are not known

// 0x2bd8 not written: some of its ways are not known

// 0x2bf4 not written: some of its ways are not known

// 0x2c0c not written: some of its ways are not known

// 0x2d54 not written: some of its ways are not known

// 0x2e0a not written: it receives a value in a register no convention of C uses, and nothing in the program calls it

// 0x2fb8 not written: some of its ways are not known

// 0x3378 not written: it jumps to an address that is computed

// 0x3380 not written: some of its ways are not known

// 0x3474 not written: asm_fninit


__int64 __cdecl sub_403494(int a1)
{

  sub_4034c4(a1);
  sub_402bd8();
  return sub_403508();
}


int __cdecl sub_4034c4(int a1)
{

  return *(int *)(a1 - 40);
}

// 0x34cc not written: it does not leave the stack as it found it

// 0x3508 not written: it does not leave the stack as it found it


void __cdecl sub_403714(void)
{

  return;
}

// 0x3744 not written: it keeps the address of a parameter (32-bit): 4

// 0x379c not written: an address of the stack that was not seen as such: -4

// 0x3af8 not written: some of its ways are not known

// 0x3c44 not written: some of its ways are not known


int __cdecl sub_403ce4(int a1)
{
  int v1;

  v1 = a1 - 12;
  __writefsdword(0, v1);
  *(int *)v1 = __readfsdword(0);
  *(int *)(a1 - 8) = (int)sub_403c44;
  *(int *)(a1 - 4) = a1;
  dword_4167c4 = v1;
  return v1;
}

// 0x3d90 not written: an address of the stack that was not seen as such: -4


int __cdecl sub_403df8(int a1, int a2, int a3)
{

  dword_414014 = (int)sub_40114c;
  dword_414018 = (int)&byte_401154;
  dword_4167c8 = a1;
  dword_4167cc = 0;
  dword_4167d0 = a2;
  dword_41402c = *(int *)(a2 + 4);
  sub_403ce4(a3);
  byte_414034 = 0;
  return sub_403d90();
}


int __cdecl sub_403e38(int a1)
{
  int v1;
  int v2;

  v1 = *(int *)a1;
  do {
    v2 = sub_40572c();
    v1--;
  } while (v1 != 0);
  return v2;
}


int __cdecl sub_403e60(int a1)
{
  int v1;
  int v2;
  int v3;

  v1 = a1 + 4;
  v2 = *(int *)a1;
  do {
    v3 = *(int *)*(int *)(v1 + 4) + *(int *)(v1 + 8);
    *(int *)*(int *)v1 = v3;
    v2--;
    v1 += 12;
  } while (v2 != 0);
  return v3;
}

// 0x4098 not written: some of its ways are not known


void __cdecl sub_4040bc(int a1, int a2)
{
  int v1;
  int v2;

  do {
    if (*(int *)a1 != 0) {
      v1 = *(int *)a1;
      *(int *)a1 = 0;
      if (*(int *)(v1 - 8) >= 1) {
        v2 = _InterlockedExchangeAdd((int *)(v1 - 8),-1);
        if (v2 - 1 == 0) {
          sub_402bf4();
        }
      }
    }
    a2--;
    a1 += 4;
  } while (a2 != 0);
  return;
}

// 0x40ec not written: some of its ways are not known

// 0x4130 not written: some of its ways are not known


int __cdecl sub_40415c(int a1)
{
  __int64 v1;

  if (a1 < 1) {
    return 0;
  }
  v1 = sub_402bd8();
  *(_WORD *)((a1 + 10 & 0xfffffffeU) + (int)v1 - 2) = 0;
  *(int *)((int)v1 + 4) = a1;
  *(int *)(int)v1 = 1;
  return (int)v1 + 8;
}


int __cdecl sub_404188(int a1, int a2, int a3)
{
  int v1;
  int v2;

  v1 = sub_40415c(a2);
  if (a3 != 0) {
    sub_402d54();
  }
  v2 = sub_404098();
  *(int *)a1 = v1;
  return v2;
}

// 0x4308 not written: a search in memory that is not the length of a text

// 0x43f8 not written: some of its ways are not known

// 0x4494 not written: some of its ways are not known

// 0x5014 not written: it calls a function that is not written: it jumps to an address that is computed

// 0x505c not written: some of its ways are not known

// 0x5278 not written: some of its ways are not known

// 0x54e8 not written: it receives a value in a register no convention of C uses, and nothing in the program calls it


__int64 __cdecl sub_4054f8(int a1)
{
  __int64 v1;
  int v2;

  v1 = sub_402bd8();
  v2 = dword_413034;
  *(int *)(int)v1 = v2;
  *(int *)((int)v1 + 4) = a1;
  dword_413034 = (int)v1;
  return CONCAT44((unsigned int)v2,(unsigned int)v1);
}


void __cdecl sub_4055d8(int a1)
{

  *(int *)a1 = dword_413030;
  dword_413030 = a1;
  return;
}

// 0x5670 not written: some of its ways are not known

// 0x569c not written: it calls a function that is not written: it jumps to an address that is computed

// 0x56b8 not written: it receives a value in a register no convention of C uses, and nothing in the program calls it

// 0x572c not written: some of its ways are not known

// 0x5784 not written: it jumps to an address that is computed

// 0x57ec not written: it jumps to an address that is computed


void __cdecl sub_4058a4(void)
{

  sub_4055d8(&byte_41378c);
  return;
}

// 0x58b0 not written: it calls a function that is not written: it jumps to an address that is computed

// 0x5bdc not written: it jumps to an address that is computed

// 0x5bec not written: it jumps to an address that is computed

// 0x5c04 not written: it jumps to an address that is computed

// 0x5c0c not written: it jumps to an address that is computed

// 0x5c14 not written: it jumps to an address that is computed

// 0x5c1c not written: it calls a function that is not written: it jumps to an address that is computed

// 0x5c94 not written: it jumps to an address that is computed

// 0x5c9c not written: it jumps to an address that is computed

// 0x5cac not written: it jumps to an address that is computed

// 0x5cbc not written: it jumps to an address that is computed

// 0x5cc4 not written: it jumps to an address that is computed

// 0x5ccc not written: it jumps to an address that is computed

// 0x5ce4 not written: it jumps to an address that is computed

// 0x5cec not written: it jumps to an address that is computed

// 0x5cf4 not written: it jumps to an address that is computed

// 0x5d64 not written: it jumps to an address that is computed

// 0x689f not written: it calls a function that is not written: it jumps to an address that is computed

// 0x6dbc not written: some of its ways are not known

// 0x6ff0 not written: some of its ways are not known

// 0x72a4 not written: some of its ways are not known

// 0x7386 not written: some of its ways are not known

// 0x73ce not written: some of its ways are not known

// 0x752b not written: some of its ways are not known


int __cdecl sub_4075fb(int a1)
{

  sub_404098();
  return a1;
}


int __fastcall sub_40765c(int a1, int a2, int a3)
{

  return sub_407670(a1);
}

// 0x7670 not written: some of its ways are not known

// 0x97c0 not written: some of its ways are not known

// 0x980c not written: some of its ways are not known

// 0x9838 not written: some of its ways are not known

// 0x9874 not written: it calls a function that is not written: it jumps to an address that is computed

// 0x998e not written: it does not leave the stack as it found it

// 0x9afc not written: some of its ways are not known

// 0x9cd3 not written: it does not leave the stack as it found it

// 0xa044 not written: it does not leave the stack as it found it

// 0xa080 not written: it does not leave the stack as it found it

// 0xa0f3 not written: it keeps the address of a parameter (32-bit): 16


int __cdecl sub_40a63c(void)
{
  int v1;
  int v2;

  v1 = sub_40a044();
  dword_416914 = v1;
  v2 = sub_40a044();
  dword_416918 = v2;
  *(int *)dword_413acc = (int)&byte_40a1c0;
  *(int *)dword_413b2c = (int)&byte_40a62c;
  *(int *)dword_413af4 = dword_405dc8;
  *(int *)dword_413b24 = (int)&byte_40a380;
  *(int *)dword_413b30 = (int)&byte_40a564;
  *(int *)dword_413bc0 = (int)&byte_40a2cc;
  *(int *)dword_413abc = (int)&byte_40a2e8;
  return (int)&byte_40a2e8;
}

// 0xa740 not written: some of its ways are not known

// 0xacb0 not written: some of its ways are not known

// 0xad74 not written: some of its ways are not known

// 0xb046 not written: it does not leave the stack as it found it

// 0xb3e8 not written: some of its ways are not known

// 0xb5ac not written: it calls a function that is not written: it jumps to an address that is computed

// 0xbd58 not written: it jumps to an address that is computed

// 0xc1e8 not written: some of its ways are not known

// 0xc214 not written: it calls a function that is not written: it jumps to an address that is computed

// 0xd2c8 not written: some of its ways are not known


int __cdecl sub_40e88c(int a1, int a2)
{
  int v1;

  v1 = sub_40d2c8();
  *(_WORD *)a1 = 10;
  *(int *)(a1 + 8) = a2;
  return v1;
}


int __cdecl sub_40e8a4(int a1)
{

  return sub_40e88c(a1,-0x7ffdfffc);
}

// 0xefc0 not written: it does not leave the stack as it found it

// 0xf128 not written: it calls a function that is not written: it jumps to an address that is computed


int __cdecl sub_40f2d0(int a1, int a2)
{
  int v1;

  v1 = *(int *)(a1 + 8);
  if (v1 == *(int *)(a1 + 12)) {
    (*(code *)*(int *)*(int *)a1)();
  }
  *(int *)(*(int *)(a1 + 4) + v1 * 4) = a2;
  (*(int *)(a1 + 8))++;
  if (a2 == 0) {
    return v1;
  }
  (*(unsigned __int64 (__fastcall *)(int, int))*(int *)(*(int *)a1 + 4))(0, a2);
  return v1;
}

// 0xf438 not written: some of its ways are not known

// 0xf46c not written: some of its ways are not known


void __cdecl sub_40f51c(void)
{

  return;
}

// 0xf520 not written: it calls a function that is not written: it jumps to an address that is computed

// 0xf910 not written: some of its ways are not known

// 0xfbd4 not written: some of its ways are not known

// 0xfbe8 not written: some of its ways are not known

// 0xfc40 not written: it does not leave the stack as it found it

// 0xfcec not written: some of its ways are not known

// 0xfd1c not written: some of its ways are not known

// 0xfd6c not written: some of its ways are not known

// 0xfd80 not written: some of its ways are not known

// 0xfe8c not written: it does not leave the stack as it found it

// 0xff1c not written: some of its ways are not known

// 0xffc4 not written: some of its ways are not known

// 0x100a0 not written: some of its ways are not known

// 0x1012d not written: it does not leave the stack as it found it

// 0x10138 not written: some of its ways are not known

// 0x1019b not written: it does not leave the stack as it found it

// 0x103dc not written: some of its ways are not known

// 0x104fa not written: some of its ways are not known

// 0x10508 not written: some of its ways are not known

// 0x107b7 not written: some of its ways are not known

// 0x12000 not written: some of its ways are not known


void __cdecl sub_412098(void)
{
  int v1;

  v1 = dword_4167f8;
  dword_4167f8 = v1 - 1;
  if (v1 != 0) {
    return;
  }
  dword_4167fc = 0;
  return;
}

// 0x120ac not written: some of its ways are not known

// 0x12125 not written: it does not leave the stack as it found it


void __cdecl sub_412134(void)
{
  int v1;

  v1 = dword_417278;
  dword_417278 = v1 - 1;
  if (v1 != 0) {
    return;
  }
  sub_40c214();
  return;
}

// 0x12144 not written: it calls a function that is not written: it jumps to an address that is computed

// 0x121ec not written: it does not leave the stack as it found it


void __cdecl sub_4121f0(void)
{

  dword_4172bc--;
  return;
}

// 0x12288 not written: it does not leave the stack as it found it


void __cdecl sub_41228c(void)
{

  dword_4172f4--;
  return;
}

// machine code of coolprogram.exe: 24 written of 157
//   not written: sub_114c: it jumps to an address that is computed
//   not written: sub_115c: it jumps to an address that is computed
//   not written: sub_119c: it jumps to an address that is computed
//   not written: sub_11a4: it jumps to an address that is computed
//   not written: sub_11ac: it jumps to an address that is computed
//   not written: sub_11c4: it jumps to an address that is computed
//   not written: sub_11cc: it jumps to an address that is computed
//   not written: sub_11d4: it jumps to an address that is computed
//   not written: sub_11dc: it jumps to an address that is computed
//   not written: sub_11e4: it jumps to an address that is computed
//   not written: sub_11ec: it jumps to an address that is computed
//   not written: sub_1204: it jumps to an address that is computed
//   not written: sub_123c: it jumps to an address that is computed
//   not written: sub_1244: it jumps to an address that is computed
//   not written: sub_124c: it jumps to an address that is computed
//   not written: sub_1254: some of its ways are not known
//   not written: sub_1278: it jumps to an address that is computed
//   not written: sub_1524: some of its ways are not known
//   not written: sub_1590: some of its ways are not known
//   not written: sub_16e8: some of its ways are not known
//   not written: sub_1a50: some of its ways are not known
//   not written: sub_2970: some of its ways are not known
//   not written: sub_29b4: some of its ways are not known
//   not written: sub_2bd8: some of its ways are not known
//   not written: sub_2bf4: some of its ways are not known
//   not written: sub_2c0c: some of its ways are not known
//   not written: sub_2d54: some of its ways are not known
//   not written: sub_2e0a: it receives a value in a register no convention of C uses, and nothing in the program calls it
//   not written: sub_2fb8: some of its ways are not known
//   not written: sub_3378: it jumps to an address that is computed
//   not written: sub_3380: some of its ways are not known
//   not written: sub_3474: asm_fninit
//   not written: sub_34cc: it does not leave the stack as it found it
//   not written: sub_3508: it does not leave the stack as it found it
//   not written: sub_3744: it keeps the address of a parameter (32-bit): 4
//   not written: sub_379c: an address of the stack that was not seen as such: -4
//   not written: sub_3af8: some of its ways are not known
//   not written: sub_3c44: some of its ways are not known
//   not written: sub_3d90: an address of the stack that was not seen as such: -4
//   not written: sub_4098: some of its ways are not known
//   not written: sub_40ec: some of its ways are not known
//   not written: sub_4130: some of its ways are not known
//   not written: sub_4308: a search in memory that is not the length of a text
//   not written: sub_43f8: some of its ways are not known
//   not written: sub_4494: some of its ways are not known
//   not written: sub_5014: it calls a function that is not written: it jumps to an address that is computed
//   not written: sub_505c: some of its ways are not known
//   not written: sub_5278: some of its ways are not known
//   not written: sub_54e8: it receives a value in a register no convention of C uses, and nothing in the program calls it
//   not written: sub_5670: some of its ways are not known
//   not written: sub_569c: it calls a function that is not written: it jumps to an address that is computed
//   not written: sub_56b8: it receives a value in a register no convention of C uses, and nothing in the program calls it
//   not written: sub_572c: some of its ways are not known
//   not written: sub_5784: it jumps to an address that is computed
//   not written: sub_57ec: it jumps to an address that is computed
//   not written: sub_58b0: it calls a function that is not written: it jumps to an address that is computed
//   not written: sub_5bdc: it jumps to an address that is computed
//   not written: sub_5bec: it jumps to an address that is computed
//   not written: sub_5c04: it jumps to an address that is computed
//   not written: sub_5c0c: it jumps to an address that is computed
//   not written: sub_5c14: it jumps to an address that is computed
//   not written: sub_5c1c: it calls a function that is not written: it jumps to an address that is computed
//   not written: sub_5c94: it jumps to an address that is computed
//   not written: sub_5c9c: it jumps to an address that is computed
//   not written: sub_5cac: it jumps to an address that is computed
//   not written: sub_5cbc: it jumps to an address that is computed
//   not written: sub_5cc4: it jumps to an address that is computed
//   not written: sub_5ccc: it jumps to an address that is computed
//   not written: sub_5ce4: it jumps to an address that is computed
//   not written: sub_5cec: it jumps to an address that is computed
//   not written: sub_5cf4: it jumps to an address that is computed
//   not written: sub_5d64: it jumps to an address that is computed
//   not written: sub_689f: it calls a function that is not written: it jumps to an address that is computed
//   not written: sub_6dbc: some of its ways are not known
//   not written: sub_6ff0: some of its ways are not known
//   not written: sub_72a4: some of its ways are not known
//   not written: sub_7386: some of its ways are not known
//   not written: sub_73ce: some of its ways are not known
//   not written: sub_752b: some of its ways are not known
//   not written: sub_7670: some of its ways are not known
//   not written: sub_97c0: some of its ways are not known
//   not written: sub_980c: some of its ways are not known
//   not written: sub_9838: some of its ways are not known
//   not written: sub_9874: it calls a function that is not written: it jumps to an address that is computed
//   not written: sub_998e: it does not leave the stack as it found it
//   not written: sub_9afc: some of its ways are not known
//   not written: sub_9cd3: it does not leave the stack as it found it
//   not written: sub_a044: it does not leave the stack as it found it
//   not written: sub_a080: it does not leave the stack as it found it
//   not written: sub_a0f3: it keeps the address of a parameter (32-bit): 16
//   not written: sub_a740: some of its ways are not known
//   not written: sub_acb0: some of its ways are not known
//   not written: sub_ad74: some of its ways are not known
//   not written: sub_b046: it does not leave the stack as it found it
//   not written: sub_b3e8: some of its ways are not known
//   not written: sub_b5ac: it calls a function that is not written: it jumps to an address that is computed
//   not written: sub_bd58: it jumps to an address that is computed
//   not written: sub_c1e8: some of its ways are not known
//   not written: sub_c214: it calls a function that is not written: it jumps to an address that is computed
//   not written: sub_d2c8: some of its ways are not known
//   not written: sub_efc0: it does not leave the stack as it found it
//   not written: sub_f128: it calls a function that is not written: it jumps to an address that is computed
//   not written: sub_f438: some of its ways are not known
//   not written: sub_f46c: some of its ways are not known
//   not written: sub_f520: it calls a function that is not written: it jumps to an address that is computed
//   not written: sub_f910: some of its ways are not known
//   not written: sub_fbd4: some of its ways are not known
//   not written: sub_fbe8: some of its ways are not known
//   not written: sub_fc40: it does not leave the stack as it found it
//   not written: sub_fcec: some of its ways are not known
//   not written: sub_fd1c: some of its ways are not known
//   not written: sub_fd6c: some of its ways are not known
//   not written: sub_fd80: some of its ways are not known
//   not written: sub_fe8c: it does not leave the stack as it found it
//   not written: sub_ff1c: some of its ways are not known
//   not written: sub_ffc4: some of its ways are not known
//   not written: sub_100a0: some of its ways are not known
//   not written: sub_1012d: it does not leave the stack as it found it
//   not written: sub_10138: some of its ways are not known
//   not written: sub_1019b: it does not leave the stack as it found it
//   not written: sub_103dc: some of its ways are not known
//   not written: sub_104fa: some of its ways are not known
//   not written: sub_10508: some of its ways are not known
//   not written: sub_107b7: some of its ways are not known
//   not written: sub_12000: some of its ways are not known
//   not written: sub_120ac: some of its ways are not known
//   not written: sub_12125: it does not leave the stack as it found it
//   not written: sub_12144: it calls a function that is not written: it jumps to an address that is computed
//   not written: sub_121ec: it does not leave the stack as it found it
//   not written: sub_12288: it does not leave the stack as it found it
//   not written: code at +0x2e10 to +0x2e51: it ran, and no function that is listed here reaches it
//   not written: code at +0x121f8 to +0x12281: it ran, and no function that is listed here reaches it
//   not written: code at +0x12294 to +0x122b9: it ran, and no function that is listed here reaches it
// other modules where code ran: 0 written of 22
//   not written: 22 modules of Windows: they are not the program: not read
