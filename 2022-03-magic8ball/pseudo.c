#define __p__commode __p__commode_of_headers
#define _invalid_parameter_noinfo_noreturn _invalid_parameter_noinfo_noreturn_of_headers
#define _set_fmode _set_fmode_of_headers
#define _time64 _time64_of_headers
#define free free_of_headers
#define memcpy memcpy_of_headers
#define memmove memmove_of_headers
#define rand rand_of_headers
#define srand srand_of_headers
#define strncmp strncmp_of_headers
#include <intrin.h>
#include <stdarg.h>
#include <stdbool.h>
#include <stdint.h>

#undef __p__commode
#undef _invalid_parameter_noinfo_noreturn
#undef _set_fmode
#undef _time64
#undef free
#undef memcpy
#undef memmove
#undef rand
#undef srand
#undef strncmp
#undef malloc
#define malloc malloc_of_program
typedef uint8_t _BYTE;
typedef uint16_t _WORD;
typedef uint32_t _DWORD;
typedef uint64_t _QWORD;
typedef uint64_t code(); // a function reached through an address: what it takes is not known

#ifndef max
#define max(a, b) ((a) > (b) ? (a) : (b))
#endif
#ifndef min
#define min(a, b) ((a) < (b) ? (a) : (b))
#endif

// of other modules: what they take is not known, they are declared as what the calls read of them
__declspec(dllimport) int __cdecl IMG_Init(int);
__declspec(dllimport) int __cdecl IMG_Load(int);
__declspec(dllimport) int __stdcall InitializeSListHead(int);
__declspec(dllimport) int __stdcall IsProcessorFeaturePresent(int);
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
__declspec(dllimport) int __stdcall __6__basic_ostream_DU__char_traits_D_std___std__QAEAAV01_P6AAAV01_AAV01__Z_Z(int);
__declspec(dllimport) int __stdcall __Xlength_error_std__YAXPBD_Z(int);
__declspec(dllimport) int __stdcall __Xout_of_range_std__YAXPBD_Z(int);
uint64_t __p__commode();
uint64_t _configthreadlocale();
uint64_t _configure_narrow_argv();
uint64_t _get_narrow_winmain_command_line();
uint64_t _initialize_narrow_environment();
__declspec(dllimport) int __cdecl _invalid_parameter_noinfo_noreturn(void);
uint64_t _set_app_type();
uint64_t _set_fmode();
uint64_t _set_new_mode();
__declspec(dllimport) int __cdecl _time64(int);
__declspec(dllimport) int __cdecl free(int);
__declspec(dllimport) int __cdecl memcpy(int, int, int);
__declspec(dllimport) int __cdecl memmove(int, int, int);
__declspec(dllimport) int __cdecl rand(void);
__declspec(dllimport) int __cdecl srand(int);
__declspec(dllimport) int __cdecl strncmp(int, int, int);

// of the libraries linked into the program: known by their code, not written here
uint64_t __raise_securityfailure(), __scrt_throw_std_bad_array_new_length(), operator_new();

// called, and not written here: they stop the program
uint64_t sub_401000() { for (;;) __debugbreak(); }
uint64_t sub_401165() { for (;;) __debugbreak(); }
uint64_t sub_4011f0() { for (;;) __debugbreak(); }
uint64_t sub_4016b0() { for (;;) __debugbreak(); }
uint64_t sub_401a10() { for (;;) __debugbreak(); }
uint64_t sub_402790() { for (;;) __debugbreak(); }
uint64_t sub_4029b9() { for (;;) __debugbreak(); }
uint64_t sub_4029dc() { for (;;) __debugbreak(); }
uint64_t sub_402a87() { for (;;) __debugbreak(); }
uint64_t sub_402a8f() { for (;;) __debugbreak(); }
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
int __cdecl sub_40306c();
int __cdecl sub_40306f();
int __cdecl sub_403073();
int __cdecl sub_403079();
void __cdecl sub_4030a9();
int __cdecl sub_4030ac();
int __cdecl sub_4030b2();
int __cdecl sub_4030b8();
int __cdecl sub_4030d5();
int __cdecl sub_403239();
int __cdecl sub_403280();
__int64 __stdcall sub_403680();
int __fastcall sub_401220();
int __fastcall sub_401490();
void __cdecl sub_401700();
void __cdecl sub_401710();
int __fastcall sub_401780();
int __cdecl sub_40299d();
int __cdecl sub_402c5c();

// variables of the program, as they are when it starts: their name says where they are
#pragma pack(push, 1)
struct data_4041d4 { // next to each other, as in the program
  void *off_4041d4[1];
  unsigned __int8 byte_4041d8[8];
  void *more_4041e0[23];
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
  unsigned __int8 byte_4046c8[12];
  void *more_4046d4[9];
  void *off_4046f8[1];
  unsigned __int8 more_4046fc[20];
  void *more_404710[1];
  unsigned __int8 byte_404714[12]; // its end is not proven
  void *more_404720[28];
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
#define off_4046f8 data_4041d4.off_4046f8
#define byte_404714 data_4041d4.byte_404714
#define off_404790 data_4041d4.off_404790
#define byte_4047ac data_4041d4.byte_4047ac
#define byte_4047c4 data_4041d4.byte_4047c4
#define byte_404af8 data_4041d4.byte_404af8
#define byte_404b2c data_4041d4.byte_404b2c
#define byte_404b3c data_4041d4.byte_404b3c
#define byte_404b74 data_4041d4.byte_404b74
extern int dword_406004;
struct data_406018 { // next to each other, as in the program
  void *off_406018[1]; // its end is not proven
  unsigned __int8 more_40601c[36];
  void *off_406040[1];
  unsigned __int8 more_406044[20];
  void *more_406058[1];
  void *off_40605c[1];
  unsigned __int8 more_406060[20];
  void *more_406074[1];
  void *off_406078[1];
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
#define off_40605c data_406018.off_40605c
#define off_406078 data_406018.off_406078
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
struct data_4063d8 { // next to each other, as in the program
  unsigned __int8 byte_4063d8[8]; // its end is not proven
  unsigned __int8 byte_4063e0[8];
  unsigned __int8 byte_4063e8[28]; // its end is not proven
};
#define byte_4063d8 data_4063d8.byte_4063d8
#define byte_4063e0 data_4063d8.byte_4063e0
#define byte_4063e8 data_4063d8.byte_4063e8
struct data_4041d4 data_4041d4 = {
  {(void *)sub_4030a9},
  {0},
  {(void *)sub_402a8f, 0, 0, (void *)sub_4029dc, (void *)sub_402a87, 0, 0, 0, 0, 0, 0, (void *)&byte_404680, (void *)sub_4016b0, 
  (void *)sub_402790, (void *)0x6e6b6e55ULL, (void *)0x206e776fULL, (void *)0x65637865ULL, (void *)0x6f697470ULL, (void *)0x6eULL, 
  (void *)&byte_4046c8, (void *)sub_4016b0, (void *)sub_402790, (void *)&byte_404714},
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
  {(char *)&byte_404714 + 80},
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
  {(void *)&off_40605c, (void *)&byte_404694},
  {0, 0, 0, 0, 0, 0, 0, 0, 1},
  {(char *)&byte_404694 + 16, (void *)&off_4046ac},
  {0},
  {(void *)&off_40605c},
  {0, 0, 0, 0, 0, 0, 0, 0, 255, 255, 255, 255, 0, 0, 0, 0, 64},
  {(void *)&byte_404694},
  {0},
  {(void *)&off_406040, (char *)&byte_4046c8 + 20, 0, 0, (void *)0x2ULL, (char *)&byte_4046c8 + 36, (void *)&off_4046f8, (void *)&off_4046ac},
  {(void *)&off_406040},
  {1, 0, 0, 0, 0, 0, 0, 0, 255, 255, 255, 255, 0, 0, 0, 0, 64},
  {(char *)&byte_4046c8 + 20},
  {0},
  {(void *)&off_406018, (char *)&byte_404714 + 20, 0, 0, (void *)0x3ULL, (char *)&byte_404714 + 36, (char *)&byte_404714 + 52, (void *)&off_4046f8, 
  (void *)&off_4046ac, 0, (void *)&off_406018, (void *)0x2ULL, 0, (void *)0xffffffffULL, 0, (void *)0x40ULL, (char *)&byte_404714 + 20, 0, 0, 0, 
  (void *)&off_406078, (char *)&byte_404714 + 100, 0, 0, (void *)0x1ULL, (char *)&byte_404714 + 116, (void *)&off_404790},
  {(void *)&off_406078},
  {0, 0, 0, 0, 0, 0, 0, 0, 255, 255, 255, 255, 0, 0, 0, 0, 64},
  {(char *)&byte_404714 + 100},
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
int dword_406004 = -1153374642;
int dword_40600c = 1;
struct data_406018 data_406018 = {
  {(void *)&off_404504},
  "\000"
  "\000"
  "\000"
  "\000"
  ".?AVbad_array_new_length@std@@",
  {(void *)&off_404504},
  {0, 0, 0, 0, 46, 63, 65, 86, 98, 97, 100, 95, 97, 108, 108, 111, 99, 64, 115, 116},
  {"XT"},
  {(void *)&off_404504},
  {0, 0, 0, 0, 46, 63, 65, 86, 101, 120, 99, 101, 112, 116, 105, 111, 110, 64, 115, 116},
  {"XT"},
  {(void *)&off_404504},
  "\000"
  "\000"
  "\000"
  "\000"
  ".?AVtype_info@@",
};
struct data_4063d8 data_4063d8;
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
    return operator_new();
  }
  if (a1 + 35 <= a1) {
    // never ran
    __scrt_throw_std_bad_array_new_length();
  }
  v1 = operator_new();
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
  __raise_securityfailure(&off_404518);
  return;
}

// 0x2c1d not written: a function that opens the stack and does not come back after its call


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


int __cdecl sub_403239(void)
{

  return sub_40306c();
}


int __cdecl sub_403280(void)
{

  return SetUnhandledExceptionFilter(sub_40328c);
}


__int64 __stdcall sub_403680(int a1, int a2, int a3, int a4)
{

  return sub_403690();
}

// 0x3690 not written: a call through an address, with a stack whose size is computed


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


int __cdecl sub_402c5c(int a1)
{

  return ((uint64_t (*)())free)(a1);
}

// machine code of Magic8Ball.exe, besides 31 functions of libraries: 26 written of 65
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
//   not written: sub_2c1d: a function that opens the stack and does not come back after its call
//   not written: sub_35c2 (memcpy): only jumps to the import memcpy
//   not written: sub_35c8 (memmove): only jumps to the import memmove
//   not written: sub_35f8 (_set_app_type): only jumps to the import _set_app_type
//   not written: sub_3604 (_configure_narrow_argv): only jumps to the import _configure_narrow_argv
//   not written: sub_360a (_initialize_narrow_environment): only jumps to the import _initialize_narrow_environment
//   not written: sub_3610 (_get_narrow_winmain_command_line): only jumps to the import _get_narrow_winmain_command_line
//   not written: sub_362e (_set_fmode): only jumps to the import _set_fmode
//   not written: sub_3646 (_configthreadlocale): only jumps to the import _configthreadlocale
//   not written: sub_364c (_set_new_mode): only jumps to the import _set_new_mode
//   not written: sub_3652 (__p__commode): only jumps to the import __p__commode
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
