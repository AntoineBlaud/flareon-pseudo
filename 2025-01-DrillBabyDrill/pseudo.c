#define __security_init_cookie __security_init_cookie_of_headers
#define _fileno _fileno_of_headers
#define _invalid_parameter_noinfo _invalid_parameter_noinfo_of_headers
#define _invoke_watson _invoke_watson_of_headers
#define _matherr _matherr_of_headers
#define _wfullpath _wfullpath_of_headers
#define _wputenv_s _wputenv_s_of_headers
#define _wtempnam _wtempnam_of_headers
#define iswctype iswctype_of_headers
#define setbuf setbuf_of_headers
#define _CRT_SECURE_NO_WARNINGS
#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include <wchar.h>
#include <intrin.h>
#include <stdarg.h>
#include <stdbool.h>
#include <stdint.h>

#undef __security_init_cookie
#undef _fileno
#undef _invalid_parameter_noinfo
#undef _invoke_watson
#undef _matherr
#undef _wfullpath
#undef _wputenv_s
#undef _wtempnam
#undef iswctype
#undef setbuf
#undef __report_rangecheckfailure
#define __report_rangecheckfailure __report_rangecheckfailure_of_program
#undef _wdupenv_s
#define _wdupenv_s _wdupenv_s_of_program
#undef _msize
#define _msize _msize_of_program
#undef _wfullpath
#define _wfullpath _wfullpath_of_program
#undef _wtempnam
#define _wtempnam _wtempnam_of_program
#define destroy_fls destroy_fls_of_program
typedef uint8_t _BYTE;
typedef uint16_t _WORD;
typedef uint32_t _DWORD;
typedef uint64_t _QWORD;
typedef uint64_t code(); // a function reached through an address: what it takes is not known

typedef struct struct_1 struct_1;
typedef struct struct_110 struct_110;
typedef struct struct_111 struct_111;
typedef struct struct_113 struct_113;
typedef struct struct_114 struct_114;
typedef struct struct_116 struct_116;
typedef struct struct_133 struct_133;
typedef struct struct_134 struct_134;
typedef struct struct_140 struct_140;
typedef struct struct_141 struct_141;
typedef struct struct_142 struct_142;
typedef struct struct_143 struct_143;
typedef struct struct_144 struct_144;
typedef struct struct_145 struct_145;
typedef struct struct_146 struct_146;
typedef struct struct_148 struct_148;
typedef struct struct_149 struct_149;
typedef struct struct_150 struct_150;
typedef struct struct_151 struct_151;
typedef struct struct_152 struct_152;
typedef struct struct_153 struct_153;
typedef struct struct_155 struct_155;
typedef struct struct_156 struct_156;
typedef struct struct_157 struct_157;
typedef struct struct_158 struct_158;
typedef struct struct_161 struct_161;
typedef struct struct_170 struct_170;
typedef struct struct_172 struct_172;
typedef struct struct_174 struct_174;
typedef struct struct_175 struct_175;
typedef struct struct_176 struct_176;
typedef struct struct_178 struct_178;
typedef struct struct_179 struct_179;
typedef struct struct_180 struct_180;
typedef struct struct_181 struct_181;
typedef struct struct_182 struct_182;
typedef struct struct_183 struct_183;
typedef struct struct_184 struct_184;
typedef struct struct_185 struct_185;
typedef struct struct_186 struct_186;
typedef struct struct_190 struct_190;
typedef struct struct_192 struct_192;
typedef struct struct_193 struct_193;
typedef struct struct_194 struct_194;

#pragma pack(push, 1)
struct struct_1 { // 408 bytes
  __int64 f_0;
  int f_8;
  unsigned __int8 f_c;
  unsigned __int8 unknown_d[3];
  code *f_10;
  unsigned __int8 unknown_18[8];
  code *f_20;
  code *f_28;
  code *f_30;
  code *f_38;
  code *f_40;
  unsigned __int8 unknown_48[16];
  code *f_58;
  unsigned __int8 unknown_60[32];
  code *f_80;
  code *f_88;
  unsigned __int8 unknown_90[24];
  code *f_a8;
  code *f_b0;
  unsigned __int8 unknown_b8[16];
  code *f_c8;
  code *f_d0;
  unsigned __int8 unknown_d8[8];
  code *f_e0;
  code *f_e8;
  code *f_f0;
  unsigned __int8 unknown_f8[16];
  code *f_108;
  unsigned __int8 unknown_110[40];
  code *f_138;
  unsigned __int8 unknown_140[16];
  code *f_150;
  unsigned __int8 unknown_158[32];
  code *f_178;
  unsigned __int8 unknown_180[24];
};

struct struct_110 { // 24 bytes
  int f_0;
  int f_4;
  int f_8;
  int f_c;
  unsigned __int8 f_10;
  unsigned __int8 f_11;
  unsigned __int8 unknown_12[6];
};

struct struct_111 { // 4112 bytes
  unsigned __int8 unknown_0[4104];
  void *f_1008;
};

struct struct_113 { // 4144 bytes
  unsigned __int8 unknown_0[4096];
  __int64 f_1000;
  struct_110 *f_1008;
  void *f_1010;
  unsigned __int8 f_1018;
  unsigned __int8 unknown_1019[7];
  struct_110 *f_1020;
  int f_1028;
  unsigned __int8 unknown_102c[4];
};

struct struct_114 { // 280 bytes
  __int64 f_0;
  __int64 f_8;
  __int64 f_10;
  __int64 f_18;
  code *f_20;
  __int64 f_28;
  code *f_30;
  __int64 f_38;
  __int64 f_40;
  code *f_48;
  __int64 f_50;
  code *f_58;
  code *f_60;
  code *f_68;
  code *f_70;
  code *f_78;
  __int64 f_80;
  code *f_88;
  code *f_90;
  code *f_98;
  __int64 f_a0;
  __int64 f_a8;
  __int64 f_b0;
  __int64 f_b8;
  __int64 f_c0;
  __int64 f_c8;
  __int64 f_d0;
  __int64 f_d8;
  __int64 f_e0;
  __int64 f_e8;
  __int64 f_f0;
  code *f_f8;
  __int64 f_100;
  __int64 f_108;
  __int64 f_110;
};

struct struct_116 { // 16 bytes
  __int64 f_0;
  __int64 f_8;
};

struct struct_133 { // 12424 bytes
  unsigned __int8 unknown_0[8208];
  struct_113 *f_2010;
  unsigned __int8 f_2018;
  unsigned __int8 f_2019;
  unsigned __int8 unknown_201a[6];
  struct_155 *f_2020;
  unsigned __int8 f_2028;
  char f_2029;
  char f_202a;
  unsigned __int8 unknown_202b[4101];
  struct_1 *f_3030;
  unsigned __int8 f_3038;
  unsigned __int8 unknown_3039[7];
  struct_172 *f_3040;
  __int64 f_3048;
  __int64 f_3050;
  unsigned __int8 unknown_3058[8];
  __int64 f_3060;
  unsigned __int8 f_3068;
  unsigned __int8 f_3069;
  unsigned __int8 unknown_306a[6];
  void *f_3070;
  void *f_3078;
  unsigned __int8 f_3080;
  unsigned __int8 f_3081;
  unsigned __int8 unknown_3082[6];
};

struct struct_134 { // 12400 bytes
  unsigned __int8 unknown_0[8224];
  struct_155 *f_2020;
  unsigned __int8 unknown_2028[4112];
  unsigned __int8 f_3038;
  unsigned __int8 unknown_3039[15];
  __int64 f_3048;
  unsigned __int8 unknown_3050[25];
  unsigned __int8 f_3069;
  unsigned __int8 unknown_306a[6];
};

struct struct_140 { // 12424 bytes
  unsigned __int8 unknown_0[56];
  void *f_38;
  unsigned __int8 unknown_40[12352];
  struct_141 *f_3080;
};

struct struct_141 { // 176 bytes
  unsigned __int8 unknown_0[168];
  code *f_a8;
};

struct struct_142 { // 64 bytes
  unsigned __int8 unknown_0[16];
  struct_143 *f_10;
  unsigned __int8 f_18;
  unsigned __int8 unknown_19[7];
  void *f_20;
  int *f_28;
  code *f_30;
  void *f_38;
};

struct struct_143 { // 12424 bytes
  unsigned __int8 unknown_0[12416];
  struct_144 *f_3080;
};

struct struct_144 { // 136 bytes
  unsigned __int8 unknown_0[96];
  code *f_60;
  code *f_68;
  unsigned __int8 unknown_70[16];
  code *f_80;
};

struct struct_145 { // 12424 bytes
  unsigned __int8 unknown_0[48];
  unsigned __int8 f_30;
  unsigned __int8 unknown_31[7];
  void *f_38;
  __int64 f_40;
  unsigned __int8 unknown_48[12296];
  void *f_3050;
  int f_3058;
  unsigned __int8 unknown_305c[4];
  void *f_3060;
  int f_3068;
  unsigned __int8 unknown_306c[20];
  struct_146 *f_3080;
};

struct struct_146 { // 280 bytes
  unsigned __int8 unknown_0[16];
  code *f_10;
  code *f_18;
  unsigned __int8 unknown_20[8];
  code *f_28;
  unsigned __int8 unknown_30[8];
  code *f_38;
  code *f_40;
  unsigned __int8 unknown_48[8];
  code *f_50;
  unsigned __int8 unknown_58[8];
  code *f_60;
  code *f_68;
  unsigned __int8 unknown_70[16];
  code *f_80;
  unsigned __int8 unknown_88[24];
  code *f_a0;
  unsigned __int8 unknown_a8[8];
  code *f_b0;
  code *f_b8;
  unsigned __int8 unknown_c0[8];
  code *f_c8;
  code *f_d0;
  code *f_d8;
  unsigned __int8 unknown_e0[8];
  code *f_e8;
  unsigned __int8 unknown_f0[24];
  code *f_108;
  code *f_110;
};

struct struct_148 { // 12424 bytes
  unsigned __int8 unknown_0[12416];
  struct_150 *f_3080;
};

struct struct_149 { // 40 bytes
  unsigned __int8 unknown_0[32];
  void *f_20;
};

struct struct_150 { // 232 bytes
  unsigned __int8 unknown_0[168];
  code *f_a8;
  unsigned __int8 unknown_b0[8];
  code *f_b8;
  unsigned __int8 unknown_c0[32];
  code *f_e0;
};

struct struct_151 { // 12424 bytes
  unsigned __int8 unknown_0[12416];
  struct_152 *f_3080;
};

struct struct_152 { // 264 bytes
  unsigned __int8 unknown_0[184];
  code *f_b8;
  code *f_c0;
  unsigned __int8 unknown_c8[40];
  code *f_f0;
  code *f_f8;
  code *f_100;
};

struct struct_153 { // 12408 bytes
  unsigned __int8 unknown_0[12368];
  void *f_3050;
  unsigned __int8 unknown_3058[8];
  void *f_3060;
  unsigned __int8 unknown_3068[8];
  void *f_3070;
};

struct struct_155 { // 12424 bytes
  unsigned __int8 unknown_0[48];
  unsigned __int8 f_30;
  unsigned __int8 unknown_31[7];
  __int64 f_38;
  void *f_40;
  unsigned __int8 f_48;
  unsigned __int8 unknown_49[12295];
  void *f_3050;
  int f_3058;
  unsigned __int8 unknown_305c[4];
  void *f_3060;
  int f_3068;
  unsigned __int8 unknown_306c[4];
  void *f_3070;
  int f_3078;
  unsigned __int8 unknown_307c[4];
  struct_114 *f_3080;
};

struct struct_156 { // 32 bytes
  __int64 f_0;
  int f_8;
  unsigned __int8 unknown_c[20];
};

struct struct_157 { // 64 bytes
  void *f_0;
  unsigned __int8 unknown_8[8];
  struct_155 *f_10;
  unsigned __int8 f_18;
  unsigned __int8 unknown_19[7];
  struct_156 *f_20;
  void *f_28;
  void *f_30;
  void *f_38;
};

struct struct_158 { // 104 bytes
  unsigned __int8 unknown_0[80];
  int f_50;
  int f_54;
  int f_58;
  int f_5c;
  int f_60;
  int f_64;
};

struct struct_161 { // 12400 bytes
  unsigned __int8 unknown_0[12393];
  unsigned __int8 f_3069;
  unsigned __int8 unknown_306a[6];
};

struct struct_170 { // 16 bytes
  unsigned __int8 unknown_0[8];
  __int64 f_8;
};

struct struct_172 { // 24 bytes
  int f_0;
  unsigned __int8 unknown_4[4];
  __int64 f_8;
  int f_10;
  unsigned __int8 unknown_14[4];
};

struct struct_174 { // 7144 bytes
  unsigned __int8 unknown_0[8];
  int f_8;
  unsigned __int8 unknown_c[40];
  int f_34;
  int f_38;
  int f_3c;
  unsigned __int8 *f_40;
  int f_48;
  int f_4c;
  unsigned __int8 unknown_50[16];
  struct_175 *f_60;
  struct_176 *f_68;
  int f_70;
  int f_74;
  unsigned __int8 unknown_78[7016];
  int f_1be0;
  unsigned __int8 unknown_1be4[4];
};

struct struct_175 { // 4 bytes, several in a row
  unsigned __int8 f_0;
  unsigned __int8 unknown_1[3];
};

struct struct_176 { // 4 bytes, several in a row
  unsigned __int8 f_0;
  unsigned __int8 unknown_1[3];
};

struct struct_178 { // 80 bytes
  unsigned __int8 *f_0;
  int f_8;
  int f_c;
  unsigned __int8 *f_10;
  int f_18;
  int f_1c;
  void *f_20;
  void *f_28;
  code *f_30;
  void *f_38;
  void *f_40;
  int f_48;
  int f_4c;
};

struct struct_179 { // 7152 bytes
  struct_178 *f_0;
  int f_8;
  int f_c;
  unsigned __int8 f_10;
  unsigned __int8 unknown_11[3];
  int f_14;
  int f_18;
  int f_1c;
  int f_20;
  int f_24;
  struct_180 *f_28;
  int f_30;
  int f_34;
  int f_38;
  int f_3c;
  __int64 f_40;
  int f_48;
  int f_4c;
  int f_50;
  int f_54;
  int f_58;
  unsigned __int8 unknown_5c[4];
  int *f_60;
  int *f_68;
  int f_70;
  int f_74;
  int f_78;
  int f_7c;
  int f_80;
  int f_84;
  int *f_88;
  unsigned __int16 f_90[256];
  unsigned __int16 f_290;
  unsigned __int8 unknown_292[6478];
  int f_1be0;
  int f_1be4;
  int f_1be8;
  unsigned __int8 unknown_1bec[4];
};

struct struct_180 { // 72 bytes
  int f_0;
  int f_4;
  int f_8;
  int f_c;
  void *f_10;
  int f_18;
  int f_1c;
  unsigned __int8 *f_20;
  int f_28;
  unsigned __int8 unknown_2c[4];
  unsigned __int8 *f_30;
  int f_38;
  int f_3c;
  int f_40;
  unsigned __int8 unknown_44[4];
};

struct struct_181 { // 72 bytes
  struct_178 *f_0;
  int f_8;
  unsigned __int8 unknown_c[52];
  void *f_40;
};

struct struct_182 { // 72 bytes
  struct_178 *f_0;
  int f_8;
  unsigned __int8 unknown_c[52];
  __int64 f_40;
};

struct struct_183 { // 72 bytes
  struct_178 *f_0;
  int f_8;
  unsigned __int8 unknown_c[4];
  int f_10;
  unsigned __int8 unknown_14[28];
  int f_30;
  unsigned __int8 unknown_34[12];
  void *f_40;
};

struct struct_184 { // 64 bytes
  struct_178 *f_0;
  int f_8;
  unsigned __int8 unknown_c[40];
  __int64 f_34;
  int f_3c;
};

struct struct_185 { // 7144 bytes
  struct_178 *f_0;
  __int64 f_8;
  int f_10;
  int f_14;
  int f_18;
  int f_1c;
  unsigned __int8 unknown_20[4];
  int f_24;
  __int64 f_28;
  unsigned __int8 unknown_30[24];
  __int64 f_48;
  unsigned __int8 unknown_50[16];
  void *f_60;
  void *f_68;
  unsigned __int8 unknown_70[24];
  void *f_88;
  unsigned __int8 unknown_90[6992];
  int f_1be0;
  int f_1be4;
};

struct struct_186 { // 72 bytes
  unsigned __int8 unknown_0[48];
  int f_30;
  int f_34;
  int f_38;
  int f_3c;
  void *f_40;
};

struct struct_190 { // 4 bytes, several in a row
  unsigned __int8 unknown_0[4];
};

struct struct_192 { // 944 bytes
  unsigned __int8 unknown_0[136];
  struct_194 *f_88;
  struct_194 *f_90;
  unsigned __int8 unknown_98[784];
  int f_3a8;
  unsigned __int8 unknown_3ac[4];
};

struct struct_193 { // 16 bytes
  struct_194 *f_0;
  struct_194 *f_8;
};

struct struct_194 { // 280 bytes
  unsigned __int8 unknown_0[272];
  unsigned __int8 *f_110;
};

#pragma pack(pop)

#if defined(_M_IX86) || defined(__i386__) // no 64 bit register: the two moves of 8 bytes through memory
static __inline long long low_of_128(__m128i v) { long long r; _mm_storel_epi64((__m128i *)&r, v); return r; }
#define _mm_cvtsi128_si64(v) low_of_128(v)
#define _mm_cvtsi64_si128(x) _mm_set_epi64x(0, (x))
#endif
#ifndef max
#define max(a, b) ((a) > (b) ? (a) : (b))
#endif
#ifndef min
#define min(a, b) ((a) < (b) ? (a) : (b))
#endif
#ifndef pcmpeqw
#define pcmpeqw(a, b) ((uint64_t)_mm_cvtsi128_si64(_mm_cmpeq_epi16(_mm_cvtsi64_si128(a), _mm_cvtsi64_si128(b))))
#endif
#ifndef pmovmskb
#define pmovmskb(x) ((uint8_t)_mm_movemask_epi8(_mm_cvtsi64_si128(x)))
#endif

// of other modules: what they take is not known, they are declared as what the calls read of them
uint64_t CloseHandle();
uint64_t ConvertSidToStringSidW();
uint64_t ConvertStringSecurityDescriptorToSecurityDescriptorW();
uint64_t CreateDirectoryW();
uint64_t CreateFileW();
uint64_t CreateProcessW();
uint64_t CreateSymbolicLinkW();
uint64_t CreateWindowExW();
uint64_t DefWindowProcW();
uint64_t DeleteFileW();
uint64_t DestroyWindow();
uint64_t DispatchMessageW();
uint64_t ExpandEnvironmentStringsW();
uint64_t FindClose();
uint64_t FindFirstFileExW();
uint64_t FindFirstFileW();
uint64_t FindNextFileW();
uint64_t FlsAlloc();
uint64_t FlsFree();
uint64_t FormatMessageW();
uint64_t FreeLibrary();
uint64_t GetCommandLineA();
uint64_t GetCommandLineW();
uint64_t GetConsoleWindow();
uint64_t GetCurrentProcess();
uint64_t GetCurrentProcessId();
uint64_t GetDriveTypeW();
uint64_t GetEnvironmentVariableW();
uint64_t GetExitCodeProcess();
uint64_t GetFinalPathNameByHandleW();
uint64_t GetLastError();
uint64_t GetMessageW();
uint64_t GetModuleFileNameW();
uint64_t GetProcAddress();
uint64_t GetProcessHeap();
uint64_t GetStartupInfoW();
uint64_t GetTempPathW();
uint64_t GetTokenInformation();
uint64_t GetWindowLongPtrW();
uint64_t GetWindowThreadProcessId();
uint64_t K32EnumProcessModules();
uint64_t K32GetModuleFileNameExW();
uint64_t LoadLibraryExW();
uint64_t LocalFree();
uint64_t MsgWaitForMultipleObjects();
uint64_t MultiByteToWideChar();
uint64_t OpenProcessToken();
uint64_t PeekMessageW();
uint64_t QueryPerformanceCounter();
uint64_t QueryPerformanceFrequency();
uint64_t RegisterClassW();
uint64_t RemoveDirectoryW();
uint64_t SetConsoleCtrlHandler();
uint64_t SetDllDirectoryW();
uint64_t SetWindowLongPtrW();
uint64_t ShowWindow();
uint64_t ShutdownBlockReasonCreate();
uint64_t Sleep();
uint64_t TerminateProcess();
uint64_t TranslateMessage();
uint64_t WaitForSingleObject();
uint64_t WideCharToMultiByte();

// of the libraries linked into the program: known by their code, not written here
uint64_t __acrt_getptd(), __acrt_getptd_noexit(), __acrt_initialize_multibyte(), __acrt_tls2_supported(), __acrt_update_locale_info();
uint64_t __acrt_update_locale_info_or___acrt_update_multibyte_info(), __report_rangecheckfailure(), __scrt_common_main_seh(), __scrt_set_unhandled_exception_filter();
uint64_t __security_init_cookie(), _fileno(), _get_osfhandle(), _guard_check_icall_nop(), _invalid_parameter_noinfo(), _invoke_watson(), _matherr(), _set_new_mode(), _wfullpath();
uint64_t _wputenv_s(), _wtempnam(), clearerr_s_193ec(), common_stat_17c3c(), iswctype(), setbuf();

// called, and not written here: they stop the program
uint64_t sub_140003b10() { for (;;) __debugbreak(); }
uint64_t sub_1400074b0() { for (;;) __debugbreak(); }
uint64_t sub_14000c8d0() { for (;;) __debugbreak(); }
uint64_t sub_14000c8e0() { for (;;) __debugbreak(); }
uint64_t destroy_fls() { for (;;) __debugbreak(); }

__int64 sub_140001000();
__int64 sub_140001020();
__int64 sub_1400011f0();
__int64 sub_1400015e0();
__int64 sub_140001900();
struct_113 * sub_140001910();
__int64 sub_140001c20();
__int64 sub_140002820();
__int64 sub_140003140();
__int64 sub_140003b90();
__int64 sub_140003e70();
__int64 sub_140003f80();
__int64 sub_140004d60();
__int64 sub_140004dc0();
__int64 sub_140008150();
__int64 sub_140008290();
__int64 sub_1400083c0();
__int64 sub_140008a70();
__int64 sub_140008b60();
__int64 sub_140008d30();
__int64 sub_140008e40();
void sub_140008ea0();
__int64 sub_140008ee0();
void sub_1400093e0();
struct_172 * sub_140009410();
__int64 sub_140009630();
__int64 sub_140009740();
__int64 sub_1400097f0();
__int64 sub_1400098c0();
__int64 sub_1400098d0();
void sub_14000a140();
__int64 sub_14000a620();
__int64 sub_14000bec0();
__int64 sub_14000bf40();
__int64 sub_14000c1e0();
__int64 sub_14000c1f0();
__int64 sub_14000c310();
void sub_14000c8f4();
__int64 sub_14000c8fa();
__int64 sub_14000cd80();
void sub_14000cd90();
__int64 sub_14000cf30();
__int64 sub_14000d260();
__int64 sub_14000d264();
void sub_14000d26c();
__int64 sub_14000d294();
__int64 sub_14000d29c();
__int64 sub_140017f04();
__int64 sub_14001b420();
__int64 sub_14001c330();
__int64 sub_14001da60();
__int64 sub_140021fdc();
__int64 sub_1400260e0();
__int64 sub_14002a8d0();
__int64 sub_140001030();
__int64 sub_140001450();
struct_110 * sub_140001820();
void sub_1400018c0();
void sub_140002730();
__int64 sub_140002880();
__int64 sub_140002e10();
void sub_140002f30();
struct_114 * sub_140002f80();
__int64 sub_1400030b0();
__int64 sub_1400031a0();
__int64 sub_1400031f0();
__int64 sub_140003240();
__int64 sub_140003320();
__int64 sub_140003410();
__int64 sub_140003530();
__int64 sub_140003610();
__int64 sub_140003700();
void sub_140003e40();
__int64 sub_1400048b0();
__int64 sub_140004940();
__int64 sub_1400049c0();
__int64 sub_140004c70();
__int64 sub_140004cf0();
__int64 sub_140004e30();
__int64 sub_140004ef0();
__int64 sub_140006940();
__int64 sub_140007020();
__int64 sub_140007060();
__int64 sub_140007100();
__int64 sub_1400074c0();
__int64 sub_1400075b0();
void sub_140007700();
__int64 sub_140007750();
__int64 sub_140007790();
__int64 sub_140007940();
__int64 sub_140007a70();
__int64 sub_140007b00();
__int64 sub_140007b50();
__int64 sub_140007c70();
__int64 sub_140007e20();
__int64 sub_140008000();
__int64 sub_140008020();
__int64 sub_1400084d0();
__int64 sub_1400086c0();
__int64 sub_140008840();
__int64 sub_140008870();
__int64 sub_140008de0();
__int64 sub_140009360();
__int64 sub_140009400();
__int64 sub_140009530();
__int64 sub_140009540();
__int64 sub_1400095b0();
__int64 sub_1400096b0();
__int64 sub_140009ca0();
__int64 sub_140009cb0();
__int64 sub_1400171f0();
__int64 sub_140017220();
__int64 sub_140017290();
__int64 sub_140019a50();
__int64 sub_14001ad20();
__int64 sub_14001aef0();
__int64 sub_14001dab0();

// variables of the program, as they are when it starts: their name says where they are
#pragma pack(push, 1)
struct data_1400301c0 { // next to each other, as in the program
  unsigned __int8 byte_1400301c0[112]; // its end is not proven
  unsigned __int8 byte_140030230[64]; // its end is not proven
  unsigned __int8 byte_140030270[112]; // its end is not proven
  unsigned __int8 byte_1400302e0[64]; // its end is not proven
};
#define byte_1400301c0 data_1400301c0.byte_1400301c0
#define byte_140030230 data_1400301c0.byte_140030230
#define byte_140030270 data_1400301c0.byte_140030270
#define byte_1400302e0 data_1400301c0.byte_1400302e0
struct data_1400306a8 { // next to each other, as in the program
  unsigned __int8 byte_1400306a8[56]; // its end is not proven
  unsigned __int8 byte_1400306e0[32]; // its end is not proven
  unsigned __int8 byte_140030700[16]; // its end is not proven
  unsigned __int8 byte_140030710[56];
  unsigned __int8 byte_140030748[8]; // its end is not proven
};
#define byte_1400306a8 data_1400306a8.byte_1400306a8
#define byte_1400306e0 data_1400306a8.byte_1400306e0
#define byte_140030700 data_1400306a8.byte_140030700
#define byte_140030710 data_1400306a8.byte_140030710
#define byte_140030748 data_1400306a8.byte_140030748
struct data_140030778 { // next to each other, as in the program
  unsigned __int8 byte_140030778[16];
  unsigned __int8 byte_140030788[24]; // its end is not proven
};
#define byte_140030778 data_140030778.byte_140030778
#define byte_140030788 data_140030778.byte_140030788
struct data_140030c38 { // next to each other, as in the program
  unsigned __int8 byte_140030c38[40]; // its end is not proven
  unsigned __int8 byte_140030c60[80]; // its end is not proven
  char byte_140030cb0[16]; // its end is not proven
  char byte_140030cc0[16]; // its end is not proven
  char byte_140030cd0[24];
  char byte_140030ce8[24]; // its end is not proven
  char byte_140030d00[24];
  char byte_140030d18[16];
  char byte_140030d28[16];
  char byte_140030d38[16];
  char byte_140030d48[280]; // its end is not proven
  unsigned __int8 byte_140030e60[72];
  unsigned __int8 byte_140030ea8[40]; // its end is not proven
  unsigned __int8 byte_140030ed0[96]; // its end is not proven
  short word_140030f30[8]; // its end is not proven
  unsigned __int8 byte_140030f40[96]; // its end is not proven
};
#define byte_140030c38 data_140030c38.byte_140030c38
#define byte_140030c60 data_140030c38.byte_140030c60
#define byte_140030cb0 data_140030c38.byte_140030cb0
#define byte_140030cc0 data_140030c38.byte_140030cc0
#define byte_140030cd0 data_140030c38.byte_140030cd0
#define byte_140030ce8 data_140030c38.byte_140030ce8
#define byte_140030d00 data_140030c38.byte_140030d00
#define byte_140030d18 data_140030c38.byte_140030d18
#define byte_140030d28 data_140030c38.byte_140030d28
#define byte_140030d38 data_140030c38.byte_140030d38
#define byte_140030d48 data_140030c38.byte_140030d48
#define byte_140030e60 data_140030c38.byte_140030e60
#define byte_140030ea8 data_140030c38.byte_140030ea8
#define byte_140030ed0 data_140030c38.byte_140030ed0
#define word_140030f30 data_140030c38.word_140030f30
#define byte_140030f40 data_140030c38.byte_140030f40
struct data_140031e5c { // next to each other, as in the program
  unsigned __int8 byte_140031e5c[4]; // its end is not proven
  unsigned __int8 byte_140031e60[128]; // its end is not proven
  unsigned __int8 byte_140031ee0[144]; // its end is not proven
};
#define byte_140031e5c data_140031e5c.byte_140031e5c
#define byte_140031e60 data_140031e5c.byte_140031e60
#define byte_140031ee0 data_140031e5c.byte_140031ee0
struct data_140031f80 { // next to each other, as in the program
  unsigned __int8 byte_140031f80[144]; // its end is not proven
  unsigned __int8 byte_140032010[136];
  unsigned __int8 byte_140032098[24]; // its end is not proven
  unsigned __int8 byte_1400320b0[104];
  unsigned __int8 byte_140032118[40]; // its end is not proven
  unsigned __int8 byte_140032140[16]; // its end is not proven
  unsigned __int8 byte_140032150[112]; // its end is not proven
  unsigned __int8 byte_1400321c0[16]; // its end is not proven
  unsigned __int8 byte_1400321d0[144]; // its end is not proven
  unsigned __int8 byte_140032260[12];
  unsigned __int8 byte_14003226c[4]; // its end is not proven
  unsigned __int8 byte_140032270[8];
  unsigned __int8 byte_140032278[8]; // its end is not proven
  unsigned __int8 byte_140032280[80]; // its end is not proven
  unsigned __int8 byte_1400322d0[72];
  unsigned __int8 byte_140032318[32];
  unsigned __int8 byte_140032338[72]; // its end is not proven
  unsigned __int8 byte_140032380[72];
  unsigned __int8 byte_1400323c8[16];
  unsigned __int8 byte_1400323d8[56]; // its end is not proven
  unsigned __int8 byte_140032410[32]; // its end is not proven
  unsigned __int8 byte_140032430[128]; // its end is not proven
  int dword_1400324b0[256];
};
#define byte_140031f80 data_140031f80.byte_140031f80
#define byte_140032010 data_140031f80.byte_140032010
#define byte_140032098 data_140031f80.byte_140032098
#define byte_1400320b0 data_140031f80.byte_1400320b0
#define byte_140032118 data_140031f80.byte_140032118
#define byte_140032140 data_140031f80.byte_140032140
#define byte_140032150 data_140031f80.byte_140032150
#define byte_1400321c0 data_140031f80.byte_1400321c0
#define byte_1400321d0 data_140031f80.byte_1400321d0
#define byte_140032260 data_140031f80.byte_140032260
#define byte_14003226c data_140031f80.byte_14003226c
#define byte_140032270 data_140031f80.byte_140032270
#define byte_140032278 data_140031f80.byte_140032278
#define byte_140032280 data_140031f80.byte_140032280
#define byte_1400322d0 data_140031f80.byte_1400322d0
#define byte_140032318 data_140031f80.byte_140032318
#define byte_140032338 data_140031f80.byte_140032338
#define byte_140032380 data_140031f80.byte_140032380
#define byte_1400323c8 data_140031f80.byte_1400323c8
#define byte_1400323d8 data_140031f80.byte_1400323d8
#define byte_140032410 data_140031f80.byte_140032410
#define byte_140032430 data_140031f80.byte_140032430
#define dword_1400324b0 data_140031f80.dword_1400324b0
struct data_140034d90 { // next to each other, as in the program
  int dword_140034d90[512]; // its end is not proven
  int dword_140035590[32]; // its end is not proven
  unsigned __int16 word_140035610[32]; // its end is not proven
};
#define dword_140034d90 data_140034d90.dword_140034d90
#define dword_140035590 data_140034d90.dword_140035590
#define word_140035610 data_140034d90.word_140035610
struct data_140035820 { // next to each other, as in the program
  unsigned __int8 byte_140035820[64]; // its end is not proven
  unsigned __int8 byte_140035860[64]; // its end is not proven
  unsigned __int8 byte_1400358a0[64]; // its end is not proven
  unsigned __int8 byte_1400358e0[64]; // its end is not proven
  void *more_140035920[10];
};
#define byte_140035820 data_140035820.byte_140035820
#define byte_140035860 data_140035820.byte_140035860
#define byte_1400358a0 data_140035820.byte_1400358a0
#define byte_1400358e0 data_140035820.byte_1400358e0
extern unsigned __int8 byte_14003598b[5];
struct data_1400370f0 { // next to each other, as in the program
  void *off_1400370f0[43]; // its end is not proven
  unsigned __int8 more_140037248[8];
  void *more_140037250[44];
};
extern struct data_1400370f0 data_1400370f0;
#define off_1400370f0 data_1400370f0.off_1400370f0
struct data_140037508 { // next to each other, as in the program
  unsigned __int8 byte_140037508[8]; // its end is not proven
  unsigned __int8 byte_140037510[8];
  unsigned __int8 byte_140037518[8]; // its end is not proven
  unsigned __int8 byte_140037520[8];
  unsigned __int8 byte_140037528[8]; // its end is not proven
  unsigned __int8 byte_140037530[8];
  unsigned __int8 byte_140037538[8]; // its end is not proven
  unsigned __int8 byte_140037540[16]; // its end is not proven
  unsigned __int8 byte_140037550[16]; // its end is not proven
  unsigned __int8 byte_140037560[16]; // its end is not proven
  unsigned __int8 byte_140037570[24];
  unsigned __int8 byte_140037588[24]; // its end is not proven
  unsigned __int8 byte_1400375a0[16]; // its end is not proven
  unsigned __int8 byte_1400375b0[24];
  unsigned __int8 byte_1400375c8[8]; // its end is not proven
  unsigned __int8 byte_1400375d0[8];
  unsigned __int8 byte_1400375d8[8]; // its end is not proven
  unsigned __int8 byte_1400375e0[8];
  unsigned __int8 byte_1400375e8[8]; // its end is not proven
  unsigned __int8 byte_1400375f0[8];
  unsigned __int8 byte_1400375f8[8]; // its end is not proven
  unsigned __int8 byte_140037600[8];
  unsigned __int8 byte_140037608[8]; // its end is not proven
  unsigned __int8 byte_140037610[8];
  unsigned __int8 byte_140037618[8]; // its end is not proven
  unsigned __int8 byte_140037620[8];
  unsigned __int8 byte_140037628[16];
  unsigned __int8 byte_140037638[24]; // its end is not proven
  unsigned __int8 byte_140037650[16]; // its end is not proven
  unsigned __int8 byte_140037660[16]; // its end is not proven
  unsigned __int8 byte_140037670[16]; // its end is not proven
  unsigned __int8 byte_140037680[16]; // its end is not proven
  unsigned __int8 byte_140037690[16]; // its end is not proven
  unsigned __int8 byte_1400376a0[24];
  unsigned __int8 byte_1400376b8[16];
  unsigned __int8 byte_1400376c8[24]; // its end is not proven
  unsigned __int8 byte_1400376e0[20];
  unsigned __int8 byte_1400376f4[8];
  unsigned __int8 byte_1400376fc[12];
  unsigned __int8 byte_140037708[24]; // its end is not proven
  unsigned __int8 byte_140037720[40];
  unsigned __int8 byte_140037748[24]; // its end is not proven
  unsigned __int8 byte_140037760[64]; // its end is not proven
};
extern struct data_140037508 data_140037508;
#define byte_140037508 data_140037508.byte_140037508
#define byte_140037510 data_140037508.byte_140037510
#define byte_140037518 data_140037508.byte_140037518
#define byte_140037520 data_140037508.byte_140037520
#define byte_140037528 data_140037508.byte_140037528
#define byte_140037530 data_140037508.byte_140037530
#define byte_140037538 data_140037508.byte_140037538
#define byte_140037540 data_140037508.byte_140037540
#define byte_140037550 data_140037508.byte_140037550
#define byte_140037560 data_140037508.byte_140037560
#define byte_140037570 data_140037508.byte_140037570
#define byte_140037588 data_140037508.byte_140037588
#define byte_1400375a0 data_140037508.byte_1400375a0
#define byte_1400375b0 data_140037508.byte_1400375b0
#define byte_1400375c8 data_140037508.byte_1400375c8
#define byte_1400375d0 data_140037508.byte_1400375d0
#define byte_1400375d8 data_140037508.byte_1400375d8
#define byte_1400375e0 data_140037508.byte_1400375e0
#define byte_1400375e8 data_140037508.byte_1400375e8
#define byte_1400375f0 data_140037508.byte_1400375f0
#define byte_1400375f8 data_140037508.byte_1400375f8
#define byte_140037600 data_140037508.byte_140037600
#define byte_140037608 data_140037508.byte_140037608
#define byte_140037610 data_140037508.byte_140037610
#define byte_140037618 data_140037508.byte_140037618
#define byte_140037620 data_140037508.byte_140037620
#define byte_140037628 data_140037508.byte_140037628
#define byte_140037638 data_140037508.byte_140037638
#define byte_140037650 data_140037508.byte_140037650
#define byte_140037660 data_140037508.byte_140037660
#define byte_140037670 data_140037508.byte_140037670
#define byte_140037680 data_140037508.byte_140037680
#define byte_140037690 data_140037508.byte_140037690
#define byte_1400376a0 data_140037508.byte_1400376a0
#define byte_1400376b8 data_140037508.byte_1400376b8
#define byte_1400376c8 data_140037508.byte_1400376c8
#define byte_1400376e0 data_140037508.byte_1400376e0
#define byte_1400376f4 data_140037508.byte_1400376f4
#define byte_1400376fc data_140037508.byte_1400376fc
#define byte_140037708 data_140037508.byte_140037708
#define byte_140037720 data_140037508.byte_140037720
#define byte_140037748 data_140037508.byte_140037748
#define byte_140037760 data_140037508.byte_140037760
struct data_1400389c0 { // next to each other, as in the program
  unsigned __int8 byte_1400389c0[640]; // its end is not proven
  unsigned __int8 byte_140038c40[384]; // its end is not proven
  unsigned __int8 byte_140038dc0[256]; // its end is not proven
};
extern struct data_1400389c0 data_1400389c0;
#define byte_1400389c0 data_1400389c0.byte_1400389c0
#define byte_140038c40 data_1400389c0.byte_140038c40
#define byte_140038dc0 data_1400389c0.byte_140038dc0
struct data_140043200 { // next to each other, as in the program
  void *off_140043200[1];
  void *more_140043208[42];
  __int64 qword_140043358;
  __int64 qword_140043360;
  unsigned __int8 byte_140043368[264]; // its end is not proven
};
extern struct data_140043200 data_140043200;
#define off_140043200 data_140043200.off_140043200
#define qword_140043358 data_140043200.qword_140043358
#define qword_140043360 data_140043200.qword_140043360
#define byte_140043368 data_140043200.byte_140043368
extern unsigned __int8 byte_1400434d0[560];
extern void *off_140043a10[2];
extern unsigned __int8 byte_140043aa8[8];
struct data_140043d30 { // next to each other, as in the program
  int dword_140043d30[2];
  unsigned __int64 qword_140043d38;
  unsigned __int8 unnamed_140043d40[12376];
  unsigned __int8 byte_140046d98;
  unsigned __int8 unnamed_140046d99[39];
};
#define dword_140043d30 data_140043d30.dword_140043d30
#define qword_140043d38 data_140043d30.qword_140043d38
#define byte_140046d98 data_140043d30.byte_140046d98
struct data_140047f24 { // next to each other, as in the program
  unsigned __int8 byte_140047f24[12]; // its end is not proven
  __int64 qword_140047f30;
};
extern struct data_140047f24 data_140047f24;
#define byte_140047f24 data_140047f24.byte_140047f24
#define qword_140047f30 data_140047f24.qword_140047f30
struct data_140048090 { // next to each other, as in the program
  unsigned __int8 byte_140048090[16]; // its end is not proven
  unsigned __int8 byte_1400480a0[8];
  unsigned __int8 byte_1400480a8[8]; // its end is not proven
};
#define byte_140048090 data_140048090.byte_140048090
#define byte_1400480a0 data_140048090.byte_1400480a0
#define byte_1400480a8 data_140048090.byte_1400480a8
unsigned __int8 byte_14002fc68[24] = {76, 0, 111, 0, 97, 0, 100, 0, 76, 0, 105, 0, 98, 0, 114, 0, 97, 0, 114, 0, 121}; // its end is not proven
unsigned __int8 byte_14002fcf0[32] = {71, 0, 101, 0, 116, 0, 80, 0, 114, 0, 111, 0, 99, 0, 65, 0, 100, 0, 100, 0, 114, 0, 101, 0, 115, 0, 115}; // its end is not proven
__declspec(align(16)) struct data_1400301c0 data_1400301c0 = {
  {70, 0, 97, 0, 105, 0, 108, 0, 101, 0, 100, 0, 32, 0, 116, 0, 111, 0, 32, 0, 99, 0, 111, 0, 110, 0, 118, 0, 101, 0, 114, 0, 116, 0, 32, 0, 
  112, 0, 97, 0, 116, 0, 104, 0, 32, 0, 116, 0, 111, 0, 32, 0, 84, 0, 99, 0, 108, 0, 32, 0, 68, 0, 76, 0, 76, 0, 32, 0, 116, 0, 111, 0, 32, 0, 
  119, 0, 105, 0, 100, 0, 101, 0, 45, 0, 99, 0, 104, 0, 97, 0, 114, 0, 32, 0, 115, 0, 116, 0, 114, 0, 105, 0, 110, 0, 103, 0, 46, 0, 10},
  {70, 0, 97, 0, 105, 0, 108, 0, 101, 0, 100, 0, 32, 0, 116, 0, 111, 0, 32, 0, 108, 0, 111, 0, 97, 0, 100, 0, 32, 0, 84, 0, 99, 0, 108, 0, 32, 
  0, 68, 0, 76, 0, 76, 0, 32, 0, 39, 0, 37, 0, 108, 0, 115, 0, 39, 0, 46, 0, 10},
  {70, 0, 97, 0, 105, 0, 108, 0, 101, 0, 100, 0, 32, 0, 116, 0, 111, 0, 32, 0, 99, 0, 111, 0, 110, 0, 118, 0, 101, 0, 114, 0, 116, 0, 32, 0, 
  112, 0, 97, 0, 116, 0, 104, 0, 32, 0, 116, 0, 111, 0, 32, 0, 84, 0, 107, 0, 32, 0, 68, 0, 76, 0, 76, 0, 32, 0, 116, 0, 111, 0, 32, 0, 119, 0, 
  105, 0, 100, 0, 101, 0, 45, 0, 99, 0, 104, 0, 97, 0, 114, 0, 32, 0, 115, 0, 116, 0, 114, 0, 105, 0, 110, 0, 103, 0, 10},
  {70, 0, 97, 0, 105, 0, 108, 0, 101, 0, 100, 0, 32, 0, 116, 0, 111, 0, 32, 0, 108, 0, 111, 0, 97, 0, 100, 0, 32, 0, 84, 0, 107, 0, 32, 0, 68, 
  0, 76, 0, 76, 0, 32, 0, 39, 0, 37, 0, 108, 0, 115, 0, 39, 0, 46, 0, 10},
};
unsigned __int8 byte_140030330[112] = {70, 0, 97, 0, 105, 0, 108, 0, 101, 0, 100, 0, 32, 0, 116, 0, 111, 0, 32, 0, 105, 0, 109, 0, 112, 0, 111, 0, 114, 0, 116, 0, 32, 0, 115, 0, 
  121, 0, 109, 0, 98, 0, 111, 0, 108, 0, 32, 0, 37, 0, 104, 0, 115, 0, 32, 0, 102, 0, 114, 0, 111, 0, 109, 0, 32, 0, 84, 0, 99, 0, 108, 0, 32, 
  0, 68, 0, 76, 0, 76, 0, 46, 0, 10, 0, 0, 0, 0, 0, 84, 99, 108, 95, 67, 114, 101, 97, 116, 101, 73, 110, 116, 101, 114, 112}; // its end is not proven
unsigned __int8 byte_1400305f0[112] = {70, 0, 97, 0, 105, 0, 108, 0, 101, 0, 100, 0, 32, 0, 116, 0, 111, 0, 32, 0, 105, 0, 109, 0, 112, 0, 111, 0, 114, 0, 116, 0, 32, 0, 115, 0, 
  121, 0, 109, 0, 98, 0, 111, 0, 108, 0, 32, 0, 37, 0, 104, 0, 115, 0, 32, 0, 102, 0, 114, 0, 111, 0, 109, 0, 32, 0, 84, 0, 107, 0, 32, 0, 68, 
  0, 76, 0, 76, 0, 46, 0, 10, 0, 0, 0, 0, 0, 0, 0, 84, 107, 95, 71, 101, 116, 78, 117, 109, 77, 97, 105, 110, 87, 105, 110, 100, 111, 119, 115}; // its end is not proven
struct data_1400306a8 data_1400306a8 = {
  {91, 0, 80, 0, 89, 0, 73, 0, 45, 0, 37, 0, 100, 0, 58, 0, 37, 0, 108, 0, 115, 0, 93, 0, 32, 0, 0, 0, 0, 0, 0, 0, 91, 80, 89, 73, 45, 37, 100, 
  58, 69, 82, 82, 79, 82, 93, 32, 0, 37, 115, 58, 32, 37, 115, 10},
  {91, 0, 80, 0, 89, 0, 73, 0, 45, 0, 37, 0, 100, 0, 58, 0, 69, 0, 82, 0, 82, 0, 79, 0, 82, 0, 93, 0, 32},
  {37, 0, 108, 0, 115, 0, 58, 0, 32},
  {60, 0, 70, 0, 111, 0, 114, 0, 109, 0, 97, 0, 116, 0, 77, 0, 101, 0, 115, 0, 115, 0, 97, 0, 103, 0, 101, 0, 87, 0, 32, 0, 102, 0, 97, 0, 105, 
  0, 108, 0, 101, 0, 100, 0, 46, 0, 62, 0, 10},
  {37, 0, 108, 0, 115},
};
struct data_140030778 data_140030778 = {
  {87, 0, 65, 0, 82, 0, 78, 0, 73, 0, 78, 0, 71},
  {69, 0, 82, 0, 82, 0, 79, 0, 82, 0, 0, 0, 37, 115, 37, 99, 37, 115},
};
char byte_1400309c4[60] = "1\000"
  "\000"
  "\000"
  "PYINSTALLER_RESET_ENVIRONMENT\000"
  "\000"
  "\000"
  "_PYI_ARCHIVE_FILE"; // its end is not proven
char byte_140030b08[8] = {48}; // its end is not proven
struct data_140030c38 data_140030c38 = {
  {86, 0, 67, 0, 82, 0, 85, 0, 78, 0, 84, 0, 73, 0, 77, 0, 69, 0, 49, 0, 52, 0, 48, 0, 46, 0, 100, 0, 108, 0, 108},
  {86, 0, 67, 0, 82, 0, 85, 0, 78, 0, 84, 0, 73, 0, 77, 0, 69, 0, 49, 0, 52, 0, 48, 0, 95, 0, 49, 0, 46, 0, 100, 0, 108, 0, 108, 0, 0, 0, 0, 0, 
  70, 97, 105, 108, 101, 100, 32, 116, 111, 32, 99, 111, 110, 118, 101, 114, 116, 32, 68, 76, 76, 32, 115, 101, 97, 114, 99, 104, 32, 112, 97, 
  116, 104, 33, 10},
  "pyi-python-flag",
  "Py_GIL_DISABLED",
  "pyi-runtime-tmpdir",
  "pyi-contents-directory",
  "pyi-hide-console",
  "hide-early",
  "minimize-early",
  "hide-late",
  "minimize-late\000"
  "\000"
  "\000"
  "Failed to load splash screen resources!\n\000"
  "\000"
  "\000"
  "\000"
  "\000"
  "\000"
  "\000"
  "\000"
  "Failed to unpack splash screen dependencies from PKG archive!\n\000"
  "\000"
  "Failed to load Tcl/Tk shared libraries for splash screen!\n\000"
  "\000"
  "\000"
  "\000"
  "\000"
  "\000"
  "Failed to start splash screen!\n\000"
  "Failed to remove temporary directory: %s\n",
  {70, 0, 97, 0, 105, 0, 108, 0, 101, 0, 100, 0, 32, 0, 116, 0, 111, 0, 32, 0, 111, 0, 98, 0, 116, 0, 97, 0, 105, 0, 110, 0, 32, 0, 101, 0, 120, 
  0, 101, 0, 99, 0, 117, 0, 116, 0, 97, 0, 98, 0, 108, 0, 101, 0, 32, 0, 112, 0, 97, 0, 116, 0, 104, 0, 46, 0, 10},
  {71, 0, 101, 0, 116, 0, 77, 0, 111, 0, 100, 0, 117, 0, 108, 0, 101, 0, 70, 0, 105, 0, 108, 0, 101, 0, 78, 0, 97, 0, 109, 0, 101, 0, 87},
  {70, 0, 97, 0, 105, 0, 108, 0, 101, 0, 100, 0, 32, 0, 116, 0, 111, 0, 32, 0, 114, 0, 101, 0, 115, 0, 111, 0, 108, 0, 118, 0, 101, 0, 32, 0, 
  102, 0, 117, 0, 108, 0, 108, 0, 32, 0, 112, 0, 97, 0, 116, 0, 104, 0, 32, 0, 116, 0, 111, 0, 32, 0, 101, 0, 120, 0, 101, 0, 99, 0, 117, 0, 
  116, 0, 97, 0, 98, 0, 108, 0, 101, 0, 32, 0, 37, 0, 108, 0, 115, 0, 46, 0, 10},
  {92, 92, 63, 92},
  {70, 0, 97, 0, 105, 0, 108, 0, 101, 0, 100, 0, 32, 0, 116, 0, 111, 0, 32, 0, 99, 0, 111, 0, 110, 0, 118, 0, 101, 0, 114, 0, 116, 0, 32, 0, 
  101, 0, 120, 0, 101, 0, 99, 0, 117, 0, 116, 0, 97, 0, 98, 0, 108, 0, 101, 0, 32, 0, 112, 0, 97, 0, 116, 0, 104, 0, 32, 0, 116, 0, 111, 0, 32, 
  0, 85, 0, 84, 0, 70, 0, 45, 0, 56, 0, 46, 0, 10},
};
char byte_140031da4[12] = "tk.tcl"; // its end is not proven
struct data_140031e5c data_140031e5c = {
  {0},
  {76, 0, 79, 0, 65, 0, 68, 0, 69, 0, 82, 0, 58, 0, 32, 0, 102, 0, 97, 0, 105, 0, 108, 0, 101, 0, 100, 0, 32, 0, 116, 0, 111, 0, 32, 0, 99, 0, 
  111, 0, 110, 0, 118, 0, 101, 0, 114, 0, 116, 0, 32, 0, 114, 0, 117, 0, 110, 0, 116, 0, 105, 0, 109, 0, 101, 0, 45, 0, 116, 0, 109, 0, 112, 0, 
  100, 0, 105, 0, 114, 0, 32, 0, 116, 0, 111, 0, 32, 0, 97, 0, 32, 0, 119, 0, 105, 0, 100, 0, 101, 0, 32, 0, 115, 0, 116, 0, 114, 0, 105, 0, 
  110, 0, 103, 0, 46, 0, 10},
  {76, 0, 79, 0, 65, 0, 68, 0, 69, 0, 82, 0, 58, 0, 32, 0, 102, 0, 97, 0, 105, 0, 108, 0, 101, 0, 100, 0, 32, 0, 116, 0, 111, 0, 32, 0, 101, 0, 
  120, 0, 112, 0, 97, 0, 110, 0, 100, 0, 32, 0, 101, 0, 110, 0, 118, 0, 105, 0, 114, 0, 111, 0, 110, 0, 109, 0, 101, 0, 110, 0, 116, 0, 32, 0, 
  118, 0, 97, 0, 114, 0, 105, 0, 97, 0, 98, 0, 108, 0, 101, 0, 115, 0, 32, 0, 105, 0, 110, 0, 32, 0, 116, 0, 104, 0, 101, 0, 32, 0, 114, 0, 
  117, 0, 110, 0, 116, 0, 105, 0, 109, 0, 101, 0, 45, 0, 116, 0, 109, 0, 112, 0, 100, 0, 105, 0, 114, 0, 46, 0, 10},
};
__declspec(align(16)) struct data_140031f80 data_140031f80 = {
  {76, 0, 79, 0, 65, 0, 68, 0, 69, 0, 82, 0, 58, 0, 32, 0, 114, 0, 117, 0, 110, 0, 116, 0, 105, 0, 109, 0, 101, 0, 45, 0, 116, 0, 109, 0, 112, 
  0, 100, 0, 105, 0, 114, 0, 32, 0, 112, 0, 111, 0, 105, 0, 110, 0, 116, 0, 115, 0, 32, 0, 116, 0, 111, 0, 32, 0, 110, 0, 111, 0, 110, 0, 45, 
  0, 101, 0, 120, 0, 105, 0, 115, 0, 116, 0, 101, 0, 110, 0, 116, 0, 32, 0, 100, 0, 114, 0, 105, 0, 118, 0, 101, 0, 32, 0, 37, 0, 108, 0, 115, 
  0, 32, 0, 40, 0, 116, 0, 121, 0, 112, 0, 101, 0, 58, 0, 32, 0, 37, 0, 100, 0, 41, 0, 33, 0, 10},
  {76, 0, 79, 0, 65, 0, 68, 0, 69, 0, 82, 0, 58, 0, 32, 0, 102, 0, 97, 0, 105, 0, 108, 0, 101, 0, 100, 0, 32, 0, 116, 0, 111, 0, 32, 0, 111, 0, 
  98, 0, 116, 0, 97, 0, 105, 0, 110, 0, 32, 0, 116, 0, 104, 0, 101, 0, 32, 0, 97, 0, 98, 0, 115, 0, 111, 0, 108, 0, 117, 0, 116, 0, 101, 0, 32, 
  0, 112, 0, 97, 0, 116, 0, 104, 0, 32, 0, 111, 0, 102, 0, 32, 0, 116, 0, 104, 0, 101, 0, 32, 0, 114, 0, 117, 0, 110, 0, 116, 0, 105, 0, 109, 
  0, 101, 0, 45, 0, 116, 0, 109, 0, 112, 0, 100, 0, 105, 0, 114, 0, 46, 0, 10},
  {37, 0, 46, 0, 42, 0, 115},
  {76, 0, 79, 0, 65, 0, 68, 0, 69, 0, 82, 0, 58, 0, 32, 0, 102, 0, 97, 0, 105, 0, 108, 0, 101, 0, 100, 0, 32, 0, 116, 0, 111, 0, 32, 0, 99, 0, 
  114, 0, 101, 0, 97, 0, 116, 0, 101, 0, 32, 0, 114, 0, 117, 0, 110, 0, 116, 0, 105, 0, 109, 0, 101, 0, 45, 0, 116, 0, 109, 0, 112, 0, 100, 0, 
  105, 0, 114, 0, 32, 0, 112, 0, 97, 0, 116, 0, 104, 0, 32, 0, 37, 0, 108, 0, 115, 0, 33, 0, 10},
  {67, 0, 114, 0, 101, 0, 97, 0, 116, 0, 101, 0, 68, 0, 105, 0, 114, 0, 101, 0, 99, 0, 116, 0, 111, 0, 114, 0, 121, 0, 0, 0, 84, 77, 80},
  {84, 0, 77, 0, 80},
  {76, 0, 79, 0, 65, 0, 68, 0, 69, 0, 82, 0, 58, 0, 32, 0, 102, 0, 97, 0, 105, 0, 108, 0, 101, 0, 100, 0, 32, 0, 116, 0, 111, 0, 32, 0, 115, 0, 
  101, 0, 116, 0, 32, 0, 116, 0, 104, 0, 101, 0, 32, 0, 84, 0, 77, 0, 80, 0, 32, 0, 101, 0, 110, 0, 118, 0, 105, 0, 114, 0, 111, 0, 110, 0, 
  109, 0, 101, 0, 110, 0, 116, 0, 32, 0, 118, 0, 97, 0, 114, 0, 105, 0, 97, 0, 98, 0, 108, 0, 101, 0, 46, 0, 10},
  {95, 0, 77, 0, 69, 0, 73, 0, 37, 0, 100},
  {76, 0, 79, 0, 65, 0, 68, 0, 69, 0, 82, 0, 58, 0, 32, 0, 108, 0, 101, 0, 110, 0, 103, 0, 116, 0, 104, 0, 32, 0, 111, 0, 102, 0, 32, 0, 116, 0, 
  101, 0, 112, 0, 111, 0, 114, 0, 97, 0, 114, 0, 121, 0, 32, 0, 100, 0, 105, 0, 114, 0, 101, 0, 99, 0, 116, 0, 111, 0, 114, 0, 121, 0, 32, 0, 
  112, 0, 97, 0, 116, 0, 104, 0, 32, 0, 101, 0, 120, 0, 99, 0, 101, 0, 101, 0, 100, 0, 115, 0, 32, 0, 109, 0, 97, 0, 120, 0, 105, 0, 109, 0, 
  117, 0, 109, 0, 32, 0, 112, 0, 97, 0, 116, 0, 104, 0, 32, 0, 108, 0, 101, 0, 110, 0, 103, 0, 116, 0, 104, 0, 33, 0, 10},
  {37, 0, 115, 0, 92, 0, 42},
  {46},
  {46, 0, 46},
  {37, 0, 115},
  {78, 0, 101, 0, 101, 0, 100, 0, 115, 0, 32, 0, 116, 0, 111, 0, 32, 0, 114, 0, 101, 0, 109, 0, 111, 0, 118, 0, 101, 0, 32, 0, 105, 0, 116, 0, 
  115, 0, 32, 0, 116, 0, 101, 0, 109, 0, 112, 0, 111, 0, 114, 0, 97, 0, 114, 0, 121, 0, 32, 0, 102, 0, 105, 0, 108, 0, 101, 0, 115, 0, 46},
  {70, 0, 97, 0, 105, 0, 108, 0, 101, 0, 100, 0, 32, 0, 116, 0, 111, 0, 32, 0, 99, 0, 114, 0, 101, 0, 97, 0, 116, 0, 101, 0, 32, 0, 99, 0, 104, 
  0, 105, 0, 108, 0, 100, 0, 32, 0, 112, 0, 114, 0, 111, 0, 99, 0, 101, 0, 115, 0, 115, 0, 33, 0, 10},
  {67, 0, 114, 0, 101, 0, 97, 0, 116, 0, 101, 0, 80, 0, 114, 0, 111, 0, 99, 0, 101, 0, 115, 0, 115, 0, 87},
  {80, 0, 121, 0, 73, 0, 110, 0, 115, 0, 116, 0, 97, 0, 108, 0, 108, 0, 101, 0, 114, 0, 79, 0, 110, 0, 101, 0, 102, 0, 105, 0, 108, 0, 101, 0, 
  72, 0, 105, 0, 100, 0, 100, 0, 101, 0, 110, 0, 87, 0, 105, 0, 110, 0, 100, 0, 111, 0, 119},
  {80, 0, 121, 0, 73, 0, 110, 0, 115, 0, 116, 0, 97, 0, 108, 0, 108, 0, 101, 0, 114, 0, 32, 0, 79, 0, 110, 0, 101, 0, 102, 0, 105, 0, 108, 0, 
  101, 0, 32, 0, 72, 0, 105, 0, 100, 0, 100, 0, 101, 0, 110, 0, 32, 0, 87, 0, 105, 0, 110, 0, 100, 0, 111, 0, 119},
  {83, 0, 45, 0, 49, 0, 45, 0, 51, 0, 45, 0, 52},
  {68, 0, 58, 0, 40, 0, 65, 0, 59, 0, 59, 0, 70, 0, 65, 0, 59, 0, 59, 0, 59, 0, 37, 0, 115, 0, 41, 0, 40, 0, 65, 0, 59, 0, 59, 0, 70, 0, 65, 0, 
  59, 0, 59, 0, 59, 0, 37, 0, 115, 0, 41},
  {68, 0, 58, 0, 40, 0, 65, 0, 59, 0, 59, 0, 70, 0, 65, 0, 59, 0, 59, 0, 59, 0, 37, 0, 115, 0, 41},
  {83, 0, 101, 0, 99, 0, 117, 0, 114, 0, 105, 0, 116, 0, 121, 0, 32, 0, 100, 0, 101, 0, 115, 0, 99, 0, 114, 0, 105, 0, 112, 0, 116, 0, 111, 0, 
  114, 0, 32, 0, 115, 0, 116, 0, 114, 0, 105, 0, 110, 0, 103, 0, 32, 0, 108, 0, 101, 0, 110, 0, 103, 0, 116, 0, 104, 0, 32, 0, 101, 0, 120, 0, 
  99, 0, 101, 0, 101, 0, 100, 0, 115, 0, 32, 0, 80, 0, 89, 0, 73, 0, 95, 0, 80, 0, 65, 0, 84, 0, 72, 0, 95, 0, 77, 0, 65, 0, 88, 0, 33, 0, 10},
  {0, 0x77073096, -301047508, -1727442502, 0x76dc419, 0x706af48f, -379345611, -1637575261, 0xedb8832, 0x79dcb8a4, -522852066, -1747789432, 
  0x9b64c2b, 0x7eb17cbd, -407360249, -1866523247, 0x1db71064, 0x6ab020f2, -205950648, -2067906082, 0x1adad47d, 0x6ddde4eb, -187386543, 
  -2083289657, 0x136c9856, 0x646ba8c0, -43845254, -1973040660, 0x14015c4f, 0x63066cd9, -99664541, -1928851979, 0x3b6e20c8, 0x4c69105e, 
  -715111964, -1570279054, 0x3c03e4d1, 0x4b04d447, -770865667, -1526024853, 0x35b5a8fa, 0x42b2986c, -608450090, -1396901568, 0x32d86ce3, 
  0x45df5c75, -589951537, -1412350631, 0x26d930ac, 0x51de003a, -925412992, -1076862698, 0x21b4f4b5, 0x56b3c423, -809855591, -1195530993, 
  0x2802b89e, 0x5f058808, -972236366, -1324619484, 0x2f6f7c87, 0x58684c11, -1050600021, -1234817731, 0x76dc4190, 0x1db7106, -1731059524, 
  -271249366, 0x71b18589, 0x6b6b51f, -1614814043, -390540237, 0x7807c9a2, 0xf00f934, -1777751922, -519137256, 0x7f6a0dbb, 0x86d3d2d, 
  -1855689577, -429695999, 0x6b6b51f4, 0x1c6c6162, -2056965928, -228458418, 0x6c0695ed, 0x1b01a57b, -2113342271, -183516073, 0x65b0d9c6, 
  0x12b7e950, -1950435094, -54949764, 0x62dd1ddf, 0x15da2d49, -1932296973, -69972891, 0x4db26158, 0x3ab551ce, -1547960204, -725929758, 
  0x4adfa541, 0x3dd895d7, -1529756563, -740887301, 0x4369e96a, 0x346ed9fc, -1385723834, -631195440, 0x44042d73, 0x33031de5, -1442165665, 
  -586318647, 0x5005713c, 0x270241aa, -1106571248, -921952122, 0x5768b525, 0x206f85b3, -1184443383, -832445281, 0x5edef90e, 0x29d9c998, 
  -1328506846, -942167884, 0x59b33d17, 0x2eb40d81, -1212326853, -1061524307, -306674912, -1698712650, 0x3b6e20c, 0x74b1d29a, -355121351, 
  -1647151185, 0x4db2615, 0x73dc1683, -480048366, -1805370492, 0xd6d6a3e, 0x7a6a5aa8, -468791541, -1828061283, 0xa00ae27, 0x7d079eb1, 
  -267414716, -2029476910, 0x1e01f268, 0x6906c2fe, -144550051, -2140837941, 0x196c3671, 0x6e6b06e7, -19653770, -1982649376, 0x10da7a5a, 
  0x67dd4acc, -105259153, -1900089351, 0x17b7be43, 0x60b08ed5, -690576408, -1580100738, 0x38d8c2c4, 0x4fdff252, -776247311, -1497606297, 
  0x3fb506dd, 0x48b2364b, -670225446, -1358292148, 0x36034af6, 0x41047a60, -547295293, -1469587627, 0x316e8eef, 0x4669be79, -882789492, 
  -1134132454, 0x256fd2a0, 0x5268e236, -871598187, -1156888829, 0x220216b9, 0x5505262f, -977650754, -1296233688, 0x2bb45a92, 0x5cb36a04, 
  -1026031705, -1244606671, 0x2cd99e8b, 0x5bdeae1d, -1687895376, -328994266, 0x756aa39c, 0x26d930a, -1677130071, -351390145, 0x72076785, 
  0x5005713, -1782625662, -491226604, 0x7bb12bae, 0xcb61b38, -1831694693, -438977011, 0x7cdcefb7, 0xbdbdf21, -2032938284, -237706686, 
  0x68ddb3f8, 0x1fda836e, -2118248755, -155638181, 0x6fb077e1, 0x18b74777, -2012718362, -15766928, 0x66063bca, 0x11010b5c, -1889165569, 
  -127750551, 0x616bffd3, 0x166ccf45, -1609899400, -686959890, 0x4e048354, 0x3903b3c2, -1486412191, -799009033, 0x4969474d, 0x3e6e77db, 
  -1362007478, -640263460, 0x40df0b66, 0x37d83bf0, -1447252397, -558129467, 0x47b2cf7f, 0x30b5ffe9, -1111625188, -893730166, 0x53b39330, 
  0x24b4a3a6, -1160759803, -841546093, 0x54de5729, 0x23d967bf, -1285129682, -1000256840, 0x5d681b02, 0x2a6f2b94, -1274298825, -1022587231, 
  0x5a05df1b, 0x2d02ef8d},
};
int dword_140032cb0[256] = {0, 0x65673b46, -892438900, -1347858998, 0x4eedeb59, 0x2b8ad01f, -2078040619, -515594605, -1646537038, -121836044, 0x5715a03e, 0x32729b78, 
  -751419925, -1236203859, 0x19f84b67, 0x7c9f7021, -523850971, -2053009309, 0x2a08dda9, 0x4f6fe6ef, -1372897156, -884180166, 0x64e536f0, 
  0x1820db6, 0x7d1d7d97, 0x187a46d1, -1210905829, -759943075, 0x33f096ce, 0x5697ad88, -113319870, -1671832828, 0x1afc500b, 0x7f9b6b4d, 
  -802019705, -1252713023, 0x5411bb52, 0x31768014, -1629499938, -71764328, -2027452743, -499073537, 0x4de9f035, 0x288ecb73, -909480480, 
  -1397926234, 0x3041b6c, 0x6663202a, -96797906, -1621245848, 0x30f48da2, 0x5593b6e4, -1260973961, -776983759, 0x7e1966fb, 0x1b7e5dbd, 
  0x67e12d9c, 0x28616da, -1389405424, -934780842, 0x290cc6c5, 0x4c6bfd83, -473780151, -2035971313, 0x35f8a016, 0x509f9b50, -13183334, 
  -1705906724, 0x7b154b4f, 0x1e727009, -1311031869, -725875067, -1474070876, -851161630, 0x62ed0028, 0x78a3b6e, -422666755, -2086033733, 
  0x2c00eb71, 0x4967d037, -717354189, -1336332171, 0x1ff07dbf, 0x7a9746f9, -1680613270, -21701844, 0x511d96e6, 0x347aada0, 0x48e5dd81, 
  0x2d82e6c7, -2111067379, -414412725, 0x60836d8, 0x636f0d9e, -859422636, -1449034990, 0x2f04f01d, 0x4a63cb5b, -439712111, -2136097321, 
  0x61e91b44, 0x48e2002, -1423479352, -834644338, -1293998417, -675799575, 0x78115023, 0x1d766b65, -63779338, -1722419536, 0x36fcbb7a, 
  0x539b803c, -809346248, -1432002434, 0x50c2db4, 0x606b16f2, -2127581087, -465007833, 0x4be1c6ed, 0x2e86fdab, 0x52198d8a, 0x377eb6cc, 
  -1730675962, -38748096, 0x1cf466d3, 0x79935d95, -700837793, -1285739751, 0x6bf1402c, 0xe967b6a, -1589692768, -1000862234, 0x251cab75, 
  0x407b9033, -271393287, -1967790401, -164981090, -1823625768, 0x3ce4e012, 0x5983db54, -1194885689, -576698751, 0x72090b4b, 0x176e300d, 
  -1959269623, -296693681, 0x41f99d85, 0x249ea6c3, -975568816, -1598211306, 0xf1476dc, 0x6a734d9a, 0x16ec3dbb, 0x738b06fd, -601732297, 
  -1186631567, 0x5801d6e2, 0x3d66eda4, -1831886738, -139945176, 0x710d1027, 0x146a2b61, -1144822101, -559653395, 0x3fe0fb7e, 0x5a87c038, 
  -181498382, -1874217292, -321468779, -1984823853, 0x2618b019, 0x437f8b5f, -1573179956, -950266230, 0x68f55b40, 0xd926006, -1848919294, 
  -190021564, 0x5b05cd8e, 0x3e62f6c8, -551137189, -1170117859, 0x15e826d7, 0x708f1d91, 0xc106db0, 0x697756f6, -958522564, -1548148614, 
  0x42fd86e9, 0x279abdaf, -2009862043, -313210077, 0x5e09e03a, 0x3b6edb7c, -1798859082, -241127952, 0x10e40b63, 0x75833025, -634749457, 
  -1085454679, -1009633656, -1498083890, 0x91c4004, 0x6c7b7b42, -1925194287, -396826985, 0x47f1ab5d, 0x2296901b, -1093711073, -609718183, 
  0x74013d93, 0x116606d5, -266166202, -1790600448, 0x3aecd6ca, 0x5f8bed8c, 0x23149dad, 0x4673a6eb, -371528927, -1933717401, 0x6df976f4, 
  0x89e4db2, -1489567624, -1034929346, 0x44f5b031, 0x21928b77, -1908685123, -346227205, 0xa185b68, 0x6f7f602e, -1059705372, -1515120990, 
  -651270525, -1136042555, 0x13e0100f, 0x76872b49, -1748791846, -224086372, 0x5d0dfb56, 0x386ac010, -1540154604, -1051451310, 0x6efd6d98, 
  0xb9a56de, -354488243, -1883649269, 0x201086c1, 0x4577bd87, 0x39e8cda6, 0x5c8ff6e0, -215565526, -1774092180, 0x770526ff, 0x12621db9, 
  -1110749069, -659789003};
int dword_1400330b0[256] = {0, -673021864, 0x74b406f1, -1554610519, -379056670, 0x3e8a8dba, -1646523629, 0x4a3e8b4b, 0x9a11d85, -565994019, 0x7d151b74, -1426613460, 
  -523693977, 0x372b903f, -1803741546, 0x439f96ce, 0x13423b0a, -996099246, 0x67f63dfb, -1340818013, -97896728, 0x2dc8b6b0, -1902235623, 
  0x597cb041, 0x1ae3268f, -855529769, 0x6e57207e, -1179279322, -208983187, 0x2469ab35, -2025902692, 0x50ddadc4, 0x26847614, -244910516, 
  0x523070e5, -2049773379, -806585354, 0x180efbae, -1151828729, 0x6cbafd5f, 0x2f256b91, -121115703, 0x5b916d60, -1938559688, -968006029, 
  0x11afe62b, -1292279678, 0x651be0da, 0x35c64d1e, -500904634, 0x41724bef, -1768895561, -592559876, 0xb4cc0a4, -1474673139, 0x7ff8c655, 
  0x3c67509b, -343551805, 0x48d3566a, -1624123854, -720413319, 0x2eddd21, -1581556856, 0x7659dbd0, 0x4d08ec28, -1695912848, 0x39bcead9, 
  -295802239, -1537154614, 0x73826192, -791353541, 0x7366763, 0x44a9f1ad, -1823772171, 0x301df75c, -402688252, -1379795889, 0x7a237c17, 
  -646579522, 0xe977ae6, 0x5e4ad722, -1985456262, 0x2afed1d3, -48475765, -1222452544, 0x60c05a98, -1013523407, 0x14745c69, 0x57ebcaa7, 
  -2146874625, 0x235fcc56, -188920818, -1098660027, 0x6961471d, -902315596, 0x1dd541ec, 0x6b8c9a3c, -1133634972, 0x1f389ccd, -925229931, 
  -2098948130, 0x55061786, -162492113, 0x21b21177, 0x622d87b9, -1244723231, 0x16998148, -1048903408, -1958376869, 0x5ca70a03, -947030, 
  0x28130cf2, 0x78cea136, -1356062354, 0xc7aa7c7, -610785377, -1851347756, 0x46442c8c, -451761627, 0x32f02a7d, 0x716fbcb3, -1500693269, 
  0x5dbba42, -768001510, -1744326319, 0x4fe53109, -323766368, 0x3b5137f8, -1710106544, 0x4df35808, -291119455, 0x39475ef9, 0x7379d5b2, 
  -1533323798, 0x7cdd343, -802204901, -1817131563, 0x4452458d, -419118300, 0x30e6437c, 0x7ad8c837, -1388689297, 0xe6ccec6, -644985186, 
  -1990991014, 0x5eb16302, -35134037, 0x2a0565f3, 0x603beeb8, -1210487072, 0x148fe849, -1016240111, -2131558689, 0x57107e87, -196675538, 
  0x23a47876, 0x699af33d, -1099402395, 0x1d2ef5cc, -892570220, -1131041212, 0x6b772e1c, -937318219, 0x1fc328ed, 0x55fda3a6, -2111888386, 
  0x2149a557, -156556017, -1254837311, 0x62d63399, -1048529616, 0x16623568, 0x5c5cbe23, -1950466437, 0x28e8b8d2, -16107382, -1344826034, 
  0x78351516, -614231105, 0xc8113e7, 0x46bf98ac, -1856169740, 0x320b9e5d, -437707259, -1502181173, 0x71940893, -759001542, 0x5200e62, 
  0x4f1e8529, -1728313999, 0x3baa83d8, -330824832, -686214024, 0xfbb420, -1548930423, 0x744fb2d1, 0x3e71399a, -376194622, 0x4ac53f6b, 
  -1658339533, -558355971, 0x95aa9a5, -1442042100, 0x7deeaf54, 0x37d0241f, -533552057, 0x436422ee, -1803115850, -1000665230, 0x13b98f2a, 
  -1326511741, 0x670d89db, 0x2d330290, -86932792, 0x59870461, -1905949639, -839249161, 0x1a1892af, -1186065402, 0x6eac945e, 0x24921f15, 
  -210722995, 0x502619e4, -2017158724, -241352084, 0x267fc234, -2060893027, 0x52cbc4c5, 0x18f54f8e, -820523050, 0x6c41497f, -1146894041, 
  -130261015, 0x2fdedfb1, -1937221352, 0x5b6ad940, 0x1154520b, -961097133, 0x65e054fa, -1308437342, -488670874, 0x353df93e, -1771339881, 
  0x4189ffcf, 0xbb77484, -598346532, 0x7f037275, -1461587411, -344038173, 0x3c9ce4bb, -1614126574, 0x4828e24a, 0x2166901, -705369767, 
  0x76a26ff0, -1589579864};
int dword_1400334b0[256] = {0, -279791903, 0x5d46b83, -360260254, 0xba8d706, -453352985, 0xe7cbc85, -517076380, 0x1751ae0c, -134014739, 0x1285c58f, -36211858, 
  0x1cf9790a, -206843925, 0x192d1289, -159407000, 0x2ea35c18, -1041110279, 0x2b77379b, -1004174982, 0x250b8b1e, -900121089, 0x20dfe09d, 
  -812820868, 0x39f2f214, -694139659, 0x3c269997, -747360394, 0x325a2512, -586640397, 0x378e4e91, -656607120, 0x5d46b830, -1307308335, 
  0x5892d3b3, -1212127918, 0x56ee6f36, -1178805801, 0x533a04b5, -1133989292, 0x4a17163c, -1522163491, 0x4fc37dbf, -1601057954, 0x41bfc13a, 
  -1360168997, 0x446baab9, -1422320552, 0x73e5e428, -1665707319, 0x76318fab, -1721550518, 0x784d332e, -1759541809, 0x7d9958ad, -1832128948, 
  0x64b44a24, -1947796283, 0x616021a7, -1909287098, 0x6f1c9d22, -2142360637, 0x6ac8f6a1, -2053488576, -1165135776, 0x55dfc681, -1084679197, 
  0x500bad02, -1322932378, 0x5e771187, -1259221787, 0x5ba37a04, -1378034068, 0x428e688d, -1475824145, 0x475a030e, -1502344854, 0x4926bf8b, 
  -1549770007, 0x4cf2d408, -1808913288, 0x7b7c9a99, -1845868549, 0x7ea8f11a, -1618543746, 0x70d44d9f, -1705864963, 0x7500261c, -2088795532, 
  0x6c2d3495, -2035553801, 0x69f95f16, -1999153806, 0x6785e393, -1929167119, 0x62518810, -406075312, 0x8997eb1, -501242925, 0xd4d1532, 
  -329048234, 0x331a9b7, -373852971, 0x6e5c234, -258316708, 0x1fc8d0bd, -179434017, 0x1a1cbb3e, -80563878, 0x146007bb, -18425127, 0x11b46c38, 
  -915893176, 0x263a22a9, -860028981, 0x23ee492a, -1027587250, 0x2d92f5af, -954980147, 0x28469e2c, -566674876, 0x316b8ca5, -605204025, 
  0x34bfe726, -711856830, 0x3ac35ba3, -800749887, 0x3f173020, -1368660351, 0x41395060, -1413509886, 0x44ed3be3, -1513934457, 0x4a918766, 
  -1609082364, 0x4f45ece5, -1187362675, 0x5668fe6c, -1125244146, 0x53bc95ef, -1299013749, 0x5dc0296a, -1220086776, 0x581442e9, -2134328679, 
  0x6f9a0c78, -2061709030, 0x6a4e67fb, -1956614753, 0x6432db7e, -1900804580, 0x61e6b0fd, -1751575403, 0x78cba274, -1840414954, 0x7d1fc9f7, 
  -1674460269, 0x73637572, -1713002480, 0x76b71ef1, -215130447, 0x1c7fe850, -151440078, 0x19ab83d3, -125466185, 0x17d73f56, -44965324, 
  0x120354d5, -461573955, 0xb2e465c, -509043906, 0xefa2ddf, -271308869, 0x86915a, -369079240, 0x552fad9, -577895767, 0x32dcb448, -665163478, 
  0x3708dfcb, -702098001, 0x3974634e, -739066324, 0x3ca008cd, -891310939, 0x258d1a44, -821311706, 0x205971c7, -1049134173, 0x2e25cd42, 
  -995946464, 0x2bf1a6c1, 0x14e696e1, -72081408, 0x1132fd62, -27243645, 0x1f4e41e7, -266537210, 0x1a9a2a64, -171402107, 0x3b738ed, -320500212, 
  0x663536e, -382605937, 0x81fefeb, -414361334, 0xdcb8468, -493276535, 0x3a45caf9, -719881192, 0x3f91a17a, -792520805, 0x31ed1dff, -557864162, 
  0x3439767c, -613695331, 0x2d1464f5, -1035546092, 0x28c00f76, -946685545, 0x26bcb3f3, -907148014, 0x2368d870, -868585839, 0x49a02ed1, 
  -1494050768, 0x4c744552, -1557728333, 0x4208f9d7, -1386590410, 0x47dc9254, -1467079499, 0x5ef180dd, -1314703812, 0x5b25eb5e, -1267245633, 
  0x555957db, -1173626566, 0x508d3c58, -1075868999, 0x670372c9, -2007907288, 0x62d7194a, -1920618581, 0x6caba5cf, -2080828626, 0x697fce4c, 
  -2043840339, 0x7052dcc5, -1627362780, 0x7586b746, -1697381977, 0x7bfa0bc3, -1800880862, 0x7e2e6040, -1854089567};
int dword_1400338b0[256] = {0, -2019112125, -734228281, 0x539a5b84, 0x730827cf, -189862772, -1489717496, 0x20927c4b, -435138658, 0x61b684dd, 0x322cdf59, -1249242086, 
  -1793562543, 0x12bea312, 0x4124f896, -964545579, 0x1751997d, -1862839746, -1016264262, 0x44cbc2f9, 0x6459beb2, -469797391, -1335546251, 
  0x37c3e536, -247343389, 0x76e71da0, 0x257d4624, -1562669721, -2109083348, 0x5ef3a6f, 0x567561eb, -774657368, 0x2ea332fa, -1459226183, 
  -90201539, 0x7d39697e, 0x5dab1535, -636625290, -1986558478, 0xe314eb1, -927761052, 0x4f15b627, 0x1c8feda3, -1691801888, -1145349461, 
  0x3c1d91e8, 0x6f87ca6c, -400490193, 0x39f2ab87, -1101766460, -305251520, 0x6a68f003, 0x4afa8c48, -849590517, -1631183729, 0x1960d7cc, 
  -538778599, 0x58442f5a, 0xbde74de, -1938243683, -1393900586, 0x2b4c0895, 0x78d65311, -9398190, 0x5d4665f4, -622809417, -1988430541, 
  0xedc3e70, 0x2e4e423b, -1444378248, -93138180, 0x7dd419bf, -1151980950, 0x3cf0e129, 0x6f6abaad, -389254674, -933360219, 0x4ff8c6e6, 
  0x1c629d62, -1681631711, 0x4a17fc89, -844023862, -1641321394, 0x198da70d, 0x391fdb46, -1095167995, -316454015, 0x6a8580c2, -1408781545, 
  0x2ba17854, 0x783b23d0, -6428525, -552626984, 0x58a95f9b, 0xb33041f, -1936339108, 0x73e5570e, -196895667, -1478899767, 0x207f0c8a, 0xed70c1, 
  -2025079934, -724443130, 0x53772b45, -1779099504, 0x1253d3d3, 0x41c98857, -965786860, -419610785, 0x615bf41c, 0x32c1af98, -1251515173, 
  0x64b4ce73, -485358288, -1333240140, 0x372e95f7, 0x17bce9bc, -1877335297, -1014990469, 0x4426b238, -2103148051, 0x5024aae, 0x5698112a, 
  -784410007, -240343518, 0x760a6d61, 0x259036e5, -1573454426, -1165177880, 0x3d2a00ab, 0x6eb05b2f, -384397204, -914035673, 0x4e222764, 
  0x1db87ce0, -1709262941, 0x5c9c8476, -616935627, -2002774863, 0xf06dff2, 0x2f94a3b9, -1473091334, -72862850, 0x7c0ef83d, -1378004331, 
  0x2a7b99d6, 0x79e1c252, -28899055, -556436134, 0x5973be19, 0xae9e59d, -1924190498, 0x4bcd1d0b, -865348024, -1611559476, 0x1857468f, 
  0x38c53ac4, -1083969145, -319182333, 0x6b5f6140, -1808795374, 0x13893251, 0x401369d5, -944397674, -416817443, 0x6081159e, 0x331b4e1a, 
  -1262647975, 0x723fb68c, -174490161, -1509743029, 0x21a5ed08, 0x1379143, -2037294592, -720699004, 0x52adcac7, -2088869777, 0x4d8ab2c, 
  0x5742f0a8, -790348821, -260683872, 0x77d08ce3, 0x244ad767, -1544807388, 0x656e2ff1, -490150734, -1319977162, 0x36f47475, 0x1666083e, 
  -1849638019, -1034249991, 0x45fc53ba, -406147556, 0x606c655f, 0x33f63edb, -1269762664, -1799190061, 0x13644290, 0x40fe1914, -950480297, 
  0x1dae182, -2038682943, -706318011, 0x5240ba06, 0x72d2c64d, -176943858, -1494329718, 0x21489dc9, -258263199, 0x773dfc22, 0x24a7a7a6, 
  -1560187675, -2087513938, 0x435dbed, 0x57af8069, -804697302, 0x168b78ff, -1859275844, -1028134856, 0x4511237b, 0x65835f30, -500853645, 
  -1312829449, 0x361904b4, -915825434, 0x4ecf57a5, 0x1d550c21, -1695299742, -1168000215, 0x3dc7706a, 0x6e5d2bee, -369368915, 0x2f79d378, 
  -1461774277, -79346753, 0x7ce388fc, 0x5c71f4b7, -606650380, -2008193936, 0xfebaf33, -566753893, 0x599eced8, 0xa04955c, -1918738913, 
  -1389354412, 0x2a96e917, 0x790cb293, -22382128, 0x38284a05, -1081179834, -334177598, 0x6bb21181, 0x4b206dca, -863590775, -1625490163, 
  0x18ba364e};
__declspec(align(16)) struct data_140034d90 data_140034d90 = {
  {1888, 0x500800, 0x100800, 0x730814, 0x1f0712, 0x700800, 0x300800, 0xc00900, 657168, 0x600800, 0x200800, 0xa00900, 2048, 0x800800, 0x400800, 
  0xe00900, 395024, 0x580800, 0x180800, 0x900900, 0x3b0713, 0x780800, 0x380800, 0xd00900, 0x110711, 0x680800, 0x280800, 0xb00900, 526336, 
  0x880800, 0x480800, 0xf00900, 263952, 0x540800, 0x140800, 0xe30815, 0x2b0713, 0x740800, 0x340800, 0xc80900, 853777, 0x640800, 0x240800, 
  0xa80900, 264192, 0x840800, 0x440800, 0xe80900, 526096, 0x5c0800, 0x1c0800, 0x980900, 0x530714, 0x7c0800, 0x3c0800, 0xd80900, 0x170712, 
  0x6c0800, 0x2c0800, 0xb80900, 788480, 0x8c0800, 0x4c0800, 0xf80900, 198416, 0x520800, 0x120800, 0xa30815, 0x230713, 0x720800, 0x320800, 
  0xc40900, 722705, 0x620800, 0x220800, 0xa40900, 133120, 0x820800, 0x420800, 0xe40900, 460560, 0x5a0800, 0x1a0800, 0x940900, 0x430714, 
  0x7a0800, 0x3a0800, 0xd40900, 0x130712, 0x6a0800, 0x2a0800, 0xb40900, 657408, 0x8a0800, 0x4a0800, 0xf40900, 329488, 0x560800, 0x160800, 2112, 
  0x330713, 0x760800, 0x360800, 0xcc0900, 984849, 0x660800, 0x260800, 0xac0900, 395264, 0x860800, 0x460800, 0xec0900, 591632, 0x5e0800, 
  0x1e0800, 0x9c0900, 0x630714, 0x7e0800, 0x3e0800, 0xdc0900, 0x1b0712, 0x6e0800, 0x2e0800, 0xbc0900, 919552, 0x8e0800, 0x4e0800, 0xfc0900, 
  1888, 0x510800, 0x110800, 0x830815, 0x1f0712, 0x710800, 0x310800, 0xc20900, 657168, 0x610800, 0x210800, 0xa20900, 67584, 0x810800, 0x410800, 
  0xe20900, 395024, 0x590800, 0x190800, 0x920900, 0x3b0713, 0x790800, 0x390800, 0xd20900, 0x110711, 0x690800, 0x290800, 0xb20900, 591872, 
  0x890800, 0x490800, 0xf20900, 263952, 0x550800, 0x150800, 0x1020810, 0x2b0713, 0x750800, 0x350800, 0xca0900, 853777, 0x650800, 0x250800, 
  0xaa0900, 329728, 0x850800, 0x450800, 0xea0900, 526096, 0x5d0800, 0x1d0800, 0x9a0900, 0x530714, 0x7d0800, 0x3d0800, 0xda0900, 0x170712, 
  0x6d0800, 0x2d0800, 0xba0900, 854016, 0x8d0800, 0x4d0800, 0xfa0900, 198416, 0x530800, 0x130800, 0xc30815, 0x230713, 0x730800, 0x330800, 
  0xc60900, 722705, 0x630800, 0x230800, 0xa60900, 198656, 0x830800, 0x430800, 0xe60900, 460560, 0x5b0800, 0x1b0800, 0x960900, 0x430714, 
  0x7b0800, 0x3b0800, 0xd60900, 0x130712, 0x6b0800, 0x2b0800, 0xb60900, 722944, 0x8b0800, 0x4b0800, 0xf60900, 329488, 0x570800, 0x170800, 2112, 
  0x330713, 0x770800, 0x370800, 0xce0900, 984849, 0x670800, 0x270800, 0xae0900, 460800, 0x870800, 0x470800, 0xee0900, 591632, 0x5f0800, 
  0x1f0800, 0x9e0900, 0x630714, 0x7f0800, 0x3f0800, 0xde0900, 0x1b0712, 0x6f0800, 0x2f0800, 0xbe0900, 985088, 0x8f0800, 0x4f0800, 0xfe0900, 
  1888, 0x500800, 0x100800, 0x730814, 0x1f0712, 0x700800, 0x300800, 0xc10900, 657168, 0x600800, 0x200800, 0xa10900, 2048, 0x800800, 0x400800, 
  0xe10900, 395024, 0x580800, 0x180800, 0x910900, 0x3b0713, 0x780800, 0x380800, 0xd10900, 0x110711, 0x680800, 0x280800, 0xb10900, 526336, 
  0x880800, 0x480800, 0xf10900, 263952, 0x540800, 0x140800, 0xe30815, 0x2b0713, 0x740800, 0x340800, 0xc90900, 853777, 0x640800, 0x240800, 
  0xa90900, 264192, 0x840800, 0x440800, 0xe90900, 526096, 0x5c0800, 0x1c0800, 0x990900, 0x530714, 0x7c0800, 0x3c0800, 0xd90900, 0x170712, 
  0x6c0800, 0x2c0800, 0xb90900, 788480, 0x8c0800, 0x4c0800, 0xf90900, 198416, 0x520800, 0x120800, 0xa30815, 0x230713, 0x720800, 0x320800, 
  0xc50900, 722705, 0x620800, 0x220800, 0xa50900, 133120, 0x820800, 0x420800, 0xe50900, 460560, 0x5a0800, 0x1a0800, 0x950900, 0x430714, 
  0x7a0800, 0x3a0800, 0xd50900, 0x130712, 0x6a0800, 0x2a0800, 0xb50900, 657408, 0x8a0800, 0x4a0800, 0xf50900, 329488, 0x560800, 0x160800, 2112, 
  0x330713, 0x760800, 0x360800, 0xcd0900, 984849, 0x660800, 0x260800, 0xad0900, 395264, 0x860800, 0x460800, 0xed0900, 591632, 0x5e0800, 
  0x1e0800, 0x9d0900, 0x630714, 0x7e0800, 0x3e0800, 0xdd0900, 0x1b0712, 0x6e0800, 0x2e0800, 0xbd0900, 919552, 0x8e0800, 0x4e0800, 0xfd0900, 
  1888, 0x510800, 0x110800, 0x830815, 0x1f0712, 0x710800, 0x310800, 0xc30900, 657168, 0x610800, 0x210800, 0xa30900, 67584, 0x810800, 0x410800, 
  0xe30900, 395024, 0x590800, 0x190800, 0x930900, 0x3b0713, 0x790800, 0x390800, 0xd30900, 0x110711, 0x690800, 0x290800, 0xb30900, 591872, 
  0x890800, 0x490800, 0xf30900, 263952, 0x550800, 0x150800, 0x1020810, 0x2b0713, 0x750800, 0x350800, 0xcb0900, 853777, 0x650800, 0x250800, 
  0xab0900, 329728, 0x850800, 0x450800, 0xeb0900, 526096, 0x5d0800, 0x1d0800, 0x9b0900, 0x530714, 0x7d0800, 0x3d0800, 0xdb0900, 0x170712, 
  0x6d0800, 0x2d0800, 0xbb0900, 854016, 0x8d0800, 0x4d0800, 0xfb0900, 198416, 0x530800, 0x130800, 0xc30815, 0x230713, 0x730800, 0x330800, 
  0xc70900, 722705, 0x630800, 0x230800, 0xa70900, 198656, 0x830800, 0x430800, 0xe70900, 460560, 0x5b0800, 0x1b0800, 0x970900, 0x430714, 
  0x7b0800, 0x3b0800, 0xd70900, 0x130712, 0x6b0800, 0x2b0800, 0xb70900, 722944, 0x8b0800, 0x4b0800, 0xf70900, 329488, 0x570800, 0x170800, 2112, 
  0x330713, 0x770800, 0x370800, 0xcf0900, 984849, 0x670800, 0x270800, 0xaf0900, 460800, 0x870800, 0x470800, 0xef0900, 591632, 0x5f0800, 
  0x1f0800, 0x9f0900, 0x630714, 0x7f0800, 0x3f0800, 0xdf0900, 0x1b0712, 0x6f0800, 0x2f0800, 0xbf0900, 985088, 0x8f0800, 0x4f0800, 0xff0900},
  {66832, 0x1010517, 0x110513, 0x1001051b, 328977, 0x4010519, 0x410515, 0x4001051d, 197904, 0x2010518, 0x210514, 0x2001051c, 591122, 0x801051a, 
  0x810516, 1344, 132368, 0x1810517, 0x190513, 0x1801051b, 460049, 0x6010519, 0x610515, 0x6001051d, 263440, 0x3010518, 0x310514, 0x3001051c, 
  853266, 0xc01051a, 0xc10516, 1344},
  {16, 17, 18, 0, 8, 7, 9, 6, 10, 5, 11, 4, 12, 3, 13, 2, 14, 1, 15, 0, 28265, 28515, 29298, 25445, 8308, 25960, 25697, 29285, 25376, 25960, 
  27491},
};
__declspec(align(16)) struct data_140035820 data_140035820 = {
  {3, 0, 4, 0, 5, 0, 6, 0, 7, 0, 8, 0, 9, 0, 10, 0, 11, 0, 13, 0, 15, 0, 17, 0, 19, 0, 23, 0, 27, 0, 31, 0, 35, 0, 43, 0, 51, 0, 59, 0, 67, 0, 
  83, 0, 99, 0, 115, 0, 131, 0, 163, 0, 195, 0, 227, 0, 2, 1},
  {16, 0, 16, 0, 16, 0, 16, 0, 16, 0, 16, 0, 16, 0, 16, 0, 17, 0, 17, 0, 17, 0, 17, 0, 18, 0, 18, 0, 18, 0, 18, 0, 19, 0, 19, 0, 19, 0, 19, 0, 
  20, 0, 20, 0, 20, 0, 20, 0, 21, 0, 21, 0, 21, 0, 21, 0, 16, 0, 203, 0, 77},
  {1, 0, 2, 0, 3, 0, 4, 0, 5, 0, 7, 0, 9, 0, 13, 0, 17, 0, 25, 0, 33, 0, 49, 0, 65, 0, 97, 0, 129, 0, 193, 0, 1, 1, 129, 1, 1, 2, 1, 3, 1, 4, 1, 
  6, 1, 8, 1, 12, 1, 16, 1, 24, 1, 32, 1, 48, 1, 64, 1, 96},
  {16, 0, 16, 0, 16, 0, 16, 0, 17, 0, 17, 0, 18, 0, 18, 0, 19, 0, 19, 0, 20, 0, 20, 0, 21, 0, 21, 0, 22, 0, 22, 0, 23, 0, 23, 0, 24, 0, 24, 0, 
  25, 0, 25, 0, 26, 0, 26, 0, 27, 0, 27, 0, 28, 0, 28, 0, 29, 0, 29, 0, 64, 0, 64},
  {"need dictionary", "stream end", (void *)&byte_14003598b, "file error", "stream error", "data error", "insufficient memory", "buffer error", 
  "incompatible version", (void *)&byte_14003598b},
};
unsigned __int8 byte_14003598b[5]; // its end is not proven
__declspec(align(16)) struct data_1400370f0 data_1400370f0 = {
  {"Sun", "Mon", "Tue", "Wed", "Thu", "Fri", "Sat", "Sunday", "Monday", "Tuesday", "Wednesday", "Thursday", "Friday", "Saturday", "Jan", "Feb", 
  "Mar", "Apr", "May", "Jun", "Jul", "Aug", "Sep", "Oct", "Nov", "Dec", "January", "February", "March", "April", "May", "June", "July", 
  "August", "September", "October", "November", "December", "AM", "PM", "MM/dd/yy", "dddd, MMMM dd, yyyy", "HH:mm:ss"},
  {1},
  {(void *)&byte_140037508, (void *)&byte_140037510, (void *)&byte_140037518, (void *)&byte_140037520, (void *)&byte_140037528, 
  (void *)&byte_140037530, (void *)&byte_140037538, (void *)&byte_140037540, (void *)&byte_140037550, (void *)&byte_140037560, 
  (void *)&byte_140037570, (void *)&byte_140037588, (void *)&byte_1400375a0, (void *)&byte_1400375b0, (void *)&byte_1400375c8, 
  (void *)&byte_1400375d0, (void *)&byte_1400375d8, (void *)&byte_1400375e0, (void *)&byte_1400375e8, (void *)&byte_1400375f0, 
  (void *)&byte_1400375f8, (void *)&byte_140037600, (void *)&byte_140037608, (void *)&byte_140037610, (void *)&byte_140037618, 
  (void *)&byte_140037620, (void *)&byte_140037628, (void *)&byte_140037638, (void *)&byte_140037650, (void *)&byte_140037660, 
  (void *)&byte_1400375e8, (void *)&byte_140037670, (void *)&byte_140037680, (void *)&byte_140037690, (void *)&byte_1400376a0, 
  (void *)&byte_1400376b8, (void *)&byte_1400376c8, (void *)&byte_1400376e0, (void *)&byte_1400376f4, (void *)&byte_1400376fc, 
  (void *)&byte_140037708, (void *)&byte_140037720, (void *)&byte_140037748, (void *)&byte_140037760},
};
struct data_140037508 data_140037508 = {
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
  {101, 0, 110, 0, 45, 0, 85, 0, 83, 0, 0, 0, 0, 0, 0, 0, 34, 5, 147, 25, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 1, 0, 0, 0, 232, 13, 
  4, 0, 168, 0, 0, 0, 0, 0, 0, 0, 5},
};
__declspec(align(16)) struct data_1400389c0 data_1400389c0 = {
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
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 128, 129, 130, 131, 132, 133, 134, 135, 
  136, 137, 138, 139, 140, 141, 142, 143, 144, 145, 146, 147, 148, 149, 150, 151, 152, 153, 154, 155, 156, 157, 158, 159, 160, 161, 162, 163, 
  164, 165, 166, 167, 168, 169, 170, 171, 172, 173, 174, 175, 176, 177, 178, 179, 180, 181, 182, 183, 184, 185, 186, 187, 188, 189, 190, 191, 
  192, 193, 194, 195, 196, 197, 198, 199, 200, 201, 202, 203, 204, 205, 206, 207, 208, 209, 210, 211, 212, 213, 214, 215, 216, 217, 218, 219, 
  220, 221, 222, 223, 224, 225, 226, 227, 228, 229, 230, 231, 232, 233, 234, 235, 236, 237, 238, 239, 240, 241, 242, 243, 244, 245, 246, 247, 
  248, 249, 250, 251, 252, 253, 254, 255},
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
};
int dword_140043000 = 1;
__int64 qword_140043040 = 0x2b992ddfa232LL;
int dword_1400430a0 = 1;
int dword_1400431f4 = -1;
__declspec(align(16)) struct data_140043200 data_140043200 = {
  {(void *)&byte_1400389c0},
  {(void *)0x1ULL, (void *)0x1ULL, (void *)0x100000000ULL, 0, 0, 0, 0, 0, (void *)&byte_140043368, 0, 0, 0, (void *)&byte_140043368, 0, 0, 0, 
  (void *)&byte_140043368, 0, 0, 0, (void *)&byte_140043368, 0, 0, 0, (void *)&byte_140043368, 0, 0, 0, 0, 0, (void *)&off_140043a10, 0, 0, 
  (void *)&byte_140038c40, (void *)&byte_140038dc0, (void *)&off_1400370f0},
  (__int64)(void *)&off_140043200,
  (__int64)(void *)&byte_1400434d0,
  {67, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 2, 2, 2, 
  2, 2, 2, 2, 2, 2, 2, 2, 2, 2, 2, 2, 2, 3, 3, 3, 3, 3, 3, 3, 3},
};
unsigned __int8 byte_1400434d0[560] = {0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 16, 16, 16, 
  16, 16, 16, 16, 16, 16, 16, 16, 16, 16, 16, 16, 16, 16, 16, 16, 16, 16, 16, 16, 16, 16, 16, 0, 0, 0, 0, 0, 0, 32, 32, 32, 32, 32, 32, 32, 32, 
  32, 32, 32, 32, 32, 32, 32, 32, 32, 32, 32, 32, 32, 32, 32, 32, 32, 32, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 97, 98, 99, 100, 101, 102, 103, 104, 
  105, 106, 107, 108, 109, 110, 111, 112, 113, 114, 115, 116, 117, 118, 119, 120, 121, 122, 0, 0, 0, 0, 0, 0, 65, 66, 67, 68, 69, 70, 71, 72, 
  73, 74, 75, 76, 77, 78, 79, 80, 81, 82, 83, 84, 85, 86, 87, 88, 89, 90}; // its end is not proven
void *off_140043a10[2] = {(void *)&byte_140043aa8, (void *)&byte_140047f24}; // its end is not proven
unsigned __int8 byte_140043aa8[8] = {46, 0, 0, 0, 46}; // its end is not proven
__declspec(align(16)) struct data_140043d30 data_140043d30;
unsigned __int8 byte_140047390[16]; // its end is not proven
unsigned int dword_1400474bc;
__int64 qword_140047738;
__int64 qword_140047740;
int dword_140047748;
unsigned __int8 byte_140047790;
struct data_140047f24 data_140047f24;
__declspec(align(16)) struct data_140048090 data_140048090;
#pragma pack(pop)

// function at 0x1000, read from the machine it runs on

__int64 sub_140001000(int a1, _QWORD a2)
{

  dword_140043d30[0] = a1;
  qword_140043d38 = a2;
  return sub_140003f80(&dword_140043d30);
}

// function at 0x1020, read from the machine it runs on

__int64 sub_140001020(void)
{

  return (__int64)&byte_140048090;
}

// function at 0x11f0, read from the machine it runs on

__int64 sub_1400011f0(void *a1, struct_110 *a2, void *a3, unsigned __int8 *a4)
{
  typedef struct {
    __int64 f_0;
    int f_8;
    unsigned __int8 unknown_c[4];
    void *f_10;
    int f_18;
    unsigned __int8 unknown_1c[20];
    __int64 f_30;
    __int64 f_38;
    __int64 f_40;
    unsigned __int8 unknown_48[80];
  } LocalFrame;
  __int64 v1;
  void *v2;
  int *v3;
  void *v4;
  unsigned int v5;
  int *v6;
  unsigned __int64 v7;
  __int64 v8;
  __int64 v9;
  int v10;
  __int64 v11;
  unsigned int v12;
  unsigned int v13;
  __int64 v14;
  __int64 v15;
  int v16;
  LocalFrame frame;

  // it gives the function at 0x140003240 as many arguments as the text before them asks for, the way printf counts them
  // it gives the function at 0x140003410 as many arguments as the text before them asks for, the way printf counts them
  frame.f_30 = 0;
  frame.f_38 = 0;
  frame.f_40 = 0;
  frame.f_8 = 0;
  frame.f_0 = 0;
  v1 = sub_14000c1e0(&frame,"1.3.1", 88);
  if ((int)v1 == 0) {
    v2 = malloc(8192);
    if (v2 == (void *)0x0) {
      // never ran
      v3 = _errno();
      sub_140003410("malloc",*v3,"Failed to extract %s: failed to allocate temporary input buffer!\n",(void *)((__int64)a2 + 0x12));
      v4 = (void *)0x0;
      v5 = 0;
    }
    else {
      v4 = malloc(8192);
      if (v4 == (void *)0x0) {
        // never ran
        v6 = _errno();
        sub_140003410("malloc",*v6,"Failed to extract %s: failed to allocate temporary output buffer!\n",(void *)((__int64)a2 + 0x12));
        v5 = 0;
      }
      else {
        v7 = (unsigned int)a2->f_8;
LABEL_140001300:
        while (true) {
          v8 = (__int64)min(v7, 8192);
          v9 = fread(v2, 1, v8, a1);
          if (v9 != v8) {
            break;
          }
          v10 = ferror(a1);
          if (v10 == 0) {
            frame.f_8 = v7 > 8192 ? 8192 : (int)v7;
            frame.f_0 = (__int64)v2;
            while (true) {
              frame.f_10 = v4;
              frame.f_18 = 8192;
              v11 = sub_14000a620(&frame, 0);
              if ((unsigned int)v11 >= 0xfffffffcU && (unsigned int)v11 <= 0xfffffffeU) {
                break;
              }
              if ((int)v11 == 2) {
                v12 = 0xfffffffdU;
                goto LABEL_1400013f6;
              }
              v13 = (unsigned int)frame.f_18;
              if (a3 != (void *)0x0) {
                v14 = 8192 - (__int64)v13;
                v15 = fwrite(v4, 1, v14, a3);
                if (v15 == v14) {
                  v16 = ferror(a3);
                  if (v16 == 0) {
                    goto LABEL_1400013ca;
                  }
                }
                v12 = 0xffffffffU;
                goto LABEL_1400013f6;
              }
              if (a4 != (_BYTE *)0x0) {
                // never ran
                memmove(a4, v4, 8192 - (unsigned __int64)v13);
                a4 += 8192 - (unsigned __int64)v13;
              }
LABEL_1400013ca:
              if (frame.f_18 != 0) {
                if ((int)v11 == 1) {
                  v5 = 0;
                  sub_14000bec0(&frame, 0);
                  free(v2);
                  free(v4);
                  return v5;
                }
                if (v7 == (__int64)min(v7, 8192)) {
                  // never ran
                  v12 = (int)v11;
                  goto LABEL_1400013f6;
                }
                v7 -= v8;
                goto LABEL_140001300;
              }
            }
            v12 = (int)v11;
LABEL_1400013f6:
            sub_140003240("Failed to extract %s: decompression resulted in return code %d!\n",(void *)((__int64)a2 + 0x12),(unsigned __int64)v12);
            v5 = 0xffffffffU;
            sub_14000bec0(&frame, 0);
            free(v2);
            free(v4);
            return v5;
          }
          v5 = 0xffffffffU;
          sub_14000bec0(&frame, 0);
          free(v2);
          free(v4);
          return v5;
        }
        v5 = 0xffffffffU;
      }
    }
    sub_14000bec0(&frame, 0);
    free(v2);
    free(v4);
    return v5;
  }
  sub_140003240("Failed to extract %s: inflateInit() failed with return code %d!\n",(void *)((__int64)a2 + 0x12),(unsigned __int64)(unsigned int)v1);
  return 0xffffffffLL;
}

// function at 0x15e0, read from the machine it runs on

__int64 sub_1400015e0(struct_113 *a1, struct_110 *a2, _QWORD a3)
{
  __int64 v1;
  void *v2;
  int *v3;
  void *v4;
  unsigned int v5;
  int v6;
  int *v7;
  __int64 v8;
  void *v9;
  int *v10;
  unsigned int v11;
  unsigned __int64 v12;
  __int64 v13;
  __int64 v14;
  __int64 v15;
  int *v16;
  __int64 v17;
  __int64 v18;

  // it gives the function at 0x140003240 as many arguments as the text before them asks for, the way printf counts them
  // it gives the function at 0x140003410 as many arguments as the text before them asks for, the way printf counts them
  if (a2->f_11 == 'n') {
    // never ran
    v1 = sub_140001030(a1, a2, a3);
    if ((int)v1 < 0) {
      sub_140003240("Failed to create symbolic link %s!\n",(_BYTE *)((__int64)a2 + 0x12));
    }
    return (unsigned int)v1;
  }
  v2 = sub_140004dc0(a3,"wb");
  if (v2 == (void *)0x0) {
    // never ran
    v3 = _errno();
    sub_140003410("fopen",*v3,"Failed to extract %s: failed to open target file!\n",(_BYTE *)((__int64)a2 + 0x12));
    return 0xffffffffLL;
  }
  v4 = sub_140004dc0(a1,"rb");
  if (v4 == (void *)0x0) {
    // never ran
    sub_140003240("Failed to extract %s: failed to open archive file!\n",(_BYTE *)((__int64)a2 + 0x12));
    v5 = 0xffffffffU;
  }
  else {
    v6 = _fseeki64(v4,(unsigned __int64)(unsigned int)a2->f_4 + a1->f_1000, 0);
    if (v6 < 0) {
      // never ran
      v7 = _errno();
      sub_140003410("fseek",*v7,"Failed to extract %s: failed to seek to the entry's data!\n",(void *)((__int64)a2 + 0x12));
      v5 = 0xffffffffU;
    }
    else if (a2->f_10 == 1) {
      v8 = sub_1400011f0(v4, a2, v2, 0);
      v5 = (int)v8;
    }
    else {
      // never ran
      v9 = malloc(8192);
      if (v9 == (void *)0x0) {
        v10 = _errno();
        sub_140003410("malloc",*v10,"Failed to extract %s: failed to allocate temporary buffer!\n",(void *)((__int64)a2 + 0x12));
        v5 = 0xffffffffU;
      }
      else {
        v11 = (unsigned int)a2->f_c;
        if (v11 == 0) {
          v5 = 0;
        }
        else {
          v12 = v11;
          while (true) {
            v13 = (__int64)min(v12, 8192);
            v14 = fread(v9, v13, 1, v4);
            if (v14 == 0) {
              break;
            }
            v15 = fwrite(v9,(__int64)min(v12, 8192), 1, v2);
            if (v15 == 0) {
              v16 = _errno();
              v17 = (__int64)"fwrite";
              v18 = (__int64)"Failed to extract %s: failed to write data chunk!\n";
              goto LABEL_1400017cd;
            }
            if (v12 == (__int64)min(v12, 8192)) {
              v5 = 0;
              goto LABEL_1400017dd;
            }
            v12 -= v13;
          }
          v16 = _errno();
          v17 = (__int64)"fread";
          v18 = (__int64)"Failed to extract %s: failed to read data chunk!\n";
LABEL_1400017cd:
          sub_140003410(v17,*v16, v18,(void *)((__int64)a2 + 0x12));
          v5 = 0xffffffffU;
        }
LABEL_1400017dd:
        free(v9);
      }
    }
    fclose(v4);
  }
  fclose(v2);
  return v5;
}

// function at 0x1900, read from the machine it runs on

__int64 sub_140001900(_QWORD a1, struct_110 *a2)
{

  return (unsigned __int64)(unsigned int)a2->f_0 + (__int64)a2;
}

// function at 0x1910, read from the machine it runs on

struct_113 * sub_140001910(_QWORD a1)
{
  typedef struct {
    unsigned __int8 unknown_0[32];
    __int64 f_20;
    __int64 f_28;
    __int64 f_30;
    __int64 f_38;
    __int64 f_40;
    __int64 f_48;
    __int64 f_50;
    __int64 f_58;
    unsigned __int8 unknown_60[32];
    __int64 f_80;
    __int64 f_88;
    unsigned __int8 unknown_90[8];
  } LocalFrame;
  struct_113 *v1;
  __int64 v2;
  struct_113 *v3;
  int v4;
  int *v5;
  __int64 v6;
  int *v7;
  int *v8;
  int v9;
  __int64 v10;
  __int64 v11;
  struct_110 *v12;
  int *v13;
  __int64 v14;
  int *v15;
  int v16;
  struct_110 *v17;
  unsigned __int8 v18;
  unsigned __int8 v19;
  unsigned __int8 v20;
  LocalFrame frame;

  // it gives the function at 0x140001c20 as many arguments as the text before them asks for, the way printf counts them
  frame.f_88 = qword_140043040 ^ (__int64)&frame;
  v1 = sub_140004dc0(a1,"rb");
  if (v1 == (struct_113 *)0x0) {
    return v1;
  }
  frame.f_80 = 0xe0b0a0b0049454dLL;
  *(_BYTE *)((__int64)&frame + 0x83) = 12;
  v2 = sub_140008290(v1,(__int64)&frame + 0x80, 8);
  if (v2 == 0) {
    v3 = (struct_113 *)0x0;
  }
  else {
    v4 = _fseeki64(v1, v2, 0);
    if (v4 < 0) {
      // never ran
      v5 = _errno();
      sub_140003410("fseek",*v5,"Failed to seek to cookie position!\n", 0, frame.f_20, frame.f_28, frame.f_30, frame.f_38, frame.f_40, frame.f_48, frame.f_50, frame.f_58);
      v3 = (struct_113 *)0x0;
    }
    else {
      v6 = fread((void *)&frame.f_20, 88, 1, v1);
      if (v6 == 0) {
        // never ran
        v7 = _errno();
        sub_140003410("fread",*v7,"Failed to read cookie!\n", 0, frame.f_20, frame.f_28, frame.f_30, frame.f_38, frame.f_40, frame.f_48, frame.f_50, frame.f_58);
        v3 = (struct_113 *)0x0;
      }
      else {
        v3 = (struct_113 *)calloc(1, 4208);
        if (v3 == (struct_113 *)0x0) {
          // never ran
          v8 = _errno();
          sub_140003410("calloc",*v8,"Could not allocate memory for archive structure!\n", 0, frame.f_20, frame.f_28, frame.f_30, frame.f_38, frame.f_40, frame.f_48, frame.f_50, frame.f_58);
        }
        else {
          sub_140001c20(v3, 4096,"%s", a1);
          *(int *)((__int64)&frame + 0x28) = (unsigned int)_byteswap_ulong((unsigned int)frame.f_28);
          *(int *)((__int64)&frame + 0x2c) = (unsigned int)_byteswap_ulong(*(_DWORD *)((__int64)&frame + 0x2c));
          *(int *)((__int64)&frame + 0x30) = (unsigned int)_byteswap_ulong((unsigned int)frame.f_30);
          v9 = (int)(unsigned int)_byteswap_ulong(*(_DWORD *)((__int64)&frame + 0x34));
          *(int *)((__int64)&frame + 0x34) = v9;
          v3->f_1028 = v9;
          sub_140001c20((void *)((__int64)v3 + 0x102c), 64,"%s",(__int64 *)&frame.f_38);
          v10 = v2 - (unsigned int)frame.f_28;
          v3->f_1000 = v10 + 88;
          v11 = *(_DWORD *)((__int64)&frame + 0x2c) + v10;
          _fseeki64(v1, v11 + 88, 0);
          v12 = (struct_110 *)malloc((unsigned __int64)(unsigned int)frame.f_30);
          v3->f_1008 = v12;
          if (v12 == (struct_110 *)0x0) {
            // never ran
            v13 = _errno();
            sub_140003410("malloc",*v13,"Could not allocate buffer for TOC!\n", 0, frame.f_20, frame.f_28, frame.f_30, frame.f_38, frame.f_40, frame.f_48, frame.f_50, frame.f_58);
          }
          else {
            v14 = fread(v12,(unsigned __int64)(unsigned int)frame.f_30, 1, v1);
            if (v14 == 0) {
              // never ran
              v15 = _errno();
              sub_140003410("fread",*v15,"Could not read full TOC!\n", 0, frame.f_20, frame.f_28, frame.f_30, frame.f_38, frame.f_40, frame.f_48, frame.f_50, frame.f_58);
            }
            else {
              v3->f_1010 = (void *)((unsigned __int64)(unsigned int)frame.f_30 + (__int64)v3->f_1008);
              v16 = ferror(v1);
              if (v16 == 0) {
                for (v17 = v3->f_1008; v17 < v3->f_1010; v17 = (struct_110 *)((__int64)v17 + (unsigned __int64)(unsigned int)v17->f_0)) {
                  v17->f_0 = (unsigned int)_byteswap_ulong((unsigned int)v17->f_0);
                  v17->f_4 = (unsigned int)_byteswap_ulong((unsigned int)v17->f_4);
                  v17->f_8 = (unsigned int)_byteswap_ulong((unsigned int)v17->f_8);
                  v17->f_c = (unsigned int)_byteswap_ulong((unsigned int)v17->f_c);
                  v18 = v17->f_11;
                  v19 = v3->f_1018;
                  if ((unsigned __int8)(v18 - 90 & 0xf7) != 0 && (v18 != 'd' && (v18 != 'n' && v18 != 'x'))) {
                    v20 = 0;
                  }
                  else {
                    v20 = 1;
                  }
                  v3->f_1018 = (unsigned __int8)(v19 | v20) != 0;
                  if (v17->f_11 == 'l') {
                    // never ran
                    v3->f_1020 = v17;
                  }
                }
              }
              else {
                // never ran
                sub_140003240("Error on file.\n", 0, 0, 0, frame.f_20, frame.f_28, frame.f_30, frame.f_38, frame.f_40, frame.f_48, frame.f_50, frame.f_58);
              }
            }
          }
        }
      }
    }
  }
  fclose(v1);
  return v3;
}

// function at 0x1c20, read from the machine it runs on

__int64 sub_140001c20(char *a1, _QWORD a2, char *a3, ...)
{
  __int64 *v1;
  int v2;
  unsigned int v3;
  char *arguments;

  va_start(arguments, a3);
  v1 = sub_140001020();
  v2 = __stdio_common_vsprintf(*v1 | 2, a1, a2, a3,(void *)0x0, arguments);
  v3 = v2 < 0 ? 0xffffffffU : (unsigned int)v2;
  return v3;
}

// function at 0x2820, read from the machine it runs on

__int64 sub_140002820(_WORD *a1, _QWORD a2, unsigned __int16 *a3, ...)
{
  __int64 *v1;
  int v2;
  unsigned int v3;
  char *arguments;

  va_start(arguments, a3);
  v1 = sub_140001020();
  v2 = __stdio_common_vswprintf(*v1, a1, a2, a3,(void *)0x0, arguments);
  v3 = v2 < 0 ? 0xffffffffU : (unsigned int)v2;
  return v3;
}

// function at 0x3140, read from the machine it runs on

__int64 sub_140003140(_WORD *a1, _QWORD a2, unsigned __int16 *a3, ...)
{
  __int64 *v1;
  int v2;
  unsigned int v3;
  char *arguments;

  va_start(arguments, a3);
  v1 = sub_140001020();
  v2 = __stdio_common_vswprintf(*v1 | 1, a1, a2, a3,(void *)0x0, arguments);
  v3 = v2 < 0 ? 0xffffffffU : (unsigned int)v2;
  return v3;
}

// function at 0x3b90, read from the machine it runs on

__int64 sub_140003b90(struct_133 *a1)
{
  __int64 *v1;
  unsigned __int8 *v2;
  struct_113 *v3;
  struct_110 *v4;
  unsigned int v5;
  unsigned __int8 v6;
  __int64 v7;
  unsigned __int8 *v8;
  __int64 v9;
  __int64 v10;
  __int64 v11;
  __int64 v12;
  __int64 v13;
  __int64 v14;
  __int64 v15;
  __int64 v16;
  __int64 v17;
  __int64 v18;
  _BYTE var_3108 [12552];

  // it gives the function at 0x140001c20 as many arguments as the text before them asks for, the way printf counts them
  // it gives the function at 0x140003240 as many arguments as the text before them asks for, the way printf counts them
  // it gives the function at 0x140003530 as many arguments as the text before them asks for, the way printf counts them
  v1 = (__int64 *)((__int64)var_3108 + 0x30);
  v2 = (_BYTE *)((__int64)var_3108 + 0x10d0);
  *(__int64 *)((__int64)var_3108 + 0x30d0) = qword_140043040 ^ (__int64)var_3108;
  v3 = a1->f_2010;
  memset(v1, 0, 160);
  v4 = v3->f_1008;
  v5 = 0;
  while (v4 < v3->f_1010) {
    v6 = v4->f_11;
    if ((unsigned __int8)(v6 - 90 & 0xf7) != 0) {
      if (v6 == 'd') {
        v7 = sub_140004c70((__int64)var_3108 + 0x20d0, v2,(_BYTE *)((__int64)v4 + 0x12));
        v8 = v2;
        v5 = (int)v7 == -1 ? -1 : (int)v5;
        goto LABEL_140003c46;
      }
      if (v6 != 'n' && v6 != 'x') {
        goto LABEL_140003d7c;
      }
    }
    v8 = (_BYTE *)((__int64)v4 + 0x12);
LABEL_140003c46:
    if (v5 != 0) {
      goto LABEL_140003dca;
    }
    v9 = (__int64)a1->f_2020;
    if (v9 != 0) {
      // never ran
      sub_140008000(v9, v8);
    }
    *(void **)((__int64)var_3108 + 0x28) = (void *)v8;
    *(int *)((__int64)var_3108 + 0x20) = 92;
    v10 = sub_140001c20((__int64)var_3108 + 0xd0, 4096,"%s%c%s",(void *)((__int64)a1 + 0x202b),*(__int64 *)((__int64)var_3108 + 0x20), v8);
    if ((int)v10 < 4096) {
      v11 = sub_140004d60((__int64)var_3108 + 0xd0);
      if ((int)v11 == 1) {
        // never ran
        v12 = (__int64)a1->f_2020;
        if (v12 != 0) {
          v13 = sub_140007a70(v12, v8);
          if ((int)v13 == 1) {
            goto LABEL_140003d7c;
          }
        }
        if (a1->f_3038 != 0) {
          sub_140003240("File already exists but should not: %s\n",(__int64)var_3108 + 0xd0);
          goto LABEL_140003dc7;
        }
        sub_140003530("File already exists but should not: %s\n",(__int64)var_3108 + 0xd0);
      }
      v14 = sub_140008150(a1,(void *)((__int64)a1 + 0x202b), v8);
      if ((int)v14 >= 0) {
        if (v4->f_11 == 'd') {
          *(__int64 *)((__int64)var_3108 + 0x20) = (__int64)var_3108 + 0xd0;
          v15 = sub_1400049c0(a1, v1,(__int64)var_3108 + 0x20d0, v2,(__int64)var_3108 + 0xd0);
          v5 = (int)v15;
        }
        else {
          v16 = sub_1400015e0(v3, v4,(__int64)var_3108 + 0xd0);
          v5 = (int)v16;
        }
        if (v5 == 0) {
          goto LABEL_140003d7c;
        }
        sub_140003240("Failed to extract entry: %s.\n",(_BYTE *)((__int64)v4 + 0x12));
        goto LABEL_140003dca;
      }
      v17 = (__int64)"Failed to create parent directory structure.\n";
    }
    else {
      v17 = (__int64)"Extraction path length exceeds maximum path length!\n";
    }
    sub_140003240(v17, 0, 0, 0,*(__int64 *)((__int64)var_3108 + 0x20),*(__int64 *)((__int64)var_3108 + 0x28));
LABEL_140003dc7:
    v5 = 0xffffffffU;
    goto LABEL_140003dca;
LABEL_140003d7c:
    v4 = sub_140001900(v3, v4);
  }
LABEL_140003dca:
  v18 = 0;
  while (*v1 != 0) {
    // never ran
    sub_1400018c0(v1);
    v1 = (__int64 *)(v18 + (__int64)var_3108 + 56);
    v18 += 8;
  }
  return v5;
}

// function at 0x3e70, read from the machine it runs on

__int64 sub_140003e70(_QWORD a1)
{
  __int64 *v1;
  __int64 v2;
  __int64 v3;
  __int64 v4;
  __int64 *v5;
  __int64 v6;
  int v7;
  __int64 v8;
  _BYTE var_4038 [16440];

  // it gives the function at 0x140003320 as many arguments as the text before them asks for, the way printf counts them
  v1 = (__int64 *)((__int64)var_4038 + 0x20);
  *(__int64 *)((__int64)var_4038 + 0x4020) = qword_140043040 ^ (__int64)var_4038;
  v2 = GetModuleFileNameW(0, v1, 4096);
  if ((int)v2 == 0) {
    // never ran
    v3 = GetLastError();
    sub_140003700(&byte_140030ea8,(int)v3,&byte_140030e60, 0,*v1,*(__int64 *)((__int64)var_4038 + 0x28),*(__int64 *)((__int64)var_4038 + 0x30),*(__int64 *)((__int64)var_4038 + 0x38),*(__int64 *)((__int64)var_4038 + 0x40),*(__int64 *)((__int64)var_4038 + 0x48),*(__int64 *)((__int64)var_4038 + 0x50),*(__int64 *)((__int64)var_4038 + 0x58));
    return 0xffffffffLL;
  }
  v4 = sub_140009630(v1);
  if ((int)v4 == 0) {
    // never ran
    v5 = v1;
  }
  else {
    // never ran
    v6 = sub_1400096b0(v1,(_WORD *)((__int64)var_4038 + 0x2020));
    if ((int)v6 < 0) {
      sub_140003320(&byte_140030ed0, v1);
      return 0xffffffffLL;
    }
    v7 = wcsncmp((_WORD *)&word_140030f30,(_WORD *)((__int64)var_4038 + 0x2020), 4);
    v5 = (__int64 *)((unsigned __int64)(v7 != 0 ? 0 : 8) + (__int64)var_4038 + 8224);
  }
  v8 = sub_1400097f0(v5, a1, 4096);
  if (v8 != 0) {
    return 0;
  }
  sub_140003320(&byte_140030f40, 0, 0, 0,*v1,*(__int64 *)((__int64)var_4038 + 0x28),*(__int64 *)((__int64)var_4038 + 0x30),*(__int64 *)((__int64)var_4038 + 0x38),*(__int64 *)((__int64)var_4038 + 0x40),*(__int64 *)((__int64)var_4038 + 0x48),*(__int64 *)((__int64)var_4038 + 0x50),*(__int64 *)((__int64)var_4038 + 0x58));
  return 0xffffffffLL;
}

// function at 0x3f80, read from the machine it runs on

__int64 sub_140003f80(struct_133 *a1)
{
  typedef struct {
    unsigned __int8 unknown_0[32];
    __int64 f_20;
    __int64 f_28;
    __int64 f_30;
    __int64 f_38;
    __int64 f_40;
    __int64 f_48;
    __int64 f_50;
    __int64 f_58;
    unsigned __int8 unknown_60[8144];
    __int64 f_2030;
    unsigned __int8 unknown_2038[32];
  } LocalFrame;
  void **v1;
  void *v2;
  __int64 v3;
  __int64 v4;
  void *v5;
  __int64 v6;
  char *v7;
  __int64 v8;
  __int64 v9;
  struct_113 *v10;
  __int64 v11;
  void *v12;
  int v13;
  void *v14;
  unsigned __int8 v15;
  int v16;
  void *v17;
  int v18;
  unsigned __int8 *v19;
  int v20;
  unsigned int v21;
  char v22;
  __int64 v23;
  __int64 v24;
  __int64 v25;
  struct_113 *v26;
  struct_110 *v27;
  int v28;
  int v29;
  int v30;
  int v31;
  int v32;
  int v33;
  int v34;
  int v35;
  int v36;
  unsigned __int8 v37;
  void *v38;
  int v39;
  __int64 v40;
  unsigned __int8 v41;
  unsigned __int8 *v42;
  __int64 v43;
  __int64 v44;
  __int64 v45;
  __int64 v46;
  void **v47;
  unsigned int v48;
  __int64 v49;
  char v50;
  __int64 v51;
  __int64 v52;
  __int64 v53;
  __int64 v54;
  __int64 v55;
  __int64 v56;
  __int64 *v57;
  __int64 v58;
  unsigned __int8 v59;
  __int64 v60;
  __int64 *v61;
  __int64 v62;
  __int64 v63;
  unsigned __int8 v64;
  __int64 *v65;
  LocalFrame frame;

  // it gives the function at 0x140001c20 as many arguments as the text before them asks for, the way printf counts them
  // it gives the function at 0x140003240 as many arguments as the text before them asks for, the way printf counts them
  // it gives the function at 0x140003530 as many arguments as the text before them asks for, the way printf counts them
  v1 = (void **)&frame.f_20;
  frame.f_2030 = qword_140043040 ^ (__int64)&frame;
  v2 = __acrt_iob_func(2);
  setbuf(v2, 0);
  v3 = sub_140003e70((void **)((__int64)a1 + 0x10));
  if ((int)v3 >= 0) {
    v4 = (__int64)sub_140001910((void **)((__int64)a1 + 0x10));
    a1->f_2010 = (struct_113 *)v4;
    if (v4 == 0) {
      // never ran
      v5 = sub_140004dc0((void **)((__int64)a1 + 0x10),"rb");
      if (v5 != (void *)0x0) {
        frame.f_20 = 0xe0b0a0b0049454dLL;
        *(_BYTE *)((__int64)&frame + 0x23) = 13;
        v6 = sub_140008290(v5, v1, 8);
        if (v6 != 0) {
          v7 = (char *)((__int64)a1 + 0x1010);
          sub_140001c20(v7, 4096,"%s",(void *)((__int64)a1 + 0x10));
          v8 = strlen(v7);
          *(int *)(v8 + (__int64)a1 + 4109) = 0x676b70;
          v9 = (__int64)sub_140001910(v7);
          a1->f_2010 = (struct_113 *)v9;
          if (v9 != 0) {
            goto LABEL_140004003;
          }
          sub_140003240("Could not side-load PyInstaller's PKG archive from external file (%s)\n",(void *)((__int64)a1 + 0x1010));
          return 0xffffffffLL;
        }
        fclose(v5);
      }
      sub_140003240("Could not load PyInstaller's embedded PKG archive from the executable (%s)\n",(void **)((__int64)a1 + 0x10));
      return 0xffffffffLL;
    }
    sub_140001c20((void *)((__int64)a1 + 0x1010), 4096,"%s",(void *)((__int64)a1 + 0x10));
LABEL_140004003:
    v10 = a1->f_2010;
    a1->f_2028 = v10->f_1018;
    v11 = (__int64)v10->f_1020;
    a1->f_2018 = v11 != 0;
    if (v11 != 0) {
      // never ran
      v12 = sub_140008d30("PYINSTALLER_SUPPRESS_SPLASH_SCREEN");
      if (v12 != (void *)0x0) {
        v13 = strcmp((char *)v12,(char *)&byte_1400309c4);
        a1->f_2019 = v13 == 0;
      }
      free(v12);
    }
    v14 = sub_140008d30("PYINSTALLER_RESET_ENVIRONMENT");
    if (v14 == (void *)0x0) {
      v15 = 0;
    }
    else {
      // never ran
      v16 = strcmp((char *)v14,(char *)&byte_1400309c4);
      sub_140008ea0("PYINSTALLER_RESET_ENVIRONMENT");
      v15 = v16 == 0;
    }
    free(v14);
    if (v15 == 0) {
      v17 = sub_140008d30("_PYI_ARCHIVE_FILE");
      if (v17 != (void *)0x0) {
        // never ran
        v18 = strcmp((char *)((__int64)a1 + 0x1010),(char *)v17);
        if (v18 == 0) {
          free(v17);
          goto LABEL_1400041fa;
        }
      }
      free(v17);
    }
    sub_140008e40("_PYI_ARCHIVE_FILE",(void *)((__int64)a1 + 0x1010));
    sub_140008ea0("_PYI_APPLICATION_HOME_DIR");
    sub_140008ea0("_PYI_PARENT_PROCESS_LEVEL");
    sub_140008ea0("_PYI_SPLASH_IPC");
LABEL_1400041fa:
    v19 = sub_140008d30("_PYI_PARENT_PROCESS_LEVEL");
    if (v19 != (_BYTE *)0x0) {
      // never ran
      if (*v19 != 0) {
        v20 = strtol((char *)v19, v1, 0);
        a1->f_202a = (unsigned __int8)v20;
        if (*(_BYTE *)*v1 == 0) {
          goto LABEL_14000424e;
        }
        sub_140003240("Invalid value in _PYI_PARENT_PROCESS_LEVEL: %s\n", v19);
        v21 = 0xffffffffU;
        return v21;
      }
    }
    a1->f_202a = -2;
LABEL_14000424e:
    free(v19);
    v22 = a1->f_202a;
    if (v22 == -2) {
      if (a1->f_2028 != 0) {
        a1->f_2029 = 0;
        v23 = 0;
        goto LABEL_140004334;
      }
    }
    else {
      // never ran
      if (v22 != 0) {
        if (v22 == 1) {
          a1->f_2029 = 2;
          goto LABEL_14000428d;
        }
        sub_140003240("Invalid parent process level: %d\n",(unsigned __int64)(unsigned int)v22);
        v21 = 0xffffffffU;
        return v21;
      }
    }
    a1->f_2029 = 1;
    v23 = 1;
LABEL_140004334:
    sub_140001c20(v1, 8,"%d", v23);
    v24 = sub_140008e40("_PYI_PARENT_PROCESS_LEVEL", v1);
    if ((int)v24 < 0) {
      v25 = (__int64)"Failed to set _PYI_PARENT_PROCESS_LEVEL environment variable!\n";
      sub_140003240(v25, 0, 0, 0,*v1, frame.f_28, frame.f_30, frame.f_38, frame.f_40, frame.f_48, frame.f_50, frame.f_58);
      v21 = 0xffffffffU;
      return v21;
    }
LABEL_14000428d:
    v26 = a1->f_2010;
    v27 = v26->f_1008;
    while (v27 < v26->f_1010) {
      if (v27->f_11 == 'o') {
        v28 = strncmp((char *)((__int64)v27 + 0x12),(char *)"pyi-python-flag", 15);
        if (v28 == 0) {
          // never ran
          v29 = strncmp((char *)((__int64)v27 + 0x22),(char *)"Py_GIL_DISABLED", 15);
          if (v29 == 0) {
            a1->f_3081 = 1;
          }
        }
        else {
          v30 = strncmp((char *)((__int64)v27 + 0x12),(char *)"pyi-runtime-tmpdir", 18);
          if (v30 == 0) {
            // never ran
            a1->f_3070 = (void *)((__int64)v27 + 0x25);
          }
          v31 = strncmp((char *)((__int64)v27 + 0x12),(char *)"pyi-contents-directory", 22);
          if (v31 == 0) {
            a1->f_3078 = (void *)((__int64)v27 + 0x29);
          }
          v32 = strncmp((char *)((__int64)v27 + 0x12),(char *)"pyi-hide-console", 16);
          if (v32 == 0) {
            // never ran
            v33 = strcmp((char *)((__int64)v27 + 0x23),(char *)"hide-early");
            if (v33 == 0) {
              a1->f_3080 = 1;
            }
            else {
              v34 = strcmp((char *)((__int64)v27 + 0x23),(char *)"minimize-early");
              if (v34 == 0) {
                a1->f_3080 = 3;
              }
              else {
                v35 = strcmp((char *)((__int64)v27 + 0x23),(char *)"hide-late");
                if (v35 == 0) {
                  a1->f_3080 = 2;
                }
                else {
                  v36 = strcmp((char *)((__int64)v27 + 0x23),(char *)"minimize-late");
                  a1->f_3080 = (unsigned __int8)(v36 == 0 ? 4 : 0);
                }
              }
            }
          }
        }
      }
      v27 = sub_140001900(v26, v27);
    }
    v37 = a1->f_3080;
    if (v37 == 1) {
      // never ran
      sub_140009400();
    }
    else {
      // never ran
      if (v37 == 3) {
        sub_140009530();
      }
    }
    v38 = sub_140008d30("PYINSTALLER_STRICT_UNPACK_MODE");
    if (v38 != (void *)0x0) {
      // never ran
      v39 = strcmp((char *)v38,(char *)&byte_140030b08);
      a1->f_3038 = v39 != 0;
    }
    free(v38);
    if (a1->f_2028 == 0) {
      // never ran
      sub_140004cf0((__int64 *)&frame.f_30,(void *)((__int64)a1 + 0x10));
      v40 = (__int64)a1->f_3078;
      if (v40 == 0) {
        sub_140001c20((void *)((__int64)a1 + 0x202b), 4096,"%s",(__int64 *)&frame.f_30);
      }
      else {
        sub_140004e30((void *)((__int64)a1 + 0x202b),(__int64 *)&frame.f_30, v40);
      }
    }
    else {
      v41 = (unsigned __int8)a1->f_2029;
      if (v41 != 255) {
        // never ran
        if (v41 == 0) {
          if (a1->f_202a != -1) {
            goto LABEL_14000457e;
          }
        }
        v42 = sub_140008d30("_PYI_APPLICATION_HOME_DIR");
        if (v42 != (_BYTE *)0x0 && *v42 != 0) {
          v43 = sub_140001c20((void *)((__int64)a1 + 0x202b), 4096,"%s", v42);
          if ((int)v43 < 4096) {
            free(v42);
            goto LABEL_140004619;
          }
          sub_140003240("Path exceeds PYI_PATH_MAX limit.\n", 0, 0, 0,*v1, frame.f_28, frame.f_30, frame.f_38, frame.f_40, frame.f_48, frame.f_50, frame.f_58);
          free(v42);
          v21 = 0xffffffffU;
          return v21;
        }
        v25 = (__int64)"_PYI_APPLICATION_HOME_DIR environment variable is not defined!\n";
        sub_140003240(v25, 0, 0, 0,*v1, frame.f_28, frame.f_30, frame.f_38, frame.f_40, frame.f_48, frame.f_50, frame.f_58);
        v21 = 0xffffffffU;
        return v21;
      }
LABEL_14000457e:
      v44 = (__int64)sub_140009410();
      a1->f_3040 = (struct_172 *)v44;
      if (v44 == 0) {
        v25 = (__int64)"Failed to initialize security descriptor for temporary directory!\n";
        sub_140003240(v25, 0, 0, 0,*v1, frame.f_28, frame.f_30, frame.f_38, frame.f_40, frame.f_48, frame.f_50, frame.f_58);
        v21 = 0xffffffffU;
        return v21;
      }
      v45 = sub_140008b60(a1);
      if ((int)v45 < 0) {
        v25 = (__int64)"Could not create temporary directory!\n";
        sub_140003240(v25, 0, 0, 0,*v1, frame.f_28, frame.f_30, frame.f_38, frame.f_40, frame.f_48, frame.f_50, frame.f_58);
        v21 = 0xffffffffU;
        return v21;
      }
      v46 = sub_140008e40("_PYI_APPLICATION_HOME_DIR",(void *)((__int64)a1 + 0x202b));
      if ((int)v46 < 0) {
        v25 = (__int64)"Failed to set application home directory via environment variable!\n";
        sub_140003240(v25, 0, 0, 0,*v1, frame.f_28, frame.f_30, frame.f_38, frame.f_40, frame.f_48, frame.f_50, frame.f_58);
        v21 = 0xffffffffU;
        return v21;
      }
    }
LABEL_140004619:
    if (a1->f_2028 != 0 && a1->f_2029 == 0) {
      frame.f_20 = (__int64)&byte_140030c38;
      frame.f_28 = (__int64)&byte_140030c60;
      SetDllDirectoryW(0);
      v47 = v1;
      v48 = 0;
      while (true) {
        LoadLibraryExW(*v47, 0, 4096);
        if (v48 + 1 >= 2) {
          break;
        }
        v47++;
        v48++;
      }
    }
    v49 = sub_140009740((void *)((__int64)a1 + 0x202b),(__int64 *)&frame.f_30, 4096);
    if (v49 != 0) {
      SetDllDirectoryW((__int64 *)&frame.f_30);
      if (a1->f_2018 != 0) {
        // never ran
        if (a1->f_2019 == 0) {
          v50 = a1->f_2029;
          if (v50 < 2) {
            if (a1->f_2028 == 0) {
              if (v50 != 1) {
                goto LABEL_140004780;
              }
            }
            else if (v50 != 0) {
              goto LABEL_140004780;
            }
            v51 = sub_140007750();
            a1->f_2020 = (struct_155 *)v51;
            v52 = sub_140007c70(v51, a1);
            if ((int)v52 == 0) {
              if (a1->f_2028 != 0) {
                v53 = sub_140007790(a1->f_2020, a1);
                if ((int)v53 != 0) {
                  v54 = (__int64)"Failed to unpack splash screen dependencies from PKG archive!\n";
                  goto LABEL_140004756;
                }
              }
              v55 = sub_140007b00(a1->f_2020);
              if ((int)v55 == 0) {
                v56 = sub_140007e20(a1->f_2020,(void *)((__int64)a1 + 0x10));
                if ((int)v56 == 0) {
                  goto LABEL_140004780;
                }
                v54 = (__int64)"Failed to start splash screen!\n";
              }
              else {
                v54 = (__int64)"Failed to load Tcl/Tk shared libraries for splash screen!\n";
              }
            }
            else {
              v54 = (__int64)"Failed to load splash screen resources!\n";
            }
LABEL_140004756:
            v57 = (__int64 *)&a1->f_2020;
            sub_140003530(v54, 0, 0, 0,*v1, frame.f_28, frame.f_30, frame.f_38, frame.f_40, frame.f_48, frame.f_50, frame.f_58);
            sub_140007940(*v57);
            sub_140007700(v57);
            goto LABEL_140004780;
          }
        }
        sub_140008e40("_PYI_SPLASH_IPC",&byte_140030b08);
      }
LABEL_140004780:
      if (a1->f_2028 != 0 && a1->f_2029 == 0) {
        v58 = sub_140003b90(a1);
        if ((int)v58 >= 0) {
          sub_1400093e0((void *)&a1->f_3040);
          v59 = a1->f_3080;
          if (v59 == 2) {
            // never ran
            sub_140009400();
          }
          else {
            // never ran
            if (v59 == 4) {
              sub_140009530();
            }
          }
          v60 = sub_140008ee0(a1);
          v61 = (__int64 *)&a1->f_2020;
          sub_140007940(*v61);
          sub_140007700(v61);
          v62 = sub_140008de0((void *)((__int64)a1 + 0x202b));
          if ((int)v62 < 0) {
            // never ran
            v63 = sub_140009540(a1);
            if ((int)v63 < 0) {
              if (a1->f_3038 != 0) {
                sub_140003240("Failed to remove temporary directory: %s\n",(void *)((__int64)a1 + 0x202b));
                sub_1400018c0((void *)&a1->f_2010);
                goto LABEL_140004837;
              }
              sub_140003530("Failed to remove temporary directory: %s\n",(void *)((__int64)a1 + 0x202b));
            }
          }
          sub_1400018c0((void *)&a1->f_2010);
          v21 = (int)v60;
          return v21;
        }
LABEL_140004837:
        v21 = 0xffffffffU;
        return v21;
      }
      v64 = a1->f_3080;
      if (v64 == 2) {
        // never ran
        sub_140009400();
      }
      else {
        // never ran
        if (v64 == 4) {
          sub_140009530();
        }
      }
      _guard_check_icall_nop();
      v21 = sub_140003b10(a1);
      sub_140003e40(a1);
      v65 = (__int64 *)&a1->f_2020;
      sub_140007940(*v65);
      sub_140007700(v65);
      return v21;
    }
    v25 = (__int64)"Failed to convert DLL search path!\n";
    sub_140003240(v25, 0, 0, 0,*v1, frame.f_28, frame.f_30, frame.f_38, frame.f_40, frame.f_48, frame.f_50, frame.f_58);
    v21 = 0xffffffffU;
    return v21;
  }
  return 0xffffffffLL;
}

// function at 0x4d60, read from the machine it runs on

__int64 sub_140004d60(_QWORD a1)
{
  __int64 var_2078 [1039];

  var_2078[1036] = qword_140043040 ^ (__int64)var_2078;
  sub_140009740(a1,(__int64)var_2078 + 0x50, 4096);
  return common_stat_17c3c((__int64)var_2078 + 0x50,(void *)((__int64)var_2078 + 0x20)) == 0;
}

// function at 0x4dc0, read from the machine it runs on

__int64 sub_140004dc0(_QWORD a1, _QWORD a2)
{
  typedef struct {
    unsigned __int8 unknown_0[8256];
    __int64 f_2040;
    unsigned __int8 unknown_2048[16];
  } LocalFrame;
  LocalFrame frame;

  frame.f_2040 = qword_140043040 ^ (__int64)&frame;
  sub_140009740(a1,(_WORD *)((__int64)&frame + 0x40), 4096);
  sub_140009740(a2,(_WORD *)((__int64)&frame + 0x20), 10);
  return (__int64)_wfopen((_WORD *)((__int64)&frame + 0x40),(_WORD *)((__int64)&frame + 0x20));
}

// function at 0x8150, read from the machine it runs on

__int64 sub_140008150(struct_133 *a1, char *a2, char *a3)
{
  unsigned __int64 v1;
  unsigned __int64 v2;
  __int64 v3;
  char *v4;
  __int64 v5;
  __int64 v6;
  __int64 v7;
  _BYTE var_3068 [12392];

  // it gives the function at 0x140001c20 as many arguments as the text before them asks for, the way printf counts them
  *(__int64 *)((__int64)var_3068 + 0x3030) = qword_140043040 ^ (__int64)var_3068;
  v1 = strlen(a2);
  v2 = strlen(a3);
  if (v1 + v2 + 1 < 4096) {
    *(int *)((__int64)var_3068 + 0x20) = 92;
    v3 = sub_140001c20((__int64)var_3068 + 0x30, 4096,"%s%c", a2,*(__int64 *)((__int64)var_3068 + 0x20));
    v4 = strchr(a3, 92);
    while (true) {
      if (v4 == (char *)0x0) {
        return 0;
      }
      *(void **)((__int64)var_3068 + 0x20) = (void *)a3;
      v5 = (int)v3;
      sub_140001c20(v5 + (__int64)var_3068 + 48, 4096 - v5,"%.*s",(unsigned __int64)((unsigned int)(__int64)v4 - (unsigned int)(__int64)a3), a3);
      v6 = sub_140004d60((__int64)var_3068 + 0x30);
      if ((int)v6 == 0) {
        sub_140009740((__int64)var_3068 + 0x30,(__int64)var_3068 + 0x1030, 4096);
        v7 = CreateDirectoryW((__int64)var_3068 + 0x1030, a1->f_3040);
        if ((int)v7 == 0) {
          break;
        }
      }
      v4 = strchr(v4 + 1, 92);
    }
  }
  return 0xffffffffLL;
}

// function at 0x8290, read from the machine it runs on

__int64 sub_140008290(void *a1, void *a2, unsigned __int64 a3)
{
  unsigned __int8 *v1;
  int v2;
  unsigned __int64 v3;
  __int64 v4;
  int v5;
  __int64 v6;
  __int64 v7;
  __int64 v8;
  __int64 v9;
  __int64 v10;
  unsigned __int8 *v11;
  int v12;

  v1 = (_BYTE *)malloc(8192);
  if (v1 != (_BYTE *)0x0) {
    v2 = _fseeki64(a1, 0, 2);
    if (v2 >= 0) {
      v3 = _ftelli64(a1);
      if (v3 >= a3) {
        while (v3 - (v3 < 8192 ? 0 : v3 - 8192) >= a3) {
          v4 = v3 < 8192 ? 0 : (__int64)v3 - 8192;
          v5 = _fseeki64(a1, v4, 0);
          if (v5 < 0) {
            v6 = 0;
            free(v1);
            return v6;
          }
          v7 = (__int64)v3 - (v3 < 8192 ? 0 : (__int64)v3 - 8192);
          v8 = fread(v1, 1, v7, a1);
          if (v8 != v7) {
            v6 = 0;
            free(v1);
            return v6;
          }
          v9 = (__int64)v3 - v4 - (__int64)a3;
          if (v3 - (v3 < 8192 ? 0 : (__int64)v3 - 8192) - a3 != -1) {
            v10 = v9 + 1;
            v11 = v1 + v9;
            while (true) {
              v12 = memcmp(v11, a2, a3);
              if (v12 == 0) {
                v6 = v4 + v10 - 1;
                free(v1);
                return v6;
              }
              if (v10 == 1) {
                break;
              }
              v10--;
              v11--;
            }
          }
          if ((v3 < 8192 ? 0 : (__int64)v3 - 8192) == 0) {
            v6 = 0;
            free(v1);
            return v6;
          }
          v3 = a3 + v4 - 1;
        }
      }
    }
  }
  v6 = 0;
  free(v1);
  return v6;
}

// function at 0x83c0, read from the machine it runs on

__int64 sub_1400083c0(_QWORD a1, __int64 a2, _QWORD a3, __int64 *a4)
{
  struct_161 *v1;
  __int64 v2;
  struct_134 *v3;
  __int64 v4;
  __int64 v5;

  if ((int)a2 == 1) {
    SetWindowLongPtrW(a1, 0xffffffebLL,*a4, a4);
    return 1;
  }
  if ((int)a2 == 17) {
    // never ran
    v1 = (struct_161 *)GetWindowLongPtrW(a1, 0xffffffebLL, a3, a4);
    v2 = ShutdownBlockReasonCreate(a1,&byte_140032280);
    if ((int)v2 == 0) {
      GetLastError();
    }
    v1->f_3069 = 1;
    return 1;
  }
  if ((int)a2 != 22) {
    return DefWindowProcW(a1, a2, a3, a4);
  }
  v3 = (struct_134 *)GetWindowLongPtrW(a1, 0xffffffebLL, a3, a4);
  if (a3 == 0) {
    // never ran
    v3->f_3069 = 0;
    return 0;
  }
  v4 = WaitForSingleObject(v3->f_3048, 1000);
  if ((int)v4 != 0) {
    // never ran
    v5 = TerminateProcess(v3->f_3048, 0xffffffffLL);
    if ((int)v5 == 0) {
      GetLastError();
    }
    WaitForSingleObject(v3->f_3048, 0xffffffffLL);
  }
  sub_1400048b0(v3);
  return 0;
}

// function at 0x8a70, read from the machine it runs on

__int64 sub_140008a70(unsigned int a1)
{
  __int64 v1;
  __int64 v2;
  __int64 *v3;
  __int64 v4;
  __int64 v5;
  unsigned int v6;
  __int64 v7;
  __int64 v8;
  _BYTE auStack_res10 [24];

  *(__int64 *)((__int64)auStack_res10 + 8) = -1;
  *(int *)auStack_res10 = 0;
  *(__int64 *)((__int64)auStack_res10 + 0x10) = 0;
  v1 = GetCurrentProcess();
  v2 = OpenProcessToken(v1, 8,(__int64 *)((__int64)auStack_res10 + 8));
  if ((int)v2 == 0) {
    v3 = (__int64 *)0x0;
  }
  else {
    v4 = GetTokenInformation(*(__int64 *)((__int64)auStack_res10 + 8),(unsigned __int64)a1, 0, 0, auStack_res10);
    if ((int)v4 == 0) {
      v5 = GetLastError();
      if ((int)v5 != 122) {
        v3 = (__int64 *)0x0;
        goto LABEL_140008b33;
      }
    }
    v6 = *(_DWORD *)auStack_res10;
    if (v6 == 0) {
      v3 = (__int64 *)0x0;
    }
    else {
      v3 = (__int64 *)calloc(1,(unsigned __int64)v6);
      if (v3 != (__int64 *)0x0) {
        v7 = GetTokenInformation(*(__int64 *)((__int64)auStack_res10 + 8),(unsigned __int64)a1, v3,(unsigned __int64)*(_DWORD *)auStack_res10, auStack_res10);
        if ((int)v7 != 0) {
          if (a1 == 1 || a1 == 31) {
            ConvertSidToStringSidW(*v3,(__int64 *)((__int64)auStack_res10 + 0x10));
          }
        }
      }
    }
  }
LABEL_140008b33:
  free(v3);
  v8 = *(__int64 *)((__int64)auStack_res10 + 8);
  if (v8 != -1) {
    CloseHandle(v8);
  }
  return *(__int64 *)((__int64)auStack_res10 + 0x10);
}

// function at 0x8b60, read from the machine it runs on

__int64 sub_140008b60(struct_133 *a1)
{
  typedef struct {
    unsigned __int8 unknown_0[32];
    __int64 f_20;
    __int64 f_28;
    __int64 f_30;
    __int64 f_38;
    __int64 f_40;
    __int64 f_48;
    __int64 f_50;
    __int64 f_58;
    unsigned __int8 unknown_60[8160];
    __int64 f_2040;
    unsigned __int8 unknown_2048[32];
  } LocalFrame;
  void *v1;
  void *v2;
  int v3;
  __int64 v4;
  int v5;
  void *v6;
  __int64 v7;
  unsigned int v8;
  __int64 v9;
  void *v10;
  void *v11;
  LocalFrame frame;

  // it gives the function at 0x140002820 as many arguments as the text before them asks for, the way printf counts them
  frame.f_2040 = qword_140043040 ^ (__int64)&frame;
  if (a1->f_3070 != (void *)0x0) {
    // never ran
    v1 = sub_140008d30("TMP");
    v2 = sub_1400084d0(a1->f_3070);
    if (v2 != (void *)0x0) {
      v3 = _wputenv_s(&byte_140032140, v2);
      free(v2);
      if (v3 == 0) {
        goto LABEL_140008bfa;
      }
      sub_140003320(&byte_140032150, 0, 0, 0, frame.f_20, frame.f_28, frame.f_30, frame.f_38, frame.f_40, frame.f_48, frame.f_50, frame.f_58);
    }
    free(v1);
    return 0xffffffffLL;
  }
  v1 = (void *)0x0;
LABEL_140008bfa:
  GetTempPathW(4096,(void *)&frame.f_40);
  v4 = GetCurrentProcessId();
  sub_140002820((void *)&frame.f_20, 16,&byte_1400321c0,(unsigned __int64)(unsigned int)v4);
  v5 = 0;
  while (true) {
    v6 = _wtempnam((void *)&frame.f_40,(void *)&frame.f_20);
    v7 = CreateDirectoryW(v6, a1->f_3040);
    if ((int)v7 != 0) {
      break;
    }
    free(v6);
    if (v5 + 1 >= 5) {
      v8 = 0xffffffffU;
      goto LABEL_140008c96;
    }
    v5++;
  }
  v9 = sub_1400097f0(v6,(void *)((__int64)a1 + 0x202b), 4096);
  if (v9 == 0) {
    // never ran
    sub_140003320(&byte_1400321d0, 0, 0, 0, frame.f_20, frame.f_28, frame.f_30, frame.f_38, frame.f_40, frame.f_48, frame.f_50, frame.f_58);
    v8 = 0xffffffffU;
  }
  else {
    v8 = 0;
  }
  free(v6);
LABEL_140008c96:
  if (a1->f_3070 != (void *)0x0) {
    // never ran
    v10 = sub_140009740("TMP", 0, 0);
    if (v1 == (void *)0x0) {
      _wputenv_s(v10,&byte_140031e5c);
      v1 = v10;
    }
    else {
      v11 = sub_140009740(v1, 0, 0);
      _wputenv_s(v10, v11);
      free(v10);
      free(v11);
    }
    free(v1);
  }
  return v8;
}

// function at 0x8d30, read from the machine it runs on

__int64 sub_140008d30(_QWORD a1)
{
  __int64 v1;
  __int64 v2;
  __int64 v3;
  __int64 var_4038_1 [2055];

  var_4038_1[2052] = qword_140043040 ^ (__int64)var_4038_1;
  v1 = sub_140009740(a1, 0, 0);
  v2 = GetEnvironmentVariableW(v1,(__int64)var_4038_1 + 0x20, 4096);
  if ((unsigned int)v2 < 1 || (unsigned int)v2 > 4095) {
    return 0;
  }
  v3 = ExpandEnvironmentStringsW((__int64)var_4038_1 + 0x20,(__int64)var_4038_1 + 0x2020, 4096);
  if ((unsigned int)v3 >= 1 && (unsigned int)v3 <= 4095) {
    return sub_1400097f0((__int64)var_4038_1 + 0x2020, 0, 0);
  }
  return 0;
}

// function at 0x8e40, read from the machine it runs on

__int64 sub_140008e40(_QWORD a1, _QWORD a2)
{
  void *v1;
  void *v2;
  unsigned int v3;

  v1 = sub_140009740(a1, 0, 0);
  v2 = sub_140009740(a2, 0, 0);
  v3 = _wputenv_s(v1, v2);
  free(v1);
  free(v2);
  return v3;
}

// function at 0x8ea0, read from the machine it runs on

void sub_140008ea0(_QWORD a1)
{
  void *v1;

  // in the run, nobody used what it leaves in rax or xmm0 when it comes back: it is not said here
  v1 = sub_140009740(a1, 0, 0);
  _wputenv_s(v1,&byte_140031e5c);
  free(v1);
  return;
}

// function at 0x8ee0, read from the machine it runs on

__int64 sub_140008ee0(struct_133 *a1)
{
  typedef struct {
    unsigned __int8 unknown_0[32];
    __int64 f_20;
    __int64 f_28;
    __int64 f_30;
    __int64 f_38;
    __int64 f_40;
    __int64 f_48;
    __int64 f_50;
    __int64 f_58;
    int f_60;
    unsigned __int8 unknown_64[4];
    __int64 f_68;
    __int64 f_70;
    __int64 f_78;
    unsigned __int8 unknown_80[48];
    int f_b0;
    unsigned __int8 unknown_b4[4];
    __int64 f_b8;
    int f_c0;
    unsigned __int8 unknown_c4[12];
    __int64 f_d0;
    __int64 f_d8;
    __int64 f_e0;
    __int64 f_e8;
    __int64 f_f0;
    __int64 f_f8;
    __int64 f_100;
    __int64 f_108;
    __int64 f_110;
    unsigned __int8 unknown_118[16];
    __int64 f_128;
    __int64 f_130;
    __int64 f_138;
    unsigned __int8 unknown_140[28];
    int f_15c;
    unsigned __int16 f_160;
    unsigned __int8 unknown_162[14];
    __int64 f_170;
    __int64 f_178;
    __int64 f_180;
    unsigned __int8 unknown_188[8200];
    __int64 f_2190;
    unsigned __int8 unknown_2198[32];
  } LocalFrame;
  int *v1;
  unsigned int v2;
  __int64 v3;
  __int64 v4;
  int *v5;
  unsigned int v6;
  __int64 v7;
  __int64 v8;
  int *v9;
  unsigned int v10;
  __int64 v11;
  void *v12;
  __int64 v13;
  __int64 v14;
  __int64 v15;
  __int64 v16;
  __int64 v17;
  __int64 v18;
  __int64 v19;
  int v20;
  __int64 v21;
  __int64 v22;
  __int64 v23;
  __int64 v24;
  __int64 v25;
  __int64 v26;
  __int64 v27;
  __int64 v28;
  __int64 v29;
  __int64 v30;
  __int64 v31;
  __int64 v32;
  __int64 v33;
  LocalFrame frame;

  frame.f_2190 = qword_140043040 ^ (__int64)&frame;
  sub_140009740((void *)((__int64)a1 + 0x10),(__int64)&frame + 0x190, 4096);
  SetConsoleCtrlHandler(sub_140008840, 1);
  frame.f_b0 = 24;
  frame.f_b8 = 0;
  frame.f_c0 = 1;
  GetStartupInfoW((__int64)&frame + 0x120);
  frame.f_128 = 0;
  frame.f_130 = 0;
  frame.f_138 = 0;
  frame.f_15c = 257;
  frame.f_160 = 1;
  v1 = (int *)__acrt_iob_func(0);
  v2 = _fileno(v1);
  v3 = _get_osfhandle((unsigned __int64)v2);
  v4 = v3 == -1 ? 0 : v3;
  frame.f_170 = v4;
  v5 = (int *)__acrt_iob_func(1);
  v6 = _fileno(v5);
  v7 = _get_osfhandle((unsigned __int64)v6);
  v8 = v7 == -1 ? 0 : v7;
  frame.f_178 = v8;
  v9 = (int *)__acrt_iob_func(2);
  v10 = _fileno(v9);
  v11 = _get_osfhandle((unsigned __int64)v10);
  v12 = (void *)&a1->f_3048;
  v13 = v11 == -1 ? 0 : v11;
  frame.f_180 = v13;
  v14 = GetCommandLineW();
  frame.f_48 = (__int64)v12;
  frame.f_40 = (__int64)&frame + 0x120;
  frame.f_38 = 0;
  frame.f_30 = 0;
  *(int *)((__int64)&frame + 0x28) = 0;
  *(int *)((__int64)&frame + 0x20) = 1;
  v15 = CreateProcessW((__int64)&frame + 0x190, v14,(int *)&frame.f_b0, 0, frame.f_20, frame.f_28, 0LL, 0LL,(__int64)&frame + 0x120, v12);
  if ((int)v15 == 0) {
    // never ran
    v16 = GetLastError();
    sub_140003700(&byte_140032318,(int)v16,&byte_1400322d0, 0, frame.f_20, frame.f_28, frame.f_30, frame.f_38, frame.f_40, frame.f_48, frame.f_50, frame.f_58);
    return 0xffffffffLL;
  }
  frame.f_d0 = 0;
  frame.f_e0 = 0;
  frame.f_e8 = 0;
  frame.f_110 = (__int64)&byte_140032338;
  frame.f_100 = 0;
  frame.f_108 = 0;
  frame.f_d8 = (__int64)sub_1400083c0;
  frame.f_f0 = 0;
  frame.f_f8 = 0;
  v17 = RegisterClassW((__int64 *)&frame.f_d0);
  if ((unsigned __int16)v17 == 0) {
    // never ran
    GetLastError();
  }
  frame.f_58 = (__int64)a1;
  frame.f_50 = 0;
  frame.f_48 = 0;
  frame.f_40 = 0;
  *(int *)((__int64)&frame + 0x38) = -0x80000000;
  *(int *)((__int64)&frame + 0x30) = -0x80000000;
  *(int *)((__int64)&frame + 0x28) = -0x80000000;
  *(int *)((__int64)&frame + 0x20) = -0x80000000;
  v18 = CreateWindowExW(0, frame.f_110,&byte_140032380, 0, frame.f_20, frame.f_28, frame.f_30, frame.f_38, 0LL, 0LL, 0LL, a1);
  a1->f_3060 = v18;
  if (v18 == 0) {
    // never ran
    GetLastError();
  }
  else {
    ShowWindow(v18, 0);
  }
  v19 = WaitForSingleObject(a1->f_3048, 100);
  if ((int)v19 != 0) {
    v20 = (int)v19;
    while (true) {
      if (v20 == -1) {
        // never ran
        GetLastError();
      }
      if (a1->f_3068 != 0) {
        break;
      }
      v21 = a1->f_3060;
      *(int *)((__int64)&frame + 0x20) = 1;
      v22 = PeekMessageW((__int64)&frame + 0x80, v21, 0, 0, frame.f_20);
      if ((int)v22 >= 1) {
        do {
          TranslateMessage((__int64)&frame + 0x80);
          DispatchMessageW((__int64)&frame + 0x80);
          v23 = a1->f_3060;
          *(int *)((__int64)&frame + 0x20) = 1;
          v24 = PeekMessageW((__int64)&frame + 0x80, v23, 0, 0, frame.f_20);
        } while ((int)v24 >= 1);
      }
      v25 = WaitForSingleObject(a1->f_3048, 100);
      if ((int)v25 == 0) {
        break;
      }
      v20 = (int)v25;
    }
  }
  if (a1->f_3068 == 0) {
    // never ran
    if (a1->f_3069 == 0) {
      QueryPerformanceFrequency((__int64 *)&frame.f_78);
      QueryPerformanceCounter((__int64 *)&frame.f_70);
      while (true) {
        *(int *)((__int64)&frame + 0x20) = 1279;
        MsgWaitForMultipleObjects(0, 0, 0, 50, frame.f_20);
        v26 = a1->f_3060;
        *(int *)((__int64)&frame + 0x20) = 1;
        v27 = PeekMessageW((__int64)&frame + 0x80, v26, 0, 0, frame.f_20);
        if ((int)v27 >= 1) {
          do {
            TranslateMessage((__int64)&frame + 0x80);
            DispatchMessageW((__int64)&frame + 0x80);
            v28 = a1->f_3060;
            *(int *)((__int64)&frame + 0x20) = 1;
            v29 = PeekMessageW((__int64)&frame + 0x80, v28, 0, 0, frame.f_20);
          } while ((int)v29 >= 1);
        }
        if (a1->f_3069 != 0) {
          break;
        }
        QueryPerformanceCounter((__int64 *)&frame.f_68);
        if ((frame.f_68 - frame.f_70) * 1000 / frame.f_78 >= 250) {
          if (a1->f_3069 != 0) {
            break;
          }
          goto LABEL_1400092f8;
        }
      }
    }
    do {
      v30 = GetMessageW((__int64)&frame + 0x80, a1->f_3060, 0, 0);
      if ((int)v30 >= 1) {
        TranslateMessage((__int64)&frame + 0x80);
        DispatchMessageW((__int64)&frame + 0x80);
      }
    } while (a1->f_3069 != 0);
  }
  else {
    // never ran
    v31 = WaitForSingleObject(a1->f_3048, 500);
    if ((int)v31 != 0) {
      v32 = TerminateProcess(a1->f_3048, 0xffffffffLL);
      if ((int)v32 == 0) {
        GetLastError();
      }
      WaitForSingleObject(a1->f_3048, 0xffffffffLL);
    }
  }
LABEL_1400092f8:
  v33 = a1->f_3060;
  if (v33 != 0) {
    // never ran
    DestroyWindow(v33);
    a1->f_3060 = 0;
  }
  GetExitCodeProcess(a1->f_3048,(int *)&frame.f_60);
  CloseHandle(a1->f_3048);
  CloseHandle(a1->f_3050);
  return (unsigned int)frame.f_60;
}

// function at 0x93e0, read from the machine it runs on

void sub_1400093e0(void **a1)
{
  struct_170 *v1;

  v1 = *a1;
  LocalFree(v1->f_8);
  free(v1);
  return;
}

// function at 0x9410, read from the machine it runs on

struct_172 * sub_140009410(void)
{
  __int64 v1;
  __int64 v2;
  __int64 v3;
  int v4;
  __int64 v5;
  __int64 v6;
  struct_172 *v7;
  __int64 var_2058 [1035];

  // it gives the function at 0x140003140 as many arguments as the text before them asks for, the way printf counts them
  var_2058[1032] = qword_140043040 ^ (__int64)var_2058;
  v1 = sub_140008a70(1);
  v2 = sub_140008a70(31);
  if (v2 == 0) {
    v3 = sub_140003140(var_2058 + 8, 4096,&byte_140032410, v1 != 0 ? v1 : (__int64)&byte_1400323c8);
    v4 = (int)v3;
  }
  else {
    var_2058[4] = v2;
    v5 = sub_140003140(var_2058 + 8, 4096,&byte_1400323d8, v1 != 0 ? v1 : (__int64)&byte_1400323c8, v2);
    v4 = (int)v5;
  }
  LocalFree(v1);
  LocalFree(v2);
  if (v4 < 4096) {
    v6 = ConvertStringSecurityDescriptorToSecurityDescriptorW(var_2058 + 8, 1, var_2058 + 6, 0);
    if ((int)v6 != 0) {
      v7 = (struct_172 *)calloc(1, 24);
      v7->f_0 = 24;
      v7->f_10 = 0;
      v7->f_8 = var_2058[6];
      return v7;
    }
  }
  else {
    // never ran
    sub_140003610(&byte_140032430, 0, 0, 0, var_2058[4], var_2058[5], var_2058[6], var_2058[7], var_2058[8], var_2058[9], var_2058[10], var_2058[11]);
  }
  return (struct_172 *)0x0;
}

// function at 0x9630, read from the machine it runs on

__int64 sub_140009630(_QWORD a1)
{
  typedef struct {
    unsigned __int8 unknown_0[32];
    __int64 f_20;
    int f_28;
    unsigned __int8 unknown_2c[4];
    int f_30;
    unsigned __int8 unknown_34[32];
    int f_54;
    unsigned __int8 unknown_58[552];
    __int64 f_280;
    unsigned __int8 unknown_288[16];
  } LocalFrame;
  __int64 v1;
  LocalFrame frame;

  frame.f_280 = qword_140043040 ^ (__int64)&frame;
  frame.f_28 = 0;
  frame.f_20 = 0;
  v1 = FindFirstFileExW(a1, 1,(int *)&frame.f_30, 0, 0LL,*(__int64 *)((__int64)&frame + 0x28));
  if (v1 != -1) {
    FindClose(v1);
    if ((frame.f_30 & 0x400) != 0) {
      return frame.f_54 == -0x5ffffff4;
    }
  }
  return 0;
}

// function at 0x9740, read from the machine it runs on

__int64 sub_140009740(_QWORD a1, void *a2, unsigned int a3)
{
  __int64 v1;
  void *v2;
  __int64 v3;

  if (a2 == (void *)0x0) {
    v1 = MultiByteToWideChar(65001, a2, a1, 0xffffffffLL, a2, 0LL);
    a3 = (unsigned int)v1;
    if (a3 != 0) {
      v2 = calloc((__int64)(int)v1 + 1, 2);
      if (v2 != (void *)0x0) {
        goto LABEL_1400097a3;
      }
    }
    return 0;
  }
  v2 = a2;
LABEL_1400097a3:
  v3 = MultiByteToWideChar(65001, 0, a1, 0xffffffffLL, v2,(unsigned __int64)a3);
  if ((int)v3 == 0) {
    // never ran
    if (a2 == (void *)0x0) {
      free(v2);
    }
    v2 = (void *)0x0;
  }
  return (__int64)v2;
}

// function at 0x97f0, read from the machine it runs on

__int64 sub_1400097f0(_QWORD a1, void *a2, unsigned int a3)
{
  __int64 v1;
  void *v2;
  __int64 v3;

  if (a2 == (void *)0x0) {
    // never ran
    v1 = WideCharToMultiByte(65001, a2, a1, 0xffffffffLL, 0LL, 0LL, 0LL, 0LL);
    a3 = (unsigned int)v1;
    if (a3 != 0) {
      v2 = calloc((__int64)(int)v1 + 1, 1);
      if (v2 != (void *)0x0) {
        goto LABEL_140009862;
      }
    }
    return 0;
  }
  v2 = a2;
LABEL_140009862:
  v3 = WideCharToMultiByte(65001, 0, a1, 0xffffffffLL, v2,(unsigned __int64)a3, 0LL, 0LL);
  if ((int)v3 == 0) {
    // never ran
    if (a2 == (void *)0x0) {
      free(v2);
    }
    v2 = (void *)0x0;
  }
  return (__int64)v2;
}

// function at 0x98c0, read from the machine it runs on

__int64 sub_1400098c0(int a1, _QWORD a2, unsigned int a3)
{

  return sub_1400098d0(a1, a2,(unsigned __int64)a3);
}

// function at 0x98d0, read from the machine it runs on

__int64 sub_1400098d0(unsigned int a1, unsigned __int8 *a2, unsigned __int64 a3)
{
  int v1;
  unsigned int v2;
  unsigned int v3;
  unsigned int v4;
  __int64 v5;
  unsigned int v6;
  unsigned int v7;
  int v8;
  int v9;
  int v10;
  unsigned __int64 v11;
  __int64 v12;
  __int64 v13;
  int v14;
  unsigned int v15;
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
  unsigned __int8 v37;
  unsigned __int8 v38;
  unsigned __int8 v39;
  unsigned __int8 v40;
  unsigned __int8 v41;
  unsigned __int8 v42;
  unsigned __int8 v43;
  unsigned __int8 v44;
  unsigned __int8 v45;
  unsigned __int8 v46;
  unsigned __int8 v47;
  unsigned __int8 v48;
  unsigned __int8 v49;
  unsigned __int8 v50;
  unsigned __int8 v51;
  unsigned __int8 v52;
  unsigned int v53;
  unsigned int v54;
  int v55;
  int v56;
  int v57;
  int v58;
  int v59;
  int v60;
  int v61;
  int v62;
  int v63;
  int v64;
  int v65;
  int v66;
  int v67;
  int v68;
  int v69;
  int v70;
  int v71;
  unsigned int v72;
  unsigned int v73;
  int v74;
  int v75;
  int v76;
  unsigned int v77;
  unsigned __int64 v78;
  unsigned int v79;
  unsigned int v80;
  int v81;
  int v82;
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
  unsigned int v98;
  unsigned int v99;
  int v100;
  unsigned int v101;
  unsigned __int64 v102;
  unsigned int v103;
  unsigned int v104;
  int v105;
  int v106;
  int v107;
  int v108;
  int v109;
  int v110;
  int v111;
  int v112;
  int v113;
  int v114;
  int v115;
  int v116;
  int v117;
  unsigned int v118;
  int v119;
  int v120;
  int v121;
  int v122;
  unsigned int v123;
  int v124;
  int v125;
  int v126;
  int v127;
  int v128;
  unsigned int v129;
  __int64 v130;
  __int64 v131;
  int v132;
  int v133;
  int v134;
  int v135;
  int v136;
  int v137;
  int v138;
  int v139;
  int v140;
  int v141;
  int v142;
  int v143;
  int v144;
  int v145;
  int v146;
  int v147;
  int v148;
  int v149;
  int v150;
  int v151;
  int v152;
  unsigned __int8 v153;
  unsigned __int8 v154;
  unsigned __int8 v155;
  unsigned __int8 v156;
  unsigned __int8 v157;
  unsigned __int8 v158;
  unsigned __int8 v159;
  unsigned __int8 v160;
  unsigned __int8 v161;
  unsigned __int8 v162;
  unsigned __int8 v163;
  unsigned __int8 v164;
  unsigned __int8 v165;
  unsigned __int8 v166;
  unsigned __int8 v167;
  unsigned __int8 v168;
  int v169;
  int v170;
  int v171;
  int v172;
  int v173;
  int v174;
  int v175;
  int v176;
  int v177;
  int v178;
  int v179;
  int v180;
  int v181;
  int v182;
  int v183;
  int v184;
  int v185;
  int v186;
  int v187;
  int v188;
  int v189;
  unsigned int v190;
  unsigned int v191;
  int v192;
  int v193;
  int v194;
  int v195;
  int v196;
  int v197;
  int v198;
  int v199;
  int v200;
  int v201;
  int v202;
  int v203;
  int v204;
  int v205;
  int v206;
  int v207;
  int v208;
  int v209;
  int v210;
  int v211;
  int v212;
  unsigned __int8 v213;

  v1 = (int)(a1 >> 16);
  if (a3 == 1) {
    v2 = (unsigned int)*a2 + (unsigned int)(unsigned __int16)a1;
    v3 = v2 < 65521 ? v2 : v2 - 65521;
    v4 = v3 + (a1 >> 16);
    v5 = (__int64)((v4 < 65521 ? v4 : v4 - 65521) << 16 | v3);
    return v5;
  }
  if (a2 == (_BYTE *)0x0) {
    return 1;
  }
  if (a3 < 16) {
    if (a3 == 0) {
      v6 = (unsigned __int16)a1;
      v7 = a1 >> 16;
    }
    else {
      v8 = (unsigned __int16)a1;
      v9 = a1 >> 16;
      while (true) {
        if (a3 == 1) {
          v6 = (unsigned int)v8 + *a2;
          v7 = v9 + v6;
          break;
        }
        v8 += (int)*a2;
        a2++;
        a3--;
        v9 += v8;
      }
    }
    return (unsigned __int64)(v7 / 65521 * 15 + v7 << 16 | (v6 < 65521 ? v6 : v6 - 65521));
  }
  if (a3 < 5552) {
    v10 = (unsigned __int16)a1;
  }
  else {
    v11 = __umulh(0x79baa6bb6398b6f7ULL, a3);
    v12 = (__int64)((a3 - v11 >> 1) + v11 >> 12);
    v13 = (__int64)a3 + v12 * -5552;
    v14 = (unsigned __int16)a1;
    while (true) {
      v15 = v1;
      for (v16 = 347; v16 != 1; v16--) {
        v17 = *a2 + v14;
        v18 = v17 + a2[1];
        v19 = a2[2] + v18;
        v20 = a2[3] + v19;
        v21 = a2[4] + v20;
        v22 = a2[5] + v21;
        v23 = a2[6] + v22;
        v24 = a2[7] + v23;
        v25 = a2[8] + v24;
        v26 = a2[9] + v25;
        v27 = a2[10] + v26;
        v28 = a2[11] + v27;
        v29 = a2[12] + v28;
        v30 = a2[13] + v29;
        v31 = a2[14] + v30;
        v32 = v31 + v30;
        v33 = v32 + v29 + v28 + v27;
        v34 = v33 + v26 + v25 + v24;
        v35 = v34 + v23 + v22;
        v36 = v35 + v21 + v20 + v19;
        v14 = a2[15] + v31;
        a2 += 16;
        v15 += v36 + v18 + v17 + v14;
      }
      v37 = a2[1];
      v38 = *a2;
      v39 = a2[2];
      v40 = a2[3];
      v41 = a2[4];
      v42 = a2[5];
      v43 = a2[6];
      v44 = a2[7];
      v45 = a2[8];
      v46 = a2[9];
      v47 = a2[10];
      v48 = a2[11];
      v49 = a2[12];
      v50 = a2[13];
      v51 = a2[15];
      v52 = a2[14];
      a2 += 16;
      v53 = v38 + (unsigned int)v14;
      v54 = v53 + v37;
      v55 = v39 + (int)v54;
      v56 = v40 + v55;
      v57 = v41 + v56;
      v58 = v42 + v57;
      v59 = v43 + v58;
      v60 = v44 + v59;
      v61 = v45 + v60;
      v62 = v46 + v61;
      v63 = v47 + v62;
      v64 = v48 + v63;
      v65 = v49 + v64;
      v66 = v50 + v65;
      v67 = v52 + v66;
      v68 = v67 + v66;
      v69 = v68 + v65 + v64 + v63;
      v70 = v69 + v62 + v61 + v60;
      v71 = v70 + v59 + v58;
      v72 = (unsigned int)v71 + (unsigned int)v57 + (unsigned int)v56 + (unsigned int)v55;
      v73 = v51 + (unsigned int)v67;
      v1 = (int)((v15 + (v72 + v54 + v53 + v73)) % 65521);
      if (v12 == 1) {
        break;
      }
      v74 = (int)v40 + ((int)v39 + (v38 + v14 + (int)v37));
      v75 = (int)v44 + ((int)v43 + ((int)v42 + (v41 + v74)));
      v76 = (int)v48 + ((int)v47 + ((int)v46 + (v45 + v75)));
      v77 = (unsigned int)v51 + ((unsigned int)v52 + ((unsigned int)v50 + (v49 + (unsigned int)v76)));
      v12--;
      v14 = v77 % 65521;
    }
    v78 = __umulh(0x79baa6bb6398b6f7ULL, a3);
    if (a3 + ((a3 - v78 >> 1) + v78 >> 12) * 0xffffffffffffea50ULL == 0) {
      v79 = v38 + (unsigned int)v14;
      v80 = v79 + v37;
      v81 = v39 + (int)v80;
      v82 = v40 + v81;
      v83 = v41 + v82;
      v84 = v42 + v83;
      v85 = v43 + v84;
      v86 = v44 + v85;
      v87 = v45 + v86;
      v88 = v46 + v87;
      v89 = v47 + v88;
      v90 = v48 + v89;
      v91 = v49 + v90;
      v92 = v50 + v91;
      v93 = v52 + v92;
      v94 = v93 + v92;
      v95 = v94 + v91 + v90 + v89;
      v96 = v95 + v88 + v87 + v86;
      v97 = v96 + v85 + v84;
      v98 = (unsigned int)v97 + (unsigned int)v83 + (unsigned int)v82 + (unsigned int)v81;
      v99 = v51 + (unsigned int)v93;
      v100 = (int)((v15 + (v98 + v80 + v79 + v99)) % 65521);
      v101 = v99 % 65521;
      return (unsigned __int64)((unsigned int)v100 << 16 | v101);
    }
    v102 = __umulh(0x79baa6bb6398b6f7ULL, a3);
    if (a3 + ((a3 - v102 >> 1) + v102 >> 12) * 0xffffffffffffea50ULL < 16) {
      v103 = v38 + (unsigned int)v14;
      v104 = v103 + v37;
      v105 = v39 + (int)v104;
      v106 = v40 + v105;
      v107 = v41 + v106;
      v108 = v42 + v107;
      v109 = v43 + v108;
      v110 = v44 + v109;
      v111 = v45 + v110;
      v112 = v46 + v111;
      v113 = v47 + v112;
      v114 = v48 + v113;
      v115 = v49 + v114;
      v116 = v50 + v115;
      v117 = v52 + v116;
      v118 = v51 + (unsigned int)v117;
      v119 = v117 + v116;
      v120 = v119 + v115 + v114 + v113;
      v121 = v120 + v112 + v111 + v110;
      v122 = v121 + v109 + v108;
      v123 = (unsigned int)v122 + (unsigned int)v107 + (unsigned int)v106 + (unsigned int)v105;
      v124 = (int)((v15 + (v123 + v104 + v103 + v118)) % 65521);
      v125 = v118 % 65521;
      goto LABEL_140009c20;
    }
    v126 = (int)v40 + ((int)v39 + (v38 + v14 + (int)v37));
    v127 = (int)v44 + ((int)v43 + ((int)v42 + (v41 + v126)));
    v128 = (int)v48 + ((int)v47 + ((int)v46 + (v45 + v127)));
    v129 = (unsigned int)v51 + ((unsigned int)v52 + ((unsigned int)v50 + (v49 + (unsigned int)v128)));
    a3 = v13;
    v10 = v129 % 65521;
  }
  v130 = (__int64)(a3 >> 4);
  for (v131 = v130; v131 != 1; v131--) {
    v132 = *a2 + v10;
    v133 = v132 + a2[1];
    v134 = a2[2] + v133;
    v135 = a2[3] + v134;
    v136 = a2[4] + v135;
    v137 = a2[5] + v136;
    v138 = a2[6] + v137;
    v139 = a2[7] + v138;
    v140 = a2[8] + v139;
    v141 = v140 + v139 + v138;
    v142 = v141 + v137 + v136 + v135;
    v143 = v142 + v134 + v133;
    v144 = a2[9] + v140;
    v145 = a2[10] + v144;
    v146 = a2[11] + v145;
    v147 = a2[12] + v146;
    v148 = a2[13] + v147;
    v149 = a2[14] + v148;
    v150 = v143 + v132 + v149;
    v151 = v150 + v148 + v147 + v146;
    v152 = v151 + v145 + v144;
    v10 = a2[15] + v149;
    a2 += 16;
    v1 += v152 + v10;
  }
  v153 = a2[1];
  v154 = *a2;
  v155 = a2[2];
  v156 = a2[3];
  v157 = a2[4];
  v158 = a2[5];
  v159 = a2[6];
  v160 = a2[7];
  v161 = a2[9];
  v162 = a2[10];
  v163 = a2[11];
  v164 = a2[12];
  v165 = a2[13];
  v166 = a2[14];
  v167 = a2[15];
  v168 = a2[8];
  if (a3 + (a3 >> 4) * -16 == 0) {
    v169 = v154 + v10;
    v170 = v169 + v153;
    v171 = v155 + v170;
    v172 = v156 + v171;
    v173 = v157 + v172;
    v174 = v158 + v173;
    v175 = v159 + v174;
    v176 = v160 + v175;
    v177 = v168 + v176;
    v178 = v177 + v176 + v175;
    v179 = v178 + v174 + v173 + v172;
    v180 = v179 + v171 + v170;
    v181 = v161 + v177;
    v182 = v162 + v181;
    v183 = v163 + v182;
    v184 = v164 + v183;
    v185 = v165 + v184;
    v186 = v166 + v185;
    v187 = v180 + v169 + v186;
    v188 = v187 + v185 + v184 + v183;
    v189 = v188 + v182 + v181;
    v190 = v167 + (unsigned int)v186;
    v191 = v1 + (v189 + v190);
    v100 = v191 % 65521;
    v101 = v190 % 65521;
    return (unsigned __int64)((unsigned int)v100 << 16 | v101);
  }
  v192 = v154 + v10;
  v193 = v192 + v153;
  v194 = v155 + v193;
  v195 = v156 + v194;
  v196 = v157 + v195;
  v197 = v158 + v196;
  v198 = v159 + v197;
  v199 = v160 + v198;
  v200 = v168 + v199;
  v201 = v200 + v199 + v198;
  v202 = v201 + v197 + v196 + v195;
  v203 = v202 + v194 + v193;
  v204 = v161 + v200;
  v205 = v162 + v204;
  v206 = v163 + v205;
  v207 = v164 + v206;
  v208 = v165 + v207;
  v209 = v166 + v208;
  v210 = v203 + v192 + v209;
  v211 = v210 + v208 + v207 + v206;
  v212 = v211 + v205 + v204;
  v125 = v167 + v209;
  a2 += 16;
  v13 = a3 + v130 * -16;
  v124 = v1 + (v212 + v125);
LABEL_140009c20:
  while (true) {
    v213 = *a2;
    if (v13 == 1) {
      v190 = (unsigned int)v125 + v213;
      v191 = v124 + v190;
      break;
    }
    v125 += (int)v213;
    a2++;
    v13--;
    v124 += v125;
  }
  v100 = v191 % 65521;
  v101 = v190 % 65521;
  return (unsigned __int64)((unsigned int)v100 << 16 | v101);
}

// function at 0xa140, read from the machine it runs on

void sub_14000a140(struct_178 *a1, int a2)
{
  struct_174 *v1;
  unsigned int v2;
  unsigned __int8 *v3;
  unsigned __int8 *v4;
  unsigned int v5;
  struct_176 *v6;
  unsigned int v7;
  unsigned __int8 *v8;
  struct_175 *v9;
  unsigned int v10;
  unsigned int v11;
  int v12;
  unsigned int v13;
  unsigned int v14;
  unsigned __int8 *v15;
  unsigned __int8 *v16;
  unsigned int v17;
  unsigned int v18;
  unsigned __int16 *v19;
  unsigned __int8 *v20;
  unsigned __int8 v21;
  unsigned __int8 v22;
  unsigned __int16 v23;
  unsigned int v24;
  unsigned __int8 v25;
  unsigned __int8 *v26;
  unsigned __int8 *v27;
  unsigned __int8 v28;
  unsigned __int8 v29;
  __int64 v30;
  unsigned __int8 v31;
  unsigned int v32;
  unsigned int v33;
  unsigned __int16 v34;
  unsigned __int8 v35;
  unsigned int v36;
  unsigned int v37;
  unsigned int v38;
  unsigned int v39;
  unsigned __int8 v40;
  unsigned __int8 *v41;
  unsigned int v42;
  int v43;
  unsigned __int8 *v44;
  int v45;
  unsigned int v46;
  unsigned int v47;
  unsigned int v48;
  int v49;
  int v50;
  unsigned int v51;
  unsigned __int8 *v52;
  unsigned int v53;
  int v54;
  unsigned __int8 *v55;
  int v56;
  int v57;
  unsigned int v58;
  int v59;
  int v60;
  __int64 v61;
  unsigned __int8 *v62;
  unsigned __int8 v63;
  unsigned __int8 v64;
  unsigned __int8 *v65;
  unsigned __int8 *v66;
  unsigned __int8 v67;
  unsigned __int8 v68;
  unsigned __int8 v69;
  unsigned __int64 v70;
  __int64 v71;
  unsigned __int8 *v72;
  unsigned __int8 v73;
  unsigned int v74;
  __int64 v75;
  int v76;

  // in the run, nobody used what it leaves in rax or xmm0 when it comes back: it is not said here
  v1 = (struct_174 *)a1->f_28;
  v2 = (unsigned int)a1->f_8;
  v3 = a1->f_10;
  v4 = a1->f_0;
  v5 = (unsigned int)a1->f_18;
  v6 = v1->f_68;
  v7 = (unsigned int)v1->f_3c;
  v8 = v1->f_40;
  v9 = v1->f_60;
  v10 = (unsigned int)v1->f_34;
  v11 = (unsigned int)v1->f_38;
  v12 = v1->f_74;
  v13 = (1 << (unsigned __int8)(v1->f_70 & 0x1f)) - 1;
  v14 = (1 << (unsigned __int8)(v12 & 0x1f)) - 1;
  v15 = v4;
  v16 = v3;
  v17 = v1->f_48;
  v18 = v1->f_4c;
  while (true) {
    if (v18 < 15) {
      v17 += ((unsigned int)*v15 << (unsigned __int8)(v18 & 0x1f)) + ((unsigned int)v15[1] << (unsigned __int8)(v18 + 8 & 0x1f));
      v15 += 2;
      v18 += 16;
    }
    v19 = (_WORD *)&v9[(unsigned __int64)v13 & (unsigned __int64)v17].f_0;
    v20 = (_BYTE *)&v9[(unsigned __int64)v13 & (unsigned __int64)v17].f_0;
    v21 = v20[1];
    v17 >>= (unsigned __int8)(v21 & 0x1f);
    v18 -= (unsigned int)v21;
    v22 = *v20;
    while (v22 != 0) {
      if ((unsigned __int8)(v22 & 0x10) != 0) {
        v23 = v19[1];
        if ((unsigned __int8)(v22 & 0xf) == 0) {
          v24 = v23;
        }
        else {
          if (v18 < (unsigned __int8)(v22 & 0xf)) {
            v17 += (unsigned int)*v15 << (unsigned __int8)(v18 & 0x1f);
            v15++;
            v18 += 8;
          }
          v25 = (unsigned __int8)(v22 & 0xf);
          v18 -= (unsigned int)v25;
          v24 = (unsigned int)v23 + ((1 << v25) - 1 & v17);
          v17 >>= v25;
        }
        if (v18 < 15) {
          v17 += ((unsigned int)*v15 << (unsigned __int8)(v18 & 0x1f)) + ((unsigned int)v15[1] << (unsigned __int8)(v18 + 8 & 0x1f));
          v15 += 2;
          v18 += 16;
        }
        v26 = (_BYTE *)&v6[(unsigned __int64)v14 & (unsigned __int64)v17].f_0;
        v27 = (_BYTE *)&v6[(unsigned __int64)((1 << (unsigned __int8)(v12 & 0x1f)) - 1) & v17].f_0;
        v28 = *v27;
        v29 = v27[1];
        if ((unsigned __int8)(v28 & 0x10) == 0) {
          v17 >>= (unsigned __int8)(v29 & 0x1f);
          v18 -= (unsigned int)v29;
          while (true) {
            if ((unsigned __int8)(v28 & 0x40) != 0) {
              v30 = (__int64)"invalid distance code";
              goto LABEL_14000a59c;
            }
            v26 = (_BYTE *)&v6[((unsigned __int64)((1 << (unsigned __int8)(v28 & 0x1f)) - 1) & v17) + (unsigned __int64)*(_WORD *)(v26 + 2)].f_0;
            v28 = *v26;
            v31 = v26[1];
            if ((unsigned __int8)(v28 & 0x10) != 0) {
              v32 = v17 >> (unsigned __int8)(v31 & 0x1f);
              v33 = v18 - v31;
              break;
            }
            v17 >>= (unsigned __int8)(v31 & 0x1f);
            v18 -= (unsigned int)v31;
          }
        }
        else {
          v32 = v17 >> (unsigned __int8)(v29 & 0x1f);
          v33 = v18 - v29;
        }
        v34 = *(_WORD *)(v26 + 2);
        if (v33 < (unsigned __int8)(v28 & 0xf)) {
          v35 = *v15;
          if (v33 + 8 < (unsigned int)(unsigned __int8)(v28 & 0xf)) {
            v32 += ((unsigned int)v35 << (unsigned __int8)(v33 & 0x1f)) + ((unsigned int)v15[1] << (unsigned __int8)(v33 + 8 & 0x1f));
            v15 += 2;
            v33 += 16;
          }
          else {
            v15++;
            v32 += (unsigned int)v35 << (unsigned __int8)(v33 & 0x1f);
            v33 += 8;
          }
        }
        v36 = (unsigned int)v34 + ((1 << (unsigned __int8)(v28 & 0xf)) - 1 & v32);
        v37 = (unsigned int)(__int64)v16 - ((unsigned int)(__int64)v3 - ((unsigned int)a2 - v5));
        if (v37 < v36) {
          v38 = v36 - v37;
          v39 = (unsigned int)v34 + ((1 << (unsigned __int8)(v28 & 0xf)) - 1 & v32) - ((unsigned int)(__int64)v16 - ((unsigned int)(__int64)v3 - ((unsigned int)a2 - v5)));
          if (v11 < v39 && v1->f_1be0 != 0) {
            v40 = (unsigned __int8)(v28 & 0xf);
            v30 = (__int64)"invalid distance too far back";
            v18 = v33 - v40;
            v17 = v32 >> v40;
            goto LABEL_14000a59c;
          }
          if (v7 == 0) {
            v41 = v8 + (v10 - v38);
            v42 = (unsigned int)v34 + ((1 << (unsigned __int8)(v28 & 0xf)) - 1 & v32) - ((unsigned int)(__int64)v16 - ((unsigned int)(__int64)v3 - ((unsigned int)a2 - v5)));
            if (v42 >= v24) {
              goto LABEL_14000a46b;
            }
            v43 = (int)v34 + ((1 << (unsigned __int8)(v28 & 0xf)) - 1 & (int)v32) - ((int)(__int64)v16 - ((int)(__int64)v3 - (a2 - (int)v5)));
            v44 = v16;
            while (true) {
              *v44 = *v41;
              v44++;
              if (v43 == 1) {
                v45 = (int)v34 + ((1 << (unsigned __int8)(v28 & 0xf)) - 1 & (int)v32) - ((int)(__int64)v16 - ((int)(__int64)v3 - (a2 - (int)v5)));
                v24 -= v45;
                break;
              }
              v41++;
              v43--;
            }
          }
          else {
            v46 = v7 - v38;
            v47 = (unsigned int)v34 + ((1 << (unsigned __int8)(v28 & 0xf)) - 1 & v32) - ((unsigned int)(__int64)v16 - ((unsigned int)(__int64)v3 - ((unsigned int)a2 - v5)));
            if (v7 < v47) {
              v41 = v8 + (v10 + v46);
              v48 = (unsigned int)v34 + ((1 << (unsigned __int8)(v28 & 0xf)) - 1 & v32) - ((unsigned int)(__int64)v16 - ((unsigned int)(__int64)v3 - ((unsigned int)a2 - v5)));
              if (v48 - v7 >= v24) {
                goto LABEL_14000a46b;
              }
              v49 = (int)v34 + ((1 << (unsigned __int8)(v28 & 0xf)) - 1 & (int)v32) - ((int)(__int64)v16 - ((int)(__int64)v3 - (a2 - (int)v5)));
              v44 = v16;
              v50 = v49 - v7;
              while (true) {
                v51 = (unsigned int)v34 + ((1 << (unsigned __int8)(v28 & 0xf)) - 1 & v32) - ((unsigned int)(__int64)v16 - ((unsigned int)(__int64)v3 - ((unsigned int)a2 - v5)));
                v52 = v8 + (v10 + (v7 - v51));
                *v44 = v44[(__int64)v52 - (__int64)v16];
                v44++;
                if (v50 == 1) {
                  break;
                }
                v50--;
              }
              v53 = (unsigned int)v34 + ((1 << (unsigned __int8)(v28 & 0xf)) - 1 & v32) - ((unsigned int)(__int64)v16 - ((unsigned int)(__int64)v3 - ((unsigned int)a2 - v5)));
              if (v7 >= v24 - (v53 - v7)) {
                v54 = (int)v34 + ((1 << (unsigned __int8)(v28 & 0xf)) - 1 & (int)v32) - ((int)(__int64)v16 - ((int)(__int64)v3 - (a2 - (int)v5)));
                v16 = v44;
                v41 = v8;
                v24 -= v54 - v7;
                goto LABEL_14000a46b;
              }
              v55 = v8;
              v56 = v7;
              while (true) {
                *v44 = *v55;
                v44++;
                if (v56 == 1) {
                  v57 = (int)v34 + ((1 << (unsigned __int8)(v28 & 0xf)) - 1 & (int)v32) - ((int)(__int64)v16 - ((int)(__int64)v3 - (a2 - (int)v5)));
                  v24 -= v57;
                  break;
                }
                v55++;
                v56--;
              }
            }
            else {
              v41 = v8 + v46;
              v58 = (unsigned int)v34 + ((1 << (unsigned __int8)(v28 & 0xf)) - 1 & v32) - ((unsigned int)(__int64)v16 - ((unsigned int)(__int64)v3 - ((unsigned int)a2 - v5)));
              if (v58 >= v24) {
                goto LABEL_14000a46b;
              }
              v59 = (int)v34 + ((1 << (unsigned __int8)(v28 & 0xf)) - 1 & (int)v32) - ((int)(__int64)v16 - ((int)(__int64)v3 - (a2 - (int)v5)));
              v44 = v16;
              while (true) {
                *v44 = *v41;
                v44++;
                if (v59 == 1) {
                  v60 = (int)v34 + ((1 << (unsigned __int8)(v28 & 0xf)) - 1 & (int)v32) - ((int)(__int64)v16 - ((int)(__int64)v3 - (a2 - (int)v5)));
                  v24 -= v60;
                  break;
                }
                v41++;
                v59--;
              }
            }
          }
          v16 = v44;
          v41 = (_BYTE *)((__int64)v44 - (unsigned __int64)v36);
LABEL_14000a46b:
          if (v24 >= 3) {
            v61 = (unsigned __int64)((v24 - 3) / 3 + 1);
            while (true) {
              *v16 = *v41;
              v16[1] = v41[1];
              v62 = v41 + 3;
              v16[2] = v41[2];
              v16 += 3;
              if (v61 == 1) {
                v41 = v62;
                v24 -= 3;
                break;
              }
              v61--;
              v41 = v62;
              v24 -= 3;
            }
          }
          if (v24 != 0) {
            *v16 = *v41;
            if (v24 == 1) {
              v63 = (unsigned __int8)(v28 & 0xf);
              v16++;
              v17 = v32 >> v63;
              v18 = v33 - v63;
              goto LABEL_14000a54c;
            }
            v16[1] = v41[1];
            v64 = (unsigned __int8)(v28 & 0xf);
            v16 += 2;
            v17 = v32 >> v64;
            v18 = v33 - v64;
            goto LABEL_14000a54c;
          }
          v65 = v16;
        }
        else {
          v66 = (_BYTE *)((__int64)v16 - (unsigned __int64)v36);
          while (true) {
            *v16 = *v66;
            v16[1] = v66[1];
            v16[2] = v66[2];
            v65 = v16 + 3;
            if (v24 >= 3 && v24 <= 5) {
              break;
            }
            v66 += 3;
            v16 = v65;
            v24 -= 3;
          }
          if (v24 != 3) {
            v16[3] = v66[3];
            if (v24 == 4) {
              v67 = (unsigned __int8)(v28 & 0xf);
              v16 += 4;
              v17 = v32 >> v67;
              v18 = v33 - v67;
              goto LABEL_14000a54c;
            }
            v16[4] = v66[4];
            v68 = (unsigned __int8)(v28 & 0xf);
            v16 += 5;
            v17 = v32 >> v68;
            v18 = v33 - v68;
            goto LABEL_14000a54c;
          }
        }
        v69 = (unsigned __int8)(v28 & 0xf);
        v16 = v65;
        v17 = v32 >> v69;
        v18 = v33 - v69;
        goto LABEL_14000a54c;
LABEL_14000a59c:
        a1->f_20 = (void *)v30;
        v1->f_8 = 16209;
        goto LABEL_14000a5ba;
      }
      if ((unsigned __int8)(v22 & 0x40) != 0) {
        goto LABEL_14000a230;
      }
      v70 = (unsigned __int64)((1 << (unsigned __int8)(v22 & 0x1f)) - 1);
      v71 = v19[1];
      v19 = (_WORD *)&v9[(v70 & v17) + v71].f_0;
      v72 = (_BYTE *)&v9[(v70 & v17) + v71].f_0;
      v73 = v72[1];
      v17 >>= (unsigned __int8)(v73 & 0x1f);
      v18 -= (unsigned int)v73;
      v22 = *v72;
    }
    *v16 = *(_BYTE *)((__int64)v19 + 2);
    v16++;
LABEL_14000a54c:
    if (v15 < v4 + (unsigned __int64)(v2 - 5) && v16 < v3 + (unsigned __int64)(v5 - 257)) {
      continue;
    }
LABEL_14000a5ba:
LABEL_14000a5bf:
    a1->f_10 = v16;
    v74 = v18 >> 3;
    v75 = (__int64)v15 - v74;
    a1->f_0 = (_BYTE *)v75;
    v76 = (int)v18 - (int)v74 * 8;
    a1->f_8 = (int)(__int64)v4 + v2 - (int)v75;
    a1->f_18 = (int)(__int64)v3 + v5 - (int)(__int64)v16;
    v1->f_48 = v17 & (1 << (unsigned __int8)(v76 & 0x1f)) - 1;
    v1->f_4c = v76;
    return;
  }
LABEL_14000a230:
  if ((unsigned __int8)(v22 & 0x20) == 0) {
    // never ran
    a1->f_20 = "invalid literal/length code";
    v1->f_8 = 16209;
    goto LABEL_14000a5bf;
  }
  v1->f_8 = 16191;
  goto LABEL_14000a5bf;
}

// function at 0xa620, read from the machine it runs on

__int64 sub_14000a620(struct_178 *a1, int a2)
{
  typedef struct {
    unsigned __int16 f_0;
    unsigned __int8 unknown_2[2];
    int f_4;
    int f_8;
    unsigned __int8 unknown_c[4];
    __int64 f_10;
    __int64 f_18;
    unsigned __int8 unknown_20[72];
  } LocalFrame;
  void **v1;
  unsigned __int16 *v2;
  struct_179 *v3;
  unsigned int v4;
  unsigned int v5;
  unsigned __int8 *v6;
  unsigned int v7;
  unsigned __int8 *v8;
  unsigned int v9;
  unsigned int v10;
  unsigned int v11;
  int v12;
  unsigned int v13;
  unsigned int v14;
  unsigned __int8 v15;
  __int64 v16;
  __int64 v17;
  struct_180 *v18;
  unsigned int v19;
  unsigned int v20;
  __int64 v21;
  unsigned __int8 v22;
  struct_180 *v23;
  __int64 v24;
  unsigned __int8 v25;
  int v26;
  unsigned __int8 v27;
  unsigned __int8 v28;
  unsigned int v29;
  int v30;
  unsigned __int8 v31;
  int v32;
  int v33;
  unsigned int v34;
  __int64 v35;
  int v36;
  unsigned int v37;
  __int64 v38;
  int v39;
  unsigned __int8 v40;
  struct_180 *v41;
  __int64 v42;
  unsigned __int8 v43;
  struct_180 *v44;
  __int64 v45;
  struct_180 *v46;
  unsigned __int8 v47;
  struct_180 *v48;
  __int64 v49;
  unsigned int v50;
  unsigned int v51;
  struct_180 *v52;
  unsigned __int8 *v53;
  unsigned int v54;
  unsigned int v55;
  unsigned int v56;
  int v57;
  unsigned int v58;
  int v59;
  unsigned int v60;
  void *v61;
  __int64 v62;
  int v63;
  unsigned int v64;
  unsigned __int8 v65;
  unsigned __int8 v66;
  struct_180 *v67;
  unsigned __int8 *v68;
  unsigned int v69;
  __int64 v70;
  struct_180 *v71;
  unsigned int v72;
  unsigned __int8 v73;
  unsigned __int8 v74;
  struct_180 *v75;
  unsigned __int8 *v76;
  unsigned int v77;
  __int64 v78;
  struct_180 *v79;
  unsigned __int8 v80;
  struct_180 *v81;
  __int64 v82;
  __int64 v83;
  unsigned int v84;
  unsigned int v85;
  unsigned int v86;
  unsigned int v87;
  unsigned int v88;
  unsigned __int8 *v89;
  unsigned int v90;
  unsigned __int8 *v91;
  void *v92;
  void **v93;
  void **v94;
  __int64 v95;
  int v96;
  int *v97;
  int *v98;
  int v99;
  unsigned __int8 v100;
  __int64 v101;
  unsigned __int16 v102;
  unsigned __int8 v103;
  unsigned __int8 v104;
  unsigned __int8 v105;
  unsigned int v106;
  unsigned int v107;
  unsigned int v108;
  unsigned __int16 v109;
  unsigned __int8 v110;
  unsigned __int8 v111;
  unsigned int v112;
  int v113;
  unsigned __int8 v114;
  unsigned int v115;
  unsigned int v116;
  int v117;
  unsigned int v118;
  void **v119;
  void **v120;
  void *v121;
  __int64 v122;
  void **v123;
  int *v124;
  __int64 v125;
  void **v126;
  int v127;
  int v128;
  int *v129;
  int *v130;
  unsigned int v131;
  unsigned __int8 v132;
  __int64 v133;
  int *v134;
  int v135;
  unsigned __int8 v136;
  unsigned int v137;
  unsigned int v138;
  int v139;
  unsigned int v140;
  unsigned __int8 v141;
  unsigned __int8 v142;
  int v143;
  int v144;
  int *v145;
  int *v146;
  unsigned int v147;
  unsigned __int8 v148;
  __int64 v149;
  int *v150;
  int v151;
  unsigned __int16 v152;
  unsigned __int8 v153;
  unsigned int v154;
  unsigned __int8 v155;
  int v156;
  unsigned int v157;
  unsigned __int8 v158;
  unsigned __int8 v159;
  int v160;
  unsigned int v161;
  unsigned int v162;
  int v163;
  unsigned int v164;
  __int64 v165;
  unsigned int v166;
  unsigned int v167;
  unsigned int v168;
  __int64 v169;
  unsigned int v170;
  int v171;
  unsigned __int8 *v172;
  unsigned __int8 *v173;
  unsigned __int8 v174;
  int v175;
  __int64 v176;
  int v177;
  int v178;
  int v179;
  int v180;
  int v181;
  unsigned __int8 v182;
  int v183;
  __int64 v184;
  int v185;
  unsigned int v186;
  __int64 v187;
  int v188;
  unsigned int v189;
  __int64 v190;
  int v191;
  int v192;
  int v193;
  LocalFrame frame;

  v1 = (void **)&frame.f_18;
  v2 = (_WORD *)((__int64)&frame + 6);
  if (a1 != (struct_178 *)0x0 && (a1->f_30 != 0 && a1->f_38 != (void *)0x0)) {
    v3 = (struct_179 *)a1->f_28;
    if (v3 != (struct_179 *)0x0 && v3->f_0 == a1) {
      v4 = (unsigned int)v3->f_8;
      if (v4 >= 16180 && v4 <= 16211 && a1->f_10 != (_BYTE *)0x0) {
        if (a1->f_0 == (_BYTE *)0x0 && a1->f_8 != 0) {
          return 0xfffffffeLL;
        }
        frame.f_18 = (__int64)a1 + 0x10;
        if (v4 == 16191) {
          // never ran
          v3->f_8 = 16192;
          frame.f_18 = (__int64)a1 + 0x10;
          v4 = 16192;
        }
        v5 = (unsigned int)a1->f_18;
        v6 = a1->f_10;
        v7 = (unsigned int)a1->f_8;
        v8 = a1->f_0;
        v9 = (unsigned int)v3->f_48;
        v10 = (unsigned int)v3->f_4c;
        frame.f_10 = (__int64)v6;
        frame.f_8 = v7;
        v11 = 0;
        v12 = v5;
        v13 = v4 - 16180;
        v14 = v5;
        while (v13 < 32) {
          switch((unsigned __int64)v13) {
          case 0:
            if (*(int *)((__int64)v3 + 0x10) == 0) {
              // never ran
              v3->f_8 = 16192;
              goto LABEL_14000ade8;
            }
            if (v10 < 16) {
              while (true) {
                if (v7 == 0) {
                  goto LABEL_14000af72;
                }
                v15 = *v8;
                v8++;
                if (v10 + 8 >= 16) {
                  v7--;
                  v9 += (unsigned int)v15 << (unsigned __int8)(v10 & 0x1f);
                  v10 += 8;
                  break;
                }
                v7--;
                v9 += (unsigned int)v15 << (unsigned __int8)(v10 & 0x1f);
                v10 += 8;
              }
            }
            if ((unsigned __int8)(v3->f_10 & 2) != 0) {
              // never ran
              if (v9 == 35615) {
                if (v3->f_30 == 0) {
                  v3->f_30 = 15;
                }
                v16 = sub_140009ca0(0, 0, 0);
                v3->f_20 = (int)v16;
                frame.f_0 = 35615;
                v17 = sub_140009ca0(v3->f_20,&frame, 2);
                v3->f_20 = (int)v17;
                v3->f_8 = 16181;
                v10 = 0;
                v9 = 0;
                goto LABEL_14000addb;
              }
            }
            v18 = v3->f_28;
            if (v18 != (struct_180 *)0x0) {
              // never ran
              v18->f_40 = -1;
            }
            if ((unsigned __int8)(v3->f_10 & 1) != 0) {
              v19 = (v9 << 8 & 0xff00) + (v9 >> 8);
              if (v19 == v19 / 31 * 31) {
                if ((unsigned __int8)(v9 & 0xf) == 8) {
                  v20 = (unsigned int)v3->f_30;
                  if (v20 == 0) {
                    v20 = (v9 >> 4 & 0xf) + 8;
                    v3->f_30 = v20;
                  }
                  if ((v9 >> 4 & 0xf) + 8 < 16 && v20 >= (v9 >> 4 & 0xf) + 8) {
                    v3->f_18 = 0;
                    v3->f_1c = 1 << (unsigned __int8)((v9 >> 4 & 0xf) + 8);
                    v21 = sub_1400098c0(0, 0, 0);
                    v3->f_20 = (int)v21;
                    a1->f_4c = (int)v21;
                    v3->f_8 = ~(v9 >> 12) & 2 | 0x3f3d;
                    v10 = 0;
                    v9 = 0;
                    goto LABEL_14000addb;
                  }
                  a1->f_20 = "invalid window size";
                  v3->f_8 = 16209;
                  v10 -= 4;
                  v9 >>= 4;
                  goto LABEL_14000ade8;
                }
                a1->f_20 = "unknown compression method";
                v3->f_8 = 16209;
                goto LABEL_14000ade8;
              }
            }
            a1->f_20 = "incorrect header check";
            v3->f_8 = 16209;
            goto LABEL_14000ade8;
          case 1:
            if (v10 < 16) {
              while (true) {
                if (v7 == 0) {
                  goto LABEL_14000af72;
                }
                v22 = *v8;
                v8++;
                if (v10 + 8 >= 16) {
                  v7--;
                  v9 += (unsigned int)v22 << (unsigned __int8)(v10 & 0x1f);
                  v10 += 8;
                  break;
                }
                v7--;
                v9 += (unsigned int)v22 << (unsigned __int8)(v10 & 0x1f);
                v10 += 8;
              }
            }
            v3->f_18 = v9;
            if ((unsigned __int8)v9 == 8) {
              // never ran
              if ((v9 & 0x2000) == 0 && (v9 & 0x4000) == 0 && (v9 & 0x8000) == 0) {
                v23 = v3->f_28;
                if (v23 != (struct_180 *)0x0) {
                  v23->f_0 = v9 >> 8 & 1;
                }
                if ((v3->f_18 & 0x200) != 0 && (unsigned __int8)(v3->f_10 & 4) != 0) {
                  frame.f_0 = (unsigned __int16)v9;
                  v24 = sub_140009ca0(v3->f_20,&frame, 2);
                  v3->f_20 = (int)v24;
                }
                v3->f_8 = 16182;
                v10 = 0;
                v9 = 0;
                break;
              }
              a1->f_20 = "unknown header flags set";
              v3->f_8 = 16209;
              goto LABEL_14000ade8;
            }
            a1->f_20 = "unknown compression method";
            v3->f_8 = 16209;
            goto LABEL_14000ade8;
          case 2:
            if (v10 < 32) {
              break;
            }
            goto LABEL_14000a9c0;
          case 3:
            if (v10 < 16) {
              goto LABEL_14000aa30;
            }
            goto LABEL_14000aa50;
          case 4:
            goto LABEL_14000aaad;
          case 5:
            goto LABEL_14000ab45;
          case 6:
            goto LABEL_14000abf0;
          case 7:
            goto LABEL_14000ac97;
          case 8:
            goto LABEL_14000ad40;
          case 9:
            if (v10 < 32) {
              while (true) {
                if (v7 == 0) {
                  goto LABEL_14000af72;
                }
                v25 = *v8;
                v8++;
                if (v10 + 8 >= 32) {
                  v7--;
                  v9 += (unsigned int)v25 << (unsigned __int8)(v10 & 0x1f);
                  break;
                }
                v7--;
                v9 += (unsigned int)v25 << (unsigned __int8)(v10 & 0x1f);
                v10 += 8;
              }
            }
            v26 = (int)(unsigned int)_byteswap_ulong(v9);
            v3->f_20 = v26;
            a1->f_4c = v26;
            v3->f_8 = 16190;
            v10 = 0;
            v9 = 0;
            goto LABEL_14000ae51;
          case 10:
            goto LABEL_14000ae51;
          case 11:
            goto LABEL_14000ae86;
          case 12:
            goto LABEL_14000ae92;
          case 13:
            v9 >>= (unsigned __int8)(v10 & 7);
            if (v10 - (v10 & 7) < 32) {
              v10 -= v10 & 7;
              while (true) {
                if (v7 == 0) {
                  goto LABEL_14000af72;
                }
                v27 = *v8;
                v8++;
                if (v10 + 8 >= 32) {
                  v7--;
                  v9 += (unsigned int)v27 << (unsigned __int8)(v10 & 0x1f);
                  v10 += 8;
                  break;
                }
                v7--;
                v9 += (unsigned int)v27 << (unsigned __int8)(v10 & 0x1f);
                v10 += 8;
              }
            }
            else {
              v10 -= v10 & 7;
            }
            if ((unsigned int)(unsigned __int16)v9 == ~v9 >> 16) {
              v3->f_50 = (unsigned __int16)v9;
              v3->f_8 = 16194;
              if (a2 == 6) {
                v9 = 0;
                v10 = 0;
                goto LABEL_14000af72;
              }
              v10 = 0;
              v9 = 0;
              goto LABEL_14000b096;
            }
            a1->f_20 = "invalid stored block lengths";
            v3->f_8 = 16209;
            goto LABEL_14000ade8;
          case 14:
            goto LABEL_14000b096;
          case 15:
            goto LABEL_14000b09e;
          case 16:
            if (v10 < 14) {
              while (true) {
                if (v7 == 0) {
                  goto LABEL_14000af72;
                }
                v28 = *v8;
                v8++;
                if (v10 + 8 >= 14) {
                  v7--;
                  v9 += (unsigned int)v28 << (unsigned __int8)(v10 & 0x1f);
                  v10 += 8;
                  break;
                }
                v7--;
                v9 += (unsigned int)v28 << (unsigned __int8)(v10 & 0x1f);
                v10 += 8;
              }
            }
            v29 = (v9 & 0x1f) + 257;
            v3->f_7c = v29;
            v30 = (int)(v9 >> 14);
            v3->f_80 = (v9 >> 5 & 0x1f) + 1;
            v3->f_78 = (v9 >> 10 & 0xf) + 4;
            if (v29 < 287 && (v9 >> 5 & 0x1f) + 1 < 31) {
              v3->f_84 = 0;
              v3->f_8 = 16197;
              v10 -= 14;
              v9 = v30;
              goto LABEL_14000b197;
            }
            a1->f_20 = "too many length or distance symbols";
            v3->f_8 = 16209;
            v10 -= 14;
            v9 = v30;
            goto LABEL_14000ade8;
          case 17:
            goto LABEL_14000b197;
          case 18:
            goto LABEL_14000b2cc;
          case 19:
            goto LABEL_14000b649;
          case 20:
            goto LABEL_14000b651;
          case 21:
            goto LABEL_14000b871;
          case 22:
            goto LABEL_14000b8d0;
          case 23:
            goto LABEL_14000ba50;
          case 24:
            goto LABEL_14000baa5;
          case 25:
            if (v14 == 0) {
              goto LABEL_14000af72;
            }
            *v6 = (unsigned __int8)v3->f_50;
            v6++;
            v12 = (int)v14 - 1;
            frame.f_10 = (__int64)v6;
            v3->f_8 = 16200;
            v14 = v12;
            goto LABEL_14000ade8;
          case 26:
            if (*(int *)((__int64)v3 + 0x10) == 0) {
              // never ran
              v3->f_8 = 16207;
              goto LABEL_14000bc83;
            }
            if (v10 < 32) {
              while (true) {
                if (v7 == 0) {
                  goto LABEL_14000af72;
                }
                v31 = *v8;
                v8++;
                if (v10 + 8 >= 32) {
                  v7--;
                  v9 += (unsigned int)v31 << (unsigned __int8)(v10 & 0x1f);
                  v10 += 8;
                  break;
                }
                v7--;
                v9 += (unsigned int)v31 << (unsigned __int8)(v10 & 0x1f);
                v10 += 8;
              }
            }
            v32 = (int)v5 - (int)v14;
            a1->f_1c += v32;
            v3->f_24 += v32;
            if ((unsigned __int8)(v3->f_10 & 4) != 0 && v5 != v14) {
              v33 = v3->f_20;
              if (v3->f_18 == 0) {
                v34 = v5 - v14;
                v35 = sub_1400098c0(v33,(__int64)v6 - (unsigned __int64)v34, v34);
                v36 = (int)v35;
              }
              else {
                v37 = v5 - v14;
                v38 = sub_140009ca0(v33,(__int64)v6 - (unsigned __int64)v37, v37);
                v36 = (int)v38;
              }
              v6 = (_BYTE *)frame.f_10;
              v3->f_20 = v36;
              a1->f_4c = v36;
              v14 = v12;
            }
            if ((unsigned __int8)(v3->f_10 & 4) != 0) {
              if (v3->f_18 == 0) {
                v39 = (unsigned int)_byteswap_ulong(v9);
              }
              else {
                v39 = v9;
              }
              if (v39 != v3->f_20) {
                a1->f_20 = "incorrect data check";
                v3->f_8 = 16209;
                v5 = v14;
                goto LABEL_14000ade8;
              }
            }
            v3->f_8 = 16207;
            v5 = v14;
            v10 = 0;
            v9 = 0;
            goto LABEL_14000bc83;
          case 27:
            goto LABEL_14000bc83;
          case 28:
            v11 = 1;
            goto LABEL_14000af81;
          case 29:
            v11 = 0xfffffffdU;
            goto LABEL_14000af81;
          case 30:
            return 0xfffffffcLL;
          case 31:
            return 0xfffffffeLL;
          }
          while (true) {
            if (v7 == 0) {
              goto LABEL_14000af72;
            }
            v40 = *v8;
            v8++;
            if (v10 + 8 >= 32) {
              v7--;
              v9 += (unsigned int)v40 << (unsigned __int8)(v10 & 0x1f);
              break;
            }
            v7--;
            v9 += (unsigned int)v40 << (unsigned __int8)(v10 & 0x1f);
            v10 += 8;
          }
LABEL_14000a9c0:
          v41 = v3->f_28;
          if (v41 != (struct_180 *)0x0) {
            // never ran
            v41->f_4 = v9;
          }
          if ((v3->f_18 & 0x200) != 0) {
            // never ran
            if ((unsigned __int8)(v3->f_10 & 4) != 0) {
              *(_DWORD *)&frame = v9;
              v42 = sub_140009ca0(v3->f_20,&frame, 4);
              v3->f_20 = (int)v42;
            }
          }
          v3->f_8 = 16183;
          v10 = 0;
          v9 = 0;
LABEL_14000aa30:
          while (true) {
            if (v7 == 0) {
              goto LABEL_14000af72;
            }
            v43 = *v8;
            v8++;
            if (v10 + 8 >= 16) {
              v7--;
              v9 += (unsigned int)v43 << (unsigned __int8)(v10 & 0x1f);
              break;
            }
            v7--;
            v9 += (unsigned int)v43 << (unsigned __int8)(v10 & 0x1f);
            v10 += 8;
          }
LABEL_14000aa50:
          v44 = v3->f_28;
          if (v44 != (struct_180 *)0x0) {
            // never ran
            v44->f_8 = (unsigned __int8)v9;
            v3->f_28->f_c = v9 >> 8;
          }
          if ((v3->f_18 & 0x200) != 0) {
            // never ran
            if ((unsigned __int8)(v3->f_10 & 4) != 0) {
              frame.f_0 = (unsigned __int16)v9;
              v45 = sub_140009ca0(v3->f_20,&frame, 2);
              v3->f_20 = (int)v45;
            }
          }
          v3->f_8 = 16184;
          v10 = 0;
          v9 = 0;
LABEL_14000aaad:
          if ((v3->f_18 & 0x400) == 0) {
            // never ran
            v46 = v3->f_28;
            if (v46 != (struct_180 *)0x0) {
              v46->f_10 = (void *)0x0;
            }
          }
          else {
            if (v10 < 16) {
              while (true) {
                if (v7 == 0) {
                  goto LABEL_14000af72;
                }
                v47 = *v8;
                v8++;
                if (v10 + 8 >= 16) {
                  v7--;
                  v9 += (unsigned int)v47 << (unsigned __int8)(v10 & 0x1f);
                  break;
                }
                v7--;
                v9 += (unsigned int)v47 << (unsigned __int8)(v10 & 0x1f);
                v10 += 8;
              }
            }
            v48 = v3->f_28;
            v3->f_50 = v9;
            if (v48 != (struct_180 *)0x0) {
              // never ran
              v48->f_18 = v9;
            }
            if ((v3->f_18 & 0x200) != 0) {
              // never ran
              if ((unsigned __int8)(v3->f_10 & 4) != 0) {
                frame.f_0 = (unsigned __int16)v9;
                v49 = sub_140009ca0(v3->f_20,&frame, 2);
                v3->f_20 = (int)v49;
              }
            }
            v10 = 0;
            v9 = 0;
          }
          v3->f_8 = 16185;
LABEL_14000ab45:
          if ((v3->f_18 & 0x400) != 0) {
            v50 = (unsigned int)v3->f_50;
            v51 = min(v50, v7);
            if (v51 != 0) {
              v52 = v3->f_28;
              if (v52 != (struct_180 *)0x0) {
                v53 = (_BYTE *)v52->f_10;
                if (v53 != (_BYTE *)0x0) {
                  v54 = (unsigned int)v52->f_18;
                  v55 = (unsigned int)v52->f_1c;
                  if (v54 - v50 < v55) {
                    v56 = v54 - v50;
                    v57 = (int)min(v50, v7);
                    v58 = (unsigned int)v57 + v56;
                    v59 = (int)v55 - (int)v56;
                    v60 = v55 < v58 ? (unsigned int)v59 : (unsigned int)v57;
                    v61 = (void *)(v53 + (unsigned __int64)v56);
                    memmove(v61, v8,(unsigned __int64)v60);
                  }
                }
              }
              if ((v3->f_18 & 0x200) != 0) {
                // never ran
                if ((unsigned __int8)(v3->f_10 & 4) != 0) {
                  v62 = sub_140009ca0(v3->f_20, v8,(int)min(v50, v7));
                  v3->f_20 = (int)v62;
                }
              }
              v63 = (int)min(v50, v7);
              v50 = (unsigned int)v3->f_50 - (unsigned int)v63;
              v3->f_50 = v50;
              v8 += v51;
              v7 -= v63;
            }
            if (v50 != 0) {
              goto LABEL_14000af72;
            }
          }
          v3->f_50 = 0;
          v3->f_8 = 16186;
LABEL_14000abf0:
          if ((v3->f_18 & 0x800) != 0) {
            if (v7 == 0) {
              goto LABEL_14000af72;
            }
            v64 = 0;
            while (true) {
              v65 = v8[v64];
              if (v3->f_28 != (struct_180 *)0x0) {
                // never ran
                v66 = v8[v64];
                v67 = v3->f_28;
                v68 = v67->f_20;
                if (v68 != (_BYTE *)0x0) {
                  v69 = (unsigned int)v3->f_50;
                  if (v69 < (unsigned int)v67->f_28) {
                    v68[v69] = v66;
                    v3->f_50++;
                  }
                }
              }
              if (v65 == 0) {
                break;
              }
              if (v64 + 1 < v7) {
                // never ran
                v64++;
                continue;
              }
LABEL_14000ac45:
              if ((v3->f_18 & 0x200) != 0) {
                // never ran
                if ((unsigned __int8)(v3->f_10 & 4) != 0) {
                  v70 = sub_140009ca0(v3->f_20, v8, v64 + 1);
                  v3->f_20 = (int)v70;
                }
              }
              if (v65 == 0) {
                // never ran
                v8 += v64 + 1;
                v7 -= v64 + 1;
                goto LABEL_14000ac8b;
              }
              v8 += v64 + 1;
              v7 -= v64 + 1;
              goto LABEL_14000af72;
            }
            goto LABEL_14000ac45;
          }
          v71 = v3->f_28;
          if (v71 != (struct_180 *)0x0) {
            // never ran
            v71->f_20 = (_BYTE *)0x0;
          }
LABEL_14000ac8b:
          v3->f_50 = 0;
          v3->f_8 = 16187;
LABEL_14000ac97:
          if ((v3->f_18 & 0x1000) != 0) {
            if (v7 == 0) {
              goto LABEL_14000af72;
            }
            v72 = 0;
            while (true) {
              v73 = v8[v72];
              if (v3->f_28 != (struct_180 *)0x0) {
                // never ran
                v74 = v8[v72];
                v75 = v3->f_28;
                v76 = v75->f_30;
                if (v76 != (_BYTE *)0x0) {
                  v77 = (unsigned int)v3->f_50;
                  if (v77 < (unsigned int)v75->f_38) {
                    v76[v77] = v74;
                    v3->f_50++;
                  }
                }
              }
              if (v73 == 0) {
                break;
              }
              if (v72 + 1 < v7) {
                // never ran
                v72++;
                continue;
              }
LABEL_14000ace5:
              if ((v3->f_18 & 0x200) != 0) {
                // never ran
                if ((unsigned __int8)(v3->f_10 & 4) != 0) {
                  v78 = sub_140009ca0(v3->f_20, v8, v72 + 1);
                  v3->f_20 = (int)v78;
                }
              }
              if (v73 == 0) {
                // never ran
                v8 += v72 + 1;
                v7 -= v72 + 1;
                goto LABEL_14000ad2b;
              }
              v8 += v72 + 1;
              v7 -= v72 + 1;
              goto LABEL_14000af72;
            }
            goto LABEL_14000ace5;
          }
          v79 = v3->f_28;
          if (v79 != (struct_180 *)0x0) {
            // never ran
            v79->f_30 = (_BYTE *)0x0;
          }
LABEL_14000ad2b:
          v6 = (_BYTE *)frame.f_10;
          v3->f_8 = 16188;
          v14 = v12;
LABEL_14000ad40:
          if ((v3->f_18 & 0x200) != 0) {
            if (v10 < 16) {
              while (true) {
                if (v7 == 0) {
                  goto LABEL_14000af72;
                }
                v80 = *v8;
                v8++;
                if (v10 + 8 >= 16) {
                  v7--;
                  v9 += (unsigned int)v80 << (unsigned __int8)(v10 & 0x1f);
                  v10 += 8;
                  break;
                }
                v7--;
                v9 += (unsigned int)v80 << (unsigned __int8)(v10 & 0x1f);
                v10 += 8;
              }
            }
            if ((unsigned __int8)(v3->f_10 & 4) != 0) {
              // never ran
              if (v9 != (unsigned __int16)v3->f_20) {
                a1->f_20 = "header crc mismatch";
                v3->f_8 = 16209;
                goto LABEL_14000ade8;
              }
            }
            v10 = 0;
            v9 = 0;
          }
          v81 = v3->f_28;
          if (v81 != (struct_180 *)0x0) {
            // never ran
            v81->f_3c = v3->f_18 >> 9 & 1;
            v3->f_28->f_40 = 1;
          }
          v82 = sub_140009ca0(0, 0, 0);
          v3->f_20 = (int)v82;
          a1->f_4c = (int)v82;
          goto LABEL_14000add3;
LABEL_14000ae51:
          if (v3->f_14 == 0) {
            // never ran
            a1->f_10 = v6;
            a1->f_18 = v14;
            a1->f_0 = v8;
            a1->f_8 = v7;
            v3->f_48 = v9;
            v3->f_4c = v10;
            return 2;
          }
          v83 = sub_1400098c0(0, 0, 0);
          v6 = (_BYTE *)frame.f_10;
          v3->f_20 = (int)v83;
          a1->f_4c = (int)v83;
          v3->f_8 = 16191;
          v14 = v12;
LABEL_14000ae86:
          if (a2 == 5 || a2 == 6) {
            goto LABEL_14000af72;
          }
LABEL_14000ae92:
          if (v3->f_c == 0) {
            if (v10 < 3) {
              if (v7 == 0) {
                goto LABEL_14000af72;
              }
              v7--;
              v9 += (unsigned int)*v8 << (unsigned __int8)(v10 & 0x1f);
              v8++;
              v10 += 8;
            }
            v3->f_c = v9 & 1;
            if ((v9 & 2) == 0 && (v9 & 4) == 0) {
              v3->f_8 = 16193;
            }
            else if ((v9 & 2) != 0 && (v9 & 4) == 0) {
              v3->f_70 = 9;
              v3->f_60 = (int *)&dword_140034d90;
              v3->f_68 = (int *)&dword_140035590;
              v3->f_74 = 5;
              v3->f_8 = 16199;
              if (a2 == 6) {
                v9 >>= 3;
                v10 -= 3;
                goto LABEL_14000af72;
              }
            }
            else {
              if ((v9 & 2) == 0 && (v9 & 4) != 0) {
                v3->f_8 = 16196;
                v10 -= 3;
                v9 >>= 3;
                goto LABEL_14000ade8;
              }
              if ((v9 & 2) != 0 && (v9 & 4) != 0) {
                // never ran
                a1->f_20 = "invalid block type";
                v3->f_8 = 16209;
                v10 -= 3;
                v9 >>= 3;
                goto LABEL_14000ade8;
              }
            }
            v10 -= 3;
            v9 >>= 3;
            goto LABEL_14000ade8;
          }
          v3->f_8 = 16206;
          v9 >>= (unsigned __int8)(v10 & 7);
          v10 -= v10 & 7;
          goto LABEL_14000ade8;
LABEL_14000b096:
          v3->f_8 = 16195;
LABEL_14000b09e:
          v84 = (unsigned int)v3->f_50;
          if (v84 == 0) {
            v3->f_8 = 16191;
            goto LABEL_14000ade8;
          }
          v85 = min(v84, v7);
          v86 = min(v14, v85);
          if (v86 == 0) {
            goto LABEL_14000af72;
          }
          v87 = min(v84, v7);
          v88 = min(v14, v87);
          memmove(v6, v8,(unsigned __int64)v88);
          v89 = (_BYTE *)frame.f_10;
          frame.f_10 = (__int64)(v89 + (unsigned __int64)v88);
          v3->f_50 -= v88;
          v8 += v86;
          v6 = v89 + v86;
          v7 -= v88;
          v14 = v12 - v88;
          v12 -= v86;
          goto LABEL_14000ade8;
LABEL_14000b197:
          v90 = (unsigned int)v3->f_84;
          if (v90 < (unsigned int)v3->f_78) {
            while (true) {
              if (v10 < 3) {
                if (v7 == 0) {
                  goto LABEL_14000af72;
                }
                v7--;
                v9 += (unsigned int)*v8 << (unsigned __int8)(v10 & 0x1f);
                v8++;
                v10 += 8;
              }
              v91 = (_BYTE *)((__int64)v3 + (unsigned __int64)word_140035610[(unsigned int)v3->f_84] * 2);
              *(_WORD *)(v91 + 144) = (unsigned __int16)(v9 & 7);
              v90 = (unsigned int)v3->f_84 + 1;
              v3->f_84 = v90;
              if (v90 >= (unsigned int)v3->f_78) {
                v10 -= 3;
                v9 >>= 3;
                break;
              }
              v10 -= 3;
              v9 >>= 3;
            }
          }
          while (v90 < 19) {
            v3->f_90[(unsigned __int64)word_140035610[v90]] = 0;
            v90 = (unsigned int)v3->f_84 + 1;
            v3->f_84 = v90;
          }
          v92 = (void *)&v3->f_70;
          v93 = (void **)((__int64)v3 + 0x550);
          *(int *)v92 = 7;
          v94 = (void **)&v3->f_88;
          v3->f_60 = (int *)v93;
          *v94 = (void *)v93;
          v95 = sub_14000c310(0,(void **)v3->f_90, 19, v94, v92,(void **)((__int64)v3 + 0x310));
          v11 = (unsigned int)v95;
          if (v11 != 0) {
            a1->f_20 = "invalid code lengths set";
            v3->f_8 = 16209;
            v14 = v12;
            goto LABEL_14000ade3;
          }
          v3->f_84 = 0;
          v3->f_8 = 16198;
          v14 = v12;
LABEL_14000b2cc:
          if ((unsigned int)v3->f_84 < (unsigned int)v3->f_80 + (unsigned int)v3->f_7c) {
            do {
              v96 = v3->f_70;
              v97 = v3->f_60;
              v98 = v97 + ((unsigned __int64)((1 << (unsigned __int8)(v96 & 0x1f)) - 1) & v9);
              v99 = *v98;
              frame.f_4 = v99;
              if (v10 < (unsigned __int8)((unsigned int)v99 >> 8)) {
                while (true) {
                  if (v7 == 0) {
                    goto LABEL_14000af72;
                  }
                  v100 = *v8;
                  v8++;
                  v101 = (__int64)((1 << (unsigned __int8)(v96 & 0x1f)) - 1) & (__int64)(v9 + ((unsigned int)v100 << (unsigned __int8)(v10 & 0x1f)));
                  v99 = v97[v101];
                  frame.f_4 = v99;
                  if (v10 + 8 >= (unsigned int)(unsigned __int8)((unsigned int)v99 >> 8)) {
                    v102 = (unsigned __int16)((unsigned int)v99 >> 16);
                    v103 = (unsigned __int8)((unsigned int)v99 >> 8);
                    v7--;
                    v9 += (unsigned int)v100 << (unsigned __int8)(v10 & 0x1f);
                    v10 += 8;
                    break;
                  }
                  v7--;
                  v9 += (unsigned int)v100 << (unsigned __int8)(v10 & 0x1f);
                  v10 += 8;
                }
              }
              else {
                v102 = (unsigned __int16)((unsigned int)v99 >> 16);
                v103 = (unsigned __int8)((unsigned int)v99 >> 8);
              }
              if (v102 >= 16) {
                if (v102 == 16) {
                  if (v10 < (unsigned int)v103 + 2) {
                    while (true) {
                      if (v7 == 0) {
                        goto LABEL_14000af72;
                      }
                      v104 = *v8;
                      v8++;
                      if (v10 + 8 >= (unsigned int)v103 + 2) {
                        v7--;
                        v9 += (unsigned int)v104 << (unsigned __int8)(v10 & 0x1f);
                        v10 += 8;
                        break;
                      }
                      v7--;
                      v9 += (unsigned int)v104 << (unsigned __int8)(v10 & 0x1f);
                      v10 += 8;
                    }
                  }
                  v105 = *(_BYTE *)((__int64)&frame + 5);
                  v106 = (unsigned int)v3->f_84;
                  v107 = v9 >> (unsigned __int8)(v105 & 0x1f);
                  if (v106 == 0) {
                    v10 -= (unsigned int)v105;
                    goto LABEL_14000b4f9;
                  }
                  v108 = (v9 >> (unsigned __int8)(v105 & 0x1f) & 3) + 3;
                  v10 = v10 - v105 - 2;
                  v107 >>= 2;
                  v109 = v3->f_90[(unsigned __int64)(v106 - 1)];
                }
                else {
                  if (v102 == 17) {
                    if (v10 < (unsigned int)v103 + 3) {
                      while (true) {
                        if (v7 == 0) {
                          goto LABEL_14000af72;
                        }
                        v110 = *v8;
                        v8++;
                        if (v10 + 8 >= (unsigned int)v103 + 3) {
                          v7--;
                          v9 += (unsigned int)v110 << (unsigned __int8)(v10 & 0x1f);
                          v10 += 8;
                          break;
                        }
                        v7--;
                        v9 += (unsigned int)v110 << (unsigned __int8)(v10 & 0x1f);
                        v10 += 8;
                      }
                    }
                    v111 = *(_BYTE *)((__int64)&frame + 5);
                    v112 = v9 >> (unsigned __int8)(v111 & 0x1f);
                    v113 = -3;
                    v108 = (v112 & 7) + 3;
                    v107 = v112 >> 3;
                  }
                  else {
                    if (v10 < (unsigned int)v103 + 7) {
                      while (true) {
                        if (v7 == 0) {
                          goto LABEL_14000af72;
                        }
                        v114 = *v8;
                        v8++;
                        if (v10 + 8 >= (unsigned int)v103 + 7) {
                          v7--;
                          v9 += (unsigned int)v114 << (unsigned __int8)(v10 & 0x1f);
                          v10 += 8;
                          break;
                        }
                        v7--;
                        v9 += (unsigned int)v114 << (unsigned __int8)(v10 & 0x1f);
                        v10 += 8;
                      }
                    }
                    v111 = *(_BYTE *)((__int64)&frame + 5);
                    v115 = v9 >> (unsigned __int8)(v111 & 0x1f);
                    v113 = -7;
                    v108 = (v115 & 0x7f) + 11;
                    v107 = v115 >> 7;
                  }
                  v10 += v113 - (unsigned int)v111;
                  v109 = 0;
                }
                v116 = (unsigned int)v3->f_84;
                if ((unsigned int)v3->f_7c + (unsigned int)v3->f_80 >= v116 + v108) {
                  while (true) {
                    v3->f_90[(unsigned __int64)v116] = v109;
                    v117 = v3->f_84;
                    v3->f_84 = v117 + 1;
                    if (v108 == 1) {
                      break;
                    }
                    v108--;
                    v116 = v117 + 1;
                  }
                  v118 = v117 + 1;
                  v9 = v107;
                  continue;
                }
LABEL_14000b4f9:
                a1->f_20 = "invalid bit length repeat";
                v3->f_8 = 16209;
                v9 = v107;
                break;
              }
              v3->f_90[(unsigned __int64)(unsigned int)v3->f_84] = (unsigned __int16)((unsigned int)v99 >> 16);
              v118 = (unsigned int)v3->f_84 + 1;
              v3->f_84 = v118;
              v10 -= (unsigned int)v103;
              v9 >>= (unsigned __int8)(v103 & 0x1f);
            } while (v118 < (unsigned int)v3->f_7c + (unsigned int)v3->f_80);
          }
          if (v3->f_8 == 16209) {
            goto LABEL_14000ade3;
          }
          if (v3->f_290 == 0) {
            // never ran
            a1->f_20 = "invalid code -- missing end-of-block";
            v3->f_8 = 16209;
            goto LABEL_14000ade3;
          }
          v119 = (void **)((__int64)v3 + 0x550);
          v120 = (void **)&v3->f_88;
          *v120 = (void *)v119;
          v3->f_60 = (int *)v119;
          v121 = (void *)&v3->f_70;
          *(int *)v121 = 9;
          v122 = sub_14000c310(1,(void **)v3->f_90, v3->f_7c, v120, v121,(void **)((__int64)v3 + 0x310));
          v11 = (unsigned int)v122;
          if (v11 != 0) {
            // never ran
            a1->f_20 = "invalid literal/lengths set";
            v3->f_8 = 16209;
            goto LABEL_14000addb;
          }
          v123 = (void **)&v3->f_88;
          v124 = (int *)&v3->f_74;
          v3->f_68 = (int *)*v123;
          *v124 = 6;
          v125 = sub_14000c310(2,(void *)&v3->f_90[(unsigned __int64)(unsigned int)v3->f_7c], v3->f_80, v123, v124,(void **)((__int64)v3 + 0x310));
          v11 = (unsigned int)v125;
          if (v11 != 0) {
            // never ran
            a1->f_20 = "invalid distances set";
            v3->f_8 = 16209;
            goto LABEL_14000addb;
          }
          v3->f_8 = 16199;
          if (a2 == 6) {
            v11 = 0;
            goto LABEL_14000af88;
          }
          v6 = (_BYTE *)frame.f_10;
          v14 = v12;
LABEL_14000b649:
          v3->f_8 = 16200;
LABEL_14000b651:
          if (v7 >= 6 && v14 >= 258) {
            v126 = (void **)*v1;
            a1->f_18 = v14;
            a1->f_0 = v8;
            a1->f_8 = v7;
            *v126 = (void *)v6;
            v3->f_48 = v9;
            v3->f_4c = v10;
            sub_14000a140(a1, v5);
            v127 = v3->f_8;
            v6 = (_BYTE *)*v126;
            v12 = a1->f_18;
            v8 = a1->f_0;
            v7 = (unsigned int)a1->f_8;
            v9 = (unsigned int)v3->f_48;
            v10 = (unsigned int)v3->f_4c;
            frame.f_10 = (__int64)v6;
            if (v127 == 16191) {
              v3->f_1be4 = -1;
              v14 = v12;
              goto LABEL_14000ade8;
            }
            v14 = v12;
            goto LABEL_14000ade8;
          }
          v128 = v3->f_70;
          v129 = v3->f_60;
          v3->f_1be4 = 0;
          v130 = v129 + ((unsigned __int64)((1 << (unsigned __int8)(v128 & 0x1f)) - 1) & v9);
          v131 = (unsigned int)*v130;
          if (v10 < (unsigned __int8)(v131 >> 8)) {
            while (true) {
              if (v7 == 0) {
                goto LABEL_14000af72;
              }
              v132 = *v8;
              v8++;
              v133 = (__int64)((1 << (unsigned __int8)(v128 & 0x1f)) - 1) & (__int64)(v9 + ((unsigned int)v132 << (unsigned __int8)(v10 & 0x1f)));
              v131 = (unsigned int)v129[v133];
              if (v10 + 8 >= (unsigned int)(unsigned __int8)(v131 >> 8)) {
                v7--;
                v9 += (unsigned int)v132 << (unsigned __int8)(v10 & 0x1f);
                v10 += 8;
                break;
              }
              v7--;
              v9 += (unsigned int)v132 << (unsigned __int8)(v10 & 0x1f);
              v10 += 8;
            }
          }
          if ((unsigned __int8)v131 != 0 && (unsigned __int8)(v131 & 0xf0) == 0) {
            frame.f_4 = v131;
            v134 = v129 + ((((1 << (unsigned __int8)(v131 + (unsigned __int8)(v131 >> 8) & 0x1f)) - 1 & v9) >> (unsigned __int8)((unsigned __int8)(v131 >> 8) & 0x1f)) + (v131 >> 16));
            v135 = *v134;
            if (v10 < (unsigned int)(unsigned __int8)((unsigned int)v135 >> 8) + (unsigned int)(unsigned __int8)(v131 >> 8)) {
              while (true) {
                if (v7 == 0) {
                  goto LABEL_14000af72;
                }
                v136 = *v8;
                v8++;
                v137 = ((1 << (unsigned __int8)(v131 + (unsigned __int8)(v131 >> 8) & 0x1f)) - 1 & v9 + ((unsigned int)v136 << (unsigned __int8)(v10 & 0x1f))) >> (unsigned __int8)((unsigned __int8)(v131 >> 8) & 0x1f);
                v135 = v129[v137 + (unsigned __int16)(v131 >> 16)];
                v138 = (unsigned int)(unsigned __int8)((unsigned int)v135 >> 8) + (unsigned int)(unsigned __int8)(v131 >> 8);
                if (v10 + 8 >= v138) {
                  v7--;
                  v9 += (unsigned int)v136 << (unsigned __int8)(v10 & 0x1f);
                  v10 += 8;
                  break;
                }
                v7--;
                v9 += (unsigned int)v136 << (unsigned __int8)(v10 & 0x1f);
                v10 += 8;
              }
            }
            v139 = (unsigned __int8)(v131 >> 8);
            v3->f_1be4 = v139;
            v10 -= v139;
            v9 >>= (unsigned __int8)((unsigned __int8)(v131 >> 8) & 0x1f);
            v131 = v135;
          }
          v3->f_1be4 += (unsigned int)(unsigned __int8)(v131 >> 8);
          v9 >>= (unsigned __int8)((unsigned __int8)(v131 >> 8) & 0x1f);
          v3->f_50 = v131 >> 16;
          if ((unsigned __int8)v131 == 0) {
            v3->f_8 = 16205;
            v10 -= (unsigned int)(unsigned __int8)(v131 >> 8);
            goto LABEL_14000addb;
          }
          if ((v131 & 0x20) == 0) {
            if ((v131 & 0x40) == 0) {
              v3->f_8 = 16201;
              v3->f_58 = (unsigned __int8)(v131 & 0xf);
              v10 -= (unsigned int)(unsigned __int8)(v131 >> 8);
              goto LABEL_14000b871;
            }
            a1->f_20 = "invalid literal/length code";
            v3->f_8 = 16209;
            v10 -= (unsigned int)(unsigned __int8)(v131 >> 8);
            goto LABEL_14000addb;
          }
          v3->f_1be4 = -1;
          v10 -= (unsigned int)(unsigned __int8)(v131 >> 8);
LABEL_14000add3:
          v3->f_8 = 16191;
LABEL_14000addb:
          v14 = v12;
LABEL_14000ade3:
          v6 = (_BYTE *)frame.f_10;
          goto LABEL_14000ade8;
LABEL_14000b871:
          v140 = (unsigned int)v3->f_58;
          if (v140 != 0) {
            if (v10 < v140) {
              while (true) {
                if (v7 == 0) {
                  goto LABEL_14000af72;
                }
                v141 = *v8;
                v8++;
                if (v10 + 8 >= v140) {
                  v7--;
                  v9 += (unsigned int)v141 << (unsigned __int8)(v10 & 0x1f);
                  v10 += 8;
                  break;
                }
                v7--;
                v9 += (unsigned int)v141 << (unsigned __int8)(v10 & 0x1f);
                v10 += 8;
              }
            }
            v142 = (unsigned __int8)(v140 & 0x1f);
            v143 = v3->f_50 + ((1 << v142) - 1 & (int)v9);
            v3->f_50 = v143;
            v3->f_1be4 += v140;
            v10 -= v140;
            v9 >>= v142;
          }
          v3->f_1be8 = v3->f_50;
          v3->f_8 = 16202;
LABEL_14000b8d0:
          v144 = v3->f_74;
          v145 = v3->f_68;
          v146 = v145 + ((unsigned __int64)((1 << (unsigned __int8)(v144 & 0x1f)) - 1) & v9);
          v147 = (unsigned int)*v146;
          if (v10 < (unsigned __int8)(v147 >> 8)) {
            while (true) {
              if (v7 == 0) {
                goto LABEL_14000af72;
              }
              v148 = *v8;
              v8++;
              v149 = (__int64)((1 << (unsigned __int8)(v144 & 0x1f)) - 1) & (__int64)(v9 + ((unsigned int)v148 << (unsigned __int8)(v10 & 0x1f)));
              v147 = (unsigned int)v145[v149];
              if (v10 + 8 >= (unsigned int)(unsigned __int8)(v147 >> 8)) {
                v7--;
                v9 += (unsigned int)v148 << (unsigned __int8)(v10 & 0x1f);
                v10 += 8;
                break;
              }
              v7--;
              v9 += (unsigned int)v148 << (unsigned __int8)(v10 & 0x1f);
              v10 += 8;
            }
          }
          if ((unsigned __int8)(v147 & 0xf0) == 0) {
            frame.f_4 = v147;
            v150 = v145 + ((((1 << (unsigned __int8)(v147 + (unsigned __int8)(v147 >> 8) & 0x1f)) - 1 & v9) >> (unsigned __int8)((unsigned __int8)(v147 >> 8) & 0x1f)) + (v147 >> 16));
            v151 = *v150;
            if (v10 < (unsigned int)(unsigned __int8)((unsigned int)v151 >> 8) + (unsigned int)(unsigned __int8)(v147 >> 8)) {
              v152 = *v2;
              while (true) {
                if (v7 == 0) {
                  goto LABEL_14000af72;
                }
                v153 = *v8;
                v8++;
                v154 = ((1 << (unsigned __int8)(v147 + (unsigned __int8)(v147 >> 8) & 0x1f)) - 1 & v9 + ((unsigned int)v153 << (unsigned __int8)(v10 & 0x1f))) >> (unsigned __int8)((unsigned __int8)(v147 >> 8) & 0x1f);
                v151 = v145[v154 + v152];
                v155 = (unsigned __int8)((unsigned int)v151 >> 8);
                if (v10 + 8 >= (unsigned int)v155 + (unsigned int)(unsigned __int8)(v147 >> 8)) {
                  v7--;
                  v9 += (unsigned int)v153 << (unsigned __int8)(v10 & 0x1f);
                  v10 += 8;
                  break;
                }
                v7--;
                v9 += (unsigned int)v153 << (unsigned __int8)(v10 & 0x1f);
                v10 += 8;
              }
            }
            v156 = (unsigned __int8)(v147 >> 8);
            v3->f_1be4 += v156;
            v10 -= v156;
            v9 >>= (unsigned __int8)((unsigned __int8)(v147 >> 8) & 0x1f);
            v147 = v151;
          }
          v6 = (_BYTE *)frame.f_10;
          v3->f_1be4 += (unsigned int)(unsigned __int8)(v147 >> 8);
          v9 >>= (unsigned __int8)((unsigned __int8)(v147 >> 8) & 0x1f);
          if ((v147 & 0x40) != 0) {
            a1->f_20 = "invalid distance code";
            v3->f_8 = 16209;
            v10 -= (unsigned int)(unsigned __int8)(v147 >> 8);
            v14 = v12;
            goto LABEL_14000ade8;
          }
          v3->f_54 = v147 >> 16;
          v3->f_8 = 16203;
          v3->f_58 = (unsigned __int8)(v147 & 0xf);
          v10 -= (unsigned int)(unsigned __int8)(v147 >> 8);
          v14 = v12;
LABEL_14000ba50:
          v157 = (unsigned int)v3->f_58;
          if (v157 != 0) {
            if (v10 < v157) {
              while (true) {
                if (v7 == 0) {
                  goto LABEL_14000af72;
                }
                v158 = *v8;
                v8++;
                if (v10 + 8 >= v157) {
                  v7--;
                  v9 += (unsigned int)v158 << (unsigned __int8)(v10 & 0x1f);
                  v10 += 8;
                  break;
                }
                v7--;
                v9 += (unsigned int)v158 << (unsigned __int8)(v10 & 0x1f);
                v10 += 8;
              }
            }
            v159 = (unsigned __int8)(v157 & 0x1f);
            v160 = v3->f_54 + ((1 << v159) - 1 & (int)v9);
            v3->f_54 = v160;
            v3->f_1be4 += v157;
            v10 -= v157;
            v9 >>= v159;
          }
          v3->f_8 = 16204;
LABEL_14000baa5:
          if (v14 != 0) {
            v161 = (unsigned int)v3->f_54;
            v162 = v5 - v14;
            if (v162 < v161) {
              v163 = (int)v161 - (int)v162;
              if ((unsigned int)v3->f_38 < v161 - (v5 - v14)) {
                // never ran
                if (v3->f_1be0 != 0) {
                  a1->f_20 = "invalid distance too far back";
                  v3->f_8 = 16209;
                  goto LABEL_14000ade8;
                }
              }
              v164 = (unsigned int)v3->f_3c;
              v165 = v3->f_40;
              if (v164 < v161 - (v5 - v14)) {
                v166 = (unsigned int)v3->f_34 - ((unsigned int)v163 - v164);
                v167 = v161 - (v5 - v14) - v164;
              }
              else {
                v166 = v164 - v163;
                v167 = v161 - (v5 - v14);
              }
              v168 = (unsigned int)v3->f_50;
              v169 = (unsigned __int64)v166 + v165;
              v170 = (int)min(v167, v168);
            }
            else {
              v170 = (unsigned int)v3->f_50;
              v169 = (__int64)v6 - (unsigned __int64)v161;
              v168 = v170;
            }
            v171 = (int)min(v14, v170);
            v12 = (int)v14 - v171;
            v3->f_50 = v168 - v171;
            v172 = v6;
            while (true) {
              *v172 = v172[v169 - (__int64)v6];
              v173 = v172 + 1;
              if (v171 == 1) {
                break;
              }
              v172 = v173;
              v171--;
            }
            frame.f_10 = (__int64)(v172 + 1);
            if (v3->f_50 == 0) {
              v3->f_8 = 16200;
              v6 = v173;
              v14 -= (int)min(v14, v170);
              goto LABEL_14000ade8;
            }
            v6 = v173;
            v14 -= (int)min(v14, v170);
            goto LABEL_14000ade8;
          }
LABEL_14000af72:
          goto LABEL_14000af79;
LABEL_14000bc83:
          if (*(int *)((__int64)v3 + 0x10) != 0 && v3->f_18 != 0) {
            if (v10 < 32) {
              while (true) {
                if (v7 == 0) {
                  goto LABEL_14000af79;
                }
                v174 = *v8;
                v8++;
                if (v10 + 8 >= 32) {
                  v7--;
                  v9 += (unsigned int)v174 << (unsigned __int8)(v10 & 0x1f);
                  v10 += 8;
                  break;
                }
                v7--;
                v9 += (unsigned int)v174 << (unsigned __int8)(v10 & 0x1f);
                v10 += 8;
              }
            }
            if ((unsigned __int8)(v3->f_10 & 4) != 0) {
              // never ran
              if (v9 != v3->f_24) {
                a1->f_20 = "incorrect length check";
                v3->f_8 = 16209;
                goto LABEL_14000ade8;
              }
            }
            v9 = 0;
            v10 = 0;
          }
          v3->f_8 = 16208;
          v11 = 1;
          goto LABEL_14000af81;
LABEL_14000af79:
          goto LABEL_14000af81;
LABEL_14000ade8:
          v13 = v3->f_8 - 16180;
          continue;
LABEL_14000af81:
LABEL_14000af88:
          a1->f_10 = (_BYTE *)frame.f_10;
          a1->f_18 = v12;
          a1->f_0 = v8;
          a1->f_8 = v7;
          v3->f_48 = v9;
          v3->f_4c = v10;
          if (v3->f_34 == 0) {
            if (v5 == a1->f_18) {
              goto LABEL_14000bd4a;
            }
            v175 = v3->f_8;
            if (v175 >= 16209) {
              goto LABEL_14000bd4a;
            }
            if (v175 >= 16206 && a2 == 4) {
              goto LABEL_14000bd4a;
            }
          }
          v176 = sub_14000c1f0(a1, a1->f_10, v5 - a1->f_18);
          if ((int)v176 != 0) {
            // never ran
            v3->f_8 = 16210;
            return 0xfffffffcLL;
          }
LABEL_14000bd4a:
          v177 = a1->f_18;
          v178 = (int)v5 - v177;
          v179 = frame.f_8;
          v180 = a1->f_8;
          v181 = v179 - v180;
          a1->f_c += v181;
          a1->f_1c += v178;
          v3->f_24 += v178;
          v182 = v3->f_10;
          frame.f_8 = v181;
          if ((unsigned __int8)(v182 & 4) == 0) {
            v183 = v179 - v180;
          }
          else if (v5 == v177) {
            v183 = v179 - v180;
          }
          else {
            v184 = (__int64)a1->f_10;
            v185 = v3->f_20;
            if (v3->f_18 == 0) {
              v186 = v5 - (unsigned int)v177;
              v187 = sub_1400098c0(v185, v184 - (unsigned __int64)v186, v186);
              v188 = (int)v187;
            }
            else {
              v189 = v5 - (unsigned int)v177;
              v190 = sub_140009ca0(v185, v184 - (unsigned __int64)v189, v189);
              v188 = (int)v190;
            }
            v183 = frame.f_8;
            v3->f_20 = v188;
            a1->f_4c = v188;
          }
          v191 = v3->f_8;
          if (v191 != 16199 && v191 != 16194) {
            v192 = 0;
          }
          else {
            v192 = 256;
          }
          v193 = (v3->f_c != 0) << 6 | (v191 == 16191 ? 128 : 0);
          a1->f_48 = v193 + v3->f_4c + v192;
          if (v183 == 0 && v5 == v177) {
            v11 = v11 == 0 ? -5 : (int)v11;
            return v11;
          }
          if (a2 != 4) {
            return v11;
          }
          v11 = v11 == 0 ? -5 : (int)v11;
          return v11;
        }
      }
    }
  }
  return 0xfffffffeLL;
}

// function at 0xbec0, read from the machine it runs on

__int64 sub_14000bec0(a1, a2, a3, a4)
struct_178 *a1;
_QWORD a2;
__int64 a3;
__int64 a4;

{
  __int64 v1;
  struct_181 *v2;
  __int64 v3;

  if (a1 == (struct_178 *)0x0) {
    return 0xfffffffeLL;
  }
  if (a1->f_30 == 0) {
    return 0xfffffffeLL;
  }
  v1 = (__int64)a1->f_38;
  if (v1 == 0) {
    return 0xfffffffeLL;
  }
  v2 = (struct_181 *)a1->f_28;
  if (v2 == (struct_181 *)0x0) {
    return 0xfffffffeLL;
  }
  if (v2->f_0 != a1) {
    return 0xfffffffeLL;
  }
  if (v2->f_8 < 16180 || v2->f_8 > 16211) {
    return 0xfffffffeLL;
  }
  v3 = (__int64)v2->f_40;
  if (v3 != 0) {
    (*(code *)v1)(a1->f_40, v3, a3, a4);
    a3 = 0;
    a4 = 0;
  }
  (*(code *)(__int64)a1->f_38)(a1->f_40, a1->f_28, a3, a4);
  a1->f_28 = (void *)0x0;
  return 0;
}

// function at 0xbf40, read from the machine it runs on

__int64 sub_14000bf40(struct_178 *a1, unsigned int a2, unsigned __int8 *a3, __int64 a4)
{
  __int64 v1;
  __int64 v2;
  struct_182 *v3;
  __int64 v4;
  struct_183 *v5;
  unsigned int v6;
  int v7;
  __int64 v8;
  struct_184 *v9;
  struct_185 *v10;
  unsigned int v11;
  void **v12;

  if (a3 == (_BYTE *)0x0) {
    return 0xfffffffaLL;
  }
  if (*a3 != '1') {
    return 0xfffffffaLL;
  }
  if ((int)a4 != 88) {
    return 0xfffffffaLL;
  }
  if (a1 == (struct_178 *)0x0) {
    return 0xfffffffeLL;
  }
  v1 = (__int64)a1->f_30;
  a1->f_20 = (void *)0x0;
  if (v1 == 0) {
    a1->f_40 = (void *)0x0;
    a1->f_30 = (unsigned __int64)sub_14000c8d0;
    v1 = (__int64)sub_14000c8d0;
    v2 = 0;
  }
  else {
    // never ran
    v2 = (__int64)a1->f_40;
  }
  if (a1->f_38 == (void *)0x0) {
    a1->f_38 = sub_14000c8e0;
  }
  v3 = (struct_182 *)(*(code *)v1)(v2, 1, 7152, a4);
  if (v3 == (struct_182 *)0x0) {
    return 0xfffffffcLL;
  }
  a1->f_28 = (void *)v3;
  v3->f_0 = a1;
  v3->f_40 = 0;
  v3->f_8 = 16180;
  if (a1->f_30 == 0) {
    v4 = 0;
  }
  else {
    v4 = (__int64)a1->f_38;
    if (v4 != 0) {
      v5 = (struct_183 *)a1->f_28;
      if (v5 != (struct_183 *)0x0 && (v5->f_0 == a1 && (v5->f_8 >= 16180 && v5->f_8 <= 16211))) {
        if ((int)a2 < 0) {
          if ((int)a2 < -15) {
            v6 = 0xfffffffeU;
            (*(code *)(__int64)a1->f_38)(a1->f_40, v3, v4);
            a1->f_28 = (void *)0x0;
            return v6;
          }
          a2 = -a2;
          v7 = 0;
        }
        else {
          v7 = (a2 >> 4) + 5;
          if ((int)a2 < 48) {
            a2 &= 15;
          }
        }
        if (a2 != 0 && (a2 < 8 || a2 > 15)) {
          v6 = 0xfffffffeU;
          (*(code *)(__int64)a1->f_38)(a1->f_40, v3, v4);
          a1->f_28 = (void *)0x0;
          return v6;
        }
        v8 = (__int64)v5->f_40;
        if (v8 != 0) {
          // never ran
          if (v5->f_30 != a2) {
            (*(code *)v4)(a1->f_40, v8, v4);
            v5->f_40 = (void *)0x0;
            v4 = 0;
          }
        }
        v5->f_10 = v7;
        v5->f_30 = a2;
        if (a1->f_30 != 0 && a1->f_38 != (void *)0x0) {
          v9 = (struct_184 *)a1->f_28;
          if (v9 != (struct_184 *)0x0 && (v9->f_0 == a1 && (v9->f_8 >= 16180 && v9->f_8 <= 16211))) {
            v9->f_34 = 0;
            v9->f_3c = 0;
            if (a1->f_30 != 0 && a1->f_38 != (void *)0x0) {
              v10 = (struct_185 *)a1->f_28;
              if (v10 != (struct_185 *)0x0 && (v10->f_0 == a1 && ((unsigned int)v10->f_8 >= 16180 && (unsigned int)v10->f_8 <= 16211))) {
                v10->f_24 = 0;
                a1->f_1c = 0;
                a1->f_c = 0;
                a1->f_20 = (void *)0x0;
                v11 = (unsigned int)v10->f_10;
                if (v11 != 0) {
                  a1->f_4c = v11 & 1;
                }
                v12 = (void **)((__int64)v10 + 0x550);
                v10->f_8 = 16180;
                v10->f_88 = (void *)v12;
                v10->f_68 = (void *)v12;
                v10->f_60 = (void *)v12;
                v10->f_14 = 0;
                v10->f_18 = -1;
                v10->f_1c = 32768;
                v10->f_28 = 0;
                v10->f_48 = 0;
                v10->f_1be0 = 1;
                v10->f_1be4 = -1;
                v6 = 0;
                goto LABEL_14000c188;
              }
            }
            v6 = 0xfffffffeU;
LABEL_14000c188:
            if (v6 == 0) {
              return v6;
            }
            (*(code *)(__int64)a1->f_38)(a1->f_40, v3, v4);
            a1->f_28 = (void *)0x0;
            return v6;
          }
        }
      }
    }
  }
  v6 = 0xfffffffeU;
  (*(code *)(__int64)a1->f_38)(a1->f_40, v3, v4);
  a1->f_28 = (void *)0x0;
  return v6;
}

// function at 0xc1e0, read from the machine it runs on

__int64 sub_14000c1e0(_QWORD a1, _QWORD a2, unsigned int a3)
{

  return sub_14000bf40(a1, 15, a2,(unsigned __int64)a3);
}

// function at 0xc1f0, read from the machine it runs on

__int64 sub_14000c1f0(struct_178 *a1, __int64 a2, unsigned int a3)
{
  struct_186 *v1;
  unsigned __int8 *v2;
  unsigned int v3;
  unsigned int v4;
  unsigned int v5;
  unsigned int v6;
  unsigned int v7;
  int v8;
  unsigned int v9;
  int v10;
  unsigned int v11;
  unsigned int v12;
  int v13;
  int v14;
  unsigned int v15;
  int v16;
  unsigned int v17;
  __int64 v18;

  v1 = (struct_186 *)a1->f_28;
  v2 = (_BYTE *)v1->f_40;
  if (v2 == (_BYTE *)0x0) {
    v2 = (_BYTE *)a1->f_30(a1->f_40,(unsigned __int64)(1 << (unsigned __int8)(v1->f_30 & 0x1f)), 1, v2);
    v1->f_40 = (void *)v2;
    if (v2 == (_BYTE *)0x0) {
      return 1;
    }
  }
  v3 = (unsigned int)v1->f_34;
  if (v3 == 0) {
    v3 = 1 << (unsigned __int8)(v1->f_30 & 0x1f);
    v1->f_34 = v3;
    *(__int64 *)((__int64)v1 + 0x38) = 0;
  }
  if (a3 < v3) {
    v4 = (unsigned int)v1->f_3c;
    v5 = v3 - v4;
    v6 = min(a3, v5);
    memmove(v2 + (unsigned __int64)v4,(void *)(a2 - (unsigned __int64)a3),(unsigned __int64)v6);
    if (a3 == v6) {
      v7 = v3 - v4;
      v8 = (int)min(a3, v7);
      v9 = (unsigned int)v1->f_34;
      v10 = v1->f_3c + v8;
      v1->f_3c = v10;
      if (v10 == v9) {
        v1->f_3c = 0;
      }
      v11 = (unsigned int)v1->f_38;
      if (v11 >= v9) {
        return 0;
      }
      v12 = v3 - v4;
      v13 = (int)min(a3, v12);
      v14 = v11 + v13;
    }
    else {
      v15 = v3 - v4;
      v16 = (int)min(a3, v15);
      v17 = a3 - (unsigned int)v16;
      v18 = v17;
      memmove(v1->f_40,(void *)(a2 - v18), v18);
      v1->f_3c = v17;
      v14 = v1->f_34;
    }
  }
  else {
    // never ran
    memmove(v2,(void *)(a2 - (unsigned __int64)v3),(unsigned __int64)v3);
    v1->f_3c = 0;
    v14 = v1->f_34;
  }
  v1->f_38 = v14;
  return 0;
}

// function at 0xc310, read from the machine it runs on

__int64 sub_14000c310(int a1, unsigned __int16 *a2, unsigned int a3, void **a4, int *a5, unsigned __int16 *a6)
{
  void **v1;
  void *v2;
  int *v3;
  void **v4;
  void **v5;
  int *v6;
  unsigned int v7;
  unsigned __int16 *v8;
  __int64 v9;
  unsigned __int16 *v10;
  unsigned int v11;
  unsigned int v12;
  unsigned int v13;
  int *v14;
  int *v15;
  unsigned int v16;
  unsigned __int16 *v17;
  unsigned int v18;
  unsigned int v19;
  int v20;
  unsigned __int16 v21;
  unsigned int v22;
  __int64 v23;
  unsigned __int16 v24;
  unsigned __int16 v25;
  unsigned __int16 v26;
  unsigned __int16 v27;
  unsigned __int16 v28;
  unsigned __int16 v29;
  unsigned __int16 v30;
  unsigned __int16 v31;
  unsigned __int16 v32;
  unsigned __int16 v33;
  unsigned __int16 v34;
  unsigned __int16 v35;
  unsigned int v36;
  unsigned __int16 *v37;
  int *v38;
  unsigned int v39;
  unsigned __int8 v40;
  unsigned int v41;
  int v42;
  unsigned int v43;
  unsigned __int8 v44;
  int v45;
  unsigned int v46;
  unsigned __int8 v47;
  unsigned int v48;
  unsigned __int8 v49;
  unsigned int v50;
  unsigned int v51;
  unsigned __int8 v52;
  unsigned int v53;
  unsigned int v54;
  int v55;
  unsigned int v56;
  unsigned int v57;
  unsigned __int8 v58;
  unsigned int v59;
  unsigned int v60;
  unsigned __int16 v61;
  unsigned __int16 v62;
  __int64 v63;
  unsigned __int8 *v64;
  unsigned __int16 *v65;
  int v66;
  unsigned int v67;
  int v68;
  unsigned int v69;
  unsigned int v70;
  int v71;
  unsigned int v72;
  unsigned int v73;
  unsigned int v74;
  unsigned __int16 *v75;
  unsigned __int16 v76;
  __int64 *v77;
  unsigned __int16 *v78;
  unsigned int v79;
  unsigned int v80;
  unsigned __int8 v81;
  unsigned int v82;
  int v83;
  unsigned __int16 v84;
  unsigned __int8 v85;
  unsigned int v86;
  int v87;
  unsigned __int8 v88;
  unsigned __int8 v89;
  void **v90;
  __int64 v91;
  struct_190 *v92;
  _BYTE var_F8 [248];

  v1 = (void **)((__int64)var_F8 + 0x60);
  v2 = (void *)((__int64)var_F8 + 0x72);
  v3 = (int *)((__int64)var_F8 + 0x2c);
  v4 = (void **)((__int64)var_F8 + 0x40);
  v5 = (void **)((__int64)var_F8 + 0x38);
  v6 = (int *)((__int64)var_F8 + 0x30);
  *(__int64 *)((__int64)var_F8 + 0xb0) = qword_140043040 ^ (__int64)var_F8;
  *(void **)((__int64)var_F8 + 0x58) = (void *)a4;
  *(void **)((__int64)var_F8 + 0x68) = (void *)a5;
  *(void **)((__int64)var_F8 + 0x50) = (void *)a6;
  *(void **)((__int64)var_F8 + 0x60) = (void *)a2;
  *(int *)((__int64)var_F8 + 0x34) = a1;
  v7 = 0;
  while (true) {
    if ((unsigned __int64)v7 * 2 >= 32) {
      // never ran
      __report_rangecheckfailure();
    }
    *(_WORD *)((unsigned __int64)v7 * 2 + (__int64)var_F8 + 112) = 0;
    if (v7 + 1 >= 16) {
      break;
    }
    v7++;
  }
  if (a3 != 0) {
    v8 = a2;
    v9 = a3;
    while (true) {
      v10 = (_WORD *)((unsigned __int64)*v8 * 2 + (__int64)var_F8 + 112);
      (*v10)++;
      if (v9 == 1) {
        break;
      }
      v8++;
      v9--;
    }
  }
  v11 = (unsigned int)*a5;
  v12 = 13;
  for (v13 = 15; *(_WORD *)((unsigned __int64)v13 * 2 + (__int64)var_F8 + 112) == 0; v13 -= 5) {
    if (*(_WORD *)((unsigned __int64)(v12 + 1) * 2 + (__int64)var_F8 + 112) != 0) {
      v13--;
      goto LABEL_14000c40a;
    }
    if (*(_WORD *)((unsigned __int64)v12 * 2 + (__int64)var_F8 + 112) != 0) {
      v13 -= 2;
      goto LABEL_14000c40a;
    }
    if (*(_WORD *)((unsigned __int64)(v12 - 1) * 2 + (__int64)var_F8 + 112) != 0) {
      v13 -= 3;
      goto LABEL_14000c40a;
    }
    if (*(_WORD *)((unsigned __int64)(v12 - 2) * 2 + (__int64)var_F8 + 112) != 0) {
      v13 -= 4;
      goto LABEL_14000c40a;
    }
    if (v13 == 5) {
      v13 = 0;
      goto LABEL_14000c40a;
    }
    v12 -= 5;
  }
LABEL_14000c40a:
  if (v13 == 0) {
    // never ran
    v14 = (int *)*a4;
    *(int *)((__int64)var_F8 + 0x20) = 320;
    *v14 = 320;
    v15 = (int *)((__int64)*a4 + 4);
    *a4 = (void *)v15;
    *v15 = 320;
    *a4 = (void *)((__int64)*a4 + 4);
    *a5 = 1;
    return 0;
  }
  v16 = 1;
  if (v13 != 1) {
    for (v17 = (_WORD *)v2; *v17 == 0; v17++) {
      if (v16 + 1 >= v13) {
        v16++;
        break;
      }
      v16++;
    }
  }
  v18 = min(v11, v13);
  *(int *)((__int64)var_F8 + 0x28) = (int)max(v16, v18);
  v19 = 1;
  for (v20 = 1; v20 * 2 - (int)*(_WORD *)((unsigned __int64)v19 * 2 + (__int64)var_F8 + 112) >= 0; v20 = v20 * 2 - (unsigned int)v21) {
    v21 = *(_WORD *)((unsigned __int64)v19 * 2 + (__int64)var_F8 + 112);
    if (v19 + 1 >= 16) {
      if (v20 * 2 - (int)v21 >= 1) {
        if (a1 == 0) {
          v22 = 0xffffffffU;
          return v22;
        }
        if (v13 != 1) {
          v22 = 0xffffffffU;
          return v22;
        }
      }
      v23 = *(__int64 *)v2;
      v24 = (unsigned __int16)((unsigned __int16)((unsigned __int64)v23 >> 16) + (unsigned __int16)v23);
      *(_WORD *)((__int64)var_F8 + 0x92) = 0;
      *(_WORD *)((__int64)var_F8 + 0x96) = v24;
      v25 = (unsigned __int16)(v24 + (unsigned __int16)((unsigned __int64)v23 >> 32));
      *(_WORD *)((__int64)var_F8 + 0x98) = v25;
      v26 = (unsigned __int16)(v25 + (unsigned __int16)((unsigned __int64)v23 >> 48));
      *(_WORD *)((__int64)var_F8 + 0x9a) = v26;
      v27 = (unsigned __int16)(v26 + *(_WORD *)((__int64)var_F8 + 0x7a));
      *(_WORD *)((__int64)var_F8 + 0x9c) = v27;
      v28 = (unsigned __int16)(v27 + *(_WORD *)((__int64)var_F8 + 0x7c));
      *(_WORD *)((__int64)var_F8 + 0x9e) = v28;
      v29 = (unsigned __int16)(v28 + *(_WORD *)((__int64)var_F8 + 0x7e));
      *(_WORD *)((__int64)var_F8 + 0xa0) = v29;
      v30 = (unsigned __int16)(v29 + *(_WORD *)((__int64)var_F8 + 0x80));
      *(_WORD *)((__int64)var_F8 + 0xa2) = v30;
      v31 = (unsigned __int16)(v30 + *(_WORD *)((__int64)var_F8 + 0x82));
      *(_WORD *)((__int64)var_F8 + 0xa4) = v31;
      v32 = (unsigned __int16)(v31 + *(_WORD *)((__int64)var_F8 + 0x84));
      *(_WORD *)((__int64)var_F8 + 0xa6) = v32;
      v33 = (unsigned __int16)(v32 + *(_WORD *)((__int64)var_F8 + 0x86));
      *(_WORD *)((__int64)var_F8 + 0xa8) = v33;
      v34 = (unsigned __int16)(v33 + *(_WORD *)((__int64)var_F8 + 0x88));
      *(_WORD *)((__int64)var_F8 + 0xaa) = v34;
      v35 = (unsigned __int16)(v34 + *(_WORD *)((__int64)var_F8 + 0x8a));
      *(_WORD *)((__int64)var_F8 + 0xac) = v35;
      *(_WORD *)((__int64)var_F8 + 0x94) = (unsigned __int16)v23;
      *(_WORD *)((__int64)var_F8 + 0xae) = (unsigned __int16)(v35 + *(_WORD *)((__int64)var_F8 + 0x8c));
      if (a3 != 0) {
        v36 = 0;
        while (true) {
          if (*a2 != 0) {
            a6[(unsigned __int64)*(_WORD *)((unsigned __int64)*a2 * 2 + (__int64)var_F8 + 144)] = (unsigned __int16)v36;
            v37 = (_WORD *)((unsigned __int64)*a2 * 2 + (__int64)var_F8 + 144);
            (*v37)++;
          }
          if (v36 + 1 >= a3) {
            break;
          }
          a2++;
          v36++;
        }
      }
      v38 = (int *)*a4;
      if (a1 == 0) {
        *(void **)((__int64)var_F8 + 0x38) = (void *)a6;
        *(void **)((__int64)var_F8 + 0x40) = (void *)a6;
        *(int *)((__int64)var_F8 + 0x2c) = 20;
        *(int *)((__int64)var_F8 + 0x24) = 0;
        v39 = min(v11, v13);
        v40 = (unsigned __int8)(int)max(v16, v39);
        v41 = 1 << (unsigned __int8)(v40 & 0x1f);
        *(int *)((__int64)var_F8 + 0x30) = v41 - 1;
      }
      else {
        *(int *)((__int64)var_F8 + 0x24) = 0;
        if (a1 == 1) {
          *(__int64 *)((__int64)var_F8 + 0x40) = (__int64)&byte_140035820;
          v40 = (unsigned __int8)*(int *)((__int64)var_F8 + 0x28);
          v41 = 1 << (unsigned __int8)(v40 & 0x1f);
          *(__int64 *)((__int64)var_F8 + 0x38) = (__int64)&byte_140035860;
          *(int *)((__int64)var_F8 + 0x2c) = 257;
          *(int *)((__int64)var_F8 + 0x30) = v41 - 1;
        }
        else {
          *(int *)((__int64)var_F8 + 0x2c) = 0;
          v42 = *(int *)((__int64)var_F8 + 0x34);
          *(__int64 *)((__int64)var_F8 + 0x40) = (__int64)&byte_1400358a0;
          *(__int64 *)((__int64)var_F8 + 0x38) = (__int64)&byte_1400358e0;
          v43 = min(v11, v13);
          v44 = (unsigned __int8)(int)max(v16, v43);
          *(int *)((__int64)var_F8 + 0x30) = (1 << (unsigned __int8)(v44 & 0x1f)) - 1;
          if (v42 != 1) {
            v45 = *(int *)((__int64)var_F8 + 0x28);
            *(int *)((__int64)var_F8 + 0x2c) = 0;
            *(int *)((__int64)var_F8 + 0x24) = 0;
            *(__int64 *)((__int64)var_F8 + 0x40) = (__int64)&byte_1400358a0;
            *(__int64 *)((__int64)var_F8 + 0x38) = (__int64)&byte_1400358e0;
            v46 = min(v11, v13);
            v47 = (unsigned __int8)(int)max(v16, v46);
            *(int *)((__int64)var_F8 + 0x30) = (1 << (unsigned __int8)(v47 & 0x1f)) - 1;
            if (v42 == 2) {
              v48 = min(v11, v13);
              v49 = (unsigned __int8)(int)max(v16, v48);
              v50 = 1 << (unsigned __int8)(v49 & 0x1f);
              *(__int64 *)((__int64)var_F8 + 0x40) = (__int64)&byte_1400358a0;
              *(__int64 *)((__int64)var_F8 + 0x38) = (__int64)&byte_1400358e0;
              *(int *)((__int64)var_F8 + 0x2c) = 0;
              *(int *)((__int64)var_F8 + 0x24) = 0;
              *(int *)((__int64)var_F8 + 0x30) = v50 - 1;
              if (v50 >= 593) {
                goto LABEL_14000c8b8;
              }
              v51 = min(v11, v13);
              v52 = (unsigned __int8)(int)max(v16, v51);
              v53 = 0;
              v54 = 0;
              v40 = (unsigned __int8)v45;
              v55 = 0;
              v56 = 0xffffffffU;
              v41 = 1 << (unsigned __int8)(v52 & 0x1f);
              goto LABEL_14000c6a0;
            }
            v57 = min(v11, v13);
            v58 = (unsigned __int8)(int)max(v16, v57);
            v53 = 0;
            v54 = 0;
            v40 = (unsigned __int8)v45;
            v55 = 0;
            v56 = 0xffffffffU;
            v41 = 1 << (unsigned __int8)(v58 & 0x1f);
            goto LABEL_14000c6a0;
          }
          v59 = min(v11, v13);
          v40 = (unsigned __int8)(int)max(v16, v59);
          v41 = 1 << (unsigned __int8)(v40 & 0x1f);
        }
        if (v41 >= 853) {
          goto LABEL_14000c8b8;
        }
      }
      v53 = 0;
      v54 = 0;
      v55 = 0;
      v56 = 0xffffffffU;
LABEL_14000c6a0:
      while (true) {
        *(_BYTE *)((__int64)var_F8 + 0x21) = (unsigned __int8)(v16 - v55);
        v60 = (unsigned int)*v3;
        v61 = *(_WORD *)((__int64)*(void **)((__int64)var_F8 + 0x50) + (unsigned __int64)v53 * 2);
        if ((unsigned int)v61 + 1 < v60) {
          *(_BYTE *)((__int64)var_F8 + 0x20) = 0;
          *(_WORD *)((__int64)var_F8 + 0x22) = v61;
        }
        else {
          if (v61 < v60) {
            *(_BYTE *)((__int64)var_F8 + 0x20) = '`';
            v62 = 0;
          }
          else {
            v63 = (__int64)(v61 - v60) * 2;
            v64 = (_BYTE *)(v63 + (__int64)*v5);
            *(_BYTE *)((__int64)var_F8 + 0x20) = *v64;
            v65 = (_WORD *)(v63 + (__int64)*v4);
            v62 = *v65;
          }
          *(_WORD *)((__int64)var_F8 + 0x22) = v62;
        }
        v66 = *(int *)((__int64)var_F8 + 0x20);
        v67 = 1 << (unsigned __int8)(v40 & 0x1f);
        v68 = v67;
        v69 = (v54 >> (unsigned __int8)(v55 & 0x1f)) + v67;
        while (true) {
          v70 = 1 << (unsigned __int8)(v16 - v55 & 0x1f);
          v38[v69 - v70] = v66;
          if (v68 == v70) {
            break;
          }
          v71 = 1 << (unsigned __int8)(v16 - v55 & 0x1f);
          v68 -= v71;
          v69 -= v71;
        }
        if ((v54 & 1 << (unsigned __int8)(v16 - 1 & 0x1f)) == 0) {
          v72 = 1 << (unsigned __int8)(v16 - 1 & 0x1f);
        }
        else {
          v73 = 1 << (unsigned __int8)(v16 - 1 & 0x1f);
          while (true) {
            if ((v54 & v73 >> 1) == 0) {
              v72 = v73 >> 1;
              break;
            }
            v73 >>= 1;
          }
        }
        if (v72 == 0) {
          v54 = 0;
        }
        else {
          v54 = (v54 & v72 - 1) + v72;
        }
        v74 = *(_DWORD *)((__int64)var_F8 + 0x24);
        *(int *)((__int64)var_F8 + 0x24) = v74 + 1;
        v75 = (_WORD *)((unsigned __int64)v16 * 2 + (__int64)var_F8 + 112);
        v76 = *v75;
        *v75 = (unsigned __int16)(v76 - 1);
        if (v76 == 1) {
          if (v16 == v13) {
            if (v54 != 0) {
              // never ran
              *(_WORD *)((__int64)var_F8 + 0x22) = 0;
              *(_BYTE *)((__int64)var_F8 + 0x20) = '@';
              v38[v54] = *(int *)((__int64)var_F8 + 0x20);
            }
            v77 = (__int64 *)*(void **)((__int64)var_F8 + 0x58);
            *v77 += (unsigned __int64)v41 << 2;
            *(int *)*(void **)((__int64)var_F8 + 0x68) = *(int *)((__int64)var_F8 + 0x28);
            v22 = 0;
            goto LABEL_14000c88b;
          }
          v78 = (_WORD *)((__int64)*v1 + (unsigned __int64)*(_WORD *)((__int64)*(void **)((__int64)var_F8 + 0x50) + (unsigned __int64)(v74 + 1) * 2) * 2);
          v16 = *v78;
        }
        v79 = *(_DWORD *)((__int64)var_F8 + 0x28);
        if (v79 < v16) {
          v80 = (unsigned int)*v6;
          if ((v80 & v54) == v56) {
            v53 = v74 + 1;
          }
          else {
            v81 = (unsigned __int8)(v16 - (v55 == 0 ? (int)v79 : v55));
            if (v16 < v13) {
              v82 = v16;
              for (v83 = 1 << (unsigned __int8)(v81 & 0x1f); v83 - *(_WORD *)((unsigned __int64)v82 * 2 + (__int64)var_F8 + 112) >= 1; v83 = (v83 - (unsigned int)v84) * 2) {
                v84 = *(_WORD *)((unsigned __int64)v82 * 2 + (__int64)var_F8 + 112);
                if (v82 + 1 >= v13) {
                  v81++;
                  goto LABEL_14000c7eb;
                }
                v82++;
                v81++;
              }
LABEL_14000c7eb:
              v85 = (unsigned __int8)*(int *)((__int64)var_F8 + 0x28);
            }
            else {
              v85 = (unsigned __int8)v79;
            }
            v86 = v41 + (1 << (unsigned __int8)(v81 & 0x1f));
            v87 = *(int *)((__int64)var_F8 + 0x34);
            if (v87 == 1) {
              v88 = v86 < 852;
              v89 = v86 == 852;
            }
            else {
              if (v87 != 2) {
                goto LABEL_14000c820;
              }
              v88 = v86 < 592;
              v89 = v86 == 592;
            }
            if ((unsigned __int8)(v88 | v89) == 0) {
              break;
            }
LABEL_14000c820:
            v90 = (void **)*(void **)((__int64)var_F8 + 0x58);
            v56 = v80 & v54;
            v91 = (__int64)v56 * 4;
            *(_BYTE *)(v91 + (__int64)*v90) = v81;
            *(_BYTE *)(v91 + (__int64)*v90 + 1) = v85;
            v92 = *v90;
            *(_WORD *)(v91 + (__int64)v92 + 2) = (unsigned __int16)((__int64)v38 + (__int64)(1 << (unsigned __int8)(v40 & 0x1f)) * 4 - (__int64)v92 >> 2);
            v38 += v67;
            v53 = *(int *)((__int64)var_F8 + 0x24);
            v40 = v81;
            v55 = v55 == 0 ? (int)v79 : v55;
            v41 += 1 << (unsigned __int8)(v81 & 0x1f);
          }
        }
        else {
          v53 = v74 + 1;
        }
      }
LABEL_14000c8b8:
      v22 = 1;
LABEL_14000c88b:
      return v22;
    }
    v19++;
  }
  v22 = 0xffffffffU;
  return v22;
}

// function at 0xc8f4, read from the machine it runs on

void sub_14000c8f4(_QWORD a1, _QWORD a2)
{

  // in the run, nobody used what it leaves in rax or xmm0 when it comes back: it is not said here
  ConvertSidToStringSidW(a1, a2);
  return;
}

// function at 0xc8fa, read from the machine it runs on

__int64 sub_14000c8fa(_QWORD a1, _QWORD a2, _QWORD a3, _QWORD a4)
{

  return ConvertStringSecurityDescriptorToSecurityDescriptorW(a1, a2, a3, a4);
}

// function at 0xcd80, read from the machine it runs on

__int64 sub_14000cd80(void)
{

  sub_14000d26c();
  return 0;
}

// function at 0xcd90, read from the machine it runs on

void sub_14000cd90(void)
{
  int v1;

  __scrt_set_unhandled_exception_filter();
  v1 = _matherr();
  _set_new_mode(v1);
  return;
}

// function at 0xcf30, read from the machine it runs on

__int64 sub_14000cf30(void)
{

  __security_init_cookie();
  return (unsigned int)__scrt_common_main_seh();
}

// function at 0xd260, read from the machine it runs on

__int64 sub_14000d260(void)
{

  return 1;
}

// function at 0xd264, read from the machine it runs on

__int64 sub_14000d264(void)
{

  return (__int64)&byte_140047390;
}

// function at 0xd26c, read from the machine it runs on

void sub_14000d26c(void)
{
  __int64 *v1;
  __int64 *v2;

  // in the run, nobody used what it leaves in rax or xmm0 when it comes back: it is not said here
  v1 = sub_140001020();
  *v1 |= 36;
  v2 = sub_14000d264();
  *v2 |= 2;
  return;
}

// function at 0xd294, read from the machine it runs on

__int64 sub_14000d294(void)
{

  return (__int64)&byte_1400480a8;
}

// function at 0xd29c, read from the machine it runs on

__int64 sub_14000d29c(void)
{

  return (__int64)&byte_1400480a0;
}

// function at 0x17f04, read from the machine it runs on

__int64 sub_140017f04(void)
{

  return GetCurrentProcessId();
}

// function at 0x1b420, read from the machine it runs on

__int64 sub_14001b420(void)
{

  return dword_1400474bc;
}

// function at 0x1c330, read from the machine it runs on

__int64 sub_14001c330(void)
{
  __int64 v1;
  __int64 v2;

  v1 = GetCommandLineA();
  qword_140047738 = v1;
  v2 = GetCommandLineW();
  qword_140047740 = v2;
  return (unsigned __int64)v2 & 0xffffffffffffff00ULL | (unsigned __int64)1;
}

// function at 0x1da60, read from the machine it runs on

__int64 sub_14001da60(void)
{
  unsigned __int8 v1;
  __int64 v2;
  __int64 v3;

  v1 = __acrt_tls2_supported();
  byte_140047790 = v1;
  v2 = FlsAlloc(destroy_fls);
  dword_1400431f4 = (int)v2;
  if ((int)v2 != -1) {
    v3 = __acrt_getptd_noexit();
    if (v3 != 0) {
      return (unsigned __int64)v3 & 0xffffffffffffff00ULL | (unsigned __int64)1;
    }
    v2 = sub_14001dab0();
  }
  return (unsigned __int64)v2 & 0xffffffffffffff00ULL | (unsigned __int64)0;
}

// function at 0x21fdc, read from the machine it runs on

__int64 sub_140021fdc(_QWORD a1)
{

  return FlsAlloc(a1);
}

// function at 0x260e0, read from the machine it runs on

__int64 sub_1400260e0(void)
{
  __int64 v1;

  v1 = GetProcessHeap();
  qword_140047f30 = v1;
  return (unsigned __int64)v1 & 0xffffffffffffff00ULL | (unsigned __int64)(unsigned __int8)(v1 != 0);
}

// function at 0x2a8d0, read from the machine it runs on

__int64 sub_14002a8d0(void)
{

  return (unsigned __int64)((unsigned int)(unsigned __int8)__acrt_initialize_multibyte() ^ 1);
}

// function at 0x2cb70, read from the machine it runs on
// a way not written: it depends on a register nobody gives it
// UNRECOVERED
// function at 0x1030, read from the machine it runs on

__int64 sub_140001030(struct_113 *a1, struct_110 *a2, _QWORD a3)
{
  void *v1;
  void *v2;
  unsigned int v3;
  int v4;
  int *v5;
  unsigned int v6;
  int *v7;
  __int64 v8;
  int v9;
  unsigned int v10;
  unsigned __int64 v11;
  unsigned __int8 *v12;
  __int64 v13;
  __int64 v14;
  int *v15;
  __int64 v16;

  // it gives the function at 0x140003240 as many arguments as the text before them asks for, the way printf counts them
  // it gives the function at 0x140003410 as many arguments as the text before them asks for, the way printf counts them
  v1 = sub_140004dc0(a1,"rb");
  if (v1 == (void *)0x0) {
    // never ran
    sub_140003240("Failed to extract %s: failed to open archive file!\n",(void *)((__int64)a2 + 0x12));
    v2 = (void *)0x0;
    v3 = 0xffffffffU;
  }
  else {
    // never ran
    v4 = _fseeki64(v1,(unsigned __int64)(unsigned int)a2->f_4 + a1->f_1000, 0);
    if (v4 < 0) {
      v5 = _errno();
      sub_140003410("fseek",*v5,"Failed to extract %s: failed to seek to the entry's data!\n",(void *)((__int64)a2 + 0x12));
      fclose(v1);
      v2 = (void *)0x0;
      v3 = 0xffffffffU;
    }
    else {
      v2 = malloc((unsigned __int64)(unsigned int)a2->f_c);
      if (v2 == (void *)0x0) {
        v6 = (unsigned int)a2->f_c;
        v7 = _errno();
        sub_140003410("malloc",*v7,"Failed to extract %s: failed to allocate data buffer (%u bytes)!\n",(void *)((__int64)a2 + 0x12),(unsigned __int64)v6);
        fclose(v1);
        v3 = 0xffffffffU;
      }
      else {
        if (a2->f_10 == 1) {
          v8 = sub_1400011f0(v1, a2, 0, v2);
          v9 = (int)v8;
        }
        else {
          v10 = (unsigned int)a2->f_c;
          if (v10 != 0) {
            v11 = v10;
            v12 = (_BYTE *)v2;
            while (true) {
              v13 = (__int64)min(v11, 8192);
              v14 = fread(v12, v13, 1, v1);
              if (v14 == 0) {
                v15 = _errno();
                sub_140003410("fread",*v15,"Failed to extract %s: failed to read data chunk!\n",(void *)((__int64)a2 + 0x12));
                v9 = -1;
                goto LABEL_140001173;
              }
              if (v11 == (__int64)min(v11, 8192)) {
                break;
              }
              v11 -= v13;
              v12 += v13;
            }
          }
          v9 = 0;
        }
LABEL_140001173:
        if (v9 == 0) {
          fclose(v1);
          v16 = sub_140004ef0(v2, a3);
          v3 = (int)v16;
        }
        else {
          free(v2);
          fclose(v1);
          v2 = (void *)0x0;
          v3 = 0xffffffffU;
        }
      }
    }
  }
  free(v2);
  return v3;
}

// function at 0x1450, read from the machine it runs on

__int64 sub_140001450(struct_113 *a1, struct_110 *a2)
{
  void *v1;
  int v2;
  int *v3;
  void *v4;
  unsigned int v5;
  int *v6;
  __int64 v7;
  int v8;
  unsigned int v9;
  unsigned __int64 v10;
  unsigned __int8 *v11;
  __int64 v12;
  __int64 v13;
  int *v14;

  // it gives the function at 0x140003240 as many arguments as the text before them asks for, the way printf counts them
  // it gives the function at 0x140003410 as many arguments as the text before them asks for, the way printf counts them
  v1 = sub_140004dc0(a1,"rb");
  if (v1 == (void *)0x0) {
    // never ran
    sub_140003240("Failed to extract %s: failed to open archive file!\n",(void *)((__int64)a2 + 0x12));
    return 0;
  }
  v2 = _fseeki64(v1,(unsigned __int64)(unsigned int)a2->f_4 + a1->f_1000, 0);
  if (v2 < 0) {
    // never ran
    v3 = _errno();
    sub_140003410("fseek",*v3,"Failed to extract %s: failed to seek to the entry's data!\n",(void *)((__int64)a2 + 0x12));
    v4 = (void *)0x0;
  }
  else {
    // never ran
    v4 = malloc((unsigned __int64)(unsigned int)a2->f_c);
    if (v4 == (void *)0x0) {
      v5 = (unsigned int)a2->f_c;
      v6 = _errno();
      sub_140003410("malloc",*v6,"Failed to extract %s: failed to allocate data buffer (%u bytes)!\n",(void *)((__int64)a2 + 0x12),(unsigned __int64)v5);
    }
    else {
      if (a2->f_10 == 1) {
        v7 = sub_1400011f0(v1, a2, 0, v4);
        v8 = (int)v7;
      }
      else {
        v9 = (unsigned int)a2->f_c;
        if (v9 != 0) {
          v10 = v9;
          v11 = (_BYTE *)v4;
          while (true) {
            v12 = (__int64)min(v10, 8192);
            v13 = fread(v11, v12, 1, v1);
            if (v13 == 0) {
              v14 = _errno();
              sub_140003410("fread",*v14,"Failed to extract %s: failed to read data chunk!\n",(void *)((__int64)a2 + 0x12));
              v8 = -1;
              goto LABEL_14000157e;
            }
            if (v10 == (__int64)min(v10, 8192)) {
              break;
            }
            v10 -= v12;
            v11 += v12;
          }
        }
        v8 = 0;
      }
LABEL_14000157e:
      if (v8 != 0) {
        free(v4);
        v4 = (void *)0x0;
      }
    }
  }
  fclose(v1);
  return (__int64)v4;
}

// function at 0x1820, read from the machine it runs on

struct_110 * sub_140001820(struct_113 *a1, char *a2)
{
  struct_110 *v1;
  unsigned __int8 v2;
  int v3;
  __int64 v4;

  for (v1 = a1->f_1008; v1 < a1->f_1010; v1 = (struct_110 *)((__int64)v1 + (unsigned __int64)(unsigned int)v1->f_0)) {
    // never ran
    v2 = v1->f_11;
    if ((unsigned __int8)(v2 - 90 & 0xf7) != 0 && (v2 != 'd' && (v2 != 'n' && v2 != 'x'))) {
      v3 = strcmp((char *)((__int64)v1 + 0x12), a2);
    }
    else {
      v4 = sub_140017220((void *)((__int64)v1 + 0x12), a2);
      v3 = (int)v4;
    }
    if (v3 == 0) {
      return v1;
    }
  }
  return (struct_110 *)0x0;
}

// function at 0x18c0, read from the machine it runs on

void sub_1400018c0(void **a1)
{
  struct_111 *v1;

  v1 = *a1;
  *a1 = (void *)0x0;
  if (v1 == (struct_111 *)0x0) {
    return;
  }
  free(v1->f_1008);
  free(v1);
  return;
}

// function at 0x2730, read from the machine it runs on

void sub_140002730(void **a1)
{
  __int64 *v1;
  __int64 v2;

  v1 = (__int64 *)*a1;
  *a1 = (void *)0x0;
  if (v1 == (__int64 *)0x0) {
    return;
  }
  v2 = *v1;
  if (v2 != 0) {
    // never ran
    FreeLibrary(v2);
  }
  free(v1);
  return;
}

// function at 0x2880, read from the machine it runs on

__int64 sub_140002880(struct_114 *a1)
{
  __int64 v1;
  __int64 v2;
  __int64 v3;
  int v4;
  __int64 v5;
  __int64 v6;
  __int64 v7;
  __int64 v8;
  __int64 v9;
  __int64 v10;
  __int64 v11;
  __int64 v12;
  __int64 v13;
  __int64 v14;
  __int64 v15;
  __int64 v16;
  __int64 v17;
  __int64 v18;
  __int64 v19;
  __int64 v20;
  __int64 v21;
  __int64 v22;
  __int64 v23;
  __int64 v24;
  __int64 v25;
  __int64 v26;
  __int64 v27;
  __int64 v28;
  __int64 v29;
  __int64 v30;
  __int64 v31;
  __int64 v32;
  __int64 v33;
  __int64 v34;
  __int64 v35;
  __int64 v36;
  __int64 v37;
  __int64 v38;
  __int64 v39;
  __int64 v40;
  __int64 v41;
  __int64 v42;
  __int64 v43;
  __int64 v44;
  __int64 v45;
  __int64 v46;
  __int64 v47;
  __int64 v48;
  __int64 v49;
  __int64 v50;
  __int64 v51;
  __int64 v52;
  __int64 v53;
  __int64 v54;
  __int64 v55;
  __int64 v56;
  __int64 v57;
  __int64 v58;
  __int64 v59;
  __int64 v60;
  __int64 v61;
  __int64 v62;
  __int64 v63;
  __int64 v64;

  // it gives the function at 0x140003700 as many arguments as the text before them asks for, the way printf counts them
  v1 = GetProcAddress(a1->f_0,"Tcl_Init");
  a1->f_10 = v1;
  if (v1 == 0) {
    // never ran
    v2 = GetLastError();
    v3 = (__int64)"Tcl_Init";
    v4 = (int)v2;
  }
  else {
    // never ran
    v5 = GetProcAddress(a1->f_0,"Tcl_CreateInterp");
    a1->f_18 = v5;
    if (v5 == 0) {
      v6 = GetLastError();
      v3 = (__int64)"Tcl_CreateInterp";
      v4 = (int)v6;
    }
    else {
      v7 = GetProcAddress(a1->f_0,"Tcl_FindExecutable");
      a1->f_20 = v7;
      if (v7 == 0) {
        v8 = GetLastError();
        v3 = (__int64)"Tcl_FindExecutable";
        v4 = (int)v8;
      }
      else {
        v9 = GetProcAddress(a1->f_0,"Tcl_DoOneEvent");
        a1->f_28 = v9;
        if (v9 == 0) {
          v10 = GetLastError();
          v3 = (__int64)"Tcl_DoOneEvent";
          v4 = (int)v10;
        }
        else {
          v11 = GetProcAddress(a1->f_0,"Tcl_Finalize");
          a1->f_30 = v11;
          if (v11 == 0) {
            v12 = GetLastError();
            v3 = (__int64)"Tcl_Finalize";
            v4 = (int)v12;
          }
          else {
            v13 = GetProcAddress(a1->f_0,"Tcl_FinalizeThread");
            a1->f_38 = v13;
            if (v13 == 0) {
              v14 = GetLastError();
              v3 = (__int64)"Tcl_FinalizeThread";
              v4 = (int)v14;
            }
            else {
              v15 = GetProcAddress(a1->f_0,"Tcl_DeleteInterp");
              a1->f_40 = v15;
              if (v15 == 0) {
                v16 = GetLastError();
                v3 = (__int64)"Tcl_DeleteInterp";
                v4 = (int)v16;
              }
              else {
                v17 = GetProcAddress(a1->f_0,"Tcl_CreateThread");
                a1->f_48 = v17;
                if (v17 == 0) {
                  v18 = GetLastError();
                  v3 = (__int64)"Tcl_CreateThread";
                  v4 = (int)v18;
                }
                else {
                  v19 = GetProcAddress(a1->f_0,"Tcl_GetCurrentThread");
                  a1->f_50 = v19;
                  if (v19 == 0) {
                    v20 = GetLastError();
                    v3 = (__int64)"Tcl_GetCurrentThread";
                    v4 = (int)v20;
                  }
                  else {
                    v21 = GetProcAddress(a1->f_0,"Tcl_JoinThread");
                    a1->f_58 = v21;
                    if (v21 == 0) {
                      v22 = GetLastError();
                      v3 = (__int64)"Tcl_JoinThread";
                      v4 = (int)v22;
                    }
                    else {
                      v23 = GetProcAddress(a1->f_0,"Tcl_MutexLock");
                      a1->f_60 = v23;
                      if (v23 == 0) {
                        v24 = GetLastError();
                        v3 = (__int64)"Tcl_MutexLock";
                        v4 = (int)v24;
                      }
                      else {
                        v25 = GetProcAddress(a1->f_0,"Tcl_MutexUnlock");
                        a1->f_68 = v25;
                        if (v25 == 0) {
                          v26 = GetLastError();
                          v3 = (__int64)"Tcl_MutexUnlock";
                          v4 = (int)v26;
                        }
                        else {
                          v27 = GetProcAddress(a1->f_0,"Tcl_MutexFinalize");
                          a1->f_70 = v27;
                          if (v27 == 0) {
                            v28 = GetLastError();
                            v3 = (__int64)"Tcl_MutexFinalize";
                            v4 = (int)v28;
                          }
                          else {
                            v29 = GetProcAddress(a1->f_0,"Tcl_ConditionFinalize");
                            a1->f_78 = v29;
                            if (v29 == 0) {
                              v30 = GetLastError();
                              v3 = (__int64)"Tcl_ConditionFinalize";
                              v4 = (int)v30;
                            }
                            else {
                              v31 = GetProcAddress(a1->f_0,"Tcl_ConditionNotify");
                              a1->f_80 = v31;
                              if (v31 == 0) {
                                v32 = GetLastError();
                                v3 = (__int64)"Tcl_ConditionNotify";
                                v4 = (int)v32;
                              }
                              else {
                                v33 = GetProcAddress(a1->f_0,"Tcl_ConditionWait");
                                a1->f_88 = v33;
                                if (v33 == 0) {
                                  v34 = GetLastError();
                                  v3 = (__int64)"Tcl_ConditionWait";
                                  v4 = (int)v34;
                                }
                                else {
                                  v35 = GetProcAddress(a1->f_0,"Tcl_ThreadQueueEvent");
                                  a1->f_90 = v35;
                                  if (v35 == 0) {
                                    v36 = GetLastError();
                                    v3 = (__int64)"Tcl_ThreadQueueEvent";
                                    v4 = (int)v36;
                                  }
                                  else {
                                    v37 = GetProcAddress(a1->f_0,"Tcl_ThreadAlert");
                                    a1->f_98 = v37;
                                    if (v37 == 0) {
                                      v38 = GetLastError();
                                      v3 = (__int64)"Tcl_ThreadAlert";
                                      v4 = (int)v38;
                                    }
                                    else {
                                      v39 = GetProcAddress(a1->f_0,"Tcl_GetVar2");
                                      a1->f_a0 = v39;
                                      if (v39 == 0) {
                                        v40 = GetLastError();
                                        v3 = (__int64)"Tcl_GetVar2";
                                        v4 = (int)v40;
                                      }
                                      else {
                                        v41 = GetProcAddress(a1->f_0,"Tcl_SetVar2");
                                        a1->f_a8 = v41;
                                        if (v41 == 0) {
                                          v42 = GetLastError();
                                          v3 = (__int64)"Tcl_SetVar2";
                                          v4 = (int)v42;
                                        }
                                        else {
                                          v43 = GetProcAddress(a1->f_0,"Tcl_CreateObjCommand");
                                          a1->f_b0 = v43;
                                          if (v43 == 0) {
                                            v44 = GetLastError();
                                            v3 = (__int64)"Tcl_CreateObjCommand";
                                            v4 = (int)v44;
                                          }
                                          else {
                                            v45 = GetProcAddress(a1->f_0,"Tcl_GetString");
                                            a1->f_b8 = v45;
                                            if (v45 == 0) {
                                              v46 = GetLastError();
                                              v3 = (__int64)"Tcl_GetString";
                                              v4 = (int)v46;
                                            }
                                            else {
                                              v47 = GetProcAddress(a1->f_0,"Tcl_NewStringObj");
                                              a1->f_c0 = v47;
                                              if (v47 == 0) {
                                                v48 = GetLastError();
                                                v3 = (__int64)"Tcl_NewStringObj";
                                                v4 = (int)v48;
                                              }
                                              else {
                                                v49 = GetProcAddress(a1->f_0,"Tcl_NewByteArrayObj");
                                                a1->f_c8 = v49;
                                                if (v49 == 0) {
                                                  v50 = GetLastError();
                                                  v3 = (__int64)"Tcl_NewByteArrayObj";
                                                  v4 = (int)v50;
                                                }
                                                else {
                                                  v51 = GetProcAddress(a1->f_0,"Tcl_SetVar2Ex");
                                                  a1->f_d0 = v51;
                                                  if (v51 == 0) {
                                                    v52 = GetLastError();
                                                    v3 = (__int64)"Tcl_SetVar2Ex";
                                                    v4 = (int)v52;
                                                  }
                                                  else {
                                                    v53 = GetProcAddress(a1->f_0,"Tcl_GetObjResult");
                                                    a1->f_d8 = v53;
                                                    if (v53 == 0) {
                                                      v54 = GetLastError();
                                                      v3 = (__int64)"Tcl_GetObjResult";
                                                      v4 = (int)v54;
                                                    }
                                                    else {
                                                      v55 = GetProcAddress(a1->f_0,"Tcl_EvalFile");
                                                      a1->f_e0 = v55;
                                                      if (v55 == 0) {
                                                        v56 = GetLastError();
                                                        v3 = (__int64)"Tcl_EvalFile";
                                                        v4 = (int)v56;
                                                      }
                                                      else {
                                                        v57 = GetProcAddress(a1->f_0,"Tcl_EvalEx");
                                                        a1->f_e8 = v57;
                                                        if (v57 == 0) {
                                                          v58 = GetLastError();
                                                          v3 = (__int64)"Tcl_EvalEx";
                                                          v4 = (int)v58;
                                                        }
                                                        else {
                                                          v59 = GetProcAddress(a1->f_0,"Tcl_EvalObjv");
                                                          a1->f_f0 = v59;
                                                          if (v59 == 0) {
                                                            v60 = GetLastError();
                                                            v3 = (__int64)"Tcl_EvalObjv";
                                                            v4 = (int)v60;
                                                          }
                                                          else {
                                                            v61 = GetProcAddress(a1->f_0,"Tcl_Alloc");
                                                            a1->f_f8 = v61;
                                                            if (v61 == 0) {
                                                              v62 = GetLastError();
                                                              v3 = (__int64)"Tcl_Alloc";
                                                              v4 = (int)v62;
                                                            }
                                                            else {
                                                              v63 = GetProcAddress(a1->f_0,"Tcl_Free");
                                                              a1->f_100 = v63;
                                                              if (v63 != 0) {
                                                                return 0;
                                                              }
                                                              v64 = GetLastError();
                                                              v3 = (__int64)"Tcl_Free";
                                                              v4 = (int)v64;
                                                            }
                                                          }
                                                        }
                                                      }
                                                    }
                                                  }
                                                }
                                              }
                                            }
                                          }
                                        }
                                      }
                                    }
                                  }
                                }
                              }
                            }
                          }
                        }
                      }
                    }
                  }
                }
              }
            }
          }
        }
      }
    }
  }
  sub_140003700(&byte_14002fcf0, v4,&byte_140030330, v3);
  return 0xffffffffLL;
}

// function at 0x2e10, read from the machine it runs on

__int64 sub_140002e10(struct_114 *a1, _QWORD a2, _QWORD a3)
{
  __int64 v1;
  __int64 v2;
  __int64 v3;
  __int64 v4;
  int v5;
  __int64 v6;
  __int64 v7;
  __int64 v8;
  __int64 var_2038 [1031];

  var_2038[1028] = qword_140043040 ^ (__int64)var_2038;
  v1 = sub_140009740(a2, var_2038 + 4, 4096);
  if (v1 == 0) {
    // never ran
    sub_140003320(&byte_1400301c0, 0, 0, 0, var_2038[4], var_2038[5], var_2038[6], var_2038[7], var_2038[8], var_2038[9], var_2038[10], var_2038[11]);
    return 0xffffffffLL;
  }
  v2 = LoadLibraryExW(var_2038 + 4, 0, 8);
  a1->f_0 = v2;
  if (v2 == 0) {
    // never ran
    v3 = GetLastError();
    v4 = (__int64)&byte_140030230;
    v5 = (int)v3;
  }
  else {
    // never ran
    v6 = sub_140009740(a3, var_2038 + 4, 4096);
    if (v6 == 0) {
      sub_140003320(&byte_140030270, 0, 0, 0, var_2038[4], var_2038[5], var_2038[6], var_2038[7], var_2038[8], var_2038[9], var_2038[10], var_2038[11]);
      return 0xffffffffLL;
    }
    v7 = LoadLibraryExW(var_2038 + 4, 0, 8);
    a1->f_8 = v7;
    if (v7 != 0) {
      return 0;
    }
    v8 = GetLastError();
    v4 = (__int64)&byte_1400302e0;
    v5 = (int)v8;
  }
  sub_140003700(&byte_14002fc68, v5, v4, var_2038 + 4, var_2038[4], var_2038[5], var_2038[6], var_2038[7], var_2038[8], var_2038[9], var_2038[10], var_2038[11]);
  return 0xffffffffLL;
}

// function at 0x2f30, read from the machine it runs on

void sub_140002f30(void **a1)
{
  struct_116 *v1;
  __int64 v2;
  __int64 v3;

  v1 = *a1;
  *a1 = (void *)0x0;
  if (v1 == (struct_116 *)0x0) {
    return;
  }
  v2 = v1->f_8;
  if (v2 != 0) {
    // never ran
    FreeLibrary(v2);
  }
  v3 = v1->f_0;
  if (v3 != 0) {
    // never ran
    FreeLibrary(v3);
  }
  free(v1);
  return;
}

// function at 0x2f80, read from the machine it runs on

struct_114 * sub_140002f80(_QWORD a1, _QWORD a2)
{
  struct_114 *v1;
  int *v2;
  __int64 v3;
  __int64 v4;
  __int64 v5;
  __int64 v6;
  __int64 v7;
  int v8;
  __int64 v9;
  __int64 v10;
  __int64 v11;
  __int64 v12;

  // it gives the function at 0x140003700 as many arguments as the text before them asks for, the way printf counts them
  v1 = (struct_114 *)calloc(1, 280);
  if (v1 == (struct_114 *)0x0) {
    // never ran
    v2 = _errno();
    sub_140003410("calloc",*v2,"Could not allocate memory for DYLIB_TCLTK structure.\n");
    return (struct_114 *)0x0;
  }
  v3 = sub_140002e10(v1, a1, a2);
  if ((int)v3 == 0) {
    // never ran
    v4 = sub_140002880(v1);
    if ((int)v4 == 0) {
      v5 = GetProcAddress(v1->f_8,"Tk_Init");
      v1->f_108 = v5;
      if (v5 == 0) {
        v6 = GetLastError();
        v7 = (__int64)"Tk_Init";
        v8 = (int)v6;
      }
      else {
        v9 = GetProcAddress(v1->f_8,"Tk_GetNumMainWindows");
        v1->f_110 = v9;
        if (v9 != 0) {
          return v1;
        }
        v10 = GetLastError();
        v7 = (__int64)"Tk_GetNumMainWindows";
        v8 = (int)v10;
      }
      sub_140003700(&byte_14002fcf0, v8,&byte_1400305f0, v7);
    }
  }
  v11 = v1->f_8;
  if (v11 != 0) {
    // never ran
    FreeLibrary(v11);
  }
  v12 = v1->f_0;
  if (v12 != 0) {
    // never ran
    FreeLibrary(v12);
  }
  free(v1);
  return (struct_114 *)0x0;
}

// function at 0x30b0, read from the machine it runs on

__int64 sub_1400030b0(_QWORD a1)
{
  __int64 v1;
  __int64 v2;
  __int64 v3;
  __int64 var_2038 [1031];

  // it gives the function at 0x1400031a0 as many arguments as the text before them asks for, the way printf counts them
  // it gives the function at 0x1400031f0 as many arguments as the text before them asks for, the way printf counts them
  var_2038[1028] = qword_140043040 ^ (__int64)var_2038;
  v1 = sub_140009740(a1,(__int64)var_2038 + 0x20, 4096);
  if (v1 == 0) {
    // never ran
    v2 = (__int64)__acrt_iob_func(2);
    return sub_1400031a0(v2,"%s [ANSI fallback]", a1);
  }
  v3 = (__int64)__acrt_iob_func(2);
  return sub_1400031f0(v3,&byte_140030748,(__int64)var_2038 + 0x20);
}

// function at 0x31a0, read from the machine it runs on

__int64 sub_1400031a0(void *a1, char *a2, ...)
{
  __int64 *v1;
  char *arguments;

  va_start(arguments, a2);
  v1 = sub_140001020();
  return (unsigned int)__stdio_common_vfprintf(*v1, a1, a2,(void *)0x0, arguments);
}

// function at 0x31f0, read from the machine it runs on

__int64 sub_1400031f0(void *a1, unsigned __int16 *a2, ...)
{
  __int64 *v1;
  char *arguments;

  va_start(arguments, a2);
  v1 = sub_140001020();
  return (unsigned int)__stdio_common_vfwprintf(*v1, a1, a2,(void *)0x0, arguments);
}

// function at 0x3240, read from the machine it runs on

__int64 sub_140003240(char *a1, ...)
{
  char *v1;
  __int64 v2;
  __int64 v3;
  char *v4;
  int v5;
  __int64 *v6;
  _BYTE var_1068 [4200];
  char *arguments;

  // it gives the function at 0x140001c20 as many arguments as the text before them asks for, the way printf counts them
  va_start(arguments, a1);
  v1 = (char *)((__int64)var_1068 + 0x30);
  *(__int64 *)((__int64)var_1068 + 0x1030) = qword_140043040 ^ (__int64)var_1068;
  v2 = GetCurrentProcessId();
  *(__int64 *)((__int64)var_1068 + 0x20) = (__int64)"ERROR";
  v3 = sub_140001c20(v1, 4096,"[PYI-%d:%s] ",(unsigned __int64)(unsigned int)v2,"ERROR");
  if ((int)v3 < 0) {
    // never ran
    v4 = v1;
    v5 = 4096;
  }
  else {
    // never ran
    v5 = (int)v3 - 4097 > -1 ? 0 : 4096 - (int)v3;
    v4 = (char *)((int)v3 + (__int64)var_1068 + 48);
  }
  v6 = sub_140001020();
  *(__int64 *)((__int64)var_1068 + 0x28) = (__int64)arguments;
  *(__int64 *)((__int64)var_1068 + 0x20) = 0;
  __stdio_common_vsprintf(*v6 | 2, v4,(__int64)v5, a1,(void *)0x0, arguments);
  return sub_1400030b0(v1);
}

// function at 0x3320, read from the machine it runs on

__int64 sub_140003320(_WORD *a1, ...)
{
  unsigned __int16 *v1;
  __int64 v2;
  __int64 v3;
  unsigned __int16 *v4;
  int v5;
  __int64 *v6;
  __int64 v7;
  _BYTE var_2068 [8296];
  char *arguments;

  // it gives the function at 0x140003140 as many arguments as the text before them asks for, the way printf counts them
  // it gives the function at 0x1400031f0 as many arguments as the text before them asks for, the way printf counts them
  va_start(arguments, a1);
  v1 = (_WORD *)((__int64)var_2068 + 0x30);
  *(__int64 *)((__int64)var_2068 + 0x2030) = qword_140043040 ^ (__int64)var_2068;
  v2 = GetCurrentProcessId();
  *(__int64 *)((__int64)var_2068 + 0x20) = (__int64)&byte_140030788;
  v3 = sub_140003140(v1, 4096,&byte_1400306a8,(unsigned __int64)(unsigned int)v2,&byte_140030788);
  if ((int)v3 < 0) {
    // never ran
    v4 = v1;
    v5 = 4096;
  }
  else {
    // never ran
    v5 = (int)v3 - 4097 > -1 ? 0 : 4096 - (int)v3;
    v4 = (_WORD *)((__int64)(int)v3 * 2 + (__int64)var_2068 + 48);
  }
  v6 = sub_140001020();
  *(__int64 *)((__int64)var_2068 + 0x28) = (__int64)arguments;
  *(__int64 *)((__int64)var_2068 + 0x20) = 0;
  __stdio_common_vswprintf(*v6 | 1, v4,(__int64)v5, a1,(void *)0x0, arguments);
  v7 = (__int64)__acrt_iob_func(2);
  return sub_1400031f0(v7,&byte_140030748, v1);
}

// function at 0x3410, read from the machine it runs on

__int64 sub_140003410(_QWORD a1, int a2, char *a3, ...)
{
  char *v1;
  __int64 v2;
  __int64 v3;
  char *v4;
  int v5;
  __int64 *v6;
  int v7;
  int v8;
  int v9;
  int v10;
  __int64 v11;
  _BYTE var_1098 [4248];
  char *arguments;

  // it gives the function at 0x140001c20 as many arguments as the text before them asks for, the way printf counts them
  va_start(arguments, a3);
  v1 = (char *)((__int64)var_1098 + 0x40);
  *(__int64 *)((__int64)var_1098 + 0x1040) = qword_140043040 ^ (__int64)var_1098;
  v2 = GetCurrentProcessId();
  v3 = sub_140001c20(v1, 4096,"[PYI-%d:ERROR] ",(unsigned __int64)(unsigned int)v2);
  if ((int)v3 < 0) {
    // never ran
    v4 = v1;
    v5 = 4096;
  }
  else {
    // never ran
    v5 = (int)v3 - 4097 > -1 ? 0 : 4096 - (int)v3;
    v4 = (char *)((int)v3 + (__int64)var_1098 + 64);
  }
  v6 = sub_140001020();
  *(__int64 *)((__int64)var_1098 + 0x28) = (__int64)arguments;
  *(__int64 *)((__int64)var_1098 + 0x20) = 0;
  v7 = __stdio_common_vsprintf(*v6 | 2, v4,(__int64)v5, a3,(void *)0x0, arguments);
  v8 = v7 < 0 ? -1 : v7;
  if (v8 >= 0) {
    // never ran
    v9 = v7 < 0 ? -1 : v7;
    v10 = v5 - v9;
    v4 += v8;
    v5 = max(v10, 0);
  }
  v11 = (__int64)strerror(a2);
  *(__int64 *)((__int64)var_1098 + 0x20) = v11;
  sub_140001c20(v4,(__int64)v5,"%s: %s\n", a1, v11);
  return sub_1400030b0(v1);
}

// function at 0x3530, read from the machine it runs on

__int64 sub_140003530(char *a1, ...)
{
  char *v1;
  __int64 v2;
  __int64 v3;
  char *v4;
  int v5;
  __int64 *v6;
  _BYTE var_1068 [4200];
  char *arguments;

  // it gives the function at 0x140001c20 as many arguments as the text before them asks for, the way printf counts them
  va_start(arguments, a1);
  v1 = (char *)((__int64)var_1068 + 0x30);
  *(__int64 *)((__int64)var_1068 + 0x1030) = qword_140043040 ^ (__int64)var_1068;
  v2 = GetCurrentProcessId();
  *(__int64 *)((__int64)var_1068 + 0x20) = (__int64)"WARNING";
  v3 = sub_140001c20(v1, 4096,"[PYI-%d:%s] ",(unsigned __int64)(unsigned int)v2,"WARNING");
  if ((int)v3 < 0) {
    // never ran
    v4 = v1;
    v5 = 4096;
  }
  else {
    // never ran
    v5 = (int)v3 - 4097 > -1 ? 0 : 4096 - (int)v3;
    v4 = (char *)((int)v3 + (__int64)var_1068 + 48);
  }
  v6 = sub_140001020();
  *(__int64 *)((__int64)var_1068 + 0x28) = (__int64)arguments;
  *(__int64 *)((__int64)var_1068 + 0x20) = 0;
  __stdio_common_vsprintf(*v6 | 2, v4,(__int64)v5, a1,(void *)0x0, arguments);
  return sub_1400030b0(v1);
}

// function at 0x3610, read from the machine it runs on

__int64 sub_140003610(_WORD *a1, ...)
{
  unsigned __int16 *v1;
  __int64 v2;
  __int64 v3;
  unsigned __int16 *v4;
  int v5;
  __int64 *v6;
  __int64 v7;
  _BYTE var_2068 [8296];
  char *arguments;

  // it gives the function at 0x140003140 as many arguments as the text before them asks for, the way printf counts them
  // it gives the function at 0x1400031f0 as many arguments as the text before them asks for, the way printf counts them
  va_start(arguments, a1);
  v1 = (_WORD *)((__int64)var_2068 + 0x30);
  *(__int64 *)((__int64)var_2068 + 0x2030) = qword_140043040 ^ (__int64)var_2068;
  v2 = GetCurrentProcessId();
  *(__int64 *)((__int64)var_2068 + 0x20) = (__int64)&byte_140030778;
  v3 = sub_140003140(v1, 4096,&byte_1400306a8,(unsigned __int64)(unsigned int)v2,&byte_140030778);
  if ((int)v3 < 0) {
    // never ran
    v4 = v1;
    v5 = 4096;
  }
  else {
    // never ran
    v5 = (int)v3 - 4097 > -1 ? 0 : 4096 - (int)v3;
    v4 = (_WORD *)((__int64)(int)v3 * 2 + (__int64)var_2068 + 48);
  }
  v6 = sub_140001020();
  *(__int64 *)((__int64)var_2068 + 0x28) = (__int64)arguments;
  *(__int64 *)((__int64)var_2068 + 0x20) = 0;
  __stdio_common_vswprintf(*v6 | 1, v4,(__int64)v5, a1,(void *)0x0, arguments);
  v7 = (__int64)__acrt_iob_func(2);
  return sub_1400031f0(v7,&byte_140030748, v1);
}

// function at 0x3700, read from the machine it runs on

__int64 sub_140003700(_QWORD a1, unsigned int a2, unsigned __int16 *a3, ...)
{
  unsigned __int16 *v1;
  __int64 v2;
  __int64 v3;
  unsigned __int16 *v4;
  int v5;
  __int64 *v6;
  int v7;
  int v8;
  int v9;
  int v10;
  __int64 v11;
  int v12;
  __int64 v13;
  __int64 v14;
  _BYTE var_20A8 [8360];
  char *arguments;

  // it gives the function at 0x140003140 as many arguments as the text before them asks for, the way printf counts them
  // it gives the function at 0x1400031f0 as many arguments as the text before them asks for, the way printf counts them
  va_start(arguments, a3);
  v1 = (_WORD *)((__int64)var_20A8 + 0x50);
  *(__int64 *)((__int64)var_20A8 + 0x2050) = qword_140043040 ^ (__int64)var_20A8;
  v2 = GetCurrentProcessId();
  v3 = sub_140003140(v1, 4096,&byte_1400306e0,(unsigned __int64)(unsigned int)v2);
  if ((int)v3 < 0) {
    // never ran
    v4 = v1;
    v5 = 4096;
  }
  else {
    // never ran
    v5 = (int)v3 - 4097 > -1 ? 0 : 4096 - (int)v3;
    v4 = (_WORD *)((__int64)(int)v3 * 2 + (__int64)var_20A8 + 80);
  }
  v6 = sub_140001020();
  *(__int64 *)((__int64)var_20A8 + 0x28) = (__int64)arguments;
  *(__int64 *)((__int64)var_20A8 + 0x20) = 0;
  v7 = __stdio_common_vswprintf(*v6 | 1, v4,(__int64)v5, a3,(void *)0x0, arguments);
  v8 = v7 < 0 ? -1 : v7;
  if (v8 >= 0) {
    // never ran
    v9 = v7 < 0 ? -1 : v7;
    v10 = v5 - v9;
    v4 += v8;
    v5 = max(v10, 0);
  }
  v11 = sub_140003140(v4,(__int64)v5,&byte_140030700, a1);
  if ((int)v11 >= 0) {
    // never ran
    v12 = v5 - (int)v11;
    v4 += (int)v11;
    v5 = max(v12, 0);
  }
  *(__int64 *)((__int64)var_20A8 + 0x30) = 0;
  *(int *)((__int64)var_20A8 + 0x28) = v5;
  *(void **)((__int64)var_20A8 + 0x20) = (void *)v4;
  v13 = FormatMessageW(4096, 0,(unsigned __int64)a2, 1024, v4,*(__int64 *)((__int64)var_20A8 + 0x28), 0LL);
  if ((int)v13 == 0) {
    // never ran
    sub_140003140(v4,(__int64)v5,&byte_140030710, 0,*(__int64 *)((__int64)var_20A8 + 0x20),*(__int64 *)((__int64)var_20A8 + 0x28),*(__int64 *)((__int64)var_20A8 + 0x30),*(__int64 *)((__int64)var_20A8 + 0x38),*(__int64 *)((__int64)var_20A8 + 0x40),*(__int64 *)((__int64)var_20A8 + 0x48));
  }
  v14 = (__int64)__acrt_iob_func(2);
  return sub_1400031f0(v14,&byte_140030748, v1);
}

// function at 0x3e40, read from the machine it runs on

void sub_140003e40(__int64 a1)
{

  sub_140006940(a1);
  sub_140002730(a1 + 12336);
  return;
}

// function at 0x48b0, read from the machine it runs on

__int64 sub_1400048b0(struct_134 *a1)
{
  __int64 *v1;
  __int64 v2;
  __int64 v3;
  unsigned int v4;

  // it gives the function at 0x140003240 as many arguments as the text before them asks for, the way printf counts them
  // it gives the function at 0x140003530 as many arguments as the text before them asks for, the way printf counts them
  v1 = (__int64 *)&a1->f_2020;
  sub_140007940(*v1);
  sub_140007700(v1);
  v2 = sub_140008de0((void *)((__int64)a1 + 0x202b));
  if ((int)v2 < 0) {
    // never ran
    v3 = sub_140009540(a1);
    if ((int)v3 < 0) {
      if (a1->f_3038 == 0) {
        sub_140003530("Failed to remove temporary directory: %s\n",(void *)((__int64)a1 + 0x202b));
        v4 = 0;
      }
      else {
        sub_140003240("Failed to remove temporary directory: %s\n",(void *)((__int64)a1 + 0x202b));
        v4 = 0xffffffffU;
      }
    }
    else {
      v4 = 0;
    }
  }
  else {
    v4 = 0;
  }
  sub_1400018c0((void *)((__int64)a1 + 0x2010));
  return v4;
}

// function at 0x4940, read from the machine it runs on

__int64 sub_140004940(char *a1, char *a2, ...)
{
  __int64 *v1;
  int v2;
  int v3;
  char *arguments;

  va_start(arguments, a2);
  v1 = sub_140001020();
  v2 = __stdio_common_vsprintf(*v1 | 2, a1, 4096, a2,(void *)0x0, arguments);
  v3 = v2 < 0 ? -1 : v2;
  if (v3 < 4096) {
    return sub_140004d60(a1);
  }
  return 0xffffffffLL;
}

// function at 0x49c0, read from the machine it runs on

__int64 sub_1400049c0(struct_133 *a1, void **a2, void *a3, _QWORD a4, _QWORD a5)
{
  typedef struct {
    unsigned __int8 unknown_0[32];
    __int64 f_20;
    __int64 f_28;
    __int64 f_30;
    __int64 f_38;
    __int64 f_40;
    __int64 f_48;
    __int64 f_50;
    __int64 f_58;
    unsigned __int8 unknown_60[16368];
    __int64 f_4050;
    unsigned __int8 unknown_4058[64];
  } LocalFrame;
  void *v1;
  __int64 v2;
  __int64 v3;
  int v4;
  __int64 v5;
  __int64 v6;
  __int64 v7;
  __int64 v8;
  __int64 v9;
  __int64 v10;
  struct_113 *v11;
  int v12;
  int v13;
  __int64 v14;
  __int64 v15;
  __int64 v16;
  LocalFrame frame;

  // it gives the function at 0x140003240 as many arguments as the text before them asks for, the way printf counts them
  // it gives the function at 0x140004940 as many arguments as the text before them asks for, the way printf counts them
  v1 = (void *)&frame.f_50;
  frame.f_4050 = qword_140043040 ^ (__int64)&frame;
  sub_140004cf0((__int64)&frame + 0x1050,(__int64 *)((__int64)a1 + 0x10));
  sub_140004cf0((__int64)&frame + 0x3050, a3);
  v2 = (__int64)a1->f_3078;
  if (v2 == 0) {
    // never ran
    frame.f_30 = a4;
    *(int *)((__int64)&frame + 0x28) = 92;
    frame.f_20 = (__int64)&frame + 0x3050;
    v3 = sub_140004940((__int64)&frame + 0x2050,"%s%c%s%c%s",(__int64)&frame + 0x1050, 92,(__int64)&frame + 0x3050, frame.f_28, a4);
    v4 = (int)v3;
  }
  else {
    // never ran
    frame.f_40 = a4;
    *(int *)((__int64)&frame + 0x38) = 92;
    frame.f_30 = v2;
    *(int *)((__int64)&frame + 0x28) = 92;
    frame.f_20 = (__int64)&frame + 0x3050;
    v5 = sub_140004940((__int64)&frame + 0x2050,"%s%c%s%c%s%c%s",(__int64)&frame + 0x1050, 92,(__int64)&frame + 0x3050, frame.f_28, v2, frame.f_38, a4);
    v4 = (int)v5;
  }
  if (v4 != 1) {
    // never ran
    frame.f_20 = (__int64)a3;
    v6 = sub_140004940(v1,"%s%c%s.pkg",(__int64)&frame + 0x1050, 92, a3);
    if ((int)v6 != 1) {
      frame.f_20 = (__int64)a3;
      v7 = sub_140004940(v1,"%s%c%s.exe",(__int64)&frame + 0x1050, 92, a3);
      if ((int)v7 != 1) {
        frame.f_20 = (__int64)a3;
        v8 = sub_140004940(v1,"%s%c%s",(__int64)&frame + 0x1050, 92, a3);
        if ((int)v8 != 1) {
          v9 = (__int64)"Referenced dependency archive %s not found.\n";
          goto LABEL_140004c35;
        }
      }
    }
    if (*a2 != (void *)0x0) {
      v10 = 0;
      while (true) {
        v11 = a2[v10];
        v12 = strcmp((char *)v11,(char *)v1);
        if (v12 == 0) {
          break;
        }
        if (a2[v10 + 1] == (void *)0x0) {
          if ((int)v10 + 1 < 20) {
            v13 = (int)v10 + 1;
            goto LABEL_140004bad;
          }
          sub_140003240("Maximum archive pool size reached!", 0, 0, 0, frame.f_20, frame.f_28, frame.f_30, frame.f_38, frame.f_40, frame.f_48);
          goto LABEL_140004c29;
        }
        v10++;
      }
      goto LABEL_140004bc6;
    }
    v13 = 0;
LABEL_140004bad:
    v11 = sub_140001910(v1);
    if (v11 == (struct_113 *)0x0) {
      sub_140003240("Failed to open archive %s!\n", v1);
      goto LABEL_140004c29;
    }
    a2[v13] = (void *)v11;
LABEL_140004bc6:
    v14 = (__int64)sub_140001820(v11, a4);
    if (v14 == 0) {
      sub_140003240("Dependency %s not found in the referenced dependency archive.\n", a4);
      return 0xffffffffLL;
    }
    v15 = sub_1400015e0(v11, v14, a5);
    if ((int)v15 >= 0) {
      return 0;
    }
    sub_140003240("Failed to extract %s from referenced dependency archive %s.\n", a4, v1);
    return 0xffffffffLL;
LABEL_140004c29:
    v9 = (__int64)"Failed to open referenced dependency archive %s.\n";
    a3 = v1;
LABEL_140004c35:
    sub_140003240(v9, a3, 0, 0, frame.f_20, frame.f_28, frame.f_30, frame.f_38, frame.f_40, frame.f_48,*(__int64 *)v1, frame.f_58);
    return 0xffffffffLL;
  }
  v16 = sub_140008020((__int64)&frame + 0x2050, a5);
  if ((int)v16 == -1) {
    // never ran
    sub_140003240("Failed to copy file %s from %s!\n", a4,(__int64)&frame + 0x2050);
    return 0xffffffffLL;
  }
  return 0;
}

// function at 0x4c70, read from the machine it runs on

__int64 sub_140004c70(char *a1, char *a2, _QWORD a3)
{
  __int64 v1;
  char *v2;

  // it gives the function at 0x140001c20 as many arguments as the text before them asks for, the way printf counts them
  v1 = sub_140001c20(a1, 4096,"%s", a3);
  if ((int)v1 >= 4096) {
    return 0xffffffffLL;
  }
  v2 = strchr(a1, 58);
  if (v2 == (char *)0x0) {
    return 0xffffffffLL;
  }
  *v2 = 0;
  strcpy(a2, v2 + 1);
  if (*a1 == 0) {
    return 0xffffffffLL;
  }
  return (unsigned __int64)((unsigned int)(*a2 != 0) - 1);
}

// function at 0x4cf0, read from the machine it runs on

__int64 sub_140004cf0(_BYTE *a1, _QWORD a2)
{
  __int64 v1;
  __int64 v2;
  unsigned __int8 *v3;

  // it gives the function at 0x140001c20 as many arguments as the text before them asks for, the way printf counts them
  v1 = sub_140001c20(a1, 4096,"%s", a2);
  if ((int)v1 >= 4096) {
    return (unsigned __int64)v1 & 0xffffffffffffff00ULL | (unsigned __int64)0;
  }
  v2 = strlen((char *)a1);
  if (a1[v2 - 1] == '\\') {
    // never ran
    a1[v2 - 1] = 0;
  }
  v3 = (_BYTE *)strrchr((char *)a1, 92);
  if (v3 == (_BYTE *)0x0) {
    // never ran
    *(_WORD *)a1 = 46;
    return 1;
  }
  *v3 = 0;
  return (unsigned __int64)v3 & 0xffffffffffffff00ULL | (unsigned __int64)1;
}

// function at 0x4e30, read from the machine it runs on

__int64 sub_140004e30(_BYTE *a1, _QWORD a2, char *a3)
{
  __int64 v1;
  unsigned __int64 v2;
  unsigned __int64 v3;
  __int64 v4;

  // it gives the function at 0x140001c20 as many arguments as the text before them asks for, the way printf counts them
  v1 = sub_140001c20(a1, 4096,"%s", a2);
  v2 = (int)v1;
  if ((unsigned int)v1 >= 4095) {
    return 0;
  }
  if (a1[(__int64)(int)v1 - 1] != '\\') {
    // never ran
    *(_WORD *)(a1 + (int)v1) = 92;
    v2 += 2;
  }
  v3 = strlen(a3);
  if (v3 >= 4096 - v2) {
    return 0;
  }
  if (a3[v3 - 1] == '\\') {
    // never ran
    strncat((char *)a1, a3, 4096 - v2);
    v4 = strlen((char *)a1);
    a1[v4 - 1] = 0;
    return (__int64)a1;
  }
  strncat((char *)a1, a3, 4096 - v2);
  return (__int64)a1;
}

// function at 0x4ef0, read from the machine it runs on

__int64 sub_140004ef0(_QWORD a1, _QWORD a2)
{
  __int64 v1;
  __int64 v2;
  __int64 v3;
  __int64 v4;
  __int64 var_4038_1 [2055];

  var_4038_1[2052] = qword_140043040 ^ (__int64)var_4038_1;
  v1 = sub_140009740(a1,(__int64)var_4038_1 + 0x20, 4096);
  if (v1 != 0) {
    // never ran
    v2 = sub_140009740(a2,(__int64)var_4038_1 + 0x2020, 4096);
    if (v2 != 0) {
      v3 = CreateSymbolicLinkW((__int64)var_4038_1 + 0x2020,(__int64)var_4038_1 + 0x20,(unsigned __int64)(dword_140043000 != 0 ? 2 : 0));
      if ((unsigned __int8)v3 != 0) {
        return 0;
      }
      if (dword_140043000 != 0) {
        v4 = GetLastError();
        if ((int)v4 == 87) {
          dword_140043000 = 0;
          return sub_140004ef0(a1, a2);
        }
      }
    }
  }
  return 0xffffffffLL;
}

// function at 0x6940, read from the machine it runs on

__int64 sub_140006940(struct_133 *a1)
{
  struct_1 *v1;
  __int64 v2;

  v1 = a1->f_3030;
  if (v1 == (struct_1 *)0x0) {
    return 0;
  }
  v2 = v1->f_40(a1);
  if ((int)v2 == 0) {
    return v2;
  }
  v1->f_150("import sys; sys.stdout.flush();         (sys.__stdout__.flush if sys.__stdout__         is not sys.stdout else (lambda: None))()", 0);
  v1->f_150("import sys; sys.stderr.flush();         (sys.__stderr__.flush if sys.__stderr__         is not sys.stderr else (lambda: None))()", 0);
  return v1->f_28();
}

// function at 0x7020, read from the machine it runs on

__int64 sub_140007020(struct_140 *a1, _QWORD a2)
{

  a1->f_3080->f_a8(a1->f_38,"status_text", 0, a2, 1LL);
  return 0;
}

// function at 0x7060, read from the machine it runs on

__int64 sub_140007060(struct_142 *a1, __int64 a2, __int64 a3, __int64 a4)
{
  __int64 v1;
  int v2;
  __int64 v3;
  struct_143 *v4;
  struct_144 *v5;

  v1 = (__int64)a1->f_30;
  if (v1 == 0) {
    v2 = 0;
  }
  else {
    // never ran
    v3 = (*(code *)v1)(a1->f_10, a1->f_38, a3, a4);
    a2 = 0;
    a3 = 0;
    a4 = 0;
    v2 = (int)v3;
  }
  if (a1->f_18 != 0) {
    return 1;
  }
  v4 = a1->f_10;
  v5 = v4->f_3080;
  v5->f_60((void **)((__int64)v4 + 8), a2, a3, a4);
  *(int *)a1->f_28 = v2;
  v5->f_80(a1->f_20);
  v5->f_68((__int64)a1->f_10 + 8);
  return 1;
}

// function at 0x7100, read from the machine it runs on

__int64 sub_140007100(struct_145 *a1, _QWORD a2, _QWORD a3, _QWORD a4)
{
  struct_146 *v1;
  __int64 v2;
  __int64 v3;
  __int64 v4;
  __int64 v5;
  __int64 v6;
  __int64 v7;
  __int64 v8;
  unsigned __int8 v9;
  __int64 v10;
  __int64 v11;
  __int64 v12;
  __int64 v13;
  int v14;
  __int64 v15;
  __int64 v16;
  __int64 v17;
  __int64 v18;
  void *v19;
  __int64 v20;
  unsigned int v21;
  __int64 v22;
  __int64 v23;
  __int64 v24;
  void *v25;
  void *v26;

  v1 = a1->f_3080;
  v1->f_60(a1, a2, a3, a4);
  a1->f_30 = 0;
  v2 = v1->f_18();
  a1->f_38 = (void *)v2;
  if (a1->f_40 == 0) {
    // never ran
    v3 = v1->f_50();
    a1->f_40 = v3;
  }
  v4 = v1->f_b0(a1->f_38,"tclInit", _matherr, a1, 0LL);
  v5 = v1->f_b0(a1->f_38,"tcl_findLibrary", sub_1400074c0, a1, 0LL);
  v6 = v1->f_b0(a1->f_38,"exit", sub_1400074b0, a1, 0LL);
  v1->f_e8(a1->f_38,"rename ::source ::_source", 0xffffffffLL, 0, 0LL);
  v7 = v1->f_b0(a1->f_38,"source", sub_1400075b0, a1, 0LL);
  v8 = (__int64)a1->f_38;
  v9 = (unsigned __int8)(v5 == 0 ? 1 : (unsigned __int8)(v7 == 0 || v4 == 0));
  if ((unsigned __int8)(v9 | (char)(v6 == 0)) == 0) {
    // never ran
    v10 = v1->f_10(v8, 0, 0, 0, 0LL);
    if ((int)v10 != 0) {
      v11 = (__int64)v1->f_b8;
      v12 = v1->f_d8(a1->f_38, 0, 0, 0, 0LL);
      (*(code *)v11)(v12, 0, 0, 0, 0LL);
    }
    v13 = v1->f_108(a1->f_38, 0, 0, 0, 0LL);
    v8 = (__int64)a1->f_38;
    v14 = (int)v13 | (int)v10;
    if (v14 == 0) {
      v1->f_a0(v8,"tcl_patchLevel", 0, 1, 0LL);
      v1->f_a0(a1->f_38,"tk_patchLevel", 0, 1, 0LL);
      v15 = v1->f_c8(a1->f_3060,(unsigned __int64)(unsigned int)a1->f_3068, 0, 0, 0LL);
      v1->f_d0(a1->f_38,"_image_data", 0, v15, 1LL);
      free(a1->f_3060);
      a1->f_3060 = (void *)0x0;
      v16 = v1->f_e8(a1->f_38, a1->f_3050,(unsigned __int64)(unsigned int)a1->f_3058, 1, 1LL);
      if ((int)v16 != 0) {
        v17 = (__int64)v1->f_b8;
        v18 = v1->f_d8(a1->f_38, 0, 0, 0, 1LL);
        (*(code *)v17)(v18, 0, 0, 0, 1LL);
      }
      v19 = (void *)((__int64)a1 + 0x10);
      v1->f_60(v19, 0, 0, 0, 1LL);
      v1->f_80((void *)((__int64)a1 + 0x18), 0, 0, 0, 1LL);
      v1->f_68(v19, 0, 0, 0, 1LL);
      v20 = v1->f_110(0, 0, 0, 0, 1LL);
      if ((int)v20 < 1) {
        v21 = 1;
        goto LABEL_1400073f9;
      }
      while (a1->f_30 == 0) {
        v1->f_28(0, 0, 0, 0, 1LL);
        v22 = v1->f_110(0, 0, 0, 0, 1LL);
        if ((int)v22 < 1) {
          v21 = 1;
          goto LABEL_1400073f9;
        }
      }
      v21 = 1;
      goto LABEL_1400073f9;
    }
  }
  v23 = (__int64)v1->f_b8;
  v24 = v1->f_d8(v8, 0, 0, 0, 0LL);
  (*(code *)v23)(v24, 0, 0, 0, 0LL);
  v21 = 0;
LABEL_1400073f9:
  v25 = (void *)((__int64)a1 + 0x28);
  v1->f_60(v25, 0, 0, 0,(unsigned __int64)v21);
  v1->f_40(a1->f_38, 0, 0, 0,(unsigned __int64)v21);
  a1->f_38 = (void *)0x0;
  v1->f_68(a1, 0, 0, 0,(unsigned __int64)v21);
  v26 = (void *)((__int64)a1 + 0x10);
  v1->f_60(v26, 0, 0, 0,(unsigned __int64)v21);
  v1->f_80((void *)((__int64)a1 + 0x18), 0, 0, 0,(unsigned __int64)v21);
  v1->f_68(v26, 0, 0, 0,(unsigned __int64)v21);
  v1->f_38(0, 0, 0, 0,(unsigned __int64)v21);
  v1->f_80((void *)((__int64)a1 + 0x20), 0, 0, 0,(unsigned __int64)v21);
  v1->f_68(v25, 0, 0, 0,(unsigned __int64)v21);
  return 0;
}

// function at 0x74c0, read from the machine it runs on

__int64 sub_1400074c0(struct_148 *a1, _QWORD a2, _QWORD a3, struct_149 *a4)
{
  typedef struct {
    unsigned __int8 unknown_0[32];
    __int64 f_20;
    __int64 f_28;
    __int64 f_30;
    __int64 f_38;
    __int64 f_40;
    __int64 f_48;
    __int64 f_50;
    __int64 f_58;
    unsigned __int8 unknown_60[4048];
    __int64 f_1030;
    unsigned __int8 unknown_1038[32];
  } LocalFrame;
  struct_150 *v1;
  char *v2;
  int v3;
  __int64 v4;
  void *v5;
  __int64 v6;
  __int64 v7;
  LocalFrame frame;

  frame.f_1030 = qword_140043040 ^ (__int64)&frame;
  v1 = a1->f_3080;
  v2 = (char *)v1->f_b8(a4->f_20, a2, a3, a4, frame.f_20, frame.f_28);
  v3 = strncmp(v2,(char *)"tk.tcl", 64);
  if (v3 != 0) {
    return 1;
  }
  v4 = v1->f_b8(a4->f_20, 0, 0, 0, frame.f_20, frame.f_28);
  v5 = (void *)((__int64)a1 + 0x2049);
  sub_140004e30((__int64 *)&frame.f_30, v5, v4);
  v6 = (__int64)v1->f_a8;
  *(int *)((__int64)&frame + 0x20) = 1;
  (*(code *)v6)(a2,"tk_library", 0, v5, frame.f_20, frame.f_28);
  v7 = v1->f_e0(a2,(__int64 *)&frame.f_30, 0, 0, frame.f_20, frame.f_28, frame.f_30, frame.f_38, frame.f_40, frame.f_48, frame.f_50, frame.f_58);
  return v7;
}

// function at 0x75b0, read from the machine it runs on

__int64 sub_1400075b0(struct_151 *a1, _QWORD a2, __int64 a3, __int64 *a4)
{
  struct_152 *v1;
  __int64 v2;
  __int64 v3;
  __int64 v4;
  unsigned __int8 *v5;
  __int64 v6;
  int v7;
  unsigned __int8 *v8;
  int v9;
  unsigned __int8 *v10;
  __int64 v11;
  __int64 v12;
  __int64 v13;

  v1 = a1->f_3080;
  v2 = (int)a3;
  v3 = v1->f_b8(a4[v2 - 1], a2, a3, a4);
  v4 = sub_140004d60(v3);
  if ((int)v4 == 0) {
    return 0;
  }
  v5 = (_BYTE *)v1->f_f8((unsigned __int64)((unsigned int)a3 * 8));
  v6 = v1->f_c0("_source", 0xffffffffLL);
  *(__int64 *)v5 = v6;
  if ((int)a3 < 2) {
    v7 = 1;
  }
  else {
    // never ran
    if ((unsigned int)a3 >= 1 && (unsigned int)a3 <= 2) {
      v7 = 1;
    }
    else {
      if ((unsigned __int64)(int)a3 * 8 + (unsigned __int64)a4 - 8 >= (unsigned __int64)(v5 + 8)) {
        v8 = v5 + (__int64)(int)a3 * 8;
        if ((unsigned __int64)(v8 - 8) >= (unsigned __int64)a4 + 8) {
          v7 = 1;
          goto LABEL_140007677;
        }
      }
      memmove(v5 + 8,(void *)((__int64)a4 + 8),(__int64)(int)a3 * 8 - 8);
      v9 = 1;
      while (true) {
        if (v9 + 1 >= (int)a3) {
          v7 = v9 + 1;
          break;
        }
        v9++;
      }
    }
  }
LABEL_140007677:
  if ((__int64)v7 - (__int64)(int)a3 < 0) {
    // never ran
    v10 = v5 + (__int64)v7 * 8;
    v11 = v2 - v7;
    while (true) {
      v12 = *(__int64 *)(v10 + ((__int64)a4 - (__int64)v5));
      *(__int64 *)v10 = v12;
      if (v11 == 1) {
        break;
      }
      v10 += 8;
      v11--;
    }
  }
  v13 = v1->f_f0(a2,(unsigned __int64)(unsigned int)a3, v5, 0);
  v1->f_100(v5);
  return (unsigned int)v13;
}

// function at 0x7700, read from the machine it runs on

void sub_140007700(void **a1)
{
  struct_153 *v1;

  v1 = *a1;
  *a1 = (void *)0x0;
  if (v1 == (struct_153 *)0x0) {
    return;
  }
  free(v1->f_3050);
  free(v1->f_3060);
  free(v1->f_3070);
  free(v1);
  return;
}

// function at 0x7750, read from the machine it runs on

__int64 sub_140007750(void)
{
  __int64 v1;
  int *v2;

  v1 = (__int64)calloc(1, 12424);
  if (v1 != 0) {
    return v1;
  }
  v2 = _errno();
  sub_140003410("calloc",*v2,"Could not allocate memory for SPLASH_CONTEXT.\n");
  return v1;
}

// function at 0x7790, read from the machine it runs on

__int64 sub_140007790(struct_155 *a1, struct_133 *a2)
{
  typedef struct {
    unsigned __int8 unknown_0[32];
    __int64 f_20;
    __int64 f_28;
    __int64 f_30;
    __int64 f_38;
    __int64 f_40;
    __int64 f_48;
    __int64 f_50;
    __int64 f_58;
    unsigned __int8 unknown_60[4048];
    __int64 f_1030;
    unsigned __int8 unknown_1038[48];
  } LocalFrame;
  __int64 *v1;
  __int64 v2;
  unsigned __int64 v3;
  __int64 v4;
  __int64 *v5;
  __int64 v6;
  __int64 v7;
  __int64 v8;
  __int64 v9;
  __int64 v10;
  __int64 v11;
  __int64 v12;
  LocalFrame frame;

  // it gives the function at 0x140001c20 as many arguments as the text before them asks for, the way printf counts them
  // it gives the function at 0x140003240 as many arguments as the text before them asks for, the way printf counts them
  // it gives the function at 0x140003530 as many arguments as the text before them asks for, the way printf counts them
  v1 = (__int64 *)&frame.f_30;
  frame.f_1030 = qword_140043040 ^ (__int64)&frame;
  v2 = (__int64)a2->f_2010;
  if (a2->f_2028 != 0) {
    // never ran
    v3 = 0;
    while (v3 < a1->f_3078) {
      v4 = (__int64)a1->f_3070;
      v5 = (__int64 *)(v4 + v3);
      v6 = (__int64)sub_140001820(v2, v5);
      if (v6 != 0) {
        frame.f_28 = (__int64)v5;
        *(int *)((__int64)&frame + 0x20) = 92;
        v7 = sub_140001c20(v1, 4096,"%s%c%s",(void *)((__int64)a2 + 0x202b), frame.f_20, v4 + v3);
        if ((int)v7 < 4096) {
          v8 = sub_140004d60(v1);
          if ((int)v8 == 1) {
            if (a2->f_3038 != 0) {
              v9 = (__int64)"SPLASH: file already exists but should not: %s\n";
              v5 = v1;
              sub_140003240(v9, v5, 0, 0, frame.f_20, frame.f_28,*v1, frame.f_38, frame.f_40, frame.f_48, frame.f_50, frame.f_58);
              return 0xffffffffLL;
            }
            sub_140003530("SPLASH: file already exists but should not: %s\n", v1);
          }
          v10 = sub_140008150(a2,(void *)((__int64)a2 + 0x202b), v4 + v3);
          if ((int)v10 < 0) {
            sub_140003240("SPLASH: failed to create parent directory structure.\n", 0, 0, 0, frame.f_20, frame.f_28,*v1, frame.f_38, frame.f_40, frame.f_48, frame.f_50, frame.f_58);
            return 0xffffffffLL;
          }
          v11 = sub_1400015e0(v2, v6, v1);
          if ((int)v11 == 0) {
            v12 = strlen((char *)(v4 + v3));
            v3 += v12 + 1;
            continue;
          }
          sub_140003240("SPLASH: could not extract requirement %s.\n", v6 + 18);
          return 0xfffffffeLL;
        }
        sub_140003240("SPLASH: extraction path length exceeds maximum path length!\n", 0, 0, 0, frame.f_20, frame.f_28,*v1, frame.f_38, frame.f_40, frame.f_48, frame.f_50, frame.f_58);
        return 0xffffffffLL;
      }
      v9 = (__int64)"SPLASH: could not find requirement %s in archive.\n";
      sub_140003240(v9, v5, 0, 0, frame.f_20, frame.f_28,*v1, frame.f_38, frame.f_40, frame.f_48, frame.f_50, frame.f_58);
      return 0xffffffffLL;
    }
  }
  return 0;
}

// function at 0x7940, read from the machine it runs on

__int64 sub_140007940(struct_155 *a1)
{
  struct_114 *v1;
  void *v2;
  void *v3;
  __int64 v4;

  if (a1 == (struct_155 *)0x0) {
    return 0;
  }
  v1 = a1->f_3080;
  if (v1 == (struct_114 *)0x0) {
    return 0;
  }
  v1->f_60((void **)((__int64)a1 + 0x28));
  if (a1->f_38 == 0) {
    // never ran
    v1->f_68((void **)((__int64)a1 + 0x28));
  }
  else {
    // never ran
    a1->f_30 = 1;
    sub_140007b50(a1, 1, 0, 0);
    v2 = (void *)((__int64)a1 + 0x28);
    v3 = (void *)((__int64)a1 + 0x20);
    v1->f_88(v3, v2, 0);
    v1->f_68(v2);
    v1->f_78(v3);
  }
  if (a1->f_48 != 0) {
    // never ran
    v4 = (__int64)a1->f_40;
    if (v4 != 0) {
      v1->f_58(v4, 0);
    }
  }
  v1->f_70(a1);
  v1->f_70((void *)((__int64)a1 + 8));
  v1->f_70((void *)((__int64)a1 + 0x10));
  v1->f_70((void *)((__int64)a1 + 0x28));
  v1->f_30();
  sub_140002f30((void *)&a1->f_3080);
  return 0;
}

// function at 0x7a70, read from the machine it runs on

__int64 sub_140007a70(struct_155 *a1, _QWORD a2)
{
  unsigned __int64 v1;
  __int64 v2;
  __int64 v3;
  __int64 v4;

  for (v1 = 0; v1 < a1->f_3078; v1 += v4 + 1) {
    // never ran
    v2 = (__int64)a1->f_3070;
    v3 = sub_140017220(v2 + v1, a2);
    if ((int)v3 == 0) {
      return 1;
    }
    v4 = strlen((char *)(v2 + v1));
  }
  return 0;
}

// function at 0x7b00, read from the machine it runs on

__int64 sub_140007b00(struct_155 *a1)
{
  __int64 v1;

  v1 = (__int64)sub_140002f80((void *)((__int64)a1 + 0x49),(void *)((__int64)a1 + 0x1049));
  a1->f_3080 = (struct_114 *)v1;
  if (v1 != 0) {
    return 0;
  }
  sub_140003240("SPLASH: failed to load Tcl/Tk shared libraries!\n");
  return 0xffffffffLL;
}

// function at 0x7b50, read from the machine it runs on

__int64 sub_140007b50(struct_155 *a1, __int64 a2, _QWORD a3, _QWORD a4)
{
  struct_157 *v1;
  struct_114 *v2;
  void **v3;
  __int64 v4;
  void **v5;
  _BYTE auStack_res8 [32];

  *(int *)((__int64)auStack_res8 + 8) = 0;
  *(__int64 *)auStack_res8 = 0;
  v1 = (struct_157 *)a1->f_3080->f_f8(64, a2, a3, a4);
  v1->f_0 = sub_140007060;
  v1->f_20 = auStack_res8;
  v1->f_28 = (void *)((__int64)auStack_res8 + 8);
  v1->f_10 = a1;
  v1->f_18 = (unsigned __int8)a2;
  v1->f_30 = (void *)a4;
  v1->f_38 = (void *)a3;
  v2 = a1->f_3080;
  v2->f_60((void **)((__int64)a1 + 8));
  v2->f_90(a1->f_40, v1, 0);
  v2->f_98(a1->f_40);
  if ((unsigned __int8)a2 == 0) {
    // never ran
    v3 = (void **)((__int64)a1 + 8);
    v2->f_88(auStack_res8, v3, 0);
    v2->f_68(v3);
    v4 = a1->f_3080->f_78;
    v5 = (void **)auStack_res8;
  }
  else {
    // never ran
    v4 = v2->f_68;
    v5 = (void **)((__int64)a1 + 8);
  }
  (*(code *)v4)(v5);
  return *(_DWORD *)((__int64)auStack_res8 + 8);
}

// function at 0x7c70, read from the machine it runs on

__int64 sub_140007c70(struct_155 *a1, struct_133 *a2)
{
  struct_113 *v1;
  struct_158 *v2;
  __int64 v3;
  __int64 v4;
  __int64 v5;
  __int64 v6;
  int v7;
  __int64 v8;
  __int64 v9;
  int v10;
  __int64 v11;
  int v12;
  __int64 v13;
  void *v14;
  void *v15;
  void *v16;
  void *v17;

  v1 = a2->f_2010;
  v2 = sub_140001450(v1, v1->f_1020);
  if (v2 == (struct_158 *)0x0) {
    return 0xffffffffLL;
  }
  v3 = sub_140004e30((void *)((__int64)a1 + 0x49),(void *)((__int64)a2 + 0x202b), v2);
  if (v3 == 0) {
    v4 = (__int64)"SPLASH: length of Tcl shared library path exceeds maximum path length!\n";
  }
  else {
    // never ran
    v5 = sub_140004e30((void *)((__int64)a1 + 0x1049),(void *)((__int64)a2 + 0x202b),(int *)((__int64)v2 + 0x20));
    if (v5 != 0) {
      v6 = sub_140004e30((void *)((__int64)a1 + 0x2049),(void *)((__int64)a2 + 0x202b),(int *)((__int64)v2 + 0x40));
      if (v6 != 0) {
        v7 = (int)(unsigned int)_byteswap_ulong((unsigned int)v2->f_50);
        a1->f_3058 = v7;
        v8 = (__int64)(v7 + 1);
        v9 = (__int64)calloc(1, v8);
        a1->f_3050 = (void *)v9;
        v10 = (int)(unsigned int)_byteswap_ulong((unsigned int)v2->f_58);
        a1->f_3068 = v10;
        v11 = (__int64)malloc((__int64)v10);
        a1->f_3060 = (void *)v11;
        v12 = (int)(unsigned int)_byteswap_ulong((unsigned int)v2->f_60);
        a1->f_3078 = v12;
        v13 = (__int64)malloc((__int64)v12);
        v14 = a1->f_3050;
        a1->f_3070 = (void *)v13;
        if (v14 != (void *)0x0 && (a1->f_3060 != (void *)0x0 && v13 != 0)) {
          v15 = (void *)((unsigned __int64)(unsigned int)_byteswap_ulong((unsigned int)v2->f_54) + (__int64)v2);
          memmove(v14, v15,(__int64)a1->f_3058);
          v16 = (void *)((unsigned __int64)(unsigned int)_byteswap_ulong((unsigned int)v2->f_5c) + (__int64)v2);
          memmove(a1->f_3060, v16,(__int64)a1->f_3068);
          v17 = (void *)((unsigned __int64)(unsigned int)_byteswap_ulong((unsigned int)v2->f_64) + (__int64)v2);
          memmove(a1->f_3070, v17,(__int64)a1->f_3078);
          free(v2);
          return 0;
        }
        sub_140003240("Could not allocate memory for splash screen resources.\n");
        free(v2);
        return 0xffffffffLL;
      }
    }
    v4 = (__int64)"SPLASH: length of Tk shared library path exceeds maximum path length!\n";
  }
  sub_140003530(v4);
  free(v2);
  return 0xffffffffLL;
}

// function at 0x7e20, read from the machine it runs on

__int64 sub_140007e20(struct_155 *a1, _QWORD a2)
{
  struct_114 *v1;
  __int64 v2;
  void *v3;
  void *v4;
  struct_114 *v5;
  __int64 v6;
  void *v7;
  void *v8;
  __int64 v9;

  v1 = a1->f_3080;
  if (v1 != (struct_114 *)0x0) {
    // never ran
    v1->f_60(a1, a2);
    v1->f_20(a2);
    a1->f_48 = 0;
    v2 = v1->f_48((void *)&a1->f_40, sub_140007100, a1, 0, 0LL);
    if ((int)v2 == 0) {
      v3 = (void *)((__int64)a1 + 0x10);
      v1->f_60(v3, 0, 0, 0, 0LL);
      v1->f_68(a1, 0, 0, 0, 0LL);
      v4 = (void *)((__int64)a1 + 0x18);
      v1->f_88(v4, v3, 0, 0, 0LL);
      v1->f_68(v3, 0, 0, 0, 0LL);
      v1->f_78(v4, 0, 0, 0, 0LL);
      return 0;
    }
    sub_140003240("SPLASH: Tcl is not threaded. Only threaded Tcl is supported.\n", 0, 0, 0, 0LL);
    v1->f_68(a1, 0, 0, 0, 0LL);
    v5 = a1->f_3080;
    if (v5 != (struct_114 *)0x0) {
      v5->f_60((void *)((__int64)a1 + 0x28), 0, 0, 0, 0LL);
      if (a1->f_38 == 0) {
        v6 = v5->f_68;
        v7 = (void *)((__int64)a1 + 0x28);
      }
      else {
        a1->f_30 = 1;
        sub_140007b50(a1, 1, 0, 0);
        v8 = (void *)((__int64)a1 + 0x28);
        v7 = (void *)((__int64)a1 + 0x20);
        v5->f_88(v7, v8, 0, 0, 0LL);
        v5->f_68(v8, 0, 0, 0, 0LL);
        v6 = v5->f_78;
      }
      (*(code *)v6)(v7, 0, 0, 0, 0LL);
      if (a1->f_48 != 0) {
        v9 = (__int64)a1->f_40;
        if (v9 != 0) {
          v5->f_58(v9, 0, 0, 0, 0LL);
        }
      }
      v5->f_70(a1, 0, 0, 0, 0LL);
      v5->f_70((void *)((__int64)a1 + 8), 0, 0, 0, 0LL);
      v5->f_70((void *)((__int64)a1 + 0x10), 0, 0, 0, 0LL);
      v5->f_70((void *)((__int64)a1 + 0x28), 0, 0, 0, 0LL);
      v5->f_30(0, 0, 0, 0, 0LL);
      sub_140002f30((void *)&a1->f_3080);
    }
  }
  return 0xffffffffLL;
}

// function at 0x8000, read from the machine it runs on

__int64 sub_140008000(_QWORD a1, __int64 a2)
{

  return sub_140007b50(a1,(unsigned __int64)a2 & 0xffffffffffffff00ULL | (unsigned __int64)1, a2, sub_140007020);
}

// function at 0x8020, read from the machine it runs on

__int64 sub_140008020(_QWORD a1, _QWORD a2)
{
  int *v1;
  int *v2;
  int v3;
  __int64 v4;
  int v5;
  unsigned int v6;
  int *v7;
  __int64 v8;
  int v9;
  int v10;
  __int64 var_1038 [519];

  var_1038[516] = qword_140043040 ^ (__int64)var_1038;
  v1 = sub_140004dc0(a1,"rb");
  if (v1 != (int *)0x0) {
    // never ran
    v2 = sub_140004dc0(a2,"wb");
    if (v2 != (int *)0x0) {
      v3 = feof(v1);
      if (v3 == 0) {
        while (true) {
          v4 = fread((void *)((__int64)var_1038 + 0x20), 1, 4096, v1);
          if (v4 == 0) {
            v5 = ferror(v1);
            if (v5 == 0) {
              v6 = 0;
              fclose(v1);
              fclose(v2);
              return v6;
            }
            v7 = v1;
            break;
          }
          v8 = fwrite((void *)((__int64)var_1038 + 0x20), 1, v4, v2);
          if (v8 != 0) {
            v9 = ferror(v2);
            if (v9 == 0) {
              v10 = feof(v1);
              if (v10 == 0) {
                continue;
              }
              v6 = 0;
              fclose(v1);
              fclose(v2);
              return v6;
            }
          }
          v7 = v2;
          break;
        }
        clearerr_s_193ec(v7);
        v6 = 0xffffffffU;
      }
      else {
        v6 = 0;
      }
      fclose(v1);
      fclose(v2);
      return v6;
    }
    fclose(v1);
  }
  return 0xffffffffLL;
}

// function at 0x84d0, read from the machine it runs on

__int64 sub_1400084d0(_QWORD a1)
{
  typedef struct {
    unsigned __int8 unknown_0[32];
    __int64 f_20;
    __int64 f_28;
    __int64 f_30;
    __int64 f_38;
    __int64 f_40;
    __int64 f_48;
    __int64 f_50;
    __int64 f_58;
    unsigned __int8 unknown_60[16336];
    __int64 f_4030;
    unsigned __int8 unknown_4038[16];
  } LocalFrame;
  void *v1;
  __int64 v2;
  void *v3;
  __int64 v4;
  unsigned __int16 *v5;
  __int64 v6;
  __int64 v7;
  __int64 v8;
  unsigned __int16 *v9;
  unsigned __int16 *v10;
  __int64 v11;
  LocalFrame frame;

  // it gives the function at 0x140003140 as many arguments as the text before them asks for, the way printf counts them
  // it gives the function at 0x140003320 as many arguments as the text before them asks for, the way printf counts them
  // it gives the function at 0x140003700 as many arguments as the text before them asks for, the way printf counts them
  frame.f_4030 = qword_140043040 ^ (__int64)&frame;
  v1 = sub_140009740(a1, 0, 0);
  if (v1 == (void *)0x0) {
    // never ran
    sub_140003320(&byte_140031e60, 0, 0, 0, frame.f_20, frame.f_28, frame.f_30, frame.f_38, frame.f_40, frame.f_48, frame.f_50, frame.f_58);
    return 0;
  }
  v2 = ExpandEnvironmentStringsW(v1,(void *)&frame.f_30, 4096);
  free(v1);
  if ((int)v2 == 0) {
    // never ran
    sub_140003320(&byte_140031ee0, 0, 0, 0, frame.f_20, frame.f_28, frame.f_30, frame.f_38, frame.f_40, frame.f_48, frame.f_50, frame.f_58);
    v3 = (void *)0x0;
  }
  else {
    // never ran
    v4 = sub_1400095b0((void *)&frame.f_30);
    if ((int)v4 == 0) {
      v3 = _wfullpath(0,(void *)&frame.f_30, 4096);
      if (v3 == (void *)0x0) {
        sub_140003320(&byte_140032010, 0, 0, 0, frame.f_20, frame.f_28, frame.f_30, frame.f_38, frame.f_40, frame.f_48, frame.f_50, frame.f_58);
        v3 = (void *)0x0;
      }
      else {
        v5 = wcschr((_WORD *)v3, 92);
        while (v5 != (_WORD *)0x0) {
          frame.f_20 = (__int64)v3;
          sub_140003140((__int64)&frame + 0x2030, 4096,&byte_140032098,(__int64)v5 - (__int64)v3 >> 1, v3);
          CreateDirectoryW((__int64)&frame + 0x2030, 0);
          v5 = wcschr(v5 + 1, 92);
        }
        v6 = CreateDirectoryW(v3, 0);
        if ((int)v6 == 0) {
          v7 = GetLastError();
          if ((int)v7 != 183) {
            v8 = GetLastError();
            sub_140003700(&byte_140032118,(int)v8,&byte_1400320b0, v3);
            free(v3);
            v3 = (void *)0x0;
          }
        }
      }
    }
    else {
      if (*(_WORD *)((__int64)&frame + 0x34) != 92) {
        v9 = (_WORD *)((__int64)&frame + 0x2e);
        while (true) {
          v10 = v9 + 1;
          if (*v10 == 0) {
            *(int *)((__int64)v9 + 2) = 92;
            break;
          }
          v9 = v10;
        }
      }
      v11 = GetDriveTypeW((void *)&frame.f_30);
      if ((int)v11 < 2) {
        sub_140003320(&byte_140031f80,(void *)&frame.f_30,(unsigned __int64)(unsigned int)v11);
        v3 = (void *)0x0;
      }
      else {
        v3 = sub_140019a50((void *)&frame.f_30);
      }
    }
  }
  return (__int64)v3;
}

// function at 0x86c0, read from the machine it runs on

__int64 sub_1400086c0(_QWORD a1)
{
  int *v1;
  __int64 v2;
  __int64 v3;
  __int64 v4;
  __int64 v5;
  int v6;
  int v7;
  __int64 v8;
  unsigned int v9;
  __int64 v10;
  _BYTE var_2288 [8840];

  // it gives the function at 0x140003140 as many arguments as the text before them asks for, the way printf counts them
  v1 = (int *)((__int64)var_2288 + 0x44);
  *(__int64 *)((__int64)var_2288 + 0x2270) = qword_140043040 ^ (__int64)var_2288;
  v2 = sub_140003140((__int64)var_2288 + 0x270, 4096,&byte_140032260, a1);
  if ((int)v2 < 4096) {
    // never ran
    v3 = FindFirstFileW((__int64)var_2288 + 0x270,(int *)((__int64)var_2288 + 0x20));
    if (v3 != -1) {
      do {
        v4 = sub_14001ad20((__int64)var_2288 + 0x4c,&byte_14003226c);
        if ((int)v4 != 0) {
          v5 = sub_14001ad20((__int64)var_2288 + 0x4c,&byte_140032270);
          if ((int)v5 != 0) {
            v6 = (int)v2 - 1;
            v7 = 4096 - v6;
            v8 = sub_140003140((__int64)v6 * 2 + (__int64)var_2288 + 624,(__int64)v7,&byte_140032278,(__int64)var_2288 + 0x4c);
            if ((int)v8 < v7) {
              v9 = *(_DWORD *)((__int64)var_2288 + 0x20);
              if ((v9 & 0x10) == 0) {
                DeleteFileW((__int64)var_2288 + 0x270);
              }
              else if ((v9 & 0x400) != 0 && *v1 == -0x5ffffff4) {
                RemoveDirectoryW((__int64)var_2288 + 0x270);
              }
              else {
                sub_1400086c0((__int64)var_2288 + 0x270);
              }
            }
          }
        }
        v10 = FindNextFileW(v3,(int *)((__int64)var_2288 + 0x20));
      } while ((int)v10 != 0);
      FindClose(v3);
      return (unsigned __int64)-(unsigned int)((int)RemoveDirectoryW(a1) != 1);
    }
  }
  return 0xffffffffLL;
}

// function at 0x8840, read from the machine it runs on

__int64 sub_140008840(unsigned int a1)
{

  if (a1 < 2) {
    return 1;
  }
  byte_140046d98 = 1;
  Sleep(20000);
  return 1;
}

// function at 0x8870, read from the machine it runs on

__int64 sub_140008870(__int64 a1)
{
  typedef struct {
    unsigned __int8 unknown_0[32];
    int f_20;
    unsigned __int8 unknown_24[16396];
    __int64 f_4030;
    unsigned __int8 unknown_4038[48];
  } LocalFrame;
  __int64 v1;
  __int64 v2;
  unsigned int v3;
  __int64 *v4;
  __int64 v5;
  unsigned int v6;
  __int64 v7;
  __int64 v8;
  unsigned int v9;
  __int64 *v10;
  int v11;
  __int64 v12;
  __int64 v13;
  int v14;
  __int64 v15;
  __int64 *v16;
  __int64 v17;
  __int64 v18;
  int v19;
  int v20;
  __int64 v21;
  LocalFrame frame;

  frame.f_4030 = qword_140043040 ^ (__int64)&frame;
  frame.f_20 = 0;
  v1 = GetCurrentProcess();
  v2 = K32EnumProcessModules(v1, 0, 0,(int *)&frame.f_20);
  if ((int)v2 != 0) {
    // never ran
    v3 = (unsigned int)frame.f_20;
    if (v3 != 0) {
      v4 = (__int64 *)calloc((unsigned __int64)v3, 1);
      if (v4 != (__int64 *)0x0) {
        v5 = K32EnumProcessModules(v1, v4,(unsigned __int64)(unsigned int)frame.f_20,(int *)&frame.f_20);
        if ((int)v5 == 0) {
          v6 = 0;
        }
        else {
          v7 = sub_140009740(a1 + 8235,(_WORD *)((__int64)&frame + 0x30), 4096);
          if (v7 == 0) {
            v6 = 0;
          }
          else {
            v8 = sub_14001aef0((_WORD *)((__int64)&frame + 0x30));
            v9 = (unsigned int)frame.f_20;
            v10 = v4;
            v11 = 0;
            for (v12 = 0; v12 < (__int64)(v9 >> 3); v12++) {
              v13 = K32GetModuleFileNameExW(v1, v4[v12],(_WORD *)((__int64)&frame + 0x2030), 4096);
              if ((int)v13 != 0) {
                v14 = _wcsnicmp((_WORD *)((__int64)&frame + 0x30),(_WORD *)((__int64)&frame + 0x2030), v8);
                if (v14 == 0) {
                  *v10 = v4[v12];
                  v10++;
                  v11++;
                }
              }
            }
            if (v11 < 1) {
              v6 = 0;
            }
            else {
              v15 = v11;
              v16 = v4;
              v6 = 0;
              while (true) {
                v17 = K32GetModuleFileNameExW(v1,*v16,(_WORD *)((__int64)&frame + 0x2030), 4096);
                if ((int)v17 != 0) {
                  v18 = FreeLibrary(*v16);
                  v19 = 1;
                  v20 = (int)v18;
                  while (true) {
                    if (v20 == 0) {
                      v6++;
                      break;
                    }
                    if (v19 >= 32) {
                      break;
                    }
                    v21 = FreeLibrary(*v16);
                    v19++;
                    v20 = (int)v21;
                  }
                }
                if (v15 == 1) {
                  break;
                }
                v15--;
                v16++;
              }
            }
          }
        }
        free(v4);
        return v6;
      }
    }
  }
  return 0;
}

// function at 0x8de0, read from the machine it runs on

__int64 sub_140008de0(_QWORD a1)
{
  __int64 var_2038 [1031];

  var_2038[1028] = qword_140043040 ^ (__int64)var_2038;
  sub_140009740(a1,(__int64)var_2038 + 0x20, 4096);
  return sub_1400086c0((__int64)var_2038 + 0x20);
}

// function at 0x9360, read from the machine it runs on

__int64 sub_140009360(unsigned int a1)
{
  __int64 v1;
  __int64 v2;
  __int64 v3;
  int v4;
  int auStack_res10 [6];

  v1 = GetConsoleWindow();
  if (v1 == 0) {
    return v1;
  }
  v2 = GetCurrentProcessId();
  v3 = GetWindowThreadProcessId(v1, auStack_res10);
  if ((int)v3 != 0) {
    // never ran
    if ((int)v2 == auStack_res10[0]) {
      v4 = 0;
      while (true) {
        v3 = ShowWindow(v1,(unsigned __int64)a1);
        if ((int)v3 != 0) {
          break;
        }
        v3 = Sleep(100);
        if (v4 + 1 >= 5) {
          break;
        }
        v4++;
      }
    }
  }
  return v3;
}

// function at 0x9400, read from the machine it runs on

__int64 sub_140009400(void)
{

  return sub_140009360(0);
}

// function at 0x9530, read from the machine it runs on

__int64 sub_140009530(void)
{

  return sub_140009360(7);
}

// function at 0x9540, read from the machine it runs on

__int64 sub_140009540(__int64 a1)
{
  __int64 v1;
  __int64 v2;
  int v3;
  __int64 v4;

  v1 = sub_140008870(a1);
  if ((int)v1 >= 1) {
    // never ran
    v2 = sub_140008de0(a1 + 8235);
    if ((int)v2 == 0) {
      return 0;
    }
  }
  v3 = 0;
  while (true) {
    // never ran
    Sleep(1000);
    v4 = sub_140008de0(a1 + 8235);
    if ((int)v4 == 0) {
      break;
    }
    if (v3 + 1 >= 15) {
      return 0xffffffffLL;
    }
    v3++;
  }
  return 0;
}

// function at 0x95b0, read from the machine it runs on

__int64 sub_1400095b0(_WORD *a1)
{
  unsigned __int64 v1;
  int v2;

  v1 = sub_14001aef0(a1);
  if (v1 != 2 && v1 != 3) {
    return 0;
  }
  v2 = iswctype(*a1, 259);
  if (v2 == 0) {
    return 0;
  }
  if (a1[1] != 58) {
    return 0;
  }
  if (v1 < 3) {
    return 1;
  }
  return a1[2] == 92;
}

// function at 0x96b0, read from the machine it runs on

__int64 sub_1400096b0(_QWORD a1, _QWORD a2)
{
  __int64 v1;
  __int64 v2;

  v1 = CreateFileW(a1, 0, 7, 0, 3LL, 128LL, 0LL);
  if (v1 == -1) {
    return 0xffffffffLL;
  }
  v2 = GetFinalPathNameByHandleW(v1, a2, 4096, 0);
  CloseHandle(v1);
  if ((int)v2 == 0) {
    return 0xffffffffLL;
  }
  return (unsigned __int64)((unsigned int)((unsigned int)v2 < 4096) - 1);
}

// function at 0x9ca0, read from the machine it runs on

__int64 sub_140009ca0(int a1, _QWORD a2, unsigned int a3)
{

  return sub_140009cb0(a1, a2,(unsigned __int64)a3);
}

// function at 0x9cb0, read from the machine it runs on

static unsigned int part1_FUN_140009cb0(unsigned int a1, unsigned __int8 *a2)
{
  unsigned int v1;
  unsigned __int8 v2;
  unsigned int v3;
  unsigned int v4;
  unsigned int v5;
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

  v1 = a1 >> 8 ^ (unsigned int)dword_1400324b0[(unsigned __int8)(*a2 ^ a1)];
  v2 = (unsigned __int8)(a2[1] ^ v1);
  v3 = (unsigned int)dword_1400324b0[v2];
  v4 = v1 >> 8 ^ v3;
  v5 = (unsigned int)dword_1400324b0[(unsigned __int8)(a2[2] ^ v4)];
  v6 = v4 >> 8 ^ v5;
  v7 = a2[3] ^ (int)v6;
  v8 = (unsigned int)dword_1400324b0[(unsigned __int8)v7];
  v9 = v6 >> 8 ^ v8;
  v10 = (unsigned int)dword_1400324b0[(unsigned __int8)(a2[4] ^ v9)];
  v11 = v3 >> 8 ^ v5;
  v12 = (v11 >> 8 ^ v8) >> 8 ^ v10;
  v13 = (unsigned int)dword_1400324b0[(unsigned __int8)(a2[5] ^ v12)];
  v14 = v5 >> 8 ^ v8;
  v15 = (v14 >> 8 ^ v10) >> 8 ^ v13;
  v16 = (unsigned int)dword_1400324b0[(unsigned __int8)(a2[6] ^ v15)];
  v17 = v8 >> 8 ^ v10;
  v18 = (v17 >> 8 ^ v13) >> 8 ^ v16;
  v19 = v10 >> 8 ^ v13;
  a1 = (v19 >> 8 ^ v16) >> 8 ^ (unsigned int)dword_1400324b0[(unsigned __int8)(a2[7] ^ v18)];
  return a1;
}


__int64 sub_140009cb0(unsigned int a1, unsigned __int8 *a2, unsigned __int64 a3)
{
  unsigned int v1;
  unsigned int v2;
  unsigned __int8 *v3;
  unsigned int v4;
  unsigned __int64 v5;
  __int64 v6;
  unsigned int v7;
  unsigned int v8;
  unsigned int v9;
  unsigned int v10;
  __int64 v11;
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
  int *v39;
  unsigned int v40;
  unsigned int v41;
  unsigned __int8 v42;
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
  int v53;
  unsigned int v54;
  unsigned int v55;
  unsigned int v56;
  unsigned int v57;
  unsigned int v58;
  unsigned int v59;
  unsigned int v60;
  unsigned int v61;
  unsigned int v62;
  int v63;
  unsigned int v64;
  unsigned int v65;
  unsigned int v66;
  unsigned int v67;
  unsigned int v68;
  unsigned int v69;
  unsigned __int8 v70;
  unsigned int v71;
  unsigned int v72;
  unsigned int v73;
  unsigned int v74;
  unsigned int v75;
  unsigned int v76;
  int v77;
  unsigned int v78;
  unsigned int v79;
  unsigned int v80;
  unsigned int v81;
  unsigned int v82;
  int v83;
  unsigned int v84;
  unsigned int v85;
  unsigned int v86;
  unsigned int v87;
  unsigned int v88;
  int *v89;
  unsigned int v90;
  unsigned __int8 v91;
  unsigned int v92;
  unsigned int v93;
  __int64 v94;
  unsigned int v95;
  unsigned int v96;
  __int64 v97;
  __int64 v98;

  if (a2 == (_BYTE *)0x0) {
    return 0;
  }
  if (a3 < 23) {
    // never ran
    v1 = ~a1;
  }
  else {
    // never ran
    v2 = ~a1;
    while (((__int64)a2 & 1) != 0 || ((__int64)a2 & 2) != 0) {
      v3 = a2 + 1;
      v4 = (unsigned int)dword_1400324b0[(unsigned __int8)(*a2 ^ v2)];
      v5 = a3 - 1;
      if (a3 == 1) {
        v2 = v2 >> 8 ^ v4;
        goto LABEL_140009d16;
      }
      a3 = v5;
      a2 = v3;
      v2 = v2 >> 8 ^ v4;
    }
    v5 = a3;
    v3 = a2;
LABEL_140009d16:
    v6 = (__int64)(__umulh(0xcccccccccccccccdULL, v5) >> 4);
    if (v6 == 1) {
      v7 = 0;
      v8 = 0;
      v9 = 0;
      v10 = 0;
    }
    else {
      v11 = v6 - 1;
      v12 = 0;
      v13 = 0;
      v14 = 0;
      v15 = 0;
      while (true) {
        if (v11 == 1) {
          v16 = v2 ^ *(_DWORD *)v3;
          v17 = v14 ^ *(_DWORD *)(v3 + 4);
          v18 = v15 ^ *(_DWORD *)(v3 + 8);
          v19 = v13 ^ *(_DWORD *)(v3 + 12);
          v20 = v12 ^ *(_DWORD *)(v3 + 16);
          v21 = (unsigned int)dword_1400334b0[(unsigned __int8)(v16 >> 16)] ^ (unsigned int)dword_1400330b0[(unsigned __int8)(v16 >> 8)];
          v2 = v21 ^ (unsigned int)dword_1400338b0[v16 >> 24] ^ (unsigned int)dword_140032cb0[(unsigned __int8)v16];
          v22 = (unsigned int)dword_1400334b0[(unsigned __int8)(v20 >> 16)] ^ (unsigned int)dword_1400330b0[(unsigned __int8)(v20 >> 8)];
          v7 = v22 ^ (unsigned int)dword_1400338b0[v20 >> 24] ^ (unsigned int)dword_140032cb0[(unsigned __int8)v20];
          v23 = (unsigned int)dword_1400334b0[(unsigned __int8)(v19 >> 16)] ^ (unsigned int)dword_1400330b0[(unsigned __int8)(v19 >> 8)];
          v8 = v23 ^ (unsigned int)dword_1400338b0[v19 >> 24] ^ (unsigned int)dword_140032cb0[(unsigned __int8)v19];
          v24 = (unsigned int)dword_1400334b0[(unsigned __int8)(v17 >> 16)] ^ (unsigned int)dword_1400330b0[(unsigned __int8)(v17 >> 8)];
          v9 = v24 ^ (unsigned int)dword_1400338b0[v17 >> 24] ^ (unsigned int)dword_140032cb0[(unsigned __int8)v17];
          v25 = (unsigned int)dword_1400334b0[(unsigned __int8)(v18 >> 16)] ^ (unsigned int)dword_1400330b0[(unsigned __int8)(v18 >> 8)];
          v10 = v25 ^ (unsigned int)dword_1400338b0[v18 >> 24] ^ (unsigned int)dword_140032cb0[(unsigned __int8)v18];
          v3 += 20;
          break;
        }
        v26 = v2 ^ *(_DWORD *)v3;
        v27 = v14 ^ *(_DWORD *)(v3 + 4);
        v28 = v15 ^ *(_DWORD *)(v3 + 8);
        v29 = v13 ^ *(_DWORD *)(v3 + 12);
        v30 = v12 ^ *(_DWORD *)(v3 + 16);
        v31 = (unsigned int)dword_1400334b0[(unsigned __int8)(v28 >> 16)] ^ (unsigned int)dword_1400330b0[(unsigned __int8)(v28 >> 8)];
        v15 = v31 ^ (unsigned int)dword_1400338b0[v28 >> 24] ^ (unsigned int)dword_140032cb0[(unsigned __int8)v28];
        v32 = (unsigned int)dword_1400334b0[(unsigned __int8)(v30 >> 16)] ^ (unsigned int)dword_1400330b0[(unsigned __int8)(v30 >> 8)];
        v12 = v32 ^ (unsigned int)dword_1400338b0[v30 >> 24] ^ (unsigned int)dword_140032cb0[(unsigned __int8)v30];
        v33 = (unsigned int)dword_1400334b0[(unsigned __int8)(v27 >> 16)] ^ (unsigned int)dword_1400330b0[(unsigned __int8)(v27 >> 8)];
        v14 = v33 ^ (unsigned int)dword_1400338b0[v27 >> 24] ^ (unsigned int)dword_140032cb0[(unsigned __int8)v27];
        v34 = (unsigned int)dword_1400334b0[(unsigned __int8)(v26 >> 16)] ^ (unsigned int)dword_1400330b0[(unsigned __int8)(v26 >> 8)];
        v2 = v34 ^ (unsigned int)dword_1400338b0[v26 >> 24] ^ (unsigned int)dword_140032cb0[(unsigned __int8)v26];
        v35 = (unsigned int)dword_1400334b0[(unsigned __int8)(v29 >> 16)] ^ (unsigned int)dword_1400330b0[(unsigned __int8)(v29 >> 8)];
        v13 = v35 ^ (unsigned int)dword_1400338b0[v29 >> 24] ^ (unsigned int)dword_140032cb0[(unsigned __int8)v29];
        v3 += 20;
        v11--;
      }
    }
    v36 = v2 ^ *(_DWORD *)v3;
    v37 = (unsigned int)dword_1400324b0[(unsigned __int8)v36];
    v38 = v36 >> 8 ^ v37;
    v39 = dword_1400324b0 + (unsigned __int8)v38;
    v40 = (unsigned int)*v39;
    v41 = v38 >> 8 ^ v40;
    v42 = (unsigned __int8)v41;
    v43 = v41 >> 8;
    v44 = (unsigned int)dword_1400324b0[v42];
    v45 = (unsigned int)dword_1400324b0[(unsigned __int8)(v43 ^ v44)];
    v46 = *(_DWORD *)(v3 + 4);
    v47 = (v37 >> 8 ^ v40) >> 8 ^ v44;
    v48 = v47 >> 8 ^ v45 ^ v46;
    v49 = v48 ^ v9;
    v50 = (unsigned int)dword_1400324b0[(unsigned __int8)v49];
    v51 = (unsigned int)dword_1400324b0[(unsigned __int8)(v49 >> 8 ^ v50)];
    v52 = v44 >> 8 ^ v45;
    v53 = (int)(((v52 ^ v46 ^ v9) >> 8 ^ v50) >> 8) ^ (int)v51;
    v54 = (unsigned int)dword_1400324b0[(unsigned __int8)v53];
    v55 = (v45 ^ v46 ^ v9) >> 8;
    v56 = (v55 ^ v50) >> 8 ^ v51;
    v57 = (unsigned int)dword_1400324b0[(unsigned __int8)(v56 >> 8 ^ v54)];
    v58 = *(_DWORD *)(v3 + 8);
    v59 = v50 >> 8 ^ v51;
    v60 = (v59 >> 8 ^ v54) >> 8 ^ v57;
    v61 = v60 ^ v58 ^ v10;
    v62 = (unsigned int)dword_1400324b0[(unsigned __int8)v61];
    v63 = (int)(v61 >> 8) ^ (int)v62;
    v64 = (unsigned int)dword_1400324b0[(unsigned __int8)v63];
    v65 = v54 >> 8 ^ v57;
    v66 = (v65 ^ v58 ^ v10) >> 8 ^ v62;
    v67 = (unsigned int)dword_1400324b0[(unsigned __int8)(v66 >> 8 ^ v64)];
    v68 = v57 ^ v58;
    v69 = ((v68 ^ v10) >> 8 ^ v62) >> 8 ^ v64;
    v70 = (unsigned __int8)(v69 >> 8 ^ v67);
    v71 = (unsigned int)dword_1400324b0[v70];
    v72 = *(_DWORD *)(v3 + 12);
    v73 = v62 >> 8 ^ v64;
    v74 = (v73 >> 8 ^ v67) >> 8;
    v75 = v74 ^ v71 ^ v72 ^ v8;
    v76 = (unsigned int)dword_1400324b0[(unsigned __int8)v75];
    v77 = (int)(v75 >> 8) ^ (int)v76;
    v78 = (unsigned int)dword_1400324b0[(unsigned __int8)v77];
    v79 = v67 >> 8 ^ v71;
    v80 = (v79 ^ v72 ^ v8) >> 8 ^ v76;
    v81 = (unsigned int)dword_1400324b0[(unsigned __int8)(v80 >> 8 ^ v78)];
    v82 = (v71 ^ v72 ^ v8) >> 8 ^ v76;
    v83 = (int)((v82 >> 8 ^ v78) >> 8) ^ (int)v81;
    v84 = (unsigned int)dword_1400324b0[(unsigned __int8)v83];
    v85 = *(_DWORD *)(v3 + 16);
    v86 = v76 >> 8;
    v87 = (v86 ^ v78) >> 8 ^ v81;
    v88 = v87 >> 8 ^ v84 ^ v85 ^ v7;
    v89 = dword_1400324b0 + (unsigned __int8)v88;
    v90 = (unsigned int)*v89;
    v91 = (unsigned __int8)(v88 >> 8 ^ v90);
    v92 = (unsigned int)dword_1400324b0[v91];
    v93 = v81 >> 8 ^ v84;
    v94 = (unsigned __int8)(((v93 ^ v85 ^ v7) >> 8 ^ v90) >> 8 ^ v92);
    v95 = (unsigned int)dword_1400324b0[v94];
    v96 = ((v84 ^ v85 ^ v7) >> 8 ^ v90) >> 8 ^ v92;
    v1 = ((v90 >> 8 ^ v92) >> 8 ^ v95) >> 8 ^ (unsigned int)dword_1400324b0[(unsigned __int8)(v96 >> 8 ^ v95)];
    a3 = v5 - v6 * 20;
    a2 = v3 + 20;
  }
  if (a3 >= 8) {
    // never ran
    v97 = (__int64)(a3 >> 3);
    v98 = v97;
    while (true) {
      if (v98 == 1) {
        v1 = part1_FUN_140009cb0(v1, a2);
        a3 += v97 * -8;
        a2 += 8;
        break;
      }
      v1 = part1_FUN_140009cb0(v1, a2);
      a2 += 8;
      v98--;
    }
  }
  if (a3 != 0) {
    // never ran
    while (true) {
      if (a3 == 1) {
        v1 = v1 >> 8 ^ dword_1400324b0[(unsigned __int8)(*a2 ^ v1)];
        break;
      }
      a3--;
      v1 = v1 >> 8 ^ dword_1400324b0[(unsigned __int8)(*a2 ^ v1)];
      a2++;
    }
  }
  return (unsigned __int64)~v1;
}

// function at 0x171f0, read from the machine it runs on

__int64 sub_1400171f0(_QWORD a1, _QWORD a2)
{
  int *v1;

  if (a1 != 0 && a2 != 0) {
    return 0x7fffffff;
  }
  v1 = _errno();
  *v1 = 22;
  _invalid_parameter_noinfo();
  return 0x7fffffff;
}

// function at 0x17220, read from the machine it runs on

__int64 sub_140017220(_BYTE *a1, unsigned __int8 *a2)
{
  unsigned int v1;
  unsigned int v2;
  unsigned __int8 v3;
  unsigned __int8 v4;

  if (dword_140047748 != 0) {
    return sub_140017290(a1, a2, 0);
  }
  if (a1 != (_BYTE *)0x0) {
    // never ran
    if (a2 != (_BYTE *)0x0) {
      while (true) {
        if (*a1 == *a2) {
          v1 = *a1;
          v2 = *a2;
        }
        else {
          v3 = *a1;
          v4 = *a2;
          v1 = v3 < 'A' || v3 > 'Z' ? (int)v3 : (int)v3 + 32;
          if (v4 >= 'A' && v4 <= 'Z') {
            v2 = (unsigned int)v4 + 32;
          }
          else {
            v2 = v4;
          }
        }
        if (v1 != v2) {
          break;
        }
        a1++;
        a2++;
        if (v1 == 0) {
          return (unsigned __int64)-v2;
        }
      }
      return (unsigned __int64)(v1 - v2);
    }
  }
  return sub_1400171f0(a1, a2);
}

// function at 0x17290, read from the machine it runs on

__int64 sub_140017290(_BYTE *a1, unsigned __int8 *a2, struct_193 *a3)
{
  typedef struct {
    __int64 f_0;
    __int64 f_8;
    unsigned __int8 f_10;
    unsigned __int8 unknown_11[15];
  } LocalFrame;
  struct_192 *v1;
  unsigned __int8 v2;
  unsigned int v3;
  __int64 v4;
  unsigned __int8 *v5;
  unsigned __int8 v6;
  unsigned __int8 v7;
  unsigned int v8;
  int *v9;
  LocalFrame frame;

  if (a1 != (_BYTE *)0x0) {
    // never ran
    if (a2 != (_BYTE *)0x0) {
      frame.f_10 = 0;
      if (a3 == (struct_193 *)0x0) {
        if (dword_140047748 == 0) {
          frame.f_0 = qword_140043358;
          frame.f_8 = qword_140043360;
          v1 = (struct_192 *)0x0;
          v2 = 0;
        }
        else {
          v1 = __acrt_getptd();
          frame.f_0 = (__int64)v1->f_90;
          frame.f_8 = (__int64)v1->f_88;
          __acrt_update_locale_info(v1,&frame);
          __acrt_update_locale_info_or___acrt_update_multibyte_info(v1,(__int64 *)&frame.f_8);
          v3 = (unsigned int)v1->f_3a8;
          if ((v3 & 2) == 0) {
            v1->f_3a8 = v3 | 2;
            frame.f_10 = 1;
            v2 = 1;
          }
          else {
            v2 = frame.f_10;
          }
        }
      }
      else {
        v4 = (__int64)a3->f_8;
        frame.f_0 = (__int64)a3->f_0;
        frame.f_8 = v4;
        v1 = (struct_192 *)0x0;
        v2 = 0;
      }
      v5 = (_BYTE *)*(void **)(frame.f_0 + 272);
      while (true) {
        v6 = v5[(unsigned __int64)*a1];
        v7 = v5[(unsigned __int64)*a2];
        if (v6 != v7) {
          break;
        }
        if (v5[(unsigned __int64)*a1] == 0) {
          goto LABEL_140017393;
        }
        a2++;
        a1++;
      }
LABEL_140017393:
      if (v2 != 0) {
        v1->f_3a8 &= 0xfffffffdU;
      }
      v8 = (unsigned int)v6 - (unsigned int)v7;
      return v8;
    }
  }
  v9 = _errno();
  *v9 = 22;
  _invalid_parameter_noinfo();
  return 0x7fffffff;
}

// function at 0x19a50, read from the machine it runs on

__int64 sub_140019a50(_WORD *a1)
{
  __int64 v1;
  unsigned __int16 *v2;
  int v3;

  if (a1 == (_WORD *)0x0) {
    return 0;
  }
  v1 = -1;
  while (a1[v1 + 1] != 0) {
    // never ran
    v1++;
  }
  v2 = (_WORD *)malloc(v1 * 2 + 4);
  if (v2 == (_WORD *)0x0) {
    return 0;
  }
  v3 = wcscpy_s(v2, v1 + 2, a1);
  if (v3 == 0) {
    return (__int64)v2;
  }
  _invoke_watson();
}

// function at 0x1ad20, read from the machine it runs on

__int64 sub_14001ad20(_WORD *a1, unsigned __int16 *a2)
{
  unsigned __int16 v1;
  unsigned __int16 v2;
  unsigned __int16 *v3;
  unsigned int v4;
  unsigned __int16 *v5;
  unsigned __int16 v6;
  unsigned __int16 v7;

  v1 = *a2;
  v2 = *a1;
  if (v2 == v1) {
    // never ran
    v3 = a2;
    v4 = (unsigned int)v2 - (unsigned int)v1;
    while (*v3 != 0) {
      v5 = v3 + 1;
      v6 = *v5;
      v7 = *(_WORD *)((__int64)a1 - (__int64)a2 + (__int64)v3 + 2);
      if (v7 != v6) {
        v4 = (unsigned int)v7 - (unsigned int)v6;
        break;
      }
      v3 = v5;
      v4 = (unsigned int)v7 - (unsigned int)v6;
    }
  }
  else {
    // never ran
    v4 = (unsigned int)v2 - (unsigned int)v1;
  }
  return (unsigned __int64)((-v4 >> 31) - (v4 >> 31));
}

// function at 0x1aef0, read from the machine it runs on

__int64 sub_14001aef0(_BYTE *a1)
{
  int v1;
  unsigned __int8 *v2;
  unsigned __int16 *v3;
  unsigned int v4;
  __int64 v5;
  unsigned int v6;
  unsigned __int16 *v7;
  unsigned int v8;
  __int64 v9;
  unsigned int v10;
  unsigned __int8 *v11;
  unsigned int v12;

  v1 = dword_1400430a0;
  if (v1 < 5) {
    // never ran
    if (v1 < 1) {
      for (v2 = a1; *(_WORD *)v2 != 0; v2 += 2) {
      }
    }
    else if (((__int64)a1 & 1) == 0) {
      v3 = (_WORD *)a1;
      while (true) {
        v4 = (unsigned int)(__int64)a1 & 0xf;
        if (v3 == (_WORD *)(a1 + ((v4 != 0 ? 16 - (unsigned __int64)v4 : 0) >> 1) * 2)) {
          break;
        }
        if (*v3 == 0) {
          goto LABEL_14001afe3;
        }
        v3++;
      }
LABEL_14001afe3:
      v5 = (__int64)v3 - (__int64)a1 >> 1;
      v6 = (unsigned int)(__int64)a1 & 0xf;
      if (v5 != (v6 != 0 ? 16 - (unsigned __int64)v6 : 0) >> 1) {
        return v5;
      }
      for (v2 = a1 + v5 * 2; ((unsigned int)pmovmskb(pcmpeqw(0,*(__int64 *)v2)) | (unsigned int)pmovmskb(pcmpeqw(0,*(__int64 *)(v2 + 8))) << 8) == 0; v2 += 16) {
      }
      while (*(_WORD *)v2 != 0) {
        v2 += 2;
      }
    }
    else {
      for (v2 = a1; *(_WORD *)v2 != 0; v2 += 2) {
      }
    }
    return (__int64)v2 - (__int64)a1 >> 1;
  }
  if (((__int64)a1 & 1) == 0) {
    // never ran
    v7 = (_WORD *)a1;
    while (true) {
      v8 = (unsigned int)(__int64)a1 & 0x1f;
      if (v7 == (_WORD *)(a1 + ((v8 != 0 ? 32 - (unsigned __int64)v8 : 0) >> 1) * 2)) {
        break;
      }
      if (*v7 == 0) {
        goto LABEL_14001af4f;
      }
      v7++;
    }
LABEL_14001af4f:
    v9 = (__int64)v7 - (__int64)a1 >> 1;
    v10 = (unsigned int)(__int64)a1 & 0x1f;
    if (v9 != (v10 != 0 ? 32 - (unsigned __int64)v10 : 0) >> 1) {
      return v9;
    }
    v11 = a1 + v9 * 2;
    while (true) {
      v12 = (unsigned int)pmovmskb(pcmpeqw(0,*(__int64 *)v11)) | (unsigned int)pmovmskb(pcmpeqw(0,*(__int64 *)(v11 + 8))) << 8 | (unsigned int)pmovmskb(pcmpeqw(0,*(__int64 *)(v11 + 16))) << 16;
      if ((v12 | (unsigned int)pmovmskb(pcmpeqw(0,*(__int64 *)(v11 + 24))) << 24) != 0) {
        break;
      }
      v11 += 32;
    }
    while (*(_WORD *)v11 != 0) {
      v11 += 2;
    }
  }
  else {
    // never ran
    v11 = a1;
    while (*(_WORD *)v11 != 0) {
      v11 += 2;
    }
  }
  return (__int64)v11 - (__int64)a1 >> 1;
}

// function at 0x1dab0, read from the machine it runs on

__int64 sub_14001dab0(void)
{
  unsigned int v1;
  __int64 v2;

  v1 = (*(_DWORD *)&dword_1400431f4);
  if (v1 == -1) {
    return 1;
  }
  v2 = FlsFree((unsigned __int64)v1);
  (*(_DWORD *)&dword_1400431f4) = 0xffffffffU;
  return (unsigned __int64)v2 & 0xffffffffffffff00ULL | (unsigned __int64)1;
}

// machine code of DrillBabyDrill.exe, besides 268 functions of libraries: 117 written of 160
//   not written: sub_2cb70: it depends on a register nobody gives it
//   not written: code at +0xa73b to +0xa742: it ran, and no function that is listed here reaches it
//   not written: code at +0xa74f to +0xa77b: it ran, and no function that is listed here reaches it
//   not written: code at +0xa7d5 to +0xa7de: it ran, and no function that is listed here reaches it
//   not written: code at +0xa7e5 to +0xa825: it ran, and no function that is listed here reaches it
//   not written: code at +0xa837 to +0xa84f: it ran, and no function that is listed here reaches it
//   not written: code at +0xa855 to +0xa8a3: it ran, and no function that is listed here reaches it
//   not written: code at +0xadd3 to +0xae12: it ran, and no function that is listed here reaches it
//   not written: code at +0xae86 to +0xaef7: it ran, and no function that is listed here reaches it
//   not written: code at +0xaf20 to +0xaf6b: it ran, and no function that is listed here reaches it
//   not written: code at +0xaf72 to +0xafd7: it ran, and no function that is listed here reaches it
//   not written: code at +0xafe0 to +0xaffd: it ran, and no function that is listed here reaches it
//   not written: code at +0xb00f to +0xb062: it ran, and no function that is listed here reaches it
//   not written: code at +0xb07b to +0xb28b: it ran, and no function that is listed here reaches it
//   not written: code at +0xb2bd to +0xb4f9: it ran, and no function that is listed here reaches it
//   not written: code at +0xb50d to +0xb526: it ran, and no function that is listed here reaches it
//   not written: code at +0xb53f to +0xb593: it ran, and no function that is listed here reaches it
//   not written: code at +0xb5ac to +0xb600: it ran, and no function that is listed here reaches it
//   not written: code at +0xb619 to +0xb846: it ran, and no function that is listed here reaches it
//   not written: code at +0xb85f to +0xba14: it ran, and no function that is listed here reaches it
//   not written: code at +0xba2d to +0xbac6: it ran, and no function that is listed here reaches it
//   not written: code at +0xbae9 to +0xbbfc: it ran, and no function that is listed here reaches it
//   not written: code at +0xbc03 to +0xbc42: it ran, and no function that is listed here reaches it
//   not written: code at +0xbc5b to +0xbc6b: it ran, and no function that is listed here reaches it
//   not written: code at +0xbc83 to +0xbc91: it ran, and no function that is listed here reaches it
//   not written: code at +0xbd07 to +0xbd1a: it ran, and no function that is listed here reaches it
//   not written: code at +0xbd4a to +0xbd8f: it ran, and no function that is listed here reaches it
//   not written: code at +0xbd96 to +0xbdc5: it ran, and no function that is listed here reaches it
//   not written: code at +0xbdce to +0xbe1b: it ran, and no function that is listed here reaches it
//   not written: code at +0xc8d0 to +0xc8db: it ran, and no function that is listed here reaches it
//   not written: code at +0xc8e0 to +0xc8e8: it ran, and no function that is listed here reaches it
//   not written: code at +0x1c8e0 to +0x1c8f1: it ran, and no function that is listed here reaches it
//   not written: code at +0x219a0 to +0x219f7: it ran, and no function that is listed here reaches it
//   not written: code at +0x25780 to +0x25789: it ran, and no function that is listed here reaches it
//   not written: code at +0x25793 to +0x25796: it ran, and no function that is listed here reaches it
//   not written: code at +0x28200 to +0x2824f: it ran, and no function that is listed here reaches it
//   not written: code at +0x2cbde to +0x2cbdf: it ran, and no function that is listed here reaches it
//   not written: code at +0x2cbe0 to +0x2cc1f: it ran, and no function that is listed here reaches it
//   not written: code at +0x2cc20 to +0x2cc5f: it ran, and no function that is listed here reaches it
//   not written: code at +0x2cc60 to +0x2cccf: it ran, and no function that is listed here reaches it
//   not written: code at +0x2ce25 to +0x2ceae: it ran, and no function that is listed here reaches it
//   not written: code at +0x2d2fa to +0x2d2ff: it ran, and no function that is listed here reaches it
//   not written: code at +0x2d3e7 to +0x2d433: it ran, and no function that is listed here reaches it
// code in memory of no module (allocated, unpacked or generated while it ran): 0 written of 1
//   not written: region 0x7ffe6c1a0000, 16 blocks ran: not part of this answer (ProtoPseudo <recording> --module memory:0x7ffe6c1a0000)
// other modules where code ran: 0 written of 17
//   not written: VCRUNTIME140.dll, 46 blocks ran: another module: not read (ProtoPseudo <recording> --module VCRUNTIME140.dll)
//   not written: VCRUNTIME140_1.dll, 46 blocks ran: another module: not read (ProtoPseudo <recording> --module VCRUNTIME140_1.dll)
//   not written: 15 modules of Windows: they are not the program: not read
