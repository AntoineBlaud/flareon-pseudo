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

// of other modules: what they take is not known, they are declared as what the calls read of them
__declspec(dllimport) int __stdcall CreateFileW(int, int, int, int, int, int, int);
__declspec(dllimport) int __stdcall DecodePointer(int);
__declspec(dllimport) int __stdcall EncodePointer(int);
__declspec(dllimport) int __stdcall EnterCriticalSection(int);
__declspec(dllimport) int __stdcall ExitProcess(int);
__declspec(dllimport) int __stdcall FreeEnvironmentStringsW(int);
__declspec(dllimport) int __stdcall GetACP(void);
__declspec(dllimport) int __stdcall GetCPInfo(int, int);
__declspec(dllimport) int __stdcall GetConsoleCP(void);
__declspec(dllimport) int __stdcall GetConsoleMode(int, int);
__declspec(dllimport) int __stdcall GetCurrentProcess(void);
__declspec(dllimport) int __stdcall GetCurrentProcessId(void);
__declspec(dllimport) int __stdcall GetCurrentThreadId(void);
__declspec(dllimport) int __stdcall GetEnvironmentStringsW(void);
__declspec(dllimport) int __stdcall GetFileType(int);
__declspec(dllimport) int __stdcall GetLastError(void);
__declspec(dllimport) int __stdcall GetModuleFileNameA(int, int, int);
__declspec(dllimport) int __stdcall GetModuleFileNameW(int, int, int);
__declspec(dllimport) int __stdcall GetModuleHandleW(int);
__declspec(dllimport) int __stdcall GetOEMCP(void);
__declspec(dllimport) int __stdcall GetProcAddress(int, int);
__declspec(dllimport) int __stdcall GetStartupInfoW(int);
__declspec(dllimport) int __stdcall GetStdHandle(int);
__declspec(dllimport) int __stdcall GetStringTypeW(int, int, int, int);
__declspec(dllimport) int __stdcall GetSystemTimeAsFileTime(int);
__declspec(dllimport) int __stdcall GetTickCount(void);
__declspec(dllimport) int __stdcall HeapAlloc(int, int, int);
__declspec(dllimport) int __stdcall HeapCreate(int, int, int);
__declspec(dllimport) int __stdcall HeapFree(int, int, int);
__declspec(dllimport) int __stdcall HeapReAlloc(int, int, int, int);
__declspec(dllimport) int __stdcall HeapSize(int, int, int);
__declspec(dllimport) int __stdcall InitializeCriticalSectionAndSpinCount(int, int);
__declspec(dllimport) int __stdcall IsValidCodePage(int);
__declspec(dllimport) int __stdcall LCMapStringW(int, int, int, int, int, int);
__declspec(dllimport) int __stdcall LeaveCriticalSection(int);
__declspec(dllimport) int __stdcall MultiByteToWideChar(int, int, int, int, int, int);
__declspec(dllimport) int __stdcall QueryPerformanceCounter(int);
__declspec(dllimport) int __stdcall SetFilePointer(int, int, int, int);
__declspec(dllimport) int __stdcall SetHandleCount(int);
__declspec(dllimport) int __stdcall SetLastError(int);
__declspec(dllimport) int __stdcall SetUnhandledExceptionFilter(int);
__declspec(dllimport) int __stdcall Sleep(int);
__declspec(dllimport) int __stdcall TerminateProcess(int, int);
__declspec(dllimport) int __stdcall TlsAlloc(void);
__declspec(dllimport) int __stdcall TlsGetValue(int);
__declspec(dllimport) int __stdcall TlsSetValue(int, int);
__declspec(dllimport) int __stdcall WideCharToMultiByte(int, int, int, int, int, int, int, int);
__declspec(dllimport) int __stdcall WriteConsoleW(int, int, int, int, int);
__declspec(dllimport) int __stdcall WriteFile(int, int, int, int, int);

// called, and not written here: they stop the program
uint64_t sub_4013d0() { for (;;) __debugbreak(); }
uint64_t sub_401480() { for (;;) __debugbreak(); }
uint64_t sub_401520() { for (;;) __debugbreak(); }
uint64_t sub_403057() { for (;;) __debugbreak(); }
uint64_t sub_403070() { for (;;) __debugbreak(); }
uint64_t sub_40345a() { for (;;) __debugbreak(); }
uint64_t sub_4036f7() { for (;;) __debugbreak(); }
uint64_t sub_40370b() { for (;;) __debugbreak(); }
uint64_t sub_404980() { for (;;) __debugbreak(); }
uint64_t sub_404d8f() { for (;;) __debugbreak(); }
uint64_t sub_404f22() { for (;;) __debugbreak(); }
uint64_t sub_405a84() { for (;;) __debugbreak(); }
uint64_t sub_405ac1() { for (;;) __debugbreak(); }
uint64_t sub_405afe() { for (;;) __debugbreak(); }
uint64_t sub_405b9a() { for (;;) __debugbreak(); }
uint64_t sub_405c45() { for (;;) __debugbreak(); }
uint64_t sub_405d5c() { for (;;) __debugbreak(); }
uint64_t sub_405d68() { for (;;) __debugbreak(); }
uint64_t sub_40615c() { for (;;) __debugbreak(); }
uint64_t sub_4062b2() { for (;;) __debugbreak(); }
uint64_t sub_4062e6() { for (;;) __debugbreak(); }
uint64_t sub_4063b0() { for (;;) __debugbreak(); }
uint64_t sub_406744() { for (;;) __debugbreak(); }
uint64_t sub_4067dc() { for (;;) __debugbreak(); }
uint64_t sub_406a4d() { for (;;) __debugbreak(); }
uint64_t sub_406c05() { for (;;) __debugbreak(); }
uint64_t sub_406c94() { for (;;) __debugbreak(); }
uint64_t sub_406ec5() { for (;;) __debugbreak(); }
uint64_t sub_4075ab() { for (;;) __debugbreak(); }
uint64_t sub_4075be() { for (;;) __debugbreak(); }
uint64_t sub_4075dc() { for (;;) __debugbreak(); }
uint64_t sub_4075fc() { for (;;) __debugbreak(); }
uint64_t sub_407600() { for (;;) __debugbreak(); }
uint64_t sub_4077e9() { for (;;) __debugbreak(); }
uint64_t sub_407967() { for (;;) __debugbreak(); }
uint64_t sub_4079ba() { for (;;) __debugbreak(); }
uint64_t sub_408088() { for (;;) __debugbreak(); }
uint64_t sub_408790() { for (;;) __debugbreak(); }
uint64_t sub_408859() { for (;;) __debugbreak(); }
uint64_t sub_408932() { for (;;) __debugbreak(); }
uint64_t sub_409214() { for (;;) __debugbreak(); }
uint64_t sub_409347() { for (;;) __debugbreak(); }
uint64_t sub_409642() { for (;;) __debugbreak(); }
uint64_t sub_4097f0() { for (;;) __debugbreak(); }
uint64_t sub_40999b() { for (;;) __debugbreak(); }

unsigned __int16 __cdecl sub_401000(unsigned __int16 a1);
int __cdecl sub_401080();
__int64 __cdecl sub_401540();
void __cdecl sub_401570();
__int64 __cdecl sub_401610();
int __cdecl sub_4018d0();
int __cdecl sub_401910();
__int64 __cdecl sub_401a20();
__int64 __cdecl sub_402c60();
int __cdecl sub_402e80();
int __cdecl sub_402ee0();
int __cdecl sub_402f30();
__int64 __cdecl sub_4033e0(unsigned int a1, unsigned __int8 a2, unsigned int a3);
int __cdecl sub_403520();
int __fastcall sub_403c97();
int __cdecl sub_404971();
void __cdecl sub_404ba0();
void __cdecl sub_404be5();
int __cdecl sub_404e22();
int __cdecl sub_404e2b();
int __cdecl sub_404e34();
int __cdecl sub_404e67();
int __cdecl sub_405422();
int __cdecl sub_4054fe();
int __cdecl sub_405698();
int __cdecl sub_405753();
int __cdecl sub_4057ea();
int __cdecl sub_405a2f();
int __cdecl sub_405a7b();
int __cdecl sub_405a8d();
int __cdecl sub_405ba0();
int __cdecl sub_405ba9();
int __cdecl sub_405bb2();
int __cdecl sub_405c2b();
int __cdecl sub_405d74();
int __cdecl sub_405eef();
int __cdecl sub_405f0d();
int __cdecl sub_405fb0();
int __cdecl sub_405ff5();
void __cdecl sub_40608f();
int __cdecl sub_4062f8();
int __cdecl sub_406399();
int __cdecl sub_406472();
int __cdecl sub_4065b4();
int __cdecl sub_4067df();
int __cdecl sub_4067e8();
int __cdecl sub_406864();
int __cdecl sub_406bae();
int __cdecl sub_406be7();
int __cdecl sub_4070a2();
int __cdecl sub_407615();
int __cdecl sub_407626();
int __cdecl sub_40782b();
int __cdecl sub_40783a();
int __cdecl sub_407849();
int __cdecl sub_407880();
int __cdecl sub_40799d();
int __cdecl sub_4079a3();
int __cdecl sub_407d25();
int __cdecl sub_407d84(int a1, unsigned __int8 a2, unsigned int a3, unsigned __int8 a4);
int __cdecl sub_407dd7(unsigned __int8 a1);
int __cdecl sub_407def();
int __cdecl sub_407e83();
void __cdecl sub_40893d();
int __cdecl sub_40895d();
int __cdecl sub_408b44();
int __cdecl sub_408b8a();
int __cdecl sub_408c71();
int __cdecl sub_4094ba();
int __cdecl sub_4099d0();
int __cdecl sub_403a18();
int __cdecl sub_407936();
int __cdecl sub_404dd1();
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
int __cdecl sub_4034ee();
int __cdecl sub_403501();
void __cdecl sub_4035ab();
int __cdecl sub_403a12();
int __cdecl sub_403b2a();
int __cdecl sub_403b98();
int __cdecl sub_403bc7();
void __cdecl sub_403c63();
void __cdecl sub_403d1e(char a1, int a2, int a3);
int __cdecl sub_403d51();
int __cdecl sub_404aa9();
int __cdecl sub_404ace();
int __cdecl sub_404afb();
int __cdecl sub_404b0b();
int __cdecl sub_404b4d();
int __cdecl sub_404b60();
int __cdecl sub_404b73();
int __cdecl sub_404ddf();
void __cdecl sub_404e0a();
void __cdecl sub_40504d();
int __cdecl sub_405062();
int __cdecl sub_405078();
int __cdecl sub_40508e();
void __cdecl sub_4050ac();
int __cdecl sub_4050ca();
int __cdecl sub_4050f0();
int __cdecl sub_40529f();
void __cdecl sub_405fa8();
int __cdecl sub_406041();
int __cdecl sub_406165();
int __cdecl sub_406469();
int __cdecl sub_4064a5();
int __cdecl sub_4064fb();
int __cdecl sub_406521();
__int64 __cdecl sub_406550();
void __cdecl sub_406d2d();
int __cdecl sub_406e78();
int __cdecl sub_406f32();
int __cdecl sub_406f3e();
int __cdecl sub_4070c5();
int __cdecl sub_40721a();
int __cdecl sub_407237(unsigned __int8 a1, int a2);
int __cdecl sub_40726f(unsigned __int8 a1);
__int64 __stdcall sub_407290();
int __cdecl sub_407490();
__int64 __cdecl sub_4074d0();
int __cdecl sub_407858();
int __cdecl sub_407b26();
int __cdecl sub_407b9b();
int __cdecl sub_407c68();
int __cdecl sub_407c83();
int __cdecl sub_407ce6();
int __cdecl sub_407f05();
int __cdecl sub_408093();
int __cdecl sub_40885c();
void __cdecl sub_408cb1();
void __cdecl sub_409028();
void __cdecl sub_409091();
__int64 __cdecl sub_40918f();
int __cdecl sub_4092f4();
int __cdecl sub_4092fe();
int __cdecl sub_40967e();
int __cdecl sub_4096c0();
int __cdecl sub_4097d6();
int __cdecl sub_4098a1();
int __cdecl sub_4099a0();
int __cdecl sub_4099a9();
int __cdecl sub_4099fc();

// variables of the program, as they are when it starts: their name says where they are
#pragma pack(push, 1)
struct data_40a140 { // next to each other, as in the program
  unsigned __int16 word_40a140[390];
  void *more_40a44c[2157];
};
extern struct data_40a140 data_40a140;
#define word_40a140 data_40a140.word_40a140
#define unk_40a454 (*(_BYTE *)((char *)&data_40a140 + 788))
#define unk_40a4dc (*(_BYTE *)((char *)&data_40a140 + 924))
#define unk_40a4f4 (*(_BYTE *)((char *)&data_40a140 + 948))
#define unk_40a514 (*(_BYTE *)((char *)&data_40a140 + 980))
#define unk_40a51c (*(_BYTE *)((char *)&data_40a140 + 988))
#define unk_40a538 (*(_BYTE *)((char *)&data_40a140 + 1016))
#define unk_40a554 (*(_BYTE *)((char *)&data_40a140 + 1044))
#define unk_40a578 (*(_BYTE *)((char *)&data_40a140 + 1080))
#define unk_40a768 (*(_BYTE *)((char *)&data_40a140 + 1576))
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
#define unk_40ad78 (*(int (*)[43])((char *)&data_40a140 + 3128))
#define unk_40ad7c (*(void * (*)[43])((char *)&data_40a140 + 3132))
#define unk_40ae28 (*(_BYTE *)((char *)&data_40a140 + 3304))
#define unk_40ae74 (*(_BYTE *)((char *)&data_40a140 + 3380))
#define unk_40ae7c (*(_BYTE *)((char *)&data_40a140 + 3388))
#define unk_40ae84 (*(_BYTE *)((char *)&data_40a140 + 3396))
#define unk_40aeb4 (*(_BYTE *)((char *)&data_40a140 + 3444))
#define unk_40af88 (*(_BYTE *)((char *)&data_40a140 + 3656))
#define unk_40afd0 (*(_BYTE *)((char *)&data_40a140 + 3728))
#define unk_40afe4 (*(_BYTE *)((char *)&data_40a140 + 3748))
#define unk_40b00c (*(_BYTE *)((char *)&data_40a140 + 3788))
#define unk_40b020 (*(_BYTE *)((char *)&data_40a140 + 3808))
#define unk_40b028 (*(_BYTE *)((char *)&data_40a140 + 3816))
#define unk_40b030 (*(_BYTE *)((char *)&data_40a140 + 3824))
#define unk_40b044 (*(_BYTE *)((char *)&data_40a140 + 3844))
#define unk_40b058 (*(_BYTE *)((char *)&data_40a140 + 3864))
#define unk_40b068 (*(_BYTE *)((char *)&data_40a140 + 3880))
#define unk_40b07c (*(_BYTE *)((char *)&data_40a140 + 3900))
#define unk_40b08c (*(_BYTE *)((char *)&data_40a140 + 3916))
#define unk_40b098 (*(_BYTE *)((char *)&data_40a140 + 3928))
#define unk_40b0a4 (*(_BYTE *)((char *)&data_40a140 + 3940))
#define unk_40b0b0 (*(_BYTE *)((char *)&data_40a140 + 3952))
#define unk_40b0bc (*(_BYTE *)((char *)&data_40a140 + 3964))
#define unk_40b0d0 (*(_BYTE *)((char *)&data_40a140 + 3984))
#define unk_40b0e0 (*(_BYTE *)((char *)&data_40a140 + 4000))
#define unk_40b0e8 (*(_BYTE *)((char *)&data_40a140 + 4008))
#define unk_40b0f0 (*(_BYTE *)((char *)&data_40a140 + 4016))
#define unk_40b0f8 (*(_BYTE *)((char *)&data_40a140 + 4024))
#define unk_40b100 (*(_BYTE *)((char *)&data_40a140 + 4032))
#define unk_40b108 (*(_BYTE *)((char *)&data_40a140 + 4040))
#define unk_40b110 (*(_BYTE *)((char *)&data_40a140 + 4048))
#define unk_40b118 (*(_BYTE *)((char *)&data_40a140 + 4056))
#define unk_40b120 (*(_BYTE *)((char *)&data_40a140 + 4064))
#define unk_40b128 (*(_BYTE *)((char *)&data_40a140 + 4072))
#define unk_40b130 (*(_BYTE *)((char *)&data_40a140 + 4080))
#define unk_40b138 (*(_BYTE *)((char *)&data_40a140 + 4088))
#define unk_40b140 (*(_BYTE *)((char *)&data_40a140 + 4096))
#define unk_40b154 (*(_BYTE *)((char *)&data_40a140 + 4116))
#define unk_40b164 (*(_BYTE *)((char *)&data_40a140 + 4132))
#define unk_40b178 (*(_BYTE *)((char *)&data_40a140 + 4152))
#define unk_40b18c (*(_BYTE *)((char *)&data_40a140 + 4172))
#define unk_40b19c (*(_BYTE *)((char *)&data_40a140 + 4188))
#define unk_40b1ac (*(_BYTE *)((char *)&data_40a140 + 4204))
#define unk_40b1bc (*(_BYTE *)((char *)&data_40a140 + 4220))
#define unk_40b1c4 (*(_BYTE *)((char *)&data_40a140 + 4228))
#define unk_40b1cc (*(_BYTE *)((char *)&data_40a140 + 4236))
#define unk_40b1d4 (*(_BYTE *)((char *)&data_40a140 + 4244))
#define unk_40b1dc (*(_BYTE *)((char *)&data_40a140 + 4252))
#define unk_40b1e4 (*(_BYTE *)((char *)&data_40a140 + 4260))
#define unk_40b1ec (*(_BYTE *)((char *)&data_40a140 + 4268))
#define unk_40b4f8 (*(_BYTE *)((char *)&data_40a140 + 5048))
#define unk_40b980 (*(_BYTE *)((char *)&data_40a140 + 6208))
#define unk_40bb00 (*(_BYTE *)((char *)&data_40a140 + 6592))
#define unk_40bc80 (*(_BYTE *)((char *)&data_40a140 + 6976))
#define unk_40bce0 (*(_BYTE *)((char *)&data_40a140 + 7072))
#define unk_40bcf0 (*(_BYTE *)((char *)&data_40a140 + 7088))
struct data_40d008 { // next to each other, as in the program
  unsigned __int8 byte_40d008[256];
  int dword_40d108;
  int dword_40d10c;
  int dword_40d110;
  unsigned __int8 unnamed_40d114[12];
  int dword_40d120;
  unsigned __int8 unnamed_40d124[4];
  void *off_40d128[1];
  unsigned __int8 more_40d12c[4];
  void *more_40d130[1];
  unsigned __int8 more_40d134[4];
  unsigned __int8 byte_40d138[624]; // its end is not proven
  void *more_40d3a8[2];
  int dword_40d3b0[89];
  unsigned __int8 unnamed_40d514[4];
  unsigned __int8 byte_40d518[4];
  unsigned __int8 byte_40d51c[4]; // its end is not proven
  unsigned __int8 byte_40d520[64]; // its end is not proven
  int dword_40d560;
  int dword_40d564;
  int dword_40d568[71];
  unsigned __int8 unnamed_40d684[4];
  unsigned __int8 byte_40d688[1064]; // its end is not proven
  int dword_40dab0;
  unsigned __int8 byte_40dab4[4];
  unsigned __int8 byte_40dab8[243];
  unsigned __int8 unnamed_40dbab[1];
  unsigned __int8 byte_40dbac[4]; // its end is not proven
  void *off_40dbb0[43];
  unsigned __int8 more_40dc5c[12];
  void *more_40dc68[43];
  unsigned __int8 more_40dd14[4];
  unsigned __int8 byte_40dd18[88]; // its end is not proven
  void *more_40dd70[32];
  int dword_40ddf0;
  void *off_40ddf4[10];
  unsigned __int8 unnamed_40de1c[4];
  unsigned __int8 byte_40de20[4];
  unsigned __int8 byte_40de24[4];
  int dword_40de28;
  int dword_40de2c;
  int dword_40de30;
  int dword_40de34;
  int dword_40de38;
  int dword_40de3c;
  int dword_40de40;
  int dword_40de44;
  int dword_40de48;
  int dword_40de4c;
  unsigned __int8 unnamed_40de50[8];
  int dword_40de58;
  int dword_40de5c;
  int dword_40de60;
  int dword_40de64;
  int dword_40de68;
  int dword_40de6c;
  int dword_40de70;
  int dword_40de74;
};
extern struct data_40d008 data_40d008;
#define byte_40d008 data_40d008.byte_40d008
#define dword_40d108 data_40d008.dword_40d108
#define dword_40d10c data_40d008.dword_40d10c
#define dword_40d110 data_40d008.dword_40d110
#define dword_40d120 data_40d008.dword_40d120
#define off_40d128 data_40d008.off_40d128
#define byte_40d138 data_40d008.byte_40d138
#define dword_40d3b0 data_40d008.dword_40d3b0
#define byte_40d518 data_40d008.byte_40d518
#define byte_40d51c data_40d008.byte_40d51c
#define byte_40d520 data_40d008.byte_40d520
#define dword_40d560 data_40d008.dword_40d560
#define dword_40d564 data_40d008.dword_40d564
#define dword_40d568 data_40d008.dword_40d568
#define byte_40d688 data_40d008.byte_40d688
#define dword_40dab0 data_40d008.dword_40dab0
#define byte_40dab4 data_40d008.byte_40dab4
#define byte_40dab8 data_40d008.byte_40dab8
#define byte_40dbac data_40d008.byte_40dbac
#define off_40dbb0 data_40d008.off_40dbb0
#define byte_40dd18 data_40d008.byte_40dd18
#define dword_40ddf0 data_40d008.dword_40ddf0
#define off_40ddf4 data_40d008.off_40ddf4
#define byte_40de20 data_40d008.byte_40de20
#define byte_40de24 data_40d008.byte_40de24
#define dword_40de28 data_40d008.dword_40de28
#define dword_40de2c data_40d008.dword_40de2c
#define dword_40de30 data_40d008.dword_40de30
#define dword_40de34 data_40d008.dword_40de34
#define dword_40de38 data_40d008.dword_40de38
#define dword_40de3c data_40d008.dword_40de3c
#define dword_40de40 data_40d008.dword_40de40
#define dword_40de44 data_40d008.dword_40de44
#define dword_40de48 data_40d008.dword_40de48
#define dword_40de4c data_40d008.dword_40de4c
#define dword_40de58 data_40d008.dword_40de58
#define dword_40de5c data_40d008.dword_40de5c
#define dword_40de60 data_40d008.dword_40de60
#define dword_40de64 data_40d008.dword_40de64
#define dword_40de68 data_40d008.dword_40de68
#define dword_40de6c data_40d008.dword_40de6c
#define dword_40de70 data_40d008.dword_40de70
#define dword_40de74 data_40d008.dword_40de74
#define unk_40d198 (*(_BYTE *)((char *)&data_40d008 + 400))
#define unk_40d3a8 (*(_BYTE *)((char *)&data_40d008 + 928))
#define unk_40d3b4 (*(int (*)[89])((char *)&data_40d008 + 940))
#define unk_40d56c (*(int (*)[71])((char *)&data_40d008 + 1380))
#define unk_40dabc (*(_BYTE *)((char *)&data_40d008 + 2740))
#define unk_40dac8 (*(_BYTE *)((char *)&data_40d008 + 2752))
#define unk_40dba8 (*(int *)((char *)&data_40d008 + 2976))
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
#define unk_40e120 (*(int *)((char *)&dword_40dee0 + 576))
#define unk_40e124 (*(int *)((char *)&dword_40dee0 + 580))
#define unk_40e12c (*(int *)((char *)&dword_40dee0 + 588))
#define unk_40e130 (*(_BYTE *)((char *)&dword_40dee0 + 592))
#define unk_40e188 (*(_BYTE *)((char *)&dword_40dee0 + 680))
#define unk_40e454 (*(int (*)[3])((char *)&dword_40dee0 + 1396))
#define unk_40e458 (*(int (*)[2])((char *)&dword_40dee0 + 1400))
#define unk_40e460 (*(int *)((char *)&dword_40dee0 + 1408))
#define unk_40e468 (*(int *)((char *)&dword_40dee0 + 1416))
#define unk_40e46c (*(int *)((char *)&dword_40dee0 + 1420))
#define unk_40e474 (*(int *)((char *)&dword_40dee0 + 1428))
#define unk_40e484 (*(int *)((char *)&dword_40dee0 + 1444))
#define unk_40e498 (*(_BYTE *)((char *)&dword_40dee0 + 1464))
#define unk_40e4ca (*(_BYTE *)((char *)&dword_40dee0 + 1514))
#define unk_40e6d2 (*(_WORD *)((char *)&dword_40dee0 + 2034))
#define unk_40eac0 (*(_BYTE *)((char *)&dword_40dee0 + 3040))
#define unk_40ebc4 (*(_BYTE *)((char *)&dword_40dee0 + 3300))
#define unk_40ebc8 (*(int *)((char *)&dword_40dee0 + 3304))
#define unk_40ebcc (*(int *)((char *)&dword_40dee0 + 3308))
#define unk_40ebd0 (*(int *)((char *)&dword_40dee0 + 3312))
#define unk_40ebd4 (*(int *)((char *)&dword_40dee0 + 3316))
#define unk_40ebd8 (*(int *)((char *)&dword_40dee0 + 3320))
#define unk_40ebdc (*(int *)((char *)&dword_40dee0 + 3324))
#define unk_40ebe0 (*(_BYTE *)((char *)&dword_40dee0 + 3328))
#define unk_40ed30 (*(int *)((char *)&dword_40dee0 + 3664))
#define unk_40ed4c (*(int *)((char *)&dword_40dee0 + 3692))
#define unk_40ed50 (*(int *)((char *)&dword_40dee0 + 3696))
#define unk_40ed54 (*(int *)((char *)&dword_40dee0 + 3700))
#define unk_40ed58 (*(int *)((char *)&dword_40dee0 + 3704))
#define unk_40ed5c (*(int *)((char *)&dword_40dee0 + 3708))
#define unk_40ed64 (*(int *)((char *)&dword_40dee0 + 3716))
#define unk_40ed68 (*(int *)((char *)&dword_40dee0 + 3720))
#define unk_40ed6c (*(int *)((char *)&dword_40dee0 + 3724))
#define unk_40ed84 (*(_BYTE *)((char *)&dword_40dee0 + 3748))
#define unk_40ed88 (*(_BYTE *)((char *)&dword_40dee0 + 3752))
#define unk_40ed8c (*(int *)((char *)&dword_40dee0 + 3756))
#define unk_40ed94 (*(int *)((char *)&dword_40dee0 + 3764))
#define unk_40ed98 (*(int *)((char *)&dword_40dee0 + 3768))
#define unk_40eda0 (*(int (*)[64])((char *)&dword_40dee0 + 3776))
#define unk_40eda4 (*(_BYTE *)((char *)&dword_40dee0 + 3780))
#define unk_40eea0 (*(int *)((char *)&dword_40dee0 + 4032))
#define unk_40eea4 (*(int *)((char *)&dword_40dee0 + 4036))
#define unk_40eea8 (*(int *)((char *)&dword_40dee0 + 4040))
#define unk_40eeac (*(int *)((char *)&dword_40dee0 + 4044))
#define unk_40eebc (*(int *)((char *)&dword_40dee0 + 4060))
#define unk_40eec0 (*(_BYTE *)((char *)&dword_40dee0 + 4064))
#define unk_40fec0 (*(int *)((char *)&dword_40dee0 + 8160))
#define unk_40fec4 (*(int *)((char *)&dword_40dee0 + 8164))
#define unk_40fec8 (*(int *)((char *)&dword_40dee0 + 8168))
int dword_40a070 = 49962;
int dword_40a074 = 49976;
int dword_40a078 = 49990;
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
  {(void *)&unk_40e130, (void *)&unk_40e188, (void *)0x6e0028ULL, (void *)0x6c0075ULL, (void *)0x29006cULL, 0, (void *)0x6c756e28ULL, 
  (void *)0x296cULL, 0, (void *)0x6000006ULL, (void *)0x100ULL, (void *)0x6030010ULL, (void *)0x10020600ULL, (void *)0x45454504ULL, 
  (void *)0x5050505ULL, (void *)0x303505ULL, (void *)0x50ULL, (void *)0x38202800ULL, (void *)0x8075850ULL, (void *)0x30303700ULL, 
  (void *)0x75057ULL, (void *)0x8202000ULL, 0, (void *)0x60686008ULL, (void *)0x606060ULL, (void *)0x78707800ULL, (void *)0x8787878ULL, 
  (void *)0x807ULL, (void *)0x8080007ULL, (void *)0x8000008ULL, (void *)0x7000800ULL, (void *)0x8ULL, (void *)0x45726f43ULL, 
  (void *)0x50746978ULL, (void *)0x65636f72ULL, (void *)0x7373ULL, (void *)0x73006dULL, (void *)0x6f0063ULL, (void *)0x650072ULL, 
  (void *)0x2e0065ULL, (void *)0x6c0064ULL, (void *)0x6cULL, (void *)0x750072ULL, (void *)0x74006eULL, (void *)0x6d0069ULL, 
  (void *)0x200065ULL, (void *)0x720065ULL, (void *)0x6f0072ULL, (void *)0x200072ULL, 0, (void *)0xa000dULL, 0, (void *)0x4c0054ULL, 
  (void *)0x53004fULL, (void *)0x200053ULL, (void *)0x720065ULL, (void *)0x6f0072ULL, (void *)0xd0072ULL, (void *)0xaULL, (void *)0x490053ULL, 
  (void *)0x47004eULL, (void *)0x650020ULL, (void *)0x720072ULL, (void *)0x72006fULL, (void *)0xa000dULL, 0, (void *)0x4f0044ULL, 
  (void *)0x41004dULL, (void *)0x4e0049ULL, (void *)0x650020ULL, (void *)0x720072ULL, (void *)0x72006fULL, (void *)0xa000dULL, 0, 0, 
  (void *)0x360052ULL, (void *)0x330030ULL, (void *)0xd0033ULL, (void *)0x2d000aULL, (void *)0x410020ULL, (void *)0x740074ULL, 
  (void *)0x6d0065ULL, (void *)0x740070ULL, (void *)0x740020ULL, (void *)0x20006fULL, (void *)0x730075ULL, (void *)0x200065ULL, 
  (void *)0x53004dULL, (void *)0x4c0049ULL, (void *)0x630020ULL, (void *)0x64006fULL, (void *)0x200065ULL, (void *)0x720066ULL, 
  (void *)0x6d006fULL, (void *)0x740020ULL, (void *)0x690068ULL, (void *)0x200073ULL, (void *)0x730061ULL, (void *)0x650073ULL, 
  (void *)0x62006dULL, (void *)0x79006cULL, (void *)0x640020ULL, (void *)0x720075ULL, (void *)0x6e0069ULL, (void *)0x200067ULL, 
  (void *)0x61006eULL, (void *)0x690074ULL, (void *)0x650076ULL, (void *)0x630020ULL, (void *)0x64006fULL, (void *)0x200065ULL, 
  (void *)0x6e0069ULL, (void *)0x740069ULL, (void *)0x610069ULL, (void *)0x69006cULL, (void *)0x61007aULL, (void *)0x690074ULL, 
  (void *)0x6e006fULL, (void *)0x54000aULL, (void *)0x690068ULL, (void *)0x200073ULL, (void *)0x6e0069ULL, (void *)0x690064ULL, 
  (void *)0x610063ULL, (void *)0x650074ULL, (void *)0x200073ULL, (void *)0x200061ULL, (void *)0x750062ULL, (void *)0x200067ULL, 
  (void *)0x6e0069ULL, (void *)0x790020ULL, (void *)0x75006fULL, (void *)0x200072ULL, (void *)0x700061ULL, (void *)0x6c0070ULL, 
  (void *)0x630069ULL, (void *)0x740061ULL, (void *)0x6f0069ULL, (void *)0x2e006eULL, (void *)0x490020ULL, (void *)0x200074ULL, 
  (void *)0x730069ULL, (void *)0x6d0020ULL, (void *)0x73006fULL, (void *)0x200074ULL, (void *)0x69006cULL, (void *)0x65006bULL, 
  (void *)0x79006cULL, (void *)0x740020ULL, (void *)0x650068ULL, (void *)0x720020ULL, (void *)0x730065ULL, (void *)0x6c0075ULL, 
  (void *)0x200074ULL, (void *)0x66006fULL, (void *)0x630020ULL, (void *)0x6c0061ULL, (void *)0x69006cULL, (void *)0x67006eULL, 
  (void *)0x610020ULL, (void *)0x20006eULL, (void *)0x53004dULL, (void *)0x4c0049ULL, (void *)0x63002dULL, (void *)0x6d006fULL, 
  (void *)0x690070ULL, (void *)0x65006cULL, (void *)0x200064ULL, (void *)0x2f0028ULL, (void *)0x6c0063ULL, (void *)0x290072ULL, 
  (void *)0x660020ULL, (void *)0x6e0075ULL, (void *)0x740063ULL, (void *)0x6f0069ULL, (void *)0x20006eULL, (void *)0x720066ULL, 
  (void *)0x6d006fULL, (void *)0x610020ULL, (void *)0x6e0020ULL, (void *)0x740061ULL, (void *)0x760069ULL, (void *)0x200065ULL, 
  (void *)0x6f0063ULL, (void *)0x73006eULL, (void *)0x720074ULL, (void *)0x630075ULL, (void *)0x6f0074ULL, (void *)0x200072ULL, 
  (void *)0x72006fULL, (void *)0x660020ULL, (void *)0x6f0072ULL, (void *)0x20006dULL, (void *)0x6c0044ULL, (void *)0x4d006cULL, 
  (void *)0x690061ULL, (void *)0x2e006eULL, (void *)0xa000dULL, 0, (void *)0x360052ULL, (void *)0x330030ULL, (void *)0xd0032ULL, 
  (void *)0x2d000aULL, (void *)0x6e0020ULL, (void *)0x74006fULL, (void *)0x650020ULL, (void *)0x6f006eULL, (void *)0x670075ULL, 
  (void *)0x200068ULL, (void *)0x700073ULL, (void *)0x630061ULL, (void *)0x200065ULL, (void *)0x6f0066ULL, (void *)0x200072ULL, 
  (void *)0x6f006cULL, (void *)0x610063ULL, (void *)0x65006cULL, (void *)0x690020ULL, (void *)0x66006eULL, (void *)0x72006fULL, 
  (void *)0x61006dULL, (void *)0x690074ULL, (void *)0x6e006fULL, (void *)0xa000dULL, 0, (void *)0x360052ULL, (void *)0x330030ULL, 
  (void *)0xd0031ULL, (void *)0x2d000aULL, (void *)0x410020ULL, (void *)0x740074ULL, (void *)0x6d0065ULL, (void *)0x740070ULL, 
  (void *)0x740020ULL, (void *)0x20006fULL, (void *)0x6e0069ULL, (void *)0x740069ULL, (void *)0x610069ULL, (void *)0x69006cULL, 
  (void *)0x65007aULL, (void *)0x740020ULL, (void *)0x650068ULL, (void *)0x430020ULL, (void *)0x540052ULL, (void *)0x6d0020ULL, 
  (void *)0x72006fULL, (void *)0x200065ULL, (void *)0x680074ULL, (void *)0x6e0061ULL, (void *)0x6f0020ULL, (void *)0x63006eULL, 
  (void *)0x2e0065ULL, (void *)0x54000aULL, (void *)0x690068ULL, (void *)0x200073ULL, (void *)0x6e0069ULL, (void *)0x690064ULL, 
  (void *)0x610063ULL, (void *)0x650074ULL, (void *)0x200073ULL, (void *)0x200061ULL, (void *)0x750062ULL, (void *)0x200067ULL, 
  (void *)0x6e0069ULL, (void *)0x790020ULL, (void *)0x75006fULL, (void *)0x200072ULL, (void *)0x700061ULL, (void *)0x6c0070ULL, 
  (void *)0x630069ULL, (void *)0x740061ULL, (void *)0x6f0069ULL, (void *)0x2e006eULL, (void *)0xa000dULL, 0, (void *)0x360052ULL, 
  (void *)0x330030ULL, (void *)0xd0030ULL, (void *)0x2d000aULL, (void *)0x430020ULL, (void *)0x540052ULL, (void *)0x6e0020ULL, 
  (void *)0x74006fULL, (void *)0x690020ULL, (void *)0x69006eULL, (void *)0x690074ULL, (void *)0x6c0061ULL, (void *)0x7a0069ULL, 
  (void *)0x640065ULL, (void *)0xa000dULL, 0, (void *)0x360052ULL, (void *)0x320030ULL, (void *)0xd0038ULL, (void *)0x2d000aULL, 
  (void *)0x750020ULL, (void *)0x61006eULL, (void *)0x6c0062ULL, (void *)0x200065ULL, (void *)0x6f0074ULL, (void *)0x690020ULL, 
  (void *)0x69006eULL, (void *)0x690074ULL, (void *)0x6c0061ULL, (void *)0x7a0069ULL, (void *)0x200065ULL, (void *)0x650068ULL, 
  (void *)0x700061ULL, (void *)0xa000dULL, 0, 0, (void *)0x360052ULL, (void *)0x320030ULL, (void *)0xd0037ULL, (void *)0x2d000aULL, 
  (void *)0x6e0020ULL, (void *)0x74006fULL, (void *)0x650020ULL, (void *)0x6f006eULL, (void *)0x670075ULL, (void *)0x200068ULL, 
  (void *)0x700073ULL, (void *)0x630061ULL, (void *)0x200065ULL, (void *)0x6f0066ULL, (void *)0x200072ULL, (void *)0x6f006cULL, 
  (void *)0x690077ULL, (void *)0x20006fULL, (void *)0x6e0069ULL, (void *)0x740069ULL, (void *)0x610069ULL, (void *)0x69006cULL, 
  (void *)0x61007aULL, (void *)0x690074ULL, (void *)0x6e006fULL, (void *)0xa000dULL, 0, 0, (void *)0x360052ULL, (void *)0x320030ULL, 
  (void *)0xd0036ULL, (void *)0x2d000aULL, (void *)0x6e0020ULL, (void *)0x74006fULL, (void *)0x650020ULL, (void *)0x6f006eULL, 
  (void *)0x670075ULL, (void *)0x200068ULL, (void *)0x700073ULL, (void *)0x630061ULL, (void *)0x200065ULL, (void *)0x6f0066ULL, 
  (void *)0x200072ULL, (void *)0x740073ULL, (void *)0x690064ULL, (void *)0x20006fULL, (void *)0x6e0069ULL, (void *)0x740069ULL, 
  (void *)0x610069ULL, (void *)0x69006cULL, (void *)0x61007aULL, (void *)0x690074ULL, (void *)0x6e006fULL, (void *)0xa000dULL, 0, 0, 
  (void *)0x360052ULL, (void *)0x320030ULL, (void *)0xd0035ULL, (void *)0x2d000aULL, (void *)0x700020ULL, (void *)0x720075ULL, 
  (void *)0x200065ULL, (void *)0x690076ULL, (void *)0x740072ULL, (void *)0x610075ULL, (void *)0x20006cULL, (void *)0x750066ULL, 
  (void *)0x63006eULL, (void *)0x690074ULL, (void *)0x6e006fULL, (void *)0x630020ULL, (void *)0x6c0061ULL, (void *)0xd006cULL, (void *)0xaULL, 
  0, (void *)0x360052ULL, (void *)0x320030ULL, (void *)0xd0034ULL, (void *)0x2d000aULL, (void *)0x6e0020ULL, (void *)0x74006fULL, 
  (void *)0x650020ULL, (void *)0x6f006eULL, (void *)0x670075ULL, (void *)0x200068ULL, (void *)0x700073ULL, (void *)0x630061ULL, 
  (void *)0x200065ULL, (void *)0x6f0066ULL, (void *)0x200072ULL, (void *)0x6f005fULL, (void *)0x65006eULL, (void *)0x690078ULL, 
  (void *)0x2f0074ULL, (void *)0x740061ULL, (void *)0x780065ULL, (void *)0x740069ULL, (void *)0x740020ULL, (void *)0x620061ULL, 
  (void *)0x65006cULL, (void *)0xa000dULL, 0, 0, (void *)0x360052ULL, (void *)0x310030ULL, (void *)0xd0039ULL, (void *)0x2d000aULL, 
  (void *)0x750020ULL, (void *)0x61006eULL, (void *)0x6c0062ULL, (void *)0x200065ULL, (void *)0x6f0074ULL, (void *)0x6f0020ULL, 
  (void *)0x650070ULL, (void *)0x20006eULL, (void *)0x6f0063ULL, (void *)0x73006eULL, (void *)0x6c006fULL, (void *)0x200065ULL, 
  (void *)0x650064ULL, (void *)0x690076ULL, (void *)0x650063ULL, (void *)0xa000dULL, 0, 0, (void *)0x360052ULL, (void *)0x310030ULL, 
  (void *)0xd0038ULL, (void *)0x2d000aULL, (void *)0x750020ULL, (void *)0x65006eULL, (void *)0x700078ULL, (void *)0x630065ULL, 
  (void *)0x650074ULL, (void *)0x200064ULL, (void *)0x650068ULL, (void *)0x700061ULL, (void *)0x650020ULL, (void *)0x720072ULL, 
  (void *)0x72006fULL, (void *)0xa000dULL, 0, 0, (void *)0x360052ULL, (void *)0x310030ULL, (void *)0xd0037ULL, (void *)0x2d000aULL, 
  (void *)0x750020ULL, (void *)0x65006eULL, (void *)0x700078ULL, (void *)0x630065ULL, (void *)0x650074ULL, (void *)0x200064ULL, 
  (void *)0x75006dULL, (void *)0x74006cULL, (void *)0x740069ULL, (void *)0x720068ULL, (void *)0x610065ULL, (void *)0x200064ULL, 
  (void *)0x6f006cULL, (void *)0x6b0063ULL, (void *)0x650020ULL, (void *)0x720072ULL, (void *)0x72006fULL, (void *)0xa000dULL, 0, 0, 
  (void *)0x360052ULL, (void *)0x310030ULL, (void *)0xd0036ULL, (void *)0x2d000aULL, (void *)0x6e0020ULL, (void *)0x74006fULL, 
  (void *)0x650020ULL, (void *)0x6f006eULL, (void *)0x670075ULL, (void *)0x200068ULL, (void *)0x700073ULL, (void *)0x630061ULL, 
  (void *)0x200065ULL, (void *)0x6f0066ULL, (void *)0x200072ULL, (void *)0x680074ULL, (void *)0x650072ULL, (void *)0x640061ULL, 
  (void *)0x640020ULL, (void *)0x740061ULL, (void *)0xd0061ULL, (void *)0xaULL, (void *)0x360052ULL, (void *)0x310030ULL, (void *)0xd0030ULL, 
  (void *)0x2d000aULL, (void *)0x610020ULL, (void *)0x6f0062ULL, (void *)0x740072ULL, (void *)0x290028ULL, (void *)0x680020ULL, 
  (void *)0x730061ULL, (void *)0x620020ULL, (void *)0x650065ULL, (void *)0x20006eULL, (void *)0x610063ULL, (void *)0x6c006cULL, 
  (void *)0x640065ULL, (void *)0xa000dULL, 0, (void *)0x360052ULL, (void *)0x300030ULL, (void *)0xd0039ULL, (void *)0x2d000aULL, 
  (void *)0x6e0020ULL, (void *)0x74006fULL, (void *)0x650020ULL, (void *)0x6f006eULL, (void *)0x670075ULL, (void *)0x200068ULL, 
  (void *)0x700073ULL, (void *)0x630061ULL, (void *)0x200065ULL, (void *)0x6f0066ULL, (void *)0x200072ULL, (void *)0x6e0065ULL, 
  (void *)0x690076ULL, (void *)0x6f0072ULL, (void *)0x6d006eULL, (void *)0x6e0065ULL, (void *)0xd0074ULL, (void *)0xaULL, (void *)0x360052ULL, 
  (void *)0x300030ULL, (void *)0xd0038ULL, (void *)0x2d000aULL, (void *)0x6e0020ULL, (void *)0x74006fULL, (void *)0x650020ULL, 
  (void *)0x6f006eULL, (void *)0x670075ULL, (void *)0x200068ULL, (void *)0x700073ULL, (void *)0x630061ULL, (void *)0x200065ULL, 
  (void *)0x6f0066ULL, (void *)0x200072ULL, (void *)0x720061ULL, (void *)0x750067ULL, (void *)0x65006dULL, (void *)0x74006eULL, 
  (void *)0xd0073ULL, (void *)0xaULL, 0, (void *)0x360052ULL, (void *)0x300030ULL, (void *)0xd0032ULL, (void *)0x2d000aULL, 
  (void *)0x660020ULL, (void *)0x6f006cULL, (void *)0x740061ULL, (void *)0x6e0069ULL, (void *)0x200067ULL, (void *)0x6f0070ULL, 
  (void *)0x6e0069ULL, (void *)0x200074ULL, (void *)0x750073ULL, (void *)0x700070ULL, (void *)0x72006fULL, (void *)0x200074ULL, 
  (void *)0x6f006eULL, (void *)0x200074ULL, (void *)0x6f006cULL, (void *)0x640061ULL, (void *)0x640065ULL, (void *)0xa000dULL, 0, 0, 
  (void *)0x2ULL, (void *)&unk_40ad18, (void *)0x8ULL, (void *)&unk_40acc0, (void *)0x9ULL, (void *)&unk_40ac68, (void *)0xaULL, 
  (void *)&unk_40ac20, (void *)0x10ULL, (void *)&unk_40abc8, (void *)0x11ULL, (void *)&unk_40ab68, (void *)0x12ULL, (void *)&unk_40ab20, 
  (void *)0x13ULL, (void *)&unk_40aac8, (void *)0x18ULL, (void *)&unk_40aa58, (void *)0x19ULL, (void *)&unk_40aa08, (void *)0x1aULL, 
  (void *)&unk_40a998, (void *)0x1bULL, (void *)&unk_40a928, (void *)0x1cULL, (void *)&unk_40a8d8, (void *)0x1eULL, (void *)&unk_40a898, 
  (void *)0x1fULL, (void *)&unk_40a7d0, (void *)0x20ULL, (void *)&unk_40a768, (void *)0x21ULL, (void *)&unk_40a578, (void *)0x78ULL, 
  (void *)&unk_40a554, (void *)0x79ULL, (void *)&unk_40a538, (void *)0x7aULL, (void *)&unk_40a51c, (void *)0xfcULL, (void *)&unk_40a514, 
  (void *)0xffULL, (void *)&unk_40a4f4, (void *)0x69004dULL, (void *)0x720063ULL, (void *)0x73006fULL, (void *)0x66006fULL, 
  (void *)0x200074ULL, (void *)0x690056ULL, (void *)0x750073ULL, (void *)0x6c0061ULL, (void *)0x430020ULL, (void *)0x2b002bULL, 
  (void *)0x520020ULL, (void *)0x6e0075ULL, (void *)0x690074ULL, (void *)0x65006dULL, (void *)0x4c0020ULL, (void *)0x620069ULL, 
  (void *)0x610072ULL, (void *)0x790072ULL, 0, (void *)0xa000aULL, 0, (void *)0x2e002eULL, (void *)0x2eULL, (void *)0x70003cULL, 
  (void *)0x6f0072ULL, (void *)0x720067ULL, (void *)0x6d0061ULL, (void *)0x6e0020ULL, (void *)0x6d0061ULL, (void *)0x200065ULL, 
  (void *)0x6e0075ULL, (void *)0x6e006bULL, (void *)0x77006fULL, (void *)0x3e006eULL, 0, (void *)0x750052ULL, (void *)0x74006eULL, 
  (void *)0x6d0069ULL, (void *)0x200065ULL, (void *)0x720045ULL, (void *)0x6f0072ULL, (void *)0x210072ULL, (void *)0xa000aULL, 
  (void *)0x720050ULL, (void *)0x67006fULL, (void *)0x610072ULL, (void *)0x3a006dULL, (void *)0x20ULL, (void *)0xc0000005ULL, (void *)0xbULL, 
  0, (void *)0xc000001dULL, (void *)0x4ULL, 0, (void *)0xc0000096ULL, (void *)0x4ULL, 0, (void *)0xc000008dULL, (void *)0x8ULL, 0, 
  (void *)0xc000008eULL, (void *)0x8ULL, 0, (void *)0xc000008fULL, (void *)0x8ULL, 0, (void *)0xc0000090ULL, (void *)0x8ULL, 0, 
  (void *)0xc0000091ULL, (void *)0x8ULL, 0, (void *)0xc0000092ULL, (void *)0x8ULL, 0, (void *)0xc0000093ULL, (void *)0x8ULL, 0, 
  (void *)0xc00002b4ULL, (void *)0x8ULL, 0, (void *)0xc00002b5ULL, (void *)0x8ULL, 0, (void *)0x3ULL, (void *)0x9ULL, (void *)0x90ULL, 
  (void *)0xcULL, (void *)0x45004bULL, (void *)0x4e0052ULL, (void *)0x4c0045ULL, (void *)0x320033ULL, (void *)0x44002eULL, (void *)0x4c004cULL, 
  0, (void *)0x46736c46ULL, (void *)0x656572ULL, (void *)0x53736c46ULL, (void *)0x61567465ULL, (void *)0x65756cULL, (void *)0x47736c46ULL, 
  (void *)0x61567465ULL, (void *)0x65756cULL, (void *)0x41736c46ULL, (void *)0x636f6c6cULL, 0, (void *)0x480048ULL, (void *)0x6d003aULL, 
  (void *)0x3a006dULL, (void *)0x730073ULL, 0, (void *)0x640064ULL, (void *)0x640064ULL, (void *)0x20002cULL, (void *)0x4d004dULL, 
  (void *)0x4d004dULL, (void *)0x640020ULL, (void *)0x2c0064ULL, (void *)0x790020ULL, (void *)0x790079ULL, (void *)0x79ULL, 
  (void *)0x4d004dULL, (void *)0x64002fULL, (void *)0x2f0064ULL, (void *)0x790079ULL, 0, (void *)0x4d0050ULL, 0, (void *)0x4d0041ULL, 0, 
  (void *)0x650044ULL, (void *)0x650063ULL, (void *)0x62006dULL, (void *)0x720065ULL, 0, (void *)0x6f004eULL, (void *)0x650076ULL, 
  (void *)0x62006dULL, (void *)0x720065ULL, 0, (void *)0x63004fULL, (void *)0x6f0074ULL, (void *)0x650062ULL, (void *)0x72ULL, 
  (void *)0x650053ULL, (void *)0x740070ULL, (void *)0x6d0065ULL, (void *)0x650062ULL, (void *)0x72ULL, (void *)0x750041ULL, 
  (void *)0x750067ULL, (void *)0x740073ULL, 0, (void *)0x75004aULL, (void *)0x79006cULL, 0, (void *)0x75004aULL, (void *)0x65006eULL, 0, 
  (void *)0x700041ULL, (void *)0x690072ULL, (void *)0x6cULL, (void *)0x61004dULL, (void *)0x630072ULL, (void *)0x68ULL, (void *)0x650046ULL, 
  (void *)0x720062ULL, (void *)0x610075ULL, (void *)0x790072ULL, 0, (void *)0x61004aULL, (void *)0x75006eULL, (void *)0x720061ULL, 
  (void *)0x79ULL, (void *)0x650044ULL, (void *)0x63ULL, (void *)0x6f004eULL, (void *)0x76ULL, (void *)0x63004fULL, (void *)0x74ULL, 
  (void *)0x650053ULL, (void *)0x70ULL, (void *)0x750041ULL, (void *)0x67ULL, (void *)0x75004aULL, (void *)0x6cULL, (void *)0x75004aULL, 
  (void *)0x6eULL, (void *)0x61004dULL, (void *)0x79ULL, (void *)0x700041ULL, (void *)0x72ULL, (void *)0x61004dULL, (void *)0x72ULL, 
  (void *)0x650046ULL, (void *)0x62ULL, (void *)0x61004aULL, (void *)0x6eULL, (void *)0x610053ULL, (void *)0x750074ULL, (void *)0x640072ULL, 
  (void *)0x790061ULL, 0, (void *)0x720046ULL, (void *)0x640069ULL, (void *)0x790061ULL, 0, (void *)0x680054ULL, (void *)0x720075ULL, 
  (void *)0x640073ULL, (void *)0x790061ULL, 0, (void *)0x650057ULL, (void *)0x6e0064ULL, (void *)0x730065ULL, (void *)0x610064ULL, 
  (void *)0x79ULL, (void *)0x750054ULL, (void *)0x730065ULL, (void *)0x610064ULL, (void *)0x79ULL, (void *)0x6f004dULL, (void *)0x64006eULL, 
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
  (void *)sub_4034ee, 0, (void *)0xfffffffeULL, 0, (void *)0xffffffccULL, 0, (void *)0xfffffffeULL, (void *)sub_4036f7, (void *)sub_40370b, 0, 
  (void *)0xfffffffeULL, 0, (void *)0xffffffc0ULL, 0, (void *)0xfffffffeULL, 0, (void *)sub_40504d, 0, (void *)0xfffffffeULL, 0, 
  (void *)0xffffffd8ULL, 0, (void *)0xfffffffeULL, 0, (void *)sub_405b9a, (void *)0xfffffffeULL, 0, (void *)sub_405ba9, (void *)0xfffffffeULL, 
  0, (void *)0xffffffd8ULL, 0, (void *)0xfffffffeULL, 0, (void *)sub_405d5c, (void *)0xfffffffeULL, 0, (void *)sub_405d68, 
  (void *)0xfffffffeULL, 0, (void *)0xffffffd0ULL, 0, (void *)0xfffffffeULL, 0, (void *)sub_40615c, 0, (void *)0xfffffffeULL, 0, 
  (void *)0xffffffccULL, 0, (void *)0xfffffffeULL, 0, (void *)sub_4062e6, 0, 0, (void *)sub_4062b2, (void *)0xfffffffeULL, 0, 
  (void *)0xffffffd4ULL, 0, (void *)0xfffffffeULL, 0, (void *)sub_406469, 0, (void *)0xfffffffeULL, 0, (void *)0xffffffd4ULL, 0, 
  (void *)0xfffffffeULL, 0, (void *)sub_4067dc, 0, (void *)0xfffffffeULL, 0, (void *)0xffffffccULL, 0, (void *)0xfffffffeULL, 0, 
  (void *)sub_406bae, 0, (void *)0xfffffffeULL, 0, (void *)0xffffffd4ULL, 0, (void *)0xfffffffeULL, 0, (void *)sub_406f32, 0, 
  (void *)0xfffffffeULL, 0, (void *)0xffffffd8ULL, 0, (void *)0xfffffffeULL, (void *)sub_4075ab, (void *)sub_4075be, 0, (void *)0xfffffffeULL, 
  0, (void *)0xffffffd8ULL, 0, (void *)0xfffffffeULL, (void *)sub_4075fc, (void *)sub_407600, 0, (void *)0xfffffffeULL, 0, 
  (void *)0xffffffc0ULL, 0, (void *)0xfffffffeULL, 0, (void *)sub_4077e9, 0, (void *)0xfffffffeULL, 0, (void *)0xffffffd4ULL, 0, 
  (void *)0xfffffffeULL, 0, (void *)sub_40799d, 0, (void *)0xfffffffeULL, 0, (void *)0xffffffd4ULL, 0, (void *)0xfffffffeULL, 0, 
  (void *)sub_408088, 0, (void *)0xfffffffeULL, 0, (void *)0xffffffd0ULL, 0, (void *)0xfffffffeULL, 0, (void *)sub_408859, 0, 
  (void *)0xfffffffeULL, 0, (void *)0xffffffd0ULL, 0, (void *)0xfffffffeULL, 0, (void *)sub_408932, 0, (void *)0xfffffffeULL, 0, 
  (void *)0xffffffccULL, 0, (void *)0xfffffffeULL, 0, (void *)sub_4092f4, 0, (void *)0xfffffffeULL, 0, (void *)0xffffffd0ULL, 0, 
  (void *)0xfffffffeULL, 0, (void *)sub_409642, 0, (void *)0xfffffffeULL, 0, (void *)0xffffffd4ULL, 0, (void *)0xfffffffeULL, 0, 
  (void *)sub_40999b, (void *)0xbfdcULL, 0, 0, (void *)0xc564ULL, (void *)0xa000ULL, 0, 0, 0, 0, 0, (void *)0xc0dcULL, (void *)0xc0eeULL, 
  (void *)0xc104ULL, (void *)0xc118ULL, (void *)0xc12cULL, (void *)0xc148ULL, (void *)0xc166ULL, (void *)0xc17aULL, (void *)0xc196ULL, 
  (void *)0xc1aeULL, (void *)0xc1c6ULL, (void *)0xc1d6ULL, (void *)0xc1e6ULL, (void *)0xc1f8ULL, (void *)0xc20cULL, (void *)0xc21aULL, 
  (void *)0xc226ULL, (void *)0xc236ULL, (void *)0xc24cULL, (void *)0xc262ULL, (void *)0xc27cULL, (void *)0xc292ULL, (void *)0xc2acULL, 
  (void *)0xc2beULL, (void *)0xc2e6ULL, (void *)0xc2f4ULL, (void *)0xc306ULL, (void *)0xc31eULL, (void *)0xc32aULL, (void *)0xc338ULL, 
  (void *)0xc346ULL, (void *)0xc350ULL, (void *)0xc368ULL, (void *)0xc378ULL, (void *)0xc38eULL, (void *)0xc39eULL, (void *)0xc3b6ULL, 
  (void *)0xc3c4ULL, (void *)0xc3deULL, (void *)0xc3eeULL, (void *)0xc404ULL, (void *)0xc41eULL, (void *)0xc426ULL, (void *)0xc432ULL, 
  (void *)0xc43eULL, (void *)0xc448ULL, (void *)0xc454ULL, (void *)0xc466ULL, (void *)0xc472ULL, (void *)0xc482ULL, (void *)0xc48eULL, 
  (void *)0xc49cULL, (void *)0xc4acULL, (void *)0xc4beULL, (void *)0xc4d2ULL, (void *)0xc4e2ULL, (void *)0xc4f8ULL, (void *)0xc50aULL, 
  (void *)0xc51cULL, (void *)0xc528ULL, (void *)0xc536ULL, (void *)0xc546ULL, (void *)0xc556ULL, 0, (void *)0x65470186ULL, 
  (void *)0x6d6f4374ULL, (void *)0x646e616dULL, (void *)0x656e694cULL, (void *)0x2d30041ULL, (void *)0x70616548ULL, (void *)0x49746553ULL, 
  (void *)0x726f666eULL, (void *)0x6974616dULL, (void *)0x6e6fULL, (void *)0x655404c0ULL, (void *)0x6e696d72ULL, (void *)0x50657461ULL, 
  (void *)0x65636f72ULL, (void *)0x7373ULL, (void *)0x654701c0ULL, (void *)0x72754374ULL, (void *)0x746e6572ULL, (void *)0x636f7250ULL, 
  (void *)0x737365ULL, (void *)0x6e5504d3ULL, (void *)0x646e6168ULL, (void *)0x4564656cULL, (void *)0x70656378ULL, (void *)0x6e6f6974ULL, 
  (void *)0x746c6946ULL, (void *)0x7265ULL, (void *)0x655304a5ULL, (void *)0x686e5574ULL, (void *)0x6c646e61ULL, (void *)0x78456465ULL, 
  (void *)0x74706563ULL, (void *)0x466e6f69ULL, (void *)0x65746c69ULL, (void *)0x3000072ULL, (void *)0x65447349ULL, (void *)0x67677562ULL, 
  (void *)0x72507265ULL, (void *)0x6e657365ULL, (void *)0x3040074ULL, (void *)0x72507349ULL, (void *)0x7365636fULL, (void *)0x46726f73ULL, 
  (void *)0x75746165ULL, (void *)0x72506572ULL, (void *)0x6e657365ULL, (void *)0xee0074ULL, (void *)0x65746e45ULL, (void *)0x69724372ULL, 
  (void *)0x61636974ULL, (void *)0x6365536cULL, (void *)0x6e6f6974ULL, (void *)0x3390000ULL, (void *)0x7661654cULL, (void *)0x69724365ULL, 
  (void *)0x61636974ULL, (void *)0x6365536cULL, (void *)0x6e6f6974ULL, (void *)0xca0000ULL, (void *)0x6f636544ULL, (void *)0x6f506564ULL, 
  (void *)0x65746e69ULL, (void *)0xea0072ULL, (void *)0x6f636e45ULL, (void *)0x6f506564ULL, (void *)0x65746e69ULL, (void *)0x2450072ULL, 
  (void *)0x50746547ULL, (void *)0x41636f72ULL, (void *)0x65726464ULL, (void *)0x7373ULL, (void *)0x65470218ULL, (void *)0x646f4d74ULL, 
  (void *)0x48656c75ULL, (void *)0x6c646e61ULL, (void *)0x5765ULL, (void *)0x78450119ULL, (void *)0x72507469ULL, (void *)0x7365636fULL, 
  (void *)0x5250073ULL, (void *)0x74697257ULL, (void *)0x6c694665ULL, (void *)0x2640065ULL, (void *)0x53746547ULL, (void *)0x61486474ULL, 
  (void *)0x656c646eULL, (void *)0x2140000ULL, (void *)0x4d746547ULL, (void *)0x6c75646fULL, (void *)0x6c694665ULL, (void *)0x6d614e65ULL, 
  (void *)0x5765ULL, (void *)0x65470213ULL, (void *)0x646f4d74ULL, (void *)0x46656c75ULL, (void *)0x4e656c69ULL, (void *)0x41656d61ULL, 
  (void *)0x1610000ULL, (void *)0x65657246ULL, (void *)0x69766e45ULL, (void *)0x6d6e6f72ULL, (void *)0x53746e65ULL, (void *)0x6e697274ULL, 
  (void *)0x577367ULL, (void *)0x69570511ULL, (void *)0x68436564ULL, (void *)0x6f547261ULL, (void *)0x746c754dULL, (void *)0x74794269ULL, 
  (void *)0x1da0065ULL, (void *)0x45746547ULL, (void *)0x7269766eULL, (void *)0x656d6e6fULL, (void *)0x7453746eULL, (void *)0x676e6972ULL, 
  (void *)0x5773ULL, (void *)0x6553046fULL, (void *)0x6e614874ULL, (void *)0x43656c64ULL, (void *)0x746e756fULL, (void *)0x2e30000ULL, 
  (void *)0x74696e49ULL, (void *)0x696c6169ULL, (void *)0x7243657aULL, (void *)0x63697469ULL, (void *)0x65536c61ULL, (void *)0x6f697463ULL, 
  (void *)0x646e416eULL, (void *)0x6e697053ULL, (void *)0x6e756f43ULL, (void *)0x1f30074ULL, (void *)0x46746547ULL, (void *)0x54656c69ULL, 
  (void *)0x657079ULL, (void *)0x65470263ULL, (void *)0x61745374ULL, (void *)0x70757472ULL, (void *)0x6f666e49ULL, (void *)0xd10057ULL, 
  (void *)0x656c6544ULL, (void *)0x72436574ULL, (void *)0x63697469ULL, (void *)0x65536c61ULL, (void *)0x6f697463ULL, (void *)0x4c5006eULL, 
  (void *)0x41736c54ULL, (void *)0x636f6c6cULL, (void *)0x4c70000ULL, (void *)0x47736c54ULL, (void *)0x61567465ULL, (void *)0x65756cULL, 
  (void *)0x6c5404c8ULL, (void *)0x74655373ULL, (void *)0x756c6156ULL, (void *)0x4c60065ULL, (void *)0x46736c54ULL, (void *)0x656572ULL, 
  (void *)0x6e4902efULL, (void *)0x6c726574ULL, (void *)0x656b636fULL, (void *)0x636e4964ULL, (void *)0x656d6572ULL, (void *)0x746eULL, 
  (void *)0x65530473ULL, (void *)0x73614c74ULL, (void *)0x72724574ULL, (void *)0x726fULL, (void *)0x654701c5ULL, (void *)0x72754374ULL, 
  (void *)0x746e6572ULL, (void *)0x65726854ULL, (void *)0x64496461ULL, (void *)0x2020000ULL, (void *)0x4c746547ULL, (void *)0x45747361ULL, 
  (void *)0x726f7272ULL, (void *)0x2eb0000ULL, (void *)0x65746e49ULL, (void *)0x636f6c72ULL, (void *)0x4464656bULL, (void *)0x65726365ULL, 
  (void *)0x746e656dULL, (void *)0x2cd0000ULL, (void *)0x70616548ULL, (void *)0x61657243ULL, (void *)0x6574ULL, (void *)0x755103a7ULL, 
  (void *)0x50797265ULL, (void *)0x6f667265ULL, (void *)0x6e616d72ULL, (void *)0x6f436563ULL, (void *)0x65746e75ULL, (void *)0x2930072ULL, 
  (void *)0x54746547ULL, (void *)0x436b6369ULL, (void *)0x746e756fULL, (void *)0x1c10000ULL, (void *)0x43746547ULL, (void *)0x65727275ULL, 
  (void *)0x7250746eULL, (void *)0x7365636fULL, (void *)0x644973ULL, (void *)0x65470279ULL, (void *)0x73795374ULL, (void *)0x546d6574ULL, 
  (void *)0x41656d69ULL, (void *)0x6c694673ULL, (void *)0x6d695465ULL, (void *)0x4b20065ULL, (void *)0x65656c53ULL, (void *)0x2cf0070ULL, 
  (void *)0x70616548ULL, (void *)0x65657246ULL, (void *)0x1720000ULL, (void *)0x43746547ULL, (void *)0x666e4950ULL, (void *)0x168006fULL, 
  (void *)0x41746547ULL, (void *)0x5043ULL, (void *)0x65470237ULL, (void *)0x4d454f74ULL, (void *)0x5043ULL, (void *)0x7349030aULL, 
  (void *)0x696c6156ULL, (void *)0x646f4364ULL, (void *)0x67615065ULL, (void *)0x4180065ULL, (void *)0x556c7452ULL, (void *)0x6e69776eULL, 
  (void *)0x33f0064ULL, (void *)0x64616f4cULL, (void *)0x7262694cULL, (void *)0x57797261ULL, (void *)0x2cb0000ULL, (void *)0x70616548ULL, 
  (void *)0x6f6c6c41ULL, (void *)0x2d20063ULL, (void *)0x70616548ULL, (void *)0x6c416552ULL, (void *)0x636f6cULL, (void *)0x6547019aULL, 
  (void *)0x6e6f4374ULL, (void *)0x656c6f73ULL, (void *)0x5043ULL, (void *)0x654701acULL, (void *)0x6e6f4374ULL, (void *)0x656c6f73ULL, 
  (void *)0x65646f4dULL, (void *)0x1570000ULL, (void *)0x73756c46ULL, (void *)0x6c694668ULL, (void *)0x66754265ULL, (void *)0x73726566ULL, 
  (void *)0x32d0000ULL, (void *)0x614d434cULL, (void *)0x72745370ULL, (void *)0x57676e69ULL, (void *)0x3670000ULL, (void *)0x746c754dULL, 
  (void *)0x74794269ULL, (void *)0x576f5465ULL, (void *)0x43656469ULL, (void *)0x726168ULL, (void *)0x65470269ULL, (void *)0x72745374ULL, 
  (void *)0x54676e69ULL, (void *)0x57657079ULL, (void *)0x4660000ULL, (void *)0x46746553ULL, (void *)0x50656c69ULL, (void *)0x746e696fULL, 
  (void *)0x7265ULL, (void *)0x654802d4ULL, (void *)0x69537061ULL, (void *)0x657aULL, (void *)0x6c430052ULL, (void *)0x4865736fULL, 
  (void *)0x6c646e61ULL, (void *)0x5240065ULL, (void *)0x74697257ULL, (void *)0x6e6f4365ULL, (void *)0x656c6f73ULL, (void *)0x4870057ULL, 
  (void *)0x53746553ULL, (void *)0x61486474ULL, (void *)0x656c646eULL, (void *)0x8f0000ULL, (void *)0x61657243ULL, (void *)0x69466574ULL, 
  (void *)0x57656cULL, (void *)0x4e52454bULL, (void *)0x32334c45ULL, (void *)0x6c6c642eULL},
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
  0x44bf19b1,
  {0},
  1,
  {0},
  {(void *)&unk_40eec0},
  {0},
  {(void *)&unk_40eec0},
  {1, 1},
  {0, 0, 0, 0, 0, 0, 0, 0, 0, 16, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 2, 0, 0, 0, 1, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 2, 0, 0, 0, 2},
  {"(null)", (void *)&unk_40a454},
  {1, 22, 2, 2, 3, 2, 4, 24, 5, 13, 6, 9, 7, 12, 8, 12, 9, 12, 10, 7, 11, 8, 12, 22, 13, 22, 15, 2, 16, 13, 17, 18, 18, 2, 33, 13, 53, 2, 65, 
  13, 67, 2, 80, 17, 82, 13, 83, 13, 87, 22, 89, 11, 108, 13, 109, 32, 112, 28, 114, 9, 6, 22, 128, 10, 129, 10, 130, 9, 131, 22, 132, 13, 145, 
  41, 158, 13, 161, 2, 164, 11, 167, 13, 183, 17, 206, 2, 215, 11, 1816},
  {12},
  {12},
  {8},
  {255, 255, 255, 255, 128, 10},
  -1,
  -1,
  {0, 1, 0, 1, 0, 0, 0, 1, 0, 1, 0, 0, 0, 1, 0, 1, 0, 1, 0, 0, 0, 1, 0, 0, 0, 1, 0, 1, 0, 1, 0, 0, 0, 1, 0, 1, 0, 1},
  {0},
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
  (int)(void *)&byte_40d688,
  {1, 2, 4, 8},
  {164, 3, 0, 0, 96, 130, 121, 130, 33, 0, 0, 0, 0, 0, 0, 0, 166, 223, 0, 0, 0, 0, 0, 0, 161, 165, 0, 0, 0, 0, 0, 0, 129, 159, 224, 252, 0, 0, 
  0, 0, 64, 126, 128, 252, 0, 0, 0, 0, 168, 3, 0, 0, 193, 163, 218, 163, 32, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 129, 254, 0, 0, 0, 0, 0, 0, 64, 254, 0, 0, 0, 0, 0, 0, 181, 3, 0, 0, 193, 163, 218, 163, 32, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 129, 254, 0, 0, 0, 0, 0, 0, 65, 254, 0, 0, 0, 0, 0, 0, 182, 3, 0, 0, 207, 162, 228, 162, 26, 0, 229, 162, 232, 162, 
  91, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 129, 254, 0, 0, 0, 0, 0, 0, 64, 126, 161, 254, 0, 0, 0, 0, 81, 5, 0, 0, 81, 218, 94, 
  218, 32, 0, 95, 218, 106, 218, 50, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 129, 211, 216, 222, 224, 249, 0, 0, 49, 126, 129, 254, 
  0, 0, 0, 0, 254, 255, 255},
  {255},
  {67},
  {"Sun", "Mon", "Tue", "Wed", "Thu", "Fri", "Sat", "Sunday", "Monday", "Tuesday", "Wednesday", "Thursday", "Friday", "Saturday", "Jan", "Feb", 
  "Mar", "Apr", "May", "Jun", "Jul", "Aug", "Sep", "Oct", "Nov", "Dec", "January", "February", "March", "April", "May", "June", "July", 
  "August", "September", "October", "November", "December", "AM", "PM", "MM/dd/yy", "dddd, MMMM dd, yyyy", "HH:mm:ss"},
  {9, 4, 0, 0, 1},
  {(void *)&unk_40b1ec, (void *)&unk_40b1e4, (void *)&unk_40b1dc, (void *)&unk_40b1d4, (void *)&unk_40b1cc, (void *)&unk_40b1c4, 
  (void *)&unk_40b1bc, (void *)&unk_40b1ac, (void *)&unk_40b19c, (void *)&unk_40b18c, (void *)&unk_40b178, (void *)&unk_40b164, 
  (void *)&unk_40b154, (void *)&unk_40b140, (void *)&unk_40b138, (void *)&unk_40b130, (void *)&unk_40b128, (void *)&unk_40b120, 
  (void *)&unk_40b118, (void *)&unk_40b110, (void *)&unk_40b108, (void *)&unk_40b100, (void *)&unk_40b0f8, (void *)&unk_40b0f0, 
  (void *)&unk_40b0e8, (void *)&unk_40b0e0, (void *)&unk_40b0d0, (void *)&unk_40b0bc, (void *)&unk_40b0b0, (void *)&unk_40b0a4, 
  (void *)&unk_40b118, (void *)&unk_40b098, (void *)&unk_40b08c, (void *)&unk_40b07c, (void *)&unk_40b068, (void *)&unk_40b058, 
  (void *)&unk_40b044, (void *)&unk_40b030, (void *)&unk_40b028, (void *)&unk_40b020, (void *)&unk_40b00c, (void *)&unk_40afe4, 
  (void *)&unk_40afd0},
  {0},
  {1},
  {(void *)&byte_40dbac, 0, 0, 0, (void *)&byte_40dbac, 0, 0, 0, (void *)&byte_40dbac, 0, 0, 0, (void *)&byte_40dbac, 0, 0, 0, (void *)&byte_40dbac, 
  0, 0, 0, (void *)0x1ULL, (void *)0x1ULL, 0, 0, 0, (void *)&dword_40de28, 0, 0, (void *)&unk_40b4f8, (void *)&unk_40b980, (void *)&unk_40bb00, 
  (void *)&off_40dbb0},
  (int)(void *)&byte_40dd18,
  {(void *)sub_409347, (void *)sub_409347, (void *)sub_409347, (void *)sub_409347, (void *)sub_409347, (void *)sub_409347, (void *)sub_409347, 
  (void *)sub_409347, (void *)sub_409347, (void *)sub_409347},
  {0},
  {46},
  {46},
  (int)(void *)&byte_40de20,
  (int)(void *)&unk_40ed84,
  (int)(void *)&unk_40ed84,
  (int)(void *)&unk_40ed84,
  (int)(void *)&unk_40ed84,
  (int)(void *)&unk_40ed84,
  (int)(void *)&unk_40ed84,
  (int)(void *)&unk_40ed84,
  (int)(void *)&unk_40ed84,
  (int)(void *)&unk_40ed84,
  {127, 127, 127, 127, 127, 127, 127, 127},
  (int)(void *)&byte_40de24,
  (int)(void *)&unk_40ed88,
  (int)(void *)&unk_40ed88,
  (int)(void *)&unk_40ed88,
  (int)(void *)&unk_40ed88,
  (int)(void *)&unk_40ed88,
  (int)(void *)&unk_40ed88,
  (int)(void *)&unk_40ed88,
};
int dword_40deb4 = -2;
int dword_40dee0[2044];
#pragma pack(pop)


// called before main: the constructors of the variables of the program
#pragma section(".CRT$XCU", read)
__declspec(allocate(".CRT$XCU")) void (__cdecl *const startup_1)(void) = (void (__cdecl *)(void))sub_403a18;
#ifdef _M_IX86
#pragma comment(linker, "/include:_startup_1")
#else
#pragma comment(linker, "/include:startup_1")
#endif
__declspec(allocate(".CRT$XCU")) void (__cdecl *const startup_2)(void) = (void (__cdecl *)(void))sub_406be7;
#ifdef _M_IX86
#pragma comment(linker, "/include:_startup_2")
#else
#pragma comment(linker, "/include:startup_2")
#endif
__declspec(allocate(".CRT$XCU")) void (__cdecl *const startup_3)(void) = (void (__cdecl *)(void))sub_407936;
#ifdef _M_IX86
#pragma comment(linker, "/include:_startup_3")
#else
#pragma comment(linker, "/include:startup_3")
#endif
__declspec(allocate(".CRT$XCU")) void (__cdecl *const startup_4)(void) = (void (__cdecl *)(void))sub_404dd1;
#ifdef _M_IX86
#pragma comment(linker, "/include:_startup_4")
#else
#pragma comment(linker, "/include:startup_4")
#endif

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
      return sub_403070();
    }
    sub_403070();
    sub_401a20(a1, a1 + 24, 64);
    a3 -= v4;
    a2 += v4;
  }
  if (a3 >= 64) {
    // never ran
    sub_401a20(a1, a2, a3 & 0xffffffc0U);
  }
  return sub_403070();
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


__int64 __cdecl sub_402c60(int a1, int a2)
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
    sub_4033e0(a2 + v1 + 25, 0, v3);
    sub_401a20(a2, a2 + 24, 64);
    v3 = 64;
    v2 = 0;
  }
  sub_4033e0(a2 + v2 + 24, 0, v3 - 8);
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
  return sub_4033e0(a2, 0, 152);
}


int __cdecl sub_402e80(int a1, int a2, int a3)
{
  int var_A4 [40];

  var_A4[39] = dword_40d10c ^ (int)var_A4 + 0xa0;
  sub_4018d0(var_A4);
  sub_401910(var_A4, a1, a2);
  sub_402c60(a3, var_A4);
  return sub_403057();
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


int __cdecl sub_402f30(int a1, int a2)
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
    v1 = sub_403520(*(int *)(a2 + 4));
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
      sub_403070();
      frame.f_22 = frame.f_10;
      sub_402ee0((int)&frame + 0x18, 12,&frame);
      sub_401880(&byte_40d008, dword_40d108,&frame, 16);
      sub_40345a();
    }
  }
  return sub_403057();
}

// 0x3057 not written: asm_mov

// 0x3070 not written: it jumps to an address that is computed


__int64 __cdecl sub_4033e0(unsigned int a1, unsigned __int8 a2, unsigned int a3)
{
  int v1;
  unsigned int v2;
  unsigned int v3;
  int v4;
  int v5;
  int v6;
  unsigned int v7;
  unsigned int v8;
  unsigned int v9;
  int v10;
  unsigned int v11;
  unsigned int v12;
  int v13;
  unsigned int v14;
  unsigned int v15;
  unsigned int v16;
  int v17;
  int v18;
  unsigned int v19;
  unsigned int v20;
  int v21;
  unsigned int v22;
  int v23;
  int v24;
  unsigned int v25;
  unsigned int v26;

  if (a3 == 0) {
    // never ran
    return CONCAT44(a3, a1);
  }
  if (a2 != 0 || (a3 < 128 || unk_40fec4 == 0)) {
    if (a3 < 4) {
      v1 = a1;
    }
    else {
      v2 = -a1 & 3;
      if (v2 == 0) {
        v1 = a1;
      }
      else {
        v3 = 0;
        while (true) {
          if (v3 >= v2) {
            a3 -= v2;
            v1 = a1 + v3;
            break;
          }
          *(_BYTE *)(a1 + v3) = a2;
          v3++;
        }
      }
      v4 = (int)a3 & 3;
      v5 = (int)(a3 >> 2);
      if (v5 != 0) {
        __stosd(v1,(unsigned int)a2 * 0x1010101, v5);
        if (v4 == 0) {
          return CONCAT44((unsigned int)v4, a1);
        }
        v1 += v5 * 4;
      }
      a3 = v4;
    }
    do {
      *(_BYTE *)v1 = a2;
      a3--;
      v1++;
    } while (a3 != 0);
    return CONCAT44(a3, a1);
  }
  v6 = (int)a1 & 0xf;
  if (v6 != 0) {
    v7 = -(unsigned int)v6 + 16;
    v8 = v7 & 3;
    v9 = 0;
    while (true) {
      // never ran
      v10 = (int)a1 + (int)v9;
      if (v9 >= v8) {
        break;
      }
      *(_BYTE *)(a1 + v9) = 0;
      v9++;
    }
    v11 = v7 >> 2;
    v12 = 0;
    while (true) {
      if (v12 >= v11) {
        a3 -= v7;
        v13 = v10 + v12 * 4;
        break;
      }
      *(int *)(v10 + v12 * 4) = 0;
      v12++;
    }
  }
  else {
    v13 = a1;
  }
  v14 = a3 & 0x7f;
  v15 = a3 >> 7;
  v16 = 0;
  while (true) {
    v17 = v13 + (int)v16 * 128;
    if (v16 >= v15) {
      break;
    }
    v18 = v13 + (int)v16 * 128;
    *(__int64 *)v18 = 0;
    *(__int64 *)(v18 + 8) = 0;
    *(__int64 *)(v18 + 16) = 0;
    *(__int64 *)(v18 + 24) = 0;
    *(__int64 *)(v18 + 32) = 0;
    *(__int64 *)(v18 + 40) = 0;
    *(__int64 *)(v18 + 48) = 0;
    *(__int64 *)(v18 + 56) = 0;
    *(__int64 *)(v18 + 64) = 0;
    *(__int64 *)(v18 + 72) = 0;
    *(__int64 *)(v18 + 80) = 0;
    *(__int64 *)(v18 + 88) = 0;
    *(__int64 *)(v18 + 96) = 0;
    *(__int64 *)(v18 + 104) = 0;
    *(__int64 *)(v18 + 112) = 0;
    *(__int64 *)(v18 + 120) = 0;
    v16++;
  }
  if (v14 == 0) {
    return CONCAT44(v14, a1);
  }
  v19 = v14 >> 4;
  for (v20 = 0; v20 < v19; v20++) {
    // never ran
    v21 = v17 + (int)v20 * 16;
    *(__int64 *)v21 = 0;
    *(__int64 *)(v21 + 8) = 0;
  }
  v22 = a3 & 0xf;
  if (v22 == 0) {
    return CONCAT44(v22, a1);
  }
  v23 = v17 + v20 * 16;
  for (v24 = v22 >> 2; v24 != 0; v24--) {
    *(int *)v23 = 0;
    v23 += 4;
  }
  v25 = a3 & 3;
  for (v26 = 0; v26 < v25; v26++) {
    // never ran
    *(_BYTE *)(v23 + v26) = 0;
  }
  return CONCAT44((unsigned int)v24, a1);
}


int __cdecl sub_403520(unsigned int a1)
{
  unsigned int v1;
  int v2;
  unsigned int v3;
  unsigned int v4;

  v1 = a1;
  if ((a1 & 3) != 0) {
    while ((v1 & 3) != 0) {
      v2 = (int)v1 + 1;
      if (*(_BYTE *)v1 == 0) {
        return v2 - 1 - a1;
      }
      v1 = v2;
    }
  }
  while (true) {
    v3 = *(_DWORD *)v1;
    v2 = (int)v1 + 4;
    if (((v3 ^ v3 + 0x7efefeff) & 0x81010100U) == -0x7efeff00) {
      v1 = v2;
    }
    else {
      v4 = *(_DWORD *)v1;
      if ((unsigned __int8)v4 == 0) {
        return v1 - a1;
      }
      if ((unsigned __int8)(v4 >> 8) == 0) {
        return v1 + 1 - a1;
      }
      if ((v4 & 0xff0000) == 0) {
        return v1 + 2 - a1;
      }
      v1 = v2;
      if ((v4 & 0xff000000U) == 0) {
        break;
      }
    }
  }
  return v2 - 1 - a1;
}

// 0x3735 not written: a function that opens the stack and does not come back after its call


int __fastcall sub_403c97(int a1, int a2, int a3)
{
  int v1;
  int v2;
  int v3;
  int v4;
  int v5;

  *(_BYTE *)(a1 + 12) = 0;
  if (a3 != 0) {
    *(int *)a1 = *(int *)a3;
    *(int *)(a1 + 4) = *(int *)(a3 + 4);
    return a1;
  }
  v1 = sub_405c2b();
  *(int *)(a1 + 8) = v1;
  v2 = *(int *)(v1 + 108);
  *(int *)a1 = v2;
  *(int *)(a1 + 4) = *(int *)(v1 + 104);
  if (v2 != dword_40ddf0 && (*(int *)(v1 + 112) & unk_40dba8) == 0) {
    // never ran
    v3 = sub_406ec5();
    *(int *)a1 = v3;
  }
  if (*(int *)(a1 + 4) != dword_40dab0 && (*(int *)(*(int *)(a1 + 8) + 112) & unk_40dba8) == 0) {
    // never ran
    v4 = sub_406744();
    *(int *)(a1 + 4) = v4;
  }
  v5 = *(int *)(a1 + 8);
  if ((unsigned __int8)(*(_BYTE *)(v5 + 112) & 2) != 0) {
    return a1;
  }
  *(int *)(v5 + 112) |= 2;
  *(_BYTE *)(a1 + 12) = 1;
  return a1;
}


int __cdecl sub_404971(int a1)
{

  unk_40e460 = a1;
  return a1;
}


void __cdecl sub_404ba0(_QWORD a1, int a2)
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
  *(int *)(v1 + 96) = dword_40d10c ^ (int)auStack_res8;
  *(int *)(v1 + 92) = in_stack_0;
  UNRECOVERED(in_stack_0);
}


void __cdecl sub_404be5(void)
{
  int unaff_RBP;
  int in_stack_0;

  // right only while nothing it calls raises an exception: what it does then is not written
  *(int *)unaff_RBP = in_stack_0;
  UNRECOVERED(in_stack_0);
}


int __cdecl sub_404e22(void)
{

  return sub_406472(8);
}


int __cdecl sub_404e2b(void)
{

  return sub_406399(8);
}


int __cdecl sub_404e34(void)
{
  int v1;

  v1 = sub_405a7b();
  sub_407849(v1);
  sub_404971(v1);
  sub_40783a(v1);
  sub_40782b(v1);
  sub_407626(v1);
  return sub_407615();
}


int __cdecl sub_404e67(unsigned int a1, unsigned int a2)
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

// 0x4e8b not written: an address of the stack that was not seen as such: -4


int __cdecl sub_405422(void)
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

  if (unk_40eeac == 0) {
    // never ran
    sub_406be7();
  }
  v1 = unk_40e124;
  if (v1 != 0) {
    v2 = 0;
    while (*(_BYTE *)v1 != 0) {
      if (*(_BYTE *)v1 != '=') {
        v2++;
      }
      v3 = sub_403520(v1);
      v1 += v3 + 1;
    }
    v4 = sub_405ff5(v2 + 1, 4);
    unk_40e474 = v4;
    if (v4 != 0) {
      for (v5 = unk_40e124; *(_BYTE *)v5 != 0; v5 += v6 + 1) {
        v6 = sub_403520(v5);
        v7 = v6 + 1;
        if (*(_BYTE *)v5 != '=') {
          v8 = sub_405ff5(v7, 1);
          *(int *)v4 = v8;
          if (v8 == 0) {
            // never ran
            sub_40608f(unk_40e474);
            unk_40e474 = 0;
            v9 = -1;
            return v9;
          }
          v10 = sub_407d25(v8, v7, v5);
          if (v10 != 0) {
            // never ran
            sub_404aa9();
          }
          v4 += 4;
        }
      }
      sub_40608f(unk_40e124);
      unk_40e124 = 0;
      *(int *)v4 = 0;
      unk_40eea0 = 1;
      v9 = 0;
      return v9;
    }
  }
  return -1;
}


int __cdecl sub_4054fe(int a1, int a2, int a3, int a4, int a5)
{
  unsigned __int8 v1;
  unsigned __int8 v2;
  int v3;
  int v4;
  unsigned __int8 v5;
  unsigned int v6;
  unsigned __int8 v7;
  int v8;
  unsigned int v9;
  char v10;
  int v11;
  int v12;

  *(int *)a2 = 0;
  *(int *)a5 = 1;
  if (a3 != 0) {
    *(int *)a3 = a4;
    a3 += 4;
  }
  v1 = 0;
  while (true) {
    if (*(_BYTE *)a1 != '"') {
      (*(int *)a2)++;
      if (a4 != 0) {
        *(_BYTE *)a4 = *(_BYTE *)a1;
        a4++;
      }
      v2 = *(_BYTE *)a1;
      v3 = a1 + 1;
      v4 = sub_407dd7((unsigned int)v2);
      if (v4 != 0) {
        // never ran
        (*(int *)a2)++;
        if (a4 != 0) {
          *(_BYTE *)a4 = *(_BYTE *)v3;
          a4++;
        }
        v3 = a1 + 2;
      }
      if (v2 == 0) {
        // never ran
        a1 = v3 - 1;
        goto LABEL_405592;
      }
      a1 = v3;
    }
    else {
      a1++;
      v1 = v1 == 0;
      v2 = 34;
    }
    if (v1 == 0) {
      v1 = 0;
      if (v2 == ' ' || v2 == 9) {
        break;
      }
    }
  }
  if (a4 != 0) {
    *(_BYTE *)(a4 - 1) = 0;
  }
LABEL_405592:
  v5 = 0;
  while (*(_BYTE *)a1 != 0) {
    while (*(_BYTE *)a1 == ' ' || *(_BYTE *)a1 == 9) {
      a1++;
    }
    if (*(_BYTE *)a1 == 0) {
      break;
    }
    if (a3 != 0) {
      *(int *)a3 = a4;
      a3 += 4;
    }
    (*(int *)a5)++;
    while (true) {
      v6 = 0;
      while (*(_BYTE *)(a1 + v6) == '\\') {
        // never ran
        v6++;
      }
      a1 += (int)v6;
      if (*(_BYTE *)a1 != '"') {
        v7 = 1;
      }
      else {
        // never ran
        if ((v6 & 1) != 0) {
          v7 = 1;
        }
        else {
          if (v5 != 0) {
            v8 = a1 + 1;
            if (*(_BYTE *)v8 == '"') {
              a1 = v8;
              v7 = 1;
              goto LABEL_405600;
            }
          }
          v5 = v5 == 0;
          v7 = 0;
        }
LABEL_405600:
        v6 >>= 1;
      }
      if (v6 != 0) {
        for (v9 = 0; v9 < v6; v9++) {
          // never ran
          if (a4 != 0) {
            *(_BYTE *)a4 = '\\';
            a4++;
          }
          (*(int *)a2)++;
        }
      }
      v10 = *(char *)a1;
      if (v10 == 0 || v5 == 0 && (v10 == ' ' || v10 == 9)) {
        break;
      }
      if (v7 != 0) {
        if (a4 == 0) {
          v11 = sub_407dd7((int)v10);
          if (v11 != 0) {
            // never ran
            (*(int *)a2)++;
            a1++;
          }
        }
        else {
          v12 = sub_407dd7((int)v10);
          if (v12 != 0) {
            // never ran
            *(_BYTE *)a4 = *(_BYTE *)a1;
            (*(int *)a2)++;
            a4++;
            a1++;
          }
          *(_BYTE *)a4 = *(_BYTE *)a1;
          a4++;
        }
        (*(int *)a2)++;
      }
      a1++;
    }
    if (a4 != 0) {
      *(_BYTE *)a4 = 0;
      a4++;
    }
    (*(int *)a2)++;
  }
  if (a3 != 0) {
    *(int *)a3 = 0;
  }
  (*(int *)a5)++;
  return a3;
}


int __cdecl sub_405698(void)
{
  int v1;
  unsigned int v2;
  unsigned int v3;
  int v4;
  unsigned int v5;
  int v6;
  int var_10;
  int var_C [2];

  if (unk_40eeac == 0) {
    sub_406be7();
  }
  unk_40ebc4 = 0;
  GetModuleFileNameA(0,&unk_40eac0, 260);
  v1 = unk_40fec8;
  unk_40e484 = (int)&unk_40eac0;
  if (v1 != 0) {
    var_C[1] = v1;
    if (*(_BYTE *)v1 != 0) {
      goto LABEL_4056e3;
    }
  }
  var_C[1] = (int)&unk_40eac0;
LABEL_4056e3:
  sub_4054fe(var_C[1],&var_10, 0, 0, var_C);
  v2 = (unsigned int)var_C[0];
  if (v2 <= 0x3ffffffe) {
    v3 = (unsigned int)var_10;
    if (v3 <= 0xfffffffeU) {
      v4 = (int)v2 << 2;
      v5 = (unsigned int)v4 + v3;
      if (v5 >= v3) {
        v6 = sub_405fb0(v5);
        if (v6 != 0) {
          sub_4054fe(var_C[1],&var_10, v6, v4 + v6, var_C);
          unk_40e468 = var_C[0] - 1;
          unk_40e46c = v6;
          return 0;
        }
      }
    }
  }
  return -1;
}


int __cdecl sub_405753(void)
{
  int v1;
  int v2;
  int v3;
  int v4;
  int v5;
  int v6;
  int v7;

  v1 = GetEnvironmentStringsW();
  if (v1 == 0) {
    return 0;
  }
  v2 = v1;
  if (*(_WORD *)v1 != 0) {
    while (true) {
      v3 = v2 + 2;
      if (*(_WORD *)v3 != 0) {
        v2 = v3;
      }
      else {
        v2 += 4;
        if (*(_WORD *)v2 == 0) {
          break;
        }
      }
    }
  }
  v4 = (v2 - v1 >> 1) + 1;
  v5 = WideCharToMultiByte(0, 0, v1, v4, 0, 0, 0, 0);
  if (v5 != 0) {
    v6 = sub_405fb0(v5);
    if (v6 != 0) {
      v7 = WideCharToMultiByte(0, 0, v1, v4, v6, v5, 0, 0);
      if (v7 == 0) {
        // never ran
        sub_40608f(v6);
        v6 = 0;
      }
      FreeEnvironmentStringsW(v1);
      return v6;
    }
  }
  FreeEnvironmentStringsW(v1);
  v6 = 0;
  return v6;
}


int __cdecl sub_4057ea(void)
{
  typedef struct {
    unsigned __int8 unknown_0[50];
    unsigned __int16 f_32;
    int f_34;
    unsigned __int8 unknown_38[12];
    int f_44;
    int f_48;
  } LocalFrame;
  unsigned int v1;
  unsigned int v2;
  int v3;
  int v4;
  int v5;
  unsigned int v6;
  unsigned int v7;
  int v8;
  int v9;
  unsigned __int8 v10;
  int v11;
  int v12;
  int v13;
  int v14;
  int v15;
  int v16;
  int v17;
  int v18;
  int v19;
  int v20;
  int v21;
  int v22;
  int v23;
  int v24;
  int v25;
  int v26;
  int v27;
  LocalFrame frame;

  GetStartupInfoW(&frame);
  v1 = sub_405ff5(32, 64);
  if (v1 == 0) {
    return -1;
  }
  *(_DWORD *)&unk_40eda0 = v1;
  unk_40ed98 = 32;
  if (v1 + 2048 > v1) {
    v2 = v1 + 5;
    while (true) {
      *(int *)(v2 - 5) = -1;
      *(_WORD *)(v2 - 1) = 2560;
      *(int *)(v2 + 3) = 0;
      *(_WORD *)(v2 + 31) = 2560;
      *(_BYTE *)(v2 + 33) = 10;
      *(int *)(v2 + 51) = 0;
      *(_BYTE *)(v2 + 47) = 0;
      if (v2 + 59 >= *(_DWORD *)&unk_40eda0 + 2048) {
        break;
      }
      v2 += 64;
    }
  }
  if (frame.f_32 != 0) {
    // never ran
    v3 = frame.f_34;
    if (v3 != 0) {
      v4 = *(int *)v3;
      frame.f_48 = v3 + 4;
      frame.f_44 = v3 + v4 + 4;
      if (v4 >= 2048) {
        v4 = 2048;
      }
      v5 = (int)&unk_40eda4;
      while (unk_40ed98 < v4) {
        v6 = sub_405ff5(32, 64);
        if (v6 == 0) {
          v4 = unk_40ed98;
          goto LABEL_405905;
        }
        unk_40ed98 += 32;
        *(_DWORD *)v5 = v6;
        if (v6 + 2048 > v6) {
          v7 = v6 + 5;
          while (true) {
            *(int *)(v7 - 5) = -1;
            *(int *)(v7 + 3) = 0;
            *(_BYTE *)(v7 + 31) &= 128;
            *(int *)(v7 + 51) = 0;
            *(_WORD *)(v7 - 1) = 2560;
            *(_WORD *)(v7 + 32) = 2570;
            *(_BYTE *)(v7 + 47) = 0;
            if (v7 + 59 >= *(_DWORD *)v5 + 2048) {
              break;
            }
            v7 += 64;
          }
        }
        v5 += 4;
      }
LABEL_405905:
      for (v8 = 0; v8 < v4; v8++) {
        v9 = *(int *)frame.f_44;
        if (v9 != -1 && v9 != -2) {
          v10 = *(_BYTE *)frame.f_48;
          if ((unsigned __int8)(v10 & 1) != 0) {
            if ((unsigned __int8)(v10 & 8) == 0) {
              v11 = GetFileType(v9);
              if (v11 == 0) {
                goto LABEL_405971;
              }
            }
            v12 = ((v8 & 0x1f) << 6) + *(int *)((v8 >> 5) * 4 + (int)&unk_40eda0);
            *(int *)v12 = *(int *)frame.f_44;
            *(_BYTE *)(v12 + 4) = *(_BYTE *)frame.f_48;
            v13 = InitializeCriticalSectionAndSpinCount(v12 + 12, 4000);
            if (v13 == 0) {
              v14 = -1;
              return v14;
            }
            v15 = v12 + 8;
            (*(int *)v15)++;
          }
        }
LABEL_405971:
        frame.f_44 += 4;
        frame.f_48++;
      }
    }
  }
  v16 = 0;
  while (true) {
    if (v16 >= 3) {
      SetHandleCount(unk_40ed98);
      v14 = 0;
      return v14;
    }
    v17 = (v16 << 6) + *(int *)&unk_40eda0;
    v18 = *(int *)v17;
    if (v18 == -1 || v18 == -2) {
      *(_BYTE *)(v17 + 4) = 129;
      if (v16 != 0) {
        v19 = -(unsigned int)(v16 != 1) - 11;
      }
      else {
        v19 = -10;
      }
      v20 = GetStdHandle(v19);
      if (v20 != -1 && v20 != 0) {
        v21 = GetFileType(v20);
        if (v21 != 0) {
          *(int *)v17 = v20;
          if ((unsigned __int8)v21 != 2) {
            if ((unsigned __int8)v21 == 3) {
              v22 = v17 + 4;
              *(_BYTE *)v22 |= 8;
            }
          }
          else {
            v23 = v17 + 4;
            *(_BYTE *)v23 |= 64;
          }
          v24 = InitializeCriticalSectionAndSpinCount(v17 + 12, 4000);
          if (v24 == 0) {
            break;
          }
          v25 = v17 + 8;
          (*(int *)v25)++;
          goto LABEL_405a0d;
        }
      }
      v26 = v17 + 4;
      *(_BYTE *)v26 |= 64;
      *(int *)v17 = -2;
    }
    else {
      // never ran
      v27 = v17 + 4;
      *(_BYTE *)v27 |= 128;
    }
LABEL_405a0d:
    v16++;
  }
  v14 = -1;
  return v14;
}


int __cdecl sub_405a2f(void)
{

  return (int)&unk_40bcf0;
}


int __cdecl sub_405a7b(void)
{

  return EncodePointer(0);
}


int __cdecl sub_405a8d(void)
{
  int v1;
  int v2;

  v1 = TlsGetValue(dword_40d564);
  if (v1 != 0) {
    return v1;
  }
  v2 = DecodePointer(unk_40ebcc);
  TlsSetValue(dword_40d564, v2);
  return v2;
}

// 0x5afe not written: an address of the stack that was not seen as such: -4


int __cdecl sub_405ba0(void)
{

  return sub_406399(13);
}


int __cdecl sub_405ba9(void)
{

  return sub_406399(12);
}


int __cdecl sub_405bb2(void)
{
  int v1;
  int v2;
  int v3;
  int v4;
  int v5;
  int v6;
  int v7;
  int v8;

  v1 = GetLastError();
  v2 = dword_40d560;
  v3 = sub_405a8d();
  v4 = (int)(*(unsigned __int64 (__fastcall *)(int, int, int))v3)(0, 0, v2);
  if (v4 == 0) {
    // never ran
    v4 = sub_405ff5(1, 532);
    if (v4 != 0) {
      v5 = dword_40d560;
      v6 = DecodePointer(unk_40ebd0);
      v7 = (int)(*(unsigned __int64 (__fastcall *)(int, int, int, int))v6)(0, 0, v5, v4);
      if (v7 == 0) {
        sub_40608f(v4);
        v4 = 0;
      }
      else {
        sub_405afe();
        v8 = GetCurrentThreadId();
        *(int *)(v4 + 4) = -1;
        *(int *)v4 = v8;
      }
    }
  }
  SetLastError(v1);
  return v4;
}


int __cdecl sub_405c2b(void)
{
  int v1;

  v1 = sub_405bb2();
  if (v1 != 0) {
    return v1;
  }
  sub_4050ac(16);
  return v1;
}


int __cdecl sub_405d74(void)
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
  int v18;
  int v19;
  int v20;

  v1 = GetModuleHandleW(&unk_40af88);
  if (v1 != 0) {
    v2 = GetProcAddress(v1,"FlsAlloc");
    unk_40ebc8 = v2;
    v3 = GetProcAddress(v1,"FlsGetValue");
    unk_40ebcc = v3;
    v4 = GetProcAddress(v1,"FlsSetValue");
    unk_40ebd0 = v4;
    v5 = GetProcAddress(v1,"FlsFree");
    v6 = dword_40a074;
    unk_40ebd4 = v5;
    if (unk_40ebc8 == 0 || (unk_40ebcc == 0 || (unk_40ebd0 == 0 || v5 == 0))) {
      // never ran
      unk_40ebcc = dword_40a070;
      unk_40ebc8 = (int)sub_405a84;
      unk_40ebd0 = v6;
      unk_40ebd4 = dword_40a078;
    }
    v7 = TlsAlloc();
    dword_40d564 = v7;
    if (v7 != -1) {
      v8 = TlsSetValue(v7, unk_40ebcc);
      if (v8 != 0) {
        sub_404e34();
        v9 = EncodePointer(unk_40ebc8);
        unk_40ebc8 = v9;
        v10 = EncodePointer(unk_40ebcc);
        unk_40ebcc = v10;
        v11 = EncodePointer(unk_40ebd0);
        unk_40ebd0 = v11;
        v12 = EncodePointer(unk_40ebd4);
        unk_40ebd4 = v12;
        v13 = sub_4062f8();
        if (v13 != 0) {
          v14 = DecodePointer(unk_40ebc8);
          v15 = (int)(*(unsigned __int64 (__fastcall *)(int, int, int))v14)(0, 0, sub_405c45);
          dword_40d560 = v15;
          if (v15 != -1) {
            v16 = sub_405ff5(1, 532);
            if (v16 != 0) {
              v17 = dword_40d560;
              v18 = DecodePointer(unk_40ebd0);
              v19 = (int)(*(unsigned __int64 (__fastcall *)(int, int, int, int))v18)(0, 0, v17, v16);
              if (v19 != 0) {
                sub_405afe();
                v20 = GetCurrentThreadId();
                *(int *)(v16 + 4) = -1;
                *(int *)v16 = v20;
                return 1;
              }
            }
          }
        }
        sub_405ac1();
      }
    }
    return 0;
  }
  sub_405ac1();
  return 0;
}


int __cdecl sub_405eef(void)
{
  int v1;

  v1 = HeapCreate(0, 4096, 0);
  unk_40ebd8 = v1;
  return v1 != 0;
}


int __cdecl sub_405f0d(void)
{
  unsigned int v1;
  unsigned int v2;
  unsigned int v3;
  unsigned int v4;
  unsigned int v5;
  unsigned int v6;
  unsigned int v7;
  unsigned int v8;
  unsigned int v9;
  int v10;
  int var_14 [2];
  int var_C [2];

  v1 = (*(_DWORD *)&dword_40d10c);
  var_C[0] = 0;
  var_C[1] = 0;
  if (v1 == -0x44bf19b2 || (v1 & 0xffff0000U) == 0) {
    GetSystemTimeAsFileTime(var_C);
    v2 = (unsigned int)var_C[1];
    v3 = (unsigned int)var_C[0];
    v4 = GetCurrentProcessId();
    v5 = GetCurrentThreadId();
    v6 = GetTickCount();
    v7 = v2 ^ v3 ^ v4 ^ v5 ^ v6;
    QueryPerformanceCounter(var_14);
    v8 = (unsigned int)var_14[1] ^ (unsigned int)var_14[0];
    v9 = v7 ^ v8;
    if (v9 != -0x44bf19b2) {
      if ((v9 & 0xffff0000U) == 0) {
        // never ran
        v8 = (v9 | 0x4711) << 16;
        v9 |= v8;
      }
    }
    else {
      // never ran
      v9 = 0xbb40e64fU;
    }
    (*(_DWORD *)&dword_40d10c) = v9;
    dword_40d110 = ~v9;
    return v8;
  }
  v10 = ~(int)v1;
  dword_40d110 = v10;
  return v10;
}


int __cdecl sub_405fb0(int a1)
{
  unsigned int v1;
  int v2;

  v1 = 0;
  while (true) {
    v2 = sub_407def(a1);
    if (v2 != 0 || unk_40ebdc == 0) {
      break;
    }
    Sleep(v1);
    v1 += 1000;
    if (v1 > (unsigned int)unk_40ebdc) {
      return v2;
    }
    if (v1 == -1) {
      return v2;
    }
  }
  return v2;
}


int __cdecl sub_405ff5(int a1, int a2)
{
  unsigned int v1;
  int v2;

  v1 = 0;
  while (true) {
    v2 = sub_407e83(a1, a2, 0);
    if (v2 != 0 || unk_40ebdc == 0) {
      break;
    }
    Sleep(v1);
    v1 += 1000;
    if (v1 > (unsigned int)unk_40ebdc) {
      return v2;
    }
    if (v1 == -1) {
      return v2;
    }
  }
  return v2;
}


void __cdecl sub_40608f(int a1)
{
  int v1;
  int v2;
  int v3;
  int v4;

  if (a1 == 0) {
    return;
  }
  v1 = HeapFree(unk_40ebd8, 0, a1);
  if (v1 != 0) {
    return;
  }
  v2 = sub_404b4d();
  v3 = GetLastError();
  v4 = sub_404b0b(v3);
  *(int *)v2 = v4;
  return;
}


int __cdecl sub_4062f8(void)
{
  int v1;
  int v2;
  int v3;

  v1 = (int)&unk_40ebe0;
  for (v2 = 0; v2 < 36; v2++) {
    if (*(int *)(v2 * 8 + (int)&unk_40d56c) == 1) {
      *(int *)(v2 * 8 + (int)&dword_40d568) = v1;
      v3 = InitializeCriticalSectionAndSpinCount(v1, 4000);
      if (v3 == 0) {
        *(int *)(v2 * 8 + (int)&dword_40d568) = 0;
        return 0;
      }
      v1 += 24;
    }
  }
  return 1;
}


int __cdecl sub_406399(int a1)
{

  return LeaveCriticalSection(*(int *)(a1 * 8 + (int)&dword_40d568));
}


int __cdecl sub_406472(int a1)
{
  int v1;
  int v2;

  v1 = a1 * 8 + (int)&dword_40d568;
  if (*(int *)v1 == 0) {
    // never ran
    v2 = sub_4063b0();
    if (v2 == 0) {
      sub_4050ac(17);
    }
  }
  return EnterCriticalSection(*(int *)v1);
}


int __cdecl sub_4065b4(int a1)
{
  int v1;
  unsigned int v2;
  int v3;
  int v4;
  unsigned __int8 v5;
  int v6;
  unsigned int v7;
  unsigned __int8 v8;
  int v9;
  unsigned __int8 v10;
  unsigned int v11;
  unsigned __int16 v12;
  int v13;
  unsigned __int8 v14;
  int v15;
  unsigned __int8 var_51C [7];
  _BYTE var_515 [1297];

  *(int *)((int)var_515 + 0x50d) = dword_40d10c ^ (int)var_515 + 0x511;
  v1 = GetCPInfo(*(int *)(a1 + 4), var_51C);
  if (v1 == 0) {
    // never ran
    v2 = 0;
    while (v2 < 256) {
      v3 = a1 + (int)v2 + 285;
      if (v2 < 65 || v2 > 90) {
        if (v2 < 97 || v2 > 122) {
          *(_BYTE *)v3 = 0;
          goto LABEL_406731;
        }
        v4 = a1 + (int)v2 + 29;
        *(_BYTE *)v4 |= 32;
        v5 = (unsigned __int8)(v2 - 32);
      }
      else {
        v6 = a1 + (int)v2 + 29;
        *(_BYTE *)v6 |= 16;
        v5 = (unsigned __int8)(v2 + 32);
      }
      *(_BYTE *)v3 = v5;
LABEL_406731:
      v2++;
    }
  }
  else {
    for (v7 = 0; v7 < 256; v7++) {
      *(_BYTE *)((int)var_515 + v7 + 1037) = (unsigned __int8)v7;
    }
    v8 = var_51C[6];
    *(_BYTE *)((int)var_515 + 0x40d) = ' ';
    v9 = (int)var_515;
    while (v8 != 0) {
      // never ran
      v10 = *(_BYTE *)v9;
      if (v10 >= v8) {
        sub_4033e0((int)var_515 + (unsigned int)v8 + 1037, 32,(unsigned int)v10 - (unsigned int)v8 + 1);
      }
      v8 = *(_BYTE *)(v9 + 1);
      v9 += 2;
    }
    sub_408c71(0, 1,(int)var_515 + 0x40d, 256,(int)var_515 + 0xd,*(int *)(a1 + 4),*(int *)(a1 + 12), 0);
    sub_408b44(0,*(int *)(a1 + 12), 256,(int)var_515 + 0x40d, 256,(int)var_515 + 0x30d, 256,*(int *)(a1 + 4), 0);
    sub_408b44(0,*(int *)(a1 + 12), 512,(int)var_515 + 0x40d, 256,(int)var_515 + 0x20d, 256,*(int *)(a1 + 4), 0);
    for (v11 = 0; v11 < 256; v11++) {
      v12 = *(_WORD *)((int)var_515 + v11 * 2 + 13);
      if ((unsigned __int16)(v12 & 1) == 0) {
        if ((unsigned __int16)(v12 & 2) == 0) {
          *(_BYTE *)(a1 + v11 + 285) = 0;
          goto LABEL_4066dd;
        }
        v13 = a1 + (int)v11 + 29;
        *(_BYTE *)v13 |= 32;
        v14 = *(_BYTE *)((int)var_515 + v11 + 525);
      }
      else {
        v15 = a1 + (int)v11 + 29;
        *(_BYTE *)v15 |= 16;
        v14 = *(_BYTE *)((int)var_515 + v11 + 781);
      }
      *(_BYTE *)(a1 + v11 + 285) = v14;
LABEL_4066dd:
      ;
    }
  }
  return sub_403057();
}

// 0x6744 not written: an address of the stack that was not seen as such: -4


int __cdecl sub_4067df(void)
{

  return sub_406399(13);
}


int __cdecl sub_4067e8(int a1)
{
  typedef struct {
    int f_0;
    unsigned __int8 unknown_4[4];
    int f_8;
    unsigned __int8 f_c;
  } LocalFrame;
  int v1;
  int v2;
  int v3;
  LocalFrame frame;

  sub_403c97(&frame, 0, 0);
  unk_40ed30 = 0;
  if (a1 != -2) {
    if (a1 != -3) {
      if (a1 != -4) {
        if (frame.f_c != 0) {
          v1 = frame.f_8 + 112;
          *(int *)v1 &= 0xfffffffdU;
        }
        return a1;
      }
      v2 = *(int *)(frame.f_0 + 4);
      unk_40ed30 = 1;
    }
    else {
      unk_40ed30 = 1;
      v2 = GetACP();
    }
  }
  else {
    // never ran
    unk_40ed30 = 1;
    v2 = GetOEMCP();
  }
  if (frame.f_c == 0) {
    return v2;
  }
  v3 = frame.f_8 + 112;
  *(int *)v3 &= 0xfffffffdU;
  return v2;
}


int __cdecl sub_406864(int a1, int a2)
{
  typedef struct {
    unsigned __int8 unknown_0[14];
    int f_e;
  } LocalFrame;
  int v1;
  unsigned int v2;
  int v3;
  int v4;
  int v5;
  unsigned int v6;
  int v7;
  unsigned int v8;
  int v9;
  int v10;
  int v11;
  int v12;
  int v13;
  int v14;
  int v15;
  int v16;
  int v17;
  unsigned __int8 v18;
  unsigned int v19;
  unsigned int v20;
  int v21;
  int v22;
  int v23;
  int v24;
  int var_1C;
  LocalFrame frame;

  frame.f_e = dword_40d10c ^ (int)&frame + 0x12;
  v1 = sub_4067e8(a1);
  if (v1 != 0) {
    v2 = 0;
    v3 = 0;
    while (v2 < 240) {
      if (*(int *)(v2 + (int)&byte_40dab8) == v1) {
        // never ran
        sub_4033e0(a2 + 28, 0, 257);
        v4 = v3 * 48;
        v5 = v4 + (int)&unk_40dac8;
        v6 = 0;
        while (v6 < 4) {
          v7 = v5;
          while (true) {
            if (*(_BYTE *)v7 == 0 || *(_BYTE *)(v7 + 1) == 0) {
              v5 += 8;
              v6++;
              break;
            }
            for (v8 = *(_BYTE *)v7; v8 <= *(_BYTE *)(v7 + 1); v8++) {
              v9 = a2 + (int)v8 + 29;
              *(_BYTE *)v9 |= *(_BYTE *)(v6 + (int)&byte_40dab4);
            }
            v7 += 2;
          }
        }
        *(int *)(a2 + 4) = v1;
        *(int *)(a2 + 8) = 1;
        v10 = sub_406521(v1);
        *(int *)(a2 + 12) = v10;
        v11 = v4 + (int)&unk_40dabc;
        v12 = a2 + 16;
        v13 = 6;
        while (true) {
          if (v13 == 0) {
            goto LABEL_4069d6;
          }
          *(_WORD *)v12 = *(_WORD *)v11;
          v11 += 2;
          v12 += 2;
          v13--;
        }
      }
      else {
        v2 += 48;
        v3++;
      }
    }
    if (v1 != 65000 && v1 != 65001) {
      v14 = IsValidCodePage((unsigned int)(unsigned __int16)v1);
      if (v14 != 0) {
        v15 = GetCPInfo(v1,&var_1C);
        if (v15 != 0) {
          sub_4033e0(a2 + 28, 0, 257);
          *(int *)(a2 + 4) = v1;
          *(int *)(a2 + 12) = 0;
          v16 = var_1C;
          if (v16 == 0 || v16 == 1) {
            *(int *)(a2 + 8) = 0;
          }
          else {
            // never ran
            v17 = (int)&frame + 1;
            while (*(_BYTE *)(v17 - 1) != 0) {
              v18 = *(_BYTE *)v17;
              if (v18 == 0) {
                break;
              }
              v19 = v18;
              v20 = *(_BYTE *)(v17 - 1);
              while (true) {
                if (v20 > v19) {
                  v17 += 2;
                  break;
                }
                v21 = a2 + (int)v20 + 29;
                *(_BYTE *)v21 |= 4;
                v20++;
              }
            }
            v22 = a2 + 30;
            v23 = 254;
            while (true) {
              if (v23 == 0) {
                v24 = sub_406521(*(int *)(a2 + 4));
                *(int *)(a2 + 12) = v24;
                *(int *)(a2 + 8) = 1;
                break;
              }
              *(_BYTE *)v22 |= 8;
              v22++;
              v23--;
            }
          }
          *(int *)(a2 + 16) = 0;
          *(int *)(a2 + 20) = 0;
          *(int *)(a2 + 24) = 0;
          goto LABEL_4069d6;
        }
        if (unk_40ed30 != 0) {
          sub_406550(a2);
          return sub_403057();
        }
      }
    }
    return sub_403057();
LABEL_4069d6:
    sub_4065b4(a2);
    return sub_403057();
  }
  sub_406550(a2);
  return sub_403057();
}

// 0x6a4d not written: a function that opens the stack and does not come back after its call


int __cdecl sub_406bae(void)
{

  return sub_406399(13);
}


int __cdecl sub_406be7(void)
{

  if (unk_40eeac != 0) {
    return 0;
  }
  sub_406a4d();
  unk_40eeac = 1;
  return 0;
}

// 0x6c05 not written: a call through an address, with a stack whose size is computed


int __cdecl sub_4070a2(void)
{
  unsigned int v1;
  int v2;

  for (v1 = 0; v1 < 40; v1 += 4) {
    v2 = EncodePointer(*(int *)(v1 + (int)&off_40ddf4));
    *(int *)(v1 + (int)&off_40ddf4) = v2;
  }
  return v2;
}


int __cdecl sub_407615(void)
{
  int v1;

  v1 = EncodePointer(sub_4075dc);
  unk_40ed4c = v1;
  return v1;
}


int __cdecl sub_407626(int a1)
{

  unk_40ed50 = a1;
  unk_40ed54 = a1;
  unk_40ed58 = a1;
  unk_40ed5c = a1;
  return a1;
}


int __cdecl sub_40782b(int a1)
{

  unk_40ed64 = a1;
  return a1;
}


int __cdecl sub_40783a(int a1)
{

  unk_40ed68 = a1;
  return a1;
}


int __cdecl sub_407849(int a1)
{

  unk_40ed6c = a1;
  return a1;
}


int __cdecl sub_407880(int a1)
{
  unsigned int v1;
  unsigned int v2;
  unsigned int v3;
  unsigned int v4;
  int v5;
  unsigned int v6;
  int v7;
  unsigned int v8;
  int v9;
  int v10;
  int v11;

  v1 = DecodePointer(unk_40eea8);
  v2 = DecodePointer(unk_40eea4);
  if (v2 >= v1) {
    v3 = v2 - v1;
    if (v3 <= 0xfffffffbU) {
      v4 = sub_4094ba(v1);
      if (v3 + 4 > v4) {
        if (v4 > 2047) {
          // never ran
          v5 = 2048;
        }
        else {
          v5 = v4;
        }
        v6 = (unsigned int)v5 + v4;
        if (v6 >= v4) {
          // never ran
          v7 = sub_406041(v1, v6);
          if (v7 != 0) {
            goto LABEL_407900;
          }
        }
        v8 = v4 + 16;
        if (v8 < v4) {
          return 0;
        }
        v7 = sub_406041(v1, v8);
        if (v7 == 0) {
          return 0;
        }
LABEL_407900:
        v9 = EncodePointer(v7);
        unk_40eea8 = v9;
        v2 = v7 + ((int)v3 >> 2) * 4;
      }
      v10 = EncodePointer(a1);
      *(int *)v2 = v10;
      v11 = EncodePointer(v2 + 4);
      unk_40eea4 = v11;
      return a1;
    }
  }
  return 0;
}

// 0x7967 not written: an address of the stack that was not seen as such: -4


int __cdecl sub_40799d(void)
{

  return sub_404e2b();
}


int __cdecl sub_4079a3(void)
{

  return (unsigned int)(sub_407967() != 0) - 1;
}


int __cdecl sub_407d25(int a1, int a2, int a3)
{
  int v1;
  unsigned __int8 v2;
  int v3;
  unsigned __int8 v4;
  int v5;

  if (a1 != 0 && a2 != 0) {
    if (a3 != 0) {
      v1 = a1 - a3;
      while (a2 != 0) {
        v2 = *(_BYTE *)a3;
        *(_BYTE *)(v1 + a3) = v2;
        if (v2 == 0) {
          break;
        }
        a3++;
        a2--;
      }
      if (a2 != 0) {
        return 0;
      }
      *(_BYTE *)a1 = 0;
      v3 = sub_404b4d();
      *(int *)v3 = 34;
      v4 = 34;
      sub_404afb();
      return v4;
    }
    *(_BYTE *)a1 = 0;
  }
  v5 = sub_404b4d();
  *(int *)v5 = 22;
  v4 = 22;
  sub_404afb();
  return v4;
}


int __cdecl sub_407d84(int a1, unsigned __int8 a2, unsigned int a3, unsigned __int8 a4)
{
  typedef struct {
    int f_0;
    int f_4;
    int f_8;
    unsigned __int8 f_c;
  } LocalFrame;
  int v1;
  int v2;
  LocalFrame frame;

  sub_403c97(&frame, 0, a1);
  if ((unsigned __int8)(*(_BYTE *)(frame.f_4 + (unsigned int)a2 + 29) & a4) == 0) {
    if (a3 == 0) {
      v1 = 0;
      goto LABEL_407dc8;
    }
    v1 = *(_WORD *)(*(int *)(frame.f_0 + 200) + (unsigned int)a2 * 2) & (int)a3;
    if (v1 == 0) {
      goto LABEL_407dc8;
    }
  }
  v1 = 1;
LABEL_407dc8:
  if (frame.f_c == 0) {
    return v1;
  }
  v2 = frame.f_8 + 112;
  *(int *)v2 &= 0xfffffffdU;
  return v1;
}


int __cdecl sub_407dd7(unsigned __int8 a1)
{

  return sub_407d84(0, a1, 0, 4);
}


int __cdecl sub_407def(unsigned int a1)
{
  int v1;
  int v2;
  int v3;
  int v4;
  int v5;
  int v6;

  if (a1 > 0xffffffe0U) {
    sub_407858(a1);
    v1 = sub_404b4d();
    *(int *)v1 = 12;
    return 0;
  }
  while (true) {
    if (unk_40ebd8 == 0) {
      // never ran
      sub_40529f();
      sub_4050f0(30);
      sub_404e0a(255);
    }
    if (a1 == 0) {
      // never ran
      v2 = 1;
    }
    else {
      v2 = a1;
    }
    v3 = HeapAlloc(unk_40ebd8, 0, v2);
    if (v3 == 0) {
      // never ran
      if (unk_40ed8c != 0) {
        v4 = sub_407858(a1);
        if (v4 == 0) {
          break;
        }
        continue;
      }
      v5 = sub_404b4d();
      *(int *)v5 = 12;
LABEL_407e5f:
      v6 = sub_404b4d();
      *(int *)v6 = 12;
    }
    return v3;
  }
  goto LABEL_407e5f;
}


int __cdecl sub_407e83(unsigned int a1, unsigned int a2, int a3)
{
  unsigned int v1;
  int v2;
  int v3;
  int v4;

  if (a1 == 0 || a2 <= 0xffffffe0U / a1) {
    v1 = a1 * a2;
    if (v1 == 0) {
      // never ran
      v1 = 1;
    }
    while (true) {
      if (v1 > 0xffffffe0U) {
        v2 = 0;
      }
      else {
        v2 = HeapAlloc(unk_40ebd8, 8, v1);
        if (v2 != 0) {
          return v2;
        }
      }
      if (unk_40ed8c == 0) {
        break;
      }
      v3 = sub_407858(v1);
      if (v3 == 0) {
        if (a3 != 0) {
          // never ran
          *(int *)a3 = 12;
        }
        return 0;
      }
    }
    if (a3 == 0) {
      return v2;
    }
    *(int *)a3 = 12;
    return v2;
  }
  v4 = sub_404b4d();
  *(int *)v4 = 12;
  return 0;
}


void __cdecl sub_40893d(int a1)
{
  int v1;

  if (a1 == 0) {
    return;
  }
  v1 = a1 - 8;
  if (*(int *)v1 != 56797) {
    return;
  }
  sub_40608f(v1);
  return;
}


int __cdecl sub_40895d(int a1, int a2, unsigned int a3, int a4, int a5, int a6, int a7, unsigned int a8, int a9)
{
  typedef struct {
    unsigned __int8 unknown_0[2086];
    int f_826;
    int f_82a;
    int f_82e;
    int f_832;
    int f_836;
    int f_83a;
  } LocalFrame;
  int v1;
  int v2;
  int v3;
  int v4;
  int v5;
  unsigned int v6;
  unsigned int v7;
  int v8;
  unsigned int v9;
  int v10;
  unsigned int v11;
  int v12;
  __int64 v13;
  int v14;
  unsigned int v15;
  int v16;
  int v17;
  int v18;
  LocalFrame frame;

  if (a5 >= 1) {
    v1 = a5;
    v2 = a4;
    while (v1 != 0) {
      v1--;
      if (*(_BYTE *)v2 == 0) {
        goto LABEL_40898d;
      }
      v2++;
    }
    v1 = -1;
LABEL_40898d:
    v3 = a5 - v1;
    v4 = v3 - 1;
    if (a5 > v4) {
      v4 = v3;
    }
    a5 = v4;
  }
  if (a8 == 0) {
    // never ran
    a8 = *(int *)(*(int *)a1 + 4);
  }
  frame.f_83a = 0;
  *(__int64 *)((int)&frame + 0x832) = (unsigned int)a5;
  frame.f_82e = a4;
  v5 = (a9 != 0) * 8 + 1;
  frame.f_82a = v5;
  frame.f_826 = a8;
  v6 = MultiByteToWideChar(a8, v5, a4, frame.f_832, frame.f_836, 0);
  if (v6 != 0) {
    if ((int)v6 >= 1) {
      frame.f_83a = -32;
      v7 = 0xffffffe0U / v6;
      if (v7 >= 2) {
        v8 = (int)v6 * 2;
        v9 = (unsigned int)v8 + 8;
        if (v9 > 1024) {
          frame.f_83a = v9;
          v10 = sub_407def(v9);
          if (v10 == 0) {
            v11 = (int)&frame + 0x83e;
            goto LABEL_408a20;
          }
          *(int *)v10 = 56797;
          v11 = (int)&frame + 0x83e;
        }
        else {
          v11 = (unsigned int)&frame + 0x83e - v9 & 0xfffffff0U;
          if (v11 == 0) {
            v10 = v11;
            goto LABEL_408a20;
          }
          *(int *)v11 = 52428;
          v10 = v11;
        }
        v10 += 8;
LABEL_408a20:
        goto LABEL_408a28;
      }
    }
    v11 = (int)&frame + 0x83e;
    v10 = 0;
LABEL_408a28:
    if (v10 != 0) {
      *(_DWORD *)(v11 - 4) = v6;
      *(int *)(v11 - 8) = v10;
      *(int *)(v11 - 12) = a5;
      *(int *)(v11 - 16) = a4;
      *(int *)(v11 - 20) = 1;
      *(_DWORD *)(v11 - 24) = a8;
      v12 = MultiByteToWideChar(a8, 1, a4, a5, v10, v6);
      if (v12 != 0) {
        *(int *)(v11 - 4) = 0;
        v13 = v6;
        *(__int64 *)(v11 - 12) = v13;
        *(int *)(v11 - 16) = v10;
        *(_DWORD *)(v11 - 20) = a3;
        *(int *)(v11 - 24) = a2;
        v14 = LCMapStringW(a2, a3, v10,*(int *)(v11 - 12),*(int *)(v11 - 8), 0);
        if (v14 != 0) {
          if ((a3 & 0x400) == 0) {
            if (v14 >= 1) {
              *(int *)(v11 - 4) = -32;
              if (0xffffffe0U / (unsigned int)v14 >= 2) {
                v15 = (unsigned int)v14 * 2 + 8;
                if (v15 > 1024) {
                  // never ran
                  *(_DWORD *)(v11 - 4) = v15;
                  v16 = sub_407def(v15);
                  if (v16 != 0) {
                    *(int *)v16 = 56797;
                    v16 += 8;
                  }
                  goto LABEL_408ae3;
                }
                v11 = v11 - v15 & 0xfffffff0U;
                if (v11 == 0) {
                  goto LABEL_408b26;
                }
                *(int *)v11 = 52428;
                v16 = v11 + 8;
                goto LABEL_408ae3;
              }
            }
            v16 = 0;
LABEL_408ae3:
            if (v16 != 0) {
              *(int *)(v11 - 4) = v14;
              *(int *)(v11 - 8) = v16;
              *(_DWORD *)(v11 - 12) = v6;
              *(int *)(v11 - 16) = v10;
              *(_DWORD *)(v11 - 20) = a3;
              *(int *)(v11 - 24) = a2;
              v17 = LCMapStringW(a2, a3, v10, v6, v16, v14);
              if (v17 != 0) {
                *(int *)(v11 - 4) = 0;
                *(int *)(v11 - 8) = 0;
                if (a7 != 0) {
                  *(int *)(v11 - 12) = a7;
                  v18 = (int)v11 - 16;
                  *(int *)v18 = a6;
                }
                else {
                  // never ran
                  *(int *)(v11 - 12) = 0;
                  v18 = (int)v11 - 16;
                  *(int *)v18 = 0;
                }
                *(int *)(v18 - 4) = v14;
                *(int *)(v18 - 8) = v16;
                *(__int64 *)(v18 - 16) = a8;
                WideCharToMultiByte(*(int *)(v18 - 16),*(int *)(v18 - 12), v16, v14,*(int *)v18,*(int *)(v18 + 4),*(int *)(v18 + 8),*(int *)(v18 + 12));
                v11 = v18 + 16;
              }
              *(int *)(v11 - 4) = v16;
              sub_40893d(v16);
            }
          }
          else {
            // never ran
            if (a7 != 0 && a7 >= v14) {
              *(int *)(v11 - 4) = a7;
              *(int *)(v11 - 8) = a6;
              *(_DWORD *)(v11 - 12) = v6;
              *(int *)(v11 - 16) = v10;
              *(_DWORD *)(v11 - 20) = a3;
              *(int *)(v11 - 24) = a2;
              LCMapStringW(a2, a3, v10, v6, a6, a7);
            }
          }
        }
      }
LABEL_408b26:
      *(int *)(v11 - 4) = v10;
      sub_40893d(v10);
    }
  }
  return sub_403057();
}


int __cdecl sub_408b44(int a1, int a2, int a3, int a4, int a5, int a6, int a7, int a8, int a9)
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

  sub_403c97(&frame, 0, a1);
  v1 = sub_40895d(&frame, a2, a3, a4, a5, a6, a7, a8, a9);
  if (frame.f_c == 0) {
    return v1;
  }
  v2 = frame.f_8 + 112;
  *(int *)v2 &= 0xfffffffdU;
  return v1;
}


int __cdecl sub_408b8a(int a1, int a2, int a3, unsigned int a4, int a5, int a6, int a7)
{
  typedef struct {
    unsigned __int8 unknown_0[1039];
    int f_40f;
    int f_413;
    int f_417;
    int f_41b;
    int f_41f;
    int f_423;
  } LocalFrame;
  int v1;
  int v2;
  int v3;
  unsigned int v4;
  int v5;
  unsigned int v6;
  int v7;
  int v8;
  LocalFrame frame;

  if (a6 == 0) {
    // never ran
    a6 = *(int *)(*(int *)a1 + 4);
  }
  frame.f_423 = 0;
  *(__int64 *)((int)&frame + 0x41b) = a4;
  frame.f_417 = a3;
  v1 = (a7 != 0) * 8 + 1;
  frame.f_413 = v1;
  frame.f_40f = a6;
  v2 = MultiByteToWideChar(a6, v1, a3, frame.f_41b, frame.f_41f, 0);
  if (v2 != 0) {
    if (v2 < 1) {
      v3 = (int)&frame + 0x427;
      v4 = 0;
    }
    else if ((unsigned int)v2 > 0x7ffffff0) {
      v3 = (int)&frame + 0x427;
      v4 = 0;
    }
    else {
      v5 = v2 * 2;
      v6 = (unsigned int)v5 + 8;
      if (v6 > 1024) {
        frame.f_423 = v6;
        v4 = sub_407def(v6);
        if (v4 == 0) {
          v3 = (int)&frame + 0x427;
          goto LABEL_408c1c;
        }
        *(int *)v4 = 56797;
        v3 = (int)&frame + 0x427;
      }
      else {
        v3 = (int)((int)&frame + 0x427 - (int)v6 & 0xfffffff0U);
        if (v3 == 0) {
          v4 = v3;
          goto LABEL_408c1c;
        }
        *(int *)v3 = 52428;
        v4 = v3;
      }
      v4 += 8;
    }
LABEL_408c1c:
    if (v4 != 0) {
      v7 = v2 * 2;
      *(int *)(v3 - 4) = v7;
      *(__int64 *)(v3 - 12) = v4;
      sub_4033e0(*(int *)(v3 - 12),(unsigned __int8)*(int *)(v3 - 8), v7);
      *(int *)(v3 - 4) = v2;
      *(_DWORD *)(v3 - 8) = v4;
      *(_DWORD *)(v3 - 12) = a4;
      *(int *)(v3 - 16) = a3;
      *(int *)(v3 - 20) = 1;
      *(int *)(v3 - 24) = a6;
      v8 = MultiByteToWideChar(a6, 1, a3, a4, v4, v2);
      if (v8 != 0) {
        *(int *)(v3 - 4) = a5;
        *(int *)(v3 - 8) = v8;
        *(_DWORD *)(v3 - 12) = v4;
        *(int *)(v3 - 16) = a2;
        GetStringTypeW(a2, v4, v8, a5);
      }
      *(_DWORD *)(v3 - 4) = v4;
      sub_40893d(v4);
    }
  }
  return sub_403057();
}


int __cdecl sub_408c71(int a1, int a2, int a3, int a4, int a5, int a6, int a7, int a8)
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

  sub_403c97(&frame, 0, a1);
  v1 = sub_408b8a(&frame, a2, a3, a4, a5, a6, a8);
  if (frame.f_c == 0) {
    return v1;
  }
  v2 = frame.f_8 + 112;
  *(int *)v2 &= 0xfffffffdU;
  return v1;
}


int __cdecl sub_4094ba(int a1)
{
  int v1;

  if (a1 != 0) {
    return HeapSize(unk_40ebd8, 0, a1);
  }
  v1 = sub_404b4d();
  *(int *)v1 = 22;
  sub_404afb();
  return -1;
}


int __cdecl sub_4099d0(void)
{

  return sub_4097f0();
}


int __cdecl sub_403a18(void)
{
  int v1;
  int v2;
  int v3;
  int v4;
  int v5;
  int v6;
  int v7;

  v1 = unk_40fec0;
  if (v1 != 0) {
    // never ran
    if (v1 > 19) {
      goto LABEL_403a37;
    }
    v1 = 20;
  }
  else {
    v1 = 512;
  }
  unk_40fec0 = v1;
LABEL_403a37:
  v2 = sub_405ff5(v1, 4);
  unk_40eebc = v2;
  if (v2 == 0) {
    // never ran
    unk_40fec0 = 20;
    v2 = sub_405ff5(20, 4);
    unk_40eebc = v2;
    if (v2 == 0) {
      return 26;
    }
  }
  v3 = (int)&off_40d128;
  v4 = 0;
  while (true) {
    *(int *)(v4 + v2) = v3;
    v3 += 32;
    if (v3 >= (int)&unk_40d3a8) {
      break;
    }
    v4 += 4;
    v2 = unk_40eebc;
  }
  v5 = 0;
  for (v6 = (int)&byte_40d138; v6 < (int)&unk_40d198; v6 += 32) {
    v7 = *(int *)(((v5 & 0x1f) << 6) + *(int *)((v5 >> 5) * 4 + (int)&unk_40eda0));
    if (v7 == -1 || (v7 == -2 || v7 == 0)) {
      // never ran
      *(int *)v6 = -2;
    }
    v5++;
  }
  return 0;
}


int __cdecl sub_407936(void)
{
  int v1;
  int v2;

  v1 = sub_405ff5(32, 4);
  v2 = EncodePointer(v1);
  unk_40eea8 = v2;
  unk_40eea4 = v2;
  if (v1 == 0) {
    // never ran
    return 24;
  }
  *(int *)v1 = 0;
  return 0;
}


int __cdecl sub_404dd1(void)
{

  SetUnhandledExceptionFilter(sub_404d8f);
  return 0;
}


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
  return sub_403057();
}


int __cdecl sub_4034ee(void)
{
  int v1;

  v1 = sub_403a12();
  return sub_403b98(1, v1 + 32);
}


int __cdecl sub_403501(void)
{

  return unk_40e120 == (dword_40d10c | 1);
}


void __cdecl sub_4035ab(int a1)
{

  if (unk_40e12c != 2) {
    // never ran
    sub_40529f();
  }
  sub_4050f0(a1);
  sub_404e0a(255);
  return;
}


int __cdecl sub_403a12(void)
{

  return (int)&off_40d128;
}


int __cdecl sub_403b2a(int a1, int a2)
{

  if (a1 > 19) {
    // never ran
    return EnterCriticalSection(a2 + 32);
  }
  sub_406472(a1 + 16);
  *(int *)(a2 + 12) |= 32768;
  return a2;
}


int __cdecl sub_403b98(int a1, int a2)
{

  if (a1 > 19) {
    // never ran
    return LeaveCriticalSection(a2 + 32);
  }
  *(int *)(a2 + 12) &= 0xffff7fffU;
  return sub_406399(a1 + 16);
}


int __cdecl sub_403bc7(int a1)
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

  v1 = sub_4064fb(a1);
  v2 = sub_4064a5(v1);
  if (v2 != 0) {
    // never ran
    v3 = sub_403a12();
    if (a1 != v3 + 32) {
      v4 = sub_403a12();
      if (a1 != v4 + 64) {
        return 0;
      }
      v5 = 1;
    }
    else {
      v5 = 0;
    }
    unk_40e454[0]++;
    if ((*(int *)(a1 + 12) & 0x10c) == 0) {
      v6 = v5 * 4 + (int)&unk_40e458;
      if (*(int *)v6 == 0) {
        v7 = sub_405fb0(4096);
        *(int *)v6 = v7;
        if (v7 == 0) {
          v8 = a1 + 20;
          *(int *)(a1 + 8) = v8;
          *(int *)a1 = v8;
          *(int *)(a1 + 24) = 2;
          *(int *)(a1 + 4) = 2;
          *(int *)(a1 + 12) |= 4354;
          return 1;
        }
      }
      v9 = *(int *)v6;
      *(int *)(a1 + 8) = v9;
      *(int *)a1 = v9;
      *(int *)(a1 + 24) = 4096;
      *(int *)(a1 + 4) = 4096;
      *(int *)(a1 + 12) |= 4354;
      return 1;
    }
  }
  return 0;
}


void __cdecl sub_403c63(int a1, int a2)
{

  if (a1 == 0) {
    // never ran
    return;
  }
  if ((*(int *)(a2 + 12) & 0x1000) != 0) {
    // never ran
    sub_406165(a2);
    *(int *)(a2 + 12) &= 0xffffeeffU;
    *(int *)(a2 + 24) = 0;
    *(int *)a2 = 0;
    *(int *)(a2 + 8) = 0;
  }
  return;
}


void __cdecl sub_403d1e(char a1, int a2, int a3)
{
  int v1;
  int v2;

  if ((unsigned __int8)(*(_BYTE *)(a2 + 12) & 0x40) == 0 || *(int *)(a2 + 8) != 0) {
    // never ran
    v1 = *(int *)(a2 + 4) - 1;
    *(int *)(a2 + 4) = v1;
    if (v1 < 0) {
      v2 = sub_406f3e((int)a1, a2);
      if (v2 == -1) {
        *(int *)a3 = -1;
        return;
      }
    }
    else {
      *(char *)*(int *)a2 = a1;
      (*(int *)a2)++;
    }
  }
  (*(int *)a3)++;
  return;
}


int __cdecl sub_403d51(int a1, int a2, int a3, int a4)
{
  int v1;
  int v2;
  int v3;
  int v4;
  int v5;
  int v6;

  v1 = sub_404b4d();
  v2 = *(int *)v1;
  if ((unsigned __int8)(*(_BYTE *)(a3 + 12) & 0x40) == 0 || *(int *)(a3 + 8) != 0) {
    // never ran
    v3 = sub_404b4d();
    *(int *)v3 = 0;
    while (a2 > 0) {
      a2--;
      sub_403d1e(*(_BYTE *)a4, a3, a1);
      a4++;
      if (*(int *)a1 == -1) {
        v4 = sub_404b4d();
        if (*(int *)v4 != 42) {
          break;
        }
        sub_403d1e(63, a3, a1);
      }
    }
    v5 = sub_404b4d();
    if (*(int *)v5 != 0) {
      return v5;
    }
    v6 = sub_404b4d();
    *(int *)v6 = v2;
    return v6;
  }
  *(int *)a1 += a2;
  return v2;
}


int __cdecl sub_404aa9(void)
{
  int v1;

  sub_404980();
  v1 = GetCurrentProcess();
  return TerminateProcess(v1,-0x3ffffbe9);
}


int __cdecl sub_404ace(int a1, int a2, int a3, int a4, int a5)
{
  int v1;

  v1 = DecodePointer(unk_40e460);
  if (v1 == 0) {
    // never ran
    sub_404aa9();
  }
  return (int)(*(code *)v1)(a1, a2, a3, a4, a5);
}


int __cdecl sub_404afb(void)
{

  return sub_404ace(0, 0, 0, 0, 0);
}


int __cdecl sub_404b0b(unsigned int a1)
{
  unsigned int v1;

  for (v1 = 0; v1 < 45; v1++) {
    // never ran
    if (a1 == *(int *)(v1 * 8 + (int)&dword_40d3b0)) {
      return *(int *)(v1 * 8 + (int)&unk_40d3b4);
    }
  }
  if (a1 < 19 || a1 > 36) {
    // never ran
    return (-(unsigned int)(a1 < 188 || a1 > 202) & 0xe) + 8;
  }
  return 13;
}


int __cdecl sub_404b4d(void)
{
  int v1;

  v1 = sub_405bb2();
  if (v1 != 0) {
    // never ran
    return v1 + 8;
  }
  return (int)&byte_40d518;
}


int __cdecl sub_404b60(void)
{
  int v1;

  v1 = sub_405bb2();
  if (v1 != 0) {
    // never ran
    return v1 + 12;
  }
  return (int)&byte_40d51c;
}


int __cdecl sub_404b73(int a1)
{
  int v1;
  int v2;
  int v3;

  v1 = sub_404b60();
  *(int *)v1 = a1;
  v2 = sub_404b0b(a1);
  v3 = sub_404b4d();
  *(int *)v3 = v2;
  return v3;
}


int __cdecl sub_404ddf(int a1)
{
  int v1;
  int v2;

  v1 = GetModuleHandleW(&unk_40a4dc);
  if (v1 == 0) {
    // never ran
    return v1;
  }
  v2 = GetProcAddress(v1,"CorExitProcess");
  if (v2 == 0) {
    // never ran
    return v2;
  }
  return (int)(*(unsigned __int64 (__fastcall *)(int, int, int))v2)(0, 0, a1);
}


void __cdecl sub_404e0a(int a1)
{

  sub_404ddf(a1);
  ExitProcess(a1);
}


void __cdecl sub_40504d(int a1)
{

  if (*(int *)(a1 + 16) == 0) {
    // never ran
    return;
  }
  sub_406399(8);
  return;
}


int __cdecl sub_405062(void)
{

  return sub_404f22();
}


int __cdecl sub_405078(void)
{

  return sub_404f22();
}


int __cdecl sub_40508e(void)
{

  return sub_404f22();
}


void __cdecl sub_4050ac(int a1)
{

  sub_40529f();
  sub_4050f0(a1);
  sub_405078();
}


int __cdecl sub_4050ca(int a1)
{
  unsigned int v1;

  for (v1 = 0; v1 < 22; v1++) {
    // never ran
    if (a1 == *(int *)(v1 * 8 + (int)&unk_40ad78)) {
      return *(int *)(v1 * 8 + (int)&unk_40ad7c);
    }
  }
  return 0;
}


int __cdecl sub_4050f0(int a1)
{
  typedef struct {
    unsigned __int8 unknown_0[768];
    int f_300;
    int f_304;
    int f_308;
    int f_30c;
    int f_310;
  } LocalFrame;
  int v1;
  int v2;
  int v3;
  int v4;
  int v5;
  int v6;
  int v7;
  int v8;
  unsigned int v9;
  int v10;
  int v11;
  int v12;
  int v13;
  int v14;
  int v15;
  int v16;
  int v17;
  int v18;
  int v19;
  unsigned int v20;
  int v21;
  int v22;
  LocalFrame frame;
  int var_200;
  _BYTE var_1FC [504];

  *(int *)((int)var_1FC + 0x1f4) = dword_40d10c ^ (int)var_1FC + 0x1f8;
  frame.f_310 = a1;
  v1 = sub_4050ca(a1);
  var_200 = v1;
  if (v1 != 0) {
    // never ran
    frame.f_310 = 3;
    v2 = sub_407ce6(3);
    if (v2 != 1) {
      frame.f_310 = 3;
      v3 = sub_407ce6(3);
      if (v3 != 0 || dword_40d120 != 1) {
        if (a1 == 252) {
          return sub_403057();
        }
        frame.f_310 = (int)&unk_40aeb4;
        frame.f_30c = 788;
        frame.f_308 = (int)&unk_40e498;
        v4 = sub_407c83(&unk_40e498, 788,&unk_40aeb4);
        if (v4 != 0) {
          frame.f_310 = 0;
          frame.f_30c = 0;
          frame.f_308 = 0;
          frame.f_304 = 0;
          v5 = (int)&frame + 0x300;
          *(int *)v5 = 0;
          v6 = 0;
          goto LABEL_4051b5;
        }
        frame.f_310 = 260;
        frame.f_30c = (int)&unk_40e4ca;
        frame.f_308 = 0;
        unk_40e6d2 = 0;
        v7 = GetModuleFileNameW(0,&unk_40e4ca, 260);
        if (v7 != 0) {
          v5 = (int)&frame + 0x314;
          a1 = (int)&unk_40e4ca;
          v6 = 763;
          goto LABEL_4051ba;
        }
        frame.f_310 = (int)&unk_40ae84;
        frame.f_30c = 763;
        frame.f_308 = (int)&unk_40e4ca;
        v8 = sub_407c83(&unk_40e4ca, 763,&unk_40ae84);
        v5 = (int)&frame + 0x314;
        if (v8 == 0) {
          a1 = (int)&unk_40e4ca;
          v6 = 763;
          goto LABEL_4051ba;
        }
        a1 = (int)&unk_40e4ca;
        v6 = 763;
LABEL_4051ae:
        *(int *)(v5 - 4) = 0;
        *(int *)(v5 - 8) = 0;
        *(int *)(v5 - 12) = 0;
        *(int *)(v5 - 16) = 0;
        v5 -= 20;
        *(int *)v5 = 0;
LABEL_4051b5:
        sub_404aa9();
LABEL_4051ba:
        *(int *)(v5 - 4) = a1;
        v9 = sub_407c68(a1);
        if (v9 + 1 >= 61) {
          *(int *)(v5 - 4) = a1;
          v10 = sub_407c68(a1);
          v11 = v10 * 2 + (int)&unk_40e454;
          *(int *)(v5 - 8) = 3;
          *(int *)(v5 - 12) = (int)&unk_40ae7c;
          v6 -= v11 - a1 >> 1;
          *(int *)(v5 - 16) = v6;
          *(int *)(v5 - 20) = v11;
          v12 = sub_407b9b(v11, v6,&unk_40ae7c, 3);
          v13 = (int)(unsigned int)_alloca(1536);
          if (v12 != 0) {
            v5 = v13 + 768;
            goto LABEL_4051ae;
          }
        }
        *(int *)(v5 - 4) = (int)&unk_40ae74;
        *(int *)(v5 - 8) = 788;
        *(int *)(v5 - 12) = (int)&unk_40e498;
        v14 = sub_407b26(&unk_40e498, 788,&unk_40ae74);
        v15 = (int)(unsigned int)_alloca(1536);
        if (v14 != 0) {
          v5 = v15 + 768;
          a1 = 788;
          goto LABEL_4051ae;
        }
        v16 = var_200;
        *(int *)(v5 - 4) = v16;
        *(int *)(v5 - 8) = 788;
        *(int *)(v5 - 12) = (int)&unk_40e498;
        v17 = sub_407b26(&unk_40e498, 788, v16);
        v18 = (int)(unsigned int)_alloca(1536);
        if (v17 != 0) {
          v5 = v18 + 768;
          a1 = 788;
          goto LABEL_4051ae;
        }
        *(int *)(v5 - 4) = 73744;
        *(int *)(v5 - 8) = (int)&unk_40ae28;
        *(int *)(v5 - 12) = (int)&unk_40e498;
        sub_4079ba();
        return sub_403057();
      }
    }
    frame.f_310 = -12;
    v19 = GetStdHandle(-12);
    if (v19 != 0 && v19 != -1) {
      for (v20 = 0; v20 < 500; v20++) {
        v21 = v1 + (int)v20 * 2;
        *(_BYTE *)((int)var_1FC + v20) = *(_BYTE *)v21;
        if (*(_WORD *)v21 == 0) {
          break;
        }
      }
      *(__int64 *)((int)&frame + 0x30c) = (unsigned int)&var_200;
      frame.f_308 = (int)var_1FC;
      *(_BYTE *)((int)var_1FC + 0x1f3) = 0;
      v22 = sub_403520(var_1FC);
      frame.f_308 = v22;
      frame.f_304 = (int)var_1FC;
      frame.f_300 = v19;
      WriteFile(v19, var_1FC, v22, frame.f_30c, frame.f_310);
    }
  }
  return sub_403057();
}


int __cdecl sub_40529f(void)
{
  int v1;
  int v2;

  v1 = sub_407ce6(3);
  if (v1 != 1) {
    // never ran
    v2 = sub_407ce6(3);
    if (v2 != 0 || dword_40d120 != 1) {
      return v2;
    }
  }
  sub_4050f0(252);
  return sub_4050f0(255);
}


void __cdecl sub_405fa8(void)
{

  unk_40ed94 = 0;
  return;
}


int __cdecl sub_406041(int a1, int a2)
{
  unsigned int v1;
  int v2;

  v1 = 0;
  while (true) {
    // never ran
    v2 = sub_407f05(a1, a2);
    if (v2 != 0 || (a2 == v2 || unk_40ebdc == 0)) {
      break;
    }
    Sleep(v1);
    v1 += 1000;
    if (v1 > (unsigned int)unk_40ebdc) {
      return v2;
    }
    if (v1 == -1) {
      return v2;
    }
  }
  return v2;
}


int __cdecl sub_406165(int a1)
{
  unsigned int v1;
  int v2;
  int v3;
  int v4;
  unsigned int v5;

  v1 = *(_DWORD *)(a1 + 12);
  if ((unsigned __int8)(v1 & 3) != 2 || (v1 & 0x108) == 0) {
    // never ran
    v2 = 0;
  }
  else {
    // never ran
    v3 = *(int *)a1 - *(int *)(a1 + 8);
    if (v3 < 1) {
      v2 = 0;
    }
    else {
      sub_4064fb(a1);
      v4 = sub_408790();
      if (v4 != v3) {
        *(int *)(a1 + 12) |= 32;
        v2 = -1;
      }
      else {
        v5 = *(_DWORD *)(a1 + 12);
        if ((char)v5 <= -1) {
          *(int *)(a1 + 12) = v5 & 0xfffffffdU;
        }
        v2 = 0;
      }
    }
  }
  *(__int64 *)a1 = *(_DWORD *)(a1 + 8);
  return v2;
}


int __cdecl sub_406469(void)
{

  return sub_406399(10);
}


int __cdecl sub_4064a5(int a1)
{
  int v1;
  int v2;

  if (a1 != -2) {
    // never ran
    if (a1 >= 0 && (*(_DWORD *)&unk_40ed98) > (unsigned int)a1) {
      return (int)*(char *)(*(int *)((a1 >> 5) * 4 + (int)&unk_40eda0) + ((a1 & 0x1f) << 6) + 4) & 0x40;
    }
    v1 = sub_404b4d();
    *(int *)v1 = 9;
    sub_404afb();
    return 0;
  }
  v2 = sub_404b4d();
  *(int *)v2 = 9;
  return 0;
}


int __cdecl sub_4064fb(int a1)
{
  int v1;

  if (a1 != 0) {
    // never ran
    return *(int *)(a1 + 16);
  }
  v1 = sub_404b4d();
  *(int *)v1 = 22;
  sub_404afb();
  return -1;
}


int __cdecl sub_406521(int a1)
{

  if (a1 == 932) {
    // never ran
    return 1041;
  }
  if (a1 == 936) {
    // never ran
    return 2052;
  }
  if (a1 == 949) {
    // never ran
    return 1042;
  }
  if (a1 == 950) {
    // never ran
    return 1028;
  }
  return 0;
}


__int64 __cdecl sub_406550(int a1)
{
  int v1;
  __int64 v2;
  int v3;
  int v4;
  int v5;
  unsigned __int8 v6;
  int v7;
  int v8;
  unsigned __int8 v9;

  v1 = a1 + 28;
  v2 = sub_4033e0(v1, 0, 257);
  *(int *)(a1 + 4) = 0;
  *(int *)(a1 + 8) = 0;
  *(int *)(a1 + 12) = 0;
  *(int *)(a1 + 16) = 0;
  *(int *)(a1 + 20) = 0;
  *(int *)(a1 + 24) = 0;
  v3 = (int)&byte_40d688 - a1;
  v4 = (int)((unsigned __int64)v2 >> 32);
  for (v5 = 257; v5 != 0; v5--) {
    // never ran
    v6 = *(_BYTE *)(v3 + v1);
    *(_BYTE *)v1 = v6;
    v1++;
    v4 = (unsigned int)v4 & 0xffffff00U | (unsigned int)v6;
  }
  v7 = a1 + 285;
  for (v8 = 256; v8 != 0; v8--) {
    // never ran
    v9 = *(_BYTE *)(v7 + v3);
    *(_BYTE *)v7 = v9;
    v7++;
    v4 = (unsigned int)v4 & 0xffffff00U | (unsigned int)v9;
  }
  return CONCAT44((unsigned int)v4,(unsigned int)v7);
}


void __cdecl sub_406d2d(int a1)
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

  v1 = *(int *)(a1 + 188);
  if (v1 != 0 && v1 != (int)&dword_40de28) {
    // never ran
    v2 = *(int *)(a1 + 176);
    if (v2 != 0 && *(int *)v2 == 0) {
      v3 = *(int *)(a1 + 184);
      if (v3 != 0 && *(int *)v3 == 0) {
        sub_40608f(v3);
        sub_409091(*(int *)(a1 + 188));
      }
      v4 = *(int *)(a1 + 180);
      if (v4 != 0 && *(int *)v4 == 0) {
        sub_40608f(v4);
        sub_409028(*(int *)(a1 + 188));
      }
      sub_40608f(*(int *)(a1 + 176));
      sub_40608f(*(int *)(a1 + 188));
    }
  }
  v5 = *(int *)(a1 + 192);
  if (v5 != 0 && *(int *)v5 == 0) {
    // never ran
    sub_40608f(*(int *)(a1 + 196) - 254);
    sub_40608f(*(int *)(a1 + 204) - 128);
    sub_40608f(*(int *)(a1 + 208) - 128);
    sub_40608f(*(int *)(a1 + 192));
  }
  v6 = *(int *)(a1 + 212);
  if (v6 != (int)&off_40dbb0 && *(int *)(v6 + 180) == 0) {
    // never ran
    sub_408cb1(v6);
    sub_40608f(*(int *)(a1 + 212));
  }
  v7 = a1 + 80;
  for (v8 = 6; v8 != 0; v8--) {
    // never ran
    if (*(int *)(v7 - 8) != (int)&byte_40dbac) {
      v9 = *(int *)v7;
      if (v9 != 0 && *(int *)v9 == 0) {
        sub_40608f(v9);
      }
    }
    if (*(int *)(v7 - 4) != 0) {
      v10 = *(int *)(v7 + 4);
      if (v10 != 0 && *(int *)v10 == 0) {
        sub_40608f(v10);
      }
    }
    v7 += 16;
  }
  sub_40608f(a1);
  return;
}


int __cdecl sub_406e78(int a1, int a2)
{
  int v1;

  if (a2 == 0 || a1 == 0) {
    // never ran
    return 0;
  }
  v1 = *(int *)a1;
  if (v1 != a2) {
    // never ran
    *(int *)a1 = a2;
    sub_406c05();
    if (v1 != 0) {
      sub_406c94();
      if (*(int *)v1 == 0 && v1 != (int)&byte_40dd18) {
        sub_406d2d(v1);
      }
    }
  }
  return a2;
}


int __cdecl sub_406f32(void)
{

  return sub_406399(12);
}


int __cdecl sub_406f3e(int a1, int a2)
{
  int v1;
  unsigned int v2;
  int v3;
  unsigned int v4;
  int v5;
  int v6;
  int v7;
  int v8;
  int v9;
  int v10;
  int v11;
  int v12;
  int v13;
  __int64 v14;
  int v15;
  int v16;
  _BYTE auStack_res4 [8];

  *(int *)auStack_res4 = a1;
  *(int *)((int)auStack_res4 + 4) = a2;
  v1 = sub_4064fb(a2);
  *(int *)((int)auStack_res4 + 4) = v1;
  v2 = *(_DWORD *)(a2 + 12);
  if ((unsigned __int8)(v2 & 0x82) != 0) {
    // never ran
    if ((v2 & 0x40) == 0) {
      if ((v2 & 1) != 0) {
        *(int *)(a2 + 4) = 0;
        if ((v2 & 0x10) == 0) {
          *(int *)(a2 + 12) = v2 | 0x20;
          v3 = -1;
          return v3;
        }
        *(int *)a2 = *(int *)(a2 + 8);
        *(int *)(a2 + 12) = v2 & 0xfffffffeU;
      }
      v4 = *(_DWORD *)(a2 + 12);
      *(int *)(a2 + 12) = v4 & 0xffffffefU | 2;
      *(int *)(a2 + 4) = 0;
      if ((v4 & 0x10c) == 0) {
        v5 = sub_403a12();
        if (a2 != v5 + 32) {
          v6 = sub_403a12();
          if (a2 != v6 + 64) {
            goto LABEL_406fdc;
          }
        }
        v7 = sub_4064a5(*(int *)((int)auStack_res4 + 4));
        if (v7 != 0) {
          goto LABEL_406fe3;
        }
LABEL_406fdc:
        sub_4092fe(a2);
      }
LABEL_406fe3:
      if ((*(int *)(a2 + 12) & 0x108) == 0) {
        v8 = sub_408790();
        v9 = 1;
      }
      else {
        v10 = *(int *)(a2 + 8);
        v11 = *(int *)a2;
        *(int *)a2 = v10 + 1;
        v9 = v11 - v10;
        *(int *)(a2 + 4) = *(int *)(a2 + 24) - 1;
        if (v9 < 1) {
          v12 = *(int *)((int)auStack_res4 + 4);
          if (v12 == -1 || v12 == -2) {
            v13 = (int)&byte_40d520;
          }
          else {
            v13 = ((v12 & 0x1f) << 6) + *(int *)((v12 >> 5) * 4 + (int)&unk_40eda0);
          }
          if ((unsigned __int8)(*(_BYTE *)(v13 + 4) & 0x20) != 0) {
            v14 = sub_409214();
            if (((int)v14 & (int)((unsigned __int64)v14 >> 32)) == -1) {
              *(int *)(a2 + 12) |= 32;
              v3 = -1;
              return v3;
            }
          }
          v8 = 0;
        }
        else {
          v8 = sub_408790();
        }
        *(_BYTE *)*(int *)(a2 + 8) = *(_BYTE *)auStack_res4;
      }
      if (v8 == v9) {
        v3 = (unsigned __int8)*(int *)auStack_res4;
        return v3;
      }
      *(int *)(a2 + 12) |= 32;
      v3 = -1;
      return v3;
    }
    v15 = sub_404b4d();
    *(int *)v15 = 34;
  }
  else {
    // never ran
    v16 = sub_404b4d();
    *(int *)v16 = 9;
  }
  *(int *)(a2 + 12) |= 32;
  return -1;
}


int __cdecl sub_4070c5(int a1, int a2, unsigned int a3, int a4, int a5)
{
  typedef struct {
    int f_0;
    unsigned __int8 unknown_4[4];
    int f_8;
    unsigned __int8 f_c;
  } LocalFrame;
  int v1;
  int v2;
  int v3;
  unsigned __int16 v4;
  int v5;
  int v6;
  int v7;
  int v8;
  int v9;
  int v10;
  int v11;
  int v12;
  int v13;
  LocalFrame frame;
  _BYTE auStack_res8 [16];

  *(int *)auStack_res8 = a2;
  *(_DWORD *)((int)auStack_res8 + 4) = a3;
  *(int *)((int)auStack_res8 + 8) = a4;
  *(int *)((int)auStack_res8 + 0xc) = a5;
  if (a2 != 0 || a3 == 0) {
    // never ran
    if (a1 != 0) {
      *(int *)a1 = -1;
    }
    if (a3 < 0x80000000U) {
      sub_403c97(&frame, 0,*(int *)((int)auStack_res8 + 0xc));
      v1 = frame.f_0;
      if (*(int *)(v1 + 20) != 0) {
        *(int *)auStack_res8 = 0;
        v2 = WideCharToMultiByte(*(int *)(v1 + 4), 0,(int)auStack_res8 + 8, 1, a2, a3, 0, auStack_res8);
        if (v2 == 0) {
          v3 = GetLastError();
          if (v3 != 122) {
            goto LABEL_40714a;
          }
          if (a2 == 0 || a3 == 0) {
            goto LABEL_407175;
          }
          sub_4033e0(a2, 0, a3);
          goto LABEL_407175;
        }
        if (*(int *)auStack_res8 != 0) {
          goto LABEL_40714a;
        }
        if (a1 != 0) {
          *(int *)a1 = v2;
        }
      }
      else {
        v4 = *(_WORD *)((int)auStack_res8 + 8);
        if (v4 >= 256) {
          if (a2 == 0 || a3 == 0) {
            goto LABEL_40714a;
          }
          sub_4033e0(a2, 0, a3);
          goto LABEL_40714a;
        }
        if (a2 != 0) {
          if (a3 == 0) {
            goto LABEL_407175;
          }
          *(_BYTE *)a2 = (unsigned __int8)v4;
        }
        if (a1 != 0) {
          *(int *)a1 = 1;
        }
      }
      if (frame.f_c == 0) {
        return 0;
      }
      v5 = frame.f_8 + 112;
      *(int *)v5 &= 0xfffffffdU;
      return 0;
LABEL_407175:
      v6 = sub_404b4d();
      *(int *)v6 = 34;
      sub_404afb();
      if (frame.f_c == 0) {
        v7 = 34;
        return v7;
      }
      v8 = frame.f_8 + 112;
      *(int *)v8 &= 0xfffffffdU;
      v7 = 34;
      return v7;
LABEL_40714a:
      v9 = sub_404b4d();
      *(int *)v9 = 42;
      v10 = sub_404b4d();
      v11 = *(int *)v10;
      if (frame.f_c == 0) {
        return v11;
      }
      v12 = frame.f_8 + 112;
      *(int *)v12 &= 0xfffffffdU;
      return v11;
    }
    v13 = sub_404b4d();
    *(int *)v13 = 22;
    sub_404afb();
    v7 = 22;
    return v7;
  }
  if (a1 != 0) {
    // never ran
    *(int *)a1 = 0;
  }
  return 0;
}


int __cdecl sub_40721a(int a1, int a2, int a3, int a4)
{

  return sub_4070c5(a1, a2, a3, a4, 0);
}


int __cdecl sub_407237(unsigned __int8 a1, int a2)
{
  typedef struct {
    int f_0;
    unsigned __int8 unknown_4[4];
    int f_8;
    unsigned __int8 f_c;
  } LocalFrame;
  unsigned __int16 v1;
  int v2;
  LocalFrame frame;

  sub_403c97(&frame, 0, a2);
  v1 = *(_WORD *)(*(int *)(frame.f_0 + 200) + (unsigned int)a1 * 2);
  if (frame.f_c == 0) {
    // never ran
    return (unsigned __int16)(v1 & 0x8000);
  }
  v2 = frame.f_8 + 112;
  *(int *)v2 &= 0xfffffffdU;
  return (unsigned __int16)(v1 & 0x8000);
}


int __cdecl sub_40726f(unsigned __int8 a1)
{

  return sub_407237(a1, 0);
}


__int64 __stdcall sub_407290(unsigned int a1, unsigned int a2, unsigned int a3, int a4)
{
  unsigned int v1;
  unsigned int v2;
  unsigned int v3;
  unsigned int v4;
  int v5;
  unsigned int v6;
  unsigned int v7;
  __int64 v8;
  unsigned int v9;

  if (a4 == 0) {
    // never ran
    return CONCAT44(a2 / a3,(unsigned int)(CONCAT44(a2 % a3, a1) / (unsigned __int64)a3));
  }
  v1 = a4;
  v2 = a3;
  v3 = a2;
  v4 = a1;
  while (true) {
    // never ran
    v5 = (int)(v1 >> 1);
    if (v5 == 0) {
      break;
    }
    v2 = v2 >> 1 | v1 << 31;
    v1 = v5;
    v4 = v4 >> 1 | v3 << 31;
    v3 >>= 1;
  }
  v6 = (unsigned int)(((unsigned __int64)(v4 >> 1) | (unsigned __int64)v3 << 31) / (unsigned __int64)(v2 >> 1 | v1 << 31));
  v7 = v6 * (unsigned int)a4;
  v8 = (__int64)a3 * (__int64)v6;
  v9 = (unsigned int)((unsigned __int64)v8 >> 32) + v7;
  if (v9 < v7 || (a2 < v9 || a2 <= v9 && a1 < a3 * v6)) {
    // never ran
    v6--;
  }
  return v6;
}


int __cdecl sub_407490(int a1)
{
  int v1;

  if (*(_WORD *)a1 != 23117) {
    // never ran
    return 0;
  }
  v1 = *(int *)(a1 + 60) + a1;
  if (*(int *)v1 != 17744) {
    // never ran
    return 0;
  }
  return *(_WORD *)(v1 + 24) == 267;
}


__int64 __cdecl sub_4074d0(int a1, unsigned int a2)
{
  int v1;
  int v2;
  unsigned __int16 v3;
  unsigned int v4;
  int v5;
  unsigned int v6;
  int v7;
  unsigned int v8;

  v1 = *(int *)(a1 + 60);
  v2 = v1 + a1;
  v3 = *(_WORD *)(v2 + 20);
  v4 = *(_WORD *)(v2 + 6);
  v5 = v3 + v1 + a1;
  for (v6 = 0; v6 < v4; v6++) {
    // never ran
    v7 = v5 + (int)v6 * 40;
    v8 = *(_DWORD *)(v7 + 36);
    if (a2 >= v8 && *(_DWORD *)(v7 + 32) + v8 > a2) {
      return CONCAT44(v6,(unsigned int)v7 + 24);
    }
  }
  return CONCAT44(v6, 0);
}


int __cdecl sub_407858(int a1)
{
  int v1;
  int v2;

  v1 = DecodePointer(unk_40ed6c);
  if (v1 == 0) {
    // never ran
    return 0;
  }
  v2 = (int)(*(code *)v1)(a1);
  if (v2 == 0) {
    // never ran
    return 0;
  }
  return 1;
}


int __cdecl sub_407b26(int a1, int a2, int a3)
{
  int v1;
  int v2;
  unsigned __int16 v3;
  int v4;
  unsigned __int8 v5;
  int v6;

  if (a1 != 0 && a2 != 0) {
    // never ran
    if (a3 != 0) {
      for (v1 = a1; a2 != 0 && *(_WORD *)v1 != 0; v1 += 2) {
        a2--;
      }
      if (a2 != 0) {
        v2 = v1 - a3;
        while (a2 != 0) {
          v3 = *(_WORD *)a3;
          *(_WORD *)(v2 + a3) = v3;
          if (v3 == 0) {
            break;
          }
          a3 += 2;
          a2--;
        }
        if (a2 != 0) {
          return 0;
        }
        *(_WORD *)a1 = 0;
        v4 = sub_404b4d();
        *(int *)v4 = 34;
        v5 = 34;
        sub_404afb();
        return v5;
      }
    }
    *(_WORD *)a1 = 0;
  }
  v6 = sub_404b4d();
  *(int *)v6 = 22;
  v5 = 22;
  sub_404afb();
  return v5;
}


int __cdecl sub_407b9b(int a1, int a2, int a3, int a4)
{
  int v1;
  int v2;
  int v3;
  unsigned __int16 v4;
  int v5;
  unsigned __int16 v6;
  int v7;
  unsigned __int8 v8;
  int v9;

  if (a4 != 0) {
    // never ran
    if (a1 == 0) {
      goto LABEL_407bc8;
    }
  }
  else {
    // never ran
    if (a1 == 0) {
      if (a2 != a1) {
        goto LABEL_407bc8;
      }
      return 0;
    }
  }
  if (a2 != 0) {
    // never ran
    if (a4 == 0) {
      *(_WORD *)a1 = 0;
      return 0;
    }
    if (a3 != 0) {
      if (a4 != -1) {
        v1 = a3 - a1;
        v2 = a1;
        v3 = a2;
        while (true) {
          v4 = *(_WORD *)(v1 + v2);
          *(_WORD *)v2 = v4;
          v2 += 2;
          if (v4 == 0) {
            break;
          }
          v3--;
          if (v3 == 0) {
            goto LABEL_407c2c;
          }
          a4--;
          if (a4 == 0) {
            goto LABEL_407c2c;
          }
        }
LABEL_407c2c:
        if (a4 == 0) {
          *(_WORD *)v2 = 0;
        }
      }
      else {
        v5 = a1 - a3;
        for (v3 = a2; v3 != 0; v3--) {
          v6 = *(_WORD *)a3;
          *(_WORD *)(v5 + a3) = v6;
          if (v6 == 0) {
            break;
          }
          a3 += 2;
        }
      }
      if (v3 != 0) {
        return 0;
      }
      if (a4 != -1) {
        *(_WORD *)a1 = 0;
        v7 = sub_404b4d();
        *(int *)v7 = 34;
        v8 = 34;
        sub_404afb();
        return v8;
      }
      *(_WORD *)(a1 + a2 * 2 - 2) = 0;
      return 80;
    }
    *(_WORD *)a1 = 0;
  }
LABEL_407bc8:
  v9 = sub_404b4d();
  *(int *)v9 = 22;
  v8 = 22;
  sub_404afb();
  return v8;
}


int __cdecl sub_407c68(int a1)
{
  int v1;

  v1 = a1;
  while (*(_WORD *)v1 != 0) {
    // never ran
    v1 += 2;
  }
  return (v1 + 2 - a1 >> 1) - 1;
}


int __cdecl sub_407c83(int a1, int a2, int a3)
{
  int v1;
  unsigned __int16 v2;
  int v3;
  unsigned __int8 v4;
  int v5;

  if (a1 != 0 && a2 != 0) {
    // never ran
    if (a3 != 0) {
      v1 = a1 - a3;
      while (a2 != 0) {
        v2 = *(_WORD *)a3;
        *(_WORD *)(v1 + a3) = v2;
        if (v2 == 0) {
          break;
        }
        a3 += 2;
        a2--;
      }
      if (a2 != 0) {
        return 0;
      }
      *(_WORD *)a1 = 0;
      v3 = sub_404b4d();
      *(int *)v3 = 34;
      v4 = 34;
      sub_404afb();
      return v4;
    }
    *(_WORD *)a1 = 0;
  }
  v5 = sub_404b4d();
  *(int *)v5 = 22;
  v4 = 22;
  sub_404afb();
  return v4;
}


int __cdecl sub_407ce6(int a1)
{
  int v1;
  int v2;

  if (a1 >= 0) {
    // never ran
    if (a1 < 3) {
      v1 = unk_40e12c;
      unk_40e12c = a1;
      return v1;
    }
    if (a1 == 3) {
      return unk_40e12c;
    }
  }
  v2 = sub_404b4d();
  *(int *)v2 = 22;
  sub_404afb();
  return -1;
}


int __cdecl sub_407f05(int a1, unsigned int a2)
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

  if (a1 == 0) {
    // never ran
    return sub_407def(a2);
  }
  if (a2 != 0) {
    // never ran
    while (a2 < 0xffffffe1U) {
      if (a2 == 0) {
        a2 = 1;
      }
      v1 = HeapReAlloc(unk_40ebd8, 0, a1, a2);
      if (v1 == 0) {
        if (unk_40ed8c != 0) {
          v2 = sub_407858(a2);
          if (v2 != 0) {
            continue;
          }
          v3 = sub_404b4d();
          v4 = GetLastError();
          v5 = sub_404b0b(v4);
          *(int *)v3 = v5;
          v1 = 0;
          return v1;
        }
        v6 = sub_404b4d();
        v7 = GetLastError();
        v8 = sub_404b0b(v7);
        *(int *)v6 = v8;
      }
      return v1;
    }
    sub_407858(a2);
    v9 = sub_404b4d();
    *(int *)v9 = 12;
    v1 = 0;
    return v1;
  }
  sub_40608f(a1);
  return 0;
}


int __cdecl sub_408093(unsigned int a1, unsigned int a2, unsigned int a3)
{
  int v1;
  int v2;
  int v3;
  unsigned __int8 v4;
  int v5;
  int v6;
  int v7;
  int v8;
  int v9;
  int v10;
  int v11;
  int v12;
  int v13;
  unsigned __int8 v14;
  unsigned __int16 v15;
  int v16;
  int v17;
  int v18;
  char v19;
  int v20;
  int v21;
  int v22;
  int v23;
  int v24;
  int v25;
  int v26;
  int v27;
  int v28;
  int v29;
  int v30;
  int v31;
  int v32;
  unsigned __int8 v33;
  int v34;
  int v35;
  int v36;
  int v37;
  unsigned __int8 v38;
  unsigned int v39;
  int v40;
  int v41;
  unsigned __int16 v42;
  int v43;
  int v44;
  int v45;
  int v46;
  int v47;
  int v48;
  int v49;
  int v50;
  unsigned int v51;
  unsigned int v52;
  unsigned int v53;
  int v54;
  unsigned __int16 v55;
  int v56;
  int v57;
  int v58;
  int v59;
  unsigned int v60;
  unsigned int v61;
  int v62;
  unsigned int v63;
  unsigned __int8 v64;
  int v65;
  int v66;
  int v67;
  int v68;
  int v69;
  int v70;
  int v71;
  int v72;
  int v73;
  int v74;
  int v75;
  int v76;
  _BYTE var_1B14 [6928];

  *(int *)((int)var_1B14 + 0x1b0c) = dword_40d10c ^ (int)var_1B14 + 0x1b10;
  *(__int64 *)((int)var_1B14 + 0x44) = a2;
  *(int *)((int)var_1B14 + 0x40) = 0;
  if (a3 != 0) {
    // never ran
    if (a2 != 0) {
      v1 = ((int)a1 >> 5) * 4 + (int)&unk_40eda0;
      v2 = *(int *)v1;
      v3 = ((int)a1 & 0x1f) << 6;
      v4 = (unsigned __int8)((char)(*(char *)(v2 + v3 + 36) * 2) >> 1);
      *(int *)((int)var_1B14 + 0x34) = v1;
      *(_BYTE *)((int)var_1B14 + 0x4f) = v4;
      if ((v4 == 2 || v4 == 1) && (a3 & 1) != 0) {
        v5 = sub_404b60();
        *(int *)v5 = 0;
        v6 = sub_404b4d();
        *(int *)v6 = 22;
        sub_404afb();
      }
      else {
        if ((unsigned __int8)(*(_BYTE *)(v2 + v3 + 4) & 0x20) != 0) {
          *(int *)((int)var_1B14 + 0x1c) = 2;
          *(int *)((int)var_1B14 + 0x18) = 0;
          *(__int64 *)((int)var_1B14 + 0x10) = a1;
          sub_40918f(*(int *)((int)var_1B14 + 0x10),*(int *)((int)var_1B14 + 0x14), 0, 2);
        }
        *(_DWORD *)((int)var_1B14 + 0x1c) = a1;
        v7 = sub_4064a5(a1);
        if (v7 != 0 && *(char *)(v3 + *(int *)v1 + 4) <= -1) {
          v8 = sub_405c2b();
          v9 = *(int *)(*(int *)(v8 + 108) + 20);
          *(int *)((int)var_1B14 + 0x1c) = (int)var_1B14 + 0x30;
          v10 = *(int *)(v3 + *(int *)v1);
          *(int *)((int)var_1B14 + 0x18) = v10;
          v11 = GetConsoleMode(v10,(int)var_1B14 + 0x30);
          if (v11 != 0 && (v9 != 0 || *(_BYTE *)((int)var_1B14 + 0x4f) != 0)) {
            v12 = GetConsoleCP();
            v13 = *(int *)((int)var_1B14 + 0x44);
            *(int *)((int)var_1B14 + 0x30) = v12;
            *(int *)((int)var_1B14 + 0x3c) = 0;
            *(int *)((int)var_1B14 + 0x50) = 0;
            while (true) {
              v14 = *(_BYTE *)((int)var_1B14 + 0x4f);
              if (v14 != 0) {
                if (v14 == 1 || v14 == 2) {
                  v15 = *(_WORD *)v13;
                  *(int *)((int)var_1B14 + 0x50) += 2;
                  *(int *)((int)var_1B14 + 0x54) = v15;
                  *(int *)((int)var_1B14 + 0x2c) = (unsigned int)(v15 == 10);
                  v13 += 2;
                }
                if (v14 == 1 || v14 == 2) {
                  v16 = *(int *)((int)var_1B14 + 0x54);
                  *(int *)((int)var_1B14 + 0x1c) = v16;
                  v17 = sub_40967e(v16);
                  if ((unsigned __int16)v17 != *(_WORD *)((int)var_1B14 + 0x54)) {
                    goto LABEL_4086f4;
                  }
                  *(int *)((int)var_1B14 + 0x48) += 2;
                  if (*(int *)((int)var_1B14 + 0x2c) != 0) {
                    *(int *)((int)var_1B14 + 0x1c) = 13;
                    *(int *)((int)var_1B14 + 0x54) = 13;
                    v18 = sub_40967e(13);
                    if ((unsigned __int16)v18 != *(_WORD *)((int)var_1B14 + 0x54)) {
                      goto LABEL_4086f4;
                    }
                    (*(int *)((int)var_1B14 + 0x48))++;
                    (*(int *)((int)var_1B14 + 0x40))++;
                  }
                }
              }
              else {
                v19 = *(char *)v13;
                v20 = *(int *)((int)var_1B14 + 0x34);
                *(int *)((int)var_1B14 + 0x2c) = (unsigned int)(v19 == 10);
                v21 = *(int *)v20 + v3;
                if (*(int *)(v21 + 56) == 0) {
                  *(int *)((int)var_1B14 + 0x1c) = v19;
                  v22 = sub_40726f((int)v19);
                  if (v22 != 0) {
                    v23 = *(int *)((int)var_1B14 + 0x44) - v13 + (int)a3;
                    if (v23 == 0 || v23 == 1) {
                      break;
                    }
                    *(int *)((int)var_1B14 + 0x1c) = 2;
                    *(int *)((int)var_1B14 + 0x18) = v13;
                    *(int *)((int)var_1B14 + 0x14) = (int)var_1B14 + 0x54;
                    v24 = sub_4097d6((int)var_1B14 + 0x54, v13, 2);
                    if (v24 == -1) {
                      goto LABEL_408700;
                    }
                    (*(int *)((int)var_1B14 + 0x50))++;
                    v13++;
                    goto LABEL_408292;
                  }
                  *(int *)((int)var_1B14 + 0x1c) = 1;
                  *(int *)((int)var_1B14 + 0x18) = v13;
                }
                else {
                  *(_BYTE *)((int)var_1B14 + 0x1b04) = *(_BYTE *)(v21 + 52);
                  *(char *)((int)var_1B14 + 0x1b05) = v19;
                  *(int *)(v21 + 56) = 0;
                  *(int *)((int)var_1B14 + 0x1c) = 2;
                  *(int *)((int)var_1B14 + 0x18) = (int)var_1B14 + 0x1b04;
                }
                *(int *)((int)var_1B14 + 0x14) = (int)var_1B14 + 0x54;
                v25 = sub_4097d6((int)var_1B14 + 0x54,*(int *)((int)var_1B14 + 0x18),*(int *)((int)var_1B14 + 0x1c));
                if (v25 == -1) {
                  goto LABEL_408700;
                }
LABEL_408292:
                *(int *)((int)var_1B14 + 0x1c) = 0;
                *(int *)((int)var_1B14 + 0x18) = 0;
                *(int *)((int)var_1B14 + 0x14) = 5;
                *(int *)((int)var_1B14 + 0x10) = (int)var_1B14 + 0x1b04;
                *(int *)((int)var_1B14 + 0xc) = 1;
                *(int *)((int)var_1B14 + 8) = (int)var_1B14 + 0x54;
                *(__int64 *)var_1B14 = *(_DWORD *)((int)var_1B14 + 0x30);
                v13++;
                (*(int *)((int)var_1B14 + 0x50))++;
                v26 = WideCharToMultiByte(*(int *)var_1B14,*(int *)((int)var_1B14 + 4),(int)var_1B14 + 0x54, 1,(int)var_1B14 + 0x1b04, 5, 0, 0);
                if (v26 == 0) {
                  goto LABEL_408700;
                }
                *(__int64 *)((int)var_1B14 + 0x18) = (unsigned __int64)((unsigned int)var_1B14 + 0x3c);
                *(int *)((int)var_1B14 + 0x14) = v26;
                *(int *)((int)var_1B14 + 0x10) = (int)var_1B14 + 0x1b04;
                v27 = *(int *)(v3 + *(int *)*(int *)((int)var_1B14 + 0x34));
                *(int *)((int)var_1B14 + 0xc) = v27;
                v28 = WriteFile(v27,(int)var_1B14 + 0x1b04, v26,*(int *)((int)var_1B14 + 0x18),*(int *)((int)var_1B14 + 0x1c));
                if (v28 == 0) {
                  goto LABEL_4086f4;
                }
                *(int *)((int)var_1B14 + 0x48) = *(int *)((int)var_1B14 + 0x50) + *(int *)((int)var_1B14 + 0x40);
                if (*(int *)((int)var_1B14 + 0x3c) < v26) {
                  goto LABEL_408700;
                }
                if (*(int *)((int)var_1B14 + 0x2c) != 0) {
                  *(__int64 *)((int)var_1B14 + 0x18) = (unsigned __int64)((unsigned int)var_1B14 + 0x3c);
                  *(int *)((int)var_1B14 + 0x14) = 1;
                  *(int *)((int)var_1B14 + 0x10) = (int)var_1B14 + 0x1b04;
                  v29 = *(int *)*(int *)((int)var_1B14 + 0x34);
                  *(_BYTE *)((int)var_1B14 + 0x1b04) = 13;
                  v30 = *(int *)(v3 + v29);
                  *(int *)((int)var_1B14 + 0xc) = v30;
                  v31 = WriteFile(v30,(int)var_1B14 + 0x1b04, 1,*(int *)((int)var_1B14 + 0x18),*(int *)((int)var_1B14 + 0x1c));
                  if (v31 == 0) {
                    goto LABEL_4086f4;
                  }
                  if (*(int *)((int)var_1B14 + 0x3c) < 1) {
                    goto LABEL_408700;
                  }
                  (*(int *)((int)var_1B14 + 0x40))++;
                  (*(int *)((int)var_1B14 + 0x48))++;
                }
              }
              if (*(_DWORD *)((int)var_1B14 + 0x50) >= a3) {
                goto LABEL_408700;
              }
            }
            v32 = *(int *)v20;
            v33 = *(_BYTE *)v13;
            (*(int *)((int)var_1B14 + 0x48))++;
            *(_BYTE *)(v3 + v32 + 52) = v33;
            *(int *)(v3 + *(int *)v20 + 56) = 1;
            goto LABEL_408700;
          }
        }
        v34 = *(int *)v1;
        if (*(char *)(v34 + v3 + 4) > -1) {
          *(__int64 *)((int)var_1B14 + 0x18) = (unsigned __int64)((unsigned int)var_1B14 + 0x38);
          *(_DWORD *)((int)var_1B14 + 0x14) = a3;
          v35 = *(int *)((int)var_1B14 + 0x44);
          *(int *)((int)var_1B14 + 0x10) = v35;
          v36 = *(int *)(v34 + v3);
          *(int *)((int)var_1B14 + 0xc) = v36;
          v37 = WriteFile(v36, v35, a3,*(int *)((int)var_1B14 + 0x18),*(int *)((int)var_1B14 + 0x1c));
          if (v37 != 0) {
            *(int *)((int)var_1B14 + 0x54) = 0;
            *(int *)((int)var_1B14 + 0x48) = *(int *)((int)var_1B14 + 0x38);
            goto LABEL_408700;
          }
        }
        else {
          v38 = *(_BYTE *)((int)var_1B14 + 0x4f);
          *(int *)((int)var_1B14 + 0x54) = 0;
          if (v38 != 0) {
            if (v38 != 2) {
              *(int *)((int)var_1B14 + 0x3c) = *(int *)((int)var_1B14 + 0x44);
              while (true) {
                *(int *)((int)var_1B14 + 0x50) = 0;
                *(int *)((int)var_1B14 + 0x1c) = 2;
                v39 = *(int *)((int)var_1B14 + 0x3c) - *(int *)((int)var_1B14 + 0x44);
                v40 = (int)var_1B14 + 0x1458;
                while (a3 > v39) {
                  v41 = *(int *)((int)var_1B14 + 0x3c);
                  v42 = *(_WORD *)v41;
                  *(int *)((int)var_1B14 + 0x3c) = v41 + 2;
                  if (v42 == 10) {
                    *(int *)((int)var_1B14 + 0x1c) = 13;
                    *(_WORD *)v40 = 13;
                    *(int *)((int)var_1B14 + 0x50) += 2;
                    v40 += 2;
                  }
                  *(int *)((int)var_1B14 + 0x50) += 2;
                  *(_WORD *)v40 = v42;
                  v40 += 2;
                  v39 += 2;
                  if (*(_DWORD *)((int)var_1B14 + 0x50) >= 1704) {
                    goto LABEL_408626;
                  }
                }
LABEL_408626:
                *(int *)((int)var_1B14 + 0x1c) = 0;
                *(int *)((int)var_1B14 + 0x18) = 0;
                *(int *)((int)var_1B14 + 0x14) = 3413;
                *(int *)((int)var_1B14 + 0x10) = (int)var_1B14 + 0x700;
                v43 = (v40 - ((int)var_1B14 + 0x1458)) / 2;
                *(int *)((int)var_1B14 + 0xc) = v43;
                *(int *)((int)var_1B14 + 8) = (int)var_1B14 + 0x1458;
                *(int *)((int)var_1B14 + 4) = 0;
                *(int *)var_1B14 = 65001;
                v44 = WideCharToMultiByte(65001, 0,(int)var_1B14 + 0x1458, v43,(int)var_1B14 + 0x700, 3413, 0, 0);
                if (v44 == 0) {
                  break;
                }
                v45 = 0;
                while (true) {
                  *(__int64 *)((int)var_1B14 + 0x18) = (unsigned __int64)((unsigned int)var_1B14 + 0x38);
                  v46 = v44 - v45;
                  *(int *)((int)var_1B14 + 0x14) = v46;
                  v47 = (int)var_1B14 + v45 + 1792;
                  *(int *)((int)var_1B14 + 0x10) = v47;
                  v48 = *(int *)(v3 + *(int *)*(int *)((int)var_1B14 + 0x34));
                  *(int *)((int)var_1B14 + 0xc) = v48;
                  v49 = WriteFile(v48, v47, v46,*(int *)((int)var_1B14 + 0x18),*(int *)((int)var_1B14 + 0x1c));
                  if (v49 == 0) {
                    break;
                  }
                  v45 += *(int *)((int)var_1B14 + 0x38);
                  if (v45 >= v44) {
                    goto LABEL_4086a0;
                  }
                }
                v50 = GetLastError();
                *(int *)((int)var_1B14 + 0x54) = v50;
LABEL_4086a0:
                if (v45 < v44) {
                  goto LABEL_408700;
                }
                v51 = *(_DWORD *)((int)var_1B14 + 0x3c) - *(_DWORD *)((int)var_1B14 + 0x44);
                *(_DWORD *)((int)var_1B14 + 0x48) = v51;
                if (v51 >= a3) {
                  goto LABEL_408700;
                }
              }
            }
            else {
              v52 = *(int *)((int)var_1B14 + 0x44);
              while (true) {
                *(int *)((int)var_1B14 + 0x50) = 0;
                *(int *)((int)var_1B14 + 0x1c) = 2;
                v53 = v52 - *(int *)((int)var_1B14 + 0x44);
                v54 = (int)var_1B14 + 0x58;
                while (a3 > v53) {
                  v55 = *(_WORD *)v52;
                  v52 += 2;
                  *(_DWORD *)((int)var_1B14 + 0x30) = v52;
                  if (v55 == 10) {
                    *(int *)((int)var_1B14 + 0x40) += 2;
                    *(int *)((int)var_1B14 + 0x1c) = 13;
                    *(_WORD *)v54 = 13;
                    *(int *)((int)var_1B14 + 0x50) += 2;
                    v54 += 2;
                    v52 = *(int *)((int)var_1B14 + 0x30);
                  }
                  *(int *)((int)var_1B14 + 0x50) += 2;
                  *(_WORD *)v54 = v55;
                  v54 += 2;
                  v53 += 2;
                  if (*(_DWORD *)((int)var_1B14 + 0x50) >= 5118) {
                    goto LABEL_408557;
                  }
                }
LABEL_408557:
                v56 = v54 - ((int)var_1B14 + 0x58);
                *(__int64 *)((int)var_1B14 + 0x18) = (unsigned __int64)((unsigned int)var_1B14 + 0x38);
                *(int *)((int)var_1B14 + 0x14) = v56;
                *(int *)((int)var_1B14 + 0x10) = (int)var_1B14 + 0x58;
                v57 = *(int *)(v3 + *(int *)*(int *)((int)var_1B14 + 0x34));
                *(int *)((int)var_1B14 + 0xc) = v57;
                v58 = WriteFile(v57,(int)var_1B14 + 0x58, v56,*(int *)((int)var_1B14 + 0x18),*(int *)((int)var_1B14 + 0x1c));
                if (v58 == 0) {
                  break;
                }
                v59 = *(int *)((int)var_1B14 + 0x38);
                *(int *)((int)var_1B14 + 0x48) += v59;
                if (v59 < v56) {
                  goto LABEL_408700;
                }
                if (v52 - *(_DWORD *)((int)var_1B14 + 0x44) >= a3) {
                  goto LABEL_408700;
                }
              }
            }
          }
          else {
            v60 = *(int *)((int)var_1B14 + 0x44);
            while (true) {
              v61 = v60 - *(int *)((int)var_1B14 + 0x44);
              v62 = (int)var_1B14 + 0x58;
              for (v63 = 0; v63 < 0x13ff && v61 < a3; v63++) {
                v64 = *(_BYTE *)v60;
                v60++;
                *(_DWORD *)((int)var_1B14 + 0x30) = v60;
                if (v64 == 10) {
                  (*(int *)((int)var_1B14 + 0x40))++;
                  *(_BYTE *)v62 = 13;
                  v62++;
                  v63++;
                }
                *(_BYTE *)v62 = v64;
                v61++;
                v62++;
              }
              v65 = v62 - ((int)var_1B14 + 0x58);
              *(__int64 *)((int)var_1B14 + 0x18) = (unsigned __int64)((unsigned int)var_1B14 + 0x38);
              *(int *)((int)var_1B14 + 0x14) = v65;
              *(int *)((int)var_1B14 + 0x10) = (int)var_1B14 + 0x58;
              v66 = *(int *)(v3 + *(int *)*(int *)((int)var_1B14 + 0x34));
              *(int *)((int)var_1B14 + 0xc) = v66;
              v67 = WriteFile(v66,(int)var_1B14 + 0x58, v65,*(int *)((int)var_1B14 + 0x18),*(int *)((int)var_1B14 + 0x1c));
              if (v67 == 0) {
                break;
              }
              v68 = *(int *)((int)var_1B14 + 0x38);
              *(int *)((int)var_1B14 + 0x48) += v68;
              if (v68 < v65) {
                goto LABEL_408700;
              }
              if (v60 - *(_DWORD *)((int)var_1B14 + 0x44) >= a3) {
                goto LABEL_408700;
              }
            }
          }
        }
LABEL_4086f4:
        v69 = GetLastError();
        *(int *)((int)var_1B14 + 0x54) = v69;
LABEL_408700:
        if (*(int *)((int)var_1B14 + 0x48) == 0) {
          v70 = *(int *)((int)var_1B14 + 0x54);
          if (v70 == 0) {
            if ((unsigned __int8)(*(_BYTE *)(v3 + *(int *)*(int *)((int)var_1B14 + 0x34) + 4) & 0x40) == 0 || *(_BYTE *)*(int *)((int)var_1B14 + 0x44) != 26) {
              v71 = sub_404b4d();
              *(int *)v71 = 28;
              v72 = sub_404b60();
              *(int *)v72 = 0;
            }
          }
          else {
            *(int *)((int)var_1B14 + 0x1c) = 5;
            if (v70 != 5) {
              *(int *)((int)var_1B14 + 0x1c) = v70;
              sub_404b73(v70);
            }
            else {
              v73 = sub_404b4d();
              *(int *)v73 = 9;
              v74 = sub_404b60();
              *(int *)v74 = 5;
            }
          }
        }
      }
    }
    else {
      v75 = sub_404b60();
      *(int *)v75 = 0;
      v76 = sub_404b4d();
      *(int *)v76 = 22;
      sub_404afb();
    }
  }
  return sub_403057();
}


int __cdecl sub_40885c(int a1)
{

  return sub_4099a9(a1);
}


void __cdecl sub_408cb1(int a1)
{

  if (a1 == 0) {
    // never ran
    return;
  }
  sub_40608f(*(int *)(a1 + 4));
  sub_40608f(*(int *)(a1 + 8));
  sub_40608f(*(int *)(a1 + 12));
  sub_40608f(*(int *)(a1 + 16));
  sub_40608f(*(int *)(a1 + 20));
  sub_40608f(*(int *)(a1 + 24));
  sub_40608f(*(int *)a1);
  sub_40608f(*(int *)(a1 + 32));
  sub_40608f(*(int *)(a1 + 36));
  sub_40608f(*(int *)(a1 + 40));
  sub_40608f(*(int *)(a1 + 44));
  sub_40608f(*(int *)(a1 + 48));
  sub_40608f(*(int *)(a1 + 52));
  sub_40608f(*(int *)(a1 + 28));
  sub_40608f(*(int *)(a1 + 56));
  sub_40608f(*(int *)(a1 + 60));
  sub_40608f(*(int *)(a1 + 64));
  sub_40608f(*(int *)(a1 + 68));
  sub_40608f(*(int *)(a1 + 72));
  sub_40608f(*(int *)(a1 + 76));
  sub_40608f(*(int *)(a1 + 80));
  sub_40608f(*(int *)(a1 + 84));
  sub_40608f(*(int *)(a1 + 88));
  sub_40608f(*(int *)(a1 + 92));
  sub_40608f(*(int *)(a1 + 96));
  sub_40608f(*(int *)(a1 + 100));
  sub_40608f(*(int *)(a1 + 104));
  sub_40608f(*(int *)(a1 + 108));
  sub_40608f(*(int *)(a1 + 112));
  sub_40608f(*(int *)(a1 + 116));
  sub_40608f(*(int *)(a1 + 120));
  sub_40608f(*(int *)(a1 + 124));
  sub_40608f(*(int *)(a1 + 128));
  sub_40608f(*(int *)(a1 + 132));
  sub_40608f(*(int *)(a1 + 136));
  sub_40608f(*(int *)(a1 + 140));
  sub_40608f(*(int *)(a1 + 144));
  sub_40608f(*(int *)(a1 + 148));
  sub_40608f(*(int *)(a1 + 152));
  sub_40608f(*(int *)(a1 + 156));
  sub_40608f(*(int *)(a1 + 160));
  sub_40608f(*(int *)(a1 + 164));
  sub_40608f(*(int *)(a1 + 168));
  sub_40608f(*(int *)(a1 + 188));
  sub_40608f(*(int *)(a1 + 192));
  sub_40608f(*(int *)(a1 + 196));
  sub_40608f(*(int *)(a1 + 200));
  sub_40608f(*(int *)(a1 + 204));
  sub_40608f(*(int *)(a1 + 208));
  sub_40608f(*(int *)(a1 + 184));
  sub_40608f(*(int *)(a1 + 216));
  sub_40608f(*(int *)(a1 + 220));
  sub_40608f(*(int *)(a1 + 224));
  sub_40608f(*(int *)(a1 + 228));
  sub_40608f(*(int *)(a1 + 232));
  sub_40608f(*(int *)(a1 + 236));
  sub_40608f(*(int *)(a1 + 212));
  sub_40608f(*(int *)(a1 + 240));
  sub_40608f(*(int *)(a1 + 244));
  sub_40608f(*(int *)(a1 + 248));
  sub_40608f(*(int *)(a1 + 252));
  sub_40608f(*(int *)(a1 + 256));
  sub_40608f(*(int *)(a1 + 260));
  sub_40608f(*(int *)(a1 + 264));
  sub_40608f(*(int *)(a1 + 268));
  sub_40608f(*(int *)(a1 + 272));
  sub_40608f(*(int *)(a1 + 276));
  sub_40608f(*(int *)(a1 + 280));
  sub_40608f(*(int *)(a1 + 284));
  sub_40608f(*(int *)(a1 + 288));
  sub_40608f(*(int *)(a1 + 292));
  sub_40608f(*(int *)(a1 + 296));
  sub_40608f(*(int *)(a1 + 300));
  sub_40608f(*(int *)(a1 + 304));
  sub_40608f(*(int *)(a1 + 308));
  sub_40608f(*(int *)(a1 + 312));
  sub_40608f(*(int *)(a1 + 316));
  sub_40608f(*(int *)(a1 + 320));
  sub_40608f(*(int *)(a1 + 324));
  sub_40608f(*(int *)(a1 + 328));
  sub_40608f(*(int *)(a1 + 332));
  sub_40608f(*(int *)(a1 + 336));
  sub_40608f(*(int *)(a1 + 340));
  sub_40608f(*(int *)(a1 + 344));
  sub_40608f(*(int *)(a1 + 348));
  sub_40608f(*(int *)(a1 + 352));
  return;
}


void __cdecl sub_409028(int a1)
{
  int v1;
  int v2;
  int v3;
  int v4;
  int v5;

  if (a1 == 0) {
    // never ran
    return;
  }
  v1 = *(int *)a1;
  if (v1 != dword_40de28) {
    // never ran
    sub_40608f(v1);
  }
  v2 = *(int *)(a1 + 4);
  if (v2 != dword_40de2c) {
    // never ran
    sub_40608f(v2);
  }
  v3 = *(int *)(a1 + 8);
  if (v3 != dword_40de30) {
    // never ran
    sub_40608f(v3);
  }
  v4 = *(int *)(a1 + 48);
  if (v4 != dword_40de58) {
    // never ran
    sub_40608f(v4);
  }
  v5 = *(int *)(a1 + 52);
  if (v5 == dword_40de5c) {
    // never ran
    return;
  }
  sub_40608f(v5);
  return;
}


void __cdecl sub_409091(int a1)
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

  if (a1 == 0) {
    // never ran
    return;
  }
  v1 = *(int *)(a1 + 12);
  if (v1 != dword_40de34) {
    // never ran
    sub_40608f(v1);
  }
  v2 = *(int *)(a1 + 16);
  if (v2 != dword_40de38) {
    // never ran
    sub_40608f(v2);
  }
  v3 = *(int *)(a1 + 20);
  if (v3 != dword_40de3c) {
    // never ran
    sub_40608f(v3);
  }
  v4 = *(int *)(a1 + 24);
  if (v4 != dword_40de40) {
    // never ran
    sub_40608f(v4);
  }
  v5 = *(int *)(a1 + 28);
  if (v5 != dword_40de44) {
    // never ran
    sub_40608f(v5);
  }
  v6 = *(int *)(a1 + 32);
  if (v6 != dword_40de48) {
    // never ran
    sub_40608f(v6);
  }
  v7 = *(int *)(a1 + 36);
  if (v7 != dword_40de4c) {
    // never ran
    sub_40608f(v7);
  }
  v8 = *(int *)(a1 + 56);
  if (v8 != dword_40de60) {
    // never ran
    sub_40608f(v8);
  }
  v9 = *(int *)(a1 + 60);
  if (v9 != dword_40de64) {
    // never ran
    sub_40608f(v9);
  }
  v10 = *(int *)(a1 + 64);
  if (v10 != dword_40de68) {
    // never ran
    sub_40608f(v10);
  }
  v11 = *(int *)(a1 + 68);
  if (v11 != dword_40de6c) {
    // never ran
    sub_40608f(v11);
  }
  v12 = *(int *)(a1 + 72);
  if (v12 != dword_40de70) {
    // never ran
    sub_40608f(v12);
  }
  v13 = *(int *)(a1 + 76);
  if (v13 == dword_40de74) {
    // never ran
    return;
  }
  sub_40608f(v13);
  return;
}


__int64 __cdecl sub_40918f(int a1, int a2, int a3, int a4)
{
  int v1;
  int v2;
  int v3;
  int v4;
  int v5;
  int var_8;

  var_8 = a3;
  v1 = sub_4098a1(a1);
  if (v1 != -1) {
    // never ran
    v2 = SetFilePointer(v1, a2,&var_8, a4);
    if (v2 == -1) {
      v3 = GetLastError();
      if (v3 != 0) {
        sub_404b73(v3);
        return -1;
      }
    }
    v4 = *(int *)((a1 >> 5) * 4 + (int)&unk_40eda0) + ((a1 & 0x1f) << 6) + 4;
    *(_BYTE *)v4 &= 253;
    return CONCAT44((unsigned int)var_8,(unsigned int)v2);
  }
  v5 = sub_404b4d();
  *(int *)v5 = 9;
  return -1;
}


int __cdecl sub_4092f4(int a1)
{

  return sub_4099a9(*(int *)(a1 + 8));
}


int __cdecl sub_4092fe(int a1)
{
  int v1;
  unsigned int v2;

  unk_40e454[0]++;
  v1 = sub_405fb0(4096);
  *(int *)(a1 + 8) = v1;
  if (v1 == 0) {
    // never ran
    *(int *)(a1 + 12) |= 4;
    *(int *)(a1 + 8) = a1 + 20;
    *(int *)(a1 + 24) = 2;
  }
  else {
    // never ran
    *(int *)(a1 + 12) |= 8;
    *(int *)(a1 + 24) = 4096;
  }
  v2 = *(_DWORD *)(a1 + 8);
  *(__int64 *)a1 = v2;
  return v2;
}


int __cdecl sub_40967e(int a1)
{
  int v1;
  int v2;
  _BYTE var_8_1 [4];
  _BYTE auStack_res4 [4];

  *(int *)auStack_res4 = a1;
  if (dword_40deb4 == -2) {
    // never ran
    sub_4099fc();
  }
  v1 = dword_40deb4;
  if (v1 == -1) {
    // never ran
    return 0xffff;
  }
  v2 = WriteConsoleW(v1, auStack_res4, 1, var_8_1, 0);
  if (v2 == 0) {
    // never ran
    return 0xffff;
  }
  return (unsigned int)v2 & 0xffff0000U | (unsigned int)*(_WORD *)auStack_res4;
}


int __cdecl sub_4096c0(int a1, int a2, int a3, int a4)
{
  typedef struct {
    int f_0;
    unsigned __int8 unknown_4[4];
    int f_8;
    unsigned __int8 f_c;
    unsigned __int8 unknown_d[3];
  } LocalFrame;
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
  LocalFrame frame;

  if (a2 != 0 && a3 != 0) {
    // never ran
    if (*(_BYTE *)a2 != 0) {
      sub_403c97(&frame, 0, a4);
      if (*(int *)(frame.f_0 + 20) != 0) {
        v1 = sub_407237(*(_BYTE *)a2,&frame);
        if (v1 != 0) {
          v2 = frame.f_0;
          v3 = *(int *)(v2 + 172);
          if (v3 >= 2 && a3 >= v3) {
            v4 = MultiByteToWideChar(*(int *)(v2 + 4), 9, a2, v3, a1,(unsigned int)(a1 != 0));
            v2 = frame.f_0;
            if (v4 != 0) {
              goto LABEL_409775;
            }
          }
          if ((unsigned int)a3 < *(_DWORD *)(v2 + 172) || *(_BYTE *)(a2 + 1) == 0) {
            goto LABEL_409790;
          }
LABEL_409775:
          v5 = *(int *)(v2 + 172);
          if (frame.f_c == 0) {
            return v5;
          }
          v6 = frame.f_8 + 112;
          *(int *)v6 &= 0xfffffffdU;
          return v5;
        }
        v7 = MultiByteToWideChar(*(int *)(frame.f_0 + 4), 9, a2, 1, a1,(unsigned int)(a1 != 0));
        if (v7 != 0) {
          goto LABEL_40970e;
        }
LABEL_409790:
        v8 = sub_404b4d();
        *(int *)v8 = 42;
        if (frame.f_c != 0) {
          v9 = frame.f_8 + 112;
          *(int *)v9 &= 0xfffffffdU;
        }
        return -1;
      }
      if (a1 != 0) {
        *(_WORD *)a1 = *(_BYTE *)a2;
      }
LABEL_40970e:
      if (frame.f_c != 0) {
        v10 = frame.f_8 + 112;
        *(int *)v10 &= 0xfffffffdU;
      }
      return 1;
    }
    if (a1 != 0) {
      *(_WORD *)a1 = 0;
    }
  }
  return 0;
}


int __cdecl sub_4097d6(int a1, int a2, int a3)
{

  return sub_4096c0(a1, a2, a3, 0);
}


int __cdecl sub_4098a1(int a1)
{
  int v1;
  int v2;
  int v3;
  int v4;
  int v5;
  int v6;

  if (a1 != -2) {
    // never ran
    if (a1 >= 0 && (*(_DWORD *)&unk_40ed98) > (unsigned int)a1) {
      v1 = *(int *)((a1 >> 5) * 4 + (int)&unk_40eda0);
      v2 = (a1 & 0x1f) << 6;
      if ((unsigned __int8)(*(_BYTE *)(v2 + v1 + 4) & 1) != 0) {
        return *(int *)(v2 + v1);
      }
    }
    v3 = sub_404b60();
    *(int *)v3 = 0;
    v4 = sub_404b4d();
    *(int *)v4 = 9;
    sub_404afb();
    return -1;
  }
  v5 = sub_404b60();
  *(int *)v5 = 0;
  v6 = sub_404b4d();
  *(int *)v6 = 9;
  return -1;
}


int __cdecl sub_4099a0(void)
{

  return sub_406399(10);
}


int __cdecl sub_4099a9(int a1)
{

  return LeaveCriticalSection(*(int *)((a1 >> 5) * 4 + (int)&unk_40eda0) + ((a1 & 0x1f) << 6) + 12);
}


int __cdecl sub_4099fc(void)
{
  int v1;

  v1 = CreateFileW(&unk_40bc80, 0x40000000, 3, 0, 3, 0, 0);
  dword_40deb4 = v1;
  return v1;
}

// machine code of smokestack.exe: 156 written of 174
//   not written: sub_3057: asm_mov
//   not written: sub_3070: it jumps to an address that is computed
//   not written: sub_3735: a function that opens the stack and does not come back after its call
//   not written: sub_4e8b: an address of the stack that was not seen as such: -4
//   not written: sub_5afe: an address of the stack that was not seen as such: -4
//   not written: sub_6744: an address of the stack that was not seen as such: -4
//   not written: sub_6a4d: a function that opens the stack and does not come back after its call
//   not written: sub_6c05: a call through an address, with a stack whose size is computed
//   not written: sub_7967: an address of the stack that was not seen as such: -4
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
