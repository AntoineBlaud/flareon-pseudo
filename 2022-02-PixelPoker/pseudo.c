#define AdjustWindowRect AdjustWindowRect_of_headers
#define BeginPaint BeginPaint_of_headers
#define BitBlt BitBlt_of_headers
#define CreateCompatibleDC CreateCompatibleDC_of_headers
#define CreateFileW CreateFileW_of_headers
#define CreateWindowExW CreateWindowExW_of_headers
#define DecodePointer DecodePointer_of_headers
#define DefWindowProcW DefWindowProcW_of_headers
#define DeleteCriticalSection DeleteCriticalSection_of_headers
#define DeleteDC DeleteDC_of_headers
#define DestroyWindow DestroyWindow_of_headers
#define DialogBoxParamW DialogBoxParamW_of_headers
#define EncodePointer EncodePointer_of_headers
#define EndPaint EndPaint_of_headers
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
#define GetDC GetDC_of_headers
#define GetEnvironmentStringsW GetEnvironmentStringsW_of_headers
#define GetLastError GetLastError_of_headers
#define GetModuleFileNameW GetModuleFileNameW_of_headers
#define GetModuleHandleW GetModuleHandleW_of_headers
#define GetOEMCP GetOEMCP_of_headers
#define GetObjectW GetObjectW_of_headers
#define GetPixel GetPixel_of_headers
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
#define LoadCursorW LoadCursorW_of_headers
#define LoadIconW LoadIconW_of_headers
#define MessageBoxA MessageBoxA_of_headers
#define MultiByteToWideChar MultiByteToWideChar_of_headers
#define PostQuitMessage PostQuitMessage_of_headers
#define QueryPerformanceCounter QueryPerformanceCounter_of_headers
#define RegisterClassExW RegisterClassExW_of_headers
#define ReleaseDC ReleaseDC_of_headers
#define SelectObject SelectObject_of_headers
#define SetFilePointerEx SetFilePointerEx_of_headers
#define SetLastError SetLastError_of_headers
#define SetPixel SetPixel_of_headers
#define SetUnhandledExceptionFilter SetUnhandledExceptionFilter_of_headers
#define SetWindowTextA SetWindowTextA_of_headers
#define ShowWindow ShowWindow_of_headers
#define Sleep Sleep_of_headers
#define TerminateProcess TerminateProcess_of_headers
#define TlsAlloc TlsAlloc_of_headers
#define TlsFree TlsFree_of_headers
#define TlsGetValue TlsGetValue_of_headers
#define TlsSetValue TlsSetValue_of_headers
#define UnhandledExceptionFilter UnhandledExceptionFilter_of_headers
#define UpdateWindow UpdateWindow_of_headers
#define WideCharToMultiByte WideCharToMultiByte_of_headers
#define WriteConsoleW WriteConsoleW_of_headers
#define WriteFile WriteFile_of_headers
#include <intrin.h>
#include <stdarg.h>
#include <stdbool.h>
#include <stdint.h>

#undef AdjustWindowRect
#undef BeginPaint
#undef BitBlt
#undef CreateCompatibleDC
#undef CreateFileW
#undef CreateWindowExW
#undef DecodePointer
#undef DefWindowProcW
#undef DeleteCriticalSection
#undef DeleteDC
#undef DestroyWindow
#undef DialogBoxParamW
#undef EncodePointer
#undef EndPaint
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
#undef GetDC
#undef GetEnvironmentStringsW
#undef GetLastError
#undef GetModuleFileNameW
#undef GetModuleHandleW
#undef GetOEMCP
#undef GetObjectW
#undef GetPixel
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
#undef LoadCursorW
#undef LoadIconW
#undef MessageBoxA
#undef MultiByteToWideChar
#undef PostQuitMessage
#undef QueryPerformanceCounter
#undef RegisterClassExW
#undef ReleaseDC
#undef SelectObject
#undef SetFilePointerEx
#undef SetLastError
#undef SetPixel
#undef SetUnhandledExceptionFilter
#undef SetWindowTextA
#undef ShowWindow
#undef Sleep
#undef TerminateProcess
#undef TlsAlloc
#undef TlsFree
#undef TlsGetValue
#undef TlsSetValue
#undef UnhandledExceptionFilter
#undef UpdateWindow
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
__declspec(dllimport) int __stdcall AdjustWindowRect(int, int, int);
__declspec(dllimport) int __stdcall BeginPaint(int, int);
__declspec(dllimport) int __stdcall BitBlt(int, int, int, int, int, int, int, int, int);
__declspec(dllimport) int __stdcall CreateCompatibleDC(int);
__declspec(dllimport) int __stdcall CreateFileW(int, int, int, int, int, int, int);
__declspec(dllimport) int __stdcall CreateWindowExW(int, int, int, int, int, int, int, int, int, int, int, int);
__declspec(dllimport) int __stdcall DecodePointer(int);
__declspec(dllimport) long long __stdcall DefWindowProcW(int, int, int, int);
__declspec(dllimport) int __stdcall DeleteCriticalSection(int);
__declspec(dllimport) int __stdcall DeleteDC(int);
__declspec(dllimport) int __stdcall DestroyWindow(int);
__declspec(dllimport) int __stdcall DialogBoxParamW(int, int, int, int, int);
__declspec(dllimport) int __stdcall EncodePointer(int);
__declspec(dllimport) int __stdcall EndPaint(int, int);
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
__declspec(dllimport) int __stdcall GetDC(int);
__declspec(dllimport) int __stdcall GetEnvironmentStringsW(void);
__declspec(dllimport) int __stdcall GetLastError(void);
__declspec(dllimport) int __stdcall GetModuleFileNameW(int, int, int);
__declspec(dllimport) int __stdcall GetModuleHandleW(int);
__declspec(dllimport) int __stdcall GetOEMCP(void);
__declspec(dllimport) int __stdcall GetObjectW(int, int, int);
__declspec(dllimport) int __stdcall GetPixel(int, int, int);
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
__declspec(dllimport) int __stdcall LoadCursorW(int, int);
__declspec(dllimport) int __stdcall LoadIconW(int, int);
__declspec(dllimport) int __stdcall MessageBoxA(int, int, int, int);
__declspec(dllimport) int __stdcall MultiByteToWideChar(int, int, int, int, int, int);
__declspec(dllimport) int __stdcall PostQuitMessage(int);
__declspec(dllimport) int __stdcall QueryPerformanceCounter(int);
__declspec(dllimport) int __stdcall RegisterClassExW(int);
__declspec(dllimport) int __stdcall ReleaseDC(int, int);
__declspec(dllimport) int __stdcall SelectObject(int, int);
__declspec(dllimport) int __stdcall SetFilePointerEx(int, int, int, int, int);
__declspec(dllimport) int __stdcall SetLastError(int);
__declspec(dllimport) int __stdcall SetPixel(int, int, int, int);
__declspec(dllimport) int __stdcall SetUnhandledExceptionFilter(int);
__declspec(dllimport) int __stdcall SetWindowTextA(int, int);
__declspec(dllimport) int __stdcall ShowWindow(int, int);
__declspec(dllimport) int __stdcall Sleep(int);
__declspec(dllimport) int __stdcall TerminateProcess(int, int);
__declspec(dllimport) int __stdcall TlsAlloc(void);
__declspec(dllimport) int __stdcall TlsFree(int);
__declspec(dllimport) int __stdcall TlsGetValue(int);
__declspec(dllimport) int __stdcall TlsSetValue(int, int);
__declspec(dllimport) int __stdcall UnhandledExceptionFilter(int);
__declspec(dllimport) int __stdcall UpdateWindow(int);
__declspec(dllimport) int __stdcall WideCharToMultiByte(int, int, int, int, int, int, int, int);
__declspec(dllimport) int __stdcall WriteConsoleW(int, int, int, int, int);
__declspec(dllimport) int __stdcall WriteFile(int, int, int, int, int);

// called, and not written here: they stop the program
uint64_t sub_401000() { for (;;) __debugbreak(); }
uint64_t sub_4011a0() { for (;;) __debugbreak(); }
uint64_t sub_401a13() { for (;;) __debugbreak(); }
uint64_t sub_401a27() { for (;;) __debugbreak(); }
uint64_t sub_401a81() { for (;;) __debugbreak(); }
uint64_t sub_401df0() { for (;;) __debugbreak(); }
uint64_t sub_402ecf() { for (;;) __debugbreak(); }
uint64_t sub_402fec() { for (;;) __debugbreak(); }
uint64_t sub_402ff8() { for (;;) __debugbreak(); }
uint64_t sub_403126() { for (;;) __debugbreak(); }
uint64_t sub_4031d1() { for (;;) __debugbreak(); }
uint64_t sub_40338f() { for (;;) __debugbreak(); }
uint64_t sub_4042f0() { for (;;) __debugbreak(); }
uint64_t sub_40474a() { for (;;) __debugbreak(); }
uint64_t sub_4050a6() { for (;;) __debugbreak(); }
uint64_t sub_405495() { for (;;) __debugbreak(); }
uint64_t sub_40583d() { for (;;) __debugbreak(); }
uint64_t sub_4059b8() { for (;;) __debugbreak(); }
uint64_t sub_405fd4() { for (;;) __debugbreak(); }
uint64_t sub_405ff4() { for (;;) __debugbreak(); }
uint64_t sub_405ff8() { for (;;) __debugbreak(); }
uint64_t sub_406279() { for (;;) __debugbreak(); }
uint64_t sub_40628c() { for (;;) __debugbreak(); }
uint64_t sub_40634b() { for (;;) __debugbreak(); }
uint64_t sub_406602() { for (;;) __debugbreak(); }
uint64_t sub_406981() { for (;;) __debugbreak(); }
uint64_t sub_406b70() { for (;;) __debugbreak(); }
uint64_t sub_40737d() { for (;;) __debugbreak(); }
uint64_t sub_4074db() { for (;;) __debugbreak(); }
uint64_t sub_407511() { for (;;) __debugbreak(); }
uint64_t sub_4075a2() { for (;;) __debugbreak(); }
uint64_t sub_407820() { for (;;) __debugbreak(); }
uint64_t sub_408285() { for (;;) __debugbreak(); }
uint64_t sub_40864c() { for (;;) __debugbreak(); }
uint64_t sub_40871c() { for (;;) __debugbreak(); }
uint64_t sub_4087c2() { for (;;) __debugbreak(); }
uint64_t sub_4088a9() { for (;;) __debugbreak(); }
uint64_t sub_408bd4() { for (;;) __debugbreak(); }
uint64_t sub_409edc() { for (;;) __debugbreak(); }
uint64_t sub_409efd() { for (;;) __debugbreak(); }
uint64_t sub_40a7c8() { for (;;) __debugbreak(); }
uint64_t sub_40a7d9() { for (;;) __debugbreak(); }
uint64_t sub_40a859() { for (;;) __debugbreak(); }
uint64_t sub_40a871() { for (;;) __debugbreak(); }
uint64_t sub_40a8b3() { for (;;) __debugbreak(); }
uint64_t sub_40a8c4() { for (;;) __debugbreak(); }
uint64_t sub_40a938() { for (;;) __debugbreak(); }
uint64_t sub_40c339() { for (;;) __debugbreak(); }
uint64_t sub_40c701() { for (;;) __debugbreak(); }
uint64_t sub_40c71d() { for (;;) __debugbreak(); }
uint64_t asm_mov() { for (;;) __debugbreak(); }
uint64_t asm_pushfd() { for (;;) __debugbreak(); }

int __cdecl sub_401040();
int __cdecl sub_401120();
__int64 __cdecl sub_401870(unsigned int a1, unsigned __int8 a2, unsigned int a3);
int __cdecl sub_401ba6();
int __fastcall sub_401d68();
int __cdecl sub_403004();
int __cdecl sub_40301c();
int __cdecl sub_40308b();
int __cdecl sub_40312c();
int __cdecl sub_403135();
int __cdecl sub_40313e();
int __cdecl sub_4032ed();
int __cdecl sub_403325();
int __cdecl sub_40335b();
int __cdecl sub_40337d();
int __cdecl sub_403386();
int __cdecl sub_4034d2();
int __cdecl sub_403792();
int __fastcall sub_40379b();
int __cdecl sub_403849();
int __cdecl sub_4039d8();
int __cdecl sub_403cd4();
int __cdecl sub_403d21();
void __cdecl sub_403dbd();
int __cdecl sub_403dfd();
int __cdecl sub_403e5a();
int __cdecl sub_403e97();
int __cdecl sub_403eb6();
int __cdecl sub_403ed8();
int __cdecl sub_403efb();
int __cdecl sub_4041f5();
__int64 __cdecl sub_40423c();
void __cdecl sub_404290();
void __cdecl sub_4042d5();
void __cdecl sub_40448c();
int __cdecl sub_405192();
int __cdecl sub_405544();
int __cdecl sub_405611();
int __cdecl sub_4057a3();
int __cdecl sub_405840();
int __cdecl sub_405849();
int __cdecl sub_4059bb();
int __cdecl sub_4059f1();
void __cdecl sub_405e0f();
int __cdecl sub_405e47();
int __cdecl sub_405e8f();
int __cdecl sub_405fb5();
int __cdecl sub_406008();
int __cdecl sub_406019();
int __cdecl sub_4060a1();
int __cdecl sub_406141();
int __cdecl sub_40614a();
int __cdecl sub_406183();
__int64 __cdecl sub_4061a0();
int __cdecl sub_4061f0();
int __cdecl sub_4062b0();
int __cdecl sub_406310();
int __cdecl sub_40634e();
int __cdecl sub_406354();
int __cdecl sub_40640c();
int __cdecl sub_406447();
int __cdecl sub_406454();
int __cdecl sub_40646e();
int __cdecl sub_40667f();
int __cdecl sub_4067e2();
int __cdecl sub_40683e();
int __cdecl sub_407d2e();
int __cdecl sub_407f32();
void __cdecl sub_407f78();
int __cdecl sub_407f96();
int __cdecl sub_40808e();
int __cdecl sub_4080ce();
int __cdecl sub_40820b();
int __cdecl sub_4082d1();
int __cdecl sub_40837a();
int __cdecl sub_4087d0();
int __cdecl sub_408beb();
int __cdecl sub_40a97a();
int __cdecl sub_40b85f();
int __stdcall sub_4012c0();
int __cdecl sub_4015d0();
int __cdecl sub_4017be();
void __cdecl sub_401a50();
int __cdecl sub_401bb3();
int __cdecl sub_401bde();
int __cdecl sub_401bee();
int __cdecl sub_401c19();
int __cdecl sub_402970(char a1, int a2, int a3);
void __cdecl sub_4029b8();
int __cdecl sub_4029e4();
int __cdecl sub_402a5c();
int __cdecl sub_402a6f();
int __cdecl sub_402a90();
int __cdecl sub_402aa3();
void __cdecl sub_4031b4();
void __cdecl sub_403205();
void __cdecl sub_40321b();
int __cdecl sub_403246();
int __cdecl sub_4032d9();
void __cdecl sub_4034a9();
int __cdecl sub_4034be();
int __cdecl sub_403aba();
int __cdecl sub_403af3();
int __cdecl sub_403b17();
int __cdecl sub_403ce1();
int __cdecl sub_403e78();
int __fastcall sub_403f29();
int __cdecl sub_404203();
int __cdecl sub_404211();
int __cdecl sub_404226();
void __cdecl sub_404484();
int __cdecl sub_404535();
int __cdecl sub_404611();
int __cdecl sub_404635();
int __cdecl sub_404689();
int __cdecl sub_404750();
int __cdecl sub_404778();
__int64 __cdecl sub_404fdd();
int __cdecl sub_4050af();
__int64 __cdecl sub_4050d9();
int __cdecl sub_40514c();
void __cdecl sub_405227();
int __cdecl sub_405381();
int __cdecl sub_405421();
int __cdecl sub_405498();
int __cdecl sub_4054a1();
int __cdecl sub_40550a();
__int64 __cdecl sub_4055b2();
int __cdecl sub_405bdc(unsigned __int8 a1, int a2);
int __cdecl sub_405c16();
int __cdecl sub_405c30();
int __cdecl sub_405cbb();
int __cdecl sub_405cd0();
int __cdecl sub_405df4();
int __cdecl sub_405ed6();
__int64 __stdcall sub_405f20();
int __cdecl sub_406421();
__int64 __cdecl sub_406690();
int __cdecl sub_406857();
int __cdecl sub_4068c3();
int __cdecl sub_4071b4();
int __cdecl sub_407520();
int __cdecl sub_4075a5();
int __cdecl sub_407634();
int __cdecl sub_40769b();
int __cdecl sub_4076c1();
int __cdecl sub_4077b6();
int __cdecl sub_4077ce();
void __cdecl sub_40784b();
void __cdecl sub_407947();
void __cdecl sub_4079ae();
int __cdecl sub_408160();
int __cdecl sub_408302();
int __cdecl sub_408350();
int __cdecl sub_4083c6();
void __cdecl sub_408555();
__int64 __cdecl sub_408574();
int __cdecl sub_40875a();
__int64 __cdecl sub_40c290();
__int64 __cdecl sub_40c63b();
int __cdecl sub_40c6d2();

// variables of the program, as they are when it starts: their name says where they are
#pragma pack(push, 1)
struct data_40d288 { // next to each other, as in the program
  unsigned __int8 byte_40d288[200]; // its end is not proven
  int dword_40d350[45];
  void *unnamed_40d404[1];
  unsigned __int8 byte_40d408[96];
  unsigned __int8 byte_40d468[88]; // its end is not proven
  unsigned __int8 byte_40d4c0[88];
  unsigned __int8 byte_40d518[72]; // its end is not proven
  unsigned __int8 byte_40d560[88];
  unsigned __int8 byte_40d5b8[96];
  unsigned __int8 byte_40d618[72]; // its end is not proven
  unsigned __int8 byte_40d660[88];
  unsigned __int8 byte_40d6b8[112];
  unsigned __int8 byte_40d728[80];
  unsigned __int8 byte_40d778[112];
  unsigned __int8 byte_40d7e8[112];
  unsigned __int8 byte_40d858[76];
  unsigned __int8 byte_40d8a4[68];
  unsigned __int8 byte_40d8e8[200]; // its end is not proven
  unsigned __int8 byte_40d9b0[104];
  unsigned __int8 byte_40da18[496];
  unsigned __int8 byte_40dc08[104]; // its end is not proven
  unsigned __int8 byte_40dc70[32]; // its end is not proven
  unsigned __int8 byte_40dc90[28];
  unsigned __int8 byte_40dcac[28];
  unsigned __int8 byte_40dcc8[8]; // its end is not proven
  unsigned __int8 byte_40dcd0[32]; // its end is not proven
  unsigned __int8 byte_40dcf0[52];
  unsigned __int8 byte_40dd24[48];
  unsigned __int8 byte_40dd54[8];
  unsigned __int8 byte_40dd5c[88];
  unsigned __int8 byte_40ddb4[736];
  unsigned __int8 byte_40e094[4];
  void *more_40e098[4];
  unsigned __int8 byte_40e0a8[12];
  unsigned __int8 byte_40e0b4[12]; // its end is not proven
  unsigned __int8 byte_40e0c0[12];
  unsigned __int8 byte_40e0cc[20]; // its end is not proven
  unsigned __int8 byte_40e0e0[4];
  unsigned __int8 byte_40e0e4[8];
  unsigned __int8 byte_40e0ec[4]; // its end is not proven
};
extern struct data_40d288 data_40d288;
#define byte_40d288 data_40d288.byte_40d288
#define dword_40d350 data_40d288.dword_40d350
#define byte_40d408 data_40d288.byte_40d408
#define byte_40d468 data_40d288.byte_40d468
#define byte_40d4c0 data_40d288.byte_40d4c0
#define byte_40d518 data_40d288.byte_40d518
#define byte_40d560 data_40d288.byte_40d560
#define byte_40d5b8 data_40d288.byte_40d5b8
#define byte_40d618 data_40d288.byte_40d618
#define byte_40d660 data_40d288.byte_40d660
#define byte_40d6b8 data_40d288.byte_40d6b8
#define byte_40d728 data_40d288.byte_40d728
#define byte_40d778 data_40d288.byte_40d778
#define byte_40d7e8 data_40d288.byte_40d7e8
#define byte_40d858 data_40d288.byte_40d858
#define byte_40d8a4 data_40d288.byte_40d8a4
#define byte_40d8e8 data_40d288.byte_40d8e8
#define byte_40d9b0 data_40d288.byte_40d9b0
#define byte_40da18 data_40d288.byte_40da18
#define byte_40dc08 data_40d288.byte_40dc08
#define byte_40dc70 data_40d288.byte_40dc70
#define byte_40dc90 data_40d288.byte_40dc90
#define byte_40dcac data_40d288.byte_40dcac
#define byte_40dcc8 data_40d288.byte_40dcc8
#define byte_40dcd0 data_40d288.byte_40dcd0
#define byte_40dcf0 data_40d288.byte_40dcf0
#define byte_40dd24 data_40d288.byte_40dd24
#define byte_40dd54 data_40d288.byte_40dd54
#define byte_40dd5c data_40d288.byte_40dd5c
#define byte_40ddb4 data_40d288.byte_40ddb4
#define byte_40e094 data_40d288.byte_40e094
#define byte_40e0a8 data_40d288.byte_40e0a8
#define byte_40e0b4 data_40d288.byte_40e0b4
#define byte_40e0c0 data_40d288.byte_40e0c0
#define byte_40e0cc data_40d288.byte_40e0cc
#define byte_40e0e0 data_40d288.byte_40e0e0
#define byte_40e0e4 data_40d288.byte_40e0e4
#define byte_40e0ec data_40d288.byte_40e0ec
#define unk_40d354 (*(void * (*)[45])((char *)&data_40d288 + 204))
extern unsigned __int8 byte_40e13c[4];
struct data_40e150 { // next to each other, as in the program
  unsigned __int8 byte_40e150[4];
  unsigned __int8 byte_40e154[12]; // its end is not proven
  unsigned __int8 unnamed_40e160[4];
  unsigned __int8 byte_40e164[12]; // its end is not proven
};
extern struct data_40e150 data_40e150;
#define byte_40e150 data_40e150.byte_40e150
#define byte_40e154 data_40e150.byte_40e154
#define byte_40e164 data_40e150.byte_40e164
struct data_40e204 { // next to each other, as in the program
  unsigned __int8 byte_40e204[8];
  unsigned __int8 byte_40e20c[8];
  unsigned __int8 byte_40e214[8];
  unsigned __int8 byte_40e21c[8];
  unsigned __int8 byte_40e224[8];
  unsigned __int8 byte_40e22c[8];
  unsigned __int8 byte_40e234[8];
  unsigned __int8 byte_40e23c[16];
  unsigned __int8 byte_40e24c[16];
  unsigned __int8 byte_40e25c[16];
  unsigned __int8 byte_40e26c[20]; // its end is not proven
  unsigned __int8 byte_40e280[20];
  unsigned __int8 byte_40e294[16];
  unsigned __int8 byte_40e2a4[20];
  unsigned __int8 byte_40e2b8[8]; // its end is not proven
  unsigned __int8 byte_40e2c0[8];
  unsigned __int8 byte_40e2c8[8]; // its end is not proven
  unsigned __int8 byte_40e2d0[8];
  unsigned __int8 byte_40e2d8[8]; // its end is not proven
  unsigned __int8 byte_40e2e0[8];
  unsigned __int8 byte_40e2e8[8]; // its end is not proven
  unsigned __int8 byte_40e2f0[8];
  unsigned __int8 byte_40e2f8[8]; // its end is not proven
  unsigned __int8 byte_40e300[8];
  unsigned __int8 byte_40e308[8]; // its end is not proven
  unsigned __int8 byte_40e310[8];
  unsigned __int8 byte_40e318[16];
  unsigned __int8 byte_40e328[20];
  unsigned __int8 byte_40e33c[12];
  unsigned __int8 byte_40e348[12];
  unsigned __int8 byte_40e354[12]; // its end is not proven
  unsigned __int8 byte_40e360[12];
  unsigned __int8 byte_40e36c[16];
  unsigned __int8 byte_40e37c[20]; // its end is not proven
  unsigned __int8 byte_40e390[16]; // its end is not proven
  unsigned __int8 byte_40e3a0[20];
  unsigned __int8 byte_40e3b4[20];
  unsigned __int8 byte_40e3c8[8]; // its end is not proven
  unsigned __int8 byte_40e3d0[8];
  unsigned __int8 byte_40e3d8[20];
  unsigned __int8 byte_40e3ec[40];
  unsigned __int8 byte_40e414[20];
  unsigned __int8 byte_40e428[136]; // its end is not proven
  void *off_40e4b0[2];
  unsigned __int8 more_40e4b8[256];
  unsigned __int8 byte_40e5b8[514];
  unsigned __int8 byte_40e7ba[646]; // its end is not proven
  unsigned __int8 byte_40ea40[384]; // its end is not proven
  unsigned __int8 byte_40ebc0[256]; // its end is not proven
  int dword_40ecc0[456]; // its end is not proven
  void *off_40f3e0[1]; // its end is not proven
  int dword_40f3e4[455]; // its end is not proven
  unsigned __int8 byte_40fb00[8];
  unsigned __int8 byte_40fb08[8]; // its end is not proven
  unsigned __int8 byte_40fb10[24];
  unsigned __int8 byte_40fb28[8]; // its end is not proven
  unsigned __int8 byte_40fb30[8];
  unsigned __int8 byte_40fb38[8]; // its end is not proven
  unsigned __int8 byte_40fb40[8];
  unsigned __int8 byte_40fb48[8]; // its end is not proven
  unsigned __int8 byte_40fb50[8];
  unsigned __int8 byte_40fb58[8]; // its end is not proven
  unsigned __int8 byte_40fb60[8];
  unsigned __int8 byte_40fb68[8]; // its end is not proven
  unsigned __int8 byte_40fb70[8];
  unsigned __int8 byte_40fb78[8]; // its end is not proven
  unsigned __int8 byte_40fb80[8];
  unsigned __int8 byte_40fb88[8]; // its end is not proven
  unsigned __int8 byte_40fb90[8];
  unsigned __int8 byte_40fb98[8]; // its end is not proven
  unsigned __int8 byte_40fba0[8];
  unsigned __int8 byte_40fba8[8]; // its end is not proven
  unsigned __int8 byte_40fbb0[8];
  unsigned __int8 byte_40fbb8[8]; // its end is not proven
  unsigned __int8 byte_40fbc0[8];
  unsigned __int8 byte_40fbc8[8]; // its end is not proven
  unsigned __int8 byte_40fbd0[8];
  unsigned __int8 byte_40fbd8[8]; // its end is not proven
  unsigned __int8 byte_40fbe0[8];
  unsigned __int8 byte_40fbe8[8]; // its end is not proven
  unsigned __int8 byte_40fbf0[8];
  unsigned __int8 byte_40fbf8[8]; // its end is not proven
  unsigned __int8 byte_40fc00[8];
  unsigned __int8 byte_40fc08[8]; // its end is not proven
  unsigned __int8 byte_40fc10[8];
  unsigned __int8 byte_40fc18[8]; // its end is not proven
  unsigned __int8 byte_40fc20[8];
  unsigned __int8 byte_40fc28[8]; // its end is not proven
  unsigned __int8 byte_40fc30[8];
  unsigned __int8 byte_40fc38[8]; // its end is not proven
  unsigned __int8 byte_40fc40[8];
  unsigned __int8 byte_40fc48[8]; // its end is not proven
  unsigned __int8 byte_40fc50[8];
  unsigned __int8 byte_40fc58[8]; // its end is not proven
  unsigned __int8 byte_40fc60[8];
  unsigned __int8 byte_40fc68[8]; // its end is not proven
  unsigned __int8 byte_40fc70[8];
  unsigned __int8 byte_40fc78[8]; // its end is not proven
  unsigned __int8 byte_40fc80[8];
  unsigned __int8 byte_40fc88[8]; // its end is not proven
  unsigned __int8 byte_40fc90[8];
  unsigned __int8 byte_40fc98[8]; // its end is not proven
  unsigned __int8 byte_40fca0[8];
  unsigned __int8 byte_40fca8[8]; // its end is not proven
  unsigned __int8 byte_40fcb0[8];
  unsigned __int8 byte_40fcb8[8]; // its end is not proven
  unsigned __int8 byte_40fcc0[8];
  unsigned __int8 byte_40fcc8[8]; // its end is not proven
  unsigned __int8 byte_40fcd0[8];
  unsigned __int8 byte_40fcd8[8]; // its end is not proven
  unsigned __int8 byte_40fce0[8];
  unsigned __int8 byte_40fce8[8]; // its end is not proven
  unsigned __int8 byte_40fcf0[8];
  unsigned __int8 byte_40fcf8[8]; // its end is not proven
  unsigned __int8 byte_40fd00[8];
  unsigned __int8 byte_40fd08[8]; // its end is not proven
  unsigned __int8 byte_40fd10[32]; // its end is not proven
  unsigned __int8 byte_40fd30[12];
  unsigned __int8 byte_40fd3c[12];
  unsigned __int8 byte_40fd48[12];
  unsigned __int8 byte_40fd54[12]; // its end is not proven
  unsigned __int8 byte_40fd60[12];
  unsigned __int8 byte_40fd6c[12];
  unsigned __int8 byte_40fd78[12];
  unsigned __int8 byte_40fd84[12]; // its end is not proven
  unsigned __int8 byte_40fd90[12];
  unsigned __int8 byte_40fd9c[12];
  unsigned __int8 byte_40fda8[12];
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
  unsigned __int8 byte_40febc[12];
  unsigned __int8 byte_40fec8[24]; // its end is not proven
  unsigned __int8 byte_40fee0[12];
  unsigned __int8 byte_40feec[12];
  unsigned __int8 byte_40fef8[12];
  unsigned __int8 byte_40ff04[12]; // its end is not proven
  unsigned __int8 byte_40ff10[12];
  unsigned __int8 byte_40ff1c[12];
  unsigned __int8 byte_40ff28[12];
  unsigned __int8 byte_40ff34[12]; // its end is not proven
  unsigned __int8 byte_40ff40[12];
  unsigned __int8 byte_40ff4c[12];
  unsigned __int8 byte_40ff58[12];
  unsigned __int8 byte_40ff64[12]; // its end is not proven
  unsigned __int8 byte_40ff70[12];
  unsigned __int8 byte_40ff7c[12];
  unsigned __int8 byte_40ff88[12];
  unsigned __int8 byte_40ff94[24];
  unsigned __int8 byte_40ffac[12];
  unsigned __int8 byte_40ffb8[12];
  unsigned __int8 byte_40ffc4[12]; // its end is not proven
  unsigned __int8 byte_40ffd0[12];
  unsigned __int8 byte_40ffdc[12];
  unsigned __int8 byte_40ffe8[12];
  unsigned __int8 byte_40fff4[12]; // its end is not proven
  unsigned __int8 byte_410000[12];
  unsigned __int8 byte_41000c[12];
  unsigned __int8 byte_410018[12];
  unsigned __int8 byte_410024[12]; // its end is not proven
  unsigned __int8 byte_410030[12];
  unsigned __int8 byte_41003c[12];
  unsigned __int8 byte_410048[16];
  unsigned __int8 byte_410058[16];
  unsigned __int8 byte_410068[16];
  unsigned __int8 byte_410078[16];
  unsigned __int8 byte_410088[12];
  unsigned __int8 byte_410094[12]; // its end is not proven
  unsigned __int8 byte_4100a0[12];
  unsigned __int8 byte_4100ac[12];
  unsigned __int8 byte_4100b8[12];
  unsigned __int8 byte_4100c4[12]; // its end is not proven
  unsigned __int8 byte_4100d0[12];
  unsigned __int8 byte_4100dc[12];
  unsigned __int8 byte_4100e8[12];
  unsigned __int8 byte_4100f4[12]; // its end is not proven
  unsigned __int8 byte_410100[12];
  unsigned __int8 byte_41010c[24];
  unsigned __int8 byte_410124[12]; // its end is not proven
  unsigned __int8 byte_410130[24];
  unsigned __int8 byte_410148[12];
  unsigned __int8 byte_410154[12]; // its end is not proven
  unsigned __int8 byte_410160[24];
  unsigned __int8 byte_410178[16];
  unsigned __int8 byte_410188[12];
  unsigned __int8 byte_410194[12]; // its end is not proven
  unsigned __int8 byte_4101a0[12];
  unsigned __int8 byte_4101ac[12];
  unsigned __int8 byte_4101b8[12];
  unsigned __int8 byte_4101c4[12]; // its end is not proven
  unsigned __int8 byte_4101d0[24];
  unsigned __int8 byte_4101e8[12];
  unsigned __int8 byte_4101f4[16];
  unsigned __int8 byte_410204[12]; // its end is not proven
  unsigned __int8 byte_410210[12];
  unsigned __int8 byte_41021c[12];
  unsigned __int8 byte_410228[12];
  unsigned __int8 byte_410234[12]; // its end is not proven
  unsigned __int8 byte_410240[12];
  unsigned __int8 byte_41024c[12];
  unsigned __int8 byte_410258[16];
  unsigned __int8 byte_410268[12];
  unsigned __int8 byte_410274[12]; // its end is not proven
  unsigned __int8 byte_410280[12];
  unsigned __int8 byte_41028c[12];
  unsigned __int8 byte_410298[12];
  unsigned __int8 byte_4102a4[12]; // its end is not proven
  unsigned __int8 byte_4102b0[24];
  unsigned __int8 byte_4102c8[16];
  unsigned __int8 byte_4102d8[12];
  unsigned __int8 byte_4102e4[12]; // its end is not proven
  unsigned __int8 byte_4102f0[12];
  unsigned __int8 byte_4102fc[12];
  unsigned __int8 byte_410308[24]; // its end is not proven
  unsigned __int8 byte_410320[16]; // its end is not proven
  unsigned __int8 byte_410330[12];
  unsigned __int8 byte_41033c[12];
  unsigned __int8 byte_410348[12];
  unsigned __int8 byte_410354[24];
  unsigned __int8 byte_41036c[16];
  unsigned __int8 byte_41037c[12];
  unsigned __int8 byte_410388[12];
  unsigned __int8 byte_410394[12]; // its end is not proven
  unsigned __int8 byte_4103a0[16]; // its end is not proven
  unsigned __int8 byte_4103b0[12];
  unsigned __int8 byte_4103bc[12];
  unsigned __int8 byte_4103c8[12];
  unsigned __int8 byte_4103d4[16];
  unsigned __int8 byte_4103e4[12]; // its end is not proven
  unsigned __int8 byte_4103f0[12];
  unsigned __int8 byte_4103fc[12];
  unsigned __int8 byte_410408[12];
  unsigned __int8 byte_410414[12]; // its end is not proven
  unsigned __int8 byte_410420[12];
  unsigned __int8 byte_41042c[12];
  unsigned __int8 byte_410438[12];
  unsigned __int8 byte_410444[12]; // its end is not proven
  unsigned __int8 byte_410450[12];
  unsigned __int8 byte_41045c[12];
  unsigned __int8 byte_410468[12];
  unsigned __int8 byte_410474[12]; // its end is not proven
  unsigned __int8 byte_410480[12];
  unsigned __int8 byte_41048c[12];
  unsigned __int8 byte_410498[12];
  unsigned __int8 byte_4104a4[12]; // its end is not proven
  unsigned __int8 byte_4104b0[12];
  unsigned __int8 byte_4104bc[12];
  unsigned __int8 byte_4104c8[12];
  unsigned __int8 byte_4104d4[12]; // its end is not proven
  unsigned __int8 byte_4104e0[12];
  unsigned __int8 byte_4104ec[16];
  unsigned __int8 byte_4104fc[8];
  unsigned __int8 byte_410504[12]; // its end is not proven
  unsigned __int8 byte_410510[12];
  unsigned __int8 byte_41051c[12];
  unsigned __int8 byte_410528[12];
  unsigned __int8 byte_410534[12]; // its end is not proven
  unsigned __int8 byte_410540[12];
  unsigned __int8 byte_41054c[12];
  unsigned __int8 byte_410558[12];
  unsigned __int8 byte_410564[12]; // its end is not proven
  unsigned __int8 byte_410570[12];
  unsigned __int8 byte_41057c[12];
  unsigned __int8 byte_410588[12];
  unsigned __int8 byte_410594[12]; // its end is not proven
  unsigned __int8 byte_4105a0[12];
  unsigned __int8 byte_4105ac[12];
  unsigned __int8 byte_4105b8[12];
  unsigned __int8 byte_4105c4[12]; // its end is not proven
  unsigned __int8 byte_4105d0[24];
  unsigned __int8 byte_4105e8[24]; // its end is not proven
  unsigned __int8 byte_410600[12];
  unsigned __int8 byte_41060c[12];
  unsigned __int8 byte_410618[12];
  unsigned __int8 byte_410624[24];
  unsigned __int8 byte_41063c[12];
  unsigned __int8 byte_410648[12];
  unsigned __int8 byte_410654[12]; // its end is not proven
  unsigned __int8 byte_410660[12];
  unsigned __int8 byte_41066c[12];
  unsigned __int8 byte_410678[12];
  unsigned __int8 byte_410684[12]; // its end is not proven
  unsigned __int8 byte_410690[12];
  unsigned __int8 byte_41069c[12];
  unsigned __int8 byte_4106a8[16];
  unsigned __int8 byte_4106b8[12];
  unsigned __int8 byte_4106c4[12]; // its end is not proven
  unsigned __int8 byte_4106d0[12];
  unsigned __int8 byte_4106dc[12];
  unsigned __int8 byte_4106e8[12];
  unsigned __int8 byte_4106f4[12]; // its end is not proven
  unsigned __int8 byte_410700[12];
  unsigned __int8 byte_41070c[12];
  unsigned __int8 byte_410718[12];
  unsigned __int8 byte_410724[12]; // its end is not proven
  unsigned __int8 byte_410730[12];
  unsigned __int8 byte_41073c[12];
  unsigned __int8 byte_410748[12];
  unsigned __int8 byte_410754[12]; // its end is not proven
  unsigned __int8 byte_410760[12];
  unsigned __int8 byte_41076c[12];
  unsigned __int8 byte_410778[12];
  unsigned __int8 byte_410784[12]; // its end is not proven
  unsigned __int8 byte_410790[12];
  unsigned __int8 byte_41079c[12];
  unsigned __int8 byte_4107a8[12];
  unsigned __int8 byte_4107b4[12]; // its end is not proven
  unsigned __int8 byte_4107c0[12];
  unsigned __int8 byte_4107cc[12];
  unsigned __int8 byte_4107d8[12];
  unsigned __int8 byte_4107e4[12]; // its end is not proven
  unsigned __int8 byte_4107f0[12];
  unsigned __int8 byte_4107fc[12];
  unsigned __int8 byte_410808[12];
  unsigned __int8 byte_410814[12]; // its end is not proven
  unsigned __int8 byte_410820[12];
  unsigned __int8 byte_41082c[12];
  unsigned __int8 byte_410838[12];
  unsigned __int8 byte_410844[12]; // its end is not proven
  unsigned __int8 byte_410850[12];
  unsigned __int8 byte_41085c[12];
  unsigned __int8 byte_410868[12];
  unsigned __int8 byte_410874[12]; // its end is not proven
  unsigned __int8 byte_410880[12];
  unsigned __int8 byte_41088c[12];
  unsigned __int8 byte_410898[12];
  unsigned __int8 byte_4108a4[12]; // its end is not proven
  unsigned __int8 byte_4108b0[12];
  unsigned __int8 byte_4108bc[12];
  unsigned __int8 byte_4108c8[12];
  unsigned __int8 byte_4108d4[12]; // its end is not proven
  unsigned __int8 byte_4108e0[12];
  unsigned __int8 byte_4108ec[12];
  unsigned __int8 byte_4108f8[12];
  unsigned __int8 byte_410904[12]; // its end is not proven
  unsigned __int8 byte_410910[12];
  unsigned __int8 byte_41091c[12];
  unsigned __int8 byte_410928[12];
  unsigned __int8 byte_410934[12]; // its end is not proven
  unsigned __int8 byte_410940[12];
  unsigned __int8 byte_41094c[12];
  unsigned __int8 byte_410958[12];
  unsigned __int8 byte_410964[12]; // its end is not proven
  unsigned __int8 byte_410970[12];
  unsigned __int8 byte_41097c[12];
  unsigned __int8 byte_410988[16];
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
  unsigned __int8 byte_410a7c[12];
  unsigned __int8 byte_410a88[12];
  unsigned __int8 byte_410a94[16];
  unsigned __int8 byte_410aa4[16];
  unsigned __int8 byte_410ab4[16];
  unsigned __int8 byte_410ac4[12]; // its end is not proven
  unsigned __int8 byte_410ad0[12];
  unsigned __int8 byte_410adc[12];
  unsigned __int8 byte_410ae8[12];
  unsigned __int8 byte_410af4[12]; // its end is not proven
  unsigned __int8 byte_410b00[12];
  unsigned __int8 byte_410b0c[12];
  unsigned __int8 byte_410b18[12];
  unsigned __int8 byte_410b24[16];
  unsigned __int8 byte_410b34[16];
  unsigned __int8 byte_410b44[16];
  unsigned __int8 byte_410b54[16];
  unsigned __int8 byte_410b64[16];
  unsigned __int8 byte_410b74[16];
  unsigned __int8 byte_410b84[12]; // its end is not proven
  unsigned __int8 byte_410b90[24];
  unsigned __int8 byte_410ba8[24]; // its end is not proven
  unsigned __int8 byte_410bc0[24];
  unsigned __int8 byte_410bd8[24]; // its end is not proven
  unsigned __int8 byte_410bf0[12];
  unsigned __int8 byte_410bfc[12];
  unsigned __int8 byte_410c08[12];
  unsigned __int8 byte_410c14[16];
  unsigned __int8 byte_410c24[12]; // its end is not proven
  unsigned __int8 byte_410c30[12];
  unsigned __int8 byte_410c3c[12];
  unsigned __int8 byte_410c48[12];
  unsigned __int8 byte_410c54[12]; // its end is not proven
  unsigned __int8 byte_410c60[12];
  unsigned __int8 byte_410c6c[12];
  unsigned __int8 byte_410c78[12];
  unsigned __int8 byte_410c84[24];
  unsigned __int8 byte_410c9c[24];
  unsigned __int8 byte_410cb4[12]; // its end is not proven
  unsigned __int8 byte_410cc0[12];
  unsigned __int8 byte_410ccc[16];
  unsigned __int8 byte_410cdc[16];
  unsigned __int8 byte_410cec[12];
  unsigned __int8 byte_410cf8[12];
  unsigned __int8 byte_410d04[12]; // its end is not proven
  unsigned __int8 byte_410d10[12];
  unsigned __int8 byte_410d1c[12];
  unsigned __int8 byte_410d28[12];
  unsigned __int8 byte_410d34[248]; // its end is not proven
  void *more_410e2c[1];
  unsigned __int8 more_410e30[100];
  void *more_410e94[2];
  unsigned __int8 more_410e9c[4];
  unsigned __int8 byte_410ea0[16]; // its end is not proven
  unsigned __int8 byte_410eb0[36]; // its end is not proven
  void *more_410ed4[2];
  unsigned __int8 more_410edc[28];
  void *more_410ef8[1];
  unsigned __int8 more_410efc[8];
  void *more_410f04[1];
  unsigned __int8 more_410f08[24];
  void *more_410f20[1];
  unsigned __int8 more_410f24[8];
  void *more_410f2c[1];
  unsigned __int8 more_410f30[24];
  void *more_410f48[1];
  unsigned __int8 more_410f4c[28];
  void *more_410f68[1];
  unsigned __int8 more_410f6c[28];
  void *more_410f88[1];
  unsigned __int8 more_410f8c[28];
  void *more_410fa8[1];
  unsigned __int8 more_410fac[28];
  void *more_410fc8[1];
  unsigned __int8 more_410fcc[28];
  void *more_410fe8[1];
  unsigned __int8 more_410fec[28];
  void *more_411008[1];
  unsigned __int8 more_41100c[24];
  void *more_411024[2];
  unsigned __int8 more_41102c[28];
  void *more_411048[1];
  unsigned __int8 more_41104c[24];
  void *more_411064[2];
  unsigned __int8 more_41106c[28];
  void *more_411088[1];
  unsigned __int8 more_41108c[28];
  void *more_4110a8[1];
  unsigned __int8 more_4110ac[28];
  void *more_4110c8[1];
  unsigned __int8 more_4110cc[28];
  void *more_4110e8[1];
  unsigned __int8 more_4110ec[8];
  void *more_4110f4[1];
  unsigned __int8 more_4110f8[24];
  void *more_411110[1];
  unsigned __int8 more_411114[28];
  void *more_411130[1];
  unsigned __int8 more_411134[28];
  void *more_411150[1];
  unsigned __int8 more_411154[28];
  void *more_411170[1];
  unsigned __int8 more_411174[28];
  void *more_411190[1];
  unsigned __int8 more_411194[24];
  void *more_4111ac[2];
  unsigned __int8 more_4111b4[2124];
};
extern struct data_40e204 data_40e204;
#define byte_40e204 data_40e204.byte_40e204
#define byte_40e20c data_40e204.byte_40e20c
#define byte_40e214 data_40e204.byte_40e214
#define byte_40e21c data_40e204.byte_40e21c
#define byte_40e224 data_40e204.byte_40e224
#define byte_40e22c data_40e204.byte_40e22c
#define byte_40e234 data_40e204.byte_40e234
#define byte_40e23c data_40e204.byte_40e23c
#define byte_40e24c data_40e204.byte_40e24c
#define byte_40e25c data_40e204.byte_40e25c
#define byte_40e26c data_40e204.byte_40e26c
#define byte_40e280 data_40e204.byte_40e280
#define byte_40e294 data_40e204.byte_40e294
#define byte_40e2a4 data_40e204.byte_40e2a4
#define byte_40e2b8 data_40e204.byte_40e2b8
#define byte_40e2c0 data_40e204.byte_40e2c0
#define byte_40e2c8 data_40e204.byte_40e2c8
#define byte_40e2d0 data_40e204.byte_40e2d0
#define byte_40e2d8 data_40e204.byte_40e2d8
#define byte_40e2e0 data_40e204.byte_40e2e0
#define byte_40e2e8 data_40e204.byte_40e2e8
#define byte_40e2f0 data_40e204.byte_40e2f0
#define byte_40e2f8 data_40e204.byte_40e2f8
#define byte_40e300 data_40e204.byte_40e300
#define byte_40e308 data_40e204.byte_40e308
#define byte_40e310 data_40e204.byte_40e310
#define byte_40e318 data_40e204.byte_40e318
#define byte_40e328 data_40e204.byte_40e328
#define byte_40e33c data_40e204.byte_40e33c
#define byte_40e348 data_40e204.byte_40e348
#define byte_40e354 data_40e204.byte_40e354
#define byte_40e360 data_40e204.byte_40e360
#define byte_40e36c data_40e204.byte_40e36c
#define byte_40e37c data_40e204.byte_40e37c
#define byte_40e390 data_40e204.byte_40e390
#define byte_40e3a0 data_40e204.byte_40e3a0
#define byte_40e3b4 data_40e204.byte_40e3b4
#define byte_40e3c8 data_40e204.byte_40e3c8
#define byte_40e3d0 data_40e204.byte_40e3d0
#define byte_40e3d8 data_40e204.byte_40e3d8
#define byte_40e3ec data_40e204.byte_40e3ec
#define byte_40e414 data_40e204.byte_40e414
#define byte_40e428 data_40e204.byte_40e428
#define off_40e4b0 data_40e204.off_40e4b0
#define byte_40e5b8 data_40e204.byte_40e5b8
#define byte_40e7ba data_40e204.byte_40e7ba
#define byte_40ea40 data_40e204.byte_40ea40
#define byte_40ebc0 data_40e204.byte_40ebc0
#define dword_40ecc0 data_40e204.dword_40ecc0
#define off_40f3e0 data_40e204.off_40f3e0
#define dword_40f3e4 data_40e204.dword_40f3e4
#define byte_40fb00 data_40e204.byte_40fb00
#define byte_40fb08 data_40e204.byte_40fb08
#define byte_40fb10 data_40e204.byte_40fb10
#define byte_40fb28 data_40e204.byte_40fb28
#define byte_40fb30 data_40e204.byte_40fb30
#define byte_40fb38 data_40e204.byte_40fb38
#define byte_40fb40 data_40e204.byte_40fb40
#define byte_40fb48 data_40e204.byte_40fb48
#define byte_40fb50 data_40e204.byte_40fb50
#define byte_40fb58 data_40e204.byte_40fb58
#define byte_40fb60 data_40e204.byte_40fb60
#define byte_40fb68 data_40e204.byte_40fb68
#define byte_40fb70 data_40e204.byte_40fb70
#define byte_40fb78 data_40e204.byte_40fb78
#define byte_40fb80 data_40e204.byte_40fb80
#define byte_40fb88 data_40e204.byte_40fb88
#define byte_40fb90 data_40e204.byte_40fb90
#define byte_40fb98 data_40e204.byte_40fb98
#define byte_40fba0 data_40e204.byte_40fba0
#define byte_40fba8 data_40e204.byte_40fba8
#define byte_40fbb0 data_40e204.byte_40fbb0
#define byte_40fbb8 data_40e204.byte_40fbb8
#define byte_40fbc0 data_40e204.byte_40fbc0
#define byte_40fbc8 data_40e204.byte_40fbc8
#define byte_40fbd0 data_40e204.byte_40fbd0
#define byte_40fbd8 data_40e204.byte_40fbd8
#define byte_40fbe0 data_40e204.byte_40fbe0
#define byte_40fbe8 data_40e204.byte_40fbe8
#define byte_40fbf0 data_40e204.byte_40fbf0
#define byte_40fbf8 data_40e204.byte_40fbf8
#define byte_40fc00 data_40e204.byte_40fc00
#define byte_40fc08 data_40e204.byte_40fc08
#define byte_40fc10 data_40e204.byte_40fc10
#define byte_40fc18 data_40e204.byte_40fc18
#define byte_40fc20 data_40e204.byte_40fc20
#define byte_40fc28 data_40e204.byte_40fc28
#define byte_40fc30 data_40e204.byte_40fc30
#define byte_40fc38 data_40e204.byte_40fc38
#define byte_40fc40 data_40e204.byte_40fc40
#define byte_40fc48 data_40e204.byte_40fc48
#define byte_40fc50 data_40e204.byte_40fc50
#define byte_40fc58 data_40e204.byte_40fc58
#define byte_40fc60 data_40e204.byte_40fc60
#define byte_40fc68 data_40e204.byte_40fc68
#define byte_40fc70 data_40e204.byte_40fc70
#define byte_40fc78 data_40e204.byte_40fc78
#define byte_40fc80 data_40e204.byte_40fc80
#define byte_40fc88 data_40e204.byte_40fc88
#define byte_40fc90 data_40e204.byte_40fc90
#define byte_40fc98 data_40e204.byte_40fc98
#define byte_40fca0 data_40e204.byte_40fca0
#define byte_40fca8 data_40e204.byte_40fca8
#define byte_40fcb0 data_40e204.byte_40fcb0
#define byte_40fcb8 data_40e204.byte_40fcb8
#define byte_40fcc0 data_40e204.byte_40fcc0
#define byte_40fcc8 data_40e204.byte_40fcc8
#define byte_40fcd0 data_40e204.byte_40fcd0
#define byte_40fcd8 data_40e204.byte_40fcd8
#define byte_40fce0 data_40e204.byte_40fce0
#define byte_40fce8 data_40e204.byte_40fce8
#define byte_40fcf0 data_40e204.byte_40fcf0
#define byte_40fcf8 data_40e204.byte_40fcf8
#define byte_40fd00 data_40e204.byte_40fd00
#define byte_40fd08 data_40e204.byte_40fd08
#define byte_40fd10 data_40e204.byte_40fd10
#define byte_40fd30 data_40e204.byte_40fd30
#define byte_40fd3c data_40e204.byte_40fd3c
#define byte_40fd48 data_40e204.byte_40fd48
#define byte_40fd54 data_40e204.byte_40fd54
#define byte_40fd60 data_40e204.byte_40fd60
#define byte_40fd6c data_40e204.byte_40fd6c
#define byte_40fd78 data_40e204.byte_40fd78
#define byte_40fd84 data_40e204.byte_40fd84
#define byte_40fd90 data_40e204.byte_40fd90
#define byte_40fd9c data_40e204.byte_40fd9c
#define byte_40fda8 data_40e204.byte_40fda8
#define byte_40fdb4 data_40e204.byte_40fdb4
#define byte_40fdc0 data_40e204.byte_40fdc0
#define byte_40fdcc data_40e204.byte_40fdcc
#define byte_40fdd8 data_40e204.byte_40fdd8
#define byte_40fde4 data_40e204.byte_40fde4
#define byte_40fdf0 data_40e204.byte_40fdf0
#define byte_40fdfc data_40e204.byte_40fdfc
#define byte_40fe08 data_40e204.byte_40fe08
#define byte_40fe14 data_40e204.byte_40fe14
#define byte_40fe20 data_40e204.byte_40fe20
#define byte_40fe2c data_40e204.byte_40fe2c
#define byte_40fe38 data_40e204.byte_40fe38
#define byte_40fe44 data_40e204.byte_40fe44
#define byte_40fe50 data_40e204.byte_40fe50
#define byte_40fe5c data_40e204.byte_40fe5c
#define byte_40fe68 data_40e204.byte_40fe68
#define byte_40fe74 data_40e204.byte_40fe74
#define byte_40fe80 data_40e204.byte_40fe80
#define byte_40fe8c data_40e204.byte_40fe8c
#define byte_40fe98 data_40e204.byte_40fe98
#define byte_40fea4 data_40e204.byte_40fea4
#define byte_40feb0 data_40e204.byte_40feb0
#define byte_40febc data_40e204.byte_40febc
#define byte_40fec8 data_40e204.byte_40fec8
#define byte_40fee0 data_40e204.byte_40fee0
#define byte_40feec data_40e204.byte_40feec
#define byte_40fef8 data_40e204.byte_40fef8
#define byte_40ff04 data_40e204.byte_40ff04
#define byte_40ff10 data_40e204.byte_40ff10
#define byte_40ff1c data_40e204.byte_40ff1c
#define byte_40ff28 data_40e204.byte_40ff28
#define byte_40ff34 data_40e204.byte_40ff34
#define byte_40ff40 data_40e204.byte_40ff40
#define byte_40ff4c data_40e204.byte_40ff4c
#define byte_40ff58 data_40e204.byte_40ff58
#define byte_40ff64 data_40e204.byte_40ff64
#define byte_40ff70 data_40e204.byte_40ff70
#define byte_40ff7c data_40e204.byte_40ff7c
#define byte_40ff88 data_40e204.byte_40ff88
#define byte_40ff94 data_40e204.byte_40ff94
#define byte_40ffac data_40e204.byte_40ffac
#define byte_40ffb8 data_40e204.byte_40ffb8
#define byte_40ffc4 data_40e204.byte_40ffc4
#define byte_40ffd0 data_40e204.byte_40ffd0
#define byte_40ffdc data_40e204.byte_40ffdc
#define byte_40ffe8 data_40e204.byte_40ffe8
#define byte_40fff4 data_40e204.byte_40fff4
#define byte_410000 data_40e204.byte_410000
#define byte_41000c data_40e204.byte_41000c
#define byte_410018 data_40e204.byte_410018
#define byte_410024 data_40e204.byte_410024
#define byte_410030 data_40e204.byte_410030
#define byte_41003c data_40e204.byte_41003c
#define byte_410048 data_40e204.byte_410048
#define byte_410058 data_40e204.byte_410058
#define byte_410068 data_40e204.byte_410068
#define byte_410078 data_40e204.byte_410078
#define byte_410088 data_40e204.byte_410088
#define byte_410094 data_40e204.byte_410094
#define byte_4100a0 data_40e204.byte_4100a0
#define byte_4100ac data_40e204.byte_4100ac
#define byte_4100b8 data_40e204.byte_4100b8
#define byte_4100c4 data_40e204.byte_4100c4
#define byte_4100d0 data_40e204.byte_4100d0
#define byte_4100dc data_40e204.byte_4100dc
#define byte_4100e8 data_40e204.byte_4100e8
#define byte_4100f4 data_40e204.byte_4100f4
#define byte_410100 data_40e204.byte_410100
#define byte_41010c data_40e204.byte_41010c
#define byte_410124 data_40e204.byte_410124
#define byte_410130 data_40e204.byte_410130
#define byte_410148 data_40e204.byte_410148
#define byte_410154 data_40e204.byte_410154
#define byte_410160 data_40e204.byte_410160
#define byte_410178 data_40e204.byte_410178
#define byte_410188 data_40e204.byte_410188
#define byte_410194 data_40e204.byte_410194
#define byte_4101a0 data_40e204.byte_4101a0
#define byte_4101ac data_40e204.byte_4101ac
#define byte_4101b8 data_40e204.byte_4101b8
#define byte_4101c4 data_40e204.byte_4101c4
#define byte_4101d0 data_40e204.byte_4101d0
#define byte_4101e8 data_40e204.byte_4101e8
#define byte_4101f4 data_40e204.byte_4101f4
#define byte_410204 data_40e204.byte_410204
#define byte_410210 data_40e204.byte_410210
#define byte_41021c data_40e204.byte_41021c
#define byte_410228 data_40e204.byte_410228
#define byte_410234 data_40e204.byte_410234
#define byte_410240 data_40e204.byte_410240
#define byte_41024c data_40e204.byte_41024c
#define byte_410258 data_40e204.byte_410258
#define byte_410268 data_40e204.byte_410268
#define byte_410274 data_40e204.byte_410274
#define byte_410280 data_40e204.byte_410280
#define byte_41028c data_40e204.byte_41028c
#define byte_410298 data_40e204.byte_410298
#define byte_4102a4 data_40e204.byte_4102a4
#define byte_4102b0 data_40e204.byte_4102b0
#define byte_4102c8 data_40e204.byte_4102c8
#define byte_4102d8 data_40e204.byte_4102d8
#define byte_4102e4 data_40e204.byte_4102e4
#define byte_4102f0 data_40e204.byte_4102f0
#define byte_4102fc data_40e204.byte_4102fc
#define byte_410308 data_40e204.byte_410308
#define byte_410320 data_40e204.byte_410320
#define byte_410330 data_40e204.byte_410330
#define byte_41033c data_40e204.byte_41033c
#define byte_410348 data_40e204.byte_410348
#define byte_410354 data_40e204.byte_410354
#define byte_41036c data_40e204.byte_41036c
#define byte_41037c data_40e204.byte_41037c
#define byte_410388 data_40e204.byte_410388
#define byte_410394 data_40e204.byte_410394
#define byte_4103a0 data_40e204.byte_4103a0
#define byte_4103b0 data_40e204.byte_4103b0
#define byte_4103bc data_40e204.byte_4103bc
#define byte_4103c8 data_40e204.byte_4103c8
#define byte_4103d4 data_40e204.byte_4103d4
#define byte_4103e4 data_40e204.byte_4103e4
#define byte_4103f0 data_40e204.byte_4103f0
#define byte_4103fc data_40e204.byte_4103fc
#define byte_410408 data_40e204.byte_410408
#define byte_410414 data_40e204.byte_410414
#define byte_410420 data_40e204.byte_410420
#define byte_41042c data_40e204.byte_41042c
#define byte_410438 data_40e204.byte_410438
#define byte_410444 data_40e204.byte_410444
#define byte_410450 data_40e204.byte_410450
#define byte_41045c data_40e204.byte_41045c
#define byte_410468 data_40e204.byte_410468
#define byte_410474 data_40e204.byte_410474
#define byte_410480 data_40e204.byte_410480
#define byte_41048c data_40e204.byte_41048c
#define byte_410498 data_40e204.byte_410498
#define byte_4104a4 data_40e204.byte_4104a4
#define byte_4104b0 data_40e204.byte_4104b0
#define byte_4104bc data_40e204.byte_4104bc
#define byte_4104c8 data_40e204.byte_4104c8
#define byte_4104d4 data_40e204.byte_4104d4
#define byte_4104e0 data_40e204.byte_4104e0
#define byte_4104ec data_40e204.byte_4104ec
#define byte_4104fc data_40e204.byte_4104fc
#define byte_410504 data_40e204.byte_410504
#define byte_410510 data_40e204.byte_410510
#define byte_41051c data_40e204.byte_41051c
#define byte_410528 data_40e204.byte_410528
#define byte_410534 data_40e204.byte_410534
#define byte_410540 data_40e204.byte_410540
#define byte_41054c data_40e204.byte_41054c
#define byte_410558 data_40e204.byte_410558
#define byte_410564 data_40e204.byte_410564
#define byte_410570 data_40e204.byte_410570
#define byte_41057c data_40e204.byte_41057c
#define byte_410588 data_40e204.byte_410588
#define byte_410594 data_40e204.byte_410594
#define byte_4105a0 data_40e204.byte_4105a0
#define byte_4105ac data_40e204.byte_4105ac
#define byte_4105b8 data_40e204.byte_4105b8
#define byte_4105c4 data_40e204.byte_4105c4
#define byte_4105d0 data_40e204.byte_4105d0
#define byte_4105e8 data_40e204.byte_4105e8
#define byte_410600 data_40e204.byte_410600
#define byte_41060c data_40e204.byte_41060c
#define byte_410618 data_40e204.byte_410618
#define byte_410624 data_40e204.byte_410624
#define byte_41063c data_40e204.byte_41063c
#define byte_410648 data_40e204.byte_410648
#define byte_410654 data_40e204.byte_410654
#define byte_410660 data_40e204.byte_410660
#define byte_41066c data_40e204.byte_41066c
#define byte_410678 data_40e204.byte_410678
#define byte_410684 data_40e204.byte_410684
#define byte_410690 data_40e204.byte_410690
#define byte_41069c data_40e204.byte_41069c
#define byte_4106a8 data_40e204.byte_4106a8
#define byte_4106b8 data_40e204.byte_4106b8
#define byte_4106c4 data_40e204.byte_4106c4
#define byte_4106d0 data_40e204.byte_4106d0
#define byte_4106dc data_40e204.byte_4106dc
#define byte_4106e8 data_40e204.byte_4106e8
#define byte_4106f4 data_40e204.byte_4106f4
#define byte_410700 data_40e204.byte_410700
#define byte_41070c data_40e204.byte_41070c
#define byte_410718 data_40e204.byte_410718
#define byte_410724 data_40e204.byte_410724
#define byte_410730 data_40e204.byte_410730
#define byte_41073c data_40e204.byte_41073c
#define byte_410748 data_40e204.byte_410748
#define byte_410754 data_40e204.byte_410754
#define byte_410760 data_40e204.byte_410760
#define byte_41076c data_40e204.byte_41076c
#define byte_410778 data_40e204.byte_410778
#define byte_410784 data_40e204.byte_410784
#define byte_410790 data_40e204.byte_410790
#define byte_41079c data_40e204.byte_41079c
#define byte_4107a8 data_40e204.byte_4107a8
#define byte_4107b4 data_40e204.byte_4107b4
#define byte_4107c0 data_40e204.byte_4107c0
#define byte_4107cc data_40e204.byte_4107cc
#define byte_4107d8 data_40e204.byte_4107d8
#define byte_4107e4 data_40e204.byte_4107e4
#define byte_4107f0 data_40e204.byte_4107f0
#define byte_4107fc data_40e204.byte_4107fc
#define byte_410808 data_40e204.byte_410808
#define byte_410814 data_40e204.byte_410814
#define byte_410820 data_40e204.byte_410820
#define byte_41082c data_40e204.byte_41082c
#define byte_410838 data_40e204.byte_410838
#define byte_410844 data_40e204.byte_410844
#define byte_410850 data_40e204.byte_410850
#define byte_41085c data_40e204.byte_41085c
#define byte_410868 data_40e204.byte_410868
#define byte_410874 data_40e204.byte_410874
#define byte_410880 data_40e204.byte_410880
#define byte_41088c data_40e204.byte_41088c
#define byte_410898 data_40e204.byte_410898
#define byte_4108a4 data_40e204.byte_4108a4
#define byte_4108b0 data_40e204.byte_4108b0
#define byte_4108bc data_40e204.byte_4108bc
#define byte_4108c8 data_40e204.byte_4108c8
#define byte_4108d4 data_40e204.byte_4108d4
#define byte_4108e0 data_40e204.byte_4108e0
#define byte_4108ec data_40e204.byte_4108ec
#define byte_4108f8 data_40e204.byte_4108f8
#define byte_410904 data_40e204.byte_410904
#define byte_410910 data_40e204.byte_410910
#define byte_41091c data_40e204.byte_41091c
#define byte_410928 data_40e204.byte_410928
#define byte_410934 data_40e204.byte_410934
#define byte_410940 data_40e204.byte_410940
#define byte_41094c data_40e204.byte_41094c
#define byte_410958 data_40e204.byte_410958
#define byte_410964 data_40e204.byte_410964
#define byte_410970 data_40e204.byte_410970
#define byte_41097c data_40e204.byte_41097c
#define byte_410988 data_40e204.byte_410988
#define byte_410998 data_40e204.byte_410998
#define byte_4109a4 data_40e204.byte_4109a4
#define byte_4109b0 data_40e204.byte_4109b0
#define byte_4109bc data_40e204.byte_4109bc
#define byte_4109c8 data_40e204.byte_4109c8
#define byte_4109d4 data_40e204.byte_4109d4
#define byte_4109e0 data_40e204.byte_4109e0
#define byte_4109ec data_40e204.byte_4109ec
#define byte_4109f8 data_40e204.byte_4109f8
#define byte_410a04 data_40e204.byte_410a04
#define byte_410a10 data_40e204.byte_410a10
#define byte_410a1c data_40e204.byte_410a1c
#define byte_410a28 data_40e204.byte_410a28
#define byte_410a34 data_40e204.byte_410a34
#define byte_410a40 data_40e204.byte_410a40
#define byte_410a4c data_40e204.byte_410a4c
#define byte_410a58 data_40e204.byte_410a58
#define byte_410a64 data_40e204.byte_410a64
#define byte_410a70 data_40e204.byte_410a70
#define byte_410a7c data_40e204.byte_410a7c
#define byte_410a88 data_40e204.byte_410a88
#define byte_410a94 data_40e204.byte_410a94
#define byte_410aa4 data_40e204.byte_410aa4
#define byte_410ab4 data_40e204.byte_410ab4
#define byte_410ac4 data_40e204.byte_410ac4
#define byte_410ad0 data_40e204.byte_410ad0
#define byte_410adc data_40e204.byte_410adc
#define byte_410ae8 data_40e204.byte_410ae8
#define byte_410af4 data_40e204.byte_410af4
#define byte_410b00 data_40e204.byte_410b00
#define byte_410b0c data_40e204.byte_410b0c
#define byte_410b18 data_40e204.byte_410b18
#define byte_410b24 data_40e204.byte_410b24
#define byte_410b34 data_40e204.byte_410b34
#define byte_410b44 data_40e204.byte_410b44
#define byte_410b54 data_40e204.byte_410b54
#define byte_410b64 data_40e204.byte_410b64
#define byte_410b74 data_40e204.byte_410b74
#define byte_410b84 data_40e204.byte_410b84
#define byte_410b90 data_40e204.byte_410b90
#define byte_410ba8 data_40e204.byte_410ba8
#define byte_410bc0 data_40e204.byte_410bc0
#define byte_410bd8 data_40e204.byte_410bd8
#define byte_410bf0 data_40e204.byte_410bf0
#define byte_410bfc data_40e204.byte_410bfc
#define byte_410c08 data_40e204.byte_410c08
#define byte_410c14 data_40e204.byte_410c14
#define byte_410c24 data_40e204.byte_410c24
#define byte_410c30 data_40e204.byte_410c30
#define byte_410c3c data_40e204.byte_410c3c
#define byte_410c48 data_40e204.byte_410c48
#define byte_410c54 data_40e204.byte_410c54
#define byte_410c60 data_40e204.byte_410c60
#define byte_410c6c data_40e204.byte_410c6c
#define byte_410c78 data_40e204.byte_410c78
#define byte_410c84 data_40e204.byte_410c84
#define byte_410c9c data_40e204.byte_410c9c
#define byte_410cb4 data_40e204.byte_410cb4
#define byte_410cc0 data_40e204.byte_410cc0
#define byte_410ccc data_40e204.byte_410ccc
#define byte_410cdc data_40e204.byte_410cdc
#define byte_410cec data_40e204.byte_410cec
#define byte_410cf8 data_40e204.byte_410cf8
#define byte_410d04 data_40e204.byte_410d04
#define byte_410d10 data_40e204.byte_410d10
#define byte_410d1c data_40e204.byte_410d1c
#define byte_410d28 data_40e204.byte_410d28
#define byte_410d34 data_40e204.byte_410d34
#define byte_410ea0 data_40e204.byte_410ea0
#define byte_410eb0 data_40e204.byte_410eb0
struct data_412018 { // next to each other, as in the program
  int dword_412018[89];
  unsigned __int8 unnamed_41217c[4];
};
#define dword_412018 data_412018.dword_412018
#define unk_41201c (*(int (*)[89])((char *)&data_412018 + 4))
struct data_412180 { // next to each other, as in the program
  unsigned __int8 byte_412180[4];
  unsigned __int8 byte_412184[4];
  int dword_412188;
  int dword_41218c;
  unsigned __int8 byte_412190[64]; // its end is not proven
  int dword_4121d0;
  unsigned __int8 unnamed_4121d4[12];
  int dword_4121e0;
  int dword_4121e4;
  void *off_4121e8[1];
  unsigned __int8 more_4121ec[4];
  void *more_4121f0[1];
  unsigned __int8 more_4121f4[628];
  unsigned __int8 byte_412468[257];
  unsigned __int8 unnamed_412569[7];
  unsigned __int8 byte_412570[256];
  unsigned __int8 byte_412670[544]; // its end is not proven
  unsigned __int8 byte_412890[4];
  int dword_412894;
  unsigned __int8 byte_412898[243];
  unsigned __int8 unnamed_41298b[9];
  unsigned __int8 byte_412994[4];
  void *off_412998[43];
  unsigned __int8 more_412a44[8];
  void *more_412a4c[44];
  int dword_412afc;
  unsigned __int8 byte_412b00[36];
  void *more_412b24[1];
  unsigned __int8 more_412b28[12];
  void *more_412b34[1];
  unsigned __int8 more_412b38[12];
  void *more_412b44[1];
  unsigned __int8 more_412b48[12];
  void *more_412b54[1];
  unsigned __int8 more_412b58[12];
  void *more_412b64[1];
  unsigned __int8 more_412b68[28];
  void *more_412b84[1];
  unsigned __int8 more_412b88[8];
  void *more_412b90[4];
  unsigned __int8 more_412ba0[24];
  int dword_412bb8;
  int dword_412bbc[10];
  unsigned __int8 unnamed_412be4[4];
  int dword_412be8[75];
  unsigned __int8 byte_412d14[4];
  int dword_412d18;
  int dword_412d1c;
  int dword_412d20;
  int dword_412d24;
  int dword_412d28;
  int dword_412d2c;
  int dword_412d30;
  int dword_412d34;
  int dword_412d38;
  int dword_412d3c;
  unsigned __int8 unnamed_412d40[8];
  int dword_412d48;
  int dword_412d4c;
  int dword_412d50;
  int dword_412d54;
  int dword_412d58;
  int dword_412d5c;
  int dword_412d60;
  int dword_412d64;
  unsigned __int8 byte_412d68[4];
  void *more_412d6c[2];
  unsigned __int8 more_412d74[16];
  int dword_412d84;
  int dword_412d88;
  int dword_412d8c;
  int dword_412d90;
};
extern struct data_412180 data_412180;
#define byte_412180 data_412180.byte_412180
#define byte_412184 data_412180.byte_412184
#define dword_412188 data_412180.dword_412188
#define dword_41218c data_412180.dword_41218c
#define byte_412190 data_412180.byte_412190
#define dword_4121d0 data_412180.dword_4121d0
#define dword_4121e0 data_412180.dword_4121e0
#define dword_4121e4 data_412180.dword_4121e4
#define off_4121e8 data_412180.off_4121e8
#define byte_412468 data_412180.byte_412468
#define byte_412570 data_412180.byte_412570
#define byte_412670 data_412180.byte_412670
#define byte_412890 data_412180.byte_412890
#define dword_412894 data_412180.dword_412894
#define byte_412898 data_412180.byte_412898
#define byte_412994 data_412180.byte_412994
#define off_412998 data_412180.off_412998
#define dword_412afc data_412180.dword_412afc
#define byte_412b00 data_412180.byte_412b00
#define dword_412bb8 data_412180.dword_412bb8
#define dword_412bbc data_412180.dword_412bbc
#define dword_412be8 data_412180.dword_412be8
#define byte_412d14 data_412180.byte_412d14
#define dword_412d18 data_412180.dword_412d18
#define dword_412d1c data_412180.dword_412d1c
#define dword_412d20 data_412180.dword_412d20
#define dword_412d24 data_412180.dword_412d24
#define dword_412d28 data_412180.dword_412d28
#define dword_412d2c data_412180.dword_412d2c
#define dword_412d30 data_412180.dword_412d30
#define dword_412d34 data_412180.dword_412d34
#define dword_412d38 data_412180.dword_412d38
#define dword_412d3c data_412180.dword_412d3c
#define dword_412d48 data_412180.dword_412d48
#define dword_412d4c data_412180.dword_412d4c
#define dword_412d50 data_412180.dword_412d50
#define dword_412d54 data_412180.dword_412d54
#define dword_412d58 data_412180.dword_412d58
#define dword_412d5c data_412180.dword_412d5c
#define dword_412d60 data_412180.dword_412d60
#define dword_412d64 data_412180.dword_412d64
#define byte_412d68 data_412180.byte_412d68
#define dword_412d84 data_412180.dword_412d84
#define dword_412d88 data_412180.dword_412d88
#define dword_412d8c data_412180.dword_412d8c
#define dword_412d90 data_412180.dword_412d90
#define unk_41289c (*(_BYTE *)((char *)&data_412180 + 1820))
#define unk_4128a8 (*(unsigned __int8 (*)[600])((char *)&data_412180 + 1832))
#define unk_412bc0 (*(int *)((char *)&data_412180 + 2624))
#define unk_412bc4 (*(int *)((char *)&data_412180 + 2628))
#define unk_412bc8 (*(int *)((char *)&data_412180 + 2632))
#define unk_412bcc (*(int *)((char *)&data_412180 + 2636))
#define unk_412bd0 (*(int *)((char *)&data_412180 + 2640))
#define unk_412bd4 (*(int *)((char *)&data_412180 + 2644))
#define unk_412bd8 (*(int *)((char *)&data_412180 + 2648))
#define unk_412bdc (*(int *)((char *)&data_412180 + 2652))
#define unk_412be0 (*(int *)((char *)&data_412180 + 2656))
#define unk_412d08 (*(_BYTE *)((char *)&data_412180 + 2952))
struct data_4130e8 { // next to each other, as in the program
  unsigned __int8 byte_4130e8[200]; // its end is not proven
  unsigned __int8 byte_4131b0[200];
  int dword_413278;
  unsigned __int8 byte_41327c[4]; // its end is not proven
  int dword_413280;
  int dword_413284;
  unsigned __int8 unnamed_413288[12];
  int dword_413294;
  int dword_413298;
  unsigned __int8 unnamed_41329c[8];
  int dword_4132a4;
  int dword_4132a8;
  int dword_4132ac;
  int dword_4132b0;
  unsigned __int8 unnamed_4132b4[4];
  int dword_4132b8;
  unsigned __int8 unnamed_4132bc[4];
  int dword_4132c0;
  unsigned __int8 unnamed_4132c4[4];
  int dword_4132c8;
  unsigned __int8 unnamed_4132cc[4];
  int dword_4132d0;
};
#define byte_4130e8 data_4130e8.byte_4130e8
#define byte_4131b0 data_4130e8.byte_4131b0
#define dword_413278 data_4130e8.dword_413278
#define byte_41327c data_4130e8.byte_41327c
#define dword_413280 data_4130e8.dword_413280
#define dword_413284 data_4130e8.dword_413284
#define dword_413294 data_4130e8.dword_413294
#define dword_413298 data_4130e8.dword_413298
#define dword_4132a4 data_4130e8.dword_4132a4
#define dword_4132a8 data_4130e8.dword_4132a8
#define dword_4132ac data_4130e8.dword_4132ac
#define dword_4132b0 data_4130e8.dword_4132b0
#define dword_4132b8 data_4130e8.dword_4132b8
#define dword_4132c0 data_4130e8.dword_4132c0
#define dword_4132c8 data_4130e8.dword_4132c8
#define dword_4132d0 data_4130e8.dword_4132d0
struct data_4132f0 { // next to each other, as in the program
  int dword_4132f0[64]; // its end is not proven
  unsigned __int8 byte_4133f0[468];
  unsigned __int8 byte_4135c4[52];
  unsigned __int16 word_4135f8;
  unsigned __int8 unnamed_4135fa[6];
  int dword_413600;
  unsigned __int8 unnamed_413604[4];
  unsigned __int8 byte_413608[50];
  unsigned __int8 byte_41363a[520];
  unsigned __int16 word_413842;
  unsigned __int8 unnamed_413844[1004];
  int dword_413c30;
  int dword_413c34;
  int dword_413c38;
  int dword_413c3c;
  unsigned __int16 word_413c40[5];
  unsigned __int8 unnamed_413c4a[2];
  int dword_413c4c;
  int dword_413c50;
  int dword_413c54;
  int dword_413c58;
  int dword_413c5c;
  unsigned __int8 byte_413c60[336]; // its end is not proven
  int dword_413db0;
  int dword_413db4;
  int dword_413db8;
  int dword_413dbc;
  int dword_413dc0;
  int dword_413dc4;
  unsigned __int8 unnamed_413dc8[4];
  int dword_413dcc;
};
#define dword_4132f0 data_4132f0.dword_4132f0
#define byte_4133f0 data_4132f0.byte_4133f0
#define byte_4135c4 data_4132f0.byte_4135c4
#define word_4135f8 data_4132f0.word_4135f8
#define dword_413600 data_4132f0.dword_413600
#define byte_413608 data_4132f0.byte_413608
#define byte_41363a data_4132f0.byte_41363a
#define word_413842 data_4132f0.word_413842
#define dword_413c30 data_4132f0.dword_413c30
#define dword_413c34 data_4132f0.dword_413c34
#define dword_413c38 data_4132f0.dword_413c38
#define dword_413c3c data_4132f0.dword_413c3c
#define word_413c40 data_4132f0.word_413c40
#define dword_413c4c data_4132f0.dword_413c4c
#define dword_413c50 data_4132f0.dword_413c50
#define dword_413c54 data_4132f0.dword_413c54
#define dword_413c58 data_4132f0.dword_413c58
#define dword_413c5c data_4132f0.dword_413c5c
#define byte_413c60 data_4132f0.byte_413c60
#define dword_413db0 data_4132f0.dword_413db0
#define dword_413db4 data_4132f0.dword_413db4
#define dword_413db8 data_4132f0.dword_413db8
#define dword_413dbc data_4132f0.dword_413dbc
#define dword_413dc0 data_4132f0.dword_413dc0
#define dword_413dc4 data_4132f0.dword_413dc4
#define dword_413dcc data_4132f0.dword_413dcc
extern int dword_413df0;
extern int dword_413e40;
struct data_414110 { // next to each other, as in the program
  unsigned __int8 byte_414110[4];
  unsigned __int8 byte_414114[12]; // its end is not proven
  int dword_414120;
};
extern struct data_414110 data_414110;
#define byte_414110 data_414110.byte_414110
#define byte_414114 data_414110.byte_414114
#define dword_414120 data_414110.dword_414120
struct data_414140 { // next to each other, as in the program
  unsigned __int8 byte_414140[4104];
  int dword_415148;
  unsigned __int8 unnamed_41514c[20];
  int dword_415160;
  int dword_415164;
  int dword_415168;
  int dword_41516c;
  int dword_415170;
  int dword_415174;
  int dword_415178;
  int dword_41517c;
  int dword_415180;
  int dword_415184;
  int dword_415188;
  int dword_41518c;
  int dword_415190;
  int dword_415194;
  int dword_415198;
  int dword_41519c;
  int dword_4151a0;
  int dword_4151a4;
  int dword_4151a8;
  int dword_4151ac;
  int dword_4151b0;
  int dword_4151b4;
  int dword_4151b8;
  int dword_4151bc;
  int dword_4151c0;
  int dword_4151c4;
  int dword_4151c8;
  int dword_4151cc;
  int dword_4151d0;
  int dword_4151d4;
  int dword_4151d8;
  int dword_4151dc;
  int dword_4151e0;
  unsigned int dword_4151e4;
  unsigned __int8 unnamed_4151e8[4];
  int dword_4151ec;
  int dword_4151f0;
  unsigned __int8 unnamed_4151f4[4];
  int dword_4151f8;
  int dword_4151fc;
};
extern struct data_414140 data_414140;
#define byte_414140 data_414140.byte_414140
#define dword_415148 data_414140.dword_415148
#define dword_415160 data_414140.dword_415160
#define dword_415164 data_414140.dword_415164
#define dword_415168 data_414140.dword_415168
#define dword_41516c data_414140.dword_41516c
#define dword_415170 data_414140.dword_415170
#define dword_415174 data_414140.dword_415174
#define dword_415178 data_414140.dword_415178
#define dword_41517c data_414140.dword_41517c
#define dword_415180 data_414140.dword_415180
#define dword_415184 data_414140.dword_415184
#define dword_415188 data_414140.dword_415188
#define dword_41518c data_414140.dword_41518c
#define dword_415190 data_414140.dword_415190
#define dword_415194 data_414140.dword_415194
#define dword_415198 data_414140.dword_415198
#define dword_41519c data_414140.dword_41519c
#define dword_4151a0 data_414140.dword_4151a0
#define dword_4151a4 data_414140.dword_4151a4
#define dword_4151a8 data_414140.dword_4151a8
#define dword_4151ac data_414140.dword_4151ac
#define dword_4151b0 data_414140.dword_4151b0
#define dword_4151b4 data_414140.dword_4151b4
#define dword_4151b8 data_414140.dword_4151b8
#define dword_4151bc data_414140.dword_4151bc
#define dword_4151c0 data_414140.dword_4151c0
#define dword_4151c4 data_414140.dword_4151c4
#define dword_4151c8 data_414140.dword_4151c8
#define dword_4151cc data_414140.dword_4151cc
#define dword_4151d0 data_414140.dword_4151d0
#define dword_4151d4 data_414140.dword_4151d4
#define dword_4151d8 data_414140.dword_4151d8
#define dword_4151dc data_414140.dword_4151dc
#define dword_4151e0 data_414140.dword_4151e0
#define dword_4151e4 data_414140.dword_4151e4
#define dword_4151ec data_414140.dword_4151ec
#define dword_4151f0 data_414140.dword_4151f0
#define dword_4151f8 data_414140.dword_4151f8
#define dword_4151fc data_414140.dword_4151fc
struct data_40d288 data_40d288 = {
  {5, 0, 0, 192, 11, 0, 0, 0, 0, 0, 0, 0, 29, 0, 0, 192, 4, 0, 0, 0, 0, 0, 0, 0, 150, 0, 0, 192, 4, 0, 0, 0, 0, 0, 0, 0, 141, 0, 0, 192, 8, 0, 
  0, 0, 0, 0, 0, 0, 142, 0, 0, 192, 8, 0, 0, 0, 0, 0, 0, 0, 143, 0, 0, 192, 8, 0, 0, 0, 0, 0, 0, 0, 144, 0, 0, 192, 8, 0, 0, 0, 0, 0, 0, 0, 
  145, 0, 0, 192, 8, 0, 0, 0, 0, 0, 0, 0, 146, 0, 0, 192, 8, 0, 0, 0, 0, 0, 0, 0, 147, 0, 0, 192, 8, 0, 0, 0, 0, 0, 0, 0, 180, 2, 0, 192, 8, 0, 
  0, 0, 0, 0, 0, 0, 181, 2, 0, 192, 8, 0, 0, 0, 0, 0, 0, 0, 12, 0, 0, 0, 144, 0, 0, 0, 3, 0, 0, 0, 9, 0, 0, 0, 109, 0, 115, 0, 99, 0, 111, 0, 
  114, 0, 101, 0, 101, 0, 46, 0, 100, 0, 108, 0, 108, 0, 0, 0, 67, 111, 114, 69, 120, 105, 116, 80, 114, 111, 99, 101, 115, 115},
  {2, (int)(void *)&byte_40d408, 8, (int)(void *)&byte_40d468, 9, (int)(void *)&byte_40d4c0, 10, (int)(void *)&byte_40d518, 16, 
  (int)(void *)&byte_40d560, 17, (int)(void *)&byte_40d5b8, 18, (int)(void *)&byte_40d618, 19, (int)(void *)&byte_40d660, 24, 
  (int)(void *)&byte_40d6b8, 25, (int)(void *)&byte_40d728, 26, (int)(void *)&byte_40d778, 27, (int)(void *)&byte_40d7e8, 28, 
  (int)(void *)&byte_40d858, 30, (int)(void *)&byte_40d8a4, 31, (int)(void *)&byte_40d8e8, 32, (int)(void *)&byte_40d9b0, 33, 
  (int)(void *)&byte_40da18, 34, (int)(void *)&byte_40dc08, 120, (int)(void *)&byte_40dc70, 121, (int)(void *)&byte_40dc90, 122, 
  (int)(void *)&byte_40dcac, 252, (int)(void *)&byte_40dcc8, 255},
  {(void *)&byte_40dcd0},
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
  {0},
  {(void *)&byte_40e0a8, (void *)&byte_40e0b4, (void *)&byte_40e0c0, (void *)&byte_40e0cc},
  {106, 0, 97, 0, 45, 0, 74, 0, 80},
  {122, 0, 104, 0, 45, 0, 67, 0, 78},
  {107, 0, 111, 0, 45, 0, 75, 0, 82},
  {122, 0, 104, 0, 45, 0, 84, 0, 87, 0, 0, 0, 83, 117, 110, 0, 77, 111, 110},
  "Tue",
  {87, 101, 100, 0, 84, 104, 117},
  "Fri",
};
unsigned __int8 byte_40e13c[4] = "Feb"; // its end is not proven
__declspec(align(16)) struct data_40e150 data_40e150 = {
  "Jul",
  {65, 117, 103, 0, 83, 101, 112, 0, 79, 99, 116},
  "Nov",
  {68, 101, 99, 0, 74, 97, 110, 117, 97, 114, 121},
};
struct data_40e204 data_40e204 = {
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
  {101, 0, 110, 0, 45, 0, 85, 0, 83, 0, 0, 0, 85, 0, 83, 0, 69, 0, 82, 0, 51, 0, 50, 0, 46, 0, 68, 0, 76, 0, 76, 0, 0, 0, 0, 0, 77, 101, 115, 
  115, 97, 103, 101, 66, 111, 120, 87, 0, 71, 101, 116, 65, 99, 116, 105, 118, 101, 87, 105, 110, 100, 111, 119, 0, 71, 101, 116, 76, 97, 115, 
  116, 65, 99, 116, 105, 118, 101, 80, 111, 112, 117, 112, 0, 0, 71, 101, 116, 85, 115, 101, 114, 79, 98, 106, 101, 99, 116, 73, 110, 102, 111, 
  114, 109, 97, 116, 105, 111, 110, 87, 0, 0, 0, 71, 101, 116, 80, 114, 111, 99, 101, 115, 115, 87, 105, 110, 100, 111, 119, 83, 116, 97, 116, 
  105, 111, 110},
  {(void *)&dword_413df0, (void *)&dword_413e40},
  {0},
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
  {1, (int)(void *)&byte_40fb00, 2, (int)(void *)&byte_40fb08, 3, (int)(void *)&byte_40fb10, 4, (int)((char *)&byte_40fb10 + 8), 5, 
  (int)(void *)&byte_40fb28, 6, (int)(void *)&byte_40fb30, 7, (int)(void *)&byte_40fb38, 8, (int)(void *)&byte_40fb40, 9, (int)(void *)&byte_40fb48, 
  10, (int)(void *)&byte_40fb50, 11, (int)(void *)&byte_40fb58, 12, (int)(void *)&byte_40fb60, 13, (int)(void *)&byte_40fb68, 14, 
  (int)(void *)&byte_40fb70, 15, (int)(void *)&byte_40fb78, 16, (int)(void *)&byte_40fb80, 17, (int)(void *)&byte_40fb88, 18, 
  (int)(void *)&byte_40fb90, 19, (int)(void *)&byte_40fb98, 20, (int)(void *)&byte_40fba0, 21, (int)(void *)&byte_40fba8, 22, 
  (int)(void *)&byte_40fbb0, 24, (int)(void *)&byte_40fbb8, 25, (int)(void *)&byte_40fbc0, 26, (int)(void *)&byte_40fbc8, 27, 
  (int)(void *)&byte_40fbd0, 28, (int)(void *)&byte_40fbd8, 29, (int)(void *)&byte_40fbe0, 30, (int)(void *)&byte_40fbe8, 31, 
  (int)(void *)&byte_40fbf0, 32, (int)(void *)&byte_40fbf8, 33, (int)(void *)&byte_40fc00, 34, (int)(void *)&byte_40fc08, 35, 
  (int)(void *)&byte_40fc10, 36, (int)(void *)&byte_40fc18, 37, (int)(void *)&byte_40fc20, 38, (int)(void *)&byte_40fc28, 39, 
  (int)(void *)&byte_40fc30, 41, (int)(void *)&byte_40fc38, 42, (int)(void *)&byte_40fc40, 43, (int)(void *)&byte_40fc48, 44, 
  (int)(void *)&byte_40fc50, 45, (int)(void *)&byte_40fc58, 47, (int)(void *)&byte_40fc60, 54, (int)(void *)&byte_40fc68, 55, 
  (int)(void *)&byte_40fc70, 56, (int)(void *)&byte_40fc78, 57, (int)(void *)&byte_40fc80, 62, (int)(void *)&byte_40fc88, 63, 
  (int)(void *)&byte_40fc90, 64, (int)(void *)&byte_40fc98, 65, (int)(void *)&byte_40fca0, 67, (int)(void *)&byte_40fca8, 68, 
  (int)(void *)&byte_40fcb0, 70, (int)(void *)&byte_40fcb8, 71, (int)(void *)&byte_40fcc0, 73, (int)(void *)&byte_40fcc8, 74, 
  (int)(void *)&byte_40fcd0, 75, (int)(void *)&byte_40fcd8, 78, (int)(void *)&byte_40fce0, 79, (int)(void *)&byte_40fce8, 80, 
  (int)(void *)&byte_40fcf0, 86, (int)(void *)&byte_40fcf8, 87, (int)(void *)&byte_40fd00, 90, (int)(void *)&byte_40fd08, 101, 
  (int)(void *)&byte_40fd10, 127, (int)(void *)&byte_40e094, 1025, (int)((char *)&byte_40fd10 + 8), 1026, (int)((char *)&byte_40fd10 + 20), 1027, 
  (int)(void *)&byte_40fd30, 1028, (int)(void *)&byte_40e0cc, 1029, (int)(void *)&byte_40fd3c, 1030, (int)(void *)&byte_40fd48, 1031, 
  (int)(void *)&byte_40fd54, 1032, (int)(void *)&byte_40fd60, 1033, (int)(void *)&byte_40e428, 1035, (int)(void *)&byte_40fd6c, 1036, 
  (int)(void *)&byte_40fd78, 1037, (int)(void *)&byte_40fd84, 1038, (int)(void *)&byte_40fd90, 1039, (int)(void *)&byte_40fd9c, 1040, 
  (int)(void *)&byte_40fda8, 1041, (int)(void *)&byte_40e0a8, 1042, (int)(void *)&byte_40e0c0, 1043, (int)(void *)&byte_40fdb4, 1044, 
  (int)(void *)&byte_40fdc0, 1045, (int)(void *)&byte_40fdcc, 1046, (int)(void *)&byte_40fdd8, 1048, (int)(void *)&byte_40fde4, 1049, 
  (int)(void *)&byte_40fdf0, 1050, (int)(void *)&byte_40fdfc, 1051, (int)(void *)&byte_40fe08, 1052, (int)(void *)&byte_40fe14, 1053, 
  (int)(void *)&byte_40fe20, 1054, (int)(void *)&byte_40fe2c, 1055, (int)(void *)&byte_40fe38, 1056, (int)(void *)&byte_40fe44, 1057, 
  (int)(void *)&byte_40fe50, 1058, (int)(void *)&byte_40fe5c, 1059, (int)(void *)&byte_40fe68, 1060, (int)(void *)&byte_40fe74, 1061, 
  (int)(void *)&byte_40fe80, 1062, (int)(void *)&byte_40fe8c, 1063, (int)(void *)&byte_40fe98, 1065, (int)(void *)&byte_40fea4, 1066, 
  (int)(void *)&byte_40feb0, 1067, (int)(void *)&byte_40febc, 1068, (int)(void *)&byte_40fec8, 1069, (int)(void *)&byte_40fee0, 1071, 
  (int)(void *)&byte_40feec, 1074, (int)(void *)&byte_40fef8, 1076, (int)(void *)&byte_40ff04, 1077, (int)(void *)&byte_40ff10, 1078, 
  (int)(void *)&byte_40ff1c, 1079, (int)(void *)&byte_40ff28, 1080, (int)(void *)&byte_40ff34, 1081, (int)(void *)&byte_40ff40, 1082, 
  (int)(void *)&byte_40ff4c, 1083, (int)(void *)&byte_40ff58, 1086, (int)(void *)&byte_40ff64, 1087, (int)(void *)&byte_40ff70, 1088, 
  (int)(void *)&byte_40ff7c, 1089, (int)(void *)&byte_40ff88, 1091, (int)(void *)&byte_40ff94, 1092, (int)(void *)&byte_40ffac, 1093, 
  (int)(void *)&byte_40ffb8, 1094, (int)(void *)&byte_40ffc4, 1095, (int)(void *)&byte_40ffd0, 1097, (int)(void *)&byte_40ffdc, 1098, 
  (int)(void *)&byte_40ffe8, 1099, (int)(void *)&byte_40fff4, 1100, (int)(void *)&byte_410000, 1102, (int)(void *)&byte_41000c, 1103, 
  (int)(void *)&byte_410018, 1104, (int)(void *)&byte_410024, 1106, (int)(void *)&byte_410030, 1110, (int)(void *)&byte_41003c, 1111, 
  (int)(void *)&byte_410048, 1114, (int)(void *)&byte_410058, 1125, (int)(void *)&byte_410068, 1131, (int)(void *)&byte_410078, 1132, 
  (int)(void *)&byte_410088, 1153, (int)(void *)&byte_410094, 2049, (int)(void *)&byte_4100a0, 2052, (int)(void *)&byte_40e0b4, 2055, 
  (int)(void *)&byte_4100ac, 2057, (int)(void *)&byte_4100b8, 2058, (int)(void *)&byte_4100c4, 2060, (int)(void *)&byte_4100d0, 2064, 
  (int)(void *)&byte_4100dc, 2067, (int)(void *)&byte_4100e8, 2068, (int)(void *)&byte_4100f4, 2070, (int)(void *)&byte_410100, 2074, 
  (int)(void *)&byte_41010c, 2077, (int)(void *)&byte_410124, 2092, (int)(void *)&byte_410130, 2107, (int)(void *)&byte_410148, 2110, 
  (int)(void *)&byte_410154, 2115, (int)(void *)&byte_410160, 2155, (int)(void *)&byte_410178, 3073, (int)(void *)&byte_410188, 3076, 
  (int)(void *)&byte_410194, 3079, (int)(void *)&byte_4101a0, 3081, (int)(void *)&byte_4101ac, 3082, (int)(void *)&byte_4101b8, 3084, 
  (int)(void *)&byte_4101c4, 3098, (int)(void *)&byte_4101d0, 3131, (int)(void *)&byte_4101e8, 3179, (int)(void *)&byte_4101f4, 4097, 
  (int)(void *)&byte_410204, 4100, (int)(void *)&byte_410210, 4103, (int)(void *)&byte_41021c, 4105, (int)(void *)&byte_410228, 4106, 
  (int)(void *)&byte_410234, 4108, (int)(void *)&byte_410240, 4122, (int)(void *)&byte_41024c, 4155, (int)(void *)&byte_410258, 5121, 
  (int)(void *)&byte_410268, 5124, (int)(void *)&byte_410274, 5127, (int)(void *)&byte_410280, 5129, (int)(void *)&byte_41028c, 5130, 
  (int)(void *)&byte_410298, 5132, (int)(void *)&byte_4102a4, 5146, (int)(void *)&byte_4102b0, 5179, (int)(void *)&byte_4102c8, 6145, 
  (int)(void *)&byte_4102d8, 6153, (int)(void *)&byte_4102e4, 6154, (int)(void *)&byte_4102f0, 6156, (int)(void *)&byte_4102fc, 6170, 
  (int)(void *)&byte_410308, 6203, (int)(void *)&byte_410320, 7169, (int)(void *)&byte_410330, 7177, (int)(void *)&byte_41033c, 7178, 
  (int)(void *)&byte_410348, 7194, (int)(void *)&byte_410354, 7227, (int)(void *)&byte_41036c, 8193, (int)(void *)&byte_41037c, 8201, 
  (int)(void *)&byte_410388, 8202, (int)(void *)&byte_410394, 8251, (int)(void *)&byte_4103a0, 9217, (int)(void *)&byte_4103b0, 9225, 
  (int)(void *)&byte_4103bc, 9226, (int)(void *)&byte_4103c8, 9275, (int)(void *)&byte_4103d4, 10241, (int)(void *)&byte_4103e4, 10249, 
  (int)(void *)&byte_4103f0, 10250, (int)(void *)&byte_4103fc, 11265, (int)(void *)&byte_410408, 11273, (int)(void *)&byte_410414, 11274, 
  (int)(void *)&byte_410420, 12289, (int)(void *)&byte_41042c, 12297, (int)(void *)&byte_410438, 12298, (int)(void *)&byte_410444, 13313, 
  (int)(void *)&byte_410450, 13321, (int)(void *)&byte_41045c, 13322, (int)(void *)&byte_410468, 14337, (int)(void *)&byte_410474, 14346, 
  (int)(void *)&byte_410480, 15361, (int)(void *)&byte_41048c, 15370, (int)(void *)&byte_410498, 16385, (int)(void *)&byte_4104a4, 16394, 
  (int)(void *)&byte_4104b0, 17418, (int)(void *)&byte_4104bc, 18442, (int)(void *)&byte_4104c8, 19466, (int)(void *)&byte_4104d4, 20490, 
  (int)(void *)&byte_4104e0, 31748, (int)(void *)&byte_4104ec, 31770, (int)(void *)&byte_4104fc},
  {(void *)&byte_40e094},
  {66, (int)(void *)&byte_40fc68, 44, (int)(void *)&byte_410504, 113, (int)(void *)&byte_40fb00, 0, (int)(void *)&byte_410510, 216, 
  (int)(void *)&byte_41051c, 218, (int)(void *)&byte_410528, 177, (int)(void *)&byte_410534, 160, (int)(void *)&byte_410540, 143, 
  (int)(void *)&byte_41054c, 207, (int)(void *)&byte_410558, 213, (int)(void *)&byte_410564, 210, (int)(void *)&byte_410570, 169, 
  (int)(void *)&byte_41057c, 185, (int)(void *)&byte_410588, 196, (int)(void *)&byte_410594, 220, (int)(void *)&byte_4105a0, 67, 
  (int)(void *)&byte_4105ac, 204, (int)(void *)&byte_4105b8, 191, (int)(void *)&byte_4105c4, 200, (int)(void *)&byte_40fc50, 41, 
  (int)(void *)&byte_4105d0, 155, (int)(void *)&byte_4105e8, 107, (int)(void *)&byte_40fc10, 33, (int)(void *)&byte_410600, 99, 
  (int)(void *)&byte_40fb08, 1, (int)(void *)&byte_41060c, 68, (int)(void *)&byte_410618, 125, (int)(void *)&byte_410624, 183, 
  (int)(void *)&byte_40fb10, 2, (int)(void *)&byte_41063c, 69, (int)(void *)&byte_40fb28, 4, (int)(void *)&byte_410648, 71, 
  (int)(void *)&byte_410654, 135, (int)(void *)&byte_40fb30, 5, (int)(void *)&byte_410660, 72, (int)(void *)&byte_40fb38, 6, 
  (int)(void *)&byte_41066c, 162, (int)(void *)&byte_410678, 145, (int)(void *)&byte_410684, 73, (int)(void *)&byte_410690, 179, 
  (int)(void *)&byte_41069c, 171, (int)(void *)&byte_40fd10, 65, (int)(void *)&byte_4106a8, 139, (int)(void *)&byte_40fb40, 7, 
  (int)(void *)&byte_4106b8, 74, (int)(void *)&byte_40fb48, 8, (int)(void *)&byte_4106c4, 163, (int)(void *)&byte_4106d0, 205, 
  (int)(void *)&byte_4106dc, 172, (int)(void *)&byte_4106e8, 201, (int)(void *)&byte_4106f4, 146, (int)(void *)&byte_410700, 186, 
  (int)(void *)&byte_41070c, 197, (int)(void *)&byte_410718, 180, (int)(void *)&byte_410724, 214, (int)(void *)&byte_410730, 208, 
  (int)(void *)&byte_41073c, 75, (int)(void *)&byte_410748, 192, (int)(void *)&byte_410754, 211, (int)(void *)&byte_40fb50, 9, 
  (int)(void *)&byte_410760, 209, (int)(void *)&byte_41076c, 221, (int)(void *)&byte_410778, 215, (int)(void *)&byte_410784, 202, 
  (int)(void *)&byte_410790, 181, (int)(void *)&byte_41079c, 193, (int)(void *)&byte_4107a8, 212, (int)(void *)&byte_4107b4, 164, 
  (int)(void *)&byte_4107c0, 173, (int)(void *)&byte_4107cc, 223, (int)(void *)&byte_4107d8, 147, (int)(void *)&byte_4107e4, 224, 
  (int)(void *)&byte_4107f0, 187, (int)(void *)&byte_4107fc, 206, (int)(void *)&byte_410808, 225, (int)(void *)&byte_410814, 219, 
  (int)(void *)&byte_410820, 222, (int)(void *)&byte_41082c, 217, (int)(void *)&byte_410838, 198, (int)(void *)&byte_40fc20, 35, 
  (int)(void *)&byte_410844, 101, (int)(void *)&byte_40fc58, 42, (int)(void *)&byte_410850, 108, (int)(void *)&byte_40fc38, 38, 
  (int)(void *)&byte_41085c, 104, (int)(void *)&byte_40fb58, 10, (int)(void *)&byte_410868, 76, (int)(void *)&byte_40fc78, 46, 
  (int)(void *)&byte_410874, 115, (int)(void *)&byte_40fb60, 11, (int)(void *)&byte_410880, 148, (int)(void *)&byte_41088c, 165, 
  (int)(void *)&byte_410898, 174, (int)(void *)&byte_4108a4, 77, (int)(void *)&byte_4108b0, 182, (int)(void *)&byte_4108bc, 188, 
  (int)(void *)&byte_40fcf8, 62, (int)(void *)&byte_4108c8, 136, (int)(void *)&byte_40fcc0, 55, (int)(void *)&byte_4108d4, 127, 
  (int)(void *)&byte_40fb68, 12, (int)(void *)&byte_4108e0, 78, (int)(void *)&byte_40fc80, 47, (int)(void *)&byte_4108ec, 116, 
  (int)(void *)&byte_40fbc8, 24, (int)(void *)&byte_4108f8, 175, (int)(void *)&byte_410904, 90, (int)(void *)&byte_40fb70, 13, 
  (int)(void *)&byte_410910, 79, (int)(void *)&byte_40fc48, 40, (int)(void *)&byte_41091c, 106, (int)(void *)&byte_40fc00, 31, 
  (int)(void *)&byte_410928, 97, (int)(void *)&byte_40fb78, 14, (int)(void *)&byte_410934, 80, (int)(void *)&byte_40fb80, 15, 
  (int)(void *)&byte_410940, 149, (int)(void *)&byte_41094c, 81, (int)(void *)&byte_40fb88, 16, (int)(void *)&byte_410958, 82, 
  (int)(void *)&byte_40fc70, 45, (int)(void *)&byte_410964, 114, (int)(void *)&byte_40fc90, 49, (int)(void *)&byte_410970, 120, 
  (int)(void *)&byte_40fcd8, 58, (int)(void *)&byte_41097c, 130, (int)(void *)&byte_40fb90, 17, (int)(void *)&byte_40fd00, 63, 
  (int)(void *)&byte_410988, 137, (int)(void *)&byte_410998, 83, (int)(void *)&byte_40fc98, 50, (int)(void *)&byte_4109a4, 121, 
  (int)(void *)&byte_40fc30, 37, (int)(void *)&byte_4109b0, 103, (int)(void *)&byte_40fc28, 36, (int)(void *)&byte_4109bc, 102, 
  (int)(void *)&byte_4109c8, 142, (int)(void *)&byte_40fc60, 43, (int)(void *)&byte_4109d4, 109, (int)(void *)&byte_4109e0, 131, 
  (int)(void *)&byte_40fcf0, 61, (int)(void *)&byte_4109ec, 134, (int)(void *)&byte_40fce0, 59, (int)(void *)&byte_4109f8, 132, 
  (int)(void *)&byte_40fc88, 48, (int)(void *)&byte_410a04, 157, (int)(void *)&byte_410a10, 119, (int)(void *)&byte_410a1c, 117, 
  (int)(void *)&byte_410a28, 85, (int)(void *)&byte_40fb98, 18, (int)(void *)&byte_410a34, 150, (int)(void *)&byte_410a40, 84, 
  (int)(void *)&byte_410a4c, 151, (int)(void *)&byte_40fba0, 19, (int)(void *)&byte_410a58, 141, (int)(void *)&byte_40fcb8, 54, 
  (int)(void *)&byte_410a64, 126, (int)(void *)&byte_40fba8, 20, (int)(void *)&byte_410a70, 86, (int)(void *)&byte_40fbb0, 21, 
  (int)(void *)&byte_410a7c, 87, (int)(void *)&byte_410a88, 152, (int)(void *)&byte_410a94, 140, (int)(void *)&byte_410aa4, 159, 
  (int)(void *)&byte_410ab4, 168, (int)(void *)&byte_40fbb8, 22, (int)(void *)&byte_410ac4, 88, (int)(void *)&byte_40fbc0, 23, 
  (int)(void *)&byte_410ad0, 89, (int)(void *)&byte_40fce8, 60, (int)(void *)&byte_410adc, 133, (int)(void *)&byte_410ae8, 167, 
  (int)(void *)&byte_410af4, 118, (int)(void *)&byte_410b00, 156, (int)(void *)&byte_40fbd0, 25, (int)(void *)&byte_410b0c, 91, 
  (int)(void *)&byte_40fc18, 34, (int)(void *)&byte_410b18, 100, (int)(void *)&byte_410b24, 190, (int)(void *)&byte_410b34, 195, 
  (int)(void *)&byte_410b44, 176, (int)(void *)&byte_410b54, 184, (int)(void *)&byte_410b64, 203, (int)(void *)&byte_410b74, 199, 
  (int)(void *)&byte_40fbd8, 26, (int)(void *)&byte_410b84, 92, (int)(void *)&byte_4104fc, 227, (int)(void *)&byte_410b90, 194, 
  (int)(void *)&byte_410ba8, 189, (int)(void *)&byte_410bc0, 166, (int)(void *)&byte_410bd8, 153, (int)(void *)&byte_40fbe0, 27, 
  (int)(void *)&byte_410bf0, 154, (int)(void *)&byte_410bfc, 93, (int)(void *)&byte_40fca0, 51, (int)(void *)&byte_410c08, 122, 
  (int)(void *)&byte_40fd08, 64, (int)(void *)&byte_410c14, 138, (int)(void *)&byte_40fcc8, 56, (int)(void *)&byte_410c24, 128, 
  (int)(void *)&byte_40fcd0, 57, (int)(void *)&byte_410c30, 129, (int)(void *)&byte_40fbe8, 28, (int)(void *)&byte_410c3c, 94, 
  (int)(void *)&byte_410c48, 110, (int)(void *)&byte_40fbf0, 29, (int)(void *)&byte_410c54, 95, (int)(void *)&byte_40fcb0, 53, 
  (int)(void *)&byte_410c60, 124, (int)(void *)&byte_40fc08, 32, (int)(void *)&byte_410c6c, 98, (int)(void *)&byte_40fbf8, 30, 
  (int)(void *)&byte_410c78, 96, (int)(void *)&byte_40fca8, 52, (int)(void *)&byte_410c84, 158, (int)(void *)&byte_410c9c, 123, 
  (int)(void *)&byte_40fc40, 39, (int)(void *)&byte_410cb4, 105, (int)(void *)&byte_410cc0, 111, (int)(void *)&byte_410ccc, 3, 
  (int)(void *)&byte_410cdc, 226, (int)(void *)&byte_410cec, 144, (int)(void *)&byte_410cf8, 161, (int)(void *)&byte_410d04, 178, 
  (int)(void *)&byte_410d10, 170, (int)(void *)&byte_410d1c, 70, (int)(void *)&byte_410d28, 112},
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
  {100, 0, 105, 0, 118, 0, 0, 0, 97, 0, 114, 0, 45, 0, 83, 0, 65, 0, 0, 0, 98, 0, 103, 0, 45, 0, 66, 0, 71},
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
  {67, 0, 79, 0, 78, 0, 79, 0, 85, 0, 84, 0, 36, 0, 0, 0, 0, 0, 0, 0, 1, 2, 3, 4, 5, 6, 7, 8, 9, 10, 11, 12, 13, 14, 15, 16, 17, 18, 19, 20, 21, 
  22, 23, 24, 25, 26, 27, 28, 29, 30, 31, 32, 33, 34, 35, 36, 37, 38, 39, 40, 41, 42, 43, 44, 45, 46, 47, 48, 49, 50, 51, 52, 53, 54, 55, 56, 
  57, 58, 59, 60, 61, 62, 63, 64, 65, 66, 67, 68, 69, 70, 71, 72, 73, 74, 75, 76, 77, 78, 79, 80, 81, 82, 83, 84, 85, 86, 87, 88, 89, 90, 91, 
  92, 93, 94, 95, 96, 97, 98, 99, 100, 101, 102, 103, 104, 105, 106, 107, 108, 109, 110, 111, 112, 113, 114, 115, 116, 117, 118, 119, 120, 121, 
  122, 123, 124, 125, 126, 127, 0, 6, 128, 128, 134, 128, 129, 128, 0, 0, 16, 3, 134, 128, 134, 130, 128, 20, 5, 5, 69, 69, 69, 133, 133, 133, 
  5, 0, 0, 48, 48, 128, 80, 128, 136, 0, 8, 0, 40, 39, 56, 80, 87, 128, 0, 7, 0, 55, 48, 48, 80, 80, 136, 0, 0, 0, 32, 40, 128, 136, 128, 128, 
  0, 0, 0, 96, 104, 96, 104, 104, 104, 8, 8, 7, 120, 112, 112, 119, 112, 112, 8, 8, 0, 0, 8, 0, 8, 0, 7, 8, 0, 0, 0, 65, 0, 0, 0, 23},
  {(void *)sub_408bd4},
  {101, 43, 48, 48, 48, 0, 0, 0, 49, 35, 83, 78, 65, 78, 0, 0, 49, 35, 73, 78, 68, 0, 0, 0, 49, 35, 73, 78, 70, 0, 0, 0, 49, 35, 81, 78, 65, 78, 
  0, 0, 72},
  {(void *)&dword_4121e0, (void *)&byte_410ea0},
  {3},
  {240, 66, 0, 0, 32, 103, 0, 0, 96, 132},
  {0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 254, 255, 255, 255, 0, 0, 0, 0, 204, 255, 255, 255, 0, 0, 0, 0, 254, 255, 255, 255},
  {(void *)sub_401a13, (void *)sub_401a27},
  {0, 0, 0, 0, 254, 255, 255, 255, 0, 0, 0, 0, 216, 255, 255, 255, 0, 0, 0, 0, 254, 255, 255, 255},
  {(void *)sub_402fec},
  {254, 255, 255, 255},
  {(void *)sub_402ff8},
  {254, 255, 255, 255, 0, 0, 0, 0, 216, 255, 255, 255, 0, 0, 0, 0, 254, 255, 255, 255},
  {(void *)sub_403126},
  {254, 255, 255, 255},
  {(void *)sub_403135},
  {254, 255, 255, 255, 0, 0, 0, 0, 196, 255, 255, 255, 0, 0, 0, 0, 254, 255, 255, 255},
  {(void *)sub_4034a9},
  {0, 0, 0, 0, 254, 255, 255, 255, 0, 0, 0, 0, 124, 255, 255, 255, 0, 0, 0, 0, 254, 255, 255, 255},
  {(void *)sub_403792},
  {0, 0, 0, 0, 254, 255, 255, 255, 0, 0, 0, 0, 208, 255, 255, 255, 0, 0, 0, 0, 254, 255, 255, 255},
  {(void *)sub_40474a},
  {0, 0, 0, 0, 254, 255, 255, 255, 0, 0, 0, 0, 200, 255, 255, 255, 0, 0, 0, 0, 254, 255, 255, 255},
  {(void *)sub_4050a6},
  {0, 0, 0, 0, 254, 255, 255, 255, 0, 0, 0, 0, 212, 255, 255, 255, 0, 0, 0, 0, 254, 255, 255, 255},
  {(void *)sub_405495},
  {0, 0, 0, 0, 254, 255, 255, 255, 0, 0, 0, 0, 212, 255, 255, 255, 0, 0, 0, 0, 254, 255, 255, 255},
  {(void *)sub_40583d},
  {0, 0, 0, 0, 254, 255, 255, 255, 0, 0, 0, 0, 208, 255, 255, 255, 0, 0, 0, 0, 254, 255, 255, 255},
  {(void *)sub_4059b8},
  {0, 0, 0, 0, 254, 255, 255, 255, 0, 0, 0, 0, 216, 255, 255, 255, 0, 0, 0, 0, 254, 255, 255, 255},
  {(void *)sub_405ff4, (void *)sub_405ff8},
  {0, 0, 0, 0, 254, 255, 255, 255, 0, 0, 0, 0, 216, 255, 255, 255, 0, 0, 0, 0, 254, 255, 255, 255},
  {(void *)sub_406141},
  {0, 0, 0, 0, 254, 255, 255, 255, 0, 0, 0, 0, 216, 255, 255, 255, 0, 0, 0, 0, 254, 255, 255, 255},
  {(void *)sub_406279, (void *)sub_40628c},
  {0, 0, 0, 0, 254, 255, 255, 255, 0, 0, 0, 0, 212, 255, 255, 255, 0, 0, 0, 0, 254, 255, 255, 255},
  {(void *)sub_40634b},
  {0, 0, 0, 0, 254, 255, 255, 255, 0, 0, 0, 0, 188, 255, 255, 255, 0, 0, 0, 0, 254, 255, 255, 255},
  {(void *)sub_406602},
  {0, 0, 0, 0, 254, 255, 255, 255, 0, 0, 0, 0, 208, 255, 255, 255, 0, 0, 0, 0, 254, 255, 255, 255},
  {(void *)sub_40737d},
  {0, 0, 0, 0, 254, 255, 255, 255, 0, 0, 0, 0, 204, 255, 255, 255, 0, 0, 0, 0, 254, 255, 255, 255},
  {(void *)sub_407511},
  {0},
  {(void *)sub_4074db},
  {254, 255, 255, 255, 0, 0, 0, 0, 216, 255, 255, 255, 0, 0, 0, 0, 254, 255, 255, 255},
  {(void *)sub_4075a2},
  {0, 0, 0, 0, 254, 255, 255, 255, 0, 0, 0, 0, 212, 255, 255, 255, 0, 0, 0, 0, 254, 255, 255, 255},
  {(void *)sub_40864c},
  {0, 0, 0, 0, 254, 255, 255, 255, 0, 0, 0, 0, 204, 255, 255, 255, 0, 0, 0, 0, 254, 255, 255, 255},
  {(void *)sub_40871c},
  {0, 0, 0, 0, 254, 255, 255, 255, 0, 0, 0, 0, 216, 255, 255, 255, 0, 0, 0, 0, 254, 255, 255, 255},
  {(void *)sub_4087c2},
  {0, 0, 0, 0, 254, 255, 255, 255, 0, 0, 0, 0, 208, 255, 255, 255, 0, 0, 0, 0, 254, 255, 255, 255},
  {(void *)sub_4088a9},
  {0, 0, 0, 0, 254, 255, 255, 255, 0, 0, 0, 0, 216, 255, 255, 255, 0, 0, 0, 0, 254, 255, 255, 255},
  {(void *)sub_40c701, (void *)sub_40c71d},
  {36, 18, 1, 0, 0, 0, 0, 0, 0, 0, 0, 0, 166, 19, 1, 0, 32, 208, 0, 0, 20, 19, 1, 0, 0, 0, 0, 0, 0, 0, 0, 0, 68, 21, 1, 0, 16, 209, 0, 0, 4, 18, 
  1, 0, 0, 0, 0, 0, 0, 0, 0, 0, 178, 21, 1, 0, 0, 208, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 152, 21, 1, 0, 136, 
  21, 1, 0, 124, 21, 1, 0, 112, 21, 1, 0, 90, 21, 1, 0, 80, 21, 1, 0, 164, 21, 1, 0, 0, 0, 0, 0, 144, 25, 1, 0, 132, 25, 1, 0, 118, 25, 1, 0, 
  100, 25, 1, 0, 84, 25, 1, 0, 46, 25, 1, 0, 34, 25, 1, 0, 16, 25, 1, 0, 4, 25, 1, 0, 248, 24, 1, 0, 238, 24, 1, 0, 220, 24, 1, 0, 200, 24, 1, 
  0, 160, 25, 1, 0, 180, 25, 1, 0, 148, 19, 1, 0, 136, 19, 1, 0, 68, 25, 1, 0, 124, 19, 1, 0, 188, 21, 1, 0, 206, 21, 1, 0, 226, 21, 1, 0, 242, 
  21, 1, 0, 2, 22, 1, 0, 30, 22, 1, 0, 46, 22, 1, 0, 62, 22, 1, 0, 84, 22, 1, 0, 98, 22, 1, 0, 120, 22, 1, 0, 138, 22, 1, 0, 160, 22, 1, 0, 
  182, 22, 1, 0, 198, 22, 1, 0, 212, 22, 1, 0, 236, 22, 1, 0, 254, 22, 1, 0, 20, 23, 1, 0, 32, 23, 1, 0, 58, 23, 1, 0, 80, 23, 1, 0, 106, 23, 
  1, 0, 132, 23, 1, 0, 158, 23, 1, 0, 186, 23, 1, 0, 216, 23, 1, 0, 0, 24, 1, 0, 8, 24, 1, 0, 28, 24, 1, 0, 48, 24, 1, 0, 60, 24, 1, 0, 74, 24, 
  1, 0, 88, 24, 1, 0, 98, 24, 1, 0, 118, 24, 1, 0, 142, 24, 1, 0, 166, 24, 1, 0, 182, 24, 1, 0, 194, 25, 1, 0, 0, 0, 0, 0, 54, 21, 1, 0, 42, 
  21, 1, 0, 28, 21, 1, 0, 14, 21, 1, 0, 250, 20, 1, 0, 232, 20, 1, 0, 220, 20, 1, 0, 206, 20, 1, 0, 194, 20, 1, 0, 186, 20, 1, 0, 170, 20, 1, 
  0, 146, 20, 1, 0, 126, 20, 1, 0, 114, 20, 1, 0, 96, 20, 1, 0, 82, 20, 1, 0, 66, 20, 1, 0, 48, 20, 1, 0, 28, 20, 1, 0, 10, 20, 1, 0, 248, 19, 
  1, 0, 228, 19, 1, 0, 208, 19, 1, 0, 194, 19, 1, 0, 180, 19, 1, 0, 0, 0, 0, 0, 47, 3, 72, 101, 97, 112, 65, 108, 108, 111, 99, 0, 51, 3, 72, 
  101, 97, 112, 70, 114, 101, 101, 0, 0, 162, 2, 71, 101, 116, 80, 114, 111, 99, 101, 115, 115, 72, 101, 97, 112, 0, 0, 75, 69, 82, 78, 69, 76, 
  51, 50, 46, 100, 108, 108, 0, 0, 48, 2, 76, 111, 97, 100, 83, 116, 114, 105, 110, 103, 87, 0, 115, 1, 71, 101, 116, 77, 101, 115, 115, 97, 
  103, 101, 87, 0, 63, 3, 84, 114, 97, 110, 115, 108, 97, 116, 101, 77, 101, 115, 115, 97, 103, 101, 0, 0, 181, 0, 68, 105, 115, 112, 97, 116, 
  99, 104, 77, 101, 115, 115, 97, 103, 101, 87, 0, 0, 161, 0, 68, 101, 102, 87, 105, 110, 100, 111, 119, 80, 114, 111, 99, 87, 0, 0, 113, 2, 
  80, 111, 115, 116, 81, 117, 105, 116, 77, 101, 115, 115, 97, 103, 101, 0, 137, 2, 82, 101, 103, 105, 115, 116, 101, 114, 67, 108, 97, 115, 
  115, 69, 120, 87, 0, 0, 113, 0, 67, 114, 101, 97, 116, 101, 87, 105, 110, 100, 111, 119, 69, 120, 87, 0, 173, 0, 68, 101, 115, 116, 114, 111, 
  121, 87, 105, 110, 100, 111, 119, 0, 32, 3, 83, 104, 111, 119, 87, 105, 110, 100, 111, 119, 0, 0, 178, 0, 68, 105, 97, 108, 111, 103, 66, 
  111, 120, 80, 97, 114, 97, 109, 87, 0, 231, 0, 69, 110, 100, 68, 105, 97, 108, 111, 103, 0, 27, 2, 76, 111, 97, 100, 65, 99, 99, 101, 108, 
  101, 114, 97, 116, 111, 114, 115, 87, 0, 61, 3, 84, 114, 97, 110, 115, 108, 97, 116, 101, 65, 99, 99, 101, 108, 101, 114, 97, 116, 111, 114, 
  87, 0, 87, 3, 85, 112, 100, 97, 116, 101, 87, 105, 110, 100, 111, 119, 0, 0, 52, 1, 71, 101, 116, 68, 67, 0, 165, 2, 82, 101, 108, 101, 97, 
  115, 101, 68, 67, 0, 14, 0, 66, 101, 103, 105, 110, 80, 97, 105, 110, 116, 0, 0, 233, 0, 69, 110, 100, 80, 97, 105, 110, 116, 0, 0, 19, 3, 
  83, 101, 116, 87, 105, 110, 100, 111, 119, 84, 101, 120, 116, 65, 0, 0, 2, 0, 65, 100, 106, 117, 115, 116, 87, 105, 110, 100, 111, 119, 82, 
  101, 99, 116, 0, 0, 70, 2, 77, 101, 115, 115, 97, 103, 101, 66, 111, 120, 65, 0, 33, 2, 76, 111, 97, 100, 67, 117, 114, 115, 111, 114, 87, 0, 
  35, 2, 76, 111, 97, 100, 73, 99, 111, 110, 87, 0, 37, 2, 76, 111, 97, 100, 73, 109, 97, 103, 101, 87, 0, 0, 85, 83, 69, 82, 51, 50, 46, 100, 
  108, 108, 0, 0, 19, 0, 66, 105, 116, 66, 108, 116, 0, 0, 49, 0, 67, 114, 101, 97, 116, 101, 67, 111, 109, 112, 97, 116, 105, 98, 108, 101, 
  68, 67, 0, 0, 12, 1, 68, 101, 108, 101, 116, 101, 68, 67, 0, 0, 48, 2, 71, 101, 116, 80, 105, 120, 101, 108, 0, 0, 213, 2, 83, 101, 108, 101, 
  99, 116, 79, 98, 106, 101, 99, 116, 0, 0, 249, 2, 83, 101, 116, 80, 105, 120, 101, 108, 0, 0, 41, 2, 71, 101, 116, 79, 98, 106, 101, 99, 116, 
  87, 0, 0, 71, 68, 73, 51, 50, 46, 100, 108, 108, 0, 201, 1, 71, 101, 116, 67, 111, 109, 109, 97, 110, 100, 76, 105, 110, 101, 87, 0, 103, 3, 
  73, 115, 68, 101, 98, 117, 103, 103, 101, 114, 80, 114, 101, 115, 101, 110, 116, 0, 33, 1, 69, 110, 99, 111, 100, 101, 80, 111, 105, 110, 
  116, 101, 114, 0, 254, 0, 68, 101, 99, 111, 100, 101, 80, 111, 105, 110, 116, 101, 114, 0, 109, 3, 73, 115, 80, 114, 111, 99, 101, 115, 115, 
  111, 114, 70, 101, 97, 116, 117, 114, 101, 80, 114, 101, 115, 101, 110, 116, 0, 80, 2, 71, 101, 116, 76, 97, 115, 116, 69, 114, 114, 111, 
  114, 0, 0, 11, 5, 83, 101, 116, 76, 97, 115, 116, 69, 114, 114, 111, 114, 0, 0, 14, 2, 71, 101, 116, 67, 117, 114, 114, 101, 110, 116, 84, 
  104, 114, 101, 97, 100, 73, 100, 0, 0, 81, 1, 69, 120, 105, 116, 80, 114, 111, 99, 101, 115, 115, 0, 102, 2, 71, 101, 116, 77, 111, 100, 117, 
  108, 101, 72, 97, 110, 100, 108, 101, 69, 120, 87, 0, 0, 157, 2, 71, 101, 116, 80, 114, 111, 99, 65, 100, 100, 114, 101, 115, 115, 0, 0, 209, 
  3, 77, 117, 108, 116, 105, 66, 121, 116, 101, 84, 111, 87, 105, 100, 101, 67, 104, 97, 114, 0, 205, 5, 87, 105, 100, 101, 67, 104, 97, 114, 
  84, 111, 77, 117, 108, 116, 105, 66, 121, 116, 101, 0, 192, 2, 71, 101, 116, 83, 116, 100, 72, 97, 110, 100, 108, 101, 0, 0, 62, 2, 71, 101, 
  116, 70, 105, 108, 101, 84, 121, 112, 101, 0, 5, 1, 68, 101, 108, 101, 116, 101, 67, 114, 105, 116, 105, 99, 97, 108, 83, 101, 99, 116, 105, 
  111, 110, 0, 190, 2, 71, 101, 116, 83, 116, 97, 114, 116, 117, 112, 73, 110, 102, 111, 87, 0, 99, 2, 71, 101, 116, 77, 111, 100, 117, 108, 
  101, 70, 105, 108, 101, 78, 97, 109, 101, 87, 0, 0, 225, 5, 87, 114, 105, 116, 101, 70, 105, 108, 101, 0, 45, 4, 81, 117, 101, 114, 121, 80, 
  101, 114, 102, 111, 114, 109, 97, 110, 99, 101, 67, 111, 117, 110, 116, 101, 114, 0, 10, 2, 71, 101, 116, 67, 117, 114, 114, 101, 110, 116, 
  80, 114, 111, 99, 101, 115, 115, 73, 100, 0, 214, 2, 71, 101, 116, 83, 121, 115, 116, 101, 109, 84, 105, 109, 101, 65, 115, 70, 105, 108, 
  101, 84, 105, 109, 101, 0, 39, 2, 71, 101, 116, 69, 110, 118, 105, 114, 111, 110, 109, 101, 110, 116, 83, 116, 114, 105, 110, 103, 115, 87, 
  0, 0, 157, 1, 70, 114, 101, 101, 69, 110, 118, 105, 114, 111, 110, 109, 101, 110, 116, 83, 116, 114, 105, 110, 103, 115, 87, 0, 130, 5, 85, 
  110, 104, 97, 110, 100, 108, 101, 100, 69, 120, 99, 101, 112, 116, 105, 111, 110, 70, 105, 108, 116, 101, 114, 0, 0, 67, 5, 83, 101, 116, 85, 
  110, 104, 97, 110, 100, 108, 101, 100, 69, 120, 99, 101, 112, 116, 105, 111, 110, 70, 105, 108, 116, 101, 114, 0, 72, 3, 73, 110, 105, 116, 
  105, 97, 108, 105, 122, 101, 67, 114, 105, 116, 105, 99, 97, 108, 83, 101, 99, 116, 105, 111, 110, 65, 110, 100, 83, 112, 105, 110, 67, 111, 
  117, 110, 116, 0, 82, 5, 83, 108, 101, 101, 112, 0, 9, 2, 71, 101, 116, 67, 117, 114, 114, 101, 110, 116, 80, 114, 111, 99, 101, 115, 115, 0, 
  97, 5, 84, 101, 114, 109, 105, 110, 97, 116, 101, 80, 114, 111, 99, 101, 115, 115, 0, 0, 115, 5, 84, 108, 115, 65, 108, 108, 111, 99, 0, 0, 
  117, 5, 84, 108, 115, 71, 101, 116, 86, 97, 108, 117, 101, 0, 118, 5, 84, 108, 115, 83, 101, 116, 86, 97, 108, 117, 101, 0, 116, 5, 84, 108, 
  115, 70, 114, 101, 101, 0, 103, 2, 71, 101, 116, 77, 111, 100, 117, 108, 101, 72, 97, 110, 100, 108, 101, 87, 0, 0, 37, 1, 69, 110, 116, 101, 
  114, 67, 114, 105, 116, 105, 99, 97, 108, 83, 101, 99, 116, 105, 111, 110, 0, 0, 162, 3, 76, 101, 97, 118, 101, 67, 114, 105, 116, 105, 99, 
  97, 108, 83, 101, 99, 116, 105, 111, 110, 0, 0, 220, 1, 71, 101, 116, 67, 111, 110, 115, 111, 108, 101, 67, 80, 0, 0, 238, 1, 71, 101, 116, 
  67, 111, 110, 115, 111, 108, 101, 77, 111, 100, 101, 0, 0, 253, 4, 83, 101, 116, 70, 105, 108, 101, 80, 111, 105, 110, 116, 101, 114, 69, 
  120, 0, 0, 114, 3, 73, 115, 86, 97, 108, 105, 100, 67, 111, 100, 101, 80, 97, 103, 101, 0, 164, 1, 71, 101, 116, 65, 67, 80, 0, 0, 134, 2, 
  71, 101, 116, 79, 69, 77, 67, 80, 0, 0, 179, 1, 71, 101, 116, 67, 80, 73, 110, 102, 111, 0, 167, 3, 76, 111, 97, 100, 76, 105, 98, 114, 97, 
  114, 121, 69, 120, 87, 0, 0, 173, 4, 82, 116, 108, 85, 110, 119, 105, 110, 100, 0, 250, 3, 79, 117, 116, 112, 117, 116, 68, 101, 98, 117, 
  103, 83, 116, 114, 105, 110, 103, 87, 0, 0, 34, 5, 83, 101, 116, 83, 116, 100, 72, 97, 110, 100, 108, 101, 0, 0, 224, 5, 87, 114, 105, 116, 
  101, 67, 111, 110, 115, 111, 108, 101, 87, 0, 197, 2, 71, 101, 116, 83, 116, 114, 105, 110, 103, 84, 121, 112, 101, 87, 0, 0, 54, 3, 72, 101, 
  97, 112, 82, 101, 65, 108, 108, 111, 99, 0, 56, 3, 72, 101, 97, 112, 83, 105, 122, 101, 0, 0, 150, 3, 76, 67, 77, 97, 112, 83, 116, 114, 105, 
  110, 103, 87, 0, 0, 146, 1, 70, 108, 117, 115, 104, 70, 105, 108, 101, 66, 117, 102, 102, 101, 114, 115, 0, 0, 194, 0, 67, 114, 101, 97, 116, 
  101, 70, 105, 108, 101, 87, 0, 127, 0, 67, 108, 111, 115, 101, 72, 97, 110, 100, 108, 101},
};
unsigned __int8 byte_412000 = 1;
unsigned int dword_412004 = 0x52414c46;
unsigned int dword_412008 = 0x6e4f2d45;
struct data_412018 data_412018 = {
  {1, 22, 2, 2, 3, 2, 4, 24, 5, 13, 6, 9, 7, 12, 8, 12, 9, 12, 10, 7, 11, 8, 12, 22, 13, 22, 15, 2, 16, 13, 17, 18, 18, 2, 33, 13, 53, 2, 65, 
  13, 67, 2, 80, 17, 82, 13, 83, 13, 87, 22, 89, 11, 108, 13, 109, 32, 112, 28, 114, 9, 6, 22, 128, 10, 129, 10, 130, 9, 131, 22, 132, 13, 145, 
  41, 158, 13, 161, 2, 164, 11, 167, 13, 183, 17, 206, 2, 215, 11, 1816},
  {12},
};
__declspec(align(16)) struct data_412180 data_412180 = {
  {12},
  {8},
  1,
  -1,
  {255, 255, 255, 255, 128, 10},
  -1,
  {0},
  -1153374642,
  0x44bf19b1,
  {(void *)&byte_414140},
  {0},
  {(void *)&byte_414140},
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
  (int)(void *)&byte_412670,
  {164, 3, 0, 0, 96, 130, 121, 130, 33, 0, 0, 0, 0, 0, 0, 0, 166, 223, 0, 0, 0, 0, 0, 0, 161, 165, 0, 0, 0, 0, 0, 0, 129, 159, 224, 252, 0, 0, 
  0, 0, 64, 126, 128, 252, 0, 0, 0, 0, 168, 3, 0, 0, 193, 163, 218, 163, 32, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 129, 254, 0, 0, 0, 0, 0, 0, 64, 254, 0, 0, 0, 0, 0, 0, 181, 3, 0, 0, 193, 163, 218, 163, 32, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 129, 254, 0, 0, 0, 0, 0, 0, 65, 254, 0, 0, 0, 0, 0, 0, 182, 3, 0, 0, 207, 162, 228, 162, 26, 0, 229, 162, 232, 162, 
  91, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 129, 254, 0, 0, 0, 0, 0, 0, 64, 126, 161, 254, 0, 0, 0, 0, 81, 5, 0, 0, 81, 218, 94, 
  218, 32, 0, 95, 218, 106, 218, 50, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 129, 211, 216, 222, 224, 249, 0, 0, 49, 126, 129, 254},
  {0, 0, 0, 0, 0, 1},
  {67},
  {"Sun", "Mon", (void *)&byte_40e0e0, (void *)&byte_40e0e4, "Thu", (void *)&byte_40e0ec, "Sat", "Sunday", "Monday", "Tuesday", "Wednesday", 
  "Thursday", "Friday", "Saturday", "Jan", (void *)&byte_40e13c, "Mar", "Apr", "May", "Jun", (void *)&byte_40e150, (void *)&byte_40e154, "Sep", 
  "Oct", "Nov", (void *)&byte_40e164, "January", "February", "March", "April", "May", "June", "July", "August", "September", "October", 
  "November", "December", "AM", "PM", "MM/dd/yy", "dddd, MMMM dd, yyyy", "HH:mm:ss"},
  {1},
  {(void *)&byte_40e204, (void *)&byte_40e20c, (void *)&byte_40e214, (void *)&byte_40e21c, (void *)&byte_40e224, (void *)&byte_40e22c, 
  (void *)&byte_40e234, (void *)&byte_40e23c, (void *)&byte_40e24c, (void *)&byte_40e25c, (void *)&byte_40e26c, (void *)&byte_40e280, 
  (void *)&byte_40e294, (void *)&byte_40e2a4, (void *)&byte_40e2b8, (void *)&byte_40e2c0, (void *)&byte_40e2c8, (void *)&byte_40e2d0, 
  (void *)&byte_40e2d8, (void *)&byte_40e2e0, (void *)&byte_40e2e8, (void *)&byte_40e2f0, (void *)&byte_40e2f8, (void *)&byte_40e300, 
  (void *)&byte_40e308, (void *)&byte_40e310, (void *)&byte_40e318, (void *)&byte_40e328, (void *)&byte_40e33c, (void *)&byte_40e348, 
  (void *)&byte_40e2d8, (void *)&byte_40e354, (void *)&byte_40e360, (void *)&byte_40e36c, (void *)&byte_40e37c, (void *)&byte_40e390, 
  (void *)&byte_40e3a0, (void *)&byte_40e3b4, (void *)&byte_40e3c8, (void *)&byte_40e3d0, (void *)&byte_40e3d8, (void *)&byte_40e3ec, 
  (void *)&byte_40e414, (void *)&byte_40e428},
  (int)(void *)&byte_412b00,
  {1},
  {(void *)&byte_412994},
  {0},
  {(void *)&byte_412994},
  {0},
  {(void *)&byte_412994},
  {0},
  {(void *)&byte_412994},
  {0},
  {(void *)&byte_412994},
  {0, 0, 0, 0, 0, 0, 0, 0, 1, 0, 0, 0, 1},
  {(void *)&dword_412d18},
  {0},
  {(void *)&byte_40e5b8, (void *)&byte_40ea40, (void *)&byte_40ebc0, (void *)&off_412998},
  {0},
  -2,
  {(int)(void *)sub_408285, (int)(void *)sub_408285, (int)(void *)sub_408285, (int)(void *)sub_408285, (int)(void *)sub_408285, 
  (int)(void *)sub_408285, (int)(void *)sub_408285, (int)(void *)sub_408285, (int)(void *)sub_408285, (int)(void *)sub_408285},
  {0},
  {0, 1, 0, 1, 0, 0, 0, 1, 0, 1, 0, 0, 0, 1, 0, 1, 0, 1, 0, 0, 0, 1, 0, 0, 0, 1, 0, 1, 0, 1, 0, 0, 0, 1, 0, 1, 0, 1, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, (int)(void *)&dword_412d18},
  {46},
  (int)(void *)&byte_412d14,
  (int)(void *)&byte_414110,
  (int)(void *)&byte_414110,
  (int)(void *)&byte_414110,
  (int)(void *)&byte_414110,
  (int)(void *)&byte_414110,
  (int)(void *)&byte_414110,
  (int)(void *)&byte_414110,
  (int)(void *)&byte_414110,
  (int)(void *)&byte_414110,
  {127, 127, 127, 127, 127, 127, 127, 127},
  (int)(void *)&byte_412d68,
  (int)(void *)&byte_414114,
  (int)(void *)&byte_414114,
  (int)(void *)&byte_414114,
  (int)(void *)&byte_414114,
  (int)(void *)&byte_414114,
  (int)(void *)&byte_414114,
  (int)(void *)&byte_414114,
  {46},
  {(void *)&byte_40e5b8, (void *)&byte_40e7ba},
  {2, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 32, 5, 147, 25},
  0,
  0,
  0,
  -2,
};
int dword_4130c8 = 1;
int dword_4130e0;
int dword_4130e4;
struct data_4130e8 data_4130e8;
int dword_4132e8;
__declspec(align(16)) struct data_4132f0 data_4132f0;
int dword_413df0;
int dword_413df4;
int dword_413dfc;
int dword_413e00;
int dword_413e04;
int dword_413e40;
int dword_413edc;
int dword_413ee0;
int dword_413ee4;
int dword_413ee8;
int dword_413eec;
int dword_413ef0;
int dword_413ef4;
int dword_413ef8;
int dword_413f00;
int dword_413f04;
int dword_41410c;
__declspec(align(16)) struct data_414110 data_414110;
__declspec(align(16)) struct data_414140 data_414140;
#pragma pack(pop)


int __cdecl sub_401040(int a1, int a2)
{
  int v1;
  int v2;
  int heap;
  int v4;
  int window;
  int var_14 [4];

  dword_4130e0 = a1;
  GetObjectW(dword_4130e4, 24,&byte_41327c);
  v1 = dword_413284;
  v2 = dword_413280;
  heap = GetProcessHeap();
  v4 = HeapAlloc(heap, 8, v1 * v2 << 2);
  dword_413294 = v4;
  if (v4 == 0) {
    // never ran
    return 0;
  }
  var_14[2] = dword_413280;
  var_14[3] = dword_413284;
  var_14[0] = 0;
  var_14[1] = 0;
  AdjustWindowRect(var_14, 0xcf0000, 1);
  window = CreateWindowExW(0,&byte_4131b0,&byte_4130e8, 524288,-0x80000000, 0, var_14[2] - var_14[0], var_14[3] - var_14[1], 0, 0, a1, 0);
  if (window == 0) {
    // never ran
    return 0;
  }
  ShowWindow(window, a2);
  UpdateWindow(window);
  return 1;
}


int __cdecl sub_401120(int a1)
{
  int v1;
  int v2;
  int v3;
  int var_34 [12];

  var_34[0] = 48;
  var_34[1] = 3;
  var_34[2] = (int)sub_4012c0;
  var_34[3] = 0;
  var_34[4] = 0;
  var_34[5] = a1;
  v1 = LoadIconW(a1, 107);
  var_34[6] = v1;
  v2 = LoadCursorW(0, 0x7f00);
  var_34[7] = v2;
  var_34[8] = 6;
  var_34[9] = 109;
  var_34[10] = (int)&byte_4131b0;
  v3 = LoadIconW(var_34[5], 108);
  var_34[11] = v3;
  return RegisterClassExW(var_34);
}

// 0x16f0 not written: a call through an address, with a stack whose size is computed


__int64 __cdecl sub_401870(unsigned int a1, unsigned __int8 a2, unsigned int a3)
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
  if ((dword_4132b0 & 2) == 0) {
    if ((int)a3 < 128 || (dword_412188 & 2) == 0) {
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
        if (v5 == 0) {
          // never ran
          a3 = v4;
        }
        else {
          __stosd(v1,(unsigned int)a2 * 0x1010101, v5);
          if (v4 == 0) {
            return CONCAT44((unsigned int)v4, a1);
          }
          v1 += v5 * 4;
          a3 = v4;
        }
      }
      do {
        // never ran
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

// 0x1a77 not written: a function that opens the stack and does not come back after its call


int __cdecl sub_401ba6(int a1)
{

  dword_4132a8 = a1;
  return a1;
}


int __fastcall sub_401d68(int a1, int a2, int a3)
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
  v1 = sub_403004();
  *(int *)(a1 + 8) = v1;
  v2 = *(int *)(v1 + 108);
  *(int *)a1 = v2;
  *(int *)(a1 + 4) = *(int *)(v1 + 104);
  if (v2 != dword_412afc && (*(int *)(v1 + 112) & dword_412bb8) == 0) {
    // never ran
    v3 = sub_405421();
    *(int *)a1 = v3;
  }
  if (*(int *)(a1 + 4) != dword_412894 && (*(int *)(*(int *)(a1 + 8) + 112) & dword_412bb8) == 0) {
    // never ran
    v4 = sub_4057a3();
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


int __cdecl sub_403004(void)
{
  int v1;

  v1 = sub_40301c();
  if (v1 != 0) {
    return v1;
  }
  sub_40321b(16);
  return v1;
}


int __cdecl sub_40301c(void)
{
  int v1;
  int v2;
  int v3;
  int thread_id;

  v1 = GetLastError();
  v2 = sub_403e97(dword_41218c);
  if (v2 == 0) {
    // never ran
    v2 = sub_405e47(1, 956);
    if (v2 != 0) {
      v3 = sub_403eb6(dword_41218c, v2);
      if (v3 == 0) {
        sub_405e0f(v2);
        v2 = 0;
      }
      else {
        sub_40308b(v2, 0);
        thread_id = GetCurrentThreadId();
        *(int *)(v2 + 4) = -1;
        *(int *)v2 = thread_id;
      }
    }
  }
  SetLastError(v1);
  return v2;
}


int __cdecl sub_40308b(int a1, int a2)
{
  int v1;

  // right only while nothing it calls raises an exception: what it does then is not written
  *(int *)(a1 + 92) = (int)&byte_40d288;
  *(int *)(a1 + 8) = 0;
  *(int *)(a1 + 20) = 1;
  *(int *)(a1 + 112) = 1;
  *(_WORD *)(a1 + 184) = 67;
  *(_WORD *)(a1 + 446) = 67;
  *(int *)(a1 + 104) = (int)&byte_412670;
  *(int *)(a1 + 952) = 0;
  sub_406019(13);
  v1 = *(int *)(a1 + 104);
  _InterlockedExchangeAdd((int *)v1, 1);
  sub_40312c();
  sub_406019(12);
  *(int *)(a1 + 108) = a2;
  if (a2 == 0) {
    *(int *)(a1 + 108) = dword_412afc;
  }
  sub_405192(*(int *)(a1 + 108));
  return sub_403135();
}


int __cdecl sub_40312c(void)
{

  return sub_406183(13);
}


int __cdecl sub_403135(void)
{

  return sub_406183(12);
}


int __cdecl sub_40313e(void)
{
  int v1;
  int v2;
  int v3;
  int v4;
  int thread_id;

  sub_4032ed();
  v1 = sub_40614a();
  if (v1 != 0) {
    v2 = sub_403e5a(sub_402ecf);
    dword_41218c = v2;
    if (v2 != -1) {
      v3 = sub_405e47(1, 956);
      if (v3 != 0) {
        v4 = sub_403eb6(dword_41218c, v3);
        if (v4 != 0) {
          sub_40308b(v3, 0);
          thread_id = GetCurrentThreadId();
          *(int *)(v3 + 4) = -1;
          *(int *)v3 = thread_id;
          return 1;
        }
      }
      sub_4031b4();
      return 0;
    }
  }
  sub_4031b4();
  return 0;
}

// 0x3255 not written: a call to a function that is not read: 35796


int __cdecl sub_4032ed(void)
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
  sub_406447(v1);
  sub_401ba6(v1);
  sub_406454(v1);
  sub_40646e(v1);
  sub_406008();
  sub_40667f(v1);
  module = GetModuleHandleW(&byte_40ddb4);
  procedure_address = GetProcAddress(module,"FlsAlloc");
  dword_415160 = procedure_address ^ dword_4121e0;
  procedure_address2 = GetProcAddress(module,"FlsFree");
  dword_415164 = procedure_address2 ^ dword_4121e0;
  procedure_address3 = GetProcAddress(module,"FlsGetValue");
  dword_415168 = procedure_address3 ^ dword_4121e0;
  procedure_address4 = GetProcAddress(module,"FlsSetValue");
  dword_41516c = procedure_address4 ^ dword_4121e0;
  procedure_address5 = GetProcAddress(module,"InitializeCriticalSectionEx");
  dword_415170 = procedure_address5 ^ dword_4121e0;
  procedure_address6 = GetProcAddress(module,"CreateEventExW");
  dword_415174 = procedure_address6 ^ dword_4121e0;
  procedure_address7 = GetProcAddress(module,"CreateSemaphoreExW");
  dword_415178 = procedure_address7 ^ dword_4121e0;
  procedure_address8 = GetProcAddress(module,"SetThreadStackGuarantee");
  dword_41517c = procedure_address8 ^ dword_4121e0;
  procedure_address9 = GetProcAddress(module,"CreateThreadpoolTimer");
  dword_415180 = procedure_address9 ^ dword_4121e0;
  procedure_address10 = GetProcAddress(module,"SetThreadpoolTimer");
  dword_415184 = procedure_address10 ^ dword_4121e0;
  procedure_address11 = GetProcAddress(module,"WaitForThreadpoolTimerCallbacks");
  dword_415188 = procedure_address11 ^ dword_4121e0;
  procedure_address12 = GetProcAddress(module,"CloseThreadpoolTimer");
  dword_41518c = procedure_address12 ^ dword_4121e0;
  procedure_address13 = GetProcAddress(module,"CreateThreadpoolWait");
  dword_415190 = procedure_address13 ^ dword_4121e0;
  procedure_address14 = GetProcAddress(module,"SetThreadpoolWait");
  dword_415194 = procedure_address14 ^ dword_4121e0;
  procedure_address15 = GetProcAddress(module,"CloseThreadpoolWait");
  dword_415198 = procedure_address15 ^ dword_4121e0;
  procedure_address16 = GetProcAddress(module,"FlushProcessWriteBuffers");
  dword_41519c = procedure_address16 ^ dword_4121e0;
  procedure_address17 = GetProcAddress(module,"FreeLibraryWhenCallbackReturns");
  dword_4151a0 = procedure_address17 ^ dword_4121e0;
  procedure_address18 = GetProcAddress(module,"GetCurrentProcessorNumber");
  dword_4151a4 = procedure_address18 ^ dword_4121e0;
  procedure_address19 = GetProcAddress(module,"GetLogicalProcessorInformation");
  dword_4151a8 = procedure_address19 ^ dword_4121e0;
  procedure_address20 = GetProcAddress(module,"CreateSymbolicLinkW");
  dword_4151ac = procedure_address20 ^ dword_4121e0;
  procedure_address21 = GetProcAddress(module,"SetDefaultDllDirectories");
  dword_4151b0 = procedure_address21 ^ dword_4121e0;
  procedure_address22 = GetProcAddress(module,"EnumSystemLocalesEx");
  dword_4151b8 = procedure_address22 ^ dword_4121e0;
  procedure_address23 = GetProcAddress(module,"CompareStringEx");
  dword_4151b4 = procedure_address23 ^ dword_4121e0;
  procedure_address24 = GetProcAddress(module,"GetDateFormatEx");
  dword_4151bc = procedure_address24 ^ dword_4121e0;
  procedure_address25 = GetProcAddress(module,"GetLocaleInfoEx");
  dword_4151c0 = procedure_address25 ^ dword_4121e0;
  procedure_address26 = GetProcAddress(module,"GetTimeFormatEx");
  dword_4151c4 = procedure_address26 ^ dword_4121e0;
  procedure_address27 = GetProcAddress(module,"GetUserDefaultLocaleName");
  dword_4151c8 = procedure_address27 ^ dword_4121e0;
  procedure_address28 = GetProcAddress(module,"IsValidLocaleName");
  dword_4151cc = procedure_address28 ^ dword_4121e0;
  procedure_address29 = GetProcAddress(module,"LCMapStringEx");
  dword_4151d0 = procedure_address29 ^ dword_4121e0;
  procedure_address30 = GetProcAddress(module,"GetCurrentPackageId");
  dword_4151d4 = procedure_address30 ^ dword_4121e0;
  procedure_address31 = GetProcAddress(module,"GetTickCount64");
  dword_4151d8 = procedure_address31 ^ dword_4121e0;
  procedure_address32 = GetProcAddress(module,"GetFileInformationByHandleExW");
  dword_4151dc = procedure_address32 ^ dword_4121e0;
  procedure_address33 = GetProcAddress(module,"SetFileInformationByHandleW");
  v36 = (int)procedure_address33 ^ dword_4121e0;
  dword_4151e0 = v36;
  return v36;
}


int __cdecl sub_403325(unsigned int a1, unsigned int a2)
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
      // never ran
      v4 = (int)(*(code *)*(int *)(a1 + v3 * 4))();
    }
    v3++;
  } while (v3 < v2);
  return v4;
}


int __cdecl sub_40335b(unsigned int a1, unsigned int a2)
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


int __cdecl sub_40337d(void)
{

  return sub_406019(8);
}


int __cdecl sub_403386(void)
{

  return sub_406183(8);
}


int __cdecl sub_4034d2(void)
{
  int heap;

  heap = GetProcessHeap();
  dword_4132e8 = heap;
  return heap != 0;
}

// 0x34e7 not written: a function that opens the stack and does not come back after its call


int __cdecl sub_403792(void)
{

  return sub_406183(11);
}


int __fastcall sub_40379b(int a1)
{
  int v1;
  unsigned int v2;
  unsigned int v3;
  unsigned int v4;
  int v5;
  int var_C;
  int var_8;

  var_8 = a1;
  var_C = a1;
  word_4135f8 = 0;
  GetModuleFileNameW(0,&byte_4133f0, 260);
  v1 = dword_4151fc;
  dword_4132d0 = (int)&byte_4133f0;
  if (v1 == 0 || *(_WORD *)v1 == 0) {
    // never ran
    v1 = (int)&byte_4133f0;
  }
  sub_403849(v1, 0, 0,&var_8,&var_C);
  v2 = (unsigned int)var_8;
  if (v2 <= 0x3ffffffe) {
    v3 = (unsigned int)var_C;
    if (v3 <= 0x7ffffffe) {
      v4 = (v3 + v2 * 2) * 2;
      if (v4 >= v3 * 2) {
        v5 = sub_405e8f(v4);
        if (v5 != 0) {
          sub_403849(v1, v5, v5 + v2 * 4,&var_8,&var_C);
          dword_4132c0 = v5;
          dword_4132b8 = var_8 - 1;
          return 0;
        }
      }
    }
  }
  return -1;
}


int __cdecl sub_403849(int a1, int a2, int a3, int a4, int a5)
{
  unsigned __int8 v1;
  unsigned __int16 v2;
  unsigned __int8 v3;
  unsigned int v4;
  unsigned __int8 v5;
  unsigned __int16 v6;

  *(int *)a5 = 0;
  *(int *)a4 = 1;
  if (a2 != 0) {
    *(int *)a2 = a3;
    a2 += 4;
  }
  v1 = 0;
  while (true) {
    if (*(_WORD *)a1 != 34) {
      (*(int *)a5)++;
      if (a3 != 0) {
        *(_WORD *)a3 = *(_WORD *)a1;
        a3 += 2;
      }
      v2 = *(_WORD *)a1;
      if (v2 == 0) {
        goto LABEL_4038d6;
      }
      a1 += 2;
    }
    else {
      a1 += 2;
      v1 = v1 == 0;
      v2 = 34;
    }
    if (v1 == 0) {
      v1 = 0;
      if (v2 == 32 || v2 == 9) {
        break;
      }
    }
  }
  if (a3 != 0) {
    // never ran
    *(_WORD *)(a3 - 2) = 0;
  }
LABEL_4038d6:
  v3 = 0;
  while (*(_WORD *)a1 != 0) {
    // never ran
    while (*(_WORD *)a1 == 32 || *(_WORD *)a1 == 9) {
      a1 += 2;
    }
    if (*(_WORD *)a1 == 0) {
      break;
    }
    if (a2 != 0) {
      *(int *)a2 = a3;
      a2 += 4;
    }
    (*(int *)a4)++;
    while (true) {
      for (v4 = 0; *(_WORD *)(a1 + v4 * 2) == 92; v4++) {
      }
      a1 += (int)v4 * 2;
      if (*(_WORD *)a1 != 34) {
        v5 = 1;
      }
      else {
        if ((v4 & 1) != 0) {
          v5 = 1;
        }
        else if (v3 == 0 || *(_WORD *)(a1 + 2) != 34) {
          v3 = v3 == 0;
          v5 = 0;
        }
        else {
          a1 += 2;
          v5 = 1;
        }
        v4 >>= 1;
      }
      while (v4 != 0) {
        if (a3 != 0) {
          *(_WORD *)a3 = 92;
          a3 += 2;
        }
        (*(int *)a5)++;
        v4--;
      }
      v6 = *(_WORD *)a1;
      if (v6 == 0 || v3 == 0 && (v6 == 32 || v6 == 9)) {
        break;
      }
      if (v5 != 0) {
        if (a3 != 0) {
          *(_WORD *)a3 = v6;
          a3 += 2;
        }
        (*(int *)a5)++;
      }
      a1 += 2;
    }
    if (a3 != 0) {
      *(_WORD *)a3 = 0;
      a3 += 2;
    }
    (*(int *)a5)++;
  }
  if (a2 != 0) {
    *(int *)a2 = 0;
  }
  (*(int *)a4)++;
  return a4;
}


int __cdecl sub_4039d8(void)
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

  v1 = dword_4132a4;
  if (v1 != 0) {
    v2 = 0;
    while (*(_WORD *)v1 != 0) {
      if (*(_WORD *)v1 != 61) {
        v2++;
      }
      v3 = sub_40683e(v1);
      v1 += v3 * 2 + 2;
    }
    v4 = sub_405e47(v2 + 1, 4);
    dword_4132c8 = v4;
    if (v4 != 0) {
      v5 = dword_4132a4;
      if (*(_WORD *)v5 != 0) {
        while (*(_WORD *)v5 != 0) {
          v6 = sub_40683e(v5);
          v7 = v6 + 1;
          if (*(_WORD *)v5 != 61) {
            v8 = sub_405e47(v7, 2);
            *(int *)v4 = v8;
            if (v8 == 0) {
              // never ran
              sub_405e0f(dword_4132c8);
              dword_4132c8 = 0;
              v9 = -1;
              return v9;
            }
            v10 = sub_4067e2(v8, v7, v5);
            if (v10 != 0) {
              // never ran
              sub_401bee();
            }
            v4 += 4;
          }
          v5 += v6 * 2 + 2;
        }
        v5 = dword_4132a4;
      }
      sub_405e0f(v5);
      dword_4132a4 = 0;
      *(int *)v4 = 0;
      dword_4151f8 = 1;
      v9 = 0;
      return v9;
    }
  }
  return -1;
}


int __cdecl sub_403cd4(int a1)
{

  dword_413600 = a1;
  return a1;
}


int __cdecl sub_403d21(void)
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
  v1 = (*(_DWORD *)&dword_4121e0);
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
    (*(_DWORD *)&dword_4121e0) = v4;
    dword_4121e4 = ~v4;
    return v5;
  }
  v6 = ~(int)v1;
  dword_4121e4 = v6;
  return v6;
}


void __cdecl sub_403dbd(void)
{
  unsigned int v1;
  int v2;

  for (v1 = (unsigned int)&byte_410eb0; v1 < (unsigned int)&byte_410eb0; v1 += 4) {
    // never ran
    v2 = *(int *)v1;
    if (v2 != 0) {
      (*(code *)v2)();
    }
  }
  return;
}


int __cdecl sub_403dfd(void)
{
  int v1;
  int v2;
  int v3;
  int v4;

  v1 = GetEnvironmentStringsW();
  if (v1 == 0) {
    return v1;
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
  v4 = sub_405e8f(v2 - v1 + 2);
  if (v4 == 0) {
    v4 = 0;
  }
  else {
    sub_406b70();
  }
  FreeEnvironmentStringsW(v1);
  return v4;
}


int __cdecl sub_403e5a(int a1)
{
  int v1;

  v1 = dword_415160 ^ dword_4121e0;
  if (v1 == 0) {
    // never ran
    return TlsAlloc();
  }
  return (int)(*(unsigned __int64 (__fastcall *)(int, int, int))v1)(0, 0, a1);
}


int __cdecl sub_403e97(int a1)
{
  int v1;

  v1 = dword_415168 ^ dword_4121e0;
  if (v1 == 0) {
    // never ran
    return TlsGetValue(a1);
  }
  return (int)(*(unsigned __int64 (__fastcall *)(int, int, int))v1)(0, 0, a1);
}


int __cdecl sub_403eb6(int a1, int a2)
{
  int v1;

  v1 = dword_41516c ^ dword_4121e0;
  if (v1 == 0) {
    // never ran
    return TlsSetValue(a1, a2);
  }
  return (int)(*(unsigned __int64 (__fastcall *)(int, int, int, int))v1)(0, 0, a1, a2);
}


int __cdecl sub_403ed8(void)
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


int __cdecl sub_403efb(int a1, int a2, int a3)
{
  int v1;

  v1 = dword_415170 ^ dword_4121e0;
  if (v1 != 0) {
    return (int)(*(unsigned __int64 (__fastcall *)(int, int, int, int, int))v1)(0, 0, a1, a2, a3);
  }
  InitializeCriticalSectionAndSpinCount(a1, a2);
  return 1;
}


int __cdecl sub_4041f5(int a1)
{

  return SetUnhandledExceptionFilter(a1);
}


__int64 __cdecl sub_40423c(void)
{
  int v1;
  unsigned __int8 v2;
  unsigned __int16 v3;

  v1 = dword_4151fc;
  if (v1 == 0) {
    // never ran
    v1 = (int)&byte_40e094;
  }
  v2 = 0;
  while (true) {
    v3 = *(_WORD *)v1;
    if (v3 <= 32) {
      if (*(_WORD *)v1 == 0) {
        return CONCAT44((unsigned int)v2,(unsigned int)v1);
      }
      if (v2 == 0) {
        break;
      }
    }
    if (v3 == 34) {
      v2 = v2 == 0;
    }
    v1 += 2;
  }
  while (*(_WORD *)v1 != 0 && *(_WORD *)v1 < 33) {
    // never ran
    v1 += 2;
  }
  return CONCAT44((unsigned int)v2,(unsigned int)v1);
}


void __cdecl sub_404290(_QWORD a1, int a2)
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
  *(int *)(v1 + 96) = dword_4121e0 ^ (int)auStack_res8;
  *(int *)(v1 + 92) = in_stack_0;
  UNRECOVERED(in_stack_0);
}


void __cdecl sub_4042d5(void)
{
  int unaff_RBP;
  int in_stack_0;

  // right only while nothing it calls raises an exception: what it does then is not written
  *(int *)unaff_RBP = in_stack_0;
  UNRECOVERED(in_stack_0);
}


void __cdecl sub_40448c(void)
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

  if (in_RCX == dword_4121e0) {
    return;
  }
  v1 = IsProcessorFeaturePresent(23);
  if (v1 != 0) {
    // never ran
    __fastfail(2);
  }
  dword_413ef0 = v1;
  dword_413eec = v2;
  dword_413ee8 = v3;
  dword_413ee4 = unaff_RBX;
  dword_413ee0 = unaff_RSI;
  dword_413edc = unaff_RDI;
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
  dword_413f00 = in_stack_fffffcd8;
  dword_413ef4 = unaff_RBP;
  dword_413ef8 = in_stack_0;
  dword_413f04 = 0 + 4;
  dword_413e40 = 65537;
  dword_413dfc = in_stack_0;
  dword_413df0 = -0x3ffffbf7;
  dword_413df4 = 1;
  dword_413e00 = 1;
  dword_413e04 = 2;
  sub_4071b4(&off_40e4b0);
  return;
}


int __cdecl sub_405192(int a1)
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
    if (*(int *)(v5 - 8) != (int)&byte_412994) {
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


int __cdecl sub_405544(int code_page)
{
  typedef struct {
    int f_0;
    unsigned __int8 unknown_4[4];
    int f_8;
    unsigned __int8 f_c;
  } LocalFrame;
  int v1;
  LocalFrame frame;

  sub_401d68(&frame, 0, 0);
  dword_413c50 = 0;
  if (code_page != -2) {
    if (code_page != -3) {
      if (code_page == -4) {
        // never ran
        dword_413c50 = 1;
        code_page = *(int *)(frame.f_0 + 4);
      }
    }
    else {
      dword_413c50 = 1;
      code_page = GetACP();
    }
  }
  else {
    // never ran
    dword_413c50 = 1;
    code_page = GetOEMCP();
  }
  if (frame.f_c == 0) {
    return code_page;
  }
  v1 = frame.f_8 + 112;
  *(int *)v1 &= 0xfffffffdU;
  return code_page;
}


int __cdecl sub_405611(int a1)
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
          goto LABEL_405781;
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
LABEL_405781:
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
  sub_40808e(0, 1,(int)var_516 + 0x40e, 256,(int)var_516 + 0xe,*(int *)(a1 + 4), 0);
  sub_407f32(0,*(int *)(a1 + 540), 256,(int)var_516 + 0x40e, 256,(int)var_516 + 0x30e, 256,*(int *)(a1 + 4), 0);
  sub_407f32(0,*(int *)(a1 + 540), 512,(int)var_516 + 0x40e, 256,(int)var_516 + 0x20e, 256,*(int *)(a1 + 4), 0);
  for (index3 = 0; index3 < 256; index3++) {
    if ((unsigned __int16)(*(_WORD *)((int)var_516 + index3 * 2 + 14) & 1) == 0) {
      v15 = *(_WORD *)((int)var_516 + index3 * 2 + 14);
      v16 = v15;
      if ((unsigned __int16)(v15 & 2) == 0) {
        *(_BYTE *)(a1 + index3 + 281) = 0;
        goto LABEL_405732;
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
LABEL_405732:
    ;
  }
  return v16;
}


int __cdecl sub_4057a3(void)
{
  int v1;
  int v2;
  int v3;

  // right only while nothing it calls raises an exception: what it does then is not written
  v1 = sub_403004();
  if ((*(int *)(v1 + 112) & dword_412bb8) == 0 || *(int *)(v1 + 108) == 0) {
    sub_406019(13);
    v2 = *(int *)(v1 + 104);
    if (v2 != dword_412894) {
      // never ran
      if (v2 != 0) {
        v3 = _InterlockedExchangeAdd((int *)v2,-1);
        if (v3 - 1 == 0 && v2 != (int)&byte_412670) {
          sub_405e0f(v2);
        }
      }
      *(int *)(v1 + 104) = dword_412894;
      v2 = dword_412894;
      _InterlockedExchangeAdd((int *)v2, 1);
    }
    sub_405840();
  }
  else {
    // never ran
    v2 = *(int *)(v1 + 104);
  }
  if (v2 != 0) {
    return v2;
  }
  sub_40321b(32);
  return v2;
}


int __cdecl sub_405840(void)
{

  return sub_406183(13);
}


int __cdecl sub_405849(int a1)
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
  v1 = sub_403004();
  sub_4057a3();
  v2 = *(int *)(v1 + 104);
  v3 = sub_405544(a1);
  if (v3 == *(int *)(v2 + 4)) {
    return 0;
  }
  v4 = sub_405e8f(544);
  if (v4 == 0) {
    return -1;
  }
  rep_movsd(v4,*(int *)(v1 + 104), 544);
  *(int *)v4 = 0;
  v5 = sub_4059f1(v3, v4);
  if (v5 != 0) {
    if (v5 != -1) {
      return v5;
    }
    if (v4 != (int)&byte_412670) {
      // never ran
      sub_405e0f(v4);
    }
    v6 = sub_402a90();
    *(int *)v6 = 22;
    return v5;
  }
  v7 = *(int *)(v1 + 104);
  v8 = _InterlockedExchangeAdd((int *)v7,-1);
  if (v8 - 1 == 0) {
    v9 = *(int *)(v1 + 104);
    if (v9 != (int)&byte_412670) {
      // never ran
      sub_405e0f(v9);
    }
  }
  *(int *)(v1 + 104) = v4;
  _InterlockedExchangeAdd((int *)v4, 1);
  if ((unsigned __int8)(*(_BYTE *)(v1 + 112) & 2) != 0 || (unsigned __int8)((*(_BYTE *)&dword_412bb8) & 1) != 0) {
    return v5;
  }
  sub_406019(13);
  dword_413c38 = *(int *)(v4 + 4);
  dword_413c3c = *(int *)(v4 + 8);
  dword_413c4c = *(int *)(v4 + 540);
  for (index = 0; index <= 4; index++) {
    v11 = index * 2;
    *(_WORD *)(v11 + (int)&word_413c40) = *(_WORD *)(v4 + v11 + 12);
  }
  for (v12 = 0; v12 <= 256; v12++) {
    *(_BYTE *)(v12 + (int)&byte_412468) = *(_BYTE *)(v12 + v4 + 24);
  }
  for (v13 = 0; v13 <= 255; v13++) {
    *(_BYTE *)(v13 + (int)&byte_412570) = *(_BYTE *)(v13 + v4 + 281);
  }
  v14 = dword_412894;
  v15 = _InterlockedExchangeAdd((int *)v14,-1);
  if (v15 - 1 == 0) {
    // never ran
    v16 = dword_412894;
    if (v16 != (int)&byte_412670) {
      sub_405e0f(v16);
    }
  }
  dword_412894 = v4;
  _InterlockedExchangeAdd((int *)v4, 1);
  sub_4059bb();
  return v5;
}


int __cdecl sub_4059bb(void)
{

  return sub_406183(13);
}


int __cdecl sub_4059f1(int a1, int a2)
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

  v1 = sub_405544(a1);
  if (v1 != 0) {
    v2 = 0;
    v3 = 0;
    while (v2 < 240) {
      if (*(int *)(v2 + (int)&byte_412898) == v1) {
        // never ran
        sub_401870(a2 + 24, 0, 257);
        v4 = v3 * 48;
        for (v5 = 0; v5 < 4; v5++) {
          v6 = v4 + (int)v5 * 8 + (int)&unk_4128a8;
          if (*(_BYTE *)v6 != 0) {
            while (*(_BYTE *)v6 != 0 && *(_BYTE *)(v6 + 1) != 0) {
              v7 = *(_BYTE *)v6;
              while (true) {
                if (v7 > *(_BYTE *)(v6 + 1) || v7 >= 256) {
                  v6 += 2;
                  break;
                }
                v8 = a2 + (int)v7 + 25;
                *(_BYTE *)v8 |= *(_BYTE *)(v5 + (int)&byte_412890);
                v7++;
              }
            }
          }
        }
        *(int *)(a2 + 4) = v1;
        *(int *)(a2 + 8) = 1;
        v9 = sub_40550a(v1);
        *(int *)(a2 + 540) = v9;
        v10 = v4 + (int)&unk_41289c;
        v11 = a2 + 12;
        v12 = 6;
        while (true) {
          if (v12 == 0) {
            sub_405611(a2);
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
          sub_401870(a2 + 24, 0, 257);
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
                v24 = sub_40550a(*(int *)(a2 + 4));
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
          sub_405611(a2);
          v13 = 0;
          return v13;
        }
        if (dword_413c50 != 0) {
          // never ran
          sub_4055b2(a2);
          v13 = 0;
          return v13;
        }
      }
    }
    v13 = -1;
    return v13;
  }
  sub_4055b2(a2);
  return 0;
}


void __cdecl sub_405e0f(int a1)
{
  int v1;
  int v2;
  int error_code;
  int v4;

  if (a1 == 0) {
    return;
  }
  v1 = HeapFree(dword_4132e8, 0, a1);
  if (v1 != 0) {
    return;
  }
  v2 = sub_402a90();
  error_code = GetLastError();
  v4 = sub_402aa3(error_code);
  *(int *)v2 = v4;
  return;
}


int __cdecl sub_405e47(int a1, int a2)
{
  unsigned int v1;
  int v2;

  v1 = 0;
  while (true) {
    v2 = sub_40820b(a1, a2, 0);
    if (v2 != 0 || dword_413c58 == 0) {
      break;
    }
    sub_404203(v1);
    v1 += 1000;
    if (v1 > (unsigned int)dword_413c58) {
      return v2;
    }
    if (v1 == -1) {
      return v2;
    }
  }
  return v2;
}


int __cdecl sub_405e8f(int a1)
{
  unsigned int v1;
  int v2;
  int v3;

  v1 = 0;
  while (true) {
    v2 = dword_413c58;
    v3 = sub_4080ce(a1);
    if (v3 != 0 || v2 == 0) {
      break;
    }
    sub_404203(v1);
    v1 += 1000;
    if (v1 > (unsigned int)dword_413c58) {
      return v3;
    }
    if (v1 == -1) {
      return v3;
    }
  }
  return v3;
}


int __cdecl sub_405fb5(void)
{
  unsigned int v1;
  int v2;

  for (v1 = 0; v1 < 40; v1 += 4) {
    v2 = EncodePointer(*(int *)(v1 + (int)&dword_412bbc));
    *(int *)(v1 + (int)&dword_412bbc) = v2;
  }
  return v2;
}


int __cdecl sub_406008(void)
{
  int v1;

  v1 = EncodePointer(sub_405fd4);
  dword_413c5c = v1;
  return v1;
}


int __cdecl sub_406019(int a1)
{
  int v1;

  if (*(int *)(a1 * 8 + (int)&dword_412be8) == 0) {
    v1 = sub_4060a1(a1);
    if (v1 == 0) {
      // never ran
      sub_40321b(17);
    }
  }
  return EnterCriticalSection(*(int *)(a1 * 8 + (int)&dword_412be8));
}


int __cdecl sub_4060a1(int a1)
{
  int v1;
  int v2;

  // right only while nothing it calls raises an exception: what it does then is not written
  if (dword_4132e8 == 0) {
    // never ran
    sub_403aba();
    sub_403b17(30);
    sub_403205(255);
  }
  if (*(int *)(a1 * 8 + (int)&dword_412be8) == 0) {
    v1 = sub_405e8f(24);
    if (v1 == 0) {
      v2 = sub_402a90();
      *(int *)v2 = 12;
      return 0;
    }
    sub_406019(10);
    if (*(int *)(a1 * 8 + (int)&dword_412be8) != 0) {
      // never ran
      sub_405e0f(v1);
    }
    else {
      sub_403efb(v1, 4000, 0);
      *(int *)(a1 * 8 + (int)&dword_412be8) = v1;
    }
    sub_406141();
  }
  return 1;
}


int __cdecl sub_406141(void)
{

  return sub_406183(10);
}


int __cdecl sub_40614a(void)
{
  int v1;
  int v2;

  v1 = (int)&dword_412be8;
  v2 = (int)&byte_413c60;
  while (v1 < (int)&unk_412d08) {
    if (*(int *)(v1 + 4) == 1) {
      *(int *)v1 = v2;
      sub_403efb(v2, 4000, 0);
      v2 += 24;
    }
    v1 += 8;
  }
  return 1;
}


int __cdecl sub_406183(int a1)
{

  return LeaveCriticalSection(*(int *)(a1 * 8 + (int)&dword_412be8));
}


__int64 __cdecl sub_4061a0(int a1, unsigned int a2)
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


int __cdecl sub_4061f0(int a1)
{
  int v1;
  __int64 v2;

  // right only while nothing it calls raises an exception: what it does then is not written
  v1 = sub_4062b0(4194304);
  if (v1 == 0) {
    // never ran
    return 0;
  }
  v2 = sub_4061a0(4194304, a1 - 4194304);
  if ((int)v2 == 0) {
    // never ran
    return 0;
  }
  return *(int *)((int)v2 + 36) > -1;
}


int __cdecl sub_4062b0(int a1)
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


int __cdecl sub_406310(int a1)
{
  int v1;

  // right only while nothing it calls raises an exception: what it does then is not written
  sub_40337d();
  v1 = sub_406354(a1);
  sub_40634e();
  return v1;
}


int __cdecl sub_40634e(void)
{

  return sub_403386();
}


int __cdecl sub_406354(int a1)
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

  v1 = DecodePointer(dword_4151f0);
  v2 = DecodePointer(dword_4151ec);
  if (v2 >= v1) {
    v3 = v2 - v1;
    if (v3 <= 0xfffffffbU) {
      v4 = sub_4082d1(v1);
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
          v7 = sub_405ed6(v1, v6);
          if (v7 != 0) {
            goto LABEL_4063d2;
          }
        }
        v8 = v4 + 16;
        if (v8 < v4) {
          return 0;
        }
        v7 = sub_405ed6(v1, v8);
        if (v7 == 0) {
          return 0;
        }
LABEL_4063d2:
        v9 = EncodePointer(v7);
        dword_4151f0 = v9;
        v2 = v7 + ((int)v3 >> 2) * 4;
      }
      v10 = EncodePointer(a1);
      *(int *)v2 = v10;
      v11 = EncodePointer(v2 + 4);
      dword_4151ec = v11;
      return a1;
    }
  }
  return 0;
}


int __cdecl sub_40640c(int a1)
{

  return (unsigned int)(sub_406310(a1) != 0) - 1;
}


int __cdecl sub_406447(int a1)
{

  dword_413db0 = a1;
  return a1;
}


int __cdecl sub_406454(int a1)
{

  dword_413db4 = a1;
  return a1;
}


int __cdecl sub_40646e(int a1)
{

  dword_413db8 = a1;
  dword_413dbc = a1;
  dword_413dc0 = a1;
  dword_413dc4 = a1;
  return a1;
}


int __cdecl sub_40667f(int a1)
{

  dword_413dcc = a1;
  return a1;
}


int __cdecl sub_4067e2(int a1, int a2, int a3)
{
  int v1;
  unsigned __int16 v2;
  int v3;
  int v4;

  if (a1 != 0 && a2 != 0) {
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
      v3 = sub_402a90();
      v4 = 34;
      *(int *)v3 = v4;
      sub_401bde();
      return (unsigned __int8)v4;
    }
    *(_WORD *)a1 = 0;
  }
  v3 = sub_402a90();
  v4 = 22;
  *(int *)v3 = v4;
  sub_401bde();
  return (unsigned __int8)v4;
}


int __cdecl sub_40683e(int a1)
{
  int v1;

  for (v1 = a1; *(_WORD *)v1 != 0; v1 += 2) {
  }
  return (v1 + 2 - a1 >> 1) - 1;
}

// 0x6b70 not written: it jumps to an address that is computed


int __cdecl sub_407d2e(int a1, int a2, unsigned int a3, int a4, int a5, int a6, int a7, unsigned int a8, int a9)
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
        goto LABEL_407d5a;
      }
      v2++;
    }
    v1 = -1;
LABEL_407d5a:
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
            v11 = sub_4080ce(v10);
            if (v11 == 0) {
              v12 = (int)&frame + 0x83e;
              goto LABEL_407dfe;
            }
            *(int *)v11 = 56797;
            v12 = (int)&frame + 0x83e;
          }
          else {
            v12 = (unsigned int)&frame + 0x83e - v10 & 0xfffffff0U;
            if (v12 == 0) {
              v11 = v12;
              goto LABEL_407dfe;
            }
            *(int *)v12 = 52428;
            v11 = v12;
          }
          v11 += 8;
LABEL_407dfe:
          goto LABEL_407e08;
        }
      }
    }
    v12 = (int)&frame + 0x83e;
    v11 = 0;
LABEL_407e08:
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
        v14 = sub_40837a(a2, a3, v11,*(int *)(v12 - 12),*(int *)(v12 - 8), 0);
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
                    v18 = sub_4080ce(v17);
                    if (v18 == 0) {
                      *(int *)(v12 - 4) = v11;
                      sub_407f78(v11);
                      return v14;
                    }
                    *(int *)v18 = 56797;
                  }
                  else {
                    v12 = v12 - v17 & 0xfffffff0U;
                    if (v12 == 0) {
                      *(int *)(v12 - 4) = v11;
                      sub_407f78(v11);
                      return v14;
                    }
                    *(int *)v12 = 52428;
                    v18 = v12;
                  }
                  v19 = v18 + 8;
                  goto LABEL_407ed0;
                }
              }
            }
            v19 = 0;
LABEL_407ed0:
            if (v19 != 0) {
              *(int *)(v12 - 4) = v14;
              *(int *)(v12 - 8) = v19;
              *(_DWORD *)(v12 - 12) = v6;
              *(int *)(v12 - 16) = v11;
              *(_DWORD *)(v12 - 20) = a3;
              *(int *)(v12 - 24) = a2;
              v20 = sub_40837a(a2, a3, v11, v6, v19, v14);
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
              sub_407f78(v19);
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
              sub_40837a(a2, a3, v11, v6, a6, a7);
            }
          }
        }
      }
      *(int *)(v12 - 4) = v11;
      sub_407f78(v11);
      return v14;
    }
  }
  return 0;
}


int __cdecl sub_407f32(int a1, int a2, int a3, int a4, int a5, int a6, int a7, int a8, int a9)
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

  sub_401d68(&frame, 0, a1);
  v1 = sub_407d2e(&frame, a2, a3, a4, a5, a6, a7, a8, a9);
  if (frame.f_c == 0) {
    return v1;
  }
  v2 = frame.f_8 + 112;
  *(int *)v2 &= 0xfffffffdU;
  return v1;
}


void __cdecl sub_407f78(int a1)
{
  int v1;

  if (a1 == 0) {
    return;
  }
  v1 = a1 - 8;
  if (*(int *)v1 != 56797) {
    return;
  }
  sub_405e0f(v1);
  return;
}


int __cdecl sub_407f96(int a1, int a2, int a3, unsigned int a4, int a5, int a6, int a7)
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
          v6 = sub_4080ce(v5);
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
        goto LABEL_408038;
      }
    }
    v7 = (int)&frame + 0x427;
    v8 = 0;
LABEL_408038:
    if (v8 != 0) {
      v9 = v2 * 2;
      *(int *)(v7 - 4) = v9;
      *(__int64 *)(v7 - 12) = v8;
      sub_401870(*(int *)(v7 - 12),(unsigned __int8)*(int *)(v7 - 8), v9);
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
      sub_407f78(v8);
      return v11;
    }
  }
  return 0;
}


int __cdecl sub_40808e(int a1, int a2, int a3, int a4, int a5, int a6, int a7)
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

  sub_401d68(&frame, 0, a1);
  v1 = sub_407f96(&frame, a2, a3, a4, a5, a6, a7);
  if (frame.f_c == 0) {
    return v1;
  }
  v2 = frame.f_8 + 112;
  *(int *)v2 &= 0xfffffffdU;
  return v1;
}


int __cdecl sub_4080ce(unsigned int a1)
{
  int v1;
  int v2;
  int v3;
  int v4;
  int v5;
  int v6;
  int v7;

  if (a1 > 0xffffffe0U) {
    sub_406421(a1);
    v1 = sub_402a90();
    *(int *)v1 = 12;
    return 0;
  }
  while (true) {
    v2 = dword_4132e8;
    if (v2 == 0) {
      // never ran
      sub_403aba();
      sub_403b17(30);
      sub_403205(255);
      v2 = dword_4132e8;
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
      if (dword_414120 != 0) {
        v5 = sub_406421(a1);
        if (v5 == 0) {
          break;
        }
        continue;
      }
      v6 = sub_402a90();
      *(int *)v6 = 12;
LABEL_40813c:
      v7 = sub_402a90();
      *(int *)v7 = 12;
    }
    return v4;
  }
  goto LABEL_40813c;
}


int __cdecl sub_40820b(unsigned int a1, unsigned int a2, int a3)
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
        v2 = HeapAlloc(dword_4132e8, 8, v1);
        if (v2 != 0) {
          return v2;
        }
      }
      if (dword_414120 == 0) {
        break;
      }
      v3 = sub_406421(v1);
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
  a3 = sub_402a90();
  *(int *)a3 = 12;
  return 0;
}


int __cdecl sub_4082d1(int a1)
{
  int v1;

  if (a1 != 0) {
    return HeapSize(dword_4132e8, 0, a1);
  }
  v1 = sub_402a90();
  *(int *)v1 = 22;
  sub_401bde();
  return -1;
}


int __cdecl sub_40837a(int a1, int a2, int a3, int a4, int a5, int a6)
{
  int v1;
  int v2;

  v1 = dword_4151d0 ^ dword_4121e0;
  if (v1 != 0) {
    return (int)(*(unsigned __int64 (__fastcall *)(int, int, int, int, int, int, int, int, int, int, int))v1)(0, 0, a1, a2, a3, a4, a5, a6, 0, 0, 0);
  }
  v2 = sub_408350(a1);
  return LCMapStringW(v2, a2, a3, a4, a5, a6);
}


int __cdecl sub_4087d0(void)
{

  return sub_407820();
}


int __cdecl sub_408beb(void)
{

  unk_412bc0 = (int)sub_40a7c8;
  dword_412bbc[0] = (int)sub_409edc;
  unk_412bc4 = (int)sub_40a859;
  unk_412bc8 = (int)sub_40a8b3;
  unk_412bcc = (int)sub_40a938;
  unk_412bd0 = (int)sub_409edc;
  unk_412bd4 = (int)sub_409efd;
  unk_412bd8 = (int)sub_40a871;
  unk_412bdc = (int)sub_40a7d9;
  unk_412be0 = (int)sub_40a8c4;
  return (int)sub_409edc;
}


int __cdecl sub_40a97a(void)
{
  int v1;

  v1 = sub_40b85f(0, 65536, 0x30000);
  if (v1 != 0) {
    // never ran
    sub_401bee();
  }
  return 0;
}


int __cdecl sub_40b85f(int a1, unsigned int a2, unsigned int a3)
{
  __int64 v1;
  __int64 v2;
  int v3;

  if ((a2 & (a3 & 0xfff7ffffU) & 0xfcf0fce0U) == 0) {
    if (a1 == 0) {
      sub_40c339();
    }
    else {
      // never ran
      v1 = sub_40c339();
      *(int *)a1 = (int)v1;
    }
    return 0;
  }
  if (a1 != 0) {
    // never ran
    v2 = sub_40c339();
    *(int *)a1 = (int)v2;
  }
  v3 = sub_402a90();
  *(int *)v3 = 22;
  sub_401bde();
  return 22;
}

// 0xc339 not written: a rounding of the floating point numbers that is computed

// 0xc748 is the import IsProcessorFeaturePresent


int __stdcall sub_4012c0(int a1, unsigned int a2, int a3, int a4)
{
  unsigned int v1;
  unsigned int v2;
  int v3;
  unsigned int v4;
  int v5;
  int v6;
  int index;
  int v8;
  int v9;
  int v10;
  int heap;
  int v12;
  int v13;
  _BYTE var_148 [260];
  _BYTE var_44 [64];

  sub_401870(var_148, 0, 260);
  if (a2 > 273) {
    if (a2 == 512) {
      // never ran
      sub_4017be(var_148, 260,"PixelPoker (%d,%d) - #%d/%d");
      SetWindowTextA(a1, var_148);
      return 0;
    }
    if (a2 == 513) {
      // never ran
      v1 = (short)a4;
      v2 = (short)((unsigned int)a4 >> 16);
      v3 = dword_413298;
      if (v3 != 10) {
        dword_413298 = v3 + 1;
        v4 = (*(_DWORD *)&dword_413280);
        v5 = dword_413284;
        if (v1 == dword_412004 % v4) {
          if (v2 == dword_412008 % (unsigned int)v5) {
            if (v5 >= 1) {
              v6 = (*(_DWORD *)&dword_413280);
              for (index = 0; index < v5; index++) {
                if (v6 >= 1) {
                  v8 = 0;
                  do {
                    sub_4015d0(v8, index);
                    v6 = (int)(*(_DWORD *)&dword_413280);
                    v8++;
                  } while (v8 < v6);
                  v5 = dword_413284;
                }
              }
            }
            goto LABEL_4014d8;
          }
          v4 = (*(_DWORD *)&dword_413280);
        }
        if (v4 > v1 && (unsigned int)v5 > v2) {
          sub_4015d0(v1, v2);
        }
      }
      else {
        MessageBoxA(0,"Womp womp... :(","Please play again!", 0);
        DestroyWindow(a1);
      }
LABEL_4014d8:
      sub_4017be(var_148, 260,"PixelPoker (%d,%d) - #%d/%d");
      SetWindowTextA(a1, var_148);
      v9 = GetDC(a1);
      BitBlt(v9, 0, 0,(*(_DWORD *)&dword_413280), dword_413284, dword_413278, 0, 0, 0xcc0020);
      ReleaseDC(a1, v9);
      return 0;
    }
  }
  else {
    if (a2 == 273) {
      // never ran
      if ((unsigned __int16)a3 == 104) {
        DialogBoxParamW(dword_4130e0, 103, a1, sub_401000, 0);
        return 0;
      }
      if ((unsigned __int16)a3 != 105) {
        return (int)DefWindowProcW(a1, 273, a3, a4);
      }
      DestroyWindow(a1);
      return 0;
    }
    if (a2 == 2) {
      // never ran
      DeleteDC(dword_413278);
      v10 = dword_413294;
      if (v10 != 0) {
        heap = GetProcessHeap();
        HeapFree(heap, 0, v10);
      }
      PostQuitMessage(0);
      return 0;
    }
    if (a2 == 15) {
      v12 = BeginPaint(a1, var_44);
      if (byte_412000 != 0) {
        v13 = CreateCompatibleDC(v12);
        dword_413278 = v13;
        SelectObject(v13, dword_4130e4);
        byte_412000 = 0;
      }
      BitBlt(v12, 0, 0,(*(_DWORD *)&dword_413280), dword_413284, dword_413278, 0, 0, 0xcc0020);
      EndPaint(a1, var_44);
      return 0;
    }
  }
  return (int)DefWindowProcW(a1, a2, a3, a4);
}


int __cdecl sub_4015d0(int a1, int a2)
{
  typedef struct {
    unsigned __int8 f_0;
    unsigned __int8 unknown_1[259];
    int f_104;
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
  int local_res8;

  local_res8 = a2;
  frame.f_0 = 0;
  sub_401870((int)&frame + 1, 0, 259);
  v1 = dword_413280;
  v2 = local_res8;
  v3 = (int)(a1 & 0x8000001fU);
  if (v3 <= -1) {
    // never ran
    v3 = (v3 - 1 | 0xffffffe0U) + 1;
  }
  frame.f_104 = v3;
  v4 = a1 / 32;
  v5 = *(int *)(dword_413294 + (v4 + v1 * v2) * 4) & 1 << (unsigned __int8)(v3 + v1 * v2 & 0x1f);
  if (v5 != 0) {
    // never ran
    return v4;
  }
  v6 = local_res8;
  v7 = GetPixel(dword_413278, a1, v6);
  local_res8 = v7;
  sub_4017be(&frame, 260,"PixelPoker (%d,%d)");
  v8 = (int)&frame;
  while (*(_BYTE *)v8 != 0) {
    // never ran
    v8++;
  }
  sub_4011a0();
  SetPixel(dword_413278, a1, v6, local_res8 & 0xffffff);
  v9 = dword_413280 * v6;
  v10 = dword_413294 + (v4 + v9) * 4;
  v11 = *(int *)v10 | 1 << (unsigned __int8)(frame.f_104 + v9 & 0x1f);
  *(int *)v10 = v11;
  return v10;
}


int __cdecl sub_4017be(int a1, unsigned int a2, int a3)
{
  int v1;
  int v2;
  int v3;
  int v4;
  int var_24;
  int var_20 [7];

  var_24 = 0;
  memset(var_20, 0, 28);
  if (a3 != 0) {
    // never ran
    if (a2 == 0 || a1 != 0) {
      var_20[0] = 0x7fffffff;
      if (a2 <= 0x7fffffff) {
        var_20[0] = a2;
      }
      var_20[2] = 66;
      var_20[1] = a1;
      var_24 = a1;
      v1 = sub_401df0();
      if (a1 != 0) {
        v2 = var_20[0] - 1;
        var_20[0] = v2;
        if (v2 < 0) {
          sub_401c19(0,&var_24);
        }
        else {
          *(_BYTE *)var_24 = 0;
        }
      }
    }
    else {
      v3 = sub_402a90();
      *(int *)v3 = 22;
      sub_401bde();
      v1 = -1;
    }
    return v1;
  }
  v4 = sub_402a90();
  *(int *)v4 = 22;
  sub_401bde();
  return -1;
}


void __cdecl sub_401a50(int a1)
{

  if (dword_413c30 == 1) {
    // never ran
    sub_403aba();
  }
  sub_403b17(a1);
  sub_403205(255);
  return;
}


int __cdecl sub_401bb3(int a1, int a2, int a3, int a4, int a5)
{
  int v1;

  v1 = DecodePointer(dword_4132a8);
  if (v1 == 0) {
    // never ran
    sub_401bee();
  }
  return (int)(*(code *)v1)(a1, a2, a3, a4, a5);
}


int __cdecl sub_401bde(void)
{

  return sub_401bb3(0, 0, 0, 0, 0);
}


int __cdecl sub_401bee(void)
{
  int v1;

  v1 = IsProcessorFeaturePresent(23);
  if (v1 != 0) {
    // never ran
    __fastfail(5);
  }
  sub_401a81();
  return sub_404211(-0x3ffffbe9);
}


int __cdecl sub_401c19(int a1, int a2)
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
  v1 = sub_404611(a2);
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
        v5 = sub_404535();
        if (a2 != v5 + 32) {
          v6 = sub_404535();
          if (a2 != v6 + 64) {
            goto LABEL_401caf;
          }
        }
        v7 = sub_404635(v1);
        if (v7 != 0) {
          goto LABEL_401cb6;
        }
LABEL_401caf:
        sub_40514c(a2);
      }
LABEL_401cb6:
      if ((*(int *)(a2 + 12) & 0x108) == 0) {
        *(int *)((int)auStack_res4 + 4) = 1;
        v8 = sub_404689(v1, auStack_res4, 1);
      }
      else {
        v9 = *(int *)(a2 + 8);
        v10 = *(int *)a2 - v9;
        *(int *)((int)auStack_res4 + 4) = v10;
        *(int *)a2 = v9 + 1;
        *(int *)(a2 + 4) = *(int *)(a2 + 24) - 1;
        if (v10 < 1) {
          if (v1 == -1 || v1 == -2) {
            v11 = (int)&byte_412190;
          }
          else {
            v11 = ((v1 & 0x1f) << 6) + *(int *)((v1 >> 5) * 4 + (int)&dword_4132f0);
          }
          if ((unsigned __int8)(*(_BYTE *)(v11 + 4) & 0x20) != 0) {
            v12 = sub_404fdd(v1, 0, 0, 2);
            if (((int)v12 & (int)((unsigned __int64)v12 >> 32)) == -1) {
              *(int *)(a2 + 12) |= 32;
              v3 = -1;
              return v3;
            }
          }
          v8 = 0;
        }
        else {
          v8 = sub_404689(v1, v9, v10);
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
    v13 = sub_402a90();
    *(int *)v13 = 34;
  }
  else {
    // never ran
    v14 = sub_402a90();
    *(int *)v14 = 9;
  }
  *(int *)(a2 + 12) |= 32;
  return -1;
}


int __cdecl sub_402970(char a1, int a2, int a3)
{
  int v1;
  int v2;

  if ((unsigned __int8)(*(_BYTE *)(a2 + 12) & 0x40) == 0 || *(int *)(a2 + 8) != 0) {
    // never ran
    v1 = *(int *)(a2 + 4) - 1;
    *(int *)(a2 + 4) = v1;
    if (v1 < 0) {
      v2 = sub_401c19((int)a1, a2);
      if (v2 == -1) {
        *(int *)a3 = -1;
        return a3;
      }
    }
    else {
      *(char *)*(int *)a2 = a1;
      (*(int *)a2)++;
    }
  }
  (*(int *)a3)++;
  return a3;
}


void __cdecl sub_4029b8(int a1, int a2, int a3, int a4)
{

  if (a2 < 1) {
    // never ran
    return;
  }
  while (a2 > 0) {
    // never ran
    sub_402970(a1, a3, a4);
    a2--;
    if (*(int *)a4 == -1) {
      break;
    }
  }
  return;
}


int __cdecl sub_4029e4(int a1, int a2, int a3, int a4, int a5)
{
  int v1;

  v1 = *(int *)a5;
  if ((unsigned __int8)(*(_BYTE *)(a3 + 12) & 0x40) == 0 || *(int *)(a3 + 8) != 0) {
    // never ran
    *(int *)a5 = 0;
    if (a2 >= 1) {
      while (a2 > 0) {
        sub_402970((unsigned int)*(_BYTE *)a1, a3, a4);
        if (*(int *)a4 == -1) {
          if (*(int *)a5 != 42) {
            break;
          }
          sub_402970(63, a3, a4);
        }
        a1++;
        a2--;
      }
      if (*(int *)a5 != 0) {
        return a4;
      }
    }
    *(int *)a5 = v1;
    a4 = v1;
    return a4;
  }
  *(int *)a4 += a2;
  return a2;
}


int __cdecl sub_402a5c(void)
{
  int v1;

  v1 = sub_40301c();
  if (v1 != 0) {
    // never ran
    return v1 + 12;
  }
  return (int)&byte_412184;
}


int __cdecl sub_402a6f(int a1)
{
  int v1;
  int v2;
  int v3;

  v1 = sub_402a5c();
  *(int *)v1 = a1;
  v2 = sub_402aa3(a1);
  v3 = sub_402a90();
  *(int *)v3 = v2;
  return v3;
}


int __cdecl sub_402a90(void)
{
  int v1;

  v1 = sub_40301c();
  if (v1 != 0) {
    // never ran
    return v1 + 8;
  }
  return (int)&byte_412180;
}


int __cdecl sub_402aa3(unsigned int a1)
{
  unsigned int v1;

  for (v1 = 0; v1 < 45; v1++) {
    // never ran
    if (a1 == *(int *)(v1 * 8 + (int)&dword_412018)) {
      return *(int *)(v1 * 8 + (int)&unk_41201c);
    }
  }
  if (a1 < 19 || a1 > 36) {
    // never ran
    return (-(unsigned int)(a1 < 188 || a1 > 202) & 0xe) + 8;
  }
  return 13;
}


void __cdecl sub_4031b4(void)
{
  int v1;
  int v2;
  int v3;
  int v4;

  v1 = dword_41218c;
  if (v1 != -1) {
    // never ran
    sub_403e78(v1);
    dword_41218c = -1;
  }
  for (v2 = (int)&dword_412be8; v2 < (int)&unk_412d08; v2 += 8) {
    // never ran
    v3 = *(int *)v2;
    if (v3 != 0 && *(int *)(v2 + 4) != 1) {
      DeleteCriticalSection(v3);
      sub_405e0f(v3);
      *(int *)v2 = 0;
    }
  }
  for (v4 = (int)&dword_412be8; v4 < (int)&unk_412d08; v4 += 8) {
    // never ran
    if (*(int *)v4 != 0 && *(int *)(v4 + 4) == 1) {
      DeleteCriticalSection(*(int *)v4);
    }
  }
  return;
}


void __cdecl sub_403205(int a1)
{

  sub_4031d1();
  ExitProcess(a1);
}


void __cdecl sub_40321b(int a1)
{

  sub_403aba();
  sub_403b17(a1);
  sub_4032d9();
}


int __cdecl sub_403246(void)
{

  return sub_40338f();
}


int __cdecl sub_4032d9(void)
{

  return sub_40338f();
}


void __cdecl sub_4034a9(int a1)
{

  if (*(int *)(a1 + 16) == 0) {
    // never ran
    return;
  }
  sub_406183(8);
  return;
}


int __cdecl sub_4034be(void)
{

  return sub_40338f();
}


int __cdecl sub_403aba(void)
{
  int v1;
  int v2;

  v1 = sub_403ce1(3);
  if (v1 != 1) {
    // never ran
    v2 = sub_403ce1(3);
    if (v2 != 0 || dword_413600 != 1) {
      return v2;
    }
  }
  sub_403b17(252);
  return sub_403b17(255);
}


int __cdecl sub_403af3(int a1)
{
  unsigned int v1;

  for (v1 = 0; v1 < 23; v1++) {
    // never ran
    if (a1 == *(int *)(v1 * 8 + (int)&dword_40d350)) {
      return *(int *)(v1 * 8 + (int)&unk_40d354);
    }
  }
  return 0;
}


int __cdecl sub_403b17(int a1)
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

  v1 = sub_403af3(a1);
  if (v1 == 0) {
    // never ran
    return v1;
  }
  v2 = sub_403ce1(3);
  if (v2 != 1) {
    // never ran
    v3 = sub_403ce1(3);
    if (v3 != 0 || dword_413600 != 1) {
      if (a1 == 252) {
        return v3;
      }
      v4 = sub_4067e2(&byte_413608, 788,&byte_40dcf0);
      if (v4 == 0) {
        word_413842 = 0;
        length = GetModuleFileNameW(0,&byte_41363a, 260);
        if (length == 0) {
          v6 = sub_4067e2(&byte_41363a, 763,&byte_40dd24);
          if (v6 != 0) {
            goto LABEL_403cc9;
          }
        }
        v7 = sub_40683e(&byte_41363a);
        if (v7 + 1 >= 61) {
          v8 = sub_40683e(&byte_41363a);
          v9 = v8 * 2;
          v10 = sub_4068c3(v9 + (int)&byte_4135c4, 763 - (v9 - 118 >> 1),&byte_40dd54, 3);
          if (v10 != 0) {
            goto LABEL_403cc9;
          }
        }
        v11 = sub_406857(&byte_413608, 788,&byte_40dd5c);
        if (v11 == 0) {
          v12 = sub_406857(&byte_413608, 788, v1);
          if (v12 == 0) {
            v3 = sub_406981();
            return v3;
          }
        }
      }
LABEL_403cc9:
      sub_401bee();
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
    v15 = sub_405c30(var_1FC);
    v3 = WriteFile(v3, var_1FC, v15, var_200, 0);
  }
  return v3;
}


int __cdecl sub_403ce1(int a1)
{
  int v1;
  int v2;

  if (a1 >= 0) {
    // never ran
    if (a1 < 3) {
      v1 = dword_413c30;
      dword_413c30 = a1;
      return v1;
    }
    if (a1 == 3) {
      return dword_413c30;
    }
  }
  v2 = sub_402a90();
  *(int *)v2 = 22;
  sub_401bde();
  return -1;
}


int __cdecl sub_403e78(int a1)
{
  int v1;

  v1 = dword_415164 ^ dword_4121e0;
  if (v1 == 0) {
    // never ran
    return TlsFree(a1);
  }
  return (int)(*(unsigned __int64 (__fastcall *)(int, int, int))v1)(0, 0, a1);
}


int __fastcall sub_403f29(int a1, int a2)
{
  int v1;
  int v2;
  int v3;
  int var_8;

  var_8 = a1;
  v1 = dword_4121d0;
  if (v1 <= -1) {
    // never ran
    v2 = dword_4151d4 ^ dword_4121e0;
    var_8 = 0;
    if (v2 == 0) {
      v1 = 0;
    }
    else {
      v3 = (int)(*(unsigned __int64 (__fastcall *)(int, int, int, int))v2)(&var_8, a2,&var_8, 0);
      if (v3 != 122) {
        v1 = 0;
      }
      else {
        v1 = 1;
      }
    }
    dword_4121d0 = v1;
  }
  return v1 > 0;
}


int __cdecl sub_404203(int a1)
{

  return Sleep(a1);
}


int __cdecl sub_404211(int a1)
{
  int process;

  process = GetCurrentProcess();
  return TerminateProcess(process, a1);
}


int __cdecl sub_404226(int a1)
{

  SetUnhandledExceptionFilter(0);
  return UnhandledExceptionFilter(a1);
}


void __cdecl sub_404484(void)
{

  dword_415148 = 0;
  return;
}


int __cdecl sub_404535(void)
{

  return (int)&off_4121e8;
}


int __cdecl sub_404611(int a1)
{
  int v1;

  if (a1 != 0) {
    // never ran
    return *(int *)(a1 + 16);
  }
  v1 = sub_402a90();
  *(int *)v1 = 22;
  sub_401bde();
  return -1;
}


int __cdecl sub_404635(int a1)
{
  int v1;
  int v2;

  if (a1 != -2) {
    // never ran
    if (a1 >= 0 && dword_4151e4 > (unsigned int)a1) {
      return (int)*(char *)(*(int *)((a1 >> 5) * 4 + (int)&dword_4132f0) + ((a1 & 0x1f) << 6) + 4) & 0x40;
    }
    v1 = sub_402a90();
    *(int *)v1 = 9;
    sub_401bde();
    return 0;
  }
  v2 = sub_402a90();
  *(int *)v2 = 9;
  return 0;
}


int __cdecl sub_404689(int a1, int a2, int a3)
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
    if (a1 < 0 || dword_4151e4 <= (unsigned int)a1) {
      v1 = sub_402a5c();
      *(int *)v1 = 0;
    }
    else {
      v2 = a1 >> 5;
      v3 = (a1 & 0x1f) << 6;
      if ((unsigned __int8)(*(_BYTE *)(*(int *)(v2 * 4 + (int)&dword_4132f0) + v3 + 4) & 1) != 0) {
        sub_407520(a1);
        if ((unsigned __int8)(*(_BYTE *)(*(int *)(v2 * 4 + (int)&dword_4132f0) + v3 + 4) & 1) == 0) {
          v4 = sub_402a90();
          *(int *)v4 = 9;
          v5 = sub_402a5c();
          *(int *)v5 = 0;
          v6 = -1;
        }
        else {
          v6 = sub_404778(a1, a2, a3);
        }
        sub_404750(a1);
        return v6;
      }
      v7 = sub_402a5c();
      *(int *)v7 = 0;
    }
    v8 = sub_402a90();
    *(int *)v8 = 9;
    sub_401bde();
  }
  else {
    // never ran
    v9 = sub_402a5c();
    *(int *)v9 = 0;
    v10 = sub_402a90();
    *(int *)v10 = 9;
  }
  return -1;
}


int __cdecl sub_404750(int a1)
{

  return sub_40769b(a1);
}


int __cdecl sub_404778(unsigned int a1, int a2, unsigned int a3)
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
    v3 = *(int *)(v1 * 4 + (int)&dword_4132f0);
    *(int *)((int)var_1B20 + 0x40) = v2;
    v4 = (unsigned __int8)((char)(*(char *)(v2 + v3 + 36) * 2) >> 1);
    if (v4 == 2 || v4 == 1) {
      if ((a3 & 1) != 0) {
        v5 = sub_402a5c();
        *(int *)v5 = 0;
        v6 = sub_402a90();
        *(int *)v6 = 22;
        sub_401bde();
        v7 = -1;
        return v7;
      }
      a1 = *(int *)((int)var_1B20 + 0x54);
    }
    if ((unsigned __int8)(*(_BYTE *)(v2 + v3 + 4) & 0x20) != 0) {
      *(int *)((int)var_1B20 + 0x1c) = 2;
      *(int *)((int)var_1B20 + 0x18) = 0;
      *(__int64 *)((int)var_1B20 + 0x10) = a1;
      sub_4050d9(v2,*(int *)((int)var_1B20 + 0x10),*(int *)((int)var_1B20 + 0x14), 0, 2);
    }
    v8 = *(int *)((int)var_1B20 + 0x54);
    *(int *)((int)var_1B20 + 0x1c) = v8;
    v9 = sub_404635(v8);
    if (v9 != 0 && *(char *)(*(int *)((int)var_1B20 + 0x40) + *(int *)(*(int *)((int)var_1B20 + 0x44) * 4 + (int)&dword_4132f0) + 4) <= -1) {
      v10 = sub_403004();
      v11 = *(int *)(*(int *)(v10 + 108) + 168);
      *(int *)((int)var_1B20 + 0x1c) = (int)var_1B20 + 0x34;
      *(int *)((int)var_1B20 + 0x58) = (unsigned int)(v11 == 0);
      v12 = *(int *)(*(int *)((int)var_1B20 + 0x40) + *(int *)(*(int *)((int)var_1B20 + 0x44) * 4 + (int)&dword_4132f0));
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
            v20 = sub_4077ce(v16, v16);
            v16 = *(int *)((int)var_1B20 + 0x50);
            if ((unsigned __int16)v20 != (unsigned __int16)v16) {
              goto LABEL_404bae;
            }
            v21 = (int)v17 + 2;
            if (*(int *)((int)var_1B20 + 0x58) == 0) {
              v17 = v21;
            }
            else {
              *(int *)((int)var_1B20 + 0x1c) = 13;
              *(int *)((int)var_1B20 + 0x50) = 13;
              v22 = sub_4077ce(v16, 13);
              v16 = *(int *)((int)var_1B20 + 0x50);
              if ((unsigned __int16)v22 != (unsigned __int16)v16) {
                v17 = v21;
                goto LABEL_404bae;
              }
              (*(int *)((int)var_1B20 + 0x60))++;
              v17 += 3;
            }
          }
          else {
            v23 = *(char *)v15;
            v24 = *(int *)((int)var_1B20 + 0x40);
            *(int *)((int)var_1B20 + 0x34) = (unsigned int)(v23 == 10);
            v25 = *(int *)(*(int *)((int)var_1B20 + 0x44) * 4 + (int)&dword_4132f0);
            *(int *)((int)var_1B20 + 0x58) = v25;
            if (*(int *)(v24 + v25 + 56) == 0) {
              *(int *)((int)var_1B20 + 0x1c) = v23;
              v26 = sub_405c16((int)v23);
              if (v26 != 0) {
                v27 = *(int *)((int)var_1B20 + 0x48);
                v28 = *(int *)((int)var_1B20 + 0x4c) - v27 + (int)a3;
                if (v28 == 0 || v28 == 1) {
                  v29 = *(int *)((int)var_1B20 + 0x40);
                  v30 = *(int *)((int)var_1B20 + 0x44) * 4 + (int)&dword_4132f0;
                  *(_BYTE *)(v29 + *(int *)v30 + 52) = *(_BYTE *)v27;
                  *(int *)(v29 + *(int *)v30 + 56) = 1;
                  v17++;
                  error_code = 0;
                  goto LABEL_404cc5;
                }
                *(int *)((int)var_1B20 + 0x1c) = 2;
                *(int *)((int)var_1B20 + 0x18) = v27;
                *(int *)((int)var_1B20 + 0x14) = (int)var_1B20 + 0x50;
                v32 = sub_4077b6((int)var_1B20 + 0x50, v27, 2);
                if (v32 == -1) {
                  error_code = 0;
                  goto LABEL_404cc5;
                }
                (*(int *)((int)var_1B20 + 0x5c))++;
                v33 = *(int *)((int)var_1B20 + 0x48) + 1;
                goto LABEL_4049f5;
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
            v35 = sub_4077b6((int)var_1B20 + 0x50,*(int *)((int)var_1B20 + 0x18),*(int *)((int)var_1B20 + 0x1c));
            if (v35 == -1) {
              error_code = 0;
              goto LABEL_404cc5;
            }
            v33 = *(int *)((int)var_1B20 + 0x48);
LABEL_4049f5:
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
              goto LABEL_404cc5;
            }
            *(__int64 *)((int)var_1B20 + 0x18) = (unsigned __int64)((unsigned int)var_1B20 + 0x54);
            *(int *)((int)var_1B20 + 0x14) = v36;
            *(int *)((int)var_1B20 + 0x10) = (int)var_1B20 + 0x1b10;
            v37 = *(int *)(*(int *)((int)var_1B20 + 0x40) + *(int *)(*(int *)((int)var_1B20 + 0x44) * 4 + (int)&dword_4132f0));
            *(int *)((int)var_1B20 + 0xc) = v37;
            v38 = WriteFile(v37,(int)var_1B20 + 0x1b10, v36,*(int *)((int)var_1B20 + 0x18),*(int *)((int)var_1B20 + 0x1c));
            if (v38 == 0) {
              goto LABEL_404bae;
            }
            v39 = *(int *)((int)var_1B20 + 0x60);
            v17 = *(_DWORD *)((int)var_1B20 + 0x5c) + (unsigned int)v39;
            if (*(int *)((int)var_1B20 + 0x54) < *(int *)((int)var_1B20 + 0x58)) {
              error_code = 0;
              goto LABEL_404ccb;
            }
            if (*(int *)((int)var_1B20 + 0x34) != 0) {
              *(__int64 *)((int)var_1B20 + 0x18) = (unsigned __int64)((unsigned int)var_1B20 + 0x54);
              *(int *)((int)var_1B20 + 0x14) = 1;
              *(_BYTE *)((int)var_1B20 + 0x1b10) = 13;
              *(int *)((int)var_1B20 + 0x10) = (int)var_1B20 + 0x1b10;
              v40 = *(int *)(*(int *)((int)var_1B20 + 0x40) + *(int *)(*(int *)((int)var_1B20 + 0x44) * 4 + (int)&dword_4132f0));
              *(int *)((int)var_1B20 + 0xc) = v40;
              v41 = WriteFile(v40,(int)var_1B20 + 0x1b10, 1,*(int *)((int)var_1B20 + 0x18),*(int *)((int)var_1B20 + 0x1c));
              if (v41 == 0) {
                goto LABEL_404bae;
              }
              if (*(int *)((int)var_1B20 + 0x54) < 1) {
                error_code = 0;
                goto LABEL_404cc5;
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
        goto LABEL_404cc5;
      }
    }
    v42 = *(int *)(*(int *)((int)var_1B20 + 0x44) * 4 + (int)&dword_4132f0);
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
        goto LABEL_404cc5;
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
              v58 = *(int *)(*(int *)((int)var_1B20 + 0x40) + *(int *)(*(int *)((int)var_1B20 + 0x44) * 4 + (int)&dword_4132f0));
              *(int *)((int)var_1B20 + 0xc) = v58;
              v59 = WriteFile(v58, v57, v56,*(int *)((int)var_1B20 + 0x18),*(int *)((int)var_1B20 + 0x1c));
              if (v59 == 0) {
                break;
              }
              v55 = *(int *)((int)var_1B20 + 0x5c) + *(int *)((int)var_1B20 + 0x3c);
              length = *(int *)((int)var_1B20 + 0x58);
              *(int *)((int)var_1B20 + 0x5c) = v55;
              if (v55 >= length) {
                goto LABEL_404f23;
              }
            }
            error_code = GetLastError();
            *(int *)((int)var_1B20 + 0x50) = error_code;
            length = *(int *)((int)var_1B20 + 0x58);
            v55 = *(int *)((int)var_1B20 + 0x5c);
LABEL_404f23:
            if (v55 < length) {
              goto LABEL_404cc5;
            }
            v47 = *(_DWORD *)((int)var_1B20 + 0x54);
            v17 = v47 - *(_DWORD *)((int)var_1B20 + 0x4c);
            *(_DWORD *)((int)var_1B20 + 0x5c) = v17;
            if (v17 >= a3) {
              goto LABEL_404cc5;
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
            v65 = *(int *)(*(int *)((int)var_1B20 + 0x40) + *(int *)(*(int *)((int)var_1B20 + 0x44) * 4 + (int)&dword_4132f0));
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
              goto LABEL_404cc5;
            }
            v47 = *(_DWORD *)((int)var_1B20 + 0x58);
            if (v47 - *(_DWORD *)((int)var_1B20 + 0x4c) >= a3) {
              goto LABEL_404cc5;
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
              goto LABEL_404c5e;
            }
          }
LABEL_404c5e:
          v73 = v69 - ((int)var_1B20 + 0x710);
          *(__int64 *)((int)var_1B20 + 0x18) = (unsigned __int64)((unsigned int)var_1B20 + 0x3c);
          *(int *)((int)var_1B20 + 0x14) = v73;
          *(int *)((int)var_1B20 + 0x10) = (int)var_1B20 + 0x710;
          v74 = *(int *)(*(int *)((int)var_1B20 + 0x40) + *(int *)(*(int *)((int)var_1B20 + 0x44) * 4 + (int)&dword_4132f0));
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
          goto LABEL_404cc5;
        }
      }
    }
LABEL_404bae:
    error_code = GetLastError();
LABEL_404cc5:
    v39 = *(int *)((int)var_1B20 + 0x60);
LABEL_404ccb:
    if (v17 != 0) {
      v7 = v17 - v39;
      return v7;
    }
    if (error_code == 0) {
      v77 = *(int *)((int)var_1B20 + 0x4c);
      if ((unsigned __int8)(*(_BYTE *)(*(int *)((int)var_1B20 + 0x40) + *(int *)(*(int *)((int)var_1B20 + 0x44) * 4 + (int)&dword_4132f0) + 4) & 0x40) != 0 && *(_BYTE *)v77 == 26) {
        v7 = 0;
        return v7;
      }
      v78 = sub_402a90();
      *(int *)v78 = 28;
      v79 = sub_402a5c();
      *(int *)v79 = 0;
    }
    else {
      *(int *)((int)var_1B20 + 0x1c) = 5;
      if (error_code != 5) {
        *(int *)((int)var_1B20 + 0x1c) = error_code;
        sub_402a6f(error_code);
      }
      else {
        v80 = sub_402a90();
        *(int *)v80 = 9;
        v81 = sub_402a5c();
        *(int *)v81 = 5;
      }
    }
    v7 = -1;
    return v7;
  }
  v82 = sub_402a5c();
  *(int *)v82 = 0;
  v83 = sub_402a90();
  *(int *)v83 = 22;
  sub_401bde();
  return -1;
}


__int64 __cdecl sub_404fdd(int a1, int a2, int a3, int a4)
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
    if (a1 >= 0 && dword_4151e4 > (unsigned int)a1) {
      v1 = a1 >> 5;
      v2 = (a1 & 0x1f) << 6;
      if ((unsigned __int8)(*(_BYTE *)(*(int *)(v1 * 4 + (int)&dword_4132f0) + v2 + 4) & 1) != 0) {
        sub_407520(a1);
        if ((unsigned __int8)(*(_BYTE *)(*(int *)(v1 * 4 + (int)&dword_4132f0) + v2 + 4) & 1) == 0) {
          v3 = sub_402a90();
          *(int *)v3 = 9;
          v4 = sub_402a5c();
          *(int *)v4 = 0;
          v5 = -1;
        }
        else {
          v5 = sub_4050d9(a1, a1, a2, a3, a4);
        }
        sub_4050af(a1);
        return v5;
      }
    }
    v6 = sub_402a5c();
    *(int *)v6 = 0;
    v7 = sub_402a90();
    *(int *)v7 = 9;
    sub_401bde();
  }
  else {
    // never ran
    v8 = sub_402a5c();
    *(int *)v8 = 0;
    v9 = sub_402a90();
    *(int *)v9 = 9;
  }
  return -1;
}


int __cdecl sub_4050af(int a1)
{

  return sub_40769b(a1);
}


__int64 __cdecl sub_4050d9(int a1, int a2, int a3, int a4, int a5)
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
  v1 = sub_407634(a2);
  if (v1 != -1) {
    // never ran
    v2 = SetFilePointerEx(v1, a3, a4,&frame, a5);
    if (v2 != 0) {
      v3 = *(int *)((a2 >> 5) * 4 + (int)&dword_4132f0) + ((a2 & 0x1f) << 6) + 4;
      *(_BYTE *)v3 &= 253;
      return *(__int64 *)&frame;
    }
    error_code = GetLastError();
    sub_402a6f(error_code);
  }
  else {
    // never ran
    v5 = sub_402a90();
    *(int *)v5 = 9;
  }
  return -1;
}


int __cdecl sub_40514c(int a1)
{
  int v1;
  unsigned int v2;

  dword_413c34++;
  v1 = sub_405e8f(4096);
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


void __cdecl sub_405227(int a1)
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
  if (v1 != 0 && v1 != (int)&dword_412d18) {
    // never ran
    v2 = *(int *)(a1 + 120);
    if (v2 != 0 && *(int *)v2 == 0) {
      v3 = *(int *)(a1 + 128);
      if (v3 != 0 && *(int *)v3 == 0) {
        sub_405e0f(v3);
        sub_40784b(*(int *)(a1 + 132));
      }
      v4 = *(int *)(a1 + 124);
      if (v4 != 0 && *(int *)v4 == 0) {
        sub_405e0f(v4);
        sub_407947(*(int *)(a1 + 132));
      }
      sub_405e0f(*(int *)(a1 + 120));
      sub_405e0f(*(int *)(a1 + 132));
    }
  }
  v5 = *(int *)(a1 + 136);
  if (v5 != 0 && *(int *)v5 == 0) {
    // never ran
    sub_405e0f(*(int *)(a1 + 140) - 254);
    sub_405e0f(*(int *)(a1 + 148) - 128);
    sub_405e0f(*(int *)(a1 + 152) - 128);
    sub_405e0f(*(int *)(a1 + 136));
  }
  v6 = *(int *)(a1 + 156);
  if (v6 != (int)&off_412998 && *(int *)(v6 + 176) == 0) {
    // never ran
    sub_4079ae(v6);
    sub_405e0f(*(int *)(a1 + 156));
  }
  v7 = a1 + 28;
  v8 = a1 + 160;
  for (v9 = 6; v9 != 0; v9--) {
    // never ran
    if (*(int *)(v7 - 8) != (int)&byte_412994) {
      v10 = *(int *)v7;
      if (v10 != 0 && *(int *)v10 == 0) {
        sub_405e0f(v10);
        sub_405e0f(*(int *)v8);
      }
    }
    if (*(int *)(v7 - 12) != 0) {
      v11 = *(int *)(v7 - 4);
      if (v11 != 0 && *(int *)v11 == 0) {
        sub_405e0f(v11);
      }
    }
    v7 += 16;
    v8 += 4;
  }
  sub_405e0f(a1);
  return;
}


int __cdecl sub_405381(int a1)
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
    if (*(int *)(v5 - 8) != (int)&byte_412994) {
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


int __cdecl sub_405421(void)
{
  int v1;
  int v2;
  int v3;

  // right only while nothing it calls raises an exception: what it does then is not written
  v1 = sub_403004();
  if ((*(int *)(v1 + 112) & dword_412bb8) == 0 || *(int *)(v1 + 108) == 0) {
    // never ran
    sub_406019(12);
    v2 = sub_4054a1(v1 + 108, dword_412afc);
    sub_405498();
  }
  else {
    // never ran
    v3 = sub_403004();
    v2 = *(int *)(v3 + 108);
  }
  if (v2 != 0) {
    // never ran
    return v2;
  }
  sub_40321b(32);
  return v2;
}


int __cdecl sub_405498(void)
{

  return sub_406183(12);
}


int __cdecl sub_4054a1(int a1, int a2)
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
    sub_405192(a2);
    if (v1 != 0) {
      sub_405381(v1);
      if (*(int *)v1 == 0 && v1 != (int)&byte_412b00) {
        sub_405227(v1);
      }
    }
  }
  return a2;
}


int __cdecl sub_40550a(int a1)
{

  if (a1 == 932) {
    // never ran
    return (int)&byte_40e0a8;
  }
  if (a1 == 936) {
    // never ran
    return (int)&byte_40e0b4;
  }
  if (a1 == 949) {
    // never ran
    return (int)&byte_40e0c0;
  }
  if (a1 == 950) {
    // never ran
    return (int)&byte_40e0cc;
  }
  return 0;
}


__int64 __cdecl sub_4055b2(int a1)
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
  sub_401870(v1, 0, 257);
  *(int *)(a1 + 4) = 0;
  *(int *)(a1 + 8) = 0;
  *(int *)(a1 + 540) = 0;
  *(int *)(a1 + 12) = 0;
  *(int *)(a1 + 16) = 0;
  *(int *)(a1 + 20) = 0;
  v2 = (int)&byte_412670 - a1;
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


int __cdecl sub_405bdc(unsigned __int8 a1, int a2)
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

  sub_401d68(&frame, 0, a2);
  v1 = *(_WORD *)(*(int *)(frame.f_0 + 144) + (unsigned int)a1 * 2);
  if (frame.f_c == 0) {
    // never ran
    return (unsigned __int16)(v1 & 0x8000);
  }
  v2 = frame.f_8 + 112;
  *(int *)v2 &= 0xfffffffdU;
  return (unsigned __int16)(v1 & 0x8000);
}


int __cdecl sub_405c16(int a1)
{

  return sub_405bdc(a1, 0);
}


int __cdecl sub_405c30(unsigned int a1)
{
  unsigned int v1;
  int v2;
  unsigned int v3;
  unsigned int v4;

  if ((a1 & 3) == 0) {
    // never ran
    v1 = a1;
  }
  else {
    // never ran
    v1 = a1;
    while ((v1 & 3) != 0) {
      v2 = (int)v1 + 1;
      if (*(_BYTE *)v1 == 0) {
        return v2 - 1 - a1;
      }
      v1 = v2;
    }
  }
  while (true) {
    // never ran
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


int __cdecl sub_405cbb(void)
{

  return dword_413c54 == (dword_4121e0 | 1);
}


int __cdecl sub_405cd0(int a1, int a2, unsigned int a3, int a4, int a5)
{
  typedef struct {
    int f_0;
    unsigned __int8 unknown_4[4];
    int f_8;
    unsigned __int8 f_c;
  } LocalFrame;
  int v1;
  unsigned __int16 v2;
  int v3;
  int length;
  int error_code;
  int v6;
  int v7;
  int v8;
  int v9;
  int v10;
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
      sub_401d68(&frame, 0,*(int *)((int)auStack_res8 + 0xc));
      v1 = frame.f_0;
      if (*(int *)(v1 + 168) == 0) {
        v2 = *(_WORD *)((int)auStack_res8 + 8);
        if (v2 < 256) {
          if (a2 != 0) {
            if (a3 == 0) {
              goto LABEL_405de0;
            }
            *(_BYTE *)a2 = (unsigned __int8)v2;
          }
          if (a1 == 0) {
            v3 = 0;
            goto LABEL_405d63;
          }
          *(int *)a1 = 1;
          v3 = 0;
          goto LABEL_405d63;
        }
        if (a2 == 0 || a3 == 0) {
          goto LABEL_405d51;
        }
        sub_401870(a2, 0, a3);
        goto LABEL_405d51;
      }
      *(int *)auStack_res8 = 0;
      length = WideCharToMultiByte(*(int *)(v1 + 4), 0,(int)auStack_res8 + 8, 1, a2, a3, 0, auStack_res8);
      if (length != 0) {
        if (*(int *)auStack_res8 != 0) {
          goto LABEL_405d51;
        }
        if (a1 == 0) {
          v3 = 0;
          goto LABEL_405d63;
        }
        *(int *)a1 = length;
        v3 = 0;
        goto LABEL_405d63;
      }
      error_code = GetLastError();
      if (error_code != 122) {
        goto LABEL_405d51;
      }
      if (a2 != 0 && a3 != 0) {
        sub_401870(a2, 0, a3);
      }
LABEL_405de0:
      v6 = sub_402a90();
      *(int *)v6 = 34;
      sub_401bde();
      v3 = 34;
      goto LABEL_405d63;
LABEL_405d51:
      v7 = sub_402a90();
      *(int *)v7 = 42;
      v8 = sub_402a90();
      v3 = *(int *)v8;
LABEL_405d63:
      if (frame.f_c != 0) {
        v9 = frame.f_8 + 112;
        *(int *)v9 &= 0xfffffffdU;
      }
    }
    else {
      v10 = sub_402a90();
      *(int *)v10 = 22;
      sub_401bde();
      v3 = 22;
    }
    return v3;
  }
  if (a1 != 0) {
    // never ran
    *(int *)a1 = 0;
  }
  return 0;
}


int __cdecl sub_405df4(int a1, int a2, int a3, int a4)
{

  return sub_405cd0(a1, a2, a3, a4, 0);
}


int __cdecl sub_405ed6(int a1, int a2)
{
  unsigned int v1;
  int v2;

  v1 = 0;
  while (true) {
    // never ran
    v2 = sub_408160(a1, a2);
    if (v2 != 0 || (a2 == v2 || dword_413c58 == 0)) {
      break;
    }
    sub_404203(v1);
    v1 += 1000;
    if (v1 > (unsigned int)dword_413c58) {
      return v2;
    }
    if (v1 == -1) {
      return v2;
    }
  }
  return v2;
}


__int64 __stdcall sub_405f20(unsigned int a1, unsigned int a2, unsigned int a3, int a4)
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


int __cdecl sub_406421(int a1)
{
  int v1;
  int v2;

  v1 = DecodePointer(dword_413db0);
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


__int64 __cdecl sub_406690(int a1, int a2, int a3, unsigned int a4)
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
      sub_408555(*(int *)v6, a1, 257);
      v7 = sub_408574(*(int *)v6);
      v1 = (int)((unsigned __int64)v7 >> 32);
    }
  }
  return CONCAT44((unsigned int)v1,(unsigned int)a3);
}


int __cdecl sub_406857(int a1, int a2, int a3)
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
        v4 = sub_402a90();
        v5 = 34;
        *(int *)v4 = v5;
        sub_401bde();
        return (unsigned __int8)v5;
      }
    }
    *(_WORD *)a1 = 0;
  }
  v4 = sub_402a90();
  v5 = 22;
  *(int *)v4 = v5;
  sub_401bde();
  return (unsigned __int8)v5;
}


int __cdecl sub_4068c3(int a1, int a2, int a3, int a4)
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
    // never ran
    if (a1 == 0) {
      goto LABEL_406900;
    }
  }
  else {
    // never ran
    if (a1 == 0) {
      if (a2 != a1) {
        goto LABEL_406900;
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
            goto LABEL_40694c;
          }
          a4--;
          if (a4 == 0) {
            goto LABEL_40694c;
          }
        }
LABEL_40694c:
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
        v7 = sub_402a90();
        v8 = 34;
        *(int *)v7 = v8;
        sub_401bde();
        return (unsigned __int8)v8;
      }
      *(_WORD *)(a1 + a2 * 2 - 2) = 0;
      return 80;
    }
    *(_WORD *)a1 = 0;
  }
LABEL_406900:
  v7 = sub_402a90();
  v8 = 22;
  *(int *)v7 = v8;
  sub_401bde();
  return (unsigned __int8)v8;
}


int __cdecl sub_4071b4(int a1)
{
  int v1;

  v1 = IsDebuggerPresent();
  dword_41410c = v1;
  sub_404484();
  sub_404226(a1);
  if (dword_41410c == 0) {
    // never ran
    sub_404484();
  }
  return sub_404211(-0x3ffffbf7);
}


int __cdecl sub_407520(int a1)
{
  int v1;
  int v2;

  // right only while nothing it calls raises an exception: what it does then is not written
  v1 = ((a1 & 0x1f) << 6) + *(int *)((a1 >> 5) * 4 + (int)&dword_4132f0);
  if (*(int *)(v1 + 8) == 0) {
    // never ran
    sub_406019(10);
    if (*(int *)(v1 + 8) == 0) {
      sub_403efb(v1 + 12, 4000, 0);
      v2 = v1 + 8;
      (*(int *)v2)++;
    }
    sub_4075a5();
  }
  EnterCriticalSection(*(int *)((a1 >> 5) * 4 + (int)&dword_4132f0) + ((a1 & 0x1f) << 6) + 12);
  return 1;
}


int __cdecl sub_4075a5(void)
{

  return sub_406183(10);
}


int __cdecl sub_407634(int a1)
{
  int v1;
  int v2;
  int v3;
  int v4;
  int v5;
  int v6;

  if (a1 != -2) {
    // never ran
    if (a1 >= 0 && dword_4151e4 > (unsigned int)a1) {
      v1 = (a1 & 0x1f) << 6;
      v2 = *(int *)((a1 >> 5) * 4 + (int)&dword_4132f0);
      if ((unsigned __int8)(*(_BYTE *)(v2 + v1 + 4) & 1) != 0) {
        return *(int *)(v2 + v1);
      }
    }
    v3 = sub_402a5c();
    *(int *)v3 = 0;
    v4 = sub_402a90();
    *(int *)v4 = 9;
    sub_401bde();
    return -1;
  }
  v5 = sub_402a5c();
  *(int *)v5 = 0;
  v6 = sub_402a90();
  *(int *)v6 = 9;
  return -1;
}


int __cdecl sub_40769b(int a1)
{

  return LeaveCriticalSection(*(int *)((a1 >> 5) * 4 + (int)&dword_4132f0) + ((a1 & 0x1f) << 6) + 12);
}


int __cdecl sub_4076c1(int a1, int a2, unsigned int a3, int a4)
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
      sub_401d68(&frame, 0, a4);
      if (*(int *)(frame.f_0 + 168) != 0) {
        v1 = sub_405bdc((unsigned int)*(_BYTE *)a2,&frame);
        if (v1 != 0) {
          v2 = frame.f_0;
          if (*(int *)(v2 + 116) >= 2) {
            v3 = *(int *)(v2 + 116);
            if ((int)a3 < v3) {
              v4 = a3 < (unsigned int)v3;
              goto LABEL_407763;
            }
            length = MultiByteToWideChar(*(int *)(v2 + 4), 9, a2,*(int *)(v2 + 116), a1,(unsigned int)(a1 != 0));
            v2 = frame.f_0;
            if (length != 0) {
              goto LABEL_40776b;
            }
          }
          v4 = a3 < *(_DWORD *)(v2 + 116);
LABEL_407763:
          if (v4 != 0 || *(_BYTE *)(a2 + 1) == 0) {
            goto LABEL_407793;
          }
LABEL_40776b:
          v6 = *(int *)(v2 + 116);
          goto LABEL_4077a1;
        }
        length2 = MultiByteToWideChar(*(int *)(frame.f_0 + 4), 9, a2, 1, a1,(unsigned int)(a1 != 0));
        if (length2 != 0) {
          v6 = 1;
          goto LABEL_4077a1;
        }
LABEL_407793:
        v8 = sub_402a90();
        *(int *)v8 = 42;
        v6 = -1;
      }
      else {
        if (a1 != 0) {
          *(_WORD *)a1 = *(_BYTE *)a2;
        }
        v6 = 1;
      }
LABEL_4077a1:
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


int __cdecl sub_4077b6(int a1, int a2, int a3)
{

  return sub_4076c1(a1, a2, a3, 0);
}


int __cdecl sub_4077ce(int a1, int a2)
{
  int v1;
  int v2;
  int var_8;
  _BYTE auStack_res4 [4];

  *(int *)auStack_res4 = a2;
  var_8 = a1;
  v1 = dword_412d90;
  if (v1 == -2) {
    // never ran
    sub_40875a();
    v1 = dword_412d90;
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


void __cdecl sub_40784b(int a1)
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
  if (v1 != dword_412d24) {
    // never ran
    sub_405e0f(v1);
  }
  v2 = *(int *)(a1 + 16);
  if (v2 != dword_412d28) {
    // never ran
    sub_405e0f(v2);
  }
  v3 = *(int *)(a1 + 20);
  if (v3 != dword_412d2c) {
    // never ran
    sub_405e0f(v3);
  }
  v4 = *(int *)(a1 + 24);
  if (v4 != dword_412d30) {
    // never ran
    sub_405e0f(v4);
  }
  v5 = *(int *)(a1 + 28);
  if (v5 != dword_412d34) {
    // never ran
    sub_405e0f(v5);
  }
  v6 = *(int *)(a1 + 32);
  if (v6 != dword_412d38) {
    // never ran
    sub_405e0f(v6);
  }
  v7 = *(int *)(a1 + 36);
  if (v7 != dword_412d3c) {
    // never ran
    sub_405e0f(v7);
  }
  v8 = *(int *)(a1 + 56);
  if (v8 != dword_412d50) {
    // never ran
    sub_405e0f(v8);
  }
  v9 = *(int *)(a1 + 60);
  if (v9 != dword_412d54) {
    // never ran
    sub_405e0f(v9);
  }
  v10 = *(int *)(a1 + 64);
  if (v10 != dword_412d58) {
    // never ran
    sub_405e0f(v10);
  }
  v11 = *(int *)(a1 + 68);
  if (v11 != dword_412d5c) {
    // never ran
    sub_405e0f(v11);
  }
  v12 = *(int *)(a1 + 72);
  if (v12 != dword_412d60) {
    // never ran
    sub_405e0f(v12);
  }
  v13 = *(int *)(a1 + 76);
  if (v13 == dword_412d64) {
    // never ran
    return;
  }
  sub_405e0f(v13);
  return;
}


void __cdecl sub_407947(int a1)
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
  if (v1 != dword_412d18) {
    // never ran
    sub_405e0f(v1);
  }
  v2 = *(int *)(a1 + 4);
  if (v2 != dword_412d1c) {
    // never ran
    sub_405e0f(v2);
  }
  v3 = *(int *)(a1 + 8);
  if (v3 != dword_412d20) {
    // never ran
    sub_405e0f(v3);
  }
  v4 = *(int *)(a1 + 48);
  if (v4 != dword_412d48) {
    // never ran
    sub_405e0f(v4);
  }
  v5 = *(int *)(a1 + 52);
  if (v5 == dword_412d4c) {
    // never ran
    return;
  }
  sub_405e0f(v5);
  return;
}


void __cdecl sub_4079ae(int a1)
{

  if (a1 == 0) {
    // never ran
    return;
  }
  sub_405e0f(*(int *)(a1 + 4));
  sub_405e0f(*(int *)(a1 + 8));
  sub_405e0f(*(int *)(a1 + 12));
  sub_405e0f(*(int *)(a1 + 16));
  sub_405e0f(*(int *)(a1 + 20));
  sub_405e0f(*(int *)(a1 + 24));
  sub_405e0f(*(int *)a1);
  sub_405e0f(*(int *)(a1 + 32));
  sub_405e0f(*(int *)(a1 + 36));
  sub_405e0f(*(int *)(a1 + 40));
  sub_405e0f(*(int *)(a1 + 44));
  sub_405e0f(*(int *)(a1 + 48));
  sub_405e0f(*(int *)(a1 + 52));
  sub_405e0f(*(int *)(a1 + 28));
  sub_405e0f(*(int *)(a1 + 56));
  sub_405e0f(*(int *)(a1 + 60));
  sub_405e0f(*(int *)(a1 + 64));
  sub_405e0f(*(int *)(a1 + 68));
  sub_405e0f(*(int *)(a1 + 72));
  sub_405e0f(*(int *)(a1 + 76));
  sub_405e0f(*(int *)(a1 + 80));
  sub_405e0f(*(int *)(a1 + 84));
  sub_405e0f(*(int *)(a1 + 88));
  sub_405e0f(*(int *)(a1 + 92));
  sub_405e0f(*(int *)(a1 + 96));
  sub_405e0f(*(int *)(a1 + 100));
  sub_405e0f(*(int *)(a1 + 104));
  sub_405e0f(*(int *)(a1 + 108));
  sub_405e0f(*(int *)(a1 + 112));
  sub_405e0f(*(int *)(a1 + 116));
  sub_405e0f(*(int *)(a1 + 120));
  sub_405e0f(*(int *)(a1 + 124));
  sub_405e0f(*(int *)(a1 + 128));
  sub_405e0f(*(int *)(a1 + 132));
  sub_405e0f(*(int *)(a1 + 136));
  sub_405e0f(*(int *)(a1 + 140));
  sub_405e0f(*(int *)(a1 + 144));
  sub_405e0f(*(int *)(a1 + 148));
  sub_405e0f(*(int *)(a1 + 152));
  sub_405e0f(*(int *)(a1 + 156));
  sub_405e0f(*(int *)(a1 + 160));
  sub_405e0f(*(int *)(a1 + 164));
  sub_405e0f(*(int *)(a1 + 168));
  sub_405e0f(*(int *)(a1 + 184));
  sub_405e0f(*(int *)(a1 + 188));
  sub_405e0f(*(int *)(a1 + 192));
  sub_405e0f(*(int *)(a1 + 196));
  sub_405e0f(*(int *)(a1 + 200));
  sub_405e0f(*(int *)(a1 + 204));
  sub_405e0f(*(int *)(a1 + 180));
  sub_405e0f(*(int *)(a1 + 212));
  sub_405e0f(*(int *)(a1 + 216));
  sub_405e0f(*(int *)(a1 + 220));
  sub_405e0f(*(int *)(a1 + 224));
  sub_405e0f(*(int *)(a1 + 228));
  sub_405e0f(*(int *)(a1 + 232));
  sub_405e0f(*(int *)(a1 + 208));
  sub_405e0f(*(int *)(a1 + 236));
  sub_405e0f(*(int *)(a1 + 240));
  sub_405e0f(*(int *)(a1 + 244));
  sub_405e0f(*(int *)(a1 + 248));
  sub_405e0f(*(int *)(a1 + 252));
  sub_405e0f(*(int *)(a1 + 256));
  sub_405e0f(*(int *)(a1 + 260));
  sub_405e0f(*(int *)(a1 + 264));
  sub_405e0f(*(int *)(a1 + 268));
  sub_405e0f(*(int *)(a1 + 272));
  sub_405e0f(*(int *)(a1 + 276));
  sub_405e0f(*(int *)(a1 + 280));
  sub_405e0f(*(int *)(a1 + 284));
  sub_405e0f(*(int *)(a1 + 288));
  sub_405e0f(*(int *)(a1 + 292));
  sub_405e0f(*(int *)(a1 + 296));
  sub_405e0f(*(int *)(a1 + 300));
  sub_405e0f(*(int *)(a1 + 304));
  sub_405e0f(*(int *)(a1 + 308));
  sub_405e0f(*(int *)(a1 + 312));
  sub_405e0f(*(int *)(a1 + 316));
  sub_405e0f(*(int *)(a1 + 320));
  sub_405e0f(*(int *)(a1 + 324));
  sub_405e0f(*(int *)(a1 + 328));
  sub_405e0f(*(int *)(a1 + 332));
  sub_405e0f(*(int *)(a1 + 336));
  sub_405e0f(*(int *)(a1 + 340));
  sub_405e0f(*(int *)(a1 + 344));
  sub_405e0f(*(int *)(a1 + 348));
  sub_405e0f(*(int *)(a1 + 352));
  return;
}


int __cdecl sub_408160(int a1, unsigned int a2)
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
    return sub_4080ce(a2);
  }
  if (a2 != 0) {
    // never ran
    while (a2 < 0xffffffe1U) {
      if (a2 == 0) {
        a2 = 1;
      }
      v1 = HeapReAlloc(dword_4132e8, 0, a1, a2);
      if (v1 == 0) {
        if (dword_414120 != 0) {
          v2 = sub_406421(a2);
          if (v2 != 0) {
            continue;
          }
          v3 = sub_402a90();
          error_code = GetLastError();
          v5 = sub_402aa3(error_code);
          *(int *)v3 = v5;
          v1 = 0;
          return v1;
        }
        v6 = sub_402a90();
        error_code2 = GetLastError();
        v8 = sub_402aa3(error_code2);
        *(int *)v6 = v8;
      }
      return v1;
    }
    sub_406421(a2);
    v9 = sub_402a90();
    *(int *)v9 = 12;
    v1 = 0;
    return v1;
  }
  sub_405e0f(a1);
  return 0;
}


int __cdecl sub_408302(int a1)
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
    v4 = sub_4083c6(a1,*(int *)(v3 * 8 + (int)&off_40f3e0), 85);
    if (v4 == 0) {
      return *(int *)(v3 * 8 + (int)&dword_40f3e4);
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


int __cdecl sub_408350(int a1)
{
  int v1;

  if (a1 == 0) {
    // never ran
    return 0;
  }
  v1 = sub_408302(a1);
  if (v1 < 0 || (unsigned int)v1 > 227) {
    // never ran
    return 0;
  }
  return *(int *)(v1 * 8 + (int)&dword_40ecc0);
}


int __cdecl sub_4083c6(int a1, int a2, int a3)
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


void __cdecl sub_408555(int a1, int a2, int a3)
{

  dword_412d88 = a3;
  dword_412d84 = a1;
  dword_412d8c = a2;
  return;
}


__int64 __cdecl sub_408574(int a1)
{

  return (*(code *)a1)();
}


int __cdecl sub_40875a(void)
{
  int file_handle;

  file_handle = CreateFileW(&byte_410d34, 0x40000000, 3, 0, 3, 0, 0);
  dword_412d90 = file_handle;
  return file_handle;
}


__int64 __cdecl sub_40c290(unsigned int a1)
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


__int64 __cdecl sub_40c63b(unsigned int a1)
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


int __cdecl sub_40c6d2(unsigned int a1)
{
  int v1;
  int var_14 [2];

  // right only while nothing it calls raises an exception: what it does then is not written
  var_14[1] = (int)sub_4042f0;
  var_14[0] = __readfsdword(0);
  if (dword_4132ac < 1) {
    // never ran
    return (int)var_14;
  }
  if ((a1 & 0x40) == 0 || dword_4130c8 == 0) {
    // never ran
    v1 = (int)((int)a1 & 0xffffffbfU);
    _mm_setcsr(v1);
    return v1;
  }
  _mm_setcsr(a1);
  return a1;
}

// machine code of PixelPoker.exe: 161 written of 179
//   not written: sub_16f0: a call through an address, with a stack whose size is computed
//   not written: sub_1a77: a function that opens the stack and does not come back after its call
//   not written: sub_3255: a call to a function that is not read: 35796
//   not written: sub_34e7: a function that opens the stack and does not come back after its call
//   not written: sub_6b70: it jumps to an address that is computed
//   not written: sub_c339: a rounding of the floating point numbers that is computed
//   not written: sub_c748 (IsProcessorFeaturePresent): only jumps to the import IsProcessorFeaturePresent
//   not written: code at +0x2bac to +0x2c41: it ran, and no function that is listed here reaches it
//   not written: code at +0x2c84 to +0x2cc5: it ran, and no function that is listed here reaches it
//   not written: code at +0x2cc7 to +0x2d25: it ran, and no function that is listed here reaches it
//   not written: code at +0x2d66 to +0x2d74: it ran, and no function that is listed here reaches it
//   not written: code at +0x449b to +0x44af: it ran, and no function that is listed here reaches it
//   not written: code at +0x44b5 to +0x44cd: it ran, and no function that is listed here reaches it
//   not written: code at +0x44eb to +0x450e: it ran, and no function that is listed here reaches it
//   not written: code at +0x54ec to +0x550a: it ran, and no function that is listed here reaches it
//   not written: code at +0x62e1 to +0x6304: it ran, and no function that is listed here reaches it
//   not written: code at +0x6309 to +0x6310: it ran, and no function that is listed here reaches it
//   not written: code at +0x8bd4 to +0x8beb: it ran, and no function that is listed here reaches it
// other modules where code ran: 0 written of 21
//   not written: 21 modules of Windows: they are not the program: not read
