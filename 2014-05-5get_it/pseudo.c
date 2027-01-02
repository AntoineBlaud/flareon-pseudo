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
void *_alloca(size_t);
#ifndef CONCAT44
#define CONCAT44(high, low) ((uint64_t)((uint64_t)(high) << 32 | ((uint32_t)(low))))
#endif
#ifndef UNRECOVERED
#define UNRECOVERED() UNRECOVERED_here() // what the program does there is not known: it stops
#endif

// called, and not written here: they stop the program
uint64_t sub_7344cbef() { for (;;) __debugbreak(); }
uint64_t sub_7344cf21() { for (;;) __debugbreak(); }
uint64_t sub_7344def0() { for (;;) __debugbreak(); }
uint64_t sub_7345085b() { for (;;) __debugbreak(); }
uint64_t sub_734514a1() { for (;;) __debugbreak(); }
uint64_t sub_73451a53() { for (;;) __debugbreak(); }
uint64_t sub_73452f17() { for (;;) __debugbreak(); }
uint64_t sub_73453144() { for (;;) __debugbreak(); }

__int64 __cdecl sub_7344abbe();
int __cdecl sub_7344b52d();
void __cdecl sub_7344b760();
void __cdecl sub_7344b7a5();
int __cdecl sub_7344c4f2();
__int64 __cdecl sub_7344c545();
__int64 __cdecl sub_7344c54e();
int __cdecl sub_7344c557();
int __cdecl sub_7344c58a();
int __cdecl sub_7344c9d6();
int __cdecl sub_7344ca08();
__int64 __cdecl sub_7344ca3f();
__int64 __cdecl sub_7344cb64();
__int64 __cdecl sub_7344cb6d();
__int64 __cdecl sub_7344de17();
int __cdecl sub_73450540();
int __cdecl sub_73450551();
int __cdecl sub_73450756();
int __cdecl sub_73450765();
__int64 __cdecl sub_73450891();
int __cdecl sub_73450897();
__int64 __cdecl sub_73451233();
__int64 __cdecl sub_73451602();
int __cdecl sub_7345163b();
__int64 __cdecl sub_73451aa6();
int __cdecl sub_734530fe();
int __cdecl sub_7345322b();
void __cdecl sub_73453430();

// variables of the program, as they are when it starts: their name says where they are
#pragma pack(push, 1)
struct data_73450507 { // next to each other, as in the program
  unsigned __int8 byte_73450507[69];
  void *more_7345054c[3776];
  int dword_7345404c;
  unsigned __int8 unnamed_73454050[32];
  int dword_73454070;
};
extern struct data_73450507 data_73450507;
#define byte_73450507 data_73450507.byte_73450507
#define dword_7345404c data_73450507.dword_7345404c
#define dword_73454070 data_73450507.dword_73454070
struct data_734540c8 { // next to each other, as in the program
  unsigned __int8 byte_734540c8[8];
  unsigned __int8 byte_734540d0[56];
  unsigned __int8 byte_73454108[8056];
  unsigned __int8 byte_73456080[9524];
  int dword_734585b4;
  unsigned __int8 unnamed_734585b8[1096];
  int dword_73458a00[711];
  int dword_7345951c;
  unsigned __int8 unnamed_73459520[2440];
  int dword_73459ea8;
  int dword_73459eac;
  unsigned __int8 unnamed_73459eb0[628];
  int dword_7345a124;
  int dword_7345a128;
  int dword_7345a12c;
  int dword_7345a130;
  int dword_7345a134;
  unsigned __int8 unnamed_7345a138[4];
  int dword_7345a13c;
  int dword_7345a140;
};
extern struct data_734540c8 data_734540c8;
#define byte_734540c8 data_734540c8.byte_734540c8
#define byte_734540d0 data_734540c8.byte_734540d0
#define byte_73454108 data_734540c8.byte_73454108
#define byte_73456080 data_734540c8.byte_73456080
#define dword_734585b4 data_734540c8.dword_734585b4
#define dword_73458a00 data_734540c8.dword_73458a00
#define dword_7345951c data_734540c8.dword_7345951c
#define dword_73459ea8 data_734540c8.dword_73459ea8
#define dword_73459eac data_734540c8.dword_73459eac
#define dword_7345a124 data_734540c8.dword_7345a124
#define dword_7345a128 data_734540c8.dword_7345a128
#define dword_7345a12c data_734540c8.dword_7345a12c
#define dword_7345a130 data_734540c8.dword_7345a130
#define dword_7345a134 data_734540c8.dword_7345a134
#define dword_7345a13c data_734540c8.dword_7345a13c
#define dword_7345a140 data_734540c8.dword_7345a140
struct data_7345a158 { // next to each other, as in the program
  unsigned __int8 byte_7345a158[4];
  unsigned __int8 byte_7345a15c[60];
  int dword_7345a198;
  unsigned __int8 unnamed_7345a19c[8];
  int dword_7345a1a4;
  unsigned __int8 unnamed_7345a1a8[11864];
};
extern struct data_7345a158 data_7345a158;
#define byte_7345a158 data_7345a158.byte_7345a158
#define byte_7345a15c data_7345a158.byte_7345a15c
#define dword_7345a198 data_7345a158.dword_7345a198
#define dword_7345a1a4 data_7345a158.dword_7345a1a4
// UNRECOVERED: some of the bytes it holds at the start are not known, they are zeros here
struct data_73450507 data_73450507 = {
  {0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 104, 7, 5, 69, 115, 255, 21, 112, 64, 69, 115, 163},
  {(void *)&dword_7345a124, (void *)0x55ff8bc3ULL, (void *)0x458bec8bULL, (void *)0xa128a308ULL, (void *)0x2ca37345ULL, (void *)0xa37345a1ULL, 
  (void *)&dword_7345a130, (void *)0x45a134a3ULL, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  (void *)0x8bec8b55ULL, (void *)0x3ca30845ULL, (void *)0x5d7345a1ULL, (void *)0x55ff8bc3ULL, (void *)0x458bec8bULL, (void *)0xa140a308ULL, 
  (void *)0xc35d7345ULL, (void *)0x8b55ff8bULL, (void *)0x565351ecULL, (void *)0x4054358bULL, (void *)0xff577345ULL, (void *)0x45a19435ULL, 
  (void *)0xffd6ff73ULL, (void *)0x45a19035ULL, (void *)0x89d88b73ULL, (void *)0xd6fffc5dULL, (void *)0xf33bf08bULL, (void *)0x81820fULL, 
  (void *)0xfe8b0000ULL, (void *)0x478dfb2bULL, (void *)0x4f88304ULL, (void *)0xe8537572ULL, (void *)0x2249ULL, (void *)0x478dd88bULL, 
  (void *)0xd83b5904ULL, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, (void *)0x703d8b08ULL, (void *)0xff734540ULL, 
  (void *)0x830689d7ULL, (void *)0xff5604c6ULL, (void *)0xa190a3d7ULL, (void *)0x458b7345ULL, 0, 0, (void *)0xff8bc3c9ULL, 
  (void *)0x6a046a56ULL, (void *)0xd40ae820ULL, (void *)0x5959ffffULL, (void *)0xff56f08bULL, (void *)0x45407015ULL, (void *)0xa194a373ULL, 
  (void *)0x90a37345ULL, (void *)0x857345a1ULL, 0, 0, (void *)0x33002683ULL, (void *)0x6ac35ec0ULL, (void *)0x6020680cULL, 
  (void *)0xf9e87345ULL, (void *)0xe8ffffaeULL, (void *)0xffffbcd9ULL, (void *)0xfc6583ULL, (void *)0xe80875ffULL, (void *)0xfffffefcULL, 
  (void *)0xe4458959ULL, (void *)0xfefc45c7ULL, (void *)0xe8ffffffULL, (void *)0x9ULL, (void *)0xe8e4458bULL, (void *)0xffffaf15ULL, 
  (void *)0xbcb8e8c3ULL, (void *)0x8bc3ffffULL, (void *)0xec8b55ffULL, (void *)0xe80875ffULL, (void *)0xffffffb7ULL, (void *)0xc01bd8f7ULL, 
  (void *)0x4859d8f7ULL, (void *)0xff8bc35dULL, (void *)0xff335756ULL, (void *)0x8b30b7ffULL, (void *)0x15ff7345ULL, (void *)&dword_73454070, 
  (void *)0x8b308789ULL, (void *)0xc7837345ULL, (void *)0x28ff8304ULL, (void *)0x5e5fe672ULL, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, (void *)0x8b55ff8bULL, (void *)0x8b5653ecULL, (void *)0x4540c835ULL, (void *)0x7d8b5773ULL, 
  (void *)0xd6ff5708ULL, (void *)0xb0878bULL, (void *)0xc0850000ULL, 0, 0, (void *)0x85000000ULL, 0, 0, (void *)0xb4ULL, (void *)0x374c085ULL, 
  0, (void *)0xc087ULL, (void *)0x74c08500ULL, 0, (void *)0xc7505f8dULL, (void *)0x60845ULL, (void *)0x7b810000ULL, (void *)0x458b58f8ULL, 
  (void *)0x8b097473ULL, (void *)0x74c08503ULL, 0, (void *)0xfc7b83ULL, 0, 0, 0, (void *)0xff10c383ULL, (void *)0xd675084dULL, 
  (void *)0xd4878bULL, (void *)0xb4050000ULL, (void *)0x50000000ULL, (void *)0x5e5fd6ffULL, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, (void *)0x8b55ff8bULL, (void *)0x1cec81ecULL, (void *)0xa1000005ULL, (void *)&dword_734585b4, (void *)0x4589c533ULL, 
  (void *)0x8d5753fcULL, (void *)0xfffae885ULL, (void *)0x76ff50ffULL, (void *)0x815ff04ULL, (void *)0xbf734541ULL, (void *)0x100ULL, 
  (void *)0x840fc085ULL, (void *)0xfcULL, (void *)0x8488c033ULL, (void *)0xfffefc05ULL, (void *)0xc73b40ffULL, (void *)0x858af472ULL, 
  (void *)0xfffffaeeULL, (void *)0xfefc85c6ULL, (void *)0x8420ffffULL, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, (void *)0xc76ff00ULL, 
  (void *)0xfafc858dULL, (void *)0x76ffffffULL, (void *)0x8d575004ULL, (void *)0xfffefc85ULL, (void *)0x16a50ffULL, (void *)0x80e8006aULL, 
  (void *)0x33000021ULL, (void *)0x76ff53dbULL, (void *)0xfc858d04ULL, (void *)0x57fffffdULL, (void *)0x858d5750ULL, (void *)0xfffffefcULL, 
  (void *)0x76ff5750ULL, (void *)0x33e8530cULL, (void *)0x83000020ULL, (void *)0xff5344c4ULL, (void *)0x858d0476ULL, (void *)0xfffffcfcULL, 
  (void *)0x8d575057ULL, (void *)0xfffefc85ULL, (void *)0x6850ffULL, (void *)0xff000002ULL, (void *)0xe8530c76ULL, (void *)0x200eULL, 
  (void *)0x3324c483ULL, (void *)0x8cb70fc0ULL, (void *)0xfffafc45ULL, (void *)0x1c1f6ffULL, (void *)0x4c800e74ULL, (void *)0x8a101d06ULL, 
  (void *)0xfdfc058cULL, (void *)0x11ebffffULL, (void *)0x7402c1f6ULL, (void *)0x64c8015ULL, (void *)0x8c8a201dULL, (void *)0xfffcfc05ULL, 
  (void *)0x68c88ffULL, (void *)0x11dULL, (void *)0x9c8807ebULL, (void *)0x11d06ULL, (void *)0xc73b4000ULL, (void *)0x52ebbf72ULL, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, (void *)0xcd335ffcULL, (void *)0x98d8e85bULL, (void *)0xc3c9ffffULL, 
  (void *)0x60680c6aULL, (void *)0xe8734560ULL, (void *)0xffffa5bcULL, (void *)0xffba46e8ULL, (void *)0xa1f88bffULL, 
  (char *)&dword_73458a00 + 2248, (void *)0x74704785ULL, 0, 0, 0, 0, 0, 0, (void *)0xffa5d4e8ULL, (void *)0xd6ac3ffULL, (void *)0xffcd17e8ULL, 
  (void *)0x658359ffULL, (void *)0x778b00fcULL, (void *)0xe4758968ULL, (void *)0x91d0353bULL, (void *)0x36747345ULL, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, (void *)0xfffffefcULL, (void *)0x5e8ffULL, (void *)0x8eeb0000ULL, 0, (void *)0xcbdde80dULL, (void *)0xc359ffffULL, 
  (void *)0x8b55ff8bULL, (void *)0x10ec83ecULL, (void *)0x53db3353ULL, (void *)0xe8f04d8dULL, (void *)0xffffbcd1ULL, (void *)0xa1581d89ULL, 
  (void *)0xfe837345ULL, 0, 0, 0, 0, 0, (void *)0x4574fc5dULL, (void *)0x83f84d8bULL, (void *)0xebfd7061ULL, (void *)0xfdfe833cULL, 
  (void *)0x5c71275ULL, (void *)&byte_7345a158, (void *)0x1ULL, (void *)0x410c15ffULL, (void *)0xdbeb7345ULL, (void *)0x75fcfe83ULL, 0, 0, 0, 0, 
  0, (void *)0x774fc5dULL, (void *)0x83f8458bULL, (void *)0x8bfd7060ULL, (void *)0xc3c95bc6ULL, (void *)0x8b55ff8bULL, (void *)0x20ec83ecULL, 
  (void *)0x4585b4a1ULL, (void *)0x89c53373ULL, (void *)0x8b53fc45ULL, (void *)0x8b560c5dULL, (void *)0xe8570875ULL, (void *)0xffffff64ULL, 
  (void *)0xf633f88bULL, (void *)0x3b087d89ULL, 0, 0, 0, (void *)0x1a1e9ULL, (void *)0xe4758900ULL, (void *)0xb839c033ULL, 
  (char *)&dword_73458a00 + 2008, (void *)0x91840fULL, (void *)0x45ff0000ULL, (void *)0x30c083e4ULL, (void *)0xf03dULL, (void *)0x81e77200ULL, 
  (void *)0xfde8ffULL, (void *)0x74840f00ULL, (void *)0x81000001ULL, (void *)0xfde9ffULL, (void *)0x68840f00ULL, (void *)0xf000001ULL, 
  (void *)0xff50c7b7ULL, (void *)0x45411415ULL, (void *)0xfc08573ULL, (void *)0x15684ULL, (void *)0xe8458d00ULL, (void *)0x15ff5750ULL, 
  (void *)&byte_73454108, (void *)0x840fc085ULL, (void *)0x137ULL, (void *)0x10168ULL, (void *)0x1c438d00ULL, (void *)0x55e85056ULL, 
  (void *)0x33ffff97ULL, (void *)0xc48342d2ULL, (void *)0x47b890cULL, (void *)0x390c7389ULL, (void *)0x860fe855ULL, (void *)0xfcULL, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  (void *)0xfffbd7e8ULL, (void *)0xfeb4e9ffULL, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, (void *)0x33087389ULL, (void *)0xc8b70fc0ULL, 
  (void *)0xe1c1c18bULL, (void *)0x8dc10b10ULL, (void *)0xabab107bULL, 0, 0, 0, 0, 0, (void *)0x335e5ffcULL, (void *)0xcfe85bcdULL, 
  (void *)0xc9ffff95ULL, (void *)0x68146ac3ULL, (void *)&byte_73456080, (void *)0xffa2b3e8ULL, (void *)0xe04d83ffULL, (void *)0xb739e8ffULL, 
  (void *)0xf88bffffULL, (void *)0xe8dc7d89ULL, (void *)0xfffffcd8ULL, (void *)0x8b685f8bULL, (void *)0x71e80875ULL, (void *)0x89fffffdULL, 
  (void *)0x433b0845ULL, (void *)0x57840f04ULL, (void *)0x68000001ULL, (void *)0x220ULL, (void *)0xffc71ae8ULL, (void *)0xd88b59ffULL, 
  (void *)0x840fdb85ULL, (void *)0x146ULL, (void *)0x88b9ULL, (void *)0x68778b00ULL, (void *)0xa5f3fb8bULL, (void *)0x53002383ULL, 
  (void *)0xe80875ffULL, (void *)0xfffffdb4ULL, (void *)0x45895959ULL, (void *)0xfc085e0ULL, (void *)0xfc85ULL, (void *)0xdc758b00ULL, 
  (void *)0xff6876ffULL, (void *)0x4540d015ULL, (void *)0x75c08573ULL, (void *)0x68468b11ULL, (void *)0x458da83dULL, 0, 0, 0, 
  (void *)0x3d8b5368ULL, (void *)&byte_734540c8, (void *)0x46f6d7ffULL, (void *)0x850f0270ULL, (void *)0xeaULL, (void *)0x92c805f6ULL, 
  (void *)0xf017345ULL, (void *)0xdd85ULL, (void *)0xe80d6a00ULL, (void *)0xffffc994ULL, (void *)0xfc658359ULL, (void *)0x4438b00ULL, 
  (void *)0x45a168a3ULL, (void *)0x8438b73ULL, (void *)0x45a16ca3ULL, (void *)0xc438b73ULL, (void *)0x45a170a3ULL, (void *)0x89c03373ULL, 
  (void *)0xf883e445ULL, (void *)0x66107d05ULL, (void *)0x10434c8bULL, (void *)0x450c8966ULL, (void *)&byte_7345a15c, (void *)0x33e8eb40ULL, 
  (void *)0xe44589c0ULL, (void *)0x1013dULL, (void *)0x8a0d7d00ULL, (void *)0x881c184cULL, (void *)0x458fc888ULL, (void *)0xe9eb4073ULL, 
  (void *)0x4589c033ULL, (void *)0x1003de4ULL, (void *)0x107d0000ULL, (void *)0x1d188c8aULL, (void *)0x88000001ULL, (void *)0x4590d088ULL, 
  (void *)0xe6eb4073ULL, (void *)0x91d035ffULL, (void *)0x15ff7345ULL, (void *)&byte_734540d0, (void *)0x1375c085ULL, 0, 0, 0, 0, 0, 
  (void *)0x4591d01dULL, (void *)0xd7ff5373ULL, (void *)0xfefc45c7ULL, (void *)0xe8ffffffULL, (void *)0x2ULL, (void *)0xd6a30ebULL, 
  (void *)0xffc80ee8ULL, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, (void *)0xa16be8e0ULL, (void *)0x83c3ffffULL, (void *)0x45a1983dULL, 
  (void *)0x12750073ULL, (void *)0x56e8fd6aULL, (void *)0x59fffffeULL, (void *)0xa19805c7ULL, (void *)0x17345ULL, (void *)0xc0330000ULL, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, (void *)0x4d8bec8bULL, (void *)0x74c98508ULL, (void *)0x33e06a1bULL, (void *)0xf1f758d2ULL, 
  (void *)0x730c453bULL, 0, 0, 0, 0, (void *)0xc4daf0fULL, (void *)0x85f18b56ULL, 0, (void *)0xfe83c033ULL, (void *)0x561377e0ULL, 
  (void *)0x35ff086aULL, (void *)&dword_73459ea8, (void *)0x404415ffULL, (void *)0xc0857345ULL, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  (void *)0x8b55ff8bULL, (void *)0x8558becULL, (void *)0xd2855756ULL, (void *)0x7d8b0774ULL, (void *)0x75ff850cULL, 0, 0, 0, 0, 0, 
  (void *)0x8510458bULL, 0, 0, (void *)0x8af02bf2ULL, (void *)0x60c8808ULL, (void *)0x74c98440ULL, (void *)0xf3754f03ULL, 
  (void *)0x1175ff85ULL, 0, 0, 0, 0, 0, (void *)0x8bc35d5eULL, (void *)0xec8b55ffULL, (void *)0xff10ec83ULL, (void *)0x4d8d0875ULL, 
  (void *)0xb4bbe8f0ULL, (void *)0xb60fffffULL, (void *)0x4d8b0c45ULL, (void *)0x14558af4ULL, (void *)0x1d015484ULL, (void *)0x7d831e75ULL, 
  (void *)0x12740010ULL, 0, 0, 0, 0, 0, (void *)0x374c085ULL, 0, (void *)0x7400fc7dULL, (void *)0xf84d8b07ULL, (void *)0xfd706183ULL, 
  (void *)0xff8bc3c9ULL, (void *)0x6aec8b55ULL, (void *)0xff006a04ULL, (void *)0x6a0875ULL, (void *)0xffff9ae8ULL, (void *)0x10c483ffULL, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, (void *)0x458bec8bULL, (void *)0x74c08508ULL, 
  (void *)0x8e88312ULL, (void *)0xdddd3881ULL, (void *)0x7750000ULL, 0, 0, (void *)0x55ff8bc3ULL, (void *)0x7d83ec8bULL, (void *)0x15750008ULL, 
  0, 0, 0, 0, 0, 0, (void *)0x35ff006aULL, (void *)&dword_73459ea8, (void *)0x404015ffULL, (void *)0xc35d7345ULL, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, (void *)0xec8b55ffULL, (void *)0xa110ec83ULL, (void *)&dword_734585b4, 
  (void *)0x4589c533ULL, (void *)0x18558bfcULL, (void *)0x56db3353ULL, (void *)0x7ed33b57ULL, (void *)0x14458b1fULL, (void *)0x3849ca8bULL, 
  (void *)0x40087418ULL, (void *)0xf675cb3bULL, (void *)0x8bffc983ULL, (void *)0x48c12bc2ULL, (void *)0x17dc23bULL, 0, (void *)0x39f85d89ULL, 
  (void *)0xb75245dULL, 0, 0, 0, (void *)0x45412035ULL, (void *)0x39c03373ULL, (void *)0x5353285dULL, (void *)0xf1875ffULL, 
  (void *)0x75ffc095ULL, (void *)0xc5048d14ULL, (void *)0x1ULL, (void *)0x2475ff50ULL, (void *)0xf88bd6ffULL, (void *)0x3bf07d89ULL, 0, 0, 0, 
  (void *)0xd233e06aULL, (void *)0x83f7f758ULL, (void *)0x377202f8ULL, (void *)0x83f448dULL, (void *)0x4003dULL, (void *)0xe8137700ULL, 
  (void *)0x478ULL, (void *)0xc33bc48bULL, (void *)0xc71c74ULL, (void *)0xccccULL, 0, 0, 0, 0, 0, (void *)0x458908c0ULL, 0, 0, 
  (void *)0x57ac74f4ULL, (void *)0xfff475ffULL, (void *)0x75ff1875ULL, (void *)0xff016a14ULL, (void *)0xd6ff2475ULL, (void *)0x840fc085ULL, 
  (void *)0xe0ULL, (void *)0x403c358bULL, (void *)0x53537345ULL, (void *)0xf475ff57ULL, (void *)0xff1075ffULL, (void *)0xd6ff0c75ULL, 
  (void *)0x3bf84589ULL, (void *)0xc1840fc3ULL, (void *)0xb9000000ULL, (void *)0x400ULL, (void *)0x74104d85ULL, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, (void *)0x7efb3bf8ULL, (void *)0x33e06a42ULL, (void *)0xf7f758d2ULL, (void *)0x7202f883ULL, (void *)0x3f448d36ULL, (void *)0x77c13b08ULL, 
  (void *)0x3bee816ULL, (void *)0xfc8b0000ULL, (void *)0x6874fb3bULL, (void *)0xcccc07c7ULL, (void *)0xc7830000ULL, 0, 0, 0, 0, 0, 0, 0, 0, 
  (void *)0xf875ff3fULL, (void *)0xf075ff57ULL, (void *)0xfff475ffULL, (void *)0x75ff1075ULL, (void *)0x85d6ff0cULL, (void *)0x532274c0ULL, 
  (void *)0x205d3953ULL, 0, 0, (void *)0x1c75ff20ULL, (void *)0x57f875ffULL, (void *)0x2475ff53ULL, (void *)0x40d815ffULL, 
  (void *)0x45897345ULL, (void *)0xfee857f8ULL, (void *)0x59fffff8ULL, (void *)0xe8f475ffULL, (void *)0xfffff8f5ULL, (void *)0x59f8458bULL, 
  (void *)0x5fe4658dULL, (void *)0x4d8b5b5eULL, (void *)0xe8cd33fcULL, (void *)0xffff7972ULL, (void *)0xff8bc3c9ULL, (void *)0x83ec8b55ULL, 
  (void *)0x75ff10ecULL, (void *)0xf04d8d08ULL, (void *)0xff9e10e8ULL, (void *)0x2875ffffULL, (void *)0xfff0458dULL, (void *)0x75ff2475ULL, 
  (void *)0x1c75ff20ULL, (void *)0xff1875ffULL, (void *)0x75ff1475ULL, (void *)0xc75ff10ULL, (void *)0xfde5e850ULL, (void *)0xc483ffffULL, 
  (void *)0xfc7d8024ULL, (void *)0x8b077400ULL, (void *)0x6183f84dULL, (void *)0xc3c9fd70ULL, (void *)0x8b55ff8bULL, (void *)0xa15151ecULL, 
  (void *)&dword_734585b4, (void *)0x4589c533ULL, (void *)0xdb3353fcULL, (void *)0x5d895756ULL, (void *)0x1c5d39f8ULL, 0, 0, 0, 0, 
  (void *)0x33734541ULL, (void *)0x205d39c0ULL, (void *)0x75ff5353ULL, (void *)0xc0950f14ULL, (void *)0x8d1075ffULL, (void *)0x1c504ULL, 
  (void *)0xff500000ULL, (void *)0xd6ff1c75ULL, (void *)0xfb3bf88bULL, 0, 0, (void *)0xfff0ff81ULL, (void *)0x34777fffULL, 
  (void *)0x83f448dULL, (void *)0x4003dULL, (void *)0xe8137700ULL, (void *)0x27cULL, (void *)0xc33bc48bULL, (void *)0xc71c74ULL, 
  (void *)0xccccULL, 0, 0, 0, 0, 0, (void *)0xd88b08c0ULL, (void *)0xba74db85ULL, (void *)0x503f048dULL, (void *)0xe853006aULL, 
  (void *)0xffff78c8ULL, (void *)0x570cc483ULL, (void *)0x1475ff53ULL, (void *)0x6a1075ffULL, (void *)0x1c75ff01ULL, (void *)0xc085d6ffULL, 
  (void *)0x75ff1174ULL, (void *)0xff535018ULL, (void *)0x15ff0c75ULL, (char *)&byte_73450507 + 15153, (void *)0x53f84589ULL, 
  (void *)0xfff7c8e8ULL, (void *)0xf8458bffULL, (void *)0xec658d59ULL, (void *)0x8b5b5e5fULL, (void *)0xcd33fc4dULL, (void *)0xff7845e8ULL, 
  (void *)0x8bc3c9ffULL, (void *)0xec8b55ffULL, (void *)0xff10ec83ULL, (void *)0x4d8d0875ULL, (void *)0x9ce3e8f0ULL, (void *)0x75ffffffULL, 
  (void *)0xf0458d24ULL, (void *)0xff1c75ffULL, (void *)0x75ff1875ULL, (void *)0x1075ff14ULL, (void *)0x500c75ffULL, (void *)0xfffeebe8ULL, 
  (void *)0x1cc483ffULL, (void *)0xfc7d80ULL, (void *)0x4d8b0774ULL, (void *)0x706183f8ULL, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, (void *)0x244c8d51ULL, (void *)0x83c82b08ULL, (void *)0xc1030fe1ULL, (void *)0xc10bc91bULL, (void *)0x763ae959ULL},
};
// UNRECOVERED: some of the bytes it holds at the start are not known, they are zeros here
int dword_73454098;
// UNRECOVERED: some of the bytes it holds at the start are not known, they are zeros here
int dword_734540b0;
// UNRECOVERED: some of the bytes it holds at the start are not known, they are zeros here
struct data_734540c8 data_734540c8;
// UNRECOVERED: some of the bytes it holds at the start are not known, they are zeros here
struct data_7345a158 data_7345a158;
#pragma pack(pop)

// 0x9eb0 not written: some of its ways are not known

// 0xa4c0 not written: some of its ways are not known

// 0xa570 not written: some of its ways are not known

// 0xa610 not written: some of its ways are not known

// 0xa680 not written: some of its ways are not known

// 0xaa6e not written: some of its ways are not known

// 0xaab0 not written: some of its ways are not known

// 0xab2a not written: some of its ways are not known


__int64 __cdecl sub_7344abbe(void)
{
  __int64 v1;
  int v2;
  unsigned int v3;

  v1 = sub_7344cbef();
  v2 = (int)v1 + 20;
  v3 = *(_DWORD *)v2 * 0x343fd + 0x269ec3;
  *(_DWORD *)v2 = v3;
  return CONCAT44((unsigned int)((unsigned __int64)v1 >> 32), v3 >> 16 & 0x7fff);
}

// 0xabe0 not written: some of its ways are not known

// 0xad7d not written: some of its ways are not known

// 0xaf2c not written: some of its ways are not known

// 0xb090 not written: some of its ways are not known

// 0xb186 not written: some of its ways are not known

// 0xb1a9 not written: some of its ways are not known


int __cdecl sub_7344b52d(int a1)
{

  dword_7345951c = a1;
  return a1;
}


void __cdecl sub_7344b760(_QWORD a1, int a2)
{
  int v1;
  int unaff_RBX;
  int unaff_RSI;
  int unaff_RDI;
  int in_stack_0;
  _BYTE auStack_res8 [4];

  // right only while nothing it calls raises an exception: what it does then is not written
  v1 = (int)(unsigned int)_alloca((unsigned int)a2 + 240);
  *(int *)(v1 + 108) = unaff_RBX;
  *(int *)(v1 + 104) = unaff_RSI;
  *(int *)(v1 + 100) = unaff_RDI;
  *(int *)(v1 + 96) = dword_734585b4 ^ (int)auStack_res8;
  *(int *)(v1 + 92) = in_stack_0;
  UNRECOVERED(in_stack_0);
}


void __cdecl sub_7344b7a5(void)
{
  int unaff_RBP;
  int in_stack_0;

  // right only while nothing it calls raises an exception: what it does then is not written
  *(int *)unaff_RBP = in_stack_0;
  UNRECOVERED(in_stack_0);
}

// 0xbb76 not written: some of its ways are not known


int __cdecl sub_7344c4f2(void)
{
  int v1;

  v1 = (int)(*(unsigned __int64 (__fastcall *)(int, int, int))dword_73454098)(0, 0, 10);
  dword_7345a1a4 = v1;
  return 0;
}


__int64 __cdecl sub_7344c545(void)
{

  return sub_7344def0();
}


__int64 __cdecl sub_7344c54e(void)
{

  return sub_7344de17(8);
}


int __cdecl sub_7344c557(void)
{
  __int64 v1;

  v1 = sub_7344ca3f();
  sub_7344ca08((int)v1);
  sub_7344b52d((int)v1);
  sub_73450765((int)v1);
  sub_73450756((int)v1);
  sub_73450551((int)v1);
  return sub_73450540();
}


int __cdecl sub_7344c58a(unsigned int a1, unsigned int a2)
{
  int v1;
  int v2;

  v1 = 0;
  while (a1 < a2 && v1 == 0) {
    v2 = *(int *)a1;
    if (v2 != 0) {
      v1 = (int)(*(code *)v2)();
    }
    a1 += 4;
  }
  return v1;
}

// 0xc5ae not written: some of its ways are not known


int __cdecl sub_7344c9d6(void)
{
  int v1;

  v1 = (int)(*(unsigned __int64 (__fastcall *)(int, int, int, int, int))dword_734540b0)(0, 0, 0, 4096, 0);
  dword_73459ea8 = v1;
  return v1 != 0;
}


int __cdecl sub_7344ca08(int a1)
{

  dword_73459eac = a1;
  return a1;
}


__int64 __cdecl sub_7344ca3f(void)
{

  return (*(unsigned __int64 (__fastcall *)(int, int, int))dword_73454070)(0, 0, 0);
}

// 0xca51 not written: some of its ways are not known

// 0xcac2 not written: a call through an address that may take ecx or edx


__int64 __cdecl sub_7344cb64(void)
{

  return sub_7344de17(13);
}


__int64 __cdecl sub_7344cb6d(void)
{

  return sub_7344de17(12);
}

// 0xcb76 not written: some of its ways are not known

// 0xcbef not written: some of its ways are not known

// 0xcda6 not written: some of its ways are not known

// 0xcf21 not written: some of its ways are not known

// 0xdbfb not written: some of its ways are not known

// 0xdc40 not written: some of its ways are not known

// 0xdd76 not written: some of its ways are not known


__int64 __cdecl sub_7344de17(int a1)
{

  return (*(unsigned __int64 (__fastcall *)(int, int, int))dword_7345404c)(0, 0,*(int *)(a1 * 8 + (int)&dword_73458a00));
}

// 0xdef0 not written: some of its ways are not known

// 0xdf23 not written: some of its ways are not known

// 0xdfff not written: some of its ways are not known

// 0xe199 not written: some of its ways are not known

// 0xe254 not written: some of its ways are not known

// 0xe2eb not written: some of its ways are not known

// 0xe4a1 not written: some of its ways are not known


int __cdecl sub_73450540(void)
{
  int v1;

  v1 = (int)(*(unsigned __int64 (__fastcall *)(int, int, int))dword_73454070)(0, 0,&byte_73450507);
  dword_7345a124 = v1;
  return v1;
}


int __cdecl sub_73450551(int a1)
{

  dword_7345a128 = a1;
  dword_7345a12c = a1;
  dword_7345a130 = a1;
  dword_7345a134 = a1;
  return a1;
}


int __cdecl sub_73450756(int a1)
{

  dword_7345a13c = a1;
  return a1;
}


int __cdecl sub_73450765(int a1)
{

  dword_7345a140 = a1;
  return a1;
}

// 0x10774 not written: some of its ways are not known

// 0x1085b not written: an address of the stack that was not seen as such: -4


__int64 __cdecl sub_73450891(void)
{

  return sub_7344c54e();
}


int __cdecl sub_73450897(void)
{

  return (unsigned int)(sub_7345085b() != 0) - 1;
}

// 0x108ae not written: a call through an address, with a stack whose size is computed

// 0x10c3c not written: some of its ways are not known

// 0x11008 not written: some of its ways are not known

// 0x11198 not written: some of its ways are not known


__int64 __cdecl sub_73451233(void)
{

  return sub_7344de17(13);
}

// 0x1123c not written: some of its ways are not known

// 0x112b8 not written: some of its ways are not known

// 0x114a1 not written: some of its ways are not known


__int64 __cdecl sub_73451602(void)
{

  return sub_7344de17(13);
}


int __cdecl sub_7345163b(void)
{

  if (dword_7345a198 != 0) {
    return 0;
  }
  sub_734514a1();
  dword_7345a198 = 1;
  return 0;
}

// 0x118c5 not written: some of its ways are not known

// 0x119f4 not written: some of its ways are not known

// 0x11a53 not written: some of its ways are not known


__int64 __cdecl sub_73451aa6(void)
{

  return sub_73451a53();
}

// 0x129dd not written: some of its ways are not known

// 0x129fd not written: some of its ways are not known

// 0x12f17 not written: some of its ways are not known


int __cdecl sub_734530fe(int a1)
{
  typedef struct {
    unsigned __int8 unknown_0[8];
    int f_8;
    unsigned __int8 f_c;
    unsigned __int8 unknown_d[3];
  } LocalFrame;
  int v1;
  int v2;
  LocalFrame frame;

  sub_7344cf21(a1);
  v1 = sub_73452f17();
  if (frame.f_c == 0) {
    return v1;
  }
  v2 = frame.f_8 + 112;
  *(int *)v2 &= 0xfffffffdU;
  return v1;
}

// 0x13144 not written: some of its ways are not known


int __cdecl sub_7345322b(int a1)
{
  typedef struct {
    unsigned __int8 unknown_0[8];
    int f_8;
    unsigned __int8 f_c;
    unsigned __int8 unknown_d[3];
  } LocalFrame;
  int v1;
  int v2;
  LocalFrame frame;

  sub_7344cf21(a1);
  v1 = sub_73453144();
  if (frame.f_c == 0) {
    return v1;
  }
  v2 = frame.f_8 + 112;
  *(int *)v2 &= 0xfffffffdU;
  return v1;
}


void __cdecl sub_73453430(void)
{
  int in_RCX;
  unsigned int v1;
  unsigned int in_RAX;
  unsigned int v2;
  unsigned int v3;
  unsigned int v4;
  unsigned int v5;
  int v6;
  int v7;
  int var_64 [25];
  int local_res0;
  _BYTE auStack_res4 [4];

  var_64[24] = in_RCX;
  v1 = (unsigned int)auStack_res4 - in_RAX & 0xf;
  v2 = in_RAX + v1;
  v3 = v2 | -(unsigned int)(v2 < v1);
  v4 = (unsigned int)&local_res0 - v3 & (unsigned int)((unsigned int)&local_res0 < v3) - 1;
  v5 = (int)var_64 + 0x60 & 0xfffff000U;
  while (v4 < v5) {
    v6 = (int)(unsigned int)_alloca(192);
    v5 = v6 + 96;
  }
  v7 = local_res0;
  *(int *)v4 = v7;
  UNRECOVERED(v7);
}

// machine code of 5get_it.dll: 28 written of 78
//   not written: sub_9eb0: some of its ways are not known
//   not written: sub_a4c0: some of its ways are not known
//   not written: sub_a570: some of its ways are not known
//   not written: sub_a610: some of its ways are not known
//   not written: sub_a680: some of its ways are not known
//   not written: sub_aa6e: some of its ways are not known
//   not written: sub_aab0: some of its ways are not known
//   not written: sub_ab2a: some of its ways are not known
//   not written: sub_abe0: some of its ways are not known
//   not written: sub_ad7d: some of its ways are not known
//   not written: sub_af2c: some of its ways are not known
//   not written: sub_b090: some of its ways are not known
//   not written: sub_b186: some of its ways are not known
//   not written: sub_b1a9: some of its ways are not known
//   not written: sub_bb76: some of its ways are not known
//   not written: sub_c5ae: some of its ways are not known
//   not written: sub_ca51: some of its ways are not known
//   not written: sub_cac2: a call through an address that may take ecx or edx
//   not written: sub_cb76: some of its ways are not known
//   not written: sub_cbef: some of its ways are not known
//   not written: sub_cda6: some of its ways are not known
//   not written: sub_cf21: some of its ways are not known
//   not written: sub_dbfb: some of its ways are not known
//   not written: sub_dc40: some of its ways are not known
//   not written: sub_dd76: some of its ways are not known
//   not written: sub_def0: some of its ways are not known
//   not written: sub_df23: some of its ways are not known
//   not written: sub_dfff: some of its ways are not known
//   not written: sub_e199: some of its ways are not known
//   not written: sub_e254: some of its ways are not known
//   not written: sub_e2eb: some of its ways are not known
//   not written: sub_e4a1: some of its ways are not known
//   not written: sub_10774: some of its ways are not known
//   not written: sub_1085b: an address of the stack that was not seen as such: -4
//   not written: sub_108ae: a call through an address, with a stack whose size is computed
//   not written: sub_10c3c: some of its ways are not known
//   not written: sub_11008: some of its ways are not known
//   not written: sub_11198: some of its ways are not known
//   not written: sub_1123c: some of its ways are not known
//   not written: sub_112b8: some of its ways are not known
//   not written: sub_114a1: some of its ways are not known
//   not written: sub_118c5: some of its ways are not known
//   not written: sub_119f4: some of its ways are not known
//   not written: sub_11a53: some of its ways are not known
//   not written: sub_129dd: some of its ways are not known
//   not written: sub_129fd: some of its ways are not known
//   not written: sub_12f17: some of its ways are not known
//   not written: sub_13144: some of its ways are not known
//   not written: code at +0x1082a to +0x1084f: it ran, and no function that is listed here reaches it
//   not written: code at +0x10854 to +0x1085b: it ran, and no function that is listed here reaches it
// other modules where code ran: 0 written of 15
//   not written: 15 modules of Windows: they are not the program: not read
