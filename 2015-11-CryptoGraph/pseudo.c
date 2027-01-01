#define CloseHandle CloseHandle_of_headers
#define CreateFileW CreateFileW_of_headers
#define CryptAcquireContextW CryptAcquireContextW_of_headers
#define CryptGenRandom CryptGenRandom_of_headers
#define CryptReleaseContext CryptReleaseContext_of_headers
#define DecodePointer DecodePointer_of_headers
#define DeleteCriticalSection DeleteCriticalSection_of_headers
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
#define LoadResource LoadResource_of_headers
#define LockResource LockResource_of_headers
#define MultiByteToWideChar MultiByteToWideChar_of_headers
#define QueryPerformanceCounter QueryPerformanceCounter_of_headers
#define RaiseException RaiseException_of_headers
#define SetFilePointerEx SetFilePointerEx_of_headers
#define SetLastError SetLastError_of_headers
#define SetUnhandledExceptionFilter SetUnhandledExceptionFilter_of_headers
#define SizeofResource SizeofResource_of_headers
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
#undef CryptAcquireContextW
#undef CryptGenRandom
#undef CryptReleaseContext
#undef DecodePointer
#undef DeleteCriticalSection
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
#undef LoadResource
#undef LockResource
#undef MultiByteToWideChar
#undef QueryPerformanceCounter
#undef RaiseException
#undef SetFilePointerEx
#undef SetLastError
#undef SetUnhandledExceptionFilter
#undef SizeofResource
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
void *memset(void *, int, size_t);
#ifndef CONCAT44
#define CONCAT44(high, low) ((uint64_t)((uint64_t)(high) << 32 | ((uint32_t)(low))))
#endif
#ifndef UNRECOVERED
#define UNRECOVERED() UNRECOVERED_here() // what the program does there is not known: it stops
#endif
#ifndef max
#define max(a, b) ((a) > (b) ? (a) : (b))
#endif
#ifndef rep_movsd
#define rep_movsd(to, from, bytes) __movsd((unsigned long *)(to), (const unsigned long *)(from), (bytes) / 4)
#endif

// of other modules: what they take is not known, they are declared as what the calls read of them
__declspec(dllimport) int __stdcall CloseHandle(int);
__declspec(dllimport) int __stdcall CreateFileW(int, int, int, int, int, int, int);
__declspec(dllimport) int __stdcall CryptAcquireContextW(int, int, int, int, int);
__declspec(dllimport) int __stdcall CryptGenRandom(int, int, int);
__declspec(dllimport) int __stdcall CryptReleaseContext(int, int);
__declspec(dllimport) int __stdcall DecodePointer(int);
__declspec(dllimport) int __stdcall DeleteCriticalSection(int);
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
__declspec(dllimport) int __stdcall LoadResource(int, int);
__declspec(dllimport) int __stdcall LockResource(int);
__declspec(dllimport) int __stdcall MultiByteToWideChar(int, int, int, int, int, int);
__declspec(dllimport) int __stdcall QueryPerformanceCounter(int);
__declspec(dllimport) int __stdcall RaiseException(int, int, int, int);
__declspec(dllimport) int __stdcall SetFilePointerEx(int, int, int, int, int);
__declspec(dllimport) int __stdcall SetLastError(int);
__declspec(dllimport) int __stdcall SetUnhandledExceptionFilter(int);
__declspec(dllimport) int __stdcall SizeofResource(int, int);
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
uint64_t sub_401910() { for (;;) __debugbreak(); }
uint64_t sub_401c42() { for (;;) __debugbreak(); }
uint64_t sub_4029d0() { for (;;) __debugbreak(); }
uint64_t sub_4029e0() { for (;;) __debugbreak(); }
uint64_t sub_402d0d() { for (;;) __debugbreak(); }
uint64_t sub_402d2c() { for (;;) __debugbreak(); }
uint64_t sub_402d47() { for (;;) __debugbreak(); }
uint64_t sub_402da3() { for (;;) __debugbreak(); }
uint64_t sub_402e61() { for (;;) __debugbreak(); }
uint64_t sub_402fa2() { for (;;) __debugbreak(); }
uint64_t sub_402fb6() { for (;;) __debugbreak(); }
uint64_t sub_403180() { for (;;) __debugbreak(); }
uint64_t sub_403320() { for (;;) __debugbreak(); }
uint64_t sub_403b84() { for (;;) __debugbreak(); }
uint64_t sub_403c5f() { for (;;) __debugbreak(); }
uint64_t sub_403cc0() { for (;;) __debugbreak(); }
uint64_t sub_403d3f() { for (;;) __debugbreak(); }
uint64_t sub_403de2() { for (;;) __debugbreak(); }
uint64_t sub_403e55() { for (;;) __debugbreak(); }
uint64_t sub_4040b7() { for (;;) __debugbreak(); }
uint64_t sub_404e00() { for (;;) __debugbreak(); }
uint64_t sub_4051ce() { for (;;) __debugbreak(); }
uint64_t sub_405337() { for (;;) __debugbreak(); }
uint64_t sub_405454() { for (;;) __debugbreak(); }
uint64_t sub_405460() { for (;;) __debugbreak(); }
uint64_t sub_40558e() { for (;;) __debugbreak(); }
uint64_t sub_405639() { for (;;) __debugbreak(); }
uint64_t sub_4057f7() { for (;;) __debugbreak(); }
uint64_t sub_406688() { for (;;) __debugbreak(); }
uint64_t sub_406d13() { for (;;) __debugbreak(); }
uint64_t sub_406e71() { for (;;) __debugbreak(); }
uint64_t sub_406ea7() { for (;;) __debugbreak(); }
uint64_t sub_40730a() { for (;;) __debugbreak(); }
uint64_t sub_407361() { for (;;) __debugbreak(); }
uint64_t sub_4076b2() { for (;;) __debugbreak(); }
uint64_t sub_40782d() { for (;;) __debugbreak(); }
uint64_t sub_407ee9() { for (;;) __debugbreak(); }
uint64_t sub_407efc() { for (;;) __debugbreak(); }
uint64_t sub_4082c4() { for (;;) __debugbreak(); }
uint64_t sub_40830d() { for (;;) __debugbreak(); }
uint64_t sub_4083b1() { for (;;) __debugbreak(); }
uint64_t sub_4083b5() { for (;;) __debugbreak(); }
uint64_t sub_4083c5() { for (;;) __debugbreak(); }
uint64_t sub_4083e5() { for (;;) __debugbreak(); }
uint64_t sub_4083e9() { for (;;) __debugbreak(); }
uint64_t sub_40841d() { for (;;) __debugbreak(); }
uint64_t sub_408487() { for (;;) __debugbreak(); }
uint64_t sub_40870b() { for (;;) __debugbreak(); }
uint64_t sub_408934() { for (;;) __debugbreak(); }
uint64_t sub_408d2c() { for (;;) __debugbreak(); }
uint64_t sub_408dfc() { for (;;) __debugbreak(); }
uint64_t sub_408ee4() { for (;;) __debugbreak(); }
uint64_t sub_40a50f() { for (;;) __debugbreak(); }
uint64_t sub_40b8de() { for (;;) __debugbreak(); }
uint64_t sub_40b8ff() { for (;;) __debugbreak(); }
uint64_t sub_40c1ca() { for (;;) __debugbreak(); }
uint64_t sub_40c1db() { for (;;) __debugbreak(); }
uint64_t sub_40c25b() { for (;;) __debugbreak(); }
uint64_t sub_40c273() { for (;;) __debugbreak(); }
uint64_t sub_40c2b5() { for (;;) __debugbreak(); }
uint64_t sub_40c2c6() { for (;;) __debugbreak(); }
uint64_t sub_40c33a() { for (;;) __debugbreak(); }
uint64_t sub_40c4c4() { for (;;) __debugbreak(); }
uint64_t sub_40c63e() { for (;;) __debugbreak(); }
uint64_t sub_40c826() { for (;;) __debugbreak(); }
uint64_t sub_40c910() { for (;;) __debugbreak(); }
uint64_t sub_40d91d() { for (;;) __debugbreak(); }
uint64_t sub_40e3d0() { for (;;) __debugbreak(); }
uint64_t sub_40e798() { for (;;) __debugbreak(); }
uint64_t sub_40e7b4() { for (;;) __debugbreak(); }
uint64_t sub_40ec2c() { for (;;) __debugbreak(); }
uint64_t sub_40ec8c() { for (;;) __debugbreak(); }
uint64_t sub_40ec95() { for (;;) __debugbreak(); }
uint64_t sub_40ecb7() { for (;;) __debugbreak(); }
uint64_t sub_40ecd2() { for (;;) __debugbreak(); }
uint64_t sub_40ecdd() { for (;;) __debugbreak(); }
uint64_t sub_40ed97() { for (;;) __debugbreak(); }
uint64_t sub_40eda1() { for (;;) __debugbreak(); }
uint64_t sub_40ee43() { for (;;) __debugbreak(); }
uint64_t sub_40eef0() { for (;;) __debugbreak(); }
uint64_t sub_40f5b7() { for (;;) __debugbreak(); }
uint64_t sub_40f5bb() { for (;;) __debugbreak(); }
uint64_t sub_40f772() { for (;;) __debugbreak(); }
uint64_t sub_40f776() { for (;;) __debugbreak(); }
uint64_t sub_40f855() { for (;;) __debugbreak(); }
uint64_t sub_40f85f() { for (;;) __debugbreak(); }
uint64_t sub_40f890() { for (;;) __debugbreak(); }
uint64_t sub_40fa40() { for (;;) __debugbreak(); }
uint64_t sub_40faa0() { for (;;) __debugbreak(); }
uint64_t asm_mov() { for (;;) __debugbreak(); }
uint64_t asm_pushfd() { for (;;) __debugbreak(); }

int __fastcall sub_401000();
int __fastcall sub_401090();
int __cdecl sub_401570();
int __cdecl sub_401f60();
int __fastcall sub_401fe0();
int __fastcall sub_402040();
int __fastcall sub_4020f0();
int __fastcall sub_4021a0();
int __fastcall sub_402a10();
int __fastcall sub_402a60();
unsigned __int8 __fastcall sub_402ac0();
void __fastcall sub_402be0();
void __cdecl sub_402c4e();
void __cdecl sub_402c5d();
int __cdecl sub_402c62();
int __cdecl sub_402d52();
int __cdecl sub_402e77();
void __cdecl sub_403148();
int __cdecl sub_4032a5();
__int64 __cdecl sub_403970(unsigned int a1, unsigned __int8 a2, unsigned int a3);
int __cdecl sub_403b8d();
int __cdecl sub_403d72();
int __fastcall sub_40402f();
void __cdecl sub_404da0();
void __cdecl sub_404de5();
int __cdecl sub_404f94();
int __cdecl sub_405175();
int __cdecl sub_40546c();
int __cdecl sub_405484();
int __cdecl sub_4054f3();
int __cdecl sub_405594();
int __cdecl sub_40559d();
int __cdecl sub_4055a6();
int __cdecl sub_405755();
int __cdecl sub_40578d();
int __cdecl sub_4057c3();
int __cdecl sub_4057e5();
int __cdecl sub_4057ee();
int __cdecl sub_40593a();
int __cdecl sub_405bfa();
int __fastcall sub_405c03();
int __cdecl sub_405cb1();
int __cdecl sub_405e40();
int __cdecl sub_40613c();
int __cdecl sub_406189();
void __cdecl sub_406225();
int __cdecl sub_406265();
int __cdecl sub_4062ca();
int __cdecl sub_406307();
int __cdecl sub_406326();
int __cdecl sub_406348();
int __cdecl sub_406641();
int __cdecl sub_4069ab();
int __cdecl sub_406a33();
int __cdecl sub_406ad3();
int __cdecl sub_406adc();
int __cdecl sub_406b15();
int __cdecl sub_406eb6();
int __cdecl sub_406efe();
int __cdecl sub_407007();
int __cdecl sub_4073b9();
int __cdecl sub_407486();
int __cdecl sub_407618();
int __cdecl sub_4076b5();
int __cdecl sub_4076be();
int __cdecl sub_407830();
int __cdecl sub_407866();
int __cdecl sub_407de5();
__int64 __cdecl sub_407e10();
int __cdecl sub_407e60();
int __cdecl sub_407f20();
int __cdecl sub_407f51();
int __cdecl sub_407fa7(unsigned __int16 a1);
int __cdecl sub_40832d();
int __cdecl sub_40840c();
int __cdecl sub_40844c();
int __cdecl sub_40848a();
int __cdecl sub_408490();
int __cdecl sub_408548();
int __cdecl sub_40855d();
int __cdecl sub_408577();
int __cdecl sub_408788();
int __cdecl sub_408795();
int __cdecl sub_4087f1();
int __cdecl sub_409822();
int __cdecl sub_409d7f();
int __cdecl sub_409f83();
void __cdecl sub_409fc9();
int __cdecl sub_409fe7();
int __cdecl sub_40a0df();
int __cdecl sub_40b824();
int __cdecl sub_40c37c();
int __cdecl sub_40c3e6();
int __cdecl sub_40c940();
int __cdecl sub_40d80f();
int __fastcall sub_4010f0();
int __fastcall sub_401b20();
int __cdecl sub_402dc8();
int __cdecl sub_402e64();
void __cdecl sub_402fdf();
int __cdecl sub_403010();
int __cdecl sub_4032b2();
int __cdecl sub_4032dd();
int __cdecl sub_4032ed();
int __cdecl sub_403a00();
int __cdecl sub_403a13();
int __cdecl sub_403a34();
int __cdecl sub_403a47();
int __fastcall sub_403c44();
int __cdecl sub_403d4c();
int __stdcall sub_403d7f();
int __cdecl sub_403e7c();
int __cdecl sub_403ec1();
int __cdecl sub_403f2b();
void __cdecl sub_403f58();
int __cdecl sub_403f89();
int __cdecl sub_404cbb();
void __cdecl sub_40561c();
void __cdecl sub_40566d();
void __cdecl sub_405683();
int __cdecl sub_4056ae();
int __cdecl sub_405741();
void __cdecl sub_405911();
int __cdecl sub_405926();
int __cdecl sub_405f22();
int __cdecl sub_405f5b();
int __cdecl sub_405f7f();
int __cdecl sub_406149();
void __cdecl sub_4062c2();
int __cdecl sub_4062e8();
int __fastcall sub_406376();
int __cdecl sub_40664f();
int __cdecl sub_40665d();
int __cdecl sub_406672();
int __cdecl sub_406920();
__int64 __cdecl sub_406b30();
int __cdecl sub_406d65();
int __cdecl sub_406f45();
int __cdecl sub_406f8f();
int __cdecl sub_406fb3();
void __cdecl sub_40709c();
int __cdecl sub_4071f6();
int __cdecl sub_407296();
int __cdecl sub_40730d();
int __cdecl sub_407316();
int __cdecl sub_40737f();
__int64 __cdecl sub_407427();
int __cdecl sub_407a51(unsigned __int8 a1, int a2);
int __cdecl sub_407a8b();
int __cdecl sub_407a9c();
int __cdecl sub_407ab1();
int __cdecl sub_407c37();
int __cdecl sub_407d2c();
__int64 __stdcall sub_407d50();
int __cdecl sub_40880a();
int __cdecl sub_408876();
void __cdecl sub_408c35();
__int64 __cdecl sub_408c54();
int __cdecl sub_408e23();
int __cdecl sub_408eea();
int __cdecl sub_408f12();
int __cdecl sub_409777();
void __cdecl sub_40989c();
void __cdecl sub_409998();
void __cdecl sub_4099ff();
int __cdecl sub_40a11f();
int __cdecl sub_40a26e();
int __cdecl sub_40a392();
int __cdecl sub_40a3ad(int a1, unsigned __int16 a2, int a3);
int __cdecl sub_40b7ac();
int __cdecl sub_40b7fa();
int __cdecl sub_40b870();
int __cdecl sub_40c5bc();
int __cdecl sub_40c641();
int __cdecl sub_40c6d0();
int __cdecl sub_40c737();
__int64 __cdecl sub_40c75d();
int __cdecl sub_40c82f();
__int64 __cdecl sub_40c859();
int __cdecl sub_40c8cc();
int __cdecl sub_40c96c();
int __cdecl sub_40d934();
__int64 __cdecl sub_40e327();
__int64 __cdecl sub_40e6d2();
int __cdecl sub_40e769();

// variables of the program, as they are when it starts: their name says where they are
#pragma pack(push, 1)
struct data_410020 { // next to each other, as in the program
  unsigned __int8 byte_410020[256];
  void *more_410120[5];
  unsigned __int8 more_410134[8];
  void *more_41013c[3];
  unsigned __int8 more_410148[24];
  void *more_410160[1];
  void *off_410164[2];
  void *off_41016c[2];
  unsigned __int8 more_410174[16];
  void *off_410184[3]; // its end is not proven
  void *off_410190[2];
  unsigned __int8 more_410198[20];
  unsigned __int8 byte_4101ac[36]; // its end is not proven
  unsigned __int8 byte_4101d0[200];
  int dword_410298[45];
  void *unnamed_41034c[1];
  unsigned __int8 byte_410350[96]; // its end is not proven
  unsigned __int8 byte_4103b0[88];
  unsigned __int8 byte_410408[88]; // its end is not proven
  unsigned __int8 byte_410460[72];
  unsigned __int8 byte_4104a8[88]; // its end is not proven
  unsigned __int8 byte_410500[96]; // its end is not proven
  unsigned __int8 byte_410560[72];
  unsigned __int8 byte_4105a8[88]; // its end is not proven
  unsigned __int8 byte_410600[112]; // its end is not proven
  unsigned __int8 byte_410670[80]; // its end is not proven
  unsigned __int8 byte_4106c0[112]; // its end is not proven
  unsigned __int8 byte_410730[112]; // its end is not proven
  unsigned __int8 byte_4107a0[76];
  unsigned __int8 byte_4107ec[68]; // its end is not proven
  unsigned __int8 byte_410830[16];
  void *more_410840[1];
  unsigned __int8 more_410844[180];
  unsigned __int8 byte_4108f8[104]; // its end is not proven
  unsigned __int8 byte_410960[16]; // its end is not proven
  void *more_410970[1];
  unsigned __int8 more_410974[476];
  unsigned __int8 byte_410b50[104];
  unsigned __int8 byte_410bb8[32];
  unsigned __int8 byte_410bd8[28];
  unsigned __int8 byte_410bf4[28]; // its end is not proven
  unsigned __int8 byte_410c10[8];
  unsigned __int8 byte_410c18[32];
  unsigned __int8 byte_410c38[52];
  unsigned __int8 byte_410c6c[48];
  unsigned __int8 byte_410c9c[8];
  unsigned __int8 byte_410ca4[88];
  unsigned __int8 byte_410cfc[740]; // its end is not proven
  void *more_410fe0[99];
  unsigned __int8 more_41116c[20];
};
extern struct data_410020 data_410020;
#define byte_410020 data_410020.byte_410020
#define off_410164 data_410020.off_410164
#define off_41016c data_410020.off_41016c
#define off_410184 data_410020.off_410184
#define off_410190 data_410020.off_410190
#define byte_4101ac data_410020.byte_4101ac
#define byte_4101d0 data_410020.byte_4101d0
#define dword_410298 data_410020.dword_410298
#define byte_410350 data_410020.byte_410350
#define byte_4103b0 data_410020.byte_4103b0
#define byte_410408 data_410020.byte_410408
#define byte_410460 data_410020.byte_410460
#define byte_4104a8 data_410020.byte_4104a8
#define byte_410500 data_410020.byte_410500
#define byte_410560 data_410020.byte_410560
#define byte_4105a8 data_410020.byte_4105a8
#define byte_410600 data_410020.byte_410600
#define byte_410670 data_410020.byte_410670
#define byte_4106c0 data_410020.byte_4106c0
#define byte_410730 data_410020.byte_410730
#define byte_4107a0 data_410020.byte_4107a0
#define byte_4107ec data_410020.byte_4107ec
#define byte_410830 data_410020.byte_410830
#define byte_4108f8 data_410020.byte_4108f8
#define byte_410960 data_410020.byte_410960
#define byte_410b50 data_410020.byte_410b50
#define byte_410bb8 data_410020.byte_410bb8
#define byte_410bd8 data_410020.byte_410bd8
#define byte_410bf4 data_410020.byte_410bf4
#define byte_410c10 data_410020.byte_410c10
#define byte_410c18 data_410020.byte_410c18
#define byte_410c38 data_410020.byte_410c38
#define byte_410c6c data_410020.byte_410c6c
#define byte_410c9c data_410020.byte_410c9c
#define byte_410ca4 data_410020.byte_410ca4
#define byte_410cfc data_410020.byte_410cfc
#define unk_41029c (*(void * (*)[45])((char *)&data_410020 + 636))
extern unsigned __int8 byte_4111fe[2];
struct data_411210 { // next to each other, as in the program
  unsigned __int8 byte_411210[12];
  unsigned __int8 byte_41121c[4]; // its end is not proven
};
extern struct data_411210 data_411210;
#define byte_411210 data_411210.byte_411210
#define byte_41121c data_411210.byte_41121c
struct data_41123c { // next to each other, as in the program
  unsigned __int8 byte_41123c[4]; // its end is not proven
  unsigned __int8 unnamed_411240[8];
  unsigned __int8 byte_411248[4];
  unsigned __int8 byte_41124c[4]; // its end is not proven
  unsigned __int8 byte_411250[8];
  unsigned __int8 byte_411258[4];
  unsigned __int8 byte_41125c[4]; // its end is not proven
  unsigned __int8 byte_411260[8];
  unsigned __int8 byte_411268[8]; // its end is not proven
  unsigned __int8 byte_411270[8];
  unsigned __int8 byte_411278[4];
  unsigned __int8 byte_41127c[4]; // its end is not proven
  unsigned __int8 byte_411280[16]; // its end is not proven
};
extern struct data_41123c data_41123c;
#define byte_41123c data_41123c.byte_41123c
#define byte_411248 data_41123c.byte_411248
#define byte_41124c data_41123c.byte_41124c
#define byte_411250 data_41123c.byte_411250
#define byte_411258 data_41123c.byte_411258
#define byte_41125c data_41123c.byte_41125c
#define byte_411260 data_41123c.byte_411260
#define byte_411268 data_41123c.byte_411268
#define byte_411270 data_41123c.byte_411270
#define byte_411278 data_41123c.byte_411278
#define byte_41127c data_41123c.byte_41127c
#define byte_411280 data_41123c.byte_411280
struct data_41173c { // next to each other, as in the program
  unsigned __int8 byte_41173c[12];
  unsigned __int8 byte_411748[12];
  unsigned __int8 byte_411754[12]; // its end is not proven
  unsigned __int8 byte_411760[16]; // its end is not proven
};
extern struct data_41173c data_41173c;
#define byte_41173c data_41173c.byte_41173c
#define byte_411748 data_41173c.byte_411748
#define byte_411754 data_41173c.byte_411754
#define byte_411760 data_41173c.byte_411760
struct data_411898 { // next to each other, as in the program
  unsigned __int8 byte_411898[8]; // its end is not proven
  unsigned __int8 byte_4118a0[8];
  unsigned __int8 byte_4118a8[8]; // its end is not proven
  unsigned __int8 byte_4118b0[8];
  unsigned __int8 byte_4118b8[8]; // its end is not proven
  unsigned __int8 byte_4118c0[8];
  unsigned __int8 byte_4118c8[8]; // its end is not proven
  unsigned __int8 byte_4118d0[16]; // its end is not proven
  unsigned __int8 byte_4118e0[16]; // its end is not proven
  unsigned __int8 byte_4118f0[16]; // its end is not proven
  unsigned __int8 byte_411900[20];
  unsigned __int8 byte_411914[20];
  unsigned __int8 byte_411928[16];
  unsigned __int8 byte_411938[20];
  unsigned __int8 byte_41194c[8];
  unsigned __int8 byte_411954[8];
  unsigned __int8 byte_41195c[8];
  unsigned __int8 byte_411964[8];
  unsigned __int8 byte_41196c[8];
  unsigned __int8 byte_411974[8];
  unsigned __int8 byte_41197c[8];
  unsigned __int8 byte_411984[8];
  unsigned __int8 byte_41198c[8];
  unsigned __int8 byte_411994[8];
  unsigned __int8 byte_41199c[8];
  unsigned __int8 byte_4119a4[8];
  unsigned __int8 byte_4119ac[16];
  unsigned __int8 byte_4119bc[20]; // its end is not proven
  unsigned __int8 byte_4119d0[12];
  unsigned __int8 byte_4119dc[12];
  unsigned __int8 byte_4119e8[12];
  unsigned __int8 byte_4119f4[12]; // its end is not proven
  unsigned __int8 byte_411a00[16]; // its end is not proven
  unsigned __int8 byte_411a10[20];
  unsigned __int8 byte_411a24[16];
  unsigned __int8 byte_411a34[20];
  unsigned __int8 byte_411a48[20];
  unsigned __int8 byte_411a5c[8];
  unsigned __int8 byte_411a64[8];
  unsigned __int8 byte_411a6c[20]; // its end is not proven
  unsigned __int8 byte_411a80[40];
  unsigned __int8 byte_411aa8[20];
  unsigned __int8 byte_411abc[20]; // its end is not proven
};
extern struct data_411898 data_411898;
#define byte_411898 data_411898.byte_411898
#define byte_4118a0 data_411898.byte_4118a0
#define byte_4118a8 data_411898.byte_4118a8
#define byte_4118b0 data_411898.byte_4118b0
#define byte_4118b8 data_411898.byte_4118b8
#define byte_4118c0 data_411898.byte_4118c0
#define byte_4118c8 data_411898.byte_4118c8
#define byte_4118d0 data_411898.byte_4118d0
#define byte_4118e0 data_411898.byte_4118e0
#define byte_4118f0 data_411898.byte_4118f0
#define byte_411900 data_411898.byte_411900
#define byte_411914 data_411898.byte_411914
#define byte_411928 data_411898.byte_411928
#define byte_411938 data_411898.byte_411938
#define byte_41194c data_411898.byte_41194c
#define byte_411954 data_411898.byte_411954
#define byte_41195c data_411898.byte_41195c
#define byte_411964 data_411898.byte_411964
#define byte_41196c data_411898.byte_41196c
#define byte_411974 data_411898.byte_411974
#define byte_41197c data_411898.byte_41197c
#define byte_411984 data_411898.byte_411984
#define byte_41198c data_411898.byte_41198c
#define byte_411994 data_411898.byte_411994
#define byte_41199c data_411898.byte_41199c
#define byte_4119a4 data_411898.byte_4119a4
#define byte_4119ac data_411898.byte_4119ac
#define byte_4119bc data_411898.byte_4119bc
#define byte_4119d0 data_411898.byte_4119d0
#define byte_4119dc data_411898.byte_4119dc
#define byte_4119e8 data_411898.byte_4119e8
#define byte_4119f4 data_411898.byte_4119f4
#define byte_411a00 data_411898.byte_411a00
#define byte_411a10 data_411898.byte_411a10
#define byte_411a24 data_411898.byte_411a24
#define byte_411a34 data_411898.byte_411a34
#define byte_411a48 data_411898.byte_411a48
#define byte_411a5c data_411898.byte_411a5c
#define byte_411a64 data_411898.byte_411a64
#define byte_411a6c data_411898.byte_411a6c
#define byte_411a80 data_411898.byte_411a80
#define byte_411aa8 data_411898.byte_411aa8
#define byte_411abc data_411898.byte_411abc
struct data_411da0 { // next to each other, as in the program
  unsigned __int8 byte_411da0[514];
  unsigned __int8 byte_411fa2[1302];
  int dword_4124b8[456];
  void *off_412bd8[1]; // its end is not proven
  int dword_412bdc[455];
  unsigned __int8 byte_4132f8[8]; // its end is not proven
  unsigned __int8 byte_413300[8];
  unsigned __int8 byte_413308[8]; // its end is not proven
  unsigned __int8 byte_413310[16]; // its end is not proven
  unsigned __int8 byte_413320[8];
  unsigned __int8 byte_413328[8]; // its end is not proven
  unsigned __int8 byte_413330[8];
  unsigned __int8 byte_413338[8]; // its end is not proven
  unsigned __int8 byte_413340[8];
  unsigned __int8 byte_413348[8]; // its end is not proven
  unsigned __int8 byte_413350[8];
  unsigned __int8 byte_413358[8]; // its end is not proven
  unsigned __int8 byte_413360[8];
  unsigned __int8 byte_413368[8]; // its end is not proven
  unsigned __int8 byte_413370[8];
  unsigned __int8 byte_413378[8]; // its end is not proven
  unsigned __int8 byte_413380[8];
  unsigned __int8 byte_413388[8]; // its end is not proven
  unsigned __int8 byte_413390[8];
  unsigned __int8 byte_413398[8]; // its end is not proven
  unsigned __int8 byte_4133a0[8];
  unsigned __int8 byte_4133a8[8]; // its end is not proven
  unsigned __int8 byte_4133b0[8];
  unsigned __int8 byte_4133b8[8]; // its end is not proven
  unsigned __int8 byte_4133c0[8];
  unsigned __int8 byte_4133c8[8]; // its end is not proven
  unsigned __int8 byte_4133d0[8];
  unsigned __int8 byte_4133d8[8]; // its end is not proven
  unsigned __int8 byte_4133e0[8];
  unsigned __int8 byte_4133e8[8]; // its end is not proven
  unsigned __int8 byte_4133f0[8];
  unsigned __int8 byte_4133f8[8]; // its end is not proven
  unsigned __int8 byte_413400[8];
  unsigned __int8 byte_413408[8]; // its end is not proven
  unsigned __int8 byte_413410[8];
  unsigned __int8 byte_413418[8]; // its end is not proven
  unsigned __int8 byte_413420[8];
  unsigned __int8 byte_413428[8]; // its end is not proven
  unsigned __int8 byte_413430[8];
  unsigned __int8 byte_413438[8]; // its end is not proven
  unsigned __int8 byte_413440[8];
  unsigned __int8 byte_413448[8]; // its end is not proven
  unsigned __int8 byte_413450[8];
  unsigned __int8 byte_413458[8]; // its end is not proven
  unsigned __int8 byte_413460[8];
  unsigned __int8 byte_413468[8]; // its end is not proven
  unsigned __int8 byte_413470[8];
  unsigned __int8 byte_413478[8]; // its end is not proven
  unsigned __int8 byte_413480[8];
  unsigned __int8 byte_413488[8]; // its end is not proven
  unsigned __int8 byte_413490[8];
  unsigned __int8 byte_413498[8]; // its end is not proven
  unsigned __int8 byte_4134a0[8];
  unsigned __int8 byte_4134a8[8]; // its end is not proven
  unsigned __int8 byte_4134b0[8];
  unsigned __int8 byte_4134b8[8]; // its end is not proven
  unsigned __int8 byte_4134c0[8];
  unsigned __int8 byte_4134c8[8]; // its end is not proven
  unsigned __int8 byte_4134d0[8];
  unsigned __int8 byte_4134d8[8]; // its end is not proven
  unsigned __int8 byte_4134e0[8];
  unsigned __int8 byte_4134e8[8]; // its end is not proven
  unsigned __int8 byte_4134f0[8];
  unsigned __int8 byte_4134f8[8]; // its end is not proven
  unsigned __int8 byte_413500[8];
  unsigned __int8 byte_413508[4];
  unsigned __int8 byte_41350c[12];
  unsigned __int8 byte_413518[12];
  unsigned __int8 byte_413524[12]; // its end is not proven
  unsigned __int8 byte_413530[12];
  unsigned __int8 byte_41353c[12];
  unsigned __int8 byte_413548[12];
  unsigned __int8 byte_413554[12]; // its end is not proven
  unsigned __int8 byte_413560[12];
  unsigned __int8 byte_41356c[12];
  unsigned __int8 byte_413578[12];
  unsigned __int8 byte_413584[12]; // its end is not proven
  unsigned __int8 byte_413590[12];
  unsigned __int8 byte_41359c[12];
  unsigned __int8 byte_4135a8[12];
  unsigned __int8 byte_4135b4[12]; // its end is not proven
  unsigned __int8 byte_4135c0[12];
  unsigned __int8 byte_4135cc[12];
  unsigned __int8 byte_4135d8[12];
  unsigned __int8 byte_4135e4[12]; // its end is not proven
  unsigned __int8 byte_4135f0[12];
  unsigned __int8 byte_4135fc[12];
  unsigned __int8 byte_413608[12];
  unsigned __int8 byte_413614[12]; // its end is not proven
  unsigned __int8 byte_413620[12];
  unsigned __int8 byte_41362c[12];
  unsigned __int8 byte_413638[12];
  unsigned __int8 byte_413644[12]; // its end is not proven
  unsigned __int8 byte_413650[12];
  unsigned __int8 byte_41365c[12];
  unsigned __int8 byte_413668[12];
  unsigned __int8 byte_413674[12]; // its end is not proven
  unsigned __int8 byte_413680[12];
  unsigned __int8 byte_41368c[12];
  unsigned __int8 byte_413698[12];
  unsigned __int8 byte_4136a4[12]; // its end is not proven
  unsigned __int8 byte_4136b0[12];
  unsigned __int8 byte_4136bc[24];
  unsigned __int8 byte_4136d4[12]; // its end is not proven
  unsigned __int8 byte_4136e0[12];
  unsigned __int8 byte_4136ec[12];
  unsigned __int8 byte_4136f8[12];
  unsigned __int8 byte_413704[12]; // its end is not proven
  unsigned __int8 byte_413710[12];
  unsigned __int8 byte_41371c[12];
  unsigned __int8 byte_413728[12];
  unsigned __int8 byte_413734[12]; // its end is not proven
  unsigned __int8 byte_413740[12];
  unsigned __int8 byte_41374c[12];
  unsigned __int8 byte_413758[12];
  unsigned __int8 byte_413764[12]; // its end is not proven
  unsigned __int8 byte_413770[12];
  unsigned __int8 byte_41377c[12];
  unsigned __int8 byte_413788[24]; // its end is not proven
  unsigned __int8 byte_4137a0[12];
  unsigned __int8 byte_4137ac[12];
  unsigned __int8 byte_4137b8[12];
  unsigned __int8 byte_4137c4[12]; // its end is not proven
  unsigned __int8 byte_4137d0[12];
  unsigned __int8 byte_4137dc[12];
  unsigned __int8 byte_4137e8[12];
  unsigned __int8 byte_4137f4[12]; // its end is not proven
  unsigned __int8 byte_413800[12];
  unsigned __int8 byte_41380c[12];
  unsigned __int8 byte_413818[12];
  unsigned __int8 byte_413824[12]; // its end is not proven
  unsigned __int8 byte_413830[12];
  unsigned __int8 byte_41383c[16];
  unsigned __int8 byte_41384c[16];
  unsigned __int8 byte_41385c[16];
  unsigned __int8 byte_41386c[16];
  unsigned __int8 byte_41387c[12];
  unsigned __int8 byte_413888[12];
  unsigned __int8 byte_413894[12]; // its end is not proven
  unsigned __int8 byte_4138a0[12];
  unsigned __int8 byte_4138ac[12];
  unsigned __int8 byte_4138b8[12];
  unsigned __int8 byte_4138c4[12]; // its end is not proven
  unsigned __int8 byte_4138d0[12];
  unsigned __int8 byte_4138dc[12];
  unsigned __int8 byte_4138e8[12];
  unsigned __int8 byte_4138f4[12]; // its end is not proven
  unsigned __int8 byte_413900[24];
  unsigned __int8 byte_413918[12];
  unsigned __int8 byte_413924[24];
  unsigned __int8 byte_41393c[12];
  unsigned __int8 byte_413948[12];
  unsigned __int8 byte_413954[24];
  unsigned __int8 byte_41396c[16];
  unsigned __int8 byte_41397c[12];
  unsigned __int8 byte_413988[12];
  unsigned __int8 byte_413994[12]; // its end is not proven
  unsigned __int8 byte_4139a0[12];
  unsigned __int8 byte_4139ac[12];
  unsigned __int8 byte_4139b8[12];
  unsigned __int8 byte_4139c4[24];
  unsigned __int8 byte_4139dc[12];
  unsigned __int8 byte_4139e8[16];
  unsigned __int8 byte_4139f8[12];
  unsigned __int8 byte_413a04[12]; // its end is not proven
  unsigned __int8 byte_413a10[12];
  unsigned __int8 byte_413a1c[12];
  unsigned __int8 byte_413a28[12];
  unsigned __int8 byte_413a34[12]; // its end is not proven
  unsigned __int8 byte_413a40[12];
  unsigned __int8 byte_413a4c[16];
  unsigned __int8 byte_413a5c[12];
  unsigned __int8 byte_413a68[12];
  unsigned __int8 byte_413a74[12]; // its end is not proven
  unsigned __int8 byte_413a80[12];
  unsigned __int8 byte_413a8c[12];
  unsigned __int8 byte_413a98[12];
  unsigned __int8 byte_413aa4[24];
  unsigned __int8 byte_413abc[16];
  unsigned __int8 byte_413acc[12];
  unsigned __int8 byte_413ad8[12];
  unsigned __int8 byte_413ae4[12]; // its end is not proven
  unsigned __int8 byte_413af0[12];
  unsigned __int8 byte_413afc[24];
  unsigned __int8 byte_413b14[16];
  unsigned __int8 byte_413b24[12]; // its end is not proven
  unsigned __int8 byte_413b30[12];
  unsigned __int8 byte_413b3c[12];
  unsigned __int8 byte_413b48[24]; // its end is not proven
  unsigned __int8 byte_413b60[16]; // its end is not proven
  unsigned __int8 byte_413b70[12];
  unsigned __int8 byte_413b7c[12];
  unsigned __int8 byte_413b88[12];
  unsigned __int8 byte_413b94[16];
  unsigned __int8 byte_413ba4[12]; // its end is not proven
  unsigned __int8 byte_413bb0[12];
  unsigned __int8 byte_413bbc[12];
  unsigned __int8 byte_413bc8[16];
  unsigned __int8 byte_413bd8[12];
  unsigned __int8 byte_413be4[12]; // its end is not proven
  unsigned __int8 byte_413bf0[12];
  unsigned __int8 byte_413bfc[12];
  unsigned __int8 byte_413c08[12];
  unsigned __int8 byte_413c14[12]; // its end is not proven
  unsigned __int8 byte_413c20[12];
  unsigned __int8 byte_413c2c[12];
  unsigned __int8 byte_413c38[12];
  unsigned __int8 byte_413c44[12]; // its end is not proven
  unsigned __int8 byte_413c50[12];
  unsigned __int8 byte_413c5c[12];
  unsigned __int8 byte_413c68[12];
  unsigned __int8 byte_413c74[12]; // its end is not proven
  unsigned __int8 byte_413c80[12];
  unsigned __int8 byte_413c8c[12];
  unsigned __int8 byte_413c98[12];
  unsigned __int8 byte_413ca4[12]; // its end is not proven
  unsigned __int8 byte_413cb0[12];
  unsigned __int8 byte_413cbc[12];
  unsigned __int8 byte_413cc8[12];
  unsigned __int8 byte_413cd4[12]; // its end is not proven
  unsigned __int8 byte_413ce0[16]; // its end is not proven
  unsigned __int8 byte_413cf0[8];
  unsigned __int8 byte_413cf8[12];
  unsigned __int8 byte_413d04[12]; // its end is not proven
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
  unsigned __int8 byte_413dc4[24];
  unsigned __int8 byte_413ddc[24];
  unsigned __int8 byte_413df4[12]; // its end is not proven
  unsigned __int8 byte_413e00[12];
  unsigned __int8 byte_413e0c[12];
  unsigned __int8 byte_413e18[24]; // its end is not proven
  unsigned __int8 byte_413e30[12];
  unsigned __int8 byte_413e3c[12];
  unsigned __int8 byte_413e48[12];
  unsigned __int8 byte_413e54[12]; // its end is not proven
  unsigned __int8 byte_413e60[12];
  unsigned __int8 byte_413e6c[12];
  unsigned __int8 byte_413e78[12];
  unsigned __int8 byte_413e84[12]; // its end is not proven
  unsigned __int8 byte_413e90[12];
  unsigned __int8 byte_413e9c[16];
  unsigned __int8 byte_413eac[12];
  unsigned __int8 byte_413eb8[12];
  unsigned __int8 byte_413ec4[12]; // its end is not proven
  unsigned __int8 byte_413ed0[12];
  unsigned __int8 byte_413edc[12];
  unsigned __int8 byte_413ee8[12];
  unsigned __int8 byte_413ef4[12]; // its end is not proven
  unsigned __int8 byte_413f00[12];
  unsigned __int8 byte_413f0c[12];
  unsigned __int8 byte_413f18[12];
  unsigned __int8 byte_413f24[12]; // its end is not proven
  unsigned __int8 byte_413f30[12];
  unsigned __int8 byte_413f3c[12];
  unsigned __int8 byte_413f48[12];
  unsigned __int8 byte_413f54[12]; // its end is not proven
  unsigned __int8 byte_413f60[12];
  unsigned __int8 byte_413f6c[12];
  unsigned __int8 byte_413f78[12];
  unsigned __int8 byte_413f84[12]; // its end is not proven
  unsigned __int8 byte_413f90[12];
  unsigned __int8 byte_413f9c[12];
  unsigned __int8 byte_413fa8[12];
  unsigned __int8 byte_413fb4[12]; // its end is not proven
  unsigned __int8 byte_413fc0[12];
  unsigned __int8 byte_413fcc[12];
  unsigned __int8 byte_413fd8[12];
  unsigned __int8 byte_413fe4[12]; // its end is not proven
  unsigned __int8 byte_413ff0[12];
  unsigned __int8 byte_413ffc[12];
  unsigned __int8 byte_414008[12];
  unsigned __int8 byte_414014[12]; // its end is not proven
  unsigned __int8 byte_414020[12];
  unsigned __int8 byte_41402c[12];
  unsigned __int8 byte_414038[12];
  unsigned __int8 byte_414044[12]; // its end is not proven
  unsigned __int8 byte_414050[12];
  unsigned __int8 byte_41405c[12];
  unsigned __int8 byte_414068[12];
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
  unsigned __int8 byte_4140f8[12];
  unsigned __int8 byte_414104[12]; // its end is not proven
  unsigned __int8 byte_414110[12];
  unsigned __int8 byte_41411c[12];
  unsigned __int8 byte_414128[12];
  unsigned __int8 byte_414134[12]; // its end is not proven
  unsigned __int8 byte_414140[12];
  unsigned __int8 byte_41414c[12];
  unsigned __int8 byte_414158[12];
  unsigned __int8 byte_414164[12]; // its end is not proven
  unsigned __int8 byte_414170[12];
  unsigned __int8 byte_41417c[16];
  unsigned __int8 byte_41418c[12];
  unsigned __int8 byte_414198[12];
  unsigned __int8 byte_4141a4[12]; // its end is not proven
  unsigned __int8 byte_4141b0[12];
  unsigned __int8 byte_4141bc[12];
  unsigned __int8 byte_4141c8[12];
  unsigned __int8 byte_4141d4[12]; // its end is not proven
  unsigned __int8 byte_4141e0[12];
  unsigned __int8 byte_4141ec[12];
  unsigned __int8 byte_4141f8[12];
  unsigned __int8 byte_414204[12]; // its end is not proven
  unsigned __int8 byte_414210[12];
  unsigned __int8 byte_41421c[12];
  unsigned __int8 byte_414228[12];
  unsigned __int8 byte_414234[12]; // its end is not proven
  unsigned __int8 byte_414240[12];
  unsigned __int8 byte_41424c[12];
  unsigned __int8 byte_414258[12];
  unsigned __int8 byte_414264[12]; // its end is not proven
  unsigned __int8 byte_414270[12];
  unsigned __int8 byte_41427c[12];
  unsigned __int8 byte_414288[16];
  unsigned __int8 byte_414298[16];
  unsigned __int8 byte_4142a8[16];
  unsigned __int8 byte_4142b8[12];
  unsigned __int8 byte_4142c4[12]; // its end is not proven
  unsigned __int8 byte_4142d0[12];
  unsigned __int8 byte_4142dc[12];
  unsigned __int8 byte_4142e8[12];
  unsigned __int8 byte_4142f4[12]; // its end is not proven
  unsigned __int8 byte_414300[12];
  unsigned __int8 byte_41430c[12];
  unsigned __int8 byte_414318[16];
  unsigned __int8 byte_414328[16];
  unsigned __int8 byte_414338[16];
  unsigned __int8 byte_414348[16];
  unsigned __int8 byte_414358[16];
  unsigned __int8 byte_414368[16];
  unsigned __int8 byte_414378[12];
  unsigned __int8 byte_414384[24];
  unsigned __int8 byte_41439c[24];
  unsigned __int8 byte_4143b4[24];
  unsigned __int8 byte_4143cc[24];
  unsigned __int8 byte_4143e4[12]; // its end is not proven
  unsigned __int8 byte_4143f0[12];
  unsigned __int8 byte_4143fc[12];
  unsigned __int8 byte_414408[16];
  unsigned __int8 byte_414418[12];
  unsigned __int8 byte_414424[12]; // its end is not proven
  unsigned __int8 byte_414430[12];
  unsigned __int8 byte_41443c[12];
  unsigned __int8 byte_414448[12];
  unsigned __int8 byte_414454[12]; // its end is not proven
  unsigned __int8 byte_414460[12];
  unsigned __int8 byte_41446c[12];
  unsigned __int8 byte_414478[24]; // its end is not proven
  unsigned __int8 byte_414490[24];
  unsigned __int8 byte_4144a8[12];
  unsigned __int8 byte_4144b4[12]; // its end is not proven
  unsigned __int8 byte_4144c0[16]; // its end is not proven
  unsigned __int8 byte_4144d0[16]; // its end is not proven
  unsigned __int8 byte_4144e0[12];
  unsigned __int8 byte_4144ec[12];
  unsigned __int8 byte_4144f8[12];
  unsigned __int8 byte_414504[12]; // its end is not proven
  unsigned __int8 byte_414510[12];
  unsigned __int8 byte_41451c[20]; // its end is not proven
  unsigned __int8 byte_414530[68];
  unsigned __int8 byte_414574[28]; // its end is not proven
  unsigned __int8 byte_414590[136];
  unsigned __int8 byte_414618[100]; // its end is not proven
  void *more_41467c[1];
  void *off_414680[2]; // its end is not proven
  unsigned __int8 more_414688[40];
  void *more_4146b0[4];
  unsigned __int8 more_4146c0[76];
  void *more_41470c[2];
  unsigned __int8 more_414714[16];
  void *more_414724[2];
  unsigned __int8 more_41472c[12];
  void *more_414738[2];
  unsigned __int8 more_414740[4];
  void *more_414744[1];
  unsigned __int8 more_414748[20];
  void *more_41475c[1];
  void *off_414760[1];
  unsigned __int8 more_414764[20];
  void *more_414778[1];
  unsigned __int8 byte_41477c[12];
  void *more_414788[1];
  void *off_41478c[1];
  unsigned __int8 more_414790[4];
  unsigned __int8 byte_414794[12];
  void *more_4147a0[2];
  unsigned __int8 byte_4147a8[12];
  void *more_4147b4[1];
  void *off_4147b8[2];
  unsigned __int8 more_4147c0[4];
  void *off_4147c4[1]; // its end is not proven
  unsigned __int8 more_4147c8[20];
  void *more_4147dc[1];
  unsigned __int8 byte_4147e0[12]; // its end is not proven
  void *more_4147ec[2];
  unsigned __int8 more_4147f4[12];
  void *more_414800[2];
  unsigned __int8 more_414808[12];
  void *more_414814[2];
  unsigned __int8 more_41481c[4];
  void *off_414820[1]; // its end is not proven
  unsigned __int8 more_414824[20];
  void *more_414838[1];
  unsigned __int8 more_41483c[12];
  void *more_414848[2];
  unsigned __int8 byte_414850[12]; // its end is not proven
  void *more_41485c[1];
  void *off_414860[2]; // its end is not proven
  unsigned __int8 more_414868[4];
  void *more_41486c[1];
  unsigned __int8 more_414870[20];
  void *more_414884[1];
  unsigned __int8 more_414888[8];
  unsigned __int8 byte_414890[40];
  unsigned __int8 byte_4148b8[24]; // its end is not proven
  void *more_4148d0[1];
  unsigned __int8 more_4148d4[28];
  void *more_4148f0[1];
  unsigned __int8 more_4148f4[8];
  void *more_4148fc[1];
  unsigned __int8 more_414900[4];
  void *more_414904[1];
  unsigned __int8 more_414908[48];
  void *more_414938[1];
  unsigned __int8 more_41493c[4];
  void *more_414940[1];
  unsigned __int8 more_414944[4];
  void *more_414948[1];
  unsigned __int8 more_41494c[8];
  void *more_414954[1];
  unsigned __int8 more_414958[24];
  unsigned __int8 byte_414970[4];
  void *more_414974[1];
  unsigned __int8 byte_414978[4]; // its end is not proven
  void *more_41497c[1];
  unsigned __int8 more_414980[4];
  void *more_414984[1];
  unsigned __int8 more_414988[4];
  void *more_41498c[2];
  unsigned __int8 more_414994[4];
  void *more_414998[1];
  unsigned __int8 more_41499c[16];
  void *more_4149ac[1];
  unsigned __int8 byte_4149b0[4]; // its end is not proven
  void *more_4149b4[1];
  unsigned __int8 more_4149b8[16];
  void *more_4149c8[1];
  unsigned __int8 more_4149cc[28];
  void *more_4149e8[1];
  unsigned __int8 more_4149ec[24];
  void *more_414a04[2];
  unsigned __int8 more_414a0c[28];
  void *more_414a28[1];
  unsigned __int8 more_414a2c[28];
  void *more_414a48[1];
  unsigned __int8 more_414a4c[8];
  void *more_414a54[1];
  unsigned __int8 more_414a58[24];
  void *more_414a70[1];
  unsigned __int8 more_414a74[8];
  void *more_414a7c[1];
  unsigned __int8 more_414a80[24];
  void *more_414a98[1];
  unsigned __int8 more_414a9c[28];
  void *more_414ab8[1];
  unsigned __int8 more_414abc[28];
  void *more_414ad8[1];
  unsigned __int8 more_414adc[28];
  void *more_414af8[1];
  unsigned __int8 more_414afc[28];
  void *more_414b18[1];
  unsigned __int8 more_414b1c[8];
  void *more_414b24[1];
  unsigned __int8 more_414b28[24];
  void *more_414b40[1];
  unsigned __int8 more_414b44[28];
  void *more_414b60[1];
  unsigned __int8 more_414b64[28];
  void *more_414b80[1];
  unsigned __int8 more_414b84[24];
  void *more_414b9c[2];
  unsigned __int8 more_414ba4[28];
  void *more_414bc0[1];
  unsigned __int8 more_414bc4[24];
  void *more_414bdc[2];
  unsigned __int8 more_414be4[24];
  void *more_414bfc[2];
  unsigned __int8 more_414c04[28];
  void *more_414c20[1];
  unsigned __int8 more_414c24[28];
  void *more_414c40[1];
  unsigned __int8 more_414c44[28];
  void *more_414c60[1];
  unsigned __int8 more_414c64[28];
  void *more_414c80[1];
  unsigned __int8 more_414c84[28];
  void *more_414ca0[1];
  unsigned __int8 more_414ca4[28];
  void *more_414cc0[1];
  unsigned __int8 more_414cc4[28];
  void *more_414ce0[1];
  unsigned __int8 more_414ce4[28];
  void *more_414d00[1];
  unsigned __int8 more_414d04[24];
  void *more_414d1c[2];
  unsigned __int8 more_414d24[12];
  void *more_414d30[1];
  unsigned __int8 more_414d34[4];
  void *more_414d38[1];
  unsigned __int8 more_414d3c[20];
  unsigned __int8 byte_414d50[4]; // its end is not proven
  void *more_414d54[1];
  unsigned __int8 more_414d58[24];
  void *more_414d70[1];
  unsigned __int8 more_414d74[4];
  void *more_414d78[2];
  unsigned __int8 more_414d80[24];
  void *more_414d98[1];
  unsigned __int8 more_414d9c[4];
  void *more_414da0[2];
  unsigned __int8 more_414da8[20];
  void *more_414dbc[2];
  unsigned __int8 more_414dc4[24];
  void *more_414ddc[2];
  unsigned __int8 more_414de4[12];
  void *more_414df0[1];
  unsigned __int8 more_414df4[32];
  void *more_414e14[1];
  unsigned __int8 more_414e18[8];
  void *more_414e20[1];
  unsigned __int8 more_414e24[4];
  void *more_414e28[1];
  unsigned __int8 more_414e2c[40];
  void *more_414e54[2];
  unsigned __int8 more_414e5c[4];
  void *more_414e60[1];
  unsigned __int8 more_414e64[4];
  void *more_414e68[1];
  unsigned __int8 more_414e6c[4];
  void *more_414e70[2];
  unsigned __int8 more_414e78[4];
  void *more_414e7c[1];
  unsigned __int8 more_414e80[16];
  void *more_414e90[1];
  unsigned __int8 more_414e94[1900];
};
extern struct data_411da0 data_411da0;
#define byte_411da0 data_411da0.byte_411da0
#define byte_411fa2 data_411da0.byte_411fa2
#define dword_4124b8 data_411da0.dword_4124b8
#define off_412bd8 data_411da0.off_412bd8
#define dword_412bdc data_411da0.dword_412bdc
#define byte_4132f8 data_411da0.byte_4132f8
#define byte_413300 data_411da0.byte_413300
#define byte_413308 data_411da0.byte_413308
#define byte_413310 data_411da0.byte_413310
#define byte_413320 data_411da0.byte_413320
#define byte_413328 data_411da0.byte_413328
#define byte_413330 data_411da0.byte_413330
#define byte_413338 data_411da0.byte_413338
#define byte_413340 data_411da0.byte_413340
#define byte_413348 data_411da0.byte_413348
#define byte_413350 data_411da0.byte_413350
#define byte_413358 data_411da0.byte_413358
#define byte_413360 data_411da0.byte_413360
#define byte_413368 data_411da0.byte_413368
#define byte_413370 data_411da0.byte_413370
#define byte_413378 data_411da0.byte_413378
#define byte_413380 data_411da0.byte_413380
#define byte_413388 data_411da0.byte_413388
#define byte_413390 data_411da0.byte_413390
#define byte_413398 data_411da0.byte_413398
#define byte_4133a0 data_411da0.byte_4133a0
#define byte_4133a8 data_411da0.byte_4133a8
#define byte_4133b0 data_411da0.byte_4133b0
#define byte_4133b8 data_411da0.byte_4133b8
#define byte_4133c0 data_411da0.byte_4133c0
#define byte_4133c8 data_411da0.byte_4133c8
#define byte_4133d0 data_411da0.byte_4133d0
#define byte_4133d8 data_411da0.byte_4133d8
#define byte_4133e0 data_411da0.byte_4133e0
#define byte_4133e8 data_411da0.byte_4133e8
#define byte_4133f0 data_411da0.byte_4133f0
#define byte_4133f8 data_411da0.byte_4133f8
#define byte_413400 data_411da0.byte_413400
#define byte_413408 data_411da0.byte_413408
#define byte_413410 data_411da0.byte_413410
#define byte_413418 data_411da0.byte_413418
#define byte_413420 data_411da0.byte_413420
#define byte_413428 data_411da0.byte_413428
#define byte_413430 data_411da0.byte_413430
#define byte_413438 data_411da0.byte_413438
#define byte_413440 data_411da0.byte_413440
#define byte_413448 data_411da0.byte_413448
#define byte_413450 data_411da0.byte_413450
#define byte_413458 data_411da0.byte_413458
#define byte_413460 data_411da0.byte_413460
#define byte_413468 data_411da0.byte_413468
#define byte_413470 data_411da0.byte_413470
#define byte_413478 data_411da0.byte_413478
#define byte_413480 data_411da0.byte_413480
#define byte_413488 data_411da0.byte_413488
#define byte_413490 data_411da0.byte_413490
#define byte_413498 data_411da0.byte_413498
#define byte_4134a0 data_411da0.byte_4134a0
#define byte_4134a8 data_411da0.byte_4134a8
#define byte_4134b0 data_411da0.byte_4134b0
#define byte_4134b8 data_411da0.byte_4134b8
#define byte_4134c0 data_411da0.byte_4134c0
#define byte_4134c8 data_411da0.byte_4134c8
#define byte_4134d0 data_411da0.byte_4134d0
#define byte_4134d8 data_411da0.byte_4134d8
#define byte_4134e0 data_411da0.byte_4134e0
#define byte_4134e8 data_411da0.byte_4134e8
#define byte_4134f0 data_411da0.byte_4134f0
#define byte_4134f8 data_411da0.byte_4134f8
#define byte_413500 data_411da0.byte_413500
#define byte_413508 data_411da0.byte_413508
#define byte_41350c data_411da0.byte_41350c
#define byte_413518 data_411da0.byte_413518
#define byte_413524 data_411da0.byte_413524
#define byte_413530 data_411da0.byte_413530
#define byte_41353c data_411da0.byte_41353c
#define byte_413548 data_411da0.byte_413548
#define byte_413554 data_411da0.byte_413554
#define byte_413560 data_411da0.byte_413560
#define byte_41356c data_411da0.byte_41356c
#define byte_413578 data_411da0.byte_413578
#define byte_413584 data_411da0.byte_413584
#define byte_413590 data_411da0.byte_413590
#define byte_41359c data_411da0.byte_41359c
#define byte_4135a8 data_411da0.byte_4135a8
#define byte_4135b4 data_411da0.byte_4135b4
#define byte_4135c0 data_411da0.byte_4135c0
#define byte_4135cc data_411da0.byte_4135cc
#define byte_4135d8 data_411da0.byte_4135d8
#define byte_4135e4 data_411da0.byte_4135e4
#define byte_4135f0 data_411da0.byte_4135f0
#define byte_4135fc data_411da0.byte_4135fc
#define byte_413608 data_411da0.byte_413608
#define byte_413614 data_411da0.byte_413614
#define byte_413620 data_411da0.byte_413620
#define byte_41362c data_411da0.byte_41362c
#define byte_413638 data_411da0.byte_413638
#define byte_413644 data_411da0.byte_413644
#define byte_413650 data_411da0.byte_413650
#define byte_41365c data_411da0.byte_41365c
#define byte_413668 data_411da0.byte_413668
#define byte_413674 data_411da0.byte_413674
#define byte_413680 data_411da0.byte_413680
#define byte_41368c data_411da0.byte_41368c
#define byte_413698 data_411da0.byte_413698
#define byte_4136a4 data_411da0.byte_4136a4
#define byte_4136b0 data_411da0.byte_4136b0
#define byte_4136bc data_411da0.byte_4136bc
#define byte_4136d4 data_411da0.byte_4136d4
#define byte_4136e0 data_411da0.byte_4136e0
#define byte_4136ec data_411da0.byte_4136ec
#define byte_4136f8 data_411da0.byte_4136f8
#define byte_413704 data_411da0.byte_413704
#define byte_413710 data_411da0.byte_413710
#define byte_41371c data_411da0.byte_41371c
#define byte_413728 data_411da0.byte_413728
#define byte_413734 data_411da0.byte_413734
#define byte_413740 data_411da0.byte_413740
#define byte_41374c data_411da0.byte_41374c
#define byte_413758 data_411da0.byte_413758
#define byte_413764 data_411da0.byte_413764
#define byte_413770 data_411da0.byte_413770
#define byte_41377c data_411da0.byte_41377c
#define byte_413788 data_411da0.byte_413788
#define byte_4137a0 data_411da0.byte_4137a0
#define byte_4137ac data_411da0.byte_4137ac
#define byte_4137b8 data_411da0.byte_4137b8
#define byte_4137c4 data_411da0.byte_4137c4
#define byte_4137d0 data_411da0.byte_4137d0
#define byte_4137dc data_411da0.byte_4137dc
#define byte_4137e8 data_411da0.byte_4137e8
#define byte_4137f4 data_411da0.byte_4137f4
#define byte_413800 data_411da0.byte_413800
#define byte_41380c data_411da0.byte_41380c
#define byte_413818 data_411da0.byte_413818
#define byte_413824 data_411da0.byte_413824
#define byte_413830 data_411da0.byte_413830
#define byte_41383c data_411da0.byte_41383c
#define byte_41384c data_411da0.byte_41384c
#define byte_41385c data_411da0.byte_41385c
#define byte_41386c data_411da0.byte_41386c
#define byte_41387c data_411da0.byte_41387c
#define byte_413888 data_411da0.byte_413888
#define byte_413894 data_411da0.byte_413894
#define byte_4138a0 data_411da0.byte_4138a0
#define byte_4138ac data_411da0.byte_4138ac
#define byte_4138b8 data_411da0.byte_4138b8
#define byte_4138c4 data_411da0.byte_4138c4
#define byte_4138d0 data_411da0.byte_4138d0
#define byte_4138dc data_411da0.byte_4138dc
#define byte_4138e8 data_411da0.byte_4138e8
#define byte_4138f4 data_411da0.byte_4138f4
#define byte_413900 data_411da0.byte_413900
#define byte_413918 data_411da0.byte_413918
#define byte_413924 data_411da0.byte_413924
#define byte_41393c data_411da0.byte_41393c
#define byte_413948 data_411da0.byte_413948
#define byte_413954 data_411da0.byte_413954
#define byte_41396c data_411da0.byte_41396c
#define byte_41397c data_411da0.byte_41397c
#define byte_413988 data_411da0.byte_413988
#define byte_413994 data_411da0.byte_413994
#define byte_4139a0 data_411da0.byte_4139a0
#define byte_4139ac data_411da0.byte_4139ac
#define byte_4139b8 data_411da0.byte_4139b8
#define byte_4139c4 data_411da0.byte_4139c4
#define byte_4139dc data_411da0.byte_4139dc
#define byte_4139e8 data_411da0.byte_4139e8
#define byte_4139f8 data_411da0.byte_4139f8
#define byte_413a04 data_411da0.byte_413a04
#define byte_413a10 data_411da0.byte_413a10
#define byte_413a1c data_411da0.byte_413a1c
#define byte_413a28 data_411da0.byte_413a28
#define byte_413a34 data_411da0.byte_413a34
#define byte_413a40 data_411da0.byte_413a40
#define byte_413a4c data_411da0.byte_413a4c
#define byte_413a5c data_411da0.byte_413a5c
#define byte_413a68 data_411da0.byte_413a68
#define byte_413a74 data_411da0.byte_413a74
#define byte_413a80 data_411da0.byte_413a80
#define byte_413a8c data_411da0.byte_413a8c
#define byte_413a98 data_411da0.byte_413a98
#define byte_413aa4 data_411da0.byte_413aa4
#define byte_413abc data_411da0.byte_413abc
#define byte_413acc data_411da0.byte_413acc
#define byte_413ad8 data_411da0.byte_413ad8
#define byte_413ae4 data_411da0.byte_413ae4
#define byte_413af0 data_411da0.byte_413af0
#define byte_413afc data_411da0.byte_413afc
#define byte_413b14 data_411da0.byte_413b14
#define byte_413b24 data_411da0.byte_413b24
#define byte_413b30 data_411da0.byte_413b30
#define byte_413b3c data_411da0.byte_413b3c
#define byte_413b48 data_411da0.byte_413b48
#define byte_413b60 data_411da0.byte_413b60
#define byte_413b70 data_411da0.byte_413b70
#define byte_413b7c data_411da0.byte_413b7c
#define byte_413b88 data_411da0.byte_413b88
#define byte_413b94 data_411da0.byte_413b94
#define byte_413ba4 data_411da0.byte_413ba4
#define byte_413bb0 data_411da0.byte_413bb0
#define byte_413bbc data_411da0.byte_413bbc
#define byte_413bc8 data_411da0.byte_413bc8
#define byte_413bd8 data_411da0.byte_413bd8
#define byte_413be4 data_411da0.byte_413be4
#define byte_413bf0 data_411da0.byte_413bf0
#define byte_413bfc data_411da0.byte_413bfc
#define byte_413c08 data_411da0.byte_413c08
#define byte_413c14 data_411da0.byte_413c14
#define byte_413c20 data_411da0.byte_413c20
#define byte_413c2c data_411da0.byte_413c2c
#define byte_413c38 data_411da0.byte_413c38
#define byte_413c44 data_411da0.byte_413c44
#define byte_413c50 data_411da0.byte_413c50
#define byte_413c5c data_411da0.byte_413c5c
#define byte_413c68 data_411da0.byte_413c68
#define byte_413c74 data_411da0.byte_413c74
#define byte_413c80 data_411da0.byte_413c80
#define byte_413c8c data_411da0.byte_413c8c
#define byte_413c98 data_411da0.byte_413c98
#define byte_413ca4 data_411da0.byte_413ca4
#define byte_413cb0 data_411da0.byte_413cb0
#define byte_413cbc data_411da0.byte_413cbc
#define byte_413cc8 data_411da0.byte_413cc8
#define byte_413cd4 data_411da0.byte_413cd4
#define byte_413ce0 data_411da0.byte_413ce0
#define byte_413cf0 data_411da0.byte_413cf0
#define byte_413cf8 data_411da0.byte_413cf8
#define byte_413d04 data_411da0.byte_413d04
#define byte_413d10 data_411da0.byte_413d10
#define byte_413d1c data_411da0.byte_413d1c
#define byte_413d28 data_411da0.byte_413d28
#define byte_413d34 data_411da0.byte_413d34
#define byte_413d40 data_411da0.byte_413d40
#define byte_413d4c data_411da0.byte_413d4c
#define byte_413d58 data_411da0.byte_413d58
#define byte_413d64 data_411da0.byte_413d64
#define byte_413d70 data_411da0.byte_413d70
#define byte_413d7c data_411da0.byte_413d7c
#define byte_413d88 data_411da0.byte_413d88
#define byte_413d94 data_411da0.byte_413d94
#define byte_413da0 data_411da0.byte_413da0
#define byte_413dac data_411da0.byte_413dac
#define byte_413db8 data_411da0.byte_413db8
#define byte_413dc4 data_411da0.byte_413dc4
#define byte_413ddc data_411da0.byte_413ddc
#define byte_413df4 data_411da0.byte_413df4
#define byte_413e00 data_411da0.byte_413e00
#define byte_413e0c data_411da0.byte_413e0c
#define byte_413e18 data_411da0.byte_413e18
#define byte_413e30 data_411da0.byte_413e30
#define byte_413e3c data_411da0.byte_413e3c
#define byte_413e48 data_411da0.byte_413e48
#define byte_413e54 data_411da0.byte_413e54
#define byte_413e60 data_411da0.byte_413e60
#define byte_413e6c data_411da0.byte_413e6c
#define byte_413e78 data_411da0.byte_413e78
#define byte_413e84 data_411da0.byte_413e84
#define byte_413e90 data_411da0.byte_413e90
#define byte_413e9c data_411da0.byte_413e9c
#define byte_413eac data_411da0.byte_413eac
#define byte_413eb8 data_411da0.byte_413eb8
#define byte_413ec4 data_411da0.byte_413ec4
#define byte_413ed0 data_411da0.byte_413ed0
#define byte_413edc data_411da0.byte_413edc
#define byte_413ee8 data_411da0.byte_413ee8
#define byte_413ef4 data_411da0.byte_413ef4
#define byte_413f00 data_411da0.byte_413f00
#define byte_413f0c data_411da0.byte_413f0c
#define byte_413f18 data_411da0.byte_413f18
#define byte_413f24 data_411da0.byte_413f24
#define byte_413f30 data_411da0.byte_413f30
#define byte_413f3c data_411da0.byte_413f3c
#define byte_413f48 data_411da0.byte_413f48
#define byte_413f54 data_411da0.byte_413f54
#define byte_413f60 data_411da0.byte_413f60
#define byte_413f6c data_411da0.byte_413f6c
#define byte_413f78 data_411da0.byte_413f78
#define byte_413f84 data_411da0.byte_413f84
#define byte_413f90 data_411da0.byte_413f90
#define byte_413f9c data_411da0.byte_413f9c
#define byte_413fa8 data_411da0.byte_413fa8
#define byte_413fb4 data_411da0.byte_413fb4
#define byte_413fc0 data_411da0.byte_413fc0
#define byte_413fcc data_411da0.byte_413fcc
#define byte_413fd8 data_411da0.byte_413fd8
#define byte_413fe4 data_411da0.byte_413fe4
#define byte_413ff0 data_411da0.byte_413ff0
#define byte_413ffc data_411da0.byte_413ffc
#define byte_414008 data_411da0.byte_414008
#define byte_414014 data_411da0.byte_414014
#define byte_414020 data_411da0.byte_414020
#define byte_41402c data_411da0.byte_41402c
#define byte_414038 data_411da0.byte_414038
#define byte_414044 data_411da0.byte_414044
#define byte_414050 data_411da0.byte_414050
#define byte_41405c data_411da0.byte_41405c
#define byte_414068 data_411da0.byte_414068
#define byte_414074 data_411da0.byte_414074
#define byte_414080 data_411da0.byte_414080
#define byte_41408c data_411da0.byte_41408c
#define byte_414098 data_411da0.byte_414098
#define byte_4140a4 data_411da0.byte_4140a4
#define byte_4140b0 data_411da0.byte_4140b0
#define byte_4140bc data_411da0.byte_4140bc
#define byte_4140c8 data_411da0.byte_4140c8
#define byte_4140d4 data_411da0.byte_4140d4
#define byte_4140e0 data_411da0.byte_4140e0
#define byte_4140ec data_411da0.byte_4140ec
#define byte_4140f8 data_411da0.byte_4140f8
#define byte_414104 data_411da0.byte_414104
#define byte_414110 data_411da0.byte_414110
#define byte_41411c data_411da0.byte_41411c
#define byte_414128 data_411da0.byte_414128
#define byte_414134 data_411da0.byte_414134
#define byte_414140 data_411da0.byte_414140
#define byte_41414c data_411da0.byte_41414c
#define byte_414158 data_411da0.byte_414158
#define byte_414164 data_411da0.byte_414164
#define byte_414170 data_411da0.byte_414170
#define byte_41417c data_411da0.byte_41417c
#define byte_41418c data_411da0.byte_41418c
#define byte_414198 data_411da0.byte_414198
#define byte_4141a4 data_411da0.byte_4141a4
#define byte_4141b0 data_411da0.byte_4141b0
#define byte_4141bc data_411da0.byte_4141bc
#define byte_4141c8 data_411da0.byte_4141c8
#define byte_4141d4 data_411da0.byte_4141d4
#define byte_4141e0 data_411da0.byte_4141e0
#define byte_4141ec data_411da0.byte_4141ec
#define byte_4141f8 data_411da0.byte_4141f8
#define byte_414204 data_411da0.byte_414204
#define byte_414210 data_411da0.byte_414210
#define byte_41421c data_411da0.byte_41421c
#define byte_414228 data_411da0.byte_414228
#define byte_414234 data_411da0.byte_414234
#define byte_414240 data_411da0.byte_414240
#define byte_41424c data_411da0.byte_41424c
#define byte_414258 data_411da0.byte_414258
#define byte_414264 data_411da0.byte_414264
#define byte_414270 data_411da0.byte_414270
#define byte_41427c data_411da0.byte_41427c
#define byte_414288 data_411da0.byte_414288
#define byte_414298 data_411da0.byte_414298
#define byte_4142a8 data_411da0.byte_4142a8
#define byte_4142b8 data_411da0.byte_4142b8
#define byte_4142c4 data_411da0.byte_4142c4
#define byte_4142d0 data_411da0.byte_4142d0
#define byte_4142dc data_411da0.byte_4142dc
#define byte_4142e8 data_411da0.byte_4142e8
#define byte_4142f4 data_411da0.byte_4142f4
#define byte_414300 data_411da0.byte_414300
#define byte_41430c data_411da0.byte_41430c
#define byte_414318 data_411da0.byte_414318
#define byte_414328 data_411da0.byte_414328
#define byte_414338 data_411da0.byte_414338
#define byte_414348 data_411da0.byte_414348
#define byte_414358 data_411da0.byte_414358
#define byte_414368 data_411da0.byte_414368
#define byte_414378 data_411da0.byte_414378
#define byte_414384 data_411da0.byte_414384
#define byte_41439c data_411da0.byte_41439c
#define byte_4143b4 data_411da0.byte_4143b4
#define byte_4143cc data_411da0.byte_4143cc
#define byte_4143e4 data_411da0.byte_4143e4
#define byte_4143f0 data_411da0.byte_4143f0
#define byte_4143fc data_411da0.byte_4143fc
#define byte_414408 data_411da0.byte_414408
#define byte_414418 data_411da0.byte_414418
#define byte_414424 data_411da0.byte_414424
#define byte_414430 data_411da0.byte_414430
#define byte_41443c data_411da0.byte_41443c
#define byte_414448 data_411da0.byte_414448
#define byte_414454 data_411da0.byte_414454
#define byte_414460 data_411da0.byte_414460
#define byte_41446c data_411da0.byte_41446c
#define byte_414478 data_411da0.byte_414478
#define byte_414490 data_411da0.byte_414490
#define byte_4144a8 data_411da0.byte_4144a8
#define byte_4144b4 data_411da0.byte_4144b4
#define byte_4144c0 data_411da0.byte_4144c0
#define byte_4144d0 data_411da0.byte_4144d0
#define byte_4144e0 data_411da0.byte_4144e0
#define byte_4144ec data_411da0.byte_4144ec
#define byte_4144f8 data_411da0.byte_4144f8
#define byte_414504 data_411da0.byte_414504
#define byte_414510 data_411da0.byte_414510
#define byte_41451c data_411da0.byte_41451c
#define byte_414530 data_411da0.byte_414530
#define byte_414574 data_411da0.byte_414574
#define byte_414590 data_411da0.byte_414590
#define byte_414618 data_411da0.byte_414618
#define off_414680 data_411da0.off_414680
#define off_414760 data_411da0.off_414760
#define byte_41477c data_411da0.byte_41477c
#define off_41478c data_411da0.off_41478c
#define byte_414794 data_411da0.byte_414794
#define byte_4147a8 data_411da0.byte_4147a8
#define off_4147b8 data_411da0.off_4147b8
#define off_4147c4 data_411da0.off_4147c4
#define byte_4147e0 data_411da0.byte_4147e0
#define off_414820 data_411da0.off_414820
#define byte_414850 data_411da0.byte_414850
#define off_414860 data_411da0.off_414860
#define byte_414890 data_411da0.byte_414890
#define byte_4148b8 data_411da0.byte_4148b8
#define byte_414970 data_411da0.byte_414970
#define byte_414978 data_411da0.byte_414978
#define byte_4149b0 data_411da0.byte_4149b0
#define byte_414d50 data_411da0.byte_414d50
extern int dword_416000;
struct data_416010 { // next to each other, as in the program
  int dword_416010[89];
  unsigned __int8 unnamed_416174[4];
};
#define dword_416010 data_416010.dword_416010
#define unk_416014 (*(int (*)[89])((char *)&data_416010 + 4))
struct data_416178 { // next to each other, as in the program
  unsigned __int8 byte_416178[4];
  unsigned __int8 byte_41617c[4]; // its end is not proven
  void *off_416180[1]; // its end is not proven
  unsigned __int8 more_416184[4];
  void *more_416188[1];
  unsigned __int8 more_41618c[628];
  int dword_416400;
  unsigned __int8 unnamed_416404[4];
  unsigned __int8 byte_416408[64];
  int dword_416448;
  int dword_41644c;
  int dword_416450[72]; // its end is not proven
  unsigned __int8 byte_416570[257];
  unsigned __int8 unnamed_416671[7];
  unsigned __int8 byte_416678[256];
  unsigned __int8 byte_416778[544];
  unsigned __int8 byte_416998[4];
  int dword_41699c;
  unsigned __int8 byte_4169a0[243];
  unsigned __int8 unnamed_416a93[1];
  unsigned __int8 byte_416a94[4];
  void *off_416a98[43];
  unsigned __int8 more_416b44[8];
  void *more_416b4c[44];
  int dword_416bfc;
  unsigned __int8 byte_416c00[36];
  void *more_416c24[1];
  unsigned __int8 more_416c28[12];
  void *more_416c34[1];
  unsigned __int8 more_416c38[12];
  void *more_416c44[1];
  unsigned __int8 more_416c48[12];
  void *more_416c54[1];
  unsigned __int8 more_416c58[12];
  void *more_416c64[1];
  unsigned __int8 more_416c68[28];
  void *more_416c84[1];
  unsigned __int8 more_416c88[8];
  void *more_416c90[4];
  unsigned __int8 more_416ca0[24];
  int dword_416cb8;
  int dword_416cbc[10];
};
extern struct data_416178 data_416178;
#define byte_416178 data_416178.byte_416178
#define byte_41617c data_416178.byte_41617c
#define off_416180 data_416178.off_416180
#define dword_416400 data_416178.dword_416400
#define byte_416408 data_416178.byte_416408
#define dword_416448 data_416178.dword_416448
#define dword_41644c data_416178.dword_41644c
#define dword_416450 data_416178.dword_416450
#define byte_416570 data_416178.byte_416570
#define byte_416678 data_416178.byte_416678
#define byte_416778 data_416178.byte_416778
#define byte_416998 data_416178.byte_416998
#define dword_41699c data_416178.dword_41699c
#define byte_4169a0 data_416178.byte_4169a0
#define byte_416a94 data_416178.byte_416a94
#define off_416a98 data_416178.off_416a98
#define dword_416bfc data_416178.dword_416bfc
#define byte_416c00 data_416178.byte_416c00
#define dword_416cb8 data_416178.dword_416cb8
#define dword_416cbc data_416178.dword_416cbc
#define unk_4169a4 (*(_BYTE *)((char *)&data_416178 + 2092))
#define unk_4169b0 (*(unsigned __int8 (*)[592])((char *)&data_416178 + 2104))
#define unk_416cc0 (*(int *)((char *)&data_416178 + 2888))
#define unk_416cc4 (*(int *)((char *)&data_416178 + 2892))
#define unk_416cc8 (*(int *)((char *)&data_416178 + 2896))
#define unk_416ccc (*(int *)((char *)&data_416178 + 2900))
#define unk_416cd0 (*(int *)((char *)&data_416178 + 2904))
#define unk_416cd4 (*(int *)((char *)&data_416178 + 2908))
#define unk_416cd8 (*(int *)((char *)&data_416178 + 2912))
#define unk_416cdc (*(int *)((char *)&data_416178 + 2916))
#define unk_416ce0 (*(int *)((char *)&data_416178 + 2920))
struct data_416d14 { // next to each other, as in the program
  unsigned __int8 byte_416d14[4];
  int dword_416d18;
  int dword_416d1c;
  int dword_416d20;
  int dword_416d24;
  int dword_416d28;
  int dword_416d2c;
  int dword_416d30;
  int dword_416d34;
  int dword_416d38;
  int dword_416d3c;
  unsigned __int8 unnamed_416d40[8];
  int dword_416d48;
  int dword_416d4c;
  int dword_416d50;
  int dword_416d54;
  int dword_416d58;
  int dword_416d5c;
  int dword_416d60;
  int dword_416d64;
  unsigned __int8 byte_416d68[4]; // its end is not proven
  void *more_416d6c[1];
  int dword_416d70;
};
extern struct data_416d14 data_416d14;
#define byte_416d14 data_416d14.byte_416d14
#define dword_416d18 data_416d14.dword_416d18
#define dword_416d1c data_416d14.dword_416d1c
#define dword_416d20 data_416d14.dword_416d20
#define dword_416d24 data_416d14.dword_416d24
#define dword_416d28 data_416d14.dword_416d28
#define dword_416d2c data_416d14.dword_416d2c
#define dword_416d30 data_416d14.dword_416d30
#define dword_416d34 data_416d14.dword_416d34
#define dword_416d38 data_416d14.dword_416d38
#define dword_416d3c data_416d14.dword_416d3c
#define dword_416d48 data_416d14.dword_416d48
#define dword_416d4c data_416d14.dword_416d4c
#define dword_416d50 data_416d14.dword_416d50
#define dword_416d54 data_416d14.dword_416d54
#define dword_416d58 data_416d14.dword_416d58
#define dword_416d5c data_416d14.dword_416d5c
#define dword_416d60 data_416d14.dword_416d60
#define dword_416d64 data_416d14.dword_416d64
#define byte_416d68 data_416d14.byte_416d68
#define dword_416d70 data_416d14.dword_416d70
struct data_4170a0 { // next to each other, as in the program
  void *off_4170a0[1];
  unsigned __int8 more_4170a4[20];
  void *off_4170b8[1]; // its end is not proven
  unsigned __int8 more_4170bc[24];
  void *more_4170d4[1];
  unsigned __int8 more_4170d8[24];
  void *off_4170f0[1];
  unsigned __int8 more_4170f4[24];
  void *off_41710c[1];
  unsigned __int8 more_417110[24];
  void *off_417128[1];
  unsigned __int8 more_41712c[56];
  int dword_417164;
  int dword_417168;
  int dword_41716c;
  unsigned __int8 unnamed_417170[4];
  int dword_417174;
  int dword_417178;
  int dword_41717c;
  unsigned __int8 unnamed_417180[56];
  int dword_4171b8;
  unsigned __int8 unnamed_4171bc[152];
  int dword_417254;
  int dword_417258;
  int dword_41725c;
  int dword_417260;
  int dword_417264;
  int dword_417268;
  int dword_41726c;
  int dword_417270;
  unsigned __int8 unnamed_417274[4];
  int dword_417278;
  int dword_41727c;
};
extern struct data_4170a0 data_4170a0;
#define off_4170a0 data_4170a0.off_4170a0
#define off_4170b8 data_4170a0.off_4170b8
#define off_4170f0 data_4170a0.off_4170f0
#define off_41710c data_4170a0.off_41710c
#define off_417128 data_4170a0.off_417128
#define dword_417164 data_4170a0.dword_417164
#define dword_417168 data_4170a0.dword_417168
#define dword_41716c data_4170a0.dword_41716c
#define dword_417174 data_4170a0.dword_417174
#define dword_417178 data_4170a0.dword_417178
#define dword_41717c data_4170a0.dword_41717c
#define dword_4171b8 data_4170a0.dword_4171b8
#define dword_417254 data_4170a0.dword_417254
#define dword_417258 data_4170a0.dword_417258
#define dword_41725c data_4170a0.dword_41725c
#define dword_417260 data_4170a0.dword_417260
#define dword_417264 data_4170a0.dword_417264
#define dword_417268 data_4170a0.dword_417268
#define dword_41726c data_4170a0.dword_41726c
#define dword_417270 data_4170a0.dword_417270
#define dword_417278 data_4170a0.dword_417278
#define dword_41727c data_4170a0.dword_41727c
struct data_4174e0 { // next to each other, as in the program
  int dword_4174e0[64]; // its end is not proven
  unsigned __int8 byte_4175e0[468];
  unsigned __int8 byte_4177b4[52];
  unsigned __int16 word_4177e8;
  unsigned __int8 unnamed_4177ea[6];
  int dword_4177f0;
  unsigned __int8 unnamed_4177f4[4];
  unsigned __int8 byte_4177f8[50];
  unsigned __int8 byte_41782a[520];
  unsigned __int16 word_417a32;
  unsigned __int8 unnamed_417a34[1004];
  int dword_417e20;
  int dword_417e24;
  int dword_417e28;
  unsigned __int8 unnamed_417e2c[4];
  unsigned __int8 byte_417e30[396];
  int dword_417fbc;
  int dword_417fc0;
  int dword_417fc4;
  int dword_417fc8;
  unsigned __int16 word_417fcc[5];
  unsigned __int8 unnamed_417fd6[2];
  int dword_417fd8;
  int dword_417fdc;
  int dword_417fe0;
  unsigned __int8 unnamed_417fe4[8];
  int dword_417fec;
  int dword_417ff0;
  int dword_417ff4;
  int dword_417ff8;
  int dword_417ffc;
  int dword_418000;
  unsigned __int8 unnamed_418004[4];
  int dword_418008;
};
#define dword_4174e0 data_4174e0.dword_4174e0
#define byte_4175e0 data_4174e0.byte_4175e0
#define byte_4177b4 data_4174e0.byte_4177b4
#define word_4177e8 data_4174e0.word_4177e8
#define dword_4177f0 data_4174e0.dword_4177f0
#define byte_4177f8 data_4174e0.byte_4177f8
#define byte_41782a data_4174e0.byte_41782a
#define word_417a32 data_4174e0.word_417a32
#define dword_417e20 data_4174e0.dword_417e20
#define dword_417e24 data_4174e0.dword_417e24
#define dword_417e28 data_4174e0.dword_417e28
#define byte_417e30 data_4174e0.byte_417e30
#define dword_417fbc data_4174e0.dword_417fbc
#define dword_417fc0 data_4174e0.dword_417fc0
#define dword_417fc4 data_4174e0.dword_417fc4
#define dword_417fc8 data_4174e0.dword_417fc8
#define word_417fcc data_4174e0.word_417fcc
#define dword_417fd8 data_4174e0.dword_417fd8
#define dword_417fdc data_4174e0.dword_417fdc
#define dword_417fe0 data_4174e0.dword_417fe0
#define dword_417fec data_4174e0.dword_417fec
#define dword_417ff0 data_4174e0.dword_417ff0
#define dword_417ff4 data_4174e0.dword_417ff4
#define dword_417ff8 data_4174e0.dword_417ff8
#define dword_417ffc data_4174e0.dword_417ffc
#define dword_418000 data_4174e0.dword_418000
#define dword_418008 data_4174e0.dword_418008
struct data_418020 { // next to each other, as in the program
  unsigned __int8 byte_418020[4];
  unsigned __int8 byte_418024[28]; // its end is not proven
  int dword_418040;
  int dword_418044;
  int dword_418048;
  int dword_41804c;
  int dword_418050;
  int dword_418054;
  int dword_418058;
  int dword_41805c;
  int dword_418060;
  int dword_418064;
  int dword_418068;
  int dword_41806c;
  int dword_418070;
  int dword_418074;
  int dword_418078;
  int dword_41807c;
  int dword_418080;
  int dword_418084;
  int dword_418088;
  int dword_41808c;
  int dword_418090;
  int dword_418094;
  int dword_418098;
  int dword_41809c;
  int dword_4180a0;
  int dword_4180a4;
  int dword_4180a8;
  int dword_4180ac;
  int dword_4180b0;
  int dword_4180b4;
  int dword_4180b8;
  int dword_4180bc;
  int dword_4180c0;
  int dword_4180c4;
  unsigned int dword_4180c8;
  unsigned __int8 unnamed_4180cc[4];
  int dword_4180d0;
  int dword_4180d4;
  unsigned __int8 unnamed_4180d8[4];
  int dword_4180dc;
  unsigned __int8 byte_4180e0[4104];
  int dword_4190e8;
};
extern struct data_418020 data_418020;
#define byte_418020 data_418020.byte_418020
#define byte_418024 data_418020.byte_418024
#define dword_418040 data_418020.dword_418040
#define dword_418044 data_418020.dword_418044
#define dword_418048 data_418020.dword_418048
#define dword_41804c data_418020.dword_41804c
#define dword_418050 data_418020.dword_418050
#define dword_418054 data_418020.dword_418054
#define dword_418058 data_418020.dword_418058
#define dword_41805c data_418020.dword_41805c
#define dword_418060 data_418020.dword_418060
#define dword_418064 data_418020.dword_418064
#define dword_418068 data_418020.dword_418068
#define dword_41806c data_418020.dword_41806c
#define dword_418070 data_418020.dword_418070
#define dword_418074 data_418020.dword_418074
#define dword_418078 data_418020.dword_418078
#define dword_41807c data_418020.dword_41807c
#define dword_418080 data_418020.dword_418080
#define dword_418084 data_418020.dword_418084
#define dword_418088 data_418020.dword_418088
#define dword_41808c data_418020.dword_41808c
#define dword_418090 data_418020.dword_418090
#define dword_418094 data_418020.dword_418094
#define dword_418098 data_418020.dword_418098
#define dword_41809c data_418020.dword_41809c
#define dword_4180a0 data_418020.dword_4180a0
#define dword_4180a4 data_418020.dword_4180a4
#define dword_4180a8 data_418020.dword_4180a8
#define dword_4180ac data_418020.dword_4180ac
#define dword_4180b0 data_418020.dword_4180b0
#define dword_4180b4 data_418020.dword_4180b4
#define dword_4180b8 data_418020.dword_4180b8
#define dword_4180bc data_418020.dword_4180bc
#define dword_4180c0 data_418020.dword_4180c0
#define dword_4180c4 data_418020.dword_4180c4
#define dword_4180c8 data_418020.dword_4180c8
#define dword_4180d0 data_418020.dword_4180d0
#define dword_4180d4 data_418020.dword_4180d4
#define dword_4180dc data_418020.dword_4180dc
#define byte_4180e0 data_418020.byte_4180e0
#define dword_4190e8 data_418020.dword_4190e8
__declspec(align(16)) struct data_410020 data_410020 = {
  {4, 80, 1, 0, 244, 79, 1, 0, 228, 79, 1, 0, 170, 80, 1, 0, 188, 80, 1, 0, 208, 80, 1, 0, 236, 80, 1, 0, 252, 80, 1, 0, 8, 81, 1, 0, 24, 81, 1, 
  0, 40, 81, 1, 0, 52, 81, 1, 0, 70, 81, 1, 0, 94, 81, 1, 0, 118, 81, 1, 0, 140, 81, 1, 0, 156, 81, 1, 0, 178, 81, 1, 0, 192, 81, 1, 0, 214, 
  81, 1, 0, 232, 81, 1, 0, 254, 81, 1, 0, 16, 82, 1, 0, 32, 82, 1, 0, 46, 82, 1, 0, 70, 82, 1, 0, 88, 82, 1, 0, 110, 82, 1, 0, 136, 82, 1, 0, 
  158, 82, 1, 0, 184, 82, 1, 0, 210, 82, 1, 0, 236, 82, 1, 0, 8, 83, 1, 0, 38, 83, 1, 0, 78, 83, 1, 0, 86, 83, 1, 0, 106, 83, 1, 0, 126, 83, 1, 
  0, 138, 83, 1, 0, 152, 83, 1, 0, 166, 83, 1, 0, 176, 83, 1, 0, 196, 83, 1, 0, 208, 83, 1, 0, 226, 83, 1, 0, 236, 83, 1, 0, 248, 83, 1, 0, 4, 
  84, 1, 0, 22, 84, 1, 0, 40, 84, 1, 0, 62, 84, 1, 0, 82, 84, 1, 0, 98, 84, 1, 0, 116, 84, 1, 0, 130, 84, 1, 0, 146, 84, 1, 0, 158, 84, 1, 0, 
  174, 84, 1, 0, 194, 84, 1},
  {(void *)sub_403de2, (void *)sub_406688, (void *)sub_407361, (void *)sub_40841d, (void *)sub_4051ce},
  {0},
  {(void *)sub_4082c4, (void *)sub_40d91d, (void *)sub_403e55},
  {0},
  {(char *)&off_414680 + 152},
  {(void *)sub_402d0d, (void *)&byte_414794},
  {(void *)sub_402da3, (void *)sub_403d3f},
  "bad allocation",
  {(void *)&dword_417168, (void *)&dword_4171b8, (void *)&byte_4147e0},
  {(void *)sub_403cc0, (void *)sub_403d3f},
  "Unknown exception",
  {99, 115, 109, 224, 1, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 3, 0, 0, 0, 32, 5, 147, 25},
  {5, 0, 0, 192, 11, 0, 0, 0, 0, 0, 0, 0, 29, 0, 0, 192, 4, 0, 0, 0, 0, 0, 0, 0, 150, 0, 0, 192, 4, 0, 0, 0, 0, 0, 0, 0, 141, 0, 0, 192, 8, 0, 
  0, 0, 0, 0, 0, 0, 142, 0, 0, 192, 8, 0, 0, 0, 0, 0, 0, 0, 143, 0, 0, 192, 8, 0, 0, 0, 0, 0, 0, 0, 144, 0, 0, 192, 8, 0, 0, 0, 0, 0, 0, 0, 
  145, 0, 0, 192, 8, 0, 0, 0, 0, 0, 0, 0, 146, 0, 0, 192, 8, 0, 0, 0, 0, 0, 0, 0, 147, 0, 0, 192, 8, 0, 0, 0, 0, 0, 0, 0, 180, 2, 0, 192, 8, 0, 
  0, 0, 0, 0, 0, 0, 181, 2, 0, 192, 8, 0, 0, 0, 0, 0, 0, 0, 12, 0, 0, 0, 144, 0, 0, 0, 3, 0, 0, 0, 9, 0, 0, 0, 109, 0, 115, 0, 99, 0, 111, 0, 
  114, 0, 101, 0, 101, 0, 46, 0, 100, 0, 108, 0, 108, 0, 0, 0, 67, 111, 114, 69, 120, 105, 116, 80, 114, 111, 99, 101, 115, 115},
  {2, (int)(void *)&byte_410350, 8, (int)(void *)&byte_4103b0, 9, (int)(void *)&byte_410408, 10, (int)(void *)&byte_410460, 16, 
  (int)(void *)&byte_4104a8, 17, (int)(void *)&byte_410500, 18, (int)(void *)&byte_410560, 19, (int)(void *)&byte_4105a8, 24, 
  (int)(void *)&byte_410600, 25, (int)(void *)&byte_410670, 26, (int)(void *)&byte_4106c0, 27, (int)(void *)&byte_410730, 28, 
  (int)(void *)&byte_4107a0, 30, (int)(void *)&byte_4107ec, 31, (int)(void *)&byte_410830, 32, (int)(void *)&byte_4108f8, 33, 
  (int)(void *)&byte_410960, 34, (int)(void *)&byte_410b50, 120, (int)(void *)&byte_410bb8, 121, (int)(void *)&byte_410bd8, 122, 
  (int)(void *)&byte_410bf4, 252, (int)(void *)&byte_410c10, 255},
  {(void *)&byte_410c18},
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
  {(void *)&byte_410020},
  {116, 0, 116, 0, 101, 0, 109, 0, 112, 0, 116, 0, 32, 0, 116, 0, 111, 0, 32, 0, 105, 0, 110, 0, 105, 0, 116, 0, 105, 0, 97, 0, 108, 0, 105, 0, 
  122, 0, 101, 0, 32, 0, 116, 0, 104, 0, 101, 0, 32, 0, 67, 0, 82, 0, 84, 0, 32, 0, 109, 0, 111, 0, 114, 0, 101, 0, 32, 0, 116, 0, 104, 0, 97, 
  0, 110, 0, 32, 0, 111, 0, 110, 0, 99, 0, 101, 0, 46, 0, 10, 0, 84, 0, 104, 0, 105, 0, 115, 0, 32, 0, 105, 0, 110, 0, 100, 0, 105, 0, 99, 0, 
  97, 0, 116, 0, 101, 0, 115, 0, 32, 0, 97, 0, 32, 0, 98, 0, 117, 0, 103, 0, 32, 0, 105, 0, 110, 0, 32, 0, 121, 0, 111, 0, 117, 0, 114, 0, 32, 
  0, 97, 0, 112, 0, 112, 0, 108, 0, 105, 0, 99, 0, 97, 0, 116, 0, 105, 0, 111, 0, 110, 0, 46, 0, 13, 0, 10},
  {82, 0, 54, 0, 48, 0, 51, 0, 50, 0, 13, 0, 10, 0, 45, 0, 32, 0, 110, 0, 111, 0, 116, 0, 32, 0, 101, 0, 110, 0, 111, 0, 117, 0, 103, 0, 104, 0, 
  32, 0, 115, 0, 112, 0, 97, 0, 99, 0, 101, 0, 32, 0, 102, 0, 111, 0, 114, 0, 32, 0, 108, 0, 111, 0, 99, 0, 97, 0, 108, 0, 101, 0, 32, 0, 105, 
  0, 110, 0, 102, 0, 111, 0, 114, 0, 109, 0, 97, 0, 116, 0, 105, 0, 111, 0, 110, 0, 13, 0, 10},
  {82, 0, 54, 0, 48, 0, 51, 0, 51, 0, 13, 0, 10, 0, 45},
  {(void *)&byte_410020},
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
  {"__based(", "__cdecl", "__pascal", "__stdcall", "__thiscall", "__fastcall", "__vectorcall", "__clrcall", "__eabi", "__ptr64", "__restrict", 
  "__unaligned", "restrict(", (void *)&byte_4111fe, " new", " delete", (void *)&byte_411210, ">>", "<<", (void *)&byte_41121c, "==", "!=", "[]", 
  "operator", "->", (void *)&byte_41123c, "++", "--", (void *)&byte_411248, (void *)&byte_41124c, (void *)&byte_411250, "->*", (void *)&byte_411258, 
  (void *)&byte_41125c, (void *)&byte_411260, "<=", (void *)&byte_411268, ">=", (void *)&byte_411270, "()", (void *)&byte_411278, 
  (void *)&byte_41127c, (void *)&byte_411280, "&&", "||", "*=", "+=", "-=", "/=", "%=", ">>=", "<<=", "&=", "|=", "^=", "`vftable'", "`vbtable'", 
  "`vcall'", "`typeof'", "`local static guard'", "`string'", "`vbase destructor'", "`vector deleting destructor'", 
  "`default constructor closure'", "`scalar deleting destructor'", "`vector constructor iterator'", "`vector destructor iterator'", 
  "`vector vbase constructor iterator'", "`virtual displacement map'", "`eh vector constructor iterator'", "`eh vector destructor iterator'", 
  "`eh vector vbase constructor iterator'", "`copy constructor closure'", "`udt returning'", "`EH", "`RTTI", "`local vftable'", 
  "`local vftable constructor closure'", " new[]", " delete[]", "`omni callsig'", "`placement delete closure'", "`placement delete[] closure'", 
  "`managed vector constructor iterator'", "`managed vector destructor iterator'", "`eh vector copy constructor iterator'", 
  "`eh vector vbase copy constructor iterator'", "`dynamic initializer for '", "`dynamic atexit destructor for '", 
  "`vector copy constructor iterator'", "`vector vbase copy constructor iterator'", "`managed vector copy constructor iterator'", 
  "`local static thread guard'", (void *)&byte_4111fe, " Type Descriptor'", " Base Class Descriptor at (", " Base Class Array'", 
  " Class Hierarchy Descriptor'", " Complete Object Locator'"},
  {95, 95, 98, 97, 115, 101, 100, 40, 0, 0, 0, 0, 95, 95, 99, 100, 101, 99, 108},
};
unsigned __int8 byte_4111fe[2]; // its end is not proven
__declspec(align(16)) struct data_411210 data_411210 = {
  {61, 0, 0, 0, 62, 62, 0, 0, 60, 60},
  {33},
};
struct data_41123c data_41123c = {
  {42},
  {43, 43, 0, 0, 45, 45},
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
  {124, 0, 0, 0, 38, 38, 0, 0, 124, 124, 0, 0, 42, 61},
};
struct data_41173c data_41173c = {
  {106, 0, 97, 0, 45, 0, 74, 0, 80},
  {122, 0, 104, 0, 45, 0, 67, 0, 78},
  {107, 0, 111, 0, 45, 0, 75, 0, 82},
  {122, 0, 104, 0, 45, 0, 84, 0, 87, 0, 0, 0, 83, 117, 110},
};
struct data_411898 data_411898 = {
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
  {101, 0, 110, 0, 45, 0, 85, 0, 83, 0, 0, 0, 40, 110, 117, 108, 108, 41},
};
__declspec(align(16)) struct data_411da0 data_411da0 = {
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
  253, 254, 255, 117, 0, 107, 0, 0, 0, 0, 0, 65, 0, 0, 0, 23},
  {1, (int)(void *)&byte_4132f8, 2, (int)(void *)&byte_413300, 3, (int)(void *)&byte_413308, 4, (int)(void *)&byte_413310, 5, 
  (int)(void *)&byte_413320, 6, (int)(void *)&byte_413328, 7, (int)(void *)&byte_413330, 8, (int)(void *)&byte_413338, 9, (int)(void *)&byte_413340, 
  10, (int)(void *)&byte_413348, 11, (int)(void *)&byte_413350, 12, (int)(void *)&byte_413358, 13, (int)(void *)&byte_413360, 14, 
  (int)(void *)&byte_413368, 15, (int)(void *)&byte_413370, 16, (int)(void *)&byte_413378, 17, (int)(void *)&byte_413380, 18, 
  (int)(void *)&byte_413388, 19, (int)(void *)&byte_413390, 20, (int)(void *)&byte_413398, 21, (int)(void *)&byte_4133a0, 22, 
  (int)(void *)&byte_4133a8, 24, (int)(void *)&byte_4133b0, 25, (int)(void *)&byte_4133b8, 26, (int)(void *)&byte_4133c0, 27, 
  (int)(void *)&byte_4133c8, 28, (int)(void *)&byte_4133d0, 29, (int)(void *)&byte_4133d8, 30, (int)(void *)&byte_4133e0, 31, 
  (int)(void *)&byte_4133e8, 32, (int)(void *)&byte_4133f0, 33, (int)(void *)&byte_4133f8, 34, (int)((char *)&byte_411fa2 + 1286), 35, 
  (int)(void *)&byte_413400, 36, (int)(void *)&byte_413408, 37, (int)(void *)&byte_413410, 38, (int)(void *)&byte_413418, 39, 
  (int)(void *)&byte_413420, 41, (int)(void *)&byte_413428, 42, (int)(void *)&byte_413430, 43, (int)(void *)&byte_413438, 44, 
  (int)(void *)&byte_413440, 45, (int)(void *)&byte_413448, 47, (int)(void *)&byte_413450, 54, (int)(void *)&byte_413458, 55, 
  (int)(void *)&byte_413460, 56, (int)(void *)&byte_413468, 57, (int)(void *)&byte_413470, 62, (int)(void *)&byte_413478, 63, 
  (int)(void *)&byte_413480, 64, (int)(void *)&byte_413488, 65, (int)(void *)&byte_413490, 67, (int)(void *)&byte_413498, 68, 
  (int)(void *)&byte_4134a0, 70, (int)(void *)&byte_4134a8, 71, (int)(void *)&byte_4134b0, 73, (int)(void *)&byte_4134b8, 74, 
  (int)(void *)&byte_4134c0, 75, (int)(void *)&byte_4134c8, 78, (int)(void *)&byte_4134d0, 79, (int)(void *)&byte_4134d8, 80, 
  (int)(void *)&byte_4134e0, 86, (int)(void *)&byte_4134e8, 87, (int)(void *)&byte_4134f0, 90, (int)(void *)&byte_4134f8, 101, 
  (int)(void *)&byte_413500, 127, (int)(void *)&byte_413508, 1025, (int)(void *)&byte_41350c, 1026, (int)(void *)&byte_413518, 1027, 
  (int)(void *)&byte_413524, 1028, (int)(void *)&byte_411760, 1029, (int)(void *)&byte_413530, 1030, (int)(void *)&byte_41353c, 1031, 
  (int)(void *)&byte_413548, 1032, (int)(void *)&byte_413554, 1033, (int)(void *)&byte_411abc, 1035, (int)(void *)&byte_413560, 1036, 
  (int)(void *)&byte_41356c, 1037, (int)(void *)&byte_413578, 1038, (int)(void *)&byte_413584, 1039, (int)(void *)&byte_413590, 1040, 
  (int)(void *)&byte_41359c, 1041, (int)(void *)&byte_41173c, 1042, (int)(void *)&byte_411754, 1043, (int)(void *)&byte_4135a8, 1044, 
  (int)(void *)&byte_4135b4, 1045, (int)(void *)&byte_4135c0, 1046, (int)(void *)&byte_4135cc, 1048, (int)(void *)&byte_4135d8, 1049, 
  (int)(void *)&byte_4135e4, 1050, (int)(void *)&byte_4135f0, 1051, (int)(void *)&byte_4135fc, 1052, (int)(void *)&byte_413608, 1053, 
  (int)(void *)&byte_413614, 1054, (int)(void *)&byte_413620, 1055, (int)(void *)&byte_41362c, 1056, (int)(void *)&byte_413638, 1057, 
  (int)(void *)&byte_413644, 1058, (int)(void *)&byte_413650, 1059, (int)(void *)&byte_41365c, 1060, (int)(void *)&byte_413668, 1061, 
  (int)(void *)&byte_413674, 1062, (int)(void *)&byte_413680, 1063, (int)(void *)&byte_41368c, 1065, (int)(void *)&byte_413698, 1066, 
  (int)(void *)&byte_4136a4, 1067, (int)(void *)&byte_4136b0, 1068, (int)(void *)&byte_4136bc, 1069, (int)(void *)&byte_4136d4, 1071, 
  (int)(void *)&byte_4136e0, 1074, (int)(void *)&byte_4136ec, 1076, (int)(void *)&byte_4136f8, 1077, (int)(void *)&byte_413704, 1078, 
  (int)(void *)&byte_413710, 1079, (int)(void *)&byte_41371c, 1080, (int)(void *)&byte_413728, 1081, (int)(void *)&byte_413734, 1082, 
  (int)(void *)&byte_413740, 1083, (int)(void *)&byte_41374c, 1086, (int)(void *)&byte_413758, 1087, (int)(void *)&byte_413764, 1088, 
  (int)(void *)&byte_413770, 1089, (int)(void *)&byte_41377c, 1091, (int)(void *)&byte_413788, 1092, (int)(void *)&byte_4137a0, 1093, 
  (int)(void *)&byte_4137ac, 1094, (int)(void *)&byte_4137b8, 1095, (int)(void *)&byte_4137c4, 1097, (int)(void *)&byte_4137d0, 1098, 
  (int)(void *)&byte_4137dc, 1099, (int)(void *)&byte_4137e8, 1100, (int)(void *)&byte_4137f4, 1102, (int)(void *)&byte_413800, 1103, 
  (int)(void *)&byte_41380c, 1104, (int)(void *)&byte_413818, 1106, (int)(void *)&byte_413824, 1110, (int)(void *)&byte_413830, 1111, 
  (int)(void *)&byte_41383c, 1114, (int)(void *)&byte_41384c, 1125, (int)(void *)&byte_41385c, 1131, (int)(void *)&byte_41386c, 1132, 
  (int)(void *)&byte_41387c, 1153, (int)(void *)&byte_413888, 2049, (int)(void *)&byte_413894, 2052, (int)(void *)&byte_411748, 2055, 
  (int)(void *)&byte_4138a0, 2057, (int)(void *)&byte_4138ac, 2058, (int)(void *)&byte_4138b8, 2060, (int)(void *)&byte_4138c4, 2064, 
  (int)(void *)&byte_4138d0, 2067, (int)(void *)&byte_4138dc, 2068, (int)(void *)&byte_4138e8, 2070, (int)(void *)&byte_4138f4, 2074, 
  (int)(void *)&byte_413900, 2077, (int)(void *)&byte_413918, 2092, (int)(void *)&byte_413924, 2107, (int)(void *)&byte_41393c, 2110, 
  (int)(void *)&byte_413948, 2115, (int)(void *)&byte_413954, 2155, (int)(void *)&byte_41396c, 3073, (int)(void *)&byte_41397c, 3076, 
  (int)(void *)&byte_413988, 3079, (int)(void *)&byte_413994, 3081, (int)(void *)&byte_4139a0, 3082, (int)(void *)&byte_4139ac, 3084, 
  (int)(void *)&byte_4139b8, 3098, (int)(void *)&byte_4139c4, 3131, (int)(void *)&byte_4139dc, 3179, (int)(void *)&byte_4139e8, 4097, 
  (int)(void *)&byte_4139f8, 4100, (int)(void *)&byte_413a04, 4103, (int)(void *)&byte_413a10, 4105, (int)(void *)&byte_413a1c, 4106, 
  (int)(void *)&byte_413a28, 4108, (int)(void *)&byte_413a34, 4122, (int)(void *)&byte_413a40, 4155, (int)(void *)&byte_413a4c, 5121, 
  (int)(void *)&byte_413a5c, 5124, (int)(void *)&byte_413a68, 5127, (int)(void *)&byte_413a74, 5129, (int)(void *)&byte_413a80, 5130, 
  (int)(void *)&byte_413a8c, 5132, (int)(void *)&byte_413a98, 5146, (int)(void *)&byte_413aa4, 5179, (int)(void *)&byte_413abc, 6145, 
  (int)(void *)&byte_413acc, 6153, (int)(void *)&byte_413ad8, 6154, (int)(void *)&byte_413ae4, 6156, (int)(void *)&byte_413af0, 6170, 
  (int)(void *)&byte_413afc, 6203, (int)(void *)&byte_413b14, 7169, (int)(void *)&byte_413b24, 7177, (int)(void *)&byte_413b30, 7178, 
  (int)(void *)&byte_413b3c, 7194, (int)(void *)&byte_413b48, 7227, (int)(void *)&byte_413b60, 8193, (int)(void *)&byte_413b70, 8201, 
  (int)(void *)&byte_413b7c, 8202, (int)(void *)&byte_413b88, 8251, (int)(void *)&byte_413b94, 9217, (int)(void *)&byte_413ba4, 9225, 
  (int)(void *)&byte_413bb0, 9226, (int)(void *)&byte_413bbc, 9275, (int)(void *)&byte_413bc8, 10241, (int)(void *)&byte_413bd8, 10249, 
  (int)(void *)&byte_413be4, 10250, (int)(void *)&byte_413bf0, 11265, (int)(void *)&byte_413bfc, 11273, (int)(void *)&byte_413c08, 11274, 
  (int)(void *)&byte_413c14, 12289, (int)(void *)&byte_413c20, 12297, (int)(void *)&byte_413c2c, 12298, (int)(void *)&byte_413c38, 13313, 
  (int)(void *)&byte_413c44, 13321, (int)(void *)&byte_413c50, 13322, (int)(void *)&byte_413c5c, 14337, (int)(void *)&byte_413c68, 14346, 
  (int)(void *)&byte_413c74, 15361, (int)(void *)&byte_413c80, 15370, (int)(void *)&byte_413c8c, 16385, (int)(void *)&byte_413c98, 16394, 
  (int)(void *)&byte_413ca4, 17418, (int)(void *)&byte_413cb0, 18442, (int)(void *)&byte_413cbc, 19466, (int)(void *)&byte_413cc8, 20490, 
  (int)(void *)&byte_413cd4, 31748, (int)(void *)&byte_413ce0, 31770, (int)(void *)&byte_413cf0},
  {(void *)&byte_413508},
  {66, (int)(void *)&byte_413458, 44, (int)(void *)&byte_413cf8, 113, (int)(void *)&byte_4132f8, 0, (int)(void *)&byte_413d04, 216, 
  (int)(void *)&byte_413d10, 218, (int)(void *)&byte_413d1c, 177, (int)(void *)&byte_413d28, 160, (int)(void *)&byte_413d34, 143, 
  (int)(void *)&byte_413d40, 207, (int)(void *)&byte_413d4c, 213, (int)(void *)&byte_413d58, 210, (int)(void *)&byte_413d64, 169, 
  (int)(void *)&byte_413d70, 185, (int)(void *)&byte_413d7c, 196, (int)(void *)&byte_413d88, 220, (int)(void *)&byte_413d94, 67, 
  (int)(void *)&byte_413da0, 204, (int)(void *)&byte_413dac, 191, (int)(void *)&byte_413db8, 200, (int)(void *)&byte_413440, 41, 
  (int)(void *)&byte_413dc4, 155, (int)(void *)&byte_413ddc, 107, (int)(void *)&byte_413400, 33, (int)(void *)&byte_413df4, 99, 
  (int)(void *)&byte_413300, 1, (int)(void *)&byte_413e00, 68, (int)(void *)&byte_413e0c, 125, (int)(void *)&byte_413e18, 183, 
  (int)(void *)&byte_413308, 2, (int)(void *)&byte_413e30, 69, (int)(void *)&byte_413320, 4, (int)(void *)&byte_413e3c, 71, 
  (int)(void *)&byte_413e48, 135, (int)(void *)&byte_413328, 5, (int)(void *)&byte_413e54, 72, (int)(void *)&byte_413330, 6, 
  (int)(void *)&byte_413e60, 162, (int)(void *)&byte_413e6c, 145, (int)(void *)&byte_413e78, 73, (int)(void *)&byte_413e84, 179, 
  (int)(void *)&byte_413e90, 171, (int)(void *)&byte_413500, 65, (int)(void *)&byte_413e9c, 139, (int)(void *)&byte_413338, 7, 
  (int)(void *)&byte_413eac, 74, (int)(void *)&byte_413340, 8, (int)(void *)&byte_413eb8, 163, (int)(void *)&byte_413ec4, 205, 
  (int)(void *)&byte_413ed0, 172, (int)(void *)&byte_413edc, 201, (int)(void *)&byte_413ee8, 146, (int)(void *)&byte_413ef4, 186, 
  (int)(void *)&byte_413f00, 197, (int)(void *)&byte_413f0c, 180, (int)(void *)&byte_413f18, 214, (int)(void *)&byte_413f24, 208, 
  (int)(void *)&byte_413f30, 75, (int)(void *)&byte_413f3c, 192, (int)(void *)&byte_413f48, 211, (int)(void *)&byte_413348, 9, 
  (int)(void *)&byte_413f54, 209, (int)(void *)&byte_413f60, 221, (int)(void *)&byte_413f6c, 215, (int)(void *)&byte_413f78, 202, 
  (int)(void *)&byte_413f84, 181, (int)(void *)&byte_413f90, 193, (int)(void *)&byte_413f9c, 212, (int)(void *)&byte_413fa8, 164, 
  (int)(void *)&byte_413fb4, 173, (int)(void *)&byte_413fc0, 223, (int)(void *)&byte_413fcc, 147, (int)(void *)&byte_413fd8, 224, 
  (int)(void *)&byte_413fe4, 187, (int)(void *)&byte_413ff0, 206, (int)(void *)&byte_413ffc, 225, (int)(void *)&byte_414008, 219, 
  (int)(void *)&byte_414014, 222, (int)(void *)&byte_414020, 217, (int)(void *)&byte_41402c, 198, (int)(void *)&byte_413410, 35, 
  (int)(void *)&byte_414038, 101, (int)(void *)&byte_413448, 42, (int)(void *)&byte_414044, 108, (int)(void *)&byte_413428, 38, 
  (int)(void *)&byte_414050, 104, (int)(void *)&byte_413350, 10, (int)(void *)&byte_41405c, 76, (int)(void *)&byte_413468, 46, 
  (int)(void *)&byte_414068, 115, (int)(void *)&byte_413358, 11, (int)(void *)&byte_414074, 148, (int)(void *)&byte_414080, 165, 
  (int)(void *)&byte_41408c, 174, (int)(void *)&byte_414098, 77, (int)(void *)&byte_4140a4, 182, (int)(void *)&byte_4140b0, 188, 
  (int)(void *)&byte_4134e8, 62, (int)(void *)&byte_4140bc, 136, (int)(void *)&byte_4134b0, 55, (int)(void *)&byte_4140c8, 127, 
  (int)(void *)&byte_413360, 12, (int)(void *)&byte_4140d4, 78, (int)(void *)&byte_413470, 47, (int)(void *)&byte_4140e0, 116, 
  (int)(void *)&byte_4133c0, 24, (int)(void *)&byte_4140ec, 175, (int)(void *)&byte_4140f8, 90, (int)(void *)&byte_413368, 13, 
  (int)(void *)&byte_414104, 79, (int)(void *)&byte_413438, 40, (int)(void *)&byte_414110, 106, (int)(void *)&byte_4133f8, 31, 
  (int)(void *)&byte_41411c, 97, (int)(void *)&byte_413370, 14, (int)(void *)&byte_414128, 80, (int)(void *)&byte_413378, 15, 
  (int)(void *)&byte_414134, 149, (int)(void *)&byte_414140, 81, (int)(void *)&byte_413380, 16, (int)(void *)&byte_41414c, 82, 
  (int)(void *)&byte_413460, 45, (int)(void *)&byte_414158, 114, (int)(void *)&byte_413480, 49, (int)(void *)&byte_414164, 120, 
  (int)(void *)&byte_4134c8, 58, (int)(void *)&byte_414170, 130, (int)(void *)&byte_413388, 17, (int)(void *)&byte_4134f0, 63, 
  (int)(void *)&byte_41417c, 137, (int)(void *)&byte_41418c, 83, (int)(void *)&byte_413488, 50, (int)(void *)&byte_414198, 121, 
  (int)(void *)&byte_413420, 37, (int)(void *)&byte_4141a4, 103, (int)(void *)&byte_413418, 36, (int)(void *)&byte_4141b0, 102, 
  (int)(void *)&byte_4141bc, 142, (int)(void *)&byte_413450, 43, (int)(void *)&byte_4141c8, 109, (int)(void *)&byte_4141d4, 131, 
  (int)(void *)&byte_4134e0, 61, (int)(void *)&byte_4141e0, 134, (int)(void *)&byte_4134d0, 59, (int)(void *)&byte_4141ec, 132, 
  (int)(void *)&byte_413478, 48, (int)(void *)&byte_4141f8, 157, (int)(void *)&byte_414204, 119, (int)(void *)&byte_414210, 117, 
  (int)(void *)&byte_41421c, 85, (int)(void *)&byte_413390, 18, (int)(void *)&byte_414228, 150, (int)(void *)&byte_414234, 84, 
  (int)(void *)&byte_414240, 151, (int)(void *)&byte_413398, 19, (int)(void *)&byte_41424c, 141, (int)(void *)&byte_4134a8, 54, 
  (int)(void *)&byte_414258, 126, (int)(void *)&byte_4133a0, 20, (int)(void *)&byte_414264, 86, (int)(void *)&byte_4133a8, 21, 
  (int)(void *)&byte_414270, 87, (int)(void *)&byte_41427c, 152, (int)(void *)&byte_414288, 140, (int)(void *)&byte_414298, 159, 
  (int)(void *)&byte_4142a8, 168, (int)(void *)&byte_4133b0, 22, (int)(void *)&byte_4142b8, 88, (int)(void *)&byte_4133b8, 23, 
  (int)(void *)&byte_4142c4, 89, (int)(void *)&byte_4134d8, 60, (int)(void *)&byte_4142d0, 133, (int)(void *)&byte_4142dc, 167, 
  (int)(void *)&byte_4142e8, 118, (int)(void *)&byte_4142f4, 156, (int)(void *)&byte_4133c8, 25, (int)(void *)&byte_414300, 91, 
  (int)(void *)&byte_413408, 34, (int)(void *)&byte_41430c, 100, (int)(void *)&byte_414318, 190, (int)(void *)&byte_414328, 195, 
  (int)(void *)&byte_414338, 176, (int)(void *)&byte_414348, 184, (int)(void *)&byte_414358, 203, (int)(void *)&byte_414368, 199, 
  (int)(void *)&byte_4133d0, 26, (int)(void *)&byte_414378, 92, (int)(void *)&byte_413cf0, 227, (int)(void *)&byte_414384, 194, 
  (int)(void *)&byte_41439c, 189, (int)(void *)&byte_4143b4, 166, (int)(void *)&byte_4143cc, 153, (int)(void *)&byte_4133d8, 27, 
  (int)(void *)&byte_4143e4, 154, (int)(void *)&byte_4143f0, 93, (int)(void *)&byte_413490, 51, (int)(void *)&byte_4143fc, 122, 
  (int)(void *)&byte_4134f8, 64, (int)(void *)&byte_414408, 138, (int)(void *)&byte_4134b8, 56, (int)(void *)&byte_414418, 128, 
  (int)(void *)&byte_4134c0, 57, (int)(void *)&byte_414424, 129, (int)(void *)&byte_4133e0, 28, (int)(void *)&byte_414430, 94, 
  (int)(void *)&byte_41443c, 110, (int)(void *)&byte_4133e8, 29, (int)(void *)&byte_414448, 95, (int)(void *)&byte_4134a0, 53, 
  (int)(void *)&byte_414454, 124, (int)((char *)&byte_411fa2 + 1286), 32, (int)(void *)&byte_414460, 98, (int)(void *)&byte_4133f0, 30, 
  (int)(void *)&byte_41446c, 96, (int)(void *)&byte_413498, 52, (int)(void *)&byte_414478, 158, (int)(void *)&byte_414490, 123, 
  (int)(void *)&byte_413430, 39, (int)(void *)&byte_4144a8, 105, (int)(void *)&byte_4144b4, 111, (int)(void *)&byte_4144c0, 3, 
  (int)(void *)&byte_4144d0, 226, (int)(void *)&byte_4144e0, 144, (int)(void *)&byte_4144ec, 161, (int)(void *)&byte_4144f8, 178, 
  (int)(void *)&byte_414504, 170, (int)(void *)&byte_414510, 70, (int)(void *)&byte_41451c, 112},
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
  {122, 0, 117, 0, 45, 0, 122, 0, 97, 0, 0, 0, 101, 43, 48, 48, 48},
  {67, 0, 79, 0, 78, 0, 79, 0, 85, 0, 84, 0, 36, 0, 0, 0, 49, 35, 83, 78, 65, 78, 0, 0, 49, 35, 73, 78, 68, 0, 0, 0, 49, 35, 73, 78, 70, 0, 0, 
  0, 49, 35, 81, 78, 65, 78, 0, 0, 82, 0, 84, 0, 95, 0, 82, 0, 67, 0, 68, 0, 65, 0, 84, 0, 65},
  {115, 0, 101, 0, 99, 0, 114, 0, 101, 0, 116, 0, 46, 0, 106, 0, 112, 0, 103},
  {84, 0, 104, 0, 101, 0, 32, 0, 34, 0, 115, 0, 101, 0, 99, 0, 114, 0, 101, 0, 116, 0, 46, 0, 106, 0, 112, 0, 103, 0, 34, 0, 32, 0, 104, 0, 97, 
  0, 115, 0, 32, 0, 98, 0, 101, 0, 101, 0, 110, 0, 32, 0, 119, 0, 114, 0, 105, 0, 116, 0, 116, 0, 101, 0, 110, 0, 32, 0, 116, 0, 111, 0, 32, 0, 
  116, 0, 104, 0, 101, 0, 32, 0, 99, 0, 117, 0, 114, 0, 114, 0, 101, 0, 110, 0, 116, 0, 32, 0, 101, 0, 120, 0, 101, 0, 99, 0, 117, 0, 116, 0, 
  105, 0, 111, 0, 110, 0, 32, 0, 102, 0, 111, 0, 108, 0, 100, 0, 101, 0, 114, 0, 46, 0, 10},
  {84, 0, 104, 0, 101, 0, 32, 0, 110, 0, 117, 0, 109, 0, 98, 0, 101, 0, 114, 0, 32, 0, 111, 0, 102, 0, 32, 0, 112, 0, 97, 0, 114, 0, 97, 0, 109, 
  0, 101, 0, 116, 0, 101, 0, 114, 0, 115, 0, 32, 0, 112, 0, 97, 0, 115, 0, 115, 0, 101, 0, 100, 0, 32, 0, 105, 0, 110, 0, 32, 0, 105, 0, 115, 
  0, 32, 0, 105, 0, 110, 0, 99, 0, 111, 0, 114, 0, 114, 0, 101, 0, 99, 0, 116, 0, 46, 0, 10},
  {(char *)&byte_4147e0 + 20},
  {(void *)sub_4029e0, (void *)sub_4029d0},
  {0, 0, 0, 0, 0, 0, 0, 0, 54, 54, 54, 54, 54, 54, 54, 54, 54, 54, 54, 54, 54, 54, 54, 54, 92, 92, 92, 92, 92, 92, 92, 92, 92, 92, 92, 92, 92, 
  92, 92, 92},
  {(void *)sub_40ec2c, (char *)&off_414820 + 28, (void *)sub_40ecdd, (void *)sub_403d3f},
  {98, 97, 100, 32, 101, 120, 99, 101, 112, 116, 105, 111, 110, 0, 0, 0, 72},
  {(void *)&dword_416000, (void *)&byte_414890},
  {9},
  {(void *)&off_4170a0, (char *)&off_414680 + 172},
  {0, 0, 0, 0, 0, 0, 0, 0, 1},
  {(char *)&off_414680 + 188, (char *)&off_414680 + 196},
  {0},
  {(void *)&off_4170a0},
  {0, 0, 0, 0, 0, 0, 0, 0, 255, 255, 255, 255, 0, 0, 0, 0, 64},
  {(char *)&off_414680 + 172},
  {(char *)&off_4170b8 + 28},
  {0, 0, 0, 0, 0, 0, 0, 0, 255, 255, 255, 255, 0, 0, 0, 0, 64},
  {(void *)&byte_41477c},
  {0, 0, 0, 0, 0, 0, 0, 0, 1},
  {(void *)&off_41478c},
  {(void *)&off_414760},
  {0},
  {0},
  {(void *)&off_4170b8, (void *)&byte_4147a8},
  {0, 0, 0, 0, 0, 0, 0, 0, 2},
  {(void *)&off_4147b8},
  {(void *)&off_4147c4, (void *)&off_414760},
  {0},
  {(void *)&off_4170b8},
  {1, 0, 0, 0, 0, 0, 0, 0, 255, 255, 255, 255, 0, 0, 0, 0, 64},
  {(void *)&byte_4147a8},
  {0},
  {(char *)&off_4170b8 + 28, (void *)&byte_41477c},
  {0},
  {(void *)&off_41710c, (char *)&byte_4147e0 + 40},
  {0, 0, 0, 0, 0, 0, 0, 0, 1},
  {(char *)&byte_4147e0 + 56, (void *)&off_414820},
  {0},
  {(void *)&off_41710c},
  {0, 0, 0, 0, 0, 0, 0, 0, 255, 255, 255, 255, 0, 0, 0, 0, 64},
  {(char *)&byte_4147e0 + 40},
  {0},
  {(void *)&off_417128, (void *)&byte_414850},
  {0, 0, 0, 0, 0, 0, 0, 0, 2},
  {(void *)&off_414860},
  {(char *)&off_414860 + 12, (void *)&off_414760},
  {0},
  {(void *)&off_417128},
  {1, 0, 0, 0, 0, 0, 0, 0, 255, 255, 255, 255, 0, 0, 0, 0, 64},
  {(void *)&byte_414850},
  {0},
  {0, 78, 0, 0, 192, 107, 0, 0, 64, 139, 0, 0, 236, 231, 0, 0, 29, 232, 0, 0, 75, 250, 0, 0, 128, 250, 0, 0, 168, 250, 0, 0, 205, 250},
  {0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 34, 5, 147, 25, 1},
  {(char *)&byte_4148b8 + 52},
  {0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 1, 0, 0, 0, 255, 255, 255, 255},
  {(void *)sub_40fa40},
  {34, 5, 147, 25, 2},
  {(char *)&byte_4148b8 + 96},
  {1},
  {(char *)&byte_4148b8 + 112},
  {0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 1, 0, 0, 0, 255, 255, 255, 255, 0, 0, 0, 0, 255, 255, 255, 255, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 1, 0, 
  0, 0, 1},
  {(char *)&byte_4148b8 + 132},
  {0},
  {(void *)&off_4170f0},
  {232, 255, 255, 255},
  {(void *)sub_401c42},
  {34, 5, 147, 25, 1},
  {(void *)&byte_414970},
  {0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 1},
  {255, 255, 255, 255},
  {(void *)sub_40faa0},
  {0},
  {(void *)sub_402d47},
  {0},
  {(char *)&byte_414978 + 16},
  {2},
  {(char *)&byte_414978 + 28, (void *)&byte_4149b0},
  {16},
  {(void *)&off_4170b8},
  {0, 0, 0, 0, 255, 255, 255, 255, 0, 0, 0, 0, 12},
  {(void *)sub_402d2c},
  {0},
  {(char *)&off_4170b8 + 28},
  {0, 0, 0, 0, 255, 255, 255, 255, 0, 0, 0, 0, 12},
  {(void *)sub_403c5f},
  {0, 0, 0, 0, 254, 255, 255, 255, 0, 0, 0, 0, 212, 255, 255, 255, 0, 0, 0, 0, 254, 255, 255, 255},
  {(void *)sub_402e61},
  {0, 0, 0, 0, 254, 255, 255, 255, 0, 0, 0, 0, 204, 255, 255, 255, 0, 0, 0, 0, 254, 255, 255, 255},
  {(void *)sub_402fa2, (void *)sub_402fb6},
  {0, 0, 0, 0, 254, 255, 255, 255, 0, 0, 0, 0, 212, 255, 255, 255, 0, 0, 0, 0, 254, 255, 255, 255},
  {(void *)sub_403b84},
  {0, 0, 0, 0, 254, 255, 255, 255, 0, 0, 0, 0, 216, 255, 255, 255, 0, 0, 0, 0, 254, 255, 255, 255},
  {(void *)sub_405454},
  {254, 255, 255, 255},
  {(void *)sub_405460},
  {254, 255, 255, 255, 0, 0, 0, 0, 216, 255, 255, 255, 0, 0, 0, 0, 254, 255, 255, 255},
  {(void *)sub_40558e},
  {254, 255, 255, 255},
  {(void *)sub_40559d},
  {254, 255, 255, 255, 0, 0, 0, 0, 196, 255, 255, 255, 0, 0, 0, 0, 254, 255, 255, 255},
  {(void *)sub_405911},
  {0, 0, 0, 0, 254, 255, 255, 255, 0, 0, 0, 0, 124, 255, 255, 255, 0, 0, 0, 0, 254, 255, 255, 255},
  {(void *)sub_405bfa},
  {0, 0, 0, 0, 254, 255, 255, 255, 0, 0, 0, 0, 216, 255, 255, 255, 0, 0, 0, 0, 254, 255, 255, 255},
  {(void *)sub_406ad3},
  {0, 0, 0, 0, 254, 255, 255, 255, 0, 0, 0, 0, 208, 255, 255, 255, 0, 0, 0, 0, 254, 255, 255, 255},
  {(void *)sub_406d13},
  {0, 0, 0, 0, 254, 255, 255, 255, 0, 0, 0, 0, 204, 255, 255, 255, 0, 0, 0, 0, 254, 255, 255, 255},
  {(void *)sub_406ea7},
  {0},
  {(void *)sub_406e71},
  {254, 255, 255, 255, 0, 0, 0, 0, 212, 255, 255, 255, 0, 0, 0, 0, 254, 255, 255, 255},
  {(void *)sub_40730a},
  {0, 0, 0, 0, 254, 255, 255, 255, 0, 0, 0, 0, 212, 255, 255, 255, 0, 0, 0, 0, 254, 255, 255, 255},
  {(void *)sub_4076b2},
  {0, 0, 0, 0, 254, 255, 255, 255, 0, 0, 0, 0, 208, 255, 255, 255, 0, 0, 0, 0, 254, 255, 255, 255},
  {(void *)sub_40782d},
  {0, 0, 0, 0, 254, 255, 255, 255, 0, 0, 0, 0, 216, 255, 255, 255, 0, 0, 0, 0, 254, 255, 255, 255},
  {(void *)sub_407ee9, (void *)sub_407efc},
  {0, 0, 0, 0, 254, 255, 255, 255, 0, 0, 0, 0, 216, 255, 255, 255, 0, 0, 0, 0, 254, 255, 255, 255},
  {(void *)sub_40830d},
  {0, 0, 0, 0, 254, 255, 255, 255, 0, 0, 0, 0, 216, 255, 255, 255, 0, 0, 0, 0, 254, 255, 255, 255},
  {(void *)sub_4083e5, (void *)sub_4083e9},
  {0, 0, 0, 0, 254, 255, 255, 255, 0, 0, 0, 0, 216, 255, 255, 255, 0, 0, 0, 0, 254, 255, 255, 255},
  {(void *)sub_4083b1, (void *)sub_4083b5},
  {0, 0, 0, 0, 254, 255, 255, 255, 0, 0, 0, 0, 212, 255, 255, 255, 0, 0, 0, 0, 254, 255, 255, 255},
  {(void *)sub_408487},
  {0, 0, 0, 0, 254, 255, 255, 255, 0, 0, 0, 0, 188, 255, 255, 255, 0, 0, 0, 0, 254, 255, 255, 255},
  {(void *)sub_40870b},
  {0, 0, 0, 0, 254, 255, 255, 255, 0, 0, 0, 0, 212, 255, 255, 255, 0, 0, 0, 0, 254, 255, 255, 255},
  {(void *)sub_408d2c},
  {0, 0, 0, 0, 254, 255, 255, 255, 0, 0, 0, 0, 204, 255, 255, 255, 0, 0, 0, 0, 254, 255, 255, 255},
  {(void *)sub_408dfc},
  {0, 0, 0, 0, 254, 255, 255, 255, 0, 0, 0, 0, 208, 255, 255, 255, 0, 0, 0, 0, 254, 255, 255, 255},
  {(void *)sub_408ee4},
  {0, 0, 0, 0, 254, 255, 255, 255, 0, 0, 0, 0, 208, 255, 255, 255, 0, 0, 0, 0, 254, 255, 255, 255},
  {(void *)sub_40c4c4},
  {0, 0, 0, 0, 254, 255, 255, 255, 0, 0, 0, 0, 216, 255, 255, 255, 0, 0, 0, 0, 254, 255, 255, 255},
  {(void *)sub_40c63e},
  {0, 0, 0, 0, 254, 255, 255, 255, 0, 0, 0, 0, 200, 255, 255, 255, 0, 0, 0, 0, 254, 255, 255, 255},
  {(void *)sub_40c826},
  {0, 0, 0, 0, 254, 255, 255, 255, 0, 0, 0, 0, 216, 255, 255, 255, 0, 0, 0, 0, 254, 255, 255, 255},
  {(void *)sub_40e798, (void *)sub_40e7b4},
  {0},
  {(void *)&byte_414d50},
  {0},
  {(void *)&off_4170f0},
  {0, 0, 0, 0, 255, 255, 255, 255, 0, 0, 0, 0, 4},
  {1},
  {(char *)&byte_4149b0 + 900},
  {254, 255, 255, 255, 0, 0, 0, 0, 208, 255, 255, 255, 0, 0, 0, 0, 254, 255, 255, 255},
  {(void *)sub_40f890},
  {0},
  {(void *)sub_40f855, (void *)sub_40f85f},
  {254, 255, 255, 255, 0, 0, 0, 0, 176, 255, 255, 255, 0, 0, 0, 0, 254, 255, 255, 255},
  {(void *)sub_40ee43},
  {0},
  {(void *)sub_40ed97, (void *)sub_40eda1},
  {254, 255, 255, 255, 0, 0, 0, 0, 216, 255, 255, 255, 0, 0, 0, 0, 254, 255, 255, 255},
  {(void *)sub_40f5b7, (void *)sub_40f5bb},
  {0, 0, 0, 0, 254, 255, 255, 255, 0, 0, 0, 0, 216, 255, 255, 255, 0, 0, 0, 0, 254, 255, 255, 255},
  {(void *)sub_40ec8c, (void *)sub_40ec95},
  {64},
  {(void *)sub_40eef0},
  {255, 255, 255, 255, 0, 0, 0, 0, 255, 255, 255, 255, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 1, 0, 0, 0, 1},
  {(char *)&byte_414d50 + 148},
  {34, 5, 147, 25, 2},
  {(char *)&byte_414d50 + 164},
  {1},
  {(char *)&byte_414d50 + 180},
  {0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 1, 0, 0, 0, 0, 0, 0, 0, 254, 255, 255, 255, 0, 0, 0, 0, 212, 255, 255, 255, 0, 0, 0, 0, 254, 255, 255, 
  255},
  {(void *)sub_40f772, (void *)sub_40f776},
  {0},
  {(void *)sub_40ecd2},
  {0},
  {(char *)&byte_414d50 + 284},
  {2},
  {(char *)&byte_414d50 + 296, (void *)&byte_4149b0},
  {0},
  {(void *)&off_417128},
  {0, 0, 0, 0, 255, 255, 255, 255, 0, 0, 0, 0, 12},
  {(void *)sub_40ecb7},
  {224, 78, 1, 0, 0, 0, 0, 0, 0, 0, 0, 0, 78, 80, 1, 0, 16, 0, 1, 0, 208, 78, 1, 0, 0, 0, 0, 0, 0, 0, 0, 0, 156, 80, 1, 0, 0, 0, 1, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 116, 80, 1, 0, 92, 80, 1, 0, 138, 80, 1, 0, 0, 0, 0, 0, 34, 80, 1, 0, 50, 80, 1, 0, 64, 
  80, 1, 0, 16, 80, 1, 0, 4, 80, 1, 0, 244, 79, 1, 0, 228, 79, 1, 0, 170, 80, 1, 0, 188, 80, 1, 0, 208, 80, 1, 0, 236, 80, 1, 0, 252, 80, 1, 0, 
  8, 81, 1, 0, 24, 81, 1, 0, 40, 81, 1, 0, 52, 81, 1, 0, 70, 81, 1, 0, 94, 81, 1, 0, 118, 81, 1, 0, 140, 81, 1, 0, 156, 81, 1, 0, 178, 81, 1, 
  0, 192, 81, 1, 0, 214, 81, 1, 0, 232, 81, 1, 0, 254, 81, 1, 0, 16, 82, 1, 0, 32, 82, 1, 0, 46, 82, 1, 0, 70, 82, 1, 0, 88, 82, 1, 0, 110, 82, 
  1, 0, 136, 82, 1, 0, 158, 82, 1, 0, 184, 82, 1, 0, 210, 82, 1, 0, 236, 82, 1, 0, 8, 83, 1, 0, 38, 83, 1, 0, 78, 83, 1, 0, 86, 83, 1, 0, 106, 
  83, 1, 0, 126, 83, 1, 0, 138, 83, 1, 0, 152, 83, 1, 0, 166, 83, 1, 0, 176, 83, 1, 0, 196, 83, 1, 0, 208, 83, 1, 0, 226, 83, 1, 0, 236, 83, 1, 
  0, 248, 83, 1, 0, 4, 84, 1, 0, 22, 84, 1, 0, 40, 84, 1, 0, 62, 84, 1, 0, 82, 84, 1, 0, 98, 84, 1, 0, 116, 84, 1, 0, 130, 84, 1, 0, 146, 84, 
  1, 0, 158, 84, 1, 0, 174, 84, 1, 0, 194, 84, 1, 0, 0, 0, 0, 0, 78, 1, 70, 105, 110, 100, 82, 101, 115, 111, 117, 114, 99, 101, 87, 0, 65, 3, 
  76, 111, 97, 100, 82, 101, 115, 111, 117, 114, 99, 101, 0, 0, 37, 5, 87, 114, 105, 116, 101, 70, 105, 108, 101, 0, 177, 4, 83, 105, 122, 101, 
  111, 102, 82, 101, 115, 111, 117, 114, 99, 101, 0, 0, 84, 3, 76, 111, 99, 107, 82, 101, 115, 111, 117, 114, 99, 101, 0, 0, 143, 0, 67, 114, 
  101, 97, 116, 101, 70, 105, 108, 101, 87, 0, 82, 0, 67, 108, 111, 115, 101, 72, 97, 110, 100, 108, 101, 0, 75, 69, 82, 78, 69, 76, 51, 50, 
  46, 100, 108, 108, 0, 0, 177, 0, 67, 114, 121, 112, 116, 65, 99, 113, 117, 105, 114, 101, 67, 111, 110, 116, 101, 120, 116, 87, 0, 0, 203, 0, 
  67, 114, 121, 112, 116, 82, 101, 108, 101, 97, 115, 101, 67, 111, 110, 116, 101, 120, 116, 0, 193, 0, 67, 114, 121, 112, 116, 71, 101, 110, 
  82, 97, 110, 100, 111, 109, 0, 0, 65, 68, 86, 65, 80, 73, 51, 50, 46, 100, 108, 108, 0, 0, 135, 1, 71, 101, 116, 67, 111, 109, 109, 97, 110, 
  100, 76, 105, 110, 101, 87, 0, 0, 3, 73, 115, 68, 101, 98, 117, 103, 103, 101, 114, 80, 114, 101, 115, 101, 110, 116, 0, 4, 3, 73, 115, 80, 
  114, 111, 99, 101, 115, 115, 111, 114, 70, 101, 97, 116, 117, 114, 101, 80, 114, 101, 115, 101, 110, 116, 0, 2, 2, 71, 101, 116, 76, 97, 115, 
  116, 69, 114, 114, 111, 114, 0, 0, 207, 2, 72, 101, 97, 112, 70, 114, 101, 101, 0, 0, 234, 0, 69, 110, 99, 111, 100, 101, 80, 111, 105, 110, 
  116, 101, 114, 0, 202, 0, 68, 101, 99, 111, 100, 101, 80, 111, 105, 110, 116, 101, 114, 0, 203, 2, 72, 101, 97, 112, 65, 108, 108, 111, 99, 
  0, 177, 3, 82, 97, 105, 115, 101, 69, 120, 99, 101, 112, 116, 105, 111, 110, 0, 0, 238, 0, 69, 110, 116, 101, 114, 67, 114, 105, 116, 105, 
  99, 97, 108, 83, 101, 99, 116, 105, 111, 110, 0, 0, 57, 3, 76, 101, 97, 118, 101, 67, 114, 105, 116, 105, 99, 97, 108, 83, 101, 99, 116, 105, 
  111, 110, 0, 0, 17, 5, 87, 105, 100, 101, 67, 104, 97, 114, 84, 111, 77, 117, 108, 116, 105, 66, 121, 116, 101, 0, 115, 4, 83, 101, 116, 76, 
  97, 115, 116, 69, 114, 114, 111, 114, 0, 0, 197, 1, 71, 101, 116, 67, 117, 114, 114, 101, 110, 116, 84, 104, 114, 101, 97, 100, 73, 100, 0, 
  0, 25, 1, 69, 120, 105, 116, 80, 114, 111, 99, 101, 115, 115, 0, 23, 2, 71, 101, 116, 77, 111, 100, 117, 108, 101, 72, 97, 110, 100, 108, 
  101, 69, 120, 87, 0, 0, 69, 2, 71, 101, 116, 80, 114, 111, 99, 65, 100, 100, 114, 101, 115, 115, 0, 0, 103, 3, 77, 117, 108, 116, 105, 66, 
  121, 116, 101, 84, 111, 87, 105, 100, 101, 67, 104, 97, 114, 0, 74, 2, 71, 101, 116, 80, 114, 111, 99, 101, 115, 115, 72, 101, 97, 112, 0, 0, 
  100, 2, 71, 101, 116, 83, 116, 100, 72, 97, 110, 100, 108, 101, 0, 0, 243, 1, 71, 101, 116, 70, 105, 108, 101, 84, 121, 112, 101, 0, 209, 0, 
  68, 101, 108, 101, 116, 101, 67, 114, 105, 116, 105, 99, 97, 108, 83, 101, 99, 116, 105, 111, 110, 0, 99, 2, 71, 101, 116, 83, 116, 97, 114, 
  116, 117, 112, 73, 110, 102, 111, 87, 0, 20, 2, 71, 101, 116, 77, 111, 100, 117, 108, 101, 70, 105, 108, 101, 78, 97, 109, 101, 87, 0, 0, 
  167, 3, 81, 117, 101, 114, 121, 80, 101, 114, 102, 111, 114, 109, 97, 110, 99, 101, 67, 111, 117, 110, 116, 101, 114, 0, 193, 1, 71, 101, 
  116, 67, 117, 114, 114, 101, 110, 116, 80, 114, 111, 99, 101, 115, 115, 73, 100, 0, 121, 2, 71, 101, 116, 83, 121, 115, 116, 101, 109, 84, 
  105, 109, 101, 65, 115, 70, 105, 108, 101, 84, 105, 109, 101, 0, 218, 1, 71, 101, 116, 69, 110, 118, 105, 114, 111, 110, 109, 101, 110, 116, 
  83, 116, 114, 105, 110, 103, 115, 87, 0, 0, 97, 1, 70, 114, 101, 101, 69, 110, 118, 105, 114, 111, 110, 109, 101, 110, 116, 83, 116, 114, 
  105, 110, 103, 115, 87, 0, 211, 4, 85, 110, 104, 97, 110, 100, 108, 101, 100, 69, 120, 99, 101, 112, 116, 105, 111, 110, 70, 105, 108, 116, 
  101, 114, 0, 0, 165, 4, 83, 101, 116, 85, 110, 104, 97, 110, 100, 108, 101, 100, 69, 120, 99, 101, 112, 116, 105, 111, 110, 70, 105, 108, 
  116, 101, 114, 0, 227, 2, 73, 110, 105, 116, 105, 97, 108, 105, 122, 101, 67, 114, 105, 116, 105, 99, 97, 108, 83, 101, 99, 116, 105, 111, 
  110, 65, 110, 100, 83, 112, 105, 110, 67, 111, 117, 110, 116, 0, 178, 4, 83, 108, 101, 101, 112, 0, 192, 1, 71, 101, 116, 67, 117, 114, 114, 
  101, 110, 116, 80, 114, 111, 99, 101, 115, 115, 0, 192, 4, 84, 101, 114, 109, 105, 110, 97, 116, 101, 80, 114, 111, 99, 101, 115, 115, 0, 0, 
  197, 4, 84, 108, 115, 65, 108, 108, 111, 99, 0, 0, 199, 4, 84, 108, 115, 71, 101, 116, 86, 97, 108, 117, 101, 0, 200, 4, 84, 108, 115, 83, 
  101, 116, 86, 97, 108, 117, 101, 0, 198, 4, 84, 108, 115, 70, 114, 101, 101, 0, 24, 2, 71, 101, 116, 77, 111, 100, 117, 108, 101, 72, 97, 
  110, 100, 108, 101, 87, 0, 0, 24, 4, 82, 116, 108, 85, 110, 119, 105, 110, 100, 0, 10, 3, 73, 115, 86, 97, 108, 105, 100, 67, 111, 100, 101, 
  80, 97, 103, 101, 0, 104, 1, 71, 101, 116, 65, 67, 80, 0, 0, 55, 2, 71, 101, 116, 79, 69, 77, 67, 80, 0, 0, 114, 1, 71, 101, 116, 67, 80, 73, 
  110, 102, 111, 0, 105, 2, 71, 101, 116, 83, 116, 114, 105, 110, 103, 84, 121, 112, 101, 87, 0, 0, 62, 3, 76, 111, 97, 100, 76, 105, 98, 114, 
  97, 114, 121, 69, 120, 87, 0, 0, 138, 3, 79, 117, 116, 112, 117, 116, 68, 101, 98, 117, 103, 83, 116, 114, 105, 110, 103, 87, 0, 0, 87, 1, 
  70, 108, 117, 115, 104, 70, 105, 108, 101, 66, 117, 102, 102, 101, 114, 115, 0, 0, 154, 1, 71, 101, 116, 67, 111, 110, 115, 111, 108, 101, 
  67, 80, 0, 0, 172, 1, 71, 101, 116, 67, 111, 110, 115, 111, 108, 101, 77, 111, 100, 101, 0, 0, 210, 2, 72, 101, 97, 112, 82, 101, 65, 108, 
  108, 111, 99, 0, 45, 3, 76, 67, 77, 97, 112, 83, 116, 114, 105, 110, 103, 87, 0, 0, 212, 2, 72, 101, 97, 112, 83, 105, 122, 101, 0, 0, 135, 
  4, 83, 101, 116, 83, 116, 100, 72, 97, 110, 100, 108, 101, 0, 0, 103, 4, 83, 101, 116, 70, 105, 108, 101, 80, 111, 105, 110, 116, 101, 114, 
  69, 120, 0, 0, 36, 5, 87, 114, 105, 116, 101, 67, 111, 110, 115, 111, 108, 101, 87},
};
int dword_416000 = -1153374642;
int dword_416004 = 0x44bf19b1;
__declspec(align(16)) struct data_416010 data_416010 = {
  {1, 22, 2, 2, 3, 2, 4, 24, 5, 13, 6, 9, 7, 12, 8, 12, 9, 12, 10, 7, 11, 8, 12, 22, 13, 22, 15, 2, 16, 13, 17, 18, 18, 2, 33, 13, 53, 2, 65, 
  13, 67, 2, 80, 17, 82, 13, 83, 13, 87, 22, 89, 11, 108, 13, 109, 32, 112, 28, 114, 9, 6, 22, 128, 10, 129, 10, 130, 9, 131, 22, 132, 13, 145, 
  41, 158, 13, 161, 2, 164, 11, 167, 13, 183, 17, 206, 2, 215, 11, 1816},
  {12},
};
struct data_416178 data_416178 = {
  {12},
  {8},
  {(void *)&byte_4180e0},
  {0},
  {(void *)&byte_4180e0},
  {1, 1, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 16, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 2, 0, 0, 0, 1, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 2, 0, 0, 0, 2},
  -1,
  {0},
  {255, 255, 255, 255, 128, 10},
  -1,
  1,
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
  (int)(void *)&byte_416778,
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
  {(void *)&byte_411898, (void *)&byte_4118a0, (void *)&byte_4118a8, (void *)&byte_4118b0, (void *)&byte_4118b8, (void *)&byte_4118c0, 
  (void *)&byte_4118c8, (void *)&byte_4118d0, (void *)&byte_4118e0, (void *)&byte_4118f0, (void *)&byte_411900, (void *)&byte_411914, 
  (void *)&byte_411928, (void *)&byte_411938, (void *)&byte_41194c, (void *)&byte_411954, (void *)&byte_41195c, (void *)&byte_411964, 
  (void *)&byte_41196c, (void *)&byte_411974, (void *)&byte_41197c, (void *)&byte_411984, (void *)&byte_41198c, (void *)&byte_411994, 
  (void *)&byte_41199c, (void *)&byte_4119a4, (void *)&byte_4119ac, (void *)&byte_4119bc, (void *)&byte_4119d0, (void *)&byte_4119dc, 
  (void *)&byte_41196c, (void *)&byte_4119e8, (void *)&byte_4119f4, (void *)&byte_411a00, (void *)&byte_411a10, (void *)&byte_411a24, 
  (void *)&byte_411a34, (void *)&byte_411a48, (void *)&byte_411a5c, (void *)&byte_411a64, (void *)&byte_411a6c, (void *)&byte_411a80, 
  (void *)&byte_411aa8, (void *)&byte_411abc},
  (int)(void *)&byte_416c00,
  {1},
  {(void *)&byte_416a94},
  {0},
  {(void *)&byte_416a94},
  {0},
  {(void *)&byte_416a94},
  {0},
  {(void *)&byte_416a94},
  {0},
  {(void *)&byte_416a94},
  {0, 0, 0, 0, 0, 0, 0, 0, 1, 0, 0, 0, 1},
  {(void *)&dword_416d18},
  {0},
  {(void *)&byte_411da0, (char *)&byte_411fa2 + 646, (char *)&byte_411fa2 + 1030, (void *)&off_416a98},
  {0},
  -2,
  {(int)(void *)sub_40a50f, (int)(void *)sub_40a50f, (int)(void *)sub_40a50f, (int)(void *)sub_40a50f, (int)(void *)sub_40a50f, 
  (int)(void *)sub_40a50f, (int)(void *)sub_40a50f, (int)(void *)sub_40a50f, (int)(void *)sub_40a50f, (int)(void *)sub_40a50f},
};
int dword_416d04;
int dword_416d08;
int dword_416d0c;
struct data_416d14 data_416d14 = {
  {46},
  (int)(void *)&byte_416d14,
  (int)(void *)&byte_418020,
  (int)(void *)&byte_418020,
  (int)(void *)&byte_418020,
  (int)(void *)&byte_418020,
  (int)(void *)&byte_418020,
  (int)(void *)&byte_418020,
  (int)(void *)&byte_418020,
  (int)(void *)&byte_418020,
  (int)(void *)&byte_418020,
  {127, 127, 127, 127, 127, 127, 127, 127},
  (int)(void *)&byte_416d68,
  (int)(void *)&byte_418024,
  (int)(void *)&byte_418024,
  (int)(void *)&byte_418024,
  (int)(void *)&byte_418024,
  (int)(void *)&byte_418024,
  (int)(void *)&byte_418024,
  (int)(void *)&byte_418024,
  {46},
  {(void *)&byte_411da0},
  (int)(void *)&byte_411fa2,
};
int dword_417080 = -2;
int dword_41709c = 1;
__declspec(align(16)) struct data_4170a0 data_4170a0 = {
  {(void *)&off_410164},
  {0, 0, 0, 0, 46, 63, 65, 86, 116, 121, 112, 101, 95, 105, 110, 102, 111, 64, 64},
  {(void *)&off_410164},
  {0, 0, 0, 0, 46, 63, 65, 86, 98, 97, 100, 95, 97, 108, 108, 111, 99, 64, 115, 116, 100, 64, 64},
  {(void *)&off_410164},
  {0, 0, 0, 0, 46, 63, 65, 86, 101, 120, 99, 101, 112, 116, 105, 111, 110, 64, 115, 116, 100, 64, 64},
  {(void *)&off_410164},
  {0, 0, 0, 0, 46, 63, 65, 86, 68, 105, 118, 105, 100, 101, 66, 121, 90, 101, 114, 111, 64, 64},
  {(void *)&off_410164},
  {0, 0, 0, 0, 46, 63, 65, 86, 82, 97, 110, 100, 111, 109, 67, 108, 97, 115, 115, 64, 64},
  {(void *)&off_410164},
  {0, 0, 0, 0, 46, 63, 65, 86, 98, 97, 100, 95, 101, 120, 99, 101, 112, 116, 105, 111, 110, 64, 115, 116, 100, 64, 64},
};
int dword_417484;
int dword_417488;
int dword_417494;
int dword_417498;
int dword_41749c[2];
int dword_4174a8;
int dword_4174b0;
int dword_4174b8;
int dword_4174c0;
int dword_4174d8;
__declspec(align(16)) struct data_4174e0 data_4174e0;
__declspec(align(16)) struct data_418020 data_418020;
#pragma pack(pop)


int __fastcall sub_401000(int a1)
{
  int v1;
  int v2;
  int v3;
  int v4;
  unsigned int v5;
  int v6;
  int v7;
  int var_84 [2];
  _BYTE var_74 [108];

  sub_401fe0(var_74);
  var_84[1] = 1536;
  v1 = a1 + 48;
  var_84[0] = v1;
  sub_402040(var_74, 0, v1, 1536);
  var_84[1] = (int)var_74 + 0x5c;
  v2 = sub_4020f0(var_74, 0,(int)var_74 + 0x5c);
  if (*(int *)a1 != 0x52414c46 || *(int *)(a1 + 4) != 0x4e4f2d45) {
    // never ran
    return (unsigned int)v2 & 0xffffff00U | (unsigned int)0;
  }
  v3 = (int)var_74 + 0x5c;
  v4 = a1 + 32;
  v5 = 12;
  while (true) {
    v6 = *(int *)v3;
    if (v6 != *(int *)v4) {
      break;
    }
    v7 = *(int *)v3;
    if (v5 <= 3) {
      return (unsigned int)v7 & 0xffffff00U | (unsigned int)1;
    }
    v3 += 4;
    v4 += 4;
    v5 -= 4;
  }
  return (unsigned int)v6 & 0xffffff00U | (unsigned int)0;
}


int __fastcall sub_401090(int a1)
{
  int v1;
  int v2;
  int v3;
  int v4;
  int var_8;

  var_8 = a1;
  v1 = a1 + 4;
  *(int *)v1 = 0;
  *(int *)a1 = (int)&off_414680;
  v2 = CryptAcquireContextW(v1, 0, 0, 1,-0x10000000);
  if (v2 == 0) {
    // never ran
    *(int *)v1 = v2;
  }
  v3 = *(int *)v1;
  if (v3 == 0) {
    return a1;
  }
  v4 = CryptGenRandom(v3, 4,&var_8);
  if (v4 != 0) {
    return a1;
  }
  CryptReleaseContext(*(int *)v1, v4);
  *(int *)v1 = 0;
  return a1;
}

// 0x1170 not written: a value nobody can tell (a register left by a call)

// 0x14e0 not written: a value nobody can tell (a register left by a call)


int __cdecl sub_401570(int a1, int a2, int a3)
{
  unsigned int v1;
  int v2;
  int v3;

  v1 = SizeofResource(0, a3);
  if (v1 == 0) {
    // never ran
    return v1 & 0xffffff00U | (unsigned int)0;
  }
  if (*(_DWORD *)a2 < v1) {
    // never ran
    *(_DWORD *)a2 = v1;
    return v1 & 0xffffff00U | (unsigned int)0;
  }
  v2 = LoadResource(0, a3);
  if (v2 == 0) {
    // never ran
    return (unsigned int)v2 & 0xffffff00U | (unsigned int)0;
  }
  v3 = LockResource(v2);
  if (v3 == 0 || a1 == 0) {
    // never ran
    return (unsigned int)v3 & 0xffffff00U | (unsigned int)0;
  }
  return (unsigned int)sub_402c62(a1,*(int *)a2, v3, v1) & 0xffffff00U | (unsigned int)1;
}

// 0x15d0 not written: a value nobody can tell (a register left by a call)

// 0x1910 not written: a value nobody can tell (a register left by a call)


int __cdecl sub_401f60(int a1, int a2)
{
  int file_handle;

  file_handle = CreateFileW(&byte_414574, 0x40000000, 2, 0, 2, 128, 0);
  if (file_handle == -1) {
    // never ran
    return 0;
  }
  if (a1 < 2) {
    // never ran
    sub_402dc8(&byte_414618);
    CloseHandle(file_handle);
    return 0;
  }
  sub_402e77(*(int *)(a2 + 4));
  sub_401910();
  sub_402dc8(&byte_414590);
  CloseHandle(file_handle);
  return 0;
}


int __fastcall sub_401fe0(int a1)
{
  int v1;
  int v2;
  unsigned __int8 v3;
  unsigned __int8 v4;
  int v5;

  v1 = a1;
  v2 = a1 + 15;
  v3 = 0;
  v4 = 16;
  for (v5 = 8; v5 != 0; v5--) {
    *(_BYTE *)v1 = (unsigned __int8)(v3 << 4 | v3 + 1);
    *(_BYTE *)v2 = (unsigned __int8)(v4 | v3);
    v1++;
    v2--;
    v3 += 2;
    v4 += 32;
  }
  *(int *)(a1 + 16) = 0;
  *(int *)(a1 + 20) = 0;
  return a1;
}


int __fastcall sub_402040(int a1, int a2, int a3, unsigned int a4)
{
  unsigned int v1;
  unsigned int v2;
  unsigned int v3;
  int v4;
  int v5;
  unsigned int v6;
  unsigned int v7;
  int v8;

  v1 = *(_DWORD *)(a1 + 16);
  v2 = a4 * 8;
  v3 = v1 + v2;
  *(_DWORD *)(a1 + 16) = v3;
  v4 = (int)(v1 >> 3) & 0x3f;
  if (v2 > v3) {
    // never ran
    (*(int *)(a1 + 20))++;
  }
  v5 = (int)(a4 >> 29);
  v6 = 64 - (unsigned int)v4;
  *(int *)(a1 + 20) += v5;
  if (a4 < v6) {
    v6 = 0;
  }
  else {
    sub_402c62(a1 + v4 + 24, v6, a3, v6);
    v5 = sub_4021a0(a1, 0, a1 + 24);
    v7 = 127 - (unsigned int)v4;
    if (a4 > v7) {
      do {
        v5 = sub_4021a0(a1, 0, a3 + v7 - 63);
        v7 += 64;
        v6 += 64;
      } while (v7 < a4);
    }
    v4 = 0;
  }
  v8 = (int)a4 - (int)v6;
  if (v8 == 0) {
    return v5;
  }
  return sub_402c62(a1 + v4 + 24, v8, a3 + v6, v8);
}


int __fastcall sub_4020f0(int a1, int a2, int a3)
{
  int v1;
  unsigned int v2;
  int v3;
  int v4;
  int v5;
  unsigned __int8 var_50 [64];
  _BYTE var_10 [8];

  v1 = a1 + 16;
  sub_402c62(var_10, 8, v1, 8);
  sub_403970(var_50, 0, 64);
  v2 = *(_DWORD *)v1 >> 3 & 0x3f;
  if (v2 < 56) {
    v3 = 56;
  }
  else {
    // never ran
    v3 = 120;
  }
  var_50[0] = 128;
  sub_402040(a1, 0, var_50, v3 - v2);
  sub_402040(a1, 0, var_10, 8);
  v4 = a1;
  for (v5 = 4; v5 != 0; v5--) {
    *(int *)v4 = (unsigned int)_byteswap_ulong(*(_DWORD *)v4);
    v4 += 4;
  }
  return sub_402c62(a3, 16, a1, 16);
}


int __fastcall sub_4021a0(int a1, int a2, int a3)
{
  unsigned int v1;
  int v2;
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
  int v30;
  int v31;
  int v32;
  unsigned int v33;
  int v34;
  int v35;
  unsigned int v36;
  unsigned int v37;
  int v38;
  unsigned int v39;
  int v40;
  int v41;
  unsigned int v42;
  unsigned int v43;
  int v44;
  int v45;
  unsigned int v46;
  unsigned int v47;
  int v48;
  int v49;
  unsigned int v50;
  unsigned int v51;
  int v52;
  int v53;
  unsigned int v54;
  unsigned int v55;
  unsigned int v56;
  int v57;
  int v58;
  unsigned int v59;
  unsigned int v60;
  int v61;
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
  unsigned int v125;
  int v126;
  unsigned int v127;
  int v128;
  unsigned int v129;
  int v130;
  unsigned int v131;
  unsigned int v132;
  int v133;
  int v134;
  unsigned int v135;
  int v136;
  int v137;
  unsigned int v138;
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
  int var_48 [16];

  v1 = *(_DWORD *)(a1 + 4);
  v2 = *(int *)a1;
  v3 = *(_DWORD *)(a1 + 8);
  v4 = *(_DWORD *)(a1 + 12);
  sub_402c62(var_48, 64, a3, 64);
  v5 = (int)v4 ^ (int)v1 & ((int)v3 ^ (int)v4);
  v6 = var_48[0];
  v7 = ((unsigned int)v2 + ((unsigned int)v5 + (unsigned int)v6) - 0x28955b88 << 7 | (unsigned int)v2 + ((unsigned int)v5 + (unsigned int)v6) - 0x28955b88 >> 25) + v1;
  v8 = v7 & (v1 ^ v3);
  v9 = var_48[1];
  v10 = (v4 + ((v3 ^ v8) + (unsigned int)v9) - 0x173848aa << 12 | v4 + ((v3 ^ v8) + (unsigned int)v9) - 0x173848aa >> 20) + v7;
  v11 = v7 ^ v1;
  v12 = var_48[2];
  v13 = (int)(v3 + ((v1 ^ v10 & v11) + (unsigned int)v12) + 0x242070db << 17 | v3 + ((v1 ^ v10 & v11) + (unsigned int)v12) + 0x242070db >> 15);
  v14 = (unsigned int)v13 + v10;
  v15 = v14 & (v10 ^ v7);
  v16 = var_48[3];
  v17 = ((int)v7 ^ (int)v15) + v16;
  v18 = (v1 + (unsigned int)v17 - 0x3e423112 << 22 | v1 + (unsigned int)v17 - 0x3e423112 >> 10) + v14;
  v19 = var_48[4];
  v20 = ((int)v10 ^ (int)v18 & ((int)v14 ^ (int)v10)) + v19;
  v21 = (int)(v7 + (unsigned int)v20 - 0xa83f051 << 7 | v7 + (unsigned int)v20 - 0xa83f051 >> 25);
  v22 = (unsigned int)v21 + v18;
  v23 = v22 & (v18 ^ v14);
  v24 = var_48[5];
  v25 = (v10 + ((v14 ^ v23) + (unsigned int)v24) + 0x4787c62a << 12 | v10 + ((v14 ^ v23) + (unsigned int)v24) + 0x4787c62a >> 20) + v22;
  v26 = v22 ^ v18;
  v27 = var_48[6];
  v28 = (int)v14 + (((int)v18 ^ (int)v25 & (int)v26) + v27);
  v29 = ((unsigned int)v28 - 0x57cfb9ed << 17 | (unsigned int)v28 - 0x57cfb9ed >> 15) + v25;
  v30 = (int)v22 ^ (int)v29 & ((int)v25 ^ (int)v22);
  v31 = var_48[7];
  v32 = (int)(v18 + ((unsigned int)v30 + (unsigned int)v31) - 0x2b96aff << 22 | v18 + ((unsigned int)v30 + (unsigned int)v31) - 0x2b96aff >> 10);
  v33 = (unsigned int)v32 + v29;
  v34 = var_48[8];
  v35 = (int)v22 + (((int)v25 ^ (int)v33 & ((int)v29 ^ (int)v25)) + v34);
  v36 = ((unsigned int)v35 + 0x698098d8 << 7 | (unsigned int)v35 + 0x698098d8 >> 25) + v33;
  v37 = v36 & (v33 ^ v29);
  v38 = var_48[9];
  v39 = (v25 + ((v29 ^ v37) + (unsigned int)v38) - 0x74bb0851 << 12 | v25 + ((v29 ^ v37) + (unsigned int)v38) - 0x74bb0851 >> 20) + v36;
  v40 = (int)v33 ^ (int)v39 & ((int)v36 ^ (int)v33);
  v41 = var_48[10];
  v42 = (v29 + ((unsigned int)v40 + (unsigned int)v41) - 42063 << 17 | v29 + ((unsigned int)v40 + (unsigned int)v41) - 42063 >> 15) + v39;
  v43 = v42 & (v39 ^ v36);
  v44 = var_48[11];
  v45 = (int)v33 + (((int)v36 ^ (int)v43) + v44);
  v46 = ((unsigned int)v45 - 0x76a32842 << 22 | (unsigned int)v45 - 0x76a32842 >> 10) + v42;
  v47 = v46 & (v42 ^ v39);
  v48 = var_48[12];
  v49 = (int)(v36 + ((v39 ^ v47) + (unsigned int)v48) + 0x6b901122 << 7 | v36 + ((v39 ^ v47) + (unsigned int)v48) + 0x6b901122 >> 25);
  v50 = (unsigned int)v49 + v46;
  v51 = v46 ^ v42;
  v52 = var_48[13];
  v53 = ((int)v42 ^ (int)v50 & (int)v51) + v52;
  v54 = (v39 + (unsigned int)v53 - 0x2678e6d << 12 | v39 + (unsigned int)v53 - 0x2678e6d >> 20) + v50;
  v55 = ~v54;
  v56 = v55 & v46;
  v57 = var_48[14];
  v58 = (int)v42 + (((int)v56 | (int)v54 & (int)v50) + v57);
  v59 = ((unsigned int)v58 - 0x5986bc72 << 17 | (unsigned int)v58 - 0x5986bc72 >> 15) + v54;
  v60 = ~v59;
  v61 = (int)v60 & (int)v50 | (int)v54 & (int)v59;
  v62 = var_48[15];
  v63 = (int)v46 + (v61 + v62);
  v64 = ((unsigned int)v63 + 0x49b40821 << 22 | (unsigned int)v63 + 0x49b40821 >> 10) + v59;
  v65 = v54 & v64;
  v66 = v60 & v64;
  v67 = ((int)v55 & (int)v59 | (int)v65) + v9;
  v68 = ((unsigned int)v67 + v50 - 0x9e1da9e << 5 | (unsigned int)v67 + v50 - 0x9e1da9e >> 27) + v64;
  v69 = v59 & v68;
  v70 = ((v66 | v69) + (unsigned int)v27 + v54 - 0x3fbf4cc0 << 9 | (v66 | v69) + (unsigned int)v27 + v54 - 0x3fbf4cc0 >> 23) + v68;
  v71 = v70 ^ v68;
  v72 = (int)v68 ^ (int)v64 & (int)v71;
  v73 = (v59 + ((unsigned int)v72 + (unsigned int)v44) + 0x265e5a51 << 14 | v59 + ((unsigned int)v72 + (unsigned int)v44) + 0x265e5a51 >> 18) + v70;
  v74 = v68 & (v73 ^ v70);
  v75 = (int)v64 + (((int)v70 ^ (int)v74) + v6);
  v76 = ((unsigned int)v75 - 0x16493856 << 20 | (unsigned int)v75 - 0x16493856 >> 12) + v73;
  v77 = (int)v68 + (((int)v73 ^ (int)v70 & ((int)v76 ^ (int)v73)) + v24);
  v78 = ((unsigned int)v77 - 0x29d0efa3 << 5 | (unsigned int)v77 - 0x29d0efa3 >> 27) + v76;
  v79 = (int)v76 ^ (int)v73 & ((int)v78 ^ (int)v76);
  v80 = (v70 + ((unsigned int)v79 + (unsigned int)v41) + 0x2441453 << 9 | v70 + ((unsigned int)v79 + (unsigned int)v41) + 0x2441453 >> 23) + v78;
  v81 = v80 ^ v78;
  v82 = ((int)v78 ^ (int)v76 & (int)v81) + v62;
  v83 = (v73 + (unsigned int)v82 - 0x275e197f << 14 | v73 + (unsigned int)v82 - 0x275e197f >> 18) + v80;
  v84 = v83 ^ v80;
  v85 = (int)v80 ^ (int)v78 & (int)v84;
  v86 = (v76 + ((unsigned int)v85 + (unsigned int)v19) - 0x182c0438 << 20 | v76 + ((unsigned int)v85 + (unsigned int)v19) - 0x182c0438 >> 12) + v83;
  v87 = v80 & (v86 ^ v83);
  v88 = (v78 + ((v83 ^ v87) + (unsigned int)v38) + 0x21e1cde6 << 5 | v78 + ((v83 ^ v87) + (unsigned int)v38) + 0x21e1cde6 >> 27) + v86;
  v89 = (int)v86 ^ (int)v83 & ((int)v88 ^ (int)v86);
  v90 = (int)v80 + (v89 + v57);
  v91 = ((unsigned int)v90 - 0x3cc8f82a << 9 | (unsigned int)v90 - 0x3cc8f82a >> 23) + v88;
  v92 = v86 & (v91 ^ v88);
  v93 = (v83 + ((v88 ^ v92) + (unsigned int)v16) - 0xb2af279 << 14 | v83 + ((v88 ^ v92) + (unsigned int)v16) - 0xb2af279 >> 18) + v91;
  v94 = v93 ^ v91;
  v95 = (int)v86 + (((int)v91 ^ (int)v88 & (int)v94) + v34);
  v96 = ((unsigned int)v95 + 0x455a14ed << 20 | (unsigned int)v95 + 0x455a14ed >> 12) + v93;
  v97 = v91 & (v96 ^ v93);
  v98 = ((int)v93 ^ (int)v97) + v52;
  v99 = (v88 + (unsigned int)v98 - 0x561c16fb << 5 | v88 + (unsigned int)v98 - 0x561c16fb >> 27) + v96;
  v100 = v93 & (v99 ^ v96);
  v101 = (v91 + ((v96 ^ v100) + (unsigned int)v12) - 0x3105c08 << 9 | v91 + ((v96 ^ v100) + (unsigned int)v12) - 0x3105c08 >> 23) + v99;
  v102 = ((int)v99 ^ (int)v96 & ((int)v101 ^ (int)v99)) + v31;
  v103 = (int)(v93 + (unsigned int)v102 + 0x676f02d9 << 14 | v93 + (unsigned int)v102 + 0x676f02d9 >> 18);
  v104 = (unsigned int)v103 + v101;
  v105 = (int)(v96 + ((v101 ^ v99 & (v104 ^ v101)) + (unsigned int)v48) - 0x72d5b376 << 20 | v96 + ((v101 ^ v99 & (v104 ^ v101)) + (unsigned int)v48) - 0x72d5b376 >> 12);
  v106 = (unsigned int)v105 + v104;
  v107 = (int)v99 + (((int)v101 ^ (int)v104 ^ (int)v106) + v24) - 0x5c6be;
  v108 = ((unsigned int)v107 << 4 | (unsigned int)v107 >> 28) + v106;
  v109 = (int)v101 + (((int)v104 ^ (int)v106 ^ (int)v108) + v34) - 0x788e097f;
  v110 = ((unsigned int)v109 << 11 | (unsigned int)v109 >> 21) + v108;
  v111 = ((int)v110 ^ (int)v106 ^ (int)v108) + v44;
  v112 = (v104 + (unsigned int)v111 + 0x6d9d6122 << 16 | v104 + (unsigned int)v111 + 0x6d9d6122 >> 16) + v110;
  v113 = v110 ^ v112;
  v114 = (v106 + ((v113 ^ v108) + (unsigned int)v57) - 0x21ac7f4 << 23 | v106 + ((v113 ^ v108) + (unsigned int)v57) - 0x21ac7f4 >> 9) + v112;
  v115 = (v108 + ((v113 ^ v114) + (unsigned int)v9) - 0x5b4115bc << 4 | v108 + ((v113 ^ v114) + (unsigned int)v9) - 0x5b4115bc >> 28) + v114;
  v116 = (int)v112 ^ (int)v114 ^ (int)v115;
  v117 = (v110 + ((unsigned int)v116 + (unsigned int)v19) + 0x4bdecfa9 << 11 | v110 + ((unsigned int)v116 + (unsigned int)v19) + 0x4bdecfa9 >> 21) + v115;
  v118 = (int)v117 ^ (int)v114 ^ (int)v115;
  v119 = (int)v112 + (v118 + v31);
  v120 = ((unsigned int)v119 - 0x944b4a0 << 16 | (unsigned int)v119 - 0x944b4a0 >> 16) + v117;
  v121 = v117 ^ v120;
  v122 = (int)v121 ^ (int)v115;
  v123 = (v114 + ((unsigned int)v122 + (unsigned int)v41) - 0x41404390 << 23 | v114 + ((unsigned int)v122 + (unsigned int)v41) - 0x41404390 >> 9) + v120;
  v124 = (int)v121 ^ (int)v123;
  v125 = v120 ^ v123;
  v126 = (int)v115 + (v124 + v52);
  v127 = ((unsigned int)v126 + 0x289b7ec6 << 4 | (unsigned int)v126 + 0x289b7ec6 >> 28) + v123;
  v128 = (int)v125 ^ (int)v127;
  v129 = (v117 + ((unsigned int)v128 + (unsigned int)v6) - 0x155ed806 << 11 | v117 + ((unsigned int)v128 + (unsigned int)v6) - 0x155ed806 >> 21) + v127;
  v130 = (int)v129 ^ (int)v123 ^ (int)v127;
  v131 = (v120 + ((unsigned int)v130 + (unsigned int)v16) - 0x2b10cf7b << 16 | v120 + ((unsigned int)v130 + (unsigned int)v16) - 0x2b10cf7b >> 16) + v129;
  v132 = v129 ^ v131;
  v133 = (int)v127 ^ (int)v132;
  v134 = v133 + v27 + (int)v123;
  v135 = ((unsigned int)v134 + 0x4881d05 << 23 | (unsigned int)v134 + 0x4881d05 >> 9) + v131;
  v136 = (int)v132 ^ (int)v135;
  v137 = v136 + v38 + (int)v127;
  v138 = v131 ^ v135;
  v139 = ((unsigned int)v137 - 0x262b2fc7 << 4 | (unsigned int)v137 - 0x262b2fc7 >> 28) + v135;
  v140 = (v129 + ((v138 ^ v139) + (unsigned int)v48) - 0x1924661b << 11 | v129 + ((v138 ^ v139) + (unsigned int)v48) - 0x1924661b >> 21) + v139;
  v141 = v140 ^ v135;
  v142 = (int)v131 + (((int)v141 ^ (int)v139) + v62);
  v143 = ((unsigned int)v142 + 0x1fa27cf8 << 16 | (unsigned int)v142 + 0x1fa27cf8 >> 16) + v140;
  v144 = v140 ^ v143;
  v145 = (int)v135 + (((int)v144 ^ (int)v139) + v12);
  v146 = ((unsigned int)v145 - 0x3b53a99b << 23 | (unsigned int)v145 - 0x3b53a99b >> 9) + v143;
  v147 = (~(int)v140 | (int)v146) ^ (int)v143;
  v148 = (v139 + ((unsigned int)v147 + (unsigned int)v6) - 0xbd6ddbc << 6 | v139 + ((unsigned int)v147 + (unsigned int)v6) - 0xbd6ddbc >> 26) + v146;
  v149 = ~v143 | v148;
  v150 = (int)v140 + (((int)v149 ^ (int)v146) + v31);
  v151 = ((unsigned int)v150 + 0x432aff97 << 10 | (unsigned int)v150 + 0x432aff97 >> 22) + v148;
  v152 = (~(int)v146 | (int)v151) ^ (int)v148;
  v153 = (int)v143 + (v152 + v57);
  v154 = ((unsigned int)v153 - 0x546bdc59 << 15 | (unsigned int)v153 - 0x546bdc59 >> 17) + v151;
  v155 = ~v148 | v154;
  v156 = ((int)v155 ^ (int)v151) + v24;
  v157 = (v146 + (unsigned int)v156 - 0x36c5fc7 << 21 | v146 + (unsigned int)v156 - 0x36c5fc7 >> 11) + v154;
  v158 = (~(int)v151 | (int)v157) ^ (int)v154;
  v159 = (v148 + ((unsigned int)v158 + (unsigned int)v48) + 0x655b59c3 << 6 | v148 + ((unsigned int)v158 + (unsigned int)v48) + 0x655b59c3 >> 26) + v157;
  v160 = ~v154 | v159;
  v161 = (int)v151 + (((int)v160 ^ (int)v157) + v16);
  v162 = ((unsigned int)v161 - 0x70f3336e << 10 | (unsigned int)v161 - 0x70f3336e >> 22) + v159;
  v163 = (int)v154 + (((~(int)v157 | (int)v162) ^ (int)v159) + v41);
  v164 = ((unsigned int)v163 - 0x100b83 << 15 | (unsigned int)v163 - 0x100b83 >> 17) + v162;
  v165 = ((~(int)v159 | (int)v164) ^ (int)v162) + v9;
  v166 = (v157 + (unsigned int)v165 - 0x7a7ba22f << 21 | v157 + (unsigned int)v165 - 0x7a7ba22f >> 11) + v164;
  v167 = ~v162 | v166;
  v168 = (v159 + ((v167 ^ v164) + (unsigned int)v34) + 0x6fa87e4f << 6 | v159 + ((v167 ^ v164) + (unsigned int)v34) + 0x6fa87e4f >> 26) + v166;
  v169 = (~(int)v164 | (int)v168) ^ (int)v166;
  v170 = (v162 + ((unsigned int)v169 + (unsigned int)v62) - 0x1d31920 << 10 | v162 + ((unsigned int)v169 + (unsigned int)v62) - 0x1d31920 >> 22) + v168;
  v171 = ~v166 | v170;
  v172 = (v164 + ((v171 ^ v168) + (unsigned int)v27) - 0x5cfebcec << 15 | v164 + ((v171 ^ v168) + (unsigned int)v27) - 0x5cfebcec >> 17) + v170;
  v173 = ((~(int)v168 | (int)v172) ^ (int)v170) + v52;
  v174 = (v166 + (unsigned int)v173 + 0x4e0811a1 << 21 | v166 + (unsigned int)v173 + 0x4e0811a1 >> 11) + v172;
  v175 = ~v170 | v174;
  v176 = (v168 + ((v175 ^ v172) + (unsigned int)v19) - 0x8ac817e << 6 | v168 + ((v175 ^ v172) + (unsigned int)v19) - 0x8ac817e >> 26) + v174;
  *(int *)a1 += v176;
  v177 = (~(int)v172 | (int)v176) ^ (int)v174;
  v178 = (int)v170 + (v177 + var_48[11]);
  v179 = ((unsigned int)v178 - 0x42c50dcb << 10 | (unsigned int)v178 - 0x42c50dcb >> 22) + v176;
  v180 = ~v174;
  *(int *)(a1 + 12) += v179;
  v181 = (v172 + (((v180 | v179) ^ v176) + (unsigned int)var_48[2]) + 0x2ad7d2bb << 15 | v172 + (((v180 | v179) ^ v176) + (unsigned int)var_48[2]) + 0x2ad7d2bb >> 17) + v179;
  *(int *)(a1 + 8) += v181;
  v182 = (int)v174 + (((~(int)v176 | (int)v181) ^ (int)v179) + var_48[9]);
  v183 = (int)((unsigned int)v182 - 0x14792c6f << 21 | (unsigned int)v182 - 0x14792c6f >> 11) + (int)v181;
  *(int *)(a1 + 4) += v183;
  return v183;
}

// 0x2870 not written: an address of the stack that was not seen as such: -4


int __fastcall sub_402a10(int a1)
{
  unsigned int v1;
  int v2;

  *(int *)*(int *)a1 = -0x481eae9d;
  if (*(int *)(a1 + 4) * 2 == -2) {
    return 1;
  }
  v1 = 1;
  do {
    v2 = *(int *)a1 + (int)v1 * 4;
    v1++;
    *(int *)v2 = *(int *)(v2 - 4) - 0x61c88647;
  } while (v1 < *(_DWORD *)(a1 + 4) * 2 + 2);
  return v1;
}


int __fastcall sub_402a60(int a1, int a2, int a3, int a4)
{
  unsigned int v1;
  unsigned int v2;
  int v3;
  int v4;
  int v5;
  unsigned int v6;
  int v7;

  v1 = *(_DWORD *)a3;
  v2 = *(_DWORD *)(a3 + 4);
  v3 = *(int *)(a1 + 4);
  if (v3 != 0) {
    v4 = *(int *)a1;
    while (v3 != 0) {
      v5 = v4 + v3 * 8;
      v2 = (v2 - *(_DWORD *)(v5 + 4) << 32 - (unsigned __int8)(v1 & 0x1f) | v2 - *(_DWORD *)(v5 + 4) >> (unsigned __int8)(v1 & 0x1f)) ^ v1;
      v6 = v1 - *(_DWORD *)v5 << 32 - (unsigned __int8)(v2 & 0x1f) | v1 - *(_DWORD *)v5 >> (unsigned __int8)(v2 & 0x1f);
      v3--;
      v1 = v6 ^ v2;
    }
  }
  *(int *)a4 = v1 - *(int *)*(int *)a1;
  v7 = (int)v2 - *(int *)(*(int *)a1 + 4);
  *(int *)(a4 + 4) = v7;
  return v7;
}


unsigned __int8 __fastcall sub_402ac0(int a1, int a2, int a3, unsigned int a4)
{
  int v1;
  unsigned int v2;
  int v3;
  int v4;
  unsigned int v5;
  int v6;
  int v7;
  unsigned int v8;
  unsigned int v9;
  int v10;
  int v11;
  int v12;
  int v13;

  v1 = (int)(a4 >> 2);
  if ((unsigned __int8)(a4 & 3) != 0) {
    // never ran
    v1++;
  }
  v2 = (unsigned int)max(v1, 1);
  v3 = sub_402d52(-(unsigned int)((int)((unsigned __int64)v2 * 4 >> 32) != 0) | v2 * 4);
  if (v3 == 0) {
    // never ran
    return 0;
  }
  v4 = v3 + (int)v2 * 4;
  *(int *)(v4 - 4) = 0;
  sub_403320();
  v5 = 0;
  v6 = 0;
  v7 = 0;
  v8 = 0;
  v9 = 0;
  while (true) {
    v10 = *(int *)(a1 + 8);
    if (v9 >= (unsigned int)max((int)v2, v10) * 3) {
      break;
    }
    v11 = (int)v5 * 4;
    v12 = *(int *)a1 + v11;
    *(int *)v12 = *(_DWORD *)v12 + (unsigned int)v6 + (unsigned int)v7 << 3 | *(_DWORD *)v12 + (unsigned int)v6 + (unsigned int)v7 >> 29;
    v7 = *(int *)(*(int *)a1 + v11);
    v13 = v3 + (int)v8 * 4;
    v6 = (int)((unsigned int)v6 + *(_DWORD *)v13 + (unsigned int)v7 << (unsigned __int8)(v6 + v7 & 0x1f) | (unsigned int)v6 + *(_DWORD *)v13 + (unsigned int)v7 >> 32 - (unsigned __int8)(v6 + v7 & 0x1f));
    *(int *)v13 = v6;
    v5 = (v5 + 1) % *(_DWORD *)(a1 + 8);
    v8 = (v8 + 1) % v2;
    v9++;
  }
  sub_402c5d(v3);
  return 1;
}


void __fastcall sub_402be0(int a1, int a2, int a3, int a4, unsigned int a5, int a6)
{
  unsigned int v1;
  int v2;
  int v3;
  int v4;
  int v5;

  v1 = a5 & 0xfffffff8U;
  if (v1 == 0) {
    return;
  }
  v2 = a3 + (int)v1 - 8;
  v3 = a4 + (int)v1 - 8;
  if (v1 >= 9) {
    v4 = (v1 - 9 >> 3) + 1;
    while (true) {
      sub_402a60(a1, 0, v2, v3);
      v5 = v2 - 8;
      *(int *)v3 ^= *(int *)v5;
      *(int *)(v3 + 4) ^= *(int *)(v2 - 4);
      v3 -= 8;
      v4--;
      v2 = v5;
      if (v4 == 0) {
        v2 = v5;
        break;
      }
    }
  }
  sub_402a60(a1, 0, v2, v3);
  *(int *)a4 ^= *(int *)a6;
  *(int *)(a4 + 4) ^= *(int *)(a6 + 4);
  return;
}


void __cdecl sub_402c4e(void)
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

  if (in_RCX == dword_416000) {
    return;
  }
  v1 = IsProcessorFeaturePresent(23);
  if (v1 != 0) {
    // never ran
    __fastfail(2);
  }
  dword_417268 = v1;
  dword_417264 = v2;
  dword_417260 = v3;
  dword_41725c = unaff_RBX;
  dword_417258 = unaff_RSI;
  dword_417254 = unaff_RDI;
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
  dword_417278 = in_stack_fffffcd8;
  dword_41726c = unaff_RBP;
  dword_417270 = in_stack_0;
  dword_41727c = 0 + 4;
  dword_4171b8 = 65537;
  dword_417174 = in_stack_0;
  dword_417168 = -0x3ffffbf7;
  dword_41716c = 1;
  dword_417178 = 1;
  dword_41717c = 2;
  sub_403010(&off_410184);
  return;
}


void __cdecl sub_402c5d(int a1)
{

  sub_403148(a1);
  return;
}


int __cdecl sub_402c62(int a1, unsigned int a2, int a3, unsigned int a4)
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
      sub_403970(a1, 0, a2);
      if (a3 != 0) {
        // never ran
        if (a4 <= a2) {
          v1 = 22;
          return v1;
        }
        v2 = sub_403a34();
        v3 = 34;
      }
      else {
        // never ran
        v2 = sub_403a34();
        v3 = 22;
      }
      *(int *)v2 = v3;
      sub_4032dd();
      v1 = (unsigned __int8)v3;
    }
    else {
      sub_403320();
      v1 = 0;
    }
    return v1;
  }
  v4 = sub_403a34();
  *(int *)v4 = 22;
  sub_4032dd();
  return 22;
}


int __cdecl sub_402d52(int a1)
{
  int v1;
  int v2;
  int var_14;
  int var_8;

  while (true) {
    v1 = sub_403b8d(a1);
    if (v1 != 0) {
      break;
    }
    v2 = sub_403d4c(a1);
    if (v2 == 0) {
      // never ran
      var_8 = (int)"bad allocation";
      sub_403c44(&var_14, 0,&var_8, 1);
      var_14 = (int)&off_41016c;
      sub_403d7f(&var_14,&byte_414978);
    }
  }
  return v1;
}


int __cdecl sub_402e77(int a1)
{

  return sub_405175(a1, 0, 10);
}

// 0x3006 not written: a function that opens the stack and does not come back after its call


void __cdecl sub_403148(int a1)
{
  int v1;
  int v2;
  int error_code;
  int v4;

  if (a1 == 0) {
    return;
  }
  v1 = HeapFree(dword_4174d8, 0, a1);
  if (v1 != 0) {
    return;
  }
  v2 = sub_403a34();
  error_code = GetLastError();
  v4 = sub_403a47(error_code);
  *(int *)v2 = v4;
  return;
}


int __cdecl sub_4032a5(int a1)
{

  dword_417488 = a1;
  return a1;
}

// 0x3320 not written: it jumps to an address that is computed


__int64 __cdecl sub_403970(unsigned int a1, unsigned __int8 a2, unsigned int a3)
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
  if ((dword_417e28 & 2) == 0) {
    if ((int)a3 < 128 || (dword_41644c & 2) == 0) {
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


int __cdecl sub_403b8d(unsigned int a1)
{
  int v1;
  int v2;
  int v3;
  int v4;
  int v5;
  int v6;
  int v7;

  if (a1 > 0xffffffe0U) {
    sub_403d4c(a1);
    v1 = sub_403a34();
    *(int *)v1 = 12;
    return 0;
  }
  while (true) {
    v2 = dword_4174d8;
    if (v2 == 0) {
      // never ran
      sub_405f22();
      sub_405f7f(30);
      sub_40566d(255);
      v2 = dword_4174d8;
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
      if (dword_417fbc != 0) {
        v5 = sub_403d4c(a1);
        if (v5 == 0) {
          break;
        }
        continue;
      }
      v6 = sub_403a34();
      *(int *)v6 = 12;
LABEL_403bfb:
      v7 = sub_403a34();
      *(int *)v7 = 12;
    }
    return v4;
  }
  goto LABEL_403bfb;
}


int __cdecl sub_403d72(int a1)
{

  dword_417494 = a1;
  return a1;
}


int __fastcall sub_40402f(int a1, int a2, int a3)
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
  v1 = sub_40546c();
  *(int *)(a1 + 8) = v1;
  v2 = *(int *)(v1 + 108);
  *(int *)a1 = v2;
  *(int *)(a1 + 4) = *(int *)(v1 + 104);
  if (v2 != dword_416bfc && (*(int *)(v1 + 112) & dword_416cb8) == 0) {
    // never ran
    v3 = sub_407296();
    *(int *)a1 = v3;
  }
  if (*(int *)(a1 + 4) != dword_41699c && (*(int *)(*(int *)(a1 + 8) + 112) & dword_416cb8) == 0) {
    // never ran
    v4 = sub_407618();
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


void __cdecl sub_404da0(_QWORD a1, int a2)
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
  *(int *)(v1 + 96) = dword_416000 ^ (int)auStack_res8;
  *(int *)(v1 + 92) = in_stack_0;
  UNRECOVERED(in_stack_0);
}


void __cdecl sub_404de5(void)
{
  int unaff_RBP;
  int in_stack_0;

  // right only while nothing it calls raises an exception: what it does then is not written
  *(int *)unaff_RBP = in_stack_0;
  UNRECOVERED(in_stack_0);
}


int __cdecl sub_404f94(int a1, int a2, unsigned int a3, unsigned int a4)
{
  int v1;
  int v2;
  unsigned __int16 v3;
  int v4;
  int v5;
  unsigned __int16 v6;
  int v7;
  unsigned __int16 v8;
  unsigned int v9;
  unsigned int v10;
  unsigned int v11;
  unsigned int v12;
  int v13;
  int v14;
  unsigned __int8 v15;
  int v16;
  int v17;
  int v18;

  if (a2 != 0) {
    // never ran
    *(int *)a2 = a1;
  }
  if (a1 != 0 && (a3 == 0 || (int)a3 > 1 && (int)a3 < 37)) {
    v1 = a1;
    v2 = a1 + 2;
    while (true) {
      v3 = *(_WORD *)(v2 - 2);
      v4 = sub_407f51(v1,(unsigned int)v3, 8);
      if (v4 == 0) {
        break;
      }
      v1 = 8;
      v2 += 2;
    }
    if (v3 != 45) {
      if (v3 != 43) {
        goto LABEL_40500d;
      }
    }
    else {
      // never ran
      a4 |= 2;
    }
    v3 = *(_WORD *)v2;
    v2 += 2;
LABEL_40500d:
    if (a3 == 0) {
      // never ran
      v5 = sub_407fa7(v3);
      if (v5 != 0) {
        a3 = 10;
        goto LABEL_405077;
      }
      v6 = *(_WORD *)v2;
      if (v6 != 120 && v6 != 88) {
        a3 = 8;
        goto LABEL_405077;
      }
      a3 = 16;
    }
    if (a3 == 16) {
      // never ran
      v7 = sub_407fa7(v3);
      if (v7 == 0) {
        v8 = *(_WORD *)v2;
        if (v8 == 120 || v8 == 88) {
          v3 = *(_WORD *)(v2 + 2);
          v2 += 4;
        }
      }
    }
LABEL_405077:
    v9 = 0xffffffffU / a3;
    v10 = 0xffffffffU % a3;
    v11 = 0;
    while (true) {
      v12 = sub_407fa7(v3);
      if (v12 == -1) {
        if ((v3 < 65 || v3 > 90) && (v3 < 97 || v3 > 122)) {
          break;
        }
        v13 = v3;
        if (v3 >= 97 && v3 <= 122) {
          // never ran
          v13 -= 32;
        }
        v12 = v13 - 55;
      }
      if (a3 <= v12) {
        break;
      }
      a4 |= 8;
      if (v11 < v9 || v11 == v9 && v12 <= v10) {
        v11 = v11 * a3 + v12;
      }
      else {
        // never ran
        a4 |= 4;
        if (a2 == 0) {
          goto LABEL_4050b2;
        }
      }
      v3 = *(_WORD *)v2;
      v2 += 2;
    }
LABEL_4050b2:
    v14 = v2 - 2;
    if ((a4 & 8) != 0) {
      if ((a4 & 4) == 0) {
        v15 = (unsigned __int8)a4;
        if ((unsigned __int8)(v15 & 1) != 0) {
          goto LABEL_405160;
        }
        v16 = (int)a4 & 2;
        if (v16 == 0 || v11 < 0x80000001U) {
          if (v16 != 0) {
            v15 = (unsigned __int8)a4;
            goto LABEL_405160;
          }
          if (v11 < 0x80000000U) {
            v15 = (unsigned __int8)a4;
            goto LABEL_405160;
          }
        }
      }
      v17 = sub_403a34();
      *(int *)v17 = 34;
      if ((a4 & 1) == 0) {
        v11 = (unsigned int)((a4 & 2) != 0) + 0x7fffffff;
      }
      else {
        v11 = 0xffffffffU;
      }
    }
    else {
      if (a2 != 0) {
        v14 = a1;
      }
      v11 = 0;
    }
    v15 = (unsigned __int8)a4;
LABEL_405160:
    if (a2 != 0) {
      // never ran
      *(int *)a2 = v14;
    }
    if ((unsigned __int8)(v15 & 2) != 0) {
      // never ran
      v11 = -v11;
    }
    return v11;
  }
  v18 = sub_403a34();
  *(int *)v18 = 22;
  sub_4032dd();
  return 0;
}


int __cdecl sub_405175(int a1, int a2, int a3)
{

  return sub_404f94(a1, a2, a3, 0);
}


int __cdecl sub_40546c(void)
{
  int v1;

  v1 = sub_405484();
  if (v1 != 0) {
    return v1;
  }
  sub_405683(16);
  return v1;
}


int __cdecl sub_405484(void)
{
  int v1;
  int v2;
  int v3;
  int thread_id;

  v1 = GetLastError();
  v2 = sub_406307(dword_416400);
  if (v2 == 0) {
    // never ran
    v2 = sub_406eb6(1, 956);
    if (v2 != 0) {
      v3 = sub_406326(dword_416400, v2);
      if (v3 == 0) {
        sub_403148(v2);
        v2 = 0;
      }
      else {
        sub_4054f3(v2, 0);
        thread_id = GetCurrentThreadId();
        *(int *)(v2 + 4) = -1;
        *(int *)v2 = thread_id;
      }
    }
  }
  SetLastError(v1);
  return v2;
}


int __cdecl sub_4054f3(int a1, int a2)
{
  int v1;

  // right only while nothing it calls raises an exception: what it does then is not written
  *(int *)(a1 + 92) = (int)&byte_4101d0;
  *(int *)(a1 + 8) = 0;
  *(int *)(a1 + 20) = 1;
  *(int *)(a1 + 112) = 1;
  *(_WORD *)(a1 + 184) = 67;
  *(_WORD *)(a1 + 446) = 67;
  *(int *)(a1 + 104) = (int)&byte_416778;
  *(int *)(a1 + 952) = 0;
  sub_4069ab(13);
  v1 = *(int *)(a1 + 104);
  _InterlockedExchangeAdd((int *)v1, 1);
  sub_405594();
  sub_4069ab(12);
  *(int *)(a1 + 108) = a2;
  if (a2 == 0) {
    *(int *)(a1 + 108) = dword_416bfc;
  }
  sub_407007(*(int *)(a1 + 108));
  return sub_40559d();
}


int __cdecl sub_405594(void)
{

  return sub_406b15(13);
}


int __cdecl sub_40559d(void)
{

  return sub_406b15(12);
}


int __cdecl sub_4055a6(void)
{
  int v1;
  int v2;
  int v3;
  int v4;
  int thread_id;

  sub_405755();
  v1 = sub_406adc();
  if (v1 != 0) {
    v2 = sub_4062ca(sub_405337);
    dword_416400 = v2;
    if (v2 != -1) {
      v3 = sub_406eb6(1, 956);
      if (v3 != 0) {
        v4 = sub_406326(dword_416400, v3);
        if (v4 != 0) {
          sub_4054f3(v3, 0);
          thread_id = GetCurrentThreadId();
          *(int *)(v3 + 4) = -1;
          *(int *)v3 = thread_id;
          return 1;
        }
      }
      sub_40561c();
      return 0;
    }
  }
  sub_40561c();
  return 0;
}

// 0x56bd not written: a call to a function that is not read: 33558


int __cdecl sub_405755(void)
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
  sub_403d72(v1);
  sub_4032a5(v1);
  sub_40855d(v1);
  sub_408577(v1);
  sub_40840c();
  sub_408788(v1);
  module = GetModuleHandleW(&byte_410cfc);
  procedure_address = GetProcAddress(module,"FlsAlloc");
  dword_418040 = procedure_address ^ dword_416000;
  procedure_address2 = GetProcAddress(module,"FlsFree");
  dword_418044 = procedure_address2 ^ dword_416000;
  procedure_address3 = GetProcAddress(module,"FlsGetValue");
  dword_418048 = procedure_address3 ^ dword_416000;
  procedure_address4 = GetProcAddress(module,"FlsSetValue");
  dword_41804c = procedure_address4 ^ dword_416000;
  procedure_address5 = GetProcAddress(module,"InitializeCriticalSectionEx");
  dword_418050 = procedure_address5 ^ dword_416000;
  procedure_address6 = GetProcAddress(module,"CreateEventExW");
  dword_418054 = procedure_address6 ^ dword_416000;
  procedure_address7 = GetProcAddress(module,"CreateSemaphoreExW");
  dword_418058 = procedure_address7 ^ dword_416000;
  procedure_address8 = GetProcAddress(module,"SetThreadStackGuarantee");
  dword_41805c = procedure_address8 ^ dword_416000;
  procedure_address9 = GetProcAddress(module,"CreateThreadpoolTimer");
  dword_418060 = procedure_address9 ^ dword_416000;
  procedure_address10 = GetProcAddress(module,"SetThreadpoolTimer");
  dword_418064 = procedure_address10 ^ dword_416000;
  procedure_address11 = GetProcAddress(module,"WaitForThreadpoolTimerCallbacks");
  dword_418068 = procedure_address11 ^ dword_416000;
  procedure_address12 = GetProcAddress(module,"CloseThreadpoolTimer");
  dword_41806c = procedure_address12 ^ dword_416000;
  procedure_address13 = GetProcAddress(module,"CreateThreadpoolWait");
  dword_418070 = procedure_address13 ^ dword_416000;
  procedure_address14 = GetProcAddress(module,"SetThreadpoolWait");
  dword_418074 = procedure_address14 ^ dword_416000;
  procedure_address15 = GetProcAddress(module,"CloseThreadpoolWait");
  dword_418078 = procedure_address15 ^ dword_416000;
  procedure_address16 = GetProcAddress(module,"FlushProcessWriteBuffers");
  dword_41807c = procedure_address16 ^ dword_416000;
  procedure_address17 = GetProcAddress(module,"FreeLibraryWhenCallbackReturns");
  dword_418080 = procedure_address17 ^ dword_416000;
  procedure_address18 = GetProcAddress(module,"GetCurrentProcessorNumber");
  dword_418084 = procedure_address18 ^ dword_416000;
  procedure_address19 = GetProcAddress(module,"GetLogicalProcessorInformation");
  dword_418088 = procedure_address19 ^ dword_416000;
  procedure_address20 = GetProcAddress(module,"CreateSymbolicLinkW");
  dword_41808c = procedure_address20 ^ dword_416000;
  procedure_address21 = GetProcAddress(module,"SetDefaultDllDirectories");
  dword_418090 = procedure_address21 ^ dword_416000;
  procedure_address22 = GetProcAddress(module,"EnumSystemLocalesEx");
  dword_418098 = procedure_address22 ^ dword_416000;
  procedure_address23 = GetProcAddress(module,"CompareStringEx");
  dword_418094 = procedure_address23 ^ dword_416000;
  procedure_address24 = GetProcAddress(module,"GetDateFormatEx");
  dword_41809c = procedure_address24 ^ dword_416000;
  procedure_address25 = GetProcAddress(module,"GetLocaleInfoEx");
  dword_4180a0 = procedure_address25 ^ dword_416000;
  procedure_address26 = GetProcAddress(module,"GetTimeFormatEx");
  dword_4180a4 = procedure_address26 ^ dword_416000;
  procedure_address27 = GetProcAddress(module,"GetUserDefaultLocaleName");
  dword_4180a8 = procedure_address27 ^ dword_416000;
  procedure_address28 = GetProcAddress(module,"IsValidLocaleName");
  dword_4180ac = procedure_address28 ^ dword_416000;
  procedure_address29 = GetProcAddress(module,"LCMapStringEx");
  dword_4180b0 = procedure_address29 ^ dword_416000;
  procedure_address30 = GetProcAddress(module,"GetCurrentPackageId");
  dword_4180b4 = procedure_address30 ^ dword_416000;
  procedure_address31 = GetProcAddress(module,"GetTickCount64");
  dword_4180b8 = procedure_address31 ^ dword_416000;
  procedure_address32 = GetProcAddress(module,"GetFileInformationByHandleExW");
  dword_4180bc = procedure_address32 ^ dword_416000;
  procedure_address33 = GetProcAddress(module,"SetFileInformationByHandleW");
  v36 = (int)procedure_address33 ^ dword_416000;
  dword_4180c0 = v36;
  return v36;
}


int __cdecl sub_40578d(unsigned int a1, unsigned int a2)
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


int __cdecl sub_4057c3(unsigned int a1, unsigned int a2)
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


int __cdecl sub_4057e5(void)
{

  return sub_4069ab(8);
}


int __cdecl sub_4057ee(void)
{

  return sub_406b15(8);
}


int __cdecl sub_40593a(void)
{
  int heap;

  heap = GetProcessHeap();
  dword_4174d8 = heap;
  return heap != 0;
}

// 0x594f not written: a function that opens the stack and does not come back after its call


int __cdecl sub_405bfa(void)
{

  return sub_406b15(11);
}


int __fastcall sub_405c03(int a1)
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
  word_4177e8 = 0;
  GetModuleFileNameW(0,&byte_4175e0, 260);
  v1 = dword_4190e8;
  dword_4174c0 = (int)&byte_4175e0;
  if (v1 == 0 || *(_WORD *)v1 == 0) {
    // never ran
    v1 = (int)&byte_4175e0;
  }
  sub_405cb1(v1, 0, 0,&var_8,&var_C);
  v2 = (unsigned int)var_8;
  if (v2 <= 0x3ffffffe) {
    v3 = (unsigned int)var_C;
    if (v3 <= 0x7ffffffe) {
      v4 = (v3 + v2 * 2) * 2;
      if (v4 >= v3 * 2) {
        v5 = sub_406efe(v4);
        if (v5 != 0) {
          sub_405cb1(v1, v5, v5 + v2 * 4,&var_8,&var_C);
          dword_4174b0 = v5;
          dword_4174a8 = var_8 - 1;
          return 0;
        }
      }
    }
  }
  return -1;
}


int __cdecl sub_405cb1(int a1, int a2, int a3, int a4, int a5)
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
        goto LABEL_405d3e;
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
    *(_WORD *)(a3 - 2) = 0;
  }
LABEL_405d3e:
  v3 = 0;
  while (*(_WORD *)a1 != 0) {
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
      v4 = 0;
      while (*(_WORD *)(a1 + v4 * 2) == 92) {
        // never ran
        v4++;
      }
      a1 += (int)v4 * 2;
      if (*(_WORD *)a1 != 34) {
        v5 = 1;
      }
      else {
        // never ran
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
        // never ran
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


int __cdecl sub_405e40(void)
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

  v1 = dword_417164;
  if (v1 != 0) {
    v2 = 0;
    while (*(_WORD *)v1 != 0) {
      if (*(_WORD *)v1 != 61) {
        v2++;
      }
      v3 = sub_4087f1(v1);
      v1 += v3 * 2 + 2;
    }
    v4 = sub_406eb6(v2 + 1, 4);
    dword_4174b8 = v4;
    if (v4 != 0) {
      v5 = dword_417164;
      if (*(_WORD *)v5 != 0) {
        while (*(_WORD *)v5 != 0) {
          v6 = sub_4087f1(v5);
          v7 = v6 + 1;
          if (*(_WORD *)v5 != 61) {
            v8 = sub_406eb6(v7, 2);
            *(int *)v4 = v8;
            if (v8 == 0) {
              // never ran
              sub_403148(dword_4174b8);
              dword_4174b8 = 0;
              v9 = -1;
              return v9;
            }
            v10 = sub_408795(v8, v7, v5);
            if (v10 != 0) {
              // never ran
              sub_4032ed();
            }
            v4 += 4;
          }
          v5 += v6 * 2 + 2;
        }
        v5 = dword_417164;
      }
      sub_403148(v5);
      dword_417164 = 0;
      *(int *)v4 = 0;
      dword_4180dc = 1;
      v9 = 0;
      return v9;
    }
  }
  return -1;
}


int __cdecl sub_40613c(int a1)
{

  dword_4177f0 = a1;
  return a1;
}


int __cdecl sub_406189(void)
{
  unsigned int v1;
  unsigned int thread_id;
  unsigned int process_id;
  unsigned int v4;
  unsigned int v5;
  int v6;
  int var_18 [2];
  int var_10_1 [2];
  int var_8;

  var_10_1[0] = 0;
  var_10_1[1] = 0;
  v1 = (*(_DWORD *)&dword_416000);
  if (v1 == -0x44bf19b2 || (v1 & 0xffff0000U) == 0) {
    GetSystemTimeAsFileTime(var_10_1);
    var_8 = var_10_1[1] ^ var_10_1[0];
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
    (*(_DWORD *)&dword_416000) = v4;
    dword_416004 = ~v4;
    return v5;
  }
  v6 = ~(int)v1;
  dword_416004 = v6;
  return v6;
}


void __cdecl sub_406225(void)
{
  unsigned int v1;
  int v2;

  for (v1 = (unsigned int)&byte_4148b8; v1 < (unsigned int)&byte_4148b8; v1 += 4) {
    // never ran
    v2 = *(int *)v1;
    if (v2 != 0) {
      (*(code *)v2)();
    }
  }
  return;
}


int __cdecl sub_406265(void)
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
  v4 = sub_406efe(v2 - v1 + 2);
  if (v4 == 0) {
    v4 = 0;
  }
  else {
    sub_403320();
  }
  FreeEnvironmentStringsW(v1);
  return v4;
}


int __cdecl sub_4062ca(int a1)
{
  int v1;

  v1 = dword_418040 ^ dword_416000;
  if (v1 == 0) {
    // never ran
    return TlsAlloc();
  }
  return (int)(*(unsigned __int64 (__fastcall *)(int, int, int))v1)(0, 0, a1);
}


int __cdecl sub_406307(int a1)
{
  int v1;

  v1 = dword_418048 ^ dword_416000;
  if (v1 == 0) {
    // never ran
    return TlsGetValue(a1);
  }
  return (int)(*(unsigned __int64 (__fastcall *)(int, int, int))v1)(0, 0, a1);
}


int __cdecl sub_406326(int a1, int a2)
{
  int v1;

  v1 = dword_41804c ^ dword_416000;
  if (v1 == 0) {
    // never ran
    return TlsSetValue(a1, a2);
  }
  return (int)(*(unsigned __int64 (__fastcall *)(int, int, int, int))v1)(0, 0, a1, a2);
}


int __cdecl sub_406348(int a1, int a2, int a3)
{
  int v1;

  v1 = dword_418050 ^ dword_416000;
  if (v1 != 0) {
    return (int)(*(unsigned __int64 (__fastcall *)(int, int, int, int, int))v1)(0, 0, a1, a2, a3);
  }
  InitializeCriticalSectionAndSpinCount(a1, a2);
  return 1;
}


int __cdecl sub_406641(int a1)
{

  return SetUnhandledExceptionFilter(a1);
}


int __cdecl sub_4069ab(int a1)
{
  int v1;

  if (*(int *)(a1 * 8 + (int)&dword_416450) == 0) {
    v1 = sub_406a33(a1);
    if (v1 == 0) {
      // never ran
      sub_405683(17);
    }
  }
  return EnterCriticalSection(*(int *)(a1 * 8 + (int)&dword_416450));
}


int __cdecl sub_406a33(int a1)
{
  int v1;
  int v2;

  // right only while nothing it calls raises an exception: what it does then is not written
  if (dword_4174d8 == 0) {
    // never ran
    sub_405f22();
    sub_405f7f(30);
    sub_40566d(255);
  }
  if (*(int *)(a1 * 8 + (int)&dword_416450) == 0) {
    v1 = sub_406efe(24);
    if (v1 == 0) {
      v2 = sub_403a34();
      *(int *)v2 = 12;
      return 0;
    }
    sub_4069ab(10);
    if (*(int *)(a1 * 8 + (int)&dword_416450) != 0) {
      // never ran
      sub_403148(v1);
    }
    else {
      sub_406348(v1, 4000, 0);
      *(int *)(a1 * 8 + (int)&dword_416450) = v1;
    }
    sub_406ad3();
  }
  return 1;
}


int __cdecl sub_406ad3(void)
{

  return sub_406b15(10);
}


int __cdecl sub_406adc(void)
{
  int v1;
  int v2;

  v1 = (int)&dword_416450;
  v2 = (int)&byte_417e30;
  while (v1 < (int)&byte_416570) {
    if (*(int *)(v1 + 4) == 1) {
      *(int *)v1 = v2;
      sub_406348(v2, 4000, 0);
      v2 += 24;
    }
    v1 += 8;
  }
  return 1;
}


int __cdecl sub_406b15(int a1)
{

  return LeaveCriticalSection(*(int *)(a1 * 8 + (int)&dword_416450));
}


int __cdecl sub_406eb6(int a1, int a2)
{
  unsigned int v1;
  int v2;

  v1 = 0;
  while (true) {
    v2 = sub_409822(a1, a2, 0);
    if (v2 != 0 || dword_417fc0 == 0) {
      break;
    }
    sub_40664f(v1);
    v1 += 1000;
    if (v1 > (unsigned int)dword_417fc0) {
      return v2;
    }
    if (v1 == -1) {
      return v2;
    }
  }
  return v2;
}


int __cdecl sub_406efe(int a1)
{
  unsigned int v1;
  int v2;
  int v3;

  v1 = 0;
  while (true) {
    v2 = dword_417fc0;
    v3 = sub_403b8d(a1);
    if (v3 != 0 || v2 == 0) {
      break;
    }
    sub_40664f(v1);
    v1 += 1000;
    if (v1 > (unsigned int)dword_417fc0) {
      return v3;
    }
    if (v1 == -1) {
      return v3;
    }
  }
  return v3;
}


int __cdecl sub_407007(int a1)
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
    if (*(int *)(v5 - 8) != (int)&byte_416a94) {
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


int __cdecl sub_4073b9(int code_page)
{
  typedef struct {
    int f_0;
    unsigned __int8 unknown_4[4];
    int f_8;
    unsigned __int8 f_c;
  } LocalFrame;
  int v1;
  LocalFrame frame;

  sub_40402f(&frame, 0, 0);
  dword_417fdc = 0;
  if (code_page != -2) {
    if (code_page != -3) {
      if (code_page == -4) {
        // never ran
        dword_417fdc = 1;
        code_page = *(int *)(frame.f_0 + 4);
      }
    }
    else {
      dword_417fdc = 1;
      code_page = GetACP();
    }
  }
  else {
    // never ran
    dword_417fdc = 1;
    code_page = GetOEMCP();
  }
  if (frame.f_c == 0) {
    return code_page;
  }
  v1 = frame.f_8 + 112;
  *(int *)v1 &= 0xfffffffdU;
  return code_page;
}


int __cdecl sub_407486(int a1)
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
          goto LABEL_4075f6;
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
LABEL_4075f6:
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
  sub_40a0df(0, 1,(int)var_516 + 0x40e, 256,(int)var_516 + 0xe,*(int *)(a1 + 4), 0);
  sub_409f83(0,*(int *)(a1 + 540), 256,(int)var_516 + 0x40e, 256,(int)var_516 + 0x30e, 256,*(int *)(a1 + 4), 0);
  sub_409f83(0,*(int *)(a1 + 540), 512,(int)var_516 + 0x40e, 256,(int)var_516 + 0x20e, 256,*(int *)(a1 + 4), 0);
  for (index3 = 0; index3 < 256; index3++) {
    if ((unsigned __int16)(*(_WORD *)((int)var_516 + index3 * 2 + 14) & 1) == 0) {
      v15 = *(_WORD *)((int)var_516 + index3 * 2 + 14);
      v16 = v15;
      if ((unsigned __int16)(v15 & 2) == 0) {
        *(_BYTE *)(a1 + index3 + 281) = 0;
        goto LABEL_4075a7;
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
LABEL_4075a7:
    ;
  }
  return v16;
}


int __cdecl sub_407618(void)
{
  int v1;
  int v2;
  int v3;

  // right only while nothing it calls raises an exception: what it does then is not written
  v1 = sub_40546c();
  if ((*(int *)(v1 + 112) & dword_416cb8) == 0 || *(int *)(v1 + 108) == 0) {
    sub_4069ab(13);
    v2 = *(int *)(v1 + 104);
    if (v2 != dword_41699c) {
      // never ran
      if (v2 != 0) {
        v3 = _InterlockedExchangeAdd((int *)v2,-1);
        if (v3 - 1 == 0 && v2 != (int)&byte_416778) {
          sub_403148(v2);
        }
      }
      *(int *)(v1 + 104) = dword_41699c;
      v2 = dword_41699c;
      _InterlockedExchangeAdd((int *)v2, 1);
    }
    sub_4076b5();
  }
  else {
    // never ran
    v2 = *(int *)(v1 + 104);
  }
  if (v2 != 0) {
    return v2;
  }
  sub_405683(32);
  return v2;
}


int __cdecl sub_4076b5(void)
{

  return sub_406b15(13);
}


int __cdecl sub_4076be(int a1)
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
  v1 = sub_40546c();
  sub_407618();
  v2 = *(int *)(v1 + 104);
  v3 = sub_4073b9(a1);
  if (v3 == *(int *)(v2 + 4)) {
    return 0;
  }
  v4 = sub_406efe(544);
  if (v4 == 0) {
    return -1;
  }
  rep_movsd(v4,*(int *)(v1 + 104), 544);
  *(int *)v4 = 0;
  v5 = sub_407866(v3, v4);
  if (v5 != 0) {
    if (v5 != -1) {
      return v5;
    }
    if (v4 != (int)&byte_416778) {
      // never ran
      sub_403148(v4);
    }
    v6 = sub_403a34();
    *(int *)v6 = 22;
    return v5;
  }
  v7 = *(int *)(v1 + 104);
  v8 = _InterlockedExchangeAdd((int *)v7,-1);
  if (v8 - 1 == 0) {
    v9 = *(int *)(v1 + 104);
    if (v9 != (int)&byte_416778) {
      // never ran
      sub_403148(v9);
    }
  }
  *(int *)(v1 + 104) = v4;
  _InterlockedExchangeAdd((int *)v4, 1);
  if ((unsigned __int8)(*(_BYTE *)(v1 + 112) & 2) != 0 || (unsigned __int8)((*(_BYTE *)&dword_416cb8) & 1) != 0) {
    return v5;
  }
  sub_4069ab(13);
  dword_417fc4 = *(int *)(v4 + 4);
  dword_417fc8 = *(int *)(v4 + 8);
  dword_417fd8 = *(int *)(v4 + 540);
  for (index = 0; index <= 4; index++) {
    v11 = index * 2;
    *(_WORD *)(v11 + (int)&word_417fcc) = *(_WORD *)(v4 + v11 + 12);
  }
  for (v12 = 0; v12 <= 256; v12++) {
    *(_BYTE *)(v12 + (int)&byte_416570) = *(_BYTE *)(v12 + v4 + 24);
  }
  for (v13 = 0; v13 <= 255; v13++) {
    *(_BYTE *)(v13 + (int)&byte_416678) = *(_BYTE *)(v13 + v4 + 281);
  }
  v14 = dword_41699c;
  v15 = _InterlockedExchangeAdd((int *)v14,-1);
  if (v15 - 1 == 0) {
    // never ran
    v16 = dword_41699c;
    if (v16 != (int)&byte_416778) {
      sub_403148(v16);
    }
  }
  dword_41699c = v4;
  _InterlockedExchangeAdd((int *)v4, 1);
  sub_407830();
  return v5;
}


int __cdecl sub_407830(void)
{

  return sub_406b15(13);
}


int __cdecl sub_407866(int a1, int a2)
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

  v1 = sub_4073b9(a1);
  if (v1 != 0) {
    v2 = 0;
    v3 = 0;
    while (v2 < 240) {
      if (*(int *)(v2 + (int)&byte_4169a0) == v1) {
        // never ran
        sub_403970(a2 + 24, 0, 257);
        v4 = v3 * 48;
        for (v5 = 0; v5 < 4; v5++) {
          v6 = v4 + (int)v5 * 8 + (int)&unk_4169b0;
          if (*(_BYTE *)v6 != 0) {
            while (*(_BYTE *)v6 != 0 && *(_BYTE *)(v6 + 1) != 0) {
              v7 = *(_BYTE *)v6;
              while (true) {
                if (v7 > *(_BYTE *)(v6 + 1) || v7 >= 256) {
                  v6 += 2;
                  break;
                }
                v8 = a2 + (int)v7 + 25;
                *(_BYTE *)v8 |= *(_BYTE *)(v5 + (int)&byte_416998);
                v7++;
              }
            }
          }
        }
        *(int *)(a2 + 4) = v1;
        *(int *)(a2 + 8) = 1;
        v9 = sub_40737f(v1);
        *(int *)(a2 + 540) = v9;
        v10 = v4 + (int)&unk_4169a4;
        v11 = a2 + 12;
        v12 = 6;
        while (true) {
          if (v12 == 0) {
            sub_407486(a2);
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
          sub_403970(a2 + 24, 0, 257);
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
                v24 = sub_40737f(*(int *)(a2 + 4));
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
          sub_407486(a2);
          v13 = 0;
          return v13;
        }
        if (dword_417fdc != 0) {
          // never ran
          sub_407427(a2);
          v13 = 0;
          return v13;
        }
      }
    }
    v13 = -1;
    return v13;
  }
  sub_407427(a2);
  return 0;
}


int __cdecl sub_407de5(void)
{
  unsigned int v1;
  int v2;

  for (v1 = 0; v1 < 40; v1 += 4) {
    v2 = EncodePointer(*(int *)(v1 + (int)&dword_416cbc));
    *(int *)(v1 + (int)&dword_416cbc) = v2;
  }
  return v2;
}


__int64 __cdecl sub_407e10(int a1, unsigned int a2)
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


int __cdecl sub_407e60(int a1)
{
  int v1;
  __int64 v2;

  // right only while nothing it calls raises an exception: what it does then is not written
  v1 = sub_407f20(4194304);
  if (v1 == 0) {
    // never ran
    return 0;
  }
  v2 = sub_407e10(4194304, a1 - 4194304);
  if ((int)v2 == 0) {
    // never ran
    return 0;
  }
  return *(int *)((int)v2 + 36) > -1;
}


int __cdecl sub_407f20(int a1)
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


int __cdecl sub_407f51(int a1, int a2, int a3)
{
  unsigned __int16 v1;
  int v2;
  unsigned __int16 v3;
  int var_8;
  _BYTE auStack_res4 [8];

  *(int *)auStack_res4 = a2;
  *(int *)((int)auStack_res4 + 4) = a3;
  var_8 = a1;
  v1 = *(_WORD *)auStack_res4;
  if (v1 == 0xffff) {
    return 0;
  }
  if (v1 > 255) {
    // never ran
    v2 = GetStringTypeW(1, auStack_res4, 1,&var_8);
    v3 = (unsigned __int16)(-(unsigned __int16)(v2 != 0) & var_8);
  }
  else {
    v3 = *(_WORD *)(dword_416d70 + (unsigned int)v1 * 2);
  }
  return (unsigned int)v3 & *(int *)((int)auStack_res4 + 4);
}


int __cdecl sub_407fa7(unsigned __int16 a1)
{
  unsigned __int16 v1;
  unsigned __int16 v2;

  if (a1 < 48) {
    return -1;
  }
  if (a1 <= 57) {
    return (unsigned int)a1 - 48;
  }
  if (a1 > 65295) {
    // never ran
    v1 = 65306;
    v2 = 65296;
  }
  else {
    if (a1 < 1632) {
      return -1;
    }
    if (a1 <= 1641) {
      // never ran
      v2 = 1632;
      return (unsigned int)a1 - (unsigned int)v2;
    }
    if (a1 < 1776) {
      return -1;
    }
    if (a1 < 1786) {
      // never ran
      v2 = 1776;
      return (unsigned int)a1 - (unsigned int)v2;
    }
    if (a1 < 2406) {
      return -1;
    }
    if (a1 < 2416) {
      // never ran
      v2 = 2406;
      return (unsigned int)a1 - (unsigned int)v2;
    }
    if (a1 < 2534) {
      return -1;
    }
    if (a1 < 2544) {
      // never ran
      v2 = 2534;
      return (unsigned int)a1 - (unsigned int)v2;
    }
    if (a1 < 2662) {
      return -1;
    }
    if (a1 < 2672) {
      // never ran
      v2 = 2662;
      return (unsigned int)a1 - (unsigned int)v2;
    }
    if (a1 < 2790) {
      return -1;
    }
    if (a1 < 2800) {
      // never ran
      v2 = 2790;
      return (unsigned int)a1 - (unsigned int)v2;
    }
    if (a1 < 2918) {
      return -1;
    }
    if (a1 < 2928) {
      // never ran
      v2 = 2918;
      return (unsigned int)a1 - (unsigned int)v2;
    }
    if (a1 < 3174) {
      return -1;
    }
    if (a1 < 3184) {
      // never ran
      v2 = 3174;
      return (unsigned int)a1 - (unsigned int)v2;
    }
    if (a1 < 3302) {
      return -1;
    }
    if (a1 < 3312) {
      // never ran
      v2 = 3302;
      return (unsigned int)a1 - (unsigned int)v2;
    }
    if (a1 < 3430) {
      return -1;
    }
    if (a1 < 3440) {
      // never ran
      v2 = 3430;
      return (unsigned int)a1 - (unsigned int)v2;
    }
    if (a1 < 3664) {
      return -1;
    }
    if (a1 < 3674) {
      // never ran
      v2 = 3664;
      return (unsigned int)a1 - (unsigned int)v2;
    }
    if (a1 < 3792) {
      return -1;
    }
    if (a1 < 3802) {
      // never ran
      v2 = 3792;
      return (unsigned int)a1 - (unsigned int)v2;
    }
    if (a1 < 3872) {
      return -1;
    }
    if (a1 < 3882) {
      // never ran
      v2 = 3872;
      return (unsigned int)a1 - (unsigned int)v2;
    }
    if (a1 < 4160) {
      return -1;
    }
    if (a1 < 4170) {
      // never ran
      v2 = 4160;
      return (unsigned int)a1 - (unsigned int)v2;
    }
    if (a1 < 6112) {
      return -1;
    }
    if (a1 < 6122) {
      // never ran
      v2 = 6112;
      return (unsigned int)a1 - (unsigned int)v2;
    }
    if (a1 < 6160) {
      return -1;
    }
    v1 = 6170;
    v2 = 6160;
  }
  if (a1 >= v1) {
    return -1;
  }
  return (unsigned int)a1 - (unsigned int)v2;
}


int __cdecl sub_40832d(void)
{

  unk_416cc0 = (int)sub_40c1ca;
  dword_416cbc[0] = (int)sub_40b8de;
  unk_416cc4 = (int)sub_40c25b;
  unk_416cc8 = (int)sub_40c2b5;
  unk_416ccc = (int)sub_40c33a;
  unk_416cd0 = (int)sub_40b8de;
  unk_416cd4 = (int)sub_40b8ff;
  unk_416cd8 = (int)sub_40c273;
  unk_416cdc = (int)sub_40c1db;
  unk_416ce0 = (int)sub_40c2c6;
  return (int)sub_40b8de;
}


int __cdecl sub_40840c(void)
{
  int v1;

  v1 = EncodePointer(sub_4083c5);
  dword_417fec = v1;
  return v1;
}


int __cdecl sub_40844c(int a1)
{
  int v1;

  // right only while nothing it calls raises an exception: what it does then is not written
  sub_4057e5();
  v1 = sub_408490(a1);
  sub_40848a();
  return v1;
}


int __cdecl sub_40848a(void)
{

  return sub_4057ee();
}


int __cdecl sub_408490(int a1)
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

  v1 = DecodePointer(dword_4180d4);
  v2 = DecodePointer(dword_4180d0);
  if (v2 >= v1) {
    v3 = v2 - v1;
    if (v3 <= 0xfffffffbU) {
      v4 = sub_40c3e6(v1);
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
          v7 = sub_406f45(v1, v6);
          if (v7 != 0) {
            goto LABEL_40850e;
          }
        }
        v8 = v4 + 16;
        if (v8 < v4) {
          return 0;
        }
        v7 = sub_406f45(v1, v8);
        if (v7 == 0) {
          return 0;
        }
LABEL_40850e:
        v9 = EncodePointer(v7);
        dword_4180d4 = v9;
        v2 = v7 + ((int)v3 >> 2) * 4;
      }
      v10 = EncodePointer(a1);
      *(int *)v2 = v10;
      v11 = EncodePointer(v2 + 4);
      dword_4180d0 = v11;
      return a1;
    }
  }
  return 0;
}


int __cdecl sub_408548(int a1)
{

  return (unsigned int)(sub_40844c(a1) != 0) - 1;
}


int __cdecl sub_40855d(int a1)
{

  dword_417ff0 = a1;
  return a1;
}


int __cdecl sub_408577(int a1)
{

  dword_417ff4 = a1;
  dword_417ff8 = a1;
  dword_417ffc = a1;
  dword_418000 = a1;
  return a1;
}


int __cdecl sub_408788(int a1)
{

  dword_418008 = a1;
  return a1;
}


int __cdecl sub_408795(int a1, int a2, int a3)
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
      v3 = sub_403a34();
      v4 = 34;
      *(int *)v3 = v4;
      sub_4032dd();
      return (unsigned __int8)v4;
    }
    *(_WORD *)a1 = 0;
  }
  v3 = sub_403a34();
  v4 = 22;
  *(int *)v3 = v4;
  sub_4032dd();
  return (unsigned __int8)v4;
}


int __cdecl sub_4087f1(int a1)
{
  int v1;

  for (v1 = a1; *(_WORD *)v1 != 0; v1 += 2) {
  }
  return (v1 + 2 - a1 >> 1) - 1;
}


int __cdecl sub_409822(unsigned int a1, unsigned int a2, int a3)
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
        v2 = HeapAlloc(dword_4174d8, 8, v1);
        if (v2 != 0) {
          return v2;
        }
      }
      if (dword_417fbc == 0) {
        break;
      }
      v3 = sub_403d4c(v1);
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
  a3 = sub_403a34();
  *(int *)a3 = 12;
  return 0;
}


int __cdecl sub_409d7f(int a1, int a2, unsigned int a3, int a4, int a5, int a6, int a7, unsigned int a8, int a9)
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
        goto LABEL_409dab;
      }
      v2++;
    }
    v1 = -1;
LABEL_409dab:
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
            v11 = sub_403b8d(v10);
            if (v11 == 0) {
              v12 = (int)&frame + 0x83e;
              goto LABEL_409e4f;
            }
            *(int *)v11 = 56797;
            v12 = (int)&frame + 0x83e;
          }
          else {
            v12 = (unsigned int)&frame + 0x83e - v10 & 0xfffffff0U;
            if (v12 == 0) {
              v11 = v12;
              goto LABEL_409e4f;
            }
            *(int *)v12 = 52428;
            v11 = v12;
          }
          v11 += 8;
LABEL_409e4f:
          goto LABEL_409e59;
        }
      }
    }
    v12 = (int)&frame + 0x83e;
    v11 = 0;
LABEL_409e59:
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
        v14 = sub_40b824(a2, a3, v11,*(int *)(v12 - 12),*(int *)(v12 - 8), 0);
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
                    v18 = sub_403b8d(v17);
                    if (v18 == 0) {
                      *(int *)(v12 - 4) = v11;
                      sub_409fc9(v11);
                      return v14;
                    }
                    *(int *)v18 = 56797;
                  }
                  else {
                    v12 = v12 - v17 & 0xfffffff0U;
                    if (v12 == 0) {
                      *(int *)(v12 - 4) = v11;
                      sub_409fc9(v11);
                      return v14;
                    }
                    *(int *)v12 = 52428;
                    v18 = v12;
                  }
                  v19 = v18 + 8;
                  goto LABEL_409f21;
                }
              }
            }
            v19 = 0;
LABEL_409f21:
            if (v19 != 0) {
              *(int *)(v12 - 4) = v14;
              *(int *)(v12 - 8) = v19;
              *(_DWORD *)(v12 - 12) = v6;
              *(int *)(v12 - 16) = v11;
              *(_DWORD *)(v12 - 20) = a3;
              *(int *)(v12 - 24) = a2;
              v20 = sub_40b824(a2, a3, v11, v6, v19, v14);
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
              sub_409fc9(v19);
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
              sub_40b824(a2, a3, v11, v6, a6, a7);
            }
          }
        }
      }
      *(int *)(v12 - 4) = v11;
      sub_409fc9(v11);
      return v14;
    }
  }
  return 0;
}


int __cdecl sub_409f83(int a1, int a2, int a3, int a4, int a5, int a6, int a7, int a8, int a9)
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

  sub_40402f(&frame, 0, a1);
  v1 = sub_409d7f(&frame, a2, a3, a4, a5, a6, a7, a8, a9);
  if (frame.f_c == 0) {
    return v1;
  }
  v2 = frame.f_8 + 112;
  *(int *)v2 &= 0xfffffffdU;
  return v1;
}


void __cdecl sub_409fc9(int a1)
{
  int v1;

  if (a1 == 0) {
    return;
  }
  v1 = a1 - 8;
  if (*(int *)v1 != 56797) {
    return;
  }
  sub_403148(v1);
  return;
}


int __cdecl sub_409fe7(int a1, int a2, int a3, unsigned int a4, int a5, int a6, int a7)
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
          v6 = sub_403b8d(v5);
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
        goto LABEL_40a089;
      }
    }
    v7 = (int)&frame + 0x427;
    v8 = 0;
LABEL_40a089:
    if (v8 != 0) {
      v9 = v2 * 2;
      *(int *)(v7 - 4) = v9;
      *(__int64 *)(v7 - 12) = v8;
      sub_403970(*(int *)(v7 - 12),(unsigned __int8)*(int *)(v7 - 8), v9);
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
      sub_409fc9(v8);
      return v11;
    }
  }
  return 0;
}


int __cdecl sub_40a0df(int a1, int a2, int a3, int a4, int a5, int a6, int a7)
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

  sub_40402f(&frame, 0, a1);
  v1 = sub_409fe7(&frame, a2, a3, a4, a5, a6, a7);
  if (frame.f_c == 0) {
    return v1;
  }
  v2 = frame.f_8 + 112;
  *(int *)v2 &= 0xfffffffdU;
  return v1;
}


int __cdecl sub_40b824(int a1, int a2, int a3, int a4, int a5, int a6)
{
  int v1;
  int v2;

  v1 = dword_4180b0 ^ dword_416000;
  if (v1 != 0) {
    return (int)(*(unsigned __int64 (__fastcall *)(int, int, int, int, int, int, int, int, int, int, int))v1)(0, 0, a1, a2, a3, a4, a5, a6, 0, 0, 0);
  }
  v2 = sub_40b7fa(a1);
  return LCMapStringW(v2, a2, a3, a4, a5, a6);
}


int __cdecl sub_40c37c(void)
{
  int v1;

  v1 = sub_40d80f(0, 65536, 0x30000);
  if (v1 != 0) {
    // never ran
    sub_4032ed();
  }
  return 0;
}


int __cdecl sub_40c3e6(int a1)
{
  int v1;

  if (a1 != 0) {
    return HeapSize(dword_4174d8, 0, a1);
  }
  v1 = sub_403a34();
  *(int *)v1 = 22;
  sub_4032dd();
  return -1;
}


int __cdecl sub_40c940(void)
{

  return sub_40c910();
}


int __cdecl sub_40d80f(int a1, unsigned int a2, unsigned int a3)
{
  __int64 v1;
  __int64 v2;
  int v3;

  if ((a2 & (a3 & 0xfff7ffffU) & 0xfcf0fce0U) == 0) {
    if (a1 == 0) {
      sub_40e3d0();
    }
    else {
      // never ran
      v1 = sub_40e3d0();
      *(int *)a1 = (int)v1;
    }
    return 0;
  }
  if (a1 != 0) {
    // never ran
    v2 = sub_40e3d0();
    *(int *)a1 = (int)v2;
  }
  v3 = sub_403a34();
  *(int *)v3 = 22;
  sub_4032dd();
  return 22;
}

// 0xe3d0 not written: a rounding of the floating point numbers that is computed

// 0xe7e0 is the import IsProcessorFeaturePresent


int __fastcall sub_4010f0(int a1, int a2, unsigned int a3, int a4, int a5)
{
  unsigned int v1;
  int v2;

  *(int *)a1 = 0;
  *(_DWORD *)(a1 + 4) = a3;
  if (a4 == 0 || a5 == 0) {
    // never ran
    return a1;
  }
  v1 = a3 * 2 + 2;
  *(_DWORD *)(a1 + 8) = v1;
  v2 = sub_402d52(-(unsigned int)((int)((unsigned __int64)v1 * 4 >> 32) != 0) | a3 * 8 + 8);
  *(int *)a1 = v2;
  if (v2 == 0) {
    // never ran
    return a1;
  }
  sub_402a10(a1);
  sub_402ac0(a1, 0, a4, a5);
  return a1;
}


int __fastcall sub_401b20(unsigned int a1)
{
  unsigned int v1;
  unsigned int v2;
  int v3;
  unsigned int v4;

  v1 = a1 - (a1 >> 1 & 0x55555555);
  v2 = (v1 >> 2 & 0x33333333) + (v1 & 0x33333333);
  v3 = (int)(v2 >> 4);
  v4 = (unsigned int)v3 + v2;
  return (v4 & 0xf0f0f0f) * 0x1010101 >> 24;
}


int __cdecl sub_402dc8(int a1)
{
  int v1;
  int v2;
  int v3;
  int v4;
  int v5;
  int v6;

  // right only while nothing it calls raises an exception: what it does then is not written
  if (a1 != 0) {
    // never ran
    v1 = sub_403e7c();
    sub_403ec1(1, v1 + 32);
    v2 = sub_403e7c();
    v3 = sub_403f89(v2 + 32);
    sub_403e7c();
    v4 = sub_4040b7();
    v5 = sub_403e7c();
    sub_403f58(v3, v5 + 32);
    sub_402e64();
    return v4;
  }
  v6 = sub_403a34();
  *(int *)v6 = 22;
  sub_4032dd();
  return -1;
}


int __cdecl sub_402e64(void)
{
  int v1;

  v1 = sub_403e7c();
  return sub_403f2b(1, v1 + 32);
}


void __cdecl sub_402fdf(int a1)
{

  if (dword_417e20 != 2) {
    // never ran
    sub_405f22();
  }
  sub_405f7f(a1);
  sub_40566d(255);
  return;
}


int __cdecl sub_403010(int a1)
{
  int v1;

  v1 = IsDebuggerPresent();
  dword_417484 = v1;
  sub_4062c2();
  sub_406672(a1);
  if (dword_417484 == 0) {
    // never ran
    sub_4062c2();
  }
  return sub_40665d(-0x3ffffbf7);
}


int __cdecl sub_4032b2(int a1, int a2, int a3, int a4, int a5)
{
  int v1;

  v1 = DecodePointer(dword_417488);
  if (v1 == 0) {
    // never ran
    sub_4032ed();
  }
  return (int)(*(code *)v1)(a1, a2, a3, a4, a5);
}


int __cdecl sub_4032dd(void)
{

  return sub_4032b2(0, 0, 0, 0, 0);
}


int __cdecl sub_4032ed(void)
{
  int v1;

  v1 = IsProcessorFeaturePresent(23);
  if (v1 != 0) {
    // never ran
    __fastfail(5);
  }
  sub_403180();
  return sub_40665d(-0x3ffffbe9);
}


int __cdecl sub_403a00(void)
{
  int v1;

  v1 = sub_405484();
  if (v1 != 0) {
    // never ran
    return v1 + 12;
  }
  return (int)&byte_41617c;
}


int __cdecl sub_403a13(int a1)
{
  int v1;
  int v2;
  int v3;

  v1 = sub_403a00();
  *(int *)v1 = a1;
  v2 = sub_403a47(a1);
  v3 = sub_403a34();
  *(int *)v3 = v2;
  return v3;
}


int __cdecl sub_403a34(void)
{
  int v1;

  v1 = sub_405484();
  if (v1 != 0) {
    // never ran
    return v1 + 8;
  }
  return (int)&byte_416178;
}


int __cdecl sub_403a47(unsigned int a1)
{
  unsigned int v1;

  for (v1 = 0; v1 < 45; v1++) {
    // never ran
    if (a1 == *(int *)(v1 * 8 + (int)&dword_416010)) {
      return *(int *)(v1 * 8 + (int)&unk_416014);
    }
  }
  if (a1 < 19 || a1 > 36) {
    // never ran
    return (-(unsigned int)(a1 < 188 || a1 > 202) & 0xe) + 8;
  }
  return 13;
}


int __fastcall sub_403c44(int a1, int a2, int a3, int a4)
{

  *(int *)a1 = (int)&off_410190;
  *(int *)(a1 + 4) = *(int *)a3;
  *(_BYTE *)(a1 + 8) = 0;
  return a1;
}


int __cdecl sub_403d4c(int a1)
{
  int v1;
  int v2;

  v1 = DecodePointer(dword_417494);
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


int __stdcall sub_403d7f(int a1, int a2)
{
  int v1;
  int v2;
  int var_24 [8];

  rep_movsd(var_24,(int)&byte_4101ac, 32);
  if (a2 != 0 && (unsigned __int8)(*(_BYTE *)a2 & 0x10) != 0) {
    // never ran
    v1 = *(int *)a1 - 4;
    v2 = *(int *)v1;
    a2 = *(int *)(v2 + 24);
    (*(unsigned __int64 (__fastcall *)(int, int, int))*(int *)(v2 + 32))(v1, 0, v1);
  }
  var_24[6] = a1;
  var_24[7] = a2;
  if (a2 != 0 && (unsigned __int8)(*(_BYTE *)a2 & 8) != 0) {
    // never ran
    var_24[5] = 0x1994000;
  }
  return RaiseException(var_24[0], var_24[1], var_24[4],(int)var_24 + 0x14);
}


int __cdecl sub_403e7c(void)
{

  return (int)&off_416180;
}


int __cdecl sub_403ec1(int a1, int a2)
{

  if (a1 > 19) {
    // never ran
    return EnterCriticalSection(a2 + 32);
  }
  sub_4069ab(a1 + 16);
  *(int *)(a2 + 12) |= 32768;
  return a2;
}


int __cdecl sub_403f2b(int a1, int a2)
{

  if (a1 > 19) {
    // never ran
    return LeaveCriticalSection(a2 + 32);
  }
  *(int *)(a2 + 12) &= 0xffff7fffU;
  return sub_406b15(a1 + 16);
}


void __cdecl sub_403f58(int a1, int a2)
{

  if (a1 == 0) {
    // never ran
    return;
  }
  if ((*(int *)(a2 + 12) & 0x1000) != 0) {
    // never ran
    sub_406d65(a2);
    *(int *)(a2 + 12) &= 0xffffeeffU;
    *(int *)(a2 + 24) = 0;
    *(int *)a2 = 0;
    *(int *)(a2 + 8) = 0;
  }
  return;
}


int __cdecl sub_403f89(int a1)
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

  v1 = sub_406f8f(a1);
  v2 = sub_406fb3(v1);
  if (v2 == 0) {
    // never ran
    return v2;
  }
  v3 = sub_403e7c();
  if (a1 != v3 + 32) {
    // never ran
    v4 = sub_403e7c();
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
  dword_417498++;
  if ((*(int *)(a1 + 12) & 0x10c) == 0) {
    // never ran
    if (*(int *)(v6 * 4 + (int)&dword_41749c) == 0) {
      v7 = sub_406efe(4096);
      *(int *)(v6 * 4 + (int)&dword_41749c) = v7;
      if (v7 == 0) {
        v8 = a1 + 20;
        *(int *)(a1 + 8) = v8;
        *(int *)a1 = v8;
        *(int *)(a1 + 24) = 2;
        *(int *)(a1 + 4) = 2;
        goto LABEL_40401c;
      }
    }
    v9 = *(int *)(v6 * 4 + (int)&dword_41749c);
    *(int *)(a1 + 8) = v9;
    *(int *)a1 = v9;
    *(int *)(a1 + 24) = 4096;
    *(int *)(a1 + 4) = 4096;
LABEL_40401c:
    *(int *)(a1 + 12) |= 4354;
    v5 = 1;
    return v5;
  }
  v5 = 0;
  return v5;
}


int __cdecl sub_404cbb(int a1, int a2, int a3, int a4)
{
  int v1;

  if ((unsigned __int8)(*(_BYTE *)(a3 + 12) & 0x40) == 0 || *(int *)(a3 + 8) != 0) {
    // never ran
    v1 = sub_407ab1(a1, a2, a3);
    if ((unsigned __int16)v1 == 0xffff) {
      *(int *)a4 = -1;
      return a4;
    }
  }
  (*(int *)a4)++;
  return a4;
}


void __cdecl sub_40561c(void)
{
  int v1;
  int v2;
  int v3;
  int v4;

  v1 = dword_416400;
  if (v1 != -1) {
    // never ran
    sub_4062e8(v1);
    dword_416400 = -1;
  }
  for (v2 = (int)&dword_416450; v2 < (int)&byte_416570; v2 += 8) {
    // never ran
    v3 = *(int *)v2;
    if (v3 != 0 && *(int *)(v2 + 4) != 1) {
      DeleteCriticalSection(v3);
      sub_403148(v3);
      *(int *)v2 = 0;
    }
  }
  for (v4 = (int)&dword_416450; v4 < (int)&byte_416570; v4 += 8) {
    // never ran
    if (*(int *)v4 != 0 && *(int *)(v4 + 4) == 1) {
      DeleteCriticalSection(*(int *)v4);
    }
  }
  return;
}


void __cdecl sub_40566d(int a1)
{

  sub_405639();
  ExitProcess(a1);
}


void __cdecl sub_405683(int a1)
{

  sub_405f22();
  sub_405f7f(a1);
  sub_405741();
}


int __cdecl sub_4056ae(void)
{

  return sub_4057f7();
}


int __cdecl sub_405741(void)
{

  return sub_4057f7();
}


void __cdecl sub_405911(int a1)
{

  if (*(int *)(a1 + 16) == 0) {
    // never ran
    return;
  }
  sub_406b15(8);
  return;
}


int __cdecl sub_405926(void)
{

  return sub_4057f7();
}


int __cdecl sub_405f22(void)
{
  int v1;
  int v2;

  v1 = sub_406149(3);
  if (v1 != 1) {
    // never ran
    v2 = sub_406149(3);
    if (v2 != 0 || dword_4177f0 != 1) {
      return v2;
    }
  }
  sub_405f7f(252);
  return sub_405f7f(255);
}


int __cdecl sub_405f5b(int a1)
{
  unsigned int v1;

  for (v1 = 0; v1 < 23; v1++) {
    // never ran
    if (a1 == *(int *)(v1 * 8 + (int)&dword_410298)) {
      return *(int *)(v1 * 8 + (int)&unk_41029c);
    }
  }
  return 0;
}


int __cdecl sub_405f7f(int a1)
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

  v1 = sub_405f5b(a1);
  if (v1 == 0) {
    // never ran
    return v1;
  }
  v2 = sub_406149(3);
  if (v2 != 1) {
    // never ran
    v3 = sub_406149(3);
    if (v3 != 0 || dword_4177f0 != 1) {
      if (a1 == 252) {
        return v3;
      }
      v4 = sub_408795(&byte_4177f8, 788,&byte_410c38);
      if (v4 == 0) {
        word_417a32 = 0;
        length = GetModuleFileNameW(0,&byte_41782a, 260);
        if (length == 0) {
          v6 = sub_408795(&byte_41782a, 763,&byte_410c6c);
          if (v6 != 0) {
            goto LABEL_406131;
          }
        }
        v7 = sub_4087f1(&byte_41782a);
        if (v7 + 1 >= 61) {
          v8 = sub_4087f1(&byte_41782a);
          v9 = v8 * 2;
          v10 = sub_408876(v9 + (int)&byte_4177b4, 763 - (v9 - 118 >> 1),&byte_410c9c, 3);
          if (v10 != 0) {
            goto LABEL_406131;
          }
        }
        v11 = sub_40880a(&byte_4177f8, 788,&byte_410ca4);
        if (v11 == 0) {
          v12 = sub_40880a(&byte_4177f8, 788, v1);
          if (v12 == 0) {
            v3 = sub_408934();
            return v3;
          }
        }
      }
LABEL_406131:
      sub_4032ed();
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
    v15 = sub_406920(var_1FC);
    v3 = WriteFile(v3, var_1FC, v15, var_200, 0);
  }
  return v3;
}


int __cdecl sub_406149(int a1)
{
  int v1;
  int v2;

  if (a1 >= 0) {
    // never ran
    if (a1 < 3) {
      v1 = dword_417e20;
      dword_417e20 = a1;
      return v1;
    }
    if (a1 == 3) {
      return dword_417e20;
    }
  }
  v2 = sub_403a34();
  *(int *)v2 = 22;
  sub_4032dd();
  return -1;
}


void __cdecl sub_4062c2(void)
{

  dword_4180c4 = 0;
  return;
}


int __cdecl sub_4062e8(int a1)
{
  int v1;

  v1 = dword_418044 ^ dword_416000;
  if (v1 == 0) {
    // never ran
    return TlsFree(a1);
  }
  return (int)(*(unsigned __int64 (__fastcall *)(int, int, int))v1)(0, 0, a1);
}


int __fastcall sub_406376(int a1, int a2)
{
  int v1;
  int v2;
  int v3;
  int var_8;

  var_8 = a1;
  v1 = dword_416448;
  if (v1 <= -1) {
    // never ran
    v2 = dword_4180b4 ^ dword_416000;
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
    dword_416448 = v1;
  }
  return v1 > 0;
}


int __cdecl sub_40664f(int a1)
{

  return Sleep(a1);
}


int __cdecl sub_40665d(int a1)
{
  int process;

  process = GetCurrentProcess();
  return TerminateProcess(process, a1);
}


int __cdecl sub_406672(int a1)
{

  SetUnhandledExceptionFilter(0);
  return UnhandledExceptionFilter(a1);
}


int __cdecl sub_406920(unsigned int a1)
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


__int64 __cdecl sub_406b30(int a1, int a2, int a3, unsigned int a4)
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
      sub_408c35(*(int *)v6, a1, 257);
      v7 = sub_408c54(*(int *)v6);
      v1 = (int)((unsigned __int64)v7 >> 32);
    }
  }
  return CONCAT44((unsigned int)v1,(unsigned int)a3);
}


int __cdecl sub_406d65(int a1)
{
  int v1;
  int v2;
  int v3;
  int v4;
  int v5;
  unsigned int v6;

  if ((unsigned __int8)(*(int *)(a1 + 12) & 3) != 2 || (*(int *)(a1 + 12) & 0x108) == 0) {
    // never ran
    v1 = 0;
  }
  else {
    // never ran
    v2 = *(int *)a1 - *(int *)(a1 + 8);
    if (v2 < 1) {
      v1 = 0;
    }
    else {
      v3 = *(int *)(a1 + 8);
      v4 = sub_406f8f(a1);
      v5 = sub_408e23(v4, v3, v2);
      if (v5 != v2) {
        *(int *)(a1 + 12) |= 32;
        v1 = -1;
      }
      else {
        v6 = *(_DWORD *)(a1 + 12);
        if ((char)v6 <= -1) {
          *(int *)(a1 + 12) = v6 & 0xfffffffdU;
        }
        v1 = 0;
      }
    }
  }
  *(__int64 *)a1 = *(_DWORD *)(a1 + 8);
  return v1;
}


int __cdecl sub_406f45(int a1, int a2)
{
  unsigned int v1;
  int v2;

  v1 = 0;
  while (true) {
    // never ran
    v2 = sub_409777(a1, a2);
    if (v2 != 0 || (a2 == v2 || dword_417fc0 == 0)) {
      break;
    }
    sub_40664f(v1);
    v1 += 1000;
    if (v1 > (unsigned int)dword_417fc0) {
      return v2;
    }
    if (v1 == -1) {
      return v2;
    }
  }
  return v2;
}


int __cdecl sub_406f8f(int a1)
{
  int v1;

  if (a1 != 0) {
    // never ran
    return *(int *)(a1 + 16);
  }
  v1 = sub_403a34();
  *(int *)v1 = 22;
  sub_4032dd();
  return -1;
}


int __cdecl sub_406fb3(int a1)
{
  int v1;
  int v2;

  if (a1 != -2) {
    // never ran
    if (a1 >= 0 && dword_4180c8 > (unsigned int)a1) {
      return (int)*(char *)(*(int *)((a1 >> 5) * 4 + (int)&dword_4174e0) + ((a1 & 0x1f) << 6) + 4) & 0x40;
    }
    v1 = sub_403a34();
    *(int *)v1 = 9;
    sub_4032dd();
    return 0;
  }
  v2 = sub_403a34();
  *(int *)v2 = 9;
  return 0;
}


void __cdecl sub_40709c(int a1)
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
  if (v1 != 0 && v1 != (int)&dword_416d18) {
    // never ran
    v2 = *(int *)(a1 + 120);
    if (v2 != 0 && *(int *)v2 == 0) {
      v3 = *(int *)(a1 + 128);
      if (v3 != 0 && *(int *)v3 == 0) {
        sub_403148(v3);
        sub_40989c(*(int *)(a1 + 132));
      }
      v4 = *(int *)(a1 + 124);
      if (v4 != 0 && *(int *)v4 == 0) {
        sub_403148(v4);
        sub_409998(*(int *)(a1 + 132));
      }
      sub_403148(*(int *)(a1 + 120));
      sub_403148(*(int *)(a1 + 132));
    }
  }
  v5 = *(int *)(a1 + 136);
  if (v5 != 0 && *(int *)v5 == 0) {
    // never ran
    sub_403148(*(int *)(a1 + 140) - 254);
    sub_403148(*(int *)(a1 + 148) - 128);
    sub_403148(*(int *)(a1 + 152) - 128);
    sub_403148(*(int *)(a1 + 136));
  }
  v6 = *(int *)(a1 + 156);
  if (v6 != (int)&off_416a98 && *(int *)(v6 + 176) == 0) {
    // never ran
    sub_4099ff(v6);
    sub_403148(*(int *)(a1 + 156));
  }
  v7 = a1 + 28;
  v8 = a1 + 160;
  for (v9 = 6; v9 != 0; v9--) {
    // never ran
    if (*(int *)(v7 - 8) != (int)&byte_416a94) {
      v10 = *(int *)v7;
      if (v10 != 0 && *(int *)v10 == 0) {
        sub_403148(v10);
        sub_403148(*(int *)v8);
      }
    }
    if (*(int *)(v7 - 12) != 0) {
      v11 = *(int *)(v7 - 4);
      if (v11 != 0 && *(int *)v11 == 0) {
        sub_403148(v11);
      }
    }
    v7 += 16;
    v8 += 4;
  }
  sub_403148(a1);
  return;
}


int __cdecl sub_4071f6(int a1)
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
    if (*(int *)(v5 - 8) != (int)&byte_416a94) {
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


int __cdecl sub_407296(void)
{
  int v1;
  int v2;
  int v3;

  // right only while nothing it calls raises an exception: what it does then is not written
  v1 = sub_40546c();
  if ((*(int *)(v1 + 112) & dword_416cb8) == 0 || *(int *)(v1 + 108) == 0) {
    // never ran
    sub_4069ab(12);
    v2 = sub_407316(v1 + 108, dword_416bfc);
    sub_40730d();
  }
  else {
    // never ran
    v3 = sub_40546c();
    v2 = *(int *)(v3 + 108);
  }
  if (v2 != 0) {
    // never ran
    return v2;
  }
  sub_405683(32);
  return v2;
}


int __cdecl sub_40730d(void)
{

  return sub_406b15(12);
}


int __cdecl sub_407316(int a1, int a2)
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
    sub_407007(a2);
    if (v1 != 0) {
      sub_4071f6(v1);
      if (*(int *)v1 == 0 && v1 != (int)&byte_416c00) {
        sub_40709c(v1);
      }
    }
  }
  return a2;
}


int __cdecl sub_40737f(int a1)
{

  if (a1 == 932) {
    // never ran
    return (int)&byte_41173c;
  }
  if (a1 == 936) {
    // never ran
    return (int)&byte_411748;
  }
  if (a1 == 949) {
    // never ran
    return (int)&byte_411754;
  }
  if (a1 == 950) {
    // never ran
    return (int)&byte_411760;
  }
  return 0;
}


__int64 __cdecl sub_407427(int a1)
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
  sub_403970(v1, 0, 257);
  *(int *)(a1 + 4) = 0;
  *(int *)(a1 + 8) = 0;
  *(int *)(a1 + 540) = 0;
  *(int *)(a1 + 12) = 0;
  *(int *)(a1 + 16) = 0;
  *(int *)(a1 + 20) = 0;
  v2 = (int)&byte_416778 - a1;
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


int __cdecl sub_407a51(unsigned __int8 a1, int a2)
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

  sub_40402f(&frame, 0, a2);
  v1 = *(_WORD *)(*(int *)(frame.f_0 + 144) + (unsigned int)a1 * 2);
  if (frame.f_c == 0) {
    // never ran
    return (unsigned __int16)(v1 & 0x8000);
  }
  v2 = frame.f_8 + 112;
  *(int *)v2 &= 0xfffffffdU;
  return (unsigned __int16)(v1 & 0x8000);
}


int __cdecl sub_407a8b(int a1)
{

  return sub_407a51(a1, 0);
}


int __cdecl sub_407a9c(void)
{

  return dword_417fe0 == (dword_416000 | 1);
}


static int part1_FUN_407ab1(int a1, int a2)
{
  int v1;
  int v2;
  int v3;
  unsigned int v4;

  v1 = sub_406f8f(a1);
  if (v1 != -1) {
    v2 = sub_406f8f(a1);
    if (v2 != -2) {
      v3 = sub_406f8f(a1);
      v4 = sub_406f8f(a1);
      a2 = ((v4 & 0x1f) << 6) + *(int *)((v3 >> 5) * 4 + (int)&dword_4174e0);
      goto LABEL_407b12;
    }
  }
  a2 = (int)&byte_416408;
LABEL_407b12:
  return a2;
}


int __cdecl sub_407ab1(int a1, int a2, int a3)
{
  int v1;
  int v2;
  int v3;
  int v4;
  int v5;
  int v6;
  unsigned int v7;
  int v8;
  int index;
  int v10;
  int v11;
  int v12;
  unsigned __int8 v13;
  int v14;
  int var_14;
  unsigned __int8 var_10_2 [8];

  if ((unsigned __int8)(*(_BYTE *)(a3 + 12) & 0x40) == 0) {
    // never ran
    v1 = part1_FUN_407ab1(a3, v1);
    if ((unsigned __int8)(*(_BYTE *)(v1 + 36) & 0x7f) != 2) {
      v2 = part1_FUN_407ab1(a3, v2);
      if ((unsigned __int8)(*(_BYTE *)(v2 + 36) & 0x7f) != 1) {
        v3 = sub_406f8f(a3);
        if (v3 == -1) {
          v4 = (int)&byte_416408;
        }
        else {
          v5 = sub_406f8f(a3);
          if (v5 == -2) {
            v4 = (int)&byte_416408;
          }
          else {
            v6 = sub_406f8f(a3);
            v7 = sub_406f8f(a3);
            v4 = ((v7 & 0x1f) << 6) + *(int *)((v6 >> 5) * 4 + (int)&dword_4174e0);
          }
        }
        if (*(char *)(v4 + 4) <= -1) {
          v8 = sub_40a392(&var_14, var_10_2, 5, a2);
          if (v8 == 0) {
            if (var_14 >= 1) {
              index = 0;
              do {
                v10 = *(int *)(a3 + 4) - 1;
                *(int *)(a3 + 4) = v10;
                if (v10 < 0) {
                  v11 = sub_40a11f((int)(char)var_10_2[index], a3);
                  v8 = v11;
                }
                else {
                  *(_BYTE *)*(int *)a3 = var_10_2[index];
                  v12 = *(int *)a3;
                  v13 = *(_BYTE *)v12;
                  v8 = v12 + 1;
                  *(int *)a3 = v8;
                  v11 = v13;
                }
                if (v11 == -1) {
                  return 0xffff;
                }
                index++;
              } while (index < var_14);
            }
            return (unsigned int)v8 & 0xffff0000U | (unsigned int)(unsigned __int16)a2;
          }
          return 0xffff;
        }
      }
    }
    a1 = a3;
  }
  v14 = *(int *)(a3 + 4) - 2;
  *(int *)(a3 + 4) = v14;
  if (v14 < 0) {
    // never ran
    return sub_40a3ad(a1,(unsigned int)(unsigned __int16)a2, a3);
  }
  *(_WORD *)*(int *)a3 = (unsigned __int16)a2;
  *(int *)a3 += 2;
  return a2;
}


int __cdecl sub_407c37(int a1, int a2, unsigned int a3, int a4)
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
      sub_40402f(&frame, 0, a4);
      if (*(int *)(frame.f_0 + 168) != 0) {
        v1 = sub_407a51((unsigned int)*(_BYTE *)a2,&frame);
        if (v1 != 0) {
          v2 = frame.f_0;
          if (*(int *)(v2 + 116) >= 2) {
            v3 = *(int *)(v2 + 116);
            if ((int)a3 < v3) {
              v4 = a3 < (unsigned int)v3;
              goto LABEL_407cd9;
            }
            length = MultiByteToWideChar(*(int *)(v2 + 4), 9, a2,*(int *)(v2 + 116), a1,(unsigned int)(a1 != 0));
            v2 = frame.f_0;
            if (length != 0) {
              goto LABEL_407ce1;
            }
          }
          v4 = a3 < *(_DWORD *)(v2 + 116);
LABEL_407cd9:
          if (v4 != 0 || *(_BYTE *)(a2 + 1) == 0) {
            goto LABEL_407d09;
          }
LABEL_407ce1:
          v6 = *(int *)(v2 + 116);
          goto LABEL_407d17;
        }
        length2 = MultiByteToWideChar(*(int *)(frame.f_0 + 4), 9, a2, 1, a1,(unsigned int)(a1 != 0));
        if (length2 != 0) {
          v6 = 1;
          goto LABEL_407d17;
        }
LABEL_407d09:
        v8 = sub_403a34();
        *(int *)v8 = 42;
        v6 = -1;
      }
      else {
        if (a1 != 0) {
          *(_WORD *)a1 = *(_BYTE *)a2;
        }
        v6 = 1;
      }
LABEL_407d17:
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


int __cdecl sub_407d2c(int a1, int a2, int a3)
{

  return sub_407c37(a1, a2, a3, 0);
}


__int64 __stdcall sub_407d50(unsigned int a1, unsigned int a2, unsigned int a3, int a4)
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


int __cdecl sub_40880a(int a1, int a2, int a3)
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
        v4 = sub_403a34();
        v5 = 34;
        *(int *)v4 = v5;
        sub_4032dd();
        return (unsigned __int8)v5;
      }
    }
    *(_WORD *)a1 = 0;
  }
  v4 = sub_403a34();
  v5 = 22;
  *(int *)v4 = v5;
  sub_4032dd();
  return (unsigned __int8)v5;
}


int __cdecl sub_408876(int a1, int a2, int a3, int a4)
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
      goto LABEL_4088b3;
    }
  }
  else {
    // never ran
    if (a1 == 0) {
      if (a2 != a1) {
        goto LABEL_4088b3;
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
            goto LABEL_4088ff;
          }
          a4--;
          if (a4 == 0) {
            goto LABEL_4088ff;
          }
        }
LABEL_4088ff:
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
        v7 = sub_403a34();
        v8 = 34;
        *(int *)v7 = v8;
        sub_4032dd();
        return (unsigned __int8)v8;
      }
      *(_WORD *)(a1 + a2 * 2 - 2) = 0;
      return 80;
    }
    *(_WORD *)a1 = 0;
  }
LABEL_4088b3:
  v7 = sub_403a34();
  v8 = 22;
  *(int *)v7 = v8;
  sub_4032dd();
  return (unsigned __int8)v8;
}


void __cdecl sub_408c35(int a1, int a2, int a3)
{

  dword_416d08 = a3;
  dword_416d04 = a1;
  dword_416d0c = a2;
  return;
}


__int64 __cdecl sub_408c54(int a1)
{

  return (*(code *)a1)();
}


int __cdecl sub_408e23(int a1, int a2, int a3)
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
    if (a1 < 0 || dword_4180c8 <= (unsigned int)a1) {
      v1 = sub_403a00();
      *(int *)v1 = 0;
    }
    else {
      v2 = a1 >> 5;
      v3 = (a1 & 0x1f) << 6;
      if ((unsigned __int8)(*(_BYTE *)(*(int *)(v2 * 4 + (int)&dword_4174e0) + v3 + 4) & 1) != 0) {
        sub_40c5bc(a1);
        if ((unsigned __int8)(*(_BYTE *)(*(int *)(v2 * 4 + (int)&dword_4174e0) + v3 + 4) & 1) == 0) {
          v4 = sub_403a34();
          *(int *)v4 = 9;
          v5 = sub_403a00();
          *(int *)v5 = 0;
          v6 = -1;
        }
        else {
          v6 = sub_408f12(a1, a2, a3);
        }
        sub_408eea(a1);
        return v6;
      }
      v7 = sub_403a00();
      *(int *)v7 = 0;
    }
    v8 = sub_403a34();
    *(int *)v8 = 9;
    sub_4032dd();
  }
  else {
    // never ran
    v9 = sub_403a00();
    *(int *)v9 = 0;
    v10 = sub_403a34();
    *(int *)v10 = 9;
  }
  return -1;
}


int __cdecl sub_408eea(int a1)
{

  return sub_40c737(a1);
}


int __cdecl sub_408f12(unsigned int a1, int a2, unsigned int a3)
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
    v3 = *(int *)(v1 * 4 + (int)&dword_4174e0);
    *(int *)((int)var_1B20 + 0x40) = v2;
    v4 = (unsigned __int8)((char)(*(char *)(v2 + v3 + 36) * 2) >> 1);
    if (v4 == 2 || v4 == 1) {
      if ((a3 & 1) != 0) {
        v5 = sub_403a00();
        *(int *)v5 = 0;
        v6 = sub_403a34();
        *(int *)v6 = 22;
        sub_4032dd();
        v7 = -1;
        return v7;
      }
      a1 = *(int *)((int)var_1B20 + 0x54);
    }
    if ((unsigned __int8)(*(_BYTE *)(v2 + v3 + 4) & 0x20) != 0) {
      *(int *)((int)var_1B20 + 0x1c) = 2;
      *(int *)((int)var_1B20 + 0x18) = 0;
      *(__int64 *)((int)var_1B20 + 0x10) = a1;
      sub_40c859(v2,*(int *)((int)var_1B20 + 0x10),*(int *)((int)var_1B20 + 0x14), 0, 2);
    }
    v8 = *(int *)((int)var_1B20 + 0x54);
    *(int *)((int)var_1B20 + 0x1c) = v8;
    v9 = sub_406fb3(v8);
    if (v9 != 0 && *(char *)(*(int *)((int)var_1B20 + 0x40) + *(int *)(*(int *)((int)var_1B20 + 0x44) * 4 + (int)&dword_4174e0) + 4) <= -1) {
      v10 = sub_40546c();
      v11 = *(int *)(*(int *)(v10 + 108) + 168);
      *(int *)((int)var_1B20 + 0x1c) = (int)var_1B20 + 0x34;
      *(int *)((int)var_1B20 + 0x58) = (unsigned int)(v11 == 0);
      v12 = *(int *)(*(int *)((int)var_1B20 + 0x40) + *(int *)(*(int *)((int)var_1B20 + 0x44) * 4 + (int)&dword_4174e0));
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
            v20 = sub_40c8cc(v16, v16);
            v16 = *(int *)((int)var_1B20 + 0x50);
            if ((unsigned __int16)v20 != (unsigned __int16)v16) {
              goto LABEL_409348;
            }
            v21 = (int)v17 + 2;
            if (*(int *)((int)var_1B20 + 0x58) == 0) {
              v17 = v21;
            }
            else {
              *(int *)((int)var_1B20 + 0x1c) = 13;
              *(int *)((int)var_1B20 + 0x50) = 13;
              v22 = sub_40c8cc(v16, 13);
              v16 = *(int *)((int)var_1B20 + 0x50);
              if ((unsigned __int16)v22 != (unsigned __int16)v16) {
                v17 = v21;
                goto LABEL_409348;
              }
              (*(int *)((int)var_1B20 + 0x60))++;
              v17 += 3;
            }
          }
          else {
            v23 = *(char *)v15;
            v24 = *(int *)((int)var_1B20 + 0x40);
            *(int *)((int)var_1B20 + 0x34) = (unsigned int)(v23 == 10);
            v25 = *(int *)(*(int *)((int)var_1B20 + 0x44) * 4 + (int)&dword_4174e0);
            *(int *)((int)var_1B20 + 0x58) = v25;
            if (*(int *)(v24 + v25 + 56) == 0) {
              *(int *)((int)var_1B20 + 0x1c) = v23;
              v26 = sub_407a8b((int)v23);
              if (v26 != 0) {
                v27 = *(int *)((int)var_1B20 + 0x48);
                v28 = *(int *)((int)var_1B20 + 0x4c) - v27 + (int)a3;
                if (v28 == 0 || v28 == 1) {
                  v29 = *(int *)((int)var_1B20 + 0x40);
                  v30 = *(int *)((int)var_1B20 + 0x44) * 4 + (int)&dword_4174e0;
                  *(_BYTE *)(v29 + *(int *)v30 + 52) = *(_BYTE *)v27;
                  *(int *)(v29 + *(int *)v30 + 56) = 1;
                  v17++;
                  error_code = 0;
                  goto LABEL_40945f;
                }
                *(int *)((int)var_1B20 + 0x1c) = 2;
                *(int *)((int)var_1B20 + 0x18) = v27;
                *(int *)((int)var_1B20 + 0x14) = (int)var_1B20 + 0x50;
                v32 = sub_407d2c((int)var_1B20 + 0x50, v27, 2);
                if (v32 == -1) {
                  error_code = 0;
                  goto LABEL_40945f;
                }
                (*(int *)((int)var_1B20 + 0x5c))++;
                v33 = *(int *)((int)var_1B20 + 0x48) + 1;
                goto LABEL_40918f;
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
            v35 = sub_407d2c((int)var_1B20 + 0x50,*(int *)((int)var_1B20 + 0x18),*(int *)((int)var_1B20 + 0x1c));
            if (v35 == -1) {
              error_code = 0;
              goto LABEL_40945f;
            }
            v33 = *(int *)((int)var_1B20 + 0x48);
LABEL_40918f:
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
              goto LABEL_40945f;
            }
            *(__int64 *)((int)var_1B20 + 0x18) = (unsigned __int64)((unsigned int)var_1B20 + 0x54);
            *(int *)((int)var_1B20 + 0x14) = v36;
            *(int *)((int)var_1B20 + 0x10) = (int)var_1B20 + 0x1b10;
            v37 = *(int *)(*(int *)((int)var_1B20 + 0x40) + *(int *)(*(int *)((int)var_1B20 + 0x44) * 4 + (int)&dword_4174e0));
            *(int *)((int)var_1B20 + 0xc) = v37;
            v38 = WriteFile(v37,(int)var_1B20 + 0x1b10, v36,*(int *)((int)var_1B20 + 0x18),*(int *)((int)var_1B20 + 0x1c));
            if (v38 == 0) {
              goto LABEL_409348;
            }
            v39 = *(int *)((int)var_1B20 + 0x60);
            v17 = *(_DWORD *)((int)var_1B20 + 0x5c) + (unsigned int)v39;
            if (*(int *)((int)var_1B20 + 0x54) < *(int *)((int)var_1B20 + 0x58)) {
              error_code = 0;
              goto LABEL_409465;
            }
            if (*(int *)((int)var_1B20 + 0x34) != 0) {
              *(__int64 *)((int)var_1B20 + 0x18) = (unsigned __int64)((unsigned int)var_1B20 + 0x54);
              *(int *)((int)var_1B20 + 0x14) = 1;
              *(_BYTE *)((int)var_1B20 + 0x1b10) = 13;
              *(int *)((int)var_1B20 + 0x10) = (int)var_1B20 + 0x1b10;
              v40 = *(int *)(*(int *)((int)var_1B20 + 0x40) + *(int *)(*(int *)((int)var_1B20 + 0x44) * 4 + (int)&dword_4174e0));
              *(int *)((int)var_1B20 + 0xc) = v40;
              v41 = WriteFile(v40,(int)var_1B20 + 0x1b10, 1,*(int *)((int)var_1B20 + 0x18),*(int *)((int)var_1B20 + 0x1c));
              if (v41 == 0) {
                goto LABEL_409348;
              }
              if (*(int *)((int)var_1B20 + 0x54) < 1) {
                error_code = 0;
                goto LABEL_40945f;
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
        goto LABEL_40945f;
      }
    }
    v42 = *(int *)(*(int *)((int)var_1B20 + 0x44) * 4 + (int)&dword_4174e0);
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
        goto LABEL_40945f;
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
              v58 = *(int *)(*(int *)((int)var_1B20 + 0x40) + *(int *)(*(int *)((int)var_1B20 + 0x44) * 4 + (int)&dword_4174e0));
              *(int *)((int)var_1B20 + 0xc) = v58;
              v59 = WriteFile(v58, v57, v56,*(int *)((int)var_1B20 + 0x18),*(int *)((int)var_1B20 + 0x1c));
              if (v59 == 0) {
                break;
              }
              v55 = *(int *)((int)var_1B20 + 0x5c) + *(int *)((int)var_1B20 + 0x3c);
              length = *(int *)((int)var_1B20 + 0x58);
              *(int *)((int)var_1B20 + 0x5c) = v55;
              if (v55 >= length) {
                goto LABEL_4096bd;
              }
            }
            error_code = GetLastError();
            *(int *)((int)var_1B20 + 0x50) = error_code;
            length = *(int *)((int)var_1B20 + 0x58);
            v55 = *(int *)((int)var_1B20 + 0x5c);
LABEL_4096bd:
            if (v55 < length) {
              goto LABEL_40945f;
            }
            v47 = *(_DWORD *)((int)var_1B20 + 0x54);
            v17 = v47 - *(_DWORD *)((int)var_1B20 + 0x4c);
            *(_DWORD *)((int)var_1B20 + 0x5c) = v17;
            if (v17 >= a3) {
              goto LABEL_40945f;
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
            v65 = *(int *)(*(int *)((int)var_1B20 + 0x40) + *(int *)(*(int *)((int)var_1B20 + 0x44) * 4 + (int)&dword_4174e0));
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
              goto LABEL_40945f;
            }
            v47 = *(_DWORD *)((int)var_1B20 + 0x58);
            if (v47 - *(_DWORD *)((int)var_1B20 + 0x4c) >= a3) {
              goto LABEL_40945f;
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
              goto LABEL_4093f8;
            }
          }
LABEL_4093f8:
          v73 = v69 - ((int)var_1B20 + 0x710);
          *(__int64 *)((int)var_1B20 + 0x18) = (unsigned __int64)((unsigned int)var_1B20 + 0x3c);
          *(int *)((int)var_1B20 + 0x14) = v73;
          *(int *)((int)var_1B20 + 0x10) = (int)var_1B20 + 0x710;
          v74 = *(int *)(*(int *)((int)var_1B20 + 0x40) + *(int *)(*(int *)((int)var_1B20 + 0x44) * 4 + (int)&dword_4174e0));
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
          goto LABEL_40945f;
        }
      }
    }
LABEL_409348:
    error_code = GetLastError();
LABEL_40945f:
    v39 = *(int *)((int)var_1B20 + 0x60);
LABEL_409465:
    if (v17 != 0) {
      v7 = v17 - v39;
      return v7;
    }
    if (error_code == 0) {
      v77 = *(int *)((int)var_1B20 + 0x4c);
      if ((unsigned __int8)(*(_BYTE *)(*(int *)((int)var_1B20 + 0x40) + *(int *)(*(int *)((int)var_1B20 + 0x44) * 4 + (int)&dword_4174e0) + 4) & 0x40) != 0 && *(_BYTE *)v77 == 26) {
        v7 = 0;
        return v7;
      }
      v78 = sub_403a34();
      *(int *)v78 = 28;
      v79 = sub_403a00();
      *(int *)v79 = 0;
    }
    else {
      *(int *)((int)var_1B20 + 0x1c) = 5;
      if (error_code != 5) {
        *(int *)((int)var_1B20 + 0x1c) = error_code;
        sub_403a13(error_code);
      }
      else {
        v80 = sub_403a34();
        *(int *)v80 = 9;
        v81 = sub_403a00();
        *(int *)v81 = 5;
      }
    }
    v7 = -1;
    return v7;
  }
  v82 = sub_403a00();
  *(int *)v82 = 0;
  v83 = sub_403a34();
  *(int *)v83 = 22;
  sub_4032dd();
  return -1;
}


int __cdecl sub_409777(int a1, unsigned int a2)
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
    return sub_403b8d(a2);
  }
  if (a2 != 0) {
    // never ran
    while (a2 < 0xffffffe1U) {
      if (a2 == 0) {
        a2 = 1;
      }
      v1 = HeapReAlloc(dword_4174d8, 0, a1, a2);
      if (v1 == 0) {
        if (dword_417fbc != 0) {
          v2 = sub_403d4c(a2);
          if (v2 != 0) {
            continue;
          }
          v3 = sub_403a34();
          error_code = GetLastError();
          v5 = sub_403a47(error_code);
          *(int *)v3 = v5;
          v1 = 0;
          return v1;
        }
        v6 = sub_403a34();
        error_code2 = GetLastError();
        v8 = sub_403a47(error_code2);
        *(int *)v6 = v8;
      }
      return v1;
    }
    sub_403d4c(a2);
    v9 = sub_403a34();
    *(int *)v9 = 12;
    v1 = 0;
    return v1;
  }
  sub_403148(a1);
  return 0;
}


void __cdecl sub_40989c(int a1)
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
  if (v1 != dword_416d24) {
    // never ran
    sub_403148(v1);
  }
  v2 = *(int *)(a1 + 16);
  if (v2 != dword_416d28) {
    // never ran
    sub_403148(v2);
  }
  v3 = *(int *)(a1 + 20);
  if (v3 != dword_416d2c) {
    // never ran
    sub_403148(v3);
  }
  v4 = *(int *)(a1 + 24);
  if (v4 != dword_416d30) {
    // never ran
    sub_403148(v4);
  }
  v5 = *(int *)(a1 + 28);
  if (v5 != dword_416d34) {
    // never ran
    sub_403148(v5);
  }
  v6 = *(int *)(a1 + 32);
  if (v6 != dword_416d38) {
    // never ran
    sub_403148(v6);
  }
  v7 = *(int *)(a1 + 36);
  if (v7 != dword_416d3c) {
    // never ran
    sub_403148(v7);
  }
  v8 = *(int *)(a1 + 56);
  if (v8 != dword_416d50) {
    // never ran
    sub_403148(v8);
  }
  v9 = *(int *)(a1 + 60);
  if (v9 != dword_416d54) {
    // never ran
    sub_403148(v9);
  }
  v10 = *(int *)(a1 + 64);
  if (v10 != dword_416d58) {
    // never ran
    sub_403148(v10);
  }
  v11 = *(int *)(a1 + 68);
  if (v11 != dword_416d5c) {
    // never ran
    sub_403148(v11);
  }
  v12 = *(int *)(a1 + 72);
  if (v12 != dword_416d60) {
    // never ran
    sub_403148(v12);
  }
  v13 = *(int *)(a1 + 76);
  if (v13 == dword_416d64) {
    // never ran
    return;
  }
  sub_403148(v13);
  return;
}


void __cdecl sub_409998(int a1)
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
  if (v1 != dword_416d18) {
    // never ran
    sub_403148(v1);
  }
  v2 = *(int *)(a1 + 4);
  if (v2 != dword_416d1c) {
    // never ran
    sub_403148(v2);
  }
  v3 = *(int *)(a1 + 8);
  if (v3 != dword_416d20) {
    // never ran
    sub_403148(v3);
  }
  v4 = *(int *)(a1 + 48);
  if (v4 != dword_416d48) {
    // never ran
    sub_403148(v4);
  }
  v5 = *(int *)(a1 + 52);
  if (v5 == dword_416d4c) {
    // never ran
    return;
  }
  sub_403148(v5);
  return;
}


void __cdecl sub_4099ff(int a1)
{

  if (a1 == 0) {
    // never ran
    return;
  }
  sub_403148(*(int *)(a1 + 4));
  sub_403148(*(int *)(a1 + 8));
  sub_403148(*(int *)(a1 + 12));
  sub_403148(*(int *)(a1 + 16));
  sub_403148(*(int *)(a1 + 20));
  sub_403148(*(int *)(a1 + 24));
  sub_403148(*(int *)a1);
  sub_403148(*(int *)(a1 + 32));
  sub_403148(*(int *)(a1 + 36));
  sub_403148(*(int *)(a1 + 40));
  sub_403148(*(int *)(a1 + 44));
  sub_403148(*(int *)(a1 + 48));
  sub_403148(*(int *)(a1 + 52));
  sub_403148(*(int *)(a1 + 28));
  sub_403148(*(int *)(a1 + 56));
  sub_403148(*(int *)(a1 + 60));
  sub_403148(*(int *)(a1 + 64));
  sub_403148(*(int *)(a1 + 68));
  sub_403148(*(int *)(a1 + 72));
  sub_403148(*(int *)(a1 + 76));
  sub_403148(*(int *)(a1 + 80));
  sub_403148(*(int *)(a1 + 84));
  sub_403148(*(int *)(a1 + 88));
  sub_403148(*(int *)(a1 + 92));
  sub_403148(*(int *)(a1 + 96));
  sub_403148(*(int *)(a1 + 100));
  sub_403148(*(int *)(a1 + 104));
  sub_403148(*(int *)(a1 + 108));
  sub_403148(*(int *)(a1 + 112));
  sub_403148(*(int *)(a1 + 116));
  sub_403148(*(int *)(a1 + 120));
  sub_403148(*(int *)(a1 + 124));
  sub_403148(*(int *)(a1 + 128));
  sub_403148(*(int *)(a1 + 132));
  sub_403148(*(int *)(a1 + 136));
  sub_403148(*(int *)(a1 + 140));
  sub_403148(*(int *)(a1 + 144));
  sub_403148(*(int *)(a1 + 148));
  sub_403148(*(int *)(a1 + 152));
  sub_403148(*(int *)(a1 + 156));
  sub_403148(*(int *)(a1 + 160));
  sub_403148(*(int *)(a1 + 164));
  sub_403148(*(int *)(a1 + 168));
  sub_403148(*(int *)(a1 + 184));
  sub_403148(*(int *)(a1 + 188));
  sub_403148(*(int *)(a1 + 192));
  sub_403148(*(int *)(a1 + 196));
  sub_403148(*(int *)(a1 + 200));
  sub_403148(*(int *)(a1 + 204));
  sub_403148(*(int *)(a1 + 180));
  sub_403148(*(int *)(a1 + 212));
  sub_403148(*(int *)(a1 + 216));
  sub_403148(*(int *)(a1 + 220));
  sub_403148(*(int *)(a1 + 224));
  sub_403148(*(int *)(a1 + 228));
  sub_403148(*(int *)(a1 + 232));
  sub_403148(*(int *)(a1 + 208));
  sub_403148(*(int *)(a1 + 236));
  sub_403148(*(int *)(a1 + 240));
  sub_403148(*(int *)(a1 + 244));
  sub_403148(*(int *)(a1 + 248));
  sub_403148(*(int *)(a1 + 252));
  sub_403148(*(int *)(a1 + 256));
  sub_403148(*(int *)(a1 + 260));
  sub_403148(*(int *)(a1 + 264));
  sub_403148(*(int *)(a1 + 268));
  sub_403148(*(int *)(a1 + 272));
  sub_403148(*(int *)(a1 + 276));
  sub_403148(*(int *)(a1 + 280));
  sub_403148(*(int *)(a1 + 284));
  sub_403148(*(int *)(a1 + 288));
  sub_403148(*(int *)(a1 + 292));
  sub_403148(*(int *)(a1 + 296));
  sub_403148(*(int *)(a1 + 300));
  sub_403148(*(int *)(a1 + 304));
  sub_403148(*(int *)(a1 + 308));
  sub_403148(*(int *)(a1 + 312));
  sub_403148(*(int *)(a1 + 316));
  sub_403148(*(int *)(a1 + 320));
  sub_403148(*(int *)(a1 + 324));
  sub_403148(*(int *)(a1 + 328));
  sub_403148(*(int *)(a1 + 332));
  sub_403148(*(int *)(a1 + 336));
  sub_403148(*(int *)(a1 + 340));
  sub_403148(*(int *)(a1 + 344));
  sub_403148(*(int *)(a1 + 348));
  sub_403148(*(int *)(a1 + 352));
  return;
}


int __cdecl sub_40a11f(int a1, int a2)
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
  v1 = sub_406f8f(a2);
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
        v5 = sub_403e7c();
        if (a2 != v5 + 32) {
          v6 = sub_403e7c();
          if (a2 != v6 + 64) {
            goto LABEL_40a1b5;
          }
        }
        v7 = sub_406fb3(v1);
        if (v7 != 0) {
          goto LABEL_40a1bc;
        }
LABEL_40a1b5:
        sub_40c96c(a2);
      }
LABEL_40a1bc:
      if ((*(int *)(a2 + 12) & 0x108) == 0) {
        *(int *)((int)auStack_res4 + 4) = 1;
        v8 = sub_408e23(v1, auStack_res4, 1);
      }
      else {
        v9 = *(int *)(a2 + 8);
        v10 = *(int *)a2 - v9;
        *(int *)((int)auStack_res4 + 4) = v10;
        *(int *)a2 = v9 + 1;
        *(int *)(a2 + 4) = *(int *)(a2 + 24) - 1;
        if (v10 < 1) {
          if (v1 == -1 || v1 == -2) {
            v11 = (int)&byte_416408;
          }
          else {
            v11 = ((v1 & 0x1f) << 6) + *(int *)((v1 >> 5) * 4 + (int)&dword_4174e0);
          }
          if ((unsigned __int8)(*(_BYTE *)(v11 + 4) & 0x20) != 0) {
            v12 = sub_40c75d(v1, 0, 0, 2);
            if (((int)v12 & (int)((unsigned __int64)v12 >> 32)) == -1) {
              *(int *)(a2 + 12) |= 32;
              v3 = -1;
              return v3;
            }
          }
          v8 = 0;
        }
        else {
          v8 = sub_408e23(v1, v9, v10);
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
    v13 = sub_403a34();
    *(int *)v13 = 34;
  }
  else {
    // never ran
    v14 = sub_403a34();
    *(int *)v14 = 9;
  }
  *(int *)(a2 + 12) |= 32;
  return -1;
}


int __cdecl sub_40a26e(int a1, int a2, unsigned int a3, int a4, int a5)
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
      sub_40402f(&frame, 0,*(int *)((int)auStack_res8 + 0xc));
      v1 = frame.f_0;
      if (*(int *)(v1 + 168) == 0) {
        v2 = *(_WORD *)((int)auStack_res8 + 8);
        if (v2 < 256) {
          if (a2 != 0) {
            if (a3 == 0) {
              goto LABEL_40a37e;
            }
            *(_BYTE *)a2 = (unsigned __int8)v2;
          }
          if (a1 == 0) {
            v3 = 0;
            goto LABEL_40a301;
          }
          *(int *)a1 = 1;
          v3 = 0;
          goto LABEL_40a301;
        }
        if (a2 == 0 || a3 == 0) {
          goto LABEL_40a2ef;
        }
        sub_403970(a2, 0, a3);
        goto LABEL_40a2ef;
      }
      *(int *)auStack_res8 = 0;
      length = WideCharToMultiByte(*(int *)(v1 + 4), 0,(int)auStack_res8 + 8, 1, a2, a3, 0, auStack_res8);
      if (length != 0) {
        if (*(int *)auStack_res8 != 0) {
          goto LABEL_40a2ef;
        }
        if (a1 == 0) {
          v3 = 0;
          goto LABEL_40a301;
        }
        *(int *)a1 = length;
        v3 = 0;
        goto LABEL_40a301;
      }
      error_code = GetLastError();
      if (error_code != 122) {
        goto LABEL_40a2ef;
      }
      if (a2 != 0 && a3 != 0) {
        sub_403970(a2, 0, a3);
      }
LABEL_40a37e:
      v6 = sub_403a34();
      *(int *)v6 = 34;
      sub_4032dd();
      v3 = 34;
      goto LABEL_40a301;
LABEL_40a2ef:
      v7 = sub_403a34();
      *(int *)v7 = 42;
      v8 = sub_403a34();
      v3 = *(int *)v8;
LABEL_40a301:
      if (frame.f_c != 0) {
        v9 = frame.f_8 + 112;
        *(int *)v9 &= 0xfffffffdU;
      }
    }
    else {
      v10 = sub_403a34();
      *(int *)v10 = 22;
      sub_4032dd();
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


int __cdecl sub_40a392(int a1, int a2, int a3, int a4)
{

  return sub_40a26e(a1, a2, a3, a4, 0);
}


int __cdecl sub_40a3ad(int a1, unsigned __int16 a2, int a3)
{
  typedef struct {
    unsigned __int16 f_0;
    unsigned __int8 unknown_2[2];
  } LocalFrame;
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
  __int64 v11;
  int v12;
  int v13;
  LocalFrame frame;

  *(int *)&frame = a1;
  v1 = sub_406f8f(a3);
  v2 = *(_DWORD *)(a3 + 12);
  if ((unsigned __int8)(v2 & 0x82) != 0) {
    // never ran
    if ((v2 & 0x40) == 0) {
      if ((v2 & 1) != 0) {
        *(int *)(a3 + 4) = 0;
        if ((v2 & 0x10) == 0) {
          *(int *)(a3 + 12) = v2 | 0x20;
          a2 = 0xffff;
          return a2;
        }
        *(int *)a3 = *(int *)(a3 + 8);
        *(int *)(a3 + 12) = v2 & 0xfffffffeU;
      }
      v3 = *(_DWORD *)(a3 + 12);
      *(int *)(a3 + 4) = 0;
      *(int *)(a3 + 12) = v3 & 0xffffffefU | 2;
      if ((v3 & 0x10c) == 0) {
        v4 = sub_403e7c();
        if (a3 != v4 + 32) {
          v5 = sub_403e7c();
          if (a3 != v5 + 64) {
            goto LABEL_40a446;
          }
        }
        v6 = sub_406fb3(v1);
        if (v6 != 0) {
          goto LABEL_40a44d;
        }
LABEL_40a446:
        sub_40c96c(a3);
      }
LABEL_40a44d:
      if ((*(int *)(a3 + 12) & 0x108) == 0) {
        frame.f_0 = a2;
        v7 = sub_408e23(v1,&frame, 2);
        v8 = 2;
      }
      else {
        v9 = *(int *)(a3 + 8);
        v8 = *(int *)a3 - v9;
        *(int *)a3 = v9 + 2;
        *(int *)(a3 + 4) = *(int *)(a3 + 24) - 2;
        if (v8 < 1) {
          if (v1 == -1 || v1 == -2) {
            v10 = (int)&byte_416408;
          }
          else {
            v10 = ((v1 & 0x1f) << 6) + *(int *)((v1 >> 5) * 4 + (int)&dword_4174e0);
          }
          if ((unsigned __int8)(*(_BYTE *)(v10 + 4) & 0x20) != 0) {
            v11 = sub_40c75d(v1, 0, 0, 2);
            if (((int)v11 & (int)((unsigned __int64)v11 >> 32)) == -1) {
              *(int *)(a3 + 12) |= 32;
              a2 = 0xffff;
              return a2;
            }
          }
          v7 = 0;
        }
        else {
          v7 = sub_408e23(v1, v9, v8);
        }
        *(_WORD *)*(int *)(a3 + 8) = a2;
      }
      if (v7 == v8) {
        return a2;
      }
      *(int *)(a3 + 12) |= 32;
      a2 = 0xffff;
      return a2;
    }
    v12 = sub_403a34();
    *(int *)v12 = 34;
  }
  else {
    // never ran
    v13 = sub_403a34();
    *(int *)v13 = 9;
  }
  *(int *)(a3 + 12) |= 32;
  return 0xffff;
}


int __cdecl sub_40b7ac(int a1)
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
    v4 = sub_40b870(a1,*(int *)(v3 * 8 + (int)&off_412bd8), 85);
    if (v4 == 0) {
      return *(int *)(v3 * 8 + (int)&dword_412bdc);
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


int __cdecl sub_40b7fa(int a1)
{
  int v1;

  if (a1 == 0) {
    // never ran
    return 0;
  }
  v1 = sub_40b7ac(a1);
  if (v1 < 0 || (unsigned int)v1 > 227) {
    // never ran
    return 0;
  }
  return *(int *)(v1 * 8 + (int)&dword_4124b8);
}


int __cdecl sub_40b870(int a1, int a2, int a3)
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


int __cdecl sub_40c5bc(int a1)
{
  int v1;
  int v2;

  // right only while nothing it calls raises an exception: what it does then is not written
  v1 = ((a1 & 0x1f) << 6) + *(int *)((a1 >> 5) * 4 + (int)&dword_4174e0);
  if (*(int *)(v1 + 8) == 0) {
    // never ran
    sub_4069ab(10);
    if (*(int *)(v1 + 8) == 0) {
      sub_406348(v1 + 12, 4000, 0);
      v2 = v1 + 8;
      (*(int *)v2)++;
    }
    sub_40c641();
  }
  EnterCriticalSection(*(int *)((a1 >> 5) * 4 + (int)&dword_4174e0) + ((a1 & 0x1f) << 6) + 12);
  return 1;
}


int __cdecl sub_40c641(void)
{

  return sub_406b15(10);
}


int __cdecl sub_40c6d0(int a1)
{
  int v1;
  int v2;
  int v3;
  int v4;
  int v5;
  int v6;

  if (a1 != -2) {
    // never ran
    if (a1 >= 0 && dword_4180c8 > (unsigned int)a1) {
      v1 = (a1 & 0x1f) << 6;
      v2 = *(int *)((a1 >> 5) * 4 + (int)&dword_4174e0);
      if ((unsigned __int8)(*(_BYTE *)(v2 + v1 + 4) & 1) != 0) {
        return *(int *)(v2 + v1);
      }
    }
    v3 = sub_403a00();
    *(int *)v3 = 0;
    v4 = sub_403a34();
    *(int *)v4 = 9;
    sub_4032dd();
    return -1;
  }
  v5 = sub_403a00();
  *(int *)v5 = 0;
  v6 = sub_403a34();
  *(int *)v6 = 9;
  return -1;
}


int __cdecl sub_40c737(int a1)
{

  return LeaveCriticalSection(*(int *)((a1 >> 5) * 4 + (int)&dword_4174e0) + ((a1 & 0x1f) << 6) + 12);
}


__int64 __cdecl sub_40c75d(int a1, int a2, int a3, int a4)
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
    if (a1 >= 0 && dword_4180c8 > (unsigned int)a1) {
      v1 = a1 >> 5;
      v2 = (a1 & 0x1f) << 6;
      if ((unsigned __int8)(*(_BYTE *)(*(int *)(v1 * 4 + (int)&dword_4174e0) + v2 + 4) & 1) != 0) {
        sub_40c5bc(a1);
        if ((unsigned __int8)(*(_BYTE *)(*(int *)(v1 * 4 + (int)&dword_4174e0) + v2 + 4) & 1) == 0) {
          v3 = sub_403a34();
          *(int *)v3 = 9;
          v4 = sub_403a00();
          *(int *)v4 = 0;
          v5 = -1;
        }
        else {
          v5 = sub_40c859(a1, a1, a2, a3, a4);
        }
        sub_40c82f(a1);
        return v5;
      }
    }
    v6 = sub_403a00();
    *(int *)v6 = 0;
    v7 = sub_403a34();
    *(int *)v7 = 9;
    sub_4032dd();
  }
  else {
    // never ran
    v8 = sub_403a00();
    *(int *)v8 = 0;
    v9 = sub_403a34();
    *(int *)v9 = 9;
  }
  return -1;
}


int __cdecl sub_40c82f(int a1)
{

  return sub_40c737(a1);
}


__int64 __cdecl sub_40c859(int a1, int a2, int a3, int a4, int a5)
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
  v1 = sub_40c6d0(a2);
  if (v1 != -1) {
    // never ran
    v2 = SetFilePointerEx(v1, a3, a4,&frame, a5);
    if (v2 != 0) {
      v3 = *(int *)((a2 >> 5) * 4 + (int)&dword_4174e0) + ((a2 & 0x1f) << 6) + 4;
      *(_BYTE *)v3 &= 253;
      return *(__int64 *)&frame;
    }
    error_code = GetLastError();
    sub_403a13(error_code);
  }
  else {
    // never ran
    v5 = sub_403a34();
    *(int *)v5 = 9;
  }
  return -1;
}


int __cdecl sub_40c8cc(int a1, int a2)
{
  int v1;
  int v2;
  int var_8;
  _BYTE auStack_res4 [4];

  *(int *)auStack_res4 = a2;
  var_8 = a1;
  v1 = dword_417080;
  if (v1 == -2) {
    // never ran
    sub_40d934();
    v1 = dword_417080;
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


int __cdecl sub_40c96c(int a1)
{
  int v1;
  unsigned int v2;

  dword_417498++;
  v1 = sub_406efe(4096);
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


int __cdecl sub_40d934(void)
{
  int file_handle;

  file_handle = CreateFileW(&byte_414530, 0x40000000, 3, 0, 3, 0, 0);
  dword_417080 = file_handle;
  return file_handle;
}


__int64 __cdecl sub_40e327(unsigned int a1)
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


__int64 __cdecl sub_40e6d2(unsigned int a1)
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


int __cdecl sub_40e769(unsigned int a1)
{
  int v1;
  int var_14_1 [2];

  // right only while nothing it calls raises an exception: what it does then is not written
  var_14_1[1] = (int)sub_404e00;
  var_14_1[0] = __readfsdword(0);
  if (dword_417e24 < 1) {
    // never ran
    return (int)var_14_1;
  }
  if ((a1 & 0x40) == 0 || dword_41709c == 0) {
    // never ran
    v1 = (int)((int)a1 & 0xffffffbfU);
    _mm_setcsr(v1);
    return v1;
  }
  _mm_setcsr(a1);
  return a1;
}

// machine code of CryptoGraph.exe: 185 written of 208
//   not written: sub_1170: a value nobody can tell (a register left by a call)
//   not written: sub_14e0: a value nobody can tell (a register left by a call)
//   not written: sub_15d0: a value nobody can tell (a register left by a call)
//   not written: sub_1910: a value nobody can tell (a register left by a call)
//   not written: sub_2870: an address of the stack that was not seen as such: -4
//   not written: sub_3006: a function that opens the stack and does not come back after its call
//   not written: sub_3320: it jumps to an address that is computed
//   not written: sub_56bd: a call to a function that is not read: 33558
//   not written: sub_594f: a function that opens the stack and does not come back after its call
//   not written: sub_e3d0: a rounding of the floating point numbers that is computed
//   not written: sub_e7e0 (IsProcessorFeaturePresent): only jumps to the import IsProcessorFeaturePresent
//   not written: code at +0x367c to +0x368d: it ran, and no function that is listed here reaches it
//   not written: code at +0x3de2 to +0x3df6: it ran, and no function that is listed here reaches it
//   not written: code at +0x3dfc to +0x3e14: it ran, and no function that is listed here reaches it
//   not written: code at +0x3e32 to +0x3e55: it ran, and no function that is listed here reaches it
//   not written: code at +0x51ce to +0x51dc: it ran, and no function that is listed here reaches it
//   not written: code at +0x6688 to +0x671d: it ran, and no function that is listed here reaches it
//   not written: code at +0x6760 to +0x67a1: it ran, and no function that is listed here reaches it
//   not written: code at +0x67a3 to +0x6801: it ran, and no function that is listed here reaches it
//   not written: code at +0x7361 to +0x737f: it ran, and no function that is listed here reaches it
//   not written: code at +0x8316 to +0x832d: it ran, and no function that is listed here reaches it
//   not written: code at +0x841d to +0x8440: it ran, and no function that is listed here reaches it
//   not written: code at +0x8445 to +0x844c: it ran, and no function that is listed here reaches it
// other modules where code ran: 0 written of 9
//   not written: 9 modules of Windows: they are not the program: not read
