#define CreateFileW CreateFileW_of_headers
#define DecodePointer DecodePointer_of_headers
#define EncodePointer EncodePointer_of_headers
#define EnterCriticalSection EnterCriticalSection_of_headers
#define ExitProcess ExitProcess_of_headers
#define FreeEnvironmentStringsW FreeEnvironmentStringsW_of_headers
#define GetACP GetACP_of_headers
#define GetCPInfo GetCPInfo_of_headers
#define GetConsoleCP GetConsoleCP_of_headers
#define GetConsoleMode GetConsoleMode_of_headers
#define GetCurrentProcess GetCurrentProcess_of_headers
#define GetCurrentProcessId GetCurrentProcessId_of_headers
#define GetCurrentThreadId GetCurrentThreadId_of_headers
#define GetEnvironmentStringsW GetEnvironmentStringsW_of_headers
#define GetFileType GetFileType_of_headers
#define GetLastError GetLastError_of_headers
#define GetModuleFileNameA GetModuleFileNameA_of_headers
#define GetModuleFileNameW GetModuleFileNameW_of_headers
#define GetModuleHandleW GetModuleHandleW_of_headers
#define GetOEMCP GetOEMCP_of_headers
#define GetProcAddress GetProcAddress_of_headers
#define GetStartupInfoW GetStartupInfoW_of_headers
#define GetStdHandle GetStdHandle_of_headers
#define GetStringTypeW GetStringTypeW_of_headers
#define GetSystemTimeAsFileTime GetSystemTimeAsFileTime_of_headers
#define GetTickCount GetTickCount_of_headers
#define HeapAlloc HeapAlloc_of_headers
#define HeapCreate HeapCreate_of_headers
#define HeapFree HeapFree_of_headers
#define HeapReAlloc HeapReAlloc_of_headers
#define HeapSize HeapSize_of_headers
#define InitializeCriticalSectionAndSpinCount InitializeCriticalSectionAndSpinCount_of_headers
#define IsValidCodePage IsValidCodePage_of_headers
#define LCMapStringW LCMapStringW_of_headers
#define LeaveCriticalSection LeaveCriticalSection_of_headers
#define MultiByteToWideChar MultiByteToWideChar_of_headers
#define QueryPerformanceCounter QueryPerformanceCounter_of_headers
#define SetFilePointer SetFilePointer_of_headers
#define SetHandleCount SetHandleCount_of_headers
#define SetLastError SetLastError_of_headers
#define SetUnhandledExceptionFilter SetUnhandledExceptionFilter_of_headers
#define Sleep Sleep_of_headers
#define TerminateProcess TerminateProcess_of_headers
#define TlsAlloc TlsAlloc_of_headers
#define TlsGetValue TlsGetValue_of_headers
#define TlsSetValue TlsSetValue_of_headers
#define WideCharToMultiByte WideCharToMultiByte_of_headers
#define WriteConsoleW WriteConsoleW_of_headers
#define WriteFile WriteFile_of_headers
#include <intrin.h>
#include <stdarg.h>
#include <stdbool.h>
#include <stdint.h>

#undef CreateFileW
#undef DecodePointer
#undef EncodePointer
#undef EnterCriticalSection
#undef ExitProcess
#undef FreeEnvironmentStringsW
#undef GetACP
#undef GetCPInfo
#undef GetConsoleCP
#undef GetConsoleMode
#undef GetCurrentProcess
#undef GetCurrentProcessId
#undef GetCurrentThreadId
#undef GetEnvironmentStringsW
#undef GetFileType
#undef GetLastError
#undef GetModuleFileNameA
#undef GetModuleFileNameW
#undef GetModuleHandleW
#undef GetOEMCP
#undef GetProcAddress
#undef GetStartupInfoW
#undef GetStdHandle
#undef GetStringTypeW
#undef GetSystemTimeAsFileTime
#undef GetTickCount
#undef HeapAlloc
#undef HeapCreate
#undef HeapFree
#undef HeapReAlloc
#undef HeapSize
#undef InitializeCriticalSectionAndSpinCount
#undef IsValidCodePage
#undef LCMapStringW
#undef LeaveCriticalSection
#undef MultiByteToWideChar
#undef QueryPerformanceCounter
#undef SetFilePointer
#undef SetHandleCount
#undef SetLastError
#undef SetUnhandledExceptionFilter
#undef Sleep
#undef TerminateProcess
#undef TlsAlloc
#undef TlsGetValue
#undef TlsSetValue
#undef WideCharToMultiByte
#undef WriteConsoleW
#undef WriteFile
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
  void *more_40a44c[2];
  unsigned __int16 more_40a454[1172];
  void *more_40ad7c[1];
  unsigned __int16 more_40ad80[2];
  void *more_40ad84[1];
  unsigned __int16 more_40ad88[2];
  void *more_40ad8c[1];
  unsigned __int16 more_40ad90[2];
  void *more_40ad94[1];
  unsigned __int16 more_40ad98[2];
  void *more_40ad9c[1];
  unsigned __int16 more_40ada0[2];
  void *more_40ada4[1];
  unsigned __int16 more_40ada8[2];
  void *more_40adac[1];
  unsigned __int16 more_40adb0[2];
  void *more_40adb4[1];
  unsigned __int16 more_40adb8[2];
  void *more_40adbc[1];
  unsigned __int16 more_40adc0[2];
  void *more_40adc4[1];
  unsigned __int16 more_40adc8[2];
  void *more_40adcc[1];
  unsigned __int16 more_40add0[2];
  void *more_40add4[1];
  unsigned __int16 more_40add8[2];
  void *more_40addc[1];
  unsigned __int16 more_40ade0[2];
  void *more_40ade4[1];
  unsigned __int16 more_40ade8[2];
  void *more_40adec[1];
  unsigned __int16 more_40adf0[2];
  void *more_40adf4[1];
  unsigned __int16 more_40adf8[2];
  void *more_40adfc[1];
  unsigned __int16 more_40ae00[2];
  void *more_40ae04[1];
  unsigned __int16 more_40ae08[2];
  void *more_40ae0c[1];
  unsigned __int16 more_40ae10[2];
  void *more_40ae14[1];
  unsigned __int16 more_40ae18[2];
  void *more_40ae1c[1];
  unsigned __int16 more_40ae20[2];
  void *more_40ae24[1];
  unsigned __int16 more_40ae28[1874];
  void *more_40bccc[2];
  unsigned __int16 more_40bcd4[34];
  void *more_40bd18[1];
  unsigned __int16 more_40bd1c[12];
  void *more_40bd34[2];
  unsigned __int16 more_40bd3c[14];
  void *more_40bd58[1];
  unsigned __int16 more_40bd5c[14];
  void *more_40bd78[1];
  unsigned __int16 more_40bd7c[4];
  void *more_40bd84[1];
  unsigned __int16 more_40bd88[12];
  void *more_40bda0[1];
  unsigned __int16 more_40bda4[4];
  void *more_40bdac[1];
  unsigned __int16 more_40bdb0[12];
  void *more_40bdc8[1];
  unsigned __int16 more_40bdcc[14];
  void *more_40bde8[1];
  unsigned __int16 more_40bdec[4];
  void *more_40bdf4[1];
  unsigned __int16 more_40bdf8[12];
  void *more_40be10[1];
  unsigned __int16 more_40be14[14];
  void *more_40be30[1];
  unsigned __int16 more_40be34[14];
  void *more_40be50[1];
  unsigned __int16 more_40be54[14];
  void *more_40be70[1];
  unsigned __int16 more_40be74[12];
  void *more_40be8c[2];
  unsigned __int16 more_40be94[12];
  void *more_40beac[2];
  unsigned __int16 more_40beb4[14];
  void *more_40bed0[1];
  unsigned __int16 more_40bed4[14];
  void *more_40bef0[1];
  unsigned __int16 more_40bef4[14];
  void *more_40bf10[1];
  unsigned __int16 more_40bf14[14];
  void *more_40bf30[1];
  unsigned __int16 more_40bf34[14];
  void *more_40bf50[1];
  unsigned __int16 more_40bf54[14];
  void *more_40bf70[1];
  unsigned __int16 more_40bf74[14];
  void *more_40bf90[1];
  unsigned __int16 more_40bf94[14];
  void *more_40bfb0[1];
  unsigned __int16 more_40bfb4[806];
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
  void *more_40dd70[1];
  unsigned __int8 more_40dd74[12];
  void *more_40dd80[1];
  unsigned __int8 more_40dd84[12];
  void *more_40dd90[1];
  unsigned __int8 more_40dd94[12];
  void *more_40dda0[1];
  unsigned __int8 more_40dda4[12];
  void *more_40ddb0[1];
  unsigned __int8 more_40ddb4[32];
  void *more_40ddd4[1];
  unsigned __int8 more_40ddd8[8];
  void *more_40dde0[4];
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
  {(void *)&unk_40e130, (void *)&unk_40e188},
  {40, 110, 117, 108, 108, 41, 0, 0, 28200, 27765, 10604, 0, 0, 0, 6, 1536, 256, 0, 16, 1539, 1536, 4098, 17668, 17733, 1285, 1285, 13573, 48, 
  80, 0, 10240, 14368, 22608, 2055, 14080, 12336, 20567, 7, 8192, 2080, 0, 0, 24584, 24680, 24672, 96, 30720, 30832, 30840, 2168, 2055, 0, 7, 
  2056, 8, 2048, 2048, 1792, 8, 0, 28483, 17778, 27000, 20596, 28530, 25955, 29555, 0, 109, 115, 99, 111, 114, 101, 101, 46, 100, 108, 108, 0, 
  114, 117, 110, 116, 105, 109, 101, 32, 101, 114, 114, 111, 114, 32, 0, 0, 13, 10, 0, 0, 84, 76, 79, 83, 83, 32, 101, 114, 114, 111, 114, 13, 
  10, 0, 83, 73, 78, 71, 32, 101, 114, 114, 111, 114, 13, 10, 0, 0, 68, 79, 77, 65, 73, 78, 32, 101, 114, 114, 111, 114, 13, 10, 0, 0, 0, 0, 
  82, 54, 48, 51, 51, 13, 10, 45, 32, 65, 116, 116, 101, 109, 112, 116, 32, 116, 111, 32, 117, 115, 101, 32, 77, 83, 73, 76, 32, 99, 111, 100, 
  101, 32, 102, 114, 111, 109, 32, 116, 104, 105, 115, 32, 97, 115, 115, 101, 109, 98, 108, 121, 32, 100, 117, 114, 105, 110, 103, 32, 110, 97, 
  116, 105, 118, 101, 32, 99, 111, 100, 101, 32, 105, 110, 105, 116, 105, 97, 108, 105, 122, 97, 116, 105, 111, 110, 10, 84, 104, 105, 115, 32, 
  105, 110, 100, 105, 99, 97, 116, 101, 115, 32, 97, 32, 98, 117, 103, 32, 105, 110, 32, 121, 111, 117, 114, 32, 97, 112, 112, 108, 105, 99, 
  97, 116, 105, 111, 110, 46, 32, 73, 116, 32, 105, 115, 32, 109, 111, 115, 116, 32, 108, 105, 107, 101, 108, 121, 32, 116, 104, 101, 32, 114, 
  101, 115, 117, 108, 116, 32, 111, 102, 32, 99, 97, 108, 108, 105, 110, 103, 32, 97, 110, 32, 77, 83, 73, 76, 45, 99, 111, 109, 112, 105, 108, 
  101, 100, 32, 40, 47, 99, 108, 114, 41, 32, 102, 117, 110, 99, 116, 105, 111, 110, 32, 102, 114, 111, 109, 32, 97, 32, 110, 97, 116, 105, 
  118, 101, 32, 99, 111, 110, 115, 116, 114, 117, 99, 116, 111, 114, 32, 111, 114, 32, 102, 114, 111, 109, 32, 68, 108, 108, 77, 97, 105, 110, 
  46, 13, 10, 0, 0, 82, 54, 48, 51, 50, 13, 10, 45, 32, 110, 111, 116, 32, 101, 110, 111, 117, 103, 104, 32, 115, 112, 97, 99, 101, 32, 102, 
  111, 114, 32, 108, 111, 99, 97, 108, 101, 32, 105, 110, 102, 111, 114, 109, 97, 116, 105, 111, 110, 13, 10, 0, 0, 82, 54, 48, 51, 49, 13, 10, 
  45, 32, 65, 116, 116, 101, 109, 112, 116, 32, 116, 111, 32, 105, 110, 105, 116, 105, 97, 108, 105, 122, 101, 32, 116, 104, 101, 32, 67, 82, 
  84, 32, 109, 111, 114, 101, 32, 116, 104, 97, 110, 32, 111, 110, 99, 101, 46, 10, 84, 104, 105, 115, 32, 105, 110, 100, 105, 99, 97, 116, 
  101, 115, 32, 97, 32, 98, 117, 103, 32, 105, 110, 32, 121, 111, 117, 114, 32, 97, 112, 112, 108, 105, 99, 97, 116, 105, 111, 110, 46, 13, 10, 
  0, 0, 82, 54, 48, 51, 48, 13, 10, 45, 32, 67, 82, 84, 32, 110, 111, 116, 32, 105, 110, 105, 116, 105, 97, 108, 105, 122, 101, 100, 13, 10, 0, 
  0, 82, 54, 48, 50, 56, 13, 10, 45, 32, 117, 110, 97, 98, 108, 101, 32, 116, 111, 32, 105, 110, 105, 116, 105, 97, 108, 105, 122, 101, 32, 
  104, 101, 97, 112, 13, 10, 0, 0, 0, 0, 82, 54, 48, 50, 55, 13, 10, 45, 32, 110, 111, 116, 32, 101, 110, 111, 117, 103, 104, 32, 115, 112, 97, 
  99, 101, 32, 102, 111, 114, 32, 108, 111, 119, 105, 111, 32, 105, 110, 105, 116, 105, 97, 108, 105, 122, 97, 116, 105, 111, 110, 13, 10, 0, 
  0, 0, 0, 82, 54, 48, 50, 54, 13, 10, 45, 32, 110, 111, 116, 32, 101, 110, 111, 117, 103, 104, 32, 115, 112, 97, 99, 101, 32, 102, 111, 114, 
  32, 115, 116, 100, 105, 111, 32, 105, 110, 105, 116, 105, 97, 108, 105, 122, 97, 116, 105, 111, 110, 13, 10, 0, 0, 0, 0, 82, 54, 48, 50, 53, 
  13, 10, 45, 32, 112, 117, 114, 101, 32, 118, 105, 114, 116, 117, 97, 108, 32, 102, 117, 110, 99, 116, 105, 111, 110, 32, 99, 97, 108, 108, 
  13, 10, 0, 0, 0, 82, 54, 48, 50, 52, 13, 10, 45, 32, 110, 111, 116, 32, 101, 110, 111, 117, 103, 104, 32, 115, 112, 97, 99, 101, 32, 102, 
  111, 114, 32, 95, 111, 110, 101, 120, 105, 116, 47, 97, 116, 101, 120, 105, 116, 32, 116, 97, 98, 108, 101, 13, 10, 0, 0, 0, 0, 82, 54, 48, 
  49, 57, 13, 10, 45, 32, 117, 110, 97, 98, 108, 101, 32, 116, 111, 32, 111, 112, 101, 110, 32, 99, 111, 110, 115, 111, 108, 101, 32, 100, 101, 
  118, 105, 99, 101, 13, 10, 0, 0, 0, 0, 82, 54, 48, 49, 56, 13, 10, 45, 32, 117, 110, 101, 120, 112, 101, 99, 116, 101, 100, 32, 104, 101, 97, 
  112, 32, 101, 114, 114, 111, 114, 13, 10, 0, 0, 0, 0, 82, 54, 48, 49, 55, 13, 10, 45, 32, 117, 110, 101, 120, 112, 101, 99, 116, 101, 100, 
  32, 109, 117, 108, 116, 105, 116, 104, 114, 101, 97, 100, 32, 108, 111, 99, 107, 32, 101, 114, 114, 111, 114, 13, 10, 0, 0, 0, 0, 82, 54, 48, 
  49, 54, 13, 10, 45, 32, 110, 111, 116, 32, 101, 110, 111, 117, 103, 104, 32, 115, 112, 97, 99, 101, 32, 102, 111, 114, 32, 116, 104, 114, 
  101, 97, 100, 32, 100, 97, 116, 97, 13, 10, 0, 82, 54, 48, 49, 48, 13, 10, 45, 32, 97, 98, 111, 114, 116, 40, 41, 32, 104, 97, 115, 32, 98, 
  101, 101, 110, 32, 99, 97, 108, 108, 101, 100, 13, 10, 0, 0, 82, 54, 48, 48, 57, 13, 10, 45, 32, 110, 111, 116, 32, 101, 110, 111, 117, 103, 
  104, 32, 115, 112, 97, 99, 101, 32, 102, 111, 114, 32, 101, 110, 118, 105, 114, 111, 110, 109, 101, 110, 116, 13, 10, 0, 82, 54, 48, 48, 56, 
  13, 10, 45, 32, 110, 111, 116, 32, 101, 110, 111, 117, 103, 104, 32, 115, 112, 97, 99, 101, 32, 102, 111, 114, 32, 97, 114, 103, 117, 109, 
  101, 110, 116, 115, 13, 10, 0, 0, 0, 82, 54, 48, 48, 50, 13, 10, 45, 32, 102, 108, 111, 97, 116, 105, 110, 103, 32, 112, 111, 105, 110, 116, 
  32, 115, 117, 112, 112, 111, 114, 116, 32, 110, 111, 116, 32, 108, 111, 97, 100, 101, 100, 13, 10, 0, 0, 0, 0, 2},
  {(void *)&unk_40ad18},
  {8},
  {(void *)&unk_40acc0},
  {9},
  {(void *)&unk_40ac68},
  {10},
  {(void *)&unk_40ac20},
  {16},
  {(void *)&unk_40abc8},
  {17},
  {(void *)&unk_40ab68},
  {18},
  {(void *)&unk_40ab20},
  {19},
  {(void *)&unk_40aac8},
  {24},
  {(void *)&unk_40aa58},
  {25},
  {(void *)&unk_40aa08},
  {26},
  {(void *)&unk_40a998},
  {27},
  {(void *)&unk_40a928},
  {28},
  {(void *)&unk_40a8d8},
  {30},
  {(void *)&unk_40a898},
  {31},
  {(void *)&unk_40a7d0},
  {32},
  {(void *)&unk_40a768},
  {33},
  {(void *)&unk_40a578},
  {120},
  {(void *)&unk_40a554},
  {121},
  {(void *)&unk_40a538},
  {122},
  {(void *)&unk_40a51c},
  {252},
  {(void *)&unk_40a514},
  {255},
  {(void *)&unk_40a4f4},
  {77, 105, 99, 114, 111, 115, 111, 102, 116, 32, 86, 105, 115, 117, 97, 108, 32, 67, 43, 43, 32, 82, 117, 110, 116, 105, 109, 101, 32, 76, 105, 
  98, 114, 97, 114, 121, 0, 0, 10, 10, 0, 0, 46, 46, 46, 0, 60, 112, 114, 111, 103, 114, 97, 109, 32, 110, 97, 109, 101, 32, 117, 110, 107, 
  110, 111, 119, 110, 62, 0, 0, 82, 117, 110, 116, 105, 109, 101, 32, 69, 114, 114, 111, 114, 33, 10, 10, 80, 114, 111, 103, 114, 97, 109, 58, 
  32, 0, 5, 49152, 11, 0, 0, 0, 29, 49152, 4, 0, 0, 0, 150, 49152, 4, 0, 0, 0, 141, 49152, 8, 0, 0, 0, 142, 49152, 8, 0, 0, 0, 143, 49152, 8, 
  0, 0, 0, 144, 49152, 8, 0, 0, 0, 145, 49152, 8, 0, 0, 0, 146, 49152, 8, 0, 0, 0, 147, 49152, 8, 0, 0, 0, 692, 49152, 8, 0, 0, 0, 693, 49152, 
  8, 0, 0, 0, 3, 0, 9, 0, 144, 0, 12, 0, 75, 69, 82, 78, 69, 76, 51, 50, 46, 68, 76, 76, 0, 0, 27718, 18035, 25970, 101, 27718, 21363, 29797, 
  24918, 30060, 101, 27718, 18291, 29797, 24918, 30060, 101, 27718, 16755, 27756, 25455, 0, 0, 72, 72, 58, 109, 109, 58, 115, 115, 0, 0, 100, 
  100, 100, 100, 44, 32, 77, 77, 77, 77, 32, 100, 100, 44, 32, 121, 121, 121, 121, 0, 77, 77, 47, 100, 100, 47, 121, 121, 0, 0, 80, 77, 0, 0, 
  65, 77, 0, 0, 68, 101, 99, 101, 109, 98, 101, 114, 0, 0, 78, 111, 118, 101, 109, 98, 101, 114, 0, 0, 79, 99, 116, 111, 98, 101, 114, 0, 83, 
  101, 112, 116, 101, 109, 98, 101, 114, 0, 65, 117, 103, 117, 115, 116, 0, 0, 74, 117, 108, 121, 0, 0, 74, 117, 110, 101, 0, 0, 65, 112, 114, 
  105, 108, 0, 77, 97, 114, 99, 104, 0, 70, 101, 98, 114, 117, 97, 114, 121, 0, 0, 74, 97, 110, 117, 97, 114, 121, 0, 68, 101, 99, 0, 78, 111, 
  118, 0, 79, 99, 116, 0, 83, 101, 112, 0, 65, 117, 103, 0, 74, 117, 108, 0, 74, 117, 110, 0, 77, 97, 121, 0, 65, 112, 114, 0, 77, 97, 114, 0, 
  70, 101, 98, 0, 74, 97, 110, 0, 83, 97, 116, 117, 114, 100, 97, 121, 0, 0, 70, 114, 105, 100, 97, 121, 0, 0, 84, 104, 117, 114, 115, 100, 97, 
  121, 0, 0, 87, 101, 100, 110, 101, 115, 100, 97, 121, 0, 84, 117, 101, 115, 100, 97, 121, 0, 77, 111, 110, 100, 97, 121, 0, 0, 83, 117, 110, 
  100, 97, 121, 0, 0, 83, 97, 116, 0, 70, 114, 105, 0, 84, 104, 117, 0, 87, 101, 100, 0, 84, 117, 101, 0, 77, 111, 110, 0, 83, 117, 110, 0, 
  18504, 27962, 14957, 29555, 0, 0, 25700, 25700, 8236, 19789, 19789, 25632, 11364, 31008, 31097, 121, 19789, 25647, 12132, 31097, 0, 0, 19792, 
  0, 19777, 0, 25924, 25955, 25197, 29285, 0, 0, 28494, 25974, 25197, 29285, 0, 0, 25423, 28532, 25954, 114, 25939, 29808, 28005, 25954, 114, 
  0, 30017, 30055, 29811, 0, 30026, 31084, 0, 0, 30026, 25966, 0, 0, 28737, 26994, 108, 0, 24909, 25458, 104, 0, 25926, 29282, 24949, 31090, 0, 
  0, 24906, 30062, 29281, 121, 25924, 99, 28494, 118, 25423, 116, 25939, 112, 30017, 103, 30026, 108, 30026, 110, 24909, 121, 28737, 114, 
  24909, 114, 25926, 98, 24906, 110, 24915, 30068, 25714, 31073, 0, 0, 29254, 25705, 31073, 0, 26708, 29301, 25715, 31073, 0, 0, 25943, 28260, 
  29541, 24932, 121, 0, 30036, 29541, 24932, 121, 28493, 25710, 31073, 0, 30035, 25710, 31073, 0, 24915, 116, 29254, 105, 26708, 117, 25943, 
  100, 30036, 101, 28493, 110, 30035, 110, 32774, 34432, 33152, 128, 4096, 34307, 34432, 32898, 1300, 17669, 17733, 34181, 1413, 0, 12336, 
  20608, 34944, 2048, 10240, 14375, 22352, 128, 7, 12343, 20528, 34896, 0, 8192, 32808, 32904, 128, 0, 26720, 26720, 26728, 2056, 30727, 28784, 
  28791, 2160, 8, 2048, 2048, 1792, 8, 0, 25927, 20596, 28530, 25955, 29555, 26967, 25710, 30575, 29779, 29793, 28521, 110, 25927, 21876, 
  25971, 20338, 27234, 25445, 18804, 26222, 29295, 24941, 26996, 28271, 87, 0, 25927, 19572, 29537, 16756, 29795, 30313, 20581, 28783, 28789, 
  0, 25927, 16756, 29795, 30313, 22373, 28265, 28516, 119, 25933, 29555, 26465, 16997, 30831, 87, 85, 83, 69, 82, 51, 50, 46, 68, 76, 76, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 32, 32, 32, 32, 32, 32, 32, 32, 32, 40, 
  40, 40, 40, 40, 32, 32, 32, 32, 32, 32, 32, 32, 32, 32, 32, 32, 32, 32, 32, 32, 32, 32, 72, 16, 16, 16, 16, 16, 16, 16, 16, 16, 16, 16, 16, 
  16, 16, 16, 132, 132, 132, 132, 132, 132, 132, 132, 132, 132, 16, 16, 16, 16, 16, 16, 16, 129, 129, 129, 129, 129, 129, 1, 1, 1, 1, 1, 1, 1, 
  1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 16, 16, 16, 16, 16, 16, 130, 130, 130, 130, 130, 130, 2, 2, 2, 2, 2, 2, 2, 2, 2, 2, 2, 2, 2, 2, 2, 2, 
  2, 2, 2, 2, 16, 16, 16, 16, 32, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 32, 
  32, 32, 32, 32, 32, 32, 32, 32, 104, 40, 40, 40, 40, 32, 32, 32, 32, 32, 32, 32, 32, 32, 32, 32, 32, 32, 32, 32, 32, 32, 32, 72, 16, 16, 16, 
  16, 16, 16, 16, 16, 16, 16, 16, 16, 16, 16, 16, 132, 132, 132, 132, 132, 132, 132, 132, 132, 132, 16, 16, 16, 16, 16, 16, 16, 385, 385, 385, 
  385, 385, 385, 257, 257, 257, 257, 257, 257, 257, 257, 257, 257, 257, 257, 257, 257, 257, 257, 257, 257, 257, 257, 16, 16, 16, 16, 16, 16, 
  386, 386, 386, 386, 386, 386, 258, 258, 258, 258, 258, 258, 258, 258, 258, 258, 258, 258, 258, 258, 258, 258, 258, 258, 258, 258, 16, 16, 16, 
  16, 32, 32, 32, 32, 32, 32, 32, 32, 32, 32, 32, 32, 32, 32, 32, 32, 32, 32, 32, 32, 32, 32, 32, 32, 32, 32, 32, 32, 32, 32, 32, 32, 32, 72, 
  16, 16, 16, 16, 16, 16, 16, 16, 16, 16, 16, 16, 16, 16, 16, 16, 16, 20, 20, 16, 16, 16, 16, 16, 20, 16, 16, 16, 16, 16, 16, 257, 257, 257, 
  257, 257, 257, 257, 257, 257, 257, 257, 257, 257, 257, 257, 257, 257, 257, 257, 257, 257, 257, 257, 16, 257, 257, 257, 257, 257, 257, 257, 
  258, 258, 258, 258, 258, 258, 258, 258, 258, 258, 258, 258, 258, 258, 258, 258, 258, 258, 258, 258, 258, 258, 258, 258, 16, 258, 258, 258, 
  258, 258, 258, 258, 258, 257, 0, 0, 33152, 33666, 34180, 34694, 35208, 35722, 36236, 36750, 37264, 37778, 38292, 38806, 39320, 39834, 40348, 
  40862, 41376, 41890, 42404, 42918, 43432, 43946, 44460, 44974, 45488, 46002, 46516, 47030, 47544, 48058, 48572, 49086, 49600, 50114, 50628, 
  51142, 51656, 52170, 52684, 53198, 53712, 54226, 54740, 55254, 55768, 56282, 56796, 57310, 57824, 58338, 58852, 59366, 59880, 60394, 60908, 
  61422, 61936, 62450, 62964, 63478, 63992, 64506, 65020, 65534, 256, 770, 1284, 1798, 2312, 2826, 3340, 3854, 4368, 4882, 5396, 5910, 6424, 
  6938, 7452, 7966, 8480, 8994, 9508, 10022, 10536, 11050, 11564, 12078, 12592, 13106, 13620, 14134, 14648, 15162, 15676, 16190, 24896, 25442, 
  25956, 26470, 26984, 27498, 28012, 28526, 29040, 29554, 30068, 30582, 31096, 23418, 23900, 24414, 24928, 25442, 25956, 26470, 26984, 27498, 
  28012, 28526, 29040, 29554, 30068, 30582, 31096, 31610, 32124, 32638, 33152, 33666, 34180, 34694, 35208, 35722, 36236, 36750, 37264, 37778, 
  38292, 38806, 39320, 39834, 40348, 40862, 41376, 41890, 42404, 42918, 43432, 43946, 44460, 44974, 45488, 46002, 46516, 47030, 47544, 48058, 
  48572, 49086, 49600, 50114, 50628, 51142, 51656, 52170, 52684, 53198, 53712, 54226, 54740, 55254, 55768, 56282, 56796, 57310, 57824, 58338, 
  58852, 59366, 59880, 60394, 60908, 61422, 61936, 62450, 62964, 63478, 63992, 64506, 65020, 65534, 33152, 33666, 34180, 34694, 35208, 35722, 
  36236, 36750, 37264, 37778, 38292, 38806, 39320, 39834, 40348, 40862, 41376, 41890, 42404, 42918, 43432, 43946, 44460, 44974, 45488, 46002, 
  46516, 47030, 47544, 48058, 48572, 49086, 49600, 50114, 50628, 51142, 51656, 52170, 52684, 53198, 53712, 54226, 54740, 55254, 55768, 56282, 
  56796, 57310, 57824, 58338, 58852, 59366, 59880, 60394, 60908, 61422, 61936, 62450, 62964, 63478, 63992, 64506, 65020, 65534, 256, 770, 1284, 
  1798, 2312, 2826, 3340, 3854, 4368, 4882, 5396, 5910, 6424, 6938, 7452, 7966, 8480, 8994, 9508, 10022, 10536, 11050, 11564, 12078, 12592, 
  13106, 13620, 14134, 14648, 15162, 15676, 16190, 16704, 17218, 17732, 18246, 18760, 19274, 19788, 20302, 20816, 21330, 21844, 22358, 22872, 
  23386, 23900, 24414, 16736, 17218, 17732, 18246, 18760, 19274, 19788, 20302, 20816, 21330, 21844, 22358, 22872, 31578, 32124, 32638, 33152, 
  33666, 34180, 34694, 35208, 35722, 36236, 36750, 37264, 37778, 38292, 38806, 39320, 39834, 40348, 40862, 41376, 41890, 42404, 42918, 43432, 
  43946, 44460, 44974, 45488, 46002, 46516, 47030, 47544, 48058, 48572, 49086, 49600, 50114, 50628, 51142, 51656, 52170, 52684, 53198, 53712, 
  54226, 54740, 55254, 55768, 56282, 56796, 57310, 57824, 58338, 58852, 59366, 59880, 60394, 60908, 61422, 61936, 62450, 62964, 63478, 63992, 
  64506, 65020, 65534, 513, 1027, 1541, 2055, 2569, 3083, 3597, 4111, 4625, 5139, 5653, 6167, 6681, 7195, 7709, 8223, 8737, 9251, 9765, 10279, 
  10793, 11307, 11821, 12335, 12849, 13363, 13877, 14391, 14905, 15419, 15933, 16447, 16961, 17475, 17989, 18503, 19017, 19531, 20045, 20559, 
  21073, 21587, 22101, 22615, 23129, 23643, 24157, 24671, 25185, 25699, 26213, 26727, 27241, 27755, 28269, 28783, 29297, 29811, 30325, 30839, 
  31353, 31867, 32381, 127, 67, 79, 78, 79, 85, 84, 36, 0, 72},
  {(void *)&dword_40d10c, (void *)&unk_40bce0},
  {3, 0, 0, 0, 0, 0, 19456, 0, 29632, 0, 37744, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 65534, 65535, 0, 0, 65492, 65535, 0, 0, 65534, 65535},
  {(void *)sub_4034ee},
  {0, 0, 65534, 65535, 0, 0, 65484, 65535, 0, 0, 65534, 65535},
  {(void *)sub_4036f7, (void *)sub_40370b},
  {0, 0, 65534, 65535, 0, 0, 65472, 65535, 0, 0, 65534, 65535},
  {(void *)sub_40504d},
  {0, 0, 65534, 65535, 0, 0, 65496, 65535, 0, 0, 65534, 65535},
  {(void *)sub_405b9a},
  {65534, 65535},
  {(void *)sub_405ba9},
  {65534, 65535, 0, 0, 65496, 65535, 0, 0, 65534, 65535},
  {(void *)sub_405d5c},
  {65534, 65535},
  {(void *)sub_405d68},
  {65534, 65535, 0, 0, 65488, 65535, 0, 0, 65534, 65535},
  {(void *)sub_40615c},
  {0, 0, 65534, 65535, 0, 0, 65484, 65535, 0, 0, 65534, 65535},
  {(void *)sub_4062e6},
  {0},
  {(void *)sub_4062b2},
  {65534, 65535, 0, 0, 65492, 65535, 0, 0, 65534, 65535},
  {(void *)sub_406469},
  {0, 0, 65534, 65535, 0, 0, 65492, 65535, 0, 0, 65534, 65535},
  {(void *)sub_4067dc},
  {0, 0, 65534, 65535, 0, 0, 65484, 65535, 0, 0, 65534, 65535},
  {(void *)sub_406bae},
  {0, 0, 65534, 65535, 0, 0, 65492, 65535, 0, 0, 65534, 65535},
  {(void *)sub_406f32},
  {0, 0, 65534, 65535, 0, 0, 65496, 65535, 0, 0, 65534, 65535},
  {(void *)sub_4075ab, (void *)sub_4075be},
  {0, 0, 65534, 65535, 0, 0, 65496, 65535, 0, 0, 65534, 65535},
  {(void *)sub_4075fc, (void *)sub_407600},
  {0, 0, 65534, 65535, 0, 0, 65472, 65535, 0, 0, 65534, 65535},
  {(void *)sub_4077e9},
  {0, 0, 65534, 65535, 0, 0, 65492, 65535, 0, 0, 65534, 65535},
  {(void *)sub_40799d},
  {0, 0, 65534, 65535, 0, 0, 65492, 65535, 0, 0, 65534, 65535},
  {(void *)sub_408088},
  {0, 0, 65534, 65535, 0, 0, 65488, 65535, 0, 0, 65534, 65535},
  {(void *)sub_408859},
  {0, 0, 65534, 65535, 0, 0, 65488, 65535, 0, 0, 65534, 65535},
  {(void *)sub_408932},
  {0, 0, 65534, 65535, 0, 0, 65484, 65535, 0, 0, 65534, 65535},
  {(void *)sub_4092f4},
  {0, 0, 65534, 65535, 0, 0, 65488, 65535, 0, 0, 65534, 65535},
  {(void *)sub_409642},
  {0, 0, 65534, 65535, 0, 0, 65492, 65535, 0, 0, 65534, 65535},
  {(void *)sub_40999b},
  {49116, 0, 0, 0, 0, 0, 50532, 0, 40960, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 49372, 0, 49390, 0, 49412, 0, 49432, 0, 49452, 0, 49480, 0, 49510, 0, 
  49530, 0, 49558, 0, 49582, 0, 49606, 0, 49622, 0, 49638, 0, 49656, 0, 49676, 0, 49690, 0, 49702, 0, 49718, 0, 49740, 0, 49762, 0, 49788, 0, 
  49810, 0, 49836, 0, 49854, 0, 49894, 0, 49908, 0, 49926, 0, 49950, 0, 49962, 0, 49976, 0, 49990, 0, 50000, 0, 50024, 0, 50040, 0, 50062, 0, 
  50078, 0, 50102, 0, 50116, 0, 50142, 0, 50158, 0, 50180, 0, 50206, 0, 50214, 0, 50226, 0, 50238, 0, 50248, 0, 50260, 0, 50278, 0, 50290, 0, 
  50306, 0, 50318, 0, 50332, 0, 50348, 0, 50366, 0, 50386, 0, 50402, 0, 50424, 0, 50442, 0, 50460, 0, 50472, 0, 50486, 0, 50502, 0, 50518, 0, 
  0, 0, 390, 25927, 17268, 28015, 24941, 25710, 26956, 25966, 65, 723, 25928, 28769, 25939, 18804, 26222, 29295, 24941, 26996, 28271, 0, 1216, 
  25940, 28018, 28265, 29793, 20581, 28530, 25955, 29555, 0, 448, 25927, 17268, 29301, 25970, 29806, 29264, 25455, 29541, 115, 1235, 28245, 
  24936, 25710, 25964, 17764, 25464, 28773, 26996, 28271, 26950, 29804, 29285, 0, 1189, 25939, 21876, 26734, 28257, 27748, 25701, 30789, 25955, 
  29808, 28521, 18030, 27753, 25972, 114, 768, 29513, 25924, 30050, 26471, 29285, 29264, 29541, 28261, 116, 772, 29513, 29264, 25455, 29541, 
  28531, 18034, 24933, 30068, 25970, 29264, 29541, 28261, 116, 238, 28229, 25972, 17266, 26994, 26996, 24931, 21356, 25445, 26996, 28271, 0, 
  825, 25932, 30305, 17253, 26994, 26996, 24931, 21356, 25445, 26996, 28271, 0, 202, 25924, 28515, 25956, 28496, 28265, 25972, 114, 234, 28229, 
  28515, 25956, 28496, 28265, 25972, 114, 581, 25927, 20596, 28530, 16739, 25700, 25970, 29555, 0, 536, 25927, 19828, 25711, 27765, 18533, 
  28257, 27748, 22373, 0, 281, 30789, 29801, 29264, 25455, 29541, 115, 1317, 29271, 29801, 18021, 27753, 101, 612, 25927, 21364, 25716, 24904, 
  25710, 25964, 0, 532, 25927, 19828, 25711, 27765, 18021, 27753, 20069, 28001, 22373, 0, 531, 25927, 19828, 25711, 27765, 18021, 27753, 20069, 
  28001, 16741, 0, 353, 29254, 25957, 28229, 26998, 28530, 28014, 28261, 21364, 29300, 28265, 29543, 87, 1297, 26967, 25956, 26691, 29281, 
  28500, 30029, 29804, 17001, 29817, 101, 474, 25927, 17780, 30318, 29289, 28271, 25965, 29806, 29779, 26994, 26478, 22387, 0, 1135, 25939, 
  18548, 28257, 27748, 17253, 30063, 29806, 0, 739, 28233, 29801, 24937, 26988, 25978, 29251, 29801, 25449, 27745, 25939, 29795, 28521, 16750, 
  25710, 28755, 28265, 28483, 28277, 116, 499, 25927, 18036, 27753, 21605, 28793, 101, 611, 25927, 21364, 24948, 29810, 28789, 28233, 28518, 
  87, 209, 25924, 25964, 25972, 29251, 29801, 25449, 27745, 25939, 29795, 28521, 110, 1221, 27732, 16755, 27756, 25455, 0, 1223, 27732, 18291, 
  29797, 24918, 30060, 101, 1224, 27732, 21363, 29797, 24918, 30060, 101, 1222, 27732, 18035, 25970, 101, 751, 28233, 25972, 27762, 25455, 
  25963, 18788, 25454, 25970, 25965, 29806, 0, 1139, 25939, 19572, 29537, 17780, 29298, 29295, 0, 453, 25927, 17268, 29301, 25970, 29806, 
  26708, 25970, 25697, 25673, 0, 514, 25927, 19572, 29537, 17780, 29298, 29295, 0, 747, 28233, 25972, 27762, 25455, 25963, 17508, 25445, 25970, 
  25965, 29806, 0, 717, 25928, 28769, 29251, 24933, 25972, 0, 935, 30033, 29285, 20601, 29285, 28518, 28018, 28257, 25955, 28483, 28277, 25972, 
  114, 659, 25927, 21620, 25449, 17259, 30063, 29806, 0, 449, 25927, 17268, 29301, 25970, 29806, 29264, 25455, 29541, 18803, 100, 633, 25927, 
  21364, 29561, 25972, 21613, 28009, 16741, 18035, 27753, 21605, 28009, 101, 1202, 27731, 25957, 112, 719, 25928, 28769, 29254, 25957, 0, 370, 
  25927, 17268, 18768, 26222, 111, 360, 25927, 16756, 20547, 0, 567, 25927, 20340, 19781, 20547, 0, 778, 29513, 24918, 26988, 17252, 25711, 
  20581, 26465, 101, 1048, 29778, 21868, 30574, 28265, 100, 831, 28492, 25697, 26956, 29282, 29281, 22393, 0, 715, 25928, 28769, 27713, 28524, 
  99, 722, 25928, 28769, 25938, 27713, 28524, 99, 410, 25927, 17268, 28271, 28531, 25964, 20547, 0, 428, 25927, 17268, 28271, 28531, 25964, 
  28493, 25956, 0, 343, 27718, 29557, 18024, 27753, 16997, 26229, 25958, 29554, 0, 813, 17228, 24909, 21360, 29300, 28265, 22375, 0, 871, 
  30029, 29804, 17001, 29817, 21605, 22383, 25705, 17253, 24936, 114, 617, 25927, 21364, 29300, 28265, 21607, 28793, 22373, 0, 1126, 25939, 
  18036, 27753, 20581, 26991, 29806, 29285, 0, 724, 25928, 28769, 26963, 25978, 0, 82, 27715, 29551, 18533, 28257, 27748, 101, 1316, 29271, 
  29801, 17253, 28271, 28531, 25964, 87, 1159, 25939, 21364, 25716, 24904, 25710, 25964, 0, 143, 29251, 24933, 25972, 26950, 25964, 87, 17739, 
  20050, 19525, 12851, 25646, 27756},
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
  {(void *)&byte_40dbac},
  {0},
  {(void *)&byte_40dbac},
  {0},
  {(void *)&byte_40dbac},
  {0},
  {(void *)&byte_40dbac},
  {0},
  {(void *)&byte_40dbac},
  {0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 1, 0, 0, 0, 1},
  {(void *)&dword_40de28},
  {0},
  {(void *)&unk_40b4f8, (void *)&unk_40b980, (void *)&unk_40bb00, (void *)&off_40dbb0},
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
  unsigned int count;
  unsigned int index;
  int v21;
  unsigned int v22;
  int v23;
  int v24;
  unsigned int count2;
  unsigned int index2;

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
  count = v14 >> 4;
  for (index = 0; index < count; index++) {
    // never ran
    v21 = v17 + (int)index * 16;
    *(__int64 *)v21 = 0;
    *(__int64 *)(v21 + 8) = 0;
  }
  v22 = a3 & 0xf;
  if (v22 == 0) {
    return CONCAT44(v22, a1);
  }
  v23 = v17 + index * 16;
  for (v24 = v22 >> 2; v24 != 0; v24--) {
    *(int *)v23 = 0;
    v23 += 4;
  }
  count2 = a3 & 3;
  for (index2 = 0; index2 < count2; index2++) {
    // never ran
    *(_BYTE *)(v23 + index2) = 0;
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
  int length;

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
      length = WideCharToMultiByte(0, 0, v1, v4, v6, v5, 0, 0);
      if (length == 0) {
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
  int index;
  int v9;
  unsigned __int8 v10;
  int file_type;
  int v12;
  int v13;
  int v14;
  int v15;
  int v16;
  int v17;
  int v18;
  int v19;
  int v20;
  int file_type2;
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
      for (index = 0; index < v4; index++) {
        v9 = *(int *)frame.f_44;
        if (v9 != -1 && v9 != -2) {
          v10 = *(_BYTE *)frame.f_48;
          if ((unsigned __int8)(v10 & 1) != 0) {
            if ((unsigned __int8)(v10 & 8) == 0) {
              file_type = GetFileType(v9);
              if (file_type == 0) {
                goto LABEL_405971;
              }
            }
            v12 = ((index & 0x1f) << 6) + *(int *)((index >> 5) * 4 + (int)&unk_40eda0);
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
        file_type2 = GetFileType(v20);
        if (file_type2 != 0) {
          *(int *)v17 = v20;
          if ((unsigned __int8)file_type2 != 2) {
            if ((unsigned __int8)file_type2 == 3) {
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
  int thread_id;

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
        thread_id = GetCurrentThreadId();
        *(int *)(v4 + 4) = -1;
        *(int *)v4 = thread_id;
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
  int module;
  int procedure_address;
  int procedure_address2;
  int procedure_address3;
  int procedure_address4;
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
  int thread_id;

  module = GetModuleHandleW(&unk_40af88);
  if (module != 0) {
    procedure_address = GetProcAddress(module,"FlsAlloc");
    unk_40ebc8 = procedure_address;
    procedure_address2 = GetProcAddress(module,"FlsGetValue");
    unk_40ebcc = procedure_address2;
    procedure_address3 = GetProcAddress(module,"FlsSetValue");
    unk_40ebd0 = procedure_address3;
    procedure_address4 = GetProcAddress(module,"FlsFree");
    v6 = dword_40a074;
    unk_40ebd4 = procedure_address4;
    if (unk_40ebc8 == 0 || (unk_40ebcc == 0 || (unk_40ebd0 == 0 || procedure_address4 == 0))) {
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
                thread_id = GetCurrentThreadId();
                *(int *)(v16 + 4) = -1;
                *(int *)v16 = thread_id;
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
  int heap;

  heap = HeapCreate(0, 4096, 0);
  unk_40ebd8 = heap;
  return heap != 0;
}


int __cdecl sub_405f0d(void)
{
  unsigned int v1;
  unsigned int v2;
  unsigned int v3;
  unsigned int process_id;
  unsigned int thread_id;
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
    process_id = GetCurrentProcessId();
    thread_id = GetCurrentThreadId();
    v6 = GetTickCount();
    v7 = v2 ^ v3 ^ process_id ^ thread_id ^ v6;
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
  int error_code;
  int v4;

  if (a1 == 0) {
    return;
  }
  v1 = HeapFree(unk_40ebd8, 0, a1);
  if (v1 != 0) {
    return;
  }
  v2 = sub_404b4d();
  error_code = GetLastError();
  v4 = sub_404b0b(error_code);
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
  unsigned int index;
  unsigned __int8 v8;
  int v9;
  unsigned __int8 v10;
  unsigned int index2;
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
    for (index = 0; index < 256; index++) {
      *(_BYTE *)((int)var_515 + index + 1037) = (unsigned __int8)index;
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
    for (index2 = 0; index2 < 256; index2++) {
      v12 = *(_WORD *)((int)var_515 + index2 * 2 + 13);
      if ((unsigned __int16)(v12 & 1) == 0) {
        if ((unsigned __int16)(v12 & 2) == 0) {
          *(_BYTE *)(a1 + index2 + 285) = 0;
          goto LABEL_4066dd;
        }
        v13 = a1 + (int)index2 + 29;
        *(_BYTE *)v13 |= 32;
        v14 = *(_BYTE *)((int)var_515 + index2 + 525);
      }
      else {
        v15 = a1 + (int)index2 + 29;
        *(_BYTE *)v15 |= 16;
        v14 = *(_BYTE *)((int)var_515 + index2 + 781);
      }
      *(_BYTE *)(a1 + index2 + 285) = v14;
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
  int code_page;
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
      code_page = *(int *)(frame.f_0 + 4);
      unk_40ed30 = 1;
    }
    else {
      unk_40ed30 = 1;
      code_page = GetACP();
    }
  }
  else {
    // never ran
    unk_40ed30 = 1;
    code_page = GetOEMCP();
  }
  if (frame.f_c == 0) {
    return code_page;
  }
  v3 = frame.f_8 + 112;
  *(int *)v3 &= 0xfffffffdU;
  return code_page;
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
  int length;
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
      length = MultiByteToWideChar(a8, 1, a4, a5, v10, v6);
      if (length != 0) {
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
  unsigned __int16 index;
  int v2;
  unsigned __int8 v3;
  unsigned __int8 v4;
  unsigned __int16 index2;
  int v6;

  for (index = 0; index <= 255; index++) {
    // never ran
    *(_BYTE *)(a3 + (unsigned int)index) = (unsigned __int8)index;
  }
  *(_BYTE *)(a3 + 256) = 0;
  *(_BYTE *)(a3 + 257) = 0;
  v2 = 0;
  v3 = 0;
  v4 = 0;
  for (index2 = 0; index2 <= 255; index2++) {
    // never ran
    v4 += *(_BYTE *)(a1 + (unsigned int)v3) + *(_BYTE *)(a3 + (unsigned int)index2);
    sub_401740((unsigned int)index2 + a3,(unsigned int)v4 + a3);
    v6 = (int)v3 + 1;
    v2 = v6 / a2;
    v3 = (unsigned __int8)(v6 % a2);
  }
  return CONCAT44((unsigned int)index2,(unsigned int)v2);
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
  int process;

  sub_404980();
  process = GetCurrentProcess();
  return TerminateProcess(process,-0x3ffffbe9);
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
  int module;
  int procedure_address;

  module = GetModuleHandleW(&unk_40a4dc);
  if (module == 0) {
    // never ran
    return module;
  }
  procedure_address = GetProcAddress(module,"CorExitProcess");
  if (procedure_address == 0) {
    // never ran
    return procedure_address;
  }
  return (int)(*(unsigned __int64 (__fastcall *)(int, int, int))procedure_address)(0, 0, a1);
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
  int length;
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
  unsigned int index;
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
        length = GetModuleFileNameW(0,&unk_40e4ca, 260);
        if (length != 0) {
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
      for (index = 0; index < 500; index++) {
        v21 = v1 + (int)index * 2;
        *(_BYTE *)((int)var_1FC + index) = *(_BYTE *)v21;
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
  int length;
  int error_code;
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
        length = WideCharToMultiByte(*(int *)(v1 + 4), 0,(int)auStack_res8 + 8, 1, a2, a3, 0, auStack_res8);
        if (length == 0) {
          error_code = GetLastError();
          if (error_code != 122) {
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
          *(int *)a1 = length;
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
  unsigned int count;
  int v5;
  unsigned int index;
  int v7;
  unsigned int v8;

  v1 = *(int *)(a1 + 60);
  v2 = v1 + a1;
  v3 = *(_WORD *)(v2 + 20);
  count = *(_WORD *)(v2 + 6);
  v5 = v3 + v1 + a1;
  for (index = 0; index < count; index++) {
    // never ran
    v7 = v5 + (int)index * 40;
    v8 = *(_DWORD *)(v7 + 36);
    if (a2 >= v8 && *(_DWORD *)(v7 + 32) + v8 > a2) {
      return CONCAT44(index,(unsigned int)v7 + 24);
    }
  }
  return CONCAT44(index, 0);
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
  int error_code;
  int v5;
  int v6;
  int error_code2;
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
          error_code = GetLastError();
          v5 = sub_404b0b(error_code);
          *(int *)v3 = v5;
          v1 = 0;
          return v1;
        }
        v6 = sub_404b4d();
        error_code2 = GetLastError();
        v8 = sub_404b0b(error_code2);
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
  int code_page;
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
  int length;
  int v45;
  int v46;
  int v47;
  int v48;
  int v49;
  int error_code;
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
  unsigned int index;
  unsigned __int8 v64;
  int v65;
  int v66;
  int v67;
  int v68;
  int error_code2;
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
            code_page = GetConsoleCP();
            v13 = *(int *)((int)var_1B14 + 0x44);
            *(int *)((int)var_1B14 + 0x30) = code_page;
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
                length = WideCharToMultiByte(65001, 0,(int)var_1B14 + 0x1458, v43,(int)var_1B14 + 0x700, 3413, 0, 0);
                if (length == 0) {
                  break;
                }
                v45 = 0;
                while (true) {
                  *(__int64 *)((int)var_1B14 + 0x18) = (unsigned __int64)((unsigned int)var_1B14 + 0x38);
                  v46 = length - v45;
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
                  if (v45 >= length) {
                    goto LABEL_4086a0;
                  }
                }
                error_code = GetLastError();
                *(int *)((int)var_1B14 + 0x54) = error_code;
LABEL_4086a0:
                if (v45 < length) {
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
              for (index = 0; index < 0x13ff && v61 < a3; index++) {
                v64 = *(_BYTE *)v60;
                v60++;
                *(_DWORD *)((int)var_1B14 + 0x30) = v60;
                if (v64 == 10) {
                  (*(int *)((int)var_1B14 + 0x40))++;
                  *(_BYTE *)v62 = 13;
                  v62++;
                  index++;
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
        error_code2 = GetLastError();
        *(int *)((int)var_1B14 + 0x54) = error_code2;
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
  int file_position;
  int error_code;
  int v4;
  int v5;
  int var_8;

  var_8 = a3;
  v1 = sub_4098a1(a1);
  if (v1 != -1) {
    // never ran
    file_position = SetFilePointer(v1, a2,&var_8, a4);
    if (file_position == -1) {
      error_code = GetLastError();
      if (error_code != 0) {
        sub_404b73(error_code);
        return -1;
      }
    }
    v4 = *(int *)((a1 >> 5) * 4 + (int)&unk_40eda0) + ((a1 & 0x1f) << 6) + 4;
    *(_BYTE *)v4 &= 253;
    return CONCAT44((unsigned int)var_8,(unsigned int)file_position);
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
  int length;
  int v5;
  int v6;
  int length2;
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
            length = MultiByteToWideChar(*(int *)(v2 + 4), 9, a2, v3, a1,(unsigned int)(a1 != 0));
            v2 = frame.f_0;
            if (length != 0) {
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
        length2 = MultiByteToWideChar(*(int *)(frame.f_0 + 4), 9, a2, 1, a1,(unsigned int)(a1 != 0));
        if (length2 != 0) {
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
  int file_handle;

  file_handle = CreateFileW(&unk_40bc80, 0x40000000, 3, 0, 3, 0, 0);
  dword_40deb4 = file_handle;
  return file_handle;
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
