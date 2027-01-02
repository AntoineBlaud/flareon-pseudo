#define _invalid_parameter_noinfo_noreturn _invalid_parameter_noinfo_noreturn_of_headers
#define _set_fmode _set_fmode_of_headers
#define _time64 _time64_of_headers
#define free free_of_headers
#define malloc malloc_of_headers
#define memcpy memcpy_of_headers
#define memmove memmove_of_headers
#define memset memset_of_headers
#define rand rand_of_headers
#define srand srand_of_headers
#define strncmp strncmp_of_headers
#include <intrin.h>
#include <stdarg.h>
#include <stdbool.h>
#include <stdint.h>

#undef _invalid_parameter_noinfo_noreturn
#undef _set_fmode
#undef _time64
#undef free
#undef malloc
#undef memcpy
#undef memmove
#undef memset
#undef rand
#undef srand
#undef strncmp
typedef uint8_t _BYTE;
typedef uint16_t _WORD;
typedef uint32_t _DWORD;
typedef uint64_t _QWORD;
typedef uint64_t code(); // a function reached through an address: what it takes is not known

static __inline uint32_t cpuid_of(uint32_t leaf, uint32_t sub, int k) { int r[4]; __cpuidex(r, (int)leaf, (int)sub); return (uint32_t)r[k]; }
static void UNRECOVERED_here(void) { for (;;) __debugbreak(); }
void *_alloca(size_t);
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

// of other modules: what they take is not known, they are declared as what the calls read of them
__declspec(dllimport) int __stdcall GetCurrentProcess(void);
__declspec(dllimport) int __stdcall GetCurrentProcessId(void);
__declspec(dllimport) int __stdcall GetCurrentThreadId(void);
__declspec(dllimport) int __stdcall GetModuleHandleW(int);
__declspec(dllimport) int __stdcall GetStartupInfoW(int);
__declspec(dllimport) int __stdcall GetSystemTimeAsFileTime(int);
__declspec(dllimport) int __cdecl IMG_Init(int);
__declspec(dllimport) int __cdecl IMG_Load(int);
__declspec(dllimport) int __stdcall InitializeSListHead(int);
__declspec(dllimport) int __stdcall IsProcessorFeaturePresent(int);
__declspec(dllimport) int __stdcall QueryPerformanceCounter(int);
__declspec(dllimport) int __cdecl SDL_CreateRenderer(int, int, int);
__declspec(dllimport) int __cdecl SDL_CreateTextureFromSurface(int, int);
__declspec(dllimport) int __cdecl SDL_CreateWindow(int, int, int, int, int, int);
__declspec(dllimport) int __cdecl SDL_DestroyTexture(int);
__declspec(dllimport) int __cdecl SDL_FreeSurface(int);
__declspec(dllimport) int __cdecl SDL_GetError(int);
uint64_t SDL_GetTicks();
__declspec(dllimport) int __cdecl SDL_Init(int);
uint64_t SDL_PollEvent();
__declspec(dllimport) int __cdecl SDL_RenderClear(int);
__declspec(dllimport) int __cdecl SDL_RenderCopy(int, int, int, int);
__declspec(dllimport) long long __cdecl SDL_RenderPresent(int);
uint64_t SDL_SetMainReady();
__declspec(dllimport) int __cdecl SDL_SetRenderDrawColor(int, int, int, int, int);
__declspec(dllimport) long long __cdecl SDL_StartTextInput(void);
uint64_t SDL_free();
uint64_t SDL_iconv_string();
uint64_t SDL_strlen();
uint64_t SDL_wcslen();
__declspec(dllimport) int __stdcall SetUnhandledExceptionFilter(int);
__declspec(dllimport) int __cdecl TTF_Init(void);
__declspec(dllimport) int __cdecl TTF_OpenFont(int, int);
__declspec(dllimport) int __cdecl TTF_RenderText_Solid(int, int, int);
__declspec(dllimport) int __cdecl TTF_RenderText_Solid_Wrapped(int, int, int, int);
__declspec(dllimport) int __stdcall TerminateProcess(int, int);
__declspec(dllimport) int __stdcall UnhandledExceptionFilter(int);
__declspec(dllimport) int __stdcall _CxxThrowException(int, int);
__declspec(dllimport) int __stdcall __6__basic_ostream_DU__char_traits_D_std___std__QAEAAV01_P6AAAV01_AAV01__Z_Z(int);
__declspec(dllimport) int __stdcall __Xlength_error_std__YAXPBD_Z(int);
__declspec(dllimport) int __stdcall __Xout_of_range_std__YAXPBD_Z(int);
uint64_t __p__commode();
uint64_t _configthreadlocale();
uint64_t _configure_narrow_argv();
__declspec(dllimport) int __cdecl _controlfp_s(int, int, int);
__declspec(dllimport) int __cdecl _crt_atexit(int);
uint64_t _get_narrow_winmain_command_line();
uint64_t _initialize_narrow_environment();
__declspec(dllimport) int __cdecl _initialize_onexit_table(int);
uint64_t _initterm();
uint64_t _initterm_e();
__declspec(dllimport) int __cdecl _invalid_parameter_noinfo_noreturn(void);
__declspec(dllimport) int __cdecl _register_onexit_function(int);
uint64_t _set_app_type();
uint64_t _set_fmode();
uint64_t _set_new_mode();
__declspec(dllimport) int __cdecl _time64(int);
__declspec(dllimport) int __cdecl free(int);
uint64_t malloc();
__declspec(dllimport) int __cdecl memcpy(int, int, int);
__declspec(dllimport) int __cdecl memmove(int, int, int);
__declspec(dllimport) int __cdecl memset(int, int, int);
__declspec(dllimport) int __cdecl rand(void);
__declspec(dllimport) int __cdecl srand(int);
__declspec(dllimport) int __cdecl strncmp(int, int, int);

// called, and not written here: they stop the program
uint64_t sub_401000() { for (;;) __debugbreak(); }
uint64_t sub_401165() { for (;;) __debugbreak(); }
uint64_t sub_4011f0() { for (;;) __debugbreak(); }
uint64_t sub_401410() { for (;;) __debugbreak(); }
uint64_t sub_401450() { for (;;) __debugbreak(); }
uint64_t sub_4014b0() { for (;;) __debugbreak(); }
uint64_t sub_401620() { for (;;) __debugbreak(); }
uint64_t sub_4016b0() { for (;;) __debugbreak(); }
uint64_t sub_401a10() { for (;;) __debugbreak(); }
uint64_t sub_402790() { for (;;) __debugbreak(); }
uint64_t sub_40296d() { for (;;) __debugbreak(); }
uint64_t sub_4029b9() { for (;;) __debugbreak(); }
uint64_t sub_4029dc() { for (;;) __debugbreak(); }
uint64_t sub_402a87() { for (;;) __debugbreak(); }
uint64_t sub_402a8f() { for (;;) __debugbreak(); }
uint64_t sub_402bc2() { for (;;) __debugbreak(); }
uint64_t sub_402bd6() { for (;;) __debugbreak(); }
uint64_t sub_402f1e() { for (;;) __debugbreak(); }
uint64_t sub_402f31() { for (;;) __debugbreak(); }
uint64_t sub_4030ed() { for (;;) __debugbreak(); }
uint64_t sub_40328c() { for (;;) __debugbreak(); }
uint64_t sub_4035a4() { for (;;) __debugbreak(); }
uint64_t sub_403690() { for (;;) __debugbreak(); }
uint64_t sub_403890() { for (;;) __debugbreak(); }
uint64_t sub_403930() { for (;;) __debugbreak(); }
uint64_t sub_403938() { for (;;) __debugbreak(); }
uint64_t asm_mov() { for (;;) __debugbreak(); }
uint64_t asm_pushfd() { for (;;) __debugbreak(); }

int __fastcall sub_4012b0();
int __stdcall sub_401720();
int __fastcall sub_4018f0();
int __fastcall sub_402090();
__int64 __fastcall sub_4022a0();
int __fastcall sub_4024e0();
void __cdecl sub_4029ab();
int __cdecl sub_402dc7();
unsigned __int8 __cdecl sub_402df9();
unsigned __int8 __cdecl sub_402e32();
int __cdecl sub_402f4d(unsigned __int8 a1);
int __cdecl sub_402f92();
int __cdecl sub_402fbf();
void __cdecl sub_403021();
int __cdecl sub_40306c();
int __cdecl sub_40306f();
int __cdecl sub_403073();
int __cdecl sub_403079();
unsigned __int8 __cdecl sub_403085();
int __cdecl sub_403088();
void __cdecl sub_4030a9();
int __cdecl sub_4030ac();
int __cdecl sub_4030b2();
int __cdecl sub_4030b8();
int __cdecl sub_4030d5();
int __cdecl sub_4030e1();
int __cdecl sub_4030e7();
int __cdecl sub_403208();
int __cdecl sub_403239();
int __cdecl sub_403280();
void __cdecl sub_4032ea();
void __cdecl sub_403350();
int __cdecl sub_4033c4();
int __cdecl sub_403598();
__int64 __stdcall sub_403680();
int __fastcall sub_401220();
int __fastcall sub_401490();
void __cdecl sub_4016e0();
void __cdecl sub_401700();
void __cdecl sub_401710();
int __fastcall sub_401780();
int __cdecl sub_40299d();
int __fastcall sub_402c27();
int __cdecl sub_402c5c();
int __cdecl sub_402c61();
int __cdecl sub_402d83();
unsigned __int8 __cdecl sub_402f6a(int a1, unsigned __int8 a2);
int __cdecl sub_402fd4();
int __cdecl sub_40323e();
void __cdecl sub_4032e2();

// variables of the program, as they are when it starts: their name says where they are
#pragma pack(push, 1)
struct data_4041d4 { // next to each other, as in the program
  void *off_4041d4[1];
  unsigned __int8 byte_4041d8[8]; // its end is not proven
  void *more_4041e0[20];
  void *off_404230[3];
  void *off_40423c[2];
  unsigned __int8 more_404244[40];
  unsigned __int8 byte_40426c[600];
  unsigned __int8 byte_4044c4[4];
  unsigned __int8 byte_4044c8[4];
  unsigned __int8 byte_4044cc[4]; // its end is not proven
  unsigned __int8 byte_4044d0[48];
  void *more_404500[1];
  void *off_404504[1];
  unsigned __int8 more_404508[16];
  void *off_404518[2]; // its end is not proven
  void *more_404520[88];
  unsigned __int8 byte_404680[12];
  void *more_40468c[2];
  unsigned __int8 byte_404694[12];
  void *more_4046a0[2];
  unsigned __int8 more_4046a8[4];
  void *off_4046ac[1];
  unsigned __int8 more_4046b0[20];
  void *more_4046c4[1];
  unsigned __int8 byte_4046c8[12]; // its end is not proven
  void *more_4046d4[47];
  void *off_404790[1];
  unsigned __int8 more_404794[20];
  void *more_4047a8[1];
  unsigned __int8 byte_4047ac[24];
  unsigned __int8 byte_4047c4[820];
  unsigned __int8 byte_404af8[4];
  void *more_404afc[12];
  unsigned __int8 byte_404b2c[12];
  void *more_404b38[1];
  unsigned __int8 byte_404b3c[16];
  void *more_404b4c[10];
  unsigned __int8 byte_404b74[4]; // its end is not proven
  void *more_404b78[18];
};
extern struct data_4041d4 data_4041d4;
#define off_4041d4 data_4041d4.off_4041d4
#define byte_4041d8 data_4041d4.byte_4041d8
#define off_404230 data_4041d4.off_404230
#define off_40423c data_4041d4.off_40423c
#define byte_40426c data_4041d4.byte_40426c
#define byte_4044c4 data_4041d4.byte_4044c4
#define byte_4044c8 data_4041d4.byte_4044c8
#define byte_4044cc data_4041d4.byte_4044cc
#define byte_4044d0 data_4041d4.byte_4044d0
#define off_404504 data_4041d4.off_404504
#define off_404518 data_4041d4.off_404518
#define byte_404680 data_4041d4.byte_404680
#define byte_404694 data_4041d4.byte_404694
#define off_4046ac data_4041d4.off_4046ac
#define byte_4046c8 data_4041d4.byte_4046c8
#define off_404790 data_4041d4.off_404790
#define byte_4047ac data_4041d4.byte_4047ac
#define byte_4047c4 data_4041d4.byte_4047c4
#define byte_404af8 data_4041d4.byte_404af8
#define byte_404b2c data_4041d4.byte_404b2c
#define byte_404b3c data_4041d4.byte_404b3c
#define byte_404b74 data_4041d4.byte_404b74
struct data_404c18 { // next to each other, as in the program
  unsigned __int8 byte_404c18[4]; // its end is not proven
  void *more_404c1c[21];
  unsigned __int8 byte_404c70[4]; // its end is not proven
  void *more_404c74[995];
};
extern struct data_404c18 data_404c18;
#define byte_404c18 data_404c18.byte_404c18
#define byte_404c70 data_404c18.byte_404c70
extern int dword_406004;
struct data_406018 { // next to each other, as in the program
  void *off_406018[1]; // its end is not proven
  unsigned __int8 more_40601c[36];
  void *off_406040[1];
  void *more_406044[21];
  int dword_406098;
  int dword_40609c;
  unsigned __int8 unnamed_4060a0[4];
  int dword_4060a4;
  int dword_4060a8;
  int dword_4060ac;
  unsigned __int8 unnamed_4060b0[56];
  int dword_4060e8;
  unsigned __int8 unnamed_4060ec[152];
  int dword_406184;
  int dword_406188;
  int dword_40618c;
  int dword_406190;
  int dword_406194;
  int dword_406198;
  int dword_40619c;
  int dword_4061a0;
  unsigned __int8 unnamed_4061a4[4];
  int dword_4061a8;
  int dword_4061ac;
};
extern struct data_406018 data_406018;
#define off_406018 data_406018.off_406018
#define off_406040 data_406018.off_406040
#define dword_406098 data_406018.dword_406098
#define dword_40609c data_406018.dword_40609c
#define dword_4060a4 data_406018.dword_4060a4
#define dword_4060a8 data_406018.dword_4060a8
#define dword_4060ac data_406018.dword_4060ac
#define dword_4060e8 data_406018.dword_4060e8
#define dword_406184 data_406018.dword_406184
#define dword_406188 data_406018.dword_406188
#define dword_40618c data_406018.dword_40618c
#define dword_406190 data_406018.dword_406190
#define dword_406194 data_406018.dword_406194
#define dword_406198 data_406018.dword_406198
#define dword_40619c data_406018.dword_40619c
#define dword_4061a0 data_406018.dword_4061a0
#define dword_4061a8 data_406018.dword_4061a8
#define dword_4061ac data_406018.dword_4061ac
struct data_4063c0 { // next to each other, as in the program
  int dword_4063c0[1];
  int dword_4063c4;
  int dword_4063c8;
  int dword_4063cc[1]; // its end is not proven
  int dword_4063d0;
  int dword_4063d4;
  unsigned __int8 byte_4063d8[8]; // its end is not proven
  unsigned __int8 byte_4063e0[8];
  unsigned __int8 byte_4063e8[8]; // its end is not proven
  int dword_4063f0;
  int dword_4063f4;
  unsigned int dword_4063f8;
  unsigned __int8 byte_4063fc[4]; // its end is not proven
  unsigned __int8 byte_406400[4]; // its end is not proven
};
#define dword_4063c0 data_4063c0.dword_4063c0
#define dword_4063c4 data_4063c0.dword_4063c4
#define dword_4063c8 data_4063c0.dword_4063c8
#define dword_4063cc data_4063c0.dword_4063cc
#define dword_4063d0 data_4063c0.dword_4063d0
#define dword_4063d4 data_4063c0.dword_4063d4
#define byte_4063d8 data_4063c0.byte_4063d8
#define byte_4063e0 data_4063c0.byte_4063e0
#define byte_4063e8 data_4063c0.byte_4063e8
#define dword_4063f0 data_4063c0.dword_4063f0
#define dword_4063f4 data_4063c0.dword_4063f4
#define dword_4063f8 data_4063c0.dword_4063f8
#define byte_4063fc data_4063c0.byte_4063fc
#define byte_406400 data_4063c0.byte_406400
struct data_4041d4 data_4041d4 = {
  {(void *)sub_4030a9},
  {0},
  {(void *)sub_402a8f, 0, 0, (void *)sub_4029dc, (void *)sub_402a87, 0, 0, 0, 0, 0, 0, (void *)&byte_404680, (void *)sub_4016b0, 
  (void *)sub_402790, (void *)0x6e6b6e55ULL, (void *)0x206e776fULL, (void *)0x65637865ULL, (void *)0x6f697470ULL, (void *)0x6eULL, 
  (void *)&byte_4046c8},
  {(void *)sub_4016b0, (void *)sub_402790, (char *)&byte_4046c8 + 76},
  {(void *)sub_4016b0, (void *)sub_402790},
  "bad array new length\000"
  "\000"
  "\000"
  "\000"
  "string too long",
  "\000"
  "\000"
  "\000"
  "\000"
  "\t\tIt is\n\tcertain\000"
  "\000"
  "\000"
  "\000"
  "\t\tIt is\n\tdecidedly\n\t\t\tso\000"
  "\000"
  "\000"
  "\000"
  "Without a\n\t\tdoubt\000"
  "\000"
  "\000"
  "\t\tYes\n\tdefinitely\000"
  "\000"
  "\000"
  "\tYou may\n\trely on\n\t\t\tit\000"
  "\tAs I see\n\t\tit, yes\000"
  "Most likely\000"
  "\tOutlook\n\t\tgood\000"
  "\n\t\t\tYes\000"
  "Signs point\n\t\tto yes\000"
  "\000"
  "\000"
  "\000"
  "Reply hazy,\n\ttry again\000"
  "\000"
  "Ask again\n\t\tlater\000"
  "\000"
  "\000"
  "Better not\n\ttell you\n\t\tnow\000"
  "\000"
  "\tCannot\t\n\tpredict\n\t\tnow\000"
  "Concentrate\n\tand ask\n\t\tagain\000"
  "\000"
  "\000"
  "\000"
  "Don't count\n\t\ton it\000"
  "My reply is\n\t\t\tno\000"
  "\000"
  "\000"
  "My sources\n\t\t\tsay\n\t\t\tno\000"
  "Outlook not\n\tso good\000"
  "\000"
  "\000"
  "\000"
  "\t\tVery\n\tdoubtful\000"
  "\000"
  "\000"
  "\000"
  "assets/OpenSans_regular.ttf\000"
  "assets/ball_paint.png\000"
  "\000"
  "\000"
  "assets/NotoSans_Regular.ttf\000"
  "Press arrow keys to shake the ball\000"
  "\000"
  "Start typing your question (max. 75 characters): ",
  {85},
  {68},
  {76},
  "R\000"
  "\000"
  "\000"
  "invalid string position\000"
  "\000"
  "\000"
  "\000"
  "\000"
  "Magic 8 Ball",
  {(char *)&byte_4046c8 + 156},
  {(void *)sub_4029b9},
  "bad allocation",
  {(void *)&dword_406098, (void *)&dword_4060e8},
  {(void *)0x2074754fULL, (void *)0x6d20666fULL, (void *)0x726f6d65ULL, (void *)0x202d2079ULL, (void *)0x726f6261ULL, (void *)0x676e6974ULL, 0, 
  (void *)0x61746146ULL, (void *)0x7245206cULL, (void *)0x726f72ULL, (void *)0x2d465455ULL, (void *)0x454c3631ULL, 0, (void *)0x2d465455ULL, 
  (void *)0x38ULL, 0, (void *)0xc0ULL, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, (void *)&dword_406004, (void *)&byte_4047ac, (void *)0x6ULL, 
  (void *)&off_4041d4, 0, 0, 0, (void *)0x100ULL, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, (void *)&byte_4047c4, 0, 0, 0, 0, 0, 
  (void *)&byte_4041d8, 0, 0, (void *)0x63372d87ULL, 0, (void *)0xdULL, (void *)0x2b4ULL, (void *)0x4830ULL, (void *)0x3630ULL, 0, 
  (void *)0x63372d87ULL, 0, (void *)0xeULL},
  {0},
  {(char *)&off_406040 + 28, (void *)&byte_404694},
  {0, 0, 0, 0, 0, 0, 0, 0, 1},
  {(char *)&byte_404694 + 16, (void *)&off_4046ac},
  {0},
  {(char *)&off_406040 + 28},
  {0, 0, 0, 0, 0, 0, 0, 0, 255, 255, 255, 255, 0, 0, 0, 0, 64},
  {(void *)&byte_404694},
  {0},
  {(void *)&off_406040, (char *)&byte_4046c8 + 20, 0, 0, (void *)0x2ULL, (char *)&byte_4046c8 + 36, (char *)&byte_4046c8 + 48, (void *)&off_4046ac, 
  0, (void *)&off_406040, (void *)0x1ULL, 0, (void *)0xffffffffULL, 0, (void *)0x40ULL, (char *)&byte_4046c8 + 20, 0, 0, 0, (void *)&off_406018, 
  (char *)&byte_4046c8 + 96, 0, 0, (void *)0x3ULL, (char *)&byte_4046c8 + 112, (char *)&byte_4046c8 + 128, (char *)&byte_4046c8 + 48, 
  (void *)&off_4046ac, 0, (void *)&off_406018, (void *)0x2ULL, 0, (void *)0xffffffffULL, 0, (void *)0x40ULL, (char *)&byte_4046c8 + 96, 0, 0, 0, 
  (char *)&off_406040 + 56, (char *)&byte_4046c8 + 176, 0, 0, (void *)0x1ULL, (char *)&byte_4046c8 + 192, (void *)&off_404790},
  {(char *)&off_406040 + 56},
  {0, 0, 0, 0, 0, 0, 0, 0, 255, 255, 255, 255, 0, 0, 0, 0, 64},
  {(char *)&byte_4046c8 + 176},
  {149, 51, 0, 0, 157, 56, 0, 0, 205, 56, 0, 0, 240, 56, 0, 0, 16, 57, 0, 0, 72, 57},
  {24, 0, 0, 0, 2, 128, 2, 128, 220, 71, 0, 0, 44, 0, 0, 0, 8, 72, 0, 0, 40, 0, 0, 0, 99, 45, 0, 0, 115, 45, 0, 0, 252, 51, 0, 0, 56, 52, 0, 0, 
  176, 52, 0, 0, 37, 53, 0, 0, 40, 53, 0, 0, 43, 53, 0, 0, 46, 53, 0, 0, 115, 53, 0, 0, 123, 53, 0, 0, 0, 16, 0, 0, 203, 24, 0, 0, 109, 41, 0, 
  0, 227, 9, 0, 0, 149, 51, 0, 0, 15, 2, 0, 0, 128, 54, 0, 0, 105, 1, 0, 0, 13, 56, 0, 0, 101, 1, 0, 0, 71, 67, 84, 76, 0, 16, 0, 0, 144, 40, 
  0, 0, 46, 116, 101, 120, 116, 36, 109, 110, 0, 0, 0, 0, 144, 56, 0, 0, 226, 0, 0, 0, 46, 116, 101, 120, 116, 36, 120, 0, 0, 64, 0, 0, 212, 1, 
  0, 0, 46, 105, 100, 97, 116, 97, 36, 53, 0, 0, 0, 0, 212, 65, 0, 0, 8, 0, 0, 0, 46, 48, 48, 99, 102, 103, 0, 0, 220, 65, 0, 0, 4, 0, 0, 0, 
  46, 67, 82, 84, 36, 88, 67, 65, 0, 0, 0, 0, 224, 65, 0, 0, 4, 0, 0, 0, 46, 67, 82, 84, 36, 88, 67, 65, 65, 0, 0, 0, 228, 65, 0, 0, 4, 0, 0, 
  0, 46, 67, 82, 84, 36, 88, 67, 90, 0, 0, 0, 0, 232, 65, 0, 0, 4, 0, 0, 0, 46, 67, 82, 84, 36, 88, 73, 65, 0, 0, 0, 0, 236, 65, 0, 0, 4, 0, 0, 
  0, 46, 67, 82, 84, 36, 88, 73, 65, 65, 0, 0, 0, 240, 65, 0, 0, 4, 0, 0, 0, 46, 67, 82, 84, 36, 88, 73, 65, 67, 0, 0, 0, 244, 65, 0, 0, 4, 0, 
  0, 0, 46, 67, 82, 84, 36, 88, 73, 90, 0, 0, 0, 0, 248, 65, 0, 0, 4, 0, 0, 0, 46, 67, 82, 84, 36, 88, 80, 65, 0, 0, 0, 0, 252, 65, 0, 0, 4, 0, 
  0, 0, 46, 67, 82, 84, 36, 88, 80, 90, 0, 0, 0, 0, 0, 66, 0, 0, 4, 0, 0, 0, 46, 67, 82, 84, 36, 88, 84, 65, 0, 0, 0, 0, 4, 66, 0, 0, 4, 0, 0, 
  0, 46, 67, 82, 84, 36, 88, 84, 90, 0, 0, 0, 0, 8, 66, 0, 0, 120, 4, 0, 0, 46, 114, 100, 97, 116, 97, 0, 0, 128, 70, 0, 0, 44, 1, 0, 0, 46, 
  114, 100, 97, 116, 97, 36, 114, 0, 0, 0, 0, 172, 71, 0, 0, 24, 0, 0, 0, 46, 114, 100, 97, 116, 97, 36, 115, 120, 100, 97, 116, 97, 0, 0, 0, 
  196, 71, 0, 0, 108, 0, 0, 0, 46, 114, 100, 97, 116, 97, 36, 118, 111, 108, 116, 109, 100, 0, 0, 0, 48, 72, 0, 0, 180, 2, 0, 0, 46, 114, 100, 
  97, 116, 97, 36, 122, 122, 122, 100, 98, 103, 0, 0, 0, 228, 74, 0, 0, 4, 0, 0, 0, 46, 114, 116, 99, 36, 73, 65, 65, 0, 0, 0, 0, 232, 74, 0, 
  0, 4, 0, 0, 0, 46, 114, 116, 99, 36, 73, 90, 90, 0, 0, 0, 0, 236, 74, 0, 0, 4, 0, 0, 0, 46, 114, 116, 99, 36, 84, 65, 65, 0, 0, 0, 0, 240, 
  74, 0, 0, 8, 0, 0, 0, 46, 114, 116, 99, 36, 84, 90, 90, 0, 0, 0, 0, 248, 74, 0, 0, 236, 1, 0, 0, 46, 120, 100, 97, 116, 97, 36, 120, 0, 0, 0, 
  0, 228, 76, 0, 0, 44, 1, 0, 0, 46, 105, 100, 97, 116, 97, 36, 50, 0, 0, 0, 0, 16, 78, 0, 0, 20, 0, 0, 0, 46, 105, 100, 97, 116, 97, 36, 51, 
  0, 0, 0, 0, 36, 78, 0, 0, 212, 1, 0, 0, 46, 105, 100, 97, 116, 97, 36, 52, 0, 0, 0, 0, 248, 79, 0, 0, 194, 10, 0, 0, 46, 105, 100, 97, 116, 
  97, 36, 54, 0, 0, 0, 0, 0, 96, 0, 0, 24, 0, 0, 0, 46, 100, 97, 116, 97, 0, 0, 0, 24, 96, 0, 0, 96, 0, 0, 0, 46, 100, 97, 116, 97, 36, 114, 0, 
  120, 96, 0, 0, 24, 0, 0, 0, 46, 100, 97, 116, 97, 36, 114, 115, 0, 0, 0, 0, 144, 96, 0, 0, 116, 3, 0, 0, 46, 98, 115, 115, 0, 0, 0, 0, 0, 
  112, 0, 0, 96, 0, 0, 0, 46, 114, 115, 114, 99, 36, 48, 49, 0, 0, 0, 0, 96, 112, 0, 0, 128, 1, 0, 0, 46, 114, 115, 114, 99, 36, 48, 50},
  {255, 255, 255, 255},
  {(void *)sub_403930, 0, (void *)sub_403938, (void *)0x19930522ULL, (void *)0x2ULL, (void *)&byte_404af8, 0, 0, 0, 0, 0, (void *)0x1ULL},
  {64},
  {(void *)sub_401165},
  {1, 0, 0, 0, 1, 0, 0, 0, 2, 0, 0, 0, 1},
  {(void *)&byte_404b2c, (void *)0x19930522ULL, (void *)0x5ULL, (void *)&byte_404b74, (void *)0x1ULL, (void *)&byte_404b3c, 0, 0, 0, 
  (void *)0x1ULL},
  {255, 255, 255, 255},
  {(void *)sub_403890, 0, 0, 0, 0, (void *)0xffffffffULL, (void *)sub_4035a4, (void *)0x3ULL, (void *)sub_4035a4, (void *)0x19930522ULL, 0, 0, 
  0, 0, 0, 0, 0, (void *)0x5ULL},
};
struct data_404c18 data_404c18 = {
  {0},
  {(void *)sub_401620, 0, (char *)&byte_404c18 + 16, (void *)0x3ULL, (char *)&byte_404c18 + 32, (char *)&byte_404c18 + 60, (void *)&byte_404c70, 0, 
  (void *)&off_406018, 0, (void *)0xffffffffULL, 0, (void *)0xcULL, (void *)sub_401450, (void *)0x10ULL, (void *)&off_406040, 0, 
  (void *)0xffffffffULL, 0, (void *)0xcULL, (void *)sub_401410},
  {0},
  {(char *)&off_406040 + 28, 0, (void *)0xffffffffULL, 0, (void *)0xcULL, (void *)sub_4014b0, 0, (void *)0xfffffffeULL, 0, 
  (void *)0xffffffccULL, 0, (void *)0xfffffffeULL, (void *)sub_402bc2, (void *)sub_402bd6, 0, (void *)sub_401620, 0, (char *)&byte_404c70 + 76, 
  (void *)0x2ULL, (char *)&byte_404c18 + 60, (void *)&byte_404c70, (void *)0xfffffffeULL, 0, (void *)0xffffffd8ULL, 0, (void *)0xfffffffeULL, 
  (void *)sub_402f1e, (void *)sub_402f31, (void *)0x4ea4ULL, 0, 0, (void *)0x5150ULL, (void *)0x4080ULL, (void *)0x4f08ULL, 0, 0, 
  (void *)0x5172ULL, (void *)0x40e4ULL, (void *)0x4f14ULL, 0, 0, (void *)0x51d6ULL, (void *)0x40f0ULL, (void *)0x4e70ULL, 0, 0, 
  (void *)0x5494ULL, (void *)0x404cULL, (void *)0x4f30ULL, 0, 0, (void *)0x557eULL, (void *)0x410cULL, (void *)0x4f84ULL, 0, 0, 
  (void *)0x57a0ULL, (void *)0x4160ULL, (void *)0x4fdcULL, 0, 0, (void *)0x57c2ULL, (void *)0x41b8ULL, (void *)0x4fecULL, 0, 0, 
  (void *)0x57e4ULL, (void *)0x41c8ULL, (void *)0x4fe4ULL, 0, 0, (void *)0x5806ULL, (void *)0x41c0ULL, (void *)0x4f60ULL, 0, 0, 
  (void *)0x5826ULL, (void *)0x413cULL, (void *)0x4f7cULL, 0, 0, (void *)0x5846ULL, (void *)0x4158ULL, (void *)0x4fd0ULL, 0, 0, 
  (void *)0x5866ULL, (void *)0x41acULL, (void *)0x4f74ULL, 0, 0, (void *)0x5886ULL, (void *)0x4150ULL, (void *)0x4e24ULL, 0, 0, 
  (void *)0x5a1eULL, (void *)0x4000ULL, (void *)0x4f28ULL, 0, 0, (void *)0x5a42ULL, (void *)0x4104ULL, 0, 0, 0, 0, 0, (void *)0x58a8ULL, 
  (void *)0x58c4ULL, (void *)0x58e2ULL, (void *)0x58f6ULL, (void *)0x590aULL, (void *)0x5926ULL, (void *)0x5940ULL, (void *)0x5956ULL, 
  (void *)0x596cULL, (void *)0x5986ULL, (void *)0x599cULL, (void *)0x59b0ULL, (void *)0x59c2ULL, (void *)0x59d6ULL, (void *)0x59e8ULL, 
  (void *)0x5a00ULL, (void *)0x5a12ULL, (void *)0x59f4ULL, 0, (void *)0x530cULL, (void *)0x52ccULL, (void *)0x5286ULL, (void *)0x5346ULL, 
  (void *)0x5384ULL, (void *)0x5416ULL, (void *)0x5458ULL, (void *)0x53d4ULL, (void *)0x51e4ULL, (void *)0x5206ULL, (void *)0x5226ULL, 
  (void *)0x5246ULL, 0, (void *)0x5a5aULL, (void *)0x5a68ULL, (void *)0x5a76ULL, (void *)0x5a8aULL, (void *)0x5144ULL, (void *)0x5134ULL, 
  (void *)0x5128ULL, (void *)0x5a4eULL, (void *)0x511cULL, (void *)0x5106ULL, (void *)0x50f0ULL, (void *)0x50dcULL, (void *)0x50caULL, 
  (void *)0x50b8ULL, (void *)0x509eULL, (void *)0x507eULL, (void *)0x5068ULL, (void *)0x5058ULL, (void *)0x5042ULL, (void *)0x502eULL, 
  (void *)0x501aULL, (void *)0x5008ULL, (void *)0x4ff8ULL, (void *)0x5a9eULL, 0, (void *)0x515aULL, (void *)0x5166ULL, 0, (void *)0x518eULL, 
  (void *)0x51b6ULL, (void *)0x5182ULL, (void *)0x519eULL, 0, (void *)0x5a2cULL, 0, (void *)0x54ccULL, (void *)0x54e6ULL, (void *)0x54fcULL, 
  (void *)0x5512ULL, (void *)0x551cULL, (void *)0x54b4ULL, (void *)0x5530ULL, (void *)0x5546ULL, (void *)0x5564ULL, (void *)0x54a2ULL, 
  (void *)0x5526ULL, 0, (void *)0x5716ULL, (void *)0x55e6ULL, (void *)0x5736ULL, (void *)0x55daULL, 0, (void *)0x5700ULL, 0, (void *)0x5612ULL, 
  0, (void *)0x5784ULL, (void *)0x55f0ULL, (void *)0x5794ULL, (void *)0x5776ULL, (void *)0x573eULL, (void *)0x5590ULL, (void *)0x5626ULL, 
  (void *)0x575aULL, (void *)0x5602ULL, (void *)0x56d2ULL, (void *)0x56c8ULL, (void *)0x56beULL, (void *)0x5640ULL, (void *)0x56a8ULL, 
  (void *)0x56a0ULL, (void *)0x5692ULL, (void *)0x5686ULL, (void *)0x5662ULL, 0, (void *)0x56b0ULL, (void *)0x5726ULL, 0, (void *)0x55b6ULL, 0, 
  (void *)0x55d0ULL, 0, (void *)0x55c8ULL, (void *)0x55c0ULL, 0, (void *)0x445300c0ULL, (void *)0x65475f4cULL, (void *)0x72724574ULL, 
  (void *)0x726fULL, (void *)0x4453005dULL, (void *)0x72465f4cULL, (void *)0x75536565ULL, (void *)0x63616672ULL, (void *)0x3a0065ULL, 
  (void *)0x5f4c4453ULL, (void *)0x61657243ULL, (void *)0x69576574ULL, (void *)0x776f646eULL, (void *)0x480000ULL, (void *)0x5f4c4453ULL, 
  (void *)0x74736544ULL, (void *)0x57796f72ULL, (void *)0x6f646e69ULL, (void *)0x2740077ULL, (void *)0x5f4c4453ULL, (void *)0x72617453ULL, 
  (void *)0x78655474ULL, (void *)0x706e4974ULL, (void *)0x7475ULL, (void *)0x445301cfULL, (void *)0x6f505f4cULL, (void *)0x76456c6cULL, 
  (void *)0x746e65ULL, (void *)0x44530031ULL, (void *)0x72435f4cULL, (void *)0x65746165ULL, (void *)0x646e6552ULL, (void *)0x72657265ULL, 
  (void *)0x370000ULL, (void *)0x5f4c4453ULL, (void *)0x61657243ULL, (void *)0x65546574ULL, (void *)0x72757478ULL, (void *)0x6f724665ULL, 
  (void *)0x7275536dULL, (void *)0x65636166ULL, (void *)0x2470000ULL, (void *)0x5f4c4453ULL, (void *)0x52746553ULL, (void *)0x65646e65ULL, 
  (void *)0x61724472ULL, (void *)0x6c6f4377ULL, (void *)0x726fULL, (void *)0x445301edULL, (void *)0x65525f4cULL, (void *)0x7265646eULL, 
  (void *)0x61656c43ULL, (void *)0x1ee0072ULL, (void *)0x5f4c4453ULL, (void *)0x646e6552ULL, (void *)0x6f437265ULL, (void *)0x7970ULL, 
  (void *)0x44530211ULL, (void *)0x65525f4cULL, (void *)0x7265646eULL, (void *)0x73657250ULL, (void *)0x746e65ULL, (void *)0x44530047ULL, 
  (void *)0x65445f4cULL, (void *)0x6f727473ULL, (void *)0x78655479ULL, (void *)0x65727574ULL, (void *)0x450000ULL, (void *)0x5f4c4453ULL, 
  (void *)0x74736544ULL, (void *)0x52796f72ULL, (void *)0x65646e65ULL, (void *)0x726572ULL, (void *)0x44530150ULL, (void *)0x6e495f4cULL, 
  (void *)0x7469ULL, (void *)0x445301d5ULL, (void *)0x75515f4cULL, (void *)0x7469ULL, (void *)0x445300fdULL, (void *)0x65475f4cULL, 
  (void *)0x63695474ULL, (void *)0x736bULL, (void *)0x44530041ULL, (void *)0x65445f4cULL, (void *)0x79616cULL, (void *)0x324c4453ULL, 
  (void *)0x6c6c642eULL, 0, (void *)0x5f474d49ULL, (void *)0x74696e49ULL, (void *)0x20000ULL, (void *)0x5f474d49ULL, (void *)0x64616f4cULL, 
  (void *)0x44530000ULL, (void *)0x695f324cULL, (void *)0x6567616dULL, (void *)0x6c6c642eULL, (void *)0x180000ULL, (void *)0x5f465454ULL, 
  (void *)0x74696e49ULL, (void *)0x1d0000ULL, (void *)0x5f465454ULL, (void *)0x6e65704fULL, (void *)0x746e6f46ULL, (void *)0x300000ULL, 
  (void *)0x5f465454ULL, (void *)0x646e6552ULL, (void *)0x65547265ULL, (void *)0x535f7478ULL, (void *)0x64696c6fULL, (void *)0x310000ULL, 
  (void *)0x5f465454ULL, (void *)0x646e6552ULL, (void *)0x65547265ULL, (void *)0x535f7478ULL, (void *)0x64696c6fULL, (void *)0x6172575fULL, 
  (void *)0x64657070ULL, (void *)0x44530000ULL, (void *)0x745f324cULL, (void *)0x642e6674ULL, (void *)0x6c6cULL, (void *)0x753f051eULL, 
  (void *)0x7561636eULL, (void *)0x5f746867ULL, (void *)0x65637865ULL, (void *)0x6f697470ULL, (void *)0x7473406eULL, (void *)0x59404064ULL, 
  (void *)0x584e5f41ULL, (void *)0x28e005aULL, (void *)0x6c585f3fULL, (void *)0x74676e65ULL, (void *)0x72655f68ULL, (void *)0x40726f72ULL, 
  (void *)0x40647473ULL, (void *)0x58415940ULL, (void *)0x40444250ULL, (void *)0x28f005aULL, (void *)0x6f585f3fULL, (void *)0x6f5f7475ULL, 
  (void *)0x61725f66ULL, (void *)0x4065676eULL, (void *)0x40647473ULL, (void *)0x58415940ULL, (void *)0x40444250ULL, (void *)0x4de005aULL, 
  (void *)0x7570733fULL, (void *)0x3f406374ULL, (void *)0x73616224ULL, (void *)0x735f6369ULL, (void *)0x61657274ULL, (void *)0x6675626dULL, 
  (void *)0x3f554440ULL, (void *)0x61686324ULL, (void *)0x72745f72ULL, (void *)0x73746961ULL, (void *)0x73404440ULL, (void *)0x40406474ULL, 
  (void *)0x64747340ULL, (void *)0x41514040ULL, (void *)0x40444845ULL, (void *)0x4e1005aULL, (void *)0x7570733fULL, (void *)0x3f406e74ULL, 
  (void *)0x73616224ULL, (void *)0x735f6369ULL, (void *)0x61657274ULL, (void *)0x6675626dULL, (void *)0x3f554440ULL, (void *)0x61686324ULL, 
  (void *)0x72745f72ULL, (void *)0x73746961ULL, (void *)0x73404440ULL, (void *)0x40406474ULL, (void *)0x64747340ULL, (void *)0x41514040ULL, 
  (void *)0x504a5f45ULL, (void *)0x4a5f4442ULL, (void *)0x5a40ULL, (void *)0x733f04c5ULL, (void *)0x74737465ULL, (void *)0x40657461ULL, 
  (void *)0x6162243fULL, (void *)0x5f636973ULL, (void *)0x40736f69ULL, (void *)0x243f5544ULL, (void *)0x72616863ULL, (void *)0x6172745fULL, 
  (void *)0x40737469ULL, (void *)0x74734044ULL, (void *)0x40404064ULL, (void *)0x40647473ULL, (void *)0x45415140ULL, (void *)0x4e5f4858ULL, 
  (void *)0x5a40ULL, (void *)0x773f0534ULL, (void *)0x6e656469ULL, (void *)0x62243f40ULL, (void *)0x63697361ULL, (void *)0x736f695fULL, 
  (void *)0x3f554440ULL, (void *)0x61686324ULL, (void *)0x72745f72ULL, (void *)0x73746961ULL, (void *)0x73404440ULL, (void *)0x40406474ULL, 
  (void *)0x64747340ULL, (void *)0x42514040ULL, (void *)0x40444445ULL, (void *)0x244005aULL, (void *)0x734f5f3fULL, (void *)0x3f407866ULL, 
  (void *)0x73616224ULL, (void *)0x6f5f6369ULL, (void *)0x65727473ULL, (void *)0x44406d61ULL, (void *)0x63243f55ULL, (void *)0x5f726168ULL, 
  (void *)0x69617274ULL, (void *)0x44407374ULL, (void *)0x64747340ULL, (void *)0x73404040ULL, (void *)0x40406474ULL, (void *)0x58454151ULL, 
  (void *)0x5a58ULL, (void *)0x3f3f0106ULL, (void *)0x62243f36ULL, (void *)0x63697361ULL, (void *)0x74736f5fULL, (void *)0x6d616572ULL, 
  (void *)0x3f554440ULL, (void *)0x61686324ULL, (void *)0x72745f72ULL, (void *)0x73746961ULL, (void *)0x73404440ULL, (void *)0x40406474ULL, 
  (void *)0x64747340ULL, (void *)0x41514040ULL, (void *)0x56414145ULL, (void *)0x50403130ULL, (void *)0x41414136ULL, (void *)0x40313056ULL, 
  (void *)0x30564141ULL, (void *)0x5a404031ULL, (void *)0x5a40ULL, (void *)0x703f0461ULL, (void *)0x3f407475ULL, (void *)0x73616224ULL, 
  (void *)0x6f5f6369ULL, (void *)0x65727473ULL, (void *)0x44406d61ULL, (void *)0x63243f55ULL, (void *)0x5f726168ULL, (void *)0x69617274ULL, 
  (void *)0x44407374ULL, (void *)0x64747340ULL, (void *)0x73404040ULL, (void *)0x40406474ULL, (void *)0x41454151ULL, (void *)0x32315641ULL, 
  (void *)0x5a404440ULL, (void *)0x3680000ULL, (void *)0x756c663fULL, (void *)0x3f406873ULL, (void *)0x73616224ULL, (void *)0x6f5f6369ULL, 
  (void *)0x65727473ULL, (void *)0x44406d61ULL, (void *)0x63243f55ULL, (void *)0x5f726168ULL, (void *)0x69617274ULL, (void *)0x44407374ULL, 
  (void *)0x64747340ULL, (void *)0x73404040ULL, (void *)0x40406474ULL, (void *)0x41454151ULL, (void *)0x32315641ULL, (void *)0x5a5840ULL, 
  (void *)0x633f02a2ULL, (void *)0x40727265ULL, (void *)0x40647473ULL, (void *)0x3f563340ULL, (void *)0x73616224ULL, (void *)0x6f5f6369ULL, 
  (void *)0x65727473ULL, (void *)0x44406d61ULL, (void *)0x63243f55ULL, (void *)0x5f726168ULL, (void *)0x69617274ULL, (void *)0x44407374ULL, 
  (void *)0x64747340ULL, (void *)0x31404040ULL, (void *)0x4140ULL, (void *)0x4356534dULL, (void *)0x30343150ULL, (void *)0x6c6c642eULL, 
  (void *)0x230000ULL, (void *)0x74735f5fULL, (void *)0x65745f64ULL, (void *)0x6e696d72ULL, (void *)0x657461ULL, (void *)0x5f5f0021ULL, 
  (void *)0x5f647473ULL, (void *)0x65637865ULL, (void *)0x6f697470ULL, (void *)0x6f635f6eULL, (void *)0x7970ULL, (void *)0x5f5f0022ULL, 
  (void *)0x5f647473ULL, (void *)0x65637865ULL, (void *)0x6f697470ULL, (void *)0x65645f6eULL, (void *)0x6f727473ULL, (void *)0x10079ULL, 
  (void *)0x7878435fULL, (void *)0x6f726854ULL, (void *)0x63784577ULL, (void *)0x69747065ULL, (void *)0x6e6fULL, (void *)0x5f5f0010ULL, 
  (void *)0x46787843ULL, (void *)0x656d6172ULL, (void *)0x646e6148ULL, (void *)0x3372656cULL, (void *)0x460000ULL, (void *)0x636d656dULL, 
  (void *)0x7970ULL, (void *)0x656d0047ULL, (void *)0x766f6d6dULL, (void *)0x480065ULL, (void *)0x736d656dULL, (void *)0x7465ULL, 
  (void *)0x5f5f001cULL, (void *)0x72727563ULL, (void *)0x5f746e65ULL, (void *)0x65637865ULL, (void *)0x6f697470ULL, (void *)0x1d006eULL, 
  (void *)0x75635f5fULL, (void *)0x6e657272ULL, (void *)0x78655f74ULL, (void *)0x74706563ULL, (void *)0x5f6e6f69ULL, (void *)0x746e6f63ULL, 
  (void *)0x747865ULL, (void *)0x655f0035ULL, (void *)0x70656378ULL, (void *)0x61685f74ULL, (void *)0x656c646eULL, (void *)0x635f3472ULL, 
  (void *)0x6f6d6d6fULL, (void *)0x4356006eULL, (void *)0x544e5552ULL, (void *)0x31454d49ULL, (void *)0x642e3034ULL, (void *)0x6c6cULL, 
  (void *)0x695f003bULL, (void *)0x6c61766eULL, (void *)0x705f6469ULL, (void *)0x6d617261ULL, (void *)0x72657465ULL, (void *)0x696f6e5fULL, 
  (void *)0x5f6f666eULL, (void *)0x65726f6eULL, (void *)0x6e727574ULL, (void *)0x8e0000ULL, (void *)0x6e727473ULL, (void *)0x706d63ULL, 
  (void *)0x7273001dULL, (void *)0x646e61ULL, (void *)0x6172001bULL, (void *)0x646eULL, (void *)0x745f0030ULL, (void *)0x36656d69ULL, 
  (void *)0x80034ULL, (void *)0x6c61635fULL, (void *)0x77656e6cULL, (void *)0x190068ULL, (void *)0x6c6c616dULL, (void *)0x636fULL, 
  (void *)0x735f0042ULL, (void *)0x665f6865ULL, (void *)0x65746c69ULL, (void *)0x78655f72ULL, (void *)0x440065ULL, (void *)0x7465735fULL, 
  (void *)0x7070615fULL, (void *)0x7079745fULL, (void *)0x2e0065ULL, (void *)0x65735f5fULL, (void *)0x65737574ULL, (void *)0x74616d72ULL, 
  (void *)0x72726568ULL, (void *)0x190000ULL, (void *)0x6e6f635fULL, (void *)0x75676966ULL, (void *)0x6e5f6572ULL, (void *)0x6f727261ULL, 
  (void *)0x72615f77ULL, (void *)0x7667ULL, (void *)0x695f0035ULL, (void *)0x6974696eULL, (void *)0x7a696c61ULL, (void *)0x616e5f65ULL, 
  (void *)0x776f7272ULL, (void *)0x766e655fULL, (void *)0x6e6f7269ULL, (void *)0x746e656dULL, (void *)0x2d0000ULL, (void *)0x7465675fULL, 
  (void *)0x72616e5fULL, (void *)0x5f776f72ULL, (void *)0x6d6e6977ULL, (void *)0x5f6e6961ULL, (void *)0x6d6d6f63ULL, (void *)0x5f646e61ULL, 
  (void *)0x656e696cULL, (void *)0x380000ULL, (void *)0x696e695fULL, (void *)0x72657474ULL, (void *)0x39006dULL, (void *)0x696e695fULL, 
  (void *)0x72657474ULL, (void *)0x655f6dULL, (void *)0x78650058ULL, (void *)0x7469ULL, (void *)0x655f0025ULL, (void *)0x746978ULL, 
  (void *)0x735f0054ULL, (void *)0x665f7465ULL, (void *)0x65646f6dULL, (void *)0x170000ULL, (void *)0x7865635fULL, (void *)0x7469ULL, 
  (void *)0x635f0016ULL, (void *)0x6978655fULL, (void *)0x3f0074ULL, (void *)0x6765725fULL, (void *)0x65747369ULL, (void *)0x68745f72ULL, 
  (void *)0x64616572ULL, (void *)0x636f6c5fULL, (void *)0x655f6c61ULL, (void *)0x615f6578ULL, (void *)0x69786574ULL, (void *)0x61635f74ULL, 
  (void *)0x61626c6cULL, (void *)0x6b63ULL, (void *)0x635f0008ULL, (void *)0x69666e6fULL, (void *)0x72687467ULL, (void *)0x6c646165ULL, 
  (void *)0x6c61636fULL, (void *)0x160065ULL, (void *)0x7465735fULL, (void *)0x77656e5fULL, (void *)0x646f6d5fULL, (void *)0x10065ULL, 
  (void *)0x5f705f5fULL, (void *)0x6d6f635fULL, (void *)0x65646f6dULL, (void *)0x180000ULL, (void *)0x65657266ULL, (void *)0x360000ULL, 
  (void *)0x696e695fULL, (void *)0x6c616974ULL, (void *)0x5f657a69ULL, (void *)0x78656e6fULL, (void *)0x745f7469ULL, (void *)0x656c6261ULL, 
  (void *)0x3e0000ULL, (void *)0x6765725fULL, (void *)0x65747369ULL, (void *)0x6e6f5f72ULL, (void *)0x74697865ULL, (void *)0x6e75665fULL, 
  (void *)0x6f697463ULL, (void *)0x1f006eULL, (void *)0x7472635fULL, (void *)0x6574615fULL, (void *)0x746978ULL, (void *)0x635f001dULL, 
  (void *)0x72746e6fULL, (void *)0x70666c6fULL, (void *)0x735fULL, (void *)0x6574006aULL, (void *)0x6e696d72ULL, (void *)0x657461ULL, 
  (void *)0x2d697061ULL, (void *)0x772d736dULL, (void *)0x632d6e69ULL, (void *)0x722d7472ULL, (void *)0x69746e75ULL, (void *)0x6c2d656dULL, 
  (void *)0x2d312d31ULL, (void *)0x6c642e30ULL, (void *)0x7061006cULL, (void *)0x736d2d69ULL, (void *)0x6e69772dULL, (void *)0x7472632dULL, 
  (void *)0x7274732dULL, (void *)0x2d676e69ULL, (void *)0x312d316cULL, (void *)0x642e302dULL, (void *)0x6c6cULL, (void *)0x2d697061ULL, 
  (void *)0x772d736dULL, (void *)0x632d6e69ULL, (void *)0x752d7472ULL, (void *)0x696c6974ULL, (void *)0x6c2d7974ULL, (void *)0x2d312d31ULL, 
  (void *)0x6c642e30ULL, (void *)0x7061006cULL, (void *)0x736d2d69ULL, (void *)0x6e69772dULL, (void *)0x7472632dULL, (void *)0x6d69742dULL, 
  (void *)0x316c2d65ULL, (void *)0x302d312dULL, (void *)0x6c6c642eULL, (void *)0x70610000ULL, (void *)0x736d2d69ULL, (void *)0x6e69772dULL, 
  (void *)0x7472632dULL, (void *)0x6165682dULL, (void *)0x316c2d70ULL, (void *)0x302d312dULL, (void *)0x6c6c642eULL, (void *)0x70610000ULL, 
  (void *)0x736d2d69ULL, (void *)0x6e69772dULL, (void *)0x7472632dULL, (void *)0x74616d2dULL, (void *)0x316c2d68ULL, (void *)0x302d312dULL, 
  (void *)0x6c6c642eULL, (void *)0x70610000ULL, (void *)0x736d2d69ULL, (void *)0x6e69772dULL, (void *)0x7472632dULL, (void *)0x6474732dULL, 
  (void *)0x6c2d6f69ULL, (void *)0x2d312d31ULL, (void *)0x6c642e30ULL, (void *)0x7061006cULL, (void *)0x736d2d69ULL, (void *)0x6e69772dULL, 
  (void *)0x7472632dULL, (void *)0x636f6c2dULL, (void *)0x2d656c61ULL, (void *)0x312d316cULL, (void *)0x642e302dULL, (void *)0x6c6cULL, 
  (void *)0x6e5505b1ULL, (void *)0x646e6168ULL, (void *)0x4564656cULL, (void *)0x70656378ULL, (void *)0x6e6f6974ULL, (void *)0x746c6946ULL, 
  (void *)0x7265ULL, (void *)0x65530571ULL, (void *)0x686e5574ULL, (void *)0x6c646e61ULL, (void *)0x78456465ULL, (void *)0x74706563ULL, 
  (void *)0x466e6f69ULL, (void *)0x65746c69ULL, (void *)0x21a0072ULL, (void *)0x43746547ULL, (void *)0x65727275ULL, (void *)0x7250746eULL, 
  (void *)0x7365636fULL, (void *)0x5900073ULL, (void *)0x6d726554ULL, (void *)0x74616e69ULL, (void *)0x6f725065ULL, (void *)0x73736563ULL, 
  (void *)0x3890000ULL, (void *)0x72507349ULL, (void *)0x7365636fULL, (void *)0x46726f73ULL, (void *)0x75746165ULL, (void *)0x72506572ULL, 
  (void *)0x6e657365ULL, (void *)0x44f0074ULL, (void *)0x72657551ULL, (void *)0x72655079ULL, (void *)0x6d726f66ULL, (void *)0x65636e61ULL, 
  (void *)0x6e756f43ULL, (void *)0x726574ULL, (void *)0x6547021bULL, (void *)0x72754374ULL, (void *)0x746e6572ULL, (void *)0x636f7250ULL, 
  (void *)0x49737365ULL, (void *)0x21f0064ULL, (void *)0x43746547ULL, (void *)0x65727275ULL, (void *)0x6854746eULL, (void *)0x64616572ULL, 
  (void *)0x6449ULL, (void *)0x654702ecULL, (void *)0x73795374ULL, (void *)0x546d6574ULL, (void *)0x41656d69ULL, (void *)0x6c694673ULL, 
  (void *)0x6d695465ULL, (void *)0x3660065ULL, (void *)0x74696e49ULL, (void *)0x696c6169ULL, (void *)0x4c53657aULL, (void *)0x48747369ULL, 
  (void *)0x646165ULL, (void *)0x73490382ULL, (void *)0x75626544ULL, (void *)0x72656767ULL, (void *)0x73657250ULL, (void *)0x746e65ULL, 
  (void *)0x654702d3ULL, (void *)0x61745374ULL, (void *)0x70757472ULL, (void *)0x6f666e49ULL, (void *)0x27b0057ULL, (void *)0x4d746547ULL, 
  (void *)0x6c75646fULL, (void *)0x6e614865ULL, (void *)0x57656c64ULL, (void *)0x1da0000ULL, (void *)0x43746547ULL, (void *)0x616d6d6fULL, 
  (void *)0x694c646eULL, (void *)0x57656eULL, (void *)0x65480348ULL, (void *)0x6c417061ULL, (void *)0x636f6cULL, (void *)0x6548034cULL, 
  (void *)0x72467061ULL, (void *)0x6565ULL, (void *)0x654702b7ULL, (void *)0x6f725074ULL, (void *)0x73736563ULL, (void *)0x70616548ULL, 
  (void *)0x3d30000ULL, (void *)0x61636f4cULL, (void *)0x6572466cULL, (void *)0x454b0065ULL, (void *)0x4c454e52ULL, (void *)0x642e3233ULL, 
  (void *)0x6c6cULL, (void *)0x6f430008ULL, (void *)0x6e616d6dULL, (void *)0x6e694c64ULL, (void *)0x416f5465ULL, (void *)0x57766772ULL, 
  (void *)0x48530000ULL, (void *)0x334c4c45ULL, (void *)0x6c642e32ULL, (void *)0x2bf006cULL, (void *)0x5f4c4453ULL, (void *)0x65657266ULL, 
  (void *)0x3280000ULL, (void *)0x5f4c4453ULL, (void *)0x6c736377ULL, (void *)0x6e65ULL, (void *)0x44530307ULL, (void *)0x74735f4cULL, 
  (void *)0x6e656c72ULL, (void *)0x2d70000ULL, (void *)0x5f4c4453ULL, (void *)0x6e6f6369ULL, (void *)0x74735f76ULL, (void *)0x676e6972ULL, 
  (void *)0x2400000ULL, (void *)0x5f4c4453ULL, (void *)0x4d746553ULL, (void *)0x526e6961ULL, (void *)0x79646165ULL, (void *)0x2700000ULL, 
  (void *)0x5f4c4453ULL, (void *)0x776f6853ULL, (void *)0x706d6953ULL, (void *)0x654d656cULL, (void *)0x67617373ULL, (void *)0x786f4265ULL},
};
int dword_406000 = 0x44bf19b1;
int dword_406004 = -1153374642;
int dword_40600c = 1;
int dword_406010 = 1;
int dword_406014 = 1;
struct data_406018 data_406018 = {
  {(void *)&off_404504},
  "\000"
  "\000"
  "\000"
  "\000"
  ".?AVbad_array_new_length@std@@",
  {(void *)&off_404504},
  {0, (void *)0x56413f2eULL, (void *)0x5f646162ULL, (void *)0x6f6c6c61ULL, (void *)0x74734063ULL, "XT", (void *)&off_404504, 0, 
  (void *)0x56413f2eULL, (void *)0x65637865ULL, (void *)0x6f697470ULL, (void *)0x7473406eULL, "XT", (void *)&off_404504, 0, 
  (void *)0x56413f2eULL, (void *)0x65707974ULL, (void *)0x666e695fULL, (void *)0x40406fULL},
};
volatile int unk_4063b8;
unsigned __int8 byte_4063bc;
unsigned __int8 byte_4063bd;
__declspec(align(16)) struct data_4063c0 data_4063c0;
#pragma pack(pop)


int __fastcall sub_4012b0(int a1)
{

  *(int *)(a1 + 4) = 0;
  *(int *)(a1 + 8) = 0;
  *(int *)(a1 + 12) = (int)"\t\tIt is\n\tcertain";
  *(int *)(a1 + 16) = (int)"\t\tIt is\n\tdecidedly\n\t\t\tso";
  *(int *)(a1 + 20) = (int)"Without a\n\t\tdoubt";
  *(int *)(a1 + 24) = (int)"\t\tYes\n\tdefinitely";
  *(int *)(a1 + 28) = (int)"\tYou may\n\trely on\n\t\t\tit";
  *(int *)(a1 + 32) = (int)"\tAs I see\n\t\tit, yes";
  *(int *)(a1 + 36) = (int)"Most likely";
  *(int *)(a1 + 40) = (int)"\tOutlook\n\t\tgood";
  *(int *)(a1 + 44) = (int)"\n\t\t\tYes";
  *(int *)(a1 + 48) = (int)"Signs point\n\t\tto yes";
  *(int *)(a1 + 52) = (int)"Reply hazy,\n\ttry again";
  *(int *)(a1 + 56) = (int)"Ask again\n\t\tlater";
  *(int *)(a1 + 60) = (int)"Better not\n\ttell you\n\t\tnow";
  *(int *)(a1 + 64) = (int)"\tCannot\t\n\tpredict\n\t\tnow";
  *(int *)(a1 + 68) = (int)"Concentrate\n\tand ask\n\t\tagain";
  *(int *)(a1 + 72) = (int)"Don't count\n\t\ton it";
  *(int *)(a1 + 76) = (int)"My reply is\n\t\t\tno";
  *(int *)(a1 + 80) = (int)"My sources\n\t\t\tsay\n\t\t\tno";
  *(int *)(a1 + 84) = (int)"Outlook not\n\tso good";
  *(int *)(a1 + 88) = (int)"\t\tVery\n\tdoubtful";
  *(int *)(a1 + 224) = 0;
  *(int *)(a1 + 240) = 0;
  *(int *)(a1 + 244) = 15;
  *(_BYTE *)(a1 + 224) = 0;
  *(int *)(a1 + 248) = 0;
  *(int *)(a1 + 264) = 0;
  *(int *)(a1 + 268) = 15;
  *(_BYTE *)(a1 + 248) = 0;
  *(int *)(a1 + 272) = 0;
  *(int *)(a1 + 288) = 0;
  *(int *)(a1 + 292) = 15;
  *(_BYTE *)(a1 + 272) = 0;
  *(int *)(a1 + 296) = 0;
  *(int *)(a1 + 312) = 0;
  *(int *)(a1 + 316) = 15;
  *(_BYTE *)(a1 + 296) = 0;
  *(int *)(a1 + 320) = 0;
  *(int *)(a1 + 336) = 0;
  *(int *)(a1 + 340) = 15;
  *(_BYTE *)(a1 + 320) = 0;
  return a1;
}


int __stdcall sub_401720(unsigned int a1)
{
  unsigned int v1;
  int v2;

  if (a1 < 4096) {
    if (a1 == 0) {
      // never ran
      return 0;
    }
    return sub_40296d();
  }
  if (a1 + 35 <= a1) {
    // never ran
    sub_4016e0();
  }
  v1 = sub_40296d();
  if (v1 == 0) {
    // never ran
    _invalid_parameter_noinfo_noreturn();
  }
  v2 = (int)((int)v1 + 35 & 0xffffffe0U);
  *(_DWORD *)(v2 - 4) = v1;
  return v2;
}


int __fastcall sub_4018f0(int a1, int a2, int a3, unsigned int a4)
{
  unsigned int v1;
  unsigned int v2;
  unsigned int v3;
  unsigned int v4;
  int v5;
  unsigned int v6;
  int v7;
  unsigned int v8;
  unsigned int v9;
  int v10;

  v1 = *(_DWORD *)(a1 + 20);
  if (v1 < a4) {
    if (a4 > 0x7fffffff) {
      // never ran
      sub_401700();
    }
    v2 = a4 | 0xf;
    if (v2 < 0x80000000U) {
      v3 = v1 >> 1;
      if (v1 <= 0x7fffffff - v3) {
        v4 = v3 + v1;
        v5 = (int)max(v2, v4);
      }
      else {
        // never ran
        v5 = 0x7fffffff;
      }
    }
    else {
      // never ran
      v5 = 0x7fffffff;
    }
    v6 = (unsigned int)v5 + 1;
    v7 = sub_401720(-(unsigned int)(v6 == 0) | v6);
    *(_DWORD *)(a1 + 16) = a4;
    *(int *)(a1 + 20) = v5;
    memcpy(v7, a3, a4);
    *(_BYTE *)(a4 + v7) = 0;
    if (v1 >= 16) {
      // never ran
      v8 = *(_DWORD *)a1;
      if (v1 + 1 >= 4096) {
        v9 = *(_DWORD *)(v8 - 4);
        if (v8 - v9 < 4 || v8 - v9 > 35) {
          _invalid_parameter_noinfo_noreturn();
        }
        v8 = v9;
      }
      sub_40299d(v8);
    }
    *(int *)a1 = v7;
    return a1;
  }
  if (v1 < 16) {
    v10 = a1;
  }
  else {
    // never ran
    v10 = *(int *)a1;
  }
  *(_DWORD *)(a1 + 16) = a4;
  memmove(v10, a3, a4);
  *(_BYTE *)(a4 + v10) = 0;
  return a1;
}

// 0x1e50 not written: its returns do not remove the same number of bytes from the stack


int __fastcall sub_402090(int a1, int a2, int a3, int a4, int a5, int a6, int a7)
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

  v1 = SDL_Init(32);
  if (v1 == 0) {
    v2 = IMG_Init(2);
    if (v2 != -1) {
      v3 = TTF_Init();
      if (v3 != -1) {
        if (*(_DWORD *)(a3 + 20) >= 16) {
          // never ran
          a3 = *(int *)a3;
        }
        v4 = SDL_CreateWindow(a3, a4, a5, a6, a7, 0);
        *(int *)(a1 + 4) = v4;
        if (v4 != 0) {
          v5 = SDL_CreateRenderer(v4,-1, 0);
          *(int *)(a1 + 8) = v5;
          if (v5 != 0) {
            SDL_SetRenderDrawColor(v5, 50, 50, 150, 255);
            *(_WORD *)a1 = 1;
            *(int *)(a1 + 356) = 0;
            sub_4018f0(a1 + 272, 0,&byte_40426c, 0);
            *(_BYTE *)(a1 + 345) = 0;
            sub_4018f0(a1 + 296, 0,&byte_40426c, 0);
            memcpy((char *)(a1 + 92),"gimme flag pls?", 16);
            *(int *)(a1 + 360) = 0xffffff;
            v6 = TTF_OpenFont("assets/OpenSans_regular.ttf", 12);
            *(int *)(a1 + 364) = v6;
            v7 = IMG_Load("assets/ball_paint.png");
            v8 = SDL_CreateTextureFromSurface(*(int *)(a1 + 8), v7);
            *(int *)(a1 + 108) = v8;
            SDL_FreeSurface(v7);
            v9 = TTF_OpenFont("assets/NotoSans_Regular.ttf", 12);
            *(int *)(a1 + 368) = v9;
            v10 = TTF_RenderText_Solid(v9,"Press arrow keys to shake the ball",*(int *)(a1 + 360));
            v11 = SDL_CreateTextureFromSurface(*(int *)(a1 + 8), v10);
            *(int *)(a1 + 112) = v11;
            SDL_FreeSurface(v10);
            v12 = a1 + 224;
            sub_4018f0(v12, 0,"Start typing your question (max. 75 characters): ", 49);
            sub_4018f0(a1 + 248, 0,&byte_40426c, 0);
            if (*(_DWORD *)(a1 + 244) >= 16) {
              v12 = *(int *)v12;
            }
            v13 = TTF_RenderText_Solid(*(int *)(a1 + 368), v12,*(int *)(a1 + 360));
            v14 = SDL_CreateTextureFromSurface(*(int *)(a1 + 8), v13);
            *(int *)(a1 + 116) = v14;
            SDL_FreeSurface(v13);
            *(_BYTE *)(a1 + 344) = 1;
            return (unsigned int)SDL_StartTextInput() & 0xffffff00U | (unsigned int)1;
          }
        }
        SDL_GetError(sub_4011f0);
        sub_401000();
        return (unsigned int)__6__basic_ostream_DU__char_traits_D_std___std__QAEAAV01_P6AAAV01_AAV01__Z_Z(sub_4011f0) & 0xffffff00U | (unsigned int)0;
      }
    }
  }
  SDL_GetError(sub_4011f0);
  sub_401000();
  v15 = __6__basic_ostream_DU__char_traits_D_std___std__QAEAAV01_P6AAAV01_AAV01__Z_Z(sub_4011f0);
  *(_BYTE *)a1 = 0;
  return (unsigned int)v15 & 0xffffff00U | (unsigned int)0;
}


__int64 __fastcall sub_4022a0(int a1)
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

  SDL_RenderClear(*(int *)(a1 + 8));
  SDL_RenderCopy(*(int *)(a1 + 8),*(int *)(a1 + 108), 0, a1 + 144);
  v1 = a1 + 160;
  *(int *)(a1 + 356) = 0;
  *(int *)v1 = 200;
  *(int *)(a1 + 164) = 0;
  *(int *)(a1 + 168) = 400;
  *(int *)(a1 + 172) = 40;
  SDL_RenderCopy(*(int *)(a1 + 8),*(int *)(a1 + 112), 0, v1);
  v2 = a1 + 176;
  *(int *)(a1 + 180) = 400;
  *(int *)v2 = 0;
  *(int *)(a1 + 184) = 420;
  *(int *)(a1 + 188) = 30;
  SDL_RenderCopy(*(int *)(a1 + 8),*(int *)(a1 + 116), 0, v2);
  if (*(_BYTE *)(a1 + 344) != 0) {
    v3 = a1 + 192;
    *(int *)(a1 + 200) = *(int *)(a1 + 348);
    *(int *)v3 = 0;
    *(int *)(a1 + 196) = 440;
    *(int *)(a1 + 204) = *(int *)(a1 + 352);
    SDL_RenderCopy(*(int *)(a1 + 8),*(int *)(a1 + 120), 0, v3);
  }
  if (*(_BYTE *)(a1 + 345) != 0 && (*(int *)(a1 + 264) != 0 || *(int *)(a1 + 288) != 0)) {
    // never ran
    if (*(_BYTE *)(a1 + 1) != 0) {
      v4 = a1 + 296;
    }
    else {
      v5 = _time64(0);
      srand(v5);
      v6 = rand();
      v7 = *(int *)(a1 + v6 % 20 * 4 + 12);
      v8 = v7;
      while (true) {
        if (*(_BYTE *)v8 == 0) {
          v4 = a1 + 296;
          sub_4018f0(v4, 0, v7, v8 - v7);
          break;
        }
        v8++;
      }
    }
    if (*(_DWORD *)(v4 + 20) >= 16) {
      v4 = *(int *)v4;
    }
    v9 = TTF_RenderText_Solid_Wrapped(*(int *)(a1 + 364), v4,*(int *)(a1 + 360), 0);
    v10 = SDL_CreateTextureFromSurface(*(int *)(a1 + 8), v9);
    *(int *)(a1 + 124) = v10;
    if (*(_BYTE *)(a1 + 1) == 0) {
      *(int *)(a1 + 208) = 360;
      *(int *)(a1 + 212) = 160;
      *(int *)(a1 + 216) = *(int *)(v9 + 8);
      v11 = *(int *)(v9 + 12);
    }
    else {
      *(int *)(a1 + 208) = 252;
      *(int *)(a1 + 212) = 180;
      *(int *)(a1 + 216) = *(int *)(v9 + 8) + 7;
      v11 = *(int *)(v9 + 12) + 7;
    }
    *(int *)(a1 + 220) = v11;
    SDL_FreeSurface(v9);
    sub_4018f0(a1 + 272, 0,&byte_40426c, 0);
    sub_4018f0(a1 + 248, 0,&byte_40426c, 0);
  }
  *(_BYTE *)(a1 + 1) = 0;
  *(_BYTE *)(a1 + 345) = 0;
  SDL_RenderCopy(*(int *)(a1 + 8),*(int *)(a1 + 124), 0, a1 + 208);
  return SDL_RenderPresent(*(int *)(a1 + 8));
}


static int part1_FUN_4024e0(unsigned int a1, int a2)
{
  int v1;

  if (a1 < 16) {
    v1 = a2;
  }
  else {
    // never ran
    v1 = *(int *)a2;
  }
  return v1;
}


int __fastcall sub_4024e0(int a1)
{
  unsigned __int8 v1;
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
  int v24;
  int v25;
  int v26;
  int var_40 [6];

  v1 = *(_BYTE *)(a1 + 356);
  *(int *)(a1 + 156) = 400;
  *(int *)(a1 + 152) = 450;
  if (v1 != 0) {
    // never ran
    v2 = a1 + 357;
    if (*(_BYTE *)v2 != 0) {
      v3 = a1 + 358;
      if (*(_BYTE *)v3 != 0) {
        v4 = a1 + 359;
        if (*(_BYTE *)v4 != 0) {
          v5 = a1 + 148;
          v6 = a1 + 272;
          v7 = a1 + 144;
          goto LABEL_4025ad;
        }
      }
    }
  }
  v7 = a1 + 144;
  v4 = a1 + 359;
  v3 = a1 + 358;
  v5 = a1 + 148;
  *(int *)v7 = 150;
  v6 = a1 + 272;
  *(int *)v5 = 0;
  v2 = a1 + 357;
  if (v1 == 0) {
    goto LABEL_4025c1;
  }
  v5 = a1 + 148;
LABEL_4025ad:
  *(int *)v5 -= 20;
  var_40[5] = 1;
  var_40[4] = (int)&byte_4044c4;
  sub_401780(v6, 0,&byte_4044c4, 1);
LABEL_4025c1:
  if (*(_BYTE *)v2 != 0) {
    // never ran
    *(int *)v5 += 20;
    var_40[5] = 1;
    var_40[4] = (int)&byte_4044c8;
    sub_401780(v6, 0,&byte_4044c8, 1);
  }
  if (*(_BYTE *)v3 != 0) {
    // never ran
    var_40[5] = 1;
    var_40[4] = (int)&byte_4044cc;
    *(int *)v7 -= 20;
    sub_401780(v6, 0, var_40[4], var_40[5]);
  }
  if (*(_BYTE *)v4 != 0) {
    // never ran
    var_40[5] = 1;
    var_40[4] = (int)&byte_4044d0;
    *(int *)v7 += 20;
    v4 = sub_401780(v6, 0, var_40[4], var_40[5]);
  }
  if (*(_BYTE *)(a1 + 344) != 0) {
    v8 = *(int *)(a1 + 120);
    if (v8 != 0) {
      // never ran
      var_40[5] = v8;
      SDL_DestroyTexture(v8);
      *(int *)(a1 + 120) = 0;
      *(int *)(a1 + 348) = 0;
      *(int *)(a1 + 352) = 0;
    }
    var_40[5] = 18;
    var_40[4] = (int)"assets/NotoSans_Regular.ttf";
    v9 = TTF_OpenFont("assets/NotoSans_Regular.ttf", 18);
    v10 = a1 + 248;
    if (*(_DWORD *)(a1 + 268) >= 16) {
      // never ran
      v10 = *(int *)v10;
    }
    var_40[5] = 0x776fe6;
    var_40[4] = v10;
    var_40[3] = v9;
    v4 = TTF_RenderText_Solid(v9, v10, 0x776fe6);
    if (v4 != 0) {
      // never ran
      var_40[5] = v4;
      v11 = *(int *)(a1 + 8);
      var_40[4] = v11;
      v12 = SDL_CreateTextureFromSurface(v11, v4);
      *(int *)(a1 + 120) = v12;
      if (v12 != 0) {
        *(int *)(a1 + 348) = *(int *)(v4 + 8);
        *(int *)(a1 + 352) = *(int *)(v4 + 12);
      }
      var_40[5] = v4;
      v4 = SDL_FreeSurface(v4);
    }
  }
  if (*(_BYTE *)(a1 + 345) == 0) {
    return v4;
  }
  v13 = *(_DWORD *)(v6 + 20);
  v14 = part1_FUN_4024e0(v13, v6);
  if (*(_BYTE *)v14 != 'L') {
    return v13;
  }
  v15 = part1_FUN_4024e0(v13, v6);
  if (*(_BYTE *)(v15 + 1) != 'L') {
    return v13;
  }
  v16 = part1_FUN_4024e0(v13, v6);
  if (*(_BYTE *)(v16 + 2) != 'U') {
    return v13;
  }
  v17 = part1_FUN_4024e0(v13, v6);
  if (*(_BYTE *)(v17 + 3) != 'R') {
    return v13;
  }
  v18 = part1_FUN_4024e0(v13, v6);
  if (*(_BYTE *)(v18 + 4) != 'U') {
    return v13;
  }
  v19 = part1_FUN_4024e0(v13, v6);
  if (*(_BYTE *)(v19 + 5) != 'L') {
    return v13;
  }
  v20 = part1_FUN_4024e0(v13, v6);
  if (*(_BYTE *)(v20 + 6) != 'D') {
    return v13;
  }
  v21 = part1_FUN_4024e0(v13, v6);
  if (*(_BYTE *)(v21 + 7) != 'U') {
    return v13;
  }
  v22 = part1_FUN_4024e0(v13, v6);
  if (*(_BYTE *)(v22 + 8) != 'L') {
    return v13;
  }
  v23 = a1 + 248;
  if (*(_DWORD *)(a1 + 268) >= 16) {
    // never ran
    v23 = *(int *)v23;
  }
  var_40[5] = 15;
  v24 = a1 + 92;
  var_40[4] = v24;
  var_40[3] = v23;
  v25 = strncmp(v23, v24, 15);
  if (v25 != 0) {
    return v25;
  }
  sub_401220(var_40, 0, v6);
  v26 = sub_401a10(var_40[0], var_40[1], var_40[2], var_40[3], var_40[4], var_40[5]);
  return v26;
}

// 0x27a0 not written: it calls a function that is not written: a call to an import whose parameters are not known: SDL_Quit

// 0x28d1 is the import SDL_FreeSurface

// 0x28d7 is the import SDL_CreateWindow

// 0x28e3 is the import SDL_StartTextInput

// 0x28e9 is the import SDL_PollEvent

// 0x28ef is the import SDL_CreateRenderer

// 0x28f5 is the import SDL_CreateTextureFromSurface

// 0x28fb is the import SDL_SetRenderDrawColor

// 0x2901 is the import SDL_RenderClear

// 0x2907 is the import SDL_RenderCopy

// 0x290d is the import SDL_RenderPresent

// 0x291f is the import SDL_Init

// 0x292b is the import SDL_GetTicks

// 0x2937 is the import IMG_Init

// 0x293d is the import IMG_Load

// 0x2943 is the import TTF_Init

// 0x2949 is the import TTF_OpenFont

// 0x294f is the import TTF_RenderText_Solid

// 0x296d not written: it does not leave the stack as it found it


void __cdecl sub_4029ab(void)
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

  if (in_RCX == dword_406004) {
    return;
  }
  v1 = IsProcessorFeaturePresent(23);
  if (v1 != 0) {
    // never ran
    __fastfail(2);
  }
  dword_406198 = v1;
  dword_406194 = v2;
  dword_406190 = v3;
  dword_40618c = unaff_RBX;
  dword_406188 = unaff_RSI;
  dword_406184 = unaff_RDI;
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
  dword_4061a8 = in_stack_fffffcd8;
  dword_40619c = unaff_RBP;
  dword_4061a0 = in_stack_0;
  dword_4061ac = 0 + 4;
  dword_4060e8 = 65537;
  dword_4060a4 = in_stack_0;
  dword_406098 = -0x3ffffbf7;
  dword_40609c = 1;
  dword_4060a8 = 1;
  dword_4060ac = 2;
  sub_402c61(&off_404518);
  return;
}

// 0x2c1d not written: a function that opens the stack and does not come back after its call


int __cdecl sub_402dc7(void)
{
  int v1;
  int v2;
  int v3;

  v1 = sub_403598();
  if (v1 == 0) {
    return (unsigned int)v1 & 0xffffff00U | (unsigned int)0;
  }
  v2 = *(int *)(__readfsdword(24) + 4);
  while (true) {
    v3 = _InterlockedCompareExchange((int *)&unk_4063b8, v2, 0);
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


unsigned __int8 __cdecl sub_402df9(int a1)
{
  unsigned __int8 v1;
  unsigned __int8 v2;

  if (a1 == 0) {
    // never ran
    byte_4063bc = 1;
  }
  sub_4033c4();
  v1 = sub_403085();
  if (v1 == 0) {
    // never ran
    return 0;
  }
  v2 = sub_403085();
  if (v2 != 0) {
    return 1;
  }
  sub_403085();
  return 0;
}


unsigned __int8 __cdecl sub_402e32(int a1)
{
  int v1;
  int v2;
  int v3;

  if (byte_4063bd != 0) {
    // never ran
    return 1;
  }
  if (a1 != 0 && a1 != 1) {
    // never ran
    sub_4030ed();
  }
  v1 = sub_403598();
  if (v1 != 0 && a1 == 0) {
    v2 = _initialize_onexit_table(&dword_4063c0);
    if (v2 == 0) {
      // never ran
      v3 = _initialize_onexit_table(&dword_4063cc);
      if (v3 == 0) {
        byte_4063bd = 1;
        return 1;
      }
    }
    return 0;
  }
  dword_4063c0[0] = -1;
  dword_4063c4 = -1;
  dword_4063c8 = -1;
  dword_4063cc[0] = -1;
  dword_4063d0 = -1;
  dword_4063d4 = -1;
  byte_4063bd = 1;
  return 1;
}


int __cdecl sub_402f4d(unsigned __int8 a1)
{
  int v1;
  int v2;

  v1 = sub_403598();
  if (v1 == 0 || a1 != 0) {
    return v1;
  }
  v2 = _InterlockedExchange((int *)&unk_4063b8, 0);
  return v2;
}


int __cdecl sub_402f92(unsigned int a1)
{
  int v1;

  if (dword_4063c0[0] != -1) {
    // never ran
    v1 = _register_onexit_function(&dword_4063c0);
  }
  else {
    v1 = _crt_atexit(a1);
  }
  return (unsigned int)(v1 != 0) - 1 & a1;
}


int __cdecl sub_402fbf(int a1)
{

  return (unsigned int)(sub_402f92(a1) != 0) - 1;
}


void __cdecl sub_403021(void)
{
  unsigned int v1;

  v1 = (*(_DWORD *)&dword_406004);
  if (v1 == -0x44bf19b2 || (v1 & 0xffff0000U) == 0) {
    // never ran
    v1 = sub_402fd4();
    if (v1 != -0x44bf19b2) {
      if ((v1 & 0xffff0000U) == 0) {
        v1 |= (v1 | 0x4711) << 16;
      }
    }
    else {
      v1 = 0xbb40e64fU;
    }
    (*(_DWORD *)&dword_406004) = v1;
  }
  dword_406000 = ~v1;
  return;
}


int __cdecl sub_40306c(void)
{

  return 0;
}


int __cdecl sub_40306f(void)
{

  return 1;
}


int __cdecl sub_403073(void)
{

  return 16384;
}


int __cdecl sub_403079(void)
{

  return InitializeSListHead(&byte_4063d8);
}


unsigned __int8 __cdecl sub_403085(void)
{

  return 1;
}


int __cdecl sub_403088(void)
{
  int v1;

  v1 = _controlfp_s(0, 65536, 0x30000);
  if (v1 != 0) {
    // never ran
    sub_4030ed();
  }
  return 0;
}


void __cdecl sub_4030a9(void)
{

  return;
}


int __cdecl sub_4030ac(void)
{

  return (int)&byte_4063e0;
}


int __cdecl sub_4030b2(void)
{

  return (int)&byte_4063e8;
}


int __cdecl sub_4030b8(void)
{
  int v1;
  int v2;

  v1 = sub_4030ac();
  *(__int64 *)v1 |= 36;
  v2 = sub_4030b2();
  *(__int64 *)v2 |= 2;
  return v2;
}


int __cdecl sub_4030d5(void)
{

  return dword_40600c == 0;
}


int __cdecl sub_4030e1(void)
{

  return (int)&byte_406400;
}


int __cdecl sub_4030e7(void)
{

  return (int)&byte_4063fc;
}


int __cdecl sub_403208(void)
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


int __cdecl sub_403239(void)
{

  return sub_40306c();
}


int __cdecl sub_403280(void)
{

  return SetUnhandledExceptionFilter(sub_40328c);
}


void __cdecl sub_4032ea(void)
{

  return;
}


void __cdecl sub_403350(_QWORD a1, int a2)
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
  *(int *)(v1 + 96) = dword_406004 ^ (int)auStack_res8;
  *(int *)(v1 + 92) = in_stack_0;
  UNRECOVERED(in_stack_0);
}


int __cdecl sub_4033c4(void)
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

  dword_4063f4 = 0;
  dword_406010 |= 1;
  v1 = IsProcessorFeaturePresent(10);
  if (v1 == 0) {
    return 0;
  }
  frame.f_14 = 0;
  frame.f_18 = cpuid_eax(0, 0);
  v2 = cpuid_edx(0, 0) ^ 0x49656e69;
  frame.f_20 = v2;
  v3 = cpuid_ecx(0, 0) ^ 0x6c65746e;
  frame.f_1c = v3;
  v4 = cpuid_eax(1, 0);
  frame.f_0 = v4;
  frame.f_4 = cpuid_ebx(1, 0);
  frame.f_8 = cpuid_ecx(1, 0);
  frame.f_c = cpuid_edx(1, 0);
  if ((v2 | v3 | cpuid_ebx(0, 0) ^ 0x756e6547) == 0) {
    // never ran
    v5 = (int)v4 & 0xfff3ff0;
    if (v5 == 67264 || (v5 == 0x20660 || (v5 == 0x20670 || (v5 == 0x30650 || (v5 == 0x30660 || v5 == 0x30670))))) {
      v6 = dword_4063f8 | 1;
      dword_4063f8 = v6;
      goto LABEL_40349a;
    }
  }
  v6 = dword_4063f8;
LABEL_40349a:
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
      dword_4063f8 = v6 | 2;
    }
  }
  v9 = (unsigned int)dword_406010 | 2;
  dword_4063f4 = 1;
  dword_406010 = v9;
  if ((v7 & 0x100000) != 0) {
    dword_4063f4 = 2;
    dword_406010 = v9 | 4;
    if ((v7 & 0x8000000) != 0 && (v7 & 0x10000000) != 0) {
      *(__int64 *)((int)&frame + 0x10) = _xgetbv(0);
      v10 = (unsigned int)frame.f_10;
      if ((v10 & 6) == 6) {
        v11 = (unsigned int)dword_406010 | 8;
        dword_4063f4 = 3;
        dword_406010 = v11;
        if ((v8 & 0x20) != 0) {
          dword_4063f4 = 5;
          dword_406010 = v11 | 0x20;
          if ((v8 & 0xd0030000U) == -0x2ffd0000 && (v10 & 0xe0) == 224) {
            // never ran
            dword_406010 |= 64;
            dword_4063f4 = 6;
          }
        }
      }
    }
  }
  return 0;
}


int __cdecl sub_403598(void)
{

  return dword_406014 != 0;
}

// 0x35c2 is the import memcpy

// 0x35c8 is the import memmove

// 0x35ce is the import memset

// 0x35ec is the import malloc

// 0x35f8 is the import _set_app_type

// 0x3604 is the import _configure_narrow_argv

// 0x360a is the import _initialize_narrow_environment

// 0x3610 is the import _get_narrow_winmain_command_line

// 0x3616 is the import _initterm

// 0x361c is the import _initterm_e

// 0x362e is the import _set_fmode

// 0x3646 is the import _configthreadlocale

// 0x364c is the import _set_new_mode

// 0x3652 is the import __p__commode

// 0x366a is the import _crt_atexit

// 0x3670 is the import _controlfp_s


__int64 __stdcall sub_403680(int a1, int a2, int a3, int a4)
{

  return sub_403690();
}

// 0x3690 not written: a call through an address, with a stack whose size is computed

// 0x37e9 is the import SDL_free

// 0x37ef is the import SDL_wcslen

// 0x37f5 is the import SDL_strlen

// 0x37fb is the import SDL_iconv_string

// 0x3801 is the import SDL_SetMainReady


int __fastcall sub_401220(int a1, int a2, int a3)
{
  unsigned int v1;
  unsigned int v2;
  int v3;
  int v4;
  __int64 v5;

  *(int *)a1 = 0;
  *(int *)(a1 + 16) = 0;
  *(int *)(a1 + 20) = 0;
  v1 = *(_DWORD *)(a3 + 16);
  if (*(_DWORD *)(a3 + 20) >= 16) {
    // never ran
    a3 = *(int *)a3;
  }
  if (v1 > 15) {
    // never ran
    v2 = v1 | 0xf;
    v3 = (int)min(v2, 0x7fffffff);
    v4 = sub_401720(v3 + 1);
    *(int *)a1 = v4;
    memcpy(v4, a3, v1 + 1);
    *(_DWORD *)(a1 + 16) = v1;
    *(int *)(a1 + 20) = v3;
    return a1;
  }
  v5 = *(__int64 *)(a3 + 8);
  *(__int64 *)a1 = *(__int64 *)a3;
  *(__int64 *)(a1 + 8) = v5;
  *(_DWORD *)(a1 + 16) = v1;
  *(int *)(a1 + 20) = 15;
  return a1;
}


int __fastcall sub_401490(int a1)
{

  *(__int64 *)(a1 + 4) = 0;
  *(int *)(a1 + 4) = (int)"bad array new length";
  *(int *)a1 = (int)&off_40423c;
  return a1;
}


void __cdecl sub_4016e0(void)
{
  _BYTE var_10 [12];

  sub_401490(var_10);
  _CxxThrowException(var_10,&byte_404c18);
}


void __cdecl sub_401700(void)
{

  __Xlength_error_std__YAXPBD_Z("string too long");
}


void __cdecl sub_401710(void)
{

  __Xout_of_range_std__YAXPBD_Z("invalid string position");
}


int __fastcall sub_401780(int a1, int a2, int a3, unsigned int a4)
{
  unsigned int v1;
  unsigned int v2;
  unsigned int v3;
  unsigned int v4;
  unsigned int v5;
  int v6;
  unsigned int v7;
  int v8;
  int v9;
  int v10;
  unsigned int v11;
  unsigned int v12;
  int v13;

  v1 = *(_DWORD *)(a1 + 20);
  v2 = *(_DWORD *)(a1 + 16);
  if (v1 - v2 < a4) {
    // never ran
    if (0x7fffffff - v2 < a4) {
      sub_401700();
    }
    v3 = v2 + a4 | 0xf;
    if (v3 < 0x80000000U) {
      v4 = v1 >> 1;
      if (v1 <= 0x7fffffff - v4) {
        v5 = v4 + v1;
        v6 = (int)max(v3, v5);
      }
      else {
        v6 = 0x7fffffff;
      }
    }
    else {
      v6 = 0x7fffffff;
    }
    v7 = (unsigned int)v6 + 1;
    v8 = sub_401720(-(unsigned int)(v7 == 0) | v7);
    *(int *)(a1 + 16) = v2 + a4;
    *(int *)(a1 + 20) = v6;
    v9 = v8 + (int)v2;
    v10 = v9 + (int)a4;
    if (v1 < 16) {
      memcpy(v8, a1, v2);
      memcpy(v9, a3, a4);
      *(_BYTE *)v10 = 0;
      *(int *)a1 = v8;
      return a1;
    }
    v11 = *(_DWORD *)a1;
    memcpy(v8, v11, v2);
    memcpy(v9, a3, a4);
    *(_BYTE *)v10 = 0;
    if (v1 + 1 >= 4096) {
      v12 = *(_DWORD *)(v11 - 4);
      if (v11 - v12 < 4 || v11 - v12 > 35) {
        _invalid_parameter_noinfo_noreturn();
      }
      v11 = v12;
    }
    sub_40299d(v11);
    *(int *)a1 = v8;
    return a1;
  }
  *(int *)(a1 + 16) = a4 + v2;
  if (v1 < 16) {
    // never ran
    v13 = a1;
  }
  else {
    // never ran
    v13 = *(int *)a1;
  }
  memmove(v13 + v2, a3, a4);
  *(_BYTE *)(v13 + a4 + v2) = 0;
  return a1;
}


int __cdecl sub_40299d(int a1)
{

  return sub_402c5c(a1);
}


int __fastcall sub_402c27(int a1)
{

  *(int *)(a1 + 8) = 0;
  *(int *)(a1 + 4) = (int)"bad allocation";
  *(int *)a1 = (int)&off_404230;
  return a1;
}


int __cdecl sub_402c5c(int a1)
{

  return ((uint64_t (*)())free)(a1);
}


int __cdecl sub_402c61(int a1)
{
  int v1;

  SetUnhandledExceptionFilter(0);
  UnhandledExceptionFilter(a1);
  v1 = GetCurrentProcess();
  return TerminateProcess(v1,-0x3ffffbf7);
}


int __cdecl sub_402d83(int a1, unsigned int a2)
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


unsigned __int8 __cdecl sub_402f6a(int a1, unsigned __int8 a2)
{

  if (byte_4063bc != 0 && a2 != 0) {
    // never ran
    return 1;
  }
  sub_403085();
  sub_403085();
  return 1;
}


int __cdecl sub_402fd4(void)
{
  unsigned int v1;
  unsigned int v2;
  int var_18 [2];
  int var_10_1 [3];

  var_10_1[0] = 0;
  var_10_1[1] = 0;
  GetSystemTimeAsFileTime(var_10_1);
  var_10_1[2] = var_10_1[1] ^ var_10_1[0];
  v1 = GetCurrentThreadId();
  var_10_1[2] ^= v1;
  v2 = GetCurrentProcessId();
  var_10_1[2] ^= v2;
  QueryPerformanceCounter(var_18);
  return var_18[1] ^ var_18[0] ^ var_10_1[2] ^ (int)var_10_1 + 8;
}


int __cdecl sub_40323e(void)
{
  int v1;
  int v2;

  v1 = GetModuleHandleW(0);
  if (v1 == 0 || *(_WORD *)v1 != 23117) {
    // never ran
    return (unsigned int)v1 & 0xffffff00U | (unsigned int)0;
  }
  v2 = *(int *)(v1 + 60) + v1;
  if (*(int *)v2 != 17744) {
    // never ran
    return (unsigned int)v1 & 0xffffff00U | (unsigned int)0;
  }
  if (*(_WORD *)(v2 + 24) != 267 || *(_DWORD *)(v2 + 116) < 15) {
    // never ran
    return 256;
  }
  return 0x10b & 0xffffff00U | (unsigned int)(unsigned __int8)(*(int *)(v2 + 232) != 0);
}


void __cdecl sub_4032e2(void)
{

  dword_4063f0 = 0;
  return;
}

// machine code of Magic8Ball.exe: 50 written of 96
//   not written: sub_1e50: its returns do not remove the same number of bytes from the stack
//   not written: sub_27a0: it calls a function that is not written: a call to an import whose parameters are not known: SDL_Quit
//   not written: sub_28d1 (SDL_FreeSurface): only jumps to the import SDL_FreeSurface
//   not written: sub_28d7 (SDL_CreateWindow): only jumps to the import SDL_CreateWindow
//   not written: sub_28e3 (SDL_StartTextInput): only jumps to the import SDL_StartTextInput
//   not written: sub_28e9 (SDL_PollEvent): only jumps to the import SDL_PollEvent
//   not written: sub_28ef (SDL_CreateRenderer): only jumps to the import SDL_CreateRenderer
//   not written: sub_28f5 (SDL_CreateTextureFromSurface): only jumps to the import SDL_CreateTextureFromSurface
//   not written: sub_28fb (SDL_SetRenderDrawColor): only jumps to the import SDL_SetRenderDrawColor
//   not written: sub_2901 (SDL_RenderClear): only jumps to the import SDL_RenderClear
//   not written: sub_2907 (SDL_RenderCopy): only jumps to the import SDL_RenderCopy
//   not written: sub_290d (SDL_RenderPresent): only jumps to the import SDL_RenderPresent
//   not written: sub_291f (SDL_Init): only jumps to the import SDL_Init
//   not written: sub_292b (SDL_GetTicks): only jumps to the import SDL_GetTicks
//   not written: sub_2937 (IMG_Init): only jumps to the import IMG_Init
//   not written: sub_293d (IMG_Load): only jumps to the import IMG_Load
//   not written: sub_2943 (TTF_Init): only jumps to the import TTF_Init
//   not written: sub_2949 (TTF_OpenFont): only jumps to the import TTF_OpenFont
//   not written: sub_294f (TTF_RenderText_Solid): only jumps to the import TTF_RenderText_Solid
//   not written: sub_296d: it does not leave the stack as it found it
//   not written: sub_2c1d: a function that opens the stack and does not come back after its call
//   not written: sub_35c2 (memcpy): only jumps to the import memcpy
//   not written: sub_35c8 (memmove): only jumps to the import memmove
//   not written: sub_35ce (memset): only jumps to the import memset
//   not written: sub_35ec (malloc): only jumps to the import malloc
//   not written: sub_35f8 (_set_app_type): only jumps to the import _set_app_type
//   not written: sub_3604 (_configure_narrow_argv): only jumps to the import _configure_narrow_argv
//   not written: sub_360a (_initialize_narrow_environment): only jumps to the import _initialize_narrow_environment
//   not written: sub_3610 (_get_narrow_winmain_command_line): only jumps to the import _get_narrow_winmain_command_line
//   not written: sub_3616 (_initterm): only jumps to the import _initterm
//   not written: sub_361c (_initterm_e): only jumps to the import _initterm_e
//   not written: sub_362e (_set_fmode): only jumps to the import _set_fmode
//   not written: sub_3646 (_configthreadlocale): only jumps to the import _configthreadlocale
//   not written: sub_364c (_set_new_mode): only jumps to the import _set_new_mode
//   not written: sub_3652 (__p__commode): only jumps to the import __p__commode
//   not written: sub_366a (_crt_atexit): only jumps to the import _crt_atexit
//   not written: sub_3670 (_controlfp_s): only jumps to the import _controlfp_s
//   not written: sub_3690: a call through an address, with a stack whose size is computed
//   not written: sub_37e9 (SDL_free): only jumps to the import SDL_free
//   not written: sub_37ef (SDL_wcslen): only jumps to the import SDL_wcslen
//   not written: sub_37f5 (SDL_strlen): only jumps to the import SDL_strlen
//   not written: sub_37fb (SDL_iconv_string): only jumps to the import SDL_iconv_string
//   not written: sub_3801 (SDL_SetMainReady): only jumps to the import SDL_SetMainReady
//   not written: code at +0x29dc to +0x2a3c: it ran, and no function that is listed here reaches it
//   not written: code at +0x2a47 to +0x2a7f: it ran, and no function that is listed here reaches it
//   not written: code at +0x2a87 to +0x2aa1: it ran, and no function that is listed here reaches it
// code in memory of no module (allocated, unpacked or generated while it ran): 0 written of 1
//   not written: region 0x7dab0000, 22 blocks ran: not part of this answer (ProtoPseudo <recording> --module memory:0x7dab0000)
// other modules where code ran: 0 written of 43
//   not written: MSVCP140.dll, 721 blocks ran: another module: not read (ProtoPseudo <recording> --module MSVCP140.dll)
//   not written: SDL2.dll, 3250 blocks ran: another module: not read (ProtoPseudo <recording> --module SDL2.dll)
//   not written: SDL2_image.dll, 343 blocks ran: another module: not read (ProtoPseudo <recording> --module SDL2_image.dll)
//   not written: SDL2_ttf.dll, 5298 blocks ran: another module: not read (ProtoPseudo <recording> --module SDL2_ttf.dll)
//   not written: VCRUNTIME140.dll, 78 blocks ran: another module: not read (ProtoPseudo <recording> --module VCRUNTIME140.dll)
//   not written: libpng16-16.dll, 717 blocks ran: another module: not read (ProtoPseudo <recording> --module libpng16-16.dll)
//   not written: zlib1.dll, 632 blocks ran: another module: not read (ProtoPseudo <recording> --module zlib1.dll)
//   not written: 36 modules of Windows: they are not the program: not read
