#define GetCurrentProcess GetCurrentProcess_of_headers
#define GetCurrentProcessId GetCurrentProcessId_of_headers
#define GetCurrentThreadId GetCurrentThreadId_of_headers
#define GetModuleHandleW GetModuleHandleW_of_headers
#define GetStartupInfoW GetStartupInfoW_of_headers
#define GetSystemTimeAsFileTime GetSystemTimeAsFileTime_of_headers
#define IMG_Init IMG_Init_of_headers
#define IMG_Load IMG_Load_of_headers
#define InitializeSListHead InitializeSListHead_of_headers
#define IsProcessorFeaturePresent IsProcessorFeaturePresent_of_headers
#define QueryPerformanceCounter QueryPerformanceCounter_of_headers
#define SDL_CreateRenderer SDL_CreateRenderer_of_headers
#define SDL_CreateTextureFromSurface SDL_CreateTextureFromSurface_of_headers
#define SDL_CreateWindow SDL_CreateWindow_of_headers
#define SDL_DestroyTexture SDL_DestroyTexture_of_headers
#define SDL_FreeSurface SDL_FreeSurface_of_headers
#define SDL_GetError SDL_GetError_of_headers
#define SDL_GetTicks SDL_GetTicks_of_headers
#define SDL_Init SDL_Init_of_headers
#define SDL_PollEvent SDL_PollEvent_of_headers
#define SDL_RenderClear SDL_RenderClear_of_headers
#define SDL_RenderCopy SDL_RenderCopy_of_headers
#define SDL_RenderPresent SDL_RenderPresent_of_headers
#define SDL_SetMainReady SDL_SetMainReady_of_headers
#define SDL_SetRenderDrawColor SDL_SetRenderDrawColor_of_headers
#define SDL_StartTextInput SDL_StartTextInput_of_headers
#define SDL_free SDL_free_of_headers
#define SDL_iconv_string SDL_iconv_string_of_headers
#define SDL_strlen SDL_strlen_of_headers
#define SDL_wcslen SDL_wcslen_of_headers
#define SetUnhandledExceptionFilter SetUnhandledExceptionFilter_of_headers
#define TTF_Init TTF_Init_of_headers
#define TTF_OpenFont TTF_OpenFont_of_headers
#define TTF_RenderText_Solid TTF_RenderText_Solid_of_headers
#define TTF_RenderText_Solid_Wrapped TTF_RenderText_Solid_Wrapped_of_headers
#define TerminateProcess TerminateProcess_of_headers
#define UnhandledExceptionFilter UnhandledExceptionFilter_of_headers
#define _CxxThrowException _CxxThrowException_of_headers
#define __6__basic_ostream_DU__char_traits_D_std___std__QAEAAV01_P6AAAV01_AAV01__Z_Z __6__basic_ostream_DU__char_traits_D_std___std__QAEAAV01_P6AAAV01_AAV01__Z_Z_of_headers
#define __Xlength_error_std__YAXPBD_Z __Xlength_error_std__YAXPBD_Z_of_headers
#define __Xout_of_range_std__YAXPBD_Z __Xout_of_range_std__YAXPBD_Z_of_headers
#define __p__commode __p__commode_of_headers
#define _configthreadlocale _configthreadlocale_of_headers
#define _configure_narrow_argv _configure_narrow_argv_of_headers
#define _controlfp_s _controlfp_s_of_headers
#define _crt_atexit _crt_atexit_of_headers
#define _get_narrow_winmain_command_line _get_narrow_winmain_command_line_of_headers
#define _initialize_narrow_environment _initialize_narrow_environment_of_headers
#define _initialize_onexit_table _initialize_onexit_table_of_headers
#define _initterm _initterm_of_headers
#define _initterm_e _initterm_e_of_headers
#define _invalid_parameter_noinfo_noreturn _invalid_parameter_noinfo_noreturn_of_headers
#define _register_onexit_function _register_onexit_function_of_headers
#define _set_app_type _set_app_type_of_headers
#define _set_fmode _set_fmode_of_headers
#define _set_new_mode _set_new_mode_of_headers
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

#undef GetCurrentProcess
#undef GetCurrentProcessId
#undef GetCurrentThreadId
#undef GetModuleHandleW
#undef GetStartupInfoW
#undef GetSystemTimeAsFileTime
#undef IMG_Init
#undef IMG_Load
#undef InitializeSListHead
#undef IsProcessorFeaturePresent
#undef QueryPerformanceCounter
#undef SDL_CreateRenderer
#undef SDL_CreateTextureFromSurface
#undef SDL_CreateWindow
#undef SDL_DestroyTexture
#undef SDL_FreeSurface
#undef SDL_GetError
#undef SDL_GetTicks
#undef SDL_Init
#undef SDL_PollEvent
#undef SDL_RenderClear
#undef SDL_RenderCopy
#undef SDL_RenderPresent
#undef SDL_SetMainReady
#undef SDL_SetRenderDrawColor
#undef SDL_StartTextInput
#undef SDL_free
#undef SDL_iconv_string
#undef SDL_strlen
#undef SDL_wcslen
#undef SetUnhandledExceptionFilter
#undef TTF_Init
#undef TTF_OpenFont
#undef TTF_RenderText_Solid
#undef TTF_RenderText_Solid_Wrapped
#undef TerminateProcess
#undef UnhandledExceptionFilter
#undef _CxxThrowException
#undef __6__basic_ostream_DU__char_traits_D_std___std__QAEAAV01_P6AAAV01_AAV01__Z_Z
#undef __Xlength_error_std__YAXPBD_Z
#undef __Xout_of_range_std__YAXPBD_Z
#undef __p__commode
#undef _configthreadlocale
#undef _configure_narrow_argv
#undef _controlfp_s
#undef _crt_atexit
#undef _get_narrow_winmain_command_line
#undef _initialize_narrow_environment
#undef _initialize_onexit_table
#undef _initterm
#undef _initterm_e
#undef _invalid_parameter_noinfo_noreturn
#undef _register_onexit_function
#undef _set_app_type
#undef _set_fmode
#undef _set_new_mode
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
  void *more_4041e0[1];
  unsigned __int8 more_4041e4[8];
  void *more_4041ec[2];
  unsigned __int8 more_4041f4[24];
  void *more_40420c[3];
  unsigned __int8 more_404218[20];
  void *more_40422c[1];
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
  unsigned __int8 more_404520[124];
  void *more_40459c[2];
  unsigned __int8 more_4045a4[4];
  void *more_4045a8[1];
  unsigned __int8 more_4045ac[84];
  void *more_404600[1];
  unsigned __int8 more_404604[20];
  void *more_404618[1];
  unsigned __int8 more_40461c[100];
  unsigned __int8 byte_404680[12];
  void *more_40468c[2];
  unsigned __int8 byte_404694[12];
  void *more_4046a0[2];
  unsigned __int8 more_4046a8[4];
  void *off_4046ac[1];
  unsigned __int8 more_4046b0[20];
  void *more_4046c4[1];
  unsigned __int8 byte_4046c8[12]; // its end is not proven
  void *more_4046d4[2];
  unsigned __int8 more_4046dc[12];
  void *more_4046e8[3];
  unsigned __int8 more_4046f4[4];
  void *more_4046f8[1];
  unsigned __int8 more_4046fc[20];
  void *more_404710[1];
  unsigned __int8 more_404714[12];
  void *more_404720[2];
  unsigned __int8 more_404728[12];
  void *more_404734[4];
  unsigned __int8 more_404744[4];
  void *more_404748[1];
  unsigned __int8 more_40474c[20];
  void *more_404760[1];
  unsigned __int8 more_404764[12];
  void *more_404770[2];
  unsigned __int8 more_404778[12];
  void *more_404784[2];
  unsigned __int8 more_40478c[4];
  void *off_404790[1];
  unsigned __int8 more_404794[20];
  void *more_4047a8[1];
  unsigned __int8 byte_4047ac[24];
  unsigned __int8 byte_4047c4[820];
  unsigned __int8 byte_404af8[4];
  void *more_404afc[1];
  unsigned __int8 more_404b00[4];
  void *more_404b04[1];
  unsigned __int8 more_404b08[8];
  void *more_404b10[1];
  unsigned __int8 more_404b14[24];
  unsigned __int8 byte_404b2c[12];
  void *more_404b38[1];
  unsigned __int8 byte_404b3c[16];
  void *more_404b4c[1];
  unsigned __int8 more_404b50[8];
  void *more_404b58[1];
  unsigned __int8 more_404b5c[4];
  void *more_404b60[1];
  unsigned __int8 more_404b64[16];
  unsigned __int8 byte_404b74[4]; // its end is not proven
  void *more_404b78[1];
  unsigned __int8 more_404b7c[20];
  void *more_404b90[1];
  unsigned __int8 more_404b94[4];
  void *more_404b98[1];
  unsigned __int8 more_404b9c[36];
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
  void *more_404c1c[1];
  unsigned __int8 more_404c20[4];
  void *more_404c24[1];
  unsigned __int8 more_404c28[4];
  void *more_404c2c[3];
  unsigned __int8 more_404c38[4];
  void *more_404c3c[1];
  unsigned __int8 more_404c40[16];
  void *more_404c50[1];
  unsigned __int8 more_404c54[4];
  void *more_404c58[1];
  unsigned __int8 more_404c5c[16];
  void *more_404c6c[1];
  unsigned __int8 byte_404c70[4]; // its end is not proven
  void *more_404c74[1];
  unsigned __int8 more_404c78[16];
  void *more_404c88[1];
  unsigned __int8 more_404c8c[24];
  void *more_404ca4[2];
  unsigned __int8 more_404cac[4];
  void *more_404cb0[1];
  unsigned __int8 more_404cb4[4];
  void *more_404cb8[1];
  unsigned __int8 more_404cbc[4];
  void *more_404cc0[2];
  unsigned __int8 more_404cc8[20];
  void *more_404cdc[2];
  unsigned __int8 more_404ce4[3868];
};
extern struct data_404c18 data_404c18;
#define byte_404c18 data_404c18.byte_404c18
#define byte_404c70 data_404c18.byte_404c70
extern int dword_406004;
struct data_406018 { // next to each other, as in the program
  void *off_406018[1]; // its end is not proven
  unsigned __int8 more_40601c[36];
  void *off_406040[1];
  unsigned __int8 more_406044[20];
  void *more_406058[2];
  unsigned __int8 more_406060[20];
  void *more_406074[2];
  unsigned __int8 more_40607c[28];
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
  {(void *)sub_402a8f},
  {0},
  {(void *)sub_4029dc, (void *)sub_402a87},
  {0},
  {(void *)&byte_404680, (void *)sub_4016b0, (void *)sub_402790},
  "Unknown exception",
  {(void *)&byte_4046c8},
  {(void *)sub_4016b0, (void *)sub_402790, (char *)&byte_4046c8 + 76},
  {(void *)sub_4016b0, (void *)sub_402790},
  {98, 97, 100, 32, 97, 114, 114, 97, 121, 32, 110, 101, 119, 32, 108, 101, 110, 103, 116, 104, 0, 0, 0, 0, 115, 116, 114, 105, 110, 103, 32, 
  116, 111, 111, 32, 108, 111, 110, 103},
  {0, 0, 0, 0, 9, 9, 73, 116, 32, 105, 115, 10, 9, 99, 101, 114, 116, 97, 105, 110, 0, 0, 0, 0, 9, 9, 73, 116, 32, 105, 115, 10, 9, 100, 101, 
  99, 105, 100, 101, 100, 108, 121, 10, 9, 9, 9, 115, 111, 0, 0, 0, 0, 87, 105, 116, 104, 111, 117, 116, 32, 97, 10, 9, 9, 100, 111, 117, 98, 
  116, 0, 0, 0, 9, 9, 89, 101, 115, 10, 9, 100, 101, 102, 105, 110, 105, 116, 101, 108, 121, 0, 0, 0, 9, 89, 111, 117, 32, 109, 97, 121, 10, 9, 
  114, 101, 108, 121, 32, 111, 110, 10, 9, 9, 9, 105, 116, 0, 9, 65, 115, 32, 73, 32, 115, 101, 101, 10, 9, 9, 105, 116, 44, 32, 121, 101, 115, 
  0, 77, 111, 115, 116, 32, 108, 105, 107, 101, 108, 121, 0, 9, 79, 117, 116, 108, 111, 111, 107, 10, 9, 9, 103, 111, 111, 100, 0, 10, 9, 9, 9, 
  89, 101, 115, 0, 83, 105, 103, 110, 115, 32, 112, 111, 105, 110, 116, 10, 9, 9, 116, 111, 32, 121, 101, 115, 0, 0, 0, 0, 82, 101, 112, 108, 
  121, 32, 104, 97, 122, 121, 44, 10, 9, 116, 114, 121, 32, 97, 103, 97, 105, 110, 0, 0, 65, 115, 107, 32, 97, 103, 97, 105, 110, 10, 9, 9, 
  108, 97, 116, 101, 114, 0, 0, 0, 66, 101, 116, 116, 101, 114, 32, 110, 111, 116, 10, 9, 116, 101, 108, 108, 32, 121, 111, 117, 10, 9, 9, 110, 
  111, 119, 0, 0, 9, 67, 97, 110, 110, 111, 116, 9, 10, 9, 112, 114, 101, 100, 105, 99, 116, 10, 9, 9, 110, 111, 119, 0, 67, 111, 110, 99, 101, 
  110, 116, 114, 97, 116, 101, 10, 9, 97, 110, 100, 32, 97, 115, 107, 10, 9, 9, 97, 103, 97, 105, 110, 0, 0, 0, 0, 68, 111, 110, 39, 116, 32, 
  99, 111, 117, 110, 116, 10, 9, 9, 111, 110, 32, 105, 116, 0, 77, 121, 32, 114, 101, 112, 108, 121, 32, 105, 115, 10, 9, 9, 9, 110, 111, 0, 0, 
  0, 77, 121, 32, 115, 111, 117, 114, 99, 101, 115, 10, 9, 9, 9, 115, 97, 121, 10, 9, 9, 9, 110, 111, 0, 79, 117, 116, 108, 111, 111, 107, 32, 
  110, 111, 116, 10, 9, 115, 111, 32, 103, 111, 111, 100, 0, 0, 0, 0, 9, 9, 86, 101, 114, 121, 10, 9, 100, 111, 117, 98, 116, 102, 117, 108, 0, 
  0, 0, 0, 97, 115, 115, 101, 116, 115, 47, 79, 112, 101, 110, 83, 97, 110, 115, 95, 114, 101, 103, 117, 108, 97, 114, 46, 116, 116, 102, 0, 
  97, 115, 115, 101, 116, 115, 47, 98, 97, 108, 108, 95, 112, 97, 105, 110, 116, 46, 112, 110, 103, 0, 0, 0, 97, 115, 115, 101, 116, 115, 47, 
  78, 111, 116, 111, 83, 97, 110, 115, 95, 82, 101, 103, 117, 108, 97, 114, 46, 116, 116, 102, 0, 80, 114, 101, 115, 115, 32, 97, 114, 114, 
  111, 119, 32, 107, 101, 121, 115, 32, 116, 111, 32, 115, 104, 97, 107, 101, 32, 116, 104, 101, 32, 98, 97, 108, 108, 0, 0, 83, 116, 97, 114, 
  116, 32, 116, 121, 112, 105, 110, 103, 32, 121, 111, 117, 114, 32, 113, 117, 101, 115, 116, 105, 111, 110, 32, 40, 109, 97, 120, 46, 32, 55, 
  53, 32, 99, 104, 97, 114, 97, 99, 116, 101, 114, 115, 41, 58, 32},
  {85},
  {68},
  {76},
  {82, 0, 0, 0, 105, 110, 118, 97, 108, 105, 100, 32, 115, 116, 114, 105, 110, 103, 32, 112, 111, 115, 105, 116, 105, 111, 110, 0, 0, 0, 0, 0, 
  77, 97, 103, 105, 99, 32, 56, 32, 66, 97, 108, 108},
  {(char *)&byte_4046c8 + 156},
  {(void *)sub_4029b9},
  "bad allocation",
  {(void *)&dword_406098, (void *)&dword_4060e8},
  {79, 117, 116, 32, 111, 102, 32, 109, 101, 109, 111, 114, 121, 32, 45, 32, 97, 98, 111, 114, 116, 105, 110, 103, 0, 0, 0, 0, 70, 97, 116, 97, 
  108, 32, 69, 114, 114, 111, 114, 0, 85, 84, 70, 45, 49, 54, 76, 69, 0, 0, 0, 0, 85, 84, 70, 45, 56, 0, 0, 0, 0, 0, 0, 0, 192},
  {(void *)&dword_406004, (void *)&byte_4047ac},
  {6},
  {(void *)&off_4041d4},
  {0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 1},
  {(void *)&byte_4047c4},
  {0},
  {(void *)&byte_4041d8},
  {0, 0, 0, 0, 0, 0, 0, 0, 135, 45, 55, 99, 0, 0, 0, 0, 13, 0, 0, 0, 180, 2, 0, 0, 48, 72, 0, 0, 48, 54, 0, 0, 0, 0, 0, 0, 135, 45, 55, 99, 0, 
  0, 0, 0, 14},
  {0},
  {(char *)&off_406040 + 28, (void *)&byte_404694},
  {0, 0, 0, 0, 0, 0, 0, 0, 1},
  {(char *)&byte_404694 + 16, (void *)&off_4046ac},
  {0},
  {(char *)&off_406040 + 28},
  {0, 0, 0, 0, 0, 0, 0, 0, 255, 255, 255, 255, 0, 0, 0, 0, 64},
  {(void *)&byte_404694},
  {0},
  {(void *)&off_406040, (char *)&byte_4046c8 + 20},
  {0, 0, 0, 0, 0, 0, 0, 0, 2},
  {(char *)&byte_4046c8 + 36, (char *)&byte_4046c8 + 48, (void *)&off_4046ac},
  {0},
  {(void *)&off_406040},
  {1, 0, 0, 0, 0, 0, 0, 0, 255, 255, 255, 255, 0, 0, 0, 0, 64},
  {(char *)&byte_4046c8 + 20},
  {0},
  {(void *)&off_406018, (char *)&byte_4046c8 + 96},
  {0, 0, 0, 0, 0, 0, 0, 0, 3},
  {(char *)&byte_4046c8 + 112, (char *)&byte_4046c8 + 128, (char *)&byte_4046c8 + 48, (void *)&off_4046ac},
  {0},
  {(void *)&off_406018},
  {2, 0, 0, 0, 0, 0, 0, 0, 255, 255, 255, 255, 0, 0, 0, 0, 64},
  {(char *)&byte_4046c8 + 96},
  {0},
  {(char *)&off_406040 + 56, (char *)&byte_4046c8 + 176},
  {0, 0, 0, 0, 0, 0, 0, 0, 1},
  {(char *)&byte_4046c8 + 192, (void *)&off_404790},
  {0},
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
  {(void *)sub_403930},
  {0},
  {(void *)sub_403938},
  {34, 5, 147, 25, 2},
  {(void *)&byte_404af8},
  {0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 1},
  {64},
  {(void *)sub_401165},
  {1, 0, 0, 0, 1, 0, 0, 0, 2, 0, 0, 0, 1},
  {(void *)&byte_404b2c},
  {34, 5, 147, 25, 5},
  {(void *)&byte_404b74},
  {1},
  {(void *)&byte_404b3c},
  {0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 1},
  {255, 255, 255, 255},
  {(void *)sub_403890},
  {0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 255, 255, 255, 255},
  {(void *)sub_4035a4},
  {3},
  {(void *)sub_4035a4},
  {34, 5, 147, 25, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 5},
};
struct data_404c18 data_404c18 = {
  {0},
  {(void *)sub_401620},
  {0},
  {(char *)&byte_404c18 + 16},
  {3},
  {(char *)&byte_404c18 + 32, (char *)&byte_404c18 + 60, (void *)&byte_404c70},
  {0},
  {(void *)&off_406018},
  {0, 0, 0, 0, 255, 255, 255, 255, 0, 0, 0, 0, 12},
  {(void *)sub_401450},
  {16},
  {(void *)&off_406040},
  {0, 0, 0, 0, 255, 255, 255, 255, 0, 0, 0, 0, 12},
  {(void *)sub_401410},
  {0},
  {(char *)&off_406040 + 28},
  {0, 0, 0, 0, 255, 255, 255, 255, 0, 0, 0, 0, 12},
  {(void *)sub_4014b0},
  {0, 0, 0, 0, 254, 255, 255, 255, 0, 0, 0, 0, 204, 255, 255, 255, 0, 0, 0, 0, 254, 255, 255, 255},
  {(void *)sub_402bc2, (void *)sub_402bd6},
  {0},
  {(void *)sub_401620},
  {0},
  {(char *)&byte_404c70 + 76},
  {2},
  {(char *)&byte_404c18 + 60, (void *)&byte_404c70},
  {254, 255, 255, 255, 0, 0, 0, 0, 216, 255, 255, 255, 0, 0, 0, 0, 254, 255, 255, 255},
  {(void *)sub_402f1e, (void *)sub_402f31},
  {164, 78, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 80, 81, 0, 0, 128, 64, 0, 0, 8, 79, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 114, 81, 0, 0, 228, 64, 0, 0, 20, 
  79, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 214, 81, 0, 0, 240, 64, 0, 0, 112, 78, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 148, 84, 0, 0, 76, 64, 0, 0, 48, 79, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 126, 85, 0, 0, 12, 65, 0, 0, 132, 79, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 160, 87, 0, 0, 96, 65, 0, 0, 220, 79, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 194, 87, 0, 0, 184, 65, 0, 0, 236, 79, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 228, 87, 0, 0, 200, 65, 0, 0, 228, 79, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 6, 88, 0, 0, 192, 65, 0, 0, 96, 79, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 38, 88, 0, 0, 60, 65, 0, 0, 124, 79, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 70, 88, 0, 0, 88, 65, 0, 0, 208, 79, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 102, 88, 0, 0, 172, 65, 0, 0, 116, 79, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 134, 88, 0, 0, 80, 65, 0, 0, 36, 78, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 30, 90, 0, 0, 0, 64, 0, 0, 40, 79, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 66, 
  90, 0, 0, 4, 65, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 168, 88, 0, 0, 196, 88, 0, 0, 226, 88, 0, 0, 246, 88, 0, 
  0, 10, 89, 0, 0, 38, 89, 0, 0, 64, 89, 0, 0, 86, 89, 0, 0, 108, 89, 0, 0, 134, 89, 0, 0, 156, 89, 0, 0, 176, 89, 0, 0, 194, 89, 0, 0, 214, 
  89, 0, 0, 232, 89, 0, 0, 0, 90, 0, 0, 18, 90, 0, 0, 244, 89, 0, 0, 0, 0, 0, 0, 12, 83, 0, 0, 204, 82, 0, 0, 134, 82, 0, 0, 70, 83, 0, 0, 132, 
  83, 0, 0, 22, 84, 0, 0, 88, 84, 0, 0, 212, 83, 0, 0, 228, 81, 0, 0, 6, 82, 0, 0, 38, 82, 0, 0, 70, 82, 0, 0, 0, 0, 0, 0, 90, 90, 0, 0, 104, 
  90, 0, 0, 118, 90, 0, 0, 138, 90, 0, 0, 68, 81, 0, 0, 52, 81, 0, 0, 40, 81, 0, 0, 78, 90, 0, 0, 28, 81, 0, 0, 6, 81, 0, 0, 240, 80, 0, 0, 
  220, 80, 0, 0, 202, 80, 0, 0, 184, 80, 0, 0, 158, 80, 0, 0, 126, 80, 0, 0, 104, 80, 0, 0, 88, 80, 0, 0, 66, 80, 0, 0, 46, 80, 0, 0, 26, 80, 
  0, 0, 8, 80, 0, 0, 248, 79, 0, 0, 158, 90, 0, 0, 0, 0, 0, 0, 90, 81, 0, 0, 102, 81, 0, 0, 0, 0, 0, 0, 142, 81, 0, 0, 182, 81, 0, 0, 130, 81, 
  0, 0, 158, 81, 0, 0, 0, 0, 0, 0, 44, 90, 0, 0, 0, 0, 0, 0, 204, 84, 0, 0, 230, 84, 0, 0, 252, 84, 0, 0, 18, 85, 0, 0, 28, 85, 0, 0, 180, 84, 
  0, 0, 48, 85, 0, 0, 70, 85, 0, 0, 100, 85, 0, 0, 162, 84, 0, 0, 38, 85, 0, 0, 0, 0, 0, 0, 22, 87, 0, 0, 230, 85, 0, 0, 54, 87, 0, 0, 218, 85, 
  0, 0, 0, 0, 0, 0, 0, 87, 0, 0, 0, 0, 0, 0, 18, 86, 0, 0, 0, 0, 0, 0, 132, 87, 0, 0, 240, 85, 0, 0, 148, 87, 0, 0, 118, 87, 0, 0, 62, 87, 0, 
  0, 144, 85, 0, 0, 38, 86, 0, 0, 90, 87, 0, 0, 2, 86, 0, 0, 210, 86, 0, 0, 200, 86, 0, 0, 190, 86, 0, 0, 64, 86, 0, 0, 168, 86, 0, 0, 160, 86, 
  0, 0, 146, 86, 0, 0, 134, 86, 0, 0, 98, 86, 0, 0, 0, 0, 0, 0, 176, 86, 0, 0, 38, 87, 0, 0, 0, 0, 0, 0, 182, 85, 0, 0, 0, 0, 0, 0, 208, 85, 0, 
  0, 0, 0, 0, 0, 200, 85, 0, 0, 192, 85, 0, 0, 0, 0, 0, 0, 192, 0, 83, 68, 76, 95, 71, 101, 116, 69, 114, 114, 111, 114, 0, 0, 93, 0, 83, 68, 
  76, 95, 70, 114, 101, 101, 83, 117, 114, 102, 97, 99, 101, 0, 58, 0, 83, 68, 76, 95, 67, 114, 101, 97, 116, 101, 87, 105, 110, 100, 111, 119, 
  0, 0, 72, 0, 83, 68, 76, 95, 68, 101, 115, 116, 114, 111, 121, 87, 105, 110, 100, 111, 119, 0, 116, 2, 83, 68, 76, 95, 83, 116, 97, 114, 116, 
  84, 101, 120, 116, 73, 110, 112, 117, 116, 0, 0, 207, 1, 83, 68, 76, 95, 80, 111, 108, 108, 69, 118, 101, 110, 116, 0, 49, 0, 83, 68, 76, 95, 
  67, 114, 101, 97, 116, 101, 82, 101, 110, 100, 101, 114, 101, 114, 0, 0, 55, 0, 83, 68, 76, 95, 67, 114, 101, 97, 116, 101, 84, 101, 120, 
  116, 117, 114, 101, 70, 114, 111, 109, 83, 117, 114, 102, 97, 99, 101, 0, 0, 71, 2, 83, 68, 76, 95, 83, 101, 116, 82, 101, 110, 100, 101, 
  114, 68, 114, 97, 119, 67, 111, 108, 111, 114, 0, 0, 237, 1, 83, 68, 76, 95, 82, 101, 110, 100, 101, 114, 67, 108, 101, 97, 114, 0, 238, 1, 
  83, 68, 76, 95, 82, 101, 110, 100, 101, 114, 67, 111, 112, 121, 0, 0, 17, 2, 83, 68, 76, 95, 82, 101, 110, 100, 101, 114, 80, 114, 101, 115, 
  101, 110, 116, 0, 71, 0, 83, 68, 76, 95, 68, 101, 115, 116, 114, 111, 121, 84, 101, 120, 116, 117, 114, 101, 0, 0, 69, 0, 83, 68, 76, 95, 68, 
  101, 115, 116, 114, 111, 121, 82, 101, 110, 100, 101, 114, 101, 114, 0, 80, 1, 83, 68, 76, 95, 73, 110, 105, 116, 0, 0, 213, 1, 83, 68, 76, 
  95, 81, 117, 105, 116, 0, 0, 253, 0, 83, 68, 76, 95, 71, 101, 116, 84, 105, 99, 107, 115, 0, 0, 65, 0, 83, 68, 76, 95, 68, 101, 108, 97, 121, 
  0, 83, 68, 76, 50, 46, 100, 108, 108, 0, 0, 0, 0, 73, 77, 71, 95, 73, 110, 105, 116, 0, 0, 2, 0, 73, 77, 71, 95, 76, 111, 97, 100, 0, 0, 83, 
  68, 76, 50, 95, 105, 109, 97, 103, 101, 46, 100, 108, 108, 0, 0, 24, 0, 84, 84, 70, 95, 73, 110, 105, 116, 0, 0, 29, 0, 84, 84, 70, 95, 79, 
  112, 101, 110, 70, 111, 110, 116, 0, 0, 48, 0, 84, 84, 70, 95, 82, 101, 110, 100, 101, 114, 84, 101, 120, 116, 95, 83, 111, 108, 105, 100, 0, 
  0, 49, 0, 84, 84, 70, 95, 82, 101, 110, 100, 101, 114, 84, 101, 120, 116, 95, 83, 111, 108, 105, 100, 95, 87, 114, 97, 112, 112, 101, 100, 0, 
  0, 83, 68, 76, 50, 95, 116, 116, 102, 46, 100, 108, 108, 0, 0, 30, 5, 63, 117, 110, 99, 97, 117, 103, 104, 116, 95, 101, 120, 99, 101, 112, 
  116, 105, 111, 110, 64, 115, 116, 100, 64, 64, 89, 65, 95, 78, 88, 90, 0, 142, 2, 63, 95, 88, 108, 101, 110, 103, 116, 104, 95, 101, 114, 
  114, 111, 114, 64, 115, 116, 100, 64, 64, 89, 65, 88, 80, 66, 68, 64, 90, 0, 143, 2, 63, 95, 88, 111, 117, 116, 95, 111, 102, 95, 114, 97, 
  110, 103, 101, 64, 115, 116, 100, 64, 64, 89, 65, 88, 80, 66, 68, 64, 90, 0, 222, 4, 63, 115, 112, 117, 116, 99, 64, 63, 36, 98, 97, 115, 
  105, 99, 95, 115, 116, 114, 101, 97, 109, 98, 117, 102, 64, 68, 85, 63, 36, 99, 104, 97, 114, 95, 116, 114, 97, 105, 116, 115, 64, 68, 64, 
  115, 116, 100, 64, 64, 64, 115, 116, 100, 64, 64, 81, 65, 69, 72, 68, 64, 90, 0, 225, 4, 63, 115, 112, 117, 116, 110, 64, 63, 36, 98, 97, 
  115, 105, 99, 95, 115, 116, 114, 101, 97, 109, 98, 117, 102, 64, 68, 85, 63, 36, 99, 104, 97, 114, 95, 116, 114, 97, 105, 116, 115, 64, 68, 
  64, 115, 116, 100, 64, 64, 64, 115, 116, 100, 64, 64, 81, 65, 69, 95, 74, 80, 66, 68, 95, 74, 64, 90, 0, 0, 197, 4, 63, 115, 101, 116, 115, 
  116, 97, 116, 101, 64, 63, 36, 98, 97, 115, 105, 99, 95, 105, 111, 115, 64, 68, 85, 63, 36, 99, 104, 97, 114, 95, 116, 114, 97, 105, 116, 
  115, 64, 68, 64, 115, 116, 100, 64, 64, 64, 115, 116, 100, 64, 64, 81, 65, 69, 88, 72, 95, 78, 64, 90, 0, 0, 52, 5, 63, 119, 105, 100, 101, 
  110, 64, 63, 36, 98, 97, 115, 105, 99, 95, 105, 111, 115, 64, 68, 85, 63, 36, 99, 104, 97, 114, 95, 116, 114, 97, 105, 116, 115, 64, 68, 64, 
  115, 116, 100, 64, 64, 64, 115, 116, 100, 64, 64, 81, 66, 69, 68, 68, 64, 90, 0, 68, 2, 63, 95, 79, 115, 102, 120, 64, 63, 36, 98, 97, 115, 
  105, 99, 95, 111, 115, 116, 114, 101, 97, 109, 64, 68, 85, 63, 36, 99, 104, 97, 114, 95, 116, 114, 97, 105, 116, 115, 64, 68, 64, 115, 116, 
  100, 64, 64, 64, 115, 116, 100, 64, 64, 81, 65, 69, 88, 88, 90, 0, 0, 6, 1, 63, 63, 54, 63, 36, 98, 97, 115, 105, 99, 95, 111, 115, 116, 114, 
  101, 97, 109, 64, 68, 85, 63, 36, 99, 104, 97, 114, 95, 116, 114, 97, 105, 116, 115, 64, 68, 64, 115, 116, 100, 64, 64, 64, 115, 116, 100, 
  64, 64, 81, 65, 69, 65, 65, 86, 48, 49, 64, 80, 54, 65, 65, 65, 86, 48, 49, 64, 65, 65, 86, 48, 49, 64, 64, 90, 64, 90, 0, 0, 97, 4, 63, 112, 
  117, 116, 64, 63, 36, 98, 97, 115, 105, 99, 95, 111, 115, 116, 114, 101, 97, 109, 64, 68, 85, 63, 36, 99, 104, 97, 114, 95, 116, 114, 97, 
  105, 116, 115, 64, 68, 64, 115, 116, 100, 64, 64, 64, 115, 116, 100, 64, 64, 81, 65, 69, 65, 65, 86, 49, 50, 64, 68, 64, 90, 0, 0, 104, 3, 
  63, 102, 108, 117, 115, 104, 64, 63, 36, 98, 97, 115, 105, 99, 95, 111, 115, 116, 114, 101, 97, 109, 64, 68, 85, 63, 36, 99, 104, 97, 114, 
  95, 116, 114, 97, 105, 116, 115, 64, 68, 64, 115, 116, 100, 64, 64, 64, 115, 116, 100, 64, 64, 81, 65, 69, 65, 65, 86, 49, 50, 64, 88, 90, 0, 
  162, 2, 63, 99, 101, 114, 114, 64, 115, 116, 100, 64, 64, 51, 86, 63, 36, 98, 97, 115, 105, 99, 95, 111, 115, 116, 114, 101, 97, 109, 64, 68, 
  85, 63, 36, 99, 104, 97, 114, 95, 116, 114, 97, 105, 116, 115, 64, 68, 64, 115, 116, 100, 64, 64, 64, 49, 64, 65, 0, 0, 77, 83, 86, 67, 80, 
  49, 52, 48, 46, 100, 108, 108, 0, 0, 35, 0, 95, 95, 115, 116, 100, 95, 116, 101, 114, 109, 105, 110, 97, 116, 101, 0, 33, 0, 95, 95, 115, 
  116, 100, 95, 101, 120, 99, 101, 112, 116, 105, 111, 110, 95, 99, 111, 112, 121, 0, 0, 34, 0, 95, 95, 115, 116, 100, 95, 101, 120, 99, 101, 
  112, 116, 105, 111, 110, 95, 100, 101, 115, 116, 114, 111, 121, 0, 1, 0, 95, 67, 120, 120, 84, 104, 114, 111, 119, 69, 120, 99, 101, 112, 
  116, 105, 111, 110, 0, 0, 16, 0, 95, 95, 67, 120, 120, 70, 114, 97, 109, 101, 72, 97, 110, 100, 108, 101, 114, 51, 0, 0, 70, 0, 109, 101, 
  109, 99, 112, 121, 0, 0, 71, 0, 109, 101, 109, 109, 111, 118, 101, 0, 72, 0, 109, 101, 109, 115, 101, 116, 0, 0, 28, 0, 95, 95, 99, 117, 114, 
  114, 101, 110, 116, 95, 101, 120, 99, 101, 112, 116, 105, 111, 110, 0, 29, 0, 95, 95, 99, 117, 114, 114, 101, 110, 116, 95, 101, 120, 99, 
  101, 112, 116, 105, 111, 110, 95, 99, 111, 110, 116, 101, 120, 116, 0, 53, 0, 95, 101, 120, 99, 101, 112, 116, 95, 104, 97, 110, 100, 108, 
  101, 114, 52, 95, 99, 111, 109, 109, 111, 110, 0, 86, 67, 82, 85, 78, 84, 73, 77, 69, 49, 52, 48, 46, 100, 108, 108, 0, 0, 59, 0, 95, 105, 
  110, 118, 97, 108, 105, 100, 95, 112, 97, 114, 97, 109, 101, 116, 101, 114, 95, 110, 111, 105, 110, 102, 111, 95, 110, 111, 114, 101, 116, 
  117, 114, 110, 0, 0, 142, 0, 115, 116, 114, 110, 99, 109, 112, 0, 29, 0, 115, 114, 97, 110, 100, 0, 27, 0, 114, 97, 110, 100, 0, 0, 48, 0, 
  95, 116, 105, 109, 101, 54, 52, 0, 8, 0, 95, 99, 97, 108, 108, 110, 101, 119, 104, 0, 25, 0, 109, 97, 108, 108, 111, 99, 0, 0, 66, 0, 95, 
  115, 101, 104, 95, 102, 105, 108, 116, 101, 114, 95, 101, 120, 101, 0, 68, 0, 95, 115, 101, 116, 95, 97, 112, 112, 95, 116, 121, 112, 101, 0, 
  46, 0, 95, 95, 115, 101, 116, 117, 115, 101, 114, 109, 97, 116, 104, 101, 114, 114, 0, 0, 25, 0, 95, 99, 111, 110, 102, 105, 103, 117, 114, 
  101, 95, 110, 97, 114, 114, 111, 119, 95, 97, 114, 103, 118, 0, 0, 53, 0, 95, 105, 110, 105, 116, 105, 97, 108, 105, 122, 101, 95, 110, 97, 
  114, 114, 111, 119, 95, 101, 110, 118, 105, 114, 111, 110, 109, 101, 110, 116, 0, 0, 45, 0, 95, 103, 101, 116, 95, 110, 97, 114, 114, 111, 
  119, 95, 119, 105, 110, 109, 97, 105, 110, 95, 99, 111, 109, 109, 97, 110, 100, 95, 108, 105, 110, 101, 0, 0, 56, 0, 95, 105, 110, 105, 116, 
  116, 101, 114, 109, 0, 57, 0, 95, 105, 110, 105, 116, 116, 101, 114, 109, 95, 101, 0, 88, 0, 101, 120, 105, 116, 0, 0, 37, 0, 95, 101, 120, 
  105, 116, 0, 84, 0, 95, 115, 101, 116, 95, 102, 109, 111, 100, 101, 0, 0, 23, 0, 95, 99, 101, 120, 105, 116, 0, 0, 22, 0, 95, 99, 95, 101, 
  120, 105, 116, 0, 63, 0, 95, 114, 101, 103, 105, 115, 116, 101, 114, 95, 116, 104, 114, 101, 97, 100, 95, 108, 111, 99, 97, 108, 95, 101, 
  120, 101, 95, 97, 116, 101, 120, 105, 116, 95, 99, 97, 108, 108, 98, 97, 99, 107, 0, 0, 8, 0, 95, 99, 111, 110, 102, 105, 103, 116, 104, 114, 
  101, 97, 100, 108, 111, 99, 97, 108, 101, 0, 22, 0, 95, 115, 101, 116, 95, 110, 101, 119, 95, 109, 111, 100, 101, 0, 1, 0, 95, 95, 112, 95, 
  95, 99, 111, 109, 109, 111, 100, 101, 0, 0, 24, 0, 102, 114, 101, 101, 0, 0, 54, 0, 95, 105, 110, 105, 116, 105, 97, 108, 105, 122, 101, 95, 
  111, 110, 101, 120, 105, 116, 95, 116, 97, 98, 108, 101, 0, 0, 62, 0, 95, 114, 101, 103, 105, 115, 116, 101, 114, 95, 111, 110, 101, 120, 
  105, 116, 95, 102, 117, 110, 99, 116, 105, 111, 110, 0, 31, 0, 95, 99, 114, 116, 95, 97, 116, 101, 120, 105, 116, 0, 29, 0, 95, 99, 111, 110, 
  116, 114, 111, 108, 102, 112, 95, 115, 0, 0, 106, 0, 116, 101, 114, 109, 105, 110, 97, 116, 101, 0, 97, 112, 105, 45, 109, 115, 45, 119, 105, 
  110, 45, 99, 114, 116, 45, 114, 117, 110, 116, 105, 109, 101, 45, 108, 49, 45, 49, 45, 48, 46, 100, 108, 108, 0, 97, 112, 105, 45, 109, 115, 
  45, 119, 105, 110, 45, 99, 114, 116, 45, 115, 116, 114, 105, 110, 103, 45, 108, 49, 45, 49, 45, 48, 46, 100, 108, 108, 0, 0, 97, 112, 105, 
  45, 109, 115, 45, 119, 105, 110, 45, 99, 114, 116, 45, 117, 116, 105, 108, 105, 116, 121, 45, 108, 49, 45, 49, 45, 48, 46, 100, 108, 108, 0, 
  97, 112, 105, 45, 109, 115, 45, 119, 105, 110, 45, 99, 114, 116, 45, 116, 105, 109, 101, 45, 108, 49, 45, 49, 45, 48, 46, 100, 108, 108, 0, 
  0, 97, 112, 105, 45, 109, 115, 45, 119, 105, 110, 45, 99, 114, 116, 45, 104, 101, 97, 112, 45, 108, 49, 45, 49, 45, 48, 46, 100, 108, 108, 0, 
  0, 97, 112, 105, 45, 109, 115, 45, 119, 105, 110, 45, 99, 114, 116, 45, 109, 97, 116, 104, 45, 108, 49, 45, 49, 45, 48, 46, 100, 108, 108, 0, 
  0, 97, 112, 105, 45, 109, 115, 45, 119, 105, 110, 45, 99, 114, 116, 45, 115, 116, 100, 105, 111, 45, 108, 49, 45, 49, 45, 48, 46, 100, 108, 
  108, 0, 97, 112, 105, 45, 109, 115, 45, 119, 105, 110, 45, 99, 114, 116, 45, 108, 111, 99, 97, 108, 101, 45, 108, 49, 45, 49, 45, 48, 46, 
  100, 108, 108, 0, 0, 177, 5, 85, 110, 104, 97, 110, 100, 108, 101, 100, 69, 120, 99, 101, 112, 116, 105, 111, 110, 70, 105, 108, 116, 101, 
  114, 0, 0, 113, 5, 83, 101, 116, 85, 110, 104, 97, 110, 100, 108, 101, 100, 69, 120, 99, 101, 112, 116, 105, 111, 110, 70, 105, 108, 116, 
  101, 114, 0, 26, 2, 71, 101, 116, 67, 117, 114, 114, 101, 110, 116, 80, 114, 111, 99, 101, 115, 115, 0, 144, 5, 84, 101, 114, 109, 105, 110, 
  97, 116, 101, 80, 114, 111, 99, 101, 115, 115, 0, 0, 137, 3, 73, 115, 80, 114, 111, 99, 101, 115, 115, 111, 114, 70, 101, 97, 116, 117, 114, 
  101, 80, 114, 101, 115, 101, 110, 116, 0, 79, 4, 81, 117, 101, 114, 121, 80, 101, 114, 102, 111, 114, 109, 97, 110, 99, 101, 67, 111, 117, 
  110, 116, 101, 114, 0, 27, 2, 71, 101, 116, 67, 117, 114, 114, 101, 110, 116, 80, 114, 111, 99, 101, 115, 115, 73, 100, 0, 31, 2, 71, 101, 
  116, 67, 117, 114, 114, 101, 110, 116, 84, 104, 114, 101, 97, 100, 73, 100, 0, 0, 236, 2, 71, 101, 116, 83, 121, 115, 116, 101, 109, 84, 105, 
  109, 101, 65, 115, 70, 105, 108, 101, 84, 105, 109, 101, 0, 102, 3, 73, 110, 105, 116, 105, 97, 108, 105, 122, 101, 83, 76, 105, 115, 116, 
  72, 101, 97, 100, 0, 130, 3, 73, 115, 68, 101, 98, 117, 103, 103, 101, 114, 80, 114, 101, 115, 101, 110, 116, 0, 211, 2, 71, 101, 116, 83, 
  116, 97, 114, 116, 117, 112, 73, 110, 102, 111, 87, 0, 123, 2, 71, 101, 116, 77, 111, 100, 117, 108, 101, 72, 97, 110, 100, 108, 101, 87, 0, 
  0, 218, 1, 71, 101, 116, 67, 111, 109, 109, 97, 110, 100, 76, 105, 110, 101, 87, 0, 72, 3, 72, 101, 97, 112, 65, 108, 108, 111, 99, 0, 76, 3, 
  72, 101, 97, 112, 70, 114, 101, 101, 0, 0, 183, 2, 71, 101, 116, 80, 114, 111, 99, 101, 115, 115, 72, 101, 97, 112, 0, 0, 211, 3, 76, 111, 
  99, 97, 108, 70, 114, 101, 101, 0, 75, 69, 82, 78, 69, 76, 51, 50, 46, 100, 108, 108, 0, 0, 8, 0, 67, 111, 109, 109, 97, 110, 100, 76, 105, 
  110, 101, 84, 111, 65, 114, 103, 118, 87, 0, 0, 83, 72, 69, 76, 76, 51, 50, 46, 100, 108, 108, 0, 191, 2, 83, 68, 76, 95, 102, 114, 101, 101, 
  0, 0, 40, 3, 83, 68, 76, 95, 119, 99, 115, 108, 101, 110, 0, 0, 7, 3, 83, 68, 76, 95, 115, 116, 114, 108, 101, 110, 0, 0, 215, 2, 83, 68, 76, 
  95, 105, 99, 111, 110, 118, 95, 115, 116, 114, 105, 110, 103, 0, 0, 64, 2, 83, 68, 76, 95, 83, 101, 116, 77, 97, 105, 110, 82, 101, 97, 100, 
  121, 0, 0, 112, 2, 83, 68, 76, 95, 83, 104, 111, 119, 83, 105, 109, 112, 108, 101, 77, 101, 115, 115, 97, 103, 101, 66, 111, 120},
};
int dword_406000 = 0x44bf19b1;
int dword_406004 = -1153374642;
int dword_40600c = 1;
int dword_406010 = 1;
int dword_406014 = 1;
struct data_406018 data_406018 = {
  {(void *)&off_404504},
  {0, 0, 0, 0, 46, 63, 65, 86, 98, 97, 100, 95, 97, 114, 114, 97, 121, 95, 110, 101, 119, 95, 108, 101, 110, 103, 116, 104, 64, 115, 116, 100, 
  64, 64},
  {(void *)&off_404504},
  {0, 0, 0, 0, 46, 63, 65, 86, 98, 97, 100, 95, 97, 108, 108, 111, 99, 64, 115, 116},
  {"XT", (void *)&off_404504},
  {0, 0, 0, 0, 46, 63, 65, 86, 101, 120, 99, 101, 112, 116, 105, 111, 110, 64, 115, 116},
  {"XT", (void *)&off_404504},
  {0, 0, 0, 0, 46, 63, 65, 86, 116, 121, 112, 101, 95, 105, 110, 102, 111, 64, 64},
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
  int random;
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
      random = rand();
      v7 = *(int *)(a1 + random % 20 * 4 + 12);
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
  int comparison;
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
  comparison = strncmp(v23, v24, 15);
  if (comparison != 0) {
    return comparison;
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
  int process;

  SetUnhandledExceptionFilter(0);
  UnhandledExceptionFilter(a1);
  process = GetCurrentProcess();
  return TerminateProcess(process,-0x3ffffbf7);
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
  unsigned int thread_id;
  unsigned int process_id;
  int var_18 [2];
  int var_10_1 [3];

  var_10_1[0] = 0;
  var_10_1[1] = 0;
  GetSystemTimeAsFileTime(var_10_1);
  var_10_1[2] = var_10_1[1] ^ var_10_1[0];
  thread_id = GetCurrentThreadId();
  var_10_1[2] ^= thread_id;
  process_id = GetCurrentProcessId();
  var_10_1[2] ^= process_id;
  QueryPerformanceCounter(var_18);
  return var_18[1] ^ var_18[0] ^ var_10_1[2] ^ (int)var_10_1 + 8;
}


int __cdecl sub_40323e(void)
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
