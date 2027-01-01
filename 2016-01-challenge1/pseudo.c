#define CloseHandle CloseHandle_of_headers
#define CreateFileW CreateFileW_of_headers
#define DeleteCriticalSection DeleteCriticalSection_of_headers
#define EnterCriticalSection EnterCriticalSection_of_headers
#define ExitProcess ExitProcess_of_headers
#define FindClose FindClose_of_headers
#define FindFirstFileExA FindFirstFileExA_of_headers
#define FindNextFileA FindNextFileA_of_headers
#define FreeEnvironmentStringsW FreeEnvironmentStringsW_of_headers
#define FreeLibrary FreeLibrary_of_headers
#define GetACP GetACP_of_headers
#define GetCPInfo GetCPInfo_of_headers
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
#define HeapAlloc HeapAlloc_of_headers
#define HeapFree HeapFree_of_headers
#define HeapReAlloc HeapReAlloc_of_headers
#define HeapSize HeapSize_of_headers
#define InitializeSListHead InitializeSListHead_of_headers
#define IsProcessorFeaturePresent IsProcessorFeaturePresent_of_headers
#define IsValidCodePage IsValidCodePage_of_headers
#define LeaveCriticalSection LeaveCriticalSection_of_headers
#define LoadLibraryExW LoadLibraryExW_of_headers
#define MultiByteToWideChar MultiByteToWideChar_of_headers
#define QueryPerformanceCounter QueryPerformanceCounter_of_headers
#define ReadFile ReadFile_of_headers
#define SetEnvironmentVariableA SetEnvironmentVariableA_of_headers
#define SetFilePointerEx SetFilePointerEx_of_headers
#define SetLastError SetLastError_of_headers
#define SetStdHandle SetStdHandle_of_headers
#define SetUnhandledExceptionFilter SetUnhandledExceptionFilter_of_headers
#define TerminateProcess TerminateProcess_of_headers
#define UnhandledExceptionFilter UnhandledExceptionFilter_of_headers
#define WideCharToMultiByte WideCharToMultiByte_of_headers
#define WriteConsoleW WriteConsoleW_of_headers
#define WriteFile WriteFile_of_headers
#include <intrin.h>
#include <stdarg.h>
#include <stdbool.h>
#include <stdint.h>

#undef CloseHandle
#undef CreateFileW
#undef DeleteCriticalSection
#undef EnterCriticalSection
#undef ExitProcess
#undef FindClose
#undef FindFirstFileExA
#undef FindNextFileA
#undef FreeEnvironmentStringsW
#undef FreeLibrary
#undef GetACP
#undef GetCPInfo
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
#undef HeapAlloc
#undef HeapFree
#undef HeapReAlloc
#undef HeapSize
#undef InitializeSListHead
#undef IsProcessorFeaturePresent
#undef IsValidCodePage
#undef LeaveCriticalSection
#undef LoadLibraryExW
#undef MultiByteToWideChar
#undef QueryPerformanceCounter
#undef ReadFile
#undef SetEnvironmentVariableA
#undef SetFilePointerEx
#undef SetLastError
#undef SetStdHandle
#undef SetUnhandledExceptionFilter
#undef TerminateProcess
#undef UnhandledExceptionFilter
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
#ifndef pmovmskb
#define pmovmskb(x) ((uint8_t)_mm_movemask_epi8(_mm_cvtsi64_si128(x)))
#endif
#ifndef rep_movsd
#define rep_movsd(to, from, bytes) __movsd((unsigned long *)(to), (const unsigned long *)(from), (bytes) / 4)
#endif

// of other modules: what they take is not known, they are declared as what the calls read of them
__declspec(dllimport) int __stdcall CloseHandle(int);
__declspec(dllimport) int __stdcall CreateFileW(int, int, int, int, int, int, int);
__declspec(dllimport) int __stdcall DeleteCriticalSection(int);
__declspec(dllimport) int __stdcall EnterCriticalSection(int);
__declspec(dllimport) int __stdcall ExitProcess(int);
__declspec(dllimport) int __stdcall FindClose(int);
__declspec(dllimport) int __stdcall FindFirstFileExA(int, int, int, int, int, int);
__declspec(dllimport) int __stdcall FindNextFileA(int, int);
__declspec(dllimport) int __stdcall FreeEnvironmentStringsW(int);
__declspec(dllimport) int __stdcall FreeLibrary(int);
__declspec(dllimport) int __stdcall GetACP(void);
__declspec(dllimport) int __stdcall GetCPInfo(int, int);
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
__declspec(dllimport) int __stdcall HeapAlloc(int, int, int);
__declspec(dllimport) int __stdcall HeapFree(int, int, int);
__declspec(dllimport) int __stdcall HeapReAlloc(int, int, int, int);
__declspec(dllimport) int __stdcall HeapSize(int, int, int);
__declspec(dllimport) int __stdcall InitializeSListHead(int);
__declspec(dllimport) int __stdcall IsProcessorFeaturePresent(int);
__declspec(dllimport) int __stdcall IsValidCodePage(int);
__declspec(dllimport) int __stdcall LeaveCriticalSection(int);
__declspec(dllimport) int __stdcall LoadLibraryExW(int, int, int);
__declspec(dllimport) int __stdcall MultiByteToWideChar(int, int, int, int, int, int);
__declspec(dllimport) int __stdcall QueryPerformanceCounter(int);
__declspec(dllimport) int __stdcall ReadFile(int, int, int, int, int);
__declspec(dllimport) int __stdcall SetEnvironmentVariableA(int, int);
__declspec(dllimport) int __stdcall SetFilePointerEx(int, int, int, int, int);
__declspec(dllimport) int __stdcall SetLastError(int);
__declspec(dllimport) int __stdcall SetStdHandle(int, int);
__declspec(dllimport) int __stdcall SetUnhandledExceptionFilter(int);
__declspec(dllimport) int __stdcall TerminateProcess(int, int);
__declspec(dllimport) int __stdcall UnhandledExceptionFilter(int);
__declspec(dllimport) int __stdcall WideCharToMultiByte(int, int, int, int, int, int, int, int);
__declspec(dllimport) int __stdcall WriteConsoleW(int, int, int, int, int);
__declspec(dllimport) int __stdcall WriteFile(int, int, int, int, int);

// called, and not written here: they stop the program
uint64_t sub_4016ca() { for (;;) __debugbreak(); }
uint64_t sub_4016de() { for (;;) __debugbreak(); }
uint64_t sub_4018e5() { for (;;) __debugbreak(); }
uint64_t sub_4018f8() { for (;;) __debugbreak(); }
uint64_t sub_401ac1() { for (;;) __debugbreak(); }
uint64_t sub_401c2f() { for (;;) __debugbreak(); }
uint64_t sub_40201d() { for (;;) __debugbreak(); }
uint64_t sub_4021f0() { for (;;) __debugbreak(); }
uint64_t sub_402638() { for (;;) __debugbreak(); }
uint64_t sub_402678() { for (;;) __debugbreak(); }
uint64_t sub_4026bb() { for (;;) __debugbreak(); }
uint64_t sub_4026f5() { for (;;) __debugbreak(); }
uint64_t sub_40273e() { for (;;) __debugbreak(); }
uint64_t sub_402778() { for (;;) __debugbreak(); }
uint64_t sub_4027b2() { for (;;) __debugbreak(); }
uint64_t sub_4027ef() { for (;;) __debugbreak(); }
uint64_t sub_403668() { for (;;) __debugbreak(); }
uint64_t sub_403757() { for (;;) __debugbreak(); }
uint64_t sub_403767() { for (;;) __debugbreak(); }
uint64_t sub_40376f() { for (;;) __debugbreak(); }
uint64_t sub_403806() { for (;;) __debugbreak(); }
uint64_t sub_4039ba() { for (;;) __debugbreak(); }
uint64_t sub_403a60() { for (;;) __debugbreak(); }
uint64_t sub_403aa2() { for (;;) __debugbreak(); }
uint64_t sub_403ab1() { for (;;) __debugbreak(); }
uint64_t sub_403af3() { for (;;) __debugbreak(); }
uint64_t sub_404042() { for (;;) __debugbreak(); }
uint64_t sub_404046() { for (;;) __debugbreak(); }
uint64_t sub_4042b8() { for (;;) __debugbreak(); }
uint64_t sub_40435d() { for (;;) __debugbreak(); }
uint64_t sub_4043a8() { for (;;) __debugbreak(); }
uint64_t sub_4043b4() { for (;;) __debugbreak(); }
uint64_t sub_40449c() { for (;;) __debugbreak(); }
uint64_t sub_40462a() { for (;;) __debugbreak(); }
uint64_t sub_4047aa() { for (;;) __debugbreak(); }
uint64_t sub_4048f9() { for (;;) __debugbreak(); }
uint64_t sub_404a43() { for (;;) __debugbreak(); }
uint64_t sub_404ef1() { for (;;) __debugbreak(); }
uint64_t sub_4053e9() { for (;;) __debugbreak(); }
uint64_t sub_405477() { for (;;) __debugbreak(); }
uint64_t sub_405a63() { for (;;) __debugbreak(); }
uint64_t sub_405d44() { for (;;) __debugbreak(); }
uint64_t sub_405e64() { for (;;) __debugbreak(); }
uint64_t sub_405eba() { for (;;) __debugbreak(); }
uint64_t sub_405f13() { for (;;) __debugbreak(); }
uint64_t sub_405f75() { for (;;) __debugbreak(); }
uint64_t sub_40607f() { for (;;) __debugbreak(); }
uint64_t sub_406277() { for (;;) __debugbreak(); }
uint64_t sub_40657a() { for (;;) __debugbreak(); }
uint64_t sub_406c66() { for (;;) __debugbreak(); }
uint64_t sub_406cc9() { for (;;) __debugbreak(); }
uint64_t sub_406dc0() { for (;;) __debugbreak(); }
uint64_t sub_406e43() { for (;;) __debugbreak(); }
uint64_t sub_406ed5() { for (;;) __debugbreak(); }
uint64_t sub_406f5f() { for (;;) __debugbreak(); }
uint64_t sub_406f6b() { for (;;) __debugbreak(); }
uint64_t sub_406fb6() { for (;;) __debugbreak(); }
uint64_t sub_4070e3() { for (;;) __debugbreak(); }
uint64_t sub_407294() { for (;;) __debugbreak(); }
uint64_t sub_407396() { for (;;) __debugbreak(); }
uint64_t sub_407d40() { for (;;) __debugbreak(); }
uint64_t sub_40887e() { for (;;) __debugbreak(); }
uint64_t sub_40891d() { for (;;) __debugbreak(); }
uint64_t sub_40894a() { for (;;) __debugbreak(); }
uint64_t sub_408985() { for (;;) __debugbreak(); }
uint64_t sub_4089a1() { for (;;) __debugbreak(); }
uint64_t sub_408fbe() { for (;;) __debugbreak(); }
uint64_t sub_409047() { for (;;) __debugbreak(); }
uint64_t sub_409739() { for (;;) __debugbreak(); }
uint64_t sub_409768() { for (;;) __debugbreak(); }
uint64_t sub_409cfc() { for (;;) __debugbreak(); }
uint64_t sub_409d6f() { for (;;) __debugbreak(); }
uint64_t sub_40a984() { for (;;) __debugbreak(); }
uint64_t sub_40a9f7() { for (;;) __debugbreak(); }
uint64_t sub_40b829() { for (;;) __debugbreak(); }
uint64_t sub_40b83c() { for (;;) __debugbreak(); }
uint64_t sub_40bbf0() { for (;;) __debugbreak(); }
uint64_t sub_40bc20() { for (;;) __debugbreak(); }
uint64_t asm_mov() { for (;;) __debugbreak(); }
uint64_t asm_pushfd() { for (;;) __debugbreak(); }

int __cdecl sub_401000();
int __cdecl sub_40105d();
int __cdecl sub_40119b();
int __cdecl sub_401260();
int __cdecl sub_401420();
int __cdecl sub_401717();
int __cdecl sub_401778();
unsigned __int8 __cdecl sub_4017ad();
int __cdecl sub_4017e6();
int __cdecl sub_40190a(unsigned __int8 a1);
int __cdecl sub_40194f();
int __cdecl sub_40198a();
int __cdecl sub_40199f();
int __cdecl sub_401a3e();
int __cdecl sub_401a42();
int __cdecl sub_401a45();
int __cdecl sub_401a4b();
int __cdecl sub_401a4e();
int __cdecl sub_401a51();
int __cdecl sub_401a5d();
void __cdecl sub_401a7e();
void __cdecl sub_401a7f();
int __cdecl sub_401a80();
int __cdecl sub_401a86();
int __cdecl sub_401a8c();
int __cdecl sub_401aa9();
int __cdecl sub_401ab5();
int __cdecl sub_401abb();
int __cdecl sub_401bdc();
int __cdecl sub_401bdf();
int __cdecl sub_401c23();
void __cdecl sub_401ce0();
void __cdecl sub_401d26();
int __cdecl sub_401d3b();
int __cdecl sub_401edc();
void __cdecl sub_401ee9();
int __cdecl sub_40201e();
int __cdecl sub_402058();
int __cdecl sub_4020f4();
int __cdecl sub_402190();
unsigned __int8 __cdecl sub_40234a();
__int64 __cdecl sub_4023a0(int a1, unsigned int a2, unsigned __int8 a3, unsigned int a4);
int __cdecl sub_4024fa();
int __cdecl sub_402517();
int __cdecl sub_4025b7();
int __cdecl sub_402835();
int __cdecl sub_402a0c();
unsigned __int8 __cdecl sub_402a5a();
int __cdecl sub_402ac5();
int __cdecl sub_402c30();
int __cdecl sub_402cbc();
int __cdecl sub_402e40();
int __fastcall sub_402e6e();
int __cdecl sub_402eb8();
int __cdecl sub_40304e();
int __cdecl sub_4031c3();
int __cdecl sub_403218();
int __cdecl sub_4032ab();
int __fastcall sub_40350f();
int __cdecl sub_40357c();
int __cdecl sub_403590();
int __cdecl sub_403772();
void __cdecl sub_403781();
int __cdecl sub_4037c2();
int __cdecl sub_403870();
int __cdecl sub_4038eb();
int __cdecl sub_403901();
int __cdecl sub_40395a();
int __cdecl sub_403960();
int __cdecl sub_4039c3();
int __cdecl sub_403a2b();
int __cdecl sub_403a5a();
int __cdecl sub_403aa5();
int __cdecl sub_403af6();
int __cdecl sub_403b02();
int __cdecl sub_403b2a();
int __cdecl sub_403b52();
int __fastcall sub_403c91();
int __cdecl sub_403dd2();
int __cdecl sub_403de8();
int __cdecl sub_403e05();
int __cdecl sub_403e42();
int __fastcall sub_403f66();
int __cdecl sub_403f97();
int __cdecl sub_403fbb();
void __cdecl sub_404056();
int __cdecl sub_404090();
int __cdecl sub_4040de();
int __cdecl sub_40417b();
int __fastcall sub_4041d8();
int __cdecl sub_4042fc();
int __cdecl sub_4043f0();
int __cdecl sub_404424();
int __cdecl sub_404474();
int __cdecl sub_4045df();
int __cdecl sub_4046ae();
int __fastcall sub_404779();
int __cdecl sub_4048e5();
int __cdecl sub_404f28();
int __cdecl sub_404f34();
int __fastcall sub_404f5c();
int __cdecl sub_40505e();
int __cdecl sub_405136();
int __cdecl sub_4052ca(int a1, unsigned __int8 a2);
unsigned __int8 __cdecl sub_4053cb();
int __cdecl sub_40547a();
int __cdecl sub_40548b();
int __cdecl sub_40567c();
int __cdecl sub_4056fd(int a1, unsigned __int8 a2, unsigned int a3, unsigned __int8 a4);
int __cdecl sub_405756(unsigned __int8 a1);
int __cdecl sub_40576e();
int __cdecl sub_4057a5();
int __cdecl sub_405bb4();
int __cdecl sub_405bfc();
int __cdecl sub_405c2d();
int __cdecl sub_405cc9();
int __cdecl sub_40613c();
int __cdecl sub_4061eb();
int __cdecl sub_40627a();
int __cdecl sub_4063c4();
int __cdecl sub_40647a();
int __cdecl sub_40657d();
int __cdecl sub_40685f();
void __cdecl sub_40697c();
int __cdecl sub_40699c();
int __cdecl sub_406b63();
int __cdecl sub_406d2d();
int __fastcall sub_406e90();
int __cdecl sub_406ec1();
int __fastcall sub_40702f();
int __cdecl sub_40709f();
int __cdecl sub_407b5a();
int __cdecl sub_407b6e();
int __cdecl sub_408293();
int __cdecl sub_4084b0();
int __cdecl sub_408709();
int __cdecl sub_4087c8();
int __cdecl sub_40882e();
int __cdecl sub_408875();
int __cdecl sub_408923();
int __cdecl sub_40894d();
int __cdecl sub_408ab1();
int __cdecl sub_408b48();
int __cdecl sub_408b51();
int __cdecl sub_408b8f();
void __cdecl sub_40b940();
int __cdecl sub_40b9e0();
int __cdecl sub_401088();
int __cdecl sub_4010a7();
int __cdecl sub_4010df();
int __cdecl sub_4011d7();
int __cdecl sub_401734();
unsigned __int8 __cdecl sub_401927(unsigned __int8 a1, unsigned __int8 a2);
void __cdecl sub_401c70();
int __cdecl sub_401efa();
int __cdecl sub_4021a3();
unsigned __int8 __cdecl sub_402378(unsigned __int8 a1);
void __cdecl sub_402859(unsigned __int8 a1);
int __cdecl sub_402a3f();
unsigned __int8 __cdecl sub_402a96();
int __cdecl sub_402e3a();
int __cdecl sub_403223();
int __cdecl sub_403252();
void __cdecl sub_40337c();
int __cdecl sub_4033da();
int __cdecl sub_403540();
int __cdecl sub_403636();
int __cdecl sub_403655();
int __cdecl sub_40388e();
int __cdecl sub_40389d();
int __cdecl sub_403966();
int __cdecl sub_403a25();
int __cdecl sub_403fa9();
void __fastcall sub_404138();
int __cdecl sub_40425b();
int __cdecl sub_404285();
int __cdecl sub_404974();
int __cdecl sub_404984();
int __cdecl sub_4049b7();
int __cdecl sub_4049fa();
int __cdecl sub_404a1d();
int __cdecl sub_404a30();
int __cdecl sub_404beb();
int __cdecl sub_404c81();
void __fastcall sub_404e05();
int __fastcall sub_404e2a();
int __fastcall sub_404e5f();
int __cdecl sub_404ee6();
int __cdecl sub_405020();
__int64 __cdecl sub_4050d1();
int __cdecl sub_405b14();
int __cdecl sub_405b68();
int __cdecl sub_405c13();
int __cdecl sub_406283();
int __cdecl sub_4062a6();
int __cdecl sub_4062c9();
int __cdecl sub_40635a();
int __fastcall sub_4065b2();
void __cdecl sub_4065d8();
void __cdecl sub_4066d6();
void __cdecl sub_40673f();
void __cdecl sub_40677b();
void __cdecl sub_406a19();
void __cdecl sub_406b8c();
int __cdecl sub_406bbc();
int __cdecl sub_406be5();
int __cdecl sub_406ccc();
int __cdecl sub_406cdd();
int __cdecl sub_406f19();
int __cdecl sub_406f62();
int __cdecl sub_406fb9();
int __cdecl sub_406fc5();
int __cdecl sub_406fed();
int __cdecl sub_407060();
int __fastcall sub_407088();
__int64 __cdecl sub_4070da();
void __cdecl sub_4072a3();
__int64 __cdecl sub_4072eb();
__int64 __cdecl sub_407698();
int __cdecl sub_407731();
int __cdecl sub_40787b();
int __cdecl sub_407898();
int __cdecl sub_4078b2();
int __cdecl sub_4079ac();
int __cdecl sub_4079c6();
int __cdecl sub_4079f3();
int __cdecl sub_407a20();
int __cdecl sub_407b82();
int __cdecl sub_407d00();
int __cdecl sub_40818b();
int __cdecl sub_4081a0();
int __cdecl sub_4081e0();
int __cdecl sub_4081f7();
int __cdecl sub_4084fb();
int __cdecl sub_408524();
__int64 __cdecl sub_4085ee();
int __cdecl sub_4086aa();
int __cdecl sub_4086d6();
int __cdecl sub_408772();
int __cdecl sub_408956();
int __cdecl sub_408a78(unsigned __int8 a1, int a2);
int __cdecl sub_408c17();
int __cdecl sub_408cce();
int __cdecl sub_408f76();
int __cdecl sub_40904a();
int __cdecl sub_409056();
int __cdecl sub_40907e();
int __cdecl sub_4092a0();
int __cdecl sub_40930d();
int __cdecl sub_409383();
int __cdecl sub_409462();
int __cdecl sub_409550();
int __cdecl sub_40967d();
int __cdecl sub_40973f();
__int64 __cdecl sub_409bed();
__int64 __cdecl sub_409c6b();
int __cdecl sub_409c86();
int __cdecl sub_409d72();
int __cdecl sub_409d80();
int __cdecl sub_409de1();
int __cdecl sub_40a9fa();
int __cdecl sub_40aa06();
int __cdecl sub_40aa2e();
int __cdecl sub_40aaad();
int __cdecl sub_40ab49();
int __cdecl sub_40ab84();
int __cdecl sub_40b989();
int __cdecl sub_40c1a0(unsigned int a1, unsigned __int8 a2);

// variables of the program, as they are when it starts: their name says where they are
#pragma pack(push, 1)
struct data_40d1cc { // next to each other, as in the program
  void *off_40d1cc[3];
  unsigned __int8 byte_40d1d8[4];
  unsigned __int8 byte_40d1dc[36]; // its end is not proven
  void *off_40d200[4]; // its end is not proven
  unsigned __int8 byte_40d210[20];
  unsigned __int8 byte_40d224[60]; // its end is not proven
  unsigned __int8 byte_40d260[60];
  unsigned __int8 byte_40d29c[212]; // its end is not proven
  void *more_40d370[100];
};
extern struct data_40d1cc data_40d1cc;
#define off_40d1cc data_40d1cc.off_40d1cc
#define byte_40d1d8 data_40d1cc.byte_40d1d8
#define byte_40d1dc data_40d1cc.byte_40d1dc
#define off_40d200 data_40d1cc.off_40d200
#define byte_40d210 data_40d1cc.byte_40d210
#define byte_40d224 data_40d1cc.byte_40d224
#define byte_40d260 data_40d1cc.byte_40d260
#define byte_40d29c data_40d1cc.byte_40d29c
struct data_40d5a4 { // next to each other, as in the program
  unsigned __int8 byte_40d5a4[12]; // its end is not proven
  unsigned __int8 byte_40d5b0[16]; // its end is not proven
};
extern struct data_40d5a4 data_40d5a4;
#define byte_40d5a4 data_40d5a4.byte_40d5a4
#define byte_40d5b0 data_40d5a4.byte_40d5b0
struct data_40d5d0 { // next to each other, as in the program
  unsigned __int8 byte_40d5d0[12];
  unsigned __int8 byte_40d5dc[4]; // its end is not proven
  unsigned __int8 byte_40d5e0[4];
  unsigned __int8 byte_40d5e4[8];
  unsigned __int8 byte_40d5ec[4]; // its end is not proven
  unsigned __int8 byte_40d5f0[4];
  unsigned __int8 byte_40d5f4[8];
  unsigned __int8 byte_40d5fc[4]; // its end is not proven
  unsigned __int8 unnamed_40d600[4];
  unsigned __int8 byte_40d604[8];
  unsigned __int8 byte_40d60c[4]; // its end is not proven
  unsigned __int8 byte_40d610[4];
  unsigned __int8 byte_40d614[12]; // its end is not proven
};
extern struct data_40d5d0 data_40d5d0;
#define byte_40d5d0 data_40d5d0.byte_40d5d0
#define byte_40d5dc data_40d5d0.byte_40d5dc
#define byte_40d5e0 data_40d5d0.byte_40d5e0
#define byte_40d5e4 data_40d5d0.byte_40d5e4
#define byte_40d5ec data_40d5d0.byte_40d5ec
#define byte_40d5f0 data_40d5d0.byte_40d5f0
#define byte_40d5f4 data_40d5d0.byte_40d5f4
#define byte_40d5fc data_40d5d0.byte_40d5fc
#define byte_40d604 data_40d5d0.byte_40d604
#define byte_40d60c data_40d5d0.byte_40d60c
#define byte_40d610 data_40d5d0.byte_40d610
#define byte_40d614 data_40d5d0.byte_40d614
struct data_40dc10 { // next to each other, as in the program
  int dword_40dc10[89];
  unsigned __int8 unnamed_40dd74[4];
};
#define dword_40dc10 data_40dc10.dword_40dc10
#define unk_40dc14 (*(int (*)[89])((char *)&data_40dc10 + 4))
struct data_40dd88 { // next to each other, as in the program
  unsigned __int8 byte_40dd88[12];
  unsigned __int8 byte_40dd94[12]; // its end is not proven
  unsigned __int8 byte_40dda0[12];
  unsigned __int8 byte_40ddac[12];
  void *off_40ddb8[20]; // its end is not proven
  unsigned __int8 byte_40de08[72]; // its end is not proven
  unsigned __int8 byte_40de50[64]; // its end is not proven
  unsigned __int8 byte_40de90[56];
  unsigned __int8 byte_40dec8[72]; // its end is not proven
  unsigned __int8 byte_40df10[96]; // its end is not proven
  unsigned __int8 byte_40df70[76];
  unsigned __int8 byte_40dfbc[60];
  unsigned __int8 byte_40dff8[64];
  unsigned __int8 byte_40e038[60];
  unsigned __int8 byte_40e074[60]; // its end is not proven
  unsigned __int8 byte_40e0b0[80]; // its end is not proven
  unsigned __int8 byte_40e100[88];
  unsigned __int8 byte_40e158[88]; // its end is not proven
  unsigned __int8 byte_40e1b0[72];
  unsigned __int8 byte_40e1f8[80];
  unsigned __int8 byte_40e248[16];
  unsigned __int8 byte_40e258[400];
  unsigned __int8 byte_40e3e8[640];
  unsigned __int8 byte_40e668[384];
  unsigned __int8 byte_40e7e8[264]; // its end is not proven
};
extern struct data_40dd88 data_40dd88;
#define byte_40dd88 data_40dd88.byte_40dd88
#define byte_40dd94 data_40dd88.byte_40dd94
#define byte_40dda0 data_40dd88.byte_40dda0
#define byte_40ddac data_40dd88.byte_40ddac
#define off_40ddb8 data_40dd88.off_40ddb8
#define byte_40de08 data_40dd88.byte_40de08
#define byte_40de50 data_40dd88.byte_40de50
#define byte_40de90 data_40dd88.byte_40de90
#define byte_40dec8 data_40dd88.byte_40dec8
#define byte_40df10 data_40dd88.byte_40df10
#define byte_40df70 data_40dd88.byte_40df70
#define byte_40dfbc data_40dd88.byte_40dfbc
#define byte_40dff8 data_40dd88.byte_40dff8
#define byte_40e038 data_40dd88.byte_40e038
#define byte_40e074 data_40dd88.byte_40e074
#define byte_40e0b0 data_40dd88.byte_40e0b0
#define byte_40e100 data_40dd88.byte_40e100
#define byte_40e158 data_40dd88.byte_40e158
#define byte_40e1b0 data_40dd88.byte_40e1b0
#define byte_40e1f8 data_40dd88.byte_40e1f8
#define byte_40e248 data_40dd88.byte_40e248
#define byte_40e258 data_40dd88.byte_40e258
#define byte_40e3e8 data_40dd88.byte_40e3e8
#define byte_40e668 data_40dd88.byte_40e668
#define byte_40e7e8 data_40dd88.byte_40e7e8
struct data_40ea14 { // next to each other, as in the program
  unsigned __int8 byte_40ea14[8];
  unsigned __int8 byte_40ea1c[8];
  unsigned __int8 byte_40ea24[8];
  unsigned __int8 byte_40ea2c[8];
  unsigned __int8 byte_40ea34[8];
  unsigned __int8 byte_40ea3c[8];
  unsigned __int8 byte_40ea44[8];
  unsigned __int8 byte_40ea4c[16];
  unsigned __int8 byte_40ea5c[16];
  unsigned __int8 byte_40ea6c[16];
  unsigned __int8 byte_40ea7c[20]; // its end is not proven
  unsigned __int8 byte_40ea90[20];
  unsigned __int8 byte_40eaa4[16];
  unsigned __int8 byte_40eab4[20];
  unsigned __int8 byte_40eac8[8]; // its end is not proven
  unsigned __int8 byte_40ead0[8];
  unsigned __int8 byte_40ead8[8]; // its end is not proven
  unsigned __int8 byte_40eae0[8];
  unsigned __int8 byte_40eae8[8]; // its end is not proven
  unsigned __int8 byte_40eaf0[8];
  unsigned __int8 byte_40eaf8[8]; // its end is not proven
  unsigned __int8 byte_40eb00[8];
  unsigned __int8 byte_40eb08[8]; // its end is not proven
  unsigned __int8 byte_40eb10[8];
  unsigned __int8 byte_40eb18[8]; // its end is not proven
  unsigned __int8 byte_40eb20[8];
  unsigned __int8 byte_40eb28[16];
  unsigned __int8 byte_40eb38[20];
  unsigned __int8 byte_40eb4c[12];
  unsigned __int8 byte_40eb58[12];
  unsigned __int8 byte_40eb64[12]; // its end is not proven
  unsigned __int8 byte_40eb70[12];
  unsigned __int8 byte_40eb7c[16];
  unsigned __int8 byte_40eb8c[20]; // its end is not proven
  unsigned __int8 byte_40eba0[16]; // its end is not proven
  unsigned __int8 byte_40ebb0[20];
  unsigned __int8 byte_40ebc4[20];
  unsigned __int8 byte_40ebd8[8]; // its end is not proven
  unsigned __int8 byte_40ebe0[8];
  unsigned __int8 byte_40ebe8[20];
  unsigned __int8 byte_40ebfc[40];
  unsigned __int8 byte_40ec24[20];
  unsigned __int8 byte_40ec38[16];
  void *off_40ec48[43];
  unsigned __int8 more_40ecf4[8];
  void *more_40ecfc[44];
  unsigned __int8 more_40edac[12];
  int dword_40edb8[456];
  unsigned __int8 byte_40f4d8[8]; // its end is not proven
  unsigned __int8 byte_40f4e0[8];
  unsigned __int8 byte_40f4e8[8]; // its end is not proven
  unsigned __int8 byte_40f4f0[16]; // its end is not proven
  unsigned __int8 byte_40f500[8];
  unsigned __int8 byte_40f508[8]; // its end is not proven
  unsigned __int8 byte_40f510[8];
  unsigned __int8 byte_40f518[8]; // its end is not proven
  unsigned __int8 byte_40f520[8];
  unsigned __int8 byte_40f528[8]; // its end is not proven
  unsigned __int8 byte_40f530[8];
  unsigned __int8 byte_40f538[8]; // its end is not proven
  unsigned __int8 byte_40f540[8];
  unsigned __int8 byte_40f548[8]; // its end is not proven
  unsigned __int8 byte_40f550[8];
  unsigned __int8 byte_40f558[8]; // its end is not proven
  unsigned __int8 byte_40f560[8];
  unsigned __int8 byte_40f568[8]; // its end is not proven
  unsigned __int8 byte_40f570[8];
  unsigned __int8 byte_40f578[8]; // its end is not proven
  unsigned __int8 byte_40f580[8];
  unsigned __int8 byte_40f588[8]; // its end is not proven
  unsigned __int8 byte_40f590[8];
  unsigned __int8 byte_40f598[8]; // its end is not proven
  unsigned __int8 byte_40f5a0[8];
  unsigned __int8 byte_40f5a8[8]; // its end is not proven
  unsigned __int8 byte_40f5b0[8];
  unsigned __int8 byte_40f5b8[8]; // its end is not proven
  unsigned __int8 byte_40f5c0[8];
  unsigned __int8 byte_40f5c8[8]; // its end is not proven
  unsigned __int8 byte_40f5d0[8];
  unsigned __int8 byte_40f5d8[8]; // its end is not proven
  unsigned __int8 byte_40f5e0[8];
  unsigned __int8 byte_40f5e8[8]; // its end is not proven
  unsigned __int8 byte_40f5f0[8];
  unsigned __int8 byte_40f5f8[8]; // its end is not proven
  unsigned __int8 byte_40f600[8];
  unsigned __int8 byte_40f608[8]; // its end is not proven
  unsigned __int8 byte_40f610[8];
  unsigned __int8 byte_40f618[8]; // its end is not proven
  unsigned __int8 byte_40f620[8];
  unsigned __int8 byte_40f628[8]; // its end is not proven
  unsigned __int8 byte_40f630[8];
  unsigned __int8 byte_40f638[8]; // its end is not proven
  unsigned __int8 byte_40f640[8];
  unsigned __int8 byte_40f648[8]; // its end is not proven
  unsigned __int8 byte_40f650[8];
  unsigned __int8 byte_40f658[8]; // its end is not proven
  unsigned __int8 byte_40f660[8];
  unsigned __int8 byte_40f668[8]; // its end is not proven
  unsigned __int8 byte_40f670[8];
  unsigned __int8 byte_40f678[8]; // its end is not proven
  unsigned __int8 byte_40f680[8];
  unsigned __int8 byte_40f688[8]; // its end is not proven
  unsigned __int8 byte_40f690[8];
  unsigned __int8 byte_40f698[8]; // its end is not proven
  unsigned __int8 byte_40f6a0[8];
  unsigned __int8 byte_40f6a8[8]; // its end is not proven
  unsigned __int8 byte_40f6b0[8];
  unsigned __int8 byte_40f6b8[8]; // its end is not proven
  unsigned __int8 byte_40f6c0[8];
  unsigned __int8 byte_40f6c8[8]; // its end is not proven
  unsigned __int8 byte_40f6d0[8];
  unsigned __int8 byte_40f6d8[8]; // its end is not proven
  unsigned __int8 byte_40f6e0[8];
  unsigned __int8 byte_40f6e8[12];
  unsigned __int8 byte_40f6f4[12]; // its end is not proven
  unsigned __int8 byte_40f700[12];
  unsigned __int8 byte_40f70c[12];
  unsigned __int8 byte_40f718[12];
  unsigned __int8 byte_40f724[12]; // its end is not proven
  unsigned __int8 byte_40f730[12];
  unsigned __int8 byte_40f73c[12];
  unsigned __int8 byte_40f748[12];
  unsigned __int8 byte_40f754[12]; // its end is not proven
  unsigned __int8 byte_40f760[12];
  unsigned __int8 byte_40f76c[12];
  unsigned __int8 byte_40f778[12];
  unsigned __int8 byte_40f784[12]; // its end is not proven
  unsigned __int8 byte_40f790[12];
  unsigned __int8 byte_40f79c[12];
  unsigned __int8 byte_40f7a8[12];
  unsigned __int8 byte_40f7b4[12]; // its end is not proven
  unsigned __int8 byte_40f7c0[12];
  unsigned __int8 byte_40f7cc[12];
  unsigned __int8 byte_40f7d8[12];
  unsigned __int8 byte_40f7e4[12]; // its end is not proven
  unsigned __int8 byte_40f7f0[12];
  unsigned __int8 byte_40f7fc[12];
  unsigned __int8 byte_40f808[12];
  unsigned __int8 byte_40f814[12]; // its end is not proven
  unsigned __int8 byte_40f820[12];
  unsigned __int8 byte_40f82c[12];
  unsigned __int8 byte_40f838[12];
  unsigned __int8 byte_40f844[12]; // its end is not proven
  unsigned __int8 byte_40f850[12];
  unsigned __int8 byte_40f85c[12];
  unsigned __int8 byte_40f868[12];
  unsigned __int8 byte_40f874[12]; // its end is not proven
  unsigned __int8 byte_40f880[12];
  unsigned __int8 byte_40f88c[12];
  unsigned __int8 byte_40f898[24]; // its end is not proven
  unsigned __int8 byte_40f8b0[12];
  unsigned __int8 byte_40f8bc[12];
  unsigned __int8 byte_40f8c8[12];
  unsigned __int8 byte_40f8d4[12]; // its end is not proven
  unsigned __int8 byte_40f8e0[12];
  unsigned __int8 byte_40f8ec[12];
  unsigned __int8 byte_40f8f8[12];
  unsigned __int8 byte_40f904[12]; // its end is not proven
  unsigned __int8 byte_40f910[12];
  unsigned __int8 byte_40f91c[12];
  unsigned __int8 byte_40f928[12];
  unsigned __int8 byte_40f934[12]; // its end is not proven
  unsigned __int8 byte_40f940[12];
  unsigned __int8 byte_40f94c[12];
  unsigned __int8 byte_40f958[12];
  unsigned __int8 byte_40f964[24];
  unsigned __int8 byte_40f97c[12];
  unsigned __int8 byte_40f988[12];
  unsigned __int8 byte_40f994[12]; // its end is not proven
  unsigned __int8 byte_40f9a0[12];
  unsigned __int8 byte_40f9ac[12];
  unsigned __int8 byte_40f9b8[12];
  unsigned __int8 byte_40f9c4[12]; // its end is not proven
  unsigned __int8 byte_40f9d0[12];
  unsigned __int8 byte_40f9dc[12];
  unsigned __int8 byte_40f9e8[12];
  unsigned __int8 byte_40f9f4[12]; // its end is not proven
  unsigned __int8 byte_40fa00[12];
  unsigned __int8 byte_40fa0c[12];
  unsigned __int8 byte_40fa18[16];
  unsigned __int8 byte_40fa28[16];
  unsigned __int8 byte_40fa38[16];
  unsigned __int8 byte_40fa48[16];
  unsigned __int8 byte_40fa58[12];
  unsigned __int8 byte_40fa64[12]; // its end is not proven
  unsigned __int8 byte_40fa70[12];
  unsigned __int8 byte_40fa7c[12];
  unsigned __int8 byte_40fa88[12];
  unsigned __int8 byte_40fa94[12]; // its end is not proven
  unsigned __int8 byte_40faa0[12];
  unsigned __int8 byte_40faac[12];
  unsigned __int8 byte_40fab8[12];
  unsigned __int8 byte_40fac4[12]; // its end is not proven
  unsigned __int8 byte_40fad0[12];
  unsigned __int8 byte_40fadc[24];
  unsigned __int8 byte_40faf4[12]; // its end is not proven
  unsigned __int8 byte_40fb00[24];
  unsigned __int8 byte_40fb18[12];
  unsigned __int8 byte_40fb24[12]; // its end is not proven
  unsigned __int8 byte_40fb30[24];
  unsigned __int8 byte_40fb48[16];
  unsigned __int8 byte_40fb58[12];
  unsigned __int8 byte_40fb64[12]; // its end is not proven
  unsigned __int8 byte_40fb70[12];
  unsigned __int8 byte_40fb7c[12];
  unsigned __int8 byte_40fb88[12];
  unsigned __int8 byte_40fb94[12]; // its end is not proven
  unsigned __int8 byte_40fba0[24];
  unsigned __int8 byte_40fbb8[12];
  unsigned __int8 byte_40fbc4[16];
  unsigned __int8 byte_40fbd4[12]; // its end is not proven
  unsigned __int8 byte_40fbe0[12];
  unsigned __int8 byte_40fbec[12];
  unsigned __int8 byte_40fbf8[12];
  unsigned __int8 byte_40fc04[12]; // its end is not proven
  unsigned __int8 byte_40fc10[12];
  unsigned __int8 byte_40fc1c[12];
  unsigned __int8 byte_40fc28[16];
  unsigned __int8 byte_40fc38[12];
  unsigned __int8 byte_40fc44[12]; // its end is not proven
  unsigned __int8 byte_40fc50[12];
  unsigned __int8 byte_40fc5c[12];
  unsigned __int8 byte_40fc68[12];
  unsigned __int8 byte_40fc74[12]; // its end is not proven
  unsigned __int8 byte_40fc80[24];
  unsigned __int8 byte_40fc98[16];
  unsigned __int8 byte_40fca8[12];
  unsigned __int8 byte_40fcb4[12]; // its end is not proven
  unsigned __int8 byte_40fcc0[12];
  unsigned __int8 byte_40fccc[12];
  unsigned __int8 byte_40fcd8[24]; // its end is not proven
  unsigned __int8 byte_40fcf0[16]; // its end is not proven
  unsigned __int8 byte_40fd00[12];
  unsigned __int8 byte_40fd0c[12];
  unsigned __int8 byte_40fd18[12];
  unsigned __int8 byte_40fd24[24];
  unsigned __int8 byte_40fd3c[16];
  unsigned __int8 byte_40fd4c[12];
  unsigned __int8 byte_40fd58[12];
  unsigned __int8 byte_40fd64[12]; // its end is not proven
  unsigned __int8 byte_40fd70[16]; // its end is not proven
  unsigned __int8 byte_40fd80[12];
  unsigned __int8 byte_40fd8c[12];
  unsigned __int8 byte_40fd98[12];
  unsigned __int8 byte_40fda4[16];
  unsigned __int8 byte_40fdb4[12]; // its end is not proven
  unsigned __int8 byte_40fdc0[12];
  unsigned __int8 byte_40fdcc[12];
  unsigned __int8 byte_40fdd8[12];
  unsigned __int8 byte_40fde4[12]; // its end is not proven
  unsigned __int8 byte_40fdf0[12];
  unsigned __int8 byte_40fdfc[12];
  unsigned __int8 byte_40fe08[12];
  unsigned __int8 byte_40fe14[12]; // its end is not proven
  unsigned __int8 byte_40fe20[12];
  unsigned __int8 byte_40fe2c[12];
  unsigned __int8 byte_40fe38[12];
  unsigned __int8 byte_40fe44[12]; // its end is not proven
  unsigned __int8 byte_40fe50[12];
  unsigned __int8 byte_40fe5c[12];
  unsigned __int8 byte_40fe68[12];
  unsigned __int8 byte_40fe74[12]; // its end is not proven
  unsigned __int8 byte_40fe80[12];
  unsigned __int8 byte_40fe8c[12];
  unsigned __int8 byte_40fe98[12];
  unsigned __int8 byte_40fea4[12]; // its end is not proven
  unsigned __int8 byte_40feb0[12];
  unsigned __int8 byte_40febc[16];
  unsigned __int8 byte_40fecc[12];
  void *off_40fed8[1]; // its end is not proven
  int dword_40fedc[455];
  unsigned __int8 byte_4105f8[12];
  unsigned __int8 byte_410604[12]; // its end is not proven
  unsigned __int8 byte_410610[12];
  unsigned __int8 byte_41061c[12];
  unsigned __int8 byte_410628[12];
  unsigned __int8 byte_410634[12]; // its end is not proven
  unsigned __int8 byte_410640[12];
  unsigned __int8 byte_41064c[12];
  unsigned __int8 byte_410658[12];
  unsigned __int8 byte_410664[12]; // its end is not proven
  unsigned __int8 byte_410670[12];
  unsigned __int8 byte_41067c[12];
  unsigned __int8 byte_410688[12];
  unsigned __int8 byte_410694[12]; // its end is not proven
  unsigned __int8 byte_4106a0[12];
  unsigned __int8 byte_4106ac[12];
  unsigned __int8 byte_4106b8[12];
  unsigned __int8 byte_4106c4[24];
  unsigned __int8 byte_4106dc[24];
  unsigned __int8 byte_4106f4[12]; // its end is not proven
  unsigned __int8 byte_410700[12];
  unsigned __int8 byte_41070c[12];
  unsigned __int8 byte_410718[24]; // its end is not proven
  unsigned __int8 byte_410730[12];
  unsigned __int8 byte_41073c[12];
  unsigned __int8 byte_410748[12];
  unsigned __int8 byte_410754[12]; // its end is not proven
  unsigned __int8 byte_410760[12];
  unsigned __int8 byte_41076c[12];
  unsigned __int8 byte_410778[12];
  unsigned __int8 byte_410784[12]; // its end is not proven
  unsigned __int8 byte_410790[12];
  unsigned __int8 byte_41079c[16];
  unsigned __int8 byte_4107ac[12];
  unsigned __int8 byte_4107b8[12];
  unsigned __int8 byte_4107c4[12]; // its end is not proven
  unsigned __int8 byte_4107d0[12];
  unsigned __int8 byte_4107dc[12];
  unsigned __int8 byte_4107e8[12];
  unsigned __int8 byte_4107f4[12]; // its end is not proven
  unsigned __int8 byte_410800[12];
  unsigned __int8 byte_41080c[12];
  unsigned __int8 byte_410818[12];
  unsigned __int8 byte_410824[12]; // its end is not proven
  unsigned __int8 byte_410830[12];
  unsigned __int8 byte_41083c[12];
  unsigned __int8 byte_410848[12];
  unsigned __int8 byte_410854[12]; // its end is not proven
  unsigned __int8 byte_410860[12];
  unsigned __int8 byte_41086c[12];
  unsigned __int8 byte_410878[12];
  unsigned __int8 byte_410884[12]; // its end is not proven
  unsigned __int8 byte_410890[12];
  unsigned __int8 byte_41089c[12];
  unsigned __int8 byte_4108a8[12];
  unsigned __int8 byte_4108b4[12]; // its end is not proven
  unsigned __int8 byte_4108c0[12];
  unsigned __int8 byte_4108cc[12];
  unsigned __int8 byte_4108d8[12];
  unsigned __int8 byte_4108e4[12]; // its end is not proven
  unsigned __int8 byte_4108f0[12];
  unsigned __int8 byte_4108fc[12];
  unsigned __int8 byte_410908[12];
  unsigned __int8 byte_410914[12]; // its end is not proven
  unsigned __int8 byte_410920[12];
  unsigned __int8 byte_41092c[12];
  unsigned __int8 byte_410938[12];
  unsigned __int8 byte_410944[12]; // its end is not proven
  unsigned __int8 byte_410950[12];
  unsigned __int8 byte_41095c[12];
  unsigned __int8 byte_410968[12];
  unsigned __int8 byte_410974[12]; // its end is not proven
  unsigned __int8 byte_410980[12];
  unsigned __int8 byte_41098c[12];
  unsigned __int8 byte_410998[12];
  unsigned __int8 byte_4109a4[12]; // its end is not proven
  unsigned __int8 byte_4109b0[12];
  unsigned __int8 byte_4109bc[12];
  unsigned __int8 byte_4109c8[12];
  unsigned __int8 byte_4109d4[12]; // its end is not proven
  unsigned __int8 byte_4109e0[12];
  unsigned __int8 byte_4109ec[12];
  unsigned __int8 byte_4109f8[12];
  unsigned __int8 byte_410a04[12]; // its end is not proven
  unsigned __int8 byte_410a10[12];
  unsigned __int8 byte_410a1c[12];
  unsigned __int8 byte_410a28[12];
  unsigned __int8 byte_410a34[12]; // its end is not proven
  unsigned __int8 byte_410a40[12];
  unsigned __int8 byte_410a4c[12];
  unsigned __int8 byte_410a58[12];
  unsigned __int8 byte_410a64[12]; // its end is not proven
  unsigned __int8 byte_410a70[12];
  unsigned __int8 byte_410a7c[16];
  unsigned __int8 byte_410a8c[12];
  unsigned __int8 byte_410a98[12];
  unsigned __int8 byte_410aa4[12]; // its end is not proven
  unsigned __int8 byte_410ab0[12];
  unsigned __int8 byte_410abc[12];
  unsigned __int8 byte_410ac8[12];
  unsigned __int8 byte_410ad4[12]; // its end is not proven
  unsigned __int8 byte_410ae0[12];
  unsigned __int8 byte_410aec[12];
  unsigned __int8 byte_410af8[12];
  unsigned __int8 byte_410b04[12]; // its end is not proven
  unsigned __int8 byte_410b10[12];
  unsigned __int8 byte_410b1c[12];
  unsigned __int8 byte_410b28[12];
  unsigned __int8 byte_410b34[12]; // its end is not proven
  unsigned __int8 byte_410b40[12];
  unsigned __int8 byte_410b4c[12];
  unsigned __int8 byte_410b58[12];
  unsigned __int8 byte_410b64[12]; // its end is not proven
  unsigned __int8 byte_410b70[12];
  unsigned __int8 byte_410b7c[12];
  unsigned __int8 byte_410b88[16];
  unsigned __int8 byte_410b98[16];
  unsigned __int8 byte_410ba8[16];
  unsigned __int8 byte_410bb8[12];
  unsigned __int8 byte_410bc4[12]; // its end is not proven
  unsigned __int8 byte_410bd0[12];
  unsigned __int8 byte_410bdc[12];
  unsigned __int8 byte_410be8[12];
  unsigned __int8 byte_410bf4[12]; // its end is not proven
  unsigned __int8 byte_410c00[12];
  unsigned __int8 byte_410c0c[12];
  unsigned __int8 byte_410c18[16];
  unsigned __int8 byte_410c28[16];
  unsigned __int8 byte_410c38[16];
  unsigned __int8 byte_410c48[16];
  unsigned __int8 byte_410c58[16];
  unsigned __int8 byte_410c68[16];
  unsigned __int8 byte_410c78[12];
  unsigned __int8 byte_410c84[24];
  unsigned __int8 byte_410c9c[24];
  unsigned __int8 byte_410cb4[24];
  unsigned __int8 byte_410ccc[24];
  unsigned __int8 byte_410ce4[12]; // its end is not proven
  unsigned __int8 byte_410cf0[12];
  unsigned __int8 byte_410cfc[12];
  unsigned __int8 byte_410d08[16];
  unsigned __int8 byte_410d18[12];
  unsigned __int8 byte_410d24[12]; // its end is not proven
  unsigned __int8 byte_410d30[12];
  unsigned __int8 byte_410d3c[12];
  unsigned __int8 byte_410d48[12];
  unsigned __int8 byte_410d54[12]; // its end is not proven
  unsigned __int8 byte_410d60[12];
  unsigned __int8 byte_410d6c[12];
  unsigned __int8 byte_410d78[24]; // its end is not proven
  unsigned __int8 byte_410d90[24];
  unsigned __int8 byte_410da8[12];
  unsigned __int8 byte_410db4[12]; // its end is not proven
  unsigned __int8 byte_410dc0[16]; // its end is not proven
  unsigned __int8 byte_410dd0[16]; // its end is not proven
  unsigned __int8 byte_410de0[12];
  unsigned __int8 byte_410dec[12];
  unsigned __int8 byte_410df8[12];
  unsigned __int8 byte_410e04[12]; // its end is not proven
  unsigned __int8 byte_410e10[12];
  unsigned __int8 byte_410e1c[628]; // its end is not proven
};
extern struct data_40ea14 data_40ea14;
#define byte_40ea14 data_40ea14.byte_40ea14
#define byte_40ea1c data_40ea14.byte_40ea1c
#define byte_40ea24 data_40ea14.byte_40ea24
#define byte_40ea2c data_40ea14.byte_40ea2c
#define byte_40ea34 data_40ea14.byte_40ea34
#define byte_40ea3c data_40ea14.byte_40ea3c
#define byte_40ea44 data_40ea14.byte_40ea44
#define byte_40ea4c data_40ea14.byte_40ea4c
#define byte_40ea5c data_40ea14.byte_40ea5c
#define byte_40ea6c data_40ea14.byte_40ea6c
#define byte_40ea7c data_40ea14.byte_40ea7c
#define byte_40ea90 data_40ea14.byte_40ea90
#define byte_40eaa4 data_40ea14.byte_40eaa4
#define byte_40eab4 data_40ea14.byte_40eab4
#define byte_40eac8 data_40ea14.byte_40eac8
#define byte_40ead0 data_40ea14.byte_40ead0
#define byte_40ead8 data_40ea14.byte_40ead8
#define byte_40eae0 data_40ea14.byte_40eae0
#define byte_40eae8 data_40ea14.byte_40eae8
#define byte_40eaf0 data_40ea14.byte_40eaf0
#define byte_40eaf8 data_40ea14.byte_40eaf8
#define byte_40eb00 data_40ea14.byte_40eb00
#define byte_40eb08 data_40ea14.byte_40eb08
#define byte_40eb10 data_40ea14.byte_40eb10
#define byte_40eb18 data_40ea14.byte_40eb18
#define byte_40eb20 data_40ea14.byte_40eb20
#define byte_40eb28 data_40ea14.byte_40eb28
#define byte_40eb38 data_40ea14.byte_40eb38
#define byte_40eb4c data_40ea14.byte_40eb4c
#define byte_40eb58 data_40ea14.byte_40eb58
#define byte_40eb64 data_40ea14.byte_40eb64
#define byte_40eb70 data_40ea14.byte_40eb70
#define byte_40eb7c data_40ea14.byte_40eb7c
#define byte_40eb8c data_40ea14.byte_40eb8c
#define byte_40eba0 data_40ea14.byte_40eba0
#define byte_40ebb0 data_40ea14.byte_40ebb0
#define byte_40ebc4 data_40ea14.byte_40ebc4
#define byte_40ebd8 data_40ea14.byte_40ebd8
#define byte_40ebe0 data_40ea14.byte_40ebe0
#define byte_40ebe8 data_40ea14.byte_40ebe8
#define byte_40ebfc data_40ea14.byte_40ebfc
#define byte_40ec24 data_40ea14.byte_40ec24
#define byte_40ec38 data_40ea14.byte_40ec38
#define off_40ec48 data_40ea14.off_40ec48
#define dword_40edb8 data_40ea14.dword_40edb8
#define byte_40f4d8 data_40ea14.byte_40f4d8
#define byte_40f4e0 data_40ea14.byte_40f4e0
#define byte_40f4e8 data_40ea14.byte_40f4e8
#define byte_40f4f0 data_40ea14.byte_40f4f0
#define byte_40f500 data_40ea14.byte_40f500
#define byte_40f508 data_40ea14.byte_40f508
#define byte_40f510 data_40ea14.byte_40f510
#define byte_40f518 data_40ea14.byte_40f518
#define byte_40f520 data_40ea14.byte_40f520
#define byte_40f528 data_40ea14.byte_40f528
#define byte_40f530 data_40ea14.byte_40f530
#define byte_40f538 data_40ea14.byte_40f538
#define byte_40f540 data_40ea14.byte_40f540
#define byte_40f548 data_40ea14.byte_40f548
#define byte_40f550 data_40ea14.byte_40f550
#define byte_40f558 data_40ea14.byte_40f558
#define byte_40f560 data_40ea14.byte_40f560
#define byte_40f568 data_40ea14.byte_40f568
#define byte_40f570 data_40ea14.byte_40f570
#define byte_40f578 data_40ea14.byte_40f578
#define byte_40f580 data_40ea14.byte_40f580
#define byte_40f588 data_40ea14.byte_40f588
#define byte_40f590 data_40ea14.byte_40f590
#define byte_40f598 data_40ea14.byte_40f598
#define byte_40f5a0 data_40ea14.byte_40f5a0
#define byte_40f5a8 data_40ea14.byte_40f5a8
#define byte_40f5b0 data_40ea14.byte_40f5b0
#define byte_40f5b8 data_40ea14.byte_40f5b8
#define byte_40f5c0 data_40ea14.byte_40f5c0
#define byte_40f5c8 data_40ea14.byte_40f5c8
#define byte_40f5d0 data_40ea14.byte_40f5d0
#define byte_40f5d8 data_40ea14.byte_40f5d8
#define byte_40f5e0 data_40ea14.byte_40f5e0
#define byte_40f5e8 data_40ea14.byte_40f5e8
#define byte_40f5f0 data_40ea14.byte_40f5f0
#define byte_40f5f8 data_40ea14.byte_40f5f8
#define byte_40f600 data_40ea14.byte_40f600
#define byte_40f608 data_40ea14.byte_40f608
#define byte_40f610 data_40ea14.byte_40f610
#define byte_40f618 data_40ea14.byte_40f618
#define byte_40f620 data_40ea14.byte_40f620
#define byte_40f628 data_40ea14.byte_40f628
#define byte_40f630 data_40ea14.byte_40f630
#define byte_40f638 data_40ea14.byte_40f638
#define byte_40f640 data_40ea14.byte_40f640
#define byte_40f648 data_40ea14.byte_40f648
#define byte_40f650 data_40ea14.byte_40f650
#define byte_40f658 data_40ea14.byte_40f658
#define byte_40f660 data_40ea14.byte_40f660
#define byte_40f668 data_40ea14.byte_40f668
#define byte_40f670 data_40ea14.byte_40f670
#define byte_40f678 data_40ea14.byte_40f678
#define byte_40f680 data_40ea14.byte_40f680
#define byte_40f688 data_40ea14.byte_40f688
#define byte_40f690 data_40ea14.byte_40f690
#define byte_40f698 data_40ea14.byte_40f698
#define byte_40f6a0 data_40ea14.byte_40f6a0
#define byte_40f6a8 data_40ea14.byte_40f6a8
#define byte_40f6b0 data_40ea14.byte_40f6b0
#define byte_40f6b8 data_40ea14.byte_40f6b8
#define byte_40f6c0 data_40ea14.byte_40f6c0
#define byte_40f6c8 data_40ea14.byte_40f6c8
#define byte_40f6d0 data_40ea14.byte_40f6d0
#define byte_40f6d8 data_40ea14.byte_40f6d8
#define byte_40f6e0 data_40ea14.byte_40f6e0
#define byte_40f6e8 data_40ea14.byte_40f6e8
#define byte_40f6f4 data_40ea14.byte_40f6f4
#define byte_40f700 data_40ea14.byte_40f700
#define byte_40f70c data_40ea14.byte_40f70c
#define byte_40f718 data_40ea14.byte_40f718
#define byte_40f724 data_40ea14.byte_40f724
#define byte_40f730 data_40ea14.byte_40f730
#define byte_40f73c data_40ea14.byte_40f73c
#define byte_40f748 data_40ea14.byte_40f748
#define byte_40f754 data_40ea14.byte_40f754
#define byte_40f760 data_40ea14.byte_40f760
#define byte_40f76c data_40ea14.byte_40f76c
#define byte_40f778 data_40ea14.byte_40f778
#define byte_40f784 data_40ea14.byte_40f784
#define byte_40f790 data_40ea14.byte_40f790
#define byte_40f79c data_40ea14.byte_40f79c
#define byte_40f7a8 data_40ea14.byte_40f7a8
#define byte_40f7b4 data_40ea14.byte_40f7b4
#define byte_40f7c0 data_40ea14.byte_40f7c0
#define byte_40f7cc data_40ea14.byte_40f7cc
#define byte_40f7d8 data_40ea14.byte_40f7d8
#define byte_40f7e4 data_40ea14.byte_40f7e4
#define byte_40f7f0 data_40ea14.byte_40f7f0
#define byte_40f7fc data_40ea14.byte_40f7fc
#define byte_40f808 data_40ea14.byte_40f808
#define byte_40f814 data_40ea14.byte_40f814
#define byte_40f820 data_40ea14.byte_40f820
#define byte_40f82c data_40ea14.byte_40f82c
#define byte_40f838 data_40ea14.byte_40f838
#define byte_40f844 data_40ea14.byte_40f844
#define byte_40f850 data_40ea14.byte_40f850
#define byte_40f85c data_40ea14.byte_40f85c
#define byte_40f868 data_40ea14.byte_40f868
#define byte_40f874 data_40ea14.byte_40f874
#define byte_40f880 data_40ea14.byte_40f880
#define byte_40f88c data_40ea14.byte_40f88c
#define byte_40f898 data_40ea14.byte_40f898
#define byte_40f8b0 data_40ea14.byte_40f8b0
#define byte_40f8bc data_40ea14.byte_40f8bc
#define byte_40f8c8 data_40ea14.byte_40f8c8
#define byte_40f8d4 data_40ea14.byte_40f8d4
#define byte_40f8e0 data_40ea14.byte_40f8e0
#define byte_40f8ec data_40ea14.byte_40f8ec
#define byte_40f8f8 data_40ea14.byte_40f8f8
#define byte_40f904 data_40ea14.byte_40f904
#define byte_40f910 data_40ea14.byte_40f910
#define byte_40f91c data_40ea14.byte_40f91c
#define byte_40f928 data_40ea14.byte_40f928
#define byte_40f934 data_40ea14.byte_40f934
#define byte_40f940 data_40ea14.byte_40f940
#define byte_40f94c data_40ea14.byte_40f94c
#define byte_40f958 data_40ea14.byte_40f958
#define byte_40f964 data_40ea14.byte_40f964
#define byte_40f97c data_40ea14.byte_40f97c
#define byte_40f988 data_40ea14.byte_40f988
#define byte_40f994 data_40ea14.byte_40f994
#define byte_40f9a0 data_40ea14.byte_40f9a0
#define byte_40f9ac data_40ea14.byte_40f9ac
#define byte_40f9b8 data_40ea14.byte_40f9b8
#define byte_40f9c4 data_40ea14.byte_40f9c4
#define byte_40f9d0 data_40ea14.byte_40f9d0
#define byte_40f9dc data_40ea14.byte_40f9dc
#define byte_40f9e8 data_40ea14.byte_40f9e8
#define byte_40f9f4 data_40ea14.byte_40f9f4
#define byte_40fa00 data_40ea14.byte_40fa00
#define byte_40fa0c data_40ea14.byte_40fa0c
#define byte_40fa18 data_40ea14.byte_40fa18
#define byte_40fa28 data_40ea14.byte_40fa28
#define byte_40fa38 data_40ea14.byte_40fa38
#define byte_40fa48 data_40ea14.byte_40fa48
#define byte_40fa58 data_40ea14.byte_40fa58
#define byte_40fa64 data_40ea14.byte_40fa64
#define byte_40fa70 data_40ea14.byte_40fa70
#define byte_40fa7c data_40ea14.byte_40fa7c
#define byte_40fa88 data_40ea14.byte_40fa88
#define byte_40fa94 data_40ea14.byte_40fa94
#define byte_40faa0 data_40ea14.byte_40faa0
#define byte_40faac data_40ea14.byte_40faac
#define byte_40fab8 data_40ea14.byte_40fab8
#define byte_40fac4 data_40ea14.byte_40fac4
#define byte_40fad0 data_40ea14.byte_40fad0
#define byte_40fadc data_40ea14.byte_40fadc
#define byte_40faf4 data_40ea14.byte_40faf4
#define byte_40fb00 data_40ea14.byte_40fb00
#define byte_40fb18 data_40ea14.byte_40fb18
#define byte_40fb24 data_40ea14.byte_40fb24
#define byte_40fb30 data_40ea14.byte_40fb30
#define byte_40fb48 data_40ea14.byte_40fb48
#define byte_40fb58 data_40ea14.byte_40fb58
#define byte_40fb64 data_40ea14.byte_40fb64
#define byte_40fb70 data_40ea14.byte_40fb70
#define byte_40fb7c data_40ea14.byte_40fb7c
#define byte_40fb88 data_40ea14.byte_40fb88
#define byte_40fb94 data_40ea14.byte_40fb94
#define byte_40fba0 data_40ea14.byte_40fba0
#define byte_40fbb8 data_40ea14.byte_40fbb8
#define byte_40fbc4 data_40ea14.byte_40fbc4
#define byte_40fbd4 data_40ea14.byte_40fbd4
#define byte_40fbe0 data_40ea14.byte_40fbe0
#define byte_40fbec data_40ea14.byte_40fbec
#define byte_40fbf8 data_40ea14.byte_40fbf8
#define byte_40fc04 data_40ea14.byte_40fc04
#define byte_40fc10 data_40ea14.byte_40fc10
#define byte_40fc1c data_40ea14.byte_40fc1c
#define byte_40fc28 data_40ea14.byte_40fc28
#define byte_40fc38 data_40ea14.byte_40fc38
#define byte_40fc44 data_40ea14.byte_40fc44
#define byte_40fc50 data_40ea14.byte_40fc50
#define byte_40fc5c data_40ea14.byte_40fc5c
#define byte_40fc68 data_40ea14.byte_40fc68
#define byte_40fc74 data_40ea14.byte_40fc74
#define byte_40fc80 data_40ea14.byte_40fc80
#define byte_40fc98 data_40ea14.byte_40fc98
#define byte_40fca8 data_40ea14.byte_40fca8
#define byte_40fcb4 data_40ea14.byte_40fcb4
#define byte_40fcc0 data_40ea14.byte_40fcc0
#define byte_40fccc data_40ea14.byte_40fccc
#define byte_40fcd8 data_40ea14.byte_40fcd8
#define byte_40fcf0 data_40ea14.byte_40fcf0
#define byte_40fd00 data_40ea14.byte_40fd00
#define byte_40fd0c data_40ea14.byte_40fd0c
#define byte_40fd18 data_40ea14.byte_40fd18
#define byte_40fd24 data_40ea14.byte_40fd24
#define byte_40fd3c data_40ea14.byte_40fd3c
#define byte_40fd4c data_40ea14.byte_40fd4c
#define byte_40fd58 data_40ea14.byte_40fd58
#define byte_40fd64 data_40ea14.byte_40fd64
#define byte_40fd70 data_40ea14.byte_40fd70
#define byte_40fd80 data_40ea14.byte_40fd80
#define byte_40fd8c data_40ea14.byte_40fd8c
#define byte_40fd98 data_40ea14.byte_40fd98
#define byte_40fda4 data_40ea14.byte_40fda4
#define byte_40fdb4 data_40ea14.byte_40fdb4
#define byte_40fdc0 data_40ea14.byte_40fdc0
#define byte_40fdcc data_40ea14.byte_40fdcc
#define byte_40fdd8 data_40ea14.byte_40fdd8
#define byte_40fde4 data_40ea14.byte_40fde4
#define byte_40fdf0 data_40ea14.byte_40fdf0
#define byte_40fdfc data_40ea14.byte_40fdfc
#define byte_40fe08 data_40ea14.byte_40fe08
#define byte_40fe14 data_40ea14.byte_40fe14
#define byte_40fe20 data_40ea14.byte_40fe20
#define byte_40fe2c data_40ea14.byte_40fe2c
#define byte_40fe38 data_40ea14.byte_40fe38
#define byte_40fe44 data_40ea14.byte_40fe44
#define byte_40fe50 data_40ea14.byte_40fe50
#define byte_40fe5c data_40ea14.byte_40fe5c
#define byte_40fe68 data_40ea14.byte_40fe68
#define byte_40fe74 data_40ea14.byte_40fe74
#define byte_40fe80 data_40ea14.byte_40fe80
#define byte_40fe8c data_40ea14.byte_40fe8c
#define byte_40fe98 data_40ea14.byte_40fe98
#define byte_40fea4 data_40ea14.byte_40fea4
#define byte_40feb0 data_40ea14.byte_40feb0
#define byte_40febc data_40ea14.byte_40febc
#define byte_40fecc data_40ea14.byte_40fecc
#define off_40fed8 data_40ea14.off_40fed8
#define dword_40fedc data_40ea14.dword_40fedc
#define byte_4105f8 data_40ea14.byte_4105f8
#define byte_410604 data_40ea14.byte_410604
#define byte_410610 data_40ea14.byte_410610
#define byte_41061c data_40ea14.byte_41061c
#define byte_410628 data_40ea14.byte_410628
#define byte_410634 data_40ea14.byte_410634
#define byte_410640 data_40ea14.byte_410640
#define byte_41064c data_40ea14.byte_41064c
#define byte_410658 data_40ea14.byte_410658
#define byte_410664 data_40ea14.byte_410664
#define byte_410670 data_40ea14.byte_410670
#define byte_41067c data_40ea14.byte_41067c
#define byte_410688 data_40ea14.byte_410688
#define byte_410694 data_40ea14.byte_410694
#define byte_4106a0 data_40ea14.byte_4106a0
#define byte_4106ac data_40ea14.byte_4106ac
#define byte_4106b8 data_40ea14.byte_4106b8
#define byte_4106c4 data_40ea14.byte_4106c4
#define byte_4106dc data_40ea14.byte_4106dc
#define byte_4106f4 data_40ea14.byte_4106f4
#define byte_410700 data_40ea14.byte_410700
#define byte_41070c data_40ea14.byte_41070c
#define byte_410718 data_40ea14.byte_410718
#define byte_410730 data_40ea14.byte_410730
#define byte_41073c data_40ea14.byte_41073c
#define byte_410748 data_40ea14.byte_410748
#define byte_410754 data_40ea14.byte_410754
#define byte_410760 data_40ea14.byte_410760
#define byte_41076c data_40ea14.byte_41076c
#define byte_410778 data_40ea14.byte_410778
#define byte_410784 data_40ea14.byte_410784
#define byte_410790 data_40ea14.byte_410790
#define byte_41079c data_40ea14.byte_41079c
#define byte_4107ac data_40ea14.byte_4107ac
#define byte_4107b8 data_40ea14.byte_4107b8
#define byte_4107c4 data_40ea14.byte_4107c4
#define byte_4107d0 data_40ea14.byte_4107d0
#define byte_4107dc data_40ea14.byte_4107dc
#define byte_4107e8 data_40ea14.byte_4107e8
#define byte_4107f4 data_40ea14.byte_4107f4
#define byte_410800 data_40ea14.byte_410800
#define byte_41080c data_40ea14.byte_41080c
#define byte_410818 data_40ea14.byte_410818
#define byte_410824 data_40ea14.byte_410824
#define byte_410830 data_40ea14.byte_410830
#define byte_41083c data_40ea14.byte_41083c
#define byte_410848 data_40ea14.byte_410848
#define byte_410854 data_40ea14.byte_410854
#define byte_410860 data_40ea14.byte_410860
#define byte_41086c data_40ea14.byte_41086c
#define byte_410878 data_40ea14.byte_410878
#define byte_410884 data_40ea14.byte_410884
#define byte_410890 data_40ea14.byte_410890
#define byte_41089c data_40ea14.byte_41089c
#define byte_4108a8 data_40ea14.byte_4108a8
#define byte_4108b4 data_40ea14.byte_4108b4
#define byte_4108c0 data_40ea14.byte_4108c0
#define byte_4108cc data_40ea14.byte_4108cc
#define byte_4108d8 data_40ea14.byte_4108d8
#define byte_4108e4 data_40ea14.byte_4108e4
#define byte_4108f0 data_40ea14.byte_4108f0
#define byte_4108fc data_40ea14.byte_4108fc
#define byte_410908 data_40ea14.byte_410908
#define byte_410914 data_40ea14.byte_410914
#define byte_410920 data_40ea14.byte_410920
#define byte_41092c data_40ea14.byte_41092c
#define byte_410938 data_40ea14.byte_410938
#define byte_410944 data_40ea14.byte_410944
#define byte_410950 data_40ea14.byte_410950
#define byte_41095c data_40ea14.byte_41095c
#define byte_410968 data_40ea14.byte_410968
#define byte_410974 data_40ea14.byte_410974
#define byte_410980 data_40ea14.byte_410980
#define byte_41098c data_40ea14.byte_41098c
#define byte_410998 data_40ea14.byte_410998
#define byte_4109a4 data_40ea14.byte_4109a4
#define byte_4109b0 data_40ea14.byte_4109b0
#define byte_4109bc data_40ea14.byte_4109bc
#define byte_4109c8 data_40ea14.byte_4109c8
#define byte_4109d4 data_40ea14.byte_4109d4
#define byte_4109e0 data_40ea14.byte_4109e0
#define byte_4109ec data_40ea14.byte_4109ec
#define byte_4109f8 data_40ea14.byte_4109f8
#define byte_410a04 data_40ea14.byte_410a04
#define byte_410a10 data_40ea14.byte_410a10
#define byte_410a1c data_40ea14.byte_410a1c
#define byte_410a28 data_40ea14.byte_410a28
#define byte_410a34 data_40ea14.byte_410a34
#define byte_410a40 data_40ea14.byte_410a40
#define byte_410a4c data_40ea14.byte_410a4c
#define byte_410a58 data_40ea14.byte_410a58
#define byte_410a64 data_40ea14.byte_410a64
#define byte_410a70 data_40ea14.byte_410a70
#define byte_410a7c data_40ea14.byte_410a7c
#define byte_410a8c data_40ea14.byte_410a8c
#define byte_410a98 data_40ea14.byte_410a98
#define byte_410aa4 data_40ea14.byte_410aa4
#define byte_410ab0 data_40ea14.byte_410ab0
#define byte_410abc data_40ea14.byte_410abc
#define byte_410ac8 data_40ea14.byte_410ac8
#define byte_410ad4 data_40ea14.byte_410ad4
#define byte_410ae0 data_40ea14.byte_410ae0
#define byte_410aec data_40ea14.byte_410aec
#define byte_410af8 data_40ea14.byte_410af8
#define byte_410b04 data_40ea14.byte_410b04
#define byte_410b10 data_40ea14.byte_410b10
#define byte_410b1c data_40ea14.byte_410b1c
#define byte_410b28 data_40ea14.byte_410b28
#define byte_410b34 data_40ea14.byte_410b34
#define byte_410b40 data_40ea14.byte_410b40
#define byte_410b4c data_40ea14.byte_410b4c
#define byte_410b58 data_40ea14.byte_410b58
#define byte_410b64 data_40ea14.byte_410b64
#define byte_410b70 data_40ea14.byte_410b70
#define byte_410b7c data_40ea14.byte_410b7c
#define byte_410b88 data_40ea14.byte_410b88
#define byte_410b98 data_40ea14.byte_410b98
#define byte_410ba8 data_40ea14.byte_410ba8
#define byte_410bb8 data_40ea14.byte_410bb8
#define byte_410bc4 data_40ea14.byte_410bc4
#define byte_410bd0 data_40ea14.byte_410bd0
#define byte_410bdc data_40ea14.byte_410bdc
#define byte_410be8 data_40ea14.byte_410be8
#define byte_410bf4 data_40ea14.byte_410bf4
#define byte_410c00 data_40ea14.byte_410c00
#define byte_410c0c data_40ea14.byte_410c0c
#define byte_410c18 data_40ea14.byte_410c18
#define byte_410c28 data_40ea14.byte_410c28
#define byte_410c38 data_40ea14.byte_410c38
#define byte_410c48 data_40ea14.byte_410c48
#define byte_410c58 data_40ea14.byte_410c58
#define byte_410c68 data_40ea14.byte_410c68
#define byte_410c78 data_40ea14.byte_410c78
#define byte_410c84 data_40ea14.byte_410c84
#define byte_410c9c data_40ea14.byte_410c9c
#define byte_410cb4 data_40ea14.byte_410cb4
#define byte_410ccc data_40ea14.byte_410ccc
#define byte_410ce4 data_40ea14.byte_410ce4
#define byte_410cf0 data_40ea14.byte_410cf0
#define byte_410cfc data_40ea14.byte_410cfc
#define byte_410d08 data_40ea14.byte_410d08
#define byte_410d18 data_40ea14.byte_410d18
#define byte_410d24 data_40ea14.byte_410d24
#define byte_410d30 data_40ea14.byte_410d30
#define byte_410d3c data_40ea14.byte_410d3c
#define byte_410d48 data_40ea14.byte_410d48
#define byte_410d54 data_40ea14.byte_410d54
#define byte_410d60 data_40ea14.byte_410d60
#define byte_410d6c data_40ea14.byte_410d6c
#define byte_410d78 data_40ea14.byte_410d78
#define byte_410d90 data_40ea14.byte_410d90
#define byte_410da8 data_40ea14.byte_410da8
#define byte_410db4 data_40ea14.byte_410db4
#define byte_410dc0 data_40ea14.byte_410dc0
#define byte_410dd0 data_40ea14.byte_410dd0
#define byte_410de0 data_40ea14.byte_410de0
#define byte_410dec data_40ea14.byte_410dec
#define byte_410df8 data_40ea14.byte_410df8
#define byte_410e04 data_40ea14.byte_410e04
#define byte_410e10 data_40ea14.byte_410e10
#define byte_410e1c data_40ea14.byte_410e1c
struct data_411b61 { // next to each other, as in the program
  unsigned __int8 byte_411b61[60];
  unsigned __int8 byte_411b9d[59];
  unsigned __int8 byte_411bd8[892]; // its end is not proven
  void *more_411f54[2];
  unsigned __int8 more_411f5c[24];
  void *more_411f74[2];
  unsigned __int8 more_411f7c[28];
  void *more_411f98[1];
  unsigned __int8 more_411f9c[4];
  void *more_411fa0[2];
  unsigned __int8 more_411fa8[24];
  void *more_411fc0[1];
  unsigned __int8 more_411fc4[28];
  void *more_411fe0[1];
  unsigned __int8 more_411fe4[28];
  void *more_412000[1];
  unsigned __int8 more_412004[24];
  void *more_41201c[2];
  unsigned __int8 more_412024[28];
  void *more_412040[1];
  unsigned __int8 more_412044[28];
  void *more_412060[1];
  unsigned __int8 more_412064[28];
  void *more_412080[1];
  unsigned __int8 more_412084[28];
  void *more_4120a0[1];
  unsigned __int8 more_4120a4[28];
  void *more_4120c0[1];
  unsigned __int8 more_4120c4[28];
  void *more_4120e0[1];
  unsigned __int8 more_4120e4[28];
  void *more_412100[1];
  unsigned __int8 more_412104[28];
  void *more_412120[1];
  unsigned __int8 more_412124[28];
  void *more_412140[1];
  unsigned __int8 more_412144[28];
  void *more_412160[1];
  unsigned __int8 more_412164[28];
  void *more_412180[1];
  unsigned __int8 more_412184[28];
  void *more_4121a0[1];
  unsigned __int8 more_4121a4[28];
  void *more_4121c0[1];
  unsigned __int8 more_4121c4[8];
  void *more_4121cc[1];
  unsigned __int8 more_4121d0[20];
  void *more_4121e4[2];
  unsigned __int8 more_4121ec[28];
  void *more_412208[1];
  unsigned __int8 more_41220c[28];
  void *more_412228[1];
  unsigned __int8 more_41222c[28];
  void *more_412248[1];
  unsigned __int8 more_41224c[28];
  void *more_412268[1];
  unsigned __int8 more_41226c[28];
  void *more_412288[1];
  unsigned __int8 more_41228c[24];
  void *more_4122a4[2];
  unsigned __int8 more_4122ac[1876];
};
extern struct data_411b61 data_411b61;
#define byte_411b61 data_411b61.byte_411b61
#define byte_411b9d data_411b61.byte_411b9d
#define byte_411bd8 data_411b61.byte_411bd8
struct data_413070 { // next to each other, as in the program
  unsigned int dword_413070[16]; // its end is not proven
  int dword_4130b0;
};
extern struct data_413070 data_413070;
#define dword_413070 data_413070.dword_413070
#define dword_4130b0 data_413070.dword_4130b0
struct data_4130d8 { // next to each other, as in the program
  unsigned __int8 byte_4130d8[4];
  unsigned __int8 byte_4130dc[4]; // its end is not proven
  unsigned __int8 byte_4130e0[4];
  unsigned __int8 unnamed_4130e4[4];
  unsigned __int8 byte_4130e8[243];
  unsigned __int8 unnamed_4131db[261];
  unsigned __int8 byte_4132e0[256]; // its end is not proven
  unsigned __int8 byte_4133e0[544]; // its end is not proven
  int dword_413600;
  unsigned __int8 unnamed_413604[4];
  void *off_413608[1]; // its end is not proven
  unsigned __int8 more_41360c[44];
  void *more_413638[1];
  unsigned __int8 more_41363c[12];
  void *more_413648[1];
  unsigned __int8 more_41364c[12];
  void *more_413658[1];
  unsigned __int8 more_41365c[12];
  void *more_413668[1];
  unsigned __int8 more_41366c[12];
  void *more_413678[1];
  unsigned __int8 more_41367c[20];
  void *more_413690[1];
  unsigned __int8 more_413694[8];
  void *more_41369c[3];
  unsigned __int8 more_4136a8[24];
  int dword_4136c0;
  int dword_4136c4;
  unsigned __int8 byte_4136c8[4];
  unsigned __int8 byte_4136cc[4]; // its end is not proven
  unsigned __int8 byte_4136d0[8];
  int dword_4136d8;
  int dword_4136dc;
  int dword_4136e0;
  int dword_4136e4;
  int dword_4136e8;
  int dword_4136ec;
  int dword_4136f0;
  int dword_4136f4;
  int dword_4136f8;
  int dword_4136fc;
  unsigned __int8 unnamed_413700[8];
  int dword_413708;
  int dword_41370c;
  int dword_413710;
  int dword_413714;
  int dword_413718;
  int dword_41371c;
  int dword_413720;
  int dword_413724;
  int dword_413728;
};
extern struct data_4130d8 data_4130d8;
#define byte_4130d8 data_4130d8.byte_4130d8
#define byte_4130dc data_4130d8.byte_4130dc
#define byte_4130e0 data_4130d8.byte_4130e0
#define byte_4130e8 data_4130d8.byte_4130e8
#define byte_4132e0 data_4130d8.byte_4132e0
#define byte_4133e0 data_4130d8.byte_4133e0
#define dword_413600 data_4130d8.dword_413600
#define off_413608 data_4130d8.off_413608
#define dword_4136c0 data_4130d8.dword_4136c0
#define dword_4136c4 data_4130d8.dword_4136c4
#define byte_4136c8 data_4130d8.byte_4136c8
#define byte_4136cc data_4130d8.byte_4136cc
#define byte_4136d0 data_4130d8.byte_4136d0
#define dword_4136d8 data_4130d8.dword_4136d8
#define dword_4136dc data_4130d8.dword_4136dc
#define dword_4136e0 data_4130d8.dword_4136e0
#define dword_4136e4 data_4130d8.dword_4136e4
#define dword_4136e8 data_4130d8.dword_4136e8
#define dword_4136ec data_4130d8.dword_4136ec
#define dword_4136f0 data_4130d8.dword_4136f0
#define dword_4136f4 data_4130d8.dword_4136f4
#define dword_4136f8 data_4130d8.dword_4136f8
#define dword_4136fc data_4130d8.dword_4136fc
#define dword_413708 data_4130d8.dword_413708
#define dword_41370c data_4130d8.dword_41370c
#define dword_413710 data_4130d8.dword_413710
#define dword_413714 data_4130d8.dword_413714
#define dword_413718 data_4130d8.dword_413718
#define dword_41371c data_4130d8.dword_41371c
#define dword_413720 data_4130d8.dword_413720
#define dword_413724 data_4130d8.dword_413724
#define dword_413728 data_4130d8.dword_413728
#define unk_4130ec (*(_BYTE *)((char *)&data_4130d8 + 20))
#define unk_4130f8 (*(unsigned __int8 (*)[488])((char *)&data_4130d8 + 32))
#define unk_4131d8 (*(_BYTE *)((char *)&data_4130d8 + 256))
struct data_413820 { // next to each other, as in the program
  int dword_413820[1];
  int dword_413824;
  int dword_413828;
  int dword_41382c[1]; // its end is not proven
  int dword_413830;
  int dword_413834;
};
#define dword_413820 data_413820.dword_413820
#define dword_413824 data_413820.dword_413824
#define dword_413828 data_413820.dword_413828
#define dword_41382c data_413820.dword_41382c
#define dword_413830 data_413820.dword_413830
#define dword_413834 data_413820.dword_413834
struct data_413840 { // next to each other, as in the program
  unsigned __int8 byte_413840[8];
  unsigned __int8 byte_413848[8]; // its end is not proven
  unsigned __int8 byte_413850[8];
  int dword_413858;
  int dword_41385c;
  unsigned int dword_413860;
  unsigned __int8 unnamed_413864[4];
  int dword_413868;
  int dword_41386c;
  unsigned __int8 unnamed_413870[4];
  int dword_413874;
  int dword_413878;
  int dword_41387c;
};
extern struct data_413840 data_413840;
#define byte_413840 data_413840.byte_413840
#define byte_413848 data_413840.byte_413848
#define byte_413850 data_413840.byte_413850
#define dword_413858 data_413840.dword_413858
#define dword_41385c data_413840.dword_41385c
#define dword_413860 data_413840.dword_413860
#define dword_413868 data_413840.dword_413868
#define dword_41386c data_413840.dword_41386c
#define dword_413874 data_413840.dword_413874
#define dword_413878 data_413840.dword_413878
#define dword_41387c data_413840.dword_41387c
extern int dword_4138b8;
struct data_413b84 { // next to each other, as in the program
  int dword_413b84[4];
  int dword_413b94[13];
  unsigned __int8 byte_413bc8[48];
  int dword_413bf8;
  int dword_413bfc;
  unsigned __int8 unnamed_413c00[60];
  int dword_413c3c;
  unsigned __int8 byte_413c40[8];
  unsigned __int8 byte_413c48[264]; // its end is not proven
  int dword_413d50[1];
  int dword_413d54;
  unsigned __int8 unnamed_413d58[4];
  int dword_413d5c;
  unsigned __int8 unnamed_413d60[4];
  int dword_413d64;
  unsigned __int8 unnamed_413d68[4];
  int dword_413d6c[1]; // its end is not proven
  int dword_413d70[2];
  int dword_413d78;
  unsigned __int8 unnamed_413d7c[4];
  int dword_413d80;
  volatile int unk_413d84;
  volatile int unk_413d88;
  unsigned __int8 byte_413d8c[4]; // its end is not proven
  unsigned __int8 byte_413d90[24];
  unsigned __int8 byte_413da8[4];
  int dword_413dac;
  int dword_413db0;
  int dword_413db4;
  unsigned __int8 byte_413db8[12];
  int dword_413dc4;
  unsigned __int8 byte_413dc8;
  unsigned __int8 unnamed_413dc9[7];
  unsigned __int8 byte_413dd0[320]; // its end is not proven
  int dword_413f10[20]; // its end is not proven
  int dword_413f60[33];
  volatile int unk_413fe4;
  int dword_413fe8[128];
  int dword_4141e8;
  int dword_4141ec;
  unsigned __int8 byte_4141f0[4];
  unsigned __int8 byte_4141f4[4];
  int dword_4141f8;
  unsigned int dword_4141fc[1]; // its end is not proven
  unsigned __int8 byte_414200[4];
  unsigned __int8 byte_414204[4];
  unsigned __int8 byte_414208[4];
  unsigned __int8 byte_41420c[12];
  int dword_414218;
  int dword_41421c;
  unsigned __int8 unnamed_414220[8];
  int dword_414228;
  unsigned __int8 byte_41422c[4]; // its end is not proven
  unsigned __int8 byte_414230[16]; // its end is not proven
};
extern struct data_413b84 data_413b84;
#define dword_413b84 data_413b84.dword_413b84
#define dword_413b94 data_413b84.dword_413b94
#define byte_413bc8 data_413b84.byte_413bc8
#define dword_413bf8 data_413b84.dword_413bf8
#define dword_413bfc data_413b84.dword_413bfc
#define dword_413c3c data_413b84.dword_413c3c
#define byte_413c40 data_413b84.byte_413c40
#define byte_413c48 data_413b84.byte_413c48
#define dword_413d50 data_413b84.dword_413d50
#define dword_413d54 data_413b84.dword_413d54
#define dword_413d5c data_413b84.dword_413d5c
#define dword_413d64 data_413b84.dword_413d64
#define dword_413d6c data_413b84.dword_413d6c
#define dword_413d70 data_413b84.dword_413d70
#define dword_413d78 data_413b84.dword_413d78
#define dword_413d80 data_413b84.dword_413d80
#define unk_413d84 data_413b84.unk_413d84
#define unk_413d88 data_413b84.unk_413d88
#define byte_413d8c data_413b84.byte_413d8c
#define byte_413d90 data_413b84.byte_413d90
#define byte_413da8 data_413b84.byte_413da8
#define dword_413dac data_413b84.dword_413dac
#define dword_413db0 data_413b84.dword_413db0
#define dword_413db4 data_413b84.dword_413db4
#define byte_413db8 data_413b84.byte_413db8
#define dword_413dc4 data_413b84.dword_413dc4
#define byte_413dc8 data_413b84.byte_413dc8
#define byte_413dd0 data_413b84.byte_413dd0
#define dword_413f10 data_413b84.dword_413f10
#define dword_413f60 data_413b84.dword_413f60
#define unk_413fe4 data_413b84.unk_413fe4
#define dword_413fe8 data_413b84.dword_413fe8
#define dword_4141e8 data_413b84.dword_4141e8
#define dword_4141ec data_413b84.dword_4141ec
#define byte_4141f0 data_413b84.byte_4141f0
#define byte_4141f4 data_413b84.byte_4141f4
#define dword_4141f8 data_413b84.dword_4141f8
#define dword_4141fc data_413b84.dword_4141fc
#define byte_414200 data_413b84.byte_414200
#define byte_414204 data_413b84.byte_414204
#define byte_414208 data_413b84.byte_414208
#define byte_41420c data_413b84.byte_41420c
#define dword_414218 data_413b84.dword_414218
#define dword_41421c data_413b84.dword_41421c
#define dword_414228 data_413b84.dword_414228
#define byte_41422c data_413b84.byte_41422c
#define byte_414230 data_413b84.byte_414230
struct data_40d1cc data_40d1cc = {
  {(void *)&dword_413868, (void *)&dword_4138b8, (void *)&dword_413070},
  {0},
  {0, 0, 0, 0, 77, 97, 105, 110, 32, 73, 110, 118, 111, 107, 101, 100, 46, 0, 0, 0, 77, 97, 105, 110, 32, 82, 101, 116, 117, 114, 110, 101, 100, 
  46},
  {(void *)&byte_40d210, (void *)&byte_40d224, (void *)&byte_40d260, (void *)&byte_40d29c},
  {97, 0, 100, 0, 118, 0, 97, 0, 112, 0, 105, 0, 51, 0, 50},
  {97, 0, 112, 0, 105, 0, 45, 0, 109, 0, 115, 0, 45, 0, 119, 0, 105, 0, 110, 0, 45, 0, 99, 0, 111, 0, 114, 0, 101, 0, 45, 0, 102, 0, 105, 0, 98, 
  0, 101, 0, 114, 0, 115, 0, 45, 0, 108, 0, 49, 0, 45, 0, 49, 0, 45, 0, 49},
  {97, 0, 112, 0, 105, 0, 45, 0, 109, 0, 115, 0, 45, 0, 119, 0, 105, 0, 110, 0, 45, 0, 99, 0, 111, 0, 114, 0, 101, 0, 45, 0, 115, 0, 121, 0, 
  110, 0, 99, 0, 104, 0, 45, 0, 108, 0, 49, 0, 45, 0, 50, 0, 45, 0, 48},
  {107, 0, 101, 0, 114, 0, 110, 0, 101, 0, 108, 0, 51, 0, 50, 0, 0, 0, 0, 0, 0, 0, 0, 0, 69, 118, 101, 110, 116, 82, 101, 103, 105, 115, 116, 
  101, 114, 0, 0, 0, 0, 0, 0, 0, 69, 118, 101, 110, 116, 83, 101, 116, 73, 110, 102, 111, 114, 109, 97, 116, 105, 111, 110, 0, 0, 0, 0, 0, 69, 
  118, 101, 110, 116, 85, 110, 114, 101, 103, 105, 115, 116, 101, 114, 0, 0, 0, 0, 0, 69, 118, 101, 110, 116, 87, 114, 105, 116, 101, 84, 114, 
  97, 110, 115, 102, 101, 114, 0, 0, 1, 0, 0, 0, 3, 0, 0, 0, 70, 108, 115, 65, 108, 108, 111, 99, 0, 0, 0, 0, 1, 0, 0, 0, 3, 0, 0, 0, 70, 108, 
  115, 70, 114, 101, 101, 0, 70, 108, 115, 71, 101, 116, 86, 97, 108, 117, 101, 0, 1, 0, 0, 0, 3, 0, 0, 0, 70, 108, 115, 83, 101, 116, 86, 97, 
  108, 117, 101, 0, 2, 0, 0, 0, 3, 0, 0, 0, 73, 110, 105, 116, 105, 97, 108, 105, 122, 101, 67, 114, 105, 116, 105, 99, 97, 108, 83, 101, 99, 
  116, 105, 111, 110, 69, 120},
  {"__based(", "__cdecl", "__pascal", "__stdcall", "__thiscall", "__fastcall", "__vectorcall", "__clrcall", "__eabi", "__ptr64", "__restrict", 
  "__unaligned", "restrict(", (void *)&byte_40d1d8, " new", " delete", (void *)&byte_40d5a4, ">>", "<<", (void *)&byte_40d5b0, "==", "!=", "[]", 
  "operator", "->", (void *)&byte_40d5d0, "++", "--", (void *)&byte_40d5dc, (void *)&byte_40d5e0, (void *)&byte_40d5e4, "->*", (void *)&byte_40d5ec, 
  (void *)&byte_40d5f0, (void *)&byte_40d5f4, "<=", (void *)&byte_40d5fc, ">=", (void *)&byte_40d604, "()", (void *)&byte_40d60c, 
  (void *)&byte_40d610, (void *)&byte_40d614, "&&", "||", "*=", "+=", "-=", "/=", "%=", ">>=", "<<=", "&=", "|=", "^=", "`vftable'", "`vbtable'", 
  "`vcall'", "`typeof'", "`local static guard'", "`string'", "`vbase destructor'", "`vector deleting destructor'", 
  "`default constructor closure'", "`scalar deleting destructor'", "`vector constructor iterator'", "`vector destructor iterator'", 
  "`vector vbase constructor iterator'", "`virtual displacement map'", "`eh vector constructor iterator'", "`eh vector destructor iterator'", 
  "`eh vector vbase constructor iterator'", "`copy constructor closure'", "`udt returning'", "`EH", "`RTTI", "`local vftable'", 
  "`local vftable constructor closure'", " new[]", " delete[]", "`omni callsig'", "`placement delete closure'", "`placement delete[] closure'", 
  "`managed vector constructor iterator'", "`managed vector destructor iterator'", "`eh vector copy constructor iterator'", 
  "`eh vector vbase copy constructor iterator'", "`dynamic initializer for '", "`dynamic atexit destructor for '", 
  "`vector copy constructor iterator'", "`vector vbase copy constructor iterator'", "`managed vector copy constructor iterator'", 
  "`local static thread guard'", "operator \"\" ", (void *)&byte_40d1d8, " Type Descriptor'", " Base Class Descriptor at (", 
  " Base Class Array'", " Class Hierarchy Descriptor'", " Complete Object Locator'"},
};
struct data_40d5a4 data_40d5a4 = {
  {61, 0, 0, 0, 62, 62, 0, 0, 60, 60},
  {33, 0, 0, 0, 61, 61, 0, 0, 33, 61, 0, 0, 91, 93},
};
__declspec(align(16)) struct data_40d5d0 data_40d5d0 = {
  {42, 0, 0, 0, 43, 43, 0, 0, 45, 45},
  {45},
  {43},
  {38, 0, 0, 0, 45, 62, 42},
  {47},
  {37},
  {60, 0, 0, 0, 60, 61},
  {62},
  {62, 61},
  {44, 0, 0, 0, 40, 41},
  {126},
  {94},
  {124, 0, 0, 0, 38, 38, 0, 0, 124, 124},
};
__declspec(align(16)) struct data_40dc10 data_40dc10 = {
  {1, 22, 2, 2, 3, 2, 4, 24, 5, 13, 6, 9, 7, 12, 8, 12, 9, 12, 10, 7, 11, 8, 12, 22, 13, 22, 15, 2, 16, 13, 17, 18, 18, 2, 33, 13, 53, 2, 65, 
  13, 67, 2, 80, 17, 82, 13, 83, 13, 87, 22, 89, 11, 108, 13, 109, 32, 112, 28, 114, 9, 6, 22, 128, 10, 129, 10, 130, 9, 131, 22, 132, 13, 145, 
  41, 158, 13, 161, 2, 164, 11, 167, 13, 183, 17, 206, 2, 215, 11, 1816},
  {12},
};
struct data_40dd88 data_40dd88 = {
  {106, 0, 97, 0, 45, 0, 74, 0, 80},
  {122, 0, 104, 0, 45, 0, 67, 0, 78},
  {107, 0, 111, 0, 45, 0, 75, 0, 82},
  {122, 0, 104, 0, 45, 0, 84, 0, 87},
  {(void *)&byte_40de08, (void *)&byte_40de50, (void *)&byte_40d224, (void *)&byte_40de90, (void *)&byte_40dec8, (void *)&byte_40df10, 
  (void *)&byte_40df70, (void *)&byte_40dfbc, (void *)&byte_40d260, (void *)&byte_40dff8, (void *)&byte_40e038, (void *)&byte_40e074, 
  (void *)&byte_40e0b0, (void *)&byte_40e100, (void *)&byte_40e158, (void *)&byte_40e1b0, (void *)&byte_40e1f8, (void *)&byte_40d210, 
  (void *)&byte_40d29c, (void *)&byte_40e248},
  {97, 0, 112, 0, 105, 0, 45, 0, 109, 0, 115, 0, 45, 0, 119, 0, 105, 0, 110, 0, 45, 0, 97, 0, 112, 0, 112, 0, 109, 0, 111, 0, 100, 0, 101, 0, 
  108, 0, 45, 0, 114, 0, 117, 0, 110, 0, 116, 0, 105, 0, 109, 0, 101, 0, 45, 0, 108, 0, 49, 0, 45, 0, 49, 0, 45, 0, 49},
  {97, 0, 112, 0, 105, 0, 45, 0, 109, 0, 115, 0, 45, 0, 119, 0, 105, 0, 110, 0, 45, 0, 99, 0, 111, 0, 114, 0, 101, 0, 45, 0, 100, 0, 97, 0, 116, 
  0, 101, 0, 116, 0, 105, 0, 109, 0, 101, 0, 45, 0, 108, 0, 49, 0, 45, 0, 49, 0, 45, 0, 49},
  {97, 0, 112, 0, 105, 0, 45, 0, 109, 0, 115, 0, 45, 0, 119, 0, 105, 0, 110, 0, 45, 0, 99, 0, 111, 0, 114, 0, 101, 0, 45, 0, 102, 0, 105, 0, 
  108, 0, 101, 0, 45, 0, 108, 0, 50, 0, 45, 0, 49, 0, 45, 0, 49},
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
  {101, 0, 120, 0, 116, 0, 45, 0, 109, 0, 115, 0, 45, 0, 119, 0, 105, 0, 110, 0, 45, 0, 107, 0, 101, 0, 114, 0, 110, 0, 101, 0, 108, 0, 51, 0, 
  50, 0, 45, 0, 112, 0, 97, 0, 99, 0, 107, 0, 97, 0, 103, 0, 101, 0, 45, 0, 99, 0, 117, 0, 114, 0, 114, 0, 101, 0, 110, 0, 116, 0, 45, 0, 108, 
  0, 49, 0, 45, 0, 49, 0, 45, 0, 48},
  {101, 0, 120, 0, 116, 0, 45, 0, 109, 0, 115, 0, 45, 0, 119, 0, 105, 0, 110, 0, 45, 0, 110, 0, 116, 0, 117, 0, 115, 0, 101, 0, 114, 0, 45, 0, 
  100, 0, 105, 0, 97, 0, 108, 0, 111, 0, 103, 0, 98, 0, 111, 0, 120, 0, 45, 0, 108, 0, 49, 0, 45, 0, 49, 0, 45, 0, 48},
  {101, 0, 120, 0, 116, 0, 45, 0, 109, 0, 115, 0, 45, 0, 119, 0, 105, 0, 110, 0, 45, 0, 110, 0, 116, 0, 117, 0, 115, 0, 101, 0, 114, 0, 45, 0, 
  119, 0, 105, 0, 110, 0, 100, 0, 111, 0, 119, 0, 115, 0, 116, 0, 97, 0, 116, 0, 105, 0, 111, 0, 110, 0, 45, 0, 108, 0, 49, 0, 45, 0, 49, 0, 
  45, 0, 48},
  {117, 0, 115, 0, 101, 0, 114, 0, 51, 0, 50},
  {7, 0, 0, 0, 18, 0, 0, 0, 67, 111, 109, 112, 97, 114, 101, 83, 116, 114, 105, 110, 103, 69, 120, 0, 2, 0, 0, 0, 18, 0, 0, 0, 2, 0, 0, 0, 18, 
  0, 0, 0, 2, 0, 0, 0, 18, 0, 0, 0, 2, 0, 0, 0, 18, 0, 0, 0, 0, 0, 0, 0, 14, 0, 0, 0, 71, 101, 116, 67, 117, 114, 114, 101, 110, 116, 80, 97, 
  99, 107, 97, 103, 101, 73, 100, 0, 8, 0, 0, 0, 18, 0, 0, 0, 4, 0, 0, 0, 18, 0, 0, 0, 76, 67, 77, 97, 112, 83, 116, 114, 105, 110, 103, 69, 
  120, 0, 0, 0, 4, 0, 0, 0, 18, 0, 0, 0, 76, 111, 99, 97, 108, 101, 78, 97, 109, 101, 84, 111, 76, 67, 73, 68},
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
  251, 252, 253, 254, 255, 83, 117, 110, 0, 77, 111, 110},
};
struct data_40ea14 data_40ea14 = {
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
  {"Sun", "Mon", "Tue", "Wed", "Thu", "Fri", "Sat", "Sunday", "Monday", "Tuesday", "Wednesday", "Thursday", "Friday", "Saturday", "Jan", "Feb", 
  "Mar", "Apr", "May", "Jun", "Jul", "Aug", "Sep", "Oct", "Nov", "Dec", "January", "February", "March", "April", "May", "June", "July", 
  "August", "September", "October", "November", "December", "AM", "PM", "MM/dd/yy", "dddd, MMMM dd, yyyy", "HH:mm:ss"},
  {1},
  {(void *)&byte_40ea14, (void *)&byte_40ea1c, (void *)&byte_40ea24, (void *)&byte_40ea2c, (void *)&byte_40ea34, (void *)&byte_40ea3c, 
  (void *)&byte_40ea44, (void *)&byte_40ea4c, (void *)&byte_40ea5c, (void *)&byte_40ea6c, (void *)&byte_40ea7c, (void *)&byte_40ea90, 
  (void *)&byte_40eaa4, (void *)&byte_40eab4, (void *)&byte_40eac8, (void *)&byte_40ead0, (void *)&byte_40ead8, (void *)&byte_40eae0, 
  (void *)&byte_40eae8, (void *)&byte_40eaf0, (void *)&byte_40eaf8, (void *)&byte_40eb00, (void *)&byte_40eb08, (void *)&byte_40eb10, 
  (void *)&byte_40eb18, (void *)&byte_40eb20, (void *)&byte_40eb28, (void *)&byte_40eb38, (void *)&byte_40eb4c, (void *)&byte_40eb58, 
  (void *)&byte_40eae8, (void *)&byte_40eb64, (void *)&byte_40eb70, (void *)&byte_40eb7c, (void *)&byte_40eb8c, (void *)&byte_40eba0, 
  (void *)&byte_40ebb0, (void *)&byte_40ebc4, (void *)&byte_40ebd8, (void *)&byte_40ebe0, (void *)&byte_40ebe8, (void *)&byte_40ebfc, 
  (void *)&byte_40ec24, (void *)&byte_40ec38},
  {117, 0, 107},
  {1, (int)(void *)&byte_40f4d8, 2, (int)(void *)&byte_40f4e0, 3, (int)(void *)&byte_40f4e8, 4, (int)(void *)&byte_40f4f0, 5, 
  (int)(void *)&byte_40f500, 6, (int)(void *)&byte_40f508, 7, (int)(void *)&byte_40f510, 8, (int)(void *)&byte_40f518, 9, (int)(void *)&byte_40f520, 
  10, (int)(void *)&byte_40f528, 11, (int)(void *)&byte_40f530, 12, (int)(void *)&byte_40f538, 13, (int)(void *)&byte_40f540, 14, 
  (int)(void *)&byte_40f548, 15, (int)(void *)&byte_40f550, 16, (int)(void *)&byte_40f558, 17, (int)(void *)&byte_40f560, 18, 
  (int)(void *)&byte_40f568, 19, (int)(void *)&byte_40f570, 20, (int)(void *)&byte_40f578, 21, (int)(void *)&byte_40f580, 22, 
  (int)(void *)&byte_40f588, 24, (int)(void *)&byte_40f590, 25, (int)(void *)&byte_40f598, 26, (int)(void *)&byte_40f5a0, 27, 
  (int)(void *)&byte_40f5a8, 28, (int)(void *)&byte_40f5b0, 29, (int)(void *)&byte_40f5b8, 30, (int)(void *)&byte_40f5c0, 31, 
  (int)(void *)&byte_40f5c8, 32, (int)(void *)&byte_40f5d0, 33, (int)(void *)&byte_40f5d8, 34, (int)((char *)&off_40ec48 + 356), 35, 
  (int)(void *)&byte_40f5e0, 36, (int)(void *)&byte_40f5e8, 37, (int)(void *)&byte_40f5f0, 38, (int)(void *)&byte_40f5f8, 39, 
  (int)(void *)&byte_40f600, 41, (int)(void *)&byte_40f608, 42, (int)(void *)&byte_40f610, 43, (int)(void *)&byte_40f618, 44, 
  (int)(void *)&byte_40f620, 45, (int)(void *)&byte_40f628, 47, (int)(void *)&byte_40f630, 54, (int)(void *)&byte_40f638, 55, 
  (int)(void *)&byte_40f640, 56, (int)(void *)&byte_40f648, 57, (int)(void *)&byte_40f650, 62, (int)(void *)&byte_40f658, 63, 
  (int)(void *)&byte_40f660, 64, (int)(void *)&byte_40f668, 65, (int)(void *)&byte_40f670, 67, (int)(void *)&byte_40f678, 68, 
  (int)(void *)&byte_40f680, 70, (int)(void *)&byte_40f688, 71, (int)(void *)&byte_40f690, 73, (int)(void *)&byte_40f698, 74, 
  (int)(void *)&byte_40f6a0, 75, (int)(void *)&byte_40f6a8, 78, (int)(void *)&byte_40f6b0, 79, (int)(void *)&byte_40f6b8, 80, 
  (int)(void *)&byte_40f6c0, 86, (int)(void *)&byte_40f6c8, 87, (int)(void *)&byte_40f6d0, 90, (int)(void *)&byte_40f6d8, 101, 
  (int)(void *)&byte_40f6e0, 127, (int)(void *)&byte_40d1dc, 1025, (int)(void *)&byte_40f6e8, 1026, (int)(void *)&byte_40f6f4, 1027, 
  (int)(void *)&byte_40f700, 1028, (int)(void *)&byte_40ddac, 1029, (int)(void *)&byte_40f70c, 1030, (int)(void *)&byte_40f718, 1031, 
  (int)(void *)&byte_40f724, 1032, (int)(void *)&byte_40f730, 1033, (int)(void *)&byte_40ec38, 1035, (int)(void *)&byte_40f73c, 1036, 
  (int)(void *)&byte_40f748, 1037, (int)(void *)&byte_40f754, 1038, (int)(void *)&byte_40f760, 1039, (int)(void *)&byte_40f76c, 1040, 
  (int)(void *)&byte_40f778, 1041, (int)(void *)&byte_40dd88, 1042, (int)(void *)&byte_40dda0, 1043, (int)(void *)&byte_40f784, 1044, 
  (int)(void *)&byte_40f790, 1045, (int)(void *)&byte_40f79c, 1046, (int)(void *)&byte_40f7a8, 1048, (int)(void *)&byte_40f7b4, 1049, 
  (int)(void *)&byte_40f7c0, 1050, (int)(void *)&byte_40f7cc, 1051, (int)(void *)&byte_40f7d8, 1052, (int)(void *)&byte_40f7e4, 1053, 
  (int)(void *)&byte_40f7f0, 1054, (int)(void *)&byte_40f7fc, 1055, (int)(void *)&byte_40f808, 1056, (int)(void *)&byte_40f814, 1057, 
  (int)(void *)&byte_40f820, 1058, (int)(void *)&byte_40f82c, 1059, (int)(void *)&byte_40f838, 1060, (int)(void *)&byte_40f844, 1061, 
  (int)(void *)&byte_40f850, 1062, (int)(void *)&byte_40f85c, 1063, (int)(void *)&byte_40f868, 1065, (int)(void *)&byte_40f874, 1066, 
  (int)(void *)&byte_40f880, 1067, (int)(void *)&byte_40f88c, 1068, (int)(void *)&byte_40f898, 1069, (int)(void *)&byte_40f8b0, 1071, 
  (int)(void *)&byte_40f8bc, 1074, (int)(void *)&byte_40f8c8, 1076, (int)(void *)&byte_40f8d4, 1077, (int)(void *)&byte_40f8e0, 1078, 
  (int)(void *)&byte_40f8ec, 1079, (int)(void *)&byte_40f8f8, 1080, (int)(void *)&byte_40f904, 1081, (int)(void *)&byte_40f910, 1082, 
  (int)(void *)&byte_40f91c, 1083, (int)(void *)&byte_40f928, 1086, (int)(void *)&byte_40f934, 1087, (int)(void *)&byte_40f940, 1088, 
  (int)(void *)&byte_40f94c, 1089, (int)(void *)&byte_40f958, 1091, (int)(void *)&byte_40f964, 1092, (int)(void *)&byte_40f97c, 1093, 
  (int)(void *)&byte_40f988, 1094, (int)(void *)&byte_40f994, 1095, (int)(void *)&byte_40f9a0, 1097, (int)(void *)&byte_40f9ac, 1098, 
  (int)(void *)&byte_40f9b8, 1099, (int)(void *)&byte_40f9c4, 1100, (int)(void *)&byte_40f9d0, 1102, (int)(void *)&byte_40f9dc, 1103, 
  (int)(void *)&byte_40f9e8, 1104, (int)(void *)&byte_40f9f4, 1106, (int)(void *)&byte_40fa00, 1110, (int)(void *)&byte_40fa0c, 1111, 
  (int)(void *)&byte_40fa18, 1114, (int)(void *)&byte_40fa28, 1125, (int)(void *)&byte_40fa38, 1131, (int)(void *)&byte_40fa48, 1132, 
  (int)(void *)&byte_40fa58, 1153, (int)(void *)&byte_40fa64, 2049, (int)(void *)&byte_40fa70, 2052, (int)(void *)&byte_40dd94, 2055, 
  (int)(void *)&byte_40fa7c, 2057, (int)(void *)&byte_40fa88, 2058, (int)(void *)&byte_40fa94, 2060, (int)(void *)&byte_40faa0, 2064, 
  (int)(void *)&byte_40faac, 2067, (int)(void *)&byte_40fab8, 2068, (int)(void *)&byte_40fac4, 2070, (int)(void *)&byte_40fad0, 2074, 
  (int)(void *)&byte_40fadc, 2077, (int)(void *)&byte_40faf4, 2092, (int)(void *)&byte_40fb00, 2107, (int)(void *)&byte_40fb18, 2110, 
  (int)(void *)&byte_40fb24, 2115, (int)(void *)&byte_40fb30, 2155, (int)(void *)&byte_40fb48, 3073, (int)(void *)&byte_40fb58, 3076, 
  (int)(void *)&byte_40fb64, 3079, (int)(void *)&byte_40fb70, 3081, (int)(void *)&byte_40fb7c, 3082, (int)(void *)&byte_40fb88, 3084, 
  (int)(void *)&byte_40fb94, 3098, (int)(void *)&byte_40fba0, 3131, (int)(void *)&byte_40fbb8, 3179, (int)(void *)&byte_40fbc4, 4097, 
  (int)(void *)&byte_40fbd4, 4100, (int)(void *)&byte_40fbe0, 4103, (int)(void *)&byte_40fbec, 4105, (int)(void *)&byte_40fbf8, 4106, 
  (int)(void *)&byte_40fc04, 4108, (int)(void *)&byte_40fc10, 4122, (int)(void *)&byte_40fc1c, 4155, (int)(void *)&byte_40fc28, 5121, 
  (int)(void *)&byte_40fc38, 5124, (int)(void *)&byte_40fc44, 5127, (int)(void *)&byte_40fc50, 5129, (int)(void *)&byte_40fc5c, 5130, 
  (int)(void *)&byte_40fc68, 5132, (int)(void *)&byte_40fc74, 5146, (int)(void *)&byte_40fc80, 5179, (int)(void *)&byte_40fc98, 6145, 
  (int)(void *)&byte_40fca8, 6153, (int)(void *)&byte_40fcb4, 6154, (int)(void *)&byte_40fcc0, 6156, (int)(void *)&byte_40fccc, 6170, 
  (int)(void *)&byte_40fcd8, 6203, (int)(void *)&byte_40fcf0, 7169, (int)(void *)&byte_40fd00, 7177, (int)(void *)&byte_40fd0c, 7178, 
  (int)(void *)&byte_40fd18, 7194, (int)(void *)&byte_40fd24, 7227, (int)(void *)&byte_40fd3c, 8193, (int)(void *)&byte_40fd4c, 8201, 
  (int)(void *)&byte_40fd58, 8202, (int)(void *)&byte_40fd64, 8251, (int)(void *)&byte_40fd70, 9217, (int)(void *)&byte_40fd80, 9225, 
  (int)(void *)&byte_40fd8c, 9226, (int)(void *)&byte_40fd98, 9275, (int)(void *)&byte_40fda4, 10241, (int)(void *)&byte_40fdb4, 10249, 
  (int)(void *)&byte_40fdc0, 10250, (int)(void *)&byte_40fdcc, 11265, (int)(void *)&byte_40fdd8, 11273, (int)(void *)&byte_40fde4, 11274, 
  (int)(void *)&byte_40fdf0, 12289, (int)(void *)&byte_40fdfc, 12297, (int)(void *)&byte_40fe08, 12298, (int)(void *)&byte_40fe14, 13313, 
  (int)(void *)&byte_40fe20, 13321, (int)(void *)&byte_40fe2c, 13322, (int)(void *)&byte_40fe38, 14337, (int)(void *)&byte_40fe44, 14346, 
  (int)(void *)&byte_40fe50, 15361, (int)(void *)&byte_40fe5c, 15370, (int)(void *)&byte_40fe68, 16385, (int)(void *)&byte_40fe74, 16394, 
  (int)(void *)&byte_40fe80, 17418, (int)(void *)&byte_40fe8c, 18442, (int)(void *)&byte_40fe98, 19466, (int)(void *)&byte_40fea4, 20490, 
  (int)(void *)&byte_40feb0, 31748, (int)(void *)&byte_40febc, 31770, (int)(void *)&byte_40fecc},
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
  {(void *)&byte_40d1dc},
  {66, (int)(void *)&byte_40f638, 44, (int)(void *)&byte_4105f8, 113, (int)(void *)&byte_40f4d8, 0, (int)(void *)&byte_410604, 216, 
  (int)(void *)&byte_410610, 218, (int)(void *)&byte_41061c, 177, (int)(void *)&byte_410628, 160, (int)(void *)&byte_410634, 143, 
  (int)(void *)&byte_410640, 207, (int)(void *)&byte_41064c, 213, (int)(void *)&byte_410658, 210, (int)(void *)&byte_410664, 169, 
  (int)(void *)&byte_410670, 185, (int)(void *)&byte_41067c, 196, (int)(void *)&byte_410688, 220, (int)(void *)&byte_410694, 67, 
  (int)(void *)&byte_4106a0, 204, (int)(void *)&byte_4106ac, 191, (int)(void *)&byte_4106b8, 200, (int)(void *)&byte_40f620, 41, 
  (int)(void *)&byte_4106c4, 155, (int)(void *)&byte_4106dc, 107, (int)(void *)&byte_40f5e0, 33, (int)(void *)&byte_4106f4, 99, 
  (int)(void *)&byte_40f4e0, 1, (int)(void *)&byte_410700, 68, (int)(void *)&byte_41070c, 125, (int)(void *)&byte_410718, 183, 
  (int)(void *)&byte_40f4e8, 2, (int)(void *)&byte_410730, 69, (int)(void *)&byte_40f500, 4, (int)(void *)&byte_41073c, 71, 
  (int)(void *)&byte_410748, 135, (int)(void *)&byte_40f508, 5, (int)(void *)&byte_410754, 72, (int)(void *)&byte_40f510, 6, 
  (int)(void *)&byte_410760, 162, (int)(void *)&byte_41076c, 145, (int)(void *)&byte_410778, 73, (int)(void *)&byte_410784, 179, 
  (int)(void *)&byte_410790, 171, (int)(void *)&byte_40f6e0, 65, (int)(void *)&byte_41079c, 139, (int)(void *)&byte_40f518, 7, 
  (int)(void *)&byte_4107ac, 74, (int)(void *)&byte_40f520, 8, (int)(void *)&byte_4107b8, 163, (int)(void *)&byte_4107c4, 205, 
  (int)(void *)&byte_4107d0, 172, (int)(void *)&byte_4107dc, 201, (int)(void *)&byte_4107e8, 146, (int)(void *)&byte_4107f4, 186, 
  (int)(void *)&byte_410800, 197, (int)(void *)&byte_41080c, 180, (int)(void *)&byte_410818, 214, (int)(void *)&byte_410824, 208, 
  (int)(void *)&byte_410830, 75, (int)(void *)&byte_41083c, 192, (int)(void *)&byte_410848, 211, (int)(void *)&byte_40f528, 9, 
  (int)(void *)&byte_410854, 209, (int)(void *)&byte_410860, 221, (int)(void *)&byte_41086c, 215, (int)(void *)&byte_410878, 202, 
  (int)(void *)&byte_410884, 181, (int)(void *)&byte_410890, 193, (int)(void *)&byte_41089c, 212, (int)(void *)&byte_4108a8, 164, 
  (int)(void *)&byte_4108b4, 173, (int)(void *)&byte_4108c0, 223, (int)(void *)&byte_4108cc, 147, (int)(void *)&byte_4108d8, 224, 
  (int)(void *)&byte_4108e4, 187, (int)(void *)&byte_4108f0, 206, (int)(void *)&byte_4108fc, 225, (int)(void *)&byte_410908, 219, 
  (int)(void *)&byte_410914, 222, (int)(void *)&byte_410920, 217, (int)(void *)&byte_41092c, 198, (int)(void *)&byte_40f5f0, 35, 
  (int)(void *)&byte_410938, 101, (int)(void *)&byte_40f628, 42, (int)(void *)&byte_410944, 108, (int)(void *)&byte_40f608, 38, 
  (int)(void *)&byte_410950, 104, (int)(void *)&byte_40f530, 10, (int)(void *)&byte_41095c, 76, (int)(void *)&byte_40f648, 46, 
  (int)(void *)&byte_410968, 115, (int)(void *)&byte_40f538, 11, (int)(void *)&byte_410974, 148, (int)(void *)&byte_410980, 165, 
  (int)(void *)&byte_41098c, 174, (int)(void *)&byte_410998, 77, (int)(void *)&byte_4109a4, 182, (int)(void *)&byte_4109b0, 188, 
  (int)(void *)&byte_40f6c8, 62, (int)(void *)&byte_4109bc, 136, (int)(void *)&byte_40f690, 55, (int)(void *)&byte_4109c8, 127, 
  (int)(void *)&byte_40f540, 12, (int)(void *)&byte_4109d4, 78, (int)(void *)&byte_40f650, 47, (int)(void *)&byte_4109e0, 116, 
  (int)(void *)&byte_40f5a0, 24, (int)(void *)&byte_4109ec, 175, (int)(void *)&byte_4109f8, 90, (int)(void *)&byte_40f548, 13, 
  (int)(void *)&byte_410a04, 79, (int)(void *)&byte_40f618, 40, (int)(void *)&byte_410a10, 106, (int)(void *)&byte_40f5d8, 31, 
  (int)(void *)&byte_410a1c, 97, (int)(void *)&byte_40f550, 14, (int)(void *)&byte_410a28, 80, (int)(void *)&byte_40f558, 15, 
  (int)(void *)&byte_410a34, 149, (int)(void *)&byte_410a40, 81, (int)(void *)&byte_40f560, 16, (int)(void *)&byte_410a4c, 82, 
  (int)(void *)&byte_40f640, 45, (int)(void *)&byte_410a58, 114, (int)(void *)&byte_40f660, 49, (int)(void *)&byte_410a64, 120, 
  (int)(void *)&byte_40f6a8, 58, (int)(void *)&byte_410a70, 130, (int)(void *)&byte_40f568, 17, (int)(void *)&byte_40f6d0, 63, 
  (int)(void *)&byte_410a7c, 137, (int)(void *)&byte_410a8c, 83, (int)(void *)&byte_40f668, 50, (int)(void *)&byte_410a98, 121, 
  (int)(void *)&byte_40f600, 37, (int)(void *)&byte_410aa4, 103, (int)(void *)&byte_40f5f8, 36, (int)(void *)&byte_410ab0, 102, 
  (int)(void *)&byte_410abc, 142, (int)(void *)&byte_40f630, 43, (int)(void *)&byte_410ac8, 109, (int)(void *)&byte_410ad4, 131, 
  (int)(void *)&byte_40f6c0, 61, (int)(void *)&byte_410ae0, 134, (int)(void *)&byte_40f6b0, 59, (int)(void *)&byte_410aec, 132, 
  (int)(void *)&byte_40f658, 48, (int)(void *)&byte_410af8, 157, (int)(void *)&byte_410b04, 119, (int)(void *)&byte_410b10, 117, 
  (int)(void *)&byte_410b1c, 85, (int)(void *)&byte_40f570, 18, (int)(void *)&byte_410b28, 150, (int)(void *)&byte_410b34, 84, 
  (int)(void *)&byte_410b40, 151, (int)(void *)&byte_40f578, 19, (int)(void *)&byte_410b4c, 141, (int)(void *)&byte_40f688, 54, 
  (int)(void *)&byte_410b58, 126, (int)(void *)&byte_40f580, 20, (int)(void *)&byte_410b64, 86, (int)(void *)&byte_40f588, 21, 
  (int)(void *)&byte_410b70, 87, (int)(void *)&byte_410b7c, 152, (int)(void *)&byte_410b88, 140, (int)(void *)&byte_410b98, 159, 
  (int)(void *)&byte_410ba8, 168, (int)(void *)&byte_40f590, 22, (int)(void *)&byte_410bb8, 88, (int)(void *)&byte_40f598, 23, 
  (int)(void *)&byte_410bc4, 89, (int)(void *)&byte_40f6b8, 60, (int)(void *)&byte_410bd0, 133, (int)(void *)&byte_410bdc, 167, 
  (int)(void *)&byte_410be8, 118, (int)(void *)&byte_410bf4, 156, (int)(void *)&byte_40f5a8, 25, (int)(void *)&byte_410c00, 91, 
  (int)(void *)&byte_40f5e8, 34, (int)(void *)&byte_410c0c, 100, (int)(void *)&byte_410c18, 190, (int)(void *)&byte_410c28, 195, 
  (int)(void *)&byte_410c38, 176, (int)(void *)&byte_410c48, 184, (int)(void *)&byte_410c58, 203, (int)(void *)&byte_410c68, 199, 
  (int)(void *)&byte_40f5b0, 26, (int)(void *)&byte_410c78, 92, (int)(void *)&byte_40fecc, 227, (int)(void *)&byte_410c84, 194, 
  (int)(void *)&byte_410c9c, 189, (int)(void *)&byte_410cb4, 166, (int)(void *)&byte_410ccc, 153, (int)(void *)&byte_40f5b8, 27, 
  (int)(void *)&byte_410ce4, 154, (int)(void *)&byte_410cf0, 93, (int)(void *)&byte_40f670, 51, (int)(void *)&byte_410cfc, 122, 
  (int)(void *)&byte_40f6d8, 64, (int)(void *)&byte_410d08, 138, (int)(void *)&byte_40f698, 56, (int)(void *)&byte_410d18, 128, 
  (int)(void *)&byte_40f6a0, 57, (int)(void *)&byte_410d24, 129, (int)(void *)&byte_40f5c0, 28, (int)(void *)&byte_410d30, 94, 
  (int)(void *)&byte_410d3c, 110, (int)(void *)&byte_40f5c8, 29, (int)(void *)&byte_410d48, 95, (int)(void *)&byte_40f680, 53, 
  (int)(void *)&byte_410d54, 124, (int)((char *)&off_40ec48 + 356), 32, (int)(void *)&byte_410d60, 98, (int)(void *)&byte_40f5d0, 30, 
  (int)(void *)&byte_410d6c, 96, (int)(void *)&byte_40f678, 52, (int)(void *)&byte_410d78, 158, (int)(void *)&byte_410d90, 123, 
  (int)(void *)&byte_40f610, 39, (int)(void *)&byte_410da8, 105, (int)(void *)&byte_410db4, 111, (int)(void *)&byte_410dc0, 3, 
  (int)(void *)&byte_410dd0, 226, (int)(void *)&byte_410de0, 144, (int)(void *)&byte_410dec, 161, (int)(void *)&byte_410df8, 178, 
  (int)(void *)&byte_410e04, 170, (int)(void *)&byte_410e10, 70, (int)(void *)&byte_410e1c, 112},
  {97, 0, 102, 0, 45, 0, 122, 0, 97},
  {97, 0, 114, 0, 45, 0, 97, 0, 101},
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
  {122, 0, 117, 0, 45, 0, 122, 0, 97, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 128, 16, 68, 0, 0, 1, 0, 0, 0, 0, 0, 0, 128, 0, 48, 0, 0, 108, 111, 103, 49, 
  48, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 240, 63, 0, 0, 0, 0, 0, 0, 240, 63, 51, 4, 0, 0, 0, 0, 0, 0, 51, 4, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 255, 7, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 128, 0, 0, 0, 0, 0, 0, 
  0, 0, 255, 255, 255, 255, 255, 255, 15, 0, 255, 255, 255, 255, 255, 255, 15, 0, 0, 0, 0, 0, 0, 192, 219, 63, 0, 0, 0, 0, 0, 192, 219, 63, 16, 
  248, 255, 255, 255, 255, 143, 66, 16, 248, 255, 255, 255, 255, 143, 66, 0, 0, 0, 128, 255, 255, 255, 127, 0, 0, 0, 128, 255, 255, 255, 127, 
  0, 120, 159, 80, 19, 68, 211, 63, 88, 179, 18, 31, 49, 239, 31, 61, 0, 0, 0, 0, 0, 0, 0, 0, 255, 255, 255, 255, 255, 255, 255, 255, 255, 255, 
  255, 255, 255, 255, 255, 255, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 240, 63, 0, 0, 0, 0, 0, 0, 240, 63, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 48, 67, 0, 0, 0, 0, 0, 0, 48, 67, 0, 0, 0, 0, 0, 0, 240, 255, 0, 0, 0, 0, 0, 0, 240, 127, 1, 0, 0, 0, 0, 0, 
  240, 127, 1, 0, 0, 0, 0, 0, 240, 127, 249, 206, 151, 198, 20, 137, 53, 64, 61, 129, 41, 100, 9, 147, 8, 192, 85, 132, 53, 106, 128, 201, 37, 
  192, 210, 53, 150, 220, 2, 106, 252, 63, 247, 153, 24, 126, 159, 171, 22, 64, 53, 177, 119, 220, 242, 122, 242, 191, 8, 65, 46, 191, 108, 
  122, 90, 63, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 128, 255, 127, 0, 0, 0, 0, 0, 0, 0, 128, 255, 255, 220, 167, 215, 185, 133, 102, 
  113, 177, 13, 64, 0, 0, 0, 0, 0, 0, 255, 255, 13, 64, 247, 54, 67, 12, 152, 25, 246, 149, 253, 63, 0, 0, 0, 0, 0, 0, 224, 63, 3, 101, 120, 
  112, 0, 0, 0, 0, 0, 0, 0, 0, 0, 1, 20, 0, 225, 160, 64, 0, 234, 163, 64, 0, 239, 163, 64, 0, 17, 162, 64, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 192, 255, 255, 53, 194, 104, 33, 162, 218, 15, 201, 255, 63, 53, 194, 104, 33, 162, 218, 15, 201, 254, 63, 0, 0, 0, 0, 0, 0, 240, 63, 
  0, 0, 0, 0, 0, 0, 8, 64, 8, 4, 8, 8, 8, 4, 8, 8, 0, 4, 12, 8, 0, 4, 12, 8, 0, 0, 0, 0, 0, 0, 0, 0, 240, 63, 127, 2, 53, 194, 104, 33, 162, 
  218, 15, 201, 62, 64, 255, 255, 255, 255, 255, 255, 239, 127, 0, 0, 0, 0, 0, 0, 16, 0, 0, 0, 0, 0, 0, 0, 152, 192, 0, 0, 0, 0, 0, 0, 152, 64, 
  0, 0, 0, 0, 0, 0, 240, 127, 0, 0, 0, 0, 0, 0, 0, 0, 108, 111, 103, 0, 108, 111, 103, 49, 48},
};
unsigned __int8 byte_4110b8[2120] = {67, 0, 79, 0, 78, 0, 79, 0, 85, 0, 84, 0, 36, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 228, 10, 
  168, 3, 124, 63, 27, 247, 81, 45, 56, 5, 62, 61, 0, 0, 222, 182, 157, 87, 139, 63, 5, 48, 251, 254, 9, 107, 56, 61, 0, 128, 150, 222, 174, 
  112, 148, 63, 29, 225, 145, 12, 120, 252, 57, 61, 0, 0, 62, 142, 46, 218, 154, 63, 26, 112, 110, 158, 209, 27, 53, 61, 0, 192, 89, 247, 216, 
  173, 160, 63, 161, 0, 0, 9, 81, 42, 27, 61, 0, 0, 99, 198, 247, 250, 163, 63, 63, 245, 129, 241, 98, 54, 8, 61, 0, 192, 239, 89, 30, 23, 167, 
  63, 219, 84, 207, 63, 26, 189, 22, 61, 0, 0, 199, 2, 144, 62, 170, 63, 134, 211, 208, 200, 87, 210, 33, 61, 0, 64, 195, 45, 51, 50, 173, 63, 
  31, 68, 217, 248, 219, 122, 27, 61, 0, 160, 214, 112, 17, 40, 176, 63, 118, 80, 175, 40, 139, 243, 27, 61, 0, 96, 241, 236, 31, 156, 177, 63, 
  212, 85, 83, 30, 63, 224, 62, 61, 0, 192, 101, 253, 27, 21, 179, 63, 149, 103, 140, 4, 128, 226, 55, 61, 0, 96, 197, 128, 39, 147, 180, 63, 
  243, 165, 98, 205, 172, 196, 47, 61, 0, 128, 233, 94, 115, 5, 182, 63, 159, 125, 161, 35, 207, 195, 23, 61, 0, 160, 74, 141, 119, 107, 183, 
  63, 122, 110, 160, 18, 232, 3, 28, 61, 0, 192, 228, 78, 11, 214, 184, 63, 130, 76, 78, 204, 229, 0, 57, 61, 0, 64, 36, 34, 180, 51, 186, 63, 
  53, 87, 103, 52, 112, 241, 54, 61, 0, 128, 167, 84, 182, 149, 187, 63, 199, 78, 118, 36, 94, 14, 41, 61, 0, 224, 233, 2, 38, 234, 188, 63, 
  203, 203, 46, 130, 41, 209, 235, 60, 0, 160, 108, 193, 180, 66, 190, 63, 233, 77, 141, 243, 15, 229, 37, 61, 0, 96, 106, 177, 5, 141, 191, 
  63, 167, 119, 183, 162, 165, 142, 42, 61, 0, 32, 60, 197, 155, 109, 192, 63, 69, 250, 225, 238, 141, 129, 50, 61, 0, 0, 222, 172, 62, 13, 
  193, 63, 174, 240, 131, 203, 69, 138, 30, 61, 0, 208, 116, 21, 63, 184, 193, 63, 212, 255, 147, 241, 25, 11, 1, 61, 0, 208, 79, 5, 254, 81, 
  194, 63, 192, 119, 40, 64, 9, 172, 254, 60, 0, 224, 244, 28, 48, 247, 194, 63, 65, 99, 26, 13, 199, 245, 48, 61, 0, 80, 121, 15, 112, 148, 
  195, 63, 100, 114, 26, 121, 63, 233, 31, 61, 0, 160, 180, 83, 116, 41, 196, 63, 52, 75, 188, 197, 9, 206, 62, 61, 0, 192, 254, 250, 36, 202, 
  196, 63, 81, 104, 230, 66, 67, 32, 46, 61, 0, 48, 9, 18, 117, 98, 197, 63, 45, 23, 170, 179, 236, 223, 48, 61, 0, 0, 246, 26, 26, 242, 197, 
  63, 19, 97, 62, 45, 27, 239, 63, 61, 0, 0, 144, 22, 162, 141, 198, 63, 208, 153, 150, 252, 44, 148, 237, 60, 0, 0, 40, 108, 88, 32, 199, 63, 
  205, 84, 64, 98, 168, 32, 61, 61, 0, 80, 28, 255, 149, 180, 199, 63, 197, 51, 145, 104, 44, 1, 37, 61, 0, 160, 206, 102, 162, 63, 200, 63, 
  159, 35, 135, 134, 193, 198, 32, 61, 0, 240, 86, 12, 14, 204, 200, 63, 223, 160, 207, 161, 180, 227, 54, 61, 0, 208, 231, 239, 223, 89, 201, 
  63, 229, 224, 255, 122, 2, 32, 36, 61, 0, 192, 210, 71, 31, 233, 201, 63, 32, 36, 242, 108, 14, 51, 53, 61, 0, 64, 3, 139, 164, 110, 202, 63, 
  127, 91, 43, 185, 172, 235, 51, 61, 0, 240, 82, 197, 183, 0, 203, 63, 115, 170, 100, 76, 105, 244, 61, 61, 0, 112, 249, 124, 230, 136, 203, 
  63, 114, 160, 120, 34, 35, 255, 50, 61, 0, 64, 46, 186, 227, 6, 204, 63, 124, 189, 85, 205, 21, 203, 50, 61, 0, 0, 108, 212, 157, 145, 204, 
  63, 114, 172, 230, 148, 70, 182, 14, 61, 0, 144, 19, 97, 251, 17, 205, 63, 11, 150, 174, 145, 219, 52, 26, 61, 0, 16, 253, 171, 89, 159, 205, 
  63, 115, 108, 215, 188, 35, 123, 32, 61, 0, 96, 126, 82, 61, 22, 206, 63, 228, 147, 46, 242, 105, 157, 49, 61, 0, 160, 2, 220, 44, 154, 206, 
  63, 135, 241, 129, 144, 245, 235, 32, 61, 0, 144, 148, 118, 88, 31, 207, 63, 0, 144, 23, 234, 235, 175, 7, 61, 0, 112, 219, 31, 128, 153, 
  207, 63, 104, 150, 242, 247, 125, 115, 34, 61, 0, 208, 9, 69, 91, 10, 208, 63, 127, 37, 83, 35, 91, 107, 31, 61, 0, 232, 251, 55, 128, 72, 
  208, 63, 198, 18, 185, 185, 147, 106, 27, 61, 0, 168, 33, 86, 49, 135, 208, 63, 174, 243, 191, 125, 218, 97, 50, 61, 0, 184, 106, 29, 113, 
  198, 208, 63, 50, 193, 48, 141, 74, 233, 53, 61, 0, 168, 210, 205, 217, 255, 208, 63, 128, 157, 241, 246, 14, 53, 22, 61, 0, 120, 194, 190, 
  47, 64, 209, 63, 139, 186, 34, 66, 32, 60, 49, 61, 0, 144, 105, 25, 151, 122, 209, 63, 153, 92, 45, 33, 121, 242, 33, 61, 0, 88, 172, 48, 
  122, 181, 209, 63, 126, 132, 255, 98, 62, 207, 61, 61, 0, 184, 58, 21, 219, 240, 209, 63, 223, 14, 12, 35, 46, 88, 39, 61, 0, 72, 66, 79, 14, 
  38, 210, 63, 249, 31, 164, 40, 16, 126, 21, 61, 0, 120, 17, 166, 98, 98, 210, 63, 18, 25, 12, 46, 26, 176, 18, 61, 0, 216, 67, 192, 113, 152, 
  210, 63, 121, 55, 158, 172, 105, 57, 43, 61, 0, 128, 11, 118, 193, 213, 210, 63, 191, 8, 15, 190, 222, 234, 58, 61, 0, 48, 187, 167, 179, 12, 
  211, 63, 50, 216, 182, 25, 153, 146, 56, 61, 0, 120, 159, 80, 19, 68, 211, 63, 88, 179, 18, 31, 49, 239, 31, 61, 0, 0, 0, 0, 0, 192, 219, 63, 
  0, 0, 0, 0, 0, 192, 219, 63, 0, 0, 0, 0, 0, 81, 219, 63, 0, 0, 0, 0, 0, 81, 219, 63, 0, 0, 0, 0, 240, 232, 218, 63, 0, 0, 0, 0, 240, 232, 
  218, 63, 0, 0, 0, 0, 224, 128, 218, 63, 0, 0, 0, 0, 224, 128, 218, 63, 0, 0, 0, 0, 192, 31, 218, 63, 0, 0, 0, 0, 192, 31, 218, 63, 0, 0, 0, 
  0, 160, 190, 217, 63, 0, 0, 0, 0, 160, 190, 217, 63, 0, 0, 0, 0, 128, 93, 217, 63, 0, 0, 0, 0, 128, 93, 217, 63, 0, 0, 0, 0, 80, 3, 217, 63, 
  0, 0, 0, 0, 80, 3, 217, 63, 0, 0, 0, 0, 32, 169, 216, 63, 0, 0, 0, 0, 32, 169, 216, 63, 0, 0, 0, 0, 224, 85, 216, 63, 0, 0, 0, 0, 224, 85, 
  216, 63, 0, 0, 0, 0, 40, 255, 215, 63, 0, 0, 0, 0, 40, 255, 215, 63, 0, 0, 0, 0, 96, 175, 215, 63, 0, 0, 0, 0, 96, 175, 215, 63, 0, 0, 0, 0, 
  152, 95, 215, 63, 0, 0, 0, 0, 152, 95, 215, 63, 0, 0, 0, 0, 208, 15, 215, 63, 0, 0, 0, 0, 208, 15, 215, 63, 0, 0, 0, 0, 128, 195, 214, 63, 0, 
  0, 0, 0, 128, 195, 214, 63, 0, 0, 0, 0, 168, 122, 214, 63, 0, 0, 0, 0, 168, 122, 214, 63, 0, 0, 0, 0, 208, 49, 214, 63, 0, 0, 0, 0, 208, 49, 
  214, 63, 0, 0, 0, 0, 112, 236, 213, 63, 0, 0, 0, 0, 112, 236, 213, 63, 0, 0, 0, 0, 16, 167, 213, 63, 0, 0, 0, 0, 16, 167, 213, 63, 0, 0, 0, 
  0, 40, 101, 213, 63, 0, 0, 0, 0, 40, 101, 213, 63, 0, 0, 0, 0, 64, 35, 213, 63, 0, 0, 0, 0, 64, 35, 213, 63, 0, 0, 0, 0, 208, 228, 212, 63, 
  0, 0, 0, 0, 208, 228, 212, 63, 0, 0, 0, 0, 96, 166, 212, 63, 0, 0, 0, 0, 96, 166, 212, 63, 0, 0, 0, 0, 104, 107, 212, 63, 0, 0, 0, 0, 104, 
  107, 212, 63, 0, 0, 0, 0, 248, 44, 212, 63, 0, 0, 0, 0, 248, 44, 212, 63, 0, 0, 0, 0, 120, 245, 211, 63, 0, 0, 0, 0, 120, 245, 211, 63, 0, 0, 
  0, 0, 128, 186, 211, 63, 0, 0, 0, 0, 128, 186, 211, 63, 0, 0, 0, 0, 0, 131, 211, 63, 0, 0, 0, 0, 0, 131, 211, 63, 0, 0, 0, 0, 248, 78, 211, 
  63, 0, 0, 0, 0, 248, 78, 211, 63, 0, 0, 0, 0, 120, 23, 211, 63, 0, 0, 0, 0, 120, 23, 211, 63, 0, 0, 0, 0, 112, 227, 210, 63, 0, 0, 0, 0, 112, 
  227, 210, 63, 0, 0, 0, 0, 224, 178, 210, 63, 0, 0, 0, 0, 224, 178, 210, 63, 0, 0, 0, 0, 216, 126, 210, 63, 0, 0, 0, 0, 216, 126, 210, 63, 0, 
  0, 0, 0, 72, 78, 210, 63, 0, 0, 0, 0, 72, 78, 210, 63, 0, 0, 0, 0, 184, 29, 210, 63, 0, 0, 0, 0, 184, 29, 210, 63, 0, 0, 0, 0, 160, 240, 209, 
  63, 0, 0, 0, 0, 160, 240, 209, 63, 0, 0, 0, 0, 136, 195, 209, 63, 0, 0, 0, 0, 136, 195, 209, 63, 0, 0, 0, 0, 112, 150, 209, 63, 0, 0, 0, 0, 
  112, 150, 209, 63, 0, 0, 0, 0, 88, 105, 209, 63, 0, 0, 0, 0, 88, 105, 209, 63, 0, 0, 0, 0, 184, 63, 209, 63, 0, 0, 0, 0, 184, 63, 209, 63, 0, 
  0, 0, 0, 160, 18, 209, 63, 0, 0, 0, 0, 160, 18, 209, 63, 0, 0, 0, 0, 0, 233, 208, 63, 0, 0, 0, 0, 0, 233, 208, 63, 0, 0, 0, 0, 216, 194, 208, 
  63, 0, 0, 0, 0, 216, 194, 208, 63, 0, 0, 0, 0, 56, 153, 208, 63, 0, 0, 0, 0, 56, 153, 208, 63, 0, 0, 0, 0, 16, 115, 208, 63, 0, 0, 0, 0, 16, 
  115, 208, 63, 0, 0, 0, 0, 112, 73, 208, 63, 0, 0, 0, 0, 112, 73, 208, 63, 0, 0, 0, 0, 192, 38, 208, 63, 0, 0, 0, 0, 192, 38, 208, 63, 0, 0, 
  0, 0, 152, 0, 208, 63, 0, 0, 0, 0, 152, 0, 208, 63, 0, 0, 0, 0, 224, 180, 207, 63, 0, 0, 0, 0, 224, 180, 207, 63, 0, 0, 0, 0, 128, 111, 207, 
  63, 0, 0, 0, 0, 128, 111, 207, 63, 0, 0, 0, 0, 32, 42, 207, 63, 0, 0, 0, 0, 32, 42, 207, 63, 0, 0, 0, 0, 192, 228, 206, 63, 0, 0, 0, 0, 192, 
  228, 206, 63, 0, 0, 0, 0, 96, 159, 206, 63, 0, 0, 0, 0, 96, 159, 206, 63, 0, 0, 0, 0, 0, 90, 206, 63, 0, 0, 0, 0, 0, 90, 206, 63, 0, 0, 0, 0, 
  144, 27, 206, 63, 0, 0, 0, 0, 144, 27, 206, 63, 0, 0, 0, 0, 48, 214, 205, 63, 0, 0, 0, 0, 48, 214, 205, 63, 0, 0, 0, 0, 192, 151, 205, 63, 0, 
  0, 0, 0, 192, 151, 205, 63, 0, 0, 0, 0, 80, 89, 205, 63, 0, 0, 0, 0, 80, 89, 205, 63, 0, 0, 0, 0, 224, 26, 205, 63, 0, 0, 0, 0, 224, 26, 205, 
  63, 0, 0, 0, 0, 96, 227, 204, 63, 0, 0, 0, 0, 96, 227, 204, 63, 0, 0, 0, 0, 240, 164, 204, 63, 0, 0, 0, 0, 240, 164, 204, 63, 0, 0, 0, 0, 
  112, 109, 204, 63, 0, 0, 0, 0, 112, 109, 204, 63, 0, 0, 0, 0, 0, 47, 204, 63, 0, 0, 0, 0, 0, 47, 204, 63, 0, 0, 0, 0, 128, 247, 203, 63, 0, 
  0, 0, 0, 128, 247, 203, 63, 0, 0, 0, 0, 0, 192, 203, 63, 0, 0, 0, 0, 0, 192, 203, 63, 0, 0, 0, 0, 0, 0, 224, 63, 116, 97, 110, 104}; // its end is not proven
unsigned __int8 byte_411b50[1] = {69};
struct data_411b61 data_411b61 = {
  {5, 0, 0, 0, 0, 0, 0, 0, 0, 32, 0, 0, 47, 0, 0, 73, 110, 118, 111, 107, 101, 77, 97, 105, 110, 86, 105, 97, 67, 82, 84, 0, 34, 77, 97, 105, 
  110, 32, 73, 110, 118, 111, 107, 101, 100, 46, 34, 0, 2, 70, 105, 108, 101, 78, 97, 109, 101, 0, 1, 5},
  {5, 0, 0, 0, 0, 0, 0, 0, 0, 32, 0, 0, 46, 0, 0, 69, 120, 105, 116, 77, 97, 105, 110, 86, 105, 97, 67, 82, 84, 0, 34, 77, 97, 105, 110, 32, 82, 
  101, 116, 117, 114, 110, 101, 100, 46, 34, 0, 2, 70, 105, 108, 101, 78, 97, 109, 101, 0, 1, 2},
  {43, 0, 77, 105, 99, 114, 111, 115, 111, 102, 116, 46, 67, 82, 84, 80, 114, 111, 118, 105, 100, 101, 114, 0, 19, 0, 1, 26, 115, 80, 79, 207, 
  137, 130, 71, 179, 224, 220, 232, 201, 4, 118, 186, 1, 71, 67, 84, 76, 0, 16, 0, 0, 95, 2, 0, 0, 46, 116, 101, 120, 116, 0, 0, 0, 96, 18, 0, 
  0, 39, 183, 0, 0, 46, 116, 101, 120, 116, 36, 109, 110, 0, 0, 0, 0, 0, 208, 0, 0, 24, 1, 0, 0, 46, 105, 100, 97, 116, 97, 36, 53, 0, 0, 0, 0, 
  24, 209, 0, 0, 4, 0, 0, 0, 46, 48, 48, 99, 102, 103, 0, 0, 28, 209, 0, 0, 4, 0, 0, 0, 46, 67, 82, 84, 36, 88, 67, 65, 0, 0, 0, 0, 32, 209, 0, 
  0, 4, 0, 0, 0, 46, 67, 82, 84, 36, 88, 67, 65, 65, 0, 0, 0, 36, 209, 0, 0, 4, 0, 0, 0, 46, 67, 82, 84, 36, 88, 67, 90, 0, 0, 0, 0, 40, 209, 
  0, 0, 4, 0, 0, 0, 46, 67, 82, 84, 36, 88, 73, 65, 0, 0, 0, 0, 44, 209, 0, 0, 4, 0, 0, 0, 46, 67, 82, 84, 36, 88, 73, 65, 65, 0, 0, 0, 48, 
  209, 0, 0, 4, 0, 0, 0, 46, 67, 82, 84, 36, 88, 73, 65, 67, 0, 0, 0, 52, 209, 0, 0, 12, 0, 0, 0, 46, 67, 82, 84, 36, 88, 73, 67, 0, 0, 0, 0, 
  64, 209, 0, 0, 4, 0, 0, 0, 46, 67, 82, 84, 36, 88, 73, 90, 0, 0, 0, 0, 68, 209, 0, 0, 4, 0, 0, 0, 46, 67, 82, 84, 36, 88, 80, 65, 0, 0, 0, 0, 
  72, 209, 0, 0, 8, 0, 0, 0, 46, 67, 82, 84, 36, 88, 80, 88, 0, 0, 0, 0, 80, 209, 0, 0, 4, 0, 0, 0, 46, 67, 82, 84, 36, 88, 80, 88, 65, 0, 0, 
  0, 84, 209, 0, 0, 4, 0, 0, 0, 46, 67, 82, 84, 36, 88, 80, 90, 0, 0, 0, 0, 88, 209, 0, 0, 4, 0, 0, 0, 46, 67, 82, 84, 36, 88, 84, 65, 0, 0, 0, 
  0, 92, 209, 0, 0, 4, 0, 0, 0, 46, 67, 82, 84, 36, 88, 84, 90, 0, 0, 0, 0, 96, 209, 0, 0, 212, 73, 0, 0, 46, 114, 100, 97, 116, 97, 0, 0, 64, 
  27, 1, 0, 12, 0, 0, 0, 46, 114, 100, 97, 116, 97, 36, 115, 120, 100, 97, 116, 97, 0, 0, 0, 80, 27, 1, 0, 16, 0, 0, 0, 46, 114, 100, 97, 116, 
  97, 36, 122, 69, 84, 87, 48, 0, 0, 0, 0, 96, 27, 1, 0, 119, 0, 0, 0, 46, 114, 100, 97, 116, 97, 36, 122, 69, 84, 87, 49, 0, 0, 0, 0, 215, 27, 
  1, 0, 44, 0, 0, 0, 46, 114, 100, 97, 116, 97, 36, 122, 69, 84, 87, 50, 0, 0, 0, 0, 3, 28, 1, 0, 1, 0, 0, 0, 46, 114, 100, 97, 116, 97, 36, 
  122, 69, 84, 87, 57, 0, 0, 0, 0, 4, 28, 1, 0, 40, 3, 0, 0, 46, 114, 100, 97, 116, 97, 36, 122, 122, 122, 100, 98, 103, 0, 0, 0, 44, 31, 1, 0, 
  4, 0, 0, 0, 46, 114, 116, 99, 36, 73, 65, 65, 0, 0, 0, 0, 48, 31, 1, 0, 4, 0, 0, 0, 46, 114, 116, 99, 36, 73, 90, 90, 0, 0, 0, 0, 52, 31, 1, 
  0, 4, 0, 0, 0, 46, 114, 116, 99, 36, 84, 65, 65, 0, 0, 0, 0, 56, 31, 1, 0, 4, 0, 0, 0, 46, 114, 116, 99, 36, 84, 90, 90, 0, 0, 0, 0, 64, 31, 
  1, 0, 108, 3, 0, 0, 46, 120, 100, 97, 116, 97, 36, 120, 0, 0, 0, 0, 172, 34, 1, 0, 40, 0, 0, 0, 46, 105, 100, 97, 116, 97, 36, 50, 0, 0, 0, 
  0, 212, 34, 1, 0, 20, 0, 0, 0, 46, 105, 100, 97, 116, 97, 36, 51, 0, 0, 0, 0, 232, 34, 1, 0, 24, 1, 0, 0, 46, 105, 100, 97, 116, 97, 36, 52, 
  0, 0, 0, 0, 0, 36, 1, 0, 6, 5, 0, 0, 46, 105, 100, 97, 116, 97, 36, 54, 0, 0, 0, 0, 0, 48, 1, 0, 16, 8, 0, 0, 46, 100, 97, 116, 97, 0, 0, 0, 
  16, 56, 1, 0, 48, 10, 0, 0, 46, 98, 115, 115, 0, 0, 0, 0, 0, 80, 1, 0, 140, 0, 0, 0, 46, 103, 102, 105, 100, 115, 36, 120, 0, 0, 0, 0, 140, 
  80, 1, 0, 40, 0, 0, 0, 46, 103, 102, 105, 100, 115, 36, 121, 0, 0, 0, 0, 0, 96, 1, 0, 88, 0, 0, 0, 46, 114, 115, 114, 99, 36, 48, 49, 0, 0, 
  0, 0, 96, 96, 1, 0, 128, 1, 0, 0, 46, 114, 115, 114, 99, 36, 48, 50, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  254, 255, 255, 255, 0, 0, 0, 0, 204, 255, 255, 255, 0, 0, 0, 0, 254, 255, 255, 255},
  {(void *)sub_4016ca, (void *)sub_4016de},
  {0, 0, 0, 0, 254, 255, 255, 255, 0, 0, 0, 0, 216, 255, 255, 255, 0, 0, 0, 0, 254, 255, 255, 255},
  {(void *)sub_4018e5, (void *)sub_4018f8},
  {0, 0, 0, 0, 228, 255, 255, 255, 0, 0, 0, 0, 212, 255, 255, 255, 0, 0, 0, 0, 254, 255, 255, 255},
  {(void *)sub_40376f},
  {0},
  {(void *)sub_403757, (void *)sub_403767},
  {254, 255, 255, 255, 0, 0, 0, 0, 216, 255, 255, 255, 0, 0, 0, 0, 254, 255, 255, 255},
  {(void *)sub_4039ba},
  {0, 0, 0, 0, 254, 255, 255, 255, 0, 0, 0, 0, 212, 255, 255, 255, 0, 0, 0, 0, 254, 255, 255, 255},
  {(void *)sub_403aa2},
  {0, 0, 0, 0, 254, 255, 255, 255, 0, 0, 0, 0, 212, 255, 255, 255, 0, 0, 0, 0, 254, 255, 255, 255},
  {(void *)sub_403af3},
  {0, 0, 0, 0, 228, 255, 255, 255, 0, 0, 0, 0, 212, 255, 255, 255, 0, 0, 0, 0, 254, 255, 255, 255},
  {(void *)sub_404042, (void *)sub_404046},
  {0, 0, 0, 0, 254, 255, 255, 255, 0, 0, 0, 0, 216, 255, 255, 255, 0, 0, 0, 0, 254, 255, 255, 255},
  {(void *)sub_4043f0},
  {0, 0, 0, 0, 254, 255, 255, 255, 0, 0, 0, 0, 216, 255, 255, 255, 0, 0, 0, 0, 254, 255, 255, 255},
  {(void *)sub_4042fc},
  {0, 0, 0, 0, 254, 255, 255, 255, 0, 0, 0, 0, 216, 255, 255, 255, 0, 0, 0, 0, 254, 255, 255, 255},
  {(void *)sub_40435d},
  {0, 0, 0, 0, 254, 255, 255, 255, 0, 0, 0, 0, 216, 255, 255, 255, 0, 0, 0, 0, 254, 255, 255, 255},
  {(void *)sub_4043a8},
  {0, 0, 0, 0, 254, 255, 255, 255, 0, 0, 0, 0, 212, 255, 255, 255, 0, 0, 0, 0, 254, 255, 255, 255},
  {(void *)sub_405477},
  {0, 0, 0, 0, 254, 255, 255, 255, 0, 0, 0, 0, 216, 255, 255, 255, 0, 0, 0, 0, 254, 255, 255, 255},
  {(void *)sub_404f28},
  {0, 0, 0, 0, 254, 255, 255, 255, 0, 0, 0, 0, 204, 255, 255, 255, 0, 0, 0, 0, 254, 255, 255, 255},
  {(void *)sub_406277},
  {0, 0, 0, 0, 254, 255, 255, 255, 0, 0, 0, 0, 212, 255, 255, 255, 0, 0, 0, 0, 254, 255, 255, 255},
  {(void *)sub_40657a},
  {0, 0, 0, 0, 254, 255, 255, 255, 0, 0, 0, 0, 212, 255, 255, 255, 0, 0, 0, 0, 254, 255, 255, 255},
  {(void *)sub_406cc9},
  {0, 0, 0, 0, 254, 255, 255, 255, 0, 0, 0, 0, 212, 255, 255, 255, 0, 0, 0, 0, 254, 255, 255, 255},
  {(void *)sub_406f5f},
  {0, 0, 0, 0, 228, 255, 255, 255, 0, 0, 0, 0, 180, 255, 255, 255, 0, 0, 0, 0, 254, 255, 255, 255},
  {(void *)sub_407294},
  {0, 0, 0, 0, 254, 255, 255, 255, 0, 0, 0, 0, 212, 255, 255, 255, 0, 0, 0, 0, 254, 255, 255, 255},
  {(void *)sub_406fb6},
  {0, 0, 0, 0, 254, 255, 255, 255, 0, 0, 0, 0, 196, 255, 255, 255, 0, 0, 0, 0, 254, 255, 255, 255},
  {(void *)sub_40894a},
  {0},
  {(void *)sub_40891d},
  {254, 255, 255, 255, 0, 0, 0, 0, 216, 255, 255, 255, 0, 0, 0, 0, 254, 255, 255, 255},
  {(void *)sub_408985, (void *)sub_4089a1},
  {0, 0, 0, 0, 254, 255, 255, 255, 0, 0, 0, 0, 208, 255, 255, 255, 0, 0, 0, 0, 254, 255, 255, 255},
  {(void *)sub_408b48},
  {0, 0, 0, 0, 254, 255, 255, 255, 0, 0, 0, 0, 212, 255, 255, 255, 0, 0, 0, 0, 254, 255, 255, 255},
  {(void *)sub_409047},
  {0, 0, 0, 0, 254, 255, 255, 255, 0, 0, 0, 0, 204, 255, 255, 255, 0, 0, 0, 0, 254, 255, 255, 255},
  {(void *)sub_409739},
  {0, 0, 0, 0, 254, 255, 255, 255, 0, 0, 0, 0, 208, 255, 255, 255, 0, 0, 0, 0, 254, 255, 255, 255},
  {(void *)sub_409d6f},
  {0, 0, 0, 0, 254, 255, 255, 255, 0, 0, 0, 0, 212, 255, 255, 255, 0, 0, 0, 0, 254, 255, 255, 255},
  {(void *)sub_40a9f7},
  {0, 0, 0, 0, 254, 255, 255, 255, 0, 0, 0, 0, 216, 255, 255, 255, 0, 0, 0, 0, 254, 255, 255, 255},
  {(void *)sub_40b829, (void *)sub_40b83c},
  {240, 34, 1, 0, 0, 0, 0, 0, 0, 0, 0, 0, 40, 36, 1, 0, 8, 208, 0, 0, 232, 34, 1, 0, 0, 0, 0, 0, 0, 0, 0, 0, 248, 40, 1, 0, 0, 208, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 228, 40, 1, 0, 0, 0, 0, 0, 28, 36, 1, 0, 54, 36, 1, 0, 80, 36, 1, 0, 102, 36, 1, 0, 
  124, 36, 1, 0, 150, 36, 1, 0, 172, 36, 1, 0, 192, 36, 1, 0, 220, 36, 1, 0, 250, 36, 1, 0, 12, 37, 1, 0, 40, 37, 1, 0, 60, 37, 1, 0, 80, 37, 
  1, 0, 100, 37, 1, 0, 116, 37, 1, 0, 138, 37, 1, 0, 178, 37, 1, 0, 190, 37, 1, 0, 204, 37, 1, 0, 218, 37, 1, 0, 228, 37, 1, 0, 242, 37, 1, 0, 
  4, 38, 1, 0, 22, 38, 1, 0, 34, 38, 1, 0, 50, 38, 1, 0, 74, 38, 1, 0, 98, 38, 1, 0, 122, 38, 1, 0, 144, 38, 1, 0, 166, 38, 1, 0, 188, 38, 1, 
  0, 202, 38, 1, 0, 224, 38, 1, 0, 242, 38, 1, 0, 4, 39, 1, 0, 14, 39, 1, 0, 16, 36, 1, 0, 38, 39, 1, 0, 52, 39, 1, 0, 64, 39, 1, 0, 84, 39, 1, 
  0, 100, 39, 1, 0, 118, 39, 1, 0, 130, 39, 1, 0, 142, 39, 1, 0, 168, 39, 1, 0, 194, 39, 1, 0, 220, 39, 1, 0, 238, 39, 1, 0, 254, 39, 1, 0, 14, 
  40, 1, 0, 28, 40, 1, 0, 46, 40, 1, 0, 64, 40, 1, 0, 76, 40, 1, 0, 90, 40, 1, 0, 110, 40, 1, 0, 126, 40, 1, 0, 144, 40, 1, 0, 164, 40, 1, 0, 
  180, 40, 1, 0, 196, 40, 1, 0, 210, 40, 1, 0, 26, 39, 1, 0, 0, 36, 1, 0, 0, 0, 0, 0, 100, 2, 71, 101, 116, 83, 116, 100, 72, 97, 110, 100, 
  108, 101, 0, 0, 37, 5, 87, 114, 105, 116, 101, 70, 105, 108, 101, 0, 192, 3, 82, 101, 97, 100, 70, 105, 108, 101, 0, 0, 75, 69, 82, 78, 69, 
  76, 51, 50, 46, 100, 108, 108, 0, 0, 167, 3, 81, 117, 101, 114, 121, 80, 101, 114, 102, 111, 114, 109, 97, 110, 99, 101, 67, 111, 117, 110, 
  116, 101, 114, 0, 193, 1, 71, 101, 116, 67, 117, 114, 114, 101, 110, 116, 80, 114, 111, 99, 101, 115, 115, 73, 100, 0, 197, 1, 71, 101, 116, 
  67, 117, 114, 114, 101, 110, 116, 84, 104, 114, 101, 97, 100, 73, 100, 0, 0, 121, 2, 71, 101, 116, 83, 121, 115, 116, 101, 109, 84, 105, 109, 
  101, 65, 115, 70, 105, 108, 101, 84, 105, 109, 101, 0, 231, 2, 73, 110, 105, 116, 105, 97, 108, 105, 122, 101, 83, 76, 105, 115, 116, 72, 
  101, 97, 100, 0, 0, 3, 73, 115, 68, 101, 98, 117, 103, 103, 101, 114, 80, 114, 101, 115, 101, 110, 116, 0, 211, 4, 85, 110, 104, 97, 110, 
  100, 108, 101, 100, 69, 120, 99, 101, 112, 116, 105, 111, 110, 70, 105, 108, 116, 101, 114, 0, 0, 165, 4, 83, 101, 116, 85, 110, 104, 97, 
  110, 100, 108, 101, 100, 69, 120, 99, 101, 112, 116, 105, 111, 110, 70, 105, 108, 116, 101, 114, 0, 99, 2, 71, 101, 116, 83, 116, 97, 114, 
  116, 117, 112, 73, 110, 102, 111, 87, 0, 4, 3, 73, 115, 80, 114, 111, 99, 101, 115, 115, 111, 114, 70, 101, 97, 116, 117, 114, 101, 80, 114, 
  101, 115, 101, 110, 116, 0, 24, 2, 71, 101, 116, 77, 111, 100, 117, 108, 101, 72, 97, 110, 100, 108, 101, 87, 0, 0, 192, 1, 71, 101, 116, 67, 
  117, 114, 114, 101, 110, 116, 80, 114, 111, 99, 101, 115, 115, 0, 192, 4, 84, 101, 114, 109, 105, 110, 97, 116, 101, 80, 114, 111, 99, 101, 
  115, 115, 0, 0, 2, 2, 71, 101, 116, 76, 97, 115, 116, 69, 114, 114, 111, 114, 0, 0, 20, 2, 71, 101, 116, 77, 111, 100, 117, 108, 101, 70, 
  105, 108, 101, 78, 97, 109, 101, 87, 0, 0, 227, 2, 73, 110, 105, 116, 105, 97, 108, 105, 122, 101, 67, 114, 105, 116, 105, 99, 97, 108, 83, 
  101, 99, 116, 105, 111, 110, 65, 110, 100, 83, 112, 105, 110, 67, 111, 117, 110, 116, 0, 197, 4, 84, 108, 115, 65, 108, 108, 111, 99, 0, 0, 
  199, 4, 84, 108, 115, 71, 101, 116, 86, 97, 108, 117, 101, 0, 200, 4, 84, 108, 115, 83, 101, 116, 86, 97, 108, 117, 101, 0, 198, 4, 84, 108, 
  115, 70, 114, 101, 101, 0, 98, 1, 70, 114, 101, 101, 76, 105, 98, 114, 97, 114, 121, 0, 69, 2, 71, 101, 116, 80, 114, 111, 99, 65, 100, 100, 
  114, 101, 115, 115, 0, 0, 62, 3, 76, 111, 97, 100, 76, 105, 98, 114, 97, 114, 121, 69, 120, 87, 0, 0, 24, 4, 82, 116, 108, 85, 110, 119, 105, 
  110, 100, 0, 115, 4, 83, 101, 116, 76, 97, 115, 116, 69, 114, 114, 111, 114, 0, 0, 238, 0, 69, 110, 116, 101, 114, 67, 114, 105, 116, 105, 
  99, 97, 108, 83, 101, 99, 116, 105, 111, 110, 0, 0, 57, 3, 76, 101, 97, 118, 101, 67, 114, 105, 116, 105, 99, 97, 108, 83, 101, 99, 116, 105, 
  111, 110, 0, 0, 209, 0, 68, 101, 108, 101, 116, 101, 67, 114, 105, 116, 105, 99, 97, 108, 83, 101, 99, 116, 105, 111, 110, 0, 19, 2, 71, 101, 
  116, 77, 111, 100, 117, 108, 101, 70, 105, 108, 101, 78, 97, 109, 101, 65, 0, 0, 103, 3, 77, 117, 108, 116, 105, 66, 121, 116, 101, 84, 111, 
  87, 105, 100, 101, 67, 104, 97, 114, 0, 17, 5, 87, 105, 100, 101, 67, 104, 97, 114, 84, 111, 77, 117, 108, 116, 105, 66, 121, 116, 101, 0, 
  25, 1, 69, 120, 105, 116, 80, 114, 111, 99, 101, 115, 115, 0, 23, 2, 71, 101, 116, 77, 111, 100, 117, 108, 101, 72, 97, 110, 100, 108, 101, 
  69, 120, 87, 0, 0, 134, 1, 71, 101, 116, 67, 111, 109, 109, 97, 110, 100, 76, 105, 110, 101, 65, 0, 135, 1, 71, 101, 116, 67, 111, 109, 109, 
  97, 110, 100, 76, 105, 110, 101, 87, 0, 104, 1, 71, 101, 116, 65, 67, 80, 0, 0, 207, 2, 72, 101, 97, 112, 70, 114, 101, 101, 0, 0, 203, 2, 
  72, 101, 97, 112, 65, 108, 108, 111, 99, 0, 82, 0, 67, 108, 111, 115, 101, 72, 97, 110, 100, 108, 101, 0, 46, 1, 70, 105, 110, 100, 67, 108, 
  111, 115, 101, 0, 51, 1, 70, 105, 110, 100, 70, 105, 114, 115, 116, 70, 105, 108, 101, 69, 120, 65, 0, 0, 67, 1, 70, 105, 110, 100, 78, 101, 
  120, 116, 70, 105, 108, 101, 65, 0, 10, 3, 73, 115, 86, 97, 108, 105, 100, 67, 111, 100, 101, 80, 97, 103, 101, 0, 55, 2, 71, 101, 116, 79, 
  69, 77, 67, 80, 0, 0, 114, 1, 71, 101, 116, 67, 80, 73, 110, 102, 111, 0, 218, 1, 71, 101, 116, 69, 110, 118, 105, 114, 111, 110, 109, 101, 
  110, 116, 83, 116, 114, 105, 110, 103, 115, 87, 0, 0, 97, 1, 70, 114, 101, 101, 69, 110, 118, 105, 114, 111, 110, 109, 101, 110, 116, 83, 
  116, 114, 105, 110, 103, 115, 87, 0, 86, 4, 83, 101, 116, 69, 110, 118, 105, 114, 111, 110, 109, 101, 110, 116, 86, 97, 114, 105, 97, 98, 
  108, 101, 65, 0, 100, 0, 67, 111, 109, 112, 97, 114, 101, 83, 116, 114, 105, 110, 103, 87, 0, 0, 45, 3, 76, 67, 77, 97, 112, 83, 116, 114, 
  105, 110, 103, 87, 0, 0, 135, 4, 83, 101, 116, 83, 116, 100, 72, 97, 110, 100, 108, 101, 0, 0, 243, 1, 71, 101, 116, 70, 105, 108, 101, 84, 
  121, 112, 101, 0, 105, 2, 71, 101, 116, 83, 116, 114, 105, 110, 103, 84, 121, 112, 101, 87, 0, 0, 74, 2, 71, 101, 116, 80, 114, 111, 99, 101, 
  115, 115, 72, 101, 97, 112, 0, 0, 212, 2, 72, 101, 97, 112, 83, 105, 122, 101, 0, 0, 210, 2, 72, 101, 97, 112, 82, 101, 65, 108, 108, 111, 
  99, 0, 87, 1, 70, 108, 117, 115, 104, 70, 105, 108, 101, 66, 117, 102, 102, 101, 114, 115, 0, 0, 154, 1, 71, 101, 116, 67, 111, 110, 115, 
  111, 108, 101, 67, 80, 0, 0, 172, 1, 71, 101, 116, 67, 111, 110, 115, 111, 108, 101, 77, 111, 100, 101, 0, 0, 103, 4, 83, 101, 116, 70, 105, 
  108, 101, 80, 111, 105, 110, 116, 101, 114, 69, 120, 0, 0, 36, 5, 87, 114, 105, 116, 101, 67, 111, 110, 115, 111, 108, 101, 87, 0, 202, 0, 
  68, 101, 99, 111, 100, 101, 80, 111, 105, 110, 116, 101, 114, 0, 143, 0, 67, 114, 101, 97, 116, 101, 70, 105, 108, 101, 87, 0, 177, 3, 82, 
  97, 105, 115, 101, 69, 120, 99, 101, 112, 116, 105, 111, 110, 0, 0, 241, 2, 83, 121, 115, 116, 101, 109, 70, 117, 110, 99, 116, 105, 111, 
  110, 48, 51, 54, 0, 65, 68, 86, 65, 80, 73, 51, 50, 46, 100, 108, 108},
};
unsigned __int8 byte_413000[64] = {90, 89, 88, 65, 66, 67, 68, 69, 70, 71, 72, 73, 74, 75, 76, 77, 78, 79, 80, 81, 82, 83, 84, 85, 86, 87, 122, 121, 120, 97, 98, 99, 100, 101, 
  102, 103, 104, 105, 106, 107, 108, 109, 110, 111, 112, 113, 114, 115, 116, 117, 118, 119, 48, 49, 50, 51, 52, 53, 54, 55, 56, 57, 43, 47};
int dword_413040[3] = {0, 2, 1};
int dword_413050 = 1;
int dword_413060 = 1;
int dword_413064 = 0x44bf19b1;
unsigned int dword_413068 = 0xbb40e64e;
__declspec(align(16)) struct data_413070 data_413070 = {
  {0, (int)(void *)&byte_411bd8, 0, 0, 0, 0, 0, 0, 0x5eec90ab, 0x44b2c022, 0x71fddda5, 0x152a226a, 0, 0, (int)(void *)sub_40201d},
  -1,
};
unsigned __int8 byte_4130d0 = 2;
int dword_4130d4 = -1;
struct data_4130d8 data_4130d8 = {
  {12},
  {8},
  {1, 2, 4, 8},
  {0},
  {164, 3, 0, 0, 96, 130, 121, 130, 33, 0, 0, 0, 0, 0, 0, 0, 166, 223, 0, 0, 0, 0, 0, 0, 161, 165, 0, 0, 0, 0, 0, 0, 129, 159, 224, 252, 0, 0, 
  0, 0, 64, 126, 128, 252, 0, 0, 0, 0, 168, 3, 0, 0, 193, 163, 218, 163, 32, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 129, 254, 0, 0, 0, 0, 0, 0, 64, 254, 0, 0, 0, 0, 0, 0, 181, 3, 0, 0, 193, 163, 218, 163, 32, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 129, 254, 0, 0, 0, 0, 0, 0, 65, 254, 0, 0, 0, 0, 0, 0, 182, 3, 0, 0, 207, 162, 228, 162, 26, 0, 229, 162, 232, 162, 
  91, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 129, 254, 0, 0, 0, 0, 0, 0, 64, 126, 161, 254, 0, 0, 0, 0, 81, 5, 0, 0, 81, 218, 94, 
  218, 32, 0, 95, 218, 106, 218, 50, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 129, 211, 216, 222, 224, 249, 0, 0, 49, 126, 129, 254},
  {0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 16, 16, 16, 16, 16, 16, 16, 16, 16, 16, 16, 16, 16, 16, 16, 16, 16, 16, 16, 16, 16, 16, 16, 
  16, 16, 16, 0, 0, 0, 0, 0, 0, 32, 32, 32, 32, 32, 32, 32, 32, 32, 32, 32, 32, 32, 32, 32, 32, 32, 32, 32, 32, 32, 32, 32, 32, 32, 32},
  {0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 97, 98, 99, 100, 101, 102, 103, 104, 105, 106, 107, 108, 109, 110, 111, 112, 113, 114, 
  115, 116, 117, 118, 119, 120, 121, 122, 0, 0, 0, 0, 0, 0, 65, 66, 67, 68, 69, 70, 71, 72, 73, 74, 75, 76, 77, 78, 79, 80, 81, 82, 83, 84, 85, 
  86, 87, 88, 89, 90},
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
  (int)(void *)&byte_4133e0,
  {0},
  {(void *)&byte_40e3e8},
  {1, 0, 0, 0, 0, 0, 0, 0, 1, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 1},
  {(void *)&byte_4136c8},
  {0},
  {(void *)&byte_4136c8},
  {0},
  {(void *)&byte_4136c8},
  {0},
  {(void *)&byte_4136c8},
  {0},
  {(void *)&byte_4136c8},
  {0},
  {(void *)&dword_4136d8},
  {0},
  {(void *)&byte_40e668, (void *)&byte_40e7e8, (void *)&off_40ec48},
  {0},
  (int)(void *)&off_413608,
  (int)(void *)&byte_4133e0,
  {67},
  {46},
  {46},
  (int)(void *)&byte_4136cc,
  (int)(void *)&byte_4141f0,
  (int)(void *)&byte_4141f0,
  (int)(void *)&byte_4141f0,
  (int)(void *)&byte_4141f0,
  (int)(void *)&byte_4141f0,
  (int)(void *)&byte_4141f0,
  (int)(void *)&byte_4141f0,
  (int)(void *)&byte_4141f0,
  (int)(void *)&byte_4141f0,
  {127, 127, 127, 127, 127, 127, 127, 127},
  (int)(void *)&byte_4136d0,
  (int)(void *)&byte_4141f4,
  (int)(void *)&byte_4141f4,
  (int)(void *)&byte_4141f4,
  (int)(void *)&byte_4141f4,
  (int)(void *)&byte_4141f4,
  (int)(void *)&byte_4141f4,
  (int)(void *)&byte_4141f4,
  -2,
};
int dword_4137e0 = 1;
int dword_4137f0 = -2;
volatile int unk_41381c;
__declspec(align(16)) struct data_413820 data_413820;
unsigned __int8 byte_413838;
__declspec(align(16)) struct data_413840 data_413840;
int dword_4138b8;
int dword_413954;
int dword_413958;
int dword_41395c;
int dword_413960;
int dword_413964;
int dword_413968;
int dword_41396c;
int dword_413970;
int dword_413978;
int dword_41397c;
__declspec(align(4)) struct data_413b84 data_413b84;
#pragma pack(pop)


int __cdecl sub_401000(int a1, int a2, int a3, int a4)
{
  int v1;

  *(int *)(a1 + 48) = a3;
  *(int *)(a1 + 52) = a4;
  v1 = sub_402638();
  if (v1 == 0) {
    sub_40105d();
    return v1;
  }
  if (v1 < 1) {
    return v1;
  }
  return (unsigned int)(unsigned __int16)v1 | 0x80070000U;
}


int __cdecl sub_40105d(void)
{
  int v1;

  v1 = sub_402678();
  if (v1 < 1) {
    return v1;
  }
  return (unsigned int)(unsigned __int16)v1 | 0x80070000U;
}


int __cdecl sub_40119b(int a1, unsigned int a2, unsigned int a3)
{
  int v1;
  unsigned int v2;
  unsigned int v3;
  int v4;

  v1 = (int)a2 | (int)a3;
  if (v1 == 0) {
    // never ran
    return (unsigned int)v1 & 0xffffff00U | (unsigned int)1;
  }
  v2 = *(_DWORD *)(a1 + 12) & a3;
  if ((*(int *)(a1 + 8) & a2 | v2) == 0) {
    return v2 & 0xffffff00U | (unsigned int)0;
  }
  v3 = *(_DWORD *)(a1 + 16);
  v4 = (int)v3 & (int)a2;
  if (v4 != v3 || (*(int *)(a1 + 20) & a3) != *(int *)(a1 + 20)) {
    return (unsigned int)v4 & 0xffffff00U | (unsigned int)0;
  }
  return (unsigned int)v4 & 0xffffff00U | (unsigned int)1;
}


int __cdecl sub_401260(int a1, unsigned int a2)
{
  int v1;
  int v2;
  unsigned int v3;
  int v4;
  unsigned __int8 v5;
  unsigned int v6;
  unsigned __int8 v7;
  unsigned __int8 v8;
  unsigned int v9;
  int v10;
  int index;

  v1 = (int)((a2 + 2) / 3) * 4;
  v2 = sub_402cbc(v1 + 1);
  if (v2 == 0) {
    return 0;
  }
  v3 = 0;
  v4 = 0;
  while (a2 > v3) {
    v5 = *(_BYTE *)(a1 + v3);
    v6 = v3 + 1;
    if (a2 <= v6) {
      v7 = 0;
    }
    else {
      v6 = v3 + 2;
      v7 = *(_BYTE *)(a1 + v3 + 1);
    }
    if (a2 <= v6) {
      v3 = v6;
      v8 = 0;
    }
    else {
      v3 = v6 + 1;
      v8 = *(_BYTE *)(a1 + v6);
    }
    v9 = ((unsigned int)v7 << 8) + (((unsigned int)v5 << 16) + (unsigned int)v8);
    v10 = v2 + v4;
    *(_BYTE *)v10 = *(_BYTE *)((v9 >> 18) + (int)&byte_413000);
    *(_BYTE *)(v10 + 1) = *(_BYTE *)((v9 >> 12 & 0x3f) + (int)&byte_413000);
    *(_BYTE *)(v10 + 2) = *(_BYTE *)((v9 >> 6 & 0x3f) + (int)&byte_413000);
    *(_BYTE *)(v10 + 3) = *(_BYTE *)((v9 & 0x3f) + (int)&byte_413000);
    v4 += 4;
  }
  for (index = 0; *(int *)(a2 % 3 * 4 + (int)&dword_413040) > index; index++) {
    *(_BYTE *)(v2 + (v1 - index) - 1) = '=';
  }
  *(_BYTE *)(v2 + v1) = 0;
  return v2;
}


int __cdecl sub_401420(void)
{
  int std_handle;
  int std_handle2;
  int v3;
  int v4;
  int var_98 [37];

  std_handle = GetStdHandle(-11);
  var_98[35] = std_handle;
  std_handle2 = GetStdHandle(-10);
  var_98[34] = std_handle2;
  var_98[33] = (int)"x2dtJEOmyjacxDemx2eczT5cVS9fVUGvWTuZWjuexjRqy24rV29q";
  WriteFile(var_98[35],"Enter password:\r\n", 18,(int)var_98 + 0x90, 0);
  ReadFile(var_98[34], var_98, 128,(int)var_98 + 0x90, 0);
  v3 = sub_401260(var_98, var_98[36] - 2);
  var_98[32] = v3;
  v4 = sub_402c30(v3, var_98[33]);
  if (v4 != 0) {
    WriteFile(var_98[35],"Wrong password\r\n", 17,(int)var_98 + 0x90, 0);
    return 0;
  }
  WriteFile(var_98[35],"Correct!\r\n", 11,(int)var_98 + 0x90, 0);
  return 0;
}

// 0x170d not written: it calls a function that is not written: a call to a function that is not read: 7912


int __cdecl sub_401717(int a1)
{
  unsigned int v1;

  v1 = dword_413068;
  return ((unsigned int)a1 << 32 - (unsigned __int8)(-(unsigned __int8)v1 & 0x1f) | (unsigned int)a1 >> (unsigned __int8)(-(unsigned __int8)v1 & 0x1f)) ^ v1;
}


int __cdecl sub_401778(void)
{
  int v1;
  int v2;
  int v3;

  v1 = sub_401edc();
  if (v1 == 0) {
    return 0;
  }
  v2 = *(int *)(__readfsdword(24) + 4);
  while (true) {
    // never ran
    v3 = _InterlockedCompareExchange((int *)&unk_41381c, v2, 0);
    if (v3 == 0) {
      break;
    }
    if (v2 == v3) {
      return (unsigned int)v3 & 0xffffff00U | (unsigned int)1;
    }
  }
  return 0;
}


unsigned __int8 __cdecl sub_4017ad(int a1)
{
  unsigned __int8 v1;
  int v2;

  if (a1 == 0) {
    // never ran
    byte_413838 = 1;
  }
  sub_401d3b();
  v1 = sub_40234a();
  if (v1 == 0) {
    // never ran
    return 0;
  }
  v2 = sub_403f97();
  if ((unsigned __int8)v2 != 0) {
    return 1;
  }
  sub_402378(0);
  return 0;
}


int __cdecl sub_4017e6(int a1)
{
  int v1;
  unsigned int v2;
  int v3;
  int v4;
  int v5;

  if (a1 != 0 && a1 != 1) {
    // never ran
    sub_401ac1();
  }
  v1 = sub_401edc();
  if (v1 == 0 || a1 != 0) {
    v2 = dword_413068;
    v3 = (int)(0xffffffffU << 32 - (unsigned __int8)(-(unsigned __int8)v2 & 0x1f) | 0xffffffffU >> (unsigned __int8)(-(unsigned __int8)v2 & 0x1f)) ^ (int)v2;
    dword_413820[0] = v3;
    dword_413824 = v3;
    dword_413828 = v3;
    dword_41382c[0] = v3;
    dword_413830 = v3;
    dword_413834 = v3;
    return (unsigned int)v3 & 0xffffff00U | (unsigned int)1;
  }
  v4 = sub_403e05(&dword_413820);
  if (v4 != 0) {
    return (unsigned int)v4 & 0xffffff00U | (unsigned int)0;
  }
  v5 = sub_403e05(&dword_41382c);
  return -(unsigned int)v5 & 0xffffff00U | (unsigned int)(unsigned __int8)(-(unsigned __int8)(v5 != 0) + 1);
}


int __cdecl sub_40190a(unsigned __int8 a1)
{
  int v1;
  int v2;

  v1 = sub_401edc();
  if (v1 == 0 || a1 != 0) {
    return v1;
  }
  v2 = _InterlockedExchange((int *)&unk_41381c, 0);
  return v2;
}


int __cdecl sub_40194f(unsigned int a1)
{
  unsigned int v1;
  int v2;

  v1 = dword_413068;
  if (((v1 ^ (*(_DWORD *)&dword_413820)) << 32 - (unsigned __int8)(v1 & 0x1f) | (v1 ^ (*(_DWORD *)&dword_413820)) >> (unsigned __int8)(v1 & 0x1f)) != -1) {
    // never ran
    v2 = sub_403e42(&dword_413820, 0);
  }
  else {
    v2 = sub_403dd2(a1);
  }
  return (unsigned int)(v2 != 0) - 1 & a1;
}


int __cdecl sub_40198a(int a1)
{

  return (unsigned int)(sub_40194f(a1) != 0) - 1;
}


int __cdecl sub_40199f(void)
{
  unsigned int v1;
  unsigned int thread_id;
  unsigned int process_id;
  unsigned int v4;
  unsigned int v5;
  int v6;
  int var_18 [2];
  int var_10 [2];
  int var_8;

  var_10[0] = 0;
  var_10[1] = 0;
  v1 = dword_413068;
  if (v1 == -0x44bf19b2 || (v1 & 0xffff0000U) == 0) {
    GetSystemTimeAsFileTime(var_10);
    var_8 = var_10[1] ^ var_10[0];
    thread_id = GetCurrentThreadId();
    var_8 ^= thread_id;
    process_id = GetCurrentProcessId();
    var_8 ^= process_id;
    QueryPerformanceCounter(var_18);
    v4 = (unsigned int)var_18[1] ^ (unsigned int)var_18[0] ^ (unsigned int)var_8 ^ (unsigned int)&var_8;
    if (v4 != -0x44bf19b2) {
      // never ran
      if ((v4 & 0xffff0000U) != 0) {
        v5 = (int)&var_8;
      }
      else {
        v5 = (v4 | 0x4711) << 16;
        v4 |= v5;
      }
    }
    else {
      // never ran
      v4 = 0xbb40e64fU;
      v5 = (int)&var_8;
    }
    dword_413068 = v4;
    dword_413064 = ~v4;
    return v5;
  }
  v6 = ~(int)v1;
  dword_413064 = v6;
  return v6;
}


int __cdecl sub_401a3e(void)
{

  return 1;
}


int __cdecl sub_401a42(void)
{

  return 0;
}


int __cdecl sub_401a45(void)
{

  return 16384;
}


int __cdecl sub_401a4b(void)
{

  return 0;
}


int __cdecl sub_401a4e(void)
{

  return 0;
}


int __cdecl sub_401a51(void)
{

  return InitializeSListHead(&byte_413840);
}


int __cdecl sub_401a5d(void)
{
  int v1;

  v1 = sub_403fbb(0, 65536, 0x30000);
  if (v1 != 0) {
    // never ran
    sub_401ac1();
  }
  return 0;
}


void __cdecl sub_401a7e(void)
{

  return;
}


void __cdecl sub_401a7f(void)
{

  return;
}


int __cdecl sub_401a80(void)
{

  return (int)&byte_413848;
}


int __cdecl sub_401a86(void)
{

  return (int)&byte_413850;
}


int __cdecl sub_401a8c(void)
{
  int v1;
  int v2;

  v1 = sub_401a80();
  *(__int64 *)v1 |= 4;
  v2 = sub_401a86();
  *(__int64 *)v2 |= 2;
  return v2;
}


int __cdecl sub_401aa9(void)
{

  return dword_413050 == 0;
}


int __cdecl sub_401ab5(void)
{

  return (int)&byte_414230;
}


int __cdecl sub_401abb(void)
{

  return (int)&byte_41422c;
}


int __cdecl sub_401bdc(void)
{

  return 0;
}


int __cdecl sub_401bdf(void)
{
  int module;
  int v2;
  int v3;

  module = GetModuleHandleW(0);
  if (module == 0) {
    return (unsigned int)module & 0xffffff00U | (unsigned int)0;
  }
  if (*(_WORD *)module != 23117) {
    return 0x5a00;
  }
  v2 = *(int *)(module + 60) + module;
  if (*(int *)v2 != 17744 || (*(_WORD *)(v2 + 24) != 267 || *(_DWORD *)(v2 + 116) < 15)) {
    return (unsigned int)v2 & 0xffffff00U | (unsigned int)0;
  }
  v3 = (int)((unsigned int)v2 & 0xffffff00U | (unsigned int)(unsigned __int8)(*(int *)(v2 + 232) != 0));
  return v3;
}


int __cdecl sub_401c23(void)
{

  return SetUnhandledExceptionFilter(sub_401c2f);
}

// 0x1c78 not written: it calls a function that is not written: a call to a function that is not read: 7912

// 0x1cce not written: a call to a function that is not read: 7912


void __cdecl sub_401ce0(_QWORD a1, int a2)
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
  *(int *)(v1 + 96) = (*(int *)&dword_413068) ^ (int)auStack_res8;
  *(int *)(v1 + 92) = in_stack_0;
  UNRECOVERED(in_stack_0);
}


void __cdecl sub_401d26(void)
{
  int unaff_RBP;
  int in_stack_0;

  // right only while nothing it calls raises an exception: what it does then is not written
  *(int *)unaff_RBP = in_stack_0;
  UNRECOVERED(in_stack_0);
}


int __cdecl sub_401d3b(void)
{
  int v1;
  unsigned int v2;
  int v3;
  unsigned int v4;
  unsigned __int8 v5;
  unsigned int v6;
  unsigned int v7;

  dword_41385c = 0;
  dword_413060 |= 1;
  v1 = IsProcessorFeaturePresent(10);
  if (v1 == 0) {
    return 0;
  }
  dword_413060 |= 2;
  dword_41385c = 1;
  v2 = cpuid_ecx(1, 0);
  if ((unsigned __int8)-(unsigned __int8)((cpuid_edx(0, 0) ^ 0x49656e69 | cpuid_ecx(0, 0) ^ 0x6c65746e | cpuid_ebx(0, 0) ^ 0x756e6547) != 0) != 255) {
    // never ran
    v3 = (int)cpuid_eax(1, 0) & 0xfff3ff0;
    if (v3 == 67264 || (v3 == 0x20660 || (v3 == 0x20670 || (v3 == 0x30650 || (v3 == 0x30660 || v3 == 0x30670))))) {
      v4 = dword_413860 | 1;
      dword_413860 = v4;
      goto LABEL_401e18;
    }
  }
  v4 = dword_413860;
LABEL_401e18:
  if ((int)cpuid_eax(0, 0) < 7) {
    v5 = 0;
  }
  else {
    v6 = cpuid_ebx(7, 0);
    if ((v6 & 0x200) != 0) {
      dword_413860 = v4 | 2;
    }
    v5 = (unsigned __int8)v6;
  }
  if ((v2 & 0x100000) == 0) {
    return 0;
  }
  dword_413060 |= 4;
  dword_41385c = 2;
  if ((v2 & 0x8000000) == 0 || ((v2 & 0x10000000) == 0 || ((int)_xgetbv(0) & 6) != 6)) {
    return 0;
  }
  v7 = (unsigned int)dword_413060 | 8;
  dword_41385c = 3;
  dword_413060 = v7;
  if ((unsigned __int8)(v5 & 0x20) == 0) {
    return 0;
  }
  dword_41385c = 5;
  dword_413060 = v7 | 0x20;
  return 0;
}


int __cdecl sub_401edc(void)
{

  return dword_414228 != 0;
}


void __cdecl sub_401ee9(void)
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

  if (in_RCX == (*(int *)&dword_413068)) {
    return;
  }
  v1 = IsProcessorFeaturePresent(23);
  if (v1 != 0) {
    // never ran
    __fastfail(2);
  }
  dword_413968 = v1;
  dword_413964 = v2;
  dword_413960 = v3;
  dword_41395c = unaff_RBX;
  dword_413958 = unaff_RSI;
  dword_413954 = unaff_RDI;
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
  dword_413978 = in_stack_fffffcd8;
  dword_41396c = unaff_RBP;
  dword_413970 = in_stack_0;
  dword_41397c = 0 + 4;
  dword_4138b8 = 65537;
  dword_413874 = in_stack_0;
  dword_413868 = -0x3ffffbf7;
  dword_41386c = 1;
  dword_413878 = 1;
  dword_41387c = 2;
  sub_401efa(&off_40d1cc);
  return;
}


int __cdecl sub_40201e(int a1, int a2, int a3)
{
  int length;
  int error_code;

  length = GetModuleFileNameW(a1, a2, a3);
  if (a3 == 0) {
    return length;
  }
  if (length == 0) {
    // never ran
    *(_WORD *)a2 = 0;
  }
  if (length != a3) {
    return length;
  }
  error_code = GetLastError();
  if (error_code != 0) {
    return error_code;
  }
  *(_WORD *)(a2 + a3 * 2 - 2) = 0;
  return error_code;
}


int __cdecl sub_402058(int a1)
{
  int v1;
  int v2;
  _BYTE var_250 [32];
  _BYTE var_230 [16];
  _BYTE var_220 [16];
  _BYTE var_210 [520];

  v1 = sub_40201e(a1, var_210, 260);
  if (dword_413070[0] < 6) {
    return v1;
  }
  v2 = sub_40119b(&dword_413070, 0, 8192);
  if ((unsigned __int8)v2 != 0) {
    // never ran
    sub_4010a7(var_230,"Main Invoked.");
    sub_4010df(var_220, var_210);
    v2 = sub_4011d7(&dword_413070,&byte_411b61, 0, 0, 4, var_250);
  }
  return v2;
}


int __cdecl sub_4020f4(int a1)
{
  int v1;
  int v2;
  _BYTE var_250 [32];
  _BYTE var_230 [16];
  _BYTE var_220 [16];
  _BYTE var_210 [520];

  v1 = sub_40201e(a1, var_210, 260);
  if (dword_413070[0] < 6) {
    return v1;
  }
  v2 = sub_40119b(&dword_413070, 0, 8192);
  if ((unsigned __int8)v2 != 0) {
    // never ran
    sub_4010a7(var_230,"Main Returned.");
    sub_4010df(var_220, var_210);
    v2 = sub_4011d7(&dword_413070,&byte_411b9d, 0, 0, 4, var_250);
  }
  return v2;
}


int __cdecl sub_402190(void)
{

  return sub_401000(&dword_413070, 0, 0, 0);
}


unsigned __int8 __cdecl sub_40234a(void)
{
  unsigned __int8 v1;
  int v2;

  sub_402ac5();
  sub_402835();
  v1 = sub_402a5a();
  if (v1 == 0) {
    // never ran
    return 0;
  }
  v2 = sub_402a0c();
  if ((unsigned __int8)v2 != 0) {
    sub_402190();
    return 1;
  }
  sub_402a96();
  return 0;
}


__int64 __cdecl sub_4023a0(int a1, unsigned int a2, unsigned __int8 a3, unsigned int a4)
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
  if ((int)a4 >= 33) {
    if ((int)a4 < 128) {
      v2 = a2;
    }
    else {
      if (((*(int *)&dword_413860) & 2) != 0) {
        memset(a2,(unsigned int)a3, a4);
        return CONCAT44((unsigned int)a1, a2);
      }
      if ((dword_413060 & 2) == 0) {
        v2 = a2;
        goto LABEL_4024a5;
      }
      v3 = (__int64)CONCAT44((unsigned int)v1,(unsigned int)v1);
      *(__int64 *)a2 = v3;
      *(__int64 *)(a2 + 8) = v3;
      v2 = (int)((int)a2 + 16 & 0xfffffff0U);
      a4 = a4 + a2 - (unsigned int)v2;
      if ((int)a4 >= 129) {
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
        goto LABEL_402470;
      }
    }
    if ((dword_413060 & 2) == 0) {
      goto LABEL_4024a5;
    }
    v3 = CONCAT44((unsigned int)v1,(unsigned int)v1);
LABEL_402470:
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
    v4 = (int)a4 + v2;
    *(__int64 *)(v4 - 32) = v3;
    *(__int64 *)(v4 - 24) = v3;
    *(__int64 *)(v4 - 16) = v3;
    *(__int64 *)(v4 - 8) = v3;
    return CONCAT44((unsigned int)a1, a2);
  }
  v2 = a2;
LABEL_4024a5:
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


int __cdecl sub_4024fa(int a1)
{
  // the same code as sub_401717
  return sub_401717(a1);
}


int __cdecl sub_402517(int a1, int a2, int a3, int a4)
{
  int v1;
  unsigned int v2;
  unsigned int v3;
  int procedure_address;
  int v5;
  int v6;

  v1 = a1 * 4 + (int)&dword_413b94;
  v2 = (unsigned int)_InterlockedCompareExchange((int *)v1, 0, 0);
  v3 = dword_413068;
  procedure_address = (int)((v3 ^ v2) << 32 - (unsigned __int8)(v3 & 0x1f) | (v3 ^ v2) >> (unsigned __int8)(v3 & 0x1f));
  if (procedure_address != -1) {
    if (procedure_address == 0) {
      if (a3 != a4) {
        while (a3 != a4) {
          v5 = sub_4025b7(*(int *)a3);
          if (v5 != 0) {
            v3 = dword_413068;
            goto LABEL_402573;
          }
          a3 += 4;
        }
        v3 = dword_413068;
      }
      v5 = 0;
LABEL_402573:
      if (v5 != 0) {
        procedure_address = GetProcAddress(v5, a2);
        if (procedure_address != 0) {
          v6 = sub_4024fa(procedure_address);
          _InterlockedExchange((int *)v1, v6);
          return procedure_address;
        }
        v3 = dword_413068;
      }
      _InterlockedExchange((int *)v1,(0xffffffffU << 32 - (unsigned __int8)(-(unsigned __int8)v3 & 0x1f) | 0xffffffffU >> (unsigned __int8)(-(unsigned __int8)v3 & 0x1f)) ^ v3);
      return 0;
    }
    return procedure_address;
  }
  return 0;
}


int __cdecl sub_4025b7(int a1)
{
  int v1;
  unsigned int v2;
  int v3;
  int v4;
  int error_code;
  int v6;

  v1 = a1 * 4 + (int)&dword_413b84;
  v2 = (unsigned int)_InterlockedCompareExchange((int *)v1, 0, 0);
  if (v2 != 0) {
    return -(unsigned int)(v2 != -1) & v2;
  }
  v3 = *(int *)(a1 * 4 + (int)&off_40d200);
  v4 = LoadLibraryExW(v3, 0, 2048);
  if (v4 == 0) {
    // never ran
    error_code = GetLastError();
    if (error_code == 87) {
      v4 = LoadLibraryExW(v3, v4, v4);
      if (v4 != 0) {
        goto LABEL_402622;
      }
    }
    _InterlockedExchange((int *)v1,-1);
    v4 = 0;
    return v4;
  }
LABEL_402622:
  v6 = _InterlockedExchange((int *)v1, v4);
  if (v6 != 0) {
    // never ran
    FreeLibrary(v4);
  }
  return v4;
}

// 0x2638 not written: it calls a function that is not written: a call to a function that is not read: 7912

// 0x2678 not written: it calls a function that is not written: a call to a function that is not read: 7912

// 0x273e not written: it calls a function that is not written: a call to a function that is not read: 7912

// 0x27b2 not written: it calls a function that is not written: a call to a function that is not read: 7912

// 0x27ef not written: it calls a function that is not written: a call to a function that is not read: 7912


int __cdecl sub_402835(void)
{
  unsigned int v1;
  int v2;

  v1 = dword_413068;
  v2 = (int)(0 << 32 - (unsigned __int8)(-(unsigned __int8)v1 & 0x1f) | 0 >> (unsigned __int8)(-(unsigned __int8)v1 & 0x1f)) ^ (int)v1;
  __stosd((int)&dword_413b94, v2, 9);
  return v2;
}


int __cdecl sub_402a0c(void)
{
  __int64 v1;
  __int64 v2;

  v1 = sub_40273e();
  dword_4130b0 = (int)v1;
  if ((int)v1 == -1) {
    // never ran
    return (unsigned int)v1 & 0xffffff00U | (unsigned int)0;
  }
  v2 = sub_4027b2();
  if ((int)v2 != 0) {
    return (unsigned int)v2 & 0xffffff00U | (unsigned int)1;
  }
  return (unsigned int)sub_402a3f() & 0xffffff00U | (unsigned int)0;
}


unsigned __int8 __cdecl sub_402a5a(void)
{
  unsigned int v1;
  __int64 v2;

  for (v1 = 0; v1 < 24; v1 += 24) {
    v2 = sub_4027ef();
    if ((int)v2 == 0) {
      sub_402a96();
      return 0;
    }
    dword_413bf8++;
  }
  return 1;
}


int __cdecl sub_402ac5(void)
{
  unsigned int v1;
  int v2;

  v1 = dword_413068;
  v2 = (int)(0 << 32 - (unsigned __int8)(-(unsigned __int8)v1 & 0x1f) | 0 >> (unsigned __int8)(-(unsigned __int8)v1 & 0x1f)) ^ (int)v1;
  dword_413bfc = v2;
  return v2;
}


int __cdecl sub_402c30(unsigned int a1, int a2)
{
  unsigned __int8 v1;
  unsigned __int8 v2;
  unsigned __int8 v3;
  unsigned __int16 v4;
  unsigned __int8 v5;
  unsigned __int8 v6;
  int v7;
  unsigned __int8 v8;
  unsigned __int8 v9;
  unsigned __int8 v10;
  unsigned __int8 v11;

  if ((a1 & 3) != 0) {
    // never ran
    if ((a1 & 1) != 0) {
      v1 = *(_BYTE *)a1;
      a1++;
      v2 = *(_BYTE *)a2;
      if (v1 != v2) {
        v3 = v1 < v2;
        return -(unsigned int)v3 | 1;
      }
      a2++;
      if (v1 == 0) {
        return 0;
      }
      if ((a1 & 2) == 0) {
        goto LABEL_402c40;
      }
    }
    v4 = *(_WORD *)a1;
    v5 = *(_BYTE *)a2;
    if ((unsigned __int8)v4 != v5) {
      v3 = (unsigned __int8)v4 < v5;
      return -(unsigned int)v3 | 1;
    }
    if ((unsigned __int8)v4 == 0) {
      return 0;
    }
    v6 = *(_BYTE *)(a2 + 1);
    if ((unsigned __int8)(v4 >> 8) != v6) {
      v3 = (unsigned __int8)(v4 >> 8) < v6;
      return -(unsigned int)v3 | 1;
    }
    if ((unsigned __int8)(v4 >> 8) == 0) {
      return 0;
    }
    a1 += 2;
    a2 += 2;
  }
LABEL_402c40:
  while (true) {
    v7 = *(int *)a1;
    v8 = *(_BYTE *)a2;
    if ((unsigned __int8)v7 != v8) {
      v3 = (unsigned __int8)v7 < v8;
      break;
    }
    if ((unsigned __int8)v7 == 0) {
      // never ran
      return 0;
    }
    v9 = *(_BYTE *)(a2 + 1);
    if ((unsigned __int8)((unsigned int)v7 >> 8) != v9) {
      // never ran
      v3 = (unsigned __int8)((unsigned int)v7 >> 8) < v9;
      break;
    }
    if ((unsigned __int8)((unsigned int)v7 >> 8) == 0) {
      // never ran
      return 0;
    }
    v10 = *(_BYTE *)(a2 + 2);
    if ((unsigned __int8)((unsigned int)v7 >> 16) != v10) {
      // never ran
      v3 = (unsigned __int8)((unsigned int)v7 >> 16) < v10;
      break;
    }
    if ((unsigned __int8)((unsigned int)v7 >> 16) == 0) {
      // never ran
      return 0;
    }
    v11 = *(_BYTE *)(a2 + 3);
    if ((unsigned __int8)((unsigned int)v7 >> 24) != v11) {
      // never ran
      v3 = (unsigned __int8)((unsigned int)v7 >> 24) < v11;
      break;
    }
    a1 += 4;
    a2 += 4;
    if ((unsigned __int8)((unsigned int)v7 >> 24) == 0) {
      // never ran
      return 0;
    }
  }
  return -(unsigned int)v3 | 1;
}


int __cdecl sub_402cbc(int a1)
{

  return sub_404090(a1);
}


int __cdecl sub_402e40(int a1)
{

  dword_413c3c = a1;
  return a1;
}


int __fastcall sub_402e6e(unsigned int a1, int a2, int a3)
{
  unsigned int v1;
  int index;

  v1 = a1 + 4;
  if (v1 < a1) {
    return a1 <= v1;
  }
  for (index = 0; index != 1; index++) {
    *(int *)(a1 + index * 4) = a3;
  }
  return a1 <= v1;
}


int __cdecl sub_402eb8(int a1)
{

  return sub_402e6e(&byte_413c40, 0, a1);
}


int __cdecl sub_40304e(int a1, int a2, int a3, int a4, int a5)
{
  unsigned __int8 v1;
  unsigned __int8 v2;
  char v3;
  int v4;
  int v5;
  unsigned __int8 v6;
  unsigned int v7;
  unsigned __int8 v8;
  int v9;
  unsigned __int8 v10;
  int v11;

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
      v5 = sub_405756((int)v3);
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
        a1 = v4 - 1;
        goto LABEL_4030de;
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
    // never ran
    *(_BYTE *)(a3 - 1) = 0;
  }
LABEL_4030de:
  v6 = 0;
  while (*(_BYTE *)a1 != 0) {
    // never ran
    while (*(_BYTE *)a1 == ' ' || *(_BYTE *)a1 == 9) {
      a1++;
    }
    if (*(_BYTE *)a1 == 0) {
      break;
    }
    if (a2 != 0) {
      *(int *)a2 = a3;
      a2 += 4;
    }
    (*(int *)a4)++;
    while (true) {
      for (v7 = 0; *(_BYTE *)(a1 + v7) == '\\'; v7++) {
      }
      a1 += (int)v7;
      if (*(_BYTE *)a1 != '"') {
        v8 = 1;
      }
      else {
        if ((v7 & 1) != 0) {
          v8 = 1;
        }
        else {
          if (v6 != 0) {
            v9 = a1 + 1;
            if (*(_BYTE *)v9 == '"') {
              a1 = v9;
              v8 = 1;
              goto LABEL_40314a;
            }
          }
          v6 = v6 == 0;
          v8 = 0;
        }
LABEL_40314a:
        v7 >>= 1;
      }
      while (v7 != 0) {
        if (a3 != 0) {
          *(_BYTE *)a3 = '\\';
          a3++;
        }
        (*(int *)a5)++;
        v7--;
      }
      v10 = *(_BYTE *)a1;
      if (v10 == 0 || v6 == 0 && (v10 == ' ' || v10 == 9)) {
        break;
      }
      if (v8 != 0) {
        if (a3 != 0) {
          *(_BYTE *)a3 = v10;
          a3++;
        }
        v11 = sub_405756((int)*(char *)a1);
        if (v11 != 0) {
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


int __cdecl sub_4031c3(unsigned int a1, unsigned int a2, unsigned int a3)
{
  unsigned int v1;
  unsigned int v2;
  int v3;

  if (a1 >= 0x3fffffff) {
    return 0;
  }
  if (0xffffffffU / a3 > a2) {
    v1 = a2 * a3;
    v2 = a1 << 2;
    if (v1 < 0xffffffffU - v2) {
      v3 = sub_40417b(v1 + v2, 1);
      sub_404056(0);
      return v3;
    }
  }
  v3 = 0;
  return v3;
}


int __cdecl sub_403218(int a1)
{
  int v1;
  int v2;
  int v3;
  int v4;
  int v5;
  int v6;
  int v7;
  int v8;
  int var_10_1;
  int var_C;
  int var_8;

  if (a1 == 2 || a1 == 1) {
    sub_4053cb();
    GetModuleFileNameA(0,&byte_413c48, 260);
    v1 = dword_413d78;
    dword_413d80 = (int)&byte_413c48;
    if (v1 == 0 || *(_BYTE *)v1 == 0) {
      // never ran
      v1 = (int)&byte_413c48;
    }
    var_8 = 0;
    var_10_1 = 0;
    sub_40304e(v1, 0, 0,&var_8,&var_10_1);
    v2 = sub_4031c3(var_8, var_10_1, 1);
    if (v2 != 0) {
      sub_40304e(v1, v2, v2 + var_8 * 4,&var_8,&var_10_1);
      if (a1 != 1) {
        // never ran
        var_C = 0;
        v3 = sub_404ee6(v2,&var_C);
        if (v3 == 0) {
          v4 = var_C;
          for (v5 = 0; *(int *)(v4 + v5 * 4) != 0; v5++) {
          }
          dword_413d6c[0] = v5;
          var_C = 0;
          dword_413d70[0] = v4;
          v6 = 0;
          v3 = 0;
        }
        else {
          v6 = var_C;
        }
        sub_404056(v6);
        var_C = 0;
      }
      else {
        dword_413d6c[0] = var_8 - 1;
        dword_413d70[0] = v2;
        v3 = 0;
        v2 = 0;
      }
    }
    else {
      // never ran
      v7 = sub_404a30();
      *(int *)v7 = 12;
      v3 = 12;
    }
    sub_404056(v2);
    return v3;
  }
  v8 = sub_404a30();
  *(int *)v8 = 22;
  sub_404974();
  return 22;
}


int __cdecl sub_4032ab(int a1)
{
  int v1;
  int v2;
  int v3;
  int v4;
  int v5;
  int v6;
  int v7;
  int v8;

  v1 = 0;
  for (v2 = a1; *(_BYTE *)v2 != 0; v2++) {
    if (*(_BYTE *)v2 != '=') {
      v1++;
    }
    while (*(_BYTE *)v2 != 0) {
      v2++;
    }
  }
  v3 = sub_40417b(v1 + 1, 4);
  if (v3 != 0) {
    v4 = v3;
    while (*(_BYTE *)a1 != 0) {
      for (v5 = a1; *(_BYTE *)v5 != 0; v5++) {
      }
      v6 = v5 - a1 + 1;
      if (*(_BYTE *)a1 != '=') {
        v7 = sub_40417b(v6, 1);
        if (v7 == 0) {
          // never ran
          sub_40337c(v3);
          sub_404056(0);
          v3 = 0;
          sub_404056(0);
          return v3;
        }
        v8 = sub_4040de(v7, v6, a1);
        if (v8 != 0) {
          // never ran
          sub_404984();
        }
        *(int *)v4 = v7;
        sub_404056(0);
        v4 += 4;
      }
      a1 = v5 + 1;
    }
    sub_404056(0);
    return v3;
  }
  v3 = 0;
  sub_404056(0);
  return v3;
}


int __fastcall sub_40350f(unsigned int a1, int a2, int a3)
{
  // the same code as sub_402e6e
  return sub_402e6e(a1, a2, a3);
}


int __cdecl sub_40357c(void)
{
  int v1;
  int v2;

  v1 = dword_413d5c;
  if (v1 != 0) {
    return v1;
  }
  v2 = sub_403223();
  dword_413d5c = v2;
  return v2;
}


int __cdecl sub_403590(void)
{

  return sub_403252();
}

// 0x3595 not written: a call to a function that is not read: 7912

// 0x35f1 not written: a call to a function that is not read: 7912

// 0x3668 not written: a function that opens the stack and does not come back after its call


int __cdecl sub_403772(void)
{

  return sub_405bfc(2);
}


void __cdecl sub_403781(int a1)
{
  int v1;
  int process;

  v1 = sub_40607f();
  if ((unsigned __int8)v1 != 0 && (*(int *)(__readfsdword(48) + 104) & 0x100) == 0) {
    // never ran
    process = GetCurrentProcess();
    TerminateProcess(process, a1);
  }
  sub_403806();
  ExitProcess(a1);
}


int __cdecl sub_4037c2(void)
{
  // the same code as sub_401bdf
  return sub_401bdf();
}

// 0x3806 not written: a call to a function that is not read: 7912


int __cdecl sub_403870(int a1)
{

  dword_413d64 = a1;
  return a1;
}


int __cdecl sub_4038eb(void)
{

  return sub_403668();
}


int __cdecl sub_403901(int a1)
{
  int v1;

  if (a1 == 16384 || (a1 == 32768 || a1 == 65536)) {
    _InterlockedExchange((int *)&unk_413fe4, a1);
    return 0;
  }
  v1 = sub_404a30();
  *(int *)v1 = 22;
  sub_404974();
  return 22;
}


int __cdecl sub_40395a(void)
{

  return (int)&dword_413d6c;
}


int __cdecl sub_403960(void)
{

  return (int)&dword_413d70;
}


int __cdecl sub_4039c3(int a1)
{
  __int64 v1;
  unsigned int v2;
  int v3;
  int v4;

  v1 = sub_40462a();
  v2 = *(_DWORD *)((int)v1 + 848);
  if (a1 == -1) {
    dword_413728 = -1;
    return (unsigned int)((v2 & 2) == 0) + 1;
  }
  if (a1 == 0) {
    return (unsigned int)((v2 & 2) == 0) + 1;
  }
  if (a1 == 1) {
    // never ran
    v3 = v2 | 2;
  }
  else {
    if (a1 != 2) {
      v4 = sub_404a30();
      *(int *)v4 = 22;
      sub_404974();
      return -1;
    }
    v3 = v2 & 0xfffffffdU;
  }
  *(int *)((int)v1 + 848) = v3;
  return (unsigned int)((v2 & 2) == 0) + 1;
}


int __cdecl sub_403a2b(int a1)
{
  int v1;
  int v2;

  if (a1 == 0 || a1 == 1) {
    v1 = _InterlockedExchange((int *)&unk_413d88, a1);
    return v1;
  }
  v2 = sub_404a30();
  *(int *)v2 = 22;
  sub_404974();
  return -1;
}


int __cdecl sub_403a5a(void)
{

  return (int)&byte_413d8c;
}

// 0x3a60 not written: an address of the stack that was not seen as such: -4


int __cdecl sub_403aa5(int a1)
{

  return sub_405bfc(*(int *)*(int *)(a1 + 16));
}

// 0x3ab1 not written: an address of the stack that was not seen as such: -4


int __cdecl sub_403af6(int a1)
{

  return sub_405bfc(*(int *)*(int *)(a1 + 16));
}


int __cdecl sub_403b02(int a1, int a2)
{
  int var_10_1;
  int var_C;

  var_C = a1;
  var_10_1 = a1;
  return sub_403ab1(&var_10_1, a2,&var_C);
}


int __cdecl sub_403b2a(int a1, int a2)
{
  int var_10_1;
  int var_C;

  var_C = a1;
  var_10_1 = a1;
  return sub_403a60(&var_10_1, a2,&var_C);
}


int __cdecl sub_403b52(int a1)
{
  // the same code as sub_401717
  return sub_401717(a1);
}

// 0x3b71 not written: a call to a function that is not read: 7912


int __fastcall sub_403c91(int a1)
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
  int v14;
  unsigned __int8 v15;
  int v16;
  unsigned int v17;
  unsigned int v18;
  int v19;
  int v20;
  int v21;
  int v22;
  int v23;
  int v24;
  int v25;
  int v26;

  v1 = *(int *)*(int *)a1;
  if (v1 == 0) {
    return -1;
  }
  v2 = dword_413068;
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
      v13 = sub_406d2d(v8, v12, 4);
      sub_404056(0);
      if (v13 != 0) {
        goto LABEL_403d3a;
      }
    }
    v12 = v10 + 4;
    v13 = sub_406d2d(v8, v12, 4);
    sub_404056(0);
    if (v13 == 0) {
      // never ran
      v14 = -1;
      return v14;
    }
LABEL_403d3a:
    v15 = (unsigned __int8)(v2 & 0x1f);
    v16 = (int)((v5 ^ v2) << 32 - v15 | (v5 ^ v2) >> v15) - (int)((v3 ^ v2) << 32 - v15 | (v3 ^ v2) >> v15);
    v17 = (unsigned int)v13 + (unsigned int)(v16 >> 2) * 4;
    v7 = (unsigned int)v13 + v12 * 4;
    v18 = dword_413068;
    v19 = (int)(0 << 32 - (unsigned __int8)(-(unsigned __int8)v18 & 0x1f) | 0 >> (unsigned __int8)(-(unsigned __int8)v18 & 0x1f)) ^ (int)v18;
    v20 = (v7 < v17) - 1 & (int)(v7 - v17 + 3 >> 2);
    v21 = v13 + (int)v10 * 4;
    v22 = 0;
    while (true) {
      if (v22 == v20) {
        v8 = v13;
        v6 = v13 + v10 * 4;
        break;
      }
      *(int *)(v21 + v22 * 4) = v19;
      v22++;
    }
  }
  v23 = sub_403b52(*(int *)*(int *)(a1 + 4));
  *(int *)v6 = v23;
  v24 = sub_401717(v8);
  *(int *)*(int *)*(int *)a1 = v24;
  v25 = sub_401717(v6 + 4);
  *(int *)(*(int *)*(int *)a1 + 4) = v25;
  v26 = sub_401717(v7);
  *(int *)(*(int *)*(int *)a1 + 8) = v26;
  v14 = 0;
  return v14;
}


int __cdecl sub_403dd2(int a1)
{

  return sub_403e42(&byte_413d90, a1);
}


int __cdecl sub_403de8(int a1)
{
  int var_8;
  int local_res4;

  local_res4 = a1;
  var_8 = (int)&local_res4;
  return sub_403b02(2,&var_8);
}


int __cdecl sub_403e05(int a1)
{
  unsigned int v1;
  int v2;

  if (a1 == 0) {
    return -1;
  }
  if (*(int *)a1 == *(int *)(a1 + 8)) {
    v1 = dword_413068;
    v2 = (int)(0 << 32 - (unsigned __int8)(-(unsigned __int8)v1 & 0x1f) | 0 >> (unsigned __int8)(-(unsigned __int8)v1 & 0x1f)) ^ (int)v1;
    *(int *)a1 = v2;
    *(int *)(a1 + 4) = v2;
    *(int *)(a1 + 8) = v2;
  }
  return 0;
}


int __cdecl sub_403e42(int a1, int a2)
{
  int var_C_1 [2];
  int auStack_res4 [2];

  auStack_res4[0] = a1;
  auStack_res4[1] = a2;
  var_C_1[0] = (int)auStack_res4;
  var_C_1[1] = (int)auStack_res4 + 4;
  return sub_403b2a(2, var_C_1);
}


int __fastcall sub_403f66(unsigned int a1, int a2, int a3)
{
  // the same code as sub_402e6e
  return sub_402e6e(a1, a2, a3);
}


int __cdecl sub_403f97(void)
{

  return sub_406dc0();
}


int __cdecl sub_403fbb(int a1, unsigned int a2, unsigned int a3)
{
  __int64 v1;
  __int64 v2;
  int v3;

  if ((a2 & (a3 & 0xfff7ffffU) & 0xfcf0fce0U) == 0) {
    if (a1 == 0) {
      sub_407396();
    }
    else {
      // never ran
      v1 = sub_407396();
      *(int *)a1 = (int)v1;
    }
    return 0;
  }
  if (a1 != 0) {
    // never ran
    v2 = sub_407396();
    *(int *)a1 = (int)v2;
  }
  v3 = sub_404a30();
  *(int *)v3 = 22;
  sub_404974();
  return 22;
}


void __cdecl sub_404056(int a1)
{
  int v1;
  int v2;
  int error_code;
  int v4;

  if (a1 == 0) {
    return;
  }
  v1 = HeapFree(dword_4141f8, 0, a1);
  if (v1 != 0) {
    return;
  }
  v2 = sub_404a30();
  error_code = GetLastError();
  v4 = sub_4049b7(error_code);
  *(int *)v2 = v4;
  return;
}


int __cdecl sub_404090(unsigned int a1)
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
      v1 = HeapAlloc(dword_4141f8, 0, a1);
      if (v1 != 0) {
        return v1;
      }
      v2 = sub_403a25();
      if (v2 == 0) {
        break;
      }
      v3 = sub_406ed5();
    } while (v3 != 0);
  }
  v4 = sub_404a30();
  *(int *)v4 = 12;
  return 0;
}


int __cdecl sub_4040de(int a1, int a2, int a3)
{
  int v1;
  int v2;
  unsigned __int8 v3;
  int v4;
  int v5;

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
        return 0;
      }
      *(_BYTE *)a1 = 0;
      v4 = sub_404a30();
      v5 = 34;
      *(int *)v4 = v5;
      sub_404974();
      return (unsigned __int8)v5;
    }
    *(_BYTE *)a1 = 0;
  }
  v4 = sub_404a30();
  v5 = 22;
  *(int *)v4 = v5;
  sub_404974();
  return (unsigned __int8)v5;
}


int __cdecl sub_40417b(unsigned int a1, unsigned int a2)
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
      v2 = HeapAlloc(dword_4141f8, 8, v1);
      if (v2 != 0) {
        return v2;
      }
      v3 = sub_403a25();
      if (v3 == 0) {
        break;
      }
      v4 = sub_406ed5();
    } while (v4 != 0);
  }
  v5 = sub_404a30();
  *(int *)v5 = 12;
  return 0;
}


int __fastcall sub_4041d8(int a1, int a2, int a3)
{
  __int64 v1;
  int v2;
  int v3;
  int v4;
  unsigned int v5;
  int v6;

  *(_BYTE *)(a1 + 12) = 0;
  if (a3 == 0) {
    if (unk_413d84 != 0) {
      v1 = sub_40462a();
      v2 = a1 + 4;
      *(int *)a1 = (int)v1;
      v3 = a1 + 8;
      *(int *)v2 = *(int *)((int)v1 + 76);
      *(int *)v3 = *(int *)((int)v1 + 72);
      sub_4079c6((int)v1, v2);
      sub_4079f3(*(int *)a1, v3);
      v4 = *(int *)a1;
      v5 = *(_DWORD *)(v4 + 848);
      if ((v5 & 2) != 0) {
        return a1;
      }
      *(int *)(v4 + 848) = v5 | 2;
      *(_BYTE *)(a1 + 12) = 1;
      return a1;
    }
    *(int *)(a1 + 4) = dword_4136c0;
    v6 = dword_4136c4;
  }
  else {
    // never ran
    *(int *)(a1 + 4) = *(int *)a3;
    v6 = *(int *)(a3 + 4);
  }
  *(int *)(a1 + 8) = v6;
  return a1;
}

// 0x42b8 not written: an address of the stack that was not seen as such: -4


int __cdecl sub_4042fc(int a1)
{

  return sub_405bfc(*(int *)*(int *)(a1 + 16));
}

// 0x43b4 not written: an address of the stack that was not seen as such: -4


int __cdecl sub_4043f0(int a1)
{

  return sub_405bfc(*(int *)*(int *)(a1 + 16));
}


int __cdecl sub_404424(int a1, int a2)
{
  int var_10_1;
  int var_C;

  var_C = a1;
  var_10_1 = a1;
  return sub_4042b8(&var_10_1, a2,&var_C);
}


int __cdecl sub_404474(int a1, int a2)
{
  int var_10_1;
  int var_C;

  var_C = a1;
  var_10_1 = a1;
  return sub_4043b4(&var_10_1, a2,&var_C);
}

// 0x449c not written: it keeps the address of a parameter (32-bit): 4


int __cdecl sub_4045df(int a1, int a2)
{
  int v1;

  if (*(int *)(a1 + 76) != 0) {
    // never ran
    sub_406be5(*(int *)(a1 + 76));
    v1 = *(int *)(a1 + 76);
    if (v1 != dword_4141ec && (v1 != (int)&off_413608 && *(int *)(v1 + 12) == 0)) {
      sub_406a19(v1);
    }
  }
  *(int *)(a1 + 76) = a2;
  if (a2 == 0) {
    return a2;
  }
  return sub_40699c(a2);
}

// 0x462a not written: a value nobody can tell (a register left by a call)


int __cdecl sub_4046ae(void)
{
  int v1;
  int v2;
  int v3;
  int v4;

  v1 = GetLastError();
  v2 = dword_4130d4;
  if (v2 != -1) {
    v3 = sub_405e64(v2);
    if (v3 != 0) {
      SetLastError(v1);
      return v3;
    }
  }
  v3 = sub_40417b(1, 868);
  if (v3 != 0) {
    v4 = sub_405eba(dword_4130d4, v3);
    if (v4 != 0) {
      sub_40449c();
      sub_404056(0);
      SetLastError(v1);
      return v3;
    }
  }
  else {
    // never ran
    v3 = 0;
  }
  sub_404056(v3);
  SetLastError(v1);
  return 0;
}


int __fastcall sub_404779(unsigned int a1, int a2, int a3)
{
  // the same code as sub_402e6e
  return sub_402e6e(a1, a2, a3);
}


int __cdecl sub_4048e5(int a1)
{

  return sub_404779(&byte_413da8, 0, a1);
}

// 0x4ef1 not written: an address of the stack that was not seen as such: -4


int __cdecl sub_404f28(int a1)
{

  return sub_405bfc(*(int *)*(int *)(a1 + 16));
}


int __cdecl sub_404f34(int a1, int a2)
{
  int var_10_1;
  int var_C;

  var_C = a1;
  var_10_1 = a1;
  return sub_404ef1(&var_10_1, a2,&var_C);
}


int __fastcall sub_404f5c(int a1)
{
  int v1;
  int v2;
  int v3;
  int v4;

  dword_413db0 = *(int *)(*(int *)(*(int *)*(int *)a1 + 72) + 4);
  dword_413db4 = *(int *)(*(int *)(*(int *)*(int *)a1 + 72) + 8);
  dword_413dac = *(int *)(*(int *)(*(int *)*(int *)a1 + 72) + 540);
  sub_40567c(&byte_413db8, 12,*(int *)(*(int *)*(int *)a1 + 72) + 12, 12);
  sub_40567c(&unk_4131d8, 257,*(int *)(*(int *)*(int *)a1 + 72) + 24, 257);
  sub_40567c(&byte_4132e0, 256,*(int *)(*(int *)*(int *)a1 + 72) + 281, 256);
  v1 = dword_413600;
  v2 = _InterlockedExchangeAdd((int *)v1,-1);
  if (v2 - 1 == 0) {
    // never ran
    v3 = dword_413600;
    if (v3 != (int)&byte_4133e0) {
      sub_404056(v3);
    }
  }
  dword_413600 = *(int *)(*(int *)*(int *)a1 + 72);
  v4 = *(int *)(*(int *)*(int *)a1 + 72);
  _InterlockedExchangeAdd((int *)v4, 1);
  return v4;
}


int __cdecl sub_40505e(int code_page)
{
  typedef struct {
    int f_0;
    int f_4;
    unsigned __int8 unknown_8[4];
    unsigned __int8 f_c;
  } LocalFrame;
  int v1;
  LocalFrame frame;

  sub_4041d8(&frame, 0, 0);
  dword_413dc4 = 0;
  if (code_page != -2) {
    if (code_page != -3) {
      if (code_page == -4) {
        // never ran
        dword_413dc4 = 1;
        code_page = *(int *)(frame.f_4 + 8);
      }
    }
    else {
      dword_413dc4 = 1;
      code_page = GetACP();
    }
  }
  else {
    // never ran
    dword_413dc4 = 1;
    code_page = GetOEMCP();
  }
  if (frame.f_c == 0) {
    return code_page;
  }
  v1 = frame.f_0 + 848;
  *(int *)v1 &= 0xfffffffdU;
  return code_page;
}


int __cdecl sub_405136(int a1)
{
  int v1;
  int v2;
  int v3;
  unsigned int index;
  int v5;
  unsigned int v6;
  int v7;
  unsigned __int8 v8;
  int v9;
  unsigned int index2;
  int v11;
  unsigned int v12;
  unsigned int v13;
  unsigned int index3;
  unsigned __int16 v15;
  int v16;
  int v17;
  unsigned __int16 v18;
  int v19;
  _BYTE var_71C [6];
  _BYTE var_716 [1806];

  v1 = GetCPInfo(*(int *)(a1 + 4), var_71C);
  if (v1 == 0) {
    v2 = a1 + 281;
    v3 = -97 - v2;
    for (index = 0; index < 256; index++) {
      // never ran
      v5 = v2 + (int)index;
      v6 = (unsigned int)v3 + (unsigned int)v5;
      if (v6 < 0xffffffe0U || v6 > 0xfffffff9U) {
        if (v6 > 25) {
          *(_BYTE *)v5 = 0;
          goto LABEL_4052a8;
        }
        v7 = a1 + (int)index + 25;
        *(_BYTE *)v7 |= 32;
        v8 = (unsigned __int8)(index - 32);
      }
      else {
        v9 = a1 + (int)index + 25;
        *(_BYTE *)v9 |= 16;
        v8 = (unsigned __int8)(index + 32);
      }
      *(_BYTE *)v5 = v8;
LABEL_4052a8:
      v2 = a1 + 281;
    }
    return v3;
  }
  for (index2 = 0; index2 < 256; index2++) {
    *(_BYTE *)((int)var_716 + index2 + 1550) = (unsigned __int8)index2;
  }
  *(_BYTE *)((int)var_716 + 0x60e) = ' ';
  for (v11 = (int)var_716; *(_BYTE *)v11 != 0; v11 += 2) {
    // never ran
    v12 = *(_BYTE *)(v11 + 1);
    for (v13 = *(_BYTE *)v11; v13 <= v12 && v13 < 256; v13++) {
      *(_BYTE *)((int)var_716 + v13 + 1550) = ' ';
    }
  }
  sub_40685f(0, 1,(int)var_716 + 0x60e, 256,(int)var_716 + 0xe,*(int *)(a1 + 4), 0);
  sub_4084b0(0,*(int *)(a1 + 540), 256,(int)var_716 + 0x60e, 256,(int)var_716 + 0x50e, 256,*(int *)(a1 + 4), 0);
  sub_4084b0(0,*(int *)(a1 + 540), 512,(int)var_716 + 0x60e, 256,(int)var_716 + 0x40e, 256,*(int *)(a1 + 4), 0);
  for (index3 = 0; index3 < 256; index3++) {
    if ((unsigned __int16)(*(_WORD *)((int)var_716 + index3 * 2 + 14) & 1) == 0) {
      v15 = *(_WORD *)((int)var_716 + index3 * 2 + 14);
      v16 = v15;
      if ((unsigned __int16)(v15 & 2) == 0) {
        *(_BYTE *)(a1 + index3 + 281) = 0;
        goto LABEL_405259;
      }
      v17 = a1 + (int)index3 + 25;
      *(_BYTE *)v17 |= 32;
      v16 = (unsigned int)v16 & 0xffffff00U | (unsigned int)*(_BYTE *)((int)var_716 + index3 + 1038);
    }
    else {
      v18 = *(_WORD *)((int)var_716 + index3 * 2 + 14);
      v19 = a1 + (int)index3 + 25;
      *(_BYTE *)v19 |= 16;
      v16 = (unsigned int)v18 & 0xffffff00U | (unsigned int)*(_BYTE *)((int)var_716 + index3 + 1294);
    }
    *(_BYTE *)(a1 + index3 + 281) = (unsigned __int8)v16;
LABEL_405259:
    ;
  }
  return v16;
}


int __cdecl sub_4052ca(int a1, unsigned __int8 a2)
{
  __int64 v1;
  int v2;
  int v3;
  int v4;
  int v5;
  int v6;
  int v7;
  int v8;
  int v9;
  int var_10_1;
  int var_8;

  v1 = sub_40462a();
  var_8 = (int)v1;
  sub_4053e9();
  v2 = sub_40505e(a1);
  var_10_1 = v2;
  if (v2 == *(int *)(*(int *)(var_8 + 72) + 4)) {
    return 0;
  }
  v3 = sub_404090(544);
  if (v3 != 0) {
    rep_movsd(v3,*(int *)(var_8 + 72), 544);
    v4 = var_10_1;
    *(int *)v3 = 0;
    v5 = sub_40548b(v4, v3);
    if (v5 != -1) {
      if (a2 == 0) {
        // never ran
        sub_403966();
      }
      v6 = *(int *)(var_8 + 72);
      v7 = _InterlockedExchangeAdd((int *)v6,-1);
      if (v7 == 1) {
        v8 = var_8;
        if (*(int *)(v8 + 72) != (int)&byte_4133e0) {
          // never ran
          sub_404056(*(int *)(v8 + 72));
        }
      }
      *(int *)v3 = 1;
      *(int *)(var_8 + 72) = v3;
      if ((unsigned __int8)(*(_BYTE *)(var_8 + 848) & 2) != 0 || (unsigned __int8)((*(_BYTE *)&dword_413728) & 1) != 0) {
        v3 = 0;
        sub_404056(v3);
        return v5;
      }
      var_10_1 = (int)&var_8;
      sub_404f34(5,&var_10_1);
      if (a2 == 0) {
        v3 = 0;
        sub_404056(v3);
        return v5;
      }
      dword_4136c4 = dword_413600;
      v3 = 0;
      sub_404056(v3);
      return v5;
    }
    v9 = sub_404a30();
    *(int *)v9 = 22;
  }
  v5 = -1;
  sub_404056(v3);
  return v5;
}


unsigned __int8 __cdecl sub_4053cb(void)
{

  if (byte_413dc8 != 0) {
    return 1;
  }
  sub_4052ca(-3, 1);
  byte_413dc8 = 1;
  return 1;
}

// 0x53e9 not written: a value nobody can tell (a register left by a call)


int __cdecl sub_40547a(void)
{

  return sub_405bfc(5);
}


int __cdecl sub_40548b(int a1, int a2)
{
  int v1;
  unsigned int v2;
  int v3;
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
  _BYTE var_16 [14];

  v1 = sub_40505e(a1);
  if (v1 != 0) {
    v2 = 0;
    v3 = 0;
    while (v2 < 240) {
      if (*(int *)(v2 + (int)&byte_4130e8) == v1) {
        // never ran
        sub_4023a0(0, a2 + 24, 0, 257);
        v4 = v3 * 48;
        for (v5 = 0; v5 < 4; v5++) {
          v6 = v4 + (int)v5 * 8 + (int)&unk_4130f8;
          if (*(_BYTE *)v6 != 0) {
            while (*(_BYTE *)v6 != 0 && *(_BYTE *)(v6 + 1) != 0) {
              v7 = *(_BYTE *)v6;
              while (true) {
                if (v7 > *(_BYTE *)(v6 + 1) || v7 >= 256) {
                  v6 += 2;
                  break;
                }
                v8 = a2 + (int)v7 + 25;
                *(_BYTE *)v8 |= *(_BYTE *)(v5 + (int)&byte_4130e0);
                v7++;
              }
            }
          }
        }
        *(int *)(a2 + 4) = v1;
        *(int *)(a2 + 8) = 1;
        v9 = sub_405020(v1);
        *(int *)(a2 + 540) = v9;
        v10 = v4 + (int)&unk_4130ec;
        v11 = a2 + 12;
        v12 = 6;
        while (true) {
          if (v12 == 0) {
            sub_405136(a2);
            v13 = 0;
            return v13;
          }
          *(_WORD *)v11 = *(_WORD *)v10;
          v10 += 2;
          v11 += 2;
          v12--;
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
          sub_4023a0(0, a2 + 24, 0, 257);
          *(int *)(a2 + 4) = v1;
          *(int *)(a2 + 540) = 0;
          v16 = var_1C;
          if (v16 == 0 || v16 == 1) {
            *(int *)(a2 + 8) = 0;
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
                v24 = sub_405020(*(int *)(a2 + 4));
                *(int *)(a2 + 540) = v24;
                *(int *)(a2 + 8) = 1;
                break;
              }
              *(_BYTE *)v22 |= 8;
              v22++;
              v23--;
            }
          }
          *(int *)(a2 + 12) = 0;
          *(int *)(a2 + 16) = 0;
          *(int *)(a2 + 20) = 0;
          sub_405136(a2);
          v13 = 0;
          return v13;
        }
        if (dword_413dc4 != 0) {
          // never ran
          sub_4050d1(a2);
          v13 = 0;
          return v13;
        }
      }
    }
    v13 = -1;
    return v13;
  }
  sub_4050d1(a2);
  return 0;
}


int __cdecl sub_40567c(int a1, unsigned int a2, int a3, unsigned int a4)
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
      sub_4023a0(a3, a1, 0, a2);
      if (a3 != 0) {
        // never ran
        if (a4 <= a2) {
          v1 = 22;
          return v1;
        }
        v2 = sub_404a30();
        v3 = 34;
      }
      else {
        // never ran
        v2 = sub_404a30();
        v3 = 22;
      }
      *(int *)v2 = v3;
      sub_404974();
      v1 = (unsigned __int8)v3;
    }
    else {
      sub_40bc20();
      v1 = 0;
    }
    return v1;
  }
  v4 = sub_404a30();
  *(int *)v4 = 22;
  sub_404974();
  return 22;
}


int __cdecl sub_4056fd(int a1, unsigned __int8 a2, unsigned int a3, unsigned __int8 a4)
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

  sub_4041d8(&frame, 0, a1);
  if ((unsigned __int8)(*(_BYTE *)(frame.f_8 + (unsigned int)a2 + 25) & a4) == 0) {
    if (a3 == 0) {
      v1 = 0;
      goto LABEL_40573f;
    }
    v2 = *(_WORD *)(*(int *)frame.f_4 + (unsigned int)a2 * 2);
    if ((v2 & a3) == 0) {
      v1 = 0;
      goto LABEL_40573f;
    }
  }
  v1 = 1;
LABEL_40573f:
  if (frame.f_c == 0) {
    return v1;
  }
  v3 = frame.f_0 + 848;
  *(int *)v3 &= 0xfffffffdU;
  return v1;
}


int __cdecl sub_405756(unsigned __int8 a1)
{

  return sub_4056fd(0, a1, 0, 4);
}


int __cdecl sub_40576e(int a1)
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


int __cdecl sub_4057a5(void)
{
  int v1;
  int v2;
  int v3;
  int v4;
  int v5;
  int length;
  int v7;

  v1 = GetEnvironmentStringsW();
  if (v1 != 0) {
    v2 = sub_40576e(v1);
    v3 = v2 - v1 >> 1;
    v4 = WideCharToMultiByte(0, 0, v1, v3, 0, 0, 0, 0);
    if (v4 != 0) {
      v5 = sub_404090(v4);
      if (v5 != 0) {
        length = WideCharToMultiByte(0, 0, v1, v3, v5, v4, 0, 0);
        if (length != 0) {
          v7 = v5;
          v5 = 0;
          goto LABEL_405809;
        }
      }
      v7 = 0;
LABEL_405809:
      sub_404056(v5);
      goto LABEL_405814;
    }
  }
  v7 = 0;
LABEL_405814:
  if (v1 == 0) {
    return v7;
  }
  FreeEnvironmentStringsW(v1);
  return v7;
}


int __cdecl sub_405bb4(int a1)
{

  return EnterCriticalSection(a1 * 24 + (int)&byte_413dd0);
}


int __cdecl sub_405bfc(int a1)
{

  return LeaveCriticalSection(a1 * 24 + (int)&byte_413dd0);
}


int __cdecl sub_405c2d(int a1, int a2, int a3, int a4)
{
  int v1;
  unsigned int v2;
  int procedure_address;
  int v4;
  int v5;

  v1 = a1 * 4 + (int)&dword_413f60;
  v2 = dword_413068;
  procedure_address = (int)((v2 ^ *(_DWORD *)v1) << 32 - (unsigned __int8)(v2 & 0x1f) | (v2 ^ *(_DWORD *)v1) >> (unsigned __int8)(v2 & 0x1f));
  if (procedure_address != -1) {
    if (procedure_address == 0) {
      if (a3 != a4) {
        while (a3 != a4) {
          v4 = sub_405cc9(*(int *)a3);
          if (v4 != 0) {
            v2 = dword_413068;
            goto LABEL_405c85;
          }
          a3 += 4;
        }
        v2 = dword_413068;
      }
      v4 = 0;
LABEL_405c85:
      if (v4 != 0) {
        procedure_address = GetProcAddress(v4, a2);
        if (procedure_address != 0) {
          v5 = sub_4024fa(procedure_address);
          _InterlockedExchange((int *)v1, v5);
          return procedure_address;
        }
        v2 = dword_413068;
      }
      _InterlockedExchange((int *)v1,(0xffffffffU << 32 - (unsigned __int8)(-(unsigned __int8)v2 & 0x1f) | 0xffffffffU >> (unsigned __int8)(-(unsigned __int8)v2 & 0x1f)) ^ v2);
      return 0;
    }
    return procedure_address;
  }
  return 0;
}


int __cdecl sub_405cc9(int a1)
{
  int v1;
  unsigned int v2;
  int v3;
  int v4;
  int error_code;
  int v6;

  v1 = a1 * 4 + (int)&dword_413f10;
  v2 = *(_DWORD *)v1;
  if (v2 != 0) {
    return -(unsigned int)(v2 != -1) & v2;
  }
  v3 = *(int *)(a1 * 4 + (int)&off_40ddb8);
  v4 = LoadLibraryExW(v3, 0, 2048);
  if (v4 == 0) {
    // never ran
    error_code = GetLastError();
    if (error_code == 87) {
      v4 = LoadLibraryExW(v3, v4, v4);
      if (v4 != 0) {
        goto LABEL_405d2e;
      }
    }
    _InterlockedExchange((int *)v1,-1);
    v4 = 0;
    return v4;
  }
LABEL_405d2e:
  v6 = _InterlockedExchange((int *)v1, v4);
  if (v6 != 0) {
    // never ran
    FreeLibrary(v4);
  }
  return v4;
}

// 0x5db8 not written: a call to a function that is not read: 7912

// 0x5e64 not written: a call to a function that is not read: 7912

// 0x5eba not written: a call to a function that is not read: 7912

// 0x5f13 not written: a call to a function that is not read: 7912

// 0x5f75 not written: a call to a function that is not read: 7912

// 0x607f not written: a call to a function that is not read: 7912


int __cdecl sub_40613c(void)
{
  int v1;
  int v2;
  int v3;

  v1 = sub_40417b(64, 48);
  if (v1 != 0) {
    v2 = v1 + 3072;
    if (v1 != v2) {
      for (v3 = v1 + 32; v3 - 32 != v2; v3 += 48) {
        sub_405f13(v3 - 32, 4000, 0);
        *(int *)(v3 - 8) = -1;
        *(int *)v3 = 0;
        *(int *)(v3 + 4) = 0;
        *(int *)(v3 + 8) = 0xa0a0000;
        *(_BYTE *)(v3 + 12) = 10;
        *(_WORD *)(v3 + 13) = (unsigned __int8)(*(_BYTE *)(v3 + 13) & 0xf8);
      }
    }
  }
  else {
    // never ran
    v1 = 0;
  }
  sub_404056(0);
  return v1;
}


int __cdecl sub_4061eb(int a1)
{
  int v1;
  int v2;
  int v3;
  unsigned __int8 v4;
  int v5;

  // right only while nothing it calls raises an exception: what it does then is not written
  if ((unsigned int)a1 < 8192) {
    sub_405bb4(7);
    v1 = 0;
    v2 = dword_4141e8;
    while (a1 >= v2) {
      if (*(int *)(v1 * 4 + (int)&dword_413fe8) == 0) {
        v3 = sub_40613c();
        *(int *)(v1 * 4 + (int)&dword_413fe8) = v3;
        if (v3 == 0) {
          // never ran
          v4 = 12;
          sub_40627a();
          return v4;
        }
        v2 = dword_4141e8 + 64;
        dword_4141e8 = v2;
      }
      v1++;
    }
    v4 = 0;
    sub_40627a();
    return v4;
  }
  v5 = sub_404a30();
  *(int *)v5 = 9;
  sub_404974();
  return 9;
}


int __cdecl sub_40627a(void)
{

  return sub_405bfc(7);
}


int __cdecl sub_4063c4(void)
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
  int index;
  int v6;
  int v7;
  unsigned __int8 v8;
  int file_type;
  int v10;
  LocalFrame frame;

  v1 = GetStartupInfoW(&frame);
  if (frame.f_32 == 0) {
    return v1;
  }
  v2 = frame.f_34;
  if (v2 == 0) {
    return v2;
  }
  v3 = *(int *)v2;
  frame.f_44 = v2 + v3 + 4;
  if (v3 >= 8192) {
    // never ran
    v3 = 8192;
  }
  sub_4061eb(v3);
  v4 = dword_4141e8;
  if (v3 > v4) {
    // never ran
    v3 = v4;
  }
  if (v3 != 0) {
    // never ran
    v4 = frame.f_44;
    for (index = 0; index != v3; index++) {
      v6 = v2 + index + 4;
      v7 = *(int *)v4;
      if (v7 != -1 && v7 != -2) {
        v8 = *(_BYTE *)v6;
        if ((unsigned __int8)(v8 & 1) != 0) {
          if ((unsigned __int8)(v8 & 8) == 0) {
            file_type = GetFileType(v7);
            if (file_type == 0) {
              goto LABEL_406464;
            }
          }
          v10 = (index & 0x3f) * 48 + *(int *)((index >> 6) * 4 + (int)&dword_413fe8);
          *(int *)(v10 + 24) = *(int *)frame.f_44;
          *(_BYTE *)(v10 + 40) = *(_BYTE *)v6;
LABEL_406464:
          v4 = frame.f_44;
        }
      }
      v4 += 4;
      frame.f_44 = v4;
    }
  }
  return v4;
}


int __cdecl sub_40647a(void)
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
    v2 = (index & 0x3f) * 48 + *(int *)((index >> 6) * 4 + (int)&dword_413fe8);
    if (*(int *)(v2 + 24) != -1) {
      v3 = index & 0x3f;
      v4 = v3 * 48 + *(int *)((index >> 6) * 4 + (int)&dword_413fe8);
      if (*(int *)(v4 + 24) != -2) {
        // never ran
        v5 = v4 + 40;
        *(_BYTE *)v5 |= 128;
        goto LABEL_406522;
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
      v3 = dword_41421c;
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
        // never ran
        v11 = v2 + 40;
        *(_BYTE *)v11 |= 64;
      }
    }
LABEL_406522:
    ;
  }
  return v3;
}


int __cdecl sub_40657d(void)
{

  return sub_405bfc(7);
}


int __cdecl sub_40685f(int a1, int a2, int a3, unsigned int a4, int a5, int a6, int a7)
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
  int v6;
  unsigned int v7;
  unsigned int v8;
  int v9;
  int v10;
  int v11;
  LocalFrame frame;
  LocalFrame2 frame2;

  frame.f_423 = a1;
  sub_4041d8(&frame2, 0, a1);
  if (a6 == 0) {
    // never ran
    a6 = *(int *)(frame2.f_4 + 8);
  }
  frame.f_423 = 0;
  *(__int64 *)((int)&frame + 0x41b) = a4;
  frame.f_417 = a3;
  v1 = (a7 != 0) * 8 + 1;
  frame.f_413 = v1;
  frame.f_40f = a6;
  v2 = MultiByteToWideChar(a6, v1, a3, frame.f_41b, frame.f_41f, 0);
  if (v2 == 0) {
    v3 = 0;
  }
  else {
    v4 = (unsigned int)v2 * 2;
    v5 = v4 + 8;
    if ((v5 & -(unsigned int)(v4 < v5)) == 0) {
      v6 = (int)&frame + 0x427;
      v7 = 0;
    }
    else {
      v8 = v4 + 8;
      if ((-(unsigned int)(v4 < v8) & v8) > 1024) {
        v9 = -(v4 < v8) & (int)v8;
        frame.f_423 = v9;
        v7 = sub_404090(v9);
        if (v7 == 0) {
          v6 = (int)&frame + 0x427;
          v3 = 0;
          goto LABEL_40694f;
        }
        *(int *)v7 = 56797;
        v6 = (int)&frame + 0x427;
      }
      else {
        v6 = (int)((int)&frame + 0x427 - (-(v4 < v8) & (int)v8) & 0xfffffff0U);
        if (v6 == 0) {
          v7 = v6;
          v3 = 0;
          goto LABEL_40694f;
        }
        *(int *)v6 = 52428;
        v7 = v6;
      }
      v7 += 8;
    }
    if (v7 == 0) {
      v3 = 0;
    }
    else {
      *(_DWORD *)(v6 - 4) = v4;
      *(__int64 *)(v6 - 12) = v7;
      sub_4023a0(0,*(int *)(v6 - 12),(unsigned __int8)*(int *)(v6 - 8), v4);
      *(int *)(v6 - 4) = v2;
      *(_DWORD *)(v6 - 8) = v7;
      *(_DWORD *)(v6 - 12) = a4;
      *(int *)(v6 - 16) = a3;
      *(int *)(v6 - 20) = 1;
      *(int *)(v6 - 24) = a6;
      v10 = MultiByteToWideChar(a6, 1, a3, a4, v7, v2);
      if (v10 == 0) {
        v3 = 0;
      }
      else {
        *(int *)(v6 - 4) = a5;
        *(int *)(v6 - 8) = v10;
        *(_DWORD *)(v6 - 12) = v7;
        *(int *)(v6 - 16) = a2;
        v3 = GetStringTypeW(a2, v7, v10, a5);
      }
    }
LABEL_40694f:
    *(_DWORD *)(v6 - 4) = v7;
    sub_40697c(v7);
  }
  if (frame2.f_c == 0) {
    return v3;
  }
  v11 = frame2.f_0 + 848;
  *(int *)v11 &= 0xfffffffdU;
  return v3;
}


void __cdecl sub_40697c(int a1)
{
  int v1;

  if (a1 == 0) {
    return;
  }
  v1 = a1 - 8;
  if (*(int *)v1 != 56797) {
    return;
  }
  sub_404056(v1);
  return;
}


int __cdecl sub_40699c(int a1)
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
    if (*(int *)(v5 - 8) != (int)&byte_4136c8) {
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
  return sub_406b63(*(int *)(a1 + 156));
}


int __cdecl sub_406b63(int a1)
{
  int v1;

  if (a1 == 0 || a1 == (int)&off_40ec48) {
    return 0x7fffffff;
  }
  v1 = _InterlockedExchangeAdd((int *)(a1 + 176), 1);
  return v1 + 1;
}


int __cdecl sub_406d2d(int a1, unsigned int a2, unsigned int a3)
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
      v1 = sub_4086d6(a1);
    }
    v2 = a2 * a3;
    v3 = sub_408709(a1, v2);
    if (v3 != 0 && v2 > v1) {
      sub_4023a0(v1, v3 + v1, 0, v2 - v1);
    }
    return v3;
  }
  v4 = sub_404a30();
  *(int *)v4 = 12;
  return 0;
}

// 0x6dc0 not written: a call to a function that is not read: 7912


int __fastcall sub_406e90(unsigned int a1, int a2, int a3)
{
  // the same code as sub_402e6e
  return sub_402e6e(a1, a2, a3);
}


int __cdecl sub_406ec1(int a1)
{

  return sub_406e90(&dword_4141fc, 0, a1);
}


int __fastcall sub_40702f(unsigned int a1, int a2, int a3)
{
  // the same code as sub_402e6e
  return sub_402e6e(a1, a2, a3);
}


int __cdecl sub_40709f(int a1)
{

  sub_40702f(&byte_414200, 0, a1);
  sub_40702f(&byte_414204, 0, a1);
  sub_40702f(&byte_414208, 0, a1);
  return sub_40702f(&byte_41420c, 0, a1);
}

// 0x7396 not written: a rounding of the floating point numbers that is computed


int __cdecl sub_407b5a(int a1)
{

  return EnterCriticalSection(a1 + 32);
}


int __cdecl sub_407b6e(int a1)
{

  return LeaveCriticalSection(a1 + 32);
}


int __cdecl sub_408293(int a1, int a2, unsigned int a3, int a4, int a5, int a6, int a7, unsigned int a8, int a9)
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
  int v7;
  unsigned int v8;
  int v9;
  int v10;
  int length;
  __int64 v12;
  unsigned int v13;
  unsigned int v14;
  unsigned int v15;
  int v16;
  unsigned int v17;
  unsigned int v18;
  unsigned int v19;
  int v20;
  unsigned int v21;
  int v22;
  int v23;
  LocalFrame frame;

  if (a5 >= 1) {
    frame.f_83e = a5;
    frame.f_83a = a4;
    v1 = sub_408b8f(a4, a5);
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
  v3 = MultiByteToWideChar(a8, v2, a4, frame.f_836, frame.f_83a, 0);
  if (v3 == 0) {
    return v3;
  }
  v4 = v3 * 2;
  v5 = v4 + 8;
  if ((v5 & -(unsigned int)(v4 < v5)) == 0) {
    v6 = (int)&frame + 0x842;
    v7 = 0;
  }
  else {
    v8 = v4 + 8;
    if ((-(unsigned int)(v4 < v8) & v8) > 1024) {
      v9 = -(v4 < v8) & (int)v8;
      frame.f_83e = v9;
      v7 = sub_404090(v9);
      if (v7 == 0) {
        // never ran
        v6 = (int)&frame + 0x842;
        v10 = 0;
        *(int *)(v6 - 4) = v7;
        sub_40697c(v7);
        return v10;
      }
      *(int *)v7 = 56797;
      v6 = (int)&frame + 0x842;
    }
    else {
      v6 = (unsigned int)&frame + 0x842 - (-(unsigned int)(v4 < v8) & v8) & 0xfffffff0U;
      if (v6 == 0) {
        v7 = v6;
        v10 = 0;
        *(int *)(v6 - 4) = v7;
        sub_40697c(v7);
        return v10;
      }
      *(int *)v6 = 52428;
      v7 = v6;
    }
    v7 += 8;
  }
  if (v7 != 0) {
    *(_DWORD *)(v6 - 4) = v3;
    *(int *)(v6 - 8) = v7;
    *(int *)(v6 - 12) = a5;
    *(int *)(v6 - 16) = a4;
    *(int *)(v6 - 20) = 1;
    *(_DWORD *)(v6 - 24) = a8;
    length = MultiByteToWideChar(a8, 1, a4, a5, v7, v3);
    if (length != 0) {
      *(int *)(v6 - 4) = 0;
      *(int *)(v6 - 8) = 0;
      *(int *)(v6 - 12) = 0;
      *(int *)(v6 - 16) = 0;
      v12 = v3;
      *(__int64 *)(v6 - 24) = v12;
      *(int *)(v6 - 28) = v7;
      *(_DWORD *)(v6 - 32) = a3;
      *(int *)(v6 - 36) = a2;
      v10 = sub_405f75(a2, a3, v7,*(int *)(v6 - 24),*(int *)(v6 - 20), 0, 0, 0, 0);
      if (v10 != 0) {
        if ((a3 & 0x400) == 0) {
          v13 = (unsigned int)v10 * 2;
          v14 = v13 + 8;
          v15 = -(unsigned int)(v13 < v14);
          if ((v14 & v15) == 0) {
            // never ran
            v16 = 0;
          }
          else {
            v17 = v13 + 8;
            v18 = -(unsigned int)(v13 < v17);
            if ((v18 & v17) > 1024) {
              // never ran
              v19 = -(unsigned int)(v13 < v17);
              v20 = (int)v19 & (int)v17;
              *(int *)(v6 - 4) = v20;
              v16 = sub_404090(v20);
              if (v16 == 0) {
                goto LABEL_408479;
              }
              *(int *)v16 = 56797;
            }
            else {
              v21 = -(unsigned int)(v13 < v17);
              v6 = v6 - (v21 & v17) & 0xfffffff0U;
              if (v6 == 0) {
                v16 = v6;
                goto LABEL_408479;
              }
              *(int *)v6 = 52428;
              v16 = v6;
            }
            v16 += 8;
          }
          if (v16 != 0) {
            *(int *)(v6 - 4) = 0;
            *(int *)(v6 - 8) = 0;
            *(__int64 *)(v6 - 16) = (unsigned int)v10;
            *(int *)(v6 - 20) = v16;
            *(_DWORD *)(v6 - 24) = v3;
            *(int *)(v6 - 28) = v7;
            *(_DWORD *)(v6 - 32) = a3;
            *(int *)(v6 - 36) = a2;
            v22 = sub_405f75(a2, a3, v7, v3, v16,*(int *)(v6 - 16),*(int *)(v6 - 12), 0, 0);
            if (v22 != 0) {
              *(int *)(v6 - 4) = 0;
              *(int *)(v6 - 8) = 0;
              if (a7 != 0) {
                *(int *)(v6 - 12) = a7;
                v23 = (int)v6 - 16;
                *(int *)v23 = a6;
              }
              else {
                // never ran
                *(int *)(v6 - 12) = 0;
                v23 = (int)v6 - 16;
                *(int *)v23 = 0;
              }
              *(int *)(v23 - 4) = v10;
              *(int *)(v23 - 8) = v16;
              *(__int64 *)(v23 - 16) = a8;
              v10 = WideCharToMultiByte(*(int *)(v23 - 16),*(int *)(v23 - 12), v16, v10,*(int *)v23,*(int *)(v23 + 4),*(int *)(v23 + 8),*(int *)(v23 + 12));
              if (v10 != 0) {
                *(int *)(v23 + 12) = v16;
                sub_40697c(v16);
                v6 = v23 + 16;
                *(int *)(v6 - 4) = v7;
                sub_40697c(v7);
                return v10;
              }
              v6 = v23 + 16;
            }
          }
LABEL_408479:
          *(int *)(v6 - 4) = v16;
          sub_40697c(v16);
        }
        else {
          // never ran
          if (a7 == 0) {
            *(int *)(v6 - 4) = v7;
            sub_40697c(v7);
            return v10;
          }
          if (a7 >= v10) {
            *(int *)(v6 - 4) = 0;
            *(int *)(v6 - 8) = 0;
            *(__int64 *)(v6 - 16) = (unsigned int)a7;
            *(int *)(v6 - 20) = a6;
            *(_DWORD *)(v6 - 24) = v3;
            *(int *)(v6 - 28) = v7;
            *(_DWORD *)(v6 - 32) = a3;
            *(int *)(v6 - 36) = a2;
            v10 = sub_405f75(a2, a3, v7, v3, a6,*(int *)(v6 - 16),*(int *)(v6 - 12), 0, 0);
            if (v10 != 0) {
              *(int *)(v6 - 4) = v7;
              sub_40697c(v7);
              return v10;
            }
          }
        }
      }
    }
  }
  v10 = 0;
  *(int *)(v6 - 4) = v7;
  sub_40697c(v7);
  return v10;
}


int __cdecl sub_4084b0(int a1, int a2, int a3, int a4, int a5, int a6, int a7, int a8, int a9)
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

  sub_4041d8(&frame, 0, a1);
  v1 = sub_408293((int)&frame + 4, a2, a3, a4, a5, a6, a7, a8, a9);
  if (frame.f_c == 0) {
    return v1;
  }
  v2 = frame.f_0 + 848;
  *(int *)v2 &= 0xfffffffdU;
  return v1;
}


int __cdecl sub_408709(int a1, unsigned int a2)
{
  int v1;
  int v2;
  int v3;
  int v4;

  if (a1 == 0) {
    return sub_404090(a2);
  }
  if (a2 != 0) {
    // never ran
    if (a2 < 0xffffffe1U) {
      do {
        v1 = HeapReAlloc(dword_4141f8, 0, a1, a2);
        if (v1 != 0) {
          return v1;
        }
        v2 = sub_403a25();
        if (v2 == 0) {
          break;
        }
        v3 = sub_406ed5();
      } while (v3 != 0);
    }
    v4 = sub_404a30();
    *(int *)v4 = 12;
  }
  else {
    // never ran
    sub_404056(a1);
  }
  v1 = 0;
  return v1;
}


int __cdecl sub_4087c8(int a1)
{
  int v1;
  int v2;
  int v3;
  int v4;
  int v5;

  if ((unsigned __int8)(*(int *)(a1 + 12) & 3) != 2 || (unsigned __int8)(*(int *)(a1 + 12) & 0xc0) == 0) {
    return 0;
  }
  v1 = *(int *)(a1 + 4);
  v2 = *(int *)a1 - v1;
  *(int *)a1 = v1;
  *(int *)(a1 + 8) = 0;
  if (v2 >= 1) {
    // never ran
    v3 = sub_407a20(a1);
    v4 = sub_40967d(v3);
    if (v2 != v4) {
      _InterlockedOr((int *)(a1 + 12), 16);
      v5 = -1;
      return v5;
    }
    if ((*(int *)(a1 + 12) & 4) != 0) {
      _InterlockedAnd((int *)(a1 + 12),-3);
    }
  }
  v5 = 0;
  return v5;
}


int __cdecl sub_40882e(int a1)
{
  int v1;
  int v2;
  int v3;

  if (a1 == 0) {
    return sub_40887e();
  }
  v1 = sub_4087c8(a1);
  if (v1 == 0) {
    if ((*(int *)(a1 + 12) & 0x800) != 0) {
      // never ran
      v2 = sub_407a20(a1);
      v3 = sub_40907e(v2, a1);
      if (v3 != 0) {
        return -1;
      }
    }
    return 0;
  }
  return -1;
}


int __cdecl sub_408875(void)
{

  return sub_40887e();
}

// 0x887e not written: an address of the stack that was not seen as such: -4


int __cdecl sub_408923(int a1)
{

  return sub_407b6e(*(int *)(a1 - 40));
}


int __cdecl sub_40894d(void)
{

  return sub_405bfc(8);
}


int __cdecl sub_408ab1(void)
{
  int v1;
  int v2;
  int v3;
  int v4;
  int v5;

  // right only while nothing it calls raises an exception: what it does then is not written
  sub_405bb4(8);
  v1 = 0;
  for (v2 = 3; v2 != dword_414218; v2++) {
    v3 = *(int *)(dword_41421c + v2 * 4);
    if (v3 != 0) {
      // never ran
      if ((*(int *)(v3 + 12) & 0x2000) != 0) {
        v4 = sub_409cfc();
        if (v4 != -1) {
          v1++;
        }
      }
      v5 = v2 * 4;
      DeleteCriticalSection(*(int *)(dword_41421c + v5) + 32);
      sub_404056(*(int *)(dword_41421c + v5));
      *(int *)(dword_41421c + v5) = 0;
    }
  }
  sub_408b48();
  return v1;
}


int __cdecl sub_408b48(void)
{

  return sub_405bfc(8);
}


int __cdecl sub_408b51(int a1)
{
  unsigned int v1;
  unsigned int v2;

  v1 = *(_DWORD *)(a1 + 12);
  if ((v1 & 0x2000) == 0) {
    return v1 >> 13;
  }
  v2 = *(_DWORD *)(a1 + 12);
  if ((v2 & 0x40) == 0) {
    return v2 >> 6;
  }
  sub_404056(*(int *)(a1 + 4));
  _InterlockedAnd((int *)(a1 + 12),-321);
  *(int *)(a1 + 4) = 0;
  *(int *)a1 = 0;
  *(int *)(a1 + 8) = 0;
  return 0;
}


int __cdecl sub_408b8f(int a1, int a2)
{
  int v1;

  for (v1 = 0; *(_BYTE *)(v1 + a1) != 0 && v1 != a2; v1++) {
  }
  return v1;
}

// 0xb73c is the import IsProcessorFeaturePresent


void __cdecl sub_40b940(_QWORD a1, int a2)
{
  // the same code as sub_401ce0
  sub_401ce0(a1, a2);
}


int __cdecl sub_40b9e0(void)
{

  return sub_40bbf0();
}

// 0xbc20 not written: a repeated copy that goes backwards over two places that may overlap


int __cdecl sub_401088(int a1)
{
  int v1;

  v1 = sub_4026bb();
  *(int *)(a1 + 24) = 0;
  *(int *)(a1 + 28) = 0;
  return v1;
}


int __cdecl sub_4010a7(int a1, unsigned int a2)
{
  int v1;
  int v2;
  unsigned int v3;

  if (a2 == 0) {
    // never ran
    v1 = 0;
    a2 = (unsigned int)&byte_40d1d8;
  }
  else {
    // never ran
    v2 = a2;
    while (*(_BYTE *)v2 != 0) {
      v2++;
    }
    v1 = v2 - a2;
  }
  v3 = (unsigned int)v1 + 1;
  *(__int64 *)a1 = a2;
  *(__int64 *)(a1 + 8) = v3;
  return v3;
}


int __cdecl sub_4010df(int a1, int a2)
{
  int v1;
  int v2;
  unsigned int v3;

  if (a2 == 0) {
    // never ran
    v1 = 0;
    a2 = (int)&byte_40d1dc;
  }
  else {
    // never ran
    v2 = a2;
    while (*(_WORD *)v2 != 0) {
      v2 += 2;
    }
    v1 = v2 - a2 >> 1;
  }
  v3 = (unsigned int)v1 * 2 + 2;
  *(__int64 *)a1 = (unsigned int)a2;
  *(__int64 *)(a1 + 8) = v3;
  return v3;
}


int __cdecl sub_4011d7(int a1, unsigned int a2, int a3, int a4, int a5, int a6)
{
  int v1;
  unsigned int v2;
  int var_14 [4];

  var_14[1] = *(int *)a2;
  var_14[2] = *(int *)(a2 + 4);
  v1 = *(int *)(a2 + 8);
  v2 = a2 + 12;
  var_14[0] = a2 - (int)&byte_411b50 | 0xb000000;
  var_14[3] = v1;
  *(__int64 *)a6 = *(_DWORD *)(a1 + 4);
  *(int *)(a6 + 8) = *(_WORD *)*(int *)(a1 + 4);
  *(int *)(a6 + 12) = 2;
  *(__int64 *)(a6 + 16) = v2;
  *(int *)(a6 + 24) = *(_WORD *)v2;
  *(int *)(a6 + 28) = 1;
  return sub_4026f5();
}


int __cdecl sub_401734(int a1, unsigned int a2)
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


unsigned __int8 __cdecl sub_401927(unsigned __int8 a1, unsigned __int8 a2)
{

  if (byte_413838 != 0 && a2 != 0) {
    // never ran
    return 1;
  }
  sub_403fa9();
  sub_402378(a1);
  return 1;
}


void __cdecl sub_401c70(void)
{

  dword_413858 = 0;
  return;
}


int __cdecl sub_401efa(int a1)
{
  int process;

  SetUnhandledExceptionFilter(0);
  UnhandledExceptionFilter(a1);
  process = GetCurrentProcess();
  return TerminateProcess(process,-0x3ffffbf7);
}


int __cdecl sub_4021a3(void)
{

  return sub_401088(&dword_413070);
}


unsigned __int8 __cdecl sub_402378(unsigned __int8 a1)
{

  sub_4021a3();
  if (a1 != 0) {
    // never ran
    return 1;
  }
  sub_402a3f();
  sub_402a96();
  sub_402859(0);
  return 1;
}


void __cdecl sub_402859(unsigned __int8 a1)
{
  int v1;

  if (a1 != 0) {
    // never ran
    return;
  }
  for (v1 = (int)&dword_413b84; v1 != (int)&dword_413b94; v1 += 4) {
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


int __cdecl sub_402a3f(void)
{
  int v1;
  __int64 v2;

  v1 = dword_4130b0;
  if (v1 == -1) {
    // never ran
    return (unsigned int)v1 & 0xffffff00U | (unsigned int)1;
  }
  v2 = sub_402778();
  dword_4130b0 = -1;
  return (unsigned int)v2 & 0xffffff00U | (unsigned int)1;
}


unsigned __int8 __cdecl sub_402a96(void)
{
  unsigned int count;
  int v2;
  unsigned int index;

  count = (*(_DWORD *)&dword_413bf8);
  if (count == 0) {
    // never ran
    return 1;
  }
  v2 = (int)count * 24;
  for (index = 0; index < count; index++) {
    // never ran
    DeleteCriticalSection(v2 + index * -24 + (int)&byte_413bc8);
    (*(_DWORD *)&dword_413bf8)--;
  }
  return 1;
}


int __cdecl sub_402e3a(void)
{

  return dword_413c3c;
}


int __cdecl sub_403223(void)
{
  int v1;
  int v2;
  int v3;

  v1 = dword_413d50[0];
  if (v1 != 0) {
    // never ran
    return v1;
  }
  if (dword_413d54 == 0) {
    // never ran
    return 0;
  }
  v2 = sub_403252();
  if (v2 != 0) {
    // never ran
    return 0;
  }
  v3 = sub_4033da();
  return (unsigned int)(v3 != 0) - 1 & dword_413d50[0];
}


int __cdecl sub_403252(void)
{
  int v1;
  int v2;
  int v3;

  if (dword_413d50[0] != 0) {
    // never ran
    return 0;
  }
  sub_4053cb();
  v1 = sub_4057a5();
  if (v1 != 0) {
    v2 = sub_4032ab(v1);
    if (v2 != 0) {
      dword_413d5c = v2;
      sub_40350f(&dword_413d50, 0, v2);
      v3 = 0;
    }
    else {
      // never ran
      v3 = -1;
    }
    sub_404056(0);
  }
  else {
    // never ran
    v3 = -1;
  }
  sub_404056(v1);
  return v3;
}


void __cdecl sub_40337c(int a1)
{
  int v1;

  if (a1 == 0) {
    // never ran
    return;
  }
  for (v1 = a1; *(int *)v1 != 0; v1 += 4) {
    // never ran
    sub_404056(*(int *)v1);
  }
  sub_404056(a1);
  return;
}


int __cdecl sub_4033da(void)
{
  int v1;
  int v2;
  int v3;
  int length;

  v1 = dword_413d54;
  if (v1 == 0) {
    // never ran
    return -1;
  }
  while (true) {
    // never ran
    if (*(int *)v1 == 0) {
      return 0;
    }
    v2 = WideCharToMultiByte(0, 0,*(int *)v1,-1, 0, 0, 0, 0);
    if (v2 != 0) {
      v3 = sub_40417b(v2, 1);
      if (v3 == 0) {
        break;
      }
      length = WideCharToMultiByte(0, 0,*(int *)v1,-1, v3, v2, 0, 0);
      if (length == 0) {
        break;
      }
      sub_405b68(v3, 0);
      sub_404056(0);
      v1 += 4;
      continue;
    }
    return -1;
  }
  sub_404056(v3);
  return -1;
}


int __cdecl sub_403540(void)
{

  return sub_403223();
}


int __cdecl sub_403636(int a1)
{
  // the same code as sub_401717
  return sub_401717(a1);
}


int __cdecl sub_403655(int a1)
{

  return a1 == -0x1f928c9d;
}


int __cdecl sub_40388e(void)
{

  return sub_403668();
}


int __cdecl sub_40389d(void)
{

  return sub_403668();
}


int __cdecl sub_403966(void)
{
  int v1;

  v1 = _InterlockedExchange((int *)&unk_413d84, 1);
  return v1;
}


int __cdecl sub_403a25(void)
{

  return unk_413d88;
}


int __cdecl sub_403fa9(void)
{

  return sub_406e43();
}


void __fastcall sub_404138(int a1)
{
  int v1;
  int v2;

  v1 = sub_407088(a1);
  if (v1 != 0) {
    // never ran
    sub_4070e3();
  }
  if ((unsigned __int8)(byte_4130d0 & 2) != 0) {
    // never ran
    v2 = IsProcessorFeaturePresent(23);
    if (v2 != 0) {
      __fastfail(7);
    }
    sub_4047aa();
  }
  sub_40389d();
}


int __cdecl sub_40425b(int a1, int a2, unsigned int a3, int a4)
{
  int v1;
  unsigned __int16 v2;

  if (a4 == 0) {
    // never ran
    v1 = sub_4065b2(a1);
    v2 = *(_WORD *)(v1 + a2 * 2);
  }
  else {
    // never ran
    v2 = *(_WORD *)(*(int *)*(int *)a4 + a2 * 2);
  }
  return v2 & a3;
}


int __cdecl sub_404285(int a1, int a2, int a3)
{

  if (a3 == 0 || *(int *)(*(int *)a3 + 4) < 2) {
    // never ran
    return sub_40425b(a3, a1, a2, a3);
  }
  return sub_407b82(a1, a2, a3);
}


int __cdecl sub_404974(void)
{

  return sub_4048f9();
}


int __cdecl sub_404984(void)
{
  int v1;
  int process;

  v1 = IsProcessorFeaturePresent(23);
  if (v1 != 0) {
    // never ran
    __fastfail(5);
  }
  sub_4047aa();
  process = GetCurrentProcess();
  return TerminateProcess(process,-0x3ffffbe9);
}


int __cdecl sub_4049b7(unsigned int a1)
{
  unsigned int v1;

  for (v1 = 0; v1 < 45; v1++) {
    // never ran
    if (a1 == *(int *)(v1 * 8 + (int)&dword_40dc10)) {
      return *(int *)(v1 * 8 + (int)&unk_40dc14);
    }
  }
  if (a1 < 19 || a1 > 36) {
    // never ran
    return (-(unsigned int)(a1 < 188 || a1 > 202) & 0xe) + 8;
  }
  return 13;
}


int __cdecl sub_4049fa(int a1)
{
  int v1;
  int v2;
  int v3;

  v1 = sub_404a1d();
  *(int *)v1 = a1;
  v2 = sub_4049b7(a1);
  v3 = sub_404a30();
  *(int *)v3 = v2;
  return v3;
}


int __cdecl sub_404a1d(void)
{
  int v1;

  v1 = sub_4046ae();
  if (v1 != 0) {
    // never ran
    return v1 + 20;
  }
  return (int)&byte_4130dc;
}


int __cdecl sub_404a30(void)
{
  int v1;

  v1 = sub_4046ae();
  if (v1 != 0) {
    // never ran
    return v1 + 16;
  }
  return (int)&byte_4130d8;
}


int __cdecl sub_404beb(int a1, int a2, unsigned int a3, int a4)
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
  if (v3 > 0xffffffffU - a3) {
    // never ran
    return 12;
  }
  v4 = (int)a3 + v2 + 2;
  v5 = sub_40417b(v4, 1);
  if (a3 != 0) {
    // never ran
    v6 = sub_40818b(v5, v4, a2, a3);
    if (v6 != 0) {
      goto LABEL_404c74;
    }
  }
  v7 = sub_40818b(v5 + a3, v4 - a3, a1, v3);
  if (v7 == 0) {
    // never ran
    v8 = sub_404e2a(a4, 0, v5);
    sub_404056(0);
    return v8;
  }
LABEL_404c74:
  sub_404984();
}


int __cdecl sub_404c81(unsigned int a1, unsigned int a2, int a3)
{
  typedef struct {
    int f_0;
    int f_4;
    int f_8;
    int f_c;
    int f_10;
    int f_14;
  } LocalFrame;
  unsigned __int8 v1;
  unsigned __int8 v2;
  unsigned __int8 v3;
  int v4;
  int v5;
  int v6;
  unsigned __int8 v7;
  int v8;
  int v9;
  int v10;
  int v11;
  int v12;
  LocalFrame frame;
  _BYTE var_148 [44];
  unsigned __int8 var_11C [276];

  while (a2 != a1) {
    // never ran
    v1 = *(_BYTE *)a2;
    if (v1 == '/' || (v1 == '\\' || v1 == ':')) {
      break;
    }
    frame.f_14 = a2;
    frame.f_10 = a1;
    a2 = sub_4081e0(a1, a2);
  }
  v2 = *(_BYTE *)a2;
  if (v2 != ':' || a2 == a1 + 1) {
    // never ran
    if (v2 == '/' || (v2 == '\\' || v2 == ':')) {
      v3 = 1;
    }
    else {
      v3 = 0;
    }
    frame.f_14 = 320;
    v4 = -(v3 != 0) & (int)a2 - (int)a1 + 1;
    *(__int64 *)((int)&frame + 0xc) = (unsigned int)var_148;
    sub_4023a0(0, frame.f_c,(unsigned __int8)frame.f_10, 320);
    frame.f_14 = 0;
    frame.f_10 = 0;
    *(__int64 *)((int)&frame + 8) = (unsigned int)var_148;
    *(__int64 *)&frame = a1;
    v5 = FindFirstFileExA(frame.f_0, frame.f_4, frame.f_8, frame.f_c, 0, 0);
    if (v5 != -1) {
      v6 = *(int *)(a3 + 4) - *(int *)a3 >> 2;
      while (true) {
        if (var_11C[0] == '.') {
          v7 = var_11C[1];
          if (v7 == 0 || v7 == '.' && var_11C[2] == 0) {
            goto LABEL_404dba;
          }
        }
        frame.f_14 = a3;
        frame.f_10 = v4;
        frame.f_c = a1;
        frame.f_8 = (int)var_11C;
        v8 = sub_404beb(var_11C, a1, v4, a3);
        if (v8 != 0) {
          break;
        }
LABEL_404dba:
        frame.f_14 = (int)var_148;
        frame.f_10 = v5;
        v9 = FindNextFileA(v5, var_148);
        if (v9 == 0) {
          v10 = *(int *)a3;
          v11 = *(int *)(a3 + 4) - v10 >> 2;
          if (v6 == v11) {
            v8 = 0;
            goto LABEL_404d51;
          }
          frame.f_14 = (int)sub_404a43;
          v12 = v11 - v6;
          frame.f_10 = 4;
          frame.f_c = v12;
          frame.f_8 = v10 + v6 * 4;
          sub_407d40();
          v8 = 0;
          goto LABEL_404d51;
        }
      }
    }
    else {
      frame.f_14 = a3;
      frame.f_10 = 0;
      *(__int64 *)((int)&frame + 8) = a1;
      v8 = sub_404beb(frame.f_8, frame.f_c, 0, a3);
    }
LABEL_404d51:
    if (v5 != -1) {
      frame.f_14 = v5;
      FindClose(v5);
    }
    return v8;
  }
  frame.f_14 = a3;
  frame.f_10 = 0;
  *(__int64 *)((int)&frame + 8) = a1;
  return sub_404beb(frame.f_8, frame.f_c, 0, a3);
}


void __fastcall sub_404e05(int a1)
{
  int v1;

  for (v1 = *(int *)a1; v1 != *(int *)(a1 + 4); v1 += 4) {
    // never ran
    sub_404056(*(int *)v1);
  }
  sub_404056(*(int *)a1);
  return;
}


int __fastcall sub_404e2a(int a1, int a2, int a3)
{
  int v1;

  v1 = sub_404e5f(a1);
  if (v1 == 0) {
    // never ran
    *(int *)*(int *)(a1 + 4) = a3;
    *(int *)(a1 + 4) += 4;
    return 0;
  }
  sub_404056(a3);
  return v1;
}


int __fastcall sub_404e5f(int a1)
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
      if (v2 <= 0x7fffffff) {
        v3 = sub_406d2d(*(int *)a1, v2 * 2, 4);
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
        sub_404056(0);
        return v6;
      }
    }
    else {
      v7 = sub_40417b(4, 4);
      *(int *)a1 = v7;
      sub_404056(0);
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


int __cdecl sub_404ee6(int a1, int a2)
{
  typedef struct {
    int f_0;
    int f_4;
    int f_8;
    int f_c;
    int f_10;
    int f_14;
    int f_18;
  } LocalFrame;
  typedef struct {
    int f_0;
  } LocalFrame2;
  unsigned int v1;
  unsigned int v2;
  int v3;
  int v4;
  int v5;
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
  int v16;
  int v17;
  int v18;
  int v19;
  int v20;
  LocalFrame frame;
  LocalFrame2 frame2;

  if (a2 != 0) {
    // never ran
    *(int *)a2 = 0;
    frame.f_0 = 0;
    frame.f_4 = 0;
    frame.f_8 = 0;
    if (*(int *)a1 == 0) {
      v1 = 0;
      v2 = 0;
    }
    else {
      while (*(int *)a1 != 0) {
        *(_WORD *)&frame2 = 16170;
        v3 = *(int *)a1;
        *(_BYTE *)((int)&frame2 + 2) = 0;
        v4 = sub_4081a0(v3,&frame2);
        if (v4 != 0) {
          v5 = sub_404c81(*(int *)a1, v4,&frame);
        }
        else {
          v5 = sub_404beb(*(int *)a1, 0, 0,&frame);
        }
        if (v5 != 0) {
          sub_404e05(&frame);
          return v5;
        }
        a1 += 4;
      }
      v1 = frame.f_4;
      v2 = frame.f_0;
    }
    v6 = (int)v1 - (int)v2;
    frame2.f_0 = 0;
    v7 = (unsigned int)(v6 >> 2) + 1;
    *(__int64 *)((int)&frame + 0x14) = v7;
    v8 = (v1 < v2) - 1 & (int)((unsigned int)v6 + 3 >> 2);
    if (v8 != 0) {
      v9 = v2;
      v10 = 0;
      do {
        v11 = *(int *)v9;
        frame2.f_0 = v11 + 1;
        while (*(_BYTE *)v11 != 0) {
          v11++;
        }
        v10 = v11 + v10 - frame2.f_0 + 2;
        v12 = frame.f_18 + 1;
        frame.f_18 = v12;
        v9 += 4;
      } while (v12 != v8);
      frame2.f_0 = v10;
      v7 = frame.f_14;
      v1 = frame.f_4;
    }
    v13 = sub_4031c3(v7, frame2.f_0, 1);
    if (v13 != 0) {
      v14 = v13 + frame.f_14 * 4;
      frame.f_10 = v14;
      frame.f_14 = v14;
      if (v2 != v1) {
        frame.f_c = v13 - v2;
        while (v2 != v1) {
          v15 = *(int *)v2;
          frame.f_18 = v15 + 1;
          while (*(_BYTE *)v15 != 0) {
            v15++;
          }
          v16 = v15 - frame.f_18 + 2;
          v17 = *(int *)v2;
          frame.f_18 = v16;
          v18 = sub_40818b(v14, frame.f_10 - v14 + frame2.f_0, v17, v16);
          if (v18 != 0) {
            sub_404984();
          }
          v19 = frame.f_14;
          *(int *)(frame.f_c + v2) = v19;
          v14 = v19 + frame.f_18;
          frame.f_14 = v14;
          v2 += 4;
        }
      }
      *(int *)a2 = v13;
      v5 = 0;
    }
    else {
      v5 = -1;
    }
    sub_404056(0);
    sub_404e05(&frame);
    return v5;
  }
  v20 = sub_404a30();
  *(int *)v20 = 22;
  sub_404974();
  return 22;
}


int __cdecl sub_405020(int a1)
{

  if (a1 == 932) {
    // never ran
    return (int)&byte_40dd88;
  }
  if (a1 == 936) {
    // never ran
    return (int)&byte_40dd94;
  }
  if (a1 == 949) {
    // never ran
    return (int)&byte_40dda0;
  }
  if (a1 == 950) {
    // never ran
    return (int)&byte_40ddac;
  }
  return 0;
}


__int64 __cdecl sub_4050d1(int a1)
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
  sub_4023a0(0, v1, 0, 257);
  *(int *)(a1 + 4) = 0;
  *(int *)(a1 + 8) = 0;
  *(int *)(a1 + 540) = 0;
  *(int *)(a1 + 12) = 0;
  *(int *)(a1 + 16) = 0;
  *(int *)(a1 + 20) = 0;
  v2 = (int)&byte_4133e0 - a1;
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


int __cdecl sub_405b14(int a1, int a2)
{
  int v1;
  int v2;
  int v3;
  unsigned __int8 v4;

  v1 = dword_413d50[0];
  for (v2 = v1; *(int *)v2 != 0; v2 += 4) {
    // never ran
    v3 = sub_4084fb(a1,*(int *)v2, a2);
    if (v3 == 0) {
      v4 = *(_BYTE *)(a2 + *(int *)v2);
      if (v4 == '=' || v4 == 0) {
        return v2 - v1 >> 2;
      }
    }
  }
  return -(v2 - v1 >> 2);
}


int __cdecl sub_405b68(unsigned int a1, int a2)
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
  int v18;
  unsigned int v19;
  int v20;
  int v21;
  int v22;
  int v23;
  int v24;

  if (a1 != 0) {
    // never ran
    v1 = sub_40c1a0(a1, 61);
    if (v1 != 0 && v1 != a1) {
      v2 = *(_BYTE *)(v1 + 1);
      v3 = dword_413d50[0];
      if (v3 == dword_413d5c) {
        v3 = sub_405a63();
        dword_413d50[0] = v3;
      }
      if (v3 == 0) {
        if (a2 == 0 || dword_413d54 == 0) {
          if (v2 == 0) {
            v4 = 0;
            sub_404056(a1);
            return v4;
          }
          v5 = sub_40417b(1, 4);
          dword_413d50[0] = v5;
          sub_404056(0);
          v3 = dword_413d50[0];
          if (v3 == 0) {
            v4 = -1;
            sub_404056(a1);
            return v4;
          }
          if (dword_413d54 != 0) {
            goto LABEL_40591f;
          }
          v6 = sub_40417b(1, 4);
          dword_413d54 = v6;
          sub_404056(0);
          if (dword_413d54 == 0) {
            v4 = -1;
            sub_404056(a1);
            return v4;
          }
        }
        else {
          v7 = sub_403540();
          if (v7 == 0) {
            goto LABEL_4058ab;
          }
        }
        v3 = dword_413d50[0];
LABEL_40591f:
        if (v3 == 0) {
          v4 = -1;
          sub_404056(a1);
          return v4;
        }
      }
      v8 = sub_405b14(a1, v1 - a1);
      if (v8 < 0 || *(int *)v3 == 0) {
        if (v2 == 0) {
          v4 = 0;
          sub_404056(a1);
          return v4;
        }
        v9 = -(unsigned int)v8;
        v10 = v9 + 2;
        if (v10 < v9 || v10 > 0x3ffffffe) {
          v4 = -1;
          sub_404056(a1);
          return v4;
        }
        v11 = sub_406d2d(v3, v10, 4);
        sub_404056(0);
        if (v11 == 0) {
          v4 = -1;
          sub_404056(a1);
          return v4;
        }
        v12 = v11 + (int)v9 * 4;
        *(__int64 *)v12 = a1;
        v13 = 0;
      }
      else {
        sub_404056(*(int *)(v3 + v8 * 4));
        if (v2 != 0) {
          *(_DWORD *)(v3 + v8 * 4) = a1;
          v13 = 0;
          goto LABEL_4059d8;
        }
        while (*(int *)(v3 + v8 * 4) != 0) {
          v14 = v3 + v8 * 4;
          *(int *)v14 = *(int *)(v14 + 4);
          v8++;
        }
        v11 = sub_406d2d(v3, v8, 4);
        sub_404056(0);
        if (v11 == 0) {
          v13 = a1;
          goto LABEL_4059d8;
        }
        v13 = a1;
      }
      dword_413d50[0] = v11;
LABEL_4059d8:
      if (a2 == 0) {
        a1 = v13;
        v4 = 0;
        sub_404056(a1);
        return v4;
      }
      for (v15 = a1; *(_BYTE *)v15 != 0; v15++) {
      }
      v16 = v15 - (int)a1 + 2;
      v17 = sub_40417b(v16, 1);
      if (v17 == 0) {
        v4 = 0;
      }
      else {
        v18 = sub_4040de(v17, v16, a1);
        if (v18 != 0) {
          sub_404984();
        }
        v19 = (unsigned int)v1 + ((unsigned int)v17 - a1);
        *(_BYTE *)v19 = 0;
        v20 = (v2 == 0) - 1 & (int)v19 + 1;
        v21 = SetEnvironmentVariableA(v17, v20);
        if (v21 != 0) {
          v4 = 0;
        }
        else {
          v22 = sub_404a30();
          *(int *)v22 = 42;
          v4 = -1;
        }
      }
      sub_404056(v17);
      a1 = v13;
      sub_404056(a1);
      return v4;
    }
LABEL_4058ab:
    v23 = sub_404a30();
    *(int *)v23 = 22;
    v4 = -1;
    sub_404056(a1);
    return v4;
  }
  v24 = sub_404a30();
  *(int *)v24 = 22;
  return -1;
}


int __cdecl sub_405c13(void)
{

  return sub_405c2d(1,"CompareStringEx",&byte_40e258,"CompareStringEx");
}


int __cdecl sub_406283(int a1)
{

  return EnterCriticalSection((a1 & 0x3f) * 48 + *(int *)((a1 >> 6) * 4 + (int)&dword_413fe8));
}


int __cdecl sub_4062a6(int a1)
{

  return LeaveCriticalSection((a1 & 0x3f) * 48 + *(int *)((a1 >> 6) * 4 + (int)&dword_413fe8));
}


int __cdecl sub_4062c9(int a1)
{
  int v1;
  int v2;
  int v3;
  int v4;
  int v5;
  int v6;
  int v7;

  if (a1 >= 0 && (*(_DWORD *)&dword_4141e8) > (unsigned int)a1) {
    // never ran
    v1 = a1 >> 6;
    v2 = (a1 & 0x3f) * 48;
    v3 = *(int *)(v1 * 4 + (int)&dword_413fe8);
    if ((unsigned __int8)(*(_BYTE *)(v2 + v3 + 40) & 1) != 0 && *(int *)(v2 + v3 + 24) != -1) {
      v4 = sub_402e3a();
      if (v4 == 1) {
        if (a1 == 0) {
          v5 = -10;
        }
        else if (a1 == 1) {
          v5 = -11;
        }
        else {
          if (a1 != 2) {
            *(int *)(v2 + *(int *)(v1 * 4 + (int)&dword_413fe8) + 24) = -1;
            return 0;
          }
          v5 = -12;
        }
        SetStdHandle(v5, 0);
      }
      *(int *)(v2 + *(int *)(v1 * 4 + (int)&dword_413fe8) + 24) = -1;
      return 0;
    }
  }
  v6 = sub_404a30();
  *(int *)v6 = 9;
  v7 = sub_404a1d();
  *(int *)v7 = 0;
  return -1;
}


int __cdecl sub_40635a(int a1)
{
  int v1;
  int v2;
  int v3;
  int v4;
  int v5;
  int v6;

  if (a1 != -2) {
    // never ran
    if (a1 >= 0 && (*(_DWORD *)&dword_4141e8) > (unsigned int)a1) {
      v1 = (a1 & 0x3f) * 48;
      v2 = *(int *)((a1 >> 6) * 4 + (int)&dword_413fe8);
      if ((unsigned __int8)(*(_BYTE *)(v2 + v1 + 40) & 1) != 0) {
        return *(int *)(v2 + v1 + 24);
      }
    }
    v3 = sub_404a1d();
    *(int *)v3 = 0;
    v4 = sub_404a30();
    *(int *)v4 = 9;
    sub_404974();
    return -1;
  }
  v5 = sub_404a1d();
  *(int *)v5 = 0;
  v6 = sub_404a30();
  *(int *)v6 = 9;
  return -1;
}


int __fastcall sub_4065b2(int a1)
{
  __int64 v1;
  int var_8;

  var_8 = a1;
  v1 = sub_40462a();
  var_8 = *(int *)((int)v1 + 76);
  sub_4079c6((int)v1,&var_8);
  return *(int *)var_8;
}


void __cdecl sub_4065d8(int a1)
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
  if (v1 != dword_4136e4) {
    // never ran
    sub_404056(v1);
  }
  v2 = *(int *)(a1 + 16);
  if (v2 != dword_4136e8) {
    // never ran
    sub_404056(v2);
  }
  v3 = *(int *)(a1 + 20);
  if (v3 != dword_4136ec) {
    // never ran
    sub_404056(v3);
  }
  v4 = *(int *)(a1 + 24);
  if (v4 != dword_4136f0) {
    // never ran
    sub_404056(v4);
  }
  v5 = *(int *)(a1 + 28);
  if (v5 != dword_4136f4) {
    // never ran
    sub_404056(v5);
  }
  v6 = *(int *)(a1 + 32);
  if (v6 != dword_4136f8) {
    // never ran
    sub_404056(v6);
  }
  v7 = *(int *)(a1 + 36);
  if (v7 != dword_4136fc) {
    // never ran
    sub_404056(v7);
  }
  v8 = *(int *)(a1 + 56);
  if (v8 != dword_413710) {
    // never ran
    sub_404056(v8);
  }
  v9 = *(int *)(a1 + 60);
  if (v9 != dword_413714) {
    // never ran
    sub_404056(v9);
  }
  v10 = *(int *)(a1 + 64);
  if (v10 != dword_413718) {
    // never ran
    sub_404056(v10);
  }
  v11 = *(int *)(a1 + 68);
  if (v11 != dword_41371c) {
    // never ran
    sub_404056(v11);
  }
  v12 = *(int *)(a1 + 72);
  if (v12 != dword_413720) {
    // never ran
    sub_404056(v12);
  }
  v13 = *(int *)(a1 + 76);
  if (v13 == dword_413724) {
    // never ran
    return;
  }
  sub_404056(v13);
  return;
}


void __cdecl sub_4066d6(int a1)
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
  if (v1 != dword_4136d8) {
    // never ran
    sub_404056(v1);
  }
  v2 = *(int *)(a1 + 4);
  if (v2 != dword_4136dc) {
    // never ran
    sub_404056(v2);
  }
  v3 = *(int *)(a1 + 8);
  if (v3 != dword_4136e0) {
    // never ran
    sub_404056(v3);
  }
  v4 = *(int *)(a1 + 48);
  if (v4 != dword_413708) {
    // never ran
    sub_404056(v4);
  }
  v5 = *(int *)(a1 + 52);
  if (v5 == dword_41370c) {
    // never ran
    return;
  }
  sub_404056(v5);
  return;
}


void __cdecl sub_40673f(unsigned int a1, int a2)
{
  unsigned int v1;
  int count;
  int index;

  v1 = (unsigned int)a2 * 4;
  count = (a1 + v1 < a1) - 1 & (int)(v1 + 3 >> 2);
  for (index = 0; index != count; index++) {
    // never ran
    sub_404056(*(int *)(a1 + index * 4));
  }
  return;
}


void __cdecl sub_40677b(int a1)
{

  if (a1 == 0) {
    // never ran
    return;
  }
  sub_40673f(a1, 7);
  sub_40673f(a1 + 28, 7);
  sub_40673f(a1 + 56, 12);
  sub_40673f(a1 + 104, 12);
  sub_40673f(a1 + 152, 2);
  sub_404056(*(int *)(a1 + 160));
  sub_404056(*(int *)(a1 + 164));
  sub_404056(*(int *)(a1 + 168));
  sub_40673f(a1 + 180, 7);
  sub_40673f(a1 + 208, 7);
  sub_40673f(a1 + 236, 12);
  sub_40673f(a1 + 284, 12);
  sub_40673f(a1 + 332, 2);
  sub_404056(*(int *)(a1 + 340));
  sub_404056(*(int *)(a1 + 344));
  sub_404056(*(int *)(a1 + 348));
  sub_404056(*(int *)(a1 + 352));
  return;
}


void __cdecl sub_406a19(int a1)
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
  if (v1 != 0 && v1 != (int)&dword_4136d8) {
    // never ran
    v2 = *(int *)(a1 + 124);
    if (v2 != 0 && *(int *)v2 == 0) {
      v3 = *(int *)(a1 + 132);
      if (v3 != 0 && *(int *)v3 == 0) {
        sub_404056(v3);
        sub_4065d8(*(int *)(a1 + 136));
      }
      v4 = *(int *)(a1 + 128);
      if (v4 != 0 && *(int *)v4 == 0) {
        sub_404056(v4);
        sub_4066d6(*(int *)(a1 + 136));
      }
      sub_404056(*(int *)(a1 + 124));
      sub_404056(*(int *)(a1 + 136));
    }
  }
  v5 = *(int *)(a1 + 140);
  if (v5 != 0 && *(int *)v5 == 0) {
    // never ran
    sub_404056(*(int *)(a1 + 144) - 254);
    sub_404056(*(int *)(a1 + 148) - 128);
    sub_404056(*(int *)(a1 + 152) - 128);
    sub_404056(*(int *)(a1 + 140));
  }
  sub_406b8c(*(int *)(a1 + 156));
  v6 = a1 + 40;
  v7 = a1 + 160;
  for (v8 = 6; v8 != 0; v8--) {
    // never ran
    if (*(int *)(v6 - 8) != (int)&byte_4136c8) {
      v9 = *(int *)v6;
      if (v9 != 0 && *(int *)v9 == 0) {
        sub_404056(v9);
        sub_404056(*(int *)v7);
      }
    }
    if (*(int *)(v6 - 12) != 0) {
      v10 = *(int *)(v6 - 4);
      if (v10 != 0 && *(int *)v10 == 0) {
        sub_404056(v10);
      }
    }
    v6 += 16;
    v7 += 4;
  }
  sub_404056(a1);
  return;
}


void __cdecl sub_406b8c(int a1)
{

  if (a1 == 0 || (a1 == (int)&off_40ec48 || *(int *)(a1 + 176) != 0)) {
    // never ran
    return;
  }
  sub_40677b(a1);
  sub_404056(a1);
  return;
}


int __cdecl sub_406bbc(int a1)
{
  int v1;

  if (a1 == 0 || a1 == (int)&off_40ec48) {
    // never ran
    return 0x7fffffff;
  }
  v1 = _InterlockedExchangeAdd((int *)(a1 + 176),-1);
  return v1 - 1;
}


int __cdecl sub_406be5(int a1)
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
    if (*(int *)(v5 - 8) != (int)&byte_4136c8) {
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
  return sub_406bbc(*(int *)(a1 + 156));
}


int __cdecl sub_406ccc(void)
{

  return sub_405bfc(4);
}


int __cdecl sub_406cdd(int a1, int a2)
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
    sub_40699c(a2);
    if (v1 != 0) {
      sub_406be5(v1);
      if (*(int *)(v1 + 12) == 0 && v1 != (int)&off_413608) {
        sub_406a19(v1);
      }
    }
  }
  return a2;
}


int __cdecl sub_406f19(void)
{
  unsigned int v1;
  unsigned int v2;

  // right only while nothing it calls raises an exception: what it does then is not written
  sub_405bb4(0);
  v1 = dword_413068;
  v2 = dword_4141fc[0];
  sub_406f62();
  return (v1 ^ v2) << 32 - (unsigned __int8)(v1 & 0x1f) | (v1 ^ v2) >> (unsigned __int8)(v1 & 0x1f);
}


int __cdecl sub_406f62(void)
{

  return sub_405bfc(0);
}


int __cdecl sub_406fb9(int a1)
{

  return sub_405bfc(*(int *)*(int *)(a1 + 16));
}


int __cdecl sub_406fc5(int a1, int a2)
{
  int var_10_1;
  int var_C;

  var_C = a1;
  var_10_1 = a1;
  return sub_406f6b(&var_10_1, a2,&var_C);
}


int __cdecl sub_406fed(int a1)
{

  if (a1 == 2) {
    // never ran
    return (int)&byte_414200;
  }
  if (a1 == 6) {
    // never ran
    return (int)&byte_414208;
  }
  if (a1 == 15) {
    // never ran
    return (int)&byte_41420c;
  }
  if (a1 == 21) {
    // never ran
    return (int)&byte_414204;
  }
  if (a1 == 22) {
    // never ran
    return (int)&byte_414208;
  }
  return 0;
}


int __cdecl sub_407060(int a1, int a2)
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


int __fastcall sub_407088(int a1)
{
  int var_8_1 [1];

  var_8_1[0] = a1;
  return sub_406fc5(3,(int)var_8_1 + 3);
}


__int64 __cdecl sub_4070da(void)
{
  __int64 v1;

  v1 = sub_40462a();
  return CONCAT44((unsigned int)((unsigned __int64)v1 >> 32),(unsigned int)v1 + 8);
}


void __cdecl sub_4072a3(int a1)
{

  if (*(_BYTE *)(a1 - 29) == 0) {
    // never ran
    return;
  }
  sub_405bfc(3);
  return;
}


__int64 __cdecl sub_4072eb(unsigned int a1)
{
  unsigned __int64 v1;
  int v2;
  int v3;

  if ((a1 & 0x10) == 0) {
    // never ran
    v1 = 0x300000000000000ULL;
  }
  else {
    // never ran
    v1 = 0x300000000000080ULL;
  }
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
    return v1 | 0x8040;
  }
  if (v3 == 33554432) {
    // never ran
    return v1 | 0x40;
  }
  if (v3 != 0x3000000) {
    // never ran
    return v1;
  }
  return v1 | 0x8000;
}


__int64 __cdecl sub_407698(unsigned int a1)
{
  unsigned int v1;
  int v2;
  int v3;

  if ((a1 & 0x10) == 0) {
    // never ran
    v1 = 0;
  }
  else {
    // never ran
    v1 = 1;
  }
  if ((a1 & 8) != 0) {
    // never ran
    v1 |= 4;
  }
  if ((a1 & 4) != 0) {
    // never ran
    v1 |= 8;
  }
  if ((a1 & 2) != 0) {
    // never ran
    v1 |= 16;
  }
  if ((a1 & 1) != 0) {
    // never ran
    v1 |= 32;
  }
  if ((a1 & 0x80000) != 0) {
    // never ran
    v1 |= 2;
  }
  v2 = (int)a1 & 0x300;
  if (v2 != 0) {
    // never ran
    if (v2 == 256) {
      v1 |= 1024;
    }
    else if (v2 == 512) {
      v1 |= 2048;
    }
    else if (v2 == 768) {
      v1 |= 3072;
    }
  }
  v3 = (int)a1 & 0x30000;
  if (v3 == 0) {
    // never ran
    v1 |= 768;
  }
  else {
    // never ran
    if (v3 == 65536) {
      v1 |= 512;
    }
  }
  if ((a1 & 0x40000) == 0) {
    // never ran
    return CONCAT44((unsigned int)v3, v1);
  }
  return CONCAT44((unsigned int)v3, v1 | 0x1000);
}


int __cdecl sub_407731(int a1, int a2, int a3)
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

  sub_4041d8(&frame, 0, a3);
  if ((unsigned int)a1 > 255) {
    // never ran
    frame3.f_0 = 0;
    frame3.f_2 = 0;
    if (*(int *)(frame.f_4 + 4) >= 2) {
      v1 = a1 >> 8;
      frame.f_10 = v1;
      v2 = sub_408a78((unsigned __int8)v1,(int)&frame + 4);
      if (v2 != 0) {
        *(_BYTE *)&frame3 = (unsigned __int8)frame.f_10;
        *(_WORD *)((int)&frame3 + 1) = (unsigned __int8)a1;
        v3 = 2;
        goto LABEL_4077f1;
      }
    }
    v4 = sub_404a30();
    *(int *)v4 = 42;
    frame3.f_0 = (unsigned __int8)a1;
    v3 = 1;
LABEL_4077f1:
    *(_WORD *)&frame2 = 0;
    frame2.f_2 = 0;
    v5 = frame.f_4;
    v6 = sub_4084b0((int)&frame + 4,*(int *)(v5 + 168), a2,&frame3, v3,&frame2, 3,*(int *)(v5 + 8), 1);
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
    v13 = sub_40787b(a1,(int)&frame + 4);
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


int __cdecl sub_40787b(int a1, int a2)
{

  return sub_404285(a1, 1, a2) != 0;
}


int __cdecl sub_407898(int a1, int a2)
{

  return sub_407731(a1, 256, a2);
}


int __cdecl sub_4078b2(int a1, int a2, unsigned int a3, int a4)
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
  unsigned __int8 v4;
  int length;
  int v6;
  int length2;
  int v8;
  int v9;
  LocalFrame frame;

  if (a2 != 0 && a3 != 0) {
    // never ran
    if (*(_BYTE *)a2 != 0) {
      sub_4041d8(&frame, 0, a4);
      if (*(int *)(frame.f_4 + 168) != 0) {
        v1 = sub_408a78(*(_BYTE *)a2,(int)&frame + 4);
        if (v1 != 0) {
          v2 = frame.f_4;
          if (*(int *)(v2 + 4) >= 2) {
            v3 = *(int *)(v2 + 4);
            if ((int)a3 < v3) {
              v4 = a3 < (unsigned int)v3;
              goto LABEL_407956;
            }
            length = MultiByteToWideChar(*(int *)(v2 + 8), 9, a2,*(int *)(v2 + 4), a1,(unsigned int)(a1 != 0));
            v2 = frame.f_4;
            if (length != 0) {
              goto LABEL_40795e;
            }
          }
          v4 = a3 < *(_DWORD *)(v2 + 4);
LABEL_407956:
          if (v4 != 0 || *(_BYTE *)(a2 + 1) == 0) {
            goto LABEL_407986;
          }
LABEL_40795e:
          v6 = *(int *)(v2 + 4);
          goto LABEL_407994;
        }
        length2 = MultiByteToWideChar(*(int *)(frame.f_4 + 8), 9, a2, 1, a1,(unsigned int)(a1 != 0));
        if (length2 != 0) {
          v6 = 1;
          goto LABEL_407994;
        }
LABEL_407986:
        v8 = sub_404a30();
        *(int *)v8 = 42;
        v6 = -1;
      }
      else {
        if (a1 != 0) {
          *(_WORD *)a1 = *(_BYTE *)a2;
        }
        v6 = 1;
      }
LABEL_407994:
      if (frame.f_c != 0) {
        v9 = frame.f_0 + 848;
        *(int *)v9 &= 0xfffffffdU;
      }
      return v6;
    }
    if (a1 != 0) {
      *(_WORD *)a1 = 0;
    }
  }
  return 0;
}


int __cdecl sub_4079ac(int a1, int a2, int a3)
{

  return sub_4078b2(a1, a2, a3, 0);
}


int __cdecl sub_4079c6(int a1, int a2)
{
  int v1;
  unsigned int v2;
  int v3;

  v1 = *(int *)a2;
  if (v1 == dword_4141ec) {
    // never ran
    return v1;
  }
  v2 = (*(_DWORD *)&dword_413728);
  if ((*(int *)(a1 + 848) & v2) != 0) {
    // never ran
    return v2;
  }
  v3 = sub_406c66();
  *(int *)a2 = v3;
  return v3;
}


int __cdecl sub_4079f3(int a1, int a2)
{
  int v1;
  unsigned int v2;
  int v3;

  v1 = *(int *)a2;
  if (v1 == dword_413600) {
    // never ran
    return v1;
  }
  v2 = (*(_DWORD *)&dword_413728);
  if ((*(int *)(a1 + 848) & v2) != 0) {
    // never ran
    return v2;
  }
  v3 = sub_4053e9();
  *(int *)a2 = v3;
  return v3;
}


int __cdecl sub_407a20(int a1)
{
  int v1;

  if (a1 != 0) {
    // never ran
    return *(int *)(a1 + 16);
  }
  v1 = sub_404a30();
  *(int *)v1 = 22;
  sub_404974();
  return -1;
}


int __cdecl sub_407b82(int a1, unsigned int a2, int a3)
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

  sub_4041d8(&frame, 0, a3);
  if ((unsigned int)a1 + 1 > 256) {
    // never ran
    v1 = a1 >> 8;
    v2 = sub_408a78((unsigned __int8)v1,(int)&frame + 4);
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
    v4 = sub_40685f((int)&frame + 4, 1,&frame2, v3,&frame3,*(int *)(frame.f_4 + 8), 1);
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


int __cdecl sub_407d00(int a1, int a2, unsigned int count)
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


int __cdecl sub_40818b(int a1, int a2, int a3, int a4)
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
      goto LABEL_408115;
    }
  }
  else {
    // never ran
    if (a1 == 0) {
      if (a2 != a1) {
        goto LABEL_408115;
      }
      return 0;
    }
  }
  if (a2 != 0) {
    // never ran
    if (a4 == 0) {
      *(_BYTE *)a1 = 0;
      return 0;
    }
    if (a3 != 0) {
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
            goto LABEL_40815d;
          }
          v4--;
          if (v4 == 0) {
            goto LABEL_40815d;
          }
        }
LABEL_40815d:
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
      if (v3 != 0) {
        return 0;
      }
      if (a4 != -1) {
        *(_BYTE *)a1 = 0;
        v8 = sub_404a30();
        v9 = 34;
        *(int *)v8 = v9;
        sub_404974();
        return (unsigned __int8)v9;
      }
      *(_BYTE *)(a1 + a2 - 1) = 0;
      return 80;
    }
    *(_BYTE *)a1 = 0;
  }
LABEL_408115:
  v8 = sub_404a30();
  v9 = 22;
  *(int *)v8 = v9;
  sub_404974();
  return (unsigned __int8)v9;
}


int __cdecl sub_4081a0(int a1, int a2)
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


int __cdecl sub_4081e0(int a1, int a2)
{

  return sub_4081f7(a1, a2, 0);
}


int __cdecl sub_4081f7(unsigned int a1, unsigned int a2, int a3)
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
  int v7;
  LocalFrame frame;

  if (a1 != 0) {
    // never ran
    if (a2 != 0) {
      if (a1 < a2) {
        sub_4041d8(&frame, 0, a3);
        v1 = frame.f_8;
        if (*(int *)(v1 + 8) != 0) {
          v2 = a2 - 1;
          do {
            v3 = (unsigned int)v2 - 1;
            if (v3 < a1) {
              break;
            }
            v2--;
          } while ((unsigned __int8)(*(_BYTE *)((unsigned int)*(_BYTE *)v2 + v1 + 25) & 4) != 0);
          a2 -= a2 - v3 & 1;
        }
        if (frame.f_c != 0) {
          v4 = frame.f_0 + 848;
          *(int *)v4 &= 0xfffffffdU;
        }
        v5 = a2 - 1;
        return v5;
      }
    }
    else {
      v6 = sub_404a30();
      *(int *)v6 = 22;
      sub_404974();
    }
    v5 = 0;
    return v5;
  }
  v7 = sub_404a30();
  *(int *)v7 = 22;
  sub_404974();
  return 0;
}


int __cdecl sub_4084fb(int a1, int a2, unsigned int a3)
{
  int v1;
  int v2;
  int v3;

  if (unk_413d84 != 0) {
    // never ran
    return sub_408524(a1, a2, a3, 0);
  }
  v1 = unk_413d84;
  if (v1 != 0) {
    // never ran
    return sub_408c17(a1, a2, a3, 0);
  }
  if (a1 != v1 && a2 != 0) {
    // never ran
    if (a3 < 0x80000000U) {
      return sub_409d80(a1, a2, a3);
    }
    v2 = sub_404a30();
    *(int *)v2 = 22;
    sub_404974();
    return 0x7fffffff;
  }
  v3 = sub_404a30();
  *(int *)v3 = 22;
  sub_404974();
  return 0x7fffffff;
}


int __cdecl sub_408524(int a1, int a2, unsigned int a3, int a4)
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

  sub_4041d8(&frame, 0, a4);
  if (a3 != 0) {
    // never ran
    if (a1 == 0 || a2 == 0) {
      v1 = sub_404a30();
      *(int *)v1 = 22;
      sub_404974();
      v2 = 0x7fffffff;
    }
    else if (a3 < 0x80000000U) {
      v3 = frame.f_4;
      v4 = *(int *)(v3 + 164);
      if (v4 != 0) {
        v5 = sub_408f76((int)&frame + 4, v4, 4097, a1, a3, a2, a3,*(int *)(v3 + 16));
        if (v5 != 0) {
          v2 = v5 - 2;
        }
        else {
          v6 = sub_404a30();
          *(int *)v6 = 22;
          v2 = 0x7fffffff;
        }
      }
      else {
        v2 = sub_408c17(a1, a2, a3,(int)&frame + 4);
      }
    }
    else {
      v7 = sub_404a30();
      *(int *)v7 = 22;
      sub_404974();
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


__int64 __cdecl sub_4085ee(int a1)
{
  int v1;
  int v2;
  int v3;
  int v4;
  int v5;
  int v6;
  unsigned __int16 v7;
  unsigned __int16 v8;
  unsigned __int16 v9;
  int v10;

  v1 = 227;
  v2 = 0;
  while (true) {
    // never ran
    v3 = (v1 + v2) / 2;
    v4 = *(int *)(v3 * 8 + (int)&off_40fed8);
    v5 = a1 - v4;
    v6 = 85;
    do {
      v7 = *(_WORD *)(v5 + v4);
      if (v7 >= 65) {
        v8 = *(_WORD *)(v5 + v4);
        if (v8 <= 90) {
          v7 = (unsigned __int16)(v8 + 32);
        }
      }
      v9 = *(_WORD *)v4;
      if (v9 >= 65 && v9 <= 90) {
        v9 += 32;
      }
      v6--;
      v4 += 2;
    } while (v6 != 0 && (v7 != 0 && v7 == v9));
    v10 = (int)v7 - (int)v9;
    if (v7 == v9) {
      break;
    }
    if (v10 > -1) {
      v2 = v3 + 1;
    }
    else {
      v1 = v3 - 1;
    }
    if (v2 > v1) {
      return CONCAT44((unsigned int)v10, 0xffffffffU);
    }
  }
  return CONCAT44((unsigned int)v10,*(_DWORD *)(v3 * 8 + (int)&dword_40fedc));
}


int __cdecl sub_4086aa(int a1)
{
  __int64 v1;

  if (a1 == 0) {
    // never ran
    return 0;
  }
  v1 = sub_4085ee(a1);
  if ((int)v1 < 0 || (unsigned int)v1 > 227) {
    // never ran
    return 0;
  }
  return *(int *)((int)v1 * 8 + (int)&dword_40edb8);
}


int __cdecl sub_4086d6(int a1)
{
  int v1;

  if (a1 != 0) {
    // never ran
    return HeapSize(dword_4141f8, 0, a1);
  }
  v1 = sub_404a30();
  *(int *)v1 = 22;
  sub_404974();
  return -1;
}


int __cdecl sub_408772(int a1)
{
  int v1;
  int v2;

  if (a1 != -2) {
    // never ran
    if (a1 >= 0 && (*(_DWORD *)&dword_4141e8) > (unsigned int)a1) {
      return (unsigned __int8)(*(_BYTE *)(*(int *)((a1 >> 6) * 4 + (int)&dword_413fe8) + (a1 & 0x3f) * 48 + 40) & 0x40);
    }
    v1 = sub_404a30();
    *(int *)v1 = 9;
    sub_404974();
    return 0;
  }
  v2 = sub_404a30();
  *(int *)v2 = 9;
  return 0;
}


int __cdecl sub_408956(unsigned int a1)
{
  int v1;
  int var_14 [2];

  // right only while nothing it calls raises an exception: what it does then is not written
  var_14[1] = (int)sub_4021f0;
  var_14[0] = __readfsdword(0);
  if (dword_41385c < 1) {
    // never ran
    return (int)var_14;
  }
  if ((a1 & 0x40) == 0 || dword_4137e0 == 0) {
    // never ran
    v1 = (int)((int)a1 & 0xffffffbfU);
    _mm_setcsr(v1);
    return v1;
  }
  _mm_setcsr(a1);
  return a1;
}


int __cdecl sub_408a78(unsigned __int8 a1, int a2)
{
  typedef struct {
    int f_0;
    int f_4;
    unsigned __int8 unknown_8[4];
    unsigned __int8 f_c;
  } LocalFrame;
  unsigned __int16 v1;
  int v2;
  LocalFrame frame;

  sub_4041d8(&frame, 0, a2);
  v1 = *(_WORD *)(*(int *)frame.f_4 + (unsigned int)a1 * 2);
  if (frame.f_c == 0) {
    // never ran
    return (unsigned __int16)(v1 & 0x8000);
  }
  v2 = frame.f_0 + 848;
  *(int *)v2 &= 0xfffffffdU;
  return (unsigned __int16)(v1 & 0x8000);
}


int __cdecl sub_408c17(int a1, int a2, unsigned int a3, int a4)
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
  sub_4041d8(&frame, 0, a4);
  if (a1 == 0 || (a2 == 0 || a3 > 0x7fffffff)) {
    // never ran
    v1 = sub_404a30();
    *(int *)v1 = 22;
    sub_404974();
    v2 = 0x7fffffff;
  }
  else {
    // never ran
    if (*(int *)(frame.f_4 + 168) != 0) {
      v3 = a1 - a2;
      do {
        v4 = sub_407898((unsigned int)*(_BYTE *)(v3 + a2),(int)&frame + 4);
        v5 = sub_407898((unsigned int)*(_BYTE *)a2,(int)&frame + 4);
        a3--;
        a2++;
      } while (a3 != 0 && (v4 != 0 && v4 == v5));
      v2 = v4 - v5;
    }
    else {
      v2 = sub_409d80(a1, a2, a3);
    }
  }
  if (frame.f_c != 0) {
    // never ran
    v6 = frame.f_0 + 848;
    *(int *)v6 &= 0xfffffffdU;
  }
  return v2;
}


int __cdecl sub_408cce(int a1, int a2, int a3, int a4, int a5, int a6, int a7, int a8)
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
  int v13;
  unsigned int v14;
  unsigned int v15;
  unsigned int v16;
  int v17;
  int v18;
  unsigned int v19;
  unsigned int v20;
  int length;
  unsigned int v22;
  unsigned int v23;
  unsigned int v24;
  unsigned int v25;
  int v26;
  unsigned int v27;
  unsigned int v28;
  unsigned int v29;
  int v30;
  unsigned int v31;
  int length2;
  LocalFrame frame;
  int var_1C;
  _BYTE var_16 [14];

  if (a5 < 1) {
    // never ran
    if (a5 <= -2) {
      return 0;
    }
  }
  else {
    // never ran
    frame.f_83e = a5;
    frame.f_83a = a4;
    a5 = sub_408b8f(a4, a5);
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
    a7 = sub_408b8f(a6, a7);
  }
  if (a8 == 0) {
    // never ran
    a8 = *(int *)(*(int *)a1 + 8);
  }
  if (a5 == 0 || a7 == 0) {
    // never ran
    if (a5 != a7) {
      if (a7 < 2) {
        if (a5 < 2) {
          frame.f_83e = (int)&var_1C;
          frame.f_83a = a8;
          v1 = GetCPInfo(a8,&var_1C);
          if (v1 == 0) {
            return 0;
          }
          if (a5 < 1) {
            if (a7 < 1) {
              goto LABEL_408df0;
            }
            frame.f_83e = 2;
            if ((unsigned int)var_1C < 2) {
              return 1;
            }
            for (v2 = (int)var_16; *(_BYTE *)v2 != 0; v2 += 2) {
              v3 = *(_BYTE *)(v2 + 1);
              if (v3 == 0) {
                return 1;
              }
              v4 = *(_BYTE *)a6;
              if (v4 >= *(_BYTE *)v2 && v3 >= v4) {
                return 2;
              }
            }
            return 1;
          }
          frame.f_83e = 2;
          if ((unsigned int)var_1C >= 2) {
            for (v5 = (int)var_16; *(_BYTE *)v5 != 0; v5 += 2) {
              v6 = *(_BYTE *)(v5 + 1);
              if (v6 == 0) {
                break;
              }
              v7 = *(_BYTE *)a4;
              if (v7 >= *(_BYTE *)v5 && v6 >= v7) {
                return 2;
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
LABEL_408df0:
  frame.f_83e = 0;
  *(__int64 *)((int)&frame + 0x836) = (unsigned int)a5;
  frame.f_832 = a4;
  frame.f_82e = 9;
  frame.f_82a = a8;
  v8 = MultiByteToWideChar(a8, 9, a4, frame.f_836, frame.f_83a, 0);
  if (v8 != 0) {
    // never ran
    v9 = (unsigned int)v8 * 2;
    v10 = v9 + 8;
    v11 = -(unsigned int)(v9 < v10);
    if ((v10 & v11) == 0) {
      v12 = (int)&frame + 0x842;
      v13 = 0;
    }
    else {
      v14 = v9 + 8;
      v15 = -(unsigned int)(v9 < v14);
      if ((v15 & v14) > 1024) {
        v16 = -(unsigned int)(v9 < v14);
        v17 = (int)v16 & (int)v14;
        frame.f_83e = v17;
        v13 = sub_404090(v17);
        if (v13 == 0) {
          v12 = (int)&frame + 0x842;
          v18 = 0;
          *(int *)(v12 - 4) = v13;
          sub_40697c(v13);
          return v18;
        }
        *(int *)v13 = 56797;
        v12 = (int)&frame + 0x842;
      }
      else {
        v19 = -(unsigned int)(v9 < v14);
        v20 = (unsigned int)&frame + 0x842 - (v19 & v14);
        v12 = v20 & 0xfffffff0U;
        if (v12 == 0) {
          v13 = v12;
          v18 = 0;
          *(int *)(v12 - 4) = v13;
          sub_40697c(v13);
          return v18;
        }
        *(int *)v12 = 52428;
        v13 = v12;
      }
      v13 += 8;
    }
    if (v13 != 0) {
      *(int *)(v12 - 4) = v8;
      *(int *)(v12 - 8) = v13;
      *(int *)(v12 - 12) = a5;
      *(int *)(v12 - 16) = a4;
      *(int *)(v12 - 20) = 1;
      *(int *)(v12 - 24) = a8;
      length = MultiByteToWideChar(a8, 1, a4, a5, v13, v8);
      if (length != 0) {
        *(int *)(v12 - 4) = 0;
        *(__int64 *)(v12 - 12) = (unsigned int)a7;
        *(int *)(v12 - 16) = a6;
        *(int *)(v12 - 20) = 9;
        *(int *)(v12 - 24) = a8;
        v22 = MultiByteToWideChar(a8, 9, a6,*(int *)(v12 - 12),*(int *)(v12 - 8), 0);
        if (v22 != 0) {
          v23 = v22 * 2;
          v24 = v23 + 8;
          v25 = -(unsigned int)(v23 < v24);
          if ((v24 & v25) == 0) {
            v26 = 0;
          }
          else {
            v27 = v23 + 8;
            v28 = -(unsigned int)(v23 < v27);
            if ((v28 & v27) > 1024) {
              v29 = -(unsigned int)(v23 < v27);
              v30 = (int)v29 & (int)v27;
              *(int *)(v12 - 4) = v30;
              v26 = sub_404090(v30);
              if (v26 == 0) {
                goto LABEL_408f4a;
              }
              *(int *)v26 = 56797;
            }
            else {
              v31 = -(unsigned int)(v23 < v27);
              v12 = v12 - (v31 & v27) & 0xfffffff0U;
              if (v12 == 0) {
                v26 = v12;
                goto LABEL_408f4a;
              }
              *(int *)v12 = 52428;
              v26 = v12;
            }
            v26 += 8;
          }
          if (v26 != 0) {
            *(_DWORD *)(v12 - 4) = v22;
            *(int *)(v12 - 8) = v26;
            *(int *)(v12 - 12) = a7;
            *(int *)(v12 - 16) = a6;
            *(int *)(v12 - 20) = 1;
            *(int *)(v12 - 24) = a8;
            length2 = MultiByteToWideChar(a8, 1, a6, a7, v26, v22);
            if (length2 != 0) {
              *(int *)(v12 - 4) = 0;
              *(int *)(v12 - 8) = 0;
              *(__int64 *)(v12 - 16) = v22;
              *(int *)(v12 - 20) = v26;
              *(int *)(v12 - 24) = v8;
              *(int *)(v12 - 28) = v13;
              *(int *)(v12 - 32) = a3;
              *(int *)(v12 - 36) = a2;
              v18 = sub_405d44(a2, a3, v13, v8, v26,*(int *)(v12 - 16),*(int *)(v12 - 12), 0, 0);
              goto LABEL_408f4d;
            }
          }
LABEL_408f4a:
          v18 = 0;
LABEL_408f4d:
          *(int *)(v12 - 4) = v26;
          sub_40697c(v26);
          *(int *)(v12 - 4) = v13;
          sub_40697c(v13);
          return v18;
        }
      }
    }
    v18 = 0;
    *(int *)(v12 - 4) = v13;
    sub_40697c(v13);
    return v18;
  }
  return 0;
}


int __cdecl sub_408f76(int a1, int a2, int a3, int a4, int a5, int a6, int a7, int a8)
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

  sub_4041d8(&frame, 0, a1);
  v1 = sub_408cce((int)&frame + 4, a2, a3, a4, a5, a6, a7, a8);
  if (frame.f_c == 0) {
    // never ran
    return v1;
  }
  v2 = frame.f_0 + 848;
  *(int *)v2 &= 0xfffffffdU;
  return v1;
}


int __cdecl sub_40904a(int a1)
{

  return sub_4062a6(*(int *)*(int *)(a1 + 16));
}


int __cdecl sub_409056(int a1, int a2)
{
  int var_10_1;
  int var_C;

  var_C = a1;
  var_10_1 = a1;
  return sub_408fbe(&var_10_1, a2,&var_C);
}


int __cdecl sub_40907e(int a1, int a2)
{
  int v1;
  int v2;
  int var_8;
  int auStack_res4 [2];

  auStack_res4[0] = a1;
  auStack_res4[1] = a2;
  if (a1 != -2) {
    // never ran
    if (a1 >= 0 && ((*(_DWORD *)&dword_4141e8) > (unsigned int)a1 && (unsigned __int8)(*(_BYTE *)(*(int *)((a1 >> 6) * 4 + (int)&dword_413fe8) + (a1 & 0x3f) * 48 + 40) & 1) != 0)) {
      var_8 = (int)auStack_res4;
      return sub_409056(a1,&var_8);
    }
    v1 = sub_404a30();
    *(int *)v1 = 9;
    sub_404974();
  }
  else {
    // never ran
    v2 = sub_404a30();
    *(int *)v2 = 9;
  }
  return -1;
}


int __cdecl sub_4092a0(int a1, int a2, unsigned int a3, int a4)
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
    v3 = sub_409de1(a1,(unsigned int)v2);
    if ((unsigned __int16)v3 == v2) {
      *(int *)(a2 + 4) += 2;
      if (v2 == 10) {
        v4 = sub_409de1((unsigned int)v2, 13);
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


int __cdecl sub_40930d(int a1)
{
  int v1;
  int v2;
  int v3;
  int v4;
  __int64 v5;
  int v6;
  int v7;
  _BYTE var_8_2 [4];

  v1 = sub_408772(a1);
  if (v1 == 0) {
    // never ran
    return 0;
  }
  v2 = a1 >> 6;
  v3 = (a1 & 0x3f) * 48;
  v4 = *(int *)(v2 * 4 + (int)&dword_413fe8);
  if (*(char *)(v4 + v3 + 40) <= -1) {
    // never ran
    v5 = sub_40462a();
    if (*(int *)(*(int *)((int)v5 + 76) + 168) == 0) {
      v4 = *(int *)(v2 * 4 + (int)&dword_413fe8);
      if (*(_BYTE *)(v4 + v3 + 41) == 0) {
        v6 = (unsigned int)v4 & 0xffffff00U | (unsigned int)0;
        return v6;
      }
    }
    v7 = GetConsoleMode(*(int *)(*(int *)(v2 * 4 + (int)&dword_413fe8) + v3 + 24), var_8_2);
    v6 = (int)((unsigned int)v7 & 0xffffff00U | (unsigned int)(unsigned __int8)(v7 != 0));
    return v6;
  }
  v6 = (unsigned int)v4 & 0xffffff00U | (unsigned int)0;
  return v6;
}


int __cdecl sub_409383(int a1, int a2, unsigned int a3, int a4)
{
  int v1;
  unsigned int v2;
  unsigned int v3;
  unsigned __int8 v4;
  unsigned int v5;
  int v6;
  int error_code;
  unsigned int v8;
  int var_1410 [2];
  _BYTE var_1408 [5120];

  v1 = *(int *)(*(int *)((a2 >> 6) * 4 + (int)&dword_413fe8) + (a2 & 0x3f) * 48 + 24);
  *(int *)a1 = 0;
  v2 = (unsigned int)a4 + a3;
  *(int *)(a1 + 4) = 0;
  *(int *)(a1 + 8) = 0;
  var_1410[1] = v2;
  while (a3 < v2) {
    // never ran
    v3 = (int)var_1408;
    while (v2 > a3) {
      v4 = *(_BYTE *)a3;
      a3++;
      if (v4 == 10) {
        (*(int *)(a1 + 8))++;
        *(_BYTE *)v3 = 13;
        v3++;
      }
      *(_BYTE *)v3 = v4;
      v3++;
      v2 = (unsigned int)var_1410[1];
      if (v3 >= (unsigned int)var_1408 + 0x13ff) {
        goto LABEL_409404;
      }
    }
LABEL_409404:
    v5 = v3 - (unsigned int)var_1408;
    v6 = WriteFile(v1, var_1408, v5, var_1410, 0);
    if (v6 == 0) {
      error_code = GetLastError();
      *(int *)a1 = error_code;
      return a1;
    }
    v8 = (unsigned int)var_1410[0];
    *(int *)(a1 + 4) += v8;
    if (v8 < v5) {
      return a1;
    }
    v2 = var_1410[1];
  }
  return a1;
}


int __cdecl sub_409462(int a1, int a2, unsigned int a3, int a4)
{
  int v1;
  unsigned int v2;
  unsigned int v3;
  unsigned __int16 v4;
  unsigned int v5;
  int v6;
  int error_code;
  unsigned int v8;
  int var_1410 [2];
  _BYTE var_1408 [5120];

  v1 = *(int *)(*(int *)((a2 >> 6) * 4 + (int)&dword_413fe8) + (a2 & 0x3f) * 48 + 24);
  v2 = (unsigned int)a4 + a3;
  var_1410[1] = v2;
  *(int *)a1 = 0;
  *(int *)(a1 + 4) = 0;
  *(int *)(a1 + 8) = 0;
  while (a3 < v2) {
    // never ran
    v3 = (int)var_1408;
    while (v2 > a3) {
      v4 = *(_WORD *)a3;
      a3 += 2;
      if (v4 == 10) {
        *(int *)(a1 + 8) += 2;
        *(_WORD *)v3 = 13;
        v3 += 2;
      }
      *(_WORD *)v3 = v4;
      v3 += 2;
      v2 = (unsigned int)var_1410[1];
      if (v3 >= (unsigned int)var_1408 + 0x13fe) {
        goto LABEL_4094ef;
      }
    }
LABEL_4094ef:
    v5 = v3 - (unsigned int)var_1408 & 0xfffffffeU;
    v6 = WriteFile(v1, var_1408, v5, var_1410, 0);
    if (v6 == 0) {
      error_code = GetLastError();
      *(int *)a1 = error_code;
      return a1;
    }
    v8 = (unsigned int)var_1410[0];
    *(int *)(a1 + 4) += v8;
    if (v8 < v5) {
      return a1;
    }
    v2 = var_1410[1];
  }
  return a1;
}


int __cdecl sub_409550(int a1, int a2, unsigned int a3, int a4)
{
  unsigned int v1;
  unsigned int v2;
  unsigned int v3;
  int v4;
  unsigned __int16 v5;
  int v6;
  unsigned int length;
  unsigned int v8;
  int v9;
  int v10;
  int v11;
  int v12;
  int error_code;
  _BYTE var_1448 [5184];

  *(int *)((int)var_1448 + 0x30) = *(int *)(*(int *)((a2 >> 6) * 4 + (int)&dword_413fe8) + (a2 & 0x3f) * 48 + 24);
  v1 = (unsigned int)a4 + a3;
  *(int *)a1 = 0;
  *(int *)(a1 + 4) = 0;
  *(_DWORD *)((int)var_1448 + 0x38) = v1;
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
        goto LABEL_4095e1;
      }
    }
LABEL_4095e1:
    *(int *)((int)var_1448 + 0x1c) = 0;
    *(int *)((int)var_1448 + 0x18) = 0;
    *(int *)((int)var_1448 + 0x14) = 3413;
    *(int *)((int)var_1448 + 0x10) = (int)var_1448 + 0x3c;
    v6 = v4 - ((int)var_1448 + 0xd94) >> 1;
    *(int *)((int)var_1448 + 0xc) = v6;
    *(int *)((int)var_1448 + 8) = (int)var_1448 + 0xd94;
    *(int *)((int)var_1448 + 4) = 0;
    *(int *)var_1448 = 65001;
    length = WideCharToMultiByte(65001, 0,(int)var_1448 + 0xd94, v6,(int)var_1448 + 0x3c, 3413, 0, 0);
    *(_DWORD *)((int)var_1448 + 0x2c) = length;
    if (length == 0) {
      break;
    }
    for (v8 = 0; v8 < length; v8 += *(int *)((int)var_1448 + 0x34)) {
      v9 = (int)length - (int)v8;
      *(__int64 *)((int)var_1448 + 0x18) = (unsigned __int64)((unsigned int)var_1448 + 0x34);
      *(int *)((int)var_1448 + 0x14) = v9;
      v10 = (int)var_1448 + (int)v8 + 60;
      *(int *)((int)var_1448 + 0x10) = v10;
      v11 = *(int *)((int)var_1448 + 0x30);
      *(int *)((int)var_1448 + 0xc) = v11;
      v12 = WriteFile(v11, v10, v9,*(int *)((int)var_1448 + 0x18),*(int *)((int)var_1448 + 0x1c));
      if (v12 == 0) {
        error_code = GetLastError();
        *(int *)a1 = error_code;
        return a1;
      }
      length = *(int *)((int)var_1448 + 0x2c);
    }
    *(int *)(a1 + 4) = v2 - a3;
    if (*(_DWORD *)((int)var_1448 + 0x38) <= v2) {
      return a1;
    }
  }
  error_code = GetLastError();
  *(int *)a1 = error_code;
  return a1;
}


int __cdecl sub_40967d(int a1)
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
    if (a1 >= 0 && (*(_DWORD *)&dword_4141e8) > (unsigned int)a1) {
      v1 = a1 >> 6;
      v2 = (a1 & 0x3f) * 48;
      if ((unsigned __int8)(*(_BYTE *)(*(int *)(v1 * 4 + (int)&dword_413fe8) + v2 + 40) & 1) != 0) {
        sub_406283(a1);
        if ((unsigned __int8)(*(_BYTE *)(*(int *)(v1 * 4 + (int)&dword_413fe8) + v2 + 40) & 1) != 0) {
          v3 = sub_409768();
        }
        else {
          v4 = sub_404a30();
          *(int *)v4 = 9;
          v5 = sub_404a1d();
          *(int *)v5 = 0;
          v3 = -1;
        }
        sub_40973f(a1);
        return v3;
      }
    }
    v6 = sub_404a1d();
    *(int *)v6 = 0;
    v7 = sub_404a30();
    *(int *)v7 = 9;
    sub_404974();
  }
  else {
    // never ran
    v8 = sub_404a1d();
    *(int *)v8 = 0;
    v9 = sub_404a30();
    *(int *)v9 = 9;
  }
  return -1;
}


int __cdecl sub_40973f(int a1)
{

  return sub_4062a6(a1);
}


__int64 __cdecl sub_409bed(int a1, int a2, int a3, int a4, int a5)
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
  v1 = sub_40635a(a2);
  if (v1 != -1) {
    // never ran
    v2 = SetFilePointerEx(v1, a3, a4,&frame, a5);
    if (v2 != 0) {
      v3 = *(__int64 *)&frame;
      if ((v4 & v5) != -1) {
        v6 = *(int *)((a2 >> 6) * 4 + (int)&dword_413fe8) + (a2 & 0x3f) * 48 + 40;
        *(_BYTE *)v6 &= 253;
        v4 = (unsigned int)v3;
        v5 = (unsigned int)((unsigned __int64)v3 >> 32);
        return v3;
      }
    }
    else {
      error_code = GetLastError();
      sub_4049fa(error_code);
    }
  }
  else {
    // never ran
    v8 = sub_404a30();
    *(int *)v8 = 9;
  }
  return -1;
}


__int64 __cdecl sub_409c6b(int a1, int a2, int a3, int a4, int a5)
{

  return sub_409bed(a1, a2, a3, a4, a5);
}


int __cdecl sub_409c86(int a1)
{
  int v1;
  int v2;
  int v3;
  int v4;

  if (a1 != 0) {
    // never ran
    if ((*(int *)(a1 + 12) & 0x2000) == 0) {
      v1 = -1;
    }
    else {
      v1 = sub_4087c8(a1);
      sub_408b51(a1);
      v2 = sub_407a20(a1);
      v3 = sub_40aa2e(v2, a1, a1, a1);
      if (v3 > -1) {
        if (*(int *)(a1 + 28) != 0) {
          sub_404056(*(int *)(a1 + 28));
          *(int *)(a1 + 28) = 0;
        }
      }
      else {
        v1 = -1;
      }
    }
    sub_40ab49(a1);
    return v1;
  }
  v4 = sub_404a30();
  *(int *)v4 = 22;
  sub_404974();
  return -1;
}


int __cdecl sub_409d72(int a1)
{

  return sub_407b6e(*(int *)(a1 - 32));
}


int __cdecl sub_409d80(int a1, int a2, int a3)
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
      goto LABEL_409dcb;
    }
    if (v1 >= 'A' && v1 <= 'Z') {
      v1 += 32;
    }
    if (v2 >= 'A' && v2 <= 'Z') {
      v2 += 32;
    }
    if (v1 != v2) {
      v3 = v1 < v2;
      goto LABEL_409dd1;
    }
    a3--;
    a1++;
    a2++;
    if (a3 == 0) {
      goto LABEL_409dcb;
    }
  }
LABEL_409dcb:
  if (v1 == v2) {
    // never ran
    return 0;
  }
  v3 = v1 < v2;
LABEL_409dd1:
  if (v3 != 0) {
    // never ran
    return -1;
  }
  return 1;
}


int __cdecl sub_409de1(int a1, int a2)
{
  int v1;
  int v2;
  int var_8;
  _BYTE auStack_res4 [4];

  *(int *)auStack_res4 = a2;
  var_8 = a1;
  v1 = dword_4137f0;
  if (v1 == -2) {
    // never ran
    sub_40ab84();
    v1 = dword_4137f0;
  }
  if (v1 != -1) {
    // never ran
    v2 = WriteConsoleW(v1, auStack_res4, 1,&var_8, 0);
    if (v2 != 0) {
      return (unsigned int)v2 & 0xffff0000U | (unsigned int)*(_WORD *)auStack_res4;
    }
  }
  return 0xffff;
}


int __cdecl sub_40a9fa(int a1)
{

  return sub_4062a6(*(int *)*(int *)(a1 + 16));
}


int __cdecl sub_40aa06(int a1, int a2)
{
  int var_10_1;
  int var_C;

  var_C = a1;
  var_10_1 = a1;
  return sub_40a984(&var_10_1, a2,&var_C);
}


int __cdecl sub_40aa2e(int a1, int a2, int a3, int a4)
{
  int v1;
  int v2;
  int v3;
  int v4;
  int var_8;
  int auStack_res4 [4];

  auStack_res4[0] = a1;
  auStack_res4[1] = a2;
  auStack_res4[2] = a3;
  auStack_res4[3] = a4;
  if (a1 != -2) {
    // never ran
    if (a1 >= 0 && ((*(_DWORD *)&dword_4141e8) > (unsigned int)a1 && (unsigned __int8)(*(_BYTE *)(*(int *)((a1 >> 6) * 4 + (int)&dword_413fe8) + (a1 & 0x3f) * 48 + 40) & 1) != 0)) {
      var_8 = (int)auStack_res4;
      return sub_40aa06(a1,&var_8);
    }
    v1 = sub_404a1d();
    *(int *)v1 = 0;
    v2 = sub_404a30();
    *(int *)v2 = 9;
    sub_404974();
  }
  else {
    // never ran
    v3 = sub_404a1d();
    *(int *)v3 = 0;
    v4 = sub_404a30();
    *(int *)v4 = 9;
  }
  return -1;
}


int __cdecl sub_40aaad(int a1)
{
  int v1;
  int v2;
  int v3;
  int v4;
  int v5;
  int v6;
  int error_code;

  v1 = sub_40635a(a1);
  if (v1 != -1) {
    // never ran
    v2 = *(int *)&dword_413fe8;
    if (a1 == 1 && (unsigned __int8)(*(_BYTE *)(v2 + 136) & 1) != 0 || a1 == 2 && (unsigned __int8)(*(_BYTE *)(v2 + 88) & 1) != 0) {
      v3 = sub_40635a(2);
      v4 = sub_40635a(1);
      if (v4 == v3) {
        goto LABEL_40aac3;
      }
    }
    v5 = sub_40635a(a1);
    v6 = CloseHandle(v5);
    if (v6 == 0) {
      error_code = GetLastError();
      goto LABEL_40ab15;
    }
  }
LABEL_40aac3:
  error_code = 0;
LABEL_40ab15:
  sub_4062c9(a1);
  *(_BYTE *)(*(int *)((a1 >> 6) * 4 + (int)&dword_413fe8) + (a1 & 0x3f) * 48 + 40) = 0;
  if (error_code == 0) {
    // never ran
    return 0;
  }
  sub_4049fa(error_code);
  return -1;
}


int __cdecl sub_40ab49(int a1)
{

  *(int *)a1 = 0;
  *(int *)(a1 + 4) = 0;
  *(int *)(a1 + 8) = 0;
  *(int *)(a1 + 16) = -1;
  *(int *)(a1 + 20) = 0;
  *(int *)(a1 + 24) = 0;
  *(int *)(a1 + 28) = 0;
  _InterlockedExchange((int *)(a1 + 12), 0);
  return a1 + 12;
}


int __cdecl sub_40ab84(void)
{
  int file_handle;

  file_handle = CreateFileW(&byte_4110b8, 0x40000000, 3, 0, 3, 0, 0);
  dword_4137f0 = file_handle;
  return file_handle;
}


int __cdecl sub_40b989(void)
{

  return (int)((uint64_t (*)())sub_401d26)();
}


int __cdecl sub_40c1a0(unsigned int a1, unsigned __int8 a2)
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

  if (dword_41385c == 0) {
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

// machine code of challenge1.exe: 268 written of 333
//   not written: sub_170d: it calls a function that is not written: a call to a function that is not read: 7912
//   not written: sub_1c78: it calls a function that is not written: a call to a function that is not read: 7912
//   not written: sub_1cce: a call to a function that is not read: 7912
//   not written: sub_2638: it calls a function that is not written: a call to a function that is not read: 7912
//   not written: sub_2678: it calls a function that is not written: a call to a function that is not read: 7912
//   not written: sub_273e: it calls a function that is not written: a call to a function that is not read: 7912
//   not written: sub_27b2: it calls a function that is not written: a call to a function that is not read: 7912
//   not written: sub_27ef: it calls a function that is not written: a call to a function that is not read: 7912
//   not written: sub_3595: a call to a function that is not read: 7912
//   not written: sub_35f1: a call to a function that is not read: 7912
//   not written: sub_3668: a function that opens the stack and does not come back after its call
//   not written: sub_3806: a call to a function that is not read: 7912
//   not written: sub_3a60: an address of the stack that was not seen as such: -4
//   not written: sub_3ab1: an address of the stack that was not seen as such: -4
//   not written: sub_3b71: a call to a function that is not read: 7912
//   not written: sub_42b8: an address of the stack that was not seen as such: -4
//   not written: sub_43b4: an address of the stack that was not seen as such: -4
//   not written: sub_449c: it keeps the address of a parameter (32-bit): 4
//   not written: sub_462a: a value nobody can tell (a register left by a call)
//   not written: sub_4ef1: an address of the stack that was not seen as such: -4
//   not written: sub_53e9: a value nobody can tell (a register left by a call)
//   not written: sub_5db8: a call to a function that is not read: 7912
//   not written: sub_5e64: a call to a function that is not read: 7912
//   not written: sub_5eba: a call to a function that is not read: 7912
//   not written: sub_5f13: a call to a function that is not read: 7912
//   not written: sub_5f75: a call to a function that is not read: 7912
//   not written: sub_607f: a call to a function that is not read: 7912
//   not written: sub_6dc0: a call to a function that is not read: 7912
//   not written: sub_7396: a rounding of the floating point numbers that is computed
//   not written: sub_887e: an address of the stack that was not seen as such: -4
//   not written: sub_b73c (IsProcessorFeaturePresent): only jumps to the import IsProcessorFeaturePresent
//   not written: sub_bc20: a repeated copy that goes backwards over two places that may overlap
//   not written: code at +0x1123 to +0x114f: it ran, and no function that is listed here reaches it
//   not written: code at +0x1154 to +0x116a: it ran, and no function that is listed here reaches it
//   not written: code at +0x1170 to +0x1178: it ran, and no function that is listed here reaches it
//   not written: code at +0x1194 to +0x119b: it ran, and no function that is listed here reaches it
//   not written: code at +0x14dc to +0x153c: it ran, and no function that is listed here reaches it
//   not written: code at +0x1547 to +0x156f: it ran, and no function that is listed here reaches it
//   not written: code at +0x1577 to +0x1591: it ran, and no function that is listed here reaches it
//   not written: code at +0x1ca3 to +0x1cb3: it ran, and no function that is listed here reaches it
//   not written: code at +0x1ccb to +0x1cce: it ran, and no function that is listed here reaches it
//   not written: code at +0x1ee8 to +0x1ee9: it ran, and no function that is listed here reaches it
//   not written: code at +0x393e to +0x3957: it ran, and no function that is listed here reaches it
//   not written: code at +0x3971 to +0x398a: it ran, and no function that is listed here reaches it
//   not written: code at +0x39b4 to +0x39ba: it ran, and no function that is listed here reaches it
//   not written: code at +0x3e66 to +0x3e92: it ran, and no function that is listed here reaches it
//   not written: code at +0x3e95 to +0x3e98: it ran, and no function that is listed here reaches it
//   not written: code at +0x3ea0 to +0x3ea3: it ran, and no function that is listed here reaches it
//   not written: code at +0x3ea6 to +0x3ee3: it ran, and no function that is listed here reaches it
//   not written: code at +0x4733 to +0x4747: it ran, and no function that is listed here reaches it
//   not written: code at +0x474a to +0x4753: it ran, and no function that is listed here reaches it
//   not written: code at +0x475c to +0x475f: it ran, and no function that is listed here reaches it
//   not written: code at +0x5b73 to +0x5ba7: it ran, and no function that is listed here reaches it
//   not written: code at +0x5bb1 to +0x5bb4: it ran, and no function that is listed here reaches it
//   not written: code at +0x6059 to +0x607f: it ran, and no function that is listed here reaches it
//   not written: code at +0x6530 to +0x657a: it ran, and no function that is listed here reaches it
//   not written: code at +0x6da5 to +0x6db6: it ran, and no function that is listed here reaches it
//   not written: code at +0x7a46 to +0x7a5a: it ran, and no function that is listed here reaches it
//   not written: code at +0x7a60 to +0x7a85: it ran, and no function that is listed here reaches it
//   not written: code at +0x7ab0 to +0x7af6: it ran, and no function that is listed here reaches it
//   not written: code at +0x7afd to +0x7b5a: it ran, and no function that is listed here reaches it
//   not written: code at +0x8284 to +0x8293: it ran, and no function that is listed here reaches it
//   not written: code at +0x9e26 to +0x9e35: it ran, and no function that is listed here reaches it
//   not written: code at +0xaba3 to +0xabb2: it ran, and no function that is listed here reaches it
//   not written: code at +0xabb9 to +0xabba: it ran, and no function that is listed here reaches it
// other modules where code ran: 0 written of 6
//   not written: 6 modules of Windows: they are not the program: not read
