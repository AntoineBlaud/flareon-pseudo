#define FlushInstructionCache FlushInstructionCache_of_headers
#define GetCurrentProcess GetCurrentProcess_of_headers
#define GetCurrentProcessId GetCurrentProcessId_of_headers
#define GetCurrentThreadId GetCurrentThreadId_of_headers
#define GetModuleHandleW GetModuleHandleW_of_headers
#define GetStartupInfoW GetStartupInfoW_of_headers
#define GetSystemTimeAsFileTime GetSystemTimeAsFileTime_of_headers
#define InitializeSListHead InitializeSListHead_of_headers
#define IsProcessorFeaturePresent IsProcessorFeaturePresent_of_headers
#define QueryPerformanceCounter QueryPerformanceCounter_of_headers
#define SetUnhandledExceptionFilter SetUnhandledExceptionFilter_of_headers
#define TerminateProcess TerminateProcess_of_headers
#define UnhandledExceptionFilter UnhandledExceptionFilter_of_headers
#define VirtualProtect VirtualProtect_of_headers
#define __p__commode __p__commode_of_headers
#define __stdio_common_vsprintf __stdio_common_vsprintf_of_headers
#define _configthreadlocale _configthreadlocale_of_headers
#define _configure_narrow_argv _configure_narrow_argv_of_headers
#define _controlfp_s _controlfp_s_of_headers
#define _crt_atexit _crt_atexit_of_headers
#define _get_narrow_winmain_command_line _get_narrow_winmain_command_line_of_headers
#define _initialize_narrow_environment _initialize_narrow_environment_of_headers
#define _initialize_onexit_table _initialize_onexit_table_of_headers
#define _initterm _initterm_of_headers
#define _initterm_e _initterm_e_of_headers
#define _register_onexit_function _register_onexit_function_of_headers
#define _set_app_type _set_app_type_of_headers
#define _set_fmode _set_fmode_of_headers
#define _set_new_mode _set_new_mode_of_headers
#define memcpy memcpy_of_headers
#define memset memset_of_headers
#include <intrin.h>
#include <stdarg.h>
#include <stdbool.h>
#include <stdint.h>

#undef FlushInstructionCache
#undef GetCurrentProcess
#undef GetCurrentProcessId
#undef GetCurrentThreadId
#undef GetModuleHandleW
#undef GetStartupInfoW
#undef GetSystemTimeAsFileTime
#undef InitializeSListHead
#undef IsProcessorFeaturePresent
#undef QueryPerformanceCounter
#undef SetUnhandledExceptionFilter
#undef TerminateProcess
#undef UnhandledExceptionFilter
#undef VirtualProtect
#undef __p__commode
#undef __stdio_common_vsprintf
#undef _configthreadlocale
#undef _configure_narrow_argv
#undef _controlfp_s
#undef _crt_atexit
#undef _get_narrow_winmain_command_line
#undef _initialize_narrow_environment
#undef _initialize_onexit_table
#undef _initterm
#undef _initterm_e
#undef _register_onexit_function
#undef _set_app_type
#undef _set_fmode
#undef _set_new_mode
#undef memcpy
#undef memset
typedef uint8_t _BYTE;
typedef uint16_t _WORD;
typedef uint32_t _DWORD;
typedef uint64_t _QWORD;
typedef uint64_t code(); // a function reached through an address: what it takes is not known

static __inline uint32_t cpuid_of(uint32_t leaf, uint32_t sub, int k) { int r[4]; __cpuidex(r, (int)leaf, (int)sub); return (uint32_t)r[k]; }
static void UNRECOVERED_here(void) { for (;;) __debugbreak(); }
void *_alloca(size_t);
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

// of other modules: what they take is not known, they are declared as what the calls read of them
__declspec(dllimport) int __stdcall FlushInstructionCache(int, int, int);
__declspec(dllimport) int __stdcall GetCurrentProcess(void);
__declspec(dllimport) int __stdcall GetCurrentProcessId(void);
__declspec(dllimport) int __stdcall GetCurrentThreadId(void);
__declspec(dllimport) int __stdcall GetModuleHandleW(int);
__declspec(dllimport) int __stdcall GetStartupInfoW(int);
__declspec(dllimport) int __stdcall GetSystemTimeAsFileTime(int);
__declspec(dllimport) int __stdcall InitializeSListHead(int);
__declspec(dllimport) int __stdcall IsProcessorFeaturePresent(int);
__declspec(dllimport) int __stdcall QueryPerformanceCounter(int);
__declspec(dllimport) int __stdcall SetUnhandledExceptionFilter(int);
__declspec(dllimport) int __stdcall TerminateProcess(int, int);
__declspec(dllimport) int __stdcall UnhandledExceptionFilter(int);
__declspec(dllimport) int __stdcall VirtualProtect(int, int, int, int);
uint64_t __p__commode();
__declspec(dllimport) int __cdecl __stdio_common_vsprintf(int, int, int, int, int, int, int);
uint64_t _configthreadlocale();
uint64_t _configure_narrow_argv();
__declspec(dllimport) int __cdecl _controlfp_s(int, int, int);
__declspec(dllimport) int __cdecl _crt_atexit(int);
uint64_t _get_narrow_winmain_command_line();
uint64_t _initialize_narrow_environment();
__declspec(dllimport) int __cdecl _initialize_onexit_table(int);
uint64_t _initterm();
uint64_t _initterm_e();
__declspec(dllimport) int __cdecl _register_onexit_function(int);
uint64_t _set_app_type();
uint64_t _set_fmode();
uint64_t _set_new_mode();
uint64_t memcpy();
__declspec(dllimport) int __cdecl memset(int, int, int);

// called, and not written here: they stop the program
uint64_t sub_401970() { for (;;) __debugbreak(); }
uint64_t sub_4019f0() { for (;;) __debugbreak(); }
uint64_t sub_401ab0() { for (;;) __debugbreak(); }
uint64_t sub_401b10() { for (;;) __debugbreak(); }
uint64_t sub_401b30() { for (;;) __debugbreak(); }
uint64_t sub_401fa0() { for (;;) __debugbreak(); }
uint64_t sub_402030() { for (;;) __debugbreak(); }
uint64_t sub_402498() { for (;;) __debugbreak(); }
uint64_t sub_40253c() { for (;;) __debugbreak(); }
uint64_t sub_402544() { for (;;) __debugbreak(); }
uint64_t sub_402677() { for (;;) __debugbreak(); }
uint64_t sub_40268b() { for (;;) __debugbreak(); }
uint64_t sub_4029b3() { for (;;) __debugbreak(); }
uint64_t sub_4029c6() { for (;;) __debugbreak(); }
uint64_t sub_402b80() { for (;;) __debugbreak(); }
uint64_t sub_402d1e() { for (;;) __debugbreak(); }
uint64_t asm_mov() { for (;;) __debugbreak(); }
uint64_t asm_pushfd() { for (;;) __debugbreak(); }

int __cdecl sub_401220();
int __cdecl sub_4012a0();
__int64 __cdecl sub_401850();
int __cdecl sub_4018a0();
int __cdecl sub_401900();
int __cdecl sub_401920();
int __cdecl sub_401940(int a1, unsigned int count, unsigned __int8 a3, unsigned __int8 a4);
int __cdecl sub_401990();
void __cdecl sub_402487();
int __cdecl sub_402839();
unsigned __int8 __cdecl sub_40286b();
unsigned __int8 __cdecl sub_4028a4();
int __cdecl sub_4029d8(unsigned __int8 a1);
int __cdecl sub_402a1d();
int __cdecl sub_402a58();
void __cdecl sub_402abc();
int __cdecl sub_402b07();
int __cdecl sub_402b0a();
int __cdecl sub_402b0e();
int __cdecl sub_402b14();
unsigned __int8 __cdecl sub_402b20();
int __cdecl sub_402b23();
void __cdecl sub_402b44();
int __cdecl sub_402b45();
int __cdecl sub_402b4b();
int __cdecl sub_402b68();
int __cdecl sub_402b74();
int __cdecl sub_402b7a();
int __cdecl sub_402c9c();
int __cdecl sub_402d12();
void __cdecl sub_402d67();
void __cdecl sub_402dc0();
int __cdecl sub_402e3e();
int __cdecl sub_402fd7();
int __cdecl sub_401260();
int __stdcall sub_401560();
void __cdecl sub_4023b0();
int __cdecl sub_402430();
int __cdecl sub_4026d2();
int __cdecl sub_4027f5();
unsigned __int8 __cdecl sub_4029f5(int a1, unsigned __int8 a2);
int __cdecl sub_402a6d();
int __cdecl sub_402ccf();
void __cdecl sub_402d5f();

// variables of the program, as they are when it starts: their name says where they are
#pragma pack(push, 1)
struct data_404130 { // next to each other, as in the program
  void *off_404130[1]; // its end is not proven
  unsigned __int8 more_404134[4];
  void *more_404138[1];
  unsigned __int8 more_40413c[8];
  void *more_404144[2];
  unsigned __int8 more_40414c[20];
};
extern struct data_404130 data_404130;
#define off_404130 data_404130.off_404130
struct data_40a3f4 { // next to each other, as in the program
  void *off_40a3f4[2]; // its end is not proven
  unsigned __int8 more_40a3fc[96];
  void *more_40a45c[2];
  unsigned __int8 more_40a464[4];
  void *more_40a468[1];
  unsigned __int8 more_40a46c[84];
  unsigned __int8 byte_40a4c0[596]; // its end is not proven
  void *more_40a714[2];
  unsigned __int8 more_40a71c[24];
  void *more_40a734[2];
  unsigned __int8 more_40a73c[2244];
};
extern struct data_40a3f4 data_40a3f4;
#define off_40a3f4 data_40a3f4.off_40a3f4
#define byte_40a4c0 data_40a3f4.byte_40a4c0
extern int dword_40fd60;
struct data_40fd88 { // next to each other, as in the program
  int dword_40fd88[1];
  int dword_40fd8c[1]; // its end is not proven
  int dword_40fd90;
  int dword_40fd94;
  int dword_40fd98;
  int dword_40fd9c;
  int dword_40fda0;
  int dword_40fda4;
  unsigned __int8 unnamed_40fda8[8];
  int dword_40fdb0;
  int dword_40fdb4;
  unsigned __int8 unnamed_40fdb8[4];
  int dword_40fdbc;
  int dword_40fdc0;
  int dword_40fdc4;
};
extern struct data_40fd88 data_40fd88;
#define dword_40fd88 data_40fd88.dword_40fd88
#define dword_40fd8c data_40fd88.dword_40fd8c
#define dword_40fd90 data_40fd88.dword_40fd90
#define dword_40fd94 data_40fd88.dword_40fd94
#define dword_40fd98 data_40fd88.dword_40fd98
#define dword_40fd9c data_40fd88.dword_40fd9c
#define dword_40fda0 data_40fd88.dword_40fda0
#define dword_40fda4 data_40fd88.dword_40fda4
#define dword_40fdb0 data_40fd88.dword_40fdb0
#define dword_40fdb4 data_40fd88.dword_40fdb4
#define dword_40fdbc data_40fd88.dword_40fdbc
#define dword_40fdc0 data_40fd88.dword_40fdc0
#define dword_40fdc4 data_40fd88.dword_40fdc4
extern int dword_40fe00;
struct data_4100cc { // next to each other, as in the program
  int dword_4100cc[1]; // its end is not proven
  int dword_4100d0;
  int dword_4100d4;
  int dword_4100d8[1];
  int dword_4100dc;
  int dword_4100e0;
};
#define dword_4100cc data_4100cc.dword_4100cc
#define dword_4100d0 data_4100cc.dword_4100d0
#define dword_4100d4 data_4100cc.dword_4100d4
#define dword_4100d8 data_4100cc.dword_4100d8
#define dword_4100dc data_4100cc.dword_4100dc
#define dword_4100e0 data_4100cc.dword_4100e0
struct data_4100f8 { // next to each other, as in the program
  unsigned __int8 byte_4100f8[8]; // its end is not proven
  unsigned __int8 byte_410100[8];
  int dword_410108;
  int dword_41010c;
  unsigned int dword_410110;
  unsigned __int8 unnamed_410114[12];
  int dword_410120;
  int dword_410124;
  int dword_410128;
  int dword_41012c;
  int dword_410130;
  int dword_410134;
  int dword_410138;
  int dword_41013c;
  unsigned __int8 byte_410140[8];
  unsigned __int8 byte_410148[4];
  unsigned __int8 byte_41014c[4]; // its end is not proven
};
#define byte_4100f8 data_4100f8.byte_4100f8
#define byte_410100 data_4100f8.byte_410100
#define dword_410108 data_4100f8.dword_410108
#define dword_41010c data_4100f8.dword_41010c
#define dword_410110 data_4100f8.dword_410110
#define dword_410120 data_4100f8.dword_410120
#define dword_410124 data_4100f8.dword_410124
#define dword_410128 data_4100f8.dword_410128
#define dword_41012c data_4100f8.dword_41012c
#define dword_410130 data_4100f8.dword_410130
#define dword_410134 data_4100f8.dword_410134
#define dword_410138 data_4100f8.dword_410138
#define dword_41013c data_4100f8.dword_41013c
#define byte_410140 data_4100f8.byte_410140
#define byte_410148 data_4100f8.byte_410148
#define byte_41014c data_4100f8.byte_41014c
__declspec(align(16)) struct data_404130 data_404130 = {
  {(void *)sub_402b44},
  {0},
  {(void *)sub_402544},
  {0},
  {(void *)sub_402498, (void *)sub_40253c},
};
struct data_40a3f4 data_40a3f4 = {
  {(void *)&dword_40fdb0, (void *)&dword_40fe00},
  {0, 0, 0, 0, 0, 0, 0, 0, 219, 160, 151, 91, 0, 0, 0, 0, 13, 0, 0, 0, 44, 2, 0, 0, 196, 164, 0, 0, 196, 138, 0, 0, 0, 0, 0, 0, 160},
  {(void *)&dword_40fd60, (void *)&byte_40a4c0},
  {1},
  {(void *)&off_404130},
  {0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 1},
  {27, 46, 0, 0, 0, 0, 0, 0, 0, 16, 0, 0, 130, 32, 0, 0, 46, 116, 101, 120, 116, 36, 109, 110, 0, 0, 0, 0, 0, 64, 0, 0, 48, 1, 0, 0, 46, 105, 
  100, 97, 116, 97, 36, 53, 0, 0, 0, 0, 48, 65, 0, 0, 4, 0, 0, 0, 46, 48, 48, 99, 102, 103, 0, 0, 52, 65, 0, 0, 4, 0, 0, 0, 46, 67, 82, 84, 36, 
  88, 67, 65, 0, 0, 0, 0, 56, 65, 0, 0, 4, 0, 0, 0, 46, 67, 82, 84, 36, 88, 67, 65, 65, 0, 0, 0, 60, 65, 0, 0, 4, 0, 0, 0, 46, 67, 82, 84, 36, 
  88, 67, 90, 0, 0, 0, 0, 64, 65, 0, 0, 4, 0, 0, 0, 46, 67, 82, 84, 36, 88, 73, 65, 0, 0, 0, 0, 68, 65, 0, 0, 4, 0, 0, 0, 46, 67, 82, 84, 36, 
  88, 73, 65, 65, 0, 0, 0, 72, 65, 0, 0, 4, 0, 0, 0, 46, 67, 82, 84, 36, 88, 73, 65, 67, 0, 0, 0, 76, 65, 0, 0, 4, 0, 0, 0, 46, 67, 82, 84, 36, 
  88, 73, 90, 0, 0, 0, 0, 80, 65, 0, 0, 4, 0, 0, 0, 46, 67, 82, 84, 36, 88, 80, 65, 0, 0, 0, 0, 84, 65, 0, 0, 4, 0, 0, 0, 46, 67, 82, 84, 36, 
  88, 80, 90, 0, 0, 0, 0, 88, 65, 0, 0, 4, 0, 0, 0, 46, 67, 82, 84, 36, 88, 84, 65, 0, 0, 0, 0, 92, 65, 0, 0, 4, 0, 0, 0, 46, 67, 82, 84, 36, 
  88, 84, 90, 0, 0, 0, 0, 96, 65, 0, 0, 96, 99, 0, 0, 46, 114, 100, 97, 116, 97, 0, 0, 192, 164, 0, 0, 4, 0, 0, 0, 46, 114, 100, 97, 116, 97, 
  36, 115, 120, 100, 97, 116, 97, 0, 0, 0, 196, 164, 0, 0, 44, 2, 0, 0, 46, 114, 100, 97, 116, 97, 36, 122, 122, 122, 100, 98, 103, 0, 0, 0, 
  240, 166, 0, 0, 4, 0, 0, 0, 46, 114, 116, 99, 36, 73, 65, 65, 0, 0, 0, 0, 244, 166, 0, 0, 4, 0, 0, 0, 46, 114, 116, 99, 36, 73, 90, 90, 0, 0, 
  0, 0, 248, 166, 0, 0, 4, 0, 0, 0, 46, 114, 116, 99, 36, 84, 65, 65, 0, 0, 0, 0, 252, 166, 0, 0, 4, 0, 0, 0, 46, 114, 116, 99, 36, 84, 90, 90, 
  0, 0, 0, 0, 0, 167, 0, 0, 60, 0, 0, 0, 46, 120, 100, 97, 116, 97, 36, 120, 0, 0, 0, 0, 60, 167, 0, 0, 220, 0, 0, 0, 46, 105, 100, 97, 116, 
  97, 36, 50, 0, 0, 0, 0, 24, 168, 0, 0, 20, 0, 0, 0, 46, 105, 100, 97, 116, 97, 36, 51, 0, 0, 0, 0, 44, 168, 0, 0, 48, 1, 0, 0, 46, 105, 100, 
  97, 116, 97, 36, 52, 0, 0, 0, 0, 92, 169, 0, 0, 204, 5, 0, 0, 46, 105, 100, 97, 116, 97, 36, 54, 0, 0, 0, 0, 0, 176, 0, 0, 128, 77, 0, 0, 46, 
  100, 97, 116, 97, 0, 0, 0, 128, 253, 0, 0, 208, 3, 0, 0, 46, 98, 115, 115, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 254, 
  255, 255, 255, 0, 0, 0, 0, 204, 255, 255, 255, 0, 0, 0, 0, 254, 255, 255, 255},
  {(void *)sub_402677, (void *)sub_40268b},
  {0, 0, 0, 0, 254, 255, 255, 255, 0, 0, 0, 0, 216, 255, 255, 255, 0, 0, 0, 0, 254, 255, 255, 255},
  {(void *)sub_4029b3, (void *)sub_4029c6},
  {84, 169, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 108, 169, 0, 0, 40, 65, 0, 0, 168, 168, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 118, 169, 0, 0, 124, 64, 0, 0, 
  44, 168, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 210, 169, 0, 0, 0, 64, 0, 0, 64, 168, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 254, 171, 0, 0, 20, 64, 0, 0, 184, 
  168, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 58, 172, 0, 0, 140, 64, 0, 0, 52, 169, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 98, 174, 0, 0, 8, 65, 0, 0, 76, 169, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 130, 174, 0, 0, 32, 65, 0, 0, 200, 168, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 164, 174, 0, 0, 156, 64, 0, 0, 236, 168, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 196, 174, 0, 0, 192, 64, 0, 0, 228, 168, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 230, 174, 0, 0, 184, 64, 0, 0, 220, 168, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 6, 175, 0, 0, 176, 64, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 176, 169, 0, 0, 156, 
  169, 0, 0, 132, 169, 0, 0, 194, 169, 0, 0, 0, 0, 0, 0, 196, 171, 0, 0, 216, 171, 0, 0, 234, 171, 0, 0, 148, 171, 0, 0, 174, 171, 0, 0, 208, 
  170, 0, 0, 224, 169, 0, 0, 246, 169, 0, 0, 20, 170, 0, 0, 36, 170, 0, 0, 54, 170, 0, 0, 78, 170, 0, 0, 94, 170, 0, 0, 102, 170, 0, 0, 124, 
  170, 0, 0, 146, 170, 0, 0, 170, 170, 0, 0, 192, 170, 0, 0, 126, 171, 0, 0, 236, 170, 0, 0, 10, 171, 0, 0, 30, 171, 0, 0, 50, 171, 0, 0, 78, 
  171, 0, 0, 104, 171, 0, 0, 0, 0, 0, 0, 28, 0, 0, 128, 8, 0, 0, 128, 2, 0, 0, 128, 0, 0, 0, 0, 32, 172, 0, 0, 12, 172, 0, 0, 22, 172, 0, 0, 0, 
  0, 0, 0, 158, 172, 0, 0, 224, 173, 0, 0, 168, 172, 0, 0, 176, 172, 0, 0, 0, 0, 0, 0, 202, 173, 0, 0, 0, 0, 0, 0, 220, 172, 0, 0, 0, 0, 0, 0, 
  204, 172, 0, 0, 186, 172, 0, 0, 156, 173, 0, 0, 240, 172, 0, 0, 10, 173, 0, 0, 44, 173, 0, 0, 80, 173, 0, 0, 92, 173, 0, 0, 106, 173, 0, 0, 
  114, 173, 0, 0, 86, 174, 0, 0, 136, 173, 0, 0, 146, 173, 0, 0, 28, 174, 0, 0, 70, 174, 0, 0, 56, 174, 0, 0, 0, 174, 0, 0, 0, 0, 0, 0, 76, 
  172, 0, 0, 94, 172, 0, 0, 122, 173, 0, 0, 120, 172, 0, 0, 240, 173, 0, 0, 0, 0, 0, 0, 146, 172, 0, 0, 0, 0, 0, 0, 92, 169, 0, 0, 0, 0, 0, 0, 
  93, 0, 67, 111, 73, 110, 105, 116, 105, 97, 108, 105, 122, 101, 0, 0, 111, 108, 101, 51, 50, 46, 100, 108, 108, 0, 79, 76, 69, 65, 85, 84, 
  51, 50, 46, 100, 108, 108, 0, 0, 193, 0, 67, 114, 121, 112, 116, 65, 99, 113, 117, 105, 114, 101, 67, 111, 110, 116, 101, 120, 116, 65, 0, 0, 
  213, 0, 67, 114, 121, 112, 116, 71, 101, 116, 72, 97, 115, 104, 80, 97, 114, 97, 109, 0, 196, 0, 67, 114, 121, 112, 116, 67, 114, 101, 97, 
  116, 101, 72, 97, 115, 104, 0, 217, 0, 67, 114, 121, 112, 116, 72, 97, 115, 104, 68, 97, 116, 97, 0, 65, 68, 86, 65, 80, 73, 51, 50, 46, 100, 
  108, 108, 0, 0, 17, 4, 79, 117, 116, 112, 117, 116, 68, 101, 98, 117, 103, 83, 116, 114, 105, 110, 103, 65, 0, 0, 19, 0, 65, 100, 100, 86, 
  101, 99, 116, 111, 114, 101, 100, 69, 120, 99, 101, 112, 116, 105, 111, 110, 72, 97, 110, 100, 108, 101, 114, 0, 190, 5, 86, 105, 114, 116, 
  117, 97, 108, 65, 108, 108, 111, 99, 0, 0, 196, 5, 86, 105, 114, 116, 117, 97, 108, 80, 114, 111, 116, 101, 99, 116, 0, 0, 158, 1, 70, 108, 
  117, 115, 104, 73, 110, 115, 116, 114, 117, 99, 116, 105, 111, 110, 67, 97, 99, 104, 101, 0, 13, 5, 83, 101, 116, 69, 114, 114, 111, 114, 77, 
  111, 100, 101, 0, 0, 117, 5, 83, 108, 101, 101, 112, 0, 232, 3, 77, 117, 108, 116, 105, 66, 121, 116, 101, 84, 111, 87, 105, 100, 101, 67, 
  104, 97, 114, 0, 246, 5, 87, 105, 100, 101, 67, 104, 97, 114, 84, 111, 77, 117, 108, 116, 105, 66, 121, 116, 101, 0, 215, 2, 71, 101, 116, 
  83, 121, 115, 116, 101, 109, 68, 101, 102, 97, 117, 108, 116, 76, 67, 73, 68, 0, 0, 14, 3, 71, 101, 116, 85, 115, 101, 114, 68, 101, 102, 97, 
  117, 108, 116, 76, 67, 73, 68, 0, 0, 93, 2, 71, 101, 116, 76, 97, 115, 116, 69, 114, 114, 111, 114, 0, 0, 165, 5, 85, 110, 104, 97, 110, 100, 
  108, 101, 100, 69, 120, 99, 101, 112, 116, 105, 111, 110, 70, 105, 108, 116, 101, 114, 0, 0, 101, 5, 83, 101, 116, 85, 110, 104, 97, 110, 
  100, 108, 101, 100, 69, 120, 99, 101, 112, 116, 105, 111, 110, 70, 105, 108, 116, 101, 114, 0, 21, 2, 71, 101, 116, 67, 117, 114, 114, 101, 
  110, 116, 80, 114, 111, 99, 101, 115, 115, 0, 132, 5, 84, 101, 114, 109, 105, 110, 97, 116, 101, 80, 114, 111, 99, 101, 115, 115, 0, 0, 129, 
  3, 73, 115, 80, 114, 111, 99, 101, 115, 115, 111, 114, 70, 101, 97, 116, 117, 114, 101, 80, 114, 101, 115, 101, 110, 116, 0, 70, 4, 81, 117, 
  101, 114, 121, 80, 101, 114, 102, 111, 114, 109, 97, 110, 99, 101, 67, 111, 117, 110, 116, 101, 114, 0, 22, 2, 71, 101, 116, 67, 117, 114, 
  114, 101, 110, 116, 80, 114, 111, 99, 101, 115, 115, 73, 100, 0, 26, 2, 71, 101, 116, 67, 117, 114, 114, 101, 110, 116, 84, 104, 114, 101, 
  97, 100, 73, 100, 0, 0, 229, 2, 71, 101, 116, 83, 121, 115, 116, 101, 109, 84, 105, 109, 101, 65, 115, 70, 105, 108, 101, 84, 105, 109, 101, 
  0, 94, 3, 73, 110, 105, 116, 105, 97, 108, 105, 122, 101, 83, 76, 105, 115, 116, 72, 101, 97, 100, 0, 122, 3, 73, 115, 68, 101, 98, 117, 103, 
  103, 101, 114, 80, 114, 101, 115, 101, 110, 116, 0, 204, 2, 71, 101, 116, 83, 116, 97, 114, 116, 117, 112, 73, 110, 102, 111, 87, 0, 116, 2, 
  71, 101, 116, 77, 111, 100, 117, 108, 101, 72, 97, 110, 100, 108, 101, 87, 0, 0, 75, 69, 82, 78, 69, 76, 51, 50, 46, 100, 108, 108, 0, 0, 70, 
  0, 109, 101, 109, 99, 112, 121, 0, 0, 72, 0, 109, 101, 109, 115, 101, 116, 0, 0, 53, 0, 95, 101, 120, 99, 101, 112, 116, 95, 104, 97, 110, 
  100, 108, 101, 114, 52, 95, 99, 111, 109, 109, 111, 110, 0, 86, 67, 82, 85, 78, 84, 73, 77, 69, 49, 52, 48, 46, 100, 108, 108, 0, 0, 0, 0, 
  95, 95, 97, 99, 114, 116, 95, 105, 111, 98, 95, 102, 117, 110, 99, 0, 3, 0, 95, 95, 115, 116, 100, 105, 111, 95, 99, 111, 109, 109, 111, 110, 
  95, 118, 102, 112, 114, 105, 110, 116, 102, 0, 13, 0, 95, 95, 115, 116, 100, 105, 111, 95, 99, 111, 109, 109, 111, 110, 95, 118, 115, 112, 
  114, 105, 110, 116, 102, 0, 74, 0, 95, 119, 99, 115, 105, 99, 109, 112, 0, 0, 23, 0, 99, 97, 108, 108, 111, 99, 0, 0, 24, 0, 102, 114, 101, 
  101, 0, 0, 25, 0, 109, 97, 108, 108, 111, 99, 0, 0, 66, 0, 95, 115, 101, 104, 95, 102, 105, 108, 116, 101, 114, 95, 101, 120, 101, 0, 68, 0, 
  95, 115, 101, 116, 95, 97, 112, 112, 95, 116, 121, 112, 101, 0, 46, 0, 95, 95, 115, 101, 116, 117, 115, 101, 114, 109, 97, 116, 104, 101, 
  114, 114, 0, 0, 25, 0, 95, 99, 111, 110, 102, 105, 103, 117, 114, 101, 95, 110, 97, 114, 114, 111, 119, 95, 97, 114, 103, 118, 0, 0, 53, 0, 
  95, 105, 110, 105, 116, 105, 97, 108, 105, 122, 101, 95, 110, 97, 114, 114, 111, 119, 95, 101, 110, 118, 105, 114, 111, 110, 109, 101, 110, 
  116, 0, 0, 45, 0, 95, 103, 101, 116, 95, 110, 97, 114, 114, 111, 119, 95, 119, 105, 110, 109, 97, 105, 110, 95, 99, 111, 109, 109, 97, 110, 
  100, 95, 108, 105, 110, 101, 0, 0, 56, 0, 95, 105, 110, 105, 116, 116, 101, 114, 109, 0, 57, 0, 95, 105, 110, 105, 116, 116, 101, 114, 109, 
  95, 101, 0, 88, 0, 101, 120, 105, 116, 0, 0, 37, 0, 95, 101, 120, 105, 116, 0, 84, 0, 95, 115, 101, 116, 95, 102, 109, 111, 100, 101, 0, 0, 
  23, 0, 95, 99, 101, 120, 105, 116, 0, 0, 22, 0, 95, 99, 95, 101, 120, 105, 116, 0, 63, 0, 95, 114, 101, 103, 105, 115, 116, 101, 114, 95, 
  116, 104, 114, 101, 97, 100, 95, 108, 111, 99, 97, 108, 95, 101, 120, 101, 95, 97, 116, 101, 120, 105, 116, 95, 99, 97, 108, 108, 98, 97, 99, 
  107, 0, 0, 8, 0, 95, 99, 111, 110, 102, 105, 103, 116, 104, 114, 101, 97, 100, 108, 111, 99, 97, 108, 101, 0, 22, 0, 95, 115, 101, 116, 95, 
  110, 101, 119, 95, 109, 111, 100, 101, 0, 1, 0, 95, 95, 112, 95, 95, 99, 111, 109, 109, 111, 100, 101, 0, 0, 54, 0, 95, 105, 110, 105, 116, 
  105, 97, 108, 105, 122, 101, 95, 111, 110, 101, 120, 105, 116, 95, 116, 97, 98, 108, 101, 0, 0, 62, 0, 95, 114, 101, 103, 105, 115, 116, 101, 
  114, 95, 111, 110, 101, 120, 105, 116, 95, 102, 117, 110, 99, 116, 105, 111, 110, 0, 31, 0, 95, 99, 114, 116, 95, 97, 116, 101, 120, 105, 
  116, 0, 29, 0, 95, 99, 111, 110, 116, 114, 111, 108, 102, 112, 95, 115, 0, 0, 106, 0, 116, 101, 114, 109, 105, 110, 97, 116, 101, 0, 97, 112, 
  105, 45, 109, 115, 45, 119, 105, 110, 45, 99, 114, 116, 45, 115, 116, 100, 105, 111, 45, 108, 49, 45, 49, 45, 48, 46, 100, 108, 108, 0, 97, 
  112, 105, 45, 109, 115, 45, 119, 105, 110, 45, 99, 114, 116, 45, 115, 116, 114, 105, 110, 103, 45, 108, 49, 45, 49, 45, 48, 46, 100, 108, 
  108, 0, 0, 97, 112, 105, 45, 109, 115, 45, 119, 105, 110, 45, 99, 114, 116, 45, 104, 101, 97, 112, 45, 108, 49, 45, 49, 45, 48, 46, 100, 108, 
  108, 0, 0, 97, 112, 105, 45, 109, 115, 45, 119, 105, 110, 45, 99, 114, 116, 45, 114, 117, 110, 116, 105, 109, 101, 45, 108, 49, 45, 49, 45, 
  48, 46, 100, 108, 108, 0, 97, 112, 105, 45, 109, 115, 45, 119, 105, 110, 45, 99, 114, 116, 45, 109, 97, 116, 104, 45, 108, 49, 45, 49, 45, 
  48, 46, 100, 108, 108, 0, 0, 97, 112, 105, 45, 109, 115, 45, 119, 105, 110, 45, 99, 114, 116, 45, 108, 111, 99, 97, 108, 101, 45, 108, 49, 
  45, 49, 45, 48, 46, 100, 108, 108},
};
int dword_40fd60 = -1153374642;
int dword_40fd64 = 0x44bf19b1;
int dword_40fd6c = 1;
int dword_40fd70 = 1;
int dword_40fd74 = 1;
int dword_40fd80;
int dword_40fd84;
struct data_40fd88 data_40fd88;
int dword_40fe00;
int dword_40fe9c;
int dword_40fea0;
int dword_40fea4;
int dword_40fea8;
int dword_40feac;
int dword_40feb0;
int dword_40feb4;
int dword_40feb8;
int dword_40fec0;
int dword_40fec4;
struct data_4100cc data_4100cc;
unsigned __int8 byte_4100e4;
volatile int unk_4100ec;
unsigned __int8 byte_4100f0;
struct data_4100f8 data_4100f8;
#pragma pack(pop)

// 0x1000 not written: a call through an address, with a stack whose size is computed


int __cdecl sub_401220(void)
{

  return (int)&byte_410140;
}


int __cdecl sub_4012a0(int a1, int a2, int a3)
{
  unsigned int v1;
  int v2;
  unsigned int v3;
  int v4;
  int v5;
  unsigned int v6;
  int v7;
  int v8;
  unsigned int v9;
  unsigned int v10;
  int v11;
  int v12;
  unsigned int v13;
  unsigned int v14;
  unsigned int v15;
  int v16;
  unsigned __int8 v17;
  unsigned int count;
  unsigned int v19;
  int v20;
  unsigned __int8 v21;
  int v22;
  int v23;
  int v24;
  int v25;
  int v26;
  unsigned __int8 v27;
  int v28;
  _BYTE var_10C [260];

  memset(var_10C, 0, 258);
  if (a1 == 0) {
    // never ran
    return 0;
  }
  v1 = sub_4018a0(a1, a2, a3);
  if (v1 == 0) {
    // never ran
    return 0;
  }
  v2 = *(int *)(a1 + 32) + *(int *)v1;
  v3 = *(_DWORD *)a1;
  if ((v3 & 1) == 0) {
    // never ran
    if ((v3 & 2) == 0) {
      if ((v3 & 4) == 0) {
        if ((char)v3 > -1) {
          return 0;
        }
        v4 = *(int *)(a1 + 28);
        if (v4 == 0 || (*(int *)(v4 + 4) == 0 || *(int *)v4 == 0)) {
          return 0;
        }
        v5 = *(int *)(v4 + 12);
        if (v5 == 0) {
          return 0;
        }
        v6 = *(_DWORD *)(v4 + 8);
        if (v6 == 0) {
          return 0;
        }
        v7 = *(int *)(v4 + 20);
        if (v7 == 0) {
          return 0;
        }
        v8 = *(int *)(v4 + 16);
        if (v8 == 0) {
          return 0;
        }
        v9 = *(_DWORD *)(a1 + 20);
        v10 = v1 - v9;
        v11 = (int)(v10 >> 3);
        v12 = v11 - (int)(v10 / 24) * 3;
        if (v12 == 0) {
          v13 = *(_DWORD *)(v1 + 4);
          dword_40fd84 = v11;
          if (v13 == 0) {
            return 1;
          }
          v14 = 0;
          while (true) {
            v15 = 12345 - (unsigned int)v11 * 0x3e39b193;
            v16 = (int)v14 + v2;
            v14++;
            dword_40fd84 = v15 & 0x7fffffff;
            v17 = (unsigned __int8)(*(_BYTE *)v16 ^ v15);
            *(_BYTE *)v16 = v17;
            if (v13 <= v14) {
              break;
            }
            v11 = dword_40fd84;
          }
          return 1;
        }
        if (v12 == 1) {
          count = *(_DWORD *)(v1 + 4);
          for (v19 = 0; v19 < count; v19++) {
            v20 = (int)v19 + v2;
            v21 = (unsigned __int8)(v19 * v11 + *(_BYTE *)(v19 % v6 + v5));
            *(_BYTE *)v20 ^= v21;
          }
          return 1;
        }
        if (v12 != 2) {
          return 1;
        }
        sub_402430(var_10C, v7, v8);
        sub_4023b0(var_10C, v2, v2,*(int *)(v1 + 4));
        sub_401940(v2,*(int *)(v1 + 4),(unsigned __int8)v11,(unsigned __int8)((v1 - v9 >> 3) - 1));
        return 1;
      }
      v22 = *(int *)(a1 + 28);
      if (v22 == 0) {
        return 0;
      }
      v23 = *(int *)(v22 + 4);
      if (v23 == 0) {
        return 0;
      }
      v24 = *(int *)v22;
      if (v24 == 0) {
        return 0;
      }
      sub_402430(var_10C, v23, v24);
      sub_4023b0(var_10C, v2, v2,*(int *)(v1 + 4));
      return 1;
    }
    v25 = *(int *)(a1 + 28);
    if (v25 == 0) {
      return 0;
    }
    v26 = *(int *)(v25 + 4);
    if (v26 == 0 || *(int *)v25 != 1) {
      return 0;
    }
    v27 = 1;
  }
  else {
    v28 = *(int *)(a1 + 28);
    if (v28 == 0) {
      // never ran
      return 0;
    }
    v26 = *(int *)(v28 + 4);
    if (v26 == 0 || *(int *)v28 == 0) {
      // never ran
      return 0;
    }
    v27 = 0;
  }
  sub_401940(v2,*(int *)(v1 + 4),*(_BYTE *)v26, v27);
  return 1;
}


__int64 __cdecl sub_401850(unsigned int a1, int a2, unsigned int count)
{
  unsigned int index;
  int v2;
  unsigned int v3;

  for (index = 0; index < count; index++) {
    v2 = a2 + (int)index * 36;
    v3 = *(_DWORD *)(v2 + 32);
    if (a1 >= v3 && *(_DWORD *)(v2 + 8) + v3 > a1) {
      return CONCAT44(index,(unsigned int)v2);
    }
  }
  return (unsigned __int64)index << 32;
}


int __cdecl sub_4018a0(int a1, int a2, int a3)
{
  unsigned int v1;
  unsigned int count;
  int v3;
  unsigned int index;
  int v5;
  unsigned int v6;

  if (a1 == 0) {
    // never ran
    return 0;
  }
  v1 = (unsigned int)a2 - *(_DWORD *)(a1 + 32);
  if (*(_DWORD *)(a1 + 8) <= v1) {
    // never ran
    return 0;
  }
  count = *(_DWORD *)(a1 + 16);
  if (count != 0) {
    v3 = *(int *)(a1 + 20);
    for (index = 0; index < count; index++) {
      v5 = v3 + (int)index * 8;
      v6 = *(_DWORD *)v5;
      if (a3 == 0) {
        if (v1 == v6) {
          return v5;
        }
      }
      else if (v1 >= v6 && v1 < *(_DWORD *)(v5 + 4) + v6) {
        return v5;
      }
    }
  }
  return 0;
}


int __cdecl sub_401900(int a1, int a2)
{

  dword_410128 = a1;
  dword_41012c = a2;
  return a2;
}


int __cdecl sub_401920(int a1, int a2)
{

  dword_410138 = a1;
  dword_41013c = a2;
  return a2;
}


int __cdecl sub_401940(int a1, unsigned int count, unsigned __int8 a3, unsigned __int8 a4)
{
  unsigned int v1;

  if (count == 0) {
    return 0;
  }
  for (v1 = 0; v1 < count; v1++) {
    *(_BYTE *)(v1 + a1) ^= a3;
    a3 += a4;
  }
  return v1;
}


int __cdecl sub_401990(int a1)
{

  dword_40fd88[0] = (int)&dword_40fd8c;
  dword_40fd8c[0] = (int)sub_401fa0;
  dword_40fd90 = (int)sub_401970;
  dword_40fd94 = (int)sub_402030;
  dword_40fd98 = (int)sub_401b10;
  dword_40fd9c = (int)sub_401ab0;
  dword_40fda0 = (int)sub_4019f0;
  dword_40fda4 = (int)sub_401b30;
  *(int *)a1 = (int)&dword_40fd88;
  return 0;
}


void __cdecl sub_402487(void)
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

  if (in_RCX == dword_40fd60) {
    return;
  }
  v1 = IsProcessorFeaturePresent(23);
  if (v1 != 0) {
    // never ran
    __fastfail(2);
  }
  dword_40feb0 = v1;
  dword_40feac = v2;
  dword_40fea8 = v3;
  dword_40fea4 = unaff_RBX;
  dword_40fea0 = unaff_RSI;
  dword_40fe9c = unaff_RDI;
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
  dword_40fec0 = in_stack_fffffcd8;
  dword_40feb4 = unaff_RBP;
  dword_40feb8 = in_stack_0;
  dword_40fec4 = 0 + 4;
  dword_40fe00 = 65537;
  dword_40fdbc = in_stack_0;
  dword_40fdb0 = -0x3ffffbf7;
  dword_40fdb4 = 1;
  dword_40fdc0 = 1;
  dword_40fdc4 = 2;
  sub_4026d2(&off_40a3f4);
  return;
}

// 0x26c8 not written: a function that opens the stack and does not come back after its call


int __cdecl sub_402839(void)
{
  int v1;
  int v2;
  int v3;

  v1 = sub_402fd7();
  if (v1 == 0) {
    return (unsigned int)v1 & 0xffffff00U | (unsigned int)0;
  }
  v2 = *(int *)(__readfsdword(24) + 4);
  while (true) {
    v3 = _InterlockedCompareExchange((int *)&unk_4100ec, v2, 0);
    if (v3 == 0) {
      break;
    }
    if (v2 == v3) {
      // never ran
      return (unsigned int)v3 & 0xffffff00U | (unsigned int)1;
    }
  }
  return (unsigned int)v3 & 0xffffff00U | (unsigned int)0;
}


unsigned __int8 __cdecl sub_40286b(int a1)
{
  unsigned __int8 v1;
  unsigned __int8 v2;

  if (a1 == 0) {
    // never ran
    byte_4100f0 = 1;
  }
  sub_402e3e();
  v1 = sub_402b20();
  if (v1 == 0) {
    // never ran
    return 0;
  }
  v2 = sub_402b20();
  if (v2 != 0) {
    return 1;
  }
  sub_402b20();
  return 0;
}


unsigned __int8 __cdecl sub_4028a4(int a1)
{
  int v1;
  int v2;
  int v3;
  unsigned __int8 v4;
  unsigned int v5;
  int v6;

  if (byte_4100e4 != 0) {
    return 1;
  }
  if (a1 != 0 && a1 != 1) {
    // never ran
    sub_402b80();
  }
  v1 = sub_402fd7();
  if (v1 != 0 && a1 == 0) {
    // never ran
    v2 = _initialize_onexit_table(&dword_4100cc);
    if (v2 == 0) {
      v3 = _initialize_onexit_table(&dword_4100d8);
      if (v3 == 0) {
        byte_4100e4 = 1;
        v4 = 1;
        return v4;
      }
    }
    v4 = 0;
    return v4;
  }
  v5 = (*(_DWORD *)&dword_40fd60);
  v6 = (int)(0xffffffffU << 32 - (unsigned __int8)(-(unsigned __int8)v5 & 0x1f) | 0xffffffffU >> (unsigned __int8)(-(unsigned __int8)v5 & 0x1f)) ^ (int)v5;
  dword_4100cc[0] = v6;
  dword_4100d0 = v6;
  dword_4100d4 = v6;
  dword_4100d8[0] = v6;
  dword_4100dc = v6;
  dword_4100e0 = v6;
  byte_4100e4 = 1;
  v4 = 1;
  return v4;
}


int __cdecl sub_4029d8(unsigned __int8 a1)
{
  int v1;
  int v2;

  v1 = sub_402fd7();
  if (v1 == 0 || a1 != 0) {
    return v1;
  }
  v2 = _InterlockedExchange((int *)&unk_4100ec, 0);
  return v2;
}


int __cdecl sub_402a1d(unsigned int a1)
{
  unsigned int v1;
  int v2;

  v1 = (*(_DWORD *)&dword_40fd60);
  if (((v1 ^ (*(_DWORD *)&dword_4100cc)) << 32 - (unsigned __int8)(v1 & 0x1f) | (v1 ^ (*(_DWORD *)&dword_4100cc)) >> (unsigned __int8)(v1 & 0x1f)) != -1) {
    // never ran
    v2 = _register_onexit_function(&dword_4100cc);
  }
  else {
    v2 = _crt_atexit(a1);
  }
  return (unsigned int)(v2 != 0) - 1 & a1;
}


int __cdecl sub_402a58(int a1)
{

  return (unsigned int)(sub_402a1d(a1) != 0) - 1;
}


void __cdecl sub_402abc(void)
{
  unsigned int v1;

  v1 = (*(_DWORD *)&dword_40fd60);
  if (v1 == -0x44bf19b2 || (v1 & 0xffff0000U) == 0) {
    // never ran
    v1 = sub_402a6d();
    if (v1 != -0x44bf19b2) {
      if ((v1 & 0xffff0000U) == 0) {
        v1 |= (v1 | 0x4711) << 16;
      }
    }
    else {
      v1 = 0xbb40e64fU;
    }
    (*(_DWORD *)&dword_40fd60) = v1;
  }
  dword_40fd64 = ~v1;
  return;
}


int __cdecl sub_402b07(void)
{

  return 0;
}


int __cdecl sub_402b0a(void)
{

  return 1;
}


int __cdecl sub_402b0e(void)
{

  return 16384;
}


int __cdecl sub_402b14(void)
{

  return InitializeSListHead(&byte_4100f8);
}


unsigned __int8 __cdecl sub_402b20(void)
{

  return 1;
}


int __cdecl sub_402b23(void)
{
  int v1;

  v1 = _controlfp_s(0, 65536, 0x30000);
  if (v1 != 0) {
    // never ran
    sub_402b80();
  }
  return 0;
}


void __cdecl sub_402b44(void)
{

  return;
}


int __cdecl sub_402b45(void)
{

  return (int)&byte_410100;
}


int __cdecl sub_402b4b(void)
{
  int v1;
  int v2;

  v1 = sub_401220();
  *(__int64 *)v1 |= 4;
  v2 = sub_402b45();
  *(__int64 *)v2 |= 2;
  return v2;
}


int __cdecl sub_402b68(void)
{

  return dword_40fd6c == 0;
}


int __cdecl sub_402b74(void)
{

  return (int)&byte_41014c;
}


int __cdecl sub_402b7a(void)
{

  return (int)&byte_410148;
}


int __cdecl sub_402c9c(void)
{
  typedef struct {
    unsigned __int8 unknown_0[44];
    unsigned __int8 f_2c;
    unsigned __int8 unknown_2d[3];
    unsigned __int16 f_30;
    unsigned __int8 unknown_32[18];
  } LocalFrame;
  LocalFrame frame;

  memset(&frame, 0, 68);
  GetStartupInfoW(&frame);
  if ((unsigned __int8)(frame.f_2c & 1) == 0) {
    return 10;
  }
  return frame.f_30;
}


int __cdecl sub_402d12(void)
{

  return SetUnhandledExceptionFilter(sub_402d1e);
}


void __cdecl sub_402d67(void)
{

  return;
}


void __cdecl sub_402dc0(_QWORD a1, int a2)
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
  *(int *)(v1 + 96) = dword_40fd60 ^ (int)auStack_res8;
  *(int *)(v1 + 92) = in_stack_0;
  UNRECOVERED(in_stack_0);
}


int __cdecl sub_402e3e(void)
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

  dword_41010c = 0;
  dword_40fd70 |= 1;
  v1 = IsProcessorFeaturePresent(10);
  if (v1 == 0) {
    return 0;
  }
  frame.f_14 = 0;
  dword_40fd70 |= 2;
  dword_41010c = 1;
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
      v6 = dword_410110 | 1;
      dword_410110 = v6;
      goto LABEL_402f20;
    }
  }
  v6 = dword_410110;
LABEL_402f20:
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
      dword_410110 = v6 | 2;
    }
    v8 = (unsigned __int8)v9;
  }
  if ((v7 & 0x100000) == 0) {
    return 0;
  }
  dword_40fd70 |= 4;
  dword_41010c = 2;
  if ((v7 & 0x8000000) == 0 || (v7 & 0x10000000) == 0) {
    return 0;
  }
  *(__int64 *)((int)&frame + 0x10) = _xgetbv(0);
  if ((frame.f_10 & 6) != 6) {
    return 0;
  }
  v10 = (unsigned int)dword_40fd70 | 8;
  dword_41010c = 3;
  dword_40fd70 = v10;
  if ((unsigned __int8)(v8 & 0x20) == 0) {
    return 0;
  }
  dword_41010c = 5;
  dword_40fd70 = v10 | 0x20;
  return 0;
}


int __cdecl sub_402fd7(void)
{

  return dword_40fd74 != 0;
}

// 0x2fe3 is the import IsProcessorFeaturePresent

// 0x2fe9 is the import memcpy

// 0x2fef is the import memset

// 0x3004 is the import _set_app_type

// 0x3010 is the import _configure_narrow_argv

// 0x3016 is the import _initialize_narrow_environment

// 0x301c is the import _get_narrow_winmain_command_line

// 0x3022 is the import _initterm

// 0x3028 is the import _initterm_e

// 0x303a is the import _set_fmode

// 0x3052 is the import _configthreadlocale

// 0x3058 is the import _set_new_mode

// 0x305e is the import __p__commode

// 0x3070 is the import _crt_atexit

// 0x3076 is the import _controlfp_s


int __cdecl sub_401260(int a1, int a2, int a3, int a4)
{
  int v1;
  int v2;
  int v3;
  int local_res10;

  local_res10 = a4;
  v1 = sub_401220();
  v2 = __stdio_common_vsprintf(*(int *)v1 | 2,*(int *)(v1 + 4), a1, a2, a3, 0,&local_res10);
  v3 = v2 < 0 ? -1 : v2;
  return v3;
}


int __stdcall sub_401560(int a1)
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
  __int64 v16;
  __int64 v17;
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
  int var_C;
  int var_8;
  int local_res4;

  local_res4 = a1;
  var_8 = 1;
  v1 = *(int *)a1;
  v2 = *(int *)(v1 + 12);
  v3 = *(int *)(v1 + 24);
  v4 = *(int *)v1;
  var_C = v2;
  local_res4 = v3;
  if (v4 == -0x7ffffffc) {
    v5 = *(int *)(a1 + 4) + 192;
    *(int *)v5 &= 0xfffffeffU;
    if (dword_410120 != 0) {
      v6 = dword_410124;
      if (v6 != 0) {
        v7 = VirtualProtect(*(int *)(v6 + 32),*(int *)(v6 + 8), 4,&var_8);
        if (v7 == 0) {
          return 0;
        }
        v8 = sub_4012a0(dword_410124, dword_410120, 0);
        if (v8 == 0) {
          return 0;
        }
        v9 = dword_410124;
        v10 = VirtualProtect(*(int *)(v9 + 32),*(int *)(v9 + 8), 1,&var_8);
        dword_410120 = 0;
        dword_410124 = 0;
        return v10 != 0 ? -1 : 0;
      }
    }
    if (dword_410130 == 0) {
      return 0;
    }
    v11 = dword_410134;
    if (v11 == 0) {
      return 0;
    }
    dword_40fd80 = 1;
    v12 = VirtualProtect(*(int *)(v11 + 32),*(int *)(v11 + 8), 4,&var_8);
    if (v12 == 0) {
      return 0;
    }
    v13 = sub_4012a0(dword_410134, dword_410130, 1);
    if (v13 == 0) {
      return 0;
    }
    v14 = dword_410134;
    v15 = VirtualProtect(*(int *)(v14 + 32),*(int *)(v14 + 8), 1,&var_8);
    dword_410130 = 0;
    dword_410134 = 0;
    return v15 != 0 ? -1 : 0;
  }
  if (v4 != -0x3ffffffb) {
    return 0;
  }
  if (dword_410120 != 0 || dword_410124 != 0) {
    // never ran
    return 0;
  }
  v16 = sub_401850(v2, dword_410128, dword_41012c);
  if ((int)v16 == 0) {
    v17 = sub_401850(local_res4, dword_410138, dword_41013c);
    if ((int)v17 == 0) {
      return 0;
    }
    var_C = 1;
    v18 = VirtualProtect(*(int *)((int)v17 + 32),*(int *)((int)v17 + 8), 4,&var_C);
    if (v18 == 0) {
      return 0;
    }
    v19 = sub_4012a0((int)v17, local_res4, 1);
    if (v19 == 0) {
      return 0;
    }
    dword_410130 = local_res4;
    dword_410134 = (int)v17;
    v20 = VirtualProtect(*(int *)((int)v17 + 32),*(int *)((int)v17 + 8), 2,&var_C);
    if (v20 == 0) {
      return 0;
    }
    v21 = *(int *)(a1 + 4) + 192;
    *(int *)v21 |= 256;
    return -1;
  }
  local_res4 = 1;
  v22 = VirtualProtect(*(int *)((int)v16 + 32),*(int *)((int)v16 + 8), 4,&local_res4);
  if (v22 == 0) {
    return 0;
  }
  v23 = sub_4012a0((int)v16, var_C, 0);
  if (v23 == 0) {
    return 0;
  }
  dword_410120 = var_C;
  dword_410124 = (int)v16;
  v24 = VirtualProtect(*(int *)((int)v16 + 32),*(int *)((int)v16 + 8), 32,&local_res4);
  if (v24 == 0) {
    return 0;
  }
  v25 = FlushInstructionCache(-1,*(int *)((int)v16 + 32),*(int *)((int)v16 + 8));
  if (v25 == 0) {
    return 0;
  }
  v26 = *(int *)(a1 + 4) + 192;
  *(int *)v26 |= 256;
  v27 = FlushInstructionCache(-1,*(int *)((int)v16 + 32),*(int *)((int)v16 + 8));
  if (v27 == 0) {
    return -1;
  }
  v28 = *(int *)(a1 + 4) + 192;
  *(int *)v28 |= 256;
  return -1;
}


void __cdecl sub_4023b0(int a1, int a2, int a3, int count)
{
  unsigned int v1;
  unsigned __int8 v2;
  int v3;
  unsigned __int8 v4;
  unsigned __int8 v5;
  int v6;
  unsigned __int8 v7;

  if (count < 1) {
    // never ran
    return;
  }
  for (v1 = 0; v1 < (unsigned int)count; v1++) {
    // never ran
    v2 = (unsigned __int8)(*(_BYTE *)(a1 + 256) + 1);
    *(_BYTE *)(a1 + 256) = v2;
    v3 = v2 + a1;
    v4 = (unsigned __int8)(*(_BYTE *)(a1 + 257) + *(_BYTE *)v3);
    *(_BYTE *)(a1 + 257) = v4;
    v5 = *(_BYTE *)v3;
    v6 = v4 + a1;
    *(_BYTE *)v3 = *(_BYTE *)v6;
    *(_BYTE *)v6 = v5;
    v7 = (unsigned __int8)(*(_BYTE *)((unsigned int)*(_BYTE *)(a1 + 256) + a1) + *(_BYTE *)((unsigned int)*(_BYTE *)(a1 + 257) + a1));
    *(_BYTE *)(a3 + v1) = (unsigned __int8)(*(_BYTE *)((unsigned int)v7 + a1) ^ *(_BYTE *)(v1 + a2));
  }
  return;
}


int __cdecl sub_402430(int a1, int a2, int a3)
{
  int v1;
  unsigned __int8 v2;
  int v3;
  unsigned __int8 v4;
  int v5;
  unsigned __int8 v6;
  int v7;

  for (v1 = 0; v1 < 256; v1++) {
    // never ran
    *(_BYTE *)(v1 + a1) = (unsigned __int8)v1;
  }
  *(_WORD *)(a1 + 256) = 0;
  v2 = 0;
  for (v3 = 0; v3 < 256; v3++) {
    // never ran
    v4 = *(_BYTE *)(v3 + a1);
    v2 += *(_BYTE *)(v3 % a3 + a2) + v4;
    v5 = v2 + a1;
    v6 = *(_BYTE *)v5;
    v7 = v6;
    *(_BYTE *)(v3 + a1) = v6;
    *(_BYTE *)v5 = v4;
  }
  return v7;
}


int __cdecl sub_4026d2(int a1)
{
  int process;

  SetUnhandledExceptionFilter(0);
  UnhandledExceptionFilter(a1);
  process = GetCurrentProcess();
  return TerminateProcess(process,-0x3ffffbf7);
}


int __cdecl sub_4027f5(int a1, unsigned int a2)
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


unsigned __int8 __cdecl sub_4029f5(int a1, unsigned __int8 a2)
{

  if (byte_4100f0 != 0 && a2 != 0) {
    // never ran
    return 1;
  }
  sub_402b20();
  sub_402b20();
  return 1;
}


int __cdecl sub_402a6d(void)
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


int __cdecl sub_402ccf(void)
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


void __cdecl sub_402d5f(void)
{

  dword_410108 = 0;
  return;
}

// machine code of leet_editr.exe: 44 written of 64
//   not written: sub_1000: a call through an address, with a stack whose size is computed
//   not written: sub_26c8: a function that opens the stack and does not come back after its call
//   not written: sub_2fe3 (IsProcessorFeaturePresent): only jumps to the import IsProcessorFeaturePresent
//   not written: sub_2fe9 (memcpy): only jumps to the import memcpy
//   not written: sub_2fef (memset): only jumps to the import memset
//   not written: sub_3004 (_set_app_type): only jumps to the import _set_app_type
//   not written: sub_3010 (_configure_narrow_argv): only jumps to the import _configure_narrow_argv
//   not written: sub_3016 (_initialize_narrow_environment): only jumps to the import _initialize_narrow_environment
//   not written: sub_301c (_get_narrow_winmain_command_line): only jumps to the import _get_narrow_winmain_command_line
//   not written: sub_3022 (_initterm): only jumps to the import _initterm
//   not written: sub_3028 (_initterm_e): only jumps to the import _initterm_e
//   not written: sub_303a (_set_fmode): only jumps to the import _set_fmode
//   not written: sub_3052 (_configthreadlocale): only jumps to the import _configthreadlocale
//   not written: sub_3058 (_set_new_mode): only jumps to the import _set_new_mode
//   not written: sub_305e (__p__commode): only jumps to the import __p__commode
//   not written: sub_3070 (_crt_atexit): only jumps to the import _crt_atexit
//   not written: sub_3076 (_controlfp_s): only jumps to the import _controlfp_s
//   not written: code at +0x2498 to +0x24f8: it ran, and no function that is listed here reaches it
//   not written: code at +0x2503 to +0x2534: it ran, and no function that is listed here reaches it
//   not written: code at +0x253c to +0x2556: it ran, and no function that is listed here reaches it
// code in memory of no module (allocated, unpacked or generated while it ran): 0 written of 2
//   not written: region 0xaf00000, 10 blocks ran: not part of this answer (ProtoPseudo <recording> --module memory:0xaf00000)
//   not written: region 0x73b80000, 1 blocks ran: not part of this answer (ProtoPseudo <recording> --module memory:0x73b80000)
// other modules where code ran: 0 written of 14
//   not written: VCRUNTIME140.dll, 81 blocks ran: another module: not read (ProtoPseudo <recording> --module VCRUNTIME140.dll)
//   not written: 13 modules of Windows: they are not the program: not read
