#define __security_check_cookie __security_check_cookie_of_headers
#define printf printf_of_headers
#include <intrin.h>
#include <stdarg.h>
#include <stdbool.h>
#include <stdint.h>

#undef __security_check_cookie
#undef printf
#undef _freea
#define _freea _freea_of_program
#undef _msize
#define _msize _msize_of_program
#undef free
#define free free_of_program
#undef malloc
#define malloc malloc_of_program
#undef realloc
#define realloc realloc_of_program
#define _fcloseall_at_93 _fcloseall_at_93_of_program
typedef uint8_t _BYTE;
typedef uint16_t _WORD;
typedef uint32_t _DWORD;
typedef uint64_t _QWORD;
typedef uint64_t code(); // a function reached through an address: what it takes is not known

unsigned long long strlen(const char *);
#define strlen_of strlen
void *memcpy(void *, const void *, size_t);
void *memset(void *, int, size_t);
#ifndef CONCAT44
#define CONCAT44(high, low) ((uint64_t)((uint64_t)(high) << 32 | ((uint32_t)(low))))
#endif
#ifndef strlen
#define strlen(text) strlen_of((const char *)(text))
#endif

// of the libraries linked into the program: known by their code, not written here
uint64_t __security_check_cookie(), __updatetlocinfo_at_6d(), _initptd_at_ab(), _lseeki64_at_e0(), _mtinitlocknum_at_b9(), _onexit_at_36(), _setmbcp_at_161(), doexit_at_12b(), printf();
uint64_t printf_at_94();

// called, and not written here: they stop the program
uint64_t sub_4013d0() { for (;;) __debugbreak(); }
uint64_t sub_401480() { for (;;) __debugbreak(); }
uint64_t sub_401520() { for (;;) __debugbreak(); }
uint64_t sub_4036f7() { for (;;) __debugbreak(); }
uint64_t sub_40370b() { for (;;) __debugbreak(); }
uint64_t sub_405b9a() { for (;;) __debugbreak(); }
uint64_t sub_405d5c() { for (;;) __debugbreak(); }
uint64_t sub_405d68() { for (;;) __debugbreak(); }
uint64_t sub_4062b2() { for (;;) __debugbreak(); }
uint64_t sub_4067dc() { for (;;) __debugbreak(); }
uint64_t sub_4075ab() { for (;;) __debugbreak(); }
uint64_t sub_4075be() { for (;;) __debugbreak(); }
uint64_t sub_4075fc() { for (;;) __debugbreak(); }
uint64_t sub_4077e9() { for (;;) __debugbreak(); }
uint64_t sub_408088() { for (;;) __debugbreak(); }
uint64_t sub_408859() { for (;;) __debugbreak(); }
uint64_t sub_408932() { for (;;) __debugbreak(); }
uint64_t sub_409642() { for (;;) __debugbreak(); }
uint64_t sub_40999b() { for (;;) __debugbreak(); }
uint64_t _fcloseall_at_93() { for (;;) __debugbreak(); }
uint64_t flsall_at_d1() { for (;;) __debugbreak(); }
uint64_t terminate_at_24() { for (;;) __debugbreak(); }

unsigned __int16 __cdecl sub_401000(unsigned __int16 a1);
int __cdecl sub_401080();
__int64 __cdecl sub_401540();
void __cdecl sub_401570();
__int64 __cdecl sub_401610();
int __cdecl sub_4018d0();
int __cdecl sub_401910();
__int64 __cdecl sub_401a20();
int __cdecl sub_402c60();
int __cdecl sub_402e80();
int __cdecl sub_402ee0();
int __cdecl main();
unsigned __int16 __cdecl sub_401030();
int __cdecl sub_4010c0();
unsigned __int16 __cdecl sub_4010e0();
unsigned __int16 __cdecl sub_401130();
unsigned __int16 __cdecl sub_401180();
unsigned __int16 __cdecl sub_4011f0();
unsigned __int16 __cdecl sub_401260();
unsigned __int16 __cdecl sub_4012b0();
unsigned __int16 __cdecl sub_401300();
unsigned __int16 __cdecl sub_401360();
int __cdecl sub_4013c0();
__int64 __cdecl sub_401660();
int __cdecl sub_401740();
int __cdecl sub_401770();
int __cdecl sub_401880();

// variables of the program, as they are when it starts: their name says where they are
#pragma pack(push, 1)
struct data_40a140 { // next to each other, as in the program
  unsigned __int16 word_40a140[390];
  void *more_40a44c[2157];
};
extern struct data_40a140 data_40a140;
#define word_40a140 data_40a140.word_40a140
#define unk_40a454 (*(_BYTE *)((char *)&data_40a140 + 788))
#define unk_40a7d0 (*(_BYTE *)((char *)&data_40a140 + 1680))
#define unk_40a898 (*(_BYTE *)((char *)&data_40a140 + 1880))
#define unk_40a8d8 (*(_BYTE *)((char *)&data_40a140 + 1944))
#define unk_40a928 (*(_BYTE *)((char *)&data_40a140 + 2024))
#define unk_40a998 (*(_BYTE *)((char *)&data_40a140 + 2136))
#define unk_40aa08 (*(_BYTE *)((char *)&data_40a140 + 2248))
#define unk_40aa58 (*(_BYTE *)((char *)&data_40a140 + 2328))
#define unk_40aac8 (*(_BYTE *)((char *)&data_40a140 + 2440))
#define unk_40ab20 (*(_BYTE *)((char *)&data_40a140 + 2528))
#define unk_40ab68 (*(_BYTE *)((char *)&data_40a140 + 2600))
#define unk_40abc8 (*(_BYTE *)((char *)&data_40a140 + 2696))
#define unk_40ac20 (*(_BYTE *)((char *)&data_40a140 + 2784))
#define unk_40ac68 (*(_BYTE *)((char *)&data_40a140 + 2856))
#define unk_40acc0 (*(_BYTE *)((char *)&data_40a140 + 2944))
#define unk_40ad18 (*(_BYTE *)((char *)&data_40a140 + 3032))
#define unk_40bce0 (*(_BYTE *)((char *)&data_40a140 + 7072))
struct data_40d008 { // next to each other, as in the program
  unsigned __int8 byte_40d008[256];
  int dword_40d108;
  int dword_40d10c;
  void *unnamed_40d110[350];
  unsigned __int8 byte_40d688[1064]; // its end is not proven
  void *more_40dab0[1];
  unsigned __int8 more_40dab4[252];
};
extern struct data_40d008 data_40d008;
#define byte_40d008 data_40d008.byte_40d008
#define dword_40d108 data_40d008.dword_40d108
#define dword_40d10c data_40d008.dword_40d10c
#define byte_40d688 data_40d008.byte_40d688
extern int dword_40dee0[2044];
#define unk_40dee4 (*(int *)((char *)&dword_40dee0 + 4))
#define unk_40dee8 (*(int *)((char *)&dword_40dee0 + 8))
#define unk_40deec (*(int *)((char *)&dword_40dee0 + 12))
#define unk_40def0 (*(int *)((char *)&dword_40dee0 + 16))
#define unk_40def4 (*(int *)((char *)&dword_40dee0 + 20))
#define unk_40def8 (*(int *)((char *)&dword_40dee0 + 24))
#define unk_40defc (*(int *)((char *)&dword_40dee0 + 28))
#define unk_40df00 (*(int *)((char *)&dword_40dee0 + 32))
#define unk_40df04 (*(int *)((char *)&dword_40dee0 + 36))
#define unk_40df08 (*(int *)((char *)&dword_40dee0 + 40))
#define unk_40df0c (*(int *)((char *)&dword_40dee0 + 44))
#define unk_40df10 (*(int *)((char *)&dword_40dee0 + 48))
#define unk_40df14 (*(int *)((char *)&dword_40dee0 + 52))
#define unk_40df18 (*(_WORD *)((char *)&dword_40dee0 + 56))
#define unk_40df1a (*(_WORD *)((char *)&dword_40dee0 + 58))
#define unk_40df1c (*(_WORD *)((char *)&dword_40dee0 + 60))
#define unk_40df1e (*(_WORD *)((char *)&dword_40dee0 + 62))
#define unk_40df20 (*(unsigned __int16 (*)[4056])((char *)&dword_40dee0 + 64))
__declspec(align(16)) struct data_40a140 data_40a140 = {
  {0, 33, 2, 0, 145, 8, 0, 22, 0, 12, 9, 10, 11, 0, 0, 12, 2, 12, 0, 0, 29, 10, 11, 0, 0, 99, 2, 12, 0, 0, 24, 6, 0, 84, 8, 0, 51, 0, 41, 9, 10, 
  11, 0, 0, 44, 2, 12, 0, 0, 61, 10, 0, 14, 1, 11, 0, 0, 89, 2, 12, 0, 11, 0, 0, 0, 12, 1, 0, 9, 12, 0, 11, 1, 0, 2, 2, 12, 1, 11, 0, 0, 1, 3, 
  12, 0, 11, 0, 0, 0, 8, 0, 71, 0, 96, 9, 10, 12, 0, 11, 1, 3, 0, 93, 8, 0, 124, 0, 110, 9, 10, 11, 0, 0, 7, 3, 12, 0, 0, 91, 12, 1, 0, 135, 
  10, 0, 54, 12, 1, 11, 0, 11, 1, 2, 12, 1, 11, 1, 0, 88, 2, 6, 0, 249, 8, 0, 160, 0, 150, 9, 10, 11, 0, 0, 77, 6, 12, 0, 0, 174, 10, 0, 803, 
  0, 299, 3, 12, 1, 11, 0, 11, 1, 2, 12, 1, 12, 1, 11, 1, 11, 1, 0, 1, 3, 12, 1, 0, 3, 2, 11, 1, 0, 0, 8, 0, 178, 0, 199, 9, 10, 7, 0, 65143, 
  8, 0, 216, 0, 209, 9, 10, 11, 0, 0, 88, 2, 12, 0, 0, 3, 4, 0, 140, 2, 0, 24724, 8, 0, 238, 0, 231, 9, 10, 11, 0, 0, 231, 2, 12, 0, 11, 1, 2, 
  0, 12, 6, 0, 116, 8, 0, 263, 0, 253, 9, 10, 11, 0, 0, 9, 3, 12, 0, 0, 285, 10, 0, 10, 12, 1, 11, 1, 0, 1, 3, 12, 1, 11, 1, 0, 0, 8, 0, 267, 
  0, 285, 9, 10, 0, 6, 5, 0, 7616, 8, 0, 307, 0, 297, 9, 10, 11, 0, 0, 113, 2, 12, 0, 0, 317, 10, 11, 0, 0, 119, 2, 12, 0, 0, 317, 10, 0, 22, 
  2, 0, 14, 3, 0, 97, 8, 0, 339, 0, 332, 9, 10, 11, 0, 0, 44, 3, 12, 0, 12, 1, 11, 1, 0, 8492, 11, 1, 0, 1, 3, 12, 1, 0, 7, 3, 11, 1, 0, 0, 8, 
  0, 345, 0, 366, 9, 10, 0, 458, 6, 0, 8181, 8, 0, 385, 0, 378, 9, 10, 11, 0, 0, 18, 2, 12, 0, 13, 9482, 2675},
  {(char *)&unk_40df20 + 528, (char *)&unk_40df20 + 616, (void *)0x6e0028ULL, (void *)0x6c0075ULL, (void *)0x29006cULL, 0, 
  (void *)0x6c756e28ULL, (void *)0x296cULL, 0, (void *)0x6000006ULL, (void *)0x100ULL, (void *)0x6030010ULL, (void *)0x10020600ULL, 
  (void *)0x45454504ULL, (void *)0x5050505ULL, (void *)0x303505ULL, (void *)0x50ULL, (void *)0x38202800ULL, (void *)0x8075850ULL, 
  (void *)0x30303700ULL, (void *)0x75057ULL, (void *)0x8202000ULL, 0, (void *)0x60686008ULL, (void *)0x606060ULL, (void *)0x78707800ULL, 
  (void *)0x8787878ULL, (void *)0x807ULL, (void *)0x8080007ULL, (void *)0x8000008ULL, (void *)0x7000800ULL, (void *)0x8ULL, 
  (void *)0x45726f43ULL, (void *)0x50746978ULL, (void *)0x65636f72ULL, (void *)0x7373ULL, (void *)0x73006dULL, (void *)0x6f0063ULL, 
  (void *)0x650072ULL, (void *)0x2e0065ULL, (void *)0x6c0064ULL, (void *)0x6cULL, (void *)0x750072ULL, (void *)0x74006eULL, 
  (void *)0x6d0069ULL, (void *)0x200065ULL, (void *)0x720065ULL, (void *)0x6f0072ULL, (void *)0x200072ULL, 0, (void *)0xa000dULL, 0, 
  (void *)0x4c0054ULL, (void *)0x53004fULL, (void *)0x200053ULL, (void *)0x720065ULL, (void *)0x6f0072ULL, (void *)0xd0072ULL, (void *)0xaULL, 
  (void *)0x490053ULL, (void *)0x47004eULL, (void *)0x650020ULL, (void *)0x720072ULL, (void *)0x72006fULL, (void *)0xa000dULL, 0, 
  (void *)0x4f0044ULL, (void *)0x41004dULL, (void *)0x4e0049ULL, (void *)0x650020ULL, (void *)0x720072ULL, (void *)0x72006fULL, 
  (void *)0xa000dULL, 0, 0, (void *)0x360052ULL, (void *)0x330030ULL, (void *)0xd0033ULL, (void *)0x2d000aULL, (void *)0x410020ULL, 
  (void *)0x740074ULL, (void *)0x6d0065ULL, (void *)0x740070ULL, (void *)0x740020ULL, (void *)0x20006fULL, (void *)0x730075ULL, 
  (void *)0x200065ULL, (void *)0x53004dULL, (void *)0x4c0049ULL, (void *)0x630020ULL, (void *)0x64006fULL, (void *)0x200065ULL, 
  (void *)0x720066ULL, (void *)0x6d006fULL, (void *)0x740020ULL, (void *)0x690068ULL, (void *)0x200073ULL, (void *)0x730061ULL, 
  (void *)0x650073ULL, (void *)0x62006dULL, (void *)0x79006cULL, (void *)0x640020ULL, (void *)0x720075ULL, (void *)0x6e0069ULL, 
  (void *)0x200067ULL, (void *)0x61006eULL, (void *)0x690074ULL, (void *)0x650076ULL, (void *)0x630020ULL, (void *)0x64006fULL, 
  (void *)0x200065ULL, (void *)0x6e0069ULL, (void *)0x740069ULL, (void *)0x610069ULL, (void *)0x69006cULL, (void *)0x61007aULL, 
  (void *)0x690074ULL, (void *)0x6e006fULL, (void *)0x54000aULL, (void *)0x690068ULL, (void *)0x200073ULL, (void *)0x6e0069ULL, 
  (void *)0x690064ULL, (void *)0x610063ULL, (void *)0x650074ULL, (void *)0x200073ULL, (void *)0x200061ULL, (void *)0x750062ULL, 
  (void *)0x200067ULL, (void *)0x6e0069ULL, (void *)0x790020ULL, (void *)0x75006fULL, (void *)0x200072ULL, (void *)0x700061ULL, 
  (void *)0x6c0070ULL, (void *)0x630069ULL, (void *)0x740061ULL, (void *)0x6f0069ULL, (void *)0x2e006eULL, (void *)0x490020ULL, 
  (void *)0x200074ULL, (void *)0x730069ULL, (void *)0x6d0020ULL, (void *)0x73006fULL, (void *)0x200074ULL, (void *)0x69006cULL, 
  (void *)0x65006bULL, (void *)0x79006cULL, (void *)0x740020ULL, (void *)0x650068ULL, (void *)0x720020ULL, (void *)0x730065ULL, 
  (void *)0x6c0075ULL, (void *)0x200074ULL, (void *)0x66006fULL, (void *)0x630020ULL, (void *)0x6c0061ULL, (void *)0x69006cULL, 
  (void *)0x67006eULL, (void *)0x610020ULL, (void *)0x20006eULL, (void *)0x53004dULL, (void *)0x4c0049ULL, (void *)0x63002dULL, 
  (void *)0x6d006fULL, (void *)0x690070ULL, (void *)0x65006cULL, (void *)0x200064ULL, (void *)0x2f0028ULL, (void *)0x6c0063ULL, 
  (void *)0x290072ULL, (void *)0x660020ULL, (void *)0x6e0075ULL, (void *)0x740063ULL, (void *)0x6f0069ULL, (void *)0x20006eULL, 
  (void *)0x720066ULL, (void *)0x6d006fULL, (void *)0x610020ULL, (void *)0x6e0020ULL, (void *)0x740061ULL, (void *)0x760069ULL, 
  (void *)0x200065ULL, (void *)0x6f0063ULL, (void *)0x73006eULL, (void *)0x720074ULL, (void *)0x630075ULL, (void *)0x6f0074ULL, 
  (void *)0x200072ULL, (void *)0x72006fULL, (void *)0x660020ULL, (void *)0x6f0072ULL, (void *)0x20006dULL, (void *)0x6c0044ULL, 
  (void *)0x4d006cULL, (void *)0x690061ULL, (void *)0x2e006eULL, (void *)0xa000dULL, 0, (void *)0x360052ULL, (void *)0x330030ULL, 
  (void *)0xd0032ULL, (void *)0x2d000aULL, (void *)0x6e0020ULL, (void *)0x74006fULL, (void *)0x650020ULL, (void *)0x6f006eULL, 
  (void *)0x670075ULL, (void *)0x200068ULL, (void *)0x700073ULL, (void *)0x630061ULL, (void *)0x200065ULL, (void *)0x6f0066ULL, 
  (void *)0x200072ULL, (void *)0x6f006cULL, (void *)0x610063ULL, (void *)0x65006cULL, (void *)0x690020ULL, (void *)0x66006eULL, 
  (void *)0x72006fULL, (void *)0x61006dULL, (void *)0x690074ULL, (void *)0x6e006fULL, (void *)0xa000dULL, 0, (void *)0x360052ULL, 
  (void *)0x330030ULL, (void *)0xd0031ULL, (void *)0x2d000aULL, (void *)0x410020ULL, (void *)0x740074ULL, (void *)0x6d0065ULL, 
  (void *)0x740070ULL, (void *)0x740020ULL, (void *)0x20006fULL, (void *)0x6e0069ULL, (void *)0x740069ULL, (void *)0x610069ULL, 
  (void *)0x69006cULL, (void *)0x65007aULL, (void *)0x740020ULL, (void *)0x650068ULL, (void *)0x430020ULL, (void *)0x540052ULL, 
  (void *)0x6d0020ULL, (void *)0x72006fULL, (void *)0x200065ULL, (void *)0x680074ULL, (void *)0x6e0061ULL, (void *)0x6f0020ULL, 
  (void *)0x63006eULL, (void *)0x2e0065ULL, (void *)0x54000aULL, (void *)0x690068ULL, (void *)0x200073ULL, (void *)0x6e0069ULL, 
  (void *)0x690064ULL, (void *)0x610063ULL, (void *)0x650074ULL, (void *)0x200073ULL, (void *)0x200061ULL, (void *)0x750062ULL, 
  (void *)0x200067ULL, (void *)0x6e0069ULL, (void *)0x790020ULL, (void *)0x75006fULL, (void *)0x200072ULL, (void *)0x700061ULL, 
  (void *)0x6c0070ULL, (void *)0x630069ULL, (void *)0x740061ULL, (void *)0x6f0069ULL, (void *)0x2e006eULL, (void *)0xa000dULL, 0, 
  (void *)0x360052ULL, (void *)0x330030ULL, (void *)0xd0030ULL, (void *)0x2d000aULL, (void *)0x430020ULL, (void *)0x540052ULL, 
  (void *)0x6e0020ULL, (void *)0x74006fULL, (void *)0x690020ULL, (void *)0x69006eULL, (void *)0x690074ULL, (void *)0x6c0061ULL, 
  (void *)0x7a0069ULL, (void *)0x640065ULL, (void *)0xa000dULL, 0, (void *)0x360052ULL, (void *)0x320030ULL, (void *)0xd0038ULL, 
  (void *)0x2d000aULL, (void *)0x750020ULL, (void *)0x61006eULL, (void *)0x6c0062ULL, (void *)0x200065ULL, (void *)0x6f0074ULL, 
  (void *)0x690020ULL, (void *)0x69006eULL, (void *)0x690074ULL, (void *)0x6c0061ULL, (void *)0x7a0069ULL, (void *)0x200065ULL, 
  (void *)0x650068ULL, (void *)0x700061ULL, (void *)0xa000dULL, 0, 0, (void *)0x360052ULL, (void *)0x320030ULL, (void *)0xd0037ULL, 
  (void *)0x2d000aULL, (void *)0x6e0020ULL, (void *)0x74006fULL, (void *)0x650020ULL, (void *)0x6f006eULL, (void *)0x670075ULL, 
  (void *)0x200068ULL, (void *)0x700073ULL, (void *)0x630061ULL, (void *)0x200065ULL, (void *)0x6f0066ULL, (void *)0x200072ULL, 
  (void *)0x6f006cULL, (void *)0x690077ULL, (void *)0x20006fULL, (void *)0x6e0069ULL, (void *)0x740069ULL, (void *)0x610069ULL, 
  (void *)0x69006cULL, (void *)0x61007aULL, (void *)0x690074ULL, (void *)0x6e006fULL, (void *)0xa000dULL, 0, 0, (void *)0x360052ULL, 
  (void *)0x320030ULL, (void *)0xd0036ULL, (void *)0x2d000aULL, (void *)0x6e0020ULL, (void *)0x74006fULL, (void *)0x650020ULL, 
  (void *)0x6f006eULL, (void *)0x670075ULL, (void *)0x200068ULL, (void *)0x700073ULL, (void *)0x630061ULL, (void *)0x200065ULL, 
  (void *)0x6f0066ULL, (void *)0x200072ULL, (void *)0x740073ULL, (void *)0x690064ULL, (void *)0x20006fULL, (void *)0x6e0069ULL, 
  (void *)0x740069ULL, (void *)0x610069ULL, (void *)0x69006cULL, (void *)0x61007aULL, (void *)0x690074ULL, (void *)0x6e006fULL, 
  (void *)0xa000dULL, 0, 0, (void *)0x360052ULL, (void *)0x320030ULL, (void *)0xd0035ULL, (void *)0x2d000aULL, (void *)0x700020ULL, 
  (void *)0x720075ULL, (void *)0x200065ULL, (void *)0x690076ULL, (void *)0x740072ULL, (void *)0x610075ULL, (void *)0x20006cULL, 
  (void *)0x750066ULL, (void *)0x63006eULL, (void *)0x690074ULL, (void *)0x6e006fULL, (void *)0x630020ULL, (void *)0x6c0061ULL, 
  (void *)0xd006cULL, (void *)0xaULL, 0, (void *)0x360052ULL, (void *)0x320030ULL, (void *)0xd0034ULL, (void *)0x2d000aULL, 
  (void *)0x6e0020ULL, (void *)0x74006fULL, (void *)0x650020ULL, (void *)0x6f006eULL, (void *)0x670075ULL, (void *)0x200068ULL, 
  (void *)0x700073ULL, (void *)0x630061ULL, (void *)0x200065ULL, (void *)0x6f0066ULL, (void *)0x200072ULL, (void *)0x6f005fULL, 
  (void *)0x65006eULL, (void *)0x690078ULL, (void *)0x2f0074ULL, (void *)0x740061ULL, (void *)0x780065ULL, (void *)0x740069ULL, 
  (void *)0x740020ULL, (void *)0x620061ULL, (void *)0x65006cULL, (void *)0xa000dULL, 0, 0, (void *)0x360052ULL, (void *)0x310030ULL, 
  (void *)0xd0039ULL, (void *)0x2d000aULL, (void *)0x750020ULL, (void *)0x61006eULL, (void *)0x6c0062ULL, (void *)0x200065ULL, 
  (void *)0x6f0074ULL, (void *)0x6f0020ULL, (void *)0x650070ULL, (void *)0x20006eULL, (void *)0x6f0063ULL, (void *)0x73006eULL, 
  (void *)0x6c006fULL, (void *)0x200065ULL, (void *)0x650064ULL, (void *)0x690076ULL, (void *)0x650063ULL, (void *)0xa000dULL, 0, 0, 
  (void *)0x360052ULL, (void *)0x310030ULL, (void *)0xd0038ULL, (void *)0x2d000aULL, (void *)0x750020ULL, (void *)0x65006eULL, 
  (void *)0x700078ULL, (void *)0x630065ULL, (void *)0x650074ULL, (void *)0x200064ULL, (void *)0x650068ULL, (void *)0x700061ULL, 
  (void *)0x650020ULL, (void *)0x720072ULL, (void *)0x72006fULL, (void *)0xa000dULL, 0, 0, (void *)0x360052ULL, (void *)0x310030ULL, 
  (void *)0xd0037ULL, (void *)0x2d000aULL, (void *)0x750020ULL, (void *)0x65006eULL, (void *)0x700078ULL, (void *)0x630065ULL, 
  (void *)0x650074ULL, (void *)0x200064ULL, (void *)0x75006dULL, (void *)0x74006cULL, (void *)0x740069ULL, (void *)0x720068ULL, 
  (void *)0x610065ULL, (void *)0x200064ULL, (void *)0x6f006cULL, (void *)0x6b0063ULL, (void *)0x650020ULL, (void *)0x720072ULL, 
  (void *)0x72006fULL, (void *)0xa000dULL, 0, 0, (void *)0x360052ULL, (void *)0x310030ULL, (void *)0xd0036ULL, (void *)0x2d000aULL, 
  (void *)0x6e0020ULL, (void *)0x74006fULL, (void *)0x650020ULL, (void *)0x6f006eULL, (void *)0x670075ULL, (void *)0x200068ULL, 
  (void *)0x700073ULL, (void *)0x630061ULL, (void *)0x200065ULL, (void *)0x6f0066ULL, (void *)0x200072ULL, (void *)0x680074ULL, 
  (void *)0x650072ULL, (void *)0x640061ULL, (void *)0x640020ULL, (void *)0x740061ULL, (void *)0xd0061ULL, (void *)0xaULL, (void *)0x360052ULL, 
  (void *)0x310030ULL, (void *)0xd0030ULL, (void *)0x2d000aULL, (void *)0x610020ULL, (void *)0x6f0062ULL, (void *)0x740072ULL, 
  (void *)0x290028ULL, (void *)0x680020ULL, (void *)0x730061ULL, (void *)0x620020ULL, (void *)0x650065ULL, (void *)0x20006eULL, 
  (void *)0x610063ULL, (void *)0x6c006cULL, (void *)0x640065ULL, (void *)0xa000dULL, 0, (void *)0x360052ULL, (void *)0x300030ULL, 
  (void *)0xd0039ULL, (void *)0x2d000aULL, (void *)0x6e0020ULL, (void *)0x74006fULL, (void *)0x650020ULL, (void *)0x6f006eULL, 
  (void *)0x670075ULL, (void *)0x200068ULL, (void *)0x700073ULL, (void *)0x630061ULL, (void *)0x200065ULL, (void *)0x6f0066ULL, 
  (void *)0x200072ULL, (void *)0x6e0065ULL, (void *)0x690076ULL, (void *)0x6f0072ULL, (void *)0x6d006eULL, (void *)0x6e0065ULL, 
  (void *)0xd0074ULL, (void *)0xaULL, (void *)0x360052ULL, (void *)0x300030ULL, (void *)0xd0038ULL, (void *)0x2d000aULL, (void *)0x6e0020ULL, 
  (void *)0x74006fULL, (void *)0x650020ULL, (void *)0x6f006eULL, (void *)0x670075ULL, (void *)0x200068ULL, (void *)0x700073ULL, 
  (void *)0x630061ULL, (void *)0x200065ULL, (void *)0x6f0066ULL, (void *)0x200072ULL, (void *)0x720061ULL, (void *)0x750067ULL, 
  (void *)0x65006dULL, (void *)0x74006eULL, (void *)0xd0073ULL, (void *)0xaULL, 0, (void *)0x360052ULL, (void *)0x300030ULL, 
  (void *)0xd0032ULL, (void *)0x2d000aULL, (void *)0x660020ULL, (void *)0x6f006cULL, (void *)0x740061ULL, (void *)0x6e0069ULL, 
  (void *)0x200067ULL, (void *)0x6f0070ULL, (void *)0x6e0069ULL, (void *)0x200074ULL, (void *)0x750073ULL, (void *)0x700070ULL, 
  (void *)0x72006fULL, (void *)0x200074ULL, (void *)0x6f006eULL, (void *)0x200074ULL, (void *)0x6f006cULL, (void *)0x640061ULL, 
  (void *)0x640065ULL, (void *)0xa000dULL, 0, 0, (void *)0x2ULL, (void *)&unk_40ad18, (void *)0x8ULL, (void *)&unk_40acc0, (void *)0x9ULL, 
  (void *)&unk_40ac68, (void *)0xaULL, (void *)&unk_40ac20, (void *)0x10ULL, (void *)&unk_40abc8, (void *)0x11ULL, (void *)&unk_40ab68, 
  (void *)0x12ULL, (void *)&unk_40ab20, (void *)0x13ULL, (void *)&unk_40aac8, (void *)0x18ULL, (void *)&unk_40aa58, (void *)0x19ULL, 
  (void *)&unk_40aa08, (void *)0x1aULL, (void *)&unk_40a998, (void *)0x1bULL, (void *)&unk_40a928, (void *)0x1cULL, (void *)&unk_40a8d8, 
  (void *)0x1eULL, (void *)&unk_40a898, (void *)0x1fULL, (void *)&unk_40a7d0, (void *)0x20ULL, (char *)&unk_40a454 + 788, (void *)0x21ULL, 
  (char *)&unk_40a454 + 292, (void *)0x78ULL, (char *)&unk_40a454 + 256, (void *)0x79ULL, (char *)&unk_40a454 + 228, (void *)0x7aULL, 
  (char *)&unk_40a454 + 200, (void *)0xfcULL, (char *)&unk_40a454 + 192, (void *)0xffULL, (char *)&unk_40a454 + 160, (void *)0x69004dULL, 
  (void *)0x720063ULL, (void *)0x73006fULL, (void *)0x66006fULL, (void *)0x200074ULL, (void *)0x690056ULL, (void *)0x750073ULL, 
  (void *)0x6c0061ULL, (void *)0x430020ULL, (void *)0x2b002bULL, (void *)0x520020ULL, (void *)0x6e0075ULL, (void *)0x690074ULL, 
  (void *)0x65006dULL, (void *)0x4c0020ULL, (void *)0x620069ULL, (void *)0x610072ULL, (void *)0x790072ULL, 0, (void *)0xa000aULL, 0, 
  (void *)0x2e002eULL, (void *)0x2eULL, (void *)0x70003cULL, (void *)0x6f0072ULL, (void *)0x720067ULL, (void *)0x6d0061ULL, 
  (void *)0x6e0020ULL, (void *)0x6d0061ULL, (void *)0x200065ULL, (void *)0x6e0075ULL, (void *)0x6e006bULL, (void *)0x77006fULL, 
  (void *)0x3e006eULL, 0, (void *)0x750052ULL, (void *)0x74006eULL, (void *)0x6d0069ULL, (void *)0x200065ULL, (void *)0x720045ULL, 
  (void *)0x6f0072ULL, (void *)0x210072ULL, (void *)0xa000aULL, (void *)0x720050ULL, (void *)0x67006fULL, (void *)0x610072ULL, 
  (void *)0x3a006dULL, (void *)0x20ULL, (void *)0xc0000005ULL, (void *)0xbULL, 0, (void *)0xc000001dULL, (void *)0x4ULL, 0, 
  (void *)0xc0000096ULL, (void *)0x4ULL, 0, (void *)0xc000008dULL, (void *)0x8ULL, 0, (void *)0xc000008eULL, (void *)0x8ULL, 0, 
  (void *)0xc000008fULL, (void *)0x8ULL, 0, (void *)0xc0000090ULL, (void *)0x8ULL, 0, (void *)0xc0000091ULL, (void *)0x8ULL, 0, 
  (void *)0xc0000092ULL, (void *)0x8ULL, 0, (void *)0xc0000093ULL, (void *)0x8ULL, 0, (void *)0xc00002b4ULL, (void *)0x8ULL, 0, 
  (void *)0xc00002b5ULL, (void *)0x8ULL, 0, (void *)0x3ULL, (void *)0x9ULL, (void *)0x90ULL, (void *)0xcULL, (void *)0x45004bULL, 
  (void *)0x4e0052ULL, (void *)0x4c0045ULL, (void *)0x320033ULL, (void *)0x44002eULL, (void *)0x4c004cULL, 0, (void *)0x46736c46ULL, 
  (void *)0x656572ULL, (void *)0x53736c46ULL, (void *)0x61567465ULL, (void *)0x65756cULL, (void *)0x47736c46ULL, (void *)0x61567465ULL, 
  (void *)0x65756cULL, (void *)0x41736c46ULL, (void *)0x636f6c6cULL, 0, (void *)0x480048ULL, (void *)0x6d003aULL, (void *)0x3a006dULL, 
  (void *)0x730073ULL, 0, (void *)0x640064ULL, (void *)0x640064ULL, (void *)0x20002cULL, (void *)0x4d004dULL, (void *)0x4d004dULL, 
  (void *)0x640020ULL, (void *)0x2c0064ULL, (void *)0x790020ULL, (void *)0x790079ULL, (void *)0x79ULL, (void *)0x4d004dULL, 
  (void *)0x64002fULL, (void *)0x2f0064ULL, (void *)0x790079ULL, 0, (void *)0x4d0050ULL, 0, (void *)0x4d0041ULL, 0, (void *)0x650044ULL, 
  (void *)0x650063ULL, (void *)0x62006dULL, (void *)0x720065ULL, 0, (void *)0x6f004eULL, (void *)0x650076ULL, (void *)0x62006dULL, 
  (void *)0x720065ULL, 0, (void *)0x63004fULL, (void *)0x6f0074ULL, (void *)0x650062ULL, (void *)0x72ULL, (void *)0x650053ULL, 
  (void *)0x740070ULL, (void *)0x6d0065ULL, (void *)0x650062ULL, (void *)0x72ULL, (void *)0x750041ULL, (void *)0x750067ULL, 
  (void *)0x740073ULL, 0, (void *)0x75004aULL, (void *)0x79006cULL, 0, (void *)0x75004aULL, (void *)0x65006eULL, 0, (void *)0x700041ULL, 
  (void *)0x690072ULL, (void *)0x6cULL, (void *)0x61004dULL, (void *)0x630072ULL, (void *)0x68ULL, (void *)0x650046ULL, (void *)0x720062ULL, 
  (void *)0x610075ULL, (void *)0x790072ULL, 0, (void *)0x61004aULL, (void *)0x75006eULL, (void *)0x720061ULL, (void *)0x79ULL, 
  (void *)0x650044ULL, (void *)0x63ULL, (void *)0x6f004eULL, (void *)0x76ULL, (void *)0x63004fULL, (void *)0x74ULL, (void *)0x650053ULL, 
  (void *)0x70ULL, (void *)0x750041ULL, (void *)0x67ULL, (void *)0x75004aULL, (void *)0x6cULL, (void *)0x75004aULL, (void *)0x6eULL, 
  (void *)0x61004dULL, (void *)0x79ULL, (void *)0x700041ULL, (void *)0x72ULL, (void *)0x61004dULL, (void *)0x72ULL, (void *)0x650046ULL, 
  (void *)0x62ULL, (void *)0x61004aULL, (void *)0x6eULL, (void *)0x610053ULL, (void *)0x750074ULL, (void *)0x640072ULL, (void *)0x790061ULL, 0, 
  (void *)0x720046ULL, (void *)0x640069ULL, (void *)0x790061ULL, 0, (void *)0x680054ULL, (void *)0x720075ULL, (void *)0x640073ULL, 
  (void *)0x790061ULL, 0, (void *)0x650057ULL, (void *)0x6e0064ULL, (void *)0x730065ULL, (void *)0x610064ULL, (void *)0x79ULL, 
  (void *)0x750054ULL, (void *)0x730065ULL, (void *)0x610064ULL, (void *)0x79ULL, (void *)0x6f004dULL, (void *)0x64006eULL, 
  (void *)0x790061ULL, 0, (void *)0x750053ULL, (void *)0x64006eULL, (void *)0x790061ULL, 0, (void *)0x610053ULL, (void *)0x74ULL, 
  (void *)0x720046ULL, (void *)0x69ULL, (void *)0x680054ULL, (void *)0x75ULL, (void *)0x650057ULL, (void *)0x64ULL, (void *)0x750054ULL, 
  (void *)0x65ULL, (void *)0x6f004dULL, (void *)0x6eULL, (void *)0x750053ULL, (void *)0x6eULL, (void *)0x6d3a4848ULL, (void *)0x73733a6dULL, 0, 
  (void *)0x64646464ULL, (void *)0x4d4d202cULL, (void *)0x64204d4dULL, (void *)0x79202c64ULL, (void *)0x797979ULL, (void *)0x642f4d4dULL, 
  (void *)0x79792f64ULL, 0, (void *)0x4d50ULL, (void *)0x4d41ULL, (void *)0x65636544ULL, (void *)0x7265626dULL, 0, (void *)0x65766f4eULL, 
  (void *)0x7265626dULL, 0, (void *)0x6f74634fULL, (void *)0x726562ULL, (void *)0x74706553ULL, (void *)0x65626d65ULL, (void *)0x72ULL, 
  (void *)0x75677541ULL, (void *)0x7473ULL, (void *)0x796c754aULL, 0, (void *)0x656e754aULL, 0, (void *)0x69727041ULL, (void *)0x6cULL, 
  (void *)0x6372614dULL, (void *)0x68ULL, (void *)0x72626546ULL, (void *)0x79726175ULL, 0, (void *)0x756e614aULL, (void *)0x797261ULL, 
  (void *)0x636544ULL, (void *)0x766f4eULL, (void *)0x74634fULL, (void *)0x706553ULL, (void *)0x677541ULL, (void *)0x6c754aULL, 
  (void *)0x6e754aULL, (void *)0x79614dULL, (void *)0x727041ULL, (void *)0x72614dULL, (void *)0x626546ULL, (void *)0x6e614aULL, 
  (void *)0x75746153ULL, (void *)0x79616472ULL, 0, (void *)0x64697246ULL, (void *)0x7961ULL, (void *)0x72756854ULL, (void *)0x79616473ULL, 0, 
  (void *)0x6e646557ULL, (void *)0x61647365ULL, (void *)0x79ULL, (void *)0x73657554ULL, (void *)0x796164ULL, (void *)0x646e6f4dULL, 
  (void *)0x7961ULL, (void *)0x646e7553ULL, (void *)0x7961ULL, (void *)0x746153ULL, (void *)0x697246ULL, (void *)0x756854ULL, 
  (void *)0x646557ULL, (void *)0x657554ULL, (void *)0x6e6f4dULL, (void *)0x6e7553ULL, (void *)0x86808006ULL, (void *)0x808180ULL, 
  (void *)0x86031000ULL, (void *)0x80828680ULL, (void *)0x45050514ULL, (void *)0x85854545ULL, (void *)0x585ULL, (void *)0x50803030ULL, 
  (void *)0x8008880ULL, (void *)0x38272800ULL, (void *)0x805750ULL, (void *)0x30370007ULL, (void *)0x88505030ULL, (void *)0x20000000ULL, 
  (void *)0x80888028ULL, (void *)0x80ULL, (void *)0x68606860ULL, (void *)0x8086868ULL, (void *)0x70707807ULL, (void *)0x8707077ULL, 
  (void *)0x8000008ULL, (void *)0x7000800ULL, (void *)0x8ULL, (void *)0x50746547ULL, (void *)0x65636f72ULL, (void *)0x69577373ULL, 
  (void *)0x776f646eULL, (void *)0x74617453ULL, (void *)0x6e6f69ULL, (void *)0x55746547ULL, (void *)0x4f726573ULL, (void *)0x63656a62ULL, 
  (void *)0x666e4974ULL, (void *)0x616d726fULL, (void *)0x6e6f6974ULL, (void *)0x57ULL, (void *)0x4c746547ULL, (void *)0x41747361ULL, 
  (void *)0x76697463ULL, (void *)0x706f5065ULL, (void *)0x7075ULL, (void *)0x41746547ULL, (void *)0x76697463ULL, (void *)0x6e695765ULL, 
  (void *)0x776f64ULL, (void *)0x7373654dULL, (void *)0x42656761ULL, (void *)0x57786fULL, (void *)0x530055ULL, (void *)0x520045ULL, 
  (void *)0x320033ULL, (void *)0x44002eULL, (void *)0x4c004cULL, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, (void *)0x200020ULL, 
  (void *)0x200020ULL, (void *)0x200020ULL, (void *)0x200020ULL, (void *)0x280020ULL, (void *)0x280028ULL, (void *)0x280028ULL, 
  (void *)0x200020ULL, (void *)0x200020ULL, (void *)0x200020ULL, (void *)0x200020ULL, (void *)0x200020ULL, (void *)0x200020ULL, 
  (void *)0x200020ULL, (void *)0x200020ULL, (void *)0x200020ULL, (void *)0x100048ULL, (void *)0x100010ULL, (void *)0x100010ULL, 
  (void *)0x100010ULL, (void *)0x100010ULL, (void *)0x100010ULL, (void *)0x100010ULL, (void *)0x100010ULL, (void *)0x840084ULL, 
  (void *)0x840084ULL, (void *)0x840084ULL, (void *)0x840084ULL, (void *)0x840084ULL, (void *)0x100010ULL, (void *)0x100010ULL, 
  (void *)0x100010ULL, (void *)0x810010ULL, (void *)0x810081ULL, (void *)0x810081ULL, (void *)0x10081ULL, (void *)0x10001ULL, 
  (void *)0x10001ULL, (void *)0x10001ULL, (void *)0x10001ULL, (void *)0x10001ULL, (void *)0x10001ULL, (void *)0x10001ULL, (void *)0x10001ULL, 
  (void *)0x10001ULL, (void *)0x100001ULL, (void *)0x100010ULL, (void *)0x100010ULL, (void *)0x820010ULL, (void *)0x820082ULL, 
  (void *)0x820082ULL, (void *)0x20082ULL, (void *)0x20002ULL, (void *)0x20002ULL, (void *)0x20002ULL, (void *)0x20002ULL, (void *)0x20002ULL, 
  (void *)0x20002ULL, (void *)0x20002ULL, (void *)0x20002ULL, (void *)0x20002ULL, (void *)0x100002ULL, (void *)0x100010ULL, 
  (void *)0x200010ULL, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, (void *)0x200000ULL, (void *)0x200020ULL, (void *)0x200020ULL, 
  (void *)0x200020ULL, (void *)0x200020ULL, (void *)0x280068ULL, (void *)0x280028ULL, (void *)0x200028ULL, (void *)0x200020ULL, 
  (void *)0x200020ULL, (void *)0x200020ULL, (void *)0x200020ULL, (void *)0x200020ULL, (void *)0x200020ULL, (void *)0x200020ULL, 
  (void *)0x200020ULL, (void *)0x480020ULL, (void *)0x100010ULL, (void *)0x100010ULL, (void *)0x100010ULL, (void *)0x100010ULL, 
  (void *)0x100010ULL, (void *)0x100010ULL, (void *)0x100010ULL, (void *)0x840010ULL, (void *)0x840084ULL, (void *)0x840084ULL, 
  (void *)0x840084ULL, (void *)0x840084ULL, (void *)0x100084ULL, (void *)0x100010ULL, (void *)0x100010ULL, (void *)0x100010ULL, 
  (void *)0x1810181ULL, (void *)0x1810181ULL, (void *)0x1810181ULL, (void *)0x1010101ULL, (void *)0x1010101ULL, (void *)0x1010101ULL, 
  (void *)0x1010101ULL, (void *)0x1010101ULL, (void *)0x1010101ULL, (void *)0x1010101ULL, (void *)0x1010101ULL, (void *)0x1010101ULL, 
  (void *)0x1010101ULL, (void *)0x100010ULL, (void *)0x100010ULL, (void *)0x100010ULL, (void *)0x1820182ULL, (void *)0x1820182ULL, 
  (void *)0x1820182ULL, (void *)0x1020102ULL, (void *)0x1020102ULL, (void *)0x1020102ULL, (void *)0x1020102ULL, (void *)0x1020102ULL, 
  (void *)0x1020102ULL, (void *)0x1020102ULL, (void *)0x1020102ULL, (void *)0x1020102ULL, (void *)0x1020102ULL, (void *)0x100010ULL, 
  (void *)0x100010ULL, (void *)0x200020ULL, (void *)0x200020ULL, (void *)0x200020ULL, (void *)0x200020ULL, (void *)0x200020ULL, 
  (void *)0x200020ULL, (void *)0x200020ULL, (void *)0x200020ULL, (void *)0x200020ULL, (void *)0x200020ULL, (void *)0x200020ULL, 
  (void *)0x200020ULL, (void *)0x200020ULL, (void *)0x200020ULL, (void *)0x200020ULL, (void *)0x200020ULL, (void *)0x480020ULL, 
  (void *)0x100010ULL, (void *)0x100010ULL, (void *)0x100010ULL, (void *)0x100010ULL, (void *)0x100010ULL, (void *)0x100010ULL, 
  (void *)0x100010ULL, (void *)0x100010ULL, (void *)0x140010ULL, (void *)0x100014ULL, (void *)0x100010ULL, (void *)0x100010ULL, 
  (void *)0x100014ULL, (void *)0x100010ULL, (void *)0x100010ULL, (void *)0x1010010ULL, (void *)0x1010101ULL, (void *)0x1010101ULL, 
  (void *)0x1010101ULL, (void *)0x1010101ULL, (void *)0x1010101ULL, (void *)0x1010101ULL, (void *)0x1010101ULL, (void *)0x1010101ULL, 
  (void *)0x1010101ULL, (void *)0x1010101ULL, (void *)0x1010101ULL, (void *)0x1010010ULL, (void *)0x1010101ULL, (void *)0x1010101ULL, 
  (void *)0x1010101ULL, (void *)0x1020102ULL, (void *)0x1020102ULL, (void *)0x1020102ULL, (void *)0x1020102ULL, (void *)0x1020102ULL, 
  (void *)0x1020102ULL, (void *)0x1020102ULL, (void *)0x1020102ULL, (void *)0x1020102ULL, (void *)0x1020102ULL, (void *)0x1020102ULL, 
  (void *)0x1020102ULL, (void *)0x1020010ULL, (void *)0x1020102ULL, (void *)0x1020102ULL, (void *)0x1020102ULL, (void *)0x1010102ULL, 0, 
  (void *)0x83828180ULL, (void *)0x87868584ULL, (void *)0x8b8a8988ULL, (void *)0x8f8e8d8cULL, (void *)0x93929190ULL, (void *)0x97969594ULL, 
  (void *)0x9b9a9998ULL, (void *)0x9f9e9d9cULL, (void *)0xa3a2a1a0ULL, (void *)0xa7a6a5a4ULL, (void *)0xabaaa9a8ULL, (void *)0xafaeadacULL, 
  (void *)0xb3b2b1b0ULL, (void *)0xb7b6b5b4ULL, (void *)0xbbbab9b8ULL, (void *)0xbfbebdbcULL, (void *)0xc3c2c1c0ULL, (void *)0xc7c6c5c4ULL, 
  (void *)0xcbcac9c8ULL, (void *)0xcfcecdccULL, (void *)0xd3d2d1d0ULL, (void *)0xd7d6d5d4ULL, (void *)0xdbdad9d8ULL, (void *)0xdfdedddcULL, 
  (void *)0xe3e2e1e0ULL, (void *)0xe7e6e5e4ULL, (void *)0xebeae9e8ULL, (void *)0xefeeedecULL, (void *)0xf3f2f1f0ULL, (void *)0xf7f6f5f4ULL, 
  (void *)0xfbfaf9f8ULL, (void *)0xfffefdfcULL, (void *)0x3020100ULL, (void *)0x7060504ULL, (void *)0xb0a0908ULL, (void *)0xf0e0d0cULL, 
  (void *)0x13121110ULL, (void *)0x17161514ULL, (void *)0x1b1a1918ULL, (void *)0x1f1e1d1cULL, (void *)0x23222120ULL, (void *)0x27262524ULL, 
  (void *)0x2b2a2928ULL, (void *)0x2f2e2d2cULL, (void *)0x33323130ULL, (void *)0x37363534ULL, (void *)0x3b3a3938ULL, (void *)0x3f3e3d3cULL, 
  (void *)0x63626140ULL, (void *)0x67666564ULL, (void *)0x6b6a6968ULL, (void *)0x6f6e6d6cULL, (void *)0x73727170ULL, (void *)0x77767574ULL, 
  (void *)0x5b7a7978ULL, (void *)0x5f5e5d5cULL, (void *)0x63626160ULL, (void *)0x67666564ULL, (void *)0x6b6a6968ULL, (void *)0x6f6e6d6cULL, 
  (void *)0x73727170ULL, (void *)0x77767574ULL, (void *)0x7b7a7978ULL, (void *)0x7f7e7d7cULL, (void *)0x83828180ULL, (void *)0x87868584ULL, 
  (void *)0x8b8a8988ULL, (void *)0x8f8e8d8cULL, (void *)0x93929190ULL, (void *)0x97969594ULL, (void *)0x9b9a9998ULL, (void *)0x9f9e9d9cULL, 
  (void *)0xa3a2a1a0ULL, (void *)0xa7a6a5a4ULL, (void *)0xabaaa9a8ULL, (void *)0xafaeadacULL, (void *)0xb3b2b1b0ULL, (void *)0xb7b6b5b4ULL, 
  (void *)0xbbbab9b8ULL, (void *)0xbfbebdbcULL, (void *)0xc3c2c1c0ULL, (void *)0xc7c6c5c4ULL, (void *)0xcbcac9c8ULL, (void *)0xcfcecdccULL, 
  (void *)0xd3d2d1d0ULL, (void *)0xd7d6d5d4ULL, (void *)0xdbdad9d8ULL, (void *)0xdfdedddcULL, (void *)0xe3e2e1e0ULL, (void *)0xe7e6e5e4ULL, 
  (void *)0xebeae9e8ULL, (void *)0xefeeedecULL, (void *)0xf3f2f1f0ULL, (void *)0xf7f6f5f4ULL, (void *)0xfbfaf9f8ULL, (void *)0xfffefdfcULL, 
  (void *)0x83828180ULL, (void *)0x87868584ULL, (void *)0x8b8a8988ULL, (void *)0x8f8e8d8cULL, (void *)0x93929190ULL, (void *)0x97969594ULL, 
  (void *)0x9b9a9998ULL, (void *)0x9f9e9d9cULL, (void *)0xa3a2a1a0ULL, (void *)0xa7a6a5a4ULL, (void *)0xabaaa9a8ULL, (void *)0xafaeadacULL, 
  (void *)0xb3b2b1b0ULL, (void *)0xb7b6b5b4ULL, (void *)0xbbbab9b8ULL, (void *)0xbfbebdbcULL, (void *)0xc3c2c1c0ULL, (void *)0xc7c6c5c4ULL, 
  (void *)0xcbcac9c8ULL, (void *)0xcfcecdccULL, (void *)0xd3d2d1d0ULL, (void *)0xd7d6d5d4ULL, (void *)0xdbdad9d8ULL, (void *)0xdfdedddcULL, 
  (void *)0xe3e2e1e0ULL, (void *)0xe7e6e5e4ULL, (void *)0xebeae9e8ULL, (void *)0xefeeedecULL, (void *)0xf3f2f1f0ULL, (void *)0xf7f6f5f4ULL, 
  (void *)0xfbfaf9f8ULL, (void *)0xfffefdfcULL, (void *)0x3020100ULL, (void *)0x7060504ULL, (void *)0xb0a0908ULL, (void *)0xf0e0d0cULL, 
  (void *)0x13121110ULL, (void *)0x17161514ULL, (void *)0x1b1a1918ULL, (void *)0x1f1e1d1cULL, (void *)0x23222120ULL, (void *)0x27262524ULL, 
  (void *)0x2b2a2928ULL, (void *)0x2f2e2d2cULL, (void *)0x33323130ULL, (void *)0x37363534ULL, (void *)0x3b3a3938ULL, (void *)0x3f3e3d3cULL, 
  (void *)0x43424140ULL, (void *)0x47464544ULL, (void *)0x4b4a4948ULL, (void *)0x4f4e4d4cULL, (void *)0x53525150ULL, (void *)0x57565554ULL, 
  (void *)0x5b5a5958ULL, (void *)0x5f5e5d5cULL, (void *)0x43424160ULL, (void *)0x47464544ULL, (void *)0x4b4a4948ULL, (void *)0x4f4e4d4cULL, 
  (void *)0x53525150ULL, (void *)0x57565554ULL, (void *)0x7b5a5958ULL, (void *)0x7f7e7d7cULL, (void *)0x83828180ULL, (void *)0x87868584ULL, 
  (void *)0x8b8a8988ULL, (void *)0x8f8e8d8cULL, (void *)0x93929190ULL, (void *)0x97969594ULL, (void *)0x9b9a9998ULL, (void *)0x9f9e9d9cULL, 
  (void *)0xa3a2a1a0ULL, (void *)0xa7a6a5a4ULL, (void *)0xabaaa9a8ULL, (void *)0xafaeadacULL, (void *)0xb3b2b1b0ULL, (void *)0xb7b6b5b4ULL, 
  (void *)0xbbbab9b8ULL, (void *)0xbfbebdbcULL, (void *)0xc3c2c1c0ULL, (void *)0xc7c6c5c4ULL, (void *)0xcbcac9c8ULL, (void *)0xcfcecdccULL, 
  (void *)0xd3d2d1d0ULL, (void *)0xd7d6d5d4ULL, (void *)0xdbdad9d8ULL, (void *)0xdfdedddcULL, (void *)0xe3e2e1e0ULL, (void *)0xe7e6e5e4ULL, 
  (void *)0xebeae9e8ULL, (void *)0xefeeedecULL, (void *)0xf3f2f1f0ULL, (void *)0xf7f6f5f4ULL, (void *)0xfbfaf9f8ULL, (void *)0xfffefdfcULL, 
  (void *)0x4030201ULL, (void *)0x8070605ULL, (void *)0xc0b0a09ULL, (void *)0x100f0e0dULL, (void *)0x14131211ULL, (void *)0x18171615ULL, 
  (void *)0x1c1b1a19ULL, (void *)0x201f1e1dULL, (void *)0x24232221ULL, (void *)0x28272625ULL, (void *)0x2c2b2a29ULL, (void *)0x302f2e2dULL, 
  (void *)0x34333231ULL, (void *)0x38373635ULL, (void *)0x3c3b3a39ULL, (void *)0x403f3e3dULL, (void *)0x44434241ULL, (void *)0x48474645ULL, 
  (void *)0x4c4b4a49ULL, (void *)0x504f4e4dULL, (void *)0x54535251ULL, (void *)0x58575655ULL, (void *)0x5c5b5a59ULL, (void *)0x605f5e5dULL, 
  (void *)0x64636261ULL, (void *)0x68676665ULL, (void *)0x6c6b6a69ULL, (void *)0x706f6e6dULL, (void *)0x74737271ULL, (void *)0x78777675ULL, 
  (void *)0x7c7b7a79ULL, (void *)0x7f7e7dULL, (void *)0x4f0043ULL, (void *)0x4f004eULL, (void *)0x540055ULL, (void *)0x24ULL, (void *)0x48ULL, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, (void *)&dword_40d10c, (void *)&unk_40bce0, (void *)0x3ULL, 0, 0, (void *)0x4c00ULL, 
  (void *)0x73c0ULL, (void *)0x9370ULL, 0, 0, 0, 0, 0, (void *)0xfffffffeULL, 0, (void *)0xffffffd4ULL, 0, (void *)0xfffffffeULL, 0, 
  (void *)printf_at_94, 0, (void *)0xfffffffeULL, 0, (void *)0xffffffccULL, 0, (void *)0xfffffffeULL, (void *)sub_4036f7, (void *)sub_40370b, 
  0, (void *)0xfffffffeULL, 0, (void *)0xffffffc0ULL, 0, (void *)0xfffffffeULL, 0, (void *)doexit_at_12b, 0, (void *)0xfffffffeULL, 0, 
  (void *)0xffffffd8ULL, 0, (void *)0xfffffffeULL, 0, (void *)sub_405b9a, (void *)0xfffffffeULL, 0, (void *)_initptd_at_ab, 
  (void *)0xfffffffeULL, 0, (void *)0xffffffd8ULL, 0, (void *)0xfffffffeULL, 0, (void *)sub_405d5c, (void *)0xfffffffeULL, 0, 
  (void *)sub_405d68, (void *)0xfffffffeULL, 0, (void *)0xffffffd0ULL, 0, (void *)0xfffffffeULL, 0, (void *)_fcloseall_at_93, 0, 
  (void *)0xfffffffeULL, 0, (void *)0xffffffccULL, 0, (void *)0xfffffffeULL, 0, (void *)flsall_at_d1, 0, 0, (void *)sub_4062b2, 
  (void *)0xfffffffeULL, 0, (void *)0xffffffd4ULL, 0, (void *)0xfffffffeULL, 0, (void *)_mtinitlocknum_at_b9, 0, (void *)0xfffffffeULL, 0, 
  (void *)0xffffffd4ULL, 0, (void *)0xfffffffeULL, 0, (void *)sub_4067dc, 0, (void *)0xfffffffeULL, 0, (void *)0xffffffccULL, 0, 
  (void *)0xfffffffeULL, 0, (void *)_setmbcp_at_161, 0, (void *)0xfffffffeULL, 0, (void *)0xffffffd4ULL, 0, (void *)0xfffffffeULL, 0, 
  (void *)__updatetlocinfo_at_6d, 0, (void *)0xfffffffeULL, 0, (void *)0xffffffd8ULL, 0, (void *)0xfffffffeULL, (void *)sub_4075ab, 
  (void *)sub_4075be, 0, (void *)0xfffffffeULL, 0, (void *)0xffffffd8ULL, 0, (void *)0xfffffffeULL, (void *)sub_4075fc, 
  (void *)terminate_at_24, 0, (void *)0xfffffffeULL, 0, (void *)0xffffffc0ULL, 0, (void *)0xfffffffeULL, 0, (void *)sub_4077e9, 0, 
  (void *)0xfffffffeULL, 0, (void *)0xffffffd4ULL, 0, (void *)0xfffffffeULL, 0, (void *)_onexit_at_36, 0, (void *)0xfffffffeULL, 0, 
  (void *)0xffffffd4ULL, 0, (void *)0xfffffffeULL, 0, (void *)sub_408088, 0, (void *)0xfffffffeULL, 0, (void *)0xffffffd0ULL, 0, 
  (void *)0xfffffffeULL, 0, (void *)sub_408859, 0, (void *)0xfffffffeULL, 0, (void *)0xffffffd0ULL, 0, (void *)0xfffffffeULL, 0, 
  (void *)sub_408932, 0, (void *)0xfffffffeULL, 0, (void *)0xffffffccULL, 0, (void *)0xfffffffeULL, 0, (void *)_lseeki64_at_e0, 0, 
  (void *)0xfffffffeULL, 0, (void *)0xffffffd0ULL, 0, (void *)0xfffffffeULL, 0, (void *)sub_409642, 0, (void *)0xfffffffeULL, 0, 
  (void *)0xffffffd4ULL, 0, (void *)0xfffffffeULL, 0, (void *)sub_40999b, (void *)0xbfdcULL, 0, 0, (void *)0xc564ULL, (void *)0xa000ULL, 0, 0, 
  0, 0, 0, (void *)0xc0dcULL, (void *)0xc0eeULL, (void *)0xc104ULL, (void *)0xc118ULL, (void *)0xc12cULL, (void *)0xc148ULL, (void *)0xc166ULL, 
  (void *)0xc17aULL, (void *)0xc196ULL, (void *)0xc1aeULL, (void *)0xc1c6ULL, (void *)0xc1d6ULL, (void *)0xc1e6ULL, (void *)0xc1f8ULL, 
  (void *)0xc20cULL, (void *)0xc21aULL, (void *)0xc226ULL, (void *)0xc236ULL, (void *)0xc24cULL, (void *)0xc262ULL, (void *)0xc27cULL, 
  (void *)0xc292ULL, (void *)0xc2acULL, (void *)0xc2beULL, (void *)0xc2e6ULL, (void *)0xc2f4ULL, (void *)0xc306ULL, (void *)0xc31eULL, 
  (void *)0xc32aULL, (void *)0xc338ULL, (void *)0xc346ULL, (void *)0xc350ULL, (void *)0xc368ULL, (void *)0xc378ULL, (void *)0xc38eULL, 
  (void *)0xc39eULL, (void *)0xc3b6ULL, (void *)0xc3c4ULL, (void *)0xc3deULL, (void *)0xc3eeULL, (void *)0xc404ULL, (void *)0xc41eULL, 
  (void *)0xc426ULL, (void *)0xc432ULL, (void *)0xc43eULL, (void *)0xc448ULL, (void *)0xc454ULL, (void *)0xc466ULL, (void *)0xc472ULL, 
  (void *)0xc482ULL, (void *)0xc48eULL, (void *)0xc49cULL, (void *)0xc4acULL, (void *)0xc4beULL, (void *)0xc4d2ULL, (void *)0xc4e2ULL, 
  (void *)0xc4f8ULL, (void *)0xc50aULL, (void *)0xc51cULL, (void *)0xc528ULL, (void *)0xc536ULL, (void *)0xc546ULL, (void *)0xc556ULL, 0, 
  (void *)0x65470186ULL, (void *)0x6d6f4374ULL, (void *)0x646e616dULL, (void *)0x656e694cULL, (void *)0x2d30041ULL, (void *)0x70616548ULL, 
  (void *)0x49746553ULL, (void *)0x726f666eULL, (void *)0x6974616dULL, (void *)0x6e6fULL, (void *)0x655404c0ULL, (void *)0x6e696d72ULL, 
  (void *)0x50657461ULL, (void *)0x65636f72ULL, (void *)0x7373ULL, (void *)0x654701c0ULL, (void *)0x72754374ULL, (void *)0x746e6572ULL, 
  (void *)0x636f7250ULL, (void *)0x737365ULL, (void *)0x6e5504d3ULL, (void *)0x646e6168ULL, (void *)0x4564656cULL, (void *)0x70656378ULL, 
  (void *)0x6e6f6974ULL, (void *)0x746c6946ULL, (void *)0x7265ULL, (void *)0x655304a5ULL, (void *)0x686e5574ULL, (void *)0x6c646e61ULL, 
  (void *)0x78456465ULL, (void *)0x74706563ULL, (void *)0x466e6f69ULL, (void *)0x65746c69ULL, (void *)0x3000072ULL, (void *)0x65447349ULL, 
  (void *)0x67677562ULL, (void *)0x72507265ULL, (void *)0x6e657365ULL, (void *)0x3040074ULL, (void *)0x72507349ULL, (void *)0x7365636fULL, 
  (void *)0x46726f73ULL, (void *)0x75746165ULL, (void *)0x72506572ULL, (void *)0x6e657365ULL, (void *)0xee0074ULL, (void *)0x65746e45ULL, 
  (void *)0x69724372ULL, (void *)0x61636974ULL, (void *)0x6365536cULL, (void *)0x6e6f6974ULL, (void *)0x3390000ULL, (void *)0x7661654cULL, 
  (void *)0x69724365ULL, (void *)0x61636974ULL, (void *)0x6365536cULL, (void *)0x6e6f6974ULL, (void *)0xca0000ULL, (void *)0x6f636544ULL, 
  (void *)0x6f506564ULL, (void *)0x65746e69ULL, (void *)0xea0072ULL, (void *)0x6f636e45ULL, (void *)0x6f506564ULL, (void *)0x65746e69ULL, 
  (void *)0x2450072ULL, (void *)0x50746547ULL, (void *)0x41636f72ULL, (void *)0x65726464ULL, (void *)0x7373ULL, (void *)0x65470218ULL, 
  (void *)0x646f4d74ULL, (void *)0x48656c75ULL, (void *)0x6c646e61ULL, (void *)0x5765ULL, (void *)0x78450119ULL, (void *)0x72507469ULL, 
  (void *)0x7365636fULL, (void *)0x5250073ULL, (void *)0x74697257ULL, (void *)0x6c694665ULL, (void *)0x2640065ULL, (void *)0x53746547ULL, 
  (void *)0x61486474ULL, (void *)0x656c646eULL, (void *)0x2140000ULL, (void *)0x4d746547ULL, (void *)0x6c75646fULL, (void *)0x6c694665ULL, 
  (void *)0x6d614e65ULL, (void *)0x5765ULL, (void *)0x65470213ULL, (void *)0x646f4d74ULL, (void *)0x46656c75ULL, (void *)0x4e656c69ULL, 
  (void *)0x41656d61ULL, (void *)0x1610000ULL, (void *)0x65657246ULL, (void *)0x69766e45ULL, (void *)0x6d6e6f72ULL, (void *)0x53746e65ULL, 
  (void *)0x6e697274ULL, (void *)0x577367ULL, (void *)0x69570511ULL, (void *)0x68436564ULL, (void *)0x6f547261ULL, (void *)0x746c754dULL, 
  (void *)0x74794269ULL, (void *)0x1da0065ULL, (void *)0x45746547ULL, (void *)0x7269766eULL, (void *)0x656d6e6fULL, (void *)0x7453746eULL, 
  (void *)0x676e6972ULL, (void *)0x5773ULL, (void *)0x6553046fULL, (void *)0x6e614874ULL, (void *)0x43656c64ULL, (void *)0x746e756fULL, 
  (void *)0x2e30000ULL, (void *)0x74696e49ULL, (void *)0x696c6169ULL, (void *)0x7243657aULL, (void *)0x63697469ULL, (void *)0x65536c61ULL, 
  (void *)0x6f697463ULL, (void *)0x646e416eULL, (void *)0x6e697053ULL, (void *)0x6e756f43ULL, (void *)0x1f30074ULL, (void *)0x46746547ULL, 
  (void *)0x54656c69ULL, (void *)0x657079ULL, (void *)0x65470263ULL, (void *)0x61745374ULL, (void *)0x70757472ULL, (void *)0x6f666e49ULL, 
  (void *)0xd10057ULL, (void *)0x656c6544ULL, (void *)0x72436574ULL, (void *)0x63697469ULL, (void *)0x65536c61ULL, (void *)0x6f697463ULL, 
  (void *)0x4c5006eULL, (void *)0x41736c54ULL, (void *)0x636f6c6cULL, (void *)0x4c70000ULL, (void *)0x47736c54ULL, (void *)0x61567465ULL, 
  (void *)0x65756cULL, (void *)0x6c5404c8ULL, (void *)0x74655373ULL, (void *)0x756c6156ULL, (void *)0x4c60065ULL, (void *)0x46736c54ULL, 
  (void *)0x656572ULL, (void *)0x6e4902efULL, (void *)0x6c726574ULL, (void *)0x656b636fULL, (void *)0x636e4964ULL, (void *)0x656d6572ULL, 
  (void *)0x746eULL, (void *)0x65530473ULL, (void *)0x73614c74ULL, (void *)0x72724574ULL, (void *)0x726fULL, (void *)0x654701c5ULL, 
  (void *)0x72754374ULL, (void *)0x746e6572ULL, (void *)0x65726854ULL, (void *)0x64496461ULL, (void *)0x2020000ULL, (void *)0x4c746547ULL, 
  (void *)0x45747361ULL, (void *)0x726f7272ULL, (void *)0x2eb0000ULL, (void *)0x65746e49ULL, (void *)0x636f6c72ULL, (void *)0x4464656bULL, 
  (void *)0x65726365ULL, (void *)0x746e656dULL, (void *)0x2cd0000ULL, (void *)0x70616548ULL, (void *)0x61657243ULL, (void *)0x6574ULL, 
  (void *)0x755103a7ULL, (void *)0x50797265ULL, (void *)0x6f667265ULL, (void *)0x6e616d72ULL, (void *)0x6f436563ULL, (void *)0x65746e75ULL, 
  (void *)0x2930072ULL, (void *)0x54746547ULL, (void *)0x436b6369ULL, (void *)0x746e756fULL, (void *)0x1c10000ULL, (void *)0x43746547ULL, 
  (void *)0x65727275ULL, (void *)0x7250746eULL, (void *)0x7365636fULL, (void *)0x644973ULL, (void *)0x65470279ULL, (void *)0x73795374ULL, 
  (void *)0x546d6574ULL, (void *)0x41656d69ULL, (void *)0x6c694673ULL, (void *)0x6d695465ULL, (void *)0x4b20065ULL, (void *)0x65656c53ULL, 
  (void *)0x2cf0070ULL, (void *)0x70616548ULL, (void *)0x65657246ULL, (void *)0x1720000ULL, (void *)0x43746547ULL, (void *)0x666e4950ULL, 
  (void *)0x168006fULL, (void *)0x41746547ULL, (void *)0x5043ULL, (void *)0x65470237ULL, (void *)0x4d454f74ULL, (void *)0x5043ULL, 
  (void *)0x7349030aULL, (void *)0x696c6156ULL, (void *)0x646f4364ULL, (void *)0x67615065ULL, (void *)0x4180065ULL, (void *)0x556c7452ULL, 
  (void *)0x6e69776eULL, (void *)0x33f0064ULL, (void *)0x64616f4cULL, (void *)0x7262694cULL, (void *)0x57797261ULL, (void *)0x2cb0000ULL, 
  (void *)0x70616548ULL, (void *)0x6f6c6c41ULL, (void *)0x2d20063ULL, (void *)0x70616548ULL, (void *)0x6c416552ULL, (void *)0x636f6cULL, 
  (void *)0x6547019aULL, (void *)0x6e6f4374ULL, (void *)0x656c6f73ULL, (void *)0x5043ULL, (void *)0x654701acULL, (void *)0x6e6f4374ULL, 
  (void *)0x656c6f73ULL, (void *)0x65646f4dULL, (void *)0x1570000ULL, (void *)0x73756c46ULL, (void *)0x6c694668ULL, (void *)0x66754265ULL, 
  (void *)0x73726566ULL, (void *)0x32d0000ULL, (void *)0x614d434cULL, (void *)0x72745370ULL, (void *)0x57676e69ULL, (void *)0x3670000ULL, 
  (void *)0x746c754dULL, (void *)0x74794269ULL, (void *)0x576f5465ULL, (void *)0x43656469ULL, (void *)0x726168ULL, (void *)0x65470269ULL, 
  (void *)0x72745374ULL, (void *)0x54676e69ULL, (void *)0x57657079ULL, (void *)0x4660000ULL, (void *)0x46746553ULL, (void *)0x50656c69ULL, 
  (void *)0x746e696fULL, (void *)0x7265ULL, (void *)0x654802d4ULL, (void *)0x69537061ULL, (void *)0x657aULL, (void *)0x6c430052ULL, 
  (void *)0x4865736fULL, (void *)0x6c646e61ULL, (void *)0x5240065ULL, (void *)0x74697257ULL, (void *)0x6e6f4365ULL, (void *)0x656c6f73ULL, 
  (void *)0x4870057ULL, (void *)0x53746553ULL, (void *)0x61486474ULL, (void *)0x656c646eULL, (void *)0x8f0000ULL, (void *)0x61657243ULL, 
  (void *)0x69466574ULL, (void *)0x57656cULL, (void *)0x4e52454bULL, (void *)0x32334c45ULL, (void *)0x6c6c642eULL},
};
unsigned __int16 word_40d000 = 386;
struct data_40d008 data_40d008 = {
  {186, 91, 103, 37, 88, 246, 47, 247, 222, 52, 183, 106, 200, 59, 92, 48, 9, 228, 106, 89, 12, 206, 123, 157, 188, 169, 66, 152, 38, 201, 217, 
  217, 135, 116, 49, 134, 6, 123, 72, 216, 246, 22, 16, 99, 152, 146, 155, 6, 80, 13, 228, 164, 121, 215, 22, 59, 244, 190, 61, 76, 202, 121, 
  35, 175, 205, 33, 41, 154, 27, 255, 94, 45, 203, 4, 90, 84, 156, 163, 168, 165, 16, 137, 177, 116, 177, 201, 31, 64, 113, 16, 60, 115, 113, 
  116, 164, 128, 82, 233, 35, 195, 231, 3, 212, 242, 88, 82, 211, 93, 48, 22, 2, 75, 57, 157, 14, 212, 174, 34, 6, 207, 208, 158, 250, 57, 136, 
  163, 148, 58, 13, 63, 173, 153, 96, 68, 196, 83, 105, 98, 117, 114, 33, 224, 155, 224, 123, 80, 215, 70, 250, 250, 192, 242, 54, 0, 38, 248, 
  170, 164, 97, 198, 132, 130, 40, 11, 163, 96, 214, 108, 94, 123, 2, 32, 53, 17, 223, 185, 162, 193, 21, 92, 192, 56, 226, 247, 186, 91, 112, 
  173, 84, 216, 6, 4, 10, 243, 228, 41, 204, 174, 160, 226, 187, 166, 247, 228, 212, 37, 64, 17, 222, 200, 246, 102, 193, 213, 167, 150, 2, 
  186, 31, 208, 172, 115, 251, 133, 211, 232, 7, 170, 249, 0, 217, 31, 183, 107, 27, 227, 189, 152, 50, 198, 166, 18, 112, 19, 138, 144, 131, 
  111, 54, 145, 193, 162, 126, 13, 82, 221},
  256,
  -1153374642,
  {(void *)0x44bf19b1ULL, 0, 0, 0, (void *)0x1ULL, 0, (char *)&unk_40df20 + 4000, 0, (char *)&unk_40df20 + 4000, (void *)0x101ULL, 0, 0, 
  (void *)0x1000ULL, 0, 0, 0, 0, (void *)0x2ULL, (void *)0x1ULL, 0, 0, 0, 0, 0, 0, (void *)0x2ULL, (void *)0x2ULL, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, "(null)", (void *)&unk_40a454, 
  (void *)0x1ULL, (void *)0x16ULL, (void *)0x2ULL, (void *)0x2ULL, (void *)0x3ULL, (void *)0x2ULL, (void *)0x4ULL, (void *)0x18ULL, 
  (void *)0x5ULL, (void *)0xdULL, (void *)0x6ULL, (void *)0x9ULL, (void *)0x7ULL, (void *)0xcULL, (void *)0x8ULL, (void *)0xcULL, 
  (void *)0x9ULL, (void *)0xcULL, (void *)0xaULL, (void *)0x7ULL, (void *)0xbULL, (void *)0x8ULL, (void *)0xcULL, (void *)0x16ULL, 
  (void *)0xdULL, (void *)0x16ULL, (void *)0xfULL, (void *)0x2ULL, (void *)0x10ULL, (void *)0xdULL, (void *)0x11ULL, (void *)0x12ULL, 
  (void *)0x12ULL, (void *)0x2ULL, (void *)0x21ULL, (void *)0xdULL, (void *)0x35ULL, (void *)0x2ULL, (void *)0x41ULL, (void *)0xdULL, 
  (void *)0x43ULL, (void *)0x2ULL, (void *)0x50ULL, (void *)0x11ULL, (void *)0x52ULL, (void *)0xdULL, (void *)0x53ULL, (void *)0xdULL, 
  (void *)0x57ULL, (void *)0x16ULL, (void *)0x59ULL, (void *)0xbULL, (void *)0x6cULL, (void *)0xdULL, (void *)0x6dULL, (void *)0x20ULL, 
  (void *)0x70ULL, (void *)0x1cULL, (void *)0x72ULL, (void *)0x9ULL, (void *)0x6ULL, (void *)0x16ULL, (void *)0x80ULL, (void *)0xaULL, 
  (void *)0x81ULL, (void *)0xaULL, (void *)0x82ULL, (void *)0x9ULL, (void *)0x83ULL, (void *)0x16ULL, (void *)0x84ULL, (void *)0xdULL, 
  (void *)0x91ULL, (void *)0x29ULL, (void *)0x9eULL, (void *)0xdULL, (void *)0xa1ULL, (void *)0x2ULL, (void *)0xa4ULL, (void *)0xbULL, 
  (void *)0xa7ULL, (void *)0xdULL, (void *)0xb7ULL, (void *)0x11ULL, (void *)0xceULL, (void *)0x2ULL, (void *)0xd7ULL, (void *)0xbULL, 
  (void *)0x718ULL, (void *)0xcULL, (void *)0xcULL, (void *)0x8ULL, (void *)0xffffffffULL, (void *)0xa80ULL, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, (void *)0xffffffffULL, (void *)0xffffffffULL, 0, (void *)0x1ULL, 0, (void *)0x1ULL, 0, 0, 0, (void *)0x1ULL, 0, (void *)0x1ULL, 0, 
  0, 0, (void *)0x1ULL, 0, (void *)0x1ULL, 0, (void *)0x1ULL, 0, 0, 0, (void *)0x1ULL, 0, 0, 0, (void *)0x1ULL, 0, (void *)0x1ULL, 0, 
  (void *)0x1ULL, 0, 0, 0, (void *)0x1ULL, 0, (void *)0x1ULL, 0, (void *)0x1ULL},
  {0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  16, 16, 16, 16, 16, 16, 16, 16, 16, 16, 16, 16, 16, 16, 16, 16, 16, 16, 16, 16, 16, 16, 16, 16, 16, 16, 0, 0, 0, 0, 0, 0, 32, 32, 32, 32, 32, 
  32, 32, 32, 32, 32, 32, 32, 32, 32, 32, 32, 32, 32, 32, 32, 32, 32, 32, 32, 32, 32, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 97, 98, 99, 100, 101, 102, 
  103, 104, 105, 106, 107, 108, 109, 110, 111, 112, 113, 114, 115, 116, 117, 118, 119, 120, 121, 122, 0, 0, 0, 0, 0, 0, 65, 66, 67, 68, 69, 70, 
  71, 72, 73, 74, 75, 76, 77, 78, 79, 80, 81, 82, 83, 84, 85, 86, 87, 88, 89, 90, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 16, 16, 16, 16, 
  16, 16, 16, 16, 16, 16, 16, 16, 16, 16, 16, 16, 16, 16, 16, 16, 16, 16, 16, 16, 16, 16, 0, 0, 0, 0, 0, 0, 32, 32, 32, 32, 32, 32, 32, 32, 32, 
  32, 32, 32, 32, 32, 32, 32, 32, 32, 32, 32, 32, 32, 32, 32, 32, 32, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 97, 98, 99, 100, 101, 
  102, 103, 104, 105, 106, 107, 108, 109, 110, 111, 112, 113, 114, 115, 116, 117, 118, 119, 120, 121, 122, 0, 0, 0, 0, 0, 0, 65, 66, 67, 68, 
  69, 70, 71, 72, 73, 74, 75, 76, 77, 78, 79, 80, 81, 82, 83, 84, 85, 86, 87, 88, 89, 90},
  {(void *)&byte_40d688},
  {1, 2, 4, 8, 164, 3, 0, 0, 96, 130, 121, 130, 33, 0, 0, 0, 0, 0, 0, 0, 166, 223, 0, 0, 0, 0, 0, 0, 161, 165, 0, 0, 0, 0, 0, 0, 129, 159, 224, 
  252, 0, 0, 0, 0, 64, 126, 128, 252, 0, 0, 0, 0, 168, 3, 0, 0, 193, 163, 218, 163, 32, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 129, 254, 0, 0, 0, 0, 0, 0, 64, 254, 0, 0, 0, 0, 0, 0, 181, 3, 0, 0, 193, 163, 218, 163, 32, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 129, 254, 0, 0, 0, 0, 0, 0, 65, 254, 0, 0, 0, 0, 0, 0, 182, 3, 0, 0, 207, 162, 228, 162, 26, 0, 229, 162, 
  232, 162, 91, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 129, 254, 0, 0, 0, 0, 0, 0, 64, 126, 161, 254, 0, 0, 0, 0, 81, 5, 0, 0, 81, 
  218, 94, 218, 32, 0, 95, 218, 106, 218, 50, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 129, 211, 216, 222, 224, 249, 0, 0, 49, 126, 
  129, 254, 0, 0, 0, 0, 254, 255, 255, 255, 67},
};
int dword_40dee0[2044];
#pragma pack(pop)


unsigned __int16 __cdecl sub_401000(unsigned __int16 a1)
{
  unsigned __int16 v1;

  v1 = (unsigned __int16)(unk_40df1c + 1);
  unk_40df1c = v1;
  *(_WORD *)((unsigned int)v1 * 2 + (int)&unk_40df20) = a1;
  return v1;
}


int __cdecl sub_401080(void)
{
  unsigned __int16 v1;
  unsigned __int16 v2;

  v1 = unk_40df1c;
  v2 = *(_WORD *)((unsigned int)v1 * 2 + (int)&unk_40df20);
  unk_40df1c = (unsigned __int16)(v1 - 1);
  return v2;
}


__int64 __cdecl sub_401540(void)
{

  return (*(code *)*(int *)((unsigned int)*(_WORD *)((unsigned int)unk_40df1e * 2 + (int)&word_40a140) * 4 + (int)&dword_40dee0))();
}


void __cdecl sub_401570(void)
{

  dword_40dee0[0] = (int)sub_401030;
  unk_40dee4 = (int)sub_4010c0;
  unk_40dee8 = (int)sub_4010e0;
  unk_40deec = (int)sub_401130;
  unk_40def0 = (int)sub_401180;
  unk_40def4 = (int)sub_4011f0;
  unk_40def8 = (int)sub_401260;
  unk_40defc = (int)sub_4012b0;
  unk_40df00 = (int)sub_401300;
  unk_40df04 = (int)sub_401360;
  unk_40df08 = (int)sub_4013c0;
  unk_40df0c = (int)sub_4013d0;
  unk_40df10 = (int)sub_401480;
  unk_40df14 = (int)sub_401520;
  return;
}


__int64 __cdecl sub_401610(void)
{
  int v1;
  __int64 v2;

  sub_401570();
  unk_40df18 = 0;
  unk_40df1a = 0;
  unk_40df1c = 9;
  unk_40df1e = 0;
  v1 = 0;
  while (word_40d000 > unk_40df1e) {
    v2 = sub_401540();
    v1 = (int)v2;
  }
  return CONCAT44((unsigned int)word_40d000,(unsigned int)v1 & 0xffff0000U | (unsigned int)unk_40df18);
}


int __cdecl sub_4018d0(int a1)
{

  *(int *)(a1 + 8) = 0x67452301;
  *(int *)(a1 + 12) = -0x10325477;
  *(int *)(a1 + 16) = -0x67452302;
  *(int *)(a1 + 20) = 0x10325476;
  *(int *)a1 = 0;
  *(int *)(a1 + 4) = 0;
  return a1;
}


int __cdecl sub_401910(int a1, int a2, unsigned int a3)
{
  unsigned int v1;
  unsigned int v2;
  int v3;
  unsigned int v4;
  __int64 v5;

  v1 = *(_DWORD *)a1;
  v2 = v1 + a3 & 0x1fffffff;
  *(_DWORD *)a1 = v2;
  if (v1 > v2) {
    // never ran
    (*(int *)(a1 + 4))++;
  }
  *(int *)(a1 + 4) += a3 >> 29;
  v3 = (int)v1 & 0x3f;
  if (v3 != 0) {
    v4 = 64 - (unsigned int)v3;
    if (v4 > a3) {
      return memcpy(a1 + v3 + 24, a2, a3);
    }
    memcpy(a1 + v3 + 24, a2, v4);
    sub_401a20(a1, a1 + 24, 64);
    a3 -= v4;
    a2 += v4;
  }
  if (a3 >= 64) {
    // never ran
    v5 = sub_401a20(a1, a2, a3 & 0xffffffc0U);
    a3 &= 63;
    a2 = (int)v5;
  }
  return memcpy(a1 + 24, a2, a3);
}


__int64 __cdecl sub_401a20(int a1, int a2, int a3)
{
  int v1;
  unsigned int v2;
  unsigned int v3;
  unsigned int v4;
  int v5;
  unsigned int v6;
  int v7;
  int v8;
  unsigned int v9;
  int v10;
  unsigned int v11;
  unsigned int v12;
  int v13;
  unsigned int v14;
  int v15;
  unsigned int v16;
  int v17;
  unsigned int v18;
  int v19;
  unsigned int v20;
  int v21;
  int v22;
  unsigned int v23;
  int v24;
  int v25;
  unsigned int v26;
  int v27;
  int v28;
  unsigned int v29;
  int v30;
  unsigned int v31;
  unsigned int v32;
  int v33;
  unsigned int v34;
  int v35;
  unsigned int v36;
  int v37;
  unsigned int v38;
  int v39;
  unsigned int v40;
  int v41;
  int v42;
  unsigned int v43;
  int v44;
  int v45;
  unsigned int v46;
  int v47;
  int v48;
  unsigned int v49;
  int v50;
  unsigned int v51;
  unsigned int v52;
  int v53;
  unsigned int v54;
  int v55;
  unsigned int v56;
  unsigned int v57;
  unsigned int v58;
  int v59;
  unsigned int v60;
  int v61;
  unsigned int v62;
  int v63;
  unsigned int v64;
  unsigned int v65;
  int v66;
  unsigned int v67;
  unsigned int v68;
  int v69;
  unsigned int v70;
  unsigned int v71;
  int v72;
  unsigned int v73;
  unsigned int v74;
  int v75;
  unsigned int v76;
  unsigned int v77;
  int v78;
  unsigned int v79;
  unsigned int v80;
  int v81;
  unsigned int v82;
  unsigned int v83;
  int v84;
  unsigned int v85;
  unsigned int v86;
  int v87;
  unsigned int v88;
  int v89;
  unsigned int v90;
  int v91;
  unsigned int v92;
  unsigned int v93;
  int v94;
  unsigned int v95;
  unsigned int v96;
  int v97;
  unsigned int v98;
  unsigned int v99;
  int v100;
  unsigned int v101;
  int v102;
  unsigned int v103;
  unsigned int v104;
  int v105;
  unsigned int v106;
  int v107;
  unsigned int v108;
  unsigned int v109;
  int v110;
  unsigned int v111;
  int v112;
  unsigned int v113;
  unsigned int v114;
  unsigned int v115;
  unsigned int v116;
  unsigned int v117;
  int v118;
  unsigned int v119;
  int v120;
  unsigned int v121;
  unsigned int v122;
  int v123;
  unsigned int v124;
  int v125;
  unsigned int v126;
  unsigned int v127;
  int v128;
  unsigned int v129;
  int v130;
  unsigned int v131;
  unsigned int v132;
  unsigned int v133;
  unsigned int v134;
  unsigned int v135;
  unsigned int v136;
  int v137;
  unsigned int v138;
  int v139;
  unsigned int v140;
  int v141;
  unsigned int v142;
  int v143;
  unsigned int v144;
  int v145;
  unsigned int v146;
  int v147;
  unsigned int v148;
  int v149;
  unsigned int v150;
  unsigned int v151;
  unsigned int v152;
  int v153;
  unsigned int v154;
  int v155;
  unsigned int v156;
  int v157;
  unsigned int v158;
  int v159;
  unsigned int v160;
  int v161;
  unsigned int v162;
  int v163;
  unsigned int v164;
  int v165;

  v1 = *(int *)(a1 + 8);
  v2 = *(int *)(a1 + 12);
  v3 = *(int *)(a1 + 16);
  v4 = *(int *)(a1 + 20);
  do {
    v5 = *(int *)a2;
    *(int *)(a1 + 88) = v5;
    v6 = ((unsigned int)v1 + (((v3 ^ v4) & v2 ^ v4) + (unsigned int)v5) - 0x28955b88 << 7 | (unsigned int)v1 + (((v3 ^ v4) & v2 ^ v4) + (unsigned int)v5) - 0x28955b88 >> 25) + v2;
    v7 = *(int *)(a2 + 4);
    *(int *)(a1 + 92) = v7;
    v8 = (((int)v2 ^ (int)v3) & (int)v6 ^ (int)v3) + v7;
    v9 = (v4 + (unsigned int)v8 - 0x173848aa << 12 | v4 + (unsigned int)v8 - 0x173848aa >> 20) + v6;
    v10 = *(int *)(a2 + 8);
    *(int *)(a1 + 96) = v10;
    v11 = (v6 ^ v2) & v9;
    v12 = (v3 + ((v11 ^ v2) + (unsigned int)v10) + 0x242070db << 17 | v3 + ((v11 ^ v2) + (unsigned int)v10) + 0x242070db >> 15) + v9;
    v13 = *(int *)(a2 + 12);
    *(int *)(a1 + 100) = v13;
    v14 = v9 ^ v6;
    v15 = (int)v2 + (((int)v14 & (int)v12 ^ (int)v6) + v13);
    v16 = ((unsigned int)v15 - 0x3e423112 << 22 | (unsigned int)v15 - 0x3e423112 >> 10) + v12;
    v17 = *(int *)(a2 + 16);
    *(int *)(a1 + 104) = v17;
    v18 = (v12 ^ v9) & v16;
    v19 = ((int)v18 ^ (int)v9) + v17;
    v20 = (v6 + (unsigned int)v19 - 0xa83f051 << 7 | v6 + (unsigned int)v19 - 0xa83f051 >> 25) + v16;
    v21 = *(int *)(a2 + 20);
    *(int *)(a1 + 108) = v21;
    v22 = (int)v9 + ((((int)v16 ^ (int)v12) & (int)v20 ^ (int)v12) + v21);
    v23 = ((unsigned int)v22 + 0x4787c62a << 12 | (unsigned int)v22 + 0x4787c62a >> 20) + v20;
    v24 = *(int *)(a2 + 24);
    *(int *)(a1 + 112) = v24;
    v25 = (((int)v20 ^ (int)v16) & (int)v23 ^ (int)v16) + v24;
    v26 = (v12 + (unsigned int)v25 - 0x57cfb9ed << 17 | v12 + (unsigned int)v25 - 0x57cfb9ed >> 15) + v23;
    v27 = *(int *)(a2 + 28);
    *(int *)(a1 + 116) = v27;
    v28 = (((int)v23 ^ (int)v20) & (int)v26 ^ (int)v20) + v27;
    v29 = (v16 + (unsigned int)v28 - 0x2b96aff << 22 | v16 + (unsigned int)v28 - 0x2b96aff >> 10) + v26;
    v30 = *(int *)(a2 + 32);
    *(int *)(a1 + 120) = v30;
    v31 = (v26 ^ v23) & v29;
    v32 = (v20 + ((v31 ^ v23) + (unsigned int)v30) + 0x698098d8 << 7 | v20 + ((v31 ^ v23) + (unsigned int)v30) + 0x698098d8 >> 25) + v29;
    v33 = *(int *)(a2 + 36);
    *(int *)(a1 + 124) = v33;
    v34 = v29 ^ v26;
    v35 = (int)v23 + (((int)v34 & (int)v32 ^ (int)v26) + v33);
    v36 = ((unsigned int)v35 - 0x74bb0851 << 12 | (unsigned int)v35 - 0x74bb0851 >> 20) + v32;
    v37 = *(int *)(a2 + 40);
    *(int *)(a1 + 128) = v37;
    v38 = v32 ^ v29;
    v39 = (int)v38 & (int)v36 ^ (int)v29;
    v40 = (v26 + ((unsigned int)v39 + (unsigned int)v37) - 42063 << 17 | v26 + ((unsigned int)v39 + (unsigned int)v37) - 42063 >> 15) + v36;
    v41 = *(int *)(a2 + 44);
    *(int *)(a1 + 132) = v41;
    v42 = (int)v29 + ((((int)v36 ^ (int)v32) & (int)v40 ^ (int)v32) + v41);
    v43 = ((unsigned int)v42 - 0x76a32842 << 22 | (unsigned int)v42 - 0x76a32842 >> 10) + v40;
    v44 = *(int *)(a2 + 48);
    *(int *)(a1 + 136) = v44;
    v45 = (((int)v40 ^ (int)v36) & (int)v43 ^ (int)v36) + v44;
    v46 = (v32 + (unsigned int)v45 + 0x6b901122 << 7 | v32 + (unsigned int)v45 + 0x6b901122 >> 25) + v43;
    v47 = *(int *)(a2 + 52);
    *(int *)(a1 + 140) = v47;
    v48 = (((int)v43 ^ (int)v40) & (int)v46 ^ (int)v40) + v47;
    v49 = (v36 + (unsigned int)v48 - 0x2678e6d << 12 | v36 + (unsigned int)v48 - 0x2678e6d >> 20) + v46;
    v50 = *(int *)(a2 + 56);
    *(int *)(a1 + 144) = v50;
    v51 = (v46 ^ v43) & v49;
    v52 = (v40 + ((v51 ^ v43) + (unsigned int)v50) - 0x5986bc72 << 17 | v40 + ((v51 ^ v43) + (unsigned int)v50) - 0x5986bc72 >> 15) + v49;
    v53 = *(int *)(a2 + 60);
    *(int *)(a1 + 148) = v53;
    v54 = v49 ^ v46;
    v55 = (int)v43 + (((int)v54 & (int)v52 ^ (int)v46) + v53);
    v56 = ((unsigned int)v55 + 0x49b40821 << 22 | (unsigned int)v55 + 0x49b40821 >> 10) + v52;
    v57 = (v56 ^ v52) & v49;
    v58 = (v46 + ((v57 ^ v52) + (unsigned int)v7) - 0x9e1da9e << 5 | v46 + ((v57 ^ v52) + (unsigned int)v7) - 0x9e1da9e >> 27) + v56;
    v59 = (int)v49 + ((((int)v58 ^ (int)v56) & (int)v52 ^ (int)v56) + v24);
    v60 = ((unsigned int)v59 - 0x3fbf4cc0 << 9 | (unsigned int)v59 - 0x3fbf4cc0 >> 23) + v58;
    v61 = (int)(v52 + (((v60 ^ v58) & v56 ^ v58) + (unsigned int)v41) + 0x265e5a51 << 14 | v52 + (((v60 ^ v58) & v56 ^ v58) + (unsigned int)v41) + 0x265e5a51 >> 18);
    v62 = (unsigned int)v61 + v60;
    v63 = (((int)v62 ^ (int)v60) & (int)v58 ^ (int)v60) + v5;
    v64 = (v56 + (unsigned int)v63 - 0x16493856 << 20 | v56 + (unsigned int)v63 - 0x16493856 >> 12) + v62;
    v65 = v64 ^ v62;
    v66 = (int)(v58 + ((v65 & v60 ^ v62) + (unsigned int)v21) - 0x29d0efa3 << 5 | v58 + ((v65 & v60 ^ v62) + (unsigned int)v21) - 0x29d0efa3 >> 27);
    v67 = (unsigned int)v66 + v64;
    v68 = v67 ^ v64;
    v69 = (int)v68 & (int)v62 ^ (int)v64;
    v70 = (v60 + ((unsigned int)v69 + (unsigned int)v37) + 0x2441453 << 9 | v60 + ((unsigned int)v69 + (unsigned int)v37) + 0x2441453 >> 23) + v67;
    v71 = (v70 ^ v67) & v64;
    v72 = ((int)v71 ^ (int)v67) + v53;
    v73 = (v62 + (unsigned int)v72 - 0x275e197f << 14 | v62 + (unsigned int)v72 - 0x275e197f >> 18) + v70;
    v74 = (v73 ^ v70) & v67;
    v75 = (int)v64 + (((int)v74 ^ (int)v70) + v17);
    v76 = ((unsigned int)v75 - 0x182c0438 << 20 | (unsigned int)v75 - 0x182c0438 >> 12) + v73;
    v77 = v76 ^ v73;
    v78 = (int)v67 + (((int)v77 & (int)v70 ^ (int)v73) + v33);
    v79 = ((unsigned int)v78 + 0x21e1cde6 << 5 | (unsigned int)v78 + 0x21e1cde6 >> 27) + v76;
    v80 = v79 ^ v76;
    v81 = (int)v80 & (int)v73 ^ (int)v76;
    v82 = (v70 + ((unsigned int)v81 + (unsigned int)v50) - 0x3cc8f82a << 9 | v70 + ((unsigned int)v81 + (unsigned int)v50) - 0x3cc8f82a >> 23) + v79;
    v83 = v82 ^ v79;
    v84 = (int)v83 & (int)v76 ^ (int)v79;
    v85 = (v73 + ((unsigned int)v84 + (unsigned int)v13) - 0xb2af279 << 14 | v73 + ((unsigned int)v84 + (unsigned int)v13) - 0xb2af279 >> 18) + v82;
    v86 = (v85 ^ v82) & v79;
    v87 = (int)v76 + (((int)v86 ^ (int)v82) + v30);
    v88 = ((unsigned int)v87 + 0x455a14ed << 20 | (unsigned int)v87 + 0x455a14ed >> 12) + v85;
    v89 = (int)v79 + ((((int)v88 ^ (int)v85) & (int)v82 ^ (int)v85) + v47);
    v90 = ((unsigned int)v89 - 0x561c16fb << 5 | (unsigned int)v89 - 0x561c16fb >> 27) + v88;
    v91 = ((int)v90 ^ (int)v88) & (int)v85 ^ (int)v88;
    v92 = (v82 + ((unsigned int)v91 + (unsigned int)v10) - 0x3105c08 << 9 | v82 + ((unsigned int)v91 + (unsigned int)v10) - 0x3105c08 >> 23) + v90;
    v93 = v92 ^ v90;
    v94 = (int)v85 + (((int)v93 & (int)v88 ^ (int)v90) + v27);
    v95 = ((unsigned int)v94 + 0x676f02d9 << 14 | (unsigned int)v94 + 0x676f02d9 >> 18) + v92;
    v96 = (v95 ^ v92) & v90;
    v97 = ((int)v96 ^ (int)v92) + v44;
    v98 = (v88 + (unsigned int)v97 - 0x72d5b376 << 20 | v88 + (unsigned int)v97 - 0x72d5b376 >> 12) + v95;
    v99 = v98 ^ v95;
    v100 = (int)v99 ^ (int)v92;
    v101 = (v90 + ((unsigned int)v100 + (unsigned int)v21) - 0x5c6be << 4 | v90 + ((unsigned int)v100 + (unsigned int)v21) - 0x5c6be >> 28) + v98;
    v102 = (int)v92 + (((int)v99 ^ (int)v101) + v30);
    v103 = ((unsigned int)v102 - 0x788e097f << 11 | (unsigned int)v102 - 0x788e097f >> 21) + v101;
    v104 = v103 ^ v101;
    v105 = ((int)v104 ^ (int)v98) + v41;
    v106 = (v95 + (unsigned int)v105 + 0x6d9d6122 << 16 | v95 + (unsigned int)v105 + 0x6d9d6122 >> 16) + v103;
    v107 = ((int)v104 ^ (int)v106) + v50;
    v108 = (v98 + (unsigned int)v107 - 0x21ac7f4 << 23 | v98 + (unsigned int)v107 - 0x21ac7f4 >> 9) + v106;
    v109 = v108 ^ v106;
    v110 = ((int)v109 ^ (int)v103) + v7;
    v111 = (v101 + (unsigned int)v110 - 0x5b4115bc << 4 | v101 + (unsigned int)v110 - 0x5b4115bc >> 28) + v108;
    v112 = ((int)v109 ^ (int)v111) + v17;
    v113 = (v103 + (unsigned int)v112 + 0x4bdecfa9 << 11 | v103 + (unsigned int)v112 + 0x4bdecfa9 >> 21) + v111;
    v114 = v113 ^ v111;
    v115 = (v106 + ((v114 ^ v108) + (unsigned int)v27) - 0x944b4a0 << 16 | v106 + ((v114 ^ v108) + (unsigned int)v27) - 0x944b4a0 >> 16) + v113;
    v116 = (v108 + ((v114 ^ v115) + (unsigned int)v37) - 0x41404390 << 23 | v108 + ((v114 ^ v115) + (unsigned int)v37) - 0x41404390 >> 9) + v115;
    v117 = v116 ^ v115;
    v118 = (int)v117 ^ (int)v113;
    v119 = (v111 + ((unsigned int)v118 + (unsigned int)v47) + 0x289b7ec6 << 4 | v111 + ((unsigned int)v118 + (unsigned int)v47) + 0x289b7ec6 >> 28) + v116;
    v120 = (int)v113 + (((int)v117 ^ (int)v119) + v5);
    v121 = ((unsigned int)v120 - 0x155ed806 << 11 | (unsigned int)v120 - 0x155ed806 >> 21) + v119;
    v122 = v121 ^ v119;
    v123 = ((int)v122 ^ (int)v116) + v13;
    v124 = (v115 + (unsigned int)v123 - 0x2b10cf7b << 16 | v115 + (unsigned int)v123 - 0x2b10cf7b >> 16) + v121;
    v125 = ((int)v122 ^ (int)v124) + v24;
    v126 = (v116 + (unsigned int)v125 + 0x4881d05 << 23 | v116 + (unsigned int)v125 + 0x4881d05 >> 9) + v124;
    v127 = v126 ^ v124;
    v128 = ((int)v127 ^ (int)v121) + v33;
    v129 = (v119 + (unsigned int)v128 - 0x262b2fc7 << 4 | v119 + (unsigned int)v128 - 0x262b2fc7 >> 28) + v126;
    v130 = ((int)v127 ^ (int)v129) + v44;
    v131 = (v121 + (unsigned int)v130 - 0x1924661b << 11 | v121 + (unsigned int)v130 - 0x1924661b >> 21) + v129;
    v132 = v131 ^ v129;
    v133 = (v124 + ((v132 ^ v126) + (unsigned int)v53) + 0x1fa27cf8 << 16 | v124 + ((v132 ^ v126) + (unsigned int)v53) + 0x1fa27cf8 >> 16) + v131;
    v134 = (v126 + ((v132 ^ v133) + (unsigned int)v10) - 0x3b53a99b << 23 | v126 + ((v132 ^ v133) + (unsigned int)v10) - 0x3b53a99b >> 9) + v133;
    v135 = ~v131 | v134;
    v136 = (v129 + ((v135 ^ v133) + (unsigned int)v5) - 0xbd6ddbc << 6 | v129 + ((v135 ^ v133) + (unsigned int)v5) - 0xbd6ddbc >> 26) + v134;
    v137 = (int)v131 + (((~(int)v133 | (int)v136) ^ (int)v134) + v27);
    v138 = ((unsigned int)v137 + 0x432aff97 << 10 | (unsigned int)v137 + 0x432aff97 >> 22) + v136;
    v139 = ((~(int)v134 | (int)v138) ^ (int)v136) + v50;
    v140 = (v133 + (unsigned int)v139 - 0x546bdc59 << 15 | v133 + (unsigned int)v139 - 0x546bdc59 >> 17) + v138;
    v141 = ((~(int)v136 | (int)v140) ^ (int)v138) + v21;
    v142 = (v134 + (unsigned int)v141 - 0x36c5fc7 << 21 | v134 + (unsigned int)v141 - 0x36c5fc7 >> 11) + v140;
    v143 = ((~(int)v138 | (int)v142) ^ (int)v140) + v44;
    v144 = (v136 + (unsigned int)v143 + 0x655b59c3 << 6 | v136 + (unsigned int)v143 + 0x655b59c3 >> 26) + v142;
    v145 = ((~(int)v140 | (int)v144) ^ (int)v142) + v13;
    v146 = (v138 + (unsigned int)v145 - 0x70f3336e << 10 | v138 + (unsigned int)v145 - 0x70f3336e >> 22) + v144;
    v147 = (~(int)v142 | (int)v146) ^ (int)v144;
    v148 = (v140 + ((unsigned int)v147 + (unsigned int)v37) - 0x100b83 << 15 | v140 + ((unsigned int)v147 + (unsigned int)v37) - 0x100b83 >> 17) + v146;
    v149 = (~(int)v144 | (int)v148) ^ (int)v146;
    v150 = (v142 + ((unsigned int)v149 + (unsigned int)v7) - 0x7a7ba22f << 21 | v142 + ((unsigned int)v149 + (unsigned int)v7) - 0x7a7ba22f >> 11) + v148;
    v151 = ~v146 | v150;
    v152 = (v144 + ((v151 ^ v148) + (unsigned int)v30) + 0x6fa87e4f << 6 | v144 + ((v151 ^ v148) + (unsigned int)v30) + 0x6fa87e4f >> 26) + v150;
    v153 = (int)v146 + (((~(int)v148 | (int)v152) ^ (int)v150) + v53);
    v154 = ((unsigned int)v153 - 0x1d31920 << 10 | (unsigned int)v153 - 0x1d31920 >> 22) + v152;
    v155 = ((~(int)v150 | (int)v154) ^ (int)v152) + v24;
    v156 = (v148 + (unsigned int)v155 - 0x5cfebcec << 15 | v148 + (unsigned int)v155 - 0x5cfebcec >> 17) + v154;
    v157 = ((~(int)v152 | (int)v156) ^ (int)v154) + v47;
    v158 = (v150 + (unsigned int)v157 + 0x4e0811a1 << 21 | v150 + (unsigned int)v157 + 0x4e0811a1 >> 11) + v156;
    v159 = ((~(int)v154 | (int)v158) ^ (int)v156) + v17;
    v160 = (v152 + (unsigned int)v159 - 0x8ac817e << 6 | v152 + (unsigned int)v159 - 0x8ac817e >> 26) + v158;
    v161 = ((~(int)v156 | (int)v160) ^ (int)v158) + v41;
    v162 = (v154 + (unsigned int)v161 - 0x42c50dcb << 10 | v154 + (unsigned int)v161 - 0x42c50dcb >> 22) + v160;
    v163 = (~(int)v158 | (int)v162) ^ (int)v160;
    v164 = (v156 + ((unsigned int)v163 + (unsigned int)v10) + 0x2ad7d2bb << 15 | v156 + ((unsigned int)v163 + (unsigned int)v10) + 0x2ad7d2bb >> 17) + v162;
    v165 = (~(int)v160 | (int)v164) ^ (int)v162;
    v1 += (int)v160;
    v2 += (v158 + ((unsigned int)v165 + (unsigned int)v33) - 0x14792c6f << 21 | v158 + ((unsigned int)v165 + (unsigned int)v33) - 0x14792c6f >> 11) + v164;
    v3 += v164;
    v4 += v162;
    a2 += 64;
    a3 -= 64;
  } while (a3 != 0);
  *(int *)(a1 + 8) = v1;
  *(_DWORD *)(a1 + 12) = v2;
  *(_DWORD *)(a1 + 16) = v3;
  *(_DWORD *)(a1 + 20) = v4;
  return CONCAT44(v4,(unsigned int)a2);
}


int __cdecl sub_402c60(int a1, int a2)
{
  int v1;
  int v2;
  unsigned int v3;
  int v4;
  int v5;

  v1 = *(int *)a2 & 0x3f;
  *(_BYTE *)(a2 + v1 + 24) = 128;
  v2 = v1 + 1;
  v3 = 64 - (unsigned int)v2;
  if (v3 <= 7) {
    // never ran
    memset(a2 + v1 + 25, 0, v3);
    sub_401a20(a2, a2 + 24, 64);
    v3 = 64;
    v2 = 0;
  }
  memset(a2 + v2 + 24, 0, v3 - 8);
  v4 = *(int *)a2 << 3;
  *(int *)a2 = v4;
  *(_BYTE *)(a2 + 80) = *(_BYTE *)a2;
  *(_WORD *)(a2 + 81) = (unsigned __int16)((unsigned int)v4 >> 8);
  *(_BYTE *)(a2 + 83) = (unsigned __int8)((unsigned int)v4 >> 24);
  *(_BYTE *)(a2 + 84) = *(_BYTE *)(a2 + 4);
  v5 = *(int *)(a2 + 4);
  *(_WORD *)(a2 + 85) = (unsigned __int16)((unsigned int)v5 >> 8);
  *(_BYTE *)(a2 + 87) = (unsigned __int8)((unsigned int)v5 >> 24);
  sub_401a20(a2, a2 + 24, 64);
  *(_BYTE *)a1 = *(_BYTE *)(a2 + 8);
  *(_BYTE *)(a1 + 1) = (unsigned __int8)(*(_DWORD *)(a2 + 8) >> 8);
  *(_BYTE *)(a1 + 2) = (unsigned __int8)(*(_DWORD *)(a2 + 8) >> 16);
  *(_BYTE *)(a1 + 3) = (unsigned __int8)(*(_DWORD *)(a2 + 8) >> 24);
  *(_BYTE *)(a1 + 4) = *(_BYTE *)(a2 + 12);
  *(_BYTE *)(a1 + 5) = (unsigned __int8)(*(_DWORD *)(a2 + 12) >> 8);
  *(_BYTE *)(a1 + 6) = (unsigned __int8)(*(_DWORD *)(a2 + 12) >> 16);
  *(_BYTE *)(a1 + 7) = (unsigned __int8)(*(_DWORD *)(a2 + 12) >> 24);
  *(_BYTE *)(a1 + 8) = *(_BYTE *)(a2 + 16);
  *(_BYTE *)(a1 + 9) = (unsigned __int8)(*(_DWORD *)(a2 + 16) >> 8);
  *(_BYTE *)(a1 + 10) = (unsigned __int8)(*(_DWORD *)(a2 + 16) >> 16);
  *(_BYTE *)(a1 + 11) = (unsigned __int8)(*(_DWORD *)(a2 + 16) >> 24);
  *(_BYTE *)(a1 + 12) = *(_BYTE *)(a2 + 20);
  *(_BYTE *)(a1 + 13) = (unsigned __int8)(*(_DWORD *)(a2 + 20) >> 8);
  *(_BYTE *)(a1 + 14) = (unsigned __int8)(*(_DWORD *)(a2 + 20) >> 16);
  *(_BYTE *)(a1 + 15) = (unsigned __int8)(*(_DWORD *)(a2 + 20) >> 24);
  return memset(a2, 0, 152);
}


int __cdecl sub_402e80(int a1, int a2, int a3)
{
  int var_A4 [40];

  var_A4[39] = dword_40d10c ^ (int)var_A4 + 0xa0;
  sub_4018d0(var_A4);
  sub_401910(var_A4, a1, a2);
  sub_402c60(a3, var_A4);
  return __security_check_cookie();
}


int __cdecl sub_402ee0(int a1, int a2, int a3)
{
  int v1;
  int v2;

  v1 = sub_402e80(a1, a2, a3);
  v2 = 0;
  while (v2 <= 0xfffff) {
    sub_402e80(a3, 16, a3);
    v2++;
    v1 = v2;
  }
  return v1;
}


int __cdecl main(int a1, int a2)
{
  typedef struct {
    unsigned __int8 f_0;
    unsigned __int8 unknown_1[14];
    unsigned __int8 f_f;
    unsigned __int16 f_10;
    unsigned __int8 unknown_12[2];
    int f_14;
    unsigned __int8 f_18;
    unsigned __int8 unknown_19[9];
    unsigned __int16 f_22;
    int f_24;
    int f_28;
  } LocalFrame;
  int v1;
  int v2;
  __int64 v3;
  LocalFrame frame;

  frame.f_24 = dword_40d10c ^ (int)&frame + 0x2c;
  frame.f_14 = 0;
  frame.f_0 = 0;
  *(int *)((int)&frame + 1) = 0;
  *(int *)((int)&frame + 5) = 0;
  *(int *)((int)&frame + 9) = 0;
  *(_WORD *)((int)&frame + 0xd) = 0;
  frame.f_f = 0;
  frame.f_10 = 0;
  frame.f_18 = 0;
  *(int *)((int)&frame + 0x19) = 0;
  *(int *)((int)&frame + 0x1d) = 0;
  *(_WORD *)((int)&frame + 0x21) = 0;
  *(_BYTE *)((int)&frame + 0x23) = 0;
  if (a1 >= 2) {
    v1 = strlen(*(int *)(a2 + 4));
    frame.f_28 = v1;
    if (v1 >= 10) {
      frame.f_28 = 0;
      while (true) {
        v2 = frame.f_28;
        if (v2 > 9) {
          break;
        }
        *(_WORD *)(v2 * 2 + (int)&unk_40df20) = *(char *)(*(int *)(a2 + 4) + v2);
        frame.f_28++;
      }
      v3 = sub_401610();
      frame.f_10 = (unsigned __int16)v3;
      memcpy((int)&frame + 0x18,*(int *)(a2 + 4), 10);
      frame.f_22 = frame.f_10;
      sub_402ee0((int)&frame + 0x18, 12,&frame);
      sub_401880(&byte_40d008, dword_40d108,&frame, 16);
      printf();
    }
  }
  return __security_check_cookie();
}

// 0x3735 not written: a function that opens the stack and does not come back after its call


unsigned __int16 __cdecl sub_401030(void)
{
  unsigned __int16 v1;
  unsigned __int16 v2;

  v1 = (unsigned __int16)(unk_40df1e + 1);
  unk_40df1e = v1;
  v2 = sub_401000(*(_WORD *)((unsigned int)v1 * 2 + (int)&word_40a140));
  unk_40df1e++;
  return v2;
}


int __cdecl sub_4010c0(void)
{

  unk_40df1e++;
  return sub_401080();
}


unsigned __int16 __cdecl sub_4010e0(void)
{
  int v1;
  int v2;
  unsigned __int16 v3;

  v1 = sub_401080();
  v2 = sub_401080();
  sub_401000((unsigned __int16)(v1 + v2));
  v3 = (unsigned __int16)(unk_40df1e + 1);
  unk_40df1e = v3;
  return v3;
}


unsigned __int16 __cdecl sub_401130(void)
{
  int v1;
  int v2;
  unsigned __int16 v3;

  v1 = sub_401080();
  v2 = sub_401080();
  sub_401000((unsigned __int16)(v2 - v1));
  v3 = (unsigned __int16)(unk_40df1e + 1);
  unk_40df1e = v3;
  return v3;
}


unsigned __int16 __cdecl sub_401180(void)
{
  int v1;
  int v2;
  unsigned __int16 v3;
  unsigned __int16 v4;

  v1 = sub_401080();
  v2 = sub_401080();
  v3 = (unsigned __int16)((int)(unsigned __int16)v2 >> (unsigned __int8)(v1 & 0x1f) | (unsigned __int16)v2 << (unsigned __int8)(16 - v1 & 0x1f));
  sub_401000(v3);
  v4 = (unsigned __int16)(unk_40df1e + 1);
  unk_40df1e = v4;
  return v4;
}


unsigned __int16 __cdecl sub_4011f0(void)
{
  int v1;
  int v2;
  unsigned __int16 v3;
  unsigned __int16 v4;

  v1 = sub_401080();
  v2 = sub_401080();
  v3 = (unsigned __int16)((unsigned __int16)v2 << (unsigned __int8)(v1 & 0x1f) | (int)(unsigned __int16)v2 >> (unsigned __int8)(16 - v1 & 0x1f));
  sub_401000(v3);
  v4 = (unsigned __int16)(unk_40df1e + 1);
  unk_40df1e = v4;
  return v4;
}


unsigned __int16 __cdecl sub_401260(void)
{
  int v1;
  int v2;
  unsigned __int16 v3;

  v1 = sub_401080();
  v2 = sub_401080();
  sub_401000((unsigned __int16)(v1 ^ v2));
  v3 = (unsigned __int16)(unk_40df1e + 1);
  unk_40df1e = v3;
  return v3;
}


unsigned __int16 __cdecl sub_4012b0(void)
{
  int v1;
  unsigned __int16 v2;

  v1 = sub_401080();
  v2 = sub_401000((unsigned __int16)~(unsigned __int16)v1);
  unk_40df1e++;
  return v2;
}


unsigned __int16 __cdecl sub_401300(void)
{
  int v1;
  int v2;
  unsigned __int16 v3;
  unsigned __int16 v4;

  v1 = sub_401080();
  v2 = sub_401080();
  if ((unsigned __int16)v1 != (unsigned __int16)v2) {
    v3 = 0;
  }
  else {
    v3 = 1;
  }
  v4 = sub_401000(v3);
  unk_40df1e++;
  return v4;
}


unsigned __int16 __cdecl sub_401360(void)
{
  int v1;
  int v2;
  int v3;
  unsigned __int16 v4;

  v1 = sub_401080();
  v2 = sub_401080();
  v3 = sub_401080();
  if ((unsigned __int16)v3 != 1) {
    sub_401000((unsigned __int16)v2);
  }
  else {
    sub_401000((unsigned __int16)v1);
  }
  v4 = (unsigned __int16)(unk_40df1e + 1);
  unk_40df1e = v4;
  return v4;
}


int __cdecl sub_4013c0(void)
{
  int v1;

  v1 = sub_401080();
  unk_40df1e = (unsigned __int16)v1;
  return v1;
}


__int64 __cdecl sub_401660(int a1, int a2, int a3)
{
  unsigned __int16 v1;
  int v2;
  unsigned __int8 v3;
  unsigned __int8 v4;
  unsigned __int16 v5;
  int v6;

  for (v1 = 0; v1 <= 255; v1++) {
    // never ran
    *(_BYTE *)(a3 + (unsigned int)v1) = (unsigned __int8)v1;
  }
  *(_BYTE *)(a3 + 256) = 0;
  *(_BYTE *)(a3 + 257) = 0;
  v2 = 0;
  v3 = 0;
  v4 = 0;
  for (v5 = 0; v5 <= 255; v5++) {
    // never ran
    v4 += *(_BYTE *)(a1 + (unsigned int)v3) + *(_BYTE *)(a3 + (unsigned int)v5);
    sub_401740((unsigned int)v5 + a3,(unsigned int)v4 + a3);
    v6 = (int)v3 + 1;
    v2 = v6 / a2;
    v3 = (unsigned __int8)(v6 % a2);
  }
  return CONCAT44((unsigned int)v5,(unsigned int)v2);
}


int __cdecl sub_401740(int a1, int a2)
{
  unsigned __int8 v1;

  v1 = *(_BYTE *)a1;
  *(_BYTE *)a1 = *(_BYTE *)a2;
  *(_BYTE *)a2 = v1;
  return (unsigned int)a2 & 0xffffff00U | (unsigned int)v1;
}


int __cdecl sub_401770(int a1, int a2, int a3)
{
  unsigned __int8 v1;
  unsigned __int8 v2;
  short v3;
  int v4;
  int v5;
  unsigned __int8 v6;

  v1 = *(_BYTE *)(a3 + 256);
  v2 = *(_BYTE *)(a3 + 257);
  for (v3 = 0; a2 > v3; v3 = (unsigned __int16)(v3 + 1)) {
    // never ran
    v1++;
    v2 += *(_BYTE *)(a3 + (unsigned int)v1);
    v4 = v2;
    v5 = v1;
    sub_401740(v5 + a3, v4 + a3);
    v6 = (unsigned __int8)(*(_BYTE *)(a3 + v5) + *(_BYTE *)(a3 + v4));
    *(_BYTE *)(a1 + v3) ^= *(_BYTE *)(a3 + (unsigned int)v6);
  }
  *(_BYTE *)(a3 + 256) = v1;
  *(_BYTE *)(a3 + 257) = v2;
  return a3;
}


int __cdecl sub_401880(int a1, int a2, int a3, int a4)
{
  int var_114 [68];

  var_114[67] = dword_40d10c ^ (int)var_114 + 0x110;
  sub_401660(a3, a4, var_114);
  sub_401770(a1, a2, var_114);
  return __security_check_cookie();
}

// machine code of smokestack.exe, besides 138 functions of libraries: 27 written of 37
//   not written: sub_3735: a function that opens the stack and does not come back after its call
//   not written: code at +0x13d0 to +0x1429: it ran, and no function that is listed here reaches it
//   not written: code at +0x1441 to +0x1464: it ran, and no function that is listed here reaches it
//   not written: code at +0x1480 to +0x14e2: it ran, and no function that is listed here reaches it
//   not written: code at +0x14fa to +0x150e: it ran, and no function that is listed here reaches it
//   not written: code at +0x1520 to +0x1535: it ran, and no function that is listed here reaches it
//   not written: code at +0x31ac to +0x31de: it ran, and no function that is listed here reaches it
//   not written: code at +0x31f0 to +0x31f7: it ran, and no function that is listed here reaches it
//   not written: code at +0x3204 to +0x3215: it ran, and no function that is listed here reaches it
//   not written: code at +0x3948 to +0x3958: it ran, and no function that is listed here reaches it
// other modules where code ran: 0 written of 4
//   not written: 4 modules of Windows: they are not the program: not read
