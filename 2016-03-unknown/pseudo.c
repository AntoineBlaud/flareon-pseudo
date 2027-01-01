#define CloseHandle CloseHandle_of_headers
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
#define GetFileType GetFileType_of_headers
#define GetLastError GetLastError_of_headers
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
#define InitializeCriticalSectionAndSpinCount InitializeCriticalSectionAndSpinCount_of_headers
#define IsDebuggerPresent IsDebuggerPresent_of_headers
#define IsProcessorFeaturePresent IsProcessorFeaturePresent_of_headers
#define IsValidCodePage IsValidCodePage_of_headers
#define LCMapStringW LCMapStringW_of_headers
#define LeaveCriticalSection LeaveCriticalSection_of_headers
#define MultiByteToWideChar MultiByteToWideChar_of_headers
#define OutputDebugStringW OutputDebugStringW_of_headers
#define QueryPerformanceCounter QueryPerformanceCounter_of_headers
#define ReadConsoleW ReadConsoleW_of_headers
#define ReadFile ReadFile_of_headers
#define SetEndOfFile SetEndOfFile_of_headers
#define SetFilePointerEx SetFilePointerEx_of_headers
#define SetLastError SetLastError_of_headers
#define SetStdHandle SetStdHandle_of_headers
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
#undef GetFileType
#undef GetLastError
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
#undef InitializeCriticalSectionAndSpinCount
#undef IsDebuggerPresent
#undef IsProcessorFeaturePresent
#undef IsValidCodePage
#undef LCMapStringW
#undef LeaveCriticalSection
#undef MultiByteToWideChar
#undef OutputDebugStringW
#undef QueryPerformanceCounter
#undef ReadConsoleW
#undef ReadFile
#undef SetEndOfFile
#undef SetFilePointerEx
#undef SetLastError
#undef SetStdHandle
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

static __inline int SBORROW4_of(uint32_t a, uint32_t b) { const uint32_t r = (uint32_t)(a - b); return (int)((uint32_t)(((a ^ b)) & (a ^ r)) >> 31); }
static void UNRECOVERED_here(void) { for (;;) __debugbreak(); }
void *_alloca(size_t);
void *memset(void *, int, size_t);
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
__declspec(dllimport) int __stdcall GetFileType(int);
__declspec(dllimport) int __stdcall GetLastError(void);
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
__declspec(dllimport) int __stdcall InitializeCriticalSectionAndSpinCount(int, int);
__declspec(dllimport) int __stdcall IsDebuggerPresent(void);
__declspec(dllimport) int __stdcall IsProcessorFeaturePresent(int);
__declspec(dllimport) int __stdcall IsValidCodePage(int);
__declspec(dllimport) int __stdcall LCMapStringW(int, int, int, int, int, int);
__declspec(dllimport) int __stdcall LeaveCriticalSection(int);
__declspec(dllimport) int __stdcall MultiByteToWideChar(int, int, int, int, int, int);
__declspec(dllimport) int __stdcall OutputDebugStringW(int);
__declspec(dllimport) int __stdcall QueryPerformanceCounter(int);
__declspec(dllimport) int __stdcall ReadConsoleW(int, int, int, int, int);
__declspec(dllimport) int __stdcall ReadFile(int, int, int, int, int);
__declspec(dllimport) int __stdcall SetEndOfFile(int);
__declspec(dllimport) int __stdcall SetFilePointerEx(int, int, int, int, int);
__declspec(dllimport) int __stdcall SetLastError(int);
__declspec(dllimport) int __stdcall SetStdHandle(int, int);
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
uint64_t sub_402f2e() { for (;;) __debugbreak(); }
uint64_t sub_402fea() { for (;;) __debugbreak(); }
uint64_t sub_403062() { for (;;) __debugbreak(); }
uint64_t sub_403138() { for (;;) __debugbreak(); }
uint64_t sub_40328c() { for (;;) __debugbreak(); }
uint64_t sub_403505() { for (;;) __debugbreak(); }
uint64_t sub_4035e8() { for (;;) __debugbreak(); }
uint64_t sub_40370d() { for (;;) __debugbreak(); }
uint64_t sub_403721() { for (;;) __debugbreak(); }
uint64_t sub_403a18() { for (;;) __debugbreak(); }
uint64_t sub_403bd6() { for (;;) __debugbreak(); }
uint64_t sub_403f33() { for (;;) __debugbreak(); }
uint64_t sub_404354() { for (;;) __debugbreak(); }
uint64_t sub_404660() { for (;;) __debugbreak(); }
uint64_t sub_404d34() { for (;;) __debugbreak(); }
uint64_t sub_405c4a() { for (;;) __debugbreak(); }
uint64_t sub_406549() { for (;;) __debugbreak(); }
uint64_t sub_406793() { for (;;) __debugbreak(); }
uint64_t sub_4067c9() { for (;;) __debugbreak(); }
uint64_t sub_406982() { for (;;) __debugbreak(); }
uint64_t sub_406a9f() { for (;;) __debugbreak(); }
uint64_t sub_406aab() { for (;;) __debugbreak(); }
uint64_t sub_406bd9() { for (;;) __debugbreak(); }
uint64_t sub_4081b9() { for (;;) __debugbreak(); }
uint64_t sub_4081cc() { for (;;) __debugbreak(); }
uint64_t sub_408240() { for (;;) __debugbreak(); }
uint64_t sub_408260() { for (;;) __debugbreak(); }
uint64_t sub_408264() { for (;;) __debugbreak(); }
uint64_t sub_408433() { for (;;) __debugbreak(); }
uint64_t sub_40880e() { for (;;) __debugbreak(); }
uint64_t sub_408989() { for (;;) __debugbreak(); }
uint64_t sub_408dda() { for (;;) __debugbreak(); }
uint64_t sub_409051() { for (;;) __debugbreak(); }
uint64_t sub_40905d() { for (;;) __debugbreak(); }
uint64_t sub_4090e5() { for (;;) __debugbreak(); }
uint64_t sub_40917c() { for (;;) __debugbreak(); }
uint64_t sub_40a018() { for (;;) __debugbreak(); }
uint64_t sub_40a430() { for (;;) __debugbreak(); }
uint64_t sub_40aaf6() { for (;;) __debugbreak(); }
uint64_t sub_40abd1() { for (;;) __debugbreak(); }
uint64_t sub_40ac9f() { for (;;) __debugbreak(); }
uint64_t sub_40af09() { for (;;) __debugbreak(); }
uint64_t sub_40b0c6() { for (;;) __debugbreak(); }
uint64_t sub_40b1ae() { for (;;) __debugbreak(); }
uint64_t sub_40ba41() { for (;;) __debugbreak(); }
uint64_t sub_40c306() { for (;;) __debugbreak(); }
uint64_t sub_40ccb4() { for (;;) __debugbreak(); }
uint64_t sub_40dfbc() { for (;;) __debugbreak(); }
uint64_t sub_40dfdd() { for (;;) __debugbreak(); }
uint64_t sub_40e8a8() { for (;;) __debugbreak(); }
uint64_t sub_40e8b9() { for (;;) __debugbreak(); }
uint64_t sub_40e939() { for (;;) __debugbreak(); }
uint64_t sub_40e951() { for (;;) __debugbreak(); }
uint64_t sub_40e993() { for (;;) __debugbreak(); }
uint64_t sub_40e9a4() { for (;;) __debugbreak(); }
uint64_t sub_40ea18() { for (;;) __debugbreak(); }
uint64_t sub_40fd69() { for (;;) __debugbreak(); }
uint64_t sub_410020() { for (;;) __debugbreak(); }
uint64_t sub_41002d() { for (;;) __debugbreak(); }
uint64_t sub_41004d() { for (;;) __debugbreak(); }
uint64_t sub_410053() { for (;;) __debugbreak(); }
uint64_t sub_410131() { for (;;) __debugbreak(); }
uint64_t sub_41014d() { for (;;) __debugbreak(); }
uint64_t sub_4101dc() { for (;;) __debugbreak(); }
uint64_t sub_41023c() { for (;;) __debugbreak(); }
uint64_t sub_410245() { for (;;) __debugbreak(); }
uint64_t asm_mov() { for (;;) __debugbreak(); }
uint64_t asm_pushfd() { for (;;) __debugbreak(); }

int __cdecl sub_401080();
int __fastcall sub_4010a0();
int __cdecl sub_4027a0();
int __fastcall sub_402d92();
__int64 __fastcall sub_402de5();
void __cdecl sub_402e40();
void __cdecl sub_402e4f();
int __cdecl sub_402e87();
int __cdecl sub_403027();
int __cdecl sub_403065();
int __cdecl sub_40306b();
int __cdecl sub_403123();
int __cdecl sub_4031f3();
int __cdecl sub_40328f();
__int64 __cdecl sub_403780(unsigned int a1, unsigned __int8 a2, unsigned int a3);
int __cdecl sub_40397c();
int __cdecl sub_4039d0();
int __cdecl sub_403a0b();
void __cdecl sub_403a4c();
int __cdecl sub_403b34();
int __cdecl sub_403b6c();
int __cdecl sub_403ba2();
int __cdecl sub_403bc4();
int __cdecl sub_403bcd();
void __cdecl sub_403cf0();
int __cdecl sub_403d05();
int __cdecl sub_404058();
int __cdecl sub_404165();
int __cdecl sub_4041aa();
int __cdecl sub_404214();
void __cdecl sub_404600();
void __cdecl sub_404645();
int __cdecl sub_404952();
int __cdecl sub_404983();
int __cdecl sub_4049cb();
void __cdecl sub_404bd5();
int __cdecl sub_404c06();
int __fastcall sub_404cac();
int __cdecl sub_4058b4(char a1, int a2, int a3);
int __cdecl sub_405ac1();
int __cdecl sub_406641();
int __cdecl sub_406687();
int __cdecl sub_4066eb();
int __cdecl sub_4066f4();
int __cdecl sub_40679c();
int __cdecl sub_4067cf();
int __cdecl sub_406ab7();
int __cdecl sub_406acf();
int __cdecl sub_406b3e();
int __cdecl sub_406bdf();
int __cdecl sub_406be8();
int __cdecl sub_406bf1();
int __cdecl sub_406f2f();
int __fastcall sub_406f38();
int __cdecl sub_406fe6();
int __cdecl sub_407175();
int __cdecl sub_407257();
int __cdecl sub_4072a4();
void __cdecl sub_407340();
int __cdecl sub_407380();
int __cdecl sub_407b9c();
int __cdecl sub_407bd9();
int __cdecl sub_407bf8();
int __cdecl sub_407c1a();
int __cdecl sub_407f13();
int __cdecl sub_407f5a();
int __cdecl sub_407fe2();
int __cdecl sub_408082();
int __cdecl sub_40808b();
int __cdecl sub_4080c4();
__int64 __cdecl sub_4080e0();
int __cdecl sub_408130();
int __cdecl sub_4081f0();
int __cdecl sub_408221();
int __cdecl sub_408274();
int __cdecl sub_408285();
int __cdecl sub_40829f();
int __cdecl sub_4084b0();
int __cdecl sub_408515();
int __cdecl sub_4085e2();
int __cdecl sub_408774();
int __cdecl sub_408811();
int __cdecl sub_40881a();
int __cdecl sub_40898c();
int __cdecl sub_4089c2();
int __cdecl sub_408ca7();
int __cdecl sub_408d03();
int __cdecl sub_409c47();
int __cdecl sub_409cc1();
int __cdecl sub_409d15();
int __cdecl sub_40a06f(unsigned __int8 a1, int a2);
int __cdecl sub_40a0ba();
int __cdecl sub_40a3e5();
int __cdecl sub_40aa74();
int __cdecl sub_40ae1a();
int __cdecl sub_40b0ed();
int __cdecl sub_40b1b4();
int __cdecl sub_40b1dc();
void __cdecl sub_40ba8d();
int __cdecl sub_40bb23();
int __cdecl sub_40bbdd();
int __cdecl sub_40bde1();
int __cdecl sub_40be27();
int __cdecl sub_40bf1f();
void __cdecl sub_40c9a0();
int __cdecl sub_40c9d0();
int __cdecl sub_40cccb();
int __cdecl sub_40ea5a();
int __cdecl sub_40f28f();
int __cdecl sub_401020();
int __cdecl sub_401040();
int __cdecl sub_4010e0();
__int64 __cdecl sub_401100();
int __fastcall sub_401120();
int __fastcall sub_401140();
__int64 __fastcall sub_401230();
int __fastcall sub_401320();
int __fastcall sub_401340();
void __fastcall sub_4013b0();
int __cdecl sub_4014d0();
int __fastcall sub_401500();
__int64 __fastcall sub_401600();
int __cdecl sub_402760();
__int64 __fastcall sub_402cd0();
__int64 __fastcall sub_402cf0();
int __cdecl sub_402d10();
int __fastcall sub_402d60();
int __cdecl sub_402d80();
int __cdecl sub_402f19();
int __cdecl sub_402ff0();
int __cdecl sub_4031de();
int __cdecl sub_4032a2();
int __cdecl sub_403467();
int __cdecl sub_403482();
int __cdecl sub_40350b();
int __cdecl sub_403513();
int __cdecl sub_40357f();
int __cdecl sub_4035ee();
void __cdecl sub_40374a();
int __cdecl sub_403810();
int __cdecl sub_403948();
int __cdecl sub_40395b();
int __cdecl sub_40398f();
int __cdecl sub_4039e5();
void __cdecl sub_403a62();
int __cdecl sub_403a8d();
int __cdecl sub_403b20();
int __cdecl sub_403d19();
int __cdecl sub_403d52();
int __cdecl sub_403d76();
int __cdecl sub_404065();
int __cdecl sub_404090();
int __cdecl sub_4040a0();
int __cdecl sub_40416b();
int __cdecl sub_4041da();
int __cdecl sub_404241();
int __cdecl sub_404357();
int __cdecl sub_404360();
__int64 __cdecl sub_404800();
int __cdecl sub_404a12();
void __cdecl sub_4058fc();
int __cdecl sub_405928();
int __cdecl sub_4059a0();
int __cdecl sub_405ae5();
int __cdecl sub_405b64();
int __cdecl sub_405c50();
int __cdecl sub_405c78();
int __cdecl sub_40649c();
int __cdecl sub_40654f();
int __cdecl sub_406577();
void __cdecl sub_406611();
void __cdecl sub_406c67();
int __cdecl sub_407264();
void __cdecl sub_407360();
int __cdecl sub_4073dd();
void __cdecl sub_407b94();
int __cdecl sub_407bba();
int __fastcall sub_407c48();
int __cdecl sub_407f21();
int __cdecl sub_407f2f();
int __cdecl sub_407f44();
int __cdecl sub_4084db();
__int64 __cdecl sub_408583();
int __cdecl sub_408bb0();
int __cdecl sub_408c3b();
int __cdecl sub_408d1c();
void __cdecl sub_409182();
int __cdecl sub_4091ae(int a1, int a2, int a3, unsigned int a4, int a5, unsigned __int8 a6);
int __cdecl sub_409901();
int __cdecl sub_40991f();
int __cdecl sub_409955();
int __cdecl sub_409a0b();
void __cdecl sub_409c25();
__int64 __cdecl sub_409c44();
void __cdecl sub_409daa();
int __cdecl sub_409f04();
int __cdecl sub_409fa4();
int __cdecl sub_40a01b();
int __cdecl sub_40a024();
int __cdecl sub_40a0a9();
int __cdecl sub_40a209();
int __cdecl sub_40a32d();
__int64 __stdcall sub_40a350();
int __cdecl sub_40aaf9();
int __cdecl sub_40ab02();
int __cdecl sub_40abda();
int __cdecl sub_40aca2();
int __cdecl sub_40acab();
int __cdecl sub_40ad31();
int __cdecl sub_40ad98();
__int64 __cdecl sub_40ae40();
int __cdecl sub_40af12();
__int64 __cdecl sub_40af3c();
int __cdecl sub_40b004();
int __cdecl sub_40b0cc();
int __cdecl sub_40baab();
int __cdecl sub_40baf9();
int __cdecl sub_40bb6f();
int __cdecl sub_40bf5f();
int __cdecl sub_40c115();
int __cdecl sub_40c13f();
int __cdecl sub_40c20c();
void __cdecl sub_40c30f();
void __cdecl sub_40c40b();
void __cdecl sub_40c472();
int __cdecl sub_40c7f2();
int __cdecl sub_40c848();
int __cdecl sub_40c93d();
int __cdecl sub_40c955();
int __cdecl sub_40c9fc();
int __cdecl sub_40ca1b();
int __cdecl sub_40cb12();
__int64 __stdcall sub_40cc80();
__int64 __cdecl sub_40fcc0();
__int64 __cdecl sub_41006b();
int __cdecl sub_410102();

// variables of the program, as they are when it starts: their name says where they are
#pragma pack(push, 1)
struct data_411178 { // next to each other, as in the program
  unsigned __int8 byte_411178[16];
  unsigned __int8 byte_411188[132];
  void *off_41120c[2]; // its end is not proven
  unsigned __int8 more_411214[44];
  int dword_411240[45];
  void *unnamed_4112f4[1];
  unsigned __int8 byte_4112f8[96];
  unsigned __int8 byte_411358[88]; // its end is not proven
  unsigned __int8 byte_4113b0[88];
  unsigned __int8 byte_411408[72]; // its end is not proven
  unsigned __int8 byte_411450[88];
  unsigned __int8 byte_4114a8[96];
  unsigned __int8 byte_411508[72]; // its end is not proven
  unsigned __int8 byte_411550[88];
  unsigned __int8 byte_4115a8[112];
  unsigned __int8 byte_411618[80];
  unsigned __int8 byte_411668[112];
  unsigned __int8 byte_4116d8[112];
  unsigned __int8 byte_411748[76];
  unsigned __int8 byte_411794[68];
  unsigned __int8 byte_4117d8[16]; // its end is not proven
  void *more_4117e8[1];
  unsigned __int8 more_4117ec[180];
  unsigned __int8 byte_4118a0[104];
  unsigned __int8 byte_411908[16];
  void *more_411918[1];
  unsigned __int8 more_41191c[476];
  unsigned __int8 byte_411af8[104]; // its end is not proven
  unsigned __int8 byte_411b60[4]; // its end is not proven
  void *more_411b64[1];
  unsigned __int8 more_411b68[24];
  unsigned __int8 byte_411b80[28];
  unsigned __int8 byte_411b9c[28];
  unsigned __int8 byte_411bb8[8]; // its end is not proven
  unsigned __int8 byte_411bc0[32]; // its end is not proven
  unsigned __int8 byte_411be0[52];
  unsigned __int8 byte_411c14[48];
  unsigned __int8 byte_411c44[8];
  unsigned __int8 byte_411c4c[88];
  unsigned __int8 byte_411ca4[8];
  unsigned __int8 byte_411cac[12];
  unsigned __int8 byte_411cb8[20];
  unsigned __int8 byte_411ccc[140];
  unsigned __int8 byte_411d58[160];
  unsigned __int8 byte_411df8[736];
  void *more_4120d8[4];
  unsigned __int8 byte_4120e8[12];
  unsigned __int8 byte_4120f4[12]; // its end is not proven
  unsigned __int8 byte_412100[12];
  unsigned __int8 byte_41210c[244]; // its end is not proven
};
extern struct data_411178 data_411178;
#define byte_411178 data_411178.byte_411178
#define byte_411188 data_411178.byte_411188
#define off_41120c data_411178.off_41120c
#define dword_411240 data_411178.dword_411240
#define byte_4112f8 data_411178.byte_4112f8
#define byte_411358 data_411178.byte_411358
#define byte_4113b0 data_411178.byte_4113b0
#define byte_411408 data_411178.byte_411408
#define byte_411450 data_411178.byte_411450
#define byte_4114a8 data_411178.byte_4114a8
#define byte_411508 data_411178.byte_411508
#define byte_411550 data_411178.byte_411550
#define byte_4115a8 data_411178.byte_4115a8
#define byte_411618 data_411178.byte_411618
#define byte_411668 data_411178.byte_411668
#define byte_4116d8 data_411178.byte_4116d8
#define byte_411748 data_411178.byte_411748
#define byte_411794 data_411178.byte_411794
#define byte_4117d8 data_411178.byte_4117d8
#define byte_4118a0 data_411178.byte_4118a0
#define byte_411908 data_411178.byte_411908
#define byte_411af8 data_411178.byte_411af8
#define byte_411b60 data_411178.byte_411b60
#define byte_411b80 data_411178.byte_411b80
#define byte_411b9c data_411178.byte_411b9c
#define byte_411bb8 data_411178.byte_411bb8
#define byte_411bc0 data_411178.byte_411bc0
#define byte_411be0 data_411178.byte_411be0
#define byte_411c14 data_411178.byte_411c14
#define byte_411c44 data_411178.byte_411c44
#define byte_411c4c data_411178.byte_411c4c
#define byte_411ca4 data_411178.byte_411ca4
#define byte_411cac data_411178.byte_411cac
#define byte_411cb8 data_411178.byte_411cb8
#define byte_411ccc data_411178.byte_411ccc
#define byte_411d58 data_411178.byte_411d58
#define byte_411df8 data_411178.byte_411df8
#define byte_4120e8 data_411178.byte_4120e8
#define byte_4120f4 data_411178.byte_4120f4
#define byte_412100 data_411178.byte_412100
#define byte_41210c data_411178.byte_41210c
#define unk_411244 (*(void * (*)[45])((char *)&data_411178 + 204))
struct data_412328 { // next to each other, as in the program
  unsigned __int8 byte_412328[8]; // its end is not proven
  unsigned __int8 byte_412330[8];
  unsigned __int8 byte_412338[8]; // its end is not proven
  unsigned __int8 byte_412340[8];
  unsigned __int8 byte_412348[8]; // its end is not proven
  unsigned __int8 byte_412350[8];
  unsigned __int8 byte_412358[8]; // its end is not proven
  unsigned __int8 byte_412360[16]; // its end is not proven
  unsigned __int8 byte_412370[16]; // its end is not proven
  unsigned __int8 byte_412380[16]; // its end is not proven
  unsigned __int8 byte_412390[20];
  unsigned __int8 byte_4123a4[20];
  unsigned __int8 byte_4123b8[16];
  unsigned __int8 byte_4123c8[20];
  unsigned __int8 byte_4123dc[8];
  unsigned __int8 byte_4123e4[8];
  unsigned __int8 byte_4123ec[8];
  unsigned __int8 byte_4123f4[8];
  unsigned __int8 byte_4123fc[8];
  unsigned __int8 byte_412404[8];
  unsigned __int8 byte_41240c[8];
  unsigned __int8 byte_412414[8];
  unsigned __int8 byte_41241c[8];
  unsigned __int8 byte_412424[8];
  unsigned __int8 byte_41242c[8];
  unsigned __int8 byte_412434[8];
  unsigned __int8 byte_41243c[16];
  unsigned __int8 byte_41244c[20]; // its end is not proven
  unsigned __int8 byte_412460[12];
  unsigned __int8 byte_41246c[12];
  unsigned __int8 byte_412478[12];
  unsigned __int8 byte_412484[12]; // its end is not proven
  unsigned __int8 byte_412490[16]; // its end is not proven
  unsigned __int8 byte_4124a0[20];
  unsigned __int8 byte_4124b4[16];
  unsigned __int8 byte_4124c4[20];
  unsigned __int8 byte_4124d8[20];
  unsigned __int8 byte_4124ec[8];
  unsigned __int8 byte_4124f4[8];
  unsigned __int8 byte_4124fc[20]; // its end is not proven
  unsigned __int8 byte_412510[40];
  unsigned __int8 byte_412538[20];
  unsigned __int8 byte_41254c[12]; // its end is not proven
  void *more_412558[99];
  unsigned __int8 more_4126e4[12];
};
extern struct data_412328 data_412328;
#define byte_412328 data_412328.byte_412328
#define byte_412330 data_412328.byte_412330
#define byte_412338 data_412328.byte_412338
#define byte_412340 data_412328.byte_412340
#define byte_412348 data_412328.byte_412348
#define byte_412350 data_412328.byte_412350
#define byte_412358 data_412328.byte_412358
#define byte_412360 data_412328.byte_412360
#define byte_412370 data_412328.byte_412370
#define byte_412380 data_412328.byte_412380
#define byte_412390 data_412328.byte_412390
#define byte_4123a4 data_412328.byte_4123a4
#define byte_4123b8 data_412328.byte_4123b8
#define byte_4123c8 data_412328.byte_4123c8
#define byte_4123dc data_412328.byte_4123dc
#define byte_4123e4 data_412328.byte_4123e4
#define byte_4123ec data_412328.byte_4123ec
#define byte_4123f4 data_412328.byte_4123f4
#define byte_4123fc data_412328.byte_4123fc
#define byte_412404 data_412328.byte_412404
#define byte_41240c data_412328.byte_41240c
#define byte_412414 data_412328.byte_412414
#define byte_41241c data_412328.byte_41241c
#define byte_412424 data_412328.byte_412424
#define byte_41242c data_412328.byte_41242c
#define byte_412434 data_412328.byte_412434
#define byte_41243c data_412328.byte_41243c
#define byte_41244c data_412328.byte_41244c
#define byte_412460 data_412328.byte_412460
#define byte_41246c data_412328.byte_41246c
#define byte_412478 data_412328.byte_412478
#define byte_412484 data_412328.byte_412484
#define byte_412490 data_412328.byte_412490
#define byte_4124a0 data_412328.byte_4124a0
#define byte_4124b4 data_412328.byte_4124b4
#define byte_4124c4 data_412328.byte_4124c4
#define byte_4124d8 data_412328.byte_4124d8
#define byte_4124ec data_412328.byte_4124ec
#define byte_4124f4 data_412328.byte_4124f4
#define byte_4124fc data_412328.byte_4124fc
#define byte_412510 data_412328.byte_412510
#define byte_412538 data_412328.byte_412538
#define byte_41254c data_412328.byte_41254c
struct data_412776 { // next to each other, as in the program
  unsigned __int8 byte_412776[10]; // its end is not proven
  unsigned __int8 unnamed_412780[8];
  unsigned __int8 byte_412788[8]; // its end is not proven
  unsigned __int8 unnamed_412790[4];
  unsigned __int8 byte_412794[12]; // its end is not proven
};
extern struct data_412776 data_412776;
#define byte_412776 data_412776.byte_412776
#define byte_412788 data_412776.byte_412788
#define byte_412794 data_412776.byte_412794
struct data_4127b4 { // next to each other, as in the program
  unsigned __int8 byte_4127b4[12]; // its end is not proven
  unsigned __int8 byte_4127c0[4];
  unsigned __int8 byte_4127c4[4];
  unsigned __int8 byte_4127c8[8]; // its end is not proven
  unsigned __int8 byte_4127d0[4];
  unsigned __int8 byte_4127d4[4];
  unsigned __int8 byte_4127d8[8]; // its end is not proven
  unsigned __int8 byte_4127e0[8];
  unsigned __int8 byte_4127e8[8]; // its end is not proven
  unsigned __int8 byte_4127f0[4];
  unsigned __int8 byte_4127f4[4];
  unsigned __int8 byte_4127f8[8]; // its end is not proven
};
extern struct data_4127b4 data_4127b4;
#define byte_4127b4 data_4127b4.byte_4127b4
#define byte_4127c0 data_4127b4.byte_4127c0
#define byte_4127c4 data_4127b4.byte_4127c4
#define byte_4127c8 data_4127b4.byte_4127c8
#define byte_4127d0 data_4127b4.byte_4127d0
#define byte_4127d4 data_4127b4.byte_4127d4
#define byte_4127d8 data_4127b4.byte_4127d8
#define byte_4127e0 data_4127b4.byte_4127e0
#define byte_4127e8 data_4127b4.byte_4127e8
#define byte_4127f0 data_4127b4.byte_4127f0
#define byte_4127f4 data_4127b4.byte_4127f4
#define byte_4127f8 data_4127b4.byte_4127f8
struct data_412ca8 { // next to each other, as in the program
  int dword_412ca8[456];
  void *off_4133c8[1]; // its end is not proven
  int dword_4133cc[457]; // its end is not proven
  unsigned __int8 byte_413af0[8];
  unsigned __int8 byte_413af8[8]; // its end is not proven
  unsigned __int8 byte_413b00[16]; // its end is not proven
  unsigned __int8 byte_413b10[8];
  unsigned __int8 byte_413b18[8]; // its end is not proven
  unsigned __int8 byte_413b20[8];
  unsigned __int8 byte_413b28[8]; // its end is not proven
  unsigned __int8 byte_413b30[8];
  unsigned __int8 byte_413b38[8]; // its end is not proven
  unsigned __int8 byte_413b40[8];
  unsigned __int8 byte_413b48[8]; // its end is not proven
  unsigned __int8 byte_413b50[8];
  unsigned __int8 byte_413b58[8]; // its end is not proven
  unsigned __int8 byte_413b60[8];
  unsigned __int8 byte_413b68[8]; // its end is not proven
  unsigned __int8 byte_413b70[8];
  unsigned __int8 byte_413b78[8]; // its end is not proven
  unsigned __int8 byte_413b80[8];
  unsigned __int8 byte_413b88[8]; // its end is not proven
  unsigned __int8 byte_413b90[8];
  unsigned __int8 byte_413b98[8]; // its end is not proven
  unsigned __int8 byte_413ba0[8];
  unsigned __int8 byte_413ba8[8]; // its end is not proven
  unsigned __int8 byte_413bb0[8];
  unsigned __int8 byte_413bb8[8]; // its end is not proven
  unsigned __int8 byte_413bc0[8];
  unsigned __int8 byte_413bc8[8]; // its end is not proven
  unsigned __int8 byte_413bd0[8];
  unsigned __int8 byte_413bd8[8]; // its end is not proven
  unsigned __int8 byte_413be0[8];
  unsigned __int8 byte_413be8[8]; // its end is not proven
  unsigned __int8 byte_413bf0[8];
  unsigned __int8 byte_413bf8[8]; // its end is not proven
  unsigned __int8 byte_413c00[8];
  unsigned __int8 byte_413c08[8]; // its end is not proven
  unsigned __int8 byte_413c10[8];
  unsigned __int8 byte_413c18[8]; // its end is not proven
  unsigned __int8 byte_413c20[8];
  unsigned __int8 byte_413c28[8]; // its end is not proven
  unsigned __int8 byte_413c30[8];
  unsigned __int8 byte_413c38[8]; // its end is not proven
  unsigned __int8 byte_413c40[8];
  unsigned __int8 byte_413c48[8]; // its end is not proven
  unsigned __int8 byte_413c50[8];
  unsigned __int8 byte_413c58[8]; // its end is not proven
  unsigned __int8 byte_413c60[8];
  unsigned __int8 byte_413c68[8]; // its end is not proven
  unsigned __int8 byte_413c70[8];
  unsigned __int8 byte_413c78[8]; // its end is not proven
  unsigned __int8 byte_413c80[8];
  unsigned __int8 byte_413c88[8]; // its end is not proven
  unsigned __int8 byte_413c90[8];
  unsigned __int8 byte_413c98[8]; // its end is not proven
  unsigned __int8 byte_413ca0[8];
  unsigned __int8 byte_413ca8[8]; // its end is not proven
  unsigned __int8 byte_413cb0[8];
  unsigned __int8 byte_413cb8[8]; // its end is not proven
  unsigned __int8 byte_413cc0[8];
  unsigned __int8 byte_413cc8[8]; // its end is not proven
  unsigned __int8 byte_413cd0[8];
  unsigned __int8 byte_413cd8[8]; // its end is not proven
  unsigned __int8 byte_413ce0[8];
  unsigned __int8 byte_413ce8[8]; // its end is not proven
  unsigned __int8 byte_413cf0[8];
  unsigned __int8 byte_413cf8[8]; // its end is not proven
  unsigned __int8 byte_413d00[16]; // its end is not proven
  unsigned __int8 byte_413d10[12];
  unsigned __int8 byte_413d1c[12];
  unsigned __int8 byte_413d28[12];
  unsigned __int8 byte_413d34[12]; // its end is not proven
  unsigned __int8 byte_413d40[12];
  unsigned __int8 byte_413d4c[12];
  unsigned __int8 byte_413d58[12];
  unsigned __int8 byte_413d64[12]; // its end is not proven
  unsigned __int8 byte_413d70[12];
  unsigned __int8 byte_413d7c[12];
  unsigned __int8 byte_413d88[12];
  unsigned __int8 byte_413d94[12]; // its end is not proven
  unsigned __int8 byte_413da0[12];
  unsigned __int8 byte_413dac[12];
  unsigned __int8 byte_413db8[12];
  unsigned __int8 byte_413dc4[12]; // its end is not proven
  unsigned __int8 byte_413dd0[12];
  unsigned __int8 byte_413ddc[12];
  unsigned __int8 byte_413de8[12];
  unsigned __int8 byte_413df4[12]; // its end is not proven
  unsigned __int8 byte_413e00[4];
  void *more_413e04[1];
  unsigned __int8 more_413e08[4];
  unsigned __int8 byte_413e0c[12];
  unsigned __int8 byte_413e18[12];
  unsigned __int8 byte_413e24[12]; // its end is not proven
  unsigned __int8 byte_413e30[12];
  unsigned __int8 byte_413e3c[12];
  unsigned __int8 byte_413e48[12];
  unsigned __int8 byte_413e54[12]; // its end is not proven
  unsigned __int8 byte_413e60[12];
  unsigned __int8 byte_413e6c[12];
  unsigned __int8 byte_413e78[12];
  unsigned __int8 byte_413e84[12]; // its end is not proven
  unsigned __int8 byte_413e90[12];
  unsigned __int8 byte_413e9c[12];
  unsigned __int8 byte_413ea8[4];
  void *more_413eac[1];
  unsigned __int8 more_413eb0[4];
  unsigned __int8 byte_413eb4[4];
  void *more_413eb8[1];
  unsigned __int8 more_413ebc[16];
  unsigned __int8 byte_413ecc[12];
  unsigned __int8 byte_413ed8[12];
  unsigned __int8 byte_413ee4[12]; // its end is not proven
  unsigned __int8 byte_413ef0[12];
  unsigned __int8 byte_413efc[12];
  unsigned __int8 byte_413f08[12];
  unsigned __int8 byte_413f14[12]; // its end is not proven
  unsigned __int8 byte_413f20[12];
  unsigned __int8 byte_413f2c[12];
  unsigned __int8 byte_413f38[12];
  unsigned __int8 byte_413f44[12]; // its end is not proven
  unsigned __int8 byte_413f50[12];
  unsigned __int8 byte_413f5c[12];
  unsigned __int8 byte_413f68[12];
  unsigned __int8 byte_413f74[12]; // its end is not proven
  unsigned __int8 byte_413f80[24];
  unsigned __int8 byte_413f98[12];
  unsigned __int8 byte_413fa4[12]; // its end is not proven
  unsigned __int8 byte_413fb0[12];
  unsigned __int8 byte_413fbc[12];
  unsigned __int8 byte_413fc8[12];
  unsigned __int8 byte_413fd4[12]; // its end is not proven
  unsigned __int8 byte_413fe0[12];
  unsigned __int8 byte_413fec[12];
  unsigned __int8 byte_413ff8[12];
  unsigned __int8 byte_414004[12]; // its end is not proven
  unsigned __int8 byte_414010[12];
  unsigned __int8 byte_41401c[12];
  unsigned __int8 byte_414028[12];
  unsigned __int8 byte_414034[16];
  unsigned __int8 byte_414044[16];
  unsigned __int8 byte_414054[16];
  unsigned __int8 byte_414064[16];
  unsigned __int8 byte_414074[12]; // its end is not proven
  unsigned __int8 byte_414080[12];
  unsigned __int8 byte_41408c[12];
  unsigned __int8 byte_414098[12];
  unsigned __int8 byte_4140a4[12]; // its end is not proven
  unsigned __int8 byte_4140b0[12];
  unsigned __int8 byte_4140bc[12];
  unsigned __int8 byte_4140c8[12];
  unsigned __int8 byte_4140d4[12]; // its end is not proven
  unsigned __int8 byte_4140e0[12];
  unsigned __int8 byte_4140ec[12];
  unsigned __int8 byte_4140f8[24]; // its end is not proven
  unsigned __int8 byte_414110[12];
  unsigned __int8 byte_41411c[4];
  void *more_414120[1];
  unsigned __int8 more_414124[16];
  unsigned __int8 byte_414134[12]; // its end is not proven
  unsigned __int8 byte_414140[12];
  unsigned __int8 byte_41414c[24];
  unsigned __int8 byte_414164[16];
  unsigned __int8 byte_414174[12]; // its end is not proven
  unsigned __int8 byte_414180[12];
  unsigned __int8 byte_41418c[4];
  void *more_414190[1];
  unsigned __int8 more_414194[4];
  unsigned __int8 byte_414198[4];
  void *more_41419c[1];
  unsigned __int8 more_4141a0[4];
  unsigned __int8 byte_4141a4[12]; // its end is not proven
  unsigned __int8 byte_4141b0[12];
  unsigned __int8 byte_4141bc[24];
  unsigned __int8 byte_4141d4[12]; // its end is not proven
  unsigned __int8 byte_4141e0[16]; // its end is not proven
  unsigned __int8 byte_4141f0[12];
  unsigned __int8 byte_4141fc[12];
  unsigned __int8 byte_414208[12];
  unsigned __int8 byte_414214[12]; // its end is not proven
  unsigned __int8 byte_414220[12];
  unsigned __int8 byte_41422c[12];
  unsigned __int8 byte_414238[12];
  unsigned __int8 byte_414244[16];
  unsigned __int8 byte_414254[12]; // its end is not proven
  unsigned __int8 byte_414260[12];
  unsigned __int8 byte_41426c[12];
  unsigned __int8 byte_414278[12];
  unsigned __int8 byte_414284[12]; // its end is not proven
  unsigned __int8 byte_414290[12];
  unsigned __int8 byte_41429c[24];
  unsigned __int8 byte_4142b4[16];
  unsigned __int8 byte_4142c4[12]; // its end is not proven
  unsigned __int8 byte_4142d0[12];
  unsigned __int8 byte_4142dc[12];
  unsigned __int8 byte_4142e8[12];
  unsigned __int8 byte_4142f4[24];
  unsigned __int8 byte_41430c[16];
  unsigned __int8 byte_41431c[12];
  unsigned __int8 byte_414328[12];
  unsigned __int8 byte_414334[12]; // its end is not proven
  unsigned __int8 byte_414340[24];
  unsigned __int8 byte_414358[16];
  unsigned __int8 byte_414368[12];
  unsigned __int8 byte_414374[12]; // its end is not proven
  unsigned __int8 byte_414380[12];
  unsigned __int8 byte_41438c[16];
  unsigned __int8 byte_41439c[12];
  unsigned __int8 byte_4143a8[12];
  unsigned __int8 byte_4143b4[12]; // its end is not proven
  unsigned __int8 byte_4143c0[16]; // its end is not proven
  unsigned __int8 byte_4143d0[12];
  unsigned __int8 byte_4143dc[12];
  unsigned __int8 byte_4143e8[12];
  unsigned __int8 byte_4143f4[12]; // its end is not proven
  unsigned __int8 byte_414400[12];
  unsigned __int8 byte_41440c[4];
  void *more_414410[1];
  unsigned __int8 more_414414[4];
  unsigned __int8 byte_414418[12];
  unsigned __int8 byte_414424[12]; // its end is not proven
  unsigned __int8 byte_414430[12];
  unsigned __int8 byte_41443c[12];
  unsigned __int8 byte_414448[12];
  unsigned __int8 byte_414454[12]; // its end is not proven
  unsigned __int8 byte_414460[4];
  void *more_414464[1];
  unsigned __int8 more_414468[4];
  unsigned __int8 byte_41446c[12];
  unsigned __int8 byte_414478[12];
  unsigned __int8 byte_414484[12]; // its end is not proven
  unsigned __int8 byte_414490[12];
  unsigned __int8 byte_41449c[12];
  unsigned __int8 byte_4144a8[12];
  unsigned __int8 byte_4144b4[12]; // its end is not proven
  unsigned __int8 byte_4144c0[12];
  unsigned __int8 byte_4144cc[12];
  unsigned __int8 byte_4144d8[16];
  unsigned __int8 byte_4144e8[8]; // its end is not proven
  unsigned __int8 byte_4144f0[12];
  unsigned __int8 byte_4144fc[12];
  unsigned __int8 byte_414508[12];
  unsigned __int8 byte_414514[12]; // its end is not proven
  unsigned __int8 byte_414520[12];
  unsigned __int8 byte_41452c[12];
  unsigned __int8 byte_414538[12];
  unsigned __int8 byte_414544[12]; // its end is not proven
  unsigned __int8 byte_414550[12];
  unsigned __int8 byte_41455c[12];
  unsigned __int8 byte_414568[12];
  unsigned __int8 byte_414574[12]; // its end is not proven
  unsigned __int8 byte_414580[12];
  unsigned __int8 byte_41458c[12];
  unsigned __int8 byte_414598[12];
  unsigned __int8 byte_4145a4[12]; // its end is not proven
  unsigned __int8 byte_4145b0[12];
  unsigned __int8 byte_4145bc[24];
  unsigned __int8 byte_4145d4[24];
  unsigned __int8 byte_4145ec[12];
  unsigned __int8 byte_4145f8[12];
  unsigned __int8 byte_414604[12]; // its end is not proven
  unsigned __int8 byte_414610[24];
  unsigned __int8 byte_414628[12];
  unsigned __int8 byte_414634[12]; // its end is not proven
  unsigned __int8 byte_414640[12];
  unsigned __int8 byte_41464c[12];
  unsigned __int8 byte_414658[12];
  unsigned __int8 byte_414664[12]; // its end is not proven
  unsigned __int8 byte_414670[12];
  unsigned __int8 byte_41467c[12];
  unsigned __int8 byte_414688[12];
  unsigned __int8 byte_414694[16];
  unsigned __int8 byte_4146a4[12]; // its end is not proven
  unsigned __int8 byte_4146b0[12];
  unsigned __int8 byte_4146bc[12];
  unsigned __int8 byte_4146c8[12];
  unsigned __int8 byte_4146d4[12]; // its end is not proven
  unsigned __int8 byte_4146e0[12];
  unsigned __int8 byte_4146ec[12];
  unsigned __int8 byte_4146f8[12];
  unsigned __int8 byte_414704[12]; // its end is not proven
  unsigned __int8 byte_414710[12];
  unsigned __int8 byte_41471c[12];
  unsigned __int8 byte_414728[12];
  unsigned __int8 byte_414734[12]; // its end is not proven
  unsigned __int8 byte_414740[12];
  unsigned __int8 byte_41474c[12];
  unsigned __int8 byte_414758[12];
  unsigned __int8 byte_414764[12]; // its end is not proven
  unsigned __int8 byte_414770[12];
  unsigned __int8 byte_41477c[12];
  unsigned __int8 byte_414788[12];
  unsigned __int8 byte_414794[12]; // its end is not proven
  unsigned __int8 byte_4147a0[12];
  unsigned __int8 byte_4147ac[12];
  unsigned __int8 byte_4147b8[12];
  unsigned __int8 byte_4147c4[12]; // its end is not proven
  unsigned __int8 byte_4147d0[12];
  unsigned __int8 byte_4147dc[12];
  unsigned __int8 byte_4147e8[12];
  unsigned __int8 byte_4147f4[12]; // its end is not proven
  unsigned __int8 byte_414800[12];
  unsigned __int8 byte_41480c[12];
  unsigned __int8 byte_414818[12];
  unsigned __int8 byte_414824[12]; // its end is not proven
  unsigned __int8 byte_414830[12];
  unsigned __int8 byte_41483c[12];
  unsigned __int8 byte_414848[12];
  unsigned __int8 byte_414854[12]; // its end is not proven
  unsigned __int8 byte_414860[12];
  unsigned __int8 byte_41486c[12];
  unsigned __int8 byte_414878[12];
  unsigned __int8 byte_414884[12]; // its end is not proven
  unsigned __int8 byte_414890[12];
  unsigned __int8 byte_41489c[12];
  unsigned __int8 byte_4148a8[12];
  unsigned __int8 byte_4148b4[12]; // its end is not proven
  unsigned __int8 byte_4148c0[12];
  unsigned __int8 byte_4148cc[12];
  unsigned __int8 byte_4148d8[12];
  unsigned __int8 byte_4148e4[12]; // its end is not proven
  unsigned __int8 byte_4148f0[12];
  unsigned __int8 byte_4148fc[12];
  unsigned __int8 byte_414908[12];
  unsigned __int8 byte_414914[12]; // its end is not proven
  unsigned __int8 byte_414920[12];
  unsigned __int8 byte_41492c[12];
  unsigned __int8 byte_414938[12];
  unsigned __int8 byte_414944[12]; // its end is not proven
  unsigned __int8 byte_414950[12];
  unsigned __int8 byte_41495c[12];
  unsigned __int8 byte_414968[12];
  unsigned __int8 byte_414974[16];
  unsigned __int8 byte_414984[12]; // its end is not proven
  unsigned __int8 byte_414990[12];
  unsigned __int8 byte_41499c[12];
  unsigned __int8 byte_4149a8[12];
  unsigned __int8 byte_4149b4[12]; // its end is not proven
  unsigned __int8 byte_4149c0[12];
  unsigned __int8 byte_4149cc[12];
  unsigned __int8 byte_4149d8[12];
  unsigned __int8 byte_4149e4[12]; // its end is not proven
  unsigned __int8 byte_4149f0[12];
  unsigned __int8 byte_4149fc[12];
  unsigned __int8 byte_414a08[12];
  unsigned __int8 byte_414a14[12]; // its end is not proven
  unsigned __int8 byte_414a20[12];
  unsigned __int8 byte_414a2c[12];
  unsigned __int8 byte_414a38[12];
  unsigned __int8 byte_414a44[12]; // its end is not proven
  unsigned __int8 byte_414a50[12];
  unsigned __int8 byte_414a5c[12];
  unsigned __int8 byte_414a68[12];
  unsigned __int8 byte_414a74[12]; // its end is not proven
  unsigned __int8 byte_414a80[16]; // its end is not proven
  unsigned __int8 byte_414a90[16]; // its end is not proven
  unsigned __int8 byte_414aa0[16]; // its end is not proven
  unsigned __int8 byte_414ab0[12];
  unsigned __int8 byte_414abc[12];
  unsigned __int8 byte_414ac8[12];
  unsigned __int8 byte_414ad4[12]; // its end is not proven
  unsigned __int8 byte_414ae0[12];
  unsigned __int8 byte_414aec[12];
  unsigned __int8 byte_414af8[12];
  unsigned __int8 byte_414b04[12]; // its end is not proven
  unsigned __int8 byte_414b10[16]; // its end is not proven
  unsigned __int8 byte_414b20[16]; // its end is not proven
  unsigned __int8 byte_414b30[16]; // its end is not proven
  unsigned __int8 byte_414b40[16]; // its end is not proven
  unsigned __int8 byte_414b50[16]; // its end is not proven
  unsigned __int8 byte_414b60[16]; // its end is not proven
  unsigned __int8 byte_414b70[12];
  unsigned __int8 byte_414b7c[24];
  unsigned __int8 byte_414b94[24];
  unsigned __int8 byte_414bac[24];
  unsigned __int8 byte_414bc4[24];
  unsigned __int8 byte_414bdc[12];
  unsigned __int8 byte_414be8[12];
  unsigned __int8 byte_414bf4[12]; // its end is not proven
  unsigned __int8 byte_414c00[16]; // its end is not proven
  unsigned __int8 byte_414c10[12];
  unsigned __int8 byte_414c1c[12];
  unsigned __int8 byte_414c28[12];
  unsigned __int8 byte_414c34[12]; // its end is not proven
  unsigned __int8 byte_414c40[12];
  unsigned __int8 byte_414c4c[12];
  unsigned __int8 byte_414c58[12];
  unsigned __int8 byte_414c64[12]; // its end is not proven
  unsigned __int8 byte_414c70[24];
  unsigned __int8 byte_414c88[24]; // its end is not proven
  unsigned __int8 byte_414ca0[12];
  unsigned __int8 byte_414cac[12];
  unsigned __int8 byte_414cb8[16];
  unsigned __int8 byte_414cc8[16];
  unsigned __int8 byte_414cd8[12];
  unsigned __int8 byte_414ce4[12]; // its end is not proven
  unsigned __int8 byte_414cf0[12];
  unsigned __int8 byte_414cfc[12];
  unsigned __int8 byte_414d08[12];
  unsigned __int8 byte_414d14[396]; // its end is not proven
  unsigned __int8 byte_414ea0[514];
  unsigned __int8 byte_4150a2[1294]; // its end is not proven
  unsigned __int8 byte_4155b0[16];
  void *more_4155c0[1];
  unsigned __int8 more_4155c4[1000];
  void *more_4159ac[1];
  unsigned __int8 more_4159b0[104];
  unsigned __int8 byte_415a18;
  unsigned __int8 byte_415a19;
  unsigned __int8 byte_415a1a;
  unsigned __int8 byte_415a1b;
  unsigned __int8 unnamed_415a1c[56];
  void *more_415a54[1];
  unsigned __int8 more_415a58[60];
  void *more_415a94[2];
  unsigned __int8 more_415a9c[116];
  unsigned __int8 byte_415b10[8];
  unsigned __int8 byte_415b18[32]; // its end is not proven
  void *more_415b38[1];
  unsigned __int8 more_415b3c[28];
  void *more_415b58[1];
  unsigned __int8 more_415b5c[28];
  void *more_415b78[1];
  unsigned __int8 more_415b7c[28];
  void *more_415b98[1];
  unsigned __int8 more_415b9c[28];
  void *more_415bb8[1];
  unsigned __int8 more_415bbc[24];
  void *more_415bd4[2];
  unsigned __int8 more_415bdc[28];
  void *more_415bf8[1];
  unsigned __int8 more_415bfc[28];
  void *more_415c18[1];
  unsigned __int8 more_415c1c[28];
  void *more_415c38[1];
  unsigned __int8 more_415c3c[28];
  void *more_415c58[1];
  unsigned __int8 more_415c5c[28];
  void *more_415c78[1];
  unsigned __int8 more_415c7c[8];
  void *more_415c84[1];
  unsigned __int8 more_415c88[24];
  void *more_415ca0[1];
  unsigned __int8 more_415ca4[8];
  void *more_415cac[1];
  unsigned __int8 more_415cb0[24];
  void *more_415cc8[1];
  unsigned __int8 more_415ccc[8];
  void *more_415cd4[1];
  unsigned __int8 more_415cd8[24];
  void *more_415cf0[1];
  unsigned __int8 more_415cf4[28];
  void *more_415d10[1];
  unsigned __int8 more_415d14[24];
  void *more_415d2c[2];
  unsigned __int8 more_415d34[24];
  void *more_415d4c[2];
  unsigned __int8 more_415d54[28];
  void *more_415d70[1];
  unsigned __int8 more_415d74[28];
  void *more_415d90[1];
  unsigned __int8 more_415d94[28];
  void *more_415db0[1];
  unsigned __int8 more_415db4[28];
  void *more_415dd0[1];
  unsigned __int8 more_415dd4[28];
  void *more_415df0[1];
  unsigned __int8 more_415df4[28];
  void *more_415e10[1];
  unsigned __int8 more_415e14[28];
  void *more_415e30[1];
  unsigned __int8 more_415e34[8];
  void *more_415e3c[1];
  unsigned __int8 more_415e40[24];
  void *more_415e58[1];
  unsigned __int8 more_415e5c[28];
  void *more_415e78[1];
  unsigned __int8 more_415e7c[28];
  void *more_415e98[1];
  unsigned __int8 more_415e9c[28];
  void *more_415eb8[1];
  unsigned __int8 more_415ebc[28];
  void *more_415ed8[1];
  unsigned __int8 more_415edc[24];
  void *more_415ef4[2];
  unsigned __int8 more_415efc[24];
  void *more_415f14[2];
  unsigned __int8 more_415f1c[1764];
};
extern struct data_412ca8 data_412ca8;
#define dword_412ca8 data_412ca8.dword_412ca8
#define off_4133c8 data_412ca8.off_4133c8
#define dword_4133cc data_412ca8.dword_4133cc
#define byte_413af0 data_412ca8.byte_413af0
#define byte_413af8 data_412ca8.byte_413af8
#define byte_413b00 data_412ca8.byte_413b00
#define byte_413b10 data_412ca8.byte_413b10
#define byte_413b18 data_412ca8.byte_413b18
#define byte_413b20 data_412ca8.byte_413b20
#define byte_413b28 data_412ca8.byte_413b28
#define byte_413b30 data_412ca8.byte_413b30
#define byte_413b38 data_412ca8.byte_413b38
#define byte_413b40 data_412ca8.byte_413b40
#define byte_413b48 data_412ca8.byte_413b48
#define byte_413b50 data_412ca8.byte_413b50
#define byte_413b58 data_412ca8.byte_413b58
#define byte_413b60 data_412ca8.byte_413b60
#define byte_413b68 data_412ca8.byte_413b68
#define byte_413b70 data_412ca8.byte_413b70
#define byte_413b78 data_412ca8.byte_413b78
#define byte_413b80 data_412ca8.byte_413b80
#define byte_413b88 data_412ca8.byte_413b88
#define byte_413b90 data_412ca8.byte_413b90
#define byte_413b98 data_412ca8.byte_413b98
#define byte_413ba0 data_412ca8.byte_413ba0
#define byte_413ba8 data_412ca8.byte_413ba8
#define byte_413bb0 data_412ca8.byte_413bb0
#define byte_413bb8 data_412ca8.byte_413bb8
#define byte_413bc0 data_412ca8.byte_413bc0
#define byte_413bc8 data_412ca8.byte_413bc8
#define byte_413bd0 data_412ca8.byte_413bd0
#define byte_413bd8 data_412ca8.byte_413bd8
#define byte_413be0 data_412ca8.byte_413be0
#define byte_413be8 data_412ca8.byte_413be8
#define byte_413bf0 data_412ca8.byte_413bf0
#define byte_413bf8 data_412ca8.byte_413bf8
#define byte_413c00 data_412ca8.byte_413c00
#define byte_413c08 data_412ca8.byte_413c08
#define byte_413c10 data_412ca8.byte_413c10
#define byte_413c18 data_412ca8.byte_413c18
#define byte_413c20 data_412ca8.byte_413c20
#define byte_413c28 data_412ca8.byte_413c28
#define byte_413c30 data_412ca8.byte_413c30
#define byte_413c38 data_412ca8.byte_413c38
#define byte_413c40 data_412ca8.byte_413c40
#define byte_413c48 data_412ca8.byte_413c48
#define byte_413c50 data_412ca8.byte_413c50
#define byte_413c58 data_412ca8.byte_413c58
#define byte_413c60 data_412ca8.byte_413c60
#define byte_413c68 data_412ca8.byte_413c68
#define byte_413c70 data_412ca8.byte_413c70
#define byte_413c78 data_412ca8.byte_413c78
#define byte_413c80 data_412ca8.byte_413c80
#define byte_413c88 data_412ca8.byte_413c88
#define byte_413c90 data_412ca8.byte_413c90
#define byte_413c98 data_412ca8.byte_413c98
#define byte_413ca0 data_412ca8.byte_413ca0
#define byte_413ca8 data_412ca8.byte_413ca8
#define byte_413cb0 data_412ca8.byte_413cb0
#define byte_413cb8 data_412ca8.byte_413cb8
#define byte_413cc0 data_412ca8.byte_413cc0
#define byte_413cc8 data_412ca8.byte_413cc8
#define byte_413cd0 data_412ca8.byte_413cd0
#define byte_413cd8 data_412ca8.byte_413cd8
#define byte_413ce0 data_412ca8.byte_413ce0
#define byte_413ce8 data_412ca8.byte_413ce8
#define byte_413cf0 data_412ca8.byte_413cf0
#define byte_413cf8 data_412ca8.byte_413cf8
#define byte_413d00 data_412ca8.byte_413d00
#define byte_413d10 data_412ca8.byte_413d10
#define byte_413d1c data_412ca8.byte_413d1c
#define byte_413d28 data_412ca8.byte_413d28
#define byte_413d34 data_412ca8.byte_413d34
#define byte_413d40 data_412ca8.byte_413d40
#define byte_413d4c data_412ca8.byte_413d4c
#define byte_413d58 data_412ca8.byte_413d58
#define byte_413d64 data_412ca8.byte_413d64
#define byte_413d70 data_412ca8.byte_413d70
#define byte_413d7c data_412ca8.byte_413d7c
#define byte_413d88 data_412ca8.byte_413d88
#define byte_413d94 data_412ca8.byte_413d94
#define byte_413da0 data_412ca8.byte_413da0
#define byte_413dac data_412ca8.byte_413dac
#define byte_413db8 data_412ca8.byte_413db8
#define byte_413dc4 data_412ca8.byte_413dc4
#define byte_413dd0 data_412ca8.byte_413dd0
#define byte_413ddc data_412ca8.byte_413ddc
#define byte_413de8 data_412ca8.byte_413de8
#define byte_413df4 data_412ca8.byte_413df4
#define byte_413e00 data_412ca8.byte_413e00
#define byte_413e0c data_412ca8.byte_413e0c
#define byte_413e18 data_412ca8.byte_413e18
#define byte_413e24 data_412ca8.byte_413e24
#define byte_413e30 data_412ca8.byte_413e30
#define byte_413e3c data_412ca8.byte_413e3c
#define byte_413e48 data_412ca8.byte_413e48
#define byte_413e54 data_412ca8.byte_413e54
#define byte_413e60 data_412ca8.byte_413e60
#define byte_413e6c data_412ca8.byte_413e6c
#define byte_413e78 data_412ca8.byte_413e78
#define byte_413e84 data_412ca8.byte_413e84
#define byte_413e90 data_412ca8.byte_413e90
#define byte_413e9c data_412ca8.byte_413e9c
#define byte_413ea8 data_412ca8.byte_413ea8
#define byte_413eb4 data_412ca8.byte_413eb4
#define byte_413ecc data_412ca8.byte_413ecc
#define byte_413ed8 data_412ca8.byte_413ed8
#define byte_413ee4 data_412ca8.byte_413ee4
#define byte_413ef0 data_412ca8.byte_413ef0
#define byte_413efc data_412ca8.byte_413efc
#define byte_413f08 data_412ca8.byte_413f08
#define byte_413f14 data_412ca8.byte_413f14
#define byte_413f20 data_412ca8.byte_413f20
#define byte_413f2c data_412ca8.byte_413f2c
#define byte_413f38 data_412ca8.byte_413f38
#define byte_413f44 data_412ca8.byte_413f44
#define byte_413f50 data_412ca8.byte_413f50
#define byte_413f5c data_412ca8.byte_413f5c
#define byte_413f68 data_412ca8.byte_413f68
#define byte_413f74 data_412ca8.byte_413f74
#define byte_413f80 data_412ca8.byte_413f80
#define byte_413f98 data_412ca8.byte_413f98
#define byte_413fa4 data_412ca8.byte_413fa4
#define byte_413fb0 data_412ca8.byte_413fb0
#define byte_413fbc data_412ca8.byte_413fbc
#define byte_413fc8 data_412ca8.byte_413fc8
#define byte_413fd4 data_412ca8.byte_413fd4
#define byte_413fe0 data_412ca8.byte_413fe0
#define byte_413fec data_412ca8.byte_413fec
#define byte_413ff8 data_412ca8.byte_413ff8
#define byte_414004 data_412ca8.byte_414004
#define byte_414010 data_412ca8.byte_414010
#define byte_41401c data_412ca8.byte_41401c
#define byte_414028 data_412ca8.byte_414028
#define byte_414034 data_412ca8.byte_414034
#define byte_414044 data_412ca8.byte_414044
#define byte_414054 data_412ca8.byte_414054
#define byte_414064 data_412ca8.byte_414064
#define byte_414074 data_412ca8.byte_414074
#define byte_414080 data_412ca8.byte_414080
#define byte_41408c data_412ca8.byte_41408c
#define byte_414098 data_412ca8.byte_414098
#define byte_4140a4 data_412ca8.byte_4140a4
#define byte_4140b0 data_412ca8.byte_4140b0
#define byte_4140bc data_412ca8.byte_4140bc
#define byte_4140c8 data_412ca8.byte_4140c8
#define byte_4140d4 data_412ca8.byte_4140d4
#define byte_4140e0 data_412ca8.byte_4140e0
#define byte_4140ec data_412ca8.byte_4140ec
#define byte_4140f8 data_412ca8.byte_4140f8
#define byte_414110 data_412ca8.byte_414110
#define byte_41411c data_412ca8.byte_41411c
#define byte_414134 data_412ca8.byte_414134
#define byte_414140 data_412ca8.byte_414140
#define byte_41414c data_412ca8.byte_41414c
#define byte_414164 data_412ca8.byte_414164
#define byte_414174 data_412ca8.byte_414174
#define byte_414180 data_412ca8.byte_414180
#define byte_41418c data_412ca8.byte_41418c
#define byte_414198 data_412ca8.byte_414198
#define byte_4141a4 data_412ca8.byte_4141a4
#define byte_4141b0 data_412ca8.byte_4141b0
#define byte_4141bc data_412ca8.byte_4141bc
#define byte_4141d4 data_412ca8.byte_4141d4
#define byte_4141e0 data_412ca8.byte_4141e0
#define byte_4141f0 data_412ca8.byte_4141f0
#define byte_4141fc data_412ca8.byte_4141fc
#define byte_414208 data_412ca8.byte_414208
#define byte_414214 data_412ca8.byte_414214
#define byte_414220 data_412ca8.byte_414220
#define byte_41422c data_412ca8.byte_41422c
#define byte_414238 data_412ca8.byte_414238
#define byte_414244 data_412ca8.byte_414244
#define byte_414254 data_412ca8.byte_414254
#define byte_414260 data_412ca8.byte_414260
#define byte_41426c data_412ca8.byte_41426c
#define byte_414278 data_412ca8.byte_414278
#define byte_414284 data_412ca8.byte_414284
#define byte_414290 data_412ca8.byte_414290
#define byte_41429c data_412ca8.byte_41429c
#define byte_4142b4 data_412ca8.byte_4142b4
#define byte_4142c4 data_412ca8.byte_4142c4
#define byte_4142d0 data_412ca8.byte_4142d0
#define byte_4142dc data_412ca8.byte_4142dc
#define byte_4142e8 data_412ca8.byte_4142e8
#define byte_4142f4 data_412ca8.byte_4142f4
#define byte_41430c data_412ca8.byte_41430c
#define byte_41431c data_412ca8.byte_41431c
#define byte_414328 data_412ca8.byte_414328
#define byte_414334 data_412ca8.byte_414334
#define byte_414340 data_412ca8.byte_414340
#define byte_414358 data_412ca8.byte_414358
#define byte_414368 data_412ca8.byte_414368
#define byte_414374 data_412ca8.byte_414374
#define byte_414380 data_412ca8.byte_414380
#define byte_41438c data_412ca8.byte_41438c
#define byte_41439c data_412ca8.byte_41439c
#define byte_4143a8 data_412ca8.byte_4143a8
#define byte_4143b4 data_412ca8.byte_4143b4
#define byte_4143c0 data_412ca8.byte_4143c0
#define byte_4143d0 data_412ca8.byte_4143d0
#define byte_4143dc data_412ca8.byte_4143dc
#define byte_4143e8 data_412ca8.byte_4143e8
#define byte_4143f4 data_412ca8.byte_4143f4
#define byte_414400 data_412ca8.byte_414400
#define byte_41440c data_412ca8.byte_41440c
#define byte_414418 data_412ca8.byte_414418
#define byte_414424 data_412ca8.byte_414424
#define byte_414430 data_412ca8.byte_414430
#define byte_41443c data_412ca8.byte_41443c
#define byte_414448 data_412ca8.byte_414448
#define byte_414454 data_412ca8.byte_414454
#define byte_414460 data_412ca8.byte_414460
#define byte_41446c data_412ca8.byte_41446c
#define byte_414478 data_412ca8.byte_414478
#define byte_414484 data_412ca8.byte_414484
#define byte_414490 data_412ca8.byte_414490
#define byte_41449c data_412ca8.byte_41449c
#define byte_4144a8 data_412ca8.byte_4144a8
#define byte_4144b4 data_412ca8.byte_4144b4
#define byte_4144c0 data_412ca8.byte_4144c0
#define byte_4144cc data_412ca8.byte_4144cc
#define byte_4144d8 data_412ca8.byte_4144d8
#define byte_4144e8 data_412ca8.byte_4144e8
#define byte_4144f0 data_412ca8.byte_4144f0
#define byte_4144fc data_412ca8.byte_4144fc
#define byte_414508 data_412ca8.byte_414508
#define byte_414514 data_412ca8.byte_414514
#define byte_414520 data_412ca8.byte_414520
#define byte_41452c data_412ca8.byte_41452c
#define byte_414538 data_412ca8.byte_414538
#define byte_414544 data_412ca8.byte_414544
#define byte_414550 data_412ca8.byte_414550
#define byte_41455c data_412ca8.byte_41455c
#define byte_414568 data_412ca8.byte_414568
#define byte_414574 data_412ca8.byte_414574
#define byte_414580 data_412ca8.byte_414580
#define byte_41458c data_412ca8.byte_41458c
#define byte_414598 data_412ca8.byte_414598
#define byte_4145a4 data_412ca8.byte_4145a4
#define byte_4145b0 data_412ca8.byte_4145b0
#define byte_4145bc data_412ca8.byte_4145bc
#define byte_4145d4 data_412ca8.byte_4145d4
#define byte_4145ec data_412ca8.byte_4145ec
#define byte_4145f8 data_412ca8.byte_4145f8
#define byte_414604 data_412ca8.byte_414604
#define byte_414610 data_412ca8.byte_414610
#define byte_414628 data_412ca8.byte_414628
#define byte_414634 data_412ca8.byte_414634
#define byte_414640 data_412ca8.byte_414640
#define byte_41464c data_412ca8.byte_41464c
#define byte_414658 data_412ca8.byte_414658
#define byte_414664 data_412ca8.byte_414664
#define byte_414670 data_412ca8.byte_414670
#define byte_41467c data_412ca8.byte_41467c
#define byte_414688 data_412ca8.byte_414688
#define byte_414694 data_412ca8.byte_414694
#define byte_4146a4 data_412ca8.byte_4146a4
#define byte_4146b0 data_412ca8.byte_4146b0
#define byte_4146bc data_412ca8.byte_4146bc
#define byte_4146c8 data_412ca8.byte_4146c8
#define byte_4146d4 data_412ca8.byte_4146d4
#define byte_4146e0 data_412ca8.byte_4146e0
#define byte_4146ec data_412ca8.byte_4146ec
#define byte_4146f8 data_412ca8.byte_4146f8
#define byte_414704 data_412ca8.byte_414704
#define byte_414710 data_412ca8.byte_414710
#define byte_41471c data_412ca8.byte_41471c
#define byte_414728 data_412ca8.byte_414728
#define byte_414734 data_412ca8.byte_414734
#define byte_414740 data_412ca8.byte_414740
#define byte_41474c data_412ca8.byte_41474c
#define byte_414758 data_412ca8.byte_414758
#define byte_414764 data_412ca8.byte_414764
#define byte_414770 data_412ca8.byte_414770
#define byte_41477c data_412ca8.byte_41477c
#define byte_414788 data_412ca8.byte_414788
#define byte_414794 data_412ca8.byte_414794
#define byte_4147a0 data_412ca8.byte_4147a0
#define byte_4147ac data_412ca8.byte_4147ac
#define byte_4147b8 data_412ca8.byte_4147b8
#define byte_4147c4 data_412ca8.byte_4147c4
#define byte_4147d0 data_412ca8.byte_4147d0
#define byte_4147dc data_412ca8.byte_4147dc
#define byte_4147e8 data_412ca8.byte_4147e8
#define byte_4147f4 data_412ca8.byte_4147f4
#define byte_414800 data_412ca8.byte_414800
#define byte_41480c data_412ca8.byte_41480c
#define byte_414818 data_412ca8.byte_414818
#define byte_414824 data_412ca8.byte_414824
#define byte_414830 data_412ca8.byte_414830
#define byte_41483c data_412ca8.byte_41483c
#define byte_414848 data_412ca8.byte_414848
#define byte_414854 data_412ca8.byte_414854
#define byte_414860 data_412ca8.byte_414860
#define byte_41486c data_412ca8.byte_41486c
#define byte_414878 data_412ca8.byte_414878
#define byte_414884 data_412ca8.byte_414884
#define byte_414890 data_412ca8.byte_414890
#define byte_41489c data_412ca8.byte_41489c
#define byte_4148a8 data_412ca8.byte_4148a8
#define byte_4148b4 data_412ca8.byte_4148b4
#define byte_4148c0 data_412ca8.byte_4148c0
#define byte_4148cc data_412ca8.byte_4148cc
#define byte_4148d8 data_412ca8.byte_4148d8
#define byte_4148e4 data_412ca8.byte_4148e4
#define byte_4148f0 data_412ca8.byte_4148f0
#define byte_4148fc data_412ca8.byte_4148fc
#define byte_414908 data_412ca8.byte_414908
#define byte_414914 data_412ca8.byte_414914
#define byte_414920 data_412ca8.byte_414920
#define byte_41492c data_412ca8.byte_41492c
#define byte_414938 data_412ca8.byte_414938
#define byte_414944 data_412ca8.byte_414944
#define byte_414950 data_412ca8.byte_414950
#define byte_41495c data_412ca8.byte_41495c
#define byte_414968 data_412ca8.byte_414968
#define byte_414974 data_412ca8.byte_414974
#define byte_414984 data_412ca8.byte_414984
#define byte_414990 data_412ca8.byte_414990
#define byte_41499c data_412ca8.byte_41499c
#define byte_4149a8 data_412ca8.byte_4149a8
#define byte_4149b4 data_412ca8.byte_4149b4
#define byte_4149c0 data_412ca8.byte_4149c0
#define byte_4149cc data_412ca8.byte_4149cc
#define byte_4149d8 data_412ca8.byte_4149d8
#define byte_4149e4 data_412ca8.byte_4149e4
#define byte_4149f0 data_412ca8.byte_4149f0
#define byte_4149fc data_412ca8.byte_4149fc
#define byte_414a08 data_412ca8.byte_414a08
#define byte_414a14 data_412ca8.byte_414a14
#define byte_414a20 data_412ca8.byte_414a20
#define byte_414a2c data_412ca8.byte_414a2c
#define byte_414a38 data_412ca8.byte_414a38
#define byte_414a44 data_412ca8.byte_414a44
#define byte_414a50 data_412ca8.byte_414a50
#define byte_414a5c data_412ca8.byte_414a5c
#define byte_414a68 data_412ca8.byte_414a68
#define byte_414a74 data_412ca8.byte_414a74
#define byte_414a80 data_412ca8.byte_414a80
#define byte_414a90 data_412ca8.byte_414a90
#define byte_414aa0 data_412ca8.byte_414aa0
#define byte_414ab0 data_412ca8.byte_414ab0
#define byte_414abc data_412ca8.byte_414abc
#define byte_414ac8 data_412ca8.byte_414ac8
#define byte_414ad4 data_412ca8.byte_414ad4
#define byte_414ae0 data_412ca8.byte_414ae0
#define byte_414aec data_412ca8.byte_414aec
#define byte_414af8 data_412ca8.byte_414af8
#define byte_414b04 data_412ca8.byte_414b04
#define byte_414b10 data_412ca8.byte_414b10
#define byte_414b20 data_412ca8.byte_414b20
#define byte_414b30 data_412ca8.byte_414b30
#define byte_414b40 data_412ca8.byte_414b40
#define byte_414b50 data_412ca8.byte_414b50
#define byte_414b60 data_412ca8.byte_414b60
#define byte_414b70 data_412ca8.byte_414b70
#define byte_414b7c data_412ca8.byte_414b7c
#define byte_414b94 data_412ca8.byte_414b94
#define byte_414bac data_412ca8.byte_414bac
#define byte_414bc4 data_412ca8.byte_414bc4
#define byte_414bdc data_412ca8.byte_414bdc
#define byte_414be8 data_412ca8.byte_414be8
#define byte_414bf4 data_412ca8.byte_414bf4
#define byte_414c00 data_412ca8.byte_414c00
#define byte_414c10 data_412ca8.byte_414c10
#define byte_414c1c data_412ca8.byte_414c1c
#define byte_414c28 data_412ca8.byte_414c28
#define byte_414c34 data_412ca8.byte_414c34
#define byte_414c40 data_412ca8.byte_414c40
#define byte_414c4c data_412ca8.byte_414c4c
#define byte_414c58 data_412ca8.byte_414c58
#define byte_414c64 data_412ca8.byte_414c64
#define byte_414c70 data_412ca8.byte_414c70
#define byte_414c88 data_412ca8.byte_414c88
#define byte_414ca0 data_412ca8.byte_414ca0
#define byte_414cac data_412ca8.byte_414cac
#define byte_414cb8 data_412ca8.byte_414cb8
#define byte_414cc8 data_412ca8.byte_414cc8
#define byte_414cd8 data_412ca8.byte_414cd8
#define byte_414ce4 data_412ca8.byte_414ce4
#define byte_414cf0 data_412ca8.byte_414cf0
#define byte_414cfc data_412ca8.byte_414cfc
#define byte_414d08 data_412ca8.byte_414d08
#define byte_414d14 data_412ca8.byte_414d14
#define byte_414ea0 data_412ca8.byte_414ea0
#define byte_4150a2 data_412ca8.byte_4150a2
#define byte_4155b0 data_412ca8.byte_4155b0
#define byte_415a18 data_412ca8.byte_415a18
#define byte_415a19 data_412ca8.byte_415a19
#define byte_415a1a data_412ca8.byte_415a1a
#define byte_415a1b data_412ca8.byte_415a1b
#define byte_415b10 data_412ca8.byte_415b10
#define byte_415b18 data_412ca8.byte_415b18
extern int dword_417000;
struct data_417008 { // next to each other, as in the program
  int dword_417008[89];
  unsigned __int8 unnamed_41716c[4];
};
#define dword_417008 data_417008.dword_417008
#define unk_41700c (*(int (*)[89])((char *)&data_417008 + 4))
struct data_417170 { // next to each other, as in the program
  unsigned __int8 byte_417170[4];
  unsigned __int8 byte_417174[4];
  void *off_417178[1]; // its end is not proven
  unsigned __int8 more_41717c[4];
  void *more_417180[1];
  unsigned __int8 more_417184[636];
  int dword_417400;
  void *unnamed_417404[2];
  unsigned __int8 more_41740c[4];
  char byte_417410[256];
  int dword_417510;
  unsigned __int8 unnamed_417514[4];
  unsigned __int8 byte_417518[72]; // its end is not proven
  int dword_417560;
  unsigned __int8 unnamed_417564[4];
  int dword_417568[72];
  int dword_417688[10];
  unsigned __int8 byte_4176b0[257];
  unsigned __int8 unnamed_4177b1[7];
  unsigned __int8 byte_4177b8[256];
  unsigned __int8 byte_4178b8[544];
  unsigned __int8 byte_417ad8[4];
  int dword_417adc;
  unsigned __int8 byte_417ae0[243];
  unsigned __int8 unnamed_417bd3[1];
  int dword_417bd4;
  int dword_417bd8;
  int dword_417bdc;
  unsigned __int8 unnamed_417be0[4];
  unsigned __int8 byte_417be4[4];
  void *off_417be8[43];
  unsigned __int8 more_417c94[8];
  void *more_417c9c[44];
  int dword_417d4c;
  unsigned __int8 byte_417d50[36];
  void *more_417d74[1];
  unsigned __int8 more_417d78[12];
  void *more_417d84[1];
  unsigned __int8 more_417d88[12];
  void *more_417d94[1];
  unsigned __int8 more_417d98[12];
  void *more_417da4[1];
  unsigned __int8 more_417da8[12];
  void *more_417db4[1];
  unsigned __int8 more_417db8[28];
  void *more_417dd4[1];
  unsigned __int8 more_417dd8[8];
  void *more_417de0[4];
  unsigned __int8 more_417df0[24];
  int dword_417e08;
  unsigned __int8 unnamed_417e0c[8];
  void *more_417e14[2];
  unsigned __int8 byte_417e1c[4]; // its end is not proven
  int dword_417e20;
  int dword_417e24;
  int dword_417e28;
  int dword_417e2c;
  int dword_417e30;
  int dword_417e34;
  int dword_417e38;
  int dword_417e3c;
  int dword_417e40;
  int dword_417e44;
  unsigned __int8 unnamed_417e48[8];
  int dword_417e50;
  int dword_417e54;
  int dword_417e58;
  int dword_417e5c;
  int dword_417e60;
  int dword_417e64;
  int dword_417e68;
  int dword_417e6c;
  unsigned __int8 byte_417e70[4];
  void *more_417e74[1];
  int dword_417e78;
  unsigned __int8 unnamed_417e7c[4];
  int dword_417e80;
};
extern struct data_417170 data_417170;
#define byte_417170 data_417170.byte_417170
#define byte_417174 data_417170.byte_417174
#define off_417178 data_417170.off_417178
#define dword_417400 data_417170.dword_417400
#define byte_417410 data_417170.byte_417410
#define dword_417510 data_417170.dword_417510
#define byte_417518 data_417170.byte_417518
#define dword_417560 data_417170.dword_417560
#define dword_417568 data_417170.dword_417568
#define dword_417688 data_417170.dword_417688
#define byte_4176b0 data_417170.byte_4176b0
#define byte_4177b8 data_417170.byte_4177b8
#define byte_4178b8 data_417170.byte_4178b8
#define byte_417ad8 data_417170.byte_417ad8
#define dword_417adc data_417170.dword_417adc
#define byte_417ae0 data_417170.byte_417ae0
#define dword_417bd4 data_417170.dword_417bd4
#define dword_417bd8 data_417170.dword_417bd8
#define dword_417bdc data_417170.dword_417bdc
#define byte_417be4 data_417170.byte_417be4
#define off_417be8 data_417170.off_417be8
#define dword_417d4c data_417170.dword_417d4c
#define byte_417d50 data_417170.byte_417d50
#define dword_417e08 data_417170.dword_417e08
#define byte_417e1c data_417170.byte_417e1c
#define dword_417e20 data_417170.dword_417e20
#define dword_417e24 data_417170.dword_417e24
#define dword_417e28 data_417170.dword_417e28
#define dword_417e2c data_417170.dword_417e2c
#define dword_417e30 data_417170.dword_417e30
#define dword_417e34 data_417170.dword_417e34
#define dword_417e38 data_417170.dword_417e38
#define dword_417e3c data_417170.dword_417e3c
#define dword_417e40 data_417170.dword_417e40
#define dword_417e44 data_417170.dword_417e44
#define dword_417e50 data_417170.dword_417e50
#define dword_417e54 data_417170.dword_417e54
#define dword_417e58 data_417170.dword_417e58
#define dword_417e5c data_417170.dword_417e5c
#define dword_417e60 data_417170.dword_417e60
#define dword_417e64 data_417170.dword_417e64
#define dword_417e68 data_417170.dword_417e68
#define dword_417e6c data_417170.dword_417e6c
#define byte_417e70 data_417170.byte_417e70
#define dword_417e78 data_417170.dword_417e78
#define dword_417e80 data_417170.dword_417e80
#define unk_4173d8 (*(_BYTE *)((char *)&data_417170 + 616))
#define unk_41768c (*(int *)((char *)&data_417170 + 1308))
#define unk_417690 (*(int *)((char *)&data_417170 + 1312))
#define unk_417694 (*(int *)((char *)&data_417170 + 1316))
#define unk_417698 (*(int *)((char *)&data_417170 + 1320))
#define unk_41769c (*(int *)((char *)&data_417170 + 1324))
#define unk_4176a0 (*(int *)((char *)&data_417170 + 1328))
#define unk_4176a4 (*(int *)((char *)&data_417170 + 1332))
#define unk_4176a8 (*(int *)((char *)&data_417170 + 1336))
#define unk_4176ac (*(int *)((char *)&data_417170 + 1340))
#define unk_417ae4 (*(_BYTE *)((char *)&data_417170 + 2420))
#define unk_417af0 (*(unsigned __int8 (*)[608])((char *)&data_417170 + 2432))
struct data_4181c0 { // next to each other, as in the program
  int dword_4181c0[47];
  int dword_41827c;
  unsigned __int8 unnamed_418280[4];
  int dword_418284;
  int dword_418288;
  int dword_41828c;
  unsigned __int8 unnamed_418290[4];
  int dword_418294;
  int dword_418298;
  int dword_41829c;
  unsigned __int8 unnamed_4182a0[56];
  int dword_4182d8;
  unsigned __int8 unnamed_4182dc[152];
  int dword_418374;
  int dword_418378;
  int dword_41837c;
  int dword_418380;
  int dword_418384;
  int dword_418388;
  int dword_41838c;
  int dword_418390;
  unsigned __int8 unnamed_418394[4];
  int dword_418398;
  int dword_41839c;
};
extern struct data_4181c0 data_4181c0;
#define dword_4181c0 data_4181c0.dword_4181c0
#define dword_41827c data_4181c0.dword_41827c
#define dword_418284 data_4181c0.dword_418284
#define dword_418288 data_4181c0.dword_418288
#define dword_41828c data_4181c0.dword_41828c
#define dword_418294 data_4181c0.dword_418294
#define dword_418298 data_4181c0.dword_418298
#define dword_41829c data_4181c0.dword_41829c
#define dword_4182d8 data_4181c0.dword_4182d8
#define dword_418374 data_4181c0.dword_418374
#define dword_418378 data_4181c0.dword_418378
#define dword_41837c data_4181c0.dword_41837c
#define dword_418380 data_4181c0.dword_418380
#define dword_418384 data_4181c0.dword_418384
#define dword_418388 data_4181c0.dword_418388
#define dword_41838c data_4181c0.dword_41838c
#define dword_418390 data_4181c0.dword_418390
#define dword_418398 data_4181c0.dword_418398
#define dword_41839c data_4181c0.dword_41839c
struct data_4185ac { // next to each other, as in the program
  int dword_4185ac[2];
  int dword_4185b4;
  unsigned __int8 unnamed_4185b8[4];
  int dword_4185bc;
  unsigned __int8 unnamed_4185c0[4];
  int dword_4185c4;
  unsigned __int8 unnamed_4185c8[4];
  int dword_4185cc;
  int dword_4185d0;
};
#define dword_4185ac data_4185ac.dword_4185ac
#define dword_4185b4 data_4185ac.dword_4185b4
#define dword_4185bc data_4185ac.dword_4185bc
#define dword_4185c4 data_4185ac.dword_4185c4
#define dword_4185cc data_4185ac.dword_4185cc
#define dword_4185d0 data_4185ac.dword_4185d0
struct data_4185f0 { // next to each other, as in the program
  unsigned __int8 byte_4185f0[50];
  unsigned __int8 byte_418622[520];
  unsigned __int16 word_41882a;
  unsigned __int8 unnamed_41882c[1004];
  int dword_418c18;
  int dword_418c1c;
  int dword_418c20;
  int dword_418c24;
  int dword_418c28;
  int dword_418c2c;
  int dword_418c30[2];
  unsigned __int8 unnamed_418c38[8];
  int dword_418c40[64]; // its end is not proven
  unsigned __int8 byte_418d40[520];
  unsigned __int16 word_418f48;
  unsigned __int8 unnamed_418f4a[2];
  int dword_418f4c;
  unsigned __int8 byte_418f50[336]; // its end is not proven
  int dword_4190a0;
  int dword_4190a4;
  int dword_4190a8;
  int dword_4190ac;
  int dword_4190b0;
  int dword_4190b4;
  unsigned __int8 unnamed_4190b8[4];
  int dword_4190bc;
  int dword_4190c0;
  int dword_4190c4;
  unsigned __int16 word_4190c8[5];
  unsigned __int8 unnamed_4190d2[2];
  int dword_4190d4;
  int dword_4190d8;
};
#define byte_4185f0 data_4185f0.byte_4185f0
#define byte_418622 data_4185f0.byte_418622
#define word_41882a data_4185f0.word_41882a
#define dword_418c18 data_4185f0.dword_418c18
#define dword_418c1c data_4185f0.dword_418c1c
#define dword_418c20 data_4185f0.dword_418c20
#define dword_418c24 data_4185f0.dword_418c24
#define dword_418c28 data_4185f0.dword_418c28
#define dword_418c2c data_4185f0.dword_418c2c
#define dword_418c30 data_4185f0.dword_418c30
#define dword_418c40 data_4185f0.dword_418c40
#define byte_418d40 data_4185f0.byte_418d40
#define word_418f48 data_4185f0.word_418f48
#define dword_418f4c data_4185f0.dword_418f4c
#define byte_418f50 data_4185f0.byte_418f50
#define dword_4190a0 data_4185f0.dword_4190a0
#define dword_4190a4 data_4185f0.dword_4190a4
#define dword_4190a8 data_4185f0.dword_4190a8
#define dword_4190ac data_4185f0.dword_4190ac
#define dword_4190b0 data_4185f0.dword_4190b0
#define dword_4190b4 data_4185f0.dword_4190b4
#define dword_4190bc data_4185f0.dword_4190bc
#define dword_4190c0 data_4185f0.dword_4190c0
#define dword_4190c4 data_4185f0.dword_4190c4
#define word_4190c8 data_4185f0.word_4190c8
#define dword_4190d4 data_4185f0.dword_4190d4
#define dword_4190d8 data_4185f0.dword_4190d8
struct data_419138 { // next to each other, as in the program
  unsigned __int8 byte_419138[4];
  unsigned __int8 byte_41913c[4]; // its end is not proven
  int dword_419140;
  unsigned __int8 unnamed_419144[8];
  unsigned __int8 byte_41914c;
};
extern struct data_419138 data_419138;
#define byte_419138 data_419138.byte_419138
#define byte_41913c data_419138.byte_41913c
#define dword_419140 data_419138.dword_419140
#define byte_41914c data_419138.byte_41914c
struct data_419200 { // next to each other, as in the program
  unsigned __int8 byte_419200[4096]; // its end is not proven
  int dword_41a200;
  int dword_41a204;
  unsigned __int8 unnamed_41a208[4];
  int dword_41a20c;
  int dword_41a210;
  unsigned __int8 unnamed_41a214[4];
  int dword_41a218;
  int dword_41a21c;
};
extern struct data_419200 data_419200;
#define byte_419200 data_419200.byte_419200
#define dword_41a200 data_419200.dword_41a200
#define dword_41a204 data_419200.dword_41a204
#define dword_41a20c data_419200.dword_41a20c
#define dword_41a210 data_419200.dword_41a210
#define dword_41a218 data_419200.dword_41a218
#define dword_41a21c data_419200.dword_41a21c
struct data_411178 data_411178 = {
  {40, 40, 73, 211, 56, 65, 212, 79, 179, 236, 219, 153, 19, 94, 174, 134},
  {69, 0, 82, 0, 82, 0, 79, 0, 82, 0, 32, 0, 58, 0, 32, 0, 85, 0, 110, 0, 97, 0, 98, 0, 108, 0, 101, 0, 32, 0, 116, 0, 111, 0, 32, 0, 105, 0, 
  110, 0, 105, 0, 116, 0, 105, 0, 97, 0, 108, 0, 105, 0, 122, 0, 101, 0, 32, 0, 99, 0, 114, 0, 105, 0, 116, 0, 105, 0, 99, 0, 97, 0, 108, 0, 
  32, 0, 115, 0, 101, 0, 99, 0, 116, 0, 105, 0, 111, 0, 110, 0, 32, 0, 105, 0, 110, 0, 32, 0, 67, 0, 65, 0, 116, 0, 108, 0, 66, 0, 97, 0, 115, 
  0, 101, 0, 77, 0, 111, 0, 100, 0, 117, 0, 108, 0, 101, 0, 10},
  {(void *)&dword_418288, (void *)&dword_4182d8},
  {109, 0, 115, 0, 99, 0, 111, 0, 114, 0, 101, 0, 101, 0, 46, 0, 100, 0, 108, 0, 108, 0, 0, 0, 67, 111, 114, 69, 120, 105, 116, 80, 114, 111, 
  99, 101, 115, 115},
  {2, (int)(void *)&byte_4112f8, 8, (int)(void *)&byte_411358, 9, (int)(void *)&byte_4113b0, 10, (int)(void *)&byte_411408, 16, 
  (int)(void *)&byte_411450, 17, (int)(void *)&byte_4114a8, 18, (int)(void *)&byte_411508, 19, (int)(void *)&byte_411550, 24, 
  (int)(void *)&byte_4115a8, 25, (int)(void *)&byte_411618, 26, (int)(void *)&byte_411668, 27, (int)(void *)&byte_4116d8, 28, 
  (int)(void *)&byte_411748, 30, (int)(void *)&byte_411794, 31, (int)(void *)&byte_4117d8, 32, (int)(void *)&byte_4118a0, 33, 
  (int)(void *)&byte_411908, 34, (int)(void *)&byte_411af8, 120, (int)(void *)&byte_411b60, 121, (int)(void *)&byte_411b80, 122, 
  (int)(void *)&byte_411b9c, 252, (int)(void *)&byte_411bb8, 255},
  {(void *)&byte_411bc0},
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
  {82, 0, 54, 0, 48, 0, 51, 0, 49, 0, 13, 0, 10, 0, 45},
  {(void *)sub_410020},
  {116, 0, 116, 0, 101, 0, 109, 0, 112, 0, 116, 0, 32, 0, 116, 0, 111, 0, 32, 0, 105, 0, 110, 0, 105, 0, 116, 0, 105, 0, 97, 0, 108, 0, 105, 0, 
  122, 0, 101, 0, 32, 0, 116, 0, 104, 0, 101, 0, 32, 0, 67, 0, 82, 0, 84, 0, 32, 0, 109, 0, 111, 0, 114, 0, 101, 0, 32, 0, 116, 0, 104, 0, 97, 
  0, 110, 0, 32, 0, 111, 0, 110, 0, 99, 0, 101, 0, 46, 0, 10, 0, 84, 0, 104, 0, 105, 0, 115, 0, 32, 0, 105, 0, 110, 0, 100, 0, 105, 0, 99, 0, 
  97, 0, 116, 0, 101, 0, 115, 0, 32, 0, 97, 0, 32, 0, 98, 0, 117, 0, 103, 0, 32, 0, 105, 0, 110, 0, 32, 0, 121, 0, 111, 0, 117, 0, 114, 0, 32, 
  0, 97, 0, 112, 0, 112, 0, 108, 0, 105, 0, 99, 0, 97, 0, 116, 0, 105, 0, 111, 0, 110, 0, 46, 0, 13, 0, 10},
  {82, 0, 54, 0, 48, 0, 51, 0, 50, 0, 13, 0, 10, 0, 45, 0, 32, 0, 110, 0, 111, 0, 116, 0, 32, 0, 101, 0, 110, 0, 111, 0, 117, 0, 103, 0, 104, 0, 
  32, 0, 115, 0, 112, 0, 97, 0, 99, 0, 101, 0, 32, 0, 102, 0, 111, 0, 114, 0, 32, 0, 108, 0, 111, 0, 99, 0, 97, 0, 108, 0, 101, 0, 32, 0, 105, 
  0, 110, 0, 102, 0, 111, 0, 114, 0, 109, 0, 97, 0, 116, 0, 105, 0, 111, 0, 110, 0, 13, 0, 10},
  {82, 0, 54, 0, 48, 0, 51, 0, 51, 0, 13, 0, 10, 0, 45},
  {(void *)sub_410020},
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
  {82, 0, 54, 0, 48, 0, 51, 0, 52, 0, 13, 0, 10, 0, 45, 0, 32, 0, 105, 0, 110, 0, 99, 0, 111, 0, 110, 0, 115, 0, 105, 0, 115, 0, 116, 0, 101, 0, 
  110, 0, 116, 0, 32, 0, 111, 0, 110, 0, 101, 0, 120, 0, 105, 0, 116, 0, 32, 0, 98, 0, 101, 0, 103, 0, 105, 0, 110, 0, 45, 0, 101, 0, 110, 0, 
  100, 0, 32, 0, 118, 0, 97, 0, 114, 0, 105, 0, 97, 0, 98, 0, 108, 0, 101, 0, 115, 0, 13, 0, 10},
  {68, 0, 79},
  {(void *)sub_41004d},
  {73, 0, 78, 0, 32, 0, 101, 0, 114, 0, 114, 0, 111, 0, 114, 0, 13, 0, 10},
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
  {99, 0, 99, 0, 115},
  {85, 0, 84, 0, 70, 0, 45, 0, 56},
  {85, 0, 84, 0, 70, 0, 45, 0, 49, 0, 54, 0, 76, 0, 69},
  {85, 0, 78, 0, 73, 0, 67, 0, 79, 0, 68, 0, 69, 0, 0, 0, 40, 110, 117, 108, 108, 41, 0, 0, 40, 0, 110, 0, 117, 0, 108, 0, 108, 0, 41, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 6, 0, 0, 6, 0, 1, 0, 0, 16, 0, 3, 6, 0, 6, 2, 16, 4, 69, 69, 69, 5, 5, 5, 5, 5, 53, 48, 0, 80, 0, 0, 0, 0, 40, 32, 56, 80, 
  88, 7, 8, 0, 55, 48, 48, 87, 80, 7, 0, 0, 32, 32, 8, 0, 0, 0, 0, 8, 96, 104, 96, 96, 96, 96, 0, 0, 120, 112, 120, 120, 120, 120, 8, 7, 8, 0, 
  0, 7, 0, 8, 8, 8, 0, 0, 8, 0, 8, 0, 7, 8},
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
  {(void *)&byte_4120e8, (void *)&byte_4120f4, (void *)&byte_412100, (void *)&byte_41210c},
  {106, 0, 97, 0, 45, 0, 74, 0, 80},
  {122, 0, 104, 0, 45, 0, 67, 0, 78},
  {107, 0, 111, 0, 45, 0, 75, 0, 82},
  {122, 0, 104, 0, 45, 0, 84, 0, 87, 0, 0, 0, 85, 0, 83, 0, 69, 0, 82, 0, 51, 0, 50, 0, 46, 0, 68, 0, 76, 0, 76, 0, 0, 0, 0, 0, 77, 101, 115, 
  115, 97, 103, 101, 66, 111, 120, 87, 0, 71, 101, 116, 65, 99, 116, 105, 118, 101, 87, 105, 110, 100, 111, 119, 0, 71, 101, 116, 76, 97, 115, 
  116, 65, 99, 116, 105, 118, 101, 80, 111, 112, 117, 112, 0, 0, 71, 101, 116, 85, 115, 101, 114, 79, 98, 106, 101, 99, 116, 73, 110, 102, 111, 
  114, 109, 97, 116, 105, 111, 110, 87, 0, 0, 0, 71, 101, 116, 80, 114, 111, 99, 101, 115, 115, 87, 105, 110, 100, 111, 119, 83, 116, 97, 116, 
  105, 111, 110, 0, 67, 114, 101, 97, 116, 101, 70, 105, 108, 101, 50, 0, 6, 128, 128, 134, 128, 129, 128, 0, 0, 16, 3, 134, 128, 134, 130, 
  128, 20, 5, 5, 69, 69, 69, 133, 133, 133, 5, 0, 0, 48, 48, 128, 80, 128, 136, 0, 8, 0, 40, 39, 56, 80, 87, 128, 0, 7, 0, 55, 48, 48, 80, 80, 
  136, 0, 0, 0, 32, 40, 128, 136, 128, 128, 0, 0, 0, 96, 104, 96, 104, 104, 104, 8, 8, 7, 120, 112, 112, 119, 112, 112, 8, 8, 0, 0, 8, 0, 8, 0, 
  7, 8, 0, 0, 0, 83, 117, 110},
};
struct data_412328 data_412328 = {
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
  {"__based(", "__cdecl", "__pascal", "__stdcall", "__thiscall", "__fastcall", "__vectorcall", "__clrcall", "__eabi", "__ptr64", "__restrict", 
  "__unaligned", "restrict(", (void *)&byte_412776, " new", " delete", (void *)&byte_412788, ">>", "<<", (void *)&byte_412794, "==", "!=", "[]", 
  "operator", "->", (void *)&byte_4127b4, "++", "--", (void *)&byte_4127c0, (void *)&byte_4127c4, (void *)&byte_4127c8, "->*", (void *)&byte_4127d0, 
  (void *)&byte_4127d4, (void *)&byte_4127d8, "<=", (void *)&byte_4127e0, ">=", (void *)&byte_4127e8, "()", (void *)&byte_4127f0, 
  (void *)&byte_4127f4, (void *)&byte_4127f8, "&&", "||", "*=", "+=", "-=", "/=", "%=", ">>=", "<<=", "&=", "|=", "^=", "`vftable'", "`vbtable'", 
  "`vcall'", "`typeof'", "`local static guard'", "`string'", "`vbase destructor'", "`vector deleting destructor'", 
  "`default constructor closure'", "`scalar deleting destructor'", "`vector constructor iterator'", "`vector destructor iterator'", 
  "`vector vbase constructor iterator'", "`virtual displacement map'", "`eh vector constructor iterator'", "`eh vector destructor iterator'", 
  "`eh vector vbase constructor iterator'", "`copy constructor closure'", "`udt returning'", "`EH", "`RTTI", "`local vftable'", 
  "`local vftable constructor closure'", " new[]", " delete[]", "`omni callsig'", "`placement delete closure'", "`placement delete[] closure'", 
  "`managed vector constructor iterator'", "`managed vector destructor iterator'", "`eh vector copy constructor iterator'", 
  "`eh vector vbase copy constructor iterator'", "`dynamic initializer for '", "`dynamic atexit destructor for '", 
  "`vector copy constructor iterator'", "`vector vbase copy constructor iterator'", "`managed vector copy constructor iterator'", 
  "`local static thread guard'", (void *)&byte_412776, " Type Descriptor'", " Base Class Descriptor at (", " Base Class Array'", 
  " Class Hierarchy Descriptor'", " Complete Object Locator'"},
  "__based(",
};
struct data_412776 data_412776 = {
  {0, 0, 32, 110, 101, 119},
  " delete",
  {61, 0, 0, 0, 62, 62},
  {60, 60},
  {33, 0, 0, 0, 61, 61, 0, 0, 33, 61},
};
struct data_4127b4 data_4127b4 = {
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
struct data_412ca8 data_412ca8 = {
  {1, (int)((char *)&dword_4133cc + 1820), 2, (int)(void *)&byte_413af0, 3, (int)(void *)&byte_413af8, 4, (int)(void *)&byte_413b00, 5, 
  (int)(void *)&byte_413b10, 6, (int)(void *)&byte_413b18, 7, (int)(void *)&byte_413b20, 8, (int)(void *)&byte_413b28, 9, (int)(void *)&byte_413b30, 
  10, (int)(void *)&byte_413b38, 11, (int)(void *)&byte_413b40, 12, (int)(void *)&byte_413b48, 13, (int)(void *)&byte_413b50, 14, 
  (int)(void *)&byte_413b58, 15, (int)(void *)&byte_413b60, 16, (int)(void *)&byte_413b68, 17, (int)(void *)&byte_413b70, 18, 
  (int)(void *)&byte_413b78, 19, (int)(void *)&byte_413b80, 20, (int)(void *)&byte_413b88, 21, (int)(void *)&byte_413b90, 22, 
  (int)(void *)&byte_413b98, 24, (int)(void *)&byte_413ba0, 25, (int)(void *)&byte_413ba8, 26, (int)(void *)&byte_413bb0, 27, 
  (int)(void *)&byte_413bb8, 28, (int)(void *)&byte_413bc0, 29, (int)(void *)&byte_413bc8, 30, (int)(void *)&byte_413bd0, 31, 
  (int)(void *)&byte_413bd8, 32, (int)(void *)&byte_413be0, 33, (int)(void *)&byte_413be8, 34, (int)(void *)&byte_413bf0, 35, 
  (int)(void *)&byte_413bf8, 36, (int)(void *)&byte_413c00, 37, (int)(void *)&byte_413c08, 38, (int)(void *)&byte_413c10, 39, 
  (int)(void *)&byte_413c18, 41, (int)(void *)&byte_413c20, 42, (int)(void *)&byte_413c28, 43, (int)(void *)&byte_413c30, 44, 
  (int)(void *)&byte_413c38, 45, (int)(void *)&byte_413c40, 47, (int)(void *)&byte_413c48, 54, (int)(void *)&byte_413c50, 55, 
  (int)(void *)&byte_413c58, 56, (int)(void *)&byte_413c60, 57, (int)(void *)&byte_413c68, 62, (int)(void *)&byte_413c70, 63, 
  (int)(void *)&byte_413c78, 64, (int)(void *)&byte_413c80, 65, (int)(void *)&byte_413c88, 67, (int)(void *)&byte_413c90, 68, 
  (int)(void *)&byte_413c98, 70, (int)(void *)&byte_413ca0, 71, (int)(void *)&byte_413ca8, 73, (int)(void *)&byte_413cb0, 74, 
  (int)(void *)&byte_413cb8, 75, (int)(void *)&byte_413cc0, 78, (int)(void *)&byte_413cc8, 79, (int)(void *)&byte_413cd0, 80, 
  (int)(void *)&byte_413cd8, 86, (int)(void *)&byte_413ce0, 87, (int)(void *)&byte_413ce8, 90, (int)(void *)&byte_413cf0, 101, 
  (int)(void *)&byte_413cf8, 127, (int)(void *)&byte_413d00, 1025, (int)((char *)&byte_413d00 + 4), 1026, (int)(void *)&byte_413d10, 1027, 
  (int)(void *)&byte_413d1c, 1028, (int)(void *)&byte_41210c, 1029, (int)(void *)&byte_413d28, 1030, (int)(void *)&byte_413d34, 1031, 
  (int)(void *)&byte_413d40, 1032, (int)(void *)&byte_413d4c, 1033, (int)(void *)&byte_41254c, 1035, (int)(void *)&byte_413d58, 1036, 
  (int)(void *)&byte_413d64, 1037, (int)(void *)&byte_413d70, 1038, (int)(void *)&byte_413d7c, 1039, (int)(void *)&byte_413d88, 1040, 
  (int)(void *)&byte_413d94, 1041, (int)(void *)&byte_4120e8, 1042, (int)(void *)&byte_412100, 1043, (int)(void *)&byte_413da0, 1044, 
  (int)(void *)&byte_413dac, 1045, (int)(void *)&byte_413db8, 1046, (int)(void *)&byte_413dc4, 1048, (int)(void *)&byte_413dd0, 1049, 
  (int)(void *)&byte_413ddc, 1050, (int)(void *)&byte_413de8, 1051, (int)(void *)&byte_413df4, 1052, (int)(void *)&byte_413e00, 1053, 
  (int)(void *)&byte_413e0c, 1054, (int)(void *)&byte_413e18, 1055, (int)(void *)&byte_413e24, 1056, (int)(void *)&byte_413e30, 1057, 
  (int)(void *)&byte_413e3c, 1058, (int)(void *)&byte_413e48, 1059, (int)(void *)&byte_413e54, 1060, (int)(void *)&byte_413e60, 1061, 
  (int)(void *)&byte_413e6c, 1062, (int)(void *)&byte_413e78, 1063, (int)(void *)&byte_413e84, 1065, (int)(void *)&byte_413e90, 1066, 
  (int)(void *)&byte_413e9c, 1067, (int)(void *)&byte_413ea8, 1068, (int)(void *)&byte_413eb4, 1069, (int)(void *)&byte_413ecc, 1071, 
  (int)(void *)&byte_413ed8, 1074, (int)(void *)&byte_413ee4, 1076, (int)(void *)&byte_413ef0, 1077, (int)(void *)&byte_413efc, 1078, 
  (int)(void *)&byte_413f08, 1079, (int)(void *)&byte_413f14, 1080, (int)(void *)&byte_413f20, 1081, (int)(void *)&byte_413f2c, 1082, 
  (int)(void *)&byte_413f38, 1083, (int)(void *)&byte_413f44, 1086, (int)(void *)&byte_413f50, 1087, (int)(void *)&byte_413f5c, 1088, 
  (int)(void *)&byte_413f68, 1089, (int)(void *)&byte_413f74, 1091, (int)(void *)&byte_413f80, 1092, (int)(void *)&byte_413f98, 1093, 
  (int)(void *)&byte_413fa4, 1094, (int)(void *)&byte_413fb0, 1095, (int)(void *)&byte_413fbc, 1097, (int)(void *)&byte_413fc8, 1098, 
  (int)(void *)&byte_413fd4, 1099, (int)(void *)&byte_413fe0, 1100, (int)(void *)&byte_413fec, 1102, (int)(void *)&byte_413ff8, 1103, 
  (int)(void *)&byte_414004, 1104, (int)(void *)&byte_414010, 1106, (int)(void *)&byte_41401c, 1110, (int)(void *)&byte_414028, 1111, 
  (int)(void *)&byte_414034, 1114, (int)(void *)&byte_414044, 1125, (int)(void *)&byte_414054, 1131, (int)(void *)&byte_414064, 1132, 
  (int)(void *)&byte_414074, 1153, (int)(void *)&byte_414080, 2049, (int)(void *)&byte_41408c, 2052, (int)(void *)&byte_4120f4, 2055, 
  (int)(void *)&byte_414098, 2057, (int)(void *)&byte_4140a4, 2058, (int)(void *)&byte_4140b0, 2060, (int)(void *)&byte_4140bc, 2064, 
  (int)(void *)&byte_4140c8, 2067, (int)(void *)&byte_4140d4, 2068, (int)(void *)&byte_4140e0, 2070, (int)(void *)&byte_4140ec, 2074, 
  (int)(void *)&byte_4140f8, 2077, (int)(void *)&byte_414110, 2092, (int)(void *)&byte_41411c, 2107, (int)(void *)&byte_414134, 2110, 
  (int)(void *)&byte_414140, 2115, (int)(void *)&byte_41414c, 2155, (int)(void *)&byte_414164, 3073, (int)(void *)&byte_414174, 3076, 
  (int)(void *)&byte_414180, 3079, (int)(void *)&byte_41418c, 3081, (int)(void *)&byte_414198, 3082, (int)(void *)&byte_4141a4, 3084, 
  (int)(void *)&byte_4141b0, 3098, (int)(void *)&byte_4141bc, 3131, (int)(void *)&byte_4141d4, 3179, (int)(void *)&byte_4141e0, 4097, 
  (int)(void *)&byte_4141f0, 4100, (int)(void *)&byte_4141fc, 4103, (int)(void *)&byte_414208, 4105, (int)(void *)&byte_414214, 4106, 
  (int)(void *)&byte_414220, 4108, (int)(void *)&byte_41422c, 4122, (int)(void *)&byte_414238, 4155, (int)(void *)&byte_414244, 5121, 
  (int)(void *)&byte_414254, 5124, (int)(void *)&byte_414260, 5127, (int)(void *)&byte_41426c, 5129, (int)(void *)&byte_414278, 5130, 
  (int)(void *)&byte_414284, 5132, (int)(void *)&byte_414290, 5146, (int)(void *)&byte_41429c, 5179, (int)(void *)&byte_4142b4, 6145, 
  (int)(void *)&byte_4142c4, 6153, (int)(void *)&byte_4142d0, 6154, (int)(void *)&byte_4142dc, 6156, (int)(void *)&byte_4142e8, 6170, 
  (int)(void *)&byte_4142f4, 6203, (int)(void *)&byte_41430c, 7169, (int)(void *)&byte_41431c, 7177, (int)(void *)&byte_414328, 7178, 
  (int)(void *)&byte_414334, 7194, (int)(void *)&byte_414340, 7227, (int)(void *)&byte_414358, 8193, (int)(void *)&byte_414368, 8201, 
  (int)(void *)&byte_414374, 8202, (int)(void *)&byte_414380, 8251, (int)(void *)&byte_41438c, 9217, (int)(void *)&byte_41439c, 9225, 
  (int)(void *)&byte_4143a8, 9226, (int)(void *)&byte_4143b4, 9275, (int)(void *)&byte_4143c0, 10241, (int)(void *)&byte_4143d0, 10249, 
  (int)(void *)&byte_4143dc, 10250, (int)(void *)&byte_4143e8, 11265, (int)(void *)&byte_4143f4, 11273, (int)(void *)&byte_414400, 11274, 
  (int)(void *)&byte_41440c, 12289, (int)(void *)&byte_414418, 12297, (int)(void *)&byte_414424, 12298, (int)(void *)&byte_414430, 13313, 
  (int)(void *)&byte_41443c, 13321, (int)(void *)&byte_414448, 13322, (int)(void *)&byte_414454, 14337, (int)(void *)&byte_414460, 14346, 
  (int)(void *)&byte_41446c, 15361, (int)(void *)&byte_414478, 15370, (int)(void *)&byte_414484, 16385, (int)(void *)&byte_414490, 16394, 
  (int)(void *)&byte_41449c, 17418, (int)(void *)&byte_4144a8, 18442, (int)(void *)&byte_4144b4, 19466, (int)(void *)&byte_4144c0, 20490, 
  (int)(void *)&byte_4144cc, 31748, (int)(void *)&byte_4144d8, 31770, (int)(void *)&byte_4144e8},
  {(void *)&byte_413d00},
  {66, (int)(void *)&byte_413c50, 44, (int)(void *)&byte_4144f0, 113, (int)((char *)&dword_4133cc + 1820), 0, (int)(void *)&byte_4144fc, 216, 
  (int)(void *)&byte_414508, 218, (int)(void *)&byte_414514, 177, (int)(void *)&byte_414520, 160, (int)(void *)&byte_41452c, 143, 
  (int)(void *)&byte_414538, 207, (int)(void *)&byte_414544, 213, (int)(void *)&byte_414550, 210, (int)(void *)&byte_41455c, 169, 
  (int)(void *)&byte_414568, 185, (int)(void *)&byte_414574, 196, (int)(void *)&byte_414580, 220, (int)(void *)&byte_41458c, 67, 
  (int)(void *)&byte_414598, 204, (int)(void *)&byte_4145a4, 191, (int)(void *)&byte_4145b0, 200, (int)(void *)&byte_413c38, 41, 
  (int)(void *)&byte_4145bc, 155, (int)(void *)&byte_4145d4, 107, (int)(void *)&byte_413bf8, 33, (int)(void *)&byte_4145ec, 99, 
  (int)(void *)&byte_413af0, 1, (int)(void *)&byte_4145f8, 68, (int)(void *)&byte_414604, 125, (int)(void *)&byte_414610, 183, 
  (int)(void *)&byte_413af8, 2, (int)(void *)&byte_414628, 69, (int)(void *)&byte_413b10, 4, (int)(void *)&byte_414634, 71, 
  (int)(void *)&byte_414640, 135, (int)(void *)&byte_413b18, 5, (int)(void *)&byte_41464c, 72, (int)(void *)&byte_413b20, 6, 
  (int)(void *)&byte_414658, 162, (int)(void *)&byte_414664, 145, (int)(void *)&byte_414670, 73, (int)(void *)&byte_41467c, 179, 
  (int)(void *)&byte_414688, 171, (int)(void *)&byte_413cf8, 65, (int)(void *)&byte_414694, 139, (int)(void *)&byte_413b28, 7, 
  (int)(void *)&byte_4146a4, 74, (int)(void *)&byte_413b30, 8, (int)(void *)&byte_4146b0, 163, (int)(void *)&byte_4146bc, 205, 
  (int)(void *)&byte_4146c8, 172, (int)(void *)&byte_4146d4, 201, (int)(void *)&byte_4146e0, 146, (int)(void *)&byte_4146ec, 186, 
  (int)(void *)&byte_4146f8, 197, (int)(void *)&byte_414704, 180, (int)(void *)&byte_414710, 214, (int)(void *)&byte_41471c, 208, 
  (int)(void *)&byte_414728, 75, (int)(void *)&byte_414734, 192, (int)(void *)&byte_414740, 211, (int)(void *)&byte_413b38, 9, 
  (int)(void *)&byte_41474c, 209, (int)(void *)&byte_414758, 221, (int)(void *)&byte_414764, 215, (int)(void *)&byte_414770, 202, 
  (int)(void *)&byte_41477c, 181, (int)(void *)&byte_414788, 193, (int)(void *)&byte_414794, 212, (int)(void *)&byte_4147a0, 164, 
  (int)(void *)&byte_4147ac, 173, (int)(void *)&byte_4147b8, 223, (int)(void *)&byte_4147c4, 147, (int)(void *)&byte_4147d0, 224, 
  (int)(void *)&byte_4147dc, 187, (int)(void *)&byte_4147e8, 206, (int)(void *)&byte_4147f4, 225, (int)(void *)&byte_414800, 219, 
  (int)(void *)&byte_41480c, 222, (int)(void *)&byte_414818, 217, (int)(void *)&byte_414824, 198, (int)(void *)&byte_413c08, 35, 
  (int)(void *)&byte_414830, 101, (int)(void *)&byte_413c40, 42, (int)(void *)&byte_41483c, 108, (int)(void *)&byte_413c20, 38, 
  (int)(void *)&byte_414848, 104, (int)(void *)&byte_413b40, 10, (int)(void *)&byte_414854, 76, (int)(void *)&byte_413c60, 46, 
  (int)(void *)&byte_414860, 115, (int)(void *)&byte_413b48, 11, (int)(void *)&byte_41486c, 148, (int)(void *)&byte_414878, 165, 
  (int)(void *)&byte_414884, 174, (int)(void *)&byte_414890, 77, (int)(void *)&byte_41489c, 182, (int)(void *)&byte_4148a8, 188, 
  (int)(void *)&byte_413ce0, 62, (int)(void *)&byte_4148b4, 136, (int)(void *)&byte_413ca8, 55, (int)(void *)&byte_4148c0, 127, 
  (int)(void *)&byte_413b50, 12, (int)(void *)&byte_4148cc, 78, (int)(void *)&byte_413c68, 47, (int)(void *)&byte_4148d8, 116, 
  (int)(void *)&byte_413bb0, 24, (int)(void *)&byte_4148e4, 175, (int)(void *)&byte_4148f0, 90, (int)(void *)&byte_413b58, 13, 
  (int)(void *)&byte_4148fc, 79, (int)(void *)&byte_413c30, 40, (int)(void *)&byte_414908, 106, (int)(void *)&byte_413be8, 31, 
  (int)(void *)&byte_414914, 97, (int)(void *)&byte_413b60, 14, (int)(void *)&byte_414920, 80, (int)(void *)&byte_413b68, 15, 
  (int)(void *)&byte_41492c, 149, (int)(void *)&byte_414938, 81, (int)(void *)&byte_413b70, 16, (int)(void *)&byte_414944, 82, 
  (int)(void *)&byte_413c58, 45, (int)(void *)&byte_414950, 114, (int)(void *)&byte_413c78, 49, (int)(void *)&byte_41495c, 120, 
  (int)(void *)&byte_413cc0, 58, (int)(void *)&byte_414968, 130, (int)(void *)&byte_413b78, 17, (int)(void *)&byte_413ce8, 63, 
  (int)(void *)&byte_414974, 137, (int)(void *)&byte_414984, 83, (int)(void *)&byte_413c80, 50, (int)(void *)&byte_414990, 121, 
  (int)(void *)&byte_413c18, 37, (int)(void *)&byte_41499c, 103, (int)(void *)&byte_413c10, 36, (int)(void *)&byte_4149a8, 102, 
  (int)(void *)&byte_4149b4, 142, (int)(void *)&byte_413c48, 43, (int)(void *)&byte_4149c0, 109, (int)(void *)&byte_4149cc, 131, 
  (int)(void *)&byte_413cd8, 61, (int)(void *)&byte_4149d8, 134, (int)(void *)&byte_413cc8, 59, (int)(void *)&byte_4149e4, 132, 
  (int)(void *)&byte_413c70, 48, (int)(void *)&byte_4149f0, 157, (int)(void *)&byte_4149fc, 119, (int)(void *)&byte_414a08, 117, 
  (int)(void *)&byte_414a14, 85, (int)(void *)&byte_413b80, 18, (int)(void *)&byte_414a20, 150, (int)(void *)&byte_414a2c, 84, 
  (int)(void *)&byte_414a38, 151, (int)(void *)&byte_413b88, 19, (int)(void *)&byte_414a44, 141, (int)(void *)&byte_413ca0, 54, 
  (int)(void *)&byte_414a50, 126, (int)(void *)&byte_413b90, 20, (int)(void *)&byte_414a5c, 86, (int)(void *)&byte_413b98, 21, 
  (int)(void *)&byte_414a68, 87, (int)(void *)&byte_414a74, 152, (int)(void *)&byte_414a80, 140, (int)(void *)&byte_414a90, 159, 
  (int)(void *)&byte_414aa0, 168, (int)(void *)&byte_413ba0, 22, (int)(void *)&byte_414ab0, 88, (int)(void *)&byte_413ba8, 23, 
  (int)(void *)&byte_414abc, 89, (int)(void *)&byte_413cd0, 60, (int)(void *)&byte_414ac8, 133, (int)(void *)&byte_414ad4, 167, 
  (int)(void *)&byte_414ae0, 118, (int)(void *)&byte_414aec, 156, (int)(void *)&byte_413bb8, 25, (int)(void *)&byte_414af8, 91, 
  (int)(void *)&byte_413c00, 34, (int)(void *)&byte_414b04, 100, (int)(void *)&byte_414b10, 190, (int)(void *)&byte_414b20, 195, 
  (int)(void *)&byte_414b30, 176, (int)(void *)&byte_414b40, 184, (int)(void *)&byte_414b50, 203, (int)(void *)&byte_414b60, 199, 
  (int)(void *)&byte_413bc0, 26, (int)(void *)&byte_414b70, 92, (int)(void *)&byte_4144e8, 227, (int)(void *)&byte_414b7c, 194, 
  (int)(void *)&byte_414b94, 189, (int)(void *)&byte_414bac, 166, (int)(void *)&byte_414bc4, 153, (int)(void *)&byte_413bc8, 27, 
  (int)(void *)&byte_414bdc, 154, (int)(void *)&byte_414be8, 93, (int)(void *)&byte_413c88, 51, (int)(void *)&byte_414bf4, 122, 
  (int)(void *)&byte_413cf0, 64, (int)(void *)&byte_414c00, 138, (int)(void *)&byte_413cb0, 56, (int)(void *)&byte_414c10, 128, 
  (int)(void *)&byte_413cb8, 57, (int)(void *)&byte_414c1c, 129, (int)(void *)&byte_413bd0, 28, (int)(void *)&byte_414c28, 94, 
  (int)(void *)&byte_414c34, 110, (int)(void *)&byte_413bd8, 29, (int)(void *)&byte_414c40, 95, (int)(void *)&byte_413c98, 53, 
  (int)(void *)&byte_414c4c, 124, (int)(void *)&byte_413bf0, 32, (int)(void *)&byte_414c58, 98, (int)(void *)&byte_413be0, 30, 
  (int)(void *)&byte_414c64, 96, (int)(void *)&byte_413c90, 52, (int)(void *)&byte_414c70, 158, (int)(void *)&byte_414c88, 123, 
  (int)(void *)&byte_413c28, 39, (int)(void *)&byte_414ca0, 105, (int)(void *)&byte_414cac, 111, (int)(void *)&byte_414cb8, 3, 
  (int)(void *)&byte_414cc8, 226, (int)(void *)&byte_414cd8, 144, (int)(void *)&byte_414ce4, 161, (int)(void *)&byte_414cf0, 178, 
  (int)(void *)&byte_414cfc, 170, (int)(void *)&byte_414d08, 70, (int)(void *)&byte_414d14, 112, 0x720061},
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
  {0, 0, 0, 0, 97, 0, 114, 0, 45, 0, 83, 0, 65},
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
  {115, 0, 113},
  {(void *)sub_41002d},
  {76},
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
  {104, 0, 121},
  {(void *)sub_41002d},
  {77},
  {97, 0, 122},
  {(void *)sub_41002d},
  {90, 0, 45, 0, 76, 0, 97, 0, 116, 0, 110},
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
  {97, 0, 122},
  {(void *)sub_41002d},
  {90, 0, 45, 0, 67, 0, 121, 0, 114, 0, 108},
  {115, 0, 101, 0, 45, 0, 83, 0, 69},
  {109, 0, 115, 0, 45, 0, 66, 0, 78},
  {117, 0, 122, 0, 45, 0, 85, 0, 90, 0, 45, 0, 67, 0, 121, 0, 114, 0, 108},
  {113, 0, 117, 0, 122, 0, 45, 0, 69, 0, 67},
  {97, 0, 114, 0, 45, 0, 69, 0, 71},
  {122, 0, 104, 0, 45, 0, 72, 0, 75},
  {100, 0, 101},
  {(void *)sub_41002d},
  {84},
  {101, 0, 110},
  {(void *)sub_41002d},
  {85},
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
  {101, 0, 115},
  {(void *)sub_41002d},
  {82},
  {97, 0, 114, 0, 45, 0, 76, 0, 66},
  {101, 0, 110, 0, 45, 0, 90, 0, 87},
  {101, 0, 115, 0, 45, 0, 69, 0, 67},
  {97, 0, 114, 0, 45, 0, 75, 0, 87},
  {101, 0, 110, 0, 45, 0, 80, 0, 72},
  {101, 0, 115, 0, 45, 0, 67, 0, 76},
  {97, 0, 114},
  {(void *)sub_41002d},
  {69},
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
  232, 233, 234, 235, 236, 237, 238, 239, 240, 241, 242, 243, 244, 245, 246, 247, 248, 249, 250, 251, 252, 253, 254, 255, 0, 1, 2, 3, 4, 5, 6, 
  7, 8, 9, 10, 11, 12, 13, 14, 15, 16, 17, 18, 19, 20, 21, 22, 23, 24, 25, 26, 27, 28, 29, 30, 31, 32, 33, 34, 35, 36, 37, 38, 39, 40, 41, 42, 
  43, 44, 45, 46, 47, 48, 49, 50, 51, 52, 53, 54, 55, 56, 57, 58, 59, 60, 61, 62, 63, 64, 97, 98, 99, 100, 101, 102, 103, 104, 105, 106, 107, 
  108, 109, 110, 111, 112, 113, 114, 115, 116, 117, 118, 119, 120, 121, 122, 91, 92, 93, 94, 95, 96, 97, 98, 99, 100, 101, 102, 103, 104, 105, 
  106, 107, 108, 109, 110, 111, 112, 113, 114, 115, 116, 117, 118, 119, 120, 121, 122, 123, 124, 125, 126, 127, 128, 129, 130, 131, 132, 133, 
  134, 135, 136, 137, 138, 139, 140, 141, 142, 143, 144, 145, 146, 147, 148, 149, 150, 151, 152, 153, 154, 155, 156, 157, 158, 159, 160, 161, 
  162, 163, 164, 165, 166, 167, 168, 169, 170, 171, 172, 173, 174, 175, 176, 177, 178, 179, 180, 181, 182, 183, 184, 185, 186, 187, 188, 189, 
  190, 191, 192, 193, 194, 195, 196, 197, 198, 199, 200, 201, 202, 203, 204, 205, 206, 207, 208, 209, 210, 211, 212, 213, 214, 215, 216, 217, 
  218, 219, 220, 221, 222, 223, 224, 225, 226, 227, 228, 229, 230, 231, 232, 233, 234, 235, 236, 237, 238, 239, 240, 241, 242, 243, 244, 245, 
  246, 247, 248, 249, 250, 251, 252, 253, 254, 255, 128, 129, 130, 131, 132, 133, 134, 135, 136, 137, 138, 139, 140, 141, 142, 143, 144, 145, 
  146, 147, 148, 149, 150, 151, 152, 153, 154, 155, 156, 157, 158, 159, 160, 161, 162, 163, 164, 165, 166, 167, 168, 169, 170, 171, 172, 173, 
  174, 175, 176, 177, 178, 179, 180, 181, 182, 183, 184, 185, 186, 187, 188, 189, 190, 191, 192, 193, 194, 195, 196, 197, 198, 199, 200, 201, 
  202, 203, 204, 205, 206, 207, 208, 209, 210, 211, 212, 213, 214, 215, 216, 217, 218, 219, 220, 221, 222, 223, 224, 225, 226, 227, 228, 229, 
  230, 231, 232, 233, 234, 235, 236, 237, 238, 239, 240, 241, 242, 243, 244, 245, 246, 247, 248, 249, 250, 251, 252, 253, 254, 255, 0, 1, 2, 3, 
  4, 5, 6, 7, 8, 9, 10, 11, 12, 13, 14, 15, 16, 17, 18, 19, 20, 21, 22, 23, 24, 25, 26, 27, 28, 29, 30, 31, 32, 33, 34, 35, 36, 37, 38, 39, 40, 
  41, 42, 43, 44, 45, 46, 47, 48, 49, 50, 51, 52, 53, 54, 55, 56, 57, 58, 59, 60, 61, 62, 63, 64, 65, 66, 67, 68, 69, 70, 71, 72, 73, 74, 75, 
  76, 77, 78, 79, 80, 81, 82, 83, 84, 85, 86, 87, 88, 89, 90, 91, 92, 93, 94, 95, 96, 65, 66, 67, 68, 69, 70, 71, 72, 73, 74, 75, 76, 77, 78, 
  79, 80, 81, 82, 83, 84, 85, 86, 87, 88, 89, 90, 123, 124, 125, 126, 127, 128, 129, 130, 131, 132, 133, 134, 135, 136, 137, 138, 139, 140, 
  141, 142, 143, 144, 145, 146, 147, 148, 149, 150, 151, 152, 153, 154, 155, 156, 157, 158, 159, 160, 161, 162, 163, 164, 165, 166, 167, 168, 
  169, 170, 171, 172, 173, 174, 175, 176, 177, 178, 179, 180, 181, 182, 183, 184, 185, 186, 187, 188, 189, 190, 191, 192, 193, 194, 195, 196, 
  197, 198, 199, 200, 201, 202, 203, 204, 205, 206, 207, 208, 209, 210, 211, 212, 213, 214, 215, 216, 217, 218, 219, 220, 221, 222, 223, 224, 
  225, 226, 227, 228, 229, 230, 231, 232, 233, 234, 235, 236, 237, 238, 239, 240, 241, 242, 243, 244, 245, 246, 247, 248, 249, 250, 251, 252, 
  253, 254, 255, 65, 0, 0, 0, 23},
  {67, 0, 79, 0, 78, 0, 79, 0, 85, 0, 84, 0, 36},
  {(void *)sub_40ccb4},
  {101, 43, 48, 48, 48, 0, 0, 0, 49, 35, 83, 78, 65, 78, 0, 0, 49, 35, 73, 78, 68, 0, 0, 0, 49, 35, 73, 78, 70, 0, 0, 0, 49, 35, 81, 78, 65, 78, 
  0, 0, 97, 0, 116, 0, 108, 0, 84, 0, 114, 0, 97, 0, 99, 0, 101, 0, 71, 0, 101, 0, 110, 0, 101, 0, 114, 0, 97, 0, 108, 0, 0, 0, 97, 0, 116, 0, 
  108, 0, 84, 0, 114, 0, 97, 0, 99, 0, 101, 0, 67, 0, 79, 0, 77, 0, 0, 0, 97, 0, 116, 0, 108, 0, 84, 0, 114, 0, 97, 0, 99, 0, 101, 0, 81, 0, 
  73, 0, 0, 0, 0, 0, 97, 0, 116, 0, 108, 0, 84, 0, 114, 0, 97, 0, 99, 0, 101, 0, 82, 0, 101, 0, 103, 0, 105, 0, 115, 0, 116, 0, 114, 0, 97, 0, 
  114, 0, 0, 0, 97, 0, 116, 0, 108, 0, 84, 0, 114, 0, 97, 0, 99, 0, 101, 0, 82, 0, 101, 0, 102, 0, 99, 0, 111, 0, 117, 0, 110, 0, 116, 0, 0, 0, 
  0, 0, 97, 0, 116, 0, 108, 0, 84, 0, 114, 0, 97, 0, 99, 0, 101, 0, 87, 0, 105, 0, 110, 0, 100, 0, 111, 0, 119, 0, 105, 0, 110, 0, 103, 0, 0, 
  0, 97, 0, 116, 0, 108, 0, 84, 0, 114, 0, 97, 0, 99, 0, 101, 0, 67, 0, 111, 0, 110, 0, 116, 0, 114, 0, 111, 0, 108, 0, 115, 0, 0, 0, 0, 0, 97, 
  0, 116, 0, 108, 0, 84, 0, 114, 0, 97, 0, 99, 0, 101, 0, 72, 0, 111, 0, 115, 0, 116, 0, 105, 0, 110, 0, 103, 0, 0, 0, 97, 0, 116, 0, 108, 0, 
  84, 0, 114, 0, 97, 0, 99, 0, 101, 0, 68, 0, 66, 0, 67, 0, 108, 0, 105, 0, 101, 0, 110, 0, 116, 0, 0, 0, 0, 0, 97, 0, 116, 0, 108, 0, 84, 0, 
  114, 0, 97, 0, 99, 0, 101, 0, 68, 0, 66, 0, 80, 0, 114, 0, 111, 0, 118, 0, 105, 0, 100, 0, 101, 0, 114, 0, 0, 0, 0, 0, 97, 0, 116, 0, 108, 0, 
  84, 0, 114, 0, 97, 0, 99, 0, 101, 0, 83, 0, 110, 0, 97, 0, 112, 0, 105, 0, 110, 0, 0, 0, 0, 0, 97, 0, 116, 0, 108, 0, 84, 0, 114, 0, 97, 0, 
  99, 0, 101, 0, 78, 0, 111, 0, 116, 0, 73, 0, 109, 0, 112, 0, 108, 0, 0, 0, 97, 0, 116, 0, 108, 0, 84, 0, 114, 0, 97, 0, 99, 0, 101, 0, 65, 0, 
  108, 0, 108, 0, 111, 0, 99, 0, 97, 0, 116, 0, 105, 0, 111, 0, 110, 0, 0, 0, 0, 0, 97, 0, 116, 0, 108, 0, 84, 0, 114, 0, 97, 0, 99, 0, 101, 0, 
  69, 0, 120, 0, 99, 0, 101, 0, 112, 0, 116, 0, 105, 0, 111, 0, 110, 0, 0, 0, 97, 0, 116, 0, 108, 0, 84, 0, 114, 0, 97, 0, 99, 0, 101, 0, 84, 
  0, 105, 0, 109, 0, 101, 0, 0, 0, 0, 0, 97, 0, 116, 0, 108, 0, 84, 0, 114, 0, 97, 0, 99, 0, 101, 0, 67, 0, 97, 0, 99, 0, 104, 0, 101, 0, 0, 0, 
  97, 0, 116, 0, 108, 0, 84, 0, 114, 0, 97, 0, 99, 0, 101, 0, 83, 0, 116, 0, 101, 0, 110, 0, 99, 0, 105, 0, 108, 0, 0, 0, 97, 0, 116, 0, 108, 
  0, 84, 0, 114, 0, 97, 0, 99, 0, 101, 0, 83, 0, 116, 0, 114, 0, 105, 0, 110, 0, 103, 0, 0, 0, 0, 0, 97, 0, 116, 0, 108, 0, 84, 0, 114, 0, 97, 
  0, 99, 0, 101, 0, 77, 0, 97, 0, 112, 0, 0, 0, 97, 0, 116, 0, 108, 0, 84, 0, 114, 0, 97, 0, 99, 0, 101, 0, 85, 0, 116, 0, 105, 0, 108, 0, 0, 
  0, 0, 0, 97, 0, 116, 0, 108, 0, 84, 0, 114, 0, 97, 0, 99, 0, 101, 0, 83, 0, 101, 0, 99, 0, 117, 0, 114, 0, 105, 0, 116, 0, 121, 0, 0, 0, 0, 
  0, 97, 0, 116, 0, 108, 0, 84, 0, 114, 0, 97, 0, 99, 0, 101, 0, 83, 0, 121, 0, 110, 0, 99, 0, 0, 0, 0, 0, 97, 0, 116, 0, 108, 0, 84, 0, 114, 
  0, 97, 0, 99, 0, 101, 0, 73, 0, 83, 0, 65, 0, 80, 0, 73, 0, 0, 0, 83, 0, 0, 0, 77, 0, 0, 0, 68, 0, 0, 0, 66, 0, 0, 0, 86, 0, 97, 0, 108, 0, 
  0, 0, 70, 0, 111, 0, 114, 0, 99, 0, 101, 0, 82, 0, 101, 0, 109, 0, 111, 0, 118, 0, 101, 0, 0, 0, 78, 0, 111, 0, 82, 0, 101, 0, 109, 0, 111, 
  0, 118, 0, 101, 0, 0, 0, 0, 0, 68, 0, 101, 0, 108, 0, 101, 0, 116, 0, 101, 0, 0, 0, 0, 0, 65, 0, 112, 0, 112, 0, 73, 0, 68, 0, 0, 0, 67, 0, 
  76, 0, 83, 0, 73, 0, 68, 0, 0, 0, 67, 0, 111, 0, 109, 0, 112, 0, 111, 0, 110, 0, 101, 0, 110, 0, 116, 0, 32, 0, 67, 0, 97, 0, 116, 0, 101, 0, 
  103, 0, 111, 0, 114, 0, 105, 0, 101, 0, 115, 0, 0, 0, 0, 0, 70, 0, 105, 0, 108, 0, 101, 0, 84, 0, 121, 0, 112, 0, 101, 0, 0, 0, 0, 0, 73, 0, 
  110, 0, 116, 0, 101, 0, 114, 0, 102, 0, 97, 0, 99, 0, 101, 0, 0, 0, 72, 0, 97, 0, 114, 0, 100, 0, 119, 0, 97, 0, 114, 0, 101, 0, 0, 0, 0, 0, 
  77, 0, 105, 0, 109, 0, 101},
  {(void *)sub_410053},
  {77, 0, 0, 0, 83, 0, 69, 0, 67, 0, 85, 0, 82, 0, 73, 0, 84, 0, 89, 0, 0, 0, 0, 0, 83, 0, 89, 0, 83, 0, 84, 0, 69, 0, 77, 0, 0, 0, 0, 0, 83, 0, 
  111, 0, 102, 0, 116, 0, 119, 0, 97, 0, 114, 0, 101, 0, 0, 0, 0, 0, 84, 0, 121, 0, 112, 0, 101, 0, 76, 0, 105, 0, 98, 0, 0, 0, 95, 0, 95, 0, 
  70, 0, 76, 0, 65, 0, 82, 0, 69, 0, 32, 0, 79, 0, 110, 0, 33, 0, 0, 0, 114},
  82,
  83,
  68,
  83,
  {0, 77, 68, 53, 0, 0, 0, 0, 121, 79, 85, 32, 77, 65, 75, 69, 32, 71, 79, 79, 68, 32, 65, 114, 103, 117, 104, 109, 101, 110, 116, 115, 33, 0, 
  0, 0, 78, 111, 32, 114, 105, 116, 101, 32, 97, 114, 103, 117, 104, 109, 101, 110, 116, 115, 33},
  {(void *)sub_4101dc},
  {72},
  {(void *)&dword_417000, "`F"},
  {3, 0, 0, 0, 82, 83, 68, 83, 208, 45, 30, 182, 35, 27, 14, 70, 173, 146, 160, 152, 233, 183, 135, 121, 1, 0, 0, 0, 67, 58, 92, 101, 120, 116, 
  114, 97, 115, 112, 101, 99, 105, 97, 108, 46, 112, 100, 98, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 166, 0, 0, 0, 166, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 96, 70, 0, 0, 144, 72, 0, 0, 48, 155},
  {0},
  {0, 0, 0, 0, 0, 0, 0, 0, 254, 255, 255, 255, 0, 0, 0, 0, 212, 255, 255, 255, 0, 0, 0, 0, 254, 255, 255, 255},
  {(void *)sub_402fea},
  {0, 0, 0, 0, 254, 255, 255, 255, 0, 0, 0, 0, 212, 255, 255, 255, 0, 0, 0, 0, 254, 255, 255, 255},
  {(void *)sub_403062},
  {0, 0, 0, 0, 254, 255, 255, 255, 0, 0, 0, 0, 212, 255, 255, 255, 0, 0, 0, 0, 254, 255, 255, 255},
  {(void *)sub_40328c},
  {0, 0, 0, 0, 254, 255, 255, 255, 0, 0, 0, 0, 212, 255, 255, 255, 0, 0, 0, 0, 254, 255, 255, 255},
  {(void *)sub_403505},
  {0, 0, 0, 0, 254, 255, 255, 255, 0, 0, 0, 0, 212, 255, 255, 255, 0, 0, 0, 0, 254, 255, 255, 255},
  {(void *)sub_4035e8},
  {0, 0, 0, 0, 254, 255, 255, 255, 0, 0, 0, 0, 204, 255, 255, 255, 0, 0, 0, 0, 254, 255, 255, 255},
  {(void *)sub_40370d, (void *)sub_403721},
  {0, 0, 0, 0, 254, 255, 255, 255, 0, 0, 0, 0, 196, 255, 255, 255, 0, 0, 0, 0, 254, 255, 255, 255},
  {(void *)sub_403cf0},
  {0, 0, 0, 0, 254, 255, 255, 255, 0, 0, 0, 0, 208, 255, 255, 255, 0, 0, 0, 0, 254, 255, 255, 255},
  {(void *)sub_404354},
  {0, 0, 0, 0, 254, 255, 255, 255, 0, 0, 0, 0, 208, 255, 255, 255, 0, 0, 0, 0, 254, 255, 255, 255},
  {(void *)sub_405c4a},
  {0, 0, 0, 0, 254, 255, 255, 255, 0, 0, 0, 0, 208, 255, 255, 255, 0, 0, 0, 0, 254, 255, 255, 255},
  {(void *)sub_406549},
  {0, 0, 0, 0, 254, 255, 255, 255, 0, 0, 0, 0, 204, 255, 255, 255, 0, 0, 0, 0, 254, 255, 255, 255},
  {(void *)sub_4067c9},
  {0},
  {(void *)sub_406793},
  {254, 255, 255, 255, 0, 0, 0, 0, 216, 255, 255, 255, 0, 0, 0, 0, 254, 255, 255, 255},
  {(void *)sub_406a9f},
  {254, 255, 255, 255},
  {(void *)sub_406aab},
  {254, 255, 255, 255, 0, 0, 0, 0, 216, 255, 255, 255, 0, 0, 0, 0, 254, 255, 255, 255},
  {(void *)sub_406bd9},
  {254, 255, 255, 255},
  {(void *)sub_406be8},
  {254, 255, 255, 255, 0, 0, 0, 0, 124, 255, 255, 255, 0, 0, 0, 0, 254, 255, 255, 255},
  {(void *)sub_406f2f},
  {0, 0, 0, 0, 254, 255, 255, 255, 0, 0, 0, 0, 216, 255, 255, 255, 0, 0, 0, 0, 254, 255, 255, 255},
  {(void *)sub_408082},
  {0, 0, 0, 0, 254, 255, 255, 255, 0, 0, 0, 0, 216, 255, 255, 255, 0, 0, 0, 0, 254, 255, 255, 255},
  {(void *)sub_4081b9, (void *)sub_4081cc},
  {0, 0, 0, 0, 254, 255, 255, 255, 0, 0, 0, 0, 216, 255, 255, 255, 0, 0, 0, 0, 254, 255, 255, 255},
  {(void *)sub_408260, (void *)sub_408264},
  {0, 0, 0, 0, 254, 255, 255, 255, 0, 0, 0, 0, 188, 255, 255, 255, 0, 0, 0, 0, 254, 255, 255, 255},
  {(void *)sub_408433},
  {0, 0, 0, 0, 254, 255, 255, 255, 0, 0, 0, 0, 212, 255, 255, 255, 0, 0, 0, 0, 254, 255, 255, 255},
  {(void *)sub_40880e},
  {0, 0, 0, 0, 254, 255, 255, 255, 0, 0, 0, 0, 208, 255, 255, 255, 0, 0, 0, 0, 254, 255, 255, 255},
  {(void *)sub_408989},
  {0, 0, 0, 0, 254, 255, 255, 255, 0, 0, 0, 0, 208, 255, 255, 255, 0, 0, 0, 0, 254, 255, 255, 255},
  {(void *)sub_409051},
  {0, 0, 0, 0, 254, 255, 255, 255, 0, 0, 0, 0, 204, 255, 255, 255, 0, 0, 0, 0, 254, 255, 255, 255},
  {(void *)sub_40917c},
  {0, 0, 0, 0, 254, 255, 255, 255, 0, 0, 0, 0, 212, 255, 255, 255, 0, 0, 0, 0, 254, 255, 255, 255},
  {(void *)sub_40a018},
  {0, 0, 0, 0, 254, 255, 255, 255, 0, 0, 0, 0, 200, 255, 255, 255, 0, 0, 0, 0, 254, 255, 255, 255},
  {(void *)sub_40ac9f},
  {0},
  {(void *)sub_40abd1},
  {254, 255, 255, 255, 0, 0, 0, 0, 216, 255, 255, 255, 0, 0, 0, 0, 254, 255, 255, 255},
  {(void *)sub_40aaf6},
  {0, 0, 0, 0, 254, 255, 255, 255, 0, 0, 0, 0, 200, 255, 255, 255, 0, 0, 0, 0, 254, 255, 255, 255},
  {(void *)sub_40af09},
  {0, 0, 0, 0, 254, 255, 255, 255, 0, 0, 0, 0, 204, 255, 255, 255, 0, 0, 0, 0, 254, 255, 255, 255},
  {(void *)sub_40b0c6},
  {0, 0, 0, 0, 254, 255, 255, 255, 0, 0, 0, 0, 208, 255, 255, 255, 0, 0, 0, 0, 254, 255, 255, 255},
  {(void *)sub_40b1ae},
  {0, 0, 0, 0, 254, 255, 255, 255, 0, 0, 0, 0, 216, 255, 255, 255, 0, 0, 0, 0, 254, 255, 255, 255},
  {(void *)sub_40c306},
  {0, 0, 0, 0, 254, 255, 255, 255, 0, 0, 0, 0, 216, 255, 255, 255, 0, 0, 0, 0, 254, 255, 255, 255},
  {(void *)sub_410131, (void *)sub_41014d},
  {0, 0, 0, 0, 254, 255, 255, 255, 0, 0, 0, 0, 216, 255, 255, 255, 0, 0, 0, 0, 254, 255, 255, 255},
  {(void *)sub_41023c, (void *)sub_410245},
  {68, 95, 1, 0, 0, 0, 0, 0, 0, 0, 0, 0, 228, 96, 1, 0, 0, 16, 1, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 64, 96, 1, 0, 
  78, 96, 1, 0, 90, 96, 1, 0, 102, 96, 1, 0, 120, 96, 1, 0, 160, 96, 1, 0, 176, 96, 1, 0, 188, 96, 1, 0, 204, 96, 1, 0, 152, 100, 1, 0, 134, 
  100, 1, 0, 242, 96, 1, 0, 6, 97, 1, 0, 28, 97, 1, 0, 52, 97, 1, 0, 76, 97, 1, 0, 92, 97, 1, 0, 110, 97, 1, 0, 138, 97, 1, 0, 152, 97, 1, 0, 
  174, 97, 1, 0, 192, 97, 1, 0, 214, 97, 1, 0, 236, 97, 1, 0, 252, 97, 1, 0, 8, 98, 1, 0, 30, 98, 1, 0, 42, 98, 1, 0, 54, 98, 1, 0, 72, 98, 1, 
  0, 88, 98, 1, 0, 102, 98, 1, 0, 118, 98, 1, 0, 140, 98, 1, 0, 154, 98, 1, 0, 172, 98, 1, 0, 198, 98, 1, 0, 220, 98, 1, 0, 246, 98, 1, 0, 16, 
  99, 1, 0, 42, 99, 1, 0, 70, 99, 1, 0, 100, 99, 1, 0, 108, 99, 1, 0, 128, 99, 1, 0, 148, 99, 1, 0, 160, 99, 1, 0, 174, 99, 1, 0, 188, 99, 1, 
  0, 198, 99, 1, 0, 218, 99, 1, 0, 236, 99, 1, 0, 254, 99, 1, 0, 8, 100, 1, 0, 20, 100, 1, 0, 32, 100, 1, 0, 46, 100, 1, 0, 62, 100, 1, 0, 82, 
  100, 1, 0, 102, 100, 1, 0, 118, 100, 1, 0, 168, 100, 1, 0, 0, 0, 0, 0, 210, 2, 72, 101, 97, 112, 82, 101, 65, 108, 108, 111, 99, 0, 203, 2, 
  72, 101, 97, 112, 65, 108, 108, 111, 99, 0, 207, 2, 72, 101, 97, 112, 70, 114, 101, 101, 0, 0, 74, 2, 71, 101, 116, 80, 114, 111, 99, 101, 
  115, 115, 72, 101, 97, 112, 0, 0, 227, 2, 73, 110, 105, 116, 105, 97, 108, 105, 122, 101, 67, 114, 105, 116, 105, 99, 97, 108, 83, 101, 99, 
  116, 105, 111, 110, 65, 110, 100, 83, 112, 105, 110, 67, 111, 117, 110, 116, 0, 2, 2, 71, 101, 116, 76, 97, 115, 116, 69, 114, 114, 111, 114, 
  0, 0, 212, 2, 72, 101, 97, 112, 83, 105, 122, 101, 0, 0, 202, 0, 68, 101, 99, 111, 100, 101, 80, 111, 105, 110, 116, 101, 114, 0, 209, 0, 68, 
  101, 108, 101, 116, 101, 67, 114, 105, 116, 105, 99, 97, 108, 83, 101, 99, 116, 105, 111, 110, 0, 75, 69, 82, 78, 69, 76, 51, 50, 46, 100, 
  108, 108, 0, 0, 0, 3, 73, 115, 68, 101, 98, 117, 103, 103, 101, 114, 80, 114, 101, 115, 101, 110, 116, 0, 138, 3, 79, 117, 116, 112, 117, 
  116, 68, 101, 98, 117, 103, 83, 116, 114, 105, 110, 103, 87, 0, 0, 238, 0, 69, 110, 116, 101, 114, 67, 114, 105, 116, 105, 99, 97, 108, 83, 
  101, 99, 116, 105, 111, 110, 0, 0, 57, 3, 76, 101, 97, 118, 101, 67, 114, 105, 116, 105, 99, 97, 108, 83, 101, 99, 116, 105, 111, 110, 0, 0, 
  234, 0, 69, 110, 99, 111, 100, 101, 80, 111, 105, 110, 116, 101, 114, 0, 135, 1, 71, 101, 116, 67, 111, 109, 109, 97, 110, 100, 76, 105, 110, 
  101, 87, 0, 4, 3, 73, 115, 80, 114, 111, 99, 101, 115, 115, 111, 114, 70, 101, 97, 116, 117, 114, 101, 80, 114, 101, 115, 101, 110, 116, 0, 
  25, 1, 69, 120, 105, 116, 80, 114, 111, 99, 101, 115, 115, 0, 23, 2, 71, 101, 116, 77, 111, 100, 117, 108, 101, 72, 97, 110, 100, 108, 101, 
  69, 120, 87, 0, 0, 69, 2, 71, 101, 116, 80, 114, 111, 99, 65, 100, 100, 114, 101, 115, 115, 0, 0, 103, 3, 77, 117, 108, 116, 105, 66, 121, 
  116, 101, 84, 111, 87, 105, 100, 101, 67, 104, 97, 114, 0, 17, 5, 87, 105, 100, 101, 67, 104, 97, 114, 84, 111, 77, 117, 108, 116, 105, 66, 
  121, 116, 101, 0, 100, 2, 71, 101, 116, 83, 116, 100, 72, 97, 110, 100, 108, 101, 0, 0, 37, 5, 87, 114, 105, 116, 101, 70, 105, 108, 101, 0, 
  20, 2, 71, 101, 116, 77, 111, 100, 117, 108, 101, 70, 105, 108, 101, 78, 97, 109, 101, 87, 0, 0, 24, 4, 82, 116, 108, 85, 110, 119, 105, 110, 
  100, 0, 192, 3, 82, 101, 97, 100, 70, 105, 108, 101, 0, 0, 172, 1, 71, 101, 116, 67, 111, 110, 115, 111, 108, 101, 77, 111, 100, 101, 0, 0, 
  190, 3, 82, 101, 97, 100, 67, 111, 110, 115, 111, 108, 101, 87, 0, 0, 82, 0, 67, 108, 111, 115, 101, 72, 97, 110, 100, 108, 101, 0, 115, 4, 
  83, 101, 116, 76, 97, 115, 116, 69, 114, 114, 111, 114, 0, 0, 197, 1, 71, 101, 116, 67, 117, 114, 114, 101, 110, 116, 84, 104, 114, 101, 97, 
  100, 73, 100, 0, 0, 243, 1, 71, 101, 116, 70, 105, 108, 101, 84, 121, 112, 101, 0, 99, 2, 71, 101, 116, 83, 116, 97, 114, 116, 117, 112, 73, 
  110, 102, 111, 87, 0, 167, 3, 81, 117, 101, 114, 121, 80, 101, 114, 102, 111, 114, 109, 97, 110, 99, 101, 67, 111, 117, 110, 116, 101, 114, 
  0, 193, 1, 71, 101, 116, 67, 117, 114, 114, 101, 110, 116, 80, 114, 111, 99, 101, 115, 115, 73, 100, 0, 121, 2, 71, 101, 116, 83, 121, 115, 
  116, 101, 109, 84, 105, 109, 101, 65, 115, 70, 105, 108, 101, 84, 105, 109, 101, 0, 218, 1, 71, 101, 116, 69, 110, 118, 105, 114, 111, 110, 
  109, 101, 110, 116, 83, 116, 114, 105, 110, 103, 115, 87, 0, 0, 97, 1, 70, 114, 101, 101, 69, 110, 118, 105, 114, 111, 110, 109, 101, 110, 
  116, 83, 116, 114, 105, 110, 103, 115, 87, 0, 211, 4, 85, 110, 104, 97, 110, 100, 108, 101, 100, 69, 120, 99, 101, 112, 116, 105, 111, 110, 
  70, 105, 108, 116, 101, 114, 0, 0, 165, 4, 83, 101, 116, 85, 110, 104, 97, 110, 100, 108, 101, 100, 69, 120, 99, 101, 112, 116, 105, 111, 
  110, 70, 105, 108, 116, 101, 114, 0, 178, 4, 83, 108, 101, 101, 112, 0, 192, 1, 71, 101, 116, 67, 117, 114, 114, 101, 110, 116, 80, 114, 111, 
  99, 101, 115, 115, 0, 192, 4, 84, 101, 114, 109, 105, 110, 97, 116, 101, 80, 114, 111, 99, 101, 115, 115, 0, 0, 197, 4, 84, 108, 115, 65, 
  108, 108, 111, 99, 0, 0, 199, 4, 84, 108, 115, 71, 101, 116, 86, 97, 108, 117, 101, 0, 200, 4, 84, 108, 115, 83, 101, 116, 86, 97, 108, 117, 
  101, 0, 198, 4, 84, 108, 115, 70, 114, 101, 101, 0, 24, 2, 71, 101, 116, 77, 111, 100, 117, 108, 101, 72, 97, 110, 100, 108, 101, 87, 0, 0, 
  62, 3, 76, 111, 97, 100, 76, 105, 98, 114, 97, 114, 121, 69, 120, 87, 0, 0, 10, 3, 73, 115, 86, 97, 108, 105, 100, 67, 111, 100, 101, 80, 97, 
  103, 101, 0, 104, 1, 71, 101, 116, 65, 67, 80, 0, 0, 55, 2, 71, 101, 116, 79, 69, 77, 67, 80, 0, 0, 114, 1, 71, 101, 116, 67, 80, 73, 110, 
  102, 111, 0, 143, 0, 67, 114, 101, 97, 116, 101, 70, 105, 108, 101, 87, 0, 135, 4, 83, 101, 116, 83, 116, 100, 72, 97, 110, 100, 108, 101, 0, 
  0, 103, 4, 83, 101, 116, 70, 105, 108, 101, 80, 111, 105, 110, 116, 101, 114, 69, 120, 0, 0, 87, 1, 70, 108, 117, 115, 104, 70, 105, 108, 
  101, 66, 117, 102, 102, 101, 114, 115, 0, 0, 154, 1, 71, 101, 116, 67, 111, 110, 115, 111, 108, 101, 67, 80, 0, 0, 45, 3, 76, 67, 77, 97, 
  112, 83, 116, 114, 105, 110, 103, 87, 0, 0, 105, 2, 71, 101, 116, 83, 116, 114, 105, 110, 103, 84, 121, 112, 101, 87, 0, 0, 83, 4, 83, 101, 
  116, 69, 110, 100, 79, 102, 70, 105, 108, 101, 0, 0, 36, 5, 87, 114, 105, 116, 101, 67, 111, 110, 115, 111, 108, 101, 87},
};
int dword_417000 = -1153374642;
int dword_417004 = 0x44bf19b1;
struct data_417008 data_417008 = {
  {1, 22, 2, 2, 3, 2, 4, 24, 5, 13, 6, 9, 7, 12, 8, 12, 9, 12, 10, 7, 11, 8, 12, 22, 13, 22, 15, 2, 16, 13, 17, 18, 18, 2, 33, 13, 53, 2, 65, 
  13, 67, 2, 80, 17, 82, 13, 83, 13, 87, 22, 89, 11, 108, 13, 109, 32, 112, 28, 114, 9, 6, 22, 128, 10, 129, 10, 130, 9, 131, 22, 132, 13, 145, 
  41, 158, 13, 161, 2, 164, 11, 167, 13, 183, 17, 206, 2, 215, 11, 1816},
  {12},
};
__declspec(align(16)) struct data_417170 data_417170 = {
  {12},
  {8},
  {(void *)&byte_419200},
  {0},
  {(void *)&byte_419200},
  {1, 1, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 16, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 2, 0, 0, 0, 1, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 2, 0, 0, 0, 2},
  1,
  {"(null)", (char *)&byte_411ccc + 24},
  {0},
  {0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 2, 2, 2, 2, 2, 2, 2, 2, 2, 2, 2, 
  2, 2, 2, 2, 2, 3, 3, 3, 3, 3, 3, 3, 3},
  -1,
  {0},
  {255, 255, 255, 255, 128, 10},
  -1,
  {0},
  {0, 1, 0, 1, 0, 0, 0, 1, 0, 1, 0, 0, 0, 1, 0, 1, 0, 1, 0, 0, 0, 1, 0, 0, 0, 1, 0, 1, 0, 1, 0, 0, 0, 1, 0, 1, 0, 1},
  {(int)(void *)sub_40ba41, (int)(void *)sub_40ba41, (int)(void *)sub_40ba41, (int)(void *)sub_40ba41, (int)(void *)sub_40ba41, 
  (int)(void *)sub_40ba41, (int)(void *)sub_40ba41, (int)(void *)sub_40ba41, (int)(void *)sub_40ba41, (int)(void *)sub_40ba41},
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
  (int)(void *)&byte_4178b8,
  {164, 3, 0, 0, 96, 130, 121, 130, 33, 0, 0, 0, 0, 0, 0, 0, 166, 223, 0, 0, 0, 0, 0, 0, 161, 165, 0, 0, 0, 0, 0, 0, 129, 159, 224, 252, 0, 0, 
  0, 0, 64, 126, 128, 252, 0, 0, 0, 0, 168, 3, 0, 0, 193, 163, 218, 163, 32, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 129, 254, 0, 0, 0, 0, 0, 0, 64, 254, 0, 0, 0, 0, 0, 0, 181, 3, 0, 0, 193, 163, 218, 163, 32, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 129, 254, 0, 0, 0, 0, 0, 0, 65, 254, 0, 0, 0, 0, 0, 0, 182, 3, 0, 0, 207, 162, 228, 162, 26, 0, 229, 162, 232, 162, 
  91, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 129, 254, 0, 0, 0, 0, 0, 0, 64, 126, 161, 254, 0, 0, 0, 0, 81, 5, 0, 0, 81, 218, 94, 
  218, 32, 0, 95, 218, 106, 218, 50, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 129, 211, 216, 222, 224, 249, 0, 0, 49, 126, 129, 254, 
  0, 0, 0, 0, 32, 5, 147},
  {25},
  0,
  0,
  0,
  {1},
  {67},
  {"Sun", "Mon", "Tue", "Wed", "Thu", "Fri", "Sat", "Sunday", "Monday", "Tuesday", "Wednesday", "Thursday", "Friday", "Saturday", "Jan", "Feb", 
  "Mar", "Apr", "May", "Jun", "Jul", "Aug", "Sep", "Oct", "Nov", "Dec", "January", "February", "March", "April", "May", "June", "July", 
  "August", "September", "October", "November", "December", "AM", "PM", "MM/dd/yy", "dddd, MMMM dd, yyyy", "HH:mm:ss"},
  {1},
  {(void *)&byte_412328, (void *)&byte_412330, (void *)&byte_412338, (void *)&byte_412340, (void *)&byte_412348, (void *)&byte_412350, 
  (void *)&byte_412358, (void *)&byte_412360, (void *)&byte_412370, (void *)&byte_412380, (void *)&byte_412390, (void *)&byte_4123a4, 
  (void *)&byte_4123b8, (void *)&byte_4123c8, (void *)&byte_4123dc, (void *)&byte_4123e4, (void *)&byte_4123ec, (void *)&byte_4123f4, 
  (void *)&byte_4123fc, (void *)&byte_412404, (void *)&byte_41240c, (void *)&byte_412414, (void *)&byte_41241c, (void *)&byte_412424, 
  (void *)&byte_41242c, (void *)&byte_412434, (void *)&byte_41243c, (void *)&byte_41244c, (void *)&byte_412460, (void *)&byte_41246c, 
  (void *)&byte_4123fc, (void *)&byte_412478, (void *)&byte_412484, (void *)&byte_412490, (void *)&byte_4124a0, (void *)&byte_4124b4, 
  (void *)&byte_4124c4, (void *)&byte_4124d8, (void *)&byte_4124ec, (void *)&byte_4124f4, (void *)&byte_4124fc, (void *)&byte_412510, 
  (void *)&byte_412538, (void *)&byte_41254c},
  (int)(void *)&byte_417d50,
  {1},
  {(void *)&byte_417be4},
  {0},
  {(void *)&byte_417be4},
  {0},
  {(void *)&byte_417be4},
  {0},
  {(void *)&byte_417be4},
  {0},
  {(void *)&byte_417be4},
  {0, 0, 0, 0, 0, 0, 0, 0, 1, 0, 0, 0, 1},
  {(void *)&dword_417e20},
  {0},
  {(void *)&byte_414ea0, (char *)&byte_4150a2 + 646, (char *)&byte_4150a2 + 1030, (void *)&off_417be8},
  {0},
  -2,
  {0, 0, 0, 0, 2},
  {(char *)&byte_4150a2 + 2, (void *)&dword_417e20},
  {46},
  (int)(void *)&byte_417e1c,
  (int)(void *)&byte_419138,
  (int)(void *)&byte_419138,
  (int)(void *)&byte_419138,
  (int)(void *)&byte_419138,
  (int)(void *)&byte_419138,
  (int)(void *)&byte_419138,
  (int)(void *)&byte_419138,
  (int)(void *)&byte_419138,
  (int)(void *)&byte_419138,
  {127, 127, 127, 127, 127, 127, 127, 127},
  (int)(void *)&byte_417e70,
  (int)(void *)&byte_41913c,
  (int)(void *)&byte_41913c,
  (int)(void *)&byte_41913c,
  (int)(void *)&byte_41913c,
  (int)(void *)&byte_41913c,
  (int)(void *)&byte_41913c,
  (int)(void *)&byte_41913c,
  {46},
  {(void *)&byte_414ea0},
  (int)(void *)&byte_4150a2,
  {0},
  -2,
};
int dword_4181b8 = 1;
__declspec(align(16)) struct data_4181c0 data_4181c0 = {
  {0x2227f967, -1366762077, 0x19c84d84, -992573333, 0x709494cd, -2048150791, 0x6f460d9d, -1177604107, 0x7a057016, 0x1d84ea61, 0x2d57c396, 
  0x74cabd17, -1813067408, -475357271, -930896358, 0x2963e4a8, -970094760, -1399945185, -122527488, 0x72fc130d, 0xc6e19dd, -1631573141, 
  -508185413, 0x5e453f35, 0xc46282b, -1687884357},
};
int dword_4185a4;
int dword_4185a8;
struct data_4185ac data_4185ac;
int dword_4185e8;
__declspec(align(16)) struct data_4185f0 data_4185f0;
unsigned int dword_4190f0;
int dword_419134;
struct data_419138 data_419138;
int dword_419160;
int dword_419164;
int dword_419168;
int dword_41916c;
int dword_419170;
int dword_419174;
int dword_419178;
int dword_41917c;
int dword_419180;
int dword_419184;
int dword_419188;
int dword_41918c;
int dword_419190;
int dword_419194;
int dword_419198;
int dword_41919c;
int dword_4191a0;
int dword_4191a4;
int dword_4191a8;
int dword_4191ac;
int dword_4191b0;
int dword_4191b4;
int dword_4191b8;
int dword_4191bc;
int dword_4191c0;
int dword_4191c4;
int dword_4191c8;
int dword_4191cc;
int dword_4191d0;
int dword_4191d4;
int dword_4191d8;
int dword_4191dc;
int dword_4191e0;
int dword_4191e4;
unsigned int dword_4191e8;
__declspec(align(16)) struct data_419200 data_419200;
#pragma pack(pop)


int __cdecl sub_401080(int a1, int a2)
{

  return InitializeCriticalSectionAndSpinCount(a1, a2);
}


int __fastcall sub_4010a0(int a1)
{
  int v1;
  int error_code;

  v1 = sub_401080(a1, 0);
  if (v1 != 0) {
    return 0;
  }
  error_code = GetLastError();
  return sub_401040(error_code);
}


int __cdecl sub_4027a0(int a1, int a2)
{
  typedef struct {
    unsigned __int8 unknown_0[276];
    unsigned __int16 f_114;
    unsigned __int16 f_116;
    int f_118;
    int f_11c;
    int f_120;
    int f_124;
    int f_128;
    unsigned __int8 unknown_12c[176];
    int f_1dc;
    int f_1e0;
    int f_1e4;
    int f_1e8;
  } LocalFrame;
  int v1;
  unsigned int v2;
  int v3;
  int v4;
  int v5;
  int v6;
  int v7;
  int v8;
  int v9;
  int v10;
  unsigned int v11;
  unsigned int v12;
  unsigned int v13;
  int v14;
  int v15;
  LocalFrame frame;

  if (a1 == 2) {
    v1 = sub_401020();
    if (v1 != 0) {
      v2 = sub_402760(v1 + 2);
      v3 = sub_402760(*(int *)(a2 + 4));
      *(int *)((int)&frame + 0x114) = 0x5f005f;
      frame.f_118 = 0x4c0046;
      frame.f_11c = 0x520041;
      frame.f_120 = 0x200045;
      frame.f_124 = 0x6e004f;
      frame.f_128 = 33;
      sub_403780((int)&frame + 0x12c, 0, 176);
      v4 = *(int *)(a2 + 4);
      v5 = v4;
      while (*(_WORD *)v5 != 0) {
        // never ran
        v5 += 2;
      }
      v6 = *(int *)(a2 + 4);
      *(_BYTE *)((int)&frame + 0x1dc) = 0;
      *(int *)((int)&frame + 0x1dd) = 0;
      *(int *)((int)&frame + 0x1e1) = 0;
      *(int *)((int)&frame + 0x1e5) = 0;
      *(_WORD *)((int)&frame + 0x1e9) = 0;
      *(_BYTE *)((int)&frame + 0x1eb) = 0;
      v7 = sub_402e87(262144);
      if (v7 != 0) {
        // never ran
        v8 = sub_402f19();
        if (v8 != 0) {
          sub_403467(v7, 1, 262144, v8);
          sub_40357f(v8);
        }
        v9 = v7;
        for (v10 = 262144; v10 != 1; v10--) {
          if (byte_415a18 == *(_BYTE *)v9 && (byte_415a19 == *(_BYTE *)(v9 + 1) && (byte_415a1a == *(_BYTE *)(v9 + 2) && byte_415a1b == *(_BYTE *)(v9 + 3)))) {
            frame.f_1dc = *(int *)(v9 + 4);
            frame.f_1e0 = *(int *)(v9 + 8);
            frame.f_1e4 = *(int *)(v9 + 12);
            frame.f_1e8 = *(int *)(v9 + 16);
          }
          v9++;
        }
        sub_402e4f(v7);
      }
      v11 = (unsigned int)(unsigned __int16)v2 | (unsigned int)(v5 - v4 >> 1) + 1 << 16;
      sub_402cd0((int)&frame + 0x104);
      frame.f_1dc ^= 0x12345678;
      for (v12 = 0; v11 > v12; v12++) {
        // never ran
        frame.f_1dc ^= v2;
        sub_402d10((int)&frame + 0x104,(int)&frame + 0x1dc, 16);
        sub_4010e0();
      }
      sub_401120(&frame, 0,(int)&frame + 0x1dc, 16);
      sub_401230(&frame, 0,&dword_4181c0, 104);
      for (v13 = 0; v13 <= 26; v13++) {
        // never ran
        frame.f_114 = *(_WORD *)(v6 + v13 * 2);
        frame.f_116++;
        v14 = sub_402760((int)&frame + 0x114);
        if (v14 != *(int *)(v13 * 4 + (int)&dword_4181c0)) {
          v2 = 0xb019815aU;
        }
      }
      v15 = (int)((int)v2 ^ 0xb019815aU);
      if ((v15 == 0 || v3 == v15) && v15 != 0) {
        return sub_4031f3("yOU MAKE GOOD Arguhments!");
      }
    }
  }
  return sub_4031f3("No rite arguhments!");
}


int __fastcall sub_402d92(int a1)
{
  int v1;
  int v2;

  sub_402de5(a1);
  *(int *)a1 = 56;
  *(int *)(a1 + 8) = 4194304;
  *(int *)(a1 + 4) = 4194304;
  *(int *)(a1 + 12) = 3072;
  *(int *)(a1 + 16) = (int)&byte_411178;
  v1 = sub_4010a0(a1 + 20);
  if (v1 > -1) {
    return a1;
  }
  v2 = IsDebuggerPresent();
  if (v2 != 0) {
    // never ran
    OutputDebugStringW(&byte_411188);
  }
  byte_41914c = 1;
  return a1;
}


__int64 __fastcall sub_402de5(int a1)
{
  __int64 v1;

  v1 = sub_403780(a1 + 20, 0, 24);
  *(int *)(a1 + 44) = 0;
  *(int *)(a1 + 48) = 0;
  *(int *)(a1 + 52) = 0;
  return CONCAT44((unsigned int)((unsigned __int64)v1 >> 32),(unsigned int)a1);
}


void __cdecl sub_402e40(void)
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

  if (in_RCX == dword_417000) {
    return;
  }
  v1 = IsProcessorFeaturePresent(23);
  if (v1 != 0) {
    // never ran
    __fastfail(2);
  }
  dword_418388 = v1;
  dword_418384 = v2;
  dword_418380 = v3;
  dword_41837c = unaff_RBX;
  dword_418378 = unaff_RSI;
  dword_418374 = unaff_RDI;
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
  dword_418398 = in_stack_fffffcd8;
  dword_41838c = unaff_RBP;
  dword_418390 = in_stack_0;
  dword_41839c = 0 + 4;
  dword_4182d8 = 65537;
  dword_418294 = in_stack_0;
  dword_418288 = -0x3ffffbf7;
  dword_41828c = 1;
  dword_418298 = 1;
  dword_41829c = 2;
  sub_403810(&off_41120c);
  return;
}


void __cdecl sub_402e4f(int a1)
{
  int v1;
  int v2;
  int error_code;
  int v4;

  if (a1 == 0) {
    return;
  }
  v1 = HeapFree(dword_4185a8, 0, a1);
  if (v1 != 0) {
    return;
  }
  v2 = sub_40397c();
  error_code = GetLastError();
  v4 = sub_40398f(error_code);
  *(int *)v2 = v4;
  return;
}


int __cdecl sub_402e87(unsigned int a1)
{
  int v1;
  int v2;
  int v3;
  int v4;
  int v5;
  int v6;
  int v7;

  if (a1 > 0xffffffe0U) {
    sub_4039e5(a1);
    v1 = sub_40397c();
    *(int *)v1 = 12;
    return 0;
  }
  while (true) {
    v2 = dword_4185a8;
    if (v2 == 0) {
      // never ran
      sub_403d19();
      sub_403d76(30);
      sub_403a4c(255);
      v2 = dword_4185a8;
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
      if (dword_418c18 != 0) {
        v5 = sub_4039e5(a1);
        if (v5 == 0) {
          break;
        }
        continue;
      }
      v6 = sub_40397c();
      *(int *)v6 = 12;
LABEL_402ef5:
      v7 = sub_40397c();
      *(int *)v7 = 12;
    }
    return v4;
  }
  goto LABEL_402ef5;
}


int __cdecl sub_403027(int a1)
{
  int v1;

  // right only while nothing it calls raises an exception: what it does then is not written
  sub_403bc4();
  v1 = sub_40306b(a1);
  sub_403065();
  return v1;
}


int __cdecl sub_403065(void)
{

  return sub_403bcd();
}


int __cdecl sub_40306b(int a1)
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

  v1 = DecodePointer(dword_41a210);
  v2 = DecodePointer(dword_41a20c);
  if (v2 >= v1) {
    v3 = v2 - v1;
    if (v3 <= 0xfffffffbU) {
      v4 = sub_404952(v1);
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
          v7 = sub_404a12(v1, v6);
          if (v7 != 0) {
            goto LABEL_4030e9;
          }
        }
        v8 = v4 + 16;
        if (v8 < v4) {
          return 0;
        }
        v7 = sub_404a12(v1, v8);
        if (v7 == 0) {
          return 0;
        }
LABEL_4030e9:
        v9 = EncodePointer(v7);
        dword_41a210 = v9;
        v2 = v7 + ((int)v3 >> 2) * 4;
      }
      v10 = EncodePointer(a1);
      *(int *)v2 = v10;
      v11 = EncodePointer(v2 + 4);
      dword_41a20c = v11;
      return a1;
    }
  }
  return 0;
}


int __cdecl sub_403123(int a1)
{

  return (unsigned int)(sub_403027(a1) != 0) - 1;
}


int __cdecl sub_4031f3(int a1)
{
  int v1;
  int v2;
  int v3;
  int v4;
  int v5;
  int v6;

  // right only while nothing it calls raises an exception: what it does then is not written
  if (a1 != 0) {
    v1 = sub_404165();
    sub_4041aa(1, v1 + 32);
    v2 = sub_404165();
    v3 = sub_404c06(v2 + 32);
    sub_404165();
    v4 = sub_404d34();
    v5 = sub_404165();
    sub_404bd5(v3, v5 + 32);
    sub_40328f();
    return v4;
  }
  v6 = sub_40397c();
  *(int *)v6 = 22;
  sub_404090();
  return -1;
}


int __cdecl sub_40328f(void)
{
  int v1;

  v1 = sub_404165();
  return sub_404214(1, v1 + 32);
}

// 0x3771 not written: a function that opens the stack and does not come back after its call


__int64 __cdecl sub_403780(unsigned int a1, unsigned __int8 a2, unsigned int a3)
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
  if ((dword_418c2c & 2) == 0) {
    if ((int)a3 < 128 || (dword_417400 & 2) == 0) {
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


int __cdecl sub_40397c(void)
{
  int v1;

  v1 = sub_406acf();
  if (v1 != 0) {
    return v1 + 8;
  }
  return (int)&byte_417170;
}


int __cdecl sub_4039d0(void)
{
  int heap;

  heap = GetProcessHeap();
  dword_4185a8 = heap;
  return heap != 0;
}


int __cdecl sub_403a0b(int a1)
{

  dword_4185ac[0] = a1;
  return a1;
}

// 0x3a18 not written: a call through an address, and nothing says who removes its parameters (at 0x3a46)


void __cdecl sub_403a4c(int a1)
{

  sub_403a18();
  ExitProcess(a1);
}

// 0x3a9c not written: a call to a function that is not read: 52404


int __cdecl sub_403b34(void)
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
  sub_403a0b(v1);
  sub_404058(v1);
  sub_408285(v1);
  sub_40829f(v1);
  sub_408274();
  sub_4084b0(v1);
  module = GetModuleHandleW(&byte_411df8);
  procedure_address = GetProcAddress(module,"FlsAlloc");
  dword_419160 = procedure_address ^ dword_417000;
  procedure_address2 = GetProcAddress(module,"FlsFree");
  dword_419164 = procedure_address2 ^ dword_417000;
  procedure_address3 = GetProcAddress(module,"FlsGetValue");
  dword_419168 = procedure_address3 ^ dword_417000;
  procedure_address4 = GetProcAddress(module,"FlsSetValue");
  dword_41916c = procedure_address4 ^ dword_417000;
  procedure_address5 = GetProcAddress(module,"InitializeCriticalSectionEx");
  dword_419170 = procedure_address5 ^ dword_417000;
  procedure_address6 = GetProcAddress(module,"CreateEventExW");
  dword_419174 = procedure_address6 ^ dword_417000;
  procedure_address7 = GetProcAddress(module,"CreateSemaphoreExW");
  dword_419178 = procedure_address7 ^ dword_417000;
  procedure_address8 = GetProcAddress(module,"SetThreadStackGuarantee");
  dword_41917c = procedure_address8 ^ dword_417000;
  procedure_address9 = GetProcAddress(module,"CreateThreadpoolTimer");
  dword_419180 = procedure_address9 ^ dword_417000;
  procedure_address10 = GetProcAddress(module,"SetThreadpoolTimer");
  dword_419184 = procedure_address10 ^ dword_417000;
  procedure_address11 = GetProcAddress(module,"WaitForThreadpoolTimerCallbacks");
  dword_419188 = procedure_address11 ^ dword_417000;
  procedure_address12 = GetProcAddress(module,"CloseThreadpoolTimer");
  dword_41918c = procedure_address12 ^ dword_417000;
  procedure_address13 = GetProcAddress(module,"CreateThreadpoolWait");
  dword_419190 = procedure_address13 ^ dword_417000;
  procedure_address14 = GetProcAddress(module,"SetThreadpoolWait");
  dword_419194 = procedure_address14 ^ dword_417000;
  procedure_address15 = GetProcAddress(module,"CloseThreadpoolWait");
  dword_419198 = procedure_address15 ^ dword_417000;
  procedure_address16 = GetProcAddress(module,"FlushProcessWriteBuffers");
  dword_41919c = procedure_address16 ^ dword_417000;
  procedure_address17 = GetProcAddress(module,"FreeLibraryWhenCallbackReturns");
  dword_4191a0 = procedure_address17 ^ dword_417000;
  procedure_address18 = GetProcAddress(module,"GetCurrentProcessorNumber");
  dword_4191a4 = procedure_address18 ^ dword_417000;
  procedure_address19 = GetProcAddress(module,"GetLogicalProcessorInformation");
  dword_4191a8 = procedure_address19 ^ dword_417000;
  procedure_address20 = GetProcAddress(module,"CreateSymbolicLinkW");
  dword_4191ac = procedure_address20 ^ dword_417000;
  procedure_address21 = GetProcAddress(module,"SetDefaultDllDirectories");
  dword_4191b0 = procedure_address21 ^ dword_417000;
  procedure_address22 = GetProcAddress(module,"EnumSystemLocalesEx");
  dword_4191b8 = procedure_address22 ^ dword_417000;
  procedure_address23 = GetProcAddress(module,"CompareStringEx");
  dword_4191b4 = procedure_address23 ^ dword_417000;
  procedure_address24 = GetProcAddress(module,"GetDateFormatEx");
  dword_4191bc = procedure_address24 ^ dword_417000;
  procedure_address25 = GetProcAddress(module,"GetLocaleInfoEx");
  dword_4191c0 = procedure_address25 ^ dword_417000;
  procedure_address26 = GetProcAddress(module,"GetTimeFormatEx");
  dword_4191c4 = procedure_address26 ^ dword_417000;
  procedure_address27 = GetProcAddress(module,"GetUserDefaultLocaleName");
  dword_4191c8 = procedure_address27 ^ dword_417000;
  procedure_address28 = GetProcAddress(module,"IsValidLocaleName");
  dword_4191cc = procedure_address28 ^ dword_417000;
  procedure_address29 = GetProcAddress(module,"LCMapStringEx");
  dword_4191d0 = procedure_address29 ^ dword_417000;
  procedure_address30 = GetProcAddress(module,"GetCurrentPackageId");
  dword_4191d4 = procedure_address30 ^ dword_417000;
  procedure_address31 = GetProcAddress(module,"GetTickCount64");
  dword_4191d8 = procedure_address31 ^ dword_417000;
  procedure_address32 = GetProcAddress(module,"GetFileInformationByHandleExW");
  dword_4191dc = procedure_address32 ^ dword_417000;
  procedure_address33 = GetProcAddress(module,"SetFileInformationByHandleW");
  v36 = (int)procedure_address33 ^ dword_417000;
  dword_4191e0 = v36;
  return v36;
}


int __cdecl sub_403b6c(unsigned int a1, unsigned int a2)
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


int __cdecl sub_403ba2(unsigned int a1, unsigned int a2)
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


int __cdecl sub_403bc4(void)
{

  return sub_407f5a(8);
}


int __cdecl sub_403bcd(void)
{

  return sub_4080c4(8);
}

// 0x3bd6 not written: a function that opens the stack and does not come back after its call


void __cdecl sub_403cf0(int a1)
{

  if (*(int *)(a1 + 16) == 0) {
    return;
  }
  sub_4080c4(8);
  return;
}


int __cdecl sub_403d05(void)
{

  return sub_403bd6();
}


int __cdecl sub_404058(int a1)
{

  dword_418c1c = a1;
  return a1;
}


int __cdecl sub_404165(void)
{

  return (int)&off_417178;
}


int __cdecl sub_4041aa(int a1, int a2)
{

  if (a1 > 19) {
    // never ran
    return EnterCriticalSection(a2 + 32);
  }
  sub_407f5a(a1 + 16);
  *(int *)(a2 + 12) |= 32768;
  return a2;
}


int __cdecl sub_404214(int a1, int a2)
{

  if (a1 > 19) {
    // never ran
    return LeaveCriticalSection(a2 + 32);
  }
  *(int *)(a2 + 12) &= 0xffff7fffU;
  return sub_4080c4(a1 + 16);
}


void __cdecl sub_404600(_QWORD a1, int a2)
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
  *(int *)(v1 + 96) = dword_417000 ^ (int)auStack_res8;
  *(int *)(v1 + 92) = in_stack_0;
  UNRECOVERED(in_stack_0);
}


void __cdecl sub_404645(void)
{
  int unaff_RBP;
  int in_stack_0;

  // right only while nothing it calls raises an exception: what it does then is not written
  *(int *)unaff_RBP = in_stack_0;
  UNRECOVERED(in_stack_0);
}


int __cdecl sub_404952(int a1)
{
  int v1;

  if (a1 != 0) {
    return HeapSize(dword_4185a8, 0, a1);
  }
  v1 = sub_40397c();
  *(int *)v1 = 22;
  sub_404090();
  return -1;
}


int __cdecl sub_404983(int a1, int a2)
{
  unsigned int v1;
  int v2;

  v1 = 0;
  while (true) {
    v2 = sub_409c47(a1, a2, 0);
    if (v2 != 0 || dword_418c24 == 0) {
      break;
    }
    sub_407f21(v1);
    v1 += 1000;
    if (v1 > (unsigned int)dword_418c24) {
      return v2;
    }
    if (v1 == -1) {
      return v2;
    }
  }
  return v2;
}


int __cdecl sub_4049cb(int a1)
{
  unsigned int v1;
  int v2;
  int v3;

  v1 = 0;
  while (true) {
    v2 = dword_418c24;
    v3 = sub_402e87(a1);
    if (v3 != 0 || v2 == 0) {
      break;
    }
    sub_407f21(v1);
    v1 += 1000;
    if (v1 > (unsigned int)dword_418c24) {
      return v3;
    }
    if (v1 == -1) {
      return v3;
    }
  }
  return v3;
}


void __cdecl sub_404bd5(int a1, int a2)
{

  if (a1 == 0) {
    return;
  }
  if ((*(int *)(a2 + 12) & 0x1000) != 0) {
    // never ran
    sub_406687(a2);
    *(int *)(a2 + 12) &= 0xffffeeffU;
    *(int *)(a2 + 24) = 0;
    *(int *)a2 = 0;
    *(int *)(a2 + 8) = 0;
  }
  return;
}


int __cdecl sub_404c06(int a1)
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

  v1 = sub_405ac1(a1);
  v2 = sub_409cc1(v1);
  if (v2 == 0) {
    return v2;
  }
  v3 = sub_404165();
  if (a1 != v3 + 32) {
    // never ran
    v4 = sub_404165();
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
  dword_418c20++;
  if ((*(int *)(a1 + 12) & 0x10c) == 0) {
    // never ran
    if (*(int *)(v6 * 4 + (int)&dword_418c30) == 0) {
      v7 = sub_4049cb(4096);
      *(int *)(v6 * 4 + (int)&dword_418c30) = v7;
      if (v7 == 0) {
        v8 = a1 + 20;
        *(int *)(a1 + 8) = v8;
        *(int *)a1 = v8;
        *(int *)(a1 + 24) = 2;
        *(int *)(a1 + 4) = 2;
        goto LABEL_404c99;
      }
    }
    v9 = *(int *)(v6 * 4 + (int)&dword_418c30);
    *(int *)(a1 + 8) = v9;
    *(int *)a1 = v9;
    *(int *)(a1 + 24) = 4096;
    *(int *)(a1 + 4) = 4096;
LABEL_404c99:
    *(int *)(a1 + 12) |= 4354;
    v5 = 1;
    return v5;
  }
  v5 = 0;
  return v5;
}


int __fastcall sub_404cac(int a1, int a2, int a3)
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
  v1 = sub_406ab7();
  *(int *)(a1 + 8) = v1;
  v2 = *(int *)(v1 + 108);
  *(int *)a1 = v2;
  *(int *)(a1 + 4) = *(int *)(v1 + 104);
  if (v2 != dword_417d4c && (*(int *)(v1 + 112) & dword_417e08) == 0) {
    // never ran
    v3 = sub_409fa4();
    *(int *)a1 = v3;
  }
  if (*(int *)(a1 + 4) != dword_417adc && (*(int *)(*(int *)(a1 + 8) + 112) & dword_417e08) == 0) {
    // never ran
    v4 = sub_408774();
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

// 0x4d34 not written: a value nobody can tell (a register left by a call)


int __cdecl sub_4058b4(char a1, int a2, int a3)
{
  int v1;
  int v2;

  if ((unsigned __int8)(*(_BYTE *)(a2 + 12) & 0x40) == 0 || *(int *)(a2 + 8) != 0) {
    v1 = *(int *)(a2 + 4) - 1;
    *(int *)(a2 + 4) = v1;
    if (v1 < 0) {
      v2 = sub_40a0ba((int)a1, a2);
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


int __cdecl sub_405ac1(int a1)
{
  int v1;

  if (a1 != 0) {
    return *(int *)(a1 + 16);
  }
  v1 = sub_40397c();
  *(int *)v1 = 22;
  sub_404090();
  return -1;
}


int __cdecl sub_406641(int a1)
{
  int v1;
  int v2;

  if (a1 == 0) {
    return sub_4066f4(a1);
  }
  v1 = sub_406687(a1);
  if (v1 != 0) {
    return -1;
  }
  if ((*(int *)(a1 + 12) & 0x4000) == 0) {
    return 0;
  }
  v2 = sub_405ac1(a1);
  return -(unsigned int)(sub_40b004(v2) != 0);
}


int __cdecl sub_406687(int a1)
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
      v4 = sub_405ac1(a1);
      v5 = sub_40b0ed(v4, v3, v2);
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


int __cdecl sub_4066eb(void)
{

  return sub_4066f4(1);
}


int __cdecl sub_4066f4(int a1)
{
  int v1;
  int v2;
  int index;
  int v4;
  int v5;
  int v6;
  int v7;

  // right only while nothing it calls raises an exception: what it does then is not written
  sub_407f5a(1);
  v1 = 0;
  v2 = 0;
  for (index = 0; dword_41a204 > index; index++) {
    v4 = *(int *)(dword_41a200 + index * 4);
    if (v4 != 0 && (unsigned __int8)(*(_BYTE *)(v4 + 12) & 0x83) != 0) {
      sub_4041aa(index, v4);
      v5 = *(int *)(dword_41a200 + index * 4);
      if ((unsigned __int8)(*(_BYTE *)(v5 + 12) & 0x83) != 0) {
        if (a1 != 1) {
          // never ran
          if (a1 == 0 && (unsigned __int8)(*(_BYTE *)(v5 + 12) & 2) != 0) {
            v6 = sub_406641(v5);
            if (v6 == -1) {
              v2 = -1;
            }
          }
        }
        else {
          v7 = sub_406641(v5);
          if (v7 != -1) {
            v1++;
          }
        }
      }
      sub_40679c(index);
    }
  }
  sub_4067cf();
  if (a1 == 1) {
    return v1;
  }
  return v2;
}


int __cdecl sub_40679c(int a1)
{

  return sub_404214(a1,*(int *)(dword_41a200 + a1 * 4));
}


int __cdecl sub_4067cf(void)
{

  return sub_4080c4(1);
}


int __cdecl sub_406ab7(void)
{
  int v1;

  v1 = sub_406acf();
  if (v1 != 0) {
    return v1;
  }
  sub_403a62(16);
  return v1;
}


int __cdecl sub_406acf(void)
{
  int v1;
  int v2;
  int v3;
  int thread_id;

  v1 = GetLastError();
  v2 = sub_407bd9(dword_417510);
  if (v2 == 0) {
    // never ran
    v2 = sub_404983(1, 956);
    if (v2 != 0) {
      v3 = sub_407bf8(dword_417510, v2);
      if (v3 == 0) {
        sub_402e4f(v2);
        v2 = 0;
      }
      else {
        sub_406b3e(v2, 0);
        thread_id = GetCurrentThreadId();
        *(int *)(v2 + 4) = -1;
        *(int *)v2 = thread_id;
      }
    }
  }
  SetLastError(v1);
  return v2;
}


int __cdecl sub_406b3e(int a1, int a2)
{
  int v1;

  // right only while nothing it calls raises an exception: what it does then is not written
  *(int *)(a1 + 92) = (int)&byte_411d58;
  *(int *)(a1 + 8) = 0;
  *(int *)(a1 + 20) = 1;
  *(int *)(a1 + 112) = 1;
  *(_WORD *)(a1 + 184) = 67;
  *(_WORD *)(a1 + 446) = 67;
  *(int *)(a1 + 104) = (int)&byte_4178b8;
  *(int *)(a1 + 952) = 0;
  sub_407f5a(13);
  v1 = *(int *)(a1 + 104);
  _InterlockedExchangeAdd((int *)v1, 1);
  sub_406bdf();
  sub_407f5a(12);
  *(int *)(a1 + 108) = a2;
  if (a2 == 0) {
    *(int *)(a1 + 108) = dword_417d4c;
  }
  sub_409d15(*(int *)(a1 + 108));
  return sub_406be8();
}


int __cdecl sub_406bdf(void)
{

  return sub_4080c4(13);
}


int __cdecl sub_406be8(void)
{

  return sub_4080c4(12);
}


int __cdecl sub_406bf1(void)
{
  int v1;
  int v2;
  int v3;
  int v4;
  int thread_id;

  sub_403b34();
  v1 = sub_40808b();
  if (v1 != 0) {
    v2 = sub_407b9c(sub_406982);
    dword_417510 = v2;
    if (v2 != -1) {
      v3 = sub_404983(1, 956);
      if (v3 != 0) {
        v4 = sub_407bf8(dword_417510, v3);
        if (v4 != 0) {
          sub_406b3e(v3, 0);
          thread_id = GetCurrentThreadId();
          *(int *)(v3 + 4) = -1;
          *(int *)v3 = thread_id;
          return 1;
        }
      }
      sub_406c67();
      return 0;
    }
  }
  sub_406c67();
  return 0;
}

// 0x6c84 not written: a function that opens the stack and does not come back after its call


int __cdecl sub_406f2f(void)
{

  return sub_4080c4(11);
}


int __fastcall sub_406f38(int a1)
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
  word_418f48 = 0;
  GetModuleFileNameW(0,&byte_418d40, 260);
  v1 = dword_41a21c;
  dword_4185cc = (int)&byte_418d40;
  if (v1 == 0 || *(_WORD *)v1 == 0) {
    // never ran
    v1 = (int)&byte_418d40;
  }
  sub_406fe6(v1, 0, 0,&var_8,&var_C);
  v2 = (unsigned int)var_8;
  if (v2 <= 0x3ffffffe) {
    v3 = (unsigned int)var_C;
    if (v3 <= 0x7ffffffe) {
      v4 = (v3 + v2 * 2) * 2;
      if (v4 >= v3 * 2) {
        v5 = sub_4049cb(v4);
        if (v5 != 0) {
          sub_406fe6(v1, v5, v5 + v2 * 4,&var_8,&var_C);
          dword_4185bc = v5;
          dword_4185b4 = var_8 - 1;
          return 0;
        }
      }
    }
  }
  return -1;
}


int __cdecl sub_406fe6(int a1, int a2, int a3, int a4, int a5)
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
        goto LABEL_407073;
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
LABEL_407073:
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


int __cdecl sub_407175(void)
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

  v1 = dword_418284;
  if (v1 != 0) {
    v2 = 0;
    while (*(_WORD *)v1 != 0) {
      if (*(_WORD *)v1 != 61) {
        v2++;
      }
      v3 = sub_408d03(v1);
      v1 += v3 * 2 + 2;
    }
    v4 = sub_404983(v2 + 1, 4);
    dword_4185c4 = v4;
    if (v4 != 0) {
      v5 = dword_418284;
      if (*(_WORD *)v5 != 0) {
        while (*(_WORD *)v5 != 0) {
          v6 = sub_408d03(v5);
          v7 = v6 + 1;
          if (*(_WORD *)v5 != 61) {
            v8 = sub_404983(v7, 2);
            *(int *)v4 = v8;
            if (v8 == 0) {
              // never ran
              sub_402e4f(dword_4185c4);
              dword_4185c4 = 0;
              v9 = -1;
              return v9;
            }
            v10 = sub_408ca7(v8, v7, v5);
            if (v10 != 0) {
              // never ran
              sub_4040a0();
            }
            v4 += 4;
          }
          v5 += v6 * 2 + 2;
        }
        v5 = dword_418284;
      }
      sub_402e4f(v5);
      dword_418284 = 0;
      *(int *)v4 = 0;
      dword_41a218 = 1;
      v9 = 0;
      return v9;
    }
  }
  return -1;
}


int __cdecl sub_407257(int a1)
{

  dword_4185e8 = a1;
  return a1;
}


int __cdecl sub_4072a4(void)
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
  v1 = (*(_DWORD *)&dword_417000);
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
    (*(_DWORD *)&dword_417000) = v4;
    dword_417004 = ~v4;
    return v5;
  }
  v6 = ~(int)v1;
  dword_417004 = v6;
  return v6;
}


void __cdecl sub_407340(void)
{
  unsigned int v1;
  int v2;

  for (v1 = (unsigned int)&byte_415b10; v1 < (unsigned int)&byte_415b10; v1 += 4) {
    // never ran
    v2 = *(int *)v1;
    if (v2 != 0) {
      (*(code *)v2)();
    }
  }
  return;
}


int __cdecl sub_407380(void)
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
  v4 = sub_4049cb(v2 - v1 + 2);
  if (v4 == 0) {
    v4 = 0;
  }
  else {
    sub_40a430();
  }
  FreeEnvironmentStringsW(v1);
  return v4;
}


int __cdecl sub_407b9c(int a1)
{
  int v1;

  v1 = dword_419160 ^ dword_417000;
  if (v1 == 0) {
    // never ran
    return TlsAlloc();
  }
  return (int)(*(unsigned __int64 (__fastcall *)(int, int, int))v1)(0, 0, a1);
}


int __cdecl sub_407bd9(int a1)
{
  int v1;

  v1 = dword_419168 ^ dword_417000;
  if (v1 == 0) {
    // never ran
    return TlsGetValue(a1);
  }
  return (int)(*(unsigned __int64 (__fastcall *)(int, int, int))v1)(0, 0, a1);
}


int __cdecl sub_407bf8(int a1, int a2)
{
  int v1;

  v1 = dword_41916c ^ dword_417000;
  if (v1 == 0) {
    // never ran
    return TlsSetValue(a1, a2);
  }
  return (int)(*(unsigned __int64 (__fastcall *)(int, int, int, int))v1)(0, 0, a1, a2);
}


int __cdecl sub_407c1a(int a1, int a2, int a3)
{
  int v1;

  v1 = dword_419170 ^ dword_417000;
  if (v1 != 0) {
    return (int)(*(unsigned __int64 (__fastcall *)(int, int, int, int, int))v1)(0, 0, a1, a2, a3);
  }
  InitializeCriticalSectionAndSpinCount(a1, a2);
  return 1;
}


int __cdecl sub_407f13(int a1)
{

  return SetUnhandledExceptionFilter(a1);
}


int __cdecl sub_407f5a(int a1)
{
  int v1;

  if (*(int *)(a1 * 8 + (int)&dword_417568) == 0) {
    v1 = sub_407fe2(a1);
    if (v1 == 0) {
      // never ran
      sub_403a62(17);
    }
  }
  return EnterCriticalSection(*(int *)(a1 * 8 + (int)&dword_417568));
}


int __cdecl sub_407fe2(int a1)
{
  int v1;
  int v2;

  // right only while nothing it calls raises an exception: what it does then is not written
  if (dword_4185a8 == 0) {
    // never ran
    sub_403d19();
    sub_403d76(30);
    sub_403a4c(255);
  }
  if (*(int *)(a1 * 8 + (int)&dword_417568) == 0) {
    v1 = sub_4049cb(24);
    if (v1 == 0) {
      v2 = sub_40397c();
      *(int *)v2 = 12;
      return 0;
    }
    sub_407f5a(10);
    if (*(int *)(a1 * 8 + (int)&dword_417568) != 0) {
      // never ran
      sub_402e4f(v1);
    }
    else {
      sub_407c1a(v1, 4000, 0);
      *(int *)(a1 * 8 + (int)&dword_417568) = v1;
    }
    sub_408082();
  }
  return 1;
}


int __cdecl sub_408082(void)
{

  return sub_4080c4(10);
}


int __cdecl sub_40808b(void)
{
  int v1;
  int v2;

  v1 = (int)&dword_417568;
  v2 = (int)&byte_418f50;
  while (v1 < (int)&dword_417688) {
    if (*(int *)(v1 + 4) == 1) {
      *(int *)v1 = v2;
      sub_407c1a(v2, 4000, 0);
      v2 += 24;
    }
    v1 += 8;
  }
  return 1;
}


int __cdecl sub_4080c4(int a1)
{

  return LeaveCriticalSection(*(int *)(a1 * 8 + (int)&dword_417568));
}


__int64 __cdecl sub_4080e0(int a1, unsigned int a2)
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


int __cdecl sub_408130(int a1)
{
  int v1;
  __int64 v2;

  // right only while nothing it calls raises an exception: what it does then is not written
  v1 = sub_4081f0(4194304);
  if (v1 == 0) {
    // never ran
    return 0;
  }
  v2 = sub_4080e0(4194304, a1 - 4194304);
  if ((int)v2 == 0) {
    // never ran
    return 0;
  }
  return *(int *)((int)v2 + 36) > -1;
}


int __cdecl sub_4081f0(int a1)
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


int __cdecl sub_408221(void)
{
  unsigned int v1;
  int v2;

  for (v1 = 0; v1 < 40; v1 += 4) {
    v2 = EncodePointer(*(int *)(v1 + (int)&dword_417688));
    *(int *)(v1 + (int)&dword_417688) = v2;
  }
  return v2;
}


int __cdecl sub_408274(void)
{
  int v1;

  v1 = EncodePointer(sub_408240);
  dword_4190a0 = v1;
  return v1;
}


int __cdecl sub_408285(int a1)
{

  dword_4190a4 = a1;
  return a1;
}


int __cdecl sub_40829f(int a1)
{

  dword_4190a8 = a1;
  dword_4190ac = a1;
  dword_4190b0 = a1;
  dword_4190b4 = a1;
  return a1;
}


int __cdecl sub_4084b0(int a1)
{

  dword_4190bc = a1;
  return a1;
}


int __cdecl sub_408515(int code_page)
{
  typedef struct {
    int f_0;
    unsigned __int8 unknown_4[4];
    int f_8;
    unsigned __int8 f_c;
  } LocalFrame;
  int v1;
  LocalFrame frame;

  sub_404cac(&frame, 0, 0);
  dword_4190d8 = 0;
  if (code_page != -2) {
    if (code_page != -3) {
      if (code_page == -4) {
        // never ran
        dword_4190d8 = 1;
        code_page = *(int *)(frame.f_0 + 4);
      }
    }
    else {
      dword_4190d8 = 1;
      code_page = GetACP();
    }
  }
  else {
    // never ran
    dword_4190d8 = 1;
    code_page = GetOEMCP();
  }
  if (frame.f_c == 0) {
    return code_page;
  }
  v1 = frame.f_8 + 112;
  *(int *)v1 &= 0xfffffffdU;
  return code_page;
}


int __cdecl sub_4085e2(int a1)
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
          goto LABEL_408752;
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
LABEL_408752:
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
  sub_40bf1f(0, 1,(int)var_516 + 0x40e, 256,(int)var_516 + 0xe,*(int *)(a1 + 4), 0);
  sub_40bde1(0,*(int *)(a1 + 540), 256,(int)var_516 + 0x40e, 256,(int)var_516 + 0x30e, 256,*(int *)(a1 + 4), 0);
  sub_40bde1(0,*(int *)(a1 + 540), 512,(int)var_516 + 0x40e, 256,(int)var_516 + 0x20e, 256,*(int *)(a1 + 4), 0);
  for (index3 = 0; index3 < 256; index3++) {
    if ((unsigned __int16)(*(_WORD *)((int)var_516 + index3 * 2 + 14) & 1) == 0) {
      v15 = *(_WORD *)((int)var_516 + index3 * 2 + 14);
      v16 = v15;
      if ((unsigned __int16)(v15 & 2) == 0) {
        *(_BYTE *)(a1 + index3 + 281) = 0;
        goto LABEL_408703;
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
LABEL_408703:
    ;
  }
  return v16;
}


int __cdecl sub_408774(void)
{
  int v1;
  int v2;
  int v3;

  // right only while nothing it calls raises an exception: what it does then is not written
  v1 = sub_406ab7();
  if ((*(int *)(v1 + 112) & dword_417e08) == 0 || *(int *)(v1 + 108) == 0) {
    sub_407f5a(13);
    v2 = *(int *)(v1 + 104);
    if (v2 != dword_417adc) {
      // never ran
      if (v2 != 0) {
        v3 = _InterlockedExchangeAdd((int *)v2,-1);
        if (v3 - 1 == 0 && v2 != (int)&byte_4178b8) {
          sub_402e4f(v2);
        }
      }
      *(int *)(v1 + 104) = dword_417adc;
      v2 = dword_417adc;
      _InterlockedExchangeAdd((int *)v2, 1);
    }
    sub_408811();
  }
  else {
    // never ran
    v2 = *(int *)(v1 + 104);
  }
  if (v2 != 0) {
    return v2;
  }
  sub_403a62(32);
  return v2;
}


int __cdecl sub_408811(void)
{

  return sub_4080c4(13);
}


int __cdecl sub_40881a(int a1)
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
  v1 = sub_406ab7();
  sub_408774();
  v2 = *(int *)(v1 + 104);
  v3 = sub_408515(a1);
  if (v3 == *(int *)(v2 + 4)) {
    return 0;
  }
  v4 = sub_4049cb(544);
  if (v4 == 0) {
    return -1;
  }
  rep_movsd(v4,*(int *)(v1 + 104), 544);
  *(int *)v4 = 0;
  v5 = sub_4089c2(v3, v4);
  if (v5 != 0) {
    if (v5 != -1) {
      return v5;
    }
    if (v4 != (int)&byte_4178b8) {
      // never ran
      sub_402e4f(v4);
    }
    v6 = sub_40397c();
    *(int *)v6 = 22;
    return v5;
  }
  v7 = *(int *)(v1 + 104);
  v8 = _InterlockedExchangeAdd((int *)v7,-1);
  if (v8 - 1 == 0) {
    v9 = *(int *)(v1 + 104);
    if (v9 != (int)&byte_4178b8) {
      // never ran
      sub_402e4f(v9);
    }
  }
  *(int *)(v1 + 104) = v4;
  _InterlockedExchangeAdd((int *)v4, 1);
  if ((unsigned __int8)(*(_BYTE *)(v1 + 112) & 2) != 0 || (unsigned __int8)((*(_BYTE *)&dword_417e08) & 1) != 0) {
    return v5;
  }
  sub_407f5a(13);
  dword_4190c0 = *(int *)(v4 + 4);
  dword_4190c4 = *(int *)(v4 + 8);
  dword_4190d4 = *(int *)(v4 + 540);
  for (index = 0; index <= 4; index++) {
    v11 = index * 2;
    *(_WORD *)(v11 + (int)&word_4190c8) = *(_WORD *)(v4 + v11 + 12);
  }
  for (v12 = 0; v12 <= 256; v12++) {
    *(_BYTE *)(v12 + (int)&byte_4176b0) = *(_BYTE *)(v12 + v4 + 24);
  }
  for (v13 = 0; v13 <= 255; v13++) {
    *(_BYTE *)(v13 + (int)&byte_4177b8) = *(_BYTE *)(v13 + v4 + 281);
  }
  v14 = dword_417adc;
  v15 = _InterlockedExchangeAdd((int *)v14,-1);
  if (v15 - 1 == 0) {
    // never ran
    v16 = dword_417adc;
    if (v16 != (int)&byte_4178b8) {
      sub_402e4f(v16);
    }
  }
  dword_417adc = v4;
  _InterlockedExchangeAdd((int *)v4, 1);
  sub_40898c();
  return v5;
}


int __cdecl sub_40898c(void)
{

  return sub_4080c4(13);
}


int __cdecl sub_4089c2(int a1, int a2)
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

  v1 = sub_408515(a1);
  if (v1 != 0) {
    v2 = 0;
    v3 = 0;
    while (v2 < 240) {
      if (*(int *)(v2 + (int)&byte_417ae0) == v1) {
        // never ran
        sub_403780(a2 + 24, 0, 257);
        v4 = v3 * 48;
        for (v5 = 0; v5 < 4; v5++) {
          v6 = v4 + (int)v5 * 8 + (int)&unk_417af0;
          if (*(_BYTE *)v6 != 0) {
            while (*(_BYTE *)v6 != 0 && *(_BYTE *)(v6 + 1) != 0) {
              v7 = *(_BYTE *)v6;
              while (true) {
                if (v7 > *(_BYTE *)(v6 + 1) || v7 >= 256) {
                  v6 += 2;
                  break;
                }
                v8 = a2 + (int)v7 + 25;
                *(_BYTE *)v8 |= *(_BYTE *)(v5 + (int)&byte_417ad8);
                v7++;
              }
            }
          }
        }
        *(int *)(a2 + 4) = v1;
        *(int *)(a2 + 8) = 1;
        v9 = sub_4084db(v1);
        *(int *)(a2 + 540) = v9;
        v10 = v4 + (int)&unk_417ae4;
        v11 = a2 + 12;
        v12 = 6;
        while (true) {
          if (v12 == 0) {
            sub_4085e2(a2);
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
          sub_403780(a2 + 24, 0, 257);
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
                v24 = sub_4084db(*(int *)(a2 + 4));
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
          sub_4085e2(a2);
          v13 = 0;
          return v13;
        }
        if (dword_4190d8 != 0) {
          // never ran
          sub_408583(a2);
          v13 = 0;
          return v13;
        }
      }
    }
    v13 = -1;
    return v13;
  }
  sub_408583(a2);
  return 0;
}


int __cdecl sub_408ca7(int a1, int a2, int a3)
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
      v3 = sub_40397c();
      v4 = 34;
      *(int *)v3 = v4;
      sub_404090();
      return (unsigned __int8)v4;
    }
    *(_WORD *)a1 = 0;
  }
  v3 = sub_40397c();
  v4 = 22;
  *(int *)v3 = v4;
  sub_404090();
  return (unsigned __int8)v4;
}


int __cdecl sub_408d03(int a1)
{
  int v1;

  for (v1 = a1; *(_WORD *)v1 != 0; v1 += 2) {
  }
  return (v1 + 2 - a1 >> 1) - 1;
}


int __cdecl sub_409c47(unsigned int a1, unsigned int a2, int a3)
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
        v2 = HeapAlloc(dword_4185a8, 8, v1);
        if (v2 != 0) {
          return v2;
        }
      }
      if (dword_418c18 == 0) {
        break;
      }
      v3 = sub_4039e5(v1);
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
  a3 = sub_40397c();
  *(int *)a3 = 12;
  return 0;
}


int __cdecl sub_409cc1(int a1)
{
  int v1;
  int v2;

  if (a1 != -2) {
    if (a1 >= 0 && dword_4191e8 > (unsigned int)a1) {
      return (int)*(char *)(*(int *)((a1 >> 5) * 4 + (int)&dword_418c40) + ((a1 & 0x1f) << 6) + 4) & 0x40;
    }
    v1 = sub_40397c();
    *(int *)v1 = 9;
    sub_404090();
    return 0;
  }
  v2 = sub_40397c();
  *(int *)v2 = 9;
  return 0;
}


int __cdecl sub_409d15(int a1)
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
    if (*(int *)(v5 - 8) != (int)&byte_417be4) {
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


int __cdecl sub_40a06f(unsigned __int8 a1, int a2)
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

  sub_404cac(&frame, 0, a2);
  v1 = *(_WORD *)(*(int *)(frame.f_0 + 144) + (unsigned int)a1 * 2);
  if (frame.f_c == 0) {
    return (unsigned __int16)(v1 & 0x8000);
  }
  v2 = frame.f_8 + 112;
  *(int *)v2 &= 0xfffffffdU;
  return (unsigned __int16)(v1 & 0x8000);
}


int __cdecl sub_40a0ba(int a1, int a2)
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
  v1 = sub_405ac1(a2);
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
        v5 = sub_404165();
        if (a2 != v5 + 32) {
          // never ran
          v6 = sub_404165();
          if (a2 != v6 + 64) {
            goto LABEL_40a150;
          }
        }
        v7 = sub_409cc1(v1);
        if (v7 != 0) {
          goto LABEL_40a157;
        }
LABEL_40a150:
        sub_40a3e5(a2);
      }
LABEL_40a157:
      if ((*(int *)(a2 + 12) & 0x108) == 0) {
        // never ran
        *(int *)((int)auStack_res4 + 4) = 1;
        v8 = sub_40b0ed(v1, auStack_res4, 1);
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
            v11 = (int)&byte_417518;
          }
          else {
            v11 = ((v1 & 0x1f) << 6) + *(int *)((v1 >> 5) * 4 + (int)&dword_418c40);
          }
          if ((unsigned __int8)(*(_BYTE *)(v11 + 4) & 0x20) != 0) {
            // never ran
            v12 = sub_40ae40(v1, 0, 0, 2);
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
          v8 = sub_40b0ed(v1, v9, v10);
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
    v13 = sub_40397c();
    *(int *)v13 = 34;
  }
  else {
    // never ran
    v14 = sub_40397c();
    *(int *)v14 = 9;
  }
  *(int *)(a2 + 12) |= 32;
  return -1;
}


int __cdecl sub_40a3e5(int a1)
{
  int v1;
  unsigned int v2;

  dword_418c20++;
  v1 = sub_4049cb(4096);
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

// 0xa430 not written: it jumps to an address that is computed


int __cdecl sub_40aa74(int a1)
{
  int v1;
  int v2;

  // right only while nothing it calls raises an exception: what it does then is not written
  v1 = ((a1 & 0x1f) << 6) + *(int *)((a1 >> 5) * 4 + (int)&dword_418c40);
  if (*(int *)(v1 + 8) == 0) {
    // never ran
    sub_407f5a(10);
    if (*(int *)(v1 + 8) == 0) {
      sub_407c1a(v1 + 12, 4000, 0);
      v2 = v1 + 8;
      (*(int *)v2)++;
    }
    sub_40aaf9();
  }
  EnterCriticalSection(*(int *)((a1 >> 5) * 4 + (int)&dword_418c40) + ((a1 & 0x1f) << 6) + 12);
  return 1;
}


int __cdecl sub_40ae1a(int a1)
{

  return LeaveCriticalSection(*(int *)((a1 >> 5) * 4 + (int)&dword_418c40) + ((a1 & 0x1f) << 6) + 12);
}


int __cdecl sub_40b0ed(int a1, int a2, int a3)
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
    if (a1 < 0 || dword_4191e8 <= (unsigned int)a1) {
      // never ran
      v1 = sub_403948();
      *(int *)v1 = 0;
    }
    else {
      v2 = a1 >> 5;
      v3 = (a1 & 0x1f) << 6;
      if ((unsigned __int8)(*(_BYTE *)(*(int *)(v2 * 4 + (int)&dword_418c40) + v3 + 4) & 1) != 0) {
        sub_40aa74(a1);
        if ((unsigned __int8)(*(_BYTE *)(*(int *)(v2 * 4 + (int)&dword_418c40) + v3 + 4) & 1) == 0) {
          // never ran
          v4 = sub_40397c();
          *(int *)v4 = 9;
          v5 = sub_403948();
          *(int *)v5 = 0;
          v6 = -1;
        }
        else {
          v6 = sub_40b1dc(a1, a2, a3);
        }
        sub_40b1b4(a1);
        return v6;
      }
      v7 = sub_403948();
      *(int *)v7 = 0;
    }
    v8 = sub_40397c();
    *(int *)v8 = 9;
    sub_404090();
  }
  else {
    // never ran
    v9 = sub_403948();
    *(int *)v9 = 0;
    v10 = sub_40397c();
    *(int *)v10 = 9;
  }
  return -1;
}


int __cdecl sub_40b1b4(int a1)
{

  return sub_40ae1a(a1);
}


int __cdecl sub_40b1dc(unsigned int a1, int a2, unsigned int a3)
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
    v3 = *(int *)(v1 * 4 + (int)&dword_418c40);
    *(int *)((int)var_1B20 + 0x40) = v2;
    v4 = (unsigned __int8)((char)(*(char *)(v2 + v3 + 36) * 2) >> 1);
    if (v4 == 2 || v4 == 1) {
      // never ran
      if ((a3 & 1) != 0) {
        v5 = sub_403948();
        *(int *)v5 = 0;
        v6 = sub_40397c();
        *(int *)v6 = 22;
        sub_404090();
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
      sub_40af3c(*(int *)((int)var_1B20 + 0x10),*(int *)((int)var_1B20 + 0x14), 0, 2);
    }
    v8 = *(int *)((int)var_1B20 + 0x54);
    *(int *)((int)var_1B20 + 0x1c) = v8;
    v9 = sub_409cc1(v8);
    if (v9 != 0 && *(char *)(*(int *)((int)var_1B20 + 0x40) + *(int *)(*(int *)((int)var_1B20 + 0x44) * 4 + (int)&dword_418c40) + 4) <= -1) {
      // never ran
      v10 = sub_406ab7();
      v11 = *(int *)(*(int *)(v10 + 108) + 168);
      *(int *)((int)var_1B20 + 0x1c) = (int)var_1B20 + 0x34;
      *(int *)((int)var_1B20 + 0x58) = (unsigned int)(v11 == 0);
      v12 = *(int *)(*(int *)((int)var_1B20 + 0x40) + *(int *)(*(int *)((int)var_1B20 + 0x44) * 4 + (int)&dword_418c40));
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
            v20 = sub_40c955(v16, v16);
            v16 = *(int *)((int)var_1B20 + 0x50);
            if ((unsigned __int16)v20 != (unsigned __int16)v16) {
              goto LABEL_40b612;
            }
            v21 = (int)v17 + 2;
            if (*(int *)((int)var_1B20 + 0x58) == 0) {
              v17 = v21;
            }
            else {
              *(int *)((int)var_1B20 + 0x1c) = 13;
              *(int *)((int)var_1B20 + 0x50) = 13;
              v22 = sub_40c955(v16, 13);
              v16 = *(int *)((int)var_1B20 + 0x50);
              if ((unsigned __int16)v22 != (unsigned __int16)v16) {
                v17 = v21;
                goto LABEL_40b612;
              }
              (*(int *)((int)var_1B20 + 0x60))++;
              v17 += 3;
            }
          }
          else {
            v23 = *(char *)v15;
            v24 = *(int *)((int)var_1B20 + 0x40);
            *(int *)((int)var_1B20 + 0x34) = (unsigned int)(v23 == 10);
            v25 = *(int *)(*(int *)((int)var_1B20 + 0x44) * 4 + (int)&dword_418c40);
            *(int *)((int)var_1B20 + 0x58) = v25;
            if (*(int *)(v24 + v25 + 56) == 0) {
              *(int *)((int)var_1B20 + 0x1c) = v23;
              v26 = sub_40a0a9((int)v23);
              if (v26 != 0) {
                v27 = *(int *)((int)var_1B20 + 0x48);
                v28 = *(int *)((int)var_1B20 + 0x4c) - v27 + (int)a3;
                if (v28 == 0 || v28 == 1) {
                  v29 = *(int *)((int)var_1B20 + 0x40);
                  v30 = *(int *)((int)var_1B20 + 0x44) * 4 + (int)&dword_418c40;
                  *(_BYTE *)(v29 + *(int *)v30 + 52) = *(_BYTE *)v27;
                  *(int *)(v29 + *(int *)v30 + 56) = 1;
                  v17++;
                  error_code = 0;
                  goto LABEL_40b729;
                }
                *(int *)((int)var_1B20 + 0x1c) = 2;
                *(int *)((int)var_1B20 + 0x18) = v27;
                *(int *)((int)var_1B20 + 0x14) = (int)var_1B20 + 0x50;
                v32 = sub_40c93d((int)var_1B20 + 0x50, v27, 2);
                if (v32 == -1) {
                  error_code = 0;
                  goto LABEL_40b729;
                }
                (*(int *)((int)var_1B20 + 0x5c))++;
                v33 = *(int *)((int)var_1B20 + 0x48) + 1;
                goto LABEL_40b459;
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
            v35 = sub_40c93d((int)var_1B20 + 0x50,*(int *)((int)var_1B20 + 0x18),*(int *)((int)var_1B20 + 0x1c));
            if (v35 == -1) {
              error_code = 0;
              goto LABEL_40b729;
            }
            v33 = *(int *)((int)var_1B20 + 0x48);
LABEL_40b459:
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
              goto LABEL_40b729;
            }
            *(__int64 *)((int)var_1B20 + 0x18) = (unsigned __int64)((unsigned int)var_1B20 + 0x54);
            *(int *)((int)var_1B20 + 0x14) = v36;
            *(int *)((int)var_1B20 + 0x10) = (int)var_1B20 + 0x1b10;
            v37 = *(int *)(*(int *)((int)var_1B20 + 0x40) + *(int *)(*(int *)((int)var_1B20 + 0x44) * 4 + (int)&dword_418c40));
            *(int *)((int)var_1B20 + 0xc) = v37;
            v38 = WriteFile(v37,(int)var_1B20 + 0x1b10, v36,*(int *)((int)var_1B20 + 0x18),*(int *)((int)var_1B20 + 0x1c));
            if (v38 == 0) {
              goto LABEL_40b612;
            }
            v39 = *(int *)((int)var_1B20 + 0x60);
            v17 = *(_DWORD *)((int)var_1B20 + 0x5c) + (unsigned int)v39;
            if (*(int *)((int)var_1B20 + 0x54) < *(int *)((int)var_1B20 + 0x58)) {
              error_code = 0;
              goto LABEL_40b72f;
            }
            if (*(int *)((int)var_1B20 + 0x34) != 0) {
              *(__int64 *)((int)var_1B20 + 0x18) = (unsigned __int64)((unsigned int)var_1B20 + 0x54);
              *(int *)((int)var_1B20 + 0x14) = 1;
              *(_BYTE *)((int)var_1B20 + 0x1b10) = 13;
              *(int *)((int)var_1B20 + 0x10) = (int)var_1B20 + 0x1b10;
              v40 = *(int *)(*(int *)((int)var_1B20 + 0x40) + *(int *)(*(int *)((int)var_1B20 + 0x44) * 4 + (int)&dword_418c40));
              *(int *)((int)var_1B20 + 0xc) = v40;
              v41 = WriteFile(v40,(int)var_1B20 + 0x1b10, 1,*(int *)((int)var_1B20 + 0x18),*(int *)((int)var_1B20 + 0x1c));
              if (v41 == 0) {
                goto LABEL_40b612;
              }
              if (*(int *)((int)var_1B20 + 0x54) < 1) {
                error_code = 0;
                goto LABEL_40b729;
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
        goto LABEL_40b729;
      }
    }
    v42 = *(int *)(*(int *)((int)var_1B20 + 0x44) * 4 + (int)&dword_418c40);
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
        goto LABEL_40b729;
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
              v58 = *(int *)(*(int *)((int)var_1B20 + 0x40) + *(int *)(*(int *)((int)var_1B20 + 0x44) * 4 + (int)&dword_418c40));
              *(int *)((int)var_1B20 + 0xc) = v58;
              v59 = WriteFile(v58, v57, v56,*(int *)((int)var_1B20 + 0x18),*(int *)((int)var_1B20 + 0x1c));
              if (v59 == 0) {
                break;
              }
              v55 = *(int *)((int)var_1B20 + 0x5c) + *(int *)((int)var_1B20 + 0x3c);
              length = *(int *)((int)var_1B20 + 0x58);
              *(int *)((int)var_1B20 + 0x5c) = v55;
              if (v55 >= length) {
                goto LABEL_40b987;
              }
            }
            error_code = GetLastError();
            *(int *)((int)var_1B20 + 0x50) = error_code;
            length = *(int *)((int)var_1B20 + 0x58);
            v55 = *(int *)((int)var_1B20 + 0x5c);
LABEL_40b987:
            if (v55 < length) {
              goto LABEL_40b729;
            }
            v47 = *(_DWORD *)((int)var_1B20 + 0x54);
            v17 = v47 - *(_DWORD *)((int)var_1B20 + 0x4c);
            *(_DWORD *)((int)var_1B20 + 0x5c) = v17;
            if (v17 >= a3) {
              goto LABEL_40b729;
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
            v65 = *(int *)(*(int *)((int)var_1B20 + 0x40) + *(int *)(*(int *)((int)var_1B20 + 0x44) * 4 + (int)&dword_418c40));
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
              goto LABEL_40b729;
            }
            v47 = *(_DWORD *)((int)var_1B20 + 0x58);
            if (v47 - *(_DWORD *)((int)var_1B20 + 0x4c) >= a3) {
              goto LABEL_40b729;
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
              // never ran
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
              goto LABEL_40b6c2;
            }
          }
LABEL_40b6c2:
          v73 = v69 - ((int)var_1B20 + 0x710);
          *(__int64 *)((int)var_1B20 + 0x18) = (unsigned __int64)((unsigned int)var_1B20 + 0x3c);
          *(int *)((int)var_1B20 + 0x14) = v73;
          *(int *)((int)var_1B20 + 0x10) = (int)var_1B20 + 0x710;
          v74 = *(int *)(*(int *)((int)var_1B20 + 0x40) + *(int *)(*(int *)((int)var_1B20 + 0x44) * 4 + (int)&dword_418c40));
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
          goto LABEL_40b729;
        }
      }
    }
LABEL_40b612:
    error_code = GetLastError();
LABEL_40b729:
    v39 = *(int *)((int)var_1B20 + 0x60);
LABEL_40b72f:
    if (v17 != 0) {
      v7 = v17 - v39;
      return v7;
    }
    if (error_code == 0) {
      // never ran
      v77 = *(int *)((int)var_1B20 + 0x4c);
      if ((unsigned __int8)(*(_BYTE *)(*(int *)((int)var_1B20 + 0x40) + *(int *)(*(int *)((int)var_1B20 + 0x44) * 4 + (int)&dword_418c40) + 4) & 0x40) != 0 && *(_BYTE *)v77 == 26) {
        v7 = 0;
        return v7;
      }
      v78 = sub_40397c();
      *(int *)v78 = 28;
      v79 = sub_403948();
      *(int *)v79 = 0;
    }
    else {
      // never ran
      *(int *)((int)var_1B20 + 0x1c) = 5;
      if (error_code != 5) {
        *(int *)((int)var_1B20 + 0x1c) = error_code;
        sub_40395b(error_code);
      }
      else {
        v80 = sub_40397c();
        *(int *)v80 = 9;
        v81 = sub_403948();
        *(int *)v81 = 5;
      }
    }
    v7 = -1;
    return v7;
  }
  v82 = sub_403948();
  *(int *)v82 = 0;
  v83 = sub_40397c();
  *(int *)v83 = 22;
  sub_404090();
  return -1;
}


void __cdecl sub_40ba8d(int a1)
{
  int v1;

  if (a1 == 0) {
    return;
  }
  v1 = a1 - 8;
  if (*(int *)v1 != 56797) {
    return;
  }
  sub_402e4f(v1);
  return;
}


int __cdecl sub_40bb23(int a1, int a2, int a3, int a4, int a5, int a6)
{
  int v1;
  int v2;

  v1 = dword_4191d0 ^ dword_417000;
  if (v1 != 0) {
    return (int)(*(unsigned __int64 (__fastcall *)(int, int, int, int, int, int, int, int, int, int, int))v1)(0, 0, a1, a2, a3, a4, a5, a6, 0, 0, 0);
  }
  v2 = sub_40baf9(a1);
  return LCMapStringW(v2, a2, a3, a4, a5, a6);
}


int __cdecl sub_40bbdd(int a1, int a2, unsigned int a3, int a4, int a5, int a6, int a7, unsigned int a8, int a9)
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
        goto LABEL_40bc09;
      }
      v2++;
    }
    v1 = -1;
LABEL_40bc09:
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
            v11 = sub_402e87(v10);
            if (v11 == 0) {
              v12 = (int)&frame + 0x83e;
              goto LABEL_40bcad;
            }
            *(int *)v11 = 56797;
            v12 = (int)&frame + 0x83e;
          }
          else {
            v12 = (unsigned int)&frame + 0x83e - v10 & 0xfffffff0U;
            if (v12 == 0) {
              v11 = v12;
              goto LABEL_40bcad;
            }
            *(int *)v12 = 52428;
            v11 = v12;
          }
          v11 += 8;
LABEL_40bcad:
          goto LABEL_40bcb7;
        }
      }
    }
    v12 = (int)&frame + 0x83e;
    v11 = 0;
LABEL_40bcb7:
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
        v14 = sub_40bb23(a2, a3, v11,*(int *)(v12 - 12),*(int *)(v12 - 8), 0);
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
                    v18 = sub_402e87(v17);
                    if (v18 == 0) {
                      *(int *)(v12 - 4) = v11;
                      sub_40ba8d(v11);
                      return v14;
                    }
                    *(int *)v18 = 56797;
                  }
                  else {
                    v12 = v12 - v17 & 0xfffffff0U;
                    if (v12 == 0) {
                      *(int *)(v12 - 4) = v11;
                      sub_40ba8d(v11);
                      return v14;
                    }
                    *(int *)v12 = 52428;
                    v18 = v12;
                  }
                  v19 = v18 + 8;
                  goto LABEL_40bd7f;
                }
              }
            }
            v19 = 0;
LABEL_40bd7f:
            if (v19 != 0) {
              *(int *)(v12 - 4) = v14;
              *(int *)(v12 - 8) = v19;
              *(_DWORD *)(v12 - 12) = v6;
              *(int *)(v12 - 16) = v11;
              *(_DWORD *)(v12 - 20) = a3;
              *(int *)(v12 - 24) = a2;
              v20 = sub_40bb23(a2, a3, v11, v6, v19, v14);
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
              sub_40ba8d(v19);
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
              sub_40bb23(a2, a3, v11, v6, a6, a7);
            }
          }
        }
      }
      *(int *)(v12 - 4) = v11;
      sub_40ba8d(v11);
      return v14;
    }
  }
  return 0;
}


int __cdecl sub_40bde1(int a1, int a2, int a3, int a4, int a5, int a6, int a7, int a8, int a9)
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

  sub_404cac(&frame, 0, a1);
  v1 = sub_40bbdd(&frame, a2, a3, a4, a5, a6, a7, a8, a9);
  if (frame.f_c == 0) {
    return v1;
  }
  v2 = frame.f_8 + 112;
  *(int *)v2 &= 0xfffffffdU;
  return v1;
}


int __cdecl sub_40be27(int a1, int a2, int a3, unsigned int a4, int a5, int a6, int a7)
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
          v6 = sub_402e87(v5);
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
        goto LABEL_40bec9;
      }
    }
    v7 = (int)&frame + 0x427;
    v8 = 0;
LABEL_40bec9:
    if (v8 != 0) {
      v9 = v2 * 2;
      *(int *)(v7 - 4) = v9;
      *(__int64 *)(v7 - 12) = v8;
      sub_403780(*(int *)(v7 - 12),(unsigned __int8)*(int *)(v7 - 8), v9);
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
      sub_40ba8d(v8);
      return v11;
    }
  }
  return 0;
}


int __cdecl sub_40bf1f(int a1, int a2, int a3, int a4, int a5, int a6, int a7)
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

  sub_404cac(&frame, 0, a1);
  v1 = sub_40be27(&frame, a2, a3, a4, a5, a6, a7);
  if (frame.f_c == 0) {
    return v1;
  }
  v2 = frame.f_8 + 112;
  *(int *)v2 &= 0xfffffffdU;
  return v1;
}


void __cdecl sub_40c9a0(void)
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


int __cdecl sub_40c9d0(void)
{

  return ((uint64_t (*)())sub_40c9a0)();
}


int __cdecl sub_40cccb(void)
{

  unk_41768c = (int)sub_40e8a8;
  dword_417688[0] = (int)sub_40dfbc;
  unk_417690 = (int)sub_40e939;
  unk_417694 = (int)sub_40e993;
  unk_417698 = (int)sub_40ea18;
  unk_41769c = (int)sub_40dfbc;
  unk_4176a0 = (int)sub_40dfdd;
  unk_4176a4 = (int)sub_40e951;
  unk_4176a8 = (int)sub_40e8b9;
  unk_4176ac = (int)sub_40e9a4;
  return (int)sub_40dfbc;
}


int __cdecl sub_40ea5a(void)
{
  int v1;

  v1 = sub_40f28f(0, 65536, 0x30000);
  if (v1 != 0) {
    // never ran
    sub_4040a0();
  }
  return 0;
}


int __cdecl sub_40f28f(int a1, unsigned int a2, unsigned int a3)
{
  __int64 v1;
  __int64 v2;
  int v3;

  if ((a2 & (a3 & 0xfff7ffffU) & 0xfcf0fce0U) == 0) {
    if (a1 == 0) {
      sub_40fd69();
    }
    else {
      // never ran
      v1 = sub_40fd69();
      *(int *)a1 = (int)v1;
    }
    return 0;
  }
  if (a1 != 0) {
    // never ran
    v2 = sub_40fd69();
    *(int *)a1 = (int)v2;
  }
  v3 = sub_40397c();
  *(int *)v3 = 22;
  sub_404090();
  return 22;
}

// 0xfd69 not written: a rounding of the floating point numbers that is computed

// 0x10178 is the import IsProcessorFeaturePresent


int __cdecl sub_401020(void)
{

  return sub_403138();
}


int __cdecl sub_401040(int a1)
{

  if (a1 > 0) {
    // never ran
    return (unsigned int)(unsigned __int16)a1 | 0x70000 | 0x80000000U;
  }
  return a1;
}


int __cdecl sub_4010e0(void)
{

  return sub_40a430();
}


__int64 __cdecl sub_401100(int a1, int a2)
{

  return sub_403780(a1, 0, a2);
}


int __fastcall sub_401120(int a1, int a2, int a3, int a4)
{

  sub_401140(a1, 0, a3, a4);
  return a1;
}


int __fastcall sub_401140(int a1, int a2, int a3, unsigned int a4)
{
  unsigned int v1;
  unsigned int index;
  unsigned __int8 v3;
  int v4;
  unsigned int index2;
  unsigned __int8 v6;
  int v7;

  *(_BYTE *)(a1 + 256) = 0;
  *(_BYTE *)(a1 + 257) = 0;
  v1 = a1;
  for (index = 0; index <= 255; index++) {
    // never ran
    *(_BYTE *)(a1 + index) = (unsigned __int8)index;
    v1 = (unsigned __int8)index;
  }
  if (a3 == 0) {
    // never ran
    return v1;
  }
  v3 = 0;
  v4 = 0;
  for (index2 = 0; index2 <= 255; index2++) {
    // never ran
    v6 = *(_BYTE *)(a1 + index2);
    v3 = (unsigned __int8)(v3 + v6 + *(_BYTE *)(a3 + v4));
    v7 = a1 + v3;
    *(_BYTE *)(a1 + index2) = *(_BYTE *)v7;
    *(_BYTE *)v7 = v6;
    v1 = (unsigned int)v4 + 1;
    if (v1 < a4) {
      v4 = v1;
    }
    else {
      v4 = 0;
    }
  }
  return v1;
}


__int64 __fastcall sub_401230(int a1, int a2, int a3, int a4)
{
  int v1;
  unsigned __int8 v2;
  unsigned __int8 v3;
  unsigned __int8 v4;
  int v5;
  unsigned __int8 v6;
  unsigned __int8 v7;

  v1 = a3;
  while (a4 != 0) {
    // never ran
    v2 = (unsigned __int8)(*(_BYTE *)(a1 + 256) + 1);
    *(_BYTE *)(a1 + 256) = v2;
    v3 = *(_BYTE *)(a1 + (unsigned int)v2);
    v4 = (unsigned __int8)(*(_BYTE *)(a1 + 257) + v3);
    *(_BYTE *)(a1 + 257) = v4;
    v5 = a1 + v4;
    v6 = *(_BYTE *)v5;
    *(_BYTE *)v5 = v3;
    *(_BYTE *)(a1 + (unsigned int)*(_BYTE *)(a1 + 256)) = v6;
    if (v1 == 0) {
      a3 = a1;
    }
    else {
      v7 = (unsigned __int8)(*(_BYTE *)v1 ^ *(_BYTE *)(a1 + (unsigned int)(unsigned __int8)(v3 + v6)));
      *(_BYTE *)v1 = v7;
      a3 = v1;
      v1++;
    }
    a4--;
  }
  return CONCAT44(0xffffffffU,(unsigned int)a3);
}


int __fastcall sub_401320(int a1)
{

  sub_401340(a1);
  return a1;
}


int __fastcall sub_401340(int a1)
{

  *(int *)(a1 + 8) = 1;
  *(int *)(a1 + 12) = 2;
  *(int *)(a1 + 16) = 3;
  *(int *)(a1 + 20) = 4;
  *(int *)a1 = 0;
  *(int *)(a1 + 4) = 0;
  return a1;
}


void __fastcall sub_4013b0(int a1, int a2, int a3, int a4)
{
  int v1;
  unsigned int v2;
  unsigned int v3;
  unsigned int v4;
  unsigned int v5;
  unsigned int v6;
  int auStack_res4 [2];

  auStack_res4[0] = a3;
  auStack_res4[1] = a4;
  if (a4 == 0) {
    // never ran
    return;
  }
  v1 = *(int *)a1 & 0x3f;
  if (v1 == 0) {
    // never ran
    v2 = *(_DWORD *)a1;
    v3 = (unsigned int)a4 + v2;
    *(_DWORD *)a1 = v3;
    *(int *)(a1 + 4) += (unsigned int)(v3 < v2);
  }
  else {
    // never ran
    v4 = *(_DWORD *)a1;
    v5 = (unsigned int)a4 + v4;
    *(_DWORD *)a1 = v5;
    *(int *)(a1 + 4) += (unsigned int)(v5 < v4);
    v6 = 64 - (unsigned int)v1;
    if ((unsigned int)auStack_res4[1] < v6) {
      sub_4010e0();
      return;
    }
    sub_4010e0();
    sub_401600(a1, 0, a1 + 24);
    auStack_res4[1] -= v6;
    sub_402d80(auStack_res4, v6);
  }
  while ((unsigned int)auStack_res4[1] >= 64) {
    // never ran
    sub_401600(a1, 0, auStack_res4[0]);
    sub_402d80(auStack_res4, 64);
    auStack_res4[1] -= 64;
  }
  sub_4010e0();
  return;
}


int __cdecl sub_4014d0(unsigned int a1, unsigned int a2)
{
  int v1;

  if (a2 != 0) {
    // never ran
    v1 = (int)a2 - 1 & (int)a1;
    if (v1 != 0) {
      return a2 - v1;
    }
  }
  return 0;
}


int __fastcall sub_401500(int a1, int a2, int a3)
{
  unsigned int v1;
  int v2;
  int v3;
  int v4;
  int v5;
  __int64 v6;

  v1 = *(_DWORD *)a1 & 0x3f;
  v2 = a1 + (int)v1;
  *(_BYTE *)(v2 + 24) = 128;
  v3 = v2 + 25;
  if (v1 < 56) {
    // never ran
    v4 = sub_4014d0(v1 + 8, 64);
    sub_401100(v3, v4 - 1);
  }
  else {
    // never ran
    sub_401100(v3, 63 - v1);
    v5 = a1 + 24;
    sub_401600(a1, 0, v5);
    sub_401100(v5, 56);
  }
  v6 = sub_40cc80(*(int *)a1,*(int *)(a1 + 4), 8, 0);
  *(__int64 *)(a1 + 80) = v6;
  sub_401600(a1, 0, a1 + 24);
  return sub_4010e0();
}


__int64 __fastcall sub_401600(int a1, int a2, int a3)
{
  int v1;
  unsigned int v2;
  unsigned int v3;
  unsigned int v4;
  int v5;
  int v6;
  unsigned int v7;
  unsigned int v8;
  int v9;
  unsigned int v10;
  unsigned int v11;
  int v12;
  int v13;
  unsigned int v14;
  unsigned int v15;
  int v16;
  int v17;
  unsigned int v18;
  int v19;
  int v20;
  int v21;
  unsigned int v22;
  unsigned int v23;
  int v24;
  unsigned int v25;
  unsigned int v26;
  int v27;
  int v28;
  unsigned int v29;
  unsigned int v30;
  int v31;
  int v32;
  unsigned int v33;
  int v34;
  int v35;
  unsigned int v36;
  int v37;
  int v38;
  unsigned int v39;
  int v40;
  int v41;
  unsigned int v42;
  unsigned int v43;
  int v44;
  unsigned int v45;
  unsigned int v46;
  int v47;
  int v48;
  unsigned int v49;
  unsigned int v50;
  int v51;
  int v52;
  unsigned int v53;
  unsigned int v54;
  int v55;
  int v56;
  unsigned int v57;
  unsigned int v58;
  int v59;
  int v60;
  unsigned int v61;
  int v62;
  unsigned int v63;
  unsigned int v64;
  int v65;
  unsigned int v66;
  unsigned int v67;
  int v68;
  unsigned int v69;
  unsigned int v70;
  unsigned int v71;
  int v72;
  int v73;
  unsigned int v74;
  unsigned int v75;
  unsigned int v76;
  unsigned int v77;
  int v78;
  unsigned int v79;
  unsigned int v80;
  int v81;
  unsigned int v82;
  unsigned int v83;
  unsigned int v84;
  int v85;
  int v86;
  unsigned int v87;
  int v88;
  unsigned int v89;
  int v90;
  unsigned int v91;
  int v92;
  unsigned int v93;
  unsigned int v94;
  int v95;
  unsigned int v96;
  unsigned int v97;
  int v98;
  unsigned int v99;
  unsigned int v100;
  int v101;
  unsigned int v102;
  int v103;
  int v104;
  unsigned int v105;
  unsigned int v106;
  int v107;
  unsigned int v108;
  unsigned int v109;
  int v110;
  unsigned int v111;
  unsigned int v112;
  int v113;
  unsigned int v114;
  int v115;
  int v116;
  unsigned int v117;
  int v118;
  int v119;
  unsigned int v120;
  int v121;
  unsigned int v122;
  unsigned int v123;
  int v124;
  unsigned int v125;
  unsigned int v126;
  unsigned int v127;
  unsigned int v128;
  int v129;
  unsigned int v130;
  int v131;
  int v132;
  unsigned int v133;
  unsigned int v134;
  int v135;
  unsigned int v136;
  unsigned int v137;
  int v138;
  unsigned int v139;
  unsigned int v140;
  int v141;
  unsigned int v142;
  unsigned int v143;
  int v144;
  unsigned int v145;
  unsigned int v146;
  int v147;
  int v148;
  unsigned int v149;
  int v150;
  int v151;
  unsigned int v152;
  unsigned int v153;
  unsigned int v154;
  int v155;
  unsigned int v156;
  int v157;
  unsigned int v158;
  int v159;
  unsigned int v160;
  unsigned int v161;
  unsigned int v162;
  int v163;
  unsigned int v164;
  unsigned int v165;
  unsigned int v166;
  int v167;
  int v168;
  unsigned int v169;
  int v170;
  unsigned int v171;
  int v172;
  unsigned int v173;
  int v174;
  unsigned int v175;
  unsigned int v176;
  unsigned int v177;
  unsigned int v178;
  int v179;
  unsigned int v180;
  int v181;
  unsigned int v182;
  unsigned int v183;
  int v184;
  int v185;
  int v186;
  int v187;

  v1 = *(int *)(a1 + 8);
  v2 = *(_DWORD *)(a1 + 12);
  v3 = *(_DWORD *)(a1 + 16);
  v4 = *(_DWORD *)(a1 + 20);
  v5 = (int)v4 ^ (int)v2 & ((int)v4 ^ (int)v3);
  v6 = *(int *)a3;
  v7 = ((unsigned int)v1 + ((unsigned int)v5 + (unsigned int)v6) + 0x76aad478 << 7 | (unsigned int)v1 + ((unsigned int)v5 + (unsigned int)v6) + 0x76aad478 >> 25) + v2;
  v8 = v7 & (v3 ^ v2);
  v9 = *(int *)(a3 + 4);
  v10 = (v4 + ((v3 ^ v8) + (unsigned int)v9) - 0x738418aa << 12 | v4 + ((v3 ^ v8) + (unsigned int)v9) - 0x738418aa >> 20) + v7;
  v11 = v2 ^ v7;
  v12 = *(int *)(a3 + 8);
  v13 = (int)(v3 + ((v2 ^ v10 & v11) + (unsigned int)v12) + 0x420720db << 17 | v3 + ((v2 ^ v10 & v11) + (unsigned int)v12) + 0x420720db >> 15);
  v14 = (unsigned int)v13 + v10;
  v15 = v14 & (v7 ^ v10);
  v16 = *(int *)(a3 + 12);
  v17 = ((int)v7 ^ (int)v15) + v16;
  v18 = (v2 + (unsigned int)v17 + 0x1bdcceee << 22 | v2 + (unsigned int)v17 + 0x1bdcceee >> 10) + v14;
  v19 = *(int *)(a3 + 16);
  v20 = ((int)v10 ^ (int)v18 & ((int)v10 ^ (int)v14)) + v19;
  v21 = (int)v7 + v20 + 0x57c0ffaf;
  v22 = ((unsigned int)v21 << 7 | (unsigned int)v21 >> 25) + v18;
  v23 = v22 & (v14 ^ v18);
  v24 = *(int *)(a3 + 20);
  v25 = (v10 + ((v14 ^ v23) + (unsigned int)v24) + 0x787c462a << 12 | v10 + ((v14 ^ v23) + (unsigned int)v24) + 0x787c462a >> 20) + v22;
  v26 = v18 ^ v22;
  v27 = *(int *)(a3 + 24);
  v28 = (int)v14 + (((int)v18 ^ (int)v25 & (int)v26) + v27);
  v29 = ((unsigned int)v28 - 0x7cfb59ed << 17 | (unsigned int)v28 - 0x7cfb59ed >> 15) + v25;
  v30 = v29 & (v22 ^ v25);
  v31 = *(int *)(a3 + 28);
  v32 = ((int)v22 ^ (int)v30) + v31;
  v33 = (v18 + (unsigned int)v32 - 0x2b960aff << 22 | v18 + (unsigned int)v32 - 0x2b960aff >> 10) + v29;
  v34 = *(int *)(a3 + 32);
  v35 = (int)v22 + (((int)v25 ^ (int)v33 & ((int)v25 ^ (int)v29)) + v34);
  v36 = ((unsigned int)v35 - 0x67f69728 << 7 | (unsigned int)v35 - 0x67f69728 >> 25) + v33;
  v37 = *(int *)(a3 + 36);
  v38 = ((int)v29 ^ (int)v36 & ((int)v29 ^ (int)v33)) + v37;
  v39 = (v25 + (unsigned int)v38 - 0x4bb07851 << 12 | v25 + (unsigned int)v38 - 0x4bb07851 >> 20) + v36;
  v40 = *(int *)(a3 + 40);
  v41 = ((int)v33 ^ (int)v39 & ((int)v33 ^ (int)v36)) + v40;
  v42 = (v29 + (unsigned int)v41 - 0xa044f << 17 | v29 + (unsigned int)v41 - 0xa044f >> 15) + v39;
  v43 = v42 & (v36 ^ v39);
  v44 = *(int *)(a3 + 44);
  v45 = (v33 + ((v36 ^ v43) + (unsigned int)v44) - 0x6a327842 << 22 | v33 + ((v36 ^ v43) + (unsigned int)v44) - 0x6a327842 >> 10) + v42;
  v46 = v39 ^ v42;
  v47 = *(int *)(a3 + 48);
  v48 = (int)v36 + (((int)v39 ^ (int)v45 & (int)v46) + v47);
  v49 = ((unsigned int)v48 - 0x46fe9ede << 7 | (unsigned int)v48 - 0x46fe9ede >> 25) + v45;
  v50 = v42 ^ v45;
  v51 = (int)v42 ^ (int)v49 & (int)v50;
  v52 = *(int *)(a3 + 52);
  v53 = (v39 + ((unsigned int)v51 + (unsigned int)v52) - 0x26780e6d << 12 | v39 + ((unsigned int)v51 + (unsigned int)v52) - 0x26780e6d >> 20) + v49;
  v54 = ~v53;
  v55 = *(int *)(a3 + 56);
  v56 = (int)v42 + (((int)v53 & (int)v49 | (int)v54 & (int)v45) + v55);
  v57 = ((unsigned int)v56 + 0x6794a38e << 17 | (unsigned int)v56 + 0x6794a38e >> 15) + v53;
  v58 = ~v57;
  v59 = *(int *)(a3 + 60);
  v60 = ((int)v57 & (int)v53 | (int)v58 & (int)v49) + v59;
  v61 = (v45 + (unsigned int)v60 - 0x64bfb7df << 22 | v45 + (unsigned int)v60 - 0x64bfb7df >> 10) + v57;
  v62 = ((int)v61 & (int)v53 | (int)v54 & (int)v57) + v9;
  v63 = (v49 + (unsigned int)v62 + 0x61e2f562 << 5 | v49 + (unsigned int)v62 + 0x61e2f562 >> 27) + v61;
  v64 = v63 & v57;
  v65 = ((int)v64 | (int)v58 & (int)v61) + v27;
  v66 = (v53 + (unsigned int)v65 + 0x40bc340 << 9 | v53 + (unsigned int)v65 + 0x40bc340 >> 23) + v63;
  v67 = v63 ^ v66;
  v68 = (int)v63 ^ (int)v61 & (int)v67;
  v69 = (v57 + ((unsigned int)v68 + (unsigned int)v44) + 0x65e52a51 << 14 | v57 + ((unsigned int)v68 + (unsigned int)v44) + 0x65e52a51 >> 18) + v66;
  v70 = v63 & (v66 ^ v69);
  v71 = (v61 + ((v66 ^ v70) + (unsigned int)v6) - 0x64931856 << 20 | v61 + ((v66 ^ v70) + (unsigned int)v6) - 0x64931856 >> 12) + v69;
  v72 = (int)v69 ^ (int)v66 & ((int)v69 ^ (int)v71);
  v73 = (int)v63 + (v72 + v24);
  v74 = ((unsigned int)v73 + 0x62f1d05d << 5 | (unsigned int)v73 + 0x62f1d05d >> 27) + v71;
  v75 = v69 & (v71 ^ v74);
  v76 = (v66 + ((v71 ^ v75) + (unsigned int)v40) + 0x24410453 << 9 | v66 + ((v71 ^ v75) + (unsigned int)v40) + 0x24410453 >> 23) + v74;
  v77 = v74 ^ v76;
  v78 = (int)v69 + (((int)v74 ^ (int)v71 & (int)v77) + v59);
  v79 = ((unsigned int)v78 - 0x75e1297f << 14 | (unsigned int)v78 - 0x75e1297f >> 18) + v76;
  v80 = v74 & (v76 ^ v79);
  v81 = ((int)v76 ^ (int)v80) + v19;
  v82 = (v71 + (unsigned int)v81 + 0x7d3febc8 << 20 | v71 + (unsigned int)v81 + 0x7d3febc8 >> 12) + v79;
  v83 = v76 & (v79 ^ v82);
  v84 = (v74 + ((v79 ^ v83) + (unsigned int)v37) + 0x1e1c2de6 << 5 | v74 + ((v79 ^ v83) + (unsigned int)v37) + 0x1e1c2de6 >> 27) + v82;
  v85 = ((int)v82 ^ (int)v79 & ((int)v82 ^ (int)v84)) + v55;
  v86 = (int)(v76 + (unsigned int)v85 + 0x3370c7d6 << 9 | v76 + (unsigned int)v85 + 0x3370c7d6 >> 23);
  v87 = (unsigned int)v86 + v84;
  v88 = (int)(v79 + ((v84 ^ v82 & (v84 ^ v87)) + (unsigned int)v16) + 0x4d50fd87 << 14 | v79 + ((v84 ^ v82 & (v84 ^ v87)) + (unsigned int)v16) + 0x4d50fd87 >> 18);
  v89 = (unsigned int)v88 + v87;
  v90 = (int)v82 + (((int)v87 ^ (int)v84 & ((int)v87 ^ (int)v89)) + v34);
  v91 = ((unsigned int)v90 + 0x55a144ed << 20 | (unsigned int)v90 + 0x55a144ed >> 12) + v89;
  v92 = ((int)v89 ^ (int)v87 & ((int)v89 ^ (int)v91)) + v52;
  v93 = (v84 + (unsigned int)v92 - 0x61c156fb << 5 | v84 + (unsigned int)v92 - 0x61c156fb >> 27) + v91;
  v94 = v91 ^ v93;
  v95 = (int)v87 + (((int)v91 ^ (int)v89 & (int)v94) + v12);
  v96 = ((unsigned int)v95 - 0x31050c08 << 9 | (unsigned int)v95 - 0x31050c08 >> 23) + v93;
  v97 = v93 ^ v96;
  v98 = (int)v93 ^ (int)v91 & (int)v97;
  v99 = (v89 + ((unsigned int)v98 + (unsigned int)v31) + 0x76f062d9 << 14 | v89 + ((unsigned int)v98 + (unsigned int)v31) + 0x76f062d9 >> 18) + v96;
  v100 = v93 & (v96 ^ v99);
  v101 = ((int)v96 ^ (int)v100) + v47;
  v102 = (v91 + (unsigned int)v101 - 0x2d5b7376 << 20 | v91 + (unsigned int)v101 - 0x2d5b7376 >> 12) + v99;
  v103 = (int)v102 ^ (int)v99 ^ (int)v96;
  v104 = (int)v93 + (v103 + v24) - 0x5c06be;
  v105 = ((unsigned int)v104 << 4 | (unsigned int)v104 >> 28) + v102;
  v106 = v105 ^ v102;
  v107 = (int)v96 + (((int)v106 ^ (int)v99) + v34);
  v108 = ((unsigned int)v107 + 0x771f8681 << 11 | (unsigned int)v107 + 0x771f8681 >> 21) + v105;
  v109 = v108 ^ v105;
  v110 = (int)v99 + (((int)v109 ^ (int)v102) + v44);
  v111 = ((unsigned int)v110 - 0x26299ede << 16 | (unsigned int)v110 - 0x26299ede >> 16) + v108;
  v112 = v111 ^ v108;
  v113 = ((int)v112 ^ (int)v105) + v55;
  v114 = (v102 + (unsigned int)v113 - 0x21ac07f4 << 23 | v102 + (unsigned int)v113 - 0x21ac07f4 >> 9) + v111;
  v115 = (int)v114 ^ (int)v111 ^ (int)v108;
  v116 = (int)v105 + (v115 + v9);
  v117 = ((unsigned int)v116 + 0x4beeaa44 << 4 | (unsigned int)v116 + 0x4beeaa44 >> 28) + v114;
  v118 = (int)v117 ^ (int)v114 ^ (int)v111;
  v119 = (int)v108 + (v118 + v19);
  v120 = ((unsigned int)v119 - 0x4213b057 << 11 | (unsigned int)v119 - 0x4213b057 >> 21) + v117;
  v121 = (int)v120 ^ (int)v117 ^ (int)v114;
  v122 = (v111 + ((unsigned int)v121 + (unsigned int)v31) + 0x6bb4fb60 << 16 | v111 + ((unsigned int)v121 + (unsigned int)v31) + 0x6bb4fb60 >> 16) + v120;
  v123 = v122 ^ v120;
  v124 = (int)v114 + (((int)v123 ^ (int)v117) + v40);
  v125 = ((unsigned int)v124 - 0x14044390 << 23 | (unsigned int)v124 - 0x14044390 >> 9) + v122;
  v126 = v125 ^ v122;
  v127 = (v117 + ((v126 ^ v120) + (unsigned int)v52) - 0x7648d13a << 4 | v117 + ((v126 ^ v120) + (unsigned int)v52) - 0x7648d13a >> 28) + v125;
  v128 = v127 ^ v125;
  v129 = ((int)v128 ^ (int)v122) + v6;
  v130 = (v120 + (unsigned int)v129 - 0x55ed1806 << 11 | v120 + (unsigned int)v129 - 0x55ed1806 >> 21) + v127;
  v131 = (int)v130 ^ (int)v127 ^ (int)v125;
  v132 = (int)v122 + (v131 + v16);
  v133 = ((unsigned int)v132 + 0x4ef3d085 << 16 | (unsigned int)v132 + 0x4ef3d085 >> 16) + v130;
  v134 = v133 ^ v130;
  v135 = (int)v125 + (((int)v134 ^ (int)v127) + v27);
  v136 = ((unsigned int)v135 + 0x48810d05 << 23 | (unsigned int)v135 + 0x48810d05 >> 9) + v133;
  v137 = v136 ^ v133;
  v138 = (int)(v127 + ((v137 ^ v130) + (unsigned int)v37) - 0x62b22fc7 << 4 | v127 + ((v137 ^ v130) + (unsigned int)v37) - 0x62b22fc7 >> 28);
  v139 = (unsigned int)v138 + v136;
  v140 = v139 ^ v136;
  v141 = ((int)v140 ^ (int)v133) + v47;
  v142 = (v130 + (unsigned int)v141 + 0x6db9e9e5 << 11 | v130 + (unsigned int)v141 + 0x6db9e9e5 >> 21) + v139;
  v143 = v142 ^ v139;
  v144 = ((int)v143 ^ (int)v136) + v59;
  v145 = (v133 + (unsigned int)v144 - 0x5d8e308 << 16 | v133 + (unsigned int)v144 - 0x5d8e308 >> 16) + v142;
  v146 = v145 ^ v142;
  v147 = (int)v146 ^ (int)v139;
  v148 = (int)v136 + (v147 + v12);
  v149 = ((unsigned int)v148 + 0x4ac5c665 << 23 | (unsigned int)v148 + 0x4ac5c665 >> 9) + v145;
  v150 = (~(int)v142 | (int)v149) ^ (int)v145;
  v151 = (int)v139 + (v150 + v6);
  v152 = ((unsigned int)v151 + 0x4292f244 << 6 | (unsigned int)v151 + 0x4292f244 >> 26) + v149;
  v153 = ~v145;
  v154 = (v142 + (((v153 | v152) ^ v149) + (unsigned int)v31) + 0x32af4f97 << 10 | v142 + (((v153 | v152) ^ v149) + (unsigned int)v31) + 0x32af4f97 >> 22) + v152;
  v155 = (int)v145 + (((~(int)v149 | (int)v154) ^ (int)v152) + v55);
  v156 = ((unsigned int)v155 - 0x46bd5c59 << 15 | (unsigned int)v155 - 0x46bd5c59 >> 17) + v154;
  v157 = (int)v149 + (((~(int)v152 | (int)v156) ^ (int)v154) + v24) - 0x36c50fc7;
  v158 = ((unsigned int)v157 << 21 | (unsigned int)v157 >> 11) + v156;
  v159 = ((~(int)v154 | (int)v158) ^ (int)v156) + v47;
  v160 = (v152 + (unsigned int)v159 + 0x55b569c3 << 6 | v152 + (unsigned int)v159 + 0x55b569c3 >> 26) + v158;
  v161 = ~v156 | v160;
  v162 = (v154 + ((v161 ^ v158) + (unsigned int)v16) - 0xf33736e << 10 | v154 + ((v161 ^ v158) + (unsigned int)v16) - 0xf33736e >> 22) + v160;
  v163 = (~(int)v158 | (int)v162) ^ (int)v160;
  v164 = (v156 + ((unsigned int)v163 + (unsigned int)v40) - 0x1000b83 << 15 | v156 + ((unsigned int)v163 + (unsigned int)v40) - 0x1000b83 >> 17) + v162;
  v165 = ~v160 | v164;
  v166 = (v158 + ((v165 ^ v162) + (unsigned int)v9) + 0x58458dd1 << 21 | v158 + ((v165 ^ v162) + (unsigned int)v9) + 0x58458dd1 >> 11) + v164;
  v167 = ((~(int)v162 | (int)v166) ^ (int)v164) + v34;
  v168 = (int)(v160 + (unsigned int)v167 - 0x57891b1 << 6 | v160 + (unsigned int)v167 - 0x57891b1 >> 26);
  v169 = (unsigned int)v168 + v166;
  v170 = (~(int)v164 | (int)v169) ^ (int)v166;
  v171 = (v162 + ((unsigned int)v170 + (unsigned int)v59) - 0x1d310920 << 10 | v162 + ((unsigned int)v170 + (unsigned int)v59) - 0x1d310920 >> 22) + v169;
  v172 = ((~(int)v166 | (int)v171) ^ (int)v169) + v27;
  v173 = (v164 + (unsigned int)v172 + 0x3014a314 << 15 | v164 + (unsigned int)v172 + 0x3014a314 >> 17) + v171;
  v174 = ((~(int)v169 | (int)v173) ^ (int)v171) + v52;
  v175 = (v166 + (unsigned int)v174 - 0x1f7ebe5f << 21 | v166 + (unsigned int)v174 - 0x1f7ebe5f >> 11) + v173;
  v176 = ~v171 | v175;
  v177 = (v169 + ((v176 ^ v173) + (unsigned int)v19) + 0x7537fe82 << 6 | v169 + ((v176 ^ v173) + (unsigned int)v19) + 0x7537fe82 >> 26) + v175;
  v178 = ~v173 | v177;
  v179 = (int)v171 + (((int)v178 ^ (int)v175) + v44);
  v180 = ((unsigned int)v179 - 0x2c504dcb << 10 | (unsigned int)v179 - 0x2c504dcb >> 22) + v177;
  v181 = (~(int)v175 | (int)v180) ^ (int)v177;
  v182 = (v173 + ((unsigned int)v181 + (unsigned int)v12) - 0x5282dd45 << 15 | v173 + ((unsigned int)v181 + (unsigned int)v12) - 0x5282dd45 >> 17) + v180;
  v183 = ~v177;
  v184 = (int)v175 + ((((int)v183 | (int)v182) ^ (int)v180) + v37);
  v185 = v1 + (int)v177;
  *(int *)(a1 + 8) = v185;
  v186 = (int)v2 + ((int)((unsigned int)v184 - 0x47921c6f << 21 | (unsigned int)v184 - 0x47921c6f >> 11) + (int)v182);
  *(int *)(a1 + 12) = v186;
  *(int *)(a1 + 16) = v3 + v182;
  v187 = (int)v4 + (int)v180;
  *(int *)(a1 + 20) = v187;
  return CONCAT44((unsigned int)v187,(unsigned int)a1);
}


int __cdecl sub_402760(int a1)
{
  int v1;

  v1 = 0;
  while (*(_WORD *)a1 != 0) {
    // never ran
    v1 = v1 * 37 + (unsigned int)*(_WORD *)a1;
    a1 += 2;
  }
  return v1;
}


__int64 __fastcall sub_402cd0(int a1)
{

  return CONCAT44((unsigned int)((unsigned __int64)sub_402cf0(a1) >> 32),(unsigned int)a1);
}


__int64 __fastcall sub_402cf0(int a1)
{

  return CONCAT44((unsigned int)((unsigned __int64)sub_401100(a1, 16) >> 32),(unsigned int)a1);
}


int __cdecl sub_402d10(int a1, int a2, int a3)
{
  _BYTE var_60 [88];

  sub_402d60(var_60);
  sub_4013b0(var_60, 0, a2, a3);
  return sub_401500(var_60, 0, a1);
}


int __fastcall sub_402d60(int a1)
{

  sub_401320(a1);
  return a1;
}


int __cdecl sub_402d80(int a1, int a2)
{

  *(int *)a1 += a2;
  return a1;
}


int __cdecl sub_402f19(void)
{

  return sub_402f2e();
}


int __cdecl sub_402ff0(int a1)
{

  return sub_4041da(a1);
}


int __cdecl sub_4031de(void)
{

  return dword_41827c == (dword_417000 | 1);
}


int __cdecl sub_4032a2(int a1, int a2, unsigned int a3, unsigned int a4, int a5)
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
  int v12;
  int v13;

  if (a3 != 0 && a4 != 0) {
    // never ran
    if (a1 != 0) {
      if (a5 == 0 || 0xffffffffU / a3 < a4) {
        if (a2 != -1) {
          sub_403780(a1, 0, a2);
        }
        if (a5 == 0 || 0xffffffffU / a3 < a4) {
          goto LABEL_4032c8;
        }
      }
      v1 = a3 * a4;
      if ((*(int *)(a5 + 12) & 0x10c) == 0) {
        v2 = 4096;
      }
      else {
        v2 = *(int *)(a5 + 24);
      }
      v3 = v1;
      v4 = a2;
      v5 = a1;
      while (true) {
        if (v3 == 0) {
          return a4;
        }
        if ((*(int *)(a5 + 12) & 0x10c) != 0) {
          v6 = *(_DWORD *)(a5 + 4);
          if (v6 != 0) {
            if ((int)v6 < 0) {
              *(int *)(a5 + 12) |= 32;
              return (v1 - v3) / a3;
            }
            if (v6 > v3) {
              v6 = v3;
            }
            if (v4 < v6) {
              break;
            }
            sub_405ae5(v5, v4,*(int *)a5, v6);
            *(int *)(a5 + 4) -= v6;
            *(int *)a5 += v6;
            v3 -= v6;
            goto LABEL_4033e7;
          }
        }
        if (v3 < v2) {
          v7 = sub_4059a0(a5);
          if (v7 == -1) {
            return (v1 - v3) / a3;
          }
          if (v4 == 0) {
            break;
          }
          *(_BYTE *)v5 = (unsigned __int8)v7;
          v3--;
          v2 = *(int *)(a5 + 24);
          v4--;
          v5++;
          continue;
        }
        if (v2 == 0) {
          if (v3 > 0x7fffffff) {
            v8 = 0x7fffffff;
          }
          else {
            v8 = v3;
          }
        }
        else {
          if (v3 < 0x80000000U) {
            v9 = v3;
            v10 = v3 % v2;
          }
          else {
            v9 = 0x7fffffff;
            v10 = 0x7fffffff % v2;
          }
          v8 = v9 - v10;
        }
        if (v4 < v8) {
          break;
        }
        v11 = sub_405ac1(a5);
        v6 = sub_405c78(v11, v5, v8);
        if (v6 == 0) {
          *(int *)(a5 + 12) |= 16;
          return (v1 - v3) / a3;
        }
        if (v6 != -1) {
          v3 -= v6;
        }
        else {
          *(int *)(a5 + 12) |= 32;
          return (v1 - v3) / a3;
        }
LABEL_4033e7:
        v4 -= v6;
        v5 += v6;
      }
      if (a2 != -1) {
        sub_403780(a1, 0, a2);
      }
      v12 = sub_40397c();
      *(int *)v12 = 34;
      goto LABEL_4032d3;
    }
LABEL_4032c8:
    v13 = sub_40397c();
    *(int *)v13 = 22;
LABEL_4032d3:
    sub_404090();
  }
  return 0;
}


int __cdecl sub_403467(int a1, int a2, int a3, int a4)
{

  return sub_403482(a1,-1, a2, a3, a4);
}


int __cdecl sub_403482(int a1, int a2, int a3, int a4, int a5)
{
  int v1;
  int v2;

  // right only while nothing it calls raises an exception: what it does then is not written
  if (a3 != 0 && a4 != 0) {
    // never ran
    if (a5 != 0) {
      sub_40416b(a5);
      v1 = sub_4032a2(a1, a2, a3, a4, a5);
      sub_40350b(a5);
      return v1;
    }
    if (a2 != -1) {
      sub_403780(a1, 0, a2);
    }
    v2 = sub_40397c();
    *(int *)v2 = 22;
    sub_404090();
  }
  return 0;
}


int __cdecl sub_40350b(int a1)
{

  return sub_4041da(a1);
}


int __cdecl sub_403513(int a1)
{
  int v1;
  int v2;
  int v3;
  int v4;

  if (a1 != 0) {
    // never ran
    if ((unsigned __int8)(*(_BYTE *)(a1 + 12) & 0x83) == 0) {
      v1 = -1;
    }
    else {
      v1 = sub_406687(a1);
      sub_406611(a1);
      v2 = sub_405ac1(a1);
      v3 = sub_40649c(v2);
      if (v3 > -1) {
        if (*(int *)(a1 + 28) != 0) {
          sub_402e4f(*(int *)(a1 + 28));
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
  v4 = sub_40397c();
  *(int *)v4 = 22;
  sub_404090();
  return -1;
}


int __cdecl sub_40357f(int a1)
{
  int v1;
  int v2;

  // right only while nothing it calls raises an exception: what it does then is not written
  if (a1 != 0) {
    // never ran
    if ((unsigned __int8)(*(_BYTE *)(a1 + 12) & 0x40) == 0) {
      sub_40416b(a1);
      v1 = sub_403513(a1);
      sub_4035ee(a1);
      return v1;
    }
    *(int *)(a1 + 12) = 0;
    return -1;
  }
  v2 = sub_40397c();
  *(int *)v2 = 22;
  sub_404090();
  return -1;
}


int __cdecl sub_4035ee(int a1)
{

  return sub_4041da(a1);
}


void __cdecl sub_40374a(int a1)
{

  if (dword_418f4c != 2) {
    // never ran
    sub_403d19();
  }
  sub_403d76(a1);
  sub_403a4c(255);
  return;
}


int __cdecl sub_403810(int a1)
{
  int v1;

  v1 = IsDebuggerPresent();
  dword_4185a4 = v1;
  sub_407b94();
  sub_407f44(a1);
  if (dword_4185a4 == 0) {
    // never ran
    sub_407b94();
  }
  return sub_407f2f(-0x3ffffbf7);
}


int __cdecl sub_403948(void)
{
  int v1;

  v1 = sub_406acf();
  if (v1 != 0) {
    // never ran
    return v1 + 12;
  }
  return (int)&byte_417174;
}


int __cdecl sub_40395b(int a1)
{
  int v1;
  int v2;
  int v3;

  v1 = sub_403948();
  *(int *)v1 = a1;
  v2 = sub_40398f(a1);
  v3 = sub_40397c();
  *(int *)v3 = v2;
  return v3;
}


int __cdecl sub_40398f(unsigned int a1)
{
  unsigned int v1;

  for (v1 = 0; v1 < 45; v1++) {
    // never ran
    if (a1 == *(int *)(v1 * 8 + (int)&dword_417008)) {
      return *(int *)(v1 * 8 + (int)&unk_41700c);
    }
  }
  if (a1 < 19 || a1 > 36) {
    // never ran
    return (-(unsigned int)(a1 < 188 || a1 > 202) & 0xe) + 8;
  }
  return 13;
}


int __cdecl sub_4039e5(int a1)
{
  int v1;
  int v2;

  v1 = DecodePointer(dword_4185ac[0]);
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


void __cdecl sub_403a62(int a1)
{

  sub_403d19();
  sub_403d76(a1);
  sub_403b20();
}


int __cdecl sub_403a8d(void)
{

  return sub_403bd6();
}


int __cdecl sub_403b20(void)
{

  return sub_403bd6();
}


int __cdecl sub_403d19(void)
{
  int v1;
  int v2;

  v1 = sub_407264(3);
  if (v1 != 1) {
    // never ran
    v2 = sub_407264(3);
    if (v2 != 0 || dword_4185e8 != 1) {
      return v2;
    }
  }
  sub_403d76(252);
  return sub_403d76(255);
}


int __cdecl sub_403d52(int a1)
{
  unsigned int v1;

  for (v1 = 0; v1 < 23; v1++) {
    // never ran
    if (a1 == *(int *)(v1 * 8 + (int)&dword_411240)) {
      return *(int *)(v1 * 8 + (int)&unk_411244);
    }
  }
  return 0;
}


int __cdecl sub_403d76(int a1)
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

  v1 = sub_403d52(a1);
  if (v1 == 0) {
    // never ran
    return v1;
  }
  v2 = sub_407264(3);
  if (v2 != 1) {
    // never ran
    v3 = sub_407264(3);
    if (v3 != 0 || dword_4185e8 != 1) {
      if (a1 == 252) {
        return v3;
      }
      v4 = sub_408ca7(&byte_4185f0, 788,&byte_411be0);
      if (v4 == 0) {
        word_41882a = 0;
        length = GetModuleFileNameW(0,&byte_418622, 260);
        if (length == 0) {
          v6 = sub_408ca7(&byte_418622, 763,&byte_411c14);
          if (v6 != 0) {
            goto LABEL_403f28;
          }
        }
        v7 = sub_408d03(&byte_418622);
        if (v7 + 1 >= 61) {
          v8 = sub_408d03(&byte_418622);
          v9 = v8 * 2;
          v10 = sub_408d1c(v9 + (int)&dword_4185ac, 763 - (v9 - 118 >> 1),&byte_411c44, 3);
          if (v10 != 0) {
            goto LABEL_403f28;
          }
        }
        v11 = sub_408c3b(&byte_4185f0, 788,&byte_411c4c);
        if (v11 == 0) {
          v12 = sub_408c3b(&byte_4185f0, 788, v1);
          if (v12 == 0) {
            v3 = sub_408dda();
            return v3;
          }
        }
      }
LABEL_403f28:
      sub_4040a0();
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
    v15 = sub_408bb0(var_1FC);
    v3 = WriteFile(v3, var_1FC, v15, var_200, 0);
  }
  return v3;
}


int __cdecl sub_404065(int a1, int a2, int a3, int a4, int a5)
{
  int v1;

  v1 = DecodePointer(dword_418c1c);
  if (v1 == 0) {
    // never ran
    sub_4040a0();
  }
  return (int)(*(code *)v1)(a1, a2, a3, a4, a5);
}


int __cdecl sub_404090(void)
{

  return sub_404065(0, 0, 0, 0, 0);
}


int __cdecl sub_4040a0(void)
{
  int v1;

  v1 = IsProcessorFeaturePresent(23);
  if (v1 != 0) {
    // never ran
    __fastfail(5);
  }
  sub_403f33();
  return sub_407f2f(-0x3ffffbe9);
}


int __cdecl sub_40416b(unsigned int a1)
{
  int v1;

  if (a1 < (unsigned int)&off_417178 || a1 > (unsigned int)&unk_4173d8) {
    // never ran
    return EnterCriticalSection(a1 + 32);
  }
  v1 = sub_407f5a(((int)a1 - (int)&off_417178 >> 5) + 16);
  *(int *)(a1 + 12) |= 32768;
  return v1;
}


int __cdecl sub_4041da(unsigned int a1)
{

  if (a1 < (unsigned int)&off_417178 || a1 > (unsigned int)&unk_4173d8) {
    // never ran
    return LeaveCriticalSection(a1 + 32);
  }
  *(int *)(a1 + 12) &= 0xffff7fffU;
  return sub_4080c4(((int)a1 - (int)&off_417178 >> 5) + 16);
}


int __cdecl sub_404241(void)
{
  int index;
  int v2;
  int v3;
  int v4;
  int v5;
  int v6;
  int v7;

  // right only while nothing it calls raises an exception: what it does then is not written
  sub_407f5a(1);
  for (index = 0; dword_41a204 > index; index++) {
    // never ran
    v2 = *(int *)(dword_41a200 + index * 4);
    if (v2 == 0) {
      v3 = sub_4049cb(56);
      *(int *)(dword_41a200 + index * 4) = v3;
      if (v3 == 0) {
        v4 = 0;
        goto LABEL_404326;
      }
      v5 = index * 4;
      sub_407c1a(*(int *)(dword_41a200 + v5) + 32, 4000, 0);
      EnterCriticalSection(*(int *)(dword_41a200 + v5) + 32);
      v4 = *(int *)(dword_41a200 + v5);
      *(int *)(v4 + 12) = 0;
      goto LABEL_404326;
    }
    if ((unsigned __int8)(*(_BYTE *)(v2 + 12) & 0x83) == 0 && (*(int *)(v2 + 12) & 0x8000) == 0) {
      if (index >= 3 && index <= 19) {
        v6 = sub_407fe2(index + 16);
        if (v6 == 0) {
          v4 = 0;
          goto LABEL_404326;
        }
      }
      v7 = index * 4;
      sub_4041aa(index,*(int *)(dword_41a200 + v7));
      v4 = *(int *)(dword_41a200 + v7);
      if ((unsigned __int8)(*(_BYTE *)(v4 + 12) & 0x83) == 0) {
        goto LABEL_404326;
      }
      sub_404214(index, v4);
    }
  }
  v4 = 0;
LABEL_404326:
  if (v4 != 0) {
    // never ran
    *(int *)(v4 + 12) &= 32768;
    *(int *)(v4 + 4) = 0;
    *(int *)(v4 + 8) = 0;
    *(int *)v4 = 0;
    *(int *)(v4 + 28) = 0;
    *(int *)(v4 + 16) = -1;
  }
  sub_404357();
  return v4;
}


int __cdecl sub_404357(void)
{

  return sub_4080c4(1);
}


int __cdecl sub_404360(int a1, int a2, int a3, int a4)
{
  unsigned int v1;
  unsigned __int16 v2;
  unsigned __int16 v3;
  unsigned int v4;
  int v5;
  int v6;
  unsigned __int16 v7;
  unsigned int v8;
  unsigned __int8 v9;
  unsigned __int8 v10;
  unsigned __int8 v11;
  unsigned __int8 v12;
  unsigned int v13;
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
  int auStack_res8 [3];

  auStack_res8[0] = a2;
  auStack_res8[1] = a3;
  auStack_res8[2] = a4;
  v1 = dword_4190f0;
  while (*(_WORD *)a2 == 32) {
    // never ran
    a2 += 2;
  }
  v2 = *(_WORD *)a2;
  if (v2 == 97) {
    // never ran
    v3 = 265;
  }
  else {
    // never ran
    if (v2 == 114) {
      v4 = v1 | 1;
      v3 = 0;
      goto LABEL_4043c7;
    }
    if (v2 != 119) {
      v5 = sub_40397c();
      *(int *)v5 = 22;
      sub_404090();
      return 0;
    }
    v3 = 769;
  }
  v4 = v1 | 2;
LABEL_4043c7:
  v6 = a2 + 2;
  v7 = *(_WORD *)v6;
  if (v7 != 0) {
    // never ran
    auStack_res8[0] = 4096;
    v8 = v3;
    v9 = 1;
    v10 = 0;
    v11 = 0;
    v12 = 0;
    while (v7 != 0 && v9 != 0) {
      if (v7 > 83) {
        if (v7 == 84) {
          v13 = (unsigned int)auStack_res8[0];
          if ((v13 & v8) == 0) {
            v8 |= v13;
            goto LABEL_4044e0;
          }
        }
        else if (v7 == 98) {
          if ((v8 & 0xc000) == 0) {
            v8 |= 32768;
            goto LABEL_4044e0;
          }
        }
        else if (v7 == 99) {
          if (v12 == 0) {
            v4 |= 16384;
            v12 = 1;
            goto LABEL_4044e0;
          }
        }
        else if (v7 == 110) {
          if (v12 == 0) {
            v4 &= 0xffffbfffU;
            v12 = 1;
            goto LABEL_4044e0;
          }
        }
        else {
          if (v7 != 116) {
            v5 = sub_40397c();
            *(int *)v5 = 22;
            sub_404090();
            return 0;
          }
          if ((v8 & 0xc000) == 0) {
            v8 |= 16384;
            goto LABEL_4044e0;
          }
        }
      }
      else if (v7 == 83) {
        if (v10 == 0) {
          v8 |= 32;
          v10 = 1;
          goto LABEL_4044e0;
        }
      }
      else {
        if (v7 == 32) {
          goto LABEL_4044e0;
        }
        if (v7 == 43) {
          if ((v8 & 2) == 0) {
            v8 = v8 & 0xfffffffeU | 2;
            v4 = v4 & 0xfffffffcU | 0x80;
            goto LABEL_4044e0;
          }
        }
        else if (v7 == 44) {
          v11 = 1;
        }
        else if (v7 == 68) {
          if ((v8 & 0x40) == 0) {
            v8 |= 64;
            goto LABEL_4044e0;
          }
        }
        else {
          if (v7 == 78) {
            v8 |= 128;
            goto LABEL_4044e0;
          }
          if (v7 != 82) {
            v5 = sub_40397c();
            *(int *)v5 = 22;
            sub_404090();
            return 0;
          }
          if (v10 == 0) {
            v8 |= 16;
            v10 = 1;
            goto LABEL_4044e0;
          }
        }
      }
      v9 = 0;
LABEL_4044e0:
      v6 += 2;
      v7 = *(_WORD *)v6;
    }
    if (v11 != 0) {
      while (*(_WORD *)v6 == 32) {
        v6 += 2;
      }
      v14 = sub_40991f(&byte_411ca4, v6, 3);
      if (v14 != 0) {
        v5 = sub_40397c();
        *(int *)v5 = 22;
        sub_404090();
        return 0;
      }
      for (v15 = v6 + 6; *(_WORD *)v15 == 32; v15 += 2) {
      }
      if (*(_WORD *)v15 != 61) {
        v5 = sub_40397c();
        *(int *)v5 = 22;
        sub_404090();
        return 0;
      }
      while (true) {
        v16 = v15 + 2;
        if (*(_WORD *)v16 != 32) {
          break;
        }
        v15 = v16;
      }
      v17 = v15 + 2;
      v18 = sub_409955(v17, v4, v17,&byte_411cac, 5);
      if (v18 != 0) {
        v19 = sub_409955(v17, v4, v17,&byte_411cb8, 8);
        if (v19 != 0) {
          v20 = sub_409955(v17, v4, v17,&byte_411ccc, 7);
          if (v20 != 0) {
            v5 = sub_40397c();
            *(int *)v5 = 22;
            sub_404090();
            return 0;
          }
          v6 = v15 + 16;
        }
        else {
          v6 = v15 + 18;
        }
      }
      else {
        v6 = v15 + 12;
      }
    }
  }
  while (*(_WORD *)v6 == 32) {
    // never ran
    v6 += 2;
  }
  if (*(_WORD *)v6 == 0) {
    // never ran
    v21 = sub_409901();
    if (v21 != 0) {
      return 0;
    }
    v22 = auStack_res8[2];
    dword_418c20++;
    *(int *)(v22 + 4) = 0;
    *(int *)v22 = 0;
    *(int *)(v22 + 8) = 0;
    *(int *)(v22 + 28) = 0;
    v23 = auStack_res8[0];
    *(_DWORD *)(v22 + 12) = v4;
    *(int *)(v22 + 16) = v23;
    return v22;
  }
  v5 = sub_40397c();
  *(int *)v5 = 22;
  sub_404090();
  return 0;
}


__int64 __cdecl sub_404800(int a1, int a2, int a3, unsigned int a4)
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
      sub_409c25(*(int *)v6, a1, 257);
      v7 = sub_409c44(*(int *)v6);
      v1 = (int)((unsigned __int64)v7 >> 32);
    }
  }
  return CONCAT44((unsigned int)v1,(unsigned int)a3);
}


int __cdecl sub_404a12(int a1, int a2)
{
  unsigned int v1;
  int v2;

  v1 = 0;
  while (true) {
    // never ran
    v2 = sub_4073dd(a1, a2);
    if (v2 != 0 || (a2 == v2 || dword_418c24 == 0)) {
      break;
    }
    sub_407f21(v1);
    v1 += 1000;
    if (v1 > (unsigned int)dword_418c24) {
      return v2;
    }
    if (v1 == -1) {
      return v2;
    }
  }
  return v2;
}


void __cdecl sub_4058fc(int a1, int a2, int a3, int a4)
{

  if (a2 < 1) {
    // never ran
    return;
  }
  while (a2 > 0) {
    // never ran
    sub_4058b4(a1, a3, a4);
    a2--;
    if (*(int *)a4 == -1) {
      break;
    }
  }
  return;
}


int __cdecl sub_405928(int a1, int a2, int a3, int a4, int a5)
{
  int v1;

  v1 = *(int *)a5;
  if ((unsigned __int8)(*(_BYTE *)(a3 + 12) & 0x40) == 0 || *(int *)(a3 + 8) != 0) {
    // never ran
    *(int *)a5 = 0;
    if (a2 >= 1) {
      while (a2 > 0) {
        sub_4058b4((unsigned int)*(_BYTE *)a1, a3, a4);
        if (*(int *)a4 == -1) {
          if (*(int *)a5 != 42) {
            break;
          }
          sub_4058b4(63, a3, a4);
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


int __cdecl sub_4059a0(int a1)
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
  unsigned __int8 v12;
  unsigned int v13;
  int v14;

  if (a1 != 0) {
    // never ran
    v1 = *(_DWORD *)(a1 + 12);
    if ((unsigned __int8)(v1 & 0x83) != 0 && (v1 & 0x40) == 0) {
      if ((v1 & 2) == 0) {
        *(int *)(a1 + 12) = v1 | 1;
        if ((v1 & 0x10c) != 0) {
          *(int *)a1 = *(int *)(a1 + 8);
        }
        else {
          sub_40a3e5(a1);
        }
        v2 = *(int *)(a1 + 24);
        v3 = *(int *)(a1 + 8);
        v4 = sub_405ac1(a1);
        v5 = sub_405b64(v4, v3, v2);
        *(int *)(a1 + 4) = v5;
        if (v5 != 0 && v5 != -1) {
          if ((unsigned __int8)(*(_BYTE *)(a1 + 12) & 0x82) == 0) {
            v6 = sub_405ac1(a1);
            if (v6 != -1) {
              v7 = sub_405ac1(a1);
              if (v7 != -2) {
                v8 = sub_405ac1(a1);
                v9 = sub_405ac1(a1);
                v10 = ((v9 & 0x1f) << 6) + *(int *)((v8 >> 5) * 4 + (int)&dword_418c40);
                goto LABEL_405a6e;
              }
            }
            v10 = (int)&byte_417518;
LABEL_405a6e:
            if ((unsigned __int8)(*(_BYTE *)(v10 + 4) & 0x82) == 130) {
              *(int *)(a1 + 12) |= 8192;
            }
          }
          if (*(int *)(a1 + 24) == 512 && ((unsigned __int8)(*(_BYTE *)(a1 + 12) & 8) != 0 && (*(int *)(a1 + 12) & 0x400) == 0)) {
            *(int *)(a1 + 24) = 4096;
          }
          v11 = *(int *)a1;
          (*(int *)(a1 + 4))--;
          v12 = *(_BYTE *)v11;
          *(int *)a1 = v11 + 1;
          return v12;
        }
        v13 = ((unsigned int)(v5 != 0) << 4) + 16;
        *(int *)(a1 + 12) |= v13;
        *(int *)(a1 + 4) = 0;
      }
      else {
        *(int *)(a1 + 12) = v1 | 0x20;
      }
    }
  }
  else {
    // never ran
    v14 = sub_40397c();
    *(int *)v14 = 22;
    sub_404090();
  }
  return -1;
}


int __cdecl sub_405ae5(int a1, unsigned int a2, int a3, unsigned int a4)
{
  unsigned __int8 v1;
  int v2;
  int v3;
  int v4;

  if (a4 == 0) {
    // never ran
    return 0;
  }
  if (a1 != 0) {
    // never ran
    if (a3 == 0 || a2 < a4) {
      sub_403780(a1, 0, a2);
      if (a3 != 0) {
        if (a4 <= a2) {
          v1 = 22;
          return v1;
        }
        v2 = sub_40397c();
        v3 = 34;
      }
      else {
        v2 = sub_40397c();
        v3 = 22;
      }
      *(int *)v2 = v3;
      sub_404090();
      v1 = (unsigned __int8)v3;
    }
    else {
      sub_40a430();
      v1 = 0;
    }
    return v1;
  }
  v4 = sub_40397c();
  *(int *)v4 = 22;
  sub_404090();
  return 22;
}


int __cdecl sub_405b64(int a1, int a2, unsigned int a3)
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

  // right only while nothing it calls raises an exception: what it does then is not written
  if (a1 != -2) {
    // never ran
    if (a1 < 0 || dword_4191e8 <= (unsigned int)a1) {
      v1 = sub_403948();
      *(int *)v1 = 0;
    }
    else {
      v2 = a1 >> 5;
      v3 = (a1 & 0x1f) << 6;
      if ((unsigned __int8)(*(_BYTE *)(*(int *)(v2 * 4 + (int)&dword_418c40) + v3 + 4) & 1) != 0) {
        if (-(unsigned int)(a3 > 0x7fffffff) != -1) {
          sub_40aa74(a1);
          if ((unsigned __int8)(*(_BYTE *)(*(int *)(v2 * 4 + (int)&dword_418c40) + v3 + 4) & 1) == 0) {
            v4 = sub_40397c();
            *(int *)v4 = 9;
            v5 = sub_403948();
            *(int *)v5 = 0;
            v6 = -1;
          }
          else {
            v6 = sub_405c78(a1, a2, a3);
          }
          sub_405c50(a1);
          return v6;
        }
        v7 = sub_403948();
        *(int *)v7 = 0;
        v8 = sub_40397c();
        *(int *)v8 = 22;
        goto LABEL_405c6a;
      }
      v9 = sub_403948();
      *(int *)v9 = 0;
    }
    v10 = sub_40397c();
    *(int *)v10 = 9;
LABEL_405c6a:
    sub_404090();
  }
  else {
    // never ran
    v11 = sub_403948();
    *(int *)v11 = 0;
    v12 = sub_40397c();
    *(int *)v12 = 9;
  }
  return -1;
}


int __cdecl sub_405c50(int a1)
{

  return sub_40ae1a(a1);
}


int __cdecl sub_405c78(unsigned int a1, int a2, unsigned int a3)
{
  typedef struct {
    int f_0;
    int f_4;
    int f_8;
    int f_c;
    int f_10;
    int f_14;
    unsigned __int8 unknown_18[12];
    int f_24;
    int f_28;
    int f_2c;
    int f_30;
    int f_34;
    int f_38;
    int f_3c;
    int f_40;
    unsigned __int16 f_44;
    unsigned __int8 unknown_46[5];
    unsigned __int8 f_4b;
  } LocalFrame;
  int v1;
  int v2;
  int v3;
  unsigned __int8 v4;
  unsigned __int8 v5;
  int v6;
  int v7;
  int v8;
  __int64 v9;
  int v10;
  int v11;
  int v12;
  int v13;
  int length;
  unsigned __int8 v15;
  int v16;
  int v17;
  int v18;
  unsigned __int8 v19;
  int v20;
  int v21;
  int v22;
  unsigned __int8 v23;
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
  int error_code;
  int v40;
  int v41;
  int v42;
  int v43;
  int v44;
  int v45;
  unsigned __int8 v46;
  unsigned __int8 v47;
  unsigned int v48;
  unsigned int v49;
  int v50;
  unsigned __int16 v51;
  int v52;
  unsigned __int8 v53;
  unsigned __int16 v54;
  int v55;
  int v56;
  int error_code2;
  int v58;
  int v59;
  unsigned int v60;
  unsigned int v61;
  unsigned int v62;
  unsigned __int16 v63;
  int v64;
  int v65;
  unsigned __int16 v66;
  unsigned __int8 v67;
  unsigned int v68;
  unsigned int v69;
  int v70;
  unsigned __int8 v71;
  int v72;
  unsigned __int8 v73;
  unsigned __int8 v74;
  int v75;
  int v76;
  int error_code3;
  int v78;
  unsigned int v79;
  unsigned __int8 v80;
  int v81;
  char v82;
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
  int v93;
  int v94;
  int v95;
  int v96;
  int v97;
  int v98;
  LocalFrame frame;

  frame.f_14 = -2;
  frame.f_34 = -2;
  frame.f_2c = 0;
  frame.f_24 = a3;
  if (a1 != -2) {
    // never ran
    if ((int)a1 >= 0 && dword_4191e8 > a1) {
      v1 = (int)a1 >> 5;
      v2 = ((int)a1 & 0x1f) << 6;
      frame.f_40 = v1;
      frame.f_28 = v2;
      v3 = *(int *)(v1 * 4 + (int)&dword_418c40);
      v4 = *(_BYTE *)(v3 + v2 + 4);
      if ((unsigned __int8)(v4 & 1) != 0) {
        if (a3 < 0x80000000U) {
          if (a3 == 0 || (unsigned __int8)(v4 & 2) != 0) {
            return 0;
          }
          if (a2 != 0) {
            v5 = (unsigned __int8)((char)(*(char *)(v3 + v2 + 36) * 2) >> 1);
            if (v5 == 1) {
              if ((a3 & 1) != 0) {
                goto LABEL_405d1e;
              }
              a3 >>= 1;
              if (a3 <= 3) {
                frame.f_14 = 4;
                a3 = 4;
              }
              frame.f_14 = a3;
              v6 = sub_4049cb(a3);
              frame.f_3c = v6;
              if (v6 == 0) {
                v7 = sub_40397c();
                *(int *)v7 = 12;
                v8 = sub_403948();
                *(int *)v8 = 8;
                return -1;
              }
              frame.f_14 = 1;
              frame.f_10 = 0;
              *(__int64 *)((int)&frame + 8) = a1;
              v9 = sub_40af3c(frame.f_8, frame.f_c, 0, 1);
              v10 = *(int *)(frame.f_40 * 4 + (int)&dword_418c40) + v2;
              *(int *)(v10 + 40) = (int)v9;
              v11 = frame.f_3c;
              *(int *)(v10 + 44) = (int)((unsigned __int64)v9 >> 32);
              v1 = frame.f_40;
            }
            else {
              if (v5 == 2) {
                if ((a3 & 1) != 0) {
                  goto LABEL_405d1e;
                }
                a3 &= 0xfffffffeU;
              }
              frame.f_3c = a2;
              v11 = a2;
            }
            v12 = *(int *)(v1 * 4 + (int)&dword_418c40);
            v13 = frame.f_40;
            frame.f_30 = v11;
            if ((unsigned __int8)(*(_BYTE *)(v12 + v2 + 4) & 0x48) == 0) {
              length = 0;
            }
            else {
              v15 = *(_BYTE *)(v12 + v2 + 5);
              if (v15 == 10 || a3 == 0) {
                length = 0;
              }
              else {
                *(_BYTE *)v11 = v15;
                v16 = v11 + 1;
                v17 = *(int *)(v13 * 4 + (int)&dword_418c40);
                v18 = (int)a3 - 1;
                frame.f_30 = v16;
                *(_BYTE *)(v17 + v2 + 5) = 10;
                if (v5 == 0) {
                  a3 = v18;
                  length = 1;
                }
                else {
                  v19 = *(_BYTE *)(*(int *)(v13 * 4 + (int)&dword_418c40) + v2 + 37);
                  if (v19 == 10 || v18 == 0) {
                    a3 = v18;
                    length = 1;
                  }
                  else {
                    *(_BYTE *)v16 = v19;
                    v20 = v11 + 2;
                    v21 = *(int *)(v13 * 4 + (int)&dword_418c40);
                    v22 = (int)a3 - 2;
                    frame.f_14 = 2;
                    frame.f_30 = v20;
                    *(_BYTE *)(v21 + v2 + 37) = 10;
                    if (v5 != 1) {
                      a3 = v22;
                      length = 2;
                    }
                    else {
                      v23 = *(_BYTE *)(*(int *)(v13 * 4 + (int)&dword_418c40) + v2 + 38);
                      if (v23 == 10 || v22 == 0) {
                        a3 = v22;
                        length = 2;
                      }
                      else {
                        frame.f_14 = 3;
                        *(_BYTE *)v20 = v23;
                        v24 = *(int *)(v13 * 4 + (int)&dword_418c40);
                        length = frame.f_14;
                        frame.f_14 = 10;
                        frame.f_30 = v11 + 3;
                        *(_BYTE *)(v24 + v2 + 38) = 10;
                        a3 -= 3;
                      }
                    }
                  }
                }
              }
            }
            frame.f_14 = a1;
            v25 = sub_409cc1(a1);
            v26 = frame.f_40;
            if (v25 != 0) {
              v27 = *(int *)(v26 * 4 + (int)&dword_418c40);
              if (*(char *)(v27 + v2 + 4) <= -1) {
                frame.f_14 = (int)&frame + 0x2c;
                v28 = *(int *)(v27 + v2);
                frame.f_10 = v28;
                v29 = GetConsoleMode(v28,(int)&frame + 0x2c);
                frame.f_2c = v29;
                if (v29 != 0 && v5 == 2) {
                  v30 = (int)(a3 >> 1);
                  *(__int64 *)((int)&frame + 0x10) = (unsigned __int64)((unsigned int)&frame + 0x38);
                  frame.f_c = v30;
                  v31 = frame.f_30;
                  frame.f_8 = v31;
                  v32 = *(int *)(*(int *)(frame.f_40 * 4 + (int)&dword_418c40) + v2);
                  frame.f_4 = v32;
                  v33 = ReadConsoleW(v32, v31, v30, frame.f_10, frame.f_14);
                  if (v33 == 0) {
                    goto LABEL_405eaa;
                  }
                  v34 = frame.f_38 * 2;
                  frame.f_38 = v34;
                  goto LABEL_405f05;
                }
                v26 = frame.f_40;
              }
            }
            v35 = *(int *)(v26 * 4 + (int)&dword_418c40);
            *(__int64 *)((int)&frame + 0x10) = (unsigned __int64)((unsigned int)&frame + 0x38);
            frame.f_c = a3;
            v36 = frame.f_30;
            frame.f_8 = v36;
            v37 = *(int *)(v35 + v2);
            frame.f_4 = v37;
            v38 = ReadFile(v37, v36, a3, frame.f_10, frame.f_14);
            if (v38 != 0) {
              v34 = frame.f_38;
              if (v34 >= 0 && a3 >= (unsigned int)v34) {
                goto LABEL_405f05;
              }
            }
            error_code = GetLastError();
            frame.f_14 = 5;
            if (error_code != 5) {
              if (error_code != 109) {
                goto LABEL_405eb0;
              }
              v40 = 0;
              goto LABEL_405eba;
            }
            v41 = sub_40397c();
            *(int *)v41 = 9;
            v42 = sub_403948();
            *(int *)v42 = 5;
            goto LABEL_405eb7;
LABEL_405f05:
            v43 = frame.f_40;
            v44 = length + v34;
            v45 = *(int *)(v43 * 4 + (int)&dword_418c40);
            v46 = *(_BYTE *)(v45 + v2 + 4);
            if ((char)v46 <= -1) {
              if (v5 == 2) {
                if (frame.f_2c == 0) {
                  if (v34 != 0) {
                    frame.f_14 = 10;
                    if (*(_WORD *)frame.f_3c == 10) {
                      v47 = (unsigned __int8)(v46 | 4);
                      goto LABEL_40622b;
                    }
                  }
                  v47 = (unsigned __int8)(v46 & 0xfb);
LABEL_40622b:
                  *(_BYTE *)(v45 + v2 + 4) = v47;
                  v48 = (unsigned int)frame.f_3c;
                  frame.f_24 = v48;
                  v49 = v48 + (unsigned int)v44;
                  frame.f_2c = v49;
                  if (v49 > v48) {
                    frame.f_14 = 13;
                    v50 = v48;
                    v51 = 13;
                    while (true) {
                      if (*(_WORD *)v48 == 26) {
                        v52 = *(int *)(v43 * 4 + (int)&dword_418c40);
                        v53 = *(_BYTE *)(v52 + v2 + 4);
                        if ((unsigned __int8)(v53 & 0x40) != 0) {
                          *(_WORD *)v50 = *(_WORD *)v48;
                          v48 = v50 + 2;
                          break;
                        }
                        *(_BYTE *)(v52 + v2 + 4) = (unsigned __int8)(v53 | 2);
                        v48 = v50;
                        break;
                      }
                      v54 = *(_WORD *)v48;
                      if (v54 == v51) {
                        if ((unsigned int)frame.f_2c - 2 <= v48) {
                          v48 += 2;
                          *(__int64 *)((int)&frame + 0x10) = (unsigned __int64)((unsigned int)&frame + 0x38);
                          frame.f_c = 2;
                          frame.f_8 = (int)&frame + 0x44;
                          v55 = *(int *)(*(int *)(v43 * 4 + (int)&dword_418c40) + v2);
                          frame.f_4 = v55;
                          v56 = ReadFile(v55,(int)&frame + 0x44, 2, frame.f_10, frame.f_14);
                          if (v56 == 0) {
                            error_code2 = GetLastError();
                            if (error_code2 != 0) {
                              goto LABEL_406376;
                            }
                          }
                          if (frame.f_38 != 0) {
                            v43 = frame.f_40;
                            if ((unsigned __int8)(*(_BYTE *)(*(int *)(v43 * 4 + (int)&dword_418c40) + v2 + 4) & 0x48) == 0) {
                              if (v50 == frame.f_3c) {
                                frame.f_14 = 10;
                                if (frame.f_44 == 10) {
                                  *(_WORD *)v50 = 10;
                                  v50 += 2;
                                  goto LABEL_40632a;
                                }
                              }
                              frame.f_14 = 1;
                              frame.f_10 = -1;
                              frame.f_c = -2;
                              frame.f_8 = a1;
                              sub_40af3c(a1,-2,-1, 1);
                              v43 = frame.f_40;
                              frame.f_14 = 10;
                              if (frame.f_44 != 10) {
                                frame.f_14 = 13;
                                *(_WORD *)v50 = 13;
                                v51 = 13;
                                goto LABEL_406371;
                              }
                            }
                            else {
                              frame.f_14 = 13;
                              if (frame.f_44 == 10) {
                                *(_WORD *)v50 = 10;
                                v50 += 2;
                                goto LABEL_40632c;
                              }
                              *(_WORD *)v50 = 13;
                              v58 = v43 * 4 + (int)&dword_418c40;
                              v59 = *(int *)v58;
                              frame.f_14 = 10;
                              *(_BYTE *)(v59 + v2 + 5) = (unsigned __int8)frame.f_44;
                              *(_BYTE *)(*(int *)v58 + v2 + 37) = *(_BYTE *)((int)&frame + 0x45);
                              *(_BYTE *)(*(int *)v58 + v2 + 38) = (unsigned __int8)frame.f_14;
                              v50 += 2;
                            }
LABEL_40632a:
                            frame.f_14 = 13;
LABEL_40632c:
                            v51 = (unsigned __int16)frame.f_14;
                            goto LABEL_40632d;
                          }
LABEL_406376:
                          v43 = frame.f_40;
                          frame.f_14 = 13;
                          *(_WORD *)v50 = 13;
                          v50 += 2;
                          v51 = 13;
                          goto LABEL_40632d;
                        }
                        frame.f_14 = 10;
                        v43 = frame.f_40;
                        if (*(_WORD *)(v48 + 2) != 10) {
                          *(_WORD *)v50 = v51;
                          goto LABEL_40628f;
                        }
                        frame.f_14 = 10;
                        *(_WORD *)v50 = 10;
                        v48 += 4;
LABEL_406371:
                        v50 += 2;
                        goto LABEL_40632d;
                      }
                      *(_WORD *)v50 = v54;
LABEL_40628f:
                      v48 += 2;
                      v50 += 2;
LABEL_40632d:
                      if (v48 >= (unsigned int)frame.f_2c) {
                        v48 = v50;
                        break;
                      }
                    }
                  }
                  v60 = (unsigned int)frame.f_3c;
                  v44 = v48 - v60;
                  goto LABEL_406177;
                }
                v61 = (unsigned int)frame.f_3c;
                v62 = v61 + (unsigned int)(v44 / 2) * 2;
                if (v62 > v61) {
                  frame.f_14 = 13;
                  while (v61 < v62) {
                    v63 = *(_WORD *)v61;
                    if (v63 == 26) {
                      v64 = *(int *)(frame.f_40 * 4 + (int)&dword_418c40) + v2 + 4;
                      *(_BYTE *)v64 |= 2;
                      break;
                    }
                    if (v63 == 13) {
                      if (v62 - 2 > v61) {
                        v65 = (int)v61 + 2;
                        frame.f_14 = 10;
                        if (*(_WORD *)v65 == 10) {
                          v66 = 10;
                        }
                        else {
                          frame.f_14 = 13;
                          v66 = 13;
                        }
                        *(_WORD *)v61 = v66;
                        v61 = v65;
                      }
                    }
                    else {
                      *(_WORD *)v61 = v63;
                      v61 += 2;
                    }
                  }
                }
                v60 = (unsigned int)frame.f_3c;
                v44 = v61 - v60 & 0xfffffffeU;
                goto LABEL_406177;
              }
              if (v34 == 0 || *(_BYTE *)frame.f_3c != 10) {
                v67 = (unsigned __int8)(v46 & 0xfb);
              }
              else {
                v67 = (unsigned __int8)(v46 | 4);
              }
              *(_BYTE *)(v45 + v2 + 4) = v67;
              v68 = (unsigned int)frame.f_3c;
              frame.f_2c = v68;
              v69 = v68 + (unsigned int)v44;
              frame.f_30 = v69;
              if (v69 > v68) {
                frame.f_14 = 13;
                v70 = v68;
                v71 = 13;
                while (true) {
                  if (*(_BYTE *)v68 == 26) {
                    v72 = *(int *)(v43 * 4 + (int)&dword_418c40);
                    v73 = *(_BYTE *)(v72 + v2 + 4);
                    if ((unsigned __int8)(v73 & 0x40) != 0) {
                      *(_BYTE *)v70 = *(_BYTE *)v68;
                      v68 = v70 + 1;
                      break;
                    }
                    *(_BYTE *)(v72 + v2 + 4) = (unsigned __int8)(v73 | 2);
                    v68 = v70;
                    break;
                  }
                  v74 = *(_BYTE *)v68;
                  if (v74 == v71) {
                    if ((unsigned int)frame.f_30 - 1 <= v68) {
                      v68++;
                      *(__int64 *)((int)&frame + 0x10) = (unsigned __int64)((unsigned int)&frame + 0x38);
                      frame.f_c = 1;
                      frame.f_8 = (int)&frame + 0x4b;
                      v75 = *(int *)(*(int *)(v43 * 4 + (int)&dword_418c40) + v2);
                      frame.f_4 = v75;
                      v76 = ReadFile(v75,(int)&frame + 0x4b, 1, frame.f_10, frame.f_14);
                      if (v76 == 0) {
                        error_code3 = GetLastError();
                        if (error_code3 != 0) {
                          goto LABEL_40603a;
                        }
                      }
                      if (frame.f_38 != 0) {
                        v43 = frame.f_40;
                        if ((unsigned __int8)(*(_BYTE *)(*(int *)(v43 * 4 + (int)&dword_418c40) + v2 + 4) & 0x48) == 0) {
                          if (v70 == frame.f_3c) {
                            frame.f_14 = 10;
                            if (frame.f_4b == 10) {
                              *(_BYTE *)v70 = 10;
                              v70++;
                              goto LABEL_406008;
                            }
                          }
                          frame.f_14 = 1;
                          frame.f_10 = -1;
                          frame.f_c = -1;
                          frame.f_8 = a1;
                          sub_40af3c(a1,-1,-1, 1);
                          v43 = frame.f_40;
                          frame.f_14 = 10;
                          if (frame.f_4b != 10) {
                            frame.f_14 = 13;
                            *(_BYTE *)v70 = 13;
                            v71 = 13;
                            goto LABEL_406037;
                          }
LABEL_406008:
                          frame.f_14 = 13;
                        }
                        else {
                          frame.f_14 = 13;
                          if (frame.f_4b != 10) {
                            *(_BYTE *)v70 = 13;
                            *(_BYTE *)(*(int *)(v43 * 4 + (int)&dword_418c40) + v2 + 5) = frame.f_4b;
                          }
                          else {
                            *(_BYTE *)v70 = 10;
                          }
                          v70++;
                        }
                        v71 = (unsigned __int8)frame.f_14;
                        goto LABEL_40600b;
                      }
LABEL_40603a:
                      v43 = frame.f_40;
                      frame.f_14 = 13;
                      *(_BYTE *)v70 = 13;
                      v70++;
                      v71 = 13;
                      goto LABEL_40600b;
                    }
                    v78 = (int)v68 + 1;
                    if (*(_BYTE *)v78 != 10) {
                      *(_BYTE *)v70 = v71;
                      v68 = v78;
                      v70++;
                      goto LABEL_40600b;
                    }
                    frame.f_14 = 10;
                    *(_BYTE *)v70 = 10;
                    v68 += 2;
LABEL_406037:
                    ;
                  }
                  else {
                    *(_BYTE *)v70 = v74;
                    v68++;
                  }
                  v70++;
LABEL_40600b:
                  if (v68 >= (unsigned int)frame.f_30) {
                    v68 = v70;
                    break;
                  }
                }
              }
              v60 = (unsigned int)frame.f_3c;
              v44 = (int)v68 - (int)v60;
              if (v5 != 1 || v44 == 0) {
                goto LABEL_406177;
              }
              v79 = v68 - 1;
              v80 = *(_BYTE *)v79;
              if ((char)v80 < 0) {
                v81 = 1;
                if (*(_BYTE *)(v80 + (int)&byte_417410) == 0) {
                  while (true) {
                    v79 = v68 - (unsigned int)v81;
                    if (*(_BYTE *)(*(_BYTE *)v79 + (int)&byte_417410) != 0) {
                      break;
                    }
                    v79 = v68 - (unsigned int)v81;
                    if (v81 > 4 || v79 < v60) {
                      goto LABEL_4060b0;
                    }
                    v81++;
                  }
LABEL_4060b0:
                  v2 = frame.f_28;
                }
                v82 = *(char *)(*(_BYTE *)v79 + (int)&byte_417410);
                if (v82 == 0) {
                  v83 = sub_40397c();
                  *(int *)v83 = 42;
                  length = v44;
                  goto LABEL_405eb7;
                }
                if ((int)v82 + 1 != v81) {
                  v84 = *(int *)(frame.f_40 * 4 + (int)&dword_418c40);
                  if ((unsigned __int8)(*(_BYTE *)(v84 + v2 + 4) & 0x48) == 0) {
                    v85 = -v81;
                    frame.f_14 = 1;
                    v86 = v85 >> 31;
                    frame.f_10 = v86;
                    frame.f_c = v85;
                    frame.f_8 = a1;
                    sub_40af3c(a1, v85, v86, 1);
                    v68 = v79;
                  }
                  else {
                    v87 = (int)v79 + 1;
                    *(_BYTE *)(v84 + v2 + 5) = *(_BYTE *)v79;
                    v88 = frame.f_40;
                    if (v81 >= 2) {
                      *(_BYTE *)(*(int *)(v88 * 4 + (int)&dword_418c40) + v2 + 37) = *(_BYTE *)v87;
                      v88 = frame.f_40;
                      v87 = v79 + 2;
                    }
                    if (v81 == 3) {
                      *(_BYTE *)(*(int *)(v88 * 4 + (int)&dword_418c40) + v2 + 38) = *(_BYTE *)v87;
                      v87++;
                    }
                    v68 = v87 - v81;
                  }
                }
                else {
                  v68 = v79 + v81;
                }
              }
              v89 = frame.f_3c;
              v90 = (int)v68 - v89;
              v91 = (int)((unsigned int)frame.f_24 >> 1);
              frame.f_14 = v91;
              frame.f_10 = a2;
              frame.f_c = v90;
              frame.f_8 = v89;
              frame.f_4 = 0;
              frame.f_0 = 65001;
              length = MultiByteToWideChar(65001, 0, v89, v90, a2, v91);
              if (length == 0) {
                goto LABEL_405eaa;
              }
              v44 = length * 2;
              *(int *)(*(int *)(frame.f_40 * 4 + (int)&dword_418c40) + v2 + 48) = (unsigned int)(length != v90);
            }
            v60 = frame.f_3c;
LABEL_406177:
            v40 = frame.f_34;
            length = v44;
            goto LABEL_40617a;
LABEL_405eaa:
            error_code = GetLastError();
LABEL_405eb0:
            frame.f_14 = error_code;
            sub_40395b(error_code);
LABEL_405eb7:
            v40 = -1;
LABEL_405eba:
            v60 = frame.f_3c;
LABEL_40617a:
            if (v60 != a2) {
              frame.f_14 = v60;
              sub_402e4f(v60);
            }
            if (v40 != -2) {
              length = v40;
            }
            return length;
          }
LABEL_405d1e:
          v92 = sub_403948();
          *(int *)v92 = 0;
        }
        else {
          v93 = sub_403948();
          *(int *)v93 = 0;
        }
        v94 = sub_40397c();
        *(int *)v94 = 22;
        goto LABEL_4063fa;
      }
    }
    v95 = sub_403948();
    *(int *)v95 = 0;
    v96 = sub_40397c();
    *(int *)v96 = 9;
LABEL_4063fa:
    sub_404090();
  }
  else {
    // never ran
    v97 = sub_403948();
    *(int *)v97 = 0;
    v98 = sub_40397c();
    *(int *)v98 = 9;
  }
  return -1;
}


int __cdecl sub_40649c(int a1)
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
    if (a1 < 0 || dword_4191e8 <= (unsigned int)a1) {
      v1 = sub_403948();
      *(int *)v1 = 0;
    }
    else {
      v2 = a1 >> 5;
      v3 = (a1 & 0x1f) << 6;
      if ((unsigned __int8)(*(_BYTE *)(*(int *)(v2 * 4 + (int)&dword_418c40) + v3 + 4) & 1) != 0) {
        sub_40aa74(a1);
        if ((unsigned __int8)(*(_BYTE *)(*(int *)(v2 * 4 + (int)&dword_418c40) + v3 + 4) & 1) == 0) {
          v4 = sub_40397c();
          *(int *)v4 = 9;
          v5 = -1;
        }
        else {
          v5 = sub_406577(a1);
        }
        sub_40654f(a1);
        return v5;
      }
      v6 = sub_403948();
      *(int *)v6 = 0;
    }
    v7 = sub_40397c();
    *(int *)v7 = 9;
    sub_404090();
  }
  else {
    // never ran
    v8 = sub_403948();
    *(int *)v8 = 0;
    v9 = sub_40397c();
    *(int *)v9 = 9;
  }
  return -1;
}


int __cdecl sub_40654f(int a1)
{

  return sub_40ae1a(a1);
}


int __cdecl sub_406577(int a1)
{
  int v1;
  int v2;
  int v3;
  int v4;
  int v5;
  int v6;
  int error_code;

  v1 = sub_40ad31(a1);
  if (v1 != -1) {
    // never ran
    v2 = *(int *)&dword_418c40;
    if (a1 == 1 && (unsigned __int8)(*(_BYTE *)(v2 + 132) & 1) != 0 || a1 == 2 && (unsigned __int8)(*(_BYTE *)(v2 + 68) & 1) != 0) {
      v3 = sub_40ad31(2);
      v4 = sub_40ad31(1);
      if (v4 == v3) {
        goto LABEL_4065db;
      }
    }
    v5 = sub_40ad31(a1);
    v6 = CloseHandle(v5);
    if (v6 == 0) {
      error_code = GetLastError();
      goto LABEL_4065dd;
    }
  }
LABEL_4065db:
  error_code = 0;
LABEL_4065dd:
  sub_40acab(a1);
  *(_BYTE *)(*(int *)((a1 >> 5) * 4 + (int)&dword_418c40) + ((a1 & 0x1f) << 6) + 4) = 0;
  if (error_code == 0) {
    // never ran
    return 0;
  }
  sub_40395b(error_code);
  return -1;
}


void __cdecl sub_406611(int a1)
{

  if ((unsigned __int8)(*(_BYTE *)(a1 + 12) & 0x83) == 0 || (unsigned __int8)(*(_BYTE *)(a1 + 12) & 8) == 0) {
    // never ran
    return;
  }
  sub_402e4f(*(int *)(a1 + 8));
  *(int *)(a1 + 12) &= 0xfffffbf7U;
  *(int *)a1 = 0;
  *(int *)(a1 + 8) = 0;
  *(int *)(a1 + 4) = 0;
  return;
}


void __cdecl sub_406c67(void)
{
  int v1;
  int v2;
  int v3;
  int v4;

  v1 = dword_417510;
  if (v1 != -1) {
    // never ran
    sub_407bba(v1);
    dword_417510 = -1;
  }
  for (v2 = (int)&dword_417568; v2 < (int)&dword_417688; v2 += 8) {
    // never ran
    v3 = *(int *)v2;
    if (v3 != 0 && *(int *)(v2 + 4) != 1) {
      DeleteCriticalSection(v3);
      sub_402e4f(v3);
      *(int *)v2 = 0;
    }
  }
  for (v4 = (int)&dword_417568; v4 < (int)&dword_417688; v4 += 8) {
    // never ran
    if (*(int *)v4 != 0 && *(int *)(v4 + 4) == 1) {
      DeleteCriticalSection(*(int *)v4);
    }
  }
  return;
}


int __cdecl sub_407264(int a1)
{
  int v1;
  int v2;

  if (a1 >= 0) {
    // never ran
    if (a1 < 3) {
      v1 = dword_418f4c;
      dword_418f4c = a1;
      return v1;
    }
    if (a1 == 3) {
      return dword_418f4c;
    }
  }
  v2 = sub_40397c();
  *(int *)v2 = 22;
  sub_404090();
  return -1;
}


void __cdecl sub_407360(void)
{
  unsigned int v1;
  int v2;

  for (v1 = (unsigned int)&byte_415b18; v1 < (unsigned int)&byte_415b18; v1 += 4) {
    // never ran
    v2 = *(int *)v1;
    if (v2 != 0) {
      (*(code *)v2)();
    }
  }
  return;
}


int __cdecl sub_4073dd(int a1, unsigned int a2)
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
    return sub_402e87(a2);
  }
  if (a2 != 0) {
    // never ran
    while (a2 < 0xffffffe1U) {
      if (a2 == 0) {
        a2 = 1;
      }
      v1 = HeapReAlloc(dword_4185a8, 0, a1, a2);
      if (v1 == 0) {
        if (dword_418c18 != 0) {
          v2 = sub_4039e5(a2);
          if (v2 != 0) {
            continue;
          }
          v3 = sub_40397c();
          error_code = GetLastError();
          v5 = sub_40398f(error_code);
          *(int *)v3 = v5;
          v1 = 0;
          return v1;
        }
        v6 = sub_40397c();
        error_code2 = GetLastError();
        v8 = sub_40398f(error_code2);
        *(int *)v6 = v8;
      }
      return v1;
    }
    sub_4039e5(a2);
    v9 = sub_40397c();
    *(int *)v9 = 12;
    v1 = 0;
    return v1;
  }
  sub_402e4f(a1);
  return 0;
}


void __cdecl sub_407b94(void)
{

  dword_4191e4 = 0;
  return;
}


int __cdecl sub_407bba(int a1)
{
  int v1;

  v1 = dword_419164 ^ dword_417000;
  if (v1 == 0) {
    // never ran
    return TlsFree(a1);
  }
  return (int)(*(unsigned __int64 (__fastcall *)(int, int, int))v1)(0, 0, a1);
}


int __fastcall sub_407c48(int a1, int a2)
{
  int v1;
  int v2;
  int v3;
  int var_8;

  var_8 = a1;
  v1 = dword_417560;
  if (v1 <= -1) {
    // never ran
    v2 = dword_4191d4 ^ dword_417000;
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
    dword_417560 = v1;
  }
  return v1 > 0;
}


int __cdecl sub_407f21(int a1)
{

  return Sleep(a1);
}


int __cdecl sub_407f2f(int a1)
{
  int process;

  process = GetCurrentProcess();
  return TerminateProcess(process, a1);
}


int __cdecl sub_407f44(int a1)
{

  SetUnhandledExceptionFilter(0);
  return UnhandledExceptionFilter(a1);
}


int __cdecl sub_4084db(int a1)
{

  if (a1 == 932) {
    // never ran
    return (int)&byte_4120e8;
  }
  if (a1 == 936) {
    // never ran
    return (int)&byte_4120f4;
  }
  if (a1 == 949) {
    // never ran
    return (int)&byte_412100;
  }
  if (a1 == 950) {
    // never ran
    return (int)&byte_41210c;
  }
  return 0;
}


__int64 __cdecl sub_408583(int a1)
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
  sub_403780(v1, 0, 257);
  *(int *)(a1 + 4) = 0;
  *(int *)(a1 + 8) = 0;
  *(int *)(a1 + 540) = 0;
  *(int *)(a1 + 12) = 0;
  *(int *)(a1 + 16) = 0;
  *(int *)(a1 + 20) = 0;
  v2 = (int)&byte_4178b8 - a1;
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


int __cdecl sub_408bb0(unsigned int a1)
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


int __cdecl sub_408c3b(int a1, int a2, int a3)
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
        v4 = sub_40397c();
        v5 = 34;
        *(int *)v4 = v5;
        sub_404090();
        return (unsigned __int8)v5;
      }
    }
    *(_WORD *)a1 = 0;
  }
  v4 = sub_40397c();
  v5 = 22;
  *(int *)v4 = v5;
  sub_404090();
  return (unsigned __int8)v5;
}


int __cdecl sub_408d1c(int a1, int a2, int a3, int a4)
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
      goto LABEL_408d59;
    }
  }
  else {
    // never ran
    if (a1 == 0) {
      if (a2 != a1) {
        goto LABEL_408d59;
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
            goto LABEL_408da5;
          }
          a4--;
          if (a4 == 0) {
            goto LABEL_408da5;
          }
        }
LABEL_408da5:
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
        v7 = sub_40397c();
        v8 = 34;
        *(int *)v7 = v8;
        sub_404090();
        return (unsigned __int8)v8;
      }
      *(_WORD *)(a1 + a2 * 2 - 2) = 0;
      return 80;
    }
    *(_WORD *)a1 = 0;
  }
LABEL_408d59:
  v7 = sub_40397c();
  v8 = 22;
  *(int *)v7 = v8;
  sub_404090();
  return (unsigned __int8)v8;
}


void __cdecl sub_409182(int a1, int a2, int a3)
{
  int v1;
  int v2;

  if (*(int *)(a1 - 32) == 0) {
    // never ran
    return;
  }
  if (a3 != 0) {
    // never ran
    v1 = *(int *)a2;
    v2 = *(int *)((v1 >> 5) * 4 + (int)&dword_418c40) + ((v1 & 0x1f) << 6) + 4;
    *(_BYTE *)v2 &= 254;
  }
  sub_40ae1a(*(int *)a2);
  return;
}


int __cdecl sub_4091ae(int a1, int a2, int a3, unsigned int a4, int a5, unsigned __int8 a6)
{
  int v1;
  int v2;
  unsigned int v3;
  int v4;
  int v5;
  int v6;
  unsigned int v7;
  unsigned int v8;
  unsigned int v9;
  int v10;
  int v11;
  __int64 v12;
  int v13;
  unsigned int v14;
  int v15;
  __int64 v16;
  int v17;
  int v18;
  int error_code;
  int file_type;
  int v21;
  int v22;
  int error_code2;
  int v24;
  int v25;
  int v26;
  int v27;
  unsigned __int8 v28;
  int v29;
  char v30;
  int v31;
  int v32;
  unsigned __int8 v33;
  int v34;
  __int64 v35;
  int v36;
  int v37;
  int v38;
  int v39;
  int v40;
  int v41;
  int v42;
  __int64 v43;
  int v44;
  unsigned int v45;
  int v46;
  int v47;
  int v48;
  __int64 v49;
  int v50;
  __int64 v51;
  int v52;
  int v53;
  int v54;
  int v55;
  __int64 v56;
  int v57;
  int v58;
  int v59;
  int v60;
  int v61;
  __int64 v62;
  int v63;
  __int64 v64;
  unsigned __int8 v65;
  int v66;
  int v67;
  int v68;
  int v69;
  int v70;
  int v71;
  int v72;
  int v73;
  unsigned __int8 v74;
  unsigned __int8 v75;
  unsigned __int8 v76;
  int v77;
  int v78;
  unsigned __int8 v79;
  int v80;
  int v81;
  unsigned int v82;
  int v83;
  __int64 v84;
  int v85;
  int error_code3;
  int v87;
  int v88;
  int v89;
  int v90;
  int v91;
  int v92;
  int v93;
  int v94;
  int v95;
  int v96;
  _BYTE var_64 [96];

  *(int *)((int)var_64 + 0x28) = 12;
  *(int *)((int)var_64 + 0x40) = 0;
  *(_BYTE *)((int)var_64 + 0x5e) = 0;
  *(int *)((int)var_64 + 0x2c) = 0;
  if ((a4 & 0x80) == 0) {
    // never ran
    *(int *)((int)var_64 + 0x30) = 1;
    *(_BYTE *)((int)var_64 + 0x5f) = 0;
  }
  else {
    // never ran
    *(int *)((int)var_64 + 0x30) = 0;
    *(_BYTE *)((int)var_64 + 0x5f) = 16;
  }
  *(int *)((int)var_64 + 0x1c) = (int)var_64 + 0x40;
  v1 = sub_40c115((int)var_64 + 0x40);
  if (v1 != 0) {
    // never ran
    *(int *)((int)var_64 + 0x1c) = 0;
    *(int *)((int)var_64 + 0x18) = 0;
    *(int *)((int)var_64 + 0x14) = 0;
    *(int *)((int)var_64 + 0x10) = 0;
    *(int *)((int)var_64 + 0xc) = 0;
    sub_4040a0();
  }
  if ((a4 & 0x8000) == 0 && ((a4 & 0x74000) != 0 || *(int *)((int)var_64 + 0x40) != 32768)) {
    // never ran
    *(_BYTE *)((int)var_64 + 0x5f) |= 128;
  }
  v2 = (int)a4 & 3;
  if (v2 == 0) {
    // never ran
    v3 = 0x80000000U;
  }
  else {
    // never ran
    if (v2 == 1) {
      if ((a4 & 8) != 0 && (a4 & 0x70000) != 0) {
        *(int *)((int)var_64 + 0x58) = -0x40000000;
        v3 = 0xc0000000U;
        goto LABEL_40926e;
      }
      v3 = 0x40000000;
    }
    else {
      if (v2 != 2) {
        v4 = sub_403948();
        *(int *)v4 = 0;
        *(int *)a2 = -1;
        v5 = sub_40397c();
        *(int *)((int)var_64 + 0x1c) = 22;
        *(int *)v5 = 22;
        sub_404090();
        return 22;
      }
      v3 = 0xc0000000U;
    }
  }
  *(_DWORD *)((int)var_64 + 0x58) = v3;
LABEL_40926e:
  *(int *)((int)var_64 + 0x18) = 2;
  *(int *)((int)var_64 + 0x38) = 2;
  if (a5 == 16) {
    // never ran
    *(int *)((int)var_64 + 0x54) = 0;
  }
  else {
    // never ran
    if (a5 == 32) {
      *(int *)((int)var_64 + 0x54) = 1;
    }
    else if (a5 == 48) {
      *(int *)((int)var_64 + 0x54) = 2;
    }
    else if (a5 == 64) {
      *(int *)((int)var_64 + 0x54) = 3;
    }
    else {
      if (a5 != 128) {
        goto LABEL_409305;
      }
      *(int *)((int)var_64 + 0x54) = (unsigned int)(v3 == -0x80000000);
    }
  }
  v6 = (int)a4 & 0x700;
  if (v6 > 1024) {
    // never ran
    if (v6 != 1280) {
      if (v6 == 1536) {
        goto LABEL_409326;
      }
      if (v6 != 1792) {
        goto LABEL_409305;
      }
    }
    v7 = 1;
    goto LABEL_40932d;
  }
  if (v6 == 1024 || v6 == 0) {
    // never ran
    *(int *)((int)var_64 + 0x18) = 3;
    goto LABEL_4092ed;
  }
  if (v6 == 256) {
    // never ran
    *(int *)((int)var_64 + 0x18) = 4;
    goto LABEL_4092ed;
  }
  if (v6 != 512) {
    // never ran
    if (v6 != 768) {
      goto LABEL_409305;
    }
    v7 = 2;
    goto LABEL_40932d;
  }
LABEL_409326:
  *(int *)((int)var_64 + 0x18) = 5;
LABEL_4092ed:
  v7 = *(int *)((int)var_64 + 0x18);
LABEL_40932d:
  *(int *)((int)var_64 + 0x48) = 128;
  *(int *)((int)var_64 + 0x50) = 0;
  if ((a4 & 0x100) == 0 || (char)(~(char)dword_4185d0 & (char)a6) < 0) {
    // never ran
    v8 = 128;
  }
  else {
    // never ran
    *(int *)((int)var_64 + 0x48) = 1;
    v8 = 1;
  }
  if ((a4 & 0x40) == 0) {
    // never ran
    v9 = 0;
  }
  else {
    // never ran
    *(int *)((int)var_64 + 0x54) |= 4;
    *(int *)((int)var_64 + 0x50) = 67108864;
    *(int *)((int)var_64 + 0x58) = v3 | 0x10000;
    v9 = 67108864;
  }
  if ((a4 & 0x1000) != 0) {
    // never ran
    *(int *)((int)var_64 + 0x48) = v8 | 0x100;
  }
  if ((a4 & 0x2000) != 0) {
    // never ran
    v9 |= 33554432;
    *(_DWORD *)((int)var_64 + 0x50) = v9;
  }
  if ((a4 & 0x20) == 0) {
    // never ran
    if ((a4 & 0x10) == 0) {
      goto LABEL_4093ac;
    }
    v10 = v9 | 0x10000000;
  }
  else {
    // never ran
    v10 = v9 | 0x8000000;
  }
  *(int *)((int)var_64 + 0x50) = v10;
LABEL_4093ac:
  v11 = sub_40ab02();
  *(int *)a2 = v11;
  if (v11 != -1) {
    // never ran
    *(int *)((int)var_64 + 0x18) = *(int *)((int)var_64 + 0x50);
    *(int *)((int)var_64 + 0x14) = *(int *)((int)var_64 + 0x48);
    *(_DWORD *)((int)var_64 + 0x10) = v7;
    *(int *)a1 = 1;
    *(int *)((int)var_64 + 0xc) = (int)var_64 + 0x28;
    *(int *)((int)var_64 + 8) = *(int *)((int)var_64 + 0x54);
    *(int *)((int)var_64 + 4) = *(int *)((int)var_64 + 0x58);
    *(int *)var_64 = a3;
    v12 = sub_40905d();
    v13 = (int)v12;
    *(int *)((int)var_64 + 0x44) = v13;
    if (v13 == -1) {
      v14 = *(_DWORD *)((int)var_64 + 0x58);
      if ((v14 & 0xc0000000U) == -0x40000000 && (a4 & 1) != 0) {
        *(int *)((int)var_64 + 0x18) = *(int *)((int)var_64 + 0x50);
        v15 = (int)v14 & 0x7fffffff;
        *(int *)((int)var_64 + 0x14) = *(int *)((int)var_64 + 0x48);
        *(int *)((int)var_64 + 0x58) = v15;
        *(_DWORD *)((int)var_64 + 0x10) = v7;
        *(int *)((int)var_64 + 0xc) = (int)var_64 + 0x28;
        *(int *)((int)var_64 + 8) = *(int *)((int)var_64 + 0x54);
        *(int *)((int)var_64 + 4) = v15;
        *(int *)var_64 = a3;
        v16 = sub_40905d();
        v13 = (int)v16;
        *(int *)((int)var_64 + 0x44) = v13;
        if (v13 != -1) {
          goto LABEL_40947e;
        }
      }
      v17 = *(int *)a2;
      v18 = *(int *)((v17 >> 5) * 4 + (int)&dword_418c40) + ((v17 & 0x1f) << 6) + 4;
      *(_BYTE *)v18 &= 254;
      error_code = GetLastError();
      *(int *)((int)var_64 + 0x18) = error_code;
      sub_40395b(error_code);
      goto LABEL_409471;
    }
LABEL_40947e:
    *(int *)((int)var_64 + 0x18) = v13;
    file_type = GetFileType(v13);
    if (file_type == 0) {
      v21 = *(int *)a2;
      v22 = *(int *)((v21 >> 5) * 4 + (int)&dword_418c40) + ((v21 & 0x1f) << 6) + 4;
      *(_BYTE *)v22 &= 254;
      error_code2 = GetLastError();
      *(int *)((int)var_64 + 0x18) = error_code2;
      sub_40395b(error_code2);
      v24 = *(int *)((int)var_64 + 0x44);
      *(int *)((int)var_64 + 0x18) = v24;
      CloseHandle(v24);
      if (error_code2 != 0) {
        goto LABEL_409472;
      }
      v25 = sub_40397c();
      *(int *)v25 = 13;
      goto LABEL_409472;
    }
    if (file_type != 2) {
      if (file_type == 3) {
        *(_BYTE *)((int)var_64 + 0x5f) |= 8;
      }
    }
    else {
      *(_BYTE *)((int)var_64 + 0x5f) |= 64;
    }
    v26 = *(int *)((int)var_64 + 0x44);
    *(int *)((int)var_64 + 0x18) = v26;
    v27 = *(int *)a2;
    *(int *)((int)var_64 + 0x14) = v27;
    sub_40ad98(v27, v26);
    v28 = *(_BYTE *)((int)var_64 + 0x5f);
    v29 = *(int *)a2;
    v30 = (char)((char)v28 | 1);
    *(char *)((int)var_64 + 0x5f) = v30;
    *(char *)(*(int *)((v29 >> 5) * 4 + (int)&dword_418c40) + ((v29 & 0x1f) << 6) + 4) = v30;
    v31 = *(int *)a2;
    v32 = *(int *)((v31 >> 5) * 4 + (int)&dword_418c40) + ((v31 & 0x1f) << 6) + 36;
    *(_BYTE *)v32 &= 128;
    v33 = (unsigned __int8)(v28 & 0x48);
    *(_BYTE *)((int)var_64 + 0x5d) = v33;
    if (v33 == 0) {
      if (v30 > -1) {
        goto LABEL_4097ef;
      }
      if ((a4 & 2) != 0) {
        *(int *)((int)var_64 + 0x18) = 2;
        *(int *)((int)var_64 + 0x14) = -1;
        *(int *)((int)var_64 + 0x10) = -1;
        v34 = *(int *)a2;
        *(int *)((int)var_64 + 0xc) = v34;
        v35 = sub_40af3c(v34,-1,-1, 2);
        *(int *)((int)var_64 + 0x34) = (int)v35;
        *(int *)((int)var_64 + 0x4c) = (int)((unsigned __int64)v35 >> 32);
        if (((int)v35 & (int)((unsigned __int64)v35 >> 32)) != -1) {
          *(int *)((int)var_64 + 0x18) = 1;
          *(int *)((int)var_64 + 0x3c) = 0;
          *(int *)((int)var_64 + 0x14) = (int)var_64 + 0x3c;
          v36 = *(int *)a2;
          *(int *)((int)var_64 + 0x10) = v36;
          v37 = sub_405c78(v36,(int)var_64 + 0x3c, 1);
          if (v37 == 0 && *(_WORD *)((int)var_64 + 0x3c) == 26) {
            v38 = *(int *)((int)var_64 + 0x4c);
            *(int *)((int)var_64 + 0x18) = v38;
            v39 = *(int *)((int)var_64 + 0x34);
            *(int *)((int)var_64 + 0x14) = v39;
            v40 = *(int *)a2;
            *(int *)((int)var_64 + 0x10) = v40;
            v41 = sub_40bf5f(v40, v39, v38);
            if (v41 == -1) {
              goto LABEL_409572;
            }
          }
          *(int *)((int)var_64 + 0x18) = 0;
          *(int *)((int)var_64 + 0x14) = 0;
          *(int *)((int)var_64 + 0x10) = 0;
          v42 = *(int *)a2;
          *(int *)((int)var_64 + 0xc) = v42;
          v43 = sub_40af3c(v42, 0, 0, 0);
          if (((int)v43 & (int)((unsigned __int64)v43 >> 32)) == -1) {
            goto LABEL_409572;
          }
        }
        else {
          v44 = sub_403948();
          if (*(int *)v44 != 131) {
            goto LABEL_409572;
          }
        }
        v30 = *(_BYTE *)((int)var_64 + 0x5f);
      }
    }
    if (v30 <= -1) {
      if ((a4 & 0x74000) == 0) {
        v45 = *(_DWORD *)((int)var_64 + 0x40) & 0x74000;
        if (v45 != 0) {
          a4 |= v45;
        }
        else {
          a4 |= 16384;
        }
      }
      v46 = (int)a4 & 0x74000;
      if (v46 == 16384) {
        *(_BYTE *)((int)var_64 + 0x5e) = 0;
      }
      else {
        if (v46 == 65536 || v46 == 0x14000) {
          if ((a4 & 0x301) != 769) {
            goto LABEL_409647;
          }
        }
        else if (v46 != 131072 && v46 != 0x24000) {
          if (v46 != 262144 && v46 != 0x44000) {
            goto LABEL_409647;
          }
          *(_BYTE *)((int)var_64 + 0x5e) = 1;
          goto LABEL_409647;
        }
        *(_BYTE *)((int)var_64 + 0x5e) = 2;
      }
LABEL_409647:
      if ((a4 & 0x70000) != 0) {
        *(int *)((int)var_64 + 0x4c) = 0;
        if ((unsigned __int8)((unsigned __int8)v30 & 0x40) == 0) {
          v47 = (int)(*(int *)((int)var_64 + 0x58) & 0xc0000000U);
          if (v47 != 0x40000000) {
            if (v47 != -0x80000000) {
              if (v47 != -0x40000000 || v7 == 0) {
                goto LABEL_4097ef;
              }
              *(int *)((int)var_64 + 0x18) = 2;
              if (v7 < 3) {
                goto LABEL_4097a6;
              }
              if (v7 >= 5) {
                goto LABEL_40969b;
              }
              *(int *)((int)var_64 + 0x14) = 0;
              *(int *)((int)var_64 + 0x10) = 0;
              v48 = *(int *)a2;
              *(int *)((int)var_64 + 0xc) = v48;
              v49 = sub_40af3c(v48, 0, 0, 2);
              if (((int)v49 | (int)((unsigned __int64)v49 >> 32)) == 0) {
                goto LABEL_4097a3;
              }
              *(int *)((int)var_64 + 0x18) = 0;
              *(int *)((int)var_64 + 0x14) = 0;
              *(int *)((int)var_64 + 0x10) = 0;
              v50 = *(int *)a2;
              *(int *)((int)var_64 + 0xc) = v50;
              v51 = sub_40af3c(v50, 0, 0, 0);
              if (((int)v51 & (int)((unsigned __int64)v51 >> 32)) == -1) {
                goto LABEL_409572;
              }
            }
            *(int *)((int)var_64 + 0x18) = 3;
            *(int *)((int)var_64 + 0x14) = (int)var_64 + 0x4c;
            v52 = *(int *)a2;
            *(int *)((int)var_64 + 0x10) = v52;
            v53 = sub_405c78(v52,(int)var_64 + 0x4c, 3);
            if (v53 == -1) {
              goto LABEL_409572;
            }
            v54 = *(int *)((int)var_64 + 0x4c);
            *(int *)((int)var_64 + 0x18) = 2;
            if (v53 != 2) {
              if (v53 != 3) {
                goto LABEL_40978a;
              }
              if (v54 == 0xbfbbef) {
                *(_BYTE *)((int)var_64 + 0x5e) = 1;
                goto LABEL_4097ef;
              }
            }
            if ((unsigned __int16)v54 != 65534) {
              if ((unsigned __int16)v54 != 0xfeff) {
                goto LABEL_40978a;
              }
              *(int *)((int)var_64 + 0x18) = 0;
              *(__int64 *)((int)var_64 + 0x10) = 2;
              v55 = *(int *)a2;
              *(int *)((int)var_64 + 0xc) = v55;
              v56 = sub_40af3c(v55,*(int *)((int)var_64 + 0x10),*(int *)((int)var_64 + 0x14), 0);
              v57 = (int)v56 & (int)((unsigned __int64)v56 >> 32);
              if (v57 == -1) {
                goto LABEL_409572;
              }
              *(_BYTE *)((int)var_64 + 0x5e) = 2;
              goto LABEL_4097ef;
            }
            v58 = *(int *)a2;
            *(int *)((int)var_64 + 0x18) = v58;
            sub_406577(v58);
            v59 = sub_40397c();
            *(int *)((int)var_64 + 0x18) = 22;
            *(int *)v59 = 22;
            v60 = 22;
            return v60;
          }
          if (v7 == 0) {
            goto LABEL_4097ef;
          }
          *(int *)((int)var_64 + 0x18) = 2;
          if (v7 < 3) {
            goto LABEL_4097a6;
          }
          if (v7 > 4) {
            goto LABEL_40969b;
          }
          *(int *)((int)var_64 + 0x14) = 0;
          *(int *)((int)var_64 + 0x10) = 0;
          v61 = *(int *)a2;
          *(int *)((int)var_64 + 0xc) = v61;
          v62 = sub_40af3c(v61, 0, 0, 2);
          if (((int)v62 | (int)((unsigned __int64)v62 >> 32)) != 0) {
            goto LABEL_40978a;
          }
LABEL_4097a3:
          *(int *)((int)var_64 + 0x18) = 2;
          goto LABEL_4097a6;
LABEL_40978a:
          *(int *)((int)var_64 + 0x18) = 0;
          *(int *)((int)var_64 + 0x14) = 0;
          *(int *)((int)var_64 + 0x10) = 0;
          v63 = *(int *)a2;
          *(int *)((int)var_64 + 0xc) = v63;
          v64 = sub_40af3c(v63, 0, 0, 0);
          if (((int)v64 & (int)((unsigned __int64)v64 >> 32)) != -1) {
            goto LABEL_4097ef;
          }
          goto LABEL_409572;
LABEL_40969b:
          if (v7 != 5) {
            goto LABEL_4097ef;
          }
LABEL_4097a6:
          v65 = *(_BYTE *)((int)var_64 + 0x5e);
          if (v65 == 1) {
            *(int *)((int)var_64 + 0x18) = 3;
            *(int *)((int)var_64 + 0x4c) = 0xbfbbef;
            *(int *)((int)var_64 + 0x38) = 3;
            v66 = 3;
          }
          else {
            if (v65 != 2) {
              goto LABEL_4097ef;
            }
            *(int *)((int)var_64 + 0x4c) = 0xfeff;
            v66 = 2;
          }
          v67 = 0;
          do {
            v68 = v66 - v67;
            *(int *)((int)var_64 + 0x18) = v68;
            v69 = (int)var_64 + v67 + 76;
            *(int *)((int)var_64 + 0x14) = v69;
            v70 = *(int *)a2;
            *(int *)((int)var_64 + 0x10) = v70;
            v71 = sub_40b0ed(v70, v69, v68);
            if (v71 == -1) {
              goto LABEL_409572;
            }
            v66 = *(int *)((int)var_64 + 0x38);
            v67 += v71;
          } while (v67 < v66);
        }
      }
    }
LABEL_4097ef:
    v72 = *(int *)a2;
    v73 = *(int *)((v72 >> 5) * 4 + (int)&dword_418c40) + ((v72 & 0x1f) << 6) + 36;
    v74 = *(_BYTE *)v73;
    v75 = (unsigned __int8)(v74 ^ *(_BYTE *)((int)var_64 + 0x5e));
    v76 = (unsigned __int8)(v74 ^ v75 & 0x7f);
    *(_BYTE *)v73 = v76;
    v77 = *(int *)a2;
    v78 = *(int *)((v77 >> 5) * 4 + (int)&dword_418c40) + ((v77 & 0x1f) << 6) + 36;
    v79 = (unsigned __int8)((unsigned __int8)(a4 >> 16) << 7 | *(_BYTE *)v78 & 0x7f);
    *(_BYTE *)v78 = v79;
    if (*(_BYTE *)((int)var_64 + 0x5d) == 0 && (a4 & 8) != 0) {
      v80 = *(int *)a2;
      v81 = *(int *)((v80 >> 5) * 4 + (int)&dword_418c40) + ((v80 & 0x1f) << 6) + 4;
      *(_BYTE *)v81 |= 32;
    }
    v82 = *(_DWORD *)((int)var_64 + 0x58);
    if ((v82 & 0xc0000000U) != -0x40000000 || (a4 & 1) == 0) {
      v60 = 0;
      return v60;
    }
    v83 = *(int *)((int)var_64 + 0x44);
    *(int *)((int)var_64 + 0x18) = v83;
    CloseHandle(v83);
    *(int *)((int)var_64 + 0x18) = *(int *)((int)var_64 + 0x50);
    *(int *)((int)var_64 + 0x14) = *(int *)((int)var_64 + 0x48);
    *(int *)((int)var_64 + 0x10) = 3;
    *(int *)((int)var_64 + 0xc) = (int)var_64 + 0x28;
    *(int *)((int)var_64 + 8) = *(int *)((int)var_64 + 0x54);
    *(int *)((int)var_64 + 4) = v82 & 0x7fffffff;
    *(int *)var_64 = a3;
    v84 = sub_40905d();
    if ((int)v84 != -1) {
      v85 = *(int *)a2;
      *(int *)(((v85 & 0x1f) << 6) + *(int *)((v85 >> 5) * 4 + (int)&dword_418c40)) = (int)v84;
      v60 = 0;
      return v60;
    }
    error_code3 = GetLastError();
    *(int *)((int)var_64 + 0x18) = error_code3;
    sub_40395b(error_code3);
    v87 = *(int *)a2;
    v88 = *(int *)((v87 >> 5) * 4 + (int)&dword_418c40) + ((v87 & 0x1f) << 6) + 4;
    *(_BYTE *)v88 &= 254;
    v89 = *(int *)a2;
    *(int *)((int)var_64 + 0x14) = v89;
    sub_40acab(v89);
    goto LABEL_409471;
LABEL_409572:
    v90 = *(int *)a2;
    *(int *)((int)var_64 + 0x18) = v90;
    sub_406577(v90);
LABEL_409471:
LABEL_409472:
    v91 = sub_40397c();
    v60 = *(int *)v91;
    return v60;
  }
  v92 = sub_403948();
  *(int *)v92 = 0;
  *(int *)a2 = -1;
  v93 = sub_40397c();
  *(int *)v93 = 24;
  v94 = sub_40397c();
  v60 = *(int *)v94;
  return v60;
LABEL_409305:
  v95 = sub_403948();
  *(int *)v95 = 0;
  *(int *)a2 = -1;
  v96 = sub_40397c();
  *(int *)((int)var_64 + 0x18) = 22;
  *(int *)v96 = 22;
  sub_404090();
  v60 = 22;
  return v60;
}


int __cdecl sub_409901(void)
{

  return sub_4090e5();
}


int __cdecl sub_40991f(int a1, int a2, int a3)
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


int __cdecl sub_409955(int a1, int a2, int a3, int a4, int a5)
{
  int v1;
  unsigned __int16 v2;
  unsigned __int16 v3;
  unsigned __int16 v4;
  int v5;

  if (dword_419134 != 0) {
    // never ran
    return sub_409a0b(a1, a2, a3, a4, a5, 0);
  }
  if (a5 == 0) {
    // never ran
    return 0;
  }
  if (a3 != 0 && a4 != 0) {
    // never ran
    v1 = a3 - a4;
    do {
      v2 = *(_WORD *)(v1 + a4);
      if (v2 >= 65) {
        v3 = *(_WORD *)(v1 + a4);
        if (v3 <= 90) {
          v2 = (unsigned __int16)(v3 + 32);
        }
      }
      v4 = *(_WORD *)a4;
      if (v4 >= 65 && v4 <= 90) {
        v4 += 32;
      }
      a5--;
      a4 += 2;
    } while (a5 != 0 && (v2 != 0 && v2 == v4));
    return (unsigned int)v2 - (unsigned int)v4;
  }
  v5 = sub_40397c();
  *(int *)v5 = 22;
  sub_404090();
  return 0x7fffffff;
}


int __cdecl sub_409a0b(int a1, int a2, int a3, int a4, int a5, int a6)
{
  typedef struct {
    int f_0;
    unsigned __int8 unknown_4[4];
    int f_8;
    unsigned __int8 f_c;
    unsigned __int8 unknown_d[3];
    unsigned __int16 f_10;
    unsigned __int8 unknown_12[2];
  } LocalFrame;
  int v1;
  int v2;
  int v3;
  int v4;
  unsigned __int16 v5;
  int v6;
  unsigned __int16 v7;
  int v8;
  unsigned __int16 v9;
  int v10;
  LocalFrame frame;

  if (a5 == 0) {
    // never ran
    v1 = 0;
  }
  else {
    // never ran
    if (a3 == 0 || a4 == 0) {
      v2 = sub_40397c();
      *(int *)v2 = 22;
      sub_404090();
      return 0x7fffffff;
    }
    sub_404cac(&frame, 0, a6);
    if (*(int *)(frame.f_0 + 168) != 0) {
      do {
        v3 = *(_WORD *)a3;
        v4 = sub_40c20c(v3,&frame, a2, a1);
        v5 = (unsigned __int16)v4;
        v6 = sub_40c20c((unsigned int)*(_WORD *)a4,&frame, v3,&frame);
        v7 = (unsigned __int16)v6;
        a5--;
        a3 += 2;
        a4 += 2;
      } while (a5 != 0 && (v5 != 0 && v5 == v7));
    }
    else {
      v8 = a3 - a4;
      *(int *)((int)&frame + 0x10) = 90;
      do {
        v5 = *(_WORD *)(v8 + a4);
        if (v5 >= 65) {
          v9 = *(_WORD *)(v8 + a4);
          if (v9 <= 90) {
            v5 = (unsigned __int16)(v9 + 32);
          }
        }
        v7 = *(_WORD *)a4;
        if (v7 >= 65 && frame.f_10 >= v7) {
          v7 += 32;
        }
        a5--;
        if (a5 == 0 || v5 == 0) {
          break;
        }
        a4 += 2;
      } while (v5 == v7);
    }
    v1 = (int)v5 - (int)v7;
    if (frame.f_c != 0) {
      v10 = frame.f_8 + 112;
      *(int *)v10 &= 0xfffffffdU;
    }
  }
  return v1;
}


void __cdecl sub_409c25(int a1, int a2, int a3)
{

  dword_417bd8 = a3;
  dword_417bd4 = a1;
  dword_417bdc = a2;
  return;
}


__int64 __cdecl sub_409c44(int a1)
{

  return (*(code *)a1)();
}


void __cdecl sub_409daa(int a1)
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
  if (v1 != 0 && v1 != (int)&dword_417e20) {
    // never ran
    v2 = *(int *)(a1 + 120);
    if (v2 != 0 && *(int *)v2 == 0) {
      v3 = *(int *)(a1 + 128);
      if (v3 != 0 && *(int *)v3 == 0) {
        sub_402e4f(v3);
        sub_40c30f(*(int *)(a1 + 132));
      }
      v4 = *(int *)(a1 + 124);
      if (v4 != 0 && *(int *)v4 == 0) {
        sub_402e4f(v4);
        sub_40c40b(*(int *)(a1 + 132));
      }
      sub_402e4f(*(int *)(a1 + 120));
      sub_402e4f(*(int *)(a1 + 132));
    }
  }
  v5 = *(int *)(a1 + 136);
  if (v5 != 0 && *(int *)v5 == 0) {
    // never ran
    sub_402e4f(*(int *)(a1 + 140) - 254);
    sub_402e4f(*(int *)(a1 + 148) - 128);
    sub_402e4f(*(int *)(a1 + 152) - 128);
    sub_402e4f(*(int *)(a1 + 136));
  }
  v6 = *(int *)(a1 + 156);
  if (v6 != (int)&off_417be8 && *(int *)(v6 + 176) == 0) {
    // never ran
    sub_40c472(v6);
    sub_402e4f(*(int *)(a1 + 156));
  }
  v7 = a1 + 28;
  v8 = a1 + 160;
  for (v9 = 6; v9 != 0; v9--) {
    // never ran
    if (*(int *)(v7 - 8) != (int)&byte_417be4) {
      v10 = *(int *)v7;
      if (v10 != 0 && *(int *)v10 == 0) {
        sub_402e4f(v10);
        sub_402e4f(*(int *)v8);
      }
    }
    if (*(int *)(v7 - 12) != 0) {
      v11 = *(int *)(v7 - 4);
      if (v11 != 0 && *(int *)v11 == 0) {
        sub_402e4f(v11);
      }
    }
    v7 += 16;
    v8 += 4;
  }
  sub_402e4f(a1);
  return;
}


int __cdecl sub_409f04(int a1)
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
    if (*(int *)(v5 - 8) != (int)&byte_417be4) {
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


int __cdecl sub_409fa4(void)
{
  int v1;
  int v2;
  int v3;

  // right only while nothing it calls raises an exception: what it does then is not written
  v1 = sub_406ab7();
  if ((*(int *)(v1 + 112) & dword_417e08) == 0 || *(int *)(v1 + 108) == 0) {
    // never ran
    sub_407f5a(12);
    v2 = sub_40a024(v1 + 108, dword_417d4c);
    sub_40a01b();
  }
  else {
    // never ran
    v3 = sub_406ab7();
    v2 = *(int *)(v3 + 108);
  }
  if (v2 != 0) {
    // never ran
    return v2;
  }
  sub_403a62(32);
  return v2;
}


int __cdecl sub_40a01b(void)
{

  return sub_4080c4(12);
}


int __cdecl sub_40a024(int a1, int a2)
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
    sub_409d15(a2);
    if (v1 != 0) {
      sub_409f04(v1);
      if (*(int *)v1 == 0 && v1 != (int)&byte_417d50) {
        sub_409daa(v1);
      }
    }
  }
  return a2;
}


int __cdecl sub_40a0a9(int a1)
{

  return sub_40a06f(a1, 0);
}


int __cdecl sub_40a209(int a1, int a2, unsigned int a3, int a4, int a5)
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
      sub_404cac(&frame, 0,*(int *)((int)auStack_res8 + 0xc));
      v1 = frame.f_0;
      if (*(int *)(v1 + 168) == 0) {
        v2 = *(_WORD *)((int)auStack_res8 + 8);
        if (v2 < 256) {
          if (a2 != 0) {
            if (a3 == 0) {
              goto LABEL_40a319;
            }
            *(_BYTE *)a2 = (unsigned __int8)v2;
          }
          if (a1 == 0) {
            v3 = 0;
            goto LABEL_40a29c;
          }
          *(int *)a1 = 1;
          v3 = 0;
          goto LABEL_40a29c;
        }
        if (a2 == 0 || a3 == 0) {
          goto LABEL_40a28a;
        }
        sub_403780(a2, 0, a3);
        goto LABEL_40a28a;
      }
      *(int *)auStack_res8 = 0;
      length = WideCharToMultiByte(*(int *)(v1 + 4), 0,(int)auStack_res8 + 8, 1, a2, a3, 0, auStack_res8);
      if (length != 0) {
        if (*(int *)auStack_res8 != 0) {
          goto LABEL_40a28a;
        }
        if (a1 == 0) {
          v3 = 0;
          goto LABEL_40a29c;
        }
        *(int *)a1 = length;
        v3 = 0;
        goto LABEL_40a29c;
      }
      error_code = GetLastError();
      if (error_code != 122) {
        goto LABEL_40a28a;
      }
      if (a2 != 0 && a3 != 0) {
        sub_403780(a2, 0, a3);
      }
LABEL_40a319:
      v6 = sub_40397c();
      *(int *)v6 = 34;
      sub_404090();
      v3 = 34;
      goto LABEL_40a29c;
LABEL_40a28a:
      v7 = sub_40397c();
      *(int *)v7 = 42;
      v8 = sub_40397c();
      v3 = *(int *)v8;
LABEL_40a29c:
      if (frame.f_c != 0) {
        v9 = frame.f_8 + 112;
        *(int *)v9 &= 0xfffffffdU;
      }
    }
    else {
      v10 = sub_40397c();
      *(int *)v10 = 22;
      sub_404090();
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


int __cdecl sub_40a32d(int a1, int a2, int a3, int a4)
{

  return sub_40a209(a1, a2, a3, a4, 0);
}


__int64 __stdcall sub_40a350(unsigned int a1, unsigned int a2, unsigned int a3, int a4)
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


int __cdecl sub_40aaf9(void)
{

  return sub_4080c4(10);
}


int __cdecl sub_40ab02(void)
{
  int v1;
  int v2;
  int v3;
  int v4;
  unsigned int v5;
  int v6;

  // right only while nothing it calls raises an exception: what it does then is not written
  v1 = sub_407fe2(11);
  if (v1 == 0) {
    // never ran
    return -1;
  }
  sub_407f5a(11);
  v2 = -1;
  for (v3 = 0; v3 <= 63; v3++) {
    // never ran
    v4 = *(int *)(v3 * 4 + (int)&dword_418c40);
    if (v4 == 0) {
      v5 = sub_404983(32, 64);
      if (v5 == 0) {
        sub_40aca2();
        return v2;
      }
      *(_DWORD *)(v3 * 4 + (int)&dword_418c40) = v5;
      (*(int *)&dword_4191e8) += 32;
      while (*(_DWORD *)(v3 * 4 + (int)&dword_418c40) + 2048 > v5) {
        *(_WORD *)(v5 + 4) = 2560;
        *(int *)v5 = -1;
        *(int *)(v5 + 8) = 0;
        v5 += 64;
      }
      v2 = v3 << 5;
      *(_BYTE *)(*(int *)((v2 >> 5) * 4 + (int)&dword_418c40) + 4) = 1;
      v6 = sub_40aa74(v2);
      if (v6 != 0) {
        sub_40aca2();
        return v2;
      }
      v2 = -1;
      sub_40aca2();
      return v2;
    }
    while (*(_DWORD *)(v3 * 4 + (int)&dword_418c40) + 2048 > (unsigned int)v4) {
      if ((unsigned __int8)(*(_BYTE *)(v4 + 4) & 1) == 0) {
        if (*(int *)(v4 + 8) == 0) {
          sub_407f5a(10);
          if (*(int *)(v4 + 8) == 0) {
            sub_407c1a(v4 + 12, 4000, 0);
            (*(int *)(v4 + 8))++;
          }
          sub_40abda();
        }
        EnterCriticalSection(v4 + 12);
        if ((unsigned __int8)(*(_BYTE *)(v4 + 4) & 1) == 0) {
          *(_BYTE *)(v4 + 4) = 1;
          *(int *)v4 = -1;
          v2 = (v4 - *(int *)(v3 * 4 + (int)&dword_418c40) >> 6) + (v3 << 5);
          goto LABEL_40ac07;
        }
        LeaveCriticalSection(v4 + 12);
      }
      v4 += 64;
    }
LABEL_40ac07:
    if (v2 != -1) {
      sub_40aca2();
      return v2;
    }
  }
  sub_40aca2();
  return v2;
}


int __cdecl sub_40abda(void)
{

  return sub_4080c4(10);
}


int __cdecl sub_40aca2(void)
{

  return sub_4080c4(11);
}


int __cdecl sub_40acab(int a1)
{
  int v1;
  int v2;
  int v3;
  int v4;
  int v5;
  int v6;

  if (a1 >= 0 && dword_4191e8 > (unsigned int)a1) {
    // never ran
    v1 = a1 >> 5;
    v2 = (a1 & 0x1f) << 6;
    v3 = *(int *)(v1 * 4 + (int)&dword_418c40);
    if ((unsigned __int8)(*(_BYTE *)(v2 + v3 + 4) & 1) != 0 && *(int *)(v2 + v3) != -1) {
      if (dword_4185e8 == 1) {
        if (a1 == 0) {
          v4 = -10;
        }
        else if (a1 == 1) {
          v4 = -11;
        }
        else {
          if (a1 != 2) {
            *(int *)(v2 + *(int *)(v1 * 4 + (int)&dword_418c40)) = -1;
            return 0;
          }
          v4 = -12;
        }
        SetStdHandle(v4, 0);
      }
      *(int *)(v2 + *(int *)(v1 * 4 + (int)&dword_418c40)) = -1;
      return 0;
    }
  }
  v5 = sub_40397c();
  *(int *)v5 = 9;
  v6 = sub_403948();
  *(int *)v6 = 0;
  return -1;
}


int __cdecl sub_40ad31(int a1)
{
  int v1;
  int v2;
  int v3;
  int v4;
  int v5;
  int v6;

  if (a1 != -2) {
    // never ran
    if (a1 >= 0 && dword_4191e8 > (unsigned int)a1) {
      v1 = (a1 & 0x1f) << 6;
      v2 = *(int *)((a1 >> 5) * 4 + (int)&dword_418c40);
      if ((unsigned __int8)(*(_BYTE *)(v2 + v1 + 4) & 1) != 0) {
        return *(int *)(v2 + v1);
      }
    }
    v3 = sub_403948();
    *(int *)v3 = 0;
    v4 = sub_40397c();
    *(int *)v4 = 9;
    sub_404090();
    return -1;
  }
  v5 = sub_403948();
  *(int *)v5 = 0;
  v6 = sub_40397c();
  *(int *)v6 = 9;
  return -1;
}


int __cdecl sub_40ad98(int a1, int a2)
{
  int v1;
  int v2;
  int v3;
  int v4;
  int v5;

  if (a1 >= 0 && dword_4191e8 > (unsigned int)a1) {
    // never ran
    v1 = a1 >> 5;
    v2 = (a1 & 0x1f) << 6;
    if (*(int *)(v2 + *(int *)(v1 * 4 + (int)&dword_418c40)) == -1) {
      if (dword_4185e8 == 1) {
        if (a1 == 0) {
          v3 = -10;
        }
        else if (a1 == 1) {
          v3 = -11;
        }
        else {
          if (a1 != 2) {
            *(int *)(v2 + *(int *)(v1 * 4 + (int)&dword_418c40)) = a2;
            return 0;
          }
          v3 = -12;
        }
        SetStdHandle(v3, a2);
      }
      *(int *)(v2 + *(int *)(v1 * 4 + (int)&dword_418c40)) = a2;
      return 0;
    }
  }
  v4 = sub_40397c();
  *(int *)v4 = 9;
  v5 = sub_403948();
  *(int *)v5 = 0;
  return -1;
}


__int64 __cdecl sub_40ae40(int a1, int a2, int a3, int a4)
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
    if (a1 >= 0 && dword_4191e8 > (unsigned int)a1) {
      v1 = a1 >> 5;
      v2 = (a1 & 0x1f) << 6;
      if ((unsigned __int8)(*(_BYTE *)(*(int *)(v1 * 4 + (int)&dword_418c40) + v2 + 4) & 1) != 0) {
        sub_40aa74(a1);
        if ((unsigned __int8)(*(_BYTE *)(*(int *)(v1 * 4 + (int)&dword_418c40) + v2 + 4) & 1) == 0) {
          v3 = sub_40397c();
          *(int *)v3 = 9;
          v4 = sub_403948();
          *(int *)v4 = 0;
          v5 = -1;
        }
        else {
          v5 = sub_40af3c(a1, a2, a3, a4);
        }
        sub_40af12(a1);
        return v5;
      }
    }
    v6 = sub_403948();
    *(int *)v6 = 0;
    v7 = sub_40397c();
    *(int *)v7 = 9;
    sub_404090();
  }
  else {
    // never ran
    v8 = sub_403948();
    *(int *)v8 = 0;
    v9 = sub_40397c();
    *(int *)v9 = 9;
  }
  return -1;
}


int __cdecl sub_40af12(int a1)
{

  return sub_40ae1a(a1);
}


__int64 __cdecl sub_40af3c(int a1, int a2, int a3, int a4)
{
  int v1;
  int v2;
  int v3;
  int error_code;
  int v5;
  __int64 var_C_1;

  v1 = sub_40ad31(a1);
  if (v1 != -1) {
    // never ran
    v2 = SetFilePointerEx(v1, a2, a3,&var_C_1, a4);
    if (v2 != 0) {
      v3 = *(int *)((a1 >> 5) * 4 + (int)&dword_418c40) + ((a1 & 0x1f) << 6) + 4;
      *(_BYTE *)v3 &= 253;
      return var_C_1;
    }
    error_code = GetLastError();
    sub_40395b(error_code);
  }
  else {
    // never ran
    v5 = sub_40397c();
    *(int *)v5 = 9;
  }
  return -1;
}


int __cdecl sub_40b004(int a1)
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
    if (a1 >= 0 && dword_4191e8 > (unsigned int)a1) {
      v1 = a1 >> 5;
      v2 = (a1 & 0x1f) << 6;
      if ((unsigned __int8)(*(_BYTE *)(v2 + *(int *)(v1 * 4 + (int)&dword_418c40) + 4) & 1) != 0) {
        sub_40aa74(a1);
        if ((unsigned __int8)(*(_BYTE *)(v2 + *(int *)(v1 * 4 + (int)&dword_418c40) + 4) & 1) != 0) {
          v3 = sub_40ad31(a1);
          v4 = FlushFileBuffers(v3);
          if (v4 != 0) {
            error_code = 0;
          }
          else {
            error_code = GetLastError();
          }
          if (error_code == 0) {
            sub_40b0cc(a1);
            return error_code;
          }
          v6 = sub_403948();
          *(int *)v6 = error_code;
        }
        v7 = sub_40397c();
        *(int *)v7 = 9;
        error_code = -1;
        sub_40b0cc(a1);
        return error_code;
      }
    }
    v8 = sub_40397c();
    *(int *)v8 = 9;
    sub_404090();
  }
  else {
    // never ran
    v9 = sub_40397c();
    *(int *)v9 = 9;
  }
  return -1;
}


int __cdecl sub_40b0cc(int a1)
{

  return sub_40ae1a(a1);
}


int __cdecl sub_40baab(int a1)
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
    v4 = sub_40bb6f(a1,*(int *)(v3 * 8 + (int)&off_4133c8), 85);
    if (v4 == 0) {
      return *(int *)(v3 * 8 + (int)&dword_4133cc);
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


int __cdecl sub_40baf9(int a1)
{
  int v1;

  if (a1 == 0) {
    // never ran
    return 0;
  }
  v1 = sub_40baab(a1);
  if (v1 < 0 || (unsigned int)v1 > 227) {
    // never ran
    return 0;
  }
  return *(int *)(v1 * 8 + (int)&dword_412ca8);
}


int __cdecl sub_40bb6f(int a1, int a2, int a3)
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


int __cdecl sub_40bf5f(int a1, unsigned int a2, int a3)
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

  v1 = sub_40af3c(a1, 0, 0, 1);
  if (((int)v1 & (int)((unsigned __int64)v1 >> 32)) != -1) {
    // never ran
    v2 = sub_40af3c(a1, 0, 0, 2);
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
          v10 = sub_40c13f(a1, 32768);
          while (true) {
            if (v6 < 0 || v6 < 1 && v3 < 4096) {
              v11 = v3;
            }
            else {
              v11 = 4096;
            }
            v12 = sub_40b1dc(a1, v9, v11);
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
LABEL_40c061:
            sub_40c13f(a1, v10);
            heap2 = GetProcessHeap();
            HeapFree(heap2, 0, v9);
            v20 = v18;
            goto LABEL_40c0e6;
          }
          v21 = sub_403948();
          if (*(int *)v21 == 5) {
            v22 = sub_40397c();
            *(int *)v22 = 13;
          }
          v18 = -1;
          goto LABEL_40c061;
        }
        v23 = sub_40397c();
        *(int *)v23 = 12;
        v24 = sub_40397c();
        return *(int *)v24;
      }
      if (v6 > 0) {
        goto LABEL_40c0f2;
      }
      if (v6 >= 0) {
        goto LABEL_40c0f2;
      }
      v25 = sub_40af3c(a1, a2, a3, 0);
      if (((int)v25 & (int)((unsigned __int64)v25 >> 32)) == -1) {
        v24 = sub_40397c();
        return *(int *)v24;
      }
      v26 = sub_40ad31(a1);
      v27 = SetEndOfFile(v26);
      v18 = (v27 != 0) - 1;
      v20 = (unsigned int)(v18 >> 31);
      v28 = v18 & (int)v20;
      if (v28 != -1) {
        goto LABEL_40c0f2;
      }
      v29 = sub_40397c();
      *(int *)v29 = 13;
      v30 = sub_403948();
      error_code = GetLastError();
      *(int *)v30 = error_code;
LABEL_40c0e6:
      if ((v18 & v20) == -1) {
        v24 = sub_40397c();
        return *(int *)v24;
      }
LABEL_40c0f2:
      v32 = sub_40af3c(a1,(int)v1,(int)((unsigned __int64)v1 >> 32), 0);
      v33 = (int)v32 & (int)((unsigned __int64)v32 >> 32);
      if (v33 != -1) {
        return 0;
      }
    }
  }
  v24 = sub_40397c();
  return *(int *)v24;
}


int __cdecl sub_40c115(int a1)
{
  int v1;

  if (a1 != 0) {
    // never ran
    *(int *)a1 = dword_419140;
    return 0;
  }
  v1 = sub_40397c();
  *(int *)v1 = 22;
  sub_404090();
  return 22;
}


int __cdecl sub_40c13f(int a1, int a2)
{
  int v1;
  int v2;
  int v3;
  int v4;
  unsigned __int8 v5;
  char v6;
  int v7;
  int v8;
  unsigned __int8 v9;
  unsigned int v10;

  v1 = a1 >> 5;
  v2 = (a1 & 0x1f) << 6;
  v3 = *(int *)(v1 * 4 + (int)&dword_418c40);
  v4 = v3 + v2;
  v5 = *(_BYTE *)(v4 + 4);
  v6 = *(char *)(v4 + 36);
  if (a2 == 16384) {
    // never ran
    *(_BYTE *)(v3 + v2 + 4) = (unsigned __int8)(v5 | 0x80);
    v7 = *(int *)(v1 * 4 + (int)&dword_418c40) + v2 + 36;
    *(_BYTE *)v7 &= 128;
  }
  else {
    // never ran
    if (a2 == 32768) {
      *(_BYTE *)(v3 + v2 + 4) = (unsigned __int8)(v5 & 0x7f);
    }
    else {
      if (a2 == 65536 || a2 == 131072) {
        *(_BYTE *)(v3 + v2 + 4) = (unsigned __int8)(v5 | 0x80);
        v8 = *(int *)(v1 * 4 + (int)&dword_418c40);
        v9 = (unsigned __int8)(*(_BYTE *)(v8 + v2 + 36) & 0x82 | 2);
      }
      else {
        if (a2 != 262144) {
          goto LABEL_40c1ea;
        }
        *(_BYTE *)(v3 + v2 + 4) = (unsigned __int8)(v5 | 0x80);
        v8 = *(int *)(v1 * 4 + (int)&dword_418c40);
        v9 = (unsigned __int8)(*(_BYTE *)(v8 + v2 + 36) & 0x81 | 1);
      }
      *(_BYTE *)(v8 + v2 + 36) = v9;
    }
  }
LABEL_40c1ea:
  if ((char)v5 >= 0) {
    // never ran
    return 32768;
  }
  v10 = -(unsigned int)((unsigned __int8)((char)(v6 * 2) >> 1) != 0);
  return (v10 & 0xc000) + 16384;
}


int __cdecl sub_40c20c(int a1, int a2, int a3, int a4)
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
  sub_404cac(&frame, 0, a2);
  v1 = frame.f_0;
  v2 = *(int *)(v1 + 168);
  if (v2 != 0) {
    // never ran
    if (*(_WORD *)auStack_res4 > 255) {
      v3 = sub_40ca1b(v2, 256, auStack_res4, 1,&var_8, 1);
      if (v3 != 0) {
        v4 = var_8;
      }
      else {
        v4 = (unsigned __int16)*(int *)auStack_res4;
      }
    }
    else {
      v5 = sub_40c7f2(*(int *)auStack_res4, 1);
      v6 = *(int *)auStack_res4;
      if (v5 != 0) {
        v4 = *(_BYTE *)(*(int *)(v1 + 148) + (unsigned int)(unsigned __int16)v6);
      }
      else {
        v4 = (unsigned __int16)v6;
      }
    }
  }
  else {
    // never ran
    v7 = *(int *)auStack_res4;
    v4 = (unsigned __int16)v7;
    if (v4 >= 65 && v4 <= 90) {
      v4 = (unsigned __int16)(v7 + 32);
    }
  }
  if (frame.f_c == 0) {
    // never ran
    return v4;
  }
  v8 = frame.f_8 + 112;
  *(int *)v8 &= 0xfffffffdU;
  return v4;
}


void __cdecl sub_40c30f(int a1)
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
  if (v1 != dword_417e2c) {
    // never ran
    sub_402e4f(v1);
  }
  v2 = *(int *)(a1 + 16);
  if (v2 != dword_417e30) {
    // never ran
    sub_402e4f(v2);
  }
  v3 = *(int *)(a1 + 20);
  if (v3 != dword_417e34) {
    // never ran
    sub_402e4f(v3);
  }
  v4 = *(int *)(a1 + 24);
  if (v4 != dword_417e38) {
    // never ran
    sub_402e4f(v4);
  }
  v5 = *(int *)(a1 + 28);
  if (v5 != dword_417e3c) {
    // never ran
    sub_402e4f(v5);
  }
  v6 = *(int *)(a1 + 32);
  if (v6 != dword_417e40) {
    // never ran
    sub_402e4f(v6);
  }
  v7 = *(int *)(a1 + 36);
  if (v7 != dword_417e44) {
    // never ran
    sub_402e4f(v7);
  }
  v8 = *(int *)(a1 + 56);
  if (v8 != dword_417e58) {
    // never ran
    sub_402e4f(v8);
  }
  v9 = *(int *)(a1 + 60);
  if (v9 != dword_417e5c) {
    // never ran
    sub_402e4f(v9);
  }
  v10 = *(int *)(a1 + 64);
  if (v10 != dword_417e60) {
    // never ran
    sub_402e4f(v10);
  }
  v11 = *(int *)(a1 + 68);
  if (v11 != dword_417e64) {
    // never ran
    sub_402e4f(v11);
  }
  v12 = *(int *)(a1 + 72);
  if (v12 != dword_417e68) {
    // never ran
    sub_402e4f(v12);
  }
  v13 = *(int *)(a1 + 76);
  if (v13 == dword_417e6c) {
    // never ran
    return;
  }
  sub_402e4f(v13);
  return;
}


void __cdecl sub_40c40b(int a1)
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
  if (v1 != dword_417e20) {
    // never ran
    sub_402e4f(v1);
  }
  v2 = *(int *)(a1 + 4);
  if (v2 != dword_417e24) {
    // never ran
    sub_402e4f(v2);
  }
  v3 = *(int *)(a1 + 8);
  if (v3 != dword_417e28) {
    // never ran
    sub_402e4f(v3);
  }
  v4 = *(int *)(a1 + 48);
  if (v4 != dword_417e50) {
    // never ran
    sub_402e4f(v4);
  }
  v5 = *(int *)(a1 + 52);
  if (v5 == dword_417e54) {
    // never ran
    return;
  }
  sub_402e4f(v5);
  return;
}


void __cdecl sub_40c472(int a1)
{

  if (a1 == 0) {
    // never ran
    return;
  }
  sub_402e4f(*(int *)(a1 + 4));
  sub_402e4f(*(int *)(a1 + 8));
  sub_402e4f(*(int *)(a1 + 12));
  sub_402e4f(*(int *)(a1 + 16));
  sub_402e4f(*(int *)(a1 + 20));
  sub_402e4f(*(int *)(a1 + 24));
  sub_402e4f(*(int *)a1);
  sub_402e4f(*(int *)(a1 + 32));
  sub_402e4f(*(int *)(a1 + 36));
  sub_402e4f(*(int *)(a1 + 40));
  sub_402e4f(*(int *)(a1 + 44));
  sub_402e4f(*(int *)(a1 + 48));
  sub_402e4f(*(int *)(a1 + 52));
  sub_402e4f(*(int *)(a1 + 28));
  sub_402e4f(*(int *)(a1 + 56));
  sub_402e4f(*(int *)(a1 + 60));
  sub_402e4f(*(int *)(a1 + 64));
  sub_402e4f(*(int *)(a1 + 68));
  sub_402e4f(*(int *)(a1 + 72));
  sub_402e4f(*(int *)(a1 + 76));
  sub_402e4f(*(int *)(a1 + 80));
  sub_402e4f(*(int *)(a1 + 84));
  sub_402e4f(*(int *)(a1 + 88));
  sub_402e4f(*(int *)(a1 + 92));
  sub_402e4f(*(int *)(a1 + 96));
  sub_402e4f(*(int *)(a1 + 100));
  sub_402e4f(*(int *)(a1 + 104));
  sub_402e4f(*(int *)(a1 + 108));
  sub_402e4f(*(int *)(a1 + 112));
  sub_402e4f(*(int *)(a1 + 116));
  sub_402e4f(*(int *)(a1 + 120));
  sub_402e4f(*(int *)(a1 + 124));
  sub_402e4f(*(int *)(a1 + 128));
  sub_402e4f(*(int *)(a1 + 132));
  sub_402e4f(*(int *)(a1 + 136));
  sub_402e4f(*(int *)(a1 + 140));
  sub_402e4f(*(int *)(a1 + 144));
  sub_402e4f(*(int *)(a1 + 148));
  sub_402e4f(*(int *)(a1 + 152));
  sub_402e4f(*(int *)(a1 + 156));
  sub_402e4f(*(int *)(a1 + 160));
  sub_402e4f(*(int *)(a1 + 164));
  sub_402e4f(*(int *)(a1 + 168));
  sub_402e4f(*(int *)(a1 + 184));
  sub_402e4f(*(int *)(a1 + 188));
  sub_402e4f(*(int *)(a1 + 192));
  sub_402e4f(*(int *)(a1 + 196));
  sub_402e4f(*(int *)(a1 + 200));
  sub_402e4f(*(int *)(a1 + 204));
  sub_402e4f(*(int *)(a1 + 180));
  sub_402e4f(*(int *)(a1 + 212));
  sub_402e4f(*(int *)(a1 + 216));
  sub_402e4f(*(int *)(a1 + 220));
  sub_402e4f(*(int *)(a1 + 224));
  sub_402e4f(*(int *)(a1 + 228));
  sub_402e4f(*(int *)(a1 + 232));
  sub_402e4f(*(int *)(a1 + 208));
  sub_402e4f(*(int *)(a1 + 236));
  sub_402e4f(*(int *)(a1 + 240));
  sub_402e4f(*(int *)(a1 + 244));
  sub_402e4f(*(int *)(a1 + 248));
  sub_402e4f(*(int *)(a1 + 252));
  sub_402e4f(*(int *)(a1 + 256));
  sub_402e4f(*(int *)(a1 + 260));
  sub_402e4f(*(int *)(a1 + 264));
  sub_402e4f(*(int *)(a1 + 268));
  sub_402e4f(*(int *)(a1 + 272));
  sub_402e4f(*(int *)(a1 + 276));
  sub_402e4f(*(int *)(a1 + 280));
  sub_402e4f(*(int *)(a1 + 284));
  sub_402e4f(*(int *)(a1 + 288));
  sub_402e4f(*(int *)(a1 + 292));
  sub_402e4f(*(int *)(a1 + 296));
  sub_402e4f(*(int *)(a1 + 300));
  sub_402e4f(*(int *)(a1 + 304));
  sub_402e4f(*(int *)(a1 + 308));
  sub_402e4f(*(int *)(a1 + 312));
  sub_402e4f(*(int *)(a1 + 316));
  sub_402e4f(*(int *)(a1 + 320));
  sub_402e4f(*(int *)(a1 + 324));
  sub_402e4f(*(int *)(a1 + 328));
  sub_402e4f(*(int *)(a1 + 332));
  sub_402e4f(*(int *)(a1 + 336));
  sub_402e4f(*(int *)(a1 + 340));
  sub_402e4f(*(int *)(a1 + 344));
  sub_402e4f(*(int *)(a1 + 348));
  sub_402e4f(*(int *)(a1 + 352));
  return;
}


int __cdecl sub_40c7f2(int a1, unsigned int a2)
{
  unsigned __int16 v1;
  int v2;
  unsigned __int16 v3;
  int var_8;
  _BYTE auStack_res4 [4];

  *(int *)auStack_res4 = a1;
  v1 = *(_WORD *)auStack_res4;
  if (v1 == 0xffff) {
    // never ran
    return 0;
  }
  if (v1 > 255) {
    // never ran
    v2 = GetStringTypeW(1, auStack_res4, 1,&var_8);
    v3 = (unsigned __int16)(-(unsigned __int16)(v2 != 0) & var_8);
  }
  else {
    // never ran
    v3 = *(_WORD *)(dword_417e78 + (unsigned int)v1 * 2);
  }
  return v3 & a2;
}


int __cdecl sub_40c848(int a1, int a2, unsigned int a3, int a4)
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
      sub_404cac(&frame, 0, a4);
      if (*(int *)(frame.f_0 + 168) != 0) {
        v1 = sub_40a06f((unsigned int)*(_BYTE *)a2,&frame);
        if (v1 != 0) {
          v2 = frame.f_0;
          if (*(int *)(v2 + 116) >= 2) {
            v3 = *(int *)(v2 + 116);
            if ((int)a3 < v3) {
              v4 = a3 < (unsigned int)v3;
              goto LABEL_40c8ea;
            }
            length = MultiByteToWideChar(*(int *)(v2 + 4), 9, a2,*(int *)(v2 + 116), a1,(unsigned int)(a1 != 0));
            v2 = frame.f_0;
            if (length != 0) {
              goto LABEL_40c8f2;
            }
          }
          v4 = a3 < *(_DWORD *)(v2 + 116);
LABEL_40c8ea:
          if (v4 != 0 || *(_BYTE *)(a2 + 1) == 0) {
            goto LABEL_40c91a;
          }
LABEL_40c8f2:
          v6 = *(int *)(v2 + 116);
          goto LABEL_40c928;
        }
        length2 = MultiByteToWideChar(*(int *)(frame.f_0 + 4), 9, a2, 1, a1,(unsigned int)(a1 != 0));
        if (length2 != 0) {
          v6 = 1;
          goto LABEL_40c928;
        }
LABEL_40c91a:
        v8 = sub_40397c();
        *(int *)v8 = 42;
        v6 = -1;
      }
      else {
        if (a1 != 0) {
          *(_WORD *)a1 = *(_BYTE *)a2;
        }
        v6 = 1;
      }
LABEL_40c928:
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


int __cdecl sub_40c93d(int a1, int a2, int a3)
{

  return sub_40c848(a1, a2, a3, 0);
}


int __cdecl sub_40c955(int a1, int a2)
{
  int v1;
  int v2;
  int var_8;
  _BYTE auStack_res4 [4];

  *(int *)auStack_res4 = a2;
  var_8 = a1;
  v1 = dword_417e80;
  if (v1 == -2) {
    // never ran
    sub_40cb12();
    v1 = dword_417e80;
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


int __cdecl sub_40c9fc(int a1, unsigned int a2)
{
  unsigned int v1;

  v1 = 0;
  while (v1 < a2 && *(_WORD *)(a1 + v1 * 2) != 0) {
    // never ran
    v1++;
  }
  return v1;
}


int __cdecl sub_40ca1b(int a1, int a2, int a3, int a4, int a5, int a6)
{

  if (a4 >= 1) {
    // never ran
    a4 = sub_40c9fc(a3, a4);
  }
  return sub_40bb23(a1, a2, a3, a4, a5, a6);
}


int __cdecl sub_40cb12(void)
{
  int file_handle;

  file_handle = CreateFileW(&byte_4155b0, 0x40000000, 3, 0, 3, 0, 0);
  dword_417e80 = file_handle;
  return file_handle;
}


__int64 __stdcall sub_40cc80(unsigned int a1, unsigned int a2, unsigned int a3, unsigned int a4)
{
  __int64 v1;

  if ((a4 | a2) == 0) {
    // never ran
    return (unsigned __int64)a1 * (unsigned __int64)a3;
  }
  v1 = (__int64)CONCAT44((unsigned int)((unsigned __int64)a1 * (unsigned __int64)a3 >> 32) + (a2 * a3 + a1 * a4), a1 * a3);
  return v1;
}


__int64 __cdecl sub_40fcc0(unsigned int a1)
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


__int64 __cdecl sub_41006b(unsigned int a1)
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


int __cdecl sub_410102(unsigned int a1)
{
  int v1;
  int var_14 [2];

  // right only while nothing it calls raises an exception: what it does then is not written
  var_14[1] = (int)sub_404660;
  var_14[0] = __readfsdword(0);
  if (dword_418c28 < 1) {
    // never ran
    return (int)var_14;
  }
  if ((a1 & 0x40) == 0 || dword_4181b8 == 0) {
    // never ran
    v1 = (int)((int)a1 & 0xffffffbfU);
    _mm_setcsr(v1);
    return v1;
  }
  _mm_setcsr(a1);
  return a1;
}

// machine code of unknown.exe: 236 written of 269
//   not written: sub_3771: a function that opens the stack and does not come back after its call
//   not written: sub_3a18: a call through an address, and nothing says who removes its parameters (at 0x3a46)
//   not written: sub_3a9c: a call to a function that is not read: 52404
//   not written: sub_3bd6: a function that opens the stack and does not come back after its call
//   not written: sub_4d34: a value nobody can tell (a register left by a call)
//   not written: sub_6c84: a function that opens the stack and does not come back after its call
//   not written: sub_a430: it jumps to an address that is computed
//   not written: sub_fd69: a rounding of the floating point numbers that is computed
//   not written: sub_10178 (IsProcessorFeaturePresent): only jumps to the import IsProcessorFeaturePresent
//   not written: code at +0x1000 to +0x1016: it ran, and no function that is listed here reaches it
//   not written: code at +0x2e08 to +0x2e26: it ran, and no function that is listed here reaches it
//   not written: code at +0x2e31 to +0x2e3b: it ran, and no function that is listed here reaches it
//   not written: code at +0x2ff8 to +0x301b: it ran, and no function that is listed here reaches it
//   not written: code at +0x3020 to +0x3027: it ran, and no function that is listed here reaches it
//   not written: code at +0x40cb to +0x40df: it ran, and no function that is listed here reaches it
//   not written: code at +0x40e5 to +0x40fd: it ran, and no function that is listed here reaches it
//   not written: code at +0x411b to +0x414c: it ran, and no function that is listed here reaches it
//   not written: code at +0x4151 to +0x4165: it ran, and no function that is listed here reaches it
//   not written: code at +0x4a5c to +0x4af1: it ran, and no function that is listed here reaches it
//   not written: code at +0x4b34 to +0x4b75: it ran, and no function that is listed here reaches it
//   not written: code at +0x4b77 to +0x4bd5: it ran, and no function that is listed here reaches it
//   not written: code at +0x50c5 to +0x50e3: it ran, and no function that is listed here reaches it
//   not written: code at +0x511b to +0x513b: it ran, and no function that is listed here reaches it
//   not written: code at +0x5837 to +0x583d: it ran, and no function that is listed here reaches it
//   not written: code at +0x6819 to +0x6827: it ran, and no function that is listed here reaches it
//   not written: code at +0x84bd to +0x84db: it ran, and no function that is listed here reaches it
//   not written: code at +0xa78c to +0xa79d: it ran, and no function that is listed here reaches it
//   not written: code at +0xc2bd to +0xc2d6: it ran, and no function that is listed here reaches it
//   not written: code at +0xc300 to +0xc306: it ran, and no function that is listed here reaches it
//   not written: code at +0xcafb to +0xcb0a: it ran, and no function that is listed here reaches it
//   not written: code at +0xcb11 to +0xcb12: it ran, and no function that is listed here reaches it
//   not written: code at +0xccb4 to +0xcccb: it ran, and no function that is listed here reaches it
//   not written: code at +0x10270 to +0x1027a: it ran, and no function that is listed here reaches it
// other modules where code ran: 0 written of 4
//   not written: 4 modules of Windows: they are not the program: not read
