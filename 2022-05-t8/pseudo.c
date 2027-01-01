#define CloseHandle CloseHandle_of_headers
#define CompareStringW CompareStringW_of_headers
#define CreateFileW CreateFileW_of_headers
#define DeleteCriticalSection DeleteCriticalSection_of_headers
#define EnterCriticalSection EnterCriticalSection_of_headers
#define EnumSystemLocalesW EnumSystemLocalesW_of_headers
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
#define GetFileType GetFileType_of_headers
#define GetLastError GetLastError_of_headers
#define GetLocaleInfoW GetLocaleInfoW_of_headers
#define GetModuleFileNameW GetModuleFileNameW_of_headers
#define GetModuleHandleExW GetModuleHandleExW_of_headers
#define GetModuleHandleW GetModuleHandleW_of_headers
#define GetOEMCP GetOEMCP_of_headers
#define GetProcAddress GetProcAddress_of_headers
#define GetStartupInfoW GetStartupInfoW_of_headers
#define GetStdHandle GetStdHandle_of_headers
#define GetStringTypeW GetStringTypeW_of_headers
#define GetSystemTimeAsFileTime GetSystemTimeAsFileTime_of_headers
#define GetUserDefaultLCID GetUserDefaultLCID_of_headers
#define HeapAlloc HeapAlloc_of_headers
#define HeapFree HeapFree_of_headers
#define HeapReAlloc HeapReAlloc_of_headers
#define HeapSize HeapSize_of_headers
#define InitializeCriticalSectionAndSpinCount InitializeCriticalSectionAndSpinCount_of_headers
#define InitializeSListHead InitializeSListHead_of_headers
#define IsProcessorFeaturePresent IsProcessorFeaturePresent_of_headers
#define IsValidCodePage IsValidCodePage_of_headers
#define IsValidLocale IsValidLocale_of_headers
#define LCMapStringW LCMapStringW_of_headers
#define LeaveCriticalSection LeaveCriticalSection_of_headers
#define LoadLibraryExW LoadLibraryExW_of_headers
#define MultiByteToWideChar MultiByteToWideChar_of_headers
#define QueryPerformanceCounter QueryPerformanceCounter_of_headers
#define RaiseException RaiseException_of_headers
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
#define WideCharToMultiByte WideCharToMultiByte_of_headers
#define WriteConsoleW WriteConsoleW_of_headers
#define WriteFile WriteFile_of_headers
#include <intrin.h>
#include <stdarg.h>
#include <stdbool.h>
#include <stdint.h>

#undef CloseHandle
#undef CompareStringW
#undef CreateFileW
#undef DeleteCriticalSection
#undef EnterCriticalSection
#undef EnumSystemLocalesW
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
#undef GetFileType
#undef GetLastError
#undef GetLocaleInfoW
#undef GetModuleFileNameW
#undef GetModuleHandleExW
#undef GetModuleHandleW
#undef GetOEMCP
#undef GetProcAddress
#undef GetStartupInfoW
#undef GetStdHandle
#undef GetStringTypeW
#undef GetSystemTimeAsFileTime
#undef GetUserDefaultLCID
#undef HeapAlloc
#undef HeapFree
#undef HeapReAlloc
#undef HeapSize
#undef InitializeCriticalSectionAndSpinCount
#undef InitializeSListHead
#undef IsProcessorFeaturePresent
#undef IsValidCodePage
#undef IsValidLocale
#undef LCMapStringW
#undef LeaveCriticalSection
#undef LoadLibraryExW
#undef MultiByteToWideChar
#undef QueryPerformanceCounter
#undef RaiseException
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
void *memcpy(void *, const void *, size_t);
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
#ifndef max
#define max(a, b) ((a) > (b) ? (a) : (b))
#endif
#ifndef min
#define min(a, b) ((a) < (b) ? (a) : (b))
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
__declspec(dllimport) int __stdcall CloseHandle(int);
__declspec(dllimport) int __stdcall CompareStringW(int, int, int, int, int, int);
__declspec(dllimport) int __stdcall CreateFileW(int, int, int, int, int, int, int);
__declspec(dllimport) int __stdcall DeleteCriticalSection(int);
__declspec(dllimport) int __stdcall EnterCriticalSection(int);
__declspec(dllimport) int __stdcall EnumSystemLocalesW(int, int);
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
__declspec(dllimport) int __stdcall GetFileType(int);
__declspec(dllimport) int __stdcall GetLastError(void);
__declspec(dllimport) int __stdcall GetLocaleInfoW(int, int, int, int);
__declspec(dllimport) int __stdcall GetModuleFileNameW(int, int, int);
__declspec(dllimport) int __stdcall GetModuleHandleExW(int, int, int);
__declspec(dllimport) int __stdcall GetModuleHandleW(int);
__declspec(dllimport) int __stdcall GetOEMCP(void);
__declspec(dllimport) int __stdcall GetProcAddress(int, int);
__declspec(dllimport) int __stdcall GetStartupInfoW(int);
__declspec(dllimport) int __stdcall GetStdHandle(int);
__declspec(dllimport) int __stdcall GetStringTypeW(int, int, int, int);
__declspec(dllimport) int __stdcall GetSystemTimeAsFileTime(int);
__declspec(dllimport) int __stdcall GetUserDefaultLCID(void);
__declspec(dllimport) int __stdcall HeapAlloc(int, int, int);
__declspec(dllimport) int __stdcall HeapFree(int, int, int);
__declspec(dllimport) int __stdcall HeapReAlloc(int, int, int, int);
__declspec(dllimport) int __stdcall HeapSize(int, int, int);
__declspec(dllimport) int __stdcall InitializeCriticalSectionAndSpinCount(int, int);
__declspec(dllimport) int __stdcall InitializeSListHead(int);
__declspec(dllimport) int __stdcall IsProcessorFeaturePresent(int);
__declspec(dllimport) int __stdcall IsValidCodePage(int);
__declspec(dllimport) int __stdcall IsValidLocale(int, int);
__declspec(dllimport) int __stdcall LCMapStringW(int, int, int, int, int, int);
__declspec(dllimport) int __stdcall LeaveCriticalSection(int);
__declspec(dllimport) int __stdcall LoadLibraryExW(int, int, int);
__declspec(dllimport) int __stdcall MultiByteToWideChar(int, int, int, int, int, int);
__declspec(dllimport) int __stdcall QueryPerformanceCounter(int);
__declspec(dllimport) int __stdcall RaiseException(int, int, int, int);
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
__declspec(dllimport) int __stdcall WideCharToMultiByte(int, int, int, int, int, int, int, int);
__declspec(dllimport) int __stdcall WriteConsoleW(int, int, int, int, int);
__declspec(dllimport) int __stdcall WriteFile(int, int, int, int, int);

// called, and not written here: they stop the program
uint64_t sub_401000() { for (;;) __debugbreak(); }
uint64_t sub_401020() { for (;;) __debugbreak(); }
uint64_t sub_4010c9() { for (;;) __debugbreak(); }
uint64_t sub_4010df() { for (;;) __debugbreak(); }
uint64_t sub_4010eb() { for (;;) __debugbreak(); }
uint64_t sub_4010f7() { for (;;) __debugbreak(); }
uint64_t sub_40110d() { for (;;) __debugbreak(); }
uint64_t sub_4012a0() { for (;;) __debugbreak(); }
uint64_t sub_4012d0() { for (;;) __debugbreak(); }
uint64_t sub_4012e0() { for (;;) __debugbreak(); }
uint64_t sub_401310() { for (;;) __debugbreak(); }
uint64_t sub_401370() { for (;;) __debugbreak(); }
uint64_t sub_4013b0() { for (;;) __debugbreak(); }
uint64_t sub_4013f0() { for (;;) __debugbreak(); }
uint64_t sub_401480() { for (;;) __debugbreak(); }
uint64_t sub_402ea0() { for (;;) __debugbreak(); }
uint64_t sub_402ee0() { for (;;) __debugbreak(); }
uint64_t sub_4030e0() { for (;;) __debugbreak(); }
uint64_t sub_4030f0() { for (;;) __debugbreak(); }
uint64_t sub_403140() { for (;;) __debugbreak(); }
uint64_t sub_403150() { for (;;) __debugbreak(); }
uint64_t sub_403210() { for (;;) __debugbreak(); }
uint64_t sub_403320() { for (;;) __debugbreak(); }
uint64_t sub_4033e0() { for (;;) __debugbreak(); }
uint64_t sub_403460() { for (;;) __debugbreak(); }
uint64_t sub_403470() { for (;;) __debugbreak(); }
uint64_t sub_403480() { for (;;) __debugbreak(); }
uint64_t sub_403490() { for (;;) __debugbreak(); }
uint64_t sub_4035f0() { for (;;) __debugbreak(); }
uint64_t sub_4036d0() { for (;;) __debugbreak(); }
uint64_t sub_403770() { for (;;) __debugbreak(); }
uint64_t sub_4037a0() { for (;;) __debugbreak(); }
uint64_t sub_403860() { for (;;) __debugbreak(); }
uint64_t sub_403910() { for (;;) __debugbreak(); }
uint64_t sub_403c20() { for (;;) __debugbreak(); }
uint64_t sub_403ce0() { for (;;) __debugbreak(); }
uint64_t sub_403d70() { for (;;) __debugbreak(); }
uint64_t sub_404200() { for (;;) __debugbreak(); }
uint64_t sub_4043f0() { for (;;) __debugbreak(); }
uint64_t sub_404bc0() { for (;;) __debugbreak(); }
uint64_t sub_404bd0() { for (;;) __debugbreak(); }
uint64_t sub_404d10() { for (;;) __debugbreak(); }
uint64_t sub_404d30() { for (;;) __debugbreak(); }
uint64_t sub_404e20() { for (;;) __debugbreak(); }
uint64_t sub_405530() { for (;;) __debugbreak(); }
uint64_t sub_4061bd() { for (;;) __debugbreak(); }
uint64_t sub_4061f7() { for (;;) __debugbreak(); }
uint64_t sub_406212() { for (;;) __debugbreak(); }
uint64_t sub_40624c() { for (;;) __debugbreak(); }
uint64_t sub_406a3f() { for (;;) __debugbreak(); }
uint64_t sub_406ad4() { for (;;) __debugbreak(); }
uint64_t sub_406b69() { for (;;) __debugbreak(); }
uint64_t sub_406bfe() { for (;;) __debugbreak(); }
uint64_t sub_406c93() { for (;;) __debugbreak(); }
uint64_t sub_406d5e() { for (;;) __debugbreak(); }
uint64_t sub_406e65() { for (;;) __debugbreak(); }
uint64_t sub_406e88() { for (;;) __debugbreak(); }
uint64_t sub_406eb6() { for (;;) __debugbreak(); }
uint64_t sub_4086d5() { for (;;) __debugbreak(); }
uint64_t sub_408a53() { for (;;) __debugbreak(); }
uint64_t sub_408b19() { for (;;) __debugbreak(); }
uint64_t sub_4090d0() { for (;;) __debugbreak(); }
uint64_t sub_4090d4() { for (;;) __debugbreak(); }
uint64_t sub_4090e9() { for (;;) __debugbreak(); }
uint64_t sub_4091d7() { for (;;) __debugbreak(); }
uint64_t sub_40921a() { for (;;) __debugbreak(); }
uint64_t sub_4092de() { for (;;) __debugbreak(); }
uint64_t sub_4093a2() { for (;;) __debugbreak(); }
uint64_t sub_40949d() { for (;;) __debugbreak(); }
uint64_t sub_40958e() { for (;;) __debugbreak(); }
uint64_t sub_4095cf() { for (;;) __debugbreak(); }
uint64_t sub_40968b() { for (;;) __debugbreak(); }
uint64_t sub_409756() { for (;;) __debugbreak(); }
uint64_t sub_409821() { for (;;) __debugbreak(); }
uint64_t sub_409a56() { for (;;) __debugbreak(); }
uint64_t sub_409a6b() { for (;;) __debugbreak(); }
uint64_t sub_409a85() { for (;;) __debugbreak(); }
uint64_t sub_409a9a() { for (;;) __debugbreak(); }
uint64_t sub_409aa4() { for (;;) __debugbreak(); }
uint64_t sub_409ac3() { for (;;) __debugbreak(); }
uint64_t sub_409b2e() { for (;;) __debugbreak(); }
uint64_t sub_409b99() { for (;;) __debugbreak(); }
uint64_t sub_409cda() { for (;;) __debugbreak(); }
uint64_t sub_409e1b() { for (;;) __debugbreak(); }
uint64_t sub_409e76() { for (;;) __debugbreak(); }
uint64_t sub_409ee4() { for (;;) __debugbreak(); }
uint64_t sub_409f52() { for (;;) __debugbreak(); }
uint64_t sub_40a0fc() { for (;;) __debugbreak(); }
uint64_t sub_40a100() { for (;;) __debugbreak(); }
uint64_t sub_40a117() { for (;;) __debugbreak(); }
uint64_t sub_40a143() { for (;;) __debugbreak(); }
uint64_t sub_40a15a() { for (;;) __debugbreak(); }
uint64_t sub_40a186() { for (;;) __debugbreak(); }
uint64_t sub_40a19b() { for (;;) __debugbreak(); }
uint64_t sub_40a1ad() { for (;;) __debugbreak(); }
uint64_t sub_40a1b7() { for (;;) __debugbreak(); }
uint64_t sub_40a4ec() { for (;;) __debugbreak(); }
uint64_t sub_40b754() { for (;;) __debugbreak(); }
uint64_t sub_40b7e9() { for (;;) __debugbreak(); }
uint64_t sub_40b87e() { for (;;) __debugbreak(); }
uint64_t sub_40b913() { for (;;) __debugbreak(); }
uint64_t sub_40b9a8() { for (;;) __debugbreak(); }
uint64_t sub_40ba3d() { for (;;) __debugbreak(); }
uint64_t sub_40bad2() { for (;;) __debugbreak(); }
uint64_t sub_40bb67() { for (;;) __debugbreak(); }
uint64_t sub_40bbfc() { for (;;) __debugbreak(); }
uint64_t sub_40bc91() { for (;;) __debugbreak(); }
uint64_t sub_40bd26() { for (;;) __debugbreak(); }
uint64_t sub_40bdbb() { for (;;) __debugbreak(); }
uint64_t sub_40be50() { for (;;) __debugbreak(); }
uint64_t sub_40bee5() { for (;;) __debugbreak(); }
uint64_t sub_40bf7a() { for (;;) __debugbreak(); }
uint64_t sub_40c00f() { for (;;) __debugbreak(); }
uint64_t sub_40c0a4() { for (;;) __debugbreak(); }
uint64_t sub_40c139() { for (;;) __debugbreak(); }
uint64_t sub_40c1ce() { for (;;) __debugbreak(); }
uint64_t sub_40c263() { for (;;) __debugbreak(); }
uint64_t sub_40c2f8() { for (;;) __debugbreak(); }
uint64_t sub_40c38d() { for (;;) __debugbreak(); }
uint64_t sub_40c422() { for (;;) __debugbreak(); }
uint64_t sub_40c4b7() { for (;;) __debugbreak(); }
uint64_t sub_40c54c() { for (;;) __debugbreak(); }
uint64_t sub_40c5e1() { for (;;) __debugbreak(); }
uint64_t sub_40ca11() { for (;;) __debugbreak(); }
uint64_t sub_40ca3f() { for (;;) __debugbreak(); }
uint64_t sub_40ca6d() { for (;;) __debugbreak(); }
uint64_t sub_40ca90() { for (;;) __debugbreak(); }
uint64_t sub_40cab2() { for (;;) __debugbreak(); }
uint64_t sub_40cad4() { for (;;) __debugbreak(); }
uint64_t sub_40caf6() { for (;;) __debugbreak(); }
uint64_t sub_40cb18() { for (;;) __debugbreak(); }
uint64_t sub_40cb46() { for (;;) __debugbreak(); }
uint64_t sub_40cb74() { for (;;) __debugbreak(); }
uint64_t sub_40cba2() { for (;;) __debugbreak(); }
uint64_t sub_40cbd0() { for (;;) __debugbreak(); }
uint64_t sub_40cbf2() { for (;;) __debugbreak(); }
uint64_t sub_40d513() { for (;;) __debugbreak(); }
uint64_t sub_40d5b5() { for (;;) __debugbreak(); }
uint64_t sub_4120ea() { for (;;) __debugbreak(); }
uint64_t sub_4121b5() { for (;;) __debugbreak(); }
uint64_t sub_4122b9() { for (;;) __debugbreak(); }
uint64_t sub_412392() { for (;;) __debugbreak(); }
uint64_t sub_41460f() { for (;;) __debugbreak(); }
uint64_t sub_414612() { for (;;) __debugbreak(); }
uint64_t sub_414643() { for (;;) __debugbreak(); }
uint64_t sub_414674() { for (;;) __debugbreak(); }
uint64_t sub_414689() { for (;;) __debugbreak(); }
uint64_t sub_41469e() { for (;;) __debugbreak(); }
uint64_t sub_4146a2() { for (;;) __debugbreak(); }
uint64_t sub_4146a7() { for (;;) __debugbreak(); }
uint64_t sub_4146ab() { for (;;) __debugbreak(); }
uint64_t sub_4146cb() { for (;;) __debugbreak(); }
uint64_t sub_4146eb() { for (;;) __debugbreak(); }
uint64_t sub_414793() { for (;;) __debugbreak(); }
uint64_t sub_41486d() { for (;;) __debugbreak(); }
uint64_t sub_414915() { for (;;) __debugbreak(); }
uint64_t sub_4149ef() { for (;;) __debugbreak(); }
uint64_t sub_414add() { for (;;) __debugbreak(); }
uint64_t sub_414b20() { for (;;) __debugbreak(); }
uint64_t sub_414be4() { for (;;) __debugbreak(); }
uint64_t sub_414ca8() { for (;;) __debugbreak(); }
uint64_t sub_414da3() { for (;;) __debugbreak(); }
uint64_t sub_414e94() { for (;;) __debugbreak(); }
uint64_t sub_414ed5() { for (;;) __debugbreak(); }
uint64_t sub_414f91() { for (;;) __debugbreak(); }
uint64_t sub_41505c() { for (;;) __debugbreak(); }
uint64_t sub_415127() { for (;;) __debugbreak(); }
uint64_t sub_415364() { for (;;) __debugbreak(); }
uint64_t sub_415452() { for (;;) __debugbreak(); }
uint64_t sub_415495() { for (;;) __debugbreak(); }
uint64_t sub_415559() { for (;;) __debugbreak(); }
uint64_t sub_41561d() { for (;;) __debugbreak(); }
uint64_t sub_415718() { for (;;) __debugbreak(); }
uint64_t sub_415809() { for (;;) __debugbreak(); }
uint64_t sub_41584a() { for (;;) __debugbreak(); }
uint64_t sub_415906() { for (;;) __debugbreak(); }
uint64_t sub_4159d1() { for (;;) __debugbreak(); }
uint64_t sub_415a9c() { for (;;) __debugbreak(); }
uint64_t sub_415cdc() { for (;;) __debugbreak(); }
uint64_t sub_416081() { for (;;) __debugbreak(); }
uint64_t sub_416426() { for (;;) __debugbreak(); }
uint64_t sub_4168d4() { for (;;) __debugbreak(); }
uint64_t sub_416d82() { for (;;) __debugbreak(); }
uint64_t sub_416dc2() { for (;;) __debugbreak(); }
uint64_t sub_416ee4() { for (;;) __debugbreak(); }
uint64_t sub_417006() { for (;;) __debugbreak(); }
uint64_t sub_417046() { for (;;) __debugbreak(); }
uint64_t sub_4170db() { for (;;) __debugbreak(); }
uint64_t sub_417170() { for (;;) __debugbreak(); }
uint64_t sub_417191() { for (;;) __debugbreak(); }
uint64_t sub_417202() { for (;;) __debugbreak(); }
uint64_t sub_41721e() { for (;;) __debugbreak(); }
uint64_t sub_41723a() { for (;;) __debugbreak(); }
uint64_t sub_417290() { for (;;) __debugbreak(); }
uint64_t sub_417299() { for (;;) __debugbreak(); }
uint64_t sub_4172ce() { for (;;) __debugbreak(); }
uint64_t sub_4172dd() { for (;;) __debugbreak(); }
uint64_t sub_4172f2() { for (;;) __debugbreak(); }
uint64_t sub_417307() { for (;;) __debugbreak(); }
uint64_t sub_41730d() { for (;;) __debugbreak(); }
uint64_t sub_4173f3() { for (;;) __debugbreak(); }
uint64_t sub_417402() { for (;;) __debugbreak(); }
uint64_t sub_417417() { for (;;) __debugbreak(); }
uint64_t sub_41742c() { for (;;) __debugbreak(); }
uint64_t sub_417559() { for (;;) __debugbreak(); }
uint64_t sub_4176f1() { for (;;) __debugbreak(); }
uint64_t sub_41781e() { for (;;) __debugbreak(); }
uint64_t sub_4179b6() { for (;;) __debugbreak(); }
uint64_t sub_417a21() { for (;;) __debugbreak(); }
uint64_t sub_417a8c() { for (;;) __debugbreak(); }
uint64_t sub_417bcd() { for (;;) __debugbreak(); }
uint64_t sub_417d0e() { for (;;) __debugbreak(); }
uint64_t sub_417d69() { for (;;) __debugbreak(); }
uint64_t sub_417dd7() { for (;;) __debugbreak(); }
uint64_t sub_417e45() { for (;;) __debugbreak(); }
uint64_t sub_417ff9() { for (;;) __debugbreak(); }
uint64_t sub_418064() { for (;;) __debugbreak(); }
uint64_t sub_4180cf() { for (;;) __debugbreak(); }
uint64_t sub_418210() { for (;;) __debugbreak(); }
uint64_t sub_418351() { for (;;) __debugbreak(); }
uint64_t sub_4183ac() { for (;;) __debugbreak(); }
uint64_t sub_41841a() { for (;;) __debugbreak(); }
uint64_t sub_418488() { for (;;) __debugbreak(); }
uint64_t sub_41863c() { for (;;) __debugbreak(); }
uint64_t sub_418746() { for (;;) __debugbreak(); }
uint64_t sub_418783() { for (;;) __debugbreak(); }
uint64_t sub_4187c0() { for (;;) __debugbreak(); }
uint64_t sub_4187c5() { for (;;) __debugbreak(); }
uint64_t sub_4187da() { for (;;) __debugbreak(); }
uint64_t sub_418809() { for (;;) __debugbreak(); }
uint64_t sub_41881e() { for (;;) __debugbreak(); }
uint64_t sub_41884d() { for (;;) __debugbreak(); }
uint64_t sub_4188d3() { for (;;) __debugbreak(); }
uint64_t sub_418959() { for (;;) __debugbreak(); }
uint64_t sub_4189e9() { for (;;) __debugbreak(); }
uint64_t sub_4189f2() { for (;;) __debugbreak(); }
uint64_t sub_418a25() { for (;;) __debugbreak(); }
uint64_t sub_418a58() { for (;;) __debugbreak(); }
uint64_t sub_419032() { for (;;) __debugbreak(); }
uint64_t sub_4190c7() { for (;;) __debugbreak(); }
uint64_t sub_41915c() { for (;;) __debugbreak(); }
uint64_t sub_4191f1() { for (;;) __debugbreak(); }
uint64_t sub_419286() { for (;;) __debugbreak(); }
uint64_t sub_41931b() { for (;;) __debugbreak(); }
uint64_t sub_4193b0() { for (;;) __debugbreak(); }
uint64_t sub_419445() { for (;;) __debugbreak(); }
uint64_t sub_419541() { for (;;) __debugbreak(); }
uint64_t sub_41956f() { for (;;) __debugbreak(); }
uint64_t sub_419591() { for (;;) __debugbreak(); }
uint64_t sub_4195bf() { for (;;) __debugbreak(); }
uint64_t sub_4195e1() { for (;;) __debugbreak(); }
uint64_t sub_41a779() { for (;;) __debugbreak(); }
uint64_t sub_41b256() { for (;;) __debugbreak(); }
uint64_t sub_41b287() { for (;;) __debugbreak(); }
uint64_t sub_41b2a7() { for (;;) __debugbreak(); }
uint64_t sub_41b34f() { for (;;) __debugbreak(); }
uint64_t sub_41b421() { for (;;) __debugbreak(); }
uint64_t sub_41b7c6() { for (;;) __debugbreak(); }
uint64_t sub_41bc54() { for (;;) __debugbreak(); }
uint64_t sub_41bc94() { for (;;) __debugbreak(); }
uint64_t sub_41bdb6() { for (;;) __debugbreak(); }
uint64_t sub_41bdf6() { for (;;) __debugbreak(); }
uint64_t sub_41be8b() { for (;;) __debugbreak(); }
uint64_t sub_41bea9() { for (;;) __debugbreak(); }
uint64_t sub_41bebe() { for (;;) __debugbreak(); }
uint64_t sub_41c027() { for (;;) __debugbreak(); }
uint64_t sub_41c1ba() { for (;;) __debugbreak(); }
uint64_t sub_41c2ba() { for (;;) __debugbreak(); }
uint64_t sub_41c840() { for (;;) __debugbreak(); }
uint64_t sub_41c86f() { for (;;) __debugbreak(); }
uint64_t sub_41d64d() { for (;;) __debugbreak(); }
uint64_t sub_41d68b() { for (;;) __debugbreak(); }
uint64_t sub_41db08() { for (;;) __debugbreak(); }
uint64_t sub_41dbb3() { for (;;) __debugbreak(); }
uint64_t sub_41dbbb() { for (;;) __debugbreak(); }
uint64_t sub_41e0f1() { for (;;) __debugbreak(); }
uint64_t sub_41e25f() { for (;;) __debugbreak(); }
uint64_t sub_41e480() { for (;;) __debugbreak(); }
uint64_t sub_41e8d6() { for (;;) __debugbreak(); }
uint64_t sub_41ea8f() { for (;;) __debugbreak(); }
uint64_t sub_41ea9a() { for (;;) __debugbreak(); }
uint64_t sub_41eab6() { for (;;) __debugbreak(); }
uint64_t sub_41ebe0() { for (;;) __debugbreak(); }
uint64_t sub_41f160() { for (;;) __debugbreak(); }
uint64_t sub_4207c0() { for (;;) __debugbreak(); }
uint64_t sub_42095a() { for (;;) __debugbreak(); }
uint64_t sub_421dce() { for (;;) __debugbreak(); }
uint64_t sub_423744() { for (;;) __debugbreak(); }
uint64_t sub_423912() { for (;;) __debugbreak(); }
uint64_t sub_42396a() { for (;;) __debugbreak(); }
uint64_t sub_427326() { for (;;) __debugbreak(); }
uint64_t sub_4278d7() { for (;;) __debugbreak(); }
uint64_t sub_42a80f() { for (;;) __debugbreak(); }
uint64_t sub_42b125() { for (;;) __debugbreak(); }
uint64_t sub_42b176() { for (;;) __debugbreak(); }
uint64_t sub_42b4e3() { for (;;) __debugbreak(); }
uint64_t sub_42b4f0() { for (;;) __debugbreak(); }
uint64_t sub_42b50a() { for (;;) __debugbreak(); }
uint64_t sub_42b512() { for (;;) __debugbreak(); }
uint64_t sub_42b54f() { for (;;) __debugbreak(); }
uint64_t sub_42b558() { for (;;) __debugbreak(); }
uint64_t sub_42b571() { for (;;) __debugbreak(); }
uint64_t sub_42b7a9() { for (;;) __debugbreak(); }
uint64_t sub_42b7ce() { for (;;) __debugbreak(); }
uint64_t sub_42b809() { for (;;) __debugbreak(); }
uint64_t sub_42ba8b() { for (;;) __debugbreak(); }
uint64_t sub_42c342() { for (;;) __debugbreak(); }
uint64_t sub_42d606() { for (;;) __debugbreak(); }
uint64_t sub_42d9da() { for (;;) __debugbreak(); }
uint64_t sub_42da06() { for (;;) __debugbreak(); }
uint64_t sub_42e8b4() { for (;;) __debugbreak(); }
uint64_t sub_42e97c() { for (;;) __debugbreak(); }
uint64_t sub_42eb71() { for (;;) __debugbreak(); }
uint64_t sub_42ebc7() { for (;;) __debugbreak(); }
uint64_t sub_42ee13() { for (;;) __debugbreak(); }
uint64_t sub_42ee20() { for (;;) __debugbreak(); }
uint64_t sub_42f766() { for (;;) __debugbreak(); }
uint64_t sub_42f7a2() { for (;;) __debugbreak(); }
uint64_t sub_430191() { for (;;) __debugbreak(); }
uint64_t sub_4301a4() { for (;;) __debugbreak(); }
uint64_t sub_4301d0() { for (;;) __debugbreak(); }
uint64_t sub_43022b() { for (;;) __debugbreak(); }
uint64_t sub_430521() { for (;;) __debugbreak(); }
uint64_t sub_4307ca() { for (;;) __debugbreak(); }
uint64_t sub_4308a2() { for (;;) __debugbreak(); }
uint64_t sub_4323b8() { for (;;) __debugbreak(); }
uint64_t sub_4328ea() { for (;;) __debugbreak(); }
uint64_t sub_4329fe() { for (;;) __debugbreak(); }
uint64_t sub_432c33() { for (;;) __debugbreak(); }
uint64_t sub_4330f6() { for (;;) __debugbreak(); }
uint64_t sub_433167() { for (;;) __debugbreak(); }
uint64_t sub_433c70() { for (;;) __debugbreak(); }
uint64_t sub_433e14() { for (;;) __debugbreak(); }
uint64_t sub_433e25() { for (;;) __debugbreak(); }
uint64_t sub_433e2f() { for (;;) __debugbreak(); }
uint64_t sub_433eb2() { for (;;) __debugbreak(); }
uint64_t sub_433f7b() { for (;;) __debugbreak(); }
uint64_t sub_4345cd() { for (;;) __debugbreak(); }
uint64_t sub_4349ef() { for (;;) __debugbreak(); }
uint64_t sub_434f9a() { for (;;) __debugbreak(); }
uint64_t sub_435601() { for (;;) __debugbreak(); }
uint64_t sub_4358f2() { for (;;) __debugbreak(); }
uint64_t sub_435b65() { for (;;) __debugbreak(); }
uint64_t sub_435d62() { for (;;) __debugbreak(); }
uint64_t sub_435f7e() { for (;;) __debugbreak(); }
uint64_t sub_4361d4() { for (;;) __debugbreak(); }
uint64_t sub_436855() { for (;;) __debugbreak(); }
uint64_t sub_439290() { for (;;) __debugbreak(); }
uint64_t sub_439ae1() { for (;;) __debugbreak(); }
uint64_t sub_439cc7() { for (;;) __debugbreak(); }
uint64_t sub_43a471() { for (;;) __debugbreak(); }
uint64_t sub_43c590() { for (;;) __debugbreak(); }
uint64_t sub_43c5d0() { for (;;) __debugbreak(); }
uint64_t sub_43c5db() { for (;;) __debugbreak(); }
uint64_t sub_43c5e3() { for (;;) __debugbreak(); }
uint64_t sub_43c610() { for (;;) __debugbreak(); }
uint64_t sub_43c618() { for (;;) __debugbreak(); }
uint64_t sub_43c623() { for (;;) __debugbreak(); }
uint64_t sub_43c62e() { for (;;) __debugbreak(); }
uint64_t sub_43c639() { for (;;) __debugbreak(); }
uint64_t sub_43c644() { for (;;) __debugbreak(); }
uint64_t sub_43c64f() { for (;;) __debugbreak(); }
uint64_t sub_43c6a0() { for (;;) __debugbreak(); }
uint64_t sub_43c6d0() { for (;;) __debugbreak(); }
uint64_t sub_43c6d8() { for (;;) __debugbreak(); }
uint64_t sub_43c6e3() { for (;;) __debugbreak(); }
uint64_t sub_43c6ee() { for (;;) __debugbreak(); }
uint64_t sub_43c720() { for (;;) __debugbreak(); }
uint64_t sub_43c750() { for (;;) __debugbreak(); }
uint64_t sub_43c780() { for (;;) __debugbreak(); }
uint64_t sub_43c788() { for (;;) __debugbreak(); }
uint64_t sub_43c7c0() { for (;;) __debugbreak(); }
uint64_t sub_43c7f0() { for (;;) __debugbreak(); }
uint64_t sub_43c820() { for (;;) __debugbreak(); }
uint64_t sub_43c828() { for (;;) __debugbreak(); }
uint64_t sub_43c860() { for (;;) __debugbreak(); }
uint64_t sub_43c868() { for (;;) __debugbreak(); }
uint64_t sub_43c8a0() { for (;;) __debugbreak(); }
uint64_t sub_43c8a8() { for (;;) __debugbreak(); }
uint64_t sub_43c8e0() { for (;;) __debugbreak(); }
uint64_t sub_43c8eb() { for (;;) __debugbreak(); }
uint64_t sub_43c8fd() { for (;;) __debugbreak(); }
uint64_t sub_43c905() { for (;;) __debugbreak(); }
uint64_t sub_43c90d() { for (;;) __debugbreak(); }
uint64_t sub_43c940() { for (;;) __debugbreak(); }
uint64_t sub_43c94b() { for (;;) __debugbreak(); }
uint64_t sub_43c956() { for (;;) __debugbreak(); }
uint64_t sub_43c961() { for (;;) __debugbreak(); }
uint64_t sub_43c970() { for (;;) __debugbreak(); }
uint64_t sub_43c978() { for (;;) __debugbreak(); }
uint64_t sub_43c980() { for (;;) __debugbreak(); }
uint64_t sub_43c988() { for (;;) __debugbreak(); }
uint64_t sub_43c990() { for (;;) __debugbreak(); }
uint64_t sub_43c998() { for (;;) __debugbreak(); }
uint64_t sub_43c9a0() { for (;;) __debugbreak(); }
uint64_t sub_43c9a8() { for (;;) __debugbreak(); }
uint64_t sub_43c9e0() { for (;;) __debugbreak(); }
uint64_t sub_43c9e8() { for (;;) __debugbreak(); }
uint64_t sub_43cc82() { for (;;) __debugbreak(); }
uint64_t sub_43cca5() { for (;;) __debugbreak(); }
uint64_t sub_43ccad() { for (;;) __debugbreak(); }
uint64_t sub_43ccd0() { for (;;) __debugbreak(); }
uint64_t sub_43ccdd() { for (;;) __debugbreak(); }
uint64_t sub_43ce87() { for (;;) __debugbreak(); }
uint64_t asm_mov() { for (;;) __debugbreak(); }
uint64_t asm_pushfd() { for (;;) __debugbreak(); }

int __cdecl sub_402540();
int __fastcall sub_402f10();
int __fastcall sub_402fc0();
int __fastcall sub_403090();
int __cdecl sub_404bb0();
int __fastcall sub_405330();
int __cdecl sub_4062f6();
int __fastcall sub_40647f();
int __fastcall sub_4064ac();
int __fastcall sub_406504();
int __cdecl sub_406786();
int __fastcall sub_406d28();
int __cdecl sub_408bd0();
unsigned __int8 __cdecl sub_4090cd();
int __fastcall sub_40a3be();
int __fastcall sub_40a428(int a1, int a2, unsigned __int8 a3);
int __cdecl sub_40a640();
int __cdecl sub_40a68b();
int __cdecl sub_40a6a5();
int __cdecl sub_40a6d5(unsigned __int8 a1);
int __cdecl sub_40a6f8();
int __cdecl sub_40a785();
int __cdecl sub_40a862();
int __cdecl sub_40a895();
int __fastcall sub_40af85();
int __fastcall sub_40b017();
int __fastcall sub_40b079();
int __fastcall sub_40b0e4();
int __cdecl sub_40b1b6();
int __cdecl sub_40b1e7();
int __fastcall sub_40c6eb();
int __fastcall sub_40c722();
int __fastcall sub_40c759();
int __fastcall sub_40c78c();
int __fastcall sub_40c894();
int __fastcall sub_40c919();
int __fastcall sub_40e00f();
int __fastcall sub_41202a();
int __fastcall sub_412058();
int __fastcall sub_412280();
int __fastcall sub_412463();
int __fastcall sub_41249b();
void __fastcall sub_4124d3();
int __cdecl sub_412aca();
int __cdecl sub_412ffd();
int __cdecl sub_41352e();
int __fastcall sub_413577();
int __fastcall sub_4143dc();
int __fastcall sub_41440a();
int __fastcall sub_418f1d();
int __fastcall sub_418f99();
int __fastcall sub_4194da();
int __fastcall sub_41a844();
void __fastcall sub_41a87c();
int __cdecl sub_41a8a5();
int __cdecl sub_41cb29();
void __cdecl sub_41cd3a();
__int64 __fastcall sub_41cd58();
int __cdecl sub_41ce0c();
int __cdecl sub_41d24b();
void __cdecl sub_41d63c();
int __cdecl sub_41d8f2();
unsigned __int8 __cdecl sub_41d924();
unsigned __int8 __cdecl sub_41d95d();
int __cdecl sub_41dabd();
int __cdecl sub_41daea();
void __cdecl sub_41dd59();
int __cdecl sub_41dd6e();
void __cdecl sub_41dd7f();
void __cdecl sub_41ddb3();
void __cdecl sub_41de21();
int __cdecl sub_41dee0();
int __cdecl sub_41df11();
int __cdecl sub_41e0e1();
int __cdecl sub_41e0e5();
int __cdecl sub_41e20b();
int __cdecl sub_41e253();
void __cdecl sub_41e2c0();
void __cdecl sub_41e306();
void __cdecl sub_41e368();
int __cdecl sub_41e3b3();
int __cdecl sub_41e3b9();
int __cdecl sub_41e3c5();
int __cdecl sub_41e3e6();
int __cdecl sub_41e3ec();
int __cdecl sub_41e409();
void __cdecl sub_41e421();
__int64 __cdecl sub_41f6e0(int a1, unsigned int a2, unsigned __int8 a3, unsigned int a4);
unsigned __int8 __cdecl sub_420746();
int __cdecl sub_420a16();
unsigned __int8 __cdecl sub_421849();
int __cdecl sub_421a27();
int __cdecl sub_421ac1();
int __cdecl sub_421b0a();
int __cdecl sub_421bbb();
int __cdecl sub_421bf9();
int __cdecl sub_421f09();
int __cdecl sub_422079();
int __fastcall sub_42257d();
void __cdecl sub_423582();
int __cdecl sub_42359f();
int __cdecl sub_42374f();
int __cdecl sub_423831();
int __cdecl sub_42385b();
int __cdecl sub_42387b();
int __cdecl sub_423953();
int __cdecl sub_42399b();
int __cdecl sub_4239b2();
int __cdecl sub_423cc0();
int __cdecl sub_423ccb();
int __cdecl sub_427224();
int __cdecl sub_42736b();
int __fastcall sub_427377();
int __cdecl sub_4274e2();
int __cdecl sub_42757f();
int __fastcall sub_4275b9();
int __cdecl sub_427839();
int __fastcall sub_427860();
int __cdecl sub_427887();
int __cdecl sub_4278b0();
int __fastcall sub_427d0b();
int __cdecl sub_428113();
int __cdecl sub_42811c();
int __cdecl sub_428224();
int __cdecl sub_42822d();
int __cdecl sub_428343();
int __cdecl sub_429546();
int __cdecl sub_4296a7();
int __cdecl sub_429808();
int __cdecl sub_42a2b2();
int __cdecl sub_42a2ce();
int __cdecl sub_42a604();
int __cdecl sub_42a852();
int __cdecl sub_42aab6();
int __cdecl sub_42ac7f();
int __cdecl sub_42adf8();
int __cdecl sub_42ae47();
int __cdecl sub_42aed1();
int __cdecl sub_42b120();
int __cdecl sub_42b1bb();
int __fastcall sub_42b1c7();
int __cdecl sub_42b42c();
int __cdecl sub_42b471();
int __cdecl sub_42b4ae();
int __cdecl sub_42b5ef();
int __cdecl sub_42b637();
int __cdecl sub_42b65e();
int __cdecl sub_42b6cb();
int __cdecl sub_42b727();
int __cdecl sub_42b76c();
int __cdecl sub_42b7fa();
int __cdecl sub_42b840();
void __fastcall sub_42b8b0();
void __fastcall sub_42b91c();
int __cdecl sub_42bc71();
void __cdecl sub_42bcd3();
int __cdecl sub_42bd02();
void __cdecl sub_42c0df();
int __cdecl sub_42c120();
int __cdecl sub_42c1a5();
int __cdecl sub_42c9fe();
int __cdecl sub_42ca2d();
int __cdecl sub_42ca6f();
int __cdecl sub_42cace();
int __cdecl sub_42d4fe();
int __cdecl sub_42d5fa();
int __cdecl sub_42d791();
int __cdecl sub_42d7dc();
int __cdecl sub_42d893();
int __cdecl sub_42d92d();
void __cdecl sub_42daef();
int __cdecl sub_42db29();
int __cdecl sub_42de41();
int __cdecl sub_42ea05();
int __cdecl sub_42eabd();
int __cdecl sub_42ebbe();
int __cdecl sub_42ec2c();
int __cdecl sub_42eef4();
int __cdecl sub_42ef0e();
int __cdecl sub_42ef28();
int __cdecl sub_42ef42();
int __cdecl sub_42ef5c();
int __cdecl sub_42ef76();
int __cdecl sub_42ef90();
int __cdecl sub_42efaa();
int __cdecl sub_42efc4();
int __cdecl sub_42efde();
int __cdecl sub_42f014();
int __cdecl sub_42f0dc();
int __stdcall sub_42f293();
int __stdcall sub_42f33f();
int __stdcall sub_42f395();
int __stdcall sub_42f561();
int __stdcall sub_42f668();
int __cdecl sub_42f72f();
int __cdecl sub_43030b();
int __cdecl sub_430368();
int __cdecl sub_4307d5();
int __cdecl sub_431e64();
int __cdecl sub_431f69();
int __cdecl sub_432155();
int __cdecl sub_4321a0();
int __cdecl sub_4329d7();
int __cdecl sub_433101();
int __cdecl sub_43319e();
int __fastcall sub_4331aa();
int __cdecl sub_43326b();
int __cdecl sub_433343();
int __cdecl sub_4334fb(int a1, unsigned __int8 a2, int a3, int a4);
int __cdecl sub_433616();
int __cdecl sub_433695();
unsigned __int8 __cdecl sub_4336ac();
int __cdecl sub_433707();
int __cdecl sub_433902(int a1, unsigned __int8 a2, unsigned int a3, unsigned __int8 a4);
int __cdecl sub_43395b(unsigned __int8 a1);
int __cdecl sub_433973();
int __cdecl sub_4339aa();
int __cdecl sub_433d9c();
int __cdecl sub_434240();
int __cdecl sub_43424b();
int __cdecl sub_4342fa();
int __cdecl sub_434385();
int __cdecl sub_4350be();
void __cdecl sub_43513b();
int __cdecl sub_435285();
void __cdecl sub_4352ae();
int __cdecl sub_4352de();
int __cdecl sub_435307();
int __cdecl sub_435388();
int __cdecl sub_4353e8();
int __cdecl sub_4353ff();
int __fastcall sub_401250();
int __fastcall sub_401330();
void __cdecl sub_401350();
int __fastcall sub_401420();
void __fastcall sub_4019f0();
int __fastcall sub_401a40();
int __fastcall sub_401b90();
void __cdecl sub_4024f0();
int __fastcall sub_4025b0();
int __cdecl sub_4034c0();
int __fastcall sub_405450();
int __fastcall sub_405930();
int __fastcall sub_405cf0();
int __fastcall sub_4061a5();
int __fastcall sub_4061d8();
void __cdecl sub_406279();
void __cdecl sub_406296();
void __cdecl sub_4062d6();
int __cdecl sub_406428(int a1, unsigned __int8 a2);
int __fastcall sub_406d79();
int __cdecl sub_4072b2();
int __cdecl sub_407380();
int __cdecl sub_4073e8();
int __fastcall sub_4074cb();
void __cdecl sub_408f40();
int __fastcall sub_40909d();
int __cdecl sub_40a50e();
int __cdecl sub_40a53a();
int __cdecl sub_40a879();
int __cdecl sub_40a887();
int __cdecl sub_40d737();
int __cdecl sub_40d79f();
int __cdecl sub_40d807();
int __cdecl sub_40d86f();
int __cdecl sub_40d8d7();
int __cdecl sub_40d93f();
int __cdecl sub_40dbb9();
int __cdecl sub_40dc21();
int __cdecl sub_40dc89();
int __cdecl sub_40dcf1();
int __fastcall sub_418c6d();
int __cdecl sub_419683();
int __cdecl sub_4196eb();
int __cdecl sub_419753();
int __cdecl sub_41d180();
int __cdecl sub_41d221();
int __cdecl sub_41d2d4();
void __cdecl sub_41d67d();
int __cdecl sub_41d6b3();
int __cdecl sub_41d8ae();
int __cdecl sub_41da78(unsigned __int8 a1);
unsigned __int8 __cdecl sub_41da95(unsigned __int8 a1, unsigned __int8 a2);
int __cdecl sub_41daff();
void __cdecl sub_41df0c();
int __cdecl sub_41e210();
void __cdecl sub_41e2b5();
int __cdecl sub_41e31b();
int __cdecl sub_41e415();
int __cdecl sub_41e41b();
void __cdecl sub_41e854();
int __cdecl sub_41f83a();
unsigned __int8 __cdecl sub_420765(unsigned __int8 a1);
int __cdecl sub_420a49();
unsigned __int8 __cdecl sub_421885();
int __cdecl sub_421b45();
int __cdecl sub_421f18();
int __cdecl sub_421f93();
void __cdecl sub_421fa3();
int __cdecl sub_421fc0();
double __cdecl sub_422027();
unsigned __int8 __fastcall sub_4232b2();
int __cdecl sub_423886();
int __cdecl sub_4238c9();
int __cdecl sub_4238ec();
int __cdecl sub_4238ff();
int __fastcall sub_42719d(int a1, int a2, unsigned __int16 a3);
int __cdecl sub_4271cb(int a1, unsigned __int8 a2, unsigned int a3, int a4);
int __cdecl sub_4271f1();
int __cdecl sub_427ec9();
void __fastcall sub_428074();
int __fastcall sub_42808e();
int __fastcall sub_4280b5();
int __cdecl sub_4280f4();
int __cdecl sub_42a0be();
int __cdecl sub_42a208();
int __cdecl sub_42a224();
void __cdecl sub_42a26e();
int __cdecl sub_42a454();
int __cdecl sub_42a613();
int __cdecl sub_42a657();
int __cdecl sub_42a6a0();
int __cdecl sub_42a846();
int __cdecl sub_42a960();
void __cdecl sub_42a9c6();
int __cdecl sub_42aa08();
int __cdecl sub_42aa4c();
int __cdecl sub_42aad4();
int __cdecl sub_42aae3();
int __cdecl sub_42ab31();
int __cdecl sub_42ae52();
int __cdecl sub_42ae7e();
void __cdecl sub_42afa3();
int __cdecl sub_42afd2();
int __cdecl sub_42b0d0();
int __cdecl sub_42b10c();
int __cdecl sub_42b16a();
int __fastcall sub_42b308();
int __cdecl sub_42b442();
void __cdecl sub_42b601(unsigned __int8 a1);
int __cdecl sub_42b646();
int __cdecl sub_42b66d();
int __cdecl sub_42b7c2();
int __cdecl sub_42b7c8();
int __cdecl sub_42ba1a();
int __cdecl sub_42ba80();
void __cdecl sub_42bab4();
int __cdecl sub_42bb24();
int __cdecl sub_42c62e();
int __cdecl sub_42c9f8();
unsigned __int8 __cdecl sub_42cb28(unsigned __int8 a1, unsigned int a2);
int __cdecl sub_42cd82();
int __cdecl sub_42d3c3();
int __cdecl sub_42d488();
__int64 __cdecl sub_42da20(int a1, short a2);
int __cdecl sub_42dba3();
int __cdecl sub_42dce7();
int __cdecl sub_42de6e();
int __cdecl sub_42e88e();
int __cdecl sub_42e9c8();
int __cdecl sub_42e9dc();
int __cdecl sub_42ebf3(unsigned __int8 a1, int a2);
int __stdcall sub_42eca8();
int __cdecl sub_42ecd4();
int __cdecl sub_42ed16();
int __cdecl sub_42ee9c();
int __cdecl sub_42eea8();
int __cdecl sub_42effa();
int __stdcall sub_42f15e();
int __stdcall sub_42f1b5();
int __stdcall sub_42f229();
int __stdcall sub_42f45c();
int __stdcall sub_42f50e();
int __stdcall sub_42f5c3();
int __stdcall sub_42f612();
int __stdcall sub_42f6dc();
int __cdecl sub_42f724();
int __cdecl sub_42f7e8();
double __cdecl sub_42f81c();
int __cdecl sub_42f9cc();
int __cdecl sub_42fbe9();
int __cdecl sub_42fedf();
double __cdecl sub_42ff0e();
double __cdecl sub_42ffb0();
double __cdecl sub_43008e(__int64 a1, unsigned __int16 a2);
int __cdecl sub_4300bd();
int __cdecl sub_43011b();
int __cdecl sub_4303d1(unsigned __int16 a1, unsigned __int16 a2);
int __cdecl sub_43043c();
int __cdecl sub_43224d();
__int64 __cdecl sub_4322db();
int __cdecl sub_432938();
int __cdecl sub_432944();
int __cdecl sub_432986();
int __cdecl sub_4329ae();
int __cdecl sub_4329f5();
void __cdecl sub_432ba7();
int __cdecl sub_432c00();
int __cdecl sub_432e3c();
int __cdecl sub_432eef();
int __fastcall sub_43306f();
int __cdecl sub_43322d();
__int64 __cdecl sub_4332de();
int __cdecl sub_4336f4();
int __cdecl sub_433d22();
int __cdecl sub_433d3c();
int __cdecl sub_433d91();
int __cdecl sub_433f6f();
int __cdecl sub_434011();
int __cdecl sub_43401d();
int __cdecl sub_43406c();
int __cdecl sub_43409e();
int __cdecl sub_4340c1();
int __cdecl sub_434124();
int __cdecl sub_43416b();
int __cdecl sub_43438e();
int __cdecl sub_4343b1();
int __cdecl sub_434465();
void __cdecl sub_4344cf();
void __cdecl sub_434986();
void __cdecl sub_434c00();
void __cdecl sub_434eb6();
int __cdecl sub_435015();
int __cdecl sub_435070();
int __cdecl sub_43544f();
int __cdecl sub_4354d8();
int __cdecl sub_435572();
int __cdecl sub_4355cd();
int __cdecl sub_4359b3();
__int64 __cdecl sub_435af6();
int __cdecl sub_435e0b();
int __cdecl sub_435e56();
int __cdecl sub_435ef1();
int __cdecl sub_435f52();
int __cdecl sub_4362fc();
unsigned __int8 __cdecl sub_436474();
int __cdecl sub_4364d7();
__int64 __cdecl sub_4366ce();
__int64 __cdecl sub_436b54();
int __cdecl sub_438748();
int __cdecl sub_43879e();
int __cdecl sub_438952();
__int64 __cdecl sub_438971();
int __cdecl sub_438a25();
int __cdecl sub_438acf();
int __cdecl sub_438afb();
int __cdecl sub_438b14();
double __cdecl sub_438f36();
int __cdecl sub_438ffc();
int __cdecl sub_439007();
int __cdecl sub_439250();
int __cdecl sub_4396e0();
int __cdecl sub_439720();
int __cdecl sub_4397c1();
int __cdecl sub_4397de();
int __cdecl sub_439844();
int __fastcall sub_4398e6();
int __cdecl sub_4398fa();
int __cdecl sub_439a3b();
int __cdecl sub_439a52();
int __cdecl sub_439af0();
int __cdecl sub_439b19();
int __cdecl sub_439be3();
int __cdecl sub_439c89();
int __cdecl sub_439d53();
int __cdecl sub_439d5f();
int __cdecl sub_439dde();
int __cdecl sub_439fad();
int __cdecl sub_43a017();
int __cdecl sub_43a08d();
int __cdecl sub_43a16a();
int __cdecl sub_43a255();
int __cdecl sub_43a389();
int __cdecl sub_43a448();
int __cdecl sub_43a683(unsigned int a1, int a2, unsigned int a3, unsigned int a4, unsigned __int8 a5);
int __cdecl sub_43a72f(int a1, int a2, unsigned int a3, unsigned int a4, unsigned __int8 a5);
int __cdecl sub_43a7a1();
__int64 __cdecl sub_43ac6d();
__int64 __cdecl sub_43aceb();
int __cdecl sub_43adf5(int a1, unsigned __int16 a2, int a3);
int __cdecl sub_43ae93();
int __cdecl sub_43af3e();
int __cdecl sub_43aff7();
int __cdecl sub_43b272();
int __cdecl sub_43b2ba();
int __cdecl sub_43b8d0();
int __cdecl sub_43b8e0();
int __cdecl sub_43b941();
int __cdecl sub_43b960();
int __cdecl sub_43b97f();
int __cdecl sub_43b996();
int __cdecl sub_43bc79();
int __cdecl sub_43c160(unsigned int a1, unsigned __int8 a2);
int __cdecl sub_43c28b(unsigned int a1, unsigned __int16 a2);

// variables of the program, as they are when it starts: their name says where they are
#pragma pack(push, 1)
struct data_43e168 { // next to each other, as in the program
  void *off_43e168[1];
  unsigned __int8 more_43e16c[4];
  void *more_43e170[8];
  unsigned __int8 more_43e190[8];
  void *more_43e198[7];
  unsigned __int8 more_43e1b4[8];
  void *more_43e1bc[3];
  unsigned __int8 more_43e1c8[24];
  void *more_43e1e0[1];
  void *off_43e1e4[3]; // its end is not proven
  void *off_43e1f0[2];
  unsigned __int8 more_43e1f8[16];
  void *more_43e208[4];
  void *off_43e218[6]; // its end is not proven
  void *off_43e230[3];
  void *off_43e23c[3];
  void *off_43e248[2]; // its end is not proven
  unsigned __int8 more_43e250[12];
  void *more_43e25c[4];
  unsigned __int8 more_43e26c[16];
  void *more_43e27c[1];
  void *off_43e280[12]; // its end is not proven
  void *off_43e2b0[15];
  void *off_43e2ec[12];
  void *off_43e31c[9]; // its end is not proven
  void *off_43e340[10];
  unsigned __int8 more_43e368[124];
  void *more_43e3e4[1];
  void *off_43e3e8[3];
  unsigned __int8 more_43e3f4[228];
  unsigned __int8 byte_43e4d8[176];
  unsigned __int8 byte_43e588[272];
  void *more_43e698[1];
  void *off_43e69c[11];
  void *off_43e6c8[11];
  void *off_43e6f4[16];
  void *off_43e734[16];
  void *off_43e774[5];
  void *off_43e788[15];
  void *off_43e7c4[12];
  void *off_43e7f4[9];
  void *off_43e818[7];
  void *off_43e834[7]; // its end is not proven
  void *off_43e850[6];
  void *off_43e868[6]; // its end is not proven
  void *off_43e880[13];
  void *off_43e8b4[13];
  void *off_43e8e8[13];
  void *off_43e91c[11];
  void *off_43e948[15];
  void *off_43e984[12];
  void *off_43e9b4[9];
  void *off_43e9d8[7];
  void *off_43e9f4[7]; // its end is not proven
  void *off_43ea10[6];
  void *off_43ea28[6]; // its end is not proven
  void *off_43ea40[13];
  void *off_43ea74[13];
  void *off_43eaa8[13];
  void *off_43eadc[11];
  void *off_43eb08[4];
  unsigned __int8 more_43eb18[468];
  unsigned __int8 byte_43ecec[4]; // its end is not proven
  unsigned __int8 byte_43ecf0[28];
  unsigned __int8 byte_43ed0c[12];
  void *more_43ed18[1];
  void *off_43ed1c[7];
  void *off_43ed38[7];
  void *off_43ed54[6];
  void *off_43ed6c[6];
  void *off_43ed84[13];
  void *off_43edb8[13];
  void *off_43edec[13]; // its end is not proven
  void *off_43ee20[11];
  void *off_43ee4c[4];
  unsigned __int8 more_43ee5c[1116];
  int dword_43f2b8[456];
  void *off_43f9d8[1]; // its end is not proven
  int dword_43f9dc[457]; // its end is not proven
  unsigned __int8 byte_440100[8];
  unsigned __int8 byte_440108[8]; // its end is not proven
  unsigned __int8 byte_440110[16]; // its end is not proven
  unsigned __int8 byte_440120[8];
  unsigned __int8 byte_440128[8]; // its end is not proven
  unsigned __int8 byte_440130[8];
  unsigned __int8 byte_440138[8]; // its end is not proven
  unsigned __int8 byte_440140[8];
  unsigned __int8 byte_440148[8]; // its end is not proven
  unsigned __int8 byte_440150[8];
  unsigned __int8 byte_440158[8]; // its end is not proven
  unsigned __int8 byte_440160[8];
  unsigned __int8 byte_440168[8]; // its end is not proven
  unsigned __int8 byte_440170[8];
  unsigned __int8 byte_440178[8]; // its end is not proven
  unsigned __int8 byte_440180[8];
  unsigned __int8 byte_440188[8]; // its end is not proven
  unsigned __int8 byte_440190[8];
  unsigned __int8 byte_440198[8]; // its end is not proven
  unsigned __int8 byte_4401a0[8];
  unsigned __int8 byte_4401a8[8]; // its end is not proven
  unsigned __int8 byte_4401b0[8];
  unsigned __int8 byte_4401b8[8]; // its end is not proven
  unsigned __int8 byte_4401c0[8];
  unsigned __int8 byte_4401c8[8]; // its end is not proven
  unsigned __int8 byte_4401d0[8];
  unsigned __int8 byte_4401d8[8]; // its end is not proven
  unsigned __int8 byte_4401e0[8];
  unsigned __int8 byte_4401e8[8]; // its end is not proven
  unsigned __int8 byte_4401f0[8];
  unsigned __int8 byte_4401f8[8]; // its end is not proven
  unsigned __int8 byte_440200[8];
  unsigned __int8 byte_440208[8]; // its end is not proven
  unsigned __int8 byte_440210[8];
  unsigned __int8 byte_440218[8]; // its end is not proven
  unsigned __int8 byte_440220[8];
  unsigned __int8 byte_440228[8]; // its end is not proven
  unsigned __int8 byte_440230[8];
  unsigned __int8 byte_440238[8]; // its end is not proven
  unsigned __int8 byte_440240[8];
  unsigned __int8 byte_440248[8]; // its end is not proven
  unsigned __int8 byte_440250[8];
  unsigned __int8 byte_440258[8]; // its end is not proven
  unsigned __int8 byte_440260[8];
  unsigned __int8 byte_440268[8]; // its end is not proven
  unsigned __int8 byte_440270[8];
  unsigned __int8 byte_440278[8]; // its end is not proven
  unsigned __int8 byte_440280[8];
  unsigned __int8 byte_440288[8]; // its end is not proven
  unsigned __int8 byte_440290[8];
  unsigned __int8 byte_440298[8]; // its end is not proven
  unsigned __int8 byte_4402a0[8];
  unsigned __int8 byte_4402a8[8]; // its end is not proven
  unsigned __int8 byte_4402b0[8];
  unsigned __int8 byte_4402b8[8]; // its end is not proven
  unsigned __int8 byte_4402c0[8];
  unsigned __int8 byte_4402c8[8]; // its end is not proven
  unsigned __int8 byte_4402d0[8];
  unsigned __int8 byte_4402d8[8]; // its end is not proven
  unsigned __int8 byte_4402e0[8];
  unsigned __int8 byte_4402e8[8]; // its end is not proven
  unsigned __int8 byte_4402f0[8];
  unsigned __int8 byte_4402f8[8]; // its end is not proven
  unsigned __int8 byte_440300[8];
  unsigned __int8 byte_440308[8]; // its end is not proven
  unsigned __int8 byte_440310[12];
  unsigned __int8 byte_44031c[12];
  unsigned __int8 byte_440328[12];
  unsigned __int8 byte_440334[12]; // its end is not proven
  unsigned __int8 byte_440340[12];
  unsigned __int8 byte_44034c[12];
  unsigned __int8 byte_440358[12];
  unsigned __int8 byte_440364[12]; // its end is not proven
  unsigned __int8 byte_440370[12];
  unsigned __int8 byte_44037c[12];
  unsigned __int8 byte_440388[12];
  unsigned __int8 byte_440394[12]; // its end is not proven
  unsigned __int8 byte_4403a0[12];
  unsigned __int8 byte_4403ac[12];
  unsigned __int8 byte_4403b8[12];
  unsigned __int8 byte_4403c4[12]; // its end is not proven
  unsigned __int8 byte_4403d0[12];
  unsigned __int8 byte_4403dc[12];
  unsigned __int8 byte_4403e8[12];
  unsigned __int8 byte_4403f4[12]; // its end is not proven
  unsigned __int8 byte_440400[12];
  unsigned __int8 byte_44040c[12];
  unsigned __int8 byte_440418[12];
  unsigned __int8 byte_440424[12]; // its end is not proven
  unsigned __int8 byte_440430[12];
  unsigned __int8 byte_44043c[12];
  unsigned __int8 byte_440448[12];
  unsigned __int8 byte_440454[12]; // its end is not proven
  unsigned __int8 byte_440460[12];
  unsigned __int8 byte_44046c[12];
  unsigned __int8 byte_440478[12];
  unsigned __int8 byte_440484[12]; // its end is not proven
  unsigned __int8 byte_440490[12];
  unsigned __int8 byte_44049c[12];
  unsigned __int8 byte_4404a8[12];
  unsigned __int8 byte_4404b4[12]; // its end is not proven
  unsigned __int8 byte_4404c0[12];
  unsigned __int8 byte_4404cc[12];
  unsigned __int8 byte_4404d8[12];
  unsigned __int8 byte_4404e4[12]; // its end is not proven
  unsigned __int8 byte_4404f0[24];
  unsigned __int8 byte_440508[12];
  unsigned __int8 byte_440514[12]; // its end is not proven
  unsigned __int8 byte_440520[12];
  unsigned __int8 byte_44052c[12];
  unsigned __int8 byte_440538[12];
  unsigned __int8 byte_440544[12]; // its end is not proven
  unsigned __int8 byte_440550[12];
  unsigned __int8 byte_44055c[12];
  unsigned __int8 byte_440568[12];
  unsigned __int8 byte_440574[12]; // its end is not proven
  unsigned __int8 byte_440580[12];
  unsigned __int8 byte_44058c[12];
  unsigned __int8 byte_440598[12];
  unsigned __int8 byte_4405a4[12]; // its end is not proven
  unsigned __int8 byte_4405b0[12];
  unsigned __int8 byte_4405bc[24];
  unsigned __int8 byte_4405d4[12]; // its end is not proven
  unsigned __int8 byte_4405e0[12];
  unsigned __int8 byte_4405ec[12];
  unsigned __int8 byte_4405f8[12];
  unsigned __int8 byte_440604[12]; // its end is not proven
  unsigned __int8 byte_440610[12];
  unsigned __int8 byte_44061c[12];
  unsigned __int8 byte_440628[12];
  unsigned __int8 byte_440634[12]; // its end is not proven
  unsigned __int8 byte_440640[12];
  unsigned __int8 byte_44064c[12];
  unsigned __int8 byte_440658[12];
  unsigned __int8 byte_440664[12]; // its end is not proven
  unsigned __int8 byte_440670[16]; // its end is not proven
  unsigned __int8 byte_440680[16]; // its end is not proven
  unsigned __int8 byte_440690[16]; // its end is not proven
  unsigned __int8 byte_4406a0[16]; // its end is not proven
  unsigned __int8 byte_4406b0[12];
  unsigned __int8 byte_4406bc[12];
  unsigned __int8 byte_4406c8[12];
  unsigned __int8 byte_4406d4[12]; // its end is not proven
  unsigned __int8 byte_4406e0[12];
  unsigned __int8 byte_4406ec[12];
  unsigned __int8 byte_4406f8[12];
  unsigned __int8 byte_440704[12]; // its end is not proven
  unsigned __int8 byte_440710[12];
  unsigned __int8 byte_44071c[12];
  unsigned __int8 byte_440728[12];
  unsigned __int8 byte_440734[12]; // its end is not proven
  unsigned __int8 byte_440740[24];
  unsigned __int8 byte_440758[12];
  unsigned __int8 byte_440764[24];
  unsigned __int8 byte_44077c[12];
  unsigned __int8 byte_440788[12];
  unsigned __int8 byte_440794[24];
  unsigned __int8 byte_4407ac[16];
  unsigned __int8 byte_4407bc[12];
  unsigned __int8 byte_4407c8[12];
  unsigned __int8 byte_4407d4[12]; // its end is not proven
  unsigned __int8 byte_4407e0[12];
  unsigned __int8 byte_4407ec[12];
  unsigned __int8 byte_4407f8[12];
  unsigned __int8 byte_440804[24];
  unsigned __int8 byte_44081c[12];
  unsigned __int8 byte_440828[8];
  void *more_440830[1];
  unsigned __int8 more_440834[4];
  unsigned __int8 byte_440838[12];
  unsigned __int8 byte_440844[12]; // its end is not proven
  unsigned __int8 byte_440850[12];
  unsigned __int8 byte_44085c[12];
  unsigned __int8 byte_440868[12];
  unsigned __int8 byte_440874[12]; // its end is not proven
  unsigned __int8 byte_440880[12];
  unsigned __int8 byte_44088c[16];
  unsigned __int8 byte_44089c[12];
  unsigned __int8 byte_4408a8[12];
  unsigned __int8 byte_4408b4[12]; // its end is not proven
  unsigned __int8 byte_4408c0[12];
  unsigned __int8 byte_4408cc[12];
  unsigned __int8 byte_4408d8[12];
  unsigned __int8 byte_4408e4[24];
  unsigned __int8 byte_4408fc[16];
  unsigned __int8 byte_44090c[12];
  unsigned __int8 byte_440918[12];
  unsigned __int8 byte_440924[12]; // its end is not proven
  unsigned __int8 byte_440930[12];
  unsigned __int8 byte_44093c[24];
  unsigned __int8 byte_440954[16];
  unsigned __int8 byte_440964[12]; // its end is not proven
  unsigned __int8 byte_440970[12];
  unsigned __int8 byte_44097c[12];
  unsigned __int8 byte_440988[24]; // its end is not proven
  unsigned __int8 byte_4409a0[16]; // its end is not proven
  unsigned __int8 byte_4409b0[12];
  unsigned __int8 byte_4409bc[12];
  unsigned __int8 byte_4409c8[12];
  unsigned __int8 byte_4409d4[16];
  unsigned __int8 byte_4409e4[12]; // its end is not proven
  unsigned __int8 byte_4409f0[12];
  unsigned __int8 byte_4409fc[12];
  unsigned __int8 byte_440a08[16];
  unsigned __int8 byte_440a18[12];
  unsigned __int8 byte_440a24[12]; // its end is not proven
  unsigned __int8 byte_440a30[12];
  unsigned __int8 byte_440a3c[12];
  unsigned __int8 byte_440a48[12];
  unsigned __int8 byte_440a54[12]; // its end is not proven
  unsigned __int8 byte_440a60[12];
  unsigned __int8 byte_440a6c[12];
  unsigned __int8 byte_440a78[12];
  unsigned __int8 byte_440a84[12]; // its end is not proven
  unsigned __int8 byte_440a90[12];
  unsigned __int8 byte_440a9c[12];
  unsigned __int8 byte_440aa8[12];
  unsigned __int8 byte_440ab4[12]; // its end is not proven
  unsigned __int8 byte_440ac0[12];
  unsigned __int8 byte_440acc[12];
  unsigned __int8 byte_440ad8[12];
  unsigned __int8 byte_440ae4[12]; // its end is not proven
  unsigned __int8 byte_440af0[12];
  unsigned __int8 byte_440afc[12];
  unsigned __int8 byte_440b08[12];
  unsigned __int8 byte_440b14[12]; // its end is not proven
  unsigned __int8 byte_440b20[16]; // its end is not proven
  unsigned __int8 byte_440b30[8];
  unsigned __int8 byte_440b38[12];
  unsigned __int8 byte_440b44[12]; // its end is not proven
  unsigned __int8 byte_440b50[12];
  unsigned __int8 byte_440b5c[12];
  unsigned __int8 byte_440b68[12];
  unsigned __int8 byte_440b74[12]; // its end is not proven
  unsigned __int8 byte_440b80[12];
  unsigned __int8 byte_440b8c[12];
  unsigned __int8 byte_440b98[12];
  unsigned __int8 byte_440ba4[12]; // its end is not proven
  unsigned __int8 byte_440bb0[12];
  unsigned __int8 byte_440bbc[12];
  unsigned __int8 byte_440bc8[12];
  unsigned __int8 byte_440bd4[12]; // its end is not proven
  unsigned __int8 byte_440be0[12];
  unsigned __int8 byte_440bec[12];
  unsigned __int8 byte_440bf8[12];
  unsigned __int8 byte_440c04[24];
  unsigned __int8 byte_440c1c[24];
  unsigned __int8 byte_440c34[12]; // its end is not proven
  unsigned __int8 byte_440c40[12];
  unsigned __int8 byte_440c4c[12];
  unsigned __int8 byte_440c58[24]; // its end is not proven
  unsigned __int8 byte_440c70[12];
  unsigned __int8 byte_440c7c[12];
  unsigned __int8 byte_440c88[12];
  unsigned __int8 byte_440c94[12]; // its end is not proven
  unsigned __int8 byte_440ca0[12];
  unsigned __int8 byte_440cac[12];
  unsigned __int8 byte_440cb8[12];
  unsigned __int8 byte_440cc4[12]; // its end is not proven
  unsigned __int8 byte_440cd0[12];
  unsigned __int8 byte_440cdc[16];
  unsigned __int8 byte_440cec[12];
  unsigned __int8 byte_440cf8[12];
  unsigned __int8 byte_440d04[12]; // its end is not proven
  unsigned __int8 byte_440d10[12];
  unsigned __int8 byte_440d1c[12];
  unsigned __int8 byte_440d28[12];
  unsigned __int8 byte_440d34[12]; // its end is not proven
  unsigned __int8 byte_440d40[12];
  unsigned __int8 byte_440d4c[12];
  unsigned __int8 byte_440d58[12];
  unsigned __int8 byte_440d64[12]; // its end is not proven
  unsigned __int8 byte_440d70[12];
  unsigned __int8 byte_440d7c[12];
  unsigned __int8 byte_440d88[12];
  unsigned __int8 byte_440d94[12]; // its end is not proven
  unsigned __int8 byte_440da0[12];
  unsigned __int8 byte_440dac[12];
  unsigned __int8 byte_440db8[12];
  unsigned __int8 byte_440dc4[12]; // its end is not proven
  unsigned __int8 byte_440dd0[12];
  unsigned __int8 byte_440ddc[12];
  unsigned __int8 byte_440de8[12];
  unsigned __int8 byte_440df4[12]; // its end is not proven
  unsigned __int8 byte_440e00[12];
  unsigned __int8 byte_440e0c[12];
  unsigned __int8 byte_440e18[12];
  unsigned __int8 byte_440e24[12]; // its end is not proven
  unsigned __int8 byte_440e30[12];
  unsigned __int8 byte_440e3c[12];
  unsigned __int8 byte_440e48[12];
  unsigned __int8 byte_440e54[12]; // its end is not proven
  unsigned __int8 byte_440e60[12];
  unsigned __int8 byte_440e6c[12];
  unsigned __int8 byte_440e78[12];
  unsigned __int8 byte_440e84[12]; // its end is not proven
  unsigned __int8 byte_440e90[12];
  unsigned __int8 byte_440e9c[12];
  unsigned __int8 byte_440ea8[12];
  unsigned __int8 byte_440eb4[12]; // its end is not proven
  unsigned __int8 byte_440ec0[12];
  unsigned __int8 byte_440ecc[12];
  unsigned __int8 byte_440ed8[12];
  unsigned __int8 byte_440ee4[12]; // its end is not proven
  unsigned __int8 byte_440ef0[12];
  unsigned __int8 byte_440efc[12];
  unsigned __int8 byte_440f08[12];
  unsigned __int8 byte_440f14[12]; // its end is not proven
  unsigned __int8 byte_440f20[12];
  unsigned __int8 byte_440f2c[12];
  unsigned __int8 byte_440f38[12];
  unsigned __int8 byte_440f44[12]; // its end is not proven
  unsigned __int8 byte_440f50[12];
  unsigned __int8 byte_440f5c[12];
  unsigned __int8 byte_440f68[12];
  unsigned __int8 byte_440f74[12]; // its end is not proven
  unsigned __int8 byte_440f80[12];
  unsigned __int8 byte_440f8c[12];
  unsigned __int8 byte_440f98[12];
  unsigned __int8 byte_440fa4[12]; // its end is not proven
  unsigned __int8 byte_440fb0[12];
  unsigned __int8 byte_440fbc[12];
  unsigned __int8 byte_440fc8[16];
  unsigned __int8 byte_440fd8[12];
  unsigned __int8 byte_440fe4[12]; // its end is not proven
  unsigned __int8 byte_440ff0[12];
  unsigned __int8 byte_440ffc[12];
  unsigned __int8 byte_441008[12];
  unsigned __int8 byte_441014[12]; // its end is not proven
  unsigned __int8 byte_441020[12];
  unsigned __int8 byte_44102c[12];
  unsigned __int8 byte_441038[12];
  unsigned __int8 byte_441044[12]; // its end is not proven
  unsigned __int8 byte_441050[12];
  unsigned __int8 byte_44105c[12];
  unsigned __int8 byte_441068[12];
  unsigned __int8 byte_441074[12]; // its end is not proven
  unsigned __int8 byte_441080[12];
  unsigned __int8 byte_44108c[12];
  unsigned __int8 byte_441098[12];
  unsigned __int8 byte_4410a4[12]; // its end is not proven
  unsigned __int8 byte_4410b0[12];
  unsigned __int8 byte_4410bc[12];
  unsigned __int8 byte_4410c8[16];
  unsigned __int8 byte_4410d8[16];
  unsigned __int8 byte_4410e8[16];
  unsigned __int8 byte_4410f8[12];
  unsigned __int8 byte_441104[12]; // its end is not proven
  unsigned __int8 byte_441110[12];
  unsigned __int8 byte_44111c[12];
  unsigned __int8 byte_441128[12];
  unsigned __int8 byte_441134[12]; // its end is not proven
  unsigned __int8 byte_441140[12];
  unsigned __int8 byte_44114c[12];
  unsigned __int8 byte_441158[16];
  unsigned __int8 byte_441168[16];
  unsigned __int8 byte_441178[16];
  unsigned __int8 byte_441188[16];
  unsigned __int8 byte_441198[16];
  unsigned __int8 byte_4411a8[16];
  unsigned __int8 byte_4411b8[12];
  unsigned __int8 byte_4411c4[24];
  unsigned __int8 byte_4411dc[24];
  unsigned __int8 byte_4411f4[24];
  unsigned __int8 byte_44120c[24];
  unsigned __int8 byte_441224[12]; // its end is not proven
  unsigned __int8 byte_441230[12];
  unsigned __int8 byte_44123c[12];
  unsigned __int8 byte_441248[16];
  unsigned __int8 byte_441258[12];
  unsigned __int8 byte_441264[12]; // its end is not proven
  unsigned __int8 byte_441270[12];
  unsigned __int8 byte_44127c[12];
  unsigned __int8 byte_441288[12];
  unsigned __int8 byte_441294[12]; // its end is not proven
  unsigned __int8 byte_4412a0[12];
  unsigned __int8 byte_4412ac[12];
  unsigned __int8 byte_4412b8[24]; // its end is not proven
  unsigned __int8 byte_4412d0[24];
  unsigned __int8 byte_4412e8[12];
  unsigned __int8 byte_4412f4[12]; // its end is not proven
  unsigned __int8 byte_441300[16]; // its end is not proven
  unsigned __int8 byte_441310[16]; // its end is not proven
  unsigned __int8 byte_441320[12];
  unsigned __int8 byte_44132c[12];
  unsigned __int8 byte_441338[12];
  unsigned __int8 byte_441344[12]; // its end is not proven
  unsigned __int8 byte_441350[12];
  unsigned __int8 byte_44135c[12];
  void *more_441368[1];
  void *off_44136c[1]; // its end is not proven
  void *off_441370[6]; // its end is not proven
  unsigned __int8 more_441388[16];
  void *more_441398[1];
  unsigned __int8 more_44139c[4];
  void *more_4413a0[1];
  unsigned __int8 more_4413a4[4];
  void *more_4413a8[1];
  unsigned __int8 more_4413ac[4];
  void *more_4413b0[1];
  unsigned __int8 more_4413b4[4];
  void *more_4413b8[1];
  unsigned __int8 more_4413bc[4];
  void *more_4413c0[1];
  unsigned __int8 more_4413c4[4];
  void *more_4413c8[1];
  unsigned __int8 more_4413cc[4];
  void *more_4413d0[1];
  unsigned __int8 more_4413d4[4];
  void *more_4413d8[1];
  unsigned __int8 more_4413dc[4];
  void *more_4413e0[1];
  unsigned __int8 more_4413e4[4];
  void *more_4413e8[1];
  unsigned __int8 more_4413ec[4];
  void *more_4413f0[1];
  unsigned __int8 more_4413f4[4];
  void *more_4413f8[1];
  unsigned __int8 more_4413fc[4];
  void *more_441400[1];
  unsigned __int8 more_441404[4];
  void *more_441408[1];
  unsigned __int8 more_44140c[4];
  void *more_441410[1];
  unsigned __int8 more_441414[4];
  void *more_441418[1];
  unsigned __int8 more_44141c[4];
  void *more_441420[1];
  unsigned __int8 more_441424[4];
  void *more_441428[1];
  unsigned __int8 more_44142c[4];
  void *more_441430[1];
  unsigned __int8 more_441434[4];
  void *more_441438[1];
  unsigned __int8 more_44143c[4];
  void *more_441440[1];
  unsigned __int8 more_441444[4];
  void *more_441448[1];
  unsigned __int8 more_44144c[4];
  void *more_441450[1];
  unsigned __int8 more_441454[4];
  void *more_441458[1];
  unsigned __int8 more_44145c[4];
  void *more_441460[1];
  unsigned __int8 more_441464[4];
  void *more_441468[1];
  unsigned __int8 more_44146c[4];
  void *more_441470[1];
  unsigned __int8 more_441474[4];
  void *more_441478[1];
  unsigned __int8 more_44147c[4];
  void *more_441480[1];
  unsigned __int8 more_441484[4];
  void *more_441488[1];
  unsigned __int8 more_44148c[4];
  void *more_441490[1];
  unsigned __int8 more_441494[4];
  void *more_441498[1];
  unsigned __int8 more_44149c[4];
  void *more_4414a0[1];
  unsigned __int8 more_4414a4[4];
  void *more_4414a8[1];
  unsigned __int8 more_4414ac[4];
  void *more_4414b0[1];
  unsigned __int8 more_4414b4[4];
  void *more_4414b8[1];
  unsigned __int8 more_4414bc[4];
  void *more_4414c0[1];
  unsigned __int8 more_4414c4[4];
  void *more_4414c8[1];
  unsigned __int8 more_4414cc[4];
  void *more_4414d0[1];
  unsigned __int8 more_4414d4[4];
  void *more_4414d8[1];
  unsigned __int8 more_4414dc[4];
  void *more_4414e0[1];
  unsigned __int8 more_4414e4[4];
  void *more_4414e8[1];
  unsigned __int8 more_4414ec[4];
  void *more_4414f0[1];
  unsigned __int8 more_4414f4[4];
  void *more_4414f8[1];
  unsigned __int8 more_4414fc[4];
  void *more_441500[1];
  unsigned __int8 more_441504[4];
  void *more_441508[1];
  unsigned __int8 more_44150c[4];
  void *more_441510[1];
  unsigned __int8 more_441514[4];
  void *more_441518[1];
  unsigned __int8 more_44151c[4];
  void *more_441520[1];
  unsigned __int8 more_441524[4];
  void *more_441528[1];
  unsigned __int8 more_44152c[4];
  void *more_441530[1];
  unsigned __int8 more_441534[4];
  void *more_441538[1];
  unsigned __int8 more_44153c[4];
  void *more_441540[1];
  unsigned __int8 more_441544[4];
  void *more_441548[1];
  unsigned __int8 more_44154c[4];
  void *more_441550[1];
  unsigned __int8 more_441554[4];
  void *more_441558[1];
  unsigned __int8 more_44155c[4];
  void *more_441560[1];
  unsigned __int8 more_441564[4];
  void *more_441568[1];
  unsigned __int8 more_44156c[4];
  void *more_441570[1];
  unsigned __int8 more_441574[4];
  void *more_441578[1];
  unsigned __int8 more_44157c[4];
  void *more_441580[1];
  unsigned __int8 more_441584[4];
  void *more_441588[1];
  unsigned __int8 more_44158c[4];
  void *more_441590[1];
  unsigned __int8 more_441594[4];
  void *more_441598[1];
  unsigned __int8 more_44159c[4];
  void *more_4415a0[1];
  unsigned __int8 more_4415a4[4];
  void *more_4415a8[1];
  unsigned __int8 more_4415ac[4];
  void *more_4415b0[1];
  unsigned __int8 more_4415b4[4];
  void *more_4415b8[1];
  unsigned __int8 more_4415bc[4];
  void *more_4415c0[1];
  unsigned __int8 more_4415c4[4];
  void *more_4415c8[1];
  unsigned __int8 more_4415cc[4];
  void *more_4415d0[1];
  unsigned __int8 more_4415d4[4];
  void *more_4415d8[1];
  unsigned __int8 more_4415dc[4];
  void *more_4415e0[1];
  unsigned __int8 more_4415e4[4];
  void *more_4415e8[1];
  unsigned __int8 more_4415ec[4];
  void *more_4415f0[1];
  unsigned __int8 more_4415f4[4];
  void *more_4415f8[1];
  unsigned __int8 more_4415fc[4];
  void *more_441600[1];
  unsigned __int8 more_441604[4];
  void *more_441608[1];
  unsigned __int8 more_44160c[4];
  void *more_441610[1];
  unsigned __int8 more_441614[4];
  void *more_441618[1];
  unsigned __int8 more_44161c[4];
  void *more_441620[1];
  unsigned __int8 more_441624[4];
  void *more_441628[1];
  unsigned __int8 more_44162c[4];
  void *more_441630[1];
  unsigned __int8 more_441634[4];
  void *more_441638[1];
  unsigned __int8 more_44163c[4];
  void *more_441640[1];
  unsigned __int8 more_441644[4];
  void *more_441648[1];
  unsigned __int8 more_44164c[4];
  void *more_441650[1];
  unsigned __int8 more_441654[4];
  void *more_441658[1];
  unsigned __int8 more_44165c[4];
  void *more_441660[1];
  unsigned __int8 more_441664[4];
  void *more_441668[1];
  unsigned __int8 more_44166c[4];
  void *more_441670[1];
  unsigned __int8 more_441674[4];
  void *more_441678[1];
  unsigned __int8 more_44167c[4];
  void *more_441680[1];
  unsigned __int8 more_441684[4];
  void *more_441688[1];
  unsigned __int8 more_44168c[4];
  void *more_441690[1];
  unsigned __int8 more_441694[4];
  void *more_441698[1];
  unsigned __int8 more_44169c[4];
  void *more_4416a0[1];
  unsigned __int8 more_4416a4[4];
  void *more_4416a8[1];
  unsigned __int8 more_4416ac[4];
  void *more_4416b0[1];
  unsigned __int8 more_4416b4[4];
  void *more_4416b8[1];
  unsigned __int8 more_4416bc[4];
  void *more_4416c0[1];
  unsigned __int8 more_4416c4[4];
  void *more_4416c8[1];
  unsigned __int8 more_4416cc[4];
  void *more_4416d0[1];
  unsigned __int8 more_4416d4[4];
  void *more_4416d8[1];
  unsigned __int8 more_4416dc[4];
  void *more_4416e0[1];
  unsigned __int8 more_4416e4[4];
  void *more_4416e8[1];
  unsigned __int8 more_4416ec[4];
  void *more_4416f0[1];
  unsigned __int8 more_4416f4[4];
  void *more_4416f8[1];
  unsigned __int8 more_4416fc[4];
  void *more_441700[1];
  unsigned __int8 more_441704[4];
  void *more_441708[1];
  unsigned __int8 more_44170c[4];
  void *more_441710[1];
  unsigned __int8 more_441714[60];
};
extern struct data_43e168 data_43e168;
#define off_43e168 data_43e168.off_43e168
#define off_43e1e4 data_43e168.off_43e1e4
#define off_43e1f0 data_43e168.off_43e1f0
#define off_43e218 data_43e168.off_43e218
#define off_43e230 data_43e168.off_43e230
#define off_43e23c data_43e168.off_43e23c
#define off_43e248 data_43e168.off_43e248
#define off_43e280 data_43e168.off_43e280
#define off_43e2b0 data_43e168.off_43e2b0
#define off_43e2ec data_43e168.off_43e2ec
#define off_43e31c data_43e168.off_43e31c
#define off_43e340 data_43e168.off_43e340
#define off_43e3e8 data_43e168.off_43e3e8
#define byte_43e4d8 data_43e168.byte_43e4d8
#define byte_43e588 data_43e168.byte_43e588
#define off_43e69c data_43e168.off_43e69c
#define off_43e6c8 data_43e168.off_43e6c8
#define off_43e6f4 data_43e168.off_43e6f4
#define off_43e734 data_43e168.off_43e734
#define off_43e774 data_43e168.off_43e774
#define off_43e788 data_43e168.off_43e788
#define off_43e7c4 data_43e168.off_43e7c4
#define off_43e7f4 data_43e168.off_43e7f4
#define off_43e818 data_43e168.off_43e818
#define off_43e834 data_43e168.off_43e834
#define off_43e850 data_43e168.off_43e850
#define off_43e868 data_43e168.off_43e868
#define off_43e880 data_43e168.off_43e880
#define off_43e8b4 data_43e168.off_43e8b4
#define off_43e8e8 data_43e168.off_43e8e8
#define off_43e91c data_43e168.off_43e91c
#define off_43e948 data_43e168.off_43e948
#define off_43e984 data_43e168.off_43e984
#define off_43e9b4 data_43e168.off_43e9b4
#define off_43e9d8 data_43e168.off_43e9d8
#define off_43e9f4 data_43e168.off_43e9f4
#define off_43ea10 data_43e168.off_43ea10
#define off_43ea28 data_43e168.off_43ea28
#define off_43ea40 data_43e168.off_43ea40
#define off_43ea74 data_43e168.off_43ea74
#define off_43eaa8 data_43e168.off_43eaa8
#define off_43eadc data_43e168.off_43eadc
#define off_43eb08 data_43e168.off_43eb08
#define byte_43ecec data_43e168.byte_43ecec
#define byte_43ecf0 data_43e168.byte_43ecf0
#define byte_43ed0c data_43e168.byte_43ed0c
#define off_43ed1c data_43e168.off_43ed1c
#define off_43ed38 data_43e168.off_43ed38
#define off_43ed54 data_43e168.off_43ed54
#define off_43ed6c data_43e168.off_43ed6c
#define off_43ed84 data_43e168.off_43ed84
#define off_43edb8 data_43e168.off_43edb8
#define off_43edec data_43e168.off_43edec
#define off_43ee20 data_43e168.off_43ee20
#define off_43ee4c data_43e168.off_43ee4c
#define dword_43f2b8 data_43e168.dword_43f2b8
#define off_43f9d8 data_43e168.off_43f9d8
#define dword_43f9dc data_43e168.dword_43f9dc
#define byte_440100 data_43e168.byte_440100
#define byte_440108 data_43e168.byte_440108
#define byte_440110 data_43e168.byte_440110
#define byte_440120 data_43e168.byte_440120
#define byte_440128 data_43e168.byte_440128
#define byte_440130 data_43e168.byte_440130
#define byte_440138 data_43e168.byte_440138
#define byte_440140 data_43e168.byte_440140
#define byte_440148 data_43e168.byte_440148
#define byte_440150 data_43e168.byte_440150
#define byte_440158 data_43e168.byte_440158
#define byte_440160 data_43e168.byte_440160
#define byte_440168 data_43e168.byte_440168
#define byte_440170 data_43e168.byte_440170
#define byte_440178 data_43e168.byte_440178
#define byte_440180 data_43e168.byte_440180
#define byte_440188 data_43e168.byte_440188
#define byte_440190 data_43e168.byte_440190
#define byte_440198 data_43e168.byte_440198
#define byte_4401a0 data_43e168.byte_4401a0
#define byte_4401a8 data_43e168.byte_4401a8
#define byte_4401b0 data_43e168.byte_4401b0
#define byte_4401b8 data_43e168.byte_4401b8
#define byte_4401c0 data_43e168.byte_4401c0
#define byte_4401c8 data_43e168.byte_4401c8
#define byte_4401d0 data_43e168.byte_4401d0
#define byte_4401d8 data_43e168.byte_4401d8
#define byte_4401e0 data_43e168.byte_4401e0
#define byte_4401e8 data_43e168.byte_4401e8
#define byte_4401f0 data_43e168.byte_4401f0
#define byte_4401f8 data_43e168.byte_4401f8
#define byte_440200 data_43e168.byte_440200
#define byte_440208 data_43e168.byte_440208
#define byte_440210 data_43e168.byte_440210
#define byte_440218 data_43e168.byte_440218
#define byte_440220 data_43e168.byte_440220
#define byte_440228 data_43e168.byte_440228
#define byte_440230 data_43e168.byte_440230
#define byte_440238 data_43e168.byte_440238
#define byte_440240 data_43e168.byte_440240
#define byte_440248 data_43e168.byte_440248
#define byte_440250 data_43e168.byte_440250
#define byte_440258 data_43e168.byte_440258
#define byte_440260 data_43e168.byte_440260
#define byte_440268 data_43e168.byte_440268
#define byte_440270 data_43e168.byte_440270
#define byte_440278 data_43e168.byte_440278
#define byte_440280 data_43e168.byte_440280
#define byte_440288 data_43e168.byte_440288
#define byte_440290 data_43e168.byte_440290
#define byte_440298 data_43e168.byte_440298
#define byte_4402a0 data_43e168.byte_4402a0
#define byte_4402a8 data_43e168.byte_4402a8
#define byte_4402b0 data_43e168.byte_4402b0
#define byte_4402b8 data_43e168.byte_4402b8
#define byte_4402c0 data_43e168.byte_4402c0
#define byte_4402c8 data_43e168.byte_4402c8
#define byte_4402d0 data_43e168.byte_4402d0
#define byte_4402d8 data_43e168.byte_4402d8
#define byte_4402e0 data_43e168.byte_4402e0
#define byte_4402e8 data_43e168.byte_4402e8
#define byte_4402f0 data_43e168.byte_4402f0
#define byte_4402f8 data_43e168.byte_4402f8
#define byte_440300 data_43e168.byte_440300
#define byte_440308 data_43e168.byte_440308
#define byte_440310 data_43e168.byte_440310
#define byte_44031c data_43e168.byte_44031c
#define byte_440328 data_43e168.byte_440328
#define byte_440334 data_43e168.byte_440334
#define byte_440340 data_43e168.byte_440340
#define byte_44034c data_43e168.byte_44034c
#define byte_440358 data_43e168.byte_440358
#define byte_440364 data_43e168.byte_440364
#define byte_440370 data_43e168.byte_440370
#define byte_44037c data_43e168.byte_44037c
#define byte_440388 data_43e168.byte_440388
#define byte_440394 data_43e168.byte_440394
#define byte_4403a0 data_43e168.byte_4403a0
#define byte_4403ac data_43e168.byte_4403ac
#define byte_4403b8 data_43e168.byte_4403b8
#define byte_4403c4 data_43e168.byte_4403c4
#define byte_4403d0 data_43e168.byte_4403d0
#define byte_4403dc data_43e168.byte_4403dc
#define byte_4403e8 data_43e168.byte_4403e8
#define byte_4403f4 data_43e168.byte_4403f4
#define byte_440400 data_43e168.byte_440400
#define byte_44040c data_43e168.byte_44040c
#define byte_440418 data_43e168.byte_440418
#define byte_440424 data_43e168.byte_440424
#define byte_440430 data_43e168.byte_440430
#define byte_44043c data_43e168.byte_44043c
#define byte_440448 data_43e168.byte_440448
#define byte_440454 data_43e168.byte_440454
#define byte_440460 data_43e168.byte_440460
#define byte_44046c data_43e168.byte_44046c
#define byte_440478 data_43e168.byte_440478
#define byte_440484 data_43e168.byte_440484
#define byte_440490 data_43e168.byte_440490
#define byte_44049c data_43e168.byte_44049c
#define byte_4404a8 data_43e168.byte_4404a8
#define byte_4404b4 data_43e168.byte_4404b4
#define byte_4404c0 data_43e168.byte_4404c0
#define byte_4404cc data_43e168.byte_4404cc
#define byte_4404d8 data_43e168.byte_4404d8
#define byte_4404e4 data_43e168.byte_4404e4
#define byte_4404f0 data_43e168.byte_4404f0
#define byte_440508 data_43e168.byte_440508
#define byte_440514 data_43e168.byte_440514
#define byte_440520 data_43e168.byte_440520
#define byte_44052c data_43e168.byte_44052c
#define byte_440538 data_43e168.byte_440538
#define byte_440544 data_43e168.byte_440544
#define byte_440550 data_43e168.byte_440550
#define byte_44055c data_43e168.byte_44055c
#define byte_440568 data_43e168.byte_440568
#define byte_440574 data_43e168.byte_440574
#define byte_440580 data_43e168.byte_440580
#define byte_44058c data_43e168.byte_44058c
#define byte_440598 data_43e168.byte_440598
#define byte_4405a4 data_43e168.byte_4405a4
#define byte_4405b0 data_43e168.byte_4405b0
#define byte_4405bc data_43e168.byte_4405bc
#define byte_4405d4 data_43e168.byte_4405d4
#define byte_4405e0 data_43e168.byte_4405e0
#define byte_4405ec data_43e168.byte_4405ec
#define byte_4405f8 data_43e168.byte_4405f8
#define byte_440604 data_43e168.byte_440604
#define byte_440610 data_43e168.byte_440610
#define byte_44061c data_43e168.byte_44061c
#define byte_440628 data_43e168.byte_440628
#define byte_440634 data_43e168.byte_440634
#define byte_440640 data_43e168.byte_440640
#define byte_44064c data_43e168.byte_44064c
#define byte_440658 data_43e168.byte_440658
#define byte_440664 data_43e168.byte_440664
#define byte_440670 data_43e168.byte_440670
#define byte_440680 data_43e168.byte_440680
#define byte_440690 data_43e168.byte_440690
#define byte_4406a0 data_43e168.byte_4406a0
#define byte_4406b0 data_43e168.byte_4406b0
#define byte_4406bc data_43e168.byte_4406bc
#define byte_4406c8 data_43e168.byte_4406c8
#define byte_4406d4 data_43e168.byte_4406d4
#define byte_4406e0 data_43e168.byte_4406e0
#define byte_4406ec data_43e168.byte_4406ec
#define byte_4406f8 data_43e168.byte_4406f8
#define byte_440704 data_43e168.byte_440704
#define byte_440710 data_43e168.byte_440710
#define byte_44071c data_43e168.byte_44071c
#define byte_440728 data_43e168.byte_440728
#define byte_440734 data_43e168.byte_440734
#define byte_440740 data_43e168.byte_440740
#define byte_440758 data_43e168.byte_440758
#define byte_440764 data_43e168.byte_440764
#define byte_44077c data_43e168.byte_44077c
#define byte_440788 data_43e168.byte_440788
#define byte_440794 data_43e168.byte_440794
#define byte_4407ac data_43e168.byte_4407ac
#define byte_4407bc data_43e168.byte_4407bc
#define byte_4407c8 data_43e168.byte_4407c8
#define byte_4407d4 data_43e168.byte_4407d4
#define byte_4407e0 data_43e168.byte_4407e0
#define byte_4407ec data_43e168.byte_4407ec
#define byte_4407f8 data_43e168.byte_4407f8
#define byte_440804 data_43e168.byte_440804
#define byte_44081c data_43e168.byte_44081c
#define byte_440828 data_43e168.byte_440828
#define byte_440838 data_43e168.byte_440838
#define byte_440844 data_43e168.byte_440844
#define byte_440850 data_43e168.byte_440850
#define byte_44085c data_43e168.byte_44085c
#define byte_440868 data_43e168.byte_440868
#define byte_440874 data_43e168.byte_440874
#define byte_440880 data_43e168.byte_440880
#define byte_44088c data_43e168.byte_44088c
#define byte_44089c data_43e168.byte_44089c
#define byte_4408a8 data_43e168.byte_4408a8
#define byte_4408b4 data_43e168.byte_4408b4
#define byte_4408c0 data_43e168.byte_4408c0
#define byte_4408cc data_43e168.byte_4408cc
#define byte_4408d8 data_43e168.byte_4408d8
#define byte_4408e4 data_43e168.byte_4408e4
#define byte_4408fc data_43e168.byte_4408fc
#define byte_44090c data_43e168.byte_44090c
#define byte_440918 data_43e168.byte_440918
#define byte_440924 data_43e168.byte_440924
#define byte_440930 data_43e168.byte_440930
#define byte_44093c data_43e168.byte_44093c
#define byte_440954 data_43e168.byte_440954
#define byte_440964 data_43e168.byte_440964
#define byte_440970 data_43e168.byte_440970
#define byte_44097c data_43e168.byte_44097c
#define byte_440988 data_43e168.byte_440988
#define byte_4409a0 data_43e168.byte_4409a0
#define byte_4409b0 data_43e168.byte_4409b0
#define byte_4409bc data_43e168.byte_4409bc
#define byte_4409c8 data_43e168.byte_4409c8
#define byte_4409d4 data_43e168.byte_4409d4
#define byte_4409e4 data_43e168.byte_4409e4
#define byte_4409f0 data_43e168.byte_4409f0
#define byte_4409fc data_43e168.byte_4409fc
#define byte_440a08 data_43e168.byte_440a08
#define byte_440a18 data_43e168.byte_440a18
#define byte_440a24 data_43e168.byte_440a24
#define byte_440a30 data_43e168.byte_440a30
#define byte_440a3c data_43e168.byte_440a3c
#define byte_440a48 data_43e168.byte_440a48
#define byte_440a54 data_43e168.byte_440a54
#define byte_440a60 data_43e168.byte_440a60
#define byte_440a6c data_43e168.byte_440a6c
#define byte_440a78 data_43e168.byte_440a78
#define byte_440a84 data_43e168.byte_440a84
#define byte_440a90 data_43e168.byte_440a90
#define byte_440a9c data_43e168.byte_440a9c
#define byte_440aa8 data_43e168.byte_440aa8
#define byte_440ab4 data_43e168.byte_440ab4
#define byte_440ac0 data_43e168.byte_440ac0
#define byte_440acc data_43e168.byte_440acc
#define byte_440ad8 data_43e168.byte_440ad8
#define byte_440ae4 data_43e168.byte_440ae4
#define byte_440af0 data_43e168.byte_440af0
#define byte_440afc data_43e168.byte_440afc
#define byte_440b08 data_43e168.byte_440b08
#define byte_440b14 data_43e168.byte_440b14
#define byte_440b20 data_43e168.byte_440b20
#define byte_440b30 data_43e168.byte_440b30
#define byte_440b38 data_43e168.byte_440b38
#define byte_440b44 data_43e168.byte_440b44
#define byte_440b50 data_43e168.byte_440b50
#define byte_440b5c data_43e168.byte_440b5c
#define byte_440b68 data_43e168.byte_440b68
#define byte_440b74 data_43e168.byte_440b74
#define byte_440b80 data_43e168.byte_440b80
#define byte_440b8c data_43e168.byte_440b8c
#define byte_440b98 data_43e168.byte_440b98
#define byte_440ba4 data_43e168.byte_440ba4
#define byte_440bb0 data_43e168.byte_440bb0
#define byte_440bbc data_43e168.byte_440bbc
#define byte_440bc8 data_43e168.byte_440bc8
#define byte_440bd4 data_43e168.byte_440bd4
#define byte_440be0 data_43e168.byte_440be0
#define byte_440bec data_43e168.byte_440bec
#define byte_440bf8 data_43e168.byte_440bf8
#define byte_440c04 data_43e168.byte_440c04
#define byte_440c1c data_43e168.byte_440c1c
#define byte_440c34 data_43e168.byte_440c34
#define byte_440c40 data_43e168.byte_440c40
#define byte_440c4c data_43e168.byte_440c4c
#define byte_440c58 data_43e168.byte_440c58
#define byte_440c70 data_43e168.byte_440c70
#define byte_440c7c data_43e168.byte_440c7c
#define byte_440c88 data_43e168.byte_440c88
#define byte_440c94 data_43e168.byte_440c94
#define byte_440ca0 data_43e168.byte_440ca0
#define byte_440cac data_43e168.byte_440cac
#define byte_440cb8 data_43e168.byte_440cb8
#define byte_440cc4 data_43e168.byte_440cc4
#define byte_440cd0 data_43e168.byte_440cd0
#define byte_440cdc data_43e168.byte_440cdc
#define byte_440cec data_43e168.byte_440cec
#define byte_440cf8 data_43e168.byte_440cf8
#define byte_440d04 data_43e168.byte_440d04
#define byte_440d10 data_43e168.byte_440d10
#define byte_440d1c data_43e168.byte_440d1c
#define byte_440d28 data_43e168.byte_440d28
#define byte_440d34 data_43e168.byte_440d34
#define byte_440d40 data_43e168.byte_440d40
#define byte_440d4c data_43e168.byte_440d4c
#define byte_440d58 data_43e168.byte_440d58
#define byte_440d64 data_43e168.byte_440d64
#define byte_440d70 data_43e168.byte_440d70
#define byte_440d7c data_43e168.byte_440d7c
#define byte_440d88 data_43e168.byte_440d88
#define byte_440d94 data_43e168.byte_440d94
#define byte_440da0 data_43e168.byte_440da0
#define byte_440dac data_43e168.byte_440dac
#define byte_440db8 data_43e168.byte_440db8
#define byte_440dc4 data_43e168.byte_440dc4
#define byte_440dd0 data_43e168.byte_440dd0
#define byte_440ddc data_43e168.byte_440ddc
#define byte_440de8 data_43e168.byte_440de8
#define byte_440df4 data_43e168.byte_440df4
#define byte_440e00 data_43e168.byte_440e00
#define byte_440e0c data_43e168.byte_440e0c
#define byte_440e18 data_43e168.byte_440e18
#define byte_440e24 data_43e168.byte_440e24
#define byte_440e30 data_43e168.byte_440e30
#define byte_440e3c data_43e168.byte_440e3c
#define byte_440e48 data_43e168.byte_440e48
#define byte_440e54 data_43e168.byte_440e54
#define byte_440e60 data_43e168.byte_440e60
#define byte_440e6c data_43e168.byte_440e6c
#define byte_440e78 data_43e168.byte_440e78
#define byte_440e84 data_43e168.byte_440e84
#define byte_440e90 data_43e168.byte_440e90
#define byte_440e9c data_43e168.byte_440e9c
#define byte_440ea8 data_43e168.byte_440ea8
#define byte_440eb4 data_43e168.byte_440eb4
#define byte_440ec0 data_43e168.byte_440ec0
#define byte_440ecc data_43e168.byte_440ecc
#define byte_440ed8 data_43e168.byte_440ed8
#define byte_440ee4 data_43e168.byte_440ee4
#define byte_440ef0 data_43e168.byte_440ef0
#define byte_440efc data_43e168.byte_440efc
#define byte_440f08 data_43e168.byte_440f08
#define byte_440f14 data_43e168.byte_440f14
#define byte_440f20 data_43e168.byte_440f20
#define byte_440f2c data_43e168.byte_440f2c
#define byte_440f38 data_43e168.byte_440f38
#define byte_440f44 data_43e168.byte_440f44
#define byte_440f50 data_43e168.byte_440f50
#define byte_440f5c data_43e168.byte_440f5c
#define byte_440f68 data_43e168.byte_440f68
#define byte_440f74 data_43e168.byte_440f74
#define byte_440f80 data_43e168.byte_440f80
#define byte_440f8c data_43e168.byte_440f8c
#define byte_440f98 data_43e168.byte_440f98
#define byte_440fa4 data_43e168.byte_440fa4
#define byte_440fb0 data_43e168.byte_440fb0
#define byte_440fbc data_43e168.byte_440fbc
#define byte_440fc8 data_43e168.byte_440fc8
#define byte_440fd8 data_43e168.byte_440fd8
#define byte_440fe4 data_43e168.byte_440fe4
#define byte_440ff0 data_43e168.byte_440ff0
#define byte_440ffc data_43e168.byte_440ffc
#define byte_441008 data_43e168.byte_441008
#define byte_441014 data_43e168.byte_441014
#define byte_441020 data_43e168.byte_441020
#define byte_44102c data_43e168.byte_44102c
#define byte_441038 data_43e168.byte_441038
#define byte_441044 data_43e168.byte_441044
#define byte_441050 data_43e168.byte_441050
#define byte_44105c data_43e168.byte_44105c
#define byte_441068 data_43e168.byte_441068
#define byte_441074 data_43e168.byte_441074
#define byte_441080 data_43e168.byte_441080
#define byte_44108c data_43e168.byte_44108c
#define byte_441098 data_43e168.byte_441098
#define byte_4410a4 data_43e168.byte_4410a4
#define byte_4410b0 data_43e168.byte_4410b0
#define byte_4410bc data_43e168.byte_4410bc
#define byte_4410c8 data_43e168.byte_4410c8
#define byte_4410d8 data_43e168.byte_4410d8
#define byte_4410e8 data_43e168.byte_4410e8
#define byte_4410f8 data_43e168.byte_4410f8
#define byte_441104 data_43e168.byte_441104
#define byte_441110 data_43e168.byte_441110
#define byte_44111c data_43e168.byte_44111c
#define byte_441128 data_43e168.byte_441128
#define byte_441134 data_43e168.byte_441134
#define byte_441140 data_43e168.byte_441140
#define byte_44114c data_43e168.byte_44114c
#define byte_441158 data_43e168.byte_441158
#define byte_441168 data_43e168.byte_441168
#define byte_441178 data_43e168.byte_441178
#define byte_441188 data_43e168.byte_441188
#define byte_441198 data_43e168.byte_441198
#define byte_4411a8 data_43e168.byte_4411a8
#define byte_4411b8 data_43e168.byte_4411b8
#define byte_4411c4 data_43e168.byte_4411c4
#define byte_4411dc data_43e168.byte_4411dc
#define byte_4411f4 data_43e168.byte_4411f4
#define byte_44120c data_43e168.byte_44120c
#define byte_441224 data_43e168.byte_441224
#define byte_441230 data_43e168.byte_441230
#define byte_44123c data_43e168.byte_44123c
#define byte_441248 data_43e168.byte_441248
#define byte_441258 data_43e168.byte_441258
#define byte_441264 data_43e168.byte_441264
#define byte_441270 data_43e168.byte_441270
#define byte_44127c data_43e168.byte_44127c
#define byte_441288 data_43e168.byte_441288
#define byte_441294 data_43e168.byte_441294
#define byte_4412a0 data_43e168.byte_4412a0
#define byte_4412ac data_43e168.byte_4412ac
#define byte_4412b8 data_43e168.byte_4412b8
#define byte_4412d0 data_43e168.byte_4412d0
#define byte_4412e8 data_43e168.byte_4412e8
#define byte_4412f4 data_43e168.byte_4412f4
#define byte_441300 data_43e168.byte_441300
#define byte_441310 data_43e168.byte_441310
#define byte_441320 data_43e168.byte_441320
#define byte_44132c data_43e168.byte_44132c
#define byte_441338 data_43e168.byte_441338
#define byte_441344 data_43e168.byte_441344
#define byte_441350 data_43e168.byte_441350
#define byte_44135c data_43e168.byte_44135c
#define off_44136c data_43e168.off_44136c
#define off_441370 data_43e168.off_441370
struct data_4417d4 { // next to each other, as in the program
  unsigned __int8 byte_4417d4[12]; // its end is not proven
  unsigned __int8 byte_4417e0[16]; // its end is not proven
};
extern struct data_4417d4 data_4417d4;
#define byte_4417d4 data_4417d4.byte_4417d4
#define byte_4417e0 data_4417d4.byte_4417e0
struct data_441808 { // next to each other, as in the program
  unsigned __int8 byte_441808[4];
  unsigned __int8 byte_44180c[4]; // its end is not proven
  unsigned __int8 unnamed_441810[4];
  unsigned __int8 byte_441814[4];
  unsigned __int8 byte_441818[4];
  unsigned __int8 byte_44181c[4]; // its end is not proven
  unsigned __int8 unnamed_441820[4];
  unsigned __int8 byte_441824[8];
  unsigned __int8 byte_44182c[4]; // its end is not proven
  unsigned __int8 unnamed_441830[4];
  unsigned __int8 byte_441834[4];
  unsigned __int8 byte_441838[4];
  unsigned __int8 byte_44183c[4]; // its end is not proven
};
extern struct data_441808 data_441808;
#define byte_441808 data_441808.byte_441808
#define byte_44180c data_441808.byte_44180c
#define byte_441814 data_441808.byte_441814
#define byte_441818 data_441808.byte_441818
#define byte_44181c data_441808.byte_44181c
#define byte_441824 data_441808.byte_441824
#define byte_44182c data_441808.byte_44182c
#define byte_441834 data_441808.byte_441834
#define byte_441838 data_441808.byte_441838
#define byte_44183c data_441808.byte_44183c
struct data_441d30 { // next to each other, as in the program
  void *off_441d30[3]; // its end is not proven
  unsigned __int8 byte_441d3c[60];
  unsigned __int8 byte_441d78[60];
  unsigned __int8 byte_441db4[20];
  unsigned __int8 byte_441dc8[16];
  unsigned __int8 byte_441dd8[8]; // its end is not proven
  unsigned __int8 byte_441de0[8];
  unsigned __int8 byte_441de8[8]; // its end is not proven
  unsigned __int8 byte_441df0[8];
  unsigned __int8 byte_441df8[8]; // its end is not proven
  unsigned __int8 byte_441e00[128]; // its end is not proven
  int dword_441e80[87];
  unsigned __int8 unnamed_441fdc[4];
};
extern struct data_441d30 data_441d30;
#define off_441d30 data_441d30.off_441d30
#define byte_441d3c data_441d30.byte_441d3c
#define byte_441d78 data_441d30.byte_441d78
#define byte_441db4 data_441d30.byte_441db4
#define byte_441dc8 data_441d30.byte_441dc8
#define byte_441dd8 data_441d30.byte_441dd8
#define byte_441de0 data_441d30.byte_441de0
#define byte_441de8 data_441d30.byte_441de8
#define byte_441df0 data_441d30.byte_441df0
#define byte_441df8 data_441d30.byte_441df8
#define byte_441e00 data_441d30.byte_441e00
#define dword_441e80 data_441d30.dword_441e80
#define unk_441e84 (*(int (*)[87])((char *)&data_441d30 + 340))
struct data_442c50 { // next to each other, as in the program
  unsigned __int8 byte_442c50[640]; // its end is not proven
  unsigned __int8 byte_442ed0[384]; // its end is not proven
  unsigned __int8 byte_443050[980];
  unsigned __int8 byte_443424[44]; // its end is not proven
  void *more_443450[1];
  unsigned __int8 more_443454[4];
  void *more_443458[1];
  unsigned __int8 more_44345c[4];
  void *more_443460[8];
  unsigned __int8 more_443480[4];
  void *more_443484[8];
  unsigned __int8 more_4434a4[8];
  void *more_4434ac[1];
  unsigned __int8 more_4434b0[4];
  void *more_4434b4[1];
  unsigned __int8 more_4434b8[4];
  void *more_4434bc[5];
  unsigned __int8 byte_4434d0[128];
  void *more_443550[1];
  unsigned __int8 more_443554[4];
  void *off_443558[1];
  void *off_44355c[15];
  unsigned __int8 byte_443598[16];
  unsigned __int8 byte_4435a8[24]; // its end is not proven
  unsigned __int8 byte_4435c0[12];
  void *more_4435cc[1];
  unsigned __int8 more_4435d0[4];
  unsigned __int8 byte_4435d4[24];
  unsigned __int8 byte_4435ec[24];
  unsigned __int8 byte_443604[24];
  unsigned __int8 byte_44361c[4]; // its end is not proven
  unsigned __int8 byte_443620[4];
  unsigned __int8 byte_443624[4];
  unsigned __int8 byte_443628[12];
  unsigned __int8 byte_443634[12]; // its end is not proven
  unsigned __int8 byte_443640[8];
  unsigned __int8 byte_443648[4];
  unsigned __int8 byte_44364c[4]; // its end is not proven
  unsigned __int16 word_443650[16];
  int dword_443670[2];
  unsigned __int8 unnamed_443678[72];
  void *off_4436c0[43]; // its end is not proven
  unsigned __int8 more_44376c[8];
  void *more_443774[44];
  unsigned __int8 more_443824[12];
};
extern struct data_442c50 data_442c50;
#define byte_442c50 data_442c50.byte_442c50
#define byte_442ed0 data_442c50.byte_442ed0
#define byte_443050 data_442c50.byte_443050
#define byte_443424 data_442c50.byte_443424
#define byte_4434d0 data_442c50.byte_4434d0
#define off_443558 data_442c50.off_443558
#define off_44355c data_442c50.off_44355c
#define byte_443598 data_442c50.byte_443598
#define byte_4435a8 data_442c50.byte_4435a8
#define byte_4435c0 data_442c50.byte_4435c0
#define byte_4435d4 data_442c50.byte_4435d4
#define byte_4435ec data_442c50.byte_4435ec
#define byte_443604 data_442c50.byte_443604
#define byte_44361c data_442c50.byte_44361c
#define byte_443620 data_442c50.byte_443620
#define byte_443624 data_442c50.byte_443624
#define byte_443628 data_442c50.byte_443628
#define byte_443634 data_442c50.byte_443634
#define byte_443640 data_442c50.byte_443640
#define byte_443648 data_442c50.byte_443648
#define byte_44364c data_442c50.byte_44364c
#define word_443650 data_442c50.word_443650
#define dword_443670 data_442c50.dword_443670
#define off_4436c0 data_442c50.off_4436c0
#define unk_44358c (*(_BYTE *)((char *)&data_442c50 + 2364))
struct data_443950 { // next to each other, as in the program
  unsigned __int8 byte_443950[8];
  unsigned __int8 byte_443958[8]; // its end is not proven
  unsigned __int8 byte_443960[8];
  unsigned __int8 byte_443968[8]; // its end is not proven
  unsigned __int8 byte_443970[8];
  unsigned __int8 byte_443978[8]; // its end is not proven
  unsigned __int8 byte_443980[8];
  unsigned __int8 byte_443988[16];
  unsigned __int8 byte_443998[16];
  unsigned __int8 byte_4439a8[16];
  unsigned __int8 byte_4439b8[20];
  unsigned __int8 byte_4439cc[20]; // its end is not proven
  unsigned __int8 byte_4439e0[16]; // its end is not proven
  unsigned __int8 byte_4439f0[20];
  unsigned __int8 byte_443a04[8];
  unsigned __int8 byte_443a0c[8];
  unsigned __int8 byte_443a14[8];
  unsigned __int8 byte_443a1c[8];
  unsigned __int8 byte_443a24[8];
  unsigned __int8 byte_443a2c[8];
  unsigned __int8 byte_443a34[8];
  unsigned __int8 byte_443a3c[8];
  unsigned __int8 byte_443a44[8];
  unsigned __int8 byte_443a4c[8];
  unsigned __int8 byte_443a54[8];
  unsigned __int8 byte_443a5c[8];
  unsigned __int8 byte_443a64[16];
  unsigned __int8 byte_443a74[20];
  unsigned __int8 byte_443a88[12];
  unsigned __int8 byte_443a94[12]; // its end is not proven
  unsigned __int8 byte_443aa0[12];
  unsigned __int8 byte_443aac[12];
  unsigned __int8 byte_443ab8[16];
  unsigned __int8 byte_443ac8[20];
  unsigned __int8 byte_443adc[16];
  unsigned __int8 byte_443aec[20]; // its end is not proven
  unsigned __int8 byte_443b00[20];
  unsigned __int8 byte_443b14[8];
  unsigned __int8 byte_443b1c[8];
  unsigned __int8 byte_443b24[20];
  unsigned __int8 byte_443b38[40]; // its end is not proven
  unsigned __int8 byte_443b60[20];
  unsigned __int8 byte_443b74[12]; // its end is not proven
  unsigned __int8 byte_443b80[8];
  void *off_443b88[20]; // its end is not proven
  unsigned __int8 byte_443bd8[64];
  unsigned __int8 byte_443c18[60];
  unsigned __int8 byte_443c54[60]; // its end is not proven
  unsigned __int8 byte_443c90[72];
  unsigned __int8 byte_443cd8[96];
  unsigned __int8 byte_443d38[76];
  unsigned __int8 byte_443d84[60]; // its end is not proven
  unsigned __int8 byte_443dc0[60];
  unsigned __int8 byte_443dfc[64];
  unsigned __int8 byte_443e3c[60];
  unsigned __int8 byte_443e78[64];
  unsigned __int8 byte_443eb8[80];
  unsigned __int8 byte_443f08[88]; // its end is not proven
  unsigned __int8 byte_443f60[72];
  unsigned __int8 byte_443fa8[80];
  unsigned __int8 byte_443ff8[20];
  unsigned __int8 byte_44400c[20]; // its end is not proven
  unsigned __int8 byte_444020[16]; // its end is not proven
  unsigned __int8 byte_444030[72];
  unsigned __int8 byte_444078[16];
  unsigned __int8 byte_444088[16];
  unsigned __int8 byte_444098[16];
  unsigned __int8 byte_4440a8[20];
  unsigned __int8 byte_4440bc[24];
  unsigned __int8 byte_4440d4[28]; // its end is not proven
  unsigned __int8 byte_4440f0[36];
  unsigned __int8 byte_444114[20];
  unsigned __int8 byte_444128[20];
  unsigned __int8 byte_44413c[24];
  unsigned __int8 byte_444154[24];
  unsigned __int8 byte_44416c[24];
  unsigned __int8 byte_444184[36];
  unsigned __int8 byte_4441a8[36];
  unsigned __int8 byte_4441cc[28];
  unsigned __int8 byte_4441e8[24]; // its end is not proven
  unsigned __int8 byte_444200[28];
  unsigned __int8 byte_44421c[28];
  unsigned __int8 byte_444238[48];
  int dword_444268[57];
  void *unnamed_44434c[1];
};
extern struct data_443950 data_443950;
#define byte_443950 data_443950.byte_443950
#define byte_443958 data_443950.byte_443958
#define byte_443960 data_443950.byte_443960
#define byte_443968 data_443950.byte_443968
#define byte_443970 data_443950.byte_443970
#define byte_443978 data_443950.byte_443978
#define byte_443980 data_443950.byte_443980
#define byte_443988 data_443950.byte_443988
#define byte_443998 data_443950.byte_443998
#define byte_4439a8 data_443950.byte_4439a8
#define byte_4439b8 data_443950.byte_4439b8
#define byte_4439cc data_443950.byte_4439cc
#define byte_4439e0 data_443950.byte_4439e0
#define byte_4439f0 data_443950.byte_4439f0
#define byte_443a04 data_443950.byte_443a04
#define byte_443a0c data_443950.byte_443a0c
#define byte_443a14 data_443950.byte_443a14
#define byte_443a1c data_443950.byte_443a1c
#define byte_443a24 data_443950.byte_443a24
#define byte_443a2c data_443950.byte_443a2c
#define byte_443a34 data_443950.byte_443a34
#define byte_443a3c data_443950.byte_443a3c
#define byte_443a44 data_443950.byte_443a44
#define byte_443a4c data_443950.byte_443a4c
#define byte_443a54 data_443950.byte_443a54
#define byte_443a5c data_443950.byte_443a5c
#define byte_443a64 data_443950.byte_443a64
#define byte_443a74 data_443950.byte_443a74
#define byte_443a88 data_443950.byte_443a88
#define byte_443a94 data_443950.byte_443a94
#define byte_443aa0 data_443950.byte_443aa0
#define byte_443aac data_443950.byte_443aac
#define byte_443ab8 data_443950.byte_443ab8
#define byte_443ac8 data_443950.byte_443ac8
#define byte_443adc data_443950.byte_443adc
#define byte_443aec data_443950.byte_443aec
#define byte_443b00 data_443950.byte_443b00
#define byte_443b14 data_443950.byte_443b14
#define byte_443b1c data_443950.byte_443b1c
#define byte_443b24 data_443950.byte_443b24
#define byte_443b38 data_443950.byte_443b38
#define byte_443b60 data_443950.byte_443b60
#define byte_443b74 data_443950.byte_443b74
#define byte_443b80 data_443950.byte_443b80
#define off_443b88 data_443950.off_443b88
#define byte_443bd8 data_443950.byte_443bd8
#define byte_443c18 data_443950.byte_443c18
#define byte_443c54 data_443950.byte_443c54
#define byte_443c90 data_443950.byte_443c90
#define byte_443cd8 data_443950.byte_443cd8
#define byte_443d38 data_443950.byte_443d38
#define byte_443d84 data_443950.byte_443d84
#define byte_443dc0 data_443950.byte_443dc0
#define byte_443dfc data_443950.byte_443dfc
#define byte_443e3c data_443950.byte_443e3c
#define byte_443e78 data_443950.byte_443e78
#define byte_443eb8 data_443950.byte_443eb8
#define byte_443f08 data_443950.byte_443f08
#define byte_443f60 data_443950.byte_443f60
#define byte_443fa8 data_443950.byte_443fa8
#define byte_443ff8 data_443950.byte_443ff8
#define byte_44400c data_443950.byte_44400c
#define byte_444020 data_443950.byte_444020
#define byte_444030 data_443950.byte_444030
#define byte_444078 data_443950.byte_444078
#define byte_444088 data_443950.byte_444088
#define byte_444098 data_443950.byte_444098
#define byte_4440a8 data_443950.byte_4440a8
#define byte_4440bc data_443950.byte_4440bc
#define byte_4440d4 data_443950.byte_4440d4
#define byte_4440f0 data_443950.byte_4440f0
#define byte_444114 data_443950.byte_444114
#define byte_444128 data_443950.byte_444128
#define byte_44413c data_443950.byte_44413c
#define byte_444154 data_443950.byte_444154
#define byte_44416c data_443950.byte_44416c
#define byte_444184 data_443950.byte_444184
#define byte_4441a8 data_443950.byte_4441a8
#define byte_4441cc data_443950.byte_4441cc
#define byte_4441e8 data_443950.byte_4441e8
#define byte_444200 data_443950.byte_444200
#define byte_44421c data_443950.byte_44421c
#define byte_444238 data_443950.byte_444238
#define dword_444268 data_443950.dword_444268
#define unk_44426c (*(void * (*)[57])((char *)&data_443950 + 2332))
struct data_444614 { // next to each other, as in the program
  unsigned __int8 byte_444614[12]; // its end is not proven
  unsigned __int8 byte_444620[12];
  unsigned __int8 byte_44462c[12];
  unsigned __int8 byte_444638[16];
  void *off_444648[1];
  unsigned __int8 more_44464c[8];
  void *more_444654[1];
  unsigned __int8 more_444658[8];
  void *more_444660[1];
  unsigned __int8 more_444664[8];
  void *more_44466c[1];
  unsigned __int8 more_444670[8];
  void *more_444678[1];
  unsigned __int8 more_44467c[8];
  void *more_444684[1];
  unsigned __int8 more_444688[8];
  void *more_444690[1];
  unsigned __int8 more_444694[8];
  void *more_44469c[1];
  unsigned __int8 more_4446a0[8];
  void *more_4446a8[1];
  unsigned __int8 more_4446ac[8];
  void *more_4446b4[1];
  unsigned __int8 more_4446b8[8];
  void *more_4446c0[1];
  unsigned __int8 more_4446c4[8];
  void *more_4446cc[1];
  unsigned __int8 more_4446d0[8];
  void *more_4446d8[1];
  unsigned __int8 more_4446dc[8];
  void *more_4446e4[1];
  unsigned __int8 more_4446e8[8];
  void *more_4446f0[1];
  unsigned __int8 more_4446f4[8];
  void *more_4446fc[1];
  unsigned __int8 more_444700[8];
  void *more_444708[1];
  unsigned __int8 more_44470c[8];
  void *more_444714[1];
  unsigned __int8 more_444718[8];
  void *more_444720[1];
  unsigned __int8 more_444724[8];
  void *more_44472c[1];
  unsigned __int8 more_444730[8];
  void *more_444738[1];
  unsigned __int8 more_44473c[8];
  void *more_444744[1];
  unsigned __int8 more_444748[8];
  void *more_444750[1];
  unsigned __int8 more_444754[8];
  void *more_44475c[1];
  unsigned __int8 more_444760[8];
  void *more_444768[1];
  unsigned __int8 more_44476c[8];
  void *more_444774[1];
  unsigned __int8 more_444778[8];
  void *more_444780[1];
  unsigned __int8 more_444784[8];
  void *more_44478c[1];
  unsigned __int8 more_444790[8];
  void *more_444798[1];
  unsigned __int8 more_44479c[8];
  void *more_4447a4[1];
  unsigned __int8 more_4447a8[8];
  void *more_4447b0[1];
  unsigned __int8 more_4447b4[8];
  void *more_4447bc[1];
  unsigned __int8 more_4447c0[8];
  void *more_4447c8[1];
  unsigned __int8 more_4447cc[8];
  void *more_4447d4[1];
  unsigned __int8 more_4447d8[8];
  void *more_4447e0[1];
  unsigned __int8 more_4447e4[8];
  void *more_4447ec[1];
  unsigned __int8 more_4447f0[8];
  void *more_4447f8[1];
  unsigned __int8 more_4447fc[8];
  void *more_444804[1];
  unsigned __int8 more_444808[8];
  void *more_444810[1];
  unsigned __int8 more_444814[8];
  void *more_44481c[1];
  unsigned __int8 more_444820[8];
  void *more_444828[1];
  unsigned __int8 more_44482c[8];
  void *more_444834[1];
  unsigned __int8 more_444838[8];
  void *more_444840[1];
  unsigned __int8 more_444844[8];
  void *more_44484c[1];
  unsigned __int8 more_444850[8];
  void *more_444858[1];
  unsigned __int8 more_44485c[8];
  void *more_444864[1];
  unsigned __int8 more_444868[8];
  void *more_444870[1];
  unsigned __int8 more_444874[8];
  void *more_44487c[1];
  unsigned __int8 more_444880[8];
  void *more_444888[1];
  unsigned __int8 more_44488c[8];
  void *more_444894[1];
  unsigned __int8 more_444898[8];
  void *more_4448a0[1];
  unsigned __int8 more_4448a4[8];
  void *more_4448ac[1];
  unsigned __int8 more_4448b0[8];
  void *more_4448b8[1];
  unsigned __int8 more_4448bc[8];
  void *more_4448c4[1];
  unsigned __int8 more_4448c8[8];
  void *more_4448d0[1];
  unsigned __int8 more_4448d4[8];
  void *more_4448dc[1];
  unsigned __int8 more_4448e0[8];
  void *more_4448e8[1];
  unsigned __int8 more_4448ec[8];
  void *more_4448f4[1];
  unsigned __int8 more_4448f8[8];
  void *more_444900[1];
  unsigned __int8 more_444904[8];
  void *more_44490c[1];
  unsigned __int8 more_444910[8];
  void *more_444918[1];
  unsigned __int8 more_44491c[8];
  void *more_444924[1];
  unsigned __int8 more_444928[8];
  void *more_444930[1];
  unsigned __int8 more_444934[8];
  void *more_44493c[1];
  unsigned __int8 more_444940[8];
  void *more_444948[1];
  unsigned __int8 more_44494c[12];
  void *off_444958[1]; // its end is not proven
  unsigned __int8 more_44495c[8];
  void *more_444964[1];
  unsigned __int8 more_444968[8];
  void *more_444970[1];
  unsigned __int8 more_444974[8];
  void *more_44497c[1];
  unsigned __int8 more_444980[8];
  void *more_444988[1];
  unsigned __int8 more_44498c[8];
  void *more_444994[1];
  unsigned __int8 more_444998[8];
  void *more_4449a0[1];
  unsigned __int8 more_4449a4[8];
  void *more_4449ac[1];
  unsigned __int8 more_4449b0[8];
  void *more_4449b8[1];
  unsigned __int8 more_4449bc[8];
  void *more_4449c4[1];
  unsigned __int8 more_4449c8[8];
  void *more_4449d0[1];
  unsigned __int8 more_4449d4[8];
  void *more_4449dc[1];
  unsigned __int8 more_4449e0[8];
  void *more_4449e8[1];
  unsigned __int8 more_4449ec[8];
  void *more_4449f4[1];
  unsigned __int8 more_4449f8[8];
  void *more_444a00[1];
  unsigned __int8 more_444a04[8];
  void *more_444a0c[1];
  unsigned __int8 more_444a10[8];
  void *more_444a18[1];
  unsigned __int8 more_444a1c[8];
  void *more_444a24[1];
  unsigned __int8 more_444a28[8];
  void *more_444a30[1];
  unsigned __int8 more_444a34[8];
  void *more_444a3c[1];
  unsigned __int8 more_444a40[8];
  void *more_444a48[1];
  unsigned __int8 more_444a4c[8];
  void *more_444a54[1];
  unsigned __int8 more_444a58[8];
  void *more_444a60[1];
  unsigned __int8 more_444a64[12];
  unsigned __int8 byte_444a70[20];
  unsigned __int8 byte_444a84[36];
  unsigned __int8 byte_444aa8[36];
  unsigned __int8 byte_444acc[24];
  unsigned __int8 byte_444ae4[16];
  unsigned __int8 byte_444af4[20];
  unsigned __int8 byte_444b08[8]; // its end is not proven
  unsigned __int8 byte_444b10[8];
  unsigned __int8 byte_444b18[16];
  unsigned __int8 byte_444b28[36];
  unsigned __int8 byte_444b4c[40];
  unsigned __int8 byte_444b74[36];
  unsigned __int8 byte_444b98[40]; // its end is not proven
  unsigned __int8 byte_444bc0[28];
  unsigned __int8 byte_444bdc[36]; // its end is not proven
  unsigned __int8 byte_444c00[24];
  unsigned __int8 byte_444c18[32];
  unsigned __int8 byte_444c38[24]; // its end is not proven
  unsigned __int8 byte_444c50[36];
  unsigned __int8 byte_444c74[24];
  unsigned __int8 byte_444c8c[32];
  unsigned __int8 byte_444cac[24];
  unsigned __int8 byte_444cc4[44]; // its end is not proven
  unsigned __int8 byte_444cf0[52];
  unsigned __int8 byte_444d24[24];
  unsigned __int8 byte_444d3c[24];
  unsigned __int8 byte_444d54[24];
  unsigned __int8 byte_444d6c[32];
  unsigned __int8 byte_444d8c[32];
  unsigned __int8 byte_444dac[36]; // its end is not proven
  unsigned __int8 byte_444dd0[28];
  unsigned __int8 byte_444dec[32];
  unsigned __int8 byte_444e0c[40];
  unsigned __int8 byte_444e34[36];
  unsigned __int8 byte_444e58[28];
  unsigned __int8 byte_444e74[28]; // its end is not proven
  unsigned __int8 byte_444e90[28];
  unsigned __int8 byte_444eac[20]; // its end is not proven
  unsigned __int8 byte_444ec0[36];
  unsigned __int8 byte_444ee4[36];
  unsigned __int8 byte_444f08[44];
  unsigned __int8 byte_444f34[36];
  unsigned __int8 byte_444f58[32];
  unsigned __int8 byte_444f78[28];
  unsigned __int8 byte_444f94[36];
  unsigned __int8 byte_444fb8[40]; // its end is not proven
  unsigned __int8 byte_444fe0[56];
  unsigned __int8 byte_445018[32];
  unsigned __int8 byte_445038[40]; // its end is not proven
  unsigned __int8 byte_445060[36];
  unsigned __int8 byte_445084[36];
  unsigned __int8 byte_4450a8[32];
  unsigned __int8 byte_4450c8[32];
  unsigned __int8 byte_4450e8[36];
  unsigned __int8 byte_44510c[32];
  unsigned __int8 byte_44512c[36]; // its end is not proven
  unsigned __int8 byte_445150[28];
  unsigned __int8 byte_44516c[40];
  unsigned __int8 byte_445194[32];
  unsigned __int8 byte_4451b4[36];
  unsigned __int8 byte_4451d8[32];
  unsigned __int8 byte_4451f8[12];
  unsigned __int8 byte_445204[124]; // its end is not proven
  unsigned __int8 byte_445280[16]; // its end is not proven
  unsigned __int8 byte_445290[20];
  unsigned __int8 byte_4452a4[24];
  unsigned __int8 byte_4452bc[8];
  unsigned __int8 byte_4452c4[20];
  unsigned __int8 byte_4452d8[20];
  unsigned __int8 byte_4452ec[24];
  unsigned __int8 byte_445304[16];
  unsigned __int8 byte_445314[28]; // its end is not proven
  unsigned __int8 byte_445330[24];
  unsigned __int8 byte_445348[28];
  unsigned __int8 byte_445364[24];
  unsigned __int8 byte_44537c[36]; // its end is not proven
  unsigned __int8 byte_4453a0[32]; // its end is not proven
  unsigned __int8 byte_4453c0[28];
  unsigned __int8 byte_4453dc[8];
  unsigned __int8 byte_4453e4[68];
  int dword_445428[1];
  void *off_44542c[1]; // its end is not proven
  unsigned __int8 unnamed_445430[4];
  void *more_445434[1];
  unsigned __int8 more_445438[4];
  void *more_44543c[1];
  unsigned __int8 more_445440[4];
  void *more_445444[1];
  unsigned __int8 more_445448[4];
  void *more_44544c[1];
  unsigned __int8 more_445450[4];
  void *more_445454[1];
  unsigned __int8 more_445458[4];
  void *more_44545c[1];
  unsigned __int8 more_445460[4];
  void *more_445464[1];
  unsigned __int8 more_445468[4];
  void *more_44546c[1];
  unsigned __int8 more_445470[4];
  void *more_445474[1];
  unsigned __int8 more_445478[4];
  void *more_44547c[1];
  unsigned __int8 more_445480[4];
  void *more_445484[1];
  unsigned __int8 more_445488[4];
  void *more_44548c[1];
  unsigned __int8 more_445490[4];
  void *more_445494[1];
  unsigned __int8 more_445498[4];
  void *more_44549c[1];
  unsigned __int8 more_4454a0[4];
  void *more_4454a4[1];
  unsigned __int8 more_4454a8[4];
  void *more_4454ac[1];
  unsigned __int8 more_4454b0[4];
  void *more_4454b4[1];
  unsigned __int8 more_4454b8[4];
  void *more_4454bc[1];
  unsigned __int8 more_4454c0[4];
  void *more_4454c4[1];
  unsigned __int8 more_4454c8[4];
  void *more_4454cc[1];
  unsigned __int8 more_4454d0[4];
  void *more_4454d4[1];
  unsigned __int8 more_4454d8[4];
  void *more_4454dc[1];
  unsigned __int8 more_4454e0[4];
  void *more_4454e4[1];
  unsigned __int8 more_4454e8[4];
  void *more_4454ec[1];
  unsigned __int8 more_4454f0[4];
  void *more_4454f4[1];
  unsigned __int8 more_4454f8[4];
  void *more_4454fc[1];
  unsigned __int8 more_445500[4];
  void *more_445504[1];
  unsigned __int8 more_445508[4];
  void *more_44550c[1];
  unsigned __int8 more_445510[4];
  void *more_445514[1];
  unsigned __int8 more_445518[4];
  void *more_44551c[1];
  unsigned __int8 more_445520[4];
  void *more_445524[1];
  unsigned __int8 more_445528[4];
  void *more_44552c[1];
  unsigned __int8 more_445530[4];
  void *more_445534[1];
  unsigned __int8 more_445538[4];
  void *more_44553c[1];
  unsigned __int8 more_445540[4];
  void *more_445544[1];
  unsigned __int8 more_445548[4];
  void *more_44554c[1];
  unsigned __int8 more_445550[4];
  void *more_445554[1];
  unsigned __int8 more_445558[4];
  void *more_44555c[1];
  unsigned __int8 more_445560[4];
  void *more_445564[1];
  unsigned __int8 more_445568[4];
  void *more_44556c[1];
  unsigned __int8 more_445570[4];
  void *more_445574[1];
  unsigned __int8 more_445578[4];
  void *more_44557c[1];
  unsigned __int8 more_445580[4];
  void *more_445584[1];
  unsigned __int8 more_445588[4];
  void *more_44558c[1];
  unsigned __int8 more_445590[4];
  void *more_445594[1];
  unsigned __int8 more_445598[4];
  void *more_44559c[1];
  unsigned __int8 more_4455a0[4];
  void *more_4455a4[1];
  unsigned __int8 more_4455a8[4];
  void *more_4455ac[1];
  unsigned __int8 more_4455b0[4];
  void *more_4455b4[1];
  unsigned __int8 more_4455b8[4];
  void *more_4455bc[1];
  unsigned __int8 more_4455c0[4];
  void *more_4455c4[1];
  unsigned __int8 more_4455c8[4];
  void *more_4455cc[1];
  unsigned __int8 more_4455d0[4];
  void *more_4455d4[1];
  unsigned __int8 more_4455d8[4];
  void *more_4455dc[1];
  unsigned __int8 more_4455e0[4];
  void *more_4455e4[1];
  unsigned __int8 more_4455e8[4];
  void *more_4455ec[1];
  unsigned __int8 more_4455f0[4];
  void *more_4455f4[1];
  unsigned __int8 more_4455f8[4];
  void *more_4455fc[1];
  unsigned __int8 more_445600[4];
  void *more_445604[1];
  unsigned __int8 more_445608[4];
  void *more_44560c[1];
  unsigned __int8 more_445610[4];
  void *more_445614[1];
  unsigned __int8 more_445618[4];
  void *more_44561c[1];
  unsigned __int8 more_445620[4];
  void *more_445624[1];
  unsigned __int8 more_445628[4];
  void *more_44562c[1];
  unsigned __int8 more_445630[4];
  void *more_445634[1];
  unsigned __int8 more_445638[4];
  void *more_44563c[1];
  unsigned __int8 more_445640[4];
  void *more_445644[1];
  unsigned __int8 more_445648[4];
  void *more_44564c[1];
  unsigned __int8 more_445650[4];
  void *more_445654[1];
  unsigned __int8 more_445658[4];
  void *more_44565c[1];
  unsigned __int8 more_445660[4];
  void *more_445664[1];
  unsigned __int8 more_445668[4];
  void *more_44566c[1];
  unsigned __int8 more_445670[4];
  void *more_445674[1];
  unsigned __int8 more_445678[4];
  void *more_44567c[1];
  unsigned __int8 more_445680[4];
  void *more_445684[1];
  unsigned __int8 more_445688[4];
  void *more_44568c[1];
  unsigned __int8 more_445690[4];
  void *more_445694[1];
  unsigned __int8 more_445698[4];
  void *more_44569c[1];
  unsigned __int8 more_4456a0[4];
  void *more_4456a4[1];
  unsigned __int8 more_4456a8[4];
  void *more_4456ac[1];
  unsigned __int8 more_4456b0[4];
  void *more_4456b4[1];
  unsigned __int8 more_4456b8[4];
  void *more_4456bc[1];
  unsigned __int8 more_4456c0[4];
  void *more_4456c4[1];
  unsigned __int8 more_4456c8[4];
  void *more_4456cc[1];
  unsigned __int8 more_4456d0[4];
  void *more_4456d4[1];
  unsigned __int8 more_4456d8[4];
  void *more_4456dc[1];
  unsigned __int8 more_4456e0[4];
  void *more_4456e4[1];
  unsigned __int8 more_4456e8[4];
  void *more_4456ec[1];
  unsigned __int8 more_4456f0[4];
  void *more_4456f4[1];
  unsigned __int8 more_4456f8[4];
  void *more_4456fc[1];
  unsigned __int8 more_445700[4];
  void *more_445704[1];
  unsigned __int8 more_445708[4];
  void *more_44570c[1];
  unsigned __int8 more_445710[4];
  void *more_445714[1];
  unsigned __int8 more_445718[4];
  void *more_44571c[1];
  unsigned __int8 more_445720[4];
  void *more_445724[1];
  unsigned __int8 more_445728[4];
  void *more_44572c[1];
  unsigned __int8 more_445730[4];
  void *more_445734[1];
  unsigned __int8 more_445738[4];
  void *more_44573c[1];
  unsigned __int8 more_445740[4];
  void *more_445744[1];
  unsigned __int8 more_445748[4];
  void *more_44574c[1];
  unsigned __int8 more_445750[4];
  void *more_445754[1];
  unsigned __int8 more_445758[4];
  void *more_44575c[1];
  unsigned __int8 more_445760[4];
  void *more_445764[1];
  unsigned __int8 more_445768[4];
  void *more_44576c[1];
  unsigned __int8 more_445770[4];
  void *more_445774[1];
  unsigned __int8 more_445778[4];
  void *more_44577c[1];
  unsigned __int8 more_445780[4];
  void *more_445784[1];
  unsigned __int8 more_445788[4];
  void *more_44578c[1];
  unsigned __int8 more_445790[4];
  void *more_445794[1];
  unsigned __int8 more_445798[4];
  void *more_44579c[1];
  unsigned __int8 more_4457a0[4];
  void *more_4457a4[1];
  unsigned __int8 more_4457a8[4];
  void *more_4457ac[1];
  unsigned __int8 more_4457b0[4];
  void *more_4457b4[1];
  unsigned __int8 more_4457b8[4];
  void *more_4457bc[1];
  unsigned __int8 more_4457c0[4];
  void *more_4457c4[1];
  unsigned __int8 more_4457c8[4];
  void *more_4457cc[1];
  unsigned __int8 more_4457d0[4];
  void *more_4457d4[1];
  unsigned __int8 more_4457d8[4];
  void *more_4457dc[1];
  unsigned __int8 more_4457e0[4];
  void *more_4457e4[1];
  unsigned __int8 more_4457e8[4];
  void *more_4457ec[1];
  unsigned __int8 more_4457f0[4];
  void *more_4457f4[1];
  unsigned __int8 more_4457f8[4];
  void *more_4457fc[1];
  unsigned __int8 more_445800[4];
  void *more_445804[1];
  unsigned __int8 more_445808[4];
  void *more_44580c[1];
  unsigned __int8 more_445810[4];
  void *more_445814[1];
  unsigned __int8 more_445818[4];
  void *more_44581c[1];
  unsigned __int8 more_445820[4];
  void *more_445824[1];
  unsigned __int8 more_445828[4];
  void *more_44582c[1];
  unsigned __int8 more_445830[4];
  void *more_445834[1];
  unsigned __int8 more_445838[4];
  void *more_44583c[1];
  unsigned __int8 more_445840[4];
  void *more_445844[1];
  unsigned __int8 more_445848[4];
  void *more_44584c[1];
  unsigned __int8 more_445850[4];
  void *more_445854[1];
  unsigned __int8 more_445858[4];
  void *more_44585c[1];
  unsigned __int8 more_445860[4];
  void *more_445864[1];
  unsigned __int8 more_445868[4];
  void *more_44586c[1];
  unsigned __int8 more_445870[4];
  void *more_445874[1];
  unsigned __int8 more_445878[4];
  void *more_44587c[1];
  unsigned __int8 more_445880[4];
  void *more_445884[1];
  unsigned __int8 more_445888[4];
  void *more_44588c[1];
  unsigned __int8 more_445890[4];
  void *more_445894[1];
  unsigned __int8 more_445898[4];
  void *more_44589c[1];
  unsigned __int8 more_4458a0[4];
  void *more_4458a4[1];
  unsigned __int8 more_4458a8[4];
  void *more_4458ac[1];
  unsigned __int8 more_4458b0[4];
  void *more_4458b4[1];
  unsigned __int8 more_4458b8[4];
  void *more_4458bc[1];
  unsigned __int8 more_4458c0[4];
  void *more_4458c4[1];
  unsigned __int8 more_4458c8[4];
  void *more_4458cc[1];
  unsigned __int8 more_4458d0[4];
  void *more_4458d4[1];
  unsigned __int8 more_4458d8[4];
  void *more_4458dc[1];
  unsigned __int8 more_4458e0[4];
  void *more_4458e4[1];
  unsigned __int8 more_4458e8[4];
  void *more_4458ec[1];
  unsigned __int8 more_4458f0[4];
  void *more_4458f4[1];
  unsigned __int8 more_4458f8[4];
  void *more_4458fc[1];
  unsigned __int8 more_445900[4];
  void *more_445904[1];
  unsigned __int8 more_445908[4];
  void *more_44590c[1];
  unsigned __int8 more_445910[4];
  void *more_445914[1];
  unsigned __int8 more_445918[4];
  void *more_44591c[1];
  unsigned __int8 more_445920[4];
  void *more_445924[1];
  unsigned __int8 more_445928[4];
  void *more_44592c[1];
  unsigned __int8 more_445930[4];
  void *more_445934[1];
  unsigned __int8 more_445938[4];
  void *more_44593c[1];
  unsigned __int8 more_445940[4];
  void *more_445944[1];
  unsigned __int8 more_445948[4];
  void *more_44594c[1];
  unsigned __int8 more_445950[4];
  void *more_445954[1];
  unsigned __int8 more_445958[4];
  void *more_44595c[1];
  unsigned __int8 more_445960[4];
  void *more_445964[1];
  unsigned __int8 more_445968[4];
  void *more_44596c[1];
  unsigned __int8 more_445970[4];
  void *more_445974[1];
  unsigned __int8 more_445978[4];
  void *more_44597c[1];
  unsigned __int8 more_445980[4];
  void *more_445984[1];
  unsigned __int8 more_445988[4];
  void *more_44598c[1];
  unsigned __int8 more_445990[4];
  void *more_445994[1];
  unsigned __int8 more_445998[4];
  void *more_44599c[1];
  unsigned __int8 more_4459a0[4];
  void *more_4459a4[1];
  unsigned __int8 more_4459a8[4];
  void *more_4459ac[1];
  unsigned __int8 more_4459b0[4];
  void *more_4459b4[1];
  unsigned __int8 more_4459b8[4];
  void *more_4459bc[1];
  unsigned __int8 more_4459c0[4];
  void *more_4459c4[1];
  unsigned __int8 more_4459c8[4];
  void *more_4459cc[1];
  unsigned __int8 more_4459d0[4];
  void *more_4459d4[1];
  unsigned __int8 more_4459d8[4];
  void *more_4459dc[1];
  unsigned __int8 more_4459e0[4];
  void *more_4459e4[1];
  unsigned __int8 more_4459e8[4];
  void *more_4459ec[1];
  unsigned __int8 more_4459f0[4];
  void *more_4459f4[1];
  unsigned __int8 more_4459f8[4];
  void *more_4459fc[1];
  unsigned __int8 more_445a00[4];
  void *more_445a04[1];
  unsigned __int8 more_445a08[4];
  void *more_445a0c[1];
  unsigned __int8 more_445a10[4];
  void *more_445a14[1];
  unsigned __int8 more_445a18[4];
  void *more_445a1c[1];
  unsigned __int8 more_445a20[4];
  void *more_445a24[1];
  unsigned __int8 more_445a28[4];
  void *more_445a2c[1];
  unsigned __int8 more_445a30[4];
  void *more_445a34[1];
  unsigned __int8 more_445a38[4];
  void *more_445a3c[1];
  unsigned __int8 more_445a40[4];
  void *more_445a44[1];
  unsigned __int8 more_445a48[4];
  void *more_445a4c[1];
  unsigned __int8 more_445a50[4];
  void *more_445a54[1];
  unsigned __int8 more_445a58[4];
  void *more_445a5c[1];
  unsigned __int8 more_445a60[4];
  void *more_445a64[1];
  unsigned __int8 more_445a68[4];
  void *more_445a6c[1];
  unsigned __int8 more_445a70[4];
  void *more_445a74[1];
  unsigned __int8 more_445a78[4];
  void *more_445a7c[1];
  unsigned __int8 more_445a80[4];
  void *more_445a84[1];
  unsigned __int8 more_445a88[4];
  void *more_445a8c[1];
  unsigned __int8 more_445a90[4];
  void *more_445a94[1];
  unsigned __int8 more_445a98[4];
  void *more_445a9c[1];
  unsigned __int8 more_445aa0[4];
  void *more_445aa4[1];
  unsigned __int8 more_445aa8[4];
  void *more_445aac[1];
  unsigned __int8 more_445ab0[4];
  void *more_445ab4[1];
  unsigned __int8 more_445ab8[4];
  void *more_445abc[1];
  unsigned __int8 more_445ac0[4];
  void *more_445ac4[1];
  unsigned __int8 more_445ac8[4];
  void *more_445acc[1];
  unsigned __int8 more_445ad0[4];
  void *more_445ad4[1];
  unsigned __int8 more_445ad8[4];
  void *more_445adc[1];
  unsigned __int8 more_445ae0[4];
  void *more_445ae4[1];
  unsigned __int8 more_445ae8[4];
  void *more_445aec[1];
  unsigned __int8 more_445af0[4];
  void *more_445af4[1];
  unsigned __int8 more_445af8[4];
  void *more_445afc[1];
  unsigned __int8 more_445b00[4];
  void *more_445b04[1];
  unsigned __int8 more_445b08[4];
  void *more_445b0c[1];
  unsigned __int8 more_445b10[4];
  void *more_445b14[1];
  unsigned __int8 more_445b18[4];
  void *more_445b1c[1];
  unsigned __int8 more_445b20[4];
  void *more_445b24[1];
  unsigned __int8 more_445b28[4];
  void *more_445b2c[1];
  unsigned __int8 more_445b30[4];
  void *more_445b34[1];
  unsigned __int8 more_445b38[4];
  void *more_445b3c[1];
  unsigned __int8 more_445b40[4];
  void *more_445b44[1];
  unsigned __int8 byte_445b48[8]; // its end is not proven
  unsigned __int8 byte_445b50[8];
  unsigned __int8 byte_445b58[8]; // its end is not proven
  unsigned __int8 byte_445b60[16]; // its end is not proven
  unsigned __int8 byte_445b70[8];
  unsigned __int8 byte_445b78[8]; // its end is not proven
  unsigned __int8 byte_445b80[8];
  unsigned __int8 byte_445b88[8]; // its end is not proven
  unsigned __int8 byte_445b90[8];
  unsigned __int8 byte_445b98[8]; // its end is not proven
  unsigned __int8 byte_445ba0[8];
  unsigned __int8 byte_445ba8[8]; // its end is not proven
  unsigned __int8 byte_445bb0[8];
  unsigned __int8 byte_445bb8[8]; // its end is not proven
  unsigned __int8 byte_445bc0[8];
  unsigned __int8 byte_445bc8[8]; // its end is not proven
  unsigned __int8 byte_445bd0[8];
  unsigned __int8 byte_445bd8[8]; // its end is not proven
  unsigned __int8 byte_445be0[8];
  unsigned __int8 byte_445be8[8]; // its end is not proven
  unsigned __int8 byte_445bf0[8];
  unsigned __int8 byte_445bf8[8]; // its end is not proven
  unsigned __int8 byte_445c00[8];
  unsigned __int8 byte_445c08[8]; // its end is not proven
  unsigned __int8 byte_445c10[8];
  unsigned __int8 byte_445c18[8]; // its end is not proven
  unsigned __int8 byte_445c20[8];
  unsigned __int8 byte_445c28[8]; // its end is not proven
  unsigned __int8 byte_445c30[8];
  unsigned __int8 byte_445c38[8]; // its end is not proven
  unsigned __int8 byte_445c40[8];
  unsigned __int8 byte_445c48[8]; // its end is not proven
  unsigned __int8 byte_445c50[8];
  unsigned __int8 byte_445c58[8]; // its end is not proven
  unsigned __int8 byte_445c60[8];
  unsigned __int8 byte_445c68[8]; // its end is not proven
  unsigned __int8 byte_445c70[8];
  unsigned __int8 byte_445c78[8]; // its end is not proven
  unsigned __int8 byte_445c80[8];
  unsigned __int8 byte_445c88[8]; // its end is not proven
  unsigned __int8 byte_445c90[8];
  unsigned __int8 byte_445c98[8]; // its end is not proven
  unsigned __int8 byte_445ca0[8];
  unsigned __int8 byte_445ca8[8]; // its end is not proven
  unsigned __int8 byte_445cb0[8];
  unsigned __int8 byte_445cb8[8]; // its end is not proven
  unsigned __int8 byte_445cc0[8];
  unsigned __int8 byte_445cc8[8]; // its end is not proven
  unsigned __int8 byte_445cd0[8];
  unsigned __int8 byte_445cd8[8]; // its end is not proven
  unsigned __int8 byte_445ce0[8];
  unsigned __int8 byte_445ce8[8]; // its end is not proven
  unsigned __int8 byte_445cf0[8];
  unsigned __int8 byte_445cf8[8]; // its end is not proven
  unsigned __int8 byte_445d00[8];
  unsigned __int8 byte_445d08[8]; // its end is not proven
  unsigned __int8 byte_445d10[8];
  unsigned __int8 byte_445d18[8]; // its end is not proven
  unsigned __int8 byte_445d20[8];
  unsigned __int8 byte_445d28[8]; // its end is not proven
  unsigned __int8 byte_445d30[8];
  unsigned __int8 byte_445d38[8]; // its end is not proven
  unsigned __int8 byte_445d40[8];
  unsigned __int8 byte_445d48[8]; // its end is not proven
  unsigned __int8 byte_445d50[8];
  unsigned __int8 byte_445d58[40]; // its end is not proven
  unsigned __int8 byte_445d80[12];
  unsigned __int8 byte_445d8c[12];
  unsigned __int8 byte_445d98[12];
  unsigned __int8 byte_445da4[12]; // its end is not proven
  unsigned __int8 byte_445db0[12];
  unsigned __int8 byte_445dbc[12];
  unsigned __int8 byte_445dc8[12];
  unsigned __int8 byte_445dd4[12]; // its end is not proven
  unsigned __int8 byte_445de0[12];
  unsigned __int8 byte_445dec[12];
  unsigned __int8 byte_445df8[12];
  unsigned __int8 byte_445e04[12]; // its end is not proven
  unsigned __int8 byte_445e10[12];
  unsigned __int8 byte_445e1c[12];
  unsigned __int8 byte_445e28[12];
  unsigned __int8 byte_445e34[12]; // its end is not proven
  unsigned __int8 byte_445e40[12];
  unsigned __int8 byte_445e4c[12];
  unsigned __int8 byte_445e58[12];
  unsigned __int8 byte_445e64[12]; // its end is not proven
  unsigned __int8 byte_445e70[12];
  unsigned __int8 byte_445e7c[12];
  unsigned __int8 byte_445e88[12];
  unsigned __int8 byte_445e94[12]; // its end is not proven
  unsigned __int8 byte_445ea0[12];
  unsigned __int8 byte_445eac[12];
  unsigned __int8 byte_445eb8[12];
  unsigned __int8 byte_445ec4[12]; // its end is not proven
  unsigned __int8 byte_445ed0[12];
  unsigned __int8 byte_445edc[12];
  unsigned __int8 byte_445ee8[12];
  unsigned __int8 byte_445ef4[12]; // its end is not proven
  unsigned __int8 byte_445f00[12];
  unsigned __int8 byte_445f0c[24];
  unsigned __int8 byte_445f24[12]; // its end is not proven
  unsigned __int8 byte_445f30[12];
  unsigned __int8 byte_445f3c[12];
  unsigned __int8 byte_445f48[12];
  unsigned __int8 byte_445f54[12]; // its end is not proven
  unsigned __int8 byte_445f60[12];
  unsigned __int8 byte_445f6c[12];
  unsigned __int8 byte_445f78[12];
  unsigned __int8 byte_445f84[12]; // its end is not proven
  unsigned __int8 byte_445f90[12];
  unsigned __int8 byte_445f9c[12];
  unsigned __int8 byte_445fa8[12];
  unsigned __int8 byte_445fb4[12]; // its end is not proven
  unsigned __int8 byte_445fc0[12];
  unsigned __int8 byte_445fcc[12];
  unsigned __int8 byte_445fd8[24]; // its end is not proven
  unsigned __int8 byte_445ff0[12];
  unsigned __int8 byte_445ffc[12];
  unsigned __int8 byte_446008[12];
  unsigned __int8 byte_446014[12]; // its end is not proven
  unsigned __int8 byte_446020[12];
  unsigned __int8 byte_44602c[12];
  unsigned __int8 byte_446038[12];
  unsigned __int8 byte_446044[12]; // its end is not proven
  unsigned __int8 byte_446050[12];
  unsigned __int8 byte_44605c[12];
  unsigned __int8 byte_446068[12];
  unsigned __int8 byte_446074[12]; // its end is not proven
  unsigned __int8 byte_446080[12];
  unsigned __int8 byte_44608c[16];
  unsigned __int8 byte_44609c[16];
  unsigned __int8 byte_4460ac[16];
  unsigned __int8 byte_4460bc[16];
  unsigned __int8 byte_4460cc[12];
  unsigned __int8 byte_4460d8[12];
  unsigned __int8 byte_4460e4[12]; // its end is not proven
  unsigned __int8 byte_4460f0[12];
  unsigned __int8 byte_4460fc[12];
  unsigned __int8 byte_446108[12];
  unsigned __int8 byte_446114[12]; // its end is not proven
  unsigned __int8 byte_446120[12];
  unsigned __int8 byte_44612c[12];
  unsigned __int8 byte_446138[12];
  unsigned __int8 byte_446144[12]; // its end is not proven
  unsigned __int8 byte_446150[24];
  unsigned __int8 byte_446168[12];
  unsigned __int8 byte_446174[24];
  unsigned __int8 byte_44618c[12];
  unsigned __int8 byte_446198[12];
  unsigned __int8 byte_4461a4[24];
  unsigned __int8 byte_4461bc[16];
  unsigned __int8 byte_4461cc[12];
  unsigned __int8 byte_4461d8[12];
  unsigned __int8 byte_4461e4[12]; // its end is not proven
  unsigned __int8 byte_4461f0[12];
  unsigned __int8 byte_4461fc[12];
  unsigned __int8 byte_446208[12];
  unsigned __int8 byte_446214[24];
  unsigned __int8 byte_44622c[12];
  unsigned __int8 byte_446238[8];
  void *more_446240[1];
  unsigned __int8 more_446244[4];
  unsigned __int8 byte_446248[12];
  unsigned __int8 byte_446254[12]; // its end is not proven
  unsigned __int8 byte_446260[12];
  unsigned __int8 byte_44626c[12];
  unsigned __int8 byte_446278[12];
  unsigned __int8 byte_446284[12]; // its end is not proven
  unsigned __int8 byte_446290[12];
  unsigned __int8 byte_44629c[16];
  unsigned __int8 byte_4462ac[12];
  unsigned __int8 byte_4462b8[12];
  unsigned __int8 byte_4462c4[12]; // its end is not proven
  unsigned __int8 byte_4462d0[12];
  unsigned __int8 byte_4462dc[12];
  unsigned __int8 byte_4462e8[12];
  unsigned __int8 byte_4462f4[24];
  unsigned __int8 byte_44630c[16];
  unsigned __int8 byte_44631c[12];
  unsigned __int8 byte_446328[12];
  unsigned __int8 byte_446334[12]; // its end is not proven
  unsigned __int8 byte_446340[12];
  unsigned __int8 byte_44634c[24];
  unsigned __int8 byte_446364[16];
  unsigned __int8 byte_446374[12]; // its end is not proven
  unsigned __int8 byte_446380[12];
  unsigned __int8 byte_44638c[12];
  unsigned __int8 byte_446398[24]; // its end is not proven
  unsigned __int8 byte_4463b0[16]; // its end is not proven
  unsigned __int8 byte_4463c0[12];
  unsigned __int8 byte_4463cc[12];
  unsigned __int8 byte_4463d8[12];
  unsigned __int8 byte_4463e4[16];
  unsigned __int8 byte_4463f4[12]; // its end is not proven
  unsigned __int8 byte_446400[12];
  unsigned __int8 byte_44640c[12];
  unsigned __int8 byte_446418[16];
  unsigned __int8 byte_446428[12];
  unsigned __int8 byte_446434[12]; // its end is not proven
  unsigned __int8 byte_446440[12];
  unsigned __int8 byte_44644c[12];
  unsigned __int8 byte_446458[12];
  unsigned __int8 byte_446464[12]; // its end is not proven
  unsigned __int8 byte_446470[12];
  unsigned __int8 byte_44647c[12];
  unsigned __int8 byte_446488[12];
  unsigned __int8 byte_446494[12]; // its end is not proven
  unsigned __int8 byte_4464a0[12];
  unsigned __int8 byte_4464ac[12];
  unsigned __int8 byte_4464b8[12];
  unsigned __int8 byte_4464c4[12]; // its end is not proven
  unsigned __int8 byte_4464d0[12];
  unsigned __int8 byte_4464dc[12];
  unsigned __int8 byte_4464e8[12];
  unsigned __int8 byte_4464f4[12]; // its end is not proven
  unsigned __int8 byte_446500[12];
  unsigned __int8 byte_44650c[12];
  unsigned __int8 byte_446518[12];
  unsigned __int8 byte_446524[12]; // its end is not proven
  unsigned __int8 byte_446530[16]; // its end is not proven
  unsigned __int8 byte_446540[8];
  void *off_446548[1]; // its end is not proven
  int dword_44654c[461]; // its end is not proven
  unsigned __int8 byte_446c80[12];
  unsigned __int8 byte_446c8c[12];
  unsigned __int8 byte_446c98[12];
  unsigned __int8 byte_446ca4[12]; // its end is not proven
  unsigned __int8 byte_446cb0[12];
  unsigned __int8 byte_446cbc[12];
  unsigned __int8 byte_446cc8[12];
  unsigned __int8 byte_446cd4[12]; // its end is not proven
  unsigned __int8 byte_446ce0[12];
  unsigned __int8 byte_446cec[12];
  unsigned __int8 byte_446cf8[12];
  unsigned __int8 byte_446d04[12]; // its end is not proven
  unsigned __int8 byte_446d10[12];
  unsigned __int8 byte_446d1c[12];
  unsigned __int8 byte_446d28[12];
  unsigned __int8 byte_446d34[24];
  unsigned __int8 byte_446d4c[24];
  unsigned __int8 byte_446d64[12]; // its end is not proven
  unsigned __int8 byte_446d70[12];
  unsigned __int8 byte_446d7c[12];
  unsigned __int8 byte_446d88[24]; // its end is not proven
  unsigned __int8 byte_446da0[12];
  unsigned __int8 byte_446dac[12];
  unsigned __int8 byte_446db8[12];
  unsigned __int8 byte_446dc4[12]; // its end is not proven
  unsigned __int8 byte_446dd0[12];
  unsigned __int8 byte_446ddc[12];
  unsigned __int8 byte_446de8[12];
  unsigned __int8 byte_446df4[12]; // its end is not proven
  unsigned __int8 byte_446e00[12];
  unsigned __int8 byte_446e0c[16];
  unsigned __int8 byte_446e1c[12];
  unsigned __int8 byte_446e28[12];
  unsigned __int8 byte_446e34[12]; // its end is not proven
  unsigned __int8 byte_446e40[12];
  unsigned __int8 byte_446e4c[12];
  unsigned __int8 byte_446e58[12];
  unsigned __int8 byte_446e64[12]; // its end is not proven
  unsigned __int8 byte_446e70[12];
  unsigned __int8 byte_446e7c[12];
  unsigned __int8 byte_446e88[12];
  unsigned __int8 byte_446e94[12]; // its end is not proven
  unsigned __int8 byte_446ea0[12];
  unsigned __int8 byte_446eac[12];
  unsigned __int8 byte_446eb8[12];
  unsigned __int8 byte_446ec4[12]; // its end is not proven
  unsigned __int8 byte_446ed0[12];
  unsigned __int8 byte_446edc[12];
  unsigned __int8 byte_446ee8[12];
  unsigned __int8 byte_446ef4[12]; // its end is not proven
  unsigned __int8 byte_446f00[12];
  unsigned __int8 byte_446f0c[12];
  unsigned __int8 byte_446f18[12];
  unsigned __int8 byte_446f24[12]; // its end is not proven
  unsigned __int8 byte_446f30[12];
  unsigned __int8 byte_446f3c[12];
  unsigned __int8 byte_446f48[12];
  unsigned __int8 byte_446f54[12]; // its end is not proven
  unsigned __int8 byte_446f60[12];
  unsigned __int8 byte_446f6c[12];
  unsigned __int8 byte_446f78[12];
  unsigned __int8 byte_446f84[12]; // its end is not proven
  unsigned __int8 byte_446f90[12];
  unsigned __int8 byte_446f9c[12];
  unsigned __int8 byte_446fa8[12];
  unsigned __int8 byte_446fb4[12]; // its end is not proven
  unsigned __int8 byte_446fc0[12];
  unsigned __int8 byte_446fcc[12];
  unsigned __int8 byte_446fd8[12];
  unsigned __int8 byte_446fe4[12]; // its end is not proven
  unsigned __int8 byte_446ff0[12];
  unsigned __int8 byte_446ffc[12];
  unsigned __int8 byte_447008[12];
  unsigned __int8 byte_447014[12]; // its end is not proven
  unsigned __int8 byte_447020[12];
  unsigned __int8 byte_44702c[12];
  unsigned __int8 byte_447038[12];
  unsigned __int8 byte_447044[12]; // its end is not proven
  unsigned __int8 byte_447050[12];
  unsigned __int8 byte_44705c[12];
  unsigned __int8 byte_447068[12];
  unsigned __int8 byte_447074[12]; // its end is not proven
  unsigned __int8 byte_447080[12];
  unsigned __int8 byte_44708c[12];
  unsigned __int8 byte_447098[12];
  unsigned __int8 byte_4470a4[12]; // its end is not proven
  unsigned __int8 byte_4470b0[12];
  unsigned __int8 byte_4470bc[12];
  unsigned __int8 byte_4470c8[12];
  unsigned __int8 byte_4470d4[12]; // its end is not proven
  unsigned __int8 byte_4470e0[12];
  unsigned __int8 byte_4470ec[16];
  unsigned __int8 byte_4470fc[12];
  unsigned __int8 byte_447108[12];
  unsigned __int8 byte_447114[12]; // its end is not proven
  unsigned __int8 byte_447120[12];
  unsigned __int8 byte_44712c[12];
  unsigned __int8 byte_447138[12];
  unsigned __int8 byte_447144[12]; // its end is not proven
  unsigned __int8 byte_447150[12];
  unsigned __int8 byte_44715c[12];
  unsigned __int8 byte_447168[12];
  unsigned __int8 byte_447174[12]; // its end is not proven
  unsigned __int8 byte_447180[12];
  unsigned __int8 byte_44718c[12];
  unsigned __int8 byte_447198[12];
  unsigned __int8 byte_4471a4[12]; // its end is not proven
  unsigned __int8 byte_4471b0[12];
  unsigned __int8 byte_4471bc[12];
  unsigned __int8 byte_4471c8[12];
  unsigned __int8 byte_4471d4[12]; // its end is not proven
  unsigned __int8 byte_4471e0[12];
  unsigned __int8 byte_4471ec[12];
  unsigned __int8 byte_4471f8[16];
  unsigned __int8 byte_447208[16];
  unsigned __int8 byte_447218[16];
  unsigned __int8 byte_447228[12];
  unsigned __int8 byte_447234[12]; // its end is not proven
  unsigned __int8 byte_447240[12];
  unsigned __int8 byte_44724c[12];
  unsigned __int8 byte_447258[12];
  unsigned __int8 byte_447264[12]; // its end is not proven
  unsigned __int8 byte_447270[12];
  unsigned __int8 byte_44727c[12];
  unsigned __int8 byte_447288[16];
  unsigned __int8 byte_447298[16];
  unsigned __int8 byte_4472a8[16];
  unsigned __int8 byte_4472b8[16];
  unsigned __int8 byte_4472c8[16];
  unsigned __int8 byte_4472d8[16];
  unsigned __int8 byte_4472e8[12];
  unsigned __int8 byte_4472f4[24];
  unsigned __int8 byte_44730c[24];
  unsigned __int8 byte_447324[24];
  unsigned __int8 byte_44733c[24];
  unsigned __int8 byte_447354[12]; // its end is not proven
  unsigned __int8 byte_447360[12];
  unsigned __int8 byte_44736c[12];
  unsigned __int8 byte_447378[16];
  unsigned __int8 byte_447388[12];
  unsigned __int8 byte_447394[12]; // its end is not proven
  unsigned __int8 byte_4473a0[12];
  unsigned __int8 byte_4473ac[12];
  unsigned __int8 byte_4473b8[12];
  unsigned __int8 byte_4473c4[12]; // its end is not proven
  unsigned __int8 byte_4473d0[12];
  unsigned __int8 byte_4473dc[12];
  unsigned __int8 byte_4473e8[24]; // its end is not proven
  unsigned __int8 byte_447400[24];
  unsigned __int8 byte_447418[12];
  unsigned __int8 byte_447424[12]; // its end is not proven
  unsigned __int8 byte_447430[16]; // its end is not proven
  unsigned __int8 byte_447440[16]; // its end is not proven
  unsigned __int8 byte_447450[12];
  unsigned __int8 byte_44745c[12];
  unsigned __int8 byte_447468[12];
  unsigned __int8 byte_447474[12]; // its end is not proven
  unsigned __int8 byte_447480[12];
  unsigned __int8 byte_44748c[14836]; // its end is not proven
  unsigned __int8 byte_44ae80[2224]; // its end is not proven
};
extern struct data_444614 data_444614;
#define byte_444614 data_444614.byte_444614
#define byte_444620 data_444614.byte_444620
#define byte_44462c data_444614.byte_44462c
#define byte_444638 data_444614.byte_444638
#define off_444648 data_444614.off_444648
#define off_444958 data_444614.off_444958
#define byte_444a70 data_444614.byte_444a70
#define byte_444a84 data_444614.byte_444a84
#define byte_444aa8 data_444614.byte_444aa8
#define byte_444acc data_444614.byte_444acc
#define byte_444ae4 data_444614.byte_444ae4
#define byte_444af4 data_444614.byte_444af4
#define byte_444b08 data_444614.byte_444b08
#define byte_444b10 data_444614.byte_444b10
#define byte_444b18 data_444614.byte_444b18
#define byte_444b28 data_444614.byte_444b28
#define byte_444b4c data_444614.byte_444b4c
#define byte_444b74 data_444614.byte_444b74
#define byte_444b98 data_444614.byte_444b98
#define byte_444bc0 data_444614.byte_444bc0
#define byte_444bdc data_444614.byte_444bdc
#define byte_444c00 data_444614.byte_444c00
#define byte_444c18 data_444614.byte_444c18
#define byte_444c38 data_444614.byte_444c38
#define byte_444c50 data_444614.byte_444c50
#define byte_444c74 data_444614.byte_444c74
#define byte_444c8c data_444614.byte_444c8c
#define byte_444cac data_444614.byte_444cac
#define byte_444cc4 data_444614.byte_444cc4
#define byte_444cf0 data_444614.byte_444cf0
#define byte_444d24 data_444614.byte_444d24
#define byte_444d3c data_444614.byte_444d3c
#define byte_444d54 data_444614.byte_444d54
#define byte_444d6c data_444614.byte_444d6c
#define byte_444d8c data_444614.byte_444d8c
#define byte_444dac data_444614.byte_444dac
#define byte_444dd0 data_444614.byte_444dd0
#define byte_444dec data_444614.byte_444dec
#define byte_444e0c data_444614.byte_444e0c
#define byte_444e34 data_444614.byte_444e34
#define byte_444e58 data_444614.byte_444e58
#define byte_444e74 data_444614.byte_444e74
#define byte_444e90 data_444614.byte_444e90
#define byte_444eac data_444614.byte_444eac
#define byte_444ec0 data_444614.byte_444ec0
#define byte_444ee4 data_444614.byte_444ee4
#define byte_444f08 data_444614.byte_444f08
#define byte_444f34 data_444614.byte_444f34
#define byte_444f58 data_444614.byte_444f58
#define byte_444f78 data_444614.byte_444f78
#define byte_444f94 data_444614.byte_444f94
#define byte_444fb8 data_444614.byte_444fb8
#define byte_444fe0 data_444614.byte_444fe0
#define byte_445018 data_444614.byte_445018
#define byte_445038 data_444614.byte_445038
#define byte_445060 data_444614.byte_445060
#define byte_445084 data_444614.byte_445084
#define byte_4450a8 data_444614.byte_4450a8
#define byte_4450c8 data_444614.byte_4450c8
#define byte_4450e8 data_444614.byte_4450e8
#define byte_44510c data_444614.byte_44510c
#define byte_44512c data_444614.byte_44512c
#define byte_445150 data_444614.byte_445150
#define byte_44516c data_444614.byte_44516c
#define byte_445194 data_444614.byte_445194
#define byte_4451b4 data_444614.byte_4451b4
#define byte_4451d8 data_444614.byte_4451d8
#define byte_4451f8 data_444614.byte_4451f8
#define byte_445204 data_444614.byte_445204
#define byte_445280 data_444614.byte_445280
#define byte_445290 data_444614.byte_445290
#define byte_4452a4 data_444614.byte_4452a4
#define byte_4452bc data_444614.byte_4452bc
#define byte_4452c4 data_444614.byte_4452c4
#define byte_4452d8 data_444614.byte_4452d8
#define byte_4452ec data_444614.byte_4452ec
#define byte_445304 data_444614.byte_445304
#define byte_445314 data_444614.byte_445314
#define byte_445330 data_444614.byte_445330
#define byte_445348 data_444614.byte_445348
#define byte_445364 data_444614.byte_445364
#define byte_44537c data_444614.byte_44537c
#define byte_4453a0 data_444614.byte_4453a0
#define byte_4453c0 data_444614.byte_4453c0
#define byte_4453dc data_444614.byte_4453dc
#define byte_4453e4 data_444614.byte_4453e4
#define dword_445428 data_444614.dword_445428
#define off_44542c data_444614.off_44542c
#define byte_445b48 data_444614.byte_445b48
#define byte_445b50 data_444614.byte_445b50
#define byte_445b58 data_444614.byte_445b58
#define byte_445b60 data_444614.byte_445b60
#define byte_445b70 data_444614.byte_445b70
#define byte_445b78 data_444614.byte_445b78
#define byte_445b80 data_444614.byte_445b80
#define byte_445b88 data_444614.byte_445b88
#define byte_445b90 data_444614.byte_445b90
#define byte_445b98 data_444614.byte_445b98
#define byte_445ba0 data_444614.byte_445ba0
#define byte_445ba8 data_444614.byte_445ba8
#define byte_445bb0 data_444614.byte_445bb0
#define byte_445bb8 data_444614.byte_445bb8
#define byte_445bc0 data_444614.byte_445bc0
#define byte_445bc8 data_444614.byte_445bc8
#define byte_445bd0 data_444614.byte_445bd0
#define byte_445bd8 data_444614.byte_445bd8
#define byte_445be0 data_444614.byte_445be0
#define byte_445be8 data_444614.byte_445be8
#define byte_445bf0 data_444614.byte_445bf0
#define byte_445bf8 data_444614.byte_445bf8
#define byte_445c00 data_444614.byte_445c00
#define byte_445c08 data_444614.byte_445c08
#define byte_445c10 data_444614.byte_445c10
#define byte_445c18 data_444614.byte_445c18
#define byte_445c20 data_444614.byte_445c20
#define byte_445c28 data_444614.byte_445c28
#define byte_445c30 data_444614.byte_445c30
#define byte_445c38 data_444614.byte_445c38
#define byte_445c40 data_444614.byte_445c40
#define byte_445c48 data_444614.byte_445c48
#define byte_445c50 data_444614.byte_445c50
#define byte_445c58 data_444614.byte_445c58
#define byte_445c60 data_444614.byte_445c60
#define byte_445c68 data_444614.byte_445c68
#define byte_445c70 data_444614.byte_445c70
#define byte_445c78 data_444614.byte_445c78
#define byte_445c80 data_444614.byte_445c80
#define byte_445c88 data_444614.byte_445c88
#define byte_445c90 data_444614.byte_445c90
#define byte_445c98 data_444614.byte_445c98
#define byte_445ca0 data_444614.byte_445ca0
#define byte_445ca8 data_444614.byte_445ca8
#define byte_445cb0 data_444614.byte_445cb0
#define byte_445cb8 data_444614.byte_445cb8
#define byte_445cc0 data_444614.byte_445cc0
#define byte_445cc8 data_444614.byte_445cc8
#define byte_445cd0 data_444614.byte_445cd0
#define byte_445cd8 data_444614.byte_445cd8
#define byte_445ce0 data_444614.byte_445ce0
#define byte_445ce8 data_444614.byte_445ce8
#define byte_445cf0 data_444614.byte_445cf0
#define byte_445cf8 data_444614.byte_445cf8
#define byte_445d00 data_444614.byte_445d00
#define byte_445d08 data_444614.byte_445d08
#define byte_445d10 data_444614.byte_445d10
#define byte_445d18 data_444614.byte_445d18
#define byte_445d20 data_444614.byte_445d20
#define byte_445d28 data_444614.byte_445d28
#define byte_445d30 data_444614.byte_445d30
#define byte_445d38 data_444614.byte_445d38
#define byte_445d40 data_444614.byte_445d40
#define byte_445d48 data_444614.byte_445d48
#define byte_445d50 data_444614.byte_445d50
#define byte_445d58 data_444614.byte_445d58
#define byte_445d80 data_444614.byte_445d80
#define byte_445d8c data_444614.byte_445d8c
#define byte_445d98 data_444614.byte_445d98
#define byte_445da4 data_444614.byte_445da4
#define byte_445db0 data_444614.byte_445db0
#define byte_445dbc data_444614.byte_445dbc
#define byte_445dc8 data_444614.byte_445dc8
#define byte_445dd4 data_444614.byte_445dd4
#define byte_445de0 data_444614.byte_445de0
#define byte_445dec data_444614.byte_445dec
#define byte_445df8 data_444614.byte_445df8
#define byte_445e04 data_444614.byte_445e04
#define byte_445e10 data_444614.byte_445e10
#define byte_445e1c data_444614.byte_445e1c
#define byte_445e28 data_444614.byte_445e28
#define byte_445e34 data_444614.byte_445e34
#define byte_445e40 data_444614.byte_445e40
#define byte_445e4c data_444614.byte_445e4c
#define byte_445e58 data_444614.byte_445e58
#define byte_445e64 data_444614.byte_445e64
#define byte_445e70 data_444614.byte_445e70
#define byte_445e7c data_444614.byte_445e7c
#define byte_445e88 data_444614.byte_445e88
#define byte_445e94 data_444614.byte_445e94
#define byte_445ea0 data_444614.byte_445ea0
#define byte_445eac data_444614.byte_445eac
#define byte_445eb8 data_444614.byte_445eb8
#define byte_445ec4 data_444614.byte_445ec4
#define byte_445ed0 data_444614.byte_445ed0
#define byte_445edc data_444614.byte_445edc
#define byte_445ee8 data_444614.byte_445ee8
#define byte_445ef4 data_444614.byte_445ef4
#define byte_445f00 data_444614.byte_445f00
#define byte_445f0c data_444614.byte_445f0c
#define byte_445f24 data_444614.byte_445f24
#define byte_445f30 data_444614.byte_445f30
#define byte_445f3c data_444614.byte_445f3c
#define byte_445f48 data_444614.byte_445f48
#define byte_445f54 data_444614.byte_445f54
#define byte_445f60 data_444614.byte_445f60
#define byte_445f6c data_444614.byte_445f6c
#define byte_445f78 data_444614.byte_445f78
#define byte_445f84 data_444614.byte_445f84
#define byte_445f90 data_444614.byte_445f90
#define byte_445f9c data_444614.byte_445f9c
#define byte_445fa8 data_444614.byte_445fa8
#define byte_445fb4 data_444614.byte_445fb4
#define byte_445fc0 data_444614.byte_445fc0
#define byte_445fcc data_444614.byte_445fcc
#define byte_445fd8 data_444614.byte_445fd8
#define byte_445ff0 data_444614.byte_445ff0
#define byte_445ffc data_444614.byte_445ffc
#define byte_446008 data_444614.byte_446008
#define byte_446014 data_444614.byte_446014
#define byte_446020 data_444614.byte_446020
#define byte_44602c data_444614.byte_44602c
#define byte_446038 data_444614.byte_446038
#define byte_446044 data_444614.byte_446044
#define byte_446050 data_444614.byte_446050
#define byte_44605c data_444614.byte_44605c
#define byte_446068 data_444614.byte_446068
#define byte_446074 data_444614.byte_446074
#define byte_446080 data_444614.byte_446080
#define byte_44608c data_444614.byte_44608c
#define byte_44609c data_444614.byte_44609c
#define byte_4460ac data_444614.byte_4460ac
#define byte_4460bc data_444614.byte_4460bc
#define byte_4460cc data_444614.byte_4460cc
#define byte_4460d8 data_444614.byte_4460d8
#define byte_4460e4 data_444614.byte_4460e4
#define byte_4460f0 data_444614.byte_4460f0
#define byte_4460fc data_444614.byte_4460fc
#define byte_446108 data_444614.byte_446108
#define byte_446114 data_444614.byte_446114
#define byte_446120 data_444614.byte_446120
#define byte_44612c data_444614.byte_44612c
#define byte_446138 data_444614.byte_446138
#define byte_446144 data_444614.byte_446144
#define byte_446150 data_444614.byte_446150
#define byte_446168 data_444614.byte_446168
#define byte_446174 data_444614.byte_446174
#define byte_44618c data_444614.byte_44618c
#define byte_446198 data_444614.byte_446198
#define byte_4461a4 data_444614.byte_4461a4
#define byte_4461bc data_444614.byte_4461bc
#define byte_4461cc data_444614.byte_4461cc
#define byte_4461d8 data_444614.byte_4461d8
#define byte_4461e4 data_444614.byte_4461e4
#define byte_4461f0 data_444614.byte_4461f0
#define byte_4461fc data_444614.byte_4461fc
#define byte_446208 data_444614.byte_446208
#define byte_446214 data_444614.byte_446214
#define byte_44622c data_444614.byte_44622c
#define byte_446238 data_444614.byte_446238
#define byte_446248 data_444614.byte_446248
#define byte_446254 data_444614.byte_446254
#define byte_446260 data_444614.byte_446260
#define byte_44626c data_444614.byte_44626c
#define byte_446278 data_444614.byte_446278
#define byte_446284 data_444614.byte_446284
#define byte_446290 data_444614.byte_446290
#define byte_44629c data_444614.byte_44629c
#define byte_4462ac data_444614.byte_4462ac
#define byte_4462b8 data_444614.byte_4462b8
#define byte_4462c4 data_444614.byte_4462c4
#define byte_4462d0 data_444614.byte_4462d0
#define byte_4462dc data_444614.byte_4462dc
#define byte_4462e8 data_444614.byte_4462e8
#define byte_4462f4 data_444614.byte_4462f4
#define byte_44630c data_444614.byte_44630c
#define byte_44631c data_444614.byte_44631c
#define byte_446328 data_444614.byte_446328
#define byte_446334 data_444614.byte_446334
#define byte_446340 data_444614.byte_446340
#define byte_44634c data_444614.byte_44634c
#define byte_446364 data_444614.byte_446364
#define byte_446374 data_444614.byte_446374
#define byte_446380 data_444614.byte_446380
#define byte_44638c data_444614.byte_44638c
#define byte_446398 data_444614.byte_446398
#define byte_4463b0 data_444614.byte_4463b0
#define byte_4463c0 data_444614.byte_4463c0
#define byte_4463cc data_444614.byte_4463cc
#define byte_4463d8 data_444614.byte_4463d8
#define byte_4463e4 data_444614.byte_4463e4
#define byte_4463f4 data_444614.byte_4463f4
#define byte_446400 data_444614.byte_446400
#define byte_44640c data_444614.byte_44640c
#define byte_446418 data_444614.byte_446418
#define byte_446428 data_444614.byte_446428
#define byte_446434 data_444614.byte_446434
#define byte_446440 data_444614.byte_446440
#define byte_44644c data_444614.byte_44644c
#define byte_446458 data_444614.byte_446458
#define byte_446464 data_444614.byte_446464
#define byte_446470 data_444614.byte_446470
#define byte_44647c data_444614.byte_44647c
#define byte_446488 data_444614.byte_446488
#define byte_446494 data_444614.byte_446494
#define byte_4464a0 data_444614.byte_4464a0
#define byte_4464ac data_444614.byte_4464ac
#define byte_4464b8 data_444614.byte_4464b8
#define byte_4464c4 data_444614.byte_4464c4
#define byte_4464d0 data_444614.byte_4464d0
#define byte_4464dc data_444614.byte_4464dc
#define byte_4464e8 data_444614.byte_4464e8
#define byte_4464f4 data_444614.byte_4464f4
#define byte_446500 data_444614.byte_446500
#define byte_44650c data_444614.byte_44650c
#define byte_446518 data_444614.byte_446518
#define byte_446524 data_444614.byte_446524
#define byte_446530 data_444614.byte_446530
#define byte_446540 data_444614.byte_446540
#define off_446548 data_444614.off_446548
#define dword_44654c data_444614.dword_44654c
#define byte_446c80 data_444614.byte_446c80
#define byte_446c8c data_444614.byte_446c8c
#define byte_446c98 data_444614.byte_446c98
#define byte_446ca4 data_444614.byte_446ca4
#define byte_446cb0 data_444614.byte_446cb0
#define byte_446cbc data_444614.byte_446cbc
#define byte_446cc8 data_444614.byte_446cc8
#define byte_446cd4 data_444614.byte_446cd4
#define byte_446ce0 data_444614.byte_446ce0
#define byte_446cec data_444614.byte_446cec
#define byte_446cf8 data_444614.byte_446cf8
#define byte_446d04 data_444614.byte_446d04
#define byte_446d10 data_444614.byte_446d10
#define byte_446d1c data_444614.byte_446d1c
#define byte_446d28 data_444614.byte_446d28
#define byte_446d34 data_444614.byte_446d34
#define byte_446d4c data_444614.byte_446d4c
#define byte_446d64 data_444614.byte_446d64
#define byte_446d70 data_444614.byte_446d70
#define byte_446d7c data_444614.byte_446d7c
#define byte_446d88 data_444614.byte_446d88
#define byte_446da0 data_444614.byte_446da0
#define byte_446dac data_444614.byte_446dac
#define byte_446db8 data_444614.byte_446db8
#define byte_446dc4 data_444614.byte_446dc4
#define byte_446dd0 data_444614.byte_446dd0
#define byte_446ddc data_444614.byte_446ddc
#define byte_446de8 data_444614.byte_446de8
#define byte_446df4 data_444614.byte_446df4
#define byte_446e00 data_444614.byte_446e00
#define byte_446e0c data_444614.byte_446e0c
#define byte_446e1c data_444614.byte_446e1c
#define byte_446e28 data_444614.byte_446e28
#define byte_446e34 data_444614.byte_446e34
#define byte_446e40 data_444614.byte_446e40
#define byte_446e4c data_444614.byte_446e4c
#define byte_446e58 data_444614.byte_446e58
#define byte_446e64 data_444614.byte_446e64
#define byte_446e70 data_444614.byte_446e70
#define byte_446e7c data_444614.byte_446e7c
#define byte_446e88 data_444614.byte_446e88
#define byte_446e94 data_444614.byte_446e94
#define byte_446ea0 data_444614.byte_446ea0
#define byte_446eac data_444614.byte_446eac
#define byte_446eb8 data_444614.byte_446eb8
#define byte_446ec4 data_444614.byte_446ec4
#define byte_446ed0 data_444614.byte_446ed0
#define byte_446edc data_444614.byte_446edc
#define byte_446ee8 data_444614.byte_446ee8
#define byte_446ef4 data_444614.byte_446ef4
#define byte_446f00 data_444614.byte_446f00
#define byte_446f0c data_444614.byte_446f0c
#define byte_446f18 data_444614.byte_446f18
#define byte_446f24 data_444614.byte_446f24
#define byte_446f30 data_444614.byte_446f30
#define byte_446f3c data_444614.byte_446f3c
#define byte_446f48 data_444614.byte_446f48
#define byte_446f54 data_444614.byte_446f54
#define byte_446f60 data_444614.byte_446f60
#define byte_446f6c data_444614.byte_446f6c
#define byte_446f78 data_444614.byte_446f78
#define byte_446f84 data_444614.byte_446f84
#define byte_446f90 data_444614.byte_446f90
#define byte_446f9c data_444614.byte_446f9c
#define byte_446fa8 data_444614.byte_446fa8
#define byte_446fb4 data_444614.byte_446fb4
#define byte_446fc0 data_444614.byte_446fc0
#define byte_446fcc data_444614.byte_446fcc
#define byte_446fd8 data_444614.byte_446fd8
#define byte_446fe4 data_444614.byte_446fe4
#define byte_446ff0 data_444614.byte_446ff0
#define byte_446ffc data_444614.byte_446ffc
#define byte_447008 data_444614.byte_447008
#define byte_447014 data_444614.byte_447014
#define byte_447020 data_444614.byte_447020
#define byte_44702c data_444614.byte_44702c
#define byte_447038 data_444614.byte_447038
#define byte_447044 data_444614.byte_447044
#define byte_447050 data_444614.byte_447050
#define byte_44705c data_444614.byte_44705c
#define byte_447068 data_444614.byte_447068
#define byte_447074 data_444614.byte_447074
#define byte_447080 data_444614.byte_447080
#define byte_44708c data_444614.byte_44708c
#define byte_447098 data_444614.byte_447098
#define byte_4470a4 data_444614.byte_4470a4
#define byte_4470b0 data_444614.byte_4470b0
#define byte_4470bc data_444614.byte_4470bc
#define byte_4470c8 data_444614.byte_4470c8
#define byte_4470d4 data_444614.byte_4470d4
#define byte_4470e0 data_444614.byte_4470e0
#define byte_4470ec data_444614.byte_4470ec
#define byte_4470fc data_444614.byte_4470fc
#define byte_447108 data_444614.byte_447108
#define byte_447114 data_444614.byte_447114
#define byte_447120 data_444614.byte_447120
#define byte_44712c data_444614.byte_44712c
#define byte_447138 data_444614.byte_447138
#define byte_447144 data_444614.byte_447144
#define byte_447150 data_444614.byte_447150
#define byte_44715c data_444614.byte_44715c
#define byte_447168 data_444614.byte_447168
#define byte_447174 data_444614.byte_447174
#define byte_447180 data_444614.byte_447180
#define byte_44718c data_444614.byte_44718c
#define byte_447198 data_444614.byte_447198
#define byte_4471a4 data_444614.byte_4471a4
#define byte_4471b0 data_444614.byte_4471b0
#define byte_4471bc data_444614.byte_4471bc
#define byte_4471c8 data_444614.byte_4471c8
#define byte_4471d4 data_444614.byte_4471d4
#define byte_4471e0 data_444614.byte_4471e0
#define byte_4471ec data_444614.byte_4471ec
#define byte_4471f8 data_444614.byte_4471f8
#define byte_447208 data_444614.byte_447208
#define byte_447218 data_444614.byte_447218
#define byte_447228 data_444614.byte_447228
#define byte_447234 data_444614.byte_447234
#define byte_447240 data_444614.byte_447240
#define byte_44724c data_444614.byte_44724c
#define byte_447258 data_444614.byte_447258
#define byte_447264 data_444614.byte_447264
#define byte_447270 data_444614.byte_447270
#define byte_44727c data_444614.byte_44727c
#define byte_447288 data_444614.byte_447288
#define byte_447298 data_444614.byte_447298
#define byte_4472a8 data_444614.byte_4472a8
#define byte_4472b8 data_444614.byte_4472b8
#define byte_4472c8 data_444614.byte_4472c8
#define byte_4472d8 data_444614.byte_4472d8
#define byte_4472e8 data_444614.byte_4472e8
#define byte_4472f4 data_444614.byte_4472f4
#define byte_44730c data_444614.byte_44730c
#define byte_447324 data_444614.byte_447324
#define byte_44733c data_444614.byte_44733c
#define byte_447354 data_444614.byte_447354
#define byte_447360 data_444614.byte_447360
#define byte_44736c data_444614.byte_44736c
#define byte_447378 data_444614.byte_447378
#define byte_447388 data_444614.byte_447388
#define byte_447394 data_444614.byte_447394
#define byte_4473a0 data_444614.byte_4473a0
#define byte_4473ac data_444614.byte_4473ac
#define byte_4473b8 data_444614.byte_4473b8
#define byte_4473c4 data_444614.byte_4473c4
#define byte_4473d0 data_444614.byte_4473d0
#define byte_4473dc data_444614.byte_4473dc
#define byte_4473e8 data_444614.byte_4473e8
#define byte_447400 data_444614.byte_447400
#define byte_447418 data_444614.byte_447418
#define byte_447424 data_444614.byte_447424
#define byte_447430 data_444614.byte_447430
#define byte_447440 data_444614.byte_447440
#define byte_447450 data_444614.byte_447450
#define byte_44745c data_444614.byte_44745c
#define byte_447468 data_444614.byte_447468
#define byte_447474 data_444614.byte_447474
#define byte_447480 data_444614.byte_447480
#define byte_44748c data_444614.byte_44748c
#define byte_44ae80 data_444614.byte_44ae80
struct data_44b79c { // next to each other, as in the program
  unsigned __int8 byte_44b79c[44];
  void *more_44b7c8[2];
  unsigned __int8 more_44b7d0[40];
  unsigned __int8 byte_44b7f8[40]; // its end is not proven
  unsigned __int8 byte_44b820[188];
  void *more_44b8dc[15];
  void *off_44b918[13]; // its end is not proven
  unsigned __int8 more_44b94c[264];
  void *more_44ba54[2];
  unsigned __int8 more_44ba5c[4];
  void *more_44ba60[1];
  unsigned __int8 more_44ba64[108];
  unsigned __int8 byte_44bad0[12];
  void *more_44badc[2];
  unsigned __int8 byte_44bae4[12]; // its end is not proven
  void *more_44baf0[3];
  unsigned __int8 more_44bafc[4];
  void *off_44bb00[1]; // its end is not proven
  unsigned __int8 more_44bb04[20];
  void *more_44bb18[1];
  unsigned __int8 more_44bb1c[12];
  void *more_44bb28[2];
  unsigned __int8 byte_44bb30[12]; // its end is not proven
  void *more_44bb3c[1];
  void *off_44bb40[3]; // its end is not proven
  unsigned __int8 more_44bb4c[4];
  void *off_44bb50[1];
  unsigned __int8 more_44bb54[20];
  void *more_44bb68[1];
  unsigned __int8 byte_44bb6c[12]; // its end is not proven
  void *more_44bb78[2];
  unsigned __int8 byte_44bb80[12]; // its end is not proven
  void *more_44bb8c[1];
  void *off_44bb90[3]; // its end is not proven
  unsigned __int8 more_44bb9c[4];
  void *off_44bba0[1];
  unsigned __int8 more_44bba4[20];
  void *more_44bbb8[1];
  unsigned __int8 byte_44bbbc[12]; // its end is not proven
  void *more_44bbc8[2];
  unsigned __int8 byte_44bbd0[12]; // its end is not proven
  void *more_44bbdc[1];
  void *off_44bbe0[2];
  unsigned __int8 more_44bbe8[4];
  void *more_44bbec[1];
  unsigned __int8 more_44bbf0[20];
  void *more_44bc04[1];
  unsigned __int8 byte_44bc08[12];
  void *more_44bc14[5];
  unsigned __int8 more_44bc28[4];
  void *off_44bc2c[1]; // its end is not proven
  unsigned __int8 more_44bc30[20];
  void *more_44bc44[1];
  unsigned __int8 more_44bc48[12];
  void *more_44bc54[2];
  unsigned __int8 more_44bc5c[12];
  void *more_44bc68[6];
  unsigned __int8 more_44bc80[4];
  void *more_44bc84[1];
  unsigned __int8 more_44bc88[20];
  void *more_44bc9c[1];
  unsigned __int8 byte_44bca0[12];
  void *more_44bcac[2];
  unsigned __int8 more_44bcb4[12];
  void *more_44bcc0[5];
  unsigned __int8 more_44bcd4[4];
  void *more_44bcd8[1];
  unsigned __int8 more_44bcdc[20];
  void *more_44bcf0[1];
  unsigned __int8 byte_44bcf4[12];
  void *more_44bd00[2];
  unsigned __int8 more_44bd08[12];
  void *more_44bd14[5];
  unsigned __int8 more_44bd28[4];
  void *more_44bd2c[1];
  unsigned __int8 more_44bd30[20];
  void *more_44bd44[1];
  unsigned __int8 byte_44bd48[12]; // its end is not proven
  void *more_44bd54[2];
  unsigned __int8 more_44bd5c[12];
  void *more_44bd68[5];
  unsigned __int8 more_44bd7c[4];
  void *off_44bd80[1];
  unsigned __int8 more_44bd84[20];
  void *more_44bd98[1];
  unsigned __int8 byte_44bd9c[12]; // its end is not proven
  void *more_44bda8[2];
  unsigned __int8 byte_44bdb0[12]; // its end is not proven
  void *more_44bdbc[1];
  void *off_44bdc0[5];
  unsigned __int8 more_44bdd4[4];
  void *more_44bdd8[1];
  unsigned __int8 more_44bddc[20];
  void *more_44bdf0[1];
  unsigned __int8 byte_44bdf4[12];
  void *more_44be00[2];
  unsigned __int8 more_44be08[12];
  void *more_44be14[5];
  unsigned __int8 more_44be28[4];
  void *more_44be2c[1];
  unsigned __int8 more_44be30[20];
  void *more_44be44[1];
  unsigned __int8 byte_44be48[12]; // its end is not proven
  void *more_44be54[2];
  unsigned __int8 more_44be5c[12];
  void *more_44be68[6];
  unsigned __int8 more_44be80[4];
  void *more_44be84[1];
  unsigned __int8 more_44be88[20];
  void *more_44be9c[1];
  unsigned __int8 byte_44bea0[12];
  void *more_44beac[2];
  unsigned __int8 more_44beb4[12];
  void *more_44bec0[6];
  unsigned __int8 more_44bed8[4];
  void *more_44bedc[1];
  unsigned __int8 more_44bee0[20];
  void *more_44bef4[1];
  unsigned __int8 byte_44bef8[12]; // its end is not proven
  void *more_44bf04[2];
  unsigned __int8 more_44bf0c[12];
  void *more_44bf18[6];
  unsigned __int8 more_44bf30[4];
  void *more_44bf34[1];
  unsigned __int8 more_44bf38[20];
  void *more_44bf4c[1];
  unsigned __int8 byte_44bf50[12]; // its end is not proven
  void *more_44bf5c[1];
  void *off_44bf60[4];
  unsigned __int8 more_44bf70[4];
  void *off_44bf74[1]; // its end is not proven
  unsigned __int8 more_44bf78[20];
  void *more_44bf8c[1];
  unsigned __int8 byte_44bf90[12]; // its end is not proven
  void *more_44bf9c[1];
  void *off_44bfa0[4];
  unsigned __int8 more_44bfb0[4];
  void *off_44bfb4[1]; // its end is not proven
  unsigned __int8 more_44bfb8[20];
  void *more_44bfcc[1];
  unsigned __int8 byte_44bfd0[12]; // its end is not proven
  void *more_44bfdc[1];
  void *off_44bfe0[4];
  unsigned __int8 more_44bff0[4];
  void *off_44bff4[1]; // its end is not proven
  unsigned __int8 more_44bff8[20];
  void *more_44c00c[1];
  unsigned __int8 byte_44c010[12];
  void *more_44c01c[2];
  unsigned __int8 more_44c024[12];
  void *more_44c030[5];
  unsigned __int8 more_44c044[4];
  void *more_44c048[1];
  unsigned __int8 more_44c04c[20];
  void *more_44c060[1];
  unsigned __int8 byte_44c064[12];
  void *more_44c070[2];
  unsigned __int8 more_44c078[12];
  void *more_44c084[5];
  unsigned __int8 more_44c098[4];
  void *more_44c09c[1];
  unsigned __int8 more_44c0a0[20];
  void *more_44c0b4[1];
  unsigned __int8 byte_44c0b8[12]; // its end is not proven
  void *more_44c0c4[2];
  unsigned __int8 more_44c0cc[12];
  void *more_44c0d8[5];
  unsigned __int8 more_44c0ec[4];
  void *off_44c0f0[1];
  unsigned __int8 more_44c0f4[20];
  void *more_44c108[1];
  unsigned __int8 byte_44c10c[12]; // its end is not proven
  void *more_44c118[2];
  unsigned __int8 byte_44c120[12]; // its end is not proven
  void *more_44c12c[1];
  void *off_44c130[4]; // its end is not proven
  unsigned __int8 more_44c140[4];
  void *more_44c144[1];
  unsigned __int8 more_44c148[20];
  void *more_44c15c[1];
  unsigned __int8 byte_44c160[12];
  void *more_44c16c[2];
  unsigned __int8 more_44c174[12];
  void *more_44c180[6];
  unsigned __int8 more_44c198[4];
  void *more_44c19c[1];
  unsigned __int8 more_44c1a0[20];
  void *more_44c1b4[1];
  unsigned __int8 byte_44c1b8[12]; // its end is not proven
  void *more_44c1c4[2];
  unsigned __int8 more_44c1cc[12];
  void *more_44c1d8[5];
  unsigned __int8 more_44c1ec[4];
  void *off_44c1f0[1];
  unsigned __int8 more_44c1f4[20];
  void *more_44c208[1];
  unsigned __int8 byte_44c20c[12]; // its end is not proven
  void *more_44c218[2];
  unsigned __int8 byte_44c220[12]; // its end is not proven
  void *more_44c22c[1];
  void *off_44c230[4]; // its end is not proven
  unsigned __int8 more_44c240[4];
  void *more_44c244[1];
  unsigned __int8 more_44c248[20];
  void *more_44c25c[1];
  unsigned __int8 byte_44c260[12]; // its end is not proven
  void *more_44c26c[2];
  unsigned __int8 more_44c274[12];
  void *more_44c280[7];
  unsigned __int8 more_44c29c[4];
  void *off_44c2a0[1];
  unsigned __int8 more_44c2a4[20];
  void *more_44c2b8[1];
  void *off_44c2bc[1];
  unsigned __int8 more_44c2c0[20];
  void *more_44c2d4[1];
  unsigned __int8 byte_44c2d8[12]; // its end is not proven
  void *more_44c2e4[6];
  unsigned __int8 more_44c2fc[4];
  unsigned __int8 byte_44c300[12]; // its end is not proven
  void *more_44c30c[2];
  unsigned __int8 more_44c314[12];
  void *more_44c320[7];
  unsigned __int8 more_44c33c[4];
  void *off_44c340[1];
  unsigned __int8 more_44c344[20];
  void *more_44c358[1];
  unsigned __int8 byte_44c35c[12]; // its end is not proven
  void *more_44c368[2];
  unsigned __int8 byte_44c370[12]; // its end is not proven
  void *more_44c37c[1];
  void *off_44c380[5];
  unsigned __int8 more_44c394[4];
  void *more_44c398[1];
  unsigned __int8 more_44c39c[20];
  void *more_44c3b0[1];
  unsigned __int8 more_44c3b4[12];
  void *more_44c3c0[2];
  unsigned __int8 more_44c3c8[12];
  void *more_44c3d4[5];
  unsigned __int8 more_44c3e8[4];
  void *more_44c3ec[1];
  unsigned __int8 more_44c3f0[20];
  void *more_44c404[1];
  unsigned __int8 more_44c408[12];
  void *more_44c414[2];
  unsigned __int8 byte_44c41c[12]; // its end is not proven
  void *more_44c428[2];
  unsigned __int8 byte_44c430[12]; // its end is not proven
  void *more_44c43c[1];
  void *off_44c440[4]; // its end is not proven
  unsigned __int8 more_44c450[4];
  void *more_44c454[1];
  unsigned __int8 more_44c458[20];
  void *more_44c46c[1];
  unsigned __int8 byte_44c470[12];
  void *more_44c47c[2];
  unsigned __int8 more_44c484[12];
  void *more_44c490[5];
  unsigned __int8 more_44c4a4[4];
  void *more_44c4a8[1];
  unsigned __int8 more_44c4ac[20];
  void *more_44c4c0[1];
  unsigned __int8 byte_44c4c4[12];
  void *more_44c4d0[2];
  unsigned __int8 more_44c4d8[12];
  void *more_44c4e4[5];
  unsigned __int8 more_44c4f8[4];
  void *more_44c4fc[1];
  unsigned __int8 more_44c500[20];
  void *more_44c514[1];
  unsigned __int8 byte_44c518[12]; // its end is not proven
  void *more_44c524[2];
  unsigned __int8 more_44c52c[12];
  void *more_44c538[5];
  unsigned __int8 more_44c54c[4];
  void *off_44c550[1];
  unsigned __int8 more_44c554[20];
  void *more_44c568[1];
  unsigned __int8 byte_44c56c[12]; // its end is not proven
  void *more_44c578[2];
  unsigned __int8 byte_44c580[12]; // its end is not proven
  void *more_44c58c[1];
  void *off_44c590[5];
  unsigned __int8 more_44c5a4[4];
  void *more_44c5a8[1];
  unsigned __int8 more_44c5ac[20];
  void *more_44c5c0[1];
  unsigned __int8 byte_44c5c4[12];
  void *more_44c5d0[2];
  unsigned __int8 more_44c5d8[12];
  void *more_44c5e4[5];
  unsigned __int8 more_44c5f8[4];
  void *more_44c5fc[1];
  unsigned __int8 more_44c600[20];
  void *more_44c614[1];
  unsigned __int8 byte_44c618[12]; // its end is not proven
  void *more_44c624[2];
  unsigned __int8 more_44c62c[12];
  void *more_44c638[5];
  unsigned __int8 more_44c64c[4];
  void *off_44c650[1];
  unsigned __int8 more_44c654[20];
  void *more_44c668[1];
  unsigned __int8 byte_44c66c[12]; // its end is not proven
  void *more_44c678[2];
  unsigned __int8 byte_44c680[12]; // its end is not proven
  void *more_44c68c[1];
  void *off_44c690[6];
  unsigned __int8 more_44c6a8[4];
  void *more_44c6ac[1];
  unsigned __int8 more_44c6b0[20];
  void *more_44c6c4[1];
  void *off_44c6c8[1];
  unsigned __int8 more_44c6cc[20];
  void *more_44c6e0[1];
  unsigned __int8 byte_44c6e4[12]; // its end is not proven
  void *more_44c6f0[6];
  unsigned __int8 more_44c708[16];
  void *more_44c718[2];
  unsigned __int8 byte_44c720[12]; // its end is not proven
  void *more_44c72c[1];
  void *off_44c730[6]; // its end is not proven
  unsigned __int8 more_44c748[4];
  void *more_44c74c[1];
  unsigned __int8 more_44c750[20];
  void *more_44c764[1];
  unsigned __int8 more_44c768[12];
  void *more_44c774[2];
  unsigned __int8 more_44c77c[12];
  void *more_44c788[6];
  unsigned __int8 more_44c7a0[4];
  void *more_44c7a4[1];
  unsigned __int8 more_44c7a8[20];
  void *more_44c7bc[1];
  unsigned __int8 byte_44c7c0[12];
  void *more_44c7cc[2];
  unsigned __int8 more_44c7d4[12];
  void *more_44c7e0[5];
  unsigned __int8 more_44c7f4[4];
  void *more_44c7f8[1];
  unsigned __int8 more_44c7fc[20];
  void *more_44c810[1];
  unsigned __int8 more_44c814[12];
  void *more_44c820[2];
  unsigned __int8 byte_44c828[12]; // its end is not proven
  void *more_44c834[2];
  unsigned __int8 more_44c83c[12];
  void *more_44c848[5];
  unsigned __int8 more_44c85c[4];
  void *off_44c860[1];
  unsigned __int8 more_44c864[20];
  void *more_44c878[1];
  unsigned __int8 byte_44c87c[12]; // its end is not proven
  void *more_44c888[2];
  unsigned __int8 byte_44c890[12]; // its end is not proven
  void *more_44c89c[1];
  void *off_44c8a0[5];
  unsigned __int8 more_44c8b4[4];
  void *more_44c8b8[1];
  unsigned __int8 more_44c8bc[20];
  void *more_44c8d0[1];
  unsigned __int8 byte_44c8d4[12];
  void *more_44c8e0[2];
  unsigned __int8 more_44c8e8[12];
  void *more_44c8f4[5];
  unsigned __int8 more_44c908[4];
  void *more_44c90c[1];
  unsigned __int8 more_44c910[20];
  void *more_44c924[1];
  unsigned __int8 byte_44c928[12]; // its end is not proven
  void *more_44c934[2];
  unsigned __int8 more_44c93c[12];
  void *more_44c948[5];
  unsigned __int8 more_44c95c[4];
  void *off_44c960[1];
  unsigned __int8 more_44c964[20];
  void *more_44c978[1];
  unsigned __int8 byte_44c97c[12]; // its end is not proven
  void *more_44c988[2];
  unsigned __int8 byte_44c990[12]; // its end is not proven
  void *more_44c99c[1];
  void *off_44c9a0[6];
  unsigned __int8 more_44c9b8[4];
  void *more_44c9bc[1];
  unsigned __int8 more_44c9c0[20];
  void *more_44c9d4[1];
  void *off_44c9d8[1];
  unsigned __int8 more_44c9dc[20];
  void *more_44c9f0[1];
  unsigned __int8 more_44c9f4[12];
  void *more_44ca00[6];
  unsigned __int8 more_44ca18[4];
  unsigned __int8 byte_44ca1c[12]; // its end is not proven
  void *more_44ca28[2];
  unsigned __int8 byte_44ca30[12]; // its end is not proven
  void *more_44ca3c[1];
  void *off_44ca40[6];
  unsigned __int8 more_44ca58[4];
  void *more_44ca5c[1];
  unsigned __int8 more_44ca60[20];
  void *more_44ca74[1];
  unsigned __int8 byte_44ca78[12]; // its end is not proven
  void *more_44ca84[2];
  unsigned __int8 more_44ca8c[12];
  void *more_44ca98[6];
  unsigned __int8 more_44cab0[4];
  void *more_44cab4[1];
  unsigned __int8 more_44cab8[20];
  void *more_44cacc[1];
  unsigned __int8 byte_44cad0[12];
  void *more_44cadc[2];
  unsigned __int8 more_44cae4[12];
  void *more_44caf0[5];
  unsigned __int8 more_44cb04[4];
  void *more_44cb08[1];
  unsigned __int8 more_44cb0c[20];
  void *more_44cb20[1];
  unsigned __int8 byte_44cb24[12]; // its end is not proven
  void *more_44cb30[2];
  unsigned __int8 more_44cb38[12];
  void *more_44cb44[2];
  unsigned __int8 more_44cb4c[12];
  void *more_44cb58[2];
  unsigned __int8 more_44cb60[4];
  void *more_44cb64[1];
  unsigned __int8 more_44cb68[20];
  void *more_44cb7c[1];
  unsigned __int8 byte_44cb80[12]; // its end is not proven
  void *more_44cb8c[2];
  unsigned __int8 more_44cb94[12];
  void *more_44cba0[3];
  unsigned __int8 more_44cbac[4];
  void *off_44cbb0[1];
  unsigned __int8 more_44cbb4[20];
  void *more_44cbc8[1];
  unsigned __int8 byte_44cbcc[12]; // its end is not proven
  void *more_44cbd8[2];
  void *off_44cbe0[3]; // its end is not proven
  unsigned __int8 more_44cbec[4];
  unsigned __int8 byte_44cbf0[12];
  void *more_44cbfc[2];
  void *off_44cc04[2]; // its end is not proven
  unsigned __int8 more_44cc0c[4];
  void *off_44cc10[1];
  unsigned __int8 more_44cc14[20];
  void *more_44cc28[1];
  void *off_44cc2c[1];
  unsigned __int8 more_44cc30[20];
  void *more_44cc44[1];
  void *off_44cc48[1];
  unsigned __int8 more_44cc4c[20];
  void *more_44cc60[1];
  void *off_44cc64[1];
  unsigned __int8 more_44cc68[4];
  unsigned __int8 byte_44cc6c[12];
  void *more_44cc78[1];
  unsigned __int8 byte_44cc7c[12]; // its end is not proven
  void *more_44cc88[2];
  unsigned __int8 byte_44cc90[12]; // its end is not proven
  void *more_44cc9c[1];
  unsigned __int8 byte_44cca0[12]; // its end is not proven
  void *more_44ccac[1];
  void *off_44ccb0[2]; // its end is not proven
  unsigned __int8 more_44ccb8[16];
  void *more_44ccc8[2];
  void *off_44ccd0[1];
  unsigned __int8 more_44ccd4[20];
  void *more_44cce8[1];
  unsigned __int8 byte_44ccec[12];
  void *more_44ccf8[1];
  unsigned __int8 byte_44ccfc[12];
  void *more_44cd08[1];
  unsigned __int8 more_44cd0c[12];
  void *more_44cd18[1];
  unsigned __int8 byte_44cd1c[12];
  void *more_44cd28[1];
  void *off_44cd2c[1];
  unsigned __int8 more_44cd30[20];
  void *more_44cd44[1];
  unsigned __int8 byte_44cd48[12];
  void *more_44cd54[1];
  void *off_44cd58[1];
  unsigned __int8 more_44cd5c[20];
  void *more_44cd70[1];
  void *off_44cd74[1]; // its end is not proven
  unsigned __int8 more_44cd78[20];
  void *more_44cd8c[1];
  void *off_44cd90[3]; // its end is not proven
  unsigned __int8 more_44cd9c[4];
  void *off_44cda0[1];
  unsigned __int8 more_44cda4[20];
  void *more_44cdb8[1];
  void *off_44cdbc[1];
  unsigned __int8 more_44cdc0[20];
  void *more_44cdd4[1];
  unsigned __int8 more_44cdd8[12];
  void *more_44cde4[2];
  void *off_44cdec[1];
  unsigned __int8 more_44cdf0[20];
  void *more_44ce04[1];
  unsigned __int8 more_44ce08[12];
  void *more_44ce14[2];
  void *off_44ce1c[1];
  unsigned __int8 more_44ce20[4];
  void *more_44ce24[4];
  unsigned __int8 more_44ce34[4];
  void *off_44ce38[5]; // its end is not proven
  unsigned __int8 more_44ce4c[4];
  void *off_44ce50[1];
  unsigned __int8 more_44ce54[20];
  void *more_44ce68[2];
  unsigned __int8 more_44ce70[20];
  void *more_44ce84[1];
  unsigned __int8 more_44ce88[12];
  void *more_44ce94[1];
  unsigned __int8 byte_44ce98[12];
  void *more_44cea4[1];
  unsigned __int8 more_44cea8[12];
  void *more_44ceb4[1];
  unsigned __int8 more_44ceb8[12];
  void *more_44cec4[1];
  void *off_44cec8[1]; // its end is not proven
  unsigned __int8 more_44cecc[20];
  void *more_44cee0[7];
  unsigned __int8 more_44cefc[4];
  unsigned __int8 byte_44cf00[12];
  void *more_44cf0c[2];
  unsigned __int8 byte_44cf14[12];
  void *more_44cf20[1];
  unsigned __int8 byte_44cf24[12]; // its end is not proven
  void *more_44cf30[3];
  unsigned __int8 more_44cf3c[4];
  void *off_44cf40[1]; // its end is not proven
  unsigned __int8 more_44cf44[20];
  void *more_44cf58[1];
  unsigned __int8 more_44cf5c[12];
  void *more_44cf68[2];
  void *off_44cf70[1];
  unsigned __int8 more_44cf74[4];
  void *off_44cf78[3];
  unsigned __int8 more_44cf84[4];
  void *off_44cf88[1]; // its end is not proven
  unsigned __int8 more_44cf8c[4];
  unsigned __int8 byte_44cf90[12];
  void *more_44cf9c[2];
  unsigned __int8 byte_44cfa4[1220]; // its end is not proven
  void *more_44d468[1];
  unsigned __int8 more_44d46c[28];
  void *more_44d488[1];
  unsigned __int8 more_44d48c[8];
  void *more_44d494[1];
  unsigned __int8 more_44d498[24];
  unsigned __int8 byte_44d4b0[4]; // its end is not proven
  void *more_44d4b4[1];
  unsigned __int8 more_44d4b8[4];
  void *more_44d4bc[1];
  unsigned __int8 more_44d4c0[4];
  void *more_44d4c4[1];
  unsigned __int8 more_44d4c8[4];
  void *more_44d4cc[1];
  unsigned __int8 more_44d4d0[8];
  void *more_44d4d8[1];
  unsigned __int8 more_44d4dc[28];
  void *more_44d4f8[1];
  unsigned __int8 more_44d4fc[4];
  void *more_44d500[1];
  unsigned __int8 more_44d504[4];
  void *more_44d508[1];
  unsigned __int8 more_44d50c[4];
  void *more_44d510[1];
  unsigned __int8 more_44d514[4];
  void *more_44d518[1];
  unsigned __int8 more_44d51c[4];
  void *more_44d520[1];
  unsigned __int8 more_44d524[4];
  void *more_44d528[1];
  unsigned __int8 more_44d52c[44];
  void *more_44d558[1];
  unsigned __int8 more_44d55c[28];
  void *more_44d578[1];
  unsigned __int8 more_44d57c[8];
  void *more_44d584[1];
  unsigned __int8 more_44d588[24];
  unsigned __int8 byte_44d5a0[4]; // its end is not proven
  void *more_44d5a4[1];
  unsigned __int8 more_44d5a8[4];
  void *more_44d5ac[1];
  unsigned __int8 more_44d5b0[4];
  void *more_44d5b4[1];
  unsigned __int8 more_44d5b8[4];
  void *more_44d5bc[1];
  unsigned __int8 more_44d5c0[8];
  void *more_44d5c8[1];
  unsigned __int8 more_44d5cc[28];
  void *more_44d5e8[1];
  unsigned __int8 more_44d5ec[8];
  void *more_44d5f4[1];
  unsigned __int8 more_44d5f8[24];
  unsigned __int8 byte_44d610[4]; // its end is not proven
  void *more_44d614[1];
  unsigned __int8 more_44d618[8];
  void *more_44d620[1];
  unsigned __int8 more_44d624[28];
  void *more_44d640[1];
  unsigned __int8 more_44d644[4];
  void *more_44d648[1];
  unsigned __int8 more_44d64c[8];
  void *more_44d654[1];
  unsigned __int8 more_44d658[24];
  unsigned __int8 byte_44d670[4]; // its end is not proven
  void *more_44d674[1];
  unsigned __int8 more_44d678[8];
  void *more_44d680[1];
  unsigned __int8 more_44d684[28];
  void *more_44d6a0[1];
  unsigned __int8 more_44d6a4[8];
  void *more_44d6ac[1];
  unsigned __int8 more_44d6b0[28];
  void *more_44d6cc[1];
  unsigned __int8 more_44d6d0[4];
  void *more_44d6d4[1];
  unsigned __int8 more_44d6d8[8];
  void *more_44d6e0[1];
  unsigned __int8 more_44d6e4[28];
  void *more_44d700[1];
  unsigned __int8 more_44d704[4];
  void *more_44d708[1];
  unsigned __int8 more_44d70c[8];
  void *more_44d714[1];
  unsigned __int8 more_44d718[24];
  unsigned __int8 byte_44d730[4];
  void *more_44d734[1];
  unsigned __int8 more_44d738[4];
  void *more_44d73c[1];
  unsigned __int8 more_44d740[8];
  void *more_44d748[1];
  unsigned __int8 more_44d74c[28];
  void *more_44d768[1];
  unsigned __int8 more_44d76c[4];
  void *more_44d770[1];
  unsigned __int8 more_44d774[4];
  void *more_44d778[1];
  unsigned __int8 more_44d77c[4];
  void *more_44d780[1];
  unsigned __int8 more_44d784[4];
  void *more_44d788[1];
  unsigned __int8 more_44d78c[12];
  void *more_44d798[1];
  unsigned __int8 more_44d79c[32];
  void *more_44d7bc[1];
  unsigned __int8 more_44d7c0[4];
  void *more_44d7c4[1];
  unsigned __int8 more_44d7c8[4];
  void *more_44d7cc[1];
  unsigned __int8 more_44d7d0[4];
  void *more_44d7d4[1];
  unsigned __int8 more_44d7d8[4];
  void *more_44d7dc[1];
  unsigned __int8 more_44d7e0[4];
  void *more_44d7e4[1];
  unsigned __int8 more_44d7e8[4];
  void *more_44d7ec[1];
  unsigned __int8 more_44d7f0[4];
  void *more_44d7f4[1];
  unsigned __int8 more_44d7f8[4];
  void *more_44d7fc[1];
  unsigned __int8 more_44d800[4];
  void *more_44d804[1];
  unsigned __int8 more_44d808[4];
  void *more_44d80c[1];
  unsigned __int8 more_44d810[4];
  void *more_44d814[1];
  unsigned __int8 more_44d818[4];
  void *more_44d81c[1];
  unsigned __int8 more_44d820[4];
  void *more_44d824[1];
  unsigned __int8 more_44d828[8];
  void *more_44d830[1];
  unsigned __int8 more_44d834[28];
  void *more_44d850[1];
  unsigned __int8 more_44d854[4];
  void *more_44d858[1];
  unsigned __int8 byte_44d85c[4];
  void *more_44d860[1];
  unsigned __int8 more_44d864[4];
  void *more_44d868[1];
  unsigned __int8 more_44d86c[4];
  void *more_44d870[2];
  unsigned __int8 byte_44d878[4];
  void *more_44d87c[1];
  unsigned __int8 more_44d880[16];
  void *more_44d890[1];
  unsigned __int8 byte_44d894[4]; // its end is not proven
  void *more_44d898[1];
  unsigned __int8 more_44d89c[4];
  void *more_44d8a0[1];
  unsigned __int8 more_44d8a4[4];
  void *more_44d8a8[3];
  unsigned __int8 more_44d8b4[4];
  void *more_44d8b8[1];
  unsigned __int8 more_44d8bc[16];
  void *more_44d8cc[1];
  unsigned __int8 more_44d8d0[4];
  void *more_44d8d4[1];
  unsigned __int8 more_44d8d8[4];
  void *more_44d8dc[1];
  unsigned __int8 byte_44d8e0[4]; // its end is not proven
  void *more_44d8e4[3];
  unsigned __int8 byte_44d8f0[4]; // its end is not proven
  void *more_44d8f4[1];
  unsigned __int8 more_44d8f8[16];
  void *more_44d908[1];
  unsigned __int8 more_44d90c[4];
  void *more_44d910[1];
  unsigned __int8 more_44d914[8];
  void *more_44d91c[1];
  unsigned __int8 more_44d920[28];
  void *more_44d93c[1];
  unsigned __int8 more_44d940[4];
  void *more_44d944[1];
  unsigned __int8 more_44d948[8];
  void *more_44d950[1];
  unsigned __int8 more_44d954[32];
  void *more_44d974[1];
  unsigned __int8 more_44d978[24];
  unsigned __int8 byte_44d990[60]; // its end is not proven
  void *more_44d9cc[1];
  unsigned __int8 more_44d9d0[4];
  void *more_44d9d4[1];
  unsigned __int8 more_44d9d8[8];
};
extern struct data_44b79c data_44b79c;
#define byte_44b79c data_44b79c.byte_44b79c
#define byte_44b7f8 data_44b79c.byte_44b7f8
#define byte_44b820 data_44b79c.byte_44b820
#define off_44b918 data_44b79c.off_44b918
#define byte_44bad0 data_44b79c.byte_44bad0
#define byte_44bae4 data_44b79c.byte_44bae4
#define off_44bb00 data_44b79c.off_44bb00
#define byte_44bb30 data_44b79c.byte_44bb30
#define off_44bb40 data_44b79c.off_44bb40
#define off_44bb50 data_44b79c.off_44bb50
#define byte_44bb6c data_44b79c.byte_44bb6c
#define byte_44bb80 data_44b79c.byte_44bb80
#define off_44bb90 data_44b79c.off_44bb90
#define off_44bba0 data_44b79c.off_44bba0
#define byte_44bbbc data_44b79c.byte_44bbbc
#define byte_44bbd0 data_44b79c.byte_44bbd0
#define off_44bbe0 data_44b79c.off_44bbe0
#define byte_44bc08 data_44b79c.byte_44bc08
#define off_44bc2c data_44b79c.off_44bc2c
#define byte_44bca0 data_44b79c.byte_44bca0
#define byte_44bcf4 data_44b79c.byte_44bcf4
#define byte_44bd48 data_44b79c.byte_44bd48
#define off_44bd80 data_44b79c.off_44bd80
#define byte_44bd9c data_44b79c.byte_44bd9c
#define byte_44bdb0 data_44b79c.byte_44bdb0
#define off_44bdc0 data_44b79c.off_44bdc0
#define byte_44bdf4 data_44b79c.byte_44bdf4
#define byte_44be48 data_44b79c.byte_44be48
#define byte_44bea0 data_44b79c.byte_44bea0
#define byte_44bef8 data_44b79c.byte_44bef8
#define byte_44bf50 data_44b79c.byte_44bf50
#define off_44bf60 data_44b79c.off_44bf60
#define off_44bf74 data_44b79c.off_44bf74
#define byte_44bf90 data_44b79c.byte_44bf90
#define off_44bfa0 data_44b79c.off_44bfa0
#define off_44bfb4 data_44b79c.off_44bfb4
#define byte_44bfd0 data_44b79c.byte_44bfd0
#define off_44bfe0 data_44b79c.off_44bfe0
#define off_44bff4 data_44b79c.off_44bff4
#define byte_44c010 data_44b79c.byte_44c010
#define byte_44c064 data_44b79c.byte_44c064
#define byte_44c0b8 data_44b79c.byte_44c0b8
#define off_44c0f0 data_44b79c.off_44c0f0
#define byte_44c10c data_44b79c.byte_44c10c
#define byte_44c120 data_44b79c.byte_44c120
#define off_44c130 data_44b79c.off_44c130
#define byte_44c160 data_44b79c.byte_44c160
#define byte_44c1b8 data_44b79c.byte_44c1b8
#define off_44c1f0 data_44b79c.off_44c1f0
#define byte_44c20c data_44b79c.byte_44c20c
#define byte_44c220 data_44b79c.byte_44c220
#define off_44c230 data_44b79c.off_44c230
#define byte_44c260 data_44b79c.byte_44c260
#define off_44c2a0 data_44b79c.off_44c2a0
#define off_44c2bc data_44b79c.off_44c2bc
#define byte_44c2d8 data_44b79c.byte_44c2d8
#define byte_44c300 data_44b79c.byte_44c300
#define off_44c340 data_44b79c.off_44c340
#define byte_44c35c data_44b79c.byte_44c35c
#define byte_44c370 data_44b79c.byte_44c370
#define off_44c380 data_44b79c.off_44c380
#define byte_44c41c data_44b79c.byte_44c41c
#define byte_44c430 data_44b79c.byte_44c430
#define off_44c440 data_44b79c.off_44c440
#define byte_44c470 data_44b79c.byte_44c470
#define byte_44c4c4 data_44b79c.byte_44c4c4
#define byte_44c518 data_44b79c.byte_44c518
#define off_44c550 data_44b79c.off_44c550
#define byte_44c56c data_44b79c.byte_44c56c
#define byte_44c580 data_44b79c.byte_44c580
#define off_44c590 data_44b79c.off_44c590
#define byte_44c5c4 data_44b79c.byte_44c5c4
#define byte_44c618 data_44b79c.byte_44c618
#define off_44c650 data_44b79c.off_44c650
#define byte_44c66c data_44b79c.byte_44c66c
#define byte_44c680 data_44b79c.byte_44c680
#define off_44c690 data_44b79c.off_44c690
#define off_44c6c8 data_44b79c.off_44c6c8
#define byte_44c6e4 data_44b79c.byte_44c6e4
#define byte_44c720 data_44b79c.byte_44c720
#define off_44c730 data_44b79c.off_44c730
#define byte_44c7c0 data_44b79c.byte_44c7c0
#define byte_44c828 data_44b79c.byte_44c828
#define off_44c860 data_44b79c.off_44c860
#define byte_44c87c data_44b79c.byte_44c87c
#define byte_44c890 data_44b79c.byte_44c890
#define off_44c8a0 data_44b79c.off_44c8a0
#define byte_44c8d4 data_44b79c.byte_44c8d4
#define byte_44c928 data_44b79c.byte_44c928
#define off_44c960 data_44b79c.off_44c960
#define byte_44c97c data_44b79c.byte_44c97c
#define byte_44c990 data_44b79c.byte_44c990
#define off_44c9a0 data_44b79c.off_44c9a0
#define off_44c9d8 data_44b79c.off_44c9d8
#define byte_44ca1c data_44b79c.byte_44ca1c
#define byte_44ca30 data_44b79c.byte_44ca30
#define off_44ca40 data_44b79c.off_44ca40
#define byte_44ca78 data_44b79c.byte_44ca78
#define byte_44cad0 data_44b79c.byte_44cad0
#define byte_44cb24 data_44b79c.byte_44cb24
#define byte_44cb80 data_44b79c.byte_44cb80
#define off_44cbb0 data_44b79c.off_44cbb0
#define byte_44cbcc data_44b79c.byte_44cbcc
#define off_44cbe0 data_44b79c.off_44cbe0
#define byte_44cbf0 data_44b79c.byte_44cbf0
#define off_44cc04 data_44b79c.off_44cc04
#define off_44cc10 data_44b79c.off_44cc10
#define off_44cc2c data_44b79c.off_44cc2c
#define off_44cc48 data_44b79c.off_44cc48
#define off_44cc64 data_44b79c.off_44cc64
#define byte_44cc6c data_44b79c.byte_44cc6c
#define byte_44cc7c data_44b79c.byte_44cc7c
#define byte_44cc90 data_44b79c.byte_44cc90
#define byte_44cca0 data_44b79c.byte_44cca0
#define off_44ccb0 data_44b79c.off_44ccb0
#define off_44ccd0 data_44b79c.off_44ccd0
#define byte_44ccec data_44b79c.byte_44ccec
#define byte_44ccfc data_44b79c.byte_44ccfc
#define byte_44cd1c data_44b79c.byte_44cd1c
#define off_44cd2c data_44b79c.off_44cd2c
#define byte_44cd48 data_44b79c.byte_44cd48
#define off_44cd58 data_44b79c.off_44cd58
#define off_44cd74 data_44b79c.off_44cd74
#define off_44cd90 data_44b79c.off_44cd90
#define off_44cda0 data_44b79c.off_44cda0
#define off_44cdbc data_44b79c.off_44cdbc
#define off_44cdec data_44b79c.off_44cdec
#define off_44ce1c data_44b79c.off_44ce1c
#define off_44ce38 data_44b79c.off_44ce38
#define off_44ce50 data_44b79c.off_44ce50
#define byte_44ce98 data_44b79c.byte_44ce98
#define off_44cec8 data_44b79c.off_44cec8
#define byte_44cf00 data_44b79c.byte_44cf00
#define byte_44cf14 data_44b79c.byte_44cf14
#define byte_44cf24 data_44b79c.byte_44cf24
#define off_44cf40 data_44b79c.off_44cf40
#define off_44cf70 data_44b79c.off_44cf70
#define off_44cf78 data_44b79c.off_44cf78
#define off_44cf88 data_44b79c.off_44cf88
#define byte_44cf90 data_44b79c.byte_44cf90
#define byte_44cfa4 data_44b79c.byte_44cfa4
#define byte_44d4b0 data_44b79c.byte_44d4b0
#define byte_44d5a0 data_44b79c.byte_44d5a0
#define byte_44d610 data_44b79c.byte_44d610
#define byte_44d670 data_44b79c.byte_44d670
#define byte_44d730 data_44b79c.byte_44d730
#define byte_44d85c data_44b79c.byte_44d85c
#define byte_44d878 data_44b79c.byte_44d878
#define byte_44d894 data_44b79c.byte_44d894
#define byte_44d8e0 data_44b79c.byte_44d8e0
#define byte_44d8f0 data_44b79c.byte_44d8f0
#define byte_44d990 data_44b79c.byte_44d990
struct data_44dd7c { // next to each other, as in the program
  unsigned __int8 byte_44dd7c[4]; // its end is not proven
  void *more_44dd80[1];
  unsigned __int8 more_44dd84[4];
  void *more_44dd88[1];
  unsigned __int8 more_44dd8c[4];
  void *more_44dd90[2];
  unsigned __int8 more_44dd98[4];
  void *more_44dd9c[1];
  unsigned __int8 more_44dda0[16];
  void *more_44ddb0[1];
  unsigned __int8 more_44ddb4[4];
  void *more_44ddb8[1];
  unsigned __int8 more_44ddbc[8];
  void *more_44ddc4[1];
  unsigned __int8 more_44ddc8[24];
};
extern struct data_44dd7c data_44dd7c;
#define byte_44dd7c data_44dd7c.byte_44dd7c
struct data_44f0dc { // next to each other, as in the program
  unsigned __int8 byte_44f0dc[4];
  void *more_44f0e0[1];
  unsigned __int8 more_44f0e4[4];
  void *more_44f0e8[1];
  unsigned __int8 byte_44f0ec[4];
  void *more_44f0f0[3];
  unsigned __int8 more_44f0fc[4];
  void *more_44f100[1];
  unsigned __int8 more_44f104[16];
  void *more_44f114[1];
  unsigned __int8 more_44f118[4];
  void *more_44f11c[2];
  unsigned __int8 byte_44f124[4]; // its end is not proven
  void *more_44f128[1];
  unsigned __int8 more_44f12c[16];
  void *more_44f13c[1];
  unsigned __int8 byte_44f140[4];
  void *more_44f144[1];
  unsigned __int8 more_44f148[16];
  void *more_44f158[1];
  unsigned __int8 byte_44f15c[4]; // its end is not proven
  void *more_44f160[1];
  unsigned __int8 more_44f164[4];
  void *more_44f168[1];
  unsigned __int8 more_44f16c[4];
  void *more_44f170[1];
  unsigned __int8 more_44f174[16];
  void *more_44f184[1];
  unsigned __int8 more_44f188[4];
  void *more_44f18c[1];
  unsigned __int8 more_44f190[4];
  void *more_44f194[1];
  unsigned __int8 more_44f198[4];
  void *more_44f19c[1];
  unsigned __int8 more_44f1a0[16];
  void *more_44f1b0[1];
  unsigned __int8 more_44f1b4[4];
  void *more_44f1b8[3];
  unsigned __int8 more_44f1c4[2108];
};
extern struct data_44f0dc data_44f0dc;
#define byte_44f0dc data_44f0dc.byte_44f0dc
#define byte_44f0ec data_44f0dc.byte_44f0ec
#define byte_44f124 data_44f0dc.byte_44f124
#define byte_44f140 data_44f0dc.byte_44f140
#define byte_44f15c data_44f0dc.byte_44f15c
extern int dword_450010;
struct data_450050 { // next to each other, as in the program
  unsigned __int8 byte_450050[16]; // its end is not proven
  unsigned __int8 byte_450060[4];
  unsigned __int8 byte_450064[12]; // its end is not proven
  void *off_450070[1];
  int dword_450074;
  int dword_450078;
  int dword_45007c;
  int dword_450080;
  int dword_450084;
  int dword_450088;
  int dword_45008c;
  int dword_450090;
  int dword_450094;
  unsigned __int8 unnamed_450098[8];
  int dword_4500a0;
  int dword_4500a4;
  int dword_4500a8;
  int dword_4500ac;
  int dword_4500b0;
  int dword_4500b4;
  int dword_4500b8;
  int dword_4500bc;
  int dword_4500c0;
  unsigned __int8 byte_4500c4[12]; // its end is not proven
  int dword_4500d0;
  int dword_4500d4;
  unsigned __int8 byte_4500d8;
  unsigned __int8 unnamed_4500d9[3];
  int dword_4500dc;
  int dword_4500e0;
  unsigned __int8 unnamed_4500e4[172];
  void *off_450190[1];
  unsigned __int8 more_450194[44];
  void *more_4501c0[1];
  unsigned __int8 more_4501c4[12];
  void *more_4501d0[1];
  unsigned __int8 more_4501d4[12];
  void *more_4501e0[1];
  unsigned __int8 more_4501e4[12];
  void *more_4501f0[1];
  unsigned __int8 more_4501f4[12];
  void *more_450200[1];
  unsigned __int8 more_450204[20];
  void *more_450218[1];
  unsigned __int8 more_45021c[8];
  void *more_450224[3];
  unsigned __int8 more_450230[24];
  int dword_450248[1];
  int dword_45024c;
  unsigned __int8 byte_450250[4];
  int dword_450254;
  int dword_450258;
  unsigned __int8 byte_45025c[4];
  unsigned __int8 byte_450260[64]; // its end is not proven
  unsigned __int8 byte_4502a0[64]; // its end is not proven
  void *more_4502e0[2];
  unsigned __int8 more_4502e8[24];
  unsigned __int8 byte_450300[544]; // its end is not proven
  unsigned __int8 byte_450520[264];
  unsigned __int8 byte_450628[256];
  unsigned __int8 byte_450728[4];
  unsigned __int8 unnamed_45072c[4];
  unsigned __int8 byte_450730[243];
  unsigned __int8 unnamed_450823[1];
};
extern struct data_450050 data_450050;
#define byte_450050 data_450050.byte_450050
#define byte_450060 data_450050.byte_450060
#define byte_450064 data_450050.byte_450064
#define off_450070 data_450050.off_450070
#define dword_450074 data_450050.dword_450074
#define dword_450078 data_450050.dword_450078
#define dword_45007c data_450050.dword_45007c
#define dword_450080 data_450050.dword_450080
#define dword_450084 data_450050.dword_450084
#define dword_450088 data_450050.dword_450088
#define dword_45008c data_450050.dword_45008c
#define dword_450090 data_450050.dword_450090
#define dword_450094 data_450050.dword_450094
#define dword_4500a0 data_450050.dword_4500a0
#define dword_4500a4 data_450050.dword_4500a4
#define dword_4500a8 data_450050.dword_4500a8
#define dword_4500ac data_450050.dword_4500ac
#define dword_4500b0 data_450050.dword_4500b0
#define dword_4500b4 data_450050.dword_4500b4
#define dword_4500b8 data_450050.dword_4500b8
#define dword_4500bc data_450050.dword_4500bc
#define dword_4500c0 data_450050.dword_4500c0
#define byte_4500c4 data_450050.byte_4500c4
#define dword_4500d0 data_450050.dword_4500d0
#define dword_4500d4 data_450050.dword_4500d4
#define byte_4500d8 data_450050.byte_4500d8
#define dword_4500dc data_450050.dword_4500dc
#define dword_4500e0 data_450050.dword_4500e0
#define off_450190 data_450050.off_450190
#define dword_450248 data_450050.dword_450248
#define dword_45024c data_450050.dword_45024c
#define byte_450250 data_450050.byte_450250
#define dword_450254 data_450050.dword_450254
#define dword_450258 data_450050.dword_450258
#define byte_45025c data_450050.byte_45025c
#define byte_450260 data_450050.byte_450260
#define byte_4502a0 data_450050.byte_4502a0
#define byte_450300 data_450050.byte_450300
#define byte_450520 data_450050.byte_450520
#define byte_450628 data_450050.byte_450628
#define byte_450728 data_450050.byte_450728
#define byte_450730 data_450050.byte_450730
#define unk_450734 (*(_BYTE *)((char *)&data_450050 + 1764))
#define unk_450740 (*(unsigned __int8 (*)[224])((char *)&data_450050 + 1776))
#define unk_450820 (*(int *)((char *)&data_450050 + 2000))
struct data_4508a0 { // next to each other, as in the program
  void *off_4508a0[1]; // its end is not proven
  unsigned __int8 more_4508a4[28];
  void *off_4508c0[1]; // its end is not proven
  unsigned __int8 more_4508c4[28];
  void *off_4508e0[1]; // its end is not proven
  unsigned __int8 more_4508e4[28];
  void *off_450900[1]; // its end is not proven
  unsigned __int8 more_450904[24];
  void *more_45091c[1];
  unsigned __int8 more_450920[28];
  void *more_45093c[1];
  unsigned __int8 more_450940[24];
  void *more_450958[1];
  unsigned __int8 more_45095c[84];
  void *off_4509b0[1];
  unsigned __int8 more_4509b4[80];
  void *off_450a04[1];
  unsigned __int8 more_450a08[28];
  void *off_450a24[1]; // its end is not proven
  unsigned __int8 more_450a28[40];
  void *off_450a50[1];
  unsigned __int8 more_450a54[32];
  void *off_450a74[1]; // its end is not proven
  unsigned __int8 more_450a78[40];
  void *off_450aa0[1]; // its end is not proven
  unsigned __int8 more_450aa4[28];
  void *off_450ac0[1];
  unsigned __int8 more_450ac4[24];
  void *off_450adc[1];
  unsigned __int8 more_450ae0[28];
  void *off_450afc[1];
  unsigned __int8 more_450b00[28];
  void *off_450b1c[1]; // its end is not proven
  unsigned __int8 more_450b20[24];
  void *more_450b38[1];
  unsigned __int8 more_450b3c[84];
  void *off_450b90[1];
  unsigned __int8 more_450b94[84];
  void *off_450be8[1];
  unsigned __int8 more_450bec[28];
  void *off_450c08[1];
  unsigned __int8 more_450c0c[28];
  void *off_450c28[1];
  unsigned __int8 more_450c2c[28];
  void *off_450c48[1]; // its end is not proven
  unsigned __int8 more_450c4c[84];
  void *off_450ca0[1];
  unsigned __int8 more_450ca4[84];
  void *off_450cf8[1]; // its end is not proven
  unsigned __int8 more_450cfc[36];
  void *off_450d20[1]; // its end is not proven
  unsigned __int8 more_450d24[28];
  void *off_450d40[1];
  unsigned __int8 more_450d44[36];
  void *off_450d68[1]; // its end is not proven
  unsigned __int8 more_450d6c[84];
  void *off_450dc0[1];
  unsigned __int8 more_450dc4[84];
  void *off_450e18[1]; // its end is not proven
  unsigned __int8 more_450e1c[84];
  void *off_450e70[1];
  unsigned __int8 more_450e74[80];
  void *off_450ec4[1];
  unsigned __int8 more_450ec8[28];
  void *off_450ee4[1];
  unsigned __int8 more_450ee8[28];
  void *off_450f04[1];
  unsigned __int8 more_450f08[32];
  void *off_450f28[1]; // its end is not proven
  unsigned __int8 more_450f2c[84];
  void *off_450f80[1];
  unsigned __int8 more_450f84[80];
  void *off_450fd4[1];
  unsigned __int8 more_450fd8[36];
  void *off_450ffc[1];
  unsigned __int8 more_451000[28];
  void *off_45101c[1]; // its end is not proven
  unsigned __int8 more_451020[32];
  void *off_451040[1];
  unsigned __int8 more_451044[84];
  void *off_451098[1];
  unsigned __int8 more_45109c[80];
  void *off_4510ec[1];
  unsigned __int8 more_4510f0[28];
  void *off_45110c[1]; // its end is not proven
  unsigned __int8 more_451110[32];
  void *off_451130[1];
  unsigned __int8 more_451134[84];
  void *off_451188[1];
  unsigned __int8 more_45118c[80];
  void *off_4511dc[1];
  unsigned __int8 more_4511e0[36];
  void *off_451204[1];
  unsigned __int8 more_451208[28];
  void *off_451224[1];
  unsigned __int8 more_451228[32];
  void *off_451248[1]; // its end is not proven
  unsigned __int8 more_45124c[84];
  void *off_4512a0[1];
  unsigned __int8 more_4512a4[80];
  void *off_4512f4[1];
  unsigned __int8 more_4512f8[20];
  void *more_45130c[1];
  unsigned __int8 more_451310[28];
  void *off_45132c[1];
  unsigned __int8 more_451330[28];
  void *more_45134c[1];
  unsigned __int8 more_451350[24];
  void *off_451368[1];
  unsigned __int8 more_45136c[24];
  void *off_451384[1];
  unsigned __int8 more_451388[36];
  void *off_4513ac[1]; // its end is not proven
  unsigned __int8 more_4513b0[28];
  void *more_4513cc[1];
  unsigned __int8 more_4513d0[28];
  void *more_4513ec[1];
  unsigned __int8 more_4513f0[28];
  void *more_45140c[1];
  unsigned __int8 more_451410[32];
  void *off_451430[1]; // its end is not proven
  unsigned __int8 more_451434[108];
  void *off_4514a0[1];
  unsigned __int8 more_4514a4[48];
  void *off_4514d4[1];
  unsigned __int8 more_4514d8[28];
  void *off_4514f4[1]; // its end is not proven
  unsigned __int8 more_4514f8[40];
  void *off_451520[1];
  unsigned __int8 more_451524[36];
  unsigned __int8 byte_451548[192];
  unsigned __int8 byte_451608[4];
  unsigned __int8 byte_45160c[4]; // its end is not proven
  unsigned __int8 byte_451610[4];
  unsigned __int8 byte_451614[24];
  int dword_45162c;
  unsigned __int8 unnamed_451630[4];
  unsigned __int8 byte_451634[4];
  unsigned __int8 byte_451638[4];
  unsigned __int8 byte_45163c[4]; // its end is not proven
  unsigned __int8 byte_451640[4];
  unsigned __int8 byte_451644[12]; // its end is not proven
  int dword_451650;
  int dword_451654;
  unsigned __int8 byte_451658;
  unsigned __int8 unnamed_451659[3];
  unsigned __int8 byte_45165c[4]; // its end is not proven
  unsigned __int8 byte_451660[4];
  unsigned __int8 byte_451664[4];
  unsigned __int8 byte_451668[4];
  unsigned __int8 byte_45166c[4]; // its end is not proven
  unsigned __int8 byte_451670[4];
  unsigned __int8 byte_451674[4];
  unsigned __int8 byte_451678[4];
  unsigned __int8 byte_45167c[4]; // its end is not proven
  unsigned __int8 byte_451680[4];
  unsigned __int8 byte_451684[4];
  unsigned __int8 byte_451688[4];
  unsigned __int8 byte_45168c[4]; // its end is not proven
  unsigned __int8 byte_451690[4];
  unsigned __int8 byte_451694[4];
  unsigned __int8 byte_451698[4];
  unsigned __int8 byte_45169c[4]; // its end is not proven
  unsigned __int8 byte_4516a0[4];
  unsigned __int8 byte_4516a4[4];
  unsigned __int8 byte_4516a8[4];
  unsigned __int8 byte_4516ac[4]; // its end is not proven
  unsigned __int8 byte_4516b0[108];
  unsigned __int8 byte_45171c[4]; // its end is not proven
  unsigned __int8 byte_451720[4];
  unsigned __int8 byte_451724[4];
  unsigned __int8 byte_451728[4];
  unsigned __int8 byte_45172c[4]; // its end is not proven
  unsigned __int8 byte_451730[4];
  unsigned __int8 byte_451734[4];
  unsigned __int8 byte_451738[128];
  int dword_4517b8;
  unsigned __int8 unnamed_4517bc[132];
  int dword_451840;
  unsigned __int8 unnamed_451844[4];
  int dword_451848;
  int dword_45184c;
  unsigned __int8 unnamed_451850[4];
  int dword_451854;
  int dword_451858;
  int dword_45185c;
};
extern struct data_4508a0 data_4508a0;
#define off_4508a0 data_4508a0.off_4508a0
#define off_4508c0 data_4508a0.off_4508c0
#define off_4508e0 data_4508a0.off_4508e0
#define off_450900 data_4508a0.off_450900
#define off_4509b0 data_4508a0.off_4509b0
#define off_450a04 data_4508a0.off_450a04
#define off_450a24 data_4508a0.off_450a24
#define off_450a50 data_4508a0.off_450a50
#define off_450a74 data_4508a0.off_450a74
#define off_450aa0 data_4508a0.off_450aa0
#define off_450ac0 data_4508a0.off_450ac0
#define off_450adc data_4508a0.off_450adc
#define off_450afc data_4508a0.off_450afc
#define off_450b1c data_4508a0.off_450b1c
#define off_450b90 data_4508a0.off_450b90
#define off_450be8 data_4508a0.off_450be8
#define off_450c08 data_4508a0.off_450c08
#define off_450c28 data_4508a0.off_450c28
#define off_450c48 data_4508a0.off_450c48
#define off_450ca0 data_4508a0.off_450ca0
#define off_450cf8 data_4508a0.off_450cf8
#define off_450d20 data_4508a0.off_450d20
#define off_450d40 data_4508a0.off_450d40
#define off_450d68 data_4508a0.off_450d68
#define off_450dc0 data_4508a0.off_450dc0
#define off_450e18 data_4508a0.off_450e18
#define off_450e70 data_4508a0.off_450e70
#define off_450ec4 data_4508a0.off_450ec4
#define off_450ee4 data_4508a0.off_450ee4
#define off_450f04 data_4508a0.off_450f04
#define off_450f28 data_4508a0.off_450f28
#define off_450f80 data_4508a0.off_450f80
#define off_450fd4 data_4508a0.off_450fd4
#define off_450ffc data_4508a0.off_450ffc
#define off_45101c data_4508a0.off_45101c
#define off_451040 data_4508a0.off_451040
#define off_451098 data_4508a0.off_451098
#define off_4510ec data_4508a0.off_4510ec
#define off_45110c data_4508a0.off_45110c
#define off_451130 data_4508a0.off_451130
#define off_451188 data_4508a0.off_451188
#define off_4511dc data_4508a0.off_4511dc
#define off_451204 data_4508a0.off_451204
#define off_451224 data_4508a0.off_451224
#define off_451248 data_4508a0.off_451248
#define off_4512a0 data_4508a0.off_4512a0
#define off_4512f4 data_4508a0.off_4512f4
#define off_45132c data_4508a0.off_45132c
#define off_451368 data_4508a0.off_451368
#define off_451384 data_4508a0.off_451384
#define off_4513ac data_4508a0.off_4513ac
#define off_451430 data_4508a0.off_451430
#define off_4514a0 data_4508a0.off_4514a0
#define off_4514d4 data_4508a0.off_4514d4
#define off_4514f4 data_4508a0.off_4514f4
#define off_451520 data_4508a0.off_451520
#define byte_451548 data_4508a0.byte_451548
#define byte_451608 data_4508a0.byte_451608
#define byte_45160c data_4508a0.byte_45160c
#define byte_451610 data_4508a0.byte_451610
#define byte_451614 data_4508a0.byte_451614
#define dword_45162c data_4508a0.dword_45162c
#define byte_451634 data_4508a0.byte_451634
#define byte_451638 data_4508a0.byte_451638
#define byte_45163c data_4508a0.byte_45163c
#define byte_451640 data_4508a0.byte_451640
#define byte_451644 data_4508a0.byte_451644
#define dword_451650 data_4508a0.dword_451650
#define dword_451654 data_4508a0.dword_451654
#define byte_451658 data_4508a0.byte_451658
#define byte_45165c data_4508a0.byte_45165c
#define byte_451660 data_4508a0.byte_451660
#define byte_451664 data_4508a0.byte_451664
#define byte_451668 data_4508a0.byte_451668
#define byte_45166c data_4508a0.byte_45166c
#define byte_451670 data_4508a0.byte_451670
#define byte_451674 data_4508a0.byte_451674
#define byte_451678 data_4508a0.byte_451678
#define byte_45167c data_4508a0.byte_45167c
#define byte_451680 data_4508a0.byte_451680
#define byte_451684 data_4508a0.byte_451684
#define byte_451688 data_4508a0.byte_451688
#define byte_45168c data_4508a0.byte_45168c
#define byte_451690 data_4508a0.byte_451690
#define byte_451694 data_4508a0.byte_451694
#define byte_451698 data_4508a0.byte_451698
#define byte_45169c data_4508a0.byte_45169c
#define byte_4516a0 data_4508a0.byte_4516a0
#define byte_4516a4 data_4508a0.byte_4516a4
#define byte_4516a8 data_4508a0.byte_4516a8
#define byte_4516ac data_4508a0.byte_4516ac
#define byte_4516b0 data_4508a0.byte_4516b0
#define byte_45171c data_4508a0.byte_45171c
#define byte_451720 data_4508a0.byte_451720
#define byte_451724 data_4508a0.byte_451724
#define byte_451728 data_4508a0.byte_451728
#define byte_45172c data_4508a0.byte_45172c
#define byte_451730 data_4508a0.byte_451730
#define byte_451734 data_4508a0.byte_451734
#define byte_451738 data_4508a0.byte_451738
#define dword_4517b8 data_4508a0.dword_4517b8
#define dword_451840 data_4508a0.dword_451840
#define dword_451848 data_4508a0.dword_451848
#define dword_45184c data_4508a0.dword_45184c
#define dword_451854 data_4508a0.dword_451854
#define dword_451858 data_4508a0.dword_451858
#define dword_45185c data_4508a0.dword_45185c
extern int dword_451898;
struct data_451b70 { // next to each other, as in the program
  int dword_451b70[1];
  int dword_451b74;
  int dword_451b78;
  int dword_451b7c[1]; // its end is not proven
  int dword_451b80;
  int dword_451b84;
  int dword_451b88;
  unsigned int dword_451b8c;
  int dword_451b90;
  unsigned __int8 unnamed_451b94[4];
  unsigned __int8 byte_451b98[8]; // its end is not proven
  unsigned __int8 byte_451ba0[12];
  unsigned __int8 byte_451bac[20]; // its end is not proven
  unsigned __int8 byte_451bc0[24];
  unsigned __int8 byte_451bd8[24]; // its end is not proven
  int dword_451bf0;
};
#define dword_451b70 data_451b70.dword_451b70
#define dword_451b74 data_451b70.dword_451b74
#define dword_451b78 data_451b70.dword_451b78
#define dword_451b7c data_451b70.dword_451b7c
#define dword_451b80 data_451b70.dword_451b80
#define dword_451b84 data_451b70.dword_451b84
#define dword_451b88 data_451b70.dword_451b88
#define dword_451b8c data_451b70.dword_451b8c
#define dword_451b90 data_451b70.dword_451b90
#define byte_451b98 data_451b70.byte_451b98
#define byte_451ba0 data_451b70.byte_451ba0
#define byte_451bac data_451b70.byte_451bac
#define byte_451bc0 data_451b70.byte_451bc0
#define byte_451bd8 data_451b70.byte_451bd8
#define dword_451bf0 data_451b70.dword_451bf0
struct data_451c30 { // next to each other, as in the program
  int dword_451c30[3];
  int dword_451c3c[5]; // its end is not proven
  int dword_451c50;
  unsigned __int8 unnamed_451c54[4];
  unsigned __int8 byte_451c58[344]; // its end is not proven
  unsigned __int8 byte_451db0[4];
  int dword_451db4;
  unsigned __int8 unnamed_451db8[4];
  int dword_451dbc;
  unsigned __int8 unnamed_451dc0[8];
  unsigned __int8 byte_451dc8[264]; // its end is not proven
  int dword_451ed0;
  int dword_451ed4;
  unsigned __int8 unnamed_451ed8[4];
  int dword_451edc;
  unsigned __int8 byte_451ee0[24];
  int dword_451ef8;
  int dword_451efc;
  int dword_451f00[1];
  int dword_451f04[2];
  int dword_451f0c;
  unsigned __int8 unnamed_451f10[4];
  int dword_451f14;
  volatile int unk_451f18;
  volatile int unk_451f1c;
  unsigned __int8 byte_451f20[4];
  int dword_451f24[1];
  int dword_451f28;
  unsigned __int8 unnamed_451f2c[4];
  int dword_451f30;
  unsigned __int8 unnamed_451f34[12];
  int dword_451f40[2];
  int dword_451f48[128];
  int dword_452148;
  unsigned __int8 unnamed_45214c[4];
  int dword_452150[20]; // its end is not proven
  int dword_4521a0[88]; // its end is not proven
  int dword_452300[1];
  int dword_452304[1];
  int dword_452308[1];
  int dword_45230c[1]; // its end is not proven
  int dword_452310[1];
  int dword_452314;
  int dword_452318;
  int dword_45231c;
};
extern struct data_451c30 data_451c30;
#define dword_451c30 data_451c30.dword_451c30
#define dword_451c3c data_451c30.dword_451c3c
#define dword_451c50 data_451c30.dword_451c50
#define byte_451c58 data_451c30.byte_451c58
#define byte_451db0 data_451c30.byte_451db0
#define dword_451db4 data_451c30.dword_451db4
#define dword_451dbc data_451c30.dword_451dbc
#define byte_451dc8 data_451c30.byte_451dc8
#define dword_451ed0 data_451c30.dword_451ed0
#define dword_451ed4 data_451c30.dword_451ed4
#define dword_451edc data_451c30.dword_451edc
#define byte_451ee0 data_451c30.byte_451ee0
#define dword_451ef8 data_451c30.dword_451ef8
#define dword_451efc data_451c30.dword_451efc
#define dword_451f00 data_451c30.dword_451f00
#define dword_451f04 data_451c30.dword_451f04
#define dword_451f0c data_451c30.dword_451f0c
#define dword_451f14 data_451c30.dword_451f14
#define unk_451f18 data_451c30.unk_451f18
#define unk_451f1c data_451c30.unk_451f1c
#define byte_451f20 data_451c30.byte_451f20
#define dword_451f24 data_451c30.dword_451f24
#define dword_451f28 data_451c30.dword_451f28
#define dword_451f30 data_451c30.dword_451f30
#define dword_451f40 data_451c30.dword_451f40
#define dword_451f48 data_451c30.dword_451f48
#define dword_452148 data_451c30.dword_452148
#define dword_452150 data_451c30.dword_452150
#define dword_4521a0 data_451c30.dword_4521a0
#define dword_452300 data_451c30.dword_452300
#define dword_452304 data_451c30.dword_452304
#define dword_452308 data_451c30.dword_452308
#define dword_45230c data_451c30.dword_45230c
#define dword_452310 data_451c30.dword_452310
#define dword_452314 data_451c30.dword_452314
#define dword_452318 data_451c30.dword_452318
#define dword_45231c data_451c30.dword_45231c
struct data_45232c { // next to each other, as in the program
  unsigned __int8 byte_45232c[12];
  unsigned __int8 byte_452338[88]; // its end is not proven
  unsigned __int8 byte_452390[8];
  unsigned __int8 byte_452398[4];
  unsigned __int8 byte_45239c[4]; // its end is not proven
  int dword_4523a0;
};
#define byte_45232c data_45232c.byte_45232c
#define byte_452338 data_45232c.byte_452338
#define byte_452390 data_45232c.byte_452390
#define byte_452398 data_45232c.byte_452398
#define byte_45239c data_45232c.byte_45239c
#define dword_4523a0 data_45232c.dword_4523a0
struct data_43e168 data_43e168 = {
  {(void *)sub_41de21},
  {0},
  {(void *)sub_41dbbb, (void *)sub_4010c9, (void *)sub_4010f7, (void *)sub_40110d, (void *)sub_4010eb, (void *)sub_4010df, (void *)sub_401000, 
  (void *)sub_401020},
  {0},
  {(void *)sub_41db08, (void *)sub_41dbb3, (void *)sub_41c86f, (void *)sub_42e8b4, (void *)sub_4308a2, (void *)sub_4323b8, (void *)sub_439ae1},
  {0},
  {(void *)sub_42ba8b, (void *)sub_43b97f, (void *)sub_42e97c},
  {0},
  {(void *)&byte_44cbcc},
  {(void *)sub_4012e0, (void *)sub_4012d0, (void *)&byte_44cc7c},
  {(void *)sub_4012e0, (void *)sub_4012d0},
  "bad allocation",
  {(void *)&byte_44bad0, (void *)sub_40624c, (void *)sub_4012d0, (char *)&off_44bb00 + 28},
  {(void *)sub_40624c, (void *)sub_4012d0, (void *)&byte_44bb6c, (void *)sub_40624c, (void *)sub_4012d0, (void *)&byte_44cbf0},
  {(void *)sub_4012e0, (void *)sub_4012d0, (char *)&off_44ccb0 + 12},
  {(void *)sub_4012e0, (void *)sub_4012d0, (void *)&byte_44bbbc},
  {(void *)sub_40624c, (void *)sub_4012d0},
  "bad cast",
  {(void *)&byte_44cf00, (void *)sub_402ee0, (void *)sub_41ea9a, (void *)sub_41ea9a},
  {102, 97, 108, 115, 101, 0, 0, 0, 116, 114, 117, 101},
  {(char *)&off_44bc2c + 28},
  {(void *)sub_406e88, (void *)sub_4030e0, (void *)sub_4030f0, (void *)sub_40a117, (void *)sub_40a100, (void *)sub_40a15a, (void *)sub_40a143, 
  (void *)sub_40a1b7, (void *)sub_40a1ad, (void *)sub_409aa4, (void *)sub_409a9a, (void *)&byte_44bca0},
  {(void *)sub_406e65, (void *)sub_4030e0, (void *)sub_4030f0, (void *)sub_4095cf, (void *)sub_40958e, (void *)sub_40949d, (void *)sub_4093a2, 
  (void *)sub_409756, (void *)sub_40968b, (void *)sub_4092de, (void *)sub_40921a, (void *)sub_4091d7, (void *)sub_4090e9, (void *)sub_409821, 
  (void *)&byte_44bcf4},
  {(void *)sub_406e65, (void *)sub_4030e0, (void *)sub_4030f0, (void *)sub_409e1b, (void *)sub_409cda, (void *)sub_409b99, (void *)sub_409ee4, 
  (void *)sub_409e76, (void *)sub_409b2e, (void *)sub_409ac3, (void *)sub_409f52, (void *)&byte_44bd48},
  {(void *)sub_406eb6, (void *)sub_4030e0, (void *)sub_4030f0, (void *)sub_4090d0, (void *)sub_40a0fc, (void *)sub_409a56, (void *)sub_4090d4, 
  (void *)sub_40a186, (void *)&byte_44bd9c},
  {(void *)sub_406e65, (void *)sub_4030e0, (void *)sub_4030f0, (void *)sub_4090cd, (void *)sub_403140, (void *)sub_403140, (void *)sub_409a6b, 
  (void *)sub_409a6b, (void *)sub_40a19b, (void *)sub_409a85},
  {37, 112, 0, 0, 76, 117, 0, 0, 76, 100, 0, 0, 108, 117, 0, 0, 108, 100, 0, 0, 101, 69, 0, 0, 112, 80, 0, 0, 48, 49, 50, 51, 52, 53, 54, 55, 
  56, 57, 45, 43, 69, 101, 0, 0, 48, 49, 50, 51, 52, 53, 54, 55, 56, 57, 65, 66, 67, 68, 69, 70, 97, 98, 99, 100, 101, 102, 45, 43, 88, 120, 0, 
  0, 48, 49, 50, 51, 52, 53, 54, 55, 56, 57, 65, 66, 67, 68, 69, 70, 97, 98, 99, 100, 101, 102, 45, 43, 88, 120, 80, 112, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 36, 64, 0, 0, 0, 32, 95, 160, 2, 66},
  {(void *)&byte_44bdf4},
  {(void *)sub_40a4ec, (void *)sub_4030e0, (void *)sub_4030f0},
  {0, 0, 0, 0, 58, 83, 117, 110, 58, 83, 117, 110, 100, 97, 121, 58, 77, 111, 110, 58, 77, 111, 110, 100, 97, 121, 58, 84, 117, 101, 58, 84, 
  117, 101, 115, 100, 97, 121, 58, 87, 101, 100, 58, 87, 101, 100, 110, 101, 115, 100, 97, 121, 58, 84, 104, 117, 58, 84, 104, 117, 114, 115, 
  100, 97, 121, 58, 70, 114, 105, 58, 70, 114, 105, 100, 97, 121, 58, 83, 97, 116, 58, 83, 97, 116, 117, 114, 100, 97, 121, 0, 0, 0, 58, 74, 
  97, 110, 58, 74, 97, 110, 117, 97, 114, 121, 58, 70, 101, 98, 58, 70, 101, 98, 114, 117, 97, 114, 121, 58, 77, 97, 114, 58, 77, 97, 114, 99, 
  104, 58, 65, 112, 114, 58, 65, 112, 114, 105, 108, 58, 77, 97, 121, 58, 77, 97, 121, 58, 74, 117, 110, 58, 74, 117, 110, 101, 58, 74, 117, 
  108, 58, 74, 117, 108, 121, 58, 65, 117, 103, 58, 65, 117, 103, 117, 115, 116, 58, 83, 101, 112, 58, 83, 101, 112, 116, 101, 109, 98, 101, 
  114, 58, 79, 99, 116, 58, 79, 99, 116, 111, 98, 101, 114, 58, 78, 111, 118, 58, 78, 111, 118, 101, 109, 98, 101, 114, 58, 68, 101, 99, 58, 
  68, 101, 99, 101, 109, 98, 101, 114},
  {58, 0, 83, 0, 117, 0, 110, 0, 58, 0, 83, 0, 117, 0, 110, 0, 100, 0, 97, 0, 121, 0, 58, 0, 77, 0, 111, 0, 110, 0, 58, 0, 77, 0, 111, 0, 110, 
  0, 100, 0, 97, 0, 121, 0, 58, 0, 84, 0, 117, 0, 101, 0, 58, 0, 84, 0, 117, 0, 101, 0, 115, 0, 100, 0, 97, 0, 121, 0, 58, 0, 87, 0, 101, 0, 
  100, 0, 58, 0, 87, 0, 101, 0, 100, 0, 110, 0, 101, 0, 115, 0, 100, 0, 97, 0, 121, 0, 58, 0, 84, 0, 104, 0, 117, 0, 58, 0, 84, 0, 104, 0, 117, 
  0, 114, 0, 115, 0, 100, 0, 97, 0, 121, 0, 58, 0, 70, 0, 114, 0, 105, 0, 58, 0, 70, 0, 114, 0, 105, 0, 100, 0, 97, 0, 121, 0, 58, 0, 83, 0, 
  97, 0, 116, 0, 58, 0, 83, 0, 97, 0, 116, 0, 117, 0, 114, 0, 100, 0, 97, 0, 121},
  {58, 0, 74, 0, 97, 0, 110, 0, 58, 0, 74, 0, 97, 0, 110, 0, 117, 0, 97, 0, 114, 0, 121, 0, 58, 0, 70, 0, 101, 0, 98, 0, 58, 0, 70, 0, 101, 0, 
  98, 0, 114, 0, 117, 0, 97, 0, 114, 0, 121, 0, 58, 0, 77, 0, 97, 0, 114, 0, 58, 0, 77, 0, 97, 0, 114, 0, 99, 0, 104, 0, 58, 0, 65, 0, 112, 0, 
  114, 0, 58, 0, 65, 0, 112, 0, 114, 0, 105, 0, 108, 0, 58, 0, 77, 0, 97, 0, 121, 0, 58, 0, 77, 0, 97, 0, 121, 0, 58, 0, 74, 0, 117, 0, 110, 0, 
  58, 0, 74, 0, 117, 0, 110, 0, 101, 0, 58, 0, 74, 0, 117, 0, 108, 0, 58, 0, 74, 0, 117, 0, 108, 0, 121, 0, 58, 0, 65, 0, 117, 0, 103, 0, 58, 
  0, 65, 0, 117, 0, 103, 0, 117, 0, 115, 0, 116, 0, 58, 0, 83, 0, 101, 0, 112, 0, 58, 0, 83, 0, 101, 0, 112, 0, 116, 0, 101, 0, 109, 0, 98, 0, 
  101, 0, 114, 0, 58, 0, 79, 0, 99, 0, 116, 0, 58, 0, 79, 0, 99, 0, 116, 0, 111, 0, 98, 0, 101, 0, 114, 0, 58, 0, 78, 0, 111, 0, 118, 0, 58, 0, 
  78, 0, 111, 0, 118, 0, 101, 0, 109, 0, 98, 0, 101, 0, 114, 0, 58, 0, 68, 0, 101, 0, 99, 0, 58, 0, 68, 0, 101, 0, 99, 0, 101, 0, 109, 0, 98, 
  0, 101, 0, 114},
  {(char *)&off_44cdbc + 28},
  {(void *)sub_403490, (void *)sub_4030e0, (void *)sub_4030f0, (void *)sub_403460, (void *)sub_403470, (void *)sub_403480, (void *)sub_403150, 
  (void *)sub_403210, (void *)sub_403320, (void *)sub_4033e0, (void *)&byte_44be48},
  {(void *)sub_40ca6d, (void *)sub_4030e0, (void *)sub_4030f0, (void *)sub_403460, (void *)sub_403470, (void *)sub_403480, (void *)sub_417191, 
  (void *)sub_41730d, (void *)sub_418959, (void *)sub_41723a, (void *)&byte_44bea0},
  {(void *)sub_40caf6, (void *)sub_4030e0, (void *)sub_4030f0, (void *)sub_417202, (void *)sub_41721e, (void *)sub_418746, (void *)sub_418783, 
  (void *)sub_4187da, (void *)sub_4187c5, (void *)sub_41881e, (void *)sub_418809, (void *)sub_418a25, (void *)sub_418a58, (void *)sub_417299, 
  (void *)sub_417290, (void *)&byte_44bef8},
  {(void *)sub_40cad4, (void *)sub_4030e0, (void *)sub_4030f0, (void *)sub_417202, (void *)sub_41721e, (void *)sub_418746, (void *)sub_418783, 
  (void *)sub_4187da, (void *)sub_4187c5, (void *)sub_41881e, (void *)sub_418809, (void *)sub_4189f2, (void *)sub_4189e9, (void *)sub_417299, 
  (void *)sub_417290, (char *)&off_44c380 + 52},
  {(void *)sub_40cbf2, (void *)sub_4030e0, (void *)sub_4030f0, (void *)sub_41863c, (void *)&byte_44c010},
  {(void *)sub_406e65, (void *)sub_4030e0, (void *)sub_4030f0, (void *)sub_41584a, (void *)sub_415809, (void *)sub_415718, (void *)sub_41561d, 
  (void *)sub_4159d1, (void *)sub_415906, (void *)sub_415559, (void *)sub_415495, (void *)sub_415452, (void *)sub_415364, (void *)sub_415a9c, 
  (void *)&byte_44c064},
  {(void *)sub_406e65, (void *)sub_4030e0, (void *)sub_4030f0, (void *)sub_418351, (void *)sub_418210, (void *)sub_4180cf, (void *)sub_41841a, 
  (void *)sub_4183ac, (void *)sub_418064, (void *)sub_417ff9, (void *)sub_418488, (void *)&byte_44c0b8},
  {(void *)sub_40cb46, (void *)sub_4030e0, (void *)sub_4030f0, (void *)sub_4146a2, (void *)sub_4187c0, (void *)sub_409a56, (void *)sub_414689, 
  (void *)sub_417417, (void *)&byte_44c10c},
  {(void *)sub_40cab2, (void *)sub_4030e0, (void *)sub_4030f0, (void *)sub_414643, (void *)sub_4188d3, (void *)sub_417170, (void *)&byte_44c160},
  {(void *)sub_406e65, (void *)sub_4030e0, (void *)sub_4030f0, (void *)sub_417307, (void *)sub_4146cb, (void *)sub_41460f, (void *)&byte_44c1b8},
  {(void *)sub_406e65, (void *)sub_4030e0, (void *)sub_4030f0, (void *)sub_414915, (void *)sub_41486d, (void *)&byte_44c20c},
  {(void *)sub_406e65, (void *)sub_4030e0, (void *)sub_4030f0, (void *)sub_4176f1, (void *)sub_41781e, (char *)&off_44c380 + 136},
  {(void *)sub_40ca3f, (void *)sub_4030e0, (void *)sub_4030f0, (void *)sub_4146a2, (void *)sub_4187c0, (void *)sub_409a56, (void *)sub_414689, 
  (void *)sub_417417, (void *)sub_4172f2, (void *)sub_4146a7, (void *)sub_4173f3, (void *)sub_4172ce, (void *)&byte_44c260},
  {(void *)sub_40ca3f, (void *)sub_4030e0, (void *)sub_4030f0, (void *)sub_4146a2, (void *)sub_4187c0, (void *)sub_409a56, (void *)sub_414689, 
  (void *)sub_417417, (void *)sub_4172f2, (void *)sub_4146a7, (void *)sub_4173f3, (void *)sub_4172ce, (void *)&byte_44c300},
  {(void *)sub_40ca3f, (void *)sub_4030e0, (void *)sub_4030f0, (void *)sub_4146a2, (void *)sub_4187c0, (void *)sub_409a56, (void *)sub_414689, 
  (void *)sub_417417, (void *)sub_4172f2, (void *)sub_4146a7, (void *)sub_4173f3, (void *)sub_4172ce, (void *)&byte_44c35c},
  {(void *)sub_40cba2, (void *)sub_4030e0, (void *)sub_4030f0, (void *)sub_41469e, (void *)sub_416ee4, (void *)sub_4168d4, (void *)sub_417006, 
  (void *)sub_416d82, (void *)sub_4170db, (void *)sub_416081, (void *)&byte_44c41c},
  {(void *)sub_406e65, (void *)sub_4030e0, (void *)sub_4030f0, (void *)sub_414ed5, (void *)sub_414e94, (void *)sub_414da3, (void *)sub_414ca8, 
  (void *)sub_41505c, (void *)sub_414f91, (void *)sub_414be4, (void *)sub_414b20, (void *)sub_414add, (void *)sub_4149ef, (void *)sub_415127, 
  (void *)&byte_44c470},
  {(void *)sub_406e65, (void *)sub_4030e0, (void *)sub_4030f0, (void *)sub_417d0e, (void *)sub_417bcd, (void *)sub_417a8c, (void *)sub_417dd7, 
  (void *)sub_417d69, (void *)sub_417a21, (void *)sub_4179b6, (void *)sub_417e45, (void *)&byte_44c4c4},
  {(void *)sub_40cb18, (void *)sub_4030e0, (void *)sub_4030f0, (void *)sub_4146a2, (void *)sub_4187c0, (void *)sub_409a56, (void *)sub_414674, 
  (void *)sub_417402, (void *)&byte_44c518},
  {(void *)sub_40ca90, (void *)sub_4030e0, (void *)sub_4030f0, (void *)sub_414612, (void *)sub_41884d, (void *)sub_417170, (void *)&byte_44c56c},
  {(void *)sub_406e65, (void *)sub_4030e0, (void *)sub_4030f0, (void *)sub_417307, (void *)sub_4146ab, (void *)sub_41460f, (void *)&byte_44c5c4},
  {(void *)sub_406e65, (void *)sub_4030e0, (void *)sub_4030f0, (void *)sub_414793, (void *)sub_4146eb, (void *)&byte_44c618},
  {(void *)sub_406e65, (void *)sub_4030e0, (void *)sub_4030f0, (void *)sub_41742c, (void *)sub_417559, (char *)&byte_44c7c0 + 84},
  {(void *)sub_40ca11, (void *)sub_4030e0, (void *)sub_4030f0, (void *)sub_4146a2, (void *)sub_4187c0, (void *)sub_409a56, (void *)sub_414674, 
  (void *)sub_417402, (void *)sub_4172dd, (void *)sub_4146a7, (void *)sub_4173f3, (void *)sub_4172ce, (void *)&byte_44c66c},
  {(void *)sub_40ca11, (void *)sub_4030e0, (void *)sub_4030f0, (void *)sub_4146a2, (void *)sub_4187c0, (void *)sub_409a56, (void *)sub_414674, 
  (void *)sub_417402, (void *)sub_4172dd, (void *)sub_4146a7, (void *)sub_4173f3, (void *)sub_4172ce, (char *)&byte_44c6e4 + 40},
  {(void *)sub_40ca11, (void *)sub_4030e0, (void *)sub_4030f0, (void *)sub_4146a2, (void *)sub_4187c0, (void *)sub_409a56, (void *)sub_414674, 
  (void *)sub_417402, (void *)sub_4172dd, (void *)sub_4146a7, (void *)sub_4173f3, (void *)sub_4172ce, (char *)&off_44c730 + 56},
  {(void *)sub_40cb74, (void *)sub_4030e0, (void *)sub_4030f0, (void *)sub_41469e, (void *)sub_416dc2, (void *)sub_416426, (void *)sub_417006, 
  (void *)sub_416d82, (void *)sub_417046, (void *)sub_415cdc, (void *)&byte_44c7c0},
  {(void *)sub_40cbd0, (void *)sub_4030e0, (void *)sub_4030f0, (void *)sub_41863c},
  {33, 0, 37, 0, 120, 0, 0, 0, 0, 0, 0, 0, 37, 98, 32, 37, 100, 32, 37, 72, 32, 58, 32, 37, 77, 32, 58, 32, 37, 83, 32, 37, 89, 0, 0, 0, 37, 
  109, 32, 47, 32, 37, 100, 32, 47, 32, 37, 121, 0, 0, 0, 0, 32, 0, 0, 0, 58, 65, 77, 58, 97, 109, 58, 80, 77, 58, 112, 109, 0, 0, 0, 0, 37, 
  73, 32, 58, 32, 37, 77, 32, 58, 32, 37, 83, 32, 37, 112, 0, 37, 72, 32, 58, 32, 37, 77, 0, 37, 72, 32, 58, 32, 37, 77, 32, 58, 32, 37, 83, 0, 
  0, 0, 0, 37, 100, 32, 47, 32, 37, 109, 32, 47, 32, 37, 121, 0, 0, 0, 0, 48, 49, 50, 51, 52, 53, 54, 55, 56, 57, 45, 0, 37, 46, 48, 76, 102, 
  0, 0, 0, 48, 49, 50, 51, 52, 53, 54, 55, 56, 57, 45, 0, 48, 49, 50, 51, 52, 53, 54, 55, 56, 57, 45, 0, 48, 49, 50, 51, 52, 53, 54, 55, 56, 
  57, 45, 43, 69, 101, 0, 0, 48, 49, 50, 51, 52, 53, 54, 55, 56, 57, 65, 66, 67, 68, 69, 70, 97, 98, 99, 100, 101, 102, 45, 43, 88, 120, 0, 0, 
  48, 49, 50, 51, 52, 53, 54, 55, 56, 57, 45, 0, 48, 49, 50, 51, 52, 53, 54, 55, 56, 57, 45, 43, 69, 101, 0, 0, 48, 49, 50, 51, 52, 53, 54, 55, 
  56, 57, 65, 66, 67, 68, 69, 70, 97, 98, 99, 100, 101, 102, 45, 43, 88, 120, 0, 0, 36, 43, 120, 118, 0, 0, 0, 0, 48, 49, 50, 51, 52, 53, 54, 
  55, 56, 57, 65, 66, 67, 68, 69, 70, 97, 98, 99, 100, 101, 102, 45, 43, 88, 120, 80, 112, 0, 0, 0, 0, 48, 49, 50, 51, 52, 53, 54, 55, 56, 57, 
  65, 66, 67, 68, 69, 70, 97, 98, 99, 100, 101, 102, 45, 43, 88, 120, 80, 112, 0, 0, 0, 0, 43, 118, 36, 120, 43, 118, 36, 120, 118, 36, 43, 
  120, 118, 43, 36, 120, 118, 36, 43, 120, 43, 36, 118, 120, 43, 36, 118, 120, 36, 118, 43, 120, 43, 36, 118, 120, 36, 43, 118, 120, 43, 118, 
  32, 36, 43, 118, 32, 36, 118, 32, 36, 43, 118, 32, 43, 36, 118, 32, 36, 43, 43, 36, 32, 118, 43, 36, 32, 118, 36, 32, 118, 43, 43, 36, 32, 
  118, 36, 43, 32, 118, 43, 120, 118, 36, 43, 32, 118, 36, 118, 36, 32, 43, 118, 43, 32, 36, 118, 36, 32, 43, 43, 120, 36, 118, 43, 32, 36, 
  118, 36, 118, 32, 43, 43, 32, 36, 118, 36, 32, 43, 118},
  {45},
  {58, 0, 65, 0, 77, 0, 58, 0, 97, 0, 109, 0, 58, 0, 80, 0, 77, 0, 58, 0, 112, 0, 109},
  {45, 0, 0, 0, 130, 77, 199, 114, 97, 66, 51, 71},
  {(void *)&byte_44c828},
  {(void *)sub_41956f, (void *)sub_4030e0, (void *)sub_4030f0, (void *)sub_41b256, (void *)sub_41c2ba, (void *)sub_41be8b, (void *)&byte_44c87c},
  {(void *)sub_406e65, (void *)sub_4030e0, (void *)sub_4030f0, (void *)sub_417307, (void *)sub_41b287, (void *)sub_41460f, (void *)&byte_44c8d4},
  {(void *)sub_406e65, (void *)sub_4030e0, (void *)sub_4030f0, (void *)sub_41b34f, (void *)sub_41b2a7, (void *)&byte_44c928},
  {(void *)sub_406e65, (void *)sub_4030e0, (void *)sub_4030f0, (void *)sub_41bebe, (void *)sub_41c027, (void *)&byte_44cb24},
  {(void *)sub_419541, (void *)sub_4030e0, (void *)sub_4030f0, (void *)sub_4090d0, (void *)sub_40a0fc, (void *)sub_409a56, (void *)sub_4090d4, 
  (void *)sub_40a186, (void *)sub_41bea9, (void *)sub_4146a7, (void *)sub_4173f3, (void *)sub_4172ce, (void *)&byte_44c97c},
  {(void *)sub_419541, (void *)sub_4030e0, (void *)sub_4030f0, (void *)sub_4090d0, (void *)sub_40a0fc, (void *)sub_409a56, (void *)sub_4090d4, 
  (void *)sub_40a186, (void *)sub_41bea9, (void *)sub_4146a7, (void *)sub_4173f3, (void *)sub_4172ce, (void *)&byte_44ca1c},
  {(void *)sub_419541, (void *)sub_4030e0, (void *)sub_4030f0, (void *)sub_4090d0, (void *)sub_40a0fc, (void *)sub_409a56, (void *)sub_4090d4, 
  (void *)sub_40a186, (void *)sub_41bea9, (void *)sub_4146a7, (void *)sub_4173f3, (void *)sub_4172ce, (void *)&byte_44ca78},
  {(void *)sub_419591, (void *)sub_4030e0, (void *)sub_4030f0, (void *)sub_41469e, (void *)sub_41bc94, (void *)sub_41b7c6, (void *)sub_41bdb6, 
  (void *)sub_41bc54, (void *)sub_41bdf6, (void *)sub_41b421, (void *)&byte_44cad0},
  {(void *)sub_4195bf, (void *)sub_4030e0, (void *)sub_4030f0, (void *)sub_41c1ba},
  {33, 37, 120, 0, 0, 0, 0, 0, 48, 49, 50, 51, 52, 53, 54, 55, 56, 57, 45, 0, 48, 49, 50, 51, 52, 53, 54, 55, 56, 57, 45, 0, 48, 49, 50, 51, 52, 
  53, 54, 55, 56, 57, 97, 98, 99, 100, 101, 102, 103, 104, 105, 106, 107, 108, 109, 110, 111, 112, 113, 114, 115, 116, 117, 118, 119, 120, 121, 
  122, 0, 0, 0, 0, 0, 0, 33, 21, 17, 14, 13, 12, 11, 11, 10, 10, 9, 9, 9, 9, 9, 8, 8, 8, 8, 8, 8, 8, 7, 7, 7, 7, 7, 7, 7, 7, 7, 7, 7, 7, 7, 0, 
  0, 0, 48, 49, 50, 51, 52, 53, 54, 55, 56, 57, 97, 98, 99, 100, 101, 102, 103, 104, 105, 106, 107, 108, 109, 110, 111, 112, 113, 114, 115, 
  116, 117, 118, 119, 120, 121, 122, 0, 0, 0, 0, 0, 0, 65, 41, 33, 28, 25, 23, 22, 21, 20, 19, 18, 18, 17, 17, 17, 16, 16, 16, 15, 15, 15, 15, 
  14, 14, 14, 14, 14, 14, 14, 13, 13, 13, 13, 13, 13, 0, 0, 0, 107, 0, 101, 0, 114, 0, 110, 0, 101, 0, 108, 0, 51, 0, 50, 0, 46, 0, 100, 0, 
  108, 0, 108, 0, 0, 0, 0, 0, 70, 108, 115, 65, 108, 108, 111, 99, 0, 0, 0, 0, 70, 108, 115, 70, 114, 101, 101, 0, 70, 108, 115, 71, 101, 116, 
  86, 97, 108, 117, 101, 0, 70, 108, 115, 83, 101, 116, 86, 97, 108, 117, 101, 0, 73, 110, 105, 116, 105, 97, 108, 105, 122, 101, 67, 114, 105, 
  116, 105, 99, 97, 108, 83, 101, 99, 116, 105, 111, 110, 69, 120, 0, 73, 110, 105, 116, 79, 110, 99, 101, 69, 120, 101, 99, 117, 116, 101, 79, 
  110, 99, 101, 0, 67, 114, 101, 97, 116, 101, 69, 118, 101, 110, 116, 69, 120, 87, 0, 0, 67, 114, 101, 97, 116, 101, 83, 101, 109, 97, 112, 
  104, 111, 114, 101, 87, 0, 0, 0, 0, 67, 114, 101, 97, 116, 101, 83, 101, 109, 97, 112, 104, 111, 114, 101, 69, 120, 87, 0, 0, 67, 114, 101, 
  97, 116, 101, 84, 104, 114, 101, 97, 100, 112, 111, 111, 108, 84, 105, 109, 101, 114, 0, 0, 0, 83, 101, 116, 84, 104, 114, 101, 97, 100, 112, 
  111, 111, 108, 84, 105, 109, 101, 114, 0, 0, 87, 97, 105, 116, 70, 111, 114, 84, 104, 114, 101, 97, 100, 112, 111, 111, 108, 84, 105, 109, 
  101, 114, 67, 97, 108, 108, 98, 97, 99, 107, 115, 0, 67, 108, 111, 115, 101, 84, 104, 114, 101, 97, 100, 112, 111, 111, 108, 84, 105, 109, 
  101, 114, 0, 0, 0, 0, 67, 114, 101, 97, 116, 101, 84, 104, 114, 101, 97, 100, 112, 111, 111, 108, 87, 97, 105, 116, 0, 0, 0, 0, 83, 101, 116, 
  84, 104, 114, 101, 97, 100, 112, 111, 111, 108, 87, 97, 105, 116, 0, 0, 0, 67, 108, 111, 115, 101, 84, 104, 114, 101, 97, 100, 112, 111, 111, 
  108, 87, 97, 105, 116, 0, 70, 108, 117, 115, 104, 80, 114, 111, 99, 101, 115, 115, 87, 114, 105, 116, 101, 66, 117, 102, 102, 101, 114, 115, 
  0, 0, 0, 0, 70, 114, 101, 101, 76, 105, 98, 114, 97, 114, 121, 87, 104, 101, 110, 67, 97, 108, 108, 98, 97, 99, 107, 82, 101, 116, 117, 114, 
  110, 115, 0, 0, 71, 101, 116, 67, 117, 114, 114, 101, 110, 116, 80, 114, 111, 99, 101, 115, 115, 111, 114, 78, 117, 109, 98, 101, 114, 0, 0, 
  0, 67, 114, 101, 97, 116, 101, 83, 121, 109, 98, 111, 108, 105, 99, 76, 105, 110, 107, 87, 0, 71, 101, 116, 67, 117, 114, 114, 101, 110, 116, 
  80, 97, 99, 107, 97, 103, 101, 73, 100, 0, 71, 101, 116, 84, 105, 99, 107, 67, 111, 117, 110, 116, 54, 52, 0, 0, 71, 101, 116, 70, 105, 108, 
  101, 73, 110, 102, 111, 114, 109, 97, 116, 105, 111, 110, 66, 121, 72, 97, 110, 100, 108, 101, 69, 120, 0, 0, 0, 0, 83, 101, 116, 70, 105, 
  108, 101, 73, 110, 102, 111, 114, 109, 97, 116, 105, 111, 110, 66, 121, 72, 97, 110, 100, 108, 101, 0, 0, 71, 101, 116, 83, 121, 115, 116, 
  101, 109, 84, 105, 109, 101, 80, 114, 101, 99, 105, 115, 101, 65, 115, 70, 105, 108, 101, 84, 105, 109, 101, 0, 0, 73, 110, 105, 116, 105, 
  97, 108, 105, 122, 101, 67, 111, 110, 100, 105, 116, 105, 111, 110, 86, 97, 114, 105, 97, 98, 108, 101, 0, 87, 97, 107, 101, 67, 111, 110, 
  100, 105, 116, 105, 111, 110, 86, 97, 114, 105, 97, 98, 108, 101, 0, 0, 0, 87, 97, 107, 101, 65, 108, 108, 67, 111, 110, 100, 105, 116, 105, 
  111, 110, 86, 97, 114, 105, 97, 98, 108, 101, 0, 0, 0, 0, 83, 108, 101, 101, 112, 67, 111, 110, 100, 105, 116, 105, 111, 110, 86, 97, 114, 
  105, 97, 98, 108, 101, 67, 83, 0, 0, 0, 0, 73, 110, 105, 116, 105, 97, 108, 105, 122, 101, 83, 82, 87, 76, 111, 99, 107, 0, 0, 0, 65, 99, 
  113, 117, 105, 114, 101, 83, 82, 87, 76, 111, 99, 107, 69, 120, 99, 108, 117, 115, 105, 118, 101, 0, 84, 114, 121, 65, 99, 113, 117, 105, 
  114, 101, 83, 82, 87, 76, 111, 99, 107, 69, 120, 99, 108, 117, 115, 105, 118, 101, 0, 0, 82, 101, 108, 101, 97, 115, 101, 83, 82, 87, 76, 
  111, 99, 107, 69, 120, 99, 108, 117, 115, 105, 118, 101, 0, 83, 108, 101, 101, 112, 67, 111, 110, 100, 105, 116, 105, 111, 110, 86, 97, 114, 
  105, 97, 98, 108, 101, 83, 82, 87, 0, 0, 0, 67, 114, 101, 97, 116, 101, 84, 104, 114, 101, 97, 100, 112, 111, 111, 108, 87, 111, 114, 107, 0, 
  0, 0, 0, 83, 117, 98, 109, 105, 116, 84, 104, 114, 101, 97, 100, 112, 111, 111, 108, 87, 111, 114, 107, 0, 0, 0, 0, 67, 108, 111, 115, 101, 
  84, 104, 114, 101, 97, 100, 112, 111, 111, 108, 87, 111, 114, 107, 0, 67, 111, 109, 112, 97, 114, 101, 83, 116, 114, 105, 110, 103, 69, 120, 
  0, 71, 101, 116, 76, 111, 99, 97, 108, 101, 73, 110, 102, 111, 69, 120, 0, 76, 67, 77, 97, 112, 83, 116, 114, 105, 110, 103, 69, 120},
  {1, (int)((char *)&dword_43f9dc + 1820), 2, (int)(void *)&byte_440100, 3, (int)(void *)&byte_440108, 4, (int)(void *)&byte_440110, 5, 
  (int)(void *)&byte_440120, 6, (int)(void *)&byte_440128, 7, (int)(void *)&byte_440130, 8, (int)(void *)&byte_440138, 9, (int)(void *)&byte_440140, 
  10, (int)(void *)&byte_440148, 11, (int)(void *)&byte_440150, 12, (int)(void *)&byte_440158, 13, (int)(void *)&byte_440160, 14, 
  (int)(void *)&byte_440168, 15, (int)(void *)&byte_440170, 16, (int)(void *)&byte_440178, 17, (int)(void *)&byte_440180, 18, 
  (int)(void *)&byte_440188, 19, (int)(void *)&byte_440190, 20, (int)(void *)&byte_440198, 21, (int)(void *)&byte_4401a0, 22, 
  (int)(void *)&byte_4401a8, 24, (int)(void *)&byte_4401b0, 25, (int)(void *)&byte_4401b8, 26, (int)(void *)&byte_4401c0, 27, 
  (int)(void *)&byte_4401c8, 28, (int)(void *)&byte_4401d0, 29, (int)(void *)&byte_4401d8, 30, (int)(void *)&byte_4401e0, 31, 
  (int)(void *)&byte_4401e8, 32, (int)(void *)&byte_4401f0, 33, (int)(void *)&byte_4401f8, 34, (int)(void *)&byte_440200, 35, 
  (int)(void *)&byte_440208, 36, (int)(void *)&byte_440210, 37, (int)(void *)&byte_440218, 38, (int)(void *)&byte_440220, 39, 
  (int)(void *)&byte_440228, 41, (int)(void *)&byte_440230, 42, (int)(void *)&byte_440238, 43, (int)(void *)&byte_440240, 44, 
  (int)(void *)&byte_440248, 45, (int)(void *)&byte_440250, 47, (int)(void *)&byte_440258, 54, (int)(void *)&byte_440260, 55, 
  (int)(void *)&byte_440268, 56, (int)(void *)&byte_440270, 57, (int)(void *)&byte_440278, 62, (int)(void *)&byte_440280, 63, 
  (int)(void *)&byte_440288, 64, (int)(void *)&byte_440290, 65, (int)(void *)&byte_440298, 67, (int)(void *)&byte_4402a0, 68, 
  (int)(void *)&byte_4402a8, 70, (int)(void *)&byte_4402b0, 71, (int)(void *)&byte_4402b8, 73, (int)(void *)&byte_4402c0, 74, 
  (int)(void *)&byte_4402c8, 75, (int)(void *)&byte_4402d0, 78, (int)(void *)&byte_4402d8, 79, (int)(void *)&byte_4402e0, 80, 
  (int)(void *)&byte_4402e8, 86, (int)(void *)&byte_4402f0, 87, (int)(void *)&byte_4402f8, 90, (int)(void *)&byte_440300, 101, 
  (int)(void *)&byte_440308, 127, (int)(void *)&byte_44b820, 1025, (int)(void *)&byte_440310, 1026, (int)(void *)&byte_44031c, 1027, 
  (int)(void *)&byte_440328, 1028, (int)(void *)&byte_440334, 1029, (int)(void *)&byte_440340, 1030, (int)(void *)&byte_44034c, 1031, 
  (int)(void *)&byte_440358, 1032, (int)(void *)&byte_440364, 1033, (int)(void *)&byte_440370, 1035, (int)(void *)&byte_44037c, 1036, 
  (int)(void *)&byte_440388, 1037, (int)(void *)&byte_440394, 1038, (int)(void *)&byte_4403a0, 1039, (int)(void *)&byte_4403ac, 1040, 
  (int)(void *)&byte_4403b8, 1041, (int)(void *)&byte_4403c4, 1042, (int)(void *)&byte_4403d0, 1043, (int)(void *)&byte_4403dc, 1044, 
  (int)(void *)&byte_4403e8, 1045, (int)(void *)&byte_4403f4, 1046, (int)(void *)&byte_440400, 1048, (int)(void *)&byte_44040c, 1049, 
  (int)(void *)&byte_440418, 1050, (int)(void *)&byte_440424, 1051, (int)(void *)&byte_440430, 1052, (int)(void *)&byte_44043c, 1053, 
  (int)(void *)&byte_440448, 1054, (int)(void *)&byte_440454, 1055, (int)(void *)&byte_440460, 1056, (int)(void *)&byte_44046c, 1057, 
  (int)(void *)&byte_440478, 1058, (int)(void *)&byte_440484, 1059, (int)(void *)&byte_440490, 1060, (int)(void *)&byte_44049c, 1061, 
  (int)(void *)&byte_4404a8, 1062, (int)(void *)&byte_4404b4, 1063, (int)(void *)&byte_4404c0, 1065, (int)(void *)&byte_4404cc, 1066, 
  (int)(void *)&byte_4404d8, 1067, (int)(void *)&byte_4404e4, 1068, (int)(void *)&byte_4404f0, 1069, (int)(void *)&byte_440508, 1071, 
  (int)(void *)&byte_440514, 1074, (int)(void *)&byte_440520, 1076, (int)(void *)&byte_44052c, 1077, (int)(void *)&byte_440538, 1078, 
  (int)(void *)&byte_440544, 1079, (int)(void *)&byte_440550, 1080, (int)(void *)&byte_44055c, 1081, (int)(void *)&byte_440568, 1082, 
  (int)(void *)&byte_440574, 1083, (int)(void *)&byte_440580, 1086, (int)(void *)&byte_44058c, 1087, (int)(void *)&byte_440598, 1088, 
  (int)(void *)&byte_4405a4, 1089, (int)(void *)&byte_4405b0, 1091, (int)(void *)&byte_4405bc, 1092, (int)(void *)&byte_4405d4, 1093, 
  (int)(void *)&byte_4405e0, 1094, (int)(void *)&byte_4405ec, 1095, (int)(void *)&byte_4405f8, 1097, (int)(void *)&byte_440604, 1098, 
  (int)(void *)&byte_440610, 1099, (int)(void *)&byte_44061c, 1100, (int)(void *)&byte_440628, 1102, (int)(void *)&byte_440634, 1103, 
  (int)(void *)&byte_440640, 1104, (int)(void *)&byte_44064c, 1106, (int)(void *)&byte_440658, 1110, (int)(void *)&byte_440664, 1111, 
  (int)(void *)&byte_440670, 1114, (int)(void *)&byte_440680, 1125, (int)(void *)&byte_440690, 1131, (int)(void *)&byte_4406a0, 1132, 
  (int)(void *)&byte_4406b0, 1153, (int)(void *)&byte_4406bc, 2049, (int)(void *)&byte_4406c8, 2052, (int)(void *)&byte_4406d4, 2055, 
  (int)(void *)&byte_4406e0, 2057, (int)(void *)&byte_4406ec, 2058, (int)(void *)&byte_4406f8, 2060, (int)(void *)&byte_440704, 2064, 
  (int)(void *)&byte_440710, 2067, (int)(void *)&byte_44071c, 2068, (int)(void *)&byte_440728, 2070, (int)(void *)&byte_440734, 2074, 
  (int)(void *)&byte_440740, 2077, (int)(void *)&byte_440758, 2092, (int)(void *)&byte_440764, 2107, (int)(void *)&byte_44077c, 2110, 
  (int)(void *)&byte_440788, 2115, (int)(void *)&byte_440794, 2155, (int)(void *)&byte_4407ac, 3073, (int)(void *)&byte_4407bc, 3076, 
  (int)(void *)&byte_4407c8, 3079, (int)(void *)&byte_4407d4, 3081, (int)(void *)&byte_4407e0, 3082, (int)(void *)&byte_4407ec, 3084, 
  (int)(void *)&byte_4407f8, 3098, (int)(void *)&byte_440804, 3131, (int)(void *)&byte_44081c, 3179, (int)(void *)&byte_440828, 4097, 
  (int)(void *)&byte_440838, 4100, (int)(void *)&byte_440844, 4103, (int)(void *)&byte_440850, 4105, (int)(void *)&byte_44085c, 4106, 
  (int)(void *)&byte_440868, 4108, (int)(void *)&byte_440874, 4122, (int)(void *)&byte_440880, 4155, (int)(void *)&byte_44088c, 5121, 
  (int)(void *)&byte_44089c, 5124, (int)(void *)&byte_4408a8, 5127, (int)(void *)&byte_4408b4, 5129, (int)(void *)&byte_4408c0, 5130, 
  (int)(void *)&byte_4408cc, 5132, (int)(void *)&byte_4408d8, 5146, (int)(void *)&byte_4408e4, 5179, (int)(void *)&byte_4408fc, 6145, 
  (int)(void *)&byte_44090c, 6153, (int)(void *)&byte_440918, 6154, (int)(void *)&byte_440924, 6156, (int)(void *)&byte_440930, 6170, 
  (int)(void *)&byte_44093c, 6203, (int)(void *)&byte_440954, 7169, (int)(void *)&byte_440964, 7177, (int)(void *)&byte_440970, 7178, 
  (int)(void *)&byte_44097c, 7194, (int)(void *)&byte_440988, 7227, (int)(void *)&byte_4409a0, 8193, (int)(void *)&byte_4409b0, 8201, 
  (int)(void *)&byte_4409bc, 8202, (int)(void *)&byte_4409c8, 8251, (int)(void *)&byte_4409d4, 9217, (int)(void *)&byte_4409e4, 9225, 
  (int)(void *)&byte_4409f0, 9226, (int)(void *)&byte_4409fc, 9275, (int)(void *)&byte_440a08, 10241, (int)(void *)&byte_440a18, 10249, 
  (int)(void *)&byte_440a24, 10250, (int)(void *)&byte_440a30, 11265, (int)(void *)&byte_440a3c, 11273, (int)(void *)&byte_440a48, 11274, 
  (int)(void *)&byte_440a54, 12289, (int)(void *)&byte_440a60, 12297, (int)(void *)&byte_440a6c, 12298, (int)(void *)&byte_440a78, 13313, 
  (int)(void *)&byte_440a84, 13321, (int)(void *)&byte_440a90, 13322, (int)(void *)&byte_440a9c, 14337, (int)(void *)&byte_440aa8, 14346, 
  (int)(void *)&byte_440ab4, 15361, (int)(void *)&byte_440ac0, 15370, (int)(void *)&byte_440acc, 16385, (int)(void *)&byte_440ad8, 16394, 
  (int)(void *)&byte_440ae4, 17418, (int)(void *)&byte_440af0, 18442, (int)(void *)&byte_440afc, 19466, (int)(void *)&byte_440b08, 20490, 
  (int)(void *)&byte_440b14, 31748, (int)(void *)&byte_440b20, 31770, (int)(void *)&byte_440b30},
  {(void *)&byte_44b820},
  {66, (int)(void *)&byte_440260, 44, (int)(void *)&byte_440b38, 113, (int)((char *)&dword_43f9dc + 1820), 0, (int)(void *)&byte_440b44, 216, 
  (int)(void *)&byte_440b50, 218, (int)(void *)&byte_440b5c, 177, (int)(void *)&byte_440b68, 160, (int)(void *)&byte_440b74, 143, 
  (int)(void *)&byte_440b80, 207, (int)(void *)&byte_440b8c, 213, (int)(void *)&byte_440b98, 210, (int)(void *)&byte_440ba4, 169, 
  (int)(void *)&byte_440bb0, 185, (int)(void *)&byte_440bbc, 196, (int)(void *)&byte_440bc8, 220, (int)(void *)&byte_440bd4, 67, 
  (int)(void *)&byte_440be0, 204, (int)(void *)&byte_440bec, 191, (int)(void *)&byte_440bf8, 200, (int)(void *)&byte_440248, 41, 
  (int)(void *)&byte_440c04, 155, (int)(void *)&byte_440c1c, 107, (int)(void *)&byte_440208, 33, (int)(void *)&byte_440c34, 99, 
  (int)(void *)&byte_440100, 1, (int)(void *)&byte_440c40, 68, (int)(void *)&byte_440c4c, 125, (int)(void *)&byte_440c58, 183, 
  (int)(void *)&byte_440108, 2, (int)(void *)&byte_440c70, 69, (int)(void *)&byte_440120, 4, (int)(void *)&byte_440c7c, 71, 
  (int)(void *)&byte_440c88, 135, (int)(void *)&byte_440128, 5, (int)(void *)&byte_440c94, 72, (int)(void *)&byte_440130, 6, 
  (int)(void *)&byte_440ca0, 162, (int)(void *)&byte_440cac, 145, (int)(void *)&byte_440cb8, 73, (int)(void *)&byte_440cc4, 179, 
  (int)(void *)&byte_440cd0, 171, (int)(void *)&byte_440308, 65, (int)(void *)&byte_440cdc, 139, (int)(void *)&byte_440138, 7, 
  (int)(void *)&byte_440cec, 74, (int)(void *)&byte_440140, 8, (int)(void *)&byte_440cf8, 163, (int)(void *)&byte_440d04, 205, 
  (int)(void *)&byte_440d10, 172, (int)(void *)&byte_440d1c, 201, (int)(void *)&byte_440d28, 146, (int)(void *)&byte_440d34, 186, 
  (int)(void *)&byte_440d40, 197, (int)(void *)&byte_440d4c, 180, (int)(void *)&byte_440d58, 214, (int)(void *)&byte_440d64, 208, 
  (int)(void *)&byte_440d70, 75, (int)(void *)&byte_440d7c, 192, (int)(void *)&byte_440d88, 211, (int)(void *)&byte_440148, 9, 
  (int)(void *)&byte_440d94, 209, (int)(void *)&byte_440da0, 221, (int)(void *)&byte_440dac, 215, (int)(void *)&byte_440db8, 202, 
  (int)(void *)&byte_440dc4, 181, (int)(void *)&byte_440dd0, 193, (int)(void *)&byte_440ddc, 212, (int)(void *)&byte_440de8, 164, 
  (int)(void *)&byte_440df4, 173, (int)(void *)&byte_440e00, 223, (int)(void *)&byte_440e0c, 147, (int)(void *)&byte_440e18, 224, 
  (int)(void *)&byte_440e24, 187, (int)(void *)&byte_440e30, 206, (int)(void *)&byte_440e3c, 225, (int)(void *)&byte_440e48, 219, 
  (int)(void *)&byte_440e54, 222, (int)(void *)&byte_440e60, 217, (int)(void *)&byte_440e6c, 198, (int)(void *)&byte_440218, 35, 
  (int)(void *)&byte_440e78, 101, (int)(void *)&byte_440250, 42, (int)(void *)&byte_440e84, 108, (int)(void *)&byte_440230, 38, 
  (int)(void *)&byte_440e90, 104, (int)(void *)&byte_440150, 10, (int)(void *)&byte_440e9c, 76, (int)(void *)&byte_440270, 46, 
  (int)(void *)&byte_440ea8, 115, (int)(void *)&byte_440158, 11, (int)(void *)&byte_440eb4, 148, (int)(void *)&byte_440ec0, 165, 
  (int)(void *)&byte_440ecc, 174, (int)(void *)&byte_440ed8, 77, (int)(void *)&byte_440ee4, 182, (int)(void *)&byte_440ef0, 188, 
  (int)(void *)&byte_4402f0, 62, (int)(void *)&byte_440efc, 136, (int)(void *)&byte_4402b8, 55, (int)(void *)&byte_440f08, 127, 
  (int)(void *)&byte_440160, 12, (int)(void *)&byte_440f14, 78, (int)(void *)&byte_440278, 47, (int)(void *)&byte_440f20, 116, 
  (int)(void *)&byte_4401c0, 24, (int)(void *)&byte_440f2c, 175, (int)(void *)&byte_440f38, 90, (int)(void *)&byte_440168, 13, 
  (int)(void *)&byte_440f44, 79, (int)(void *)&byte_440240, 40, (int)(void *)&byte_440f50, 106, (int)(void *)&byte_4401f8, 31, 
  (int)(void *)&byte_440f5c, 97, (int)(void *)&byte_440170, 14, (int)(void *)&byte_440f68, 80, (int)(void *)&byte_440178, 15, 
  (int)(void *)&byte_440f74, 149, (int)(void *)&byte_440f80, 81, (int)(void *)&byte_440180, 16, (int)(void *)&byte_440f8c, 82, 
  (int)(void *)&byte_440268, 45, (int)(void *)&byte_440f98, 114, (int)(void *)&byte_440288, 49, (int)(void *)&byte_440fa4, 120, 
  (int)(void *)&byte_4402d0, 58, (int)(void *)&byte_440fb0, 130, (int)(void *)&byte_440188, 17, (int)(void *)&byte_440fbc, 83, 
  (int)(void *)&byte_4402f8, 63, (int)(void *)&byte_440fc8, 137, (int)(void *)&byte_440290, 50, (int)(void *)&byte_440fd8, 121, 
  (int)(void *)&byte_440228, 37, (int)(void *)&byte_440fe4, 103, (int)(void *)&byte_440220, 36, (int)(void *)&byte_440ff0, 102, 
  (int)(void *)&byte_440ffc, 142, (int)(void *)&byte_440258, 43, (int)(void *)&byte_441008, 109, (int)(void *)&byte_441014, 131, 
  (int)(void *)&byte_4402e8, 61, (int)(void *)&byte_441020, 134, (int)(void *)&byte_4402d8, 59, (int)(void *)&byte_44102c, 132, 
  (int)(void *)&byte_440280, 48, (int)(void *)&byte_441038, 157, (int)(void *)&byte_441044, 119, (int)(void *)&byte_441050, 117, 
  (int)(void *)&byte_44105c, 85, (int)(void *)&byte_440190, 18, (int)(void *)&byte_441068, 150, (int)(void *)&byte_441074, 84, 
  (int)(void *)&byte_441080, 151, (int)(void *)&byte_440198, 19, (int)(void *)&byte_44108c, 141, (int)(void *)&byte_4402b0, 54, 
  (int)(void *)&byte_441098, 126, (int)(void *)&byte_4401a0, 20, (int)(void *)&byte_4410a4, 86, (int)(void *)&byte_4401a8, 21, 
  (int)(void *)&byte_4410b0, 87, (int)(void *)&byte_4410bc, 152, (int)(void *)&byte_4410c8, 140, (int)(void *)&byte_4410d8, 159, 
  (int)(void *)&byte_4410e8, 168, (int)(void *)&byte_4401b0, 22, (int)(void *)&byte_4410f8, 88, (int)(void *)&byte_4401b8, 23, 
  (int)(void *)&byte_441104, 89, (int)(void *)&byte_4402e0, 60, (int)(void *)&byte_441110, 133, (int)(void *)&byte_44111c, 167, 
  (int)(void *)&byte_441128, 118, (int)(void *)&byte_441134, 156, (int)(void *)&byte_4401c8, 25, (int)(void *)&byte_441140, 91, 
  (int)(void *)&byte_440210, 34, (int)(void *)&byte_44114c, 100, (int)(void *)&byte_441158, 190, (int)(void *)&byte_441168, 195, 
  (int)(void *)&byte_441178, 176, (int)(void *)&byte_441188, 184, (int)(void *)&byte_441198, 203, (int)(void *)&byte_4411a8, 199, 
  (int)(void *)&byte_4401d0, 26, (int)(void *)&byte_4411b8, 92, (int)(void *)&byte_440b30, 227, (int)(void *)&byte_4411c4, 194, 
  (int)(void *)&byte_4411dc, 189, (int)(void *)&byte_4411f4, 166, (int)(void *)&byte_44120c, 153, (int)(void *)&byte_4401d8, 27, 
  (int)(void *)&byte_441224, 154, (int)(void *)&byte_441230, 93, (int)(void *)&byte_440298, 51, (int)(void *)&byte_44123c, 122, 
  (int)(void *)&byte_440300, 64, (int)(void *)&byte_441248, 138, (int)(void *)&byte_4402c0, 56, (int)(void *)&byte_441258, 128, 
  (int)(void *)&byte_4402c8, 57, (int)(void *)&byte_441264, 129, (int)(void *)&byte_4401e0, 28, (int)(void *)&byte_441270, 94, 
  (int)(void *)&byte_44127c, 110, (int)(void *)&byte_4401e8, 29, (int)(void *)&byte_441288, 95, (int)(void *)&byte_4402a8, 53, 
  (int)(void *)&byte_441294, 124, (int)(void *)&byte_440200, 32, (int)(void *)&byte_4412a0, 98, (int)(void *)&byte_4401f0, 30, 
  (int)(void *)&byte_4412ac, 96, (int)(void *)&byte_4402a0, 52, (int)(void *)&byte_4412b8, 158, (int)(void *)&byte_4412d0, 123, 
  (int)(void *)&byte_440238, 39, (int)(void *)&byte_4412e8, 105, (int)(void *)&byte_4412f4, 111, (int)(void *)&byte_441300, 3, 
  (int)(void *)&byte_441310, 226, (int)(void *)&byte_441320, 144, (int)(void *)&byte_44132c, 161, (int)(void *)&byte_441338, 178, 
  (int)(void *)&byte_441344, 170, (int)(void *)&byte_441350, 70, (int)(void *)&byte_44135c, 112, 0x720061},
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
  {117, 0, 107},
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
  {122, 0, 104, 0, 45, 0, 84, 0, 87},
  {99, 0, 115, 0, 45, 0, 67, 0, 90},
  {100, 0, 97, 0, 45, 0, 68, 0, 75},
  {100, 0, 101, 0, 45, 0, 68, 0, 69},
  {101, 0, 108, 0, 45, 0, 71, 0, 82},
  {101, 0, 110, 0, 45, 0, 85, 0, 83},
  {102, 0, 105, 0, 45, 0, 70, 0, 73},
  {102, 0, 114, 0, 45, 0, 70, 0, 82},
  {104, 0, 101, 0, 45, 0, 73, 0, 76},
  {104, 0, 117, 0, 45, 0, 72, 0, 85},
  {105, 0, 115, 0, 45, 0, 73, 0, 83},
  {105, 0, 116, 0, 45, 0, 73, 0, 84},
  {106, 0, 97, 0, 45, 0, 74, 0, 80},
  {107, 0, 111, 0, 45, 0, 75, 0, 82},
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
  {122, 0, 104, 0, 45, 0, 67, 0, 78},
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
  {113, 0, 117, 0, 122, 0, 45},
  {(void *)&byte_450050},
  {0},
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
  {107, 0, 111, 0, 45, 0, 107, 0, 114},
  {107, 0, 111, 0, 107, 0, 45, 0, 105, 0, 110},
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
  {(char *)&byte_44cb24 + 20},
  {(void *)sub_41d68b},
  {(void *)&dword_451848, (void *)&dword_451898, (void *)sub_41e8d6, (void *)&byte_44cb80, (void *)sub_40624c, (void *)sub_4012d0},
  "bad exception",
  {"__based("},
  {8},
  {"__cdecl"},
  {7},
  {"__pascal"},
  {8},
  {"__stdcall"},
  {9},
  {"__thiscall"},
  {10},
  {"__fastcall"},
  {10},
  {"__vectorcall"},
  {12},
  {"__clrcall"},
  {9},
  {"__eabi"},
  {6},
  {"__swift_1"},
  {9},
  {"__swift_2"},
  {9},
  {"__ptr64"},
  {7},
  {"__restrict"},
  {10},
  {"__unaligned"},
  {11},
  {"restrict("},
  {9},
  {(void *)&byte_44b79c},
  {0},
  {" new"},
  {4},
  {" delete"},
  {7},
  {(void *)&byte_4417d4},
  {1},
  {">>"},
  {2},
  {"<<"},
  {2},
  {(void *)&byte_4417e0},
  {1},
  {"=="},
  {2},
  {"!="},
  {2},
  {"[]"},
  {2},
  {"operator"},
  {8},
  {"->"},
  {2},
  {(void *)&byte_44b7f8},
  {1},
  {"++"},
  {2},
  {"--"},
  {2},
  {(void *)&byte_43ed0c},
  {1},
  {(void *)&byte_441808},
  {1},
  {(void *)&byte_44180c},
  {1},
  {"->*"},
  {3},
  {(void *)&byte_441814},
  {1},
  {(void *)&byte_441818},
  {1},
  {(void *)&byte_44181c},
  {1},
  {"<="},
  {2},
  {(void *)&byte_441824},
  {1},
  {">="},
  {2},
  {(void *)&byte_44182c},
  {1},
  {"()"},
  {2},
  {(void *)&byte_441834},
  {1},
  {(void *)&byte_441838},
  {1},
  {(void *)&byte_44183c},
  {1},
  {"&&"},
  {2},
  {"||"},
  {2},
  {"*="},
  {2},
  {"+="},
  {2},
  {"-="},
  {2},
  {"/="},
  {2},
  {"%="},
  {2},
  {">>="},
  {3},
  {"<<="},
  {3},
  {"&="},
  {2},
  {"|="},
  {2},
  {"^="},
  {2},
  {"`vftable'"},
  {9},
  {"`vbtable'"},
  {9},
  {"`vcall'"},
  {7},
  {"`typeof'"},
  {8},
  {"`local static guard'"},
  {20},
  {"`string'"},
  {8},
  {"`vbase destructor'"},
  {18},
  {"`vector deleting destructor'"},
  {28},
  {"`default constructor closure'"},
  {29},
  {"`scalar deleting destructor'"},
  {28},
  {"`vector constructor iterator'"},
  {29},
  {"`vector destructor iterator'"},
  {28},
  {"`vector vbase constructor iterator'"},
  {35},
  {"`virtual displacement map'"},
  {26},
  {"`eh vector constructor iterator'"},
  {32},
  {"`eh vector destructor iterator'"},
  {31},
  {"`eh vector vbase constructor iterator'"},
  {38},
  {"`copy constructor closure'"},
  {26},
  {"`udt returning'"},
  {15},
  {"`EH"},
  {3},
  {"`RTTI"},
  {5},
  {"`local vftable'"},
  {15},
  {"`local vftable constructor closure'"},
  {35},
  {" new[]"},
  {6},
  {" delete[]"},
  {9},
  {"`omni callsig'"},
  {14},
  {"`placement delete closure'"},
  {26},
  {"`placement delete[] closure'"},
  {28},
  {"`managed vector constructor iterator'"},
  {37},
  {"`managed vector destructor iterator'"},
  {36},
  {"`eh vector copy constructor iterator'"},
  {37},
  {"`eh vector vbase copy constructor iterator'"},
  {43},
  {"`dynamic initializer for '"},
  {26},
  {"`dynamic atexit destructor for '"},
  {32},
  {"`vector copy constructor iterator'"},
  {34},
  {"`vector vbase copy constructor iterator'"},
  {40},
  {"`managed vector copy constructor iterator'"},
  {42},
  {"`local static thread guard'"},
  {27},
  {"operator \"\" "},
  {12},
  {"operator co_await"},
  {17},
  {"operator<=>"},
  {11},
  {(void *)&byte_44b79c},
  {0},
  {" Type Descriptor'"},
  {17},
  {" Base Class Descriptor at ("},
  {27},
  {" Base Class Array'"},
  {18},
  {" Class Hierarchy Descriptor'"},
  {28},
  {" Complete Object Locator'"},
  {25},
  {(void *)&byte_44b79c},
  {0},
  {(void *)&byte_44b7f8},
  {1},
  {(void *)&byte_44180c},
  {1},
  {"&&"},
  {2},
  {(void *)&byte_441838},
  {1},
  {(void *)&byte_441818},
  {1},
  {"`string'"},
  {8},
  {"`anonymous namespace'"},
  {21, 0, 0, 0, 95, 95, 98, 97, 115, 101, 100, 40, 0, 0, 0, 0, 95, 95, 99, 100, 101, 99, 108, 0, 95, 95, 112, 97, 115, 99, 97, 108, 0, 0, 0, 0, 
  95, 95, 115, 116, 100, 99, 97, 108, 108, 0, 0, 0, 95, 95, 116, 104, 105, 115, 99, 97, 108, 108},
};
struct data_4417d4 data_4417d4 = {
  {61, 0, 0, 0, 62, 62, 0, 0, 60, 60},
  {33, 0, 0, 0, 61, 61, 0, 0, 33, 61, 0, 0, 91, 93},
};
struct data_441808 data_441808 = {
  {43},
  {38},
  "->*",
  {47},
  {37},
  {60},
  {60, 61},
  {62, 0, 0, 0, 62, 61},
  {44},
  {40, 41},
  {126},
  {94},
  {124},
};
__declspec(align(16)) struct data_441d30 data_441d30 = {
  {(void *)&byte_441d3c, (void *)&byte_441d78, (void *)&byte_441db4},
  {97, 0, 112, 0, 105, 0, 45, 0, 109, 0, 115, 0, 45, 0, 119, 0, 105, 0, 110, 0, 45, 0, 99, 0, 111, 0, 114, 0, 101, 0, 45, 0, 102, 0, 105, 0, 98, 
  0, 101, 0, 114, 0, 115, 0, 45, 0, 108, 0, 49, 0, 45, 0, 49, 0, 45, 0, 49},
  {97, 0, 112, 0, 105, 0, 45, 0, 109, 0, 115, 0, 45, 0, 119, 0, 105, 0, 110, 0, 45, 0, 99, 0, 111, 0, 114, 0, 101, 0, 45, 0, 115, 0, 121, 0, 
  110, 0, 99, 0, 104, 0, 45, 0, 108, 0, 49, 0, 45, 0, 50, 0, 45, 0, 48},
  {107, 0, 101, 0, 114, 0, 110, 0, 101, 0, 108, 0, 51, 0, 50},
  {97, 0, 112, 0, 105, 0, 45, 0, 109, 0, 115, 0, 45},
  {0, 0, 0, 0, 2},
  {0, 0, 0, 0, 2},
  {0, 0, 0, 0, 2},
  {0, 0, 0, 0, 2},
  {1, 0, 0, 0, 2},
  {0, 0, 0, 0, 0, 0, 240, 63, 6, 128, 128, 134, 128, 129, 128, 0, 0, 16, 3, 134, 128, 134, 130, 128, 20, 5, 5, 69, 69, 69, 133, 133, 133, 5, 0, 
  0, 48, 48, 128, 80, 128, 136, 0, 8, 0, 40, 39, 56, 80, 87, 128, 0, 7, 0, 55, 48, 48, 80, 80, 136, 7, 0, 0, 32, 40, 128, 136, 128, 128, 0, 0, 
  0, 96, 104, 96, 104, 104, 104, 8, 8, 7, 120, 119, 112, 119, 112, 112, 8, 8, 0, 0, 8, 7, 8, 0, 7, 8, 0, 7, 0, 40, 0, 110, 0, 117, 0, 108, 0, 
  108, 0, 41, 0, 0, 0, 0, 0, 40, 110, 117, 108, 108, 41},
  {1, 22, 2, 2, 3, 2, 4, 24, 5, 13, 6, 9, 7, 12, 8, 12, 9, 12, 10, 7, 11, 8, 12, 22, 13, 22, 15, 2, 16, 13, 17, 18, 18, 2, 33, 13, 53, 2, 65, 
  13, 67, 2, 80, 17, 82, 13, 83, 13, 87, 22, 89, 11, 108, 13, 109, 32, 112, 28, 114, 9, 128, 10, 129, 10, 130, 9, 131, 22, 132, 13, 145, 41, 
  158, 13, 161, 2, 164, 11, 167, 13, 183, 17, 206, 2, 215, 11, 1816},
  {12},
};
__declspec(align(16)) struct data_442c50 data_442c50 = {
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
  251, 252, 253, 254, 255, 0, 0, 32, 0, 32, 0, 32, 0, 32, 0, 32, 0, 32, 0, 32, 0, 32, 0, 32, 0, 40, 0, 40, 0, 40, 0, 40, 0, 40, 0, 32, 0, 32, 
  0, 32, 0, 32, 0, 32, 0, 32, 0, 32, 0, 32, 0, 32, 0, 32, 0, 32, 0, 32, 0, 32, 0, 32, 0, 32, 0, 32, 0, 32, 0, 32, 0, 72, 0, 16, 0, 16, 0, 16, 
  0, 16, 0, 16, 0, 16, 0, 16, 0, 16, 0, 16, 0, 16, 0, 16, 0, 16, 0, 16, 0, 16, 0, 16, 0, 132, 0, 132, 0, 132, 0, 132, 0, 132, 0, 132, 0, 132, 
  0, 132, 0, 132, 0, 132, 0, 16, 0, 16, 0, 16, 0, 16, 0, 16, 0, 16, 0, 16, 0, 129, 1, 129, 1, 129, 1, 129, 1, 129, 1, 129, 1, 1, 1, 1, 1, 1, 1, 
  1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 16, 0, 16, 0, 16, 0, 16, 0, 16, 0, 16, 
  0, 130, 1, 130, 1, 130, 1, 130, 1, 130, 1, 130, 1, 2, 1, 2, 1, 2, 1, 2, 1, 2, 1, 2, 1, 2, 1, 2, 1, 2, 1, 2, 1, 2, 1, 2, 1, 2, 1, 2, 1, 2, 1, 
  2, 1, 2, 1, 2, 1, 2, 1, 2, 1, 16, 0, 16, 0, 16, 0, 16, 0, 32, 0, 32, 0, 32, 0, 32, 0, 32, 0, 32, 0, 40, 0, 32, 0, 32, 0, 32, 0, 32, 0, 32, 0, 
  32, 0, 32, 0, 32, 0, 32, 0, 32, 0, 32, 0, 32, 0, 32, 0, 32, 0, 32, 0, 32, 0, 32, 0, 32, 0, 32, 0, 32, 0, 32, 0, 32, 0, 32, 0, 32, 0, 32, 0, 
  32, 0, 8, 0, 16, 0, 16, 0, 16, 0, 16, 0, 16, 0, 16, 0, 16, 0, 16, 0, 16, 0, 18, 1, 16, 0, 16, 0, 48, 0, 16, 0, 16, 0, 16, 0, 16, 0, 20, 0, 
  20, 0, 16, 0, 18, 1, 16, 0, 16, 0, 16, 0, 20, 0, 18, 1, 16, 0, 16, 0, 16, 0, 16, 0, 16, 0, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 
  1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 16, 0, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 2, 1, 
  2, 1, 2, 1, 2, 1, 2, 1, 2, 1, 2, 1, 2, 1, 2, 1, 2, 1, 2, 1, 2, 1, 2, 1, 2, 1, 2, 1, 2, 1, 2, 1, 2, 1, 2, 1, 2, 1, 2, 1, 2, 1, 2, 1, 2, 1, 16, 
  0, 2, 1, 2, 1, 2, 1, 2, 1, 2, 1, 2, 1, 2, 1, 2, 1, 1, 1, 97, 0, 109, 0, 47, 0, 112, 0, 109, 0, 0, 0, 97, 0, 47, 0, 112, 0, 0, 0, 32, 0, 0, 0, 
  47, 0, 0, 0, 45, 0, 0, 0, 10, 0, 0, 0, 58, 0, 0, 0, 9, 0, 0, 0, 43, 0, 0, 0, 37, 0, 0, 0, 5, 0, 0, 192, 11, 0, 0, 0, 0, 0, 0, 0, 29, 0, 0, 
  192, 4, 0, 0, 0, 0, 0, 0, 0, 150, 0, 0, 192, 4, 0, 0, 0, 0, 0, 0, 0, 141, 0, 0, 192, 8, 0, 0, 0, 0, 0, 0, 0, 142, 0, 0, 192, 8, 0, 0, 0, 0, 
  0, 0, 0, 143, 0, 0, 192, 8, 0, 0, 0, 0, 0, 0, 0, 144, 0, 0, 192, 8, 0, 0, 0, 0, 0, 0, 0, 145, 0, 0, 192, 8, 0, 0, 0, 0, 0, 0, 0, 146, 0, 0, 
  192, 8, 0, 0, 0, 0, 0, 0, 0, 147, 0, 0, 192, 8, 0, 0, 0, 0, 0, 0, 0, 180, 2, 0, 192, 8, 0, 0, 0, 0, 0, 0, 0, 181, 2, 0, 192, 8, 0, 0, 0, 0, 
  0, 0, 0, 12, 0, 0, 0, 3, 0, 0, 0, 9},
  {109, 0, 115, 0, 99, 0, 111, 0, 114, 0, 101, 0, 101, 0, 46, 0, 100, 0, 108, 0, 108, 0, 0, 0, 67, 111, 114, 69, 120, 105, 116, 80, 114, 111, 
  99, 101, 115, 115},
  {(void *)sub_42b4e3},
  {0},
  {(void *)sub_42b512},
  {0},
  {(void *)sub_42f766, (void *)sub_42f7a2, (void *)sub_4090cd, (void *)sub_4090cd, (void *)sub_423912, (void *)sub_42396a, (void *)sub_433e14, 
  (void *)sub_433e25},
  {0},
  {(void *)sub_42b54f, (void *)sub_42d9da, (void *)sub_42da06, (void *)sub_42eb71, (void *)sub_42ebc7, (void *)sub_42b7a9, (void *)sub_4090cd, 
  (void *)sub_4336ac},
  {0},
  {(void *)sub_4090cd},
  {0},
  {(void *)sub_42b571},
  {0},
  {(void *)sub_42b558, (void *)sub_4090cd, (void *)sub_42b50a, (void *)sub_42b4f0, (void *)sub_4090cd},
  {1, 2, 3, 4, 5, 6, 7, 8, 9, 10, 11, 12, 13, 14, 15, 16, 17, 18, 19, 20, 21, 22, 23, 24, 25, 26, 27, 28, 29, 30, 31, 32, 33, 34, 35, 36, 37, 
  38, 39, 40, 41, 42, 43, 44, 45, 46, 47, 48, 49, 50, 51, 52, 53, 54, 55, 56, 57, 58, 59, 60, 61, 62, 63, 64, 65, 66, 67, 68, 69, 70, 71, 72, 
  73, 74, 75, 76, 77, 78, 79, 80, 81, 82, 83, 84, 85, 86, 87, 88, 89, 90, 91, 92, 93, 94, 95, 96, 97, 98, 99, 100, 101, 102, 103, 104, 105, 
  106, 107, 108, 109, 110, 111, 112, 113, 114, 115, 116, 117, 118, 119, 120, 121, 122, 123, 124, 125, 126, 127},
  {(void *)&byte_443598},
  {0},
  {(void *)sub_404bb0},
  {(void *)&byte_4435a8, (void *)&byte_450250, (void *)sub_404bb0, (void *)&byte_4435c0, (void *)&byte_450250, (void *)sub_4278d7, 
  (void *)&byte_4435d4, (void *)&byte_450250, (void *)sub_4345cd, (void *)&byte_4435ec, (void *)&byte_450250, (void *)sub_4349ef, 
  (void *)&byte_443604, (void *)&byte_450250, (void *)sub_434f9a},
  {76, 0, 67, 0, 95, 0, 65, 0, 76, 0, 76},
  {76, 0, 67, 0, 95, 0, 67, 0, 79, 0, 76, 0, 76, 0, 65, 0, 84, 0, 69},
  {76, 0, 67, 0, 95, 0, 67, 0, 84, 0, 89},
  {(void *)&byte_450050},
  {0},
  {76, 0, 67, 0, 95, 0, 77, 0, 79, 0, 78, 0, 69, 0, 84, 0, 65, 0, 82, 0, 89},
  {76, 0, 67, 0, 95, 0, 78, 0, 85, 0, 77, 0, 69, 0, 82, 0, 73, 0, 67},
  {76, 0, 67, 0, 95, 0, 84, 0, 73, 0, 77, 0, 69, 0, 0, 0, 61, 0, 59},
  {59},
  {61},
  {67},
  {117, 0, 116, 0, 102, 0, 56},
  {117, 0, 116, 0, 102, 0, 45, 0, 56},
  {95, 0, 46, 0, 44},
  {95},
  {46},
  {0, 1, 3, 7, 15, 31, 63, 127, 255, 511, 1023, 2047, 4095, 8191, 16383, 32767},
  {0, 1},
  {73, 78, 70, 0, 105, 110, 102, 0, 78, 65, 78, 0, 110, 97, 110, 0, 78, 65, 78, 40, 83, 78, 65, 78, 41, 0, 0, 0, 110, 97, 110, 40, 115, 110, 97, 
  110, 41, 0, 0, 0, 78, 65, 78, 40, 73, 78, 68, 41, 0, 0, 0, 0, 110, 97, 110, 40, 105, 110, 100, 41, 0, 0, 0, 0, 101, 43, 48, 48, 48},
  {"Sun", "Mon", "Tue", "Wed", "Thu", "Fri", "Sat", "Sunday", "Monday", "Tuesday", "Wednesday", "Thursday", "Friday", "Saturday", "Jan", "Feb", 
  "Mar", "Apr", "May", "Jun", "Jul", "Aug", "Sep", "Oct", "Nov", "Dec", "January", "February", "March", "April", "May", "June", "July", 
  "August", "September", "October", "November", "December", "AM", "PM", "MM/dd/yy", "dddd, MMMM dd, yyyy", "HH:mm:ss"},
  {1},
  {(void *)&byte_443950, (void *)&byte_443958, (void *)&byte_443960, (void *)&byte_443968, (void *)&byte_443970, (void *)&byte_443978, 
  (void *)&byte_443980, (void *)&byte_443988, (void *)&byte_443998, (void *)&byte_4439a8, (void *)&byte_4439b8, (void *)&byte_4439cc, 
  (void *)&byte_4439e0, (void *)&byte_4439f0, (void *)&byte_443a04, (void *)&byte_443a0c, (void *)&byte_443a14, (void *)&byte_443a1c, 
  (void *)&byte_443a24, (void *)&byte_443a2c, (void *)&byte_443a34, (void *)&byte_443a3c, (void *)&byte_443a44, (void *)&byte_443a4c, 
  (void *)&byte_443a54, (void *)&byte_443a5c, (void *)&byte_443a64, (void *)&byte_443a74, (void *)&byte_443a88, (void *)&byte_443a94, 
  (void *)&byte_443a24, (void *)&byte_443aa0, (void *)&byte_443aac, (void *)&byte_443ab8, (void *)&byte_443ac8, (void *)&byte_443adc, 
  (void *)&byte_443aec, (void *)&byte_443b00, (void *)&byte_443b14, (void *)&byte_443b1c, (void *)&byte_443b24, (void *)&byte_443b38, 
  (void *)&byte_443b60, (void *)&byte_443b74},
  {83, 117, 110, 0, 77, 111, 110, 0, 84, 117, 101},
};
__declspec(align(16)) struct data_443950 data_443950 = {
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
  {0},
  {(void *)&byte_443bd8, (void *)&byte_443c18, (void *)&byte_443c54, (void *)&byte_443c90, (void *)&byte_443cd8, (void *)&byte_443d38, 
  (void *)&byte_443d84, (void *)&byte_443dc0, (void *)&byte_443dfc, (void *)&byte_443e3c, (void *)&byte_443e78, (void *)&byte_443eb8, 
  (void *)&byte_443f08, (void *)&byte_443f60, (void *)&byte_443fa8, (void *)&byte_443ff8, (void *)&byte_44400c, (void *)&byte_444020, 
  (void *)&byte_444030, (void *)&byte_444078},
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
  {3, 0, 0, 0, 16, 0, 0, 0, 69, 110, 117, 109, 83, 121, 115, 116, 101, 109, 76, 111, 99, 97, 108, 101, 115, 69, 120},
  {1, 0, 0, 0, 16, 0, 0, 0, 70, 108, 115, 65, 108, 108, 111, 99, 0, 0, 0, 0, 1, 0, 0, 0, 16, 0, 0, 0, 70, 108, 115, 70, 114, 101, 101},
  {1, 0, 0, 0, 16, 0, 0, 0, 70, 108, 115, 71, 101, 116, 86, 97, 108, 117, 101},
  {1, 0, 0, 0, 16, 0, 0, 0, 70, 108, 115, 83, 101, 116, 86, 97, 108, 117, 101},
  {0, 0, 0, 0, 16, 0, 0, 0, 71, 101, 116, 68, 97, 116, 101, 70, 111, 114, 109, 97, 116, 69, 120},
  {3, 0, 0, 0, 16, 0, 0, 0, 71, 101, 116, 76, 111, 99, 97, 108, 101, 73, 110, 102, 111, 69, 120},
  {0, 0, 0, 0, 16, 0, 0, 0, 71, 101, 116, 84, 105, 109, 101, 70, 111, 114, 109, 97, 116, 69, 120},
  {3, 0, 0, 0, 16, 0, 0, 0, 71, 101, 116, 85, 115, 101, 114, 68, 101, 102, 97, 117, 108, 116, 76, 111, 99, 97, 108, 101, 78, 97, 109, 101},
  {7, 0, 0, 0, 16, 0, 0, 0, 73, 110, 105, 116, 105, 97, 108, 105, 122, 101, 67, 114, 105, 116, 105, 99, 97, 108, 83, 101, 99, 116, 105, 111, 
  110, 69, 120},
  {3, 0, 0, 0, 16, 0, 0, 0, 73, 115, 86, 97, 108, 105, 100, 76, 111, 99, 97, 108, 101, 78, 97, 109, 101},
  {3, 0, 0, 0, 16, 0, 0, 0, 76, 67, 77, 97, 112, 83, 116, 114, 105, 110, 103, 69, 120},
  {4, 0, 0, 0, 16, 0, 0, 0, 76, 67, 73, 68, 84, 111, 76, 111, 99, 97, 108, 101, 78, 97, 109, 101},
  {3, 0, 0, 0, 16, 0, 0, 0, 76, 111, 99, 97, 108, 101, 78, 97, 109, 101, 84, 111, 76, 67, 73, 68},
  {18, 0, 0, 0, 65, 112, 112, 80, 111, 108, 105, 99, 121, 71, 101, 116, 80, 114, 111, 99, 101, 115, 115, 84, 101, 114, 109, 105, 110, 97, 116, 
  105, 111, 110, 77, 101, 116, 104, 111, 100},
  {20, (int)"exp", 29, (int)"pow", 26, (int)"log", 27, (int)"log10", 31, (int)"sinh", 19, (int)"cosh", 33, (int)"tanh", 14, (int)"asin", 13, 
  (int)"acos", 15, (int)"atan", 16, (int)"atan2", 5, (int)"sqrt", 30, (int)"sin", 18, (int)"cos", 32, (int)"tan", 12, (int)"ceil", 11, 
  (int)"floor", 21, (int)"fabs", 28, (int)"modf", 25, (int)"ldexp", 17, (int)"_cabs", 24, (int)"_hypot", 22, (int)"fmod", 23, (int)"frexp", 34, 
  (int)"_y0", 35, (int)"_y1", 36, (int)"_yn", 37, (int)"_logb", 38},
  {"_nextafter"},
};
struct data_444614 data_444614 = {
  {106, 0, 97, 0, 45, 0, 74, 0, 80},
  {122, 0, 104, 0, 45, 0, 67, 0, 78},
  {107, 0, 111, 0, 45, 0, 75, 0, 82},
  {122, 0, 104, 0, 45, 0, 84, 0, 87},
  {(void *)&byte_444a70},
  {69, 0, 78, 0, 85},
  {(void *)&byte_444a84},
  {69, 0, 78, 0, 85},
  {(void *)&byte_444aa8},
  {69, 0, 78, 0, 85},
  {(void *)&byte_444acc},
  {69, 0, 78, 0, 65},
  {(void *)&byte_444ae4},
  {78, 0, 76, 0, 66},
  {(void *)&byte_444af4},
  {69, 0, 78, 0, 67},
  {(void *)&byte_444b08},
  {90, 0, 72, 0, 72},
  {(void *)&byte_444b10},
  {90, 0, 72, 0, 73},
  {(void *)&byte_444b18},
  {67, 0, 72, 0, 83},
  {(void *)&byte_444b28},
  {90, 0, 72, 0, 72},
  {(void *)&byte_444b4c},
  {67, 0, 72, 0, 83},
  {(void *)&byte_444b74},
  {90, 0, 72, 0, 73},
  {(void *)&byte_444b98},
  {67, 0, 72, 0, 84},
  {(void *)&byte_444bc0},
  {78, 0, 76, 0, 66},
  {(void *)&byte_444bdc},
  {69, 0, 78, 0, 85},
  {(void *)&byte_444c00},
  {69, 0, 78, 0, 65},
  {(void *)&byte_444c18},
  {69, 0, 78, 0, 76},
  {(void *)&byte_444c38},
  {69, 0, 78, 0, 67},
  {(void *)&byte_444c50},
  {69, 0, 78, 0, 66},
  {(void *)&byte_444c74},
  {69, 0, 78, 0, 73},
  {(void *)&byte_444c8c},
  {69, 0, 78, 0, 74},
  {(void *)&byte_444cac},
  {69, 0, 78, 0, 90},
  {(void *)&byte_444cc4},
  {69, 0, 78, 0, 83},
  {(void *)&byte_444cf0},
  {69, 0, 78, 0, 84},
  {(void *)&byte_444d24},
  {69, 0, 78, 0, 71},
  {(void *)&byte_444d3c},
  {69, 0, 78, 0, 85},
  {(void *)&byte_444d54},
  {69, 0, 78, 0, 85},
  {(void *)&byte_444d6c},
  {70, 0, 82, 0, 66},
  {(void *)&byte_444d8c},
  {70, 0, 82, 0, 67},
  {(void *)&byte_444dac},
  {70, 0, 82, 0, 76},
  {(void *)&byte_444dd0},
  {70, 0, 82, 0, 83},
  {(void *)&byte_444dec},
  {68, 0, 69, 0, 65},
  {(void *)&byte_444e0c},
  {68, 0, 69, 0, 67},
  {(void *)&byte_444e34},
  {68, 0, 69, 0, 76},
  {(void *)&byte_444e58},
  {68, 0, 69, 0, 83},
  {(void *)&byte_444e74},
  {69, 0, 78, 0, 73},
  {(void *)&byte_444e90},
  {73, 0, 84, 0, 83},
  {(void *)&byte_444eac},
  {78, 0, 79, 0, 82},
  {(void *)&byte_444ec0},
  {78, 0, 79, 0, 82},
  {(void *)&byte_444ee4},
  {78, 0, 79, 0, 78},
  {(void *)&byte_444f08},
  {80, 0, 84, 0, 66},
  {(void *)&byte_444f34},
  {69, 0, 83, 0, 83},
  {(void *)&byte_444f58},
  {69, 0, 83, 0, 66},
  {(void *)&byte_444f78},
  {69, 0, 83, 0, 76},
  {(void *)&byte_444f94},
  {69, 0, 83, 0, 79},
  {(void *)&byte_444fb8},
  {69, 0, 83, 0, 67},
  {(void *)&byte_444fe0},
  {69, 0, 83, 0, 68},
  {(void *)&byte_445018},
  {69, 0, 83, 0, 70},
  {(void *)&byte_445038},
  {69, 0, 83, 0, 69},
  {(void *)&byte_445060},
  {69, 0, 83, 0, 71},
  {(void *)&byte_445084},
  {69, 0, 83, 0, 72},
  {(void *)&byte_4450a8},
  {69, 0, 83, 0, 77},
  {(void *)&byte_4450c8},
  {69, 0, 83, 0, 78},
  {(void *)&byte_4450e8},
  {69, 0, 83, 0, 73},
  {(void *)&byte_44510c},
  {69, 0, 83, 0, 65},
  {(void *)&byte_44512c},
  {69, 0, 83, 0, 90},
  {(void *)&byte_445150},
  {69, 0, 83, 0, 82},
  {(void *)&byte_44516c},
  {69, 0, 83, 0, 85},
  {(void *)&byte_445194},
  {69, 0, 83, 0, 89},
  {(void *)&byte_4451b4},
  {69, 0, 83, 0, 86},
  {(void *)&byte_4451d8},
  {83, 0, 86, 0, 70},
  {(void *)&byte_4451f8},
  {68, 0, 69, 0, 83},
  {(void *)&byte_445204},
  {69, 0, 78, 0, 71},
  {(char *)&byte_445204 + 8},
  {69, 0, 78, 0, 85},
  {(char *)&byte_445204 + 16},
  {69, 0, 78, 0, 85, 0, 0, 0, 65},
  {(char *)&byte_445204 + 24},
  {85, 0, 83, 0, 65},
  {(char *)&byte_445204 + 40},
  {71, 0, 66, 0, 82},
  {(char *)&byte_445204 + 56},
  {67, 0, 72, 0, 78},
  {(char *)&byte_445204 + 68},
  {67, 0, 90, 0, 69},
  {(char *)&byte_445204 + 80},
  {71, 0, 66, 0, 82},
  {(char *)&byte_445204 + 96},
  {71, 0, 66, 0, 82},
  {(void *)&byte_445280},
  {78, 0, 76, 0, 68},
  {(void *)&byte_445290},
  {72, 0, 75, 0, 71},
  {(void *)&byte_4452a4},
  {78, 0, 90, 0, 76},
  {(void *)&byte_4452bc},
  {78, 0, 90, 0, 76},
  {(void *)&byte_4452c4},
  {67, 0, 72, 0, 78},
  {(void *)&byte_4452d8},
  {67, 0, 72, 0, 78},
  {(void *)&byte_4452ec},
  {80, 0, 82, 0, 73},
  {(void *)&byte_445304},
  {83, 0, 86, 0, 75},
  {(void *)&byte_445314},
  {90, 0, 65, 0, 70},
  {(void *)&byte_445330},
  {75, 0, 79, 0, 82},
  {(void *)&byte_445348},
  {90, 0, 65, 0, 70},
  {(void *)&byte_445364},
  {75, 0, 79, 0, 82},
  {(void *)&byte_44537c},
  {84, 0, 84, 0, 79},
  {(void *)&byte_445204},
  {71, 0, 66, 0, 82},
  {(void *)&byte_4453a0},
  {71, 0, 66, 0, 82},
  {(void *)&byte_4453c0},
  {85, 0, 83, 0, 65},
  {(char *)&byte_445204 + 8},
  {85, 0, 83, 0, 65, 0, 0, 0, 23},
  {97, 0, 109, 0, 101, 0, 114, 0, 105, 0, 99, 0, 97, 0, 110},
  {97, 0, 109, 0, 101, 0, 114, 0, 105, 0, 99, 0, 97, 0, 110, 0, 32, 0, 101, 0, 110, 0, 103, 0, 108, 0, 105, 0, 115, 0, 104},
  {97, 0, 109, 0, 101, 0, 114, 0, 105, 0, 99, 0, 97, 0, 110, 0, 45, 0, 101, 0, 110, 0, 103, 0, 108, 0, 105, 0, 115, 0, 104},
  {97, 0, 117, 0, 115, 0, 116, 0, 114, 0, 97, 0, 108, 0, 105, 0, 97, 0, 110},
  {98, 0, 101, 0, 108, 0, 103, 0, 105, 0, 97, 0, 110},
  {99, 0, 97, 0, 110, 0, 97, 0, 100, 0, 105, 0, 97, 0, 110},
  {99, 0, 104, 0, 104},
  {99, 0, 104, 0, 105},
  {99, 0, 104, 0, 105, 0, 110, 0, 101, 0, 115, 0, 101},
  {99, 0, 104, 0, 105, 0, 110, 0, 101, 0, 115, 0, 101, 0, 45, 0, 104, 0, 111, 0, 110, 0, 103, 0, 107, 0, 111, 0, 110, 0, 103},
  {99, 0, 104, 0, 105, 0, 110, 0, 101, 0, 115, 0, 101, 0, 45, 0, 115, 0, 105, 0, 109, 0, 112, 0, 108, 0, 105, 0, 102, 0, 105, 0, 101, 0, 100},
  {99, 0, 104, 0, 105, 0, 110, 0, 101, 0, 115, 0, 101, 0, 45, 0, 115, 0, 105, 0, 110, 0, 103, 0, 97, 0, 112, 0, 111, 0, 114, 0, 101},
  {99, 0, 104, 0, 105, 0, 110, 0, 101, 0, 115, 0, 101, 0, 45, 0, 116, 0, 114, 0, 97, 0, 100, 0, 105, 0, 116, 0, 105, 0, 111, 0, 110, 0, 97, 0, 
  108},
  {100, 0, 117, 0, 116, 0, 99, 0, 104, 0, 45, 0, 98, 0, 101, 0, 108, 0, 103, 0, 105, 0, 97, 0, 110},
  {101, 0, 110, 0, 103, 0, 108, 0, 105, 0, 115, 0, 104, 0, 45, 0, 97, 0, 109, 0, 101, 0, 114, 0, 105, 0, 99, 0, 97, 0, 110},
  {101, 0, 110, 0, 103, 0, 108, 0, 105, 0, 115, 0, 104, 0, 45, 0, 97, 0, 117, 0, 115},
  {101, 0, 110, 0, 103, 0, 108, 0, 105, 0, 115, 0, 104, 0, 45, 0, 98, 0, 101, 0, 108, 0, 105, 0, 122, 0, 101},
  {101, 0, 110, 0, 103, 0, 108, 0, 105, 0, 115, 0, 104, 0, 45, 0, 99, 0, 97, 0, 110},
  {101, 0, 110, 0, 103, 0, 108, 0, 105, 0, 115, 0, 104, 0, 45, 0, 99, 0, 97, 0, 114, 0, 105, 0, 98, 0, 98, 0, 101, 0, 97, 0, 110},
  {101, 0, 110, 0, 103, 0, 108, 0, 105, 0, 115, 0, 104, 0, 45, 0, 105, 0, 114, 0, 101},
  {101, 0, 110, 0, 103, 0, 108, 0, 105, 0, 115, 0, 104, 0, 45, 0, 106, 0, 97, 0, 109, 0, 97, 0, 105, 0, 99, 0, 97},
  {101, 0, 110, 0, 103, 0, 108, 0, 105, 0, 115, 0, 104, 0, 45, 0, 110, 0, 122},
  {101, 0, 110, 0, 103, 0, 108, 0, 105, 0, 115, 0, 104, 0, 45, 0, 115, 0, 111, 0, 117, 0, 116, 0, 104, 0, 32, 0, 97, 0, 102, 0, 114, 0, 105, 0, 
  99, 0, 97},
  {101, 0, 110, 0, 103, 0, 108, 0, 105, 0, 115, 0, 104, 0, 45, 0, 116, 0, 114, 0, 105, 0, 110, 0, 105, 0, 100, 0, 97, 0, 100, 0, 32, 0, 121, 0, 
  32, 0, 116, 0, 111, 0, 98, 0, 97, 0, 103, 0, 111},
  {101, 0, 110, 0, 103, 0, 108, 0, 105, 0, 115, 0, 104, 0, 45, 0, 117, 0, 107},
  {101, 0, 110, 0, 103, 0, 108, 0, 105, 0, 115, 0, 104, 0, 45, 0, 117, 0, 115},
  {101, 0, 110, 0, 103, 0, 108, 0, 105, 0, 115, 0, 104, 0, 45, 0, 117, 0, 115, 0, 97},
  {102, 0, 114, 0, 101, 0, 110, 0, 99, 0, 104, 0, 45, 0, 98, 0, 101, 0, 108, 0, 103, 0, 105, 0, 97, 0, 110},
  {102, 0, 114, 0, 101, 0, 110, 0, 99, 0, 104, 0, 45, 0, 99, 0, 97, 0, 110, 0, 97, 0, 100, 0, 105, 0, 97, 0, 110},
  {102, 0, 114, 0, 101, 0, 110, 0, 99, 0, 104, 0, 45, 0, 108, 0, 117, 0, 120, 0, 101, 0, 109, 0, 98, 0, 111, 0, 117, 0, 114, 0, 103},
  {102, 0, 114, 0, 101, 0, 110, 0, 99, 0, 104, 0, 45, 0, 115, 0, 119, 0, 105, 0, 115, 0, 115},
  {103, 0, 101, 0, 114, 0, 109, 0, 97, 0, 110, 0, 45, 0, 97, 0, 117, 0, 115, 0, 116, 0, 114, 0, 105, 0, 97, 0, 110},
  {103, 0, 101, 0, 114, 0, 109, 0, 97, 0, 110, 0, 45, 0, 108, 0, 105, 0, 99, 0, 104, 0, 116, 0, 101, 0, 110, 0, 115, 0, 116, 0, 101, 0, 105, 0, 
  110},
  {103, 0, 101, 0, 114, 0, 109, 0, 97, 0, 110, 0, 45, 0, 108, 0, 117, 0, 120, 0, 101, 0, 109, 0, 98, 0, 111, 0, 117, 0, 114, 0, 103},
  {103, 0, 101, 0, 114, 0, 109, 0, 97, 0, 110, 0, 45, 0, 115, 0, 119, 0, 105, 0, 115, 0, 115},
  {105, 0, 114, 0, 105, 0, 115, 0, 104, 0, 45, 0, 101, 0, 110, 0, 103, 0, 108, 0, 105, 0, 115, 0, 104},
  {105, 0, 116, 0, 97, 0, 108, 0, 105, 0, 97, 0, 110, 0, 45, 0, 115, 0, 119, 0, 105, 0, 115, 0, 115},
  {110, 0, 111, 0, 114, 0, 119, 0, 101, 0, 103, 0, 105, 0, 97, 0, 110},
  {110, 0, 111, 0, 114, 0, 119, 0, 101, 0, 103, 0, 105, 0, 97, 0, 110, 0, 45, 0, 98, 0, 111, 0, 107, 0, 109, 0, 97, 0, 108},
  {110, 0, 111, 0, 114, 0, 119, 0, 101, 0, 103, 0, 105, 0, 97, 0, 110, 0, 45, 0, 110, 0, 121, 0, 110, 0, 111, 0, 114, 0, 115, 0, 107},
  {112, 0, 111, 0, 114, 0, 116, 0, 117, 0, 103, 0, 117, 0, 101, 0, 115, 0, 101, 0, 45, 0, 98, 0, 114, 0, 97, 0, 122, 0, 105, 0, 108, 0, 105, 0, 
  97, 0, 110},
  {115, 0, 112, 0, 97, 0, 110, 0, 105, 0, 115, 0, 104, 0, 45, 0, 97, 0, 114, 0, 103, 0, 101, 0, 110, 0, 116, 0, 105, 0, 110, 0, 97},
  {115, 0, 112, 0, 97, 0, 110, 0, 105, 0, 115, 0, 104, 0, 45, 0, 98, 0, 111, 0, 108, 0, 105, 0, 118, 0, 105, 0, 97},
  {115, 0, 112, 0, 97, 0, 110, 0, 105, 0, 115, 0, 104, 0, 45, 0, 99, 0, 104, 0, 105, 0, 108, 0, 101},
  {115, 0, 112, 0, 97, 0, 110, 0, 105, 0, 115, 0, 104, 0, 45, 0, 99, 0, 111, 0, 108, 0, 111, 0, 109, 0, 98, 0, 105, 0, 97},
  {115, 0, 112, 0, 97, 0, 110, 0, 105, 0, 115, 0, 104, 0, 45, 0, 99, 0, 111, 0, 115, 0, 116, 0, 97, 0, 32, 0, 114, 0, 105, 0, 99, 0, 97},
  {115, 0, 112, 0, 97, 0, 110, 0, 105, 0, 115, 0, 104, 0, 45, 0, 100, 0, 111, 0, 109, 0, 105, 0, 110, 0, 105, 0, 99, 0, 97, 0, 110, 0, 32, 0, 
  114, 0, 101, 0, 112, 0, 117, 0, 98, 0, 108, 0, 105, 0, 99},
  {115, 0, 112, 0, 97, 0, 110, 0, 105, 0, 115, 0, 104, 0, 45, 0, 101, 0, 99, 0, 117, 0, 97, 0, 100, 0, 111, 0, 114},
  {115, 0, 112, 0, 97, 0, 110, 0, 105, 0, 115, 0, 104, 0, 45, 0, 101, 0, 108, 0, 32, 0, 115, 0, 97, 0, 108, 0, 118, 0, 97, 0, 100, 0, 111, 0, 
  114},
  {115, 0, 112, 0, 97, 0, 110, 0, 105, 0, 115, 0, 104, 0, 45, 0, 103, 0, 117, 0, 97, 0, 116, 0, 101, 0, 109, 0, 97, 0, 108, 0, 97},
  {115, 0, 112, 0, 97, 0, 110, 0, 105, 0, 115, 0, 104, 0, 45, 0, 104, 0, 111, 0, 110, 0, 100, 0, 117, 0, 114, 0, 97, 0, 115},
  {115, 0, 112, 0, 97, 0, 110, 0, 105, 0, 115, 0, 104, 0, 45, 0, 109, 0, 101, 0, 120, 0, 105, 0, 99, 0, 97, 0, 110},
  {115, 0, 112, 0, 97, 0, 110, 0, 105, 0, 115, 0, 104, 0, 45, 0, 109, 0, 111, 0, 100, 0, 101, 0, 114, 0, 110},
  {115, 0, 112, 0, 97, 0, 110, 0, 105, 0, 115, 0, 104, 0, 45, 0, 110, 0, 105, 0, 99, 0, 97, 0, 114, 0, 97, 0, 103, 0, 117, 0, 97},
  {115, 0, 112, 0, 97, 0, 110, 0, 105, 0, 115, 0, 104, 0, 45, 0, 112, 0, 97, 0, 110, 0, 97, 0, 109, 0, 97},
  {115, 0, 112, 0, 97, 0, 110, 0, 105, 0, 115, 0, 104, 0, 45, 0, 112, 0, 97, 0, 114, 0, 97, 0, 103, 0, 117, 0, 97, 0, 121},
  {115, 0, 112, 0, 97, 0, 110, 0, 105, 0, 115, 0, 104, 0, 45, 0, 112, 0, 101, 0, 114, 0, 117},
  {115, 0, 112, 0, 97, 0, 110, 0, 105, 0, 115, 0, 104, 0, 45, 0, 112, 0, 117, 0, 101, 0, 114, 0, 116, 0, 111, 0, 32, 0, 114, 0, 105, 0, 99, 0, 
  111},
  {115, 0, 112, 0, 97, 0, 110, 0, 105, 0, 115, 0, 104, 0, 45, 0, 117, 0, 114, 0, 117, 0, 103, 0, 117, 0, 97, 0, 121},
  {115, 0, 112, 0, 97, 0, 110, 0, 105, 0, 115, 0, 104, 0, 45, 0, 118, 0, 101, 0, 110, 0, 101, 0, 122, 0, 117, 0, 101, 0, 108, 0, 97},
  {115, 0, 119, 0, 101, 0, 100, 0, 105, 0, 115, 0, 104, 0, 45, 0, 102, 0, 105, 0, 110, 0, 108, 0, 97, 0, 110, 0, 100},
  {115, 0, 119, 0, 105, 0, 115, 0, 115},
  {117, 0, 107, 0, 0, 0, 0, 0, 117, 0, 115, 0, 0, 0, 0, 0, 117, 0, 115, 0, 97, 0, 0, 0, 97, 0, 109, 0, 101, 0, 114, 0, 105, 0, 99, 0, 97, 0, 0, 
  0, 98, 0, 114, 0, 105, 0, 116, 0, 97, 0, 105, 0, 110, 0, 0, 0, 99, 0, 104, 0, 105, 0, 110, 0, 97, 0, 0, 0, 99, 0, 122, 0, 101, 0, 99, 0, 104, 
  0, 0, 0, 101, 0, 110, 0, 103, 0, 108, 0, 97, 0, 110, 0, 100, 0, 0, 0, 103, 0, 114, 0, 101, 0, 97, 0, 116, 0, 32, 0, 98, 0, 114, 0, 105, 0, 
  116, 0, 97, 0, 105, 0, 110},
  {104, 0, 111, 0, 108, 0, 108, 0, 97, 0, 110, 0, 100},
  {104, 0, 111, 0, 110, 0, 103, 0, 45, 0, 107, 0, 111, 0, 110, 0, 103},
  {110, 0, 101, 0, 119, 0, 45, 0, 122, 0, 101, 0, 97, 0, 108, 0, 97, 0, 110, 0, 100},
  {110, 0, 122},
  {112, 0, 114, 0, 32, 0, 99, 0, 104, 0, 105, 0, 110, 0, 97},
  {112, 0, 114, 0, 45, 0, 99, 0, 104, 0, 105, 0, 110, 0, 97},
  {112, 0, 117, 0, 101, 0, 114, 0, 116, 0, 111, 0, 45, 0, 114, 0, 105, 0, 99, 0, 111},
  {115, 0, 108, 0, 111, 0, 118, 0, 97, 0, 107},
  {115, 0, 111, 0, 117, 0, 116, 0, 104, 0, 32, 0, 97, 0, 102, 0, 114, 0, 105, 0, 99, 0, 97},
  {115, 0, 111, 0, 117, 0, 116, 0, 104, 0, 32, 0, 107, 0, 111, 0, 114, 0, 101, 0, 97},
  {115, 0, 111, 0, 117, 0, 116, 0, 104, 0, 45, 0, 97, 0, 102, 0, 114, 0, 105, 0, 99, 0, 97},
  {115, 0, 111, 0, 117, 0, 116, 0, 104, 0, 45, 0, 107, 0, 111, 0, 114, 0, 101, 0, 97},
  {116, 0, 114, 0, 105, 0, 110, 0, 105, 0, 100, 0, 97, 0, 100, 0, 32, 0, 38, 0, 32, 0, 116, 0, 111, 0, 98, 0, 97, 0, 103, 0, 111},
  {117, 0, 110, 0, 105, 0, 116, 0, 101, 0, 100, 0, 45, 0, 107, 0, 105, 0, 110, 0, 103, 0, 100, 0, 111, 0, 109},
  {117, 0, 110, 0, 105, 0, 116, 0, 101, 0, 100, 0, 45, 0, 115, 0, 116, 0, 97, 0, 116, 0, 101, 0, 115},
  {65, 0, 67, 0, 80},
  {79, 0, 67, 0, 80, 0, 0, 0, 12, 12, 26, 12, 7, 16, 54, 4, 12, 8, 45, 4, 3, 4, 12, 16, 16, 8, 29, 8, 48, 0, 0, 0, 49, 35, 73, 78, 70, 0, 0, 0, 
  49, 35, 81, 78, 65, 78, 0, 0, 49, 35, 83, 78, 65, 78, 0, 0, 49, 35, 73, 78, 68},
  {1},
  {(void *)&byte_445b48},
  {2},
  {(void *)&byte_445b50},
  {3},
  {(void *)&byte_445b58},
  {4},
  {(void *)&byte_445b60},
  {5},
  {(void *)&byte_445b70},
  {6},
  {(void *)&byte_445b78},
  {7},
  {(void *)&byte_445b80},
  {8},
  {(void *)&byte_445b88},
  {9},
  {(void *)&byte_445b90},
  {10},
  {(void *)&byte_445b98},
  {11},
  {(void *)&byte_445ba0},
  {12},
  {(void *)&byte_445ba8},
  {13},
  {(void *)&byte_445bb0},
  {14},
  {(void *)&byte_445bb8},
  {15},
  {(void *)&byte_445bc0},
  {16},
  {(void *)&byte_445bc8},
  {17},
  {(void *)&byte_445bd0},
  {18},
  {(void *)&byte_445bd8},
  {19},
  {(void *)&byte_445be0},
  {20},
  {(void *)&byte_445be8},
  {21},
  {(void *)&byte_445bf0},
  {22},
  {(void *)&byte_445bf8},
  {24},
  {(void *)&byte_445c00},
  {25},
  {(void *)&byte_445c08},
  {26},
  {(void *)&byte_445c10},
  {27},
  {(void *)&byte_445c18},
  {28},
  {(void *)&byte_445c20},
  {29},
  {(void *)&byte_445c28},
  {30},
  {(void *)&byte_445c30},
  {31},
  {(void *)&byte_445c38},
  {32},
  {(void *)&byte_445c40},
  {33},
  {(void *)&byte_445c48},
  {34},
  {(void *)&byte_445204},
  {35},
  {(void *)&byte_445c50},
  {36},
  {(void *)&byte_445c58},
  {37},
  {(void *)&byte_445c60},
  {38},
  {(void *)&byte_445c68},
  {39},
  {(void *)&byte_445c70},
  {41},
  {(void *)&byte_445c78},
  {42},
  {(void *)&byte_445c80},
  {43},
  {(void *)&byte_445c88},
  {44},
  {(void *)&byte_445c90},
  {45},
  {(void *)&byte_445c98},
  {47},
  {(void *)&byte_445ca0},
  {54},
  {(void *)&byte_445ca8},
  {55},
  {(void *)&byte_445cb0},
  {56},
  {(void *)&byte_445cb8},
  {57},
  {(void *)&byte_445cc0},
  {62},
  {(void *)&byte_445cc8},
  {63},
  {(void *)&byte_445cd0},
  {64},
  {(void *)&byte_445cd8},
  {65},
  {(void *)&byte_445ce0},
  {67},
  {(void *)&byte_445ce8},
  {68},
  {(void *)&byte_445cf0},
  {70},
  {(void *)&byte_445cf8},
  {71},
  {(void *)&byte_445d00},
  {73},
  {(void *)&byte_445d08},
  {74},
  {(void *)&byte_445d10},
  {75},
  {(void *)&byte_445d18},
  {78},
  {(void *)&byte_445d20},
  {79},
  {(void *)&byte_445d28},
  {80},
  {(void *)&byte_445d30},
  {86},
  {(void *)&byte_445d38},
  {87},
  {(void *)&byte_445d40},
  {90},
  {(void *)&byte_445d48},
  {101},
  {(void *)&byte_445d50},
  {127},
  {(void *)&byte_445d58},
  {1, 4},
  {(char *)&byte_445d58 + 4},
  {2, 4},
  {(char *)&byte_445d58 + 16},
  {3, 4},
  {(char *)&byte_445d58 + 28},
  {4, 4},
  {(void *)&byte_444638},
  {5, 4},
  {(void *)&byte_445d80},
  {6, 4},
  {(void *)&byte_445d8c},
  {7, 4},
  {(void *)&byte_445d98},
  {8, 4},
  {(void *)&byte_445da4},
  {9, 4},
  {(void *)&byte_443b74},
  {11, 4},
  {(void *)&byte_445db0},
  {12, 4},
  {(void *)&byte_445dbc},
  {13, 4},
  {(void *)&byte_445dc8},
  {14, 4},
  {(void *)&byte_445dd4},
  {15, 4},
  {(void *)&byte_445de0},
  {16, 4},
  {(void *)&byte_445dec},
  {17, 4},
  {(void *)&byte_444614},
  {18, 4},
  {(void *)&byte_44462c},
  {19, 4},
  {(void *)&byte_445df8},
  {20, 4},
  {(void *)&byte_445e04},
  {21, 4},
  {(void *)&byte_445e10},
  {22, 4},
  {(void *)&byte_445e1c},
  {24, 4},
  {(void *)&byte_445e28},
  {25, 4},
  {(void *)&byte_445e34},
  {26, 4},
  {(void *)&byte_445e40},
  {27, 4},
  {(void *)&byte_445e4c},
  {28, 4},
  {(void *)&byte_445e58},
  {29, 4},
  {(void *)&byte_445e64},
  {30, 4},
  {(void *)&byte_445e70},
  {31, 4},
  {(void *)&byte_445e7c},
  {32, 4},
  {(void *)&byte_445e88},
  {33, 4},
  {(void *)&byte_445e94},
  {34, 4},
  {(void *)&byte_445ea0},
  {35, 4},
  {(void *)&byte_445eac},
  {36, 4},
  {(void *)&byte_445eb8},
  {37, 4},
  {(void *)&byte_445ec4},
  {38, 4},
  {(void *)&byte_445ed0},
  {39, 4},
  {(void *)&byte_445edc},
  {41, 4},
  {(void *)&byte_445ee8},
  {42, 4},
  {(void *)&byte_445ef4},
  {43, 4},
  {(void *)&byte_445f00},
  {44, 4},
  {(void *)&byte_445f0c},
  {45, 4},
  {(void *)&byte_445f24},
  {47, 4},
  {(void *)&byte_445f30},
  {50, 4},
  {(void *)&byte_445f3c},
  {52, 4},
  {(void *)&byte_445f48},
  {53, 4},
  {(void *)&byte_445f54},
  {54, 4},
  {(void *)&byte_445f60},
  {55, 4},
  {(void *)&byte_445f6c},
  {56, 4},
  {(void *)&byte_445f78},
  {57, 4},
  {(void *)&byte_445f84},
  {58, 4},
  {(void *)&byte_445f90},
  {59, 4},
  {(void *)&byte_445f9c},
  {62, 4},
  {(void *)&byte_445fa8},
  {63, 4},
  {(void *)&byte_445fb4},
  {64, 4},
  {(void *)&byte_445fc0},
  {65, 4},
  {(void *)&byte_445fcc},
  {67, 4},
  {(void *)&byte_445fd8},
  {68, 4},
  {(void *)&byte_445ff0},
  {69, 4},
  {(void *)&byte_445ffc},
  {70, 4},
  {(void *)&byte_446008},
  {71, 4},
  {(void *)&byte_446014},
  {73, 4},
  {(void *)&byte_446020},
  {74, 4},
  {(void *)&byte_44602c},
  {75, 4},
  {(void *)&byte_446038},
  {76, 4},
  {(void *)&byte_446044},
  {78, 4},
  {(void *)&byte_446050},
  {79, 4},
  {(void *)&byte_44605c},
  {80, 4},
  {(void *)&byte_446068},
  {82, 4},
  {(void *)&byte_446074},
  {86, 4},
  {(void *)&byte_446080},
  {87, 4},
  {(void *)&byte_44608c},
  {90, 4},
  {(void *)&byte_44609c},
  {101, 4},
  {(void *)&byte_4460ac},
  {107, 4},
  {(void *)&byte_4460bc},
  {108, 4},
  {(void *)&byte_4460cc},
  {129, 4},
  {(void *)&byte_4460d8},
  {1, 8},
  {(void *)&byte_4460e4},
  {4, 8},
  {(void *)&byte_444620},
  {7, 8},
  {(void *)&byte_4460f0},
  {9, 8},
  {(void *)&byte_4460fc},
  {10, 8},
  {(void *)&byte_446108},
  {12, 8},
  {(void *)&byte_446114},
  {16, 8},
  {(void *)&byte_446120},
  {19, 8},
  {(void *)&byte_44612c},
  {20, 8},
  {(void *)&byte_446138},
  {22, 8},
  {(void *)&byte_446144},
  {26, 8},
  {(void *)&byte_446150},
  {29, 8},
  {(void *)&byte_446168},
  {44, 8},
  {(void *)&byte_446174},
  {59, 8},
  {(void *)&byte_44618c},
  {62, 8},
  {(void *)&byte_446198},
  {67, 8},
  {(void *)&byte_4461a4},
  {107, 8},
  {(void *)&byte_4461bc},
  {1, 12},
  {(void *)&byte_4461cc},
  {4, 12},
  {(void *)&byte_4461d8},
  {7, 12},
  {(void *)&byte_4461e4},
  {9, 12},
  {(void *)&byte_4461f0},
  {10, 12},
  {(void *)&byte_4461fc},
  {12, 12},
  {(void *)&byte_446208},
  {26, 12},
  {(void *)&byte_446214},
  {59, 12},
  {(void *)&byte_44622c},
  {107, 12},
  {(void *)&byte_446238},
  {1, 16},
  {(void *)&byte_446248},
  {4, 16},
  {(void *)&byte_446254},
  {7, 16},
  {(void *)&byte_446260},
  {9, 16},
  {(void *)&byte_44626c},
  {10, 16},
  {(void *)&byte_446278},
  {12, 16},
  {(void *)&byte_446284},
  {26, 16},
  {(void *)&byte_446290},
  {59, 16},
  {(void *)&byte_44629c},
  {1, 20},
  {(void *)&byte_4462ac},
  {4, 20},
  {(void *)&byte_4462b8},
  {7, 20},
  {(void *)&byte_4462c4},
  {9, 20},
  {(void *)&byte_4462d0},
  {10, 20},
  {(void *)&byte_4462dc},
  {12, 20},
  {(void *)&byte_4462e8},
  {26, 20},
  {(void *)&byte_4462f4},
  {59, 20},
  {(void *)&byte_44630c},
  {1, 24},
  {(void *)&byte_44631c},
  {9, 24},
  {(void *)&byte_446328},
  {10, 24},
  {(void *)&byte_446334},
  {12, 24},
  {(void *)&byte_446340},
  {26, 24},
  {(void *)&byte_44634c},
  {59, 24},
  {(void *)&byte_446364},
  {1, 28},
  {(void *)&byte_446374},
  {9, 28},
  {(void *)&byte_446380},
  {10, 28},
  {(void *)&byte_44638c},
  {26, 28},
  {(void *)&byte_446398},
  {59, 28},
  {(void *)&byte_4463b0},
  {1, 32},
  {(void *)&byte_4463c0},
  {9, 32},
  {(void *)&byte_4463cc},
  {10, 32},
  {(void *)&byte_4463d8},
  {59, 32},
  {(void *)&byte_4463e4},
  {1, 36},
  {(void *)&byte_4463f4},
  {9, 36},
  {(void *)&byte_446400},
  {10, 36},
  {(void *)&byte_44640c},
  {59, 36},
  {(void *)&byte_446418},
  {1, 40},
  {(void *)&byte_446428},
  {9, 40},
  {(void *)&byte_446434},
  {10, 40},
  {(void *)&byte_446440},
  {1, 44},
  {(void *)&byte_44644c},
  {9, 44},
  {(void *)&byte_446458},
  {10, 44},
  {(void *)&byte_446464},
  {1, 48},
  {(void *)&byte_446470},
  {9, 48},
  {(void *)&byte_44647c},
  {10, 48},
  {(void *)&byte_446488},
  {1, 52},
  {(void *)&byte_446494},
  {9, 52},
  {(void *)&byte_4464a0},
  {10, 52},
  {(void *)&byte_4464ac},
  {1, 56},
  {(void *)&byte_4464b8},
  {10, 56},
  {(void *)&byte_4464c4},
  {1, 60},
  {(void *)&byte_4464d0},
  {10, 60},
  {(void *)&byte_4464dc},
  {1, 64},
  {(void *)&byte_4464e8},
  {10, 64},
  {(void *)&byte_4464f4},
  {10, 68},
  {(void *)&byte_446500},
  {10, 72},
  {(void *)&byte_44650c},
  {10, 76},
  {(void *)&byte_446518},
  {10, 80},
  {(void *)&byte_446524},
  {4, 124},
  {(void *)&byte_446530},
  {26, 124},
  {(void *)&byte_446540},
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
  {0, 0, 0, 0, 97, 0, 114, 0, 45, 0, 83, 0, 65, 0, 0, 0, 98, 0, 103, 0, 45, 0, 66, 0, 71, 0, 0, 0, 99, 0, 97, 0, 45, 0, 69, 0, 83},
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
  {113, 0, 117, 0, 122, 0, 45},
  {(void *)&byte_450050},
  {0},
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
  {(void *)&byte_445d58},
  {66, (int)(void *)&byte_445ca8, 44, (int)((char *)&dword_44654c + 1820), 113, (int)(void *)&byte_445b48, 0, (int)((char *)&dword_44654c + 1832), 
  216, (int)(void *)&byte_446c80, 218, (int)(void *)&byte_446c8c, 177, (int)(void *)&byte_446c98, 160, (int)(void *)&byte_446ca4, 143, 
  (int)(void *)&byte_446cb0, 207, (int)(void *)&byte_446cbc, 213, (int)(void *)&byte_446cc8, 210, (int)(void *)&byte_446cd4, 169, 
  (int)(void *)&byte_446ce0, 185, (int)(void *)&byte_446cec, 196, (int)(void *)&byte_446cf8, 220, (int)(void *)&byte_446d04, 67, 
  (int)(void *)&byte_446d10, 204, (int)(void *)&byte_446d1c, 191, (int)(void *)&byte_446d28, 200, (int)(void *)&byte_445c90, 41, 
  (int)(void *)&byte_446d34, 155, (int)(void *)&byte_446d4c, 107, (int)(void *)&byte_445c50, 33, (int)(void *)&byte_446d64, 99, 
  (int)(void *)&byte_445b50, 1, (int)(void *)&byte_446d70, 68, (int)(void *)&byte_446d7c, 125, (int)(void *)&byte_446d88, 183, 
  (int)(void *)&byte_445b58, 2, (int)(void *)&byte_446da0, 69, (int)(void *)&byte_445b70, 4, (int)(void *)&byte_446dac, 71, 
  (int)(void *)&byte_446db8, 135, (int)(void *)&byte_445b78, 5, (int)(void *)&byte_446dc4, 72, (int)(void *)&byte_445b80, 6, 
  (int)(void *)&byte_446dd0, 162, (int)(void *)&byte_446ddc, 145, (int)(void *)&byte_446de8, 73, (int)(void *)&byte_446df4, 179, 
  (int)(void *)&byte_446e00, 171, (int)(void *)&byte_445d50, 65, (int)(void *)&byte_446e0c, 139, (int)(void *)&byte_445b88, 7, 
  (int)(void *)&byte_446e1c, 74, (int)(void *)&byte_445b90, 8, (int)(void *)&byte_446e28, 163, (int)(void *)&byte_446e34, 205, 
  (int)(void *)&byte_446e40, 172, (int)(void *)&byte_446e4c, 201, (int)(void *)&byte_446e58, 146, (int)(void *)&byte_446e64, 186, 
  (int)(void *)&byte_446e70, 197, (int)(void *)&byte_446e7c, 180, (int)(void *)&byte_446e88, 214, (int)(void *)&byte_446e94, 208, 
  (int)(void *)&byte_446ea0, 75, (int)(void *)&byte_446eac, 192, (int)(void *)&byte_446eb8, 211, (int)(void *)&byte_445b98, 9, 
  (int)(void *)&byte_446ec4, 209, (int)(void *)&byte_446ed0, 221, (int)(void *)&byte_446edc, 215, (int)(void *)&byte_446ee8, 202, 
  (int)(void *)&byte_446ef4, 181, (int)(void *)&byte_446f00, 193, (int)(void *)&byte_446f0c, 212, (int)(void *)&byte_446f18, 164, 
  (int)(void *)&byte_446f24, 173, (int)(void *)&byte_446f30, 223, (int)(void *)&byte_446f3c, 147, (int)(void *)&byte_446f48, 224, 
  (int)(void *)&byte_446f54, 187, (int)(void *)&byte_446f60, 206, (int)(void *)&byte_446f6c, 225, (int)(void *)&byte_446f78, 219, 
  (int)(void *)&byte_446f84, 222, (int)(void *)&byte_446f90, 217, (int)(void *)&byte_446f9c, 198, (int)(void *)&byte_445c60, 35, 
  (int)(void *)&byte_446fa8, 101, (int)(void *)&byte_445c98, 42, (int)(void *)&byte_446fb4, 108, (int)(void *)&byte_445c78, 38, 
  (int)(void *)&byte_446fc0, 104, (int)(void *)&byte_445ba0, 10, (int)(void *)&byte_446fcc, 76, (int)(void *)&byte_445cb8, 46, 
  (int)(void *)&byte_446fd8, 115, (int)(void *)&byte_445ba8, 11, (int)(void *)&byte_446fe4, 148, (int)(void *)&byte_446ff0, 165, 
  (int)(void *)&byte_446ffc, 174, (int)(void *)&byte_447008, 77, (int)(void *)&byte_447014, 182, (int)(void *)&byte_447020, 188, 
  (int)(void *)&byte_445d38, 62, (int)(void *)&byte_44702c, 136, (int)(void *)&byte_445d00, 55, (int)(void *)&byte_447038, 127, 
  (int)(void *)&byte_445bb0, 12, (int)(void *)&byte_447044, 78, (int)(void *)&byte_445cc0, 47, (int)(void *)&byte_447050, 116, 
  (int)(void *)&byte_445c10, 24, (int)(void *)&byte_44705c, 175, (int)(void *)&byte_447068, 90, (int)(void *)&byte_445bb8, 13, 
  (int)(void *)&byte_447074, 79, (int)(void *)&byte_445c88, 40, (int)(void *)&byte_447080, 106, (int)(void *)&byte_445c48, 31, 
  (int)(void *)&byte_44708c, 97, (int)(void *)&byte_445bc0, 14, (int)(void *)&byte_447098, 80, (int)(void *)&byte_445bc8, 15, 
  (int)(void *)&byte_4470a4, 149, (int)(void *)&byte_4470b0, 81, (int)(void *)&byte_445bd0, 16, (int)(void *)&byte_4470bc, 82, 
  (int)(void *)&byte_445cb0, 45, (int)(void *)&byte_4470c8, 114, (int)(void *)&byte_445cd0, 49, (int)(void *)&byte_4470d4, 120, 
  (int)(void *)&byte_445d18, 58, (int)(void *)&byte_4470e0, 130, (int)(void *)&byte_445bd8, 17, (int)(void *)&byte_445d40, 63, 
  (int)(void *)&byte_4470ec, 137, (int)(void *)&byte_4470fc, 83, (int)(void *)&byte_445cd8, 50, (int)(void *)&byte_447108, 121, 
  (int)(void *)&byte_445c70, 37, (int)(void *)&byte_447114, 103, (int)(void *)&byte_445c68, 36, (int)(void *)&byte_447120, 102, 
  (int)(void *)&byte_44712c, 142, (int)(void *)&byte_445ca0, 43, (int)(void *)&byte_447138, 109, (int)(void *)&byte_447144, 131, 
  (int)(void *)&byte_445d30, 61, (int)(void *)&byte_447150, 134, (int)(void *)&byte_445d20, 59, (int)(void *)&byte_44715c, 132, 
  (int)(void *)&byte_445cc8, 48, (int)(void *)&byte_447168, 157, (int)(void *)&byte_447174, 119, (int)(void *)&byte_447180, 117, 
  (int)(void *)&byte_44718c, 85, (int)(void *)&byte_445be0, 18, (int)(void *)&byte_447198, 150, (int)(void *)&byte_4471a4, 84, 
  (int)(void *)&byte_4471b0, 151, (int)(void *)&byte_445be8, 19, (int)(void *)&byte_4471bc, 141, (int)(void *)&byte_445cf8, 54, 
  (int)(void *)&byte_4471c8, 126, (int)(void *)&byte_445bf0, 20, (int)(void *)&byte_4471d4, 86, (int)(void *)&byte_445bf8, 21, 
  (int)(void *)&byte_4471e0, 87, (int)(void *)&byte_4471ec, 152, (int)(void *)&byte_4471f8, 140, (int)(void *)&byte_447208, 159, 
  (int)(void *)&byte_447218, 168, (int)(void *)&byte_445c00, 22, (int)(void *)&byte_447228, 88, (int)(void *)&byte_445c08, 23, 
  (int)(void *)&byte_447234, 89, (int)(void *)&byte_445d28, 60, (int)(void *)&byte_447240, 133, (int)(void *)&byte_44724c, 167, 
  (int)(void *)&byte_447258, 118, (int)(void *)&byte_447264, 156, (int)(void *)&byte_445c18, 25, (int)(void *)&byte_447270, 91, 
  (int)(void *)&byte_445c58, 34, (int)(void *)&byte_44727c, 100, (int)(void *)&byte_447288, 190, (int)(void *)&byte_447298, 195, 
  (int)(void *)&byte_4472a8, 176, (int)(void *)&byte_4472b8, 184, (int)(void *)&byte_4472c8, 203, (int)(void *)&byte_4472d8, 199, 
  (int)(void *)&byte_445c20, 26, (int)(void *)&byte_4472e8, 92, (int)(void *)&byte_446540, 227, (int)(void *)&byte_4472f4, 194, 
  (int)(void *)&byte_44730c, 189, (int)(void *)&byte_447324, 166, (int)(void *)&byte_44733c, 153, (int)(void *)&byte_445c28, 27, 
  (int)(void *)&byte_447354, 154, (int)(void *)&byte_447360, 93, (int)(void *)&byte_445ce0, 51, (int)(void *)&byte_44736c, 122, 
  (int)(void *)&byte_445d48, 64, (int)(void *)&byte_447378, 138, (int)(void *)&byte_445d08, 56, (int)(void *)&byte_447388, 128, 
  (int)(void *)&byte_445d10, 57, (int)(void *)&byte_447394, 129, (int)(void *)&byte_445c30, 28, (int)(void *)&byte_4473a0, 94, 
  (int)(void *)&byte_4473ac, 110, (int)(void *)&byte_445c38, 29, (int)(void *)&byte_4473b8, 95, (int)(void *)&byte_445cf0, 53, 
  (int)(void *)&byte_4473c4, 124, (int)(void *)&byte_445204, 32, (int)(void *)&byte_4473d0, 98, (int)(void *)&byte_445c40, 30, 
  (int)(void *)&byte_4473dc, 96, (int)(void *)&byte_445ce8, 52, (int)(void *)&byte_4473e8, 158, (int)(void *)&byte_447400, 123, 
  (int)(void *)&byte_445c80, 39, (int)(void *)&byte_447418, 105, (int)(void *)&byte_447424, 111, (int)(void *)&byte_447430, 3, 
  (int)(void *)&byte_447440, 226, (int)(void *)&byte_447450, 144, (int)(void *)&byte_44745c, 161, (int)(void *)&byte_447468, 178, 
  (int)(void *)&byte_447474, 170, (int)(void *)&byte_447480, 70, (int)(void *)&byte_44748c, 112, 0x660061, 0x7a002d, 97, 0x720061, 0x61002d, 101},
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
  {122, 0, 117, 0, 45, 0, 122, 0, 97, 0, 0, 0, 0, 0, 0, 0, 0, 0, 240, 63, 0, 0, 0, 0, 128, 192, 239, 63, 0, 0, 0, 0, 0, 130, 239, 63, 0, 0, 0, 
  0, 128, 68, 239, 63, 0, 0, 0, 0, 192, 7, 239, 63, 0, 0, 0, 0, 0, 204, 238, 63, 0, 0, 0, 0, 64, 145, 238, 63, 0, 0, 0, 0, 64, 87, 238, 63, 0, 
  0, 0, 0, 0, 30, 238, 63, 0, 0, 0, 0, 192, 229, 237, 63, 0, 0, 0, 0, 128, 174, 237, 63, 0, 0, 0, 0, 192, 119, 237, 63, 0, 0, 0, 0, 192, 65, 
  237, 63, 0, 0, 0, 0, 192, 12, 237, 63, 0, 0, 0, 0, 64, 216, 236, 63, 0, 0, 0, 0, 192, 164, 236, 63, 0, 0, 0, 0, 192, 113, 236, 63, 0, 0, 0, 
  0, 128, 63, 236, 63, 0, 0, 0, 0, 0, 14, 236, 63, 0, 0, 0, 0, 64, 221, 235, 63, 0, 0, 0, 0, 0, 173, 235, 63, 0, 0, 0, 0, 128, 125, 235, 63, 0, 
  0, 0, 0, 128, 78, 235, 63, 0, 0, 0, 0, 64, 32, 235, 63, 0, 0, 0, 0, 128, 242, 234, 63, 0, 0, 0, 0, 128, 197, 234, 63, 0, 0, 0, 0, 0, 153, 
  234, 63, 0, 0, 0, 0, 0, 109, 234, 63, 0, 0, 0, 0, 192, 65, 234, 63, 0, 0, 0, 0, 192, 22, 234, 63, 0, 0, 0, 0, 128, 236, 233, 63, 0, 0, 0, 0, 
  192, 194, 233, 63, 0, 0, 0, 0, 128, 153, 233, 63, 0, 0, 0, 0, 0, 113, 233, 63, 0, 0, 0, 0, 192, 72, 233, 63, 0, 0, 0, 0, 0, 33, 233, 63, 0, 
  0, 0, 0, 192, 249, 232, 63, 0, 0, 0, 0, 0, 211, 232, 63, 0, 0, 0, 0, 192, 172, 232, 63, 0, 0, 0, 0, 0, 135, 232, 63, 0, 0, 0, 0, 128, 97, 
  232, 63, 0, 0, 0, 0, 128, 60, 232, 63, 0, 0, 0, 0, 0, 24, 232, 63, 0, 0, 0, 0, 0, 244, 231, 63, 0, 0, 0, 0, 64, 208, 231, 63, 0, 0, 0, 0, 64, 
  173, 231, 63, 0, 0, 0, 0, 64, 138, 231, 63, 0, 0, 0, 0, 192, 103, 231, 63, 0, 0, 0, 0, 192, 69, 231, 63, 0, 0, 0, 0, 64, 36, 231, 63, 0, 0, 
  0, 0, 0, 3, 231, 63, 0, 0, 0, 0, 0, 226, 230, 63, 0, 0, 0, 0, 128, 193, 230, 63, 0, 0, 0, 0, 64, 161, 230, 63, 0, 0, 0, 0, 128, 129, 230, 63, 
  0, 0, 0, 0, 0, 98, 230, 63, 0, 0, 0, 0, 192, 66, 230, 63, 0, 0, 0, 0, 0, 36, 230, 63, 0, 0, 0, 0, 128, 5, 230, 63, 0, 0, 0, 0, 64, 231, 229, 
  63, 0, 0, 0, 0, 128, 201, 229, 63, 0, 0, 0, 0, 0, 172, 229, 63, 0, 0, 0, 0, 192, 142, 229, 63, 0, 0, 0, 0, 0, 114, 229, 63, 0, 0, 0, 0, 64, 
  85, 229, 63, 0, 0, 0, 0, 0, 57, 229, 63, 0, 0, 0, 0, 0, 29, 229, 63, 0, 0, 0, 0, 64, 1, 229, 63, 0, 0, 0, 0, 0, 230, 228, 63, 0, 0, 0, 0, 
  192, 202, 228, 63, 0, 0, 0, 0, 192, 175, 228, 63, 0, 0, 0, 0, 64, 149, 228, 63, 0, 0, 0, 0, 0, 123, 228, 63, 0, 0, 0, 0, 192, 96, 228, 63, 0, 
  0, 0, 0, 0, 71, 228, 63, 0, 0, 0, 0, 128, 45, 228, 63, 0, 0, 0, 0, 0, 20, 228, 63, 0, 0, 0, 0, 0, 251, 227, 63, 0, 0, 0, 0, 64, 226, 227, 63, 
  0, 0, 0, 0, 128, 201, 227, 63, 0, 0, 0, 0, 64, 177, 227, 63, 0, 0, 0, 0, 0, 153, 227, 63, 0, 0, 0, 0, 64, 129, 227, 63, 0, 0, 0, 0, 128, 105, 
  227, 63, 0, 0, 0, 0, 0, 82, 227, 63, 0, 0, 0, 0, 0, 59, 227, 63, 0, 0, 0, 0, 0, 36, 227, 63, 0, 0, 0, 0, 0, 13, 227, 63, 0, 0, 0, 0, 128, 
  246, 226, 63, 0, 0, 0, 0, 64, 224, 226, 63, 0, 0, 0, 0, 0, 202, 226, 63, 0, 0, 0, 0, 0, 180, 226, 63, 0, 0, 0, 0, 64, 158, 226, 63, 0, 0, 0, 
  0, 192, 136, 226, 63, 0, 0, 0, 0, 64, 115, 226, 63, 0, 0, 0, 0, 64, 94, 226, 63, 0, 0, 0, 0, 64, 73, 226, 63, 0, 0, 0, 0, 64, 52, 226, 63, 0, 
  0, 0, 0, 192, 31, 226, 63, 0, 0, 0, 0, 64, 11, 226, 63, 0, 0, 0, 0, 0, 247, 225, 63, 0, 0, 0, 0, 0, 227, 225, 63, 0, 0, 0, 0, 0, 207, 225, 
  63, 0, 0, 0, 0, 64, 187, 225, 63, 0, 0, 0, 0, 192, 167, 225, 63, 0, 0, 0, 0, 64, 148, 225, 63, 0, 0, 0, 0, 0, 129, 225, 63, 0, 0, 0, 0, 0, 
  110, 225, 63, 0, 0, 0, 0, 0, 91, 225, 63, 0, 0, 0, 0, 64, 72, 225, 63, 0, 0, 0, 0, 192, 53, 225, 63, 0, 0, 0, 0, 64, 35, 225, 63, 0, 0, 0, 0, 
  0, 17, 225, 63, 0, 0, 0, 0, 0, 255, 224, 63, 0, 0, 0, 0, 0, 237, 224, 63, 0, 0, 0, 0, 64, 219, 224, 63, 0, 0, 0, 0, 128, 201, 224, 63, 0, 0, 
  0, 0, 0, 184, 224, 63, 0, 0, 0, 0, 128, 166, 224, 63, 0, 0, 0, 0, 64, 149, 224, 63, 0, 0, 0, 0, 64, 132, 224, 63, 0, 0, 0, 0, 64, 115, 224, 
  63, 0, 0, 0, 0, 64, 98, 224, 63, 0, 0, 0, 0, 128, 81, 224, 63, 0, 0, 0, 0, 0, 65, 224, 63, 0, 0, 0, 0, 128, 48, 224, 63, 0, 0, 0, 0, 64, 32, 
  224, 63, 0, 0, 0, 0, 0, 16, 224, 63, 0, 0, 0, 0, 0, 0, 224, 63, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 210, 97, 244, 253, 134, 63, 247, 246, 217, 70, 252, 158, 60, 61, 0, 0, 122, 49, 37, 230, 150, 63, 219, 20, 86, 100, 
  14, 63, 69, 61, 0, 0, 146, 151, 98, 26, 161, 63, 214, 54, 212, 215, 92, 146, 77, 61, 0, 0, 31, 160, 1, 187, 166, 63, 112, 219, 57, 116, 94, 
  153, 60, 61, 0, 128, 92, 99, 179, 78, 172, 63, 9, 214, 202, 189, 146, 129, 74, 61, 0, 128, 51, 128, 139, 234, 176, 63, 229, 27, 47, 148, 151, 
  23, 78, 61, 0, 0, 169, 98, 240, 169, 179, 63, 68, 90, 21, 46, 239, 17, 48, 61, 0, 0, 248, 79, 104, 101, 182, 63, 175, 63, 169, 141, 242, 132, 
  48, 61, 0, 0, 93, 51, 188, 25, 185, 63, 127, 254, 3, 237, 130, 96, 36, 61, 0, 64, 192, 215, 185, 198, 187, 63, 88, 38, 101, 66, 232, 183, 69, 
  61, 0, 128, 220, 225, 114, 114, 190, 63, 92, 162, 51, 35, 169, 46, 74, 61, 0, 192, 14, 130, 215, 140, 192, 63, 6, 2, 180, 17, 197, 67, 53, 
  61, 0, 192, 51, 58, 143, 220, 193, 63, 76, 116, 109, 171, 140, 89, 69, 61, 0, 64, 175, 39, 122, 43, 195, 63, 177, 34, 101, 253, 161, 171, 7, 
  61, 0, 0, 116, 76, 86, 118, 196, 63, 112, 143, 155, 36, 159, 195, 77, 61, 0, 96, 144, 100, 72, 192, 197, 63, 104, 54, 95, 126, 212, 197, 40, 
  61, 0, 96, 120, 239, 164, 7, 199, 63, 248, 230, 29, 89, 234, 134, 79, 61, 0, 128, 195, 250, 89, 76, 200, 63, 119, 74, 177, 81, 211, 92, 67, 
  61, 0, 192, 172, 106, 85, 142, 201, 63, 16, 238, 86, 209, 136, 28, 52, 61, 0, 224, 43, 3, 48, 207, 202, 63, 101, 145, 191, 222, 51, 55, 46, 
  61, 0, 96, 174, 19, 50, 13, 204, 63, 237, 226, 139, 177, 188, 21, 75, 61, 0, 96, 214, 214, 249, 73, 205, 63, 41, 45, 161, 194, 87, 181, 48, 
  61, 0, 0, 45, 138, 201, 131, 206, 63, 242, 24, 13, 209, 245, 42, 68, 61, 0, 224, 150, 227, 68, 188, 207, 63, 55, 84, 102, 40, 249, 179, 71, 
  61, 0, 224, 54, 9, 212, 120, 208, 63, 2, 89, 18, 8, 246, 241, 56, 61, 0, 144, 178, 37, 206, 18, 209, 63, 229, 186, 69, 15, 28, 133, 60, 61, 
  0, 240, 227, 119, 11, 172, 209, 63, 163, 126, 4, 11, 16, 151, 63, 61, 0, 176, 210, 144, 165, 67, 210, 63, 93, 212, 233, 232, 117, 155, 60, 
  61, 0, 80, 147, 173, 87, 219, 210, 63, 62, 194, 138, 35, 245, 52, 249, 60, 0, 0, 148, 190, 88, 113, 211, 63, 222, 244, 227, 66, 209, 22, 74, 
  61, 0, 176, 95, 68, 132, 6, 212, 63, 109, 252, 251, 75, 161, 155, 70, 61, 0, 208, 24, 161, 212, 154, 212, 63, 165, 204, 2, 115, 55, 205, 69, 
  61, 0, 64, 17, 226, 91, 45, 213, 63, 75, 62, 136, 15, 100, 131, 58, 61, 0, 128, 130, 103, 227, 191, 213, 63, 90, 125, 234, 61, 92, 117, 73, 
  61, 0, 128, 115, 148, 126, 81, 214, 63, 196, 103, 58, 34, 40, 138, 78, 61, 0, 16, 239, 146, 39, 226, 214, 63, 57, 144, 126, 14, 36, 79, 49, 
  61, 0, 0, 209, 127, 216, 113, 215, 63, 219, 110, 211, 49, 175, 138, 37, 61, 0, 112, 41, 107, 139, 0, 216, 63, 118, 217, 202, 140, 184, 5, 22, 
  61, 0, 96, 165, 88, 58, 142, 216, 63, 223, 113, 46, 87, 255, 151, 32, 61, 0, 80, 105, 158, 209, 27, 217, 63, 103, 198, 246, 228, 62, 187, 77, 
  61, 0, 16, 190, 171, 91, 168, 217, 63, 214, 178, 97, 10, 154, 136, 77, 61, 0, 16, 203, 95, 210, 51, 218, 63, 214, 141, 44, 217, 117, 88, 79, 
  61, 0, 96, 201, 142, 47, 190, 218, 63, 131, 204, 226, 144, 49, 119, 60, 61, 0, 208, 62, 39, 101, 72, 219, 63, 96, 31, 158, 9, 74, 181, 74, 
  61, 0, 16, 120, 14, 126, 208, 219, 63, 32, 207, 13, 28, 194, 138, 38, 61, 0, 16, 110, 186, 96, 89, 220, 63, 254, 129, 203, 150, 189, 180, 67, 
  61, 0, 48, 145, 139, 22, 225, 220, 63, 226, 25, 93, 5, 163, 173, 47, 61, 0, 16, 35, 32, 153, 103, 221, 63, 4, 117, 232, 150, 80, 237, 24, 61, 
  0, 192, 255, 13, 226, 236, 221, 63, 170, 138, 237, 44, 108, 226, 67, 61, 0, 240, 53, 173, 235, 113, 222, 63, 225, 149, 142, 224, 9, 22, 1, 
  61, 0, 64, 68, 211, 179, 246, 222, 63, 250, 20, 22, 45, 91, 179, 64, 61, 0, 112, 116, 158, 52, 122, 223, 63, 32, 145, 217, 129, 112, 110, 74, 
  61, 0, 192, 140, 158, 108, 253, 223, 63, 157, 105, 134, 46, 69, 103, 250, 60, 0, 240, 121, 126, 169, 63, 224, 63, 238, 139, 79, 231, 18, 94, 
  39, 61, 0, 40, 84, 141, 116, 128, 224, 63, 219, 10, 206, 120, 59, 140, 59, 61, 0, 0, 207, 80, 22, 193, 224, 63, 165, 82, 17, 235, 82, 23, 70, 
  61, 0, 128, 177, 38, 8, 1, 225, 63, 88, 210, 7, 138, 201, 163, 78, 61, 0, 232, 74, 221, 204, 64, 225, 63, 193, 210, 126, 25, 218, 202, 31, 
  61, 0, 72, 116, 61, 99, 128, 225, 63, 65, 122, 224, 7, 23, 85, 34, 61, 0, 152, 142, 110, 66, 191, 225, 63, 85, 95, 5, 108, 255, 106, 55, 61, 
  0, 160, 179, 93, 239, 253, 225, 63, 113, 216, 1, 133, 222, 66, 68, 61, 0, 16, 32, 200, 104, 60, 226, 63, 122, 165, 41, 145, 116, 12, 39, 61, 
  0, 128, 90, 160, 35, 122, 226, 63, 166, 20, 178, 48, 234, 176, 76, 61, 0, 64, 53, 28, 157, 143, 218, 191, 83, 152, 79, 79, 245, 4, 70, 189, 
  0, 176, 227, 174, 6, 21, 218, 191, 128, 140, 178, 219, 147, 255, 68, 189, 0, 48, 165, 138, 228, 154, 217, 191, 245, 253, 61, 0, 215, 110, 14, 
  189, 0, 32, 223, 87, 57, 33, 217, 191, 127, 63, 27, 192, 106, 24, 62, 189, 0, 48, 4, 138, 34, 169, 216, 191, 131, 216, 141, 207, 32, 188, 73, 
  189, 0, 192, 81, 191, 110, 48, 216, 191, 150, 5, 72, 110, 38, 200, 69, 189, 0, 144, 127, 5, 58, 184, 215, 191, 69, 55, 68, 159, 247, 244, 53, 
  189, 0, 160, 252, 55, 166, 65, 215, 191, 13, 24, 240, 159, 244, 37, 64, 189, 0, 64, 170, 231, 153, 203, 214, 191, 42, 0, 167, 213, 90, 43, 
  65, 189, 0, 208, 83, 232, 245, 84, 214, 191, 167, 114, 74, 140, 0, 199, 68, 189, 0, 64, 211, 145, 255, 223, 213, 191, 149, 186, 144, 211, 78, 
  84, 63, 189, 0, 144, 119, 51, 153, 107, 213, 191, 114, 231, 186, 49, 192, 29, 57, 189, 0, 0, 131, 93, 159, 246, 212, 191, 70, 174, 75, 210, 
  109, 243, 56, 189, 0, 208, 67, 33, 96, 131, 212, 191, 49, 121, 50, 154, 89, 156, 224, 188, 0, 64, 13, 138, 185, 16, 212, 191, 42, 4, 232, 40, 
  60, 106, 21, 189, 0, 0, 6, 228, 131, 157, 211, 191, 86, 4, 193, 67, 22, 127, 68, 189, 0, 112, 181, 248, 21, 44, 211, 191, 49, 146, 29, 224, 
  226, 110, 13, 189, 0, 240, 145, 8, 28, 186, 210, 191, 50, 166, 61, 108, 7, 149, 55, 189, 0, 48, 160, 173, 242, 73, 210, 191, 79, 150, 181, 
  254, 9, 120, 42, 189, 0, 0, 144, 108, 64, 217, 209, 191, 50, 192, 167, 62, 215, 70, 69, 189, 0, 176, 79, 211, 53, 105, 209, 191, 164, 132, 
  141, 52, 198, 81, 33, 189, 0, 208, 63, 58, 9, 251, 208, 191, 165, 67, 9, 0, 172, 172, 43, 189, 0, 112, 218, 140, 88, 140, 208, 191, 161, 223, 
  120, 79, 44, 199, 67, 189, 0, 0, 244, 140, 34, 29, 208, 191, 65, 229, 19, 200, 114, 105, 60, 189, 0, 160, 113, 126, 170, 95, 207, 191, 193, 
  82, 197, 32, 118, 21, 61, 189, 0, 192, 61, 9, 126, 134, 206, 191, 192, 252, 255, 243, 166, 111, 54, 189, 0, 64, 109, 254, 80, 172, 205, 191, 
  9, 32, 143, 187, 132, 100, 43, 189, 0, 128, 62, 232, 152, 211, 204, 191, 57, 200, 146, 228, 205, 245, 5, 189, 0, 224, 91, 29, 92, 252, 203, 
  191, 56, 181, 66, 14, 144, 132, 39, 189, 0, 224, 131, 251, 160, 38, 203, 191, 183, 105, 31, 233, 153, 91, 74, 189, 0, 160, 187, 90, 237, 79, 
  202, 191, 31, 198, 98, 128, 110, 151, 69, 189, 0, 128, 68, 226, 69, 125, 201, 191, 2, 205, 85, 103, 99, 28, 64, 189, 0, 160, 72, 9, 173, 169, 
  200, 191, 85, 90, 242, 100, 186, 137, 76, 189, 0, 0, 34, 164, 32, 213, 199, 191, 61, 165, 8, 208, 68, 106, 33, 189, 0, 0, 127, 193, 182, 4, 
  199, 191, 238, 214, 86, 109, 128, 58, 65, 189, 0, 64, 182, 156, 96, 51, 198, 191, 28, 193, 126, 23, 37, 241, 51, 189, 0, 0, 107, 255, 173, 
  99, 197, 191, 195, 34, 148, 7, 55, 8, 77, 189, 0, 32, 255, 130, 165, 149, 196, 191, 244, 158, 112, 19, 147, 189, 62, 189, 0, 160, 41, 37, 
  182, 198, 195, 191, 92, 191, 150, 130, 176, 210, 66, 189, 0, 224, 210, 106, 120, 249, 194, 191, 35, 54, 72, 194, 136, 81, 59, 189, 0, 96, 
  116, 2, 243, 45, 194, 191, 61, 93, 80, 194, 227, 72, 48, 189, 0, 128, 59, 84, 140, 97, 193, 191, 209, 27, 182, 163, 214, 184, 69, 189, 0, 0, 
  38, 162, 229, 150, 192, 191, 246, 97, 45, 35, 152, 222, 75, 189, 0, 128, 86, 92, 11, 156, 191, 191, 86, 98, 165, 183, 131, 52, 77, 189, 0, 
  64, 238, 146, 148, 8, 190, 191, 134, 127, 213, 252, 137, 85, 64, 189, 0, 0, 88, 229, 186, 120, 188, 191, 151, 193, 135, 3, 29, 53, 53, 189, 
  0, 64, 246, 250, 139, 236, 186, 191, 68, 14, 234, 171, 203, 19, 61, 189, 0, 192, 105, 73, 178, 94, 185, 191, 71, 215, 153, 178, 250, 39, 55, 
  189, 0, 128, 160, 65, 147, 212, 183, 191, 85, 170, 247, 188, 248, 238, 78, 189, 0, 0, 147, 170, 60, 78, 182, 191, 202, 62, 30, 3, 210, 170, 
  49, 189, 0, 128, 234, 210, 71, 198, 180, 191, 183, 79, 92, 17, 196, 67, 235, 188, 0, 64, 162, 148, 43, 66, 179, 191, 24, 227, 103, 58, 73, 
  27, 66, 189, 0, 64, 90, 207, 117, 188, 177, 191, 151, 131, 158, 19, 178, 125, 77, 189, 0, 128, 220, 248, 168, 58, 176, 191, 40, 84, 175, 233, 
  33, 49, 21, 189, 0, 128, 143, 244, 142, 110, 173, 191, 188, 93, 118, 81, 60, 41, 56, 189, 0, 0, 104, 215, 190, 111, 170, 191, 36, 215, 124, 
  219, 102, 28, 43, 189, 0, 128, 130, 193, 253, 120, 167, 191, 50, 83, 175, 242, 138, 55, 52, 189, 0, 0, 85, 34, 46, 127, 164, 191, 205, 109, 
  197, 147, 70, 66, 42, 189, 0, 128, 54, 165, 73, 130, 161, 191, 75, 83, 223, 95, 13, 27, 68, 189, 0, 0, 32, 238, 53, 27, 157, 191, 77, 242, 
  180, 45, 183, 31, 67, 189, 0, 0, 122, 49, 125, 66, 151, 191, 147, 176, 3, 75, 241, 0, 71, 189, 0, 0, 16, 13, 210, 99, 145, 191, 63, 227, 79, 
  102, 185, 232, 70, 189, 0, 0, 240, 76, 31, 44, 135, 191, 115, 229, 15, 88, 52, 73, 43, 189, 0, 0, 120, 109, 196, 9, 119, 191, 36, 233, 205, 
  86, 186, 99, 69, 189, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 240, 63, 0, 0, 0, 0, 64, 255, 239, 63, 0, 0, 0, 0, 
  64, 254, 239, 63, 0, 0, 0, 0, 64, 253, 239, 63, 0, 0, 0, 0, 64, 252, 239, 63, 0, 0, 0, 0, 64, 251, 239, 63, 0, 0, 0, 0, 64, 250, 239, 63, 0, 
  0, 0, 0, 64, 249, 239, 63, 0, 0, 0, 0, 64, 248, 239, 63, 0, 0, 0, 0, 64, 247, 239, 63, 0, 0, 0, 0, 64, 246, 239, 63, 0, 0, 0, 0, 64, 245, 
  239, 63, 0, 0, 0, 0, 64, 244, 239, 63, 0, 0, 0, 0, 64, 243, 239, 63, 0, 0, 0, 0, 64, 242, 239, 63, 0, 0, 0, 0, 64, 241, 239, 63, 0, 0, 0, 0, 
  64, 240, 239, 63, 0, 0, 0, 0, 64, 239, 239, 63, 0, 0, 0, 0, 64, 238, 239, 63, 0, 0, 0, 0, 64, 237, 239, 63, 0, 0, 0, 0, 64, 236, 239, 63, 0, 
  0, 0, 0, 64, 235, 239, 63, 0, 0, 0, 0, 64, 234, 239, 63, 0, 0, 0, 0, 64, 233, 239, 63, 0, 0, 0, 0, 64, 232, 239, 63, 0, 0, 0, 0, 64, 231, 
  239, 63, 0, 0, 0, 0, 64, 230, 239, 63, 0, 0, 0, 0, 64, 229, 239, 63, 0, 0, 0, 0, 64, 228, 239, 63, 0, 0, 0, 0, 64, 227, 239, 63, 0, 0, 0, 0, 
  64, 226, 239, 63, 0, 0, 0, 0, 64, 225, 239, 63, 0, 0, 0, 0, 64, 224, 239, 63, 0, 0, 0, 0, 64, 223, 239, 63, 0, 0, 0, 0, 64, 222, 239, 63, 0, 
  0, 0, 0, 64, 221, 239, 63, 0, 0, 0, 0, 64, 220, 239, 63, 0, 0, 0, 0, 64, 219, 239, 63, 0, 0, 0, 0, 64, 218, 239, 63, 0, 0, 0, 0, 64, 217, 
  239, 63, 0, 0, 0, 0, 64, 216, 239, 63, 0, 0, 0, 0, 64, 215, 239, 63, 0, 0, 0, 0, 64, 214, 239, 63, 0, 0, 0, 0, 64, 213, 239, 63, 0, 0, 0, 0, 
  64, 212, 239, 63, 0, 0, 0, 0, 64, 211, 239, 63, 0, 0, 0, 0, 128, 210, 239, 63, 0, 0, 0, 0, 128, 209, 239, 63, 0, 0, 0, 0, 128, 208, 239, 63, 
  0, 0, 0, 0, 128, 207, 239, 63, 0, 0, 0, 0, 128, 206, 239, 63, 0, 0, 0, 0, 128, 205, 239, 63, 0, 0, 0, 0, 128, 204, 239, 63, 0, 0, 0, 0, 128, 
  203, 239, 63, 0, 0, 0, 0, 128, 202, 239, 63, 0, 0, 0, 0, 128, 201, 239, 63, 0, 0, 0, 0, 128, 200, 239, 63, 0, 0, 0, 0, 128, 199, 239, 63, 0, 
  0, 0, 0, 128, 198, 239, 63, 0, 0, 0, 0, 128, 197, 239, 63, 0, 0, 0, 0, 128, 196, 239, 63, 0, 0, 0, 0, 128, 195, 239, 63, 0, 0, 0, 0, 128, 
  194, 239, 63, 0, 0, 0, 0, 128, 193, 239, 63, 0, 0, 0, 0, 0, 16, 240, 63, 0, 0, 0, 0, 192, 15, 240, 63, 0, 0, 0, 0, 128, 15, 240, 63, 0, 0, 0, 
  0, 64, 15, 240, 63, 0, 0, 0, 0, 0, 15, 240, 63, 0, 0, 0, 0, 192, 14, 240, 63, 0, 0, 0, 0, 128, 14, 240, 63, 0, 0, 0, 0, 64, 14, 240, 63, 0, 
  0, 0, 0, 0, 14, 240, 63, 0, 0, 0, 0, 192, 13, 240, 63, 0, 0, 0, 0, 128, 13, 240, 63, 0, 0, 0, 0, 64, 13, 240, 63, 0, 0, 0, 0, 0, 13, 240, 63, 
  0, 0, 0, 0, 192, 12, 240, 63, 0, 0, 0, 0, 128, 12, 240, 63, 0, 0, 0, 0, 64, 12, 240, 63, 0, 0, 0, 0, 0, 12, 240, 63, 0, 0, 0, 0, 192, 11, 
  240, 63, 0, 0, 0, 0, 128, 11, 240, 63, 0, 0, 0, 0, 64, 11, 240, 63, 0, 0, 0, 0, 0, 11, 240, 63, 0, 0, 0, 0, 192, 10, 240, 63, 0, 0, 0, 0, 
  128, 10, 240, 63, 0, 0, 0, 0, 64, 10, 240, 63, 0, 0, 0, 0, 0, 10, 240, 63, 0, 0, 0, 0, 192, 9, 240, 63, 0, 0, 0, 0, 128, 9, 240, 63, 0, 0, 0, 
  0, 64, 9, 240, 63, 0, 0, 0, 0, 0, 9, 240, 63, 0, 0, 0, 0, 192, 8, 240, 63, 0, 0, 0, 0, 128, 8, 240, 63, 0, 0, 0, 0, 64, 8, 240, 63, 0, 0, 0, 
  0, 0, 8, 240, 63, 0, 0, 0, 0, 192, 7, 240, 63, 0, 0, 0, 0, 128, 7, 240, 63, 0, 0, 0, 0, 64, 7, 240, 63, 0, 0, 0, 0, 0, 7, 240, 63, 0, 0, 0, 
  0, 192, 6, 240, 63, 0, 0, 0, 0, 128, 6, 240, 63, 0, 0, 0, 0, 64, 6, 240, 63, 0, 0, 0, 0, 0, 6, 240, 63, 0, 0, 0, 0, 192, 5, 240, 63, 0, 0, 0, 
  0, 128, 5, 240, 63, 0, 0, 0, 0, 64, 5, 240, 63, 0, 0, 0, 0, 0, 5, 240, 63, 0, 0, 0, 0, 192, 4, 240, 63, 0, 0, 0, 0, 128, 4, 240, 63, 0, 0, 0, 
  0, 64, 4, 240, 63, 0, 0, 0, 0, 0, 4, 240, 63, 0, 0, 0, 0, 192, 3, 240, 63, 0, 0, 0, 0, 128, 3, 240, 63, 0, 0, 0, 0, 64, 3, 240, 63, 0, 0, 0, 
  0, 0, 3, 240, 63, 0, 0, 0, 0, 192, 2, 240, 63, 0, 0, 0, 0, 128, 2, 240, 63, 0, 0, 0, 0, 64, 2, 240, 63, 0, 0, 0, 0, 0, 2, 240, 63, 0, 0, 0, 
  0, 192, 1, 240, 63, 0, 0, 0, 0, 128, 1, 240, 63, 0, 0, 0, 0, 64, 1, 240, 63, 0, 0, 0, 0, 0, 1, 240, 63, 0, 0, 0, 0, 192, 0, 240, 63, 0, 0, 0, 
  0, 128, 0, 240, 63, 0, 0, 0, 0, 64, 0, 240, 63, 0, 0, 0, 0, 0, 0, 240, 63, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 128, 124, 41, 80, 33, 63, 85, 97, 48, 246, 9, 9, 33, 61, 0, 0, 0, 224, 43, 51, 52, 63, 29, 244, 50, 224, 140, 81, 9, 61, 0, 0, 
  192, 96, 159, 190, 63, 63, 55, 59, 12, 87, 188, 201, 74, 61, 0, 0, 96, 163, 55, 165, 69, 63, 134, 175, 39, 97, 0, 37, 67, 61, 0, 0, 192, 203, 
  77, 107, 75, 63, 214, 42, 158, 188, 31, 98, 60, 61, 0, 0, 48, 22, 201, 152, 80, 63, 42, 8, 173, 44, 236, 122, 63, 61, 0, 0, 16, 100, 2, 124, 
  83, 63, 190, 75, 169, 84, 39, 223, 75, 61, 0, 0, 0, 209, 82, 95, 86, 63, 236, 20, 98, 151, 137, 240, 70, 61, 0, 0, 112, 94, 186, 66, 89, 63, 
  138, 212, 250, 254, 244, 69, 38, 61, 0, 0, 192, 13, 57, 38, 92, 63, 127, 244, 223, 135, 203, 78, 57, 61, 0, 0, 112, 224, 206, 9, 95, 63, 223, 
  173, 69, 98, 50, 93, 65, 61, 0, 0, 248, 235, 189, 246, 96, 63, 28, 18, 183, 213, 102, 35, 73, 61, 0, 0, 224, 250, 159, 104, 98, 63, 79, 50, 
  144, 23, 72, 96, 51, 61, 0, 0, 160, 157, 141, 218, 99, 63, 101, 50, 151, 183, 97, 254, 49, 61, 0, 0, 240, 212, 134, 76, 101, 63, 50, 190, 
  130, 191, 2, 82, 77, 61, 0, 0, 152, 161, 139, 190, 102, 63, 65, 246, 51, 26, 141, 95, 58, 61, 0, 0, 64, 4, 156, 48, 104, 63, 91, 188, 131, 
  50, 105, 101, 79, 61, 0, 0, 176, 253, 183, 162, 105, 63, 222, 28, 49, 114, 160, 5, 75, 61, 0, 0, 160, 142, 223, 20, 107, 63, 132, 128, 163, 
  132, 206, 163, 45, 61, 0, 0, 192, 183, 18, 135, 108, 63, 188, 228, 249, 204, 136, 91, 56, 61, 0, 0, 208, 121, 81, 249, 109, 63, 62, 177, 30, 
  124, 87, 56, 65, 61, 0, 0, 136, 213, 155, 107, 111, 63, 194, 62, 18, 113, 221, 178, 78, 61, 0, 0, 212, 229, 248, 110, 112, 63, 122, 32, 1, 
  109, 123, 13, 77, 61, 0, 0, 116, 174, 41, 40, 113, 63, 16, 109, 44, 245, 83, 254, 68, 61, 0, 0, 0, 69, 96, 225, 113, 63, 145, 148, 125, 101, 
  31, 3, 63, 61, 0, 0, 212, 169, 156, 154, 114, 63, 160, 125, 126, 58, 102, 217, 69, 61, 0, 0, 80, 221, 222, 83, 115, 63, 191, 209, 223, 213, 
  38, 142, 65, 61, 0, 0, 208, 223, 38, 13, 116, 63, 44, 38, 240, 154, 130, 220, 56, 61, 0, 0, 176, 177, 116, 198, 116, 63, 229, 101, 209, 180, 
  78, 142, 64, 61, 0, 0, 80, 83, 200, 127, 117, 63, 94, 112, 63, 111, 52, 146, 48, 61, 0, 0, 8, 197, 33, 57, 118, 63, 238, 17, 87, 232, 169, 
  63, 78, 61, 0, 0, 60, 7, 129, 242, 118, 63, 43, 134, 35, 144, 71, 89, 77, 61, 0, 0, 72, 26, 230, 171, 119, 63, 113, 7, 67, 128, 137, 195, 64, 
  61, 0, 0, 136, 254, 80, 101, 120, 63, 48, 18, 11, 38, 219, 146, 31, 61, 0, 0, 88, 180, 193, 30, 121, 63, 197, 2, 181, 196, 56, 0, 21, 61, 0, 
  0, 20, 60, 56, 216, 121, 63, 33, 23, 40, 123, 61, 205, 72, 61, 0, 0, 32, 150, 180, 145, 122, 63, 186, 100, 44, 71, 31, 193, 66, 61, 0, 0, 
  212, 194, 54, 75, 123, 63, 210, 157, 242, 234, 69, 9, 77, 61, 0, 0, 148, 194, 190, 4, 124, 63, 119, 190, 51, 136, 49, 231, 33, 61, 0, 0, 180, 
  149, 76, 190, 124, 63, 191, 248, 94, 16, 88, 45, 70, 61, 0, 0, 152, 60, 224, 119, 125, 63, 48, 28, 144, 158, 33, 133, 79, 61, 0, 0, 160, 183, 
  121, 49, 126, 63, 124, 34, 196, 175, 251, 81, 60, 61, 0, 0, 36, 7, 25, 235, 126, 63, 186, 243, 107, 137, 102, 7, 64, 61, 0, 0, 132, 43, 190, 
  164, 127, 63, 156, 23, 186, 98, 131, 85, 67, 61, 0, 0, 144, 146, 52, 47, 128, 63, 42, 141, 75, 95, 203, 60, 42, 61, 0, 0, 60, 154, 214, 116, 
  128, 63, 213, 6, 204, 141, 120, 11, 73, 61, 0, 0, 14, 50, 177, 209, 128, 63, 119, 89, 207, 86, 37, 65, 43, 61, 0, 0, 252, 180, 142, 46, 129, 
  63, 120, 31, 43, 115, 55, 194, 69, 61, 0, 0, 56, 35, 111, 139, 129, 63, 193, 101, 211, 239, 157, 102, 69, 61, 0, 0, 240, 124, 82, 232, 129, 
  63, 75, 5, 115, 222, 184, 137, 69, 61, 0, 0, 84, 194, 56, 69, 130, 63, 156, 61, 16, 20, 185, 250, 40, 61, 0, 0, 144, 243, 33, 162, 130, 63, 
  138, 245, 41, 8, 151, 223, 71, 61, 0, 0, 214, 16, 14, 255, 130, 63, 35, 70, 14, 216, 135, 13, 75, 61, 0, 0, 86, 26, 253, 91, 131, 63, 127, 
  225, 151, 212, 67, 19, 246, 60, 0, 0, 58, 16, 239, 184, 131, 63, 107, 249, 86, 239, 244, 247, 73, 61, 0, 0, 182, 242, 227, 21, 132, 63, 250, 
  242, 23, 248, 213, 89, 72, 61, 0, 0, 248, 193, 219, 114, 132, 63, 20, 113, 191, 231, 52, 39, 59, 61, 0, 0, 46, 126, 214, 207, 132, 63, 161, 
  235, 30, 61, 144, 83, 55, 61, 0, 0, 136, 39, 212, 44, 133, 63, 55, 186, 248, 168, 88, 160, 35, 61, 0, 0, 52, 190, 212, 137, 133, 63, 67, 202, 
  220, 107, 236, 194, 55, 61, 0, 0, 98, 66, 216, 230, 133, 63, 196, 242, 172, 69, 29, 112, 67, 61, 0, 0, 66, 180, 222, 67, 134, 63, 39, 171, 
  50, 120, 25, 107, 61, 61, 0, 0, 2, 20, 232, 160, 134, 63, 204, 184, 87, 85, 155, 26, 65, 61, 0, 0, 120, 109, 196, 9, 119, 191, 36, 233, 205, 
  86, 186, 99, 69, 189, 0, 0, 204, 145, 202, 173, 118, 191, 75, 183, 198, 91, 160, 161, 55, 189, 0, 0, 156, 71, 207, 81, 118, 191, 101, 36, 
  139, 108, 250, 27, 70, 189, 0, 0, 224, 142, 210, 245, 117, 191, 208, 121, 158, 212, 143, 252, 72, 189, 0, 0, 140, 103, 212, 153, 117, 191, 
  124, 140, 184, 199, 163, 37, 73, 189, 0, 0, 148, 209, 212, 61, 117, 191, 190, 178, 63, 3, 6, 70, 75, 189, 0, 0, 240, 204, 211, 225, 116, 191, 
  83, 39, 165, 113, 9, 33, 32, 189, 0, 0, 140, 89, 209, 133, 116, 191, 18, 76, 56, 124, 160, 18, 72, 189, 0, 0, 100, 119, 205, 41, 116, 191, 
  170, 155, 118, 155, 35, 7, 76, 189, 0, 0, 108, 38, 200, 205, 115, 191, 129, 1, 169, 62, 138, 131, 68, 189, 0, 0, 152, 102, 193, 113, 115, 
  191, 103, 126, 247, 199, 55, 133, 40, 189, 0, 0, 216, 55, 185, 21, 115, 191, 140, 150, 54, 5, 163, 117, 69, 189, 0, 0, 40, 154, 175, 185, 
  114, 191, 117, 118, 46, 30, 225, 69, 44, 189, 0, 0, 116, 141, 164, 93, 114, 191, 230, 76, 139, 195, 118, 129, 79, 189, 0, 0, 188, 17, 152, 1, 
  114, 191, 163, 200, 154, 215, 11, 112, 26, 189, 0, 0, 232, 38, 138, 165, 113, 191, 67, 0, 133, 34, 53, 251, 70, 189, 0, 0, 244, 204, 122, 73, 
  113, 191, 111, 231, 211, 221, 231, 8, 79, 189, 0, 0, 212, 3, 106, 237, 112, 191, 4, 168, 15, 251, 168, 242, 79, 189, 0, 0, 124, 203, 87, 145, 
  112, 191, 4, 13, 200, 174, 192, 47, 78, 189, 0, 0, 224, 35, 68, 53, 112, 191, 79, 255, 171, 207, 47, 51, 78, 189, 0, 0, 240, 25, 94, 178, 
  111, 191, 20, 130, 12, 73, 190, 174, 33, 189, 0, 0, 96, 13, 49, 250, 110, 191, 4, 20, 162, 68, 177, 67, 69, 189, 0, 0, 8, 34, 1, 66, 110, 
  191, 137, 117, 25, 10, 94, 33, 69, 189, 0, 0, 208, 87, 206, 137, 109, 191, 221, 249, 190, 45, 45, 205, 48, 189, 0, 0, 152, 174, 152, 209, 
  108, 191, 132, 78, 180, 235, 242, 112, 67, 189, 0, 0, 80, 38, 96, 25, 108, 191, 146, 247, 128, 17, 194, 153, 74, 189, 0, 0, 232, 190, 36, 97, 
  107, 191, 169, 179, 136, 167, 78, 176, 17, 189, 0, 0, 56, 120, 230, 168, 106, 191, 178, 91, 14, 4, 13, 45, 61, 189, 0, 0, 56, 82, 165, 240, 
  105, 191, 121, 138, 174, 126, 170, 30, 32, 189, 0, 0, 200, 76, 97, 56, 105, 191, 91, 143, 217, 172, 122, 70, 43, 189, 0, 0, 208, 103, 26, 
  128, 104, 191, 107, 60, 243, 211, 64, 56, 75, 189, 0, 0, 72, 163, 208, 199, 103, 191, 125, 55, 131, 218, 146, 236, 37, 189, 0, 0, 8, 255, 
  131, 15, 103, 191, 109, 103, 212, 49, 38, 171, 51, 189, 0, 0, 0, 123, 52, 87, 102, 191, 254, 157, 182, 73, 19, 253, 56, 189, 0, 0, 24, 23, 
  226, 158, 101, 191, 125, 185, 79, 164, 186, 168, 65, 189, 0, 0, 56, 211, 140, 230, 100, 191, 243, 95, 92, 188, 140, 130, 77, 189, 0, 0, 80, 
  175, 52, 46, 100, 191, 22, 195, 179, 168, 26, 54, 68, 189, 0, 0, 64, 171, 217, 117, 99, 191, 153, 222, 4, 247, 50, 233, 73, 189, 0, 0, 248, 
  198, 123, 189, 98, 191, 227, 181, 84, 194, 87, 189, 66, 189, 0, 0, 96, 2, 27, 5, 98, 191, 224, 46, 148, 114, 243, 125, 22, 189, 0, 0, 88, 93, 
  183, 76, 97, 191, 205, 54, 77, 197, 158, 114, 60, 189, 0, 0, 208, 215, 80, 148, 96, 191, 241, 205, 59, 198, 165, 14, 73, 189, 0, 0, 112, 227, 
  206, 183, 95, 191, 169, 118, 14, 234, 60, 128, 45, 189, 0, 0, 208, 85, 246, 70, 94, 191, 213, 244, 180, 150, 139, 57, 77, 189, 0, 0, 176, 6, 
  24, 214, 92, 191, 189, 139, 5, 163, 204, 162, 78, 189, 0, 0, 224, 245, 51, 101, 91, 191, 136, 221, 187, 167, 107, 62, 63, 189, 0, 0, 32, 35, 
  74, 244, 89, 191, 20, 38, 8, 5, 220, 45, 68, 189, 0, 0, 80, 142, 90, 131, 88, 191, 109, 254, 216, 52, 133, 73, 64, 189, 0, 0, 64, 55, 101, 
  18, 87, 191, 28, 202, 79, 253, 160, 162, 47, 189, 0, 0, 176, 29, 106, 161, 85, 191, 155, 180, 73, 153, 108, 253, 78, 189, 0, 0, 144, 65, 105, 
  48, 84, 191, 129, 87, 113, 11, 170, 117, 73, 189, 0, 0, 160, 162, 98, 191, 82, 191, 231, 22, 124, 109, 232, 58, 75, 189, 0, 0, 192, 64, 86, 
  78, 81, 191, 63, 124, 71, 194, 190, 100, 48, 189, 0, 0, 96, 55, 136, 186, 79, 191, 56, 180, 206, 52, 216, 243, 32, 189, 0, 0, 128, 102, 88, 
  216, 76, 191, 162, 122, 140, 216, 66, 55, 67, 189, 0, 0, 160, 14, 29, 246, 73, 191, 112, 52, 34, 37, 139, 249, 72, 189, 0, 0, 96, 47, 214, 
  19, 71, 191, 211, 58, 245, 10, 195, 87, 73, 189, 0, 0, 96, 200, 131, 49, 68, 191, 47, 185, 5, 19, 141, 33, 72, 189, 0, 0, 64, 217, 37, 79, 
  65, 191, 185, 185, 65, 242, 57, 34, 73, 189, 0, 0, 128, 195, 120, 217, 60, 191, 117, 42, 234, 54, 34, 100, 208, 188, 0, 0, 128, 194, 142, 20, 
  55, 191, 3, 120, 8, 71, 228, 223, 64, 189, 0, 0, 64, 175, 141, 79, 49, 191, 178, 156, 79, 40, 207, 59, 62, 189, 0, 0, 128, 17, 235, 20, 39, 
  191, 133, 56, 82, 221, 216, 148, 78, 189, 0, 0, 0, 59, 25, 21, 23, 191, 254, 42, 139, 50, 93, 211, 23, 189, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 64, 71, 21, 247, 63, 0, 0, 0, 192, 69, 21, 247, 63, 0, 0, 0, 64, 68, 21, 247, 63, 0, 0, 0, 0, 67, 21, 247, 63, 0, 0, 
  0, 128, 65, 21, 247, 63, 0, 0, 0, 0, 64, 21, 247, 63, 0, 0, 0, 128, 62, 21, 247, 63, 0, 0, 0, 64, 61, 21, 247, 63, 0, 0, 0, 192, 59, 21, 247, 
  63, 0, 0, 0, 64, 58, 21, 247, 63, 0, 0, 0, 192, 56, 21, 247, 63, 0, 0, 0, 128, 55, 21, 247, 63, 0, 0, 0, 0, 54, 21, 247, 63, 0, 0, 0, 128, 
  52, 21, 247, 63, 0, 0, 0, 0, 51, 21, 247, 63, 0, 0, 0, 128, 49, 21, 247, 63, 0, 0, 0, 64, 48, 21, 247, 63, 0, 0, 0, 192, 46, 21, 247, 63, 0, 
  0, 0, 64, 45, 21, 247, 63, 0, 0, 0, 192, 43, 21, 247, 63, 0, 0, 0, 128, 42, 21, 247, 63, 0, 0, 0, 0, 41, 21, 247, 63, 0, 0, 0, 128, 39, 21, 
  247, 63, 0, 0, 0, 0, 38, 21, 247, 63, 0, 0, 0, 192, 36, 21, 247, 63, 0, 0, 0, 64, 35, 21, 247, 63, 0, 0, 0, 192, 33, 21, 247, 63, 0, 0, 0, 
  64, 32, 21, 247, 63, 0, 0, 0, 192, 30, 21, 247, 63, 0, 0, 0, 128, 29, 21, 247, 63, 0, 0, 0, 0, 28, 21, 247, 63, 0, 0, 0, 128, 26, 21, 247, 
  63, 0, 0, 0, 0, 25, 21, 247, 63, 0, 0, 0, 192, 23, 21, 247, 63, 0, 0, 0, 64, 22, 21, 247, 63, 0, 0, 0, 192, 20, 21, 247, 63, 0, 0, 0, 64, 19, 
  21, 247, 63, 0, 0, 0, 192, 17, 21, 247, 63, 0, 0, 0, 128, 16, 21, 247, 63, 0, 0, 0, 0, 15, 21, 247, 63, 0, 0, 0, 128, 13, 21, 247, 63, 0, 0, 
  0, 0, 12, 21, 247, 63, 0, 0, 0, 192, 10, 21, 247, 63, 0, 0, 0, 64, 9, 21, 247, 63, 0, 0, 0, 192, 7, 21, 247, 63, 0, 0, 0, 64, 6, 21, 247, 63, 
  0, 0, 0, 0, 5, 21, 247, 63, 0, 0, 0, 128, 3, 21, 247, 63, 0, 0, 0, 0, 2, 21, 247, 63, 0, 0, 0, 128, 0, 21, 247, 63, 0, 0, 0, 0, 255, 20, 247, 
  63, 0, 0, 0, 192, 253, 20, 247, 63, 0, 0, 0, 64, 252, 20, 247, 63, 0, 0, 0, 192, 250, 20, 247, 63, 0, 0, 0, 64, 249, 20, 247, 63, 0, 0, 0, 0, 
  248, 20, 247, 63, 0, 0, 0, 128, 246, 20, 247, 63, 0, 0, 0, 0, 245, 20, 247, 63, 0, 0, 0, 128, 243, 20, 247, 63, 0, 0, 0, 64, 242, 20, 247, 
  63, 0, 0, 0, 192, 240, 20, 247, 63, 0, 0, 0, 64, 239, 20, 247, 63, 0, 0, 0, 192, 237, 20, 247, 63, 0, 0, 0, 64, 236, 20, 247, 63, 0, 0, 0, 0, 
  235, 20, 247, 63, 0, 0, 0, 128, 233, 20, 247, 63, 0, 0, 0, 0, 232, 20, 247, 63, 0, 0, 0, 128, 230, 20, 247, 63, 0, 0, 0, 64, 229, 20, 247, 
  63, 0, 0, 0, 192, 227, 20, 247, 63, 0, 0, 0, 64, 226, 20, 247, 63, 0, 0, 0, 192, 224, 20, 247, 63, 0, 0, 0, 128, 223, 20, 247, 63, 0, 0, 0, 
  0, 222, 20, 247, 63, 0, 0, 0, 128, 220, 20, 247, 63, 0, 0, 0, 0, 219, 20, 247, 63, 0, 0, 0, 128, 217, 20, 247, 63, 0, 0, 0, 64, 216, 20, 247, 
  63, 0, 0, 0, 192, 214, 20, 247, 63, 0, 0, 0, 64, 213, 20, 247, 63, 0, 0, 0, 192, 211, 20, 247, 63, 0, 0, 0, 128, 210, 20, 247, 63, 0, 0, 0, 
  0, 209, 20, 247, 63, 0, 0, 0, 128, 207, 20, 247, 63, 0, 0, 0, 0, 206, 20, 247, 63, 0, 0, 0, 192, 204, 20, 247, 63, 0, 0, 0, 64, 203, 20, 247, 
  63, 0, 0, 0, 192, 201, 20, 247, 63, 0, 0, 0, 64, 200, 20, 247, 63, 0, 0, 0, 192, 198, 20, 247, 63, 0, 0, 0, 128, 197, 20, 247, 63, 0, 0, 0, 
  0, 196, 20, 247, 63, 0, 0, 0, 128, 194, 20, 247, 63, 0, 0, 0, 0, 193, 20, 247, 63, 0, 0, 0, 192, 191, 20, 247, 63, 0, 0, 0, 64, 190, 20, 247, 
  63, 0, 0, 0, 192, 188, 20, 247, 63, 0, 0, 0, 64, 187, 20, 247, 63, 0, 0, 0, 0, 186, 20, 247, 63, 0, 0, 0, 128, 184, 20, 247, 63, 0, 0, 0, 0, 
  183, 20, 247, 63, 0, 0, 0, 128, 181, 20, 247, 63, 0, 0, 0, 0, 180, 20, 247, 63, 0, 0, 0, 192, 178, 20, 247, 63, 0, 0, 0, 64, 177, 20, 247, 
  63, 0, 0, 0, 192, 175, 20, 247, 63, 0, 0, 0, 64, 174, 20, 247, 63, 0, 0, 0, 0, 173, 20, 247, 63, 0, 0, 0, 128, 171, 20, 247, 63, 0, 0, 0, 0, 
  170, 20, 247, 63, 0, 0, 0, 128, 168, 20, 247, 63, 0, 0, 0, 64, 167, 20, 247, 63, 0, 0, 0, 192, 165, 20, 247, 63, 0, 0, 0, 64, 164, 20, 247, 
  63, 0, 0, 0, 192, 162, 20, 247, 63, 0, 0, 0, 64, 161, 20, 247, 63, 0, 0, 0, 0, 160, 20, 247, 63, 0, 0, 0, 128, 158, 20, 247, 63, 0, 0, 0, 0, 
  157, 20, 247, 63, 0, 0, 0, 128, 155, 20, 247, 63, 0, 0, 0, 64, 154, 20, 247, 63, 0, 0, 0, 192, 152, 20, 247, 63, 0, 0, 0, 64, 151, 20, 247, 
  63, 0, 0, 0, 192, 149, 20, 247, 63, 0, 0, 0, 128, 148, 20, 247, 63, 0, 0, 0, 0, 147, 20, 247, 63, 0, 0, 0, 128, 145, 20, 247, 63, 0, 0, 0, 0, 
  144, 20, 247, 63, 0, 0, 0, 128, 163, 21, 247, 63, 0, 0, 0, 192, 162, 21, 247, 63, 0, 0, 0, 64, 162, 21, 247, 63, 0, 0, 0, 128, 161, 21, 247, 
  63, 0, 0, 0, 192, 160, 21, 247, 63, 0, 0, 0, 0, 160, 21, 247, 63, 0, 0, 0, 64, 159, 21, 247, 63, 0, 0, 0, 128, 158, 21, 247, 63, 0, 0, 0, 
  192, 157, 21, 247, 63, 0, 0, 0, 0, 157, 21, 247, 63, 0, 0, 0, 64, 156, 21, 247, 63, 0, 0, 0, 192, 155, 21, 247, 63, 0, 0, 0, 0, 155, 21, 247, 
  63, 0, 0, 0, 64, 154, 21, 247, 63, 0, 0, 0, 128, 153, 21, 247, 63, 0, 0, 0, 192, 152, 21, 247, 63, 0, 0, 0, 0, 152, 21, 247, 63, 0, 0, 0, 64, 
  151, 21, 247, 63, 0, 0, 0, 128, 150, 21, 247, 63, 0, 0, 0, 0, 150, 21, 247, 63, 0, 0, 0, 64, 149, 21, 247, 63, 0, 0, 0, 128, 148, 21, 247, 
  63, 0, 0, 0, 192, 147, 21, 247, 63, 0, 0, 0, 0, 147, 21, 247, 63, 0, 0, 0, 64, 146, 21, 247, 63, 0, 0, 0, 128, 145, 21, 247, 63, 0, 0, 0, 
  192, 144, 21, 247, 63, 0, 0, 0, 0, 144, 21, 247, 63, 0, 0, 0, 128, 143, 21, 247, 63, 0, 0, 0, 192, 142, 21, 247, 63, 0, 0, 0, 0, 142, 21, 
  247, 63, 0, 0, 0, 64, 141, 21, 247, 63, 0, 0, 0, 128, 140, 21, 247, 63, 0, 0, 0, 192, 139, 21, 247, 63, 0, 0, 0, 0, 139, 21, 247, 63, 0, 0, 
  0, 64, 138, 21, 247, 63, 0, 0, 0, 128, 137, 21, 247, 63, 0, 0, 0, 0, 137, 21, 247, 63, 0, 0, 0, 64, 136, 21, 247, 63, 0, 0, 0, 128, 135, 21, 
  247, 63, 0, 0, 0, 192, 134, 21, 247, 63, 0, 0, 0, 0, 134, 21, 247, 63, 0, 0, 0, 64, 133, 21, 247, 63, 0, 0, 0, 128, 132, 21, 247, 63, 0, 0, 
  0, 192, 131, 21, 247, 63, 0, 0, 0, 0, 131, 21, 247, 63, 0, 0, 0, 128, 130, 21, 247, 63, 0, 0, 0, 192, 129, 21, 247, 63, 0, 0, 0, 0, 129, 21, 
  247, 63, 0, 0, 0, 64, 128, 21, 247, 63, 0, 0, 0, 128, 127, 21, 247, 63, 0, 0, 0, 192, 126, 21, 247, 63, 0, 0, 0, 0, 126, 21, 247, 63, 0, 0, 
  0, 64, 125, 21, 247, 63, 0, 0, 0, 192, 124, 21, 247, 63, 0, 0, 0, 0, 124, 21, 247, 63, 0, 0, 0, 64, 123, 21, 247, 63, 0, 0, 0, 128, 122, 21, 
  247, 63, 0, 0, 0, 192, 121, 21, 247, 63, 0, 0, 0, 0, 121, 21, 247, 63, 0, 0, 0, 64, 120, 21, 247, 63, 0, 0, 0, 128, 119, 21, 247, 63, 0, 0, 
  0, 192, 118, 21, 247, 63, 0, 0, 0, 64, 118, 21, 247, 63, 0, 0, 0, 128, 117, 21, 247, 63, 0, 0, 0, 192, 116, 21, 247, 63, 0, 0, 0, 0, 116, 21, 
  247, 63, 0, 0, 0, 64, 115, 21, 247, 63, 0, 0, 0, 128, 114, 21, 247, 63, 0, 0, 0, 192, 113, 21, 247, 63, 0, 0, 0, 0, 113, 21, 247, 63, 0, 0, 
  0, 64, 112, 21, 247, 63, 0, 0, 0, 192, 111, 21, 247, 63, 0, 0, 0, 0, 111, 21, 247, 63, 0, 0, 0, 64, 110, 21, 247, 63, 0, 0, 0, 128, 109, 21, 
  247, 63, 0, 0, 0, 192, 108, 21, 247, 63, 0, 0, 0, 0, 108, 21, 247, 63, 0, 0, 0, 64, 107, 21, 247, 63, 0, 0, 0, 128, 106, 21, 247, 63, 0, 0, 
  0, 0, 106, 21, 247, 63, 0, 0, 0, 64, 105, 21, 247, 63, 0, 0, 0, 128, 104, 21, 247, 63, 0, 0, 0, 192, 103, 21, 247, 63, 0, 0, 0, 0, 103, 21, 
  247, 63, 0, 0, 0, 64, 102, 21, 247, 63, 0, 0, 0, 128, 101, 21, 247, 63, 0, 0, 0, 192, 100, 21, 247, 63, 0, 0, 0, 0, 100, 21, 247, 63, 0, 0, 
  0, 128, 99, 21, 247, 63, 0, 0, 0, 192, 98, 21, 247, 63, 0, 0, 0, 0, 98, 21, 247, 63, 0, 0, 0, 64, 97, 21, 247, 63, 0, 0, 0, 128, 96, 21, 247, 
  63, 0, 0, 0, 192, 95, 21, 247, 63, 0, 0, 0, 0, 95, 21, 247, 63, 0, 0, 0, 64, 94, 21, 247, 63, 0, 0, 0, 128, 93, 21, 247, 63, 0, 0, 0, 0, 93, 
  21, 247, 63, 0, 0, 0, 64, 92, 21, 247, 63, 0, 0, 0, 128, 91, 21, 247, 63, 0, 0, 0, 192, 90, 21, 247, 63, 0, 0, 0, 0, 90, 21, 247, 63, 0, 0, 
  0, 64, 89, 21, 247, 63, 0, 0, 0, 128, 88, 21, 247, 63, 0, 0, 0, 192, 87, 21, 247, 63, 0, 0, 0, 0, 87, 21, 247, 63, 0, 0, 0, 128, 86, 21, 247, 
  63, 0, 0, 0, 192, 85, 21, 247, 63, 0, 0, 0, 0, 85, 21, 247, 63, 0, 0, 0, 64, 84, 21, 247, 63, 0, 0, 0, 128, 83, 21, 247, 63, 0, 0, 0, 192, 
  82, 21, 247, 63, 0, 0, 0, 0, 82, 21, 247, 63, 0, 0, 0, 64, 81, 21, 247, 63, 0, 0, 0, 192, 80, 21, 247, 63, 0, 0, 0, 0, 80, 21, 247, 63, 0, 0, 
  0, 64, 79, 21, 247, 63, 0, 0, 0, 128, 78, 21, 247, 63, 0, 0, 0, 192, 77, 21, 247, 63, 0, 0, 0, 0, 77, 21, 247, 63, 0, 0, 0, 64, 76, 21, 247, 
  63, 0, 0, 0, 128, 75, 21, 247, 63, 0, 0, 0, 192, 74, 21, 247, 63, 0, 0, 0, 64, 74, 21, 247, 63, 0, 0, 0, 128, 73, 21, 247, 63, 0, 0, 0, 192, 
  72, 21, 247, 63, 0, 0, 0, 0, 72, 21, 247, 63, 0, 0, 0, 64, 71, 21, 247, 63, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 192, 0, 0, 184, 62, 89, 233, 155, 0, 240, 34, 71, 61, 0, 0, 0, 160, 1, 0, 200, 62, 46, 220, 182, 108, 87, 230, 69, 61, 0, 0, 
  0, 160, 1, 0, 209, 62, 106, 219, 139, 169, 98, 7, 72, 61, 0, 0, 0, 0, 3, 0, 215, 62, 153, 199, 94, 73, 76, 26, 35, 61, 0, 0, 0, 176, 4, 0, 
  221, 62, 163, 205, 40, 105, 132, 38, 73, 61, 0, 0, 0, 104, 3, 128, 225, 62, 103, 230, 221, 159, 80, 39, 69, 61, 0, 0, 0, 112, 4, 0, 228, 62, 
  218, 230, 42, 41, 209, 251, 68, 61, 0, 0, 0, 216, 5, 0, 231, 62, 3, 253, 38, 178, 28, 249, 78, 61, 0, 0, 0, 120, 7, 0, 234, 62, 46, 59, 196, 
  157, 140, 151, 64, 61, 0, 0, 0, 72, 9, 0, 237, 62, 81, 121, 233, 187, 117, 174, 51, 61, 0, 0, 0, 240, 10, 128, 239, 62, 5, 156, 99, 161, 185, 
  129, 45, 61, 0, 0, 0, 140, 6, 64, 241, 62, 82, 132, 221, 161, 164, 58, 61, 61, 0, 0, 0, 184, 7, 192, 242, 62, 9, 251, 11, 17, 190, 123, 77, 
  61, 0, 0, 0, 0, 9, 64, 244, 62, 134, 16, 182, 154, 203, 251, 67, 61, 0, 0, 0, 96, 10, 192, 245, 62, 98, 144, 247, 223, 148, 29, 66, 61, 0, 0, 
  0, 152, 11, 0, 247, 62, 162, 8, 116, 100, 233, 184, 67, 61, 0, 0, 0, 36, 13, 128, 248, 62, 212, 253, 225, 57, 206, 216, 79, 61, 0, 0, 0, 204, 
  14, 0, 250, 62, 66, 188, 32, 78, 184, 154, 67, 61, 0, 0, 0, 140, 16, 128, 251, 62, 194, 106, 156, 38, 131, 253, 61, 61, 0, 0, 0, 20, 18, 192, 
  252, 62, 224, 4, 128, 205, 46, 163, 60, 61, 0, 0, 0, 0, 20, 64, 254, 62, 5, 96, 108, 147, 114, 180, 71, 61, 0, 0, 0, 8, 22, 192, 255, 62, 33, 
  142, 239, 232, 108, 115, 49, 61, 0, 0, 0, 20, 12, 160, 0, 63, 171, 204, 56, 193, 207, 23, 6, 61, 0, 0, 0, 254, 12, 64, 1, 63, 138, 16, 32, 
  214, 17, 109, 78, 61, 0, 0, 0, 38, 14, 0, 2, 63, 141, 184, 85, 116, 130, 81, 36, 61, 0, 0, 0, 88, 15, 192, 2, 63, 80, 105, 66, 142, 123, 94, 
  67, 61, 0, 0, 0, 152, 16, 128, 3, 63, 71, 118, 215, 55, 249, 150, 50, 61, 0, 0, 0, 228, 17, 64, 4, 63, 113, 174, 108, 225, 246, 109, 43, 61, 
  0, 0, 0, 2, 19, 224, 4, 63, 33, 164, 46, 106, 55, 249, 47, 61, 0, 0, 0, 100, 20, 160, 5, 63, 210, 16, 76, 32, 189, 142, 67, 61, 0, 0, 0, 212, 
  21, 96, 6, 63, 235, 109, 252, 226, 215, 9, 43, 61, 0, 0, 0, 80, 23, 32, 7, 63, 53, 79, 31, 100, 37, 153, 9, 61, 0, 0, 0, 150, 24, 192, 7, 63, 
  227, 136, 114, 240, 244, 251, 237, 60, 0, 0, 0, 40, 26, 128, 8, 63, 42, 202, 72, 103, 97, 160, 50, 61, 0, 0, 0, 198, 27, 64, 9, 63, 171, 67, 
  186, 156, 30, 204, 73, 61, 0, 0, 0, 114, 29, 0, 10, 63, 219, 245, 115, 129, 211, 235, 65, 61, 0, 0, 0, 42, 31, 192, 10, 63, 146, 26, 71, 84, 
  105, 175, 65, 61, 0, 0, 0, 162, 32, 96, 11, 63, 137, 75, 159, 213, 139, 168, 68, 61, 0, 0, 0, 114, 34, 32, 12, 63, 230, 68, 112, 178, 96, 
  113, 19, 61, 0, 0, 0, 76, 36, 224, 12, 63, 252, 242, 126, 201, 246, 215, 71, 61, 0, 0, 0, 52, 38, 160, 13, 63, 178, 13, 187, 225, 5, 230, 68, 
  61, 0, 0, 0, 212, 39, 64, 14, 63, 207, 235, 212, 23, 132, 157, 69, 61, 0, 0, 0, 212, 41, 0, 15, 63, 39, 80, 240, 5, 127, 202, 245, 60, 0, 0, 
  0, 222, 43, 192, 15, 63, 102, 245, 52, 194, 177, 99, 67, 61, 0, 0, 0, 251, 22, 64, 16, 63, 113, 87, 3, 209, 110, 123, 59, 61, 0, 0, 0, 223, 
  23, 144, 16, 63, 239, 103, 67, 32, 158, 105, 56, 61, 0, 0, 0, 246, 24, 240, 16, 63, 24, 17, 88, 217, 75, 146, 68, 61, 0, 0, 0, 20, 26, 80, 
  17, 63, 71, 59, 177, 14, 232, 82, 34, 61, 0, 0, 0, 55, 27, 176, 17, 63, 160, 56, 206, 129, 51, 60, 76, 61, 0, 0, 0, 97, 28, 16, 18, 63, 13, 
  169, 114, 70, 210, 136, 75, 61, 0, 0, 0, 94, 29, 96, 18, 63, 239, 95, 5, 85, 201, 31, 78, 61, 0, 0, 0, 148, 30, 192, 18, 63, 194, 59, 127, 
  84, 138, 225, 54, 61, 0, 0, 0, 208, 31, 32, 19, 63, 212, 154, 17, 198, 242, 203, 233, 60, 0, 0, 0, 17, 33, 128, 19, 63, 113, 152, 87, 42, 35, 
  3, 77, 61, 0, 0, 0, 34, 34, 208, 19, 63, 161, 106, 185, 10, 130, 92, 77, 61, 0, 0, 0, 112, 35, 48, 20, 63, 124, 73, 55, 90, 35, 246, 47, 61, 
  0, 0, 0, 195, 36, 144, 20, 63, 94, 185, 27, 230, 97, 68, 74, 61, 0, 0, 0, 29, 38, 240, 20, 63, 240, 194, 62, 44, 39, 49, 68, 61, 0, 0, 0, 66, 
  39, 64, 21, 63, 19, 129, 58, 158, 43, 78, 66, 61, 0, 0, 0, 167, 40, 160, 21, 63, 128, 49, 122, 173, 186, 64, 74, 61, 0, 0, 0, 19, 42, 0, 22, 
  63, 139, 152, 177, 241, 254, 178, 51, 61, 0, 0, 0, 133, 43, 96, 22, 63, 119, 147, 85, 52, 63, 137, 1, 61, 0, 0, 0, 252, 44, 192, 22, 63, 68, 
  239, 179, 15, 18, 254, 79, 61, 0, 0, 0, 59, 46, 16, 23, 63, 36, 209, 98, 193, 130, 0, 18, 61, 0, 0, 0, 190, 47, 112, 23, 63, 103, 41, 40, 91, 
  124, 88, 62, 61, 0, 0, 0, 72, 49, 208, 23, 63, 172, 62, 103, 86, 249, 248, 29, 61, 0, 0, 0, 215, 50, 48, 24, 63, 19, 79, 222, 66, 205, 248, 
  79, 61, 0, 0, 0, 42, 52, 128, 24, 63, 98, 80, 145, 4, 65, 248, 131, 60, 0, 0, 0, 197, 53, 224, 24, 63, 129, 14, 173, 101, 167, 132, 52, 61, 
  0, 0, 0, 102, 55, 64, 25, 63, 124, 91, 123, 130, 126, 42, 76, 61, 0, 0, 0, 14, 57, 160, 25, 63, 254, 165, 25, 230, 217, 185, 69, 61, 0, 0, 0, 
  116, 58, 240, 25, 63, 71, 93, 214, 226, 253, 137, 67, 61, 0, 0, 0, 39, 60, 80, 26, 63, 204, 123, 109, 187, 117, 33, 75, 61, 0, 0, 0, 225, 61, 
  176, 26, 63, 128, 10, 118, 92, 207, 192, 52, 61, 0, 0, 0, 161, 63, 16, 27, 63, 165, 233, 211, 230, 218, 110, 4, 61, 0, 0, 0, 102, 65, 112, 
  27, 63, 252, 123, 55, 175, 33, 213, 79, 61, 0, 0, 0, 230, 66, 192, 27, 63, 253, 27, 171, 230, 159, 245, 12, 61, 0, 0, 0, 183, 68, 32, 28, 63, 
  181, 61, 117, 204, 32, 205, 60, 61, 0, 0, 0, 143, 70, 128, 28, 63, 204, 105, 38, 169, 242, 45, 21, 61, 0, 0, 0, 108, 72, 224, 28, 63, 215, 
  245, 111, 190, 253, 140, 78, 61, 0, 0, 0, 255, 73, 48, 29, 63, 73, 84, 36, 55, 182, 81, 78, 61, 0, 0, 0, 233, 75, 144, 29, 63, 208, 157, 218, 
  205, 92, 133, 48, 61, 0, 0, 0, 216, 77, 240, 29, 63, 48, 116, 208, 151, 1, 220, 73, 61, 0, 0, 0, 206, 79, 80, 30, 63, 10, 226, 39, 189, 201, 
  29, 67, 61, 0, 0, 0, 117, 81, 160, 30, 63, 164, 254, 52, 37, 64, 174, 64, 61, 0, 0, 0, 118, 83, 0, 31, 63, 42, 173, 10, 113, 119, 250, 71, 
  61, 0, 0, 0, 126, 85, 96, 31, 63, 75, 32, 19, 225, 180, 189, 43, 61, 0, 0, 0, 139, 87, 192, 31, 63, 70, 210, 80, 110, 59, 141, 77, 61, 0, 0, 
  128, 207, 44, 16, 32, 63, 233, 93, 161, 6, 252, 211, 75, 61, 0, 0, 128, 175, 45, 56, 32, 63, 201, 198, 142, 73, 161, 147, 77, 61, 0, 0, 128, 
  191, 46, 104, 32, 63, 240, 167, 53, 249, 109, 203, 51, 61, 0, 0, 0, 210, 47, 152, 32, 63, 218, 207, 32, 153, 8, 225, 77, 61, 0, 0, 0, 232, 
  48, 200, 32, 63, 172, 177, 166, 18, 176, 133, 73, 61, 0, 0, 0, 210, 49, 240, 32, 63, 144, 34, 186, 185, 225, 19, 73, 61, 0, 0, 0, 238, 50, 
  32, 33, 63, 188, 237, 128, 121, 165, 36, 22, 61, 0, 0, 128, 12, 52, 80, 33, 63, 243, 95, 18, 9, 231, 30, 68, 61, 0, 0, 128, 46, 53, 128, 33, 
  63, 93, 139, 244, 117, 229, 69, 58, 61, 0, 0, 128, 34, 54, 168, 33, 63, 108, 138, 35, 30, 221, 1, 53, 61, 0, 0, 0, 74, 55, 216, 33, 63, 44, 
  170, 166, 30, 188, 145, 65, 61, 0, 0, 0, 117, 56, 8, 34, 63, 176, 247, 33, 121, 35, 35, 227, 60, 0, 0, 128, 162, 57, 56, 34, 63, 244, 31, 
  120, 208, 121, 177, 70, 61, 0, 0, 128, 211, 58, 104, 34, 63, 98, 67, 19, 218, 157, 192, 68, 61, 0, 0, 0, 212, 59, 144, 34, 63, 117, 1, 229, 
  29, 227, 82, 70, 61, 0, 0, 0, 11, 61, 192, 34, 63, 50, 138, 214, 220, 119, 125, 19, 61, 0, 0, 128, 68, 62, 240, 34, 63, 2, 204, 64, 40, 251, 
  54, 70, 61, 0, 0, 128, 129, 63, 32, 35, 63, 244, 39, 156, 151, 225, 168, 65, 61, 0, 0, 0, 140, 64, 72, 35, 63, 52, 51, 22, 132, 191, 13, 65, 
  61, 0, 0, 128, 206, 65, 120, 35, 63, 117, 78, 125, 42, 4, 142, 74, 61, 0, 0, 128, 20, 67, 168, 35, 63, 41, 190, 114, 55, 89, 114, 55, 61, 0, 
  0, 128, 93, 68, 216, 35, 63, 29, 3, 140, 46, 75, 61, 34, 61, 0, 0, 0, 114, 69, 0, 36, 63, 6, 173, 157, 202, 114, 128, 12, 61, 0, 0, 128, 192, 
  70, 48, 36, 63, 51, 61, 49, 238, 131, 90, 49, 61, 0, 0, 0, 18, 72, 96, 36, 63, 104, 124, 139, 8, 196, 61, 71, 61, 0, 0, 0, 103, 73, 144, 36, 
  63, 225, 234, 220, 169, 78, 243, 58, 61, 0, 0, 0, 191, 74, 192, 36, 63, 133, 52, 101, 160, 11, 194, 54, 61, 0, 0, 0, 224, 75, 232, 36, 63, 
  255, 227, 123, 132, 60, 166, 57, 61, 0, 0, 128, 61, 77, 24, 37, 63, 117, 89, 165, 80, 119, 202, 72, 61, 0, 0, 128, 158, 78, 72, 37, 63, 187, 
  129, 19, 45, 42, 219, 56, 61, 0, 0, 128, 2, 80, 120, 37, 63, 131, 121, 190, 31, 70, 242, 46, 61, 0, 0, 128, 45, 81, 160, 37, 63, 92, 57, 12, 
  196, 59, 21, 44, 61, 0, 0, 0, 151, 82, 208, 37, 63, 50, 194, 57, 90, 252, 100, 64, 61, 0, 0, 0, 4, 84, 0, 38, 63, 126, 89, 75, 124, 31, 13, 
  7, 61, 0, 0, 128, 115, 85, 48, 38, 63, 87, 196, 187, 189, 233, 40, 74, 61, 0, 0, 128, 168, 86, 88, 38, 63, 243, 82, 194, 236, 137, 73, 71, 
  61, 0, 0, 0, 30, 88, 136, 38, 63, 87, 29, 192, 15, 9, 19, 78, 61, 0, 0, 0, 151, 89, 184, 38, 63, 3, 132, 103, 200, 39, 18, 57, 61, 0, 0, 0, 
  19, 91, 232, 38, 63, 13, 20, 68, 242, 34, 94, 21, 61, 0, 0, 0, 16, 210, 15, 23, 191, 238, 154, 50, 41, 164, 202, 36, 189, 0, 0, 0, 206, 210, 
  223, 22, 191, 55, 220, 98, 133, 109, 185, 76, 189, 0, 0, 0, 77, 211, 191, 22, 191, 184, 191, 157, 155, 225, 19, 40, 189, 0, 0, 0, 9, 212, 
  143, 22, 191, 197, 28, 1, 83, 164, 193, 52, 189, 0, 0, 0, 195, 212, 95, 22, 191, 188, 9, 62, 196, 26, 214, 76, 189, 0, 0, 0, 124, 213, 47, 
  22, 191, 186, 168, 12, 249, 206, 100, 77, 189, 0, 0, 0, 52, 214, 255, 21, 191, 103, 194, 177, 19, 215, 25, 56, 189, 0, 0, 0, 234, 214, 207, 
  21, 191, 50, 176, 29, 113, 218, 156, 49, 189, 0, 0, 0, 158, 215, 159, 21, 191, 113, 97, 26, 199, 80, 169, 67, 189, 0, 0, 0, 81, 216, 111, 21, 
  191, 185, 0, 206, 238, 37, 59, 57, 189, 0, 0, 0, 2, 217, 63, 21, 191, 18, 231, 95, 139, 48, 171, 67, 189, 0, 0, 0, 119, 217, 31, 21, 191, 52, 
  103, 37, 54, 231, 165, 76, 189, 0, 0, 0, 38, 218, 239, 20, 191, 77, 146, 156, 59, 107, 136, 64, 189, 0, 0, 0, 211, 218, 191, 20, 191, 56, 
  170, 49, 255, 65, 132, 66, 189, 0, 0, 0, 127, 219, 143, 20, 191, 49, 196, 117, 22, 66, 203, 20, 189, 0, 0, 0, 41, 220, 95, 20, 191, 141, 187, 
  174, 11, 89, 251, 248, 188, 0, 0, 0, 209, 220, 47, 20, 191, 243, 147, 142, 163, 44, 31, 58, 189, 0, 0, 0, 120, 221, 255, 19, 191, 209, 46, 
  213, 131, 94, 194, 45, 189, 0, 0, 0, 29, 222, 207, 19, 191, 243, 129, 160, 239, 182, 213, 63, 189, 0, 0, 0, 138, 222, 175, 19, 191, 7, 191, 
  242, 212, 157, 216, 73, 189, 0, 0, 0, 45, 223, 127, 19, 191, 180, 19, 58, 93, 61, 79, 62, 189, 0, 0, 0, 206, 223, 79, 19, 191, 35, 119, 95, 
  106, 217, 143, 66, 189, 0, 0, 0, 110, 224, 31, 19, 191, 165, 144, 134, 40, 43, 69, 32, 189, 0, 0, 0, 12, 225, 239, 18, 191, 45, 234, 86, 126, 
  124, 95, 29, 189, 0, 0, 0, 168, 225, 191, 18, 191, 235, 29, 66, 125, 196, 95, 65, 189, 0, 0, 0, 67, 226, 143, 18, 191, 75, 33, 220, 168, 140, 
  89, 58, 189, 0, 0, 0, 220, 226, 95, 18, 191, 20, 15, 53, 215, 241, 18, 71, 189, 0, 0, 0, 116, 227, 47, 18, 191, 225, 67, 250, 142, 135, 36, 
  62, 189, 0, 0, 0, 216, 227, 15, 18, 191, 240, 249, 35, 238, 255, 173, 72, 189, 0, 0, 0, 109, 228, 223, 17, 191, 150, 45, 236, 10, 224, 129, 
  77, 189, 0, 0, 0, 1, 229, 175, 17, 191, 177, 86, 153, 239, 221, 110, 64, 189, 0, 0, 0, 147, 229, 127, 17, 191, 81, 85, 16, 94, 246, 116, 65, 
  189, 0, 0, 0, 36, 230, 79, 17, 191, 17, 19, 183, 6, 195, 132, 242, 188, 0, 0, 0, 178, 230, 31, 17, 191, 195, 190, 237, 223, 105, 204, 77, 
  189, 0, 0, 0, 64, 231, 239, 16, 191, 75, 170, 56, 238, 124, 59, 50, 189, 0, 0, 0, 204, 231, 191, 16, 191, 64, 193, 40, 253, 4, 65, 20, 189, 
  0, 0, 0, 86, 232, 143, 16, 191, 149, 166, 214, 54, 26, 23, 52, 189, 0, 0, 0, 177, 232, 111, 16, 191, 205, 6, 234, 172, 160, 84, 67, 189, 0, 
  0, 0, 57, 233, 63, 16, 191, 38, 117, 230, 250, 177, 177, 46, 189, 0, 0, 0, 191, 233, 15, 16, 191, 3, 126, 70, 252, 115, 58, 52, 189, 0, 0, 0, 
  134, 212, 191, 15, 191, 202, 14, 9, 237, 5, 167, 74, 189, 0, 0, 0, 140, 213, 95, 15, 191, 142, 222, 76, 13, 205, 73, 73, 189, 0, 0, 0, 144, 
  214, 255, 14, 191, 61, 189, 64, 131, 48, 22, 40, 189, 0, 0, 0, 144, 215, 159, 14, 191, 166, 36, 134, 46, 253, 71, 251, 188, 0, 0, 0, 140, 
  216, 63, 14, 191, 125, 134, 51, 82, 202, 143, 51, 189, 0, 0, 0, 134, 217, 223, 13, 191, 33, 124, 46, 52, 20, 207, 249, 188, 0, 0, 0, 42, 218, 
  159, 13, 191, 224, 182, 132, 125, 130, 136, 51, 189, 0, 0, 0, 30, 219, 63, 13, 191, 71, 34, 106, 109, 10, 62, 59, 189, 0, 0, 0, 14, 220, 223, 
  12, 191, 134, 42, 223, 193, 174, 146, 79, 189, 0, 0, 0, 252, 220, 127, 12, 191, 48, 13, 32, 162, 58, 159, 79, 189, 0, 0, 0, 232, 221, 31, 12, 
  191, 159, 155, 173, 50, 75, 137, 59, 189, 0, 0, 0, 208, 222, 191, 11, 191, 81, 96, 196, 210, 216, 5, 52, 189, 0, 0, 0, 180, 223, 95, 11, 191, 
  21, 167, 32, 212, 11, 90, 68, 189, 0, 0, 0, 150, 224, 255, 10, 191, 15, 169, 224, 54, 1, 148, 57, 189, 0, 0, 0, 42, 225, 191, 10, 191, 187, 
  134, 175, 242, 166, 176, 70, 189, 0, 0, 0, 6, 226, 95, 10, 191, 8, 84, 51, 202, 162, 244, 75, 189, 0, 0, 0, 224, 226, 255, 9, 191, 147, 77, 
  46, 177, 214, 162, 62, 189, 0, 0, 0, 182, 227, 159, 9, 191, 64, 248, 183, 95, 253, 198, 64, 189, 0, 0, 0, 138, 228, 63, 9, 191, 22, 49, 156, 
  92, 104, 85, 229, 188, 0, 0, 0, 88, 229, 223, 8, 191, 195, 231, 162, 223, 112, 252, 77, 189, 0, 0, 0, 38, 230, 127, 8, 191, 133, 199, 74, 
  184, 151, 120, 51, 189, 0, 0, 0, 240, 230, 31, 8, 191, 215, 210, 172, 198, 26, 167, 28, 189, 0, 0, 0, 182, 231, 191, 7, 191, 120, 224, 29, 
  47, 104, 12, 55, 189, 0, 0, 0, 56, 232, 127, 7, 191, 76, 157, 199, 118, 93, 24, 69, 189, 0, 0, 0, 250, 232, 31, 7, 191, 153, 86, 152, 221, 
  12, 187, 51, 189, 0, 0, 0, 184, 233, 191, 6, 191, 1, 179, 66, 6, 192, 118, 57, 189, 0, 0, 0, 114, 234, 95, 6, 191, 231, 99, 161, 245, 230, 
  177, 77, 189, 0, 0, 0, 42, 235, 255, 5, 191, 150, 53, 38, 8, 24, 193, 76, 189, 0, 0, 0, 224, 235, 159, 5, 191, 113, 209, 18, 249, 223, 209, 
  51, 189, 0, 0, 0, 146, 236, 63, 5, 191, 58, 26, 145, 82, 174, 165, 36, 189, 0, 0, 0, 64, 237, 223, 4, 191, 220, 142, 159, 36, 15, 5, 61, 189, 
  0, 0, 0, 236, 237, 127, 4, 191, 14, 75, 146, 221, 2, 209, 39, 189, 0, 0, 0, 92, 238, 63, 4, 191, 129, 208, 170, 123, 149, 98, 62, 189, 0, 0, 
  0, 2, 239, 223, 3, 191, 160, 242, 36, 69, 173, 118, 67, 189, 0, 0, 0, 166, 239, 127, 3, 191, 73, 233, 119, 56, 145, 82, 39, 189, 0, 0, 0, 70, 
  240, 31, 3, 191, 71, 248, 95, 106, 178, 44, 41, 189, 0, 0, 0, 226, 240, 191, 2, 191, 174, 43, 106, 236, 66, 218, 68, 189, 0, 0, 0, 124, 241, 
  95, 2, 191, 11, 96, 107, 5, 228, 129, 65, 189, 0, 0, 0, 18, 242, 255, 1, 191, 37, 39, 114, 167, 12, 66, 76, 189, 0, 0, 0, 166, 242, 159, 1, 
  191, 9, 188, 84, 148, 185, 26, 69, 189, 0, 0, 0, 6, 243, 95, 1, 191, 17, 18, 198, 250, 2, 71, 79, 189, 0, 0, 0, 150, 243, 255, 0, 191, 227, 
  35, 30, 105, 191, 204, 35, 189, 0, 0, 0, 32, 244, 159, 0, 191, 59, 138, 222, 94, 216, 183, 72, 189, 0, 0, 0, 168, 244, 63, 0, 191, 54, 40, 
  96, 74, 249, 148, 74, 189, 0, 0, 0, 92, 234, 191, 255, 190, 182, 72, 66, 189, 30, 21, 53, 189, 0, 0, 0, 96, 235, 255, 254, 190, 96, 222, 235, 
  186, 46, 49, 49, 189, 0, 0, 0, 92, 236, 63, 254, 190, 81, 168, 178, 8, 14, 191, 68, 189, 0, 0, 0, 84, 237, 127, 253, 190, 221, 60, 86, 68, 
  224, 251, 61, 189, 0, 0, 0, 68, 238, 191, 252, 190, 77, 207, 178, 107, 58, 85, 71, 189, 0, 0, 0, 228, 238, 63, 252, 190, 20, 21, 158, 44, 39, 
  179, 2, 189, 0, 0, 0, 200, 239, 127, 251, 190, 184, 104, 149, 215, 205, 85, 70, 189, 0, 0, 0, 168, 240, 191, 250, 190, 85, 153, 162, 198, 
  200, 152, 73, 189, 0, 0, 0, 132, 241, 255, 249, 190, 116, 144, 135, 3, 64, 232, 53, 189, 0, 0, 0, 88, 242, 63, 249, 190, 24, 243, 149, 149, 
  160, 207, 52, 189, 0, 0, 0, 36, 243, 127, 248, 190, 134, 224, 137, 99, 214, 243, 71, 189, 0, 0, 0, 236, 243, 191, 247, 190, 121, 223, 209, 
  13, 47, 152, 67, 189, 0, 0, 0, 172, 244, 255, 246, 190, 199, 7, 116, 11, 215, 84, 77, 189, 0, 0, 0, 104, 245, 63, 246, 190, 233, 25, 65, 30, 
  203, 41, 69, 189, 0, 0, 0, 224, 245, 191, 245, 190, 122, 229, 176, 99, 207, 168, 78, 189, 0, 0, 0, 148, 246, 255, 244, 190, 123, 134, 249, 
  209, 45, 135, 26, 189, 0, 0, 0, 60, 247, 63, 244, 190, 71, 134, 35, 128, 63, 17, 70, 189, 0, 0, 0, 224, 247, 127, 243, 190, 166, 125, 45, 
  119, 217, 233, 70, 189, 0, 0, 0, 128, 248, 191, 242, 190, 12, 119, 177, 132, 193, 106, 39, 189, 0, 0, 0, 24, 249, 255, 241, 190, 81, 228, 
  120, 255, 7, 30, 23, 189, 0, 0, 0, 168, 249, 63, 241, 190, 246, 189, 136, 42, 16, 10, 60, 189, 0, 0, 0, 52, 250, 127, 240, 190, 168, 228, 
  233, 139, 9, 250, 44, 189, 0, 0, 0, 112, 245, 127, 239, 190, 126, 220, 190, 85, 89, 32, 61, 189, 0, 0, 0, 24, 246, 127, 238, 190, 212, 195, 
  209, 203, 154, 183, 71, 189, 0, 0, 0, 16, 247, 255, 236, 190, 130, 133, 155, 255, 112, 184, 55, 189, 0, 0, 0, 248, 247, 127, 235, 190, 109, 
  221, 56, 16, 251, 49, 60, 189, 0, 0, 0, 208, 248, 255, 233, 190, 39, 162, 138, 166, 230, 109, 78, 189, 0, 0, 0, 160, 249, 127, 232, 190, 153, 
  230, 228, 156, 240, 218, 76, 189, 0, 0, 0, 104, 250, 255, 230, 190, 75, 233, 238, 89, 48, 192, 50, 189, 0, 0, 0, 32, 251, 127, 229, 190, 204, 
  159, 113, 196, 208, 234, 31, 189, 0, 0, 0, 200, 251, 255, 227, 190, 173, 118, 233, 66, 102, 101, 57, 189, 0, 0, 0, 48, 252, 255, 226, 190, 
  37, 25, 178, 157, 50, 199, 70, 189, 0, 0, 0, 200, 252, 127, 225, 190, 206, 165, 23, 69, 171, 158, 56, 189, 0, 0, 0, 160, 250, 255, 223, 190, 
  215, 96, 165, 61, 14, 223, 63, 189, 0, 0, 0, 160, 251, 255, 220, 190, 203, 251, 17, 69, 61, 124, 10, 189, 0, 0, 0, 128, 252, 255, 217, 190, 
  117, 223, 19, 77, 136, 128, 7, 189, 0, 0, 0, 64, 253, 255, 214, 190, 153, 174, 57, 228, 163, 192, 62, 189, 0, 0, 0, 240, 253, 255, 211, 190, 
  1, 206, 250, 187, 57, 193, 54, 189, 0, 0, 0, 128, 254, 255, 208, 190, 107, 23, 60, 10, 230, 120, 69, 189, 0, 0, 0, 0, 254, 255, 203, 190, 
  242, 131, 67, 113, 84, 82, 59, 189, 0, 0, 0, 128, 254, 255, 199, 190, 187, 248, 226, 133, 225, 100, 71, 189, 0, 0, 0, 32, 255, 255, 193, 190, 
  166, 18, 71, 216, 192, 103, 76, 189, 0, 0, 0, 64, 255, 255, 183, 190, 95, 104, 208, 13, 37, 5, 63, 189, 0, 0, 0, 128, 255, 255, 167, 190, 12, 
  14, 142, 83, 83, 181, 64, 189, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 22, 184, 179, 98, 212, 127, 196, 63, 238, 87, 100, 150, 166, 
  195, 121, 62, 99, 180, 139, 42, 71, 80, 181, 191, 7, 65, 105, 70, 67, 46, 214, 191, 0, 0, 0, 0, 0, 0, 240, 63, 0, 0, 0, 0, 0, 0, 0, 0, 53, 
  51, 251, 169, 61, 22, 240, 63, 183, 205, 184, 154, 41, 97, 155, 60, 97, 128, 119, 62, 154, 44, 240, 63, 93, 8, 91, 83, 131, 144, 113, 188, 
  133, 127, 110, 232, 21, 67, 240, 63, 110, 201, 119, 25, 28, 163, 144, 188, 116, 133, 21, 211, 176, 89, 240, 63, 101, 180, 117, 164, 226, 115, 
  141, 60, 222, 246, 221, 41, 107, 112, 240, 63, 38, 60, 177, 226, 223, 145, 140, 188, 200, 155, 117, 24, 69, 135, 240, 63, 255, 132, 178, 75, 
  190, 134, 97, 60, 131, 243, 198, 202, 62, 158, 240, 63, 53, 97, 49, 24, 120, 72, 145, 60, 15, 137, 249, 108, 88, 181, 240, 63, 10, 97, 220, 
  74, 46, 166, 152, 60, 247, 71, 114, 43, 146, 204, 240, 63, 113, 79, 226, 22, 220, 30, 144, 60, 162, 209, 211, 50, 236, 227, 240, 63, 82, 123, 
  197, 39, 23, 58, 64, 60, 27, 211, 254, 175, 102, 251, 240, 63, 123, 189, 78, 196, 237, 155, 107, 188, 81, 91, 18, 208, 1, 19, 241, 63, 57, 
  155, 68, 57, 16, 197, 150, 188, 204, 49, 108, 192, 189, 42, 241, 63, 199, 165, 108, 179, 20, 181, 81, 188, 224, 45, 169, 174, 154, 66, 241, 
  63, 158, 54, 241, 154, 191, 47, 147, 188, 81, 142, 165, 200, 152, 90, 241, 63, 9, 171, 238, 185, 106, 64, 130, 60, 123, 81, 125, 60, 184, 
  114, 241, 63, 117, 138, 215, 185, 65, 144, 129, 188, 234, 141, 140, 56, 249, 138, 241, 63, 107, 15, 151, 209, 35, 16, 145, 188, 117, 203, 
  111, 235, 91, 163, 241, 63, 228, 104, 73, 123, 76, 91, 142, 60, 212, 92, 4, 132, 224, 187, 241, 63, 7, 246, 46, 53, 134, 83, 153, 188, 170, 
  185, 104, 49, 135, 212, 241, 63, 60, 100, 162, 0, 110, 1, 158, 60, 29, 217, 252, 34, 80, 237, 241, 63, 139, 183, 123, 2, 152, 223, 145, 188, 
  214, 140, 98, 136, 59, 6, 242, 63, 148, 132, 74, 129, 117, 199, 141, 60, 150, 220, 125, 145, 73, 31, 242, 63, 237, 165, 148, 148, 126, 169, 
  130, 60, 56, 98, 117, 110, 122, 56, 242, 63, 114, 5, 199, 182, 126, 176, 153, 60, 63, 166, 178, 79, 206, 81, 242, 63, 164, 244, 244, 190, 85, 
  193, 138, 60, 221, 124, 226, 101, 69, 107, 242, 63, 217, 233, 64, 153, 51, 189, 130, 60, 129, 99, 245, 225, 223, 132, 242, 63, 125, 13, 63, 
  140, 58, 76, 154, 188, 225, 222, 31, 245, 157, 158, 242, 63, 85, 18, 173, 175, 232, 18, 134, 60, 144, 217, 218, 208, 127, 184, 242, 63, 163, 
  26, 56, 214, 220, 10, 65, 188, 11, 3, 228, 166, 133, 210, 242, 63, 212, 65, 219, 84, 71, 2, 144, 60, 86, 47, 62, 169, 175, 236, 242, 63, 131, 
  35, 213, 69, 15, 202, 113, 60, 21, 183, 49, 10, 254, 6, 243, 63, 228, 130, 49, 210, 106, 244, 134, 60, 49, 216, 76, 252, 112, 33, 243, 63, 
  124, 4, 24, 142, 231, 156, 138, 60, 255, 22, 100, 178, 8, 60, 243, 63, 165, 89, 54, 132, 33, 39, 147, 60, 241, 159, 146, 95, 197, 86, 243, 
  63, 40, 70, 78, 92, 238, 92, 139, 188, 203, 169, 58, 55, 167, 113, 243, 63, 225, 234, 66, 191, 234, 58, 150, 188, 102, 216, 5, 109, 174, 140, 
  243, 63, 188, 4, 153, 60, 141, 149, 158, 188, 247, 159, 229, 52, 219, 167, 243, 63, 226, 245, 97, 214, 54, 228, 117, 188, 229, 168, 19, 195, 
  45, 195, 243, 63, 195, 41, 93, 55, 248, 255, 158, 188, 34, 52, 18, 76, 166, 222, 243, 63, 187, 158, 240, 17, 9, 218, 138, 60, 28, 128, 172, 
  4, 69, 250, 243, 63, 243, 249, 86, 249, 35, 208, 151, 188, 42, 46, 247, 33, 10, 22, 244, 63, 120, 146, 48, 28, 105, 243, 94, 188, 151, 168, 
  80, 217, 245, 49, 244, 63, 152, 121, 95, 227, 221, 199, 129, 188, 45, 137, 97, 96, 8, 78, 244, 63, 207, 128, 239, 4, 122, 155, 72, 60, 87, 0, 
  29, 237, 65, 106, 244, 63, 118, 138, 100, 209, 75, 148, 156, 60, 208, 60, 193, 181, 162, 134, 244, 63, 240, 98, 144, 182, 163, 193, 115, 60, 
  222, 211, 215, 240, 42, 163, 244, 63, 86, 190, 209, 243, 98, 203, 153, 60, 39, 42, 54, 213, 218, 191, 244, 63, 226, 66, 236, 175, 151, 67, 
  125, 60, 13, 221, 253, 153, 178, 220, 244, 63, 51, 120, 106, 188, 219, 236, 152, 60, 167, 44, 157, 118, 178, 249, 244, 63, 227, 87, 89, 210, 
  9, 179, 148, 188, 66, 102, 207, 162, 218, 22, 245, 63, 238, 147, 189, 105, 133, 118, 143, 188, 130, 79, 157, 86, 43, 52, 245, 63, 172, 60, 
  177, 29, 190, 122, 128, 188, 15, 146, 93, 202, 164, 81, 245, 63, 154, 229, 237, 239, 156, 104, 141, 188, 218, 39, 181, 54, 71, 111, 245, 63, 
  172, 147, 29, 1, 44, 187, 153, 60, 253, 199, 151, 212, 18, 141, 245, 63, 231, 29, 154, 91, 225, 149, 130, 60, 41, 84, 72, 221, 7, 171, 245, 
  63, 172, 71, 70, 5, 76, 50, 150, 60, 183, 70, 89, 138, 38, 201, 245, 63, 162, 134, 105, 129, 27, 75, 60, 60, 72, 33, 173, 21, 111, 231, 245, 
  63, 93, 230, 128, 48, 249, 166, 155, 60, 9, 220, 118, 185, 225, 5, 246, 63, 71, 222, 86, 155, 66, 226, 147, 188, 133, 85, 58, 176, 126, 36, 
  246, 63, 150, 180, 64, 126, 193, 131, 147, 188, 32, 195, 204, 52, 70, 67, 246, 63, 50, 137, 157, 117, 60, 72, 140, 188, 37, 34, 85, 130, 56, 
  98, 246, 63, 51, 28, 89, 135, 9, 182, 155, 188, 115, 169, 76, 212, 85, 129, 246, 63, 100, 62, 247, 68, 174, 56, 96, 60, 205, 59, 127, 102, 
  158, 160, 246, 63, 85, 100, 178, 19, 52, 221, 155, 188, 191, 218, 11, 117, 18, 192, 246, 63, 12, 11, 255, 103, 86, 137, 114, 188, 47, 26, 
  101, 60, 178, 223, 246, 63, 170, 136, 60, 104, 58, 190, 107, 188, 132, 148, 81, 249, 125, 255, 246, 63, 246, 14, 134, 37, 15, 60, 136, 188, 
  116, 95, 236, 232, 117, 31, 247, 63, 153, 122, 136, 134, 71, 110, 129, 188, 116, 129, 165, 72, 154, 63, 247, 63, 59, 213, 101, 108, 217, 168, 
  144, 188, 201, 103, 66, 86, 235, 95, 247, 63, 211, 109, 49, 87, 89, 36, 144, 188, 63, 93, 222, 79, 105, 128, 247, 63, 44, 22, 2, 10, 184, 
  102, 152, 60, 135, 1, 235, 115, 20, 161, 247, 63, 47, 153, 4, 238, 119, 21, 132, 188, 50, 193, 48, 1, 237, 193, 247, 63, 213, 77, 22, 209, 
  76, 18, 159, 60, 98, 78, 207, 54, 243, 226, 247, 63, 126, 121, 21, 186, 2, 93, 112, 60, 18, 26, 62, 84, 39, 4, 248, 63, 42, 151, 109, 98, 
  134, 124, 146, 188, 19, 206, 76, 153, 137, 37, 248, 63, 215, 50, 21, 212, 29, 76, 157, 188, 173, 199, 35, 70, 26, 71, 248, 63, 251, 205, 65, 
  163, 132, 214, 136, 188, 237, 146, 68, 155, 217, 104, 248, 63, 186, 246, 212, 155, 248, 198, 159, 188, 153, 102, 138, 217, 199, 138, 248, 63, 
  58, 181, 124, 243, 194, 148, 153, 60, 219, 160, 42, 66, 229, 172, 248, 63, 38, 75, 134, 86, 241, 233, 150, 60, 140, 68, 181, 22, 50, 207, 
  248, 63, 170, 227, 233, 50, 94, 213, 112, 188, 54, 119, 21, 153, 174, 241, 248, 63, 108, 151, 227, 162, 19, 204, 133, 60, 198, 255, 145, 11, 
  91, 20, 249, 63, 35, 37, 88, 46, 121, 214, 157, 188, 229, 197, 205, 176, 55, 55, 249, 63, 187, 126, 181, 129, 199, 95, 103, 188, 15, 82, 200, 
  203, 68, 90, 249, 63, 57, 240, 165, 150, 124, 75, 118, 188, 80, 78, 222, 159, 130, 125, 249, 63, 208, 133, 27, 124, 91, 24, 157, 188, 186, 7, 
  202, 112, 241, 160, 249, 63, 50, 230, 206, 145, 189, 115, 145, 188, 144, 240, 163, 130, 145, 196, 249, 63, 190, 242, 113, 176, 70, 124, 124, 
  60, 35, 35, 227, 25, 99, 232, 249, 63, 110, 76, 230, 120, 202, 36, 120, 60, 101, 229, 93, 123, 102, 12, 250, 63, 50, 213, 28, 93, 73, 89, 
  147, 188, 51, 45, 74, 236, 155, 48, 250, 63, 171, 54, 220, 125, 92, 48, 150, 60, 93, 37, 62, 178, 3, 85, 250, 63, 225, 65, 141, 219, 110, 47, 
  157, 188, 88, 179, 48, 19, 158, 121, 250, 63, 198, 99, 197, 202, 126, 203, 155, 60, 191, 253, 121, 85, 107, 158, 250, 63, 49, 253, 247, 14, 
  201, 250, 144, 60, 122, 243, 211, 191, 107, 195, 250, 63, 208, 108, 231, 202, 52, 146, 143, 188, 173, 211, 90, 153, 159, 232, 250, 63, 129, 
  204, 93, 52, 205, 161, 151, 60, 102, 182, 141, 41, 7, 14, 251, 63, 36, 228, 128, 76, 245, 222, 155, 188, 251, 21, 79, 184, 162, 51, 251, 63, 
  7, 215, 132, 48, 94, 128, 98, 188, 58, 89, 229, 141, 114, 89, 251, 63, 227, 109, 186, 187, 223, 113, 156, 188, 71, 94, 251, 242, 118, 127, 
  251, 63, 58, 172, 84, 126, 79, 88, 117, 188, 74, 6, 161, 48, 176, 165, 251, 63, 46, 41, 84, 14, 211, 252, 158, 188, 210, 193, 75, 144, 30, 
  204, 251, 63, 132, 158, 45, 122, 208, 61, 130, 60, 9, 30, 215, 91, 194, 242, 251, 63, 114, 156, 107, 63, 202, 253, 158, 188, 156, 82, 133, 
  221, 155, 25, 252, 63, 221, 72, 80, 137, 101, 16, 129, 60, 122, 208, 255, 95, 171, 64, 252, 63, 10, 198, 131, 224, 55, 69, 155, 60, 75, 209, 
  87, 46, 241, 103, 252, 63, 172, 60, 72, 255, 77, 136, 146, 60, 181, 231, 6, 148, 109, 143, 252, 63, 68, 92, 128, 72, 188, 172, 113, 60, 105, 
  144, 239, 220, 32, 183, 252, 63, 219, 73, 233, 209, 203, 3, 117, 60, 250, 195, 93, 85, 11, 223, 252, 63, 114, 157, 130, 83, 59, 216, 141, 
  188, 124, 137, 7, 74, 45, 7, 253, 63, 156, 122, 121, 67, 55, 188, 156, 188, 242, 137, 13, 8, 135, 47, 253, 63, 119, 133, 157, 113, 123, 72, 
  157, 188, 135, 164, 251, 220, 24, 88, 253, 63, 6, 55, 91, 215, 2, 237, 130, 60, 152, 131, 201, 22, 227, 128, 253, 63, 232, 223, 237, 139, 
  193, 30, 145, 188, 133, 50, 219, 3, 230, 169, 253, 63, 50, 181, 109, 105, 0, 35, 156, 60, 96, 180, 1, 243, 33, 211, 253, 63, 194, 24, 240, 
  120, 87, 218, 146, 60, 95, 155, 123, 51, 151, 252, 253, 63, 91, 75, 24, 79, 205, 165, 145, 188, 41, 161, 245, 20, 70, 38, 254, 63, 150, 20, 
  122, 129, 39, 182, 151, 188, 246, 63, 139, 231, 46, 80, 254, 63, 143, 204, 169, 128, 137, 158, 131, 60, 131, 76, 199, 251, 81, 122, 254, 63, 
  225, 141, 12, 202, 34, 213, 146, 60, 218, 144, 164, 162, 175, 164, 254, 63, 147, 40, 156, 23, 35, 156, 158, 188, 241, 103, 142, 45, 72, 207, 
  254, 63, 140, 173, 17, 180, 243, 147, 156, 188, 39, 90, 97, 238, 27, 250, 254, 63, 176, 182, 164, 134, 244, 199, 157, 60, 151, 186, 107, 55, 
  43, 37, 255, 63, 67, 142, 13, 191, 165, 161, 147, 60, 64, 69, 110, 91, 118, 80, 255, 63, 138, 161, 216, 45, 225, 211, 153, 60, 20, 190, 156, 
  173, 253, 123, 255, 63, 9, 53, 6, 208, 18, 187, 157, 188, 216, 144, 158, 129, 193, 167, 255, 63, 30, 147, 165, 243, 83, 72, 135, 60, 241, 
  113, 143, 43, 194, 211, 255, 63, 231, 121, 101, 150, 116, 235, 98, 60, 108, 111, 103, 49, 48, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 240, 63, 0, 0, 0, 0, 0, 0, 240, 63, 51, 4, 0, 0, 0, 0, 0, 0, 51, 4, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 255, 
  7, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 128, 0, 0, 0, 0, 0, 0, 0, 0, 255, 255, 255, 255, 255, 255, 15, 0, 255, 255, 
  255, 255, 255, 255, 15, 0, 0, 0, 0, 0, 0, 192, 219, 63, 0, 0, 0, 0, 0, 192, 219, 63, 16, 248, 255, 255, 255, 255, 143, 66, 16, 248, 255, 255, 
  255, 255, 143, 66, 0, 0, 0, 128, 255, 255, 255, 127, 0, 0, 0, 128, 255, 255, 255, 127, 0, 120, 159, 80, 19, 68, 211, 63, 88, 179, 18, 31, 49, 
  239, 31, 61, 0, 0, 0, 0, 0, 0, 0, 0, 255, 255, 255, 255, 255, 255, 255, 255, 255, 255, 255, 255, 255, 255, 255, 255, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 240, 63, 0, 0, 0, 0, 0, 0, 240, 63, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 48, 67, 0, 0, 0, 0, 
  0, 0, 48, 67, 0, 0, 0, 0, 0, 0, 240, 255, 0, 0, 0, 0, 0, 0, 240, 127, 1, 0, 0, 0, 0, 0, 240, 127, 1, 0, 0, 0, 0, 0, 240, 127, 249, 206, 151, 
  198, 20, 137, 53, 64, 61, 129, 41, 100, 9, 147, 8, 192, 85, 132, 53, 106, 128, 201, 37, 192, 210, 53, 150, 220, 2, 106, 252, 63, 247, 153, 
  24, 126, 159, 171, 22, 64, 53, 177, 119, 220, 242, 122, 242, 191, 8, 65, 46, 191, 108, 122, 90, 63},
  {67, 0, 79, 0, 78, 0, 79, 0, 85, 0, 84, 0, 36, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 228, 10, 168, 3, 124, 63, 27, 
  247, 81, 45, 56, 5, 62, 61, 0, 0, 222, 182, 157, 87, 139, 63, 5, 48, 251, 254, 9, 107, 56, 61, 0, 128, 150, 222, 174, 112, 148, 63, 29, 225, 
  145, 12, 120, 252, 57, 61, 0, 0, 62, 142, 46, 218, 154, 63, 26, 112, 110, 158, 209, 27, 53, 61, 0, 192, 89, 247, 216, 173, 160, 63, 161, 0, 
  0, 9, 81, 42, 27, 61, 0, 0, 99, 198, 247, 250, 163, 63, 63, 245, 129, 241, 98, 54, 8, 61, 0, 192, 239, 89, 30, 23, 167, 63, 219, 84, 207, 63, 
  26, 189, 22, 61, 0, 0, 199, 2, 144, 62, 170, 63, 134, 211, 208, 200, 87, 210, 33, 61, 0, 64, 195, 45, 51, 50, 173, 63, 31, 68, 217, 248, 219, 
  122, 27, 61, 0, 160, 214, 112, 17, 40, 176, 63, 118, 80, 175, 40, 139, 243, 27, 61, 0, 96, 241, 236, 31, 156, 177, 63, 212, 85, 83, 30, 63, 
  224, 62, 61, 0, 192, 101, 253, 27, 21, 179, 63, 149, 103, 140, 4, 128, 226, 55, 61, 0, 96, 197, 128, 39, 147, 180, 63, 243, 165, 98, 205, 
  172, 196, 47, 61, 0, 128, 233, 94, 115, 5, 182, 63, 159, 125, 161, 35, 207, 195, 23, 61, 0, 160, 74, 141, 119, 107, 183, 63, 122, 110, 160, 
  18, 232, 3, 28, 61, 0, 192, 228, 78, 11, 214, 184, 63, 130, 76, 78, 204, 229, 0, 57, 61, 0, 64, 36, 34, 180, 51, 186, 63, 53, 87, 103, 52, 
  112, 241, 54, 61, 0, 128, 167, 84, 182, 149, 187, 63, 199, 78, 118, 36, 94, 14, 41, 61, 0, 224, 233, 2, 38, 234, 188, 63, 203, 203, 46, 130, 
  41, 209, 235, 60, 0, 160, 108, 193, 180, 66, 190, 63, 233, 77, 141, 243, 15, 229, 37, 61, 0, 96, 106, 177, 5, 141, 191, 63, 167, 119, 183, 
  162, 165, 142, 42, 61, 0, 32, 60, 197, 155, 109, 192, 63, 69, 250, 225, 238, 141, 129, 50, 61, 0, 0, 222, 172, 62, 13, 193, 63, 174, 240, 
  131, 203, 69, 138, 30, 61, 0, 208, 116, 21, 63, 184, 193, 63, 212, 255, 147, 241, 25, 11, 1, 61, 0, 208, 79, 5, 254, 81, 194, 63, 192, 119, 
  40, 64, 9, 172, 254, 60, 0, 224, 244, 28, 48, 247, 194, 63, 65, 99, 26, 13, 199, 245, 48, 61, 0, 80, 121, 15, 112, 148, 195, 63, 100, 114, 
  26, 121, 63, 233, 31, 61, 0, 160, 180, 83, 116, 41, 196, 63, 52, 75, 188, 197, 9, 206, 62, 61, 0, 192, 254, 250, 36, 202, 196, 63, 81, 104, 
  230, 66, 67, 32, 46, 61, 0, 48, 9, 18, 117, 98, 197, 63, 45, 23, 170, 179, 236, 223, 48, 61, 0, 0, 246, 26, 26, 242, 197, 63, 19, 97, 62, 45, 
  27, 239, 63, 61, 0, 0, 144, 22, 162, 141, 198, 63, 208, 153, 150, 252, 44, 148, 237, 60, 0, 0, 40, 108, 88, 32, 199, 63, 205, 84, 64, 98, 
  168, 32, 61, 61, 0, 80, 28, 255, 149, 180, 199, 63, 197, 51, 145, 104, 44, 1, 37, 61, 0, 160, 206, 102, 162, 63, 200, 63, 159, 35, 135, 134, 
  193, 198, 32, 61, 0, 240, 86, 12, 14, 204, 200, 63, 223, 160, 207, 161, 180, 227, 54, 61, 0, 208, 231, 239, 223, 89, 201, 63, 229, 224, 255, 
  122, 2, 32, 36, 61, 0, 192, 210, 71, 31, 233, 201, 63, 32, 36, 242, 108, 14, 51, 53, 61, 0, 64, 3, 139, 164, 110, 202, 63, 127, 91, 43, 185, 
  172, 235, 51, 61, 0, 240, 82, 197, 183, 0, 203, 63, 115, 170, 100, 76, 105, 244, 61, 61, 0, 112, 249, 124, 230, 136, 203, 63, 114, 160, 120, 
  34, 35, 255, 50, 61, 0, 64, 46, 186, 227, 6, 204, 63, 124, 189, 85, 205, 21, 203, 50, 61, 0, 0, 108, 212, 157, 145, 204, 63, 114, 172, 230, 
  148, 70, 182, 14, 61, 0, 144, 19, 97, 251, 17, 205, 63, 11, 150, 174, 145, 219, 52, 26, 61, 0, 16, 253, 171, 89, 159, 205, 63, 115, 108, 215, 
  188, 35, 123, 32, 61, 0, 96, 126, 82, 61, 22, 206, 63, 228, 147, 46, 242, 105, 157, 49, 61, 0, 160, 2, 220, 44, 154, 206, 63, 135, 241, 129, 
  144, 245, 235, 32, 61, 0, 144, 148, 118, 88, 31, 207, 63, 0, 144, 23, 234, 235, 175, 7, 61, 0, 112, 219, 31, 128, 153, 207, 63, 104, 150, 
  242, 247, 125, 115, 34, 61, 0, 208, 9, 69, 91, 10, 208, 63, 127, 37, 83, 35, 91, 107, 31, 61, 0, 232, 251, 55, 128, 72, 208, 63, 198, 18, 
  185, 185, 147, 106, 27, 61, 0, 168, 33, 86, 49, 135, 208, 63, 174, 243, 191, 125, 218, 97, 50, 61, 0, 184, 106, 29, 113, 198, 208, 63, 50, 
  193, 48, 141, 74, 233, 53, 61, 0, 168, 210, 205, 217, 255, 208, 63, 128, 157, 241, 246, 14, 53, 22, 61, 0, 120, 194, 190, 47, 64, 209, 63, 
  139, 186, 34, 66, 32, 60, 49, 61, 0, 144, 105, 25, 151, 122, 209, 63, 153, 92, 45, 33, 121, 242, 33, 61, 0, 88, 172, 48, 122, 181, 209, 63, 
  126, 132, 255, 98, 62, 207, 61, 61, 0, 184, 58, 21, 219, 240, 209, 63, 223, 14, 12, 35, 46, 88, 39, 61, 0, 72, 66, 79, 14, 38, 210, 63, 249, 
  31, 164, 40, 16, 126, 21, 61, 0, 120, 17, 166, 98, 98, 210, 63, 18, 25, 12, 46, 26, 176, 18, 61, 0, 216, 67, 192, 113, 152, 210, 63, 121, 55, 
  158, 172, 105, 57, 43, 61, 0, 128, 11, 118, 193, 213, 210, 63, 191, 8, 15, 190, 222, 234, 58, 61, 0, 48, 187, 167, 179, 12, 211, 63, 50, 216, 
  182, 25, 153, 146, 56, 61, 0, 120, 159, 80, 19, 68, 211, 63, 88, 179, 18, 31, 49, 239, 31, 61, 0, 0, 0, 0, 0, 192, 219, 63, 0, 0, 0, 0, 0, 
  192, 219, 63, 0, 0, 0, 0, 0, 81, 219, 63, 0, 0, 0, 0, 0, 81, 219, 63, 0, 0, 0, 0, 240, 232, 218, 63, 0, 0, 0, 0, 240, 232, 218, 63, 0, 0, 0, 
  0, 224, 128, 218, 63, 0, 0, 0, 0, 224, 128, 218, 63, 0, 0, 0, 0, 192, 31, 218, 63, 0, 0, 0, 0, 192, 31, 218, 63, 0, 0, 0, 0, 160, 190, 217, 
  63, 0, 0, 0, 0, 160, 190, 217, 63, 0, 0, 0, 0, 128, 93, 217, 63, 0, 0, 0, 0, 128, 93, 217, 63, 0, 0, 0, 0, 80, 3, 217, 63, 0, 0, 0, 0, 80, 3, 
  217, 63, 0, 0, 0, 0, 32, 169, 216, 63, 0, 0, 0, 0, 32, 169, 216, 63, 0, 0, 0, 0, 224, 85, 216, 63, 0, 0, 0, 0, 224, 85, 216, 63, 0, 0, 0, 0, 
  40, 255, 215, 63, 0, 0, 0, 0, 40, 255, 215, 63, 0, 0, 0, 0, 96, 175, 215, 63, 0, 0, 0, 0, 96, 175, 215, 63, 0, 0, 0, 0, 152, 95, 215, 63, 0, 
  0, 0, 0, 152, 95, 215, 63, 0, 0, 0, 0, 208, 15, 215, 63, 0, 0, 0, 0, 208, 15, 215, 63, 0, 0, 0, 0, 128, 195, 214, 63, 0, 0, 0, 0, 128, 195, 
  214, 63, 0, 0, 0, 0, 168, 122, 214, 63, 0, 0, 0, 0, 168, 122, 214, 63, 0, 0, 0, 0, 208, 49, 214, 63, 0, 0, 0, 0, 208, 49, 214, 63, 0, 0, 0, 
  0, 112, 236, 213, 63, 0, 0, 0, 0, 112, 236, 213, 63, 0, 0, 0, 0, 16, 167, 213, 63, 0, 0, 0, 0, 16, 167, 213, 63, 0, 0, 0, 0, 40, 101, 213, 
  63, 0, 0, 0, 0, 40, 101, 213, 63, 0, 0, 0, 0, 64, 35, 213, 63, 0, 0, 0, 0, 64, 35, 213, 63, 0, 0, 0, 0, 208, 228, 212, 63, 0, 0, 0, 0, 208, 
  228, 212, 63, 0, 0, 0, 0, 96, 166, 212, 63, 0, 0, 0, 0, 96, 166, 212, 63, 0, 0, 0, 0, 104, 107, 212, 63, 0, 0, 0, 0, 104, 107, 212, 63, 0, 0, 
  0, 0, 248, 44, 212, 63, 0, 0, 0, 0, 248, 44, 212, 63, 0, 0, 0, 0, 120, 245, 211, 63, 0, 0, 0, 0, 120, 245, 211, 63, 0, 0, 0, 0, 128, 186, 
  211, 63, 0, 0, 0, 0, 128, 186, 211, 63, 0, 0, 0, 0, 0, 131, 211, 63, 0, 0, 0, 0, 0, 131, 211, 63, 0, 0, 0, 0, 248, 78, 211, 63, 0, 0, 0, 0, 
  248, 78, 211, 63, 0, 0, 0, 0, 120, 23, 211, 63, 0, 0, 0, 0, 120, 23, 211, 63, 0, 0, 0, 0, 112, 227, 210, 63, 0, 0, 0, 0, 112, 227, 210, 63, 
  0, 0, 0, 0, 224, 178, 210, 63, 0, 0, 0, 0, 224, 178, 210, 63, 0, 0, 0, 0, 216, 126, 210, 63, 0, 0, 0, 0, 216, 126, 210, 63, 0, 0, 0, 0, 72, 
  78, 210, 63, 0, 0, 0, 0, 72, 78, 210, 63, 0, 0, 0, 0, 184, 29, 210, 63, 0, 0, 0, 0, 184, 29, 210, 63, 0, 0, 0, 0, 160, 240, 209, 63, 0, 0, 0, 
  0, 160, 240, 209, 63, 0, 0, 0, 0, 136, 195, 209, 63, 0, 0, 0, 0, 136, 195, 209, 63, 0, 0, 0, 0, 112, 150, 209, 63, 0, 0, 0, 0, 112, 150, 209, 
  63, 0, 0, 0, 0, 88, 105, 209, 63, 0, 0, 0, 0, 88, 105, 209, 63, 0, 0, 0, 0, 184, 63, 209, 63, 0, 0, 0, 0, 184, 63, 209, 63, 0, 0, 0, 0, 160, 
  18, 209, 63, 0, 0, 0, 0, 160, 18, 209, 63, 0, 0, 0, 0, 0, 233, 208, 63, 0, 0, 0, 0, 0, 233, 208, 63, 0, 0, 0, 0, 216, 194, 208, 63, 0, 0, 0, 
  0, 216, 194, 208, 63, 0, 0, 0, 0, 56, 153, 208, 63, 0, 0, 0, 0, 56, 153, 208, 63, 0, 0, 0, 0, 16, 115, 208, 63, 0, 0, 0, 0, 16, 115, 208, 63, 
  0, 0, 0, 0, 112, 73, 208, 63, 0, 0, 0, 0, 112, 73, 208, 63, 0, 0, 0, 0, 192, 38, 208, 63, 0, 0, 0, 0, 192, 38, 208, 63, 0, 0, 0, 0, 152, 0, 
  208, 63, 0, 0, 0, 0, 152, 0, 208, 63, 0, 0, 0, 0, 224, 180, 207, 63, 0, 0, 0, 0, 224, 180, 207, 63, 0, 0, 0, 0, 128, 111, 207, 63, 0, 0, 0, 
  0, 128, 111, 207, 63, 0, 0, 0, 0, 32, 42, 207, 63, 0, 0, 0, 0, 32, 42, 207, 63, 0, 0, 0, 0, 192, 228, 206, 63, 0, 0, 0, 0, 192, 228, 206, 63, 
  0, 0, 0, 0, 96, 159, 206, 63, 0, 0, 0, 0, 96, 159, 206, 63, 0, 0, 0, 0, 0, 90, 206, 63, 0, 0, 0, 0, 0, 90, 206, 63, 0, 0, 0, 0, 144, 27, 206, 
  63, 0, 0, 0, 0, 144, 27, 206, 63, 0, 0, 0, 0, 48, 214, 205, 63, 0, 0, 0, 0, 48, 214, 205, 63, 0, 0, 0, 0, 192, 151, 205, 63, 0, 0, 0, 0, 192, 
  151, 205, 63, 0, 0, 0, 0, 80, 89, 205, 63, 0, 0, 0, 0, 80, 89, 205, 63, 0, 0, 0, 0, 224, 26, 205, 63, 0, 0, 0, 0, 224, 26, 205, 63, 0, 0, 0, 
  0, 96, 227, 204, 63, 0, 0, 0, 0, 96, 227, 204, 63, 0, 0, 0, 0, 240, 164, 204, 63, 0, 0, 0, 0, 240, 164, 204, 63, 0, 0, 0, 0, 112, 109, 204, 
  63, 0, 0, 0, 0, 112, 109, 204, 63, 0, 0, 0, 0, 0, 47, 204, 63, 0, 0, 0, 0, 0, 47, 204, 63, 0, 0, 0, 0, 128, 247, 203, 63, 0, 0, 0, 0, 128, 
  247, 203, 63, 0, 0, 0, 0, 0, 192, 203, 63, 0, 0, 0, 0, 0, 192, 203, 63, 0, 0, 128, 79, 0, 0, 0, 95, 255, 255, 255, 255, 85, 110, 107, 110, 
  111, 119, 110, 32, 101, 120, 99, 101, 112, 116, 105, 111, 110, 0, 0, 0, 98, 97, 100, 32, 97, 114, 114, 97, 121, 32, 110, 101, 119, 32, 108, 
  101, 110, 103, 116, 104, 0, 0, 0, 0, 65, 66, 67, 68, 69, 70, 71, 72, 73, 74, 75, 76, 77, 78, 79, 80, 81, 82, 83, 84, 85, 86, 87, 88, 89, 90, 
  97, 98, 99, 100, 101, 102, 103, 104, 105, 106, 107, 108, 109, 110, 111, 112, 113, 114, 115, 116, 117, 118, 119, 120, 121, 122, 48, 49, 50, 
  51, 52, 53, 54, 55, 56, 57, 43, 47},
};
struct data_44b79c data_44b79c = {
  {0, 0, 0, 0, 105, 110, 118, 97, 108, 105, 100, 32, 115, 116, 114, 105, 110, 103, 32, 112, 111, 115, 105, 116, 105, 111, 110, 0, 115, 116, 114, 
  105, 110, 103, 32, 116, 111, 111, 32, 108, 111, 110, 103},
  {"ABCDEFGHIJKLMNOPQRSTUVWXYZabcdefghijklmnopqrstuvwxyz0123456789+/", "ABCDEFGHIJKLMNOPQRSTUVWXYZabcdefghijklmnopqrstuvwxyz0123456789-_"},
  {118, 161, 21, 74, 0, 8, 0, 0, 2, 0, 0, 0, 15, 0, 0, 0, 37, 48, 50, 120, 0, 0, 0, 0, 98, 97, 100, 32, 108, 111, 99, 97, 108, 101, 32, 110, 97, 
  109, 101},
  {42, 0, 0, 0, 67, 0, 0, 0, 116, 0, 111, 0, 95, 0, 119, 0, 115, 0, 116, 0, 114, 0, 105, 0, 110, 0, 103, 0, 0, 0, 0, 0, 70, 0, 79, 0, 57},
  {0, 0, 0, 0, 115, 0, 99, 0, 101, 0, 0, 0, 59, 0, 32, 0, 0, 0, 0, 0, 67, 0, 76, 0, 82, 0, 0, 0, 41, 0, 0, 0, 32, 0, 97, 0, 98, 0, 99, 0, 100, 
  0, 101, 0, 102, 0, 103, 0, 104, 0, 105, 0, 106, 0, 107, 0, 108, 0, 109, 0, 110, 0, 111, 0, 112, 0, 113, 0, 114, 0, 115, 0, 116, 0, 117, 0, 
  118, 0, 119, 0, 120, 0, 121, 0, 122, 0, 0, 0, 48, 0, 95, 0, 51, 0, 0, 0, 44, 0, 0, 0, 119, 0, 125, 0, 112, 0, 99, 0, 116, 0, 60, 0, 126, 0, 
  127, 0, 63, 0, 114, 0, 126, 0, 124, 0, 0, 0, 0, 0, 21, 0, 10, 0, 22, 0, 17, 0, 0, 0, 0, 0, 25, 0, 16, 0, 23, 0, 1, 0, 0, 0, 0, 0, 99, 0, 111, 
  0, 110, 0, 99, 0, 97, 0, 116, 0, 0, 0, 0, 0, 64, 0, 0, 0, 98, 97, 100, 32, 99, 111, 110, 118, 101, 114, 115, 105, 111, 110},
  {(void *)&byte_44cf90, (void *)sub_4012e0, (void *)sub_4012d0, (char *)&off_44cf40 + 28, (void *)sub_403490, (void *)sub_4030e0, 
  (void *)sub_4030f0, (void *)sub_403460, (void *)sub_404bc0, (void *)sub_404bb0, (void *)sub_404e20, (void *)sub_404d30, (void *)sub_404d10, 
  (void *)sub_404bd0, (char *)&off_44cdec + 28},
  {(void *)sub_4035f0, (void *)sub_403770, (void *)sub_4037a0, (void *)sub_403c20, (void *)sub_403ce0, (void *)sub_4036d0, (void *)sub_403860, 
  (void *)sub_403d70, (void *)sub_404200, (void *)sub_4043f0, (void *)sub_403910, (void *)&byte_44cf24, (void *)sub_405530},
  {0, 0, 0, 0, 72, 225, 122, 20, 174, 135, 61, 64, 0, 0, 0, 0, 0, 212, 118, 64, 0, 0, 0, 0, 0, 210, 151, 64, 118, 161, 21, 74, 0, 0, 0, 0, 97, 
  84, 82, 39, 160, 153, 62, 192, 0, 0, 0, 0, 0, 0, 0, 0, 17, 0, 17, 0, 17, 0, 17, 0, 17, 0, 17, 0, 17, 0, 17, 0, 0, 0, 0, 0, 0, 0, 240, 63, 0, 
  0, 0, 0, 0, 0, 240, 63, 51, 4, 0, 0, 0, 0, 0, 0, 51, 4, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 240, 191, 0, 0, 0, 0, 0, 0, 48, 67, 0, 0, 0, 0, 
  0, 0, 0, 128, 0, 0, 0, 0, 0, 0, 0, 128, 255, 7, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 74, 171, 3, 99, 0, 0, 0, 0, 13, 0, 0, 
  0, 40, 3, 0, 0, 36, 209, 4, 0, 36, 195, 4, 0, 0, 0, 0, 0, 74, 171, 3, 99, 0, 0, 0, 0, 14, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 184},
  {(void *)&dword_450010, (void *)&byte_44cfa4},
  {96},
  {(void *)&off_43e168},
  {0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 1},
  {0},
  {(void *)&off_4508a0, (void *)&byte_44bae4},
  {0, 0, 0, 0, 0, 0, 0, 0, 2},
  {(char *)&byte_44bae4 + 16, (void *)&off_44bb00, (void *)&off_44cc2c},
  {0},
  {(void *)&off_4508a0},
  {1, 0, 0, 0, 0, 0, 0, 0, 255, 255, 255, 255, 0, 0, 0, 0, 64},
  {(void *)&byte_44bae4},
  {0},
  {(void *)&off_4508c0, (void *)&byte_44bb30},
  {0, 0, 0, 0, 0, 0, 0, 0, 3},
  {(void *)&off_44bb40},
  {(void *)&off_44bb50, (void *)&off_44bb00, (void *)&off_44cc2c},
  {0},
  {(void *)&off_4508c0},
  {2, 0, 0, 0, 0, 0, 0, 0, 255, 255, 255, 255, 0, 0, 0, 0, 64},
  {(void *)&byte_44bb30},
  {0},
  {(void *)&off_4508e0, (void *)&byte_44bb80},
  {0, 0, 0, 0, 0, 0, 0, 0, 3},
  {(void *)&off_44bb90},
  {(void *)&off_44bba0, (void *)&off_44bb00, (void *)&off_44cc2c},
  {0},
  {(void *)&off_4508e0},
  {2, 0, 0, 0, 0, 0, 0, 0, 255, 255, 255, 255, 0, 0, 0, 0, 64},
  {(void *)&byte_44bb80},
  {0},
  {(void *)&off_450900, (void *)&byte_44bbd0},
  {0, 0, 0, 0, 0, 0, 0, 0, 2},
  {(void *)&off_44bbe0},
  {(char *)&off_44bbe0 + 12, (void *)&off_44cc2c},
  {0},
  {(void *)&off_450900},
  {1, 0, 0, 0, 0, 0, 0, 0, 255, 255, 255, 255, 0, 0, 0, 0, 64},
  {(void *)&byte_44bbd0},
  {0, 0, 0, 0, 1, 0, 0, 0, 4},
  {(char *)&byte_44bc08 + 16, (void *)&off_44bc2c, (void *)&off_44cdec, (void *)&off_44cd58, (void *)&off_44cd2c},
  {0},
  {(char *)&off_450900 + 28},
  {3, 0, 0, 0, 0, 0, 0, 0, 255, 255, 255, 255, 0, 0, 0, 0, 64},
  {(void *)&byte_44bc08},
  {0},
  {(char *)&off_450900 + 60, (char *)&off_44bc2c + 48},
  {0, 0, 0, 0, 1, 0, 0, 0, 5},
  {(char *)&off_44bc2c + 64, (char *)&off_44bc2c + 88, (void *)&off_44bc2c, (void *)&off_44cdec, (void *)&off_44cd58, (void *)&off_44cd2c},
  {0},
  {(char *)&off_450900 + 60},
  {4, 0, 0, 0, 0, 0, 0, 0, 255, 255, 255, 255, 0, 0, 0, 0, 64},
  {(char *)&off_44bc2c + 48},
  {0},
  {(char *)&off_450900 + 88, (char *)&byte_44bca0 + 20},
  {0, 0, 0, 0, 1, 0, 0, 0, 4},
  {(char *)&byte_44bca0 + 36, (char *)&byte_44bca0 + 56, (void *)&off_44cdec, (void *)&off_44cd58, (void *)&off_44cd2c},
  {0},
  {(char *)&off_450900 + 88},
  {3, 0, 0, 0, 0, 0, 0, 0, 255, 255, 255, 255, 0, 0, 0, 0, 64},
  {(char *)&byte_44bca0 + 20},
  {0},
  {(void *)&off_4509b0, (char *)&byte_44bcf4 + 20},
  {0, 0, 0, 0, 1, 0, 0, 0, 4},
  {(char *)&byte_44bcf4 + 36, (char *)&byte_44bcf4 + 56, (void *)&off_44cdec, (void *)&off_44cd58, (void *)&off_44cd2c},
  {0},
  {(void *)&off_4509b0},
  {3, 0, 0, 0, 0, 0, 0, 0, 255, 255, 255, 255, 0, 0, 0, 0, 64},
  {(char *)&byte_44bcf4 + 20},
  {0},
  {(void *)&off_450a04, (char *)&byte_44bd48 + 20},
  {0, 0, 0, 0, 1, 0, 0, 0, 4},
  {(char *)&byte_44bd48 + 36, (void *)&off_44bd80, (void *)&off_44cdec, (void *)&off_44cd58, (void *)&off_44cd2c},
  {0},
  {(void *)&off_450a04},
  {3, 0, 0, 0, 0, 0, 0, 0, 255, 255, 255, 255, 0, 0, 0, 0, 64},
  {(char *)&byte_44bd48 + 20},
  {0},
  {(void *)&off_450a24, (void *)&byte_44bdb0},
  {0, 0, 0, 0, 1, 0, 0, 0, 5},
  {(void *)&off_44bdc0},
  {(char *)&off_44bdc0 + 24, (void *)&off_44ce50, (void *)&off_44cdec, (void *)&off_44cd58, (void *)&off_44cd2c},
  {0},
  {(void *)&off_450a24},
  {4, 0, 0, 0, 0, 0, 0, 0, 255, 255, 255, 255, 0, 0, 0, 0, 64},
  {(void *)&byte_44bdb0},
  {0},
  {(void *)&off_450a50, (char *)&byte_44bdf4 + 20},
  {0, 0, 0, 0, 1, 0, 0, 0, 4},
  {(char *)&byte_44bdf4 + 36, (char *)&byte_44bdf4 + 56, (void *)&off_44cdec, (void *)&off_44cd58, (void *)&off_44cd2c},
  {0},
  {(void *)&off_450a50},
  {3, 0, 0, 0, 0, 0, 0, 0, 255, 255, 255, 255, 0, 0, 0, 0, 64},
  {(char *)&byte_44bdf4 + 20},
  {0},
  {(void *)&off_450a74, (char *)&byte_44be48 + 20},
  {0, 0, 0, 0, 1, 0, 0, 0, 5},
  {(char *)&byte_44be48 + 36, (char *)&byte_44be48 + 60, (void *)&off_44ce50, (void *)&off_44cdec, (void *)&off_44cd58, (void *)&off_44cd2c},
  {0},
  {(void *)&off_450a74},
  {4, 0, 0, 0, 0, 0, 0, 0, 255, 255, 255, 255, 0, 0, 0, 0, 64},
  {(char *)&byte_44be48 + 20},
  {0},
  {(void *)&off_450aa0, (char *)&byte_44bea0 + 20},
  {0, 0, 0, 0, 1, 0, 0, 0, 5},
  {(char *)&byte_44bea0 + 36, (char *)&byte_44bea0 + 60, (void *)&off_44bc2c, (void *)&off_44cdec, (void *)&off_44cd58, (void *)&off_44cd2c},
  {0},
  {(void *)&off_450aa0},
  {4, 0, 0, 0, 0, 0, 0, 0, 255, 255, 255, 255, 0, 0, 0, 0, 64},
  {(char *)&byte_44bea0 + 20},
  {0},
  {(void *)&off_450ac0, (char *)&byte_44bef8 + 20},
  {0, 0, 0, 0, 1, 0, 0, 0, 5},
  {(char *)&byte_44bef8 + 36, (char *)&byte_44bef8 + 60, (void *)&off_44bc2c, (void *)&off_44cdec, (void *)&off_44cd58, (void *)&off_44cd2c},
  {0},
  {(void *)&off_450ac0},
  {4, 0, 0, 0, 0, 0, 0, 0, 255, 255, 255, 255, 0, 0, 0, 0, 64},
  {(char *)&byte_44bef8 + 20},
  {0, 0, 0, 0, 1, 0, 0, 0, 4},
  {(void *)&off_44bf60},
  {(void *)&off_44bf74, (void *)&off_44cdec, (void *)&off_44cd58, (void *)&off_44cd2c},
  {0},
  {(void *)&off_450adc},
  {3, 0, 0, 0, 0, 0, 0, 0, 255, 255, 255, 255, 0, 0, 0, 0, 64},
  {(void *)&byte_44bf50},
  {0, 0, 0, 0, 1, 0, 0, 0, 4},
  {(void *)&off_44bfa0},
  {(void *)&off_44bfb4, (void *)&off_44cdec, (void *)&off_44cd58, (void *)&off_44cd2c},
  {0},
  {(void *)&off_450afc},
  {3, 0, 0, 0, 0, 0, 0, 0, 255, 255, 255, 255, 0, 0, 0, 0, 64},
  {(void *)&byte_44bf90},
  {0, 0, 0, 0, 1, 0, 0, 0, 4},
  {(void *)&off_44bfe0},
  {(void *)&off_44bff4, (void *)&off_44cdec, (void *)&off_44cd58, (void *)&off_44cd2c},
  {0},
  {(void *)&off_450b1c},
  {3, 0, 0, 0, 0, 0, 0, 0, 255, 255, 255, 255, 0, 0, 0, 0, 64},
  {(void *)&byte_44bfd0},
  {0},
  {(char *)&off_450b1c + 28, (char *)&byte_44c010 + 20},
  {0, 0, 0, 0, 1, 0, 0, 0, 4},
  {(char *)&byte_44c010 + 36, (char *)&byte_44c010 + 56, (void *)&off_44cdec, (void *)&off_44cd58, (void *)&off_44cd2c},
  {0},
  {(char *)&off_450b1c + 28},
  {3, 0, 0, 0, 0, 0, 0, 0, 255, 255, 255, 255, 0, 0, 0, 0, 64},
  {(char *)&byte_44c010 + 20},
  {0},
  {(void *)&off_450b90, (char *)&byte_44c064 + 20},
  {0, 0, 0, 0, 1, 0, 0, 0, 4},
  {(char *)&byte_44c064 + 36, (char *)&byte_44c064 + 56, (void *)&off_44cdec, (void *)&off_44cd58, (void *)&off_44cd2c},
  {0},
  {(void *)&off_450b90},
  {3, 0, 0, 0, 0, 0, 0, 0, 255, 255, 255, 255, 0, 0, 0, 0, 64},
  {(char *)&byte_44c064 + 20},
  {0},
  {(void *)&off_450be8, (char *)&byte_44c0b8 + 20},
  {0, 0, 0, 0, 1, 0, 0, 0, 4},
  {(char *)&byte_44c0b8 + 36, (void *)&off_44c0f0, (void *)&off_44cdec, (void *)&off_44cd58, (void *)&off_44cd2c},
  {0},
  {(void *)&off_450be8},
  {3, 0, 0, 0, 0, 0, 0, 0, 255, 255, 255, 255, 0, 0, 0, 0, 64},
  {(char *)&byte_44c0b8 + 20},
  {0},
  {(void *)&off_450c08, (void *)&byte_44c120},
  {0, 0, 0, 0, 1, 0, 0, 0, 4},
  {(void *)&off_44c130},
  {(char *)&off_44c130 + 20, (void *)&off_44cdec, (void *)&off_44cd58, (void *)&off_44cd2c},
  {0},
  {(void *)&off_450c08},
  {3, 0, 0, 0, 0, 0, 0, 0, 255, 255, 255, 255, 0, 0, 0, 0, 64},
  {(void *)&byte_44c120},
  {0},
  {(void *)&off_450c28, (char *)&byte_44c160 + 20},
  {0, 0, 0, 0, 1, 0, 0, 0, 5},
  {(char *)&byte_44c160 + 36, (char *)&byte_44c160 + 60, (void *)&off_44bf74, (void *)&off_44cdec, (void *)&off_44cd58, (void *)&off_44cd2c},
  {0},
  {(void *)&off_450c28},
  {4, 0, 0, 0, 0, 0, 0, 0, 255, 255, 255, 255, 0, 0, 0, 0, 64},
  {(char *)&byte_44c160 + 20},
  {0},
  {(void *)&off_450c48, (char *)&byte_44c1b8 + 20},
  {0, 0, 0, 0, 1, 0, 0, 0, 4},
  {(char *)&byte_44c1b8 + 36, (void *)&off_44c1f0, (void *)&off_44cdec, (void *)&off_44cd58, (void *)&off_44cd2c},
  {0},
  {(void *)&off_450c48},
  {3, 0, 0, 0, 0, 0, 0, 0, 255, 255, 255, 255, 0, 0, 0, 0, 64},
  {(char *)&byte_44c1b8 + 20},
  {0},
  {(void *)&off_450ca0, (void *)&byte_44c220},
  {0, 0, 0, 0, 1, 0, 0, 0, 4},
  {(void *)&off_44c230},
  {(char *)&off_44c230 + 20, (void *)&off_44cdec, (void *)&off_44cd58, (void *)&off_44cd2c},
  {0},
  {(void *)&off_450ca0},
  {3, 0, 0, 0, 0, 0, 0, 0, 255, 255, 255, 255, 0, 0, 0, 0, 64},
  {(void *)&byte_44c220},
  {0},
  {(void *)&off_450cf8, (char *)&byte_44c260 + 20},
  {0, 0, 0, 0, 1, 0, 0, 0, 6},
  {(char *)&byte_44c260 + 36, (void *)&off_44c2a0, (void *)&off_44c2bc, (void *)&off_44bfb4, (void *)&off_44cdec, (void *)&off_44cd58, 
  (void *)&off_44cd2c},
  {0},
  {(void *)&off_450cf8},
  {5, 0, 0, 0, 0, 0, 0, 0, 255, 255, 255, 255, 0, 0, 0, 0, 64},
  {(char *)&byte_44c260 + 20},
  {(void *)&off_450d20},
  {4, 0, 0, 0, 0, 0, 0, 0, 255, 255, 255, 255, 0, 0, 0, 0, 64},
  {(void *)&byte_44c2d8},
  {0, 0, 0, 0, 1, 0, 0, 0, 5},
  {(char *)&byte_44c2d8 + 16, (void *)&off_44c2bc, (void *)&off_44bfb4, (void *)&off_44cdec, (void *)&off_44cd58, (void *)&off_44cd2c},
  {0},
  {0},
  {(void *)&off_450d40, (char *)&byte_44c300 + 20},
  {0, 0, 0, 0, 1, 0, 0, 0, 6},
  {(char *)&byte_44c300 + 36, (void *)&off_44c340, (void *)&off_44c2bc, (void *)&off_44bfb4, (void *)&off_44cdec, (void *)&off_44cd58, 
  (void *)&off_44cd2c},
  {0},
  {(void *)&off_450d40},
  {5, 0, 0, 0, 0, 0, 0, 0, 255, 255, 255, 255, 0, 0, 0, 0, 64},
  {(char *)&byte_44c300 + 20},
  {0},
  {(void *)&off_450d68, (void *)&byte_44c370},
  {0, 0, 0, 0, 1, 0, 0, 0, 5},
  {(void *)&off_44c380},
  {(char *)&off_44c380 + 24, (void *)&off_44bff4, (void *)&off_44cdec, (void *)&off_44cd58, (void *)&off_44cd2c},
  {0},
  {(void *)&off_450d68},
  {4, 0, 0, 0, 0, 0, 0, 0, 255, 255, 255, 255, 0, 0, 0, 0, 64},
  {(void *)&byte_44c370},
  {0},
  {(void *)&off_450dc0, (char *)&off_44c380 + 72},
  {0, 0, 0, 0, 1, 0, 0, 0, 4},
  {(char *)&off_44c380 + 88, (char *)&off_44c380 + 108, (void *)&off_44cdec, (void *)&off_44cd58, (void *)&off_44cd2c},
  {0},
  {(void *)&off_450dc0},
  {3, 0, 0, 0, 0, 0, 0, 0, 255, 255, 255, 255, 0, 0, 0, 0, 64},
  {(char *)&off_44c380 + 72},
  {0},
  {(void *)&off_450d20, (void *)&byte_44c2d8},
  {0},
  {(void *)&off_450e18, (void *)&byte_44c430},
  {0, 0, 0, 0, 1, 0, 0, 0, 4},
  {(void *)&off_44c440},
  {(char *)&off_44c440 + 20, (void *)&off_44cdec, (void *)&off_44cd58, (void *)&off_44cd2c},
  {0},
  {(void *)&off_450e18},
  {3, 0, 0, 0, 0, 0, 0, 0, 255, 255, 255, 255, 0, 0, 0, 0, 64},
  {(void *)&byte_44c430},
  {0},
  {(void *)&off_450e70, (char *)&byte_44c470 + 20},
  {0, 0, 0, 0, 1, 0, 0, 0, 4},
  {(char *)&byte_44c470 + 36, (char *)&byte_44c470 + 56, (void *)&off_44cdec, (void *)&off_44cd58, (void *)&off_44cd2c},
  {0},
  {(void *)&off_450e70},
  {3, 0, 0, 0, 0, 0, 0, 0, 255, 255, 255, 255, 0, 0, 0, 0, 64},
  {(char *)&byte_44c470 + 20},
  {0},
  {(void *)&off_450ec4, (char *)&byte_44c4c4 + 20},
  {0, 0, 0, 0, 1, 0, 0, 0, 4},
  {(char *)&byte_44c4c4 + 36, (char *)&byte_44c4c4 + 56, (void *)&off_44cdec, (void *)&off_44cd58, (void *)&off_44cd2c},
  {0},
  {(void *)&off_450ec4},
  {3, 0, 0, 0, 0, 0, 0, 0, 255, 255, 255, 255, 0, 0, 0, 0, 64},
  {(char *)&byte_44c4c4 + 20},
  {0},
  {(void *)&off_450ee4, (char *)&byte_44c518 + 20},
  {0, 0, 0, 0, 1, 0, 0, 0, 4},
  {(char *)&byte_44c518 + 36, (void *)&off_44c550, (void *)&off_44cdec, (void *)&off_44cd58, (void *)&off_44cd2c},
  {0},
  {(void *)&off_450ee4},
  {3, 0, 0, 0, 0, 0, 0, 0, 255, 255, 255, 255, 0, 0, 0, 0, 64},
  {(char *)&byte_44c518 + 20},
  {0},
  {(void *)&off_450f04, (void *)&byte_44c580},
  {0, 0, 0, 0, 1, 0, 0, 0, 5},
  {(void *)&off_44c590},
  {(char *)&off_44c590 + 24, (void *)&off_44bf74, (void *)&off_44cdec, (void *)&off_44cd58, (void *)&off_44cd2c},
  {0},
  {(void *)&off_450f04},
  {4, 0, 0, 0, 0, 0, 0, 0, 255, 255, 255, 255, 0, 0, 0, 0, 64},
  {(void *)&byte_44c580},
  {0},
  {(void *)&off_450f28, (char *)&byte_44c5c4 + 20},
  {0, 0, 0, 0, 1, 0, 0, 0, 4},
  {(char *)&byte_44c5c4 + 36, (char *)&byte_44c5c4 + 56, (void *)&off_44cdec, (void *)&off_44cd58, (void *)&off_44cd2c},
  {0},
  {(void *)&off_450f28},
  {3, 0, 0, 0, 0, 0, 0, 0, 255, 255, 255, 255, 0, 0, 0, 0, 64},
  {(char *)&byte_44c5c4 + 20},
  {0},
  {(void *)&off_450f80, (char *)&byte_44c618 + 20},
  {0, 0, 0, 0, 1, 0, 0, 0, 4},
  {(char *)&byte_44c618 + 36, (void *)&off_44c650, (void *)&off_44cdec, (void *)&off_44cd58, (void *)&off_44cd2c},
  {0},
  {(void *)&off_450f80},
  {3, 0, 0, 0, 0, 0, 0, 0, 255, 255, 255, 255, 0, 0, 0, 0, 64},
  {(char *)&byte_44c618 + 20},
  {0},
  {(void *)&off_450fd4, (void *)&byte_44c680},
  {0, 0, 0, 0, 1, 0, 0, 0, 6},
  {(void *)&off_44c690},
  {(char *)&off_44c690 + 28, (void *)&off_44c6c8, (void *)&off_44bfb4, (void *)&off_44cdec, (void *)&off_44cd58, (void *)&off_44cd2c},
  {0},
  {(void *)&off_450fd4},
  {5, 0, 0, 0, 0, 0, 0, 0, 255, 255, 255, 255, 0, 0, 0, 0, 64},
  {(void *)&byte_44c680},
  {(void *)&off_450ffc},
  {4, 0, 0, 0, 0, 0, 0, 0, 255, 255, 255, 255, 0, 0, 0, 0, 64},
  {(void *)&byte_44c6e4},
  {0, 0, 0, 0, 1, 0, 0, 0, 5},
  {(char *)&byte_44c6e4 + 16, (void *)&off_44c6c8, (void *)&off_44bfb4, (void *)&off_44cdec, (void *)&off_44cd58, (void *)&off_44cd2c},
  {0},
  {(void *)&off_45101c, (void *)&byte_44c720},
  {0, 0, 0, 0, 1, 0, 0, 0, 6},
  {(void *)&off_44c730},
  {(char *)&off_44c730 + 28, (void *)&off_44c6c8, (void *)&off_44bfb4, (void *)&off_44cdec, (void *)&off_44cd58, (void *)&off_44cd2c},
  {0},
  {(void *)&off_45101c},
  {5, 0, 0, 0, 0, 0, 0, 0, 255, 255, 255, 255, 0, 0, 0, 0, 64},
  {(void *)&byte_44c720},
  {0},
  {(void *)&off_451040, (char *)&off_44c730 + 76},
  {0, 0, 0, 0, 1, 0, 0, 0, 5},
  {(char *)&off_44c730 + 92, (char *)&off_44c730 + 116, (void *)&off_44bff4, (void *)&off_44cdec, (void *)&off_44cd58, (void *)&off_44cd2c},
  {0},
  {(void *)&off_451040},
  {4, 0, 0, 0, 0, 0, 0, 0, 255, 255, 255, 255, 0, 0, 0, 0, 64},
  {(char *)&off_44c730 + 76},
  {0},
  {(void *)&off_451098, (char *)&byte_44c7c0 + 20},
  {0, 0, 0, 0, 1, 0, 0, 0, 4},
  {(char *)&byte_44c7c0 + 36, (char *)&byte_44c7c0 + 56, (void *)&off_44cdec, (void *)&off_44cd58, (void *)&off_44cd2c},
  {0},
  {(void *)&off_451098},
  {3, 0, 0, 0, 0, 0, 0, 0, 255, 255, 255, 255, 0, 0, 0, 0, 64},
  {(char *)&byte_44c7c0 + 20},
  {0},
  {(void *)&off_450ffc, (void *)&byte_44c6e4},
  {0},
  {(void *)&off_4510ec, (char *)&byte_44c828 + 20},
  {0, 0, 0, 0, 1, 0, 0, 0, 4},
  {(char *)&byte_44c828 + 36, (void *)&off_44c860, (void *)&off_44cdec, (void *)&off_44cd58, (void *)&off_44cd2c},
  {0},
  {(void *)&off_4510ec},
  {3, 0, 0, 0, 0, 0, 0, 0, 255, 255, 255, 255, 0, 0, 0, 0, 64},
  {(char *)&byte_44c828 + 20},
  {0},
  {(void *)&off_45110c, (void *)&byte_44c890},
  {0, 0, 0, 0, 1, 0, 0, 0, 5},
  {(void *)&off_44c8a0},
  {(char *)&off_44c8a0 + 24, (void *)&off_44bf74, (void *)&off_44cdec, (void *)&off_44cd58, (void *)&off_44cd2c},
  {0},
  {(void *)&off_45110c},
  {4, 0, 0, 0, 0, 0, 0, 0, 255, 255, 255, 255, 0, 0, 0, 0, 64},
  {(void *)&byte_44c890},
  {0},
  {(void *)&off_451130, (char *)&byte_44c8d4 + 20},
  {0, 0, 0, 0, 1, 0, 0, 0, 4},
  {(char *)&byte_44c8d4 + 36, (char *)&byte_44c8d4 + 56, (void *)&off_44cdec, (void *)&off_44cd58, (void *)&off_44cd2c},
  {0},
  {(void *)&off_451130},
  {3, 0, 0, 0, 0, 0, 0, 0, 255, 255, 255, 255, 0, 0, 0, 0, 64},
  {(char *)&byte_44c8d4 + 20},
  {0},
  {(void *)&off_451188, (char *)&byte_44c928 + 20},
  {0, 0, 0, 0, 1, 0, 0, 0, 4},
  {(char *)&byte_44c928 + 36, (void *)&off_44c960, (void *)&off_44cdec, (void *)&off_44cd58, (void *)&off_44cd2c},
  {0},
  {(void *)&off_451188},
  {3, 0, 0, 0, 0, 0, 0, 0, 255, 255, 255, 255, 0, 0, 0, 0, 64},
  {(char *)&byte_44c928 + 20},
  {0},
  {(void *)&off_4511dc, (void *)&byte_44c990},
  {0, 0, 0, 0, 1, 0, 0, 0, 6},
  {(void *)&off_44c9a0},
  {(char *)&off_44c9a0 + 28, (void *)&off_44c9d8, (void *)&off_44bfb4, (void *)&off_44cdec, (void *)&off_44cd58, (void *)&off_44cd2c},
  {0},
  {(void *)&off_4511dc},
  {5, 0, 0, 0, 0, 0, 0, 0, 255, 255, 255, 255, 0, 0, 0, 0, 64},
  {(void *)&byte_44c990},
  {(void *)&off_451204},
  {4, 0, 0, 0, 0, 0, 0, 0, 255, 255, 255, 255, 0, 0, 0, 0, 64},
  {(char *)&off_44c9d8 + 28},
  {0, 0, 0, 0, 1, 0, 0, 0, 5},
  {(char *)&off_44c9d8 + 44, (void *)&off_44c9d8, (void *)&off_44bfb4, (void *)&off_44cdec, (void *)&off_44cd58, (void *)&off_44cd2c},
  {0},
  {0},
  {(void *)&off_451224, (void *)&byte_44ca30},
  {0, 0, 0, 0, 1, 0, 0, 0, 6},
  {(void *)&off_44ca40},
  {(char *)&off_44ca40 + 28, (void *)&off_44c9d8, (void *)&off_44bfb4, (void *)&off_44cdec, (void *)&off_44cd58, (void *)&off_44cd2c},
  {0},
  {(void *)&off_451224},
  {5, 0, 0, 0, 0, 0, 0, 0, 255, 255, 255, 255, 0, 0, 0, 0, 64},
  {(void *)&byte_44ca30},
  {0},
  {(void *)&off_451248, (char *)&byte_44ca78 + 20},
  {0, 0, 0, 0, 1, 0, 0, 0, 5},
  {(char *)&byte_44ca78 + 36, (char *)&byte_44ca78 + 60, (void *)&off_44bff4, (void *)&off_44cdec, (void *)&off_44cd58, (void *)&off_44cd2c},
  {0},
  {(void *)&off_451248},
  {4, 0, 0, 0, 0, 0, 0, 0, 255, 255, 255, 255, 0, 0, 0, 0, 64},
  {(char *)&byte_44ca78 + 20},
  {0},
  {(void *)&off_4512a0, (char *)&byte_44cad0 + 20},
  {0, 0, 0, 0, 1, 0, 0, 0, 4},
  {(char *)&byte_44cad0 + 36, (char *)&byte_44cad0 + 56, (void *)&off_44cdec, (void *)&off_44cd58, (void *)&off_44cd2c},
  {0},
  {(void *)&off_4512a0},
  {3, 0, 0, 0, 0, 0, 0, 0, 255, 255, 255, 255, 0, 0, 0, 0, 64},
  {(char *)&byte_44cad0 + 20},
  {0},
  {(void *)&off_451204, (char *)&off_44c9d8 + 28},
  {0},
  {(void *)&off_4512f4, (char *)&byte_44cb24 + 40},
  {0, 0, 0, 0, 0, 0, 0, 0, 1},
  {(char *)&byte_44cb24 + 56, (char *)&byte_44cb24 + 64},
  {0},
  {(void *)&off_4512f4},
  {0, 0, 0, 0, 0, 0, 0, 0, 255, 255, 255, 255, 0, 0, 0, 0, 64},
  {(char *)&byte_44cb24 + 40},
  {0},
  {(char *)&off_4512f4 + 24, (char *)&byte_44cb80 + 20},
  {0, 0, 0, 0, 0, 0, 0, 0, 2},
  {(char *)&byte_44cb80 + 36, (void *)&off_44cbb0, (void *)&off_44cc2c},
  {0},
  {(char *)&off_4512f4 + 24},
  {1, 0, 0, 0, 0, 0, 0, 0, 255, 255, 255, 255, 0, 0, 0, 0, 64},
  {(char *)&byte_44cb80 + 20},
  {0},
  {(void *)&off_451368, (void *)&byte_44cc6c},
  {(void *)&off_44ccd0, (void *)&off_44cc48, (void *)&off_44cc2c},
  {0},
  {0},
  {(void *)&off_45132c, (void *)&byte_44ccec},
  {(void *)&off_44cc48, (void *)&off_44cc2c},
  {0},
  {(void *)&off_45132c},
  {1, 0, 0, 0, 0, 0, 0, 0, 255, 255, 255, 255, 0, 0, 0, 0, 64},
  {(void *)&byte_44ccec},
  {(void *)&off_451368},
  {0, 0, 0, 0, 0, 0, 0, 0, 255, 255, 255, 255, 0, 0, 0, 0, 64},
  {(void *)&byte_44cc6c},
  {(char *)&off_45132c + 32},
  {1, 0, 0, 0, 0, 0, 0, 0, 255, 255, 255, 255, 0, 0, 0, 0, 64},
  {(void *)&byte_44cca0},
  {(void *)&off_44cc2c},
  {0},
  {0, 0, 0, 0, 0, 0, 0, 0, 1},
  {(void *)&off_44cc64},
  {0},
  {(char *)&off_45132c + 32, (void *)&byte_44cca0},
  {0, 0, 0, 0, 0, 0, 0, 0, 3},
  {(void *)&off_44cbe0},
  {0, 0, 0, 0, 0, 0, 0, 0, 2},
  {(void *)&off_44cc04},
  {(void *)&off_44cc10, (void *)&off_44cc2c},
  {0},
  {(void *)&off_451384, (void *)&byte_44cc90},
  {(void *)&off_451384},
  {2, 0, 0, 0, 0, 0, 0, 0, 255, 255, 255, 255, 0, 0, 0, 0, 64},
  {(void *)&byte_44cc90},
  {0, 0, 0, 0, 0, 0, 0, 0, 2},
  {(void *)&off_44ccb0},
  {0, 0, 0, 0, 0, 0, 0, 0, 1},
  {(void *)&off_44cf70},
  {0, 0, 0, 0, 0, 0, 0, 0, 1},
  {(void *)&off_44cf88},
  {0, 0, 0, 0, 0, 0, 0, 0, 1},
  {(char *)&byte_44cf24 + 20},
  {(char *)&off_4513ac + 96},
  {0, 0, 0, 0, 4, 0, 0, 0, 255, 255, 255, 255, 0, 0, 0, 0, 64},
  {(void *)&byte_44cd1c},
  {0, 0, 0, 0, 0, 0, 0, 0, 1},
  {(void *)&off_44ce1c},
  {(char *)&off_4513ac + 64},
  {0, 0, 0, 0, 0, 0, 0, 0, 255, 255, 255, 255, 0, 0, 0, 0, 64},
  {(void *)&byte_44ccfc},
  {(void *)&off_4514f4},
  {4, 0, 0, 0, 0, 0, 0, 0, 255, 255, 255, 255, 0, 0, 0, 0, 64},
  {(void *)&byte_44ce98},
  {(char *)&off_44ce50 + 28, (void *)&off_44cc10, (void *)&off_44cc2c},
  {0},
  {(void *)&off_451520},
  {0, 0, 0, 0, 0, 0, 0, 0, 255, 255, 255, 255, 0, 0, 0, 0, 64},
  {(char *)&byte_44ccfc + 16},
  {(void *)&off_451430},
  {0, 0, 0, 0, 0, 0, 0, 0, 255, 255, 255, 255, 0, 0, 0, 0, 64},
  {(void *)&byte_44cd48},
  {0},
  {(void *)&off_4514f4, (void *)&byte_44ce98},
  {(void *)&off_4514d4},
  {2, 0, 0, 0, 0, 0, 0, 0, 255, 255, 255, 255, 0, 0, 0, 0, 64},
  {(char *)&byte_44ce98 + 32},
  {0},
  {(void *)&off_451520, (char *)&byte_44ccfc + 16},
  {(void *)&off_44cdbc},
  {0},
  {(void *)&off_44ce50, (void *)&off_44cdec, (void *)&off_44cd58, (void *)&off_44cd2c},
  {0},
  {(void *)&off_44cd74, (void *)&off_44ce50, (void *)&off_44cdec, (void *)&off_44cd58, (void *)&off_44cd2c},
  {0},
  {(char *)&off_4513ac + 32},
  {3, 0, 0, 0, 0, 0, 0, 0, 255, 255, 255, 255, 0, 0, 0, 0, 64},
  {(char *)&off_44ce50 + 56, (void *)&off_4513ac},
  {2, 0, 0, 0, 0, 0, 0, 0, 255, 255, 255, 255, 0, 0, 0, 0, 64},
  {(void *)&byte_44cf14},
  {0, 0, 0, 0, 1, 0, 0, 0, 4},
  {(char *)&off_44ce1c + 8},
  {0, 0, 0, 0, 1, 0, 0, 0, 5},
  {(void *)&off_44ce38},
  {0, 0, 0, 0, 1, 0, 0, 0, 6},
  {(char *)&off_44cec8 + 28},
  {0, 0, 0, 0, 1, 0, 0, 0, 3},
  {(void *)&off_44cf78},
  {(char *)&off_4513ac + 96},
  {0, 0, 0, 0, 0, 0, 0, 0, 255, 255, 255, 255, 0, 0, 0, 0, 64},
  {(void *)&byte_44cd1c, (void *)&off_44cf40, (void *)&off_44cd74, (void *)&off_44ce50, (void *)&off_44cdec, (void *)&off_44cd58, 
  (void *)&off_44cd2c},
  {0},
  {0},
  {(char *)&off_4513ac + 64, (void *)&byte_44ccfc},
  {0, 0, 0, 0, 0, 0, 0, 0, 3},
  {(void *)&off_44cd90},
  {0},
  {(void *)&off_451430, (void *)&byte_44cd48, (void *)&off_44cec8},
  {0},
  {(void *)&off_4514a0},
  {5, 0, 0, 0, 0, 0, 0, 0, 255, 255, 255, 255, 0, 0, 0, 0, 64},
  {(char *)&byte_44ce98 + 16},
  {0},
  {(void *)&off_4514a0, (char *)&byte_44ce98 + 16},
  {(void *)&off_44cd58},
  {0},
  {(void *)&off_44cdec, (void *)&off_44cd58, (void *)&off_44cd2c},
  {0},
  {(void *)&off_44cda0},
  {0},
  {0},
  {(void *)&off_4513ac, (void *)&byte_44cf14},
  {228, 230, 1, 0, 129, 231, 1, 0, 192, 7, 2, 0, 80, 25, 2, 0, 177, 28, 2, 0, 169, 197, 3, 0, 235, 197, 3, 0, 90, 198, 3, 0, 128, 198, 3, 0, 
  170, 198, 3, 0, 246, 198, 3, 0, 40, 199, 3, 0, 88, 199, 3, 0, 144, 199, 3, 0, 200, 199, 3, 0, 248, 199, 3, 0, 51, 200, 3, 0, 112, 200, 3, 0, 
  176, 200, 3, 0, 21, 201, 3, 0, 176, 201, 3, 0, 240, 201, 3, 0, 29, 202, 3, 0, 82, 202, 3, 0, 141, 202, 3, 0, 191, 202, 3, 0, 231, 202, 3, 0, 
  48, 203, 3, 0, 107, 203, 3, 0, 179, 203, 3, 0, 235, 203, 3, 0, 24, 204, 3, 0, 93, 204, 3, 0, 138, 204, 3, 0, 181, 204, 3, 0, 229, 204, 3, 0, 
  8, 205, 3, 0, 53, 205, 3, 0, 98, 205, 3, 0, 175, 205, 3, 0, 220, 205, 3, 0, 17, 206, 3, 0, 73, 206, 3, 0, 108, 206, 3, 0, 148, 206, 3, 0, 
  183, 206, 3, 0, 242, 206, 3, 0, 55, 207, 3, 0, 105, 207, 3, 0, 170, 207, 3, 0, 220, 207, 3, 0, 37, 208, 3, 0, 102, 208, 3, 0, 142, 208, 3, 0, 
  207, 208, 3, 0, 29, 209, 3, 0, 77, 209, 3, 0, 120, 209, 3, 0, 122, 210, 3, 0, 124, 211, 3, 0, 172, 211, 3, 0, 207, 211, 3, 0, 252, 211, 3, 0, 
  55, 212, 3, 0, 124, 212, 3, 0, 237, 212, 3, 0, 62, 213, 3, 0, 156, 213, 3, 0, 204, 213, 3, 0, 249, 213, 3, 0, 70, 214, 3, 0, 147, 214, 3, 0, 
  192, 214, 3, 0, 227, 214, 3, 0, 6, 215, 3, 0, 49, 215, 3, 0, 102, 215, 3, 0, 155, 215, 3, 0, 208, 215, 3, 0, 5, 216, 3, 0, 58, 216, 3, 0, 
  103, 216, 3, 0, 165, 216, 3, 0, 217, 216, 3, 0, 206, 217, 3, 0, 45, 218, 3, 0, 126, 218, 3, 0, 174, 218, 3, 0, 219, 218, 3, 0, 8, 219, 3, 0, 
  51, 219, 3, 0, 104, 219, 3, 0, 149, 219, 3, 0, 211, 219, 3, 0, 238, 219, 3, 0, 17, 220, 3, 0, 71, 67, 84, 76, 0, 16, 0, 0, 32, 1, 0, 0, 46, 
  116, 101, 120, 116, 36, 100, 105, 0, 0, 0, 0, 32, 17, 0, 0, 112, 180, 3, 0, 46, 116, 101, 120, 116, 36, 109, 110, 0, 0, 0, 0, 144, 197, 3, 0, 
  176, 22, 0, 0, 46, 116, 101, 120, 116, 36, 120, 0, 64, 220, 3, 0, 159, 0, 0, 0, 46, 116, 101, 120, 116, 36, 121, 100, 0, 0, 0, 0, 0, 224, 3, 
  0, 104, 1, 0, 0, 46, 105, 100, 97, 116, 97, 36, 53, 0, 0, 0, 0, 104, 225, 3, 0, 4, 0, 0, 0, 46, 48, 48, 99, 102, 103, 0, 0, 108, 225, 3, 0, 
  4, 0, 0, 0, 46, 67, 82, 84, 36, 88, 67, 65, 0, 0, 0, 0, 112, 225, 3, 0, 4, 0, 0, 0, 46, 67, 82, 84, 36, 88, 67, 65, 65, 0, 0, 0, 116, 225, 3, 
  0, 12, 0, 0, 0, 46, 67, 82, 84, 36, 88, 67, 67, 0, 0, 0, 0, 128, 225, 3, 0, 8, 0, 0, 0, 46, 67, 82, 84, 36, 88, 67, 76, 0, 0, 0, 0, 136, 225, 
  3, 0, 8, 0, 0, 0, 46, 67, 82, 84, 36, 88, 67, 85, 0, 0, 0, 0, 144, 225, 3, 0, 4, 0, 0, 0, 46, 67, 82, 84, 36, 88, 67, 90, 0, 0, 0, 0, 148, 
  225, 3, 0, 4, 0, 0, 0, 46, 67, 82, 84, 36, 88, 73, 65, 0, 0, 0, 0, 152, 225, 3, 0, 4, 0, 0, 0, 46, 67, 82, 84, 36, 88, 73, 65, 65, 0, 0, 0, 
  156, 225, 3, 0, 4, 0, 0, 0, 46, 67, 82, 84, 36, 88, 73, 65, 67, 0, 0, 0, 160, 225, 3, 0, 20, 0, 0, 0, 46, 67, 82, 84, 36, 88, 73, 67, 0, 0, 
  0, 0, 180, 225, 3, 0, 4, 0, 0, 0, 46, 67, 82, 84, 36, 88, 73, 90, 0, 0, 0, 0, 184, 225, 3, 0, 4, 0, 0, 0, 46, 67, 82, 84, 36, 88, 80, 65, 0, 
  0, 0, 0, 188, 225, 3, 0, 8, 0, 0, 0, 46, 67, 82, 84, 36, 88, 80, 88, 0, 0, 0, 0, 196, 225, 3, 0, 4, 0, 0, 0, 46, 67, 82, 84, 36, 88, 80, 88, 
  65, 0, 0, 0, 200, 225, 3, 0, 4, 0, 0, 0, 46, 67, 82, 84, 36, 88, 80, 90, 0, 0, 0, 0, 204, 225, 3, 0, 4, 0, 0, 0, 46, 67, 82, 84, 36, 88, 84, 
  65, 0, 0, 0, 0, 208, 225, 3, 0, 16, 0, 0, 0, 46, 67, 82, 84, 36, 88, 84, 90, 0, 0, 0, 0, 224, 225, 3, 0, 240, 216, 0, 0, 46, 114, 100, 97, 
  116, 97, 0, 0, 208, 186, 4, 0, 212, 20, 0, 0, 46, 114, 100, 97, 116, 97, 36, 114, 0, 0, 0, 0, 164, 207, 4, 0, 128, 1, 0, 0, 46, 114, 100, 97, 
  116, 97, 36, 115, 120, 100, 97, 116, 97, 0, 0, 0, 36, 209, 4, 0, 40, 3, 0, 0, 46, 114, 100, 97, 116, 97, 36, 122, 122, 122, 100, 98, 103, 0, 
  0, 0, 76, 212, 4, 0, 4, 0, 0, 0, 46, 114, 116, 99, 36, 73, 65, 65, 0, 0, 0, 0, 80, 212, 4, 0, 4, 0, 0, 0, 46, 114, 116, 99, 36, 73, 90, 90, 
  0, 0, 0, 0, 84, 212, 4, 0, 4, 0, 0, 0, 46, 114, 116, 99, 36, 84, 65, 65, 0, 0, 0, 0, 88, 212, 4, 0, 8, 0, 0, 0, 46, 114, 116, 99, 36, 84, 90, 
  90, 0, 0, 0, 0, 96, 212, 4, 0, 100, 29, 0, 0, 46, 120, 100, 97, 116, 97, 36, 120, 0, 0, 0, 0, 196, 241, 4, 0, 60, 0, 0, 0, 46, 105, 100, 97, 
  116, 97, 36, 50, 0, 0, 0, 0, 0, 242, 4, 0, 20, 0, 0, 0, 46, 105, 100, 97, 116, 97, 36, 51, 0, 0, 0, 0, 20, 242, 4, 0, 104, 1, 0, 0, 46, 105, 
  100, 97, 116, 97, 36, 52, 0, 0, 0, 0, 124, 243, 4, 0, 130, 6, 0, 0, 46, 105, 100, 97, 116, 97, 36, 54, 0, 0, 0, 0, 0, 0, 5, 0, 160, 8, 0, 0, 
  46, 100, 97, 116, 97, 0, 0, 0, 160, 8, 5, 0, 160, 12, 0, 0, 46, 100, 97, 116, 97, 36, 114, 0, 64, 21, 5, 0, 108, 14, 0, 0, 46, 98, 115, 115, 
  0, 0, 0, 0, 0, 48, 5, 0, 96, 0, 0, 0, 46, 114, 115, 114, 99, 36, 48, 49, 0, 0, 0, 0, 96, 48, 5, 0, 128, 1, 0, 0, 46, 114, 115, 114, 99, 36, 
  48, 50, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 34, 5, 147, 25, 1},
  {(char *)&byte_44cfa4 + 1248},
  {0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 1, 0, 0, 0, 255, 255, 255, 255},
  {(void *)sub_43c590},
  {34, 5, 147, 25, 4},
  {(void *)&byte_44d4b0},
  {0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 1},
  {255, 255, 255, 255},
  {(void *)sub_43c5d0},
  {0},
  {(void *)sub_43c5db},
  {1},
  {(void *)sub_41ea8f},
  {0},
  {(void *)sub_43c5e3},
  {34, 5, 147, 25, 7},
  {(char *)&byte_44d4b0 + 68},
  {0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 1, 0, 0, 0, 255, 255, 255, 255},
  {(void *)sub_43c610},
  {0},
  {(void *)sub_43c618},
  {1},
  {(void *)sub_43c623},
  {2},
  {(void *)sub_43c62e},
  {3},
  {(void *)sub_43c639},
  {4},
  {(void *)sub_43c644},
  {5},
  {(void *)sub_43c64f},
  {34, 5, 147, 25, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 5, 0, 0, 0, 34, 5, 147, 25, 1},
  {(char *)&byte_44d4b0 + 196},
  {0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 1, 0, 0, 0, 255, 255, 255, 255},
  {(void *)sub_43c6a0},
  {34, 5, 147, 25, 4},
  {(void *)&byte_44d5a0},
  {0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 1},
  {255, 255, 255, 255},
  {(void *)sub_43c6d0},
  {0},
  {(void *)sub_43c6d8},
  {1},
  {(void *)sub_43c6e3},
  {2},
  {(void *)sub_43c6ee},
  {34, 5, 147, 25, 1},
  {(char *)&byte_44d5a0 + 68},
  {0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 1, 0, 0, 0, 255, 255, 255, 255},
  {(void *)sub_43c720},
  {34, 5, 147, 25, 1},
  {(void *)&byte_44d610},
  {0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 1},
  {255, 255, 255, 255},
  {(void *)sub_43c750},
  {34, 5, 147, 25, 2},
  {(char *)&byte_44d610 + 44},
  {0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 1, 0, 0, 0, 255, 255, 255, 255},
  {(void *)sub_43c780},
  {0},
  {(void *)sub_43c788},
  {34, 5, 147, 25, 1},
  {(void *)&byte_44d670},
  {0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 1},
  {255, 255, 255, 255},
  {(void *)sub_43c7c0},
  {34, 5, 147, 25, 1},
  {(char *)&byte_44d670 + 44},
  {0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 1, 0, 0, 0, 255, 255, 255, 255},
  {(void *)sub_43c7f0},
  {34, 5, 147, 25, 2},
  {(char *)&byte_44d670 + 88},
  {0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 1, 0, 0, 0, 255, 255, 255, 255},
  {(void *)sub_43c820},
  {0},
  {(void *)sub_43c828},
  {34, 5, 147, 25, 2},
  {(char *)&byte_44d670 + 140},
  {0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 1, 0, 0, 0, 255, 255, 255, 255},
  {(void *)sub_43c860},
  {0},
  {(void *)sub_43c868},
  {34, 5, 147, 25, 2},
  {(void *)&byte_44d730},
  {0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 1},
  {255, 255, 255, 255},
  {(void *)sub_43c8a0},
  {0},
  {(void *)sub_43c8a8},
  {34, 5, 147, 25, 5},
  {(char *)&byte_44d730 + 52},
  {0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 1, 0, 0, 0, 255, 255, 255, 255},
  {(void *)sub_43c8e0},
  {0},
  {(void *)sub_43c8eb},
  {0},
  {(void *)sub_43c8fd},
  {0},
  {(void *)sub_43c905},
  {3},
  {(void *)sub_43c90d},
  {0, 0, 0, 0, 34, 5, 147, 25, 14},
  {(char *)&byte_44d730 + 136},
  {0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 1, 0, 0, 0, 0, 0, 0, 0, 255, 255, 255, 255},
  {(void *)sub_41ea8f},
  {255, 255, 255, 255},
  {(void *)sub_43c940},
  {1},
  {(void *)sub_43c94b},
  {2},
  {(void *)sub_43c956},
  {3},
  {(void *)sub_43c961},
  {4},
  {(void *)sub_43c970},
  {5},
  {(void *)sub_43c978},
  {6},
  {(void *)sub_43c980},
  {7},
  {(void *)sub_43c988},
  {8},
  {(void *)sub_43c990},
  {9},
  {(void *)sub_43c998},
  {10},
  {(void *)sub_43c9a0},
  {11},
  {(void *)sub_43c9a8},
  {5},
  {(void *)sub_41ea8f},
  {34, 5, 147, 25, 2},
  {(char *)&byte_44d730 + 284},
  {0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 1, 0, 0, 0, 255, 255, 255, 255},
  {(void *)sub_43c9e0},
  {0},
  {(void *)sub_43c9e8},
  {0},
  {(void *)sub_401310},
  {0},
  {(char *)&byte_44d85c + 16},
  {2},
  {(char *)&byte_44f0ec + 16, (void *)&byte_44f140},
  {0},
  {(void *)&off_4508a0},
  {0, 0, 0, 0, 255, 255, 255, 255, 0, 0, 0, 0, 12},
  {(void *)sub_4061f7},
  {0},
  {(void *)sub_401310},
  {0},
  {(char *)&byte_44d894 + 16},
  {3},
  {(char *)&byte_44d894 + 32, (void *)&byte_44d878, (void *)&byte_44f140},
  {0},
  {(void *)&off_4508c0},
  {0, 0, 0, 0, 255, 255, 255, 255, 0, 0, 0, 0, 12},
  {(void *)sub_4061bd},
  {0},
  {(void *)sub_401310},
  {0},
  {(void *)&byte_44d8e0},
  {3},
  {(void *)&byte_44d8f0, (void *)&byte_44d878, (void *)&byte_44f140},
  {0},
  {(void *)&off_4508e0},
  {0, 0, 0, 0, 255, 255, 255, 255, 0, 0, 0, 0, 12},
  {(void *)sub_406212},
  {255, 255, 255, 255},
  {(void *)sub_43cc82},
  {34, 5, 147, 25, 1},
  {(char *)&byte_44d8f0 + 28},
  {0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 1, 0, 0, 0, 255, 255, 255, 255},
  {(void *)sub_43cca5},
  {255, 255, 255, 255},
  {(void *)sub_43ccad},
  {34, 5, 147, 25, 2},
  {(char *)&byte_44d8f0 + 72},
  {0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 1, 0, 0, 0, 34, 5, 147, 25, 10},
  {(void *)&byte_44d990},
  {0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 1},
  {255, 255, 255, 255, 0, 0, 0, 0, 255, 255, 255, 255, 0, 0, 0, 0, 255, 255, 255, 255, 0, 0, 0, 0, 255, 255, 255, 255, 0, 0, 0, 0, 3, 0, 0, 0, 
  0, 0, 0, 0, 4, 0, 0, 0, 0, 0, 0, 0, 255, 255, 255, 255, 0, 0, 0, 0, 255, 255, 255, 255},
  {(void *)sub_43ccd0},
  {7},
  {(void *)sub_43ccdd},
  {255, 255, 255, 255},
};
struct data_44dd7c data_44dd7c = {
  {0},
  {(void *)sub_401310},
  {0},
  {(char *)&byte_44dd7c + 16},
  {2},
  {(char *)&byte_44dd7c + 28, (void *)&byte_44f140},
  {0},
  {(void *)&off_450900},
  {0, 0, 0, 0, 255, 255, 255, 255, 0, 0, 0, 0, 12},
  {(void *)sub_406d5e},
  {255, 255, 255, 255},
  {(void *)sub_43ce87},
  {34, 5, 147, 25, 1},
  {(char *)&byte_44dd7c + 56},
  {0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 1},
};
struct data_44f0dc data_44f0dc = {
  {0},
  {(void *)sub_401310},
  {0},
  {(char *)&byte_44f0ec + 44},
  {3},
  {(char *)&byte_44f15c + 16, (char *)&byte_44f0ec + 16, (void *)&byte_44f140},
  {16},
  {(char *)&off_45132c + 32},
  {0, 0, 0, 0, 255, 255, 255, 255, 0, 0, 0, 0, 12},
  {(void *)sub_4013b0},
  {2},
  {(void *)&byte_44f124, (void *)&byte_44f140},
  {0},
  {(void *)&off_45132c},
  {0, 0, 0, 0, 255, 255, 255, 255, 0, 0, 0, 0, 12},
  {(void *)sub_401480},
  {0},
  {(void *)&off_451368},
  {0, 0, 0, 0, 255, 255, 255, 255, 0, 0, 0, 0, 12},
  {(void *)sub_4012a0},
  {0},
  {(void *)sub_401310},
  {0},
  {(void *)&byte_44f0ec},
  {0},
  {(void *)&off_451384},
  {0, 0, 0, 0, 255, 255, 255, 255, 0, 0, 0, 0, 12},
  {(void *)sub_401370},
  {0},
  {(void *)sub_401310},
  {0},
  {(char *)&byte_44f15c + 88},
  {0},
  {(void *)&off_4513ac},
  {0, 0, 0, 0, 255, 255, 255, 255, 0, 0, 0, 0, 12},
  {(void *)sub_402ea0},
  {3},
  {(char *)&byte_44f15c + 60, (void *)&byte_44f124, (void *)&byte_44f140},
  {20, 242, 4, 0, 0, 0, 0, 0, 0, 0, 0, 0, 198, 243, 4, 0, 0, 224, 3, 0, 80, 243, 4, 0, 0, 0, 0, 0, 0, 0, 0, 0, 126, 244, 4, 0, 60, 225, 3, 0, 
  116, 243, 4, 0, 0, 0, 0, 0, 0, 0, 0, 0, 162, 244, 4, 0, 96, 225, 3, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 124, 243, 
  4, 0, 136, 243, 4, 0, 152, 243, 4, 0, 160, 243, 4, 0, 182, 243, 4, 0, 224, 249, 4, 0, 210, 249, 4, 0, 190, 249, 4, 0, 172, 249, 4, 0, 156, 
  249, 4, 0, 136, 249, 4, 0, 124, 249, 4, 0, 108, 249, 4, 0, 90, 249, 4, 0, 64, 249, 4, 0, 38, 249, 4, 0, 12, 249, 4, 0, 174, 244, 4, 0, 196, 
  244, 4, 0, 218, 244, 4, 0, 242, 244, 4, 0, 10, 245, 4, 0, 34, 245, 4, 0, 50, 245, 4, 0, 66, 245, 4, 0, 82, 245, 4, 0, 122, 245, 4, 0, 134, 
  245, 4, 0, 148, 245, 4, 0, 162, 245, 4, 0, 172, 245, 4, 0, 198, 245, 4, 0, 218, 245, 4, 0, 236, 245, 4, 0, 254, 245, 4, 0, 16, 246, 4, 0, 32, 
  246, 4, 0, 50, 246, 4, 0, 62, 246, 4, 0, 90, 246, 4, 0, 120, 246, 4, 0, 140, 246, 4, 0, 160, 246, 4, 0, 188, 246, 4, 0, 208, 246, 4, 0, 226, 
  246, 4, 0, 252, 246, 4, 0, 18, 247, 4, 0, 40, 247, 4, 0, 62, 247, 4, 0, 74, 247, 4, 0, 92, 247, 4, 0, 108, 247, 4, 0, 122, 247, 4, 0, 140, 
  247, 4, 0, 154, 247, 4, 0, 176, 247, 4, 0, 198, 247, 4, 0, 214, 247, 4, 0, 226, 247, 4, 0, 244, 247, 4, 0, 6, 248, 4, 0, 18, 248, 4, 0, 30, 
  248, 4, 0, 44, 248, 4, 0, 62, 248, 4, 0, 80, 248, 4, 0, 96, 248, 4, 0, 118, 248, 4, 0, 140, 248, 4, 0, 154, 248, 4, 0, 180, 248, 4, 0, 192, 
  248, 4, 0, 212, 248, 4, 0, 228, 248, 4, 0, 246, 248, 4, 0, 0, 249, 4, 0, 238, 249, 4, 0, 0, 0, 0, 0, 212, 243, 4, 0, 100, 244, 4, 0, 86, 244, 
  4, 0, 68, 244, 4, 0, 46, 244, 4, 0, 24, 244, 4, 0, 2, 244, 4, 0, 240, 243, 4, 0, 0, 0, 0, 0, 138, 244, 4, 0, 0, 0, 0, 0, 52, 6, 108, 115, 
  116, 114, 108, 101, 110, 87, 0, 0, 190, 5, 86, 105, 114, 116, 117, 97, 108, 65, 108, 108, 111, 99, 0, 0, 117, 5, 83, 108, 101, 101, 112, 0, 
  18, 4, 79, 117, 116, 112, 117, 116, 68, 101, 98, 117, 103, 83, 116, 114, 105, 110, 103, 87, 0, 0, 94, 2, 71, 101, 116, 76, 111, 99, 97, 108, 
  84, 105, 109, 101, 0, 0, 75, 69, 82, 78, 69, 76, 51, 50, 46, 100, 108, 108, 0, 0, 41, 0, 87, 105, 110, 72, 116, 116, 112, 81, 117, 101, 114, 
  121, 68, 97, 116, 97, 65, 118, 97, 105, 108, 97, 98, 108, 101, 0, 8, 0, 87, 105, 110, 72, 116, 116, 112, 67, 111, 110, 110, 101, 99, 116, 0, 
  0, 50, 0, 87, 105, 110, 72, 116, 116, 112, 83, 101, 110, 100, 82, 101, 113, 117, 101, 115, 116, 0, 0, 7, 0, 87, 105, 110, 72, 116, 116, 112, 
  67, 108, 111, 115, 101, 72, 97, 110, 100, 108, 101, 0, 0, 38, 0, 87, 105, 110, 72, 116, 116, 112, 79, 112, 101, 110, 82, 101, 113, 117, 101, 
  115, 116, 0, 0, 44, 0, 87, 105, 110, 72, 116, 116, 112, 82, 101, 97, 100, 68, 97, 116, 97, 0, 37, 0, 87, 105, 110, 72, 116, 116, 112, 79, 
  112, 101, 110, 0, 47, 0, 87, 105, 110, 72, 116, 116, 112, 82, 101, 99, 101, 105, 118, 101, 82, 101, 115, 112, 111, 110, 115, 101, 0, 0, 87, 
  73, 78, 72, 84, 84, 80, 46, 100, 108, 108, 0, 95, 0, 79, 98, 116, 97, 105, 110, 85, 115, 101, 114, 65, 103, 101, 110, 116, 83, 116, 114, 105, 
  110, 103, 0, 117, 114, 108, 109, 111, 110, 46, 100, 108, 108, 0, 0, 232, 3, 77, 117, 108, 116, 105, 66, 121, 116, 101, 84, 111, 87, 105, 100, 
  101, 67, 104, 97, 114, 0, 246, 5, 87, 105, 100, 101, 67, 104, 97, 114, 84, 111, 77, 117, 108, 116, 105, 66, 121, 116, 101, 0, 47, 1, 69, 110, 
  116, 101, 114, 67, 114, 105, 116, 105, 99, 97, 108, 83, 101, 99, 116, 105, 111, 110, 0, 0, 184, 3, 76, 101, 97, 118, 101, 67, 114, 105, 116, 
  105, 99, 97, 108, 83, 101, 99, 116, 105, 111, 110, 0, 0, 14, 1, 68, 101, 108, 101, 116, 101, 67, 114, 105, 116, 105, 99, 97, 108, 83, 101, 
  99, 116, 105, 111, 110, 0, 43, 1, 69, 110, 99, 111, 100, 101, 80, 111, 105, 110, 116, 101, 114, 0, 7, 1, 68, 101, 99, 111, 100, 101, 80, 111, 
  105, 110, 116, 101, 114, 0, 42, 5, 83, 101, 116, 76, 97, 115, 116, 69, 114, 114, 111, 114, 0, 0, 90, 3, 73, 110, 105, 116, 105, 97, 108, 105, 
  122, 101, 67, 114, 105, 116, 105, 99, 97, 108, 83, 101, 99, 116, 105, 111, 110, 65, 110, 100, 83, 112, 105, 110, 67, 111, 117, 110, 116, 0, 
  150, 5, 84, 108, 115, 65, 108, 108, 111, 99, 0, 0, 152, 5, 84, 108, 115, 71, 101, 116, 86, 97, 108, 117, 101, 0, 153, 5, 84, 108, 115, 83, 
  101, 116, 86, 97, 108, 117, 101, 0, 151, 5, 84, 108, 115, 70, 114, 101, 101, 0, 229, 2, 71, 101, 116, 83, 121, 115, 116, 101, 109, 84, 105, 
  109, 101, 65, 115, 70, 105, 108, 101, 84, 105, 109, 101, 0, 116, 2, 71, 101, 116, 77, 111, 100, 117, 108, 101, 72, 97, 110, 100, 108, 101, 
  87, 0, 0, 170, 2, 71, 101, 116, 80, 114, 111, 99, 65, 100, 100, 114, 101, 115, 115, 0, 0, 211, 2, 71, 101, 116, 83, 116, 114, 105, 110, 103, 
  84, 121, 112, 101, 87, 0, 0, 154, 0, 67, 111, 109, 112, 97, 114, 101, 83, 116, 114, 105, 110, 103, 87, 0, 0, 172, 3, 76, 67, 77, 97, 112, 83, 
  116, 114, 105, 110, 103, 87, 0, 0, 97, 2, 71, 101, 116, 76, 111, 99, 97, 108, 101, 73, 110, 102, 111, 87, 0, 0, 191, 1, 71, 101, 116, 67, 80, 
  73, 110, 102, 111, 0, 165, 5, 85, 110, 104, 97, 110, 100, 108, 101, 100, 69, 120, 99, 101, 112, 116, 105, 111, 110, 70, 105, 108, 116, 101, 
  114, 0, 0, 101, 5, 83, 101, 116, 85, 110, 104, 97, 110, 100, 108, 101, 100, 69, 120, 99, 101, 112, 116, 105, 111, 110, 70, 105, 108, 116, 
  101, 114, 0, 21, 2, 71, 101, 116, 67, 117, 114, 114, 101, 110, 116, 80, 114, 111, 99, 101, 115, 115, 0, 132, 5, 84, 101, 114, 109, 105, 110, 
  97, 116, 101, 80, 114, 111, 99, 101, 115, 115, 0, 0, 129, 3, 73, 115, 80, 114, 111, 99, 101, 115, 115, 111, 114, 70, 101, 97, 116, 117, 114, 
  101, 80, 114, 101, 115, 101, 110, 116, 0, 122, 3, 73, 115, 68, 101, 98, 117, 103, 103, 101, 114, 80, 114, 101, 115, 101, 110, 116, 0, 204, 2, 
  71, 101, 116, 83, 116, 97, 114, 116, 117, 112, 73, 110, 102, 111, 87, 0, 70, 4, 81, 117, 101, 114, 121, 80, 101, 114, 102, 111, 114, 109, 97, 
  110, 99, 101, 67, 111, 117, 110, 116, 101, 114, 0, 22, 2, 71, 101, 116, 67, 117, 114, 114, 101, 110, 116, 80, 114, 111, 99, 101, 115, 115, 
  73, 100, 0, 26, 2, 71, 101, 116, 67, 117, 114, 114, 101, 110, 116, 84, 104, 114, 101, 97, 100, 73, 100, 0, 0, 94, 3, 73, 110, 105, 116, 105, 
  97, 108, 105, 122, 101, 83, 76, 105, 115, 116, 72, 101, 97, 100, 0, 203, 4, 82, 116, 108, 85, 110, 119, 105, 110, 100, 0, 91, 4, 82, 97, 105, 
  115, 101, 69, 120, 99, 101, 112, 116, 105, 111, 110, 0, 0, 93, 2, 71, 101, 116, 76, 97, 115, 116, 69, 114, 114, 111, 114, 0, 0, 169, 1, 70, 
  114, 101, 101, 76, 105, 98, 114, 97, 114, 121, 0, 190, 3, 76, 111, 97, 100, 76, 105, 98, 114, 97, 114, 121, 69, 120, 87, 0, 0, 92, 1, 69, 
  120, 105, 116, 80, 114, 111, 99, 101, 115, 115, 0, 115, 2, 71, 101, 116, 77, 111, 100, 117, 108, 101, 72, 97, 110, 100, 108, 101, 69, 120, 
  87, 0, 0, 112, 2, 71, 101, 116, 77, 111, 100, 117, 108, 101, 70, 105, 108, 101, 78, 97, 109, 101, 87, 0, 0, 206, 2, 71, 101, 116, 83, 116, 
  100, 72, 97, 110, 100, 108, 101, 0, 0, 10, 6, 87, 114, 105, 116, 101, 70, 105, 108, 101, 0, 212, 1, 71, 101, 116, 67, 111, 109, 109, 97, 110, 
  100, 76, 105, 110, 101, 65, 0, 213, 1, 71, 101, 116, 67, 111, 109, 109, 97, 110, 100, 76, 105, 110, 101, 87, 0, 69, 3, 72, 101, 97, 112, 70, 
  114, 101, 101, 0, 0, 65, 3, 72, 101, 97, 112, 65, 108, 108, 111, 99, 0, 74, 2, 71, 101, 116, 70, 105, 108, 101, 84, 121, 112, 101, 0, 31, 2, 
  71, 101, 116, 68, 97, 116, 101, 70, 111, 114, 109, 97, 116, 87, 0, 0, 8, 3, 71, 101, 116, 84, 105, 109, 101, 70, 111, 114, 109, 97, 116, 87, 
  0, 0, 136, 3, 73, 115, 86, 97, 108, 105, 100, 76, 111, 99, 97, 108, 101, 0, 14, 3, 71, 101, 116, 85, 115, 101, 114, 68, 101, 102, 97, 117, 
  108, 116, 76, 67, 73, 68, 0, 0, 82, 1, 69, 110, 117, 109, 83, 121, 115, 116, 101, 109, 76, 111, 99, 97, 108, 101, 115, 87, 0, 0, 72, 3, 72, 
  101, 97, 112, 82, 101, 65, 108, 108, 111, 99, 0, 10, 3, 71, 101, 116, 84, 105, 109, 101, 90, 111, 110, 101, 73, 110, 102, 111, 114, 109, 97, 
  116, 105, 111, 110, 0, 0, 115, 1, 70, 105, 110, 100, 67, 108, 111, 115, 101, 0, 121, 1, 70, 105, 110, 100, 70, 105, 114, 115, 116, 70, 105, 
  108, 101, 69, 120, 87, 0, 0, 138, 1, 70, 105, 110, 100, 78, 101, 120, 116, 70, 105, 108, 101, 87, 0, 134, 3, 73, 115, 86, 97, 108, 105, 100, 
  67, 111, 100, 101, 80, 97, 103, 101, 0, 176, 1, 71, 101, 116, 65, 67, 80, 0, 0, 147, 2, 71, 101, 116, 79, 69, 77, 67, 80, 0, 0, 51, 2, 71, 
  101, 116, 69, 110, 118, 105, 114, 111, 110, 109, 101, 110, 116, 83, 116, 114, 105, 110, 103, 115, 87, 0, 0, 168, 1, 70, 114, 101, 101, 69, 
  110, 118, 105, 114, 111, 110, 109, 101, 110, 116, 83, 116, 114, 105, 110, 103, 115, 87, 0, 12, 5, 83, 101, 116, 69, 110, 118, 105, 114, 111, 
  110, 109, 101, 110, 116, 86, 97, 114, 105, 97, 98, 108, 101, 87, 0, 176, 2, 71, 101, 116, 80, 114, 111, 99, 101, 115, 115, 72, 101, 97, 112, 
  0, 0, 66, 5, 83, 101, 116, 83, 116, 100, 72, 97, 110, 100, 108, 101, 0, 0, 74, 3, 72, 101, 97, 112, 83, 105, 122, 101, 0, 0, 157, 1, 70, 108, 
  117, 115, 104, 70, 105, 108, 101, 66, 117, 102, 102, 101, 114, 115, 0, 0, 232, 1, 71, 101, 116, 67, 111, 110, 115, 111, 108, 101, 67, 80, 0, 
  0, 250, 1, 71, 101, 116, 67, 111, 110, 115, 111, 108, 101, 77, 111, 100, 101, 0, 0, 27, 5, 83, 101, 116, 70, 105, 108, 101, 80, 111, 105, 
  110, 116, 101, 114, 69, 120, 0, 0, 134, 0, 67, 108, 111, 115, 101, 72, 97, 110, 100, 108, 101, 0, 202, 0, 67, 114, 101, 97, 116, 101, 70, 
  105, 108, 101, 87, 0, 9, 6, 87, 114, 105, 116, 101, 67, 111, 110, 115, 111, 108, 101, 87},
};
volatile int unk_450000 = -1;
int dword_45000c = 0x44bf19b1;
int dword_450010 = -1153374642;
int dword_450020 = 1;
int dword_450030 = 1;
int dword_450040 = -1;
__declspec(align(16)) struct data_450050 data_450050 = {
  {32, 5, 147, 25},
  {12},
  {8},
  {(void *)&byte_4500c4},
  (int)((char *)&byte_451c58 + 340),
  (int)((char *)&byte_451c58 + 340),
  (int)((char *)&byte_451c58 + 340),
  (int)((char *)&byte_451c58 + 340),
  (int)((char *)&byte_451c58 + 340),
  (int)((char *)&byte_451c58 + 340),
  (int)((char *)&byte_451c58 + 340),
  (int)((char *)&byte_451c58 + 340),
  (int)((char *)&byte_451c58 + 340),
  {127, 127, 127, 127, 127, 127, 127, 127},
  (int)((char *)&byte_4500c4 + 4),
  (int)(void *)&byte_451db0,
  (int)(void *)&byte_451db0,
  (int)(void *)&byte_451db0,
  (int)(void *)&byte_451db0,
  (int)(void *)&byte_451db0,
  (int)(void *)&byte_451db0,
  (int)(void *)&byte_451db0,
  (int)(void *)&off_450070,
  {46, 0, 0, 0, 46},
  (int)(void *)&byte_442c50,
  (int)((char *)&byte_443050 + 258),
  2,
  {0},
  (int)((char *)&byte_443050 + 260),
  -1,
  {0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 1, 32, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 2, 32, 0, 0, 1, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 2, 36, 0, 0, 2},
  {(void *)&byte_442c50},
  {1, 0, 0, 0, 0, 0, 0, 0, 1, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 1},
  {(void *)&byte_450250},
  {0},
  {(void *)&byte_450250},
  {0},
  {(void *)&byte_450250},
  {0},
  {(void *)&byte_450250},
  {0},
  {(void *)&byte_450250},
  {0},
  {(void *)&off_450070},
  {0},
  {(void *)&byte_442ed0, (void *)&byte_443050, (void *)&off_4436c0},
  {0},
  {(int)(void *)&off_450190},
  (int)(void *)&byte_450300,
  {67},
  1,
  1,
  {254, 255, 255, 255},
  "PST",
  "PDT",
  {(void *)&byte_450260, (void *)&byte_4502a0},
  {255, 255, 255, 255, 0, 0, 0, 0, 0, 0, 0, 0, 255, 255, 255, 255},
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
  0, 0, 0, 0, 254, 255, 255},
  {255},
};
__declspec(align(16)) struct data_4508a0 data_4508a0 = {
  {(void *)&off_44136c},
  {0, 0, 0, 0, 46, 63, 65, 86, 108, 111, 103, 105, 99, 95, 101, 114, 114, 111, 114, 64, 115, 116, 100, 64, 64},
  {(void *)&off_44136c},
  {0, 0, 0, 0, 46, 63, 65, 86, 108, 101, 110, 103, 116, 104, 95, 101, 114, 114, 111, 114, 64, 115, 116, 100, 64, 64},
  {(void *)&off_44136c},
  {0, 0, 0, 0, 46, 63, 65, 86, 111, 117, 116, 95, 111, 102, 95, 114, 97, 110, 103, 101, 64, 115, 116, 100, 64, 64},
  {(void *)&off_44136c},
  {0, 0, 0, 0, 46, 63, 65, 86, 98, 97, 100, 95, 99, 97, 115, 116, 64, 115, 116, 100, 64, 64},
  {(void *)&off_44136c},
  {0, 0, 0, 0, 46, 63, 65, 85, 99, 116, 121, 112, 101, 95, 98, 97, 115, 101, 64, 115, 116, 100, 64, 64},
  {(void *)&off_44136c},
  {0, 0, 0, 0, 46, 63, 65, 86, 63, 36, 99, 116, 121, 112, 101, 64, 68, 64, 115, 116, 100, 64, 64},
  {(void *)&off_44136c},
  {0, 0, 0, 0, 46, 63, 65, 86, 63, 36, 110, 117, 109, 95, 103, 101, 116, 64, 68, 86, 63, 36, 105, 115, 116, 114, 101, 97, 109, 98, 117, 102, 95, 
  105, 116, 101, 114, 97, 116, 111, 114, 64, 68, 85, 63, 36, 99, 104, 97, 114, 95, 116, 114, 97, 105, 116, 115, 64, 68, 64, 115, 116, 100, 64, 
  64, 64, 115, 116, 100, 64, 64, 64, 115, 116, 100, 64, 64},
  {(void *)&off_44136c},
  {0, 0, 0, 0, 46, 63, 65, 86, 63, 36, 110, 117, 109, 95, 112, 117, 116, 64, 68, 86, 63, 36, 111, 115, 116, 114, 101, 97, 109, 98, 117, 102, 95, 
  105, 116, 101, 114, 97, 116, 111, 114, 64, 68, 85, 63, 36, 99, 104, 97, 114, 95, 116, 114, 97, 105, 116, 115, 64, 68, 64, 115, 116, 100, 64, 
  64, 64, 115, 116, 100, 64, 64, 64, 115, 116, 100, 64, 64},
  {(void *)&off_44136c},
  {0, 0, 0, 0, 46, 63, 65, 86, 63, 36, 110, 117, 109, 112, 117, 110, 99, 116, 64, 68, 64, 115, 116, 100, 64, 64},
  {(void *)&off_44136c},
  {0, 0, 0, 0, 46, 63, 65, 86, 63, 36, 99, 111, 100, 101, 99, 118, 116, 64, 68, 68, 85, 95, 77, 98, 115, 116, 97, 116, 101, 116, 64, 64, 64, 
  115, 116, 100, 64, 64},
  {(void *)&off_44136c},
  {0, 0, 0, 0, 46, 63, 65, 86, 95, 76, 111, 99, 105, 109, 112, 64, 108, 111, 99, 97, 108, 101, 64, 115, 116, 100, 64, 64},
  {(void *)&off_44136c},
  {0, 0, 0, 0, 46, 63, 65, 86, 63, 36, 99, 111, 100, 101, 99, 118, 116, 64, 71, 68, 85, 95, 77, 98, 115, 116, 97, 116, 101, 116, 64, 64, 64, 
  115, 116, 100, 64, 64},
  {(void *)&off_44136c},
  {0, 0, 0, 0, 46, 63, 65, 86, 63, 36, 99, 116, 121, 112, 101, 64, 95, 87, 64, 115, 116, 100, 64, 64},
  {(void *)&off_44136c},
  {0, 0, 0, 0, 46, 63, 65, 86, 63, 36, 99, 116, 121, 112, 101, 64, 71, 64, 115, 116, 100, 64, 64},
  {(void *)&off_44136c},
  {0, 0, 0, 0, 46, 63, 65, 85, 109, 101, 115, 115, 97, 103, 101, 115, 95, 98, 97, 115, 101, 64, 115, 116, 100, 64, 64},
  {(void *)&off_44136c},
  {0, 0, 0, 0, 46, 63, 65, 85, 109, 111, 110, 101, 121, 95, 98, 97, 115, 101, 64, 115, 116, 100, 64, 64},
  {(void *)&off_44136c},
  {0, 0, 0, 0, 46, 63, 65, 85, 116, 105, 109, 101, 95, 98, 97, 115, 101, 64, 115, 116, 100, 64, 64},
  {(void *)&off_44136c},
  {0, 0, 0, 0, 46, 63, 65, 86, 63, 36, 110, 117, 109, 95, 103, 101, 116, 64, 95, 87, 86, 63, 36, 105, 115, 116, 114, 101, 97, 109, 98, 117, 102, 
  95, 105, 116, 101, 114, 97, 116, 111, 114, 64, 95, 87, 85, 63, 36, 99, 104, 97, 114, 95, 116, 114, 97, 105, 116, 115, 64, 95, 87, 64, 115, 
  116, 100, 64, 64, 64, 115, 116, 100, 64, 64, 64, 115, 116, 100, 64, 64},
  {(void *)&off_44136c},
  {0, 0, 0, 0, 46, 63, 65, 86, 63, 36, 110, 117, 109, 95, 112, 117, 116, 64, 95, 87, 86, 63, 36, 111, 115, 116, 114, 101, 97, 109, 98, 117, 102, 
  95, 105, 116, 101, 114, 97, 116, 111, 114, 64, 95, 87, 85, 63, 36, 99, 104, 97, 114, 95, 116, 114, 97, 105, 116, 115, 64, 95, 87, 64, 115, 
  116, 100, 64, 64, 64, 115, 116, 100, 64, 64, 64, 115, 116, 100, 64, 64},
  {(void *)&off_44136c},
  {0, 0, 0, 0, 46, 63, 65, 86, 63, 36, 110, 117, 109, 112, 117, 110, 99, 116, 64, 95, 87, 64, 115, 116, 100, 64, 64},
  {(void *)&off_44136c},
  {0, 0, 0, 0, 46, 63, 65, 86, 63, 36, 99, 111, 108, 108, 97, 116, 101, 64, 95, 87, 64, 115, 116, 100, 64, 64},
  {(void *)&off_44136c},
  {0, 0, 0, 0, 46, 63, 65, 86, 63, 36, 109, 101, 115, 115, 97, 103, 101, 115, 64, 95, 87, 64, 115, 116, 100, 64, 64},
  {(void *)&off_44136c},
  {0, 0, 0, 0, 46, 63, 65, 86, 63, 36, 109, 111, 110, 101, 121, 95, 103, 101, 116, 64, 95, 87, 86, 63, 36, 105, 115, 116, 114, 101, 97, 109, 98, 
  117, 102, 95, 105, 116, 101, 114, 97, 116, 111, 114, 64, 95, 87, 85, 63, 36, 99, 104, 97, 114, 95, 116, 114, 97, 105, 116, 115, 64, 95, 87, 
  64, 115, 116, 100, 64, 64, 64, 115, 116, 100, 64, 64, 64, 115, 116, 100, 64, 64},
  {(void *)&off_44136c},
  {0, 0, 0, 0, 46, 63, 65, 86, 63, 36, 109, 111, 110, 101, 121, 95, 112, 117, 116, 64, 95, 87, 86, 63, 36, 111, 115, 116, 114, 101, 97, 109, 98, 
  117, 102, 95, 105, 116, 101, 114, 97, 116, 111, 114, 64, 95, 87, 85, 63, 36, 99, 104, 97, 114, 95, 116, 114, 97, 105, 116, 115, 64, 95, 87, 
  64, 115, 116, 100, 64, 64, 64, 115, 116, 100, 64, 64, 64, 115, 116, 100, 64, 64},
  {(void *)&off_44136c},
  {0, 0, 0, 0, 46, 63, 65, 86, 63, 36, 109, 111, 110, 101, 121, 112, 117, 110, 99, 116, 64, 95, 87, 36, 48, 65, 64, 64, 115, 116, 100, 64, 64},
  {(void *)&off_44136c},
  {0, 0, 0, 0, 46, 63, 65, 86, 63, 36, 95, 77, 112, 117, 110, 99, 116, 64, 95, 87, 64, 115, 116, 100, 64, 64},
  {(void *)&off_44136c},
  {0, 0, 0, 0, 46, 63, 65, 86, 63, 36, 109, 111, 110, 101, 121, 112, 117, 110, 99, 116, 64, 95, 87, 36, 48, 48, 64, 115, 116, 100, 64, 64},
  {(void *)&off_44136c},
  {0, 0, 0, 0, 46, 63, 65, 86, 63, 36, 116, 105, 109, 101, 95, 103, 101, 116, 64, 95, 87, 86, 63, 36, 105, 115, 116, 114, 101, 97, 109, 98, 117, 
  102, 95, 105, 116, 101, 114, 97, 116, 111, 114, 64, 95, 87, 85, 63, 36, 99, 104, 97, 114, 95, 116, 114, 97, 105, 116, 115, 64, 95, 87, 64, 
  115, 116, 100, 64, 64, 64, 115, 116, 100, 64, 64, 64, 115, 116, 100, 64, 64},
  {(void *)&off_44136c},
  {0, 0, 0, 0, 46, 63, 65, 86, 63, 36, 116, 105, 109, 101, 95, 112, 117, 116, 64, 95, 87, 86, 63, 36, 111, 115, 116, 114, 101, 97, 109, 98, 117, 
  102, 95, 105, 116, 101, 114, 97, 116, 111, 114, 64, 95, 87, 85, 63, 36, 99, 104, 97, 114, 95, 116, 114, 97, 105, 116, 115, 64, 95, 87, 64, 
  115, 116, 100, 64, 64, 64, 115, 116, 100, 64, 64, 64, 115, 116, 100, 64, 64},
  {(void *)&off_44136c},
  {0, 0, 0, 0, 46, 63, 65, 86, 63, 36, 110, 117, 109, 95, 103, 101, 116, 64, 71, 86, 63, 36, 105, 115, 116, 114, 101, 97, 109, 98, 117, 102, 95, 
  105, 116, 101, 114, 97, 116, 111, 114, 64, 71, 85, 63, 36, 99, 104, 97, 114, 95, 116, 114, 97, 105, 116, 115, 64, 71, 64, 115, 116, 100, 64, 
  64, 64, 115, 116, 100, 64, 64, 64, 115, 116, 100, 64, 64},
  {(void *)&off_44136c},
  {0, 0, 0, 0, 46, 63, 65, 86, 63, 36, 110, 117, 109, 95, 112, 117, 116, 64, 71, 86, 63, 36, 111, 115, 116, 114, 101, 97, 109, 98, 117, 102, 95, 
  105, 116, 101, 114, 97, 116, 111, 114, 64, 71, 85, 63, 36, 99, 104, 97, 114, 95, 116, 114, 97, 105, 116, 115, 64, 71, 64, 115, 116, 100, 64, 
  64, 64, 115, 116, 100, 64, 64, 64, 115, 116, 100, 64, 64},
  {(void *)&off_44136c},
  {0, 0, 0, 0, 46, 63, 65, 86, 63, 36, 110, 117, 109, 112, 117, 110, 99, 116, 64, 71, 64, 115, 116, 100, 64, 64},
  {(void *)&off_44136c},
  {0, 0, 0, 0, 46, 63, 65, 86, 63, 36, 99, 111, 108, 108, 97, 116, 101, 64, 71, 64, 115, 116, 100, 64, 64},
  {(void *)&off_44136c},
  {0, 0, 0, 0, 46, 63, 65, 86, 63, 36, 109, 101, 115, 115, 97, 103, 101, 115, 64, 71, 64, 115, 116, 100, 64, 64},
  {(void *)&off_44136c},
  {0, 0, 0, 0, 46, 63, 65, 86, 63, 36, 109, 111, 110, 101, 121, 95, 103, 101, 116, 64, 71, 86, 63, 36, 105, 115, 116, 114, 101, 97, 109, 98, 
  117, 102, 95, 105, 116, 101, 114, 97, 116, 111, 114, 64, 71, 85, 63, 36, 99, 104, 97, 114, 95, 116, 114, 97, 105, 116, 115, 64, 71, 64, 115, 
  116, 100, 64, 64, 64, 115, 116, 100, 64, 64, 64, 115, 116, 100, 64, 64},
  {(void *)&off_44136c},
  {0, 0, 0, 0, 46, 63, 65, 86, 63, 36, 109, 111, 110, 101, 121, 95, 112, 117, 116, 64, 71, 86, 63, 36, 111, 115, 116, 114, 101, 97, 109, 98, 
  117, 102, 95, 105, 116, 101, 114, 97, 116, 111, 114, 64, 71, 85, 63, 36, 99, 104, 97, 114, 95, 116, 114, 97, 105, 116, 115, 64, 71, 64, 115, 
  116, 100, 64, 64, 64, 115, 116, 100, 64, 64, 64, 115, 116, 100, 64, 64},
  {(void *)&off_44136c},
  {0, 0, 0, 0, 46, 63, 65, 86, 63, 36, 109, 111, 110, 101, 121, 112, 117, 110, 99, 116, 64, 71, 36, 48, 65, 64, 64, 115, 116, 100, 64, 64},
  {(void *)&off_44136c},
  {0, 0, 0, 0, 46, 63, 65, 86, 63, 36, 95, 77, 112, 117, 110, 99, 116, 64, 71, 64, 115, 116, 100, 64, 64},
  {(void *)&off_44136c},
  {0, 0, 0, 0, 46, 63, 65, 86, 63, 36, 109, 111, 110, 101, 121, 112, 117, 110, 99, 116, 64, 71, 36, 48, 48, 64, 115, 116, 100, 64, 64},
  {(void *)&off_44136c},
  {0, 0, 0, 0, 46, 63, 65, 86, 63, 36, 116, 105, 109, 101, 95, 103, 101, 116, 64, 71, 86, 63, 36, 105, 115, 116, 114, 101, 97, 109, 98, 117, 
  102, 95, 105, 116, 101, 114, 97, 116, 111, 114, 64, 71, 85, 63, 36, 99, 104, 97, 114, 95, 116, 114, 97, 105, 116, 115, 64, 71, 64, 115, 116, 
  100, 64, 64, 64, 115, 116, 100, 64, 64, 64, 115, 116, 100, 64, 64},
  {(void *)&off_44136c},
  {0, 0, 0, 0, 46, 63, 65, 86, 63, 36, 116, 105, 109, 101, 95, 112, 117, 116, 64, 71, 86, 63, 36, 111, 115, 116, 114, 101, 97, 109, 98, 117, 
  102, 95, 105, 116, 101, 114, 97, 116, 111, 114, 64, 71, 85, 63, 36, 99, 104, 97, 114, 95, 116, 114, 97, 105, 116, 115, 64, 71, 64, 115, 116, 
  100, 64, 64, 64, 115, 116, 100, 64, 64, 64, 115, 116, 100, 64, 64},
  {(void *)&off_44136c},
  {0, 0, 0, 0, 46, 63, 65, 86, 63, 36, 99, 111, 108, 108, 97, 116, 101, 64, 68, 64, 115, 116, 100, 64, 64},
  {(void *)&off_44136c},
  {0, 0, 0, 0, 46, 63, 65, 86, 63, 36, 109, 101, 115, 115, 97, 103, 101, 115, 64, 68, 64, 115, 116, 100, 64, 64},
  {(void *)&off_44136c},
  {0, 0, 0, 0, 46, 63, 65, 86, 63, 36, 109, 111, 110, 101, 121, 95, 103, 101, 116, 64, 68, 86, 63, 36, 105, 115, 116, 114, 101, 97, 109, 98, 
  117, 102, 95, 105, 116, 101, 114, 97, 116, 111, 114, 64, 68, 85, 63, 36, 99, 104, 97, 114, 95, 116, 114, 97, 105, 116, 115, 64, 68, 64, 115, 
  116, 100, 64, 64, 64, 115, 116, 100, 64, 64, 64, 115, 116, 100, 64, 64},
  {(void *)&off_44136c},
  {0, 0, 0, 0, 46, 63, 65, 86, 63, 36, 109, 111, 110, 101, 121, 95, 112, 117, 116, 64, 68, 86, 63, 36, 111, 115, 116, 114, 101, 97, 109, 98, 
  117, 102, 95, 105, 116, 101, 114, 97, 116, 111, 114, 64, 68, 85, 63, 36, 99, 104, 97, 114, 95, 116, 114, 97, 105, 116, 115, 64, 68, 64, 115, 
  116, 100, 64, 64, 64, 115, 116, 100, 64, 64, 64, 115, 116, 100, 64, 64},
  {(void *)&off_44136c},
  {0, 0, 0, 0, 46, 63, 65, 86, 63, 36, 109, 111, 110, 101, 121, 112, 117, 110, 99, 116, 64, 68, 36, 48, 65, 64, 64, 115, 116, 100, 64, 64},
  {(void *)&off_44136c},
  {0, 0, 0, 0, 46, 63, 65, 86, 63, 36, 95, 77, 112, 117, 110, 99, 116, 64, 68, 64, 115, 116, 100, 64, 64},
  {(void *)&off_44136c},
  {0, 0, 0, 0, 46, 63, 65, 86, 63, 36, 109, 111, 110, 101, 121, 112, 117, 110, 99, 116, 64, 68, 36, 48, 48, 64, 115, 116, 100, 64, 64},
  {(void *)&off_44136c},
  {0, 0, 0, 0, 46, 63, 65, 86, 63, 36, 116, 105, 109, 101, 95, 103, 101, 116, 64, 68, 86, 63, 36, 105, 115, 116, 114, 101, 97, 109, 98, 117, 
  102, 95, 105, 116, 101, 114, 97, 116, 111, 114, 64, 68, 85, 63, 36, 99, 104, 97, 114, 95, 116, 114, 97, 105, 116, 115, 64, 68, 64, 115, 116, 
  100, 64, 64, 64, 115, 116, 100, 64, 64, 64, 115, 116, 100, 64, 64},
  {(void *)&off_44136c},
  {0, 0, 0, 0, 46, 63, 65, 86, 63, 36, 116, 105, 109, 101, 95, 112, 117, 116, 64, 68, 86, 63, 36, 111, 115, 116, 114, 101, 97, 109, 98, 117, 
  102, 95, 105, 116, 101, 114, 97, 116, 111, 114, 64, 68, 85, 63, 36, 99, 104, 97, 114, 95, 116, 114, 97, 105, 116, 115, 64, 68, 64, 115, 116, 
  100, 64, 64, 64, 115, 116, 100, 64, 64, 64, 115, 116, 100, 64, 64},
  {(void *)&off_44136c},
  {0, 0, 0, 0, 46, 63, 65, 86, 116, 121, 112, 101, 95, 105, 110, 102, 111, 64, 64},
  {(void *)&off_44136c},
  {0, 0, 0, 0, 46, 63, 65, 86, 98, 97, 100, 95, 101, 120, 99, 101, 112, 116, 105, 111, 110, 64, 115, 116, 100, 64, 64},
  {(void *)&off_44136c},
  {0, 0, 0, 0, 46, 63, 65, 86, 114, 117, 110, 116, 105, 109, 101, 95, 101, 114, 114, 111, 114, 64, 115, 116, 100, 64, 64},
  {(void *)&off_44136c},
  {0, 0, 0, 0, 46, 63, 65, 86, 98, 97, 100, 95, 97, 108, 108, 111, 99, 64, 115, 116, 100, 64, 64},
  {(void *)&off_44136c},
  {0, 0, 0, 0, 46, 63, 65, 86, 101, 120, 99, 101, 112, 116, 105, 111, 110, 64, 115, 116, 100, 64, 64},
  {(void *)&off_44136c},
  {0, 0, 0, 0, 46, 63, 65, 86, 98, 97, 100, 95, 97, 114, 114, 97, 121, 95, 110, 101, 119, 95, 108, 101, 110, 103, 116, 104, 64, 115, 116, 100, 
  64, 64},
  {(void *)&off_44136c},
  {0, 0, 0, 0, 46, 63, 65, 86, 114, 97, 110, 103, 101, 95, 101, 114, 114, 111, 114, 64, 115, 116, 100, 64, 64},
  {(void *)&off_44136c},
  {0, 0, 0, 0, 46, 63, 65, 86, 99, 111, 100, 101, 99, 118, 116, 95, 98, 97, 115, 101, 64, 115, 116, 100, 64, 64},
  {(void *)&off_44136c},
  {0, 0, 0, 0, 46, 63, 65, 86, 95, 70, 97, 99, 101, 116, 95, 98, 97, 115, 101, 64, 115, 116, 100, 64, 64},
  {(void *)&off_44136c},
  {0, 0, 0, 0, 46, 63, 65, 85, 95, 67, 114, 116, 95, 110, 101, 119, 95, 100, 101, 108, 101, 116, 101, 64, 115, 116, 100, 64, 64},
  {(void *)&off_44136c},
  {0, 0, 0, 0, 46, 63, 65, 86, 63, 36, 119, 115, 116, 114, 105, 110, 103, 95, 99, 111, 110, 118, 101, 114, 116, 64, 86, 63, 36, 99, 111, 100, 
  101, 99, 118, 116, 95, 117, 116, 102, 56, 64, 95, 87, 36, 48, 66, 65, 80, 80, 80, 80, 64, 36, 48, 65, 64, 64, 115, 116, 100, 64, 64, 95, 87, 
  86, 63, 36, 97, 108, 108, 111, 99, 97, 116, 111, 114, 64, 95, 87, 64, 50, 64, 86, 63, 36, 97, 108, 108, 111, 99, 97, 116, 111, 114, 64, 68, 
  64, 50, 64, 64, 115, 116, 100, 64, 64},
  {(void *)&off_44136c},
  {0, 0, 0, 0, 46, 63, 65, 86, 63, 36, 99, 111, 100, 101, 99, 118, 116, 95, 117, 116, 102, 56, 64, 95, 87, 36, 48, 66, 65, 80, 80, 80, 80, 64, 
  36, 48, 65, 64, 64, 115, 116, 100, 64, 64},
  {(void *)&off_44136c},
  {0, 0, 0, 0, 46, 63, 65, 86, 102, 97, 99, 101, 116, 64, 108, 111, 99, 97, 108, 101, 64, 115, 116, 100, 64, 64},
  {(void *)&off_44136c},
  {0, 0, 0, 0, 46, 63, 65, 86, 63, 36, 99, 111, 100, 101, 99, 118, 116, 64, 95, 87, 68, 85, 95, 77, 98, 115, 116, 97, 116, 101, 116, 64, 64, 64, 
  115, 116, 100, 64, 64},
  {(void *)&off_44136c},
  {0, 0, 0, 0, 46, 63, 65, 86, 67, 67, 108, 105, 101, 110, 116, 83, 111, 99, 107, 64, 64},
};
int dword_451898;
int dword_451934;
int dword_451938;
int dword_45193c;
int dword_451940;
int dword_451944;
int dword_451948;
int dword_45194c;
int dword_451950;
int dword_451958;
int dword_45195c;
volatile int unk_451b68;
unsigned __int8 byte_451b6c;
unsigned __int8 byte_451b6d;
__declspec(align(16)) struct data_451b70 data_451b70;
__declspec(align(16)) struct data_451c30 data_451c30;
unsigned __int8 byte_452320;
int dword_452324;
volatile int unk_452328;
struct data_45232c data_45232c;
#pragma pack(pop)


int __cdecl sub_402540(void)
{

  return (int)&byte_452390;
}


int __fastcall sub_402f10(int a1, int a2, int a3)
{

  // right only while nothing it calls raises an exception: what it does then is not written
  sub_4064ac(a1, 0, 0);
  *(int *)(a1 + 4) = 0;
  *(_BYTE *)(a1 + 8) = 0;
  *(int *)(a1 + 12) = 0;
  *(_BYTE *)(a1 + 16) = 0;
  *(int *)(a1 + 20) = 0;
  *(_WORD *)(a1 + 24) = 0;
  *(int *)(a1 + 28) = 0;
  *(_WORD *)(a1 + 32) = 0;
  *(int *)(a1 + 36) = 0;
  *(_BYTE *)(a1 + 40) = 0;
  *(int *)(a1 + 44) = 0;
  *(_BYTE *)(a1 + 48) = 0;
  if (a3 == 0) {
    // never ran
    sub_4062d6("bad locale name");
  }
  sub_40a640(a1, a3);
  return a1;
}


int __fastcall sub_402fc0(int a1)
{
  int v1;
  int v2;
  int v3;
  int v4;
  int v5;
  int v6;

  // right only while nothing it calls raises an exception: what it does then is not written
  sub_40a68b(a1);
  v1 = *(int *)(a1 + 44);
  if (v1 != 0) {
    // never ran
    sub_423582(v1);
  }
  *(int *)(a1 + 44) = 0;
  v2 = *(int *)(a1 + 36);
  if (v2 != 0) {
    // never ran
    sub_423582(v2);
  }
  *(int *)(a1 + 36) = 0;
  v3 = *(int *)(a1 + 28);
  if (v3 != 0) {
    // never ran
    sub_423582(v3);
  }
  *(int *)(a1 + 28) = 0;
  v4 = *(int *)(a1 + 20);
  if (v4 != 0) {
    // never ran
    sub_423582(v4);
  }
  *(int *)(a1 + 20) = 0;
  v5 = *(int *)(a1 + 12);
  if (v5 != 0) {
    // never ran
    sub_423582(v5);
  }
  *(int *)(a1 + 12) = 0;
  v6 = *(int *)(a1 + 4);
  if (v6 != 0) {
    // never ran
    sub_423582(v6);
  }
  *(int *)(a1 + 4) = 0;
  return sub_406504(a1);
}


int __fastcall sub_403090(int a1)
{
  int v1;
  _BYTE var_C [4];

  if (*(int *)a1 == 0) {
    sub_4064ac(var_C, 0, 0);
    if (*(int *)a1 == 0) {
      v1 = dword_45162c + 1;
      dword_45162c = v1;
      *(int *)a1 = v1;
    }
    sub_406504(var_C);
  }
  return *(int *)a1;
}


int __cdecl sub_404bb0(void)
{

  return 0;
}

// 0x4ff0 not written: a call through an address that may take ecx or edx


int __fastcall sub_405330(int a1, int a2, int a3)
{
  int v1;
  int v2;
  int v3;

  v1 = *(int *)a1;
  if (v1 == a3) {
    // never ran
    return a1;
  }
  if (v1 != 0) {
    sub_423582(v1);
  }
  *(int *)a1 = 0;
  if (a3 == 0) {
    // never ran
    return a1;
  }
  for (v2 = a3; *(_BYTE *)v2 != 0; v2++) {
  }
  v3 = sub_42387b(v2 - a3 + 1);
  *(int *)a1 = v3;
  if (v3 == 0) {
    return a1;
  }
  sub_41ebe0();
  return a1;
}


int __cdecl sub_4062f6(int a1, int a2, unsigned int a3, int a4, int a5)
{
  typedef struct {
    int f_0;
  } LocalFrame;
  unsigned __int8 v1;
  int v2;
  int v3;
  int length;
  int v5;
  unsigned int v6;
  unsigned int v7;
  unsigned __int8 v8;
  int length2;
  int v10;
  LocalFrame frame;

  if (a3 == 0) {
    // never ran
    return 0;
  }
  v1 = *(_BYTE *)a2;
  if (v1 != 0) {
    *(_BYTE *)&frame = v1;
    if (*(int *)(a5 + 8) == 0) {
      // never ran
      v2 = *(int *)(a5 + 4);
      if (v2 != 1) {
        if (v2 == 2) {
          if ((unsigned __int8)(*(_BYTE *)((unsigned int)(unsigned __int8)(v1 >> 3) + a5 + 12) & 1 << (unsigned __int8)(v1 & 7)) == 0) {
            v3 = 1;
          }
          else {
            if (a3 == 1) {
              goto LABEL_4063ca;
            }
            v3 = 2;
          }
          length = MultiByteToWideChar(*(int *)a5, 9, a2, v3, a1, 1);
          if (length == 0) {
            goto LABEL_406407;
          }
          return v3;
        }
        if (v2 != 4) {
          goto LABEL_4063f0;
        }
        v5 = sub_406428(&frame,(unsigned __int8)frame.f_0);
        if (v5 == 0) {
          *(_WORD *)a1 = v1;
          v3 = 1;
          return v3;
        }
        if (v5 > 2) {
          goto LABEL_406407;
        }
        v6 = frame.f_0;
        v7 = 0;
        while (true) {
          if (v7 >= (unsigned int)v5) {
            if (v6 >= 0xd800 && v6 <= 0xdfff) {
              goto LABEL_406407;
            }
            *(_WORD *)a1 = (unsigned __int16)v6;
            v3 = v7 + 1;
            goto LABEL_4063a9;
          }
          if (a3 <= v7 + 1) {
            break;
          }
          v8 = *(_BYTE *)(v7 + a2 + 1);
          if ((unsigned __int8)(v8 & 0xc0) != 128) {
            goto LABEL_406407;
          }
          v6 = v6 << 6 | (unsigned int)(unsigned __int8)(v8 & 0x3f);
          v7++;
        }
LABEL_4063ca:
        v3 = -2;
        return v3;
      }
LABEL_4063f0:
      length2 = MultiByteToWideChar(*(int *)a5, 9, a2, 1, a1, 1);
      if (length2 != 0) {
        v3 = 1;
        goto LABEL_4063a9;
      }
LABEL_406407:
      v10 = sub_4238ff();
      *(int *)v10 = 42;
      v3 = -1;
      return v3;
LABEL_4063a9:
      return v3;
    }
    *(_WORD *)a1 = v1;
    v3 = 1;
    return v3;
  }
  *(_WORD *)a1 = 0;
  return 0;
}


int __fastcall sub_40647f(int a1)
{
  int v1;
  int v2;

  v1 = _InterlockedExchangeAdd((int *)&unk_450000, 1);
  if (v1 + 1 != 0) {
    return a1;
  }
  for (v2 = (int)&byte_451548; v2 != (int)&byte_451608; v2 += 24) {
    sub_40a862(v2);
  }
  return a1;
}


int __fastcall sub_4064ac(int a1, int a2, int a3)
{

  *(int *)a1 = a3;
  if (a3 != 0) {
    if (a3 > 7) {
      return a1;
    }
    sub_40a879(a3 * 24 + (int)&byte_451548);
    return a1;
  }
  sub_4239b2();
  return a1;
}


int __fastcall sub_406504(int a1)
{
  int v1;

  v1 = *(int *)a1;
  if (v1 == 0) {
    return sub_42399b(4);
  }
  if (v1 > 7) {
    // never ran
    return v1;
  }
  return sub_40a887(v1 * 24 + (int)&byte_451548);
}


int __cdecl sub_406786(int a1)
{
  int v1;
  int v2;
  int v3;

  for (v1 = a1; *(_BYTE *)v1 != 0; v1++) {
  }
  v2 = v1 - a1 + 1;
  v3 = sub_423cc0(v2, 1);
  if (v3 == 0) {
    // never ran
    sub_406279();
  }
  if (v2 == 0) {
    return v3;
  }
  sub_41ebe0();
  return v3;
}


int __fastcall sub_406d28(int a1, int a2, int a3, int a4)
{
  int v1;
  int var_18 [5];

  var_18[4] = a1;
  *(int *)(a1 + 4) = a4;
  *(int *)a1 = (int)&off_43e280;
  v1 = sub_40a895(var_18);
  *(int *)(a1 + 8) = *(int *)v1;
  *(int *)(a1 + 12) = *(int *)(v1 + 4);
  *(int *)(a1 + 16) = *(int *)(v1 + 8);
  *(int *)(a1 + 20) = *(int *)(v1 + 12);
  return a1;
}

// 0x86d5 not written: a function that opens the stack and does not come back after its call

// 0x8a53 not written: a function that opens the stack and does not come back after its call

// 0x8b19 not written: a function that opens the stack and does not come back after its call


int __cdecl sub_408bd0(int a1, unsigned int a2, int a3, int a4)
{
  int v1;
  int v2;
  int v3;
  int v4;
  int v5;
  int v6;
  int v7;

  // right only while nothing it calls raises an exception: what it does then is not written
  v1 = (int)a2 & 2;
  if (v1 != 0) {
    sub_403090(&byte_451644);
    if (a4 != 0) {
      // never ran
      sub_406ad4();
    }
    else {
      v2 = sub_41d64d();
      if (v2 != 0) {
        sub_406d28(v2, 0, a1, a4);
      }
    }
    sub_408a53();
  }
  if ((a2 & 8) != 0) {
    sub_403090(&byte_451608);
    if (a4 != 0) {
      // never ran
      sub_406b69();
      sub_408a53();
      sub_403090(&byte_45160c);
      sub_406bfe();
      sub_408a53();
      sub_403090(&byte_451610);
      sub_406c93();
    }
    else {
      v3 = sub_41d64d();
      if (v3 != 0) {
        *(int *)(v3 + 4) = 0;
        *(int *)v3 = (int)&off_43e2b0;
      }
      sub_408a53();
      sub_403090(&byte_45160c);
      v4 = sub_41d64d();
      if (v4 != 0) {
        *(int *)(v4 + 4) = 0;
        *(int *)v4 = (int)&off_43e2ec;
      }
      sub_408a53();
      sub_403090(&byte_451610);
      v5 = sub_41d64d();
      if (v5 != 0) {
        *(int *)(v5 + 4) = 0;
        *(int *)v5 = (int)&off_43e31c;
        sub_4086d5(a1, 0);
      }
    }
    sub_408a53();
  }
  if (v1 != 0) {
    sub_403090(&byte_451614);
    if (a4 != 0) {
      // never ran
      sub_406a3f();
    }
    else {
      v6 = sub_41d64d();
      if (v6 != 0) {
        *(int *)(v6 + 4) = 0;
        *(int *)v6 = (int)&off_43e340;
      }
    }
    sub_408a53();
  }
  sub_41a8a5(a1, a2, a3, a4);
  sub_412ffd(a1, a2, a3, a4);
  sub_412aca(a1, a2, a3, a4);
  *(int *)(a3 + 16) |= a2;
  v7 = *(int *)(a1 + 44);
  if (v7 == 0) {
    // never ran
    v7 = a1 + 48;
  }
  sub_405330(a3 + 24, 0, v7);
  return a3;
}


unsigned __int8 __cdecl sub_4090cd(void)
{

  return 1;
}


int __fastcall sub_40a3be(int a1, int a2, int a3)
{
  int v1;
  int v2;

  // right only while nothing it calls raises an exception: what it does then is not written
  *(int *)(a1 + 4) = 1;
  v1 = a1 + 24;
  *(int *)a1 = (int)&off_43e3e8;
  *(int *)(a1 + 8) = 0;
  *(int *)(a1 + 12) = *(int *)(a3 + 12);
  *(int *)(a1 + 16) = *(int *)(a3 + 16);
  *(_BYTE *)(a1 + 20) = *(_BYTE *)(a3 + 20);
  v2 = *(int *)(a3 + 24);
  if (v2 == 0) {
    // never ran
    v2 = a3 + 28;
  }
  *(int *)v1 = 0;
  *(_BYTE *)(a1 + 28) = 0;
  sub_405330(v1, 0, v2);
  sub_408b19();
  return a1;
}


int __fastcall sub_40a428(int a1, int a2, unsigned __int8 a3)
{
  int v1;

  v1 = a1 + 24;
  *(int *)(a1 + 4) = 1;
  *(int *)a1 = (int)&off_43e3e8;
  *(int *)(a1 + 8) = 0;
  *(int *)(a1 + 12) = 0;
  *(int *)(a1 + 16) = 0;
  *(_BYTE *)(a1 + 20) = a3;
  *(int *)v1 = 0;
  *(_BYTE *)(a1 + 28) = 0;
  sub_405330(v1, 0,&byte_44b7f8);
  return a1;
}

// 0xa540 not written: a call through an address that may take ecx or edx


int __cdecl sub_40a640(int a1, int a2)
{
  int v1;
  int v2;

  v1 = sub_42757f(0, 0);
  if (v1 == 0) {
    // never ran
    v1 = (int)&byte_44b79c;
  }
  sub_405330(a1 + 36, 0, v1);
  if (a2 != 0) {
    v2 = sub_42757f(0, a2);
    if (v2 != 0) {
      return sub_405330(a1 + 44, 0, v2);
    }
  }
  v2 = (int)&byte_44b7f8;
  return sub_405330(a1 + 44, 0, v2);
}


int __cdecl sub_40a68b(int a1)
{

  if (*(int *)(a1 + 36) == 0) {
    return a1;
  }
  return sub_42757f(0,*(int *)(a1 + 36));
}


int __cdecl sub_40a6a5(int a1)
{
  int v1;

  // right only while nothing it calls raises an exception: what it does then is not written
  v1 = sub_41d64d();
  if (v1 == 0) {
    // never ran
    return 0;
  }
  return sub_40a3be(v1, 0, a1);
}


int __cdecl sub_40a6d5(unsigned __int8 a1)
{
  int v1;

  v1 = sub_41d64d();
  if (v1 == 0) {
    // never ran
    return 0;
  }
  return sub_40a428(v1, 0, a1);
}


int __cdecl sub_40a6f8(int a1)
{

  if (byte_451658 == 0) {
    byte_451658 = 1;
    sub_41c840();
  }
  dword_451654 = a1;
  return a1;
}


int __cdecl sub_40a785(int a1)
{
  int v1;
  int v2;
  int v3;
  int v4;
  int v5;
  int index;
  int v7;

  sub_41f6e0(a1, a1, 0, 44);
  v1 = sub_427839();
  *(int *)a1 = v1;
  v2 = sub_4278b0();
  *(int *)(a1 + 4) = v2;
  v3 = sub_427887();
  v4 = *(int *)(v3 + 8);
  *(int *)(a1 + 8) = (unsigned int)(v4 == 0);
  if (v4 == 0) {
    return a1;
  }
  v5 = sub_427d0b(v4);
  for (index = 0; index < 256; index++) {
    // never ran
    if (*(short *)(v5 + index * 2) <= -1) {
      v7 = (int)((unsigned int)index >> 3) + a1 + 12;
      *(_BYTE *)v7 |= 1 << (unsigned __int8)(index & 7);
    }
  }
  return a1;
}


int __cdecl sub_40a862(int a1)
{

  return sub_41cb29(a1, 4000, 0);
}


int __cdecl sub_40a895(int a1)
{
  int v1;
  int v2;
  unsigned int v3;
  int v4;
  int v5;
  int v6;
  int v7;

  v1 = sub_427839();
  *(int *)a1 = v1;
  v2 = sub_423cc0(256, 2);
  *(int *)(a1 + 4) = v2;
  if (v2 == 0) {
    // never ran
    v3 = sub_427d0b(2);
    *(__int64 *)(a1 + 4) = v3;
  }
  else {
    v4 = sub_427d0b(2);
    *(int *)(a1 + 8) = 1;
    rep_movsd(*(int *)(a1 + 4), v4, 512);
  }
  v5 = sub_427887();
  v6 = *(int *)(v5 + 4);
  *(int *)(a1 + 12) = v6;
  if (v6 == 0) {
    return a1;
  }
  v7 = sub_427ec9(v6);
  *(int *)(a1 + 12) = v7;
  return a1;
}


int __fastcall sub_40af85(int a1, int a2, int a3, int a4)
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

  v1 = a1 + 44;
  if (*(_BYTE *)(a1 + 40) == 0) {
    v2 = *(int *)(a4 + 16);
  }
  else {
    v2 = *(int *)(a4 + 12);
  }
  v3 = sub_40b1e7(v2, 0, v1);
  *(int *)(a1 + 16) = v3;
  if (*(_BYTE *)(a4 + 46) > 4) {
    v4 = (int)&byte_44b79c;
  }
  else {
    // never ran
    v4 = *(int *)(a4 + 32);
  }
  v5 = sub_40b1e7(v4, 0, v1);
  *(int *)(a1 + 20) = v5;
  if (*(_BYTE *)(a4 + 47) > 4) {
    v6 = (int)&byte_43ed0c;
  }
  else {
    // never ran
    v6 = *(int *)(a4 + 36);
  }
  v7 = sub_40b1e7(v6, 0, v1);
  *(int *)(a1 + 24) = v7;
  v8 = sub_40b1b6((unsigned int)*(_BYTE *)*(int *)(a4 + 20), 0, v1, 0, 0, 0, 0, 0, 0);
  *(_WORD *)(a1 + 12) = (unsigned __int16)v8;
  v9 = sub_40b1b6((unsigned int)*(_BYTE *)*(int *)(a4 + 24), 0, v1, 0, 0, 0, 0, 0, 0);
  *(_WORD *)(a1 + 14) = (unsigned __int16)v9;
  return v9;
}


int __fastcall sub_40b017(int a1, int a2, int a3, int a4, int a5, int a6, int a7, int a8, int a9, int a10, int a11, int a12, int a13, int a14, int a15)
{
  int v1;
  int v2;
  _BYTE var_34 [44];
  int auStack_resc [11];

  auStack_resc[0] = a5;
  auStack_resc[1] = a6;
  auStack_resc[2] = a7;
  auStack_resc[3] = a8;
  auStack_resc[4] = a9;
  auStack_resc[5] = a10;
  auStack_resc[6] = a11;
  auStack_resc[7] = a12;
  auStack_resc[8] = a13;
  auStack_resc[9] = a14;
  auStack_resc[10] = a15;
  memcpy(var_34, auStack_resc, 44);
  v1 = sub_40b1b6((unsigned int)*(_BYTE *)*(int *)a4, 0, var_34, 0, 0, 0, 0, 0, 0);
  *(_WORD *)(a1 + 12) = (unsigned __int16)v1;
  v2 = sub_40b1b6((unsigned int)*(_BYTE *)*(int *)(a4 + 4), 0, var_34, 0, 0, 0, 0, 0, 0);
  *(_WORD *)(a1 + 14) = (unsigned __int16)v2;
  return v2;
}


int __fastcall sub_40b079(int a1, int a2, int a3, int a4)
{
  int v1;
  int v2;
  int v3;
  int v4;
  int v5;
  int v6;
  int v7;
  int v8;
  int var_58 [6];
  int var_34_1 [12];

  var_58[5] = (int)var_34_1;
  var_34_1[11] = a1;
  v1 = sub_40a785(var_34_1);
  var_58[5] = 11;
  v2 = a1 + 24;
  rep_movsd(v2, v1, 44);
  var_58[5] = v2;
  var_58[4] = 0;
  v3 = sub_40e00f(a4);
  var_58[3] = v3;
  v4 = sub_40b1e7(v3, var_58[4], var_58[5]);
  v5 = var_34_1[11];
  var_58[5] = v2;
  var_58[4] = 0;
  *(int *)(v5 + 8) = v4;
  v6 = sub_41202a(a4);
  var_58[3] = v6;
  v7 = sub_40b1e7(v6, var_58[4], var_58[5]);
  var_58[2] = v2;
  var_58[1] = 0;
  var_58[0] = (int)":AM:am:PM:pm";
  *(int *)(v5 + 12) = v7;
  v8 = sub_40b1e7(var_58[0], var_58[1], var_58[2]);
  *(int *)(v5 + 16) = v8;
  return v8;
}


int __fastcall sub_40b0e4(int a1, int a2, int a3, int a4)
{
  int v1;
  int v2;
  int v3;
  int v4;
  int v5;
  int v6;
  int var_40;
  _BYTE var_30 [44];

  var_40 = (int)var_30;
  v1 = sub_40a785(var_30);
  var_40 = 11;
  rep_movsd(a1 + 24, v1, 44);
  v2 = sub_4143dc(a4);
  var_40 = v2;
  v3 = sub_41352e(v2);
  *(int *)(a1 + 8) = v3;
  v4 = sub_41440a(a4);
  var_40 = v4;
  v5 = sub_41352e(v4);
  *(int *)(a1 + 12) = v5;
  var_40 = (int)&byte_43ecf0;
  v6 = sub_41352e(&byte_43ecf0);
  *(int *)(a1 + 16) = v6;
  return v6;
}


int __cdecl sub_40b1b6(int a1, int a2, int a3, int a4, int a5, int a6, int a7, int a8, int a9)
{
  int v1;
  int var_10 [2];
  unsigned __int16 var_8;
  int auStack_res4 [9];

  auStack_res4[0] = a1;
  auStack_res4[1] = a2;
  auStack_res4[2] = a3;
  auStack_res4[3] = a4;
  auStack_res4[4] = a5;
  auStack_res4[5] = a6;
  auStack_res4[6] = a7;
  auStack_res4[7] = a8;
  auStack_res4[8] = a9;
  var_10[0] = 0;
  var_10[1] = 0;
  var_8 = 0;
  v1 = sub_4062f6(&var_8, auStack_res4, 1, var_10, a3);
  return (unsigned int)v1 & 0xffff0000U | (unsigned int)var_8;
}


int __cdecl sub_40b1e7(int a1, int a2, int a3)
{
  int v1;
  int v2;
  int v3;
  int v4;
  int v5;
  unsigned int count;
  int v7;
  int v8;
  unsigned int index;
  int v10;
  int v11;
  int var_20 [2];
  int var_18 [4];
  _BYTE var_8_1 [4];

  var_18[0] = 0;
  var_18[1] = 0;
  for (v1 = a1; *(_BYTE *)v1 != 0; v1++) {
  }
  v2 = v1 - a1 + 1;
  var_18[3] = v2;
  if (v2 == 0) {
    v3 = 0;
  }
  else {
    v4 = a1;
    v3 = 0;
    while (v2 != 0) {
      v5 = sub_4062f6(var_8_1, v4, v2, var_18, a3);
      if (v5 < 1) {
        break;
      }
      v2 -= v5;
      v4 += v5;
      v3++;
    }
  }
  count = (unsigned int)v3 + 1;
  v7 = sub_423cc0(count, 2);
  var_18[2] = v7;
  if (v7 == 0) {
    // never ran
    sub_406279();
  }
  var_20[0] = 0;
  var_20[1] = 0;
  if (count == 0) {
    v8 = v7;
  }
  else {
    for (index = 0; index < count; index++) {
      v10 = v7 + (int)index * 2;
      v11 = sub_4062f6(v10, a1, var_18[3], var_20, a3);
      if (v11 < 1) {
        goto LABEL_40b27c;
      }
      a1 += v11;
    }
    v10 = v7 + index * 2;
LABEL_40b27c:
    v7 = v10;
    v8 = var_18[2];
  }
  *(_WORD *)v7 = 0;
  return v8;
}


int __fastcall sub_40c6eb(int a1, int a2, int a3, int a4)
{
  int v1;
  int var_34_1 [12];

  var_34_1[11] = a1;
  *(int *)(a1 + 4) = a4;
  *(int *)a1 = (int)&off_43e6c8;
  v1 = sub_40a785(var_34_1);
  rep_movsd(a1 + 8, v1, 44);
  return a1;
}


int __fastcall sub_40c722(int a1, int a2, int a3, int a4)
{
  int v1;
  int var_34_1 [12];

  var_34_1[11] = a1;
  *(int *)(a1 + 4) = a4;
  *(int *)a1 = (int)&off_43e69c;
  v1 = sub_40a785(var_34_1);
  rep_movsd(a1 + 8, v1, 44);
  return a1;
}


int __fastcall sub_40c759(int a1, int a2, int a3, int a4)
{

  // right only while nothing it calls raises an exception: what it does then is not written
  *(int *)(a1 + 4) = a4;
  *(int *)a1 = (int)&off_43eadc;
  sub_412463(a1, 0, a3);
  return a1;
}


int __fastcall sub_40c78c(int a1, int a2, int a3, int a4)
{

  // right only while nothing it calls raises an exception: what it does then is not written
  *(int *)(a1 + 4) = a4;
  *(int *)a1 = (int)&off_43e91c;
  sub_41249b(a1, 0, a3);
  return a1;
}


int __fastcall sub_40c894(int a1, int a2, unsigned int a3)
{
  unsigned int v1;
  int v2;

  if (*(int *)a1 == a3) {
    return a1;
  }
  if (*(int *)a1 != 0) {
    // never ran
    sub_423582(*(int *)a1);
  }
  *(int *)a1 = 0;
  if (a3 == 0) {
    return a1;
  }
  for (v1 = a3; *(_WORD *)v1 != 0; v1 += 2) {
  }
  v2 = sub_42387b(v1 - a3 + 2 & 0xfffffffeU);
  *(int *)a1 = v2;
  if (v2 != 0) {
    sub_41ebe0();
  }
  return a1;
}


int __fastcall sub_40c919(int a1, int a2, int a3)
{

  if (a1 == a3) {
    return a1;
  }
  sub_423582(*(int *)a1);
  *(int *)a1 = *(int *)a3;
  *(int *)a3 = 0;
  return a1;
}

// 0xd513 not written: an address of the stack that was not seen as such: -4

// 0xd5b5 not written: an address of the stack that was not seen as such: -4


int __fastcall sub_40e00f(int a1)
{
  int v1;
  int v2;

  v1 = sub_428113();
  if (v1 != 0) {
    sub_405330(a1 + 4, 0, v1);
    sub_423582(v1);
  }
  v2 = *(int *)(a1 + 4);
  if (v2 != 0) {
    return v2;
  }
  return (int)":Sun:Sunday:Mon:Monday:Tue:Tuesday:Wed:Wednesday:Thu:Thursday:Fri:Friday:Sat:Saturday";
}


int __fastcall sub_41202a(int a1)
{
  int v1;
  int v2;

  v1 = sub_428224();
  if (v1 != 0) {
    sub_405330(a1 + 12, 0, v1);
    sub_423582(v1);
  }
  v2 = *(int *)(a1 + 12);
  if (v2 != 0) {
    return v2;
  }
  return (int)":Jan:January:Feb:February:Mar:March:Apr:April:May:May:Jun:June:Jul:July:Aug:August:Sep:September:Oct:October:Nov:November:Dec:December";
}


int __fastcall sub_412058(int a1, int a2, int a3, int a4)
{
  int v1;
  int v2;
  int v3;
  int v4;
  int v5;
  int v6;
  int v7;
  unsigned __int16 v8;

  if (*(_BYTE *)(a1 + 40) == 0) {
    v1 = *(int *)(a4 + 60);
  }
  else {
    v1 = *(int *)(a4 + 56);
  }
  v2 = sub_41352e(v1);
  *(int *)(a1 + 16) = v2;
  if (*(_BYTE *)(a4 + 46) > 4) {
    v3 = (int)&byte_44b820;
  }
  else {
    // never ran
    v3 = *(int *)(a4 + 72);
  }
  v4 = sub_41352e(v3);
  *(int *)(a1 + 20) = v4;
  if (*(_BYTE *)(a4 + 47) > 4) {
    v5 = (int)&byte_43ecec;
  }
  else {
    // never ran
    v5 = *(int *)(a4 + 76);
  }
  v6 = sub_41352e(v5);
  *(int *)(a1 + 24) = v6;
  *(_WORD *)(a1 + 12) = *(_WORD *)*(int *)(a4 + 64);
  v7 = *(int *)(a4 + 68);
  v8 = *(_WORD *)v7;
  *(_WORD *)(a1 + 14) = v8;
  return (unsigned int)v7 & 0xffff0000U | (unsigned int)v8;
}

// 0x120ea not written: a function that opens the stack and does not come back after its call

// 0x121b5 not written: a function that opens the stack and does not come back after its call


int __fastcall sub_412280(int a1, int a2, int a3)
{
  int v1;
  int v2;
  _BYTE var_40_1 [44];
  _BYTE var_14 [16];

  v1 = sub_40a895(var_14);
  *(int *)(a1 + 8) = *(int *)v1;
  *(int *)(a1 + 12) = *(int *)(v1 + 4);
  *(int *)(a1 + 16) = *(int *)(v1 + 8);
  *(int *)(a1 + 20) = *(int *)(v1 + 12);
  v2 = sub_40a785(var_40_1);
  rep_movsd(a1 + 24, v2, 44);
  return v2;
}

// 0x122b9 not written: a function that opens the stack and does not come back after its call

// 0x12392 not written: a function that opens the stack and does not come back after its call


int __fastcall sub_412463(int a1, int a2, int a3)
{
  int v1;

  // right only while nothing it calls raises an exception: what it does then is not written
  *(int *)(a1 + 8) = 0;
  *(int *)(a1 + 12) = 0;
  *(int *)(a1 + 16) = 0;
  sub_40b079(a1, 0, 0, a3);
  v1 = sub_41ce0c();
  *(int *)(a1 + 20) = v1;
  return v1;
}


int __fastcall sub_41249b(int a1, int a2, int a3)
{
  int v1;

  // right only while nothing it calls raises an exception: what it does then is not written
  *(int *)(a1 + 8) = 0;
  *(int *)(a1 + 12) = 0;
  *(int *)(a1 + 16) = 0;
  sub_40b0e4(a1, 0, 0, a3);
  v1 = sub_41ce0c();
  *(int *)(a1 + 20) = v1;
  return v1;
}


void __fastcall sub_4124d3(int a1, int a2, int a3)
{
  int v1;
  int var_8;

  var_8 = a1;
  v1 = sub_429808();
  var_8 = v1;
  sub_40c919(a1 + 8, 0,&var_8);
  sub_423582(var_8);
  return;
}


int __cdecl sub_412aca(int a1, unsigned int a2, int a3, int a4)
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
  int v10;
  int v11;
  int v12;
  int v13;
  int v14;
  int v15;
  int v16;

  // right only while nothing it calls raises an exception: what it does then is not written
  v1 = (int)a2 & 2;
  if (v1 != 0) {
    sub_403090(&byte_451634);
    if (a4 != 0) {
      // never ran
      sub_40b9a8();
    }
    else {
      v2 = sub_41d64d();
      if (v2 != 0) {
        *(int *)(v2 + 4) = 0;
        *(int *)v2 = (int)&off_43e734;
        sub_412280(v2, 0, a1);
      }
    }
    sub_408a53();
  }
  if ((a2 & 8) != 0) {
    sub_403090(&byte_451688);
    if (a4 != 0) {
      // never ran
      sub_40c0a4();
      sub_408a53();
      sub_403090(&byte_45168c);
      sub_40c1ce();
      sub_408a53();
      sub_403090(&byte_451690);
      sub_40c2f8();
    }
    else {
      v3 = sub_41d64d();
      if (v3 != 0) {
        *(int *)(v3 + 4) = 0;
        *(int *)v3 = (int)&off_43e948;
      }
      sub_408a53();
      sub_403090(&byte_45168c);
      v4 = sub_41d64d();
      if (v4 != 0) {
        *(int *)(v4 + 4) = 0;
        *(int *)v4 = (int)&off_43e984;
      }
      sub_408a53();
      sub_403090(&byte_451690);
      v5 = sub_41d64d();
      if (v5 != 0) {
        *(int *)(v5 + 4) = 0;
        *(int *)v5 = (int)&off_43e9b4;
        sub_4122b9(a1, 0);
      }
    }
    sub_408a53();
  }
  v6 = sub_40d513();
  if ((a2 & 1 << (unsigned __int8)(v6 & 0x1f) >> 1) != 0) {
    sub_403090(&byte_451694);
    if (a4 != 0) {
      // never ran
      sub_40b87e();
    }
    else {
      v7 = sub_41d64d();
      if (v7 != 0) {
        *(int *)(v7 + 4) = 0;
        *(int *)v7 = (int)&off_43e9d8;
        v8 = sub_41cd58(16);
        *(__int64 *)(v7 + 8) = v8;
      }
    }
    v6 = sub_408a53();
  }
  if ((a2 & 0x20) != 0) {
    sub_403090(&byte_451698);
    if (a4 != 0) {
      // never ran
      sub_40bad2();
    }
    else {
      v9 = sub_41d64d();
      if (v9 != 0) {
        *(int *)(v9 + 4) = 0;
        *(int *)v9 = (int)&off_43e9f4;
      }
    }
    v6 = sub_408a53();
  }
  if ((a2 & 4) != 0) {
    sub_403090(&byte_45169c);
    if (a4 != 0) {
      // never ran
      sub_40bbfc();
      sub_408a53();
      sub_403090(&byte_4516a0);
      sub_40bd26();
      sub_408a53();
      sub_403090(&byte_4516a4);
      sub_40bee5();
      sub_408a53();
      sub_403090(&byte_4516a8);
      sub_40be50();
    }
    else {
      v10 = sub_41d64d();
      if (v10 != 0) {
        *(int *)(v10 + 4) = 0;
        *(int *)v10 = (int)&off_43ea10;
      }
      sub_408a53();
      sub_403090(&byte_4516a0);
      v11 = sub_41d64d();
      if (v11 != 0) {
        *(int *)(v11 + 4) = 0;
        *(int *)v11 = (int)&off_43ea28;
      }
      sub_408a53();
      sub_403090(&byte_4516a4);
      v12 = sub_41d64d();
      if (v12 != 0) {
        *(int *)(v12 + 4) = 0;
        *(int *)v12 = (int)&off_43ea40;
        *(_BYTE *)(v12 + 40) = 0;
        sub_4120ea(a1, 0);
        *(int *)v12 = (int)&off_43ea74;
      }
      sub_408a53();
      sub_403090(&byte_4516a8);
      v13 = sub_41d64d();
      if (v13 != 0) {
        *(int *)(v13 + 4) = 0;
        *(int *)v13 = (int)&off_43ea40;
        *(_BYTE *)(v13 + 40) = 1;
        sub_4120ea(a1, 0);
        *(int *)v13 = (int)&off_43eaa8;
      }
    }
    v6 = sub_408a53();
  }
  if ((a2 & 0x10) != 0) {
    sub_403090(&byte_4516ac);
    if (a4 != 0) {
      // never ran
      sub_40c422();
      sub_408a53();
      sub_403090(&byte_4516b0);
      sub_40c54c();
    }
    else {
      v14 = sub_41d64d();
      if (v14 != 0) {
        sub_40c759(v14, 0, a1, 0);
      }
      sub_408a53();
      sub_403090(&byte_4516b0);
      v15 = sub_41d64d();
      if (v15 != 0) {
        *(int *)(v15 + 4) = 0;
        *(int *)v15 = (int)&off_43eb08;
        *(int *)(v15 + 8) = 0;
        sub_4124d3(v15, 0, a1);
      }
    }
    v6 = sub_408a53();
  }
  if (v1 == 0) {
    return v6;
  }
  sub_403090(&byte_45163c);
  if (a4 != 0) {
    sub_40b754();
    return sub_408a53();
  }
  v16 = sub_41d64d();
  if (v16 != 0) {
    sub_40c6eb(v16, 0, a1, 0);
  }
  return sub_408a53();
}


int __cdecl sub_412ffd(int a1, unsigned int a2, int a3, int a4)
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
  int v10;
  int v11;
  int v12;
  int v13;
  int v14;
  int v15;
  int v16;

  // right only while nothing it calls raises an exception: what it does then is not written
  v1 = (int)a2 & 2;
  if (v1 != 0) {
    sub_403090(&byte_451640);
    if (a4 != 0) {
      // never ran
      sub_40ba3d();
    }
    else {
      v2 = sub_41d64d();
      if (v2 != 0) {
        *(int *)(v2 + 4) = 0;
        *(int *)v2 = (int)&off_43e6f4;
        sub_412280(v2, 0, a1);
      }
    }
    sub_408a53();
  }
  if ((a2 & 8) != 0) {
    sub_403090(&byte_451660);
    if (a4 != 0) {
      // never ran
      sub_40c139();
      sub_408a53();
      sub_403090(&byte_451664);
      sub_40c263();
      sub_408a53();
      sub_403090(&byte_451668);
      sub_40c38d();
    }
    else {
      v3 = sub_41d64d();
      if (v3 != 0) {
        *(int *)(v3 + 4) = 0;
        *(int *)v3 = (int)&off_43e788;
      }
      sub_408a53();
      sub_403090(&byte_451664);
      v4 = sub_41d64d();
      if (v4 != 0) {
        *(int *)(v4 + 4) = 0;
        *(int *)v4 = (int)&off_43e7c4;
      }
      sub_408a53();
      sub_403090(&byte_451668);
      v5 = sub_41d64d();
      if (v5 != 0) {
        *(int *)(v5 + 4) = 0;
        *(int *)v5 = (int)&off_43e7f4;
        sub_412392(a1, 0);
      }
    }
    sub_408a53();
  }
  v6 = sub_40d5b5();
  if ((a2 & 1 << (unsigned __int8)(v6 & 0x1f) >> 1) != 0) {
    sub_403090(&byte_45166c);
    if (a4 != 0) {
      // never ran
      sub_40b913();
    }
    else {
      v7 = sub_41d64d();
      if (v7 != 0) {
        *(int *)(v7 + 4) = 0;
        *(int *)v7 = (int)&off_43e818;
        v8 = sub_41cd58(16);
        *(__int64 *)(v7 + 8) = v8;
      }
    }
    v6 = sub_408a53();
  }
  if ((a2 & 0x20) != 0) {
    sub_403090(&byte_451670);
    if (a4 != 0) {
      // never ran
      sub_40bb67();
    }
    else {
      v9 = sub_41d64d();
      if (v9 != 0) {
        *(int *)(v9 + 4) = 0;
        *(int *)v9 = (int)&off_43e834;
      }
    }
    v6 = sub_408a53();
  }
  if ((a2 & 4) != 0) {
    sub_403090(&byte_451674);
    if (a4 != 0) {
      // never ran
      sub_40bc91();
      sub_408a53();
      sub_403090(&byte_451678);
      sub_40bdbb();
      sub_408a53();
      sub_403090(&byte_45167c);
      sub_40c00f();
      sub_408a53();
      sub_403090(&byte_451680);
      sub_40bf7a();
    }
    else {
      v10 = sub_41d64d();
      if (v10 != 0) {
        *(int *)(v10 + 4) = 0;
        *(int *)v10 = (int)&off_43e850;
      }
      sub_408a53();
      sub_403090(&byte_451678);
      v11 = sub_41d64d();
      if (v11 != 0) {
        *(int *)(v11 + 4) = 0;
        *(int *)v11 = (int)&off_43e868;
      }
      sub_408a53();
      sub_403090(&byte_45167c);
      v12 = sub_41d64d();
      if (v12 != 0) {
        *(int *)(v12 + 4) = 0;
        *(int *)v12 = (int)&off_43e880;
        *(_BYTE *)(v12 + 40) = 0;
        sub_4121b5(a1, 0);
        *(int *)v12 = (int)&off_43e8b4;
      }
      sub_408a53();
      sub_403090(&byte_451680);
      v13 = sub_41d64d();
      if (v13 != 0) {
        *(int *)(v13 + 4) = 0;
        *(int *)v13 = (int)&off_43e880;
        *(_BYTE *)(v13 + 40) = 1;
        sub_4121b5(a1, 0);
        *(int *)v13 = (int)&off_43e8e8;
      }
    }
    v6 = sub_408a53();
  }
  if ((a2 & 0x10) != 0) {
    sub_403090(&byte_451684);
    if (a4 != 0) {
      // never ran
      sub_40c4b7();
      sub_408a53();
      sub_403090(&byte_45165c);
      sub_40c5e1();
    }
    else {
      v14 = sub_41d64d();
      if (v14 != 0) {
        sub_40c78c(v14, 0, a1, 0);
      }
      sub_408a53();
      sub_403090(&byte_45165c);
      v15 = sub_41d64d();
      if (v15 != 0) {
        *(int *)(v15 + 4) = 0;
        *(int *)v15 = (int)&off_43e774;
        *(int *)(v15 + 8) = 0;
        sub_4124d3(v15, 0, a1);
      }
    }
    v6 = sub_408a53();
  }
  if (v1 == 0) {
    return v6;
  }
  sub_403090(&byte_451638);
  if (a4 != 0) {
    sub_40b7e9();
    return sub_408a53();
  }
  v16 = sub_41d64d();
  if (v16 != 0) {
    sub_40c722(v16, 0, a1, 0);
  }
  return sub_408a53();
}


int __cdecl sub_41352e(int a1)
{
  int v1;
  int v2;

  for (v1 = a1; *(_WORD *)v1 != 0; v1 += 2) {
  }
  v2 = sub_423cc0((v1 - a1 >> 1) + 1, 2);
  if (v2 == 0) {
    // never ran
    sub_406279();
  }
  sub_41ebe0();
  return v2;
}


int __fastcall sub_413577(int a1, int a2, int a3, unsigned int a4, int a5, unsigned int a6)
{
  int v1;

  if (*(_BYTE *)(a1 + 40) != 0 || (a4 > 2 || (a5 != 0 && a5 != 1 || a6 > 4))) {
    v1 = (int)"$+xv";
  }
  else {
    // never ran
    v1 = ((a5 + a4 * 2) * 5 + a6) * 4 + (int)"+v$x+v$xv$+xv+$xv$+x+$vx+$vx$v+x+$vx$+vx+v $+v $v $+v +$v $++$ v+$ v$ v++$ v$+ v+xv$+ v$v$ +v+ $v$ ++x$v+ $v$v ++ $v$ +v";
  }
  *(int *)a3 = *(int *)v1;
  return a3;
}


int __fastcall sub_4143dc(int a1)
{
  int v1;
  int v2;

  v1 = sub_429546();
  if (v1 != 0) {
    sub_40c894(a1 + 20, 0, v1);
    sub_423582(v1);
  }
  v2 = *(int *)(a1 + 20);
  if (v2 != 0) {
    return v2;
  }
  return (int)&byte_43e4d8;
}


int __fastcall sub_41440a(int a1)
{
  int v1;
  int v2;

  v1 = sub_4296a7();
  if (v1 != 0) {
    sub_40c894(a1 + 28, 0, v1);
    sub_423582(v1);
  }
  v2 = *(int *)(a1 + 28);
  if (v2 != 0) {
    return v2;
  }
  return (int)&byte_43e588;
}


int __fastcall sub_418f1d(int a1, int a2, int a3, int a4)
{
  int v1;
  int v2;
  int v3;
  int v4;
  int v5;
  int v6;
  int v7;
  unsigned __int8 v8;

  if (*(_BYTE *)(a1 + 40) == 0) {
    v1 = *(int *)(a4 + 16);
  }
  else {
    v1 = *(int *)(a4 + 12);
  }
  v2 = sub_406786(v1);
  *(int *)(a1 + 16) = v2;
  if (*(_BYTE *)(a4 + 46) > 4) {
    v3 = (int)&byte_44b79c;
  }
  else {
    // never ran
    v3 = *(int *)(a4 + 32);
  }
  v4 = sub_406786(v3);
  *(int *)(a1 + 20) = v4;
  if (*(_BYTE *)(a4 + 47) > 4) {
    v5 = (int)&byte_43ed0c;
  }
  else {
    // never ran
    v5 = *(int *)(a4 + 36);
  }
  v6 = sub_406786(v5);
  *(int *)(a1 + 24) = v6;
  *(_BYTE *)(a1 + 12) = *(_BYTE *)*(int *)(a4 + 20);
  v7 = *(int *)(a4 + 24);
  v8 = *(_BYTE *)v7;
  *(_BYTE *)(a1 + 13) = v8;
  return (unsigned int)v7 & 0xffffff00U | (unsigned int)v8;
}


int __fastcall sub_418f99(int a1, int a2, int a3, int a4)
{
  int v1;
  int v2;
  int v3;
  int v4;
  int v5;
  int v6;
  int v7;
  int v8;
  int var_58 [6];
  int var_34_1 [12];

  var_58[5] = (int)var_34_1;
  var_34_1[11] = a1;
  v1 = sub_40a785(var_34_1);
  var_58[5] = 11;
  v2 = a1 + 24;
  rep_movsd(v2, v1, 44);
  var_58[5] = v2;
  var_58[4] = 0;
  v3 = sub_40e00f(a4);
  var_58[3] = v3;
  v4 = sub_406786(v3);
  v5 = var_34_1[11];
  var_58[5] = v2;
  var_58[4] = 0;
  *(int *)(v5 + 8) = v4;
  v6 = sub_41202a(a4);
  var_58[3] = v6;
  v7 = sub_406786(v6);
  var_58[2] = v2;
  var_58[1] = 0;
  var_58[0] = (int)":AM:am:PM:pm";
  *(int *)(v5 + 12) = v7;
  v8 = sub_406786(var_58[0]);
  *(int *)(v5 + 16) = v8;
  return v8;
}


int __fastcall sub_4194da(int a1, int a2, int a3, int a4)
{

  // right only while nothing it calls raises an exception: what it does then is not written
  *(int *)(a1 + 4) = a4;
  *(int *)a1 = (int)&off_43ee20;
  sub_41a844(a1, 0, a3);
  return a1;
}

// 0x195e1 not written: an address of the stack that was not seen as such: -4

// 0x1a779 not written: a function that opens the stack and does not come back after its call


int __fastcall sub_41a844(int a1, int a2, int a3)
{
  int v1;

  // right only while nothing it calls raises an exception: what it does then is not written
  *(int *)(a1 + 8) = 0;
  *(int *)(a1 + 12) = 0;
  *(int *)(a1 + 16) = 0;
  sub_418f99(a1, 0, 0, a3);
  v1 = sub_41ce0c();
  *(int *)(a1 + 20) = v1;
  return v1;
}


void __fastcall sub_41a87c(int a1, int a2, int a3)
{
  int v1;
  int var_8;

  var_8 = a1;
  v1 = sub_428343();
  var_8 = v1;
  sub_40c919(a1 + 8, 0,&var_8);
  sub_423582(var_8);
  return;
}


int __cdecl sub_41a8a5(int a1, unsigned int a2, int a3, int a4)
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
  int v10;

  // right only while nothing it calls raises an exception: what it does then is not written
  v1 = sub_4195e1();
  if ((a2 & 1 << (unsigned __int8)(v1 & 0x1f) >> 1) != 0) {
    sub_403090(&byte_45171c);
    if (a4 != 0) {
      // never ran
      sub_419032();
    }
    else {
      v2 = sub_41d64d();
      if (v2 != 0) {
        *(int *)(v2 + 4) = 0;
        *(int *)v2 = (int)&off_43ed1c;
        v3 = sub_41cd58(16);
        *(__int64 *)(v2 + 8) = v3;
      }
    }
    sub_408a53();
  }
  if ((a2 & 0x20) != 0) {
    sub_403090(&byte_451720);
    if (a4 != 0) {
      // never ran
      sub_4190c7();
    }
    else {
      v4 = sub_41d64d();
      if (v4 != 0) {
        *(int *)(v4 + 4) = 0;
        *(int *)v4 = (int)&off_43ed38;
      }
    }
    sub_408a53();
  }
  if ((a2 & 4) != 0) {
    sub_403090(&byte_451724);
    if (a4 != 0) {
      // never ran
      sub_41915c();
      sub_408a53();
      sub_403090(&byte_451728);
      sub_4191f1();
      sub_408a53();
      sub_403090(&byte_45172c);
      sub_41931b();
      sub_408a53();
      sub_403090(&byte_451730);
      sub_419286();
    }
    else {
      v5 = sub_41d64d();
      if (v5 != 0) {
        *(int *)(v5 + 4) = 0;
        *(int *)v5 = (int)&off_43ed54;
      }
      sub_408a53();
      sub_403090(&byte_451728);
      v6 = sub_41d64d();
      if (v6 != 0) {
        *(int *)(v6 + 4) = 0;
        *(int *)v6 = (int)&off_43ed6c;
      }
      sub_408a53();
      sub_403090(&byte_45172c);
      v7 = sub_41d64d();
      if (v7 != 0) {
        *(int *)(v7 + 4) = 0;
        *(int *)v7 = (int)&off_43ed84;
        *(_BYTE *)(v7 + 40) = 0;
        sub_41a779(a1, 0);
        *(int *)v7 = (int)&off_43edb8;
      }
      sub_408a53();
      sub_403090(&byte_451730);
      v8 = sub_41d64d();
      if (v8 != 0) {
        *(int *)(v8 + 4) = 0;
        *(int *)v8 = (int)&off_43ed84;
        *(_BYTE *)(v8 + 40) = 1;
        sub_41a779(a1, 0);
        *(int *)v8 = (int)&off_43edec;
      }
    }
    sub_408a53();
  }
  if ((a2 & 0x10) == 0) {
    return a2;
  }
  sub_403090(&byte_451734);
  if (a4 != 0) {
    sub_4193b0();
    sub_408a53();
    sub_403090(&byte_451738);
    sub_419445();
    return sub_408a53();
  }
  v9 = sub_41d64d();
  if (v9 != 0) {
    sub_4194da(v9, 0, a1, a4);
  }
  sub_408a53();
  sub_403090(&byte_451738);
  v10 = sub_41d64d();
  if (v10 != 0) {
    *(int *)(v10 + 4) = 0;
    *(int *)v10 = (int)&off_43ee4c;
    *(int *)(v10 + 8) = 0;
    sub_41a87c(v10, 0, a1);
  }
  return sub_408a53();
}

// 0x1c840 not written: it does not leave the stack as it found it


int __cdecl sub_41cb29(int a1, int a2, int a3)
{
  int v1;

  v1 = dword_4517b8;
  if (v1 == 0) {
    InitializeCriticalSectionAndSpinCount(a1, a2);
    return 1;
  }
  sub_41de21();
  return (int)(*(unsigned __int64 (__fastcall *)(int, int, int, int, int))v1)(v1, 0, a1, a2, a3);
}


void __cdecl sub_41cd3a(int a1)
{
  int v1;

  if (a1 == 0) {
    return;
  }
  v1 = a1 - 8;
  if (*(int *)v1 != 56797) {
    return;
  }
  sub_423582(v1);
  return;
}


__int64 __fastcall sub_41cd58(int a1)
{
  int v1;
  int v2;
  int v3;

  v1 = sub_427860(a1);
  v2 = sub_427887();
  v3 = *(int *)(v2 + 4);
  if (v3 == 0) {
    return CONCAT44((unsigned int)v3,(unsigned int)v1);
  }
  return CONCAT44((unsigned int)sub_427ec9(v3),(unsigned int)v1);
}


int __cdecl sub_41ce0c(void)
{
  typedef struct {
    unsigned __int16 f_0;
    unsigned __int8 unknown_2[2];
  } LocalFrame;
  int v1;
  unsigned __int16 v2;
  LocalFrame frame;

  *(int *)&frame = 0;
  v1 = sub_427887();
  sub_41d24b(*(int *)(v1 + 20), 34,&frame, 2);
  v2 = frame.f_0;
  if (v2 == 48) {
    // never ran
    return 2;
  }
  if (v2 == 49) {
    return 1;
  }
  if (v2 == 50) {
    // never ran
    return 3;
  }
  return 0;
}


int __cdecl sub_41d24b(int a1, int a2, int a3, int a4)
{
  int v1;
  int v2;

  v1 = dword_451840;
  if (v1 == 0) {
    v2 = sub_41d221(a1);
    return GetLocaleInfoW(v2, a2, a3, a4);
  }
  sub_41de21();
  return (int)(*(unsigned __int64 (__fastcall *)(int, int, int, int, int, int))v1)(v1, 0, a1, a2, a3, a4);
}


void __cdecl sub_41d63c(void)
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

  if (in_RCX == dword_450010) {
    return;
  }
  v1 = IsProcessorFeaturePresent(23);
  if (v1 != 0) {
    // never ran
    __fastfail(2);
  }
  dword_451948 = v1;
  dword_451944 = v2;
  dword_451940 = v3;
  dword_45193c = unaff_RBX;
  dword_451938 = unaff_RSI;
  dword_451934 = unaff_RDI;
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
  dword_451958 = in_stack_fffffcd8;
  dword_45194c = unaff_RBP;
  dword_451950 = in_stack_0;
  dword_45195c = 0 + 4;
  dword_451898 = 65537;
  dword_451854 = in_stack_0;
  dword_451848 = -0x3ffffbf7;
  dword_45184c = 1;
  dword_451858 = 1;
  dword_45185c = 2;
  sub_41d6b3(&off_441370);
  return;
}

// 0x1d64d not written: it does not leave the stack as it found it


int __cdecl sub_41d8f2(void)
{
  int v1;
  int v2;
  int v3;

  v1 = sub_41e0e5();
  if (v1 == 0) {
    return (unsigned int)v1 & 0xffffff00U | (unsigned int)0;
  }
  v2 = *(int *)(__readfsdword(24) + 4);
  while (true) {
    // never ran
    v3 = _InterlockedCompareExchange((int *)&unk_451b68, v2, 0);
    if (v3 == 0) {
      break;
    }
    if (v2 == v3) {
      return (unsigned int)v3 & 0xffffff00U | (unsigned int)1;
    }
  }
  return (unsigned int)v3 & 0xffffff00U | (unsigned int)0;
}


unsigned __int8 __cdecl sub_41d924(int a1)
{
  unsigned __int8 v1;
  int v2;

  if (a1 == 0) {
    // never ran
    byte_451b6c = 1;
  }
  sub_41df11();
  v1 = sub_420746();
  if (v1 == 0) {
    // never ran
    return 0;
  }
  v2 = sub_42b5ef();
  if ((unsigned __int8)v2 != 0) {
    return 1;
  }
  sub_420765(0);
  return 0;
}


unsigned __int8 __cdecl sub_41d95d(int a1)
{
  int v1;
  int v2;
  int v3;

  if (byte_451b6d != 0) {
    // never ran
    return 1;
  }
  if (a1 != 0 && a1 != 1) {
    // never ran
    sub_41e0f1();
  }
  v1 = sub_41e0e5();
  if (v1 != 0 && a1 == 0) {
    v2 = sub_42b471(&dword_451b70);
    if (v2 == 0) {
      // never ran
      v3 = sub_42b471(&dword_451b7c);
      if (v3 == 0) {
        byte_451b6d = 1;
        return 1;
      }
    }
    return 0;
  }
  dword_451b70[0] = -1;
  dword_451b74 = -1;
  dword_451b78 = -1;
  dword_451b7c[0] = -1;
  dword_451b80 = -1;
  dword_451b84 = -1;
  byte_451b6d = 1;
  return 1;
}


int __cdecl sub_41dabd(unsigned int a1)
{
  int v1;

  if (dword_451b70[0] != -1) {
    // never ran
    v1 = sub_42b4ae(&dword_451b70, 0);
  }
  else {
    v1 = sub_42b42c(a1);
  }
  return (unsigned int)(v1 != 0) - 1 & a1;
}


int __cdecl sub_41daea(int a1)
{

  return (unsigned int)(sub_41dabd(a1) != 0) - 1;
}

// 0x1dd4f not written: a function that opens the stack and does not come back after its call


void __cdecl sub_41dd59(void)
{
  int unaff_RBP;
  int in_stack_0;

  // right only while nothing it calls raises an exception: what it does then is not written
  *(int *)unaff_RBP = in_stack_0;
  UNRECOVERED(in_stack_0);
}


int __cdecl sub_41dd6e(void)
{

  return ((uint64_t (*)())sub_41dd59)();
}


void __cdecl sub_41dd7f(int a1)
{
  int v1;
  int unaff_RBX;
  int unaff_RSI;
  int unaff_RDI;
  int in_stack_0;
  _BYTE auStack_res4 [4];

  // right only while nothing it calls raises an exception: what it does then is not written
  v1 = (int)(unsigned int)_alloca((unsigned int)a1 + 272);
  *(int *)(v1 + 124) = unaff_RBX;
  *(int *)(v1 + 120) = unaff_RSI;
  *(int *)(v1 + 116) = unaff_RDI;
  *(int *)(v1 + 112) = dword_450010 ^ (int)auStack_res4;
  *(int *)(v1 + 108) = in_stack_0;
  UNRECOVERED(in_stack_0);
}


void __cdecl sub_41ddb3(int a1)
{
  // the same code as sub_41dd7f
  sub_41dd7f(a1);
}


void __cdecl sub_41de21(void)
{

  return;
}


int __cdecl sub_41dee0(void)
{

  return sub_41e480();
}


int __cdecl sub_41df11(void)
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
  unsigned int v8;
  unsigned int v9;
  unsigned int v10;
  unsigned int v11;
  LocalFrame frame;

  dword_451b88 = 0;
  dword_450020 |= 1;
  v1 = IsProcessorFeaturePresent(10);
  if (v1 == 0) {
    return 0;
  }
  frame.f_14 = 0;
  frame.f_18 = cpuid_eax(0, 0);
  v2 = cpuid_edx(0, 0) ^ 0x49656e69;
  frame.f_1c = v2;
  v3 = cpuid_ebx(0, 0) ^ 0x756e6547;
  frame.f_20 = v3;
  v4 = cpuid_eax(1, 0);
  frame.f_0 = v4;
  frame.f_4 = cpuid_ebx(1, 0);
  frame.f_8 = cpuid_ecx(1, 0);
  frame.f_c = cpuid_edx(1, 0);
  if ((v3 | cpuid_ecx(0, 0) ^ 0x6c65746e | v2) == 0) {
    // never ran
    v5 = (int)v4 & 0xfff3ff0;
    if (v5 == 67264 || (v5 == 0x20660 || (v5 == 0x20670 || (v5 == 0x30650 || (v5 == 0x30660 || v5 == 0x30670))))) {
      v6 = dword_451b8c | 1;
      dword_451b8c = v6;
      goto LABEL_41dfe4;
    }
  }
  v6 = dword_451b8c;
LABEL_41dfe4:
  v7 = (unsigned int)frame.f_8;
  frame.f_20 = v7;
  if (frame.f_18 < 7) {
    // never ran
    v8 = frame.f_14;
  }
  else {
    v8 = cpuid_ebx(7, 0);
    frame.f_0 = cpuid_eax(7, 0);
    frame.f_4 = v8;
    frame.f_8 = cpuid_ecx(7, 0);
    frame.f_c = cpuid_edx(7, 0);
    if ((v8 & 0x200) != 0) {
      dword_451b8c = v6 | 2;
    }
  }
  v9 = (unsigned int)dword_450020 | 2;
  dword_451b88 = 1;
  dword_450020 = v9;
  if ((v7 & 0x100000) != 0) {
    dword_451b88 = 2;
    dword_450020 = v9 | 4;
    if ((v7 & 0x8000000) != 0 && (v7 & 0x10000000) != 0) {
      *(__int64 *)((int)&frame + 0x10) = _xgetbv(0);
      v10 = (unsigned int)frame.f_10;
      if ((v10 & 6) == 6) {
        v11 = (unsigned int)dword_450020 | 8;
        dword_451b88 = 3;
        dword_450020 = v11;
        if ((v8 & 0x20) != 0) {
          dword_451b88 = 5;
          dword_450020 = v11 | 0x20;
          if ((v8 & 0xd0030000U) == -0x2ffd0000 && (v10 & 0xe0) == 224) {
            // never ran
            dword_450020 |= 64;
            dword_451b88 = 6;
          }
        }
      }
    }
  }
  return 0;
}


int __cdecl sub_41e0e1(void)
{

  return 1;
}


int __cdecl sub_41e0e5(void)
{

  return dword_4523a0 != 0;
}


int __cdecl sub_41e20b(void)
{

  return sub_404bb0();
}


int __cdecl sub_41e253(void)
{

  return SetUnhandledExceptionFilter(sub_41e25f);
}


void __cdecl sub_41e2c0(_QWORD a1, int a2)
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
  *(int *)(v1 + 96) = dword_450010 ^ (int)auStack_res8;
  *(int *)(v1 + 92) = in_stack_0;
  UNRECOVERED(in_stack_0);
}


void __cdecl sub_41e306(void)
{
  // the same code as sub_41dd59
  sub_41dd59();
}


void __cdecl sub_41e368(void)
{
  unsigned int v1;

  v1 = (*(_DWORD *)&dword_450010);
  if (v1 == -0x44bf19b2 || (v1 & 0xffff0000U) == 0) {
    // never ran
    v1 = sub_41e31b();
    if (v1 != -0x44bf19b2) {
      if ((v1 & 0xffff0000U) == 0) {
        v1 |= (v1 | 0x4711) << 16;
      }
    }
    else {
      v1 = 0xbb40e64fU;
    }
    (*(_DWORD *)&dword_450010) = v1;
  }
  dword_45000c = ~v1;
  return;
}


int __cdecl sub_41e3b3(void)
{

  return 16384;
}


int __cdecl sub_41e3b9(void)
{

  return InitializeSListHead(&byte_451b98);
}


int __cdecl sub_41e3c5(void)
{
  int v1;

  v1 = sub_42ca6f(0, 65536, 0x30000);
  if (v1 != 0) {
    // never ran
    sub_41e0f1();
  }
  return 0;
}


int __cdecl sub_41e3e6(void)
{

  return (int)&byte_451ba0;
}


int __cdecl sub_41e3ec(void)
{
  int v1;
  int v2;

  v1 = sub_402540();
  *(__int64 *)v1 |= 36;
  v2 = sub_41e3e6();
  *(__int64 *)v2 |= 2;
  return v2;
}


int __cdecl sub_41e409(void)
{

  return dword_450030 == 0;
}


void __cdecl sub_41e421(void)
{

  return;
}

// 0x1ebe0 not written: a repeated copy that goes backwards over two places that may overlap


__int64 __cdecl sub_41f6e0(int a1, unsigned int a2, unsigned __int8 a3, unsigned int a4)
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
      if (((*(int *)&dword_451b8c) & 2) != 0) {
        memset(a2,(unsigned int)a3, a4);
        return CONCAT44((unsigned int)a1, a2);
      }
      if ((dword_450020 & 2) == 0) {
        v2 = a2;
        goto LABEL_41f7e5;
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
        goto LABEL_41f7b0;
      }
    }
    if ((dword_450020 & 2) == 0) {
      goto LABEL_41f7e5;
    }
    v3 = CONCAT44((unsigned int)v1,(unsigned int)v1);
LABEL_41f7b0:
    if (a4 >= 32) {
      while (a4 > 31) {
        *(__int64 *)v2 = v3;
        *(__int64 *)(v2 + 8) = v3;
        *(__int64 *)(v2 + 16) = v3;
        *(__int64 *)(v2 + 24) = v3;
        v2 += 32;
        a4 -= 32;
      }
      if ((a4 & 0x1f) == 0) {
        // never ran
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
LABEL_41f7e5:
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


unsigned __int8 __cdecl sub_420746(void)
{
  unsigned __int8 v1;
  int v2;

  v1 = sub_421849();
  if (v1 == 0) {
    // never ran
    return 0;
  }
  v2 = sub_420a16();
  if ((unsigned __int8)v2 != 0) {
    return 1;
  }
  sub_421885();
  return 0;
}


int __cdecl sub_420a16(void)
{
  int v1;
  int v2;

  v1 = sub_421b0a(sub_42095a);
  dword_450040 = v1;
  if (v1 == -1) {
    // never ran
    return (unsigned int)v1 & 0xffffff00U | (unsigned int)0;
  }
  v2 = sub_421bbb(v1,&byte_451bac);
  if (v2 != 0) {
    return (unsigned int)v2 & 0xffffff00U | (unsigned int)1;
  }
  return (unsigned int)sub_420a49() & 0xffffff00U | (unsigned int)0;
}


unsigned __int8 __cdecl sub_421849(void)
{
  int v1;
  unsigned int v2;
  int v3;

  v1 = (int)&byte_451bd8;
  for (v2 = 0; v2 < 24; v2 += 24) {
    v3 = sub_421bf9(v1, 4000, 0);
    if (v3 == 0) {
      sub_421885();
      return 0;
    }
    dword_451bf0++;
    v1 += 24;
  }
  return 1;
}


int __cdecl sub_421a27(int a1, int a2)
{
  int v1;
  int v2;
  int v3;
  int v4;
  int error_code;
  int v6;
  int v7;

  while (true) {
    if (a1 == a2) {
      return 0;
    }
    v1 = *(int *)a1;
    v2 = v1 * 4 + (int)&dword_451c30;
    v3 = *(int *)v2;
    if (v3 == 0) {
      v4 = *(int *)(v1 * 4 + (int)&off_441d30);
      v3 = LoadLibraryExW(v4, 0, 2048);
      if (v3 != 0) {
        break;
      }
      error_code = GetLastError();
      if (error_code == 87) {
        // never ran
        v6 = sub_42d488(v4,&byte_441dc8, 7);
        if (v6 != 0) {
          v3 = LoadLibraryExW(v4, 0, 0);
          if (v3 != 0) {
            goto LABEL_421aae;
          }
        }
      }
      _InterlockedExchange((int *)v2,-1);
      goto LABEL_421a9f;
LABEL_421aae:
      v7 = _InterlockedExchange((int *)v2, v3);
      if (v7 != 0) {
        // never ran
        FreeLibrary(v3);
      }
    }
    else if (v3 == -1) {
      goto LABEL_421a9f;
    }
    return v3;
LABEL_421a9f:
    a1 += 4;
  }
  goto LABEL_421aae;
}


int __cdecl sub_421ac1(int a1, int a2, int a3, int a4)
{
  int v1;
  int v2;
  int v3;
  int procedure_address;

  v1 = a1 * 4 + (int)&dword_451c3c;
  v2 = *(int *)v1;
  if (v2 != -1) {
    if (v2 != 0) {
      return v2;
    }
    v3 = sub_421a27(a3, a4);
    if (v3 != 0) {
      procedure_address = GetProcAddress(v3, a2);
      if (procedure_address != 0) {
        _InterlockedExchange((int *)v1, procedure_address);
        return procedure_address;
      }
    }
    _InterlockedExchange((int *)v1,-1);
  }
  return 0;
}


int __cdecl sub_421b0a(int a1)
{
  int v1;

  v1 = sub_421ac1(0,"FlsAlloc",&byte_441dd8,&byte_441de0);
  if (v1 == 0) {
    // never ran
    return TlsAlloc();
  }
  sub_41de21();
  return (int)(*(unsigned __int64 (__fastcall *)(int, int, int))v1)(v1, 0, a1);
}


int __cdecl sub_421bbb(int a1, int a2)
{
  int v1;

  v1 = sub_421ac1(3,"FlsSetValue",&byte_441df0,&byte_441df8);
  if (v1 == 0) {
    return TlsSetValue(a1, a2);
  }
  sub_41de21();
  return (int)(*(unsigned __int64 (__fastcall *)(int, int, int, int))v1)(v1, 0, a1, a2);
}


int __cdecl sub_421bf9(int a1, int a2, int a3)
{
  int v1;

  v1 = sub_421ac1(4,"InitializeCriticalSectionEx",&byte_441df8,&byte_441e00);
  if (v1 == 0) {
    return InitializeCriticalSectionAndSpinCount(a1, a2);
  }
  sub_41de21();
  return (int)(*(unsigned __int64 (__fastcall *)(int, int, int, int, int))v1)(v1, 0, a1, a2, a3);
}


int __cdecl sub_421f09(int a1)
{

  dword_451c50 = a1;
  return a1;
}


int __cdecl sub_422079(int a1, int a2, int a3)
{
  int v1;
  int v2;
  unsigned __int16 v3;
  int v4;
  int v5;

  if (a1 != 0 && a2 != 0) {
    if (a3 != 0) {
      for (v1 = a1; a2 != 0 && *(_WORD *)v1 != 0; v1 += 2) {
        a2--;
      }
      if (a2 != 0) {
        v2 = a3 - v1;
        while (a2 != 0) {
          v3 = *(_WORD *)(v2 + v1);
          *(_WORD *)v1 = v3;
          if (v3 == 0) {
            break;
          }
          v1 += 2;
          a2--;
        }
        if (a2 != 0) {
          return 0;
        }
        *(_WORD *)a1 = 0;
        v4 = sub_4238ff();
        v5 = 34;
        *(int *)v4 = v5;
        sub_421f93();
        return (unsigned __int8)v5;
      }
    }
    *(_WORD *)a1 = 0;
  }
  v4 = sub_4238ff();
  v5 = 22;
  *(int *)v4 = v5;
  sub_421f93();
  return (unsigned __int8)v5;
}


int __fastcall sub_42257d(int a1, int a2, int a3)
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
    if (unk_451f18 != 0) {
      v2 = sub_42d7dc();
      *(int *)a1 = v2;
      v3 = a1 + 8;
      *(int *)v1 = *(int *)(v2 + 76);
      *(int *)v3 = *(int *)(v2 + 72);
      sub_42de41(v2, v1);
      sub_42de6e(*(int *)a1, v3);
      v4 = *(int *)a1;
      v5 = *(_DWORD *)(v4 + 848);
      if ((v5 & 2) != 0) {
        return a1;
      }
      *(int *)(v4 + 848) = v5 | 2;
      *(_BYTE *)(a1 + 12) = 1;
      return a1;
    }
    *(int *)v1 = dword_450248[0];
    v6 = dword_45024c;
  }
  else {
    *(int *)v1 = *(int *)a3;
    v6 = *(int *)(a3 + 4);
  }
  *(int *)(a1 + 8) = v6;
  return a1;
}


void __cdecl sub_423582(int a1)
{

  sub_42daef(a1);
  return;
}


int __cdecl sub_42359f(int a1, int a2, unsigned int count, int a4)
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
  unsigned int v5;
  int v6;
  int v7;
  int v8;
  int v9;
  int error_code;
  int v11;
  int v12;
  int v13;
  unsigned __int8 v14;
  int v15;
  int v16;
  int v17;
  int v18;
  int v19;
  LocalFrame frame;
  int var_10 [3];
  int auStack_res8 [3];

  auStack_res8[0] = a2;
  auStack_res8[1] = count;
  auStack_res8[2] = a4;
  if (a1 != 0) {
    if (count == 0) {
      return 0;
    }
    *(_WORD *)a1 = 0;
  }
  if (auStack_res8[0] != 0) {
    sub_42257d(&frame, 0, auStack_res8[2]);
    v1 = frame.f_4;
    v2 = *(int *)(v1 + 8);
    if (v2 != 65001) {
      if (a1 == 0) {
        if (*(int *)(v1 + 168) == 0) {
          v3 = auStack_res8[0];
          for (v4 = v3; *(_BYTE *)v4 != 0; v4++) {
          }
          v5 = v4 - v3;
          goto LABEL_42372b;
        }
        v6 = sub_42ec2c(v2, 9, auStack_res8[0],-1, 0, 0);
        if (v6 == 0) {
          // never ran
          v7 = sub_4238ff();
          *(int *)v7 = 42;
          v5 = 0xffffffffU;
          goto LABEL_42372b;
        }
      }
      else {
        if (*(int *)(v1 + 168) == 0) {
          if (count == 0) {
            v5 = 0;
            goto LABEL_42372b;
          }
          v8 = auStack_res8[0];
          for (v5 = 0; v5 < count; v5++) {
            v9 = (int)v5 + v8;
            *(_WORD *)(a1 + v5 * 2) = *(_BYTE *)v9;
            if (*(_BYTE *)v9 == 0) {
              goto LABEL_42372b;
            }
          }
          goto LABEL_42372b;
        }
        v6 = sub_42ec2c(v2, 9, auStack_res8[0],-1, a1, count);
        if (v6 == 0) {
          error_code = GetLastError();
          if (error_code == 122) {
            v11 = auStack_res8[0];
            var_10[2] = v11;
            if (count == 0) {
              // never ran
              v12 = v11;
            }
            else {
              v13 = count;
              while (v13 != 0) {
                // never ran
                v14 = *(_BYTE *)v11;
                var_10[1] = v13 - 1;
                if (v14 == 0) {
                  break;
                }
                v15 = sub_42ebf3(v14,(int)&frame + 4);
                v16 = var_10[2];
                if (v15 != 0) {
                  v16++;
                  if (*(_BYTE *)v16 == 0) {
                    goto LABEL_4236d8;
                  }
                }
                v11 = v16 + 1;
                var_10[2] = v11;
                v13 = var_10[1];
              }
              v12 = auStack_res8[0];
            }
            v5 = sub_42ec2c(*(int *)(frame.f_4 + 8), 1, v12, v11 - v12, a1, count);
            if (v5 != 0) {
              goto LABEL_423611;
            }
          }
LABEL_4236d8:
          v17 = sub_4238ff();
          *(int *)v17 = 42;
          *(_WORD *)a1 = 0;
          v5 = 0xffffffffU;
          goto LABEL_42372b;
        }
      }
      v5 = v6 - 1;
      goto LABEL_42372b;
    }
    var_10[0] = 0;
    var_10[1] = 0;
    v5 = sub_42ed16(v2, a1, auStack_res8, count, var_10);
LABEL_423611:
LABEL_42372b:
    if (frame.f_c != 0) {
      // never ran
      v18 = frame.f_0 + 848;
      *(int *)v18 &= 0xfffffffdU;
    }
    return v5;
  }
  v19 = sub_4238ff();
  *(int *)v19 = 22;
  sub_421f93();
  return -1;
}


int __cdecl sub_42374f(int a1, int a2, unsigned int a3, int a4, unsigned int a5, int a6)
{
  typedef struct {
    int f_0;
    unsigned __int8 unknown_4[8];
    unsigned __int8 f_c;
    unsigned __int8 unknown_d[3];
  } LocalFrame;
  int v1;
  unsigned int v2;
  int v3;
  unsigned int v4;
  unsigned __int8 v5;
  int v6;
  int v7;
  int v8;
  int v9;
  LocalFrame frame;

  if (a2 != 0) {
    if (a3 != 0) {
      goto LABEL_42376a;
    }
  }
  else if (a3 == 0) {
    goto LABEL_42376a;
  }
  v1 = sub_4238ff();
  *(int *)v1 = 22;
  sub_421f93();
  return 22;
LABEL_42376a:
  if (a2 != 0) {
    *(_WORD *)a2 = 0;
  }
  if (a1 != 0) {
    *(int *)a1 = 0;
  }
  sub_42257d(&frame, 0, a6);
  if (a3 < a5) {
    v2 = a3;
  }
  else {
    v2 = a5;
  }
  if (v2 < 0x80000000U) {
    v3 = sub_42359f(a2, a4, v2,(int)&frame + 4);
    if (v3 != -1) {
      v4 = (unsigned int)v3 + 1;
      if (a2 == 0) {
        v5 = 0;
      }
      else {
        if (v4 <= a3) {
          v5 = 0;
        }
        else {
          if (a5 != -1) {
            // never ran
            *(_WORD *)a2 = 0;
            v6 = sub_4238ff();
            v7 = 34;
            goto LABEL_4237f9;
          }
          v4 = a3;
          v5 = 80;
        }
        *(_WORD *)(a2 + v4 * 2 - 2) = 0;
      }
      v7 = v5;
      if (a1 == 0) {
        goto LABEL_423818;
      }
      *(_DWORD *)a1 = v4;
      goto LABEL_423818;
    }
    if (a2 != 0) {
      // never ran
      *(_WORD *)a2 = 0;
    }
    v8 = sub_4238ff();
    v7 = *(int *)v8;
    goto LABEL_423818;
  }
  v6 = sub_4238ff();
  v7 = 22;
LABEL_4237f9:
  *(int *)v6 = v7;
  sub_421f93();
LABEL_423818:
  if (frame.f_c == 0) {
    return v7;
  }
  v9 = frame.f_0 + 848;
  *(int *)v9 &= 0xfffffffdU;
  return v7;
}


int __cdecl sub_423831(int a1, int a2, int a3)
{
  int v1;

  if (unk_451f18 != 0) {
    // never ran
    v1 = 0;
  }
  else {
    v1 = (int)&dword_450248;
  }
  return sub_42359f(a1, a2, a3, v1);
}


int __cdecl sub_42385b(int a1, int a2, int a3, int a4, int a5)
{

  return sub_42374f(a1, a2, a3, a4, a5, 0);
}


int __cdecl sub_42387b(int a1)
{

  return sub_42db29(a1);
}


int __cdecl sub_423953(int a1)
{

  return EnterCriticalSection(a1 * 24 + (int)&byte_451c58);
}


int __cdecl sub_42399b(int a1)
{

  return LeaveCriticalSection(a1 * 24 + (int)&byte_451c58);
}


int __cdecl sub_4239b2(void)
{

  sub_42f72f();
  return sub_423953(4);
}


int __cdecl sub_423cc0(int a1, int a2)
{

  return sub_43030b(a1, a2);
}


int __cdecl sub_423ccb(int a1, int a2)
{

  return sub_430368(a1, a2);
}


int __cdecl sub_427224(int a1, unsigned int a2, int a3, unsigned int a4)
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
      sub_41f6e0(a3, a1, 0, a2);
      if (a3 != 0) {
        // never ran
        if (a4 <= a2) {
          v1 = 22;
          return v1;
        }
        v2 = sub_4238ff();
        v3 = 34;
      }
      else {
        // never ran
        v2 = sub_4238ff();
        v3 = 22;
      }
      *(int *)v2 = v3;
      sub_421f93();
      v1 = (unsigned __int8)v3;
    }
    else {
      sub_41ebe0();
      v1 = 0;
    }
    return v1;
  }
  v4 = sub_4238ff();
  *(int *)v4 = 22;
  sub_421f93();
  return 22;
}

// 0x27326 not written: an address of the stack that was not seen as such: -4


int __cdecl sub_42736b(int a1)
{

  return sub_42399b(*(int *)*(int *)(a1 + 16));
}


int __fastcall sub_427377(int a1)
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
  int var_14_1 [3];
  int var_8;

  v1 = sub_4274e2(a1,*(int *)*(int *)a1,*(int *)*(int *)(a1 + 4));
  if (v1 == 0) {
    return v1;
  }
  v2 = sub_42d7dc();
  var_14_1[2] = v2;
  var_14_1[0] = *(int *)(v2 + 76);
  var_14_1[1] = *(int *)(v2 + 72);
  var_8 = 0;
  v3 = sub_4307d5(&var_8, 0, 0, v1, 0);
  if (v3 == 0) {
    v4 = sub_42db29(var_8 + 4);
    if (v4 == 0) {
      v5 = 0;
      return v5;
    }
    v6 = sub_4307d5(0, v4 + 4, var_8, v1,-1);
    if (v6 == 0) {
      v7 = var_14_1[0];
      v8 = *(int *)(v7 + *(int *)*(int *)a1 * 16 + 36);
      if (v8 != 0) {
        // never ran
        v9 = _InterlockedExchangeAdd((int *)v8,-1);
        if (v9 - 1 == 0) {
          sub_42daef(*(int *)(v7 + *(int *)*(int *)a1 * 16 + 36));
          *(int *)(v7 + *(int *)*(int *)a1 * 16 + 36) = 0;
        }
      }
      if ((unsigned __int8)(*(_BYTE *)(var_14_1[2] + 848) & 2) == 0 && (unsigned __int8)(byte_45025c[0] & 1) == 0) {
        v10 = *(int *)(v7 + *(int *)*(int *)a1 * 16 + 36);
        if (v10 != 0) {
          // never ran
          v11 = _InterlockedExchangeAdd((int *)v10,-1);
          if (v11 == 1) {
            sub_42daef(*(int *)(v7 + *(int *)*(int *)a1 * 16 + 36));
            *(int *)(v7 + *(int *)*(int *)a1 * 16 + 36) = 0;
          }
        }
      }
      v5 = v4 + 4;
      *(int *)v4 = *(int *)(v7 + 12);
      *(int *)(v7 + *(int *)*(int *)a1 * 16 + 36) = v4;
      *(int *)(v7 + *(int *)*(int *)a1 * 16 + 28) = v5;
      return v5;
    }
    if (v6 != 22 && v6 != 34) {
      // never ran
      sub_42daef(v4);
      v5 = 0;
      return v5;
    }
  }
  else {
    // never ran
    if (v3 != 22 && v3 != 34) {
      v5 = 0;
      return v5;
    }
  }
  sub_421fc0();
  v5 = 0;
  return v5;
}


int __cdecl sub_4274e2(int a1, int a2, int a3)
{
  int v1;
  int v2;
  int v3;
  int v4;
  int var_8;

  var_8 = a1;
  if (a3 == 0) {
    return sub_42c120(a2, 0);
  }
  v1 = sub_42385b(&var_8, 0, 0, a3, 0x7fffffff);
  if (v1 == 0 || v1 != 22 && v1 != 34) {
    v2 = sub_43030b(var_8, 2);
    if (v2 == 0) {
      v3 = 0;
    }
    else {
      v4 = sub_42385b(0, v2, var_8, a3,-1);
      if (v4 == 0) {
        v3 = sub_42c120(a2, v2);
      }
      else {
        // never ran
        if (v4 == 22) {
          goto LABEL_427574;
        }
        if (v4 == 34) {
          goto LABEL_427574;
        }
        v3 = 0;
      }
    }
    sub_42daef(v2);
    return v3;
  }
LABEL_427574:
  sub_421fc0();
}


int __cdecl sub_42757f(int a1, int a2)
{
  int var_18 [2];
  int var_10_1;
  int var_C_1;
  int auStack_res4 [2];

  auStack_res4[0] = a1;
  auStack_res4[1] = a2;
  sub_42f72f();
  var_18[0] = (int)auStack_res4;
  var_18[1] = (int)auStack_res4 + 4;
  var_C_1 = 4;
  var_10_1 = 4;
  return sub_427326(&var_10_1, var_18,&var_C_1);
}


int __fastcall sub_4275b9(int a1)
{
  int v1;
  int var_8;

  var_8 = a1;
  v1 = sub_42d7dc();
  var_8 = *(int *)(v1 + 76);
  sub_42de41(v1,&var_8);
  return *(int *)(var_8 + 136);
}


int __cdecl sub_427839(void)
{
  int v1;
  int var_8;

  v1 = sub_42d7dc();
  var_8 = *(int *)(v1 + 76);
  sub_42de41(v1,&var_8);
  return *(int *)(var_8 + 8);
}


int __fastcall sub_427860(int a1)
{
  int v1;
  int var_8;

  var_8 = a1;
  v1 = sub_42d7dc();
  var_8 = *(int *)(v1 + 76);
  sub_42de41(v1,&var_8);
  return *(int *)(var_8 + 16);
}


int __cdecl sub_427887(void)
{
  int v1;
  int var_8;

  v1 = sub_42d7dc();
  var_8 = *(int *)(v1 + 76);
  sub_42de41(v1,&var_8);
  return var_8 + 160;
}


int __cdecl sub_4278b0(void)
{
  int v1;
  int var_8;

  v1 = sub_42d7dc();
  var_8 = *(int *)(v1 + 76);
  sub_42de41(v1,&var_8);
  return *(int *)(var_8 + 4);
}


int __fastcall sub_427d0b(int a1)
{
  int v1;
  int var_8;

  var_8 = a1;
  v1 = sub_42d7dc();
  var_8 = *(int *)(v1 + 76);
  sub_42de41(v1,&var_8);
  return *(int *)var_8;
}


int __cdecl sub_428113(void)
{

  return sub_42811c(0);
}


int __cdecl sub_42811c(int a1)
{
  typedef struct {
    int f_0;
    int f_4;
    unsigned __int8 unknown_8[4];
    unsigned __int8 f_c;
  } LocalFrame;
  int v1;
  int v2;
  unsigned int index;
  int v4;
  int v5;
  int v6;
  int v7;
  int v8;
  int v9;
  int v10;
  int v11;
  unsigned int index2;
  int v13;
  int v14;
  int v15;
  unsigned __int8 v16;
  int v17;
  LocalFrame frame;

  sub_42257d(&frame, 0, a1);
  v1 = *(int *)(frame.f_4 + 156);
  v2 = 0;
  for (index = 0; index < 7; index++) {
    v4 = *(int *)(v1 + index * 4);
    for (v5 = v4; *(_BYTE *)v5 != 0; v5++) {
    }
    v6 = *(int *)(v1 + index * 4 + 28);
    for (v7 = v6; *(_BYTE *)v7 != 0; v7++) {
    }
    v8 = v7 - v6 + (v5 - v4);
    v9 = v2 + v8;
    v2 = v9 + 2;
  }
  v10 = sub_42db29(v9 + 3);
  if (v10 != 0) {
    v11 = v10;
    for (index2 = 0; index2 < 7; index2++) {
      *(_BYTE *)v11 = ':';
      v13 = v11 + 1;
      v14 = sub_42cace(v13, v10 - v13 + v9 + 3,*(int *)(v1 + index2 * 4));
      if (v14 != 0) {
        goto LABEL_428217;
      }
      while (*(_BYTE *)v13 != 0) {
        v13++;
      }
      *(_BYTE *)v13 = ':';
      v11 = v13 + 1;
      v15 = sub_42cace(v11, v10 - v11 + v9 + 3,*(int *)(v1 + index2 * 4 + 28));
      if (v15 != 0) {
        goto LABEL_428217;
      }
      while (*(_BYTE *)v11 != 0) {
        v11++;
      }
      v16 = *(_BYTE *)v11;
    }
    *(_BYTE *)v11 = v16;
    goto LABEL_4281f6;
LABEL_428217:
    sub_421fc0();
  }
LABEL_4281f6:
  sub_42daef(0);
  if (frame.f_c == 0) {
    return v10;
  }
  v17 = frame.f_0 + 848;
  *(int *)v17 &= 0xfffffffdU;
  return v10;
}


int __cdecl sub_428224(void)
{

  return sub_42822d(0);
}


int __cdecl sub_42822d(int a1)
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
  int v9;
  int v10;
  int v11;
  unsigned int v12;
  int v13;
  int v14;
  int v15;
  int v16;
  int v17;
  int v18;
  int v19;
  LocalFrame frame;

  sub_42257d(&frame, 0, a1);
  v1 = *(int *)(frame.f_4 + 156);
  v2 = v1 + 104;
  v3 = 0;
  for (v4 = 12; v4 != 0; v4--) {
    v5 = *(int *)(v2 - 48);
    for (v6 = v5; *(_BYTE *)v6 != 0; v6++) {
    }
    v7 = *(int *)v2;
    for (v8 = v7; *(_BYTE *)v8 != 0; v8++) {
    }
    v9 = v3 + (v8 - v7 + (v6 - v5));
    v2 += 4;
    v3 = v9 + 2;
  }
  v10 = sub_42db29(v9 + 3);
  if (v10 != 0) {
    v11 = v10;
    v12 = 0;
    while (v12 < 12) {
      v13 = v1 + (int)v12 * 4;
      *(_BYTE *)v11 = ':';
      v14 = v11 + 1;
      v15 = v10 - v14 + v9;
      v16 = sub_42cace(v14, v15 + 3,*(int *)(v13 + 56));
      if (v16 == 0) {
        while (*(_BYTE *)v14 != 0) {
          v14++;
        }
        *(_BYTE *)v14 = ':';
        v11 = v14 + 1;
        v17 = v10 - v11 + v9;
        v18 = sub_42cace(v11, v17 + 3,*(int *)(v13 + 104));
        if (v18 == 0) {
          while (*(_BYTE *)v11 != 0) {
            v11++;
          }
          v12++;
          continue;
        }
      }
      sub_421fc0();
    }
    *(_BYTE *)v11 = 0;
  }
  sub_42daef(0);
  if (frame.f_c == 0) {
    return v10;
  }
  v19 = frame.f_0 + 848;
  *(int *)v19 &= 0xfffffffdU;
  return v10;
}


int __cdecl sub_428343(void)
{

  return sub_429808();
}


int __cdecl sub_429546(void)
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
  int v9;
  int v10;
  int v11;
  unsigned int v12;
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
  LocalFrame frame;

  sub_42257d(&frame, 0, 0);
  v1 = *(int *)(frame.f_4 + 156);
  v2 = v1 + 208;
  v3 = 0;
  for (v4 = 7; v4 != 0; v4--) {
    v5 = *(int *)(v2 - 28);
    for (v6 = v5; *(_WORD *)v6 != 0; v6 += 2) {
    }
    v7 = *(int *)v2;
    for (v8 = v7; *(_WORD *)v8 != 0; v8 += 2) {
    }
    v9 = v3 + ((v8 - v7 >> 1) + (v6 - v5 >> 1));
    v3 = v9 + 2;
    v2 += 4;
  }
  v10 = sub_42db29(v9 * 2 + 6);
  if (v10 != 0) {
    v11 = v10;
    v12 = 0;
    while (v12 < 7) {
      v13 = v1 + (int)v12 * 4;
      *(_WORD *)v11 = 58;
      v14 = v11 + 2;
      v15 = v14 - v10;
      v16 = sub_42a2ce(v14, v3 - (v15 >> 1) + 1,*(int *)(v13 + 180));
      if (v16 == 0) {
        while (*(_WORD *)v14 != 0) {
          v14 += 2;
        }
        v17 = v11 + (v14 - v11 - 2 >> 1) * 2;
        *(_WORD *)(v17 + 2) = 58;
        v18 = v17 + 4;
        v19 = v18 - v10;
        v20 = sub_42a2ce(v18, v3 - (v19 >> 1) + 1,*(int *)(v13 + 208));
        if (v20 == 0) {
          while (*(_WORD *)v18 != 0) {
            v18 += 2;
          }
          v21 = v17 + (v18 + 2 - (v17 + 6) >> 1) * 2;
          v11 = v21 + 4;
          v12++;
          continue;
        }
      }
      sub_421fc0();
    }
    *(_WORD *)v11 = 0;
  }
  else {
    // never ran
    v10 = 0;
  }
  sub_42daef(0);
  if (frame.f_c == 0) {
    return v10;
  }
  v22 = frame.f_0 + 848;
  *(int *)v22 &= 0xfffffffdU;
  return v10;
}


int __cdecl sub_4296a7(void)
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
  int v9;
  int v10;
  int v11;
  unsigned int v12;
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
  LocalFrame frame;

  sub_42257d(&frame, 0, 0);
  v1 = *(int *)(frame.f_4 + 156);
  v2 = v1 + 284;
  v3 = 0;
  for (v4 = 12; v4 != 0; v4--) {
    v5 = *(int *)(v2 - 48);
    for (v6 = v5; *(_WORD *)v6 != 0; v6 += 2) {
    }
    v7 = *(int *)v2;
    for (v8 = v7; *(_WORD *)v8 != 0; v8 += 2) {
    }
    v9 = v3 + ((v8 - v7 >> 1) + (v6 - v5 >> 1));
    v3 = v9 + 2;
    v2 += 4;
  }
  v10 = sub_42db29(v9 * 2 + 6);
  if (v10 != 0) {
    v11 = v10;
    v12 = 0;
    while (v12 < 12) {
      v13 = v1 + (int)v12 * 4;
      *(_WORD *)v11 = 58;
      v14 = v11 + 2;
      v15 = v14 - v10;
      v16 = sub_42a2ce(v14, v3 - (v15 >> 1) + 1,*(int *)(v13 + 236));
      if (v16 == 0) {
        while (*(_WORD *)v14 != 0) {
          v14 += 2;
        }
        v17 = v11 + (v14 - v11 - 2 >> 1) * 2;
        *(_WORD *)(v17 + 2) = 58;
        v18 = v17 + 4;
        v19 = v18 - v10;
        v20 = sub_42a2ce(v18, v3 - (v19 >> 1) + 1,*(int *)(v13 + 284));
        if (v20 == 0) {
          while (*(_WORD *)v18 != 0) {
            v18 += 2;
          }
          v21 = v17 + (v18 + 2 - (v17 + 6) >> 1) * 2;
          v11 = v21 + 4;
          v12++;
          continue;
        }
      }
      sub_421fc0();
    }
    *(_WORD *)v11 = 0;
  }
  else {
    // never ran
    v10 = 0;
  }
  sub_42daef(0);
  if (frame.f_c == 0) {
    return v10;
  }
  v22 = frame.f_0 + 848;
  *(int *)v22 &= 0xfffffffdU;
  return v10;
}


static int part1_FUN_429808(int a1, int a2, unsigned int *a3)
{
  unsigned int v1;
  int v2;
  int v3;

  v1 = *a3;
  v2 = *(int *)a1;
  v3 = v2;
  while (true) {
    if (*(_BYTE *)v3 == 0) {
      a2 += v3 - v2 + 1;
      v1++;
      break;
    }
    v3++;
  }
  *a3 = v1;
  return a2;
}


static int part2_FUN_429808(int a1, unsigned int *a2, unsigned int *a3)
{
  unsigned int v1;
  unsigned int v2;
  int v3;
  int v4;

  v1 = *a2;
  v2 = *a3;
  v3 = *(int *)a1;
  for (v4 = v3; *(_WORD *)v4 != 0; v4 += 2) {
  }
  v1 += (unsigned int)(v4 - v3 >> 1) * 2 + 2;
  v2++;
  a1 += 4;
  *a2 = v1;
  *a3 = v2;
  return a1;
}


int __cdecl sub_429808(void)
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
  unsigned int v5;
  int v6;
  unsigned int v7;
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
  unsigned int v18;
  int v19;
  int v20;
  int v21;
  int v22;
  int v23;
  unsigned int index;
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
  int v40;
  int v41;
  int v42;
  int v43;
  int v44;
  int v45;
  int v46;
  unsigned int v47;
  int v48;
  unsigned int v49;
  int v50;
  int v51;
  int v52;
  unsigned int v53;
  int v54;
  int v55;
  int v56;
  unsigned int v57;
  int v58;
  int v59;
  int v60;
  unsigned int v61;
  int v62;
  int v63;
  int v64;
  unsigned int v65;
  int v66;
  int v67;
  int v68;
  int v69;
  int v70;
  int v71;
  unsigned int v72;
  int v73;
  int v74;
  int v75;
  int v76;
  unsigned int v77;
  int v78;
  int v79;
  int v80;
  int v81;
  unsigned int v82;
  int v83;
  int v84;
  int v85;
  int v86;
  int v87;
  int v88;
  int v89;
  int v90;
  int v91;
  int v92;
  LocalFrame frame;

  sub_42257d(&frame, 0, 0);
  v1 = *(int *)(frame.f_4 + 156);
  v2 = 0;
  v3 = 356;
  v4 = 0;
  v5 = 0;
LABEL_42983c:
  while (v2 <= 1) {
    if (v2 == 1) {
      v4 = sub_42db29(v3);
      if (v4 == 0) {
        v4 = 0;
        goto LABEL_429ee2;
      }
      sub_41f6e0(v3, v4, 0, v3);
      v5 = v3;
      v3 = 356;
    }
    v6 = v4 - v1;
    v7 = 0;
    while (v7 < 7) {
      v8 = v1 + (int)v7 * 4;
      if (v2 == 1) {
        v9 = v4 + v3;
        *(int *)(v6 + v8) = v9;
        v10 = sub_42cace(v9, v5 - v3,*(int *)v8);
        if (v10 != 0) {
          goto LABEL_429efb;
        }
      }
      v3 = part1_FUN_429808(v8, v3,&v7);
    }
    v11 = 0;
    while (true) {
      if (v11 >= 7) {
        v12 = 0;
        while (v12 < 12) {
          v13 = v1 + (int)v12 * 4;
          v14 = v13 + 56;
          if (v2 == 1) {
            v15 = v4 + v3;
            v16 = v13 + v6 + 56;
            *(int *)v16 = v15;
            v17 = sub_42cace(v15, v5 - v3,*(int *)v14);
            if (v17 != 0) {
              goto LABEL_429efb;
            }
          }
          v3 = part1_FUN_429808(v14, v3,&v12);
        }
        v18 = 0;
        while (v18 < 12) {
          v19 = v1 + (int)v18 * 4;
          v20 = v19 + 104;
          if (v2 == 1) {
            v21 = v4 + v3;
            v22 = v19 + v6 + 104;
            *(int *)v22 = v21;
            v23 = sub_42cace(v21, v5 - v3,*(int *)v20);
            if (v23 != 0) {
              goto LABEL_429efb;
            }
          }
          v3 = part1_FUN_429808(v20, v3,&v18);
        }
        for (index = 0; index < 2; index++) {
          if (v2 == 1) {
            v25 = v1 + (int)index * 4;
            v26 = v4 + v3;
            v27 = v25 + v6 + 152;
            *(int *)v27 = v26;
            v28 = sub_42cace(v26, v5 - v3,*(int *)(v25 + 152));
            if (v28 != 0) {
              goto LABEL_429efb;
            }
          }
          v29 = *(int *)(v1 + index * 4 + 152);
          for (v30 = v29; *(_BYTE *)v30 != 0; v30++) {
          }
          v31 = v3 + (v30 - v29);
          v3 = v31 + 1;
        }
        if (v2 == 1) {
          v32 = v4 + v31 + 1;
          *(int *)(v4 + 160) = v32;
          v33 = sub_42cace(v32, v5 - v3,*(int *)(v1 + 160));
          if (v33 != 0) {
            break;
          }
        }
        v34 = *(int *)(v1 + 160);
        for (v35 = v34; *(_BYTE *)v35 != 0; v35++) {
        }
        v36 = v31 + (v35 - v34);
        if (v2 == 1) {
          v37 = v4 + v36 + 2;
          *(int *)(v4 + 164) = v37;
          v38 = sub_42cace(v37, v5 - (v36 + 2),*(int *)(v1 + 164));
          if (v38 != 0) {
            break;
          }
        }
        v39 = *(int *)(v1 + 164);
        for (v40 = v39; *(_BYTE *)v40 != 0; v40++) {
        }
        v41 = v36 + (v40 - v39);
        if (v2 == 1) {
          v42 = v4 + v41 + 3;
          *(int *)(v4 + 168) = v42;
          v43 = sub_42cace(v42, v5 - (v41 + 3),*(int *)(v1 + 168));
          if (v43 != 0) {
            break;
          }
        }
        v44 = *(int *)(v1 + 168);
        for (v45 = v44; *(_BYTE *)v45 != 0; v45++) {
        }
        v46 = v45 - v44 + v41;
        if (v2 == 1) {
          *(__int64 *)(v4 + 172) = *(_DWORD *)(v1 + 172);
        }
        v47 = v46 + 4;
        v48 = v1 + 180;
        v49 = 0;
        while (true) {
          if ((v47 & 1) != 0) {
            v47++;
          }
          else {
            if (v2 == 1) {
              v50 = v4 + (int)(v47 >> 1) * 2;
              *(int *)(v48 + v6) = v50;
              v51 = sub_42a2ce(v50, v5 - v47 >> 1,*(int *)v48);
              if (v51 != 0) {
                goto LABEL_429efb;
              }
            }
            v48 = part2_FUN_429808(v48,&v47,&v49);
            if (v49 >= 7) {
              break;
            }
          }
        }
        v52 = v1 + 208;
        v53 = 0;
        while (true) {
          if ((v47 & 1) != 0) {
            // never ran
            v47++;
          }
          else {
            if (v2 == 1) {
              v54 = v4 + (int)(v47 >> 1) * 2;
              *(int *)(v52 + v6) = v54;
              v55 = sub_42a2ce(v54, v5 - v47 >> 1,*(int *)v52);
              if (v55 != 0) {
                goto LABEL_429efb;
              }
            }
            v52 = part2_FUN_429808(v52,&v47,&v53);
            if (v53 >= 7) {
              break;
            }
          }
        }
        v56 = v1 + 236;
        v57 = 0;
        while (true) {
          if ((v47 & 1) != 0) {
            // never ran
            v47++;
          }
          else {
            if (v2 == 1) {
              v58 = v4 + (int)(v47 >> 1) * 2;
              *(int *)(v56 + v6) = v58;
              v59 = sub_42a2ce(v58, v5 - v47 >> 1,*(int *)v56);
              if (v59 != 0) {
                goto LABEL_429efb;
              }
            }
            v56 = part2_FUN_429808(v56,&v47,&v57);
            if (v57 >= 12) {
              break;
            }
          }
        }
        v60 = v1 + 284;
        v61 = 0;
        while (true) {
          if ((v47 & 1) != 0) {
            // never ran
            v47++;
          }
          else {
            if (v2 == 1) {
              v62 = v4 + (int)(v47 >> 1) * 2;
              *(int *)(v60 + v6) = v62;
              v63 = sub_42a2ce(v62, v5 - v47 >> 1,*(int *)v60);
              if (v63 != 0) {
                goto LABEL_429efb;
              }
            }
            v60 = part2_FUN_429808(v60,&v47,&v61);
            if (v61 >= 12) {
              break;
            }
          }
        }
        v64 = v1 + 332;
        v65 = 0;
        while (true) {
          if ((v47 & 1) != 0) {
            // never ran
            v47++;
          }
          else {
            if (v2 == 1) {
              v66 = v4 + (int)(v47 >> 1) * 2;
              *(int *)(v64 + v6) = v66;
              v67 = sub_42a2ce(v66, v5 - v47 >> 1,*(int *)v64);
              if (v67 != 0) {
                goto LABEL_429efb;
              }
            }
            v64 = part2_FUN_429808(v64,&v47,&v65);
            if (v65 >= 2) {
              break;
            }
          }
        }
        while ((v47 & 1) != 0) {
          // never ran
          v47++;
        }
        if (v2 == 1) {
          v68 = v4 + (int)(v47 >> 1) * 2;
          *(int *)(v4 + 340) = v68;
          v69 = sub_42a2ce(v68, v5 - v47 >> 1,*(int *)(v1 + 340));
          if (v69 != 0) {
            break;
          }
        }
        v70 = *(int *)(v1 + 340);
        for (v71 = v70; *(_WORD *)v71 != 0; v71 += 2) {
        }
        v72 = v47 + (v71 - v70 >> 1) * 2 + 2;
        while ((v72 & 1) != 0) {
          // never ran
          v72++;
        }
        if (v2 == 1) {
          v73 = v4 + (int)(v72 >> 1) * 2;
          *(int *)(v4 + 344) = v73;
          v74 = sub_42a2ce(v73, v5 - v72 >> 1,*(int *)(v1 + 344));
          if (v74 != 0) {
            break;
          }
        }
        v75 = *(int *)(v1 + 344);
        for (v76 = v75; *(_WORD *)v76 != 0; v76 += 2) {
        }
        v77 = v72 + (v76 - v75 >> 1) * 2 + 2;
        while ((v77 & 1) != 0) {
          // never ran
          v77++;
        }
        if (v2 == 1) {
          v78 = v4 + (int)(v77 >> 1) * 2;
          *(int *)(v4 + 348) = v78;
          v79 = sub_42a2ce(v78, v5 - v77 >> 1,*(int *)(v1 + 348));
          if (v79 != 0) {
            break;
          }
        }
        v80 = *(int *)(v1 + 348);
        for (v81 = v80; *(_WORD *)v81 != 0; v81 += 2) {
        }
        v82 = v77 + (v81 - v80 >> 1) * 2 + 2;
        while ((v82 & 1) != 0) {
          // never ran
          v82++;
        }
        if (v2 == 1) {
          v83 = v4 + (int)(v82 >> 1) * 2;
          *(int *)(v4 + 352) = v83;
          v84 = sub_42a2ce(v83, v5 - v82 >> 1,*(int *)(v1 + 352));
          if (v84 != 0) {
            break;
          }
        }
        v85 = *(int *)(v1 + 352);
        for (v86 = v85; *(_WORD *)v86 != 0; v86 += 2) {
        }
        v2++;
        v3 = v82 + (v86 - v85 >> 1) * 2 + 2;
        goto LABEL_42983c;
      }
      v87 = v1 + (int)v11 * 4;
      v88 = v87 + 28;
      if (v2 == 1) {
        v89 = v4 + v3;
        v90 = v87 + v6 + 28;
        *(int *)v90 = v89;
        v91 = sub_42cace(v89, v5 - v3,*(int *)v88);
        if (v91 != 0) {
          break;
        }
      }
      v3 = part1_FUN_429808(v88, v3,&v11);
    }
LABEL_429efb:
    sub_421fc0();
  }
LABEL_429ee2:
  if (frame.f_c == 0) {
    return v4;
  }
  v92 = frame.f_0 + 848;
  *(int *)v92 &= 0xfffffffdU;
  return v4;
}


int __cdecl sub_42a2b2(int a1, int a2)
{
  int v1;

  for (v1 = 0; *(_BYTE *)(v1 + a1) != 0 && v1 != a2; v1++) {
  }
  return v1;
}


int __cdecl sub_42a2ce(int a1, int a2, int a3)
{
  int v1;
  int v2;
  unsigned __int16 v3;
  int v4;
  int v5;

  if (a1 != 0 && a2 != 0) {
    if (a3 != 0) {
      v1 = a3 - a1;
      v2 = a1;
      while (a2 != 0) {
        v3 = *(_WORD *)(v1 + v2);
        *(_WORD *)v2 = v3;
        if (v3 == 0) {
          break;
        }
        v2 += 2;
        a2--;
      }
      if (a2 != 0) {
        return 0;
      }
      *(_WORD *)a1 = 0;
      v4 = sub_4238ff();
      v5 = 34;
      *(int *)v4 = v5;
      sub_421f93();
      return (unsigned __int8)v5;
    }
    *(_WORD *)a1 = 0;
  }
  v4 = sub_4238ff();
  v5 = 22;
  *(int *)v4 = v5;
  sub_421f93();
  return (unsigned __int8)v5;
}


int __cdecl sub_42a604(int a1)
{

  dword_451db4 = a1;
  return a1;
}


int __cdecl sub_42a852(int a1)
{
  unsigned int v1;

  v1 = (*(_DWORD *)&dword_450010);
  return ((unsigned int)a1 << 32 - (unsigned __int8)(-(unsigned __int8)v1 & 0x1f) | (unsigned int)a1 >> (unsigned __int8)(-(unsigned __int8)v1 & 0x1f)) ^ v1;
}


int __cdecl sub_42aab6(int a1)
{

  dword_451dbc = a1;
  return a1;
}


int __cdecl sub_42ac7f(int a1, int a2, int a3, int a4, int a5)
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
      v5 = sub_43395b((int)v3);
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
        goto LABEL_42ad0f;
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
LABEL_42ad0f:
  v6 = 0;
  while (*(_BYTE *)a1 != 0) {
    // never ran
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
      for (v8 = 0; *(_BYTE *)(a1 + v8) == '\\'; v8++) {
      }
      a1 += (int)v8;
      if (*(_BYTE *)a1 != '"') {
        v9 = 1;
      }
      else {
        if ((v8 & 1) != 0) {
          v9 = 1;
        }
        else {
          if (v6 != 0) {
            v10 = a1 + 1;
            if (*(_BYTE *)v10 == '"') {
              a1 = v10;
              v9 = 1;
              goto LABEL_42ad7d;
            }
          }
          v6 = v6 == 0;
          v9 = 0;
        }
LABEL_42ad7d:
        v8 >>= 1;
      }
      while (v8 != 0) {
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
        v12 = sub_43395b((int)v11);
        if (v12 != 0) {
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


int __cdecl sub_42adf8(unsigned int a1, unsigned int a2, unsigned int a3)
{
  unsigned int v1;
  unsigned int v2;
  int v3;

  if (a1 < 0x3fffffff && a2 < 0xffffffffU / a3) {
    v1 = a2 * a3;
    v2 = a1 << 2;
    if (~v2 > v1) {
      v3 = sub_43030b(v2 + v1, 1);
      sub_42daef(0);
      return v3;
    }
  }
  return 0;
}


int __cdecl sub_42ae47(int a1)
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
  int var_C_1;
  int var_8;

  if (a1 == 0) {
    return 0;
  }
  if (a1 == 2 || a1 == 1) {
    sub_4336ac();
    sub_433101(0,&byte_451dc8, 260);
    v1 = dword_451f0c;
    dword_451f14 = (int)&byte_451dc8;
    if (v1 == 0 || *(_BYTE *)v1 == 0) {
      // never ran
      v1 = (int)&byte_451dc8;
    }
    var_8 = 0;
    var_10_1 = 0;
    sub_42ac7f(v1, 0, 0,&var_8,&var_10_1);
    v2 = sub_42adf8(var_8, var_10_1, 1);
    if (v2 != 0) {
      sub_42ac7f(v1, v2, v2 + var_8 * 4,&var_8,&var_10_1);
      if (a1 != 1) {
        // never ran
        var_C_1 = 0;
        v3 = sub_4330f6();
        if (v3 == 0) {
          v4 = var_C_1;
          for (v5 = 0; *(int *)(v4 + v5 * 4) != 0; v5++) {
          }
          dword_451f00[0] = v5;
          var_C_1 = 0;
          dword_451f04[0] = v4;
          v6 = 0;
          v3 = 0;
        }
        else {
          v6 = var_C_1;
        }
        sub_42daef(v6);
        var_C_1 = 0;
      }
      else {
        dword_451f00[0] = var_8 - 1;
        dword_451f04[0] = v2;
        v3 = 0;
        v2 = 0;
      }
    }
    else {
      // never ran
      v7 = sub_4238ff();
      *(int *)v7 = 12;
      v3 = 12;
    }
    sub_42daef(v2);
  }
  else {
    // never ran
    v8 = sub_4238ff();
    *(int *)v8 = 22;
    sub_421f93();
    v3 = 22;
  }
  return v3;
}


int __cdecl sub_42aed1(int a1)
{
  int v1;
  int v2;
  int v3;
  int v4;
  unsigned __int8 v5;
  int v6;
  int v7;
  int v8;
  int v9;

  v1 = 0;
  for (v2 = a1; *(_BYTE *)v2 != 0; v2++) {
    if (*(_BYTE *)v2 != '=') {
      v1++;
    }
    while (*(_BYTE *)v2 != 0) {
      v2++;
    }
  }
  v3 = sub_43030b(v1 + 1, 4);
  if (v3 != 0) {
    v4 = v3;
    while (*(_BYTE *)a1 != 0) {
      v5 = *(_BYTE *)a1;
      for (v6 = a1; *(_BYTE *)v6 != 0; v6++) {
      }
      v7 = v6 - a1 + 1;
      if (v5 != '=') {
        v8 = sub_43030b(v7, 1);
        if (v8 == 0) {
          // never ran
          sub_42afa3(v3);
          sub_42daef(0);
          v3 = 0;
          sub_42daef(0);
          return v3;
        }
        v9 = sub_42cace(v8, v7, a1);
        if (v9 != 0) {
          // never ran
          sub_421fc0();
        }
        *(int *)v4 = v8;
        sub_42daef(0);
        v4 += 4;
      }
      a1 = v6 + 1;
    }
    sub_42daef(0);
    return v3;
  }
  v3 = 0;
  sub_42daef(0);
  return v3;
}


int __cdecl sub_42b120(void)
{

  return sub_42ae7e();
}

// 0x2b176 not written: an address of the stack that was not seen as such: -4


int __cdecl sub_42b1bb(int a1)
{

  return sub_42399b(*(int *)*(int *)(a1 + 16));
}


int __fastcall sub_42b1c7(int a1)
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
  v2 = (*(_DWORD *)&dword_450010);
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
      v13 = sub_433d9c(v8, v12, 4);
      sub_42daef(0);
      if (v13 != 0) {
        goto LABEL_42b270;
      }
    }
    v12 = v10 + 4;
    v13 = sub_433d9c(v8, v12, 4);
    sub_42daef(0);
    if (v13 == 0) {
      // never ran
      v14 = -1;
      return v14;
    }
LABEL_42b270:
    v15 = (unsigned __int8)(v2 & 0x1f);
    v16 = (int)((v5 ^ v2) << 32 - v15 | (v5 ^ v2) >> v15) - (int)((v3 ^ v2) << 32 - v15 | (v3 ^ v2) >> v15);
    v17 = (unsigned int)v13 + (unsigned int)(v16 >> 2) * 4;
    v7 = (unsigned int)v13 + v12 * 4;
    v18 = (*(_DWORD *)&dword_450010);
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
  v23 = sub_42a852(*(int *)*(int *)(a1 + 4));
  *(int *)v6 = v23;
  v24 = sub_42a852(v8);
  *(int *)*(int *)*(int *)a1 = v24;
  v25 = sub_42a852(v6 + 4);
  *(int *)(*(int *)*(int *)a1 + 4) = v25;
  v26 = sub_42a852(v7);
  *(int *)(*(int *)*(int *)a1 + 8) = v26;
  v14 = 0;
  return v14;
}


int __cdecl sub_42b42c(int a1)
{

  return sub_42b4ae(&byte_451ee0, a1);
}


int __cdecl sub_42b471(int a1)
{
  unsigned int v1;
  int v2;

  if (a1 == 0) {
    return -1;
  }
  if (*(int *)a1 == *(int *)(a1 + 8)) {
    v1 = (*(_DWORD *)&dword_450010);
    v2 = (int)(0 << 32 - (unsigned __int8)(-(unsigned __int8)v1 & 0x1f) | 0 >> (unsigned __int8)(-(unsigned __int8)v1 & 0x1f)) ^ (int)v1;
    *(int *)a1 = v2;
    *(int *)(a1 + 4) = v2;
    *(int *)(a1 + 8) = v2;
  }
  return 0;
}


int __cdecl sub_42b4ae(int a1, int a2)
{
  int var_18 [2];
  int var_10_1;
  int var_C_1;
  int auStack_res4 [2];

  auStack_res4[0] = a1;
  auStack_res4[1] = a2;
  var_18[0] = (int)auStack_res4;
  var_18[1] = (int)auStack_res4 + 4;
  var_C_1 = 2;
  var_10_1 = 2;
  return sub_42b176(&var_10_1, var_18,&var_C_1);
}


int __cdecl sub_42b5ef(void)
{

  return sub_433e2f();
}


int __cdecl sub_42b637(int a1)
{

  dword_451ef8 = a1;
  return a1;
}


int __cdecl sub_42b65e(int a1)
{

  dword_451efc = a1;
  return a1;
}


int __cdecl sub_42b6cb(unsigned int a1, unsigned int a2)
{
  unsigned int v1;
  int v2;
  int v3;
  int v4;
  int v5;

  v1 = a2 - a1 + 3 >> 2;
  v2 = (a2 < a1) - 1 & (int)v1;
  if (v2 == 0) {
    // never ran
    return v1;
  }
  v3 = 0;
  do {
    v4 = *(int *)(a1 + v3 * 4);
    if (v4 != 0) {
      v5 = *(int *)(a1 + v3 * 4);
      sub_41de21();
      v4 = (int)(*(code *)v5)();
    }
    v3++;
  } while (v3 != v2);
  return v4;
}


int __cdecl sub_42b727(int a1, int a2)
{
  int v1;
  int v2;

  while (a1 != a2) {
    v1 = *(int *)a1;
    if (v1 != 0) {
      sub_41de21();
      v2 = (int)(*(code *)v1)();
      if (v2 != 0) {
        return v2;
      }
    }
    a1 += 4;
  }
  return 0;
}


int __cdecl sub_42b76c(int a1)
{
  int v1;

  if (a1 == 16384 || (a1 == 32768 || a1 == 65536)) {
    _InterlockedExchange((int *)&unk_452328, a1);
    return 0;
  }
  v1 = sub_4238ff();
  *(int *)v1 = 22;
  sub_421f93();
  return 22;
}

// 0x2b7ce not written: an address of the stack that was not seen as such: -4


int __cdecl sub_42b7fa(int a1)
{
  int v1;
  int v2;

  v1 = *(int *)*(int *)*(int *)(a1 + 16);
  v2 = v1 + 848;
  *(int *)v2 &= 0xffffffefU;
  return v1;
}

// 0x2b809 not written: an address of the stack that was not seen as such: -4


int __cdecl sub_42b840(int a1)
{

  return sub_42399b(*(int *)*(int *)(a1 + 16));
}


void __fastcall sub_42b8b0(int a1)
{
  int v1;
  int var_24 [5];
  int var_10_1;
  int var_C_1;

  v1 = sub_43030b(1, 184);
  *(int *)*(int *)a1 = v1;
  sub_42daef(0);
  if (v1 == 0) {
    return;
  }
  var_24[0] = *(int *)a1;
  var_24[1] = *(int *)(a1 + 4);
  var_24[2] = *(int *)(a1 + 8);
  var_24[3] = *(int *)(a1 + 12);
  var_24[4] = *(int *)(a1 + 16);
  var_C_1 = 4;
  var_10_1 = 4;
  sub_42b809(&var_10_1, var_24,&var_C_1);
  return;
}


void __fastcall sub_42b91c(int a1)
{
  int v1;
  int v2;
  int v3;
  unsigned __int16 v4;
  int v5;
  int v6;

  sub_42bcd3(*(int *)*(int *)a1,*(int *)(*(int *)*(int *)(a1 + 4) + 76));
  v1 = sub_42c342();
  *(int *)*(int *)(a1 + 8) = v1;
  if (v1 == 0) {
    // never ran
    sub_435307(*(int *)*(int *)a1);
    sub_43513b(*(int *)*(int *)a1);
    return;
  }
  v2 = *(int *)*(int *)(a1 + 16);
  if (v2 != 0) {
    v3 = (int)&byte_450250;
    while (*(_WORD *)v2 == *(_WORD *)v3) {
      if (*(_WORD *)v2 != 0) {
        v4 = *(_WORD *)(v2 + 2);
        if (v4 != *(_WORD *)(v3 + 2)) {
          break;
        }
        v2 += 4;
        v3 += 4;
        if (v4 != 0) {
          continue;
        }
      }
      goto LABEL_42b99d;
    }
    _InterlockedExchange((int *)&unk_451f18, 1);
  }
LABEL_42b99d:
  sub_4353ff(*(int *)*(int *)(a1 + 4) + 76,*(int *)*(int *)a1);
  sub_435307(*(int *)*(int *)a1);
  v5 = *(int *)*(int *)(a1 + 4);
  if ((unsigned __int8)(*(_BYTE *)(v5 + 848) & 2) != 0 || (unsigned __int8)(byte_45025c[0] & 1) != 0) {
    // never ran
    return;
  }
  sub_4353ff(&dword_451f40,*(int *)(v5 + 76));
  v6 = dword_451f40[0];
  dword_4500c0 = *(int *)(v6 + 136);
  dword_4500d0 = *(int *)v6;
  dword_450254 = *(int *)(v6 + 4);
  return;
}


int __cdecl sub_42bc71(int a1)
{
  int v1;
  unsigned int v2;
  int v3;
  int v4;

  v1 = sub_42d7dc();
  v2 = *(_DWORD *)(v1 + 848);
  if (a1 == -1) {
    (*(int *)&byte_45025c) = -1;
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
      v4 = sub_4238ff();
      *(int *)v4 = 22;
      sub_421f93();
      return -1;
    }
    v3 = v2 & 0xfffffffdU;
  }
  *(int *)(v1 + 848) = v3;
  return (unsigned int)((v2 & 2) == 0) + 1;
}


void __cdecl sub_42bcd3(int a1, int a2)
{

  if (a2 == 0 || (a1 == 0 || a1 == a2)) {
    return;
  }
  rep_movsd(a1, a2, 184);
  *(int *)(a1 + 12) = 0;
  sub_4350be(a1);
  return;
}


int __cdecl sub_42bd02(int a1, int a2, int a3, int a4, int a5, int a6)
{
  int v1;
  int v2;
  int v3;
  int v4;
  int v5;
  int v6;
  int v7;
  unsigned int v8;
  int v9;
  int v10;
  unsigned __int16 v11;
  int v12;
  int v13;
  unsigned __int16 v14;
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
  unsigned __int16 v25;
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
  int var_21C [5];
  int var_1D8;
  unsigned __int16 var_1D4 [230];

  if (a1 != 0) {
    v1 = sub_42d7dc();
    var_21C[4] = 85;
    v2 = v1 + 104;
    v3 = v1 + 108;
    v4 = v1 + 370;
    v5 = v1 + 672;
    var_21C[3] = v5;
    var_21C[2] = a5;
    var_21C[1] = a4;
    var_1D8 = 0;
    v6 = sub_434240(a4, a5, v5, 85);
    if (v6 == 0) {
      if (*(_WORD *)a1 != 67 || *(_WORD *)(a1 + 2) != 0) {
        v7 = a1;
        while (*(_WORD *)v7 != 0) {
          // never ran
          v7 += 2;
        }
        v8 = (unsigned int)(v7 - a1 >> 1);
        if (v8 <= 130) {
          v9 = v4;
          v10 = a1;
          while (*(_WORD *)v9 == *(_WORD *)v10) {
            // never ran
            if (*(_WORD *)v9 != 0) {
              v11 = *(_WORD *)(v9 + 2);
              if (v11 != *(_WORD *)(v10 + 2)) {
                break;
              }
              v9 += 4;
              v10 += 4;
              if (v11 != 0) {
                continue;
              }
            }
            goto LABEL_42c062;
          }
          v12 = v3;
          v13 = a1;
          while (*(_WORD *)v12 == *(_WORD *)v13) {
            // never ran
            if (*(_WORD *)v12 != 0) {
              v14 = *(_WORD *)(v12 + 2);
              if (v14 != *(_WORD *)(v13 + 2)) {
                break;
              }
              v12 += 4;
              v13 += 4;
              if (v14 != 0) {
                continue;
              }
            }
            goto LABEL_42c062;
          }
        }
        v15 = sub_42f724();
        var_21C[4] = a1;
        var_21C[3] = (int)var_1D4;
        v16 = sub_42bb24(var_1D4, a1);
        if (v16 == 0) {
          // never ran
          var_21C[4] = (int)var_1D4;
          var_21C[3] = v2;
          var_21C[2] = (int)var_1D4;
          if ((unsigned __int8)v15 != 0) {
            v17 = sub_435b65();
          }
          else {
            v17 = sub_4364d7(var_1D4, v2, var_1D4);
          }
          if (v17 != 0) {
            var_21C[4] = (int)var_1D4;
            var_21C[3] = 131;
            var_21C[2] = v4;
            sub_42bab4(v4, 131, var_1D4);
            if (a4 != 0) {
              for (v18 = (int)var_1D4 + 0x120; *(_WORD *)v18 != 0; v18 += 2) {
              }
              v19 = (v18 - (int)var_1D4 - 288 >> 1) + 1;
              var_21C[4] = v19;
              var_21C[3] = (int)var_1D4 + 0x120;
              var_21C[2] = a5;
              var_21C[1] = a4;
              v20 = sub_434240(a4, a5,(int)var_1D4 + 0x120, v19);
              if (v20 != 0) {
                goto LABEL_42c0d2;
              }
            }
            v21 = v8 + 1;
            goto LABEL_42c030;
          }
        }
        if (var_1D4[0] != 0) {
          var_21C[4] = (int)var_1D4;
          v22 = sub_42f5c3(var_1D4);
          if (v22 != 0) {
            if (var_1D4[128] == 0) {
              // never ran
              var_21C[4] = 2;
              var_21C[3] = (int)&var_1D8;
              var_21C[2] = 0x20001004;
              var_21C[1] = a1;
              v23 = sub_42f45c(a1, 0x20001004,&var_1D8, 2);
              if (v23 != 0) {
                v24 = var_1D8;
                if (v24 != 0) {
                  v25 = (unsigned __int16)v24;
                  goto LABEL_42bfca;
                }
              }
            }
            else {
              var_21C[4] = (int)&byte_443628;
              var_21C[3] = (int)var_1D4 + 0x100;
              v26 = sub_43224d(a1, a4,(int)var_1D4 + 0x100,&byte_443628);
              if (v26 != 0) {
                var_21C[4] = (int)&byte_443634;
                var_21C[3] = (int)var_1D4 + 0x100;
                v27 = sub_43224d(a1, a4,(int)var_1D4 + 0x100,&byte_443634);
                if (v27 != 0) {
                  v28 = a4;
                  while (*(_WORD *)v28 != 0) {
                    // never ran
                    v28 += 2;
                  }
                  v29 = v28 + 2;
                  v30 = a4 + 2;
                  goto LABEL_42c0ac;
                }
              }
            }
            var_1D8 = 65001;
            v25 = 65001;
LABEL_42bfca:
            v21 = (int)v8 + 1;
            var_21C[4] = v21;
            var_21C[3] = a1;
            var_21C[2] = 131;
            var_21C[1] = v4;
            *(int *)v2 = v25;
            v31 = sub_434240(var_21C[1], var_21C[2], var_21C[3], var_21C[4]);
            if (v31 != 0) {
              goto LABEL_42c0d2;
            }
            var_21C[4] = v21;
            var_21C[3] = a1;
            var_21C[2] = a5;
            var_21C[1] = a4;
            v32 = sub_434240(a4, a5, a1, v21);
            if (v32 != 0) {
              goto LABEL_42c0d2;
            }
            var_21C[4] = v21;
            var_21C[3] = (int)var_1D4;
            var_21C[2] = 85;
            var_21C[1] = v5;
            v33 = sub_434240(v5, 85, var_1D4, v21);
            if (v33 != 0) {
              goto LABEL_42c0d2;
            }
            goto LABEL_42c030;
          }
        }
        v34 = a4;
        while (true) {
          // never ran
          v29 = v34 + 2;
          if (*(_WORD *)v34 == 0) {
            v30 = a4 + 2;
            break;
          }
          v34 = v29;
        }
LABEL_42c0ac:
        v35 = (v29 - v30 >> 1) + 1;
        var_21C[4] = v35;
        var_21C[3] = a4;
        var_21C[2] = 85;
        var_21C[1] = v5;
        v36 = sub_434240(v5, 85, a4, v35);
        if (v36 == 0) {
          return 0;
        }
        var_21C[4] = 0;
        var_21C[3] = 0;
        var_21C[2] = 0;
        var_21C[1] = 0;
        var_21C[0] = 0;
        goto LABEL_42c0d9;
LABEL_42c030:
        if (*(_WORD *)a1 == 0 || v8 > 130) {
          // never ran
          *(_WORD *)v3 = 0;
        }
        else {
          // never ran
          var_21C[4] = v21;
          var_21C[3] = a1;
          var_21C[2] = 131;
          var_21C[1] = v3;
          v37 = sub_434240(v3, 131, a1, v21);
          if (v37 != 0) {
            goto LABEL_42c0d2;
          }
        }
LABEL_42c062:
        if (a6 != 0) {
          // never ran
          *(int *)a6 = *(int *)v2;
        }
        var_21C[4] = v4;
        var_21C[3] = a3;
        var_21C[2] = a2;
        v38 = sub_42a2ce(a2, a3, v4);
        if (v38 == 0) {
          return v4;
        }
      }
      else {
        var_21C[4] = (int)&byte_443624;
        var_21C[3] = a3;
        var_21C[2] = a2;
        v39 = sub_42a2ce(a2, a3,&byte_443624);
        if (v39 == 0) {
          if (a6 != 0) {
            // never ran
            *(int *)a6 = v39;
          }
          return a2;
        }
      }
    }
LABEL_42c0d2:
    var_21C[4] = 0;
    var_21C[3] = 0;
    var_21C[2] = 0;
    var_21C[1] = 0;
    var_21C[0] = 0;
LABEL_42c0d9:
    sub_421fc0();
  }
  return 0;
}


void __cdecl sub_42c0df(int a1, int a2, int a3, int a4, int a5, int a6)
{
  int index;
  int v2;
  _BYTE auStack_resc [16];

  *(int *)auStack_resc = a3;
  *(int *)((int)auStack_resc + 4) = a4;
  *(int *)((int)auStack_resc + 8) = a5;
  *(int *)((int)auStack_resc + 0xc) = a6;
  if (a3 < 1) {
    return;
  }
  for (index = 0; index < *(int *)auStack_resc; index++) {
    v2 = sub_422079(a1, a2,*(int *)((int)auStack_resc + index * 4 + 4));
    if (v2 != 0) {
      // never ran
      sub_421fc0();
    }
  }
  return;
}


int __cdecl sub_42c120(unsigned int a1, int a2)
{
  int v1;
  int v2;
  int v3;
  int var_2C [5];
  int var_18_1;
  int var_14_2;
  int var_10_1;
  int var_C_1;
  _BYTE var_5 [1];
  int auStack_res4 [2];

  auStack_res4[0] = a1;
  auStack_res4[1] = a2;
  var_10_1 = 0;
  var_14_2 = 0;
  if (a1 < 6) {
    v1 = sub_42d7dc();
    var_C_1 = v1;
    sub_42f72f();
    sub_435388();
    v2 = var_C_1 + 848;
    *(int *)v2 |= 16;
    var_18_1 = (int)&var_C_1;
    var_2C[0] = (int)&var_14_2;
    var_2C[1] = (int)&var_C_1;
    var_2C[2] = (int)&var_10_1;
    var_2C[3] = (int)auStack_res4;
    var_2C[4] = (int)auStack_res4 + 4;
    sub_42b7ce(var_5, var_2C,&var_18_1);
    return var_10_1;
  }
  v3 = sub_4238ff();
  *(int *)v3 = 22;
  sub_421f93();
  return 0;
}


static void part1_FUN_42c1a5(int a1)
{
  int v1;
  int v2;
  int v3;
  int v4;

  v1 = *(int *)(a1 + 40);
  if (v1 != 0) {
    v2 = _InterlockedExchangeAdd((int *)v1,-1);
    if (v2 - 1 == 0) {
      sub_42daef(*(int *)(a1 + 40));
    }
  }
  v3 = *(int *)(a1 + 36);
  if (v3 != 0) {
    v4 = _InterlockedExchangeAdd((int *)v3,-1);
    if (v4 == 1) {
      sub_42daef(*(int *)(a1 + 36));
    }
  }
}


int __cdecl sub_42c1a5(int a1)
{
  int v1;
  int v2;
  int v3;
  unsigned int v4;
  int v5;
  int v6;
  int v7;
  int v8;
  int v9;
  int v10;
  unsigned __int16 v11;
  unsigned __int16 v12;
  unsigned __int16 v13;
  unsigned __int16 v14;
  unsigned __int8 v15;
  int v16;
  unsigned int v17;

  v1 = sub_42db29(1702);
  if (v1 == 0) {
    return 0;
  }
  v2 = v1 + 4;
  *(_WORD *)v2 = 0;
  *(int *)v1 = 1;
  v3 = a1 + 48;
  sub_42c0df(v2, 849, 3,&byte_4435a8,&byte_443620,*(int *)v3);
  v4 = 1;
  v5 = (int)&off_44355c;
  while (v5 < (int)&unk_44358c) {
    v6 = sub_422079(v2, 849,&byte_44361c);
    if (v6 != 0) {
      // never ran
      sub_421fc0();
    }
    v7 = v3 + 16;
    v8 = *(int *)v7;
    v9 = *(int *)v3;
    v10 = v8;
    while (true) {
      v11 = *(_WORD *)v9;
      v12 = *(_WORD *)v10;
      if (v11 != v12) {
        break;
      }
      if (*(_WORD *)v9 != 0) {
        v13 = *(_WORD *)(v9 + 2);
        v14 = *(_WORD *)(v10 + 2);
        if (v13 != v14) {
          v15 = v13 < v14;
          goto LABEL_42c254;
        }
        v9 += 4;
        v10 += 4;
        if (v13 != 0) {
          continue;
        }
      }
      v16 = 0;
      goto LABEL_42c259;
    }
    v15 = v11 < v12;
LABEL_42c254:
    v16 = -(unsigned int)v15 | 1;
LABEL_42c259:
    v5 += 12;
    sub_42c0df(v2, 849, 3,*(int *)v5,&byte_443620, v8);
    v3 = v7;
    v4 &= (unsigned int)(v16 != 0) - 1;
  }
  if (v4 != 0) {
    sub_42daef(v1);
    part1_FUN_42c1a5(a1);
    *(int *)(a1 + 36) = 0;
    *(int *)(a1 + 28) = 0;
    *(int *)(a1 + 40) = 0;
    *(int *)(a1 + 32) = 0;
    v17 = *(int *)(a1 + 64);
  }
  else {
    // never ran
    part1_FUN_42c1a5(a1);
    v17 = (unsigned int)v1 + 4;
    *(int *)(a1 + 28) = 0;
    *(int *)(a1 + 40) = v1;
    *(__int64 *)(a1 + 32) = v17;
  }
  return v17;
}

// 0x2c342 not written: a number that could be an address of the program: 0x44358d


int __cdecl sub_42c9fe(int a1)
{
  int v1;
  int v2;

  if (a1 == 0 || a1 == 1) {
    v1 = _InterlockedExchange((int *)&unk_451f1c, a1);
    return v1;
  }
  v2 = sub_4238ff();
  *(int *)v2 = 22;
  sub_421f93();
  return -1;
}


int __cdecl sub_42ca2d(void)
{

  return (int)&byte_451f20;
}


int __cdecl sub_42ca6f(int a1, unsigned int a2, unsigned int a3)
{
  __int64 v1;
  __int64 v2;
  int v3;

  if ((a2 & (a3 & 0xfff7ffffU) & 0xfcf0fce0U) == 0) {
    if (a1 == 0) {
      sub_436855();
    }
    else {
      // never ran
      v1 = sub_436855();
      *(int *)a1 = (int)v1;
    }
    return 0;
  }
  if (a1 != 0) {
    // never ran
    v2 = sub_436855();
    *(int *)a1 = (int)v2;
  }
  v3 = sub_4238ff();
  *(int *)v3 = 22;
  sub_421f93();
  return 22;
}


int __cdecl sub_42cace(int a1, int a2, int a3)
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
      v4 = sub_4238ff();
      v5 = 34;
      *(int *)v4 = v5;
      sub_421f93();
      return (unsigned __int8)v5;
    }
    *(_BYTE *)a1 = 0;
  }
  v4 = sub_4238ff();
  v5 = 22;
  *(int *)v4 = v5;
  sub_421f93();
  return (unsigned __int8)v5;
}

// 0x2d4c2 not written: an address of the stack that was not seen as such: -4


int __cdecl sub_42d4fe(int a1)
{

  return sub_42399b(*(int *)*(int *)(a1 + 16));
}

// 0x2d5b6 not written: an address of the stack that was not seen as such: -4


int __cdecl sub_42d5fa(int a1)
{

  return sub_42399b(*(int *)*(int *)(a1 + 16));
}

// 0x2d606 not written: it keeps the address of a parameter (32-bit): 4


int __cdecl sub_42d791(int a1, int a2)
{
  int v1;

  if (*(int *)(a1 + 76) != 0) {
    // never ran
    sub_435307(*(int *)(a1 + 76));
    v1 = *(int *)(a1 + 76);
    if (v1 != dword_451f40[0] && (v1 != (int)&off_450190 && *(int *)(v1 + 12) == 0)) {
      sub_43513b(v1);
    }
  }
  *(int *)(a1 + 76) = a2;
  if (a2 == 0) {
    return a2;
  }
  return sub_4350be(a2);
}


int __cdecl sub_42d7dc(void)
{
  int v1;
  int v2;
  int v3;
  int v4;
  int v5;

  v1 = GetLastError();
  v2 = dword_4500e0;
  if (v2 != -1) {
    v3 = sub_42f33f(v2);
    if (v3 != 0) {
      if (v3 != -1) {
        goto LABEL_42d87c;
      }
      goto LABEL_42d804;
    }
    v2 = dword_4500e0;
  }
  v4 = sub_42f395(v2,-1);
  if (v4 != 0) {
    // never ran
    v3 = sub_43030b(1, 868);
    if (v3 != 0) {
      v5 = sub_42f395(dword_4500e0, v3);
      if (v5 != 0) {
        sub_42d606();
        sub_42daef(0);
        goto LABEL_42d87c;
      }
      sub_42f395(dword_4500e0, 0);
    }
    else {
      sub_42f395(dword_4500e0, 0);
      v3 = 0;
    }
    sub_42daef(v3);
    v3 = 0;
    goto LABEL_42d87c;
  }
LABEL_42d804:
  v3 = 0;
LABEL_42d87c:
  SetLastError(v1);
  if (v3 == 0) {
    // never ran
    sub_42a26e();
  }
  return v3;
}


int __cdecl sub_42d893(void)
{
  int v1;
  int v2;
  int v3;
  int v4;

  v1 = dword_4500e0;
  if (v1 != -1) {
    v2 = sub_42f33f(v1);
    if (v2 != 0) {
      if (v2 == -1) {
        goto LABEL_42d927;
      }
      goto LABEL_42d91f;
    }
    v1 = dword_4500e0;
  }
  v3 = sub_42f395(v1,-1);
  if (v3 == 0) {
    goto LABEL_42d927;
  }
  v2 = sub_43030b(1, 868);
  if (v2 != 0) {
    // never ran
    v4 = sub_42f395(dword_4500e0, v2);
    if (v4 != 0) {
      sub_42d606();
      sub_42daef(0);
      goto LABEL_42d91f;
    }
    sub_42f395(dword_4500e0, v4);
  }
  else {
    // never ran
    sub_42f395(dword_4500e0, v2);
  }
  sub_42daef(v2);
  goto LABEL_42d927;
LABEL_42d91f:
  if (v2 != 0) {
    return v2;
  }
LABEL_42d927:
  sub_42a26e();
}


int __cdecl sub_42d92d(void)
{
  int v1;
  int v2;
  int v3;
  int v4;
  int v5;

  v1 = GetLastError();
  v2 = dword_4500e0;
  if (v2 != -1) {
    v3 = sub_42f33f(v2);
    if (v3 != 0) {
      // never ran
      if (v3 != -1) {
        SetLastError(v1);
        return v3;
      }
      v3 = 0;
      SetLastError(v1);
      return v3;
    }
    v2 = dword_4500e0;
  }
  v4 = sub_42f395(v2,-1);
  if (v4 != 0) {
    v3 = sub_43030b(1, 868);
    if (v3 != 0) {
      v5 = sub_42f395(dword_4500e0, v3);
      if (v5 != 0) {
        sub_42d606();
        sub_42daef(0);
        SetLastError(v1);
        return v3;
      }
      sub_42f395(dword_4500e0, 0);
    }
    else {
      // never ran
      sub_42f395(dword_4500e0, 0);
      v3 = 0;
    }
    sub_42daef(v3);
    v3 = 0;
    SetLastError(v1);
    return v3;
  }
  v3 = 0;
  SetLastError(v1);
  return v3;
}


void __cdecl sub_42daef(int a1)
{
  int v1;
  int v2;
  int error_code;
  int v4;

  if (a1 == 0) {
    return;
  }
  v1 = HeapFree(dword_452324, 0, a1);
  if (v1 != 0) {
    return;
  }
  v2 = sub_4238ff();
  error_code = GetLastError();
  v4 = sub_423886(error_code);
  *(int *)v2 = v4;
  return;
}


int __cdecl sub_42db29(unsigned int a1)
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
      v1 = HeapAlloc(dword_452324, 0, a1);
      if (v1 != 0) {
        return v1;
      }
      v2 = sub_42c9f8();
      if (v2 == 0) {
        break;
      }
      v3 = sub_42a613(a1);
    } while (v3 != 0);
  }
  v4 = sub_4238ff();
  *(int *)v4 = 12;
  return 0;
}


int __cdecl sub_42de41(int a1, int a2)
{
  int v1;
  unsigned int v2;
  int v3;

  v1 = *(int *)a2;
  if (v1 == dword_451f40[0]) {
    return v1;
  }
  v2 = (*(_DWORD *)&byte_45025c);
  if ((*(int *)(a1 + 848) & v2) != 0) {
    return v2;
  }
  v3 = sub_435388();
  *(int *)a2 = v3;
  return v3;
}


int __cdecl sub_42ea05(void)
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
    sub_4342fa(v3);
    v1 = dword_452148;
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
                goto LABEL_42eaa8;
              }
            }
            v8 = (v4 & 0x3f) * 48 + *(int *)((v4 >> 6) * 4 + (int)&dword_451f48);
            *(int *)(v8 + 24) = *(int *)frame.f_44;
            *(_BYTE *)(v8 + 40) = *(_BYTE *)(v4 + v2 + 4);
LABEL_42eaa8:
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


int __cdecl sub_42eabd(void)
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
    v2 = (index & 0x3f) * 48 + *(int *)((index >> 6) * 4 + (int)&dword_451f48);
    if (*(int *)(v2 + 24) != -1) {
      v3 = index & 0x3f;
      v4 = v3 * 48 + *(int *)((index >> 6) * 4 + (int)&dword_451f48);
      if (*(int *)(v4 + 24) != -2) {
        // never ran
        v5 = v4 + 40;
        *(_BYTE *)v5 |= 128;
        goto LABEL_42eb63;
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
      v3 = dword_451f30;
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
LABEL_42eb63:
    ;
  }
  return v3;
}


int __cdecl sub_42ebbe(void)
{

  return sub_42399b(7);
}


int __cdecl sub_42ec2c(unsigned int a1, unsigned int a2, int a3, int a4, int a5, int a6)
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


int __cdecl sub_42eef4(void)
{

  return sub_42f0dc(0,"AreFileApisANSI",&byte_4440a8,"AreFileApisANSI");
}


int __cdecl sub_42ef0e(void)
{

  return sub_42f0dc(1,"CompareStringEx",&byte_4440bc,"CompareStringEx");
}


int __cdecl sub_42ef28(void)
{

  return sub_42f0dc(2,"EnumSystemLocalesEx",&byte_4440d4,"EnumSystemLocalesEx");
}


int __cdecl sub_42ef42(void)
{

  return sub_42f0dc(8,"GetDateFormatEx",&byte_44413c,"GetDateFormatEx");
}


int __cdecl sub_42ef5c(void)
{

  return sub_42f0dc(11,"GetLocaleInfoEx",&byte_444154,"GetLocaleInfoEx");
}


int __cdecl sub_42ef76(void)
{

  return sub_42f0dc(14,"GetTimeFormatEx",&byte_44416c,"GetTimeFormatEx");
}


int __cdecl sub_42ef90(void)
{

  return sub_42f0dc(15,"GetUserDefaultLocaleName",&byte_444184,"GetUserDefaultLocaleName");
}


int __cdecl sub_42efaa(void)
{

  return sub_42f0dc(19,"IsValidLocaleName",&byte_4441cc,"IsValidLocaleName");
}


int __cdecl sub_42efc4(void)
{

  return sub_42f0dc(21,"LCIDToLocaleName",&byte_444200,"LCIDToLocaleName");
}


int __cdecl sub_42efde(void)
{

  return sub_42f0dc(20,"LCMapStringEx",&byte_4441e8,"LCMapStringEx");
}


int __cdecl sub_42f014(int a1, int a2)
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
    v2 = v1 * 4 + (int)&dword_452150;
    v3 = *(int *)v2;
    if (v3 == 0) {
      v4 = *(int *)(v1 * 4 + (int)&off_443b88);
      v3 = LoadLibraryExW(v4, 0, 2048);
      if (v3 == 0) {
        // never ran
        error_code = GetLastError();
        if (error_code == 87) {
          v6 = sub_42d488(v4,&byte_444088, 7);
          if (v6 != 0) {
            v7 = sub_42d488(v4,&byte_444098, 7);
            if (v7 != 0) {
              v3 = LoadLibraryExW(v4, v3, v3);
              if (v3 != 0) {
                goto LABEL_42f0ad;
              }
            }
          }
        }
        _InterlockedExchange((int *)v2,-1);
        goto LABEL_42f0c3;
      }
LABEL_42f0ad:
      v8 = _InterlockedExchange((int *)v2, v3);
      if (v8 != 0) {
        // never ran
        FreeLibrary(v3);
      }
    }
    else if (v3 == -1) {
      goto LABEL_42f0c3;
    }
    if (v3 != 0) {
      return v3;
    }
LABEL_42f0c3:
    a1 += 4;
  }
  return 0;
}


int __cdecl sub_42f0dc(int a1, int a2, int a3, int a4)
{
  int v1;
  unsigned int v2;
  int v3;
  int v4;
  int procedure_address;
  int v6;
  unsigned int v7;

  v1 = a1 * 4 + (int)&dword_4521a0;
  v2 = (*(_DWORD *)&dword_450010);
  v3 = (int)((v2 ^ *(_DWORD *)v1) << 32 - (unsigned __int8)(v2 & 0x1f) | (v2 ^ *(_DWORD *)v1) >> (unsigned __int8)(v2 & 0x1f));
  if (v3 == -1) {
    return 0;
  }
  if (v3 != 0) {
    return v3;
  }
  v4 = sub_42f014(a3, a4);
  if (v4 != 0) {
    procedure_address = GetProcAddress(v4, a2);
    if (procedure_address != 0) {
      v6 = sub_42a852(procedure_address);
      _InterlockedExchange((int *)v1, v6);
      return procedure_address;
    }
  }
  v7 = (*(_DWORD *)&dword_450010);
  _InterlockedExchange((int *)v1,(0xffffffffU << 32 - (unsigned __int8)(-(unsigned __int8)v7 & 0x1f) | 0xffffffffU >> (unsigned __int8)(-(unsigned __int8)v7 & 0x1f)) ^ v7);
  procedure_address = 0;
  return procedure_address;
}


int __stdcall sub_42f293(int a1)
{
  int v1;

  v1 = sub_42f0dc(3,"FlsAlloc",&byte_4440f0,"FlsAlloc");
  if (v1 == 0) {
    return TlsAlloc();
  }
  sub_41de21();
  return (int)(*(unsigned __int64 (__fastcall *)(int, int, int))v1)(v1, 0, a1);
}


int __stdcall sub_42f33f(int a1)
{
  int v1;

  v1 = sub_42f0dc(5,"FlsGetValue",&byte_444114,"FlsGetValue");
  if (v1 == 0) {
    return TlsGetValue(a1);
  }
  sub_41de21();
  return (int)(*(unsigned __int64 (__fastcall *)(int, int, int))v1)(v1, 0, a1);
}


int __stdcall sub_42f395(int a1, int a2)
{
  int v1;

  v1 = sub_42f0dc(6,"FlsSetValue",&byte_444128,"FlsSetValue");
  if (v1 == 0) {
    return TlsSetValue(a1, a2);
  }
  sub_41de21();
  return (int)(*(unsigned __int64 (__fastcall *)(int, int, int, int))v1)(v1, 0, a1, a2);
}


int __stdcall sub_42f561(int a1, int a2, int a3)
{
  int v1;

  v1 = sub_42f0dc(18,"InitializeCriticalSectionEx",&byte_4441a8,"InitializeCriticalSectionEx");
  if (v1 == 0) {
    return InitializeCriticalSectionAndSpinCount(a1, a2);
  }
  sub_41de21();
  return (int)(*(unsigned __int64 (__fastcall *)(int, int, int, int, int))v1)(v1, 0, a1, a2, a3);
}


int __stdcall sub_42f668(int a1, int a2, int a3, int a4, int a5, int a6, int a7, int a8, int a9)
{
  int v1;
  int v2;
  int v3;

  v1 = sub_42efde();
  if (v1 == 0) {
    v2 = sub_42f6dc(a1, 0);
    return LCMapStringW(v2, a2, a3, a4, a5, a6);
  }
  sub_41de21();
  v3 = (int)(*(unsigned __int64 (__fastcall *)(int, int, int, int, int, int, int, int, int, int, int))v1)(v1, 0, a1, a2, a3, a4, a5, a6, a7, a8, a9);
  return v3;
}


int __cdecl sub_42f72f(void)
{

  sub_42eef4();
  sub_42ef0e();
  sub_42ef28();
  sub_42ef42();
  sub_42ef5c();
  sub_42ef76();
  sub_42ef90();
  sub_42efaa();
  sub_42efde();
  sub_42efc4();
  return sub_42effa();
}


int __cdecl sub_43030b(unsigned int a1, unsigned int a2)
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
      v2 = HeapAlloc(dword_452324, 8, v1);
      if (v2 != 0) {
        return v2;
      }
      v3 = sub_42c9f8();
      if (v3 == 0) {
        break;
      }
      v4 = sub_42a613(v1);
    } while (v4 != 0);
  }
  v5 = sub_4238ff();
  *(int *)v5 = 12;
  return 0;
}


int __cdecl sub_430368(int a1, unsigned int a2)
{
  int v1;
  int v2;
  int v3;
  int v4;

  if (a1 == 0) {
    return sub_42db29(a2);
  }
  if (a2 != 0) {
    // never ran
    if (a2 < 0xffffffe1U) {
      do {
        v1 = HeapReAlloc(dword_452324, 0, a1, a2);
        if (v1 != 0) {
          return v1;
        }
        v2 = sub_42c9f8();
        if (v2 == 0) {
          break;
        }
        v3 = sub_42a613(a2);
      } while (v3 != 0);
    }
    v4 = sub_4238ff();
    *(int *)v4 = 12;
  }
  else {
    // never ran
    sub_42daef(a1);
  }
  v1 = 0;
  return v1;
}

// 0x30521 not written: a function that opens the stack and does not come back after its call


int __cdecl sub_4307d5(int a1, int a2, unsigned int a3, int a4, unsigned int a5)
{
  int v1;
  unsigned int v2;
  int v3;
  unsigned int v4;
  unsigned __int8 v5;
  int v6;
  int v7;
  int v8;

  if (a2 == 0) {
    if (a3 == 0) {
      goto LABEL_4307f0;
    }
  }
  else if (a3 != 0) {
    goto LABEL_4307f0;
  }
  v1 = sub_4238ff();
  *(int *)v1 = 22;
  sub_421f93();
  return 22;
LABEL_4307f0:
  if (a2 != 0) {
    *(_BYTE *)a2 = 0;
  }
  if (a1 != 0) {
    *(int *)a1 = 0;
  }
  if (a3 < a5) {
    v2 = a3;
  }
  else {
    v2 = a5;
  }
  if (v2 < 0x80000000U) {
    v3 = sub_430521();
    if (v3 != -1) {
      v4 = (unsigned int)v3 + 1;
      if (a2 == 0) {
        a3 = v4;
        v5 = 0;
      }
      else {
        if (v4 <= a3) {
          a3 = v4;
          v5 = 0;
        }
        else {
          // never ran
          if (a5 != -1) {
            *(_BYTE *)a2 = 0;
            if (v4 >= a3) {
              v6 = sub_4238ff();
              v7 = 34;
              *(int *)v6 = v7;
              sub_421f93();
              return v7;
            }
          }
          v5 = 80;
        }
        *(_BYTE *)(a3 + a2 - 1) = 0;
      }
      if (a1 != 0) {
        *(_DWORD *)a1 = a3;
      }
      v7 = v5;
      return v7;
    }
    if (a2 != 0) {
      // never ran
      *(_BYTE *)a2 = 0;
    }
    v8 = sub_4238ff();
    v7 = *(int *)v8;
    return v7;
  }
  v6 = sub_4238ff();
  v7 = 22;
  *(int *)v6 = v7;
  sub_421f93();
  return v7;
}


int __cdecl sub_431e64(int a1, int a2, int a3, unsigned int a4, int a5, int a6, int a7)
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
  sub_42257d(&frame2, 0, a1);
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
  v2 = sub_42ec2c(a6, v1, a3, frame.f_427, frame.f_42b, 0);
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
        v8 = sub_42db29(v6);
        if (v8 == 0) {
          v7 = (int)&frame + 0x433;
          goto LABEL_431f00;
        }
        *(int *)v8 = 56797;
        v7 = (int)&frame + 0x433;
      }
      else {
        v7 = (int)((int)&frame + 0x433 - (int)v6 & 0xfffffff0U);
        if (v7 == 0) {
          v8 = v7;
          goto LABEL_431f00;
        }
        *(int *)v7 = 52428;
        v8 = v7;
      }
      v8 += 8;
    }
LABEL_431f00:
    if (v8 == 0) {
      v3 = 0;
    }
    else {
      *(_DWORD *)(v7 - 4) = v4;
      *(__int64 *)(v7 - 12) = v8;
      sub_41f6e0(0,*(int *)(v7 - 12),(unsigned __int8)*(int *)(v7 - 8), v4);
      *(int *)(v7 - 16) = v2;
      *(_DWORD *)(v7 - 20) = v8;
      *(_DWORD *)(v7 - 24) = a4;
      *(int *)(v7 - 28) = a3;
      *(int *)(v7 - 32) = 1;
      *(int *)(v7 - 36) = a6;
      v9 = sub_42ec2c(a6, 1, a3, a4, v8, v2);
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
    sub_41cd3a(v8);
  }
  if (frame2.f_c == 0) {
    return v3;
  }
  v10 = frame2.f_0 + 848;
  *(int *)v10 &= 0xfffffffdU;
  return v3;
}


int __cdecl sub_431f69(int a1, int a2, unsigned int a3, int a4, int a5, int a6, int a7, unsigned int a8, int a9)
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
    v1 = sub_42a2b2(a4, a5);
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
  v3 = sub_42ec2c(a8, v2, a4, frame.f_836, frame.f_83a, 0);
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
      v8 = sub_42db29(v6);
      if (v8 == 0) {
        v7 = (int)&frame + 0x842;
        goto LABEL_432016;
      }
      *(int *)v8 = 56797;
      v7 = (int)&frame + 0x842;
    }
    else {
      v7 = (unsigned int)&frame + 0x842 - v6 & 0xfffffff0U;
      if (v7 == 0) {
        v8 = v7;
        goto LABEL_432016;
      }
      *(int *)v7 = 52428;
      v8 = v7;
    }
    v8 += 8;
  }
LABEL_432016:
  if (v8 != 0) {
    *(_DWORD *)(v7 - 4) = v3;
    *(int *)(v7 - 8) = v8;
    *(int *)(v7 - 12) = a5;
    *(int *)(v7 - 16) = a4;
    *(int *)(v7 - 20) = 1;
    *(_DWORD *)(v7 - 24) = a8;
    v9 = sub_42ec2c(a8, 1, a4, a5, v8, v3);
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
      v11 = sub_42f668(a2, a3, v8,*(int *)(v7 - 24),*(int *)(v7 - 20), 0, 0, 0, 0);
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
              v16 = sub_42db29(v15);
              if (v16 == 0) {
                goto LABEL_43211e;
              }
              *(int *)v16 = 56797;
            }
            else {
              v7 = v7 - v15 & 0xfffffff0U;
              if (v7 == 0) {
                v16 = v7;
                goto LABEL_43211e;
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
            v17 = sub_42f668(a2, a3, v8, v3, v16,*(int *)(v7 - 16),*(int *)(v7 - 12), 0, 0);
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
              v11 = sub_4321a0(*(int *)(v18 - 16),*(int *)(v18 - 12), v16, v11,*(int *)v18,*(int *)(v18 + 4),*(int *)(v18 + 8),*(int *)(v18 + 12));
              if (v11 != 0) {
                *(int *)(v18 + 12) = v16;
                sub_41cd3a(v16);
                v7 = v18 + 16;
                *(int *)(v7 - 4) = v8;
                sub_41cd3a(v8);
                return v11;
              }
              v7 = v18 + 16;
            }
          }
LABEL_43211e:
          *(int *)(v7 - 4) = v16;
          sub_41cd3a(v16);
        }
        else {
          // never ran
          if (a7 == 0) {
            *(int *)(v7 - 4) = v8;
            sub_41cd3a(v8);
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
            v11 = sub_42f668(a2, a3, v8, v3, a6,*(int *)(v7 - 16),*(int *)(v7 - 12), 0, 0);
            if (v11 != 0) {
              *(int *)(v7 - 4) = v8;
              sub_41cd3a(v8);
              return v11;
            }
          }
        }
      }
    }
  }
  v11 = 0;
  *(int *)(v7 - 4) = v8;
  sub_41cd3a(v8);
  return v11;
}


int __cdecl sub_432155(int a1, int a2, int a3, int a4, int a5, int a6, int a7, int a8, int a9)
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

  sub_42257d(&frame, 0, a1);
  v1 = sub_431f69((int)&frame + 4, a2, a3, a4, a5, a6, a7, a8, a9);
  if (frame.f_c == 0) {
    return v1;
  }
  v2 = frame.f_0 + 848;
  *(int *)v2 &= 0xfffffffdU;
  return v1;
}


int __cdecl sub_4321a0(unsigned int a1, unsigned int a2, int a3, int a4, int a5, int a6, unsigned int a7, unsigned int a8)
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


int __cdecl sub_4329d7(int a1)
{

  dword_452300[0] = a1;
  dword_452304[0] = a1;
  dword_452308[0] = a1;
  dword_45230c[0] = a1;
  return a1;
}


int __cdecl sub_433101(int a1, int a2, int a3)
{
  int length;
  int error_code;
  _BYTE var_214 [524];

  length = GetModuleFileNameW(a1, var_214, 261);
  if (length != 0) {
    return sub_423831(var_214, a2, a3);
  }
  error_code = GetLastError();
  sub_4238c9(error_code);
  return 0;
}

// 0x33167 not written: an address of the stack that was not seen as such: -4


int __cdecl sub_43319e(int a1)
{

  return sub_42399b(*(int *)*(int *)(a1 + 16));
}


int __fastcall sub_4331aa(int a1)
{
  int v1;
  int v2;
  int v3;
  int v4;

  sub_427224(dword_452314, 257,*(int *)(*(int *)*(int *)a1 + 72) + 24, 257);
  sub_427224(dword_452318, 256,*(int *)(*(int *)*(int *)a1 + 72) + 281, 256);
  v1 = *(int *)*(int *)*(int *)(a1 + 4);
  v2 = _InterlockedExchangeAdd((int *)v1,-1);
  if (v2 - 1 == 0) {
    // never ran
    v3 = *(int *)*(int *)(a1 + 4);
    if (*(int *)v3 != (int)&byte_450300) {
      sub_42daef(*(int *)v3);
    }
  }
  *(int *)*(int *)*(int *)(a1 + 4) = *(int *)(*(int *)*(int *)a1 + 72);
  v4 = *(int *)(*(int *)*(int *)a1 + 72);
  _InterlockedExchangeAdd((int *)v4, 1);
  return v4;
}


int __cdecl sub_43326b(int code_page)
{
  typedef struct {
    int f_0;
    int f_4;
    unsigned __int8 unknown_8[4];
    unsigned __int8 f_c;
  } LocalFrame;
  int v1;
  LocalFrame frame;

  sub_42257d(&frame, 0, 0);
  dword_45231c = 0;
  if (code_page != -2) {
    if (code_page != -3) {
      if (code_page == -4) {
        // never ran
        dword_45231c = 1;
        code_page = *(int *)(frame.f_4 + 8);
      }
    }
    else {
      dword_45231c = 1;
      code_page = GetACP();
    }
  }
  else {
    // never ran
    dword_45231c = 1;
    code_page = GetOEMCP();
  }
  if (frame.f_c == 0) {
    return code_page;
  }
  v1 = frame.f_0 + 848;
  *(int *)v1 &= 0xfffffffdU;
  return code_page;
}


int __cdecl sub_433343(int a1)
{
  int v1;
  unsigned int index;
  int v3;
  unsigned int v4;
  unsigned int v5;
  unsigned int index2;
  unsigned __int16 v7;
  int v8;
  int v9;
  unsigned __int16 v10;
  int v11;
  int v12;
  unsigned int v13;
  unsigned int index3;
  unsigned int v15;
  unsigned __int8 v16;
  int v17;
  int v18;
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
      sub_431e64(0, 1,(int)var_716 + 0x60e, 256,(int)var_716 + 0xe,*(int *)(a1 + 4), 0);
      sub_432155(0,*(int *)(a1 + 540), 256,(int)var_716 + 0x60e, 256,(int)var_716 + 0x50e, 256,*(int *)(a1 + 4), 0);
      sub_432155(0,*(int *)(a1 + 540), 512,(int)var_716 + 0x60e, 256,(int)var_716 + 0x40e, 256,*(int *)(a1 + 4), 0);
      for (index2 = 0; index2 < 256; index2++) {
        if ((unsigned __int16)(*(_WORD *)((int)var_716 + index2 * 2 + 14) & 1) == 0) {
          v7 = *(_WORD *)((int)var_716 + index2 * 2 + 14);
          v8 = v7;
          if ((unsigned __int16)(v7 & 2) == 0) {
            *(_BYTE *)(a1 + index2 + 281) = 0;
            goto LABEL_433473;
          }
          v9 = a1 + (int)index2 + 25;
          *(_BYTE *)v9 |= 32;
          v8 = (unsigned int)v8 & 0xffffff00U | (unsigned int)*(_BYTE *)((int)var_716 + index2 + 1038);
        }
        else {
          v10 = *(_WORD *)((int)var_716 + index2 * 2 + 14);
          v11 = a1 + (int)index2 + 25;
          *(_BYTE *)v11 |= 16;
          v8 = (unsigned int)v10 & 0xffffff00U | (unsigned int)*(_BYTE *)((int)var_716 + index2 + 1294);
        }
        *(_BYTE *)(a1 + index2 + 281) = (unsigned __int8)v8;
LABEL_433473:
        ;
      }
      return v8;
    }
  }
  v12 = a1 + 281;
  v13 = 0xffffff9fU - (unsigned int)v12;
  for (index3 = 0; index3 < 256; index3++) {
    // never ran
    v15 = (unsigned int)v12 + index3;
    if (v15 + v13 < 0xffffffe0U || v15 + v13 > 0xfffffff9U) {
      if (v15 + v13 > 25) {
        v16 = 0;
      }
      else {
        v17 = a1 + (int)index3 + 25;
        *(_BYTE *)v17 |= 32;
        v16 = (unsigned __int8)(index3 - 32);
      }
    }
    else {
      v18 = a1 + (int)index3 + 25;
      *(_BYTE *)v18 |= 16;
      v16 = (unsigned __int8)(index3 + 32);
    }
    *(_BYTE *)v15 = v16;
    v12 = a1 + 281;
  }
  return v12;
}


int __cdecl sub_4334fb(int a1, unsigned __int8 a2, int a3, int a4)
{
  int v1;
  int v2;
  int v3;
  int v4;
  int v5;
  int v6;
  int v7;
  int v8;
  int var_18 [2];
  int var_10_1;
  int var_C_1;
  int auStack_resc [2];

  auStack_resc[0] = a3;
  auStack_resc[1] = a4;
  sub_433616(a3, a4);
  v1 = sub_43326b(a1);
  var_10_1 = v1;
  if (v1 == *(int *)(*(int *)(auStack_resc[0] + 72) + 4)) {
    return 0;
  }
  v2 = sub_42db29(544);
  if (v2 != 0) {
    rep_movsd(v2,*(int *)(auStack_resc[0] + 72), 544);
    v3 = var_10_1;
    *(int *)v2 = 0;
    v4 = sub_433707(v3, v2);
    if (v4 != -1) {
      if (a2 == 0) {
        // never ran
        sub_42ba80();
      }
      v5 = *(int *)(auStack_resc[0] + 72);
      v6 = _InterlockedExchangeAdd((int *)v5,-1);
      if (v6 == 1) {
        v7 = auStack_resc[0];
        if (*(int *)(v7 + 72) != (int)&byte_450300) {
          // never ran
          sub_42daef(*(int *)(v7 + 72));
        }
      }
      *(int *)v2 = 1;
      *(int *)(auStack_resc[0] + 72) = v2;
      if ((unsigned __int8)(*(_BYTE *)(auStack_resc[0] + 848) & 2) != 0 || (unsigned __int8)(byte_45025c[0] & 1) != 0) {
        v2 = 0;
        sub_42daef(v2);
        return v4;
      }
      var_18[0] = (int)auStack_resc;
      var_18[1] = (int)auStack_resc + 4;
      var_10_1 = 5;
      var_C_1 = 5;
      sub_433167(&var_C_1, var_18,&var_10_1);
      if (a2 == 0) {
        v2 = 0;
        sub_42daef(v2);
        return v4;
      }
      dword_45024c = *(int *)auStack_resc[1];
      v2 = 0;
      sub_42daef(v2);
      return v4;
    }
    v8 = sub_4238ff();
    *(int *)v8 = 22;
  }
  v4 = -1;
  sub_42daef(v2);
  return v4;
}


int __cdecl sub_433616(int a1, int a2)
{
  int v1;
  int v2;

  // right only while nothing it calls raises an exception: what it does then is not written
  if ((*(int *)(a1 + 848) & (*(int *)&byte_45025c)) == 0 || *(int *)(a1 + 76) == 0) {
    sub_423953(5);
    v1 = *(int *)(a1 + 72);
    if (v1 != *(int *)a2) {
      // never ran
      if (v1 != 0) {
        v2 = _InterlockedExchangeAdd((int *)v1,-1);
        if (v2 - 1 == 0 && v1 != (int)&byte_450300) {
          sub_42daef(v1);
        }
      }
      v1 = *(int *)a2;
      *(int *)(a1 + 72) = v1;
      _InterlockedExchangeAdd((int *)v1, 1);
    }
    sub_433695();
  }
  else {
    // never ran
    v1 = *(int *)(a1 + 72);
  }
  if (v1 == 0) {
    // never ran
    sub_42a26e();
  }
  return v1;
}


int __cdecl sub_433695(void)
{

  return sub_42399b(5);
}


unsigned __int8 __cdecl sub_4336ac(void)
{
  int v1;

  if (byte_452320 != 0) {
    return 1;
  }
  dword_452310[0] = (int)&byte_450300;
  dword_452318 = (int)&byte_450628;
  dword_452314 = (int)&byte_450520;
  v1 = sub_42d893();
  sub_4334fb(-3, 1, v1,&dword_452310);
  byte_452320 = 1;
  return 1;
}


int __cdecl sub_433707(int a1, int a2)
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
  unsigned int v17;
  int v18;
  unsigned __int8 v19;
  unsigned int v20;
  unsigned int v21;
  int v22;
  int v23;
  int v24;
  int v25;
  int var_1C;
  _BYTE var_16 [14];

  v1 = sub_43326b(a1);
  if (v1 != 0) {
    v2 = 0;
    v3 = 0;
    while (v2 < 240) {
      if (*(int *)(v2 + (int)&byte_450730) == v1) {
        // never ran
        sub_41f6e0(0, a2 + 24, 0, 257);
        v4 = v3 * 48;
        for (v5 = 0; v5 < 4; v5++) {
          v6 = v4 + (int)v5 * 8 + (int)&unk_450740;
          if (*(_BYTE *)v6 != 0) {
            while (*(_BYTE *)v6 != 0 && *(_BYTE *)(v6 + 1) != 0) {
              v7 = *(_BYTE *)v6;
              while (true) {
                if (v7 > *(_BYTE *)(v6 + 1) || v7 >= 256) {
                  v6 += 2;
                  break;
                }
                v8 = a2 + (int)v7 + 25;
                *(_BYTE *)v8 |= *(_BYTE *)(v5 + (int)&byte_450728);
                v7++;
              }
            }
          }
        }
        *(int *)(a2 + 4) = v1;
        *(int *)(a2 + 8) = 1;
        v9 = sub_43322d(v1);
        *(int *)(a2 + 540) = v9;
        v10 = v4 + (int)&unk_450734;
        v11 = a2 + 12;
        v12 = 6;
        while (true) {
          if (v12 == 0) {
            sub_433343(a2);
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
    if (v1 != 65000) {
      v14 = IsValidCodePage((unsigned int)(unsigned __int16)v1);
      if (v14 != 0) {
        if (v1 != 65001) {
          v15 = GetCPInfo(v1,&var_1C);
          if (v15 == 0) {
            // never ran
            if (dword_45231c == 0) {
              goto LABEL_43383d;
            }
            sub_4332de(a2);
            v13 = 0;
            return v13;
          }
          sub_41f6e0(0, a2 + 24, 0, 257);
          *(int *)(a2 + 4) = v1;
          v16 = var_1C;
          *(int *)(a2 + 540) = 0;
          if (v16 != 2) {
            v17 = 0;
          }
          else {
            // never ran
            v18 = (int)var_16;
            while (*(_BYTE *)v18 != 0) {
              v19 = *(_BYTE *)(v18 + 1);
              if (v19 == 0) {
                break;
              }
              v20 = v19;
              v21 = *(_BYTE *)v18;
              while (true) {
                if (v21 > v20) {
                  v18 += 2;
                  break;
                }
                v22 = a2 + (int)v21 + 25;
                *(_BYTE *)v22 |= 4;
                v21++;
              }
            }
            v23 = a2 + 26;
            v24 = 254;
            while (true) {
              if (v24 == 0) {
                v25 = sub_43322d(*(int *)(a2 + 4));
                *(int *)(a2 + 540) = v25;
                v17 = 1;
                break;
              }
              *(_BYTE *)v23 |= 8;
              v23++;
              v24--;
            }
          }
        }
        else {
          // never ran
          *(int *)(a2 + 4) = 65001;
          *(int *)(a2 + 540) = 0;
          *(int *)(a2 + 24) = 0;
          *(_WORD *)(a2 + 28) = 0;
          v17 = 0;
        }
        *(__int64 *)(a2 + 8) = v17;
        *(int *)(a2 + 16) = 0;
        *(int *)(a2 + 20) = 0;
        sub_433343(a2);
        v13 = 0;
        return v13;
      }
    }
LABEL_43383d:
    v13 = -1;
    return v13;
  }
  sub_4332de(a2);
  return 0;
}


int __cdecl sub_433902(int a1, unsigned __int8 a2, unsigned int a3, unsigned __int8 a4)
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

  sub_42257d(&frame, 0, a1);
  if ((unsigned __int8)(*(_BYTE *)(frame.f_8 + (unsigned int)a2 + 25) & a4) == 0) {
    if (a3 == 0) {
      v1 = 0;
      goto LABEL_433944;
    }
    v2 = *(_WORD *)(*(int *)frame.f_4 + (unsigned int)a2 * 2);
    if ((v2 & a3) == 0) {
      v1 = 0;
      goto LABEL_433944;
    }
  }
  v1 = 1;
LABEL_433944:
  if (frame.f_c == 0) {
    return v1;
  }
  v3 = frame.f_0 + 848;
  *(int *)v3 &= 0xfffffffdU;
  return v1;
}


int __cdecl sub_43395b(unsigned __int8 a1)
{

  return sub_433902(0, a1, 0, 4);
}


int __cdecl sub_433973(int a1)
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


int __cdecl sub_4339aa(void)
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
    v2 = sub_433973(v1);
    v3 = v2 - v1 >> 1;
    v4 = sub_4321a0(0, 0, v1, v3, 0, 0, 0, 0);
    if (v4 != 0) {
      v5 = sub_42db29(v4);
      if (v5 != 0) {
        v6 = sub_4321a0(0, 0, v1, v3, v5, v4, 0, 0);
        if (v6 != 0) {
          v7 = v5;
          v5 = 0;
          goto LABEL_433a11;
        }
      }
      v7 = 0;
LABEL_433a11:
      sub_42daef(v5);
      goto LABEL_433a1c;
    }
  }
  v7 = 0;
LABEL_433a1c:
  if (v1 == 0) {
    return v7;
  }
  FreeEnvironmentStringsW(v1);
  return v7;
}


int __cdecl sub_433d9c(int a1, unsigned int a2, unsigned int a3)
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
      v1 = sub_439c89(a1);
    }
    v2 = a2 * a3;
    v3 = sub_430368(a1, v2);
    if (v3 != 0 && v2 > v1) {
      sub_41f6e0(v1, v3 + v1, 0, v2 - v1);
    }
    return v3;
  }
  v4 = sub_4238ff();
  *(int *)v4 = 12;
  return 0;
}

// 0x33e2f not written: an address of the stack that was not seen as such: -4


int __cdecl sub_434240(int a1, int a2, int a3, int a4)
{
  int v1;
  int v2;
  int v3;
  int v4;
  unsigned __int16 v5;
  int v6;
  unsigned __int16 v7;
  int v8;
  int v9;

  if (a4 != 0) {
    if (a1 == 0) {
      goto LABEL_4341b4;
    }
  }
  else {
    // never ran
    if (a1 == 0) {
      if (a2 != a4) {
        goto LABEL_4341b4;
      }
      return 0;
    }
  }
  if (a2 != 0) {
    if (a4 == 0) {
      // never ran
      *(_WORD *)a1 = 0;
      return 0;
    }
    if (a3 != 0) {
      v1 = a3 - a1;
      if (a4 != -1) {
        v2 = a1;
        v3 = a2;
        v4 = a4;
        while (true) {
          v5 = *(_WORD *)(v1 + v2);
          *(_WORD *)v2 = v5;
          v2 += 2;
          if (v5 == 0) {
            break;
          }
          v3--;
          if (v3 == 0) {
            goto LABEL_434206;
          }
          v4--;
          if (v4 == 0) {
            goto LABEL_434206;
          }
        }
LABEL_434206:
        if (v4 == 0) {
          // never ran
          *(_WORD *)v2 = 0;
        }
      }
      else {
        v6 = a1;
        for (v3 = a2; v3 != 0; v3--) {
          // never ran
          v7 = *(_WORD *)(v1 + v6);
          *(_WORD *)v6 = v7;
          if (v7 == 0) {
            break;
          }
          v6 += 2;
        }
      }
      if (v3 != 0) {
        return 0;
      }
      if (a4 != -1) {
        // never ran
        *(_WORD *)a1 = 0;
        v8 = sub_4238ff();
        v9 = 34;
        *(int *)v8 = v9;
        sub_421f93();
        return (unsigned __int8)v9;
      }
      *(_WORD *)(a1 + a2 * 2 - 2) = 0;
      return 80;
    }
    *(_WORD *)a1 = 0;
  }
LABEL_4341b4:
  v8 = sub_4238ff();
  v9 = 22;
  *(int *)v8 = v9;
  sub_421f93();
  return (unsigned __int8)v9;
}


int __cdecl sub_43424b(void)
{
  int v1;
  int v2;
  int v3;

  v1 = sub_43030b(64, 48);
  if (v1 != 0) {
    v2 = v1 + 3072;
    if (v1 != v2) {
      for (v3 = v1 + 32; v3 - 32 != v2; v3 += 48) {
        sub_42f561(v3 - 32, 4000, 0);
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
  sub_42daef(0);
  return v1;
}


int __cdecl sub_4342fa(int a1)
{
  int v1;
  int v2;
  int v3;
  unsigned __int8 v4;
  int v5;

  // right only while nothing it calls raises an exception: what it does then is not written
  if ((unsigned int)a1 < 8192) {
    sub_423953(7);
    v1 = 0;
    v2 = dword_452148;
    while (a1 >= v2) {
      if (*(int *)(v1 * 4 + (int)&dword_451f48) == 0) {
        v3 = sub_43424b();
        *(int *)(v1 * 4 + (int)&dword_451f48) = v3;
        if (v3 == 0) {
          // never ran
          v4 = 12;
          sub_434385();
          return v4;
        }
        v2 = dword_452148 + 64;
        dword_452148 = v2;
      }
      v1++;
    }
    v4 = 0;
    sub_434385();
    return v4;
  }
  v5 = sub_4238ff();
  *(int *)v5 = 9;
  sub_421f93();
  return 9;
}


int __cdecl sub_434385(void)
{

  return sub_42399b(7);
}


int __cdecl sub_4350be(int a1)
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
    if (*(int *)(v5 - 8) != (int)&byte_450250) {
      v7 = *(int *)v5;
      if (v7 != 0) {
        // never ran
        _InterlockedExchangeAdd((int *)v7, 1);
      }
    }
    if (*(int *)(v5 - 12) != 0) {
      v8 = *(int *)(v5 - 4);
      if (v8 != 0) {
        _InterlockedExchangeAdd((int *)v8, 1);
      }
    }
    v5 += 16;
  }
  return sub_435285(*(int *)(a1 + 156));
}


void __cdecl sub_43513b(int a1)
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
  if (v1 != 0 && v1 != (int)&off_450070) {
    // never ran
    v2 = *(int *)(a1 + 124);
    if (v2 != 0 && *(int *)v2 == 0) {
      v3 = *(int *)(a1 + 132);
      if (v3 != 0 && *(int *)v3 == 0) {
        sub_42daef(v3);
        sub_4344cf(*(int *)(a1 + 136));
      }
      v4 = *(int *)(a1 + 128);
      if (v4 != 0 && *(int *)v4 == 0) {
        sub_42daef(v4);
        sub_434986(*(int *)(a1 + 136));
      }
      sub_42daef(*(int *)(a1 + 124));
      sub_42daef(*(int *)(a1 + 136));
    }
  }
  v5 = *(int *)(a1 + 140);
  if (v5 != 0 && *(int *)v5 == 0) {
    // never ran
    sub_42daef(*(int *)(a1 + 144) - 254);
    sub_42daef(*(int *)(a1 + 148) - 128);
    sub_42daef(*(int *)(a1 + 152) - 128);
    sub_42daef(*(int *)(a1 + 140));
  }
  sub_4352ae(*(int *)(a1 + 156));
  v6 = a1 + 40;
  v7 = a1 + 160;
  for (v8 = 6; v8 != 0; v8--) {
    if (*(int *)(v6 - 8) != (int)&byte_450250) {
      v9 = *(int *)v6;
      if (v9 != 0 && *(int *)v9 == 0) {
        // never ran
        sub_42daef(v9);
        sub_42daef(*(int *)v7);
      }
    }
    if (*(int *)(v6 - 12) != 0) {
      v10 = *(int *)(v6 - 4);
      if (v10 != 0 && *(int *)v10 == 0) {
        sub_42daef(v10);
      }
    }
    v6 += 16;
    v7 += 4;
  }
  sub_42daef(a1);
  return;
}


int __cdecl sub_435285(int a1)
{
  int v1;

  if (a1 == 0 || a1 == (int)&off_4436c0) {
    return 0x7fffffff;
  }
  v1 = _InterlockedExchangeAdd((int *)(a1 + 176), 1);
  return v1 + 1;
}


void __cdecl sub_4352ae(int a1)
{

  if (a1 == 0 || (a1 == (int)&off_4436c0 || *(int *)(a1 + 176) != 0)) {
    return;
  }
  sub_434eb6(a1);
  sub_42daef(a1);
  return;
}


int __cdecl sub_4352de(int a1)
{
  int v1;

  if (a1 == 0 || a1 == (int)&off_4436c0) {
    return 0x7fffffff;
  }
  v1 = _InterlockedExchangeAdd((int *)(a1 + 176),-1);
  return v1 - 1;
}


int __cdecl sub_435307(int a1)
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
    if (*(int *)(v5 - 8) != (int)&byte_450250) {
      v7 = *(int *)v5;
      if (v7 != 0) {
        // never ran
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
  return sub_4352de(*(int *)(a1 + 156));
}


int __cdecl sub_435388(void)
{
  int v1;
  int v2;
  int v3;
  int v4;

  // right only while nothing it calls raises an exception: what it does then is not written
  v1 = sub_42d7dc();
  v2 = v1 + 76;
  if ((*(int *)(v1 + 848) & (*(int *)&byte_45025c)) != 0) {
    v3 = *(int *)v2;
    if (v3 != 0) {
      return v3;
    }
  }
  sub_423953(4);
  v4 = sub_4353ff(v2, dword_451f40[0]);
  sub_4353e8();
  if (v4 == 0) {
    // never ran
    sub_42a26e();
  }
  return v4;
}


int __cdecl sub_4353e8(void)
{

  return sub_42399b(4);
}


int __cdecl sub_4353ff(int a1, int a2)
{
  int v1;

  if (a2 == 0 || a1 == 0) {
    return 0;
  }
  v1 = *(int *)a1;
  if (v1 != a2) {
    *(int *)a1 = a2;
    sub_4350be(a2);
    if (v1 != 0) {
      sub_435307(v1);
      if (*(int *)(v1 + 12) == 0 && v1 != (int)&off_450190) {
        sub_43513b(v1);
      }
    }
  }
  return a2;
}

// 0x36855 not written: a rounding of the floating point numbers that is computed

// 0x3b9eb is the import IsProcessorFeaturePresent


int __fastcall sub_401250(int a1, int a2, int a3)
{
  typedef struct {
    int f_0;
    unsigned __int8 f_4;
    unsigned __int8 unknown_5[3];
  } LocalFrame;
  int v1;
  LocalFrame frame;

  frame.f_0 = a3;
  v1 = a1 + 4;
  frame.f_4 = 1;
  *(int *)a1 = (int)&off_43e1e4;
  *(__int64 *)v1 = 0;
  sub_41e854(&frame, v1);
  return a1;
}


int __fastcall sub_401330(int a1)
{

  *(__int64 *)(a1 + 4) = 0;
  *(int *)(a1 + 4) = (int)"bad array new length";
  *(int *)a1 = (int)&off_43e23c;
  return a1;
}


void __cdecl sub_401350(void)
{
  _BYTE var_10_2 [12];

  sub_401330(var_10_2);
  sub_41eab6(var_10_2,&byte_44f15c);
}


int __fastcall sub_401420(int a1, int a2, int a3)
{
  typedef struct {
    int f_0;
    unsigned __int8 f_4;
    unsigned __int8 unknown_5[3];
  } LocalFrame;
  int v1;
  LocalFrame frame;

  frame.f_0 = a3;
  v1 = a1 + 4;
  frame.f_4 = 1;
  *(int *)a1 = (int)&off_43e1e4;
  *(__int64 *)v1 = 0;
  sub_41e854(&frame, v1);
  *(int *)a1 = (int)&off_43e230;
  return a1;
}


void __fastcall sub_4019f0(int a1)
{
  unsigned int v1;
  unsigned int v2;
  unsigned int v3;

  v1 = *(_DWORD *)(a1 + 20);
  if (v1 >= 16) {
    // never ran
    v2 = *(_DWORD *)a1;
    if (v1 + 1 >= 4096) {
      v3 = *(_DWORD *)(v2 - 4);
      if (v2 - v3 < 4 || v2 - v3 > 35) {
        sub_421fa3();
      }
      v2 = v3;
    }
    sub_41d67d(v2);
  }
  *(int *)(a1 + 16) = 0;
  *(int *)(a1 + 20) = 15;
  *(_BYTE *)a1 = 0;
  return;
}


int __fastcall sub_401a40(int a1, int a2, int a3)
{
  __int64 v1;

  *(int *)(a1 + 16) = 0;
  *(int *)(a1 + 20) = 0;
  v1 = *(__int64 *)(a3 + 8);
  *(__int64 *)a1 = *(__int64 *)a3;
  *(__int64 *)(a1 + 8) = v1;
  *(__int64 *)(a1 + 16) = *(__int64 *)(a3 + 16);
  *(int *)(a3 + 16) = 0;
  *(int *)(a3 + 20) = 15;
  *(_BYTE *)a3 = 0;
  return a1;
}


int __fastcall sub_401b90(int a1, int a2, int a3, unsigned int a4)
{
  unsigned int v1;
  unsigned int v2;
  unsigned int v3;
  unsigned int v4;
  int v5;
  unsigned int v6;
  unsigned int v7;
  int v8;
  unsigned int v9;
  unsigned int v10;
  unsigned int v11;
  int v12;

  v1 = *(_DWORD *)(a1 + 20);
  if (v1 < a4) {
    // never ran
    if (a4 <= 0x7fffffff) {
      v2 = a4 | 0xf;
      if (v2 < 0x80000000U) {
        v3 = v1 >> 1;
        if (v1 <= 0x7fffffff - v3) {
          v4 = v3 + v1;
          v5 = (int)max(v2, v4);
        }
        else {
          v5 = 0x7fffffff;
        }
      }
      else {
        v5 = 0x7fffffff;
      }
      v6 = (unsigned int)v5 + 1;
      v7 = -(unsigned int)(v6 == 0) | v6;
      if (v7 < 4096) {
        if (v7 == 0) {
          v8 = 0;
        }
        else {
          v8 = sub_41d64d();
        }
      }
      else {
        if (v7 + 35 <= v7) {
          goto LABEL_401cc3;
        }
        v9 = sub_41d64d();
        if (v9 == 0) {
          goto LABEL_401cb9;
        }
        v8 = (int)((int)v9 + 35 & 0xffffffe0U);
        *(_DWORD *)(v8 - 4) = v9;
      }
      *(_DWORD *)(a1 + 16) = a4;
      *(int *)(a1 + 20) = v5;
      sub_41ebe0();
      *(_BYTE *)(a4 + v8) = 0;
      if (v1 >= 16) {
        v10 = *(_DWORD *)a1;
        if (v1 + 1 >= 4096) {
          v11 = *(_DWORD *)(v10 - 4);
          if (v10 - v11 < 4 || v10 - v11 > 35) {
            goto LABEL_401cb9;
          }
          v10 = v11;
        }
        sub_41d67d(v10);
      }
      *(int *)a1 = v8;
      return a1;
LABEL_401cb9:
      sub_421fa3();
    }
    sub_4024f0();
LABEL_401cc3:
    sub_401350();
  }
  if (v1 < 16) {
    // never ran
    v12 = a1;
  }
  else {
    // never ran
    v12 = *(int *)a1;
  }
  *(_DWORD *)(a1 + 16) = a4;
  sub_41f160();
  *(_BYTE *)(a4 + v12) = 0;
  return a1;
}


void __cdecl sub_4024f0(void)
{

  sub_406296("string too long");
}


int __fastcall sub_4025b0(int a1, unsigned int a2)
{
  int v1;
  int v2;
  int v3;
  unsigned int v4;
  int var_38 [6];
  _BYTE var_20_1 [24];

  var_38[0] = a1;
  if ((int)a2 > -1) {
    // never ran
    v1 = (int)var_20_1 + 0x16;
    do {
      v1 -= 2;
      v2 = (int)(a2 / 10);
      *(_WORD *)v1 = (unsigned __int16)(a2 % 10 + 48);
      a2 = v2;
    } while (v2 != 0);
  }
  else {
    // never ran
    v3 = (int)var_20_1 + 0x16;
    v4 = -a2;
    while (true) {
      if (v4 == 0) {
        v1 = v3 - 2;
        *(_WORD *)v1 = 45;
        break;
      }
      v3 -= 2;
      *(_WORD *)v3 = (unsigned __int16)(v4 % 10 + 48);
      v4 /= 10;
    }
  }
  *(int *)(a1 + 16) = 0;
  *(int *)(a1 + 20) = 7;
  *(_WORD *)a1 = 0;
  if (v1 == (int)var_20_1 + 0x16) {
    // never ran
    return a1;
  }
  sub_405930(a1, 0, v1,(int)var_20_1 + 0x16 - v1 >> 1);
  return a1;
}


int __cdecl sub_4034c0(int a1, int a2, int a3, int a4, int a5, int a6, int a7, int a8)
{
  int v1;
  int v2;
  int v3;
  int v4;
  unsigned int v5;
  unsigned int v6;
  unsigned int v7;
  int v8;
  unsigned int v9;
  unsigned int v10;
  int var_4C [4];
  int auStack_res4 [6];

  // right only while nothing it calls raises an exception: what it does then is not written
  auStack_res4[0] = a3;
  auStack_res4[1] = a4;
  auStack_res4[2] = a5;
  auStack_res4[3] = a6;
  auStack_res4[4] = a7;
  auStack_res4[5] = a8;
  v1 = a1 + 20;
  *(int *)a1 = (int)&off_44b918;
  *(_WORD *)(a1 + 4) = 0;
  *(__int64 *)(a1 + 6) = 0;
  *(int *)(a1 + 14) = 0;
  *(_WORD *)(a1 + 18) = 0;
  *(int *)(a1 + 36) = 0;
  *(int *)(a1 + 40) = 7;
  *(_WORD *)v1 = 0;
  *(int *)(a1 + 60) = 0;
  *(int *)(a1 + 64) = 7;
  *(_WORD *)(a1 + 44) = 0;
  var_4C[3] = a1;
  if (v1 == (int)auStack_res4) {
    // never ran
    v2 = (int)var_4C + 0x10;
  }
  else {
    // never ran
    v3 = auStack_res4[4];
    var_4C[3] = v3;
    v4 = (unsigned int)auStack_res4[5] > 7 ? auStack_res4[0] : (int)auStack_res4;
    var_4C[2] = v4;
    sub_405930(v1, 0, v4, v3);
    v2 = (int)var_4C + 0x10;
  }
  *(int *)(v2 - 4) = 2048;
  v5 = sub_41daff();
  *(int *)(v2 - 8) = 2048;
  *(__int64 *)(v2 - 16) = v5;
  *(_DWORD *)(a1 + 68) = v5;
  sub_41f6e0(a2,*(int *)(v2 - 16),(unsigned __int8)*(int *)(v2 - 12),*(int *)(v2 - 8));
  v6 = (unsigned int)auStack_res4[5];
  if (v6 < 8) {
    // never ran
    return a1;
  }
  v7 = (unsigned int)auStack_res4[0];
  v8 = (int)v6 * 2;
  v9 = (unsigned int)v8 + 2;
  if (v9 >= 4096) {
    // never ran
    v10 = *(_DWORD *)(v7 - 4);
    if (v7 - v10 < 4 || v7 - v10 > 35) {
      sub_421fa3();
    }
    v9 = v8 + 37;
    v7 = v10;
  }
  *(_DWORD *)(v2 - 4) = v9;
  *(_DWORD *)(v2 - 8) = v7;
  sub_41d67d(v7);
  return a1;
}


int __fastcall sub_405450(int a1, int a2, int a3)
{
  unsigned int v1;
  unsigned int v2;
  unsigned int v3;
  unsigned int v4;
  unsigned int v5;
  int v6;
  unsigned int v7;
  __int64 v8;

  *(int *)(a1 + 16) = 0;
  *(int *)(a1 + 20) = 0;
  v1 = *(_DWORD *)(a3 + 16);
  if (*(_DWORD *)(a3 + 20) >= 8) {
    // never ran
    a3 = *(int *)a3;
  }
  if (v1 > 7) {
    // never ran
    v2 = v1 | 7;
    v3 = min(v2, 0x7ffffffe);
    if (v3 + 1 <= 0x7fffffff) {
      v4 = v3 * 2;
      v5 = v4 + 2;
      if (v5 < 4096) {
        if (v5 == 0) {
          v6 = 0;
        }
        else {
          v6 = sub_41d64d();
        }
      }
      else {
        if (v4 + 37 <= v5) {
          goto LABEL_405518;
        }
        v7 = sub_41d64d();
        if (v7 == 0) {
          goto LABEL_40551d;
        }
        v6 = (int)((int)v7 + 35 & 0xffffffe0U);
        *(_DWORD *)(v6 - 4) = v7;
      }
      *(int *)a1 = v6;
      sub_41ebe0();
      *(_DWORD *)(a1 + 16) = v1;
      *(_DWORD *)(a1 + 20) = v3;
      return a1;
    }
LABEL_405518:
    sub_401350();
LABEL_40551d:
    sub_421fa3();
  }
  v8 = *(__int64 *)(a3 + 8);
  *(__int64 *)a1 = *(__int64 *)a3;
  *(__int64 *)(a1 + 8) = v8;
  *(_DWORD *)(a1 + 16) = v1;
  *(int *)(a1 + 20) = 7;
  return a1;
}


int __fastcall sub_405930(int a1, int a2, int a3, unsigned int a4)
{
  unsigned int v1;
  unsigned int v2;
  unsigned int v3;
  unsigned int v4;
  int v5;
  unsigned int v6;
  unsigned int v7;
  unsigned int v8;
  int v9;
  unsigned int v10;
  unsigned int v11;
  unsigned int v12;
  int v13;

  v1 = *(_DWORD *)(a1 + 20);
  if (v1 < a4) {
    // never ran
    if (a4 <= 0x7ffffffe) {
      v2 = a4 | 7;
      if (v2 < 0x7fffffff) {
        v3 = v1 >> 1;
        if (v1 <= 0x7ffffffe - v3) {
          v4 = v3 + v1;
          v5 = (int)max(v2, v4);
        }
        else {
          v5 = 0x7ffffffe;
        }
      }
      else {
        v5 = 0x7ffffffe;
      }
      v6 = (unsigned int)v5 + 1;
      v7 = -(unsigned int)(v6 == 0) | v6;
      if (v7 <= 0x7fffffff) {
        v8 = v7 * 2;
        if (v8 < 4096) {
          if (v8 == 0) {
            v9 = 0;
          }
          else {
            v9 = sub_41d64d();
          }
        }
        else {
          if (v8 + 35 <= v8) {
            goto LABEL_405a78;
          }
          v10 = sub_41d64d();
          if (v10 == 0) {
            goto LABEL_405a82;
          }
          v9 = (int)((int)v10 + 35 & 0xffffffe0U);
          *(_DWORD *)(v9 - 4) = v10;
        }
        *(int *)(a1 + 20) = v5;
        *(_DWORD *)(a1 + 16) = a4;
        sub_41ebe0();
        *(_WORD *)(a4 * 2 + v9) = 0;
        if (v1 >= 8) {
          v11 = *(_DWORD *)a1;
          if (v1 * 2 + 2 >= 4096) {
            v12 = *(_DWORD *)(v11 - 4);
            if (v11 - v12 < 4 || v11 - v12 > 35) {
              goto LABEL_405a82;
            }
            v11 = v12;
          }
          sub_41d67d(v11);
        }
        *(int *)a1 = v9;
        return a1;
      }
LABEL_405a78:
      sub_401350();
    }
    sub_4024f0();
LABEL_405a82:
    sub_421fa3();
  }
  if (v1 < 8) {
    // never ran
    v13 = a1;
  }
  else {
    // never ran
    v13 = *(int *)a1;
  }
  *(_DWORD *)(a1 + 16) = a4;
  sub_41f160();
  *(_WORD *)(a4 * 2 + v13) = 0;
  return a1;
}


int __fastcall sub_405cf0(int a1, int a2, unsigned int a3, int a4, int a5, int a6)
{
  unsigned int v1;
  unsigned int v2;
  unsigned int v3;
  unsigned int v4;
  unsigned int v5;
  unsigned int v6;
  int v7;
  unsigned int v8;
  unsigned int v9;
  unsigned int v10;
  int v11;
  unsigned int v12;
  int v13;
  unsigned int v14;
  unsigned int v15;

  v1 = *(_DWORD *)(a1 + 16);
  if (0x7ffffffe - v1 >= a3) {
    // never ran
    v2 = v1 + a3;
    v3 = *(_DWORD *)(a1 + 20);
    v4 = v2 | 7;
    if (v4 < 0x7fffffff) {
      v5 = v3 >> 1;
      if (v3 <= 0x7ffffffe - v5) {
        v6 = v5 + v3;
        v7 = (int)max(v4, v6);
      }
      else {
        v7 = 0x7ffffffe;
      }
    }
    else {
      v7 = 0x7ffffffe;
    }
    v8 = (unsigned int)v7 + 1;
    v9 = -(unsigned int)(v8 == 0) | v8;
    if (v9 <= 0x7fffffff) {
      v10 = v9 * 2;
      if (v10 < 4096) {
        if (v10 == 0) {
          v11 = 0;
        }
        else {
          v11 = sub_41d64d();
        }
      }
      else {
        if (v10 + 35 <= v10) {
          goto LABEL_405e60;
        }
        v12 = sub_41d64d();
        if (v12 == 0) {
          goto LABEL_405e6a;
        }
        v11 = (int)((int)v12 + 35 & 0xffffffe0U);
        *(_DWORD *)(v11 - 4) = v12;
      }
      *(_DWORD *)(a1 + 16) = v2;
      *(int *)(a1 + 20) = v7;
      v13 = v11 + (a6 + (int)v1) * 2;
      if (v3 < 8) {
        sub_41ebe0();
        sub_41ebe0();
        *(_WORD *)v13 = 0;
        *(int *)a1 = v11;
        return a1;
      }
      v14 = *(_DWORD *)a1;
      sub_41ebe0();
      sub_41ebe0();
      *(_WORD *)v13 = 0;
      if (v3 * 2 + 2 >= 4096) {
        v15 = *(_DWORD *)(v14 - 4);
        if (v14 - v15 < 4 || v14 - v15 > 35) {
          goto LABEL_405e6a;
        }
        v14 = v15;
      }
      sub_41d67d(v14);
      *(int *)a1 = v11;
      return a1;
    }
LABEL_405e60:
    sub_401350();
  }
  sub_4024f0();
LABEL_405e6a:
  sub_421fa3();
}


int __fastcall sub_4061a5(int a1)
{

  *(int *)(a1 + 8) = 0;
  *(int *)(a1 + 4) = (int)"bad allocation";
  *(int *)a1 = (int)&off_43e1f0;
  return a1;
}


int __fastcall sub_4061d8(int a1, int a2, int a3)
{

  sub_401250(a1, 0, a3);
  *(int *)a1 = (int)&off_43e218;
  return a1;
}


void __cdecl sub_406279(void)
{
  _BYTE var_10_2 [12];

  sub_4061a5(var_10_2);
  sub_41eab6(var_10_2,&byte_44d85c);
}


void __cdecl sub_406296(int a1)
{
  _BYTE var_10_2 [12];

  sub_4061d8(var_10_2, 0, a1);
  sub_41eab6(var_10_2,&byte_44d894);
}


void __cdecl sub_4062d6(int a1)
{
  _BYTE var_10_2 [12];

  sub_401420(var_10_2, 0, a1);
  sub_41eab6(var_10_2,&byte_44f0dc);
}


int __cdecl sub_406428(int a1, unsigned __int8 a2)
{
  int v1;
  unsigned __int8 v2;

  if ((char)a2 >= 0) {
    // never ran
    return 0;
  }
  if ((unsigned __int8)(a2 & 0xe0) != 192) {
    // never ran
    if ((unsigned __int8)(a2 & 0xf0) != 224) {
      if ((unsigned __int8)(a2 & 0xf8) != 240) {
        return 0x7fffffff;
      }
      v1 = 3;
      v2 = (unsigned __int8)(a2 & 7);
    }
    else {
      v1 = 2;
      v2 = (unsigned __int8)(a2 & 0xf);
    }
    *(int *)a1 = v2;
    return v1;
  }
  *(int *)a1 = (unsigned __int8)(a2 & 0x1f);
  return 1;
}


int __fastcall sub_406d79(int a1)
{

  *(int *)(a1 + 8) = 0;
  *(int *)(a1 + 4) = (int)"bad cast";
  *(int *)a1 = (int)&off_43e248;
  return a1;
}


int __cdecl sub_4072b2(int a1, int a2)
{
  int v1;
  unsigned __int8 v2;
  int v3;
  _BYTE var_48 [49];

  // right only while nothing it calls raises an exception: what it does then is not written
  if (a1 == 0 || *(int *)a1 != 0) {
    // never ran
    return 2;
  }
  v1 = sub_41d64d();
  if (v1 == 0) {
    // never ran
    v1 = 0;
    v2 = 0;
  }
  else {
    // never ran
    v3 = sub_40909d(a2);
    sub_402f10(var_48, 0, v3);
    *(int *)v1 = (int)&off_43e340;
    *(int *)(v1 + 4) = 0;
    v2 = 1;
  }
  *(int *)a1 = v1;
  if ((unsigned __int8)(v2 & 1) == 0) {
    // never ran
    return 2;
  }
  sub_402fc0(var_48);
  return 2;
}


int __cdecl sub_407380(int a1, int a2)
{
  int v1;
  unsigned __int8 v2;
  int v3;
  _BYTE var_48 [49];

  // right only while nothing it calls raises an exception: what it does then is not written
  if (a1 == 0 || *(int *)a1 != 0) {
    // never ran
    return 4;
  }
  v1 = sub_41d64d();
  if (v1 == 0) {
    // never ran
    v1 = 0;
    v2 = 0;
  }
  else {
    // never ran
    v3 = sub_40909d(a2);
    sub_402f10(var_48, 0, v3);
    *(int *)v1 = (int)&off_43e2b0;
    *(int *)(v1 + 4) = 0;
    v2 = 1;
  }
  *(int *)a1 = v1;
  if ((unsigned __int8)(v2 & 1) == 0) {
    // never ran
    return 4;
  }
  sub_402fc0(var_48);
  return 4;
}


int __cdecl sub_4073e8(int a1, int a2)
{
  int v1;
  unsigned __int8 v2;
  int v3;
  _BYTE var_48 [49];

  // right only while nothing it calls raises an exception: what it does then is not written
  if (a1 == 0 || *(int *)a1 != 0) {
    // never ran
    return 4;
  }
  v1 = sub_41d64d();
  if (v1 == 0) {
    // never ran
    v1 = 0;
    v2 = 0;
  }
  else {
    // never ran
    v3 = sub_40909d(a2);
    sub_402f10(var_48, 0, v3);
    *(int *)v1 = (int)&off_43e2ec;
    *(int *)(v1 + 4) = 0;
    v2 = 1;
  }
  *(int *)a1 = v1;
  if ((unsigned __int8)(v2 & 1) == 0) {
    // never ran
    return 4;
  }
  sub_402fc0(var_48);
  return 4;
}


int __fastcall sub_4074cb(int a1, int a2, unsigned int a3)
{
  int v1;
  int v2;
  int v3;

  v1 = *(int *)(a1 + 4);
  if (*(_DWORD *)(v1 + 12) <= a3) {
    // never ran
    v2 = 0;
  }
  else {
    // never ran
    v2 = *(int *)(*(int *)(v1 + 8) + a3 * 4);
    if (v2 != 0) {
      return v2;
    }
  }
  if (*(_BYTE *)(v1 + 20) == 0) {
    // never ran
    return v2;
  }
  v3 = sub_40a53a();
  if (*(_DWORD *)(v3 + 12) <= a3) {
    // never ran
    return 0;
  }
  return *(int *)(*(int *)(v3 + 8) + a3 * 4);
}


void __cdecl sub_408f40(void)
{
  _BYTE var_10_2 [12];

  sub_406d79(var_10_2);
  sub_41eab6(var_10_2,&byte_44dd7c);
}


int __fastcall sub_40909d(int a1)
{
  int v1;
  int v2;

  v1 = *(int *)(a1 + 4);
  if (v1 == 0) {
    // never ran
    return (int)&byte_44b79c;
  }
  v2 = *(int *)(v1 + 24);
  if (v2 != 0) {
    // never ran
    return v2;
  }
  return v1 + 28;
}


int __cdecl sub_40a50e(int a1)
{
  int v1;

  v1 = sub_41d64d();
  if (v1 == 0) {
    // never ran
    v1 = 0;
  }
  else {
    // never ran
    *(int *)v1 = dword_451650;
    *(int *)(v1 + 4) = a1;
  }
  dword_451650 = v1;
  return v1;
}


int __cdecl sub_40a53a(void)
{

  return dword_451654;
}


int __cdecl sub_40a879(int a1)
{

  return EnterCriticalSection(a1);
}


int __cdecl sub_40a887(int a1)
{

  return LeaveCriticalSection(a1);
}


int __cdecl sub_40d737(int a1, int a2)
{
  int v1;
  unsigned __int8 v2;
  int v3;
  _BYTE var_48 [49];

  // right only while nothing it calls raises an exception: what it does then is not written
  if (a1 == 0 || *(int *)a1 != 0) {
    // never ran
    return 6;
  }
  v1 = sub_41d64d();
  if (v1 == 0) {
    // never ran
    v1 = 0;
    v2 = 0;
  }
  else {
    // never ran
    v3 = sub_40909d(a2);
    sub_402f10(var_48, 0, v3);
    *(int *)v1 = (int)&off_43e9f4;
    *(int *)(v1 + 4) = 0;
    v2 = 1;
  }
  *(int *)a1 = v1;
  if ((unsigned __int8)(v2 & 1) == 0) {
    // never ran
    return 6;
  }
  sub_402fc0(var_48);
  return 6;
}


int __cdecl sub_40d79f(int a1, int a2)
{
  int v1;
  unsigned __int8 v2;
  int v3;
  _BYTE var_48 [49];

  // right only while nothing it calls raises an exception: what it does then is not written
  if (a1 == 0 || *(int *)a1 != 0) {
    // never ran
    return 6;
  }
  v1 = sub_41d64d();
  if (v1 == 0) {
    // never ran
    v1 = 0;
    v2 = 0;
  }
  else {
    // never ran
    v3 = sub_40909d(a2);
    sub_402f10(var_48, 0, v3);
    *(int *)v1 = (int)&off_43e834;
    *(int *)(v1 + 4) = 0;
    v2 = 1;
  }
  *(int *)a1 = v1;
  if ((unsigned __int8)(v2 & 1) == 0) {
    // never ran
    return 6;
  }
  sub_402fc0(var_48);
  return 6;
}


int __cdecl sub_40d807(int a1, int a2)
{
  int v1;
  unsigned __int8 v2;
  int v3;
  _BYTE var_48 [49];

  // right only while nothing it calls raises an exception: what it does then is not written
  if (a1 == 0 || *(int *)a1 != 0) {
    // never ran
    return 3;
  }
  v1 = sub_41d64d();
  if (v1 == 0) {
    // never ran
    v1 = 0;
    v2 = 0;
  }
  else {
    // never ran
    v3 = sub_40909d(a2);
    sub_402f10(var_48, 0, v3);
    *(int *)v1 = (int)&off_43ea10;
    *(int *)(v1 + 4) = 0;
    v2 = 1;
  }
  *(int *)a1 = v1;
  if ((unsigned __int8)(v2 & 1) == 0) {
    // never ran
    return 3;
  }
  sub_402fc0(var_48);
  return 3;
}


int __cdecl sub_40d86f(int a1, int a2)
{
  int v1;
  unsigned __int8 v2;
  int v3;
  _BYTE var_48 [49];

  // right only while nothing it calls raises an exception: what it does then is not written
  if (a1 == 0 || *(int *)a1 != 0) {
    // never ran
    return 3;
  }
  v1 = sub_41d64d();
  if (v1 == 0) {
    // never ran
    v1 = 0;
    v2 = 0;
  }
  else {
    // never ran
    v3 = sub_40909d(a2);
    sub_402f10(var_48, 0, v3);
    *(int *)v1 = (int)&off_43e850;
    *(int *)(v1 + 4) = 0;
    v2 = 1;
  }
  *(int *)a1 = v1;
  if ((unsigned __int8)(v2 & 1) == 0) {
    // never ran
    return 3;
  }
  sub_402fc0(var_48);
  return 3;
}


int __cdecl sub_40d8d7(int a1, int a2)
{
  int v1;
  unsigned __int8 v2;
  int v3;
  _BYTE var_48 [49];

  // right only while nothing it calls raises an exception: what it does then is not written
  if (a1 == 0 || *(int *)a1 != 0) {
    // never ran
    return 3;
  }
  v1 = sub_41d64d();
  if (v1 == 0) {
    // never ran
    v1 = 0;
    v2 = 0;
  }
  else {
    // never ran
    v3 = sub_40909d(a2);
    sub_402f10(var_48, 0, v3);
    *(int *)v1 = (int)&off_43ea28;
    *(int *)(v1 + 4) = 0;
    v2 = 1;
  }
  *(int *)a1 = v1;
  if ((unsigned __int8)(v2 & 1) == 0) {
    // never ran
    return 3;
  }
  sub_402fc0(var_48);
  return 3;
}


int __cdecl sub_40d93f(int a1, int a2)
{
  int v1;
  unsigned __int8 v2;
  int v3;
  _BYTE var_48 [49];

  // right only while nothing it calls raises an exception: what it does then is not written
  if (a1 == 0 || *(int *)a1 != 0) {
    // never ran
    return 3;
  }
  v1 = sub_41d64d();
  if (v1 == 0) {
    // never ran
    v1 = 0;
    v2 = 0;
  }
  else {
    // never ran
    v3 = sub_40909d(a2);
    sub_402f10(var_48, 0, v3);
    *(int *)v1 = (int)&off_43e868;
    *(int *)(v1 + 4) = 0;
    v2 = 1;
  }
  *(int *)a1 = v1;
  if ((unsigned __int8)(v2 & 1) == 0) {
    // never ran
    return 3;
  }
  sub_402fc0(var_48);
  return 3;
}


int __cdecl sub_40dbb9(int a1, int a2)
{
  int v1;
  unsigned __int8 v2;
  int v3;
  _BYTE var_48 [49];

  // right only while nothing it calls raises an exception: what it does then is not written
  if (a1 == 0 || *(int *)a1 != 0) {
    // never ran
    return 4;
  }
  v1 = sub_41d64d();
  if (v1 == 0) {
    // never ran
    v1 = 0;
    v2 = 0;
  }
  else {
    // never ran
    v3 = sub_40909d(a2);
    sub_402f10(var_48, 0, v3);
    *(int *)v1 = (int)&off_43e948;
    *(int *)(v1 + 4) = 0;
    v2 = 1;
  }
  *(int *)a1 = v1;
  if ((unsigned __int8)(v2 & 1) == 0) {
    // never ran
    return 4;
  }
  sub_402fc0(var_48);
  return 4;
}


int __cdecl sub_40dc21(int a1, int a2)
{
  int v1;
  unsigned __int8 v2;
  int v3;
  _BYTE var_48 [49];

  // right only while nothing it calls raises an exception: what it does then is not written
  if (a1 == 0 || *(int *)a1 != 0) {
    // never ran
    return 4;
  }
  v1 = sub_41d64d();
  if (v1 == 0) {
    // never ran
    v1 = 0;
    v2 = 0;
  }
  else {
    // never ran
    v3 = sub_40909d(a2);
    sub_402f10(var_48, 0, v3);
    *(int *)v1 = (int)&off_43e788;
    *(int *)(v1 + 4) = 0;
    v2 = 1;
  }
  *(int *)a1 = v1;
  if ((unsigned __int8)(v2 & 1) == 0) {
    // never ran
    return 4;
  }
  sub_402fc0(var_48);
  return 4;
}


int __cdecl sub_40dc89(int a1, int a2)
{
  int v1;
  unsigned __int8 v2;
  int v3;
  _BYTE var_48 [49];

  // right only while nothing it calls raises an exception: what it does then is not written
  if (a1 == 0 || *(int *)a1 != 0) {
    // never ran
    return 4;
  }
  v1 = sub_41d64d();
  if (v1 == 0) {
    // never ran
    v1 = 0;
    v2 = 0;
  }
  else {
    // never ran
    v3 = sub_40909d(a2);
    sub_402f10(var_48, 0, v3);
    *(int *)v1 = (int)&off_43e984;
    *(int *)(v1 + 4) = 0;
    v2 = 1;
  }
  *(int *)a1 = v1;
  if ((unsigned __int8)(v2 & 1) == 0) {
    // never ran
    return 4;
  }
  sub_402fc0(var_48);
  return 4;
}


int __cdecl sub_40dcf1(int a1, int a2)
{
  int v1;
  unsigned __int8 v2;
  int v3;
  _BYTE var_48 [49];

  // right only while nothing it calls raises an exception: what it does then is not written
  if (a1 == 0 || *(int *)a1 != 0) {
    // never ran
    return 4;
  }
  v1 = sub_41d64d();
  if (v1 == 0) {
    // never ran
    v1 = 0;
    v2 = 0;
  }
  else {
    // never ran
    v3 = sub_40909d(a2);
    sub_402f10(var_48, 0, v3);
    *(int *)v1 = (int)&off_43e7c4;
    *(int *)(v1 + 4) = 0;
    v2 = 1;
  }
  *(int *)a1 = v1;
  if ((unsigned __int8)(v2 & 1) == 0) {
    // never ran
    return 4;
  }
  sub_402fc0(var_48);
  return 4;
}


int __fastcall sub_418c6d(int a1, int a2, int a3)
{
  typedef struct {
    unsigned __int8 f_0;
    unsigned __int8 unknown_1[15];
    int f_10;
    int f_14;
  } LocalFrame;
  typedef struct {
    unsigned __int8 f_0;
    unsigned __int8 unknown_1[15];
    int f_10;
    int f_14;
  } LocalFrame2;
  int v1;
  int v2;
  int v3;
  int v4;
  int v5;
  int v6;
  unsigned int v7;
  int v8;
  unsigned int v9;
  unsigned int v10;
  int v11;
  unsigned int v12;
  int var_40;
  int var_3C;
  LocalFrame frame;
  LocalFrame2 frame2;

  var_3C = a3;
  v1 = *(int *)(a1 + 4);
  if (v1 == 0) {
    // never ran
    frame.f_14 = 15;
    frame.f_10 = 0;
    frame.f_0 = 0;
    v2 = (int)&frame;
    v3 = 2;
    v4 = 0;
  }
  else {
    // never ran
    v5 = *(int *)(v1 + 24);
    if (v5 == 0) {
      v5 = v1 + 28;
    }
    frame2.f_14 = 15;
    frame2.f_10 = 0;
    frame2.f_0 = 0;
    v6 = v5;
    while (true) {
      if (*(_BYTE *)v6 == 0) {
        sub_401b90(&frame2, 0, v5, v6 - v5);
        v2 = (int)&frame2;
        v3 = 0;
        v4 = 1;
        break;
      }
      v6++;
    }
  }
  sub_401a40(a3, 0, v2);
  if (v3 != 0) {
    // never ran
    v7 = (unsigned int)frame.f_14;
    if (v7 >= 16) {
      v8 = *(int *)&frame;
      v9 = v7 + 1;
      var_40 = v9;
      var_3C = v8;
      if (v9 >= 4096) {
        sub_4013f0();
        v8 = var_3C;
      }
      sub_41d67d(v8);
    }
  }
  if (v4 == 0) {
    // never ran
    return a3;
  }
  v10 = (unsigned int)frame2.f_14;
  if (v10 < 16) {
    // never ran
    return a3;
  }
  v11 = *(int *)&frame2;
  v12 = v10 + 1;
  var_3C = v12;
  var_40 = v11;
  if (v12 >= 4096) {
    // never ran
    sub_4013f0();
    v11 = var_40;
  }
  sub_41d67d(v11);
  return a3;
}


int __cdecl sub_419683(int a1, int a2)
{
  int v1;
  unsigned __int8 v2;
  int v3;
  _BYTE var_48 [49];

  // right only while nothing it calls raises an exception: what it does then is not written
  if (a1 == 0 || *(int *)a1 != 0) {
    // never ran
    return 6;
  }
  v1 = sub_41d64d();
  if (v1 == 0) {
    // never ran
    v1 = 0;
    v2 = 0;
  }
  else {
    // never ran
    v3 = sub_40909d(a2);
    sub_402f10(var_48, 0, v3);
    *(int *)v1 = (int)&off_43ed38;
    *(int *)(v1 + 4) = 0;
    v2 = 1;
  }
  *(int *)a1 = v1;
  if ((unsigned __int8)(v2 & 1) == 0) {
    // never ran
    return 6;
  }
  sub_402fc0(var_48);
  return 6;
}


int __cdecl sub_4196eb(int a1, int a2)
{
  int v1;
  unsigned __int8 v2;
  int v3;
  _BYTE var_48 [49];

  // right only while nothing it calls raises an exception: what it does then is not written
  if (a1 == 0 || *(int *)a1 != 0) {
    // never ran
    return 3;
  }
  v1 = sub_41d64d();
  if (v1 == 0) {
    // never ran
    v1 = 0;
    v2 = 0;
  }
  else {
    // never ran
    v3 = sub_40909d(a2);
    sub_402f10(var_48, 0, v3);
    *(int *)v1 = (int)&off_43ed54;
    *(int *)(v1 + 4) = 0;
    v2 = 1;
  }
  *(int *)a1 = v1;
  if ((unsigned __int8)(v2 & 1) == 0) {
    // never ran
    return 3;
  }
  sub_402fc0(var_48);
  return 3;
}


int __cdecl sub_419753(int a1, int a2)
{
  int v1;
  unsigned __int8 v2;
  int v3;
  _BYTE var_48 [49];

  // right only while nothing it calls raises an exception: what it does then is not written
  if (a1 == 0 || *(int *)a1 != 0) {
    // never ran
    return 3;
  }
  v1 = sub_41d64d();
  if (v1 == 0) {
    // never ran
    v1 = 0;
    v2 = 0;
  }
  else {
    // never ran
    v3 = sub_40909d(a2);
    sub_402f10(var_48, 0, v3);
    *(int *)v1 = (int)&off_43ed6c;
    *(int *)(v1 + 4) = 0;
    v2 = 1;
  }
  *(int *)a1 = v1;
  if ((unsigned __int8)(v2 & 1) == 0) {
    // never ran
    return 3;
  }
  sub_402fc0(var_48);
  return 3;
}


int __cdecl sub_41d180(int a1)
{
  int v1;
  int v2;
  int v3;
  int v4;

  v1 = 227;
  v2 = 0;
  while (v2 <= v1) {
    // never ran
    v3 = (v1 + v2) / 2;
    v4 = sub_41d2d4(a1,*(int *)(v3 * 8 + (int)&off_43f9d8), 85);
    if (v4 == 0) {
      return *(int *)(v3 * 8 + (int)&dword_43f9dc);
    }
    if (v4 > -1) {
      v2 = v3 + 1;
    }
    else {
      v1 = v3 - 1;
    }
  }
  return -1;
}


int __cdecl sub_41d221(int a1)
{
  int v1;

  if (a1 == 0) {
    // never ran
    return 0;
  }
  v1 = sub_41d180(a1);
  if (v1 < 0 || (unsigned int)v1 > 227) {
    // never ran
    return 0;
  }
  return *(int *)(v1 * 8 + (int)&dword_43f2b8);
}


int __cdecl sub_41d2d4(int a1, int a2, int a3)
{
  int v1;
  unsigned __int16 v2;
  unsigned __int16 v3;

  if (a3 == 0) {
    // never ran
    return 0;
  }
  v1 = a1 - a2;
  do {
    // never ran
    v2 = *(_WORD *)(v1 + a2);
    if (v2 >= 65 && v2 <= 90) {
      v2 = (unsigned __int16)(*(_WORD *)(v1 + a2) + 32);
    }
    v3 = *(_WORD *)a2;
    if (v3 >= 65 && v3 <= 90) {
      v3 += 32;
    }
    a3--;
    a2 += 2;
  } while (a3 != 0 && (v2 != 0 && v2 == v3));
  return (unsigned int)v2 - (unsigned int)v3;
}


void __cdecl sub_41d67d(int a1)
{

  sub_41df0c(a1);
  return;
}


int __cdecl sub_41d6b3(int a1)
{
  int process;

  SetUnhandledExceptionFilter(0);
  UnhandledExceptionFilter(a1);
  process = GetCurrentProcess();
  return TerminateProcess(process,-0x3ffffbf7);
}


int __cdecl sub_41d8ae(int a1, unsigned int a2)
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


int __cdecl sub_41da78(unsigned __int8 a1)
{
  int v1;
  int v2;

  v1 = sub_41e0e5();
  if (v1 == 0 || a1 != 0) {
    // never ran
    return v1;
  }
  v2 = _InterlockedExchange((int *)&unk_451b68, 0);
  return v2;
}


unsigned __int8 __cdecl sub_41da95(unsigned __int8 a1, unsigned __int8 a2)
{

  if (byte_451b6c != 0 && a2 != 0) {
    // never ran
    return 1;
  }
  sub_42b601(a1);
  sub_420765(a1);
  return 1;
}


int __cdecl sub_41daff(void)
{

  return sub_41d64d();
}


void __cdecl sub_41df0c(int a1)
{

  sub_423582(a1);
  return;
}


int __cdecl sub_41e210(void)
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


void __cdecl sub_41e2b5(void)
{

  dword_451b90 = 0;
  return;
}


int __cdecl sub_41e31b(void)
{
  unsigned int thread_id;
  unsigned int process_id;
  int var_18 [2];
  int var_10 [3];

  var_10[0] = 0;
  var_10[1] = 0;
  GetSystemTimeAsFileTime(var_10);
  var_10[2] = var_10[1] ^ var_10[0];
  thread_id = GetCurrentThreadId();
  var_10[2] ^= thread_id;
  process_id = GetCurrentProcessId();
  var_10[2] ^= process_id;
  QueryPerformanceCounter(var_18);
  return var_18[1] ^ var_18[0] ^ var_10[2] ^ (int)var_10 + 8;
}


int __cdecl sub_41e415(void)
{

  return (int)&byte_45239c;
}


int __cdecl sub_41e41b(void)
{

  return (int)&byte_452398;
}


void __cdecl sub_41e854(int a1, int a2)
{
  int v1;
  int v2;
  int v3;
  int v4;

  if (*(_BYTE *)(a1 + 4) != 0) {
    // never ran
    v1 = *(int *)a1;
    if (v1 != 0) {
      for (v2 = v1; *(_BYTE *)v2 != 0; v2++) {
      }
      v3 = v2 - v1 + 1;
      v4 = sub_42387b(v3);
      if (v4 != 0) {
        sub_42cace(v4, v3,*(int *)a1);
        *(int *)a2 = v4;
        *(_BYTE *)(a2 + 4) = 1;
        v4 = 0;
      }
      sub_423582(v4);
      return;
    }
  }
  *(int *)a2 = *(int *)a1;
  *(_BYTE *)(a2 + 4) = 0;
  return;
}


int __cdecl sub_41f83a(int a1, int a2, unsigned int a3)
{
  int v1;
  unsigned __int8 v2;
  unsigned __int8 v3;
  int v4;
  unsigned __int8 v5;
  unsigned __int8 v6;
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
  int v33;
  int v34;
  int v35;
  int v36;
  int v37;
  int v38;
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
  int v50;
  int v51;
  int v52;
  int v53;
  int v54;
  int v55;
  int v56;
  int v57;
  int v58;
  int v59;
  int v60;
  int v61;
  int v62;
  int v63;
  int v64;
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
  int v77;

  if (a3 == 0) {
    // never ran
    return 0;
  }
  if (a3 != 1) {
    // never ran
    if (a3 == 2) {
      v1 = (int)*(_BYTE *)a1 - (int)*(_BYTE *)a2;
      if (v1 == 0) {
        v2 = *(_BYTE *)(a1 + 1);
        v3 = *(_BYTE *)(a2 + 1);
        goto LABEL_420654;
      }
    }
    else {
      if (a3 != 3) {
        if (a3 == 4) {
          v4 = (int)*(_BYTE *)a1 - (int)*(_BYTE *)a2;
          if (v4 == 0) {
            v4 = (int)*(_BYTE *)(a1 + 1) - (int)*(_BYTE *)(a2 + 1);
            if (v4 == 0) {
              v4 = (int)*(_BYTE *)(a1 + 2) - (int)*(_BYTE *)(a2 + 2);
              if (v4 == 0) {
                v2 = *(_BYTE *)(a1 + 3);
                v3 = *(_BYTE *)(a2 + 3);
                goto LABEL_420654;
              }
            }
          }
          v5 = v4 == 0;
          v6 = v4 < 0;
          goto LABEL_420640;
        }
        while (a3 > 31) {
          v7 = *(int *)a1;
          if (v7 != *(int *)a2) {
            v8 = (int)(unsigned __int8)v7 - (int)*(_BYTE *)a2;
            if (v8 == 0) {
              v8 = (int)*(_BYTE *)(a1 + 1) - (int)*(_BYTE *)(a2 + 1);
              if (v8 == 0) {
                v8 = (int)*(_BYTE *)(a1 + 2) - (int)*(_BYTE *)(a2 + 2);
                if (v8 == 0) {
                  v9 = (int)*(_BYTE *)(a1 + 3) - (int)*(_BYTE *)(a2 + 3);
                  if (v9 == 0) {
                    goto LABEL_41f8d3;
                  }
                  v9 = (unsigned int)(v9 > 0) * 2 - 1;
                  goto LABEL_41f8d3;
                }
              }
            }
            v9 = (unsigned int)(v8 > 0) * 2 - 1;
LABEL_41f8d3:
            if (v9 != 0) {
              return v9;
            }
          }
          v10 = *(int *)(a1 + 4);
          if (v10 != *(int *)(a2 + 4)) {
            v11 = (int)(unsigned __int8)v10 - (int)*(_BYTE *)(a2 + 4);
            if (v11 == 0) {
              v11 = (int)*(_BYTE *)(a1 + 5) - (int)*(_BYTE *)(a2 + 5);
              if (v11 == 0) {
                v11 = (int)*(_BYTE *)(a1 + 6) - (int)*(_BYTE *)(a2 + 6);
                if (v11 == 0) {
                  v9 = (int)*(_BYTE *)(a1 + 7) - (int)*(_BYTE *)(a2 + 7);
                  if (v9 == 0) {
                    goto LABEL_41f930;
                  }
                  v9 = (unsigned int)(v9 > 0) * 2 - 1;
                  goto LABEL_41f930;
                }
              }
            }
            v9 = (unsigned int)(v11 > 0) * 2 - 1;
LABEL_41f930:
            if (v9 != 0) {
              return v9;
            }
          }
          v12 = *(int *)(a1 + 8);
          if (v12 != *(int *)(a2 + 8)) {
            v13 = (int)(unsigned __int8)v12 - (int)*(_BYTE *)(a2 + 8);
            if (v13 == 0) {
              v13 = (int)*(_BYTE *)(a1 + 9) - (int)*(_BYTE *)(a2 + 9);
              if (v13 == 0) {
                v13 = (int)*(_BYTE *)(a1 + 10) - (int)*(_BYTE *)(a2 + 10);
                if (v13 == 0) {
                  v9 = (int)*(_BYTE *)(a1 + 11) - (int)*(_BYTE *)(a2 + 11);
                  if (v9 == 0) {
                    goto LABEL_41f98d;
                  }
                  v9 = (unsigned int)(v9 > 0) * 2 - 1;
                  goto LABEL_41f98d;
                }
              }
            }
            v9 = (unsigned int)(v13 > 0) * 2 - 1;
LABEL_41f98d:
            if (v9 != 0) {
              return v9;
            }
          }
          v14 = *(int *)(a1 + 12);
          if (v14 != *(int *)(a2 + 12)) {
            v15 = (int)(unsigned __int8)v14 - (int)*(_BYTE *)(a2 + 12);
            if (v15 == 0) {
              v15 = (int)*(_BYTE *)(a1 + 13) - (int)*(_BYTE *)(a2 + 13);
              if (v15 == 0) {
                v15 = (int)*(_BYTE *)(a1 + 14) - (int)*(_BYTE *)(a2 + 14);
                if (v15 == 0) {
                  v9 = (int)*(_BYTE *)(a1 + 15) - (int)*(_BYTE *)(a2 + 15);
                  if (v9 == 0) {
                    goto LABEL_41f9ea;
                  }
                  v9 = (unsigned int)(v9 > 0) * 2 - 1;
                  goto LABEL_41f9ea;
                }
              }
            }
            v9 = (unsigned int)(v15 > 0) * 2 - 1;
LABEL_41f9ea:
            if (v9 != 0) {
              return v9;
            }
          }
          if (*(int *)(a1 + 16) != *(int *)(a2 + 16)) {
            v16 = (int)*(_BYTE *)(a1 + 16) - (int)*(_BYTE *)(a2 + 16);
            if (v16 == 0) {
              v16 = (int)*(_BYTE *)(a1 + 17) - (int)*(_BYTE *)(a2 + 17);
              if (v16 == 0) {
                v16 = (int)*(_BYTE *)(a1 + 18) - (int)*(_BYTE *)(a2 + 18);
                if (v16 == 0) {
                  v9 = (int)*(_BYTE *)(a1 + 19) - (int)*(_BYTE *)(a2 + 19);
                  if (v9 == 0) {
                    goto LABEL_41fa48;
                  }
                  v9 = (unsigned int)(v9 > 0) * 2 - 1;
                  goto LABEL_41fa48;
                }
              }
            }
            v9 = (unsigned int)(v16 > 0) * 2 - 1;
LABEL_41fa48:
            if (v9 != 0) {
              return v9;
            }
          }
          v17 = *(int *)(a1 + 20);
          if (v17 != *(int *)(a2 + 20)) {
            v18 = (int)(unsigned __int8)v17 - (int)*(_BYTE *)(a2 + 20);
            if (v18 == 0) {
              v18 = (int)*(_BYTE *)(a1 + 21) - (int)*(_BYTE *)(a2 + 21);
              if (v18 == 0) {
                v18 = (int)*(_BYTE *)(a1 + 22) - (int)*(_BYTE *)(a2 + 22);
                if (v18 == 0) {
                  v9 = (int)*(_BYTE *)(a1 + 23) - (int)*(_BYTE *)(a2 + 23);
                  if (v9 == 0) {
                    goto LABEL_41faa5;
                  }
                  v9 = (unsigned int)(v9 > 0) * 2 - 1;
                  goto LABEL_41faa5;
                }
              }
            }
            v9 = (unsigned int)(v18 > 0) * 2 - 1;
LABEL_41faa5:
            if (v9 != 0) {
              return v9;
            }
          }
          v19 = *(int *)(a1 + 24);
          if (v19 != *(int *)(a2 + 24)) {
            v20 = (int)(unsigned __int8)v19 - (int)*(_BYTE *)(a2 + 24);
            if (v20 == 0) {
              v20 = (int)*(_BYTE *)(a1 + 25) - (int)*(_BYTE *)(a2 + 25);
              if (v20 == 0) {
                v20 = (int)*(_BYTE *)(a1 + 26) - (int)*(_BYTE *)(a2 + 26);
                if (v20 == 0) {
                  v9 = (int)*(_BYTE *)(a1 + 27) - (int)*(_BYTE *)(a2 + 27);
                  if (v9 == 0) {
                    goto LABEL_41fb02;
                  }
                  v9 = (unsigned int)(v9 > 0) * 2 - 1;
                  goto LABEL_41fb02;
                }
              }
            }
            v9 = (unsigned int)(v20 > 0) * 2 - 1;
LABEL_41fb02:
            if (v9 != 0) {
              return v9;
            }
          }
          v21 = *(int *)(a1 + 28);
          if (v21 != *(int *)(a2 + 28)) {
            v22 = (int)(unsigned __int8)v21 - (int)*(_BYTE *)(a2 + 28);
            if (v22 == 0) {
              v22 = (int)*(_BYTE *)(a1 + 29) - (int)*(_BYTE *)(a2 + 29);
              if (v22 == 0) {
                v22 = (int)*(_BYTE *)(a1 + 30) - (int)*(_BYTE *)(a2 + 30);
                if (v22 == 0) {
                  v9 = (int)*(_BYTE *)(a1 + 31) - (int)*(_BYTE *)(a2 + 31);
                  if (v9 == 0) {
                    goto LABEL_41fb5f;
                  }
                  v9 = (unsigned int)(v9 > 0) * 2 - 1;
                  goto LABEL_41fb5f;
                }
              }
            }
            v9 = (unsigned int)(v22 > 0) * 2 - 1;
LABEL_41fb5f:
            if (v9 != 0) {
              return v9;
            }
          }
          a1 += 32;
          a2 += 32;
          a3 -= 32;
        }
        v23 = a1 + (int)a3;
        v24 = a2 + (int)a3;
        switch(a3) {
        case 0:
          goto LABEL_41fe07;
        case 1:
          goto LABEL_420099;
        case 2:
          goto LABEL_420348;
        case 3:
          goto LABEL_4205e8;
        case 4:
          goto LABEL_41fdae;
        case 5:
          goto LABEL_42003c;
        case 6:
          goto LABEL_4202eb;
        case 7:
          goto LABEL_42058b;
        case 8:
          goto LABEL_41fd55;
        case 9:
          goto LABEL_41ffde;
        case 10:
          goto LABEL_42028d;
        case 11:
          goto LABEL_42052e;
        case 12:
          goto LABEL_41fcf7;
        case 13:
          goto LABEL_41ff81;
        case 14:
          goto LABEL_420230;
        case 15:
          goto LABEL_4204d0;
        case 16:
          goto LABEL_41fc9a;
        case 17:
          goto LABEL_41ff24;
        case 18:
          goto LABEL_4201d3;
        case 19:
          goto LABEL_420473;
        case 20:
          goto LABEL_41fc3d;
        case 21:
          goto LABEL_41fec7;
        case 22:
          goto LABEL_420176;
        case 23:
          goto LABEL_420416;
        case 25:
          goto LABEL_41fe6a;
        case 26:
          goto LABEL_420119;
        case 27:
          goto LABEL_4203b9;
        case 28:
          v25 = *(int *)(v23 - 28);
          if (v25 == *(int *)(v24 - 28)) {
            break;
          }
          v26 = (int)(unsigned __int8)v25 - (int)*(_BYTE *)(v24 - 28);
          if (v26 == 0) {
            v26 = (int)*(_BYTE *)(v23 - 27) - (int)*(_BYTE *)(v24 - 27);
            if (v26 == 0) {
              v26 = (int)*(_BYTE *)(v23 - 26) - (int)*(_BYTE *)(v24 - 26);
              if (v26 == 0) {
                v9 = (int)*(_BYTE *)(v23 - 25) - (int)*(_BYTE *)(v24 - 25);
                if (v9 == 0) {
                  goto LABEL_41fbd8;
                }
                v9 = (unsigned int)(v9 > 0) * 2 - 1;
                goto LABEL_41fbd8;
              }
            }
          }
          v9 = (unsigned int)(v26 > 0) * 2 - 1;
LABEL_41fbd8:
          if (v9 == 0) {
            break;
          }
          return v9;
        case 29:
          v27 = *(int *)(v23 - 29);
          if (v27 == *(int *)(v24 - 29)) {
            goto LABEL_41fe6a;
          }
          v28 = (int)(unsigned __int8)v27 - (int)*(_BYTE *)(v24 - 29);
          if (v28 == 0) {
            v28 = (int)*(_BYTE *)(v23 - 28) - (int)*(_BYTE *)(v24 - 28);
            if (v28 == 0) {
              v28 = (int)*(_BYTE *)(v23 - 27) - (int)*(_BYTE *)(v24 - 27);
              if (v28 == 0) {
                v9 = (int)*(_BYTE *)(v23 - 26) - (int)*(_BYTE *)(v24 - 26);
                if (v9 == 0) {
                  goto LABEL_41fe66;
                }
                v9 = (unsigned int)(v9 > 0) * 2 - 1;
                goto LABEL_41fe66;
              }
            }
          }
          v9 = (unsigned int)(v28 > 0) * 2 - 1;
LABEL_41fe66:
          if (v9 != 0) {
            return v9;
          }
          goto LABEL_41fe6a;
        case 30:
          v29 = *(int *)(v23 - 30);
          if (v29 == *(int *)(v24 - 30)) {
            goto LABEL_420119;
          }
          v30 = (int)(unsigned __int8)v29 - (int)*(_BYTE *)(v24 - 30);
          if (v30 == 0) {
            v30 = (int)*(_BYTE *)(v23 - 29) - (int)*(_BYTE *)(v24 - 29);
            if (v30 == 0) {
              v30 = (int)*(_BYTE *)(v23 - 28) - (int)*(_BYTE *)(v24 - 28);
              if (v30 == 0) {
                v9 = (int)*(_BYTE *)(v23 - 27) - (int)*(_BYTE *)(v24 - 27);
                if (v9 == 0) {
                  goto LABEL_420111;
                }
                v9 = (unsigned int)(v9 > 0) * 2 - 1;
                goto LABEL_420111;
              }
            }
          }
          v9 = (unsigned int)(v30 > 0) * 2 - 1;
LABEL_420111:
          if (v9 != 0) {
            return v9;
          }
          goto LABEL_420119;
        case 31:
          if (*(int *)(v23 - 31) == *(int *)(v24 - 31)) {
            goto LABEL_4203b9;
          }
          v31 = (int)*(_BYTE *)(v23 - 31) - (int)*(_BYTE *)(v24 - 31);
          if (v31 == 0) {
            v31 = (int)*(_BYTE *)(v23 - 30) - (int)*(_BYTE *)(v24 - 30);
            if (v31 == 0) {
              v31 = (int)*(_BYTE *)(v23 - 29) - (int)*(_BYTE *)(v24 - 29);
              if (v31 == 0) {
                v9 = (int)*(_BYTE *)(v23 - 28) - (int)*(_BYTE *)(v24 - 28);
                if (v9 == 0) {
                  goto LABEL_4203b1;
                }
                v9 = (unsigned int)(v9 > 0) * 2 - 1;
                goto LABEL_4203b1;
              }
            }
          }
          v9 = (unsigned int)(v31 > 0) * 2 - 1;
LABEL_4203b1:
          if (v9 != 0) {
            return v9;
          }
          goto LABEL_4203b9;
        }
        v32 = *(int *)(v23 - 24);
        if (v32 != *(int *)(v24 - 24)) {
          v33 = (int)(unsigned __int8)v32 - (int)*(_BYTE *)(v24 - 24);
          if (v33 == 0) {
            v33 = (int)*(_BYTE *)(v23 - 23) - (int)*(_BYTE *)(v24 - 23);
            if (v33 == 0) {
              v33 = (int)*(_BYTE *)(v23 - 22) - (int)*(_BYTE *)(v24 - 22);
              if (v33 == 0) {
                v9 = (int)*(_BYTE *)(v23 - 21) - (int)*(_BYTE *)(v24 - 21);
                if (v9 == 0) {
                  goto LABEL_41fc35;
                }
                v9 = (unsigned int)(v9 > 0) * 2 - 1;
                goto LABEL_41fc35;
              }
            }
          }
          v9 = (unsigned int)(v33 > 0) * 2 - 1;
LABEL_41fc35:
          if (v9 != 0) {
            return v9;
          }
        }
LABEL_41fc3d:
        v34 = *(int *)(v23 - 20);
        if (v34 != *(int *)(v24 - 20)) {
          v35 = (int)(unsigned __int8)v34 - (int)*(_BYTE *)(v24 - 20);
          if (v35 == 0) {
            v35 = (int)*(_BYTE *)(v23 - 19) - (int)*(_BYTE *)(v24 - 19);
            if (v35 == 0) {
              v35 = (int)*(_BYTE *)(v23 - 18) - (int)*(_BYTE *)(v24 - 18);
              if (v35 == 0) {
                v9 = (int)*(_BYTE *)(v23 - 17) - (int)*(_BYTE *)(v24 - 17);
                if (v9 == 0) {
                  goto LABEL_41fc92;
                }
                v9 = (unsigned int)(v9 > 0) * 2 - 1;
                goto LABEL_41fc92;
              }
            }
          }
          v9 = (unsigned int)(v35 > 0) * 2 - 1;
LABEL_41fc92:
          if (v9 != 0) {
            return v9;
          }
        }
LABEL_41fc9a:
        v36 = *(int *)(v23 - 16);
        if (v36 != *(int *)(v24 - 16)) {
          v37 = (int)(unsigned __int8)v36 - (int)*(_BYTE *)(v24 - 16);
          if (v37 == 0) {
            v37 = (int)*(_BYTE *)(v23 - 15) - (int)*(_BYTE *)(v24 - 15);
            if (v37 == 0) {
              v37 = (int)*(_BYTE *)(v23 - 14) - (int)*(_BYTE *)(v24 - 14);
              if (v37 == 0) {
                v9 = (int)*(_BYTE *)(v23 - 13) - (int)*(_BYTE *)(v24 - 13);
                if (v9 == 0) {
                  goto LABEL_41fcef;
                }
                v9 = (unsigned int)(v9 > 0) * 2 - 1;
                goto LABEL_41fcef;
              }
            }
          }
          v9 = (unsigned int)(v37 > 0) * 2 - 1;
LABEL_41fcef:
          if (v9 != 0) {
            return v9;
          }
        }
LABEL_41fcf7:
        if (*(int *)(v23 - 12) != *(int *)(v24 - 12)) {
          v38 = (int)*(_BYTE *)(v23 - 12) - (int)*(_BYTE *)(v24 - 12);
          if (v38 == 0) {
            v38 = (int)*(_BYTE *)(v23 - 11) - (int)*(_BYTE *)(v24 - 11);
            if (v38 == 0) {
              v38 = (int)*(_BYTE *)(v23 - 10) - (int)*(_BYTE *)(v24 - 10);
              if (v38 == 0) {
                v9 = (int)*(_BYTE *)(v23 - 9) - (int)*(_BYTE *)(v24 - 9);
                if (v9 == 0) {
                  goto LABEL_41fd4d;
                }
                v9 = (unsigned int)(v9 > 0) * 2 - 1;
                goto LABEL_41fd4d;
              }
            }
          }
          v9 = (unsigned int)(v38 > 0) * 2 - 1;
LABEL_41fd4d:
          if (v9 != 0) {
            return v9;
          }
        }
LABEL_41fd55:
        v39 = *(int *)(v23 - 8);
        if (v39 != *(int *)(v24 - 8)) {
          v40 = (int)(unsigned __int8)v39 - (int)*(_BYTE *)(v24 - 8);
          if (v40 == 0) {
            v40 = (int)*(_BYTE *)(v23 - 7) - (int)*(_BYTE *)(v24 - 7);
            if (v40 == 0) {
              v40 = (int)*(_BYTE *)(v23 - 6) - (int)*(_BYTE *)(v24 - 6);
              if (v40 == 0) {
                v9 = (int)*(_BYTE *)(v23 - 5) - (int)*(_BYTE *)(v24 - 5);
                if (v9 == 0) {
                  goto LABEL_41fdaa;
                }
                v9 = (unsigned int)(v9 > 0) * 2 - 1;
                goto LABEL_41fdaa;
              }
            }
          }
          v9 = (unsigned int)(v40 > 0) * 2 - 1;
LABEL_41fdaa:
          if (v9 != 0) {
            return v9;
          }
        }
LABEL_41fdae:
        v41 = *(int *)(v23 - 4);
        if (v41 == *(int *)(v24 - 4)) {
          goto LABEL_41fe07;
        }
        v42 = (int)(unsigned __int8)v41 - (int)*(_BYTE *)(v24 - 4);
        if (v42 == 0) {
          v42 = (int)*(_BYTE *)(v23 - 3) - (int)*(_BYTE *)(v24 - 3);
          if (v42 == 0) {
            v42 = (int)*(_BYTE *)(v23 - 2) - (int)*(_BYTE *)(v24 - 2);
            if (v42 == 0) {
              v9 = (int)*(_BYTE *)(v23 - 1) - (int)*(_BYTE *)(v24 - 1);
              if (v9 == 0) {
                goto LABEL_41fe03;
              }
              v9 = (unsigned int)(v9 > 0) * 2 - 1;
              goto LABEL_41fe03;
            }
          }
        }
        v9 = (unsigned int)(v42 > 0) * 2 - 1;
LABEL_41fe03:
        if (v9 != 0) {
          return v9;
        }
        goto LABEL_41fe07;
LABEL_41fe6a:
        v43 = *(int *)(v23 - 25);
        if (v43 != *(int *)(v24 - 25)) {
          v44 = (int)(unsigned __int8)v43 - (int)*(_BYTE *)(v24 - 25);
          if (v44 == 0) {
            v44 = (int)*(_BYTE *)(v23 - 24) - (int)*(_BYTE *)(v24 - 24);
            if (v44 == 0) {
              v44 = (int)*(_BYTE *)(v23 - 23) - (int)*(_BYTE *)(v24 - 23);
              if (v44 == 0) {
                v9 = (int)*(_BYTE *)(v23 - 22) - (int)*(_BYTE *)(v24 - 22);
                if (v9 == 0) {
                  goto LABEL_41febf;
                }
                v9 = (unsigned int)(v9 > 0) * 2 - 1;
                goto LABEL_41febf;
              }
            }
          }
          v9 = (unsigned int)(v44 > 0) * 2 - 1;
LABEL_41febf:
          if (v9 != 0) {
            return v9;
          }
        }
LABEL_41fec7:
        v45 = *(int *)(v23 - 21);
        if (v45 != *(int *)(v24 - 21)) {
          v46 = (int)(unsigned __int8)v45 - (int)*(_BYTE *)(v24 - 21);
          if (v46 == 0) {
            v46 = (int)*(_BYTE *)(v23 - 20) - (int)*(_BYTE *)(v24 - 20);
            if (v46 == 0) {
              v46 = (int)*(_BYTE *)(v23 - 19) - (int)*(_BYTE *)(v24 - 19);
              if (v46 == 0) {
                v9 = (int)*(_BYTE *)(v23 - 18) - (int)*(_BYTE *)(v24 - 18);
                if (v9 == 0) {
                  goto LABEL_41ff1c;
                }
                v9 = (unsigned int)(v9 > 0) * 2 - 1;
                goto LABEL_41ff1c;
              }
            }
          }
          v9 = (unsigned int)(v46 > 0) * 2 - 1;
LABEL_41ff1c:
          if (v9 != 0) {
            return v9;
          }
        }
LABEL_41ff24:
        v47 = *(int *)(v23 - 17);
        if (v47 != *(int *)(v24 - 17)) {
          v48 = (int)(unsigned __int8)v47 - (int)*(_BYTE *)(v24 - 17);
          if (v48 == 0) {
            v48 = (int)*(_BYTE *)(v23 - 16) - (int)*(_BYTE *)(v24 - 16);
            if (v48 == 0) {
              v48 = (int)*(_BYTE *)(v23 - 15) - (int)*(_BYTE *)(v24 - 15);
              if (v48 == 0) {
                v9 = (int)*(_BYTE *)(v23 - 14) - (int)*(_BYTE *)(v24 - 14);
                if (v9 == 0) {
                  goto LABEL_41ff79;
                }
                v9 = (unsigned int)(v9 > 0) * 2 - 1;
                goto LABEL_41ff79;
              }
            }
          }
          v9 = (unsigned int)(v48 > 0) * 2 - 1;
LABEL_41ff79:
          if (v9 != 0) {
            return v9;
          }
        }
LABEL_41ff81:
        v49 = *(int *)(v23 - 13);
        if (v49 != *(int *)(v24 - 13)) {
          v50 = (int)(unsigned __int8)v49 - (int)*(_BYTE *)(v24 - 13);
          if (v50 == 0) {
            v50 = (int)*(_BYTE *)(v23 - 12) - (int)*(_BYTE *)(v24 - 12);
            if (v50 == 0) {
              v50 = (int)*(_BYTE *)(v23 - 11) - (int)*(_BYTE *)(v24 - 11);
              if (v50 == 0) {
                v9 = (int)*(_BYTE *)(v23 - 10) - (int)*(_BYTE *)(v24 - 10);
                if (v9 == 0) {
                  goto LABEL_41ffd6;
                }
                v9 = (unsigned int)(v9 > 0) * 2 - 1;
                goto LABEL_41ffd6;
              }
            }
          }
          v9 = (unsigned int)(v50 > 0) * 2 - 1;
LABEL_41ffd6:
          if (v9 != 0) {
            return v9;
          }
        }
LABEL_41ffde:
        if (*(int *)(v23 - 9) != *(int *)(v24 - 9)) {
          v51 = (int)*(_BYTE *)(v23 - 9) - (int)*(_BYTE *)(v24 - 9);
          if (v51 == 0) {
            v51 = (int)*(_BYTE *)(v23 - 8) - (int)*(_BYTE *)(v24 - 8);
            if (v51 == 0) {
              v51 = (int)*(_BYTE *)(v23 - 7) - (int)*(_BYTE *)(v24 - 7);
              if (v51 == 0) {
                v9 = (int)*(_BYTE *)(v23 - 6) - (int)*(_BYTE *)(v24 - 6);
                if (v9 == 0) {
                  goto LABEL_420034;
                }
                v9 = (unsigned int)(v9 > 0) * 2 - 1;
                goto LABEL_420034;
              }
            }
          }
          v9 = (unsigned int)(v51 > 0) * 2 - 1;
LABEL_420034:
          if (v9 != 0) {
            return v9;
          }
        }
LABEL_42003c:
        v52 = *(int *)(v23 - 5);
        if (v52 == *(int *)(v24 - 5)) {
          goto LABEL_420099;
        }
        v53 = (int)(unsigned __int8)v52 - (int)*(_BYTE *)(v24 - 5);
        if (v53 == 0) {
          v53 = (int)*(_BYTE *)(v23 - 4) - (int)*(_BYTE *)(v24 - 4);
          if (v53 == 0) {
            v53 = (int)*(_BYTE *)(v23 - 3) - (int)*(_BYTE *)(v24 - 3);
            if (v53 == 0) {
              v9 = (int)*(_BYTE *)(v23 - 2) - (int)*(_BYTE *)(v24 - 2);
              if (v9 == 0) {
                goto LABEL_420091;
              }
              v9 = (unsigned int)(v9 > 0) * 2 - 1;
              goto LABEL_420091;
            }
          }
        }
        v9 = (unsigned int)(v53 > 0) * 2 - 1;
LABEL_420091:
        if (v9 != 0) {
          return v9;
        }
        goto LABEL_420099;
LABEL_420119:
        v54 = *(int *)(v23 - 26);
        if (v54 != *(int *)(v24 - 26)) {
          v55 = (int)(unsigned __int8)v54 - (int)*(_BYTE *)(v24 - 26);
          if (v55 == 0) {
            v55 = (int)*(_BYTE *)(v23 - 25) - (int)*(_BYTE *)(v24 - 25);
            if (v55 == 0) {
              v55 = (int)*(_BYTE *)(v23 - 24) - (int)*(_BYTE *)(v24 - 24);
              if (v55 == 0) {
                v9 = (int)*(_BYTE *)(v23 - 23) - (int)*(_BYTE *)(v24 - 23);
                if (v9 == 0) {
                  goto LABEL_42016e;
                }
                v9 = (unsigned int)(v9 > 0) * 2 - 1;
                goto LABEL_42016e;
              }
            }
          }
          v9 = (unsigned int)(v55 > 0) * 2 - 1;
LABEL_42016e:
          if (v9 != 0) {
            return v9;
          }
        }
LABEL_420176:
        v56 = *(int *)(v23 - 22);
        if (v56 != *(int *)(v24 - 22)) {
          v57 = (int)(unsigned __int8)v56 - (int)*(_BYTE *)(v24 - 22);
          if (v57 == 0) {
            v57 = (int)*(_BYTE *)(v23 - 21) - (int)*(_BYTE *)(v24 - 21);
            if (v57 == 0) {
              v57 = (int)*(_BYTE *)(v23 - 20) - (int)*(_BYTE *)(v24 - 20);
              if (v57 == 0) {
                v9 = (int)*(_BYTE *)(v23 - 19) - (int)*(_BYTE *)(v24 - 19);
                if (v9 == 0) {
                  goto LABEL_4201cb;
                }
                v9 = (unsigned int)(v9 > 0) * 2 - 1;
                goto LABEL_4201cb;
              }
            }
          }
          v9 = (unsigned int)(v57 > 0) * 2 - 1;
LABEL_4201cb:
          if (v9 != 0) {
            return v9;
          }
        }
LABEL_4201d3:
        v58 = *(int *)(v23 - 18);
        if (v58 != *(int *)(v24 - 18)) {
          v59 = (int)(unsigned __int8)v58 - (int)*(_BYTE *)(v24 - 18);
          if (v59 == 0) {
            v59 = (int)*(_BYTE *)(v23 - 17) - (int)*(_BYTE *)(v24 - 17);
            if (v59 == 0) {
              v59 = (int)*(_BYTE *)(v23 - 16) - (int)*(_BYTE *)(v24 - 16);
              if (v59 == 0) {
                v9 = (int)*(_BYTE *)(v23 - 15) - (int)*(_BYTE *)(v24 - 15);
                if (v9 == 0) {
                  goto LABEL_420228;
                }
                v9 = (unsigned int)(v9 > 0) * 2 - 1;
                goto LABEL_420228;
              }
            }
          }
          v9 = (unsigned int)(v59 > 0) * 2 - 1;
LABEL_420228:
          if (v9 != 0) {
            return v9;
          }
        }
LABEL_420230:
        v60 = *(int *)(v23 - 14);
        if (v60 != *(int *)(v24 - 14)) {
          v61 = (int)(unsigned __int8)v60 - (int)*(_BYTE *)(v24 - 14);
          if (v61 == 0) {
            v61 = (int)*(_BYTE *)(v23 - 13) - (int)*(_BYTE *)(v24 - 13);
            if (v61 == 0) {
              v61 = (int)*(_BYTE *)(v23 - 12) - (int)*(_BYTE *)(v24 - 12);
              if (v61 == 0) {
                v9 = (int)*(_BYTE *)(v23 - 11) - (int)*(_BYTE *)(v24 - 11);
                if (v9 == 0) {
                  goto LABEL_420285;
                }
                v9 = (unsigned int)(v9 > 0) * 2 - 1;
                goto LABEL_420285;
              }
            }
          }
          v9 = (unsigned int)(v61 > 0) * 2 - 1;
LABEL_420285:
          if (v9 != 0) {
            return v9;
          }
        }
LABEL_42028d:
        if (*(int *)(v23 - 10) != *(int *)(v24 - 10)) {
          v62 = (int)*(_BYTE *)(v23 - 10) - (int)*(_BYTE *)(v24 - 10);
          if (v62 == 0) {
            v62 = (int)*(_BYTE *)(v23 - 9) - (int)*(_BYTE *)(v24 - 9);
            if (v62 == 0) {
              v62 = (int)*(_BYTE *)(v23 - 8) - (int)*(_BYTE *)(v24 - 8);
              if (v62 == 0) {
                v9 = (int)*(_BYTE *)(v23 - 7) - (int)*(_BYTE *)(v24 - 7);
                if (v9 == 0) {
                  goto LABEL_4202e3;
                }
                v9 = (unsigned int)(v9 > 0) * 2 - 1;
                goto LABEL_4202e3;
              }
            }
          }
          v9 = (unsigned int)(v62 > 0) * 2 - 1;
LABEL_4202e3:
          if (v9 != 0) {
            return v9;
          }
        }
LABEL_4202eb:
        v63 = *(int *)(v23 - 6);
        if (v63 != *(int *)(v24 - 6)) {
          v64 = (int)(unsigned __int8)v63 - (int)*(_BYTE *)(v24 - 6);
          if (v64 == 0) {
            v64 = (int)*(_BYTE *)(v23 - 5) - (int)*(_BYTE *)(v24 - 5);
            if (v64 == 0) {
              v64 = (int)*(_BYTE *)(v23 - 4) - (int)*(_BYTE *)(v24 - 4);
              if (v64 == 0) {
                v9 = (int)*(_BYTE *)(v23 - 3) - (int)*(_BYTE *)(v24 - 3);
                if (v9 == 0) {
                  goto LABEL_420340;
                }
                v9 = (unsigned int)(v9 > 0) * 2 - 1;
                goto LABEL_420340;
              }
            }
          }
          v9 = (unsigned int)(v64 > 0) * 2 - 1;
LABEL_420340:
          if (v9 != 0) {
            return v9;
          }
        }
LABEL_420348:
        if (*(_WORD *)(v23 - 2) != *(_WORD *)(v24 - 2)) {
          goto LABEL_4205f4;
        }
LABEL_41fe07:
        v9 = 0;
        return v9;
LABEL_4203b9:
        v65 = *(int *)(v23 - 27);
        if (v65 != *(int *)(v24 - 27)) {
          v66 = (int)(unsigned __int8)v65 - (int)*(_BYTE *)(v24 - 27);
          if (v66 == 0) {
            v66 = (int)*(_BYTE *)(v23 - 26) - (int)*(_BYTE *)(v24 - 26);
            if (v66 == 0) {
              v66 = (int)*(_BYTE *)(v23 - 25) - (int)*(_BYTE *)(v24 - 25);
              if (v66 == 0) {
                v9 = (int)*(_BYTE *)(v23 - 24) - (int)*(_BYTE *)(v24 - 24);
                if (v9 == 0) {
                  goto LABEL_42040e;
                }
                v9 = (unsigned int)(v9 > 0) * 2 - 1;
                goto LABEL_42040e;
              }
            }
          }
          v9 = (unsigned int)(v66 > 0) * 2 - 1;
LABEL_42040e:
          if (v9 != 0) {
            return v9;
          }
        }
LABEL_420416:
        v67 = *(int *)(v23 - 23);
        if (v67 != *(int *)(v24 - 23)) {
          v68 = (int)(unsigned __int8)v67 - (int)*(_BYTE *)(v24 - 23);
          if (v68 == 0) {
            v68 = (int)*(_BYTE *)(v23 - 22) - (int)*(_BYTE *)(v24 - 22);
            if (v68 == 0) {
              v68 = (int)*(_BYTE *)(v23 - 21) - (int)*(_BYTE *)(v24 - 21);
              if (v68 == 0) {
                v9 = (int)*(_BYTE *)(v23 - 20) - (int)*(_BYTE *)(v24 - 20);
                if (v9 == 0) {
                  goto LABEL_42046b;
                }
                v9 = (unsigned int)(v9 > 0) * 2 - 1;
                goto LABEL_42046b;
              }
            }
          }
          v9 = (unsigned int)(v68 > 0) * 2 - 1;
LABEL_42046b:
          if (v9 != 0) {
            return v9;
          }
        }
LABEL_420473:
        v69 = *(int *)(v23 - 19);
        if (v69 != *(int *)(v24 - 19)) {
          v70 = (int)(unsigned __int8)v69 - (int)*(_BYTE *)(v24 - 19);
          if (v70 == 0) {
            v70 = (int)*(_BYTE *)(v23 - 18) - (int)*(_BYTE *)(v24 - 18);
            if (v70 == 0) {
              v70 = (int)*(_BYTE *)(v23 - 17) - (int)*(_BYTE *)(v24 - 17);
              if (v70 == 0) {
                v9 = (int)*(_BYTE *)(v23 - 16) - (int)*(_BYTE *)(v24 - 16);
                if (v9 == 0) {
                  goto LABEL_4204c8;
                }
                v9 = (unsigned int)(v9 > 0) * 2 - 1;
                goto LABEL_4204c8;
              }
            }
          }
          v9 = (unsigned int)(v70 > 0) * 2 - 1;
LABEL_4204c8:
          if (v9 != 0) {
            return v9;
          }
        }
LABEL_4204d0:
        if (*(int *)(v23 - 15) != *(int *)(v24 - 15)) {
          v71 = (int)*(_BYTE *)(v23 - 15) - (int)*(_BYTE *)(v24 - 15);
          if (v71 == 0) {
            v71 = (int)*(_BYTE *)(v23 - 14) - (int)*(_BYTE *)(v24 - 14);
            if (v71 == 0) {
              v71 = (int)*(_BYTE *)(v23 - 13) - (int)*(_BYTE *)(v24 - 13);
              if (v71 == 0) {
                v9 = (int)*(_BYTE *)(v23 - 12) - (int)*(_BYTE *)(v24 - 12);
                if (v9 == 0) {
                  goto LABEL_420526;
                }
                v9 = (unsigned int)(v9 > 0) * 2 - 1;
                goto LABEL_420526;
              }
            }
          }
          v9 = (unsigned int)(v71 > 0) * 2 - 1;
LABEL_420526:
          if (v9 != 0) {
            return v9;
          }
        }
LABEL_42052e:
        v72 = *(int *)(v23 - 11);
        if (v72 != *(int *)(v24 - 11)) {
          v73 = (int)(unsigned __int8)v72 - (int)*(_BYTE *)(v24 - 11);
          if (v73 == 0) {
            v73 = (int)*(_BYTE *)(v23 - 10) - (int)*(_BYTE *)(v24 - 10);
            if (v73 == 0) {
              v73 = (int)*(_BYTE *)(v23 - 9) - (int)*(_BYTE *)(v24 - 9);
              if (v73 == 0) {
                v9 = (int)*(_BYTE *)(v23 - 8) - (int)*(_BYTE *)(v24 - 8);
                if (v9 == 0) {
                  goto LABEL_420583;
                }
                v9 = (unsigned int)(v9 > 0) * 2 - 1;
                goto LABEL_420583;
              }
            }
          }
          v9 = (unsigned int)(v73 > 0) * 2 - 1;
LABEL_420583:
          if (v9 != 0) {
            return v9;
          }
        }
LABEL_42058b:
        v74 = *(int *)(v23 - 7);
        if (v74 != *(int *)(v24 - 7)) {
          v75 = (int)(unsigned __int8)v74 - (int)*(_BYTE *)(v24 - 7);
          if (v75 == 0) {
            v75 = (int)*(_BYTE *)(v23 - 6) - (int)*(_BYTE *)(v24 - 6);
            if (v75 == 0) {
              v75 = (int)*(_BYTE *)(v23 - 5) - (int)*(_BYTE *)(v24 - 5);
              if (v75 == 0) {
                v9 = (int)*(_BYTE *)(v23 - 4) - (int)*(_BYTE *)(v24 - 4);
                if (v9 == 0) {
                  goto LABEL_4205e0;
                }
                v9 = (unsigned int)(v9 > 0) * 2 - 1;
                goto LABEL_4205e0;
              }
            }
          }
          v9 = (unsigned int)(v75 > 0) * 2 - 1;
LABEL_4205e0:
          if (v9 != 0) {
            return v9;
          }
        }
LABEL_4205e8:
        v76 = (int)*(_BYTE *)(v23 - 3) - (int)*(_BYTE *)(v24 - 3);
        if (v76 != 0) {
          v9 = (unsigned int)(v76 > 0) * 2 - 1;
          return v9;
        }
LABEL_4205f4:
        v76 = (int)*(_BYTE *)(v23 - 2) - (int)*(_BYTE *)(v24 - 2);
        if (v76 != 0) {
          v9 = (unsigned int)(v76 > 0) * 2 - 1;
          return v9;
        }
LABEL_420099:
        v9 = (int)*(_BYTE *)(v23 - 1) - (int)*(_BYTE *)(v24 - 1);
        if (v9 == 0) {
          return v9;
        }
        v9 = (unsigned int)(v9 > 0) * 2 - 1;
        return v9;
      }
      v1 = (int)*(_BYTE *)a1 - (int)*(_BYTE *)a2;
      if (v1 == 0) {
        v1 = (int)*(_BYTE *)(a1 + 1) - (int)*(_BYTE *)(a2 + 1);
        if (v1 == 0) {
          v2 = *(_BYTE *)(a1 + 2);
          v3 = *(_BYTE *)(a2 + 2);
          goto LABEL_420654;
        }
      }
    }
    v5 = v1 == 0;
    v6 = v1 < 0;
LABEL_420640:
    v77 = (unsigned int)((unsigned __int8)(v5 | (char)(v6 != 0)) == 0) * 2 - 1;
    return v77;
  }
  v2 = *(_BYTE *)a1;
  v3 = *(_BYTE *)a2;
LABEL_420654:
  v77 = (int)v2 - (int)v3;
  if (v77 != 0) {
    // never ran
    v77 = (unsigned int)(v77 > 0) * 2 - 1;
  }
  return v77;
}


unsigned __int8 __cdecl sub_420765(unsigned __int8 a1)
{

  if (a1 != 0) {
    // never ran
    return 1;
  }
  sub_420a49();
  sub_421885();
  return 1;
}


int __cdecl sub_420a49(void)
{
  int v1;
  int v2;

  v1 = dword_450040;
  if (v1 == -1) {
    // never ran
    return (unsigned int)v1 & 0xffffff00U | (unsigned int)1;
  }
  v2 = sub_421b45(v1);
  dword_450040 = -1;
  return (unsigned int)v2 & 0xffffff00U | (unsigned int)1;
}


unsigned __int8 __cdecl sub_421885(void)
{
  unsigned int count;
  int v2;
  unsigned int index;

  count = (*(_DWORD *)&dword_451bf0);
  if (count == 0) {
    // never ran
    return 1;
  }
  v2 = (int)count * 24;
  for (index = 0; index < count; index++) {
    // never ran
    DeleteCriticalSection(v2 + index * -24 + (int)&byte_451bc0);
    (*(_DWORD *)&dword_451bf0)--;
  }
  return 1;
}


int __cdecl sub_421b45(int a1)
{
  int v1;

  v1 = sub_421ac1(1,"FlsFree",&byte_441de0,&byte_441de8);
  if (v1 == 0) {
    // never ran
    return TlsFree(a1);
  }
  sub_41de21();
  return (int)(*(unsigned __int64 (__fastcall *)(int, int, int))v1)(v1, 0, a1);
}


int __cdecl sub_421f18(int a1, int a2, int a3, int a4, int a5)
{
  int v1;
  int v2;
  unsigned int v3;

  v1 = sub_42d92d();
  if (v1 != 0) {
    // never ran
    v2 = *(int *)(v1 + 860);
    if (v2 != 0) {
      sub_41de21();
      return (int)(*(code *)v2)(a1, a2, a3, a4, a5);
    }
  }
  v3 = (*(_DWORD *)&dword_450010);
  v2 = (int)((v3 ^ (*(_DWORD *)&dword_451c50)) << 32 - (unsigned __int8)(v3 & 0x1f) | (v3 ^ (*(_DWORD *)&dword_451c50)) >> (unsigned __int8)(v3 & 0x1f));
  if (v2 == 0) {
    // never ran
    sub_421fc0();
  }
  sub_41de21();
  return (int)(*(code *)v2)(a1, a2, a3, a4, a5);
}


int __cdecl sub_421f93(void)
{

  return sub_421f18(0, 0, 0, 0, 0);
}


void __cdecl sub_421fa3(void)
{

  sub_421f18(0, 0, 0, 0, 0);
  sub_421fc0();
}


int __cdecl sub_421fc0(void)
{
  int v1;
  int process;

  v1 = IsProcessorFeaturePresent(23);
  if (v1 != 0) {
    // never ran
    __fastfail(5);
  }
  sub_421dce();
  process = GetCurrentProcess();
  return TerminateProcess(process,-0x3ffffbe9);
}


double __cdecl sub_422027(int a1)
{
  __int64 v1;
  __int64 v2;
  double v3;
  double v4;
  _BYTE auStack_res4 [4];

  // right only while the processor computes with 53 bits, as Windows starts a program: its floating point numbers are written as double
  *(int *)auStack_res4 = a1;
  v1 = sub_42da20(auStack_res4, 1);
  if ((short)v1 < 1 || (short)v1 > 2) {
    // never ran
    v2 = sub_42da20(auStack_res4, 0);
    if ((unsigned __int16)v2 != 0) {
      v3 = (double)*(float *)auStack_res4;
      if (*(short *)((int)auStack_res4 + 2) > -1) {
        v4 = v3 + 1.0;
      }
      else {
        v4 = v3 - 1.0;
      }
      *(float *)auStack_res4 = (float)v4;
    }
  }
  return (double)*(float *)auStack_res4;
}


unsigned __int8 __fastcall sub_4232b2(int a1)
{
  int v1;

  if (*(int *)a1 != 0) {
    // never ran
    return 1;
  }
  v1 = sub_4238ff();
  *(int *)v1 = 22;
  sub_421f93();
  return 0;
}


int __cdecl sub_423886(unsigned int a1)
{
  unsigned int v1;

  for (v1 = 0; v1 < 44; v1++) {
    // never ran
    if (a1 == *(int *)(v1 * 8 + (int)&dword_441e80)) {
      return *(int *)(v1 * 8 + (int)&unk_441e84);
    }
  }
  if (a1 < 19 || a1 > 36) {
    // never ran
    return (-(unsigned int)(a1 < 188 || a1 > 202) & 0xe) + 8;
  }
  return 13;
}


int __cdecl sub_4238c9(int a1)
{
  int v1;
  int v2;
  int v3;

  v1 = sub_4238ec();
  *(int *)v1 = a1;
  v2 = sub_423886(a1);
  v3 = sub_4238ff();
  *(int *)v3 = v2;
  return v3;
}


int __cdecl sub_4238ec(void)
{
  int v1;

  v1 = sub_42d92d();
  if (v1 != 0) {
    // never ran
    return v1 + 20;
  }
  return (int)&byte_450064;
}


int __cdecl sub_4238ff(void)
{
  int v1;

  v1 = sub_42d92d();
  if (v1 != 0) {
    // never ran
    return v1 + 16;
  }
  return (int)&byte_450060;
}


int __fastcall sub_42719d(int a1, int a2, unsigned __int16 a3)
{
  int v1;
  int v2;

  v1 = *(int *)a1 - 2;
  *(int *)a1 = v1;
  if (a3 == 0 || *(_WORD *)v1 == a3) {
    // never ran
    return v1;
  }
  v2 = sub_4238ff();
  *(int *)v2 = 22;
  return sub_421f93();
}


int __cdecl sub_4271cb(int a1, unsigned __int8 a2, unsigned int a3, int a4)
{
  int v1;

  if (a4 == 0) {
    // never ran
    v1 = sub_427d0b(a1);
  }
  else {
    // never ran
    v1 = *(int *)*(int *)a4;
  }
  return *(_WORD *)(v1 + (unsigned int)a2 * 2) & a3;
}


int __cdecl sub_4271f1(int a1, int a2, int a3)
{

  if (a3 == 0 || *(int *)(*(int *)a3 + 4) < 2) {
    // never ran
    return sub_4271cb(a3,(unsigned __int8)a1, a2, a3);
  }
  return sub_43043c(a1, a2, a3);
}


int __cdecl sub_427ec9(int a1)
{
  int v1;
  int v2;
  int v3;
  int v4;

  if (a1 == 0) {
    // never ran
    return 0;
  }
  v1 = a1;
  while (*(_WORD *)v1 != 0) {
    // never ran
    v1 += 2;
  }
  v2 = v1 - a1 >> 1;
  v3 = sub_42387b(v2 * 2 + 2);
  if (v3 == 0) {
    // never ran
    return v3;
  }
  v4 = sub_42a2ce(v3, v2 + 1, a1);
  if (v4 != 0) {
    // never ran
    sub_421fc0();
  }
  return v3;
}


void __fastcall sub_428074(int a1)
{

  if (*(_BYTE *)(a1 + 20) == 0) {
    // never ran
    return;
  }
  sub_42daef(*(int *)(a1 + 8));
  *(_BYTE *)(a1 + 20) = 0;
  return;
}


int __fastcall sub_42808e(int a1, int a2, int a3)
{
  int v1;

  if (*(_BYTE *)(a1 + 20) != 0) {
    // never ran
    *(_BYTE *)(a1 + 20) = 0;
  }
  v1 = sub_4238ff();
  *(int *)v1 = 34;
  *(int *)(a1 + 12) = 0;
  *(_BYTE *)(a1 + 20) = 0;
  return 34;
}


int __fastcall sub_4280b5(int a1, int a2, int a3)
{
  int v1;

  sub_428074(a1);
  v1 = sub_4280f4(a1 + 8, a3 * 2);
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


int __cdecl sub_4280f4(int a1, int a2)
{
  int v1;

  v1 = sub_42db29(a2);
  *(int *)a1 = v1;
  return (-(unsigned int)(v1 != 0) & 0xfffffff4U) + 12;
}


int __cdecl sub_42a0be(int a1, int a2, int a3)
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

  sub_42257d(&frame, 0, a3);
  if ((unsigned int)a1 > 255) {
    // never ran
    frame3.f_0 = 0;
    frame3.f_2 = 0;
    if (*(int *)(frame.f_4 + 4) >= 2) {
      v1 = a1 >> 8;
      frame.f_10 = v1;
      v2 = sub_42ebf3((unsigned __int8)v1,(int)&frame + 4);
      if (v2 != 0) {
        *(_BYTE *)&frame3 = (unsigned __int8)frame.f_10;
        *(_WORD *)((int)&frame3 + 1) = (unsigned __int8)a1;
        v3 = 2;
        goto LABEL_42a17e;
      }
    }
    v4 = sub_4238ff();
    *(int *)v4 = 42;
    frame3.f_0 = (unsigned __int8)a1;
    v3 = 1;
LABEL_42a17e:
    *(_WORD *)&frame2 = 0;
    frame2.f_2 = 0;
    v5 = frame.f_4;
    v6 = sub_432155((int)&frame + 4,*(int *)(v5 + 168), a2,&frame3, v3,&frame2, 3,*(int *)(v5 + 8), 1);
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
    v13 = sub_42a208(a1,(int)&frame + 4);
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


int __cdecl sub_42a208(int a1, int a2)
{
  int v1;

  v1 = sub_4271f1(a1, 1, a2);
  return (unsigned int)v1 & 0xffffff00U | (unsigned int)(unsigned __int8)(v1 != 0);
}


int __cdecl sub_42a224(int a1, int a2)
{

  return sub_42a0be(a1, 256, a2);
}


void __cdecl sub_42a26e(void)
{
  int v1;
  int v2;

  v1 = sub_4329ae();
  if (v1 != 0) {
    // never ran
    sub_4329fe();
  }
  if ((unsigned __int8)(byte_4500d8 & 2) != 0) {
    // never ran
    v2 = IsProcessorFeaturePresent(23);
    if (v2 != 0) {
      __fastfail(7);
    }
    sub_421dce();
  }
  sub_42aae3(3);
}


int __cdecl sub_42a454(int a1, unsigned int a2)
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

  v1 = dword_451b88;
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


int __cdecl sub_42a613(int a1)
{
  int v1;
  int v2;

  v1 = sub_42a657();
  if (v1 != 0) {
    // never ran
    sub_41de21();
    v2 = (int)(*(code *)v1)(a1);
    if (v2 != 0) {
      return 1;
    }
  }
  return 0;
}


int __cdecl sub_42a657(void)
{
  unsigned int v1;
  unsigned int v2;

  // right only while nothing it calls raises an exception: what it does then is not written
  sub_423953(0);
  v1 = (*(_DWORD *)&dword_450010);
  v2 = (*(_DWORD *)&dword_451db4);
  sub_42a6a0();
  return (v1 ^ v2) << 32 - (unsigned __int8)(v1 & 0x1f) | (v1 ^ v2) >> (unsigned __int8)(v1 & 0x1f);
}


int __cdecl sub_42a6a0(void)
{

  return sub_42399b(0);
}


int __cdecl sub_42a846(int a1)
{

  return sub_42399b(*(int *)*(int *)(a1 + 16));
}


int __cdecl sub_42a960(int a1, int a2, int a3)
{
  int v1;
  int v2;
  int var_1C_1 [3];
  int var_10_1;
  int var_C_1;
  unsigned __int8 var_5_1;
  int auStack_res8 [2];

  auStack_res8[0] = a2;
  auStack_res8[1] = a3;
  if (a3 == 0) {
    // never ran
    v1 = sub_42aa08();
    if ((unsigned __int8)v1 != 0) {
      sub_42aa4c(a1);
    }
  }
  var_5_1 = 0;
  var_1C_1[0] = (int)auStack_res8;
  var_1C_1[1] = (int)auStack_res8 + 4;
  var_1C_1[2] = (int)&var_5_1;
  var_C_1 = 2;
  var_10_1 = 2;
  v2 = sub_42a80f(&var_10_1, var_1C_1,&var_C_1);
  if (auStack_res8[1] == 0) {
    // never ran
    sub_42a9c6(a1);
  }
  return v2;
}


void __cdecl sub_42a9c6(int a1)
{
  int v1;
  int process;

  v1 = sub_432c00();
  if (v1 != 1 && (*(int *)(__readfsdword(48) + 104) & 0x100) == 0) {
    // never ran
    process = GetCurrentProcess();
    TerminateProcess(process, a1);
  }
  sub_42aa4c(a1);
  ExitProcess(a1);
}


int __cdecl sub_42aa08(void)
{
  int module;
  int v2;
  int v3;

  module = GetModuleHandleW(0);
  if (module == 0) {
    // never ran
    return (unsigned int)module & 0xffffff00U | (unsigned int)0;
  }
  if (*(_WORD *)module != 23117) {
    // never ran
    return 0x5a00;
  }
  v2 = *(int *)(module + 60) + module;
  if (*(int *)v2 != 17744 || (*(_WORD *)(v2 + 24) != 267 || *(_DWORD *)(v2 + 116) < 15)) {
    // never ran
    return (unsigned int)v2 & 0xffffff00U | (unsigned int)0;
  }
  v3 = (int)((unsigned int)v2 & 0xffffff00U | (unsigned int)(unsigned __int8)(*(int *)(v2 + 232) != 0));
  return v3;
}


int __cdecl sub_42aa4c(int a1)
{
  int procedure_address;
  int v2;
  int var_C_1;

  var_C_1 = 0;
  procedure_address = GetModuleHandleExW(0,&byte_443424,&var_C_1);
  if (procedure_address != 0) {
    // never ran
    procedure_address = GetProcAddress(var_C_1,"CorExitProcess");
    if (procedure_address != 0) {
      sub_41de21();
      procedure_address = (int)(*(unsigned __int64 (__fastcall *)(int, int, int))procedure_address)(procedure_address, 0, a1);
    }
  }
  v2 = var_C_1;
  if (v2 == 0) {
    // never ran
    return procedure_address;
  }
  return FreeLibrary(v2);
}


int __cdecl sub_42aad4(void)
{

  return sub_42a960(0, 0, 1);
}


int __cdecl sub_42aae3(int a1)
{

  return sub_42a960(a1, 2, 0);
}


int __cdecl sub_42ab31(int a1)
{

  return sub_42a960(a1, 0, 0);
}


int __cdecl sub_42ae52(void)
{
  int v1;
  int v2;
  int v3;

  v1 = dword_451ed0;
  if (v1 != 0) {
    // never ran
    return v1;
  }
  if (dword_451ed4 == 0) {
    // never ran
    return 0;
  }
  v2 = sub_42ae7e();
  if (v2 != 0) {
    // never ran
    v3 = sub_42afd2();
    if (v3 != 0) {
      return 0;
    }
  }
  return dword_451ed0;
}


int __cdecl sub_42ae7e(void)
{
  int v1;
  int v2;
  int v3;

  if (dword_451ed0 != 0) {
    // never ran
    return 0;
  }
  sub_4336ac();
  v1 = sub_4339aa();
  if (v1 != 0) {
    v2 = sub_42aed1(v1);
    if (v2 != 0) {
      dword_451edc = v2;
      dword_451ed0 = v2;
      v3 = 0;
    }
    else {
      // never ran
      v3 = -1;
    }
    sub_42daef(0);
  }
  else {
    // never ran
    v3 = -1;
  }
  sub_42daef(v1);
  return v3;
}


void __cdecl sub_42afa3(int a1)
{
  int v1;

  if (a1 == 0) {
    // never ran
    return;
  }
  for (v1 = a1; *(int *)v1 != 0; v1 += 4) {
    // never ran
    sub_42daef(*(int *)v1);
  }
  sub_42daef(a1);
  return;
}


int __cdecl sub_42afd2(void)
{
  int v1;
  int v2;
  int v3;
  int v4;

  v1 = dword_451ed4;
  if (v1 == 0) {
    // never ran
    return -1;
  }
  while (true) {
    // never ran
    if (*(int *)v1 == 0) {
      return 0;
    }
    v2 = sub_4321a0(0, 0,*(int *)v1,-1, 0, 0, 0, 0);
    if (v2 != 0) {
      v3 = sub_43030b(v2, 1);
      if (v3 == 0) {
        break;
      }
      v4 = sub_4321a0(0, 0,*(int *)v1,-1, v3, v2, 0, 0);
      if (v4 == 0) {
        break;
      }
      sub_433d91(v3, 0);
      sub_42daef(0);
      v1 += 4;
      continue;
    }
    return -1;
  }
  sub_42daef(v3);
  return -1;
}


int __cdecl sub_42b0d0(void)
{

  return sub_42ae52();
}


int __cdecl sub_42b10c(void)
{
  int v1;
  int v2;

  v1 = dword_451edc;
  if (v1 != 0) {
    // never ran
    return v1;
  }
  v2 = sub_42ae52();
  dword_451edc = v2;
  return v2;
}


int __cdecl sub_42b16a(int a1)
{

  return sub_42399b(*(int *)*(int *)(a1 + 16));
}


int __fastcall sub_42b308(int a1)
{
  int v1;
  unsigned int v2;
  unsigned __int8 v3;
  unsigned int v4;
  unsigned int v5;
  int v6;
  int v7;
  unsigned int v8;
  unsigned __int8 v9;
  int v10;
  int v11;
  int v12;
  int v13;

  v1 = *(int *)*(int *)a1;
  if (v1 == 0) {
    // never ran
    return -1;
  }
  v2 = (*(_DWORD *)&dword_450010);
  v3 = (unsigned __int8)(v2 & 0x1f);
  v4 = (*(_DWORD *)v1 ^ v2) << 32 - v3 | (*(_DWORD *)v1 ^ v2) >> v3;
  v5 = (*(_DWORD *)(v1 + 4) ^ v2) << 32 - v3 | (*(_DWORD *)(v1 + 4) ^ v2) >> v3;
  if (v4 != 0 && v4 != -1) {
    // never ran
    v6 = (int)(0 << 32 - (unsigned __int8)(-(unsigned __int8)v2 & 0x1f) | 0 >> (unsigned __int8)(-(unsigned __int8)v2 & 0x1f)) ^ (int)v2;
    v7 = v5;
    while (true) {
      v5 -= 4;
      if (v5 < v4) {
        break;
      }
      v8 = *(_DWORD *)v5;
      if (v8 != v6) {
        *(int *)v5 = v6;
        sub_41de21();
        (*(code *)((v8 ^ v2) << 32 - (unsigned __int8)(v3 & 0x1f) | (v8 ^ v2) >> (unsigned __int8)(v3 & 0x1f)))();
        v2 = (*(_DWORD *)&dword_450010);
        v9 = (unsigned __int8)(v2 & 0x1f);
        v10 = *(int *)*(int *)a1;
        v11 = (int)((*(_DWORD *)v10 ^ v2) << 32 - v9 | (*(_DWORD *)v10 ^ v2) >> v9);
        v12 = (int)((*(_DWORD *)(v10 + 4) ^ v2) << 32 - v9 | (*(_DWORD *)(v10 + 4) ^ v2) >> v9);
        if (v11 == v4) {
          v3 = (unsigned __int8)(v2 & 0x1f);
          if (v12 == v7) {
            continue;
          }
        }
        v5 = v12;
        v4 = v11;
        v7 = v12;
        v3 = (unsigned __int8)(v2 & 0x1f);
      }
    }
    if (v4 != -1) {
      sub_42daef(v4);
      v2 = (*(_DWORD *)&dword_450010);
    }
    v13 = (int)(0 << 32 - (unsigned __int8)(-(unsigned __int8)v2 & 0x1f) | 0 >> (unsigned __int8)(-(unsigned __int8)v2 & 0x1f)) ^ (int)v2;
    *(int *)*(int *)*(int *)a1 = v13;
    *(int *)(*(int *)*(int *)a1 + 4) = v13;
    *(int *)(*(int *)*(int *)a1 + 8) = v13;
  }
  return 0;
}


int __cdecl sub_42b442(int a1)
{
  int var_14_2;
  int var_10_1;
  int var_C_1;
  int local_res4;

  local_res4 = a1;
  var_10_1 = (int)&local_res4;
  var_C_1 = 2;
  var_14_2 = 2;
  return sub_42b125(&var_14_2,&var_10_1,&var_C_1);
}


void __cdecl sub_42b601(unsigned __int8 a1)
{

  if (a1 == 0) {
    // never ran
    sub_433eb2();
    return;
  }
  if (dword_451f30 == 0) {
    // never ran
    return;
  }
  sub_43416b();
  return;
}


int __cdecl sub_42b646(void)
{
  unsigned int v1;
  int v2;
  int v3;

  v1 = (*(_DWORD *)&dword_450010);
  v2 = (int)((v1 ^ (*(_DWORD *)&dword_451efc)) << 32 - (unsigned __int8)(v1 & 0x1f) | (v1 ^ (*(_DWORD *)&dword_451efc)) >> (unsigned __int8)(v1 & 0x1f));
  v3 = (int)((unsigned int)v2 & 0xffffff00U | (unsigned int)(unsigned __int8)(v2 != 0));
  return v3;
}


int __cdecl sub_42b66d(int a1)
{
  unsigned int v1;
  int v2;

  v1 = (*(_DWORD *)&dword_450010);
  v2 = (int)((v1 ^ (*(_DWORD *)&dword_451efc)) << 32 - (unsigned __int8)(v1 & 0x1f) | (v1 ^ (*(_DWORD *)&dword_451efc)) >> (unsigned __int8)(v1 & 0x1f));
  if (v2 == 0) {
    // never ran
    return 0;
  }
  sub_41de21();
  return (int)(*(code *)v2)(a1);
}


int __cdecl sub_42b7c2(void)
{

  return (int)&dword_451f00;
}


int __cdecl sub_42b7c8(void)
{

  return (int)&dword_451f04;
}


int __cdecl sub_42ba1a(int a1)
{
  unsigned int v1;
  int v2;
  int v3;
  int v4;

  if (a1 == 0) {
    // never ran
    return 0;
  }
  v1 = sub_42a454(a1, 85);
  if (v1 >= 85) {
    // never ran
    return 0;
  }
  v2 = sub_42db29(v1 * 2 + 2);
  if (v2 != 0) {
    // never ran
    v3 = (int)v1 + 1;
    v4 = sub_434240(v2, v3, a1, v3);
    if (v4 != 0) {
      sub_421fc0();
    }
  }
  return v2;
}


int __cdecl sub_42ba80(void)
{
  int v1;

  v1 = _InterlockedExchange((int *)&unk_451f18, 1);
  return v1;
}


void __cdecl sub_42bab4(int a1, int a2, int a3)
{
  int v1;
  int v2;
  int v3;

  v1 = sub_42a2ce(a1, a2, a3);
  if (v1 != 0) {
    // never ran
    sub_421fc0();
  }
  v2 = a3 + 128;
  if (*(_WORD *)v2 != 0) {
    // never ran
    sub_42c0df(a1, a2, 2,&byte_443648, v2, 0);
  }
  v3 = a3 + 256;
  if (*(_WORD *)v3 == 0) {
    // never ran
    return;
  }
  sub_42c0df(a1, a2, 2,&byte_44364c, v3, 0);
  return;
}


int __cdecl sub_42bb24(int a1, int a2)
{
  unsigned __int16 v1;
  int v2;
  int v3;
  int v4;
  unsigned int v5;
  int v6;
  unsigned __int16 v7;
  int v8;
  int v9;
  int v10;
  int v11;
  unsigned __int16 v12;

  sub_41f6e0(a1, a1, 0, 458);
  v1 = *(_WORD *)a2;
  if (v1 != 0) {
    // never ran
    if (v1 == 46) {
      v2 = a2 + 2;
      if (*(_WORD *)v2 != 0) {
        v3 = sub_434240(a1 + 256, 16, v2, 15);
        if (v3 != 0) {
          goto LABEL_42bc6b;
        }
        *(_WORD *)(a1 + 286) = 0;
        return 0;
      }
    }
    v4 = 0;
    while (true) {
      v5 = sub_435015(a2,&byte_443640);
      if (v5 == 0) {
        break;
      }
      v6 = a2 + (int)v5 * 2;
      v7 = *(_WORD *)v6;
      if (v4 != 0) {
        if (v4 != 1) {
          if (v4 != 2 || (v5 > 15 || v7 != 0 && v7 != 44)) {
            break;
          }
          v8 = a1 + 256;
          v9 = 16;
        }
        else {
          if (v5 > 63 || v7 == 95) {
            break;
          }
          v8 = a1 + 128;
          v9 = 64;
        }
        v10 = sub_434240(v8, v9, a2, v5);
        if (v10 == 0) {
          goto LABEL_42bc39;
        }
      }
      else {
        if (v5 > 63) {
          break;
        }
        v11 = sub_434240(a1, 64, a2, v5);
        if (v11 == 0) {
          if (v7 != 46) {
            goto LABEL_42bc39;
          }
          v12 = *(_WORD *)(v6 + 2);
          if (v12 == 117) {
            v4 = 1;
            goto LABEL_42bc51;
          }
          if (v12 != 85) {
            break;
          }
          v4 = 1;
          goto LABEL_42bc3c;
        }
      }
      goto LABEL_42bc6b;
LABEL_42bc39:
LABEL_42bc3c:
      if (v7 == 44 || v7 == 0) {
        return 0;
      }
LABEL_42bc51:
      a2 = v6 + 2;
      v4++;
    }
    return -1;
LABEL_42bc6b:
    sub_421fc0();
  }
  return 0;
}


int __cdecl sub_42c62e(int a1, int a2, int a3)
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
  unsigned __int16 v10;
  unsigned __int16 v11;
  unsigned __int8 v12;
  int v13;
  int v14;
  int v15;
  int v16;
  int v17;
  int v18;
  int v19;
  int v20;
  int v21;
  unsigned __int16 v22;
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
  int v33;
  int v34;
  int v35;
  int v36;
  unsigned int v37;
  int v38;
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
  int v50;
  int v51;
  int v52;
  int v53;
  int v54;
  int v55;
  int v56;
  _BYTE var_310 [776];

  *(int *)((int)var_310 + 0x30) = a2;
  v1 = sub_42d7dc();
  *(int *)((int)var_310 + 0x3c) = v1 + 632;
  *(int *)((int)var_310 + 0x18) = (int)var_310 + 0x48;
  *(int *)((int)var_310 + 0x14) = 85;
  *(int *)((int)var_310 + 0x10) = (int)var_310 + 0x54;
  *(int *)((int)var_310 + 0xc) = 131;
  *(int *)((int)var_310 + 8) = (int)var_310 + 0x200;
  *(int *)((int)var_310 + 4) = a3;
  v2 = sub_42bd02(a3,(int)var_310 + 0x200, 131,(int)var_310 + 0x54, 85,(int)var_310 + 0x48);
  if (v2 != 0) {
    // never ran
    v3 = a2 + 2 << 4;
    *(int *)((int)var_310 + 0x44) = v3;
    v4 = *(int *)(v3 + a1);
    v5 = (int)var_310 + 0x200;
    v6 = v4;
    while (true) {
      v7 = *(_WORD *)v5;
      *(int *)((int)var_310 + 0x50) = 0;
      v8 = *(_WORD *)v6;
      v9 = *(int *)((int)var_310 + 0x44);
      if (v7 != v8) {
        break;
      }
      if (*(_WORD *)v5 != 0) {
        v10 = *(_WORD *)(v5 + 2);
        v11 = *(_WORD *)(v6 + 2);
        *(_WORD *)((int)var_310 + 0x4e) = v10;
        if (v10 != v11) {
          v12 = v10 < v11;
          goto LABEL_42c702;
        }
        v5 += 4;
        v6 += 4;
        if (v10 != 0) {
          continue;
        }
      }
      v13 = *(int *)((int)var_310 + 0x50);
      goto LABEL_42c707;
    }
    v12 = v7 < v8;
LABEL_42c702:
    v13 = -(unsigned int)v12 | 1;
LABEL_42c707:
    if (v13 == 0) {
      return v4;
    }
    for (v14 = (int)var_310 + 0x200; *(_WORD *)v14 != *(_WORD *)((int)var_310 + 0x50); v14 += 2) {
    }
    v15 = v14 - (int)var_310 - 512 >> 1;
    *(int *)((int)var_310 + 0x40) = v15 + 1;
    v16 = v15 * 2 + 6;
    *(int *)((int)var_310 + 0x18) = v16;
    v17 = sub_42db29(v16);
    *(int *)((int)var_310 + 0x34) = v17;
    if (v17 != 0) {
      v18 = v17 + 4;
      *(int *)((int)var_310 + 0x38) = *(int *)(v9 + a1);
      *(int *)((int)var_310 + 0x2c) = *(int *)(a1 + a2 * 4 + 160);
      *(int *)((int)var_310 + 0x28) = *(int *)(a1 + 8);
      *(int *)((int)var_310 + 0x18) = (int)var_310 + 0x200;
      v19 = *(int *)((int)var_310 + 0x40);
      *(int *)((int)var_310 + 0x14) = v19;
      *(int *)((int)var_310 + 0x4c) = v18;
      *(int *)((int)var_310 + 0x10) = v18;
      v20 = sub_42a2ce(v18, v19,(int)var_310 + 0x200);
      if (v20 != 0) {
        v21 = *(int *)((int)var_310 + 0x50);
        *(int *)((int)var_310 + 0x18) = v21;
        *(int *)((int)var_310 + 0x14) = v21;
        *(int *)((int)var_310 + 0x10) = v21;
        *(int *)((int)var_310 + 0xc) = v21;
        *(int *)((int)var_310 + 8) = v21;
        sub_421fc0();
      }
      v22 = *(_WORD *)((int)var_310 + 0x200);
      *(int *)(v9 + a1) = *(int *)((int)var_310 + 0x4c);
      if (v22 != 67 || *(_WORD *)((int)var_310 + 0x202) != 0) {
        *(int *)((int)var_310 + 0x18) = (int)var_310 + 0x54;
        v23 = sub_42ba1a((int)var_310 + 0x54);
        v24 = *(int *)((int)var_310 + 0x50);
      }
      else {
        v23 = *(int *)((int)var_310 + 0x50);
        v24 = v23;
      }
      *(int *)(a1 + a2 * 4 + 160) = v23;
      if (a2 != 2) {
        if (a2 != 1) {
          if (a2 == 5) {
            *(int *)(a1 + 20) = *(int *)((int)var_310 + 0x48);
          }
        }
        else {
          *(int *)(a1 + 16) = *(int *)((int)var_310 + 0x48);
        }
      }
      else {
        v25 = *(int *)((int)var_310 + 0x3c);
        *(int *)(a1 + 8) = *(int *)((int)var_310 + 0x48);
        *(int *)((int)var_310 + 0x4c) = v25;
        *(int *)((int)var_310 + 0x40) = *(int *)(v25 + 32);
        *(int *)((int)var_310 + 0x48) = *(int *)(v25 + 36);
        v26 = v25;
        while (*(int *)(a1 + 8) != *(int *)v25) {
          v27 = *(int *)((int)var_310 + 0x4c);
          v24++;
          v28 = *(int *)v25;
          v29 = *(int *)(v25 + 4);
          *(int *)v27 = *(int *)((int)var_310 + 0x40);
          v30 = *(int *)((int)var_310 + 0x48);
          *(int *)((int)var_310 + 0x48) = v29;
          v25 = v27 + 8;
          *(int *)(v27 + 4) = v30;
          a2 = *(int *)((int)var_310 + 0x30);
          v26 = *(int *)((int)var_310 + 0x3c);
          *(int *)((int)var_310 + 0x40) = v28;
          *(int *)((int)var_310 + 0x4c) = v25;
          if (v24 >= 5) {
            goto LABEL_42c87c;
          }
        }
        if (v24 != 0) {
          v31 = v26 + v24 * 8;
          *(int *)v26 = *(int *)v31;
          v32 = v31 + 4;
          *(int *)(v26 + 4) = *(int *)v32;
          *(int *)v31 = *(int *)((int)var_310 + 0x40);
          *(int *)v32 = *(int *)((int)var_310 + 0x48);
        }
LABEL_42c87c:
        if (v24 == 5) {
          *(int *)((int)var_310 + 0x18) = 1;
          v33 = *(int *)(a1 + 8);
          *(int *)((int)var_310 + 0x14) = v33;
          *(int *)((int)var_310 + 0x10) = (int)var_310 + 0x100;
          *(int *)((int)var_310 + 0xc) = 127;
          *(int *)((int)var_310 + 8) = (int)&byte_4434d0;
          *(int *)((int)var_310 + 4) = 1;
          v34 = *(int *)((int)var_310 + 0x50);
          *(int *)var_310 = v34;
          v35 = sub_431e64(v34, 1,&byte_4434d0, 127,(int)var_310 + 0x100, v33, 1);
          if (v35 == 0) {
            v36 = *(int *)((int)var_310 + 0x50);
          }
          else {
            v37 = *(int *)((int)var_310 + 0x50);
            while (true) {
              v38 = (int)var_310 + (int)v37 * 2 + 256;
              *(_WORD *)v38 &= 511;
              v37++;
              if (v37 >= 127) {
                *(int *)((int)var_310 + 0x18) = 254;
                v39 = dword_4500dc;
                *(int *)((int)var_310 + 0x14) = v39;
                *(int *)((int)var_310 + 0x10) = (int)var_310 + 0x100;
                v40 = sub_41f83a((int)var_310 + 0x100, v39, 254);
                v36 = (unsigned int)(v40 == 0);
                break;
              }
            }
          }
          *(int *)(v26 + 4) = v36;
          *(int *)v26 = *(int *)(a1 + 8);
        }
        *(int *)(a1 + 24) = *(int *)(v26 + 4);
      }
      *(int *)((int)var_310 + 0x18) = a1;
      v41 = *(int *)(a2 * 12 + (int)&off_443558);
      sub_41de21();
      v42 = (int)(*(code *)v41)(*(int *)((int)var_310 + 0x18));
      v43 = *(int *)((int)var_310 + 0x38);
      if (v42 == 0) {
        if (v43 != (int)&byte_450250) {
          v44 = *(int *)(a1 + a2 * 16 + 40);
          v45 = _InterlockedExchangeAdd((int *)v44,-1);
          if (v45 - 1 == 0) {
            v46 = a1 + a2 * 16;
            v47 = *(int *)(v46 + 40);
            *(int *)((int)var_310 + 0x18) = v47;
            sub_42daef(v47);
            v48 = *(int *)(v46 + 36);
            *(int *)((int)var_310 + 0x14) = v48;
            sub_42daef(v48);
            v49 = a1 + a2 * 4 + 160;
            v50 = *(int *)v49;
            *(int *)((int)var_310 + 0x10) = v50;
            sub_42daef(v50);
            v51 = *(int *)((int)var_310 + 0x44);
            v52 = *(int *)((int)var_310 + 0x50);
            *(int *)(v51 + a1) = v52;
            *(int *)v49 = v52;
            goto LABEL_42c9cd;
          }
        }
        v51 = *(int *)((int)var_310 + 0x44);
LABEL_42c9cd:
        v53 = *(int *)((int)var_310 + 0x34);
        *(int *)v53 = 1;
        v54 = *(int *)(v51 + a1);
        *(int *)(a1 + a2 * 16 + 40) = v53;
        return v54;
      }
      *(int *)(*(int *)((int)var_310 + 0x44) + a1) = v43;
      v55 = a1 + a2 * 4 + 160;
      v56 = *(int *)v55;
      *(int *)((int)var_310 + 0x18) = v56;
      sub_42daef(v56);
      *(int *)((int)var_310 + 0x14) = *(int *)((int)var_310 + 0x34);
      *(int *)v55 = *(int *)((int)var_310 + 0x2c);
      sub_42daef(*(int *)((int)var_310 + 0x14));
      *(int *)(a1 + 8) = *(int *)((int)var_310 + 0x28);
    }
  }
  return 0;
}


int __cdecl sub_42c9f8(void)
{

  return unk_451f1c;
}


unsigned __int8 __cdecl sub_42cb28(unsigned __int8 a1, unsigned int a2)
{
  unsigned __int8 v1;
  unsigned __int8 v2;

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
    v1 = a2 < 0x7fffffff;
    v2 = a2 == 0x7fffffff;
  }
  else {
    // never ran
    v1 = a2 < 0x80000000U;
    v2 = a2 == -0x80000000;
  }
  if ((unsigned __int8)(v1 | v2) == 0) {
    // never ran
    return 1;
  }
  return 0;
}


int __cdecl sub_42cd82(int a1, int a2, int a3, int a4, int a5)
{
  typedef struct {
    int f_0;
    unsigned __int8 unknown_4[8];
    unsigned __int8 f_c;
  } LocalFrame;
  unsigned __int8 v1;
  int v2;
  int v3;
  int v4;
  unsigned __int16 v5;
  int v6;
  unsigned __int8 v7;
  int v8;
  int v9;
  int v10;
  int v11;
  int v12;
  int v13;
  unsigned __int16 v14;
  unsigned __int16 v15;
  int v16;
  unsigned int v17;
  unsigned int v18;
  unsigned int v19;
  unsigned int v20;
  int v21;
  unsigned int v22;
  int v23;
  unsigned __int8 v24;
  int v25;
  int v26;
  int v27;
  int v28;
  LocalFrame frame;
  _BYTE auStack_res8 [16];

  *(int *)auStack_res8 = a2;
  *(int *)((int)auStack_res8 + 4) = a3;
  *(int *)((int)auStack_res8 + 8) = a4;
  *(int *)((int)auStack_res8 + 0xc) = a5;
  v1 = sub_4232b2(auStack_res8);
  if (v1 != 0) {
    // never ran
    v2 = *(int *)((int)auStack_res8 + 8);
    if (v2 == 0 || v2 > 1 && v2 < 37) {
      sub_42257d(&frame, 0, a1);
      v3 = *(int *)auStack_res8;
      do {
        v4 = *(int *)auStack_res8;
        v5 = *(_WORD *)v4;
        *(int *)auStack_res8 = v4 + 2;
        v6 = sub_4303d1(v5, 8);
      } while (v6 != 0);
      v7 = *(_BYTE *)((int)auStack_res8 + 0xc);
      if (v5 != 45) {
        if (v5 != 43) {
          v8 = *(int *)auStack_res8;
          goto LABEL_42ce27;
        }
      }
      else {
        v7 |= 2;
      }
      v9 = *(int *)auStack_res8;
      v5 = *(_WORD *)v9;
      v8 = v9 + 2;
      *(int *)auStack_res8 = v8;
LABEL_42ce27:
      v10 = *(int *)((int)auStack_res8 + 8);
      v11 = v5;
      if (v10 == 0 || v10 == 16) {
        if (v5 >= 48) {
          if (v5 > 57) {
            if (v5 > 65295) {
              if (v5 >= 65306) {
                goto LABEL_42cfee;
              }
              v12 = 65296;
            }
            else {
              if (v5 < 1632) {
                goto LABEL_42cfee;
              }
              if (v5 < 1642) {
                v12 = 1632;
              }
              else {
                if (v5 < 1776) {
                  goto LABEL_42cfee;
                }
                if (v5 < 1786) {
                  v12 = 1776;
                }
                else {
                  if (v5 < 2406) {
                    goto LABEL_42cfee;
                  }
                  if (v5 < 2416) {
                    v12 = 2406;
                  }
                  else {
                    if (v5 < 2534) {
                      goto LABEL_42cfee;
                    }
                    if (v5 < 2544) {
                      v12 = 2534;
                    }
                    else {
                      if (v5 < 2662) {
                        goto LABEL_42cfee;
                      }
                      if (v5 < 2672) {
                        v12 = 2662;
                      }
                      else {
                        if (v5 < 2790) {
                          goto LABEL_42cfee;
                        }
                        if (v5 < 2800) {
                          v12 = 2790;
                        }
                        else {
                          if (v5 < 2918) {
                            goto LABEL_42cfee;
                          }
                          if (v5 < 2928) {
                            v12 = 2918;
                          }
                          else {
                            if (v5 < 3174) {
                              goto LABEL_42cfee;
                            }
                            if (v5 < 3184) {
                              v12 = 3174;
                            }
                            else {
                              if (v5 < 3302) {
                                goto LABEL_42cfee;
                              }
                              if (v5 < 3312) {
                                v12 = 3302;
                              }
                              else {
                                if (v5 < 3430) {
                                  goto LABEL_42cfee;
                                }
                                if (v5 < 3440) {
                                  v12 = 3430;
                                }
                                else {
                                  if (v5 < 3664) {
                                    goto LABEL_42cfee;
                                  }
                                  if (v5 < 3674) {
                                    v12 = 3664;
                                  }
                                  else {
                                    if (v5 < 3792) {
                                      goto LABEL_42cfee;
                                    }
                                    if (v5 < 3802) {
                                      v12 = 3792;
                                    }
                                    else {
                                      if (v5 < 3872) {
                                        goto LABEL_42cfee;
                                      }
                                      if (v5 < 3882) {
                                        v12 = 3872;
                                      }
                                      else {
                                        if (v5 < 4160) {
                                          goto LABEL_42cfee;
                                        }
                                        if (v5 < 4170) {
                                          v12 = 4160;
                                        }
                                        else {
                                          if (v5 < 6112) {
                                            goto LABEL_42cfee;
                                          }
                                          if (v5 < 6122) {
                                            v12 = 6112;
                                          }
                                          else {
                                            if (v5 < 6160 || v5 > 6169) {
                                              goto LABEL_42cfee;
                                            }
                                            v12 = 6160;
                                          }
                                        }
                                      }
                                    }
                                  }
                                }
                              }
                            }
                          }
                        }
                      }
                    }
                  }
                }
              }
            }
          }
          else {
            v12 = 48;
          }
          v13 = v5 - v12;
          if (v13 != -1) {
            goto LABEL_42d027;
          }
        }
LABEL_42cfee:
        v14 = (unsigned __int16)(v5 - 97);
        if (v5 < 65 || v5 > 90) {
          if (v14 > 25) {
            goto LABEL_42d02b;
          }
        }
        if (v14 <= 25) {
          v11 -= 32;
        }
        v13 = v11 - 55;
LABEL_42d027:
        if (v13 == 0) {
          v15 = *(_WORD *)v8;
          v16 = v8 + 2;
          *(int *)auStack_res8 = v16;
          if (v15 == 120 || v15 == 88) {
            if (*(int *)((int)auStack_res8 + 8) == 0) {
              *(int *)((int)auStack_res8 + 8) = 16;
            }
            v5 = *(_WORD *)v16;
            *(int *)auStack_res8 = v8 + 4;
            goto LABEL_42d07b;
          }
          if (*(int *)((int)auStack_res8 + 8) == 0) {
            *(int *)((int)auStack_res8 + 8) = 8;
          }
          sub_42719d(auStack_res8, 0, v15);
          goto LABEL_42d07b;
        }
LABEL_42d02b:
        if (*(int *)((int)auStack_res8 + 8) == 0) {
          *(int *)((int)auStack_res8 + 8) = 10;
        }
      }
LABEL_42d07b:
      v17 = *(_DWORD *)((int)auStack_res8 + 8);
      v18 = 0xffffffffU / v17;
      v19 = 0xffffffffU % v17;
      v20 = 0;
      while (true) {
        v21 = v5;
        if (v5 >= 48) {
          if (v5 > 57) {
            if (v5 > 65295) {
              if (v5 > 65305) {
                goto LABEL_42d2e9;
              }
              v22 = (unsigned int)v5 - 65296;
            }
            else {
              if (v5 < 1632) {
                goto LABEL_42d2e9;
              }
              if (v5 > 1641) {
                if (v5 < 1776) {
                  goto LABEL_42d2e9;
                }
                if (v5 > 1785) {
                  if (v5 < 2406) {
                    goto LABEL_42d2e9;
                  }
                  if (v5 > 2415) {
                    if (v5 < 2534) {
                      goto LABEL_42d2e9;
                    }
                    if (v5 > 2543) {
                      if (v5 < 2662) {
                        goto LABEL_42d2e9;
                      }
                      if (v5 > 2671) {
                        if (v5 < 2790) {
                          goto LABEL_42d2e9;
                        }
                        if (v5 > 2799) {
                          if (v5 < 2918) {
                            goto LABEL_42d2e9;
                          }
                          if (v5 > 2927) {
                            if (v5 < 3174) {
                              goto LABEL_42d2e9;
                            }
                            if (v5 > 3183) {
                              if (v5 < 3302) {
                                goto LABEL_42d2e9;
                              }
                              if (v5 > 3311) {
                                if (v5 < 3430) {
                                  goto LABEL_42d2e9;
                                }
                                if (v5 > 3439) {
                                  if (v5 < 3664) {
                                    goto LABEL_42d2e9;
                                  }
                                  if (v5 > 3673) {
                                    if (v5 < 3792) {
                                      goto LABEL_42d2e9;
                                    }
                                    if (v5 > 3801) {
                                      if (v5 < 3872) {
                                        goto LABEL_42d2e9;
                                      }
                                      if (v5 > 3881) {
                                        if (v5 < 4160) {
                                          goto LABEL_42d2e9;
                                        }
                                        if (v5 > 4169) {
                                          if (v5 < 6112) {
                                            goto LABEL_42d2e9;
                                          }
                                          if (v5 > 6121) {
                                            if (v5 < 6160 || v5 > 6169) {
                                              goto LABEL_42d2e9;
                                            }
                                            v22 = (unsigned int)v5 - 6160;
                                          }
                                          else {
                                            v22 = (unsigned int)v5 - 6112;
                                          }
                                        }
                                        else {
                                          v22 = (unsigned int)v5 - 4160;
                                        }
                                      }
                                      else {
                                        v22 = (unsigned int)v5 - 3872;
                                      }
                                    }
                                    else {
                                      v22 = (unsigned int)v5 - 3792;
                                    }
                                  }
                                  else {
                                    v22 = (unsigned int)v5 - 3664;
                                  }
                                }
                                else {
                                  v22 = (unsigned int)v5 - 3430;
                                }
                              }
                              else {
                                v22 = (unsigned int)v5 - 3302;
                              }
                            }
                            else {
                              v22 = (unsigned int)v5 - 3174;
                            }
                          }
                          else {
                            v22 = (unsigned int)v5 - 2918;
                          }
                        }
                        else {
                          v22 = (unsigned int)v5 - 2790;
                        }
                      }
                      else {
                        v22 = (unsigned int)v5 - 2662;
                      }
                    }
                    else {
                      v22 = (unsigned int)v5 - 2534;
                    }
                  }
                  else {
                    v22 = (unsigned int)v5 - 2406;
                  }
                }
                else {
                  v22 = (unsigned int)v5 - 1776;
                }
              }
              else {
                v22 = (unsigned int)v5 - 1632;
              }
            }
          }
          else {
            v22 = (unsigned int)v5 - 48;
          }
          if (v22 != -1) {
            goto LABEL_42d316;
          }
        }
LABEL_42d2e9:
        if ((v5 < 65 || v5 > 90) && (v5 < 97 || v5 > 122)) {
          v22 = 0xffffffffU;
        }
        else {
          if (v5 >= 97 && v5 <= 122) {
            v21 -= 32;
          }
          v22 = v21 - 55;
        }
LABEL_42d316:
        if (v22 == -1 || *(_DWORD *)((int)auStack_res8 + 8) <= v22) {
          break;
        }
        v7 |= 8;
        if (v20 < v18 || v20 == v18 && v22 <= v19) {
          v20 = v20 * *(int *)((int)auStack_res8 + 8) + v22;
        }
        else {
          v7 |= 4;
        }
        v23 = *(int *)auStack_res8;
        v5 = *(_WORD *)v23;
        *(int *)auStack_res8 = v23 + 2;
      }
      sub_42719d(auStack_res8, 0, v5);
      if ((unsigned __int8)(v7 & 8) != 0) {
        v24 = sub_42cb28(v7, v20);
        if (v24 == 0) {
          if ((unsigned __int8)(v7 & 2) != 0) {
            v20 = -v20;
          }
        }
        else {
          v25 = sub_4238ff();
          *(int *)v25 = 34;
          if ((unsigned __int8)(v7 & 1) != 0) {
            if ((unsigned __int8)(v7 & 2) == 0) {
              v20 = 0x7fffffff;
            }
            else {
              v20 = 0x80000000U;
            }
          }
          else {
            v20 = 0xffffffffU;
          }
        }
      }
      else {
        *(int *)auStack_res8 = v3;
        v20 = 0;
      }
      if (frame.f_c == 0) {
        goto LABEL_42cdba;
      }
      v26 = frame.f_0 + 848;
      *(int *)v26 &= 0xfffffffdU;
      goto LABEL_42cdba;
    }
    v27 = sub_4238ff();
    *(int *)v27 = 22;
    sub_421f93();
  }
  v20 = 0;
LABEL_42cdba:
  v28 = *(int *)((int)auStack_res8 + 4);
  if (v28 == 0) {
    // never ran
    return v20;
  }
  *(int *)v28 = *(int *)auStack_res8;
  return v20;
}


int __cdecl sub_42d3c3(int a1)
{

  return sub_42cd82(0, a1, 0, 10, 1);
}


int __cdecl sub_42d488(int a1, int a2, int a3)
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


__int64 __cdecl sub_42da20(int a1, short a2)
{
  unsigned __int16 v1;
  short v2;
  short v3;
  unsigned int v4;
  int v5;
  unsigned __int16 v6;
  int v7;
  unsigned __int16 v8;
  unsigned __int16 v9;

  v1 = *(_WORD *)(a1 + 2);
  if ((unsigned __int8)(unsigned __int16)(v1 >> 7) != 255) {
    // never ran
    if ((unsigned __int16)(v1 & 0x7fff) != 0 || *(_WORD *)a1 != 0) {
      v2 = (short)(150 - (short)(unsigned __int8)(unsigned __int16)(v1 >> 7) - a2);
      if (v2 >= 1) {
        if ((short)(150 - (short)(unsigned __int8)(unsigned __int16)(v1 >> 7) - a2) < 24) {
          v3 = (short)(v2 >> 4);
          v4 = *(_WORD *)((unsigned int)(unsigned __int16)((unsigned __int16)v2 & 0xf) * 2 + (int)&word_443650);
          v5 = *(int *)((int)v3 * 4 + (int)&dword_443670) * 2;
          v6 = *(_WORD *)(a1 + v5);
          v7 = (int)v4 & v6;
          v8 = (unsigned __int16)v7;
          *(_WORD *)(a1 + v5) = (unsigned __int16)(v6 ^ v8);
          if (v3 >= 1) {
            v9 = *(_WORD *)a1;
            *(_WORD *)a1 = 0;
            v8 |= v9;
          }
          return CONCAT44((unsigned int)v7,(unsigned int)(v8 == 0) - 1);
        }
        *(_WORD *)a1 = 0;
        *(_WORD *)(a1 + 2) = (unsigned __int16)(v1 & 0x8000);
        return 0x18ffffffffLL;
      }
    }
    return CONCAT44((unsigned int)v1, 0);
  }
  if ((unsigned __int8)((unsigned __int8)v1 & 0x7f) != 0 || *(_WORD *)a1 != 0) {
    // never ran
    return CONCAT44((unsigned int)v1, 2);
  }
  return CONCAT44((unsigned int)v1, 1);
}


int __cdecl sub_42dba3(int a1, int a2, unsigned int a3, int a4)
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
    dword_451f24[0] = 0;
    dword_451f28 = 0;
  }
  else {
    // never ran
    if (*(_BYTE *)a2 != 0) {
      sub_42257d(&frame, 0, a4);
      v1 = frame.f_4;
      if (*(int *)(v1 + 8) != 65001) {
        if (*(int *)(v1 + 168) == 0) {
          if (a1 != 0) {
            *(_WORD *)a1 = *(_BYTE *)a2;
          }
          v2 = 1;
          goto LABEL_42dcbc;
        }
        v3 = sub_42ebf3(*(_BYTE *)a2,(int)&frame + 4);
        if (v3 != 0) {
          v4 = frame.f_4;
          if (*(int *)(v4 + 4) >= 2) {
            v5 = *(int *)(v4 + 4);
            if ((int)a3 < v5) {
              v6 = a3 < (unsigned int)v5;
              goto LABEL_42dc7c;
            }
            v7 = sub_42ec2c(*(int *)(v4 + 8), 9, a2,*(int *)(v4 + 4), a1,(unsigned int)(a1 != 0));
            v4 = frame.f_4;
            if (v7 != 0) {
              goto LABEL_42dc84;
            }
          }
          v6 = a3 < *(_DWORD *)(v4 + 4);
LABEL_42dc7c:
          if (v6 != 0 || *(_BYTE *)(a2 + 1) == 0) {
            goto LABEL_42dcae;
          }
LABEL_42dc84:
          v2 = *(int *)(v4 + 4);
          goto LABEL_42dcbc;
        }
        v8 = sub_42ec2c(*(int *)(frame.f_4 + 8), 9, a2, 1, a1,(unsigned int)(a1 != 0));
        if (v8 != 0) {
          v2 = 1;
          goto LABEL_42dcbc;
        }
LABEL_42dcae:
        v9 = sub_4238ff();
        *(int *)v9 = 42;
      }
      else {
        v2 = sub_42ecd4(a1, a2, a3,&dword_451f24);
        if (v2 > -1) {
          goto LABEL_42dcbc;
        }
      }
      v2 = -1;
LABEL_42dcbc:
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


int __cdecl sub_42dce7(int a1, int a2, int a3)
{

  return sub_42dba3(a1, a2, a3, 0);
}


int __cdecl sub_42de6e(int a1, int a2)
{
  int v1;
  unsigned int v2;
  int v3;

  v1 = *(int *)a2;
  if (v1 == dword_452310[0]) {
    // never ran
    return v1;
  }
  v2 = (*(_DWORD *)&byte_45025c);
  if ((*(int *)(a1 + 848) & v2) != 0) {
    // never ran
    return v2;
  }
  v3 = sub_4336f4();
  *(int *)a2 = v3;
  return v3;
}


int __cdecl sub_42e88e(int a1)
{
  int v1;

  if (a1 != 0) {
    // never ran
    return *(int *)(a1 + 16);
  }
  v1 = sub_4238ff();
  *(int *)v1 = 22;
  sub_421f93();
  return -1;
}


int __cdecl sub_42e9c8(int a1)
{

  return EnterCriticalSection(a1 + 32);
}


int __cdecl sub_42e9dc(int a1)
{

  return LeaveCriticalSection(a1 + 32);
}


int __cdecl sub_42ebf3(unsigned __int8 a1, int a2)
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

  sub_42257d(&frame, 0, a2);
  v1 = *(_WORD *)(*(int *)frame.f_4 + (unsigned int)a1 * 2);
  if (frame.f_c == 0) {
    // never ran
    return (unsigned __int16)(v1 & 0x8000);
  }
  v2 = frame.f_0 + 848;
  *(int *)v2 &= 0xfffffffdU;
  return (unsigned __int16)(v1 & 0x8000);
}


int __stdcall sub_42eca8(int a1)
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


int __cdecl sub_42ecd4(int a1, int a2, int a3, int a4)
{
  unsigned int v1;
  unsigned int v2;
  unsigned __int16 v3;
  int var_8;

  v1 = sub_43879e(&var_8, a2, a3, a4);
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


int __cdecl sub_42ed16(int a1, int a2, int a3, int a4, int a5)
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
  int var_C_2 [2];

  var_C_2[1] = a1;
  var_C_2[0] = a1;
  v1 = *(int *)a3;
  if (a2 == 0) {
    // never ran
    v2 = 0;
    while (true) {
      v3 = sub_42eca8(v1);
      v4 = sub_43879e(0, v1, v3, a5);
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
    v5 = sub_4238ff();
    *(int *)v5 = 42;
  }
  else {
    // never ran
    v6 = a2;
    while (a4 != 0) {
      v7 = sub_42eca8(v1);
      v8 = sub_43879e(var_C_2, v1, v7, a5);
      if (v8 == -1) {
        *(int *)a3 = v1;
        v9 = sub_4238ff();
        *(int *)v9 = 42;
        return -1;
      }
      if (v8 == 0) {
        *(_WORD *)v6 = 0;
        v1 = 0;
        goto LABEL_42eda1;
      }
      v10 = (unsigned int)var_C_2[0];
      if (v10 < 65536) {
        v11 = (unsigned __int16)v10;
      }
      else {
        if (a4 == 1) {
          goto LABEL_42eda1;
        }
        v12 = v10 - 65536;
        var_C_2[0] = v12;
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
LABEL_42eda1:
    *(int *)a3 = v1;
    v4 = v6 - a2 >> 1;
  }
  return v4;
}


int __cdecl sub_42ee9c(int a1)
{

  return sub_42399b(*(int *)*(int *)(a1 + 16));
}


int __cdecl sub_42eea8(void)
{

  return (int)sub_42ee13;
}


int __cdecl sub_42effa(void)
{

  return sub_42f0dc(22,"LocaleNameToLCID",&byte_44421c,"LocaleNameToLCID");
}


int __stdcall sub_42f15e(int a1)
{
  int v1;

  v1 = sub_42f0dc(28,"AppPolicyGetProcessTerminationMethod",&byte_444238,"AppPolicyGetProcessTerminationMethod");
  if (v1 == 0) {
    // never ran
    return -0x3ffffddb;
  }
  sub_41de21();
  return (int)(*(unsigned __int64 (__fastcall *)(int, int, int, int))v1)(v1, 0,-6, a1);
}


int __stdcall sub_42f1b5(int a1, int a2, int a3, int a4, int a5, int a6, int a7, int a8, int a9)
{
  int v1;
  int v2;
  int v3;

  v1 = sub_42ef0e();
  if (v1 == 0) {
    // never ran
    v2 = sub_42f6dc(a1, 0);
    return CompareStringW(v2, a2, a3, a4, a5, a6);
  }
  sub_41de21();
  v3 = (int)(*(unsigned __int64 (__fastcall *)(int, int, int, int, int, int, int, int, int, int, int))v1)(v1, 0, a1, a2, a3, a4, a5, a6, a7, a8, a9);
  return v3;
}


int __stdcall sub_42f229(int a1, int a2, int a3, int a4)
{
  int v1;
  int v2;
  int v3;
  int v4;
  int v5;
  int v6;
  int var_18_1;
  int var_14_2;
  int var_10_1;
  int auStack_res4 [4];

  auStack_res4[0] = a1;
  auStack_res4[1] = a2;
  auStack_res4[2] = a3;
  auStack_res4[3] = a4;
  v1 = sub_42ef28();
  if (v1 == 0) {
    // never ran
    var_14_2 = (int)auStack_res4;
    var_10_1 = 4;
    var_18_1 = 4;
    return sub_42ee20(&var_18_1,&var_14_2,&var_10_1);
  }
  v2 = auStack_res4[3];
  v3 = auStack_res4[2];
  v4 = auStack_res4[1];
  v5 = auStack_res4[0];
  sub_41de21();
  v6 = (int)(*(unsigned __int64 (__fastcall *)(int, int, int, int, int, int))v1)(v1, 0, v5, v4, v3, v2);
  return v6;
}


int __stdcall sub_42f45c(int a1, int a2, int a3, int a4)
{
  int v1;
  int v2;

  v1 = sub_42ef5c();
  if (v1 == 0) {
    // never ran
    v2 = sub_42f6dc(a1, 0);
    return GetLocaleInfoW(v2, a2, a3, a4);
  }
  sub_41de21();
  return (int)(*(unsigned __int64 (__fastcall *)(int, int, int, int, int, int))v1)(v1, 0, a1, a2, a3, a4);
}


int __stdcall sub_42f50e(int a1, int a2)
{
  int v1;
  int v2;

  v1 = sub_42ef90();
  if (v1 == 0) {
    // never ran
    v2 = GetUserDefaultLCID();
    return sub_42f612(v2, a1, a2, 0);
  }
  sub_41de21();
  return (int)(*(unsigned __int64 (__fastcall *)(int, int, int, int))v1)(v1, 0, a1, a2);
}


int __stdcall sub_42f5c3(int a1)
{
  int v1;
  int v2;

  v1 = sub_42efaa();
  if (v1 == 0) {
    // never ran
    v2 = sub_42f6dc(a1, 0);
    return IsValidLocale(v2, 1);
  }
  sub_41de21();
  return (int)(*(unsigned __int64 (__fastcall *)(int, int, int))v1)(v1, 0, a1);
}


int __stdcall sub_42f612(int a1, int a2, int a3, int a4)
{
  int v1;

  v1 = sub_42efc4();
  if (v1 == 0) {
    // never ran
    return sub_438a25(a1, a2, a3);
  }
  sub_41de21();
  return (int)(*(unsigned __int64 (__fastcall *)(int, int, int, int, int, int))v1)(v1, 0, a1, a2, a3, a4);
}


int __stdcall sub_42f6dc(int a1, int a2)
{
  int v1;

  v1 = sub_42effa();
  if (v1 == 0) {
    // never ran
    return sub_438acf(a1);
  }
  sub_41de21();
  return (int)(*(unsigned __int64 (__fastcall *)(int, int, int, int))v1)(v1, 0, a1, a2);
}


int __cdecl sub_42f724(void)
{
  int v1;

  v1 = sub_42ef0e();
  return (unsigned int)v1 & 0xffffff00U | (unsigned int)(unsigned __int8)(v1 != 0);
}


int __cdecl sub_42f7e8(unsigned int a1)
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


double __cdecl sub_42f81c(int a1, int a2, int a3, int a4, int a5, int a6, int a7)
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
  v1 = sub_42f9cc(a1,(int)auStack_resc + 8, a7);
  if (v1 == 0) {
    // never ran
    var_8C[16] &= 0xfffffffeU;
    sub_42fbe9(var_8C,(int)auStack_resc + 0x10, a1, a2, auStack_resc,(int)auStack_resc + 8, v1);
  }
  v2 = sub_42f7e8(a1);
  v3 = sub_42b646();
  if ((unsigned __int8)v3 == 0 || v2 == 0) {
    // never ran
    sub_42fedf(v2);
    sub_4301a4();
    return *(double *)((int)auStack_resc + 8);
  }
  v4 = *(__int64 *)auStack_resc;
  v5 = sub_42ff0e(v2, a2,(int)v4,(int)((unsigned __int64)v4 >> 32), 0, 0,*(__int64 *)((int)auStack_resc + 8));
  return v5;
}


int __cdecl sub_42f9cc(unsigned int a1, int a2, unsigned int a3)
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
            v5 = sub_42ffb0(v2,&var_8);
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
              goto LABEL_42fb93;
            }
          }
          sub_4301d0();
LABEL_42fb93:
          v1 = a1 & 0x1d;
        }
      }
      else {
        sub_4301d0();
        v11 = (int)a3 & 0xc00;
        if (v11 == 0) {
          v12 = *(double *)a2;
          v13 = (__int64)(0.0 < v12 || NAN(v12)) << 8 | (__int64)NAN(v12) << 10;
          if (!PARITY((unsigned __int8)((unsigned __int64)v13 >> 8))) {
            goto LABEL_42fa9b;
          }
        }
        else {
          if (v11 != 1024) {
            if (v11 == 2048) {
              v14 = *(double *)a2;
              v15 = (__int64)(0.0 < v14 || NAN(v14)) << 8 | (__int64)NAN(v14) << 10;
              if (!PARITY((unsigned __int8)((unsigned __int64)v15 >> 8))) {
                goto LABEL_42fa9b;
              }
              v16 = 1.7976931348623157e+308;
              goto LABEL_42faa9;
            }
            if (v11 != 3072) {
              goto LABEL_42faad;
            }
            v17 = *(double *)a2;
            v18 = (__int64)(0.0 < v17 || NAN(v17)) << 8 | (__int64)NAN(v17) << 10;
            if (!PARITY((unsigned __int8)((unsigned __int64)v18 >> 8))) {
              v19 = 1.7976931348623157e+308;
              goto LABEL_42faab;
            }
            v16 = 1.7976931348623157e+308;
            goto LABEL_42faa9;
          }
          v20 = *(double *)a2;
          v21 = (__int64)(0.0 < v20 || NAN(v20)) << 8 | (__int64)NAN(v20) << 10;
          if (!PARITY((unsigned __int8)((unsigned __int64)v21 >> 8))) {
            v19 = 1.7976931348623157e+308;
            goto LABEL_42faab;
          }
        }
        v16 = *(double *)&(unsigned __int64){0x7ff0000000000000ULL};
        goto LABEL_42faa9;
LABEL_42fa9b:
        v19 = *(double *)&(unsigned __int64){0x7ff0000000000000ULL};
        goto LABEL_42faab;
LABEL_42faa9:
        v19 = -v16;
LABEL_42faab:
        *(double *)a2 = v19;
LABEL_42faad:
        v1 = a1 & 0x1e;
      }
    }
    else {
      sub_4301d0();
      v1 = a1 & 0x1b;
    }
  }
  else {
    // never ran
    sub_4301d0();
    v1 = a1 & 0x17;
  }
  if ((a1 & 0x10) != 0 && (a3 & 0x20) != 0) {
    // never ran
    sub_4301d0();
    v1 &= 0xffffffefU;
  }
  return v1 == 0;
}


int __cdecl sub_42fbe9(int a1, int a2, int a3, int a4, int a5, int a6, int a7)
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
  v24 = sub_43022b();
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
          goto LABEL_42fd4b;
        }
        v34 = auStack_res4[0];
        *(int *)v34 |= 3;
        goto LABEL_42fd4b;
      }
      v32 = auStack_res4[0];
      v33 = *(int *)v32 & 0xfffffffeU | 2;
    }
    *(int *)v32 = v33;
  }
LABEL_42fd4b:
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
        goto LABEL_42fd83;
      }
      v38 = auStack_res4[0];
      *(int *)v38 &= 0xffffffe3U;
      goto LABEL_42fd83;
    }
    v36 = auStack_res4[0];
    v37 = *(int *)v36 & 0xffffffe7U | 4;
  }
  *(int *)v36 = v37;
LABEL_42fd83:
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
  sub_430191();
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
        goto LABEL_42fe97;
      }
      v52 = *(int *)v8 & 0xfffffbffU | 0x800;
    }
    *(int *)v8 = v52;
  }
LABEL_42fe97:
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
        goto LABEL_42fec8;
      }
      *(int *)v8 &= 0xfffff3ffU;
      goto LABEL_42fec8;
    }
    v54 = *(int *)v8 & 0xfffff3ffU | 0x200;
  }
  *(int *)v8 = v54;
LABEL_42fec8:
  if (auStack_res4[6] == 0) {
    // never ran
    *(__int64 *)v44 = *(__int64 *)(v49 + 80);
    return v54;
  }
  *(float *)v44 = (float)(double)*(float *)(v49 + 80);
  return v54;
}


int __cdecl sub_42fedf(int a1)
{
  int v1;
  int v2;
  int v3;

  if (a1 == 1) {
    // never ran
    v1 = sub_4238ff();
    *(int *)v1 = 33;
    return v1;
  }
  v2 = a1 - 2;
  if (v2 != 0 && v2 != 1) {
    // never ran
    return v2;
  }
  v3 = sub_4238ff();
  *(int *)v3 = 34;
  return v3;
}


double __cdecl sub_42ff0e(int a1, int a2, int a3, int a4, int a5, int a6, __int64 a7)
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
    if (*(int *)(v1 * 8 + (int)&dword_444268) == a2) {
      v2 = *(int *)(v1 * 8 + (int)&unk_44426c);
      goto LABEL_42ff35;
    }
  }
  v2 = 0;
LABEL_42ff35:
  frame.f_4 = v2;
  if (v2 == 0) {
    // never ran
    sub_4301a4();
    sub_42fedf(a1);
    return *(double *)&a7;
  }
  frame.f_8 = a3;
  frame.f_c = a4;
  frame.f_10 = a5;
  frame.f_14 = a6;
  frame.f_0 = a1;
  *(double *)((int)&frame + 0x18) = *(double *)&a7;
  sub_4301a4();
  v3 = sub_42b66d(&frame);
  if (v3 == 0) {
    // never ran
    sub_42fedf(a1);
  }
  return *(double *)((int)&frame + 0x18);
}


double __cdecl sub_42ffb0(double a1, int a2)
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
        v12 = sub_43008e(v11, 0);
        *(int *)a2 = v6;
        return v12;
      }
    }
    v12 = sub_43008e(*(__int64 *)&a1, 0);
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


double __cdecl sub_43008e(__int64 a1, unsigned __int16 a2)
{

  return *(double *)&(unsigned __int64){(unsigned __int64)a1 & 0xffffffffffffULL | (unsigned __int64)(unsigned __int16)((unsigned __int16)(a2 + 1022) << 4 | (unsigned __int16)((unsigned __int64)a1 >> 48) & 0x800f) << 48};
}


int __cdecl sub_4300bd(int a1, unsigned int a2)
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


int __cdecl sub_43011b(unsigned int a1)
{
  int v1;
  int var_14_1 [2];

  // right only while nothing it calls raises an exception: what it does then is not written
  var_14_1[1] = (int)sub_4207c0;
  var_14_1[0] = __readfsdword(0);
  if (dword_451b88 < 1) {
    // never ran
    return (int)var_14_1;
  }
  if ((a1 & 0x40) == 0 || dword_450258 == 0) {
    // never ran
    v1 = (int)((int)a1 & 0xffffffbfU);
    _mm_setcsr(v1);
    return v1;
  }
  _mm_setcsr(a1);
  return a1;
}


int __cdecl sub_4303d1(unsigned __int16 a1, unsigned __int16 a2)
{
  int v1;
  unsigned __int16 var_C_1;
  unsigned __int16 var_8;

  if (a1 != 0xffff) {
    // never ran
    if (a1 <= 255) {
      return (unsigned int)*(_WORD *)(dword_4500d4 + (unsigned int)a1 * 2) & (unsigned int)a2;
    }
    var_C_1 = a1;
    var_8 = 0;
    v1 = sub_438afb(1,&var_C_1, 1,&var_8);
    if (v1 != 0) {
      return (unsigned int)var_8 & (unsigned int)a2;
    }
  }
  return 0;
}


int __cdecl sub_43043c(int a1, unsigned int a2, int a3)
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

  sub_42257d(&frame, 0, a3);
  if (a1 < -1 || a1 > 255) {
    // never ran
    v1 = a1 >> 8;
    v2 = sub_42ebf3((unsigned __int8)v1,(int)&frame + 4);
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
    v4 = sub_431e64((int)&frame + 4, 1,&frame2, v3,&frame3,*(int *)(frame.f_4 + 8), 1);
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
    v6 = *(_WORD *)(*(int *)frame.f_4 + (unsigned int)(unsigned __int8)a1 * 2);
  }
  if (frame.f_c == 0) {
    // never ran
    return v6 & a2;
  }
  v7 = frame.f_0 + 848;
  *(int *)v7 &= 0xfffffffdU;
  return v6 & a2;
}


int __cdecl sub_43224d(int a1, int a2, int a3, int a4)
{
  int v1;
  unsigned __int16 v2;
  unsigned __int16 v3;
  int v4;

  if (unk_451f18 != 0) {
    // never ran
    return (int)sub_4322db(a1, a2, a3, a4, 0);
  }
  if (a3 != 0 && a4 != 0) {
    // never ran
    v1 = a3 - a4;
    do {
      v2 = *(_WORD *)(v1 + a4);
      if (v2 >= 65 && v2 <= 90) {
        v2 = (unsigned __int16)(*(_WORD *)(v1 + a4) + 32);
      }
      v3 = *(_WORD *)a4;
      if (v3 >= 65 && v3 <= 90) {
        v3 += 32;
      }
      a4 += 2;
    } while (v2 != 0 && v2 == v3);
    return (unsigned int)v2 - (unsigned int)v3;
  }
  v4 = sub_4238ff();
  *(int *)v4 = 22;
  sub_421f93();
  return 0x7fffffff;
}


__int64 __cdecl sub_4322db(int a1, int a2, int a3, int a4, int a5)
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
  unsigned __int16 v5;
  int v6;
  unsigned __int16 v7;
  int v8;
  int v9;
  LocalFrame frame;

  sub_42257d(&frame, 0, a5);
  if (a3 == 0 || a4 == 0) {
    // never ran
    v1 = sub_4238ff();
    *(int *)v1 = 22;
    sub_421f93();
    v2 = 0x7fffffff;
  }
  else {
    // never ran
    if (*(int *)(frame.f_4 + 168) != 0) {
      do {
        v3 = *(_WORD *)a3;
        v4 = sub_439007(v3,(int)&frame + 4, a2, a1);
        v5 = (unsigned __int16)v4;
        v6 = sub_439007((unsigned int)*(_WORD *)a4,(int)&frame + 4, v3,(int)&frame + 4);
        v7 = (unsigned __int16)v6;
        a3 += 2;
        a4 += 2;
      } while (v5 != 0 && v5 == v7);
    }
    else {
      v8 = a3 - a4;
      do {
        if ((unsigned __int16)(*(_WORD *)(v8 + a4) - 65) > 25) {
          v5 = *(_WORD *)(v8 + a4);
        }
        else {
          v5 = (unsigned __int16)(*(_WORD *)(v8 + a4) + 32);
        }
        v7 = *(_WORD *)a4;
        if (v7 >= 65 && v7 <= 90) {
          v7 += 32;
        }
        if (v5 == 0) {
          break;
        }
        a4 += 2;
      } while (v5 == v7);
    }
    v2 = (unsigned int)v5 - (unsigned int)v7;
  }
  if (frame.f_c == 0) {
    // never ran
    return CONCAT44((unsigned int)v2,(unsigned int)v2);
  }
  v9 = frame.f_0 + 848;
  *(int *)v9 &= 0xfffffffdU;
  return CONCAT44((unsigned int)v2,(unsigned int)v2);
}


int __cdecl sub_432938(int a1)
{

  return sub_42399b(*(int *)*(int *)(a1 + 16));
}


int __cdecl sub_432944(int a1)
{

  if (a1 == 2) {
    // never ran
    return (int)&dword_452300;
  }
  if (a1 == 6) {
    // never ran
    return (int)&dword_452308;
  }
  if (a1 == 15) {
    // never ran
    return (int)&dword_45230c;
  }
  if (a1 == 21) {
    // never ran
    return (int)&dword_452304;
  }
  if (a1 == 22) {
    // never ran
    return (int)&dword_452308;
  }
  return 0;
}


int __cdecl sub_432986(int a1, int a2)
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


int __cdecl sub_4329ae(void)
{
  int var_10_1;
  int var_C_1;
  _BYTE var_5 [1];

  var_C_1 = 3;
  var_10_1 = 3;
  return sub_4328ea(&var_10_1, var_5,&var_C_1);
}


int __cdecl sub_4329f5(void)
{

  return sub_42d7dc() + 8;
}


void __cdecl sub_432ba7(int a1)
{

  if (*(_BYTE *)(a1 - 29) == 0) {
    // never ran
    return;
  }
  sub_42399b(3);
  return;
}


int __cdecl sub_432c00(void)
{
  int var_8;

  var_8 = 0;
  if (*(int *)(*(int *)(__readfsdword(48) + 16) + 8) >= 0) {
    // never ran
    sub_42f15e(&var_8);
    if (var_8 == 1) {
      return 0;
    }
  }
  return 1;
}


int __cdecl sub_432e3c(int a1, int a2, unsigned int a3, int a4)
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
  v5 = sub_43030b(v4, 1);
  if (a3 != 0) {
    // never ran
    v6 = sub_438ffc(v5, v4, a2, a3);
    if (v6 != 0) {
      goto LABEL_432ee2;
    }
  }
  v7 = sub_438ffc(v5 + a3, v4 - a3, a1, v3);
  if (v7 == 0) {
    // never ran
    v8 = sub_43306f(a4);
    if (v8 == 0) {
      *(int *)*(int *)(a4 + 4) = v5;
      *(int *)(a4 + 4) += 4;
      v8 = 0;
    }
    else {
      sub_42daef(v5);
    }
    sub_42daef(0);
    return v8;
  }
LABEL_432ee2:
  sub_421fc0();
}


int __cdecl sub_432eef(unsigned int a1, unsigned int a2, int a3)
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
    frame.f_20 = a1;
    a2 = sub_439a3b(a1, a2);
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
    v4 = -(v3 != 0) & (int)a2 - (int)a1 + 1;
    frame.f_20 = 320;
    *(__int64 *)((int)&frame + 0x18) = (unsigned int)var_148;
    sub_41f6e0(a1, frame.f_18,(unsigned __int8)frame.f_1c, 320);
    frame.f_14 = 0;
    frame.f_10 = 0;
    *(__int64 *)((int)&frame + 8) = (unsigned int)var_148;
    *(__int64 *)&frame = a1;
    v5 = sub_4397de(frame.f_0, frame.f_4, frame.f_8, frame.f_c, 0, 0);
    if (v5 != -1) {
      v6 = *(int *)(a3 + 4) - *(int *)a3 >> 2;
      while (true) {
        if (var_11C[0] == '.') {
          v7 = var_11C[1];
          if (v7 == 0 || v7 == '.' && var_11C[2] == 0) {
            goto LABEL_433023;
          }
        }
        frame.f_20 = a3;
        frame.f_1c = v4;
        frame.f_18 = a1;
        frame.f_14 = (int)var_11C;
        v8 = sub_432e3c(var_11C, a1, v4, a3);
        if (v8 != 0) {
          break;
        }
LABEL_433023:
        frame.f_20 = (int)var_148;
        frame.f_1c = v5;
        v9 = sub_4398fa(v5, var_148);
        if (v9 == 0) {
          v10 = *(int *)a3;
          v11 = *(int *)(a3 + 4) - v10 >> 2;
          if (v6 == v11) {
            v8 = 0;
            goto LABEL_432fbb;
          }
          frame.f_20 = (int)sub_432c33;
          v12 = v11 - v6;
          frame.f_1c = 4;
          frame.f_18 = v12;
          frame.f_14 = v10 + v6 * 4;
          sub_439290();
          v8 = 0;
          goto LABEL_432fbb;
        }
      }
    }
    else {
      frame.f_20 = a3;
      frame.f_1c = 0;
      *(__int64 *)((int)&frame + 0x14) = a1;
      v8 = sub_432e3c(frame.f_14, frame.f_18, 0, a3);
    }
LABEL_432fbb:
    if (v5 != -1) {
      frame.f_20 = v5;
      FindClose(v5);
    }
    return v8;
  }
  frame.f_20 = 0;
  *(__int64 *)((int)&frame + 0x18) = a1;
  return sub_432e3c(frame.f_18, frame.f_1c, 0, a3);
}


int __fastcall sub_43306f(int a1)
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
        v3 = sub_433d9c(*(int *)a1, v2 * 2, 4);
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
        sub_42daef(0);
        return v6;
      }
    }
    else {
      v7 = sub_43030b(4, 4);
      *(int *)a1 = v7;
      sub_42daef(0);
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


int __cdecl sub_43322d(int a1)
{

  if (a1 == 932) {
    // never ran
    return (int)&byte_444614;
  }
  if (a1 == 936) {
    // never ran
    return (int)&byte_444620;
  }
  if (a1 == 949) {
    // never ran
    return (int)&byte_44462c;
  }
  if (a1 == 950) {
    // never ran
    return (int)&byte_444638;
  }
  return 0;
}


__int64 __cdecl sub_4332de(int a1)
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
  sub_41f6e0(0, v1, 0, 257);
  *(int *)(a1 + 4) = 0;
  *(int *)(a1 + 8) = 0;
  *(int *)(a1 + 540) = 0;
  *(int *)(a1 + 12) = 0;
  *(int *)(a1 + 16) = 0;
  *(int *)(a1 + 20) = 0;
  v2 = (int)&byte_450300 - a1;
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


int __cdecl sub_4336f4(void)
{
  int v1;

  v1 = sub_42d7dc();
  return sub_433616(v1,&dword_452310);
}


int __cdecl sub_433d22(void)
{
  int v1;
  int v2;

  v1 = dword_451ed0;
  if (v1 != dword_451edc) {
    // never ran
    return v1;
  }
  v2 = sub_433c70();
  dword_451ed0 = v2;
  return v2;
}


int __cdecl sub_433d3c(int a1, int a2)
{
  int v1;
  int v2;
  int v3;
  unsigned __int8 v4;

  v1 = dword_451ed0;
  for (v2 = v1; *(int *)v2 != 0; v2 += 4) {
    // never ran
    v3 = sub_439af0(a1,*(int *)v2, a2);
    if (v3 == 0) {
      v4 = *(_BYTE *)(a2 + *(int *)v2);
      if (v4 == '=' || v4 == 0) {
        return v2 - v1 >> 2;
      }
    }
  }
  return -(v2 - v1 >> 2);
}


int __cdecl sub_433d91(unsigned int a1, int a2)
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
    v1 = sub_43c160(a1, 61);
    if (v1 != 0 && v1 != a1) {
      v2 = *(_BYTE *)(v1 + 1);
      sub_433d22();
      if (dword_451ed0 == 0) {
        if (a2 == 0 || dword_451ed4 == 0) {
          if (v2 == 0) {
            v3 = 0;
            sub_42daef(a1);
            return v3;
          }
          v4 = sub_43030b(1, 4);
          dword_451ed0 = v4;
          sub_42daef(0);
          if (dword_451ed0 == 0) {
            v3 = -1;
            sub_42daef(a1);
            return v3;
          }
          if (dword_451ed4 == 0) {
            v5 = sub_43030b(1, 4);
            dword_451ed4 = v5;
            sub_42daef(0);
            if (dword_451ed4 == 0) {
              v3 = -1;
              sub_42daef(a1);
              return v3;
            }
          }
        }
        else {
          v6 = sub_42b0d0();
          if (v6 == 0) {
            goto LABEL_433c47;
          }
          sub_433d22();
        }
      }
      v7 = dword_451ed0;
      if (v7 == 0) {
        v3 = -1;
        sub_42daef(a1);
        return v3;
      }
      v8 = sub_433d3c(a1, v1 - a1);
      if (v8 < 0 || *(int *)v7 == 0) {
        if (v2 == 0) {
          v3 = 0;
          sub_42daef(a1);
          return v3;
        }
        v9 = -(unsigned int)v8;
        v10 = v9 + 2;
        if (v10 < v9 || v10 > 0x3ffffffe) {
          v3 = -1;
          sub_42daef(a1);
          return v3;
        }
        v11 = sub_433d9c(v7, v10, 4);
        sub_42daef(0);
        if (v11 == 0) {
          v3 = -1;
          sub_42daef(a1);
          return v3;
        }
        v12 = v11 + (int)v9 * 4;
        *(__int64 *)v12 = a1;
        v13 = 0;
      }
      else {
        sub_42daef(*(int *)(v7 + v8 * 4));
        if (v2 != 0) {
          *(_DWORD *)(v7 + v8 * 4) = a1;
          v13 = 0;
          goto LABEL_433bd1;
        }
        while (*(int *)(v7 + v8 * 4) != 0) {
          v14 = v7 + v8 * 4;
          *(int *)v14 = *(int *)(v14 + 4);
          v8++;
        }
        v11 = sub_433d9c(v7, v8, 4);
        sub_42daef(0);
        if (v11 == 0) {
          v13 = a1;
          goto LABEL_433bd1;
        }
        v13 = a1;
      }
      dword_451ed0 = v11;
LABEL_433bd1:
      if (a2 == 0) {
        a1 = v13;
        v3 = 0;
        sub_42daef(a1);
        return v3;
      }
      for (v15 = a1; *(_BYTE *)v15 != 0; v15++) {
      }
      v16 = v15 - (int)a1 + 2;
      v17 = sub_43030b(v16, 1);
      if (v17 == 0) {
        v3 = 0;
      }
      else {
        v18 = sub_42cace(v17, v16, a1);
        if (v18 != 0) {
          sub_421fc0();
        }
        v19 = (unsigned int)v1 + ((unsigned int)v17 - a1);
        v20 = -(v2 != 0) & (int)v19 + 1;
        *(_BYTE *)v19 = 0;
        v21 = sub_439be3(v17, v20);
        if (v21 != 0) {
          v3 = 0;
        }
        else {
          v22 = sub_4238ff();
          *(int *)v22 = 42;
          v3 = -1;
        }
      }
      sub_42daef(v17);
      a1 = v13;
      sub_42daef(a1);
      return v3;
    }
LABEL_433c47:
    v23 = sub_4238ff();
    *(int *)v23 = 22;
    v3 = -1;
    sub_42daef(a1);
    return v3;
  }
  v24 = sub_4238ff();
  *(int *)v24 = 22;
  return -1;
}


int __cdecl sub_433f6f(int a1)
{

  return sub_42e9dc(*(int *)*(int *)(a1 + 16));
}


int __cdecl sub_434011(int a1)
{

  return sub_42399b(*(int *)*(int *)(a1 + 16));
}


int __cdecl sub_43401d(int a1)
{
  int v1;
  int var_24 [3];
  int var_18_1;
  int var_14_2;
  int var_10_1;
  int var_C_1;
  _BYTE auStack_res4 [4];

  *(int *)auStack_res4 = a1;
  var_C_1 = 0;
  var_10_1 = 0;
  var_24[0] = (int)&var_C_1;
  var_24[1] = (int)auStack_res4;
  var_24[2] = (int)&var_10_1;
  var_14_2 = 8;
  var_18_1 = 8;
  sub_433f7b(&var_18_1, var_24,&var_14_2);
  v1 = var_C_1;
  if (*(_BYTE *)auStack_res4 != 0) {
    // never ran
    return v1;
  }
  return var_10_1;
}


int __cdecl sub_43406c(int a1, int a2)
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
  v2 = sub_43409e(v1);
  if ((unsigned __int8)v2 != 0) {
    // never ran
    return (unsigned int)v2 & 0xffffff00U | (unsigned int)1;
  }
  (*(int *)a2)++;
  return (unsigned int)a2 & 0xffffff00U | (unsigned int)0;
}


int __cdecl sub_43409e(unsigned int a1)
{

  if ((unsigned __int8)(a1 & 3) != 2 || (unsigned __int8)(a1 & 0xc0) == 0) {
    // never ran
    return a1 & 0xffffff00U | (unsigned int)(unsigned __int8)((a1 & 0x800) != 0);
  }
  return a1 & 0xffffff00U | (unsigned int)1;
}


int __cdecl sub_4340c1(int a1)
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
      v4 = sub_42e88e(a1);
      v5 = sub_43a389(v4);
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


int __cdecl sub_434124(int a1)
{
  int v1;
  int v2;
  int v3;

  if (a1 == 0) {
    // never ran
    return sub_43401d(a1);
  }
  v1 = sub_4340c1(a1);
  if (v1 == 0) {
    // never ran
    if ((*(int *)(a1 + 12) & 0x800) != 0) {
      v2 = sub_42e88e(a1);
      v3 = sub_439d5f(v2, a1);
      if (v3 != 0) {
        return -1;
      }
    }
    return 0;
  }
  return -1;
}


int __cdecl sub_43416b(void)
{

  return sub_43401d(1);
}


int __cdecl sub_43438e(int a1)
{

  return EnterCriticalSection((a1 & 0x3f) * 48 + *(int *)((a1 >> 6) * 4 + (int)&dword_451f48));
}


int __cdecl sub_4343b1(int a1)
{

  return LeaveCriticalSection((a1 & 0x3f) * 48 + *(int *)((a1 >> 6) * 4 + (int)&dword_451f48));
}


int __cdecl sub_434465(int a1)
{
  int v1;
  int v2;
  int v3;
  int v4;
  int v5;
  int v6;

  if (a1 != -2) {
    // never ran
    if (a1 >= 0 && (*(_DWORD *)&dword_452148) > (unsigned int)a1) {
      v1 = (a1 & 0x3f) * 48;
      v2 = *(int *)((a1 >> 6) * 4 + (int)&dword_451f48);
      if ((unsigned __int8)(*(_BYTE *)(v2 + v1 + 40) & 1) != 0) {
        return *(int *)(v2 + v1 + 24);
      }
    }
    v3 = sub_4238ec();
    *(int *)v3 = 0;
    v4 = sub_4238ff();
    *(int *)v4 = 9;
    sub_421f93();
    return -1;
  }
  v5 = sub_4238ec();
  *(int *)v5 = 0;
  v6 = sub_4238ff();
  *(int *)v6 = 9;
  return -1;
}


void __cdecl sub_4344cf(int a1)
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
  if (v1 != dword_45007c) {
    // never ran
    sub_42daef(v1);
  }
  v2 = *(int *)(a1 + 16);
  if (v2 != dword_450080) {
    // never ran
    sub_42daef(v2);
  }
  v3 = *(int *)(a1 + 20);
  if (v3 != dword_450084) {
    // never ran
    sub_42daef(v3);
  }
  v4 = *(int *)(a1 + 24);
  if (v4 != dword_450088) {
    // never ran
    sub_42daef(v4);
  }
  v5 = *(int *)(a1 + 28);
  if (v5 != dword_45008c) {
    // never ran
    sub_42daef(v5);
  }
  v6 = *(int *)(a1 + 32);
  if (v6 != dword_450090) {
    // never ran
    sub_42daef(v6);
  }
  v7 = *(int *)(a1 + 36);
  if (v7 != dword_450094) {
    // never ran
    sub_42daef(v7);
  }
  v8 = *(int *)(a1 + 56);
  if (v8 != dword_4500a8) {
    // never ran
    sub_42daef(v8);
  }
  v9 = *(int *)(a1 + 60);
  if (v9 != dword_4500ac) {
    // never ran
    sub_42daef(v9);
  }
  v10 = *(int *)(a1 + 64);
  if (v10 != dword_4500b0) {
    // never ran
    sub_42daef(v10);
  }
  v11 = *(int *)(a1 + 68);
  if (v11 != dword_4500b4) {
    // never ran
    sub_42daef(v11);
  }
  v12 = *(int *)(a1 + 72);
  if (v12 != dword_4500b8) {
    // never ran
    sub_42daef(v12);
  }
  v13 = *(int *)(a1 + 76);
  if (v13 == dword_4500bc) {
    // never ran
    return;
  }
  sub_42daef(v13);
  return;
}


void __cdecl sub_434986(int a1)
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
  if (v1 != (*(int *)&off_450070)) {
    // never ran
    sub_42daef(v1);
  }
  v2 = *(int *)(a1 + 4);
  if (v2 != dword_450074) {
    // never ran
    sub_42daef(v2);
  }
  v3 = *(int *)(a1 + 8);
  if (v3 != dword_450078) {
    // never ran
    sub_42daef(v3);
  }
  v4 = *(int *)(a1 + 48);
  if (v4 != dword_4500a0) {
    // never ran
    sub_42daef(v4);
  }
  v5 = *(int *)(a1 + 52);
  if (v5 == dword_4500a4) {
    // never ran
    return;
  }
  sub_42daef(v5);
  return;
}


void __cdecl sub_434c00(unsigned int a1, unsigned int a2)
{
  int count;
  int index;

  count = ((a2 << 2) + a1 < a1) - 1 & ((int)a2 & 0x3fffffff);
  for (index = 0; index != count; index++) {
    // never ran
    sub_42daef(*(int *)(a1 + index * 4));
  }
  return;
}


void __cdecl sub_434eb6(int a1)
{

  if (a1 == 0) {
    // never ran
    return;
  }
  sub_434c00(a1, 7);
  sub_434c00(a1 + 28, 7);
  sub_434c00(a1 + 56, 12);
  sub_434c00(a1 + 104, 12);
  sub_434c00(a1 + 152, 2);
  sub_42daef(*(int *)(a1 + 160));
  sub_42daef(*(int *)(a1 + 164));
  sub_42daef(*(int *)(a1 + 168));
  sub_434c00(a1 + 180, 7);
  sub_434c00(a1 + 208, 7);
  sub_434c00(a1 + 236, 12);
  sub_434c00(a1 + 284, 12);
  sub_434c00(a1 + 332, 2);
  sub_42daef(*(int *)(a1 + 340));
  sub_42daef(*(int *)(a1 + 344));
  sub_42daef(*(int *)(a1 + 348));
  sub_42daef(*(int *)(a1 + 352));
  return;
}


int __cdecl sub_435015(int a1, int a2)
{
  int v1;
  unsigned __int16 v2;
  unsigned __int16 v3;
  int v4;
  unsigned __int16 v5;

  if (*(_WORD *)a1 == 0) {
    // never ran
    v1 = a1;
  }
  else {
    // never ran
    v2 = *(_WORD *)a2;
    for (v1 = a1; *(_WORD *)v1 != 0; v1 += 2) {
      if (v2 != 0) {
        v3 = *(_WORD *)v1;
        v4 = a2;
        v5 = v2;
        while (v5 != 0) {
          if (v3 == v5) {
            return v1 - a1 >> 1;
          }
          v4 += 2;
          v5 = *(_WORD *)v4;
        }
      }
    }
  }
  return v1 - a1 >> 1;
}


int __cdecl sub_435070(int a1, int a2)
{
  unsigned __int16 v1;
  int v2;
  unsigned __int16 v3;

  if (*(_WORD *)a1 != 0) {
    // never ran
    v1 = *(_WORD *)a2;
    while (*(_WORD *)a1 != 0) {
      if (v1 != 0) {
        v2 = a2;
        v3 = v1;
        while (v3 != 0) {
          if (v3 == *(_WORD *)a1) {
            return a1;
          }
          v2 += 2;
          v3 = *(_WORD *)v2;
        }
      }
      a1 += 2;
    }
  }
  return 0;
}


int __cdecl sub_43544f(int a1)
{
  int v1;
  int v2;
  int v3;
  int v4;
  int v5;
  int var_D0 [5];
  _BYTE var_B4 [172];

  var_D0[4] = (int)var_B4;
  *(int *)(a1 + 8) |= 260;
  v1 = sub_42f50e(var_D0[4], 85);
  if (v1 < 2) {
    // never ran
    return v1;
  }
  v2 = (int)var_B4;
  while (*(_WORD *)v2 != 0) {
    // never ran
    v2 += 2;
  }
  v3 = (v2 - (int)var_B4 >> 1) + 1;
  var_D0[4] = v3;
  var_D0[3] = (int)var_B4;
  v4 = a1 + 592;
  var_D0[2] = 85;
  var_D0[1] = v4;
  v5 = sub_434240(v4, 85, var_B4, v3);
  if (v5 != 0) {
    // never ran
    var_D0[4] = 0;
    var_D0[3] = 0;
    var_D0[2] = 0;
    var_D0[1] = 0;
    var_D0[0] = 0;
    sub_421fc0();
  }
  return v5;
}


int __cdecl sub_4354d8(int a1)
{
  int v1;
  int v2;
  int v3;
  int v4;
  int v5;
  int v6;
  int v7;
  unsigned int v8;
  unsigned __int8 v9;
  unsigned __int8 v10;

  v1 = *(int *)a1;
  v2 = v1;
  while (*(_WORD *)v2 != 0) {
    // never ran
    v2 += 2;
  }
  v3 = v2 - v1 >> 1;
  v4 = *(int *)(a1 + 4);
  *(int *)(a1 + 16) = (unsigned int)(v3 == 3);
  v5 = v4;
  while (*(_WORD *)v5 != 0) {
    // never ran
    v5 += 2;
  }
  *(int *)(a1 + 20) = (unsigned int)(v5 - v4 >> 1 == 3);
  if (v3 == 3) {
    // never ran
    v6 = 2;
  }
  else {
    // never ran
    v6 = sub_4355cd(*(int *)a1);
  }
  *(int *)(a1 + 12) = v6;
  v7 = sub_42f229(sub_435601, 3, 0, 0);
  v8 = *(_DWORD *)(a1 + 8);
  v9 = (unsigned __int8)((unsigned __int8)(v8 >> 8) & 1);
  v10 = (unsigned __int8)(v9 & ((unsigned __int8)((unsigned __int8)(v8 & 7) != 0) & (v8 >> 9 & 1)));
  if (v10 != 0) {
    // never ran
    return (unsigned int)v7 & 0xffffff00U | (unsigned int)v9;
  }
  *(int *)(a1 + 8) = 0;
  return (unsigned int)v7 & 0xffffff00U | (unsigned int)v9;
}


int __cdecl sub_435572(int a1)
{
  int v1;
  int v2;
  unsigned __int8 v3;
  int v4;
  int v5;

  v1 = *(int *)a1;
  v2 = v1;
  while (*(_WORD *)v2 != 0) {
    // never ran
    v2 += 2;
  }
  v3 = v2 - v1 >> 1 == 3;
  *(int *)(a1 + 16) = v3;
  if (v3) {
    // never ran
    v4 = 2;
  }
  else {
    // never ran
    v4 = sub_4355cd(*(int *)a1);
  }
  *(int *)(a1 + 12) = v4;
  v5 = sub_42f229(sub_4358f2, 3, 0, 0);
  if ((unsigned __int8)(*(_BYTE *)(a1 + 8) & 4) != 0) {
    // never ran
    return v5;
  }
  *(int *)(a1 + 8) = 0;
  return v5;
}


int __cdecl sub_4355cd(int a1)
{
  int v1;
  unsigned __int16 v2;

  if (a1 == 0) {
    // never ran
    return 0;
  }
  v1 = 0;
  while (true) {
    // never ran
    v2 = *(_WORD *)(a1 + v1 * 2);
    if ((v2 < 65 || *(_WORD *)(a1 + v1 * 2) > 90) && (v2 < 97 || v2 > 122)) {
      break;
    }
    v1++;
  }
  return v1;
}


int __cdecl sub_4359b3(int a1, int a2)
{
  int v1;
  int v2;
  unsigned __int16 v3;
  int v4;
  int v5;
  int v6;
  int v7;
  unsigned __int16 v8;
  int v9;
  int v10;
  int v11;
  int v12;
  int var_8;

  if (a1 != 0 && *(_WORD *)a1 != 0) {
    // never ran
    v1 = a1;
    v2 = (int)&byte_4453dc;
    while (*(_WORD *)v1 == *(_WORD *)v2) {
      if (*(_WORD *)v1 != 0) {
        v3 = *(_WORD *)(v1 + 2);
        if (v3 != *(_WORD *)(v2 + 2)) {
          break;
        }
        v1 += 4;
        v2 += 4;
        if (v3 != 0) {
          continue;
        }
      }
      goto LABEL_435a9a;
    }
    v4 = sub_43224d(a1, 0, a1,&byte_443628);
    if (v4 == 0) {
      return 65001;
    }
    v5 = sub_43224d(a1, 0, a1,&byte_443634);
    if (v5 == 0) {
      return 65001;
    }
    v6 = a1;
    v7 = (int)&byte_4453e4;
    while (*(_WORD *)v6 == *(_WORD *)v7) {
      if (*(_WORD *)v6 != 0) {
        v8 = *(_WORD *)(v6 + 2);
        if (v8 != *(_WORD *)(v7 + 2)) {
          break;
        }
        v6 += 4;
        v7 += 4;
        if (v8 != 0) {
          continue;
        }
      }
      v9 = 0x2000000b;
      v10 = (int)&var_8;
      goto LABEL_435a6c;
    }
    return sub_42d3c3(a1);
  }
LABEL_435a9a:
  v9 = 0x20001004;
  v10 = (int)&var_8;
LABEL_435a6c:
  v11 = sub_42f45c(a2 + 592, v9, v10, 2);
  if (v11 == 0) {
    // never ran
    return 0;
  }
  v12 = var_8;
  if (v12 > 2) {
    // never ran
    return v12;
  }
  return 65001;
}


__int64 __cdecl sub_435af6(int a1, int a2, int a3)
{
  int v1;
  int v2;
  int v3;
  int v4;

  if (a2 < 0) {
    // never ran
    v1 = 1;
  }
  else {
    // never ran
    v1 = 1;
    v2 = 0;
    while (v2 <= a2 && v1 != 0) {
      v3 = (v2 + a2) / 2;
      v4 = v3 * 12;
      v1 = sub_43224d(a2, v2,*(int *)a3,*(int *)(v4 + a1));
      if (v1 != 0) {
        if (v1 > -1) {
          v2 = v3 + 1;
        }
        else {
          a2 = v3 - 1;
        }
      }
      else {
        *(int *)a3 = v4 + a1 + 4;
      }
    }
  }
  return (unsigned __int64)(unsigned int)v1 << 32 | (unsigned __int64)(v1 == 0);
}


int __cdecl sub_435e0b(int a1)
{
  int v1;
  int v2;
  int v3;

  v1 = sub_42d7dc();
  v2 = *(int *)(v1 + 84);
  v3 = v2;
  while (*(_WORD *)v3 != 0) {
    // never ran
    v3 += 2;
  }
  *(int *)(v1 + 100) = (unsigned int)(v3 - v2 >> 1 == 3);
  EnumSystemLocalesW(sub_435d62, 1);
  if ((unsigned __int8)(*(_BYTE *)a1 & 4) != 0) {
    // never ran
    return a1;
  }
  *(int *)a1 = 0;
  return a1;
}


int __cdecl sub_435e56(int a1)
{
  int v1;
  int v2;
  int v3;
  int v4;
  int v5;
  int v6;
  int v7;
  unsigned int v8;
  unsigned __int8 v9;
  unsigned __int8 v10;

  v1 = sub_42d7dc();
  v2 = *(int *)(v1 + 80);
  v3 = v2;
  while (*(_WORD *)v3 != 0) {
    // never ran
    v3 += 2;
  }
  v4 = *(int *)(v1 + 84);
  *(int *)(v1 + 96) = (unsigned int)(v3 - v2 >> 1 == 3);
  v5 = v4;
  while (*(_WORD *)v5 != 0) {
    // never ran
    v5 += 2;
  }
  *(int *)(v1 + 100) = (unsigned int)(v5 - v4 >> 1 == 3);
  *(int *)(a1 + 4) = 0;
  if (*(int *)(v1 + 96) != 0) {
    // never ran
    v6 = 2;
  }
  else {
    // never ran
    v6 = sub_435f52(*(int *)(v1 + 80));
  }
  *(int *)(v1 + 92) = v6;
  v7 = EnumSystemLocalesW(sub_435f7e, 1);
  v8 = *(_DWORD *)a1;
  v9 = (unsigned __int8)((unsigned __int8)(v8 >> 8) & 1);
  v10 = (unsigned __int8)(v9 & ((unsigned __int8)((unsigned __int8)(v8 & 7) != 0) & (v8 >> 9 & 1)));
  if (v10 != 0) {
    // never ran
    return (unsigned int)v7 & 0xffffff00U | (unsigned int)v9;
  }
  *(int *)a1 = 0;
  return (unsigned int)v7 & 0xffffff00U | (unsigned int)v9;
}


int __cdecl sub_435ef1(int a1)
{
  int v1;
  int v2;
  int v3;
  unsigned __int8 v4;
  int v5;

  v1 = sub_42d7dc();
  v2 = *(int *)(v1 + 80);
  v3 = v2;
  while (*(_WORD *)v3 != 0) {
    // never ran
    v3 += 2;
  }
  v4 = v3 - v2 >> 1 == 3;
  *(int *)(v1 + 96) = v4;
  if (v4) {
    // never ran
    v5 = 2;
  }
  else {
    // never ran
    v5 = sub_435f52(*(int *)(v1 + 80));
  }
  *(int *)(v1 + 92) = v5;
  EnumSystemLocalesW(sub_4361d4, 1);
  if ((unsigned __int8)(*(_BYTE *)a1 & 4) != 0) {
    // never ran
    return a1;
  }
  *(int *)a1 = 0;
  return a1;
}


int __cdecl sub_435f52(int a1)
{
  int v1;
  unsigned __int16 v2;

  v1 = 0;
  while (true) {
    // never ran
    v2 = *(_WORD *)(a1 + v1 * 2);
    if ((v2 < 65 || *(_WORD *)(a1 + v1 * 2) > 90) && (v2 < 97 || v2 > 122)) {
      break;
    }
    v1++;
  }
  return v1;
}


int __cdecl sub_4362fc(int a1, int a2)
{
  int v1;
  int v2;
  unsigned __int16 v3;
  int v4;
  int v5;
  unsigned __int16 v6;
  int v7;
  int v8;
  int v9;
  int var_8;

  if (a1 != 0 && *(_WORD *)a1 != 0) {
    // never ran
    v1 = a1;
    v2 = (int)&byte_4453dc;
    while (*(_WORD *)v1 == *(_WORD *)v2) {
      if (*(_WORD *)v1 != 0) {
        v3 = *(_WORD *)(v1 + 2);
        if (v3 != *(_WORD *)(v2 + 2)) {
          break;
        }
        v1 += 4;
        v2 += 4;
        if (v3 != 0) {
          continue;
        }
      }
      goto LABEL_4363ad;
    }
    v4 = a1;
    v5 = (int)&byte_4453e4;
    while (*(_WORD *)v4 == *(_WORD *)v5) {
      if (*(_WORD *)v4 != 0) {
        v6 = *(_WORD *)(v4 + 2);
        if (v6 != *(_WORD *)(v5 + 2)) {
          break;
        }
        v4 += 4;
        v5 += 4;
        if (v6 != 0) {
          continue;
        }
      }
      v7 = GetLocaleInfoW(*(int *)(a2 + 8), 0x2000000b,&var_8, 2);
      if (v7 == 0) {
        return 0;
      }
      return var_8;
    }
    return sub_42d3c3(a1);
  }
LABEL_4363ad:
  v8 = GetLocaleInfoW(*(int *)(a2 + 8), 0x20001004,&var_8, 2);
  if (v8 != 0) {
    // never ran
    v9 = var_8;
    if (v9 != 0) {
      return v9;
    }
    return GetACP();
  }
  return 0;
}


unsigned __int8 __cdecl sub_436474(int a1, int a2, int a3)
{
  int v1;
  int v2;
  int v3;
  int v4;

  v1 = 0;
  while (v1 <= a2) {
    // never ran
    v2 = (v1 + a2) / 2;
    v3 = v2 * 12;
    v4 = sub_43224d(a2, v1,*(int *)a3,*(int *)(v3 + a1));
    if (v4 == 0) {
      *(int *)a3 = a1 + v3 + 4;
      return 1;
    }
    if (v4 > -1) {
      v1 = v2 + 1;
    }
    else {
      a2 = v2 - 1;
    }
  }
  return 0;
}


int __cdecl sub_4364d7(unsigned int a1, int a2, int a3)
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
  unsigned __int8 v10;
  int v11;
  int v12;
  int v13;
  int v14;
  int v15;
  int v16;
  int v17;
  int var_14_1 [3];

  v1 = sub_42d7dc();
  v2 = v1 + 80;
  var_14_1[0] = 0;
  var_14_1[1] = 0;
  var_14_1[2] = 0;
  v3 = sub_42d7dc();
  *(int *)(v3 + 844) = (int)var_14_1;
  v4 = (int)a1 + 128;
  *(_DWORD *)v2 = a1;
  v5 = v1 + 84;
  *(int *)v5 = v4;
  if (v4 != 0 && *(_WORD *)v4 != 0) {
    // never ran
    sub_436474(&off_444958, 22, v5);
  }
  var_14_1[0] = 0;
  v6 = *(int *)v2;
  if (v6 == 0 || *(_WORD *)v6 == 0) {
    // never ran
    v7 = *(int *)v5;
    if (v7 == 0 || *(_WORD *)v7 == 0) {
      var_14_1[0] = 260;
      v8 = GetUserDefaultLCID();
      var_14_1[2] = v8;
      var_14_1[1] = v8;
    }
    else {
      sub_435e0b(var_14_1);
    }
  }
  else {
    // never ran
    v9 = *(int *)v5;
    if (v9 == 0 || *(_WORD *)v9 == 0) {
      sub_435ef1(var_14_1);
    }
    else {
      sub_435e56(var_14_1);
    }
    if (var_14_1[0] != 0) {
      goto LABEL_43660c;
    }
    v10 = sub_436474(&off_444648, 64, v2);
    if (v10 != 0) {
      v11 = *(int *)v5;
      if (v11 == 0 || *(_WORD *)v11 == 0) {
        sub_435ef1(var_14_1);
      }
      else {
        sub_435e56(var_14_1);
      }
    }
  }
  if (var_14_1[0] == 0) {
    return 0;
  }
LABEL_43660c:
  v12 = sub_4362fc(-(unsigned int)(a1 != 0) & a1 + 256, var_14_1);
  if (v12 != 0) {
    // never ran
    v13 = IsValidCodePage((unsigned int)(unsigned __int16)v12);
    if (v13 != 0) {
      v14 = IsValidLocale(var_14_1[1], 1);
      if (v14 != 0) {
        if (a2 != 0) {
          *(int *)a2 = v12;
        }
        sub_42f612(var_14_1[1], v1 + 672, 85, 0);
        if (a3 != 0) {
          sub_42f612(var_14_1[1], a3 + 288, 85, 0);
          v15 = GetLocaleInfoW(var_14_1[1], 4097, a3, 64);
          if (v15 == 0) {
            return 0;
          }
          v16 = GetLocaleInfoW(var_14_1[2], 4098, a3 + 128, 64);
          if (v16 == 0) {
            return 0;
          }
          v17 = a3 + 256;
          sub_43a7a1(v17, v12, v17, 16, 10);
        }
        return 1;
      }
    }
  }
  return 0;
}


__int64 __cdecl sub_4366ce(unsigned int a1)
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


__int64 __cdecl sub_436b54(unsigned int a1)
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


int __cdecl sub_438748(int a1)
{
  int v1;
  int v2;

  if (a1 != -2) {
    // never ran
    if (a1 >= 0 && (*(_DWORD *)&dword_452148) > (unsigned int)a1) {
      return (unsigned __int8)(*(_BYTE *)(*(int *)((a1 >> 6) * 4 + (int)&dword_451f48) + (a1 & 0x3f) * 48 + 40) & 0x40);
    }
    v1 = sub_4238ff();
    *(int *)v1 = 9;
    sub_421f93();
    return 0;
  }
  v2 = sub_4238ff();
  *(int *)v2 = 9;
  return 0;
}


int __cdecl sub_43879e(unsigned int a1, int a2, unsigned int a3, int a4)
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
    a4 = (int)&byte_45232c;
  }
  if (a2 != 0) {
    // never ran
    v1 = a2;
  }
  else {
    // never ran
    a3 = 1;
    v1 = (int)&byte_443b80;
  }
  v2 = -(a2 != 0) & (int)a1;
  if (a3 != 0) {
    // never ran
    v3 = *(_WORD *)(a4 + 6);
    if (v3 != 0) {
      v4 = *(_BYTE *)(a4 + 4);
      v5 = *(_DWORD *)a4;
      if (v4 < 2 || v4 > 4) {
        return sub_438952(a4);
      }
      v6 = *(_WORD *)(a4 + 6);
      if ((unsigned __int8)v6 == 0) {
        return sub_438952(a4);
      }
      v7 = (unsigned __int8)v6;
      if (v4 <= v7) {
        return sub_438952(a4);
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
            return sub_438952(a4);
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
    return sub_438952(a4);
  }
  return -2;
}


int __cdecl sub_438952(int a1)
{
  int v1;

  *(int *)a1 = 0;
  *(int *)(a1 + 4) = 0;
  v1 = sub_4238ff();
  *(int *)v1 = 42;
  return -1;
}


__int64 __cdecl sub_438971(int a1)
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
    v4 = *(int *)(v3 * 8 + (int)&off_446548);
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
  return CONCAT44((unsigned int)v9,*(_DWORD *)(v3 * 8 + (int)&dword_44654c));
}


int __cdecl sub_438a25(int a1, int a2, int a3)
{
  int v1;
  int v2;
  int v3;
  int v4;
  int v5;
  int v6;
  int v7;

  if (a1 != 0 && (a1 != 1024 && (a1 != 2048 && ((a2 != 0 || a3 <= 0) && a3 >= 0)))) {
    // never ran
    v1 = 227;
    v2 = 0;
    while (v2 <= v1) {
      v3 = (v1 + v2) / 2;
      v4 = a1 - *(int *)(v3 * 8 + (int)&dword_445428);
      if (v4 == 0) {
        goto LABEL_438a86;
      }
      if (v4 > -1) {
        v2 = v3 + 1;
      }
      else {
        v1 = v3 - 1;
      }
    }
    v3 = -1;
LABEL_438a86:
    if (v3 >= 0) {
      v5 = *(int *)(v3 * 8 + (int)&off_44542c);
      v6 = sub_42a454(v5, 85);
      if (a3 >= 1) {
        if (a3 <= v6) {
          return 0;
        }
        v7 = sub_42a2ce(a2, a3, v5);
        if (v7 != 0) {
          sub_421fc0();
        }
      }
      return v6 + 1;
    }
  }
  return 0;
}


int __cdecl sub_438acf(int a1)
{
  __int64 v1;

  if (a1 == 0) {
    // never ran
    return 0;
  }
  v1 = sub_438971(a1);
  if ((int)v1 < 0 || (unsigned int)v1 > 227) {
    // never ran
    return 0;
  }
  return *(int *)((int)v1 * 8 + (int)&dword_445428);
}


int __cdecl sub_438afb(int a1, int a2, int a3, int a4)
{

  return GetStringTypeW(a1, a2, a3, a4);
}


int __cdecl sub_438b14(int a1, int a2, unsigned int a3, int a4)
{
  int v1;
  int v2;
  int v3;
  int v4;
  int v5;
  int v6;
  unsigned int v7;
  int v8;
  int v9;
  int v10;
  int v11;
  _BYTE var_3C_1 [52];

  *(int *)((int)var_3C_1 + 0x18) = a1;
  *(int *)((int)var_3C_1 + 0x20) = a2;
  *(int *)((int)var_3C_1 + 0x1c) = a4;
  v1 = *(int *)a2;
  if (a1 == 0) {
    // never ran
    v2 = 0;
    while (true) {
      v3 = *(_WORD *)v1;
      *(int *)((int)var_3C_1 + 8) = a4;
      *(int *)((int)var_3C_1 + 4) = v3;
      *(int *)var_3C_1 = (int)var_3C_1 + 0x2c;
      v4 = sub_43adf5((int)var_3C_1 + 0x2c, v3, a4);
      if (v4 == -1) {
        break;
      }
      if (v4 != 0 && *(_BYTE *)((int)var_3C_1 + v4 + 43) == 0) {
        return v4 + v2 - 1;
      }
      v1 += 2;
      v2 += v4;
    }
    return v4;
  }
  *(int *)((int)var_3C_1 + 0x28) = v1;
  while (true) {
    // never ran
    if (a3 > 3) {
      *(int *)((int)var_3C_1 + 0x24) = a1;
      v5 = a1;
    }
    else {
      v5 = (int)var_3C_1 + 0x2c;
      *(int *)((int)var_3C_1 + 0x24) = v5;
    }
    v6 = *(_WORD *)v1;
    *(int *)((int)var_3C_1 + 8) = a4;
    *(int *)((int)var_3C_1 + 4) = v6;
    *(int *)var_3C_1 = v5;
    v7 = sub_43adf5(v5, v6, a4);
    if (v7 == -1) {
      *(int *)*(int *)((int)var_3C_1 + 0x20) = *(int *)((int)var_3C_1 + 0x28);
      return -1;
    }
    v8 = *(int *)((int)var_3C_1 + 0x24);
    if (v8 != a1) {
      if (a3 < v7) {
        break;
      }
      *(_DWORD *)((int)var_3C_1 + 8) = v7;
      *(int *)((int)var_3C_1 + 4) = v8;
      *(int *)var_3C_1 = a1;
      sub_41ebe0();
    }
    if (v7 != 0) {
      v9 = (int)v7 + a1;
      if (*(_BYTE *)(v9 - 1) == 0) {
        a1 = v9 - 1;
        v10 = 0;
        v11 = *(int *)((int)var_3C_1 + 0x18);
        *(int *)*(int *)((int)var_3C_1 + 0x20) = v10;
        return a1 - v11;
      }
    }
    v1 += 2;
    if (v7 != 0) {
      *(int *)((int)var_3C_1 + 0x28) = v1;
    }
    a3 -= v7;
    a1 += v7;
    a4 = *(int *)((int)var_3C_1 + 0x1c);
    continue;
    v11 = *(int *)((int)var_3C_1 + 0x18);
    *(int *)*(int *)((int)var_3C_1 + 0x20) = v10;
    return a1 - v11;
  }
  v10 = *(int *)((int)var_3C_1 + 0x28);
  v11 = *(int *)((int)var_3C_1 + 0x18);
  *(int *)*(int *)((int)var_3C_1 + 0x20) = v10;
  return a1 - v11;
}


double __cdecl sub_438f36(double a1)
{

  return ROUND(a1);
}


int __cdecl sub_438ffc(int a1, int a2, int a3, int a4)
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
      goto LABEL_438f87;
    }
  }
  else {
    // never ran
    if (a1 == 0) {
      if (a2 != a4) {
        goto LABEL_438f87;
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
            goto LABEL_438fcf;
          }
          v4--;
          if (v4 == 0) {
            goto LABEL_438fcf;
          }
        }
LABEL_438fcf:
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
        v8 = sub_4238ff();
        v9 = 34;
        *(int *)v8 = v9;
        sub_421f93();
        return (unsigned __int8)v9;
      }
      *(_BYTE *)(a1 + a2 - 1) = 0;
      return 80;
    }
    *(_BYTE *)a1 = 0;
  }
LABEL_438f87:
  v8 = sub_4238ff();
  v9 = 22;
  *(int *)v8 = v9;
  sub_421f93();
  return (unsigned __int8)v9;
}


int __cdecl sub_439007(int a1, int a2, int a3, int a4)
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
  unsigned __int16 v4;
  int v5;
  int v6;
  int v7;
  LocalFrame frame;
  unsigned __int16 var_8;
  _BYTE auStack_res4 [16];

  *(int *)auStack_res4 = a1;
  *(int *)((int)auStack_res4 + 4) = a2;
  *(int *)((int)auStack_res4 + 8) = a3;
  *(int *)((int)auStack_res4 + 0xc) = a4;
  if (*(_WORD *)auStack_res4 == 0xffff) {
    // never ran
    return 0xffff;
  }
  sub_42257d(&frame, 0, a2);
  v1 = *(int *)(frame.f_4 + 168);
  if (v1 != 0) {
    // never ran
    if (*(_WORD *)auStack_res4 > 255) {
      v2 = sub_43ae93(v1, 256, auStack_res4, 1,&var_8, 1);
      if (v2 != 0) {
        v3 = (unsigned int)v2 & 0xffff0000U | (unsigned int)var_8;
        goto LABEL_4390bc;
      }
      v4 = *(_WORD *)auStack_res4;
    }
    else {
      v5 = sub_4303d1((unsigned __int16)*(int *)auStack_res4, 1);
      if (v5 != 0) {
        v4 = *(_BYTE *)(*(int *)(frame.f_4 + 148) + (unsigned int)*(_WORD *)auStack_res4);
      }
      else {
        v4 = *(_WORD *)auStack_res4;
      }
    }
  }
  else {
    // never ran
    v6 = *(int *)auStack_res4;
    v4 = (unsigned __int16)v6;
    if (v4 >= 65 && v4 <= 90) {
      v4 = (unsigned __int16)(v6 + 32);
    }
  }
  v3 = v4;
LABEL_4390bc:
  if (frame.f_c == 0) {
    // never ran
    return v3;
  }
  v7 = frame.f_0 + 848;
  *(int *)v7 &= 0xfffffffdU;
  return v3;
}


int __cdecl sub_439250(int a1, int a2, unsigned int count)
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


int __cdecl sub_4396e0(int a1, int a2)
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


int __cdecl sub_439720(int a1, int a2, int a3, int a4)
{
  int v1;
  unsigned int v2;
  int v3;
  int v4;
  int v5;
  int v6;
  int v7;
  int v8;

  if (a1 != 0) {
    // never ran
    sub_41de21();
    v1 = (int)(*(code *)a3)(0, a1, 0, a4);
    if (v1 != -1) {
      v2 = (unsigned int)v1 + 1;
      if (v2 > *(_DWORD *)(a2 + 12)) {
        v3 = sub_4280b5(a2, 0, v2);
        if (v3 != 0) {
          return v3;
        }
      }
      v4 = *(int *)(a2 + 12);
      v5 = *(int *)(a2 + 8);
      sub_41de21();
      v6 = (int)(*(code *)a3)(v5, a1, v4, a4);
      if (v6 != -1 && v6 != *(int *)(a2 + 12)) {
        v7 = v6 + 1;
        *(int *)(a2 + 16) = v7;
        return 0;
      }
    }
    v8 = sub_4238ff();
    return *(int *)v8;
  }
  sub_428074(a2);
  *(int *)(a2 + 8) = 0;
  *(int *)(a2 + 12) = 0;
  v7 = 0;
  *(int *)(a2 + 16) = v7;
  return 0;
}


int __cdecl sub_4397c1(int a1, int a2, int a3)
{

  return sub_439720(a1, a2, sub_423744, a3);
}


int __cdecl sub_4397de(int a1, int a2, int a3, int a4, int a5, int a6)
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
  int v1;
  int find_handle;
  LocalFrame frame;

  frame.f_0 = 0;
  frame.f_4 = 0;
  frame.f_8 = 0;
  frame.f_c = 0;
  frame.f_10 = 0;
  frame.f_14 = 0;
  v1 = sub_4397c1(a1,&frame, 0);
  if (v1 == 0) {
    // never ran
    find_handle = FindFirstFileExW(frame.f_8, a2, a3, a4, a5, a6);
  }
  else {
    // never ran
    find_handle = -1;
  }
  if (frame.f_14 == 0) {
    // never ran
    return find_handle;
  }
  sub_42daef(frame.f_8);
  return find_handle;
}


int __cdecl sub_439844(int a1, int a2, int a3, int a4)
{
  int v1;
  unsigned int v2;
  int v3;
  int v4;
  int v5;
  int v6;
  int v7;
  int v8;

  if (a1 != 0) {
    // never ran
    sub_41de21();
    v1 = (int)(*(code *)a3)(0, a1, 0, a4);
    if (v1 != -1) {
      v2 = (unsigned int)v1 + 1;
      if (v2 > *(_DWORD *)(a2 + 12)) {
        v3 = sub_42808e(a2, 0, v2);
        if (v3 != 0) {
          return v3;
        }
      }
      v4 = *(int *)(a2 + 12);
      v5 = *(int *)(a2 + 8);
      sub_41de21();
      v6 = (int)(*(code *)a3)(v5, a1, v4, a4);
      if (v6 == -1 || v6 == *(int *)(a2 + 12)) {
        v7 = sub_4238ff();
        v3 = *(int *)v7;
      }
      else {
        *(int *)(a2 + 16) = v6 + 1;
        v3 = 0;
      }
      return v3;
    }
    v8 = sub_4238ff();
    return *(int *)v8;
  }
  sub_4398e6(a2);
  return 0;
}


int __fastcall sub_4398e6(int a1)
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


int __cdecl sub_4398fa(int a1, int a2)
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
  int v1;
  int v2;
  int v3;
  int v4;
  int v5;
  int v6;
  LocalFrame frame;
  int var_258 [11];
  _BYTE var_22C [520];
  _BYTE var_24_1 [28];

  v1 = FindNextFileW(a1, var_258);
  if (v1 == 0) {
    // never ran
    return v1;
  }
  *(int *)a2 = var_258[0];
  *(int *)(a2 + 4) = var_258[1];
  *(int *)(a2 + 8) = var_258[2];
  *(int *)(a2 + 12) = var_258[3];
  *(int *)(a2 + 16) = var_258[4];
  *(int *)(a2 + 20) = var_258[5];
  *(int *)(a2 + 24) = var_258[6];
  *(int *)(a2 + 28) = var_258[7];
  *(int *)(a2 + 32) = var_258[8];
  *(int *)(a2 + 36) = var_258[9];
  *(int *)(a2 + 40) = var_258[10];
  v2 = a2 + 44;
  frame.f_4 = 260;
  frame.f_0 = v2;
  frame.f_8 = v2;
  frame.f_c = 260;
  frame.f_10 = 0;
  frame.f_14 = 0;
  v3 = sub_439844(var_22C,&frame, sub_4307ca, 0);
  if (v3 != 0) {
    // never ran
    v4 = 0;
  }
  else {
    // never ran
    v5 = a2 + 304;
    frame.f_4 = 14;
    frame.f_0 = v5;
    frame.f_8 = v5;
    frame.f_c = 14;
    frame.f_10 = 0;
    frame.f_14 = 0;
    v6 = sub_439844(var_24_1,&frame, sub_4307ca, 0);
    v4 = -(unsigned int)(v6 != 0) + 1;
  }
  return v4;
}


int __cdecl sub_439a3b(int a1, int a2)
{

  return sub_439a52(a1, a2, 0);
}


int __cdecl sub_439a52(unsigned int a1, unsigned int a2, int a3)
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
        sub_42257d(&frame, 0, a3);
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
      v5 = sub_4238ff();
      *(int *)v5 = 22;
      sub_421f93();
    }
    v2 = 0;
    return v2;
  }
  v6 = sub_4238ff();
  *(int *)v6 = 22;
  sub_421f93();
  return 0;
}


int __cdecl sub_439af0(int a1, int a2, unsigned int a3)
{
  int v1;
  int v2;

  if (unk_451f18 != 0) {
    // never ran
    return sub_439b19(a1, a2, a3, 0);
  }
  if (unk_451f18 != 0) {
    // never ran
    return sub_43af3e(a1, a2, a3, 0);
  }
  if (a1 != 0 && a2 != 0) {
    // never ran
    if (a3 < 0x80000000U) {
      return sub_43b8e0(a1, a2, a3);
    }
    v1 = sub_4238ff();
    *(int *)v1 = 22;
    sub_421f93();
    return 0x7fffffff;
  }
  v2 = sub_4238ff();
  *(int *)v2 = 22;
  sub_421f93();
  return 0x7fffffff;
}


int __cdecl sub_439b19(int a1, int a2, unsigned int a3, int a4)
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

  sub_42257d(&frame, 0, a4);
  if (a3 != 0) {
    // never ran
    if (a1 == 0 || a2 == 0) {
      v1 = sub_4238ff();
      *(int *)v1 = 22;
      sub_421f93();
      v2 = 0x7fffffff;
    }
    else if (a3 < 0x80000000U) {
      v3 = frame.f_4;
      v4 = *(int *)(v3 + 164);
      if (v4 != 0) {
        v5 = sub_43b272((int)&frame + 4, v4, 4097, a1, a3, a2, a3,*(int *)(v3 + 16));
        if (v5 != 0) {
          v2 = v5 - 2;
        }
        else {
          v6 = sub_4238ff();
          *(int *)v6 = 22;
          v2 = 0x7fffffff;
        }
      }
      else {
        v2 = sub_43af3e(a1, a2, a3,(int)&frame + 4);
      }
    }
    else {
      v7 = sub_4238ff();
      *(int *)v7 = 22;
      sub_421f93();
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


int __cdecl sub_439be3(int a1, int a2)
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
  typedef struct {
    int f_0;
    unsigned __int8 unknown_4[8];
    unsigned __int8 f_c;
  } LocalFrame3;
  int v1;
  int v2;
  int v3;
  int v4;
  int v5;
  LocalFrame frame;
  LocalFrame2 frame2;
  LocalFrame3 frame3;

  sub_42257d(&frame3, 0, 0);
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
  v1 = sub_4397c1(a1,&frame, 0);
  if (v1 != 0) {
    // never ran
    v2 = 0;
    v3 = 0;
  }
  else {
    // never ran
    v4 = sub_4397c1(a2,&frame2, 0);
    v2 = frame2.f_8;
    if (v4 != 0) {
      v3 = 0;
    }
    else {
      v3 = SetEnvironmentVariableW(frame.f_8, v2);
    }
  }
  if (frame2.f_14 != 0) {
    // never ran
    sub_42daef(v2);
  }
  if (frame.f_14 != 0) {
    // never ran
    sub_42daef(frame.f_8);
  }
  if (frame3.f_c == 0) {
    // never ran
    return v3;
  }
  v5 = frame3.f_0 + 848;
  *(int *)v5 &= 0xfffffffdU;
  return v3;
}


int __cdecl sub_439c89(int a1)
{
  int v1;

  if (a1 != 0) {
    // never ran
    return HeapSize(dword_452324, 0, a1);
  }
  v1 = sub_4238ff();
  *(int *)v1 = 22;
  sub_421f93();
  return -1;
}


int __cdecl sub_439d53(int a1)
{

  return sub_4343b1(*(int *)*(int *)(a1 + 16));
}


int __cdecl sub_439d5f(int a1, int a2)
{
  int v1;
  int v2;
  int var_14_2;
  int var_10_1;
  int var_C_1;
  int auStack_res4 [2];

  auStack_res4[0] = a1;
  auStack_res4[1] = a2;
  if (a1 != -2) {
    // never ran
    if (a1 >= 0 && ((*(_DWORD *)&dword_452148) > (unsigned int)a1 && (unsigned __int8)(*(_BYTE *)(*(int *)((a1 >> 6) * 4 + (int)&dword_451f48) + (a1 & 0x3f) * 48 + 40) & 1) != 0)) {
      var_C_1 = a1;
      var_10_1 = (int)auStack_res4;
      var_14_2 = a1;
      return sub_439cc7(&var_14_2,&var_10_1,&var_C_1);
    }
    v1 = sub_4238ff();
    *(int *)v1 = 9;
    sub_421f93();
  }
  else {
    // never ran
    v2 = sub_4238ff();
    *(int *)v2 = 9;
  }
  return -1;
}


int __cdecl sub_439dde(int a1, int a2, unsigned int a3, int a4)
{
  typedef struct {
    unsigned __int8 unknown_0[1];
    unsigned __int8 f_1;
    unsigned __int8 unknown_2[5];
    unsigned __int8 f_7;
  } LocalFrame;
  int v1;
  int v2;
  int v3;
  unsigned int v4;
  int code_page;
  unsigned int v6;
  unsigned __int8 v7;
  int v8;
  unsigned __int8 v9;
  int v10;
  unsigned __int8 v11;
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
  int error_code;
  int var_2C [2];
  LocalFrame frame;
  unsigned __int16 var_1C;
  _BYTE var_18_2 [8];
  unsigned __int8 var_10_3 [8];

  v1 = (a2 & 0x3f) * 48;
  v2 = a2 >> 6;
  v3 = *(int *)(v1 + *(int *)(v2 * 4 + (int)&dword_451f48) + 24);
  v4 = (unsigned int)a4 + a3;
  code_page = GetConsoleCP();
  *(int *)a1 = 0;
  *(int *)(a1 + 4) = 0;
  *(int *)(a1 + 8) = 0;
  if (v4 <= a3) {
    // never ran
    return a1;
  }
  var_2C[1] = a3 + 1;
  v6 = a3;
  while (v6 < v4) {
    // never ran
    v7 = *(_BYTE *)v6;
    var_1C = 0;
    frame.f_1 = v7;
    v8 = *(int *)(v2 * 4 + (int)&dword_451f48);
    v9 = *(_BYTE *)(v1 + v8 + 45);
    if ((unsigned __int8)(v9 & 4) == 0) {
      frame.f_7 = *(_BYTE *)v6;
      v10 = sub_427d0b((0 & 0xffff00ffU | (unsigned int)v7 << 8) & 0xffffff00U | (unsigned int)v9);
      v11 = frame.f_7;
      if (*(short *)(v10 + (unsigned int)v11 * 2) <= -1) {
        if (v4 <= (unsigned int)var_2C[1]) {
          v12 = v2 * 4 + (int)&dword_451f48;
          *(_BYTE *)(v1 + *(int *)v12 + 46) = v11;
          v13 = v1 + *(int *)v12 + 45;
          *(_BYTE *)v13 |= 4;
          (*(int *)(a1 + 4))++;
          return a1;
        }
        v14 = sub_42dce7(&var_1C, v6, 2);
        if (v14 == -1) {
          return a1;
        }
        v6++;
        v15 = var_2C[1] + 1;
        goto LABEL_439edd;
      }
      v16 = v6;
      v17 = 1;
    }
    else {
      var_10_3[0] = *(_BYTE *)(v8 + v1 + 46);
      var_10_3[1] = v7;
      *(_BYTE *)(v1 + v8 + 45) = (unsigned __int8)(v9 & 0xfb);
      v16 = (int)var_10_3;
      v17 = 2;
    }
    v18 = sub_42dce7(&var_1C, v16, v17);
    if (v18 == -1) {
      return a1;
    }
    v15 = var_2C[1];
LABEL_439edd:
    var_2C[1] = v15 + 1;
    v19 = sub_4321a0(code_page, 0,&var_1C, 1, var_18_2, 5, 0, 0);
    if (v19 == 0) {
      return a1;
    }
    v20 = WriteFile(v3, var_18_2, v19, var_2C, 0);
    if (v20 != 0) {
      *(int *)(a1 + 4) = *(int *)(a1 + 8) - a3 + v6 + 1;
      if ((unsigned int)var_2C[0] < v19) {
        return a1;
      }
      if (frame.f_1 == 10) {
        *(_WORD *)&frame = 13;
        v21 = WriteFile(v3,&frame, 1, var_2C, 0);
        if (v21 == 0) {
          error_code = GetLastError();
          *(int *)a1 = error_code;
          return a1;
        }
        if (var_2C[0] == 0) {
          return a1;
        }
        (*(int *)(a1 + 8))++;
        (*(int *)(a1 + 4))++;
      }
      v6++;
      continue;
    }
    error_code = GetLastError();
    *(int *)a1 = error_code;
    return a1;
  }
  return a1;
}


int __cdecl sub_439fad(int a1, int a2, unsigned int a3, int a4)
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
    v3 = sub_43b2ba(a1,(unsigned int)v2);
    if ((unsigned __int16)v3 == v2) {
      *(int *)(a2 + 4) += 2;
      if (v2 == 10) {
        v4 = sub_43b2ba((unsigned int)v2, 13);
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


int __cdecl sub_43a017(int a1)
{
  int v1;
  int v2;
  int v3;
  int v4;
  int v5;
  int v6;
  int v7;
  _BYTE var_8_1 [4];

  v1 = sub_438748(a1);
  if (v1 == 0) {
    // never ran
    return 0;
  }
  v2 = a1 >> 6;
  v3 = (a1 & 0x3f) * 48;
  v4 = *(int *)(v2 * 4 + (int)&dword_451f48);
  if (*(char *)(v4 + v3 + 40) <= -1) {
    // never ran
    v5 = sub_42d7dc();
    if (*(int *)(*(int *)(v5 + 76) + 168) == 0) {
      v4 = *(int *)(v2 * 4 + (int)&dword_451f48);
      if (*(_BYTE *)(v4 + v3 + 41) == 0) {
        v6 = (unsigned int)v4 & 0xffffff00U | (unsigned int)0;
        return v6;
      }
    }
    v7 = GetConsoleMode(*(int *)(*(int *)(v2 * 4 + (int)&dword_451f48) + v3 + 24), var_8_1);
    v6 = (int)((unsigned int)v7 & 0xffffff00U | (unsigned int)(unsigned __int8)(v7 != 0));
    return v6;
  }
  v6 = (unsigned int)v4 & 0xffffff00U | (unsigned int)0;
  return v6;
}


int __cdecl sub_43a08d(int a1, int a2, unsigned int a3, int a4)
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
  var_140C = *(int *)(*(int *)((a2 >> 6) * 4 + (int)&dword_451f48) + (a2 & 0x3f) * 48 + 24);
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
        goto LABEL_43a10c;
      }
    }
LABEL_43a10c:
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


int __cdecl sub_43a16a(int a1, int a2, unsigned int a3, int a4)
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
  var_1410[1] = *(int *)(*(int *)((a2 >> 6) * 4 + (int)&dword_451f48) + (a2 & 0x3f) * 48 + 24);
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
        goto LABEL_43a1ee;
      }
    }
LABEL_43a1ee:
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


int __cdecl sub_43a255(int a1, int a2, unsigned int a3, int a4)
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

  *(int *)((int)var_1448 + 0x34) = *(int *)(*(int *)((a2 >> 6) * 4 + (int)&dword_451f48) + (a2 & 0x3f) * 48 + 24);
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
        goto LABEL_43a2e3;
      }
    }
LABEL_43a2e3:
    *(int *)((int)var_1448 + 0x1c) = 0;
    *(int *)((int)var_1448 + 0x18) = 0;
    *(int *)((int)var_1448 + 0x14) = 3413;
    *(int *)((int)var_1448 + 0x10) = (int)var_1448 + 0x3c;
    v6 = v4 - ((int)var_1448 + 0xd94) >> 1;
    *(int *)((int)var_1448 + 0xc) = v6;
    *(int *)((int)var_1448 + 8) = (int)var_1448 + 0xd94;
    *(int *)((int)var_1448 + 4) = 0;
    *(int *)var_1448 = 65001;
    v7 = sub_4321a0(65001, 0,(int)var_1448 + 0xd94, v6,(int)var_1448 + 0x3c, 3413, 0, 0);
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


int __cdecl sub_43a389(int a1)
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
    if (a1 >= 0 && (*(_DWORD *)&dword_452148) > (unsigned int)a1) {
      v1 = a1 >> 6;
      v2 = (a1 & 0x3f) * 48;
      if ((unsigned __int8)(*(_BYTE *)(*(int *)(v1 * 4 + (int)&dword_451f48) + v2 + 40) & 1) != 0) {
        sub_43438e(a1);
        if ((unsigned __int8)(*(_BYTE *)(*(int *)(v1 * 4 + (int)&dword_451f48) + v2 + 40) & 1) != 0) {
          v3 = sub_43a471();
        }
        else {
          v4 = sub_4238ff();
          *(int *)v4 = 9;
          v5 = sub_4238ec();
          *(int *)v5 = 0;
          v3 = -1;
        }
        sub_43a448(a1);
        return v3;
      }
    }
    v6 = sub_4238ec();
    *(int *)v6 = 0;
    v7 = sub_4238ff();
    *(int *)v7 = 9;
    sub_421f93();
  }
  else {
    // never ran
    v8 = sub_4238ec();
    *(int *)v8 = 0;
    v9 = sub_4238ff();
    *(int *)v9 = 9;
  }
  return -1;
}


int __cdecl sub_43a448(int a1)
{

  return sub_4343b1(a1);
}


int __cdecl sub_43a683(unsigned int a1, int a2, unsigned int a3, unsigned int a4, unsigned __int8 a5)
{
  unsigned int v1;
  unsigned int v2;
  unsigned int v3;
  int v4;
  int v5;
  unsigned __int16 v6;
  unsigned __int16 v7;
  int v8;

  if (a5 == 0) {
    // never ran
    v1 = a2;
    v2 = 0;
  }
  else {
    // never ran
    *(_WORD *)a2 = 45;
    v1 = a2 + 2;
    a1 = -a1;
    v2 = 1;
  }
  v3 = v1;
  while (true) {
    // never ran
    v4 = (int)(a1 / a4);
    v5 = (int)v3 + 2;
    if (a1 % a4 < 10) {
      v6 = (unsigned __int16)(a1 % a4 + 48);
    }
    else {
      v6 = (unsigned __int16)(a1 % a4 + 87);
    }
    v2++;
    *(_WORD *)v3 = v6;
    if (v4 == 0 || a3 <= v2) {
      break;
    }
    a1 = v4;
    v3 = v5;
  }
  if (v2 < a3) {
    // never ran
    *(_WORD *)v5 = 0;
    do {
      v7 = *(_WORD *)v3;
      *(_WORD *)v3 = *(_WORD *)v1;
      v3 -= 2;
      *(_WORD *)v1 = v7;
      v1 += 2;
    } while (v1 < v3);
    return 0;
  }
  *(_WORD *)a2 = 0;
  v8 = sub_4238ff();
  *(int *)v8 = 34;
  sub_421f93();
  return 34;
}


int __cdecl sub_43a72f(int a1, int a2, unsigned int a3, unsigned int a4, unsigned __int8 a5)
{
  int v1;
  int v2;
  int v3;

  if (a2 != 0) {
    // never ran
    if (a3 != 0) {
      *(_WORD *)a2 = 0;
      if ((unsigned int)a5 + 1 >= a3) {
        v1 = sub_4238ff();
        v2 = 34;
        *(int *)v1 = v2;
        sub_421f93();
        return v2;
      }
      if (a4 >= 2 && a4 <= 36) {
        v2 = sub_43a683(a1, a2, a3, a4, a5);
        return v2;
      }
    }
    v1 = sub_4238ff();
    v2 = 22;
    *(int *)v1 = v2;
    sub_421f93();
    return v2;
  }
  v3 = sub_4238ff();
  *(int *)v3 = 22;
  sub_421f93();
  return 22;
}


int __cdecl sub_43a7a1(int a1, int a2, int a3, int a4, int a5)
{

  if (a5 == 10) {
    // never ran
    a1 = (int)((unsigned int)a1 & 0xffffff00U | (unsigned int)1);
    if (a2 < 0) {
      return sub_43a72f(a2, a3, a4, a5, a1);
    }
  }
  a1 = (unsigned int)a1 & 0xffffff00U | (unsigned int)0;
  return sub_43a72f(a2, a3, a4, a5, a1);
}


__int64 __cdecl sub_43ac6d(int a1, int a2, int a3, int a4, int a5)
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
  v1 = sub_434465(a2);
  if (v1 != -1) {
    // never ran
    v2 = SetFilePointerEx(v1, a3, a4,&frame, a5);
    if (v2 != 0) {
      v3 = *(__int64 *)&frame;
      if ((v4 & v5) != -1) {
        v6 = *(int *)((a2 >> 6) * 4 + (int)&dword_451f48) + (a2 & 0x3f) * 48 + 40;
        *(_BYTE *)v6 &= 253;
        v4 = (unsigned int)v3;
        v5 = (unsigned int)((unsigned __int64)v3 >> 32);
        return v3;
      }
    }
    else {
      error_code = GetLastError();
      sub_4238c9(error_code);
    }
  }
  else {
    // never ran
    v8 = sub_4238ff();
    *(int *)v8 = 9;
  }
  return -1;
}


__int64 __cdecl sub_43aceb(int a1, int a2, int a3, int a4, int a5)
{

  return sub_43ac6d(a1, a2, a3, a4, a5);
}


int __cdecl sub_43adf5(int a1, unsigned __int16 a2, int a3)
{
  unsigned __int16 v1;
  int v2;
  int v3;
  int var_C_2 [2];

  if (a3 == 0) {
    // never ran
    a3 = (int)&byte_452338;
  }
  v1 = (unsigned __int16)(a2 + 0x2400);
  if (*(int *)a3 != 0) {
    // never ran
    if (v1 > 1023) {
      return sub_438952(a3);
    }
    var_C_2[0] = 0;
    v2 = *(int *)a3;
    var_C_2[1] = 0;
    v3 = sub_43b8d0(a1,(unsigned int)(unsigned __int16)(a2 & 0x23ff) + v2, var_C_2);
    *(int *)a3 = 0;
    *(int *)(a3 + 4) = 0;
  }
  else {
    // never ran
    if (v1 <= 1023) {
      return sub_438952(a3);
    }
    if (a2 >= 0xd800 && a2 <= 0xdbff) {
      *(int *)a3 = (unsigned int)(unsigned __int16)(a2 & 0x27ff) + 64 << 10;
      return 0;
    }
    v3 = sub_43b8d0(a1,(unsigned int)a2, a3);
  }
  return v3;
}


int __cdecl sub_43ae93(int a1, int a2, int a3, int a4, int a5, int a6)
{
  int v1;

  if (a4 >= 1) {
    // never ran
    v1 = sub_42a454(a3, a4);
    if (v1 < a4) {
      a4 = v1 + 1;
    }
    else {
      a4 = v1;
    }
  }
  return sub_42f668(a1, a2, a3, a4, a5, a6, 0, 0, 0);
}


int __cdecl sub_43af3e(int a1, int a2, unsigned int a3, int a4)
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
  sub_42257d(&frame, 0, a4);
  if (a1 == 0 || (a2 == 0 || a3 > 0x7fffffff)) {
    // never ran
    v1 = sub_4238ff();
    *(int *)v1 = 22;
    sub_421f93();
    v2 = 0x7fffffff;
  }
  else {
    // never ran
    if (*(int *)(frame.f_4 + 168) != 0) {
      v3 = a1 - a2;
      do {
        v4 = sub_42a224((unsigned int)*(_BYTE *)(v3 + a2),(int)&frame + 4);
        v5 = sub_42a224((unsigned int)*(_BYTE *)a2,(int)&frame + 4);
        a3--;
        a2++;
      } while (a3 != 0 && (v4 != 0 && v4 == v5));
      v2 = v4 - v5;
    }
    else {
      v2 = sub_43b8e0(a1, a2, a3);
    }
  }
  if (frame.f_c != 0) {
    // never ran
    v6 = frame.f_0 + 848;
    *(int *)v6 &= 0xfffffffdU;
  }
  return v2;
}


int __cdecl sub_43aff7(int a1, int a2, int a3, int a4, int a5, int a6, int a7, int a8)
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
  unsigned int v15;
  int v16;
  unsigned int v17;
  unsigned int v18;
  unsigned int v19;
  unsigned int v20;
  unsigned int v21;
  int v22;
  int v23;
  int v24;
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
    a5 = sub_42a2b2(a4, a5);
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
    a7 = sub_42a2b2(a6, a7);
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
              goto LABEL_43b119;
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
LABEL_43b119:
  frame.f_83e = 0;
  *(__int64 *)((int)&frame + 0x836) = (unsigned int)a5;
  frame.f_832 = a4;
  frame.f_82e = 9;
  frame.f_82a = a8;
  v8 = sub_42ec2c(a8, 9, a4, frame.f_836, frame.f_83a, 0);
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
        v14 = sub_42db29(v12);
        if (v14 == 0) {
          v13 = (int)&frame + 0x842;
          goto LABEL_43b180;
        }
        *(int *)v14 = 56797;
        v13 = (int)&frame + 0x842;
      }
      else {
        v15 = (unsigned int)&frame + 0x842 - v12;
        v13 = v15 & 0xfffffff0U;
        if (v13 == 0) {
          v14 = v13;
          goto LABEL_43b180;
        }
        *(int *)v13 = 52428;
        v14 = v13;
      }
      v14 += 8;
    }
LABEL_43b180:
    if (v14 != 0) {
      *(int *)(v13 - 4) = v8;
      *(int *)(v13 - 8) = v14;
      *(int *)(v13 - 12) = a5;
      *(int *)(v13 - 16) = a4;
      *(int *)(v13 - 20) = 1;
      *(int *)(v13 - 24) = a8;
      v16 = sub_42ec2c(a8, 1, a4, a5, v14, v8);
      if (v16 != 0) {
        *(int *)(v13 - 4) = 0;
        *(__int64 *)(v13 - 12) = (unsigned int)a7;
        *(int *)(v13 - 16) = a6;
        *(int *)(v13 - 20) = 9;
        *(int *)(v13 - 24) = a8;
        v17 = sub_42ec2c(a8, 9, a6,*(int *)(v13 - 12),*(int *)(v13 - 8), 0);
        if (v17 != 0) {
          v18 = v17 * 2;
          v19 = v18 + 8;
          v20 = -(unsigned int)(v18 < v19);
          v21 = v20 & v19;
          if (v21 == 0) {
            v22 = 0;
          }
          else {
            if (v21 > 1024) {
              *(_DWORD *)(v13 - 4) = v21;
              v22 = sub_42db29(v21);
              if (v22 == 0) {
                goto LABEL_43b246;
              }
              *(int *)v22 = 56797;
            }
            else {
              v13 = v13 - v21 & 0xfffffff0U;
              if (v13 == 0) {
                v22 = v13;
                goto LABEL_43b246;
              }
              *(int *)v13 = 52428;
              v22 = v13;
            }
            v22 += 8;
          }
          if (v22 != 0) {
            *(_DWORD *)(v13 - 4) = v17;
            *(int *)(v13 - 8) = v22;
            *(int *)(v13 - 12) = a7;
            *(int *)(v13 - 16) = a6;
            *(int *)(v13 - 20) = 1;
            *(int *)(v13 - 24) = a8;
            v23 = sub_42ec2c(a8, 1, a6, a7, v22, v17);
            if (v23 != 0) {
              *(int *)(v13 - 4) = 0;
              *(int *)(v13 - 8) = 0;
              *(__int64 *)(v13 - 16) = v17;
              *(int *)(v13 - 20) = v22;
              *(int *)(v13 - 24) = v8;
              *(int *)(v13 - 28) = v14;
              *(int *)(v13 - 32) = a3;
              *(int *)(v13 - 36) = a2;
              v24 = sub_42f1b5(a2, a3, v14, v8, v22,*(int *)(v13 - 16),*(int *)(v13 - 12), 0, 0);
              goto LABEL_43b249;
            }
          }
LABEL_43b246:
          v24 = 0;
LABEL_43b249:
          *(int *)(v13 - 4) = v22;
          sub_41cd3a(v22);
          *(int *)(v13 - 4) = v14;
          sub_41cd3a(v14);
          return v24;
        }
      }
    }
    v24 = 0;
    *(int *)(v13 - 4) = v14;
    sub_41cd3a(v14);
    return v24;
  }
  return 0;
}


int __cdecl sub_43b272(int a1, int a2, int a3, int a4, int a5, int a6, int a7, int a8)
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

  sub_42257d(&frame, 0, a1);
  v1 = sub_43aff7((int)&frame + 4, a2, a3, a4, a5, a6, a7, a8);
  if (frame.f_c == 0) {
    // never ran
    return v1;
  }
  v2 = frame.f_0 + 848;
  *(int *)v2 &= 0xfffffffdU;
  return v1;
}


int __cdecl sub_43b2ba(int a1, int a2)
{
  int v1;
  int v2;
  int var_8;
  _BYTE auStack_res4 [4];

  *(int *)auStack_res4 = a2;
  var_8 = a1;
  v1 = sub_43b960();
  if (v1 != 0) {
    // never ran
    v2 = sub_43b996(auStack_res4, 1,&var_8);
    if (v2 != 0) {
      return (unsigned int)v2 & 0xffff0000U | (unsigned int)*(_WORD *)auStack_res4;
    }
  }
  return 0xffff;
}


int __cdecl sub_43b8d0(int a1, unsigned int a2, int a3)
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
              return sub_438952(a3);
            }
            v1 = 240;
            v2 = 3;
          }
          else {
            if (a2 >= 0xd800 && a2 <= 0xdfff) {
              return sub_438952(a3);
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


int __cdecl sub_43b8e0(int a1, int a2, int a3)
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
      goto LABEL_43b92b;
    }
    if (v1 >= 'A' && v1 <= 'Z') {
      v1 += 32;
    }
    if (v2 >= 'A' && v2 <= 'Z') {
      v2 += 32;
    }
    if (v1 != v2) {
      v3 = v1 < v2;
      goto LABEL_43b931;
    }
    a3--;
    a1++;
    a2++;
    if (a3 == 0) {
      goto LABEL_43b92b;
    }
  }
LABEL_43b92b:
  if (v1 == v2) {
    // never ran
    return 0;
  }
  v3 = v1 < v2;
LABEL_43b931:
  if (v3 != 0) {
    // never ran
    return -1;
  }
  return 1;
}


int __cdecl sub_43b941(void)
{
  int file_handle;

  file_handle = CreateFileW(&byte_44ae80, 0x40000000, 3, 0, 3, 0, 0);
  unk_450820 = file_handle;
  return file_handle;
}


int __cdecl sub_43b960(void)
{
  int v1;

  v1 = unk_450820;
  if (v1 == -2) {
    // never ran
    sub_43b941();
    v1 = unk_450820;
  }
  return v1 != -1;
}


int __cdecl sub_43b97f(void)
{
  int v1;

  v1 = unk_450820;
  if (v1 == -1 || v1 == -2) {
    // never ran
    return v1;
  }
  return CloseHandle(v1);
}


int __cdecl sub_43b996(int a1, int a2, int a3)
{
  int v1;
  int error_code;

  v1 = WriteConsoleW(unk_450820, a1, a2, a3, 0);
  if (v1 != 0) {
    // never ran
    return v1;
  }
  error_code = GetLastError();
  if (error_code != 6) {
    // never ran
    return v1;
  }
  sub_43b97f();
  sub_43b941();
  return WriteConsoleW(unk_450820, a1, a2, a3, v1);
}


int __cdecl sub_43bc79(void)
{

  return (int)((uint64_t (*)())sub_41e306)();
}


int __cdecl sub_43c160(unsigned int a1, unsigned __int8 a2)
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

  if (dword_451b88 == 0) {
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


int __cdecl sub_43c28b(unsigned int a1, unsigned __int16 a2)
{
  int v1;
  __int64 v2;
  unsigned __int16 v3;
  int v4;
  __int64 v5;
  __int64 v6;
  int v7;
  unsigned __int8 v8;
  unsigned __int16 v9;

  if (dword_451b88 > 0) {
    // never ran
    v1 = (int)((unsigned __int64)a2 << 16 | (unsigned __int64)a2);
    v2 = (__int64)CONCAT44((unsigned int)v1,(unsigned int)v1);
    while (true) {
      if ((a1 & 0xfff) > 4080) {
        v3 = *(_WORD *)a1;
        if (v3 == a2) {
          return a1;
        }
        if (v3 == 0) {
          return 0;
        }
        v4 = 2;
      }
      else {
        v5 = *(__int64 *)a1;
        v6 = *(__int64 *)(a1 + 8);
        v7 = (int)pmovmskb(pcmpeqw(0, v5) | pcmpeqw(v5, v2)) | (int)pmovmskb(pcmpeqw(0, v6) | pcmpeqw(v6, v2)) << 8;
        if (v7 != 0) {
          a1 += (unsigned int)(int)_tzcnt_u32((unsigned int)v7);
          v8 = *(_WORD *)a1 == a2;
          break;
        }
        v4 = 16;
      }
      a1 += v4;
    }
  }
  else {
    // never ran
    while (true) {
      v9 = *(_WORD *)a1;
      if (v9 == 0) {
        break;
      }
      v9 = *(_WORD *)a1;
      if (v9 == a2) {
        goto LABEL_43c2d4;
      }
      a1 += 2;
    }
LABEL_43c2d4:
    v8 = v9 == a2;
  }
  return (unsigned int)(v8 == 0) - 1 & a1;
}

// machine code of t8.exe: 494 written of 549
//   not written: sub_4ff0: a call through an address that may take ecx or edx
//   not written: sub_86d5: a function that opens the stack and does not come back after its call
//   not written: sub_8a53: a function that opens the stack and does not come back after its call
//   not written: sub_8b19: a function that opens the stack and does not come back after its call
//   not written: sub_a540: a call through an address that may take ecx or edx
//   not written: sub_d513: an address of the stack that was not seen as such: -4
//   not written: sub_d5b5: an address of the stack that was not seen as such: -4
//   not written: sub_120ea: a function that opens the stack and does not come back after its call
//   not written: sub_121b5: a function that opens the stack and does not come back after its call
//   not written: sub_122b9: a function that opens the stack and does not come back after its call
//   not written: sub_12392: a function that opens the stack and does not come back after its call
//   not written: sub_195e1: an address of the stack that was not seen as such: -4
//   not written: sub_1a779: a function that opens the stack and does not come back after its call
//   not written: sub_1c840: it does not leave the stack as it found it
//   not written: sub_1d64d: it does not leave the stack as it found it
//   not written: sub_1dd4f: a function that opens the stack and does not come back after its call
//   not written: sub_1ebe0: a repeated copy that goes backwards over two places that may overlap
//   not written: sub_27326: an address of the stack that was not seen as such: -4
//   not written: sub_2b176: an address of the stack that was not seen as such: -4
//   not written: sub_2b7ce: an address of the stack that was not seen as such: -4
//   not written: sub_2b809: an address of the stack that was not seen as such: -4
//   not written: sub_2c342: a number that could be an address of the program: 0x44358d
//   not written: sub_2d4c2: an address of the stack that was not seen as such: -4
//   not written: sub_2d5b6: an address of the stack that was not seen as such: -4
//   not written: sub_2d606: it keeps the address of a parameter (32-bit): 4
//   not written: sub_30521: a function that opens the stack and does not come back after its call
//   not written: sub_33167: an address of the stack that was not seen as such: -4
//   not written: sub_33e2f: an address of the stack that was not seen as such: -4
//   not written: sub_36855: a rounding of the floating point numbers that is computed
//   not written: sub_3b9eb (IsProcessorFeaturePresent): only jumps to the import IsProcessorFeaturePresent
//   not written: code at +0x1000 to +0x1005: it ran, and no function that is listed here reaches it
//   not written: code at +0x10c9 to +0x1119: it ran, and no function that is listed here reaches it
//   not written: code at +0x30e0 to +0x30e5: it ran, and no function that is listed here reaches it
//   not written: code at +0x1c86f to +0x1cb29: it ran, and no function that is listed here reaches it
//   not written: code at +0x1db08 to +0x1db68: it ran, and no function that is listed here reaches it
//   not written: code at +0x1db73 to +0x1dbab: it ran, and no function that is listed here reaches it
//   not written: code at +0x1dbb3 to +0x1dbcd: it ran, and no function that is listed here reaches it
//   not written: code at +0x23912 to +0x23946: it ran, and no function that is listed here reaches it
//   not written: code at +0x23950 to +0x23953: it ran, and no function that is listed here reaches it
//   not written: code at +0x2b4e3 to +0x2b50a: it ran, and no function that is listed here reaches it
//   not written: code at +0x2b512 to +0x2b54f: it ran, and no function that is listed here reaches it
//   not written: code at +0x2b7a9 to +0x2b7c2: it ran, and no function that is listed here reaches it
//   not written: code at +0x2d9da to +0x2d9ee: it ran, and no function that is listed here reaches it
//   not written: code at +0x2d9f1 to +0x2d9fa: it ran, and no function that is listed here reaches it
//   not written: code at +0x2da03 to +0x2da06: it ran, and no function that is listed here reaches it
//   not written: code at +0x2e8b4 to +0x2e8c8: it ran, and no function that is listed here reaches it
//   not written: code at +0x2e8ce to +0x2e8f3: it ran, and no function that is listed here reaches it
//   not written: code at +0x2e91e to +0x2e964: it ran, and no function that is listed here reaches it
//   not written: code at +0x2e96b to +0x2e97c: it ran, and no function that is listed here reaches it
//   not written: code at +0x2eb71 to +0x2ebbb: it ran, and no function that is listed here reaches it
//   not written: code at +0x2f766 to +0x2f7a2: it ran, and no function that is listed here reaches it
//   not written: code at +0x308a2 to +0x308b2: it ran, and no function that is listed here reaches it
//   not written: code at +0x323b8 to +0x323e3: it ran, and no function that is listed here reaches it
//   not written: code at +0x33e14 to +0x33e25: it ran, and no function that is listed here reaches it
//   not written: code at +0x39ae1 to +0x39af0: it ran, and no function that is listed here reaches it
// other modules where code ran: 0 written of 20
//   not written: 20 modules of Windows: they are not the program: not read
