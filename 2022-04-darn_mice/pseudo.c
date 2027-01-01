#define BCryptDeriveKeyPBKDF2 BCryptDeriveKeyPBKDF2_of_headers
#define BCryptOpenAlgorithmProvider BCryptOpenAlgorithmProvider_of_headers
#define CloseHandle CloseHandle_of_headers
#define CompareStringW CompareStringW_of_headers
#define CreateFileW CreateFileW_of_headers
#define DecodePointer DecodePointer_of_headers
#define DeleteCriticalSection DeleteCriticalSection_of_headers
#define EnterCriticalSection EnterCriticalSection_of_headers
#define ExitProcess ExitProcess_of_headers
#define FindClose FindClose_of_headers
#define FindFirstFileExW FindFirstFileExW_of_headers
#define FindNextFileW FindNextFileW_of_headers
#define FreeEnvironmentStringsW FreeEnvironmentStringsW_of_headers
#define FreeLibrary FreeLibrary_of_headers
#define GetACP GetACP_of_headers
#define GetCPInfo GetCPInfo_of_headers
#define GetConsoleCP GetConsoleCP_of_headers
#define GetConsoleMode GetConsoleMode_of_headers
#define GetCurrentProcess GetCurrentProcess_of_headers
#define GetCurrentProcessId GetCurrentProcessId_of_headers
#define GetCurrentThreadId GetCurrentThreadId_of_headers
#define GetEnvironmentStringsW GetEnvironmentStringsW_of_headers
#define GetFileSizeEx GetFileSizeEx_of_headers
#define GetFileType GetFileType_of_headers
#define GetLastError GetLastError_of_headers
#define GetModuleFileNameW GetModuleFileNameW_of_headers
#define GetModuleHandleExW GetModuleHandleExW_of_headers
#define GetModuleHandleW GetModuleHandleW_of_headers
#define GetOEMCP GetOEMCP_of_headers
#define GetProcAddress GetProcAddress_of_headers
#define GetStartupInfoW GetStartupInfoW_of_headers
#define GetStdHandle GetStdHandle_of_headers
#define GetStringTypeW GetStringTypeW_of_headers
#define GetSystemTimeAsFileTime GetSystemTimeAsFileTime_of_headers
#define HeapAlloc HeapAlloc_of_headers
#define HeapFree HeapFree_of_headers
#define HeapReAlloc HeapReAlloc_of_headers
#define HeapSize HeapSize_of_headers
#define InitializeCriticalSectionAndSpinCount InitializeCriticalSectionAndSpinCount_of_headers
#define InitializeSListHead InitializeSListHead_of_headers
#define IsProcessorFeaturePresent IsProcessorFeaturePresent_of_headers
#define IsValidCodePage IsValidCodePage_of_headers
#define LCMapStringW LCMapStringW_of_headers
#define LeaveCriticalSection LeaveCriticalSection_of_headers
#define LoadLibraryExW LoadLibraryExW_of_headers
#define MultiByteToWideChar MultiByteToWideChar_of_headers
#define QueryPerformanceCounter QueryPerformanceCounter_of_headers
#define RaiseException RaiseException_of_headers
#define RtlUnwind RtlUnwind_of_headers
#define SetEnvironmentVariableW SetEnvironmentVariableW_of_headers
#define SetFilePointerEx SetFilePointerEx_of_headers
#define SetLastError SetLastError_of_headers
#define SetUnhandledExceptionFilter SetUnhandledExceptionFilter_of_headers
#define TerminateProcess TerminateProcess_of_headers
#define TlsAlloc TlsAlloc_of_headers
#define TlsFree TlsFree_of_headers
#define TlsGetValue TlsGetValue_of_headers
#define TlsSetValue TlsSetValue_of_headers
#define UnhandledExceptionFilter UnhandledExceptionFilter_of_headers
#define VirtualAlloc VirtualAlloc_of_headers
#define WideCharToMultiByte WideCharToMultiByte_of_headers
#define WriteConsoleW WriteConsoleW_of_headers
#define WriteFile WriteFile_of_headers
#include <intrin.h>
#include <stdarg.h>
#include <stdbool.h>
#include <stdint.h>

#undef BCryptDeriveKeyPBKDF2
#undef BCryptOpenAlgorithmProvider
#undef CloseHandle
#undef CompareStringW
#undef CreateFileW
#undef DecodePointer
#undef DeleteCriticalSection
#undef EnterCriticalSection
#undef ExitProcess
#undef FindClose
#undef FindFirstFileExW
#undef FindNextFileW
#undef FreeEnvironmentStringsW
#undef FreeLibrary
#undef GetACP
#undef GetCPInfo
#undef GetConsoleCP
#undef GetConsoleMode
#undef GetCurrentProcess
#undef GetCurrentProcessId
#undef GetCurrentThreadId
#undef GetEnvironmentStringsW
#undef GetFileSizeEx
#undef GetFileType
#undef GetLastError
#undef GetModuleFileNameW
#undef GetModuleHandleExW
#undef GetModuleHandleW
#undef GetOEMCP
#undef GetProcAddress
#undef GetStartupInfoW
#undef GetStdHandle
#undef GetStringTypeW
#undef GetSystemTimeAsFileTime
#undef HeapAlloc
#undef HeapFree
#undef HeapReAlloc
#undef HeapSize
#undef InitializeCriticalSectionAndSpinCount
#undef InitializeSListHead
#undef IsProcessorFeaturePresent
#undef IsValidCodePage
#undef LCMapStringW
#undef LeaveCriticalSection
#undef LoadLibraryExW
#undef MultiByteToWideChar
#undef QueryPerformanceCounter
#undef RaiseException
#undef RtlUnwind
#undef SetEnvironmentVariableW
#undef SetFilePointerEx
#undef SetLastError
#undef SetUnhandledExceptionFilter
#undef TerminateProcess
#undef TlsAlloc
#undef TlsFree
#undef TlsGetValue
#undef TlsSetValue
#undef UnhandledExceptionFilter
#undef VirtualAlloc
#undef WideCharToMultiByte
#undef WriteConsoleW
#undef WriteFile
typedef uint8_t _BYTE;
typedef uint16_t _WORD;
typedef uint32_t _DWORD;
typedef uint64_t _QWORD;
typedef uint64_t code(); // a function reached through an address: what it takes is not known

#if defined(_M_IX86) || defined(__i386__) // no 64 bit register: the two moves of 8 bytes through memory
static __inline long long low_of_128(__m128i v) { long long r; _mm_storel_epi64((__m128i *)&r, v); return r; }
#define _mm_cvtsi128_si64(v) low_of_128(v)
#define _mm_cvtsi64_si128(x) _mm_set_epi64x(0, (x))
#endif
#undef NAN
double nearbyint(double);
static __inline uint32_t cpuid_of(uint32_t leaf, uint32_t sub, int k) { int r[4]; __cpuidex(r, (int)leaf, (int)sub); return (uint32_t)r[k]; }
static void UNRECOVERED_here(void) { for (;;) __debugbreak(); }
void *_alloca(size_t);
void *memset(void *, int, size_t);
#ifndef CONCAT22
#define CONCAT22(high, low) ((uint32_t)((uint32_t)(high) << 16 | ((uint16_t)(low))))
#endif
#ifndef CONCAT44
#define CONCAT44(high, low) ((uint64_t)((uint64_t)(high) << 32 | ((uint32_t)(low))))
#endif
#ifndef NAN
#define NAN(x) ((x) != (x))
#endif
#ifndef PARITY
#define PARITY(x) (!(__popcnt((uint8_t)(x)) & 1))
#endif
#ifndef ROUND
#define ROUND(x) nearbyint(x)
#endif
#ifndef UNRECOVERED
#define UNRECOVERED() UNRECOVERED_here() // what the program does there is not known: it stops
#endif
#ifndef cpuid_eax
#define cpuid_eax(leaf, sub) cpuid_of(leaf, sub, 0)
#endif
#ifndef cpuid_ebx
#define cpuid_ebx(leaf, sub) cpuid_of(leaf, sub, 1)
#endif
#ifndef cpuid_ecx
#define cpuid_ecx(leaf, sub) cpuid_of(leaf, sub, 2)
#endif
#ifndef cpuid_edx
#define cpuid_edx(leaf, sub) cpuid_of(leaf, sub, 3)
#endif
#ifndef pcmpeqb
#define pcmpeqb(a, b) ((uint64_t)_mm_cvtsi128_si64(_mm_cmpeq_epi8(_mm_cvtsi64_si128(a), _mm_cvtsi64_si128(b))))
#endif
#ifndef pcmpeqw
#define pcmpeqw(a, b) ((uint64_t)_mm_cvtsi128_si64(_mm_cmpeq_epi16(_mm_cvtsi64_si128(a), _mm_cvtsi64_si128(b))))
#endif
#ifndef pmovmskb
#define pmovmskb(x) ((uint8_t)_mm_movemask_epi8(_mm_cvtsi64_si128(x)))
#endif
#ifndef rep_movsd
#define rep_movsd(to, from, bytes) __movsd((unsigned long *)(to), (const unsigned long *)(from), (bytes) / 4)
#endif

// of other modules: what they take is not known, they are declared as what the calls read of them
__declspec(dllimport) int __stdcall BCryptDeriveKeyPBKDF2(int, int, int, int, int, int, int, int, int, int);
__declspec(dllimport) int __stdcall BCryptOpenAlgorithmProvider(int, int, int, int);
__declspec(dllimport) int __stdcall CloseHandle(int);
__declspec(dllimport) int __stdcall CompareStringW(int, int, int, int, int, int);
__declspec(dllimport) int __stdcall CreateFileW(int, int, int, int, int, int, int);
__declspec(dllimport) int __stdcall DecodePointer(int);
__declspec(dllimport) int __stdcall DeleteCriticalSection(int);
__declspec(dllimport) int __stdcall EnterCriticalSection(int);
__declspec(dllimport) int __stdcall ExitProcess(int);
__declspec(dllimport) int __stdcall FindClose(int);
__declspec(dllimport) int __stdcall FindFirstFileExW(int, int, int, int, int, int);
__declspec(dllimport) int __stdcall FindNextFileW(int, int);
__declspec(dllimport) int __stdcall FreeEnvironmentStringsW(int);
__declspec(dllimport) int __stdcall FreeLibrary(int);
__declspec(dllimport) int __stdcall GetACP(void);
__declspec(dllimport) int __stdcall GetCPInfo(int, int);
__declspec(dllimport) int __stdcall GetConsoleCP(void);
__declspec(dllimport) int __stdcall GetConsoleMode(int, int);
__declspec(dllimport) int __stdcall GetCurrentProcess(void);
__declspec(dllimport) int __stdcall GetCurrentProcessId(void);
__declspec(dllimport) int __stdcall GetCurrentThreadId(void);
__declspec(dllimport) int __stdcall GetEnvironmentStringsW(void);
__declspec(dllimport) int __stdcall GetFileSizeEx(int, int);
__declspec(dllimport) int __stdcall GetFileType(int);
__declspec(dllimport) int __stdcall GetLastError(void);
__declspec(dllimport) int __stdcall GetModuleFileNameW(int, int, int);
__declspec(dllimport) int __stdcall GetModuleHandleExW(int, int, int);
__declspec(dllimport) int __stdcall GetModuleHandleW(int);
__declspec(dllimport) int __stdcall GetOEMCP(void);
__declspec(dllimport) int __stdcall GetProcAddress(int, int);
__declspec(dllimport) int __stdcall GetStartupInfoW(int);
__declspec(dllimport) int __stdcall GetStdHandle(int);
__declspec(dllimport) int __stdcall GetStringTypeW(int, int, int, int);
__declspec(dllimport) int __stdcall GetSystemTimeAsFileTime(int);
__declspec(dllimport) int __stdcall HeapAlloc(int, int, int);
__declspec(dllimport) int __stdcall HeapFree(int, int, int);
__declspec(dllimport) int __stdcall HeapReAlloc(int, int, int, int);
__declspec(dllimport) int __stdcall HeapSize(int, int, int);
__declspec(dllimport) int __stdcall InitializeCriticalSectionAndSpinCount(int, int);
__declspec(dllimport) int __stdcall InitializeSListHead(int);
__declspec(dllimport) int __stdcall IsProcessorFeaturePresent(int);
__declspec(dllimport) int __stdcall IsValidCodePage(int);
__declspec(dllimport) int __stdcall LCMapStringW(int, int, int, int, int, int);
__declspec(dllimport) int __stdcall LeaveCriticalSection(int);
__declspec(dllimport) int __stdcall LoadLibraryExW(int, int, int);
__declspec(dllimport) int __stdcall MultiByteToWideChar(int, int, int, int, int, int);
__declspec(dllimport) int __stdcall QueryPerformanceCounter(int);
__declspec(dllimport) int __stdcall RaiseException(int, int, int, int);
__declspec(dllimport) int __stdcall RtlUnwind(int, int, int, int);
__declspec(dllimport) int __stdcall SetEnvironmentVariableW(int, int);
__declspec(dllimport) int __stdcall SetFilePointerEx(int, int, int, int, int);
__declspec(dllimport) int __stdcall SetLastError(int);
__declspec(dllimport) int __stdcall SetUnhandledExceptionFilter(int);
__declspec(dllimport) int __stdcall TerminateProcess(int, int);
__declspec(dllimport) int __stdcall TlsAlloc(void);
__declspec(dllimport) int __stdcall TlsFree(int);
__declspec(dllimport) int __stdcall TlsGetValue(int);
__declspec(dllimport) int __stdcall TlsSetValue(int, int);
__declspec(dllimport) int __stdcall UnhandledExceptionFilter(int);
__declspec(dllimport) int __stdcall VirtualAlloc(int, int, int, int);
__declspec(dllimport) int __stdcall WideCharToMultiByte(int, int, int, int, int, int, int, int);
__declspec(dllimport) int __stdcall WriteConsoleW(int, int, int, int, int);
__declspec(dllimport) int __stdcall WriteFile(int, int, int, int, int);

// called, and not written here: they stop the program
uint64_t sub_401626() { for (;;) __debugbreak(); }
uint64_t sub_4016d1() { for (;;) __debugbreak(); }
uint64_t sub_4016d9() { for (;;) __debugbreak(); }
uint64_t sub_401812() { for (;;) __debugbreak(); }
uint64_t sub_401826() { for (;;) __debugbreak(); }
uint64_t sub_401b6e() { for (;;) __debugbreak(); }
uint64_t sub_401b81() { for (;;) __debugbreak(); }
uint64_t sub_401d43() { for (;;) __debugbreak(); }
uint64_t sub_401eb1() { for (;;) __debugbreak(); }
uint64_t sub_4021b0() { for (;;) __debugbreak(); }
uint64_t sub_4025f9() { for (;;) __debugbreak(); }
uint64_t sub_402674() { for (;;) __debugbreak(); }
uint64_t sub_402b20() { for (;;) __debugbreak(); }
uint64_t sub_40314c() { for (;;) __debugbreak(); }
uint64_t sub_403183() { for (;;) __debugbreak(); }
uint64_t sub_4031a0() { for (;;) __debugbreak(); }
uint64_t sub_4037ab() { for (;;) __debugbreak(); }
uint64_t sub_403883() { for (;;) __debugbreak(); }
uint64_t sub_4038f7() { for (;;) __debugbreak(); }
uint64_t sub_403939() { for (;;) __debugbreak(); }
uint64_t sub_403aa1() { for (;;) __debugbreak(); }
uint64_t sub_405503() { for (;;) __debugbreak(); }
uint64_t sub_4055fd() { for (;;) __debugbreak(); }
uint64_t sub_40560d() { for (;;) __debugbreak(); }
uint64_t sub_4057e2() { for (;;) __debugbreak(); }
uint64_t sub_40585f() { for (;;) __debugbreak(); }
uint64_t sub_405876() { for (;;) __debugbreak(); }
uint64_t sub_40593d() { for (;;) __debugbreak(); }
uint64_t sub_40597f() { for (;;) __debugbreak(); }
uint64_t sub_40598e() { for (;;) __debugbreak(); }
uint64_t sub_4059d0() { for (;;) __debugbreak(); }
uint64_t sub_405c89() { for (;;) __debugbreak(); }
uint64_t sub_405c96() { for (;;) __debugbreak(); }
uint64_t sub_405cb0() { for (;;) __debugbreak(); }
uint64_t sub_405cb8() { for (;;) __debugbreak(); }
uint64_t sub_405ce6() { for (;;) __debugbreak(); }
uint64_t sub_405cef() { for (;;) __debugbreak(); }
uint64_t sub_405d08() { for (;;) __debugbreak(); }
uint64_t sub_405e4f() { for (;;) __debugbreak(); }
uint64_t sub_405e53() { for (;;) __debugbreak(); }
uint64_t sub_4062c8() { for (;;) __debugbreak(); }
uint64_t sub_406a25() { for (;;) __debugbreak(); }
uint64_t sub_406a50() { for (;;) __debugbreak(); }
uint64_t sub_406b1e() { for (;;) __debugbreak(); }
uint64_t sub_406ba9() { for (;;) __debugbreak(); }
uint64_t sub_406f54() { for (;;) __debugbreak(); }
uint64_t sub_406f9e() { for (;;) __debugbreak(); }
uint64_t sub_406faa() { for (;;) __debugbreak(); }
uint64_t sub_4078c8() { for (;;) __debugbreak(); }
uint64_t sub_407913() { for (;;) __debugbreak(); }
uint64_t sub_40796f() { for (;;) __debugbreak(); }
uint64_t sub_407d51() { for (;;) __debugbreak(); }
uint64_t sub_407d7d() { for (;;) __debugbreak(); }
uint64_t sub_407e53() { for (;;) __debugbreak(); }
uint64_t sub_409168() { for (;;) __debugbreak(); }
uint64_t sub_409318() { for (;;) __debugbreak(); }
uint64_t sub_40980e() { for (;;) __debugbreak(); }
uint64_t sub_409f90() { for (;;) __debugbreak(); }
uint64_t sub_40a0bc() { for (;;) __debugbreak(); }
uint64_t sub_40a114() { for (;;) __debugbreak(); }
uint64_t sub_40a2c9() { for (;;) __debugbreak(); }
uint64_t sub_40ab0c() { for (;;) __debugbreak(); }
uint64_t sub_40abe3() { for (;;) __debugbreak(); }
uint64_t sub_40abf4() { for (;;) __debugbreak(); }
uint64_t sub_40ad19() { for (;;) __debugbreak(); }
uint64_t sub_40ad25() { for (;;) __debugbreak(); }
uint64_t sub_40ad70() { for (;;) __debugbreak(); }
uint64_t sub_40ae39() { for (;;) __debugbreak(); }
uint64_t sub_40afba() { for (;;) __debugbreak(); }
uint64_t sub_40b0c7() { for (;;) __debugbreak(); }
uint64_t sub_40b1a7() { for (;;) __debugbreak(); }
uint64_t sub_40b7dd() { for (;;) __debugbreak(); }
uint64_t sub_40b7ea() { for (;;) __debugbreak(); }
uint64_t sub_40b873() { for (;;) __debugbreak(); }
uint64_t sub_40c13f() { for (;;) __debugbreak(); }
uint64_t sub_40c16e() { for (;;) __debugbreak(); }
uint64_t sub_40cd58() { for (;;) __debugbreak(); }
uint64_t sub_40e3c0() { for (;;) __debugbreak(); }
uint64_t sub_40e9b6() { for (;;) __debugbreak(); }
uint64_t sub_40ec21() { for (;;) __debugbreak(); }
uint64_t sub_40ec3d() { for (;;) __debugbreak(); }
uint64_t sub_40ec61() { for (;;) __debugbreak(); }
uint64_t sub_40ec74() { for (;;) __debugbreak(); }
uint64_t sub_40eca0() { for (;;) __debugbreak(); }
uint64_t sub_40ecfb() { for (;;) __debugbreak(); }
uint64_t sub_40ed80() { for (;;) __debugbreak(); }
uint64_t sub_40efc1() { for (;;) __debugbreak(); }
uint64_t sub_40fdaa() { for (;;) __debugbreak(); }
uint64_t sub_40fe2c() { for (;;) __debugbreak(); }
uint64_t sub_40fee6() { for (;;) __debugbreak(); }
uint64_t sub_40ff50() { for (;;) __debugbreak(); }
uint64_t sub_410049() { for (;;) __debugbreak(); }
uint64_t sub_4118c9() { for (;;) __debugbreak(); }
uint64_t sub_4118dc() { for (;;) __debugbreak(); }
uint64_t sub_411b50() { for (;;) __debugbreak(); }
uint64_t asm_mov() { for (;;) __debugbreak(); }
uint64_t asm_pushfd() { for (;;) __debugbreak(); }

int __cdecl sub_401000();
int __cdecl sub_4011d0();
int __cdecl sub_401200();
int __cdecl sub_401210();
int __cdecl sub_401240();
void __cdecl sub_401615();
int __cdecl sub_401998();
int __cdecl sub_4019f9();
unsigned __int8 __cdecl sub_401a2b();
unsigned __int8 __cdecl sub_401a64();
int __cdecl sub_401b9d(unsigned __int8 a1);
int __cdecl sub_401be2();
int __cdecl sub_401c1d();
void __cdecl sub_401c7f();
int __cdecl sub_401cca();
int __cdecl sub_401ccd();
int __cdecl sub_401cd1();
int __cdecl sub_401cd7();
unsigned __int8 __cdecl sub_401ce3();
__int64 __cdecl sub_401ce6();
void __cdecl sub_401d07();
int __cdecl sub_401d08();
int __cdecl sub_401d0e();
int __cdecl sub_401d2b();
int __cdecl sub_401d37();
int __cdecl sub_401d3d();
int __cdecl sub_401e5d();
int __cdecl sub_401ea5();
void __cdecl sub_401efa();
void __cdecl sub_401f60();
void __cdecl sub_401fa6();
int __cdecl sub_401fbb();
int __cdecl sub_402152();
int __cdecl sub_402170();
unsigned __int8 __cdecl sub_402307();
__int64 __cdecl sub_402350(int a1, unsigned int a2, unsigned __int8 a3, unsigned int a4);
__int64 __fastcall sub_4025b0();
int __cdecl sub_402617();
int __cdecl sub_402690();
unsigned __int8 __cdecl sub_4026de();
int __cdecl sub_402749();
int __cdecl sub_40280d();
int __cdecl sub_40287c();
int __cdecl sub_4028f2();
int __cdecl sub_402930();
__int64 __cdecl sub_402977();
int __cdecl sub_4029d2();
int __cdecl sub_403720();
int __cdecl sub_403873();
int __cdecl sub_4038cf();
int __cdecl sub_4038e3();
int __cdecl sub_40393c();
int __fastcall sub_403b6c();
int __fastcall sub_403bb3();
int __fastcall sub_403bef();
void __fastcall sub_403c72();
int __fastcall sub_403cb0();
int __stdcall sub_403dd1(unsigned __int8 a1, int a2);
int __fastcall sub_403ee2();
int __fastcall sub_404033();
int __fastcall sub_404052();
int __fastcall sub_40408e();
int __fastcall sub_4049d6();
int __cdecl sub_4049f7();
int __fastcall sub_404a7e(int a1, int a2, char a3);
int __cdecl sub_404c29();
int __cdecl sub_404c4b();
int __cdecl sub_404cd0();
int __cdecl sub_404e30();
int __cdecl sub_404e3f();
int __cdecl sub_404e76();
int __cdecl sub_405004();
int __cdecl sub_40517d();
int __cdecl sub_4051cc();
int __cdecl sub_405256();
int __cdecl sub_405475();
int __cdecl sub_405489();
int __cdecl sub_40548e();
int __cdecl sub_4054d5();
int __cdecl sub_405726();
int __cdecl sub_4057a5();
int __cdecl sub_4057fb();
int __cdecl sub_405801();
__int64 __cdecl sub_40589f();
int __cdecl sub_405908();
int __cdecl sub_405937();
int __cdecl sub_4059d3();
int __fastcall sub_4059df();
int __cdecl sub_405be6();
int __cdecl sub_405c2b();
int __cdecl sub_405c54();
unsigned __int8 __cdecl sub_405d86();
__int64 __cdecl sub_405dc8();
__int64 __cdecl sub_405e80();
int __cdecl sub_406403();
int __cdecl sub_406546();
void __cdecl sub_4065a3();
int __cdecl sub_4065dd();
int __cdecl sub_406611();
int __cdecl sub_406645();
int __cdecl sub_40670e();
int __cdecl sub_4067d1();
int __stdcall sub_40684d();
int __stdcall sub_4068cb();
int __stdcall sub_40690a();
int __stdcall sub_40694c();
int __stdcall sub_406997();
int __cdecl sub_406de8();
int __cdecl sub_406ea0();
int __cdecl sub_406fa1();
int __cdecl sub_4071ec();
int __cdecl sub_407867();
int __cdecl sub_407963();
int __cdecl sub_407afa();
int __cdecl sub_407b45();
int __cdecl sub_407c02();
int __cdecl sub_407c9c();
int __cdecl sub_4087e5();
int __cdecl sub_40880c();
int __cdecl sub_40884a();
void __cdecl sub_4088fd(unsigned __int8 a1, int a2);
int __cdecl sub_408fec();
int __cdecl sub_409173();
int __cdecl sub_409275();
int __cdecl sub_40934f();
int __fastcall sub_40935b();
int __cdecl sub_40941c();
int __cdecl sub_4094f4();
int __cdecl sub_409677(int a1, unsigned __int8 a2, int a3, int a4);
int __cdecl sub_409792();
int __cdecl sub_409811();
unsigned __int8 __cdecl sub_409828();
int __cdecl sub_409883();
int __cdecl sub_409a78();
int __cdecl sub_409af9(int a1, unsigned __int8 a2, unsigned int a3, unsigned __int8 a4);
int __cdecl sub_409b52(unsigned __int8 a1);
int __cdecl sub_409b6a();
int __cdecl sub_409be6();
int __cdecl sub_409c93();
int __cdecl sub_409cca();
int __cdecl sub_40a0fd();
int __cdecl sub_40a145();
int __cdecl sub_40a18f();
int __cdecl sub_40a241();
int __cdecl sub_40a2cc();
int __cdecl sub_40a6bf();
void __cdecl sub_40a7c4();
int __cdecl sub_40a7e4();
int __cdecl sub_40a9ab();
int __cdecl sub_40ab76();
unsigned __int8 __cdecl sub_40abfe();
int __cdecl sub_40ac97();
int __cdecl sub_40ae12();
int __cdecl sub_40c38e();
int __cdecl sub_40c57a();
int __cdecl sub_40e1c9();
int __cdecl sub_40e31c();
int __cdecl sub_40e327();
int __cdecl sub_40eb82();
int __cdecl sub_40f0df();
int __cdecl sub_40f59d();
int __cdecl sub_411b20();
int __cdecl sub_401280();
int __cdecl sub_4013d0();
int __cdecl sub_401410();
int __cdecl sub_401440();
int __cdecl sub_4014f0();
int __cdecl sub_4015c0();
int __cdecl sub_401877();
int __cdecl sub_4019b5();
unsigned __int8 __cdecl sub_401bba(unsigned __int8 a1, unsigned __int8 a2);
int __cdecl sub_401c32();
int __cdecl sub_401e62();
void __cdecl sub_401ef2();
unsigned __int8 __cdecl sub_402330(unsigned __int8 a1);
__int64 __cdecl sub_4024b0();
int __fastcall sub_4025e4();
__int64 __fastcall sub_402600();
int __cdecl sub_4026c3();
unsigned __int8 __cdecl sub_40271a();
int __cdecl sub_4028b7();
void __cdecl sub_4029a0(unsigned __int8 a1);
void __cdecl sub_402afc();
__int64 __cdecl sub_402b1b();
int __fastcall sub_403948();
unsigned __int8 __fastcall sub_403960();
int __cdecl sub_4039df(int a1, int a2, unsigned __int8 a3, int a4);
int __fastcall sub_403a10();
__int64 __fastcall sub_403a2e(int a1, int a2, unsigned int a3, unsigned int a4, unsigned __int8 a5);
void __cdecl sub_403b31(int a1, unsigned __int8 a2, int a3, int a4);
int __fastcall sub_403c8c();
int __cdecl sub_403d71();
int __cdecl sub_403e10();
int __fastcall sub_403e6c();
int __fastcall sub_403ff6();
int __fastcall sub_4040fb();
unsigned __int8 __fastcall sub_404121();
unsigned __int8 __fastcall sub_40426f();
int __fastcall sub_4044a3();
int __cdecl sub_4044ce();
int __fastcall sub_404522();
__int64 __fastcall sub_40457e();
int __fastcall sub_4046d7();
__int64 __fastcall sub_404767();
int __fastcall sub_4048ba();
__int64 __fastcall sub_40492e();
__int64 __fastcall sub_40494d();
int __fastcall sub_404965();
int __fastcall sub_404ab4();
int __fastcall sub_404b5d();
int __cdecl sub_404e5e();
int __cdecl sub_404e85();
int __cdecl sub_4051d7();
int __cdecl sub_405203();
void __cdecl sub_405328();
int __cdecl sub_405357();
int __cdecl sub_405439();
int __cdecl sub_40553a();
int __cdecl sub_405629();
void __cdecl sub_40568f();
int __cdecl sub_4056d1();
int __cdecl sub_405744();
int __cdecl sub_405753();
int __cdecl sub_40578f();
int __cdecl sub_40586b();
int __cdecl sub_405901();
int __cdecl sub_405982();
int __fastcall sub_405b0a();
int __cdecl sub_405bfc();
unsigned __int8 __cdecl sub_405d98(unsigned __int8 a1);
void __cdecl sub_405eda();
int __cdecl sub_405f1e();
unsigned __int8 __cdecl sub_405f58(unsigned __int8 a1, unsigned int a2);
int __cdecl sub_405f89();
int __fastcall sub_4061b0(int a1, int a2, unsigned __int8 a3);
unsigned __int8 __fastcall sub_4061d9();
int __cdecl sub_4061f4();
int __cdecl sub_40621c();
__int64 __cdecl sub_406412();
__int64 __cdecl sub_406476();
int __cdecl sub_406486();
int __cdecl sub_4064ba();
int __cdecl sub_4064fd();
int __cdecl sub_406520();
int __cdecl sub_406533();
int __cdecl sub_4065f7();
int __cdecl sub_40662b();
int __stdcall sub_406791();
int __stdcall sub_4067f0();
int __stdcall sub_4069f4();
int __cdecl sub_406b9d();
int __cdecl sub_406c3f();
int __cdecl sub_406c4b();
int __cdecl sub_406c9a();
int __cdecl sub_406ccd();
int __cdecl sub_406cf2();
int __cdecl sub_406d57();
int __cdecl sub_406d9f();
int __cdecl sub_406fd6();
int __cdecl sub_40700e();
int __cdecl sub_40703f();
int __cdecl sub_407186();
int __cdecl sub_4071a2();
int __cdecl sub_4071bc();
__int64 __cdecl sub_40723a();
int __cdecl sub_407255();
int __cdecl sub_407281();
int __cdecl sub_4073c5();
int __cdecl sub_4073df();
int __cdecl sub_40753c();
int __cdecl sub_407559();
int __cdecl sub_40767b();
int __cdecl sub_407d97();
int __cdecl sub_407dc4();
int __cdecl sub_407df1();
int __cdecl sub_40816e(int a1, int a2, int a3, int a4, int a5, int a6, unsigned __int8 a7, int a8, int a9);
int __cdecl sub_408212(int a1, unsigned int a2, int a3, unsigned __int8 a4, int a5, int a6, unsigned __int8 a7, int a8);
int __cdecl sub_40835c();
int __cdecl sub_4083e9(int a1, int a2, int a3, int a4, unsigned __int8 a5, int a6);
int __cdecl sub_4084bc(int a1, int a2, int a3, int a4, int a5, int a6, unsigned __int8 a7, int a8, int a9);
int __cdecl sub_40857f(int a1, unsigned __int8 a2, int a3, unsigned int a4, unsigned __int8 a5);
void __cdecl sub_408674();
int __cdecl sub_4086a8();
int __cdecl sub_408835();
int __cdecl sub_40894f();
int __cdecl sub_408a01();
int __cdecl sub_408ad0();
int __cdecl sub_408ce0();
int __cdecl sub_408d93();
void __fastcall sub_40902d();
int __fastcall sub_409047();
int __fastcall sub_409083();
int __cdecl sub_4090c2();
int __fastcall sub_4090e1();
int __fastcall sub_40923a();
int __fastcall sub_409261();
int __cdecl sub_4093de();
__int64 __cdecl sub_40948f();
int __cdecl sub_409870();
int __cdecl sub_40a042();
int __cdecl sub_40a05c();
int __cdecl sub_40a0b1();
int __cdecl sub_40a15c();
int __cdecl sub_40a2d5();
int __cdecl sub_40a2f8();
int __cdecl sub_40a3ac();
void __cdecl sub_40a416();
void __cdecl sub_40a514();
void __cdecl sub_40a57d();
void __cdecl sub_40a5b5();
int __fastcall sub_40a699();
void __cdecl sub_40a861();
void __cdecl sub_40a9d4();
int __cdecl sub_40aa05();
int __cdecl sub_40aa2e();
int __cdecl sub_40aaaf();
int __cdecl sub_40ab0f();
int __cdecl sub_40ab26();
unsigned __int8 __cdecl sub_40ac66();
int __cdecl sub_40aca6();
int __cdecl sub_40acd3();
int __cdecl sub_40ad1c();
int __cdecl sub_40ad73();
int __cdecl sub_40ad7f();
int __cdecl sub_40adc1();
int __cdecl sub_40ade9();
int __cdecl sub_40ae30();
void __cdecl sub_40afc3();
__int64 __cdecl sub_40b020();
__int64 __cdecl sub_40b4a6();
int __cdecl sub_40b544();
__int64 __cdecl sub_40b619();
int __cdecl sub_40b6cd();
int __cdecl sub_40b876();
int __cdecl sub_40b882();
int __cdecl sub_40b901();
int __cdecl sub_40bcad();
int __cdecl sub_40bd17();
int __cdecl sub_40bd8a();
int __cdecl sub_40be67();
int __cdecl sub_40bf52();
int __cdecl sub_40c086();
int __cdecl sub_40c145();
int __cdecl sub_40c352();
int __stdcall sub_40c5c5();
int __cdecl sub_40c5f1();
int __cdecl sub_40c633();
int __cdecl sub_40c730();
int __cdecl sub_40c7df();
int __cdecl sub_40c7fe();
int __cdecl sub_40e295();
int __cdecl sub_40e380();
int __cdecl sub_40e8b7();
int __cdecl sub_40e8d0();
int __cdecl sub_40e910();
int __cdecl sub_40e927();
int __cdecl sub_40e9c5();
int __cdecl sub_40e9ee();
int __cdecl sub_40eab8();
int __cdecl sub_40eb4f();
int __cdecl sub_40ebeb();
__int64 __cdecl sub_40eef5();
int __cdecl sub_40efca();
__int64 __cdecl sub_40eff7();
__int64 __cdecl sub_40f075();
__int64 __cdecl sub_40f090();
int __cdecl sub_40f0ab();
int __cdecl sub_40f0fb();
int __cdecl sub_40f2af();
int __cdecl sub_40f2cc();
int __cdecl sub_40f319();
int __cdecl sub_40f663();
int __cdecl sub_40f71a();
int __cdecl sub_40f9a7();
int __cdecl sub_40f9ef();
int __cdecl sub_40fa0e();
int __cdecl sub_40fa2d();
int __cdecl sub_40fa44();
int __cdecl sub_40fa99();
int __cdecl sub_40fb55();
int __cdecl sub_40fc10();
int __cdecl sub_40fcdd();
double __cdecl sub_41007e();
int __cdecl sub_4107e8();
int __cdecl sub_410943();
int __cdecl sub_410bf0();
int __cdecl sub_410de6();
double __cdecl sub_410ef0();
int __cdecl sub_410f06();
double __cdecl sub_410f3a();
int __cdecl sub_411008();
int __cdecl sub_4111f5();
int __cdecl sub_411218();
int __cdecl sub_41150e();
double __cdecl sub_41153d();
double __cdecl sub_4115df();
double __cdecl sub_4116bd(__int64 a1, unsigned __int16 a2);
int __cdecl sub_4116ec();
__int64 __cdecl sub_4117f0();
int __cdecl sub_411840();
int __cdecl sub_411900();
__int64 __stdcall sub_411940();
__int64 __stdcall sub_4119e0();
__int64 __stdcall sub_411a20();
__int64 __cdecl sub_411b00(unsigned int a1, unsigned __int8 a2, unsigned int a3);
__int64 __cdecl sub_411b80(unsigned int a1, unsigned __int8 a2, int a3);
int __cdecl sub_411da0(unsigned int a1, unsigned __int8 a2);

// variables of the program, as they are when it starts: their name says where they are
#pragma pack(push, 1)
struct data_41211c { // next to each other, as in the program
  void *off_41211c[1]; // its end is not proven
  unsigned __int8 more_412120[4];
  void *more_412124[1];
  unsigned __int8 more_412128[8];
  void *more_412130[5];
  unsigned __int8 more_412144[8];
  void *more_41214c[3];
  unsigned __int8 more_412158[24];
  void *off_412170[2];
  void *off_412178[3]; // its end is not proven
  unsigned __int8 byte_412184[60]; // its end is not proven
  unsigned __int8 byte_4121c0[60];
  unsigned __int8 byte_4121fc[20]; // its end is not proven
  unsigned __int8 byte_412210[16]; // its end is not proven
  unsigned __int8 byte_412220[16]; // its end is not proven
  unsigned __int8 byte_412230[20];
  unsigned __int8 byte_412244[16];
  unsigned __int8 byte_412254[20];
  unsigned __int8 byte_412268[40]; // its end is not proven
  void *more_412290[103];
  unsigned __int8 more_41242c[20];
};
extern struct data_41211c data_41211c;
#define off_41211c data_41211c.off_41211c
#define off_412170 data_41211c.off_412170
#define off_412178 data_41211c.off_412178
#define byte_412184 data_41211c.byte_412184
#define byte_4121c0 data_41211c.byte_4121c0
#define byte_4121fc data_41211c.byte_4121fc
#define byte_412210 data_41211c.byte_412210
#define byte_412220 data_41211c.byte_412220
#define byte_412230 data_41211c.byte_412230
#define byte_412244 data_41211c.byte_412244
#define byte_412254 data_41211c.byte_412254
#define byte_412268 data_41211c.byte_412268
struct data_4124d6 { // next to each other, as in the program
  unsigned __int8 byte_4124d6[10]; // its end is not proven
  unsigned __int8 unnamed_4124e0[8];
  unsigned __int8 byte_4124e8[8]; // its end is not proven
  unsigned __int8 unnamed_4124f0[4];
  unsigned __int8 byte_4124f4[12]; // its end is not proven
};
extern struct data_4124d6 data_4124d6;
#define byte_4124d6 data_4124d6.byte_4124d6
#define byte_4124e8 data_4124d6.byte_4124e8
#define byte_4124f4 data_4124d6.byte_4124f4
struct data_412514 { // next to each other, as in the program
  unsigned __int8 byte_412514[12]; // its end is not proven
  unsigned __int8 byte_412520[4];
  unsigned __int8 byte_412524[4];
  unsigned __int8 byte_412528[8]; // its end is not proven
  unsigned __int8 byte_412530[4];
  unsigned __int8 byte_412534[4];
  unsigned __int8 byte_412538[8]; // its end is not proven
  unsigned __int8 byte_412540[8];
  unsigned __int8 byte_412548[8]; // its end is not proven
  unsigned __int8 byte_412550[4];
  unsigned __int8 byte_412554[4];
  unsigned __int8 byte_412558[8]; // its end is not proven
};
extern struct data_412514 data_412514;
#define byte_412514 data_412514.byte_412514
#define byte_412520 data_412514.byte_412520
#define byte_412524 data_412514.byte_412524
#define byte_412528 data_412514.byte_412528
#define byte_412530 data_412514.byte_412530
#define byte_412534 data_412514.byte_412534
#define byte_412538 data_412514.byte_412538
#define byte_412540 data_412514.byte_412540
#define byte_412548 data_412514.byte_412548
#define byte_412550 data_412514.byte_412550
#define byte_412554 data_412514.byte_412554
#define byte_412558 data_412514.byte_412558
struct data_412a30 { // next to each other, as in the program
  unsigned __int8 byte_412a30[92];
  unsigned __int8 byte_412a8c[184];
  unsigned __int8 byte_412b44[44]; // its end is not proven
  void *off_412b70[1]; // its end is not proven
  unsigned __int8 more_412b74[4];
  void *more_412b78[1];
  unsigned __int8 more_412b7c[4];
  void *more_412b80[8];
  unsigned __int8 more_412ba0[4];
  void *more_412ba4[8];
  unsigned __int8 more_412bc4[8];
  void *more_412bcc[1];
  unsigned __int8 more_412bd0[4];
  void *more_412bd4[1];
  unsigned __int8 more_412bd8[4];
  void *more_412bdc[5];
  int dword_412bf0[89];
  unsigned __int8 unnamed_412d54[4];
  void *off_412d58[20]; // its end is not proven
  unsigned __int8 byte_412da8[64];
  unsigned __int8 byte_412de8[60];
  unsigned __int8 byte_412e24[60]; // its end is not proven
  unsigned __int8 byte_412e60[72];
  unsigned __int8 byte_412ea8[96];
  unsigned __int8 byte_412f08[76];
  unsigned __int8 byte_412f54[60]; // its end is not proven
  unsigned __int8 byte_412f90[60];
  unsigned __int8 byte_412fcc[64];
  unsigned __int8 byte_41300c[60];
  unsigned __int8 byte_413048[64];
  unsigned __int8 byte_413088[80];
  unsigned __int8 byte_4130d8[88]; // its end is not proven
  unsigned __int8 byte_413130[72];
  unsigned __int8 byte_413178[80];
  unsigned __int8 byte_4131c8[20];
  unsigned __int8 byte_4131dc[20]; // its end is not proven
  unsigned __int8 byte_4131f0[16]; // its end is not proven
  unsigned __int8 byte_413200[72];
  unsigned __int8 byte_413248[16];
  unsigned __int8 byte_413258[16];
  unsigned __int8 byte_413268[16];
  unsigned __int8 byte_413278[20];
  unsigned __int8 byte_41328c[24];
  unsigned __int8 byte_4132a4[36];
  unsigned __int8 byte_4132c8[20];
  unsigned __int8 byte_4132dc[20]; // its end is not proven
  unsigned __int8 byte_4132f0[36];
  unsigned __int8 byte_413314[24];
  unsigned __int8 byte_41332c[28];
  unsigned __int8 byte_413348[120]; // its end is not proven
  void *off_4133c0[43]; // its end is not proven
  unsigned __int8 more_41346c[8];
  void *more_413474[44];
  unsigned __int8 more_413524[12];
};
extern struct data_412a30 data_412a30;
#define byte_412a30 data_412a30.byte_412a30
#define byte_412a8c data_412a30.byte_412a8c
#define byte_412b44 data_412a30.byte_412b44
#define off_412b70 data_412a30.off_412b70
#define dword_412bf0 data_412a30.dword_412bf0
#define off_412d58 data_412a30.off_412d58
#define byte_412da8 data_412a30.byte_412da8
#define byte_412de8 data_412a30.byte_412de8
#define byte_412e24 data_412a30.byte_412e24
#define byte_412e60 data_412a30.byte_412e60
#define byte_412ea8 data_412a30.byte_412ea8
#define byte_412f08 data_412a30.byte_412f08
#define byte_412f54 data_412a30.byte_412f54
#define byte_412f90 data_412a30.byte_412f90
#define byte_412fcc data_412a30.byte_412fcc
#define byte_41300c data_412a30.byte_41300c
#define byte_413048 data_412a30.byte_413048
#define byte_413088 data_412a30.byte_413088
#define byte_4130d8 data_412a30.byte_4130d8
#define byte_413130 data_412a30.byte_413130
#define byte_413178 data_412a30.byte_413178
#define byte_4131c8 data_412a30.byte_4131c8
#define byte_4131dc data_412a30.byte_4131dc
#define byte_4131f0 data_412a30.byte_4131f0
#define byte_413200 data_412a30.byte_413200
#define byte_413248 data_412a30.byte_413248
#define byte_413258 data_412a30.byte_413258
#define byte_413268 data_412a30.byte_413268
#define byte_413278 data_412a30.byte_413278
#define byte_41328c data_412a30.byte_41328c
#define byte_4132a4 data_412a30.byte_4132a4
#define byte_4132c8 data_412a30.byte_4132c8
#define byte_4132dc data_412a30.byte_4132dc
#define byte_4132f0 data_412a30.byte_4132f0
#define byte_413314 data_412a30.byte_413314
#define byte_41332c data_412a30.byte_41332c
#define byte_413348 data_412a30.byte_413348
#define off_4133c0 data_412a30.off_4133c0
#define unk_412bf4 (*(int (*)[89])((char *)&data_412a30 + 452))
struct data_413650 { // next to each other, as in the program
  unsigned __int8 byte_413650[8];
  unsigned __int8 byte_413658[8]; // its end is not proven
  unsigned __int8 byte_413660[8];
  unsigned __int8 byte_413668[8]; // its end is not proven
  unsigned __int8 byte_413670[8];
  unsigned __int8 byte_413678[8]; // its end is not proven
  unsigned __int8 byte_413680[8];
  unsigned __int8 byte_413688[16];
  unsigned __int8 byte_413698[16];
  unsigned __int8 byte_4136a8[16];
  unsigned __int8 byte_4136b8[20];
  unsigned __int8 byte_4136cc[20]; // its end is not proven
  unsigned __int8 byte_4136e0[16]; // its end is not proven
  unsigned __int8 byte_4136f0[20];
  unsigned __int8 byte_413704[8];
  unsigned __int8 byte_41370c[8];
  unsigned __int8 byte_413714[8];
  unsigned __int8 byte_41371c[8];
  unsigned __int8 byte_413724[8];
  unsigned __int8 byte_41372c[8];
  unsigned __int8 byte_413734[8];
  unsigned __int8 byte_41373c[8];
  unsigned __int8 byte_413744[8];
  unsigned __int8 byte_41374c[8];
  unsigned __int8 byte_413754[8];
  unsigned __int8 byte_41375c[8];
  unsigned __int8 byte_413764[16];
  unsigned __int8 byte_413774[20];
  unsigned __int8 byte_413788[12];
  unsigned __int8 byte_413794[12]; // its end is not proven
  unsigned __int8 byte_4137a0[12];
  unsigned __int8 byte_4137ac[12];
  unsigned __int8 byte_4137b8[16];
  unsigned __int8 byte_4137c8[20];
  unsigned __int8 byte_4137dc[16];
  unsigned __int8 byte_4137ec[20]; // its end is not proven
  unsigned __int8 byte_413800[20];
  unsigned __int8 byte_413814[8];
  unsigned __int8 byte_41381c[8];
  unsigned __int8 byte_413824[20];
  unsigned __int8 byte_413838[40]; // its end is not proven
  unsigned __int8 byte_413860[20];
  unsigned __int8 byte_413874[12]; // its end is not proven
  void *more_413880[4];
  unsigned __int8 byte_413890[12];
  unsigned __int8 byte_41389c[12];
  unsigned __int8 byte_4138a8[12];
  unsigned __int8 byte_4138b4[268]; // its end is not proven
  unsigned __int8 byte_4139c0[640]; // its end is not proven
  unsigned __int8 byte_413c40[384]; // its end is not proven
  unsigned __int8 byte_413dc0[256]; // its end is not proven
  unsigned __int8 byte_413ec0[8];
  int dword_413ec8[456];
  unsigned __int8 byte_4145e8[8]; // its end is not proven
  unsigned __int8 byte_4145f0[8];
  unsigned __int8 byte_4145f8[8]; // its end is not proven
  unsigned __int8 byte_414600[16]; // its end is not proven
  unsigned __int8 byte_414610[8];
  unsigned __int8 byte_414618[8]; // its end is not proven
  unsigned __int8 byte_414620[8];
  unsigned __int8 byte_414628[8]; // its end is not proven
  unsigned __int8 byte_414630[8];
  unsigned __int8 byte_414638[8]; // its end is not proven
  unsigned __int8 byte_414640[8];
  unsigned __int8 byte_414648[8]; // its end is not proven
  unsigned __int8 byte_414650[8];
  unsigned __int8 byte_414658[8]; // its end is not proven
  unsigned __int8 byte_414660[8];
  unsigned __int8 byte_414668[8]; // its end is not proven
  unsigned __int8 byte_414670[8];
  unsigned __int8 byte_414678[8]; // its end is not proven
  unsigned __int8 byte_414680[8];
  unsigned __int8 byte_414688[8]; // its end is not proven
  unsigned __int8 byte_414690[8];
  unsigned __int8 byte_414698[8]; // its end is not proven
  unsigned __int8 byte_4146a0[8];
  unsigned __int8 byte_4146a8[8]; // its end is not proven
  unsigned __int8 byte_4146b0[8];
  unsigned __int8 byte_4146b8[8]; // its end is not proven
  unsigned __int8 byte_4146c0[8];
  unsigned __int8 byte_4146c8[8]; // its end is not proven
  unsigned __int8 byte_4146d0[8];
  unsigned __int8 byte_4146d8[8]; // its end is not proven
  unsigned __int8 byte_4146e0[8];
  unsigned __int8 byte_4146e8[8]; // its end is not proven
  unsigned __int8 byte_4146f0[8];
  unsigned __int8 byte_4146f8[8]; // its end is not proven
  unsigned __int8 byte_414700[8];
  unsigned __int8 byte_414708[8]; // its end is not proven
  unsigned __int8 byte_414710[8];
  unsigned __int8 byte_414718[8]; // its end is not proven
  unsigned __int8 byte_414720[8];
  unsigned __int8 byte_414728[8]; // its end is not proven
  unsigned __int8 byte_414730[8];
  unsigned __int8 byte_414738[8]; // its end is not proven
  unsigned __int8 byte_414740[8];
  unsigned __int8 byte_414748[8]; // its end is not proven
  unsigned __int8 byte_414750[8];
  unsigned __int8 byte_414758[8]; // its end is not proven
  unsigned __int8 byte_414760[8];
  unsigned __int8 byte_414768[8]; // its end is not proven
  unsigned __int8 byte_414770[8];
  unsigned __int8 byte_414778[8]; // its end is not proven
  unsigned __int8 byte_414780[8];
  unsigned __int8 byte_414788[8]; // its end is not proven
  unsigned __int8 byte_414790[8];
  unsigned __int8 byte_414798[8]; // its end is not proven
  unsigned __int8 byte_4147a0[8];
  unsigned __int8 byte_4147a8[8]; // its end is not proven
  unsigned __int8 byte_4147b0[8];
  unsigned __int8 byte_4147b8[8]; // its end is not proven
  unsigned __int8 byte_4147c0[8];
  unsigned __int8 byte_4147c8[8]; // its end is not proven
  unsigned __int8 byte_4147d0[8];
  unsigned __int8 byte_4147d8[8]; // its end is not proven
  unsigned __int8 byte_4147e0[8];
  unsigned __int8 byte_4147e8[8]; // its end is not proven
  unsigned __int8 byte_4147f0[8];
  unsigned __int8 byte_4147f8[4];
  unsigned __int8 byte_4147fc[12];
  unsigned __int8 byte_414808[12];
  unsigned __int8 byte_414814[12]; // its end is not proven
  unsigned __int8 byte_414820[12];
  unsigned __int8 byte_41482c[12];
  unsigned __int8 byte_414838[12];
  unsigned __int8 byte_414844[12]; // its end is not proven
  unsigned __int8 byte_414850[12];
  unsigned __int8 byte_41485c[12];
  unsigned __int8 byte_414868[12];
  unsigned __int8 byte_414874[12]; // its end is not proven
  unsigned __int8 byte_414880[12];
  unsigned __int8 byte_41488c[12];
  unsigned __int8 byte_414898[12];
  unsigned __int8 byte_4148a4[12]; // its end is not proven
  unsigned __int8 byte_4148b0[12];
  unsigned __int8 byte_4148bc[12];
  unsigned __int8 byte_4148c8[12];
  unsigned __int8 byte_4148d4[12]; // its end is not proven
  unsigned __int8 byte_4148e0[12];
  unsigned __int8 byte_4148ec[12];
  unsigned __int8 byte_4148f8[12];
  unsigned __int8 byte_414904[12]; // its end is not proven
  unsigned __int8 byte_414910[12];
  unsigned __int8 byte_41491c[12];
  unsigned __int8 byte_414928[12];
  unsigned __int8 byte_414934[12]; // its end is not proven
  unsigned __int8 byte_414940[12];
  unsigned __int8 byte_41494c[12];
  unsigned __int8 byte_414958[12];
  unsigned __int8 byte_414964[12]; // its end is not proven
  unsigned __int8 byte_414970[12];
  unsigned __int8 byte_41497c[12];
  unsigned __int8 byte_414988[12];
  unsigned __int8 byte_414994[12]; // its end is not proven
  unsigned __int8 byte_4149a0[12];
  unsigned __int8 byte_4149ac[24];
  unsigned __int8 byte_4149c4[12]; // its end is not proven
  unsigned __int8 byte_4149d0[12];
  unsigned __int8 byte_4149dc[12];
  unsigned __int8 byte_4149e8[12];
  unsigned __int8 byte_4149f4[12]; // its end is not proven
  unsigned __int8 byte_414a00[12];
  unsigned __int8 byte_414a0c[12];
  unsigned __int8 byte_414a18[12];
  unsigned __int8 byte_414a24[12]; // its end is not proven
  unsigned __int8 byte_414a30[12];
  unsigned __int8 byte_414a3c[12];
  unsigned __int8 byte_414a48[12];
  unsigned __int8 byte_414a54[12]; // its end is not proven
  unsigned __int8 byte_414a60[12];
  unsigned __int8 byte_414a6c[12];
  unsigned __int8 byte_414a78[24]; // its end is not proven
  unsigned __int8 byte_414a90[12];
  unsigned __int8 byte_414a9c[12];
  unsigned __int8 byte_414aa8[12];
  unsigned __int8 byte_414ab4[12]; // its end is not proven
  unsigned __int8 byte_414ac0[12];
  unsigned __int8 byte_414acc[12];
  unsigned __int8 byte_414ad8[12];
  unsigned __int8 byte_414ae4[12]; // its end is not proven
  unsigned __int8 byte_414af0[12];
  unsigned __int8 byte_414afc[12];
  unsigned __int8 byte_414b08[12];
  unsigned __int8 byte_414b14[12]; // its end is not proven
  unsigned __int8 byte_414b20[12];
  unsigned __int8 byte_414b2c[16];
  unsigned __int8 byte_414b3c[16];
  unsigned __int8 byte_414b4c[16];
  unsigned __int8 byte_414b5c[16];
  unsigned __int8 byte_414b6c[12];
  unsigned __int8 byte_414b78[12];
  unsigned __int8 byte_414b84[12]; // its end is not proven
  unsigned __int8 byte_414b90[12];
  unsigned __int8 byte_414b9c[12];
  unsigned __int8 byte_414ba8[12];
  unsigned __int8 byte_414bb4[12]; // its end is not proven
  unsigned __int8 byte_414bc0[12];
  unsigned __int8 byte_414bcc[12];
  unsigned __int8 byte_414bd8[12];
  unsigned __int8 byte_414be4[12]; // its end is not proven
  unsigned __int8 byte_414bf0[24];
  unsigned __int8 byte_414c08[12];
  unsigned __int8 byte_414c14[24];
  unsigned __int8 byte_414c2c[12];
  unsigned __int8 byte_414c38[12];
  unsigned __int8 byte_414c44[24];
  unsigned __int8 byte_414c5c[16];
  unsigned __int8 byte_414c6c[12];
  unsigned __int8 byte_414c78[12];
  unsigned __int8 byte_414c84[12]; // its end is not proven
  unsigned __int8 byte_414c90[12];
  unsigned __int8 byte_414c9c[12];
  unsigned __int8 byte_414ca8[12];
  unsigned __int8 byte_414cb4[24];
  unsigned __int8 byte_414ccc[12];
  unsigned __int8 byte_414cd8[16];
  unsigned __int8 byte_414ce8[12];
  unsigned __int8 byte_414cf4[12]; // its end is not proven
  unsigned __int8 byte_414d00[12];
  unsigned __int8 byte_414d0c[12];
  unsigned __int8 byte_414d18[12];
  unsigned __int8 byte_414d24[12]; // its end is not proven
  unsigned __int8 byte_414d30[12];
  unsigned __int8 byte_414d3c[16];
  unsigned __int8 byte_414d4c[12];
  unsigned __int8 byte_414d58[12];
  unsigned __int8 byte_414d64[12]; // its end is not proven
  unsigned __int8 byte_414d70[12];
  unsigned __int8 byte_414d7c[12];
  unsigned __int8 byte_414d88[12];
  unsigned __int8 byte_414d94[24];
  unsigned __int8 byte_414dac[16];
  unsigned __int8 byte_414dbc[12];
  unsigned __int8 byte_414dc8[12];
  unsigned __int8 byte_414dd4[12]; // its end is not proven
  unsigned __int8 byte_414de0[12];
  unsigned __int8 byte_414dec[24];
  unsigned __int8 byte_414e04[16];
  unsigned __int8 byte_414e14[12]; // its end is not proven
  unsigned __int8 byte_414e20[12];
  unsigned __int8 byte_414e2c[12];
  unsigned __int8 byte_414e38[24]; // its end is not proven
  unsigned __int8 byte_414e50[16]; // its end is not proven
  unsigned __int8 byte_414e60[12];
  unsigned __int8 byte_414e6c[12];
  unsigned __int8 byte_414e78[12];
  unsigned __int8 byte_414e84[16];
  unsigned __int8 byte_414e94[12]; // its end is not proven
  unsigned __int8 byte_414ea0[12];
  unsigned __int8 byte_414eac[12];
  unsigned __int8 byte_414eb8[16];
  unsigned __int8 byte_414ec8[12];
  unsigned __int8 byte_414ed4[12]; // its end is not proven
  unsigned __int8 byte_414ee0[12];
  unsigned __int8 byte_414eec[12];
  unsigned __int8 byte_414ef8[12];
  unsigned __int8 byte_414f04[12]; // its end is not proven
  unsigned __int8 byte_414f10[12];
  unsigned __int8 byte_414f1c[12];
  unsigned __int8 byte_414f28[12];
  unsigned __int8 byte_414f34[12]; // its end is not proven
  unsigned __int8 byte_414f40[12];
  unsigned __int8 byte_414f4c[12];
  unsigned __int8 byte_414f58[12];
  unsigned __int8 byte_414f64[12]; // its end is not proven
  unsigned __int8 byte_414f70[12];
  unsigned __int8 byte_414f7c[12];
  unsigned __int8 byte_414f88[12];
  unsigned __int8 byte_414f94[12]; // its end is not proven
  unsigned __int8 byte_414fa0[12];
  unsigned __int8 byte_414fac[12];
  unsigned __int8 byte_414fb8[12];
  unsigned __int8 byte_414fc4[12]; // its end is not proven
  unsigned __int8 byte_414fd0[16]; // its end is not proven
  unsigned __int8 byte_414fe0[8];
  void *off_414fe8[1]; // its end is not proven
  int dword_414fec[461]; // its end is not proven
  unsigned __int8 byte_415720[12];
  unsigned __int8 byte_41572c[12];
  unsigned __int8 byte_415738[12];
  unsigned __int8 byte_415744[12]; // its end is not proven
  unsigned __int8 byte_415750[12];
  unsigned __int8 byte_41575c[12];
  unsigned __int8 byte_415768[12];
  unsigned __int8 byte_415774[12]; // its end is not proven
  unsigned __int8 byte_415780[12];
  unsigned __int8 byte_41578c[12];
  unsigned __int8 byte_415798[12];
  unsigned __int8 byte_4157a4[12]; // its end is not proven
  unsigned __int8 byte_4157b0[12];
  unsigned __int8 byte_4157bc[12];
  unsigned __int8 byte_4157c8[12];
  unsigned __int8 byte_4157d4[24];
  unsigned __int8 byte_4157ec[24];
  unsigned __int8 byte_415804[12]; // its end is not proven
  unsigned __int8 byte_415810[12];
  unsigned __int8 byte_41581c[12];
  unsigned __int8 byte_415828[24]; // its end is not proven
  unsigned __int8 byte_415840[12];
  unsigned __int8 byte_41584c[12];
  unsigned __int8 byte_415858[12];
  unsigned __int8 byte_415864[12]; // its end is not proven
  unsigned __int8 byte_415870[12];
  unsigned __int8 byte_41587c[12];
  unsigned __int8 byte_415888[12];
  unsigned __int8 byte_415894[12]; // its end is not proven
  unsigned __int8 byte_4158a0[12];
  unsigned __int8 byte_4158ac[16];
  unsigned __int8 byte_4158bc[12];
  unsigned __int8 byte_4158c8[12];
  unsigned __int8 byte_4158d4[12]; // its end is not proven
  unsigned __int8 byte_4158e0[12];
  unsigned __int8 byte_4158ec[12];
  unsigned __int8 byte_4158f8[12];
  unsigned __int8 byte_415904[12]; // its end is not proven
  unsigned __int8 byte_415910[12];
  unsigned __int8 byte_41591c[12];
  unsigned __int8 byte_415928[12];
  unsigned __int8 byte_415934[12]; // its end is not proven
  unsigned __int8 byte_415940[12];
  unsigned __int8 byte_41594c[12];
  unsigned __int8 byte_415958[12];
  unsigned __int8 byte_415964[12]; // its end is not proven
  unsigned __int8 byte_415970[12];
  unsigned __int8 byte_41597c[12];
  unsigned __int8 byte_415988[12];
  unsigned __int8 byte_415994[12]; // its end is not proven
  unsigned __int8 byte_4159a0[12];
  unsigned __int8 byte_4159ac[12];
  unsigned __int8 byte_4159b8[12];
  unsigned __int8 byte_4159c4[12]; // its end is not proven
  unsigned __int8 byte_4159d0[12];
  unsigned __int8 byte_4159dc[12];
  unsigned __int8 byte_4159e8[12];
  unsigned __int8 byte_4159f4[12]; // its end is not proven
  unsigned __int8 byte_415a00[12];
  unsigned __int8 byte_415a0c[12];
  unsigned __int8 byte_415a18[12];
  unsigned __int8 byte_415a24[12]; // its end is not proven
  unsigned __int8 byte_415a30[12];
  unsigned __int8 byte_415a3c[12];
  unsigned __int8 byte_415a48[12];
  unsigned __int8 byte_415a54[12]; // its end is not proven
  unsigned __int8 byte_415a60[12];
  unsigned __int8 byte_415a6c[12];
  unsigned __int8 byte_415a78[12];
  unsigned __int8 byte_415a84[12]; // its end is not proven
  unsigned __int8 byte_415a90[12];
  unsigned __int8 byte_415a9c[12];
  unsigned __int8 byte_415aa8[12];
  unsigned __int8 byte_415ab4[12]; // its end is not proven
  unsigned __int8 byte_415ac0[12];
  unsigned __int8 byte_415acc[12];
  unsigned __int8 byte_415ad8[12];
  unsigned __int8 byte_415ae4[12]; // its end is not proven
  unsigned __int8 byte_415af0[12];
  unsigned __int8 byte_415afc[12];
  unsigned __int8 byte_415b08[12];
  unsigned __int8 byte_415b14[12]; // its end is not proven
  unsigned __int8 byte_415b20[12];
  unsigned __int8 byte_415b2c[12];
  unsigned __int8 byte_415b38[12];
  unsigned __int8 byte_415b44[12]; // its end is not proven
  unsigned __int8 byte_415b50[12];
  unsigned __int8 byte_415b5c[12];
  unsigned __int8 byte_415b68[12];
  unsigned __int8 byte_415b74[12]; // its end is not proven
  unsigned __int8 byte_415b80[12];
  unsigned __int8 byte_415b8c[16];
  unsigned __int8 byte_415b9c[12];
  unsigned __int8 byte_415ba8[12];
  unsigned __int8 byte_415bb4[12]; // its end is not proven
  unsigned __int8 byte_415bc0[12];
  unsigned __int8 byte_415bcc[12];
  unsigned __int8 byte_415bd8[12];
  unsigned __int8 byte_415be4[12]; // its end is not proven
  unsigned __int8 byte_415bf0[12];
  unsigned __int8 byte_415bfc[12];
  unsigned __int8 byte_415c08[12];
  unsigned __int8 byte_415c14[12]; // its end is not proven
  unsigned __int8 byte_415c20[12];
  unsigned __int8 byte_415c2c[12];
  unsigned __int8 byte_415c38[12];
  unsigned __int8 byte_415c44[12]; // its end is not proven
  unsigned __int8 byte_415c50[12];
  unsigned __int8 byte_415c5c[12];
  unsigned __int8 byte_415c68[12];
  unsigned __int8 byte_415c74[12]; // its end is not proven
  unsigned __int8 byte_415c80[12];
  unsigned __int8 byte_415c8c[12];
  unsigned __int8 byte_415c98[16];
  unsigned __int8 byte_415ca8[16];
  unsigned __int8 byte_415cb8[16];
  unsigned __int8 byte_415cc8[12];
  unsigned __int8 byte_415cd4[12]; // its end is not proven
  unsigned __int8 byte_415ce0[12];
  unsigned __int8 byte_415cec[12];
  unsigned __int8 byte_415cf8[12];
  unsigned __int8 byte_415d04[12]; // its end is not proven
  unsigned __int8 byte_415d10[12];
  unsigned __int8 byte_415d1c[12];
  unsigned __int8 byte_415d28[16];
  unsigned __int8 byte_415d38[16];
  unsigned __int8 byte_415d48[16];
  unsigned __int8 byte_415d58[16];
  unsigned __int8 byte_415d68[16];
  unsigned __int8 byte_415d78[16];
  unsigned __int8 byte_415d88[12];
  unsigned __int8 byte_415d94[24];
  unsigned __int8 byte_415dac[24];
  unsigned __int8 byte_415dc4[24];
  unsigned __int8 byte_415ddc[24];
  unsigned __int8 byte_415df4[12]; // its end is not proven
  unsigned __int8 byte_415e00[12];
  unsigned __int8 byte_415e0c[12];
  unsigned __int8 byte_415e18[16];
  unsigned __int8 byte_415e28[12];
  unsigned __int8 byte_415e34[12]; // its end is not proven
  unsigned __int8 byte_415e40[12];
  unsigned __int8 byte_415e4c[12];
  unsigned __int8 byte_415e58[12];
  unsigned __int8 byte_415e64[12]; // its end is not proven
  unsigned __int8 byte_415e70[12];
  unsigned __int8 byte_415e7c[12];
  unsigned __int8 byte_415e88[24]; // its end is not proven
  unsigned __int8 byte_415ea0[24];
  unsigned __int8 byte_415eb8[12];
  unsigned __int8 byte_415ec4[12]; // its end is not proven
  unsigned __int8 byte_415ed0[16]; // its end is not proven
  unsigned __int8 byte_415ee0[16]; // its end is not proven
  unsigned __int8 byte_415ef0[12];
  unsigned __int8 byte_415efc[12];
  unsigned __int8 byte_415f08[12];
  unsigned __int8 byte_415f14[12]; // its end is not proven
  unsigned __int8 byte_415f20[12];
  unsigned __int8 byte_415f2c[12];
  unsigned __int8 byte_415f38[2656];
  unsigned __int8 byte_416998[104]; // its end is not proven
  unsigned __int8 byte_416a00[24];
  unsigned __int8 unnamed_416a18[8];
};
extern struct data_413650 data_413650;
#define byte_413650 data_413650.byte_413650
#define byte_413658 data_413650.byte_413658
#define byte_413660 data_413650.byte_413660
#define byte_413668 data_413650.byte_413668
#define byte_413670 data_413650.byte_413670
#define byte_413678 data_413650.byte_413678
#define byte_413680 data_413650.byte_413680
#define byte_413688 data_413650.byte_413688
#define byte_413698 data_413650.byte_413698
#define byte_4136a8 data_413650.byte_4136a8
#define byte_4136b8 data_413650.byte_4136b8
#define byte_4136cc data_413650.byte_4136cc
#define byte_4136e0 data_413650.byte_4136e0
#define byte_4136f0 data_413650.byte_4136f0
#define byte_413704 data_413650.byte_413704
#define byte_41370c data_413650.byte_41370c
#define byte_413714 data_413650.byte_413714
#define byte_41371c data_413650.byte_41371c
#define byte_413724 data_413650.byte_413724
#define byte_41372c data_413650.byte_41372c
#define byte_413734 data_413650.byte_413734
#define byte_41373c data_413650.byte_41373c
#define byte_413744 data_413650.byte_413744
#define byte_41374c data_413650.byte_41374c
#define byte_413754 data_413650.byte_413754
#define byte_41375c data_413650.byte_41375c
#define byte_413764 data_413650.byte_413764
#define byte_413774 data_413650.byte_413774
#define byte_413788 data_413650.byte_413788
#define byte_413794 data_413650.byte_413794
#define byte_4137a0 data_413650.byte_4137a0
#define byte_4137ac data_413650.byte_4137ac
#define byte_4137b8 data_413650.byte_4137b8
#define byte_4137c8 data_413650.byte_4137c8
#define byte_4137dc data_413650.byte_4137dc
#define byte_4137ec data_413650.byte_4137ec
#define byte_413800 data_413650.byte_413800
#define byte_413814 data_413650.byte_413814
#define byte_41381c data_413650.byte_41381c
#define byte_413824 data_413650.byte_413824
#define byte_413838 data_413650.byte_413838
#define byte_413860 data_413650.byte_413860
#define byte_413874 data_413650.byte_413874
#define byte_413890 data_413650.byte_413890
#define byte_41389c data_413650.byte_41389c
#define byte_4138a8 data_413650.byte_4138a8
#define byte_4138b4 data_413650.byte_4138b4
#define byte_4139c0 data_413650.byte_4139c0
#define byte_413c40 data_413650.byte_413c40
#define byte_413dc0 data_413650.byte_413dc0
#define byte_413ec0 data_413650.byte_413ec0
#define dword_413ec8 data_413650.dword_413ec8
#define byte_4145e8 data_413650.byte_4145e8
#define byte_4145f0 data_413650.byte_4145f0
#define byte_4145f8 data_413650.byte_4145f8
#define byte_414600 data_413650.byte_414600
#define byte_414610 data_413650.byte_414610
#define byte_414618 data_413650.byte_414618
#define byte_414620 data_413650.byte_414620
#define byte_414628 data_413650.byte_414628
#define byte_414630 data_413650.byte_414630
#define byte_414638 data_413650.byte_414638
#define byte_414640 data_413650.byte_414640
#define byte_414648 data_413650.byte_414648
#define byte_414650 data_413650.byte_414650
#define byte_414658 data_413650.byte_414658
#define byte_414660 data_413650.byte_414660
#define byte_414668 data_413650.byte_414668
#define byte_414670 data_413650.byte_414670
#define byte_414678 data_413650.byte_414678
#define byte_414680 data_413650.byte_414680
#define byte_414688 data_413650.byte_414688
#define byte_414690 data_413650.byte_414690
#define byte_414698 data_413650.byte_414698
#define byte_4146a0 data_413650.byte_4146a0
#define byte_4146a8 data_413650.byte_4146a8
#define byte_4146b0 data_413650.byte_4146b0
#define byte_4146b8 data_413650.byte_4146b8
#define byte_4146c0 data_413650.byte_4146c0
#define byte_4146c8 data_413650.byte_4146c8
#define byte_4146d0 data_413650.byte_4146d0
#define byte_4146d8 data_413650.byte_4146d8
#define byte_4146e0 data_413650.byte_4146e0
#define byte_4146e8 data_413650.byte_4146e8
#define byte_4146f0 data_413650.byte_4146f0
#define byte_4146f8 data_413650.byte_4146f8
#define byte_414700 data_413650.byte_414700
#define byte_414708 data_413650.byte_414708
#define byte_414710 data_413650.byte_414710
#define byte_414718 data_413650.byte_414718
#define byte_414720 data_413650.byte_414720
#define byte_414728 data_413650.byte_414728
#define byte_414730 data_413650.byte_414730
#define byte_414738 data_413650.byte_414738
#define byte_414740 data_413650.byte_414740
#define byte_414748 data_413650.byte_414748
#define byte_414750 data_413650.byte_414750
#define byte_414758 data_413650.byte_414758
#define byte_414760 data_413650.byte_414760
#define byte_414768 data_413650.byte_414768
#define byte_414770 data_413650.byte_414770
#define byte_414778 data_413650.byte_414778
#define byte_414780 data_413650.byte_414780
#define byte_414788 data_413650.byte_414788
#define byte_414790 data_413650.byte_414790
#define byte_414798 data_413650.byte_414798
#define byte_4147a0 data_413650.byte_4147a0
#define byte_4147a8 data_413650.byte_4147a8
#define byte_4147b0 data_413650.byte_4147b0
#define byte_4147b8 data_413650.byte_4147b8
#define byte_4147c0 data_413650.byte_4147c0
#define byte_4147c8 data_413650.byte_4147c8
#define byte_4147d0 data_413650.byte_4147d0
#define byte_4147d8 data_413650.byte_4147d8
#define byte_4147e0 data_413650.byte_4147e0
#define byte_4147e8 data_413650.byte_4147e8
#define byte_4147f0 data_413650.byte_4147f0
#define byte_4147f8 data_413650.byte_4147f8
#define byte_4147fc data_413650.byte_4147fc
#define byte_414808 data_413650.byte_414808
#define byte_414814 data_413650.byte_414814
#define byte_414820 data_413650.byte_414820
#define byte_41482c data_413650.byte_41482c
#define byte_414838 data_413650.byte_414838
#define byte_414844 data_413650.byte_414844
#define byte_414850 data_413650.byte_414850
#define byte_41485c data_413650.byte_41485c
#define byte_414868 data_413650.byte_414868
#define byte_414874 data_413650.byte_414874
#define byte_414880 data_413650.byte_414880
#define byte_41488c data_413650.byte_41488c
#define byte_414898 data_413650.byte_414898
#define byte_4148a4 data_413650.byte_4148a4
#define byte_4148b0 data_413650.byte_4148b0
#define byte_4148bc data_413650.byte_4148bc
#define byte_4148c8 data_413650.byte_4148c8
#define byte_4148d4 data_413650.byte_4148d4
#define byte_4148e0 data_413650.byte_4148e0
#define byte_4148ec data_413650.byte_4148ec
#define byte_4148f8 data_413650.byte_4148f8
#define byte_414904 data_413650.byte_414904
#define byte_414910 data_413650.byte_414910
#define byte_41491c data_413650.byte_41491c
#define byte_414928 data_413650.byte_414928
#define byte_414934 data_413650.byte_414934
#define byte_414940 data_413650.byte_414940
#define byte_41494c data_413650.byte_41494c
#define byte_414958 data_413650.byte_414958
#define byte_414964 data_413650.byte_414964
#define byte_414970 data_413650.byte_414970
#define byte_41497c data_413650.byte_41497c
#define byte_414988 data_413650.byte_414988
#define byte_414994 data_413650.byte_414994
#define byte_4149a0 data_413650.byte_4149a0
#define byte_4149ac data_413650.byte_4149ac
#define byte_4149c4 data_413650.byte_4149c4
#define byte_4149d0 data_413650.byte_4149d0
#define byte_4149dc data_413650.byte_4149dc
#define byte_4149e8 data_413650.byte_4149e8
#define byte_4149f4 data_413650.byte_4149f4
#define byte_414a00 data_413650.byte_414a00
#define byte_414a0c data_413650.byte_414a0c
#define byte_414a18 data_413650.byte_414a18
#define byte_414a24 data_413650.byte_414a24
#define byte_414a30 data_413650.byte_414a30
#define byte_414a3c data_413650.byte_414a3c
#define byte_414a48 data_413650.byte_414a48
#define byte_414a54 data_413650.byte_414a54
#define byte_414a60 data_413650.byte_414a60
#define byte_414a6c data_413650.byte_414a6c
#define byte_414a78 data_413650.byte_414a78
#define byte_414a90 data_413650.byte_414a90
#define byte_414a9c data_413650.byte_414a9c
#define byte_414aa8 data_413650.byte_414aa8
#define byte_414ab4 data_413650.byte_414ab4
#define byte_414ac0 data_413650.byte_414ac0
#define byte_414acc data_413650.byte_414acc
#define byte_414ad8 data_413650.byte_414ad8
#define byte_414ae4 data_413650.byte_414ae4
#define byte_414af0 data_413650.byte_414af0
#define byte_414afc data_413650.byte_414afc
#define byte_414b08 data_413650.byte_414b08
#define byte_414b14 data_413650.byte_414b14
#define byte_414b20 data_413650.byte_414b20
#define byte_414b2c data_413650.byte_414b2c
#define byte_414b3c data_413650.byte_414b3c
#define byte_414b4c data_413650.byte_414b4c
#define byte_414b5c data_413650.byte_414b5c
#define byte_414b6c data_413650.byte_414b6c
#define byte_414b78 data_413650.byte_414b78
#define byte_414b84 data_413650.byte_414b84
#define byte_414b90 data_413650.byte_414b90
#define byte_414b9c data_413650.byte_414b9c
#define byte_414ba8 data_413650.byte_414ba8
#define byte_414bb4 data_413650.byte_414bb4
#define byte_414bc0 data_413650.byte_414bc0
#define byte_414bcc data_413650.byte_414bcc
#define byte_414bd8 data_413650.byte_414bd8
#define byte_414be4 data_413650.byte_414be4
#define byte_414bf0 data_413650.byte_414bf0
#define byte_414c08 data_413650.byte_414c08
#define byte_414c14 data_413650.byte_414c14
#define byte_414c2c data_413650.byte_414c2c
#define byte_414c38 data_413650.byte_414c38
#define byte_414c44 data_413650.byte_414c44
#define byte_414c5c data_413650.byte_414c5c
#define byte_414c6c data_413650.byte_414c6c
#define byte_414c78 data_413650.byte_414c78
#define byte_414c84 data_413650.byte_414c84
#define byte_414c90 data_413650.byte_414c90
#define byte_414c9c data_413650.byte_414c9c
#define byte_414ca8 data_413650.byte_414ca8
#define byte_414cb4 data_413650.byte_414cb4
#define byte_414ccc data_413650.byte_414ccc
#define byte_414cd8 data_413650.byte_414cd8
#define byte_414ce8 data_413650.byte_414ce8
#define byte_414cf4 data_413650.byte_414cf4
#define byte_414d00 data_413650.byte_414d00
#define byte_414d0c data_413650.byte_414d0c
#define byte_414d18 data_413650.byte_414d18
#define byte_414d24 data_413650.byte_414d24
#define byte_414d30 data_413650.byte_414d30
#define byte_414d3c data_413650.byte_414d3c
#define byte_414d4c data_413650.byte_414d4c
#define byte_414d58 data_413650.byte_414d58
#define byte_414d64 data_413650.byte_414d64
#define byte_414d70 data_413650.byte_414d70
#define byte_414d7c data_413650.byte_414d7c
#define byte_414d88 data_413650.byte_414d88
#define byte_414d94 data_413650.byte_414d94
#define byte_414dac data_413650.byte_414dac
#define byte_414dbc data_413650.byte_414dbc
#define byte_414dc8 data_413650.byte_414dc8
#define byte_414dd4 data_413650.byte_414dd4
#define byte_414de0 data_413650.byte_414de0
#define byte_414dec data_413650.byte_414dec
#define byte_414e04 data_413650.byte_414e04
#define byte_414e14 data_413650.byte_414e14
#define byte_414e20 data_413650.byte_414e20
#define byte_414e2c data_413650.byte_414e2c
#define byte_414e38 data_413650.byte_414e38
#define byte_414e50 data_413650.byte_414e50
#define byte_414e60 data_413650.byte_414e60
#define byte_414e6c data_413650.byte_414e6c
#define byte_414e78 data_413650.byte_414e78
#define byte_414e84 data_413650.byte_414e84
#define byte_414e94 data_413650.byte_414e94
#define byte_414ea0 data_413650.byte_414ea0
#define byte_414eac data_413650.byte_414eac
#define byte_414eb8 data_413650.byte_414eb8
#define byte_414ec8 data_413650.byte_414ec8
#define byte_414ed4 data_413650.byte_414ed4
#define byte_414ee0 data_413650.byte_414ee0
#define byte_414eec data_413650.byte_414eec
#define byte_414ef8 data_413650.byte_414ef8
#define byte_414f04 data_413650.byte_414f04
#define byte_414f10 data_413650.byte_414f10
#define byte_414f1c data_413650.byte_414f1c
#define byte_414f28 data_413650.byte_414f28
#define byte_414f34 data_413650.byte_414f34
#define byte_414f40 data_413650.byte_414f40
#define byte_414f4c data_413650.byte_414f4c
#define byte_414f58 data_413650.byte_414f58
#define byte_414f64 data_413650.byte_414f64
#define byte_414f70 data_413650.byte_414f70
#define byte_414f7c data_413650.byte_414f7c
#define byte_414f88 data_413650.byte_414f88
#define byte_414f94 data_413650.byte_414f94
#define byte_414fa0 data_413650.byte_414fa0
#define byte_414fac data_413650.byte_414fac
#define byte_414fb8 data_413650.byte_414fb8
#define byte_414fc4 data_413650.byte_414fc4
#define byte_414fd0 data_413650.byte_414fd0
#define byte_414fe0 data_413650.byte_414fe0
#define off_414fe8 data_413650.off_414fe8
#define dword_414fec data_413650.dword_414fec
#define byte_415720 data_413650.byte_415720
#define byte_41572c data_413650.byte_41572c
#define byte_415738 data_413650.byte_415738
#define byte_415744 data_413650.byte_415744
#define byte_415750 data_413650.byte_415750
#define byte_41575c data_413650.byte_41575c
#define byte_415768 data_413650.byte_415768
#define byte_415774 data_413650.byte_415774
#define byte_415780 data_413650.byte_415780
#define byte_41578c data_413650.byte_41578c
#define byte_415798 data_413650.byte_415798
#define byte_4157a4 data_413650.byte_4157a4
#define byte_4157b0 data_413650.byte_4157b0
#define byte_4157bc data_413650.byte_4157bc
#define byte_4157c8 data_413650.byte_4157c8
#define byte_4157d4 data_413650.byte_4157d4
#define byte_4157ec data_413650.byte_4157ec
#define byte_415804 data_413650.byte_415804
#define byte_415810 data_413650.byte_415810
#define byte_41581c data_413650.byte_41581c
#define byte_415828 data_413650.byte_415828
#define byte_415840 data_413650.byte_415840
#define byte_41584c data_413650.byte_41584c
#define byte_415858 data_413650.byte_415858
#define byte_415864 data_413650.byte_415864
#define byte_415870 data_413650.byte_415870
#define byte_41587c data_413650.byte_41587c
#define byte_415888 data_413650.byte_415888
#define byte_415894 data_413650.byte_415894
#define byte_4158a0 data_413650.byte_4158a0
#define byte_4158ac data_413650.byte_4158ac
#define byte_4158bc data_413650.byte_4158bc
#define byte_4158c8 data_413650.byte_4158c8
#define byte_4158d4 data_413650.byte_4158d4
#define byte_4158e0 data_413650.byte_4158e0
#define byte_4158ec data_413650.byte_4158ec
#define byte_4158f8 data_413650.byte_4158f8
#define byte_415904 data_413650.byte_415904
#define byte_415910 data_413650.byte_415910
#define byte_41591c data_413650.byte_41591c
#define byte_415928 data_413650.byte_415928
#define byte_415934 data_413650.byte_415934
#define byte_415940 data_413650.byte_415940
#define byte_41594c data_413650.byte_41594c
#define byte_415958 data_413650.byte_415958
#define byte_415964 data_413650.byte_415964
#define byte_415970 data_413650.byte_415970
#define byte_41597c data_413650.byte_41597c
#define byte_415988 data_413650.byte_415988
#define byte_415994 data_413650.byte_415994
#define byte_4159a0 data_413650.byte_4159a0
#define byte_4159ac data_413650.byte_4159ac
#define byte_4159b8 data_413650.byte_4159b8
#define byte_4159c4 data_413650.byte_4159c4
#define byte_4159d0 data_413650.byte_4159d0
#define byte_4159dc data_413650.byte_4159dc
#define byte_4159e8 data_413650.byte_4159e8
#define byte_4159f4 data_413650.byte_4159f4
#define byte_415a00 data_413650.byte_415a00
#define byte_415a0c data_413650.byte_415a0c
#define byte_415a18 data_413650.byte_415a18
#define byte_415a24 data_413650.byte_415a24
#define byte_415a30 data_413650.byte_415a30
#define byte_415a3c data_413650.byte_415a3c
#define byte_415a48 data_413650.byte_415a48
#define byte_415a54 data_413650.byte_415a54
#define byte_415a60 data_413650.byte_415a60
#define byte_415a6c data_413650.byte_415a6c
#define byte_415a78 data_413650.byte_415a78
#define byte_415a84 data_413650.byte_415a84
#define byte_415a90 data_413650.byte_415a90
#define byte_415a9c data_413650.byte_415a9c
#define byte_415aa8 data_413650.byte_415aa8
#define byte_415ab4 data_413650.byte_415ab4
#define byte_415ac0 data_413650.byte_415ac0
#define byte_415acc data_413650.byte_415acc
#define byte_415ad8 data_413650.byte_415ad8
#define byte_415ae4 data_413650.byte_415ae4
#define byte_415af0 data_413650.byte_415af0
#define byte_415afc data_413650.byte_415afc
#define byte_415b08 data_413650.byte_415b08
#define byte_415b14 data_413650.byte_415b14
#define byte_415b20 data_413650.byte_415b20
#define byte_415b2c data_413650.byte_415b2c
#define byte_415b38 data_413650.byte_415b38
#define byte_415b44 data_413650.byte_415b44
#define byte_415b50 data_413650.byte_415b50
#define byte_415b5c data_413650.byte_415b5c
#define byte_415b68 data_413650.byte_415b68
#define byte_415b74 data_413650.byte_415b74
#define byte_415b80 data_413650.byte_415b80
#define byte_415b8c data_413650.byte_415b8c
#define byte_415b9c data_413650.byte_415b9c
#define byte_415ba8 data_413650.byte_415ba8
#define byte_415bb4 data_413650.byte_415bb4
#define byte_415bc0 data_413650.byte_415bc0
#define byte_415bcc data_413650.byte_415bcc
#define byte_415bd8 data_413650.byte_415bd8
#define byte_415be4 data_413650.byte_415be4
#define byte_415bf0 data_413650.byte_415bf0
#define byte_415bfc data_413650.byte_415bfc
#define byte_415c08 data_413650.byte_415c08
#define byte_415c14 data_413650.byte_415c14
#define byte_415c20 data_413650.byte_415c20
#define byte_415c2c data_413650.byte_415c2c
#define byte_415c38 data_413650.byte_415c38
#define byte_415c44 data_413650.byte_415c44
#define byte_415c50 data_413650.byte_415c50
#define byte_415c5c data_413650.byte_415c5c
#define byte_415c68 data_413650.byte_415c68
#define byte_415c74 data_413650.byte_415c74
#define byte_415c80 data_413650.byte_415c80
#define byte_415c8c data_413650.byte_415c8c
#define byte_415c98 data_413650.byte_415c98
#define byte_415ca8 data_413650.byte_415ca8
#define byte_415cb8 data_413650.byte_415cb8
#define byte_415cc8 data_413650.byte_415cc8
#define byte_415cd4 data_413650.byte_415cd4
#define byte_415ce0 data_413650.byte_415ce0
#define byte_415cec data_413650.byte_415cec
#define byte_415cf8 data_413650.byte_415cf8
#define byte_415d04 data_413650.byte_415d04
#define byte_415d10 data_413650.byte_415d10
#define byte_415d1c data_413650.byte_415d1c
#define byte_415d28 data_413650.byte_415d28
#define byte_415d38 data_413650.byte_415d38
#define byte_415d48 data_413650.byte_415d48
#define byte_415d58 data_413650.byte_415d58
#define byte_415d68 data_413650.byte_415d68
#define byte_415d78 data_413650.byte_415d78
#define byte_415d88 data_413650.byte_415d88
#define byte_415d94 data_413650.byte_415d94
#define byte_415dac data_413650.byte_415dac
#define byte_415dc4 data_413650.byte_415dc4
#define byte_415ddc data_413650.byte_415ddc
#define byte_415df4 data_413650.byte_415df4
#define byte_415e00 data_413650.byte_415e00
#define byte_415e0c data_413650.byte_415e0c
#define byte_415e18 data_413650.byte_415e18
#define byte_415e28 data_413650.byte_415e28
#define byte_415e34 data_413650.byte_415e34
#define byte_415e40 data_413650.byte_415e40
#define byte_415e4c data_413650.byte_415e4c
#define byte_415e58 data_413650.byte_415e58
#define byte_415e64 data_413650.byte_415e64
#define byte_415e70 data_413650.byte_415e70
#define byte_415e7c data_413650.byte_415e7c
#define byte_415e88 data_413650.byte_415e88
#define byte_415ea0 data_413650.byte_415ea0
#define byte_415eb8 data_413650.byte_415eb8
#define byte_415ec4 data_413650.byte_415ec4
#define byte_415ed0 data_413650.byte_415ed0
#define byte_415ee0 data_413650.byte_415ee0
#define byte_415ef0 data_413650.byte_415ef0
#define byte_415efc data_413650.byte_415efc
#define byte_415f08 data_413650.byte_415f08
#define byte_415f14 data_413650.byte_415f14
#define byte_415f20 data_413650.byte_415f20
#define byte_415f2c data_413650.byte_415f2c
#define byte_415f38 data_413650.byte_415f38
#define byte_416998 data_413650.byte_416998
#define byte_416a00 data_413650.byte_416a00
#define unk_416a08 (*(_BYTE *)((char *)&data_413650 + 13240))
struct data_416bd0 { // next to each other, as in the program
  unsigned __int8 byte_416bd0[2040];
  unsigned __int8 unnamed_4173c8[48];
  int dword_4173f8[57];
  void *unnamed_4174dc[1];
  unsigned __int8 more_4174e0[284];
  void *more_4175fc[2];
  unsigned __int8 more_417604[4];
  void *more_417608[1];
  unsigned __int8 more_41760c[84];
  unsigned __int8 byte_417660[668]; // its end is not proven
  void *more_4178fc[2];
  unsigned __int8 more_417904[24];
  void *more_41791c[2];
  unsigned __int8 more_417924[24];
  void *more_41793c[2];
  unsigned __int8 more_417944[28];
  void *more_417960[1];
  unsigned __int8 more_417964[24];
  void *more_41797c[2];
  unsigned __int8 more_417984[28];
  void *more_4179a0[1];
  unsigned __int8 more_4179a4[28];
  void *more_4179c0[1];
  unsigned __int8 more_4179c4[28];
  void *more_4179e0[1];
  unsigned __int8 more_4179e4[28];
  void *more_417a00[1];
  unsigned __int8 more_417a04[24];
  void *more_417a1c[2];
  unsigned __int8 more_417a24[28];
  void *more_417a40[1];
  unsigned __int8 more_417a44[28];
  void *more_417a60[1];
  unsigned __int8 more_417a64[28];
  void *more_417a80[1];
  unsigned __int8 more_417a84[28];
  void *more_417aa0[1];
  unsigned __int8 more_417aa4[28];
  void *more_417ac0[1];
  unsigned __int8 more_417ac4[28];
  void *more_417ae0[1];
  unsigned __int8 more_417ae4[28];
  void *more_417b00[1];
  unsigned __int8 more_417b04[28];
  void *more_417b20[1];
  unsigned __int8 more_417b24[28];
  void *more_417b40[1];
  unsigned __int8 more_417b44[28];
  void *more_417b60[1];
  unsigned __int8 more_417b64[28];
  void *more_417b80[1];
  unsigned __int8 more_417b84[28];
  void *more_417ba0[1];
  unsigned __int8 more_417ba4[28];
  void *more_417bc0[1];
  unsigned __int8 more_417bc4[28];
  void *more_417be0[1];
  unsigned __int8 more_417be4[28];
  void *more_417c00[1];
  unsigned __int8 more_417c04[28];
  void *more_417c20[1];
  unsigned __int8 more_417c24[28];
  void *more_417c40[1];
  unsigned __int8 more_417c44[28];
  void *more_417c60[1];
  unsigned __int8 more_417c64[24];
  void *more_417c7c[2];
  unsigned __int8 more_417c84[28];
  void *more_417ca0[1];
  unsigned __int8 more_417ca4[28];
  void *more_417cc0[1];
  unsigned __int8 more_417cc4[24];
  void *more_417cdc[2];
  unsigned __int8 more_417ce4[1820];
};
extern struct data_416bd0 data_416bd0;
#define byte_416bd0 data_416bd0.byte_416bd0
#define dword_4173f8 data_416bd0.dword_4173f8
#define byte_417660 data_416bd0.byte_417660
#define unk_416bd8 (*(_BYTE *)((char *)&data_416bd0 + 8))
#define unk_416fe0 (*(_BYTE *)((char *)&data_416bd0 + 1040))
#define unk_416fe8 (*(_BYTE *)((char *)&data_416bd0 + 1048))
#define unk_4173fc (*(void * (*)[57])((char *)&data_416bd0 + 2092))
struct data_419000 { // next to each other, as in the program
  unsigned __int8 byte_419000[48]; // its end is not proven
  int dword_419030;
  unsigned __int8 byte_419034[40];
  unsigned __int8 byte_41905c[16];
  unsigned __int8 byte_41906c[44];
  unsigned __int8 byte_419098[12];
  unsigned __int8 byte_4190a4[32];
  unsigned __int8 byte_4190c4[8];
  unsigned __int8 byte_4190cc[4]; // its end is not proven
  unsigned __int8 byte_4190d0[32]; // its end is not proven
  unsigned __int8 byte_4190f0[36];
  unsigned __int8 byte_419114[16];
  unsigned __int8 byte_419124[44]; // its end is not proven
  unsigned __int8 byte_419150[36];
  int dword_419174;
  int dword_419178;
  unsigned __int8 unnamed_41917c[4];
  int dword_419180;
  unsigned __int8 unnamed_419184[12];
  int dword_419190;
  unsigned __int8 unnamed_419194[12];
  int dword_4191a0;
};
extern struct data_419000 data_419000;
#define byte_419000 data_419000.byte_419000
#define dword_419030 data_419000.dword_419030
#define byte_419034 data_419000.byte_419034
#define byte_41905c data_419000.byte_41905c
#define byte_41906c data_419000.byte_41906c
#define byte_419098 data_419000.byte_419098
#define byte_4190a4 data_419000.byte_4190a4
#define byte_4190c4 data_419000.byte_4190c4
#define byte_4190cc data_419000.byte_4190cc
#define byte_4190d0 data_419000.byte_4190d0
#define byte_4190f0 data_419000.byte_4190f0
#define byte_419114 data_419000.byte_419114
#define byte_419124 data_419000.byte_419124
#define byte_419150 data_419000.byte_419150
#define dword_419174 data_419000.dword_419174
#define dword_419178 data_419000.dword_419178
#define dword_419180 data_419000.dword_419180
#define dword_419190 data_419000.dword_419190
#define dword_4191a0 data_419000.dword_4191a0
struct data_4191c0 { // next to each other, as in the program
  unsigned __int8 byte_4191c0[168];
  unsigned __int8 byte_419268;
  unsigned __int8 unnamed_419269[7];
  unsigned __int8 byte_419270[4];
  unsigned __int8 byte_419274[4];
  unsigned __int8 byte_419278[56]; // its end is not proven
  int dword_4192b0;
  unsigned __int8 unnamed_4192b4[4];
  void *off_4192b8[1]; // its end is not proven
  unsigned __int8 more_4192bc[44];
  void *more_4192e8[1];
  unsigned __int8 more_4192ec[12];
  void *more_4192f8[1];
  unsigned __int8 more_4192fc[12];
  void *more_419308[1];
  unsigned __int8 more_41930c[12];
  void *more_419318[1];
  unsigned __int8 more_41931c[12];
  void *more_419328[1];
  unsigned __int8 more_41932c[20];
  void *more_419340[1];
  unsigned __int8 more_419344[8];
  void *more_41934c[3];
  unsigned __int8 more_419358[24];
  int dword_419370;
  int dword_419374;
  unsigned __int8 byte_419378[8]; // its end is not proven
  unsigned __int8 byte_419380[544]; // its end is not proven
  unsigned __int8 byte_4195a0[264];
  unsigned __int8 byte_4196a8[256];
  unsigned __int8 byte_4197a8[4];
  unsigned __int8 unnamed_4197ac[4];
  unsigned __int8 byte_4197b0[243];
  unsigned __int8 unnamed_4198a3[1];
};
extern struct data_4191c0 data_4191c0;
#define byte_4191c0 data_4191c0.byte_4191c0
#define byte_419268 data_4191c0.byte_419268
#define byte_419270 data_4191c0.byte_419270
#define byte_419274 data_4191c0.byte_419274
#define byte_419278 data_4191c0.byte_419278
#define dword_4192b0 data_4191c0.dword_4192b0
#define off_4192b8 data_4191c0.off_4192b8
#define dword_419370 data_4191c0.dword_419370
#define dword_419374 data_4191c0.dword_419374
#define byte_419378 data_4191c0.byte_419378
#define byte_419380 data_4191c0.byte_419380
#define byte_4195a0 data_4191c0.byte_4195a0
#define byte_4196a8 data_4191c0.byte_4196a8
#define byte_4197a8 data_4191c0.byte_4197a8
#define byte_4197b0 data_4191c0.byte_4197b0
#define unk_4197b4 (*(_BYTE *)((char *)&data_4191c0 + 1524))
#define unk_4197c0 (*(unsigned __int8 (*)[224])((char *)&data_4191c0 + 1536))
#define unk_4198a0 (*(int *)((char *)&data_4191c0 + 1760))
struct data_4198f0 { // next to each other, as in the program
  unsigned __int8 byte_4198f0[4];
  unsigned __int8 byte_4198f4[4];
  int dword_4198f8;
  unsigned __int8 unnamed_4198fc[4];
  int dword_419900;
  unsigned __int8 unnamed_419904[4];
  char byte_419908[256];
  unsigned __int8 unnamed_419a08[8];
  int dword_419a10;
};
extern struct data_4198f0 data_4198f0;
#define byte_4198f0 data_4198f0.byte_4198f0
#define byte_4198f4 data_4198f0.byte_4198f4
#define dword_4198f8 data_4198f0.dword_4198f8
#define dword_419900 data_4198f0.dword_419900
#define byte_419908 data_4198f0.byte_419908
#define dword_419a10 data_4198f0.dword_419a10
extern int dword_419a30;
extern int dword_419a80;
struct data_419d58 { // next to each other, as in the program
  int dword_419d58[1];
  int dword_419d5c;
  int dword_419d60;
  int dword_419d64[1];
  int dword_419d68;
  int dword_419d6c;
  unsigned __int8 byte_419d70[8];
  unsigned __int8 byte_419d78[8]; // its end is not proven
  int dword_419d80;
  int dword_419d84;
  unsigned int dword_419d88;
  unsigned __int8 byte_419d8c[16];
  unsigned __int8 byte_419d9c[24];
  unsigned __int8 byte_419db4[24];
  int dword_419dcc;
  int dword_419dd0[3];
  int dword_419ddc[6];
};
#define dword_419d58 data_419d58.dword_419d58
#define dword_419d5c data_419d58.dword_419d5c
#define dword_419d60 data_419d58.dword_419d60
#define dword_419d64 data_419d58.dword_419d64
#define dword_419d68 data_419d58.dword_419d68
#define dword_419d6c data_419d58.dword_419d6c
#define byte_419d70 data_419d58.byte_419d70
#define byte_419d78 data_419d58.byte_419d78
#define dword_419d80 data_419d58.dword_419d80
#define dword_419d84 data_419d58.dword_419d84
#define dword_419d88 data_419d58.dword_419d88
#define byte_419d8c data_419d58.byte_419d8c
#define byte_419d9c data_419d58.byte_419d9c
#define byte_419db4 data_419d58.byte_419db4
#define dword_419dcc data_419d58.dword_419dcc
#define dword_419dd0 data_419d58.dword_419dd0
#define dword_419ddc data_419d58.dword_419ddc
#define unk_419df0 (*(int *)((char *)&data_419d58 + 152))
struct data_419e48 { // next to each other, as in the program
  unsigned __int8 byte_419e48[264]; // its end is not proven
  int dword_419f50;
  int dword_419f54;
  unsigned __int8 unnamed_419f58[4];
  int dword_419f5c;
  unsigned __int8 unnamed_419f60[4];
  int dword_419f64;
  unsigned __int8 unnamed_419f68[4];
  int dword_419f6c;
  int dword_419f70[1];
  int dword_419f74[2];
  int dword_419f7c;
  unsigned __int8 unnamed_419f80[4];
  volatile int unk_419f84;
  volatile int unk_419f88;
  unsigned __int8 byte_419f8c[4]; // its end is not proven
  unsigned __int8 byte_419f90[24];
  int dword_419fa8;
  unsigned __int8 unnamed_419fac[4];
  int dword_419fb0[20]; // its end is not proven
  int dword_41a000[34];
  int dword_41a088[128];
  int dword_41a288;
  int dword_41a28c[1]; // its end is not proven
  int dword_41a290;
  int dword_41a294;
  unsigned __int8 byte_41a298[4];
  unsigned __int8 byte_41a29c[4];
  int dword_41a2a0;
  int dword_41a2a4[1];
  int dword_41a2a8;
  int dword_41a2ac;
  int dword_41a2b0;
};
#define byte_419e48 data_419e48.byte_419e48
#define dword_419f50 data_419e48.dword_419f50
#define dword_419f54 data_419e48.dword_419f54
#define dword_419f5c data_419e48.dword_419f5c
#define dword_419f64 data_419e48.dword_419f64
#define dword_419f6c data_419e48.dword_419f6c
#define dword_419f70 data_419e48.dword_419f70
#define dword_419f74 data_419e48.dword_419f74
#define dword_419f7c data_419e48.dword_419f7c
#define unk_419f84 data_419e48.unk_419f84
#define unk_419f88 data_419e48.unk_419f88
#define byte_419f8c data_419e48.byte_419f8c
#define byte_419f90 data_419e48.byte_419f90
#define dword_419fa8 data_419e48.dword_419fa8
#define dword_419fb0 data_419e48.dword_419fb0
#define dword_41a000 data_419e48.dword_41a000
#define dword_41a088 data_419e48.dword_41a088
#define dword_41a288 data_419e48.dword_41a288
#define dword_41a28c data_419e48.dword_41a28c
#define dword_41a290 data_419e48.dword_41a290
#define dword_41a294 data_419e48.dword_41a294
#define byte_41a298 data_419e48.byte_41a298
#define byte_41a29c data_419e48.byte_41a29c
#define dword_41a2a0 data_419e48.dword_41a2a0
#define dword_41a2a4 data_419e48.dword_41a2a4
#define dword_41a2a8 data_419e48.dword_41a2a8
#define dword_41a2ac data_419e48.dword_41a2ac
#define dword_41a2b0 data_419e48.dword_41a2b0
struct data_41a2b8 { // next to each other, as in the program
  unsigned __int8 byte_41a2b8[340];
  volatile int unk_41a40c;
  unsigned __int8 byte_41a410[4];
  unsigned __int8 byte_41a414[4];
  int dword_41a418;
  int dword_41a41c;
  int dword_41a420[1];
  int dword_41a424[1];
  int dword_41a428[1];
  int dword_41a42c[1]; // its end is not proven
  unsigned __int8 byte_41a430[12];
  int dword_41a43c;
  unsigned __int8 byte_41a440[8];
  int dword_41a448;
  unsigned __int8 byte_41a44c[4]; // its end is not proven
  unsigned __int8 byte_41a450[4];
  int dword_41a454;
  unsigned __int8 unnamed_41a458[4];
};
extern struct data_41a2b8 data_41a2b8;
#define byte_41a2b8 data_41a2b8.byte_41a2b8
#define unk_41a40c data_41a2b8.unk_41a40c
#define byte_41a410 data_41a2b8.byte_41a410
#define byte_41a414 data_41a2b8.byte_41a414
#define dword_41a418 data_41a2b8.dword_41a418
#define dword_41a41c data_41a2b8.dword_41a41c
#define dword_41a420 data_41a2b8.dword_41a420
#define dword_41a424 data_41a2b8.dword_41a424
#define dword_41a428 data_41a2b8.dword_41a428
#define dword_41a42c data_41a2b8.dword_41a42c
#define byte_41a430 data_41a2b8.byte_41a430
#define dword_41a43c data_41a2b8.dword_41a43c
#define byte_41a440 data_41a2b8.byte_41a440
#define dword_41a448 data_41a2b8.dword_41a448
#define byte_41a44c data_41a2b8.byte_41a44c
#define byte_41a450 data_41a2b8.byte_41a450
#define dword_41a454 data_41a2b8.dword_41a454
struct data_41211c data_41211c = {
  {(void *)sub_401d07},
  {0},
  {(void *)sub_4016d9},
  {0},
  {(void *)sub_401626, (void *)sub_4016d1, (void *)sub_4037ab, (void *)sub_40e9b6, (void *)sub_410049},
  {0},
  {(void *)sub_405876, (void *)sub_40fa2d, (void *)sub_403883},
  {0},
  {(void *)&dword_419a30, (void *)&dword_419a80},
  {(void *)&byte_412184, (void *)&byte_4121c0, (void *)&byte_4121fc},
  {97, 0, 112, 0, 105, 0, 45, 0, 109, 0, 115, 0, 45, 0, 119, 0, 105, 0, 110, 0, 45, 0, 99, 0, 111, 0, 114, 0, 101, 0, 45, 0, 102, 0, 105, 0, 98, 
  0, 101, 0, 114, 0, 115, 0, 45, 0, 108, 0, 49, 0, 45, 0, 49, 0, 45, 0, 49},
  {97, 0, 112, 0, 105, 0, 45, 0, 109, 0, 115, 0, 45, 0, 119, 0, 105, 0, 110, 0, 45, 0, 99, 0, 111, 0, 114, 0, 101, 0, 45, 0, 115, 0, 121, 0, 
  110, 0, 99, 0, 104, 0, 45, 0, 108, 0, 49, 0, 45, 0, 50, 0, 45, 0, 48},
  {107, 0, 101, 0, 114, 0, 110, 0, 101, 0, 108, 0, 51, 0, 50},
  {97, 0, 112, 0, 105, 0, 45, 0, 109, 0, 115, 0, 45},
  {101, 0, 120, 0, 116, 0, 45, 0, 109, 0, 115, 0, 45},
  {0, 0, 0, 0, 2, 0, 0, 0, 70, 108, 115, 65, 108, 108, 111, 99},
  {0, 0, 0, 0, 2, 0, 0, 0, 70, 108, 115, 70, 114, 101, 101},
  {0, 0, 0, 0, 2, 0, 0, 0, 70, 108, 115, 83, 101, 116, 86, 97, 108, 117, 101},
  {1, 0, 0, 0, 2, 0, 0, 0, 73, 110, 105, 116, 105, 97, 108, 105, 122, 101, 67, 114, 105, 116, 105, 99, 97, 108, 83, 101, 99, 116, 105, 111, 110, 
  69, 120},
  {"__based(", "__cdecl", "__pascal", "__stdcall", "__thiscall", "__fastcall", "__vectorcall", "__clrcall", "__eabi", "__swift_1", "__swift_2", 
  "__ptr64", "__restrict", "__unaligned", "restrict(", (void *)&byte_4124d6, " new", " delete", (void *)&byte_4124e8, ">>", "<<", 
  (void *)&byte_4124f4, "==", "!=", "[]", "operator", "->", (void *)&byte_412514, "++", "--", (void *)&byte_412520, (void *)&byte_412524, 
  (void *)&byte_412528, "->*", (void *)&byte_412530, (void *)&byte_412534, (void *)&byte_412538, "<=", (void *)&byte_412540, ">=", 
  (void *)&byte_412548, "()", (void *)&byte_412550, (void *)&byte_412554, (void *)&byte_412558, "&&", "||", "*=", "+=", "-=", "/=", "%=", ">>=", 
  "<<=", "&=", "|=", "^=", "`vftable'", "`vbtable'", "`vcall'", "`typeof'", "`local static guard'", "`string'", "`vbase destructor'", 
  "`vector deleting destructor'", "`default constructor closure'", "`scalar deleting destructor'", "`vector constructor iterator'", 
  "`vector destructor iterator'", "`vector vbase constructor iterator'", "`virtual displacement map'", "`eh vector constructor iterator'", 
  "`eh vector destructor iterator'", "`eh vector vbase constructor iterator'", "`copy constructor closure'", "`udt returning'", "`EH", "`RTTI", 
  "`local vftable'", "`local vftable constructor closure'", " new[]", " delete[]", "`omni callsig'", "`placement delete closure'", 
  "`placement delete[] closure'", "`managed vector constructor iterator'", "`managed vector destructor iterator'", 
  "`eh vector copy constructor iterator'", "`eh vector vbase copy constructor iterator'", "`dynamic initializer for '", 
  "`dynamic atexit destructor for '", "`vector copy constructor iterator'", "`vector vbase copy constructor iterator'", 
  "`managed vector copy constructor iterator'", "`local static thread guard'", "operator \"\" ", "operator co_await", (void *)&byte_4124d6, 
  " Type Descriptor'", " Base Class Descriptor at (", " Base Class Array'", " Class Hierarchy Descriptor'", " Complete Object Locator'"},
  {95, 95, 98, 97, 115, 101, 100, 40, 0, 0, 0, 0, 95, 95, 99, 100, 101, 99, 108},
};
struct data_4124d6 data_4124d6 = {
  {0, 0, 32, 110, 101, 119},
  " delete",
  {61, 0, 0, 0, 62, 62},
  {60, 60},
  {33, 0, 0, 0, 61, 61, 0, 0, 33, 61},
};
struct data_412514 data_412514 = {
  {42, 0, 0, 0, 43, 43, 0, 0, 45, 45},
  {45},
  {43},
  {38, 0, 0, 0, 45, 62, 42},
  {47},
  {37},
  {60, 0, 0, 0, 60, 61},
  {62, 0, 0, 0, 62, 61},
  {44, 0, 0, 0, 40, 41},
  {126},
  {94},
  {124, 0, 0, 0, 38, 38},
};
__declspec(align(16)) struct data_412a30 data_412a30 = {
  {6, 0, 0, 6, 0, 1, 0, 0, 16, 0, 3, 6, 0, 6, 2, 16, 4, 69, 69, 69, 5, 5, 5, 5, 5, 53, 48, 0, 80, 0, 0, 0, 0, 40, 32, 56, 80, 88, 7, 8, 0, 55, 
  48, 48, 87, 80, 7, 0, 0, 32, 32, 8, 7, 0, 0, 0, 8, 96, 104, 96, 96, 96, 96, 0, 0, 120, 112, 120, 120, 120, 120, 8, 7, 8, 7, 0, 7, 0, 8, 8, 8, 
  0, 0, 8, 7, 8, 0, 7, 8, 0, 7},
  {40, 0, 110, 0, 117, 0, 108, 0, 108, 0, 41, 0, 0, 0, 0, 0, 40, 110, 117, 108, 108, 41, 0, 0, 0, 0, 0, 0, 5, 0, 0, 192, 11, 0, 0, 0, 0, 0, 0, 
  0, 29, 0, 0, 192, 4, 0, 0, 0, 0, 0, 0, 0, 150, 0, 0, 192, 4, 0, 0, 0, 0, 0, 0, 0, 141, 0, 0, 192, 8, 0, 0, 0, 0, 0, 0, 0, 142, 0, 0, 192, 8, 
  0, 0, 0, 0, 0, 0, 0, 143, 0, 0, 192, 8, 0, 0, 0, 0, 0, 0, 0, 144, 0, 0, 192, 8, 0, 0, 0, 0, 0, 0, 0, 145, 0, 0, 192, 8, 0, 0, 0, 0, 0, 0, 0, 
  146, 0, 0, 192, 8, 0, 0, 0, 0, 0, 0, 0, 147, 0, 0, 192, 8, 0, 0, 0, 0, 0, 0, 0, 180, 2, 0, 192, 8, 0, 0, 0, 0, 0, 0, 0, 181, 2, 0, 192, 8, 0, 
  0, 0, 0, 0, 0, 0, 12, 0, 0, 0, 3, 0, 0, 0, 9},
  {109, 0, 115, 0, 99, 0, 111, 0, 114, 0, 101, 0, 101, 0, 46, 0, 100, 0, 108, 0, 108, 0, 0, 0, 67, 111, 114, 69, 120, 105, 116, 80, 114, 111, 
  99, 101, 115, 115},
  {(void *)sub_405c89},
  {0},
  {(void *)sub_405cb8},
  {0},
  {(void *)sub_406a25, (void *)sub_406a50, (void *)sub_401ce3, (void *)sub_401ce3, (void *)sub_40a0bc, (void *)sub_40a114, (void *)sub_40abe3, 
  (void *)sub_40abf4},
  {0},
  {(void *)sub_405ce6, (void *)sub_407d51, (void *)sub_407d7d, (void *)sub_406f54, (void *)sub_406faa, (void *)sub_4057e2, (void *)sub_401ce3, 
  (void *)sub_409828},
  {0},
  {(void *)sub_401ce3},
  {0},
  {(void *)sub_405d08},
  {0},
  {(void *)sub_405cef, (void *)sub_401ce3, (void *)sub_405cb0, (void *)sub_405c96, (void *)sub_401ce3},
  {1, 22, 2, 2, 3, 2, 4, 24, 5, 13, 6, 9, 7, 12, 8, 12, 9, 12, 10, 7, 11, 8, 12, 22, 13, 22, 15, 2, 16, 13, 17, 18, 18, 2, 33, 13, 53, 2, 65, 
  13, 67, 2, 80, 17, 82, 13, 83, 13, 87, 22, 89, 11, 108, 13, 109, 32, 112, 28, 114, 9, 128, 10, 129, 10, 130, 9, 131, 22, 132, 13, 145, 41, 
  158, 13, 161, 2, 164, 11, 167, 13, 183, 17, 206, 2, 215, 11, 1113, 42, 1816},
  {12},
  {(void *)&byte_412da8, (void *)&byte_412de8, (void *)&byte_412e24, (void *)&byte_412e60, (void *)&byte_412ea8, (void *)&byte_412f08, 
  (void *)&byte_412f54, (void *)&byte_412f90, (void *)&byte_412fcc, (void *)&byte_41300c, (void *)&byte_413048, (void *)&byte_413088, 
  (void *)&byte_4130d8, (void *)&byte_413130, (void *)&byte_413178, (void *)&byte_4131c8, (void *)&byte_4131dc, (void *)&byte_4131f0, 
  (void *)&byte_413200, (void *)&byte_413248},
  {97, 0, 112, 0, 105, 0, 45, 0, 109, 0, 115, 0, 45, 0, 119, 0, 105, 0, 110, 0, 45, 0, 99, 0, 111, 0, 114, 0, 101, 0, 45, 0, 100, 0, 97, 0, 116, 
  0, 101, 0, 116, 0, 105, 0, 109, 0, 101, 0, 45, 0, 108, 0, 49, 0, 45, 0, 49, 0, 45, 0, 49},
  {97, 0, 112, 0, 105, 0, 45, 0, 109, 0, 115, 0, 45, 0, 119, 0, 105, 0, 110, 0, 45, 0, 99, 0, 111, 0, 114, 0, 101, 0, 45, 0, 102, 0, 105, 0, 98, 
  0, 101, 0, 114, 0, 115, 0, 45, 0, 108, 0, 49, 0, 45, 0, 49, 0, 45, 0, 49},
  {97, 0, 112, 0, 105, 0, 45, 0, 109, 0, 115, 0, 45, 0, 119, 0, 105, 0, 110, 0, 45, 0, 99, 0, 111, 0, 114, 0, 101, 0, 45, 0, 102, 0, 105, 0, 
  108, 0, 101, 0, 45, 0, 108, 0, 49, 0, 45, 0, 50, 0, 45, 0, 50},
  {97, 0, 112, 0, 105, 0, 45, 0, 109, 0, 115, 0, 45, 0, 119, 0, 105, 0, 110, 0, 45, 0, 99, 0, 111, 0, 114, 0, 101, 0, 45, 0, 108, 0, 111, 0, 99, 
  0, 97, 0, 108, 0, 105, 0, 122, 0, 97, 0, 116, 0, 105, 0, 111, 0, 110, 0, 45, 0, 108, 0, 49, 0, 45, 0, 50, 0, 45, 0, 49},
  {97, 0, 112, 0, 105, 0, 45, 0, 109, 0, 115, 0, 45, 0, 119, 0, 105, 0, 110, 0, 45, 0, 99, 0, 111, 0, 114, 0, 101, 0, 45, 0, 108, 0, 111, 0, 99, 
  0, 97, 0, 108, 0, 105, 0, 122, 0, 97, 0, 116, 0, 105, 0, 111, 0, 110, 0, 45, 0, 111, 0, 98, 0, 115, 0, 111, 0, 108, 0, 101, 0, 116, 0, 101, 
  0, 45, 0, 108, 0, 49, 0, 45, 0, 50, 0, 45, 0, 48},
  {97, 0, 112, 0, 105, 0, 45, 0, 109, 0, 115, 0, 45, 0, 119, 0, 105, 0, 110, 0, 45, 0, 99, 0, 111, 0, 114, 0, 101, 0, 45, 0, 112, 0, 114, 0, 
  111, 0, 99, 0, 101, 0, 115, 0, 115, 0, 116, 0, 104, 0, 114, 0, 101, 0, 97, 0, 100, 0, 115, 0, 45, 0, 108, 0, 49, 0, 45, 0, 49, 0, 45, 0, 50},
  {97, 0, 112, 0, 105, 0, 45, 0, 109, 0, 115, 0, 45, 0, 119, 0, 105, 0, 110, 0, 45, 0, 99, 0, 111, 0, 114, 0, 101, 0, 45, 0, 115, 0, 116, 0, 
  114, 0, 105, 0, 110, 0, 103, 0, 45, 0, 108, 0, 49, 0, 45, 0, 49, 0, 45, 0, 48},
  {97, 0, 112, 0, 105, 0, 45, 0, 109, 0, 115, 0, 45, 0, 119, 0, 105, 0, 110, 0, 45, 0, 99, 0, 111, 0, 114, 0, 101, 0, 45, 0, 115, 0, 121, 0, 
  110, 0, 99, 0, 104, 0, 45, 0, 108, 0, 49, 0, 45, 0, 50, 0, 45, 0, 48},
  {97, 0, 112, 0, 105, 0, 45, 0, 109, 0, 115, 0, 45, 0, 119, 0, 105, 0, 110, 0, 45, 0, 99, 0, 111, 0, 114, 0, 101, 0, 45, 0, 115, 0, 121, 0, 
  115, 0, 105, 0, 110, 0, 102, 0, 111, 0, 45, 0, 108, 0, 49, 0, 45, 0, 50, 0, 45, 0, 49},
  {97, 0, 112, 0, 105, 0, 45, 0, 109, 0, 115, 0, 45, 0, 119, 0, 105, 0, 110, 0, 45, 0, 99, 0, 111, 0, 114, 0, 101, 0, 45, 0, 119, 0, 105, 0, 
  110, 0, 114, 0, 116, 0, 45, 0, 108, 0, 49, 0, 45, 0, 49, 0, 45, 0, 48},
  {97, 0, 112, 0, 105, 0, 45, 0, 109, 0, 115, 0, 45, 0, 119, 0, 105, 0, 110, 0, 45, 0, 99, 0, 111, 0, 114, 0, 101, 0, 45, 0, 120, 0, 115, 0, 
  116, 0, 97, 0, 116, 0, 101, 0, 45, 0, 108, 0, 50, 0, 45, 0, 49, 0, 45, 0, 48},
  {97, 0, 112, 0, 105, 0, 45, 0, 109, 0, 115, 0, 45, 0, 119, 0, 105, 0, 110, 0, 45, 0, 114, 0, 116, 0, 99, 0, 111, 0, 114, 0, 101, 0, 45, 0, 
  110, 0, 116, 0, 117, 0, 115, 0, 101, 0, 114, 0, 45, 0, 119, 0, 105, 0, 110, 0, 100, 0, 111, 0, 119, 0, 45, 0, 108, 0, 49, 0, 45, 0, 49, 0, 
  45, 0, 48},
  {97, 0, 112, 0, 105, 0, 45, 0, 109, 0, 115, 0, 45, 0, 119, 0, 105, 0, 110, 0, 45, 0, 115, 0, 101, 0, 99, 0, 117, 0, 114, 0, 105, 0, 116, 0, 
  121, 0, 45, 0, 115, 0, 121, 0, 115, 0, 116, 0, 101, 0, 109, 0, 102, 0, 117, 0, 110, 0, 99, 0, 116, 0, 105, 0, 111, 0, 110, 0, 115, 0, 45, 0, 
  108, 0, 49, 0, 45, 0, 49, 0, 45, 0, 48},
  {101, 0, 120, 0, 116, 0, 45, 0, 109, 0, 115, 0, 45, 0, 119, 0, 105, 0, 110, 0, 45, 0, 110, 0, 116, 0, 117, 0, 115, 0, 101, 0, 114, 0, 45, 0, 
  100, 0, 105, 0, 97, 0, 108, 0, 111, 0, 103, 0, 98, 0, 111, 0, 120, 0, 45, 0, 108, 0, 49, 0, 45, 0, 49, 0, 45, 0, 48},
  {101, 0, 120, 0, 116, 0, 45, 0, 109, 0, 115, 0, 45, 0, 119, 0, 105, 0, 110, 0, 45, 0, 110, 0, 116, 0, 117, 0, 115, 0, 101, 0, 114, 0, 45, 0, 
  119, 0, 105, 0, 110, 0, 100, 0, 111, 0, 119, 0, 115, 0, 116, 0, 97, 0, 116, 0, 105, 0, 111, 0, 110, 0, 45, 0, 108, 0, 49, 0, 45, 0, 49, 0, 
  45, 0, 48},
  {97, 0, 100, 0, 118, 0, 97, 0, 112, 0, 105, 0, 51, 0, 50},
  {107, 0, 101, 0, 114, 0, 110, 0, 101, 0, 108, 0, 51, 0, 50},
  {110, 0, 116, 0, 100, 0, 108, 0, 108},
  {97, 0, 112, 0, 105, 0, 45, 0, 109, 0, 115, 0, 45, 0, 119, 0, 105, 0, 110, 0, 45, 0, 97, 0, 112, 0, 112, 0, 109, 0, 111, 0, 100, 0, 101, 0, 
  108, 0, 45, 0, 114, 0, 117, 0, 110, 0, 116, 0, 105, 0, 109, 0, 101, 0, 45, 0, 108, 0, 49, 0, 45, 0, 49, 0, 45, 0, 50},
  {117, 0, 115, 0, 101, 0, 114, 0, 51, 0, 50},
  {97, 0, 112, 0, 105, 0, 45, 0, 109, 0, 115, 0, 45},
  {101, 0, 120, 0, 116, 0, 45, 0, 109, 0, 115, 0, 45},
  {16, 0, 0, 0, 65, 114, 101, 70, 105, 108, 101, 65, 112, 105, 115, 65, 78, 83, 73},
  {6, 0, 0, 0, 16, 0, 0, 0, 67, 111, 109, 112, 97, 114, 101, 83, 116, 114, 105, 110, 103, 69, 120},
  {1, 0, 0, 0, 16, 0, 0, 0, 70, 108, 115, 65, 108, 108, 111, 99, 0, 0, 0, 0, 1, 0, 0, 0, 16, 0, 0, 0, 70, 108, 115, 70, 114, 101, 101},
  {1, 0, 0, 0, 16, 0, 0, 0, 70, 108, 115, 71, 101, 116, 86, 97, 108, 117, 101},
  {1, 0, 0, 0, 16, 0, 0, 0, 70, 108, 115, 83, 101, 116, 86, 97, 108, 117, 101},
  {7, 0, 0, 0, 16, 0, 0, 0, 73, 110, 105, 116, 105, 97, 108, 105, 122, 101, 67, 114, 105, 116, 105, 99, 97, 108, 83, 101, 99, 116, 105, 111, 
  110, 69, 120},
  {3, 0, 0, 0, 16, 0, 0, 0, 76, 67, 77, 97, 112, 83, 116, 114, 105, 110, 103, 69, 120},
  {3, 0, 0, 0, 16, 0, 0, 0, 76, 111, 99, 97, 108, 101, 78, 97, 109, 101, 84, 111, 76, 67, 73, 68},
  {18, 0, 0, 0, 65, 112, 112, 80, 111, 108, 105, 99, 121, 71, 101, 116, 80, 114, 111, 99, 101, 115, 115, 84, 101, 114, 109, 105, 110, 97, 116, 
  105, 111, 110, 77, 101, 116, 104, 111, 100, 0, 0, 0, 0, 73, 78, 70, 0, 105, 110, 102, 0, 78, 65, 78, 0, 110, 97, 110, 0, 78, 65, 78, 40, 83, 
  78, 65, 78, 41, 0, 0, 0, 110, 97, 110, 40, 115, 110, 97, 110, 41, 0, 0, 0, 78, 65, 78, 40, 73, 78, 68, 41, 0, 0, 0, 0, 110, 97, 110, 40, 105, 
  110, 100, 41, 0, 0, 0, 0, 101, 43, 48, 48, 48},
  {"Sun", "Mon", "Tue", "Wed", "Thu", "Fri", "Sat", "Sunday", "Monday", "Tuesday", "Wednesday", "Thursday", "Friday", "Saturday", "Jan", "Feb", 
  "Mar", "Apr", "May", "Jun", "Jul", "Aug", "Sep", "Oct", "Nov", "Dec", "January", "February", "March", "April", "May", "June", "July", 
  "August", "September", "October", "November", "December", "AM", "PM", "MM/dd/yy", "dddd, MMMM dd, yyyy", "HH:mm:ss"},
  {1},
  {(void *)&byte_413650, (void *)&byte_413658, (void *)&byte_413660, (void *)&byte_413668, (void *)&byte_413670, (void *)&byte_413678, 
  (void *)&byte_413680, (void *)&byte_413688, (void *)&byte_413698, (void *)&byte_4136a8, (void *)&byte_4136b8, (void *)&byte_4136cc, 
  (void *)&byte_4136e0, (void *)&byte_4136f0, (void *)&byte_413704, (void *)&byte_41370c, (void *)&byte_413714, (void *)&byte_41371c, 
  (void *)&byte_413724, (void *)&byte_41372c, (void *)&byte_413734, (void *)&byte_41373c, (void *)&byte_413744, (void *)&byte_41374c, 
  (void *)&byte_413754, (void *)&byte_41375c, (void *)&byte_413764, (void *)&byte_413774, (void *)&byte_413788, (void *)&byte_413794, 
  (void *)&byte_413724, (void *)&byte_4137a0, (void *)&byte_4137ac, (void *)&byte_4137b8, (void *)&byte_4137c8, (void *)&byte_4137dc, 
  (void *)&byte_4137ec, (void *)&byte_413800, (void *)&byte_413814, (void *)&byte_41381c, (void *)&byte_413824, (void *)&byte_413838, 
  (void *)&byte_413860, (void *)&byte_413874},
  {83, 117, 110, 0, 77, 111, 110, 0, 84, 117, 101},
};
__declspec(align(16)) struct data_413650 data_413650 = {
  {83, 0, 117, 0, 110},
  {77, 0, 111, 0, 110},
  {84, 0, 117, 0, 101},
  {87, 0, 101, 0, 100},
  {84, 0, 104, 0, 117},
  {70, 0, 114, 0, 105},
  {83, 0, 97, 0, 116},
  {83, 0, 117, 0, 110, 0, 100, 0, 97, 0, 121},
  {77, 0, 111, 0, 110, 0, 100, 0, 97, 0, 121},
  {84, 0, 117, 0, 101, 0, 115, 0, 100, 0, 97, 0, 121},
  {87, 0, 101, 0, 100, 0, 110, 0, 101, 0, 115, 0, 100, 0, 97, 0, 121},
  {84, 0, 104, 0, 117, 0, 114, 0, 115, 0, 100, 0, 97, 0, 121},
  {70, 0, 114, 0, 105, 0, 100, 0, 97, 0, 121},
  {83, 0, 97, 0, 116, 0, 117, 0, 114, 0, 100, 0, 97, 0, 121},
  {74, 0, 97, 0, 110},
  {70, 0, 101, 0, 98},
  {77, 0, 97, 0, 114},
  {65, 0, 112, 0, 114},
  {77, 0, 97, 0, 121},
  {74, 0, 117, 0, 110},
  {74, 0, 117, 0, 108},
  {65, 0, 117, 0, 103},
  {83, 0, 101, 0, 112},
  {79, 0, 99, 0, 116},
  {78, 0, 111, 0, 118},
  {68, 0, 101, 0, 99},
  {74, 0, 97, 0, 110, 0, 117, 0, 97, 0, 114, 0, 121},
  {70, 0, 101, 0, 98, 0, 114, 0, 117, 0, 97, 0, 114, 0, 121},
  {77, 0, 97, 0, 114, 0, 99, 0, 104},
  {65, 0, 112, 0, 114, 0, 105, 0, 108},
  {74, 0, 117, 0, 110, 0, 101},
  {74, 0, 117, 0, 108, 0, 121},
  {65, 0, 117, 0, 103, 0, 117, 0, 115, 0, 116},
  {83, 0, 101, 0, 112, 0, 116, 0, 101, 0, 109, 0, 98, 0, 101, 0, 114},
  {79, 0, 99, 0, 116, 0, 111, 0, 98, 0, 101, 0, 114},
  {78, 0, 111, 0, 118, 0, 101, 0, 109, 0, 98, 0, 101, 0, 114},
  {68, 0, 101, 0, 99, 0, 101, 0, 109, 0, 98, 0, 101, 0, 114},
  {65, 0, 77},
  {80, 0, 77},
  {77, 0, 77, 0, 47, 0, 100, 0, 100, 0, 47, 0, 121, 0, 121},
  {100, 0, 100, 0, 100, 0, 100, 0, 44, 0, 32, 0, 77, 0, 77, 0, 77, 0, 77, 0, 32, 0, 100, 0, 100, 0, 44, 0, 32, 0, 121, 0, 121, 0, 121, 0, 121},
  {72, 0, 72, 0, 58, 0, 109, 0, 109, 0, 58, 0, 115, 0, 115},
  {101, 0, 110, 0, 45, 0, 85, 0, 83},
  {(void *)&byte_413890, (void *)&byte_41389c, (void *)&byte_4138a8, (void *)&byte_4138b4},
  {106, 0, 97, 0, 45, 0, 74, 0, 80},
  {122, 0, 104, 0, 45, 0, 67, 0, 78},
  {107, 0, 111, 0, 45, 0, 75, 0, 82},
  {122, 0, 104, 0, 45, 0, 84, 0, 87},
  {32, 0, 32, 0, 32, 0, 32, 0, 32, 0, 32, 0, 32, 0, 32, 0, 32, 0, 40, 0, 40, 0, 40, 0, 40, 0, 40, 0, 32, 0, 32, 0, 32, 0, 32, 0, 32, 0, 32, 0, 
  32, 0, 32, 0, 32, 0, 32, 0, 32, 0, 32, 0, 32, 0, 32, 0, 32, 0, 32, 0, 32, 0, 32, 0, 72, 0, 16, 0, 16, 0, 16, 0, 16, 0, 16, 0, 16, 0, 16, 0, 
  16, 0, 16, 0, 16, 0, 16, 0, 16, 0, 16, 0, 16, 0, 16, 0, 132, 0, 132, 0, 132, 0, 132, 0, 132, 0, 132, 0, 132, 0, 132, 0, 132, 0, 132, 0, 16, 
  0, 16, 0, 16, 0, 16, 0, 16, 0, 16, 0, 16, 0, 129, 0, 129, 0, 129, 0, 129, 0, 129, 0, 129, 0, 1, 0, 1, 0, 1, 0, 1, 0, 1, 0, 1, 0, 1, 0, 1, 0, 
  1, 0, 1, 0, 1, 0, 1, 0, 1, 0, 1, 0, 1, 0, 1, 0, 1, 0, 1, 0, 1, 0, 1, 0, 16, 0, 16, 0, 16, 0, 16, 0, 16, 0, 16, 0, 130, 0, 130, 0, 130, 0, 
  130, 0, 130, 0, 130, 0, 2, 0, 2, 0, 2, 0, 2, 0, 2, 0, 2, 0, 2, 0, 2, 0, 2, 0, 2, 0, 2, 0, 2, 0, 2, 0, 2, 0, 2, 0, 2, 0, 2, 0, 2, 0, 2, 0, 2, 
  0, 16, 0, 16, 0, 16, 0, 16, 0, 32, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 128, 129, 130, 131, 132, 133, 134, 135, 
  136, 137, 138, 139, 140, 141, 142, 143, 144, 145, 146, 147, 148, 149, 150, 151, 152, 153, 154, 155, 156, 157, 158, 159, 160, 161, 162, 163, 
  164, 165, 166, 167, 168, 169, 170, 171, 172, 173, 174, 175, 176, 177, 178, 179, 180, 181, 182, 183, 184, 185, 186, 187, 188, 189, 190, 191, 
  192, 193, 194, 195, 196, 197, 198, 199, 200, 201, 202, 203, 204, 205, 206, 207, 208, 209, 210, 211, 212, 213, 214, 215, 216, 217, 218, 219, 
  220, 221, 222, 223, 224, 225, 226, 227, 228, 229, 230, 231, 232, 233, 234, 235, 236, 237, 238, 239, 240, 241, 242, 243, 244, 245, 246, 247, 
  248, 249, 250, 251, 252, 253, 254, 255},
  {0, 1, 2, 3, 4, 5, 6, 7, 8, 9, 10, 11, 12, 13, 14, 15, 16, 17, 18, 19, 20, 21, 22, 23, 24, 25, 26, 27, 28, 29, 30, 31, 32, 33, 34, 35, 36, 37, 
  38, 39, 40, 41, 42, 43, 44, 45, 46, 47, 48, 49, 50, 51, 52, 53, 54, 55, 56, 57, 58, 59, 60, 61, 62, 63, 64, 97, 98, 99, 100, 101, 102, 103, 
  104, 105, 106, 107, 108, 109, 110, 111, 112, 113, 114, 115, 116, 117, 118, 119, 120, 121, 122, 91, 92, 93, 94, 95, 96, 97, 98, 99, 100, 101, 
  102, 103, 104, 105, 106, 107, 108, 109, 110, 111, 112, 113, 114, 115, 116, 117, 118, 119, 120, 121, 122, 123, 124, 125, 126, 127, 128, 129, 
  130, 131, 132, 133, 134, 135, 136, 137, 138, 139, 140, 141, 142, 143, 144, 145, 146, 147, 148, 149, 150, 151, 152, 153, 154, 155, 156, 157, 
  158, 159, 160, 161, 162, 163, 164, 165, 166, 167, 168, 169, 170, 171, 172, 173, 174, 175, 176, 177, 178, 179, 180, 181, 182, 183, 184, 185, 
  186, 187, 188, 189, 190, 191, 192, 193, 194, 195, 196, 197, 198, 199, 200, 201, 202, 203, 204, 205, 206, 207, 208, 209, 210, 211, 212, 213, 
  214, 215, 216, 217, 218, 219, 220, 221, 222, 223, 224, 225, 226, 227, 228, 229, 230, 231, 232, 233, 234, 235, 236, 237, 238, 239, 240, 241, 
  242, 243, 244, 245, 246, 247, 248, 249, 250, 251, 252, 253, 254, 255, 128, 129, 130, 131, 132, 133, 134, 135, 136, 137, 138, 139, 140, 141, 
  142, 143, 144, 145, 146, 147, 148, 149, 150, 151, 152, 153, 154, 155, 156, 157, 158, 159, 160, 161, 162, 163, 164, 165, 166, 167, 168, 169, 
  170, 171, 172, 173, 174, 175, 176, 177, 178, 179, 180, 181, 182, 183, 184, 185, 186, 187, 188, 189, 190, 191, 192, 193, 194, 195, 196, 197, 
  198, 199, 200, 201, 202, 203, 204, 205, 206, 207, 208, 209, 210, 211, 212, 213, 214, 215, 216, 217, 218, 219, 220, 221, 222, 223, 224, 225, 
  226, 227, 228, 229, 230, 231, 232, 233, 234, 235, 236, 237, 238, 239, 240, 241, 242, 243, 244, 245, 246, 247, 248, 249, 250, 251, 252, 253, 
  254, 255},
  {0, 1, 2, 3, 4, 5, 6, 7, 8, 9, 10, 11, 12, 13, 14, 15, 16, 17, 18, 19, 20, 21, 22, 23, 24, 25, 26, 27, 28, 29, 30, 31, 32, 33, 34, 35, 36, 37, 
  38, 39, 40, 41, 42, 43, 44, 45, 46, 47, 48, 49, 50, 51, 52, 53, 54, 55, 56, 57, 58, 59, 60, 61, 62, 63, 64, 65, 66, 67, 68, 69, 70, 71, 72, 
  73, 74, 75, 76, 77, 78, 79, 80, 81, 82, 83, 84, 85, 86, 87, 88, 89, 90, 91, 92, 93, 94, 95, 96, 65, 66, 67, 68, 69, 70, 71, 72, 73, 74, 75, 
  76, 77, 78, 79, 80, 81, 82, 83, 84, 85, 86, 87, 88, 89, 90, 123, 124, 125, 126, 127, 128, 129, 130, 131, 132, 133, 134, 135, 136, 137, 138, 
  139, 140, 141, 142, 143, 144, 145, 146, 147, 148, 149, 150, 151, 152, 153, 154, 155, 156, 157, 158, 159, 160, 161, 162, 163, 164, 165, 166, 
  167, 168, 169, 170, 171, 172, 173, 174, 175, 176, 177, 178, 179, 180, 181, 182, 183, 184, 185, 186, 187, 188, 189, 190, 191, 192, 193, 194, 
  195, 196, 197, 198, 199, 200, 201, 202, 203, 204, 205, 206, 207, 208, 209, 210, 211, 212, 213, 214, 215, 216, 217, 218, 219, 220, 221, 222, 
  223, 224, 225, 226, 227, 228, 229, 230, 231, 232, 233, 234, 235, 236, 237, 238, 239, 240, 241, 242, 243, 244, 245, 246, 247, 248, 249, 250, 
  251, 252, 253, 254, 255},
  {117, 0, 107},
  {1, (int)(void *)&byte_4145e8, 2, (int)(void *)&byte_4145f0, 3, (int)(void *)&byte_4145f8, 4, (int)(void *)&byte_414600, 5, 
  (int)(void *)&byte_414610, 6, (int)(void *)&byte_414618, 7, (int)(void *)&byte_414620, 8, (int)(void *)&byte_414628, 9, (int)(void *)&byte_414630, 
  10, (int)(void *)&byte_414638, 11, (int)(void *)&byte_414640, 12, (int)(void *)&byte_414648, 13, (int)(void *)&byte_414650, 14, 
  (int)(void *)&byte_414658, 15, (int)(void *)&byte_414660, 16, (int)(void *)&byte_414668, 17, (int)(void *)&byte_414670, 18, 
  (int)(void *)&byte_414678, 19, (int)(void *)&byte_414680, 20, (int)(void *)&byte_414688, 21, (int)(void *)&byte_414690, 22, 
  (int)(void *)&byte_414698, 24, (int)(void *)&byte_4146a0, 25, (int)(void *)&byte_4146a8, 26, (int)(void *)&byte_4146b0, 27, 
  (int)(void *)&byte_4146b8, 28, (int)(void *)&byte_4146c0, 29, (int)(void *)&byte_4146c8, 30, (int)(void *)&byte_4146d0, 31, 
  (int)(void *)&byte_4146d8, 32, (int)(void *)&byte_4146e0, 33, (int)(void *)&byte_4146e8, 34, (int)(void *)&byte_413ec0, 35, 
  (int)(void *)&byte_4146f0, 36, (int)(void *)&byte_4146f8, 37, (int)(void *)&byte_414700, 38, (int)(void *)&byte_414708, 39, 
  (int)(void *)&byte_414710, 41, (int)(void *)&byte_414718, 42, (int)(void *)&byte_414720, 43, (int)(void *)&byte_414728, 44, 
  (int)(void *)&byte_414730, 45, (int)(void *)&byte_414738, 47, (int)(void *)&byte_414740, 54, (int)(void *)&byte_414748, 55, 
  (int)(void *)&byte_414750, 56, (int)(void *)&byte_414758, 57, (int)(void *)&byte_414760, 62, (int)(void *)&byte_414768, 63, 
  (int)(void *)&byte_414770, 64, (int)(void *)&byte_414778, 65, (int)(void *)&byte_414780, 67, (int)(void *)&byte_414788, 68, 
  (int)(void *)&byte_414790, 70, (int)(void *)&byte_414798, 71, (int)(void *)&byte_4147a0, 73, (int)(void *)&byte_4147a8, 74, 
  (int)(void *)&byte_4147b0, 75, (int)(void *)&byte_4147b8, 78, (int)(void *)&byte_4147c0, 79, (int)(void *)&byte_4147c8, 80, 
  (int)(void *)&byte_4147d0, 86, (int)(void *)&byte_4147d8, 87, (int)(void *)&byte_4147e0, 90, (int)(void *)&byte_4147e8, 101, 
  (int)(void *)&byte_4147f0, 127, (int)(void *)&byte_4147f8, 1025, (int)(void *)&byte_4147fc, 1026, (int)(void *)&byte_414808, 1027, 
  (int)(void *)&byte_414814, 1028, (int)(void *)&byte_4138b4, 1029, (int)(void *)&byte_414820, 1030, (int)(void *)&byte_41482c, 1031, 
  (int)(void *)&byte_414838, 1032, (int)(void *)&byte_414844, 1033, (int)(void *)&byte_413874, 1035, (int)(void *)&byte_414850, 1036, 
  (int)(void *)&byte_41485c, 1037, (int)(void *)&byte_414868, 1038, (int)(void *)&byte_414874, 1039, (int)(void *)&byte_414880, 1040, 
  (int)(void *)&byte_41488c, 1041, (int)(void *)&byte_413890, 1042, (int)(void *)&byte_4138a8, 1043, (int)(void *)&byte_414898, 1044, 
  (int)(void *)&byte_4148a4, 1045, (int)(void *)&byte_4148b0, 1046, (int)(void *)&byte_4148bc, 1048, (int)(void *)&byte_4148c8, 1049, 
  (int)(void *)&byte_4148d4, 1050, (int)(void *)&byte_4148e0, 1051, (int)(void *)&byte_4148ec, 1052, (int)(void *)&byte_4148f8, 1053, 
  (int)(void *)&byte_414904, 1054, (int)(void *)&byte_414910, 1055, (int)(void *)&byte_41491c, 1056, (int)(void *)&byte_414928, 1057, 
  (int)(void *)&byte_414934, 1058, (int)(void *)&byte_414940, 1059, (int)(void *)&byte_41494c, 1060, (int)(void *)&byte_414958, 1061, 
  (int)(void *)&byte_414964, 1062, (int)(void *)&byte_414970, 1063, (int)(void *)&byte_41497c, 1065, (int)(void *)&byte_414988, 1066, 
  (int)(void *)&byte_414994, 1067, (int)(void *)&byte_4149a0, 1068, (int)(void *)&byte_4149ac, 1069, (int)(void *)&byte_4149c4, 1071, 
  (int)(void *)&byte_4149d0, 1074, (int)(void *)&byte_4149dc, 1076, (int)(void *)&byte_4149e8, 1077, (int)(void *)&byte_4149f4, 1078, 
  (int)(void *)&byte_414a00, 1079, (int)(void *)&byte_414a0c, 1080, (int)(void *)&byte_414a18, 1081, (int)(void *)&byte_414a24, 1082, 
  (int)(void *)&byte_414a30, 1083, (int)(void *)&byte_414a3c, 1086, (int)(void *)&byte_414a48, 1087, (int)(void *)&byte_414a54, 1088, 
  (int)(void *)&byte_414a60, 1089, (int)(void *)&byte_414a6c, 1091, (int)(void *)&byte_414a78, 1092, (int)(void *)&byte_414a90, 1093, 
  (int)(void *)&byte_414a9c, 1094, (int)(void *)&byte_414aa8, 1095, (int)(void *)&byte_414ab4, 1097, (int)(void *)&byte_414ac0, 1098, 
  (int)(void *)&byte_414acc, 1099, (int)(void *)&byte_414ad8, 1100, (int)(void *)&byte_414ae4, 1102, (int)(void *)&byte_414af0, 1103, 
  (int)(void *)&byte_414afc, 1104, (int)(void *)&byte_414b08, 1106, (int)(void *)&byte_414b14, 1110, (int)(void *)&byte_414b20, 1111, 
  (int)(void *)&byte_414b2c, 1114, (int)(void *)&byte_414b3c, 1125, (int)(void *)&byte_414b4c, 1131, (int)(void *)&byte_414b5c, 1132, 
  (int)(void *)&byte_414b6c, 1153, (int)(void *)&byte_414b78, 2049, (int)(void *)&byte_414b84, 2052, (int)(void *)&byte_41389c, 2055, 
  (int)(void *)&byte_414b90, 2057, (int)(void *)&byte_414b9c, 2058, (int)(void *)&byte_414ba8, 2060, (int)(void *)&byte_414bb4, 2064, 
  (int)(void *)&byte_414bc0, 2067, (int)(void *)&byte_414bcc, 2068, (int)(void *)&byte_414bd8, 2070, (int)(void *)&byte_414be4, 2074, 
  (int)(void *)&byte_414bf0, 2077, (int)(void *)&byte_414c08, 2092, (int)(void *)&byte_414c14, 2107, (int)(void *)&byte_414c2c, 2110, 
  (int)(void *)&byte_414c38, 2115, (int)(void *)&byte_414c44, 2155, (int)(void *)&byte_414c5c, 3073, (int)(void *)&byte_414c6c, 3076, 
  (int)(void *)&byte_414c78, 3079, (int)(void *)&byte_414c84, 3081, (int)(void *)&byte_414c90, 3082, (int)(void *)&byte_414c9c, 3084, 
  (int)(void *)&byte_414ca8, 3098, (int)(void *)&byte_414cb4, 3131, (int)(void *)&byte_414ccc, 3179, (int)(void *)&byte_414cd8, 4097, 
  (int)(void *)&byte_414ce8, 4100, (int)(void *)&byte_414cf4, 4103, (int)(void *)&byte_414d00, 4105, (int)(void *)&byte_414d0c, 4106, 
  (int)(void *)&byte_414d18, 4108, (int)(void *)&byte_414d24, 4122, (int)(void *)&byte_414d30, 4155, (int)(void *)&byte_414d3c, 5121, 
  (int)(void *)&byte_414d4c, 5124, (int)(void *)&byte_414d58, 5127, (int)(void *)&byte_414d64, 5129, (int)(void *)&byte_414d70, 5130, 
  (int)(void *)&byte_414d7c, 5132, (int)(void *)&byte_414d88, 5146, (int)(void *)&byte_414d94, 5179, (int)(void *)&byte_414dac, 6145, 
  (int)(void *)&byte_414dbc, 6153, (int)(void *)&byte_414dc8, 6154, (int)(void *)&byte_414dd4, 6156, (int)(void *)&byte_414de0, 6170, 
  (int)(void *)&byte_414dec, 6203, (int)(void *)&byte_414e04, 7169, (int)(void *)&byte_414e14, 7177, (int)(void *)&byte_414e20, 7178, 
  (int)(void *)&byte_414e2c, 7194, (int)(void *)&byte_414e38, 7227, (int)(void *)&byte_414e50, 8193, (int)(void *)&byte_414e60, 8201, 
  (int)(void *)&byte_414e6c, 8202, (int)(void *)&byte_414e78, 8251, (int)(void *)&byte_414e84, 9217, (int)(void *)&byte_414e94, 9225, 
  (int)(void *)&byte_414ea0, 9226, (int)(void *)&byte_414eac, 9275, (int)(void *)&byte_414eb8, 10241, (int)(void *)&byte_414ec8, 10249, 
  (int)(void *)&byte_414ed4, 10250, (int)(void *)&byte_414ee0, 11265, (int)(void *)&byte_414eec, 11273, (int)(void *)&byte_414ef8, 11274, 
  (int)(void *)&byte_414f04, 12289, (int)(void *)&byte_414f10, 12297, (int)(void *)&byte_414f1c, 12298, (int)(void *)&byte_414f28, 13313, 
  (int)(void *)&byte_414f34, 13321, (int)(void *)&byte_414f40, 13322, (int)(void *)&byte_414f4c, 14337, (int)(void *)&byte_414f58, 14346, 
  (int)(void *)&byte_414f64, 15361, (int)(void *)&byte_414f70, 15370, (int)(void *)&byte_414f7c, 16385, (int)(void *)&byte_414f88, 16394, 
  (int)(void *)&byte_414f94, 17418, (int)(void *)&byte_414fa0, 18442, (int)(void *)&byte_414fac, 19466, (int)(void *)&byte_414fb8, 20490, 
  (int)(void *)&byte_414fc4, 31748, (int)(void *)&byte_414fd0, 31770, (int)(void *)&byte_414fe0},
  {97, 0, 114},
  {98, 0, 103},
  {99, 0, 97},
  {122, 0, 104, 0, 45, 0, 67, 0, 72, 0, 83},
  {99, 0, 115},
  {100, 0, 97},
  {100, 0, 101},
  {101, 0, 108},
  {101, 0, 110},
  {101, 0, 115},
  {102, 0, 105},
  {102, 0, 114},
  {104, 0, 101},
  {104, 0, 117},
  {105, 0, 115},
  {105, 0, 116},
  {106, 0, 97},
  {107, 0, 111},
  {110, 0, 108},
  {110, 0, 111},
  {112, 0, 108},
  {112, 0, 116},
  {114, 0, 111},
  {114, 0, 117},
  {104, 0, 114},
  {115, 0, 107},
  {115, 0, 113},
  {115, 0, 118},
  {116, 0, 104},
  {116, 0, 114},
  {117, 0, 114},
  {105, 0, 100},
  {98, 0, 101},
  {115, 0, 108},
  {101, 0, 116},
  {108, 0, 118},
  {108, 0, 116},
  {102, 0, 97},
  {118, 0, 105},
  {104, 0, 121},
  {97, 0, 122},
  {101, 0, 117},
  {109, 0, 107},
  {97, 0, 102},
  {107, 0, 97},
  {102, 0, 111},
  {104, 0, 105},
  {109, 0, 115},
  {107, 0, 107},
  {107, 0, 121},
  {115, 0, 119},
  {117, 0, 122},
  {116, 0, 116},
  {112, 0, 97},
  {103, 0, 117},
  {116, 0, 97},
  {116, 0, 101},
  {107, 0, 110},
  {109, 0, 114},
  {115, 0, 97},
  {109, 0, 110},
  {103, 0, 108},
  {107, 0, 111, 0, 107},
  {115, 0, 121, 0, 114},
  {100, 0, 105, 0, 118},
  {0},
  {97, 0, 114, 0, 45, 0, 83, 0, 65},
  {98, 0, 103, 0, 45, 0, 66, 0, 71},
  {99, 0, 97, 0, 45, 0, 69, 0, 83},
  {99, 0, 115, 0, 45, 0, 67, 0, 90},
  {100, 0, 97, 0, 45, 0, 68, 0, 75},
  {100, 0, 101, 0, 45, 0, 68, 0, 69},
  {101, 0, 108, 0, 45, 0, 71, 0, 82},
  {102, 0, 105, 0, 45, 0, 70, 0, 73},
  {102, 0, 114, 0, 45, 0, 70, 0, 82},
  {104, 0, 101, 0, 45, 0, 73, 0, 76},
  {104, 0, 117, 0, 45, 0, 72, 0, 85},
  {105, 0, 115, 0, 45, 0, 73, 0, 83},
  {105, 0, 116, 0, 45, 0, 73, 0, 84},
  {110, 0, 108, 0, 45, 0, 78, 0, 76},
  {110, 0, 98, 0, 45, 0, 78, 0, 79},
  {112, 0, 108, 0, 45, 0, 80, 0, 76},
  {112, 0, 116, 0, 45, 0, 66, 0, 82},
  {114, 0, 111, 0, 45, 0, 82, 0, 79},
  {114, 0, 117, 0, 45, 0, 82, 0, 85},
  {104, 0, 114, 0, 45, 0, 72, 0, 82},
  {115, 0, 107, 0, 45, 0, 83, 0, 75},
  {115, 0, 113, 0, 45, 0, 65, 0, 76},
  {115, 0, 118, 0, 45, 0, 83, 0, 69},
  {116, 0, 104, 0, 45, 0, 84, 0, 72},
  {116, 0, 114, 0, 45, 0, 84, 0, 82},
  {117, 0, 114, 0, 45, 0, 80, 0, 75},
  {105, 0, 100, 0, 45, 0, 73, 0, 68},
  {117, 0, 107, 0, 45, 0, 85, 0, 65},
  {98, 0, 101, 0, 45, 0, 66, 0, 89},
  {115, 0, 108, 0, 45, 0, 83, 0, 73},
  {101, 0, 116, 0, 45, 0, 69, 0, 69},
  {108, 0, 118, 0, 45, 0, 76, 0, 86},
  {108, 0, 116, 0, 45, 0, 76, 0, 84},
  {102, 0, 97, 0, 45, 0, 73, 0, 82},
  {118, 0, 105, 0, 45, 0, 86, 0, 78},
  {104, 0, 121, 0, 45, 0, 65, 0, 77},
  {97, 0, 122, 0, 45, 0, 65, 0, 90, 0, 45, 0, 76, 0, 97, 0, 116, 0, 110},
  {101, 0, 117, 0, 45, 0, 69, 0, 83},
  {109, 0, 107, 0, 45, 0, 77, 0, 75},
  {116, 0, 110, 0, 45, 0, 90, 0, 65},
  {120, 0, 104, 0, 45, 0, 90, 0, 65},
  {122, 0, 117, 0, 45, 0, 90, 0, 65},
  {97, 0, 102, 0, 45, 0, 90, 0, 65},
  {107, 0, 97, 0, 45, 0, 71, 0, 69},
  {102, 0, 111, 0, 45, 0, 70, 0, 79},
  {104, 0, 105, 0, 45, 0, 73, 0, 78},
  {109, 0, 116, 0, 45, 0, 77, 0, 84},
  {115, 0, 101, 0, 45, 0, 78, 0, 79},
  {109, 0, 115, 0, 45, 0, 77, 0, 89},
  {107, 0, 107, 0, 45, 0, 75, 0, 90},
  {107, 0, 121, 0, 45, 0, 75, 0, 71},
  {115, 0, 119, 0, 45, 0, 75, 0, 69},
  {117, 0, 122, 0, 45, 0, 85, 0, 90, 0, 45, 0, 76, 0, 97, 0, 116, 0, 110},
  {116, 0, 116, 0, 45, 0, 82, 0, 85},
  {98, 0, 110, 0, 45, 0, 73, 0, 78},
  {112, 0, 97, 0, 45, 0, 73, 0, 78},
  {103, 0, 117, 0, 45, 0, 73, 0, 78},
  {116, 0, 97, 0, 45, 0, 73, 0, 78},
  {116, 0, 101, 0, 45, 0, 73, 0, 78},
  {107, 0, 110, 0, 45, 0, 73, 0, 78},
  {109, 0, 108, 0, 45, 0, 73, 0, 78},
  {109, 0, 114, 0, 45, 0, 73, 0, 78},
  {115, 0, 97, 0, 45, 0, 73, 0, 78},
  {109, 0, 110, 0, 45, 0, 77, 0, 78},
  {99, 0, 121, 0, 45, 0, 71, 0, 66},
  {103, 0, 108, 0, 45, 0, 69, 0, 83},
  {107, 0, 111, 0, 107, 0, 45, 0, 73, 0, 78},
  {115, 0, 121, 0, 114, 0, 45, 0, 83, 0, 89},
  {100, 0, 105, 0, 118, 0, 45, 0, 77, 0, 86},
  {113, 0, 117, 0, 122, 0, 45, 0, 66, 0, 79},
  {110, 0, 115, 0, 45, 0, 90, 0, 65},
  {109, 0, 105, 0, 45, 0, 78, 0, 90},
  {97, 0, 114, 0, 45, 0, 73, 0, 81},
  {100, 0, 101, 0, 45, 0, 67, 0, 72},
  {101, 0, 110, 0, 45, 0, 71, 0, 66},
  {101, 0, 115, 0, 45, 0, 77, 0, 88},
  {102, 0, 114, 0, 45, 0, 66, 0, 69},
  {105, 0, 116, 0, 45, 0, 67, 0, 72},
  {110, 0, 108, 0, 45, 0, 66, 0, 69},
  {110, 0, 110, 0, 45, 0, 78, 0, 79},
  {112, 0, 116, 0, 45, 0, 80, 0, 84},
  {115, 0, 114, 0, 45, 0, 83, 0, 80, 0, 45, 0, 76, 0, 97, 0, 116, 0, 110},
  {115, 0, 118, 0, 45, 0, 70, 0, 73},
  {97, 0, 122, 0, 45, 0, 65, 0, 90, 0, 45, 0, 67, 0, 121, 0, 114, 0, 108},
  {115, 0, 101, 0, 45, 0, 83, 0, 69},
  {109, 0, 115, 0, 45, 0, 66, 0, 78},
  {117, 0, 122, 0, 45, 0, 85, 0, 90, 0, 45, 0, 67, 0, 121, 0, 114, 0, 108},
  {113, 0, 117, 0, 122, 0, 45, 0, 69, 0, 67},
  {97, 0, 114, 0, 45, 0, 69, 0, 71},
  {122, 0, 104, 0, 45, 0, 72, 0, 75},
  {100, 0, 101, 0, 45, 0, 65, 0, 84},
  {101, 0, 110, 0, 45, 0, 65, 0, 85},
  {101, 0, 115, 0, 45, 0, 69, 0, 83},
  {102, 0, 114, 0, 45, 0, 67, 0, 65},
  {115, 0, 114, 0, 45, 0, 83, 0, 80, 0, 45, 0, 67, 0, 121, 0, 114, 0, 108},
  {115, 0, 101, 0, 45, 0, 70, 0, 73},
  {113, 0, 117, 0, 122, 0, 45, 0, 80, 0, 69},
  {97, 0, 114, 0, 45, 0, 76, 0, 89},
  {122, 0, 104, 0, 45, 0, 83, 0, 71},
  {100, 0, 101, 0, 45, 0, 76, 0, 85},
  {101, 0, 110, 0, 45, 0, 67, 0, 65},
  {101, 0, 115, 0, 45, 0, 71, 0, 84},
  {102, 0, 114, 0, 45, 0, 67, 0, 72},
  {104, 0, 114, 0, 45, 0, 66, 0, 65},
  {115, 0, 109, 0, 106, 0, 45, 0, 78, 0, 79},
  {97, 0, 114, 0, 45, 0, 68, 0, 90},
  {122, 0, 104, 0, 45, 0, 77, 0, 79},
  {100, 0, 101, 0, 45, 0, 76, 0, 73},
  {101, 0, 110, 0, 45, 0, 78, 0, 90},
  {101, 0, 115, 0, 45, 0, 67, 0, 82},
  {102, 0, 114, 0, 45, 0, 76, 0, 85},
  {98, 0, 115, 0, 45, 0, 66, 0, 65, 0, 45, 0, 76, 0, 97, 0, 116, 0, 110},
  {115, 0, 109, 0, 106, 0, 45, 0, 83, 0, 69},
  {97, 0, 114, 0, 45, 0, 77, 0, 65},
  {101, 0, 110, 0, 45, 0, 73, 0, 69},
  {101, 0, 115, 0, 45, 0, 80, 0, 65},
  {102, 0, 114, 0, 45, 0, 77, 0, 67},
  {115, 0, 114, 0, 45, 0, 66, 0, 65, 0, 45, 0, 76, 0, 97, 0, 116, 0, 110},
  {115, 0, 109, 0, 97, 0, 45, 0, 78, 0, 79},
  {97, 0, 114, 0, 45, 0, 84, 0, 78},
  {101, 0, 110, 0, 45, 0, 90, 0, 65},
  {101, 0, 115, 0, 45, 0, 68, 0, 79},
  {115, 0, 114, 0, 45, 0, 66, 0, 65, 0, 45, 0, 67, 0, 121, 0, 114, 0, 108},
  {115, 0, 109, 0, 97, 0, 45, 0, 83, 0, 69},
  {97, 0, 114, 0, 45, 0, 79, 0, 77},
  {101, 0, 110, 0, 45, 0, 74, 0, 77},
  {101, 0, 115, 0, 45, 0, 86, 0, 69},
  {115, 0, 109, 0, 115, 0, 45, 0, 70, 0, 73},
  {97, 0, 114, 0, 45, 0, 89, 0, 69},
  {101, 0, 110, 0, 45, 0, 67, 0, 66},
  {101, 0, 115, 0, 45, 0, 67, 0, 79},
  {115, 0, 109, 0, 110, 0, 45, 0, 70, 0, 73},
  {97, 0, 114, 0, 45, 0, 83, 0, 89},
  {101, 0, 110, 0, 45, 0, 66, 0, 90},
  {101, 0, 115, 0, 45, 0, 80, 0, 69},
  {97, 0, 114, 0, 45, 0, 74, 0, 79},
  {101, 0, 110, 0, 45, 0, 84, 0, 84},
  {101, 0, 115, 0, 45, 0, 65, 0, 82},
  {97, 0, 114, 0, 45, 0, 76, 0, 66},
  {101, 0, 110, 0, 45, 0, 90, 0, 87},
  {101, 0, 115, 0, 45, 0, 69, 0, 67},
  {97, 0, 114, 0, 45, 0, 75, 0, 87},
  {101, 0, 110, 0, 45, 0, 80, 0, 72},
  {101, 0, 115, 0, 45, 0, 67, 0, 76},
  {97, 0, 114, 0, 45, 0, 65, 0, 69},
  {101, 0, 115, 0, 45, 0, 85, 0, 89},
  {97, 0, 114, 0, 45, 0, 66, 0, 72},
  {101, 0, 115, 0, 45, 0, 80, 0, 89},
  {97, 0, 114, 0, 45, 0, 81, 0, 65},
  {101, 0, 115, 0, 45, 0, 66, 0, 79},
  {101, 0, 115, 0, 45, 0, 83, 0, 86},
  {101, 0, 115, 0, 45, 0, 72, 0, 78},
  {101, 0, 115, 0, 45, 0, 78, 0, 73},
  {101, 0, 115, 0, 45, 0, 80, 0, 82},
  {122, 0, 104, 0, 45, 0, 67, 0, 72, 0, 84},
  {115, 0, 114},
  {(void *)&byte_4147f8},
  {66, (int)(void *)&byte_414748, 44, (int)((char *)&dword_414fec + 1820), 113, (int)(void *)&byte_4145e8, 0, (int)((char *)&dword_414fec + 1832), 
  216, (int)(void *)&byte_415720, 218, (int)(void *)&byte_41572c, 177, (int)(void *)&byte_415738, 160, (int)(void *)&byte_415744, 143, 
  (int)(void *)&byte_415750, 207, (int)(void *)&byte_41575c, 213, (int)(void *)&byte_415768, 210, (int)(void *)&byte_415774, 169, 
  (int)(void *)&byte_415780, 185, (int)(void *)&byte_41578c, 196, (int)(void *)&byte_415798, 220, (int)(void *)&byte_4157a4, 67, 
  (int)(void *)&byte_4157b0, 204, (int)(void *)&byte_4157bc, 191, (int)(void *)&byte_4157c8, 200, (int)(void *)&byte_414730, 41, 
  (int)(void *)&byte_4157d4, 155, (int)(void *)&byte_4157ec, 107, (int)(void *)&byte_4146f0, 33, (int)(void *)&byte_415804, 99, 
  (int)(void *)&byte_4145f0, 1, (int)(void *)&byte_415810, 68, (int)(void *)&byte_41581c, 125, (int)(void *)&byte_415828, 183, 
  (int)(void *)&byte_4145f8, 2, (int)(void *)&byte_415840, 69, (int)(void *)&byte_414610, 4, (int)(void *)&byte_41584c, 71, 
  (int)(void *)&byte_415858, 135, (int)(void *)&byte_414618, 5, (int)(void *)&byte_415864, 72, (int)(void *)&byte_414620, 6, 
  (int)(void *)&byte_415870, 162, (int)(void *)&byte_41587c, 145, (int)(void *)&byte_415888, 73, (int)(void *)&byte_415894, 179, 
  (int)(void *)&byte_4158a0, 171, (int)(void *)&byte_4147f0, 65, (int)(void *)&byte_4158ac, 139, (int)(void *)&byte_414628, 7, 
  (int)(void *)&byte_4158bc, 74, (int)(void *)&byte_414630, 8, (int)(void *)&byte_4158c8, 163, (int)(void *)&byte_4158d4, 205, 
  (int)(void *)&byte_4158e0, 172, (int)(void *)&byte_4158ec, 201, (int)(void *)&byte_4158f8, 146, (int)(void *)&byte_415904, 186, 
  (int)(void *)&byte_415910, 197, (int)(void *)&byte_41591c, 180, (int)(void *)&byte_415928, 214, (int)(void *)&byte_415934, 208, 
  (int)(void *)&byte_415940, 75, (int)(void *)&byte_41594c, 192, (int)(void *)&byte_415958, 211, (int)(void *)&byte_414638, 9, 
  (int)(void *)&byte_415964, 209, (int)(void *)&byte_415970, 221, (int)(void *)&byte_41597c, 215, (int)(void *)&byte_415988, 202, 
  (int)(void *)&byte_415994, 181, (int)(void *)&byte_4159a0, 193, (int)(void *)&byte_4159ac, 212, (int)(void *)&byte_4159b8, 164, 
  (int)(void *)&byte_4159c4, 173, (int)(void *)&byte_4159d0, 223, (int)(void *)&byte_4159dc, 147, (int)(void *)&byte_4159e8, 224, 
  (int)(void *)&byte_4159f4, 187, (int)(void *)&byte_415a00, 206, (int)(void *)&byte_415a0c, 225, (int)(void *)&byte_415a18, 219, 
  (int)(void *)&byte_415a24, 222, (int)(void *)&byte_415a30, 217, (int)(void *)&byte_415a3c, 198, (int)(void *)&byte_414700, 35, 
  (int)(void *)&byte_415a48, 101, (int)(void *)&byte_414738, 42, (int)(void *)&byte_415a54, 108, (int)(void *)&byte_414718, 38, 
  (int)(void *)&byte_415a60, 104, (int)(void *)&byte_414640, 10, (int)(void *)&byte_415a6c, 76, (int)(void *)&byte_414758, 46, 
  (int)(void *)&byte_415a78, 115, (int)(void *)&byte_414648, 11, (int)(void *)&byte_415a84, 148, (int)(void *)&byte_415a90, 165, 
  (int)(void *)&byte_415a9c, 174, (int)(void *)&byte_415aa8, 77, (int)(void *)&byte_415ab4, 182, (int)(void *)&byte_415ac0, 188, 
  (int)(void *)&byte_4147d8, 62, (int)(void *)&byte_415acc, 136, (int)(void *)&byte_4147a0, 55, (int)(void *)&byte_415ad8, 127, 
  (int)(void *)&byte_414650, 12, (int)(void *)&byte_415ae4, 78, (int)(void *)&byte_414760, 47, (int)(void *)&byte_415af0, 116, 
  (int)(void *)&byte_4146b0, 24, (int)(void *)&byte_415afc, 175, (int)(void *)&byte_415b08, 90, (int)(void *)&byte_414658, 13, 
  (int)(void *)&byte_415b14, 79, (int)(void *)&byte_414728, 40, (int)(void *)&byte_415b20, 106, (int)(void *)&byte_4146e8, 31, 
  (int)(void *)&byte_415b2c, 97, (int)(void *)&byte_414660, 14, (int)(void *)&byte_415b38, 80, (int)(void *)&byte_414668, 15, 
  (int)(void *)&byte_415b44, 149, (int)(void *)&byte_415b50, 81, (int)(void *)&byte_414670, 16, (int)(void *)&byte_415b5c, 82, 
  (int)(void *)&byte_414750, 45, (int)(void *)&byte_415b68, 114, (int)(void *)&byte_414770, 49, (int)(void *)&byte_415b74, 120, 
  (int)(void *)&byte_4147b8, 58, (int)(void *)&byte_415b80, 130, (int)(void *)&byte_414678, 17, (int)(void *)&byte_4147e0, 63, 
  (int)(void *)&byte_415b8c, 137, (int)(void *)&byte_415b9c, 83, (int)(void *)&byte_414778, 50, (int)(void *)&byte_415ba8, 121, 
  (int)(void *)&byte_414710, 37, (int)(void *)&byte_415bb4, 103, (int)(void *)&byte_414708, 36, (int)(void *)&byte_415bc0, 102, 
  (int)(void *)&byte_415bcc, 142, (int)(void *)&byte_414740, 43, (int)(void *)&byte_415bd8, 109, (int)(void *)&byte_415be4, 131, 
  (int)(void *)&byte_4147d0, 61, (int)(void *)&byte_415bf0, 134, (int)(void *)&byte_4147c0, 59, (int)(void *)&byte_415bfc, 132, 
  (int)(void *)&byte_414768, 48, (int)(void *)&byte_415c08, 157, (int)(void *)&byte_415c14, 119, (int)(void *)&byte_415c20, 117, 
  (int)(void *)&byte_415c2c, 85, (int)(void *)&byte_414680, 18, (int)(void *)&byte_415c38, 150, (int)(void *)&byte_415c44, 84, 
  (int)(void *)&byte_415c50, 151, (int)(void *)&byte_414688, 19, (int)(void *)&byte_415c5c, 141, (int)(void *)&byte_414798, 54, 
  (int)(void *)&byte_415c68, 126, (int)(void *)&byte_414690, 20, (int)(void *)&byte_415c74, 86, (int)(void *)&byte_414698, 21, 
  (int)(void *)&byte_415c80, 87, (int)(void *)&byte_415c8c, 152, (int)(void *)&byte_415c98, 140, (int)(void *)&byte_415ca8, 159, 
  (int)(void *)&byte_415cb8, 168, (int)(void *)&byte_4146a0, 22, (int)(void *)&byte_415cc8, 88, (int)(void *)&byte_4146a8, 23, 
  (int)(void *)&byte_415cd4, 89, (int)(void *)&byte_4147c8, 60, (int)(void *)&byte_415ce0, 133, (int)(void *)&byte_415cec, 167, 
  (int)(void *)&byte_415cf8, 118, (int)(void *)&byte_415d04, 156, (int)(void *)&byte_4146b8, 25, (int)(void *)&byte_415d10, 91, 
  (int)(void *)&byte_4146f8, 34, (int)(void *)&byte_415d1c, 100, (int)(void *)&byte_415d28, 190, (int)(void *)&byte_415d38, 195, 
  (int)(void *)&byte_415d48, 176, (int)(void *)&byte_415d58, 184, (int)(void *)&byte_415d68, 203, (int)(void *)&byte_415d78, 199, 
  (int)(void *)&byte_4146c0, 26, (int)(void *)&byte_415d88, 92, (int)(void *)&byte_414fe0, 227, (int)(void *)&byte_415d94, 194, 
  (int)(void *)&byte_415dac, 189, (int)(void *)&byte_415dc4, 166, (int)(void *)&byte_415ddc, 153, (int)(void *)&byte_4146c8, 27, 
  (int)(void *)&byte_415df4, 154, (int)(void *)&byte_415e00, 93, (int)(void *)&byte_414780, 51, (int)(void *)&byte_415e0c, 122, 
  (int)(void *)&byte_4147e8, 64, (int)(void *)&byte_415e18, 138, (int)(void *)&byte_4147a8, 56, (int)(void *)&byte_415e28, 128, 
  (int)(void *)&byte_4147b0, 57, (int)(void *)&byte_415e34, 129, (int)(void *)&byte_4146d0, 28, (int)(void *)&byte_415e40, 94, 
  (int)(void *)&byte_415e4c, 110, (int)(void *)&byte_4146d8, 29, (int)(void *)&byte_415e58, 95, (int)(void *)&byte_414790, 53, 
  (int)(void *)&byte_415e64, 124, (int)(void *)&byte_413ec0, 32, (int)(void *)&byte_415e70, 98, (int)(void *)&byte_4146e0, 30, 
  (int)(void *)&byte_415e7c, 96, (int)(void *)&byte_414788, 52, (int)(void *)&byte_415e88, 158, (int)(void *)&byte_415ea0, 123, 
  (int)(void *)&byte_414720, 39, (int)(void *)&byte_415eb8, 105, (int)(void *)&byte_415ec4, 111, (int)(void *)&byte_415ed0, 3, 
  (int)(void *)&byte_415ee0, 226, (int)(void *)&byte_415ef0, 144, (int)(void *)&byte_415efc, 161, (int)(void *)&byte_415f08, 178, 
  (int)(void *)&byte_415f14, 170, (int)(void *)&byte_415f20, 70, (int)(void *)&byte_415f2c, 112, 0x660061, 0x7a002d, 97, 0x720061, 0x61002d, 101},
  {97, 0, 114, 0, 45, 0, 98, 0, 104},
  {97, 0, 114, 0, 45, 0, 100, 0, 122},
  {97, 0, 114, 0, 45, 0, 101, 0, 103},
  {97, 0, 114, 0, 45, 0, 105, 0, 113},
  {97, 0, 114, 0, 45, 0, 106, 0, 111},
  {97, 0, 114, 0, 45, 0, 107, 0, 119},
  {97, 0, 114, 0, 45, 0, 108, 0, 98},
  {97, 0, 114, 0, 45, 0, 108, 0, 121},
  {97, 0, 114, 0, 45, 0, 109, 0, 97},
  {97, 0, 114, 0, 45, 0, 111, 0, 109},
  {97, 0, 114, 0, 45, 0, 113, 0, 97},
  {97, 0, 114, 0, 45, 0, 115, 0, 97},
  {97, 0, 114, 0, 45, 0, 115, 0, 121},
  {97, 0, 114, 0, 45, 0, 116, 0, 110},
  {97, 0, 114, 0, 45, 0, 121, 0, 101},
  {97, 0, 122, 0, 45, 0, 97, 0, 122, 0, 45, 0, 99, 0, 121, 0, 114, 0, 108},
  {97, 0, 122, 0, 45, 0, 97, 0, 122, 0, 45, 0, 108, 0, 97, 0, 116, 0, 110},
  {98, 0, 101, 0, 45, 0, 98, 0, 121},
  {98, 0, 103, 0, 45, 0, 98, 0, 103},
  {98, 0, 110, 0, 45, 0, 105, 0, 110},
  {98, 0, 115, 0, 45, 0, 98, 0, 97, 0, 45, 0, 108, 0, 97, 0, 116, 0, 110},
  {99, 0, 97, 0, 45, 0, 101, 0, 115},
  {99, 0, 115, 0, 45, 0, 99, 0, 122},
  {99, 0, 121, 0, 45, 0, 103, 0, 98},
  {100, 0, 97, 0, 45, 0, 100, 0, 107},
  {100, 0, 101, 0, 45, 0, 97, 0, 116},
  {100, 0, 101, 0, 45, 0, 99, 0, 104},
  {100, 0, 101, 0, 45, 0, 100, 0, 101},
  {100, 0, 101, 0, 45, 0, 108, 0, 105},
  {100, 0, 101, 0, 45, 0, 108, 0, 117},
  {100, 0, 105, 0, 118, 0, 45, 0, 109, 0, 118},
  {101, 0, 108, 0, 45, 0, 103, 0, 114},
  {101, 0, 110, 0, 45, 0, 97, 0, 117},
  {101, 0, 110, 0, 45, 0, 98, 0, 122},
  {101, 0, 110, 0, 45, 0, 99, 0, 97},
  {101, 0, 110, 0, 45, 0, 99, 0, 98},
  {101, 0, 110, 0, 45, 0, 103, 0, 98},
  {101, 0, 110, 0, 45, 0, 105, 0, 101},
  {101, 0, 110, 0, 45, 0, 106, 0, 109},
  {101, 0, 110, 0, 45, 0, 110, 0, 122},
  {101, 0, 110, 0, 45, 0, 112, 0, 104},
  {101, 0, 110, 0, 45, 0, 116, 0, 116},
  {101, 0, 110, 0, 45, 0, 117, 0, 115},
  {101, 0, 110, 0, 45, 0, 122, 0, 97},
  {101, 0, 110, 0, 45, 0, 122, 0, 119},
  {101, 0, 115, 0, 45, 0, 97, 0, 114},
  {101, 0, 115, 0, 45, 0, 98, 0, 111},
  {101, 0, 115, 0, 45, 0, 99, 0, 108},
  {101, 0, 115, 0, 45, 0, 99, 0, 111},
  {101, 0, 115, 0, 45, 0, 99, 0, 114},
  {101, 0, 115, 0, 45, 0, 100, 0, 111},
  {101, 0, 115, 0, 45, 0, 101, 0, 99},
  {101, 0, 115, 0, 45, 0, 101, 0, 115},
  {101, 0, 115, 0, 45, 0, 103, 0, 116},
  {101, 0, 115, 0, 45, 0, 104, 0, 110},
  {101, 0, 115, 0, 45, 0, 109, 0, 120},
  {101, 0, 115, 0, 45, 0, 110, 0, 105},
  {101, 0, 115, 0, 45, 0, 112, 0, 97},
  {101, 0, 115, 0, 45, 0, 112, 0, 101},
  {101, 0, 115, 0, 45, 0, 112, 0, 114},
  {101, 0, 115, 0, 45, 0, 112, 0, 121},
  {101, 0, 115, 0, 45, 0, 115, 0, 118},
  {101, 0, 115, 0, 45, 0, 117, 0, 121},
  {101, 0, 115, 0, 45, 0, 118, 0, 101},
  {101, 0, 116, 0, 45, 0, 101, 0, 101},
  {101, 0, 117, 0, 45, 0, 101, 0, 115},
  {102, 0, 97, 0, 45, 0, 105, 0, 114},
  {102, 0, 105, 0, 45, 0, 102, 0, 105},
  {102, 0, 111, 0, 45, 0, 102, 0, 111},
  {102, 0, 114, 0, 45, 0, 98, 0, 101},
  {102, 0, 114, 0, 45, 0, 99, 0, 97},
  {102, 0, 114, 0, 45, 0, 99, 0, 104},
  {102, 0, 114, 0, 45, 0, 102, 0, 114},
  {102, 0, 114, 0, 45, 0, 108, 0, 117},
  {102, 0, 114, 0, 45, 0, 109, 0, 99},
  {103, 0, 108, 0, 45, 0, 101, 0, 115},
  {103, 0, 117, 0, 45, 0, 105, 0, 110},
  {104, 0, 101, 0, 45, 0, 105, 0, 108},
  {104, 0, 105, 0, 45, 0, 105, 0, 110},
  {104, 0, 114, 0, 45, 0, 98, 0, 97},
  {104, 0, 114, 0, 45, 0, 104, 0, 114},
  {104, 0, 117, 0, 45, 0, 104, 0, 117},
  {104, 0, 121, 0, 45, 0, 97, 0, 109},
  {105, 0, 100, 0, 45, 0, 105, 0, 100},
  {105, 0, 115, 0, 45, 0, 105, 0, 115},
  {105, 0, 116, 0, 45, 0, 99, 0, 104},
  {105, 0, 116, 0, 45, 0, 105, 0, 116},
  {106, 0, 97, 0, 45, 0, 106, 0, 112},
  {107, 0, 97, 0, 45, 0, 103, 0, 101},
  {107, 0, 107, 0, 45, 0, 107, 0, 122},
  {107, 0, 110, 0, 45, 0, 105, 0, 110},
  {107, 0, 111, 0, 107, 0, 45, 0, 105, 0, 110},
  {107, 0, 111, 0, 45, 0, 107, 0, 114},
  {107, 0, 121, 0, 45, 0, 107, 0, 103},
  {108, 0, 116, 0, 45, 0, 108, 0, 116},
  {108, 0, 118, 0, 45, 0, 108, 0, 118},
  {109, 0, 105, 0, 45, 0, 110, 0, 122},
  {109, 0, 107, 0, 45, 0, 109, 0, 107},
  {109, 0, 108, 0, 45, 0, 105, 0, 110},
  {109, 0, 110, 0, 45, 0, 109, 0, 110},
  {109, 0, 114, 0, 45, 0, 105, 0, 110},
  {109, 0, 115, 0, 45, 0, 98, 0, 110},
  {109, 0, 115, 0, 45, 0, 109, 0, 121},
  {109, 0, 116, 0, 45, 0, 109, 0, 116},
  {110, 0, 98, 0, 45, 0, 110, 0, 111},
  {110, 0, 108, 0, 45, 0, 98, 0, 101},
  {110, 0, 108, 0, 45, 0, 110, 0, 108},
  {110, 0, 110, 0, 45, 0, 110, 0, 111},
  {110, 0, 115, 0, 45, 0, 122, 0, 97},
  {112, 0, 97, 0, 45, 0, 105, 0, 110},
  {112, 0, 108, 0, 45, 0, 112, 0, 108},
  {112, 0, 116, 0, 45, 0, 98, 0, 114},
  {112, 0, 116, 0, 45, 0, 112, 0, 116},
  {113, 0, 117, 0, 122, 0, 45, 0, 98, 0, 111},
  {113, 0, 117, 0, 122, 0, 45, 0, 101, 0, 99},
  {113, 0, 117, 0, 122, 0, 45, 0, 112, 0, 101},
  {114, 0, 111, 0, 45, 0, 114, 0, 111},
  {114, 0, 117, 0, 45, 0, 114, 0, 117},
  {115, 0, 97, 0, 45, 0, 105, 0, 110},
  {115, 0, 101, 0, 45, 0, 102, 0, 105},
  {115, 0, 101, 0, 45, 0, 110, 0, 111},
  {115, 0, 101, 0, 45, 0, 115, 0, 101},
  {115, 0, 107, 0, 45, 0, 115, 0, 107},
  {115, 0, 108, 0, 45, 0, 115, 0, 105},
  {115, 0, 109, 0, 97, 0, 45, 0, 110, 0, 111},
  {115, 0, 109, 0, 97, 0, 45, 0, 115, 0, 101},
  {115, 0, 109, 0, 106, 0, 45, 0, 110, 0, 111},
  {115, 0, 109, 0, 106, 0, 45, 0, 115, 0, 101},
  {115, 0, 109, 0, 110, 0, 45, 0, 102, 0, 105},
  {115, 0, 109, 0, 115, 0, 45, 0, 102, 0, 105},
  {115, 0, 113, 0, 45, 0, 97, 0, 108},
  {115, 0, 114, 0, 45, 0, 98, 0, 97, 0, 45, 0, 99, 0, 121, 0, 114, 0, 108},
  {115, 0, 114, 0, 45, 0, 98, 0, 97, 0, 45, 0, 108, 0, 97, 0, 116, 0, 110},
  {115, 0, 114, 0, 45, 0, 115, 0, 112, 0, 45, 0, 99, 0, 121, 0, 114, 0, 108},
  {115, 0, 114, 0, 45, 0, 115, 0, 112, 0, 45, 0, 108, 0, 97, 0, 116, 0, 110},
  {115, 0, 118, 0, 45, 0, 102, 0, 105},
  {115, 0, 118, 0, 45, 0, 115, 0, 101},
  {115, 0, 119, 0, 45, 0, 107, 0, 101},
  {115, 0, 121, 0, 114, 0, 45, 0, 115, 0, 121},
  {116, 0, 97, 0, 45, 0, 105, 0, 110},
  {116, 0, 101, 0, 45, 0, 105, 0, 110},
  {116, 0, 104, 0, 45, 0, 116, 0, 104},
  {116, 0, 110, 0, 45, 0, 122, 0, 97},
  {116, 0, 114, 0, 45, 0, 116, 0, 114},
  {116, 0, 116, 0, 45, 0, 114, 0, 117},
  {117, 0, 107, 0, 45, 0, 117, 0, 97},
  {117, 0, 114, 0, 45, 0, 112, 0, 107},
  {117, 0, 122, 0, 45, 0, 117, 0, 122, 0, 45, 0, 99, 0, 121, 0, 114, 0, 108},
  {117, 0, 122, 0, 45, 0, 117, 0, 122, 0, 45, 0, 108, 0, 97, 0, 116, 0, 110},
  {118, 0, 105, 0, 45, 0, 118, 0, 110},
  {120, 0, 104, 0, 45, 0, 122, 0, 97},
  {122, 0, 104, 0, 45, 0, 99, 0, 104, 0, 115},
  {122, 0, 104, 0, 45, 0, 99, 0, 104, 0, 116},
  {122, 0, 104, 0, 45, 0, 99, 0, 110},
  {122, 0, 104, 0, 45, 0, 104, 0, 107},
  {122, 0, 104, 0, 45, 0, 109, 0, 111},
  {122, 0, 104, 0, 45, 0, 115, 0, 103},
  {122, 0, 104, 0, 45, 0, 116, 0, 119},
  {122, 0, 117, 0, 45, 0, 122, 0, 97},
  {0, 0, 0, 0, 0, 0, 0, 0, 0, 228, 11, 84, 2, 0, 0, 0, 0, 0, 16, 99, 45, 94, 199, 107, 5, 0, 0, 0, 0, 0, 0, 64, 234, 237, 116, 70, 208, 156, 44, 
  159, 12, 0, 0, 0, 0, 97, 245, 185, 171, 191, 164, 92, 195, 241, 41, 99, 29, 0, 0, 0, 0, 0, 100, 181, 253, 52, 5, 196, 210, 135, 102, 146, 
  249, 21, 59, 108, 68, 0, 0, 0, 0, 0, 0, 16, 217, 144, 101, 148, 44, 66, 98, 215, 1, 69, 34, 154, 23, 38, 39, 79, 159, 0, 0, 0, 64, 2, 149, 7, 
  193, 137, 86, 36, 28, 167, 250, 197, 103, 109, 200, 115, 220, 109, 173, 235, 114, 1, 0, 0, 0, 0, 193, 206, 100, 39, 162, 99, 202, 24, 164, 
  239, 37, 123, 209, 205, 112, 239, 223, 107, 31, 62, 234, 157, 95, 3, 0, 0, 0, 0, 0, 228, 110, 254, 195, 205, 106, 12, 188, 102, 50, 31, 57, 
  46, 3, 2, 69, 90, 37, 248, 210, 113, 86, 74, 194, 195, 218, 7, 0, 0, 16, 143, 46, 168, 8, 67, 178, 170, 124, 26, 33, 142, 64, 206, 138, 243, 
  11, 206, 196, 132, 39, 11, 235, 124, 195, 148, 37, 173, 73, 18, 0, 0, 0, 64, 26, 221, 218, 84, 159, 204, 191, 97, 89, 220, 171, 171, 92, 199, 
  12, 68, 5, 245, 103, 22, 188, 209, 82, 175, 183, 251, 41, 141, 143, 96, 148, 42, 0, 0, 0, 0, 0, 33, 12, 138, 187, 23, 164, 142, 175, 86, 169, 
  159, 71, 6, 54, 178, 75, 93, 224, 95, 220, 128, 10, 170, 254, 240, 64, 217, 142, 168, 208, 128, 26, 107, 35, 99, 0, 0, 100, 56, 76, 50, 150, 
  199, 87, 131, 213, 66, 74, 228, 97, 34, 169, 217, 61, 16, 60, 189, 114, 243, 229, 145, 116, 21, 89, 192, 13, 166, 29, 236, 108, 217, 42, 16, 
  211, 230, 0, 0, 0, 16, 133, 30, 91, 97, 79, 110, 105, 42, 123, 24, 28, 226, 80, 4, 43, 52, 221, 47, 238, 39, 80, 99, 153, 113, 201, 166, 22, 
  233, 74, 142, 40, 46, 8, 23, 111, 110, 73, 26, 110, 25, 2, 0, 0, 0, 64, 50, 38, 64, 173, 4, 80, 114, 30, 249, 213, 209, 148, 41, 187, 205, 
  91, 102, 150, 46, 59, 162, 219, 125, 250, 101, 172, 83, 222, 119, 155, 162, 32, 176, 83, 249, 191, 198, 171, 37, 148, 75, 77, 227, 4, 0, 129, 
  45, 195, 251, 244, 208, 34, 82, 80, 40, 15, 183, 243, 242, 19, 87, 19, 20, 66, 220, 125, 93, 57, 214, 153, 25, 89, 248, 28, 56, 146, 0, 214, 
  20, 179, 134, 185, 119, 165, 122, 97, 254, 183, 18, 106, 97, 11, 0, 0, 228, 17, 29, 141, 103, 195, 86, 32, 31, 148, 58, 139, 54, 9, 155, 8, 
  105, 112, 189, 190, 101, 118, 32, 235, 196, 38, 155, 157, 232, 103, 21, 110, 9, 21, 157, 43, 242, 50, 113, 19, 81, 72, 190, 206, 162, 229, 
  69, 82, 127, 26, 0, 0, 0, 16, 187, 120, 148, 247, 2, 192, 116, 27, 140, 0, 93, 240, 176, 117, 198, 219, 169, 20, 185, 217, 226, 223, 114, 15, 
  101, 76, 75, 40, 119, 22, 224, 246, 109, 194, 145, 67, 81, 207, 201, 149, 39, 85, 171, 226, 214, 39, 230, 168, 156, 166, 177, 61, 0, 0, 0, 0, 
  64, 74, 208, 236, 244, 240, 136, 35, 127, 197, 109, 10, 88, 111, 4, 191, 67, 195, 93, 45, 248, 72, 8, 17, 238, 28, 89, 160, 250, 40, 240, 
  244, 205, 63, 165, 46, 25, 160, 113, 214, 188, 135, 68, 105, 125, 1, 110, 249, 16, 157, 86, 26, 121, 117, 164, 143, 0, 0, 225, 178, 185, 60, 
  117, 136, 130, 147, 22, 63, 205, 107, 58, 180, 137, 222, 135, 158, 8, 70, 69, 77, 104, 12, 166, 219, 253, 145, 147, 36, 223, 19, 236, 104, 
  48, 39, 68, 180, 153, 238, 65, 129, 182, 195, 202, 2, 88, 241, 81, 104, 217, 162, 37, 118, 125, 141, 113, 78, 1, 0, 0, 100, 251, 230, 131, 
  90, 242, 15, 173, 87, 148, 17, 181, 128, 0, 102, 181, 41, 32, 207, 210, 197, 215, 125, 109, 63, 165, 28, 77, 183, 205, 222, 112, 157, 218, 
  61, 65, 22, 183, 78, 202, 208, 113, 152, 19, 228, 215, 144, 58, 64, 79, 226, 63, 171, 249, 111, 119, 77, 38, 230, 175, 10, 3, 0, 0, 0, 16, 
  49, 85, 171, 9, 210, 88, 12, 166, 203, 38, 97, 86, 135, 131, 28, 106, 193, 244, 135, 117, 118, 232, 68, 44, 207, 71, 160, 65, 158, 5, 8, 201, 
  62, 6, 186, 160, 232, 200, 207, 231, 85, 192, 250, 225, 178, 68, 1, 239, 176, 126, 32, 36, 115, 37, 114, 209, 129, 249, 184, 228, 174, 5, 21, 
  7, 64, 98, 59, 122, 79, 93, 164, 206, 51, 65, 226, 79, 109, 109, 15, 33, 242, 51, 86, 229, 86, 19, 193, 37, 151, 215, 235, 40, 132, 235, 150, 
  211, 119, 59, 73, 30, 174, 45, 31, 71, 32, 56, 173, 150, 209, 206, 250, 138, 219, 205, 222, 78, 134, 192, 104, 85, 161, 93, 105, 178, 137, 
  60, 18, 36, 113, 69, 125, 16, 0, 0, 65, 28, 39, 74, 23, 110, 87, 174, 98, 236, 170, 137, 34, 239, 221, 251, 162, 182, 228, 239, 225, 23, 242, 
  189, 102, 51, 128, 136, 180, 55, 62, 44, 184, 191, 145, 222, 172, 25, 8, 100, 244, 212, 78, 106, 255, 53, 14, 106, 86, 103, 20, 185, 219, 64, 
  202, 59, 42, 120, 104, 155, 50, 107, 217, 197, 175, 245, 188, 105, 100, 38, 0, 0, 0, 228, 244, 95, 128, 251, 175, 209, 85, 237, 168, 32, 74, 
  155, 248, 87, 151, 171, 10, 254, 174, 1, 123, 166, 44, 74, 105, 149, 191, 30, 41, 28, 196, 199, 170, 210, 213, 216, 118, 199, 54, 209, 12, 
  85, 218, 147, 144, 157, 199, 154, 168, 203, 75, 37, 24, 118, 240, 13, 9, 136, 168, 247, 116, 16, 31, 58, 252, 17, 72, 229, 173, 142, 99, 89, 
  16, 231, 203, 151, 232, 105, 215, 38, 62, 114, 228, 180, 134, 170, 144, 91, 34, 57, 51, 156, 117, 7, 122, 75, 145, 233, 71, 45, 119, 249, 
  110, 154, 231, 64, 11, 22, 196, 248, 146, 12, 16, 240, 95, 242, 17, 108, 195, 37, 66, 139, 249, 201, 157, 145, 11, 115, 175, 124, 255, 5, 
  133, 45, 67, 176, 105, 117, 43, 45, 44, 132, 87, 166, 16, 239, 31, 208, 0, 64, 122, 199, 229, 98, 184, 232, 106, 136, 216, 16, 229, 152, 205, 
  200, 197, 85, 137, 16, 85, 182, 89, 208, 212, 190, 251, 88, 49, 130, 184, 3, 25, 69, 76, 3, 57, 201, 77, 25, 172, 0, 197, 31, 226, 192, 76, 
  121, 161, 128, 201, 59, 209, 45, 177, 233, 248, 34, 109, 94, 154, 137, 56, 123, 216, 25, 121, 206, 114, 118, 198, 120, 159, 185, 229, 121, 
  78, 3, 148, 228, 1, 0, 0, 0, 0, 0, 0, 161, 233, 212, 92, 108, 111, 125, 228, 155, 231, 217, 59, 249, 161, 111, 98, 119, 81, 52, 139, 198, 
  232, 89, 43, 222, 88, 222, 60, 207, 88, 255, 70, 34, 21, 124, 87, 168, 89, 117, 231, 38, 83, 103, 119, 23, 99, 183, 230, 235, 95, 10, 253, 
  227, 105, 57, 232, 51, 53, 160, 5, 168, 135, 185, 49, 246, 67, 15, 31, 33, 219, 67, 90, 216, 150, 245, 27, 171, 162, 25, 63, 104, 4, 0, 0, 0, 
  100, 254, 125, 190, 47, 4, 201, 75, 176, 237, 245, 225, 218, 78, 161, 143, 115, 219, 9, 228, 156, 238, 79, 103, 13, 159, 21, 169, 214, 181, 
  181, 246, 14, 150, 56, 115, 145, 194, 73, 235, 204, 151, 43, 95, 149, 63, 56, 15, 246, 179, 145, 32, 20, 55, 120, 209, 223, 66, 209, 193, 
  222, 34, 62, 21, 87, 223, 175, 138, 95, 229, 245, 119, 139, 202, 231, 163, 91, 82, 47, 3, 61, 79, 231, 66, 10, 0, 0, 0, 0, 16, 221, 244, 82, 
  9, 69, 93, 225, 66, 180, 174, 46, 52, 179, 163, 111, 163, 205, 63, 110, 122, 40, 180, 247, 119, 193, 75, 208, 200, 210, 103, 224, 248, 168, 
  174, 103, 59, 201, 173, 179, 86, 200, 108, 11, 157, 157, 149, 0, 193, 72, 91, 61, 138, 190, 74, 244, 54, 217, 82, 77, 232, 219, 113, 197, 33, 
  28, 249, 9, 129, 69, 74, 106, 216, 170, 215, 124, 76, 225, 8, 156, 165, 155, 117, 0, 136, 60, 228, 23, 0, 0, 0, 0, 0, 64, 146, 212, 16, 241, 
  4, 190, 114, 100, 24, 12, 193, 54, 135, 251, 171, 120, 20, 41, 175, 81, 252, 57, 151, 235, 37, 21, 48, 43, 76, 11, 14, 3, 161, 59, 60, 254, 
  40, 186, 252, 136, 119, 88, 67, 158, 184, 164, 228, 61, 115, 194, 242, 70, 124, 152, 98, 116, 143, 15, 33, 25, 219, 174, 182, 163, 46, 178, 
  20, 80, 170, 141, 171, 57, 234, 66, 52, 150, 151, 169, 223, 223, 1, 254, 211, 243, 210, 128, 2, 121, 160, 55, 0, 0, 0, 1, 155, 156, 80, 241, 
  173, 220, 199, 44, 173, 61, 56, 55, 77, 198, 115, 208, 103, 109, 234, 6, 168, 155, 81, 248, 242, 3, 196, 162, 225, 82, 160, 58, 35, 16, 215, 
  169, 115, 133, 68, 186, 217, 18, 207, 3, 24, 135, 112, 155, 58, 220, 82, 232, 82, 178, 229, 78, 251, 23, 7, 47, 166, 77, 190, 225, 215, 171, 
  10, 79, 237, 98, 140, 123, 236, 185, 206, 33, 64, 102, 212, 0, 131, 21, 161, 230, 117, 227, 204, 242, 41, 47, 132, 129, 0, 0, 0, 0, 228, 23, 
  119, 100, 251, 245, 211, 113, 61, 118, 160, 233, 47, 20, 125, 102, 76, 244, 51, 46, 241, 184, 243, 142, 13, 15, 19, 105, 148, 76, 115, 168, 
  15, 38, 96, 64, 19, 1, 60, 10, 136, 113, 204, 33, 45, 165, 55, 239, 201, 218, 138, 180, 49, 187, 66, 65, 76, 249, 214, 108, 5, 139, 200, 184, 
  1, 5, 226, 124, 237, 151, 82, 196, 97, 195, 98, 170, 216, 218, 135, 222, 234, 51, 184, 97, 104, 240, 148, 189, 154, 204, 19, 106, 213, 193, 
  141, 45, 1, 0, 0, 0, 0, 16, 19, 232, 54, 122, 198, 158, 41, 22, 244, 10, 63, 73, 243, 207, 166, 165, 119, 163, 35, 190, 164, 130, 91, 162, 
  204, 47, 114, 16, 53, 127, 68, 157, 190, 184, 19, 194, 168, 78, 50, 76, 201, 173, 51, 158, 188, 186, 254, 172, 118, 50, 33, 76, 46, 50, 205, 
  19, 62, 180, 145, 254, 112, 54, 217, 92, 187, 133, 151, 20, 66, 253, 26, 204, 70, 248, 221, 56, 230, 210, 135, 7, 105, 23, 209, 2, 26, 254, 
  241, 181, 62, 174, 171, 185, 195, 111, 238, 8, 28, 190, 2, 0, 0, 0, 0, 0, 64, 170, 194, 64, 129, 217, 119, 248, 44, 61, 215, 225, 113, 152, 
  47, 231, 213, 9, 99, 81, 114, 221, 25, 168, 175, 70, 90, 42, 214, 206, 220, 2, 42, 254, 221, 70, 206, 141, 36, 19, 39, 173, 210, 35, 183, 25, 
  187, 4, 196, 43, 204, 6, 183, 202, 235, 177, 71, 220, 75, 9, 157, 202, 2, 220, 197, 142, 81, 230, 49, 128, 86, 195, 142, 168, 88, 47, 52, 66, 
  30, 4, 139, 20, 229, 191, 254, 19, 252, 255, 5, 15, 121, 99, 103, 253, 54, 213, 102, 118, 80, 225, 185, 98, 6, 0, 0, 0, 97, 176, 103, 26, 10, 
  1, 210, 192, 225, 5, 208, 59, 115, 18, 219, 63, 46, 159, 163, 226, 157, 178, 97, 226, 220, 99, 42, 188, 4, 38, 148, 155, 213, 112, 97, 150, 
  37, 227, 194, 185, 117, 11, 20, 33, 44, 29, 31, 96, 106, 19, 184, 162, 59, 210, 137, 115, 125, 241, 96, 223, 215, 202, 198, 43, 223, 105, 6, 
  55, 135, 184, 36, 237, 6, 147, 102, 235, 110, 73, 25, 111, 219, 141, 147, 117, 130, 116, 94, 54, 154, 110, 197, 49, 183, 144, 54, 197, 66, 
  40, 200, 142, 121, 174, 36, 222, 14, 0, 0, 0, 0, 100, 65, 193, 154, 136, 213, 153, 44, 67, 217, 26, 231, 128, 162, 46, 61, 246, 107, 61, 121, 
  73, 130, 67, 169, 231, 121, 74, 230, 253, 34, 154, 112, 214, 224, 239, 207, 202, 5, 215, 164, 141, 189, 108, 0, 100, 227, 179, 220, 78, 165, 
  110, 8, 168, 161, 158, 69, 143, 116, 200, 84, 142, 252, 87, 198, 116, 204, 212, 195, 184, 66, 110, 99, 217, 87, 204, 91, 181, 53, 233, 254, 
  19, 108, 97, 81, 196, 26, 219, 186, 149, 181, 157, 78, 241, 161, 80, 231, 249, 220, 113, 127, 99, 7, 43, 159, 47, 222, 157, 34, 0, 0, 0, 0, 
  0, 16, 137, 189, 94, 60, 86, 55, 119, 227, 56, 163, 203, 61, 79, 158, 210, 129, 44, 158, 247, 164, 116, 199, 249, 195, 151, 231, 28, 106, 56, 
  228, 95, 172, 156, 139, 243, 7, 250, 236, 136, 213, 172, 193, 90, 62, 206, 204, 175, 133, 112, 63, 31, 157, 211, 109, 45, 232, 12, 24, 125, 
  23, 111, 148, 105, 94, 225, 44, 142, 100, 72, 57, 161, 149, 17, 224, 15, 52, 88, 60, 23, 180, 148, 246, 72, 39, 189, 87, 38, 124, 46, 218, 
  139, 117, 160, 144, 128, 59, 19, 182, 219, 45, 144, 72, 207, 109, 126, 4, 228, 36, 153, 80, 0, 0, 0, 0, 0, 2, 2, 0, 0, 3, 5, 0, 0, 4, 9, 0, 
  1, 4, 13, 0, 1, 5, 18, 0, 1, 6, 24, 0, 2, 6, 30, 0, 2, 7, 37, 0, 2, 8, 45, 0, 3, 8, 53, 0, 3, 9, 62, 0, 3, 10, 72, 0, 4, 10, 82, 0, 4, 11, 
  93, 0, 4, 12, 105, 0, 5, 12, 117, 0, 5, 13, 130, 0, 5, 14, 144, 0, 5, 15, 159, 0, 6, 15, 174, 0, 6, 16, 190, 0, 6, 17, 207, 0, 7, 17, 224, 0, 
  7, 18, 242, 0, 7, 19, 5, 1, 8, 19, 24, 1, 8, 21, 45, 1, 8, 22, 67, 1, 9, 22, 89, 1, 9, 23, 112, 1, 9, 24, 136, 1, 10, 24, 160, 1, 10, 25, 
  185, 1, 10, 26, 211, 1, 10, 27, 238, 1, 11, 27, 9, 2, 11, 28, 37, 2, 11, 29, 10, 0, 0, 0, 100, 0, 0, 0, 232, 3, 0, 0, 16, 39, 0, 0, 160, 134, 
  1, 0, 64, 66, 15, 0, 128, 150, 152, 0, 0, 225, 245, 5, 0, 202, 154, 59, 48, 0, 0, 0, 49, 35, 73, 78, 70, 0, 0, 0, 49, 35, 81, 78, 65, 78, 0, 
  0, 49, 35, 83, 78, 65, 78, 0, 0, 49, 35, 73, 78, 68, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 128, 16, 68, 0, 0, 1, 0, 0, 0, 0, 0, 0, 128, 0, 48, 0, 0, 
  108, 111, 103, 49, 48, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 240, 63, 0, 0, 0, 0, 0, 0, 240, 63, 51, 4, 0, 0, 0, 0, 0, 0, 51, 4, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 255, 7, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 128},
  {67, 0, 79, 0, 78, 0, 79, 0, 85, 0, 84, 0, 36, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 255, 255, 255, 255, 255, 255, 15, 0, 255, 255, 255, 255, 255, 
  255, 15, 0, 0, 0, 0, 0, 0, 192, 219, 63, 0, 0, 0, 0, 0, 192, 219, 63, 16, 248, 255, 255, 255, 255, 143, 66, 16, 248, 255, 255, 255, 255, 143, 
  66, 0, 0, 0, 128, 255, 255, 255, 127, 0, 0, 0, 128, 255, 255, 255, 127, 0, 120, 159, 80, 19, 68, 211, 63, 88, 179, 18, 31, 49, 239, 31, 61},
  {0, 0, 0, 0, 0, 0, 0, 0, 255, 255, 255, 255, 255, 255, 255, 255, 255, 255, 255, 255, 255, 255, 255, 255},
};
__declspec(align(16)) struct data_416bd0 data_416bd0 = {
  {0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 228, 10, 168, 3, 124, 63, 27, 247, 81, 45, 56, 5, 62, 61, 0, 0, 222, 182, 157, 87, 139, 
  63, 5, 48, 251, 254, 9, 107, 56, 61, 0, 128, 150, 222, 174, 112, 148, 63, 29, 225, 145, 12, 120, 252, 57, 61, 0, 0, 62, 142, 46, 218, 154, 
  63, 26, 112, 110, 158, 209, 27, 53, 61, 0, 192, 89, 247, 216, 173, 160, 63, 161, 0, 0, 9, 81, 42, 27, 61, 0, 0, 99, 198, 247, 250, 163, 63, 
  63, 245, 129, 241, 98, 54, 8, 61, 0, 192, 239, 89, 30, 23, 167, 63, 219, 84, 207, 63, 26, 189, 22, 61, 0, 0, 199, 2, 144, 62, 170, 63, 134, 
  211, 208, 200, 87, 210, 33, 61, 0, 64, 195, 45, 51, 50, 173, 63, 31, 68, 217, 248, 219, 122, 27, 61, 0, 160, 214, 112, 17, 40, 176, 63, 118, 
  80, 175, 40, 139, 243, 27, 61, 0, 96, 241, 236, 31, 156, 177, 63, 212, 85, 83, 30, 63, 224, 62, 61, 0, 192, 101, 253, 27, 21, 179, 63, 149, 
  103, 140, 4, 128, 226, 55, 61, 0, 96, 197, 128, 39, 147, 180, 63, 243, 165, 98, 205, 172, 196, 47, 61, 0, 128, 233, 94, 115, 5, 182, 63, 159, 
  125, 161, 35, 207, 195, 23, 61, 0, 160, 74, 141, 119, 107, 183, 63, 122, 110, 160, 18, 232, 3, 28, 61, 0, 192, 228, 78, 11, 214, 184, 63, 
  130, 76, 78, 204, 229, 0, 57, 61, 0, 64, 36, 34, 180, 51, 186, 63, 53, 87, 103, 52, 112, 241, 54, 61, 0, 128, 167, 84, 182, 149, 187, 63, 
  199, 78, 118, 36, 94, 14, 41, 61, 0, 224, 233, 2, 38, 234, 188, 63, 203, 203, 46, 130, 41, 209, 235, 60, 0, 160, 108, 193, 180, 66, 190, 63, 
  233, 77, 141, 243, 15, 229, 37, 61, 0, 96, 106, 177, 5, 141, 191, 63, 167, 119, 183, 162, 165, 142, 42, 61, 0, 32, 60, 197, 155, 109, 192, 
  63, 69, 250, 225, 238, 141, 129, 50, 61, 0, 0, 222, 172, 62, 13, 193, 63, 174, 240, 131, 203, 69, 138, 30, 61, 0, 208, 116, 21, 63, 184, 193, 
  63, 212, 255, 147, 241, 25, 11, 1, 61, 0, 208, 79, 5, 254, 81, 194, 63, 192, 119, 40, 64, 9, 172, 254, 60, 0, 224, 244, 28, 48, 247, 194, 63, 
  65, 99, 26, 13, 199, 245, 48, 61, 0, 80, 121, 15, 112, 148, 195, 63, 100, 114, 26, 121, 63, 233, 31, 61, 0, 160, 180, 83, 116, 41, 196, 63, 
  52, 75, 188, 197, 9, 206, 62, 61, 0, 192, 254, 250, 36, 202, 196, 63, 81, 104, 230, 66, 67, 32, 46, 61, 0, 48, 9, 18, 117, 98, 197, 63, 45, 
  23, 170, 179, 236, 223, 48, 61, 0, 0, 246, 26, 26, 242, 197, 63, 19, 97, 62, 45, 27, 239, 63, 61, 0, 0, 144, 22, 162, 141, 198, 63, 208, 153, 
  150, 252, 44, 148, 237, 60, 0, 0, 40, 108, 88, 32, 199, 63, 205, 84, 64, 98, 168, 32, 61, 61, 0, 80, 28, 255, 149, 180, 199, 63, 197, 51, 
  145, 104, 44, 1, 37, 61, 0, 160, 206, 102, 162, 63, 200, 63, 159, 35, 135, 134, 193, 198, 32, 61, 0, 240, 86, 12, 14, 204, 200, 63, 223, 160, 
  207, 161, 180, 227, 54, 61, 0, 208, 231, 239, 223, 89, 201, 63, 229, 224, 255, 122, 2, 32, 36, 61, 0, 192, 210, 71, 31, 233, 201, 63, 32, 36, 
  242, 108, 14, 51, 53, 61, 0, 64, 3, 139, 164, 110, 202, 63, 127, 91, 43, 185, 172, 235, 51, 61, 0, 240, 82, 197, 183, 0, 203, 63, 115, 170, 
  100, 76, 105, 244, 61, 61, 0, 112, 249, 124, 230, 136, 203, 63, 114, 160, 120, 34, 35, 255, 50, 61, 0, 64, 46, 186, 227, 6, 204, 63, 124, 
  189, 85, 205, 21, 203, 50, 61, 0, 0, 108, 212, 157, 145, 204, 63, 114, 172, 230, 148, 70, 182, 14, 61, 0, 144, 19, 97, 251, 17, 205, 63, 11, 
  150, 174, 145, 219, 52, 26, 61, 0, 16, 253, 171, 89, 159, 205, 63, 115, 108, 215, 188, 35, 123, 32, 61, 0, 96, 126, 82, 61, 22, 206, 63, 228, 
  147, 46, 242, 105, 157, 49, 61, 0, 160, 2, 220, 44, 154, 206, 63, 135, 241, 129, 144, 245, 235, 32, 61, 0, 144, 148, 118, 88, 31, 207, 63, 0, 
  144, 23, 234, 235, 175, 7, 61, 0, 112, 219, 31, 128, 153, 207, 63, 104, 150, 242, 247, 125, 115, 34, 61, 0, 208, 9, 69, 91, 10, 208, 63, 127, 
  37, 83, 35, 91, 107, 31, 61, 0, 232, 251, 55, 128, 72, 208, 63, 198, 18, 185, 185, 147, 106, 27, 61, 0, 168, 33, 86, 49, 135, 208, 63, 174, 
  243, 191, 125, 218, 97, 50, 61, 0, 184, 106, 29, 113, 198, 208, 63, 50, 193, 48, 141, 74, 233, 53, 61, 0, 168, 210, 205, 217, 255, 208, 63, 
  128, 157, 241, 246, 14, 53, 22, 61, 0, 120, 194, 190, 47, 64, 209, 63, 139, 186, 34, 66, 32, 60, 49, 61, 0, 144, 105, 25, 151, 122, 209, 63, 
  153, 92, 45, 33, 121, 242, 33, 61, 0, 88, 172, 48, 122, 181, 209, 63, 126, 132, 255, 98, 62, 207, 61, 61, 0, 184, 58, 21, 219, 240, 209, 63, 
  223, 14, 12, 35, 46, 88, 39, 61, 0, 72, 66, 79, 14, 38, 210, 63, 249, 31, 164, 40, 16, 126, 21, 61, 0, 120, 17, 166, 98, 98, 210, 63, 18, 25, 
  12, 46, 26, 176, 18, 61, 0, 216, 67, 192, 113, 152, 210, 63, 121, 55, 158, 172, 105, 57, 43, 61, 0, 128, 11, 118, 193, 213, 210, 63, 191, 8, 
  15, 190, 222, 234, 58, 61, 0, 48, 187, 167, 179, 12, 211, 63, 50, 216, 182, 25, 153, 146, 56, 61, 0, 120, 159, 80, 19, 68, 211, 63, 88, 179, 
  18, 31, 49, 239, 31, 61, 0, 0, 0, 0, 0, 192, 219, 63, 0, 0, 0, 0, 0, 192, 219, 63, 0, 0, 0, 0, 0, 81, 219, 63, 0, 0, 0, 0, 0, 81, 219, 63, 0, 
  0, 0, 0, 240, 232, 218, 63, 0, 0, 0, 0, 240, 232, 218, 63, 0, 0, 0, 0, 224, 128, 218, 63, 0, 0, 0, 0, 224, 128, 218, 63, 0, 0, 0, 0, 192, 31, 
  218, 63, 0, 0, 0, 0, 192, 31, 218, 63, 0, 0, 0, 0, 160, 190, 217, 63, 0, 0, 0, 0, 160, 190, 217, 63, 0, 0, 0, 0, 128, 93, 217, 63, 0, 0, 0, 
  0, 128, 93, 217, 63, 0, 0, 0, 0, 80, 3, 217, 63, 0, 0, 0, 0, 80, 3, 217, 63, 0, 0, 0, 0, 32, 169, 216, 63, 0, 0, 0, 0, 32, 169, 216, 63, 0, 
  0, 0, 0, 224, 85, 216, 63, 0, 0, 0, 0, 224, 85, 216, 63, 0, 0, 0, 0, 40, 255, 215, 63, 0, 0, 0, 0, 40, 255, 215, 63, 0, 0, 0, 0, 96, 175, 
  215, 63, 0, 0, 0, 0, 96, 175, 215, 63, 0, 0, 0, 0, 152, 95, 215, 63, 0, 0, 0, 0, 152, 95, 215, 63, 0, 0, 0, 0, 208, 15, 215, 63, 0, 0, 0, 0, 
  208, 15, 215, 63, 0, 0, 0, 0, 128, 195, 214, 63, 0, 0, 0, 0, 128, 195, 214, 63, 0, 0, 0, 0, 168, 122, 214, 63, 0, 0, 0, 0, 168, 122, 214, 63, 
  0, 0, 0, 0, 208, 49, 214, 63, 0, 0, 0, 0, 208, 49, 214, 63, 0, 0, 0, 0, 112, 236, 213, 63, 0, 0, 0, 0, 112, 236, 213, 63, 0, 0, 0, 0, 16, 
  167, 213, 63, 0, 0, 0, 0, 16, 167, 213, 63, 0, 0, 0, 0, 40, 101, 213, 63, 0, 0, 0, 0, 40, 101, 213, 63, 0, 0, 0, 0, 64, 35, 213, 63, 0, 0, 0, 
  0, 64, 35, 213, 63, 0, 0, 0, 0, 208, 228, 212, 63, 0, 0, 0, 0, 208, 228, 212, 63, 0, 0, 0, 0, 96, 166, 212, 63, 0, 0, 0, 0, 96, 166, 212, 63, 
  0, 0, 0, 0, 104, 107, 212, 63, 0, 0, 0, 0, 104, 107, 212, 63, 0, 0, 0, 0, 248, 44, 212, 63, 0, 0, 0, 0, 248, 44, 212, 63, 0, 0, 0, 0, 120, 
  245, 211, 63, 0, 0, 0, 0, 120, 245, 211, 63, 0, 0, 0, 0, 128, 186, 211, 63, 0, 0, 0, 0, 128, 186, 211, 63, 0, 0, 0, 0, 0, 131, 211, 63, 0, 0, 
  0, 0, 0, 131, 211, 63, 0, 0, 0, 0, 248, 78, 211, 63, 0, 0, 0, 0, 248, 78, 211, 63, 0, 0, 0, 0, 120, 23, 211, 63, 0, 0, 0, 0, 120, 23, 211, 
  63, 0, 0, 0, 0, 112, 227, 210, 63, 0, 0, 0, 0, 112, 227, 210, 63, 0, 0, 0, 0, 224, 178, 210, 63, 0, 0, 0, 0, 224, 178, 210, 63, 0, 0, 0, 0, 
  216, 126, 210, 63, 0, 0, 0, 0, 216, 126, 210, 63, 0, 0, 0, 0, 72, 78, 210, 63, 0, 0, 0, 0, 72, 78, 210, 63, 0, 0, 0, 0, 184, 29, 210, 63, 0, 
  0, 0, 0, 184, 29, 210, 63, 0, 0, 0, 0, 160, 240, 209, 63, 0, 0, 0, 0, 160, 240, 209, 63, 0, 0, 0, 0, 136, 195, 209, 63, 0, 0, 0, 0, 136, 195, 
  209, 63, 0, 0, 0, 0, 112, 150, 209, 63, 0, 0, 0, 0, 112, 150, 209, 63, 0, 0, 0, 0, 88, 105, 209, 63, 0, 0, 0, 0, 88, 105, 209, 63, 0, 0, 0, 
  0, 184, 63, 209, 63, 0, 0, 0, 0, 184, 63, 209, 63, 0, 0, 0, 0, 160, 18, 209, 63, 0, 0, 0, 0, 160, 18, 209, 63, 0, 0, 0, 0, 0, 233, 208, 63, 
  0, 0, 0, 0, 0, 233, 208, 63, 0, 0, 0, 0, 216, 194, 208, 63, 0, 0, 0, 0, 216, 194, 208, 63, 0, 0, 0, 0, 56, 153, 208, 63, 0, 0, 0, 0, 56, 153, 
  208, 63, 0, 0, 0, 0, 16, 115, 208, 63, 0, 0, 0, 0, 16, 115, 208, 63, 0, 0, 0, 0, 112, 73, 208, 63, 0, 0, 0, 0, 112, 73, 208, 63, 0, 0, 0, 0, 
  192, 38, 208, 63, 0, 0, 0, 0, 192, 38, 208, 63, 0, 0, 0, 0, 152, 0, 208, 63, 0, 0, 0, 0, 152, 0, 208, 63, 0, 0, 0, 0, 224, 180, 207, 63, 0, 
  0, 0, 0, 224, 180, 207, 63, 0, 0, 0, 0, 128, 111, 207, 63, 0, 0, 0, 0, 128, 111, 207, 63, 0, 0, 0, 0, 32, 42, 207, 63, 0, 0, 0, 0, 32, 42, 
  207, 63, 0, 0, 0, 0, 192, 228, 206, 63, 0, 0, 0, 0, 192, 228, 206, 63, 0, 0, 0, 0, 96, 159, 206, 63, 0, 0, 0, 0, 96, 159, 206, 63, 0, 0, 0, 
  0, 0, 90, 206, 63, 0, 0, 0, 0, 0, 90, 206, 63, 0, 0, 0, 0, 144, 27, 206, 63, 0, 0, 0, 0, 144, 27, 206, 63, 0, 0, 0, 0, 48, 214, 205, 63, 0, 
  0, 0, 0, 48, 214, 205, 63, 0, 0, 0, 0, 192, 151, 205, 63, 0, 0, 0, 0, 192, 151, 205, 63, 0, 0, 0, 0, 80, 89, 205, 63, 0, 0, 0, 0, 80, 89, 
  205, 63, 0, 0, 0, 0, 224, 26, 205, 63, 0, 0, 0, 0, 224, 26, 205, 63, 0, 0, 0, 0, 96, 227, 204, 63, 0, 0, 0, 0, 96, 227, 204, 63, 0, 0, 0, 0, 
  240, 164, 204, 63, 0, 0, 0, 0, 240, 164, 204, 63, 0, 0, 0, 0, 112, 109, 204, 63, 0, 0, 0, 0, 112, 109, 204, 63, 0, 0, 0, 0, 0, 47, 204, 63},
  {0, 0, 0, 0, 0, 47, 204, 63, 0, 0, 0, 0, 128, 247, 203, 63, 0, 0, 0, 0, 128, 247, 203, 63, 0, 0, 0, 0, 0, 192, 203, 63, 0, 0, 0, 0, 0, 192, 
  203, 63, 0, 0, 0, 0, 0, 0, 224, 63},
  {20, (int)"exp", 29, (int)"pow", 26, (int)"log", 27, (int)"log10", 31, (int)"sinh", 19, (int)"cosh", 33, (int)"tanh", 14, (int)"asin", 13, 
  (int)"acos", 15, (int)"atan", 16, (int)"atan2", 5, (int)"sqrt", 30, (int)"sin", 18, (int)"cos", 32, (int)"tan", 12, (int)"ceil", 11, 
  (int)"floor", 21, (int)"fabs", 28, (int)"modf", 25, (int)"ldexp", 17, (int)"_cabs", 24, (int)"_hypot", 22, (int)"fmod", 23, (int)"frexp", 34, 
  (int)"_y0", 35, (int)"_y1", 36, (int)"_yn", 37, (int)"_logb", 38},
  {"_nextafter"},
  {115, 105, 110, 104, 0, 0, 0, 0, 99, 111, 115, 104, 0, 0, 0, 0, 116, 97, 110, 104, 0, 0, 0, 0, 97, 116, 97, 110, 0, 0, 0, 0, 97, 116, 97, 110, 
  50, 0, 0, 0, 115, 105, 110, 0, 99, 111, 115, 0, 116, 97, 110, 0, 99, 101, 105, 108, 0, 0, 0, 0, 102, 108, 111, 111, 114, 0, 0, 0, 102, 97, 
  98, 115, 0, 0, 0, 0, 109, 111, 100, 102, 0, 0, 0, 0, 108, 100, 101, 120, 112, 0, 0, 0, 95, 99, 97, 98, 115, 0, 0, 0, 95, 104, 121, 112, 111, 
  116, 0, 0, 102, 109, 111, 100, 0, 0, 0, 0, 102, 114, 101, 120, 112, 0, 0, 0, 95, 121, 48, 0, 95, 121, 49, 0, 95, 121, 110, 0, 95, 108, 111, 
  103, 98, 0, 0, 0, 95, 110, 101, 120, 116, 97, 102, 116, 101, 114, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 240, 127, 255, 255, 255, 255, 255, 255, 
  239, 127, 0, 0, 0, 0, 0, 0, 0, 128, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 221, 63, 34, 99, 0, 0, 0, 0, 13, 0, 0, 0, 104, 2, 0, 0, 108, 118, 1, 
  0, 108, 106, 1, 0, 0, 0, 0, 0, 160},
  {(void *)&dword_419178, (void *)&byte_417660},
  {3},
  {(void *)&off_41211c},
  {0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 1},
  {176, 33, 0, 0, 64, 37, 0, 0, 1, 42, 0, 0, 0, 0, 0, 0, 0, 16, 0, 0, 203, 14, 1, 0, 46, 116, 101, 120, 116, 36, 109, 110, 0, 0, 0, 0, 0, 32, 1, 
  0, 28, 1, 0, 0, 46, 105, 100, 97, 116, 97, 36, 53, 0, 0, 0, 0, 28, 33, 1, 0, 4, 0, 0, 0, 46, 48, 48, 99, 102, 103, 0, 0, 32, 33, 1, 0, 4, 0, 
  0, 0, 46, 67, 82, 84, 36, 88, 67, 65, 0, 0, 0, 0, 36, 33, 1, 0, 4, 0, 0, 0, 46, 67, 82, 84, 36, 88, 67, 65, 65, 0, 0, 0, 40, 33, 1, 0, 4, 0, 
  0, 0, 46, 67, 82, 84, 36, 88, 67, 90, 0, 0, 0, 0, 44, 33, 1, 0, 4, 0, 0, 0, 46, 67, 82, 84, 36, 88, 73, 65, 0, 0, 0, 0, 48, 33, 1, 0, 4, 0, 
  0, 0, 46, 67, 82, 84, 36, 88, 73, 65, 65, 0, 0, 0, 52, 33, 1, 0, 4, 0, 0, 0, 46, 67, 82, 84, 36, 88, 73, 65, 67, 0, 0, 0, 56, 33, 1, 0, 12, 
  0, 0, 0, 46, 67, 82, 84, 36, 88, 73, 67, 0, 0, 0, 0, 68, 33, 1, 0, 4, 0, 0, 0, 46, 67, 82, 84, 36, 88, 73, 90, 0, 0, 0, 0, 72, 33, 1, 0, 4, 
  0, 0, 0, 46, 67, 82, 84, 36, 88, 80, 65, 0, 0, 0, 0, 76, 33, 1, 0, 8, 0, 0, 0, 46, 67, 82, 84, 36, 88, 80, 88, 0, 0, 0, 0, 84, 33, 1, 0, 4, 
  0, 0, 0, 46, 67, 82, 84, 36, 88, 80, 88, 65, 0, 0, 0, 88, 33, 1, 0, 4, 0, 0, 0, 46, 67, 82, 84, 36, 88, 80, 90, 0, 0, 0, 0, 92, 33, 1, 0, 4, 
  0, 0, 0, 46, 67, 82, 84, 36, 88, 84, 65, 0, 0, 0, 0, 96, 33, 1, 0, 16, 0, 0, 0, 46, 67, 82, 84, 36, 88, 84, 90, 0, 0, 0, 0, 112, 33, 1, 0, 
  240, 84, 0, 0, 46, 114, 100, 97, 116, 97, 0, 0, 96, 118, 1, 0, 12, 0, 0, 0, 46, 114, 100, 97, 116, 97, 36, 115, 120, 100, 97, 116, 97, 0, 0, 
  0, 108, 118, 1, 0, 104, 2, 0, 0, 46, 114, 100, 97, 116, 97, 36, 122, 122, 122, 100, 98, 103, 0, 0, 0, 212, 120, 1, 0, 4, 0, 0, 0, 46, 114, 
  116, 99, 36, 73, 65, 65, 0, 0, 0, 0, 216, 120, 1, 0, 4, 0, 0, 0, 46, 114, 116, 99, 36, 73, 90, 90, 0, 0, 0, 0, 220, 120, 1, 0, 4, 0, 0, 0, 
  46, 114, 116, 99, 36, 84, 65, 65, 0, 0, 0, 0, 224, 120, 1, 0, 8, 0, 0, 0, 46, 114, 116, 99, 36, 84, 90, 90, 0, 0, 0, 0, 232, 120, 1, 0, 252, 
  3, 0, 0, 46, 120, 100, 97, 116, 97, 36, 120, 0, 0, 0, 0, 228, 124, 1, 0, 40, 0, 0, 0, 46, 105, 100, 97, 116, 97, 36, 50, 0, 0, 0, 0, 12, 125, 
  1, 0, 20, 0, 0, 0, 46, 105, 100, 97, 116, 97, 36, 51, 0, 0, 0, 0, 32, 125, 1, 0, 28, 1, 0, 0, 46, 105, 100, 97, 116, 97, 36, 52, 0, 0, 0, 0, 
  60, 126, 1, 0, 36, 5, 0, 0, 46, 105, 100, 97, 116, 97, 36, 54, 0, 0, 0, 0, 0, 144, 1, 0, 48, 10, 0, 0, 46, 100, 97, 116, 97, 0, 0, 0, 48, 
  154, 1, 0, 44, 10, 0, 0, 46, 98, 115, 115, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 254, 255, 255, 255, 0, 0, 
  0, 0, 204, 255, 255, 255, 0, 0, 0, 0, 254, 255, 255, 255},
  {(void *)sub_401812, (void *)sub_401826},
  {0, 0, 0, 0, 254, 255, 255, 255, 0, 0, 0, 0, 216, 255, 255, 255, 0, 0, 0, 0, 254, 255, 255, 255},
  {(void *)sub_401b6e, (void *)sub_401b81},
  {0, 0, 0, 0, 254, 255, 255, 255, 0, 0, 0, 0, 216, 255, 255, 255, 0, 0, 0, 0, 254, 255, 255, 255},
  {(void *)sub_40314c, (void *)sub_403183},
  {0, 0, 0, 0, 254, 255, 255, 255, 0, 0, 0, 0, 212, 255, 255, 255, 0, 0, 0, 0, 254, 255, 255, 255},
  {(void *)sub_403939},
  {0, 0, 0, 0, 254, 255, 255, 255, 0, 0, 0, 0, 216, 255, 255, 255, 0, 0, 0, 0, 254, 255, 255, 255},
  {(void *)sub_4055fd, (void *)sub_40560d},
  {0, 0, 0, 0, 254, 255, 255, 255, 0, 0, 0, 0, 216, 255, 255, 255, 0, 0, 0, 0, 254, 255, 255, 255},
  {(void *)sub_40553a},
  {0, 0, 0, 0, 254, 255, 255, 255, 0, 0, 0, 0, 212, 255, 255, 255, 0, 0, 0, 0, 254, 255, 255, 255},
  {(void *)sub_40585f},
  {0, 0, 0, 0, 254, 255, 255, 255, 0, 0, 0, 0, 212, 255, 255, 255, 0, 0, 0, 0, 254, 255, 255, 255},
  {(void *)sub_4059d0},
  {0, 0, 0, 0, 254, 255, 255, 255, 0, 0, 0, 0, 212, 255, 255, 255, 0, 0, 0, 0, 254, 255, 255, 255},
  {(void *)sub_40597f},
  {0, 0, 0, 0, 254, 255, 255, 255, 0, 0, 0, 0, 216, 255, 255, 255, 0, 0, 0, 0, 254, 255, 255, 255},
  {(void *)sub_405e4f, (void *)sub_405e53},
  {0, 0, 0, 0, 254, 255, 255, 255, 0, 0, 0, 0, 208, 255, 255, 255, 0, 0, 0, 0, 254, 255, 255, 255},
  {(void *)sub_406b1e},
  {0, 0, 0, 0, 254, 255, 255, 255, 0, 0, 0, 0, 216, 255, 255, 255, 0, 0, 0, 0, 254, 255, 255, 255},
  {(void *)sub_406b9d},
  {0, 0, 0, 0, 254, 255, 255, 255, 0, 0, 0, 0, 180, 255, 255, 255, 0, 0, 0, 0, 254, 255, 255, 255},
  {(void *)sub_406c3f},
  {0, 0, 0, 0, 254, 255, 255, 255, 0, 0, 0, 0, 212, 255, 255, 255, 0, 0, 0, 0, 254, 255, 255, 255},
  {(void *)sub_406f9e},
  {0, 0, 0, 0, 254, 255, 255, 255, 0, 0, 0, 0, 216, 255, 255, 255, 0, 0, 0, 0, 254, 255, 255, 255},
  {(void *)sub_407867},
  {0, 0, 0, 0, 254, 255, 255, 255, 0, 0, 0, 0, 216, 255, 255, 255, 0, 0, 0, 0, 254, 255, 255, 255},
  {(void *)sub_407963},
  {0, 0, 0, 0, 254, 255, 255, 255, 0, 0, 0, 0, 216, 255, 255, 255, 0, 0, 0, 0, 254, 255, 255, 255},
  {(void *)sub_4078c8},
  {0, 0, 0, 0, 254, 255, 255, 255, 0, 0, 0, 0, 216, 255, 255, 255, 0, 0, 0, 0, 254, 255, 255, 255},
  {(void *)sub_407913},
  {0, 0, 0, 0, 254, 255, 255, 255, 0, 0, 0, 0, 212, 255, 255, 255, 0, 0, 0, 0, 254, 255, 255, 255},
  {(void *)sub_40980e},
  {0, 0, 0, 0, 254, 255, 255, 255, 0, 0, 0, 0, 216, 255, 255, 255, 0, 0, 0, 0, 254, 255, 255, 255},
  {(void *)sub_40934f},
  {0, 0, 0, 0, 254, 255, 255, 255, 0, 0, 0, 0, 208, 255, 255, 255, 0, 0, 0, 0, 254, 255, 255, 255},
  {(void *)sub_40a2c9},
  {0, 0, 0, 0, 254, 255, 255, 255, 0, 0, 0, 0, 212, 255, 255, 255, 0, 0, 0, 0, 254, 255, 255, 255},
  {(void *)sub_40ab0c},
  {0, 0, 0, 0, 254, 255, 255, 255, 0, 0, 0, 0, 212, 255, 255, 255, 0, 0, 0, 0, 254, 255, 255, 255},
  {(void *)sub_40ad19},
  {0, 0, 0, 0, 254, 255, 255, 255, 0, 0, 0, 0, 188, 255, 255, 255, 0, 0, 0, 0, 254, 255, 255, 255},
  {(void *)sub_40afba},
  {0, 0, 0, 0, 254, 255, 255, 255, 0, 0, 0, 0, 212, 255, 255, 255, 0, 0, 0, 0, 254, 255, 255, 255},
  {(void *)sub_40ad70},
  {0, 0, 0, 0, 254, 255, 255, 255, 0, 0, 0, 0, 208, 255, 255, 255, 0, 0, 0, 0, 254, 255, 255, 255},
  {(void *)sub_40b7dd},
  {0, 0, 0, 0, 254, 255, 255, 255, 0, 0, 0, 0, 212, 255, 255, 255, 0, 0, 0, 0, 254, 255, 255, 255},
  {(void *)sub_40b873},
  {0, 0, 0, 0, 254, 255, 255, 255, 0, 0, 0, 0, 208, 255, 255, 255, 0, 0, 0, 0, 254, 255, 255, 255},
  {(void *)sub_40c13f},
  {0, 0, 0, 0, 254, 255, 255, 255, 0, 0, 0, 0, 216, 255, 255, 255, 0, 0, 0, 0, 254, 255, 255, 255},
  {(void *)sub_40ec21, (void *)sub_40ec3d},
  {0, 0, 0, 0, 254, 255, 255, 255, 0, 0, 0, 0, 212, 255, 255, 255, 0, 0, 0, 0, 254, 255, 255, 255},
  {(void *)sub_40ed80},
  {0, 0, 0, 0, 254, 255, 255, 255, 0, 0, 0, 0, 200, 255, 255, 255, 0, 0, 0, 0, 254, 255, 255, 255},
  {(void *)sub_40efc1},
  {0, 0, 0, 0, 254, 255, 255, 255, 0, 0, 0, 0, 216, 255, 255, 255, 0, 0, 0, 0, 254, 255, 255, 255},
  {(void *)sub_4118c9, (void *)sub_4118dc},
  {48, 126, 1, 0, 0, 0, 0, 0, 0, 0, 0, 0, 114, 126, 1, 0, 16, 33, 1, 0, 32, 125, 1, 0, 0, 0, 0, 0, 0, 0, 0, 0, 204, 127, 1, 0, 0, 32, 1, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 68, 129, 1, 0, 64, 131, 1, 0, 50, 131, 1, 0, 126, 126, 1, 0, 142, 126, 1, 0, 158, 
  126, 1, 0, 186, 126, 1, 0, 216, 126, 1, 0, 236, 126, 1, 0, 0, 127, 1, 0, 28, 127, 1, 0, 54, 127, 1, 0, 76, 127, 1, 0, 98, 127, 1, 0, 124, 
  127, 1, 0, 146, 127, 1, 0, 166, 127, 1, 0, 184, 127, 1, 0, 218, 127, 1, 0, 230, 127, 1, 0, 246, 127, 1, 0, 14, 128, 1, 0, 38, 128, 1, 0, 62, 
  128, 1, 0, 102, 128, 1, 0, 114, 128, 1, 0, 128, 128, 1, 0, 142, 128, 1, 0, 152, 128, 1, 0, 166, 128, 1, 0, 184, 128, 1, 0, 202, 128, 1, 0, 
  220, 128, 1, 0, 236, 128, 1, 0, 248, 128, 1, 0, 14, 129, 1, 0, 28, 129, 1, 0, 50, 129, 1, 0, 80, 131, 1, 0, 86, 129, 1, 0, 98, 129, 1, 0, 
  110, 129, 1, 0, 128, 129, 1, 0, 144, 129, 1, 0, 158, 129, 1, 0, 170, 129, 1, 0, 190, 129, 1, 0, 206, 129, 1, 0, 224, 129, 1, 0, 234, 129, 1, 
  0, 246, 129, 1, 0, 2, 130, 1, 0, 24, 130, 1, 0, 46, 130, 1, 0, 72, 130, 1, 0, 98, 130, 1, 0, 124, 130, 1, 0, 140, 130, 1, 0, 158, 130, 1, 0, 
  176, 130, 1, 0, 196, 130, 1, 0, 212, 130, 1, 0, 230, 130, 1, 0, 246, 130, 1, 0, 10, 131, 1, 0, 22, 131, 1, 0, 36, 131, 1, 0, 0, 0, 0, 0, 90, 
  126, 1, 0, 60, 126, 1, 0, 0, 0, 0, 0, 39, 0, 66, 67, 114, 121, 112, 116, 79, 112, 101, 110, 65, 108, 103, 111, 114, 105, 116, 104, 109, 80, 
  114, 111, 118, 105, 100, 101, 114, 0, 12, 0, 66, 67, 114, 121, 112, 116, 68, 101, 114, 105, 118, 101, 75, 101, 121, 80, 66, 75, 68, 70, 50, 
  0, 98, 99, 114, 121, 112, 116, 46, 100, 108, 108, 0, 0, 198, 5, 86, 105, 114, 116, 117, 97, 108, 65, 108, 108, 111, 99, 0, 0, 97, 2, 71, 101, 
  116, 76, 97, 115, 116, 69, 114, 114, 111, 114, 0, 0, 173, 5, 85, 110, 104, 97, 110, 100, 108, 101, 100, 69, 120, 99, 101, 112, 116, 105, 111, 
  110, 70, 105, 108, 116, 101, 114, 0, 0, 109, 5, 83, 101, 116, 85, 110, 104, 97, 110, 100, 108, 101, 100, 69, 120, 99, 101, 112, 116, 105, 
  111, 110, 70, 105, 108, 116, 101, 114, 0, 23, 2, 71, 101, 116, 67, 117, 114, 114, 101, 110, 116, 80, 114, 111, 99, 101, 115, 115, 0, 140, 5, 
  84, 101, 114, 109, 105, 110, 97, 116, 101, 80, 114, 111, 99, 101, 115, 115, 0, 0, 134, 3, 73, 115, 80, 114, 111, 99, 101, 115, 115, 111, 114, 
  70, 101, 97, 116, 117, 114, 101, 80, 114, 101, 115, 101, 110, 116, 0, 77, 4, 81, 117, 101, 114, 121, 80, 101, 114, 102, 111, 114, 109, 97, 
  110, 99, 101, 67, 111, 117, 110, 116, 101, 114, 0, 24, 2, 71, 101, 116, 67, 117, 114, 114, 101, 110, 116, 80, 114, 111, 99, 101, 115, 115, 
  73, 100, 0, 28, 2, 71, 101, 116, 67, 117, 114, 114, 101, 110, 116, 84, 104, 114, 101, 97, 100, 73, 100, 0, 0, 233, 2, 71, 101, 116, 83, 121, 
  115, 116, 101, 109, 84, 105, 109, 101, 65, 115, 70, 105, 108, 101, 84, 105, 109, 101, 0, 99, 3, 73, 110, 105, 116, 105, 97, 108, 105, 122, 
  101, 83, 76, 105, 115, 116, 72, 101, 97, 100, 0, 127, 3, 73, 115, 68, 101, 98, 117, 103, 103, 101, 114, 80, 114, 101, 115, 101, 110, 116, 0, 
  208, 2, 71, 101, 116, 83, 116, 97, 114, 116, 117, 112, 73, 110, 102, 111, 87, 0, 120, 2, 71, 101, 116, 77, 111, 100, 117, 108, 101, 72, 97, 
  110, 100, 108, 101, 87, 0, 0, 75, 69, 82, 78, 69, 76, 51, 50, 46, 100, 108, 108, 0, 0, 211, 4, 82, 116, 108, 85, 110, 119, 105, 110, 100, 0, 
  50, 5, 83, 101, 116, 76, 97, 115, 116, 69, 114, 114, 111, 114, 0, 0, 49, 1, 69, 110, 116, 101, 114, 67, 114, 105, 116, 105, 99, 97, 108, 83, 
  101, 99, 116, 105, 111, 110, 0, 0, 189, 3, 76, 101, 97, 118, 101, 67, 114, 105, 116, 105, 99, 97, 108, 83, 101, 99, 116, 105, 111, 110, 0, 0, 
  16, 1, 68, 101, 108, 101, 116, 101, 67, 114, 105, 116, 105, 99, 97, 108, 83, 101, 99, 116, 105, 111, 110, 0, 95, 3, 73, 110, 105, 116, 105, 
  97, 108, 105, 122, 101, 67, 114, 105, 116, 105, 99, 97, 108, 83, 101, 99, 116, 105, 111, 110, 65, 110, 100, 83, 112, 105, 110, 67, 111, 117, 
  110, 116, 0, 158, 5, 84, 108, 115, 65, 108, 108, 111, 99, 0, 0, 160, 5, 84, 108, 115, 71, 101, 116, 86, 97, 108, 117, 101, 0, 161, 5, 84, 
  108, 115, 83, 101, 116, 86, 97, 108, 117, 101, 0, 159, 5, 84, 108, 115, 70, 114, 101, 101, 0, 171, 1, 70, 114, 101, 101, 76, 105, 98, 114, 
  97, 114, 121, 0, 174, 2, 71, 101, 116, 80, 114, 111, 99, 65, 100, 100, 114, 101, 115, 115, 0, 0, 195, 3, 76, 111, 97, 100, 76, 105, 98, 114, 
  97, 114, 121, 69, 120, 87, 0, 0, 98, 4, 82, 97, 105, 115, 101, 69, 120, 99, 101, 112, 116, 105, 111, 110, 0, 0, 210, 2, 71, 101, 116, 83, 
  116, 100, 72, 97, 110, 100, 108, 101, 0, 0, 18, 6, 87, 114, 105, 116, 101, 70, 105, 108, 101, 0, 116, 2, 71, 101, 116, 77, 111, 100, 117, 
  108, 101, 70, 105, 108, 101, 78, 97, 109, 101, 87, 0, 0, 94, 1, 69, 120, 105, 116, 80, 114, 111, 99, 101, 115, 115, 0, 119, 2, 71, 101, 116, 
  77, 111, 100, 117, 108, 101, 72, 97, 110, 100, 108, 101, 69, 120, 87, 0, 0, 214, 1, 71, 101, 116, 67, 111, 109, 109, 97, 110, 100, 76, 105, 
  110, 101, 65, 0, 215, 1, 71, 101, 116, 67, 111, 109, 109, 97, 110, 100, 76, 105, 110, 101, 87, 0, 69, 3, 72, 101, 97, 112, 65, 108, 108, 111, 
  99, 0, 73, 3, 72, 101, 97, 112, 70, 114, 101, 101, 0, 0, 155, 0, 67, 111, 109, 112, 97, 114, 101, 83, 116, 114, 105, 110, 103, 87, 0, 0, 177, 
  3, 76, 67, 77, 97, 112, 83, 116, 114, 105, 110, 103, 87, 0, 0, 78, 2, 71, 101, 116, 70, 105, 108, 101, 84, 121, 112, 101, 0, 117, 1, 70, 105, 
  110, 100, 67, 108, 111, 115, 101, 0, 123, 1, 70, 105, 110, 100, 70, 105, 114, 115, 116, 70, 105, 108, 101, 69, 120, 87, 0, 0, 140, 1, 70, 
  105, 110, 100, 78, 101, 120, 116, 70, 105, 108, 101, 87, 0, 139, 3, 73, 115, 86, 97, 108, 105, 100, 67, 111, 100, 101, 80, 97, 103, 101, 0, 
  178, 1, 71, 101, 116, 65, 67, 80, 0, 0, 151, 2, 71, 101, 116, 79, 69, 77, 67, 80, 0, 0, 193, 1, 71, 101, 116, 67, 80, 73, 110, 102, 111, 0, 
  239, 3, 77, 117, 108, 116, 105, 66, 121, 116, 101, 84, 111, 87, 105, 100, 101, 67, 104, 97, 114, 0, 254, 5, 87, 105, 100, 101, 67, 104, 97, 
  114, 84, 111, 77, 117, 108, 116, 105, 66, 121, 116, 101, 0, 55, 2, 71, 101, 116, 69, 110, 118, 105, 114, 111, 110, 109, 101, 110, 116, 83, 
  116, 114, 105, 110, 103, 115, 87, 0, 0, 170, 1, 70, 114, 101, 101, 69, 110, 118, 105, 114, 111, 110, 109, 101, 110, 116, 83, 116, 114, 105, 
  110, 103, 115, 87, 0, 20, 5, 83, 101, 116, 69, 110, 118, 105, 114, 111, 110, 109, 101, 110, 116, 86, 97, 114, 105, 97, 98, 108, 101, 87, 0, 
  74, 5, 83, 101, 116, 83, 116, 100, 72, 97, 110, 100, 108, 101, 0, 0, 215, 2, 71, 101, 116, 83, 116, 114, 105, 110, 103, 84, 121, 112, 101, 
  87, 0, 0, 180, 2, 71, 101, 116, 80, 114, 111, 99, 101, 115, 115, 72, 101, 97, 112, 0, 0, 159, 1, 70, 108, 117, 115, 104, 70, 105, 108, 101, 
  66, 117, 102, 102, 101, 114, 115, 0, 0, 234, 1, 71, 101, 116, 67, 111, 110, 115, 111, 108, 101, 67, 80, 0, 0, 252, 1, 71, 101, 116, 67, 111, 
  110, 115, 111, 108, 101, 77, 111, 100, 101, 0, 0, 76, 2, 71, 101, 116, 70, 105, 108, 101, 83, 105, 122, 101, 69, 120, 0, 35, 5, 83, 101, 116, 
  70, 105, 108, 101, 80, 111, 105, 110, 116, 101, 114, 69, 120, 0, 0, 78, 3, 72, 101, 97, 112, 83, 105, 122, 101, 0, 0, 76, 3, 72, 101, 97, 
  112, 82, 101, 65, 108, 108, 111, 99, 0, 134, 0, 67, 108, 111, 115, 101, 72, 97, 110, 100, 108, 101, 0, 203, 0, 67, 114, 101, 97, 116, 101, 
  70, 105, 108, 101, 87, 0, 17, 6, 87, 114, 105, 116, 101, 67, 111, 110, 115, 111, 108, 101, 87, 0, 9, 1, 68, 101, 99, 111, 100, 101, 80, 111, 
  105, 110, 116, 101, 114},
};
__declspec(align(16)) struct data_419000 data_419000 = {
  {127, 55, 113, 64, 35, 152, 147, 212, 0, 81, 191, 78, 4, 99, 11, 177, 227, 188, 104, 20, 246, 118, 182, 54, 117, 142, 134, 77, 106, 180, 7, 
  147, 44, 178, 225, 208, 22, 223, 188, 253, 199, 245, 115, 45, 89},
  45,
  {79, 110, 32, 121, 111, 117, 114, 32, 112, 108, 97, 116, 101, 44, 32, 121, 111, 117, 32, 115, 101, 101, 32, 102, 111, 117, 114, 32, 111, 108, 
  105, 118, 101, 115, 46, 10},
  {78, 111, 44, 32, 110, 101, 118, 101, 114, 109, 105, 110, 100, 46, 10},
  {89, 111, 117, 32, 108, 101, 97, 118, 101, 32, 116, 104, 101, 32, 114, 111, 111, 109, 44, 32, 97, 110, 100, 32, 97, 32, 109, 111, 117, 115, 
  101, 32, 69, 65, 84, 83, 32, 111, 110, 101, 33, 10},
  {78, 105, 98, 98, 108, 101, 46, 46, 46, 10},
  {87, 104, 101, 110, 32, 121, 111, 117, 32, 114, 101, 116, 117, 114, 110, 44, 32, 121, 111, 117, 32, 111, 110, 108, 121, 58, 32, 37, 115, 10},
  "salty",
  {37, 115, 10},
  {111, 117, 116, 32, 33, 61, 32, 78, 85, 76, 76, 32, 99, 104, 101, 99, 107, 32, 102, 97, 105, 108, 101, 100, 44, 32, 37, 117, 10},
  {111, 117, 116, 108, 101, 110, 32, 60, 32, 105, 110, 108, 101, 110, 32, 99, 104, 101, 99, 107, 32, 102, 97, 105, 108, 101, 100, 44, 32, 37, 
  117, 10},
  {83, 0, 72, 0, 65, 0, 53, 0, 49, 0, 50},
  {66, 67, 114, 121, 112, 116, 79, 112, 101, 110, 65, 108, 103, 111, 114, 105, 116, 104, 109, 80, 114, 111, 118, 105, 100, 101, 114, 32, 102, 
  97, 105, 108, 101, 100, 44, 32, 37, 48, 56, 120, 10},
  {66, 67, 114, 121, 112, 116, 68, 101, 114, 105, 118, 101, 75, 101, 121, 80, 66, 75, 68, 70, 50, 32, 102, 97, 105, 108, 101, 100, 44, 32, 37, 
  48, 56, 120, 10},
  0x44bf19b1,
  -1153374642,
  {255, 255, 255, 255},
  1,
  {0},
  1,
  {0},
  -1,
};
int dword_4191b4;
int dword_4191b8;
int dword_4191bc;
__declspec(align(16)) struct data_4191c0 data_4191c0 = {
  {0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 1, 32, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 2, 32, 0, 0, 1, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 2, 36, 0, 0, 2},
  2,
  {0},
  {12},
  {8},
  {0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 255, 255, 255, 255, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 128, 0, 10, 
  10, 10},
  -1,
  {0},
  {(void *)&byte_4139c0},
  {1, 0, 0, 0, 0, 0, 0, 0, 1, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 1},
  {(void *)&byte_419378},
  {0},
  {(void *)&byte_419378},
  {0},
  {(void *)&byte_419378},
  {0},
  {(void *)&byte_419378},
  {0},
  {(void *)&byte_419378},
  {0},
  {(void *)&unk_4198a0},
  {0},
  {(void *)&byte_413c40, (void *)&byte_413dc0, (void *)&off_4133c0},
  {0},
  (int)(void *)&off_4192b8,
  (int)(void *)&byte_419380,
  {67},
  {0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 16, 16, 16, 
  16, 16, 16, 16, 16, 16, 16, 16, 16, 16, 16, 16, 16, 16, 16, 16, 16, 16, 16, 16, 16, 16, 16, 0, 0, 0, 0, 0, 0, 32, 32, 32, 32, 32, 32, 32, 32, 
  32, 32, 32, 32, 32, 32, 32, 32, 32, 32, 32, 32, 32, 32, 32, 32, 32, 32, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 97, 98, 99, 100, 101, 102, 103, 104, 
  105, 106, 107, 108, 109, 110, 111, 112, 113, 114, 115, 116, 117, 118, 119, 120, 121, 122, 0, 0, 0, 0, 0, 0, 65, 66, 67, 68, 69, 70, 71, 72, 
  73, 74, 75, 76, 77, 78, 79, 80, 81, 82, 83, 84, 85, 86, 87, 88, 89, 90},
  {0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 16, 16, 16, 16, 16, 16, 16, 16, 16, 16, 16, 16, 16, 16, 16, 16, 16, 16, 16, 16, 16, 
  16, 16, 16, 16, 16, 0, 0, 0, 0, 0, 0, 32, 32, 32, 32, 32, 32, 32, 32, 32, 32, 32, 32, 32, 32, 32, 32, 32, 32, 32, 32, 32, 32, 32, 32, 32, 32},
  {0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 97, 98, 99, 100, 101, 102, 103, 104, 105, 106, 107, 108, 109, 110, 111, 112, 113, 114, 
  115, 116, 117, 118, 119, 120, 121, 122, 0, 0, 0, 0, 0, 0, 65, 66, 67, 68, 69, 70, 71, 72, 73, 74, 75, 76, 77, 78, 79, 80, 81, 82, 83, 84, 85, 
  86, 87, 88, 89, 90},
  {1, 2, 4, 8},
  {0},
  {164, 3, 0, 0, 96, 130, 121, 130, 33, 0, 0, 0, 0, 0, 0, 0, 166, 223, 0, 0, 0, 0, 0, 0, 161, 165, 0, 0, 0, 0, 0, 0, 129, 159, 224, 252, 0, 0, 
  0, 0, 64, 126, 128, 252, 0, 0, 0, 0, 168, 3, 0, 0, 193, 163, 218, 163, 32, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 129, 254, 0, 0, 0, 0, 0, 0, 64, 254, 0, 0, 0, 0, 0, 0, 181, 3, 0, 0, 193, 163, 218, 163, 32, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 129, 254, 0, 0, 0, 0, 0, 0, 65, 254, 0, 0, 0, 0, 0, 0, 182, 3, 0, 0, 207, 162, 228, 162, 26, 0, 229, 162, 232, 162, 
  91, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 129, 254, 0, 0, 0, 0, 0, 0, 64, 126, 161, 254, 0, 0, 0, 0, 81, 5, 0, 0, 81, 218, 94, 
  218, 32, 0, 95, 218, 106, 218, 50, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 129, 211, 216, 222, 224, 249, 0, 0, 49, 126, 129, 254, 
  0, 0, 0, 0, 240, 152, 65},
};
int dword_4198a4 = (int)(void *)&byte_41a410;
int dword_4198a8 = (int)(void *)&byte_41a410;
int dword_4198ac = (int)(void *)&byte_41a410;
int dword_4198b0 = (int)(void *)&byte_41a410;
int dword_4198b4 = (int)(void *)&byte_41a410;
int dword_4198b8 = (int)(void *)&byte_41a410;
int dword_4198bc = (int)(void *)&byte_41a410;
int dword_4198c0 = (int)(void *)&byte_41a410;
int dword_4198c4 = (int)(void *)&byte_41a410;
int dword_4198d0 = (int)(void *)&byte_4198f4;
int dword_4198d4 = (int)(void *)&byte_41a414;
int dword_4198d8 = (int)(void *)&byte_41a414;
int dword_4198dc = (int)(void *)&byte_41a414;
int dword_4198e0 = (int)(void *)&byte_41a414;
int dword_4198e4 = (int)(void *)&byte_41a414;
int dword_4198e8 = (int)(void *)&byte_41a414;
int dword_4198ec = (int)(void *)&byte_41a414;
__declspec(align(16)) struct data_4198f0 data_4198f0 = {
  {46},
  {46},
  -2,
  {0},
  1,
  {0},
  {0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 2, 2, 2, 2, 2, 2, 2, 2, 2, 2, 2, 
  2, 2, 2, 2, 2, 3, 3, 3, 3, 3, 3, 3, 3},
  {0},
  -2,
};
int dword_419a30;
int dword_419a34;
int dword_419a3c;
int dword_419a40;
int dword_419a44;
int dword_419a80;
int dword_419b1c;
int dword_419b20;
int dword_419b24;
int dword_419b28;
int dword_419b2c;
int dword_419b30;
int dword_419b34;
int dword_419b38;
int dword_419b40;
int dword_419b44;
volatile int unk_419d50;
unsigned __int8 byte_419d54;
unsigned __int8 byte_419d55;
struct data_419d58 data_419d58;
int dword_419e38;
int dword_419e3c;
int dword_419e40;
int dword_419e44;
__declspec(align(8)) struct data_419e48 data_419e48;
unsigned __int8 byte_41a2b4;
__declspec(align(8)) struct data_41a2b8 data_41a2b8;
#pragma pack(pop)


int __cdecl sub_401000(int a1)
{
  unsigned int v1;
  unsigned int v2;
  int v3;
  int v4;
  int v5;
  _BYTE var_50 [72];

  *(int *)((int)var_50 + 0x20) = 0;
  *(int *)((int)var_50 + 0x1c) = 0;
  *(int *)((int)var_50 + 0x18) = 0;
  *(_BYTE *)((int)var_50 + 0x24) = 'P';
  *(_BYTE *)((int)var_50 + 0x25) = '^';
  *(_BYTE *)((int)var_50 + 0x26) = '^';
  *(_BYTE *)((int)var_50 + 0x27) = 163;
  *(_BYTE *)((int)var_50 + 0x28) = 'O';
  *(_BYTE *)((int)var_50 + 0x29) = '[';
  *(_BYTE *)((int)var_50 + 0x2a) = 'Q';
  *(_BYTE *)((int)var_50 + 0x2b) = '^';
  *(_BYTE *)((int)var_50 + 0x2c) = '^';
  *(_BYTE *)((int)var_50 + 0x2d) = 151;
  *(_BYTE *)((int)var_50 + 0x2e) = 163;
  *(_BYTE *)((int)var_50 + 0x2f) = 128;
  *(_BYTE *)((int)var_50 + 0x30) = 144;
  *(_BYTE *)((int)var_50 + 0x31) = 163;
  *(_BYTE *)((int)var_50 + 0x32) = 128;
  *(_BYTE *)((int)var_50 + 0x33) = 144;
  *(_BYTE *)((int)var_50 + 0x34) = 163;
  *(_BYTE *)((int)var_50 + 0x35) = 128;
  *(_BYTE *)((int)var_50 + 0x36) = 144;
  *(_BYTE *)((int)var_50 + 0x37) = 163;
  *(_BYTE *)((int)var_50 + 0x38) = 128;
  *(_BYTE *)((int)var_50 + 0x39) = 144;
  *(_BYTE *)((int)var_50 + 0x3a) = 163;
  *(_BYTE *)((int)var_50 + 0x3b) = 128;
  *(_BYTE *)((int)var_50 + 0x3c) = 144;
  *(_BYTE *)((int)var_50 + 0x3d) = 163;
  *(_BYTE *)((int)var_50 + 0x3e) = 128;
  *(_BYTE *)((int)var_50 + 0x3f) = 144;
  *(_BYTE *)((int)var_50 + 0x40) = 163;
  *(_BYTE *)((int)var_50 + 0x41) = 128;
  *(_BYTE *)((int)var_50 + 0x42) = 144;
  *(_BYTE *)((int)var_50 + 0x43) = 162;
  *(_BYTE *)((int)var_50 + 0x44) = 163;
  *(_BYTE *)((int)var_50 + 0x45) = 'k';
  *(_BYTE *)((int)var_50 + 0x46) = 127;
  *(_BYTE *)((int)var_50 + 0x47) = 0;
  *(int *)((int)var_50 + 0x14) = (int)&byte_419034;
  sub_401240(&byte_419034, 0);
  *(int *)((int)var_50 + 0x14) = a1;
  v1 = sub_403720(a1);
  *(_DWORD *)((int)var_50 + 0x1c) = v1;
  if (v1 == 0 || v1 > 35) {
    // never ran
    *(int *)((int)var_50 + 0x14) = (int)&byte_41905c;
    return sub_401240(&byte_41905c, 0);
  }
  *(int *)((int)var_50 + 0x14) = (int)&byte_41906c;
  sub_401240(&byte_41906c, 0);
  *(int *)((int)var_50 + 0x20) = 0;
  while (true) {
    v2 = *(_DWORD *)((int)var_50 + 0x20);
    if (v2 > 35 || (*(_BYTE *)((int)var_50 + v2 + 36) == 0 || *(_BYTE *)(a1 + v2) == 0)) {
      break;
    }
    *(int *)((int)var_50 + 0x14) = 64;
    *(int *)((int)var_50 + 0x10) = 0x3000;
    *(int *)((int)var_50 + 0xc) = 4096;
    *(int *)((int)var_50 + 8) = 0;
    v3 = VirtualAlloc(0, 4096, 0x3000, 64);
    *(int *)((int)var_50 + 0x18) = v3;
    v4 = *(int *)((int)var_50 + 0x20);
    *(_BYTE *)v3 = (unsigned __int8)(*(_BYTE *)((int)var_50 + v4 + 36) + *(_BYTE *)(a1 + v4));
    (*(code *)*(int *)((int)var_50 + 0x18))();
    *(int *)((int)var_50 + 0x14) = (int)&byte_419098;
    sub_401240(&byte_419098, 0);
    (*(int *)((int)var_50 + 0x20))++;
  }
  *(int *)((int)var_50 + 0x14) = a1;
  *(int *)((int)var_50 + 0x10) = (int)&byte_4190a4;
  sub_401240(&byte_4190a4, a1);
  v5 = dword_419030;
  *(int *)((int)var_50 + 0x14) = v5;
  *(int *)((int)var_50 + 0x10) = (int)&byte_419000;
  *(int *)((int)var_50 + 0xc) = (int)&byte_4190c4;
  *(int *)((int)var_50 + 8) = a1;
  *(int *)((int)var_50 + 4) = v5;
  *(int *)var_50 = (int)&byte_419000;
  sub_401280(&byte_419000, v5, a1,&byte_4190c4,&byte_419000, v5);
  *(int *)((int)var_50 + 0x14) = (int)&byte_419000;
  *(int *)((int)var_50 + 0x10) = (int)&byte_4190cc;
  return sub_401240(&byte_4190cc,&byte_419000);
}


int __cdecl sub_4011d0(int a1, int a2)
{

  if (a1 != 2) {
    // never ran
    return 0;
  }
  sub_401000(*(int *)(a2 + 4));
  return 0;
}


int __cdecl sub_401200(void)
{

  return (int)&byte_41a440;
}


int __cdecl sub_401210(int a1, int a2, int a3, int a4)
{
  int v1;

  v1 = sub_401200();
  return sub_404c4b(*(int *)v1,*(int *)(v1 + 4), a1, a2, a3, a4);
}


int __cdecl sub_401240(int a1, int a2)
{
  int v1;
  int local_res8;

  local_res8 = a2;
  v1 = sub_403873(1);
  return sub_401210(v1, a1, 0,&local_res8);
}


void __cdecl sub_401615(void)
{
  int in_RCX;
  int v1;
  int v2;
  int v3;
  int unaff_RBX;
  int unaff_RSI;
  int unaff_RDI;
  int in_stack_fffffcd8;
  int unaff_RBP;
  int in_stack_0;

  if (in_RCX == dword_419178) {
    return;
  }
  v1 = IsProcessorFeaturePresent(23);
  if (v1 != 0) {
    // never ran
    __fastfail(2);
  }
  dword_419b30 = v1;
  dword_419b2c = v2;
  dword_419b28 = v3;
  dword_419b24 = unaff_RBX;
  dword_419b20 = unaff_RSI;
  dword_419b1c = unaff_RDI;
  asm_mov();
  !asm_mov();
  asm_mov();
  !asm_mov();
  asm_mov();
  !asm_mov();
  asm_mov();
  !asm_mov();
  asm_mov();
  !asm_mov();
  asm_mov();
  !asm_mov();
  asm_pushfd();
  !asm_pushfd();
  dword_419b40 = in_stack_fffffcd8;
  dword_419b34 = unaff_RBP;
  dword_419b38 = in_stack_0;
  dword_419b44 = 0 + 4;
  dword_419a80 = 65537;
  dword_419a3c = in_stack_0;
  dword_419a30 = -0x3ffffbf7;
  dword_419a34 = 1;
  dword_419a40 = 1;
  dword_419a44 = 2;
  sub_401877(&off_412170);
  return;
}

// 0x186d not written: a function that opens the stack and does not come back after its call


int __cdecl sub_401998(int a1)
{
  unsigned int v1;

  v1 = (*(_DWORD *)&dword_419178);
  return ((unsigned int)a1 << 32 - (unsigned __int8)(-(unsigned __int8)v1 & 0x1f) | (unsigned int)a1 >> (unsigned __int8)(-(unsigned __int8)v1 & 0x1f)) ^ v1;
}


int __cdecl sub_4019f9(void)
{
  int v1;
  int v2;
  int v3;

  v1 = sub_402152();
  if (v1 == 0) {
    return (unsigned int)v1 & 0xffffff00U | (unsigned int)0;
  }
  v2 = *(int *)(__readfsdword(24) + 4);
  while (true) {
    // never ran
    v3 = _InterlockedCompareExchange((int *)&unk_419d50, v2, 0);
    if (v3 == 0) {
      break;
    }
    if (v2 == v3) {
      return (unsigned int)v3 & 0xffffff00U | (unsigned int)1;
    }
  }
  return (unsigned int)v3 & 0xffffff00U | (unsigned int)0;
}


unsigned __int8 __cdecl sub_401a2b(int a1)
{
  unsigned __int8 v1;
  unsigned __int8 v2;

  if (a1 == 0) {
    // never ran
    byte_419d54 = 1;
  }
  sub_401fbb();
  v1 = sub_402307();
  if (v1 == 0) {
    // never ran
    return 0;
  }
  v2 = sub_405d86();
  if (v2 != 0) {
    return 1;
  }
  sub_402330(0);
  return 0;
}


unsigned __int8 __cdecl sub_401a64(int a1)
{
  int v1;
  int v2;
  int v3;
  unsigned int v4;
  int v5;

  if (byte_419d55 != 0) {
    // never ran
    return 1;
  }
  if (a1 != 0 && a1 != 1) {
    // never ran
    sub_401d43();
  }
  v1 = sub_402152();
  if (v1 != 0 && a1 == 0) {
    v2 = sub_405c2b(&dword_419d58);
    if (v2 == 0) {
      // never ran
      v3 = sub_405c2b(&dword_419d64);
      if (v3 == 0) {
        byte_419d55 = 1;
        return 1;
      }
    }
    return 0;
  }
  v4 = (*(_DWORD *)&dword_419178);
  v5 = (int)(0xffffffffU << 32 - (unsigned __int8)(-(unsigned __int8)v4 & 0x1f) | 0xffffffffU >> (unsigned __int8)(-(unsigned __int8)v4 & 0x1f)) ^ (int)v4;
  dword_419d58[0] = v5;
  dword_419d5c = v5;
  dword_419d60 = v5;
  dword_419d64[0] = v5;
  dword_419d68 = v5;
  dword_419d6c = v5;
  byte_419d55 = 1;
  return 1;
}


int __cdecl sub_401b9d(unsigned __int8 a1)
{
  int v1;
  int v2;

  v1 = sub_402152();
  if (v1 == 0 || a1 != 0) {
    return v1;
  }
  v2 = _InterlockedExchange((int *)&unk_419d50, 0);
  return v2;
}


int __cdecl sub_401be2(unsigned int a1)
{
  unsigned int v1;
  int v2;

  v1 = (*(_DWORD *)&dword_419178);
  if (((v1 ^ (*(_DWORD *)&dword_419d58)) << 32 - (unsigned __int8)(v1 & 0x1f) | (v1 ^ (*(_DWORD *)&dword_419d58)) >> (unsigned __int8)(v1 & 0x1f)) != -1) {
    // never ran
    v2 = sub_405c54(&dword_419d58, 0);
  }
  else {
    v2 = sub_405be6(a1);
  }
  return (unsigned int)(v2 != 0) - 1 & a1;
}


int __cdecl sub_401c1d(int a1)
{

  return (unsigned int)(sub_401be2(a1) != 0) - 1;
}


void __cdecl sub_401c7f(void)
{
  unsigned int v1;

  v1 = (*(_DWORD *)&dword_419178);
  if (v1 == -0x44bf19b2 || (v1 & 0xffff0000U) == 0) {
    // never ran
    v1 = sub_401c32();
    if (v1 != -0x44bf19b2) {
      if ((v1 & 0xffff0000U) == 0) {
        v1 |= (v1 | 0x4711) << 16;
      }
    }
    else {
      v1 = 0xbb40e64fU;
    }
    (*(_DWORD *)&dword_419178) = v1;
  }
  dword_419174 = ~v1;
  return;
}


int __cdecl sub_401cca(void)
{

  return 0;
}


int __cdecl sub_401ccd(void)
{

  return 1;
}


int __cdecl sub_401cd1(void)
{

  return 16384;
}


int __cdecl sub_401cd7(void)
{

  return InitializeSListHead(&byte_419d70);
}


unsigned __int8 __cdecl sub_401ce3(void)
{

  return 1;
}


__int64 __cdecl sub_401ce6(void)
{
  __int64 v1;

  v1 = sub_405dc8(0, 65536, 0x30000);
  if ((int)v1 != 0) {
    // never ran
    sub_401d43();
  }
  return v1;
}


void __cdecl sub_401d07(void)
{

  return;
}


int __cdecl sub_401d08(void)
{

  return (int)&byte_419d78;
}


int __cdecl sub_401d0e(void)
{
  int v1;
  int v2;

  v1 = sub_401200();
  *(__int64 *)v1 |= 4;
  v2 = sub_401d08();
  *(__int64 *)v2 |= 2;
  return v2;
}


int __cdecl sub_401d2b(void)
{

  return dword_419180 == 0;
}


int __cdecl sub_401d37(void)
{

  return (int)&byte_41a450;
}


int __cdecl sub_401d3d(void)
{

  return (int)&byte_41a44c;
}


int __cdecl sub_401e5d(void)
{

  return sub_401cca();
}


int __cdecl sub_401ea5(void)
{

  return SetUnhandledExceptionFilter(sub_401eb1);
}


void __cdecl sub_401efa(void)
{

  return;
}


void __cdecl sub_401f60(_QWORD a1, int a2)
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
  *(int *)(v1 + 96) = dword_419178 ^ (int)auStack_res8;
  *(int *)(v1 + 92) = in_stack_0;
  UNRECOVERED(in_stack_0);
}


void __cdecl sub_401fa6(void)
{
  int unaff_RBP;
  int in_stack_0;

  // right only while nothing it calls raises an exception: what it does then is not written
  *(int *)unaff_RBP = in_stack_0;
  UNRECOVERED(in_stack_0);
}


int __cdecl sub_401fbb(void)
{
  typedef struct {
    int f_0;
    int f_4;
    int f_8;
    int f_c;
    int f_10;
    int f_14;
    int f_18;
    int f_1c;
    int f_20;
  } LocalFrame;
  int v1;
  unsigned int v2;
  unsigned int v3;
  unsigned int v4;
  int v5;
  unsigned int v6;
  unsigned int v7;
  unsigned __int8 v8;
  unsigned int v9;
  unsigned int v10;
  LocalFrame frame;

  dword_419d84 = 0;
  dword_419190 |= 1;
  v1 = IsProcessorFeaturePresent(10);
  if (v1 == 0) {
    return 0;
  }
  frame.f_14 = 0;
  dword_419190 |= 2;
  dword_419d84 = 1;
  frame.f_18 = cpuid_eax(0, 0);
  v2 = cpuid_edx(0, 0) ^ 0x49656e69;
  frame.f_1c = v2;
  v3 = cpuid_ecx(0, 0) ^ 0x6c65746e;
  frame.f_20 = v3;
  v4 = cpuid_eax(1, 0);
  frame.f_0 = v4;
  frame.f_4 = cpuid_ebx(1, 0);
  frame.f_8 = cpuid_ecx(1, 0);
  frame.f_c = cpuid_edx(1, 0);
  if ((v3 | v2 | cpuid_ebx(0, 0) ^ 0x756e6547) == 0) {
    // never ran
    v5 = (int)v4 & 0xfff3ff0;
    if (v5 == 67264 || (v5 == 0x20660 || (v5 == 0x20670 || (v5 == 0x30650 || (v5 == 0x30660 || v5 == 0x30670))))) {
      v6 = dword_419d88 | 1;
      dword_419d88 = v6;
      goto LABEL_40209d;
    }
  }
  v6 = dword_419d88;
LABEL_40209d:
  v7 = (unsigned int)frame.f_8;
  frame.f_20 = v7;
  if (frame.f_18 < 7) {
    v8 = (unsigned __int8)frame.f_14;
  }
  else {
    v9 = cpuid_ebx(7, 0);
    frame.f_0 = cpuid_eax(7, 0);
    frame.f_4 = v9;
    frame.f_8 = cpuid_ecx(7, 0);
    frame.f_c = cpuid_edx(7, 0);
    if ((v9 & 0x200) != 0) {
      dword_419d88 = v6 | 2;
    }
    v8 = (unsigned __int8)v9;
  }
  if ((v7 & 0x100000) == 0) {
    return 0;
  }
  dword_419190 |= 4;
  dword_419d84 = 2;
  if ((v7 & 0x8000000) == 0 || (v7 & 0x10000000) == 0) {
    return 0;
  }
  *(__int64 *)((int)&frame + 0x10) = _xgetbv(0);
  if ((frame.f_10 & 6) != 6) {
    return 0;
  }
  v10 = (unsigned int)dword_419190 | 8;
  dword_419d84 = 3;
  dword_419190 = v10;
  if ((unsigned __int8)(v8 & 0x20) == 0) {
    return 0;
  }
  dword_419d84 = 5;
  dword_419190 = v10 | 0x20;
  return 0;
}


int __cdecl sub_402152(void)
{

  return dword_41a448 != 0;
}

// 0x216a is the import IsProcessorFeaturePresent


int __cdecl sub_402170(int a1)
{

  return *(int *)(a1 + 8);
}


unsigned __int8 __cdecl sub_402307(void)
{
  unsigned __int8 v1;
  int v2;

  sub_4029d2();
  sub_402977();
  v1 = sub_4026de();
  if (v1 == 0) {
    // never ran
    return 0;
  }
  v2 = sub_402690();
  if ((unsigned __int8)v2 != 0) {
    return 1;
  }
  sub_40271a();
  return 0;
}


__int64 __cdecl sub_402350(int a1, unsigned int a2, unsigned __int8 a3, unsigned int a4)
{
  int v1;
  int v2;
  __int64 v3;
  int v4;

  if (a4 == 0) {
    // never ran
    return CONCAT44((unsigned int)a1, a2);
  }
  v1 = (int)a3 * 0x1010101;
  if (a4 >= 33) {
    if (a4 < 128) {
      v2 = a2;
    }
    else {
      if (((*(int *)&dword_419d88) & 2) != 0) {
        memset(a2,(unsigned int)a3, a4);
        return CONCAT44((unsigned int)a1, a2);
      }
      if ((dword_419190 & 2) == 0) {
        v2 = a2;
        goto LABEL_402455;
      }
      v3 = (__int64)CONCAT44((unsigned int)v1,(unsigned int)v1);
      *(__int64 *)a2 = v3;
      *(__int64 *)(a2 + 8) = v3;
      v2 = (int)((int)a2 + 16 & 0xfffffff0U);
      a4 = a4 + a2 - (unsigned int)v2;
      if (a4 >= 129) {
        // never ran
        do {
          *(__int64 *)v2 = v3;
          *(__int64 *)(v2 + 8) = v3;
          *(__int64 *)(v2 + 16) = v3;
          *(__int64 *)(v2 + 24) = v3;
          *(__int64 *)(v2 + 32) = v3;
          *(__int64 *)(v2 + 40) = v3;
          *(__int64 *)(v2 + 48) = v3;
          *(__int64 *)(v2 + 56) = v3;
          *(__int64 *)(v2 + 64) = v3;
          *(__int64 *)(v2 + 72) = v3;
          *(__int64 *)(v2 + 80) = v3;
          *(__int64 *)(v2 + 88) = v3;
          *(__int64 *)(v2 + 96) = v3;
          *(__int64 *)(v2 + 104) = v3;
          *(__int64 *)(v2 + 112) = v3;
          *(__int64 *)(v2 + 120) = v3;
          v2 += 128;
          a4 -= 128;
        } while ((a4 & 0xffffff00U) != 0);
        goto LABEL_402420;
      }
    }
    if ((dword_419190 & 2) == 0) {
      goto LABEL_402455;
    }
    v3 = CONCAT44((unsigned int)v1,(unsigned int)v1);
LABEL_402420:
    if (a4 >= 32) {
      // never ran
      while (a4 > 31) {
        *(__int64 *)v2 = v3;
        *(__int64 *)(v2 + 8) = v3;
        *(__int64 *)(v2 + 16) = v3;
        *(__int64 *)(v2 + 24) = v3;
        v2 += 32;
        a4 -= 32;
      }
      if ((a4 & 0x1f) == 0) {
        return CONCAT44((unsigned int)a1, a2);
      }
    }
    v4 = v2 + (int)a4;
    *(__int64 *)(v4 - 32) = v3;
    *(__int64 *)(v4 - 24) = v3;
    *(__int64 *)(v4 - 16) = v3;
    *(__int64 *)(v4 - 8) = v3;
    return CONCAT44((unsigned int)a1, a2);
  }
  v2 = a2;
LABEL_402455:
  while ((a4 & 3) != 0) {
    // never ran
    *(_BYTE *)v2 = a3;
    v2++;
    a4--;
  }
  if ((a4 & 4) != 0) {
    // never ran
    *(int *)v2 = v1;
    a4 -= 4;
    v2 += 4;
  }
  while ((a4 & 0xfffffff8U) != 0) {
    // never ran
    *(int *)v2 = v1;
    *(int *)(v2 + 4) = v1;
    v2 += 8;
    a4 -= 8;
  }
  return CONCAT44((unsigned int)a1, a2);
}


__int64 __fastcall sub_4025b0(int a1)
{

  return (*(unsigned __int64 (__fastcall *)(int, int))a1)(a1, 0);
}


int __cdecl sub_402617(void)
{

  return (int)sub_401d07;
}


int __cdecl sub_402690(void)
{
  int v1;
  int v2;

  v1 = sub_40287c(sub_402674);
  dword_4191a0 = v1;
  if (v1 == -1) {
    // never ran
    return (unsigned int)v1 & 0xffffff00U | (unsigned int)0;
  }
  v2 = sub_4028f2(v1,&byte_419d8c);
  if (v2 != 0) {
    return (unsigned int)v2 & 0xffffff00U | (unsigned int)1;
  }
  return (unsigned int)sub_4026c3() & 0xffffff00U | (unsigned int)0;
}


unsigned __int8 __cdecl sub_4026de(void)
{
  int v1;
  unsigned int v2;
  int v3;

  v1 = (int)&byte_419db4;
  for (v2 = 0; v2 < 24; v2 += 24) {
    v3 = sub_402930(v1, 4000, 0);
    if (v3 == 0) {
      sub_40271a();
      return 0;
    }
    dword_419dcc++;
    v1 += 24;
  }
  return 1;
}


int __cdecl sub_402749(int a1, int a2)
{
  int v1;
  int v2;
  int v3;
  int v4;
  int error_code;
  int v6;
  int v7;
  int v8;

  while (a1 != a2) {
    v1 = *(int *)a1;
    v2 = v1 * 4 + (int)&dword_419dd0;
    v3 = *(int *)v2;
    if (v3 == 0) {
      v4 = *(int *)(v1 * 4 + (int)&off_412178);
      v3 = LoadLibraryExW(v4, 0, 2048);
      if (v3 == 0) {
        // never ran
        error_code = GetLastError();
        if (error_code == 87) {
          v6 = sub_405f1e(v4,&byte_412210, 7);
          if (v6 != 0) {
            v7 = sub_405f1e(v4,&byte_412220, 7);
            if (v7 != 0) {
              v3 = LoadLibraryExW(v4, v3, v3);
              if (v3 != 0) {
                goto LABEL_4027e0;
              }
            }
          }
        }
        _InterlockedExchange((int *)v2,-1);
        goto LABEL_4027f6;
      }
LABEL_4027e0:
      v8 = _InterlockedExchange((int *)v2, v3);
      if (v8 != 0) {
        // never ran
        FreeLibrary(v3);
      }
    }
    else if (v3 == -1) {
      goto LABEL_4027f6;
    }
    if (v3 != 0) {
      return v3;
    }
LABEL_4027f6:
    a1 += 4;
  }
  return 0;
}


int __cdecl sub_40280d(int a1, int a2, int a3, int a4)
{
  int v1;
  unsigned int v2;
  int v3;
  int v4;
  int procedure_address;
  int v6;
  int v7;

  v1 = a1 * 4 + (int)&dword_419ddc;
  v2 = (*(_DWORD *)&dword_419178);
  v3 = (int)((v2 ^ *(_DWORD *)v1) << 32 - (unsigned __int8)(v2 & 0x1f) | (v2 ^ *(_DWORD *)v1) >> (unsigned __int8)(v2 & 0x1f));
  if (v3 == -1) {
    return 0;
  }
  if (v3 != 0) {
    return v3;
  }
  v4 = sub_402749(a3, a4);
  if (v4 != 0) {
    procedure_address = GetProcAddress(v4, a2);
    if (procedure_address != 0) {
      v6 = sub_401998(procedure_address);
      _InterlockedExchange((int *)v1, v6);
      return procedure_address;
    }
  }
  v7 = sub_401998(-1);
  _InterlockedExchange((int *)v1, v7);
  procedure_address = 0;
  return procedure_address;
}


int __cdecl sub_40287c(int a1)
{
  int v1;

  v1 = sub_40280d(0,"FlsAlloc",&byte_412230,"FlsAlloc");
  if (v1 == 0) {
    // never ran
    return TlsAlloc();
  }
  sub_401d07();
  return (int)(*(unsigned __int64 (__fastcall *)(int, int, int))v1)(v1, 0, a1);
}


int __cdecl sub_4028f2(int a1, int a2)
{
  int v1;

  v1 = sub_40280d(3,"FlsSetValue",&byte_412254,"FlsSetValue");
  if (v1 == 0) {
    return TlsSetValue(a1, a2);
  }
  sub_401d07();
  return (int)(*(unsigned __int64 (__fastcall *)(int, int, int, int))v1)(v1, 0, a1, a2);
}


int __cdecl sub_402930(int a1, int a2, int a3)
{
  int v1;

  v1 = sub_40280d(4,"InitializeCriticalSectionEx",&byte_412268,"InitializeCriticalSectionEx");
  if (v1 == 0) {
    return InitializeCriticalSectionAndSpinCount(a1, a2);
  }
  sub_401d07();
  return (int)(*(unsigned __int64 (__fastcall *)(int, int, int, int, int))v1)(v1, 0, a1, a2, a3);
}


__int64 __cdecl sub_402977(void)
{
  int v1;
  int v2;

  v1 = dword_419178;
  for (v2 = 0; v2 != 5; v2++) {
    *(int *)(v2 * 4 + (int)&dword_419ddc) = v1;
  }
  return 0x500419df0LL;
}


int __cdecl sub_4029d2(void)
{
  int v1;

  v1 = dword_419178;
  unk_419df0 = v1;
  return v1;
}

// 0x2b20 not written: a repeated copy that goes backwards over two places that may overlap


int __cdecl sub_403720(unsigned int a1)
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
        // never ran
        return v1 - a1;
      }
      if ((unsigned __int8)(v4 >> 8) == 0) {
        // never ran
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


int __cdecl sub_403873(int a1)
{

  return a1 * 56 + (int)&byte_4191c0;
}


int __cdecl sub_4038cf(int a1)
{

  return EnterCriticalSection(a1 + 32);
}


int __cdecl sub_4038e3(int a1)
{

  return LeaveCriticalSection(a1 + 32);
}

// 0x38f7 not written: an address of the stack that was not seen as such: -4


int __cdecl sub_40393c(int a1)
{

  return sub_4038e3(*(int *)*(int *)(a1 + 16));
}


int __fastcall sub_403b6c(int a1)
{

  *(int *)a1 = 0;
  *(int *)(a1 + 4) = 0;
  *(int *)(a1 + 8) = 0;
  *(int *)(a1 + 12) = 0;
  *(int *)(a1 + 16) = 0;
  *(int *)(a1 + 20) = 0;
  *(int *)(a1 + 24) = 0;
  *(int *)(a1 + 28) = 0;
  *(int *)(a1 + 32) = 0;
  *(int *)(a1 + 36) = 0;
  *(int *)(a1 + 40) = 0;
  *(_WORD *)(a1 + 48) = 0;
  *(int *)(a1 + 56) = 0;
  *(_BYTE *)(a1 + 60) = 0;
  *(int *)(a1 + 1088) = 0;
  *(int *)(a1 + 1092) = 0;
  return a1;
}


int __fastcall sub_403bb3(int a1, int a2, int a3, int a4, int a5, int a6, int a7, int a8)
{

  sub_403b6c(a1);
  *(int *)(a1 + 1096) = *(int *)a3;
  *(int *)a1 = a4;
  *(int *)(a1 + 4) = a5;
  *(int *)(a1 + 8) = a7;
  *(int *)(a1 + 16) = a6;
  *(int *)(a1 + 20) = a8;
  return a1;
}


int __fastcall sub_403bef(int a1, int a2, int a3)
{
  int v1;
  int v2;
  int v3;
  int v4;
  unsigned int v5;
  int v6;

  *(_BYTE *)(a1 + 12) = 0;
  v1 = a1 + 4;
  if (a3 == 0) {
    if (unk_419f84 != 0) {
      v2 = sub_407b45();
      *(int *)a1 = v2;
      v3 = a1 + 8;
      *(int *)v1 = *(int *)(v2 + 76);
      *(int *)v3 = *(int *)(v2 + 72);
      sub_407d97(v2, v1);
      sub_407dc4(*(int *)a1, v3);
      v4 = *(int *)a1;
      v5 = *(_DWORD *)(v4 + 848);
      if ((v5 & 2) != 0) {
        return a1;
      }
      *(int *)(v4 + 848) = v5 | 2;
      *(_BYTE *)(a1 + 12) = 1;
      return a1;
    }
    *(int *)v1 = dword_419370;
    v6 = dword_419374;
  }
  else {
    // never ran
    *(int *)v1 = *(int *)a3;
    v6 = *(int *)(a3 + 4);
  }
  *(int *)(a1 + 8) = v6;
  return a1;
}


void __fastcall sub_403c72(int a1)
{

  sub_4065a3(*(int *)(a1 + 1028));
  *(int *)(a1 + 1028) = 0;
  return;
}


int __fastcall sub_403cb0(int a1)
{
  typedef struct {
    int f_0;
    unsigned __int8 unknown_4[8];
    unsigned __int8 f_c;
    unsigned __int8 unknown_d[3];
    unsigned __int8 f_10;
    unsigned __int8 unknown_11[3];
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
  int v11;
  int var_498 [6];
  LocalFrame frame;
  int var_464;
  int var_460 [278];

  v1 = *(int *)*(int *)a1;
  var_498[5] = v1;
  v2 = sub_40884a(v1);
  frame.f_10 = (unsigned __int8)v2;
  v3 = *(int *)*(int *)(a1 + 4);
  var_498[5] = v3;
  sub_403bef(&frame, 0, v3);
  var_464 = *(int *)*(int *)a1;
  v4 = *(int *)*(int *)(a1 + 16);
  var_498[5] = v4;
  var_498[4] = (int)&frame + 4;
  v5 = *(int *)*(int *)(a1 + 12);
  var_498[3] = v5;
  v6 = *(int *)(a1 + 8);
  v7 = *(int *)(v6 + 4);
  var_498[2] = v7;
  v8 = *(int *)v6;
  var_498[1] = v8;
  var_498[0] = (int)&var_464;
  sub_403bb3(var_460, 0,&var_464, v8, v7, v5,(int)&frame + 4, v4);
  var_460[276] = 0;
  v9 = sub_403ee2(var_460);
  sub_403c72((int)var_460 + 0x40);
  if (frame.f_c != 0) {
    // never ran
    v10 = frame.f_0 + 848;
    *(int *)v10 &= 0xfffffffdU;
  }
  var_498[5] = v1;
  v11 = *(int *)((int)&frame + 0x10);
  var_498[4] = v11;
  sub_4088fd((unsigned __int8)v11, v1);
  return v9;
}


int __stdcall sub_403dd1(unsigned __int8 a1, int a2)
{
  unsigned __int8 v1;

  if (a1 < ' ' || a1 > 'z') {
    v1 = 0;
  }
  else {
    v1 = (unsigned __int8)(*(_BYTE *)((char)a1 + (int)"plete Object Locator'") & 0xf);
  }
  return (unsigned __int8)(*(_BYTE *)(a2 + (unsigned int)v1 * 8 + (int)&byte_412a30) >> 4);
}


int __fastcall sub_403ee2(int a1)
{
  int v1;
  int v2;
  unsigned __int8 v3;
  unsigned int v4;
  int v5;
  unsigned __int8 v6;
  int v7;
  int v8;
  int v9;
  int v10;

  v1 = sub_4049d6(a1 + 1096);
  if ((unsigned __int8)v1 != 0) {
    if (*(int *)(a1 + 16) != 0) {
      while (true) {
        v2 = *(int *)(a1 + 1104) + 1;
        *(int *)(a1 + 1104) = v2;
        if (v2 == 2) {
          return *(int *)(a1 + 24);
        }
        *(int *)(a1 + 56) = 0;
        *(int *)(a1 + 28) = 0;
        while (true) {
          v3 = *(_BYTE *)*(int *)(a1 + 16);
          *(_BYTE *)(a1 + 49) = v3;
          if (v3 == 0) {
            (*(int *)(a1 + 16))++;
            break;
          }
          (*(int *)(a1 + 16))++;
          if (*(int *)(a1 + 24) < 0) {
            break;
          }
          v4 = sub_403dd1(*(_BYTE *)(a1 + 49),*(int *)(a1 + 28));
          *(_DWORD *)(a1 + 28) = v4;
          if (v4 == 8) {
            goto LABEL_403f02;
          }
          if (v4 > 7) {
            return -1;
          }
          switch(v4) {
          case 0:
            v5 = sub_404033(a1);
            v6 = (unsigned __int8)v5;
            break;
          case 1:
            // never ran
            *(int *)(a1 + 40) = -1;
            *(int *)(a1 + 36) = 0;
            *(_BYTE *)(a1 + 48) = 0;
            *(int *)(a1 + 32) = 0;
            *(int *)(a1 + 44) = 0;
            *(_BYTE *)(a1 + 60) = 0;
            continue;
          case 2:
            v7 = sub_403ff6(a1);
            v6 = (unsigned __int8)v7;
            break;
          case 3:
            v8 = sub_4044a3(a1);
            v6 = (unsigned __int8)v8;
            break;
          case 4:
            // never ran
            *(int *)(a1 + 40) = 0;
            continue;
          case 5:
            v9 = sub_4040fb(a1);
            v6 = (unsigned __int8)v9;
            break;
          case 6:
            // never ran
            v6 = sub_404121(a1);
            break;
          case 7:
            // never ran
            v6 = sub_40426f(a1);
            break;
          }
          if (v6 == 0) {
            return -1;
          }
        }
      }
    }
LABEL_403f02:
    v10 = sub_406533();
    *(int *)v10 = 22;
    sub_406476();
  }
  return -1;
}


int __fastcall sub_404033(int a1)
{
  int v1;
  int v2;

  v1 = sub_404052(a1);
  if ((unsigned __int8)v1 != 0) {
    return (unsigned int)v1 & 0xffffff00U | (unsigned int)1;
  }
  v2 = sub_406533();
  *(int *)v2 = 22;
  return (unsigned int)sub_406476() & 0xffffff00U | (unsigned int)0;
}


int __fastcall sub_404052(int a1)
{
  int v1;
  int v2;

  v1 = sub_40408e(a1, 0, 0);
  if ((unsigned __int8)v1 == 0) {
    return v1;
  }
  v2 = sub_404a7e(a1 + 1096, 0,*(_BYTE *)(a1 + 49));
  if ((unsigned __int8)v2 == 0) {
    // never ran
    *(int *)(a1 + 24) = -1;
  }
  else {
    (*(int *)(a1 + 24))++;
  }
  return (unsigned int)v2 & 0xffffff00U | (unsigned int)1;
}


int __fastcall sub_40408e(int a1, int a2, int a3)
{
  char v1;
  int v2;
  int v3;
  int v4;
  unsigned __int8 v5;
  int v6;

  v1 = *(char *)(a1 + 49);
  *(_BYTE *)(a1 + 60) = 0;
  v2 = sub_404c29(*(int *)*(int *)*(int *)(a1 + 8),(int)v1, 32768);
  if (v2 != 0) {
    v3 = sub_404a7e(a1 + 1096, 0, v1);
    if ((unsigned __int8)v3 == 0) {
      // never ran
      *(int *)(a1 + 24) = -1;
    }
    else {
      // never ran
      (*(int *)(a1 + 24))++;
    }
    v4 = *(int *)(a1 + 16);
    v5 = *(_BYTE *)v4;
    v2 = v4 + 1;
    *(_BYTE *)(a1 + 49) = v5;
    *(int *)(a1 + 16) = v2;
    if (v5 == 0) {
      v6 = sub_406533();
      *(int *)v6 = 22;
      return (unsigned int)sub_406476() & 0xffffff00U | (unsigned int)0;
    }
  }
  return (unsigned int)v2 & 0xffffff00U | (unsigned int)1;
}


int __fastcall sub_4049d6(int a1)
{
  int v1;
  int v2;

  v1 = *(int *)a1;
  if (v1 != 0) {
    return sub_4049f7(v1);
  }
  v2 = sub_406533();
  *(int *)v2 = 22;
  return (unsigned int)sub_406476() & 0xffffff00U | (unsigned int)0;
}


int __cdecl sub_4049f7(int a1)
{
  unsigned int v1;
  int v2;
  int v3;
  int v4;
  int v5;
  int v6;
  int v7;

  v1 = *(_DWORD *)(a1 + 12);
  if ((v1 & 0x1000) == 0) {
    v2 = sub_4087e5(a1);
    if (v2 == -1 || v2 == -2) {
      // never ran
      v3 = (int)&byte_419278;
      v4 = v2 & 0x3f;
      v5 = v2 >> 6;
    }
    else {
      v4 = v2 & 0x3f;
      v5 = v2 >> 6;
      v3 = v4 * 56 + *(int *)(v5 * 4 + (int)&dword_41a088);
    }
    if (*(_BYTE *)(v3 + 41) == 0) {
      if (v2 == -1 || v2 == -2) {
        v6 = (int)&byte_419278;
      }
      else {
        v6 = v4 * 56 + *(int *)(v5 * 4 + (int)&dword_41a088);
      }
      if ((unsigned __int8)(*(_BYTE *)(v6 + 45) & 1) == 0) {
        return (unsigned int)v2 & 0xffffff00U | (unsigned int)1;
      }
    }
    v7 = sub_406533();
    *(int *)v7 = 22;
    return (unsigned int)sub_406476() & 0xffffff00U | (unsigned int)0;
  }
  v2 = v1 >> 12;
  return (unsigned int)v2 & 0xffffff00U | (unsigned int)1;
}


int __fastcall sub_404a7e(int a1, int a2, char a3)
{
  int v1;
  int v2;

  if ((*(int *)(*(int *)a1 + 12) & 0x1000) != 0) {
    v1 = *(int *)a1;
    if (*(int *)(v1 + 4) == 0) {
      return (unsigned int)v1 & 0xffffff00U | (unsigned int)1;
    }
  }
  v2 = sub_40880c((int)a3,*(int *)a1);
  return (unsigned int)v2 & 0xffffff00U | (unsigned int)(unsigned __int8)(v2 != -1);
}


int __cdecl sub_404c29(int a1, unsigned int a2, unsigned int a3)
{

  if (a2 + 1 > 256) {
    // never ran
    return 0;
  }
  return *(_WORD *)(a1 + a2 * 2) & a3;
}


int __cdecl sub_404c4b(int a1, int a2, int a3, int a4, int a5, int a6)
{
  int v1;
  int var_3C [5];
  int var_28 [2];
  int var_20;
  int var_1C;
  int var_18;
  int var_14;
  int var_10;
  int var_C;

  var_18 = a6;
  var_10 = a5;
  var_28[0] = a1;
  var_14 = a4;
  var_C = a3;
  var_28[1] = a2;
  if (a3 != 0 && a4 != 0) {
    var_1C = a3;
    var_3C[0] = (int)&var_C;
    var_3C[1] = (int)&var_10;
    var_3C[2] = (int)var_28;
    var_3C[3] = (int)&var_14;
    var_3C[4] = (int)&var_18;
    var_20 = a3;
    return sub_4038f7(&var_20, var_3C,&var_1C);
  }
  v1 = sub_406533();
  *(int *)v1 = 22;
  sub_406476();
  return -1;
}


int __cdecl sub_404cd0(int a1, int a2)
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
  unsigned int v11;
  int v12;

  v1 = sub_407c9c();
  if (v1 != 0) {
    v2 = *(int *)v1;
    v3 = v2 + 144;
    for (v4 = v2; v4 != v3; v4 += 12) {
      if (*(int *)v4 == a1) {
        goto LABEL_404d08;
      }
    }
    v4 = 0;
LABEL_404d08:
    if (v4 != 0) {
      v5 = *(int *)(v4 + 8);
      if (v5 != 0) {
        if (v5 != 5) {
          if (v5 != 1) {
            // never ran
            v6 = *(int *)(v1 + 4);
            *(int *)(v1 + 4) = a2;
            if (*(int *)(v4 + 4) != 8) {
              v7 = *(int *)(v4 + 4);
              *(int *)(v4 + 8) = 0;
              sub_401d07();
              (*(code *)v5)(v7);
            }
            else {
              v8 = v2 + 144;
              for (v9 = v2 + 36; v9 != v8; v9 += 12) {
                *(int *)(v9 + 8) = 0;
              }
              v10 = *(int *)(v1 + 8);
              v11 = *(_DWORD *)v4;
              if (v11 > 0xc0000091U) {
                if (*(int *)v4 == -0x3fffff6e) {
                  v12 = 138;
                }
                else if (*(int *)v4 == -0x3fffff6d) {
                  v12 = 133;
                }
                else if (*(int *)v4 == -0x3ffffd4c) {
                  v12 = 142;
                }
                else {
                  if (*(int *)v4 != -0x3ffffd4b) {
                    goto LABEL_404df2;
                  }
                  v12 = 141;
                }
              }
              else if (v11 == -0x3fffff6f) {
                v12 = 132;
              }
              else if (*(int *)v4 == -0x3fffff73) {
                v12 = 130;
              }
              else if (*(int *)v4 == -0x3fffff72) {
                v12 = 131;
              }
              else if (*(int *)v4 == -0x3fffff71) {
                v12 = 134;
              }
              else {
                if (*(int *)v4 != -0x3fffff70) {
                  goto LABEL_404df2;
                }
                v12 = 129;
              }
              *(int *)(v1 + 8) = v12;
LABEL_404df2:
              sub_401d07();
              (*(code *)v5)(8);
              *(int *)(v1 + 8) = v10;
            }
            *(int *)(v1 + 4) = v6;
          }
          return -1;
        }
        *(int *)(v4 + 8) = 0;
        return 1;
      }
    }
  }
  return 0;
}


int __cdecl sub_404e30(int a1)
{

  dword_419e40 = a1;
  return a1;
}


int __cdecl sub_404e3f(int a1)
{
  // the same code as sub_401998
  return sub_401998(a1);
}


int __cdecl sub_404e76(int a1)
{

  dword_419e44 = a1;
  return a1;
}


int __cdecl sub_405004(int a1, int a2, int a3, int a4, int a5)
{
  unsigned __int8 v1;
  unsigned __int8 v2;
  char v3;
  int v4;
  int v5;
  unsigned __int8 v6;
  unsigned __int8 v7;
  unsigned int v8;
  unsigned __int8 v9;
  int v10;
  char v11;
  int v12;

  *(int *)a5 = 0;
  *(int *)a4 = 1;
  if (a2 != 0) {
    *(int *)a2 = a3;
    a2 += 4;
  }
  v1 = 0;
  v2 = 0;
  while (true) {
    if (*(_BYTE *)a1 != '"') {
      (*(int *)a5)++;
      if (a3 != 0) {
        *(_BYTE *)a3 = *(_BYTE *)a1;
        a3++;
      }
      v3 = *(char *)a1;
      v4 = a1 + 1;
      v5 = sub_409b52((int)v3);
      if (v5 != 0) {
        // never ran
        (*(int *)a5)++;
        if (a3 != 0) {
          *(_BYTE *)a3 = *(_BYTE *)v4;
          a3++;
        }
        v4 = a1 + 2;
      }
      if (v3 == 0) {
        // never ran
        a1 = v4 - 1;
        goto LABEL_405094;
      }
      a1 = v4;
      v1 = v2;
    }
    else {
      a1++;
      v1 = v1 == 0;
      v3 = 34;
    }
    v2 = v1;
    if (v1 == 0) {
      v2 = v1;
      v1 = 0;
      if (v3 == ' ' || v3 == 9) {
        break;
      }
    }
  }
  if (a3 != 0) {
    *(_BYTE *)(a3 - 1) = 0;
  }
LABEL_405094:
  v6 = 0;
  while (*(_BYTE *)a1 != 0) {
    while (true) {
      if (*(_BYTE *)a1 != ' ') {
        v7 = *(_BYTE *)a1;
        if (v7 != 9) {
          break;
        }
      }
      a1++;
    }
    if (v7 == 0) {
      break;
    }
    if (a2 != 0) {
      *(int *)a2 = a3;
      a2 += 4;
    }
    (*(int *)a4)++;
    while (true) {
      v8 = 0;
      while (*(_BYTE *)(a1 + v8) == '\\') {
        // never ran
        v8++;
      }
      a1 += (int)v8;
      if (*(_BYTE *)a1 != '"') {
        v9 = 1;
      }
      else {
        // never ran
        if ((v8 & 1) != 0) {
          v9 = 1;
        }
        else {
          if (v6 != 0) {
            v10 = a1 + 1;
            if (*(_BYTE *)v10 == '"') {
              a1 = v10;
              v9 = 1;
              goto LABEL_405102;
            }
          }
          v6 = v6 == 0;
          v9 = 0;
        }
LABEL_405102:
        v8 >>= 1;
      }
      while (v8 != 0) {
        // never ran
        if (a3 != 0) {
          *(_BYTE *)a3 = '\\';
          a3++;
        }
        (*(int *)a5)++;
        v8--;
      }
      v11 = *(char *)a1;
      if (v11 == 0 || v6 == 0 && (v11 == ' ' || v11 == 9)) {
        break;
      }
      if (v9 != 0) {
        if (a3 != 0) {
          *(char *)a3 = v11;
          a3++;
          v11 = *(_BYTE *)a1;
        }
        v12 = sub_409b52((int)v11);
        if (v12 != 0) {
          // never ran
          a1++;
          (*(int *)a5)++;
          if (a3 != 0) {
            *(_BYTE *)a3 = *(_BYTE *)a1;
            a3++;
          }
        }
        (*(int *)a5)++;
      }
      a1++;
    }
    if (a3 != 0) {
      *(_BYTE *)a3 = 0;
      a3++;
    }
    (*(int *)a5)++;
  }
  if (a2 != 0) {
    *(int *)a2 = 0;
  }
  (*(int *)a4)++;
  return a4;
}


int __cdecl sub_40517d(unsigned int a1, unsigned int a2, unsigned int a3)
{
  unsigned int v1;
  unsigned int v2;
  int v3;

  if (a1 <= 0x3ffffffe && 0xffffffffU / a3 > a2) {
    v1 = a2 * a3;
    v2 = a1 << 2;
    if (~v2 > v1) {
      v3 = sub_406546(v2 + v1, 1);
      sub_4065a3(0);
      return v3;
    }
  }
  return 0;
}


int __cdecl sub_4051cc(int a1)
{
  int v1;
  int v2;
  int v3;
  int v4;
  int v5;
  int v6;
  int v7;
  int v8;
  int var_10;
  int var_C;
  int var_8;

  if (a1 == 0) {
    return 0;
  }
  if (a1 == 2 || a1 == 1) {
    sub_409828();
    sub_409275(0,&byte_419e48, 260);
    v1 = dword_419f7c;
    dword_419f6c = (int)&byte_419e48;
    if (v1 == 0 || *(_BYTE *)v1 == 0) {
      // never ran
      v1 = (int)&byte_419e48;
    }
    var_8 = 0;
    var_10 = 0;
    sub_405004(v1, 0, 0,&var_8,&var_10);
    v2 = sub_40517d(var_8, var_10, 1);
    if (v2 != 0) {
      sub_405004(v1, v2, v2 + var_8 * 4,&var_8,&var_10);
      if (a1 != 1) {
        // never ran
        var_C = 0;
        v3 = sub_409168();
        if (v3 == 0) {
          v4 = var_C;
          for (v5 = 0; *(int *)(v4 + v5 * 4) != 0; v5++) {
          }
          dword_419f70[0] = v5;
          var_C = 0;
          dword_419f74[0] = v4;
          v6 = 0;
          v3 = 0;
        }
        else {
          v6 = var_C;
        }
        sub_4065a3(v6);
        var_C = 0;
      }
      else {
        dword_419f70[0] = var_8 - 1;
        dword_419f74[0] = v2;
        v3 = 0;
        v2 = 0;
      }
    }
    else {
      // never ran
      v7 = sub_406533();
      *(int *)v7 = 12;
      v3 = 12;
    }
    sub_4065a3(v2);
  }
  else {
    // never ran
    v8 = sub_406533();
    *(int *)v8 = 22;
    sub_406476();
    v3 = 22;
  }
  return v3;
}


int __cdecl sub_405256(int a1)
{
  int v1;
  int v2;
  int v3;
  int v4;
  unsigned __int8 v5;
  int v6;
  int v7;
  int v8;
  __int64 v9;

  v1 = 0;
  for (v2 = a1; *(_BYTE *)v2 != 0; v2++) {
    if (*(_BYTE *)v2 != '=') {
      v1++;
    }
    while (*(_BYTE *)v2 != 0) {
      v2++;
    }
  }
  v3 = sub_406546(v1 + 1, 4);
  if (v3 != 0) {
    v4 = v3;
    while (*(_BYTE *)a1 != 0) {
      v5 = *(_BYTE *)a1;
      for (v6 = a1; *(_BYTE *)v6 != 0; v6++) {
      }
      v7 = v6 - a1 + 1;
      if (v5 != '=') {
        v8 = sub_406546(v7, 1);
        if (v8 == 0) {
          // never ran
          sub_405328(v3);
          sub_4065a3(0);
          v3 = 0;
          sub_4065a3(0);
          return v3;
        }
        v9 = sub_405e80(v8, v7, a1);
        if ((int)v9 != 0) {
          // never ran
          sub_406486();
        }
        *(int *)v4 = v8;
        sub_4065a3(0);
        v4 += 4;
      }
      a1 = v6 + 1;
    }
    sub_4065a3(0);
    return v3;
  }
  v3 = 0;
  sub_4065a3(0);
  return v3;
}


int __cdecl sub_405475(void)
{
  int v1;
  int v2;

  v1 = dword_419f5c;
  if (v1 != 0) {
    return v1;
  }
  v2 = sub_4051d7();
  dword_419f5c = v2;
  return v2;
}


int __cdecl sub_405489(void)
{

  return sub_405203();
}


int __cdecl sub_40548e(unsigned int a1, unsigned int a2)
{
  unsigned int v1;
  int v2;
  int v3;
  int v4;
  int v5;

  v1 = a2 - a1 + 3 >> 2;
  v2 = (a2 < a1) - 1 & (int)v1;
  if (v2 == 0) {
    return v1;
  }
  v3 = 0;
  do {
    v4 = *(int *)(a1 + v3 * 4);
    if (v4 != 0) {
      v5 = *(int *)(a1 + v3 * 4);
      sub_401d07();
      v4 = (int)(*(code *)v5)();
    }
    v3++;
  } while (v3 != v2);
  return v4;
}


int __cdecl sub_4054d5(int a1, int a2)
{
  int v1;
  int v2;

  while (a1 != a2) {
    v1 = *(int *)a1;
    if (v1 != 0) {
      sub_401d07();
      v2 = (int)(*(code *)v1)();
      if (v2 != 0) {
        return v2;
      }
    }
    a1 += 4;
  }
  return 0;
}


int __cdecl sub_405726(int a1)
{

  dword_419f64 = a1;
  return a1;
}


int __cdecl sub_4057a5(int a1)
{
  int v1;

  if (a1 == 16384 || (a1 == 32768 || a1 == 65536)) {
    _InterlockedExchange((int *)&unk_41a40c, a1);
    return 0;
  }
  v1 = sub_406533();
  *(int *)v1 = 22;
  sub_406476();
  return 22;
}


int __cdecl sub_4057fb(void)
{

  return (int)&dword_419f70;
}


int __cdecl sub_405801(void)
{

  return (int)&dword_419f74;
}


__int64 __cdecl sub_40589f(int a1)
{
  int v1;
  unsigned int v2;
  int v3;
  int v4;
  int v5;

  v1 = sub_407b45();
  v2 = *(_DWORD *)(v1 + 848);
  v3 = ((v2 & 2) == 0) + 1;
  if (a1 == -1) {
    dword_4198f8 = -1;
    return CONCAT44((unsigned int)a1,(unsigned int)v3);
  }
  if (a1 == 0) {
    return CONCAT44((unsigned int)a1,(unsigned int)v3);
  }
  if (a1 == 1) {
    // never ran
    v4 = v2 | 2;
  }
  else {
    if (a1 != 2) {
      v5 = sub_406533();
      *(int *)v5 = 22;
      return CONCAT44((unsigned int)((unsigned __int64)sub_406476() >> 32), 0xffffffffU);
    }
    v4 = v2 & 0xfffffffdU;
  }
  *(int *)(v1 + 848) = v4;
  return CONCAT44((unsigned int)a1,(unsigned int)v3);
}


int __cdecl sub_405908(int a1)
{
  int v1;
  int v2;

  if (a1 == 0 || a1 == 1) {
    v1 = _InterlockedExchange((int *)&unk_419f88, a1);
    return v1;
  }
  v2 = sub_406533();
  *(int *)v2 = 22;
  sub_406476();
  return -1;
}


int __cdecl sub_405937(void)
{

  return (int)&byte_419f8c;
}

// 0x598e not written: an address of the stack that was not seen as such: -4


int __cdecl sub_4059d3(int a1)
{

  return sub_40a145(*(int *)*(int *)(a1 + 16));
}


int __fastcall sub_4059df(int a1)
{
  int v1;
  unsigned int v2;
  unsigned int v3;
  unsigned __int8 v4;
  unsigned int v5;
  int v6;
  unsigned int v7;
  int v8;
  int v9;
  unsigned int v10;
  int v11;
  unsigned int v12;
  int v13;
  unsigned __int8 v14;
  int v15;
  unsigned int v16;
  int v17;
  int count;
  int v19;
  int index;
  int v21;
  int v22;
  int v23;
  int v24;

  v1 = *(int *)*(int *)a1;
  if (v1 != 0) {
    v2 = (*(_DWORD *)&dword_419178);
    v3 = *(_DWORD *)v1;
    v4 = (unsigned __int8)(v2 & 0x1f);
    v5 = *(_DWORD *)(v1 + 8);
    v6 = (int)((*(_DWORD *)(v1 + 4) ^ v2) << 32 - v4 | (*(_DWORD *)(v1 + 4) ^ v2) >> v4);
    v7 = (v5 ^ v2) << 32 - v4 | (v5 ^ v2) >> v4;
    v8 = (int)((v3 ^ v2) << 32 - v4 | (v3 ^ v2) >> v4);
    if (v6 == v7) {
      v9 = (int)v7 - v8;
      v10 = (unsigned int)(v9 >> 2);
      if (v10 > 512) {
        v11 = 512;
      }
      else {
        v11 = v10;
      }
      v12 = (unsigned int)v11 + v10;
      if (v12 == 0) {
        v12 = 32;
      }
      if (v12 >= v10) {
        v13 = sub_40ab76(v8, v12, 4);
        sub_4065a3(0);
        if (v13 != 0) {
          goto LABEL_405a80;
        }
      }
      v12 = v10 + 4;
      v13 = sub_40ab76(v8, v12, 4);
      sub_4065a3(0);
      if (v13 == 0) {
        return -1;
      }
LABEL_405a80:
      v14 = (unsigned __int8)(v2 & 0x1f);
      v15 = (int)((v5 ^ v2) << 32 - v14 | (v5 ^ v2) >> v14) - (int)((v3 ^ v2) << 32 - v14 | (v3 ^ v2) >> v14);
      v16 = (unsigned int)v13 + (unsigned int)(v15 >> 2) * 4;
      v6 = v13 + (int)v10 * 4;
      v7 = (unsigned int)v13 + v12 * 4;
      v17 = (int)(*(_DWORD *)&dword_419178);
      count = (v7 < v16) - 1 & (int)(v7 - v16 + 3 >> 2);
      if (count != 0) {
        v19 = v13 + (int)v10 * 4;
        for (index = 0; index != count; index++) {
          *(int *)(v19 + index * 4) = v17;
        }
      }
      v8 = v13;
    }
    v21 = sub_404e3f(*(int *)*(int *)(a1 + 4));
    *(int *)v6 = v21;
    v22 = sub_401998(v8);
    *(int *)*(int *)*(int *)a1 = v22;
    v23 = sub_401998(v6 + 4);
    *(int *)(*(int *)*(int *)a1 + 4) = v23;
    v24 = sub_401998(v7);
    *(int *)(*(int *)*(int *)a1 + 8) = v24;
    return 0;
  }
  return -1;
}


int __cdecl sub_405be6(int a1)
{

  return sub_405c54(&byte_419f90, a1);
}


int __cdecl sub_405c2b(int a1)
{
  int v1;

  if (a1 == 0) {
    // never ran
    return -1;
  }
  if (*(int *)a1 != *(int *)(a1 + 8)) {
    return 0;
  }
  v1 = dword_419178;
  *(int *)a1 = v1;
  *(int *)(a1 + 4) = v1;
  *(int *)(a1 + 8) = v1;
  return 0;
}


int __cdecl sub_405c54(int a1, int a2)
{
  int var_18_1 [2];
  int var_10;
  int var_C;
  int auStack_res4 [2];

  auStack_res4[0] = a1;
  auStack_res4[1] = a2;
  var_18_1[0] = (int)auStack_res4;
  var_18_1[1] = (int)auStack_res4 + 4;
  var_C = 2;
  var_10 = 2;
  return sub_40598e(&var_10, var_18_1,&var_C);
}


unsigned __int8 __cdecl sub_405d86(void)
{

  return sub_40abfe(&off_412b70,&dword_412bf0);
}


__int64 __cdecl sub_405dc8(int a1, unsigned int a2, unsigned int a3)
{
  __int64 v1;
  int v2;
  __int64 v3;
  __int64 v4;
  int v5;

  if ((a2 & (a3 & 0xfff7ffffU) & 0xfcf0fce0U) == 0) {
    if (a1 == 0) {
      v1 = sub_40b1a7();
      v2 = (int)((unsigned __int64)v1 >> 32);
    }
    else {
      // never ran
      v3 = sub_40b1a7();
      *(int *)a1 = (int)v3;
      v2 = (int)((unsigned __int64)v3 >> 32);
    }
    return CONCAT44((unsigned int)v2, 0);
  }
  if (a1 != 0) {
    // never ran
    v4 = sub_40b1a7();
    *(int *)a1 = (int)v4;
  }
  v5 = sub_406533();
  *(int *)v5 = 22;
  return CONCAT44((unsigned int)((unsigned __int64)sub_406476() >> 32), 22);
}


__int64 __cdecl sub_405e80(int a1, int a2, int a3)
{
  int v1;
  int v2;
  unsigned __int8 v3;
  unsigned __int8 v4;
  int v5;
  int v6;
  __int64 v7;

  if (a1 != 0 && a2 != 0) {
    if (a3 != 0) {
      v1 = a3 - a1;
      v2 = a1;
      while (a2 != 0) {
        v3 = *(_BYTE *)(v1 + v2);
        *(_BYTE *)v2 = v3;
        if (v3 == 0) {
          break;
        }
        v2++;
        a2--;
      }
      if (a2 != 0) {
        v4 = 0;
        return CONCAT44((unsigned int)a1,(unsigned int)v4);
      }
      *(_BYTE *)a1 = 0;
      v5 = sub_406533();
      v6 = 34;
      goto LABEL_405ea5;
    }
    *(_BYTE *)a1 = 0;
  }
  v5 = sub_406533();
  v6 = 22;
LABEL_405ea5:
  *(int *)v5 = v6;
  v7 = sub_406476();
  a1 = (int)((unsigned __int64)v7 >> 32);
  v4 = (unsigned __int8)v6;
  return CONCAT44((unsigned int)a1,(unsigned int)v4);
}


int __cdecl sub_406403(int a1)
{

  dword_419fa8 = a1;
  return a1;
}


int __cdecl sub_406546(unsigned int a1, unsigned int a2)
{
  int v1;
  int v2;
  int v3;
  int v4;
  int v5;

  if (a1 == 0 || a2 <= 0xffffffe0U / a1) {
    v1 = (int)a1 * (int)a2;
    if (v1 == 0) {
      // never ran
      v1 = 1;
    }
    do {
      v2 = HeapAlloc(dword_41a418, 8, v1);
      if (v2 != 0) {
        return v2;
      }
      v3 = sub_405901();
      if (v3 == 0) {
        break;
      }
      v4 = sub_40aca6(v1);
    } while (v4 != 0);
  }
  v5 = sub_406533();
  *(int *)v5 = 12;
  return 0;
}


void __cdecl sub_4065a3(int a1)
{
  int v1;
  int v2;
  int error_code;
  int v4;

  if (a1 == 0) {
    return;
  }
  v1 = HeapFree(dword_41a418, 0, a1);
  if (v1 != 0) {
    return;
  }
  v2 = sub_406533();
  error_code = GetLastError();
  v4 = sub_4064ba(error_code);
  *(int *)v2 = v4;
  return;
}


int __cdecl sub_4065dd(void)
{

  return sub_40670e(0,"AreFileApisANSI",&byte_413278,"AreFileApisANSI");
}


int __cdecl sub_406611(void)
{

  return sub_40670e(20,"LCMapStringEx",&byte_413314,"LCMapStringEx");
}


int __cdecl sub_406645(int a1, int a2)
{
  int v1;
  int v2;
  int v3;
  int v4;
  int error_code;
  int v6;
  int v7;
  int v8;

  while (a1 != a2) {
    v1 = *(int *)a1;
    v2 = v1 * 4 + (int)&dword_419fb0;
    v3 = *(int *)v2;
    if (v3 == 0) {
      v4 = *(int *)(v1 * 4 + (int)&off_412d58);
      v3 = LoadLibraryExW(v4, 0, 2048);
      if (v3 == 0) {
        // never ran
        error_code = GetLastError();
        if (error_code == 87) {
          v6 = sub_405f1e(v4,&byte_413258, 7);
          if (v6 != 0) {
            v7 = sub_405f1e(v4,&byte_413268, 7);
            if (v7 != 0) {
              v3 = LoadLibraryExW(v4, v3, v3);
              if (v3 != 0) {
                goto LABEL_4066df;
              }
            }
          }
        }
        _InterlockedExchange((int *)v2,-1);
        goto LABEL_4066f5;
      }
LABEL_4066df:
      v8 = _InterlockedExchange((int *)v2, v3);
      if (v8 != 0) {
        // never ran
        FreeLibrary(v3);
      }
    }
    else if (v3 == -1) {
      goto LABEL_4066f5;
    }
    if (v3 != 0) {
      return v3;
    }
LABEL_4066f5:
    a1 += 4;
  }
  return 0;
}


int __cdecl sub_40670e(int a1, int a2, int a3, int a4)
{
  int v1;
  unsigned int v2;
  int v3;
  int v4;
  int procedure_address;
  int v6;
  unsigned int v7;

  v1 = a1 * 4 + (int)&dword_41a000;
  v2 = (*(_DWORD *)&dword_419178);
  v3 = (int)((v2 ^ *(_DWORD *)v1) << 32 - (unsigned __int8)(v2 & 0x1f) | (v2 ^ *(_DWORD *)v1) >> (unsigned __int8)(v2 & 0x1f));
  if (v3 == -1) {
    return 0;
  }
  if (v3 != 0) {
    return v3;
  }
  v4 = sub_406645(a3, a4);
  if (v4 != 0) {
    procedure_address = GetProcAddress(v4, a2);
    if (procedure_address != 0) {
      v6 = sub_401998(procedure_address);
      _InterlockedExchange((int *)v1, v6);
      return procedure_address;
    }
  }
  v7 = (*(_DWORD *)&dword_419178);
  _InterlockedExchange((int *)v1,(0xffffffffU << 32 - (unsigned __int8)(-(unsigned __int8)v7 & 0x1f) | 0xffffffffU >> (unsigned __int8)(-(unsigned __int8)v7 & 0x1f)) ^ v7);
  procedure_address = 0;
  return procedure_address;
}


int __cdecl sub_4067d1(void)
{
  int v1;

  v1 = sub_4065dd();
  if (v1 == 0) {
    // never ran
    return 1;
  }
  sub_401d07();
  return (int)(*(code *)v1)();
}


int __stdcall sub_40684d(int a1)
{
  int v1;

  v1 = sub_40670e(3,"FlsAlloc",&byte_4132a4,"FlsAlloc");
  if (v1 == 0) {
    return TlsAlloc();
  }
  sub_401d07();
  return (int)(*(unsigned __int64 (__fastcall *)(int, int, int))v1)(v1, 0, a1);
}


int __stdcall sub_4068cb(int a1)
{
  int v1;

  v1 = sub_40670e(5,"FlsGetValue",&byte_4132c8,"FlsGetValue");
  if (v1 == 0) {
    // never ran
    return TlsGetValue(a1);
  }
  sub_401d07();
  return (int)(*(unsigned __int64 (__fastcall *)(int, int, int))v1)(v1, 0, a1);
}


int __stdcall sub_40690a(int a1, int a2)
{
  int v1;

  v1 = sub_40670e(6,"FlsSetValue",&byte_4132dc,"FlsSetValue");
  if (v1 == 0) {
    // never ran
    return TlsSetValue(a1, a2);
  }
  sub_401d07();
  return (int)(*(unsigned __int64 (__fastcall *)(int, int, int, int))v1)(v1, 0, a1, a2);
}


int __stdcall sub_40694c(int a1, int a2, int a3)
{
  int v1;

  v1 = sub_40670e(18,"InitializeCriticalSectionEx",&byte_4132f0,"InitializeCriticalSectionEx");
  if (v1 == 0) {
    return InitializeCriticalSectionAndSpinCount(a1, a2);
  }
  sub_401d07();
  return (int)(*(unsigned __int64 (__fastcall *)(int, int, int, int, int))v1)(v1, 0, a1, a2, a3);
}


int __stdcall sub_406997(int a1, int a2, int a3, int a4, int a5, int a6, int a7, int a8, int a9)
{
  int v1;
  int v2;
  __int64 v3;

  v1 = sub_406611();
  if (v1 == 0) {
    v2 = sub_4069f4(a1, 0);
    return LCMapStringW(v2, a2, a3, a4, a5, a6);
  }
  sub_401d07();
  v3 = (*(unsigned __int64 (__fastcall *)(int, int, int, int, int, int, int, int, int, int, int))v1)(v1, 0, a1, a2, a3, a4, a5, a6, a7, a8, a9);
  return (int)v3;
}


int __cdecl sub_406de8(void)
{
  typedef struct {
    unsigned __int8 unknown_0[50];
    unsigned __int16 f_32;
    int f_34;
    unsigned __int8 unknown_38[12];
    int f_44;
  } LocalFrame;
  int v1;
  int v2;
  int v3;
  int v4;
  int v5;
  unsigned __int8 v6;
  int file_type;
  int v8;
  LocalFrame frame;

  v1 = GetStartupInfoW(&frame);
  if (frame.f_32 == 0) {
    return v1;
  }
  v2 = frame.f_34;
  if (v2 != 0) {
    // never ran
    v3 = *(int *)v2;
    frame.f_44 = v2 + v3 + 4;
    if (v3 >= 8192) {
      v3 = 8192;
    }
    sub_40a241(v3);
    v1 = dword_41a288;
    if (v3 > v1) {
      v3 = v1;
    }
    if (v3 != 0) {
      v1 = frame.f_44;
      for (v4 = 0; v4 != v3; v4++) {
        v5 = *(int *)v1;
        if (v5 != -1 && v5 != -2) {
          v6 = *(_BYTE *)(v4 + v2 + 4);
          if ((unsigned __int8)(v6 & 1) != 0) {
            if ((unsigned __int8)(v6 & 8) == 0) {
              file_type = GetFileType(v5);
              if (file_type == 0) {
                goto LABEL_406e8b;
              }
            }
            v8 = (v4 & 0x3f) * 56 + *(int *)((v4 >> 6) * 4 + (int)&dword_41a088);
            *(int *)(v8 + 24) = *(int *)frame.f_44;
            *(_BYTE *)(v8 + 40) = *(_BYTE *)(v4 + v2 + 4);
LABEL_406e8b:
            v1 = frame.f_44;
          }
        }
        v1 += 4;
        frame.f_44 = v1;
      }
    }
  }
  return v1;
}


int __cdecl sub_406ea0(void)
{
  int index;
  int v2;
  int v3;
  int v4;
  int v5;
  int v6;
  int v7;
  int file_type;
  int v9;
  int v10;
  int v11;

  for (index = 0; index != 3; index++) {
    v2 = (index & 0x3f) * 56 + *(int *)((index >> 6) * 4 + (int)&dword_41a088);
    if (*(int *)(v2 + 24) != -1) {
      v3 = index & 0x3f;
      v4 = v3 * 56 + *(int *)((index >> 6) * 4 + (int)&dword_41a088);
      if (*(int *)(v4 + 24) != -2) {
        // never ran
        v5 = v4 + 40;
        *(_BYTE *)v5 |= 128;
        goto LABEL_406f46;
      }
    }
    *(_BYTE *)(v2 + 40) = 129;
    if (index == 0) {
      v6 = -10;
    }
    else if (index == 1) {
      v6 = -11;
    }
    else {
      v6 = -12;
    }
    v7 = GetStdHandle(v6);
    if (v7 == -1 || v7 == 0) {
      // never ran
      file_type = 0;
    }
    else {
      file_type = GetFileType(v7);
    }
    if (file_type == 0) {
      // never ran
      v9 = v2 + 40;
      *(_BYTE *)v9 |= 64;
      *(int *)(v2 + 24) = -2;
      v3 = dword_419e38;
      if (v3 != 0) {
        v3 = *(int *)(v3 + index * 4);
        *(int *)(v3 + 16) = -2;
      }
    }
    else {
      v3 = (unsigned __int8)file_type;
      *(int *)(v2 + 24) = v7;
      if ((unsigned __int8)file_type != 2) {
        if ((unsigned __int8)file_type == 3) {
          v10 = v2 + 40;
          *(_BYTE *)v10 |= 8;
        }
      }
      else {
        v11 = v2 + 40;
        *(_BYTE *)v11 |= 64;
      }
    }
LABEL_406f46:
    ;
  }
  return v3;
}


int __cdecl sub_406fa1(void)
{

  return sub_40a145(7);
}


int __cdecl sub_4071ec(unsigned int a1)
{
  int v1;
  int v2;
  int v3;
  int v4;

  if (a1 <= 0xffffffe0U) {
    if (a1 == 0) {
      // never ran
      a1 = 1;
    }
    do {
      v1 = HeapAlloc(dword_41a418, 0, a1);
      if (v1 != 0) {
        return v1;
      }
      v2 = sub_405901();
      if (v2 == 0) {
        break;
      }
      v3 = sub_40aca6(a1);
    } while (v3 != 0);
  }
  v4 = sub_406533();
  *(int *)v4 = 12;
  return 0;
}

// 0x782b not written: an address of the stack that was not seen as such: -4


int __cdecl sub_407867(int a1)
{

  return sub_40a145(*(int *)*(int *)(a1 + 16));
}

// 0x791f not written: an address of the stack that was not seen as such: -4


int __cdecl sub_407963(int a1)
{

  return sub_40a145(*(int *)*(int *)(a1 + 16));
}

// 0x796f not written: it keeps the address of a parameter (32-bit): 4


int __cdecl sub_407afa(int a1, int a2)
{
  int v1;

  if (*(int *)(a1 + 76) != 0) {
    // never ran
    sub_40aa2e(*(int *)(a1 + 76));
    v1 = *(int *)(a1 + 76);
    if (v1 != dword_41a2a0 && (v1 != (int)&off_4192b8 && *(int *)(v1 + 12) == 0)) {
      sub_40a861(v1);
    }
  }
  *(int *)(a1 + 76) = a2;
  if (a2 == 0) {
    return a2;
  }
  return sub_40a7e4(a2);
}


int __cdecl sub_407b45(void)
{
  int v1;
  int v2;
  unsigned int v3;
  int v4;
  int v5;
  int v6;

  v1 = GetLastError();
  v2 = dword_4192b0;
  if (v2 != -1) {
    v3 = sub_4068cb(v2);
    if (v3 != 0) {
      if (v3 != -1) {
        goto LABEL_407be5;
      }
      goto LABEL_407b6d;
    }
    v2 = dword_4192b0;
  }
  v4 = sub_40690a(v2,-1);
  if (v4 == 0) {
    goto LABEL_407b6d;
  }
  v3 = sub_406546(1, 868);
  if (v3 != 0) {
    // never ran
    v5 = sub_40690a(dword_4192b0, v3);
    if (v5 != 0) {
      sub_40796f();
      sub_4065a3(0);
      goto LABEL_407be5;
    }
    sub_40690a(dword_4192b0, 0);
  }
  else {
    // never ran
    sub_40690a(dword_4192b0, 0);
    v3 = 0;
  }
  sub_4065a3(v3);
  goto LABEL_407b6f;
LABEL_407be5:
  goto LABEL_407be7;
LABEL_407b6d:
LABEL_407b6f:
  v3 = 0;
LABEL_407be7:
  SetLastError(v1);
  v6 = -(v3 != 0) & (int)v3;
  if (v6 == 0) {
    // never ran
    sub_405eda();
  }
  return v6;
}


int __cdecl sub_407c02(void)
{
  int v1;
  int v2;
  int v3;
  int v4;

  v1 = dword_4192b0;
  if (v1 != -1) {
    v2 = sub_4068cb(v1);
    if (v2 != 0) {
      if (v2 == -1) {
        goto LABEL_407c96;
      }
      goto LABEL_407c8e;
    }
    v1 = dword_4192b0;
  }
  v3 = sub_40690a(v1,-1);
  if (v3 == 0) {
    goto LABEL_407c96;
  }
  v2 = sub_406546(1, 868);
  if (v2 != 0) {
    // never ran
    v4 = sub_40690a(dword_4192b0, v2);
    if (v4 != 0) {
      sub_40796f();
      sub_4065a3(0);
      goto LABEL_407c8e;
    }
    sub_40690a(dword_4192b0, v4);
  }
  else {
    // never ran
    sub_40690a(dword_4192b0, v2);
  }
  sub_4065a3(v2);
  goto LABEL_407c96;
LABEL_407c8e:
  if (v2 != 0) {
    return v2;
  }
LABEL_407c96:
  sub_405eda();
}


int __cdecl sub_407c9c(void)
{
  int v1;
  int v2;
  unsigned int v3;
  int v4;
  int v5;

  v1 = GetLastError();
  v2 = dword_4192b0;
  if (v2 != -1) {
    v3 = sub_4068cb(v2);
    if (v3 != 0) {
      if (v3 != -1) {
        goto LABEL_407d3c;
      }
      v3 = 0;
      SetLastError(v1);
      return -(unsigned int)(v3 != 0) & v3;
    }
    v2 = dword_4192b0;
  }
  v4 = sub_40690a(v2,-1);
  if (v4 == 0) {
    v3 = 0;
    SetLastError(v1);
    return -(unsigned int)(v3 != 0) & v3;
  }
  v3 = sub_406546(1, 868);
  if (v3 != 0) {
    v5 = sub_40690a(dword_4192b0, v3);
    if (v5 != 0) {
      sub_40796f();
      sub_4065a3(0);
      goto LABEL_407d3c;
    }
    sub_40690a(dword_4192b0, 0);
  }
  else {
    // never ran
    sub_40690a(dword_4192b0, 0);
    v3 = 0;
  }
  sub_4065a3(v3);
  v3 = 0;
  SetLastError(v1);
  return -(unsigned int)(v3 != 0) & v3;
LABEL_407d3c:
  SetLastError(v1);
  return -(unsigned int)(v3 != 0) & v3;
}


int __cdecl sub_4087e5(int a1)
{
  int v1;

  if (a1 != 0) {
    return *(int *)(a1 + 16);
  }
  v1 = sub_406533();
  *(int *)v1 = 22;
  sub_406476();
  return -1;
}


int __cdecl sub_40880c(int a1, int a2)
{
  int v1;

  v1 = *(int *)(a2 + 8) - 1;
  *(int *)(a2 + 8) = v1;
  if (v1 <= -1) {
    return sub_40e31c(a1, a2);
  }
  *(_BYTE *)*(int *)a2 = (unsigned __int8)a1;
  (*(int *)a2)++;
  return (unsigned __int8)a1;
}


int __cdecl sub_40884a(int a1)
{
  int v1;
  unsigned int v2;
  int v3;
  int v4;
  int v5;
  int v6;
  int v7;

  v1 = sub_4087e5(a1);
  v2 = sub_40e327(v1);
  if (v2 != 0) {
    v3 = sub_403873(1);
    if (a1 != v3) {
      // never ran
      v2 = sub_403873(2);
      if (a1 != v2) {
        return v2 & 0xffffff00U | (unsigned int)0;
      }
      v4 = (int)&byte_41a29c;
    }
    else {
      // never ran
      v4 = (int)&byte_41a298;
    }
    dword_419e3c++;
    v2 = *(_DWORD *)(a1 + 12);
    if ((v2 & 0x4c0) == 0) {
      _InterlockedOr((int *)(a1 + 12), 642);
      v5 = *(int *)v4;
      if (v5 == 0) {
        // never ran
        v6 = sub_4071ec(4096);
        *(int *)v4 = v6;
        sub_4065a3(0);
        v5 = *(int *)v4;
        if (v5 == 0) {
          v7 = a1 + 20;
          *(int *)(a1 + 8) = 2;
          *(int *)(a1 + 4) = v7;
          *(int *)a1 = v7;
          *(int *)(a1 + 24) = 2;
          return (unsigned int)v5 & 0xffffff00U | (unsigned int)1;
        }
      }
      *(int *)(a1 + 4) = v5;
      v5 = *(int *)v4;
      *(int *)a1 = v5;
      *(int *)(a1 + 8) = 4096;
      *(int *)(a1 + 24) = 4096;
      return (unsigned int)v5 & 0xffffff00U | (unsigned int)1;
    }
  }
  return v2 & 0xffffff00U | (unsigned int)0;
}


void __cdecl sub_4088fd(unsigned __int8 a1, int a2)
{

  if (a1 == 0) {
    return;
  }
  if ((*(int *)(a2 + 12) & 0x200) != 0) {
    // never ran
    sub_406cf2(a2);
    _InterlockedAnd((int *)(a2 + 12),-641);
    *(int *)(a2 + 24) = 0;
    *(int *)(a2 + 4) = 0;
    *(int *)a2 = 0;
  }
  return;
}


int __cdecl sub_408fec(void)
{
  typedef struct {
    int f_0;
    int f_4;
    unsigned __int8 unknown_8[4];
    unsigned __int8 f_c;
  } LocalFrame;
  int v1;
  int v2;
  int v3;
  LocalFrame frame;

  sub_403bef(&frame, 0, 0);
  if (*(int *)(frame.f_4 + 8) == 65001) {
    v1 = 65001;
  }
  else {
    v2 = sub_4067d1();
    if (v2 != 0) {
      v1 = 0;
    }
    else {
      // never ran
      v1 = 1;
    }
  }
  if (frame.f_c == 0) {
    return v1;
  }
  v3 = frame.f_0 + 848;
  *(int *)v3 &= 0xfffffffdU;
  return v1;
}


int __cdecl sub_409173(int a1, int a2, int a3, int a4)
{
  unsigned int v1;
  int v2;
  int v3;
  int error_code;
  int v5;
  int error_code2;
  int v7;

  if (a1 != 0) {
    if (*(_WORD *)a1 != 0) {
      v1 = sub_409be6(a4, 0, a1,-1, 0, 0, 0, 0);
      if (v1 != 0) {
        if (v1 > *(_DWORD *)(a2 + 12)) {
          // never ran
          v2 = sub_40923a(a2, 0, v1);
          if (v2 != 0) {
            return v2;
          }
        }
        v3 = sub_409be6(a4, 0, a1,-1,*(int *)(a2 + 8),*(int *)(a2 + 12), 0, 0);
        if (v3 != 0) {
          *(int *)(a2 + 16) = v3 - 1;
          v2 = 0;
        }
        else {
          // never ran
          error_code = GetLastError();
          sub_4064fd(error_code);
          v5 = sub_406533();
          v2 = *(int *)v5;
        }
      }
      else {
        // never ran
        error_code2 = GetLastError();
        sub_4064fd(error_code2);
        v7 = sub_406533();
        v2 = *(int *)v7;
      }
    }
    else {
      // never ran
      if (*(int *)(a2 + 12) == 0) {
        v2 = sub_40923a(a2, 0, 1);
        if (v2 != 0) {
          return v2;
        }
      }
      *(_BYTE *)*(int *)(a2 + 8) = 0;
      *(int *)(a2 + 16) = 0;
      v2 = 0;
    }
    return v2;
  }
  sub_409261(a2);
  return 0;
}


int __cdecl sub_409275(int a1, int a2, unsigned int a3)
{
  typedef struct {
    int f_0;
    int f_4;
    int f_8;
    unsigned __int8 unknown_c[4];
    int f_10;
    unsigned __int8 f_14;
    unsigned __int8 unknown_15[6];
  } LocalFrame;
  int length;
  int v2;
  int error_code;
  LocalFrame frame;
  _BYTE var_215 [1];
  _BYTE var_214 [524];

  length = GetModuleFileNameW(a1, var_214, 261);
  if (length != 0) {
    frame.f_0 = a2;
    frame.f_4 = a3;
    frame.f_8 = a2;
    *(__int64 *)((int)&frame + 0xc) = a3;
    frame.f_14 = 0;
    v2 = sub_408fec();
    sub_409173(var_214,&frame, var_215, v2);
    return frame.f_10;
  }
  error_code = GetLastError();
  sub_4064fd(error_code);
  return 0;
}

// 0x9318 not written: an address of the stack that was not seen as such: -4


int __cdecl sub_40934f(int a1)
{

  return sub_40a145(*(int *)*(int *)(a1 + 16));
}


int __fastcall sub_40935b(int a1)
{
  int v1;
  int v2;
  int v3;
  int v4;

  sub_409a78(dword_41a2a8, 257,*(int *)(*(int *)*(int *)a1 + 72) + 24, 257);
  sub_409a78(dword_41a2ac, 256,*(int *)(*(int *)*(int *)a1 + 72) + 281, 256);
  v1 = *(int *)*(int *)*(int *)(a1 + 4);
  v2 = _InterlockedExchangeAdd((int *)v1,-1);
  if (v2 - 1 == 0) {
    // never ran
    v3 = *(int *)*(int *)(a1 + 4);
    if (*(int *)v3 != (int)&byte_419380) {
      sub_4065a3(*(int *)v3);
    }
  }
  *(int *)*(int *)*(int *)(a1 + 4) = *(int *)(*(int *)*(int *)a1 + 72);
  v4 = *(int *)(*(int *)*(int *)a1 + 72);
  _InterlockedExchangeAdd((int *)v4, 1);
  return v4;
}


int __cdecl sub_40941c(int code_page)
{
  typedef struct {
    int f_0;
    int f_4;
    unsigned __int8 unknown_8[4];
    unsigned __int8 f_c;
  } LocalFrame;
  int v1;
  LocalFrame frame;

  sub_403bef(&frame, 0, 0);
  dword_41a2b0 = 0;
  if (code_page != -2) {
    if (code_page != -3) {
      if (code_page == -4) {
        // never ran
        dword_41a2b0 = 1;
        code_page = *(int *)(frame.f_4 + 8);
      }
    }
    else {
      dword_41a2b0 = 1;
      code_page = GetACP();
    }
  }
  else {
    // never ran
    dword_41a2b0 = 1;
    code_page = GetOEMCP();
  }
  if (frame.f_c == 0) {
    return code_page;
  }
  v1 = frame.f_0 + 848;
  *(int *)v1 &= 0xfffffffdU;
  return code_page;
}


int __cdecl sub_4094f4(int a1)
{
  int v1;
  unsigned int index;
  int v3;
  unsigned int v4;
  unsigned int v5;
  unsigned int index2;
  unsigned __int16 v7;
  unsigned __int8 v8;
  int v9;
  int v10;
  unsigned int index3;
  int v12;
  int v13;
  int v14;
  _BYTE var_71C [6];
  _BYTE var_716 [1806];

  if (*(int *)(a1 + 4) != 65001) {
    v1 = GetCPInfo(*(int *)(a1 + 4), var_71C);
    if (v1 != 0) {
      for (index = 0; index < 256; index++) {
        *(_BYTE *)((int)var_716 + index + 1550) = (unsigned __int8)index;
      }
      *(_BYTE *)((int)var_716 + 0x60e) = ' ';
      for (v3 = (int)var_716; *(_BYTE *)v3 != 0; v3 += 2) {
        // never ran
        v4 = *(_BYTE *)(v3 + 1);
        for (v5 = *(_BYTE *)v3; v5 <= v4 && v5 < 256; v5++) {
          *(_BYTE *)((int)var_716 + v5 + 1550) = ' ';
        }
      }
      sub_40a6bf(0, 1,(int)var_716 + 0x60e, 256,(int)var_716 + 0xe,*(int *)(a1 + 4), 0);
      sub_40c57a(0,*(int *)(a1 + 540), 256,(int)var_716 + 0x60e, 256,(int)var_716 + 0x50e, 256,*(int *)(a1 + 4), 0);
      sub_40c57a(0,*(int *)(a1 + 540), 512,(int)var_716 + 0x60e, 256,(int)var_716 + 0x40e, 256,*(int *)(a1 + 4), 0);
      for (index2 = 0; index2 < 256; index2++) {
        v7 = *(_WORD *)((int)var_716 + index2 * 2 + 14);
        if ((unsigned __int16)(v7 & 1) == 0) {
          if ((unsigned __int16)(v7 & 2) == 0) {
            v8 = 0;
          }
          else {
            v9 = a1 + (int)index2 + 25;
            *(_BYTE *)v9 |= 32;
            v8 = *(_BYTE *)((int)var_716 + index2 + 1038);
          }
        }
        else {
          v10 = a1 + (int)index2 + 25;
          *(_BYTE *)v10 |= 16;
          v8 = *(_BYTE *)((int)var_716 + index2 + 1294);
        }
        *(_BYTE *)(a1 + index2 + 281) = v8;
      }
      return index2;
    }
  }
  for (index3 = 0; index3 < 256; index3++) {
    // never ran
    if (index3 < 65 || index3 > 90) {
      if (index3 < 97 || index3 > 122) {
        v12 = index3 - 65 & 0xffffff00U | (unsigned int)0;
      }
      else {
        v13 = a1 + (int)index3 + 25;
        *(_BYTE *)v13 |= 32;
        v12 = index3 - 32;
      }
    }
    else {
      v14 = a1 + (int)index3 + 25;
      *(_BYTE *)v14 |= 16;
      v12 = index3 + 32;
    }
    *(_BYTE *)(a1 + index3 + 281) = (unsigned __int8)v12;
  }
  return v12;
}


int __cdecl sub_409677(int a1, unsigned __int8 a2, int a3, int a4)
{
  int v1;
  int v2;
  int v3;
  int v4;
  int v5;
  int v6;
  int v7;
  int v8;
  int var_18_1 [2];
  int var_10;
  int var_C;
  int auStack_resc [2];

  auStack_resc[0] = a3;
  auStack_resc[1] = a4;
  sub_409792(a3, a4);
  v1 = sub_40941c(a1);
  var_10 = v1;
  if (v1 == *(int *)(*(int *)(auStack_resc[0] + 72) + 4)) {
    return 0;
  }
  v2 = sub_4071ec(544);
  if (v2 != 0) {
    rep_movsd(v2,*(int *)(auStack_resc[0] + 72), 544);
    v3 = var_10;
    *(int *)v2 = 0;
    v4 = sub_409883(v3, v2);
    if (v4 != -1) {
      if (a2 == 0) {
        // never ran
        sub_40586b();
      }
      v5 = *(int *)(auStack_resc[0] + 72);
      v6 = _InterlockedExchangeAdd((int *)v5,-1);
      if (v6 == 1) {
        v7 = auStack_resc[0];
        if (*(int *)(v7 + 72) != (int)&byte_419380) {
          // never ran
          sub_4065a3(*(int *)(v7 + 72));
        }
      }
      *(int *)v2 = 1;
      *(int *)(auStack_resc[0] + 72) = v2;
      if ((unsigned __int8)(*(_BYTE *)(auStack_resc[0] + 848) & 2) != 0 || (unsigned __int8)((*(_BYTE *)&dword_4198f8) & 1) != 0) {
        v2 = 0;
        sub_4065a3(v2);
        return v4;
      }
      var_18_1[0] = (int)auStack_resc;
      var_18_1[1] = (int)auStack_resc + 4;
      var_10 = 5;
      var_C = 5;
      sub_409318(&var_C, var_18_1,&var_10);
      if (a2 == 0) {
        v2 = 0;
        sub_4065a3(v2);
        return v4;
      }
      dword_419374 = *(int *)auStack_resc[1];
      v2 = 0;
      sub_4065a3(v2);
      return v4;
    }
    v8 = sub_406533();
    *(int *)v8 = 22;
  }
  v4 = -1;
  sub_4065a3(v2);
  return v4;
}


int __cdecl sub_409792(int a1, int a2)
{
  int v1;
  int v2;

  // right only while nothing it calls raises an exception: what it does then is not written
  if ((*(int *)(a1 + 848) & dword_4198f8) == 0 || *(int *)(a1 + 76) == 0) {
    sub_40a0fd(5);
    v1 = *(int *)(a1 + 72);
    if (v1 != *(int *)a2) {
      // never ran
      if (v1 != 0) {
        v2 = _InterlockedExchangeAdd((int *)v1,-1);
        if (v2 - 1 == 0 && v1 != (int)&byte_419380) {
          sub_4065a3(v1);
        }
      }
      v1 = *(int *)a2;
      *(int *)(a1 + 72) = v1;
      _InterlockedExchangeAdd((int *)v1, 1);
    }
    sub_409811();
  }
  else {
    // never ran
    v1 = *(int *)(a1 + 72);
  }
  if (v1 == 0) {
    // never ran
    sub_405eda();
  }
  return v1;
}


int __cdecl sub_409811(void)
{

  return sub_40a145(5);
}


unsigned __int8 __cdecl sub_409828(void)
{
  int v1;

  if (byte_41a2b4 != 0) {
    return 1;
  }
  dword_41a2a4[0] = (int)&byte_419380;
  dword_41a2ac = (int)&byte_4196a8;
  dword_41a2a8 = (int)&byte_4195a0;
  v1 = sub_407c02();
  sub_409677(-3, 1, v1,&dword_41a2a4);
  byte_41a2b4 = 1;
  return 1;
}


int __cdecl sub_409883(int a1, int a2)
{
  int v1;
  int v2;
  unsigned int v3;
  int v4;
  unsigned int v5;
  int v6;
  unsigned int v7;
  int v8;
  int v9;
  int v10;
  int v11;
  int v12;
  int v13;
  int v14;
  int v15;
  unsigned int v16;
  int v17;
  unsigned __int8 v18;
  unsigned int v19;
  unsigned int v20;
  int v21;
  int v22;
  int v23;
  int v24;
  int var_1C;
  _BYTE var_16 [14];

  v1 = sub_40941c(a1);
  if (v1 != 0) {
    v2 = 0;
    for (v3 = 0; v3 < 240; v3 += 48) {
      if (*(int *)(v3 + (int)&byte_4197b0) == v1) {
        // never ran
        sub_402350(0, a2 + 24, 0, 257);
        v4 = v2 * 48;
        for (v5 = 0; v5 < 4; v5++) {
          v6 = v4 + (int)v5 * 8 + (int)&unk_4197c0;
          if (*(_BYTE *)v6 != 0) {
            while (*(_BYTE *)v6 != 0 && *(_BYTE *)(v6 + 1) != 0) {
              v7 = *(_BYTE *)v6;
              while (true) {
                if (v7 > *(_BYTE *)(v6 + 1) || v7 >= 256) {
                  v6 += 2;
                  break;
                }
                v8 = a2 + (int)v7 + 25;
                *(_BYTE *)v8 |= *(_BYTE *)(v5 + (int)&byte_4197a8);
                v7++;
              }
            }
          }
        }
        *(int *)(a2 + 4) = v1;
        *(int *)(a2 + 8) = 1;
        v9 = sub_4093de(v1);
        *(int *)(a2 + 540) = v9;
        v10 = v4 + (int)&unk_4197b4;
        v11 = a2 + 12;
        for (v12 = 6; v12 != 0; v12--) {
          *(_WORD *)v11 = *(_WORD *)v10;
          v10 += 2;
          v11 += 2;
        }
        goto LABEL_409913;
      }
      v2++;
    }
    if (v1 != 65000) {
      v13 = IsValidCodePage((unsigned int)(unsigned __int16)v1);
      if (v13 != 0) {
        if (v1 != 65001) {
          v14 = GetCPInfo(v1,&var_1C);
          if (v14 == 0) {
            // never ran
            if (dword_41a2b0 != 0) {
              sub_40948f(a2);
              return 0;
            }
            return -1;
          }
          sub_402350(0, a2 + 24, 0, 257);
          *(int *)(a2 + 4) = v1;
          v15 = var_1C;
          *(int *)(a2 + 540) = 0;
          if (v15 != 2) {
            v16 = 0;
          }
          else {
            // never ran
            v17 = (int)var_16;
            while (*(_BYTE *)v17 != 0) {
              v18 = *(_BYTE *)(v17 + 1);
              if (v18 == 0) {
                break;
              }
              v19 = v18;
              v20 = *(_BYTE *)v17;
              while (true) {
                if (v20 > v19) {
                  v17 += 2;
                  break;
                }
                v21 = a2 + (int)v20 + 25;
                *(_BYTE *)v21 |= 4;
                v20++;
              }
            }
            v22 = a2 + 26;
            v23 = 254;
            while (true) {
              if (v23 == 0) {
                v24 = sub_4093de(*(int *)(a2 + 4));
                *(int *)(a2 + 540) = v24;
                v16 = 1;
                break;
              }
              *(_BYTE *)v22 |= 8;
              v22++;
              v23--;
            }
          }
        }
        else {
          // never ran
          *(int *)(a2 + 4) = 65001;
          *(int *)(a2 + 540) = 0;
          *(int *)(a2 + 24) = 0;
          *(_WORD *)(a2 + 28) = 0;
          v16 = 0;
        }
        *(__int64 *)(a2 + 8) = v16;
        *(int *)(a2 + 16) = 0;
        *(int *)(a2 + 20) = 0;
        goto LABEL_409913;
      }
    }
    return -1;
LABEL_409913:
    sub_4094f4(a2);
    return 0;
  }
  sub_40948f(a2);
  return 0;
}


int __cdecl sub_409a78(int a1, unsigned int a2, int a3, unsigned int a4)
{
  unsigned __int8 v1;
  int v2;
  int v3;
  int v4;

  if (a4 == 0) {
    return 0;
  }
  if (a1 != 0) {
    if (a3 == 0 || a2 < a4) {
      sub_402350(a3, a1, 0, a2);
      if (a3 != 0) {
        // never ran
        if (a4 <= a2) {
          v1 = 22;
          return v1;
        }
        v2 = sub_406533();
        v3 = 34;
      }
      else {
        // never ran
        v2 = sub_406533();
        v3 = 22;
      }
      *(int *)v2 = v3;
      sub_406476();
      v1 = (unsigned __int8)v3;
    }
    else {
      sub_402b20();
      v1 = 0;
    }
    return v1;
  }
  v4 = sub_406533();
  *(int *)v4 = 22;
  sub_406476();
  return 22;
}


int __cdecl sub_409af9(int a1, unsigned __int8 a2, unsigned int a3, unsigned __int8 a4)
{
  typedef struct {
    int f_0;
    int f_4;
    int f_8;
    unsigned __int8 f_c;
  } LocalFrame;
  int v1;
  unsigned __int16 v2;
  int v3;
  LocalFrame frame;

  sub_403bef(&frame, 0, a1);
  if ((unsigned __int8)(*(_BYTE *)(frame.f_8 + (unsigned int)a2 + 25) & a4) == 0) {
    if (a3 == 0) {
      v1 = 0;
      goto LABEL_409b3b;
    }
    v2 = *(_WORD *)(*(int *)frame.f_4 + (unsigned int)a2 * 2);
    if ((v2 & a3) == 0) {
      v1 = 0;
      goto LABEL_409b3b;
    }
  }
  v1 = 1;
LABEL_409b3b:
  if (frame.f_c == 0) {
    return v1;
  }
  v3 = frame.f_0 + 848;
  *(int *)v3 &= 0xfffffffdU;
  return v1;
}


int __cdecl sub_409b52(unsigned __int8 a1)
{

  return sub_409af9(0, a1, 0, 4);
}


int __cdecl sub_409b6a(unsigned int a1, unsigned int a2, int a3, int a4, int a5, int a6)
{

  if (a1 > 50229) {
    // never ran
    if (a1 != 54936) {
      if (a1 < 57002) {
        return MultiByteToWideChar(a1, a2, a3, a4, a5, a6);
      }
      if (a1 < 57012 || a1 == 65000) {
        a2 = 0;
        return MultiByteToWideChar(a1, a2, a3, a4, a5, a6);
      }
      if (a1 != 65001) {
        return MultiByteToWideChar(a1, a2, a3, a4, a5, a6);
      }
    }
    a2 &= 8;
    return MultiByteToWideChar(a1, a2, a3, a4, a5, a6);
  }
  if (a1 != 50229 && (a1 != 42 && (a1 <= 50219 || a1 >= 50223 && (a1 != 50225 && a1 != 50227)))) {
    return MultiByteToWideChar(a1, a2, a3, a4, a5, a6);
  }
  a2 = 0;
  return MultiByteToWideChar(a1, a2, a3, a4, a5, a6);
}


int __cdecl sub_409be6(unsigned int a1, unsigned int a2, int a3, int a4, int a5, int a6, unsigned int a7, unsigned int a8)
{
  unsigned __int8 v1;
  int v2;
  unsigned int v3;
  int length;
  unsigned __int8 v5;

  if (a1 == 65000 || a1 == 65001) {
    // never ran
    v1 = 1;
  }
  else {
    v1 = 0;
  }
  if (a1 > 50229) {
    // never ran
    if (a1 == 54936) {
      v2 = 0;
      v3 = (unsigned int)(v1 != 0) - 1;
      length = WideCharToMultiByte(a1, v2, a3, a4, a5, a6, v3 & a7, v3 & a8);
      return length;
    }
    if (a1 < 57002) {
      v2 = a2 & 0xffffff7fU;
      v3 = (unsigned int)(v1 != 0) - 1;
      length = WideCharToMultiByte(a1, v2, a3, a4, a5, a6, v3 & a7, v3 & a8);
      return length;
    }
    if (a1 < 57012 || a1 == 65000) {
      v2 = 0;
      v3 = (unsigned int)(v1 != 0) - 1;
      length = WideCharToMultiByte(a1, v2, a3, a4, a5, a6, v3 & a7, v3 & a8);
      return length;
    }
    v5 = a1 == 65001;
  }
  else {
    if (a1 == 50229 || a1 == 42) {
      v2 = 0;
      v3 = (unsigned int)(v1 != 0) - 1;
      length = WideCharToMultiByte(a1, v2, a3, a4, a5, a6, v3 & a7, v3 & a8);
      return length;
    }
    if (a1 < 50220) {
      v2 = a2 & 0xffffff7fU;
      v3 = (unsigned int)(v1 != 0) - 1;
      length = WideCharToMultiByte(a1, v2, a3, a4, a5, a6, v3 & a7, v3 & a8);
      return length;
    }
    if (a1 < 50223 || a1 == 50225) {
      // never ran
      v2 = 0;
      v3 = (unsigned int)(v1 != 0) - 1;
      length = WideCharToMultiByte(a1, v2, a3, a4, a5, a6, v3 & a7, v3 & a8);
      return length;
    }
    v5 = a1 == 50227;
  }
  if (v5 != 0) {
    // never ran
    v2 = 0;
    v3 = (unsigned int)(v1 != 0) - 1;
    length = WideCharToMultiByte(a1, v2, a3, a4, a5, a6, v3 & a7, v3 & a8);
    return length;
  }
  v2 = a2 & 0xffffff7fU;
  v3 = (unsigned int)(v1 != 0) - 1;
  length = WideCharToMultiByte(a1, v2, a3, a4, a5, a6, v3 & a7, v3 & a8);
  return length;
}


int __cdecl sub_409c93(int a1)
{
  int v1;

  if (*(_WORD *)a1 == 0) {
    return a1 + 2;
  }
  while (*(_WORD *)a1 != 0) {
    v1 = a1;
    while (true) {
      if (*(_WORD *)v1 == 0) {
        a1 += (v1 - a1 >> 1) * 2 + 2;
        break;
      }
      v1 += 2;
    }
  }
  return a1 + 2;
}


int __cdecl sub_409cca(void)
{
  int v1;
  int v2;
  int v3;
  int v4;
  int v5;
  int v6;
  int v7;

  v1 = GetEnvironmentStringsW();
  if (v1 != 0) {
    v2 = sub_409c93(v1);
    v3 = v2 - v1 >> 1;
    v4 = sub_409be6(0, 0, v1, v3, 0, 0, 0, 0);
    if (v4 != 0) {
      v5 = sub_4071ec(v4);
      if (v5 != 0) {
        v6 = sub_409be6(0, 0, v1, v3, v5, v4, 0, 0);
        if (v6 != 0) {
          v7 = v5;
          v5 = 0;
          goto LABEL_409d31;
        }
      }
      v7 = 0;
LABEL_409d31:
      sub_4065a3(v5);
      goto LABEL_409d3c;
    }
  }
  v7 = 0;
LABEL_409d3c:
  if (v1 == 0) {
    return v7;
  }
  FreeEnvironmentStringsW(v1);
  return v7;
}


int __cdecl sub_40a0fd(int a1)
{

  return EnterCriticalSection(a1 * 24 + (int)&byte_41a2b8);
}


int __cdecl sub_40a145(int a1)
{

  return LeaveCriticalSection(a1 * 24 + (int)&byte_41a2b8);
}


int __cdecl sub_40a18f(void)
{
  int v1;
  int v2;
  int v3;

  v1 = sub_406546(64, 56);
  if (v1 != 0) {
    v2 = v1 + 3584;
    if (v1 != v2) {
      for (v3 = v1 + 32; v3 - 32 != v2; v3 += 56) {
        sub_40694c(v3 - 32, 4000, 0);
        *(int *)(v3 - 8) = -1;
        *(int *)v3 = 0;
        *(int *)(v3 + 4) = 0;
        *(int *)(v3 + 8) = 0xa0a0000;
        *(_BYTE *)(v3 + 12) = 10;
        *(_BYTE *)(v3 + 13) &= 248;
        *(int *)(v3 + 14) = 0;
        *(_BYTE *)(v3 + 18) = 0;
      }
    }
  }
  else {
    // never ran
    v1 = 0;
  }
  sub_4065a3(0);
  return v1;
}


int __cdecl sub_40a241(int a1)
{
  int v1;
  int v2;
  int v3;
  unsigned __int8 v4;
  int v5;

  // right only while nothing it calls raises an exception: what it does then is not written
  if ((unsigned int)a1 < 8192) {
    sub_40a0fd(7);
    v1 = 0;
    v2 = dword_41a288;
    while (a1 >= v2) {
      if (*(int *)(v1 * 4 + (int)&dword_41a088) == 0) {
        v3 = sub_40a18f();
        *(int *)(v1 * 4 + (int)&dword_41a088) = v3;
        if (v3 == 0) {
          // never ran
          v4 = 12;
          sub_40a2cc();
          return v4;
        }
        v2 = dword_41a288 + 64;
        dword_41a288 = v2;
      }
      v1++;
    }
    v4 = 0;
    sub_40a2cc();
    return v4;
  }
  v5 = sub_406533();
  *(int *)v5 = 9;
  sub_406476();
  return 9;
}


int __cdecl sub_40a2cc(void)
{

  return sub_40a145(7);
}


int __cdecl sub_40a6bf(int a1, int a2, int a3, unsigned int a4, int a5, int a6, int a7)
{
  typedef struct {
    unsigned __int8 unknown_0[1051];
    int f_41b;
    int f_41f;
    int f_423;
    int f_427;
    int f_42b;
    int f_42f;
  } LocalFrame;
  typedef struct {
    int f_0;
    int f_4;
    unsigned __int8 unknown_8[4];
    unsigned __int8 f_c;
  } LocalFrame2;
  int v1;
  int v2;
  int v3;
  unsigned int v4;
  unsigned int v5;
  unsigned int v6;
  int v7;
  unsigned int v8;
  int v9;
  int v10;
  LocalFrame frame;
  LocalFrame2 frame2;

  frame.f_42f = a1;
  sub_403bef(&frame2, 0, a1);
  if (a6 == 0) {
    // never ran
    a6 = *(int *)(frame2.f_4 + 8);
  }
  frame.f_42f = 0;
  *(__int64 *)((int)&frame + 0x427) = a4;
  frame.f_423 = a3;
  v1 = (a7 != 0) * 8 + 1;
  frame.f_41f = v1;
  frame.f_41b = a6;
  v2 = sub_409b6a(a6, v1, a3, frame.f_427, frame.f_42b, 0);
  if (v2 == 0) {
    v3 = 0;
  }
  else {
    v4 = (unsigned int)v2 * 2;
    v5 = v4 + 8;
    v6 = -(unsigned int)(v4 < v5) & v5;
    if (v6 == 0) {
      v7 = (int)&frame + 0x433;
      v8 = 0;
    }
    else {
      if (v6 > 1024) {
        frame.f_42f = v6;
        v8 = sub_4071ec(v6);
        if (v8 == 0) {
          v7 = (int)&frame + 0x433;
          goto LABEL_40a75b;
        }
        *(int *)v8 = 56797;
        v7 = (int)&frame + 0x433;
      }
      else {
        v7 = (int)((int)&frame + 0x433 - (int)v6 & 0xfffffff0U);
        if (v7 == 0) {
          v8 = v7;
          goto LABEL_40a75b;
        }
        *(int *)v7 = 52428;
        v8 = v7;
      }
      v8 += 8;
    }
LABEL_40a75b:
    if (v8 == 0) {
      v3 = 0;
    }
    else {
      *(_DWORD *)(v7 - 4) = v4;
      *(__int64 *)(v7 - 12) = v8;
      sub_402350(0,*(int *)(v7 - 12),(unsigned __int8)*(int *)(v7 - 8), v4);
      *(int *)(v7 - 16) = v2;
      *(_DWORD *)(v7 - 20) = v8;
      *(_DWORD *)(v7 - 24) = a4;
      *(int *)(v7 - 28) = a3;
      *(int *)(v7 - 32) = 1;
      *(int *)(v7 - 36) = a6;
      v9 = sub_409b6a(a6, 1, a3, a4, v8, v2);
      if (v9 == 0) {
        v3 = 0;
      }
      else {
        *(int *)(v7 - 4) = a5;
        *(int *)(v7 - 8) = v9;
        *(_DWORD *)(v7 - 12) = v8;
        *(int *)(v7 - 16) = a2;
        v3 = GetStringTypeW(a2, v8, v9, a5);
      }
    }
    *(_DWORD *)(v7 - 4) = v8;
    sub_40a7c4(v8);
  }
  if (frame2.f_c == 0) {
    return v3;
  }
  v10 = frame2.f_0 + 848;
  *(int *)v10 &= 0xfffffffdU;
  return v3;
}


void __cdecl sub_40a7c4(int a1)
{
  int v1;

  if (a1 == 0) {
    return;
  }
  v1 = a1 - 8;
  if (*(int *)v1 != 56797) {
    return;
  }
  sub_4065a3(v1);
  return;
}


int __cdecl sub_40a7e4(int a1)
{
  int v1;
  int v2;
  int v3;
  int v4;
  int v5;
  int v6;
  int v7;
  int v8;

  _InterlockedExchangeAdd((int *)(a1 + 12), 1);
  v1 = *(int *)(a1 + 124);
  if (v1 != 0) {
    // never ran
    _InterlockedExchangeAdd((int *)v1, 1);
  }
  v2 = *(int *)(a1 + 132);
  if (v2 != 0) {
    // never ran
    _InterlockedExchangeAdd((int *)v2, 1);
  }
  v3 = *(int *)(a1 + 128);
  if (v3 != 0) {
    // never ran
    _InterlockedExchangeAdd((int *)v3, 1);
  }
  v4 = *(int *)(a1 + 140);
  if (v4 != 0) {
    // never ran
    _InterlockedExchangeAdd((int *)v4, 1);
  }
  v5 = a1 + 40;
  for (v6 = 6; v6 != 0; v6--) {
    if (*(int *)(v5 - 8) != (int)&byte_419378) {
      v7 = *(int *)v5;
      if (v7 != 0) {
        // never ran
        _InterlockedExchangeAdd((int *)v7, 1);
      }
    }
    if (*(int *)(v5 - 12) != 0) {
      // never ran
      v8 = *(int *)(v5 - 4);
      if (v8 != 0) {
        _InterlockedExchangeAdd((int *)v8, 1);
      }
    }
    v5 += 16;
  }
  return sub_40a9ab(*(int *)(a1 + 156));
}


int __cdecl sub_40a9ab(int a1)
{
  int v1;

  if (a1 == 0 || a1 == (int)&off_4133c0) {
    return 0x7fffffff;
  }
  v1 = _InterlockedExchangeAdd((int *)(a1 + 176), 1);
  return v1 + 1;
}


int __cdecl sub_40ab76(int a1, unsigned int a2, unsigned int a3)
{
  unsigned int v1;
  unsigned int v2;
  int v3;
  int v4;

  if (a2 == 0 || a3 <= 0xffffffe0U / a2) {
    if (a1 == 0) {
      v1 = 0;
    }
    else {
      // never ran
      v1 = sub_40eb4f(a1);
    }
    v2 = a2 * a3;
    v3 = sub_40eb82(a1, v2);
    if (v3 != 0 && v2 > v1) {
      sub_402350(v1, v3 + v1, 0, v2 - v1);
    }
    return v3;
  }
  v4 = sub_406533();
  *(int *)v4 = 12;
  return 0;
}


unsigned __int8 __cdecl sub_40abfe(int a1, int a2)
{
  int v1;
  int v2;
  int v3;
  int v4;
  int v5;

  if (a1 != a2) {
    for (v1 = a1; v1 != a2; v1 += 8) {
      v2 = *(int *)v1;
      if (v2 != 0) {
        sub_401d07();
        v3 = (int)(*(code *)v2)();
        if ((unsigned __int8)v3 == 0) {
          break;
        }
      }
    }
    if (v1 != a2) {
      for (v4 = v1 - 4; v4 + 4 != a1; v4 -= 8) {
        // never ran
        if (*(int *)(v4 - 4) != 0) {
          v5 = *(int *)v4;
          if (v5 != 0) {
            sub_401d07();
            (*(code *)v5)(0);
          }
        }
      }
      return 0;
    }
  }
  return 1;
}


int __cdecl sub_40ac97(int a1)
{

  dword_41a41c = a1;
  return a1;
}


int __cdecl sub_40ae12(int a1)
{

  dword_41a420[0] = a1;
  dword_41a424[0] = a1;
  dword_41a428[0] = a1;
  dword_41a42c[0] = a1;
  return a1;
}

// 0xb1a7 not written: a rounding of the floating point numbers that is computed


int __cdecl sub_40c38e(int a1, int a2, unsigned int a3, int a4, int a5, int a6, int a7, unsigned int a8, int a9)
{
  typedef struct {
    unsigned __int8 unknown_0[2090];
    int f_82a;
    int f_82e;
    int f_832;
    int f_836;
    int f_83a;
    int f_83e;
  } LocalFrame;
  int v1;
  int v2;
  unsigned int v3;
  unsigned int v4;
  unsigned int v5;
  unsigned int v6;
  unsigned int v7;
  int v8;
  int v9;
  __int64 v10;
  int v11;
  unsigned int v12;
  unsigned int v13;
  unsigned int v14;
  unsigned int v15;
  int v16;
  int v17;
  int v18;
  LocalFrame frame;

  if (a5 >= 1) {
    frame.f_83e = a5;
    frame.f_83a = a4;
    v1 = sub_40f0df(a4, a5);
    if (v1 < a5) {
      a5 = v1 + 1;
    }
    else {
      a5 = v1;
    }
  }
  if (a8 == 0) {
    // never ran
    a8 = *(int *)(*(int *)a1 + 8);
  }
  frame.f_83e = 0;
  *(__int64 *)((int)&frame + 0x836) = (unsigned int)a5;
  frame.f_832 = a4;
  v2 = (a9 != 0) * 8 + 1;
  frame.f_82e = v2;
  frame.f_82a = a8;
  v3 = sub_409b6a(a8, v2, a4, frame.f_836, frame.f_83a, 0);
  if (v3 == 0) {
    return v3;
  }
  v4 = v3 * 2;
  v5 = v4 + 8;
  v6 = -(unsigned int)(v4 < v5) & v5;
  if (v6 == 0) {
    v7 = (int)&frame + 0x842;
    v8 = 0;
  }
  else {
    if (v6 > 1024) {
      frame.f_83e = v6;
      v8 = sub_4071ec(v6);
      if (v8 == 0) {
        v7 = (int)&frame + 0x842;
        goto LABEL_40c43b;
      }
      *(int *)v8 = 56797;
      v7 = (int)&frame + 0x842;
    }
    else {
      v7 = (unsigned int)&frame + 0x842 - v6 & 0xfffffff0U;
      if (v7 == 0) {
        v8 = v7;
        goto LABEL_40c43b;
      }
      *(int *)v7 = 52428;
      v8 = v7;
    }
    v8 += 8;
  }
LABEL_40c43b:
  if (v8 != 0) {
    *(_DWORD *)(v7 - 4) = v3;
    *(int *)(v7 - 8) = v8;
    *(int *)(v7 - 12) = a5;
    *(int *)(v7 - 16) = a4;
    *(int *)(v7 - 20) = 1;
    *(_DWORD *)(v7 - 24) = a8;
    v9 = sub_409b6a(a8, 1, a4, a5, v8, v3);
    if (v9 != 0) {
      *(int *)(v7 - 4) = 0;
      *(int *)(v7 - 8) = 0;
      *(int *)(v7 - 12) = 0;
      *(int *)(v7 - 16) = 0;
      v10 = v3;
      *(__int64 *)(v7 - 24) = v10;
      *(int *)(v7 - 28) = v8;
      *(_DWORD *)(v7 - 32) = a3;
      *(int *)(v7 - 36) = a2;
      v11 = sub_406997(a2, a3, v8,*(int *)(v7 - 24),*(int *)(v7 - 20), 0, 0, 0, 0);
      if (v11 != 0) {
        if ((a3 & 0x400) == 0) {
          v12 = (unsigned int)v11 * 2;
          v13 = v12 + 8;
          v14 = -(unsigned int)(v12 < v13);
          v15 = v14 & v13;
          if (v15 == 0) {
            // never ran
            v16 = 0;
          }
          else {
            if (v15 > 1024) {
              // never ran
              *(_DWORD *)(v7 - 4) = v15;
              v16 = sub_4071ec(v15);
              if (v16 == 0) {
                goto LABEL_40c543;
              }
              *(int *)v16 = 56797;
            }
            else {
              v7 = v7 - v15 & 0xfffffff0U;
              if (v7 == 0) {
                v16 = v7;
                goto LABEL_40c543;
              }
              *(int *)v7 = 52428;
              v16 = v7;
            }
            v16 += 8;
          }
          if (v16 != 0) {
            *(int *)(v7 - 4) = 0;
            *(int *)(v7 - 8) = 0;
            *(__int64 *)(v7 - 16) = (unsigned int)v11;
            *(int *)(v7 - 20) = v16;
            *(_DWORD *)(v7 - 24) = v3;
            *(int *)(v7 - 28) = v8;
            *(_DWORD *)(v7 - 32) = a3;
            *(int *)(v7 - 36) = a2;
            v17 = sub_406997(a2, a3, v8, v3, v16,*(int *)(v7 - 16),*(int *)(v7 - 12), 0, 0);
            if (v17 != 0) {
              *(int *)(v7 - 4) = 0;
              *(int *)(v7 - 8) = 0;
              if (a7 != 0) {
                *(int *)(v7 - 12) = a7;
                v18 = (int)v7 - 16;
                *(int *)v18 = a6;
              }
              else {
                // never ran
                *(int *)(v7 - 12) = 0;
                v18 = (int)v7 - 16;
                *(int *)v18 = 0;
              }
              *(int *)(v18 - 4) = v11;
              *(int *)(v18 - 8) = v16;
              *(__int64 *)(v18 - 16) = a8;
              v11 = sub_409be6(*(int *)(v18 - 16),*(int *)(v18 - 12), v16, v11,*(int *)v18,*(int *)(v18 + 4),*(int *)(v18 + 8),*(int *)(v18 + 12));
              if (v11 != 0) {
                *(int *)(v18 + 12) = v16;
                sub_40a7c4(v16);
                v7 = v18 + 16;
                *(int *)(v7 - 4) = v8;
                sub_40a7c4(v8);
                return v11;
              }
              v7 = v18 + 16;
            }
          }
LABEL_40c543:
          *(int *)(v7 - 4) = v16;
          sub_40a7c4(v16);
        }
        else {
          // never ran
          if (a7 == 0) {
            *(int *)(v7 - 4) = v8;
            sub_40a7c4(v8);
            return v11;
          }
          if (a7 >= v11) {
            *(int *)(v7 - 4) = 0;
            *(int *)(v7 - 8) = 0;
            *(__int64 *)(v7 - 16) = (unsigned int)a7;
            *(int *)(v7 - 20) = a6;
            *(_DWORD *)(v7 - 24) = v3;
            *(int *)(v7 - 28) = v8;
            *(_DWORD *)(v7 - 32) = a3;
            *(int *)(v7 - 36) = a2;
            v11 = sub_406997(a2, a3, v8, v3, a6,*(int *)(v7 - 16),*(int *)(v7 - 12), 0, 0);
            if (v11 != 0) {
              *(int *)(v7 - 4) = v8;
              sub_40a7c4(v8);
              return v11;
            }
          }
        }
      }
    }
  }
  v11 = 0;
  *(int *)(v7 - 4) = v8;
  sub_40a7c4(v8);
  return v11;
}


int __cdecl sub_40c57a(int a1, int a2, int a3, int a4, int a5, int a6, int a7, int a8, int a9)
{
  typedef struct {
    int f_0;
    unsigned __int8 unknown_4[8];
    unsigned __int8 f_c;
    unsigned __int8 unknown_d[3];
  } LocalFrame;
  int v1;
  int v2;
  LocalFrame frame;

  sub_403bef(&frame, 0, a1);
  v1 = sub_40c38e((int)&frame + 4, a2, a3, a4, a5, a6, a7, a8, a9);
  if (frame.f_c == 0) {
    return v1;
  }
  v2 = frame.f_0 + 848;
  *(int *)v2 &= 0xfffffffdU;
  return v1;
}


int __cdecl sub_40e1c9(int a1, int a2)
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
  __int64 v10;
  int v11;
  int v12;
  int v13;
  int v14;
  _BYTE auStack_res4 [8];

  *(int *)auStack_res4 = a1;
  *(int *)((int)auStack_res4 + 4) = a2;
  v1 = sub_4087e5(a2);
  v2 = *(int *)((int)auStack_res4 + 4);
  if ((unsigned __int8)(*(int *)(v2 + 12) & 0xc0) == 0) {
    v3 = sub_40c086(v1);
    v4 = v3 - 1;
    v5 = (int)(-(unsigned int)v4 & 0xffffff00U | (unsigned int)(unsigned __int8)(-(unsigned __int8)(v4 != 0) + 1));
    return v5;
  }
  v6 = *(int *)(v2 + 4);
  v7 = *(int *)v2 - v6;
  *(int *)v2 = v6 + 1;
  v8 = *(int *)((int)auStack_res4 + 4);
  *(int *)(v8 + 8) = *(int *)(v8 + 24) - 1;
  if (v7 < 1) {
    if (v1 == -1 || v1 == -2) {
      // never ran
      v9 = (int)&byte_419278;
    }
    else {
      v9 = (v1 & 0x3f) * 56 + *(int *)((v1 >> 6) * 4 + (int)&dword_41a088);
    }
    if ((unsigned __int8)(*(_BYTE *)(v9 + 40) & 0x20) != 0) {
      v10 = sub_40f075(v1, 0, 0, 2);
      if (((int)v10 & (int)((unsigned __int64)v10 >> 32)) == -1) {
        v11 = *(int *)((int)auStack_res4 + 4) + 12;
        _InterlockedOr((int *)v11, 16);
        return (unsigned int)v11 & 0xffffff00U | (unsigned int)1;
      }
    }
    v12 = 0;
  }
  else {
    // never ran
    v12 = sub_40c086(v1);
  }
  v13 = *(int *)((int)auStack_res4 + 4);
  *(_BYTE *)*(int *)(v13 + 4) = *(_BYTE *)auStack_res4;
  v14 = (int)((unsigned int)v13 & 0xffffff00U | (unsigned int)(unsigned __int8)(v12 == v7));
  return v14;
}


int __cdecl sub_40e31c(int a1, int a2)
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

  v1 = sub_4087e5(a2);
  if ((unsigned __int8)(*(int *)(a2 + 12) & 6) != 0) {
    if ((*(int *)(a2 + 12) & 0x1000) == 0) {
      if ((*(int *)(a2 + 12) & 1) != 0) {
        // never ran
        v2 = sub_40e295(a2);
        *(int *)(a2 + 8) = 0;
        if ((unsigned __int8)v2 == 0) {
          _InterlockedOr((int *)(a2 + 12), 16);
          return -1;
        }
        *(int *)a2 = *(int *)(a2 + 4);
        _InterlockedAnd((int *)(a2 + 12),-2);
      }
      _InterlockedOr((int *)(a2 + 12), 2);
      _InterlockedAnd((int *)(a2 + 12),-9);
      *(int *)(a2 + 8) = 0;
      if ((*(int *)(a2 + 12) & 0x4c0) == 0) {
        v3 = sub_403873(1);
        if (a2 != v3) {
          // never ran
          v4 = sub_403873(2);
          if (a2 != v4) {
            goto LABEL_40e195;
          }
        }
        v5 = sub_40e327(v1);
        if (v5 != 0) {
          goto LABEL_40e19e;
        }
LABEL_40e195:
        sub_40f59d(a2);
      }
LABEL_40e19e:
      v6 = sub_40e1c9(a1, a2);
      if ((unsigned __int8)v6 != 0) {
        v7 = (unsigned __int8)a1;
      }
      else {
        // never ran
        _InterlockedOr((int *)(a2 + 12), 16);
        v7 = -1;
      }
      return v7;
    }
    v8 = sub_406533();
    *(int *)v8 = 34;
  }
  else {
    // never ran
    v9 = sub_406533();
    *(int *)v9 = 9;
  }
  _InterlockedOr((int *)(a2 + 12), 16);
  return -1;
}


int __cdecl sub_40e327(int a1)
{
  int v1;
  int v2;

  if (a1 != -2) {
    if (a1 >= 0 && (*(_DWORD *)&dword_41a288) > (unsigned int)a1) {
      return (unsigned __int8)(*(_BYTE *)(*(int *)((a1 >> 6) * 4 + (int)&dword_41a088) + (a1 & 0x3f) * 56 + 40) & 0x40);
    }
    v1 = sub_406533();
    *(int *)v1 = 9;
    sub_406476();
    return 0;
  }
  v2 = sub_406533();
  *(int *)v2 = 9;
  return 0;
}


int __cdecl sub_40eb82(int a1, unsigned int a2)
{
  int v1;
  int v2;
  int v3;
  int v4;

  if (a1 == 0) {
    return sub_4071ec(a2);
  }
  if (a2 != 0) {
    // never ran
    if (a2 < 0xffffffe1U) {
      do {
        v1 = HeapReAlloc(dword_41a418, 0, a1, a2);
        if (v1 != 0) {
          return v1;
        }
        v2 = sub_405901();
        if (v2 == 0) {
          break;
        }
        v3 = sub_40aca6(a2);
      } while (v3 != 0);
    }
    v4 = sub_406533();
    *(int *)v4 = 12;
  }
  else {
    // never ran
    sub_4065a3(a1);
  }
  v1 = 0;
  return v1;
}


int __cdecl sub_40f0df(int a1, int a2)
{
  int v1;

  for (v1 = 0; *(_BYTE *)(v1 + a1) != 0 && v1 != a2; v1++) {
  }
  return v1;
}


int __cdecl sub_40f59d(int a1)
{
  int v1;
  int v2;
  int v3;

  dword_419e3c++;
  v1 = sub_4071ec(4096);
  *(int *)(a1 + 4) = v1;
  sub_4065a3(0);
  if (*(int *)(a1 + 4) == 0) {
    // never ran
    _InterlockedOr((int *)(a1 + 12), 1024);
    *(int *)(a1 + 4) = a1 + 20;
    v2 = 2;
  }
  else {
    _InterlockedOr((int *)(a1 + 12), 64);
    v2 = 4096;
  }
  *(int *)(a1 + 24) = v2;
  v3 = *(int *)(a1 + 4);
  *(int *)(a1 + 8) = 0;
  *(int *)a1 = v3;
  return v3;
}


int __cdecl sub_411b20(void)
{

  return sub_411b50();
}


int __cdecl sub_401280(int a1, unsigned int a2, int a3, int a4, int a5, unsigned int a6)
{
  int v1;
  int v2;
  int v3;
  int v4;
  int v5;
  int v6;
  int error_code;
  int v8;
  int error_code2;
  int v10;
  int var_50_1 [2];
  _BYTE var_48 [64];

  var_50_1[0] = 0;
  if (a5 != 0) {
    // never ran
    if (a2 <= a6) {
      v1 = BCryptOpenAlgorithmProvider(var_50_1,&byte_419114, 0, 8);
      var_50_1[1] = v1;
      if (v1 > -1) {
        v2 = sub_403720(a4);
        v3 = sub_403720(a3);
        v4 = BCryptDeriveKeyPBKDF2(var_50_1[0], a3, v3, a4, v2, 2048, 0, var_48, 64, 0);
        var_50_1[1] = v4;
        if (v4 > -1) {
          sub_4015c0(var_48, 64, a1, a2, a5);
          return 1;
        }
        v5 = sub_403873(2);
        sub_4013d0(v5,&byte_419150, v4);
        return 0;
      }
      v6 = sub_403873(2);
      sub_4013d0(v6,&byte_419124, v1);
      return 0;
    }
    error_code = GetLastError();
    v8 = sub_403873(2);
    sub_4013d0(v8,&byte_4190f0, error_code);
    return 0;
  }
  error_code2 = GetLastError();
  v10 = sub_403873(2);
  sub_4013d0(v10,&byte_4190d0, error_code2);
  return 0;
}


int __cdecl sub_4013d0(int a1, int a2, int a3)
{
  int local_resc;

  local_resc = a3;
  return sub_401210(a1, a2, 0,&local_resc);
}


int __cdecl sub_401410(int a1, int a2)
{
  unsigned __int8 v1;

  v1 = *(_BYTE *)a1;
  *(_BYTE *)a1 = *(_BYTE *)a2;
  *(_BYTE *)a2 = v1;
  return (unsigned int)a2 & 0xffffff00U | (unsigned int)v1;
}


int __cdecl sub_401440(int a1, int a2, int a3)
{
  int index;
  int v2;
  int index2;
  int v4;

  for (index = 0; index <= 255; index++) {
    // never ran
    *(_BYTE *)(a3 + index) = (unsigned __int8)index;
  }
  v2 = 0;
  for (index2 = 0; index2 <= 255; index2++) {
    // never ran
    v2 = (int)(*(_BYTE *)(a3 + index2) + v2 + (int)*(_BYTE *)(a1 + index2 % a2) & 0x800000ffU);
    if (v2 <= -1) {
      v4 = (int)(v2 - 1 | 0xffffff00U);
      v2 = v4 + 1;
    }
    sub_401410(a3 + index2, a3 + v2);
  }
  return 0;
}


int __cdecl sub_4014f0(int a1, int a2, unsigned int a3, int a4)
{
  unsigned int v1;
  int v2;
  unsigned int index;
  int v4;
  int v5;
  int v6;
  unsigned __int8 v7;
  unsigned __int8 v8;
  unsigned __int8 v9;

  v1 = 0;
  v2 = 0;
  for (index = 0; a3 > index; index++) {
    // never ran
    v4 = (int)((int)v1 + 1 & 0x800000ffU);
    if (v4 > -1) {
      v1 = v4;
    }
    else {
      v1 = (v1 | 0xffffff00U) + 1;
    }
    v2 = (int)(*(_BYTE *)(a1 + v1) + v2 & 0x800000ffU);
    if (v2 <= -1) {
      v2 = (v2 - 1 | 0xffffff00U) + 1;
    }
    v5 = a1 + v2;
    v6 = a1 + (int)v1;
    sub_401410(v6, v5);
    v7 = *(_BYTE *)v6;
    v8 = *(_BYTE *)v5;
    v9 = (unsigned __int8)(*(_BYTE *)(a1 + ((unsigned int)v7 + (unsigned int)v8 & 0x800000ffU)) ^ *(_BYTE *)(a2 + index));
    *(_BYTE *)(a4 + index) = v9;
  }
  return 0;
}


int __cdecl sub_4015c0(int a1, int a2, int a3, int a4, int a5)
{
  _BYTE var_108 [256];

  sub_401440(a1, a2, var_108);
  sub_4014f0(var_108, a3, a4, a5);
  return 0;
}


int __cdecl sub_401877(int a1)
{
  int process;

  SetUnhandledExceptionFilter(0);
  UnhandledExceptionFilter(a1);
  process = GetCurrentProcess();
  return TerminateProcess(process,-0x3ffffbf7);
}


int __cdecl sub_4019b5(int a1, unsigned int a2)
{
  int v1;
  int v2;
  int v3;
  int v4;
  int v5;

  v1 = *(int *)(a1 + 60) + a1;
  v2 = v1 + *(_WORD *)(v1 + 20);
  v3 = (int)*(_WORD *)(v1 + 6) * 40 + v2;
  v4 = v3 + 24;
  for (v5 = v2 + 24; v5 != v4; v5 += 40) {
    // never ran
    if (a2 >= *(_DWORD *)(v5 + 12) && *(_DWORD *)(v5 + 8) + *(_DWORD *)(v5 + 12) > a2) {
      return v5;
    }
  }
  return 0;
}


unsigned __int8 __cdecl sub_401bba(unsigned __int8 a1, unsigned __int8 a2)
{

  if (byte_419d54 != 0 && a2 != 0) {
    // never ran
    return 1;
  }
  sub_405d98(a1);
  sub_402330(a1);
  return 1;
}


int __cdecl sub_401c32(void)
{
  unsigned int thread_id;
  unsigned int process_id;
  int var_18_1 [2];
  int var_10_1 [3];

  var_10_1[0] = 0;
  var_10_1[1] = 0;
  GetSystemTimeAsFileTime(var_10_1);
  var_10_1[2] = var_10_1[1] ^ var_10_1[0];
  thread_id = GetCurrentThreadId();
  var_10_1[2] ^= thread_id;
  process_id = GetCurrentProcessId();
  var_10_1[2] ^= process_id;
  QueryPerformanceCounter(var_18_1);
  return var_18_1[1] ^ var_18_1[0] ^ var_10_1[2] ^ (int)var_10_1 + 8;
}


int __cdecl sub_401e62(void)
{
  int module;
  int v2;

  module = GetModuleHandleW(0);
  if (module == 0 || *(_WORD *)module != 23117) {
    // never ran
    return (unsigned int)module & 0xffffff00U | (unsigned int)0;
  }
  v2 = *(int *)(module + 60) + module;
  if (*(int *)v2 != 17744) {
    // never ran
    return (unsigned int)module & 0xffffff00U | (unsigned int)0;
  }
  if (*(_WORD *)(v2 + 24) != 267 || (*(_DWORD *)(v2 + 116) < 15 || *(int *)(v2 + 232) == 0)) {
    // never ran
    return 256;
  }
  return 257;
}


void __cdecl sub_401ef2(void)
{

  dword_419d80 = 0;
  return;
}


unsigned __int8 __cdecl sub_402330(unsigned __int8 a1)
{

  if (a1 != 0) {
    // never ran
    return 1;
  }
  sub_4026c3();
  sub_40271a();
  sub_4029a0(0);
  return 1;
}


__int64 __cdecl sub_4024b0(int a1, int a2, int a3, unsigned int a4)
{
  int v1;
  unsigned int v2;
  unsigned int v3;
  unsigned int v4;
  int v5;
  int v6;
  __int64 v7;

  // right only while nothing it calls raises an exception: what it does then is not written
  v1 = a2;
  while (true) {
    // never ran
    v2 = *(_DWORD *)(a3 + 8);
    v3 = *(_DWORD *)a2;
    v4 = *(_DWORD *)(a3 + 12);
    if (v4 == -2) {
      break;
    }
    if (a4 != -2 && a4 >= v4) {
      return CONCAT44(a4,(unsigned int)a3);
    }
    v5 = ((int)v2 ^ (int)v3) + (int)v4 * 12;
    *(int *)(a3 + 12) = *(int *)(v5 + 16);
    v1 = a4;
    if (*(int *)(v5 + 20) == 0) {
      v6 = v5 + 24;
      sub_402afc(*(int *)v6, a1, 257);
      v7 = sub_402b1b(*(int *)v6);
      v1 = (int)((unsigned __int64)v7 >> 32);
    }
  }
  return CONCAT44((unsigned int)v1,(unsigned int)a3);
}


int __fastcall sub_4025e4(int a1, int a2)
{

  return RtlUnwind(a1, sub_4025f9, a2, 0);
}


__int64 __fastcall sub_402600(int a1, int a2, int a3, int a4)
{

  return sub_4024b0(a3, a4, a1, a2);
}


int __cdecl sub_4026c3(void)
{
  int v1;
  int v2;

  v1 = dword_4191a0;
  if (v1 == -1) {
    // never ran
    return (unsigned int)v1 & 0xffffff00U | (unsigned int)1;
  }
  v2 = sub_4028b7(v1);
  dword_4191a0 = -1;
  return (unsigned int)v2 & 0xffffff00U | (unsigned int)1;
}


unsigned __int8 __cdecl sub_40271a(void)
{
  unsigned int count;
  int v2;
  unsigned int index;

  count = (*(_DWORD *)&dword_419dcc);
  if (count == 0) {
    // never ran
    return 1;
  }
  v2 = (int)count * 24;
  for (index = 0; index < count; index++) {
    // never ran
    DeleteCriticalSection(v2 + index * -24 + (int)&byte_419d9c);
    (*(_DWORD *)&dword_419dcc)--;
  }
  return 1;
}


int __cdecl sub_4028b7(int a1)
{
  int v1;

  v1 = sub_40280d(1,"FlsFree",&byte_412244,"FlsFree");
  if (v1 == 0) {
    // never ran
    return TlsFree(a1);
  }
  sub_401d07();
  return (int)(*(unsigned __int64 (__fastcall *)(int, int, int))v1)(v1, 0, a1);
}


void __cdecl sub_4029a0(unsigned __int8 a1)
{
  int v1;

  if (a1 != 0) {
    // never ran
    return;
  }
  for (v1 = (int)&dword_419dd0; v1 != (int)&dword_419ddc; v1 += 4) {
    // never ran
    if (*(int *)v1 != 0) {
      if (*(int *)v1 != -1) {
        FreeLibrary(*(int *)v1);
      }
      *(int *)v1 = 0;
    }
  }
  return;
}


void __cdecl sub_402afc(int a1, int a2, int a3)
{

  dword_4191b8 = a3;
  dword_4191b4 = a1;
  dword_4191bc = a2;
  return;
}


__int64 __cdecl sub_402b1b(int a1)
{

  return (*(code *)a1)();
}


int __fastcall sub_403948(int a1)
{

  if (*(int *)(a1 + 1028) != 0) {
    // never ran
    return *(_DWORD *)(a1 + 1024) >> 1;
  }
  return 512;
}


unsigned __int8 __fastcall sub_403960(int a1, int a2, unsigned int a3)
{
  unsigned int v1;
  int v2;
  unsigned __int8 v3;
  int v4;
  int var_8;

  var_8 = a1;
  if (a3 < 0x80000000U) {
    // never ran
    v1 = a3 * 2;
    if ((*(int *)(a1 + 1028) != 0 || v1 > 1024) && *(_DWORD *)(a1 + 1024) < v1) {
      v2 = sub_4071ec(v1);
      var_8 = v2;
      if (v2 == 0) {
        v3 = 0;
      }
      else {
        sub_403c8c(a1 + 1028, 0,&var_8);
        v2 = var_8;
        *(_DWORD *)(a1 + 1024) = v1;
        v3 = 1;
      }
      sub_4065a3(v2);
    }
    else {
      v3 = 1;
    }
    return v3;
  }
  v4 = sub_406533();
  *(int *)v4 = 12;
  return 0;
}


int __cdecl sub_4039df(int a1, int a2, unsigned __int8 a3, int a4)
{
  int v1;
  int v2;
  int v3;

  v1 = a4 - 2;
  if (v1 == 0) {
    // never ran
    return (unsigned int)v1 & 0xffffff00U | (unsigned int)0;
  }
  v2 = a4 - 3;
  if (v2 == 0) {
    // never ran
    return (unsigned int)v2 & 0xffffff00U | (unsigned int)1;
  }
  v3 = a4 - 12;
  if (v3 == 0) {
    // never ran
    return (unsigned int)v3 & 0xffffff00U | (unsigned int)1;
  }
  if (a4 == 13) {
    // never ran
    return (unsigned int)v3 & 0xffffff00U | (unsigned int)0;
  }
  if (a3 == 'c' || a3 == 's') {
    // never ran
    return (unsigned int)v3 & 0xffffff00U | (unsigned int)0;
  }
  return (unsigned int)v3 & 0xffffff00U | (unsigned int)1;
}


int __fastcall sub_403a10(int a1)
{
  int v1;
  int v2;

  v1 = *(int *)(a1 + 1028);
  v2 = sub_403948(a1);
  if (v1 != 0) {
    // never ran
    return v2 + v1;
  }
  return v2 + a1;
}


__int64 __fastcall sub_403a2e(int a1, int a2, unsigned int a3, unsigned int a4, unsigned __int8 a5)
{
  int v1;
  int v2;
  int v3;
  int v4;
  int v5;
  int v6;
  int v7;
  int v8;
  unsigned __int8 v9;
  char v10;

  v1 = a1 + 64;
  v2 = *(int *)(a1 + 1092);
  if (v2 == 0) {
    // never ran
    v2 = v1;
  }
  v3 = sub_403948(v1);
  v4 = v2 + v3 - 1;
  *(int *)(a1 + 52) = v4;
  v5 = v4;
  v6 = v3 - 1;
  while (true) {
    // never ran
    v7 = *(int *)(a1 + 40);
    if (v7 <= 0) {
      v8 = *(int *)(a1 + 40);
      if (a3 == 0) {
        break;
      }
    }
    *(int *)(a1 + 40) = v7 - 1;
    v9 = (unsigned __int8)(a3 % a4);
    v10 = (char)((char)v9 + 48);
    if (v10 >= ':') {
      v10 = (unsigned __int8)(v9 + ((unsigned __int8)(a5 ^ 1) << 5) + 55);
    }
    v6 = *(int *)(a1 + 52);
    *(char *)v6 = v10;
    v5 = *(int *)(a1 + 52) - 1;
    *(int *)(a1 + 52) = v5;
    a3 /= a4;
  }
  *(int *)(a1 + 56) = v4 - v5;
  (*(int *)(a1 + 52))++;
  return CONCAT44((unsigned int)v8,(unsigned int)v6);
}


void __cdecl sub_403b31(int a1, unsigned __int8 a2, int a3, int a4)
{
  int index;
  int v2;
  int v3;

  if (a3 < 1) {
    // never ran
    return;
  }
  for (index = 0; index < a3; index++) {
    // never ran
    v2 = sub_404a7e(a1, 0, a2);
    if ((unsigned __int8)v2 == 0) {
      *(int *)a4 = -1;
      break;
    }
    v3 = *(int *)a4 + 1;
    *(int *)a4 = v3;
    if (v3 == -1) {
      break;
    }
  }
  return;
}


int __fastcall sub_403c8c(int a1, int a2, int a3)
{

  sub_4065a3(*(int *)a1);
  *(int *)a1 = 0;
  *(int *)a1 = *(int *)a3;
  *(int *)a3 = 0;
  return a1;
}


int __cdecl sub_403d71(int a1, int a2)
{
  int v1;
  unsigned __int8 v2;
  unsigned __int8 v3;
  int v4;
  unsigned __int8 v5;
  int v6;
  unsigned __int8 v7;
  unsigned __int8 v8;
  int v9;
  int v10;
  int v11;
  unsigned __int8 v12;
  int v13;
  unsigned __int8 v14;
  int v15;
  unsigned __int8 v16;

  v1 = *(int *)*(int *)(*(int *)a2 + 136);
  v2 = *(_BYTE *)v1;
  v3 = *(_BYTE *)a1;
  v4 = (unsigned int)v1 & 0xffffff00U | (unsigned int)v3;
  while (*(_BYTE *)a1 != 0) {
    // never ran
    v5 = *(_BYTE *)a1;
    if (v5 == v2) {
      v4 = (unsigned int)v4 & 0xffffff00U | (unsigned int)v5;
      goto LABEL_403da0;
    }
    a1++;
    v4 = (unsigned int)v4 & 0xffffff00U | (unsigned int)*(_BYTE *)a1;
  }
LABEL_403da0:
  if ((unsigned __int8)v4 == 0) {
    // never ran
    return v4;
  }
  v6 = a1 + 1;
  while (true) {
    // never ran
    v7 = *(_BYTE *)v6;
    if (v7 == 0) {
      break;
    }
    v8 = *(_BYTE *)v6;
    if (v8 == 'e' || v8 == 'E') {
      break;
    }
    v6++;
    v4 = (unsigned int)v4 & 0xffffff00U | (unsigned int)v8;
  }
  v9 = v6;
  v10 = (unsigned int)v4 & 0xffffff00U | (unsigned int)v7;
  while (true) {
    // never ran
    v11 = v9 - 1;
    v12 = *(_BYTE *)v11;
    if (v12 != '0') {
      break;
    }
    v9 = v11;
    v10 = (unsigned int)v10 & 0xffffff00U | (unsigned int)v12;
  }
  v13 = v9 - 1;
  v14 = *(_BYTE *)v13;
  v15 = (int)((unsigned int)v10 & 0xffffff00U | (unsigned int)v14);
  if (v14 == v2) {
    // never ran
    v13 = v9 - 2;
  }
  do {
    // never ran
    v16 = *(_BYTE *)v6;
    v15 = (int)((unsigned int)v15 & 0xffffff00U | (unsigned int)v16);
    v13++;
    *(_BYTE *)v13 = v16;
    v6++;
  } while (v16 != 0);
  return v15;
}


int __cdecl sub_403e10(int a1, int a2)
{
  int v1;
  unsigned __int8 v2;
  int v3;
  int v4;
  unsigned __int8 v5;
  int v6;
  unsigned __int8 v7;
  int v8;
  int v9;
  unsigned __int8 v10;

  v1 = sub_4071bc((int)*(char *)a1);
  v2 = v1 == 101;
  while (v2 == 0) {
    // never ran
    a1++;
    v3 = sub_40700e((unsigned int)*(_BYTE *)a1);
    v2 = v3 == 0;
  }
  v4 = sub_4071bc((int)*(char *)a1);
  if (v4 == 120) {
    // never ran
    a1 += 2;
  }
  v5 = *(_BYTE *)a1;
  v6 = *(int *)*(int *)(*(int *)a2 + 136);
  v7 = *(_BYTE *)v6;
  *(_BYTE *)a1 = v7;
  v8 = a1 + 1;
  v9 = (unsigned int)v6 & 0xffffff00U | (unsigned int)v7;
  while (true) {
    // never ran
    v10 = *(_BYTE *)v8;
    v9 = (int)((unsigned int)v9 & 0xffffff00U | (unsigned int)v10);
    *(_BYTE *)v8 = v5;
    if (v5 == 0) {
      break;
    }
    v8++;
    v5 = v10;
  }
  return v9;
}


int __fastcall sub_403e6c(int a1, int a2, int a3)
{
  int v1;
  int v2;
  int v3;
  int v4;
  unsigned int v5;
  int v6;
  int var_8;

  var_8 = a1;
  v1 = *(int *)(a1 + 12);
  if (v1 == 0) {
    // never ran
    v1 = sub_406533();
    *(int *)(a1 + 12) = v1;
  }
  v2 = *(int *)v1;
  *(int *)v1 = 0;
  v3 = *(int *)(a1 + 16);
  var_8 = 0;
  v4 = sub_407255(&var_8, v3 - 1,&var_8, 10);
  *(int *)a3 = v4;
  v5 = *(_DWORD *)(a1 + 12);
  if (v5 == 0) {
    // never ran
    v5 = sub_406533();
    *(_DWORD *)(a1 + 12) = v5;
  }
  if (*(int *)v5 != 34) {
    // never ran
    v5 = (unsigned int)var_8;
    if (v5 >= *(_DWORD *)(a1 + 16)) {
      *(_DWORD *)(a1 + 16) = v5;
      v6 = v5 & 0xffffff00U | (unsigned int)1;
      goto LABEL_403ece;
    }
  }
  v6 = v5 & 0xffffff00U | (unsigned int)0;
LABEL_403ece:
  if (*(int *)v1 != 0 || v2 == 0) {
    // never ran
    return v6;
  }
  *(int *)v1 = v2;
  return v6;
}


int __fastcall sub_403ff6(int a1)
{
  int v1;
  int v2;
  int v3;
  int v4;
  int v5;
  int v6;

  v1 = *(char *)(a1 + 49);
  v2 = v1 - 32;
  if (v2 == 0) {
    // never ran
    *(int *)(a1 + 32) |= 2;
    return (unsigned int)v2 & 0xffffff00U | (unsigned int)1;
  }
  v3 = v1 - 35;
  if (v3 == 0) {
    // never ran
    *(int *)(a1 + 32) |= 32;
    return (unsigned int)v3 & 0xffffff00U | (unsigned int)1;
  }
  v4 = v1 - 43;
  if (v4 == 0) {
    // never ran
    *(int *)(a1 + 32) |= 1;
    return (unsigned int)v4 & 0xffffff00U | (unsigned int)1;
  }
  v5 = v1 - 45;
  if (v5 == 0) {
    // never ran
    *(int *)(a1 + 32) |= 4;
    return (unsigned int)v5 & 0xffffff00U | (unsigned int)1;
  }
  v6 = v1 - 48;
  if (v6 != 0) {
    // never ran
    return (unsigned int)v6 & 0xffffff00U | (unsigned int)1;
  }
  *(int *)(a1 + 32) |= 8;
  return (unsigned int)v6 & 0xffffff00U | (unsigned int)1;
}


int __fastcall sub_4040fb(int a1)
{
  int v1;
  int v2;
  int v3;

  v1 = a1 + 40;
  if (*(_BYTE *)(a1 + 49) != '*') {
    // never ran
    return sub_403e6c(a1, 0, v1);
  }
  v2 = *(int *)(a1 + 20);
  *(int *)(a1 + 20) = v2 + 4;
  v3 = *(int *)v2;
  *(int *)v1 = v3;
  if (v3 > -1) {
    // never ran
    return (unsigned int)v3 & 0xffffff00U | (unsigned int)1;
  }
  *(int *)v1 = -1;
  return (unsigned int)v3 & 0xffffff00U | (unsigned int)1;
}


unsigned __int8 __fastcall sub_404121(int a1)
{
  char v1;
  int v2;
  unsigned __int8 v3;
  int v4;
  unsigned __int8 v5;
  int v6;
  int v7;

  v1 = *(char *)(a1 + 49);
  if (v1 != 'F') {
    // never ran
    if (v1 != 'N') {
      if (*(int *)(a1 + 44) == 0) {
        if (v1 > 'j') {
          if (v1 != 'l') {
            if (v1 == 't') {
              *(int *)(a1 + 44) = 7;
              return 1;
            }
            if (v1 == 'w') {
              *(int *)(a1 + 44) = 12;
              return 1;
            }
            if (v1 != 'z') {
              return 1;
            }
            *(int *)(a1 + 44) = 6;
            return 1;
          }
          v2 = *(int *)(a1 + 16);
          if (*(_BYTE *)v2 != 'l') {
            v3 = 3;
          }
          else {
            *(int *)(a1 + 16) = v2 + 1;
            v3 = 4;
          }
        }
        else {
          if (v1 == 'j') {
            *(int *)(a1 + 44) = 5;
            return 1;
          }
          if (v1 == 'I') {
            v4 = *(int *)(a1 + 16);
            v5 = *(_BYTE *)v4;
            if (v5 != '3' || *(_BYTE *)(v4 + 1) != '2') {
              if (v5 != '6' || *(_BYTE *)(v4 + 1) != '4') {
                if (v5 != 'd' && (v5 != 'i' && (v5 != 'o' && (v5 != 'u' && (v5 != 'x' && v5 != 'X'))))) {
                  return 1;
                }
                *(int *)(a1 + 44) = 9;
                return 1;
              }
              *(int *)(a1 + 44) = 11;
              *(int *)(a1 + 16) = v4 + 2;
              return 1;
            }
            *(int *)(a1 + 44) = 10;
            *(int *)(a1 + 16) = v4 + 2;
            return 1;
          }
          if (v1 == 'L') {
            *(int *)(a1 + 44) = 8;
            return 1;
          }
          if (v1 == 'T') {
            *(int *)(a1 + 44) = 13;
            return 1;
          }
          if (v1 != 'h') {
            return 1;
          }
          v6 = *(int *)(a1 + 16);
          if (*(_BYTE *)v6 == 'h') {
            *(int *)(a1 + 16) = v6 + 1;
            v3 = 1;
          }
          else {
            v3 = 2;
          }
        }
        *(int *)(a1 + 44) = v3;
        return 1;
      }
    }
    else {
      if ((*(int *)a1 & 8) != 0) {
        return 1;
      }
      *(int *)(a1 + 28) = 8;
    }
    v7 = sub_406533();
    *(int *)v7 = 22;
    sub_406476();
    return 0;
  }
  if ((*(int *)a1 & 8) != 0) {
    // never ran
    return 1;
  }
  *(int *)(a1 + 28) = 7;
  return sub_40426f(a1);
}


unsigned __int8 __fastcall sub_40426f(int a1)
{
  char v1;
  unsigned __int8 v2;
  __int64 v3;
  unsigned __int8 v4;
  int v5;
  __int64 v6;
  int v7;
  int v8;
  int v9;
  __int64 v10;
  __int64 v11;
  int v12;
  unsigned int v13;
  int v14;
  unsigned __int8 v15;
  unsigned __int8 v16;
  unsigned __int8 v17;
  unsigned __int8 v18;
  int v19;
  int v20;
  unsigned int v21;
  _BYTE var_8_1 [4];

  *(int *)var_8_1 = a1;
  v1 = *(char *)(a1 + 49);
  if (v1 > 'd') {
    // never ran
    if (v1 > 'p') {
      if (v1 == 's') {
        goto LABEL_4042b5;
      }
      if (v1 == 'u') {
        goto LABEL_404325;
      }
      if (v1 != 'x') {
        return 0;
      }
      v2 = 0;
      goto LABEL_4042cd;
    }
    if (v1 == 'p') {
      v3 = sub_40494d(a1);
      v4 = (unsigned __int8)v3;
      goto LABEL_4042bc;
    }
    if (v1 < 'h') {
      goto LABEL_404331;
    }
    if (v1 != 'i') {
      if (v1 == 'n') {
        v5 = sub_4048ba(a1);
        v4 = (unsigned __int8)v5;
        goto LABEL_4042bc;
      }
      if (v1 != 'o') {
        return 0;
      }
      v6 = sub_40492e(a1);
      v4 = (unsigned __int8)v6;
      goto LABEL_4042bc;
    }
  }
  else {
    // never ran
    if (v1 != 'd') {
      if (v1 > 'X') {
        if (v1 == 'Z') {
          v7 = sub_404522(a1);
          v4 = (unsigned __int8)v7;
          goto LABEL_4042bc;
        }
        if (v1 == 'a') {
          goto LABEL_404331;
        }
        if (v1 != 'c') {
          return 0;
        }
      }
      else {
        if (v1 == 'X') {
          v2 = 1;
          goto LABEL_4042cd;
        }
        if (v1 == 'A') {
          goto LABEL_404331;
        }
        if (v1 != 'C') {
          if (v1 < 'E') {
            return 0;
          }
          if (v1 < 'H') {
            goto LABEL_404331;
          }
          if (v1 != 'S') {
            return 0;
          }
          goto LABEL_4042b5;
        }
      }
      v8 = sub_4046d7(a1, 0, 0);
      v4 = (unsigned __int8)v8;
      goto LABEL_4042bc;
    }
  }
  *(int *)(a1 + 32) |= 16;
LABEL_404325:
  v9 = 10;
  v2 = 0;
  goto LABEL_404328;
LABEL_4042cd:
  v9 = 16;
LABEL_404328:
  v10 = sub_404767(a1, 0, v9,(unsigned int)v2);
  v4 = (unsigned __int8)v10;
  goto LABEL_4042bc;
LABEL_404331:
  v11 = sub_40457e(a1);
  v4 = (unsigned __int8)v11;
  goto LABEL_4042bc;
LABEL_4042b5:
  v12 = sub_404965(a1);
  v4 = (unsigned __int8)v12;
LABEL_4042bc:
  if (v4 != 0) {
    // never ran
    if (*(_BYTE *)(a1 + 48) == 0) {
      *(_WORD *)var_8_1 = 0;
      *(_BYTE *)((int)var_8_1 + 2) = 0;
      v13 = *(_DWORD *)(a1 + 32);
      if ((v13 & 0x10) == 0) {
        v14 = 0;
        v15 = (unsigned __int8)((unsigned __int8)(v13 >> 8) << 4);
      }
      else {
        if ((v13 & 0x40) == 0) {
          if ((v13 & 1) == 0) {
            if ((v13 & 2) == 0) {
              v14 = 0;
              v15 = (unsigned __int8)((unsigned __int8)(v13 >> 8) << 7);
              goto LABEL_4043b7;
            }
            *(_BYTE *)var_8_1 = ' ';
            v14 = 1;
            v15 = (unsigned __int8)((unsigned __int8)(v13 >> 8) << 7);
            goto LABEL_4043b7;
          }
          *(_BYTE *)var_8_1 = '+';
        }
        else {
          *(_BYTE *)var_8_1 = '-';
        }
        v14 = 1;
        v15 = (unsigned __int8)((unsigned __int8)(v13 >> 8) << 2);
      }
LABEL_4043b7:
      v16 = *(_BYTE *)(a1 + 49);
      if (v16 == 'x' || v16 == 'X') {
        if ((v13 & 0x20) != 0) {
          v17 = 1;
          v15 = (unsigned __int8)((unsigned __int8)(v13 >> 8) << 3);
          goto LABEL_4043d3;
        }
        v15 = (unsigned __int8)((unsigned __int8)(v13 >> 8) << 3);
      }
      v17 = 0;
LABEL_4043d3:
      if (v16 == 'a' || v16 == 'A') {
        v15 = 1;
      }
      if (v17 != 0 || v15 != 0) {
        *(_BYTE *)((int)var_8_1 + v14) = '0';
        if (v16 == 'X' || v16 == 'A') {
          v18 = 88;
        }
        else {
          v18 = 120;
        }
        *(_BYTE *)((int)var_8_1 + v14 + 1) = v18;
        v14 += 2;
      }
      v19 = a1 + 24;
      v20 = *(int *)(a1 + 36) - *(int *)(a1 + 56) - v14;
      if ((unsigned __int8)(*(_BYTE *)(a1 + 32) & 0xc) == 0) {
        sub_403b31(a1 + 1096, 32, v20, v19);
      }
      sub_404b5d(a1 + 1096, 0, var_8_1, v14, v19, a1 + 12);
      v21 = *(_DWORD *)(a1 + 32);
      if ((v21 & 8) != 0 && (v21 & 4) == 0) {
        sub_403b31(a1 + 1096, 48, v20, v19);
      }
      sub_404ab4(a1, 0, 0);
      if (*(int *)v19 >= 0 && (*(int *)(a1 + 32) & 4) != 0) {
        sub_403b31(a1 + 1096, 32, v20, v19);
      }
    }
    return 1;
  }
  return 0;
}


int __fastcall sub_4044a3(int a1)
{
  int v1;
  int v2;
  int v3;
  int v4;

  v1 = a1 + 36;
  if (*(_BYTE *)(a1 + 49) != '*') {
    // never ran
    return sub_403e6c(a1, 0, v1);
  }
  v2 = *(int *)(a1 + 20);
  *(int *)(a1 + 20) = v2 + 4;
  v3 = *(int *)v2;
  *(int *)v1 = v3;
  if (v3 > -1) {
    // never ran
    return (unsigned int)v3 & 0xffffff00U | (unsigned int)1;
  }
  *(int *)(a1 + 32) |= 4;
  v4 = -v3;
  *(int *)v1 = v4;
  return (unsigned int)v4 & 0xffffff00U | (unsigned int)1;
}


int __cdecl sub_4044ce(unsigned int a1)
{

  if (a1 > 11) {
    // never ran
    return 0;
  }
  switch(a1) {
  case 0:
  case 3:
  case 6:
  case 7:
  case 9:
  case 10:
    // never ran
    return 4;
  case 1:
    // never ran
    return 1;
  case 2:
    // never ran
    return 2;
  case 4:
  case 5:
  case 11:
    // never ran
    return 8;
  case 8:
    // never ran
    return 0;
  }
}


int __fastcall sub_404522(int a1)
{
  int v1;
  int v2;
  int v3;
  int v4;
  unsigned __int16 v5;

  v1 = *(int *)(a1 + 20);
  *(int *)(a1 + 20) = v1 + 4;
  v2 = *(int *)v1;
  if (v2 != 0) {
    // never ran
    v3 = *(int *)(v2 + 4);
    if (v3 != 0) {
      v4 = sub_4039df(*(int *)a1,*(int *)(a1 + 4),*(_BYTE *)(a1 + 49),*(int *)(a1 + 44));
      *(int *)(a1 + 52) = v3;
      v5 = *(_WORD *)v2;
      if ((unsigned __int8)v4 == 0) {
        *(_BYTE *)(a1 + 60) = 0;
        *(int *)(a1 + 56) = v5;
        return (unsigned int)v5 & 0xffffff00U | (unsigned int)1;
      }
      *(_BYTE *)(a1 + 60) = 1;
      v5 >>= 1;
      *(int *)(a1 + 56) = v5;
      return (unsigned int)v5 & 0xffffff00U | (unsigned int)1;
    }
  }
  *(int *)(a1 + 52) = (int)"(null)";
  v5 = 6;
  *(_BYTE *)(a1 + 60) = 0;
  *(int *)(a1 + 56) = v5;
  return (unsigned int)v5 & 0xffffff00U | (unsigned int)1;
}


__int64 __fastcall sub_40457e(int a1)
{
  int v1;
  unsigned __int8 v2;
  unsigned __int8 v3;
  int v4;
  unsigned __int8 v5;
  int v6;
  int v7;
  int v8;
  int v9;
  int v10;
  int v11;
  char v12;
  int v13;
  int v14;
  int v15;
  int v16;
  int v17;
  unsigned int v18;
  int v19;
  unsigned __int8 v20;
  unsigned int v21;
  int v22;
  int v23;
  unsigned __int8 v24;
  int v25;
  int v26;
  int v27;
  int var_C_1 [2];

  var_C_1[1] = a1;
  var_C_1[0] = a1;
  *(int *)(a1 + 32) |= 16;
  v1 = *(int *)(a1 + 40);
  if (v1 > -1) {
    // never ran
    if (v1 == 0) {
      v2 = *(_BYTE *)(a1 + 49);
      if (v2 == 'g' || v2 == 'G') {
        *(int *)(a1 + 40) = 1;
        v1 = 1;
      }
      else {
        v1 = 0;
      }
    }
  }
  else {
    // never ran
    v3 = *(_BYTE *)(a1 + 49);
    if (v3 == 'a' || v3 == 'A') {
      v1 = 13;
    }
    else {
      v1 = 6;
    }
    *(int *)(a1 + 40) = v1;
  }
  v4 = a1 + 64;
  v5 = sub_403960(v4, 0, v1 + 349);
  if (v5 == 0) {
    // never ran
    v6 = sub_403948(v4);
    *(int *)(a1 + 40) = v6 - 349;
  }
  v7 = *(int *)(a1 + 1092);
  if (v7 == 0) {
    // never ran
    v7 = v4;
  }
  var_C_1[0] = 0;
  var_C_1[1] = 0;
  *(int *)(a1 + 52) = v7;
  v8 = *(int *)(a1 + 20);
  *(int *)(a1 + 20) = v8 + 8;
  var_C_1[0] = *(int *)v8;
  var_C_1[1] = *(int *)(v8 + 4);
  v9 = sub_403948(v4);
  v10 = *(int *)(a1 + 1092);
  if (v10 == 0) {
    // never ran
    v10 = v4;
  }
  v11 = *(int *)(a1 + 8);
  v12 = *(char *)(a1 + 49);
  v13 = *(int *)(a1 + 4);
  v14 = *(int *)a1;
  v15 = *(int *)(a1 + 40);
  v16 = sub_403a10(v4);
  v17 = sub_403948(v4);
  sub_4086a8(v4, var_C_1, v10, v17, v16, v9,(int)v12, v15, v14, v13, v11);
  v18 = *(_DWORD *)(a1 + 32);
  if ((v18 & 0x20) == 0 || *(int *)(a1 + 40) != 0) {
    // never ran
    v19 = v18 >> 5;
  }
  else {
    // never ran
    v19 = sub_403e10(*(int *)(a1 + 52),*(int *)(a1 + 8));
  }
  v20 = *(_BYTE *)(a1 + 49);
  if (v20 == 'g' || v20 == 'G') {
    // never ran
    v21 = *(_DWORD *)(a1 + 32);
    if ((v21 & 0x20) != 0) {
      v22 = v21 >> 5;
    }
    else {
      v22 = sub_403d71(*(int *)(a1 + 52),*(int *)(a1 + 8));
    }
  }
  else {
    // never ran
    v22 = (unsigned int)v19 & 0xffffff00U | (unsigned int)v20;
  }
  v23 = *(int *)(a1 + 52);
  v24 = *(_BYTE *)v23;
  if (v24 != '-') {
    // never ran
    v25 = (unsigned int)v22 & 0xffffff00U | (unsigned int)v24;
  }
  else {
    // never ran
    *(int *)(a1 + 32) |= 64;
    v23++;
    *(int *)(a1 + 52) = v23;
    v25 = (unsigned int)v22 & 0xffffff00U | (unsigned int)*(_BYTE *)v23;
  }
  if ((unsigned __int8)v25 == 'i' || ((unsigned __int8)v25 == 'I' || ((unsigned __int8)v25 == 'n' || (unsigned __int8)v25 == 'N'))) {
    // never ran
    *(int *)(a1 + 32) &= 0xfffffff7U;
    *(_BYTE *)(a1 + 49) = 's';
  }
  v26 = v23;
  while (*(_BYTE *)v26 != 0) {
    // never ran
    v26++;
  }
  v27 = v26 - v23;
  *(int *)(a1 + 56) = v27;
  return CONCAT44((unsigned int)v27,(unsigned int)v25 & 0xffffff00U | (unsigned int)1);
}


int __fastcall sub_4046d7(int a1, int a2, int a3)
{
  int v1;
  int v2;
  int v3;
  int v4;
  int v5;
  int v6;
  unsigned __int16 v7;
  int v8;
  int v9;
  int v10;

  v1 = a1 + 64;
  v2 = sub_4039df(*(int *)a1,*(int *)(a1 + 4),*(_BYTE *)(a1 + 49),*(int *)(a1 + 44));
  if ((unsigned __int8)v2 == 0) {
    // never ran
    v3 = *(int *)(a1 + 1092);
    if (v3 == 0) {
      v3 = v1;
    }
    v4 = *(int *)(a1 + 20);
    *(int *)(a1 + 20) = v4 + 4;
    *(_BYTE *)v3 = *(_BYTE *)v4;
    *(int *)(a1 + 56) = 1;
  }
  else {
    // never ran
    v5 = *(int *)(a1 + 20);
    *(int *)(a1 + 20) = v5 + 4;
    v6 = *(int *)(a1 + 1092);
    v7 = *(_WORD *)v5;
    if (v6 == 0) {
      v6 = v1;
    }
    v8 = sub_403948(v1);
    v9 = sub_40753c(a1 + 56, v6, v8,(unsigned int)v7);
    if (v9 != 0) {
      *(_BYTE *)(a1 + 48) = 1;
    }
  }
  v10 = *(int *)(a1 + 1092);
  if (v10 != 0) {
    // never ran
    v1 = v10;
  }
  *(int *)(a1 + 52) = v1;
  return (unsigned int)v10 & 0xffffff00U | (unsigned int)1;
}


__int64 __fastcall sub_404767(int a1, int a2, int a3, int a4)
{
  int v1;
  int v2;
  int v3;
  int v4;
  int v5;
  int v6;
  int v7;
  __int64 v8;
  int v9;
  unsigned int v10;
  __int64 v11;
  int v12;
  __int64 v13;
  unsigned int v14;
  int v15;
  int v16;

  v1 = sub_4044ce(*(int *)(a1 + 44));
  if (v1 == 1) {
    // never ran
    v2 = *(int *)(a1 + 20);
    *(int *)(a1 + 20) = v2 + 4;
    if ((*(int *)(a1 + 32) & 0x10) == 0) {
      v3 = *(_BYTE *)v2;
    }
    else {
      v3 = *(char *)v2;
    }
  }
  else {
    // never ran
    if (v1 == 2) {
      v4 = *(int *)(a1 + 20);
      *(int *)(a1 + 20) = v4 + 4;
      if ((*(int *)(a1 + 32) & 0x10) == 0) {
        v3 = *(_WORD *)v4;
      }
      else {
        v3 = *(short *)v4;
      }
    }
    else {
      if (v1 != 4) {
        if (v1 == 8) {
          v5 = *(int *)(a1 + 20);
          *(int *)(a1 + 20) = v5 + 8;
          v6 = *(int *)(v5 + 4);
          v3 = *(int *)v5;
          goto LABEL_40481d;
        }
        v7 = sub_406533();
        *(int *)v7 = 22;
        v8 = sub_406476();
        return CONCAT44((unsigned int)((unsigned __int64)v8 >> 32),(unsigned int)v8 & 0xffffff00U | (unsigned int)0);
      }
      v9 = *(int *)(a1 + 20);
      *(int *)(a1 + 20) = v9 + 4;
      if ((*(int *)(a1 + 32) & 0x10) == 0) {
        v6 = 0;
        v3 = *(int *)v9;
        goto LABEL_40481d;
      }
      v3 = *(int *)v9;
    }
  }
  v6 = v3 >> 31;
LABEL_40481d:
  v10 = *(_DWORD *)(a1 + 32);
  if ((v10 & 0x10) != 0) {
    // never ran
    if (v6 <= 0) {
      if (v6 < 0) {
        v10 |= 64;
        *(_DWORD *)(a1 + 32) = v10;
        v6 = -(v6 + (unsigned int)(v3 != 0));
        v3 = -v3;
      }
    }
  }
  if (*(int *)(a1 + 40) > -1) {
    // never ran
    *(int *)(a1 + 32) = v10 & 0xfffffff7U;
    sub_403960(a1 + 64, 0,*(int *)(a1 + 40));
  }
  else {
    // never ran
    *(int *)(a1 + 40) = 1;
  }
  if ((v3 | v6) == 0) {
    // never ran
    *(int *)(a1 + 32) &= 0xffffffdfU;
  }
  *(_BYTE *)(a1 + 60) = 0;
  if (v1 != 8) {
    // never ran
    v11 = sub_403a2e(a1, 0, v3, a3,(unsigned __int8)a4);
    v12 = (int)((unsigned __int64)v11 >> 32);
  }
  else {
    // never ran
    v13 = sub_403aa1(v3, v6, a3, a4);
    v12 = (int)((unsigned __int64)v13 >> 32);
  }
  v14 = *(_DWORD *)(a1 + 32);
  v15 = (int)(v14 >> 7);
  if ((v14 & 0x80) != 0) {
    // never ran
    if (*(int *)(a1 + 56) != 0) {
      v15 = *(int *)(a1 + 52);
      if (*(_BYTE *)v15 == '0') {
        return CONCAT44((unsigned int)v12,(unsigned int)v15 & 0xffffff00U | (unsigned int)1);
      }
    }
    v16 = *(int *)(a1 + 52) - 1;
    *(int *)(a1 + 52) = v16;
    *(_BYTE *)v16 = '0';
    (*(int *)(a1 + 56))++;
  }
  return CONCAT44((unsigned int)v12,(unsigned int)v15 & 0xffffff00U | (unsigned int)1);
}


int __fastcall sub_4048ba(int a1)
{
  int v1;
  int v2;
  int v3;
  int v4;
  int v5;
  unsigned __int8 v6;
  int v7;
  int v8;
  unsigned __int16 v9;
  int v10;

  v1 = *(int *)(a1 + 20);
  *(int *)(a1 + 20) = v1 + 4;
  v2 = *(int *)v1;
  v3 = sub_408835();
  if (v3 != 0) {
    // never ran
    v4 = sub_4044ce(*(int *)(a1 + 44));
    v5 = v4 - 1;
    if (v5 == 0) {
      v6 = *(_BYTE *)(a1 + 24);
      *(_BYTE *)v2 = v6;
      v7 = (unsigned int)v5 & 0xffffff00U | (unsigned int)v6;
    }
    else {
      v8 = v4 - 2;
      if (v8 == 0) {
        v9 = *(_WORD *)(a1 + 24);
        *(_WORD *)v2 = v9;
        v7 = (unsigned int)v8 & 0xffff0000U | (unsigned int)v9;
      }
      else if (v4 == 4) {
        v7 = *(int *)(a1 + 24);
        *(int *)v2 = v7;
      }
      else {
        if (v4 != 8) {
          v10 = sub_406533();
          *(int *)v10 = 22;
          return (unsigned int)sub_406476() & 0xffffff00U | (unsigned int)0;
        }
        v7 = *(int *)(a1 + 24);
        *(int *)v2 = v7;
        *(int *)(v2 + 4) = v7 >> 31;
      }
    }
    *(_BYTE *)(a1 + 48) = 1;
    return (unsigned int)v7 & 0xffffff00U | (unsigned int)1;
  }
  v10 = sub_406533();
  *(int *)v10 = 22;
  return (unsigned int)sub_406476() & 0xffffff00U | (unsigned int)0;
}


__int64 __fastcall sub_40492e(int a1)
{
  unsigned int v1;

  v1 = *(_DWORD *)(a1 + 32);
  if ((v1 & 0x20) != 0) {
    // never ran
    *(int *)(a1 + 32) = v1 | 0x80;
  }
  return sub_404767(a1, 0, 8, 0);
}


__int64 __fastcall sub_40494d(int a1)
{

  *(int *)(a1 + 40) = 8;
  *(int *)(a1 + 44) = 10;
  return sub_404767(a1, 0, 16, 1);
}


int __fastcall sub_404965(int a1)
{
  int v1;
  int v2;
  int v3;
  int v4;
  int v5;

  v1 = *(int *)(a1 + 20);
  *(int *)(a1 + 20) = v1 + 4;
  v2 = *(int *)(a1 + 40);
  v3 = *(int *)v1;
  *(int *)(a1 + 52) = v3;
  if (v2 == -1) {
    // never ran
    v2 = 0x7fffffff;
  }
  v4 = sub_4039df(*(int *)a1,*(int *)(a1 + 4),*(_BYTE *)(a1 + 49),*(int *)(a1 + 44));
  if ((unsigned __int8)v4 == 0) {
    // never ran
    if (v3 == 0) {
      *(int *)(a1 + 52) = (int)"(null)";
      v3 = (int)"(null)";
    }
    v5 = sub_407559(v3, v2);
  }
  else {
    // never ran
    if (v3 == 0) {
      *(int *)(a1 + 52) = (int)&byte_412a8c;
      v3 = (int)&byte_412a8c;
    }
    *(_BYTE *)(a1 + 60) = 1;
    v5 = sub_40767b(v3, v2);
  }
  *(int *)(a1 + 56) = v5;
  return (unsigned int)v5 & 0xffffff00U | (unsigned int)1;
}


int __fastcall sub_404ab4(int a1, int a2, int a3)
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
  int var_30 [4];
  int var_14;
  _BYTE var_10_2 [8];

  if (*(_BYTE *)(a1 + 60) != 0) {
    // never ran
    v1 = *(int *)(a1 + 56);
    if (v1 >= 1) {
      v2 = *(int *)(a1 + 52);
      if (v1 == 0) {
        return (unsigned int)v1 & 0xffffff00U | (unsigned int)1;
      }
      v3 = 0;
      while (true) {
        v4 = *(_WORD *)(v2 + v3 * 2);
        var_14 = 0;
        var_30[3] = v4;
        var_30[2] = 6;
        var_30[1] = (int)var_10_2;
        var_30[0] = (int)&var_14;
        v5 = sub_40753c(&var_14, var_10_2, 6, v4);
        if (v5 != 0) {
          break;
        }
        v6 = var_14;
        if (v6 == 0) {
          break;
        }
        v7 = a1 + 12;
        var_30[3] = v7;
        v8 = a1 + 24;
        var_30[2] = v8;
        var_30[1] = v6;
        var_30[0] = (int)var_10_2;
        v9 = sub_404b5d(a1 + 1096, 0, var_10_2, v6, v8, v7);
        v3++;
        if (v3 == *(int *)(a1 + 56)) {
          return (unsigned int)v9 & 0xffffff00U | (unsigned int)1;
        }
      }
      *(int *)(a1 + 24) = -1;
      return (unsigned int)v5 & 0xffffff00U | (unsigned int)1;
    }
  }
  v10 = a1 + 12;
  var_30[3] = v10;
  v11 = a1 + 24;
  var_30[2] = v11;
  v12 = *(int *)(a1 + 56);
  var_30[1] = v12;
  v13 = *(int *)(a1 + 52);
  var_30[0] = v13;
  v14 = sub_404b5d(a1 + 1096, 0, v13, v12, v11, v10);
  v15 = (int)((unsigned int)v14 & 0xffffff00U | (unsigned int)1);
  return v15;
}


int __fastcall sub_404b5d(int a1, int a2, int a3, int a4, int a5, int a6)
{
  int v1;
  int v2;
  int v3;
  int v4;
  int v5;
  int v6;

  if ((*(int *)(*(int *)a1 + 12) & 0x1000) == 0 || *(int *)(*(int *)a1 + 4) != 0) {
    // never ran
    v1 = *(int *)a6;
    if (v1 == 0) {
      v1 = sub_406533();
      *(int *)a6 = v1;
    }
    v2 = *(int *)v1;
    v3 = a4 + a3;
    *(int *)v1 = 0;
    while (a3 != v3) {
      v4 = sub_404a7e(a1, 0,*(_BYTE *)a3);
      if ((unsigned __int8)v4 == 0) {
        v5 = *(int *)a6;
        if (v5 == 0) {
          v5 = sub_406533();
          *(int *)a6 = v5;
        }
        if (*(int *)v5 != 42) {
          *(int *)a5 = -1;
          goto LABEL_404c12;
        }
        v6 = sub_404a7e(a1, 0, 63);
        if ((unsigned __int8)v6 == 0) {
          *(int *)a5 = -1;
          goto LABEL_404c04;
        }
      }
      (*(int *)a5)++;
LABEL_404c04:
      a3++;
    }
LABEL_404c12:
    if (*(int *)v1 != 0 || v2 == 0) {
      return v2;
    }
    *(int *)v1 = v2;
    return v2;
  }
  *(int *)a5 += a4;
  return a4;
}


int __cdecl sub_404e5e(void)
{
  unsigned int v1;
  int v2;
  int v3;

  v1 = (*(_DWORD *)&dword_419178);
  v2 = (int)((v1 ^ (*(_DWORD *)&dword_419e44)) << 32 - (unsigned __int8)(v1 & 0x1f) | (v1 ^ (*(_DWORD *)&dword_419e44)) >> (unsigned __int8)(v1 & 0x1f));
  v3 = (int)((unsigned int)v2 & 0xffffff00U | (unsigned int)(unsigned __int8)(v2 != 0));
  return v3;
}


int __cdecl sub_404e85(int a1)
{
  unsigned int v1;
  int v2;

  v1 = (*(_DWORD *)&dword_419178);
  v2 = (int)((v1 ^ (*(_DWORD *)&dword_419e44)) << 32 - (unsigned __int8)(v1 & 0x1f) | (v1 ^ (*(_DWORD *)&dword_419e44)) >> (unsigned __int8)(v1 & 0x1f));
  if (v2 == 0) {
    // never ran
    return 0;
  }
  sub_401d07();
  return (int)(*(code *)v2)(a1);
}


int __cdecl sub_4051d7(void)
{
  int v1;
  int v2;
  int v3;

  v1 = dword_419f50;
  if (v1 != 0) {
    // never ran
    return v1;
  }
  if (dword_419f54 != 0) {
    // never ran
    v2 = sub_405203();
    if (v2 != 0) {
      v3 = sub_405357();
      if (v3 != 0) {
        return 0;
      }
    }
    return dword_419f50;
  }
  return 0;
}


int __cdecl sub_405203(void)
{
  int v1;
  int v2;
  int v3;

  if (dword_419f50 != 0) {
    // never ran
    return 0;
  }
  sub_409828();
  v1 = sub_409cca();
  if (v1 != 0) {
    v2 = sub_405256(v1);
    if (v2 != 0) {
      dword_419f5c = v2;
      dword_419f50 = v2;
      v3 = 0;
    }
    else {
      // never ran
      v3 = -1;
    }
    sub_4065a3(0);
  }
  else {
    // never ran
    v3 = -1;
  }
  sub_4065a3(v1);
  return v3;
}


void __cdecl sub_405328(int a1)
{
  int v1;

  if (a1 == 0) {
    // never ran
    return;
  }
  for (v1 = a1; *(int *)v1 != 0; v1 += 4) {
    // never ran
    sub_4065a3(*(int *)v1);
  }
  sub_4065a3(a1);
  return;
}


int __cdecl sub_405357(void)
{
  int v1;
  int v2;
  int v3;
  int v4;

  v1 = dword_419f54;
  if (v1 != 0) {
    // never ran
    while (true) {
      if (*(int *)v1 == 0) {
        return 0;
      }
      v2 = sub_409be6(0, 0,*(int *)v1,-1, 0, 0, 0, 0);
      if (v2 == 0) {
        break;
      }
      v3 = sub_406546(v2, 1);
      if (v3 != 0) {
        v4 = sub_409be6(0, 0,*(int *)v1,-1, v3, v2, 0, 0);
        if (v4 != 0) {
          sub_40a0b1(v3, 0);
          sub_4065a3(0);
          v1 += 4;
          continue;
        }
      }
      sub_4065a3(v3);
      break;
    }
  }
  return -1;
}


int __cdecl sub_405439(void)
{

  return sub_4051d7();
}


int __cdecl sub_40553a(int a1)
{

  return sub_40a145(*(int *)*(int *)(a1 + 16));
}


int __cdecl sub_405629(int a1, int a2, int a3)
{
  int v1;
  int v2;
  int var_1C_1 [3];
  int var_10;
  int var_C;
  unsigned __int8 var_5;
  int auStack_res8 [2];

  auStack_res8[0] = a2;
  auStack_res8[1] = a3;
  if (a3 == 0) {
    // never ran
    v1 = sub_401e62();
    if ((unsigned __int8)v1 != 0) {
      sub_4056d1(a1);
    }
  }
  var_5 = 0;
  var_1C_1[0] = (int)auStack_res8;
  var_1C_1[1] = (int)auStack_res8 + 4;
  var_1C_1[2] = (int)&var_5;
  var_C = 2;
  var_10 = 2;
  v2 = sub_405503(&var_10, var_1C_1,&var_C);
  if (auStack_res8[1] == 0) {
    // never ran
    sub_40568f(a1);
  }
  return v2;
}


void __cdecl sub_40568f(int a1)
{
  int v1;
  int process;

  v1 = sub_40a15c();
  if (v1 != 1 && (*(int *)(__readfsdword(48) + 104) & 0x100) == 0) {
    // never ran
    process = GetCurrentProcess();
    TerminateProcess(process, a1);
  }
  sub_4056d1(a1);
  ExitProcess(a1);
}


int __cdecl sub_4056d1(int a1)
{
  int procedure_address;
  __int64 v2;
  int v3;
  int var_8;

  var_8 = 0;
  procedure_address = GetModuleHandleExW(0,&byte_412b44,&var_8);
  if (procedure_address != 0) {
    // never ran
    procedure_address = GetProcAddress(var_8,"CorExitProcess");
    if (procedure_address != 0) {
      sub_401d07();
      v2 = (*(unsigned __int64 (__fastcall *)(int, int, int))procedure_address)(procedure_address, 0, a1);
      procedure_address = (int)v2;
    }
  }
  v3 = var_8;
  if (v3 == 0) {
    // never ran
    return procedure_address;
  }
  return FreeLibrary(v3);
}


int __cdecl sub_405744(void)
{

  return sub_405629(0, 0, 1);
}


int __cdecl sub_405753(int a1)
{

  return sub_405629(a1, 2, 0);
}


int __cdecl sub_40578f(int a1)
{

  return sub_405629(a1, 0, 0);
}


int __cdecl sub_40586b(void)
{
  int v1;

  v1 = _InterlockedExchange((int *)&unk_419f84, 1);
  return v1;
}


int __cdecl sub_405901(void)
{

  return unk_419f88;
}


int __cdecl sub_405982(int a1)
{

  return sub_40a145(*(int *)*(int *)(a1 + 16));
}


int __fastcall sub_405b0a(int a1)
{
  int v1;
  unsigned int v2;
  unsigned __int8 v3;
  unsigned int v4;
  unsigned int v5;
  int v6;
  unsigned int v7;
  unsigned int v8;
  unsigned int v9;
  unsigned __int8 v10;
  int v11;
  int v12;
  int v13;

  v1 = *(int *)*(int *)a1;
  if (v1 == 0) {
    // never ran
    return -1;
  }
  v2 = (*(_DWORD *)&dword_419178);
  v3 = (unsigned __int8)(v2 & 0x1f);
  v4 = *(_DWORD *)(v1 + 4);
  v5 = (*(_DWORD *)v1 ^ v2) << 32 - v3 | (*(_DWORD *)v1 ^ v2) >> v3;
  if (v5 != 0 && v5 != -1) {
    // never ran
    v6 = (v4 ^ v2) << 32 - v3 | (v4 ^ v2) >> v3;
    v7 = v2;
    while (true) {
      v8 = v6;
      while (true) {
        v8 -= 4;
        if (v8 < v5) {
          goto LABEL_405bb7;
        }
        v9 = *(_DWORD *)v8;
        if (v9 != v2) {
          *(_DWORD *)v8 = v2;
          sub_401d07();
          (*(code *)((v9 ^ v7) << 32 - (unsigned __int8)(v3 & 0x1f) | (v9 ^ v7) >> (unsigned __int8)(v3 & 0x1f)))();
          v7 = (*(_DWORD *)&dword_419178);
          v10 = (unsigned __int8)(v7 & 0x1f);
          v11 = *(int *)*(int *)a1;
          v12 = (int)((*(_DWORD *)v11 ^ v7) << 32 - v10 | (*(_DWORD *)v11 ^ v7) >> v10);
          v13 = (int)((*(_DWORD *)(v11 + 4) ^ v7) << 32 - v10 | (*(_DWORD *)(v11 + 4) ^ v7) >> v10);
          if (v12 == v5) {
            v3 = (unsigned __int8)(v7 & 0x1f);
            if (v13 == v6) {
              continue;
            }
          }
          v5 = v12;
          v6 = v13;
          v3 = (unsigned __int8)(v7 & 0x1f);
          break;
        }
      }
    }
LABEL_405bb7:
    if (v5 != -1) {
      sub_4065a3(v5);
      v7 = (*(_DWORD *)&dword_419178);
    }
    *(_DWORD *)*(int *)*(int *)a1 = v7;
    *(_DWORD *)(*(int *)*(int *)a1 + 4) = v7;
    *(_DWORD *)(*(int *)*(int *)a1 + 8) = v7;
  }
  return 0;
}


int __cdecl sub_405bfc(int a1)
{
  int var_14;
  int var_10;
  int var_C;
  int local_res4;

  local_res4 = a1;
  var_10 = (int)&local_res4;
  var_C = 2;
  var_14 = 2;
  return sub_40593d(&var_14,&var_10,&var_C);
}


unsigned __int8 __cdecl sub_405d98(unsigned __int8 a1)
{

  if (a1 == 0) {
    // never ran
    return sub_40ac66(&off_412b70,&dword_412bf0);
  }
  if (dword_419e38 == 0) {
    // never ran
    return 1;
  }
  sub_406d9f();
  return 1;
}


void __cdecl sub_405eda(void)
{
  int v1;
  int v2;

  v1 = sub_40ade9();
  if (v1 != 0) {
    // never ran
    sub_40ae39();
  }
  if ((unsigned __int8)(byte_419268 & 2) != 0) {
    // never ran
    v2 = IsProcessorFeaturePresent(23);
    if (v2 != 0) {
      __fastfail(7);
    }
    sub_4062c8();
  }
  sub_405753(3);
}


int __cdecl sub_405f1e(int a1, int a2, int a3)
{
  unsigned __int16 v1;

  if (a3 == 0) {
    // never ran
    return 0;
  }
  while (a3 != 1) {
    // never ran
    v1 = *(_WORD *)a1;
    if (v1 == 0 || v1 != *(_WORD *)a2) {
      break;
    }
    a3--;
    a1 += 2;
    a2 += 2;
  }
  return (unsigned int)*(_WORD *)a1 - (unsigned int)*(_WORD *)a2;
}


unsigned __int8 __cdecl sub_405f58(unsigned __int8 a1, unsigned int a2)
{

  if ((unsigned __int8)(a1 & 4) != 0) {
    // never ran
    return 1;
  }
  if ((unsigned __int8)(a1 & 1) == 0) {
    // never ran
    return 0;
  }
  if ((unsigned __int8)(a1 & 2) == 0) {
    // never ran
    if (a2 > 0x7fffffff) {
      return 1;
    }
    return 0;
  }
  if (a2 < 0x80000001U) {
    // never ran
    return 0;
  }
  return 1;
}


int __cdecl sub_405f89(int a1, int a2, int a3, int a4, int a5)
{
  typedef struct {
    int f_0;
    unsigned __int8 unknown_4[8];
    unsigned __int8 f_c;
    unsigned __int8 unknown_d[3];
    int f_10;
    int f_14;
    int f_18;
    int f_1c;
    int f_20;
    unsigned __int8 f_24;
    unsigned __int8 unknown_25[3];
  } LocalFrame;
  unsigned __int8 v1;
  unsigned int v2;
  int v3;
  unsigned __int8 v4;
  int v5;
  unsigned int v6;
  int v7;
  int v8;
  int v9;
  unsigned __int8 v10;
  int v11;
  unsigned int v12;
  unsigned int v13;
  unsigned int v14;
  unsigned int v15;
  unsigned int v16;
  unsigned int v17;
  int v18;
  unsigned __int8 v19;
  int v20;
  int v21;
  int v22;
  int v23;
  LocalFrame frame;
  _BYTE auStack_res8 [16];

  *(int *)auStack_res8 = a2;
  *(int *)((int)auStack_res8 + 4) = a3;
  *(int *)((int)auStack_res8 + 8) = a4;
  *(int *)((int)auStack_res8 + 0xc) = a5;
  v1 = sub_4061d9(auStack_res8);
  if (v1 != 0) {
    // never ran
    v2 = *(_DWORD *)((int)auStack_res8 + 8);
    if (v2 == 0 || (int)v2 > 1 && (int)v2 < 37) {
      sub_403bef(&frame, 0, a1);
      frame.f_1c = 0;
      frame.f_10 = *(int *)auStack_res8;
      do {
        v3 = *(int *)auStack_res8;
        v4 = *(_BYTE *)v3;
        *(int *)auStack_res8 = v3 + 1;
        frame.f_24 = v4;
        v5 = sub_40621c((unsigned int)v4, 8,(int)&frame + 4);
      } while (v5 != 0);
      v6 = *(_BYTE *)((int)auStack_res8 + 0xc);
      frame.f_20 = v6;
      if (v4 != '-') {
        if (v4 != '+') {
          v7 = *(int *)auStack_res8;
          goto LABEL_40603b;
        }
      }
      else {
        frame.f_20 = v6 | 2;
      }
      v8 = *(int *)auStack_res8;
      v4 = *(_BYTE *)v8;
      v7 = v8 + 1;
      frame.f_24 = v4;
      *(int *)auStack_res8 = v7;
LABEL_40603b:
      if (v2 == 0 || v2 == 16) {
        if (v4 < '0' || v4 > '9') {
          if (v4 < 'a' || v4 > 'z') {
            if (v4 < 'A' || v4 > 'Z') {
              goto LABEL_40607b;
            }
            v9 = (int)(char)v4 - 55;
          }
          else {
            v9 = (int)(char)v4 - 87;
          }
        }
        else {
          v9 = (int)(char)v4 - 48;
        }
        if (v9 == 0) {
          v10 = *(_BYTE *)v7;
          v11 = v7 + 1;
          *(_BYTE *)((int)&frame + 0x18) = v10;
          *(int *)auStack_res8 = v11;
          if (v10 == 'x' || v10 == 'X') {
            if (v2 == 0) {
              v2 = 16;
            }
            v4 = *(_BYTE *)v11;
            v7 += 2;
            frame.f_24 = v4;
            *(int *)auStack_res8 = v7;
            goto LABEL_4060bc;
          }
          if (v2 == 0) {
            v2 = 8;
          }
          sub_4061b0(auStack_res8, 0,(unsigned __int8)frame.f_18);
          v7 = *(int *)auStack_res8;
          goto LABEL_4060bc;
        }
LABEL_40607b:
        if (v2 == 0) {
          v2 = 10;
        }
      }
LABEL_4060bc:
      frame.f_14 = 0xffffffffU % v2;
      frame.f_18 = 0xffffffffU / v2;
      v12 = frame.f_20;
      while (true) {
        if (v4 < '0' || v4 > '9') {
          if (v4 < 'a' || v4 > 'z') {
            if (v4 < 'A' || v4 > 'Z') {
              v13 = 0xffffffffU;
            }
            else {
              v13 = (int)(char)v4 - 55;
            }
          }
          else {
            v13 = (int)(char)v4 - 87;
          }
        }
        else {
          v13 = (int)(char)v4 - 48;
        }
        if (v13 == -1 || v2 <= v13) {
          break;
        }
        v14 = (unsigned int)frame.f_1c;
        v15 = (unsigned int)frame.f_18;
        if (v14 < v15 || v14 == v15 && v13 <= (unsigned int)frame.f_14) {
          frame.f_1c = v14 * v2 + v13;
          v16 = 8;
        }
        else {
          v16 = 12;
        }
        v4 = *(_BYTE *)v7;
        v7++;
        frame.f_24 = v4;
        *(int *)auStack_res8 = v7;
        v12 |= v16;
      }
      frame.f_20 = v12;
      sub_4061b0(auStack_res8, 0,(unsigned __int8)*(int *)((int)&frame + 0x24));
      v17 = (unsigned int)frame.f_20;
      if ((v17 & 8) != 0) {
        v18 = frame.f_1c;
        v19 = sub_405f58((unsigned __int8)v17, v18);
        if (v19 == 0) {
          if ((v17 & 2) != 0) {
            v18 = -v18;
          }
        }
        else {
          v20 = sub_406533();
          *(int *)v20 = 34;
          if ((v17 & 1) != 0) {
            if ((v17 & 2) == 0) {
              v18 = 0x7fffffff;
            }
            else {
              v18 = -0x80000000;
            }
          }
          else {
            v18 = -1;
          }
        }
      }
      else {
        *(int *)auStack_res8 = frame.f_10;
        v18 = 0;
      }
      if (frame.f_c == 0) {
        goto LABEL_405fc2;
      }
      v21 = frame.f_0 + 848;
      *(int *)v21 &= 0xfffffffdU;
      goto LABEL_405fc2;
    }
    v22 = sub_406533();
    *(int *)v22 = 22;
    sub_406476();
  }
  v18 = 0;
LABEL_405fc2:
  v23 = *(int *)((int)auStack_res8 + 4);
  if (v23 == 0) {
    // never ran
    return v18;
  }
  *(int *)v23 = *(int *)auStack_res8;
  return v18;
}


int __fastcall sub_4061b0(int a1, int a2, unsigned __int8 a3)
{
  int v1;
  int v2;

  v1 = *(int *)a1 - 1;
  *(int *)a1 = v1;
  if (a3 == 0 || *(_BYTE *)v1 == a3) {
    // never ran
    return v1;
  }
  v2 = sub_406533();
  *(int *)v2 = 22;
  return (int)sub_406476();
}


unsigned __int8 __fastcall sub_4061d9(int a1)
{
  int v1;

  if (*(int *)a1 != 0) {
    // never ran
    return 1;
  }
  v1 = sub_406533();
  *(int *)v1 = 22;
  sub_406476();
  return 0;
}


int __cdecl sub_4061f4(int a1, int a2, int a3, int a4)
{
  int v1;

  if (a4 == 0) {
    // never ran
    v1 = sub_40a699(a1);
  }
  else {
    // never ran
    v1 = *(int *)*(int *)a4;
  }
  return sub_404c29(v1, a2, a3);
}


int __cdecl sub_40621c(int a1, int a2, int a3)
{

  if (a3 == 0 || *(int *)(*(int *)a3 + 4) < 2) {
    // never ran
    return sub_4061f4(a3, a1, a2, a3);
  }
  return sub_40b544(a1, a2, a3);
}


__int64 __cdecl sub_406412(int a1, int a2, int a3, int a4, int a5)
{
  int v1;
  int v2;
  unsigned int v3;

  v1 = sub_407c9c();
  if (v1 != 0) {
    // never ran
    v2 = *(int *)(v1 + 860);
    if (v2 != 0) {
      sub_401d07();
      return (*(code *)v2)(a1, a2, a3, a4, a5);
    }
  }
  v3 = (*(_DWORD *)&dword_419178);
  v2 = (int)((v3 ^ (*(_DWORD *)&dword_419fa8)) << 32 - (unsigned __int8)(v3 & 0x1f) | (v3 ^ (*(_DWORD *)&dword_419fa8)) >> (unsigned __int8)(v3 & 0x1f));
  if (v2 == 0) {
    // never ran
    sub_406486();
  }
  sub_401d07();
  return (*(code *)v2)(a1, a2, a3, a4, a5);
}


__int64 __cdecl sub_406476(void)
{

  return sub_406412(0, 0, 0, 0, 0);
}


int __cdecl sub_406486(void)
{
  int v1;
  int process;

  v1 = IsProcessorFeaturePresent(23);
  if (v1 != 0) {
    // never ran
    __fastfail(5);
  }
  sub_4062c8();
  process = GetCurrentProcess();
  return TerminateProcess(process,-0x3ffffbe9);
}


int __cdecl sub_4064ba(unsigned int a1)
{
  unsigned int v1;

  for (v1 = 0; v1 < 45; v1++) {
    // never ran
    if (a1 == *(int *)(v1 * 8 + (int)&dword_412bf0)) {
      return *(int *)(v1 * 8 + (int)&unk_412bf4);
    }
  }
  if (a1 < 19 || a1 > 36) {
    // never ran
    return (-(unsigned int)(a1 < 188 || a1 > 202) & 0xe) + 8;
  }
  return 13;
}


int __cdecl sub_4064fd(int a1)
{
  int v1;
  int v2;
  int v3;

  v1 = sub_406520();
  *(int *)v1 = a1;
  v2 = sub_4064ba(a1);
  v3 = sub_406533();
  *(int *)v3 = v2;
  return v3;
}


int __cdecl sub_406520(void)
{
  int v1;

  v1 = sub_407c9c();
  if (v1 != 0) {
    // never ran
    return v1 + 20;
  }
  return (int)&byte_419274;
}


int __cdecl sub_406533(void)
{
  int v1;

  v1 = sub_407c9c();
  if (v1 != 0) {
    // never ran
    return v1 + 16;
  }
  return (int)&byte_419270;
}


int __cdecl sub_4065f7(void)
{

  return sub_40670e(1,"CompareStringEx",&byte_41328c,"CompareStringEx");
}


int __cdecl sub_40662b(void)
{

  return sub_40670e(22,"LocaleNameToLCID",&byte_41332c,"LocaleNameToLCID");
}


int __stdcall sub_406791(int a1)
{
  int v1;

  v1 = sub_40670e(28,"AppPolicyGetProcessTerminationMethod",&byte_413348,"AppPolicyGetProcessTerminationMethod");
  if (v1 == 0) {
    // never ran
    return -0x3ffffddb;
  }
  sub_401d07();
  return (int)(*(unsigned __int64 (__fastcall *)(int, int, int, int))v1)(v1, 0,-6, a1);
}


int __stdcall sub_4067f0(int a1, int a2, int a3, int a4, int a5, int a6, int a7, int a8, int a9)
{
  int v1;
  int v2;
  __int64 v3;

  v1 = sub_4065f7();
  if (v1 == 0) {
    // never ran
    v2 = sub_4069f4(a1, 0);
    return CompareStringW(v2, a2, a3, a4, a5, a6);
  }
  sub_401d07();
  v3 = (*(unsigned __int64 (__fastcall *)(int, int, int, int, int, int, int, int, int, int, int))v1)(v1, 0, a1, a2, a3, a4, a5, a6, a7, a8, a9);
  return (int)v3;
}


int __stdcall sub_4069f4(int a1, int a2)
{
  int v1;

  v1 = sub_40662b();
  if (v1 == 0) {
    // never ran
    return sub_40b6cd(a1);
  }
  sub_401d07();
  return (int)(*(unsigned __int64 (__fastcall *)(int, int, int, int))v1)(v1, 0, a1, a2);
}


int __cdecl sub_406b9d(int a1)
{

  return sub_4038e3(*(int *)*(int *)(a1 + 16));
}


int __cdecl sub_406c3f(int a1)
{

  return sub_40a145(*(int *)*(int *)(a1 + 16));
}


int __cdecl sub_406c4b(int a1)
{
  int v1;
  int var_24 [3];
  int var_18;
  int var_14;
  int var_10;
  int var_C;
  _BYTE auStack_res4 [4];

  *(int *)auStack_res4 = a1;
  var_C = 0;
  var_10 = 0;
  var_24[0] = (int)&var_C;
  var_24[1] = (int)auStack_res4;
  var_24[2] = (int)&var_10;
  var_14 = 8;
  var_18 = 8;
  sub_406ba9(&var_18, var_24,&var_14);
  v1 = var_C;
  if (*(_BYTE *)auStack_res4 != 0) {
    // never ran
    return v1;
  }
  return var_10;
}


int __cdecl sub_406c9a(int a1, int a2)
{
  unsigned int v1;
  int v2;

  if (a1 == 0) {
    // never ran
    return (unsigned int)a1 & 0xffffff00U | (unsigned int)0;
  }
  v1 = *(_DWORD *)(a1 + 12);
  if ((v1 & 0x2000) == 0) {
    // never ran
    return v1 >> 13 & 0xffffff00U | (unsigned int)0;
  }
  v2 = sub_406ccd(v1);
  if ((unsigned __int8)v2 != 0) {
    // never ran
    return (unsigned int)v2 & 0xffffff00U | (unsigned int)1;
  }
  (*(int *)a2)++;
  return (unsigned int)a2 & 0xffffff00U | (unsigned int)0;
}


int __cdecl sub_406ccd(unsigned int a1)
{

  if (((unsigned __int8)(a1 & 3) != 2 || (unsigned __int8)(a1 & 0xc0) == 0) && (a1 & 0x800) == 0) {
    // never ran
    return a1 & 0xffffff00U | (unsigned int)0;
  }
  return a1 & 0xffffff00U | (unsigned int)1;
}


int __cdecl sub_406cf2(int a1)
{
  int v1;
  int v2;
  int v3;
  int v4;
  int v5;

  v1 = *(int *)(a1 + 12);
  if ((unsigned __int8)(v1 & 3) == 2 && (unsigned __int8)(v1 & 0xc0) != 0) {
    // never ran
    v2 = *(int *)(a1 + 4);
    v3 = *(int *)a1 - v2;
    *(int *)a1 = v2;
    *(int *)(a1 + 8) = 0;
    if (v3 >= 1) {
      v4 = sub_4087e5(a1);
      v5 = sub_40c086(v4);
      if (v3 != v5) {
        _InterlockedOr((int *)(a1 + 12), 16);
        return -1;
      }
      if ((*(int *)(a1 + 12) & 4) != 0) {
        _InterlockedAnd((int *)(a1 + 12),-3);
      }
    }
  }
  return 0;
}


int __cdecl sub_406d57(int a1)
{
  int v1;
  int v2;
  int v3;

  if (a1 == 0) {
    // never ran
    return sub_406c4b(a1);
  }
  v1 = sub_406cf2(a1);
  if (v1 == 0) {
    // never ran
    if ((*(int *)(a1 + 12) & 0x800) != 0) {
      v2 = sub_4087e5(a1);
      v3 = sub_40b882(v2, a1);
      if (v3 != 0) {
        return -1;
      }
    }
    return 0;
  }
  return -1;
}


int __cdecl sub_406d9f(void)
{

  return sub_406c4b(1);
}


int __cdecl sub_406fd6(int a1, int a2)
{
  typedef struct {
    int f_0;
    unsigned __int8 unknown_4[8];
    unsigned __int8 f_c;
    unsigned __int8 unknown_d[3];
  } LocalFrame;
  int v1;
  int v2;
  LocalFrame frame;

  sub_403bef(&frame, 0, a2);
  v1 = sub_40621c(a1, 4,(int)&frame + 4);
  if (frame.f_c == 0) {
    // never ran
    return v1;
  }
  v2 = frame.f_0 + 848;
  *(int *)v2 &= 0xfffffffdU;
  return v1;
}


int __cdecl sub_40700e(int a1)
{

  if (unk_419f84 == 0) {
    // never ran
    return sub_404c29((*(int *)&off_4192b8), a1, 4);
  }
  return sub_406fd6(a1, 0);
}


int __cdecl sub_40703f(int a1, int a2, int a3)
{
  typedef struct {
    int f_0;
    int f_4;
    unsigned __int8 unknown_8[4];
    unsigned __int8 f_c;
    unsigned __int8 unknown_d[3];
    int f_10;
  } LocalFrame;
  typedef struct {
    unsigned __int8 f_0;
    unsigned __int8 f_1;
    unsigned __int8 f_2;
    unsigned __int8 unknown_3[1];
  } LocalFrame2;
  typedef struct {
    unsigned __int16 f_0;
    unsigned __int8 f_2;
    unsigned __int8 unknown_3[1];
  } LocalFrame3;
  int v1;
  int v2;
  int v3;
  int v4;
  int v5;
  int v6;
  unsigned __int8 v7;
  unsigned __int8 v8;
  int v9;
  unsigned __int8 v10;
  int v11;
  int v12;
  int v13;
  unsigned __int8 v14;
  int v15;
  int v16;
  LocalFrame frame;
  LocalFrame2 frame2;
  LocalFrame3 frame3;

  sub_403bef(&frame, 0, a3);
  if ((unsigned int)a1 > 255) {
    // never ran
    frame3.f_0 = 0;
    frame3.f_2 = 0;
    if (*(int *)(frame.f_4 + 4) >= 2) {
      v1 = a1 >> 8;
      frame.f_10 = v1;
      v2 = sub_40c352((unsigned int)(unsigned __int8)v1,(int)&frame + 4);
      if (v2 != 0) {
        *(_BYTE *)&frame3 = (unsigned __int8)frame.f_10;
        *(_WORD *)((int)&frame3 + 1) = (unsigned __int8)a1;
        v3 = 2;
        goto LABEL_407101;
      }
    }
    v4 = sub_406533();
    *(int *)v4 = 42;
    frame3.f_0 = (unsigned __int8)a1;
    v3 = 1;
LABEL_407101:
    *(_WORD *)&frame2 = 0;
    frame2.f_2 = 0;
    v5 = frame.f_4;
    v6 = sub_40c57a((int)&frame + 4,*(int *)(v5 + 168), a2,&frame3, v3,&frame2, 3,*(int *)(v5 + 8), 1);
    if (v6 != 0) {
      if (v6 != 1) {
        v7 = frame2.f_0;
        v8 = frame2.f_1;
        if (frame.f_c != 0) {
          v9 = frame.f_0 + 848;
          *(int *)v9 &= 0xfffffffdU;
        }
        return (unsigned int)v7 << 8 | (unsigned int)v8;
      }
      v10 = frame2.f_0;
      if (frame.f_c == 0) {
        return v10;
      }
      v11 = frame.f_0 + 848;
      *(int *)v11 &= 0xfffffffdU;
      return v10;
    }
    if (frame.f_c != 0) {
      v12 = frame.f_0 + 848;
      *(int *)v12 &= 0xfffffffdU;
    }
  }
  else {
    // never ran
    v13 = sub_407186(a1,(int)&frame + 4);
    if ((unsigned __int8)v13 != 0) {
      v14 = *(_BYTE *)(*(int *)(frame.f_4 + 148) + a1);
      if (frame.f_c != 0) {
        v15 = frame.f_0 + 848;
        *(int *)v15 &= 0xfffffffdU;
      }
      return v14;
    }
    if (frame.f_c != 0) {
      v16 = frame.f_0 + 848;
      *(int *)v16 &= 0xfffffffdU;
    }
  }
  return a1;
}


int __cdecl sub_407186(int a1, int a2)
{
  int v1;

  v1 = sub_40621c(a1, 1, a2);
  return (unsigned int)v1 & 0xffffff00U | (unsigned int)(unsigned __int8)(v1 != 0);
}


int __cdecl sub_4071a2(int a1, int a2)
{

  return sub_40703f(a1, 256, a2);
}


int __cdecl sub_4071bc(unsigned int a1)
{

  if (unk_419f84 != 0) {
    // never ran
    return sub_4071a2(a1, 0);
  }
  if (a1 < 65 || a1 > 90) {
    // never ran
    return a1;
  }
  return a1 + 32;
}


__int64 __cdecl sub_40723a(int a1, int a2, int a3)
{

  *(int *)a1 = a2;
  *(int *)(a1 + 4) = a3;
  if (a3 == 0) {
    // never ran
    return CONCAT44((unsigned int)a2,(unsigned int)a1);
  }
  *(int *)a3 = a2;
  return CONCAT44((unsigned int)a2,(unsigned int)a1);
}


int __cdecl sub_407255(int a1, int a2, int a3, int a4)
{
  int var_18_1 [5];

  var_18_1[4] = a1;
  var_18_1[3] = 1;
  var_18_1[2] = a4;
  var_18_1[1] = a1;
  var_18_1[0] = a1;
  sub_40723a(var_18_1, a2, a3);
  return sub_405f89(0, var_18_1[0], var_18_1[1], var_18_1[2], var_18_1[3]);
}


int __cdecl sub_407281(int a1, int a2, unsigned int a3, int a4)
{
  typedef struct {
    int f_0;
    int f_4;
    unsigned __int8 unknown_8[4];
    unsigned __int8 f_c;
    unsigned __int8 unknown_d[3];
  } LocalFrame;
  int v1;
  int v2;
  int v3;
  int v4;
  int v5;
  unsigned __int8 v6;
  int v7;
  int v8;
  int v9;
  int v10;
  LocalFrame frame;

  if (a2 == 0 || a3 == 0) {
    // never ran
    dword_41a28c[0] = 0;
    dword_41a290 = 0;
  }
  else {
    // never ran
    if (*(_BYTE *)a2 != 0) {
      sub_403bef(&frame, 0, a4);
      v1 = frame.f_4;
      if (*(int *)(v1 + 8) != 65001) {
        if (*(int *)(v1 + 168) == 0) {
          if (a1 != 0) {
            *(_WORD *)a1 = *(_BYTE *)a2;
          }
          v2 = 1;
          goto LABEL_40739a;
        }
        v3 = sub_40c352((unsigned int)*(_BYTE *)a2,(int)&frame + 4);
        if (v3 != 0) {
          v4 = frame.f_4;
          if (*(int *)(v4 + 4) >= 2) {
            v5 = *(int *)(v4 + 4);
            if ((int)a3 < v5) {
              v6 = a3 < (unsigned int)v5;
              goto LABEL_40735a;
            }
            v7 = sub_409b6a(*(int *)(v4 + 8), 9, a2,*(int *)(v4 + 4), a1,(unsigned int)(a1 != 0));
            v4 = frame.f_4;
            if (v7 != 0) {
              goto LABEL_407362;
            }
          }
          v6 = a3 < *(_DWORD *)(v4 + 4);
LABEL_40735a:
          if (v6 != 0 || *(_BYTE *)(a2 + 1) == 0) {
            goto LABEL_40738c;
          }
LABEL_407362:
          v2 = *(int *)(v4 + 4);
          goto LABEL_40739a;
        }
        v8 = sub_409b6a(*(int *)(frame.f_4 + 8), 9, a2, 1, a1,(unsigned int)(a1 != 0));
        if (v8 != 0) {
          v2 = 1;
          goto LABEL_40739a;
        }
LABEL_40738c:
        v9 = sub_406533();
        *(int *)v9 = 42;
      }
      else {
        v2 = sub_40c5f1(a1, a2, a3,&dword_41a28c);
        if (v2 > -1) {
          goto LABEL_40739a;
        }
      }
      v2 = -1;
LABEL_40739a:
      if (frame.f_c != 0) {
        v10 = frame.f_0 + 848;
        *(int *)v10 &= 0xfffffffdU;
      }
      return v2;
    }
    if (a1 != 0) {
      *(_WORD *)a1 = 0;
    }
  }
  return 0;
}


int __cdecl sub_4073c5(int a1, int a2, int a3)
{

  return sub_407281(a1, a2, a3, 0);
}


int __cdecl sub_4073df(int a1, unsigned int a2, unsigned int a3, int a4, int a5)
{
  typedef struct {
    int f_0;
    int f_4;
    unsigned __int8 unknown_8[4];
    unsigned __int8 f_c;
  } LocalFrame;
  int v1;
  int v2;
  unsigned __int16 v3;
  int v4;
  int v5;
  int error_code;
  int v7;
  int v8;
  int v9;
  int v10;
  int v11;
  int v12;
  LocalFrame frame;
  int var_C_1 [2];
  _BYTE auStack_res10 [8];

  *(int *)auStack_res10 = a4;
  *(int *)((int)auStack_res10 + 4) = a5;
  if (a2 != 0 || a3 <= a2) {
    // never ran
    if (a1 != 0) {
      *(int *)a1 = -1;
    }
    if (a3 < 0x80000000U) {
      sub_403bef(&frame, 0,*(int *)((int)auStack_res10 + 4));
      v1 = frame.f_4;
      v2 = *(int *)(v1 + 8);
      if (v2 != 65001) {
        if (*(int *)(v1 + 168) == 0) {
          v3 = *(_WORD *)auStack_res10;
          if (v3 < 256) {
            if (a2 != 0) {
              if (a3 == 0) {
                goto LABEL_407528;
              }
              *(_BYTE *)a2 = (unsigned __int8)v3;
            }
            if (a1 == 0) {
              v4 = 0;
              goto LABEL_4074aa;
            }
            *(int *)a1 = 1;
            v4 = 0;
            goto LABEL_4074aa;
          }
          if (a2 == 0 || a3 == 0) {
            goto LABEL_4074a0;
          }
          sub_402350(a2, a2, 0, a3);
          goto LABEL_4074a0;
        }
        var_C_1[1] = 0;
        v5 = sub_409be6(v2, 0, auStack_res10, 1, a2, a3, 0,(int)var_C_1 + 4);
        if (v5 != 0) {
          if (var_C_1[1] != 0) {
            goto LABEL_4074a0;
          }
          if (a1 == 0) {
            v4 = 0;
            goto LABEL_4074aa;
          }
          *(int *)a1 = v5;
          v4 = 0;
          goto LABEL_4074aa;
        }
        error_code = GetLastError();
        if (error_code != 122) {
          goto LABEL_4074a0;
        }
        if (a2 != 0 && a3 != 0) {
          sub_402350(a2, a2, 0, a3);
        }
LABEL_407528:
        v7 = sub_406533();
        *(int *)v7 = 34;
        sub_406476();
        v4 = 34;
        goto LABEL_4074aa;
LABEL_4074a0:
        v8 = sub_406533();
        *(int *)v8 = 42;
        v4 = 42;
      }
      else {
        var_C_1[0] = 0;
        var_C_1[1] = 0;
        v9 = sub_40c730(a2,(unsigned int)*(_WORD *)auStack_res10, var_C_1);
        if (a1 != 0) {
          *(int *)a1 = v9;
        }
        if (v9 < 5) {
          v4 = 0;
        }
        else {
          v10 = sub_406533();
          v4 = *(int *)v10;
        }
      }
LABEL_4074aa:
      if (frame.f_c != 0) {
        v11 = frame.f_0 + 848;
        *(int *)v11 &= 0xfffffffdU;
      }
    }
    else {
      v12 = sub_406533();
      *(int *)v12 = 22;
      sub_406476();
      v4 = 22;
    }
    return v4;
  }
  if (a1 != 0) {
    // never ran
    *(int *)a1 = 0;
  }
  return 0;
}


int __cdecl sub_40753c(int a1, int a2, int a3, int a4)
{

  return sub_4073df(a1, a2, a3, a4, 0);
}


int __cdecl sub_407559(unsigned int a1, unsigned int a2)
{
  int v1;
  int v2;
  int v3;
  unsigned int v4;
  unsigned int v5;
  int v6;
  int v7;
  int v8;
  int v9;
  int v10;
  unsigned int v11;
  unsigned int v12;
  int v13;
  int v14;
  int v15;
  int v16;
  int v17;

  v1 = dword_419d84;
  if (v1 < 5) {
    // never ran
    if (v1 < 1) {
      v2 = (int)a2 + (int)a1;
      for (v3 = a1; v3 != v2 && *(_BYTE *)v3 != 0; v3++) {
      }
      return v3 - a1;
    }
    v4 = a1 & 0xf;
    v5 = -(unsigned int)(v4 != 0) & 16 - v4;
    if (v5 > a2) {
      v5 = a2;
    }
    v6 = (int)v5 + (int)a1;
    for (v7 = a1; v7 != v6 && *(_BYTE *)v7 != 0; v7++) {
    }
    v8 = v7 - (int)a1;
    if (v8 != v5) {
      return v8;
    }
    v9 = (int)((int)a2 - (int)v5 & 0xfffffff0U) + v7;
    while (v7 != v9 && ((unsigned int)pmovmskb(pcmpeqb(*(__int64 *)v7, 0)) | (unsigned int)pmovmskb(pcmpeqb(*(__int64 *)(v7 + 8), 0)) << 8) == 0) {
      v7 += 16;
    }
    v10 = (int)a2 + (int)a1;
    while (v7 != v10 && *(_BYTE *)v7 != 0) {
      v7++;
    }
    return v7 - a1;
  }
  v11 = a1 & 0x1f;
  v12 = -(unsigned int)(v11 != 0) & 32 - v11;
  if (v12 > a2) {
    // never ran
    v12 = a2;
  }
  v13 = (int)v12 + (int)a1;
  v14 = a1;
  while (v14 != v13 && *(_BYTE *)v14 != 0) {
    // never ran
    v14++;
  }
  v15 = v14 - (int)a1;
  if (v15 != v12) {
    // never ran
    return v15;
  }
  v16 = (int)((int)a2 - (int)v12 & 0xffffffe0U) + v14;
  while (v14 != v16 && ((unsigned int)pmovmskb(pcmpeqb(0,*(__int64 *)v14)) | (unsigned int)pmovmskb(pcmpeqb(0,*(__int64 *)(v14 + 8))) << 8 | (unsigned int)pmovmskb(pcmpeqb(0,*(__int64 *)(v14 + 16))) << 16 | (unsigned int)pmovmskb(pcmpeqb(0,*(__int64 *)(v14 + 24))) << 24) == 0) {
    // never ran
    v14 += 32;
  }
  v17 = (int)a2 + (int)a1;
  while (v14 != v17 && *(_BYTE *)v14 != 0) {
    // never ran
    v14++;
  }
  return v14 - a1;
}


int __cdecl sub_40767b(int a1, unsigned int a2)
{
  int v1;
  int v2;
  int v3;
  int v4;
  unsigned int v5;
  unsigned int v6;
  int v7;
  int v8;
  int v9;
  int v10;
  int v11;
  int v12;
  int v13;
  unsigned int v14;
  unsigned int v15;
  int v16;
  int v17;
  int v18;
  int v19;
  int v20;
  int v21;
  int v22;

  v1 = dword_419d84;
  if (v1 < 5) {
    // never ran
    if (v1 < 1) {
      v2 = a1 + (int)a2 * 2;
      for (v3 = a1; v3 != v2 && *(_WORD *)v3 != 0; v3 += 2) {
      }
      v4 = v3 - a1;
      return v4 >> 1;
    }
    if ((a1 & 1) == 0) {
      v5 = (unsigned int)a1 & 0xf;
      v6 = (-(unsigned int)(v5 != 0) & 16 - v5) >> 1;
      if (v6 > a2) {
        v6 = a2;
      }
      v7 = a1 + (int)v6 * 2;
      for (v8 = a1; v8 != v7 && *(_WORD *)v8 != 0; v8 += 2) {
      }
      v9 = v8 - a1 >> 1;
      if (v9 != v6) {
        return v9;
      }
      v10 = a1 + ((int)((int)a2 - (int)v6 & 0xfffffff0U) + v9) * 2;
      for (v11 = a1 + v9 * 2; v11 != v10 && ((unsigned int)pmovmskb(pcmpeqw(*(__int64 *)v11, 0)) | (unsigned int)pmovmskb(pcmpeqw(*(__int64 *)(v11 + 8), 0)) << 8) == 0; v11 += 16) {
      }
      v12 = a1 + (int)a2 * 2;
      while (v11 != v12 && *(_WORD *)v11 != 0) {
        v11 += 2;
      }
    }
    else {
      v13 = a1 + (int)a2 * 2;
      for (v11 = a1; v11 != v13; v11 += 2) {
        if (*(_WORD *)v11 == 0) {
          break;
        }
      }
    }
  }
  else {
    // never ran
    if ((a1 & 1) == 0) {
      v14 = (unsigned int)a1 & 0x1f;
      v15 = (-(unsigned int)(v14 != 0) & 32 - v14) >> 1;
      if (v15 > a2) {
        v15 = a2;
      }
      v16 = a1 + (int)v15 * 2;
      for (v17 = a1; v17 != v16 && *(_WORD *)v17 != 0; v17 += 2) {
      }
      v18 = v17 - a1 >> 1;
      if (v18 != v15) {
        return v18;
      }
      v19 = a1 + ((int)((int)a2 - (int)v15 & 0xffffffe0U) + v18) * 2;
      for (v20 = a1 + v18 * 2; v20 != v19 && ((unsigned int)pmovmskb(pcmpeqw(0,*(__int64 *)v20)) | (unsigned int)pmovmskb(pcmpeqw(0,*(__int64 *)(v20 + 8))) << 8 | (unsigned int)pmovmskb(pcmpeqw(0,*(__int64 *)(v20 + 16))) << 16 | (unsigned int)pmovmskb(pcmpeqw(0,*(__int64 *)(v20 + 24))) << 24) == 0; v20 += 32) {
      }
      v21 = a1 + (int)a2 * 2;
      while (v20 != v21 && *(_WORD *)v20 != 0) {
        v20 += 2;
      }
      return v20 - a1 >> 1;
    }
    v22 = a1 + (int)a2 * 2;
    for (v11 = a1; v11 != v22 && *(_WORD *)v11 != 0; v11 += 2) {
    }
  }
  v4 = v11 - a1;
  return v4 >> 1;
}


int __cdecl sub_407d97(int a1, int a2)
{
  int v1;
  unsigned int v2;
  int v3;

  v1 = *(int *)a2;
  if (v1 == dword_41a2a0) {
    // never ran
    return v1;
  }
  v2 = (*(_DWORD *)&dword_4198f8);
  if ((*(int *)(a1 + 848) & v2) != 0) {
    // never ran
    return v2;
  }
  v3 = sub_40aaaf();
  *(int *)a2 = v3;
  return v3;
}


int __cdecl sub_407dc4(int a1, int a2)
{
  int v1;
  unsigned int v2;
  int v3;

  v1 = *(int *)a2;
  if (v1 == dword_41a2a4[0]) {
    // never ran
    return v1;
  }
  v2 = (*(_DWORD *)&dword_4198f8);
  if ((*(int *)(a1 + 848) & v2) != 0) {
    // never ran
    return v2;
  }
  v3 = sub_409870();
  *(int *)a2 = v3;
  return v3;
}


int __cdecl sub_407df1(int a1)
{
  unsigned int v1;
  int v2;
  unsigned int v3;
  unsigned __int8 v4;

  v1 = *(_DWORD *)a1;
  v2 = *(int *)(a1 + 4);
  if (((unsigned int)v2 >> 20 & 0x7ff) != 2047) {
    // never ran
    return 0;
  }
  v3 = (unsigned int)v2 & 0xfffff;
  if ((v1 | v3) == 0) {
    // never ran
    return 1;
  }
  if (v2 <= 0) {
    // never ran
    if (v2 < 0) {
      if (v1 == 0 && v3 == 524288) {
        v4 = 4;
        return v4;
      }
    }
  }
  if ((v2 & 0x80000) == 0) {
    // never ran
    v4 = 3;
  }
  else {
    // never ran
    v4 = 2;
  }
  return v4;
}


int __cdecl sub_40816e(int a1, int a2, int a3, int a4, int a5, int a6, unsigned __int8 a7, int a8, int a9)
{
  int v1;
  int v2;
  int var_10;

  sub_40cd58();
  if (a3 == -1) {
    // never ran
    v1 = -1;
  }
  else {
    // never ran
    v1 = a3 - (unsigned int)(var_10 == 45) - (unsigned int)(a6 > 0);
  }
  v2 = sub_40c7fe((unsigned int)(a6 > 0) + ((unsigned int)(var_10 == 45) + a2), v1, a6 + 1,&var_10);
  if (v2 == 0) {
    // never ran
    return sub_408212(a2, a3, a6, a7, a8,&var_10, 0, a9);
  }
  *(_BYTE *)a2 = 0;
  return v2;
}


int __cdecl sub_408212(int a1, unsigned int a2, int a3, unsigned __int8 a4, int a5, int a6, unsigned __int8 a7, int a8)
{
  typedef struct {
    int f_0;
    int f_4;
    unsigned __int8 unknown_8[4];
    unsigned __int8 f_c;
  } LocalFrame;
  unsigned int v1;
  int v2;
  int v3;
  int v4;
  int v5;
  __int64 v6;
  int v7;
  int v8;
  unsigned __int8 v9;
  int v10;
  int v11;
  int v12;
  int v13;
  LocalFrame frame;

  if (a3 < 1) {
    // never ran
    v1 = 0;
  }
  else {
    // never ran
    v1 = a3;
  }
  if (v1 + 9 < a2) {
    // never ran
    sub_403bef(&frame, 0, a8);
    if (a7 != 0) {
      sub_408674(a1, a2,(unsigned int)(*(int *)a6 == 45) + a1,(unsigned int)(a3 > 0));
    }
    if (*(int *)a6 != 45) {
      v2 = a1;
    }
    else {
      *(_BYTE *)a1 = '-';
      v2 = a1 + 1;
    }
    if (a3 >= 1) {
      v3 = v2 + 1;
      *(_BYTE *)v2 = *(_BYTE *)v3;
      *(_BYTE *)v3 = *(_BYTE *)*(int *)*(int *)(frame.f_4 + 136);
      v2 = v3;
    }
    v4 = v2 + (((int)a7 ^ 1) + a3);
    if (a2 == -1) {
      v5 = -1;
    }
    else {
      v5 = a1 - v4 + a2;
    }
    v6 = sub_405e80(v4, v5,"e+000");
    if ((int)v6 != 0) {
      sub_406486();
    }
    if (a4 != (unsigned __int8)v6) {
      *(_BYTE *)v4 = 'E';
    }
    if (*(_BYTE *)*(int *)(a6 + 8) != '0') {
      v7 = *(int *)(a6 + 4) - 1;
      if (v7 <= -1) {
        *(_BYTE *)(v4 + 1) = '-';
        v7 = -v7;
      }
      if (v7 >= 100) {
        v8 = v4 + 2;
        *(_BYTE *)v8 += v7 / 100;
        v7 %= 100;
      }
      if (v7 < 10) {
        v9 = (unsigned __int8)v7;
      }
      else {
        v10 = v4 + 3;
        *(_BYTE *)v10 += v7 / 10;
        v9 = (unsigned __int8)(v7 % 10);
      }
      v11 = v4 + 4;
      *(_BYTE *)v11 += v9;
    }
    if (a5 == 2 && *(_BYTE *)(v4 + 2) == '0') {
      sub_4031a0();
    }
    if (frame.f_c != 0) {
      v12 = frame.f_0 + 848;
      *(int *)v12 &= 0xfffffffdU;
    }
    return 0;
  }
  v13 = sub_406533();
  *(int *)v13 = 34;
  sub_406476();
  return 34;
}


int __cdecl sub_40835c(int a1, int a2, int a3, int a4, int a5, int a6, int a7)
{
  int v1;
  int v2;
  int var_10_1 [3];

  var_10_1[0] = 0;
  var_10_1[1] = 0;
  var_10_1[2] = 0;
  sub_40cd58();
  if (a3 == -1) {
    // never ran
    v1 = -1;
  }
  else {
    // never ran
    v1 = a3 - (unsigned int)(var_10_1[0] == 45);
  }
  v2 = sub_40c7fe((unsigned int)(var_10_1[0] == 45) + a2, v1, var_10_1[1] + a6, var_10_1);
  if (v2 == 0) {
    // never ran
    return sub_4083e9(a2, a3, a6, var_10_1, 0, a7);
  }
  *(_BYTE *)a2 = 0;
  return v2;
}


int __cdecl sub_4083e9(int a1, int a2, int a3, int a4, unsigned __int8 a5, int a6)
{
  typedef struct {
    int f_0;
    int f_4;
    unsigned __int8 unknown_8[4];
    unsigned __int8 f_c;
  } LocalFrame;
  int v1;
  int v2;
  int v3;
  int v4;
  int v5;
  int v6;
  int v7;
  int v8;
  LocalFrame frame;

  sub_403bef(&frame, 0, a6);
  v1 = *(int *)(a4 + 4);
  if (a5 != 0 && v1 - 1 == a3) {
    // never ran
    *(_WORD *)((unsigned int)(*(int *)a4 == 45) + v1 + a1 - 1) = 48;
  }
  if (*(int *)a4 != 45) {
    // never ran
    v2 = a1;
  }
  else {
    // never ran
    *(_BYTE *)a1 = '-';
    v2 = a1 + 1;
  }
  v3 = *(int *)(a4 + 4);
  if (v3 <= 0) {
    // never ran
    sub_408674(a1, a2, v2, 1);
    *(_BYTE *)v2 = '0';
    v3 = 1;
  }
  v4 = v2 + v3;
  if (a3 >= 1) {
    // never ran
    sub_408674(a1, a2, v4, 1);
    *(_BYTE *)v4 = *(_BYTE *)*(int *)*(int *)(frame.f_4 + 136);
    v5 = v4 + 1;
    v6 = *(int *)(a4 + 4);
    if (v6 <= -1) {
      v7 = -v6;
      if (a5 != 0 || v7 < a3) {
        a3 = v7;
      }
      sub_408674(a1, a2, v5, a3);
      sub_402350(a1, v5, 48, a3);
    }
  }
  if (frame.f_c == 0) {
    // never ran
    return 0;
  }
  v8 = frame.f_0 + 848;
  *(int *)v8 &= 0xfffffffdU;
  return 0;
}


int __cdecl sub_4084bc(int a1, int a2, int a3, int a4, int a5, int a6, unsigned __int8 a7, int a8, int a9)
{
  int v1;
  int v2;
  int v3;
  int v4;
  int v5;
  int var_14_1 [4];

  var_14_1[0] = 0;
  var_14_1[1] = 0;
  var_14_1[2] = 0;
  sub_40cd58();
  v1 = (unsigned int)(var_14_1[0] == 45);
  var_14_1[3] = var_14_1[1] - 1;
  v2 = v1 + a2;
  if (a3 == -1) {
    // never ran
    v3 = -1;
  }
  else {
    // never ran
    v3 = a3 - v1;
  }
  v4 = sub_40c7fe(v2, v3, a6, var_14_1);
  if (v4 == 0) {
    // never ran
    v5 = var_14_1[1] - 1;
    if (v5 < -4 || a6 <= v5) {
      return sub_408212(a2, a3, a6, a7, a8, var_14_1, 1, a9);
    }
    if (v5 > var_14_1[3]) {
      while (*(_BYTE *)v2 != 0) {
        v2++;
      }
      *(_BYTE *)(v2 - 1) = *(_BYTE *)v2;
    }
    return sub_4083e9(a2, a3, a6, var_14_1, 1, a9);
  }
  *(_BYTE *)a2 = 0;
  return v4;
}


int __cdecl sub_40857f(int a1, unsigned __int8 a2, int a3, unsigned int a4, unsigned __int8 a5)
{
  int v1;
  int v2;
  unsigned int v3;
  int v4;
  int v5;
  __int64 v6;
  _BYTE var_64 [92];

  if ((unsigned int)a2 + 4 <= a4) {
    // never ran
    if (a2 != 0) {
      *(_BYTE *)a3 = '-';
      a3++;
      *(_BYTE *)a3 = 0;
      a4--;
    }
    *(int *)((int)var_64 + 0x3c) = (int)"NAN(SNAN)";
    *(int *)((int)var_64 + 0x1c) = (int)"INF";
    *(int *)((int)var_64 + 0x20) = (int)"INF";
    *(int *)((int)var_64 + 0x24) = (int)"inf";
    *(int *)((int)var_64 + 0x28) = (int)"inf";
    *(int *)((int)var_64 + 0x34) = (int)"nan";
    *(int *)((int)var_64 + 0x38) = (int)"nan";
    v1 = ((int)a5 ^ 1) * 2;
    *(int *)((int)var_64 + 0x48) = (int)"nan";
    *(int *)((int)var_64 + 0x58) = (int)"nan";
    *(int *)((int)var_64 + 0x2c) = (int)"NAN";
    *(int *)((int)var_64 + 0x30) = (int)"NAN";
    *(int *)((int)var_64 + 0x40) = (int)"NAN";
    v2 = a1 * 4;
    *(int *)((int)var_64 + 0x44) = (int)"nan(snan)";
    *(int *)((int)var_64 + 0x4c) = (int)"NAN(IND)";
    *(int *)((int)var_64 + 0x50) = (int)"NAN";
    *(int *)((int)var_64 + 0x54) = (int)"nan(ind)";
    v3 = *(_DWORD *)((int)var_64 + (v2 + v1) * 4 + 12);
    *(int *)((int)var_64 + 0x18) = v3 + 1;
    while (*(_BYTE *)v3 != 0) {
      v3++;
    }
    v4 = v2 - 4 - (v3 + 1 - *(_DWORD *)((int)var_64 + 0x18) < a4) + v1;
    v5 = *(int *)((int)var_64 + v4 * 4 + 32);
    *(int *)((int)var_64 + 8) = v5;
    *(_DWORD *)((int)var_64 + 4) = a4;
    *(int *)var_64 = a3;
    v6 = sub_405e80(a3, a4, v5);
    if ((int)v6 == 0) {
      return (int)v6;
    }
    *(int *)((int)var_64 + 0x10) = 0;
    *(int *)((int)var_64 + 0xc) = 0;
    *(int *)((int)var_64 + 8) = 0;
    *(int *)((int)var_64 + 4) = 0;
    *(int *)var_64 = 0;
    sub_406486();
  }
  *(int *)((int)var_64 + 0x10) = 12;
  *(_BYTE *)a3 = 0;
  return *(int *)((int)var_64 + 0x10);
}


void __cdecl sub_408674(int a1, int a2, int a3, int a4)
{

  if (a4 == 0) {
    // never ran
    return;
  }
  while (*(_BYTE *)a3 != 0) {
    // never ran
    a3++;
  }
  sub_4031a0();
  return;
}


int __cdecl sub_4086a8(int a1, int a2, int a3, int a4, int a5, int a6, int a7, int a8, unsigned int flag, int a10, int a11)
{
  int v1;
  int v2;
  unsigned __int8 v3;
  int v4;
  int v5;
  int v6;
  unsigned __int8 v7;
  int v8;

  if (a3 != 0 && (a4 != 0 && (a5 != 0 && a6 != 0))) {
    // never ran
    if (a7 != 65 && (a7 != 69 && a7 != 70)) {
      a1 = (int)((unsigned int)a1 & 0xffffff00U | (unsigned int)0);
      if (a7 != 71) {
        goto LABEL_4086ff;
      }
    }
    a1 = (unsigned int)a1 & 0xffffff00U | (unsigned int)1;
LABEL_4086ff:
    if ((flag & 8) == 0) {
      v1 = sub_407df1(a2);
      if (v1 != 0) {
        v2 = *(int *)(a2 + 4);
        if (v2 <= 0 && v2 < 0) {
          v3 = 1;
        }
        else {
          v3 = 0;
        }
        v4 = sub_40857f(v1, v3, a3, a4,(unsigned __int8)a1);
        return v4;
      }
    }
    if ((flag & 0x10) == 0) {
      v5 = 2;
    }
    else {
      v5 = 3;
    }
    if (a7 > 97) {
      v6 = a7 - 101;
    }
    else {
      if (a7 == 97 || a7 == 65) {
        v4 = sub_407e53();
        return v4;
      }
      v6 = a7 - 69;
    }
    v7 = v6 == 0;
    if (v7 != 0) {
      v4 = sub_40816e(a2, a3, a4, a5, a6, a8, a1, v5, a11);
    }
    else if (v6 == 1) {
      v4 = sub_40835c(a2, a3, a4, a5, a6, a8, a11);
    }
    else {
      v4 = sub_4084bc(a2, a3, a4, a5, a6, a8, a1, v5, a11);
    }
    return v4;
  }
  v8 = sub_406533();
  *(int *)v8 = 22;
  sub_406476();
  return 22;
}


int __cdecl sub_408835(void)
{

  return dword_41a294 == (dword_419178 | 1);
}


int __cdecl sub_40894f(int a1, int a2, int a3, int a4)
{
  unsigned int v1;
  int v2;
  int v3;
  int error_code;
  int v5;
  int v6;

  if (a1 != 0) {
    // never ran
    if (*(_BYTE *)a1 != 0) {
      v1 = sub_409b6a(a4, 9, a1,-1, 0, 0);
      if (v1 != 0) {
        if (v1 > *(_DWORD *)(a2 + 12)) {
          v2 = sub_409083(a2, 0, v1);
          if (v2 != 0) {
            return v2;
          }
        }
        v3 = sub_409b6a(a4, 9, a1,-1,*(int *)(a2 + 8),*(int *)(a2 + 12));
        if (v3 != 0) {
          *(int *)(a2 + 16) = v3 - 1;
          return 0;
        }
      }
      error_code = GetLastError();
      sub_4064fd(error_code);
      v5 = sub_406533();
      return *(int *)v5;
    }
    if (*(int *)(a2 + 12) == 0) {
      v6 = sub_409083(a2, 0, 1);
      if (v6 != 0) {
        return v6;
      }
    }
    *(_WORD *)*(int *)(a2 + 8) = 0;
  }
  else {
    // never ran
    sub_40902d(a2);
    *(int *)(a2 + 8) = 0;
    *(int *)(a2 + 12) = 0;
  }
  *(int *)(a2 + 16) = 0;
  return 0;
}


int __cdecl sub_408a01(int a1, int a2, int a3, int a4)
{
  unsigned int v1;
  int v2;
  int v3;
  int error_code;
  int v5;
  int error_code2;
  int v7;
  int v8;

  if (a1 != 0) {
    // never ran
    if (*(_WORD *)a1 != 0) {
      v1 = sub_409be6(a4, 0, a1,-1, 0, 0, 0, 0);
      if (v1 != 0) {
        if (v1 > *(_DWORD *)(a2 + 12)) {
          v2 = sub_409047(a2, 0, v1);
          if (v2 != 0) {
            return v2;
          }
        }
        v3 = sub_409be6(a4, 0, a1,-1,*(int *)(a2 + 8),*(int *)(a2 + 12), 0, 0);
        if (v3 != 0) {
          *(int *)(a2 + 16) = v3 - 1;
          v2 = 0;
        }
        else {
          error_code = GetLastError();
          sub_4064fd(error_code);
          v5 = sub_406533();
          v2 = *(int *)v5;
        }
        return v2;
      }
      error_code2 = GetLastError();
      sub_4064fd(error_code2);
      v7 = sub_406533();
      return *(int *)v7;
    }
    if (*(int *)(a2 + 12) == 0) {
      v8 = sub_409047(a2, 0, 1);
      if (v8 != 0) {
        return v8;
      }
    }
    *(_BYTE *)*(int *)(a2 + 8) = 0;
  }
  else {
    // never ran
    sub_40902d(a2);
    *(int *)(a2 + 8) = 0;
    *(int *)(a2 + 12) = 0;
  }
  *(int *)(a2 + 16) = 0;
  return 0;
}


int __cdecl sub_408ad0(int a1, int a2, int a3)
{
  _BYTE var_8_1 [4];

  return sub_40894f(a1, a2,(int)var_8_1 + 3, a3);
}


int __cdecl sub_408ce0(int a1, int a2, unsigned int a3, int a4)
{
  int v1;
  int v2;
  unsigned int v3;
  int v4;
  int v5;
  int v6;
  int v7;
  int v8;

  v1 = a1;
  while (*(_BYTE *)v1 != 0) {
    // never ran
    v1++;
  }
  v2 = v1 - a1;
  v3 = (unsigned int)v2 + 1;
  if (v3 > ~a3) {
    // never ran
    return 12;
  }
  v4 = (int)a3 + v2 + 2;
  v5 = sub_406546(v4, 1);
  if (a3 != 0) {
    // never ran
    v6 = sub_40e8b7(v5, v4, a2, a3);
    if (v6 != 0) {
      goto LABEL_408d86;
    }
  }
  v7 = sub_40e8b7(v5 + a3, v4 - a3, a1, v3);
  if (v7 == 0) {
    // never ran
    v8 = sub_4090e1(a4);
    if (v8 == 0) {
      *(int *)*(int *)(a4 + 4) = v5;
      *(int *)(a4 + 4) += 4;
      v8 = 0;
    }
    else {
      sub_4065a3(v5);
    }
    sub_4065a3(0);
    return v8;
  }
LABEL_408d86:
  sub_406486();
}


int __cdecl sub_408d93(unsigned int a1, unsigned int a2, int a3)
{
  typedef struct {
    int f_0;
    int f_4;
    int f_8;
    int f_c;
    int f_10;
    unsigned __int8 f_14;
    unsigned __int8 unknown_15[3];
    int f_18;
    int f_1c;
    int f_20;
  } LocalFrame;
  typedef struct {
    int f_0;
    int f_4;
    int f_8;
    int f_c;
    int f_10;
    unsigned __int8 f_14;
    unsigned __int8 unknown_15[3];
    int f_18;
    unsigned __int8 unknown_1c[3];
  } LocalFrame2;
  unsigned __int8 v1;
  unsigned __int8 v2;
  unsigned __int8 v3;
  int v4;
  int v5;
  int v6;
  int v7;
  int v8;
  int v9;
  int v10;
  unsigned __int8 v11;
  int v12;
  unsigned __int8 v13;
  int v14;
  int v15;
  int v16;
  int v17;
  LocalFrame frame;
  LocalFrame2 frame2;
  unsigned __int8 var_259;
  _BYTE var_258 [44];
  _BYTE var_22C [548];

  frame2.f_18 = a3;
  if (a2 != a1) {
    // never ran
    while (a2 != a1) {
      v1 = *(_BYTE *)a2;
      if (v1 == '/' || (v1 == '\\' || v1 == ':')) {
        break;
      }
      a2 = sub_40e910(a1, a2);
    }
    a3 = frame2.f_18;
  }
  v2 = *(_BYTE *)a2;
  var_259 = v2;
  if (v2 == ':') {
    // never ran
    if (a2 != a1 + 1) {
      return sub_408ce0(a1, 0, 0, a3);
    }
  }
  if (v2 == '/' || (v2 == '\\' || v2 == ':')) {
    // never ran
    v3 = 1;
  }
  else {
    // never ran
    v3 = 0;
  }
  frame.f_0 = 0;
  frame.f_4 = 0;
  frame.f_8 = 0;
  frame.f_c = 0;
  frame.f_20 = -(unsigned int)(v3 != 0) & a2 - a1 + 1;
  frame.f_10 = 0;
  frame.f_14 = 0;
  v4 = sub_408fec();
  v5 = sub_408ad0(a1,&frame, v4);
  v6 = FindFirstFileExW((unsigned int)(v5 != 0) - 1 & frame.f_8, 0, var_258, 0, 0, 0);
  if (v6 != -1) {
    // never ran
    v7 = frame2.f_18;
    frame.f_1c = *(int *)(v7 + 4) - *(int *)v7 >> 2;
    do {
      frame2.f_0 = 0;
      frame2.f_4 = 0;
      frame2.f_8 = 0;
      frame2.f_c = 0;
      frame2.f_10 = 0;
      frame2.f_14 = 0;
      v8 = sub_408fec();
      v9 = sub_408a01(var_22C,&frame2,&var_259, v8);
      v10 = (v9 != 0) - 1 & frame2.f_8;
      v11 = *(_BYTE *)v10;
      if (v11 == '.') {
        v12 = v10 + 1;
        v13 = *(_BYTE *)v12;
        v14 = v10 + 2;
        if (v13 == 0 || v13 == '.' && *(_BYTE *)v14 == 0) {
          goto LABEL_408f45;
        }
      }
      v15 = sub_408ce0(v10, a1, frame.f_20, frame2.f_18);
      frame.f_18 = v15;
      if (v15 != 0) {
        if (frame2.f_14 != 0) {
          sub_4065a3(frame2.f_8);
          v15 = frame.f_18;
        }
        goto LABEL_408fbd;
      }
LABEL_408f45:
      if (frame2.f_14 != 0) {
        sub_4065a3(frame2.f_8);
      }
      v16 = FindNextFileW(v6, var_258);
    } while (v16 != 0);
    v17 = frame2.f_18;
    if (frame.f_1c != *(int *)(v17 + 4) - *(int *)v17 >> 2) {
      sub_40e3c0();
    }
    v15 = 0;
LABEL_408fbd:
    FindClose(v6);
  }
  else {
    // never ran
    v15 = sub_408ce0(a1, 0, 0, frame2.f_18);
  }
  if (frame.f_14 != 0) {
    // never ran
    sub_4065a3(frame.f_8);
  }
  return v15;
}


void __fastcall sub_40902d(int a1)
{

  if (*(_BYTE *)(a1 + 20) == 0) {
    // never ran
    return;
  }
  sub_4065a3(*(int *)(a1 + 8));
  *(_BYTE *)(a1 + 20) = 0;
  return;
}


int __fastcall sub_409047(int a1, int a2, int a3)
{
  int v1;

  sub_40902d(a1);
  v1 = sub_4090c2(a1 + 8, a3);
  if (v1 == 0) {
    // never ran
    *(_BYTE *)(a1 + 20) = 1;
    *(int *)(a1 + 12) = a3;
    return 0;
  }
  *(int *)(a1 + 12) = 0;
  *(_BYTE *)(a1 + 20) = 0;
  return v1;
}


int __fastcall sub_409083(int a1, int a2, int a3)
{
  int v1;

  sub_40902d(a1);
  v1 = sub_4090c2(a1 + 8, a3 * 2);
  if (v1 == 0) {
    // never ran
    *(_BYTE *)(a1 + 20) = 1;
    *(int *)(a1 + 12) = a3;
    return 0;
  }
  *(int *)(a1 + 12) = 0;
  *(_BYTE *)(a1 + 20) = 0;
  return v1;
}


int __cdecl sub_4090c2(int a1, int a2)
{
  int v1;

  v1 = sub_4071ec(a2);
  *(int *)a1 = v1;
  return (-(unsigned int)(v1 != 0) & 0xfffffff4U) + 12;
}


int __fastcall sub_4090e1(int a1)
{
  int v1;
  unsigned int v2;
  int v3;
  int v4;
  int v5;
  unsigned __int8 v6;
  int v7;
  int v8;

  v1 = *(int *)(a1 + 8);
  if (*(int *)(a1 + 4) == v1) {
    // never ran
    if (*(int *)a1 != 0) {
      v2 = (unsigned int)(v1 - *(int *)a1 >> 2);
      if (v2 < 0x80000000U) {
        v3 = sub_40ab76(*(int *)a1, v2 * 2, 4);
        if (v3 != 0) {
          *(int *)a1 = v3;
          v4 = v3 + (int)v2 * 4;
          v5 = v3 + (int)v2 * 8;
          *(int *)(a1 + 4) = v4;
          *(int *)(a1 + 8) = v5;
          v6 = 0;
        }
        else {
          v6 = 12;
        }
        sub_4065a3(0);
        return v6;
      }
    }
    else {
      v7 = sub_406546(4, 4);
      *(int *)a1 = v7;
      sub_4065a3(0);
      v8 = *(int *)a1;
      if (v8 != 0) {
        *(int *)(a1 + 4) = v8;
        *(int *)(a1 + 8) = v8 + 16;
        return 0;
      }
    }
    return 12;
  }
  return 0;
}


int __fastcall sub_40923a(int a1, int a2, int a3)
{
  int v1;

  if (*(_BYTE *)(a1 + 20) != 0) {
    // never ran
    *(_BYTE *)(a1 + 20) = 0;
  }
  v1 = sub_406533();
  *(int *)v1 = 34;
  *(int *)(a1 + 12) = 0;
  *(_BYTE *)(a1 + 20) = 0;
  return 34;
}


int __fastcall sub_409261(int a1)
{

  if (*(_BYTE *)(a1 + 20) != 0) {
    // never ran
    *(_BYTE *)(a1 + 20) = 0;
  }
  *(int *)(a1 + 8) = 0;
  *(int *)(a1 + 12) = 0;
  *(int *)(a1 + 16) = 0;
  return 0;
}


int __cdecl sub_4093de(int a1)
{

  if (a1 == 932) {
    // never ran
    return (int)&byte_413890;
  }
  if (a1 == 936) {
    // never ran
    return (int)&byte_41389c;
  }
  if (a1 == 949) {
    // never ran
    return (int)&byte_4138a8;
  }
  if (a1 == 950) {
    // never ran
    return (int)&byte_4138b4;
  }
  return 0;
}


__int64 __cdecl sub_40948f(int a1)
{
  int v1;
  int v2;
  int v3;
  int v4;
  unsigned __int8 v5;
  int v6;
  int v7;
  unsigned __int8 v8;

  v1 = a1 + 24;
  sub_402350(0, v1, 0, 257);
  *(int *)(a1 + 4) = 0;
  *(int *)(a1 + 8) = 0;
  *(int *)(a1 + 540) = 0;
  *(int *)(a1 + 12) = 0;
  *(int *)(a1 + 16) = 0;
  *(int *)(a1 + 20) = 0;
  v2 = (int)&byte_419380 - a1;
  v3 = 0;
  for (v4 = 257; v4 != 0; v4--) {
    // never ran
    v5 = *(_BYTE *)(v2 + v1);
    *(_BYTE *)v1 = v5;
    v1++;
    v3 = (unsigned int)v3 & 0xffffff00U | (unsigned int)v5;
  }
  v6 = a1 + 281;
  for (v7 = 256; v7 != 0; v7--) {
    // never ran
    v8 = *(_BYTE *)(v6 + v2);
    *(_BYTE *)v6 = v8;
    v6++;
    v3 = (unsigned int)v3 & 0xffffff00U | (unsigned int)v8;
  }
  return CONCAT44((unsigned int)v7,(unsigned int)v3);
}


int __cdecl sub_409870(void)
{
  int v1;

  v1 = sub_407b45();
  return sub_409792(v1,&dword_41a2a4);
}


int __cdecl sub_40a042(void)
{
  int v1;
  int v2;

  v1 = dword_419f50;
  if (v1 != dword_419f5c) {
    // never ran
    return v1;
  }
  v2 = sub_409f90();
  dword_419f50 = v2;
  return v2;
}


int __cdecl sub_40a05c(int a1, int a2)
{
  int v1;
  int v2;
  int v3;
  unsigned __int8 v4;

  v1 = dword_419f50;
  for (v2 = v1; *(int *)v2 != 0; v2 += 4) {
    // never ran
    v3 = sub_40e9c5(a1,*(int *)v2, a2);
    if (v3 == 0) {
      v4 = *(_BYTE *)(a2 + *(int *)v2);
      if (v4 == '=' || v4 == 0) {
        return v2 - v1 >> 2;
      }
    }
  }
  return -(v2 - v1 >> 2);
}


int __cdecl sub_40a0b1(unsigned int a1, int a2)
{
  int v1;
  unsigned __int8 v2;
  int v3;
  int v4;
  int v5;
  int v6;
  int v7;
  int v8;
  unsigned int v9;
  unsigned int v10;
  int v11;
  int v12;
  int v13;
  int v14;
  int v15;
  int v16;
  int v17;
  __int64 v18;
  unsigned int v19;
  int v20;
  int v21;
  int v22;
  int v23;
  int v24;

  if (a1 != 0) {
    // never ran
    v1 = sub_411da0(a1, 61);
    if (v1 != 0 && v1 != a1) {
      v2 = *(_BYTE *)(v1 + 1);
      sub_40a042();
      if (dword_419f50 == 0) {
        if (a2 == 0 || dword_419f54 == 0) {
          if (v2 == 0) {
            v3 = 0;
            sub_4065a3(a1);
            return v3;
          }
          v4 = sub_406546(1, 4);
          dword_419f50 = v4;
          sub_4065a3(0);
          if (dword_419f50 == 0) {
            v3 = -1;
            sub_4065a3(a1);
            return v3;
          }
          if (dword_419f54 == 0) {
            v5 = sub_406546(1, 4);
            dword_419f54 = v5;
            sub_4065a3(0);
            if (dword_419f54 == 0) {
              v3 = -1;
              sub_4065a3(a1);
              return v3;
            }
          }
        }
        else {
          v6 = sub_405439();
          if (v6 == 0) {
            goto LABEL_409f67;
          }
          sub_40a042();
        }
      }
      v7 = dword_419f50;
      if (v7 == 0) {
        v3 = -1;
        sub_4065a3(a1);
        return v3;
      }
      v8 = sub_40a05c(a1, v1 - a1);
      if (v8 < 0 || *(int *)v7 == 0) {
        if (v2 == 0) {
          v3 = 0;
          sub_4065a3(a1);
          return v3;
        }
        v9 = -(unsigned int)v8;
        v10 = v9 + 2;
        if (v10 < v9 || v10 > 0x3ffffffe) {
          v3 = -1;
          sub_4065a3(a1);
          return v3;
        }
        v11 = sub_40ab76(v7, v10, 4);
        sub_4065a3(0);
        if (v11 == 0) {
          v3 = -1;
          sub_4065a3(a1);
          return v3;
        }
        v12 = v11 + (int)v9 * 4;
        *(__int64 *)v12 = a1;
        v13 = 0;
      }
      else {
        sub_4065a3(*(int *)(v7 + v8 * 4));
        if (v2 != 0) {
          *(_DWORD *)(v7 + v8 * 4) = a1;
          v13 = 0;
          goto LABEL_409ef1;
        }
        while (*(int *)(v7 + v8 * 4) != 0) {
          v14 = v7 + v8 * 4;
          *(int *)v14 = *(int *)(v14 + 4);
          v8++;
        }
        v11 = sub_40ab76(v7, v8, 4);
        sub_4065a3(0);
        if (v11 == 0) {
          v13 = a1;
          goto LABEL_409ef1;
        }
        v13 = a1;
      }
      dword_419f50 = v11;
LABEL_409ef1:
      if (a2 == 0) {
        a1 = v13;
        v3 = 0;
        sub_4065a3(a1);
        return v3;
      }
      for (v15 = a1; *(_BYTE *)v15 != 0; v15++) {
      }
      v16 = v15 - (int)a1 + 2;
      v17 = sub_406546(v16, 1);
      if (v17 == 0) {
        v3 = 0;
      }
      else {
        v18 = sub_405e80(v17, v16, a1);
        if ((int)v18 != 0) {
          sub_406486();
        }
        v19 = (unsigned int)v1 + ((unsigned int)v17 - a1);
        v20 = -(v2 != 0) & (int)v19 + 1;
        *(_BYTE *)v19 = 0;
        v21 = sub_40eab8(v17, v20);
        if (v21 != 0) {
          v3 = 0;
        }
        else {
          v22 = sub_406533();
          *(int *)v22 = 42;
          v3 = -1;
        }
      }
      sub_4065a3(v17);
      a1 = v13;
      sub_4065a3(a1);
      return v3;
    }
LABEL_409f67:
    v23 = sub_406533();
    *(int *)v23 = 22;
    v3 = -1;
    sub_4065a3(a1);
    return v3;
  }
  v24 = sub_406533();
  *(int *)v24 = 22;
  return -1;
}


int __cdecl sub_40a15c(void)
{
  int var_8;

  var_8 = 0;
  if (*(int *)(*(int *)(__readfsdword(48) + 16) + 8) >= 0) {
    // never ran
    sub_406791(&var_8);
    if (var_8 == 1) {
      return 0;
    }
  }
  return 1;
}


int __cdecl sub_40a2d5(int a1)
{

  return EnterCriticalSection((a1 & 0x3f) * 56 + *(int *)((a1 >> 6) * 4 + (int)&dword_41a088));
}


int __cdecl sub_40a2f8(int a1)
{

  return LeaveCriticalSection((a1 & 0x3f) * 56 + *(int *)((a1 >> 6) * 4 + (int)&dword_41a088));
}


int __cdecl sub_40a3ac(int a1)
{
  int v1;
  int v2;
  int v3;
  int v4;
  int v5;
  int v6;

  if (a1 != -2) {
    // never ran
    if (a1 >= 0 && (*(_DWORD *)&dword_41a288) > (unsigned int)a1) {
      v1 = (a1 & 0x3f) * 56;
      v2 = *(int *)((a1 >> 6) * 4 + (int)&dword_41a088);
      if ((unsigned __int8)(*(_BYTE *)(v2 + v1 + 40) & 1) != 0) {
        return *(int *)(v2 + v1 + 24);
      }
    }
    v3 = sub_406520();
    *(int *)v3 = 0;
    v4 = sub_406533();
    *(int *)v4 = 9;
    sub_406476();
    return -1;
  }
  v5 = sub_406520();
  *(int *)v5 = 0;
  v6 = sub_406533();
  *(int *)v6 = 9;
  return -1;
}


void __cdecl sub_40a416(int a1)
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
  if (v1 != dword_4198ac) {
    // never ran
    sub_4065a3(v1);
  }
  v2 = *(int *)(a1 + 16);
  if (v2 != dword_4198b0) {
    // never ran
    sub_4065a3(v2);
  }
  v3 = *(int *)(a1 + 20);
  if (v3 != dword_4198b4) {
    // never ran
    sub_4065a3(v3);
  }
  v4 = *(int *)(a1 + 24);
  if (v4 != dword_4198b8) {
    // never ran
    sub_4065a3(v4);
  }
  v5 = *(int *)(a1 + 28);
  if (v5 != dword_4198bc) {
    // never ran
    sub_4065a3(v5);
  }
  v6 = *(int *)(a1 + 32);
  if (v6 != dword_4198c0) {
    // never ran
    sub_4065a3(v6);
  }
  v7 = *(int *)(a1 + 36);
  if (v7 != dword_4198c4) {
    // never ran
    sub_4065a3(v7);
  }
  v8 = *(int *)(a1 + 56);
  if (v8 != dword_4198d8) {
    // never ran
    sub_4065a3(v8);
  }
  v9 = *(int *)(a1 + 60);
  if (v9 != dword_4198dc) {
    // never ran
    sub_4065a3(v9);
  }
  v10 = *(int *)(a1 + 64);
  if (v10 != dword_4198e0) {
    // never ran
    sub_4065a3(v10);
  }
  v11 = *(int *)(a1 + 68);
  if (v11 != dword_4198e4) {
    // never ran
    sub_4065a3(v11);
  }
  v12 = *(int *)(a1 + 72);
  if (v12 != dword_4198e8) {
    // never ran
    sub_4065a3(v12);
  }
  v13 = *(int *)(a1 + 76);
  if (v13 == dword_4198ec) {
    // never ran
    return;
  }
  sub_4065a3(v13);
  return;
}


void __cdecl sub_40a514(int a1)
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
  if (v1 != unk_4198a0) {
    // never ran
    sub_4065a3(v1);
  }
  v2 = *(int *)(a1 + 4);
  if (v2 != dword_4198a4) {
    // never ran
    sub_4065a3(v2);
  }
  v3 = *(int *)(a1 + 8);
  if (v3 != dword_4198a8) {
    // never ran
    sub_4065a3(v3);
  }
  v4 = *(int *)(a1 + 48);
  if (v4 != dword_4198d0) {
    // never ran
    sub_4065a3(v4);
  }
  v5 = *(int *)(a1 + 52);
  if (v5 == dword_4198d4) {
    // never ran
    return;
  }
  sub_4065a3(v5);
  return;
}


void __cdecl sub_40a57d(unsigned int a1, unsigned int a2)
{
  int count;
  int index;

  count = (a1 + a2 * 4 < a1) - 1 & ((int)a2 & 0x3fffffff);
  for (index = 0; index != count; index++) {
    // never ran
    sub_4065a3(*(int *)(a1 + index * 4));
  }
  return;
}


void __cdecl sub_40a5b5(int a1)
{

  if (a1 == 0) {
    // never ran
    return;
  }
  sub_40a57d(a1, 7);
  sub_40a57d(a1 + 28, 7);
  sub_40a57d(a1 + 56, 12);
  sub_40a57d(a1 + 104, 12);
  sub_40a57d(a1 + 152, 2);
  sub_4065a3(*(int *)(a1 + 160));
  sub_4065a3(*(int *)(a1 + 164));
  sub_4065a3(*(int *)(a1 + 168));
  sub_40a57d(a1 + 180, 7);
  sub_40a57d(a1 + 208, 7);
  sub_40a57d(a1 + 236, 12);
  sub_40a57d(a1 + 284, 12);
  sub_40a57d(a1 + 332, 2);
  sub_4065a3(*(int *)(a1 + 340));
  sub_4065a3(*(int *)(a1 + 344));
  sub_4065a3(*(int *)(a1 + 348));
  sub_4065a3(*(int *)(a1 + 352));
  return;
}


int __fastcall sub_40a699(int a1)
{
  int v1;
  int var_8;

  var_8 = a1;
  v1 = sub_407b45();
  var_8 = *(int *)(v1 + 76);
  sub_407d97(v1,&var_8);
  return *(int *)var_8;
}


void __cdecl sub_40a861(int a1)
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

  v1 = *(int *)(a1 + 136);
  if (v1 != 0 && v1 != (int)&unk_4198a0) {
    // never ran
    v2 = *(int *)(a1 + 124);
    if (v2 != 0 && *(int *)v2 == 0) {
      v3 = *(int *)(a1 + 132);
      if (v3 != 0 && *(int *)v3 == 0) {
        sub_4065a3(v3);
        sub_40a416(*(int *)(a1 + 136));
      }
      v4 = *(int *)(a1 + 128);
      if (v4 != 0 && *(int *)v4 == 0) {
        sub_4065a3(v4);
        sub_40a514(*(int *)(a1 + 136));
      }
      sub_4065a3(*(int *)(a1 + 124));
      sub_4065a3(*(int *)(a1 + 136));
    }
  }
  v5 = *(int *)(a1 + 140);
  if (v5 != 0 && *(int *)v5 == 0) {
    // never ran
    sub_4065a3(*(int *)(a1 + 144) - 254);
    sub_4065a3(*(int *)(a1 + 148) - 128);
    sub_4065a3(*(int *)(a1 + 152) - 128);
    sub_4065a3(*(int *)(a1 + 140));
  }
  sub_40a9d4(*(int *)(a1 + 156));
  v6 = a1 + 40;
  v7 = a1 + 160;
  for (v8 = 6; v8 != 0; v8--) {
    // never ran
    if (*(int *)(v6 - 8) != (int)&byte_419378) {
      v9 = *(int *)v6;
      if (v9 != 0 && *(int *)v9 == 0) {
        sub_4065a3(v9);
        sub_4065a3(*(int *)v7);
      }
    }
    if (*(int *)(v6 - 12) != 0) {
      v10 = *(int *)(v6 - 4);
      if (v10 != 0 && *(int *)v10 == 0) {
        sub_4065a3(v10);
      }
    }
    v6 += 16;
    v7 += 4;
  }
  sub_4065a3(a1);
  return;
}


void __cdecl sub_40a9d4(int a1)
{

  if (a1 == 0 || (a1 == (int)&off_4133c0 || *(int *)(a1 + 176) != 0)) {
    // never ran
    return;
  }
  sub_40a5b5(a1);
  sub_4065a3(a1);
  return;
}


int __cdecl sub_40aa05(int a1)
{
  int v1;

  if (a1 == 0 || a1 == (int)&off_4133c0) {
    // never ran
    return 0x7fffffff;
  }
  v1 = _InterlockedExchangeAdd((int *)(a1 + 176),-1);
  return v1 - 1;
}


int __cdecl sub_40aa2e(int a1)
{
  int v1;
  int v2;
  int v3;
  int v4;
  int v5;
  int v6;
  int v7;
  int v8;

  if (a1 == 0) {
    // never ran
    return a1;
  }
  _InterlockedExchangeAdd((int *)(a1 + 12),-1);
  v1 = *(int *)(a1 + 124);
  if (v1 != 0) {
    // never ran
    _InterlockedExchangeAdd((int *)v1,-1);
  }
  v2 = *(int *)(a1 + 132);
  if (v2 != 0) {
    // never ran
    _InterlockedExchangeAdd((int *)v2,-1);
  }
  v3 = *(int *)(a1 + 128);
  if (v3 != 0) {
    // never ran
    _InterlockedExchangeAdd((int *)v3,-1);
  }
  v4 = *(int *)(a1 + 140);
  if (v4 != 0) {
    // never ran
    _InterlockedExchangeAdd((int *)v4,-1);
  }
  v5 = a1 + 40;
  for (v6 = 6; v6 != 0; v6--) {
    // never ran
    if (*(int *)(v5 - 8) != (int)&byte_419378) {
      v7 = *(int *)v5;
      if (v7 != 0) {
        _InterlockedExchangeAdd((int *)v7,-1);
      }
    }
    if (*(int *)(v5 - 12) != 0) {
      v8 = *(int *)(v5 - 4);
      if (v8 != 0) {
        _InterlockedExchangeAdd((int *)v8,-1);
      }
    }
    v5 += 16;
  }
  return sub_40aa05(*(int *)(a1 + 156));
}


int __cdecl sub_40aaaf(void)
{
  int v1;
  int v2;
  int v3;
  int v4;

  // right only while nothing it calls raises an exception: what it does then is not written
  v1 = sub_407b45();
  v2 = v1 + 76;
  if ((*(int *)(v1 + 848) & dword_4198f8) != 0) {
    // never ran
    v3 = *(int *)v2;
    if (v3 != 0) {
      return v3;
    }
  }
  sub_40a0fd(4);
  v4 = sub_40ab26(v2, dword_41a2a0);
  sub_40ab0f();
  if (v4 == 0) {
    // never ran
    sub_405eda();
  }
  return v4;
}


int __cdecl sub_40ab0f(void)
{

  return sub_40a145(4);
}


int __cdecl sub_40ab26(int a1, int a2)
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
    sub_40a7e4(a2);
    if (v1 != 0) {
      sub_40aa2e(v1);
      if (*(int *)(v1 + 12) == 0 && v1 != (int)&off_4192b8) {
        sub_40a861(v1);
      }
    }
  }
  return a2;
}


unsigned __int8 __cdecl sub_40ac66(int a1, int a2)
{
  int v1;

  if (a1 == a2) {
    // never ran
    return 1;
  }
  while (a2 != a1) {
    // never ran
    v1 = *(int *)(a2 - 4);
    if (v1 != 0) {
      sub_401d07();
      (*(code *)v1)(0);
    }
    a2 -= 8;
  }
  return 1;
}


int __cdecl sub_40aca6(int a1)
{
  int v1;
  int v2;

  v1 = sub_40acd3();
  if (v1 != 0) {
    // never ran
    sub_401d07();
    v2 = (int)(*(code *)v1)(a1);
    if (v2 != 0) {
      return 1;
    }
  }
  return 0;
}


int __cdecl sub_40acd3(void)
{
  unsigned int v1;
  unsigned int v2;

  // right only while nothing it calls raises an exception: what it does then is not written
  sub_40a0fd(0);
  v1 = (*(_DWORD *)&dword_419178);
  v2 = (*(_DWORD *)&dword_41a41c);
  sub_40ad1c();
  return (v1 ^ v2) << 32 - (unsigned __int8)(v1 & 0x1f) | (v1 ^ v2) >> (unsigned __int8)(v1 & 0x1f);
}


int __cdecl sub_40ad1c(void)
{

  return sub_40a145(0);
}


int __cdecl sub_40ad73(int a1)
{

  return sub_40a145(*(int *)*(int *)(a1 + 16));
}


int __cdecl sub_40ad7f(int a1)
{

  if (a1 == 2) {
    // never ran
    return (int)&dword_41a420;
  }
  if (a1 == 6) {
    // never ran
    return (int)&dword_41a428;
  }
  if (a1 == 15) {
    // never ran
    return (int)&dword_41a42c;
  }
  if (a1 == 21) {
    // never ran
    return (int)&dword_41a424;
  }
  if (a1 == 22) {
    // never ran
    return (int)&dword_41a428;
  }
  return 0;
}


int __cdecl sub_40adc1(int a1, int a2)
{
  int v1;

  v1 = a2 + 144;
  while (a2 != v1) {
    // never ran
    if (*(int *)(a2 + 4) == a1) {
      return a2;
    }
    a2 += 12;
  }
  return 0;
}


int __cdecl sub_40ade9(void)
{
  int var_10;
  int var_C;
  _BYTE var_5_1 [1];

  var_C = 3;
  var_10 = 3;
  return sub_40ad25(&var_10, var_5_1,&var_C);
}


int __cdecl sub_40ae30(void)
{

  return sub_407b45() + 8;
}


void __cdecl sub_40afc3(int a1)
{

  if (*(_BYTE *)(a1 - 25) == 0) {
    // never ran
    return;
  }
  sub_40a145(3);
  return;
}


__int64 __cdecl sub_40b020(unsigned int a1)
{
  unsigned int v1;
  int v2;
  int v3;

  v1 = (a1 & 0x10) << 3;
  if ((a1 & 8) != 0) {
    // never ran
    v1 |= 512;
  }
  if ((a1 & 4) != 0) {
    // never ran
    v1 |= 1024;
  }
  if ((a1 & 2) != 0) {
    // never ran
    v1 |= 2048;
  }
  if ((a1 & 1) != 0) {
    // never ran
    v1 |= 4096;
  }
  if ((a1 & 0x80000) != 0) {
    // never ran
    v1 |= 256;
  }
  v2 = (int)a1 & 0x300;
  if (v2 != 0) {
    // never ran
    if (v2 == 256) {
      v1 |= 8192;
    }
    else if (v2 == 512) {
      v1 |= 16384;
    }
    else if (v2 == 768) {
      v1 |= 0x6000;
    }
  }
  v3 = (int)a1 & 0x3000000;
  if (v3 == 16777216) {
    // never ran
    v1 |= 32832;
  }
  else {
    // never ran
    if (v3 == 33554432) {
      return (unsigned __int64)(v1 | 0x40) | 0x300000000000000ULL;
    }
    if (v3 == 0x3000000) {
      return (unsigned __int64)(v1 | 0x8000) | 0x300000000000000ULL;
    }
  }
  return (unsigned __int64)v1 | 0x300000000000000ULL;
}


__int64 __cdecl sub_40b4a6(unsigned int a1)
{
  unsigned int v1;
  unsigned int v2;
  int v3;
  int v4;

  v1 = a1 >> 4;
  if ((a1 & 8) == 0) {
    // never ran
    v2 = v1 & 1;
  }
  else {
    // never ran
    v2 = (unsigned __int16)(v1 & 1 | 4);
  }
  if ((a1 & 4) != 0) {
    // never ran
    v2 |= 8;
  }
  if ((a1 & 2) != 0) {
    // never ran
    v2 |= 16;
  }
  if ((a1 & 1) != 0) {
    // never ran
    v2 |= 32;
  }
  if ((a1 & 0x80000) != 0) {
    // never ran
    v2 |= 2;
  }
  v3 = (int)a1 & 0x300;
  if (v3 != 0) {
    // never ran
    if (v3 == 256) {
      v2 |= 1024;
    }
    else if (v3 == 512) {
      v2 |= 2048;
    }
    else if (v3 == 768) {
      v2 |= 3072;
    }
  }
  v4 = (int)a1 & 0x30000;
  if (v4 == 0) {
    // never ran
    v2 |= 768;
  }
  else {
    // never ran
    if (v4 == 65536) {
      v2 |= 512;
    }
  }
  if ((a1 & 0x40000) == 0) {
    // never ran
    return CONCAT44((unsigned int)v4, v2);
  }
  return CONCAT44((unsigned int)v4, v2 | 0x1000);
}


int __cdecl sub_40b544(int a1, unsigned int a2, int a3)
{
  typedef struct {
    int f_0;
    int f_4;
    unsigned __int8 unknown_8[4];
    unsigned __int8 f_c;
    unsigned __int8 unknown_d[3];
  } LocalFrame;
  typedef struct {
    unsigned __int8 f_0;
    unsigned __int8 unknown_1[3];
  } LocalFrame2;
  typedef struct {
    unsigned __int16 f_0;
    unsigned __int8 unknown_2[2];
    unsigned __int16 f_4;
    unsigned __int8 unknown_6[2];
  } LocalFrame3;
  int v1;
  int v2;
  int v3;
  int v4;
  int v5;
  unsigned __int16 v6;
  int v7;
  LocalFrame frame;
  LocalFrame2 frame2;
  LocalFrame3 frame3;

  sub_403bef(&frame, 0, a3);
  if (a1 < -1 || a1 > 255) {
    // never ran
    v1 = a1 >> 8;
    v2 = sub_40c352((unsigned int)(unsigned __int8)v1,(int)&frame + 4);
    if (v2 == 0) {
      *(_WORD *)&frame2 = (unsigned __int8)a1;
      v3 = 1;
    }
    else {
      frame2.f_0 = (unsigned __int8)v1;
      *(_WORD *)((int)&frame2 + 1) = (unsigned __int8)a1;
      v3 = 2;
    }
    *(int *)&frame3 = 0;
    frame3.f_4 = 0;
    v4 = sub_40a6bf((int)&frame + 4, 1,&frame2, v3,&frame3,*(int *)(frame.f_4 + 8), 1);
    if (v4 == 0) {
      if (frame.f_c != 0) {
        v5 = frame.f_0 + 848;
        *(int *)v5 &= 0xfffffffdU;
      }
      return 0;
    }
    v6 = frame3.f_0;
  }
  else {
    // never ran
    v6 = *(_WORD *)(*(int *)frame.f_4 + a1 * 2);
  }
  if (frame.f_c == 0) {
    // never ran
    return v6 & a2;
  }
  v7 = frame.f_0 + 848;
  *(int *)v7 &= 0xfffffffdU;
  return v6 & a2;
}


__int64 __cdecl sub_40b619(int a1)
{
  int v1;
  int v2;
  int v3;
  int v4;
  int v5;
  int v6;
  unsigned __int16 v7;
  unsigned __int16 v8;
  int v9;

  v1 = 227;
  v2 = 0;
  while (true) {
    // never ran
    v3 = (v1 + v2) / 2;
    v4 = *(int *)(v3 * 8 + (int)&off_414fe8);
    v5 = a1 - v4;
    v6 = 85;
    do {
      v7 = *(_WORD *)(v5 + v4);
      if (v7 >= 65 && v7 <= 90) {
        v7 = (unsigned __int16)(*(_WORD *)(v5 + v4) + 32);
      }
      v8 = *(_WORD *)v4;
      if (v8 >= 65 && v8 <= 90) {
        v8 += 32;
      }
      v6--;
      v4 += 2;
    } while (v6 != 0 && (v7 != 0 && v7 == v8));
    v9 = (int)v7 - (int)v8;
    if (v7 == v8) {
      break;
    }
    if (v9 > -1) {
      v2 = v3 + 1;
    }
    else {
      v1 = v3 - 1;
    }
    if (v2 > v1) {
      return CONCAT44((unsigned int)v9, 0xffffffffU);
    }
  }
  return CONCAT44((unsigned int)v9,*(_DWORD *)(v3 * 8 + (int)&dword_414fec));
}


int __cdecl sub_40b6cd(int a1)
{
  __int64 v1;

  if (a1 == 0) {
    // never ran
    return 0;
  }
  v1 = sub_40b619(a1);
  if ((int)v1 < 0 || (unsigned int)v1 > 227) {
    // never ran
    return 0;
  }
  return *(int *)((int)v1 * 8 + (int)&dword_413ec8);
}


int __cdecl sub_40b876(int a1)
{

  return sub_40a2f8(*(int *)*(int *)(a1 + 16));
}


int __cdecl sub_40b882(int a1, int a2)
{
  int v1;
  int v2;
  int var_14;
  int var_10;
  int var_C;
  int auStack_res4 [2];

  auStack_res4[0] = a1;
  auStack_res4[1] = a2;
  if (a1 != -2) {
    // never ran
    if (a1 >= 0 && ((*(_DWORD *)&dword_41a288) > (unsigned int)a1 && (unsigned __int8)(*(_BYTE *)(*(int *)((a1 >> 6) * 4 + (int)&dword_41a088) + (a1 & 0x3f) * 56 + 40) & 1) != 0)) {
      var_C = a1;
      var_10 = (int)auStack_res4;
      var_14 = a1;
      return sub_40b7ea(&var_14,&var_10,&var_C);
    }
    v1 = sub_406533();
    *(int *)v1 = 9;
    sub_406476();
  }
  else {
    // never ran
    v2 = sub_406533();
    *(int *)v2 = 9;
  }
  return -1;
}


int __cdecl sub_40b901(int a1, int a2, int a3, int a4)
{
  typedef struct {
    int f_0;
    int f_4;
    unsigned __int8 unknown_8[4];
    unsigned __int8 f_c;
  } LocalFrame;
  typedef struct {
    unsigned __int8 unknown_0[1];
    unsigned __int8 f_1;
    unsigned __int8 unknown_2[2];
    int f_4;
    int f_8;
    unsigned __int8 unknown_c[3];
    unsigned __int8 f_f;
  } LocalFrame2;
  int v1;
  int v2;
  int v3;
  unsigned int v4;
  int code_page;
  int v6;
  unsigned int v7;
  int v8;
  int v9;
  int v10;
  unsigned __int8 v11;
  int v12;
  unsigned __int8 v13;
  unsigned int v14;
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
  int v28;
  int count;
  int v30;
  int v31;
  int v32;
  int v33;
  int v34;
  int v35;
  int v36;
  int v37;
  int index;
  int v39;
  int v40;
  int v41;
  int v42;
  int v43;
  int v44;
  int v45;
  int v46;
  int v47;
  int v48;
  int v49;
  int error_code;
  unsigned __int8 v51;
  int v52;
  int var_90 [2];
  int var_88 [4];
  int var_78 [5];
  int var_64_1 [6];
  int var_4C;
  LocalFrame frame;
  int var_38 [2];
  LocalFrame2 frame2;
  _BYTE var_20_1 [8];
  unsigned __int8 var_18_2 [8];
  unsigned __int8 var_10_3 [8];

  v1 = (a2 & 0x3f) * 56;
  v2 = a2 >> 6;
  var_78[2] = a3;
  var_64_1[4] = v2;
  v3 = *(int *)(v2 * 4 + (int)&dword_41a088);
  var_64_1[5] = v1;
  v4 = (unsigned int)a4 + (unsigned int)a3;
  var_78[1] = *(int *)(v1 + v3 + 24);
  var_78[4] = v4;
  code_page = GetConsoleCP();
  var_88[3] = code_page;
  sub_403bef(&frame, 0, 0);
  var_64_1[1] = 0;
  v6 = *(int *)(frame.f_4 + 8);
  var_88[2] = v6;
  var_64_1[2] = 0;
  var_64_1[3] = 0;
  v7 = (unsigned int)var_78[2];
  frame2.f_8 = v7;
  if (v4 > v7) {
    // never ran
    v8 = 0;
    while (true) {
      frame2.f_1 = *(_BYTE *)v7;
      var_4C = 0;
      frame2.f_4 = 1;
      v9 = *(int *)(var_64_1[4] * 4 + (int)&dword_41a088);
      var_38[1] = v9;
      if (v6 != 65001) {
        v10 = var_64_1[5];
        v11 = *(_BYTE *)(v10 + v9 + 45);
        if ((unsigned __int8)(v11 & 4) == 0) {
          frame2.f_f = *(_BYTE *)v7;
          v12 = sub_40a699(v10);
          v13 = frame2.f_f;
          if (*(short *)(v12 + (unsigned int)v13 * 2) <= -1) {
            v14 = v7 + 1;
            var_38[0] = v14;
            if ((unsigned int)var_78[4] <= v14) {
              v15 = var_64_1[5];
              v16 = var_64_1[4] * 4 + (int)&dword_41a088;
              *(_BYTE *)(v15 + *(int *)v16 + 46) = v13;
              v17 = v15 + *(int *)v16 + 45;
              *(_BYTE *)v17 |= 4;
              v18 = v8 + 1;
              break;
            }
            v19 = sub_4073c5(&var_4C, v7, 2);
            if (v19 == -1) {
              goto LABEL_40bc82;
            }
            v20 = var_38[0];
            goto LABEL_40bb56;
          }
          v21 = v7;
          v22 = 1;
        }
        else {
          v23 = v10 + v9;
          var_18_2[0] = *(_BYTE *)(v23 + 46);
          var_18_2[1] = *(_BYTE *)v7;
          *(_BYTE *)(v23 + 45) = (unsigned __int8)(v11 & 0xfb);
          v21 = (int)var_18_2;
          v22 = 2;
        }
        v24 = sub_4073c5(&var_4C, v21, v22);
        if (v24 == -1) {
          goto LABEL_40bc82;
        }
        v20 = v7;
      }
      else {
        v25 = var_64_1[5];
        v26 = v9 + v25;
        var_78[3] = v26 + 46;
        for (v27 = 0; v27 < 5 && *(_BYTE *)(v26 + v27 + 46) != 0; v27++) {
        }
        v28 = frame2.f_8;
        count = var_78[4] - v28;
        frame2.f_4 = v27;
        if (v27 < 1) {
          v30 = (int)*(char *)(*(_BYTE *)v28 + (int)&byte_419908) + 1;
          var_38[1] = v30;
          if (count >= v30) {
            var_90[0] = 0;
            var_90[1] = 0;
            var_38[0] = v28;
            v31 = (v30 == 4) + 1;
            frame2.f_4 = v31;
            v32 = (int)var_38;
            v33 = (int)var_90;
            goto LABEL_40bab3;
          }
          if (count < 1) {
            goto LABEL_40bc27;
          }
          for (v34 = 0; v34 < count; v34++) {
            *(_BYTE *)(v25 + v34 + *(int *)(var_64_1[4] * 4 + (int)&dword_41a088) + 46) = *(_BYTE *)(v34 + v28);
            v25 = var_64_1[5];
          }
        }
        else {
          v35 = (int)*(char *)(*(_BYTE *)(v25 + var_38[1] + 46) + (int)&byte_419908) + 1;
          var_38[0] = v35;
          v36 = v35 - v27;
          var_38[1] = v36;
          if (count >= v36) {
            v37 = var_78[3];
            for (index = 0; index < v27; index++) {
              var_10_3[index] = *(_BYTE *)(v37 + index);
            }
            v39 = var_38[1];
            v28 = frame2.f_8;
            if (v39 >= 1) {
              sub_402b20();
              v27 = frame2.f_4;
            }
            if (v27 >= 1) {
              v40 = frame2.f_4;
              v41 = var_64_1[5];
              v42 = 0;
              do {
                v43 = v42 + 1;
                *(_BYTE *)(v41 + v42 + *(int *)(var_64_1[4] * 4 + (int)&dword_41a088) + 46) = 0;
                v42 = v43;
              } while (v43 < v40);
              v28 = frame2.f_8;
            }
            var_88[0] = 0;
            var_78[0] = (int)var_10_3;
            var_88[1] = 0;
            v31 = (var_38[0] == 4) + 1;
            frame2.f_4 = v31;
            v32 = (int)var_78;
            v33 = (int)var_88;
            goto LABEL_40bab3;
          }
          if (count < 1) {
            goto LABEL_40bc27;
          }
          for (v44 = 0; v44 < count; v44++) {
            *(_BYTE *)(v25 + v44 + v27 + *(int *)(var_64_1[4] * 4 + (int)&dword_41a088) + 46) = *(_BYTE *)(v44 + v28);
            v25 = var_64_1[5];
            v27 = frame2.f_4;
          }
        }
        v8 = var_64_1[2];
LABEL_40bc27:
        v18 = v8 + count;
        break;
LABEL_40bab3:
        v45 = sub_40c633(v33,&var_4C, v32, v31, v33);
        if (v45 == -1) {
          goto LABEL_40bc82;
        }
        v20 = v28 + var_38[1] - 1;
      }
LABEL_40bb56:
      v7 = (unsigned int)v20 + 1;
      frame2.f_8 = v7;
      v46 = sub_409be6(var_88[3], 0,&var_4C, frame2.f_4, var_20_1, 5, 0, 0);
      var_38[0] = v46;
      if (v46 == 0) {
        goto LABEL_40bc82;
      }
      v47 = WriteFile(var_78[1], var_20_1, v46, var_64_1, 0);
      if (v47 != 0) {
        v48 = var_64_1[3] - var_78[2] + v20;
        v8 = v48 + 1;
        var_64_1[2] = v8;
        if ((unsigned int)var_64_1[0] < (unsigned int)var_38[0]) {
          goto LABEL_40bc82;
        }
        if (frame2.f_1 == 10) {
          *(_WORD *)&frame2 = 13;
          v49 = WriteFile(var_78[1],&frame2, 1, var_64_1, 0);
          if (v49 == 0) {
            goto LABEL_40bc79;
          }
          if (var_64_1[0] == 0) {
            goto LABEL_40bc82;
          }
          var_64_1[3]++;
          v8 = v48 + 2;
          var_64_1[2] = v8;
        }
        if ((unsigned int)var_78[4] <= v7) {
          goto LABEL_40bc82;
        }
        v6 = var_88[2];
        continue;
      }
LABEL_40bc79:
      error_code = GetLastError();
      var_64_1[1] = error_code;
      goto LABEL_40bc82;
    }
    var_64_1[2] = v18;
    v51 = frame.f_c == 0;
    goto LABEL_40bc85;
  }
LABEL_40bc82:
  v51 = frame.f_c == 0;
LABEL_40bc85:
  if (v51 == 0) {
    // never ran
    v52 = frame.f_0 + 848;
    *(int *)v52 &= 0xfffffffdU;
  }
  *(int *)a1 = var_64_1[1];
  *(int *)(a1 + 4) = var_64_1[2];
  *(int *)(a1 + 8) = var_64_1[3];
  return a1;
}


int __cdecl sub_40bcad(int a1, int a2, unsigned int a3, int a4)
{
  unsigned int v1;
  unsigned __int16 v2;
  int v3;
  int v4;
  int error_code;

  *(int *)a2 = 0;
  *(int *)(a2 + 4) = 0;
  *(int *)(a2 + 8) = 0;
  v1 = (unsigned int)a4 + a3;
  while (a3 < v1) {
    // never ran
    v2 = *(_WORD *)a3;
    v3 = sub_40f0ab(a1,(unsigned int)v2);
    if ((unsigned __int16)v3 == v2) {
      *(int *)(a2 + 4) += 2;
      if (v2 == 10) {
        v4 = sub_40f0ab((unsigned int)v2, 13);
        if ((unsigned __int16)v4 != 13) {
          error_code = GetLastError();
          *(int *)a2 = error_code;
          return a2;
        }
        (*(int *)(a2 + 4))++;
        (*(int *)(a2 + 8))++;
        v2 = 13;
      }
      a3 += 2;
      a1 = v2;
      continue;
    }
    error_code = GetLastError();
    *(int *)a2 = error_code;
    return a2;
  }
  return a2;
}


int __cdecl sub_40bd17(int a1)
{
  int v1;
  int v2;
  int v3;
  int v4;
  int v5;
  _BYTE var_8_1 [4];

  v1 = sub_40e327(a1);
  if (v1 != 0) {
    // never ran
    v2 = a1 >> 6;
    v3 = (a1 & 0x3f) * 56;
    v1 = *(int *)(v2 * 4 + (int)&dword_41a088);
    if (*(char *)(v1 + v3 + 40) <= -1) {
      v4 = sub_407b45();
      if (*(int *)(*(int *)(v4 + 76) + 168) == 0) {
        v1 = *(int *)(v2 * 4 + (int)&dword_41a088);
        if (*(_BYTE *)(v1 + v3 + 41) == 0) {
          return (unsigned int)v1 & 0xffffff00U | (unsigned int)0;
        }
      }
      v1 = GetConsoleMode(*(int *)(*(int *)(v2 * 4 + (int)&dword_41a088) + v3 + 24), var_8_1);
      if (v1 != 0) {
        v5 = (int)((unsigned int)v1 & 0xffffff00U | (unsigned int)1);
        return v5;
      }
    }
  }
  return (unsigned int)v1 & 0xffffff00U | (unsigned int)0;
}


int __cdecl sub_40bd8a(int a1, int a2, unsigned int a3, int a4)
{
  unsigned int v1;
  int v2;
  unsigned int v3;
  unsigned __int8 v4;
  unsigned int v5;
  int v6;
  int error_code;
  unsigned int v8;
  int var_140C;
  _BYTE var_1408 [5120];

  v1 = (unsigned int)a4 + a3;
  var_140C = *(int *)(*(int *)((a2 >> 6) * 4 + (int)&dword_41a088) + (a2 & 0x3f) * 56 + 24);
  *(int *)a1 = 0;
  *(int *)(a1 + 4) = 0;
  *(int *)(a1 + 8) = 0;
  if (v1 <= a3) {
    // never ran
    return a1;
  }
  v2 = var_140C;
  while (a3 < v1) {
    // never ran
    v3 = (int)var_1408;
    while (v1 > a3) {
      v4 = *(_BYTE *)a3;
      a3++;
      if (v4 == 10) {
        (*(int *)(a1 + 8))++;
        *(_BYTE *)v3 = 13;
        v3++;
      }
      *(_BYTE *)v3 = v4;
      v3++;
      if (v3 >= (unsigned int)var_1408 + 0x13ff) {
        goto LABEL_40be09;
      }
    }
LABEL_40be09:
    v5 = v3 - (unsigned int)var_1408;
    v6 = WriteFile(v2, var_1408, v5,&var_140C, 0);
    if (v6 == 0) {
      error_code = GetLastError();
      *(int *)a1 = error_code;
      return a1;
    }
    v8 = (unsigned int)var_140C;
    *(int *)(a1 + 4) += v8;
    if (v8 < v5) {
      return a1;
    }
  }
  return a1;
}


int __cdecl sub_40be67(int a1, int a2, unsigned int a3, int a4)
{
  unsigned int v1;
  unsigned int v2;
  unsigned __int16 v3;
  unsigned int v4;
  int v5;
  int error_code;
  unsigned int v7;
  int var_1410 [2];
  _BYTE var_1408 [5120];

  v1 = (unsigned int)a4 + a3;
  var_1410[1] = *(int *)(*(int *)((a2 >> 6) * 4 + (int)&dword_41a088) + (a2 & 0x3f) * 56 + 24);
  *(int *)a1 = 0;
  *(int *)(a1 + 4) = 0;
  *(int *)(a1 + 8) = 0;
  while (a3 < v1) {
    // never ran
    v2 = (int)var_1408;
    while (v1 > a3) {
      v3 = *(_WORD *)a3;
      a3 += 2;
      if (v3 == 10) {
        *(int *)(a1 + 8) += 2;
        *(_WORD *)v2 = 13;
        v2 += 2;
      }
      *(_WORD *)v2 = v3;
      v2 += 2;
      if (v2 >= (unsigned int)var_1408 + 0x13fe) {
        goto LABEL_40beeb;
      }
    }
LABEL_40beeb:
    v4 = v2 - (unsigned int)var_1408 & 0xfffffffeU;
    v5 = WriteFile(var_1410[1], var_1408, v4, var_1410, 0);
    if (v5 == 0) {
      error_code = GetLastError();
      *(int *)a1 = error_code;
      return a1;
    }
    v7 = (unsigned int)var_1410[0];
    *(int *)(a1 + 4) += v7;
    if (v7 < v4) {
      return a1;
    }
  }
  return a1;
}


int __cdecl sub_40bf52(int a1, int a2, unsigned int a3, int a4)
{
  unsigned int v1;
  unsigned int v2;
  unsigned int v3;
  int v4;
  unsigned __int16 v5;
  int v6;
  unsigned int v7;
  unsigned int v8;
  int v9;
  int v10;
  int v11;
  int v12;
  int error_code;
  _BYTE var_1448 [5184];

  *(int *)((int)var_1448 + 0x34) = *(int *)(*(int *)((a2 >> 6) * 4 + (int)&dword_41a088) + (a2 & 0x3f) * 56 + 24);
  v1 = (unsigned int)a4 + a3;
  *(_DWORD *)((int)var_1448 + 0x38) = v1;
  *(int *)a1 = 0;
  *(int *)(a1 + 4) = 0;
  *(int *)(a1 + 8) = 0;
  if (v1 <= a3) {
    // never ran
    return a1;
  }
  v2 = a3;
  while (true) {
    // never ran
    v3 = *(_DWORD *)((int)var_1448 + 0x38);
    v4 = (int)var_1448 + 0xd94;
    while (v3 > v2) {
      v5 = *(_WORD *)v2;
      v2 += 2;
      if (v5 == 10) {
        *(int *)((int)var_1448 + 0x1c) = 13;
        *(_WORD *)v4 = 13;
        v4 += 2;
      }
      *(_WORD *)v4 = v5;
      v4 += 2;
      if ((unsigned int)v4 >= (unsigned int)var_1448 + 0x143c) {
        goto LABEL_40bfe0;
      }
    }
LABEL_40bfe0:
    *(int *)((int)var_1448 + 0x1c) = 0;
    *(int *)((int)var_1448 + 0x18) = 0;
    *(int *)((int)var_1448 + 0x14) = 3413;
    *(int *)((int)var_1448 + 0x10) = (int)var_1448 + 0x3c;
    v6 = v4 - ((int)var_1448 + 0xd94) >> 1;
    *(int *)((int)var_1448 + 0xc) = v6;
    *(int *)((int)var_1448 + 8) = (int)var_1448 + 0xd94;
    *(int *)((int)var_1448 + 4) = 0;
    *(int *)var_1448 = 65001;
    v7 = sub_409be6(65001, 0,(int)var_1448 + 0xd94, v6,(int)var_1448 + 0x3c, 3413, 0, 0);
    *(_DWORD *)((int)var_1448 + 0x2c) = v7;
    if (v7 == 0) {
      break;
    }
    for (v8 = 0; v8 < v7; v8 += *(int *)((int)var_1448 + 0x30)) {
      v9 = (int)v7 - (int)v8;
      *(__int64 *)((int)var_1448 + 0x18) = (unsigned __int64)((unsigned int)var_1448 + 0x30);
      *(int *)((int)var_1448 + 0x14) = v9;
      v10 = (int)var_1448 + (int)v8 + 60;
      *(int *)((int)var_1448 + 0x10) = v10;
      v11 = *(int *)((int)var_1448 + 0x34);
      *(int *)((int)var_1448 + 0xc) = v11;
      v12 = WriteFile(v11, v10, v9,*(int *)((int)var_1448 + 0x18),*(int *)((int)var_1448 + 0x1c));
      if (v12 == 0) {
        error_code = GetLastError();
        *(int *)a1 = error_code;
        return a1;
      }
      v7 = *(int *)((int)var_1448 + 0x2c);
    }
    *(int *)(a1 + 4) = v2 - a3;
    if (v2 >= *(_DWORD *)((int)var_1448 + 0x38)) {
      return a1;
    }
  }
  error_code = GetLastError();
  *(int *)a1 = error_code;
  return a1;
}


int __cdecl sub_40c086(int a1)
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

  // right only while nothing it calls raises an exception: what it does then is not written
  if (a1 != -2) {
    // never ran
    if (a1 >= 0 && (*(_DWORD *)&dword_41a288) > (unsigned int)a1) {
      v1 = a1 >> 6;
      v2 = (a1 & 0x3f) * 56;
      if ((unsigned __int8)(*(_BYTE *)(*(int *)(v1 * 4 + (int)&dword_41a088) + v2 + 40) & 1) != 0) {
        sub_40a2d5(a1);
        if ((unsigned __int8)(*(_BYTE *)(*(int *)(v1 * 4 + (int)&dword_41a088) + v2 + 40) & 1) != 0) {
          v3 = sub_40c16e();
        }
        else {
          v4 = sub_406533();
          *(int *)v4 = 9;
          v5 = sub_406520();
          *(int *)v5 = 0;
          v3 = -1;
        }
        sub_40c145(a1);
        return v3;
      }
    }
    v6 = sub_406520();
    *(int *)v6 = 0;
    v7 = sub_406533();
    *(int *)v7 = 9;
    sub_406476();
  }
  else {
    // never ran
    v8 = sub_406520();
    *(int *)v8 = 0;
    v9 = sub_406533();
    *(int *)v9 = 9;
  }
  return -1;
}


int __cdecl sub_40c145(int a1)
{

  return sub_40a2f8(a1);
}


int __cdecl sub_40c352(int a1, int a2)
{
  typedef struct {
    int f_0;
    int f_4;
    unsigned __int8 unknown_8[4];
    unsigned __int8 f_c;
  } LocalFrame;
  int v1;
  int v2;
  LocalFrame frame;

  sub_403bef(&frame, 0, a2);
  v1 = sub_404c29(*(int *)frame.f_4, a1, 32768);
  if (frame.f_c == 0) {
    // never ran
    return v1;
  }
  v2 = frame.f_0 + 848;
  *(int *)v2 &= 0xfffffffdU;
  return v1;
}


int __stdcall sub_40c5c5(int a1)
{

  if (*(_BYTE *)a1 == 0) {
    // never ran
    return 1;
  }
  if (*(_BYTE *)(a1 + 1) != 0) {
    // never ran
    return (unsigned int)(*(_BYTE *)(a1 + 2) != 0) + 3;
  }
  return 2;
}


int __cdecl sub_40c5f1(int a1, int a2, int a3, int a4)
{
  unsigned int v1;
  unsigned int v2;
  unsigned __int16 v3;
  int var_8;

  v1 = sub_40f0fb(&var_8, a2, a3, a4);
  if (v1 > 4) {
    // never ran
    return v1;
  }
  v2 = (unsigned int)var_8;
  if (v2 < 65536) {
    // never ran
    v3 = (unsigned __int16)v2;
  }
  else {
    // never ran
    v3 = 65533;
  }
  if (a1 == 0) {
    // never ran
    return v1;
  }
  *(_WORD *)a1 = v3;
  return v1;
}


int __cdecl sub_40c633(int a1, int a2, int a3, int a4, int a5)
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
  unsigned int v10;
  unsigned __int16 v11;
  unsigned int v12;
  int var_C_1 [2];

  var_C_1[1] = a1;
  var_C_1[0] = a1;
  v1 = *(int *)a3;
  if (a2 == 0) {
    // never ran
    v2 = 0;
    while (true) {
      v3 = sub_40c5c5(v1);
      v4 = sub_40f0fb(0, v1, v3, a5);
      if (v4 == -1) {
        break;
      }
      if (v4 == 0) {
        return v2;
      }
      if (v4 == 4) {
        v2++;
      }
      v1 += v4;
      v2++;
    }
    v5 = sub_406533();
    *(int *)v5 = 42;
  }
  else {
    // never ran
    v6 = a2;
    while (a4 != 0) {
      v7 = sub_40c5c5(v1);
      v8 = sub_40f0fb(var_C_1, v1, v7, a5);
      if (v8 == -1) {
        *(int *)a3 = v1;
        v9 = sub_406533();
        *(int *)v9 = 42;
        return -1;
      }
      if (v8 == 0) {
        *(_WORD *)v6 = 0;
        v1 = 0;
        goto LABEL_40c6be;
      }
      v10 = (unsigned int)var_C_1[0];
      if (v10 < 65536) {
        v11 = (unsigned __int16)v10;
      }
      else {
        if (a4 == 1) {
          goto LABEL_40c6be;
        }
        v12 = v10 - 65536;
        var_C_1[0] = v12;
        *(_WORD *)v6 = (unsigned __int16)(v12 >> 10 | 0xd800);
        v6 += 2;
        a4--;
        v11 = (unsigned __int16)(v12 & 0x3ff | 0xdc00);
      }
      *(_WORD *)v6 = v11;
      v1 += v8;
      v6 += 2;
      a4--;
    }
LABEL_40c6be:
    *(int *)a3 = v1;
    v4 = v6 - a2 >> 1;
  }
  return v4;
}


int __cdecl sub_40c730(int a1, unsigned int a2, int a3)
{
  unsigned __int8 v1;
  unsigned __int8 v2;
  int v3;
  int v4;

  if (a1 != 0) {
    // never ran
    if (a2 != 0) {
      if ((a2 & 0xffffff80U) != 0) {
        if ((a2 & 0xfffff800U) != 0) {
          if ((a2 & 0xffff0000U) != 0) {
            if ((a2 & 0xffe00000U) != 0 || a2 > 0x10ffff) {
              return sub_40c7df(a3);
            }
            v1 = 240;
            v2 = 3;
          }
          else {
            if (a2 >= 0xd800 && a2 <= 0xdfff) {
              return sub_40c7df(a3);
            }
            v1 = 224;
            v2 = 2;
          }
        }
        else {
          v2 = 1;
          v1 = 192;
        }
        v3 = v2;
        v4 = v3;
        while (true) {
          *(_BYTE *)(v4 + a1) = (unsigned __int8)(a2 & 0x3f | 0x80);
          v4--;
          if (v4 == 0) {
            break;
          }
          a2 >>= 6;
        }
        *(_BYTE *)a1 = (unsigned __int8)(a2 >> 6 | v1);
        *(int *)a3 = 0;
        *(int *)(a3 + 4) = 0;
        return v3 + 1;
      }
      *(_BYTE *)a1 = (unsigned __int8)a2;
      return 1;
    }
    *(_BYTE *)a1 = 0;
    *(_DWORD *)a3 = a2;
    *(_DWORD *)(a3 + 4) = a2;
    return 1;
  }
  *(int *)a3 = 0;
  *(int *)(a3 + 4) = 0;
  return 1;
}


int __cdecl sub_40c7df(int a1)
{
  int v1;

  *(int *)a1 = 0;
  *(int *)(a1 + 4) = 0;
  v1 = sub_406533();
  *(int *)v1 = 42;
  return -1;
}


int __cdecl sub_40c7fe(int a1, unsigned int a2, int a3, int a4)
{
  unsigned int v1;
  int v2;
  int v3;
  int v4;
  int v5;
  int v6;
  unsigned __int8 v7;

  if (a1 != 0 && a2 != 0) {
    // never ran
    *(_BYTE *)a1 = 0;
    if (a3 < 1) {
      v1 = 0;
    }
    else {
      v1 = a3;
    }
    if (v1 + 1 >= a2) {
      v2 = sub_406533();
      v3 = 34;
      *(int *)v2 = v3;
      sub_406476();
      return (unsigned __int8)v3;
    }
    if (a4 != 0) {
      v4 = a1 + 1;
      v5 = *(int *)(a4 + 8);
      *(_BYTE *)a1 = '0';
      if (a3 < 1) {
        v6 = v4;
      }
      else {
        while (a3 > 0) {
          v7 = *(_BYTE *)v5;
          if (v7 == 0) {
            v7 = 48;
          }
          else {
            v5++;
          }
          *(_BYTE *)v4 = v7;
          v4++;
          a3--;
        }
        v6 = a1 + 1;
      }
      *(_BYTE *)v4 = 0;
      if (a3 >= 0 && *(char *)v5 >= '5') {
        while (*(_BYTE *)(v4 - 1) == '9') {
          v4--;
          *(_BYTE *)v4 = '0';
        }
        (*(_BYTE *)(v4 - 1))++;
      }
      if (*(_BYTE *)a1 != '1') {
        while (*(_BYTE *)v6 != 0) {
          v6++;
        }
        sub_4031a0();
      }
      else {
        (*(int *)(a4 + 4))++;
      }
      return 0;
    }
  }
  v2 = sub_406533();
  v3 = 22;
  *(int *)v2 = v3;
  sub_406476();
  return (unsigned __int8)v3;
}


int __cdecl sub_40e295(int a1)
{
  unsigned int v1;
  int v2;
  int v3;
  unsigned __int8 v4;
  int v5;
  int var_14_1 [2];
  int var_C_1 [2];

  v1 = *(_DWORD *)(a1 + 12);
  if ((v1 & 8) != 0) {
    // never ran
    return v1 >> 3 & 0xffffff00U | (unsigned int)1;
  }
  if ((unsigned __int8)(*(int *)(a1 + 12) & 0xc0) == 0 || *(int *)a1 != *(int *)(a1 + 4)) {
    // never ran
    a1 = sub_40a3ac(*(int *)(a1 + 16));
    if (a1 != -1) {
      v2 = SetFilePointerEx(a1, 0, 0, var_C_1, 1);
      if (v2 == 0) {
        a1 = v2;
      }
      else {
        a1 = GetFileSizeEx(a1, var_14_1);
        if (a1 != 0) {
          v3 = var_C_1[0];
          if (v3 == var_14_1[0]) {
            v3 = var_C_1[1];
            if (v3 == var_14_1[1]) {
              v4 = 1;
              goto LABEL_40e310;
            }
          }
          v4 = 0;
LABEL_40e310:
          v5 = (unsigned int)v3 & 0xffffff00U | (unsigned int)v4;
          return v5;
        }
      }
    }
  }
  v5 = (unsigned int)a1 & 0xffffff00U | (unsigned int)0;
  return v5;
}


int __cdecl sub_40e380(int a1, int a2, unsigned int count)
{
  unsigned int v1;
  unsigned __int8 v2;

  if (a1 == a2) {
    // never ran
    return a2;
  }
  for (v1 = 0; v1 < count; v1++) {
    // never ran
    v2 = *(_BYTE *)(v1 + a1);
    *(_BYTE *)(v1 + a1) = *(_BYTE *)(a2 + v1);
    *(_BYTE *)(a2 + v1) = v2;
  }
  return a2 + v1;
}


int __cdecl sub_40e8b7(int a1, int a2, int a3, int a4)
{
  int v1;
  int v2;
  int v3;
  int v4;
  unsigned __int8 v5;
  int v6;
  unsigned __int8 v7;
  int v8;
  int v9;

  if (a4 != 0) {
    // never ran
    if (a1 == 0) {
      goto LABEL_40e821;
    }
  }
  else {
    // never ran
    if (a1 == 0) {
      if (a2 == a4) {
        return 0;
      }
      goto LABEL_40e821;
    }
  }
  if (a2 == 0) {
    goto LABEL_40e821;
  }
  if (a4 != 0) {
    // never ran
    if (a3 == 0) {
      *(_BYTE *)a1 = 0;
      goto LABEL_40e821;
    }
    v1 = a3 - a1;
    if (a4 != -1) {
      v2 = a1;
      v3 = a2;
      v4 = a4;
      while (true) {
        v5 = *(_BYTE *)(v1 + v2);
        *(_BYTE *)v2 = v5;
        v2++;
        if (v5 == 0) {
          break;
        }
        v3--;
        if (v3 == 0) {
          goto LABEL_40e887;
        }
        v4--;
        if (v4 == 0) {
          goto LABEL_40e887;
        }
      }
LABEL_40e887:
      if (v4 == 0) {
        *(_BYTE *)v2 = 0;
      }
    }
    else {
      v6 = a1;
      for (v3 = a2; v3 != 0; v3--) {
        v7 = *(_BYTE *)(v1 + v6);
        *(_BYTE *)v6 = v7;
        if (v7 == 0) {
          break;
        }
        v6++;
      }
    }
    if (v3 == 0) {
      if (a4 != -1) {
        *(_BYTE *)a1 = 0;
        v8 = sub_406533();
        v9 = 34;
        *(int *)v8 = v9;
        sub_406476();
        return (unsigned __int8)v9;
      }
      *(_BYTE *)(a1 + a2 - 1) = 0;
      return 80;
    }
  }
  else {
    // never ran
    *(_BYTE *)a1 = 0;
  }
  return 0;
LABEL_40e821:
  v8 = sub_406533();
  v9 = 22;
  *(int *)v8 = v9;
  sub_406476();
  return (unsigned __int8)v9;
}


int __cdecl sub_40e8d0(int a1, int a2)
{
  int v1;
  unsigned __int8 v2;
  int v3;
  int v4;
  unsigned __int8 v5;
  unsigned __int8 v6;
  int var_28 [8];

  var_28[7] = 0;
  var_28[6] = 0;
  var_28[5] = 0;
  var_28[4] = 0;
  var_28[3] = 0;
  var_28[2] = 0;
  var_28[1] = 0;
  var_28[0] = 0;
  v1 = 0;
  while (*(_BYTE *)a2 != 0) {
    // never ran
    v2 = *(_BYTE *)a2;
    v1 = (int)((unsigned int)v1 & 0xffffff00U | (unsigned int)v2);
    v3 = (int)var_28 + (__int64)(v1 >> 5) * 4;
    *(int *)v3 |= 1 << (unsigned __int8)(v2 & 0x1f);
    a2++;
  }
  v4 = (unsigned int)v1 & 0xffffff00U | (unsigned int)*(_BYTE *)a2;
  while (true) {
    // never ran
    v5 = *(_BYTE *)a1;
    if (v5 == 0) {
      break;
    }
    v6 = *(_BYTE *)a1;
    v4 = (int)((unsigned int)v4 & 0xffffff00U | (unsigned int)v6);
    if ((unsigned __int8)((unsigned int)var_28[v4 >> 5] >> (unsigned __int8)(v6 & 0x1f) & 1) != 0) {
      return a1;
    }
    a1++;
  }
  return (unsigned int)v4 & 0xffffff00U | (unsigned int)v5;
}


int __cdecl sub_40e910(int a1, int a2)
{

  return sub_40e927(a1, a2, 0);
}


int __cdecl sub_40e927(unsigned int a1, unsigned int a2, int a3)
{
  typedef struct {
    int f_0;
    unsigned __int8 unknown_4[4];
    int f_8;
    unsigned __int8 f_c;
  } LocalFrame;
  int v1;
  int v2;
  unsigned int v3;
  int v4;
  int v5;
  int v6;
  LocalFrame frame;

  if (a1 != 0) {
    // never ran
    if (a2 != 0) {
      if (a1 < a2) {
        sub_403bef(&frame, 0, a3);
        v1 = frame.f_8;
        v2 = (int)a2 - 1;
        if (*(int *)(v1 + 8) != 0) {
          do {
            v3 = (unsigned int)v2 - 1;
            if (v3 < a1) {
              break;
            }
            v2--;
          } while ((unsigned __int8)(*(_BYTE *)((unsigned int)*(_BYTE *)v2 + v1 + 25) & 4) != 0);
          v2 = a2 - (a2 - v3 & 1) - 1;
        }
        if (frame.f_c != 0) {
          v4 = frame.f_0 + 848;
          *(int *)v4 &= 0xfffffffdU;
        }
        return v2;
      }
    }
    else {
      v5 = sub_406533();
      *(int *)v5 = 22;
      sub_406476();
    }
    v2 = 0;
    return v2;
  }
  v6 = sub_406533();
  *(int *)v6 = 22;
  sub_406476();
  return 0;
}


int __cdecl sub_40e9c5(int a1, int a2, unsigned int a3)
{
  int v1;
  int v2;

  if (unk_419f84 != 0) {
    // never ran
    return sub_40e9ee(a1, a2, a3, 0);
  }
  if (unk_419f84 != 0) {
    // never ran
    return sub_40f663(a1, a2, a3, 0);
  }
  if (a1 != 0 && a2 != 0) {
    // never ran
    if (a3 < 0x80000000U) {
      return sub_410bf0(a1, a2, a3);
    }
    v1 = sub_406533();
    *(int *)v1 = 22;
    sub_406476();
    return 0x7fffffff;
  }
  v2 = sub_406533();
  *(int *)v2 = 22;
  sub_406476();
  return 0x7fffffff;
}


int __cdecl sub_40e9ee(int a1, int a2, unsigned int a3, int a4)
{
  typedef struct {
    int f_0;
    int f_4;
    unsigned __int8 unknown_8[4];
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
  LocalFrame frame;

  sub_403bef(&frame, 0, a4);
  if (a3 != 0) {
    // never ran
    if (a1 == 0 || a2 == 0) {
      v1 = sub_406533();
      *(int *)v1 = 22;
      sub_406476();
      v2 = 0x7fffffff;
    }
    else if (a3 < 0x80000000U) {
      v3 = frame.f_4;
      v4 = *(int *)(v3 + 164);
      if (v4 != 0) {
        v5 = sub_40f9a7((int)&frame + 4, v4, 4097, a1, a3, a2, a3,*(int *)(v3 + 16));
        if (v5 != 0) {
          v2 = v5 - 2;
        }
        else {
          v6 = sub_406533();
          *(int *)v6 = 22;
          v2 = 0x7fffffff;
        }
      }
      else {
        v2 = sub_40f663(a1, a2, a3,(int)&frame + 4);
      }
    }
    else {
      v7 = sub_406533();
      *(int *)v7 = 22;
      sub_406476();
      v2 = 0x7fffffff;
    }
  }
  else {
    // never ran
    v2 = 0;
  }
  if (frame.f_c == 0) {
    // never ran
    return v2;
  }
  v8 = frame.f_0 + 848;
  *(int *)v8 &= 0xfffffffdU;
  return v2;
}


int __cdecl sub_40eab8(int a1, int a2)
{
  typedef struct {
    int f_0;
    int f_4;
    int f_8;
    int f_c;
    int f_10;
    unsigned __int8 f_14;
    unsigned __int8 unknown_15[3];
  } LocalFrame;
  typedef struct {
    int f_0;
    int f_4;
    int f_8;
    int f_c;
    int f_10;
    unsigned __int8 f_14;
    unsigned __int8 unknown_15[3];
  } LocalFrame2;
  int v1;
  int v2;
  int v3;
  int v4;
  int v5;
  int v6;
  LocalFrame frame;
  LocalFrame2 frame2;

  frame.f_0 = 0;
  frame.f_4 = 0;
  frame.f_8 = 0;
  frame.f_c = 0;
  frame.f_10 = 0;
  frame.f_14 = 0;
  frame2.f_0 = 0;
  frame2.f_4 = 0;
  frame2.f_8 = 0;
  frame2.f_c = 0;
  frame2.f_10 = 0;
  frame2.f_14 = 0;
  v1 = sub_408fec();
  v2 = sub_408ad0(a1,&frame, v1);
  if (v2 != 0) {
    // never ran
    v3 = 0;
    v4 = 0;
  }
  else {
    // never ran
    v5 = sub_408fec();
    v6 = sub_408ad0(a2,&frame2, v5);
    v3 = frame2.f_8;
    if (v6 != 0) {
      v4 = 0;
    }
    else {
      v4 = SetEnvironmentVariableW(frame.f_8, v3);
    }
  }
  if (frame2.f_14 != 0) {
    // never ran
    sub_4065a3(v3);
  }
  if (frame.f_14 == 0) {
    // never ran
    return v4;
  }
  sub_4065a3(frame.f_8);
  return v4;
}


int __cdecl sub_40eb4f(int a1)
{
  int v1;

  if (a1 != 0) {
    // never ran
    return HeapSize(dword_41a418, 0, a1);
  }
  v1 = sub_406533();
  *(int *)v1 = 22;
  sub_406476();
  return -1;
}


int __cdecl sub_40ebeb(unsigned int a1)
{
  int v1;
  int var_14_1 [2];

  // right only while nothing it calls raises an exception: what it does then is not written
  var_14_1[1] = (int)sub_4021b0;
  var_14_1[0] = __readfsdword(0);
  if (dword_419d84 < 1) {
    // never ran
    return (int)var_14_1;
  }
  if ((a1 & 0x40) == 0 || dword_419900 == 0) {
    // never ran
    v1 = (int)((int)a1 & 0xffffffbfU);
    _mm_setcsr(v1);
    return v1;
  }
  _mm_setcsr(a1);
  return a1;
}


__int64 __cdecl sub_40eef5(int a1, int a2, int a3, int a4)
{
  int v1;
  int v2;
  __int64 v3;
  int v4;
  int v5;
  int v6;
  int v7;
  int v8;
  int v9;

  // right only while nothing it calls raises an exception: what it does then is not written
  if (a1 != -2) {
    // never ran
    if (a1 >= 0 && (*(_DWORD *)&dword_41a288) > (unsigned int)a1) {
      v1 = a1 >> 6;
      v2 = (a1 & 0x3f) * 56;
      if ((unsigned __int8)(*(_BYTE *)(*(int *)(v1 * 4 + (int)&dword_41a088) + v2 + 40) & 1) != 0) {
        sub_40a2d5(a1);
        if ((unsigned __int8)(*(_BYTE *)(*(int *)(v1 * 4 + (int)&dword_41a088) + v2 + 40) & 1) != 0) {
          v3 = sub_40eff7(v2, a1, a2, a3, a4);
        }
        else {
          v4 = sub_406533();
          *(int *)v4 = 9;
          v5 = sub_406520();
          *(int *)v5 = 0;
          v3 = -1;
        }
        sub_40efca(a1);
        return v3;
      }
    }
    v6 = sub_406520();
    *(int *)v6 = 0;
    v7 = sub_406533();
    *(int *)v7 = 9;
    sub_406476();
  }
  else {
    // never ran
    v8 = sub_406520();
    *(int *)v8 = 0;
    v9 = sub_406533();
    *(int *)v9 = 9;
  }
  return -1;
}


int __cdecl sub_40efca(int a1)
{

  return sub_40a2f8(a1);
}


__int64 __cdecl sub_40eff7(int a1, int a2, int a3, int a4, int a5)
{
  typedef struct {
    int f_0;
    int f_4;
  } LocalFrame;
  int v1;
  int v2;
  __int64 v3;
  unsigned int v4;
  unsigned int v5;
  int v6;
  int error_code;
  int v8;
  LocalFrame frame;

  frame.f_4 = a1;
  frame.f_0 = a1;
  v1 = sub_40a3ac(a2);
  if (v1 != -1) {
    // never ran
    v2 = SetFilePointerEx(v1, a3, a4,&frame, a5);
    if (v2 != 0) {
      v3 = *(__int64 *)&frame;
      if ((v4 & v5) != -1) {
        v6 = *(int *)((a2 >> 6) * 4 + (int)&dword_41a088) + (a2 & 0x3f) * 56 + 40;
        *(_BYTE *)v6 &= 253;
        v4 = (unsigned int)v3;
        v5 = (unsigned int)((unsigned __int64)v3 >> 32);
        return v3;
      }
    }
    else {
      error_code = GetLastError();
      sub_4064fd(error_code);
    }
  }
  else {
    // never ran
    v8 = sub_406533();
    *(int *)v8 = 9;
  }
  return -1;
}


__int64 __cdecl sub_40f075(int a1, int a2, int a3, int a4)
{

  return sub_40eef5(a1, a2, a3, a4);
}


__int64 __cdecl sub_40f090(int a1, int a2, int a3, int a4, int a5)
{

  return sub_40eff7(a1, a2, a3, a4, a5);
}


int __cdecl sub_40f0ab(int a1, int a2)
{
  int v1;
  int v2;
  int var_8;
  _BYTE auStack_res4 [4];

  *(int *)auStack_res4 = a2;
  var_8 = a1;
  v1 = sub_40fa0e();
  if (v1 != 0) {
    // never ran
    v2 = sub_40fa44(auStack_res4, 1,&var_8);
    if (v2 != 0) {
      return (unsigned int)v2 & 0xffff0000U | (unsigned int)*(_WORD *)auStack_res4;
    }
  }
  return 0xffff;
}


int __cdecl sub_40f0fb(unsigned int a1, int a2, unsigned int a3, int a4)
{
  int v1;
  int v2;
  unsigned __int16 v3;
  unsigned __int8 v4;
  unsigned int v5;
  unsigned __int16 v6;
  unsigned __int8 v7;
  unsigned __int8 v8;
  unsigned __int8 v9;
  unsigned int v10;
  unsigned int v11;
  unsigned __int8 v12;
  _BYTE var_1C_2 [20];

  if (a4 == 0) {
    // never ran
    a4 = (int)&byte_41a430;
  }
  if (a2 != 0) {
    // never ran
    v1 = a2;
  }
  else {
    // never ran
    a3 = 1;
    v1 = (int)&byte_415f38;
  }
  v2 = -(a2 != 0) & (int)a1;
  if (a3 != 0) {
    // never ran
    v3 = *(_WORD *)(a4 + 6);
    if (v3 != 0) {
      v4 = *(_BYTE *)(a4 + 4);
      v5 = *(_DWORD *)a4;
      if (v4 < 2 || v4 > 4) {
        return sub_40c7df(a4);
      }
      v6 = *(_WORD *)(a4 + 6);
      if ((unsigned __int8)v6 == 0) {
        return sub_40c7df(a4);
      }
      v7 = (unsigned __int8)v6;
      if (v4 <= v7) {
        return sub_40c7df(a4);
      }
      v8 = (unsigned __int8)v3;
    }
    else {
      v9 = *(_BYTE *)v1;
      *(_BYTE *)((int)var_1C_2 + 6) = v9;
      if ((char)v9 >= 0) {
        if (v2 != 0) {
          *(int *)v2 = v9;
        }
        return v9 != 0;
      }
      if ((unsigned __int8)(v9 & 0xe0) != 192) {
        if ((unsigned __int8)(v9 & 0xf0) != 224) {
          if ((unsigned __int8)(v9 & 0xf8) != 240) {
            return sub_40c7df(a4);
          }
          v7 = 4;
        }
        else {
          v7 = 3;
        }
      }
      else {
        v7 = 2;
      }
      *(_BYTE *)((int)var_1C_2 + 7) = v7;
      v1++;
      v5 = (1 << (unsigned __int8)(7 - v7 & 0x1f)) - 1 & (unsigned int)*(_BYTE *)((int)var_1C_2 + 6);
      v4 = v7;
      v8 = v7;
    }
    v10 = v7;
    if (a3 > v10) {
      a3 = v10;
    }
    *(int *)var_1C_2 = v1 - a2;
    while (true) {
      v11 = *(_DWORD *)var_1C_2;
      if (v11 >= a3) {
        if (v10 <= a3) {
          if (v5 >= 0xd800 && v5 <= 0xdfff || v5 >= 0x110000) {
            break;
          }
          *(int *)((int)var_1C_2 + 8) = 128;
          *(int *)((int)var_1C_2 + 0xc) = 2048;
          *(int *)((int)var_1C_2 + 0x10) = 65536;
          if (v5 < *(_DWORD *)((int)var_1C_2 + (unsigned int)v4 * 4)) {
            break;
          }
          if (v2 != 0) {
            *(_DWORD *)v2 = v5;
          }
          *(int *)a4 = 0;
          *(int *)(a4 + 4) = 0;
          return -(unsigned int)(v5 != 0) & v10;
        }
        *(_WORD *)(a4 + 4) = v4;
        *(_DWORD *)a4 = v5;
        *(_WORD *)(a4 + 6) = (unsigned __int8)(v8 - a3);
        return -2;
      }
      v12 = *(_BYTE *)v1;
      *(int *)var_1C_2 = v11 + 1;
      if ((unsigned __int8)(v12 & 0xc0) != 128) {
        break;
      }
      v1++;
      v5 = v5 << 6 | (unsigned int)(unsigned __int8)(v12 & 0x3f);
    }
    return sub_40c7df(a4);
  }
  return -2;
}


int __cdecl sub_40f2af(int a1)
{
  int v1;
  int v2;

  v1 = sub_40fdaa();
  *(int *)a1 = v1;
  v2 = sub_40fe2c();
  *(int *)(a1 + 4) = v2;
  return 0;
}


int __cdecl sub_40f2cc(int a1)
{
  int v1;
  int var_C_1 [2];

  sub_40fee6();
  sub_40ff50();
  var_C_1[0] = 0;
  var_C_1[1] = 0;
  v1 = sub_40f2af(var_C_1);
  if (v1 != 0 || (*(int *)a1 != var_C_1[0] || *(int *)(a1 + 4) != var_C_1[1])) {
    // never ran
    return 1;
  }
  return 0;
}


int __cdecl sub_40f319(int a1)
{
  typedef struct {
    int f_0;
    int f_4;
  } LocalFrame;
  int v1;
  __int64 v2;
  int v3;
  LocalFrame frame;

  frame.f_0 = 0;
  frame.f_4 = 0;
  v1 = sub_40f2af(&frame);
  if (v1 == 0) {
    // never ran
    v2 = *(__int64 *)&frame;
    *(__int64 *)a1 = v2;
    frame.f_0 = (int)v2 | 0x1f;
    v3 = sub_40f2cc(&frame);
    if (v3 == 0) {
      sub_40b0c7();
      return 0;
    }
  }
  return 1;
}


int __cdecl sub_40f663(int a1, int a2, unsigned int a3, int a4)
{
  typedef struct {
    int f_0;
    int f_4;
    unsigned __int8 unknown_8[4];
    unsigned __int8 f_c;
    unsigned __int8 unknown_d[3];
  } LocalFrame;
  int v1;
  int v2;
  int v3;
  int v4;
  int v5;
  int v6;
  LocalFrame frame;

  if (a3 == 0) {
    // never ran
    return 0;
  }
  sub_403bef(&frame, 0, a4);
  if (a1 == 0 || (a2 == 0 || a3 > 0x7fffffff)) {
    // never ran
    v1 = sub_406533();
    *(int *)v1 = 22;
    sub_406476();
    v2 = 0x7fffffff;
  }
  else {
    // never ran
    if (*(int *)(frame.f_4 + 168) != 0) {
      v3 = a1 - a2;
      do {
        v4 = sub_4071a2((unsigned int)*(_BYTE *)(v3 + a2),(int)&frame + 4);
        v5 = sub_4071a2((unsigned int)*(_BYTE *)a2,(int)&frame + 4);
        a3--;
        a2++;
      } while (a3 != 0 && (v4 != 0 && v4 == v5));
      v2 = v4 - v5;
    }
    else {
      v2 = sub_410bf0(a1, a2, a3);
    }
  }
  if (frame.f_c != 0) {
    // never ran
    v6 = frame.f_0 + 848;
    *(int *)v6 &= 0xfffffffdU;
  }
  return v2;
}


int __cdecl sub_40f71a(int a1, int a2, int a3, int a4, int a5, int a6, int a7, int a8)
{
  typedef struct {
    unsigned __int8 unknown_0[2090];
    int f_82a;
    int f_82e;
    int f_832;
    int f_836;
    int f_83a;
    int f_83e;
  } LocalFrame;
  int v1;
  int v2;
  unsigned __int8 v3;
  unsigned __int8 v4;
  int v5;
  unsigned __int8 v6;
  unsigned __int8 v7;
  int v8;
  unsigned int v9;
  unsigned int v10;
  unsigned int v11;
  unsigned int v12;
  unsigned int v13;
  int v14;
  int v15;
  unsigned int v16;
  int v17;
  unsigned int v18;
  unsigned int v19;
  unsigned int v20;
  unsigned int v21;
  unsigned int v22;
  int v23;
  int v24;
  LocalFrame frame;
  int var_1C;
  _BYTE var_16 [14];

  if (a5 < 1) {
    // never ran
    if (a5 < -1) {
      return 0;
    }
  }
  else {
    // never ran
    frame.f_83e = a5;
    frame.f_83a = a4;
    a5 = sub_40f0df(a4, a5);
  }
  if (a7 < 1) {
    // never ran
    if (a7 < -1) {
      return 0;
    }
  }
  else {
    // never ran
    frame.f_83e = a7;
    frame.f_83a = a6;
    a7 = sub_40f0df(a6, a7);
  }
  if (a8 == 0) {
    // never ran
    a8 = *(int *)(*(int *)a1 + 8);
  }
  if (a5 == 0 || a7 == 0) {
    // never ran
    if (a5 != a7) {
      if (a7 <= 1) {
        if (a5 <= 1) {
          frame.f_83e = (int)&var_1C;
          frame.f_83a = a8;
          v1 = GetCPInfo(a8,&var_1C);
          if (v1 == 0) {
            return 0;
          }
          if (a5 < 1) {
            if (a7 < 1) {
              goto LABEL_40f83e;
            }
            if ((unsigned int)var_1C < 2) {
              return 1;
            }
            v2 = (int)var_16;
            while (true) {
              if (*(_BYTE *)v2 == 0) {
                return 1;
              }
              v3 = *(_BYTE *)(v2 + 1);
              if (v3 == 0) {
                return 1;
              }
              v4 = *(_BYTE *)a6;
              if (v4 >= *(_BYTE *)v2 && v3 >= v4) {
                frame.f_83e = 2;
                return frame.f_83e;
              }
              v2 += 2;
            }
          }
          else if ((unsigned int)var_1C >= 2) {
            for (v5 = (int)var_16; *(_BYTE *)v5 != 0; v5 += 2) {
              v6 = *(_BYTE *)(v5 + 1);
              if (v6 == 0) {
                break;
              }
              v7 = *(_BYTE *)a4;
              if (v7 >= *(_BYTE *)v5 && v6 >= v7) {
                frame.f_83e = 2;
                return frame.f_83e;
              }
            }
          }
        }
        frame.f_83e = 3;
        return frame.f_83e;
      }
      return 1;
    }
    frame.f_83e = 2;
    return frame.f_83e;
  }
LABEL_40f83e:
  frame.f_83e = 0;
  *(__int64 *)((int)&frame + 0x836) = (unsigned int)a5;
  frame.f_832 = a4;
  frame.f_82e = 9;
  frame.f_82a = a8;
  v8 = sub_409b6a(a8, 9, a4, frame.f_836, frame.f_83a, 0);
  if (v8 != 0) {
    // never ran
    v9 = (unsigned int)v8 * 2;
    v10 = v9 + 8;
    v11 = -(unsigned int)(v9 < v10);
    v12 = v11 & v10;
    if (v12 == 0) {
      v13 = (int)&frame + 0x842;
      v14 = 0;
    }
    else {
      if (v12 > 1024) {
        frame.f_83e = v12;
        v14 = sub_4071ec(v12);
        if (v14 == 0) {
          v13 = (int)&frame + 0x842;
          v15 = 0;
          *(int *)(v13 - 4) = v14;
          sub_40a7c4(v14);
          return v15;
        }
        *(int *)v14 = 56797;
        v13 = (int)&frame + 0x842;
      }
      else {
        v16 = (unsigned int)&frame + 0x842 - v12;
        v13 = v16 & 0xfffffff0U;
        if (v13 == 0) {
          v14 = v13;
          v15 = 0;
          *(int *)(v13 - 4) = v14;
          sub_40a7c4(v14);
          return v15;
        }
        *(int *)v13 = 52428;
        v14 = v13;
      }
      v14 += 8;
    }
    if (v14 != 0) {
      *(int *)(v13 - 4) = v8;
      *(int *)(v13 - 8) = v14;
      *(int *)(v13 - 12) = a5;
      *(int *)(v13 - 16) = a4;
      *(int *)(v13 - 20) = 1;
      *(int *)(v13 - 24) = a8;
      v17 = sub_409b6a(a8, 1, a4, a5, v14, v8);
      if (v17 != 0) {
        *(int *)(v13 - 4) = 0;
        *(__int64 *)(v13 - 12) = (unsigned int)a7;
        *(int *)(v13 - 16) = a6;
        *(int *)(v13 - 20) = 9;
        *(int *)(v13 - 24) = a8;
        v18 = sub_409b6a(a8, 9, a6,*(int *)(v13 - 12),*(int *)(v13 - 8), 0);
        if (v18 != 0) {
          v19 = v18 * 2;
          v20 = v19 + 8;
          v21 = -(unsigned int)(v19 < v20);
          v22 = v21 & v20;
          if (v22 == 0) {
            v23 = 0;
          }
          else {
            if (v22 > 1024) {
              *(_DWORD *)(v13 - 4) = v22;
              v23 = sub_4071ec(v22);
              if (v23 == 0) {
                goto LABEL_40f970;
              }
              *(int *)v23 = 56797;
            }
            else {
              v13 = v13 - v22 & 0xfffffff0U;
              if (v13 == 0) {
                v23 = v13;
                goto LABEL_40f970;
              }
              *(int *)v13 = 52428;
              v23 = v13;
            }
            v23 += 8;
          }
          if (v23 != 0) {
            *(_DWORD *)(v13 - 4) = v18;
            *(int *)(v13 - 8) = v23;
            *(int *)(v13 - 12) = a7;
            *(int *)(v13 - 16) = a6;
            *(int *)(v13 - 20) = 1;
            *(int *)(v13 - 24) = a8;
            v24 = sub_409b6a(a8, 1, a6, a7, v23, v18);
            if (v24 != 0) {
              *(int *)(v13 - 4) = 0;
              *(int *)(v13 - 8) = 0;
              *(__int64 *)(v13 - 16) = v18;
              *(int *)(v13 - 20) = v23;
              *(int *)(v13 - 24) = v8;
              *(int *)(v13 - 28) = v14;
              *(int *)(v13 - 32) = a3;
              *(int *)(v13 - 36) = a2;
              v15 = sub_4067f0(a2, a3, v14, v8, v23,*(int *)(v13 - 16),*(int *)(v13 - 12), 0, 0);
              goto LABEL_40f973;
            }
          }
LABEL_40f970:
          v15 = 0;
LABEL_40f973:
          *(int *)(v13 - 4) = v23;
          sub_40a7c4(v23);
          *(int *)(v13 - 4) = v14;
          sub_40a7c4(v14);
          return v15;
        }
      }
    }
    v15 = 0;
    *(int *)(v13 - 4) = v14;
    sub_40a7c4(v14);
    return v15;
  }
  return 0;
}


int __cdecl sub_40f9a7(int a1, int a2, int a3, int a4, int a5, int a6, int a7, int a8)
{
  typedef struct {
    int f_0;
    unsigned __int8 unknown_4[8];
    unsigned __int8 f_c;
    unsigned __int8 unknown_d[3];
  } LocalFrame;
  int v1;
  int v2;
  LocalFrame frame;

  sub_403bef(&frame, 0, a1);
  v1 = sub_40f71a((int)&frame + 4, a2, a3, a4, a5, a6, a7, a8);
  if (frame.f_c == 0) {
    // never ran
    return v1;
  }
  v2 = frame.f_0 + 848;
  *(int *)v2 &= 0xfffffffdU;
  return v1;
}


int __cdecl sub_40f9ef(void)
{
  int file_handle;

  file_handle = CreateFileW(&byte_416998, 0x40000000, 3, 0, 3, 0, 0);
  dword_419a10 = file_handle;
  return file_handle;
}


int __cdecl sub_40fa0e(void)
{
  int v1;

  v1 = dword_419a10;
  if (v1 == -2) {
    // never ran
    sub_40f9ef();
    v1 = dword_419a10;
  }
  return v1 != -1;
}


int __cdecl sub_40fa2d(void)
{
  int v1;

  v1 = dword_419a10;
  if (v1 == -1 || v1 == -2) {
    // never ran
    return v1;
  }
  return CloseHandle(v1);
}


int __cdecl sub_40fa44(int a1, int a2, int a3)
{
  int v1;
  int error_code;

  v1 = WriteConsoleW(dword_419a10, a1, a2, a3, 0);
  if (v1 != 0) {
    // never ran
    return v1;
  }
  error_code = GetLastError();
  if (error_code != 6) {
    // never ran
    return v1;
  }
  sub_40fa2d();
  sub_40f9ef();
  return WriteConsoleW(dword_419a10, a1, a2, a3, v1);
}


int __cdecl sub_40fa99(unsigned int a1)
{
  unsigned int v1;
  int v2;
  unsigned int v3;
  unsigned int v4;

  if ((unsigned __int16)(a1 & 0x8040) != 32768) {
    // never ran
    if ((unsigned __int16)(a1 & 0x8040) != 64) {
      if ((unsigned __int16)(a1 & 0x8040) == 32832) {
        v1 = 1024;
      }
      else {
        v1 = 0;
      }
    }
    else {
      v1 = 2048;
    }
  }
  else {
    // never ran
    v1 = 3072;
  }
  v2 = (int)a1 & 0x6000;
  if (v2 == 0) {
    // never ran
    v3 = 0;
  }
  else {
    // never ran
    if (v2 == 8192) {
      v3 = 256;
    }
    else if (v2 == 16384) {
      v3 = 512;
    }
    else if (v2 != 0x6000) {
      v3 = 0;
    }
    else {
      v3 = 768;
    }
  }
  v4 = a1 >> 8 & 4 | (a1 >> 3 & 0x30 | a1 >> 6 & 8) | (a1 >> 11 & 1) * 2;
  return v4 | a1 >> 12 & 1 | v3 | v1;
}


int __cdecl sub_40fb55(unsigned int a1)
{
  unsigned __int16 v1;
  unsigned int v2;
  unsigned __int16 v3;
  unsigned int v4;
  unsigned int v5;
  unsigned int v6;

  v1 = (unsigned __int16)(a1 & 0x300);
  if (v1 == 0) {
    // never ran
    v2 = 8192;
  }
  else {
    // never ran
    if (v1 == 512) {
      v2 = 4096;
    }
    else {
      v2 = 0;
    }
  }
  v3 = (unsigned __int16)(a1 & 0xc00);
  if (v3 == 0) {
    // never ran
    v4 = 0;
  }
  else {
    // never ran
    if (v3 == 1024) {
      v4 = 256;
    }
    else if (v3 == 2048) {
      v4 = 512;
    }
    else if (v3 != 3072) {
      v4 = 0;
    }
    else {
      v4 = 768;
    }
  }
  v5 = a1 << 4;
  v6 = (a1 >> 4 & 1) * 2 | (v5 & 0x20 | a1 << 1 & 8 | a1 >> 1 & 4);
  return v6 | v5 & 0x10 | a1 >> 5 & 1 | a1 << 2 & 0x4000 | v4 | v2;
}


int __cdecl sub_40fc10(unsigned int a1)
{
  int v1;
  unsigned int v2;
  int v3;
  unsigned int v4;
  unsigned int v5;

  v1 = (int)a1 & 0xc00;
  if (v1 == 1024) {
    // never ran
    v2 = 32832;
  }
  else {
    // never ran
    if (v1 == 2048) {
      v2 = 64;
    }
    else if (v1 == 3072) {
      v2 = 32768;
    }
    else {
      v2 = 0;
    }
  }
  v3 = (int)(a1 >> 22) & 0x300;
  if (v3 == 0) {
    // never ran
    v4 = 0;
  }
  else {
    // never ran
    if (v3 == 256) {
      v4 = 8192;
    }
    else if (v3 == 512) {
      v4 = 16384;
    }
    else if (v3 != 768) {
      v4 = 0;
    }
    else {
      v4 = 0x6000;
    }
  }
  v5 = a1 >> 21 & 0x180 | a1 >> 18 & 0x200 | a1 >> 16 & 0x400 | a1 >> 14 & 0x800;
  return v5 | a1 >> 12 & 0x1000 | v2 | v4;
}


int __cdecl sub_40fcdd(unsigned int a1)
{
  int v1;
  unsigned int v2;
  int v3;
  unsigned int v4;
  unsigned int v5;

  v1 = (int)a1 & 0x3000;
  if (v1 == 0) {
    // never ran
    v2 = 768;
  }
  else {
    // never ran
    if (v1 == 4096) {
      v2 = 512;
    }
    else {
      v2 = 0;
    }
  }
  v3 = (int)(a1 >> 14) & 0x300;
  if (v3 == 0) {
    // never ran
    v4 = 0;
  }
  else {
    // never ran
    if (v3 == 256) {
      v4 = 1024;
    }
    else if (v3 == 512) {
      v4 = 2048;
    }
    else if (v3 != 768) {
      v4 = 0;
    }
    else {
      v4 = 3072;
    }
  }
  v5 = a1 >> 17 & 4 | (a1 >> 15 & 8 | a1 >> 13 & 0x10 | (a1 >> 21 & 1) * 2);
  return v5 | a1 >> 20 & 1 | a1 >> 11 & 0x20 | a1 >> 2 & 0x1000 | v2 | v4;
}


double __cdecl sub_41007e(double a1, int a2, int a3)
{
  int v1;
  unsigned int v2;
  unsigned int v3;
  unsigned __int64 v4;
  double v5;
  int v6;
  __int64 v7;
  int v8;
  double v9;
  double v10;
  int v11;
  double v12;
  int v13;
  __int64 v14;
  double v15;
  double v16;
  double v17;
  double v18;
  double v19;
  int v20;
  int v21;
  double v22;
  double v23;
  double v24;
  double v25;
  __int64 v26;
  double v27;
  __int64 v28;
  double v29;
  double var_C_2;
  _BYTE auStack_res4 [8];

  *(int *)auStack_res4 = a2;
  *(int *)((int)auStack_res4 + 4) = a3;
  v1 = 0;
  while (true) {
    // never ran
    if ((unsigned int)(*(_QWORD *)&a1 >> 52) - 1 > 2045) {
      v2 = (unsigned int)(*(_QWORD *)&a1 >> 52);
      v3 = v2 - 1;
      v4 = *(_QWORD *)auStack_res4;
      if (0.0 != *(double *)&v4) {
        if (v3 != -1) {
          break;
        }
        a1 = *(double *)&v4 * 4503599627370496.0;
        v1 = -52;
        continue;
      }
      v5 = *(double *)&(unsigned __int64){0xfff0000000000000ULL};
      v6 = 8;
      var_C_2 = v5;
      sub_410943(auStack_res4, auStack_res4,&var_C_2, v6);
      return var_C_2;
    }
    v7 = *(__int64 *)&a1 & 0xfffffffffffffULL | 0x3ff0000000000000ULL;
    v8 = (unsigned __int16)((unsigned __int16)*(__int64 *)&(double){4398046511103.008 + *(double *)&v7} & 0x7f0);
    v9 = *(double *)(v8 + (int)&unk_416fe0);
    v10 = *(double *)(v8 + (int)&unk_416fe8);
    v11 = (int)(*(_QWORD *)&a1 >> 52) + v1 - 1023;
    v12 = (double)v11;
    v13 = v8 + (v11 << 10) == 0 ? 16 : 0;
    v14 = *(__int64 *)&a1 & 0xfffff80000000ULL | 0x3ff0000000000000ULL;
    v15 = *(double *)&v7 - *(double *)&v14;
    v16 = v15 * v9;
    v17 = *(double *)&v14 * v9 - 0.43359375;
    v18 = v16 + v17;
    v19 = v18 * v18;
    v20 = v13 + (int)&byte_416a00;
    v21 = v13 + (int)&unk_416a08;
    v22 = v15 * v10;
    v23 = v22 + (*(double *)&v14 * v10 - 0.43359375);
    v24 = ((-3.0717952561537047 * v23 + 1.775881635348345) * v23 + -1.155016766740187) * (v23 * v23) + (((21.535473262846583 * v18 + -10.893557852776363) * v18 + 5.667600603343536) * (v19 * v19 * v18) + 0.0016161024074997105 * v18);
    v25 = *(double *)(v8 + (int)&unk_416bd8) + v12 * 2.8363394551044964e-14;
    v26 = *(__int64 *)&v22 & *(__int64 *)v21;
    v27 = *(double *)(v8 + (int)&byte_416bd0) + v17;
    v28 = *(__int64 *)&v16 & *(__int64 *)v20;
    v29 = v24 + (v25 + *(double *)&v26) + (v27 + v12 * 0.30102999566395283 + *(double *)&v28);
    var_C_2 = v29;
    return v29;
  }
  if (v3 > 2046) {
    // never ran
    if ((v2 & 0x7ff) > 2046 && ((int)v4 | (int)(v4 >> 32) & 0xfffff) != 0) {
      v5 = *(double *)&(unsigned __int64){-(unsigned __int64)(0.0 == *(double *)&v4)};
      v6 = 1001;
      var_C_2 = v5;
      sub_410943(auStack_res4, auStack_res4,&var_C_2, v6);
      return var_C_2;
    }
    v5 = *(double *)&(unsigned __int64){0xfff8000000000000ULL};
    v6 = 9;
    var_C_2 = v5;
    sub_410943(auStack_res4, auStack_res4,&var_C_2, v6);
    return var_C_2;
  }
  if (1.0 == *(double *)&(unsigned __int64){v4 & 0xfffffffffffffULL | 0x3ff0000000000000ULL}) {
    // never ran
    return *(double *)&(unsigned __int64){0x7ff0000000000000ULL};
  }
  v5 = 2.225073858507201e-308;
  v6 = 1001;
  var_C_2 = v5;
  sub_410943(auStack_res4, auStack_res4,&var_C_2, v6);
  return var_C_2;
}


int __cdecl sub_4107e8(int a1, unsigned int a2)
{
  int v1;

  v1 = (int)a2 & 0x7ff00000;
  if (v1 == 0x7ff00000) {
    // never ran
    return a2;
  }
  return v1;
}


int __cdecl sub_410943(int a1, int a2, int a3, int a4)
{
  typedef struct {
    int f_0;
    int f_4;
    unsigned __int8 unknown_8[24];
  } LocalFrame;
  int v1;
  int v2;
  __int64 v3;
  int v4;
  int v5;
  int v6;
  LocalFrame frame;

  if (dword_41a43c == 0) {
    // never ran
    v1 = (int)sub_404e85;
  }
  else {
    // never ran
    v1 = DecodePointer(dword_41a454);
  }
  if (a4 > 26) {
    // never ran
    if (a4 == 27) {
      frame.f_0 = 2;
      goto LABEL_410af1;
    }
    if (a4 == 28) {
      frame.f_4 = (int)"pow";
      goto LABEL_410aab;
    }
    if (a4 == 49) {
      frame.f_4 = (int)"sqrt";
      goto LABEL_410aab;
    }
    if (a4 == 58) {
      frame.f_4 = (int)"acos";
      goto LABEL_410aab;
    }
    if (a4 == 61) {
      frame.f_4 = (int)"asin";
      goto LABEL_410aab;
    }
    if (a4 != 1000) {
      v2 = a4 - 1001;
      if (v2 != 0) {
        return v2;
      }
    }
    v3 = *(__int64 *)a1;
  }
  else {
    // never ran
    if (a4 != 26) {
      if (a4 > 14) {
        if (a4 == 15) {
          frame.f_4 = (int)"exp";
        }
        else {
          if (a4 == 24) {
            frame.f_0 = 3;
            goto LABEL_410af1;
          }
          v4 = a4 - 25;
          if (v4 != 0) {
            return v4;
          }
          frame.f_4 = (int)"pow";
        }
        frame.f_0 = 4;
        *(__int64 *)((int)&frame + 8) = *(__int64 *)a1;
        *(__int64 *)((int)&frame + 0x10) = *(__int64 *)a2;
        *(__int64 *)((int)&frame + 0x18) = *(__int64 *)a3;
        sub_401d07();
        v5 = (int)(*(code *)v1)(&frame);
        *(__int64 *)a3 = *(__int64 *)((int)&frame + 0x18);
        return v5;
      }
      if (a4 == 14) {
        frame.f_0 = 3;
        frame.f_4 = (int)"exp";
        goto LABEL_410af8;
      }
      if (a4 == 2) {
        frame.f_0 = 2;
        frame.f_4 = (int)"log";
        goto LABEL_410af8;
      }
      if (a4 == 3) {
        frame.f_4 = (int)"log";
        goto LABEL_410aab;
      }
      if (a4 == 8) {
        frame.f_0 = 2;
        frame.f_4 = (int)"log10";
        goto LABEL_410af8;
      }
      v6 = a4 - 9;
      if (v6 != 0) {
        return v6;
      }
      frame.f_4 = (int)"log10";
      goto LABEL_410aab;
    }
    v3 = 0x3ff0000000000000LL;
  }
  *(__int64 *)a3 = v3;
  return a3;
LABEL_410af1:
  frame.f_4 = (int)"pow";
LABEL_410af8:
  *(__int64 *)((int)&frame + 8) = *(__int64 *)a1;
  *(__int64 *)((int)&frame + 0x10) = *(__int64 *)a2;
  *(__int64 *)((int)&frame + 0x18) = *(__int64 *)a3;
  sub_401d07();
  v5 = (int)(*(code *)v1)(&frame);
  if (v5 != 0) {
    *(__int64 *)a3 = *(__int64 *)((int)&frame + 0x18);
    return v5;
  }
  v5 = sub_406533();
  *(int *)v5 = 34;
  *(__int64 *)a3 = *(__int64 *)((int)&frame + 0x18);
  return v5;
LABEL_410aab:
  frame.f_0 = 1;
  *(__int64 *)((int)&frame + 8) = *(__int64 *)a1;
  *(__int64 *)((int)&frame + 0x10) = *(__int64 *)a2;
  *(__int64 *)((int)&frame + 0x18) = *(__int64 *)a3;
  sub_401d07();
  v5 = (int)(*(code *)v1)(&frame);
  if (v5 == 0) {
    // never ran
    v5 = sub_406533();
    *(int *)v5 = 33;
  }
  *(__int64 *)a3 = *(__int64 *)((int)&frame + 0x18);
  return v5;
}


int __cdecl sub_410bf0(int a1, int a2, int a3)
{
  unsigned __int8 v1;
  unsigned __int8 v2;
  unsigned __int8 v3;

  if (a3 == 0) {
    // never ran
    return a3;
  }
  while (true) {
    // never ran
    v1 = *(_BYTE *)a1;
    v2 = *(_BYTE *)a2;
    if (v1 == 0) {
      break;
    }
    v1 = *(_BYTE *)a1;
    v2 = *(_BYTE *)a2;
    if (v2 == 0) {
      goto LABEL_410c3b;
    }
    if (v1 >= 'A' && v1 <= 'Z') {
      v1 += 32;
    }
    if (v2 >= 'A' && v2 <= 'Z') {
      v2 += 32;
    }
    if (v1 != v2) {
      v3 = v1 < v2;
      goto LABEL_410c41;
    }
    a3--;
    a1++;
    a2++;
    if (a3 == 0) {
      goto LABEL_410c3b;
    }
  }
LABEL_410c3b:
  if (v1 == v2) {
    // never ran
    return 0;
  }
  v3 = v1 < v2;
LABEL_410c41:
  if (v3 != 0) {
    // never ran
    return -1;
  }
  return 1;
}


int __cdecl sub_410de6(int a1, int a2, int a3)
{
  typedef struct {
    unsigned __int8 unknown_0[64];
    int f_40;
    unsigned __int8 unknown_44[56];
  } LocalFrame;
  int v1;
  int v2;
  int v3;
  int v4;
  int v5;
  int v6;
  int var_90_1;
  LocalFrame frame;

  v1 = *(_WORD *)a3;
  var_90_1 = v1;
  v2 = *(int *)a2;
  if (v2 != 1) {
    // never ran
    if (v2 == 2) {
      v3 = 4;
      goto LABEL_410e50;
    }
    if (v2 == 3) {
      v3 = 17;
      goto LABEL_410e50;
    }
    if (v2 == 4) {
      v3 = 18;
      goto LABEL_410e50;
    }
    if (v2 != 5) {
      if (v2 != 8) {
        goto LABEL_410eaa;
      }
      v3 = 16;
      goto LABEL_410e50;
    }
  }
  v3 = 8;
LABEL_410e50:
  v4 = sub_411008(v3, a2 + 24, v1);
  if (v4 == 0) {
    // never ran
    if (a1 == 16 || (a1 == 22 || a1 == 29)) {
      *(__int64 *)((int)&frame + 0x30) = *(__int64 *)(a2 + 16);
      frame.f_40 = frame.f_40 & 0xffffffe3U | 3;
    }
    else {
      frame.f_40 &= 0xfffffffeU;
    }
    sub_4111f5(&frame,&var_90_1, v3, a1, a2 + 8, a2 + 24);
  }
LABEL_410eaa:
  sub_40ec74();
  if (*(int *)a2 != 8) {
    // never ran
    v5 = sub_404e5e();
    if ((unsigned __int8)v5 != 0) {
      v6 = sub_404e85(a2);
      if (v6 != 0) {
        return v6;
      }
    }
  }
  return sub_41150e(*(int *)a2);
}


double __cdecl sub_410ef0(double a1)
{

  return ROUND(a1);
}


int __cdecl sub_410f06(unsigned int a1)
{

  if ((a1 & 0x20) != 0) {
    // never ran
    return 5;
  }
  if ((a1 & 8) != 0) {
    // never ran
    return 1;
  }
  if ((a1 & 4) != 0) {
    // never ran
    return 2;
  }
  if ((a1 & 1) == 0) {
    // never ran
    return (unsigned int)(unsigned __int8)(a1 & 2) * 2;
  }
  return 3;
}


double __cdecl sub_410f3a(int a1, int a2, int a3, int a4, int a5, int a6, int a7)
{
  int v1;
  int v2;
  int v3;
  __int64 v4;
  double v5;
  int var_8C [31];
  _BYTE auStack_resc [20];

  *(int *)auStack_resc = a3;
  *(int *)((int)auStack_resc + 4) = a4;
  *(int *)((int)auStack_resc + 8) = a5;
  *(int *)((int)auStack_resc + 0xc) = a6;
  *(int *)((int)auStack_resc + 0x10) = a7;
  v1 = sub_411008(a1,(int)auStack_resc + 8, a7);
  if (v1 == 0) {
    // never ran
    var_8C[16] &= 0xfffffffeU;
    sub_411218(var_8C,(int)auStack_resc + 0x10, a1, a2, auStack_resc,(int)auStack_resc + 8, v1);
  }
  v2 = sub_410f06(a1);
  v3 = sub_404e5e();
  if ((unsigned __int8)v3 == 0 || v2 == 0) {
    // never ran
    sub_41150e(v2);
    sub_40ec74();
    return *(double *)((int)auStack_resc + 8);
  }
  v4 = *(__int64 *)auStack_resc;
  v5 = sub_41153d(v2, a2,(int)v4,(int)((unsigned __int64)v4 >> 32), 0, 0,*(__int64 *)((int)auStack_resc + 8));
  return v5;
}


int __cdecl sub_411008(unsigned int a1, int a2, unsigned int a3)
{
  typedef struct {
    int f_0;
    int f_4;
    unsigned __int8 unknown_8[2];
  } LocalFrame;
  unsigned int v1;
  double v2;
  int v3;
  unsigned __int64 v4;
  double v5;
  int v6;
  unsigned int v7;
  unsigned int v8;
  int v9;
  double v10;
  int v11;
  double v12;
  __int64 v13;
  double v14;
  __int64 v15;
  double v16;
  double v17;
  __int64 v18;
  double v19;
  double v20;
  __int64 v21;
  LocalFrame frame;
  int var_8;

  // right only while the processor computes with 53 bits, as Windows starts a program: its floating point numbers are written as double
  if ((a1 & 8) == 0 || (a3 & 1) == 0) {
    // never ran
    if ((a1 & 4) == 0 || (a3 & 4) == 0) {
      if ((a1 & 1) == 0 || (a3 & 8) == 0) {
        if ((a1 & 2) == 0 || (a3 & 0x10) == 0) {
          v1 = a1 & 0x1f;
        }
        else {
          v2 = *(double *)a2;
          v3 = (int)(a1 >> 4) & 1;
          v4 = (unsigned __int64)(0.0 < v2 || NAN(v2)) << 8 | (unsigned __int64)NAN(v2) << 10;
          if (PARITY((unsigned __int8)((unsigned __int8)((v4 | (unsigned __int64)(0.0 == v2 || NAN(v2)) << 14) >> 8) & 0x44))) {
            v5 = sub_4115df(v2,&var_8);
            v6 = var_8 - 1536;
            *(double *)&frame = v5;
            if (v6 > -1075) {
              if (0.0 == v5 || (NAN(v5) || 0.0 < v5)) {
                var_8 = 0;
              }
              else {
                var_8 = 1;
              }
              *(_WORD *)((int)&frame + 6) = (unsigned __int16)(*(int *)((int)&frame + 6) & 0xf | 0x10);
              if (v6 <= -1022) {
                v7 = frame.f_0;
                v8 = frame.f_4;
                v9 = -1021 - v6;
                do {
                  if ((unsigned __int8)((unsigned __int8)frame.f_0 & 1) != 0 && v3 == 0) {
                    v3 = 1;
                  }
                  v7 >>= 1;
                  frame.f_0 = v7;
                  if ((unsigned __int8)((unsigned __int8)frame.f_4 & 1) != 0) {
                    v7 |= 0x80000000U;
                    frame.f_0 = v7;
                  }
                  v8 >>= 1;
                  frame.f_4 = v8;
                  v9--;
                } while (v9 != 0);
              }
              v10 = *(double *)&frame;
              if (var_8 != 0) {
                v10 = -v10;
              }
            }
            else {
              v10 = v5 * 0.0;
              v3 = 1;
            }
            *(double *)a2 = v10;
            if (v3 == 0) {
              goto LABEL_4111cf;
            }
          }
          sub_40eca0();
LABEL_4111cf:
          v1 = a1 & 0x1d;
        }
      }
      else {
        sub_40eca0();
        v11 = (int)a3 & 0xc00;
        if (v11 == 0) {
          v12 = *(double *)a2;
          v13 = (__int64)(0.0 < v12 || NAN(v12)) << 8 | (__int64)NAN(v12) << 10;
          if (!PARITY((unsigned __int8)((unsigned __int64)v13 >> 8))) {
            goto LABEL_4110d7;
          }
        }
        else {
          if (v11 != 1024) {
            if (v11 == 2048) {
              v14 = *(double *)a2;
              v15 = (__int64)(0.0 < v14 || NAN(v14)) << 8 | (__int64)NAN(v14) << 10;
              if (!PARITY((unsigned __int8)((unsigned __int64)v15 >> 8))) {
                goto LABEL_4110d7;
              }
              v16 = 1.7976931348623157e+308;
              goto LABEL_4110e5;
            }
            if (v11 != 3072) {
              goto LABEL_4110e9;
            }
            v17 = *(double *)a2;
            v18 = (__int64)(0.0 < v17 || NAN(v17)) << 8 | (__int64)NAN(v17) << 10;
            if (!PARITY((unsigned __int8)((unsigned __int64)v18 >> 8))) {
              v19 = 1.7976931348623157e+308;
              goto LABEL_4110e7;
            }
            v16 = 1.7976931348623157e+308;
            goto LABEL_4110e5;
          }
          v20 = *(double *)a2;
          v21 = (__int64)(0.0 < v20 || NAN(v20)) << 8 | (__int64)NAN(v20) << 10;
          if (!PARITY((unsigned __int8)((unsigned __int64)v21 >> 8))) {
            v19 = 1.7976931348623157e+308;
            goto LABEL_4110e7;
          }
        }
        v16 = *(double *)&(unsigned __int64){0x7ff0000000000000ULL};
        goto LABEL_4110e5;
LABEL_4110d7:
        v19 = *(double *)&(unsigned __int64){0x7ff0000000000000ULL};
        goto LABEL_4110e7;
LABEL_4110e5:
        v19 = -v16;
LABEL_4110e7:
        *(double *)a2 = v19;
LABEL_4110e9:
        v1 = a1 & 0x1e;
      }
    }
    else {
      sub_40eca0();
      v1 = a1 & 0x1b;
    }
  }
  else {
    // never ran
    sub_40eca0();
    v1 = a1 & 0x17;
  }
  if ((a1 & 0x10) != 0 && (a3 & 0x20) != 0) {
    // never ran
    sub_40eca0();
    v1 &= 0xffffffefU;
  }
  return v1 == 0;
}


int __cdecl sub_4111f5(int a1, int a2, int a3, int a4, int a5, int a6)
{

  return sub_411218(a1, a2, a3, a4, a5, a6, 0);
}


int __cdecl sub_411218(int a1, int a2, int a3, int a4, int a5, int a6, int a7)
{
  unsigned int v1;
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
  unsigned int v12;
  int v13;
  int v14;
  unsigned int v15;
  int v16;
  int v17;
  unsigned int v18;
  int v19;
  int v20;
  unsigned int v21;
  int v22;
  int v23;
  unsigned int v24;
  int v25;
  int v26;
  int v27;
  int v28;
  int v29;
  int v30;
  int v31;
  int v32;
  int v33;
  int v34;
  int v35;
  int v36;
  int v37;
  int v38;
  int v39;
  unsigned int v40;
  int v41;
  int v42;
  int v43;
  int v44;
  int v45;
  int v46;
  int v47;
  int v48;
  int v49;
  unsigned __int8 v50;
  int v51;
  int v52;
  int v53;
  int v54;
  int auStack_res4 [7];

  auStack_res4[0] = a1;
  auStack_res4[1] = a2;
  auStack_res4[2] = a3;
  auStack_res4[3] = a4;
  auStack_res4[4] = a5;
  auStack_res4[5] = a6;
  auStack_res4[6] = a7;
  *(int *)(a1 + 4) = 0;
  *(int *)(auStack_res4[0] + 8) = 0;
  *(int *)(auStack_res4[0] + 12) = 0;
  v1 = (unsigned int)auStack_res4[2];
  if ((v1 & 0x10) == 0) {
    // never ran
    v2 = -0x3ffffff3;
  }
  else {
    // never ran
    v3 = auStack_res4[0] + 4;
    *(int *)v3 |= 1;
    v2 = -0x3fffff71;
  }
  if ((v1 & 2) != 0) {
    // never ran
    v4 = auStack_res4[0] + 4;
    *(int *)v4 |= 2;
    v2 = -0x3fffff6d;
  }
  if ((v1 & 1) != 0) {
    // never ran
    v5 = auStack_res4[0] + 4;
    *(int *)v5 |= 4;
    v2 = -0x3fffff6f;
  }
  if ((v1 & 4) != 0) {
    // never ran
    v6 = auStack_res4[0] + 4;
    *(int *)v6 |= 8;
    v2 = -0x3fffff72;
  }
  if ((v1 & 8) != 0) {
    // never ran
    v7 = auStack_res4[0] + 4;
    *(int *)v7 |= 16;
    v2 = -0x3fffff70;
  }
  v8 = auStack_res4[1];
  v9 = *(_DWORD *)v8 << 4;
  v10 = auStack_res4[0] + 8;
  v11 = ((int)v9 ^ *(int *)v10 | 0x10) ^ (int)v9;
  *(int *)v10 = v11;
  v12 = *(_DWORD *)v8 * 2;
  v13 = auStack_res4[0] + 8;
  v14 = ((int)v12 ^ *(int *)v13 | 8) ^ (int)v12;
  *(int *)v13 = v14;
  v15 = *(_DWORD *)v8 >> 1;
  v16 = auStack_res4[0] + 8;
  v17 = ((int)v15 ^ *(int *)v16 | 4) ^ (int)v15;
  *(int *)v16 = v17;
  v18 = *(_DWORD *)v8 >> 3;
  v19 = auStack_res4[0] + 8;
  v20 = ((int)v18 ^ *(int *)v19 | 2) ^ (int)v18;
  *(int *)v19 = v20;
  v21 = *(_DWORD *)v8 >> 5;
  v22 = auStack_res4[0] + 8;
  v23 = ((int)v21 ^ *(int *)v22 | 1) ^ (int)v21;
  *(int *)v22 = v23;
  v24 = sub_40ecfb();
  if ((v24 & 1) != 0) {
    // never ran
    v25 = auStack_res4[0] + 12;
    *(int *)v25 |= 16;
  }
  if ((v24 & 4) != 0) {
    // never ran
    v26 = auStack_res4[0] + 12;
    *(int *)v26 |= 8;
  }
  if ((v24 & 8) != 0) {
    // never ran
    v27 = auStack_res4[0] + 12;
    *(int *)v27 |= 4;
  }
  if ((v24 & 0x10) != 0) {
    // never ran
    v28 = auStack_res4[0] + 12;
    *(int *)v28 |= 2;
  }
  if ((v24 & 0x20) != 0) {
    // never ran
    v29 = auStack_res4[0] + 12;
    *(int *)v29 |= 1;
  }
  v30 = *(int *)v8 & 0xc00;
  if (v30 == 0) {
    // never ran
    v31 = auStack_res4[0];
    *(int *)v31 &= 0xfffffffcU;
  }
  else {
    // never ran
    if (v30 == 1024) {
      v32 = auStack_res4[0];
      v33 = *(int *)v32 & 0xfffffffdU | 1;
    }
    else {
      if (v30 != 2048) {
        if (v30 != 3072) {
          goto LABEL_41137a;
        }
        v34 = auStack_res4[0];
        *(int *)v34 |= 3;
        goto LABEL_41137a;
      }
      v32 = auStack_res4[0];
      v33 = *(int *)v32 & 0xfffffffeU | 2;
    }
    *(int *)v32 = v33;
  }
LABEL_41137a:
  v35 = *(int *)v8 & 0x300;
  if (v35 == 0) {
    // never ran
    v36 = auStack_res4[0];
    v37 = *(int *)v36 & 0xffffffebU | 8;
  }
  else {
    // never ran
    if (v35 != 512) {
      if (v35 != 768) {
        goto LABEL_4113b2;
      }
      v38 = auStack_res4[0];
      *(int *)v38 &= 0xffffffe3U;
      goto LABEL_4113b2;
    }
    v36 = auStack_res4[0];
    v37 = *(int *)v36 & 0xffffffe7U | 4;
  }
  *(int *)v36 = v37;
LABEL_4113b2:
  v39 = auStack_res4[0];
  v40 = *(_DWORD *)v39;
  *(int *)v39 = v40 ^ (auStack_res4[3] << 5 ^ v40) & 0x1ffe0;
  v41 = auStack_res4[0] + 32;
  *(int *)v41 |= 1;
  if (auStack_res4[6] == 0) {
    // never ran
    v42 = auStack_res4[0] + 32;
    *(int *)v42 = *(int *)v42 & 0xffffffe3U | 2;
    *(__int64 *)(auStack_res4[0] + 16) = *(__int64 *)auStack_res4[4];
    v43 = auStack_res4[0] + 96;
    *(int *)v43 |= 1;
    v44 = auStack_res4[5];
    v45 = auStack_res4[0] + 96;
    *(int *)v45 = *(int *)v45 & 0xffffffe3U | 2;
    *(__int64 *)(auStack_res4[0] + 80) = *(__int64 *)v44;
  }
  else {
    // never ran
    v46 = auStack_res4[0] + 32;
    *(int *)v46 &= 0xffffffe1U;
    *(float *)(auStack_res4[0] + 16) = (float)(double)*(float *)auStack_res4[4];
    v47 = auStack_res4[0] + 96;
    *(int *)v47 |= 1;
    v44 = auStack_res4[5];
    v48 = auStack_res4[0] + 96;
    *(int *)v48 &= 0xffffffe1U;
    *(float *)(auStack_res4[0] + 80) = (float)(double)*(float *)v44;
  }
  sub_40ec61();
  RaiseException(v2, 0, 1, auStack_res4);
  v49 = auStack_res4[0];
  v50 = (unsigned __int8)*(int *)(v49 + 8);
  if ((unsigned __int8)(v50 & 0x10) != 0) {
    // never ran
    *(int *)v8 &= 0xfffffffeU;
    v50 = (unsigned __int8)*(int *)(v49 + 8);
  }
  if ((unsigned __int8)(v50 & 8) != 0) {
    // never ran
    *(int *)v8 &= 0xfffffffbU;
    v50 = (unsigned __int8)*(int *)(v49 + 8);
  }
  if ((unsigned __int8)(v50 & 4) != 0) {
    // never ran
    *(int *)v8 &= 0xfffffff7U;
    v50 = (unsigned __int8)*(int *)(v49 + 8);
  }
  if ((unsigned __int8)(v50 & 2) != 0) {
    // never ran
    *(int *)v8 &= 0xffffffefU;
    v50 = (unsigned __int8)*(int *)(v49 + 8);
  }
  if ((unsigned __int8)(v50 & 1) != 0) {
    // never ran
    *(int *)v8 &= 0xffffffdfU;
  }
  v51 = *(int *)v49 & 3;
  if (v51 == 0) {
    // never ran
    *(int *)v8 &= 0xfffff3ffU;
  }
  else {
    // never ran
    if (v51 == 1) {
      v52 = *(int *)v8 & 0xfffff7ffU | 0x400;
    }
    else {
      if (v51 != 2) {
        *(int *)v8 |= 3072;
        goto LABEL_4114c6;
      }
      v52 = *(int *)v8 & 0xfffffbffU | 0x800;
    }
    *(int *)v8 = v52;
  }
LABEL_4114c6:
  v53 = (int)(*(_DWORD *)v49 >> 2) & 7;
  if (v53 == 0) {
    // never ran
    v54 = *(int *)v8 & 0xfffff3ffU | 0x300;
  }
  else {
    // never ran
    if (v53 != 1) {
      v54 = v53 - 2;
      if (v54 != 0) {
        goto LABEL_4114f7;
      }
      *(int *)v8 &= 0xfffff3ffU;
      goto LABEL_4114f7;
    }
    v54 = *(int *)v8 & 0xfffff3ffU | 0x200;
  }
  *(int *)v8 = v54;
LABEL_4114f7:
  if (auStack_res4[6] == 0) {
    // never ran
    *(__int64 *)v44 = *(__int64 *)(v49 + 80);
    return v54;
  }
  *(float *)v44 = (float)(double)*(float *)(v49 + 80);
  return v54;
}


int __cdecl sub_41150e(int a1)
{
  int v1;
  int v2;
  int v3;

  if (a1 == 1) {
    // never ran
    v1 = sub_406533();
    *(int *)v1 = 33;
    return v1;
  }
  v2 = a1 - 2;
  if (v2 != 0 && v2 != 1) {
    // never ran
    return v2;
  }
  v3 = sub_406533();
  *(int *)v3 = 34;
  return v3;
}


double __cdecl sub_41153d(int a1, int a2, int a3, int a4, int a5, int a6, __int64 a7)
{
  typedef struct {
    int f_0;
    int f_4;
    int f_8;
    int f_c;
    int f_10;
    int f_14;
    unsigned __int8 unknown_18[8];
  } LocalFrame;
  int v1;
  int v2;
  int v3;
  LocalFrame frame;

  for (v1 = 0; v1 < 29; v1++) {
    // never ran
    if (*(int *)(v1 * 8 + (int)&dword_4173f8) == a2) {
      v2 = *(int *)(v1 * 8 + (int)&unk_4173fc);
      goto LABEL_411564;
    }
  }
  v2 = 0;
LABEL_411564:
  frame.f_4 = v2;
  if (v2 == 0) {
    // never ran
    sub_40ec74();
    sub_41150e(a1);
    return *(double *)&a7;
  }
  frame.f_8 = a3;
  frame.f_c = a4;
  frame.f_10 = a5;
  frame.f_14 = a6;
  frame.f_0 = a1;
  *(double *)((int)&frame + 0x18) = *(double *)&a7;
  sub_40ec74();
  v3 = sub_404e85(&frame);
  if (v3 == 0) {
    // never ran
    sub_41150e(a1);
  }
  return *(double *)((int)&frame + 0x18);
}


double __cdecl sub_4115df(double a1, int a2)
{
  __int64 v1;
  unsigned __int16 v2;
  unsigned int v3;
  int v4;
  int v5;
  int v6;
  int v7;
  unsigned __int8 v8;
  unsigned int v9;
  unsigned __int16 v10;
  __int64 v11;
  double v12;

  v1 = (__int64)(0.0 < a1 || NAN(a1)) << 8 | (__int64)NAN(a1) << 10 | (__int64)(0.0 == a1 || NAN(a1)) << 14;
  if (PARITY((unsigned __int8)((unsigned __int8)((unsigned __int64)v1 >> 8) & 0x44))) {
    // never ran
    v2 = (unsigned __int16)(*(_QWORD *)&a1 >> 48);
    if ((unsigned __int16)(v2 & 0x7ff0) == 0) {
      v3 = (unsigned int)(*(_QWORD *)&a1 >> 32);
      v4 = (int)*(__int64 *)&a1;
      if ((v3 & 0xfffff) != 0 || v4 != 0) {
        if (0.0 == a1 || (NAN(a1) || 0.0 < a1)) {
          v5 = 0;
        }
        else {
          v5 = 1;
        }
        v6 = -1021;
        if ((*(__int64 *)&a1 & 0x10000000000000ULL) == 0) {
          do {
            v7 = (int)v3 * 2;
            if (v4 > -1) {
              v3 = v7;
              a1 = *(double *)&(unsigned __int64){*(_QWORD *)&a1 & 0xffffffffULL | (unsigned __int64)(unsigned int)v7 << 32};
              v8 = (unsigned __int8)((unsigned int)v7 >> 16);
            }
            else {
              v9 = v3 * 2;
              v3 = v9 | 1;
              a1 = *(double *)&(unsigned __int64){*(_QWORD *)&a1 & 0xffffffffULL | (unsigned __int64)v3 << 32};
              v8 = (unsigned __int8)(v9 >> 16);
            }
            v4 *= 2;
            v6--;
          } while ((unsigned __int8)(v8 & 0x10) == 0);
          v2 = (unsigned __int16)(*(_QWORD *)&a1 >> 48);
          a1 = *(double *)&(unsigned __int64){*(_QWORD *)&a1 & 0xffffffff00000000ULL | (unsigned __int64)(unsigned int)v4};
        }
        v10 = (unsigned __int16)(v2 & 0xffef);
        if (v5 == 0) {
          v11 = *(_QWORD *)&a1 & 0xffffffffffffULL | (unsigned __int64)v10 << 48;
        }
        else {
          v11 = *(_QWORD *)&a1 & 0xffffffffffffULL | (unsigned __int64)(unsigned __int16)(v10 | 0x8000) << 48;
        }
        v12 = sub_4116bd(v11, 0);
        *(int *)a2 = v6;
        return v12;
      }
    }
    v12 = sub_4116bd(*(__int64 *)&a1, 0);
    v6 = (unsigned int)(unsigned __int16)((unsigned __int16)(v2 >> 4) & 0x7ff) - 1022;
  }
  else {
    // never ran
    v6 = 0;
    v12 = 0.0;
  }
  *(int *)a2 = v6;
  return v12;
}


double __cdecl sub_4116bd(__int64 a1, unsigned __int16 a2)
{

  return *(double *)&(unsigned __int64){(unsigned __int64)a1 & 0xffffffffffffULL | (unsigned __int64)(unsigned __int16)((unsigned __int16)(a2 + 1022) << 4 | (unsigned __int16)((unsigned __int64)a1 >> 48) & 0x800f) << 48};
}


int __cdecl sub_4116ec(int a1, unsigned int a2)
{
  unsigned __int16 v1;

  if (a2 != 0x7ff00000) {
    // never ran
    if (a2 == -1048576 && a1 == 0) {
      return 2;
    }
  }
  else {
    // never ran
    if (a1 == 0) {
      return 1;
    }
  }
  v1 = (unsigned __int16)((unsigned __int16)(a2 >> 16) & 0x7ff8);
  if (v1 == 32760) {
    // never ran
    return 3;
  }
  if (v1 != 32752 || (a2 & 0x7ffff) == 0 && a1 == 0) {
    // never ran
    return 0;
  }
  return 4;
}


__int64 __cdecl sub_4117f0(int a1, unsigned int a2)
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


int __cdecl sub_411840(int a1)
{
  int v1;
  __int64 v2;

  // right only while nothing it calls raises an exception: what it does then is not written
  v1 = sub_411900(4194304);
  if (v1 == 0) {
    // never ran
    return 0;
  }
  v2 = sub_4117f0(4194304, a1 - 4194304);
  if ((int)v2 == 0) {
    // never ran
    return 0;
  }
  return *(int *)((int)v2 + 36) > -1;
}


int __cdecl sub_411900(int a1)
{
  int v1;

  if (*(_WORD *)a1 != 23117) {
    // never ran
    return 0;
  }
  v1 = *(int *)(a1 + 60) + a1;
  if (*(int *)v1 != 17744 || *(_WORD *)(v1 + 24) != 267) {
    // never ran
    return 0;
  }
  return 1;
}


__int64 __stdcall sub_411940(unsigned int a1, unsigned int a2, unsigned int a3, int a4)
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


__int64 __stdcall sub_4119e0(unsigned int a1, unsigned int a2, unsigned int a3, unsigned int a4)
{
  __int64 v1;

  if ((a4 | a2) == 0) {
    // never ran
    return (unsigned __int64)a1 * (unsigned __int64)a3;
  }
  v1 = (__int64)CONCAT44((unsigned int)((unsigned __int64)a1 * (unsigned __int64)a3 >> 32) + (a2 * a3 + a1 * a4), a1 * a3);
  return v1;
}


__int64 __stdcall sub_411a20(unsigned int a1, unsigned int a2, unsigned int a3, int a4)
{
  int v1;
  unsigned int v2;
  unsigned int v3;
  unsigned int v4;
  unsigned int v5;
  int v6;
  unsigned int v7;
  unsigned int v8;
  int v9;
  unsigned int v10;
  int v11;

  if ((int)a2 > -1) {
    // never ran
    v1 = 0;
  }
  else {
    // never ran
    v1 = 1;
    a2 = -a2 - (unsigned int)(a1 != 0);
    a1 = -a1;
  }
  if (a4 <= -1) {
    // never ran
    a4 = -a4 - (unsigned int)(a3 != 0);
    a3 = -a3;
    v1++;
  }
  if (a4 != 0) {
    // never ran
    v2 = a4;
    v3 = a3;
    v4 = a2;
    v5 = a1;
    while (true) {
      v6 = (int)(v2 >> 1);
      if (v6 == 0) {
        break;
      }
      v3 = v3 >> 1 | v2 << 31;
      v2 = v6;
      v5 = v5 >> 1 | v4 << 31;
      v4 >>= 1;
    }
    v7 = (unsigned int)(((unsigned __int64)(v5 >> 1) | (unsigned __int64)v4 << 31) / (unsigned __int64)(v3 >> 1 | v2 << 31));
    v8 = v7 * (unsigned int)a4;
    v9 = (int)((unsigned __int64)a3 * (unsigned __int64)v7 >> 32);
    v10 = (unsigned int)v9 + v8;
    if (v10 < v8 || (a2 < v10 || a2 <= v10 && a1 < a3 * v7)) {
      v7--;
    }
    v11 = 0;
  }
  else {
    // never ran
    v11 = a2 / a3;
    v7 = (int)(CONCAT44(a2 % a3, a1) / (unsigned __int64)a3);
  }
  if (v1 != 1) {
    // never ran
    return CONCAT44((unsigned int)v11, v7);
  }
  return CONCAT44(-(unsigned int)v11 - (unsigned int)(v7 != 0),-v7);
}


__int64 __cdecl sub_411b00(unsigned int a1, unsigned __int8 a2, unsigned int a3)
{
  unsigned __int8 v1;
  int v2;

  if (a2 > '?') {
    // never ran
    return 0;
  }
  if (a2 > 31) {
    // never ran
    return (unsigned __int64)(a3 >> (unsigned __int8)(a2 & 0x1f));
  }
  v1 = (unsigned __int8)(a2 & 0x1f);
  v2 = v1 == 0 ? (int)a1 : (int)(a1 >> v1) | (int)a3 << (unsigned __int8)(32 - v1);
  return CONCAT44(a3 >> v1,(unsigned int)v2);
}


__int64 __cdecl sub_411b80(unsigned int a1, unsigned __int8 a2, int a3)
{
  unsigned __int8 v1;
  int v2;

  if (a2 > '?') {
    // never ran
    return 0;
  }
  if (a2 > 31) {
    // never ran
    return (unsigned __int64)(a1 << (unsigned __int8)(a2 & 0x1f)) << 32;
  }
  v1 = (unsigned __int8)(a2 & 0x1f);
  v2 = v1 == 0 ? a3 : a3 << v1 | (int)(a1 >> (unsigned __int8)(32 - v1));
  return CONCAT44((unsigned int)v2, a1 << v1);
}


int __cdecl sub_411da0(unsigned int a1, unsigned __int8 a2)
{
  unsigned __int8 v1;
  unsigned int v2;
  unsigned int v3;
  unsigned int v4;
  unsigned int v5;
  unsigned int v6;
  unsigned int v7;
  int v8;
  int v9;
  unsigned __int16 v10;
  unsigned __int64 v11;
  unsigned __int64 v12;
  __int64 v13;
  int v14;
  unsigned int v15;
  __int64 v16;
  __int64 v17;
  unsigned int v18;
  __int64 v19;
  __int64 v20;
  unsigned int v21;
  int v22;

  if (dword_419d84 == 0) {
    // never ran
    while ((a1 & 3) != 0) {
      v1 = *(_BYTE *)a1;
      if (v1 == a2) {
        return a1;
      }
      a1++;
      if (v1 == 0) {
        return 0;
      }
    }
    v2 = (unsigned int)a2 | (unsigned int)a2 << 8;
    v3 = v2 << 16 | v2;
    while (true) {
      v4 = *(_DWORD *)a1;
      v5 = v4 ^ v3;
      v6 = v4 + 0x7efefeff;
      v7 = ~v4 ^ v6;
      v8 = (int)a1 + 4;
      if (((v5 ^ v5 + 0x7efefeff) & 0x81010100U) != -0x7efeff00) {
        v9 = *(int *)a1;
        if ((unsigned __int8)v9 == a2) {
          return a1;
        }
        if ((unsigned __int8)v9 == 0) {
          break;
        }
        if ((unsigned __int8)((unsigned int)v9 >> 8) == a2) {
          return a1 + 1;
        }
        if ((unsigned __int8)((unsigned int)v9 >> 8) == 0) {
          break;
        }
        if ((unsigned __int8)((unsigned int)v9 >> 16) == a2) {
          return a1 + 2;
        }
        if ((unsigned __int8)((unsigned int)v9 >> 16) == 0) {
          break;
        }
        if ((unsigned __int8)((unsigned int)v9 >> 24) == a2) {
          return a1 + 3;
        }
        a1 = v8;
        if ((unsigned __int8)((unsigned int)v9 >> 24) == 0) {
          break;
        }
      }
      else {
        a1 = v8;
        if ((v7 & 0x81010100U) != 0 && ((v7 & 0x1010100) != 0 || (v6 & 0x80000000U) == 0)) {
          break;
        }
      }
    }
    return 0;
  }
  v10 = (unsigned __int16)((unsigned __int16)a2 | (unsigned __int16)a2 << 8);
  v11 = v10;
  v12 = (unsigned __int64)CONCAT22(v10, v10) << 16;
  v13 = ((__int64)v12 | (__int64)v11) << 16 | (__int64)v11;
  v14 = a1 - (a1 & 0xf);
  v15 = -1 << (unsigned __int8)(a1 & 0xf);
  while (true) {
    // never ran
    v16 = *(__int64 *)v14;
    v17 = *(__int64 *)(v14 + 8);
    v18 = (unsigned int)pmovmskb(pcmpeqb(0, v16) | pcmpeqb(v16, v13)) | (unsigned int)pmovmskb(pcmpeqb(0, v17) | pcmpeqb(v17, v13)) << 8;
    if ((v18 & v15) != 0) {
      break;
    }
    v14 += 16;
    v15 = 0xffffffffU;
  }
  v19 = *(__int64 *)v14;
  v20 = *(__int64 *)(v14 + 8);
  v21 = (unsigned int)pmovmskb(pcmpeqb(0, v19) | pcmpeqb(v19, v13)) | (unsigned int)pmovmskb(pcmpeqb(0, v20) | pcmpeqb(v20, v13)) << 8;
  v22 = (int)_tzcnt_u32(v21 & v15) + v14;
  return a2 != *(_BYTE *)v22 ? 0 : v22;
}

// machine code of darn_mice.exe: 407 written of 444
//   not written: sub_186d: a function that opens the stack and does not come back after its call
//   not written: sub_216a (IsProcessorFeaturePresent): only jumps to the import IsProcessorFeaturePresent
//   not written: sub_2b20: a repeated copy that goes backwards over two places that may overlap
//   not written: sub_38f7: an address of the stack that was not seen as such: -4
//   not written: sub_598e: an address of the stack that was not seen as such: -4
//   not written: sub_782b: an address of the stack that was not seen as such: -4
//   not written: sub_791f: an address of the stack that was not seen as such: -4
//   not written: sub_796f: it keeps the address of a parameter (32-bit): 4
//   not written: sub_9318: an address of the stack that was not seen as such: -4
//   not written: sub_b1a7: a rounding of the floating point numbers that is computed
//   not written: code at +0x1626 to +0x1686: it ran, and no function that is listed here reaches it
//   not written: code at +0x1691 to +0x16c9: it ran, and no function that is listed here reaches it
//   not written: code at +0x16d1 to +0x16eb: it ran, and no function that is listed here reaches it
//   not written: code at +0x1812 to +0x1826: it ran, and no function that is listed here reaches it
//   not written: code at +0x1eb1 to +0x1ec1: it ran, and no function that is listed here reaches it
//   not written: code at +0x1ee6 to +0x1eec: it ran, and no function that is listed here reaches it
//   not written: code at +0x21b0 to +0x220d: it ran, and no function that is listed here reaches it
//   not written: code at +0x2210 to +0x223d: it ran, and no function that is listed here reaches it
//   not written: code at +0x2240 to +0x224d: it ran, and no function that is listed here reaches it
//   not written: code at +0x226d to +0x2283: it ran, and no function that is listed here reaches it
//   not written: code at +0x37ab to +0x37bf: it ran, and no function that is listed here reaches it
//   not written: code at +0x37c5 to +0x37ea: it ran, and no function that is listed here reaches it
//   not written: code at +0x3815 to +0x385b: it ran, and no function that is listed here reaches it
//   not written: code at +0x3862 to +0x3873: it ran, and no function that is listed here reaches it
//   not written: code at +0x57e2 to +0x57fb: it ran, and no function that is listed here reaches it
//   not written: code at +0x5c89 to +0x5cb0: it ran, and no function that is listed here reaches it
//   not written: code at +0x5cb8 to +0x5ce6: it ran, and no function that is listed here reaches it
//   not written: code at +0x6a25 to +0x6a50: it ran, and no function that is listed here reaches it
//   not written: code at +0x6f54 to +0x6f9e: it ran, and no function that is listed here reaches it
//   not written: code at +0x7d51 to +0x7d65: it ran, and no function that is listed here reaches it
//   not written: code at +0x7d68 to +0x7d71: it ran, and no function that is listed here reaches it
//   not written: code at +0x7d7a to +0x7d7d: it ran, and no function that is listed here reaches it
//   not written: code at +0xa0bc to +0xa0f0: it ran, and no function that is listed here reaches it
//   not written: code at +0xa0fa to +0xa0fd: it ran, and no function that is listed here reaches it
//   not written: code at +0xabe3 to +0xabf4: it ran, and no function that is listed here reaches it
//   not written: code at +0xe9b6 to +0xe9c5: it ran, and no function that is listed here reaches it
//   not written: code at +0x10049 to +0x10059: it ran, and no function that is listed here reaches it
// code in memory of no module (allocated, unpacked or generated while it ran): 0 written of 2
//   not written: region 0x9b90000, 2 blocks ran: not part of this answer (ProtoPseudo <recording> --module memory:0x9b90000)
//   not written: region 0x73fd0000, 1 blocks ran: not part of this answer (ProtoPseudo <recording> --module memory:0x73fd0000)
// other modules where code ran: 0 written of 5
//   not written: 5 modules of Windows: they are not the program: not read
