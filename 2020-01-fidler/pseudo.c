#define __security_init_cookie __security_init_cookie_of_headers
#define _fileno _fileno_of_headers
#define _fullpath _fullpath_of_headers
#define _matherr _matherr_of_headers
#define _stat64i32 _stat64i32_of_headers
#define _wputenv_s _wputenv_s_of_headers
#define _wtempnam _wtempnam_of_headers
#define perror perror_of_headers
#define setbuf setbuf_of_headers
#define _CRT_SECURE_NO_WARNINGS
#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include <intrin.h>
#include <stdarg.h>
#include <stdbool.h>
#include <stdint.h>

#undef __security_init_cookie
#undef _fileno
#undef _fullpath
#undef _matherr
#undef _stat64i32
#undef _wputenv_s
#undef _wtempnam
#undef perror
#undef setbuf
#undef __report_rangecheckfailure
#define __report_rangecheckfailure __report_rangecheckfailure_of_program
#undef _wdupenv_s
#define _wdupenv_s _wdupenv_s_of_program
#undef _fullpath
#define _fullpath _fullpath_of_program
#undef _msize
#define _msize _msize_of_program
#undef _recalloc
#define _recalloc _recalloc_of_program
#undef _wfullpath
#define _wfullpath _wfullpath_of_program
#undef _wtempnam
#define _wtempnam _wtempnam_of_program
typedef uint8_t _BYTE;
typedef uint16_t _WORD;
typedef uint32_t _DWORD;
typedef uint64_t _QWORD;
typedef uint64_t code(); // a function reached through an address: what it takes is not known

typedef struct struct_72 struct_72;
typedef struct struct_74 struct_74;
typedef struct struct_76 struct_76;
typedef struct struct_77 struct_77;
typedef struct struct_89 struct_89;
typedef struct struct_99 struct_99;
typedef struct struct_100 struct_100;
typedef struct struct_104 struct_104;
typedef struct struct_105 struct_105;
typedef struct struct_106 struct_106;
typedef struct struct_107 struct_107;
typedef struct struct_108 struct_108;
typedef struct struct_109 struct_109;
typedef struct struct_113 struct_113;

#pragma pack(push, 1)
struct struct_72 { // 72 bytes
  struct_107 *f_0;
  struct_107 *f_8;
  struct_107 *f_10;
  struct_107 *f_18;
  struct_107 *f_20;
  struct_107 *f_28;
  struct_107 *f_30;
  struct_107 *f_38;
  void *f_40;
};

struct struct_74 { // 24 bytes
  int f_0;
  int f_4;
  int f_8;
  int f_c;
  unsigned __int8 f_10;
  unsigned __int8 f_11;
  unsigned __int8 f_12[6];
};

struct struct_76 { // 120 bytes
  void *f_0;
  int f_8;
  unsigned __int8 unknown_c[20];
  __int64 f_20;
  __int64 f_28;
  __int64 f_30;
  __int64 f_38;
  __int64 f_40;
  __int64 f_48;
  __int64 f_50;
  __int64 f_58;
  __int64 f_60;
  __int64 f_68;
  __int64 f_70;
};

struct struct_77 { // 16528 bytes
  void *f_0;
  int f_8;
  unsigned __int8 unknown_c[4];
  struct_74 *f_10;
  struct_74 *f_18;
  unsigned __int8 unknown_20[16];
  int f_30;
  int f_34;
  unsigned __int8 unknown_38[64];
  unsigned __int8 f_78[1];
  unsigned __int8 unknown_79[4094];
  unsigned __int8 f_1077;
  unsigned __int8 f_1078;
  unsigned __int8 unknown_1079[4094];
  unsigned __int8 f_2077;
  unsigned __int8 f_2078;
  unsigned __int8 unknown_2079[4094];
  unsigned __int8 f_3077;
  unsigned __int8 unknown_3078[4096];
  int f_4078;
  int f_407c;
  int f_4080;
  unsigned __int8 unknown_4084[4];
  __int64 f_4088;
};

struct struct_89 { // 8 bytes
  unsigned __int8 unknown_0[1];
  unsigned __int8 f_1[7];
};

struct struct_99 { // 48 bytes
  unsigned __int8 f_0;
  unsigned __int8 unknown_1[35];
  unsigned __int16 f_24[1];
  unsigned __int16 f_26;
  unsigned __int16 f_28;
  unsigned __int8 unknown_2a[6];
};

struct struct_100 { // 72 bytes
  void *f_0;
  void *f_8;
  void *f_10;
  void *f_18;
  void *f_20;
  void *f_28;
  __int64 f_30;
  unsigned __int8 unknown_38[16];
};

struct struct_104 { // 80 bytes
  unsigned __int8 *f_0;
  int f_8;
  int f_c;
  unsigned __int8 *f_10;
  int f_18;
  int f_1c;
  void *f_20;
  struct_105 *f_28;
  code *f_30;
  __int64 f_38;
  void *f_40;
  int f_48;
  int f_4c;
};

struct struct_105 { // 7152 bytes
  struct_104 *f_0;
  int f_8;
  int f_c;
  unsigned __int8 f_10;
  unsigned __int8 unknown_11[3];
  int f_14;
  int f_18;
  int f_1c;
  int f_20;
  int f_24;
  struct_106 *f_28;
  int f_30;
  int f_34;
  int f_38;
  int f_3c;
  unsigned __int8 *f_40;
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

struct struct_106 { // 72 bytes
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

struct struct_107 { // 72 bytes
  struct_72 *f_0;
  int f_8;
  unsigned __int8 unknown_c[4];
  int f_10;
  unsigned __int8 unknown_14[28];
  int f_30;
  __int64 f_34;
  int f_3c;
  void *f_40;
};

struct struct_108 { // 80 bytes
  unsigned __int8 unknown_0[12];
  int f_c;
  unsigned __int8 unknown_10[12];
  int f_1c;
  __int64 f_20;
  struct_109 *f_28;
  __int64 f_30;
  __int64 f_38;
  unsigned __int8 unknown_40[12];
  int f_4c;
};

struct struct_109 { // 7144 bytes
  struct_108 *f_0;
  __int64 f_8;
  int f_10;
  int f_14;
  unsigned __int8 unknown_18[4];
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

struct struct_113 { // 4 bytes, several in a row
  unsigned __int8 unknown_0[4];
};

#pragma pack(pop)

#ifndef max
#define max(a, b) ((a) > (b) ? (a) : (b))
#endif
#ifndef min
#define min(a, b) ((a) < (b) ? (a) : (b))
#endif

// of other modules: what they take is not known, they are declared as what the calls read of them
uint64_t ConvertStringSecurityDescriptorToSecurityDescriptorW();
uint64_t CreateDirectoryW();
uint64_t CreateProcessW();
uint64_t DeleteFileW();
uint64_t ExpandEnvironmentStringsW();
uint64_t FindClose();
uint64_t FormatMessageW();
uint64_t GetCommandLineA();
uint64_t GetCommandLineW();
uint64_t GetCurrentProcessId();
uint64_t GetEnvironmentVariableW();
uint64_t GetExitCodeProcess();
uint64_t GetLastError();
uint64_t GetModuleFileNameW();
uint64_t GetProcAddress();
uint64_t GetProcessHeap();
uint64_t GetShortPathNameW();
uint64_t GetStartupInfoW();
uint64_t GetTempPathW();
uint64_t LoadLibraryA();
uint64_t MultiByteToWideChar();
uint64_t RemoveDirectoryW();
uint64_t SetDllDirectoryW();
uint64_t SetEnvironmentVariableW();
uint64_t Sleep();
uint64_t WS2_32_14();
uint64_t WaitForSingleObject();
uint64_t WideCharToMultiByte();

// of the libraries linked into the program: known by their code, not written here
uint64_t __acrt_errno_map_os_error(), __acrt_initialize_multibyte(), __except_validate_context_record(), __report_rangecheckfailure(), __scrt_is_ucrt_dll_in_use();
uint64_t __scrt_set_unhandled_exception_filter(), __security_init_cookie(), _fileno(), _fullpath(), _get_osfhandle(), _matherr(), _set_new_mode(), _stat64i32(), _wputenv_s();
uint64_t _wtempnam(), clearerr_s_11924(), common_exit(), common_find_first_wide_109ec(), common_find_next_wide_109f4(), common_fseek(), common_fsopen(), common_stat_f694(), perror();
uint64_t setbuf(), signal();

// called, and not written here: they stop the program
uint64_t sub_140001230() { for (;;) __debugbreak(); }
uint64_t sub_140001670() { for (;;) __debugbreak(); }
uint64_t sub_1400020f0() { for (;;) __debugbreak(); }
uint64_t sub_140007d70() { for (;;) __debugbreak(); }
uint64_t sub_140007d80() { for (;;) __debugbreak(); }
uint64_t sub_14000899c() { for (;;) __debugbreak(); }

__int64 sub_140001000();
struct_107 * sub_140001040();
__int64 sub_140001130();
__int64 sub_140001390();
__int64 sub_140001480();
__int64 sub_140001580();
__int64 sub_140001630();
__int64 sub_1400017c0();
__int64 sub_1400018c0();
__int64 sub_140001950();
__int64 sub_140002150();
__int64 sub_1400022c0();
__int64 sub_140002520();
void sub_140002800();
void sub_140002840();
__int64 sub_1400028c0();
void sub_1400029d0();
void sub_140002a70();
__int64 sub_1400042c0();
__int64 sub_140004320();
__int64 sub_140004560();
__int64 sub_140004610();
void sub_140004b70();
void sub_140004be0();
__int64 sub_140004c20();
__int64 sub_140004f40();
__int64 sub_140005380();
__int64 sub_1400054d0();
__int64 sub_1400056c0();
__int64 sub_1400057a0();
__int64 sub_140005b20();
__int64 sub_140007320();
__int64 sub_140007390();
__int64 sub_140007480();
__int64 sub_140007490();
__int64 sub_1400075b0();
__int64 sub_140007760();
__int64 sub_140007d90();
void sub_1400082a0();
__int64 sub_14000877c();
__int64 sub_140008782();
__int64 sub_140008970();
void sub_140008980();
__int64 sub_140008b14();
__int64 sub_140008dc4();
__int64 sub_140009144();
void sub_14000914c();
__int64 sub_140009174();
__int64 sub_14000917c();
__int64 sub_14000a598();
__int64 sub_14000a5c0();
__int64 sub_14000a5c4();
__int64 sub_14000a5cc();
__int64 sub_14000b0d0();
__int64 sub_14000ece8();
void sub_14000fc0c();
__int64 sub_140011b74();
__int64 sub_14001be0c();
__int64 sub_1400202a8();
void sub_140001910();
__int64 sub_140001960();
__int64 sub_1400019b0();
__int64 sub_1400019e0();
__int64 sub_140001a20();
__int64 sub_140001a80();
__int64 sub_140001ad0();
__int64 sub_140001ba0();
struct_77 * sub_140001ed0();
__int64 sub_140002070();
__int64 sub_140002260();
__int64 sub_140002270();
__int64 sub_140002a40();
__int64 sub_140002a80();
__int64 sub_140003730();
__int64 sub_1400041a0();
__int64 sub_140004810();
__int64 sub_140004e30();
__int64 sub_140004fa0();
__int64 sub_140005120();
__int64 sub_140005580();
__int64 sub_140005590();
__int64 sub_1400059b0();
__int64 sub_140005a80();
__int64 sub_140007660();
__int64 sub_140007a50();
__int64 sub_140007a60();
__int64 sub_14001069c();
__int64 sub_1400109c4();
__int64 sub_14001150c();
void sub_140012870();
void sub_1400128d0();

// variables of the program, as they are when it starts: their name says where they are
#pragma pack(push, 1)
char byte_140023538[104] = {77, 69, 73, 12, 11, 10, 11, 14, 0, 0, 0, 0, 0, 0, 0, 0, 67, 111, 117, 108, 100, 32, 110, 111, 116, 32, 97, 108, 108, 111, 99, 97, 116, 101, 
  32, 98, 117, 102, 102, 101, 114, 32, 102, 111, 114, 32, 84, 79, 67, 46, 0, 0, 109, 97, 108, 108, 111, 99, 0, 0, 0, 0, 0, 0, 67, 111, 117, 
  108, 100, 32, 110, 111, 116, 32, 114, 101, 97, 100, 32, 102, 114, 111, 109, 32, 102, 105, 108, 101, 46, 0, 0, 0, 102, 114, 101, 97, 100}; // its end is not proven
char byte_1400235c4[44] = ":\000"
  "\000"
  "\000"
  "Error allocating memory for status\n"; // its end is not proven
char byte_14002362c[4] = {92}; // its end is not proven
unsigned __int8 byte_140024868[40] = {95, 0, 77, 0, 69, 0, 73, 0, 37, 0, 100, 0, 0, 0, 0, 0, 112, 121, 105, 45, 114, 117, 110, 116, 105, 109, 101, 45, 116, 109, 112, 100, 105, 
  114}; // its end is not proven
struct data_140024b40 { // next to each other, as in the program
  int dword_140024b40[512]; // its end is not proven
  int dword_140025340[32]; // its end is not proven
  unsigned __int16 word_1400253c0[32]; // its end is not proven
};
#define dword_140024b40 data_140024b40.dword_140024b40
#define dword_140025340 data_140024b40.dword_140025340
#define word_1400253c0 data_140024b40.word_1400253c0
__declspec(align(16)) struct data_140024b40 data_140024b40 = {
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
int dword_140025600[256] = {0, 0x77073096, -301047508, -1727442502, 0x76dc419, 0x706af48f, -379345611, -1637575261, 0xedb8832, 0x79dcb8a4, -522852066, -1747789432, 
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
  0x5a05df1b, 0x2d02ef8d};
int dword_140025a00[256] = {0, 0x191b3141, 0x32366282, 0x2b2d53c3, 0x646cc504, 0x7d77f445, 0x565aa786, 0x4f4196c7, -925267448, -775767223, -84940662, -470492725, 
  -1397403892, -1246855603, -1635570290, -2020074289, 0x4ac21251, 0x53d92310, 0x78f470d3, 0x61ef4192, 0x2eaed755, 0x37b5e614, 0x1c98b5d7, 
  0x5838496, -2112120743, -1694455528, -1339163941, -1456026726, -428384931, -9671652, -733921313, -849736034, -1786501982, -1935731229, 
  -1481488864, -1096190111, -236396122, -386674457, -1008827612, -624577947, 0x5d5daeaa, 0x44469feb, 0x6f6bcc28, 0x7670fd69, 0x39316bae, 
  0x202a5aef, 0xb07092c, 0x121c386d, -549046541, -966981710, -311405455, -194288336, -1154812937, -1573797194, -1994616459, -1878548428, 
  0x179fbcfb, 0xe848dba, 0x25a9de79, 0x3cb2ef38, 0x73f379ff, 0x6ae848be, 0x41c51b7d, 0x58de2a3c, -260485371, -379421116, -1034998393, 
  -615244602, -1810527743, -1928414400, -1507596157, -1086793278, 0x38a0c50d, 0x21bbf44c, 0xa96a78f, 0x138d96ce, 0x5ccc0009, 0x45d73148, 
  0x6efa628b, 0x77e153ca, -1162125996, -1549767659, -2004009002, -1852436841, -556296112, -942888687, -320734510, -168113261, 0x7262d75c, 
  0x6b79e61d, 0x4054b5de, 0x594f849f, 0x160e1258, 0xf152319, 0x243870da, 0x3d23419b, 0x65fd6ba7, 0x7ce65ae6, 0x57cb0925, 0x4ed03864, 0x191aea3, 
  0x188a9fe2, 0x33a7cc21, 0x2abcfd60, -1390091857, -1270886162, -1626176723, -2046184852, -918018901, -799861270, -75610583, -496666776, 
  0x2f3f79f6, 0x362448b7, 0x1d091b74, 0x4122a35, 0x4b53bcf2, 0x52488db3, 0x7965de70, 0x607eef31, -404294658, -16923969, -707751556, -859070403, 
  -2088093958, -1701771333, -1313057672, -1465424583, 0x3b83984b, 0x2298a90a, 0x9b5fac9, 0x10aecb88, 0x5fef5d4f, 0x46f46c0e, 0x6dd93fcd, 
  0x74c20e8c, -212200893, -364829950, -1049857855, -663273088, -1758013625, -1909594618, -1526680123, -1139047292, 0x71418a1a, 0x685abb5b, 
  0x4377e898, 0x5a6cd9d9, 0x152d4f1e, 0xc367e5f, 0x271b2d9c, 0x3e001cdd, -1181220846, -1602014893, -1951505776, -1833610287, -571161322, 
  -990907305, -272455788, -153512235, -1375224599, -1222865496, -1674453397, -2060783830, -898926099, -747616084, -128115857, -515495378, 
  0x66de36e1, 0x7fc507a0, 0x54e85463, 0x4df36522, 0x2b2f3e5, 0x1ba9c2a4, 0x30849167, 0x299fa026, -456806728, -35741703, -688665542, -806814341, 
  -2136380484, -1716364547, -1298200258, -1417398145, 0x2c1c24b0, 0x350715f1, 0x1e2a4632, 0x7317773, 0x4870e1b4, 0x516bd0f5, 0x7a468336, 
  0x635db277, -872753330, -756947441, -104024628, -522746739, -1349119414, -1232264437, -1650429752, -2068102775, 0x3235d46, 0x1a386c07, 
  0x31153fc4, 0x280e0e85, 0x674f9842, 0x7e54a903, 0x5579fac0, 0x4c62cb81, -2126985953, -1742474146, -1290885219, -1441425700, -447479781, 
  -61918886, -681418087, -830909480, 0x49e14f17, 0x50fa7e56, 0x7bd72d95, 0x62cc1cd4, 0x2d8d8a13, 0x3496bb52, 0x1fbbe891, 0x6a0d9d0, 0x5e7ef3ec, 
  0x4765c2ad, 0x6c48916e, 0x7553a02f, 0x3a1236e8, 0x230907a9, 0x824546a, 0x113f652b, -1767409180, -1883486043, -1533994138, -1115018713, 
  -221528864, -338653791, -1057104286, -639176925, 0x14bce1bd, 0xda7d0fc, 0x268a833f, 0x3f91b27e, 0x70d024b9, 0x69cb15f8, 0x42e6463b, 
  0x5bfd777a, -597333067, -981574924, -296548041, -146261898, -1207325007, -1592614928, -1975530445, -1826292366};
int dword_140025e00[256] = {0, 0x1c26a37, 0x384d46e, 0x246be59, 0x709a8dc, 0x6cbc2eb, 0x48d7cb2, 0x54f1685, 0xe1351b8, 0xfd13b8f, 0xd9785d6, 0xc55efe1, 0x91af964, 
  0x8d89353, 0xa9e2d0a, 0xb5c473d, 0x1c26a370, 0x1de4c947, 0x1fa2771e, 0x1e601d29, 0x1b2f0bac, 0x1aed619b, 0x18abdfc2, 0x1969b5f5, 0x1235f2c8, 
  0x13f798ff, 0x11b126a6, 0x10734c91, 0x153c5a14, 0x14fe3023, 0x16b88e7a, 0x177ae44d, 0x384d46e0, 0x398f2cd7, 0x3bc9928e, 0x3a0bf8b9, 
  0x3f44ee3c, 0x3e86840b, 0x3cc03a52, 0x3d025065, 0x365e1758, 0x379c7d6f, 0x35dac336, 0x3418a901, 0x3157bf84, 0x3095d5b3, 0x32d36bea, 
  0x331101dd, 0x246be590, 0x25a98fa7, 0x27ef31fe, 0x262d5bc9, 0x23624d4c, 0x22a0277b, 0x20e69922, 0x2124f315, 0x2a78b428, 0x2bbade1f, 
  0x29fc6046, 0x283e0a71, 0x2d711cf4, 0x2cb376c3, 0x2ef5c89a, 0x2f37a2ad, 0x709a8dc0, 0x7158e7f7, 0x731e59ae, 0x72dc3399, 0x7793251c, 
  0x76514f2b, 0x7417f172, 0x75d59b45, 0x7e89dc78, 0x7f4bb64f, 0x7d0d0816, 0x7ccf6221, 0x798074a4, 0x78421e93, 0x7a04a0ca, 0x7bc6cafd, 
  0x6cbc2eb0, 0x6d7e4487, 0x6f38fade, 0x6efa90e9, 0x6bb5866c, 0x6a77ec5b, 0x68315202, 0x69f33835, 0x62af7f08, 0x636d153f, 0x612bab66, 
  0x60e9c151, 0x65a6d7d4, 0x6464bde3, 0x662203ba, 0x67e0698d, 0x48d7cb20, 0x4915a117, 0x4b531f4e, 0x4a917579, 0x4fde63fc, 0x4e1c09cb, 
  0x4c5ab792, 0x4d98dda5, 0x46c49a98, 0x4706f0af, 0x45404ef6, 0x448224c1, 0x41cd3244, 0x400f5873, 0x4249e62a, 0x438b8c1d, 0x54f16850, 
  0x55330267, 0x5775bc3e, 0x56b7d609, 0x53f8c08c, 0x523aaabb, 0x507c14e2, 0x51be7ed5, 0x5ae239e8, 0x5b2053df, 0x5966ed86, 0x58a487b1, 
  0x5deb9134, 0x5c29fb03, 0x5e6f455a, 0x5fad2f6d, -516613248, -520654409, -491663378, -478960167, -432229540, -402728597, -440899790, 
  -461763323, -282703304, -287039473, -324886954, -312413087, -399514908, -370308909, -341100918, -362193731, -49039120, -53357881, -23630690, 
  -11204951, -98955220, -69699045, -107035582, -128143755, -218044088, -222133377, -259769050, -247048431, -200719980, -171234397, -141715974, 
  -162529331, -646423200, -658884777, -620984050, -616635591, -562956868, -541876341, -571137582, -600355867, -680850216, -693541137, 
  -722478922, -718425471, -798841852, -777990605, -739872662, -769385891, -983630320, -996371417, -958780802, -954711991, -1034463540, 
  -1013629701, -1043103070, -1072568171, -884101208, -896547425, -926319674, -922021391, -867956876, -846828221, -809446630, -838682323, 
  -1850763712, -1871840137, -1842658770, -1813436391, -1767489892, -1755032405, -1792873742, -1797226299, -1615017992, -1635865137, 
  -1674046570, -1644529247, -1732939996, -1720253165, -1691239606, -1695297155, -1920387792, -1941217529, -1911692962, -1882223767, 
  -1971282452, -1958545445, -1996207742, -2000280651, -2087033720, -2108158273, -2145472282, -2116232495, -2070688684, -2058246557, 
  -2028529606, -2032831987, -1444753248, -1474250089, -1436154674, -1415287047, -1360299908, -1356262837, -1385190382, -1397897691, 
  -1477345000, -1506546897, -1535814282, -1514717375, -1594349116, -1590017037, -1552089686, -1564567651, -1245416496, -1274668569, 
  -1237276738, -1216164471, -1295131892, -1290817221, -1320611998, -1333041835, -1143528856, -1173010337, -1202457082, -1181639631, 
  -1126266188, -1122180989, -1084596518, -1097321235};
int dword_140026200[256] = {0, -1195612315, -1442199413, 0x12b5afee, -1889364137, 0x37def032, 0x256b5fdc, -1646839623, -978048785, 0x7d084f8a, 0x6fbde064, -687765759, 
  0x4ad6bfb8, -227878691, -522225869, 0x58631056, 0x5019579f, -391827206, -99573996, 0x42acf871, -545537848, 0x67c7a7ad, 0x75720843, 
  -842109146, -1783791760, 0x2d111815, 0x3fa4b7fb, -2028416866, 0x1acfe827, -1569484990, -1329192788, 0x87a47c9, -1607291074, 0x188ec85b, 
  0xa3b67b5, -1299775280, 0x2f503869, -1746116852, -2057703198, 0x3de59787, 0x658687d1, -583343948, -812691622, 0x7733283f, -354152314, 
  0x525877e3, 0x40edd80d, -128860312, -265553759, 0x48979fc4, 0x5a22302a, -492939441, 0x7f496ff6, -940242797, -717183107, 0x6dfcc018, 
  0x359fd04e, -1927039189, -1617553211, 0x272a7fa0, -1157806311, 0x241207c, 0x10f48f92, -1471616777, -1693165507, 0x23a83f58, 0x311d90b6, 
  -1985873965, 0x1476cf6a, -1396004849, -1098971167, 0x6c36084, 0x5ea070d2, -434366537, -190203815, 0x4c15df3c, -775755899, 0x697e80e0, 
  0x7bcb2f0e, -1015592853, -888336478, 0x73b168c7, 0x6104c729, -642211764, 0x446f98f5, -53215344, -295284610, 0x56da371b, 0xeb9274d, 
  -1241169880, -1531908154, 0x1c0c88a3, -2116308966, 0x3967d77f, 0x2bd27891, -1821499404, 0x3b26f703, -2087022490, -1859174520, 0x299358ed, 
  -1270587308, 0xcf80731, 0x1e4da8df, -1494102086, -23928852, 0x462eb889, 0x549b1767, -332959742, 0x71f048bb, -917753890, -604405712, 
  0x6345e755, 0x6b3fa09c, -746338311, -1053399017, 0x798a0f72, -463652917, 0x5ce150ae, 0x4e54ff40, -152528859, -1366587277, 0x1637ef16, 
  0x48240f8, -1136777315, 0x21e91f24, -1722451903, -1948198993, 0x335cb0ca, -312887749, 0x55e5d15e, 0x47507eb0, -1304107, 0x623b216c, 
  -628668919, -936187417, 0x708e8e82, 0x28ed9ed4, -1873675855, -2098964897, 0x3a58313a, -1483798141, 0x1f336ee6, 0xd86c108, -1254447507, 
  -1119821404, 0x5fc86c1, 0x1749292f, -1342878134, 0x322276f3, -1969352298, -1741963656, 0x2097d91d, 0x78f4c94b, -1068978642, -755170880, 
  0x6a4166a5, -141140452, 0x4f2a3979, 0x5d9f9697, -450629134, 0x4d6b1905, -170426784, -412954226, 0x5fdeb6eb, -1039561134, 0x7ab5e937, 
  0x680046d9, -792976964, -1998638614, 0x3063568f, 0x22d6f961, -1704288764, 0x7bda6bd, -1090403880, -1380684234, 0x15080953, 0x1d724e9a, 
  -1513215489, -1216641519, 0xfc7e174, -1844389427, 0x2aacbea8, 0x38191146, -2136639965, -658086283, 0x607a0110, 0x72cfaefe, -898381413, 
  0x57a4f122, -283601337, -38979159, 0x45115ecc, 0x764dee06, -823031453, -599513459, 0x64f841e8, -114329263, 0x41931e34, 0x5326b1da, 
  -342174017, -1275476247, 0xb45a18c, 0x19f00e62, -1588827897, 0x3c9b51be, -2077804837, -1768777419, 0x2e2efe50, 0x2654b999, -1628905732, 
  -1940033262, 0x34e11677, -1456066866, 0x118a49ab, 0x33fe645, -1149009632, -471821962, 0x5b5cf613, 0x49e959fd, -246071656, 0x6c820621, 
  -734109372, -963916118, 0x7e37a9cf, -696303304, 0x6ec3265d, 0x7c7689b3, -993333546, 0x591dd66f, -509497078, -216785180, 0x4ba87981, 
  0x13cb69d7, -1418260814, -1178427044, 0x17ec639, -1666580864, 0x241599e5, 0x36a0360b, -1910746770, -2040129881, 0x3eda71c2, 0x2c6fde2c, 
  -1798063799, 0x90481f0, -1313282411, -1559410309, 0x1bb12e1e, 0x43d23e48, -76654291, -371460413, 0x516791a6, -860837601, 0x740cce7a, 
  0x66b96194, -570095887};
struct data_140027710 { // next to each other, as in the program
  unsigned __int8 byte_140027710[64]; // its end is not proven
  unsigned __int8 byte_140027750[64]; // its end is not proven
  unsigned __int8 byte_140027790[64]; // its end is not proven
  unsigned __int8 byte_1400277d0[64]; // its end is not proven
};
#define byte_140027710 data_140027710.byte_140027710
#define byte_140027750 data_140027710.byte_140027750
#define byte_140027790 data_140027710.byte_140027790
#define byte_1400277d0 data_140027710.byte_1400277d0
__declspec(align(16)) struct data_140027710 data_140027710 = {
  {3, 0, 4, 0, 5, 0, 6, 0, 7, 0, 8, 0, 9, 0, 10, 0, 11, 0, 13, 0, 15, 0, 17, 0, 19, 0, 23, 0, 27, 0, 31, 0, 35, 0, 43, 0, 51, 0, 59, 0, 67, 0, 
  83, 0, 99, 0, 115, 0, 131, 0, 163, 0, 195, 0, 227, 0, 2, 1},
  {16, 0, 16, 0, 16, 0, 16, 0, 16, 0, 16, 0, 16, 0, 16, 0, 17, 0, 17, 0, 17, 0, 17, 0, 18, 0, 18, 0, 18, 0, 18, 0, 19, 0, 19, 0, 19, 0, 19, 0, 
  20, 0, 20, 0, 20, 0, 20, 0, 21, 0, 21, 0, 21, 0, 21, 0, 16, 0, 77, 0, 202},
  {1, 0, 2, 0, 3, 0, 4, 0, 5, 0, 7, 0, 9, 0, 13, 0, 17, 0, 25, 0, 33, 0, 49, 0, 65, 0, 97, 0, 129, 0, 193, 0, 1, 1, 129, 1, 1, 2, 1, 3, 1, 4, 1, 
  6, 1, 8, 1, 12, 1, 16, 1, 24, 1, 32, 1, 48, 1, 64, 1, 96},
  {16, 0, 16, 0, 16, 0, 16, 0, 17, 0, 17, 0, 18, 0, 18, 0, 19, 0, 19, 0, 20, 0, 20, 0, 21, 0, 21, 0, 22, 0, 22, 0, 23, 0, 23, 0, 24, 0, 24, 0, 
  25, 0, 25, 0, 26, 0, 26, 0, 27, 0, 27, 0, 28, 0, 28, 0, 29, 0, 29, 0, 64, 0, 64},
};
__int64 qword_140033000 = -1LL;
__int64 qword_140033010 = 0x2b992ddfa232LL;
__int64 qword_140033b60;
struct data_14003fd00 { // next to each other, as in the program
  unsigned __int8 byte_14003fd00[16]; // its end is not proven
  unsigned __int8 byte_14003fd10[4096]; // its end is not proven
};
#define byte_14003fd00 data_14003fd00.byte_14003fd00
#define byte_14003fd10 data_14003fd00.byte_14003fd10
__declspec(align(16)) struct data_14003fd00 data_14003fd00;
volatile __int64 unk_140041288;
unsigned __int8 byte_1400412e0[16]; // its end is not proven
struct data_140041480 { // next to each other, as in the program
  unsigned __int8 byte_140041480[16]; // its end is not proven
  unsigned __int8 byte_140041490[8];
  __int64 qword_140041498;
  __int64 qword_1400414a0;
};
#define byte_140041480 data_140041480.byte_140041480
#define byte_140041490 data_140041480.byte_140041490
#define qword_140041498 data_140041480.qword_140041498
#define qword_1400414a0 data_140041480.qword_1400414a0
__declspec(align(16)) struct data_140041480 data_140041480;
unsigned int dword_1400414e8;
__int64 qword_140041fa8;
struct data_1400420e0 { // next to each other, as in the program
  unsigned __int8 byte_1400420e0[16]; // its end is not proven
  unsigned __int8 byte_1400420f0[8];
  unsigned __int8 byte_1400420f8[8]; // its end is not proven
};
#define byte_1400420e0 data_1400420e0.byte_1400420e0
#define byte_1400420f0 data_1400420e0.byte_1400420f0
#define byte_1400420f8 data_1400420e0.byte_1400420f8
__declspec(align(16)) struct data_1400420e0 data_1400420e0;
#pragma pack(pop)

// function at 0x1000, read from the machine it runs on

__int64 sub_140001000(int a1)
{
  __int64 *v1;
  int *v2;
  __int64 v3;

  v1 = sub_14000a5cc();
  v2 = sub_14000a5c4();
  v3 = sub_140005380(*v2,*v1);
  return sub_140002520(a1, v3);
}

// function at 0x1040, read from the machine it runs on

struct_107 * sub_140001040(_QWORD a1, struct_74 *a2)
{
  typedef struct {
    __int64 f_0;
    __int64 f_8;
    __int64 f_10;
    __int64 f_18;
    __int64 f_20;
    __int64 f_28;
    __int64 f_30;
    __int64 f_38;
    __int64 f_40;
    unsigned __int8 unknown_48[32];
  } LocalFrame;
  __int64 v1;
  __int64 v2;
  unsigned int v3;
  __int64 v4;
  unsigned int v5;
  __int64 v6;
  __int64 v7;
  __int64 v8;
  unsigned int v9;
  __int64 v10;
  __int64 v11;
  LocalFrame frame;

  v1 = WS2_32_14((unsigned __int64)(unsigned int)a2->f_c);
  v2 = (__int64)malloc((unsigned __int64)(unsigned int)v1);
  if (v2 == 0) {
    // never ran
    sub_140001a20("Error allocating decompression buffer\n", 0, 0, 0, frame.f_0, frame.f_8, frame.f_10, frame.f_18, frame.f_20, frame.f_28, frame.f_30, frame.f_38);
  }
  else {
    v3 = (unsigned int)a2->f_8;
    frame.f_30 = 0;
    frame.f_38 = 0;
    frame.f_40 = 0;
    frame.f_0 = a1;
    v4 = WS2_32_14((unsigned __int64)v3);
    v5 = (unsigned int)a2->f_c;
    *(int *)((__int64)&frame + 8) = (int)v4;
    frame.f_10 = v2;
    v6 = WS2_32_14((unsigned __int64)v5);
    *(int *)((__int64)&frame + 0x18) = (int)v6;
    v7 = sub_140007480(&frame,"1.2.11", 88);
    if ((int)v7 < 0) {
      // never ran
      v8 = (__int64)"Error %d from inflateInit: %s\n";
      v9 = (int)v7;
    }
    else {
      v10 = sub_140005b20(&frame, 4);
      if ((int)v10 >= 0) {
        sub_140007320(&frame, 0, 0);
        return (struct_107 *)v2;
      }
      v8 = (__int64)"Error %d from inflate: %s\n";
      v9 = (int)v10;
    }
    v11 = frame.f_20;
    sub_140001a20(v8,(unsigned __int64)v9, v11, 0, frame.f_0, frame.f_8, frame.f_10, frame.f_18, v11, frame.f_28, frame.f_30, frame.f_38);
  }
  return (struct_107 *)0x0;
}

// function at 0x1130, read from the machine it runs on

__int64 sub_140001130(struct_77 *a1)
{
  unsigned __int8 v1;
  int v2;
  int v3;
  _BYTE auStack_res8 [32];

  *(int *)((__int64)auStack_res8 + 8) = 0;
  sub_14000b0d0(a1->f_0, 0, 0);
  fread(auStack_res8, 1, 2, a1->f_0);
  if (*(_BYTE *)auStack_res8 != 'M') {
    return 0xffffffffLL;
  }
  if (*(_BYTE *)((__int64)auStack_res8 + 1) != 'Z') {
    return 0xffffffffLL;
  }
  sub_14000b0d0(a1->f_0, 60, 0);
  fread((void *)((__int64)auStack_res8 + 8), 4, 1, a1->f_0);
  sub_14000b0d0(a1->f_0,*(int *)((__int64)auStack_res8 + 8) + 24, 0);
  fread(auStack_res8, 2, 1, a1->f_0);
  if (*(_BYTE *)auStack_res8 != 11) {
    return 0xffffffffLL;
  }
  v1 = *(_BYTE *)((__int64)auStack_res8 + 1);
  if (v1 == 1) {
    v2 = 152;
  }
  else {
    if (v1 != 2) {
      return 0xffffffffLL;
    }
    v2 = 168;
  }
  sub_14000b0d0(a1->f_0,*(int *)((__int64)auStack_res8 + 8) + v2, 0);
  fread((void *)((__int64)auStack_res8 + 8), 4, 1, a1->f_0);
  v3 = *(int *)((__int64)auStack_res8 + 8);
  return (unsigned __int64)(v3 == 0 ? 0xffffffffU : (unsigned int)v3);
}

// function at 0x1230, read from the machine it runs on
// a way not written: it depends on what nobody knows
// UNRECOVERED
// function at 0x1390, read from the machine it runs on

__int64 sub_140001390(__int64 a1, struct_74 *a2)
{
  struct_107 *v1;
  __int64 v2;
  void *v3;
  __int64 v4;
  __int64 v5;

  // it gives the function at 0x1400019e0 as many arguments as the text before them asks for, the way printf counts them
  v1 = sub_140001230(a1, a2);
  v2 = sub_1400042c0(a1);
  if ((int)v2 == -1) {
    return 0xffffffffLL;
  }
  v3 = sub_140004610(a1 + 8312,(void *)a2->f_12);
  v4 = WS2_32_14((unsigned __int64)(unsigned int)a2->f_c);
  if (v3 == (void *)0x0) {
    // never ran
    sub_1400019e0("fopen","%s could not be extracted!\n",(void *)a2->f_12);
    return 0xffffffffLL;
  }
  v5 = fwrite(v1,(unsigned __int64)(unsigned int)v4, 1, v3);
  if (v5 != 1) {
    // never ran
    if ((int)v4 != 0) {
      sub_1400019e0("fwrite","Failed to write all bytes for %s\n",(void *)a2->f_12);
      return 0xffffffffLL;
    }
  }
  fclose(v3);
  free(v1);
  return 0;
}

// function at 0x1480, read from the machine it runs on

__int64 sub_140001480(struct_76 *a1, int a2)
{
  typedef struct {
    unsigned __int8 unknown_0[128];
    __int64 f_80;
    unsigned __int8 unknown_88[16];
  } LocalFrame;
  __int64 v1;
  __int64 v2;
  unsigned __int8 *v3;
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
  int v16;
  LocalFrame frame;

  frame.f_80 = qword_140033010 ^ (__int64)&frame;
  v1 = sub_14000b0d0(a1->f_0, a2 - 96, 0);
  if ((int)v1 == 0) {
    v2 = fread((void *)((__int64)&frame + 0x20), 96, 1, a1->f_0);
    if (v2 != 0) {
      v3 = (_BYTE *)((__int64)&frame + 0x28);
      do {
        v4 = strncmp((char *)&byte_140023538,(char *)v3, 8);
        if (v4 == 0) {
          v5 = *(__int64 *)(v3 + 8);
          v6 = *(__int64 *)(v3 + 16);
          v7 = *(__int64 *)(v3 + 24);
          a1->f_20 = *(__int64 *)v3;
          a1->f_28 = v5;
          v8 = *(__int64 *)(v3 + 32);
          v9 = *(__int64 *)(v3 + 40);
          a1->f_30 = v6;
          a1->f_38 = v7;
          v10 = *(__int64 *)(v3 + 48);
          v11 = *(__int64 *)(v3 + 56);
          a1->f_40 = v8;
          a1->f_48 = v9;
          v12 = *(__int64 *)(v3 + 64);
          v13 = *(__int64 *)(v3 + 72);
          a1->f_50 = v10;
          a1->f_58 = v11;
          v14 = *(__int64 *)(v3 + 80);
          a1->f_60 = v12;
          a1->f_68 = v13;
          a1->f_70 = v14;
          v15 = WS2_32_14((unsigned __int64)(unsigned int)a1->f_28);
          v16 = (int)(__int64)v3 + a2 - (int)(__int64)&frame - (int)v15 - 40;
          a1->f_8 = v16;
          return 0;
        }
        v3--;
      } while ((unsigned __int64)v3 >= (unsigned __int64)&frame + 0x20);
    }
  }
  return 0xffffffffLL;
}

// function at 0x1580, read from the machine it runs on

__int64 sub_140001580(struct_77 *a1, char *a2)
{
  unsigned __int8 *v1;
  __int64 v2;
  int v3;
  __int64 v4;
  unsigned __int8 *v5;
  __int64 v6;

  v1 = (_BYTE *)a1->f_10;
  for (v2 = -1; a2[v2 + 1] != 0; v2++) {
  }
  while (v1 < (_BYTE *)a1->f_18) {
    if (v1[17] == 'o') {
      v3 = strncmp((char *)(v1 + 18), a2,(__int64)((int)v2 + 1));
      if (v3 == 0) {
        v4 = (__int64)((int)v2 + 1);
        v5 = v1 + v4 + 18;
        if (*v5 == 0) {
          return (__int64)v5;
        }
        return (__int64)(v1 + v4) + 0x13;
      }
    }
    v6 = WS2_32_14((unsigned __int64)*(_DWORD *)v1);
    v1 += (unsigned int)v6;
    if (v1 < (_BYTE *)a1->f_10) {
      // never ran
      sub_140001a20("Cannot read Table of Contents.\n");
      v1 = (_BYTE *)a1->f_18;
    }
  }
  return 0;
}

// function at 0x1630, read from the machine it runs on

__int64 sub_140001630(struct_77 *a1, struct_74 *a2)
{
  __int64 v1;
  void *v2;

  v1 = WS2_32_14((unsigned __int64)(unsigned int)a2->f_0);
  v2 = (void *)((unsigned __int64)(unsigned int)v1 + (__int64)a2);
  if (v2 >= a1->f_10) {
    return (__int64)v2;
  }
  sub_140001a20("Cannot read Table of Contents.\n");
  return (__int64)a1->f_18;
}

// function at 0x1670, read from the machine it runs on
// a way not written: it depends on what nobody knows
// UNRECOVERED
// function at 0x17c0, read from the machine it runs on

__int64 sub_1400017c0(struct_77 *a1, char *a2, char *a3)
{
  unsigned __int64 v1;
  unsigned __int64 v2;
  unsigned __int8 *v3;
  unsigned __int8 v4;
  unsigned __int8 *v5;
  unsigned __int8 *v6;
  __int64 v7;
  unsigned __int8 v8;
  unsigned __int8 *v9;
  unsigned __int8 v10;
  unsigned __int8 *v11;
  unsigned __int8 v12;

  v1 = strnlen(a2, 4096);
  v2 = strnlen(a3, 4096);
  if (v2 + v1 + 1 >= 4097) {
    return 0xffffffffLL;
  }
  v3 = (_BYTE *)a2;
  do {
    v4 = *v3;
    v3[(__int64)a1 - (__int64)a2 + 120] = v4;
    v3++;
  } while (v4 != 0);
  v5 = (_BYTE *)((__int64)a1 + 0x77);
  while (true) {
    v6 = v5 + 1;
    if (*v6 == 0) {
      break;
    }
    v5 = v6;
  }
  v7 = 0;
  do {
    v8 = (unsigned __int8)a3[v7];
    v5[v7 + 1] = v8;
    v7++;
  } while (v8 != 0);
  v9 = (_BYTE *)a2;
  do {
    v10 = *v9;
    v9[(__int64)a1 - (__int64)a2 + 4216] = v10;
    v9++;
  } while (v10 != 0);
  a1->f_4078 = 0;
  v11 = (_BYTE *)&a1->f_1078;
  do {
    v12 = *v11;
    v11[8192] = v12;
    v11++;
  } while (v12 != 0);
  return 0;
}

// function at 0x18c0, read from the machine it runs on

__int64 sub_1400018c0(struct_77 *a1, _QWORD a2, _QWORD a3)
{
  __int64 v1;
  __int64 v2;
  void *v3;

  v1 = sub_1400017c0(a1, a2, a3);
  if ((int)v1 != 0) {
    return 0xffffffffLL;
  }
  v2 = sub_140001670(a1);
  if ((int)v2 == 0) {
    return 0;
  }
  v3 = a1->f_0;
  if (v3 == (void *)0x0) {
    return 0xffffffffLL;
  }
  fclose(v3);
  a1->f_0 = (void *)0x0;
  return 0xffffffffLL;
}

// function at 0x1950, read from the machine it runs on

__int64 sub_140001950(void)
{

  return (__int64)&byte_1400420e0;
}

// function at 0x2150, read from the machine it runs on

__int64 sub_140002150(struct_77 *a1)
{
  struct_74 *v1;
  unsigned __int8 v2;
  __int64 v3;
  __int64 v4;
  unsigned int v5;
  __int64 v6;
  void *var_D8 [27];

  var_D8[24] = (void *)(qword_140033010 ^ (__int64)var_D8);
  v1 = a1->f_10;
  memset((void *)((__int64)var_D8 + 0x20), 0, 160);
  var_D8[4] = (void *)a1;
  while (v1 < a1->f_18) {
    v2 = v1->f_11;
    if (v2 >= 'Z' && v2 <= 'x' && (unsigned __int8)(0x40000101 >> (unsigned __int8)(v2 - 90 & 0x1f) & 1) != 0) {
      v3 = sub_140001390(a1, v1);
      if ((int)v3 == 0) {
        goto LABEL_14000223f;
      }
    }
    else {
      if (v2 != 'd') {
        goto LABEL_14000223f;
      }
      v4 = sub_140001ba0(var_D8 + 4,(_BYTE *)v1->f_12);
      if ((int)v4 != -1) {
        goto LABEL_14000223f;
      }
    }
    v5 = 0xffffffffU;
    goto LABEL_1400021d2;
LABEL_14000223f:
    v1 = sub_140001630(a1, v1);
  }
  v5 = 0;
LABEL_1400021d2:
  for (v6 = 1; var_D8[v6 + 4] != (void *)0x0; v6++) {
    // never ran
    sub_140001910(var_D8[v6 + 4]);
  }
  return v5;
}

// function at 0x22c0, read from the machine it runs on

__int64 sub_1400022c0(struct_77 *a1)
{
  struct_74 *v1;
  unsigned __int8 v2;

  v1 = a1->f_10;
  while (v1 < a1->f_18) {
    v2 = v1->f_11;
    if (v2 == 'b') {
      return 1;
    }
    if (v2 == 'x') {
      return 1;
    }
    if (v2 == 'Z') {
      return 1;
    }
    if (v2 == 'd') {
      return 1;
    }
    v1 = sub_140001630(a1, v1);
  }
  return 0;
}

// function at 0x2520, read from the machine it runs on

__int64 sub_140002520(int a1, _QWORD a2)
{
  void *v1;
  void *v2;
  struct_77 *v3;
  unsigned __int8 *v4;
  __int64 v5;
  __int64 v6;
  __int64 v7;
  __int64 v8;
  unsigned int v9;
  __int64 v10;
  __int64 v11;
  unsigned __int8 *v12;
  __int64 v13;
  int v14;
  __int64 v15;
  void *v16;
  unsigned __int8 *v17;
  unsigned __int8 v18;
  unsigned __int8 v19;
  char *v20;
  unsigned __int8 v21;
  _BYTE var_3048 [12360];

  // it gives the function at 0x140001a20 as many arguments as the text before them asks for, the way printf counts them
  v1 = (void *)((__int64)var_3048 + 0x20);
  *(__int64 *)((__int64)var_3048 + 0x3020) = qword_140033010 ^ (__int64)var_3048;
  v2 = __acrt_iob_func(2);
  setbuf(v2, 0);
  v3 = (struct_77 *)calloc(1, 16528);
  if (v3 == (struct_77 *)0x0) {
    // never ran
    sub_1400019e0("calloc","Cannot allocate memory for ARCHIVE_STATUS\n", 0, 0,*(__int64 *)v1,*(__int64 *)((__int64)var_3048 + 0x28),*(__int64 *)((__int64)var_3048 + 0x30),*(__int64 *)((__int64)var_3048 + 0x38),*(__int64 *)((__int64)var_3048 + 0x40),*(__int64 *)((__int64)var_3048 + 0x48),*(__int64 *)((__int64)var_3048 + 0x50),*(__int64 *)((__int64)var_3048 + 0x58));
    return 0xffffffffLL;
  }
  sub_1400028c0((__int64)var_3048 + 0x1020);
  sub_140002800((__int64)var_3048 + 0x2020,(__int64)var_3048 + 0x1020);
  sub_140002a70(v1,(__int64)var_3048 + 0x1020);
  v4 = sub_140004560("_MEIPASS2");
  sub_140004be0("_MEIPASS2");
  for (v5 = -1; *(_BYTE *)(v5 + (__int64)var_3048 + 33) != 0; v5++) {
  }
  v6 = sub_1400018c0(v3, v1, v5 + (__int64)var_3048 + 4129);
  if ((int)v6 != 0) {
    // never ran
    v7 = -1;
    while (*(_BYTE *)(v7 + (__int64)var_3048 + 33) != 0) {
      v7++;
    }
    v8 = sub_1400018c0(v3, v1, v7 + (__int64)var_3048 + 8225);
    if ((int)v8 != 0) {
      sub_140001a20("Cannot open self %s or archive %s\n",(__int64)var_3048 + 0x1020,(__int64)var_3048 + 0x2020);
      v9 = 0xffffffffU;
      return v9;
    }
  }
  v3->f_4080 = a1;
  v3->f_4088 = a2;
  if (v4 == (_BYTE *)0x0) {
    v10 = sub_1400022c0(v3);
    if ((int)v10 != 0) {
      v11 = sub_140002150(v3);
      if ((int)v11 != 0) {
        v9 = 0xffffffffU;
        return v9;
      }
      v12 = (_BYTE *)&v3->f_2078;
      v13 = *v12 != (unsigned __int8)v11 ? (__int64)v12 : (__int64)v1;
      sub_140004b70("_MEIPASS2", v13);
      sub_140004560("_MEIPASS2");
      v14 = _matherr();
      if (v14 == -1) {
        v9 = 0xffffffffU;
        return v9;
      }
      __except_validate_context_record();
      v15 = sub_140004c20((__int64)var_3048 + 0x1020);
      if (v3->f_4078 == 1) {
        // never ran
        sub_140004810((void *)&v3->f_2078);
      }
      sub_140001910(v3);
      v9 = (int)v15;
      goto LABEL_1400027cb;
    }
    v4 = (_BYTE *)v1;
  }
  v16 = sub_1400056c0(0, v4, 0);
  SetDllDirectoryW(v16);
  free(v16);
  v17 = (_BYTE *)v1;
  while (true) {
    // never ran
    v18 = *v17;
    v19 = *(_BYTE *)((__int64)(v17 + (__int64)v4) - (__int64)v1);
    if (v18 != v19) {
      break;
    }
    if (*(_BYTE *)((__int64)(v17 + (__int64)v4) - (__int64)v1) == 0) {
      goto LABEL_1400026e3;
    }
    v17++;
  }
LABEL_1400026e3:
  if (v18 != v19) {
    // never ran
    v20 = (char *)&v3->f_2078;
    strncpy(v20,(char *)v4, 4096);
    if (v3->f_3077 != 0) {
      v9 = 0xffffffffU;
      return v9;
    }
    v3->f_4078 = 1;
    do {
      v21 = (unsigned __int8)*v20;
      v20[4096] = v21;
      v20++;
    } while (v21 != 0);
  }
  sub_140002270(v3);
  v9 = sub_1400020f0(v3);
  sub_140002260(v3);
LABEL_1400027cb:
  return v9;
}

// function at 0x2800, read from the machine it runs on

void sub_140002800(__int64 a1, unsigned __int8 *a2)
{
  unsigned __int8 *v1;
  unsigned __int8 v2;
  __int64 v3;

  // in the run, nobody used what it leaves in rax or xmm0 when it comes back: it is not said here
  v1 = a2;
  do {
    v2 = *v1;
    v1[a1 - (__int64)a2] = v2;
    v1++;
  } while (v2 != 0);
  for (v3 = -1; *(_BYTE *)(a1 + v3 + 1) != 0; v3++) {
  }
  *(int *)(v3 + a1 - 2) = 0x676b70;
  return;
}

// function at 0x2840, read from the machine it runs on

void sub_140002840(struct_89 *a1, char *a2)
{
  __int64 v1;
  __int64 v2;
  unsigned __int8 *v3;

  // in the run, nobody used what it leaves in rax or xmm0 when it comes back: it is not said here
  for (v1 = -1; a2[v1 + 1] != 0; v1++) {
  }
  strncpy((char *)a1, a2, v1 + 2);
  for (v2 = -1; a1->f_1[v2] != 0; v2++) {
  }
  if (a1->f_1[v2] == '\\') {
    // never ran
    a1->f_1[v2] = 0;
  }
  v3 = (_BYTE *)strrchr((char *)a1, 92);
  if (v3 == (_BYTE *)0x0) {
    // never ran
    *(_WORD *)a1 = 46;
    return;
  }
  *v3 = 0;
  return;
}

// function at 0x28c0, read from the machine it runs on

__int64 sub_1400028c0(_QWORD a1)
{
  __int64 v1;
  __int64 v2;
  __int64 var_2038 [1031];

  var_2038[1028] = qword_140033010 ^ (__int64)var_2038;
  v1 = GetModuleFileNameW(0, var_2038 + 4, 4096);
  if ((int)v1 == 0) {
    // never ran
    sub_140001a80("GetModuleFileNameW","Failed to get executable path.", 0, 0, var_2038[4], var_2038[5], var_2038[6], var_2038[7], var_2038[8], var_2038[9], var_2038[10], var_2038[11]);
    return 0xffffffffLL;
  }
  v2 = sub_1400057a0(a1, var_2038 + 4, 4096);
  if (v2 != 0) {
    return 0;
  }
  sub_140001a20("Failed to convert executable path to UTF-8.", 0, 0, 0, var_2038[4], var_2038[5], var_2038[6], var_2038[7], var_2038[8], var_2038[9], var_2038[10], var_2038[11]);
  return 0xffffffffLL;
}

// function at 0x29d0, read from the machine it runs on

void sub_1400029d0(_QWORD a1, _QWORD a2)
{
  __int64 var_268 [77];

  var_268[74] = qword_140033010 ^ (__int64)var_268;
  sub_1400056c0((__int64)var_268 + 0x40, a1, 260);
  sub_1400056c0((__int64)var_268 + 0x20, a2, 10);
  sub_14000fc0c((__int64)var_268 + 0x40,(__int64)var_268 + 0x20);
  return;
}

// function at 0x2a70, read from the machine it runs on

void sub_140002a70(_QWORD a1, _QWORD a2)
{

  sub_140002840(a1, a2);
  return;
}

// function at 0x42c0, read from the machine it runs on

__int64 sub_1400042c0(struct_77 *a1)
{
  __int64 v1;
  __int64 v2;

  if (a1->f_4078 == 1) {
    return 0;
  }
  v1 = sub_140001580(a1,"pyi-runtime-tmpdir");
  v2 = sub_140004320((int *)&a1->f_2078, v1);
  if ((int)v2 == 0) {
    // never ran
    sub_140001a20("INTERNAL ERROR: cannot create temporary directory!\n");
    return 0xffffffffLL;
  }
  a1->f_4078 = 1;
  return 0;
}

// function at 0x4320, read from the machine it runs on

__int64 sub_140004320(_QWORD a1, _QWORD a2)
{
  typedef struct {
    unsigned __int8 unknown_0[32];
    void *f_20;
    unsigned __int8 unknown_28[12344];
    __int64 f_3060;
    unsigned __int8 unknown_3068[32];
  } LocalFrame;
  void *v1;
  void *v2;
  void *v3;
  __int64 v4;
  int v5;
  void *v6;
  __int64 v7;
  void *v8;
  void *v9;
  void *v10;
  void *v11;
  LocalFrame frame;

  // it gives the function at 0x140004f40 as many arguments as the text before them asks for, the way printf counts them
  frame.f_3060 = qword_140033010 ^ (__int64)&frame;
  if (a2 == 0) {
    v1 = frame.f_20;
  }
  else {
    // never ran
    v1 = sub_140004560("TMP");
    sub_140002a40((__int64)&frame + 0x50, 4096, a2);
    v2 = sub_1400056c0(0,"TMP", 0);
    v3 = sub_1400056c0(0,(__int64)&frame + 0x50, 0);
    _wputenv_s(v2, v3);
    free(v2);
    free(v3);
  }
  GetTempPathW(4096,(_WORD *)((__int64)&frame + 0x1060));
  v4 = GetCurrentProcessId();
  sub_140004f40((_WORD *)((__int64)&frame + 0x28), 16,&byte_140024868,(unsigned __int64)(unsigned int)v4);
  v5 = 0;
  while (true) {
    v6 = _wtempnam((_WORD *)((__int64)&frame + 0x1060),(_WORD *)((__int64)&frame + 0x28));
    v7 = sub_1400054d0(v6);
    if ((int)v7 == 0) {
      break;
    }
    free(v6);
    if (v5 + 1 >= 5) {
      // never ran
      if (a2 != 0) {
        v8 = sub_1400056c0(0,"TMP", 0);
        if (v1 != (void *)0x0) {
          v9 = sub_1400056c0(0, v1, 0);
          _wputenv_s(v8, v9);
          free(v8);
          free(v9);
          free(v1);
          return 0;
        }
        SetEnvironmentVariableW(v8, 0);
        free(v8);
      }
      return 0;
    }
    v5++;
  }
  sub_1400057a0(a1, v6, 4096);
  free(v6);
  if (a2 != 0) {
    // never ran
    v10 = sub_1400056c0(0,"TMP", 0);
    if (v1 == (void *)0x0) {
      SetEnvironmentVariableW(v10, 0);
      v1 = v10;
    }
    else {
      v11 = sub_1400056c0(0, v1, 0);
      _wputenv_s(v10, v11);
      free(v10);
      free(v11);
    }
    free(v1);
  }
  return 1;
}

// function at 0x4560, read from the machine it runs on

__int64 sub_140004560(_QWORD a1)
{
  __int64 v1;
  __int64 v2;
  char *v3;
  __int64 var_4038 [2055];

  var_4038[2052] = qword_140033010 ^ (__int64)var_4038;
  v1 = sub_1400056c0(0, a1, 0);
  v2 = GetEnvironmentVariableW(v1,(__int64)var_4038 + 0x20, 8192);
  if ((int)v2 == 0) {
    return 0;
  }
  ExpandEnvironmentStringsW((__int64)var_4038 + 0x20,(__int64)var_4038 + 0x2020, 8192);
  v3 = sub_1400057a0(0,(__int64)var_4038 + 0x20, 0);
  if (v3 == (char *)0x0) {
    return 0;
  }
  if (*v3 == 0) {
    return 0;
  }
  return (__int64)_strdup(v3);
}

// function at 0x4610, read from the machine it runs on

__int64 sub_140004610(char *a1, char *a2)
{
  unsigned __int8 *v1;
  __int64 v2;
  __int64 v3;
  __int64 v4;
  __int64 v5;
  unsigned __int64 v6;
  unsigned __int8 *v7;
  unsigned __int8 *v8;
  unsigned __int8 *v9;
  unsigned __int8 *v10;
  __int64 v11;
  unsigned __int8 v12;
  __int64 v13;
  __int64 v14;
  _BYTE var_4068 [16488];

  // it gives the function at 0x140001a20 as many arguments as the text before them asks for, the way printf counts them
  v1 = (_BYTE *)((__int64)var_4068 + 0x4f);
  *(__int64 *)((__int64)var_4068 + 0x4050) = qword_140033010 ^ (__int64)var_4068;
  strncpy((char *)((__int64)var_4068 + 0x50), a1, 4096);
  strncpy((char *)((__int64)var_4068 + 0x1050), a2, 4096);
  if (*(_BYTE *)((__int64)var_4068 + 0x104f) == 0 && *(_BYTE *)((__int64)var_4068 + 0x204f) == 0) {
    for (v2 = -1; *(_BYTE *)(v2 + (__int64)var_4068 + 81) != 0; v2++) {
    }
    v3 = (__int64)strtok((char *)((__int64)var_4068 + 0x1050),(char *)&byte_14002362c);
    if (v3 != 0) {
      v4 = v2 + 1;
      while (true) {
        for (v5 = -1; *(_BYTE *)(v3 + v5 + 1) != 0; v5++) {
        }
        v6 = (unsigned __int64)v4 + (unsigned __int64)v5;
        if (v6 + 2 >= 4095) {
          return 0;
        }
        v7 = v1;
        while (true) {
          v8 = v7 + 1;
          if (*v8 == 0) {
            break;
          }
          v7 = v8;
        }
        *(_WORD *)(v7 + 1) = 92;
        v9 = v1;
        while (true) {
          v10 = v9 + 1;
          if (*v10 == 0) {
            break;
          }
          v9 = v10;
        }
        v11 = 0;
        do {
          v4 = (__int64)v6 + 2;
          v12 = *(_BYTE *)(v3 + v11);
          v9[v11 + 1] = v12;
          v11++;
        } while (v12 != 0);
        v3 = (__int64)strtok((char *)0x0,(char *)&byte_14002362c);
        if (v3 == 0) {
          break;
        }
        sub_1400056c0((_WORD *)((__int64)var_4068 + 0x2050),(char *)((__int64)var_4068 + 0x50), 4096);
        v13 = common_stat_f694((_WORD *)((__int64)var_4068 + 0x2050),(void *)((__int64)var_4068 + 0x20));
        if ((int)v13 < 0) {
          sub_1400054d0((_WORD *)((__int64)var_4068 + 0x2050));
        }
      }
    }
    sub_1400056c0((_WORD *)((__int64)var_4068 + 0x2050),(char *)((__int64)var_4068 + 0x50), 4096);
    v14 = common_stat_f694((_WORD *)((__int64)var_4068 + 0x2050),(void *)((__int64)var_4068 + 0x20));
    if ((int)v14 == 0) {
      // never ran
      sub_140001a20("WARNING: file already exists but should not: %s\n",(char *)((__int64)var_4068 + 0x50));
    }
    sub_1400029d0((char *)((__int64)var_4068 + 0x50),"wb");
    return 0;
  }
  return 0;
}

// function at 0x4b70, read from the machine it runs on

void sub_140004b70(_QWORD a1, _QWORD a2)
{
  void *v1;
  void *v2;

  // in the run, nobody used what it leaves in rax or xmm0 when it comes back: it is not said here
  v1 = sub_1400056c0(0, a1, 0);
  v2 = sub_1400056c0(0, a2, 0);
  _wputenv_s(v1, v2);
  free(v1);
  free(v2);
  return;
}

// function at 0x4be0, read from the machine it runs on

void sub_140004be0(_QWORD a1)
{
  void *v1;

  // in the run, nobody used what it leaves in rax or xmm0 when it comes back: it is not said here
  v1 = sub_1400056c0(0, a1, 0);
  SetEnvironmentVariableW(v1, 0);
  free(v1);
  return;
}

// function at 0x4c20, read from the machine it runs on

__int64 sub_140004c20(_QWORD a1)
{
  typedef struct {
    unsigned __int8 unknown_0[32];
    __int64 f_20;
    __int64 f_28;
    __int64 f_30;
    __int64 f_38;
    __int64 f_40;
    __int64 f_48;
    int f_50;
    unsigned __int8 unknown_54[4];
    int f_58;
    unsigned __int8 unknown_5c[4];
    __int64 f_60;
    int f_68;
    unsigned __int8 unknown_6c[4];
    __int64 f_70;
    unsigned __int8 unknown_78[32];
    __int64 f_98;
    __int64 f_a0;
    __int64 f_a8;
    unsigned __int8 unknown_b0[28];
    int f_cc;
    unsigned __int16 f_d0;
    unsigned __int8 unknown_d2[14];
    __int64 f_e0;
    __int64 f_e8;
    __int64 f_f0;
    unsigned __int8 unknown_f8[8200];
    __int64 f_2100;
    unsigned __int8 unknown_2108[16];
  } LocalFrame;
  int *v1;
  unsigned int v2;
  __int64 v3;
  int *v4;
  unsigned int v5;
  __int64 v6;
  int *v7;
  unsigned int v8;
  __int64 v9;
  __int64 v10;
  __int64 v11;
  LocalFrame frame;

  frame.f_2100 = qword_140033010 ^ (__int64)&frame;
  frame.f_50 = 0;
  sub_1400056c0((__int64)&frame + 0x100, a1, 4096);
  signal(22, 1);
  signal(2, 1);
  signal(15, 1);
  signal(21, 1);
  frame.f_58 = 24;
  frame.f_60 = 0;
  frame.f_68 = 1;
  GetStartupInfoW((__int64)&frame + 0x90);
  frame.f_98 = 0;
  frame.f_a0 = 0;
  frame.f_a8 = 0;
  frame.f_cc = 257;
  frame.f_d0 = 1;
  v1 = (int *)__acrt_iob_func(0);
  v2 = _fileno(v1);
  v3 = _get_osfhandle((unsigned __int64)v2);
  frame.f_e0 = v3;
  v4 = (int *)__acrt_iob_func(1);
  v5 = _fileno(v4);
  v6 = _get_osfhandle((unsigned __int64)v5);
  frame.f_e8 = v6;
  v7 = (int *)__acrt_iob_func(2);
  v8 = _fileno(v7);
  v9 = _get_osfhandle((unsigned __int64)v8);
  frame.f_f0 = v9;
  v10 = GetCommandLineW();
  frame.f_48 = (__int64)&frame + 0x70;
  frame.f_40 = (__int64)&frame + 0x90;
  frame.f_38 = 0;
  frame.f_30 = 0;
  *(int *)((__int64)&frame + 0x28) = 0;
  *(int *)((__int64)&frame + 0x20) = 1;
  v11 = CreateProcessW((__int64)&frame + 0x100, v10,(void *)&frame.f_58, 0, frame.f_20, frame.f_28, 0LL, 0LL,(__int64)&frame + 0x90,(__int64 *)&frame.f_70);
  if ((int)v11 == 0) {
    // never ran
    sub_140001a80("CreateProcessW","Error creating child process!\n", 0, 0, frame.f_20, frame.f_28, frame.f_30, frame.f_38, frame.f_40, frame.f_48,*(__int64 *)((__int64)&frame + 0x50),*(__int64 *)((__int64)&frame + 0x58));
    return 0xffffffffLL;
  }
  WaitForSingleObject(frame.f_70, 0xffffffffLL);
  GetExitCodeProcess(frame.f_70,(void *)&frame.f_50);
  return (unsigned int)frame.f_50;
}

// function at 0x4f40, read from the machine it runs on

__int64 sub_140004f40(_WORD *a1, _QWORD a2, unsigned __int16 *a3, ...)
{
  __int64 *v1;
  int v2;
  unsigned int v3;
  char *arguments;

  va_start(arguments, a3);
  v1 = sub_140001950();
  v2 = __stdio_common_vswprintf(*v1, a1, a2, a3,(void *)0x0, arguments);
  v3 = v2 < 0 ? 0xffffffffU : (unsigned int)v2;
  return v3;
}

// function at 0x5380, read from the machine it runs on

__int64 sub_140005380(int a1, __int64 a2)
{
  unsigned __int8 *v1;
  __int64 v2;
  __int64 *v3;
  __int64 *v4;
  __int64 v5;
  __int64 v6;
  unsigned int v7;
  __int64 v8;
  __int64 v9;
  __int64 v10;
  __int64 v11;

  v1 = (_BYTE *)calloc((__int64)(a1 + 1), 8);
  if (a1 >= 1) {
    v2 = 0;
    while (true) {
      v3 = (__int64 *)(v1 + v2 * 8);
      v4 = (__int64 *)(a2 - (__int64)v1 + (__int64)v3);
      v5 = *v4;
      v6 = WideCharToMultiByte(65001, 0, v5, 0xffffffffLL, 0LL, 0LL, 0LL, 0LL);
      v7 = (unsigned int)v6;
      if (v7 == 0) {
        v8 = (__int64)"Failed to get UTF-8 buffer size.\n";
        v9 = 0;
        v7 = 0;
        break;
      }
      v9 = (__int64)calloc((__int64)(int)v6 + 1, 1);
      v10 = WideCharToMultiByte(65001, 0, v5, 0xffffffffLL, v9,(unsigned __int64)(unsigned int)v6, 0LL, 0LL);
      if ((int)v10 == 0) {
        v8 = (__int64)"Failed to encode wchar_t as UTF-8.\n";
        break;
      }
      *v3 = v9;
      if (v9 == 0) {
        goto LABEL_14000548f;
      }
      if ((int)v2 + 1 >= a1) {
        *(__int64 *)(v1 + (__int64)a1 * 8) = 0;
        return (__int64)v1;
      }
      v2++;
    }
    sub_140001a80("WideCharToMultiByte", v8, 0, 0, v9,(unsigned __int64)v7, 0LL, 0LL);
    *v3 = 0;
LABEL_14000548f:
    for (v11 = 0; v2 >= v11; v11++) {
      // never ran
      free(*(void **)(v1 + v11 * 8));
    }
    free(v1);
    return 0;
  }
  *(__int64 *)(v1 + (__int64)a1 * 8) = 0;
  return (__int64)v1;
}

// function at 0x54d0, read from the machine it runs on

__int64 sub_1400054d0(_QWORD a1)
{
  typedef struct {
    unsigned __int8 unknown_0[32];
    int f_20;
    unsigned __int8 unknown_24[12];
    int f_30;
    unsigned __int8 unknown_34[4];
    __int64 f_38;
    __int64 f_40;
    __int64 f_48;
    __int64 f_50;
    __int64 f_58;
    __int64 f_60;
    unsigned __int8 unknown_68[16];
  } LocalFrame;
  __int64 v1;
  LocalFrame frame;

  frame.f_60 = qword_140033010 ^ (__int64)&frame;
  frame.f_20 = 24;
  frame.f_38 = 0x410028003a0044LL;
  frame.f_40 = 0x410046003b003bLL;
  frame.f_30 = 0;
  frame.f_58 = 0x290034002dLL;
  frame.f_48 = 0x53003b003b003bLL;
  frame.f_50 = 0x33002d0031002dLL;
  v1 = ConvertStringSecurityDescriptorToSecurityDescriptorW((__int64 *)&frame.f_38, 1,(__int64)&frame + 0x28, 0);
  if ((int)v1 == 0) {
    return 0xffffffffLL;
  }
  return (unsigned __int64)((unsigned int)((int)CreateDirectoryW(a1,(int *)&frame.f_20) != 0) - 1);
}

// function at 0x56c0, read from the machine it runs on

__int64 sub_1400056c0(__int64 a1, _QWORD a2, unsigned int a3)
{
  __int64 v1;
  __int64 v2;

  if (a1 == 0) {
    v1 = MultiByteToWideChar(65001, 0, a2, 0xffffffffLL, 0LL, 0LL);
    a3 = (unsigned int)v1;
    if (a3 == 0) {
      // never ran
      sub_140001a80("MultiByteToWideChar","Failed to get wchar_t buffer size.\n", 0, 0, 0LL, 0LL);
      return 0;
    }
    a1 = (__int64)calloc((__int64)(int)v1 + 1, 2);
  }
  v2 = MultiByteToWideChar(65001, 0, a2, 0xffffffffLL, a1,(unsigned __int64)a3);
  if ((int)v2 != 0) {
    return a1;
  }
  sub_140001a80("MultiByteToWideChar","Failed to decode wchar_t from UTF-8\n", 0, 0, a1,(unsigned __int64)a3);
  return 0;
}

// function at 0x57a0, read from the machine it runs on

__int64 sub_1400057a0(__int64 a1, _QWORD a2, unsigned int a3)
{
  __int64 v1;
  __int64 v2;

  if (a1 == 0) {
    v1 = WideCharToMultiByte(65001, 0, a2, 0xffffffffLL, 0LL, 0LL, 0LL, 0LL);
    a3 = (unsigned int)v1;
    if (a3 == 0) {
      // never ran
      sub_140001a80("WideCharToMultiByte","Failed to get UTF-8 buffer size.\n", 0, 0, 0LL, 0LL, 0LL, 0LL);
      return 0;
    }
    a1 = (__int64)calloc((__int64)(int)v1 + 1, 1);
  }
  v2 = WideCharToMultiByte(65001, 0, a2, 0xffffffffLL, a1,(unsigned __int64)a3, 0LL, 0LL);
  if ((int)v2 != 0) {
    return a1;
  }
  sub_140001a80("WideCharToMultiByte","Failed to encode wchar_t as UTF-8.\n", 0, 0, a1,(unsigned __int64)a3, 0LL, 0LL);
  return 0;
}

// function at 0x5b20, read from the machine it runs on

__int64 sub_140005b20(struct_104 *a1, int a2)
{
  typedef struct {
    unsigned __int16 f_0;
    unsigned __int8 unknown_2[2];
    int f_4;
    int f_8;
    int f_c;
    __int64 f_10;
    unsigned __int8 unknown_18[80];
  } LocalFrame;
  struct_105 *v1;
  unsigned int v2;
  int v3;
  unsigned __int8 *v4;
  unsigned int v5;
  unsigned int v6;
  unsigned __int8 *v7;
  unsigned int v8;
  unsigned int v9;
  unsigned int v10;
  unsigned int v11;
  unsigned int v12;
  unsigned int v13;
  unsigned __int8 v14;
  __int64 v15;
  __int64 v16;
  struct_106 *v17;
  unsigned int v18;
  __int64 v19;
  unsigned __int8 v20;
  struct_106 *v21;
  __int64 v22;
  unsigned __int8 v23;
  int v24;
  unsigned __int8 v25;
  unsigned __int8 v26;
  unsigned int v27;
  int v28;
  unsigned __int8 v29;
  int v30;
  int v31;
  unsigned int v32;
  __int64 v33;
  int v34;
  unsigned int v35;
  __int64 v36;
  unsigned __int8 v37;
  int v38;
  unsigned __int8 v39;
  struct_106 *v40;
  __int64 v41;
  unsigned __int8 v42;
  struct_106 *v43;
  __int64 v44;
  struct_106 *v45;
  unsigned __int8 v46;
  struct_106 *v47;
  __int64 v48;
  unsigned int v49;
  unsigned int v50;
  struct_106 *v51;
  unsigned __int8 *v52;
  unsigned int v53;
  unsigned int v54;
  unsigned int v55;
  unsigned int v56;
  void *v57;
  __int64 v58;
  int v59;
  int v60;
  unsigned int v61;
  unsigned __int8 v62;
  unsigned __int8 v63;
  struct_106 *v64;
  unsigned __int8 *v65;
  unsigned int v66;
  __int64 v67;
  struct_106 *v68;
  unsigned int v69;
  unsigned __int8 v70;
  unsigned __int8 v71;
  struct_106 *v72;
  unsigned __int8 *v73;
  unsigned int v74;
  __int64 v75;
  struct_106 *v76;
  int v77;
  unsigned __int8 v78;
  struct_106 *v79;
  __int64 v80;
  __int64 v81;
  unsigned int v82;
  unsigned int v83;
  unsigned int v84;
  unsigned int v85;
  unsigned int v86;
  unsigned __int8 *v87;
  unsigned __int8 *v88;
  unsigned int v89;
  unsigned __int8 *v90;
  unsigned int v91;
  void *v92;
  void **v93;
  void **v94;
  __int64 v95;
  unsigned int v96;
  unsigned int v97;
  int v98;
  int *v99;
  int *v100;
  int v101;
  unsigned __int8 v102;
  __int64 v103;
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
  int v116;
  void **v117;
  void *v118;
  void **v119;
  __int64 v120;
  void **v121;
  int *v122;
  __int64 v123;
  __int64 v124;
  int v125;
  int v126;
  int *v127;
  int *v128;
  unsigned int v129;
  unsigned __int8 v130;
  __int64 v131;
  int *v132;
  int v133;
  unsigned __int8 v134;
  unsigned int v135;
  unsigned int v136;
  int v137;
  unsigned int v138;
  unsigned __int8 v139;
  unsigned __int8 v140;
  int v141;
  int v142;
  int *v143;
  int *v144;
  unsigned int v145;
  unsigned __int8 v146;
  __int64 v147;
  int *v148;
  int v149;
  unsigned __int16 v150;
  unsigned __int8 v151;
  unsigned int v152;
  unsigned __int8 v153;
  int v154;
  unsigned int v155;
  unsigned __int8 v156;
  unsigned __int8 v157;
  int v158;
  unsigned int v159;
  unsigned int v160;
  int v161;
  unsigned int v162;
  unsigned int v163;
  unsigned int v164;
  __int64 v165;
  unsigned int v166;
  int v167;
  int v168;
  unsigned __int8 *v169;
  unsigned __int8 *v170;
  unsigned __int8 v171;
  int v172;
  int v173;
  __int64 v174;
  int v175;
  int v176;
  int v177;
  int v178;
  int v179;
  unsigned __int8 v180;
  int v181;
  __int64 v182;
  int v183;
  unsigned int v184;
  __int64 v185;
  int v186;
  unsigned int v187;
  __int64 v188;
  int v189;
  int v190;
  int v191;
  LocalFrame frame;

  if (a1 == (struct_104 *)0x0) {
    return 0xfffffffeLL;
  }
  if (a1->f_30 == 0) {
    return 0xfffffffeLL;
  }
  if (a1->f_38 == 0) {
    return 0xfffffffeLL;
  }
  v1 = a1->f_28;
  if (v1 == (struct_105 *)0x0) {
    return 0xfffffffeLL;
  }
  if (v1->f_0 != a1) {
    return 0xfffffffeLL;
  }
  v2 = (unsigned int)v1->f_8;
  if (v2 < 16180 || v2 > 16211) {
    return 0xfffffffeLL;
  }
  if (a1->f_10 == (_BYTE *)0x0) {
    return 0xfffffffeLL;
  }
  if (a1->f_0 == (_BYTE *)0x0 && a1->f_8 != 0) {
    return 0xfffffffeLL;
  }
  if (v2 == 16191) {
    // never ran
    v1->f_8 = 16192;
  }
  v3 = a1->f_18;
  v4 = a1->f_10;
  v5 = (unsigned int)v1->f_8 - 16180;
  v6 = (unsigned int)a1->f_8;
  v7 = a1->f_0;
  v8 = (unsigned int)v1->f_48;
  v9 = (unsigned int)v1->f_4c;
  frame.f_10 = (__int64)v4;
  frame.f_c = v6;
  frame.f_4 = v3;
  if (v5 < 31) {
    v10 = 0;
    v11 = v3;
    v12 = v3;
    while (true) {
      switch((unsigned __int64)v5) {
      case 0:
        v13 = *(_DWORD *)((__int64)v1 + 0x10);
        if (v13 == 0) {
          // never ran
          v1->f_8 = 16192;
          goto LABEL_1400062a0;
        }
        if (v9 < 16) {
          while (true) {
            if (v6 == 0) {
              goto LABEL_14000714d;
            }
            v14 = *v7;
            v7++;
            if (v9 + 8 >= 16) {
              v6--;
              v8 += (unsigned int)v14 << (unsigned __int8)(v9 & 0x1f);
              v9 += 8;
              break;
            }
            v6--;
            v8 += (unsigned int)v14 << (unsigned __int8)(v9 & 0x1f);
            v9 += 8;
          }
        }
        if ((v13 & 2) != 0) {
          // never ran
          if (v8 == 35615) {
            if (v1->f_30 == 0) {
              v1->f_30 = 15;
            }
            v15 = sub_140007a50(0, 0, 0);
            v1->f_20 = (int)v15;
            frame.f_0 = 35615;
            v16 = sub_140007a50((int)v15,&frame, 2);
            v1->f_20 = (int)v16;
            v1->f_8 = 16181;
            v9 = 0;
            v8 = 0;
            goto LABEL_140006298;
          }
        }
        v17 = v1->f_28;
        v1->f_18 = 0;
        if (v17 != (struct_106 *)0x0) {
          // never ran
          v17->f_40 = -1;
        }
        if ((unsigned __int8)(v1->f_10 & 1) != 0) {
          v18 = (v8 << 8 & 0xff00) + (v8 >> 8);
          if (v18 == v18 / 31 * 31) {
            if ((unsigned __int8)(v8 & 0xf) != 8) {
              break;
            }
            if (v1->f_30 == 0) {
              // never ran
              v1->f_30 = (v8 >> 4 & 0xf) + 8;
            }
            if ((v8 >> 4 & 0xf) + 8 < 16 && (unsigned int)v1->f_30 >= (v8 >> 4 & 0xf) + 8) {
              v1->f_1c = 1 << (unsigned __int8)((v8 >> 4 & 0xf) + 8);
              v19 = sub_140007760(0, 0, 0);
              v1->f_20 = (int)v19;
              a1->f_4c = (int)v19;
              v1->f_8 = ~(v8 >> 12) & 2 | 0x3f3d;
              v9 = 0;
              v8 = 0;
              goto LABEL_140006298;
            }
            a1->f_20 = "invalid window size";
            v1->f_8 = 16209;
            v9 -= 4;
            v8 >>= 4;
            goto LABEL_1400062a0;
          }
        }
        a1->f_20 = "incorrect header check";
        v1->f_8 = 16209;
        goto LABEL_1400062a0;
      case 1:
        if (v9 < 16) {
          while (true) {
            if (v6 == 0) {
              goto LABEL_140007154;
            }
            v20 = *v7;
            v7++;
            if (v9 + 8 >= 16) {
              v6--;
              v8 += (unsigned int)v20 << (unsigned __int8)(v9 & 0x1f);
              v9 += 8;
              break;
            }
            v6--;
            v8 += (unsigned int)v20 << (unsigned __int8)(v9 & 0x1f);
            v9 += 8;
          }
        }
        v1->f_18 = v8;
        if ((unsigned __int8)v8 != 8) {
          break;
        }
        if ((v8 & 0x2000) == 0 && (v8 & 0x4000) == 0 && (v8 & 0x8000) == 0) {
          // never ran
          v21 = v1->f_28;
          if (v21 != (struct_106 *)0x0) {
            v21->f_0 = v8 >> 8 & 1;
          }
          if ((v1->f_18 & 0x200) != 0 && (unsigned __int8)(v1->f_10 & 4) != 0) {
            frame.f_0 = (unsigned __int16)v8;
            v22 = sub_140007a50(v1->f_20,&frame, 2);
            v1->f_20 = (int)v22;
          }
          v1->f_8 = 16182;
          v9 = 0;
          v8 = 0;
          goto LABEL_140005e80;
        }
        a1->f_20 = "unknown header flags set";
        v1->f_8 = 16209;
        goto LABEL_1400062a0;
      case 2:
        if (v9 < 32) {
          goto LABEL_140005e80;
        }
        goto LABEL_140005ea0;
      case 3:
        if (v9 < 16) {
          goto LABEL_140005f08;
        }
        goto LABEL_140005f28;
      case 4:
        goto LABEL_140005f87;
      case 5:
        goto LABEL_140006018;
      case 6:
        goto LABEL_1400060b2;
      case 7:
        goto LABEL_140006157;
      case 8:
        goto LABEL_1400061ff;
      case 9:
        if (v9 < 32) {
          while (true) {
            if (v6 == 0) {
              goto LABEL_14000714d;
            }
            v23 = *v7;
            v7++;
            if (v9 + 8 >= 32) {
              v6--;
              v8 += (unsigned int)v23 << (unsigned __int8)(v9 & 0x1f);
              break;
            }
            v6--;
            v8 += (unsigned int)v23 << (unsigned __int8)(v9 & 0x1f);
            v9 += 8;
          }
        }
        v24 = (int)(v8 >> 8) & 0xff00 | ((int)v8 & 0xff00 | (int)v8 << 16) << 8 | (int)(v8 >> 24);
        v1->f_20 = v24;
        a1->f_4c = v24;
        v1->f_8 = 16190;
        v9 = 0;
        v8 = 0;
        goto LABEL_140006320;
      case 10:
        goto LABEL_140006320;
      case 11:
        goto LABEL_140006356;
      case 12:
        goto LABEL_140006365;
      case 13:
        v8 >>= (unsigned __int8)(v9 & 7);
        if (v9 - (v9 & 7) < 32) {
          v9 -= v9 & 7;
          while (true) {
            if (v6 == 0) {
              goto LABEL_14000714d;
            }
            v25 = *v7;
            v7++;
            if (v9 + 8 >= 32) {
              v6--;
              v8 += (unsigned int)v25 << (unsigned __int8)(v9 & 0x1f);
              v9 += 8;
              break;
            }
            v6--;
            v8 += (unsigned int)v25 << (unsigned __int8)(v9 & 0x1f);
            v9 += 8;
          }
        }
        else {
          v9 -= v9 & 7;
        }
        if ((unsigned int)(unsigned __int16)v8 == ~v8 >> 16) {
          v1->f_50 = (unsigned __int16)v8;
          v1->f_8 = 16194;
          if (a2 == 6) {
            v9 = 0;
            v8 = 0;
            goto LABEL_140007150;
          }
          v9 = 0;
          v8 = 0;
          goto LABEL_1400064cd;
        }
        a1->f_20 = "invalid stored block lengths";
        v1->f_8 = 16209;
        goto LABEL_1400062a0;
      case 14:
        goto LABEL_1400064cd;
      case 15:
        goto LABEL_1400064d5;
      case 16:
        if (v9 < 14) {
          while (true) {
            if (v6 == 0) {
              goto LABEL_14000714d;
            }
            v26 = *v7;
            v7++;
            if (v9 + 8 >= 14) {
              v6--;
              v8 += (unsigned int)v26 << (unsigned __int8)(v9 & 0x1f);
              v9 += 8;
              break;
            }
            v6--;
            v8 += (unsigned int)v26 << (unsigned __int8)(v9 & 0x1f);
            v9 += 8;
          }
        }
        v27 = (v8 & 0x1f) + 257;
        v1->f_7c = v27;
        v28 = (int)(v8 >> 14);
        v1->f_80 = (v8 >> 5 & 0x1f) + 1;
        v1->f_78 = (v8 >> 10 & 0xf) + 4;
        if (v27 < 287 && (v8 >> 5 & 0x1f) + 1 < 31) {
          v1->f_84 = 0;
          v1->f_8 = 16197;
          v9 -= 14;
          v8 = v28;
          goto LABEL_1400065c0;
        }
        a1->f_20 = "too many length or distance symbols";
        v1->f_8 = 16209;
        v9 -= 14;
        v8 = v28;
        goto LABEL_1400062a0;
      case 17:
        goto LABEL_1400065c0;
      case 18:
        goto LABEL_140006706;
      case 19:
        goto LABEL_140006a61;
      case 20:
        goto LABEL_140006a69;
      case 21:
        goto LABEL_140006c81;
      case 22:
        goto LABEL_140006ce4;
      case 23:
        goto LABEL_140006e71;
      case 24:
        goto LABEL_140006ec5;
      case 25:
        if (v12 == 0) {
          goto LABEL_14000714d;
        }
        *v4 = (unsigned __int8)v1->f_50;
        v4++;
        v3 = (int)v12 - 1;
        frame.f_10 = (__int64)v4;
        v1->f_8 = 16200;
        v12 = v3;
        goto LABEL_1400062a0;
      case 26:
        if (*(int *)((__int64)v1 + 0x10) != 0) {
          if (v9 < 32) {
            while (true) {
              if (v6 == 0) {
                goto LABEL_14000714d;
              }
              v29 = *v7;
              v7++;
              if (v9 + 8 >= 32) {
                v6--;
                v8 += (unsigned int)v29 << (unsigned __int8)(v9 & 0x1f);
                v9 += 8;
                break;
              }
              v6--;
              v8 += (unsigned int)v29 << (unsigned __int8)(v9 & 0x1f);
              v9 += 8;
            }
          }
          v30 = (int)v11 - (int)v12;
          a1->f_1c += v30;
          v1->f_24 += v30;
          if ((unsigned __int8)(v1->f_10 & 4) != 0 && v11 != v12) {
            v31 = v1->f_20;
            if (v1->f_18 == 0) {
              v32 = v11 - v12;
              v33 = sub_140007760(v31,(__int64)v4 - (unsigned __int64)v32, v32);
              v34 = (int)v33;
            }
            else {
              v35 = v11 - v12;
              v36 = sub_140007a50(v31,(__int64)v4 - (unsigned __int64)v35, v35);
              v34 = (int)v36;
            }
            v4 = (_BYTE *)frame.f_10;
            v1->f_20 = v34;
            a1->f_4c = v34;
            v12 = v3;
          }
          v37 = v1->f_10;
          frame.f_4 = v12;
          if ((unsigned __int8)(v37 & 4) != 0) {
            if (v1->f_18 == 0) {
              v38 = (v8 & 0xff00 | v8 << 16) << 8 | v8 >> 8 & 0xff00 | v8 >> 24;
            }
            else {
              v38 = v8;
            }
            if (v38 != v1->f_20) {
              // never ran
              a1->f_20 = "incorrect data check";
              v1->f_8 = 16209;
              goto LABEL_1400062a0;
            }
          }
          v9 = 0;
          v8 = 0;
        }
        v1->f_8 = 16207;
        goto LABEL_140007087;
      case 27:
        goto LABEL_140007087;
      case 28:
        goto LABEL_14000712e;
      case 29:
        v10 = 0xfffffffdU;
        goto LABEL_140007154;
      case 30:
        return 0xfffffffcLL;
      }
      a1->f_20 = "unknown compression method";
      v1->f_8 = 16209;
      goto LABEL_1400062a0;
LABEL_140005e80:
      while (true) {
        if (v6 == 0) {
          goto LABEL_14000714d;
        }
        v39 = *v7;
        v7++;
        if (v9 + 8 >= 32) {
          v6--;
          v8 += (unsigned int)v39 << (unsigned __int8)(v9 & 0x1f);
          break;
        }
        v6--;
        v8 += (unsigned int)v39 << (unsigned __int8)(v9 & 0x1f);
        v9 += 8;
      }
LABEL_140005ea0:
      v40 = v1->f_28;
      if (v40 != (struct_106 *)0x0) {
        // never ran
        v40->f_4 = v8;
      }
      if ((v1->f_18 & 0x200) != 0) {
        // never ran
        if ((unsigned __int8)(v1->f_10 & 4) != 0) {
          *(_DWORD *)&frame = v8;
          v41 = sub_140007a50(v1->f_20,&frame, 4);
          v1->f_20 = (int)v41;
        }
      }
      v1->f_8 = 16183;
      v9 = 0;
      v8 = 0;
LABEL_140005f08:
      while (true) {
        if (v6 == 0) {
          goto LABEL_14000714d;
        }
        v42 = *v7;
        v7++;
        if (v9 + 8 >= 16) {
          v6--;
          v8 += (unsigned int)v42 << (unsigned __int8)(v9 & 0x1f);
          break;
        }
        v6--;
        v8 += (unsigned int)v42 << (unsigned __int8)(v9 & 0x1f);
        v9 += 8;
      }
LABEL_140005f28:
      v43 = v1->f_28;
      if (v43 != (struct_106 *)0x0) {
        // never ran
        v43->f_8 = (unsigned __int8)v8;
        v1->f_28->f_c = v8 >> 8;
      }
      if ((v1->f_18 & 0x200) != 0) {
        // never ran
        if ((unsigned __int8)(v1->f_10 & 4) != 0) {
          frame.f_0 = (unsigned __int16)v8;
          v44 = sub_140007a50(v1->f_20,&frame, 2);
          v1->f_20 = (int)v44;
        }
      }
      v1->f_8 = 16184;
      v9 = 0;
      v8 = 0;
LABEL_140005f87:
      if ((v1->f_18 & 0x400) == 0) {
        // never ran
        v45 = v1->f_28;
        if (v45 != (struct_106 *)0x0) {
          v45->f_10 = (void *)0x0;
        }
      }
      else {
        if (v9 < 16) {
          while (true) {
            if (v6 == 0) {
              goto LABEL_14000714d;
            }
            v46 = *v7;
            v7++;
            if (v9 + 8 >= 16) {
              v6--;
              v8 += (unsigned int)v46 << (unsigned __int8)(v9 & 0x1f);
              break;
            }
            v6--;
            v8 += (unsigned int)v46 << (unsigned __int8)(v9 & 0x1f);
            v9 += 8;
          }
        }
        v47 = v1->f_28;
        v1->f_50 = v8;
        if (v47 != (struct_106 *)0x0) {
          // never ran
          v47->f_18 = v8;
        }
        if ((v1->f_18 & 0x200) != 0) {
          // never ran
          if ((unsigned __int8)(v1->f_10 & 4) != 0) {
            frame.f_0 = (unsigned __int16)v8;
            v48 = sub_140007a50(v1->f_20,&frame, 2);
            v1->f_20 = (int)v48;
          }
        }
        v9 = 0;
        v8 = 0;
      }
      v1->f_8 = 16185;
LABEL_140006018:
      if ((v1->f_18 & 0x400) != 0) {
        v49 = (unsigned int)v1->f_50;
        v50 = min(v6, v49);
        if (v50 != 0) {
          v51 = v1->f_28;
          if (v51 != (struct_106 *)0x0) {
            v52 = (_BYTE *)v51->f_10;
            if (v52 != (_BYTE *)0x0) {
              v53 = (unsigned int)v51->f_18;
              v54 = (unsigned int)v51->f_1c;
              v55 = min(v6, v49) + (v53 - v49);
              if (v54 < v55) {
                // never ran
                v56 = v54 - (v53 - v49);
              }
              else {
                v56 = (int)min(v6, v49);
              }
              v57 = (void *)(v52 + (unsigned __int64)(v53 - v49));
              memcpy(v57, v7,(unsigned __int64)v56);
            }
          }
          if ((v1->f_18 & 0x200) != 0) {
            // never ran
            if ((unsigned __int8)(v1->f_10 & 4) != 0) {
              v58 = sub_140007a50(v1->f_20, v7,(int)min(v6, v49));
              v1->f_20 = (int)v58;
            }
          }
          v59 = (int)min(v6, v49);
          v60 = v1->f_50 - v59;
          v1->f_50 = v60;
          v7 += v50;
          v6 -= v59;
        }
        if (v1->f_50 != 0) {
          break;
        }
      }
      v1->f_50 = 0;
      v1->f_8 = 16186;
LABEL_1400060b2:
      if ((v1->f_18 & 0x800) != 0) {
        if (v6 == 0) {
          break;
        }
        v61 = 0;
        while (true) {
          v62 = v7[v61];
          if (v1->f_28 != (struct_106 *)0x0) {
            // never ran
            v63 = v7[v61];
            v64 = v1->f_28;
            v65 = v64->f_20;
            if (v65 != (_BYTE *)0x0) {
              v66 = (unsigned int)v1->f_50;
              if (v66 < (unsigned int)v64->f_28) {
                v65[v66] = v63;
                v1->f_50++;
              }
            }
          }
          if (v62 == 0) {
            break;
          }
          if (v61 + 1 < v6) {
            v61++;
            continue;
          }
LABEL_140006105:
          if ((v1->f_18 & 0x200) != 0) {
            // never ran
            if ((unsigned __int8)(v1->f_10 & 4) != 0) {
              v67 = sub_140007a50(v1->f_20, v7, v61 + 1);
              v1->f_20 = (int)v67;
            }
          }
          if (v62 == 0) {
            // never ran
            v7 += v61 + 1;
            v6 -= v61 + 1;
            goto LABEL_14000614b;
          }
          v7 += v61 + 1;
          v6 -= v61 + 1;
          goto LABEL_14000714d;
        }
        goto LABEL_140006105;
      }
      v68 = v1->f_28;
      if (v68 != (struct_106 *)0x0) {
        // never ran
        v68->f_20 = (_BYTE *)0x0;
      }
LABEL_14000614b:
      v1->f_50 = 0;
      v1->f_8 = 16187;
LABEL_140006157:
      if ((v1->f_18 & 0x1000) != 0) {
        if (v6 == 0) {
          break;
        }
        v69 = 0;
        while (true) {
          v70 = v7[v69];
          if (v1->f_28 != (struct_106 *)0x0) {
            // never ran
            v71 = v7[v69];
            v72 = v1->f_28;
            v73 = v72->f_30;
            if (v73 != (_BYTE *)0x0) {
              v74 = (unsigned int)v1->f_50;
              if (v74 < (unsigned int)v72->f_38) {
                v73[v74] = v71;
                v1->f_50++;
              }
            }
          }
          if (v70 == 0) {
            break;
          }
          if (v69 + 1 < v6) {
            v69++;
            continue;
          }
LABEL_1400061a5:
          if ((v1->f_18 & 0x200) != 0) {
            // never ran
            if ((unsigned __int8)(v1->f_10 & 4) != 0) {
              v75 = sub_140007a50(v1->f_20, v7, v69 + 1);
              v1->f_20 = (int)v75;
            }
          }
          if (v70 == 0) {
            // never ran
            v7 += v69 + 1;
            v6 -= v69 + 1;
            goto LABEL_1400061eb;
          }
          v7 += v69 + 1;
          v6 -= v69 + 1;
          goto LABEL_14000714d;
        }
        goto LABEL_1400061a5;
      }
      v76 = v1->f_28;
      if (v76 != (struct_106 *)0x0) {
        // never ran
        v76->f_30 = (_BYTE *)0x0;
      }
LABEL_1400061eb:
      v4 = (_BYTE *)frame.f_10;
      v1->f_8 = 16188;
      v12 = v3;
LABEL_1400061ff:
      v77 = v1->f_18;
      if ((v77 & 0x200) != 0) {
        if (v9 < 16) {
          while (true) {
            if (v6 == 0) {
              goto LABEL_14000714d;
            }
            v78 = *v7;
            v7++;
            if (v9 + 8 >= 16) {
              v6--;
              v8 += (unsigned int)v78 << (unsigned __int8)(v9 & 0x1f);
              v9 += 8;
              break;
            }
            v6--;
            v8 += (unsigned int)v78 << (unsigned __int8)(v9 & 0x1f);
            v9 += 8;
          }
        }
        if ((unsigned __int8)(v1->f_10 & 4) != 0) {
          // never ran
          if (v8 != (unsigned __int16)v1->f_20) {
            a1->f_20 = "header crc mismatch";
            v1->f_8 = 16209;
            goto LABEL_1400062a0;
          }
        }
        v9 = 0;
        v8 = 0;
      }
      v79 = v1->f_28;
      if (v79 != (struct_106 *)0x0) {
        // never ran
        v79->f_3c = v77 >> 9 & 1;
        v1->f_28->f_40 = 1;
      }
      v80 = sub_140007a50(0, 0, 0);
      v1->f_20 = (int)v80;
      a1->f_4c = (int)v80;
      goto LABEL_140006290;
LABEL_140006320:
      if (v1->f_14 == 0) {
        // never ran
        a1->f_10 = v4;
        a1->f_18 = v12;
        a1->f_0 = v7;
        a1->f_8 = v6;
        v1->f_48 = v8;
        v1->f_4c = v9;
        return 2;
      }
      v81 = sub_140007760(0, 0, 0);
      v4 = (_BYTE *)frame.f_10;
      v1->f_20 = (int)v81;
      a1->f_4c = (int)v81;
      v1->f_8 = 16191;
      v12 = v3;
LABEL_140006356:
      if (a2 == 5 || a2 == 6) {
        break;
      }
LABEL_140006365:
      if (v1->f_c == 0) {
        if (v9 < 3) {
          if (v6 == 0) {
            break;
          }
          v6--;
          v8 += (unsigned int)*v7 << (unsigned __int8)(v9 & 0x1f);
          v7++;
          v9 += 8;
        }
        v1->f_c = v8 & 1;
        if ((v8 & 2) == 0 && (v8 & 4) == 0) {
          v1->f_8 = 16193;
        }
        else if ((v8 & 2) != 0 && (v8 & 4) == 0) {
          v1->f_60 = (int *)&dword_140024b40;
          v1->f_68 = (int *)&dword_140025340;
          v1->f_70 = 9;
          v1->f_74 = 5;
          v1->f_8 = 16199;
          if (a2 == 6) {
            v9 -= 3;
            v8 >>= 3;
            goto LABEL_140007150;
          }
        }
        else {
          if ((v8 & 2) == 0 && (v8 & 4) != 0) {
            v1->f_8 = 16196;
            v9 -= 3;
            v8 >>= 3;
            goto LABEL_1400062a0;
          }
          if ((v8 & 2) != 0 && (v8 & 4) != 0) {
            a1->f_20 = "invalid block type";
            v1->f_8 = 16209;
            v9 -= 3;
            v8 >>= 3;
            goto LABEL_1400062a0;
          }
        }
        v9 -= 3;
        v8 >>= 3;
        goto LABEL_1400062a0;
      }
      v1->f_8 = 16206;
      v8 >>= (unsigned __int8)(v9 & 7);
      v9 -= v9 & 7;
      goto LABEL_1400062a0;
LABEL_1400064cd:
      v1->f_8 = 16195;
LABEL_1400064d5:
      v82 = (unsigned int)v1->f_50;
      if (v82 == 0) {
        v1->f_8 = 16191;
        goto LABEL_1400062a0;
      }
      v83 = min(v6, v82);
      v84 = min(v12, v83);
      if (v84 == 0) {
        break;
      }
      v85 = min(v6, v82);
      v86 = min(v12, v85);
      memcpy(v4, v7,(unsigned __int64)v86);
      v87 = (_BYTE *)frame.f_10;
      v1->f_50 -= v86;
      frame.f_10 = (__int64)(v87 + (unsigned __int64)v86);
      v4 = v87 + v84;
      v7 += v84;
      v6 -= v86;
      v12 = v3 - v86;
      v3 -= v84;
      goto LABEL_1400062a0;
LABEL_1400065c0:
      if ((unsigned int)v1->f_84 < (unsigned int)v1->f_78) {
        while (true) {
          if (v9 < 3) {
            if (v6 == 0) {
              goto LABEL_14000714d;
            }
            v6--;
            v8 += (unsigned int)*v7 << (unsigned __int8)(v9 & 0x1f);
            v7++;
            v9 += 8;
          }
          v88 = (_BYTE *)((__int64)v1 + (unsigned __int64)word_1400253c0[(unsigned int)v1->f_84] * 2);
          *(_WORD *)(v88 + 144) = (unsigned __int16)(v8 & 7);
          v89 = (unsigned int)v1->f_84 + 1;
          v1->f_84 = v89;
          if (v89 >= (unsigned int)v1->f_78) {
            v9 -= 3;
            v8 >>= 3;
            break;
          }
          v9 -= 3;
          v8 >>= 3;
        }
      }
      if ((unsigned int)v1->f_84 < 19) {
        do {
          v90 = (_BYTE *)((__int64)v1 + (unsigned __int64)word_1400253c0[(unsigned int)v1->f_84] * 2);
          *(_WORD *)(v90 + 144) = 0;
          v91 = (unsigned int)v1->f_84 + 1;
          v1->f_84 = v91;
        } while (v91 < 19);
      }
      v92 = (void *)&v1->f_70;
      v93 = (void **)((__int64)v1 + 0x550);
      *(int *)v92 = 7;
      v94 = (void **)&v1->f_88;
      v1->f_60 = (int *)v93;
      *v94 = (void *)v93;
      v95 = sub_140007d90(0,(void **)v1->f_90, 19, v94, v92,(void **)((__int64)v1 + 0x310));
      v10 = (unsigned int)v95;
      if (v10 != 0) {
        a1->f_20 = "invalid code lengths set";
        v1->f_8 = 16209;
        v12 = v3;
        goto LABEL_14000629c;
      }
      v1->f_84 = 0;
      v1->f_8 = 16198;
      v12 = v3;
LABEL_140006706:
      v96 = v1->f_84;
      v97 = v1->f_80 + v1->f_7c;
      while (v96 < v97) {
        v98 = v1->f_70;
        v99 = v1->f_60;
        v100 = v99 + ((unsigned __int64)((1 << (unsigned __int8)(v98 & 0x1f)) - 1) & v8);
        v101 = *v100;
        frame.f_8 = v101;
        if (v9 < (unsigned __int8)((unsigned int)v101 >> 8)) {
          while (true) {
            if (v6 == 0) {
              goto LABEL_14000714d;
            }
            v102 = *v7;
            v7++;
            v103 = (__int64)((1 << (unsigned __int8)(v98 & 0x1f)) - 1) & (__int64)(v8 + ((unsigned int)v102 << (unsigned __int8)(v9 & 0x1f)));
            v101 = v99[v103];
            frame.f_8 = v101;
            if (v9 + 8 >= (unsigned int)(unsigned __int8)((unsigned int)v101 >> 8)) {
              v6--;
              v8 += (unsigned int)v102 << (unsigned __int8)(v9 & 0x1f);
              v9 += 8;
              break;
            }
            v6--;
            v8 += (unsigned int)v102 << (unsigned __int8)(v9 & 0x1f);
            v9 += 8;
          }
        }
        if ((unsigned __int16)((unsigned int)v101 >> 16) >= 16) {
          if ((unsigned __int16)((unsigned int)v101 >> 16) == 16) {
            if (v9 < (unsigned int)(unsigned __int8)((unsigned int)v101 >> 8) + 2) {
              while (true) {
                if (v6 == 0) {
                  goto LABEL_14000714d;
                }
                v104 = *v7;
                v7++;
                if (v9 + 8 >= (unsigned int)(unsigned __int8)((unsigned int)v101 >> 8) + 2) {
                  v6--;
                  v8 += (unsigned int)v104 << (unsigned __int8)(v9 & 0x1f);
                  v9 += 8;
                  break;
                }
                v6--;
                v8 += (unsigned int)v104 << (unsigned __int8)(v9 & 0x1f);
                v9 += 8;
              }
            }
            v105 = *(_BYTE *)((__int64)&frame + 9);
            v106 = (unsigned int)v1->f_84;
            v107 = v8 >> (unsigned __int8)(v105 & 0x1f);
            if (v106 == 0) {
              v9 -= (unsigned int)v105;
              goto LABEL_14000695c;
            }
            v9 = v9 - v105 - 2;
            v108 = (v8 >> (unsigned __int8)(v105 & 0x1f) & 3) + 3;
            v107 >>= 2;
            v109 = v1->f_90[(unsigned __int64)(v106 - 1)];
          }
          else {
            v110 = *(_BYTE *)((__int64)&frame + 9);
            if (*(_WORD *)((__int64)&frame + 0xa) == 17) {
              if (v9 < (unsigned int)v110 + 3) {
                while (true) {
                  if (v6 == 0) {
                    goto LABEL_14000714d;
                  }
                  v111 = *v7;
                  v7++;
                  if (v9 + 8 >= (unsigned int)v110 + 3) {
                    v6--;
                    v8 += (unsigned int)v111 << (unsigned __int8)(v9 & 0x1f);
                    v9 += 8;
                    break;
                  }
                  v6--;
                  v8 += (unsigned int)v111 << (unsigned __int8)(v9 & 0x1f);
                  v9 += 8;
                }
              }
              v112 = v8 >> (unsigned __int8)(v110 & 0x1f);
              v113 = -3;
              v108 = (v112 & 7) + 3;
              v107 = v112 >> 3;
            }
            else {
              if (v9 < (unsigned int)v110 + 7) {
                while (true) {
                  if (v6 == 0) {
                    goto LABEL_14000714d;
                  }
                  v114 = *v7;
                  v7++;
                  if (v9 + 8 >= (unsigned int)v110 + 7) {
                    v6--;
                    v8 += (unsigned int)v114 << (unsigned __int8)(v9 & 0x1f);
                    v9 += 8;
                    break;
                  }
                  v6--;
                  v8 += (unsigned int)v114 << (unsigned __int8)(v9 & 0x1f);
                  v9 += 8;
                }
              }
              v115 = v8 >> (unsigned __int8)(v110 & 0x1f);
              v113 = -7;
              v108 = (v115 & 0x7f) + 11;
              v107 = v115 >> 7;
            }
            v9 += v113 - (unsigned int)v110;
            v109 = 0;
          }
          if ((unsigned int)v1->f_80 + (unsigned int)v1->f_7c >= (unsigned int)v1->f_84 + v108) {
            while (true) {
              v1->f_90[(unsigned __int64)(unsigned int)v1->f_84] = v109;
              v116 = v1->f_84;
              v1->f_84 = v116 + 1;
              if (v108 == 1) {
                break;
              }
              v108--;
            }
            v96 = v116 + 1;
            v8 = v107;
            goto LABEL_140006918;
          }
LABEL_14000695c:
          a1->f_20 = "invalid bit length repeat";
          v1->f_8 = 16209;
          v8 = v107;
          goto LABEL_14000629c;
        }
        v1->f_90[(unsigned __int64)(unsigned int)v1->f_84] = (unsigned __int16)((unsigned int)v101 >> 16);
        v96 = (unsigned int)v1->f_84 + 1;
        v1->f_84 = v96;
        v9 -= (unsigned int)(unsigned __int8)((unsigned int)v101 >> 8);
        v8 >>= (unsigned __int8)((unsigned __int8)((unsigned int)v101 >> 8) & 0x1f);
LABEL_140006918:
        v97 = v1->f_80 + v1->f_7c;
      }
      if (v1->f_8 == 16209) {
        goto LABEL_14000629c;
      }
      if (v1->f_290 == 0) {
        // never ran
        a1->f_20 = "invalid code -- missing end-of-block";
        v1->f_8 = 16209;
        goto LABEL_14000629c;
      }
      v117 = (void **)((__int64)v1 + 0x550);
      v118 = (void *)&v1->f_70;
      *(int *)v118 = 9;
      v119 = (void **)&v1->f_88;
      *v119 = (void *)v117;
      v1->f_60 = (int *)v117;
      v120 = sub_140007d90(1,(void **)v1->f_90, v1->f_7c, v119, v118,(void **)((__int64)v1 + 0x310));
      v10 = (unsigned int)v120;
      if (v10 == 0) {
        v121 = (void **)&v1->f_88;
        v122 = (int *)&v1->f_74;
        v1->f_68 = (int *)*v121;
        *v122 = 6;
        v123 = sub_140007d90(2,(void *)&v1->f_90[(unsigned __int64)(unsigned int)v1->f_7c], v1->f_80, v121, v122,(void **)((__int64)v1 + 0x310));
        v10 = (unsigned int)v123;
        if (v10 == 0) {
          v1->f_8 = 16199;
          if (a2 == 6) {
            v10 = 0;
            goto LABEL_140007154;
          }
          v4 = (_BYTE *)frame.f_10;
          v12 = v3;
          v11 = frame.f_4;
          goto LABEL_140006a61;
        }
        v124 = (__int64)"invalid distances set";
      }
      else {
        v124 = (__int64)"invalid literal/lengths set";
      }
      a1->f_20 = (void *)v124;
      v1->f_8 = 16209;
      goto LABEL_140006298;
LABEL_140006a61:
      v1->f_8 = 16200;
LABEL_140006a69:
      if (v6 >= 6 && v12 >= 258) {
        a1->f_10 = v4;
        a1->f_18 = v12;
        a1->f_0 = v7;
        a1->f_8 = v6;
        v1->f_48 = v8;
        v1->f_4c = v9;
        sub_1400082a0(a1, v11);
        v125 = v1->f_8;
        v4 = a1->f_10;
        v3 = a1->f_18;
        v7 = a1->f_0;
        v6 = (unsigned int)a1->f_8;
        v8 = (unsigned int)v1->f_48;
        v9 = (unsigned int)v1->f_4c;
        frame.f_10 = (__int64)v4;
        if (v125 == 16191) {
          v1->f_1be4 = -1;
          v12 = v3;
          goto LABEL_1400062a0;
        }
        v12 = v3;
        goto LABEL_1400062a0;
      }
      v126 = v1->f_70;
      v127 = v1->f_60;
      v1->f_1be4 = 0;
      v128 = v127 + ((unsigned __int64)((1 << (unsigned __int8)(v126 & 0x1f)) - 1) & v8);
      v129 = (unsigned int)*v128;
      if (v9 < (unsigned __int8)(v129 >> 8)) {
        while (true) {
          if (v6 == 0) {
            goto LABEL_14000714d;
          }
          v130 = *v7;
          v7++;
          v131 = (__int64)((1 << (unsigned __int8)(v126 & 0x1f)) - 1) & (__int64)(v8 + ((unsigned int)v130 << (unsigned __int8)(v9 & 0x1f)));
          v129 = (unsigned int)v127[v131];
          if (v9 + 8 >= (unsigned int)(unsigned __int8)(v129 >> 8)) {
            v6--;
            v8 += (unsigned int)v130 << (unsigned __int8)(v9 & 0x1f);
            v9 += 8;
            break;
          }
          v6--;
          v8 += (unsigned int)v130 << (unsigned __int8)(v9 & 0x1f);
          v9 += 8;
        }
      }
      if ((unsigned __int8)v129 != 0 && (unsigned __int8)(v129 & 0xf0) == 0) {
        frame.f_8 = v129;
        v132 = v127 + ((((1 << (unsigned __int8)(v129 + (unsigned __int8)(v129 >> 8) & 0x1f)) - 1 & v8) >> (unsigned __int8)((unsigned __int8)(v129 >> 8) & 0x1f)) + (v129 >> 16));
        v133 = *v132;
        if (v9 < (unsigned int)(unsigned __int8)((unsigned int)v133 >> 8) + (unsigned int)(unsigned __int8)(v129 >> 8)) {
          while (true) {
            if (v6 == 0) {
              goto LABEL_14000714d;
            }
            v134 = *v7;
            v7++;
            v135 = ((1 << (unsigned __int8)(v129 + (unsigned __int8)(v129 >> 8) & 0x1f)) - 1 & v8 + ((unsigned int)v134 << (unsigned __int8)(v9 & 0x1f))) >> (unsigned __int8)((unsigned __int8)(v129 >> 8) & 0x1f);
            v133 = v127[v135 + (unsigned __int16)(v129 >> 16)];
            v136 = (unsigned int)(unsigned __int8)((unsigned int)v133 >> 8) + (unsigned int)(unsigned __int8)(v129 >> 8);
            if (v9 + 8 >= v136) {
              v6--;
              v8 += (unsigned int)v134 << (unsigned __int8)(v9 & 0x1f);
              v9 += 8;
              break;
            }
            v6--;
            v8 += (unsigned int)v134 << (unsigned __int8)(v9 & 0x1f);
            v9 += 8;
          }
        }
        v137 = (unsigned __int8)(v129 >> 8);
        v1->f_1be4 = v137;
        v9 -= v137;
        v8 >>= (unsigned __int8)((unsigned __int8)(v129 >> 8) & 0x1f);
        v129 = v133;
      }
      v1->f_1be4 += (unsigned int)(unsigned __int8)(v129 >> 8);
      v8 >>= (unsigned __int8)((unsigned __int8)(v129 >> 8) & 0x1f);
      v1->f_50 = v129 >> 16;
      if ((unsigned __int8)v129 == 0) {
        v1->f_8 = 16205;
        v9 -= (unsigned int)(unsigned __int8)(v129 >> 8);
        goto LABEL_140006298;
      }
      if ((v129 & 0x20) == 0) {
        if ((v129 & 0x40) == 0) {
          v1->f_8 = 16201;
          v1->f_58 = (unsigned __int8)(v129 & 0xf);
          v9 -= (unsigned int)(unsigned __int8)(v129 >> 8);
          goto LABEL_140006c81;
        }
        a1->f_20 = "invalid literal/length code";
        v1->f_8 = 16209;
        v9 -= (unsigned int)(unsigned __int8)(v129 >> 8);
        goto LABEL_140006298;
      }
      v1->f_1be4 = -1;
      v9 -= (unsigned int)(unsigned __int8)(v129 >> 8);
LABEL_140006290:
      v1->f_8 = 16191;
LABEL_140006298:
      v12 = v3;
LABEL_14000629c:
      v4 = (_BYTE *)frame.f_10;
      goto LABEL_1400062a0;
LABEL_140006c81:
      v138 = (unsigned int)v1->f_58;
      if (v138 != 0) {
        if (v9 < v138) {
          while (true) {
            if (v6 == 0) {
              goto LABEL_14000714d;
            }
            v139 = *v7;
            v7++;
            if (v9 + 8 >= v138) {
              v6--;
              v8 += (unsigned int)v139 << (unsigned __int8)(v9 & 0x1f);
              v9 += 8;
              break;
            }
            v6--;
            v8 += (unsigned int)v139 << (unsigned __int8)(v9 & 0x1f);
            v9 += 8;
          }
        }
        v140 = (unsigned __int8)(v138 & 0x1f);
        v141 = v1->f_50 + ((1 << v140) - 1 & (int)v8);
        v1->f_50 = v141;
        v1->f_1be4 += v138;
        v9 -= v138;
        v8 >>= v140;
      }
      v1->f_1be8 = v1->f_50;
      v1->f_8 = 16202;
LABEL_140006ce4:
      v142 = v1->f_74;
      v143 = v1->f_68;
      v144 = v143 + ((unsigned __int64)((1 << (unsigned __int8)(v142 & 0x1f)) - 1) & v8);
      v145 = (unsigned int)*v144;
      if (v9 < (unsigned __int8)(v145 >> 8)) {
        while (true) {
          if (v6 == 0) {
            goto LABEL_14000714d;
          }
          v146 = *v7;
          v7++;
          v147 = (__int64)((1 << (unsigned __int8)(v142 & 0x1f)) - 1) & (__int64)(v8 + ((unsigned int)v146 << (unsigned __int8)(v9 & 0x1f)));
          v145 = (unsigned int)v143[v147];
          if (v9 + 8 >= (unsigned int)(unsigned __int8)(v145 >> 8)) {
            v6--;
            v8 += (unsigned int)v146 << (unsigned __int8)(v9 & 0x1f);
            v9 += 8;
            break;
          }
          v6--;
          v8 += (unsigned int)v146 << (unsigned __int8)(v9 & 0x1f);
          v9 += 8;
        }
      }
      if ((unsigned __int8)(v145 & 0xf0) == 0) {
        frame.f_8 = v145;
        v148 = v143 + ((((1 << (unsigned __int8)(v145 + (unsigned __int8)(v145 >> 8) & 0x1f)) - 1 & v8) >> (unsigned __int8)((unsigned __int8)(v145 >> 8) & 0x1f)) + (v145 >> 16));
        v149 = *v148;
        if (v9 < (unsigned int)(unsigned __int8)((unsigned int)v149 >> 8) + (unsigned int)(unsigned __int8)(v145 >> 8)) {
          v150 = *(_WORD *)((__int64)&frame + 0xa);
          while (true) {
            if (v6 == 0) {
              goto LABEL_14000714d;
            }
            v151 = *v7;
            v7++;
            v152 = ((1 << (unsigned __int8)(v145 + (unsigned __int8)(v145 >> 8) & 0x1f)) - 1 & v8 + ((unsigned int)v151 << (unsigned __int8)(v9 & 0x1f))) >> (unsigned __int8)((unsigned __int8)(v145 >> 8) & 0x1f);
            v149 = v143[v152 + v150];
            v153 = (unsigned __int8)((unsigned int)v149 >> 8);
            if (v9 + 8 >= (unsigned int)v153 + (unsigned int)(unsigned __int8)(v145 >> 8)) {
              v6--;
              v8 += (unsigned int)v151 << (unsigned __int8)(v9 & 0x1f);
              v9 += 8;
              break;
            }
            v6--;
            v8 += (unsigned int)v151 << (unsigned __int8)(v9 & 0x1f);
            v9 += 8;
          }
        }
        v154 = (unsigned __int8)(v145 >> 8);
        v1->f_1be4 += v154;
        v9 -= v154;
        v8 >>= (unsigned __int8)((unsigned __int8)(v145 >> 8) & 0x1f);
        v145 = v149;
      }
      v4 = (_BYTE *)frame.f_10;
      v1->f_1be4 += (unsigned int)(unsigned __int8)(v145 >> 8);
      v8 >>= (unsigned __int8)((unsigned __int8)(v145 >> 8) & 0x1f);
      if ((v145 & 0x40) != 0) {
        a1->f_20 = "invalid distance code";
        v1->f_8 = 16209;
        v9 -= (unsigned int)(unsigned __int8)(v145 >> 8);
        v12 = v3;
        goto LABEL_1400062a0;
      }
      v11 = (unsigned int)frame.f_4;
      v1->f_54 = v145 >> 16;
      v1->f_8 = 16203;
      v1->f_58 = (unsigned __int8)(v145 & 0xf);
      v9 -= (unsigned int)(unsigned __int8)(v145 >> 8);
      v12 = v3;
LABEL_140006e71:
      v155 = (unsigned int)v1->f_58;
      if (v155 != 0) {
        if (v9 < v155) {
          while (true) {
            if (v6 == 0) {
              goto LABEL_14000714d;
            }
            v156 = *v7;
            v7++;
            if (v9 + 8 >= v155) {
              v6--;
              v8 += (unsigned int)v156 << (unsigned __int8)(v9 & 0x1f);
              v9 += 8;
              break;
            }
            v6--;
            v8 += (unsigned int)v156 << (unsigned __int8)(v9 & 0x1f);
            v9 += 8;
          }
        }
        v157 = (unsigned __int8)(v155 & 0x1f);
        v158 = v1->f_54 + ((1 << v157) - 1 & (int)v8);
        v1->f_54 = v158;
        v1->f_1be4 += v155;
        v9 -= v155;
        v8 >>= v157;
      }
      v1->f_8 = 16204;
LABEL_140006ec5:
      if (v12 == 0) {
        break;
      }
      v159 = (unsigned int)v1->f_54;
      v160 = v11 - v12;
      if (v160 < v159) {
        // never ran
        v161 = (int)v159 - (int)v160;
        if ((unsigned int)v1->f_38 < v159 - (v11 - v12) && v1->f_1be0 != 0) {
          a1->f_20 = "invalid distance too far back";
          v1->f_8 = 16209;
          goto LABEL_1400062a0;
        }
        v162 = (unsigned int)v1->f_3c;
        if (v162 < v159 - (v11 - v12)) {
          v163 = (unsigned int)v1->f_34 - ((unsigned int)v161 - v162);
          v164 = v159 - (v11 - v12) - v162;
        }
        else {
          v164 = v159 - (v11 - v12);
          v163 = v162 - v161;
        }
        v165 = v163 + (__int64)v1->f_40;
        v166 = (unsigned int)v1->f_50;
        if (v166 >= v164) {
          v167 = v166;
          v166 = v164;
          goto LABEL_140006f36;
        }
      }
      else {
        v165 = (__int64)v4 - (unsigned __int64)v159;
        v166 = v1->f_50;
      }
      v167 = v166;
LABEL_140006f36:
      v168 = (int)min(v12, v166);
      v3 = (int)v12 - v168;
      v1->f_50 = v167 - v168;
      v169 = v4;
      while (true) {
        *v169 = v169[v165 - (__int64)v4];
        v170 = v169 + 1;
        if (v168 == 1) {
          break;
        }
        v169 = v170;
        v168--;
      }
      frame.f_10 = (__int64)(v169 + 1);
      if (v1->f_50 == 0) {
        v1->f_8 = 16200;
        v4 = v170;
        v12 -= (int)min(v12, v166);
        goto LABEL_1400062a0;
      }
      v4 = v170;
      v12 -= (int)min(v12, v166);
      goto LABEL_1400062a0;
LABEL_140007087:
      if (*(int *)((__int64)v1 + 0x10) != 0 && v1->f_18 != 0) {
        if (v9 < 32) {
          while (true) {
            if (v6 == 0) {
              goto LABEL_14000714d;
            }
            v171 = *v7;
            v7++;
            if (v9 + 8 >= 32) {
              v6--;
              v8 += (unsigned int)v171 << (unsigned __int8)(v9 & 0x1f);
              v9 += 8;
              break;
            }
            v6--;
            v8 += (unsigned int)v171 << (unsigned __int8)(v9 & 0x1f);
            v9 += 8;
          }
        }
        if (v8 != v1->f_24) {
          // never ran
          a1->f_20 = "incorrect length check";
          v1->f_8 = 16209;
          goto LABEL_1400062a0;
        }
        v9 = 0;
        v8 = 0;
      }
      v1->f_8 = 16208;
      goto LABEL_14000712e;
LABEL_1400062a0:
      v5 = (unsigned int)v1->f_8 - 16180;
      if (v5 >= 31) {
        return 0xfffffffeLL;
      }
      v11 = frame.f_4;
    }
LABEL_14000714d:
LABEL_140007150:
    goto LABEL_140007154;
LABEL_14000712e:
    v10 = 1;
LABEL_140007154:
    a1->f_10 = (_BYTE *)frame.f_10;
    a1->f_18 = v3;
    a1->f_0 = v7;
    a1->f_8 = v6;
    v1->f_4c = v9;
    v172 = frame.f_4;
    v1->f_48 = v8;
    if (v1->f_34 == 0) {
      // never ran
      if (v172 == a1->f_18) {
        goto LABEL_1400071c3;
      }
      v173 = v1->f_8;
      if (v173 >= 16209) {
        goto LABEL_1400071c3;
      }
      if (v173 >= 16206 && a2 == 4) {
        goto LABEL_1400071c3;
      }
    }
    v174 = sub_140007660(a1, a1->f_10, v172 - a1->f_18);
    if ((int)v174 != 0) {
      // never ran
      v1->f_8 = 16210;
      return 0xfffffffcLL;
    }
LABEL_1400071c3:
    v175 = a1->f_18;
    v176 = v172 - v175;
    v177 = frame.f_c;
    v178 = a1->f_8;
    v179 = v177 - v178;
    a1->f_c += v179;
    a1->f_1c += v176;
    v1->f_24 += v176;
    v180 = v1->f_10;
    frame.f_c = v179;
    if ((unsigned __int8)(v180 & 4) == 0) {
      v181 = v177 - v178;
    }
    else if (v172 == v175) {
      v181 = v177 - v178;
    }
    else {
      // never ran
      v182 = (__int64)a1->f_10;
      v183 = v1->f_20;
      if (v1->f_18 == 0) {
        v184 = (unsigned int)v172 - (unsigned int)v175;
        v185 = sub_140007760(v183, v182 - (unsigned __int64)v184, v184);
        v186 = (int)v185;
      }
      else {
        v187 = (unsigned int)v172 - (unsigned int)v175;
        v188 = sub_140007a50(v183, v182 - (unsigned __int64)v187, v187);
        v186 = (int)v188;
      }
      v181 = frame.f_c;
      v1->f_20 = v186;
      a1->f_4c = v186;
    }
    v189 = v1->f_8;
    if (v189 != 16199 && v189 != 16194) {
      v190 = 0;
    }
    else {
      v190 = 256;
    }
    v191 = (v189 == 16191 ? 128 : 0) + (v190 + ((v1->f_c != 0) << 6));
    a1->f_48 = v191 + v1->f_4c;
    if (v181 == 0 && v172 == v175) {
      v10 = v10 == 0 ? -5 : (int)v10;
      return v10;
    }
    if (a2 != 4) {
      return v10;
    }
    v10 = v10 == 0 ? -5 : (int)v10;
    return v10;
  }
  return 0xfffffffeLL;
}

// function at 0x7320, read from the machine it runs on

__int64 sub_140007320(a1, a2, a3, a4)
struct_72 *a1;
_QWORD a2;
_QWORD a3;
__int64 a4;

{
  __int64 v1;
  struct_107 *v2;
  __int64 v3;

  if (a1 == (struct_72 *)0x0) {
    return 0xfffffffeLL;
  }
  if (a1->f_30 == (struct_107 *)0x0) {
    return 0xfffffffeLL;
  }
  v1 = (__int64)a1->f_38;
  if (v1 == 0) {
    return 0xfffffffeLL;
  }
  v2 = a1->f_28;
  if (v2 == (struct_107 *)0x0) {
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
    // never ran
    (*(code *)v1)(a1->f_40, v3, v1, a4);
    v1 = 0;
    a4 = 0;
  }
  (*(code *)(__int64)a1->f_38)(a1->f_40, a1->f_28, v1, a4);
  a1->f_28 = (struct_107 *)0x0;
  return 0;
}

// function at 0x7390, read from the machine it runs on

__int64 sub_140007390(struct_72 *a1, int a2, unsigned __int8 *a3, __int64 a4)
{
  struct_107 *v1;
  __int64 v2;

  if (a3 == (_BYTE *)0x0) {
    return 0xfffffffaLL;
  }
  if (*a3 != '1') {
    return 0xfffffffaLL;
  }
  if ((int)a4 != 88) {
    return 0xfffffffaLL;
  }
  if (a1 == (struct_72 *)0x0) {
    return 0xfffffffeLL;
  }
  a1->f_20 = (struct_107 *)0x0;
  if (a1->f_30 == (struct_107 *)0x0) {
    a1->f_40 = (void *)0x0;
    a1->f_30 = sub_140007d70;
  }
  if (a1->f_38 == (struct_107 *)0x0) {
    a1->f_38 = sub_140007d80;
  }
  v1 = (struct_107 *)(*(code *)(__int64)a1->f_30)(a1->f_40, 1, 7152, a4);
  if (v1 == (struct_107 *)0x0) {
    return 0xfffffffcLL;
  }
  a1->f_28 = v1;
  v1->f_0 = a1;
  v1->f_40 = (void *)0x0;
  v1->f_8 = 16180;
  v2 = sub_140007490(a1, a2);
  if ((int)v2 != 0) {
    // never ran
    (*(code *)(__int64)a1->f_38)(a1->f_40, v1);
    a1->f_28 = (struct_107 *)0x0;
  }
  return (unsigned int)v2;
}

// function at 0x7480, read from the machine it runs on

__int64 sub_140007480(_QWORD a1, _QWORD a2, unsigned int a3)
{

  return sub_140007390(a1, 15, a2,(unsigned __int64)a3);
}

// function at 0x7490, read from the machine it runs on

__int64 sub_140007490(struct_72 *a1, int a2)
{
  __int64 v1;
  struct_107 *v2;
  int v3;
  __int64 v4;
  struct_107 *v5;

  if (a1 == (struct_72 *)0x0) {
    return 0xfffffffeLL;
  }
  if (a1->f_30 == (struct_107 *)0x0) {
    return 0xfffffffeLL;
  }
  v1 = (__int64)a1->f_38;
  if (v1 == 0) {
    return 0xfffffffeLL;
  }
  v2 = a1->f_28;
  if (v2 == (struct_107 *)0x0) {
    return 0xfffffffeLL;
  }
  if (v2->f_0 != a1) {
    return 0xfffffffeLL;
  }
  if (v2->f_8 < 16180 || v2->f_8 > 16211) {
    return 0xfffffffeLL;
  }
  if (a2 < 0) {
    a2 = -a2;
    v3 = 0;
  }
  else {
    v3 = (a2 >> 4) + 5;
    if (a2 < 48) {
      a2 &= 15;
    }
  }
  if (a2 != 0 && (a2 < 8 || a2 > 15)) {
    return 0xfffffffeLL;
  }
  v4 = (__int64)v2->f_40;
  if (v4 != 0) {
    // never ran
    if (v2->f_30 != a2) {
      (*(code *)v1)(a1->f_40, v4, v1);
      v2->f_40 = (void *)0x0;
    }
  }
  v2->f_10 = v3;
  v2->f_30 = a2;
  if (a1->f_30 != (struct_107 *)0x0 && a1->f_38 != (struct_107 *)0x0) {
    v5 = a1->f_28;
    if (v5 != (struct_107 *)0x0 && (v5->f_0 == a1 && (v5->f_8 >= 16180 && v5->f_8 <= 16211))) {
      v5->f_34 = 0;
      v5->f_3c = 0;
      return sub_1400075b0(a1);
    }
  }
  return 0xfffffffeLL;
}

// function at 0x75b0, read from the machine it runs on

__int64 sub_1400075b0(struct_108 *a1)
{
  struct_109 *v1;
  unsigned int v2;
  void **v3;

  if (a1 == (struct_108 *)0x0) {
    return 0xfffffffeLL;
  }
  if (a1->f_30 == 0) {
    return 0xfffffffeLL;
  }
  if (a1->f_38 == 0) {
    return 0xfffffffeLL;
  }
  v1 = a1->f_28;
  if (v1 == (struct_109 *)0x0) {
    return 0xfffffffeLL;
  }
  if (v1->f_0 != a1) {
    return 0xfffffffeLL;
  }
  if ((unsigned int)v1->f_8 < 16180 || (unsigned int)v1->f_8 > 16211) {
    return 0xfffffffeLL;
  }
  v1->f_24 = 0;
  a1->f_1c = 0;
  a1->f_c = 0;
  a1->f_20 = 0;
  v2 = (unsigned int)v1->f_10;
  if (v2 != 0) {
    a1->f_4c = v2 & 1;
  }
  v3 = (void **)((__int64)v1 + 0x550);
  v1->f_8 = 16180;
  v1->f_88 = (void *)v3;
  v1->f_68 = (void *)v3;
  v1->f_60 = (void *)v3;
  v1->f_14 = 0;
  v1->f_1c = 32768;
  v1->f_28 = 0;
  v1->f_48 = 0;
  v1->f_1be0 = 1;
  v1->f_1be4 = -1;
  return 0;
}

// function at 0x7760, read from the machine it runs on

static unsigned int part1_FUN_140007760(unsigned int a1, unsigned __int8 *a2, int *a3, unsigned int a4, int *a5)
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
  int v16;
  int v17;
  int v18;
  int v19;
  int v20;

  v1 = (int)a1 + *a2;
  v2 = v1 + a2[1];
  v3 = v2 + a2[2];
  v4 = v3 + a2[3];
  v5 = v4 + a2[4];
  v6 = v5 + a2[5];
  v7 = v6 + a2[6];
  v8 = v7 + a2[7];
  v9 = v8 + a2[8];
  v10 = v9 + a2[9];
  v11 = v10 + a2[10];
  v12 = v11 + a2[11];
  v13 = v12 + a2[12];
  v14 = v13 + a2[13];
  v15 = v14 + a2[14];
  a1 = (unsigned int)v15 + a2[15];
  v16 = (int)a4 + v1 + v2 + v3;
  v17 = v16 + v4 + v5 + v6;
  v18 = v17 + v7 + v8 + v9;
  v19 = v18 + v10 + v11;
  v20 = v19 + v12 + v13 + v14;
  *a3 = v15;
  *a5 = v20;
  return a1;
}


__int64 sub_140007760(unsigned int a1, unsigned __int8 *a2, unsigned int a3)
{
  unsigned __int64 v1;
  unsigned int v2;
  unsigned int v3;
  unsigned int v4;
  __int64 v5;
  unsigned int v6;
  unsigned int v7;
  int v8;
  int v9;
  unsigned int v10;
  unsigned int v11;
  unsigned __int64 v12;
  __int64 v13;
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
  int v53;
  int v54;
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
  unsigned int v71;
  unsigned int v72;
  unsigned int v73;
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
  int v84;
  int v85;
  int v86;
  int v87;
  unsigned int v88;
  unsigned int v89;
  int v90;
  int v91;
  int v92;
  int v93;
  unsigned int v94;
  __int64 v95;
  __int64 v96;
  int v97;
  int v98;
  int v99;
  int v100;

  v1 = a3;
  if (a3 == 1) {
    // never ran
    v2 = (unsigned int)(unsigned __int16)a1 + (unsigned int)*a2;
    v3 = v2 < 65521 ? v2 : v2 - 65521;
    v4 = (a1 >> 16) + v3;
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
        if (v1 == 1) {
          v6 = (unsigned int)v8 + *a2;
          v7 = v9 + v6;
          break;
        }
        v8 += (int)*a2;
        v1--;
        a2++;
        v9 += v8;
      }
    }
    return (unsigned __int64)(v7 / 65521 * 15 + v7 << 16 | (v6 < 65521 ? v6 : v6 - 65521));
  }
  if (a3 < 5552) {
    v10 = a1 >> 16;
    v11 = (unsigned __int16)a1;
  }
  else {
    v12 = __umulh(0x79baa6bb6398b6f7ULL, v1);
    v13 = (__int64)((v1 - v12 >> 1) + v12 >> 12);
    v1 += (unsigned __int64)v13 * 0xffffffffffffea50ULL;
    v14 = a1 >> 16;
    v15 = (unsigned __int16)a1;
    while (true) {
      for (v16 = 347; v16 != 1; v16--) {
        v17 = v15 + *a2;
        v18 = v17 + a2[1];
        v19 = v18 + a2[2];
        v20 = v19 + a2[3];
        v21 = v20 + a2[4];
        v22 = v21 + a2[5];
        v23 = v22 + a2[6];
        v24 = v23 + a2[7];
        v25 = v24 + a2[8];
        v26 = v25 + a2[9];
        v27 = v26 + a2[10];
        v28 = v27 + a2[11];
        v29 = v28 + a2[12];
        v30 = v29 + a2[13];
        v31 = v30 + a2[14];
        v15 = v31 + a2[15];
        v32 = v14 + v17 + v18 + v19;
        v33 = v32 + v20 + v21 + v22;
        v34 = v33 + v23 + v24 + v25;
        v35 = v34 + v26 + v27;
        v36 = v35 + v28 + v29 + v30;
        a2 += 16;
        v14 = v36 + v31 + v15;
      }
      v37 = *a2;
      v38 = a2[1];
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
      v51 = a2[14];
      v52 = a2[15];
      a2 += 16;
      if (v13 == 1) {
        v53 = v15 + v37;
        v54 = v53 + v38;
        v55 = v54 + v39;
        v56 = v55 + v40;
        v57 = v56 + v41;
        v58 = v14 + v53 + v54 + v55;
        v59 = v57 + v42;
        v60 = v58 + v56 + v57 + v59;
        v61 = v59 + v43;
        v62 = v61 + v44;
        v63 = v62 + v45;
        v64 = v60 + v61 + v62 + v63;
        v65 = v63 + v46;
        v66 = v65 + v47;
        v67 = v64 + v65 + v66;
        v68 = v66 + v48;
        v69 = v68 + v49;
        v70 = v69 + v50;
        v71 = (unsigned int)v67 + (unsigned int)v68 + (unsigned int)v69 + (unsigned int)v70;
        v72 = (unsigned int)v70 + v51;
        v73 = v72 + v52;
        v10 = (v71 + v72 + v73) % 65521;
        v11 = v73 % 65521;
        break;
      }
      v74 = v15 + v37;
      v75 = v74 + v38;
      v76 = v75 + v39;
      v77 = v76 + v40;
      v78 = v77 + v41;
      v79 = v78 + v42;
      v80 = v79 + v43;
      v81 = v80 + v44;
      v82 = v81 + v45;
      v83 = v82 + v46;
      v84 = v83 + v47;
      v85 = v84 + v48;
      v86 = v85 + v49;
      v87 = v86 + v50;
      v88 = (unsigned int)v87 + v51;
      v89 = v88 + v52;
      v90 = v14 + v74 + v75 + v76;
      v91 = v90 + v77 + v78 + v79;
      v92 = v91 + v80 + v81 + v82;
      v93 = v92 + v83 + v84;
      v94 = (unsigned int)v93 + (unsigned int)v85 + (unsigned int)v86 + (unsigned int)v87;
      v14 = (int)((v94 + v88 + v89) % 65521);
      v13--;
      v15 = v89 % 65521;
    }
  }
  if (v1 != 0) {
    if (v1 >= 16) {
      v95 = (__int64)(v1 >> 4);
      v96 = v95;
      while (true) {
        if (v96 == 1) {
          v11 = part1_FUN_140007760(v11, a2,&v97, v10,&v98);
          v1 += v95 * -16;
          a2 += 16;
          v10 = v98 + v97 + v11;
          break;
        }
        v11 = part1_FUN_140007760(v11, a2,&v99, v10,&v100);
        v96--;
        a2 += 16;
        v10 = v100 + v99 + v11;
      }
    }
    if (v1 != 0) {
      while (true) {
        if (v1 == 1) {
          v11 += (unsigned int)*a2;
          v10 += v11;
          break;
        }
        v11 += (unsigned int)*a2;
        v1--;
        a2++;
        v10 += v11;
      }
    }
    v10 %= 65521;
    v11 %= 65521;
  }
  return (unsigned __int64)(v10 << 16 | v11);
}

// function at 0x7d90, read from the machine it runs on

__int64 sub_140007d90(int a1, unsigned __int16 *a2, unsigned int a3, void **a4, int *a5, unsigned __int16 *a6)
{
  void **v1;
  int *v2;
  void **v3;
  void **v4;
  int *v5;
  unsigned int v6;
  unsigned __int16 *v7;
  __int64 v8;
  unsigned __int16 *v9;
  unsigned int v10;
  unsigned int v11;
  unsigned int v12;
  unsigned int v13;
  unsigned __int16 *v14;
  unsigned int v15;
  int v16;
  unsigned int v17;
  int v18;
  unsigned __int16 v19;
  __int64 v20;
  unsigned __int8 *v21;
  unsigned int v22;
  unsigned __int16 *v23;
  unsigned int v24;
  int *v25;
  int v26;
  unsigned __int8 v27;
  unsigned int v28;
  unsigned __int8 v29;
  unsigned int v30;
  unsigned int v31;
  unsigned __int8 v32;
  unsigned int v33;
  unsigned __int8 v34;
  unsigned int v35;
  unsigned __int8 v36;
  unsigned int v37;
  unsigned int v38;
  unsigned int v39;
  unsigned __int8 v40;
  unsigned int v41;
  unsigned __int8 v42;
  unsigned int v43;
  unsigned __int8 v44;
  unsigned int v45;
  unsigned __int16 v46;
  unsigned __int16 v47;
  __int64 v48;
  unsigned __int8 *v49;
  unsigned __int16 *v50;
  int v51;
  unsigned int v52;
  int v53;
  unsigned int v54;
  int v55;
  unsigned int v56;
  unsigned int v57;
  unsigned int v58;
  unsigned __int16 *v59;
  unsigned __int16 v60;
  unsigned __int8 v61;
  __int64 *v62;
  unsigned __int16 *v63;
  unsigned int v64;
  unsigned int v65;
  int v66;
  unsigned __int8 v67;
  unsigned int v68;
  int v69;
  unsigned __int16 v70;
  int v71;
  int v72;
  unsigned int v73;
  unsigned __int8 v74;
  unsigned __int8 v75;
  void **v76;
  int v77;
  __int64 v78;
  struct_113 *v79;
  int *v80;
  int *v81;
  _BYTE var_F8 [248];

  v1 = (void **)((__int64)var_F8 + 0x60);
  v2 = (int *)((__int64)var_F8 + 0x20);
  v3 = (void **)((__int64)var_F8 + 0x48);
  v4 = (void **)((__int64)var_F8 + 0x40);
  v5 = (int *)((__int64)var_F8 + 0x38);
  *(__int64 *)((__int64)var_F8 + 0xb0) = qword_140033010 ^ (__int64)var_F8;
  *(void **)((__int64)var_F8 + 0x68) = (void *)a5;
  *(void **)((__int64)var_F8 + 0x58) = (void *)a4;
  *(void **)((__int64)var_F8 + 0x60) = (void *)a2;
  *(int *)((__int64)var_F8 + 0x34) = a1;
  *(void **)((__int64)var_F8 + 0x50) = (void *)a6;
  v6 = 0;
  while (true) {
    if ((unsigned __int64)v6 * 2 >= 32) {
      // never ran
      __report_rangecheckfailure();
    }
    *(_WORD *)((unsigned __int64)v6 * 2 + (__int64)var_F8 + 112) = 0;
    if (v6 + 1 >= 16) {
      break;
    }
    v6++;
  }
  if (a3 != 0) {
    v7 = a2;
    v8 = a3;
    while (true) {
      v9 = (_WORD *)((unsigned __int64)*v7 * 2 + (__int64)var_F8 + 112);
      (*v9)++;
      if (v8 == 1) {
        break;
      }
      v7++;
      v8--;
    }
  }
  v10 = (unsigned int)*a5;
  v11 = 13;
  for (v12 = 15; *(_WORD *)((unsigned __int64)v12 * 2 + (__int64)var_F8 + 112) == 0; v12 -= 5) {
    if (*(_WORD *)((unsigned __int64)(v11 + 1) * 2 + (__int64)var_F8 + 112) != 0) {
      v12--;
      goto LABEL_140007eae;
    }
    if (*(_WORD *)((unsigned __int64)v11 * 2 + (__int64)var_F8 + 112) != 0) {
      v12 -= 2;
      goto LABEL_140007eae;
    }
    if (*(_WORD *)((unsigned __int64)(v11 - 1) * 2 + (__int64)var_F8 + 112) != 0) {
      v12 -= 3;
      goto LABEL_140007eae;
    }
    if (*(_WORD *)((unsigned __int64)(v11 - 2) * 2 + (__int64)var_F8 + 112) != 0) {
      v12 -= 4;
      goto LABEL_140007eae;
    }
    if (v12 == 5) {
      v12 = 0;
      goto LABEL_140007eae;
    }
    v11 -= 5;
  }
LABEL_140007eae:
  if (v12 != 0) {
    v13 = 1;
    if (v12 != 1) {
      for (v14 = (_WORD *)((__int64)var_F8 + 0x72); *v14 == 0; v14++) {
        if (v13 + 1 >= v12) {
          v13++;
          break;
        }
        v13++;
      }
    }
    v15 = min(v12, v10);
    v16 = (int)max(v15, v13);
    *(int *)((__int64)var_F8 + 0x30) = v16;
    v17 = 1;
    for (v18 = 1; v18 * 2 - (int)*(_WORD *)((unsigned __int64)v17 * 2 + (__int64)var_F8 + 112) >= 0; v18 = v18 * 2 - (unsigned int)v19) {
      v19 = *(_WORD *)((unsigned __int64)v17 * 2 + (__int64)var_F8 + 112);
      if (v17 + 1 >= 16) {
        if (v18 * 2 - (int)v19 >= 1) {
          if (a1 == 0) {
            return 0xffffffffLL;
          }
          if (v12 != 1) {
            return 0xffffffffLL;
          }
        }
        *(_WORD *)((__int64)var_F8 + 0x92) = 0;
        for (v20 = 0; -v20 != -14; v20++) {
          v21 = (_BYTE *)(v20 * 2 + (__int64)var_F8);
          *(_WORD *)(v21 + 148) = (unsigned __int16)(*(_WORD *)(v21 + 114) + *(_WORD *)(v21 + 146));
        }
        if (a3 != 0) {
          v22 = 0;
          while (true) {
            if (*a2 != 0) {
              a6[(unsigned __int64)*(_WORD *)((unsigned __int64)*a2 * 2 + (__int64)var_F8 + 144)] = (unsigned __int16)v22;
              v23 = (_WORD *)((unsigned __int64)*a2 * 2 + (__int64)var_F8 + 144);
              (*v23)++;
            }
            if (v22 + 1 >= a3) {
              break;
            }
            a2++;
            v22++;
          }
        }
        if (a1 == 0) {
          *(void **)((__int64)var_F8 + 0x40) = (void *)a6;
          *(void **)((__int64)var_F8 + 0x48) = (void *)a6;
          v24 = 20;
        }
        else if (a1 == 1) {
          *(__int64 *)((__int64)var_F8 + 0x48) = (__int64)&byte_140027710;
          *(__int64 *)((__int64)var_F8 + 0x40) = (__int64)&byte_140027750;
          v24 = 257;
        }
        else {
          *(__int64 *)((__int64)var_F8 + 0x48) = (__int64)&byte_140027790;
          *(__int64 *)((__int64)var_F8 + 0x40) = (__int64)&byte_1400277d0;
          v24 = 0;
        }
        v25 = (int *)*a4;
        v26 = *(int *)((__int64)var_F8 + 0x34);
        v27 = (unsigned __int8)v16;
        v28 = min(v12, v10);
        v29 = (unsigned __int8)(int)max(v28, v13);
        v30 = 1 << (unsigned __int8)(v27 & 0x1f);
        *(int *)((__int64)var_F8 + 0x2c) = 0;
        *(__int64 *)((__int64)var_F8 + 0x24) = v24;
        *(int *)((__int64)var_F8 + 0x38) = (1 << (unsigned __int8)(v29 & 0x1f)) - 1;
        if (v26 == 1) {
          v31 = min(v12, v10);
          v32 = (unsigned __int8)(int)max(v31, v13);
          if (1 << (unsigned __int8)(v32 & 0x1f) >= 853) {
            return 1;
          }
          v33 = min(v12, v10);
          v34 = (unsigned __int8)(int)max(v33, v13);
          v35 = 0;
          v36 = 0;
          v37 = 0;
          v38 = 1 << (unsigned __int8)(v34 & 0x1f);
        }
        else if (v26 == 2) {
          v39 = min(v12, v10);
          v40 = (unsigned __int8)(int)max(v39, v13);
          if (1 << (unsigned __int8)(v40 & 0x1f) >= 593) {
            return 1;
          }
          v41 = min(v12, v10);
          v42 = (unsigned __int8)(int)max(v41, v13);
          v35 = 0;
          v36 = 0;
          v37 = 0;
          v38 = 1 << (unsigned __int8)(v42 & 0x1f);
        }
        else {
          v43 = min(v12, v10);
          v44 = (unsigned __int8)(int)max(v43, v13);
          v35 = 0;
          v36 = 0;
          v37 = 0;
          v38 = 1 << (unsigned __int8)(v44 & 0x1f);
        }
        v45 = 0xffffffffU;
        while (true) {
          *(_BYTE *)((__int64)var_F8 + 0x21) = (unsigned __int8)(v13 - v36);
          v46 = *(_WORD *)((__int64)*(void **)((__int64)var_F8 + 0x50) + (unsigned __int64)v37 * 2);
          if ((unsigned int)v46 + 1 < v24) {
            *(_BYTE *)((__int64)var_F8 + 0x20) = 0;
            *(_WORD *)((__int64)var_F8 + 0x22) = v46;
          }
          else {
            if (v46 < v24) {
              *(_BYTE *)((__int64)var_F8 + 0x20) = '`';
              v47 = 0;
            }
            else {
              v48 = (__int64)(v46 - v24) * 2;
              v49 = (_BYTE *)(v48 + (__int64)*v4);
              *(_BYTE *)((__int64)var_F8 + 0x20) = *v49;
              v50 = (_WORD *)(v48 + (__int64)*v3);
              v47 = *v50;
            }
            *(_WORD *)((__int64)var_F8 + 0x22) = v47;
          }
          v51 = *v2;
          v52 = (v35 >> (unsigned __int8)(v36 & 0x1f)) + v30;
          v53 = v30;
          while (true) {
            v54 = 1 << (unsigned __int8)(v13 - v36 & 0x1f);
            v25[v52 - v54] = v51;
            if (v53 == v54) {
              break;
            }
            v55 = 1 << (unsigned __int8)(v13 - v36 & 0x1f);
            v52 -= v55;
            v53 -= v55;
          }
          if ((v35 & 1 << (unsigned __int8)(v13 - 1 & 0x1f)) == 0) {
            v56 = 1 << (unsigned __int8)(v13 - 1 & 0x1f);
          }
          else {
            v57 = 1 << (unsigned __int8)(v13 - 1 & 0x1f);
            while (true) {
              if ((v35 & v57 >> 1) == 0) {
                v56 = v57 >> 1;
                break;
              }
              v57 >>= 1;
            }
          }
          if (v56 == 0) {
            v35 = 0;
          }
          else {
            v35 = (v35 & v56 - 1) + v56;
          }
          v58 = *(_DWORD *)((__int64)var_F8 + 0x2c);
          *(int *)((__int64)var_F8 + 0x2c) = v58 + 1;
          v59 = (_WORD *)((unsigned __int64)v13 * 2 + (__int64)var_F8 + 112);
          v60 = *v59;
          *v59 = (unsigned __int16)(v60 - 1);
          if (v60 == 1) {
            if (v13 == v12) {
              if (v35 != 0) {
                *(_WORD *)((__int64)var_F8 + 0x22) = 0;
                v61 = (unsigned __int8)(v13 - v36);
                *(_BYTE *)((__int64)var_F8 + 0x20) = '@';
                *(_BYTE *)((__int64)var_F8 + 0x21) = v61;
                v25[v35] = 0x40 & 0xffff00ffU | (unsigned int)v61 << 8;
              }
              v62 = (__int64 *)*(void **)((__int64)var_F8 + 0x58);
              *v62 += (unsigned __int64)v38 << 2;
              *(int *)*(void **)((__int64)var_F8 + 0x68) = *(int *)((__int64)var_F8 + 0x30);
              return 0;
            }
            v63 = (_WORD *)((__int64)*v1 + (unsigned __int64)*(_WORD *)((__int64)*(void **)((__int64)var_F8 + 0x50) + (unsigned __int64)(v58 + 1) * 2) * 2);
            v13 = *v63;
          }
          v64 = *(_DWORD *)((__int64)var_F8 + 0x30);
          v24 = *(_DWORD *)((__int64)var_F8 + 0x24);
          if (v64 < v13) {
            v65 = (unsigned int)*v5;
            if ((v65 & v35) == v45) {
              v37 = v58 + 1;
            }
            else {
              v66 = *(int *)((__int64)var_F8 + 0x28);
              *(int *)((__int64)var_F8 + 0x28) = v66 == 0 ? (int)v64 : v66;
              v67 = (unsigned __int8)(v13 - (v66 == 0 ? (int)v64 : v66));
              if (v13 < v12) {
                v68 = v13;
                for (v69 = 1 << (unsigned __int8)(v67 & 0x1f); v69 - *(_WORD *)((unsigned __int64)v68 * 2 + (__int64)var_F8 + 112) >= 1; v69 = (v69 - (unsigned int)v70) * 2) {
                  v70 = *(_WORD *)((unsigned __int64)v68 * 2 + (__int64)var_F8 + 112);
                  v68++;
                  if (v68 >= v12) {
                    v67++;
                    break;
                  }
                  v67++;
                }
              }
              v71 = *(int *)((__int64)var_F8 + 0x34);
              v72 = 1 << (unsigned __int8)(v67 & 0x1f);
              v73 = v38 + (unsigned int)v72;
              if (v71 == 1) {
                v74 = v73 < 852;
                v75 = v73 == 852;
              }
              else {
                if (v71 != 2) {
                  goto LABEL_14000820c;
                }
                v74 = v73 < 592;
                v75 = v73 == 592;
              }
              if ((unsigned __int8)(v74 | v75) == 0) {
                break;
              }
LABEL_14000820c:
              v76 = (void **)*(void **)((__int64)var_F8 + 0x58);
              v77 = *(int *)((__int64)var_F8 + 0x30);
              v45 = v65 & v35;
              v78 = (__int64)v45 * 4;
              *(_BYTE *)(v78 + (__int64)*v76) = v67;
              *(_BYTE *)(v78 + (__int64)*v76 + 1) = (unsigned __int8)v77;
              v79 = *v76;
              v37 = *(_DWORD *)((__int64)var_F8 + 0x2c);
              *(_WORD *)((__int64)v79 + v78 + 2) = (unsigned __int16)((__int64)v25 + (__int64)v30 * 4 - (__int64)v79 >> 2);
              v25 += v30;
              v24 = *(int *)((__int64)var_F8 + 0x24);
              v30 = v72;
              v38 += 1 << (unsigned __int8)(v67 & 0x1f);
            }
            v36 = (unsigned __int8)*(int *)((__int64)var_F8 + 0x28);
          }
          else {
            v37 = v58 + 1;
          }
        }
        return 1;
      }
      v17++;
    }
    return 0xffffffffLL;
  }
  v80 = (int *)*a4;
  *(int *)((__int64)var_F8 + 0x20) = 320;
  *v80 = 320;
  v81 = (int *)((__int64)*a4 + 4);
  *a4 = (void *)v81;
  *v81 = 320;
  *a4 = (void *)((__int64)*a4 + 4);
  *a5 = 1;
  return 0;
}

// function at 0x82a0, read from the machine it runs on

void sub_1400082a0(struct_104 *a1, int a2)
{
  struct_105 *v1;
  unsigned int v2;
  unsigned int v3;
  unsigned __int8 *v4;
  unsigned __int8 *v5;
  int *v6;
  int *v7;
  unsigned int v8;
  unsigned int v9;
  unsigned int v10;
  unsigned __int8 *v11;
  int v12;
  unsigned int v13;
  unsigned __int8 *v14;
  unsigned __int8 *v15;
  unsigned int v16;
  unsigned int v17;
  int *v18;
  unsigned int v19;
  unsigned int v20;
  unsigned __int8 v21;
  int *v22;
  unsigned int v23;
  __int64 v24;
  int *v25;
  unsigned int v26;
  unsigned int v27;
  unsigned __int8 v28;
  unsigned int v29;
  unsigned int v30;
  unsigned int v31;
  unsigned int v32;
  unsigned __int8 *v33;
  unsigned int v34;
  int v35;
  unsigned __int8 *v36;
  int v37;
  unsigned int v38;
  unsigned int v39;
  unsigned int v40;
  int v41;
  int v42;
  unsigned int v43;
  unsigned __int8 *v44;
  unsigned int v45;
  int v46;
  unsigned __int8 *v47;
  int v48;
  int v49;
  unsigned int v50;
  int v51;
  int v52;
  __int64 v53;
  unsigned __int8 *v54;
  unsigned __int8 *v55;
  unsigned __int8 *v56;
  int *v57;
  unsigned int v58;
  __int64 v59;
  int v60;

  // in the run, nobody used what it leaves in rax or xmm0 when it comes back: it is not said here
  v1 = a1->f_28;
  v2 = (unsigned int)a1->f_18;
  v3 = (unsigned int)a1->f_8;
  v4 = a1->f_10;
  v5 = a1->f_0;
  v6 = v1->f_68;
  v7 = v1->f_60;
  v8 = (unsigned int)v1->f_3c;
  v9 = (unsigned int)v1->f_34;
  v10 = (unsigned int)v1->f_38;
  v11 = v1->f_40;
  v12 = v1->f_74;
  v13 = (1 << (unsigned __int8)(v1->f_70 & 0x1f)) - 1;
  v14 = v5;
  v15 = v4;
  v16 = v1->f_48;
  v17 = v1->f_4c;
  while (true) {
    if (v17 < 15) {
      v16 += ((unsigned int)*v14 << (unsigned __int8)(v17 & 0x1f)) + ((unsigned int)v14[1] << (unsigned __int8)(v17 + 8 & 0x1f));
      v14 += 2;
      v17 += 16;
    }
    v18 = v7 + ((unsigned __int64)v13 & (unsigned __int64)v16);
    v19 = (unsigned int)*v18;
    v16 >>= (unsigned __int8)((unsigned __int8)(v19 >> 8) & 0x1f);
    v17 -= (unsigned int)(unsigned __int8)(v19 >> 8);
    while ((unsigned __int8)v19 != 0) {
      if ((v19 & 0x10) != 0) {
        if ((v19 & 0xf) == 0) {
          v20 = v19 >> 16;
        }
        else {
          if (v17 < (v19 & 0xf)) {
            v16 += (unsigned int)*v14 << (unsigned __int8)(v17 & 0x1f);
            v14++;
            v17 += 8;
          }
          v21 = (unsigned __int8)(v19 & 0xf);
          v20 = (v19 >> 16) + ((1 << v21) - 1 & v16);
          v16 >>= v21;
          v17 -= v19 & 0xf;
        }
        if (v17 < 15) {
          v16 += ((unsigned int)*v14 << (unsigned __int8)(v17 & 0x1f)) + ((unsigned int)v14[1] << (unsigned __int8)(v17 + 8 & 0x1f));
          v14 += 2;
          v17 += 16;
        }
        v22 = v6 + ((unsigned __int64)((1 << (unsigned __int8)(v12 & 0x1f)) - 1) & v16);
        v23 = (unsigned int)*v22;
        if ((v23 & 0x10) == 0) {
          v16 >>= (unsigned __int8)((unsigned __int8)(v23 >> 8) & 0x1f);
          v17 -= (unsigned int)(unsigned __int8)(v23 >> 8);
          while (true) {
            if ((v23 & 0x40) != 0) {
              v24 = (__int64)"invalid distance code";
              goto LABEL_1400086fd;
            }
            v25 = v6 + (((1 << (unsigned __int8)(v23 & 0x1f)) - 1 & v16) + (v23 >> 16));
            v23 = (unsigned int)*v25;
            if ((v23 & 0x10) != 0) {
              v26 = v16 >> (unsigned __int8)((unsigned __int8)(v23 >> 8) & 0x1f);
              v27 = v17 - (unsigned __int8)(v23 >> 8);
              break;
            }
            v16 >>= (unsigned __int8)((unsigned __int8)(v23 >> 8) & 0x1f);
            v17 -= (unsigned int)(unsigned __int8)(v23 >> 8);
          }
        }
        else {
          // never ran
          v26 = v16 >> (unsigned __int8)((unsigned __int8)(v23 >> 8) & 0x1f);
          v27 = v17 - (unsigned __int8)(v23 >> 8);
        }
        if (v27 < (v23 & 0xf)) {
          v28 = *v14;
          if (v27 + 8 < (v23 & 0xf)) {
            v26 += ((unsigned int)v28 << (unsigned __int8)(v27 & 0x1f)) + ((unsigned int)v14[1] << (unsigned __int8)(v27 + 8 & 0x1f));
            v14 += 2;
            v27 += 16;
          }
          else {
            v14++;
            v26 += (unsigned int)v28 << (unsigned __int8)(v27 & 0x1f);
            v27 += 8;
          }
        }
        v29 = (v23 >> 16) + ((1 << (unsigned __int8)(v23 & 0xf)) - 1 & v26);
        v30 = (unsigned int)(__int64)v15 - ((unsigned int)(__int64)v4 - ((unsigned int)a2 - v2));
        if (v30 < v29) {
          v31 = v29 - v30;
          v32 = (v23 >> 16) + ((1 << (unsigned __int8)(v23 & 0xf)) - 1 & v26) - ((unsigned int)(__int64)v15 - ((unsigned int)(__int64)v4 - ((unsigned int)a2 - v2)));
          if (v10 < v32) {
            // never ran
            if (v1->f_1be0 != 0) {
              v24 = (__int64)"invalid distance too far back";
              v17 = v27 - (v23 & 0xf);
              v16 = v26 >> (unsigned __int8)(v23 & 0xf);
              goto LABEL_1400086fd;
            }
          }
          if (v8 == 0) {
            v33 = v11 + (v9 - v31);
            v34 = (v23 >> 16) + ((1 << (unsigned __int8)(v23 & 0xf)) - 1 & v26) - ((unsigned int)(__int64)v15 - ((unsigned int)(__int64)v4 - ((unsigned int)a2 - v2)));
            if (v34 >= v20) {
              goto LABEL_1400085dd;
            }
            v35 = (int)(v23 >> 16) + ((1 << (unsigned __int8)(v23 & 0xf)) - 1 & (int)v26) - ((int)(__int64)v15 - ((int)(__int64)v4 - (a2 - (int)v2)));
            v36 = v15;
            while (true) {
              // never ran
              *v36 = *v33;
              v36++;
              if (v35 == 1) {
                v37 = (int)(v23 >> 16) + ((1 << (unsigned __int8)(v23 & 0xf)) - 1 & (int)v26) - ((int)(__int64)v15 - ((int)(__int64)v4 - (a2 - (int)v2)));
                v20 -= v37;
                break;
              }
              v33++;
              v35--;
            }
          }
          else {
            v38 = v8 - v31;
            v39 = (v23 >> 16) + ((1 << (unsigned __int8)(v23 & 0xf)) - 1 & v26) - ((unsigned int)(__int64)v15 - ((unsigned int)(__int64)v4 - ((unsigned int)a2 - v2)));
            if (v8 < v39) {
              v33 = v11 + (v38 + v9);
              v40 = (v23 >> 16) + ((1 << (unsigned __int8)(v23 & 0xf)) - 1 & v26) - ((unsigned int)(__int64)v15 - ((unsigned int)(__int64)v4 - ((unsigned int)a2 - v2)));
              if (v40 - v8 >= v20) {
                goto LABEL_1400085dd;
              }
              v41 = (int)(v23 >> 16) + ((1 << (unsigned __int8)(v23 & 0xf)) - 1 & (int)v26) - ((int)(__int64)v15 - ((int)(__int64)v4 - (a2 - (int)v2)));
              v36 = v15;
              v42 = v41 - v8;
              while (true) {
                // never ran
                v43 = (v23 >> 16) + ((1 << (unsigned __int8)(v23 & 0xf)) - 1 & v26) - ((unsigned int)(__int64)v15 - ((unsigned int)(__int64)v4 - ((unsigned int)a2 - v2)));
                v44 = v11 + (v8 - v43 + v9);
                *v36 = v36[(__int64)v44 - (__int64)v15];
                v36++;
                if (v42 == 1) {
                  break;
                }
                v42--;
              }
              v45 = (v23 >> 16) + ((1 << (unsigned __int8)(v23 & 0xf)) - 1 & v26) - ((unsigned int)(__int64)v15 - ((unsigned int)(__int64)v4 - ((unsigned int)a2 - v2)));
              if (v8 >= v20 - (v45 - v8)) {
                v46 = (int)(v23 >> 16) + ((1 << (unsigned __int8)(v23 & 0xf)) - 1 & (int)v26) - ((int)(__int64)v15 - ((int)(__int64)v4 - (a2 - (int)v2)));
                v15 = v36;
                v33 = v11;
                v20 -= v46 - v8;
                goto LABEL_1400085dd;
              }
              v47 = v11;
              v48 = v8;
              while (true) {
                // never ran
                *v36 = *v47;
                v36++;
                if (v48 == 1) {
                  v49 = (int)(v23 >> 16) + ((1 << (unsigned __int8)(v23 & 0xf)) - 1 & (int)v26) - ((int)(__int64)v15 - ((int)(__int64)v4 - (a2 - (int)v2)));
                  v20 -= v49;
                  break;
                }
                v47++;
                v48--;
              }
            }
            else {
              v33 = v11 + v38;
              v50 = (v23 >> 16) + ((1 << (unsigned __int8)(v23 & 0xf)) - 1 & v26) - ((unsigned int)(__int64)v15 - ((unsigned int)(__int64)v4 - ((unsigned int)a2 - v2)));
              if (v50 >= v20) {
                goto LABEL_1400085dd;
              }
              v51 = (int)(v23 >> 16) + ((1 << (unsigned __int8)(v23 & 0xf)) - 1 & (int)v26) - ((int)(__int64)v15 - ((int)(__int64)v4 - (a2 - (int)v2)));
              v36 = v15;
              while (true) {
                // never ran
                *v36 = *v33;
                v36++;
                if (v51 == 1) {
                  v52 = (int)(v23 >> 16) + ((1 << (unsigned __int8)(v23 & 0xf)) - 1 & (int)v26) - ((int)(__int64)v15 - ((int)(__int64)v4 - (a2 - (int)v2)));
                  v20 -= v52;
                  break;
                }
                v33++;
                v51--;
              }
            }
          }
          v15 = v36;
          v33 = (_BYTE *)((__int64)v36 - (unsigned __int64)v29);
LABEL_1400085dd:
          if (v20 >= 3) {
            // never ran
            v53 = (unsigned __int64)((v20 - 3) / 3 + 1);
            while (true) {
              *v15 = *v33;
              v15[1] = v33[1];
              v54 = v33 + 3;
              v15[2] = v33[2];
              v15 += 3;
              if (v53 == 1) {
                v33 = v54;
                v20 -= 3;
                break;
              }
              v53--;
              v33 = v54;
              v20 -= 3;
            }
          }
          if (v20 != 0) {
            // never ran
            *v15 = *v33;
            if (v20 == 1) {
              v15++;
            }
            else {
              v15[1] = v33[1];
              v15 += 2;
            }
            v16 = v26 >> (unsigned __int8)(v23 & 0xf);
            v17 = v27 - (v23 & 0xf);
            goto LABEL_1400086b6;
          }
          v55 = v15;
        }
        else {
          v56 = (_BYTE *)((__int64)v15 - (unsigned __int64)v29);
          while (true) {
            *v15 = *v56;
            v15[1] = v56[1];
            v15[2] = v56[2];
            v55 = v15 + 3;
            if (v20 >= 3 && v20 <= 5) {
              break;
            }
            v56 += 3;
            v15 = v55;
            v20 -= 3;
          }
          if (v20 != 3) {
            v15[3] = v56[3];
            if (v20 == 4) {
              v15 += 4;
              v16 = v26 >> (unsigned __int8)(v23 & 0xf);
              v17 = v27 - (v23 & 0xf);
              goto LABEL_1400086b6;
            }
            v15[4] = v56[4];
            v15 += 5;
            v16 = v26 >> (unsigned __int8)(v23 & 0xf);
            v17 = v27 - (v23 & 0xf);
            goto LABEL_1400086b6;
          }
        }
        v15 = v55;
        v16 = v26 >> (unsigned __int8)(v23 & 0xf);
        v17 = v27 - (v23 & 0xf);
        goto LABEL_1400086b6;
LABEL_1400086fd:
        a1->f_20 = (void *)v24;
        v1->f_8 = 16209;
        goto LABEL_140008725;
      }
      if ((v19 & 0x40) != 0) {
        goto LABEL_1400083a8;
      }
      v57 = v7 + (((1 << (unsigned __int8)(v19 & 0x1f)) - 1 & v16) + (v19 >> 16));
      v19 = (unsigned int)*v57;
      v16 >>= (unsigned __int8)((unsigned __int8)(v19 >> 8) & 0x1f);
      v17 -= (unsigned int)(unsigned __int8)(v19 >> 8);
    }
    *v15 = (unsigned __int8)(v19 >> 16);
    v15++;
LABEL_1400086b6:
    if (v14 < v5 + (unsigned __int64)(v3 - 5) && v15 < v4 + (unsigned __int64)(v2 - 257)) {
      continue;
    }
LABEL_140008725:
    a1->f_10 = v15;
    v58 = v17 >> 3;
    v59 = (__int64)v14 - v58;
    a1->f_0 = (_BYTE *)v59;
    v60 = (int)v17 - (int)v58 * 8;
    a1->f_8 = (int)(__int64)v5 + v3 - (int)v59;
    a1->f_18 = (int)(__int64)v4 + v2 - (int)(__int64)v15;
    v1->f_48 = v16 & (1 << (unsigned __int8)(v60 & 0x1f)) - 1;
    v1->f_4c = v60;
    return;
  }
LABEL_1400083a8:
  if ((v19 & 0x20) == 0) {
    // never ran
    a1->f_20 = "invalid literal/length code";
    v1->f_8 = 16209;
    goto LABEL_140008725;
  }
  v1->f_8 = 16191;
  goto LABEL_140008725;
}

// function at 0x877c, read from the machine it runs on

__int64 sub_14000877c(_QWORD a1, _QWORD a2, _QWORD a3, _QWORD a4)
{

  return ConvertStringSecurityDescriptorToSecurityDescriptorW(a1, a2, a3, a4);
}

// function at 0x8782, read from the machine it runs on

__int64 sub_140008782(_QWORD a1)
{

  return WS2_32_14(a1);
}

// function at 0x8970, read from the machine it runs on

__int64 sub_140008970(void)
{

  sub_14000914c();
  return 0;
}

// function at 0x8980, read from the machine it runs on

void sub_140008980(void)
{
  int v1;

  __scrt_set_unhandled_exception_filter();
  v1 = _matherr();
  _set_new_mode(v1);
  return;
}

// function at 0x899c, read from the machine it runs on
// a way not written: it depends on what nobody knows
// UNRECOVERED
// function at 0x8b14, read from the machine it runs on

__int64 sub_140008b14(void)
{

  __security_init_cookie();
  return sub_14000899c();
}

// function at 0x8dc4, read from the machine it runs on

__int64 sub_140008dc4(void)
{
  int v1;
  __int64 v2;
  __int64 v3;

  v1 = __scrt_is_ucrt_dll_in_use();
  if (v1 == 0) {
    v2 = 0;
  }
  else {
    // never ran
    v3 = *(__int64 *)(__readgsqword(48) + 8);
    while (true) {
      v2 = _InterlockedCompareExchange64((__int64 *)&unk_140041288, v3, 0);
      if (v2 == 0) {
        break;
      }
      if (v3 == v2) {
        return (unsigned __int64)v2 & 0xffffffffffffff00ULL | (unsigned __int64)1;
      }
    }
  }
  return (unsigned __int64)v2 & 0xffffffffffffff00ULL | (unsigned __int64)0;
}

// function at 0x9144, read from the machine it runs on

__int64 sub_140009144(void)
{

  return (__int64)&byte_1400412e0;
}

// function at 0x914c, read from the machine it runs on

void sub_14000914c(void)
{
  __int64 *v1;
  __int64 *v2;

  // in the run, nobody used what it leaves in rax or xmm0 when it comes back: it is not said here
  v1 = sub_140001950();
  *v1 |= 4;
  v2 = sub_140009144();
  *v2 |= 2;
  return;
}

// function at 0x9174, read from the machine it runs on

__int64 sub_140009174(void)
{

  return (__int64)&byte_1400420f8;
}

// function at 0x917c, read from the machine it runs on

__int64 sub_14000917c(void)
{

  return (__int64)&byte_1400420f0;
}

// function at 0xa598, read from the machine it runs on

__int64 sub_14000a598(void)
{
  __int64 v1;
  __int64 v2;

  v1 = GetCommandLineA();
  qword_140041498 = v1;
  v2 = GetCommandLineW();
  qword_1400414a0 = v2;
  return (unsigned __int64)v2 & 0xffffffffffffff00ULL | (unsigned __int64)1;
}

// function at 0xa5c0, read from the machine it runs on

__int64 sub_14000a5c0(void)
{

  return 1;
}

// function at 0xa5c4, read from the machine it runs on

__int64 sub_14000a5c4(void)
{

  return (__int64)&byte_140041480;
}

// function at 0xa5cc, read from the machine it runs on

__int64 sub_14000a5cc(void)
{

  return (__int64)&byte_140041490;
}

// function at 0xb0d0, read from the machine it runs on

__int64 sub_14000b0d0(void *a1, int a2, int a3)
{

  return (unsigned int)common_fseek(a1,(__int64)a2, a3);
}

// function at 0xece8, read from the machine it runs on

__int64 sub_14000ece8(void)
{

  return GetCurrentProcessId();
}

// function at 0xfc0c, read from the machine it runs on

void sub_14000fc0c(_WORD *a1, unsigned __int16 *a2)
{

  common_fsopen(a1, a2, 64);
  return;
}

// function at 0x11b74, read from the machine it runs on

__int64 sub_140011b74(void)
{

  return dword_1400414e8;
}

// function at 0x1be0c, read from the machine it runs on

__int64 sub_14001be0c(void)
{
  __int64 v1;

  v1 = GetProcessHeap();
  qword_140041fa8 = v1;
  return (unsigned __int64)v1 & 0xffffffffffffff00ULL | (unsigned __int64)(unsigned __int8)(v1 != 0);
}

// function at 0x202a8, read from the machine it runs on

__int64 sub_1400202a8(void)
{

  return __acrt_initialize_multibyte() == 0;
}

// function at 0x1910, read from the machine it runs on

void sub_140001910(struct_77 *a1)
{
  struct_74 *v1;
  void *v2;

  if (a1 == (struct_77 *)0x0) {
    return;
  }
  v1 = a1->f_10;
  if (v1 != (struct_74 *)0x0) {
    // never ran
    free(v1);
  }
  v2 = a1->f_0;
  if (v2 != (void *)0x0) {
    // never ran
    fclose(v2);
    a1->f_0 = (void *)0x0;
  }
  free(a1);
  return;
}

// function at 0x1960, read from the machine it runs on

__int64 sub_140001960(void *a1, char *a2, ...)
{
  __int64 *v1;
  char *arguments;

  va_start(arguments, a2);
  v1 = sub_140001950();
  return (unsigned int)__stdio_common_vfprintf(*v1, a1, a2,(void *)0x0, arguments);
}

// function at 0x19b0, read from the machine it runs on

__int64 sub_1400019b0(_QWORD a1, ...)
{
  char *arguments;

  va_start(arguments, a1);
  return sub_140001ad0(a1, arguments);
}

// function at 0x19e0, read from the machine it runs on

__int64 sub_1400019e0(_BYTE *a1, _QWORD a2, ...)
{
  char *arguments;

  va_start(arguments, a2);
  sub_140001ad0(a2, arguments);
  return perror(a1);
}

// function at 0x1a20, read from the machine it runs on

__int64 sub_140001a20(_QWORD a1, ...)
{
  __int64 v1;
  __int64 v2;
  char *arguments;

  // it gives the function at 0x140001960 as many arguments as the text before them asks for, the way printf counts them
  va_start(arguments, a1);
  v1 = GetCurrentProcessId();
  v2 = (__int64)__acrt_iob_func(2);
  sub_140001960(v2,"[%d] ",(unsigned __int64)(unsigned int)v1);
  return sub_140001ad0(a1, arguments);
}

// function at 0x1a80, read from the machine it runs on

__int64 sub_140001a80(_QWORD a1, _QWORD a2, ...)
{
  __int64 v1;
  __int64 v2;
  char *arguments;

  // it gives the function at 0x1400019b0 as many arguments as the text before them asks for, the way printf counts them
  va_start(arguments, a2);
  sub_140001ad0(a2, arguments);
  v1 = GetLastError();
  v2 = sub_140005120((int)v1);
  return sub_1400019b0("%s: %s", a1, v2);
}

// function at 0x1ad0, read from the machine it runs on

__int64 sub_140001ad0(char *a1, char *a2)
{
  typedef struct {
    unsigned __int8 unknown_0[32];
    __int64 f_20;
    char *f_28;
    unsigned __int8 unknown_30[4096];
    __int64 f_1030;
    unsigned __int8 unknown_1038[16];
  } LocalFrame;
  char *v1;
  char *v2;
  __int64 *v3;
  __int64 v4;
  __int64 v5;
  LocalFrame frame;

  // it gives the function at 0x140001960 as many arguments as the text before them asks for, the way printf counts them
  v1 = (char *)((__int64)&frame + 0x30);
  v2 = (char *)((__int64)&frame + 0x830);
  frame.f_1030 = qword_140033010 ^ (__int64)&frame;
  v3 = sub_140001950();
  frame.f_28 = a2;
  frame.f_20 = 0;
  __stdio_common_vsprintf(*v3 | 1, v1, 2048, a1,(void *)0x0, a2);
  v4 = sub_140005580(v2, v1, 2048);
  if (v4 == 0) {
    // never ran
    v5 = (__int64)__acrt_iob_func(2);
    v2 = v1;
  }
  else {
    // never ran
    v5 = (__int64)__acrt_iob_func(2);
  }
  return sub_140001960(v5,"%s", v2);
}

// function at 0x1ba0, read from the machine it runs on

__int64 sub_140001ba0(__int64 *a1, char *a2)
{
  typedef struct {
    unsigned __int8 unknown_0[32];
    __int64 f_20;
    __int64 f_28;
    __int64 f_30;
    __int64 f_38;
    __int64 f_40;
    __int64 f_48;
    unsigned __int8 f_50;
    unsigned __int8 unknown_51[7];
    __int64 f_58;
    unsigned __int8 unknown_60[4080];
    unsigned __int8 f_1050;
    unsigned __int8 unknown_1051[20479];
    unsigned __int8 f_6050;
    unsigned __int8 unknown_6051[15];
    __int64 f_6060;
    unsigned __int8 unknown_6068[32];
  } LocalFrame;
  unsigned __int8 *v1;
  void *v2;
  __int64 v3;
  unsigned __int8 *v4;
  unsigned __int8 *v5;
  unsigned __int8 v6;
  unsigned __int8 *v7;
  unsigned __int8 *v8;
  unsigned __int8 v9;
  __int64 v10;
  __int64 v11;
  __int64 v12;
  __int64 v13;
  __int64 v14;
  struct_77 *v15;
  struct_74 *v16;
  unsigned __int8 *v17;
  unsigned __int8 v18;
  unsigned __int8 v19;
  __int64 v20;
  unsigned int v21;
  __int64 v22;
  __int64 v23;
  __int64 v24;
  LocalFrame frame;

  // it gives the function at 0x140001a20 as many arguments as the text before them asks for, the way printf counts them
  // it gives the function at 0x140002070 as many arguments as the text before them asks for, the way printf counts them
  // an index of an array of the stack could be below it by its type: there the machine keeps its own, it is taken not to be
  v1 = (_BYTE *)&frame.f_50;
  v2 = (void *)((__int64)&frame + 0x2050);
  frame.f_6060 = qword_140033010 ^ (__int64)&frame;
  v3 = *a1;
  strncpy((char *)((__int64)&frame + 0x5050), a2, 4097);
  if (frame.f_6050 == 0) {
    // never ran
    v4 = (_BYTE *)strtok((char *)((__int64)&frame + 0x5050),(char *)&byte_1400235c4);
    v5 = v4;
    do {
      v6 = *v5;
      v5[(__int64)&frame + 0x1050 - (__int64)v4] = v6;
      v5++;
    } while (v6 != 0);
    v7 = (_BYTE *)strtok((char *)0x0,(char *)&byte_1400235c4);
    v8 = v7;
    do {
      v9 = *v8;
      v8[(__int64)v1 - (__int64)v7] = v9;
      v8++;
    } while (v9 != 0);
    if (frame.f_1050 != 0 && *v1 != 0) {
      sub_140002840((__int64)&frame + 0x4050,(_BYTE *)&frame.f_1050);
      frame.f_30 = (__int64)v1;
      frame.f_28 = (__int64)&byte_14002362c;
      frame.f_20 = (__int64)&frame + 0x4050;
      v10 = sub_140002070((__int64)&frame + 0x3050,"%s%s%s%s%s", v3 + 4216,&byte_14002362c,(__int64)&frame + 0x4050,&byte_14002362c, v1);
      if ((int)v10 != 0) {
        frame.f_40 = (__int64)v1;
        frame.f_38 = (__int64)&byte_14002362c;
        frame.f_30 = (__int64)&frame + 0x4050;
        frame.f_28 = (__int64)&byte_14002362c;
        frame.f_20 = (__int64)"..";
        v11 = sub_140002070((__int64)&frame + 0x3050,"%s%s%s%s%s%s%s", v3 + 4216,&byte_14002362c,"..",&byte_14002362c,(__int64)&frame + 0x4050,&byte_14002362c, v1);
        if ((int)v11 != 0) {
          frame.f_20 = (__int64)&frame + 0x1050;
          v12 = sub_140002070(v2,"%s%s%s.pkg", v3 + 4216,&byte_14002362c,(_BYTE *)&frame.f_1050);
          if ((int)v12 != 0) {
            frame.f_20 = (__int64)&frame + 0x1050;
            v13 = sub_140002070(v2,"%s%s%s.exe", v3 + 4216,&byte_14002362c,(_BYTE *)&frame.f_1050);
            if ((int)v13 != 0) {
              frame.f_20 = (__int64)&frame + 0x1050;
              v14 = sub_140002070(v2,"%s%s%s", v3 + 4216,&byte_14002362c,(_BYTE *)&frame.f_1050);
              if ((int)v14 != 0) {
                goto LABEL_140001e25;
              }
            }
          }
          v15 = sub_140001ed0(a1, v2);
          if (v15 != (struct_77 *)0x0) {
            v16 = v15->f_10;
            while (v16 < v15->f_18) {
              v17 = (_BYTE *)v16->f_12;
              while (true) {
                v18 = *v17;
                v19 = v17[(__int64)v1 - ((__int64)v16 + 0x12)];
                if (v18 != v19) {
                  break;
                }
                if (v17[(__int64)v1 - ((__int64)v16 + 0x12)] == 0) {
                  goto LABEL_140001e75;
                }
                v17++;
              }
LABEL_140001e75:
              if (v18 == v19) {
                v20 = sub_140001390(v15, v16);
                if ((int)v20 != 0) {
                  sub_140001a20("Error extracting %s\n", v1);
                  free(v15);
                  v21 = 0xffffffffU;
                  return v21;
                }
              }
              v16 = sub_140001630(v15, v16);
            }
            goto LABEL_140001e9d;
          }
LABEL_140001e25:
          v22 = (__int64)"Archive not found: %s\n";
          sub_140001a20(v22, v2, 0, 0, frame.f_20, frame.f_28, frame.f_30, frame.f_38, frame.f_40, frame.f_48,*(__int64 *)v1, frame.f_58);
          v21 = 0xffffffffU;
          return v21;
        }
      }
      v23 = sub_1400042c0(v3);
      if ((int)v23 != -1) {
        v24 = sub_1400041a0((__int64)&frame + 0x3050, v3 + 8312, v1);
        if ((int)v24 != -1) {
          goto LABEL_140001e9d;
        }
      }
      v22 = (__int64)"Error copying %s\n";
      v2 = (void *)v1;
      sub_140001a20(v22, v2, 0, 0, frame.f_20, frame.f_28, frame.f_30, frame.f_38, frame.f_40, frame.f_48,*(__int64 *)v1, frame.f_58);
      v21 = 0xffffffffU;
      return v21;
LABEL_140001e9d:
      v21 = 0;
      return v21;
    }
  }
  return 0xffffffffLL;
}

// function at 0x1ed0, read from the machine it runs on

struct_77 * sub_140001ed0(void **a1, char *a2)
{
  __int64 v1;
  void **v2;
  int v3;
  __int64 v4;
  struct_77 *v5;
  unsigned __int8 *v6;
  unsigned __int8 v7;
  unsigned __int8 v8;
  struct_77 *v9;
  __int64 v10;

  // it gives the function at 0x1400019e0 as many arguments as the text before them asks for, the way printf counts them
  v1 = sub_1400042c0(*a1);
  if ((int)v1 == -1) {
    return (struct_77 *)0x0;
  }
  v2 = a1 + 1;
  if (*v2 == (void *)0x0) {
    v3 = 1;
  }
  else {
    // never ran
    v4 = 1;
    while (true) {
      v5 = *v2;
      v6 = (_BYTE *)v5->f_78;
      while (true) {
        v7 = *v6;
        v8 = v6[(__int64)a2 - ((__int64)v5 + 0x78)];
        if (v7 != v8) {
          break;
        }
        if (v6[(__int64)a2 - ((__int64)v5 + 0x78)] == 0) {
          goto LABEL_140001f43;
        }
        v6++;
      }
LABEL_140001f43:
      if (v7 == v8) {
        return v5;
      }
      v2 = a1 + v4 + 1;
      if (*v2 == (void *)0x0) {
        v3 = (int)v4 + 1;
        break;
      }
      v4++;
    }
  }
  v9 = (struct_77 *)malloc(16528);
  if (v9 == (struct_77 *)0x0) {
    // never ran
    sub_1400019e0("malloc","Error allocating memory for status\n");
  }
  else {
    // never ran
    strncpy((char *)v9->f_78, a2, 4096);
    strncpy((char *)&v9->f_1078,(char *)((__int64)*a1 + 0x1078), 4096);
    strncpy((char *)&v9->f_2078,(char *)((__int64)*a1 + 0x2078), 4096);
    if (v9->f_1077 == 0 && (v9->f_2077 == 0 && v9->f_3077 == 0)) {
      v9->f_4078 = *(int *)((__int64)*a1 + 0x4078);
      v10 = sub_140001670(v9);
      if ((int)v10 == 0) {
        a1[v3] = (void *)v9;
        return v9;
      }
      sub_1400019e0("malloc","Error opening archive %s\n", a2);
    }
    else {
      sub_140001a20("Archive path exceeds PATH_MAX\n");
    }
    free(v9);
  }
  return (struct_77 *)0x0;
}

// function at 0x2070, read from the machine it runs on

__int64 sub_140002070(_WORD *a1, char *a2, ...)
{
  __int64 *v1;
  __int64 var_88 [17];
  char *arguments;

  va_start(arguments, a2);
  var_88[12] = qword_140033010 ^ (__int64)var_88;
  v1 = sub_140001950();
  var_88[5] = (__int64)arguments;
  var_88[4] = 0;
  __stdio_common_vsprintf(*v1 | 1,(char *)a1, 4096, a2,(void *)0x0, arguments);
  return (unsigned int)_stat64i32(a1,(void *)((__int64)var_88 + 0x30));
}

// function at 0x2260, read from the machine it runs on

__int64 sub_140002260(_QWORD a1)
{

  return sub_140003730(a1);
}

// function at 0x2270, read from the machine it runs on

__int64 sub_140002270(__int64 a1)
{
  __int64 v1;
  void *v2;

  v1 = sub_140001580(a1,"pyi-windows-manifest-filename");
  if (v1 == 0) {
    return 0;
  }
  v2 = sub_140002a80(0, a1 + 12408, v1);
  sub_140004fa0(v2);
  free(v2);
  return 0;
}

// function at 0x2a40, read from the machine it runs on

__int64 sub_140002a40(char *a1, _QWORD a2, unsigned __int8 *a3)
{

  return _fullpath(a1, a3, a2) != 0;
}

// function at 0x2a80, read from the machine it runs on

__int64 sub_140002a80(_BYTE *a1, char *a2, char *a3)
{
  __int64 v1;
  __int64 v2;
  __int64 v3;
  __int64 v4;
  __int64 v5;
  __int64 v6;
  __int64 v7;
  unsigned __int8 *v8;
  unsigned __int8 *v9;
  __int64 v10;
  unsigned __int8 v11;

  if (a1 == (_BYTE *)0x0) {
    // never ran
    v1 = -1;
    while (a2[v1 + 1] != 0) {
      v1++;
    }
    for (v2 = -1; a3[v2 + 1] != 0; v2++) {
    }
    v3 = v1 + v2;
    a1 = (_BYTE *)malloc(v3 + 4);
    if (a1 == (_BYTE *)0x0) {
      return (__int64)a1;
    }
    v4 = v3 + 4;
  }
  else {
    v4 = 4096;
  }
  memset(a1, 0, v4);
  v5 = -1;
  while (a2[v5 + 1] != 0) {
    // never ran
    v5++;
  }
  strncpy((char *)a1, a2, v5 + 1);
  v6 = -1;
  while (a1[v6 + 1] != 0) {
    // never ran
    v6++;
  }
  if (a1[v6] != '\\') {
    // never ran
    *(_WORD *)(a1 + v6 + 1) = 92;
  }
  v7 = -1;
  while (a3[v7 + 1] != 0) {
    // never ran
    v7++;
  }
  if (a3[v7] == '\\') {
    // never ran
    strncat((char *)a1, a3, v7 - 1);
  }
  else {
    // never ran
    v8 = a1 - 1;
    while (true) {
      v9 = v8 + 1;
      if (*v9 == 0) {
        break;
      }
      v8 = v9;
    }
    v10 = 0;
    do {
      v11 = (unsigned __int8)a3[v10];
      v8[v10 + 1] = v11;
      v10++;
    } while (v11 != 0);
  }
  return (__int64)a1;
}

// function at 0x3730, read from the machine it runs on

__int64 sub_140003730(struct_77 *a1)
{

  if (a1->f_407c == 1) {
    return (*(code *)qword_140033b60)(a1);
  }
  return 0;
}

// function at 0x41a0, read from the machine it runs on

__int64 sub_1400041a0(_QWORD a1, _QWORD a2, _QWORD a3)
{
  int *v1;
  int *v2;
  int v3;
  __int64 v4;
  __int64 v5;
  int v6;
  int *v7;
  int v8;
  int v9;
  unsigned int v10;
  __int64 var_1048 [521];

  var_1048[516] = qword_140033010 ^ (__int64)var_1048;
  v1 = ((uint64_t (*)())sub_1400029d0)(a1,"rb");
  v2 = sub_140004610(a2, a3);
  if (v1 == (int *)0x0) {
    // never ran
    if (v2 == (int *)0x0) {
      return 0xffffffffLL;
    }
    v1 = v2;
  }
  else {
    // never ran
    if (v2 != (int *)0x0) {
      v3 = feof(v1);
      if (v3 == 0) {
        while (true) {
          v4 = fread((void *)((__int64)var_1048 + 0x20), 4096, 1, v1);
          if (v4 != -1) {
            v5 = fwrite((void *)((__int64)var_1048 + 0x20), 4096, 1, v2);
            if ((int)v5 >= 1) {
              v6 = ferror(v2);
              if (v6 == 0) {
                goto LABEL_140004267;
              }
            }
            v7 = v2;
            break;
          }
          v8 = ferror(v1);
          if (v8 != 0) {
            v7 = v1;
            break;
          }
LABEL_140004267:
          v9 = feof(v1);
          if (v9 != 0) {
            v10 = 0;
            fclose(v1);
            fclose(v2);
            return v10;
          }
        }
        clearerr_s_11924(v7);
        v10 = 0xffffffffU;
      }
      else {
        v10 = 0;
      }
      fclose(v1);
      fclose(v2);
      return v10;
    }
  }
  fclose(v1);
  return 0xffffffffLL;
}

// function at 0x4810, read from the machine it runs on

static void part1_FUN_140004810(__int64 *a1, void *a2)
{
  __int64 *v1;
  unsigned __int8 *v2;
  __int64 v3;
  __int64 v4;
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

  v1 = a1;
  v2 = (_BYTE *)a2;
  for (v3 = 4; v3 != 0; v3--) {
    v4 = *(__int64 *)(v2 + 8);
    v5 = *(__int64 *)(v2 + 16);
    v6 = *(__int64 *)(v2 + 24);
    *v1 = *(__int64 *)v2;
    v1[1] = v4;
    v7 = *(__int64 *)(v2 + 32);
    v8 = *(__int64 *)(v2 + 40);
    v1[2] = v5;
    v1[3] = v6;
    v9 = *(__int64 *)(v2 + 48);
    v10 = *(__int64 *)(v2 + 56);
    v1[4] = v7;
    v1[5] = v8;
    v11 = *(__int64 *)(v2 + 64);
    v12 = *(__int64 *)(v2 + 72);
    v1[6] = v9;
    v1[7] = v10;
    v13 = *(__int64 *)(v2 + 80);
    v14 = *(__int64 *)(v2 + 88);
    v1[8] = v11;
    v1[9] = v12;
    v15 = *(__int64 *)(v2 + 96);
    v16 = *(__int64 *)(v2 + 104);
    v1[10] = v13;
    v1[11] = v14;
    v17 = *(__int64 *)(v2 + 112);
    v18 = *(__int64 *)(v2 + 120);
    v1[12] = v15;
    v1[13] = v16;
    v1[14] = v17;
    v1[15] = v18;
    v1 += 16;
    v2 += 128;
  }
  v19 = *(__int64 *)(v2 + 8);
  v20 = *(__int64 *)(v2 + 16);
  v21 = *(__int64 *)(v2 + 24);
  *v1 = *(__int64 *)v2;
  v1[1] = v19;
  v22 = *(__int64 *)(v2 + 32);
  v23 = *(__int64 *)(v2 + 40);
  v1[2] = v20;
  v1[3] = v21;
  v1[4] = v22;
  v1[5] = v23;
}


__int64 sub_140004810(_QWORD a1)
{
  unsigned __int16 *v1;
  unsigned __int16 *v2;
  unsigned __int16 *v3;
  void *v4;
  unsigned __int16 *v5;
  __int64 *v6;
  __int64 v7;
  unsigned __int8 *v8;
  unsigned __int16 v9;
  __int64 v10;
  __int64 v11;
  unsigned __int16 v12;
  unsigned __int16 *v13;
  unsigned __int16 *v14;
  unsigned __int16 *v15;
  unsigned __int16 *v16;
  __int64 v17;
  int v18;
  unsigned __int16 v19;
  unsigned __int16 v20;
  unsigned __int16 *v21;
  unsigned __int16 *v22;
  __int64 v23;
  unsigned __int16 v24;
  __int64 v25;
  int v26;
  _BYTE var_54C8 [21704];

  v1 = (_WORD *)((__int64)var_54C8 + 0x44);
  v2 = (_WORD *)((__int64)var_54C8 + 0x46);
  v3 = (_WORD *)((__int64)var_54C8 + 0x48);
  v4 = (void *)((__int64)var_54C8 + 0x250);
  v5 = (_WORD *)((__int64)var_54C8 + 0x47e);
  v6 = (__int64 *)((__int64)var_54C8 + 0x20);
  *(__int64 *)((__int64)var_54C8 + 0x54b0) = qword_140033010 ^ (__int64)var_54C8;
  sub_1400056c0((__int64)var_54C8 + 0x34a0, a1, 4096);
  v7 = 0;
  do {
    // never ran
    v8 = (_BYTE *)(v7 * 2 + (__int64)var_54C8);
    v9 = *(_WORD *)(v8 + 13472);
    *(_WORD *)(v8 + 1152) = v9;
    v7++;
  } while (v9 != 0);
  v10 = -1;
  while (*(_WORD *)(v10 * 2 + (__int64)var_54C8 + 1154) != 0) {
    // never ran
    v10++;
  }
  v11 = v10 + 1;
  v12 = *(_WORD *)(v10 * 2 + (__int64)var_54C8 + 1152);
  if (v12 != 47) {
    // never ran
    if (v12 != 92) {
      v13 = v5;
      while (true) {
        v14 = v13 + 1;
        if (*v14 == 0) {
          *(int *)((__int64)v13 + 2) = 92;
          v11 = v10 + 2;
          break;
        }
        v13 = v14;
      }
    }
  }
  v15 = v5;
  while (true) {
    // never ran
    v16 = v15 + 1;
    if (*v16 == 0) {
      break;
    }
    v15 = v16;
  }
  *(int *)((__int64)v15 + 2) = 42;
  v17 = common_find_first_wide_109ec((__int64)var_54C8 + 0x480, v4);
  if (v17 != -1) {
    // never ran
    part1_FUN_140004810(v6, v4);
    sub_140004e30((__int64)var_54C8 + 0x480, v11, v6);
    v18 = common_find_next_wide_109f4(v17, v4);
    if (v18 == 0) {
      do {
        part1_FUN_140004810(v6, v4);
        v19 = *v1;
        v20 = *v2;
        if (v19 != 46 || v20 != 0) {
          if (v19 != 46 || (v20 != 46 || *v3 != 0)) {
            *(_WORD *)(v11 * 2 + (__int64)var_54C8 + 1152) = 0;
            v21 = v5;
            while (true) {
              v22 = v21 + 1;
              if (*v22 == 0) {
                break;
              }
              v21 = v22;
            }
            v23 = 0;
            do {
              v24 = *(_WORD *)(v23 * 2 + (__int64)var_54C8 + 68);
              v21[v23 + 1] = v24;
              v23++;
            } while (v24 != 0);
            if ((unsigned __int8)(*(_BYTE *)v4 & 0x10) == 0) {
              v25 = sub_14001150c((__int64)var_54C8 + 0x480);
              if ((int)v25 != 0) {
                Sleep(100);
                sub_14001150c((__int64)var_54C8 + 0x480);
              }
            }
            else {
              sub_1400057a0((__int64)var_54C8 + 0x2490,(__int64)var_54C8 + 0x480, 4096);
              sub_140004810((__int64)var_54C8 + 0x2490);
            }
          }
        }
        v26 = common_find_next_wide_109f4(v17, v4);
      } while (v26 == 0);
    }
    sub_1400109c4(v17);
  }
  return sub_14001069c((__int64)var_54C8 + 0x34a0);
}

// function at 0x4e30, read from the machine it runs on

__int64 sub_140004e30(_WORD *a1, __int64 a2, struct_99 *a3)
{
  unsigned __int16 v1;
  unsigned __int16 v2;
  unsigned __int16 *v3;
  unsigned __int16 *v4;
  __int64 v5;
  unsigned __int16 v6;
  __int64 v7;
  __int64 var_1048 [521];

  var_1048[518] = qword_140033010 ^ (__int64)var_1048;
  if (a3->f_24[0] == 46) {
    // never ran
    v1 = a3->f_26;
    if (v1 == 0) {
      return v1;
    }
  }
  if (a3->f_24[0] == 46) {
    // never ran
    if (a3->f_26 == 46) {
      v2 = a3->f_28;
      if (v2 == 0) {
        return v2;
      }
    }
  }
  a1[a2] = 0;
  v3 = a1 - 1;
  while (true) {
    // never ran
    v4 = v3 + 1;
    if (*v4 == 0) {
      break;
    }
    v3 = v4;
  }
  v5 = 0;
  do {
    // never ran
    v6 = a3->f_24[v5];
    v3[v5 + 1] = v6;
    v5++;
  } while (v6 != 0);
  if ((unsigned __int8)(a3->f_0 & 0x10) == 0) {
    // never ran
    v7 = sub_14001150c(a1);
    if ((int)v7 == 0) {
      return v7;
    }
    Sleep(100);
    return sub_14001150c(a1);
  }
  sub_1400057a0((__int64)var_1048 + 0x20, a1, 4096);
  return sub_140004810((__int64)var_1048 + 0x20);
}

// function at 0x4fa0, read from the machine it runs on

__int64 sub_140004fa0(_QWORD a1)
{
  __int64 v1;
  unsigned int v2;
  void *v3;
  void *v4;
  __int64 v5;
  __int64 v6;
  __int64 v7;
  __int64 v8;
  __int64 v9;
  __int64 v10;
  __int64 v11;
  struct_100 var_48;

  v1 = MultiByteToWideChar(65001, 0, a1, 0xffffffffLL, 0LL, 0LL);
  v2 = (unsigned int)v1;
  if (v2 == 0) {
    // never ran
    sub_140001a80("MultiByteToWideChar","Failed to get wchar_t buffer size.\n", 0, 0, 0LL, 0LL, var_48.f_0, var_48.f_8, var_48.f_10, var_48.f_18, var_48.f_20, var_48.f_28);
    v3 = (void *)0x0;
    v4 = (void *)0x0;
    v2 = 0;
  }
  else {
    // never ran
    v3 = calloc((__int64)(int)v1 + 1, 2);
    v5 = MultiByteToWideChar(65001, 0, a1, 0xffffffffLL, v3,(unsigned __int64)(unsigned int)v1);
    if ((int)v5 == 0) {
      sub_140001a80("MultiByteToWideChar","Failed to decode wchar_t from UTF-8\n", 0, 0, v3,(unsigned __int64)(unsigned int)v1, var_48.f_0, var_48.f_8, var_48.f_10, var_48.f_18, var_48.f_20, var_48.f_28);
      v4 = v3;
      v3 = (void *)0x0;
    }
    else {
      v4 = v3;
    }
  }
  v6 = LoadLibraryA("kernel32");
  v7 = GetProcAddress(v6,"CreateActCtxW");
  v8 = GetProcAddress(v6,"ActivateActCtx");
  if (v7 != 0) {
    // never ran
    if (v8 != 0) {
      var_48.f_8 = v3;
      *(int *)&var_48 = 56;
      *(int *)((__int64)&var_48 + 4) = 16;
      var_48.f_10 = (void *)0x0;
      var_48.f_18 = (void *)0x0;
      var_48.f_20 = (void *)0x0;
      var_48.f_28 = (void *)0x0;
      var_48.f_30 = 0;
      v9 = (*(code *)v7)(&var_48, 0, 0, 0, v4,(unsigned __int64)v2, 0x1000000038LL, v3, 0LL, 0LL, 0LL, 0LL);
      qword_140033000 = v9;
      free(v3);
      v10 = qword_140033000;
      if (v10 != -1) {
        v11 = (*(code *)v8)(v10,&byte_14003fd00, 0, 0, v4,(unsigned __int64)v2, var_48.f_0, var_48.f_8, var_48.f_10, var_48.f_18, var_48.f_20, var_48.f_28);
        if ((int)v11 != 0) {
          return 1;
        }
      }
      qword_140033000 = -1;
      sub_140005120(0);
    }
  }
  return 0;
}

// function at 0x5120, read from the machine it runs on

__int64 sub_140005120(unsigned int a1)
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
    unsigned __int8 unknown_2048[16];
  } LocalFrame;
  __int64 v1;
  __int64 v2;
  __int64 v3;
  LocalFrame frame;

  frame.f_2040 = qword_140033010 ^ (__int64)&frame;
  if (a1 == 0) {
    // never ran
    v1 = GetLastError();
    a1 = (int)v1;
  }
  frame.f_30 = 0;
  *(int *)((__int64)&frame + 0x28) = 4096;
  frame.f_20 = (__int64)&frame + 0x40;
  v2 = FormatMessageW(4096, 0,(unsigned __int64)a1, 1024,(__int64 *)&frame.f_40, frame.f_28, 0LL);
  if ((int)v2 == 0) {
    // never ran
    sub_140001a80("FormatMessageW","No error messages generated.\n", 0, 0, frame.f_20, frame.f_28, frame.f_30, frame.f_38, frame.f_40, frame.f_48, frame.f_50, frame.f_58);
    return (__int64)"PyInstaller: FormatMessageW failed.";
  }
  frame.f_38 = 0;
  frame.f_30 = 0;
  *(int *)((__int64)&frame + 0x28) = 4096;
  frame.f_20 = (__int64)&byte_14003fd10;
  v3 = WideCharToMultiByte(65001, 0,(__int64 *)&frame.f_40, 0xffffffffLL,&byte_14003fd10, frame.f_28, 0LL, 0LL);
  if ((int)v3 != 0) {
    return (__int64)&byte_14003fd10;
  }
  sub_140001a80("WideCharToMultiByte","Failed to encode wchar_t as UTF-8.\n", 0, 0, frame.f_20, frame.f_28, frame.f_30, frame.f_38, frame.f_40, frame.f_48, frame.f_50, frame.f_58);
  return (__int64)"PyInstaller: pyi_win32_utils_to_utf8 failed.";
}

// function at 0x5580, read from the machine it runs on

__int64 sub_140005580(_QWORD a1, _QWORD a2, _QWORD a3)
{

  return sub_140005590(a1, a2, a3, 0);
}

// function at 0x5590, read from the machine it runs on

__int64 sub_140005590(char *a1, _QWORD a2, _QWORD a3, int a4)
{
  __int64 v1;
  void *v2;
  __int64 v3;
  void *v4;

  v1 = MultiByteToWideChar(65001, 0, a2, 0xffffffffLL, 0LL, 0LL);
  if ((int)v1 == 0) {
    // never ran
    sub_140001a80("MultiByteToWideChar","Failed to get wchar_t buffer size.\n", 0, 0, 0LL, 0LL);
    return 0;
  }
  v2 = calloc((__int64)(int)v1 + 1, 2);
  v3 = MultiByteToWideChar(65001, 0, a2, 0xffffffffLL, v2,(unsigned __int64)(unsigned int)v1);
  if ((int)v3 == 0) {
    // never ran
    sub_140001a80("MultiByteToWideChar","Failed to decode wchar_t from UTF-8\n", 0, 0, v2,(unsigned __int64)(unsigned int)v1);
    return 0;
  }
  if (v2 != (void *)0x0) {
    // never ran
    if (a4 == 0) {
      v4 = sub_1400059b0(v2);
    }
    else {
      v4 = sub_140005a80(v2);
    }
    free(v2);
    if (v4 != (void *)0x0) {
      if (a1 == (char *)0x0) {
        return (__int64)v4;
      }
      strncpy(a1,(char *)v4, a3);
      free(v4);
      return (__int64)a1;
    }
  }
  return 0;
}

// function at 0x59b0, read from the machine it runs on

__int64 sub_1400059b0(_QWORD a1)
{
  __int64 v1;
  __int64 v2;
  __int64 v3;

  v1 = WideCharToMultiByte(0, 0, a1, 0xffffffffLL, 0LL, 0LL, 0LL, 0LL);
  if ((int)v1 == 0) {
    // never ran
    sub_140001a80("WideCharToMultiByte","Failed to get ANSI buffer size.\n", 0, 0, 0LL, 0LL, 0LL, 0LL);
    return 0;
  }
  v2 = (__int64)calloc((unsigned __int64)((unsigned int)v1 + 1), 1);
  v3 = WideCharToMultiByte(0, 0, a1, 0xffffffffLL, v2,(unsigned __int64)(unsigned int)v1, 0LL, 0LL);
  if ((int)v3 != 0) {
    return v2;
  }
  sub_140001a80("WideCharToMultiByte","Failed to encode filename as ANSI.\n", 0, 0, v2,(unsigned __int64)(unsigned int)v1, 0LL, 0LL);
  return 0;
}

// function at 0x5a80, read from the machine it runs on

__int64 sub_140005a80(_QWORD a1)
{
  __int64 v1;
  void *v2;
  __int64 v3;
  __int64 v4;

  v1 = GetShortPathNameW(a1, 0, 0);
  if ((int)v1 != 0) {
    // never ran
    v2 = calloc((unsigned __int64)((unsigned int)v1 + 1), 2);
    v3 = GetShortPathNameW(a1, v2,(unsigned __int64)(unsigned int)v1);
    if ((int)v3 == 0) {
      v4 = 0;
    }
    else {
      v4 = sub_1400059b0(v2);
    }
    free(v2);
    if (v4 != 0) {
      return v4;
    }
  }
  sub_140005120(0);
  return sub_1400059b0(a1);
}

// function at 0x7660, read from the machine it runs on

__int64 sub_140007660(struct_104 *a1, __int64 a2, unsigned int a3)
{
  struct_105 *v1;
  __int64 v2;
  unsigned int v3;
  unsigned int v4;
  unsigned int v5;
  unsigned int v6;
  unsigned int v7;
  int v8;
  int v9;
  unsigned int v10;
  int v11;
  unsigned int v12;
  unsigned int v13;
  int v14;
  int v15;
  unsigned int v16;
  int v17;
  unsigned int v18;
  __int64 v19;

  v1 = a1->f_28;
  if (v1->f_40 == (_BYTE *)0x0) {
    // never ran
    v2 = a1->f_30(a1->f_40,(unsigned __int64)(1 << (unsigned __int8)(v1->f_30 & 0x1f)), 1);
    v1->f_40 = (_BYTE *)v2;
    if (v2 == 0) {
      return 1;
    }
  }
  if (v1->f_34 == 0) {
    // never ran
    v1->f_34 = 1 << (unsigned __int8)(v1->f_30 & 0x1f);
    *(__int64 *)((__int64)v1 + 0x38) = 0;
  }
  v3 = (unsigned int)v1->f_34;
  if (a3 < v3) {
    // never ran
    v4 = (unsigned int)v1->f_3c;
    v5 = v3 - v4;
    v6 = min(a3, v5);
    memcpy((void *)((unsigned __int64)v4 + (__int64)v1->f_40),(void *)(a2 - (unsigned __int64)a3),(unsigned __int64)v6);
    if (a3 == v6) {
      v7 = v3 - v4;
      v8 = (int)min(a3, v7);
      v9 = v1->f_3c + v8;
      v10 = (unsigned int)v1->f_34;
      v11 = v9 == v10 ? 0 : v9;
      v1->f_3c = v11;
      v12 = (unsigned int)v1->f_38;
      if (v12 >= v10) {
        return 0;
      }
      v13 = v3 - v4;
      v14 = (int)min(a3, v13);
      v15 = v12 + v14;
    }
    else {
      v16 = v3 - v4;
      v17 = (int)min(a3, v16);
      v18 = a3 - (unsigned int)v17;
      v19 = v18;
      memcpy(v1->f_40,(void *)(a2 - v19), v19);
      v1->f_3c = v18;
      v15 = v1->f_34;
    }
  }
  else {
    // never ran
    memcpy(v1->f_40,(void *)(a2 - (unsigned __int64)v3),(unsigned __int64)v3);
    v1->f_3c = 0;
    v15 = v1->f_34;
  }
  v1->f_38 = v15;
  return 0;
}

// function at 0x7a50, read from the machine it runs on

__int64 sub_140007a50(int a1, _QWORD a2, unsigned int a3)
{

  if (a2 == 0) {
    return 0;
  }
  return sub_140007a60(a1, a2,(unsigned __int64)a3);
}

// function at 0x7a60, read from the machine it runs on

static unsigned int part1_FUN_140007a60(unsigned int a1, unsigned __int8 *a2)
{
  unsigned int v1;
  unsigned int v2;
  unsigned int v3;
  unsigned int v4;
  unsigned int v5;
  unsigned int v6;
  unsigned int v7;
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

  v1 = a1 ^ *(_DWORD *)a2;
  v2 = (unsigned int)dword_140025a00[(unsigned __int8)(v1 >> 16)] ^ (unsigned int)dword_140025e00[(unsigned __int8)(v1 >> 8)];
  v3 = v2 ^ (unsigned int)dword_140025600[v1 >> 24] ^ (unsigned int)dword_140026200[(unsigned __int8)v1];
  v4 = v3 ^ *(_DWORD *)(a2 + 4);
  v5 = (unsigned int)dword_140025a00[(unsigned __int8)(v4 >> 16)] ^ (unsigned int)dword_140025e00[(unsigned __int8)(v4 >> 8)];
  v6 = v5 ^ (unsigned int)dword_140025600[v4 >> 24] ^ (unsigned int)dword_140026200[(unsigned __int8)v4];
  v7 = v6 ^ *(_DWORD *)(a2 + 8);
  v8 = (unsigned int)dword_140025a00[(unsigned __int8)(v7 >> 16)] ^ (unsigned int)dword_140025e00[(unsigned __int8)(v7 >> 8)];
  v9 = v8 ^ (unsigned int)dword_140025600[v7 >> 24] ^ (unsigned int)dword_140026200[(unsigned __int8)v7];
  v10 = v9 ^ *(_DWORD *)(a2 + 12);
  v11 = (unsigned int)dword_140025a00[(unsigned __int8)(v10 >> 16)] ^ (unsigned int)dword_140025e00[(unsigned __int8)(v10 >> 8)];
  v12 = v11 ^ (unsigned int)dword_140025600[v10 >> 24] ^ (unsigned int)dword_140026200[(unsigned __int8)v10];
  v13 = v12 ^ *(_DWORD *)(a2 + 16);
  v14 = (unsigned int)dword_140025a00[(unsigned __int8)(v13 >> 16)] ^ (unsigned int)dword_140025e00[(unsigned __int8)(v13 >> 8)];
  v15 = v14 ^ (unsigned int)dword_140025600[v13 >> 24] ^ (unsigned int)dword_140026200[(unsigned __int8)v13];
  v16 = v15 ^ *(_DWORD *)(a2 + 20);
  v17 = (unsigned int)dword_140025a00[(unsigned __int8)(v16 >> 16)] ^ (unsigned int)dword_140025e00[(unsigned __int8)(v16 >> 8)];
  v18 = v17 ^ (unsigned int)dword_140025600[v16 >> 24] ^ (unsigned int)dword_140026200[(unsigned __int8)v16];
  v19 = v18 ^ *(_DWORD *)(a2 + 24);
  v20 = (unsigned int)dword_140025a00[(unsigned __int8)(v19 >> 16)] ^ (unsigned int)dword_140025e00[(unsigned __int8)(v19 >> 8)];
  v21 = v20 ^ (unsigned int)dword_140025600[v19 >> 24] ^ (unsigned int)dword_140026200[(unsigned __int8)v19];
  v22 = v21 ^ *(_DWORD *)(a2 + 28);
  v23 = (unsigned int)dword_140025a00[(unsigned __int8)(v22 >> 16)] ^ (unsigned int)dword_140025e00[(unsigned __int8)(v22 >> 8)];
  a1 = v23 ^ (unsigned int)dword_140025600[v22 >> 24] ^ (unsigned int)dword_140026200[(unsigned __int8)v22];
  return a1;
}


__int64 sub_140007a60(unsigned int a1, unsigned __int8 *a2, unsigned __int64 a3)
{
  unsigned int v1;
  void *v2;
  unsigned int v3;
  __int64 v4;
  __int64 v5;
  __int64 v6;
  __int64 v7;
  __int64 v8;
  unsigned int v9;
  unsigned int v10;
  unsigned int v11;
  unsigned int v12;

  if (a3 == 0) {
    // never ran
    v1 = ~a1;
  }
  else {
    // never ran
    v1 = ~a1;
    while (((__int64)a2 & 1) != 0 || ((__int64)a2 & 2) != 0) {
      v2 = (void *)(a2 + 1);
      v3 = (unsigned int)dword_140025600[(unsigned __int8)(*a2 ^ v1)];
      v4 = (__int64)a3 - 1;
      if (a3 == 1) {
        a2 = (_BYTE *)v2;
        a3 = v4;
        v1 = v3 ^ v1 >> 8;
        break;
      }
      a2 = (_BYTE *)v2;
      a3 = v4;
      v1 = v3 ^ v1 >> 8;
    }
  }
  if (a3 >= 32) {
    // never ran
    v5 = (__int64)(a3 >> 5);
    v6 = v5;
    while (true) {
      if (v6 == 1) {
        v1 = part1_FUN_140007a60(v1, a2);
        a2 += 32;
        a3 += v5 * -32;
        break;
      }
      v1 = part1_FUN_140007a60(v1, a2);
      v6--;
      a2 += 32;
    }
  }
  if (a3 >= 4) {
    // never ran
    v7 = (__int64)(a3 >> 2);
    v8 = v7;
    while (true) {
      if (v8 == 1) {
        v9 = v1 ^ *(_DWORD *)a2;
        v10 = (unsigned int)dword_140025a00[(unsigned __int8)(v9 >> 16)] ^ (unsigned int)dword_140025e00[(unsigned __int8)(v9 >> 8)];
        v1 = v10 ^ (unsigned int)dword_140025600[v9 >> 24] ^ (unsigned int)dword_140026200[(unsigned __int8)v9];
        a2 += 4;
        a3 += v7 * -4;
        break;
      }
      v11 = v1 ^ *(_DWORD *)a2;
      v12 = (unsigned int)dword_140025a00[(unsigned __int8)(v11 >> 16)] ^ (unsigned int)dword_140025e00[(unsigned __int8)(v11 >> 8)];
      v1 = v12 ^ (unsigned int)dword_140025600[v11 >> 24] ^ (unsigned int)dword_140026200[(unsigned __int8)v11];
      v8--;
      a2 += 4;
    }
  }
  if (a3 != 0) {
    // never ran
    while (true) {
      if (a3 == 1) {
        v1 = dword_140025600[(unsigned __int8)(*a2 ^ v1)] ^ v1 >> 8;
        break;
      }
      a3--;
      v1 = dword_140025600[(unsigned __int8)(*a2 ^ v1)] ^ v1 >> 8;
      a2++;
    }
  }
  return (unsigned __int64)~v1;
}

// function at 0x1069c, read from the machine it runs on

__int64 sub_14001069c(_QWORD a1)
{
  __int64 v1;
  __int64 v2;

  v1 = RemoveDirectoryW(a1);
  if ((int)v1 != 0) {
    return 0;
  }
  v2 = GetLastError();
  __acrt_errno_map_os_error((int)v2);
  return 0xffffffffLL;
}

// function at 0x109c4, read from the machine it runs on

__int64 sub_1400109c4(_QWORD a1)
{
  __int64 v1;
  int *v2;

  v1 = FindClose(a1);
  if ((int)v1 != 0) {
    return 0;
  }
  v2 = _errno();
  *v2 = 22;
  return 0xffffffffLL;
}

// function at 0x1150c, read from the machine it runs on

__int64 sub_14001150c(_QWORD a1)
{
  __int64 v1;
  __int64 v2;

  v1 = DeleteFileW(a1);
  if ((int)v1 != 0) {
    return 0;
  }
  v2 = GetLastError();
  __acrt_errno_map_os_error((int)v2);
  return 0xffffffffLL;
}

// function at 0x12870, read from the machine it runs on

void sub_140012870(void)
{

  common_exit(0, 0, 1);
  return;
}

// function at 0x128d0, read from the machine it runs on

void sub_1400128d0(int a1)
{

  common_exit(a1, 0, 0);
  return;
}

// machine code of fidler.exe, besides 274 functions of libraries: 91 written of 129
//   not written: sub_1230: it depends on what nobody knows
//   not written: sub_1670: it depends on what nobody knows
//   not written: sub_899c: it depends on what nobody knows
//   not written: code at +0x5c2d to +0x5c35: it ran, and no function that is listed here reaches it
//   not written: code at +0x5c42 to +0x5c6c: it ran, and no function that is listed here reaches it
//   not written: code at +0x5cc4 to +0x5cd1: it ran, and no function that is listed here reaches it
//   not written: code at +0x5cd8 to +0x5d18: it ran, and no function that is listed here reaches it
//   not written: code at +0x5d30 to +0x5d47: it ran, and no function that is listed here reaches it
//   not written: code at +0x5d4b to +0x5d95: it ran, and no function that is listed here reaches it
//   not written: code at +0x6290 to +0x62be: it ran, and no function that is listed here reaches it
//   not written: code at +0x6356 to +0x63cd: it ran, and no function that is listed here reaches it
//   not written: code at +0x63f1 to +0x6438: it ran, and no function that is listed here reaches it
//   not written: code at +0x6444 to +0x6497: it ran, and no function that is listed here reaches it
//   not written: code at +0x64af to +0x66c3: it ran, and no function that is listed here reaches it
//   not written: code at +0x66f3 to +0x6944: it ran, and no function that is listed here reaches it
//   not written: code at +0x6974 to +0x69c1: it ran, and no function that is listed here reaches it
//   not written: code at +0x69dd to +0x6a2d: it ran, and no function that is listed here reaches it
//   not written: code at +0x6a36 to +0x6c57: it ran, and no function that is listed here reaches it
//   not written: code at +0x6c6f to +0x6e3a: it ran, and no function that is listed here reaches it
//   not written: code at +0x6e52 to +0x6edc: it ran, and no function that is listed here reaches it
//   not written: code at +0x6f2a to +0x7005: it ran, and no function that is listed here reaches it
//   not written: code at +0x700c to +0x7061: it ran, and no function that is listed here reaches it
//   not written: code at +0x7079 to +0x709d: it ran, and no function that is listed here reaches it
//   not written: code at +0x7126 to +0x7139: it ran, and no function that is listed here reaches it
//   not written: code at +0x7154 to +0x7183: it ran, and no function that is listed here reaches it
//   not written: code at +0x71c3 to +0x71e8: it ran, and no function that is listed here reaches it
//   not written: code at +0x7216 to +0x7232: it ran, and no function that is listed here reaches it
//   not written: code at +0x723b to +0x7269: it ran, and no function that is listed here reaches it
//   not written: code at +0x726d to +0x7287: it ran, and no function that is listed here reaches it
//   not written: code at +0x7d70 to +0x7d7b: it ran, and no function that is listed here reaches it
//   not written: code at +0x7d80 to +0x7d88: it ran, and no function that is listed here reaches it
//   not written: code at +0x977c to +0x9780: it ran, and no function that is listed here reaches it
//   not written: code at +0x9a60 to +0x9a68: it ran, and no function that is listed here reaches it
//   not written: code at +0x9a7f to +0x9a85: it ran, and no function that is listed here reaches it
//   not written: code at +0x9aab to +0x9ab0: it ran, and no function that is listed here reaches it
//   not written: code at +0x12e64 to +0x12e75: it ran, and no function that is listed here reaches it
//   not written: code at +0x1e178 to +0x1e1a7: it ran, and no function that is listed here reaches it
//   not written: code at +0x1eeb4 to +0x1eef8: it ran, and no function that is listed here reaches it
// code in memory of no module (allocated, unpacked or generated while it ran): 0 written of 1
//   not written: region 0x7ffe6c1a0000, 2 blocks ran: not part of this answer (ProtoPseudo <recording> --module memory:0x7ffe6c1a0000)
// other modules where code ran: 0 written of 10
//   not written: 10 modules of Windows: they are not the program: not read
