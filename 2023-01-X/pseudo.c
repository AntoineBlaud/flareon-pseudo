#define DecodePointer DecodePointer_of_headers
#define DeleteCriticalSection DeleteCriticalSection_of_headers
#define DeregisterEventSource DeregisterEventSource_of_headers
#define EncodePointer EncodePointer_of_headers
#define EnterCriticalSection EnterCriticalSection_of_headers
#define FreeLibrary FreeLibrary_of_headers
#define GetCurrentProcess GetCurrentProcess_of_headers
#define GetCurrentProcessId GetCurrentProcessId_of_headers
#define GetCurrentThreadId GetCurrentThreadId_of_headers
#define GetEnvironmentVariableW GetEnvironmentVariableW_of_headers
#define GetFileAttributesExW GetFileAttributesExW_of_headers
#define GetFullPathNameW GetFullPathNameW_of_headers
#define GetLastError GetLastError_of_headers
#define GetModuleFileNameW GetModuleFileNameW_of_headers
#define GetModuleHandleExW GetModuleHandleExW_of_headers
#define GetModuleHandleW GetModuleHandleW_of_headers
#define GetProcAddress GetProcAddress_of_headers
#define GetSystemTimeAsFileTime GetSystemTimeAsFileTime_of_headers
#define InitializeCriticalSection InitializeCriticalSection_of_headers
#define InitializeCriticalSectionAndSpinCount InitializeCriticalSectionAndSpinCount_of_headers
#define InitializeCriticalSectionEx InitializeCriticalSectionEx_of_headers
#define InitializeSListHead InitializeSListHead_of_headers
#define IsDebuggerPresent IsDebuggerPresent_of_headers
#define IsProcessorFeaturePresent IsProcessorFeaturePresent_of_headers
#define IsWow64Process IsWow64Process_of_headers
#define LeaveCriticalSection LeaveCriticalSection_of_headers
#define LoadLibraryA LoadLibraryA_of_headers
#define LoadLibraryExW LoadLibraryExW_of_headers
#define MessageBoxW MessageBoxW_of_headers
#define MultiByteToWideChar MultiByteToWideChar_of_headers
#define OutputDebugStringW OutputDebugStringW_of_headers
#define QueryPerformanceCounter QueryPerformanceCounter_of_headers
#define RaiseException RaiseException_of_headers
#define RegCloseKey RegCloseKey_of_headers
#define RegGetValueW RegGetValueW_of_headers
#define RegOpenKeyExW RegOpenKeyExW_of_headers
#define RegisterEventSourceW RegisterEventSourceW_of_headers
#define ReportEventW ReportEventW_of_headers
#define RtlCaptureContext RtlCaptureContext_of_headers
#define RtlLookupFunctionEntry RtlLookupFunctionEntry_of_headers
#define RtlPcToFileHeader RtlPcToFileHeader_of_headers
#define RtlVirtualUnwind RtlVirtualUnwind_of_headers
#define SetLastError SetLastError_of_headers
#define SetUnhandledExceptionFilter SetUnhandledExceptionFilter_of_headers
#define ShellExecuteW ShellExecuteW_of_headers
#define TerminateProcess TerminateProcess_of_headers
#define TlsAlloc TlsAlloc_of_headers
#define TlsFree TlsFree_of_headers
#define TlsGetValue TlsGetValue_of_headers
#define TlsSetValue TlsSetValue_of_headers
#define UnhandledExceptionFilter UnhandledExceptionFilter_of_headers
#define ___lc_codepage_func ___lc_codepage_func_of_headers
#define ___lc_locale_name_func ___lc_locale_name_func_of_headers
#define ___mb_cur_max_func ___mb_cur_max_func_of_headers
#define __p___argc __p___argc_of_headers
#define __p___wargv __p___wargv_of_headers
#define __p__commode __p__commode_of_headers
#define __pctype_func __pctype_func_of_headers
#define __setusermatherr __setusermatherr_of_headers
#define _callnewh _callnewh_of_headers
#define _configthreadlocale _configthreadlocale_of_headers
#define _configure_wide_argv _configure_wide_argv_of_headers
#define _crt_atexit _crt_atexit_of_headers
#define _get_initial_wide_environment _get_initial_wide_environment_of_headers
#define _initialize_onexit_table _initialize_onexit_table_of_headers
#define _initialize_wide_environment _initialize_wide_environment_of_headers
#define _initterm _initterm_of_headers
#define _initterm_e _initterm_e_of_headers
#define _invalid_parameter_noinfo_noreturn _invalid_parameter_noinfo_noreturn_of_headers
#define _lock_locales _lock_locales_of_headers
#define _register_onexit_function _register_onexit_function_of_headers
#define _set_app_type _set_app_type_of_headers
#define _set_fmode _set_fmode_of_headers
#define _set_new_mode _set_new_mode_of_headers
#define _unlock_locales _unlock_locales_of_headers
#define fputwc fputwc_of_headers
#define fputws fputws_of_headers
#define setlocale setlocale_of_headers
#define terminate terminate_of_headers
#define wcsftime wcsftime_of_headers
#define _CRT_SECURE_NO_WARNINGS
#include <ctype.h>
#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include <time.h>
#include <wchar.h>
#include <intrin.h>
#include <stdarg.h>
#include <stdbool.h>
#include <stdint.h>

#undef DecodePointer
#undef DeleteCriticalSection
#undef DeregisterEventSource
#undef EncodePointer
#undef EnterCriticalSection
#undef FreeLibrary
#undef GetCurrentProcess
#undef GetCurrentProcessId
#undef GetCurrentThreadId
#undef GetEnvironmentVariableW
#undef GetFileAttributesExW
#undef GetFullPathNameW
#undef GetLastError
#undef GetModuleFileNameW
#undef GetModuleHandleExW
#undef GetModuleHandleW
#undef GetProcAddress
#undef GetSystemTimeAsFileTime
#undef InitializeCriticalSection
#undef InitializeCriticalSectionAndSpinCount
#undef InitializeCriticalSectionEx
#undef InitializeSListHead
#undef IsDebuggerPresent
#undef IsProcessorFeaturePresent
#undef IsWow64Process
#undef LeaveCriticalSection
#undef LoadLibraryA
#undef LoadLibraryExW
#undef MessageBoxW
#undef MultiByteToWideChar
#undef OutputDebugStringW
#undef QueryPerformanceCounter
#undef RaiseException
#undef RegCloseKey
#undef RegGetValueW
#undef RegOpenKeyExW
#undef RegisterEventSourceW
#undef ReportEventW
#undef RtlCaptureContext
#undef RtlLookupFunctionEntry
#undef RtlPcToFileHeader
#undef RtlVirtualUnwind
#undef SetLastError
#undef SetUnhandledExceptionFilter
#undef ShellExecuteW
#undef TerminateProcess
#undef TlsAlloc
#undef TlsFree
#undef TlsGetValue
#undef TlsSetValue
#undef UnhandledExceptionFilter
#undef ___lc_codepage_func
#undef ___lc_locale_name_func
#undef ___mb_cur_max_func
#undef __p___argc
#undef __p___wargv
#undef __p__commode
#undef __pctype_func
#undef __setusermatherr
#undef _callnewh
#undef _configthreadlocale
#undef _configure_wide_argv
#undef _crt_atexit
#undef _get_initial_wide_environment
#undef _initialize_onexit_table
#undef _initialize_wide_environment
#undef _initterm
#undef _initterm_e
#undef _invalid_parameter_noinfo_noreturn
#undef _lock_locales
#undef _register_onexit_function
#undef _set_app_type
#undef _set_fmode
#undef _set_new_mode
#undef _unlock_locales
#undef fputwc
#undef fputws
#undef setlocale
#undef terminate
#undef wcsftime
#define memmove memmove_of_program
typedef uint8_t _BYTE;
typedef uint16_t _WORD;
typedef uint32_t _DWORD;
typedef uint64_t _QWORD;
typedef uint64_t code(); // a function reached through an address: what it takes is not known

typedef struct struct_17 struct_17;
typedef struct struct_40 struct_40;
typedef struct struct_45 struct_45;
typedef struct struct_47 struct_47;
typedef struct struct_48 struct_48;
typedef struct struct_49 struct_49;
typedef struct struct_51 struct_51;
typedef struct struct_52 struct_52;
typedef struct struct_53 struct_53;
typedef struct struct_54 struct_54;
typedef struct struct_55 struct_55;
typedef struct struct_56 struct_56;
typedef struct struct_57 struct_57;
typedef struct struct_59 struct_59;
typedef struct struct_62 struct_62;
typedef struct struct_64 struct_64;
typedef struct struct_65 struct_65;
typedef struct struct_66 struct_66;
typedef struct struct_67 struct_67;
typedef struct struct_68 struct_68;
typedef struct struct_69 struct_69;
typedef struct struct_70 struct_70;
typedef struct struct_71 struct_71;
typedef struct struct_72 struct_72;
typedef struct struct_73 struct_73;
typedef struct struct_74 struct_74;
typedef struct struct_78 struct_78;
typedef struct struct_79 struct_79;
typedef struct struct_80 struct_80;
typedef struct struct_81 struct_81;
typedef struct struct_85 struct_85;
typedef struct struct_86 struct_86;
typedef struct struct_87 struct_87;
typedef struct struct_88 struct_88;
typedef struct struct_89 struct_89;
typedef struct struct_90 struct_90;
typedef struct struct_91 struct_91;
typedef struct struct_92 struct_92;
typedef struct struct_94 struct_94;
typedef struct struct_95 struct_95;
typedef struct struct_96 struct_96;
typedef struct struct_99 struct_99;
typedef struct struct_101 struct_101;
typedef struct struct_102 struct_102;
typedef struct struct_103 struct_103;
typedef struct struct_104 struct_104;
typedef struct struct_105 struct_105;
typedef struct struct_106 struct_106;
typedef struct struct_107 struct_107;
typedef struct struct_108 struct_108;
typedef struct struct_112 struct_112;
typedef struct struct_115 struct_115;
typedef struct struct_118 struct_118;
typedef struct struct_120 struct_120;
typedef struct struct_126 struct_126;
typedef struct struct_128 struct_128;
typedef struct struct_129 struct_129;
typedef struct struct_131 struct_131;
typedef struct struct_133 struct_133;
typedef struct struct_135 struct_135;
typedef struct struct_136 struct_136;
typedef struct struct_140 struct_140;
typedef struct struct_141 struct_141;
typedef struct struct_144 struct_144;
typedef struct struct_147 struct_147;
typedef struct struct_152 struct_152;
typedef struct struct_154 struct_154;
typedef struct struct_156 struct_156;
typedef struct struct_157 struct_157;
typedef struct struct_159 struct_159;
typedef struct struct_163 struct_163;
typedef struct struct_166 struct_166;
typedef struct struct_167 struct_167;
typedef struct struct_168 struct_168;
typedef struct struct_169 struct_169;
typedef struct struct_170 struct_170;
typedef struct struct_171 struct_171;
typedef struct struct_172 struct_172;
typedef struct struct_174 struct_174;
typedef struct struct_175 struct_175;
typedef struct struct_177 struct_177;
typedef struct struct_178 struct_178;
typedef struct struct_179 struct_179;
typedef struct struct_180 struct_180;
typedef struct struct_181 struct_181;
typedef struct struct_182 struct_182;
typedef struct struct_183 struct_183;
typedef struct struct_186 struct_186;
typedef struct struct_187 struct_187;
typedef struct struct_188 struct_188;
typedef struct struct_190 struct_190;
typedef struct struct_192 struct_192;
typedef struct struct_193 struct_193;
typedef struct struct_194 struct_194;
typedef struct struct_195 struct_195;

#pragma pack(push, 1)
struct struct_17 { // 8 bytes
  unsigned __int8 unknown_0[4];
  int f_4;
};

struct struct_40 { // 152 bytes
  void *f_0;
  struct_141 *f_8;
  __int64 f_10;
  __int64 f_18;
  struct_141 *f_20;
  struct_141 *f_28;
  __int64 f_30;
  __int64 f_38;
  struct_45 *f_40;
  unsigned __int8 unknown_48[8];
  __int64 f_50;
  __int64 f_58;
  unsigned __int8 unknown_60[8];
  unsigned __int8 f_68;
  unsigned __int8 unknown_69[45];
  unsigned __int16 f_96[1];
};

struct struct_45 { // 16 bytes
  __int64 f_0;
  __int64 f_8;
};

struct struct_47 { // 32 bytes
  struct_47 *f_0;
  unsigned __int8 unknown_8[16];
  __int64 f_18;
};

struct struct_48 { // 24 bytes
  void *f_0;
  void *f_8;
  __int64 f_10;
};

struct struct_49 { // 16 bytes
  int f_0;
  unsigned __int8 unknown_4[4];
  void *f_8;
};

struct struct_51 { // 16 bytes
  struct_52 *f_0;
  struct_52 *f_8;
};

struct struct_52 { // 40 bytes
  struct_52 *f_0;
  struct_52 *f_8;
  __int64 f_10;
  __int64 f_18;
  struct_52 *f_20;
};

struct struct_53 { // 24 bytes
  void *f_0;
  void *f_8;
  __int64 f_10;
};

struct struct_54 { // 104 bytes
  unsigned __int8 unknown_0[8];
  void *f_8;
  unsigned __int8 f_10;
  unsigned __int8 unknown_11[7];
  void *f_18;
  unsigned __int8 f_20;
  unsigned __int8 unknown_21[7];
  void *f_28;
  unsigned __int16 f_30;
  unsigned __int8 unknown_32[6];
  void *f_38;
  unsigned __int16 f_40;
  unsigned __int8 unknown_42[6];
  void *f_48;
  unsigned __int8 f_50;
  unsigned __int8 unknown_51[7];
  void *f_58;
  unsigned __int8 f_60;
  unsigned __int8 unknown_61[7];
};

struct struct_55 { // 96 bytes
  void *f_0;
  int f_8;
  unsigned __int8 unknown_c[4];
  __int64 f_10;
  __int64 f_18;
  __int64 f_20;
  __int64 f_28;
  __int64 f_30;
  __int64 f_38;
  __int64 f_40;
  __int64 f_48;
  __int64 f_50;
  int f_58;
  unsigned __int8 unknown_5c[4];
};

struct struct_56 { // 32 bytes
  __int64 f_0;
  __int64 f_8;
  __int64 f_10;
  __int64 f_18;
};

struct struct_57 { // 24 bytes
  unsigned __int16 f_0;
  unsigned __int8 unknown_2[6];
  unsigned __int8 f_8;
  unsigned __int8 unknown_9[7];
  __int64 f_10;
};

struct struct_59 { // 16 bytes
  struct_52 *f_0;
  struct_52 *f_8;
};

struct struct_62 { // 32 bytes
  struct_62 *f_0;
  __int64 f_8;
  __int64 f_10;
  __int64 f_18;
};

struct struct_64 { // 32 bytes
  unsigned __int16 *f_0;
  unsigned __int16 *f_8;
  unsigned __int16 *f_10;
  __int64 f_18;
};

struct struct_65 { // 24 bytes
  struct_66 *f_0;
  unsigned __int8 unknown_8[8];
  unsigned __int8 f_10[8];
};

struct struct_66 { // 8 bytes
  unsigned __int8 unknown_0[4];
  int f_4;
};

struct struct_67 { // 24 bytes
  struct_68 *f_0;
  unsigned __int8 unknown_8[8];
  unsigned __int8 f_10[8];
};

struct struct_68 { // 8 bytes
  unsigned __int8 unknown_0[4];
  int f_4;
};

struct struct_69 { // 24 bytes
  struct_70 *f_0;
  unsigned __int8 unknown_8[8];
  unsigned __int8 f_10[8];
};

struct struct_70 { // 8 bytes
  unsigned __int8 unknown_0[4];
  int f_4;
};

struct struct_71 { // 24 bytes
  struct_72 *f_0;
  unsigned __int8 unknown_8[8];
  unsigned __int8 f_10[8];
};

struct struct_72 { // 8 bytes
  unsigned __int8 unknown_0[4];
  int f_4;
};

struct struct_73 { // 32 bytes
  unsigned __int16 *f_0;
  unsigned __int16 *f_8;
  unsigned __int16 *f_10;
  __int64 f_18;
};

struct struct_74 { // 32 bytes
  unsigned __int16 *f_0;
  unsigned __int16 *f_8;
  unsigned __int16 *f_10;
  __int64 f_18;
};

struct struct_78 { // 16 bytes
  __int64 f_0;
  __int64 f_8;
};

struct struct_79 { // 64 bytes
  unsigned __int8 unknown_0[60];
  int f_3c;
};

struct struct_80 { // 120 bytes
  void *f_0;
  unsigned __int8 unknown_8[16];
  void **f_18;
  __int64 *f_20;
  unsigned __int8 unknown_28[16];
  __int64 *f_38;
  __int64 *f_40;
  unsigned __int8 unknown_48[8];
  int *f_50;
  int *f_58;
  struct_81 *f_60;
  __int64 f_68;
  int f_70;
  unsigned __int8 unknown_74[4];
};

struct struct_81 { // 16 bytes
  unsigned __int8 unknown_0[8];
  void **f_8;
};

struct struct_85 { // 32 bytes
  struct_85 *f_0;
  unsigned __int8 unknown_8[8];
  __int64 f_10;
  __int64 f_18;
};

struct struct_86 { // 32 bytes
  void *f_0;
  __int64 f_8;
  __int64 f_10;
  __int64 f_18;
};

struct struct_87 { // 32 bytes
  unsigned __int16 *f_0;
  unsigned __int8 unknown_8[8];
  __int64 f_10;
  __int64 f_18;
};

struct struct_88 { // 32 bytes
  unsigned __int8 *f_0;
  unsigned __int8 unknown_8[8];
  __int64 f_10;
  __int64 f_18;
};

struct struct_89 { // 32 bytes
  unsigned __int8 *f_0;
  unsigned __int8 unknown_8[8];
  __int64 f_10;
  __int64 f_18;
};

struct struct_90 { // 104 bytes
  void *f_0;
  __int64 f_8;
  __int64 f_10;
  void *f_18;
  void *f_20;
  __int64 f_28;
  __int64 f_30;
  void *f_38;
  void *f_40;
  int f_48;
  int f_4c;
  void *f_50;
  void *f_58;
  struct_91 *f_60;
};

struct struct_91 { // 16 bytes
  unsigned __int8 unknown_0[8];
  struct_172 *f_8;
};

struct struct_92 { // 16 bytes
  int f_0;
  unsigned __int8 unknown_4[4];
  struct_172 *f_8;
};

struct struct_94 { // 16 bytes
  unsigned __int8 unknown_0[8];
  struct_172 *f_8;
};

struct struct_95 { // 24 bytes
  unsigned __int8 unknown_0[8];
  code *f_8;
  code *f_10;
};

struct struct_96 { // 104 bytes
  unsigned __int8 unknown_0[96];
  code *f_60;
};

struct struct_99 { // 8 bytes
  unsigned __int8 unknown_0[4];
  int f_4;
};

struct struct_101 { // 32 bytes
  void *f_0;
  unsigned __int8 unknown_8[8];
  int *f_10;
  __int64 f_18;
};

struct struct_102 { // 88 bytes
  struct_103 *f_0;
  unsigned __int8 unknown_8[48];
  void **f_38;
  unsigned __int8 unknown_40[16];
  int *f_50;
};

struct struct_103 { // 56 bytes
  unsigned __int8 unknown_0[48];
  code *f_30;
};

struct struct_104 { // 88 bytes
  struct_105 *f_0;
  unsigned __int8 unknown_8[48];
  __int64 *f_38;
  unsigned __int8 unknown_40[16];
  int *f_50;
};

struct struct_105 { // 64 bytes
  unsigned __int8 unknown_0[56];
  code *f_38;
};

struct struct_106 { // 88 bytes
  struct_107 *f_0;
  unsigned __int8 unknown_8[48];
  void **f_38;
  unsigned __int8 unknown_40[16];
  int *f_50;
};

struct struct_107 { // 64 bytes
  unsigned __int8 unknown_0[48];
  code *f_30;
  code *f_38;
};

struct struct_108 { // 8 bytes
  unsigned __int16 f_0;
  unsigned __int16 f_2;
  unsigned __int8 unknown_4[4];
};

struct struct_112 { // 8 bytes
  unsigned __int8 unknown_0[4];
  int f_4;
};

struct struct_115 { // 16 bytes
  void **f_0;
  unsigned __int8 f_8;
  unsigned __int8 unknown_9[7];
};

struct struct_118 { // 32 bytes
  struct_17 *f_0;
  unsigned __int8 unknown_8[16];
  unsigned __int8 f_18[8];
};

struct struct_120 { // 32 bytes
  void *f_0;
  unsigned __int8 unknown_8[8];
  __int64 f_10;
  __int64 f_18;
};

struct struct_126 { // 16 bytes
  unsigned __int8 unknown_0[8];
  code *f_8;
};

struct struct_128 { // 32 bytes
  struct_128 *f_0;
  unsigned __int8 unknown_8[16];
  __int64 f_18;
};

struct struct_129 { // 16 bytes
  __int64 f_0;
  __int64 f_8;
};

struct struct_131 { // 8 bytes
  unsigned __int8 unknown_0[2];
  unsigned __int16 f_2;
  unsigned __int8 unknown_4[4];
};

struct struct_133 { // 32 bytes
  struct_133 *f_0[1];
  struct_133 *f_8;
  __int64 f_10;
  __int64 f_18;
};

struct struct_135 { // 32 bytes
  unsigned __int16 *f_0;
  unsigned __int16 *f_8;
  __int64 f_10;
  __int64 f_18;
};

struct struct_136 { // 32 bytes
  unsigned __int16 *f_0;
  unsigned __int16 *f_8;
  __int64 f_10;
  __int64 f_18;
};

struct struct_140 { // 56 bytes
  void *f_0;
  unsigned __int8 unknown_8[2];
  unsigned __int16 f_a[1];
  unsigned __int16 f_c[2];
  __int64 f_10;
  __int64 f_18;
  unsigned __int8 unknown_20[8];
  unsigned __int16 f_28[7];
  unsigned __int16 f_36[1];
};

struct struct_141 { // 32 bytes
  struct_141 *f_0;
  struct_141 *f_8;
  __int64 f_10;
  __int64 f_18;
};

struct struct_144 { // 8 bytes
  unsigned __int16 f_0;
  unsigned __int16 f_2;
  unsigned __int16 f_4;
  unsigned __int8 unknown_6[2];
};

struct struct_147 { // 32 bytes
  void *f_0;
  unsigned __int16 *f_8;
  __int64 f_10;
  __int64 f_18;
};

struct struct_152 { // 32 bytes
  unsigned __int16 *f_0;
  unsigned __int8 unknown_8[8];
  __int64 f_10;
  __int64 f_18;
};

struct struct_154 { // 32 bytes
  unsigned __int16 *f_0;
  unsigned __int8 unknown_8[8];
  __int64 f_10;
  __int64 f_18;
};

struct struct_156 { // 32 bytes
  void *f_0;
  unsigned __int8 unknown_8[8];
  __int64 f_10;
  __int64 f_18;
};

struct struct_157 { // 32 bytes
  struct_157 *f_0;
  unsigned __int8 unknown_8[8];
  __int64 f_10;
  __int64 f_18;
};

struct struct_159 { // 32 bytes
  struct_159 *f_0;
  struct_159 *f_8;
  unsigned __int8 unknown_10[8];
  __int64 f_18;
};

struct struct_163 { // 16 bytes
  unsigned __int8 unknown_0[8];
  void *f_8;
};

struct struct_166 { // 16 bytes
  int f_0;
  int f_4;
  int f_8;
  unsigned __int8 f_c[4];
};

struct struct_167 { // 24 bytes
  void *f_0;
  void *f_8;
  __int64 f_10;
};

struct struct_168 { // 16 bytes
  void *f_0;
  unsigned __int8 f_8;
  unsigned __int8 unknown_9[7];
};

struct struct_169 { // 24 bytes
  void *f_0;
  __int64 f_8;
  __int64 f_10;
};

struct struct_170 { // 24 bytes
  void *f_0;
  __int64 f_8;
  __int64 f_10;
};

struct struct_171 { // 24 bytes
  void *f_0;
  __int64 f_8;
  __int64 f_10;
};

struct struct_172 { // 56 bytes
  struct_95 *f_0;
  int f_8;
  unsigned __int8 unknown_c[4];
  void **f_10;
  __int64 f_18;
  int f_20;
  unsigned __int8 f_24;
  unsigned __int8 unknown_25[3];
  void *f_28;
  unsigned __int8 f_30;
  unsigned __int8 unknown_31[7];
};

struct struct_174 { // 72 bytes
  unsigned __int8 unknown_0[8];
  __int64 f_8;
  unsigned __int8 unknown_10[32];
  struct_177 *f_30;
  struct_178 *f_38;
  struct_175 *f_40;
};

struct struct_175 { // 16 bytes
  unsigned __int8 unknown_0[8];
  void **f_8;
};

struct struct_177 { // 8 bytes
  struct_177 *f_0;
};

struct struct_178 { // 24 bytes
  struct_178 *f_0;
  int f_8;
  unsigned __int8 unknown_c[4];
  code *f_10;
};

struct struct_179 { // 32 bytes
  int f_0;
  unsigned __int8 unknown_4[4];
  __int64 *f_8;
  int f_10;
  unsigned __int8 unknown_14[4];
  void *f_18;
};

struct struct_180 { // 16 bytes
  unsigned __int8 unknown_0[8];
  void *f_8;
};

struct struct_181 { // 48 bytes
  __int64 f_0;
  __int64 f_8;
  __int64 f_10;
  __int64 f_18;
  __int64 f_20;
  int f_28;
  unsigned __int8 unknown_2c[4];
};

struct struct_182 { // 24 bytes
  unsigned __int8 unknown_0[16];
  __int64 f_10;
};

struct struct_183 { // 256 bytes
  unsigned __int8 unknown_0[248];
  __int64 f_f8;
};

struct struct_186 { // 64 bytes
  unsigned __int16 f_0;
  unsigned __int8 unknown_2[58];
  int f_3c;
};

struct struct_187 { // 16 bytes
  struct_188 *f_0;
  __int64 f_8;
};

struct struct_188 { // 40 bytes
  int f_0;
  unsigned __int8 unknown_4[20];
  int f_18;
  unsigned __int8 unknown_1c[4];
  int f_20;
  unsigned __int8 unknown_24[4];
};

struct struct_190 { // 16 bytes
  void *f_0;
  unsigned __int8 f_8;
  unsigned __int8 unknown_9[7];
};

struct struct_192 { // 72 bytes
  unsigned __int8 unknown_0[48];
  unsigned __int8 *f_30;
  unsigned __int8 unknown_38[8];
  code *f_40;
};

struct struct_193 { // 56 bytes
  unsigned __int8 unknown_0[48];
  int f_30;
  unsigned __int8 unknown_34[4];
};

struct struct_194 { // 128 bytes
  unsigned __int8 unknown_0[120];
  int f_78;
  unsigned __int8 unknown_7c[4];
};

struct struct_195 { // 16 bytes
  struct_195 *f_0;
  void **f_8;
};

#pragma pack(pop)

static __inline uint32_t cpuid_of(uint32_t leaf, uint32_t sub, int k) { int r[4]; __cpuidex(r, (int)leaf, (int)sub); return (uint32_t)r[k]; }
static unsigned long long second_result; // the second value a function gives back, in rdx
static void UNRECOVERED_here(void) { for (;;) __debugbreak(); }
void *memset(void *, int, size_t);
#ifndef CONCAT51
#define CONCAT51(high, low) ((uint64_t)((uint64_t)(high) << 8 | ((uint8_t)(low))))
#endif
#ifndef CONCAT61
#define CONCAT61(high, low) ((uint64_t)((uint64_t)(high) << 8 | ((uint8_t)(low))))
#endif
#ifndef CONCAT71
#define CONCAT71(high, low) ((uint64_t)((uint64_t)(high) << 8 | ((uint8_t)(low))))
#endif
#ifndef SECOND_GIVEN
#define SECOND_GIVEN() second_result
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
#ifndef max
#define max(a, b) ((a) > (b) ? (a) : (b))
#endif
#ifndef min
#define min(a, b) ((a) < (b) ? (a) : (b))
#endif
#ifndef rep_movsb
#define rep_movsb(to, from, bytes) __movsb((unsigned char *)(to), (const unsigned char *)(from), (bytes))
#endif

// of other modules: what they take is not known, they are declared as what the calls read of them
uint64_t DecodePointer();
uint64_t DeleteCriticalSection();
uint64_t DeregisterEventSource();
uint64_t EncodePointer();
uint64_t EnterCriticalSection();
uint64_t FreeLibrary();
uint64_t GetCurrentProcess();
uint64_t GetCurrentProcessId();
uint64_t GetCurrentThreadId();
uint64_t GetEnvironmentVariableW();
uint64_t GetFileAttributesExW();
uint64_t GetFullPathNameW();
uint64_t GetLastError();
uint64_t GetModuleFileNameW();
uint64_t GetModuleHandleExW();
uint64_t GetModuleHandleW();
uint64_t GetProcAddress();
uint64_t GetSystemTimeAsFileTime();
uint64_t InitializeCriticalSection();
uint64_t InitializeCriticalSectionAndSpinCount();
uint64_t InitializeCriticalSectionEx();
uint64_t InitializeSListHead();
uint64_t IsDebuggerPresent();
uint64_t IsProcessorFeaturePresent();
uint64_t IsWow64Process();
uint64_t LeaveCriticalSection();
uint64_t LoadLibraryA();
uint64_t LoadLibraryExW();
uint64_t MessageBoxW();
uint64_t MultiByteToWideChar();
uint64_t OutputDebugStringW();
uint64_t QueryPerformanceCounter();
uint64_t RaiseException();
uint64_t RegCloseKey();
uint64_t RegGetValueW();
uint64_t RegOpenKeyExW();
uint64_t RegisterEventSourceW();
uint64_t ReportEventW();
uint64_t RtlCaptureContext();
uint64_t RtlLookupFunctionEntry();
uint64_t RtlPcToFileHeader();
uint64_t RtlVirtualUnwind();
uint64_t SetLastError();
uint64_t SetUnhandledExceptionFilter();
uint64_t ShellExecuteW();
uint64_t TerminateProcess();
uint64_t TlsAlloc();
uint64_t TlsFree();
uint64_t TlsGetValue();
uint64_t TlsSetValue();
uint64_t UnhandledExceptionFilter();
uint64_t ___lc_codepage_func();
uint64_t ___lc_locale_name_func();
uint64_t ___mb_cur_max_func();
uint64_t __p___argc();
uint64_t __p___wargv();
uint64_t __p__commode();
uint64_t __pctype_func();
uint64_t __setusermatherr();
uint64_t _callnewh();
uint64_t _configthreadlocale();
uint64_t _configure_wide_argv();
uint64_t _crt_atexit();
uint64_t _get_initial_wide_environment();
uint64_t _initialize_onexit_table();
uint64_t _initialize_wide_environment();
uint64_t _initterm();
uint64_t _initterm_e();
uint64_t _invalid_parameter_noinfo_noreturn();
uint64_t _lock_locales();
uint64_t _register_onexit_function();
uint64_t _set_app_type();
uint64_t _set_fmode();
uint64_t _set_new_mode();
uint64_t _unlock_locales();
uint64_t fputwc();
uint64_t fputws();
uint64_t setlocale();
uint64_t terminate();
uint64_t wcsftime();

// called, and not written here: they stop the program
uint64_t sub_140001510() { for (;;) __debugbreak(); }
uint64_t sub_140001520() { for (;;) __debugbreak(); }
uint64_t sub_140001570() { for (;;) __debugbreak(); }
uint64_t sub_140001850() { for (;;) __debugbreak(); }
uint64_t sub_140001950() { for (;;) __debugbreak(); }
uint64_t sub_140001960() { for (;;) __debugbreak(); }
uint64_t sub_140001a10() { for (;;) __debugbreak(); }
uint64_t sub_140001ba0() { for (;;) __debugbreak(); }
uint64_t sub_140001bb0() { for (;;) __debugbreak(); }
uint64_t sub_140002300() { for (;;) __debugbreak(); }
uint64_t sub_140004010() { for (;;) __debugbreak(); }
uint64_t sub_140004120() { for (;;) __debugbreak(); }
uint64_t sub_1400042a0() { for (;;) __debugbreak(); }
uint64_t sub_140004310() { for (;;) __debugbreak(); }
uint64_t sub_140004370() { for (;;) __debugbreak(); }
uint64_t sub_1400046a0() { for (;;) __debugbreak(); }
uint64_t sub_1400046b0() { for (;;) __debugbreak(); }
uint64_t sub_1400046d0() { for (;;) __debugbreak(); }
uint64_t sub_1400047a0() { for (;;) __debugbreak(); }
uint64_t sub_140004870() { for (;;) __debugbreak(); }
uint64_t sub_1400048c0() { for (;;) __debugbreak(); }
uint64_t sub_140004e00() { for (;;) __debugbreak(); }
uint64_t sub_140004e40() { for (;;) __debugbreak(); }
uint64_t sub_1400050a0() { for (;;) __debugbreak(); }
uint64_t sub_140006400() { for (;;) __debugbreak(); }
uint64_t sub_140006410() { for (;;) __debugbreak(); }
uint64_t sub_140006420() { for (;;) __debugbreak(); }
uint64_t sub_140006430() { for (;;) __debugbreak(); }
uint64_t sub_14000df20() { for (;;) __debugbreak(); }
uint64_t sub_14000e6a0() { for (;;) __debugbreak(); }
uint64_t sub_140010310() { for (;;) __debugbreak(); }
uint64_t sub_1400135cc() { for (;;) __debugbreak(); }
uint64_t sub_140018a20() { for (;;) __debugbreak(); }
uint64_t sub_140018bf0() { for (;;) __debugbreak(); }
uint64_t sub_140018ce0() { for (;;) __debugbreak(); }
uint64_t memmove() { for (;;) __debugbreak(); }
uint64_t std__ctype_wchar_t___method_0() { for (;;) __debugbreak(); }
uint64_t std__ctype_wchar_t___method_10() { for (;;) __debugbreak(); }
uint64_t std__ctype_wchar_t___method_11() { for (;;) __debugbreak(); }
uint64_t std__ctype_wchar_t___method_13() { for (;;) __debugbreak(); }
uint64_t std__ctype_wchar_t___method_14() { for (;;) __debugbreak(); }
uint64_t std__ctype_wchar_t___method_3() { for (;;) __debugbreak(); }
uint64_t std__ctype_wchar_t___method_4() { for (;;) __debugbreak(); }
uint64_t std__ctype_wchar_t___method_5() { for (;;) __debugbreak(); }
uint64_t std__ctype_wchar_t___method_6() { for (;;) __debugbreak(); }
uint64_t std__ctype_wchar_t___method_7() { for (;;) __debugbreak(); }
uint64_t std__ctype_wchar_t___method_8() { for (;;) __debugbreak(); }
uint64_t std__ctype_wchar_t___method_9() { for (;;) __debugbreak(); }
uint64_t std__exception__method_0() { for (;;) __debugbreak(); }
uint64_t std__exception__method_1() { for (;;) __debugbreak(); }
uint64_t std__locale___Locimp__method_0() { for (;;) __debugbreak(); }
uint64_t std__num_put_wchar_t__std__ostreambuf_iterator_wchar_t__std__char_traits_wchar_t_____method_0() { for (;;) __debugbreak(); }
uint64_t std__num_put_wchar_t__std__ostreambuf_iterator_wchar_t__std__char_traits_wchar_t_____method_10() { for (;;) __debugbreak(); }
uint64_t std__num_put_wchar_t__std__ostreambuf_iterator_wchar_t__std__char_traits_wchar_t_____method_3() { for (;;) __debugbreak(); }
uint64_t std__num_put_wchar_t__std__ostreambuf_iterator_wchar_t__std__char_traits_wchar_t_____method_4() { for (;;) __debugbreak(); }
uint64_t std__num_put_wchar_t__std__ostreambuf_iterator_wchar_t__std__char_traits_wchar_t_____method_5() { for (;;) __debugbreak(); }
uint64_t std__num_put_wchar_t__std__ostreambuf_iterator_wchar_t__std__char_traits_wchar_t_____method_6() { for (;;) __debugbreak(); }
uint64_t std__num_put_wchar_t__std__ostreambuf_iterator_wchar_t__std__char_traits_wchar_t_____method_7() { for (;;) __debugbreak(); }
uint64_t std__num_put_wchar_t__std__ostreambuf_iterator_wchar_t__std__char_traits_wchar_t_____method_8() { for (;;) __debugbreak(); }
uint64_t std__num_put_wchar_t__std__ostreambuf_iterator_wchar_t__std__char_traits_wchar_t_____method_9() { for (;;) __debugbreak(); }
uint64_t std__numpunct_wchar_t___method_0() { for (;;) __debugbreak(); }
uint64_t std__numpunct_wchar_t___method_3() { for (;;) __debugbreak(); }
uint64_t std__numpunct_wchar_t___method_4() { for (;;) __debugbreak(); }
uint64_t std__numpunct_wchar_t___method_5() { for (;;) __debugbreak(); }
uint64_t std__numpunct_wchar_t___method_6() { for (;;) __debugbreak(); }
uint64_t std__numpunct_wchar_t___method_7() { for (;;) __debugbreak(); }

__int64 sub_140001010();
void sub_140001030();
void sub_140001060();
void sub_140001090();
void sub_1400010c0();
void sub_1400010f0();
void sub_140001120();
void sub_140001160();
__int64 sub_140001c10();
__int64 sub_140001fc0(__int64 a1, unsigned __int8 a2);
void sub_140002340();
void sub_140002480();
__int64 sub_140002850();
struct_140 * sub_140002a70();
__int64 sub_140002ba0();
__int64 sub_140003ab0();
struct_79 * sub_140003bb0();
void sub_140004560();
void sub_140004680();
__int64 sub_140004690();
void sub_140004930();
struct_140 * sub_140004be0();
void sub_140004c70();
void sub_140004d00();
struct_87 * sub_140005120();
__int64 sub_1400052c0();
void sub_140005330();
void sub_140005510();
void sub_1400055a0();
struct_140 * sub_140005740();
__int64 sub_140005a90();
__int64 sub_140005bc0();
__int64 sub_140005f20();
void sub_140006260(struct_120 *a1, _QWORD a2, _QWORD a3, unsigned __int16 a4);
__int64 sub_140006440();
void sub_140006450();
void sub_140006830();
void sub_1400068c0();
void sub_140006950();
__int64 sub_140006cc0();
__int64 sub_140006cd0();
__int64 sub_140006ec0();
struct_133 * sub_140007210();
void sub_140007490();
__int64 sub_140007740();
__int64 sub_140007a50();
struct_140 * sub_140007c80();
struct_40 * sub_140007fc0();
__int64 sub_14000d8f0();
__int64 sub_14000dd40();
__int64 sub_14000ea40();
struct_140 * sub_14000edc0();
__int64 sub_14000f040();
__int64 sub_14000f170(struct_40 *a1, unsigned __int8 a2);
void sub_14000fc30();
struct_147 * sub_14000fcc0();
struct_147 * sub_14000fdd0();
void sub_14000ff70(struct_156 *a1, unsigned __int64 a2, _QWORD a3, __int64 a4, unsigned __int16 a5);
__int64 sub_140010130();
__int64 sub_1400101d0();
__int64 sub_140010270();
__int64 sub_140010c10();
__int64 sub_1400112d0();
__int64 sub_1400115e0();
__int64 sub_140012180();
void sub_140012295();
__int64 sub_1400122a7();
__int64 sub_1400122b0();
void sub_14001244c();
void sub_140012490();
void sub_140012508();
struct_172 * sub_14001281c(struct_172 *a1, unsigned __int8 a2);
void sub_1400128a4();
void sub_14001297c();
struct_172 * sub_1400129bc(unsigned __int8 a1);
void sub_140012b30();
void sub_140012b9c();
__int64 sub_140012bb8(unsigned __int8 a1);
void sub_140012be8();
__int64 sub_140012c9c();
__int64 sub_140012d14();
struct_179 * sub_140012e90();
struct_181 * sub_140012f50();
void sub_1400130e4();
void sub_140013104();
__int64 sub_1400131e0();
void sub_140013200();
__int64 sub_140013208();
__int64 sub_140013244();
__int64 sub_140013280();
__int64 sub_1400132cc();
void sub_1400133f0(unsigned __int8 a1);
__int64 sub_140013440();
void sub_14001347c();
__int64 sub_1400134cc();
__int64 sub_1400134e0();
__int64 sub_1400135a0();
__int64 sub_1400135b0();
__int64 sub_140013750();
__int64 sub_140013a50();
__int64 sub_140013bf4();
__int64 sub_140013bfc();
__int64 sub_140013d5c();
__int64 sub_140013db8();
void sub_140013e2c();
__int64 sub_140013ed8();
void sub_140013ee0();
__int64 sub_140013ef0();
__int64 sub_140013ef4();
void sub_140013efc();
__int64 sub_140013f18();
__int64 sub_140013f24();
__int64 sub_140013f2c();
void sub_140013f34();
void sub_140014aa0();
void sub_1400151d0(__int64 a1, unsigned __int8 a2, __int64 a3);
void sub_1400151f0(_BYTE *a1, unsigned __int8 a2, unsigned __int64 a3);
__int64 sub_140015458();
__int64 sub_14001581c();
__int64 sub_140017714();
__int64 sub_1400177fc();
__int64 sub_14001794c();
__int64 sub_140017a24();
__int64 sub_140017a78();
void sub_140017be7();
__int64 sub_140017bf3();
__int64 sub_140017bf9();
__int64 sub_140017bff();
__int64 sub_140017c05();
__int64 sub_140017c0b();
__int64 sub_140017c17();
__int64 sub_140017c3b();
void sub_140017c4d();
__int64 sub_140017c59();
void sub_140017c5f();
__int64 sub_140017c65();
void sub_140017c6b();
__int64 sub_140017c71();
void sub_140017c83();
__int64 sub_140017c89();
__int64 sub_140017c8f();
void sub_140017ca1();
__int64 sub_140017cad();
void sub_140001180();
void sub_140001150();
void sub_140001140();
void sub_140001000();
struct_48 * sub_1400013e0();
void sub_140001410();
void sub_1400014b0();
struct_49 * sub_140001590();
struct_52 * sub_1400015b0();
struct_53 * sub_140001a40();
void sub_140001a70();
struct_52 * sub_140002220();
struct_89 * sub_140005490();
void sub_140005720();
struct_89 * sub_140005900();
__int64 sub_140005fe0();
struct_115 * sub_140006130();
struct_17 * sub_1400061b0();
__int64 sub_140006620();
__int64 sub_140006bb0();
void sub_140006c80();
__int64 sub_140006ca0();
struct_133 * sub_140008460();
__int64 sub_14000daf0();
void sub_140011520();
struct_167 * sub_14001253c();
struct_169 * sub_14001261c();
struct_170 * sub_1400126dc();
struct_171 * sub_140012724();
void sub_14001276c();
void sub_1400127b0();
void sub_1400127d4();
void sub_1400127f8();
__int64 sub_1400129b4();
__int64 sub_140012c1c();
void sub_140012c60();
__int64 sub_140012c94();
void sub_140013358();
__int64 sub_140013414(unsigned __int8 a1, unsigned __int8 a2);
__int64 sub_1400138c0();
__int64 sub_140013900();
__int64 sub_1400139d4();
void sub_140013c08();
__int64 sub_140013c10();
__int64 sub_140013d64();
__int64 sub_140013dd0();
void sub_140013f70();
__int64 sub_1400148b0();
__int64 sub_1400148c4();
__int64 sub_1400148e4();
__int64 sub_1400149cc();
__int64 sub_140015118();
__int64 sub_140015480(unsigned __int8 a1);
__int64 sub_1400156d0();
__int64 sub_1400156f0();
struct_194 * sub_14001570c();
__int64 sub_1400157cc();
__int64 sub_140015864();
__int64 sub_140017748();
__int64 sub_140017994();
__int64 sub_1400179dc();
__int64 sub_1400189b0();
__int64 sub_140018a30();
__int64 sub_140018aa0();
__int64 sub_140018b10();
__int64 sub_140018b80();
void sub_140018c00();
__int64 sub_140018c60();
__int64 sub_140018ca0();

// variables of the program, as they are when it starts: their name says where they are
#pragma pack(push, 1)
struct data_140019748 { // next to each other, as in the program
  void *std__exception__vtable[3]; // its end is not proven
  void *std__bad_alloc__vtable[2]; // its end is not proven
  unsigned __int8 more_140019770[16];
  void *more_140019780[4];
};
#define std__exception__vtable data_140019748.std__exception__vtable
#define std__bad_alloc__vtable data_140019748.std__bad_alloc__vtable
struct data_1400197b8 { // next to each other, as in the program
  void *std__length_error__vtable[3]; // its end is not proven
  void *std__out_of_range__vtable[3];
  void *std__runtime_error__vtable[3]; // its end is not proven
};
#define std__length_error__vtable data_1400197b8.std__length_error__vtable
#define std__out_of_range__vtable data_1400197b8.std__out_of_range__vtable
#define std__runtime_error__vtable data_1400197b8.std__runtime_error__vtable
struct data_140019820 { // next to each other, as in the program
  void *std__locale___Locimp__vtable[3];
  unsigned __int8 byte_140019838[4];
  unsigned __int8 byte_14001983c[668]; // its end is not proven
  void *more_140019ad8[1];
  unsigned __int8 more_140019ae0[8];
  void *more_140019ae8[1];
  unsigned __int8 more_140019af0[8];
  void *more_140019af8[1];
  unsigned __int8 more_140019b00[8];
  void *more_140019b08[1];
  unsigned __int8 more_140019b10[8];
  void *more_140019b18[1];
  unsigned __int8 more_140019b20[8];
  void *more_140019b28[1];
  unsigned __int8 more_140019b30[8];
  void *more_140019b38[1];
  unsigned __int8 more_140019b40[8];
  void *more_140019b48[1];
  unsigned __int8 more_140019b50[8];
  void *more_140019b58[1];
  unsigned __int8 more_140019b60[8];
  void *more_140019b68[1];
  unsigned __int8 more_140019b70[8];
  void *more_140019b78[1];
  unsigned __int8 more_140019b80[8];
  void *more_140019b88[1];
  unsigned __int8 more_140019b90[8];
  void *more_140019b98[1];
  unsigned __int8 more_140019ba0[8];
  void *more_140019ba8[1];
  unsigned __int8 more_140019bb0[8];
  void *more_140019bb8[1];
  unsigned __int8 more_140019bc0[8];
  void *more_140019bc8[1];
  unsigned __int8 more_140019bd0[8];
  void *more_140019bd8[1];
  unsigned __int8 more_140019be0[8];
  void *more_140019be8[1];
  unsigned __int8 more_140019bf0[8];
  void *more_140019bf8[1];
  unsigned __int8 more_140019c00[8];
  void *more_140019c08[1];
  unsigned __int8 more_140019c10[8];
  void *more_140019c18[1];
  unsigned __int8 more_140019c20[8];
  void *more_140019c28[1];
  unsigned __int8 more_140019c30[8];
  void *more_140019c38[1];
  unsigned __int8 more_140019c40[8];
  void *more_140019c48[1];
  unsigned __int8 more_140019c50[8];
  void *more_140019c58[1];
  unsigned __int8 more_140019c60[8];
  void *more_140019c68[1];
  unsigned __int8 more_140019c70[8];
  void *more_140019c78[1];
  unsigned __int8 more_140019c80[8];
  void *more_140019c88[1];
  unsigned __int8 more_140019c90[8];
  void *more_140019c98[1];
  unsigned __int8 more_140019ca0[8];
  void *more_140019ca8[1];
  unsigned __int8 more_140019cb0[8];
  void *more_140019cb8[1];
  unsigned __int8 more_140019cc0[8];
  void *more_140019cc8[1];
  unsigned __int8 more_140019cd0[8];
  void *more_140019cd8[1];
  unsigned __int8 more_140019ce0[8];
  void *more_140019ce8[1];
  unsigned __int8 more_140019cf0[8];
  void *more_140019cf8[1];
  unsigned __int8 more_140019d00[8];
  void *more_140019d08[1];
  unsigned __int8 more_140019d10[8];
  void *more_140019d18[1];
  unsigned __int8 more_140019d20[8];
  void *more_140019d28[1];
  unsigned __int8 more_140019d30[8];
  void *more_140019d38[1];
  unsigned __int8 more_140019d40[8];
  void *more_140019d48[1];
  unsigned __int8 more_140019d50[8];
  void *more_140019d58[1];
  unsigned __int8 more_140019d60[8];
  void *more_140019d68[1];
  unsigned __int8 more_140019d70[8];
  void *more_140019d78[1];
  unsigned __int8 more_140019d80[8];
  void *more_140019d88[1];
  unsigned __int8 more_140019d90[8];
  void *more_140019d98[1];
  unsigned __int8 more_140019da0[8];
  void *more_140019da8[1];
  unsigned __int8 more_140019db0[8];
  void *more_140019db8[1];
  unsigned __int8 more_140019dc0[8];
  void *more_140019dc8[1];
  unsigned __int8 more_140019dd0[8];
  void *more_140019dd8[1];
  unsigned __int8 more_140019de0[8];
  void *more_140019de8[1];
  unsigned __int8 more_140019df0[8];
  void *more_140019df8[1];
  unsigned __int8 more_140019e00[8];
  void *more_140019e08[1];
  unsigned __int8 more_140019e10[8];
  void *more_140019e18[1];
  unsigned __int8 more_140019e20[8];
  void *more_140019e28[1];
  unsigned __int8 more_140019e30[8];
  void *more_140019e38[1];
  unsigned __int8 more_140019e40[8];
  void *more_140019e48[1];
  unsigned __int8 more_140019e50[8];
  void *more_140019e58[1];
  unsigned __int8 more_140019e60[8];
  void *more_140019e68[1];
  unsigned __int8 more_140019e70[8];
  void *more_140019e78[1];
  unsigned __int8 more_140019e80[8];
  void *more_140019e88[1];
  unsigned __int8 more_140019e90[8];
  void *more_140019e98[1];
  unsigned __int8 more_140019ea0[8];
  void *more_140019ea8[1];
  unsigned __int8 more_140019eb0[8];
  void *more_140019eb8[1];
  unsigned __int8 more_140019ec0[8];
  void *more_140019ec8[1];
  unsigned __int8 more_140019ed0[8];
  void *more_140019ed8[1];
  unsigned __int8 more_140019ee0[8];
  void *more_140019ee8[1];
  unsigned __int8 more_140019ef0[8];
  void *more_140019ef8[1];
  unsigned __int8 more_140019f00[8];
  void *more_140019f08[1];
  unsigned __int8 more_140019f10[8];
  void *more_140019f18[1];
  unsigned __int8 more_140019f20[8];
  void *more_140019f28[1];
  unsigned __int8 more_140019f30[8];
  void *more_140019f38[1];
  unsigned __int8 more_140019f40[8];
  void *more_140019f48[1];
  unsigned __int8 more_140019f50[8];
  void *more_140019f58[1];
  unsigned __int8 more_140019f60[8];
  void *more_140019f68[1];
  unsigned __int8 more_140019f70[8];
  void *more_140019f78[1];
  unsigned __int8 more_140019f80[8];
  void *more_140019f88[1];
  unsigned __int8 more_140019f90[8];
  void *more_140019f98[1];
  unsigned __int8 more_140019fa0[8];
  void *more_140019fa8[1];
};
#define std__locale___Locimp__vtable data_140019820.std__locale___Locimp__vtable
#define byte_140019838 data_140019820.byte_140019838
#define byte_14001983c data_140019820.byte_14001983c
struct data_14001a678 { // next to each other, as in the program
  void *std__bad_array_new_length__vtable[3]; // its end is not proven
  void *std__bad_cast__vtable[2];
  unsigned __int8 more_14001a6a0[256];
  void *more_14001a7a0[1];
  void *std__ctype_wchar_t___vtable[36]; // its end is not proven
  unsigned __int8 more_14001a8c8[168];
};
#define std__bad_array_new_length__vtable data_14001a678.std__bad_array_new_length__vtable
#define std__bad_cast__vtable data_14001a678.std__bad_cast__vtable
#define std__ctype_wchar_t___vtable data_14001a678.std__ctype_wchar_t___vtable
struct data_14001a990 { // next to each other, as in the program
  void *off_14001a990[2]; // its end is not proven
  unsigned __int8 more_14001a9a0[32];
};
#define off_14001a990 data_14001a990.off_14001a990
struct data_14001b840 { // next to each other, as in the program
  void *off_14001b840[3]; // its end is not proven
  unsigned __int8 byte_14001b858[64];
  unsigned __int8 byte_14001b898[64];
  unsigned __int8 byte_14001b8d8[24]; // its end is not proven
  short word_14001b8f0[8]; // its end is not proven
  int dword_14001b900[2];
  unsigned __int8 byte_14001b908[16];
  int dword_14001b918[2]; // its end is not proven
  unsigned __int8 byte_14001b920[8];
  int dword_14001b928[2]; // its end is not proven
  unsigned __int8 byte_14001b930[16]; // its end is not proven
  unsigned __int8 byte_14001b940[24];
  unsigned __int8 byte_14001b958[8]; // its end is not proven
};
extern struct data_14001b840 data_14001b840;
#define off_14001b840 data_14001b840.off_14001b840
#define byte_14001b858 data_14001b840.byte_14001b858
#define byte_14001b898 data_14001b840.byte_14001b898
#define byte_14001b8d8 data_14001b840.byte_14001b8d8
#define word_14001b8f0 data_14001b840.word_14001b8f0
#define dword_14001b900 data_14001b840.dword_14001b900
#define byte_14001b908 data_14001b840.byte_14001b908
#define dword_14001b918 data_14001b840.dword_14001b918
#define byte_14001b920 data_14001b840.byte_14001b920
#define dword_14001b928 data_14001b840.dword_14001b928
#define byte_14001b930 data_14001b840.byte_14001b930
#define byte_14001b940 data_14001b840.byte_14001b940
#define byte_14001b958 data_14001b840.byte_14001b958
struct data_14001b988 { // next to each other, as in the program
  void *off_14001b988[1]; // its end is not proven
  void *off_14001b990[1];
  void *off_14001b998[1]; // its end is not proven
  void *off_14001b9a0[1];
  void *off_14001b9a8[1]; // its end is not proven
  void *off_14001b9b0[6]; // its end is not proven
  void *off_14001b9e0[2]; // its end is not proven
  void *off_14001b9f0[15];
  void *off_14001ba68[15]; // its end is not proven
  void *off_14001bae0[1];
  unsigned __int8 more_14001bae8[112];
  unsigned __int8 byte_14001bb58[24]; // its end is not proven
  unsigned __int8 byte_14001bb70[112]; // its end is not proven
  unsigned __int8 byte_14001bbe0[144]; // its end is not proven
  unsigned __int8 byte_14001bc70[96]; // its end is not proven
  unsigned __int8 byte_14001bcd0[64]; // its end is not proven
};
extern struct data_14001b988 data_14001b988;
#define off_14001b988 data_14001b988.off_14001b988
#define off_14001b990 data_14001b988.off_14001b990
#define off_14001b998 data_14001b988.off_14001b998
#define off_14001b9a0 data_14001b988.off_14001b9a0
#define off_14001b9a8 data_14001b988.off_14001b9a8
#define off_14001b9b0 data_14001b988.off_14001b9b0
#define off_14001b9e0 data_14001b988.off_14001b9e0
#define off_14001b9f0 data_14001b988.off_14001b9f0
#define off_14001ba68 data_14001b988.off_14001ba68
#define off_14001bae0 data_14001b988.off_14001bae0
#define byte_14001bb58 data_14001b988.byte_14001bb58
#define byte_14001bb70 data_14001b988.byte_14001bb70
#define byte_14001bbe0 data_14001b988.byte_14001bbe0
#define byte_14001bc70 data_14001b988.byte_14001bc70
#define byte_14001bcd0 data_14001b988.byte_14001bcd0
struct data_14001bda0 { // next to each other, as in the program
  unsigned __int8 byte_14001bda0[8];
  unsigned __int8 byte_14001bda8[40]; // its end is not proven
  unsigned __int8 byte_14001bdd0[88];
  unsigned __int8 byte_14001be28[32];
  unsigned __int8 byte_14001be48[16];
  unsigned __int8 byte_14001be58[24]; // its end is not proven
  unsigned __int8 byte_14001be70[16]; // its end is not proven
};
#define byte_14001bda0 data_14001bda0.byte_14001bda0
#define byte_14001bda8 data_14001bda0.byte_14001bda8
#define byte_14001bdd0 data_14001bda0.byte_14001bdd0
#define byte_14001be28 data_14001bda0.byte_14001be28
#define byte_14001be48 data_14001bda0.byte_14001be48
#define byte_14001be58 data_14001bda0.byte_14001be58
#define byte_14001be70 data_14001bda0.byte_14001be70
struct data_14001bf20 { // next to each other, as in the program
  unsigned __int8 byte_14001bf20[160]; // its end is not proven
  unsigned __int8 byte_14001bfc0[56];
  unsigned __int8 byte_14001bff8[56]; // its end is not proven
  unsigned __int8 byte_14001c030[144]; // its end is not proven
};
#define byte_14001bf20 data_14001bf20.byte_14001bf20
#define byte_14001bfc0 data_14001bf20.byte_14001bfc0
#define byte_14001bff8 data_14001bf20.byte_14001bff8
#define byte_14001c030 data_14001bf20.byte_14001c030
struct data_14001c114 { // next to each other, as in the program
  unsigned __int8 byte_14001c114[12]; // its end is not proven
  short word_14001c120[52];
  unsigned __int8 byte_14001c188[40]; // its end is not proven
  unsigned __int8 byte_14001c1b0[16]; // its end is not proven
  unsigned __int8 byte_14001c1c0[104];
  unsigned __int8 byte_14001c228[48];
  unsigned __int8 byte_14001c258[56]; // its end is not proven
  unsigned __int8 byte_14001c290[88];
  unsigned __int8 byte_14001c2e8[24]; // its end is not proven
  unsigned __int8 byte_14001c300[192]; // its end is not proven
  unsigned __int8 byte_14001c3c0[16]; // its end is not proven
  unsigned __int8 byte_14001c3d0[80]; // its end is not proven
};
#define byte_14001c114 data_14001c114.byte_14001c114
#define word_14001c120 data_14001c114.word_14001c120
#define byte_14001c188 data_14001c114.byte_14001c188
#define byte_14001c1b0 data_14001c114.byte_14001c1b0
#define byte_14001c1c0 data_14001c114.byte_14001c1c0
#define byte_14001c228 data_14001c114.byte_14001c228
#define byte_14001c258 data_14001c114.byte_14001c258
#define byte_14001c290 data_14001c114.byte_14001c290
#define byte_14001c2e8 data_14001c114.byte_14001c2e8
#define byte_14001c300 data_14001c114.byte_14001c300
#define byte_14001c3c0 data_14001c114.byte_14001c3c0
#define byte_14001c3d0 data_14001c114.byte_14001c3d0
struct data_14001c438 { // next to each other, as in the program
  unsigned __int8 byte_14001c438[8]; // its end is not proven
  unsigned __int8 byte_14001c440[32]; // its end is not proven
  unsigned __int8 byte_14001c460[32]; // its end is not proven
  unsigned __int8 byte_14001c480[48]; // its end is not proven
  unsigned __int8 byte_14001c4b0[40];
  short word_14001c4d8[4]; // its end is not proven
  unsigned __int8 byte_14001c4e0[64]; // its end is not proven
  unsigned __int8 byte_14001c520[100];
  unsigned __int8 byte_14001c584[44]; // its end is not proven
};
#define byte_14001c438 data_14001c438.byte_14001c438
#define byte_14001c440 data_14001c438.byte_14001c440
#define byte_14001c460 data_14001c438.byte_14001c460
#define byte_14001c480 data_14001c438.byte_14001c480
#define byte_14001c4b0 data_14001c438.byte_14001c4b0
#define word_14001c4d8 data_14001c438.word_14001c4d8
#define byte_14001c4e0 data_14001c438.byte_14001c4e0
#define byte_14001c520 data_14001c438.byte_14001c520
#define byte_14001c584 data_14001c438.byte_14001c584
struct data_14001c5d0 { // next to each other, as in the program
  unsigned __int8 byte_14001c5d0[16]; // its end is not proven
  unsigned __int8 byte_14001c5e0[8];
  unsigned __int8 byte_14001c5e8[36];
  unsigned __int8 byte_14001c60c[4]; // its end is not proven
  unsigned __int8 byte_14001c610[80]; // its end is not proven
};
#define byte_14001c5d0 data_14001c5d0.byte_14001c5d0
#define byte_14001c5e0 data_14001c5d0.byte_14001c5e0
#define byte_14001c5e8 data_14001c5d0.byte_14001c5e8
#define byte_14001c60c data_14001c5d0.byte_14001c60c
#define byte_14001c610 data_14001c5d0.byte_14001c610
struct data_14001c678 { // next to each other, as in the program
  unsigned __int8 byte_14001c678[32];
  unsigned __int8 byte_14001c698[40]; // its end is not proven
  unsigned __int8 byte_14001c6c0[32]; // its end is not proven
  unsigned __int8 byte_14001c6e0[48]; // its end is not proven
  unsigned __int8 byte_14001c710[16]; // its end is not proven
  unsigned __int8 byte_14001c720[32]; // its end is not proven
  unsigned __int8 unnamed_14001c740[8];
  unsigned __int8 byte_14001c748[24]; // its end is not proven
  unsigned __int8 byte_14001c760[96]; // its end is not proven
  unsigned __int8 byte_14001c7c0[48]; // its end is not proven
  unsigned __int8 byte_14001c7f0[72];
  unsigned __int8 byte_14001c838[56]; // its end is not proven
  unsigned __int8 byte_14001c870[104];
  unsigned __int8 byte_14001c8d8[40]; // its end is not proven
  unsigned __int8 byte_14001c900[72];
  unsigned __int8 byte_14001c948[32];
  unsigned __int8 byte_14001c968[104]; // its end is not proven
};
#define byte_14001c678 data_14001c678.byte_14001c678
#define byte_14001c698 data_14001c678.byte_14001c698
#define byte_14001c6c0 data_14001c678.byte_14001c6c0
#define byte_14001c6e0 data_14001c678.byte_14001c6e0
#define byte_14001c710 data_14001c678.byte_14001c710
#define byte_14001c720 data_14001c678.byte_14001c720
#define byte_14001c748 data_14001c678.byte_14001c748
#define byte_14001c760 data_14001c678.byte_14001c760
#define byte_14001c7c0 data_14001c678.byte_14001c7c0
#define byte_14001c7f0 data_14001c678.byte_14001c7f0
#define byte_14001c838 data_14001c678.byte_14001c838
#define byte_14001c870 data_14001c678.byte_14001c870
#define byte_14001c8d8 data_14001c678.byte_14001c8d8
#define byte_14001c900 data_14001c678.byte_14001c900
#define byte_14001c948 data_14001c678.byte_14001c948
#define byte_14001c968 data_14001c678.byte_14001c968
struct data_14001ca80 { // next to each other, as in the program
  unsigned __int8 byte_14001ca80[80]; // its end is not proven
  unsigned __int8 byte_14001cad0[144]; // its end is not proven
  unsigned __int8 byte_14001cb60[176]; // its end is not proven
  unsigned __int8 byte_14001cc10[144]; // its end is not proven
};
#define byte_14001ca80 data_14001ca80.byte_14001ca80
#define byte_14001cad0 data_14001ca80.byte_14001cad0
#define byte_14001cb60 data_14001ca80.byte_14001cb60
#define byte_14001cc10 data_14001ca80.byte_14001cc10
struct data_14001ccc0 { // next to each other, as in the program
  unsigned __int8 byte_14001ccc0[16]; // its end is not proven
  unsigned __int8 byte_14001ccd0[16]; // its end is not proven
  unsigned __int8 byte_14001cce0[16]; // its end is not proven
  unsigned __int8 byte_14001ccf0[16]; // its end is not proven
  unsigned __int8 byte_14001cd00[112]; // its end is not proven
  unsigned __int8 byte_14001cd70[64]; // its end is not proven
};
#define byte_14001ccc0 data_14001ccc0.byte_14001ccc0
#define byte_14001ccd0 data_14001ccc0.byte_14001ccd0
#define byte_14001cce0 data_14001ccc0.byte_14001cce0
#define byte_14001ccf0 data_14001ccc0.byte_14001ccf0
#define byte_14001cd00 data_14001ccc0.byte_14001cd00
#define byte_14001cd70 data_14001ccc0.byte_14001cd70
struct data_14001cdc0 { // next to each other, as in the program
  unsigned __int8 byte_14001cdc0[32]; // its end is not proven
  unsigned __int8 byte_14001cde0[96]; // its end is not proven
  unsigned __int8 byte_14001ce40[72];
  unsigned __int8 byte_14001ce88[16];
  unsigned __int8 byte_14001ce98[16];
  unsigned __int8 byte_14001cea8[20];
  unsigned __int8 byte_14001cebc[20]; // its end is not proven
};
#define byte_14001cdc0 data_14001cdc0.byte_14001cdc0
#define byte_14001cde0 data_14001cdc0.byte_14001cde0
#define byte_14001ce40 data_14001cdc0.byte_14001ce40
#define byte_14001ce88 data_14001cdc0.byte_14001ce88
#define byte_14001ce98 data_14001cdc0.byte_14001ce98
#define byte_14001cea8 data_14001cdc0.byte_14001cea8
#define byte_14001cebc data_14001cdc0.byte_14001cebc
struct data_14001d140 { // next to each other, as in the program
  unsigned __int8 byte_14001d140[112]; // its end is not proven
  unsigned __int8 byte_14001d1b0[128]; // its end is not proven
  unsigned __int8 byte_14001d230[152];
  unsigned __int8 byte_14001d2c8[16];
  unsigned __int8 byte_14001d2d8[8]; // its end is not proven
  unsigned __int8 byte_14001d2e0[352]; // its end is not proven
  unsigned __int8 byte_14001d440[496]; // its end is not proven
  unsigned __int8 byte_14001d630[192]; // its end is not proven
  unsigned __int8 byte_14001d6f0[176]; // its end is not proven
  unsigned __int8 byte_14001d7a0[112]; // its end is not proven
  unsigned __int8 byte_14001d810[160]; // its end is not proven
  unsigned __int8 byte_14001d8b0[64]; // its end is not proven
  unsigned __int8 byte_14001d8f0[128]; // its end is not proven
  unsigned __int8 byte_14001d970[176]; // its end is not proven
  unsigned __int8 byte_14001da20[64]; // its end is not proven
  unsigned __int8 byte_14001da60[112]; // its end is not proven
  unsigned __int8 byte_14001dad0[120];
  unsigned __int8 byte_14001db48[32];
  unsigned __int8 byte_14001db68[40]; // its end is not proven
  unsigned __int8 byte_14001db90[32]; // its end is not proven
  unsigned __int8 byte_14001dbb0[64]; // its end is not proven
  unsigned __int8 byte_14001dbf0[128]; // its end is not proven
  unsigned __int8 byte_14001dc70[112]; // its end is not proven
  unsigned __int8 byte_14001dce0[136];
  unsigned __int8 byte_14001dd68[72]; // its end is not proven
  unsigned __int8 byte_14001ddb0[144]; // its end is not proven
  unsigned __int8 byte_14001de40[88];
  unsigned __int8 byte_14001de98[24]; // its end is not proven
  unsigned __int8 byte_14001deb0[112]; // its end is not proven
  unsigned __int8 byte_14001df20[8];
  unsigned __int8 byte_14001df28[8]; // its end is not proven
};
#define byte_14001d140 data_14001d140.byte_14001d140
#define byte_14001d1b0 data_14001d140.byte_14001d1b0
#define byte_14001d230 data_14001d140.byte_14001d230
#define byte_14001d2c8 data_14001d140.byte_14001d2c8
#define byte_14001d2d8 data_14001d140.byte_14001d2d8
#define byte_14001d2e0 data_14001d140.byte_14001d2e0
#define byte_14001d440 data_14001d140.byte_14001d440
#define byte_14001d630 data_14001d140.byte_14001d630
#define byte_14001d6f0 data_14001d140.byte_14001d6f0
#define byte_14001d7a0 data_14001d140.byte_14001d7a0
#define byte_14001d810 data_14001d140.byte_14001d810
#define byte_14001d8b0 data_14001d140.byte_14001d8b0
#define byte_14001d8f0 data_14001d140.byte_14001d8f0
#define byte_14001d970 data_14001d140.byte_14001d970
#define byte_14001da20 data_14001d140.byte_14001da20
#define byte_14001da60 data_14001d140.byte_14001da60
#define byte_14001dad0 data_14001d140.byte_14001dad0
#define byte_14001db48 data_14001d140.byte_14001db48
#define byte_14001db68 data_14001d140.byte_14001db68
#define byte_14001db90 data_14001d140.byte_14001db90
#define byte_14001dbb0 data_14001d140.byte_14001dbb0
#define byte_14001dbf0 data_14001d140.byte_14001dbf0
#define byte_14001dc70 data_14001d140.byte_14001dc70
#define byte_14001dce0 data_14001d140.byte_14001dce0
#define byte_14001dd68 data_14001d140.byte_14001dd68
#define byte_14001ddb0 data_14001d140.byte_14001ddb0
#define byte_14001de40 data_14001d140.byte_14001de40
#define byte_14001de98 data_14001d140.byte_14001de98
#define byte_14001deb0 data_14001d140.byte_14001deb0
#define byte_14001df20 data_14001d140.byte_14001df20
#define byte_14001df28 data_14001d140.byte_14001df28
struct data_14001e220 { // next to each other, as in the program
  unsigned __int8 byte_14001e220[128]; // its end is not proven
  unsigned __int8 byte_14001e2a0[128]; // its end is not proven
  unsigned __int8 byte_14001e320[272]; // its end is not proven
  unsigned __int8 byte_14001e430[136];
  unsigned __int8 byte_14001e4b8[128];
  unsigned __int8 byte_14001e538[120]; // its end is not proven
};
extern struct data_14001e220 data_14001e220;
#define byte_14001e220 data_14001e220.byte_14001e220
#define byte_14001e2a0 data_14001e220.byte_14001e2a0
#define byte_14001e320 data_14001e220.byte_14001e320
#define byte_14001e430 data_14001e220.byte_14001e430
#define byte_14001e4b8 data_14001e220.byte_14001e4b8
#define byte_14001e538 data_14001e220.byte_14001e538
struct data_14001e7a0 { // next to each other, as in the program
  unsigned __int8 byte_14001e7a0[232];
  unsigned __int8 byte_14001e888[152]; // its end is not proven
  unsigned __int8 byte_14001e920[144]; // its end is not proven
  unsigned __int8 byte_14001e9b0[144]; // its end is not proven
};
extern struct data_14001e7a0 data_14001e7a0;
#define byte_14001e7a0 data_14001e7a0.byte_14001e7a0
#define byte_14001e888 data_14001e7a0.byte_14001e888
#define byte_14001e920 data_14001e7a0.byte_14001e920
#define byte_14001e9b0 data_14001e7a0.byte_14001e9b0
struct data_1400210d0 { // next to each other, as in the program
  unsigned __int8 byte_1400210d0[104];
  unsigned __int8 byte_140021138[104]; // its end is not proven
  unsigned __int8 byte_1400211a0[248];
  unsigned __int8 byte_140021298[32];
  unsigned __int8 byte_1400212b8[360]; // its end is not proven
  unsigned __int8 byte_140021420[4064]; // its end is not proven
};
#define byte_1400210d0 data_1400210d0.byte_1400210d0
#define byte_140021138 data_1400210d0.byte_140021138
#define byte_1400211a0 data_1400210d0.byte_1400211a0
#define byte_140021298 data_1400210d0.byte_140021298
#define byte_1400212b8 data_1400210d0.byte_1400212b8
#define byte_140021420 data_1400210d0.byte_140021420
struct data_140023090 { // next to each other, as in the program
  void *off_140023090[1]; // its end is not proven
  unsigned __int8 more_140023098[8];
  unsigned __int8 byte_1400230a0;
};
#define off_140023090 data_140023090.off_140023090
#define byte_1400230a0 data_140023090.byte_1400230a0
struct data_1400230d0 { // next to each other, as in the program
  unsigned __int8 byte_1400230d0[1];
  unsigned __int8 byte_1400230d1[1031];
  void *off_1400234d8[2];
  unsigned __int64 qword_1400234e8;
  unsigned __int64 qword_1400234f0;
  void *off_1400234f8[2];
  unsigned __int64 qword_140023508;
  unsigned __int64 qword_140023510;
  __int64 qword_140023518[3]; // its end is not proven
  unsigned __int64 qword_140023530;
  void *off_140023538[2];
  unsigned __int64 qword_140023548;
  unsigned __int64 qword_140023550;
  __int64 qword_140023558[3]; // its end is not proven
  unsigned __int64 qword_140023570;
};
#define byte_1400230d0 data_1400230d0.byte_1400230d0
#define byte_1400230d1 data_1400230d0.byte_1400230d1
#define off_1400234d8 data_1400230d0.off_1400234d8
#define qword_1400234e8 data_1400230d0.qword_1400234e8
#define qword_1400234f0 data_1400230d0.qword_1400234f0
#define off_1400234f8 data_1400230d0.off_1400234f8
#define qword_140023508 data_1400230d0.qword_140023508
#define qword_140023510 data_1400230d0.qword_140023510
#define qword_140023518 data_1400230d0.qword_140023518
#define qword_140023530 data_1400230d0.qword_140023530
#define off_140023538 data_1400230d0.off_140023538
#define qword_140023548 data_1400230d0.qword_140023548
#define qword_140023550 data_1400230d0.qword_140023550
#define qword_140023558 data_1400230d0.qword_140023558
#define qword_140023570 data_1400230d0.qword_140023570
#define unk_140023528 (*(_QWORD *)((char *)&data_1400230d0 + 1112))
#define unk_140023568 (*(_QWORD *)((char *)&data_1400230d0 + 1176))
struct data_140023960 { // next to each other, as in the program
  unsigned __int8 byte_140023960[320]; // its end is not proven
  int dword_140023aa0;
  unsigned __int8 unnamed_140023aa4[4];
  struct_172 *off_140023aa8;
  unsigned __int64 qword_140023ab0;
};
#define byte_140023960 data_140023960.byte_140023960
#define dword_140023aa0 data_140023960.dword_140023aa0
#define off_140023aa8 data_140023960.off_140023aa8
#define qword_140023ab0 data_140023960.qword_140023ab0
struct data_140023b70 { // next to each other, as in the program
  unsigned __int8 byte_140023b70[112]; // its end is not proven
  unsigned __int8 unnamed_140023be0[8];
  __int64 qword_140023be8[1]; // its end is not proven
  __int64 qword_140023bf0[10];
};
#define byte_140023b70 data_140023b70.byte_140023b70
#define qword_140023be8 data_140023b70.qword_140023be8
#define qword_140023bf0 data_140023b70.qword_140023bf0
struct data_140023d38 { // next to each other, as in the program
  __int64 qword_140023d38[1]; // its end is not proven
  __int64 qword_140023d40;
  __int64 qword_140023d48;
  __int64 qword_140023d50[1];
  __int64 qword_140023d58;
  __int64 qword_140023d60;
};
#define qword_140023d38 data_140023d38.qword_140023d38
#define qword_140023d40 data_140023d38.qword_140023d40
#define qword_140023d48 data_140023d38.qword_140023d48
#define qword_140023d50 data_140023d38.qword_140023d50
#define qword_140023d58 data_140023d38.qword_140023d58
#define qword_140023d60 data_140023d38.qword_140023d60
extern int dword_140023d70;
struct data_140023e10 { // next to each other, as in the program
  unsigned __int8 byte_140023e10[128]; // its end is not proven
  __int64 qword_140023e90;
};
extern struct data_140023e10 data_140023e10;
#define byte_140023e10 data_140023e10.byte_140023e10
#define qword_140023e90 data_140023e10.qword_140023e90
struct data_1400242f0 { // next to each other, as in the program
  unsigned __int8 byte_1400242f0[16]; // its end is not proven
  unsigned __int8 byte_140024300[16]; // its end is not proven
  unsigned __int8 byte_140024310[120];
  int dword_140024388;
  unsigned __int8 unnamed_14002438c[12];
  unsigned __int8 byte_140024398[40]; // its end is not proven
  int dword_1400243c0;
};
#define byte_1400242f0 data_1400242f0.byte_1400242f0
#define byte_140024300 data_1400242f0.byte_140024300
#define byte_140024310 data_1400242f0.byte_140024310
#define dword_140024388 data_1400242f0.dword_140024388
#define byte_140024398 data_1400242f0.byte_140024398
#define dword_1400243c0 data_1400242f0.dword_1400243c0
struct data_140024430 { // next to each other, as in the program
  __int64 qword_140024430[3];
  volatile __int64 unk_140024448[1]; // its end is not proven
  volatile __int64 unk_140024450;
  volatile __int64 unk_140024458;
};
#define qword_140024430 data_140024430.qword_140024430
#define unk_140024448 data_140024430.unk_140024448
#define unk_140024450 data_140024430.unk_140024450
#define unk_140024458 data_140024430.unk_140024458
struct data_140024498 { // next to each other, as in the program
  unsigned __int8 byte_140024498[40]; // its end is not proven
  __int64 qword_1400244c0;
  int dword_1400244c8;
};
#define byte_140024498 data_140024498.byte_140024498
#define qword_1400244c0 data_140024498.qword_1400244c0
#define dword_1400244c8 data_140024498.dword_1400244c8
struct data_1400244e8 { // next to each other, as in the program
  unsigned __int8 byte_1400244e8[8]; // its end is not proven
  unsigned __int8 byte_1400244f0[8]; // its end is not proven
};
#define byte_1400244e8 data_1400244e8.byte_1400244e8
#define byte_1400244f0 data_1400244e8.byte_1400244f0
struct data_140019748 data_140019748 = {
  {(void *)std__exception__method_0, (void *)std__exception__method_1, (void *)&byte_14001e220},
  {(void *)std__exception__method_0, (void *)std__exception__method_1},
  "bad allocation",
  {(void *)&byte_14001e2a0, (void *)std__exception__method_0, (void *)std__exception__method_1, (void *)&byte_14001e320},
};
struct data_1400197b8 data_1400197b8 = {
  {(void *)std__exception__method_0, (void *)std__exception__method_1, (void *)&byte_14001e430},
  {(void *)std__exception__method_0, (void *)std__exception__method_1, (void *)&byte_14001e4b8},
  {(void *)std__exception__method_0, (void *)std__exception__method_1, (void *)&byte_14001e538},
};
__declspec(align(16)) struct data_140019820 data_140019820 = {
  {(void *)std__locale___Locimp__method_0, (void *)sub_140001ba0, (void *)sub_140001bb0},
  {42},
  {67, 0, 0, 0, 255, 255, 255, 255, 255, 255, 255, 255, 0, 0, 0, 0, 0, 0, 0, 0, 5, 0, 0, 0, 13, 0, 0, 0, 183, 0, 0, 0, 17, 0, 0, 0, 53, 0, 0, 0, 
  2, 0, 0, 0, 20, 0, 0, 0, 19, 0, 0, 0, 109, 0, 0, 0, 32, 0, 0, 0, 111, 0, 0, 0, 38, 0, 0, 0, 170, 0, 0, 0, 16, 0, 0, 0, 142, 0, 0, 0, 16, 0, 
  0, 0, 82, 0, 0, 0, 13, 0, 0, 0, 243, 3, 0, 0, 5, 0, 0, 0, 244, 3, 0, 0, 5, 0, 0, 0, 245, 3, 0, 0, 5, 0, 0, 0, 16, 0, 0, 0, 13, 0, 0, 0, 55, 
  0, 0, 0, 19, 0, 0, 0, 100, 9, 0, 0, 16, 0, 0, 0, 145, 0, 0, 0, 41, 0, 0, 0, 11, 1, 0, 0, 22, 0, 0, 0, 112, 0, 0, 0, 28, 0, 0, 0, 80, 0, 0, 0, 
  17, 0, 0, 0, 2, 0, 0, 0, 2, 0, 0, 0, 39, 0, 0, 0, 28, 0, 0, 0, 12, 0, 0, 0, 13, 0, 0, 0, 15, 0, 0, 0, 19, 0, 0, 0, 1, 0, 0, 0, 40, 0, 0, 0, 
  6, 0, 0, 0, 22, 0, 0, 0, 123, 0, 0, 0, 2, 0, 0, 0, 87, 0, 0, 0, 22, 0, 0, 0, 33, 0, 0, 0, 39, 0, 0, 0, 212, 0, 0, 0, 39, 0, 0, 0, 131, 0, 0, 
  0, 22, 0, 0, 0, 230, 3, 0, 0, 13, 0, 0, 0, 8, 0, 0, 0, 12, 0, 0, 0, 21, 0, 0, 0, 11, 0, 0, 0, 17, 0, 0, 0, 18, 0, 0, 0, 50, 0, 0, 0, 129, 0, 
  0, 0, 110, 0, 0, 0, 5, 0, 0, 0, 97, 9, 0, 0, 16, 0, 0, 0, 227, 3, 0, 0, 105, 0, 0, 0, 14, 0, 0, 0, 12, 0, 0, 0, 3, 0, 0, 0, 2, 0, 0, 0, 30, 
  0, 0, 0, 5, 0, 0, 0, 41, 17, 0, 0, 22, 0, 0, 0, 213, 4, 0, 0, 11, 0, 0, 0, 25, 0, 0, 0, 5, 0, 0, 0, 32, 0, 0, 0, 13, 0, 0, 0, 4, 0, 0, 0, 24, 
  0, 0, 0, 29, 0, 0, 0, 5, 0, 0, 0, 19, 0, 0, 0, 13, 0, 0, 0, 29, 39, 0, 0, 13, 0, 0, 0, 64, 39, 0, 0, 100, 0, 0, 0, 65, 39, 0, 0, 101, 0, 0, 
  0, 63, 39, 0, 0, 102, 0, 0, 0, 53, 39, 0, 0, 103, 0, 0, 0, 25, 39, 0, 0, 9, 0, 0, 0, 69, 39, 0, 0, 106, 0, 0, 0, 77, 39, 0, 0, 107, 0, 0, 0, 
  70, 39, 0, 0, 108, 0, 0, 0, 55, 39, 0, 0, 109, 0, 0, 0, 30, 39, 0, 0, 14, 0, 0, 0, 81, 39, 0, 0, 110, 0, 0, 0, 52, 39, 0, 0, 112, 0, 0, 0, 
  20, 39, 0, 0, 4, 0, 0, 0, 38, 39, 0, 0, 22, 0, 0, 0, 72, 39, 0, 0, 113, 0, 0, 0, 40, 39, 0, 0, 24, 0, 0, 0, 56, 39, 0, 0, 115, 0, 0, 0, 79, 
  39, 0, 0, 38, 0, 0, 0, 66, 39, 0, 0, 116, 0, 0, 0, 68, 39, 0, 0, 117, 0, 0, 0, 67, 39, 0, 0, 118, 0, 0, 0, 71, 39, 0, 0, 119, 0, 0, 0, 58, 
  39, 0, 0, 123, 0, 0, 0, 73, 39, 0, 0, 126, 0, 0, 0, 54, 39, 0, 0, 128, 0, 0, 0, 61, 39, 0, 0, 130, 0, 0, 0, 59, 39, 0, 0, 135, 0, 0, 0, 57, 
  39, 0, 0, 136, 0, 0, 0, 76, 39, 0, 0, 138, 0, 0, 0, 51, 39, 0, 0, 140, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 102},
  {"address family not supported"},
  {100},
  {"address in use"},
  {101},
  {"address not available"},
  {113},
  {"already connected"},
  {7},
  {"argument list too long"},
  {33},
  {"argument out of domain"},
  {14},
  {"bad address"},
  {9},
  {"bad file descriptor"},
  {104},
  {"bad message"},
  {32},
  {"broken pipe"},
  {106},
  {"connection aborted"},
  {103},
  {"connection already in progress"},
  {107},
  {"connection refused"},
  {108},
  {"connection reset"},
  {18},
  {"cross device link"},
  {109},
  {"destination address required"},
  {16},
  {"device or resource busy"},
  {41},
  {"directory not empty"},
  {8},
  {"executable format error"},
  {17},
  {"file exists"},
  {27},
  {"file too large"},
  {38},
  {"filename too long"},
  {40},
  {"function not supported"},
  {110},
  {"host unreachable"},
  {111},
  {"identifier removed"},
  {42},
  {"illegal byte sequence"},
  {25},
  {"inappropriate io control operation"},
  {4},
  {"interrupted"},
  {22},
  {"invalid argument"},
  {29},
  {"invalid seek"},
  {5},
  {"io error"},
  {21},
  {"is a directory"},
  {115},
  {"message size"},
  {116},
  {"network down"},
  {117},
  {"network reset"},
  {118},
  {"network unreachable"},
  {119},
  {"no buffer space"},
  {10},
  {"no child process"},
  {121},
  {"no link"},
  {39},
  {"no lock available"},
  {120},
  {"no message available"},
  {122},
  {"no message"},
  {123},
  {"no protocol option"},
  {28},
  {"no space on device"},
  {124},
  {"no stream resources"},
  {6},
  {"no such device or address"},
  {19},
  {"no such device"},
  {2},
  {"no such file or directory"},
  {3},
  {"no such process"},
  {20},
  {"not a directory"},
  {128},
  {"not a socket"},
  {125},
  {"not a stream"},
  {126},
  {"not connected"},
  {12},
  {"not enough memory"},
  {129},
  {"not supported"},
  {105},
  {"operation canceled"},
  {112},
  {"operation in progress"},
  {1},
  {"operation not permitted"},
  {130},
  {"operation not supported"},
  {140},
  {"operation would block"},
  {133},
  {"owner dead"},
  {13},
  {"permission denied"},
  {134},
  {"protocol error"},
  {135},
  {"protocol not supported"},
  {30},
  {"read only file system"},
  {36},
  {"resource deadlock would occur"},
  {11},
  {"resource unavailable try again"},
  {34},
  {"result out of range"},
  {127},
  {"state not recoverable"},
  {137},
  {"stream timeout"},
  {139},
  {"text file busy"},
  {138},
  {"timed out"},
  {23},
  {"too many files open in system"},
  {24},
  {"too many files open"},
  {31},
  {"too many links"},
  {114},
  {"too many symbolic link levels"},
  {132},
  {"value too large"},
  {136},
  {"wrong protocol type"},
};
struct data_14001a678 data_14001a678 = {
  {(void *)std__exception__method_0, (void *)std__exception__method_1, (void *)&byte_14001e7a0},
  {(void *)std__exception__method_0, (void *)std__exception__method_1},
  {1, 0, 0, 0, 0, 0, 0, 0, 0, 1, 1, 0, 0, 1, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 1},
  {(void *)&byte_14001e888},
  {(void *)std__ctype_wchar_t___method_0, (void *)sub_140001ba0, (void *)sub_140001bb0, (void *)std__ctype_wchar_t___method_3, 
  (void *)std__ctype_wchar_t___method_4, (void *)std__ctype_wchar_t___method_5, (void *)std__ctype_wchar_t___method_6, 
  (void *)std__ctype_wchar_t___method_7, (void *)std__ctype_wchar_t___method_8, (void *)std__ctype_wchar_t___method_9, 
  (void *)std__ctype_wchar_t___method_10, (void *)std__ctype_wchar_t___method_11, (void *)sub_140001fc0, 
  (void *)std__ctype_wchar_t___method_13, (void *)std__ctype_wchar_t___method_14, (void *)&byte_14001e920, 
  (void *)std__num_put_wchar_t__std__ostreambuf_iterator_wchar_t__std__char_traits_wchar_t_____method_0, (void *)sub_140001ba0, 
  (void *)sub_140001bb0, (void *)std__num_put_wchar_t__std__ostreambuf_iterator_wchar_t__std__char_traits_wchar_t_____method_3, 
  (void *)std__num_put_wchar_t__std__ostreambuf_iterator_wchar_t__std__char_traits_wchar_t_____method_4, 
  (void *)std__num_put_wchar_t__std__ostreambuf_iterator_wchar_t__std__char_traits_wchar_t_____method_5, 
  (void *)std__num_put_wchar_t__std__ostreambuf_iterator_wchar_t__std__char_traits_wchar_t_____method_6, 
  (void *)std__num_put_wchar_t__std__ostreambuf_iterator_wchar_t__std__char_traits_wchar_t_____method_7, 
  (void *)std__num_put_wchar_t__std__ostreambuf_iterator_wchar_t__std__char_traits_wchar_t_____method_8, 
  (void *)std__num_put_wchar_t__std__ostreambuf_iterator_wchar_t__std__char_traits_wchar_t_____method_9, 
  (void *)std__num_put_wchar_t__std__ostreambuf_iterator_wchar_t__std__char_traits_wchar_t_____method_10, (void *)&byte_14001e9b0, 
  (void *)std__numpunct_wchar_t___method_0, (void *)sub_140001ba0, (void *)sub_140001bb0, (void *)std__numpunct_wchar_t___method_3, 
  (void *)std__numpunct_wchar_t___method_4, (void *)std__numpunct_wchar_t___method_5, (void *)std__numpunct_wchar_t___method_6, 
  (void *)std__numpunct_wchar_t___method_7},
  {45, 0, 0, 0, 0, 0, 0, 0, 48, 49, 50, 51, 52, 53, 54, 55, 56, 57, 97, 98, 99, 100, 101, 102, 103, 104, 105, 106, 107, 108, 109, 110, 111, 112, 
  113, 114, 115, 116, 117, 118, 119, 120, 121, 122, 0, 0, 0, 0, 0, 0, 33, 21, 17, 14, 13, 12, 11, 11, 10, 10, 9, 9, 9, 9, 9, 8, 8, 8, 8, 8, 8, 
  8, 7, 7, 7, 7, 7, 7, 7, 7, 7, 7, 7, 7, 7, 0, 0, 0, 48, 49, 50, 51, 52, 53, 54, 55, 56, 57, 97, 98, 99, 100, 101, 102, 103, 104, 105, 106, 
  107, 108, 109, 110, 111, 112, 113, 114, 115, 116, 117, 118, 119, 120, 121, 122, 0, 0, 0, 0, 0, 0, 65, 41, 33, 28, 25, 23, 22, 21, 20, 19, 18, 
  18, 17, 17, 17, 16, 16, 16, 15, 15, 15, 15, 14, 14, 14, 14, 14, 14, 14, 13, 13, 13, 13, 13, 13},
};
__declspec(align(16)) struct data_14001a990 data_14001a990 = {
  {(void *)&dword_140023d70, (void *)&byte_140023e10},
  {255, 254, 255, 253, 255, 254, 255, 252, 255, 254, 255, 253, 255, 254, 255, 251, 25, 18, 25, 11, 25, 18, 25, 4, 25, 18, 25, 11, 25, 18, 25},
};
__declspec(align(16)) struct data_14001b840 data_14001b840 = {
  {(void *)&byte_14001b858, (void *)&byte_14001b898, (void *)&byte_14001b8d8},
  {97, 0, 112, 0, 105, 0, 45, 0, 109, 0, 115, 0, 45, 0, 119, 0, 105, 0, 110, 0, 45, 0, 99, 0, 111, 0, 114, 0, 101, 0, 45, 0, 102, 0, 105, 0, 98, 
  0, 101, 0, 114, 0, 115, 0, 45, 0, 108, 0, 49, 0, 45, 0, 49, 0, 45, 0, 49},
  {97, 0, 112, 0, 105, 0, 45, 0, 109, 0, 115, 0, 45, 0, 119, 0, 105, 0, 110, 0, 45, 0, 99, 0, 111, 0, 114, 0, 101, 0, 45, 0, 115, 0, 121, 0, 
  110, 0, 99, 0, 104, 0, 45, 0, 108, 0, 49, 0, 45, 0, 50, 0, 45, 0, 48},
  {107, 0, 101, 0, 114, 0, 110, 0, 101, 0, 108, 0, 51, 0, 50},
  {97, 112, 105, 45, 109, 115, 45},
  {0, 2},
  "FlsAlloc",
  {0, 2},
  "FlsFree",
  {0, 2},
  "FlsGetValue",
  {0, 0, 0, 0, 2, 0, 0, 0, 70, 108, 115, 83, 101, 116, 86, 97, 108, 117, 101},
  {1, 0, 0, 0, 2},
};
struct data_14001b988 data_14001b988 = {
  {(void *)sub_1400050a0},
  {(void *)sub_140006430},
  {(void *)sub_140002300},
  {(void *)sub_140006410},
  {(void *)sub_140006420},
  {(void *)sub_140001a10, (void *)sub_140001950, (void *)sub_140001960, (void *)sub_140001510, (void *)sub_140001570, (void *)sub_140001520},
  {(void *)sub_140001850, (void *)std__exception__method_1},
  {(void *)sub_140004e00, (void *)sub_140004680, (void *)sub_140004680, (void *)sub_140004370, (void *)sub_140004310, (void *)sub_140004690, 
  (void *)sub_1400042a0, (void *)sub_140004870, (void *)sub_1400047a0, (void *)sub_1400046d0, (void *)sub_140004120, (void *)sub_140004010, 
  (void *)sub_1400046a0, (void *)sub_140004690, (void *)sub_140004680},
  {(void *)sub_140004e40, (void *)sub_140004680, (void *)sub_140004680, (void *)sub_1400048c0, (void *)sub_1400048c0, (void *)sub_140004690, 
  (void *)sub_1400048c0, (void *)sub_140004870, (void *)sub_1400047a0, (void *)sub_1400046d0, (void *)sub_1400046b0, (void *)sub_1400046b0, 
  (void *)sub_1400046a0, (void *)sub_140004690, (void *)sub_140004680},
  {(void *)sub_140006400},
  {104, 111, 115, 116, 102, 120, 114, 95, 109, 97, 105, 110, 95, 98, 117, 110, 100, 108, 101, 95, 115, 116, 97, 114, 116, 117, 112, 105, 110, 
  102, 111, 0, 104, 111, 115, 116, 102, 120, 114, 95, 115, 101, 116, 95, 101, 114, 114, 111, 114, 95, 119, 114, 105, 116, 101, 114, 0, 0, 0, 0, 
  0, 0, 0, 0, 104, 111, 115, 116, 102, 120, 114, 95, 109, 97, 105, 110, 95, 115, 116, 97, 114, 116, 117, 112, 105, 110, 102, 111, 0, 0, 0, 0, 
  0, 0, 0, 0, 104, 111, 115, 116, 102, 120, 114, 95, 109, 97, 105, 110},
  {104, 0, 111, 0, 115, 0, 116, 0, 102, 0, 120, 0, 114, 0, 46, 0, 100, 0, 108, 0, 108},
  {84, 0, 104, 0, 101, 0, 32, 0, 108, 0, 105, 0, 98, 0, 114, 0, 97, 0, 114, 0, 121, 0, 32, 0, 37, 0, 115, 0, 32, 0, 119, 0, 97, 0, 115, 0, 32, 
  0, 102, 0, 111, 0, 117, 0, 110, 0, 100, 0, 44, 0, 32, 0, 98, 0, 117, 0, 116, 0, 32, 0, 108, 0, 111, 0, 97, 0, 100, 0, 105, 0, 110, 0, 103, 0, 
  32, 0, 105, 0, 116, 0, 32, 0, 102, 0, 114, 0, 111, 0, 109, 0, 32, 0, 37, 0, 115, 0, 32, 0, 102, 0, 97, 0, 105, 0, 108, 0, 101, 0, 100},
  {32, 0, 32, 0, 45, 0, 32, 0, 73, 0, 110, 0, 115, 0, 116, 0, 97, 0, 108, 0, 108, 0, 105, 0, 110, 0, 103, 0, 32, 0, 46, 0, 78, 0, 69, 0, 84, 0, 
  32, 0, 112, 0, 114, 0, 101, 0, 114, 0, 101, 0, 113, 0, 117, 0, 105, 0, 115, 0, 105, 0, 116, 0, 101, 0, 115, 0, 32, 0, 109, 0, 105, 0, 103, 0, 
  104, 0, 116, 0, 32, 0, 104, 0, 101, 0, 108, 0, 112, 0, 32, 0, 114, 0, 101, 0, 115, 0, 111, 0, 108, 0, 118, 0, 101, 0, 32, 0, 116, 0, 104, 0, 
  105, 0, 115, 0, 32, 0, 112, 0, 114, 0, 111, 0, 98, 0, 108, 0, 101, 0, 109, 0, 46},
  {104, 0, 116, 0, 116, 0, 112, 0, 115, 0, 58, 0, 47, 0, 47, 0, 103, 0, 111, 0, 46, 0, 109, 0, 105, 0, 99, 0, 114, 0, 111, 0, 115, 0, 111, 0, 
  102, 0, 116, 0, 46, 0, 99, 0, 111, 0, 109, 0, 47, 0, 102, 0, 119, 0, 108, 0, 105, 0, 110, 0, 107, 0, 47, 0, 63, 0, 108, 0, 105, 0, 110, 0, 
  107, 0, 105, 0, 100, 0, 61, 0, 55, 0, 57, 0, 56, 0, 51, 0, 48, 0, 54},
  {32, 0, 32, 0, 32, 0, 32, 0, 32, 0, 37, 0, 115, 0, 0, 0, 85, 110, 107, 110, 111, 119, 110, 32, 101, 120, 99, 101, 112, 116, 105, 111, 110, 0, 
  0, 0, 0, 0, 0, 0, 98, 97, 100, 32, 97, 114, 114, 97, 121, 32, 110, 101, 119, 32, 108, 101, 110, 103, 116, 104},
};
unsigned __int8 byte_14001bd23[77] = {0, 0, 0, 0, 0, 105, 111, 115, 116, 114, 101, 97, 109, 0, 0, 0, 0, 0, 0, 0, 0, 98, 97, 100, 32, 99, 97, 115, 116, 0, 0, 0, 0, 0, 0, 0, 0, 98, 
  97, 100, 32, 108, 111, 99, 97, 108, 101, 32, 110, 97, 109, 101, 0, 105, 111, 115, 95, 98, 97, 115, 101, 58, 58, 98, 97, 100, 98, 105, 116, 
  32, 115, 101, 116}; // its end is not proven
__declspec(align(16)) struct data_14001bda0 data_14001bda0 = {
  {10},
  {46, 0, 78, 0, 69, 0, 84, 0, 32, 0, 82, 0, 117, 0, 110, 0, 116, 0, 105, 0, 109, 0, 101},
  {68, 0, 101, 0, 115, 0, 99, 0, 114, 0, 105, 0, 112, 0, 116, 0, 105, 0, 111, 0, 110, 0, 58, 0, 32, 0, 65, 0, 32, 0, 46, 0, 78, 0, 69, 0, 84, 0, 
  32, 0, 97, 0, 112, 0, 112, 0, 108, 0, 105, 0, 99, 0, 97, 0, 116, 0, 105, 0, 111, 0, 110, 0, 32, 0, 102, 0, 97, 0, 105, 0, 108, 0, 101, 0, 
  100, 0, 46, 0, 10},
  {65, 0, 112, 0, 112, 0, 108, 0, 105, 0, 99, 0, 97, 0, 116, 0, 105, 0, 111, 0, 110, 0, 58, 0, 32},
  {80, 0, 97, 0, 116, 0, 104, 0, 58, 0, 32},
  {77, 0, 101, 0, 115, 0, 115, 0, 97, 0, 103, 0, 101, 0, 58, 0, 32},
  {104, 0, 116, 0, 116, 0, 112, 0, 115, 0, 58, 0, 47, 0, 47},
};
__declspec(align(16)) struct data_14001bf20 data_14001bf20 = {
  {89, 0, 111, 0, 117, 0, 32, 0, 109, 0, 117, 0, 115, 0, 116, 0, 32, 0, 105, 0, 110, 0, 115, 0, 116, 0, 97, 0, 108, 0, 108, 0, 32, 0, 46, 0, 78, 
  0, 69, 0, 84, 0, 32, 0, 68, 0, 101, 0, 115, 0, 107, 0, 116, 0, 111, 0, 112, 0, 32, 0, 82, 0, 117, 0, 110, 0, 116, 0, 105, 0, 109, 0, 101, 0, 
  32, 0, 116, 0, 111, 0, 32, 0, 114, 0, 117, 0, 110, 0, 32, 0, 116, 0, 104, 0, 105, 0, 115, 0, 32, 0, 97, 0, 112, 0, 112, 0, 108, 0, 105, 0, 
  99, 0, 97, 0, 116, 0, 105, 0, 111, 0, 110, 0, 46, 0, 10, 0, 10, 0, 65, 0, 114, 0, 99, 0, 104, 0, 105, 0, 116, 0, 101, 0, 99, 0, 116, 0, 117, 
  0, 114, 0, 101, 0, 58, 0, 32},
  {10, 0, 65, 0, 112, 0, 112, 0, 32, 0, 104, 0, 111, 0, 115, 0, 116, 0, 32, 0, 118, 0, 101, 0, 114, 0, 115, 0, 105, 0, 111, 0, 110, 0, 58, 0, 
  32, 0, 54, 0, 46, 0, 48, 0, 46, 0, 49, 0, 48, 0, 10, 0, 10},
  {68, 0, 79, 0, 84, 0, 78, 0, 69, 0, 84, 0, 95, 0, 68, 0, 73, 0, 83, 0, 65, 0, 66, 0, 76, 0, 69, 0, 95, 0, 71, 0, 85, 0, 73, 0, 95, 0, 69, 0, 
  82, 0, 82, 0, 79, 0, 82, 0, 83},
  {89, 0, 111, 0, 117, 0, 32, 0, 109, 0, 117, 0, 115, 0, 116, 0, 32, 0, 105, 0, 110, 0, 115, 0, 116, 0, 97, 0, 108, 0, 108, 0, 32, 0, 111, 0, 
  114, 0, 32, 0, 117, 0, 112, 0, 100, 0, 97, 0, 116, 0, 101, 0, 32, 0, 46, 0, 78, 0, 69, 0, 84, 0, 32, 0, 116, 0, 111, 0, 32, 0, 114, 0, 117, 
  0, 110, 0, 32, 0, 116, 0, 104, 0, 105, 0, 115, 0, 32, 0, 97, 0, 112, 0, 112, 0, 108, 0, 105, 0, 99, 0, 97, 0, 116, 0, 105, 0, 111, 0, 110, 0, 
  46, 0, 10, 0, 10, 0, 0, 0, 0, 0, 70, 0, 114, 0, 97, 0, 109, 0, 101, 0, 119, 0, 111, 0, 114, 0, 107, 0, 58, 0, 32, 0, 39},
};
struct data_14001c114 data_14001c114 = {
  {10, 0, 10},
  {66, 117, 110, 100, 108, 101, 32, 104, 101, 97, 100, 101, 114, 32, 118, 101, 114, 115, 105, 111, 110, 32, 99, 111, 109, 112, 97, 116, 105, 98, 
  105, 108, 105, 116, 121, 32, 99, 104, 101, 99, 107, 32, 102, 97, 105, 108, 101, 100, 46},
  {38, 0, 97, 0, 112, 0, 112, 0, 104, 0, 111, 0, 115, 0, 116, 0, 95, 0, 118, 0, 101, 0, 114, 0, 115, 0, 105, 0, 111, 0, 110, 0, 61},
  {54, 0, 46, 0, 48, 0, 46, 0, 49, 0, 48},
  {87, 0, 111, 0, 117, 0, 108, 0, 100, 0, 32, 0, 121, 0, 111, 0, 117, 0, 32, 0, 108, 0, 105, 0, 107, 0, 101, 0, 32, 0, 116, 0, 111, 0, 32, 0, 
  100, 0, 111, 0, 119, 0, 110, 0, 108, 0, 111, 0, 97, 0, 100, 0, 32, 0, 105, 0, 116, 0, 32, 0, 110, 0, 111, 0, 119, 0, 63, 0, 10, 0, 10, 0, 76, 
  0, 101, 0, 97, 0, 114, 0, 110, 0, 32, 0, 97, 0, 98, 0, 111, 0, 117, 0, 116, 0, 32},
  {102, 0, 114, 0, 97, 0, 109, 0, 101, 0, 119, 0, 111, 0, 114, 0, 107, 0, 32, 0, 114, 0, 101, 0, 115, 0, 111, 0, 108, 0, 117, 0, 116, 0, 105, 0, 
  111, 0, 110, 0, 58},
  {114, 0, 117, 0, 110, 0, 116, 0, 105, 0, 109, 0, 101, 0, 32, 0, 105, 0, 110, 0, 115, 0, 116, 0, 97, 0, 108, 0, 108, 0, 97, 0, 116, 0, 105, 0, 
  111, 0, 110, 0, 58},
  {10, 0, 104, 0, 116, 0, 116, 0, 112, 0, 115, 0, 58, 0, 47, 0, 47, 0, 97, 0, 107, 0, 97, 0, 46, 0, 109, 0, 115, 0, 47, 0, 100, 0, 111, 0, 116, 
  0, 110, 0, 101, 0, 116, 0, 47, 0, 97, 0, 112, 0, 112, 0, 45, 0, 108, 0, 97, 0, 117, 0, 110, 0, 99, 0, 104, 0, 45, 0, 102, 0, 97, 0, 105, 0, 
  108, 0, 101, 0, 100},
  {38, 0, 103, 0, 117, 0, 105, 0, 61, 0, 116, 0, 114, 0, 117, 0, 101},
  {83, 0, 104, 0, 111, 0, 119, 0, 105, 0, 110, 0, 103, 0, 32, 0, 101, 0, 114, 0, 114, 0, 111, 0, 114, 0, 32, 0, 100, 0, 105, 0, 97, 0, 108, 0, 
  111, 0, 103, 0, 32, 0, 102, 0, 111, 0, 114, 0, 32, 0, 97, 0, 112, 0, 112, 0, 108, 0, 105, 0, 99, 0, 97, 0, 116, 0, 105, 0, 111, 0, 110, 0, 
  58, 0, 32, 0, 39, 0, 37, 0, 115, 0, 39, 0, 32, 0, 45, 0, 32, 0, 101, 0, 114, 0, 114, 0, 111, 0, 114, 0, 32, 0, 99, 0, 111, 0, 100, 0, 101, 0, 
  58, 0, 32, 0, 48, 0, 120, 0, 37, 0, 120, 0, 32, 0, 45, 0, 32, 0, 117, 0, 114, 0, 108, 0, 58, 0, 32, 0, 39, 0, 37, 0, 115, 0, 39, 0, 32, 0, 
  45, 0, 32, 0, 100, 0, 105, 0, 97, 0, 108, 0, 111, 0, 103, 0, 32, 0, 109, 0, 101, 0, 115, 0, 115, 0, 97, 0, 103, 0, 101, 0, 58, 0, 32, 0, 37, 
  0, 115},
  {111, 0, 112, 0, 101, 0, 110},
  {82, 0, 101, 0, 100, 0, 105, 0, 114, 0, 101, 0, 99, 0, 116, 0, 105, 0, 110, 0, 103, 0, 32, 0, 101, 0, 114, 0, 114, 0, 111, 0, 114, 0, 115, 0, 
  32, 0, 116, 0, 111, 0, 32, 0, 99, 0, 117, 0, 115, 0, 116, 0, 111, 0, 109, 0, 32, 0, 119, 0, 114, 0, 105, 0, 116, 0, 101, 0, 114, 0, 46},
};
struct data_14001c438 data_14001c438 = {
  {0, 0, 0, 0, 152},
  {0, 0, 0, 0, 136, 0, 0, 0, 105, 111, 115, 116, 114, 101, 97, 109, 32, 115, 116, 114, 101, 97, 109, 32, 101, 114, 114, 111, 114},
  {67, 0, 79, 0, 82, 0, 69, 0, 72, 0, 79, 0, 83, 0, 84, 0, 95, 0, 84, 0, 82, 0, 65, 0, 67, 0, 69},
  {84, 0, 114, 0, 97, 0, 99, 0, 105, 0, 110, 0, 103, 0, 32, 0, 101, 0, 110, 0, 97, 0, 98, 0, 108, 0, 101, 0, 100, 0, 32, 0, 64, 0, 32, 0, 37, 0, 
  115},
  {67, 0, 79, 0, 82, 0, 69, 0, 72, 0, 79, 0, 83, 0, 84, 0, 95, 0, 84, 0, 82, 0, 65, 0, 67, 0, 69, 0, 70, 0, 73, 0, 76, 0, 69},
  {97},
  {67, 0, 79, 0, 82, 0, 69, 0, 72, 0, 79, 0, 83, 0, 84, 0, 95, 0, 84, 0, 82, 0, 65, 0, 67, 0, 69, 0, 95, 0, 86, 0, 69, 0, 82, 0, 66, 0, 79, 0, 
  83, 0, 73, 0, 84, 0, 89},
  {85, 0, 110, 0, 97, 0, 98, 0, 108, 0, 101, 0, 32, 0, 116, 0, 111, 0, 32, 0, 111, 0, 112, 0, 101, 0, 110, 0, 32, 0, 67, 0, 79, 0, 82, 0, 69, 0, 
  72, 0, 79, 0, 83, 0, 84, 0, 95, 0, 84, 0, 82, 0, 65, 0, 67, 0, 69, 0, 70, 0, 73, 0, 76, 0, 69, 0, 61, 0, 37, 0, 115, 0, 32, 0, 102, 0, 111, 
  0, 114, 0, 32, 0, 119, 0, 114, 0, 105, 0, 116, 0, 105, 0, 110, 0, 103},
  {0, 0, 0, 0, 118, 101, 99, 116, 111, 114, 32, 116, 111, 111, 32, 108, 111, 110, 103, 0, 105, 110, 118, 97, 108, 105, 100, 32, 115, 116, 111, 
  117, 108, 32, 97, 114, 103, 117, 109, 101, 110, 116},
};
__declspec(align(16)) struct data_14001c5d0 data_14001c5d0 = {
  {119, 0, 105, 0, 110, 0, 49, 0, 48},
  {120, 0, 54, 0, 52},
  {68, 0, 79, 0, 84, 0, 78, 0, 69, 0, 84, 0, 95, 0, 82, 0, 85, 0, 78, 0, 84, 0, 73, 0, 77, 0, 69, 0, 95, 0, 73, 0, 68},
  {45},
  {68, 0, 105, 0, 100, 0, 32, 0, 110, 0, 111, 0, 116, 0, 32, 0, 102, 0, 105, 0, 110, 0, 100, 0, 32, 0, 91, 0, 37, 0, 115, 0, 93, 0, 32, 0, 100, 
  0, 105, 0, 114, 0, 101, 0, 99, 0, 116, 0, 111, 0, 114, 0, 121, 0, 32, 0, 91, 0, 37, 0, 115, 0, 93},
};
struct data_14001c678 data_14001c678 = {
  {68, 0, 79, 0, 84, 0, 78, 0, 69, 0, 84, 0, 95, 0, 82, 0, 79, 0, 79, 0, 84, 0, 95},
  {68, 0, 79, 0, 84, 0, 78, 0, 69, 0, 84, 0, 95, 0, 82, 0, 79, 0, 79, 0, 84, 0, 40, 0, 120, 0, 56, 0, 54, 0, 41},
  {68, 0, 79, 0, 84, 0, 78, 0, 69, 0, 84, 0, 95, 0, 82, 0, 79, 0, 79, 0, 84, 0, 0, 0, 46},
  {109, 0, 105, 0, 115, 0, 115, 0, 105, 0, 110, 0, 103, 0, 95, 0, 114, 0, 117, 0, 110, 0, 116, 0, 105, 0, 109, 0, 101, 0, 61, 0, 116, 0, 114, 0, 
  117, 0, 101},
  {38, 0, 97, 0, 114, 0, 99, 0, 104, 0, 61},
  {38, 0, 114, 0, 105, 0, 100, 0, 61, 0, 0, 0, 102, 97, 108, 115, 101, 0, 0, 0, 116, 114, 117, 101, 0, 0, 0, 0, 37, 112},
  {101, 69, 0, 0, 112, 80},
  {37, 0, 99, 0, 32, 0, 71, 0, 77, 0, 84},
  {70, 0, 97, 0, 105, 0, 108, 0, 101, 0, 100, 0, 32, 0, 116, 0, 111, 0, 32, 0, 108, 0, 111, 0, 97, 0, 100, 0, 32, 0, 116, 0, 104, 0, 101, 0, 32, 
  0, 100, 0, 108, 0, 108, 0, 32, 0, 102, 0, 114, 0, 111, 0, 109, 0, 32, 0, 91, 0, 37, 0, 115, 0, 93, 0, 44, 0, 32, 0, 72, 0, 82, 0, 69, 0, 83, 
  0, 85, 0, 76, 0, 84, 0, 58, 0, 32, 0, 48, 0, 120, 0, 37, 0, 88},
  {112, 0, 97, 0, 108, 0, 58, 0, 58, 0, 108, 0, 111, 0, 97, 0, 100, 0, 95, 0, 108, 0, 105, 0, 98, 0, 114, 0, 97, 0, 114, 0, 121},
  {70, 0, 97, 0, 105, 0, 108, 0, 101, 0, 100, 0, 32, 0, 116, 0, 111, 0, 32, 0, 112, 0, 105, 0, 110, 0, 32, 0, 108, 0, 105, 0, 98, 0, 114, 0, 97, 
  0, 114, 0, 121, 0, 32, 0, 91, 0, 37, 0, 115, 0, 93, 0, 32, 0, 105, 0, 110, 0, 32, 0, 91, 0, 37, 0, 115, 0, 93},
  {76, 0, 111, 0, 97, 0, 100, 0, 101, 0, 100, 0, 32, 0, 108, 0, 105, 0, 98, 0, 114, 0, 97, 0, 114, 0, 121, 0, 32, 0, 102, 0, 114, 0, 111, 0, 
  109, 0, 32, 0, 37, 0, 115},
  {80, 0, 114, 0, 111, 0, 98, 0, 101, 0, 100, 0, 32, 0, 102, 0, 111, 0, 114, 0, 32, 0, 97, 0, 110, 0, 100, 0, 32, 0, 100, 0, 105, 0, 100, 0, 32, 
  0, 110, 0, 111, 0, 116, 0, 32, 0, 114, 0, 101, 0, 115, 0, 111, 0, 108, 0, 118, 0, 101, 0, 32, 0, 108, 0, 105, 0, 98, 0, 114, 0, 97, 0, 114, 
  0, 121, 0, 32, 0, 115, 0, 121, 0, 109, 0, 98, 0, 111, 0, 108, 0, 32, 0, 37, 0, 83},
  {80, 0, 114, 0, 111, 0, 103, 0, 114, 0, 97, 0, 109, 0, 70, 0, 105, 0, 108, 0, 101, 0, 115, 0, 40, 0, 120, 0, 56, 0, 54, 0, 41},
  {95, 0, 68, 0, 79, 0, 84, 0, 78, 0, 69, 0, 84, 0, 95, 0, 84, 0, 69, 0, 83, 0, 84, 0, 95, 0, 68, 0, 69, 0, 70, 0, 65, 0, 85, 0, 76, 0, 84, 0, 
  95, 0, 73, 0, 78, 0, 83, 0, 84, 0, 65, 0, 76, 0, 76, 0, 95, 0, 80, 0, 65, 0, 84, 0, 72},
  {80, 0, 114, 0, 111, 0, 103, 0, 114, 0, 97, 0, 109, 0, 70, 0, 105, 0, 108, 0, 101, 0, 115},
  {100, 0, 111, 0, 116, 0, 110, 0, 101, 0, 116, 0, 0, 0, 0, 0, 83, 0, 79, 0, 70, 0, 84, 0, 87, 0, 65, 0, 82, 0, 69, 0, 92, 0, 100, 0, 111, 0, 
  116, 0, 110, 0, 101, 0, 116, 0, 0, 0, 95, 0, 68, 0, 79, 0, 84, 0, 78, 0, 69, 0, 84, 0, 95, 0, 84, 0, 69, 0, 83, 0, 84, 0, 95, 0, 82, 0, 69, 
  0, 71, 0, 73, 0, 83, 0, 84, 0, 82, 0, 89, 0, 95, 0, 80, 0, 65, 0, 84, 0, 72},
};
__declspec(align(16)) struct data_14001ca80 data_14001ca80 = {
  {95, 0, 68, 0, 79, 0, 84, 0, 78, 0, 69, 0, 84, 0, 95, 0, 84, 0, 69, 0, 83, 0, 84, 0, 95, 0, 71, 0, 76, 0, 79, 0, 66, 0, 65, 0, 76, 0, 76, 0, 
  89, 0, 95, 0, 82, 0, 69, 0, 71, 0, 73, 0, 83, 0, 84, 0, 69, 0, 82, 0, 69, 0, 68, 0, 95, 0, 80, 0, 65, 0, 84, 0, 72},
  {67, 0, 97, 0, 110, 0, 39, 0, 116, 0, 32, 0, 111, 0, 112, 0, 101, 0, 110, 0, 32, 0, 116, 0, 104, 0, 101, 0, 32, 0, 83, 0, 68, 0, 75, 0, 32, 0, 
  105, 0, 110, 0, 115, 0, 116, 0, 97, 0, 108, 0, 108, 0, 101, 0, 100, 0, 32, 0, 108, 0, 111, 0, 99, 0, 97, 0, 116, 0, 105, 0, 111, 0, 110, 0, 
  32, 0, 114, 0, 101, 0, 103, 0, 105, 0, 115, 0, 116, 0, 114, 0, 121, 0, 32, 0, 107, 0, 101, 0, 121, 0, 44, 0, 32, 0, 114, 0, 101, 0, 115, 0, 
  117, 0, 108, 0, 116, 0, 58, 0, 32, 0, 48, 0, 120, 0, 37, 0, 88},
  {67, 0, 97, 0, 110, 0, 39, 0, 116, 0, 32, 0, 103, 0, 101, 0, 116, 0, 32, 0, 116, 0, 104, 0, 101, 0, 32, 0, 115, 0, 105, 0, 122, 0, 101, 0, 32, 
  0, 111, 0, 102, 0, 32, 0, 116, 0, 104, 0, 101, 0, 32, 0, 83, 0, 68, 0, 75, 0, 32, 0, 108, 0, 111, 0, 99, 0, 97, 0, 116, 0, 105, 0, 111, 0, 
  110, 0, 32, 0, 114, 0, 101, 0, 103, 0, 105, 0, 115, 0, 116, 0, 114, 0, 121, 0, 32, 0, 118, 0, 97, 0, 108, 0, 117, 0, 101, 0, 32, 0, 111, 0, 
  114, 0, 32, 0, 105, 0, 116, 0, 39, 0, 115, 0, 32, 0, 101, 0, 109, 0, 112, 0, 116, 0, 121, 0, 44, 0, 32, 0, 114, 0, 101, 0, 115, 0, 117, 0, 
  108, 0, 116, 0, 58, 0, 32, 0, 48, 0, 120, 0, 37, 0, 88},
  {67, 0, 97, 0, 110, 0, 39, 0, 116, 0, 32, 0, 103, 0, 101, 0, 116, 0, 32, 0, 116, 0, 104, 0, 101, 0, 32, 0, 118, 0, 97, 0, 108, 0, 117, 0, 101, 
  0, 32, 0, 111, 0, 102, 0, 32, 0, 116, 0, 104, 0, 101, 0, 32, 0, 83, 0, 68, 0, 75, 0, 32, 0, 108, 0, 111, 0, 99, 0, 97, 0, 116, 0, 105, 0, 
  111, 0, 110, 0, 32, 0, 114, 0, 101, 0, 103, 0, 105, 0, 115, 0, 116, 0, 114, 0, 121, 0, 32, 0, 118, 0, 97, 0, 108, 0, 117, 0, 101, 0, 44, 0, 
  32, 0, 114, 0, 101, 0, 115, 0, 117, 0, 108, 0, 116, 0, 58, 0, 32, 0, 48, 0, 120, 0, 37, 0, 88},
};
__declspec(align(16)) struct data_14001ccc0 data_14001ccc0 = {
  {119, 0, 105, 0, 110, 0, 55},
  {119, 0, 105, 0, 110, 0, 56},
  {119, 0, 105, 0, 110, 0, 56, 0, 49},
  {119, 0, 105, 0, 110},
  {70, 0, 97, 0, 105, 0, 108, 0, 101, 0, 100, 0, 32, 0, 116, 0, 111, 0, 32, 0, 114, 0, 101, 0, 97, 0, 100, 0, 32, 0, 101, 0, 110, 0, 118, 0, 
  105, 0, 114, 0, 111, 0, 110, 0, 109, 0, 101, 0, 110, 0, 116, 0, 32, 0, 118, 0, 97, 0, 114, 0, 105, 0, 97, 0, 98, 0, 108, 0, 101, 0, 32, 0, 
  91, 0, 37, 0, 115, 0, 93, 0, 44, 0, 32, 0, 72, 0, 82, 0, 69, 0, 83, 0, 85, 0, 76, 0, 84, 0, 58, 0, 32, 0, 48, 0, 120, 0, 37, 0, 88},
  {69, 0, 114, 0, 114, 0, 111, 0, 114, 0, 32, 0, 114, 0, 101, 0, 115, 0, 111, 0, 108, 0, 118, 0, 105, 0, 110, 0, 103, 0, 32, 0, 102, 0, 117, 0, 
  108, 0, 108, 0, 32, 0, 112, 0, 97, 0, 116, 0, 104, 0, 32, 0, 91, 0, 37, 0, 115, 0, 93},
};
__declspec(align(16)) struct data_14001cdc0 data_14001cdc0 = {
  {107, 0, 101, 0, 114, 0, 110, 0, 101, 0, 108, 0, 51, 0, 50, 0, 46, 0, 100, 0, 108, 0, 108},
  {67, 0, 111, 0, 117, 0, 108, 0, 100, 0, 32, 0, 110, 0, 111, 0, 116, 0, 32, 0, 108, 0, 111, 0, 97, 0, 100, 0, 32, 0, 39, 0, 107, 0, 101, 0, 
  114, 0, 110, 0, 101, 0, 108, 0, 51, 0, 50, 0, 46, 0, 100, 0, 108, 0, 108, 0, 39, 0, 58, 0, 32, 0, 37, 0, 117, 0, 0, 0, 0, 0, 0, 0, 73, 115, 
  87, 111, 119, 54, 52, 80, 114, 111, 99, 101, 115, 115, 50},
  {67, 0, 97, 0, 108, 0, 108, 0, 32, 0, 116, 0, 111, 0, 32, 0, 73, 0, 115, 0, 87, 0, 111, 0, 119, 0, 54, 0, 52, 0, 80, 0, 114, 0, 111, 0, 99, 0, 
  101, 0, 115, 0, 115, 0, 50, 0, 32, 0, 102, 0, 97, 0, 105, 0, 108, 0, 101, 0, 100, 0, 58, 0, 32, 0, 37, 0, 117},
  {92, 0, 92, 0, 63, 0, 92},
  {92, 0, 92, 0, 46, 0, 92},
  {92, 0, 92, 0, 63, 0, 92, 0, 85, 0, 78, 0, 67, 0, 92},
  {92, 0, 92},
};
unsigned __int8 byte_14001d068[56] = {82, 0, 101, 0, 115, 0, 111, 0, 108, 0, 118, 0, 101, 0, 100, 0, 32, 0, 102, 0, 120, 0, 114, 0, 32, 0, 91, 0, 37, 0, 115, 0, 93, 0, 46, 0, 46, 
  0, 46}; // its end is not proven
__declspec(align(16)) struct data_14001d140 data_14001d140 = {
  {85, 0, 115, 0, 105, 0, 110, 0, 103, 0, 32, 0, 101, 0, 110, 0, 118, 0, 105, 0, 114, 0, 111, 0, 110, 0, 109, 0, 101, 0, 110, 0, 116, 0, 32, 0, 
  118, 0, 97, 0, 114, 0, 105, 0, 97, 0, 98, 0, 108, 0, 101, 0, 32, 0, 37, 0, 115, 0, 61, 0, 91, 0, 37, 0, 115, 0, 93, 0, 32, 0, 97, 0, 115, 0, 
  32, 0, 114, 0, 117, 0, 110, 0, 116, 0, 105, 0, 109, 0, 101, 0, 32, 0, 108, 0, 111, 0, 99, 0, 97, 0, 116, 0, 105, 0, 111, 0, 110, 0, 46},
  {85, 0, 115, 0, 105, 0, 110, 0, 103, 0, 32, 0, 103, 0, 108, 0, 111, 0, 98, 0, 97, 0, 108, 0, 32, 0, 105, 0, 110, 0, 115, 0, 116, 0, 97, 0, 
  108, 0, 108, 0, 97, 0, 116, 0, 105, 0, 111, 0, 110, 0, 32, 0, 108, 0, 111, 0, 99, 0, 97, 0, 116, 0, 105, 0, 111, 0, 110, 0, 32, 0, 91, 0, 37, 
  0, 115, 0, 93, 0, 32, 0, 97, 0, 115, 0, 32, 0, 114, 0, 117, 0, 110, 0, 116, 0, 105, 0, 109, 0, 101, 0, 32, 0, 108, 0, 111, 0, 99, 0, 97, 0, 
  116, 0, 105, 0, 111, 0, 110, 0, 46},
  {65, 0, 32, 0, 102, 0, 97, 0, 116, 0, 97, 0, 108, 0, 32, 0, 101, 0, 114, 0, 114, 0, 111, 0, 114, 0, 32, 0, 111, 0, 99, 0, 99, 0, 117, 0, 114, 
  0, 114, 0, 101, 0, 100, 0, 44, 0, 32, 0, 116, 0, 104, 0, 101, 0, 32, 0, 100, 0, 101, 0, 102, 0, 97, 0, 117, 0, 108, 0, 116, 0, 32, 0, 105, 0, 
  110, 0, 115, 0, 116, 0, 97, 0, 108, 0, 108, 0, 32, 0, 108, 0, 111, 0, 99, 0, 97, 0, 116, 0, 105, 0, 111, 0, 110, 0, 32, 0, 99, 0, 97, 0, 110, 
  0, 110, 0, 111, 0, 116, 0, 32, 0, 98, 0, 101, 0, 32, 0, 111, 0, 98, 0, 116, 0, 97, 0, 105, 0, 110, 0, 101, 0, 100, 0, 46},
  {104, 0, 111, 0, 115, 0, 116},
  {102, 0, 120, 0, 114},
  {84, 0, 104, 0, 101, 0, 32, 0, 114, 0, 101, 0, 113, 0, 117, 0, 105, 0, 114, 0, 101, 0, 100, 0, 32, 0, 108, 0, 105, 0, 98, 0, 114, 0, 97, 0, 
  114, 0, 121, 0, 32, 0, 37, 0, 115, 0, 32, 0, 99, 0, 111, 0, 117, 0, 108, 0, 100, 0, 32, 0, 110, 0, 111, 0, 116, 0, 32, 0, 98, 0, 101, 0, 32, 
  0, 102, 0, 111, 0, 117, 0, 110, 0, 100, 0, 46, 0, 32, 0, 83, 0, 101, 0, 97, 0, 114, 0, 99, 0, 104, 0, 101, 0, 100, 0, 32, 0, 119, 0, 105, 0, 
  116, 0, 104, 0, 32, 0, 114, 0, 111, 0, 111, 0, 116, 0, 32, 0, 112, 0, 97, 0, 116, 0, 104, 0, 32, 0, 91, 0, 37, 0, 115, 0, 93, 0, 44, 0, 32, 
  0, 101, 0, 110, 0, 118, 0, 105, 0, 114, 0, 111, 0, 110, 0, 109, 0, 101, 0, 110, 0, 116, 0, 32, 0, 118, 0, 97, 0, 114, 0, 105, 0, 97, 0, 98, 
  0, 108, 0, 101, 0, 32, 0, 91, 0, 37, 0, 115, 0, 93, 0, 44, 0, 32, 0, 100, 0, 101, 0, 102, 0, 97, 0, 117, 0, 108, 0, 116, 0, 32, 0, 105, 0, 
  110, 0, 115, 0, 116, 0, 97, 0, 108, 0, 108, 0, 32, 0, 108, 0, 111, 0, 99, 0, 97, 0, 116, 0, 105, 0, 111, 0, 110, 0, 32, 0, 91, 0, 37, 0, 115, 
  0, 93, 0, 44, 0, 32, 0, 115, 0, 101, 0, 108, 0, 102, 0, 45, 0, 114, 0, 101, 0, 103, 0, 105, 0, 115, 0, 116, 0, 101, 0, 114, 0, 101, 0, 100, 
  0, 32, 0, 99, 0, 111, 0, 110, 0, 102, 0, 105, 0, 103, 0, 32, 0, 108, 0, 111, 0, 99, 0, 97, 0, 116, 0, 105, 0, 111, 0, 110, 0, 32, 0, 91, 0, 
  37, 0, 115, 0, 93},
  {89, 0, 111, 0, 117, 0, 32, 0, 109, 0, 117, 0, 115, 0, 116, 0, 32, 0, 105, 0, 110, 0, 115, 0, 116, 0, 97, 0, 108, 0, 108, 0, 32, 0, 46, 0, 78, 
  0, 69, 0, 84, 0, 32, 0, 116, 0, 111, 0, 32, 0, 114, 0, 117, 0, 110, 0, 32, 0, 116, 0, 104, 0, 105, 0, 115, 0, 32, 0, 97, 0, 112, 0, 112, 0, 
  108, 0, 105, 0, 99, 0, 97, 0, 116, 0, 105, 0, 111, 0, 110, 0, 46, 0, 10, 0, 10, 0, 65, 0, 112, 0, 112, 0, 58, 0, 32, 0, 37, 0, 115, 0, 10, 0, 
  65, 0, 114, 0, 99, 0, 104, 0, 105, 0, 116, 0, 101, 0, 99, 0, 116, 0, 117, 0, 114, 0, 101, 0, 58, 0, 32, 0, 37, 0, 115, 0, 10, 0, 65, 0, 112, 
  0, 112, 0, 32, 0, 104, 0, 111, 0, 115, 0, 116, 0, 32, 0, 118, 0, 101, 0, 114, 0, 115, 0, 105, 0, 111, 0, 110, 0, 58, 0, 32, 0, 37, 0, 115, 0, 
  10, 0, 46, 0, 78, 0, 69, 0, 84, 0, 32, 0, 108, 0, 111, 0, 99, 0, 97, 0, 116, 0, 105, 0, 111, 0, 110, 0, 58, 0, 32, 0, 78, 0, 111, 0, 116, 0, 
  32, 0, 102, 0, 111, 0, 117, 0, 110, 0, 100, 0, 10, 0, 10, 0, 76, 0, 101, 0, 97, 0, 114, 0, 110, 0, 32, 0, 97, 0, 98, 0, 111, 0, 117, 0, 116, 
  0, 32, 0, 114, 0, 117, 0, 110, 0, 116, 0, 105, 0, 109, 0, 101, 0, 32, 0, 105, 0, 110, 0, 115, 0, 116, 0, 97, 0, 108, 0, 108, 0, 97, 0, 116, 
  0, 105, 0, 111, 0, 110, 0, 58, 0, 10, 0, 104, 0, 116, 0, 116, 0, 112, 0, 115, 0, 58, 0, 47, 0, 47, 0, 97, 0, 107, 0, 97, 0, 46, 0, 109, 0, 
  115, 0, 47, 0, 100, 0, 111, 0, 116, 0, 110, 0, 101, 0, 116, 0, 47, 0, 97, 0, 112, 0, 112, 0, 45, 0, 108, 0, 97, 0, 117, 0, 110, 0, 99, 0, 
  104, 0, 45, 0, 102, 0, 97, 0, 105, 0, 108, 0, 101, 0, 100, 0, 10, 0, 10, 0, 68, 0, 111, 0, 119, 0, 110, 0, 108, 0, 111, 0, 97, 0, 100, 0, 32, 
  0, 116, 0, 104, 0, 101, 0, 32, 0, 46, 0, 78, 0, 69, 0, 84, 0, 32, 0, 114, 0, 117, 0, 110, 0, 116, 0, 105, 0, 109, 0, 101, 0, 58, 0, 10, 0, 
  37, 0, 115, 0, 38, 0, 97, 0, 112, 0, 112, 0, 104, 0, 111, 0, 115, 0, 116, 0, 95, 0, 118, 0, 101, 0, 114, 0, 115, 0, 105, 0, 111, 0, 110, 0, 
  61, 0, 37, 0, 115},
  {84, 0, 104, 0, 101, 0, 32, 0, 109, 0, 97, 0, 110, 0, 97, 0, 103, 0, 101, 0, 100, 0, 32, 0, 68, 0, 76, 0, 76, 0, 32, 0, 98, 0, 111, 0, 117, 0, 
  110, 0, 100, 0, 32, 0, 116, 0, 111, 0, 32, 0, 116, 0, 104, 0, 105, 0, 115, 0, 32, 0, 101, 0, 120, 0, 101, 0, 99, 0, 117, 0, 116, 0, 97, 0, 
  98, 0, 108, 0, 101, 0, 32, 0, 99, 0, 111, 0, 117, 0, 108, 0, 100, 0, 32, 0, 110, 0, 111, 0, 116, 0, 32, 0, 98, 0, 101, 0, 32, 0, 114, 0, 101, 
  0, 116, 0, 114, 0, 105, 0, 101, 0, 118, 0, 101, 0, 100, 0, 32, 0, 102, 0, 114, 0, 111, 0, 109, 0, 32, 0, 116, 0, 104, 0, 101, 0, 32, 0, 101, 
  0, 120, 0, 101, 0, 99, 0, 117, 0, 116, 0, 97, 0, 98, 0, 108, 0, 101, 0, 32, 0, 105, 0, 109, 0, 97, 0, 103, 0, 101, 0, 46},
  {84, 0, 104, 0, 105, 0, 115, 0, 32, 0, 101, 0, 120, 0, 101, 0, 99, 0, 117, 0, 116, 0, 97, 0, 98, 0, 108, 0, 101, 0, 32, 0, 105, 0, 115, 0, 32, 
  0, 110, 0, 111, 0, 116, 0, 32, 0, 98, 0, 111, 0, 117, 0, 110, 0, 100, 0, 32, 0, 116, 0, 111, 0, 32, 0, 97, 0, 32, 0, 109, 0, 97, 0, 110, 0, 
  97, 0, 103, 0, 101, 0, 100, 0, 32, 0, 68, 0, 76, 0, 76, 0, 32, 0, 116, 0, 111, 0, 32, 0, 101, 0, 120, 0, 101, 0, 99, 0, 117, 0, 116, 0, 101, 
  0, 46, 0, 32, 0, 84, 0, 104, 0, 101, 0, 32, 0, 98, 0, 105, 0, 110, 0, 100, 0, 105, 0, 110, 0, 103, 0, 32, 0, 118, 0, 97, 0, 108, 0, 117, 0, 
  101, 0, 32, 0, 105, 0, 115, 0, 58, 0, 32, 0, 39, 0, 37, 0, 115, 0, 39},
  {84, 0, 104, 0, 101, 0, 32, 0, 109, 0, 97, 0, 110, 0, 97, 0, 103, 0, 101, 0, 100, 0, 32, 0, 68, 0, 76, 0, 76, 0, 32, 0, 98, 0, 111, 0, 117, 0, 
  110, 0, 100, 0, 32, 0, 116, 0, 111, 0, 32, 0, 116, 0, 104, 0, 105, 0, 115, 0, 32, 0, 101, 0, 120, 0, 101, 0, 99, 0, 117, 0, 116, 0, 97, 0, 
  98, 0, 108, 0, 101, 0, 32, 0, 105, 0, 115, 0, 58, 0, 32, 0, 39, 0, 37, 0, 115, 0, 39},
  {32, 0, 32, 0, 95, 0, 32, 0, 84, 0, 111, 0, 32, 0, 114, 0, 117, 0, 110, 0, 32, 0, 116, 0, 104, 0, 105, 0, 115, 0, 32, 0, 97, 0, 112, 0, 112, 
  0, 108, 0, 105, 0, 99, 0, 97, 0, 116, 0, 105, 0, 111, 0, 110, 0, 44, 0, 32, 0, 121, 0, 111, 0, 117, 0, 32, 0, 110, 0, 101, 0, 101, 0, 100, 0, 
  32, 0, 116, 0, 111, 0, 32, 0, 105, 0, 110, 0, 115, 0, 116, 0, 97, 0, 108, 0, 108, 0, 32, 0, 97, 0, 32, 0, 110, 0, 101, 0, 119, 0, 101, 0, 
  114, 0, 32, 0, 118, 0, 101, 0, 114, 0, 115, 0, 105, 0, 111, 0, 110, 0, 32, 0, 111, 0, 102, 0, 32, 0, 46, 0, 78, 0, 69, 0, 84, 0, 32, 0, 67, 
  0, 111, 0, 114, 0, 101, 0, 46},
  {32, 0, 32, 0, 45, 0, 32, 0, 37, 0, 115, 0, 38, 0, 97, 0, 112, 0, 112, 0, 104, 0, 111, 0, 115, 0, 116, 0, 95, 0, 118, 0, 101, 0, 114, 0, 115, 
  0, 105, 0, 111, 0, 110, 0, 61, 0, 37, 0, 115},
  {70, 0, 97, 0, 105, 0, 108, 0, 101, 0, 100, 0, 32, 0, 116, 0, 111, 0, 32, 0, 114, 0, 101, 0, 115, 0, 111, 0, 108, 0, 118, 0, 101, 0, 32, 0, 
  102, 0, 117, 0, 108, 0, 108, 0, 32, 0, 112, 0, 97, 0, 116, 0, 104, 0, 32, 0, 111, 0, 102, 0, 32, 0, 116, 0, 104, 0, 101, 0, 32, 0, 99, 0, 
  117, 0, 114, 0, 114, 0, 101, 0, 110, 0, 116, 0, 32, 0, 101, 0, 120, 0, 101, 0, 99, 0, 117, 0, 116, 0, 97, 0, 98, 0, 108, 0, 101, 0, 32, 0, 
  91, 0, 37, 0, 115, 0, 93},
  {65, 0, 32, 0, 102, 0, 97, 0, 116, 0, 97, 0, 108, 0, 32, 0, 101, 0, 114, 0, 114, 0, 111, 0, 114, 0, 32, 0, 119, 0, 97, 0, 115, 0, 32, 0, 101, 
  0, 110, 0, 99, 0, 111, 0, 117, 0, 110, 0, 116, 0, 101, 0, 114, 0, 101, 0, 100, 0, 46, 0, 32, 0, 84, 0, 104, 0, 105, 0, 115, 0, 32, 0, 101, 0, 
  120, 0, 101, 0, 99, 0, 117, 0, 116, 0, 97, 0, 98, 0, 108, 0, 101, 0, 32, 0, 119, 0, 97, 0, 115, 0, 32, 0, 110, 0, 111, 0, 116, 0, 32, 0, 98, 
  0, 111, 0, 117, 0, 110, 0, 100, 0, 32, 0, 116, 0, 111, 0, 32, 0, 108, 0, 111, 0, 97, 0, 100, 0, 32, 0, 97, 0, 32, 0, 109, 0, 97, 0, 110, 0, 
  97, 0, 103, 0, 101, 0, 100, 0, 32, 0, 68, 0, 76, 0, 76, 0, 46},
  {68, 0, 101, 0, 116, 0, 101, 0, 99, 0, 116, 0, 101, 0, 100, 0, 32, 0, 83, 0, 105, 0, 110, 0, 103, 0, 108, 0, 101, 0, 45, 0, 70, 0, 105, 0, 
  108, 0, 101, 0, 32, 0, 97, 0, 112, 0, 112, 0, 32, 0, 98, 0, 117, 0, 110, 0, 100, 0, 108, 0, 101},
  {84, 0, 104, 0, 101, 0, 32, 0, 97, 0, 112, 0, 112, 0, 108, 0, 105, 0, 99, 0, 97, 0, 116, 0, 105, 0, 111, 0, 110, 0, 32, 0, 116, 0, 111, 0, 32, 
  0, 101, 0, 120, 0, 101, 0, 99, 0, 117, 0, 116, 0, 101, 0, 32, 0, 100, 0, 111, 0, 101, 0, 115, 0, 32, 0, 110, 0, 111, 0, 116, 0, 32, 0, 101, 
  0, 120, 0, 105, 0, 115, 0, 116, 0, 58, 0, 32, 0, 39, 0, 37, 0, 115, 0, 39, 0, 46},
  {73, 0, 110, 0, 118, 0, 111, 0, 107, 0, 105, 0, 110, 0, 103, 0, 32, 0, 102, 0, 120, 0, 32, 0, 114, 0, 101, 0, 115, 0, 111, 0, 108, 0, 118, 0, 
  101, 0, 114, 0, 32, 0, 91, 0, 37, 0, 115, 0, 93, 0, 32, 0, 104, 0, 111, 0, 115, 0, 116, 0, 102, 0, 120, 0, 114, 0, 95, 0, 109, 0, 97, 0, 105, 
  0, 110, 0, 95, 0, 98, 0, 117, 0, 110, 0, 100, 0, 108, 0, 101, 0, 95, 0, 115, 0, 116, 0, 97, 0, 114, 0, 116, 0, 117, 0, 112, 0, 105, 0, 110, 
  0, 102, 0, 111},
  {72, 0, 111, 0, 115, 0, 116, 0, 32, 0, 112, 0, 97, 0, 116, 0, 104, 0, 58, 0, 32, 0, 91, 0, 37, 0, 115, 0, 93},
  {68, 0, 111, 0, 116, 0, 110, 0, 101, 0, 116, 0, 32, 0, 112, 0, 97, 0, 116, 0, 104, 0, 58, 0, 32, 0, 91, 0, 37, 0, 115, 0, 93},
  {65, 0, 112, 0, 112, 0, 32, 0, 112, 0, 97, 0, 116, 0, 104, 0, 58, 0, 32, 0, 91, 0, 37, 0, 115, 0, 93},
  {66, 0, 117, 0, 110, 0, 100, 0, 108, 0, 101, 0, 32, 0, 72, 0, 101, 0, 97, 0, 100, 0, 101, 0, 114, 0, 32, 0, 79, 0, 102, 0, 102, 0, 115, 0, 
  101, 0, 116, 0, 58, 0, 32, 0, 91, 0, 37, 0, 108, 0, 120, 0, 93},
  {84, 0, 104, 0, 101, 0, 32, 0, 114, 0, 101, 0, 113, 0, 117, 0, 105, 0, 114, 0, 101, 0, 100, 0, 32, 0, 108, 0, 105, 0, 98, 0, 114, 0, 97, 0, 
  114, 0, 121, 0, 32, 0, 37, 0, 115, 0, 32, 0, 100, 0, 111, 0, 101, 0, 115, 0, 32, 0, 110, 0, 111, 0, 116, 0, 32, 0, 115, 0, 117, 0, 112, 0, 
  112, 0, 111, 0, 114, 0, 116, 0, 32, 0, 115, 0, 105, 0, 110, 0, 103, 0, 108, 0, 101, 0, 45, 0, 102, 0, 105, 0, 108, 0, 101, 0, 32, 0, 97, 0, 
  112, 0, 112, 0, 115, 0, 46},
  {73, 0, 110, 0, 118, 0, 111, 0, 107, 0, 105, 0, 110, 0, 103, 0, 32, 0, 102, 0, 120, 0, 32, 0, 114, 0, 101, 0, 115, 0, 111, 0, 108, 0, 118, 0, 
  101, 0, 114, 0, 32, 0, 91, 0, 37, 0, 115, 0, 93, 0, 32, 0, 104, 0, 111, 0, 115, 0, 116, 0, 102, 0, 120, 0, 114, 0, 95, 0, 109, 0, 97, 0, 105, 
  0, 110, 0, 95, 0, 115, 0, 116, 0, 97, 0, 114, 0, 116, 0, 117, 0, 112, 0, 105, 0, 110, 0, 102, 0, 111},
  {84, 0, 104, 0, 101, 0, 32, 0, 114, 0, 101, 0, 113, 0, 117, 0, 105, 0, 114, 0, 101, 0, 100, 0, 32, 0, 108, 0, 105, 0, 98, 0, 114, 0, 97, 0, 
  114, 0, 121, 0, 32, 0, 37, 0, 115, 0, 32, 0, 100, 0, 111, 0, 101, 0, 115, 0, 32, 0, 110, 0, 111, 0, 116, 0, 32, 0, 115, 0, 117, 0, 112, 0, 
  112, 0, 111, 0, 114, 0, 116, 0, 32, 0, 114, 0, 101, 0, 108, 0, 97, 0, 116, 0, 105, 0, 118, 0, 101, 0, 32, 0, 97, 0, 112, 0, 112, 0, 32, 0, 
  100, 0, 108, 0, 108, 0, 32, 0, 112, 0, 97, 0, 116, 0, 104, 0, 115, 0, 46},
  {73, 0, 110, 0, 118, 0, 111, 0, 107, 0, 105, 0, 110, 0, 103, 0, 32, 0, 102, 0, 120, 0, 32, 0, 114, 0, 101, 0, 115, 0, 111, 0, 108, 0, 118, 0, 
  101, 0, 114, 0, 32, 0, 91, 0, 37, 0, 115, 0, 93, 0, 32, 0, 118, 0, 49},
  {84, 0, 104, 0, 101, 0, 32, 0, 114, 0, 101, 0, 113, 0, 117, 0, 105, 0, 114, 0, 101, 0, 100, 0, 32, 0, 108, 0, 105, 0, 98, 0, 114, 0, 97, 0, 
  114, 0, 121, 0, 32, 0, 37, 0, 115, 0, 32, 0, 100, 0, 111, 0, 101, 0, 115, 0, 32, 0, 110, 0, 111, 0, 116, 0, 32, 0, 99, 0, 111, 0, 110, 0, 
  116, 0, 97, 0, 105, 0, 110, 0, 32, 0, 116, 0, 104, 0, 101, 0, 32, 0, 101, 0, 120, 0, 112, 0, 101, 0, 99, 0, 116, 0, 101, 0, 100, 0, 32, 0, 
  101, 0, 110, 0, 116, 0, 114, 0, 121, 0, 32, 0, 112, 0, 111, 0, 105, 0, 110, 0, 116, 0, 46},
  {53, 0, 97, 0, 52, 0, 48, 0, 48, 0, 99, 0, 50, 0, 49, 0, 50, 0, 97, 0, 102, 0, 100, 0, 102, 0, 56, 0, 101, 0, 54, 0, 55, 0, 53, 0, 99, 0, 57, 
  0, 97, 0, 49, 0, 100, 0, 51, 0, 56, 0, 52, 0, 52, 0, 50, 0, 101, 0, 54, 0, 100, 0, 50, 0, 102, 0, 49, 0, 57, 0, 102, 0, 55, 0, 98, 0, 55, 0, 
  52},
  {97, 0, 112, 0, 112, 0, 104, 0, 111, 0, 115, 0, 116},
  {45, 0, 45, 0, 45, 0, 32, 0, 73, 0, 110, 0, 118, 0, 111, 0, 107, 0, 101, 0, 100, 0, 32, 0, 37, 0, 115, 0, 32, 0, 91, 0, 118, 0, 101, 0, 114, 
  0, 115, 0, 105, 0, 111, 0, 110, 0, 58, 0, 32, 0, 37, 0, 115, 0, 44, 0, 32, 0, 99, 0, 111, 0, 109, 0, 109, 0, 105, 0, 116, 0, 32, 0, 104, 0, 
  97, 0, 115, 0, 104, 0, 58, 0, 32, 0, 37, 0, 115, 0, 93, 0, 32, 0, 109, 0, 97, 0, 105, 0, 110, 0, 32, 0, 61, 0, 32, 0, 123},
  {37, 0, 115},
  {125},
};
__declspec(align(16)) struct data_14001e220 data_14001e220 = {
  {1, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 160, 54, 2, 0, 72, 226, 1, 0, 32, 226, 1, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 2, 0, 0, 0, 96, 226, 1, 0, 0, 0, 0, 0, 0, 0, 0, 0, 120, 226, 1, 0, 248, 225, 1, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 160, 54, 2, 0, 1, 0, 0, 0, 0, 0, 0, 0, 255, 255, 255, 255, 0, 0, 0, 0, 64, 0, 0, 0, 72, 226, 1},
  {1, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 168, 53, 2, 0, 200, 226, 1, 0, 160, 226, 1, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 2, 0, 0, 0, 224, 226, 1, 0, 0, 0, 0, 0, 0, 0, 0, 0, 248, 226, 1, 0, 248, 225, 1, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 168, 53, 2, 0, 1, 0, 0, 0, 0, 0, 0, 0, 255, 255, 255, 255, 0, 0, 0, 0, 64, 0, 0, 0, 200, 226, 1},
  {1, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 120, 53, 2, 0, 72, 227, 1, 0, 32, 227, 1, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 3, 0, 0, 0, 96, 227, 1, 0, 0, 0, 0, 0, 0, 0, 0, 0, 128, 227, 1, 0, 248, 226, 1, 0, 248, 225, 1, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 120, 53, 2, 0, 2, 0, 0, 0, 0, 0, 0, 0, 255, 255, 255, 255, 0, 0, 0, 0, 64, 0, 0, 0, 72, 227, 1, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 1, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 208, 53, 2, 0, 208, 227, 1, 0, 168, 227, 1, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 3, 0, 0, 0, 232, 227, 1, 0, 0, 0, 0, 0, 0, 0, 0, 0, 8, 228, 1, 0, 248, 226, 1, 0, 248, 225, 1, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 208, 53, 2, 0, 2, 0, 0, 0, 0, 0, 0, 0, 255, 255, 255, 255, 0, 0, 0, 0, 64, 0, 0, 0, 
  208, 227, 1},
  {1, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 248, 53, 2, 0, 88, 228, 1, 0, 48, 228, 1, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 3, 0, 0, 0, 112, 228, 1, 0, 0, 0, 0, 0, 0, 0, 0, 0, 144, 228, 1, 0, 248, 226, 1, 0, 248, 225, 1, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 248, 53, 2, 0, 2, 0, 0, 0, 0, 0, 0, 0, 255, 255, 255, 255, 0, 0, 0, 0, 64, 0, 0, 0, 88, 228, 1},
  {1, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 120, 54, 2, 0, 224, 228, 1, 0, 184, 228, 1, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 2, 0, 0, 0, 248, 228, 1, 0, 0, 0, 0, 0, 0, 0, 0, 0, 16, 229, 1, 0, 248, 225, 1, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 120, 54, 2, 0, 1, 0, 0, 0, 0, 0, 0, 0, 255, 255, 255, 255, 0, 0, 0, 0, 64, 0, 0, 0, 224, 228, 1},
  {1, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 160, 55, 2, 0, 96, 229, 1, 0, 56, 229, 1, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 1, 0, 0, 0, 120, 229, 1, 0, 0, 0, 0, 0, 0, 0, 0, 0, 136, 229, 1, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 160, 55, 2, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 255, 255, 255, 255, 0, 0, 0, 0, 64, 0, 0, 0, 96, 229, 1},
};
__declspec(align(16)) struct data_14001e7a0 data_14001e7a0 = {
  {1, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 240, 54, 2, 0, 200, 231, 1, 0, 160, 231, 1, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 2, 0, 0, 0, 224, 231, 1, 0, 0, 0, 0, 0, 0, 0, 0, 0, 248, 231, 1, 0, 248, 225, 1, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 240, 54, 2, 0, 1, 0, 0, 0, 0, 0, 0, 0, 255, 255, 255, 255, 0, 0, 0, 0, 64, 0, 0, 0, 200, 231, 1, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 1, 0, 0, 0, 4, 0, 0, 0, 56, 232, 1, 0, 0, 0, 0, 0, 0, 0, 0, 0, 96, 232, 1, 0, 64, 230, 1, 0, 136, 229, 1, 0, 160, 230, 1, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 80, 56, 2, 0, 3, 0, 0, 0, 0, 0, 0, 0, 255, 255, 255, 255, 0, 0, 0, 0, 
  64, 0, 0, 0, 32, 232, 1},
  {1, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 120, 56, 2, 0, 176, 232, 1, 0, 136, 232, 1, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 1, 0, 0, 0, 5, 0, 0, 0, 200, 232, 1, 0, 0, 0, 0, 0, 0, 0, 0, 0, 248, 232, 1, 0, 96, 232, 1, 0, 64, 230, 1, 0, 136, 229, 1, 0, 160, 230, 1, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 120, 56, 2, 0, 4, 0, 0, 0, 0, 0, 0, 0, 255, 255, 255, 
  255, 0, 0, 0, 0, 64, 0, 0, 0, 176, 232, 1},
  {1, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 160, 56, 2, 0, 72, 233, 1, 0, 32, 233, 1, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  1, 0, 0, 0, 4, 0, 0, 0, 96, 233, 1, 0, 0, 0, 0, 0, 0, 0, 0, 0, 136, 233, 1, 0, 64, 230, 1, 0, 136, 229, 1, 0, 160, 230, 1, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 160, 56, 2, 0, 3, 0, 0, 0, 0, 0, 0, 0, 255, 255, 255, 255, 0, 0, 0, 0, 64, 0, 0, 0, 
  72, 233, 1},
  {1, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 57, 2, 0, 216, 233, 1, 0, 176, 233, 1, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  1, 0, 0, 0, 4, 0, 0, 0, 240, 233, 1, 0, 0, 0, 0, 0, 0, 0, 0, 0, 24, 234, 1, 0, 64, 230, 1, 0, 136, 229, 1, 0, 160, 230, 1, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 57, 2, 0, 3, 0, 0, 0, 0, 0, 0, 0, 255, 255, 255, 255, 0, 0, 0, 0, 64, 0, 0, 0, 
  216, 233, 1},
};
unsigned __int8 byte_140021008[56] = {0, 0, 0, 0, 192, 19, 0, 0, 0, 0, 0, 0, 40, 16, 2, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 2, 0, 0, 0, 80, 19, 2, 0, 248, 19, 2}; // its end is not proven
__declspec(align(16)) struct data_1400210d0 data_1400210d0 = {
  {0, 0, 0, 0, 192, 19, 0, 0, 0, 0, 0, 0, 240, 16, 2, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 3, 0, 0, 0, 16, 17, 2, 0, 168, 16, 2, 
  0, 248, 19, 2, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 208, 53, 2, 0, 0, 0, 0, 0, 255, 255, 255, 255, 0, 0, 0, 0, 24, 
  0, 0, 0, 224, 37, 1},
  {0, 0, 0, 0, 192, 19, 0, 0, 0, 0, 0, 0, 88, 17, 2, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 3, 0, 0, 0, 120, 17, 2, 0, 168, 16, 2, 
  0, 248, 19, 2, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 248, 53, 2, 0, 0, 0, 0, 0, 255, 255, 255, 255, 0, 0, 0, 0, 24, 
  0, 0, 0, 160, 38, 1},
  {0, 0, 0, 0, 192, 19, 0, 0, 0, 0, 0, 0, 192, 17, 2, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 2, 0, 0, 0, 0, 19, 2, 0, 248, 19, 2, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 192, 19, 0, 0, 0, 0, 0, 0, 248, 17, 2, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 2, 
  0, 0, 0, 16, 18, 2, 0, 248, 19, 2, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 32, 54, 2, 0, 0, 0, 0, 0, 255, 255, 255, 255, 0, 0, 0, 
  0, 24, 0, 0, 0, 108, 107, 1, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 3, 0, 0, 0, 216, 18, 2, 0, 80, 19, 2, 0, 248, 19, 2, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 2, 0, 0, 0, 40, 19, 2, 0, 248, 19, 2, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 200, 54, 2, 0, 0, 0, 
  0, 0, 255, 255, 255, 255, 0, 0, 0, 0, 40, 0, 0, 0, 160, 24},
  {0, 0, 0, 0, 192, 19, 0, 0, 0, 0, 0, 0, 88, 18, 2},
  {0, 0, 0, 0, 192, 19, 0, 0, 0, 0, 0, 0, 160, 19, 2, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 104, 55, 2, 0, 0, 0, 0, 0, 
  255, 255, 255, 255, 0, 0, 0, 0, 24, 0, 0, 0, 48, 20, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 120, 54, 2, 0, 0, 0, 0, 0, 255, 
  255, 255, 255, 0, 0, 0, 0, 24, 0, 0, 0, 208, 20, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 240, 54, 2, 0, 0, 0, 0, 0, 255, 255, 
  255, 255, 0, 0, 0, 0, 24, 0, 0, 0, 144, 26, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 16, 0, 0, 0, 160, 54, 2, 0, 0, 0, 0, 0, 255, 255, 255, 
  255, 0, 0, 0, 0, 24, 0, 0, 0, 112, 20, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 24, 55, 2, 0, 0, 0, 0, 0, 255, 255, 255, 255, 0, 
  0, 0, 0, 40, 0, 0, 0, 0, 25, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 5, 0, 0, 0, 208, 19, 2, 0, 112, 18, 2, 0, 120, 19, 2, 0, 0, 19, 2, 0, 
  248, 19, 2, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 72, 54, 2, 0, 0, 0, 0, 0, 255, 255, 255, 
  255, 0, 0, 0, 0, 40, 0, 0, 0, 160, 24, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 64, 55, 2, 0, 0, 0, 0, 0, 255, 255, 255, 255, 0, 
  0, 0, 0, 24, 0, 0, 0, 16, 19},
  {0, 0, 0, 0, 192, 19, 0, 0, 0, 0, 0, 0, 56, 18, 2, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 120, 21, 2, 0, 0, 0, 0, 0, 0, 0, 0, 0, 14, 27, 2, 0, 
  56, 144, 1, 0, 32, 23, 2, 0, 0, 0, 0, 0, 0, 0, 0, 0, 42, 27, 2, 0, 224, 145, 1, 0, 16, 23, 2, 0, 0, 0, 0, 0, 0, 0, 0, 0, 70, 27, 2, 0, 208, 
  145, 1, 0, 64, 21, 2, 0, 0, 0, 0, 0, 0, 0, 0, 0, 192, 27, 2, 0, 0, 144, 1, 0, 224, 23, 2, 0, 0, 0, 0, 0, 0, 0, 0, 0, 18, 29, 2, 0, 160, 146, 
  1, 0, 144, 24, 2, 0, 0, 0, 0, 0, 0, 0, 0, 0, 52, 29, 2, 0, 80, 147, 1, 0, 72, 23, 2, 0, 0, 0, 0, 0, 0, 0, 0, 0, 84, 29, 2, 0, 8, 146, 1, 0, 
  240, 24, 2, 0, 0, 0, 0, 0, 0, 0, 0, 0, 116, 29, 2, 0, 176, 147, 1, 0, 48, 23, 2, 0, 0, 0, 0, 0, 0, 0, 0, 0, 150, 29, 2, 0, 240, 145, 1, 0, 
  120, 23, 2, 0, 0, 0, 0, 0, 0, 0, 0, 0, 184, 29, 2, 0, 56, 146, 1, 0, 200, 23, 2, 0, 0, 0, 0, 0, 0, 0, 0, 0, 218, 29, 2, 0, 136, 146, 1, 0, 
  40, 25, 2, 0, 0, 0, 0, 0, 0, 0, 0, 0, 250, 29, 2, 0, 232, 147, 1, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 162, 27, 2, 
  0, 0, 0, 0, 0, 146, 27, 2, 0, 0, 0, 0, 0, 122, 27, 2, 0, 0, 0, 0, 0, 98, 27, 2, 0, 0, 0, 0, 0, 82, 27, 2, 0, 0, 0, 0, 0, 178, 27, 2, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 178, 25, 2, 0, 0, 0, 0, 0, 194, 25, 2, 0, 0, 0, 0, 0, 214, 25, 2, 0, 0, 0, 0, 0, 236, 25, 2, 0, 0, 0, 0, 0, 2, 
  26, 2, 0, 0, 0, 0, 0, 26, 26, 2, 0, 0, 0, 0, 0, 54, 26, 2, 0, 0, 0, 0, 0, 80, 26, 2, 0, 0, 0, 0, 0, 92, 26, 2, 0, 0, 0, 0, 0, 114, 26, 2, 0, 
  0, 0, 0, 0, 130, 26, 2, 0, 0, 0, 0, 0, 158, 25, 2, 0, 0, 0, 0, 0, 170, 26, 2, 0, 0, 0, 0, 0, 188, 26, 2, 0, 0, 0, 0, 0, 212, 26, 2, 0, 0, 0, 
  0, 0, 234, 26, 2, 0, 0, 0, 0, 0, 252, 26, 2, 0, 0, 0, 0, 0, 78, 32, 2, 0, 0, 0, 0, 0, 68, 32, 2, 0, 0, 0, 0, 0, 54, 32, 2, 0, 0, 0, 0, 0, 40, 
  32, 2, 0, 0, 0, 0, 0, 28, 32, 2, 0, 0, 0, 0, 0, 134, 25, 2, 0, 0, 0, 0, 0, 114, 25, 2, 0, 0, 0, 0, 0, 92, 25, 2, 0, 0, 0, 0, 0, 154, 26, 2, 
  0, 0, 0, 0, 0, 72, 25, 2, 0, 0, 0, 0, 0, 244, 31, 2, 0, 0, 0, 0, 0, 228, 31, 2, 0, 0, 0, 0, 0, 210, 31, 2, 0, 0, 0, 0, 0, 190, 31, 2, 0, 0, 
  0, 0, 0, 176, 31, 2, 0, 0, 0, 0, 0, 154, 31, 2, 0, 0, 0, 0, 0, 128, 31, 2, 0, 0, 0, 0, 0, 106, 31, 2, 0, 0, 0, 0, 0, 84, 31, 2, 0, 0, 0, 0, 
  0, 58, 31, 2, 0, 0, 0, 0, 0, 38, 31, 2, 0, 0, 0, 0, 0, 10, 31, 2, 0, 0, 0, 0, 0, 246, 30, 2, 0, 0, 0, 0, 0, 216, 30, 2, 0, 0, 0, 0, 0, 188, 
  30, 2, 0, 0, 0, 0, 0, 168, 30, 2, 0, 0, 0, 0, 0, 142, 30, 2, 0, 0, 0, 0, 0, 122, 30, 2, 0, 0, 0, 0, 0, 106, 30, 2, 0, 0, 0, 0, 0, 90, 30, 2, 
  0, 0, 0, 0, 0, 74, 30, 2, 0, 0, 0, 0, 0, 44, 30, 2, 0, 0, 0, 0, 0, 26, 30, 2, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 54, 27, 2, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 28, 27, 2, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 244, 28, 2, 0, 0, 0, 0, 0, 130, 28, 2, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 146, 34, 2, 0, 0, 0, 0, 0, 6, 33, 2, 0, 0, 0, 0, 0, 26, 28, 2, 0, 0, 0, 0, 0, 126, 32, 2, 0, 0, 0, 0, 0, 160, 28, 2, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 136, 32, 2, 0, 0, 0, 0, 0, 164, 32, 2, 0, 0, 0, 0, 0, 208, 28, 2, 0, 0, 0, 0, 0, 108, 32, 2, 0, 0, 0, 0, 0, 92, 
  32, 2, 0, 0, 0, 0, 0, 222, 32, 2, 0, 0, 0, 0, 0, 124, 34, 2, 0, 0, 0, 0, 0, 148, 32, 2, 0, 0, 0, 0, 0, 190, 32, 2, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 222, 28, 2, 0, 0, 0, 0, 0, 132, 33, 2, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 18, 34, 2, 0, 0, 0, 0, 0, 40, 34, 2, 0, 0, 0, 0, 0, 
  252, 33, 2, 0, 0, 0, 0, 0, 240, 33, 2, 0, 0, 0, 0, 0, 208, 33, 2, 0, 0, 0, 0, 0, 206, 27, 2, 0, 0, 0, 0, 0, 176, 33, 2, 0, 0, 0, 0, 0, 152, 
  33, 2, 0, 0, 0, 0, 0, 18, 33, 2, 0, 0, 0, 0, 0, 116, 33, 2, 0, 0, 0, 0, 0, 54, 34, 2, 0, 0, 0, 0, 0, 98, 33, 2, 0, 0, 0, 0, 0, 46, 33, 2, 0, 
  0, 0, 0, 0, 88, 33, 2, 0, 0, 0, 0, 0, 178, 34, 2, 0, 0, 0, 0, 0, 140, 28, 2, 0, 0, 0, 0, 0, 10, 34, 2, 0, 0, 0, 0, 0, 244, 32, 2, 0, 0, 0, 0, 
  0, 74, 33, 2, 0, 0, 0, 0, 0, 68, 34, 2, 0, 0, 0, 0, 0, 78, 34, 2, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 110, 28, 2, 0, 0, 0, 0, 0, 34, 28, 
  2, 0, 0, 0, 0, 0, 100, 28, 2, 0, 0, 0, 0, 0, 72, 28, 2, 0, 0, 0, 0, 0, 44, 28, 2, 0, 0, 0, 0, 0, 26, 34, 2, 0, 0, 0, 0, 0, 180, 28, 2, 0, 0, 
  0, 0, 0, 244, 27, 2, 0, 0, 0, 0, 0, 6, 28, 2, 0, 0, 0, 0, 0, 16, 28, 2, 0, 0, 0, 0, 0, 162, 34, 2, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  252, 32, 2, 0, 0, 0, 0, 0, 190, 34, 2, 0, 0, 0, 0, 0, 212, 32, 2, 0, 0, 0, 0, 0, 170, 28, 2, 0, 0, 0, 0, 0, 150, 28, 2, 0, 0, 0, 0, 0, 120, 
  28, 2, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 230, 28, 2, 0, 0, 0, 0, 0, 8, 29, 2, 0, 0, 0, 0, 0, 252, 28, 2, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 140, 2, 71, 101, 116, 77, 111, 100, 117, 108, 101, 72, 97, 110, 100, 108, 101, 87, 0, 0, 48, 4, 79, 117, 116, 112, 117, 116, 68, 
  101, 98, 117, 103, 83, 116, 114, 105, 110, 103, 87, 0, 0, 141, 1, 70, 105, 110, 100, 70, 105, 114, 115, 116, 70, 105, 108, 101, 69, 120, 87, 
  0, 0, 65, 1, 69, 110, 116, 101, 114, 67, 114, 105, 116, 105, 99, 97, 108, 83, 101, 99, 116, 105, 111, 110, 0, 0, 109, 2, 71, 101, 116, 70, 
  117, 108, 108, 80, 97, 116, 104, 78, 97, 109, 101, 87, 0, 0, 158, 1, 70, 105, 110, 100, 78, 101, 120, 116, 70, 105, 108, 101, 87, 0, 42, 2, 
  71, 101, 116, 67, 117, 114, 114, 101, 110, 116, 80, 114, 111, 99, 101, 115, 115, 0, 139, 2, 71, 101, 116, 77, 111, 100, 117, 108, 101, 72, 
  97, 110, 100, 108, 101, 69, 120, 87, 0, 0, 136, 2, 71, 101, 116, 77, 111, 100, 117, 108, 101, 70, 105, 108, 101, 78, 97, 109, 101, 87, 0, 0, 
  214, 3, 76, 101, 97, 118, 101, 67, 114, 105, 116, 105, 99, 97, 108, 83, 101, 99, 116, 105, 111, 110, 0, 0, 124, 3, 73, 110, 105, 116, 105, 
  97, 108, 105, 122, 101, 67, 114, 105, 116, 105, 99, 97, 108, 83, 101, 99, 116, 105, 111, 110, 0, 77, 2, 71, 101, 116, 69, 110, 118, 105, 114, 
  111, 110, 109, 101, 110, 116, 86, 97, 114, 105, 97, 98, 108, 101, 87, 0, 135, 1, 70, 105, 110, 100, 67, 108, 111, 115, 101, 0, 8, 4, 77, 117, 
  108, 116, 105, 66, 121, 116, 101, 84, 111, 87, 105, 100, 101, 67, 104, 97, 114, 0, 116, 2, 71, 101, 116, 76, 97, 115, 116, 69, 114, 114, 111, 
  114, 0, 0, 86, 2, 71, 101, 116, 70, 105, 108, 101, 65, 116, 116, 114, 105, 98, 117, 116, 101, 115, 69, 120, 87, 0, 0, 218, 3, 76, 111, 97, 
  100, 76, 105, 98, 114, 97, 114, 121, 65, 0, 0, 196, 2, 71, 101, 116, 80, 114, 111, 99, 65, 100, 100, 114, 101, 115, 115, 0, 0, 27, 1, 68, 
  101, 108, 101, 116, 101, 67, 114, 105, 116, 105, 99, 97, 108, 83, 101, 99, 116, 105, 111, 110, 0, 41, 6, 87, 105, 100, 101, 67, 104, 97, 114, 
  84, 111, 77, 117, 108, 116, 105, 66, 121, 116, 101, 0, 170, 3, 73, 115, 87, 111, 119, 54, 52, 80, 114, 111, 99, 101, 115, 115, 0, 0, 220, 3, 
  76, 111, 97, 100, 76, 105, 98, 114, 97, 114, 121, 69, 120, 87, 0, 0, 75, 69, 82, 78, 69, 76, 51, 50, 46, 100, 108, 108, 0, 0, 138, 2, 77, 
  101, 115, 115, 97, 103, 101, 66, 111, 120, 87, 0, 85, 83, 69, 82, 51, 50, 46, 100, 108, 108, 0, 0, 176, 1, 83, 104, 101, 108, 108, 69, 120, 
  101, 99, 117, 116, 101, 87, 0, 83, 72, 69, 76, 76, 51, 50, 46, 100, 108, 108, 0, 202, 2, 82, 101, 112, 111, 114, 116, 69, 118, 101, 110, 116, 
  87, 0, 0, 184, 2, 82, 101, 103, 105, 115, 116, 101, 114, 69, 118, 101, 110, 116, 83, 111, 117, 114, 99, 101, 87, 0, 0, 237, 0, 68, 101, 114, 
  101, 103, 105, 115, 116, 101, 114, 69, 118, 101, 110, 116, 83, 111, 117, 114, 99, 101, 0, 139, 2, 82, 101, 103, 71, 101, 116, 86, 97, 108, 
  117, 101, 87, 0, 0, 150, 2, 82, 101, 103, 79, 112, 101, 110, 75, 101, 121, 69, 120, 87, 0, 101, 2, 82, 101, 103, 67, 108, 111, 115, 101, 75, 
  101, 121, 0, 65, 68, 86, 65, 80, 73, 51, 50, 46, 100, 108, 108, 0, 0, 57, 0, 95, 105, 110, 118, 97, 108, 105, 100, 95, 112, 97, 114, 97, 109, 
  101, 116, 101, 114, 95, 110, 111, 105, 110, 102, 111, 95, 110, 111, 114, 101, 116, 117, 114, 110, 0, 0, 0, 0, 95, 95, 97, 99, 114, 116, 95, 
  105, 111, 98, 95, 102, 117, 110, 99, 0, 129, 0, 102, 112, 117, 116, 119, 99, 0, 0, 130, 0, 102, 112, 117, 116, 119, 115, 0, 0, 24, 0, 102, 
  114, 101, 101, 0, 0, 119, 0, 102, 102, 108, 117, 115, 104, 0, 0, 7, 0, 95, 95, 115, 116, 100, 105, 111, 95, 99, 111, 109, 109, 111, 110, 95, 
  118, 102, 119, 112, 114, 105, 110, 116, 102, 0, 0, 17, 0, 95, 95, 115, 116, 100, 105, 111, 95, 99, 111, 109, 109, 111, 110, 95, 118, 115, 
  119, 112, 114, 105, 110, 116, 102, 0, 0, 98, 0, 95, 119, 102, 111, 112, 101, 110, 0, 152, 0, 115, 101, 116, 118, 98, 117, 102, 0, 152, 0, 
  116, 111, 117, 112, 112, 101, 114, 0, 115, 0, 119, 99, 115, 116, 111, 117, 108, 0, 33, 0, 95, 101, 114, 114, 110, 111, 0, 0, 166, 0, 119, 99, 
  115, 110, 99, 109, 112, 0, 23, 0, 99, 97, 108, 108, 111, 99, 0, 0, 138, 0, 115, 116, 114, 99, 115, 112, 110, 0, 15, 0, 95, 95, 115, 116, 100, 
  105, 111, 95, 99, 111, 109, 109, 111, 110, 95, 118, 115, 112, 114, 105, 110, 116, 102, 95, 115, 0, 18, 0, 108, 111, 99, 97, 108, 101, 99, 
  111, 110, 118, 0, 0, 203, 0, 102, 114, 101, 120, 112, 0, 32, 0, 95, 103, 109, 116, 105, 109, 101, 54, 52, 95, 115, 0, 71, 0, 95, 119, 116, 
  111, 105, 0, 71, 0, 119, 99, 115, 102, 116, 105, 109, 101, 0, 0, 48, 0, 95, 116, 105, 109, 101, 54, 52, 0, 97, 112, 105, 45, 109, 115, 45, 
  119, 105, 110, 45, 99, 114, 116, 45, 114, 117, 110, 116, 105, 109, 101, 45, 108, 49, 45, 49, 45, 48, 46, 100, 108, 108, 0, 97, 112, 105, 45, 
  109, 115, 45, 119, 105, 110, 45, 99, 114, 116, 45, 115, 116, 100, 105, 111, 45, 108, 49, 45, 49, 45, 48, 46, 100, 108, 108, 0, 97, 112, 105, 
  45, 109, 115, 45, 119, 105, 110, 45, 99, 114, 116, 45, 104, 101, 97, 112, 45, 108, 49, 45, 49, 45, 48, 46, 100, 108, 108, 0, 0, 97, 112, 105, 
  45, 109, 115, 45, 119, 105, 110, 45, 99, 114, 116, 45, 115, 116, 114, 105, 110, 103, 45, 108, 49, 45, 49, 45, 48, 46, 100, 108, 108, 0, 0, 
  97, 112, 105, 45, 109, 115, 45, 119, 105, 110, 45, 99, 114, 116, 45, 99, 111, 110, 118, 101, 114, 116, 45, 108, 49, 45, 49, 45, 48, 46, 100, 
  108, 108, 0, 97, 112, 105, 45, 109, 115, 45, 119, 105, 110, 45, 99, 114, 116, 45, 108, 111, 99, 97, 108, 101, 45, 108, 49, 45, 49, 45, 48, 
  46, 100, 108, 108, 0, 0, 97, 112, 105, 45, 109, 115, 45, 119, 105, 110, 45, 99, 114, 116, 45, 109, 97, 116, 104, 45, 108, 49, 45, 49, 45, 48, 
  46, 100, 108, 108, 0, 0, 97, 112, 105, 45, 109, 115, 45, 119, 105, 110, 45, 99, 114, 116, 45, 116, 105, 109, 101, 45, 108, 49, 45, 49, 45, 
  48, 46, 100, 108, 108, 0, 0, 239, 2, 71, 101, 116, 83, 116, 114, 105, 110, 103, 84, 121, 112, 101, 87, 0, 0, 126, 3, 73, 110, 105, 116, 105, 
  97, 108, 105, 122, 101, 67, 114, 105, 116, 105, 99, 97, 108, 83, 101, 99, 116, 105, 111, 110, 69, 120, 0, 61, 1, 69, 110, 99, 111, 100, 101, 
  80, 111, 105, 110, 116, 101, 114, 0, 20, 1, 68, 101, 99, 111, 100, 101, 80, 111, 105, 110, 116, 101, 114, 0, 201, 3, 76, 67, 77, 97, 112, 83, 
  116, 114, 105, 110, 103, 69, 120, 0, 233, 4, 82, 116, 108, 67, 97, 112, 116, 117, 114, 101, 67, 111, 110, 116, 101, 120, 116, 0, 241, 4, 82, 
  116, 108, 76, 111, 111, 107, 117, 112, 70, 117, 110, 99, 116, 105, 111, 110, 69, 110, 116, 114, 121, 0, 0, 248, 4, 82, 116, 108, 86, 105, 
  114, 116, 117, 97, 108, 85, 110, 119, 105, 110, 100, 0, 0, 216, 5, 85, 110, 104, 97, 110, 100, 108, 101, 100, 69, 120, 99, 101, 112, 116, 
  105, 111, 110, 70, 105, 108, 116, 101, 114, 0, 0, 151, 5, 83, 101, 116, 85, 110, 104, 97, 110, 100, 108, 101, 100, 69, 120, 99, 101, 112, 
  116, 105, 111, 110, 70, 105, 108, 116, 101, 114, 0, 182, 5, 84, 101, 114, 109, 105, 110, 97, 116, 101, 80, 114, 111, 99, 101, 115, 115, 0, 0, 
  158, 3, 73, 115, 80, 114, 111, 99, 101, 115, 115, 111, 114, 70, 101, 97, 116, 117, 114, 101, 80, 114, 101, 115, 101, 110, 116, 0, 151, 3, 73, 
  115, 68, 101, 98, 117, 103, 103, 101, 114, 80, 114, 101, 115, 101, 110, 116, 0, 100, 4, 81, 117, 101, 114, 121, 80, 101, 114, 102, 111, 114, 
  109, 97, 110, 99, 101, 67, 111, 117, 110, 116, 101, 114, 0, 43, 2, 71, 101, 116, 67, 117, 114, 114, 101, 110, 116, 80, 114, 111, 99, 101, 
  115, 115, 73, 100, 0, 47, 2, 71, 101, 116, 67, 117, 114, 114, 101, 110, 116, 84, 104, 114, 101, 97, 100, 73, 100, 0, 0, 1, 3, 71, 101, 116, 
  83, 121, 115, 116, 101, 109, 84, 105, 109, 101, 65, 115, 70, 105, 108, 101, 84, 105, 109, 101, 0, 129, 3, 73, 110, 105, 116, 105, 97, 108, 
  105, 122, 101, 83, 76, 105, 115, 116, 72, 101, 97, 100, 0, 247, 4, 82, 116, 108, 85, 110, 119, 105, 110, 100, 69, 120, 0, 243, 4, 82, 116, 
  108, 80, 99, 84, 111, 70, 105, 108, 101, 72, 101, 97, 100, 101, 114, 0, 123, 4, 82, 97, 105, 115, 101, 69, 120, 99, 101, 112, 116, 105, 111, 
  110, 0, 0, 87, 5, 83, 101, 116, 76, 97, 115, 116, 69, 114, 114, 111, 114, 0, 0, 125, 3, 73, 110, 105, 116, 105, 97, 108, 105, 122, 101, 67, 
  114, 105, 116, 105, 99, 97, 108, 83, 101, 99, 116, 105, 111, 110, 65, 110, 100, 83, 112, 105, 110, 67, 111, 117, 110, 116, 0, 200, 5, 84, 
  108, 115, 65, 108, 108, 111, 99, 0, 0, 202, 5, 84, 108, 115, 71, 101, 116, 86, 97, 108, 117, 101, 0, 203, 5, 84, 108, 115, 83, 101, 116, 86, 
  97, 108, 117, 101, 0, 201, 5, 84, 108, 115, 70, 114, 101, 101, 0, 189, 1, 70, 114, 101, 101, 76, 105, 98, 114, 97, 114, 121, 0, 13, 0, 95, 
  108, 111, 99, 107, 95, 108, 111, 99, 97, 108, 101, 115, 0, 15, 0, 95, 117, 110, 108, 111, 99, 107, 95, 108, 111, 99, 97, 108, 101, 115, 0, 
  25, 0, 109, 97, 108, 108, 111, 99, 0, 0, 19, 0, 115, 101, 116, 108, 111, 99, 97, 108, 101, 0, 6, 0, 95, 95, 112, 99, 116, 121, 112, 101, 95, 
  102, 117, 110, 99, 0, 2, 0, 95, 95, 95, 108, 99, 95, 108, 111, 99, 97, 108, 101, 95, 110, 97, 109, 101, 95, 102, 117, 110, 99, 0, 0, 0, 0, 
  95, 95, 95, 108, 99, 95, 99, 111, 100, 101, 112, 97, 103, 101, 95, 102, 117, 110, 99, 0, 73, 0, 95, 119, 99, 115, 100, 117, 112, 0, 3, 0, 95, 
  95, 95, 109, 98, 95, 99, 117, 114, 95, 109, 97, 120, 95, 102, 117, 110, 99, 0, 0, 84, 0, 97, 98, 111, 114, 116, 0, 169, 0, 119, 99, 115, 110, 
  108, 101, 110, 0, 8, 0, 95, 99, 97, 108, 108, 110, 101, 119, 104, 0, 52, 0, 95, 105, 110, 105, 116, 105, 97, 108, 105, 122, 101, 95, 111, 
  110, 101, 120, 105, 116, 95, 116, 97, 98, 108, 101, 0, 0, 60, 0, 95, 114, 101, 103, 105, 115, 116, 101, 114, 95, 111, 110, 101, 120, 105, 
  116, 95, 102, 117, 110, 99, 116, 105, 111, 110, 0, 30, 0, 95, 99, 114, 116, 95, 97, 116, 101, 120, 105, 116, 0, 22, 0, 95, 99, 101, 120, 105, 
  116, 0, 0, 64, 0, 95, 115, 101, 104, 95, 102, 105, 108, 116, 101, 114, 95, 101, 120, 101, 0, 66, 0, 95, 115, 101, 116, 95, 97, 112, 112, 95, 
  116, 121, 112, 101, 0, 9, 0, 95, 95, 115, 101, 116, 117, 115, 101, 114, 109, 97, 116, 104, 101, 114, 114, 0, 0, 25, 0, 95, 99, 111, 110, 102, 
  105, 103, 117, 114, 101, 95, 119, 105, 100, 101, 95, 97, 114, 103, 118, 0, 0, 53, 0, 95, 105, 110, 105, 116, 105, 97, 108, 105, 122, 101, 95, 
  119, 105, 100, 101, 95, 101, 110, 118, 105, 114, 111, 110, 109, 101, 110, 116, 0, 0, 41, 0, 95, 103, 101, 116, 95, 105, 110, 105, 116, 105, 
  97, 108, 95, 119, 105, 100, 101, 95, 101, 110, 118, 105, 114, 111, 110, 109, 101, 110, 116, 0, 54, 0, 95, 105, 110, 105, 116, 116, 101, 114, 
  109, 0, 55, 0, 95, 105, 110, 105, 116, 116, 101, 114, 109, 95, 101, 0, 85, 0, 101, 120, 105, 116, 0, 0, 35, 0, 95, 101, 120, 105, 116, 0, 84, 
  0, 95, 115, 101, 116, 95, 102, 109, 111, 100, 101, 0, 0, 4, 0, 95, 95, 112, 95, 95, 95, 97, 114, 103, 99, 0, 0, 6, 0, 95, 95, 112, 95, 95, 
  95, 119, 97, 114, 103, 118, 0, 21, 0, 95, 99, 95, 101, 120, 105, 116, 0, 61, 0, 95, 114, 101, 103, 105, 115, 116, 101, 114, 95, 116, 104, 
  114, 101, 97, 100, 95, 108, 111, 99, 97, 108, 95, 101, 120, 101, 95, 97, 116, 101, 120, 105, 116, 95, 99, 97, 108, 108, 98, 97, 99, 107, 0, 
  0, 8, 0, 95, 99, 111, 110, 102, 105, 103, 116, 104, 114, 101, 97, 100, 108, 111, 99, 97, 108, 101, 0, 22, 0, 95, 115, 101, 116, 95, 110, 101, 
  119, 95, 109, 111, 100, 101, 0, 1, 0, 95, 95, 112, 95, 95, 99, 111, 109, 109, 111, 100, 101, 0, 0, 103, 0, 116, 101, 114, 109, 105, 110, 97, 
  116, 101, 0, 137, 0, 115, 116, 114, 99, 112, 121, 95, 115},
};
volatile int unk_140023000 = -1;
__int64 qword_140023008 = 10LL;
__int64 qword_140023018 = -47936899621427LL;
__int64 qword_140023020 = 0x2b992ddfa232LL;
int dword_140023030 = 1;
int dword_140023034 = 2;
__int64 qword_140023038 = 8239LL;
__int64 qword_140023040 = 63488LL;
int dword_140023048 = 1;
int dword_140023050 = -1;
int dword_140023060 = 1;
__int64 qword_140023068;
__declspec(align(16)) struct data_140023090 data_140023090 = {
  {(void *)&off_14001b9b0},
  {5},
  100,
};
__declspec(align(16)) struct data_1400230d0 data_1400230d0 = {
  {88},
  ".dll",
  {0},
  0,
  7,
  {0},
  0,
  7,
  {0},
  7,
  {0},
  0,
  7,
  {0},
  7,
};
__declspec(align(16)) struct data_140023960 data_140023960;
struct_172 *off_140023ad8;
__int64 qword_140023ae8;
struct_172 *off_140023af8[1]; // its end is not proven
unsigned __int8 byte_140023b00;
__declspec(align(16)) struct data_140023b70 data_140023b70;
volatile __int64 unk_140023d28;
unsigned __int8 byte_140023d30;
unsigned __int8 byte_140023d31;
struct data_140023d38 data_140023d38;
int dword_140023d70;
int dword_140023d74;
__int64 qword_140023d80;
int dword_140023d88;
__int64 qword_140023d90;
__declspec(align(16)) struct data_140023e10 data_140023e10;
__int64 qword_140023ea8;
__int64 qword_140023f08;
unsigned int dword_1400242e0;
int dword_1400242e4;
__declspec(align(16)) struct data_1400242f0 data_1400242f0;
__declspec(align(16)) struct data_140024430 data_140024430;
void *off_140024470;
unsigned __int8 byte_140024478[8]; // its end is not proven
struct data_140024498 data_140024498;
struct data_1400244e8 data_1400244e8;
#pragma pack(pop)


// called before main: the constructors of the variables of the program
#pragma section(".CRT$XCU", read)
__declspec(allocate(".CRT$XCU")) void (__cdecl *const startup_1)(void) = (void (__cdecl *)(void))sub_140001120;
#ifdef _M_IX86
#pragma comment(linker, "/include:_startup_1")
#else
#pragma comment(linker, "/include:startup_1")
#endif
__declspec(allocate(".CRT$XCU")) void (__cdecl *const startup_2)(void) = (void (__cdecl *)(void))sub_140001160;
#ifdef _M_IX86
#pragma comment(linker, "/include:_startup_2")
#else
#pragma comment(linker, "/include:startup_2")
#endif
__declspec(allocate(".CRT$XCU")) void (__cdecl *const startup_3)(void) = (void (__cdecl *)(void))sub_140001180;
#ifdef _M_IX86
#pragma comment(linker, "/include:_startup_3")
#else
#pragma comment(linker, "/include:startup_3")
#endif
__declspec(allocate(".CRT$XCU")) void (__cdecl *const startup_4)(void) = (void (__cdecl *)(void))sub_140001150;
#ifdef _M_IX86
#pragma comment(linker, "/include:_startup_4")
#else
#pragma comment(linker, "/include:startup_4")
#endif
__declspec(allocate(".CRT$XCU")) void (__cdecl *const startup_5)(void) = (void (__cdecl *)(void))sub_140001140;
#ifdef _M_IX86
#pragma comment(linker, "/include:_startup_5")
#else
#pragma comment(linker, "/include:startup_5")
#endif
__declspec(allocate(".CRT$XCU")) void (__cdecl *const startup_6)(void) = (void (__cdecl *)(void))sub_140001000;
#ifdef _M_IX86
#pragma comment(linker, "/include:_startup_6")
#else
#pragma comment(linker, "/include:startup_6")
#endif
__declspec(allocate(".CRT$XCU")) void (__cdecl *const startup_7)(void) = (void (__cdecl *)(void))sub_140001010;
#ifdef _M_IX86
#pragma comment(linker, "/include:_startup_7")
#else
#pragma comment(linker, "/include:startup_7")
#endif
__declspec(allocate(".CRT$XCU")) void (__cdecl *const startup_8)(void) = (void (__cdecl *)(void))sub_140001030;
#ifdef _M_IX86
#pragma comment(linker, "/include:_startup_8")
#else
#pragma comment(linker, "/include:startup_8")
#endif
__declspec(allocate(".CRT$XCU")) void (__cdecl *const startup_9)(void) = (void (__cdecl *)(void))sub_140001060;
#ifdef _M_IX86
#pragma comment(linker, "/include:_startup_9")
#else
#pragma comment(linker, "/include:startup_9")
#endif
__declspec(allocate(".CRT$XCU")) void (__cdecl *const startup_10)(void) = (void (__cdecl *)(void))sub_140001090;
#ifdef _M_IX86
#pragma comment(linker, "/include:_startup_10")
#else
#pragma comment(linker, "/include:startup_10")
#endif
__declspec(allocate(".CRT$XCU")) void (__cdecl *const startup_11)(void) = (void (__cdecl *)(void))sub_1400010c0;
#ifdef _M_IX86
#pragma comment(linker, "/include:_startup_11")
#else
#pragma comment(linker, "/include:startup_11")
#endif
__declspec(allocate(".CRT$XCU")) void (__cdecl *const startup_12)(void) = (void (__cdecl *)(void))sub_1400010f0;
#ifdef _M_IX86
#pragma comment(linker, "/include:_startup_12")
#else
#pragma comment(linker, "/include:startup_12")
#endif
// function at 0x1010, read from the machine it runs on

__int64 sub_140001010(void)
{
  __int64 v1;

  v1 = (__int64)__acrt_iob_func(2);
  qword_1400244c0 = v1;
  return v1;
}

// function at 0x1030, read from the machine it runs on

void sub_140001030(void)
{

  InitializeCriticalSection(&byte_140024498);
  sub_14001347c(sub_140018a20, 0, 0, 0);
  return;
}

// function at 0x1060, read from the machine it runs on

void sub_140001060(_QWORD a1, _QWORD a2, _QWORD a3, double a4)
{

  sub_140005120(&qword_140023518,&byte_14001ce88, 4, a4);
  sub_14001347c(sub_140018a30, 0, 0, 0);
  return;
}

// function at 0x1090, read from the machine it runs on

void sub_140001090(_QWORD a1, _QWORD a2, _QWORD a3, double a4)
{

  sub_140005120(&off_1400234f8,&byte_14001ce98, 4, a4);
  sub_14001347c(sub_140018aa0, 0, 0, 0);
  return;
}

// function at 0x10c0, read from the machine it runs on

void sub_1400010c0(_QWORD a1, _QWORD a2, _QWORD a3, double a4)
{

  sub_140005120(&qword_140023558,&byte_14001cea8, 8, a4);
  sub_14001347c(sub_140018b10, 0, 0, 0);
  return;
}

// function at 0x10f0, read from the machine it runs on

void sub_1400010f0(_QWORD a1, _QWORD a2, _QWORD a3, double a4)
{

  sub_140005120(&off_140023538,&byte_14001cebc, 2, a4);
  sub_14001347c(sub_140018b80, 0, 0, 0);
  return;
}

// function at 0x1120, read from the machine it runs on

void sub_140001120(void)
{

  sub_14001244c();
  sub_14001347c(sub_140018bf0, 0, 0, 0);
  return;
}

// function at 0x1160, read from the machine it runs on

void sub_140001160(void)
{

  sub_14001244c();
  sub_14001347c(sub_140018ce0, 0, 0, 0);
  return;
}

// function at 0x1c10, read from the machine it runs on

__int64 sub_140001c10(void **a1, struct_92 *a2)
{
  typedef struct {
    unsigned __int8 unknown_0[8];
    __int64 f_8;
    unsigned __int8 f_10;
    unsigned __int8 unknown_11[7];
    __int64 f_18;
    unsigned __int8 f_20;
    unsigned __int8 unknown_21[7];
    __int64 f_28;
    unsigned __int16 f_30;
    unsigned __int8 unknown_32[6];
    __int64 f_38;
    unsigned __int16 f_40;
    unsigned __int8 unknown_42[6];
    __int64 f_48;
    unsigned __int8 f_50;
    unsigned __int8 unknown_51[7];
    __int64 f_58;
    unsigned __int8 f_60;
    unsigned __int8 unknown_61[119];
  } LocalFrame;
  struct_55 *v1;
  struct_172 *v2;
  void **v3;
  struct_56 *v4;
  __int64 v5;
  __int64 v6;
  struct_181 *v7;
  __int64 v8;
  __int64 v9;
  void *v10;
  void *v11;
  void *v12;
  void *v13;
  void *v14;
  void *v15;
  LocalFrame frame;

  // when an exception passes through it, what it destroys is not written
  if (a1 == (void **)0x0) {
    return 2;
  }
  if (*a1 != (void *)0x0) {
    return 2;
  }
  v1 = sub_140013208(96);
  v2 = a2->f_8;
  if (v2 == (struct_172 *)0x0) {
    v3 = (void **)&byte_14001bd23;
  }
  else {
    v3 = (void **)v2->f_28;
    if (v3 == (void **)0x0) {
      // never ran
      v3 = (void **)&v2->f_30;
    }
  }
  sub_140012490(&frame, 0);
  frame.f_8 = 0;
  frame.f_10 = 0;
  frame.f_18 = 0;
  frame.f_20 = 0;
  frame.f_28 = 0;
  frame.f_30 = 0;
  frame.f_38 = 0;
  frame.f_40 = 0;
  frame.f_48 = 0;
  frame.f_50 = 0;
  frame.f_58 = 0;
  frame.f_60 = 0;
  if (v3 == (void **)0x0) {
    // never ran
    sub_1400127f8("bad locale name");
  }
  sub_140012b30(&frame, v3);
  v1->f_8 = 0;
  v1->f_0 = &std__ctype_wchar_t___vtable;
  v4 = sub_140012e90((__int64)&frame + 0x68, 0, 0, 0);
  v5 = v4->f_8;
  v1->f_10 = v4->f_0;
  v1->f_18 = v5;
  v6 = v4->f_18;
  v1->f_20 = v4->f_10;
  v1->f_28 = v6;
  v7 = sub_140012f50((__int64)&frame + 0x88);
  v8 = v7->f_8;
  v1->f_30 = v7->f_0;
  v1->f_38 = v8;
  v9 = v7->f_18;
  v1->f_40 = v7->f_10;
  v1->f_48 = v9;
  v1->f_50 = v7->f_20;
  v1->f_58 = v7->f_28;
  *a1 = (void *)v1;
  sub_140012b9c(&frame);
  v10 = (void *)frame.f_58;
  if (v10 != (void *)0x0) {
    free(v10);
  }
  frame.f_58 = 0;
  v11 = (void *)frame.f_48;
  if (v11 != (void *)0x0) {
    free(v11);
  }
  frame.f_48 = 0;
  v12 = (void *)frame.f_38;
  if (v12 != (void *)0x0) {
    // never ran
    free(v12);
  }
  frame.f_38 = 0;
  v13 = (void *)frame.f_28;
  if (v13 != (void *)0x0) {
    // never ran
    free(v13);
  }
  frame.f_28 = 0;
  v14 = (void *)frame.f_18;
  if (v14 != (void *)0x0) {
    // never ran
    free(v14);
  }
  frame.f_18 = 0;
  v15 = (void *)frame.f_8;
  if (v15 != (void *)0x0) {
    // never ran
    free(v15);
  }
  frame.f_8 = 0;
  sub_140012508(&frame);
  return 2;
}

// function at 0x1fc0, read from the machine it runs on

__int64 sub_140001fc0(__int64 a1, unsigned __int8 a2)
{
  __int64 v1;
  __int64 v2;
  _BYTE auStack_res8 [32];

  *(_BYTE *)((__int64)auStack_res8 + 8) = a2;
  *(__int64 *)((__int64)auStack_res8 + 0x10) = 0;
  v1 = sub_1400122b0(auStack_res8,(_BYTE *)((__int64)auStack_res8 + 8), 1,(__int64 *)((__int64)auStack_res8 + 0x10), a1 + 48);
  v2 = (unsigned __int16)((int)v1 < 0 ? 0xffff : *(_WORD *)auStack_res8);
  return v2;
}

// function at 0x2340, read from the machine it runs on

void sub_140002340(_WORD *a1, _QWORD a2, _QWORD a3, double a4)
{
  unsigned __int64 v1;
  unsigned __int64 v2;
  unsigned __int64 v3;
  __int64 v4;
  unsigned __int8 *v5;
  __int64 v6;
  unsigned __int16 *v7;
  unsigned __int64 v8;
  __int64 v9;
  unsigned __int16 *v10;
  __int64 v11;
  __int64 v12;

  // in the run, nobody used what it leaves in rax or xmm0 when it comes back: it is not said here
  for (v1 = 0xffffffffffffffffULL; a1[v1 + 1] != 0; v1++) {
  }
  v2 = qword_1400234f0;
  v3 = qword_1400234e8;
  if (v2 - v3 < v1 + 1) {
    v4 = (__int64)v1 + 1;
    v5 = sub_140005740(&off_1400234d8, v4, v2, a1, v4);
  }
  else {
    // never ran
    v6 = (__int64)v3 + (__int64)v1;
    qword_1400234e8 = v6 + 1;
    v7 = (_WORD *)(v2 > 7 ? (__int64)off_1400234d8[0] : (__int64)&off_1400234d8);
    sub_140014aa0((void *)((__int64)v7 + v3 * 2), a1, v1 * 2 + 2, a4);
    v7[v6 + 1] = 0;
    v5 = (_BYTE *)&off_1400234d8;
  }
  v8 = *(_QWORD *)(v5 + 24);
  v9 = *(__int64 *)(v5 + 16);
  if (v8 == v9) {
    // never ran
    sub_140005740(v5, 1, 0,&byte_14001bda0, 1LL);
  }
  else {
    *(__int64 *)(v5 + 16) = v9 + 1;
    if (v8 >= 8) {
      v5 = (_BYTE *)*(void **)v5;
    }
    v10 = (_WORD *)(v5 + v9 * 2);
    *v10 = 10;
    v10[1] = 0;
  }
  v11 = (__int64)__acrt_iob_func(2);
  fputws(a1, v11);
  v12 = (__int64)__acrt_iob_func(2);
  fputwc(10, v12);
  return;
}

// function at 0x2480, read from the machine it runs on

static unsigned __int8 * part1_FUN_140002480(_BYTE *a1, __int64 a2, unsigned __int64 a3)
{
  unsigned __int16 *v1;

  *(__int64 *)(a1 + 16) = a2 + 1;
  if (a3 >= 8) {
    a1 = (_BYTE *)*(void **)a1;
  }
  v1 = (_WORD *)(a1 + a2 * 2);
  *v1 = 10;
  v1[1] = 0;
  return a1;
}


void sub_140002480(_QWORD a1, _QWORD a2)
{
  typedef struct {
    unsigned __int8 unknown_0[32];
    __int64 f_20;
    unsigned __int16 f_28;
    unsigned __int8 unknown_2a[6];
    int f_30;
    unsigned __int8 unknown_34[4];
    __int64 *f_38;
    __int64 f_40;
    unsigned __int8 unknown_48[8];
    __int64 f_50;
    __int64 f_58;
    unsigned __int8 unknown_60[8];
    __int64 f_68;
    __int64 f_70;
    __int64 f_78;
    unsigned __int8 unknown_80[56];
  } LocalFrame;
  void *v1;
  __int64 v2;
  unsigned __int64 v3;
  unsigned __int64 v4;
  void *v5;
  unsigned __int8 *v6;
  unsigned __int8 *v7;
  __int64 v8;
  unsigned __int64 v9;
  unsigned __int64 v10;
  unsigned __int64 v11;
  void *v12;
  unsigned __int8 *v13;
  unsigned __int8 *v14;
  __int64 v15;
  unsigned __int64 v16;
  unsigned __int64 v17;
  unsigned __int64 v18;
  unsigned __int8 *v19;
  unsigned __int8 *v20;
  unsigned __int64 v21;
  void *v22;
  unsigned __int64 v23;
  unsigned __int64 v24;
  unsigned __int64 v25;
  unsigned __int8 *v26;
  __int64 v27;
  unsigned __int64 v28;
  unsigned __int64 v29;
  void **v30;
  void **v31;
  LocalFrame frame;

  // in the run, nobody used what it leaves in rax or xmm0 when it comes back: it is not said here
  // when an exception passes through it, what it destroys is not written
  v1 = (void *)&frame.f_58;
  frame.f_78 = qword_140023020 ^ (__int64)&frame;
  v2 = RegisterEventSourceW(0,&byte_14001bda8);
  *(__int64 *)v1 = 0;
  frame.f_68 = 0;
  frame.f_70 = 7;
  *(_WORD *)v1 = 0;
  frame.f_20 = 40;
  sub_140005740(v1, 40, 0,&byte_14001bdd0, 40LL);
  v3 = (unsigned __int64)frame.f_68;
  v4 = (unsigned __int64)frame.f_70;
  if (v4 - v3 < 13) {
    frame.f_20 = 13;
    v5 = sub_140005740(v1, 13, 0,&byte_14001be28, 13LL);
  }
  else {
    frame.f_68 = v3 + 13;
    v6 = (_BYTE *)((v4 > 7 ? (__int64)*(void **)v1 : (__int64)v1) + v3 * 2);
    sub_140014aa0(v6,&byte_14001be28, 26, 0);
    *(_WORD *)(v6 + 26) = 0;
    v5 = v1;
  }
  v7 = sub_140004be0(v5, a2, 0, 0.0);
  v8 = *(__int64 *)(v7 + 16);
  v9 = *(_QWORD *)(v7 + 24);
  if (v9 == v8) {
    // never ran
    frame.f_20 = 1;
    sub_140005740(v7, 1, v9,&byte_14001bda0, 1LL);
    v9 = 0;
  }
  else {
    v7 = part1_FUN_140002480(v7, v8, v9);
  }
  v10 = (unsigned __int64)frame.f_68;
  v11 = (unsigned __int64)frame.f_70;
  if (v11 - v10 < 6) {
    // never ran
    frame.f_20 = 6;
    v12 = sub_140005740(v1, 6, v9,&byte_14001be48, 6LL);
  }
  else {
    frame.f_68 = v10 + 6;
    v13 = (_BYTE *)((v11 > 7 ? (__int64)*(void **)v1 : (__int64)v1) + v10 * 2);
    sub_140014aa0(v13,&byte_14001be48, 12, 0);
    *(_WORD *)(v13 + 12) = 0;
    v12 = v1;
  }
  v14 = sub_140004be0(v12, a1, 0, 0.0);
  v15 = *(__int64 *)(v14 + 16);
  v16 = *(_QWORD *)(v14 + 24);
  if (v16 == v15) {
    // never ran
    frame.f_20 = 1;
    sub_140005740(v14, 1, v16,&byte_14001bda0, 1LL);
    v16 = 0;
  }
  else {
    v14 = part1_FUN_140002480(v14, v15, v16);
  }
  v17 = (unsigned __int64)frame.f_68;
  v18 = (unsigned __int64)frame.f_70;
  if (v18 - v17 < 9) {
    // never ran
    frame.f_20 = 9;
    v19 = sub_140005740(v1, 9, v16,&byte_14001be58, 9LL);
  }
  else {
    frame.f_68 = v17 + 9;
    v20 = (_BYTE *)((v18 > 7 ? (__int64)*(void **)v1 : (__int64)v1) + v17 * 2);
    sub_140014aa0(v20,&byte_14001be58, 18, 0);
    *(_WORD *)(v20 + 18) = 0;
    v19 = (_BYTE *)v1;
  }
  v21 = qword_1400234f0;
  v22 = off_1400234d8[0];
  v23 = qword_1400234e8;
  v24 = *(_QWORD *)(v19 + 16);
  v25 = *(_QWORD *)(v19 + 24);
  if (v25 - v24 < v23) {
    frame.f_20 = v23;
    v19 = sub_140005740(v19, v23, v25, v21 > 7 ? (__int64)v22 : (__int64)&off_1400234d8, v23);
  }
  else {
    *(__int64 *)(v19 + 16) = v24 + v23;
    if (v25 < 8) {
      v26 = v19;
    }
    else {
      // never ran
      v26 = (_BYTE *)*(void **)v19;
    }
    sub_140014aa0((void *)(v26 + v24 * 2),(void *)(v21 > 7 ? (__int64)v22 : (__int64)&off_1400234d8), v23 * 2, 0);
    *(_WORD *)(v26 + (v24 + v23) * 2) = 0;
  }
  v27 = *(__int64 *)(v19 + 16);
  v28 = *(_QWORD *)(v19 + 24);
  if (v28 == v27) {
    // never ran
    frame.f_20 = 1;
    sub_140005740(v19, 1, 0,&byte_14001bda0, 1LL);
  }
  else {
    v19 = part1_FUN_140002480(v19, v27, v28);
  }
  frame.f_50 = (unsigned __int64)frame.f_70 > 7 ? *(__int64 *)v1 : (__int64)v1;
  frame.f_40 = 0;
  frame.f_38 = (__int64 *)&frame.f_50;
  frame.f_30 = 0;
  frame.f_28 = 1;
  frame.f_20 = 0;
  ReportEventW(v2, 1, 0, 1023, 0LL,*(__int64 *)((__int64)&frame + 0x28),*(__int64 *)((__int64)&frame + 0x30),(__int64 *)&frame.f_50, 0LL);
  DeregisterEventSource(v2);
  v29 = (unsigned __int64)frame.f_70;
  if (v29 < 8) {
    return;
  }
  v30 = (void **)*(void **)v1;
  if (v29 * 2 + 2 < 4096) {
    v31 = v30;
  }
  else {
    // never ran
    v31 = (void **)v30[-1];
    if ((unsigned __int64)v30 - (unsigned __int64)v31 - 8 >= 32) {
      _invalid_parameter_noinfo_noreturn();
      __debugbreak();
      v31 = (void **)0x0;
    }
  }
  sub_140013200(v31);
  return;
}

// function at 0x2850, read from the machine it runs on

__int64 sub_140002850(struct_62 *a1, struct_62 *a2)
{
  typedef struct {
    unsigned __int8 unknown_0[32];
    __int64 f_20;
    unsigned __int8 unknown_28[8];
    __int64 f_30;
    __int64 f_38;
    __int64 f_40;
    __int64 f_48;
    __int64 f_50;
    __int64 f_58;
    __int64 f_60;
    __int64 f_68;
    __int64 f_70;
    __int64 f_78;
    __int64 f_80;
    int f_88;
    unsigned __int8 unknown_8c[4];
    __int64 f_90;
    __int64 f_98;
    __int64 f_a0;
    __int64 f_a8;
    __int64 f_b0;
    __int64 f_b8;
    __int64 f_c0;
    __int64 f_c8;
    __int64 f_d0;
    __int64 f_d8;
    int f_e0;
    unsigned __int8 unknown_e4[12];
    __int64 f_f0;
    unsigned __int8 unknown_f8[16];
  } LocalFrame;
  unsigned __int64 v1;
  struct_62 *v2;
  __int64 comparison;
  struct_62 *v4;
  unsigned __int64 v5;
  __int64 comparison2;
  struct_62 *v7;
  unsigned __int64 v8;
  unsigned __int64 v9;
  void **v10;
  void **v11;
  LocalFrame frame;

  frame.f_f0 = qword_140023020 ^ (__int64)&frame;
  v1 = (unsigned __int64)a1->f_10;
  frame.f_40 = 0x70007400740068LL;
  frame.f_48 = 0x2f002f003a0073LL;
  frame.f_60 = 0x65006e0074006fLL;
  frame.f_68 = 0x6f0063002d0074LL;
  frame.f_50 = 0x2e0061006b0061LL;
  frame.f_58 = 0x64002f0073006dLL;
  frame.f_80 = 0x680063006e0075LL;
  frame.f_70 = 0x61002d00650072LL;
  frame.f_78 = 0x61006c00700070LL;
  frame.f_88 = 63;
  if (v1 >= 37) {
    if ((unsigned __int64)a1->f_18 < 8) {
      v2 = a1;
    }
    else {
      v2 = a1->f_0;
    }
    comparison = (__int64)sub_140006cc0((_WORD *)v2,(_WORD *)&frame.f_40, 37);
    if ((int)comparison == 0) {
      if (a2 == a1) {
        return (unsigned __int64)comparison & 0xffffffffffffff00ULL | (unsigned __int64)1;
      }
      if ((unsigned __int64)a1->f_18 < 8) {
        v4 = a1;
      }
      else {
        v4 = a1->f_0;
      }
      return (unsigned __int64)sub_140005120(a2, v4, a1->f_10, 0.0) & 0xffffffffffffff00ULL | (unsigned __int64)1;
    }
  }
  v5 = (unsigned __int64)a1->f_10;
  frame.f_90 = 0x20002d00200020LL;
  frame.f_98 = 0x70007400740068LL;
  frame.f_b0 = 0x64002f0073006dLL;
  frame.f_b8 = 0x65006e0074006fLL;
  frame.f_a0 = 0x2f002f003a0073LL;
  frame.f_a8 = 0x2e0061006b0061LL;
  frame.f_d0 = 0x61006c00700070LL;
  frame.f_d8 = 0x680063006e0075LL;
  frame.f_c0 = 0x6f0063002d0074LL;
  frame.f_c8 = 0x61002d00650072LL;
  frame.f_e0 = 63;
  if (v5 < 41) {
    comparison2 = 0;
  }
  else {
    if ((unsigned __int64)a1->f_18 < 8) {
      v7 = a1;
    }
    else {
      v7 = a1->f_0;
    }
    comparison2 = (__int64)sub_140006cc0((_WORD *)v7,(_WORD *)&frame.f_90, 41);
    if ((int)comparison2 == 0) {
      // never ran
      frame.f_38 = 7;
      frame.f_20 = 0;
      frame.f_30 = 0;
      v8 = (unsigned __int64)a1->f_10;
      if (v8 < 4) {
        sub_140005720();
      }
      if ((unsigned __int64)a1->f_18 >= 8) {
        a1 = a1->f_0;
      }
      sub_140005120((void **)&frame.f_20,(void *)&a1->f_8, v8 - 4, 0.0);
      sub_140004d00(a2,(void **)&frame.f_20);
      v9 = (unsigned __int64)frame.f_38;
      if (v9 < 8) {
        comparison = 0;
        return (unsigned __int64)comparison & 0xffffffffffffff00ULL | (unsigned __int64)1;
      }
      v10 = (void **)frame.f_20;
      if (v9 * 2 + 2 < 4096) {
        v11 = v10;
      }
      else {
        v11 = (void **)v10[-1];
        if ((unsigned __int64)v10 - (unsigned __int64)v11 - 8 >= 32) {
          _invalid_parameter_noinfo_noreturn();
          __debugbreak();
          v11 = (void **)0x0;
        }
      }
      sub_140013200(v11);
      comparison = 0;
      return (unsigned __int64)comparison & 0xffffffffffffff00ULL | (unsigned __int64)1;
    }
  }
  return (unsigned __int64)comparison2 & 0xffffffffffffff00ULL | (unsigned __int64)0;
}

// function at 0x2a70, read from the machine it runs on

struct_140 * sub_140002a70(struct_140 *a1, _QWORD a2, _QWORD a3, double a4)
{
  unsigned __int64 v1;
  unsigned __int64 v2;
  unsigned __int8 *v3;
  unsigned __int8 *v4;
  unsigned __int64 v5;
  unsigned __int64 v6;
  struct_140 *v7;
  unsigned __int8 *v8;

  // when an exception passes through it, what it destroys is not written
  a1->f_0 = (void *)0x0;
  a1->f_10 = 0;
  a1->f_18 = 7;
  *(_WORD *)a1 = 0;
  sub_140005120(a1,&byte_14001bf20, 78, a4);
  v1 = (unsigned __int64)a1->f_10;
  v2 = (unsigned __int64)a1->f_18;
  if (v2 - v1 < 3) {
    sub_140005740(a1, 3, 0,&byte_14001c5e0, 3LL);
  }
  else {
    a1->f_10 = v1 + 3;
    if (v2 < 8) {
      v3 = (_BYTE *)a1;
    }
    else {
      // never ran
      v3 = (_BYTE *)a1->f_0;
    }
    v4 = v3 + v1 * 2;
    sub_140014aa0(v4,&byte_14001c5e0, 6, 0);
    *(_WORD *)(v4 + 6) = 0;
  }
  v5 = (unsigned __int64)a1->f_10;
  v6 = (unsigned __int64)a1->f_18;
  if (v6 - v5 < 27) {
    // never ran
    sub_140005740(a1, 27, 0,&byte_14001bfc0, 27LL);
    return a1;
  }
  a1->f_10 = v5 + 27;
  if (v6 < 8) {
    v7 = a1;
  }
  else {
    v7 = (struct_140 *)a1->f_0;
  }
  v8 = (_BYTE *)((__int64)v7 + v5 * 2);
  sub_140014aa0(v8,&byte_14001bfc0, 54, 0);
  *(_WORD *)(v8 + 54) = 0;
  return a1;
}

// function at 0x2ba0, read from the machine it runs on

static void part1_FUN_140002ba0(unsigned __int64 a1, void **a2)
{
  void **v1;

  if (a1 * 2 + 2 < 4096) {
    v1 = a2;
  }
  else {
    v1 = (void **)a2[-1];
    if ((unsigned __int64)a2 - (unsigned __int64)v1 - 8 >= 32) {
      _invalid_parameter_noinfo_noreturn();
      __debugbreak();
      v1 = (void **)0x0;
    }
  }
  sub_140013200(v1);
}


__int64 sub_140002ba0(_QWORD a1, unsigned int a2)
{
  unsigned __int16 *v1;
  unsigned __int16 *v2;
  unsigned __int16 *v3;
  __int64 v4;
  unsigned int v5;
  struct_64 *v6;
  unsigned __int64 v7;
  void **v8;
  void **v9;
  __int64 v10;
  __int64 v11;
  unsigned __int64 v12;
  void **v13;
  void **v14;
  struct_65 *v15;
  unsigned __int8 *v16;
  unsigned __int8 v17;
  __int64 v18;
  struct_67 *v19;
  unsigned __int8 *v20;
  unsigned __int8 v21;
  unsigned __int64 v22;
  void *v23;
  void **v24;
  void **v25;
  unsigned __int64 v26;
  void **v27;
  void **v28;
  unsigned __int64 v29;
  struct_69 *v30;
  unsigned __int8 *v31;
  unsigned __int8 v32;
  unsigned __int64 v33;
  __int64 comparison;
  int v35;
  __int64 comparison2;
  int v37;
  __int64 v38;
  __int64 v39;
  __int64 comparison3;
  int v41;
  unsigned __int64 v42;
  unsigned __int64 v43;
  unsigned __int64 v44;
  void *v45;
  unsigned __int64 v46;
  unsigned __int64 v47;
  unsigned __int64 v48;
  unsigned __int64 v49;
  unsigned __int64 v50;
  void *v51;
  unsigned __int64 v52;
  unsigned __int64 v53;
  unsigned __int64 v54;
  unsigned __int64 v55;
  unsigned __int64 v56;
  unsigned __int64 v57;
  __int64 v58;
  unsigned __int8 *v59;
  void *v60;
  unsigned __int16 *v61;
  unsigned __int64 v62;
  int *v63;
  __int64 v64;
  unsigned __int64 v65;
  void *v66;
  unsigned __int64 v67;
  unsigned __int64 v68;
  __int64 v69;
  unsigned __int8 *v70;
  void *v71;
  unsigned __int16 *v72;
  unsigned __int64 v73;
  int *v74;
  unsigned __int64 v75;
  void **v76;
  struct_71 *v77;
  int v78;
  unsigned __int8 *v79;
  unsigned __int8 v80;
  __int64 comparison4;
  unsigned __int8 v82;
  struct_73 *v83;
  unsigned __int64 v84;
  void **v85;
  void **v86;
  __int64 v87;
  __int64 v88;
  unsigned __int64 v89;
  void **v90;
  void **v91;
  struct_74 *v92;
  unsigned __int64 v93;
  void **v94;
  void **v95;
  __int64 v96;
  __int64 v97;
  unsigned __int64 v98;
  void **v99;
  void **v100;
  unsigned __int64 v101;
  unsigned __int64 v102;
  unsigned __int8 *v103;
  unsigned __int64 v104;
  unsigned __int64 v105;
  unsigned __int8 *v106;
  unsigned __int64 v107;
  void **v108;
  void **v109;
  unsigned __int64 v110;
  void **v111;
  unsigned __int64 v112;
  unsigned __int64 v113;
  unsigned __int8 *v114;
  unsigned __int64 v115;
  unsigned __int64 v116;
  unsigned __int8 *v117;
  unsigned __int64 v118;
  unsigned __int64 v119;
  unsigned __int8 *v120;
  __int64 v121;
  unsigned __int64 v122;
  void **v123;
  unsigned __int64 v124;
  void **v125;
  unsigned __int64 v126;
  void **v127;
  _BYTE var_288 [648];

  // when an exception passes through it, what it destroys is not written
  v1 = (_WORD *)((__int64)var_288 + 0x200);
  v2 = (_WORD *)((__int64)var_288 + 0x220);
  v3 = (_WORD *)((__int64)var_288 + 0x1f0);
  *(__int64 *)((__int64)var_288 + 0x240) = qword_140023020 ^ (__int64)var_288;
  *(__int64 *)((__int64)var_288 + 0x1b0) = 0;
  *(__int64 *)((__int64)var_288 + 0x1c0) = 0;
  *(__int64 *)((__int64)var_288 + 0x1c8) = 7;
  *(_WORD *)((__int64)var_288 + 0x1b0) = 0;
  v4 = sub_14000f040(&byte_14001bff8,(void *)((__int64)var_288 + 0x1b0));
  if ((unsigned __int8)v4 != 0) {
    // never ran
    v5 = _wtoi((_WORD *)(*(_QWORD *)((__int64)var_288 + 0x1c8) > 7 ? (__int64)*(void **)((__int64)var_288 + 0x1b0) : (__int64)var_288 + 0x1b0));
    v4 = v5;
    if (v5 == 1) {
      goto LABEL_140003a25;
    }
  }
  *(__int64 *)((__int64)var_288 + 0x130) = 0;
  *(__int64 *)((__int64)var_288 + 0x140) = 0;
  *(__int64 *)((__int64)var_288 + 0x148) = 7;
  *(_WORD *)((__int64)var_288 + 0x130) = 0;
  *(__int64 *)((__int64)var_288 + 0x170) = 0;
  *(__int64 *)((__int64)var_288 + 0x180) = 0;
  *(__int64 *)((__int64)var_288 + 0x188) = 7;
  *(_WORD *)((__int64)var_288 + 0x170) = 0;
  if (a2 == -0x7fff7f7d) {
    v6 = sub_140002a70((void *)((__int64)var_288 + 0x190), 0, 0, 0.0);
    if ((__int64)v6 != (__int64)var_288 + 0x130) {
      v7 = *(_QWORD *)((__int64)var_288 + 0x148);
      if (v7 >= 8) {
        // never ran
        v8 = (void **)*(void **)((__int64)var_288 + 0x130);
        if (v7 * 2 + 2 < 4096) {
          v9 = v8;
        }
        else {
          v9 = (void **)v8[-1];
          if ((unsigned __int64)v8 - (unsigned __int64)v9 - 8 >= 32) {
            goto LABEL_140002d2f;
          }
        }
        sub_140013200(v9);
      }
      *(__int64 *)((__int64)var_288 + 0x140) = 0;
      *(__int64 *)((__int64)var_288 + 0x148) = 7;
      *(_WORD *)((__int64)var_288 + 0x130) = 0;
      v10 = (__int64)v6->f_8;
      *(void **)((__int64)var_288 + 0x130) = (void *)v6->f_0;
      *(__int64 *)((__int64)var_288 + 0x138) = v10;
      v11 = v6->f_18;
      *(void **)((__int64)var_288 + 0x140) = (void *)v6->f_10;
      *(__int64 *)((__int64)var_288 + 0x148) = v11;
      v6->f_10 = (_WORD *)0x0;
      v6->f_18 = 7;
      *(_WORD *)v6 = 0;
    }
    v12 = *(_QWORD *)((__int64)var_288 + 0x1a8);
    if (v12 < 8) {
      goto LABEL_140002d3b;
    }
    v13 = (void **)*(void **)((__int64)var_288 + 0x190);
    if (v12 * 2 + 2 < 4096) {
      // never ran
      v14 = v13;
      goto LABEL_140002d36;
    }
    v14 = (void **)v13[-1];
    if ((unsigned __int64)v13 - (unsigned __int64)v14 - 8 < 32) {
      goto LABEL_140002d36;
    }
LABEL_140002d2f:
    _invalid_parameter_noinfo_noreturn();
    __debugbreak();
    v14 = (void **)0x0;
LABEL_140002d36:
    sub_140013200(v14);
LABEL_140002d3b:
    *(__int64 *)((__int64)var_288 + 0x150) = 0;
    *(__int64 *)((__int64)var_288 + 0x160) = 0;
    *(__int64 *)((__int64)var_288 + 0x168) = 7;
    *(_WORD *)((__int64)var_288 + 0x150) = 0;
    sub_140004930((__int64 *)((__int64)var_288 + 0x30));
    v15 = sub_140005bc0((__int64 *)((__int64)var_288 + 0x30),(void *)((__int64)var_288 + 0x150), 0, 0);
    v16 = (_BYTE *)(v15->f_0->f_4 + (__int64)v15);
    v17 = v16[16];
    if ((unsigned __int8)(v17 & 2) == 0 && (unsigned __int8)(v17 & 4) == 0) {
      do {
        v18 = sub_140002850((void *)((__int64)var_288 + 0x150),(void *)((__int64)var_288 + 0x170));
        if ((unsigned __int8)v18 != 0) {
          break;
        }
        v19 = sub_140005bc0((__int64 *)((__int64)var_288 + 0x30),(void *)((__int64)var_288 + 0x150), 0, 0);
        v20 = (_BYTE *)(v19->f_0->f_4 + (__int64)v19);
        v21 = v20[16];
      } while ((unsigned __int8)(v21 & 2) == 0 && (unsigned __int8)(v21 & 4) == 0);
    }
    sub_140003ab0((__int64 *)((__int64)var_288 + 0x30));
    v22 = *(_QWORD *)((__int64)var_288 + 0x168);
    if (v22 < 8) {
      v23 = (void *)0x0;
      goto LABEL_140003797;
    }
    v24 = (void **)*(void **)((__int64)var_288 + 0x150);
    if (v22 * 2 + 2 < 4096) {
      v25 = v24;
      v23 = (void *)0x0;
      goto LABEL_140003792;
    }
    v25 = (void **)v24[-1];
    if ((unsigned __int64)v24 - (unsigned __int64)v25 - 8 < 32) {
      v23 = (void *)0x0;
      goto LABEL_140003792;
    }
    v4 = _invalid_parameter_noinfo_noreturn();
    __debugbreak();
  }
  if (a2 == -0x7fff7f6a) {
    // never ran
    *(__int64 *)((__int64)var_288 + 0x150) = 0;
    *(__int64 *)((__int64)var_288 + 0x160) = 0;
    *(__int64 *)((__int64)var_288 + 0x168) = 7;
    sub_140005120((void *)((__int64)var_288 + 0x150),&byte_14001c030, 58, 0.0);
    v26 = *(_QWORD *)((__int64)var_288 + 0x148);
    if (v26 >= 8) {
      v27 = (void **)*(void **)((__int64)var_288 + 0x130);
      if (v26 * 2 + 2 < 4096) {
        v28 = v27;
      }
      else {
        v28 = (void **)v27[-1];
        if ((unsigned __int64)v27 - (unsigned __int64)v28 - 8 >= 32) {
          goto LABEL_1400033d6;
        }
      }
      sub_140013200(v28);
    }
    *(__int64 *)((__int64)var_288 + 0x130) = *(__int64 *)((__int64)var_288 + 0x150);
    *(__int64 *)((__int64)var_288 + 0x138) = *(__int64 *)((__int64)var_288 + 0x158);
    *(__int64 *)((__int64)var_288 + 0x140) = *(__int64 *)((__int64)var_288 + 0x160);
    *(__int64 *)((__int64)var_288 + 0x148) = *(__int64 *)((__int64)var_288 + 0x168);
    *(__int64 *)((__int64)var_288 + 0x190) = 0;
    *(__int64 *)((__int64)var_288 + 0x1a0) = 0;
    *(__int64 *)((__int64)var_288 + 0x1a8) = 7;
    *(_WORD *)((__int64)var_288 + 0x190) = 0;
    sub_140004930((__int64 *)((__int64)var_288 + 0x30));
    v29 = 0;
    while (true) {
      v30 = sub_140005bc0((__int64 *)((__int64)var_288 + 0x30),(void *)((__int64)var_288 + 0x190), v29, 0);
      v31 = (_BYTE *)(v30->f_0->f_4 + (__int64)v30);
      v32 = v31[16];
      if ((unsigned __int8)(v32 & 2) != 0 || (unsigned __int8)(v32 & 4) != 0) {
        break;
      }
      *(__int64 *)((__int64)var_288 + 0x200) = 0x6d006100720046LL;
      *(__int64 *)((__int64)var_288 + 0x208) = 0x72006f00770065LL;
      *(__int64 *)((__int64)var_288 + 0x210) = 0x270020003a006bLL;
      *(_WORD *)((__int64)var_288 + 0x218) = 0;
      *(__int64 *)((__int64)var_288 + 0x220) = 0x20006500680054LL;
      *(__int64 *)((__int64)var_288 + 0x228) = 0x6d006100720066LL;
      *(__int64 *)((__int64)var_288 + 0x230) = 0x72006f00770065LL;
      *(__int64 *)((__int64)var_288 + 0x238) = 0x270020006bLL;
      *(__int64 *)((__int64)var_288 + 0x1d0) = 0x73006100770020LL;
      *(__int64 *)((__int64)var_288 + 0x1d8) = 0x74006f006e0020LL;
      *(__int64 *)((__int64)var_288 + 0x1e0) = 0x75006f00660020LL;
      *(__int64 *)((__int64)var_288 + 0x1e8) = 0x2e0064006eLL;
      *(__int64 *)((__int64)var_288 + 0x1f0) = 0x20005f00200020LL;
      *(_WORD *)((__int64)var_288 + 0x1f8) = 0;
      v33 = *(_QWORD *)((__int64)var_288 + 0x1a0);
      if (v33 >= 12) {
        comparison = (__int64)sub_140006cc0((_WORD *)(*(_QWORD *)((__int64)var_288 + 0x1a8) > 7 ? (__int64)*(void **)((__int64)var_288 + 0x190) : (__int64)var_288 + 0x190), v1, 12);
        v33 = *(_QWORD *)((__int64)var_288 + 0x1a0);
        v35 = (int)comparison;
        if (v35 == 0) {
          goto LABEL_14000301f;
        }
      }
      if (v33 >= 15) {
        comparison2 = (__int64)sub_140006cc0((_WORD *)(*(_QWORD *)((__int64)var_288 + 0x1a8) > 7 ? (__int64)*(void **)((__int64)var_288 + 0x190) : (__int64)var_288 + 0x190), v2, 15);
        v33 = *(_QWORD *)((__int64)var_288 + 0x1a0);
        v37 = (int)comparison2;
        if (v37 == 0 && v33 >= 15) {
          v38 = (*(_QWORD *)((__int64)var_288 + 0x1a8) > 7 ? *(__int64 *)((__int64)var_288 + 0x190) : (__int64)var_288 + 0x190) + (__int64)v33 * 2;
          v39 = sub_140006ca0(v38 - 30,(void **)((__int64)var_288 + 0x1d0));
          if ((int)v39 == 0) {
            goto LABEL_14000301f;
          }
        }
      }
      if (v33 >= 4) {
        comparison3 = (__int64)sub_140006cc0((_WORD *)(*(_QWORD *)((__int64)var_288 + 0x1a8) > 7 ? (__int64)*(void **)((__int64)var_288 + 0x190) : (__int64)var_288 + 0x190), v3, 4);
        v41 = (int)comparison3;
        if (v41 == 0) {
          *(__int64 *)((__int64)var_288 + 0x140) = 0;
          *(_WORD *)(*(_QWORD *)((__int64)var_288 + 0x148) > 7 ? (__int64)*(void **)((__int64)var_288 + 0x130) : (__int64)var_288 + 0x130) = 0;
          *(__int64 *)((__int64)var_288 + 0x150) = 0;
          *(__int64 *)((__int64)var_288 + 0x160) = 0;
          *(__int64 *)((__int64)var_288 + 0x168) = 7;
          *(_WORD *)((__int64)var_288 + 0x150) = 0;
          v42 = *(_QWORD *)((__int64)var_288 + 0x1a0);
          if (v42 < 4) {
            sub_140005720();
          }
          v43 = v42 - 4;
          v44 = *(_QWORD *)((__int64)var_288 + 0x1a8);
          v45 = *(void **)((__int64)var_288 + 0x190);
          if (v43 >= 8) {
            if (v42 < 4 || v42 > 0x8000000000000002ULL) {
              sub_1400014b0();
            }
            v46 = v43 | 7;
            if ((v42 - 4 | 7) < 0x7ffffffffffffffeULL) {
              v47 = v42 - 4 | 7;
              v48 = max(v46, 10);
              if (max(v47, 10) + 1 >= 0x8000000000000000ULL) {
                goto LABEL_140003a9e;
              }
              v49 = v42 - 4 | 7;
              if (max(v49, 10) * 2 + 2 < 4096) {
                v50 = v42 - 4 | 7;
                if ((__int64)max(v50, 10) * 2 == -2) {
                  v51 = (void *)0x0;
                  goto LABEL_140003245;
                }
                v52 = v42 - 4 | 7;
                v51 = sub_140013208((__int64)max(v52, 10) * 2 + 2);
                goto LABEL_140003245;
              }
              v53 = v48 * 2 + 2;
            }
            else {
              v53 = 0xfffffffffffffffeULL;
              v48 = 0x7ffffffffffffffeULL;
            }
            if (v53 >= v53 + 39) {
              goto LABEL_140003a9e;
            }
            v54 = sub_140013208(v53 + 39);
            if (v54 == 0) {
              v23 = (void *)0x0;
              goto LABEL_1400033dd;
            }
            v51 = (void *)(v54 + 39 & 0xffffffffffffffe0ULL);
            *(_QWORD *)((__int64)v51 - 8) = v54;
LABEL_140003245:
            v55 = v42 - 4;
            *(_QWORD *)((__int64)var_288 + 0x160) = v55;
            *(_QWORD *)((__int64)var_288 + 0x168) = v48;
            sub_140014aa0(v51,(void *)((v44 > 7 ? (__int64)v45 : (__int64)var_288 + 0x190) + 8), v42 * 2 - 8, 0);
            *(_WORD *)((__int64)v51 + v42 * 2 - 8) = 0;
            *(void **)((__int64)var_288 + 0x150) = (void *)v51;
            goto LABEL_14000326a;
LABEL_140003a9e:
            sub_140001410();
          }
          *(__int64 *)((__int64)var_288 + 0x160) = v42 - 4;
          sub_140014aa0((void *)((__int64)var_288 + 0x150),(void *)((v44 > 7 ? (__int64)v45 : (__int64)var_288 + 0x190) + 8), v42 * 2 - 8, 0);
          *(_WORD *)(v42 * 2 + (__int64)var_288 + 328) = 0;
          v51 = *(void **)((__int64)var_288 + 0x150);
          v48 = *(__int64 *)((__int64)var_288 + 0x168);
          v55 = *(__int64 *)((__int64)var_288 + 0x160);
LABEL_14000326a:
          v56 = *(_QWORD *)((__int64)var_288 + 0x140);
          v57 = *(_QWORD *)((__int64)var_288 + 0x148);
          if (v57 - v56 < v55) {
            *(_QWORD *)((__int64)var_288 + 0x20) = v55;
            sub_140005740((void *)((__int64)var_288 + 0x130), v55, 0, v48 > 7 ? (__int64)v51 : (__int64)var_288 + 0x150, v55);
            v51 = *(void **)((__int64)var_288 + 0x150);
            v48 = *(__int64 *)((__int64)var_288 + 0x168);
          }
          else {
            v58 = (__int64)v55 + (__int64)v56;
            *(__int64 *)((__int64)var_288 + 0x140) = v58;
            v59 = (_BYTE *)(v57 > 7 ? (__int64)*(void **)((__int64)var_288 + 0x130) : (__int64)var_288 + 0x130);
            v60 = (void *)(v59 + v56 * 2);
            sub_140014aa0(v60,(void *)(v48 > 7 ? (__int64)v51 : (__int64)var_288 + 0x150), v55 * 2, 0);
            v61 = (_WORD *)(v59 + v58 * 2);
            *v61 = 0;
          }
          if (v48 >= 8) {
            if (v48 * 2 + 2 < 4096) {
              v23 = v51;
            }
            else {
              v23 = *(void **)((__int64)v51 - 8);
              if ((unsigned __int64)v51 - (unsigned __int64)v23 - 8 >= 32) {
                goto LABEL_1400033dd;
              }
            }
            sub_140013200(v23);
          }
          v62 = *(_QWORD *)((__int64)var_288 + 0x140);
          v29 = *(_QWORD *)((__int64)var_288 + 0x148);
          if (v29 - v62 < 2) {
            *(__int64 *)((__int64)var_288 + 0x20) = 2;
            sub_140005740((void *)((__int64)var_288 + 0x130), 2, v29,&byte_14001c114, 2LL);
            v29 = 0;
            continue;
          }
          *(__int64 *)((__int64)var_288 + 0x140) = v62 + 2;
          v63 = (int *)((v29 > 7 ? (__int64)*(void **)((__int64)var_288 + 0x130) : (__int64)var_288 + 0x130) + v62 * 2);
          *v63 = 0xa000a;
          *(_WORD *)((__int64)v63 + 4) = 0;
          continue;
        }
      }
      v64 = sub_140002850((void *)((__int64)var_288 + 0x190),(void *)((__int64)var_288 + 0x170));
      v29 = 0;
      if ((unsigned __int8)v64 == 0) {
        continue;
      }
      goto LABEL_140003382;
LABEL_14000301f:
      v65 = *(_QWORD *)((__int64)var_288 + 0x1a8);
      v66 = *(void **)((__int64)var_288 + 0x190);
      v67 = *(_QWORD *)((__int64)var_288 + 0x140);
      v68 = *(_QWORD *)((__int64)var_288 + 0x148);
      if (v68 - v67 < v33) {
        *(_QWORD *)((__int64)var_288 + 0x20) = v33;
        sub_140005740((void *)((__int64)var_288 + 0x130), v33, 0, v65 > 7 ? (__int64)v66 : (__int64)var_288 + 0x190, v33);
      }
      else {
        v69 = (__int64)v67 + (__int64)v33;
        *(__int64 *)((__int64)var_288 + 0x140) = v69;
        v70 = (_BYTE *)(v68 > 7 ? (__int64)*(void **)((__int64)var_288 + 0x130) : (__int64)var_288 + 0x130);
        v71 = (void *)(v70 + v67 * 2);
        sub_140014aa0(v71,(void *)(v65 > 7 ? (__int64)v66 : (__int64)var_288 + 0x190), v33 * 2, 0);
        v72 = (_WORD *)(v70 + v69 * 2);
        *v72 = 0;
      }
      v73 = *(_QWORD *)((__int64)var_288 + 0x140);
      v29 = *(_QWORD *)((__int64)var_288 + 0x148);
      if (v29 - v73 < 2) {
        *(__int64 *)((__int64)var_288 + 0x20) = 2;
        sub_140005740((void *)((__int64)var_288 + 0x130), 2, v29,&byte_14001c114, 2LL);
        v29 = 0;
      }
      else {
        *(__int64 *)((__int64)var_288 + 0x140) = v73 + 2;
        v74 = (int *)((v29 > 7 ? (__int64)*(void **)((__int64)var_288 + 0x130) : (__int64)var_288 + 0x130) + v73 * 2);
        *v74 = 0xa000a;
        *(_WORD *)((__int64)v74 + 4) = 0;
      }
    }
LABEL_140003382:
    sub_140003ab0((__int64 *)((__int64)var_288 + 0x30));
    v75 = *(_QWORD *)((__int64)var_288 + 0x1a8);
    if (v75 < 8) {
      v23 = (void *)0x0;
      goto LABEL_140003797;
    }
    v76 = (void **)*(void **)((__int64)var_288 + 0x190);
    if (v75 * 2 + 2 < 4096) {
      v25 = v76;
      v23 = (void *)0x0;
      goto LABEL_140003792;
    }
    v25 = (void **)v76[-1];
    if ((unsigned __int64)v76 - (unsigned __int64)v25 - 8 < 32) {
      v23 = (void *)0x0;
      goto LABEL_140003792;
    }
LABEL_1400033d6:
    _invalid_parameter_noinfo_noreturn();
    v23 = (void *)0x0;
LABEL_1400033dd:
    v4 = _invalid_parameter_noinfo_noreturn();
  }
  else {
    v23 = (void *)0x0;
  }
  if (a2 != -0x7fff7f61) {
    goto LABEL_140003976;
  }
  *(void **)((__int64)var_288 + 0x150) = (void *)v23;
  *(void **)((__int64)var_288 + 0x160) = (void *)v23;
  *(__int64 *)((__int64)var_288 + 0x168) = 7;
  *(_WORD *)((__int64)var_288 + 0x150) = (unsigned __int16)(__int64)v23;
  sub_140004930((__int64 *)((__int64)var_288 + 0x30));
  while (true) {
    // never ran
    v77 = sub_140005bc0((__int64 *)((__int64)var_288 + 0x30),(void *)((__int64)var_288 + 0x150), 0, 0);
    v78 = v77->f_0->f_4;
    v79 = (_BYTE *)(v78 + (__int64)v77);
    v80 = v79[16];
    if ((unsigned __int8)(v80 & 2) != 0 || (unsigned __int8)(v80 & 4) != 0) {
      break;
    }
    if (*(_QWORD *)((__int64)var_288 + 0x160) >= 49) {
      comparison4 = (__int64)sub_140006cc0((_WORD *)(*(_QWORD *)((__int64)var_288 + 0x168) > 7 ? (__int64)*(void **)((__int64)var_288 + 0x150) : (__int64)var_288 + 0x150),(_WORD *)&word_14001c120, 49);
      if ((int)comparison4 == 0) {
        v82 = 1;
        v78 = 0;
        goto LABEL_140003461;
      }
      v78 = 0;
    }
    v82 = 0;
LABEL_140003461:
    if (v82 != 0) {
      v83 = sub_140002a70((void **)((__int64)var_288 + 0x1d0),(__int64)v78, 0, 0.0);
      if ((__int64)v83 != (__int64)var_288 + 0x130) {
        v84 = *(_QWORD *)((__int64)var_288 + 0x148);
        if (v84 >= 8) {
          v85 = (void **)*(void **)((__int64)var_288 + 0x130);
          if (v84 * 2 + 2 < 4096) {
            v86 = v85;
          }
          else {
            v86 = (void **)v85[-1];
            if ((unsigned __int64)v85 - (unsigned __int64)v86 - 8 >= 32) {
              goto LABEL_1400036e9;
            }
          }
          sub_140013200(v86);
        }
        *(void **)((__int64)var_288 + 0x140) = (void *)v23;
        *(__int64 *)((__int64)var_288 + 0x148) = 7;
        *(_WORD *)((__int64)var_288 + 0x130) = (unsigned __int16)(__int64)v23;
        v87 = (__int64)v83->f_8;
        *(void **)((__int64)var_288 + 0x130) = (void *)v83->f_0;
        *(__int64 *)((__int64)var_288 + 0x138) = v87;
        v88 = v83->f_18;
        *(void **)((__int64)var_288 + 0x140) = (void *)v83->f_10;
        *(__int64 *)((__int64)var_288 + 0x148) = v88;
        v83->f_10 = (_WORD *)v23;
        v83->f_18 = 7;
        *(_WORD *)v83 = (unsigned __int16)(__int64)v23;
      }
      v89 = *(_QWORD *)((__int64)var_288 + 0x1e8);
      if (v89 >= 8) {
        v90 = (void **)*(void **)((__int64)var_288 + 0x1d0);
        if (v89 * 2 + 2 < 4096) {
          v91 = v90;
        }
        else {
          v91 = (void **)v90[-1];
          if ((unsigned __int64)v90 - (unsigned __int64)v91 - 8 >= 32) {
            goto LABEL_1400036e9;
          }
        }
        sub_140013200(v91);
        v89 = 0;
      }
      v92 = sub_140007c80((void **)((__int64)var_288 + 0x1d0), v89, 0, 0.0);
      if ((__int64)v92 != (__int64)var_288 + 0x170) {
        v93 = *(_QWORD *)((__int64)var_288 + 0x188);
        if (v93 >= 8) {
          v94 = (void **)*(void **)((__int64)var_288 + 0x170);
          if (v93 * 2 + 2 < 4096) {
            v95 = v94;
          }
          else {
            v95 = (void **)v94[-1];
            if ((unsigned __int64)v94 - (unsigned __int64)v95 - 8 >= 32) {
              goto LABEL_1400036f0;
            }
          }
          sub_140013200(v95);
        }
        *(void **)((__int64)var_288 + 0x180) = (void *)v23;
        *(__int64 *)((__int64)var_288 + 0x188) = 7;
        *(_WORD *)((__int64)var_288 + 0x170) = (unsigned __int16)(__int64)v23;
        v96 = (__int64)v92->f_8;
        *(void **)((__int64)var_288 + 0x170) = (void *)v92->f_0;
        *(__int64 *)((__int64)var_288 + 0x178) = v96;
        v97 = v92->f_18;
        *(void **)((__int64)var_288 + 0x180) = (void *)v92->f_10;
        *(__int64 *)((__int64)var_288 + 0x188) = v97;
        v92->f_10 = (_WORD *)v23;
        v92->f_18 = 7;
        *(_WORD *)v92 = (unsigned __int16)(__int64)v23;
      }
      v98 = *(_QWORD *)((__int64)var_288 + 0x1e8);
      if (v98 >= 8) {
        v99 = (void **)*(void **)((__int64)var_288 + 0x1d0);
        if (v98 * 2 + 2 < 4096) {
          v100 = v99;
        }
        else {
          v100 = (void **)v99[-1];
          if ((unsigned __int64)v99 - (unsigned __int64)v100 - 8 >= 32) {
            goto LABEL_1400036f0;
          }
        }
        sub_140013200(v100);
      }
      v101 = *(_QWORD *)((__int64)var_288 + 0x180);
      v102 = *(_QWORD *)((__int64)var_288 + 0x188);
      if (v102 - v101 < 17) {
        *(__int64 *)((__int64)var_288 + 0x20) = 17;
        sub_140005740((void *)((__int64)var_288 + 0x170), 17, 0,&byte_14001c188, 17LL);
      }
      else {
        *(__int64 *)((__int64)var_288 + 0x180) = v101 + 17;
        v103 = (_BYTE *)((v102 > 7 ? (__int64)*(void **)((__int64)var_288 + 0x170) : (__int64)var_288 + 0x170) + v101 * 2);
        sub_140014aa0(v103,&byte_14001c188, 34, 0);
        *(_WORD *)(v103 + 34) = (unsigned __int16)(__int64)v23;
      }
      v104 = *(_QWORD *)((__int64)var_288 + 0x180);
      v105 = *(_QWORD *)((__int64)var_288 + 0x188);
      if (v105 - v104 < 6) {
        *(__int64 *)((__int64)var_288 + 0x20) = 6;
        sub_140005740((void *)((__int64)var_288 + 0x170), 6, 0,&byte_14001c1b0, 6LL);
        continue;
      }
      *(__int64 *)((__int64)var_288 + 0x180) = v104 + 6;
      v106 = (_BYTE *)((v105 > 7 ? (__int64)*(void **)((__int64)var_288 + 0x170) : (__int64)var_288 + 0x170) + v104 * 2);
      sub_140014aa0(v106,&byte_14001c1b0, 12, 0);
      *(_WORD *)(v106 + 12) = (unsigned __int16)(__int64)v23;
      continue;
LABEL_1400036e9:
      _invalid_parameter_noinfo_noreturn();
      __debugbreak();
LABEL_1400036f0:
      _invalid_parameter_noinfo_noreturn();
      goto LABEL_1400036f7;
    }
  }
LABEL_1400036f7:
  if (*(__int64 *)((__int64)var_288 + 0x140) == 0) {
    // never ran
    v4 = sub_140003ab0((__int64 *)((__int64)var_288 + 0x30));
    v107 = *(_QWORD *)((__int64)var_288 + 0x168);
    if (v107 < 8) {
      goto LABEL_140003976;
    }
    v108 = (void **)*(void **)((__int64)var_288 + 0x150);
    if (v107 * 2 + 2 < 4096) {
      v109 = v108;
    }
    else {
      v109 = (void **)v108[-1];
      if ((unsigned __int64)v108 - (unsigned __int64)v109 - 8 >= 32) {
        goto LABEL_14000378b;
      }
    }
    sub_140013200(v109);
    v4 = 0;
    goto LABEL_140003976;
  }
  sub_140003ab0((__int64 *)((__int64)var_288 + 0x30));
  v110 = *(_QWORD *)((__int64)var_288 + 0x168);
  if (v110 < 8) {
    goto LABEL_140003797;
  }
  v111 = (void **)*(void **)((__int64)var_288 + 0x150);
  if (v110 * 2 + 2 < 4096) {
    // never ran
    v25 = v111;
    goto LABEL_140003792;
  }
  v25 = (void **)v111[-1];
  if ((unsigned __int64)v111 - (unsigned __int64)v25 - 8 < 32) {
    goto LABEL_140003792;
  }
LABEL_14000378b:
  _invalid_parameter_noinfo_noreturn();
  __debugbreak();
  v25 = (void **)0x0;
LABEL_140003792:
  sub_140013200(v25);
LABEL_140003797:
  v112 = *(_QWORD *)((__int64)var_288 + 0x140);
  v113 = *(_QWORD *)((__int64)var_288 + 0x148);
  if (v113 - v112 < 48) {
    *(__int64 *)((__int64)var_288 + 0x20) = 48;
    sub_140005740((void *)((__int64)var_288 + 0x130), 48, 0,&byte_14001c1c0, 48LL);
  }
  else {
    // never ran
    *(__int64 *)((__int64)var_288 + 0x140) = v112 + 48;
    v114 = (_BYTE *)((v113 > 7 ? (__int64)*(void **)((__int64)var_288 + 0x130) : (__int64)var_288 + 0x130) + v112 * 2);
    sub_140014aa0(v114,&byte_14001c1c0, 96, 0);
    *(_WORD *)(v114 + 96) = (unsigned __int16)(__int64)v23;
  }
  sub_140004be0((void *)((__int64)var_288 + 0x130), a2 == -0x7fff7f6a ? (__int64)&byte_14001c228 : (__int64)&byte_14001c258, 0, 0.0);
  v115 = *(_QWORD *)((__int64)var_288 + 0x140);
  v116 = *(_QWORD *)((__int64)var_288 + 0x148);
  if (v116 - v115 < 40) {
    *(__int64 *)((__int64)var_288 + 0x20) = 40;
    sub_140005740((void *)((__int64)var_288 + 0x130), 40, 0,&byte_14001c290, 40LL);
  }
  else {
    // never ran
    *(__int64 *)((__int64)var_288 + 0x140) = v115 + 40;
    v117 = (_BYTE *)((v116 > 7 ? (__int64)*(void **)((__int64)var_288 + 0x130) : (__int64)var_288 + 0x130) + v115 * 2);
    sub_140014aa0(v117,&byte_14001c290, 80, 0);
    *(_WORD *)(v117 + 80) = (unsigned __int16)(__int64)v23;
  }
  v118 = *(_QWORD *)((__int64)var_288 + 0x180);
  v119 = *(_QWORD *)((__int64)var_288 + 0x188);
  if (v119 - v118 < 9) {
    *(__int64 *)((__int64)var_288 + 0x20) = 9;
    sub_140005740((void *)((__int64)var_288 + 0x170), 9, 0,&byte_14001c2e8, 9LL);
  }
  else {
    // never ran
    *(__int64 *)((__int64)var_288 + 0x180) = v118 + 9;
    v120 = (_BYTE *)((v119 > 7 ? (__int64)*(void **)((__int64)var_288 + 0x170) : (__int64)var_288 + 0x170) + v118 * 2);
    sub_140014aa0(v120,&byte_14001c2e8, 18, 0);
    *(_WORD *)(v120 + 18) = (unsigned __int16)(__int64)v23;
  }
  v121 = *(_QWORD *)((__int64)var_288 + 0x148) > 7 ? *(__int64 *)((__int64)var_288 + 0x130) : (__int64)var_288 + 0x130;
  *(__int64 *)((__int64)var_288 + 0x20) = v121;
  sub_140006830(&byte_14001c300, a1,(unsigned __int64)a2,*(_QWORD *)((__int64)var_288 + 0x188) > 7 ? *(__int64 *)((__int64)var_288 + 0x170) : (__int64)var_288 + 0x170, v121,*(__int64 *)((__int64)var_288 + 0x28),*(__int64 *)((__int64)var_288 + 0x30),*(__int64 *)((__int64)var_288 + 0x38),*(__int64 *)((__int64)var_288 + 0x40),*(__int64 *)((__int64)var_288 + 0x48),*(__int64 *)((__int64)var_288 + 0x50),*(__int64 *)((__int64)var_288 + 0x58));
  v4 = MessageBoxW(0,*(_QWORD *)((__int64)var_288 + 0x148) > 7 ? *(__int64 *)((__int64)var_288 + 0x130) : (__int64)var_288 + 0x130, a1, 20);
  if ((int)v4 == 6) {
    // never ran
    *(int *)((__int64)var_288 + 0x28) = 1;
    *(void **)((__int64)var_288 + 0x20) = (void *)v23;
    v4 = ShellExecuteW(0,&byte_14001c3c0,*(_QWORD *)((__int64)var_288 + 0x188) > 7 ? *(__int64 *)((__int64)var_288 + 0x170) : (__int64)var_288 + 0x170, 0, v23,*(__int64 *)((__int64)var_288 + 0x28));
  }
LABEL_140003976:
  v122 = *(_QWORD *)((__int64)var_288 + 0x188);
  if (v122 >= 8) {
    // never ran
    v123 = (void **)*(void **)((__int64)var_288 + 0x170);
    part1_FUN_140002ba0(v122, v123);
    v4 = 0;
  }
  *(void **)((__int64)var_288 + 0x180) = (void *)v23;
  *(__int64 *)((__int64)var_288 + 0x188) = 7;
  *(_WORD *)((__int64)var_288 + 0x170) = (unsigned __int16)(__int64)v23;
  v124 = *(_QWORD *)((__int64)var_288 + 0x148);
  if (v124 >= 8) {
    // never ran
    v125 = (void **)*(void **)((__int64)var_288 + 0x130);
    part1_FUN_140002ba0(v124, v125);
    v4 = 0;
  }
  *(void **)((__int64)var_288 + 0x140) = (void *)v23;
  *(__int64 *)((__int64)var_288 + 0x148) = 7;
  *(_WORD *)((__int64)var_288 + 0x130) = (unsigned __int16)(__int64)v23;
LABEL_140003a25:
  v126 = *(_QWORD *)((__int64)var_288 + 0x1c8);
  if (v126 < 8) {
    return v4;
  }
  v127 = (void **)*(void **)((__int64)var_288 + 0x1b0);
  part1_FUN_140002ba0(v126, v127);
  return 0;
}

// function at 0x3ab0, read from the machine it runs on

__int64 sub_140003ab0(_BYTE *a1)
{
  __int64 *v1;
  int v2;
  int v3;
  int v4;
  int v5;

  // when an exception passes through it, what it destroys is not written
  v1 = (__int64 *)(a1 + 152);
  *(__int64 *)(a1 + *(int *)((__int64)*(void **)a1 + 4)) = (__int64)&off_14001bae0;
  v2 = *(int *)((__int64)*(void **)a1 + 4);
  *(int *)(a1 + (__int64)v2 - 4) = v2 - 152;
  sub_140004560((void **)(a1 + 24));
  *(__int64 *)(a1 + *(int *)((__int64)*(void **)a1 + 4)) = (__int64)&off_14001b9a0;
  v3 = *(int *)((__int64)*(void **)a1 + 4);
  *(int *)(a1 + (__int64)v3 - 4) = v3 - 32;
  *(__int64 *)(a1 + (__int64)*(int *)((__int64)*(void **)(a1 + 16) + 4) + 16) = (__int64)&off_14001b9a8;
  v4 = *(int *)((__int64)*(void **)(a1 + 16) + 4);
  *(int *)(a1 + (__int64)v4 + 12) = v4 - 16;
  *(__int64 *)(a1 + *(int *)((__int64)*(void **)a1 + 4)) = (__int64)&off_14001b990;
  v5 = *(int *)((__int64)*(void **)a1 + 4);
  *(int *)(a1 + (__int64)v5 - 4) = v5 - 24;
  *v1 = (__int64)&off_14001b998;
  return sub_140012c9c(v1);
}

// function at 0x3bb0, read from the machine it runs on

struct_79 * sub_140003bb0(int a1)
{
  __int64 v1;
  __int64 v2;
  unsigned __int64 v3;
  unsigned __int64 v4;
  struct_78 *v5;
  unsigned __int8 *v6;
  unsigned __int16 *v7;
  unsigned __int64 v8;
  unsigned __int64 v9;
  unsigned __int64 v10;
  unsigned __int64 v11;
  struct_78 *v12;
  __int64 v13;
  unsigned __int64 v14;
  unsigned __int8 *v15;
  __int64 v16;
  unsigned __int64 v17;
  unsigned __int64 v18;
  unsigned __int64 v19;
  unsigned __int64 v20;
  unsigned __int64 v21;
  __int64 v22;
  unsigned __int64 v23;
  unsigned __int64 v24;
  unsigned __int64 v25;
  unsigned __int64 v26;
  void *v27;
  unsigned __int64 v28;
  unsigned __int64 v29;
  unsigned __int64 v30;
  unsigned __int64 v31;
  __int64 v32;
  unsigned __int8 *v33;
  unsigned __int64 v34;
  __int64 v35;
  struct_78 *v36;
  __int64 v37;
  __int64 v38;
  unsigned __int64 v39;
  unsigned __int64 v40;
  unsigned __int64 v41;
  unsigned __int64 v42;
  __int64 *v43;
  unsigned __int64 v44;
  unsigned __int64 v45;
  unsigned __int64 v46;
  unsigned __int64 v47;
  __int64 v48;
  unsigned __int64 v49;
  struct_78 *v50;
  unsigned __int64 v51;
  void **v52;
  void **v53;
  struct_79 *module;
  unsigned __int64 v55;
  void **v56;
  void **v57;
  unsigned __int64 v58;
  struct_78 *v59;
  struct_78 *v60;
  _BYTE var_C8 [200];

  // an index of an array of the stack could be below it by its type: there the machine keeps its own, it is taken not to be
  // when an exception passes through it, what it destroys is not written
  v1 = qword_140023020 ^ (__int64)var_C8;
  *(__int64 *)((__int64)var_C8 + 0x90) = v1;
  if ((*(__int64 *)&qword_1400234e8) == 0) {
    return (struct_79 *)v1;
  }
  *(__int64 *)((__int64)var_C8 + 0x30) = 0;
  *(__int64 *)((__int64)var_C8 + 0x40) = 0;
  *(__int64 *)((__int64)var_C8 + 0x48) = 7;
  *(_WORD *)((__int64)var_C8 + 0x30) = 0;
  *(__int64 *)((__int64)var_C8 + 0x70) = 0;
  *(__int64 *)((__int64)var_C8 + 0x80) = 0;
  *(__int64 *)((__int64)var_C8 + 0x88) = 7;
  *(_WORD *)((__int64)var_C8 + 0x70) = 0;
  v2 = sub_14000d8f0(0,(void *)((__int64)var_C8 + 0x30));
  if ((unsigned __int8)v2 != 0) {
    v3 = *(_QWORD *)((__int64)var_C8 + 0x40);
    if (v3 != 0) {
      v4 = *(_QWORD *)((__int64)var_C8 + 0x48);
      v5 = *(void **)((__int64)var_C8 + 0x30);
      v6 = (_BYTE *)((v4 > 7 ? (__int64)v5 : (__int64)var_C8 + 0x30) + v3 * 2);
      for (v7 = (_WORD *)(v6 - 2); *v7 != 92; v7--) {
        if ((__int64)v7 == (v4 > 7 ? (__int64)v5 : (__int64)var_C8 + 0x30)) {
          goto LABEL_140003cae;
        }
      }
      if ((__int64)v7 - (v4 > 7 ? (__int64)v5 : (__int64)var_C8 + 0x30) >> 1 != -1) {
        *(__int64 *)((__int64)var_C8 + 0x50) = 0;
        *(__int64 *)((__int64)var_C8 + 0x68) = 7;
        if (v3 < (unsigned __int64)((__int64)v7 - (v4 > 7 ? (__int64)v5 : (__int64)var_C8 + 0x30) >> 1) + 1) {
          // never ran
          sub_140005720();
        }
        v8 = v3 - ((unsigned __int64)((__int64)v7 - (v4 > 7 ? (__int64)v5 : (__int64)var_C8 + 0x30) >> 1) + 1);
        v9 = v3 - ((unsigned __int64)((__int64)v7 - (v4 > 7 ? (__int64)v5 : (__int64)var_C8 + 0x30) >> 1) + 1);
        v10 = min(v9, 0xffffffffffffffffULL);
        v11 = *(_QWORD *)((__int64)var_C8 + 0x48);
        v12 = *(void **)((__int64)var_C8 + 0x30);
        if (min(v8, 0xffffffffffffffffULL) < 8) {
          v13 = (__int64)v7 - (v4 > 7 ? (__int64)v5 : (__int64)var_C8 + 0x30) >> 1;
          v14 = v3 - ((unsigned __int64)v13 + 1);
          v15 = (_BYTE *)((v11 > 7 ? (__int64)v12 : (__int64)var_C8 + 0x30) + v13 * 2);
          *(_QWORD *)((__int64)var_C8 + 0x60) = v10;
          v16 = (__int64)min(v14, 0xffffffffffffffffULL) * 2;
          sub_140014aa0((void **)((__int64)var_C8 + 0x50),(void *)(v15 + 2), v16, 0);
          *(_WORD *)(v16 + (__int64)var_C8 + 80) = 0;
          goto LABEL_140003e8a;
        }
        v17 = v3 - ((unsigned __int64)((__int64)v7 - (v4 > 7 ? (__int64)v5 : (__int64)var_C8 + 0x30) >> 1) + 1);
        if (min(v17, 0xffffffffffffffffULL) >= 0x7fffffffffffffffULL) {
          // never ran
          sub_1400014b0();
        }
        v18 = v3 - ((unsigned __int64)((__int64)v7 - (v4 > 7 ? (__int64)v5 : (__int64)var_C8 + 0x30) >> 1) + 1);
        v19 = v10 | 7;
        if ((min(v18, 0xffffffffffffffffULL) | 7) < 0x7ffffffffffffffeULL) {
          // never ran
          v20 = v3 - ((unsigned __int64)((__int64)v7 - (v4 > 7 ? (__int64)v5 : (__int64)var_C8 + 0x30) >> 1) + 1);
          v21 = min(v20, 0xffffffffffffffffULL) | 7;
          v22 = (__int64)max(v19, 10);
          if (max(v21, 10) + 1 >= 0x8000000000000000ULL) {
            goto LABEL_140003ff4;
          }
          v23 = v3 - ((unsigned __int64)((__int64)v7 - (v4 > 7 ? (__int64)v5 : (__int64)var_C8 + 0x30) >> 1) + 1);
          v24 = min(v23, 0xffffffffffffffffULL) | 7;
          if (max(v24, 10) * 2 + 2 < 4096) {
            v25 = v3 - ((unsigned __int64)((__int64)v7 - (v4 > 7 ? (__int64)v5 : (__int64)var_C8 + 0x30) >> 1) + 1);
            v26 = min(v25, 0xffffffffffffffffULL) | 7;
            if ((__int64)max(v26, 10) * 2 == -2) {
              v27 = (void *)0x0;
              goto LABEL_140003e67;
            }
            v28 = v3 - ((unsigned __int64)((__int64)v7 - (v4 > 7 ? (__int64)v5 : (__int64)var_C8 + 0x30) >> 1) + 1);
            v29 = min(v28, 0xffffffffffffffffULL) | 7;
            v27 = sub_140013208((__int64)max(v29, 10) * 2 + 2);
            goto LABEL_140003e67;
          }
          v30 = v22 * 2 + 2;
        }
        else {
          v30 = 0xfffffffffffffffeULL;
          v22 = 0x7ffffffffffffffeLL;
        }
        if (v30 >= v30 + 39) {
          goto LABEL_140003ff4;
        }
        v31 = sub_140013208(v30 + 39);
        if (v31 == 0) {
          goto LABEL_140003ec9;
        }
        v27 = (void *)(v31 + 39 & 0xffffffffffffffe0ULL);
        *(_QWORD *)((__int64)v27 - 8) = v31;
LABEL_140003e67:
        *(_QWORD *)((__int64)var_C8 + 0x60) = v10;
        *(__int64 *)((__int64)var_C8 + 0x68) = v22;
        v32 = (__int64)v7 - (v4 > 7 ? (__int64)v5 : (__int64)var_C8 + 0x30) >> 1;
        v33 = (_BYTE *)((v11 > 7 ? (__int64)v12 : (__int64)var_C8 + 0x30) + v32 * 2);
        v34 = v3 - ((unsigned __int64)v32 + 1);
        v35 = (__int64)min(v34, 0xffffffffffffffffULL) * 2;
        sub_140014aa0(v27,(void *)(v33 + 2), v35, 0);
        *(_WORD *)(v35 + (__int64)v27) = 0;
        *(void **)((__int64)var_C8 + 0x50) = (void *)v27;
        goto LABEL_140003e8a;
      }
LABEL_140003cae:
      v36 = (struct_78 *)(*(_QWORD *)((__int64)var_C8 + 0x48) > 7 ? (__int64)*(void **)((__int64)var_C8 + 0x30) : (__int64)var_C8 + 0x30);
      if (v3 < 8) {
        // never ran
        v37 = v36->f_0;
        v38 = v36->f_8;
        *(_QWORD *)((__int64)var_C8 + 0x60) = v3;
        *(__int64 *)((__int64)var_C8 + 0x68) = 7;
        goto LABEL_140003e8e;
      }
      v39 = v3 | 7;
      v40 = v39 > 0x7ffffffffffffffdULL ? 0x7ffffffffffffffeULL : v39;
      if (v40 + 1 >= 0x8000000000000000ULL) {
        goto LABEL_140003ff4;
      }
      v41 = v3 | 7;
      if ((v41 > 0x7ffffffffffffffdULL ? 0x7ffffffffffffffeULL : v41) * 2 + 2 < 4096) {
        // never ran
        v42 = v3 | 7;
        if ((v42 > 0x7ffffffffffffffdULL ? 0x7ffffffffffffffeLL : (__int64)v42) * 2 == -2) {
          v43 = (__int64 *)0x0;
        }
        else {
          v44 = v3 | 7;
          v43 = sub_140013208((v44 > 0x7ffffffffffffffdULL ? 0x7ffffffffffffffeLL : (__int64)v44) * 2 + 2);
        }
      }
      else {
        // never ran
        v45 = v3 | 7;
        v46 = (v45 > 0x7ffffffffffffffdULL ? 0x7ffffffffffffffeULL : v45) * 2;
        if (v46 + 41 < v46 + 2) {
          goto LABEL_140003ff4;
        }
        v47 = v3 | 7;
        v48 = sub_140013208((v47 > 0x7ffffffffffffffdULL ? 0x7ffffffffffffffeLL : (__int64)v47) * 2 + 41);
        if (v48 == 0) {
          goto LABEL_140003ec9;
        }
        v49 = (unsigned __int64)v48 + 39;
        v43 = (__int64 *)(v49 & 0xffffffffffffffe0ULL);
        v43[-1] = v48;
      }
      *(void **)((__int64)var_C8 + 0x50) = (void *)v43;
      sub_140014aa0(v43, v36, v3 * 2 + 2, 0);
      *(_QWORD *)((__int64)var_C8 + 0x60) = v3;
      *(_QWORD *)((__int64)var_C8 + 0x68) = v40;
LABEL_140003e8a:
      v37 = *(__int64 *)((__int64)var_C8 + 0x50);
      v38 = *(__int64 *)((__int64)var_C8 + 0x58);
      goto LABEL_140003e8e;
LABEL_140003ff4:
      sub_140001410();
    }
    v50 = (struct_78 *)(*(_QWORD *)((__int64)var_C8 + 0x48) > 7 ? (__int64)*(void **)((__int64)var_C8 + 0x30) : (__int64)var_C8 + 0x30);
    v37 = v50->f_0;
    v38 = v50->f_8;
    *(__int64 *)((__int64)var_C8 + 0x60) = 0;
    *(__int64 *)((__int64)var_C8 + 0x68) = 7;
LABEL_140003e8e:
    *(__int64 *)((__int64)var_C8 + 0x20) = v37;
    *(__int64 *)((__int64)var_C8 + 0x28) = v38;
    v51 = *(_QWORD *)((__int64)var_C8 + 0x88);
    if (v51 < 8) {
      goto LABEL_140003ed5;
    }
    v52 = (void **)*(void **)((__int64)var_C8 + 0x70);
    if (v51 * 2 + 2 < 4096) {
      // never ran
      v53 = v52;
      goto LABEL_140003ed0;
    }
    v53 = (void **)v52[-1];
    if ((unsigned __int64)v52 - (unsigned __int64)v53 - 8 < 32) {
      goto LABEL_140003ed0;
    }
LABEL_140003ec9:
    _invalid_parameter_noinfo_noreturn();
    __debugbreak();
    v53 = (void **)0x0;
LABEL_140003ed0:
    sub_140013200(v53);
LABEL_140003ed5:
    *(__int64 *)((__int64)var_C8 + 0x70) = *(__int64 *)((__int64)var_C8 + 0x20);
    *(__int64 *)((__int64)var_C8 + 0x78) = *(__int64 *)((__int64)var_C8 + 0x28);
    *(__int64 *)((__int64)var_C8 + 0x80) = *(__int64 *)((__int64)var_C8 + 0x60);
    *(__int64 *)((__int64)var_C8 + 0x88) = *(__int64 *)((__int64)var_C8 + 0x68);
  }
  sub_140002480(*(_QWORD *)((__int64)var_C8 + 0x48) > 7 ? *(__int64 *)((__int64)var_C8 + 0x30) : (__int64)var_C8 + 0x30,*(_QWORD *)((__int64)var_C8 + 0x88) > 7 ? *(__int64 *)((__int64)var_C8 + 0x70) : (__int64)var_C8 + 0x70);
  module = (struct_79 *)GetModuleHandleW(0);
  if (*(_WORD *)((unsigned __int64)(unsigned int)module->f_3c + (__int64)module + 92) == 2) {
    module = sub_140002ba0(*(_QWORD *)((__int64)var_C8 + 0x88) > 7 ? *(__int64 *)((__int64)var_C8 + 0x70) : (__int64)var_C8 + 0x70, a1);
  }
  v55 = *(_QWORD *)((__int64)var_C8 + 0x88);
  if (v55 >= 8) {
    // never ran
    v56 = (void **)*(void **)((__int64)var_C8 + 0x70);
    if (v55 * 2 + 2 < 4096) {
      v57 = v56;
    }
    else {
      v57 = (void **)v56[-1];
      if ((unsigned __int64)v56 - (unsigned __int64)v57 - 8 >= 32) {
        _invalid_parameter_noinfo_noreturn();
        __debugbreak();
        v57 = (void **)0x0;
      }
    }
    sub_140013200(v57);
    module = (struct_79 *)0x0;
  }
  *(__int64 *)((__int64)var_C8 + 0x80) = 0;
  *(__int64 *)((__int64)var_C8 + 0x88) = 7;
  *(_WORD *)((__int64)var_C8 + 0x70) = 0;
  v58 = *(_QWORD *)((__int64)var_C8 + 0x48);
  if (v58 < 8) {
    return module;
  }
  v59 = *(void **)((__int64)var_C8 + 0x30);
  if (v58 * 2 + 2 < 4096) {
    // never ran
    v60 = v59;
  }
  else {
    // never ran
    v60 = *(void **)((__int64)v59 - 8);
    if ((unsigned __int64)v59 - (unsigned __int64)v60 - 8 >= 32) {
      _invalid_parameter_noinfo_noreturn();
      __debugbreak();
      v60 = (struct_78 *)0x0;
    }
  }
  sub_140013200(v60);
  return (struct_79 *)0x0;
}

// function at 0x4560, read from the machine it runs on

void sub_140004560(struct_80 *a1)
{
  __int64 v1;
  __int64 v2;
  void **v3;
  void **v4;
  struct_81 *v5;
  void **v6;
  void **v7;

  // in the run, nobody used what it leaves in rax or xmm0 when it comes back: it is not said here
  a1->f_0 = &off_14001b9f0;
  if ((unsigned __int8)((unsigned __int8)a1->f_70 & 1) != 0) {
    v1 = *(__int64 *)a1->f_40;
    if (v1 == 0) {
      // never ran
      v2 = *(__int64 *)a1->f_38 + (__int64)*(int *)a1->f_50 * 2;
    }
    else {
      v2 = v1 + (__int64)*(int *)a1->f_58 * 2;
    }
    v3 = (void **)*(void **)a1->f_18;
    if ((unsigned __int64)(v2 - (__int64)v3 >> 1) * 2 < 4096) {
      v4 = v3;
    }
    else {
      // never ran
      v4 = (void **)v3[-1];
      if ((unsigned __int64)v3 - (unsigned __int64)v4 - 8 >= 32) {
        _invalid_parameter_noinfo_noreturn();
      }
    }
    sub_140013200(v4);
  }
  *(__int64 *)a1->f_18 = 0;
  *(__int64 *)a1->f_38 = 0;
  *(int *)a1->f_50 = 0;
  *(__int64 *)a1->f_20 = 0;
  *(__int64 *)a1->f_40 = 0;
  *(int *)a1->f_58 = 0;
  a1->f_70 &= 0xfffffffeU;
  a1->f_0 = &off_14001ba68;
  a1->f_68 = 0;
  v5 = a1->f_60;
  if (v5 == (struct_81 *)0x0) {
    return;
  }
  v6 = v5->f_8;
  if (v6 != (void **)0x0) {
    v7 = (void **)(*(code *)*(__int64 *)((__int64)*v6 + 0x10))(v6);
    if (v7 != (void **)0x0) {
      // never ran
      (*(code *)*(__int64 *)*v7)(v7, 1);
    }
  }
  sub_140013200(v5);
  return;
}

// function at 0x4680, read from the machine it runs on

void sub_140004680(void)
{

  return;
}

// function at 0x4690, read from the machine it runs on

__int64 sub_140004690(void)
{

  return 0;
}

// function at 0x4930, read from the machine it runs on

void sub_140004930(_BYTE *a1)
{
  __int64 *v1;
  int v2;
  int v3;
  int v4;
  unsigned __int64 v5;
  void *v6;
  unsigned __int64 v7;
  int v8;
  unsigned __int8 *v9;
  __int64 v10;
  __int64 v11;

  // in the run, nobody used what it leaves in rax or xmm0 when it comes back: it is not said here
  // when an exception passes through it, what it destroys is not written
  *(__int64 *)a1 = (__int64)&byte_14001c438;
  *(__int64 *)(a1 + 16) = (__int64)&byte_14001c440;
  *(__int64 *)(a1 + 160) = 0;
  *(__int64 *)(a1 + 200) = 0;
  *(__int64 *)(a1 + 208) = 0;
  *(__int64 *)(a1 + 216) = 0;
  *(__int64 *)(a1 + 152) = (__int64)&off_14001b988;
  v1 = (__int64 *)(a1 + 24);
  sub_1400055a0(a1, v1);
  *(__int64 *)(a1 + (__int64)*(int *)((__int64)*(void **)(a1 + 16) + 4) + 16) = (__int64)&off_14001b9a8;
  v2 = *(int *)((__int64)*(void **)(a1 + 16) + 4);
  *(int *)(a1 + (__int64)v2 + 12) = v2 - 16;
  *(__int64 *)(a1 + *(int *)((__int64)*(void **)a1 + 4)) = (__int64)&off_14001b9a0;
  v3 = *(int *)((__int64)*(void **)a1 + 4);
  *(int *)(a1 + (__int64)v3 - 4) = v3 - 32;
  *(__int64 *)(a1 + *(int *)((__int64)*(void **)a1 + 4)) = (__int64)&off_14001bae0;
  v4 = *(int *)((__int64)*(void **)a1 + 4);
  *(int *)(a1 + (__int64)v4 - 4) = v4 - 152;
  sub_140005510(v1);
  *v1 = (__int64)&off_14001b9f0;
  v5 = qword_1400234f0;
  v6 = off_1400234d8[0];
  v7 = qword_1400234e8;
  if (v7 >= 0x80000000ULL) {
    // never ran
    sub_14001276c();
  }
  if (v7 == 0) {
    // never ran
    *(__int64 *)(a1 + 128) = 0;
    v8 = 0;
  }
  else {
    v9 = sub_1400052c0((void *)(a1 + 140), v7);
    v10 = (__int64)v7 * 2;
    sub_140014aa0(v9,(void *)(v5 > 7 ? (__int64)v6 : (__int64)&off_1400234d8), v10, 0);
    *(void **)(a1 + 128) = (void *)(v9 + v10);
    *(void **)*(void **)(a1 + 48) = (void *)v9;
    *(void **)*(void **)(a1 + 80) = (void *)v9;
    *(int *)*(void **)(a1 + 104) = (int)(v10 >> 1);
    v11 = *(__int64 *)(a1 + 128);
    *(void **)*(void **)(a1 + 56) = (void *)v9;
    *(void **)*(void **)(a1 + 88) = (void *)v9;
    *(int *)*(void **)(a1 + 112) = (int)(v11 - (__int64)v9 >> 1);
    v8 = 1;
  }
  *(int *)(a1 + 136) = v8;
  return;
}

// function at 0x4be0, read from the machine it runs on

struct_140 * sub_140004be0(struct_140 *a1, unsigned __int16 *a2, _QWORD a3, double a4)
{
  unsigned __int64 v1;
  unsigned __int64 v2;
  unsigned __int64 v3;
  __int64 v4;
  unsigned __int8 *v5;

  for (v1 = 0xffffffffffffffffULL; a2[v1 + 1] != 0; v1++) {
  }
  v2 = (unsigned __int64)a1->f_18;
  v3 = (unsigned __int64)a1->f_10;
  if (v2 - v3 < v1 + 1) {
    v4 = (__int64)v1 + 1;
    return sub_140005740(a1, v4, v2, a2, v4);
  }
  a1->f_10 = v3 + v1 + 1;
  if (v2 < 8) {
    v5 = (_BYTE *)a1;
  }
  else {
    v5 = (_BYTE *)a1->f_0;
  }
  sub_140014aa0((void *)(v5 + v3 * 2), a2, v1 * 2 + 2, a4);
  *(_WORD *)(v5 + (v3 + v1) * 2 + 2) = 0;
  return a1;
}

// function at 0x4c70, read from the machine it runs on

void sub_140004c70(_BYTE *a1, struct_85 *a2, _QWORD a3, double a4)
{
  struct_85 *v1;
  unsigned __int64 v2;
  unsigned __int64 v3;
  unsigned __int64 v4;

  // in the run, nobody used what it leaves in rax or xmm0 when it comes back: it is not said here
  if ((unsigned __int64)a2->f_18 < 8) {
    v1 = a2;
  }
  else {
    // never ran
    v1 = a2->f_0;
  }
  v2 = *(_QWORD *)(a1 + 24);
  v3 = *(_QWORD *)(a1 + 16);
  v4 = (unsigned __int64)a2->f_10;
  if (v2 - v3 < v4) {
    // never ran
    sub_140005740(a1, v4, v2, v1, v4);
    return;
  }
  *(__int64 *)(a1 + 16) = v3 + v4;
  if (v2 >= 8) {
    // never ran
    a1 = (_BYTE *)*(void **)a1;
  }
  sub_140014aa0((void *)(a1 + v3 * 2), v1, v4 * 2, a4);
  *(_WORD *)(a1 + (v3 + v4) * 2) = 0;
  return;
}

// function at 0x4d00, read from the machine it runs on

void sub_140004d00(struct_86 *a1, struct_86 *a2)
{
  unsigned __int64 v1;
  void **v2;
  void **v3;
  __int64 v4;
  __int64 v5;

  // in the run, nobody used what it leaves in rax or xmm0 when it comes back: it is not said here
  if (a1 == a2) {
    return;
  }
  v1 = (unsigned __int64)a1->f_18;
  if (v1 >= 8) {
    // never ran
    v2 = (void **)a1->f_0;
    if (v1 * 2 + 2 < 4096) {
      v3 = v2;
    }
    else {
      v3 = (void **)v2[-1];
      if ((unsigned __int64)v2 - (unsigned __int64)v3 - 8 >= 32) {
        _invalid_parameter_noinfo_noreturn();
      }
    }
    sub_140013200(v3);
  }
  a1->f_18 = 7;
  a1->f_10 = 0;
  *(_WORD *)a1 = 0;
  v4 = a2->f_8;
  a1->f_0 = a2->f_0;
  a1->f_8 = v4;
  v5 = a2->f_18;
  a1->f_10 = a2->f_10;
  a1->f_18 = v5;
  a2->f_10 = 0;
  a2->f_18 = 7;
  *(_WORD *)a2 = 0;
  return;
}

// function at 0x5120, read from the machine it runs on

struct_87 * sub_140005120(struct_87 *a1, void *a2, unsigned __int64 a3, double a4)
{
  unsigned __int64 v1;
  unsigned __int64 v2;
  unsigned __int64 v3;
  unsigned __int64 v4;
  __int64 v5;
  unsigned __int64 v6;
  unsigned __int64 v7;
  unsigned __int64 v8;
  unsigned __int64 v9;
  unsigned __int64 v10;
  unsigned __int64 v11;
  unsigned __int64 v12;
  unsigned __int64 v13;
  unsigned __int64 v14;
  __int64 v15;
  void *v16;
  unsigned __int64 v17;
  unsigned __int64 v18;
  __int64 v19;
  unsigned __int64 v20;
  __int64 v21;
  void **v22;
  void **v23;
  unsigned __int8 *v24;
  __int64 v25;

  v1 = (unsigned __int64)a1->f_18;
  if (v1 < a3) {
    if (a3 >= 0x7fffffffffffffffULL) {
      // never ran
      sub_1400014b0();
    }
    v2 = a3 | 7;
    if (v2 < 0x7ffffffffffffffeULL) {
      v3 = v1 >> 1;
      if (0x7ffffffffffffffeULL - v3 < v1) {
        v4 = 0xfffffffffffffffeULL;
        v5 = 0x7ffffffffffffffeLL;
      }
      else {
        v6 = v3 + v1;
        v5 = (__int64)max(v2, v6);
        v7 = a3 | 7;
        v8 = (v1 >> 1) + v1;
        v9 = max(v7, v8);
        if (v9 + 1 >= 0x8000000000000000ULL) {
          goto LABEL_1400052b1;
        }
        v10 = a3 | 7;
        v11 = (v1 >> 1) + v1;
        v12 = max(v10, v11);
        if (v12 * 2 + 2 < 4096) {
          v13 = a3 | 7;
          v14 = (v1 >> 1) + v1;
          v15 = (__int64)max(v13, v14);
          if (v15 * 2 == -2) {
            v16 = (void *)0x0;
            goto LABEL_140005246;
          }
          v17 = a3 | 7;
          v18 = (v1 >> 1) + v1;
          v19 = (__int64)max(v17, v18);
          v16 = sub_140013208(v19 * 2 + 2);
          a4 = 0.0;
          goto LABEL_140005246;
        }
        v4 = v5 * 2 + 2;
      }
    }
    else {
      v4 = 0xfffffffffffffffeULL;
      v5 = 0x7ffffffffffffffeLL;
    }
    if (v4 >= v4 + 39) {
      goto LABEL_1400052b1;
    }
    v20 = sub_140013208(v4 + 39);
    if (v20 == 0) {
      goto LABEL_1400052a4;
    }
    v16 = (void *)(v20 + 39 & 0xffffffffffffffe0ULL);
    *(_QWORD *)((__int64)v16 - 8) = v20;
    a4 = 0.0;
LABEL_140005246:
    a1->f_18 = v5;
    v21 = (__int64)a3 * 2;
    a1->f_10 = a3;
    sub_140014aa0(v16, a2, v21,*(__int64 *)&a4);
    *(_WORD *)(v21 + (__int64)v16) = 0;
    if (v1 >= 8) {
      // never ran
      v22 = (void **)a1->f_0;
      if (v1 * 2 + 2 < 4096) {
        v23 = v22;
      }
      else {
        v23 = (void **)v22[-1];
        if ((unsigned __int64)v22 - (unsigned __int64)v23 - 8 >= 32) {
          goto LABEL_1400052a4;
        }
      }
      sub_140013200(v23);
    }
    a1->f_0 = (_WORD *)v16;
    return a1;
LABEL_1400052a4:
    _invalid_parameter_noinfo_noreturn();
    __debugbreak();
LABEL_1400052b1:
    sub_140001410();
  }
  if (v1 < 8) {
    v24 = (_BYTE *)a1;
  }
  else {
    v24 = (_BYTE *)a1->f_0;
  }
  v25 = (__int64)a3 * 2;
  a1->f_10 = a3;
  sub_140014aa0(v24, a2, v25,*(__int64 *)&a4);
  *(_WORD *)(v24 + v25) = 0;
  return a1;
}

// function at 0x52c0, read from the machine it runs on

__int64 sub_1400052c0(_QWORD a1, unsigned __int64 a2)
{
  unsigned __int64 v1;
  unsigned __int64 v2;
  __int64 v3;

  if (a2 < 0x8000000000000000ULL) {
    if (a2 * 2 < 4096) {
      if (a2 * 2 == 0) {
        return 0;
      }
      return sub_140013208(a2 * 2);
    }
    v1 = a2 * 2;
    if (v1 + 39 >= v1) {
      // never ran
      v2 = sub_140013208(a2 * 2 + 39);
      if (v2 == 0) {
        _invalid_parameter_noinfo_noreturn();
        __debugbreak();
      }
      v3 = (__int64)((__int64)v2 + 39 & 0xffffffffffffffe0ULL);
      *(_QWORD *)(v3 - 8) = v2;
      return v3;
    }
  }
  sub_140001410();
}

// function at 0x5330, read from the machine it runs on

void sub_140005330(struct_88 *a1, void *a2, unsigned __int64 a3, double a4)
{
  unsigned __int64 v1;
  unsigned __int64 v2;
  unsigned __int64 v3;
  unsigned __int64 v4;
  __int64 v5;
  unsigned __int64 v6;
  unsigned __int64 v7;
  unsigned __int64 v8;
  unsigned __int64 v9;
  unsigned __int64 v10;
  __int64 v11;
  void *v12;
  unsigned __int64 v13;
  unsigned __int64 v14;
  __int64 v15;
  unsigned __int64 v16;
  unsigned __int64 v17;
  unsigned __int64 v18;
  __int64 v19;
  unsigned __int64 v20;
  void **v21;
  void **v22;
  unsigned __int8 *v23;

  // in the run, nobody used what it leaves in rax or xmm0 when it comes back: it is not said here
  v1 = (unsigned __int64)a1->f_18;
  if (v1 < a3) {
    // never ran
    if (a3 >= 0x8000000000000000ULL) {
      sub_1400014b0();
    }
    v2 = a3 | 0xf;
    if (v2 < 0x8000000000000000ULL) {
      v3 = v1 >> 1;
      if (0x7fffffffffffffffULL - v3 >= v1) {
        v4 = v3 + v1;
        v5 = (__int64)max(v2, v4);
        v6 = a3 | 0xf;
        v7 = (v1 >> 1) + v1;
        v8 = max(v6, v7);
        if (v8 + 1 < 4096) {
          v9 = a3 | 0xf;
          v10 = (v1 >> 1) + v1;
          v11 = (__int64)max(v9, v10);
          if (v11 == -1) {
            v12 = (void *)0x0;
            goto LABEL_14000540e;
          }
          v13 = a3 | 0xf;
          v14 = (v1 >> 1) + v1;
          v15 = (__int64)max(v13, v14);
          v12 = sub_140013208(v15 + 1);
          a4 = 0.0;
          goto LABEL_14000540e;
        }
        v16 = a3 | 0xf;
        v17 = (v1 >> 1) + v1;
        v18 = max(v16, v17);
        if (v18 + 1 >= v18 + 40) {
          sub_140001410();
        }
        v19 = v5 + 40;
        goto LABEL_1400053dd;
      }
    }
    v19 = -0x7fffffffffffffd9LL;
    v5 = 0x7fffffffffffffffLL;
LABEL_1400053dd:
    v20 = sub_140013208(v19);
    if (v20 == 0) {
      goto LABEL_14000547a;
    }
    v12 = (void *)(v20 + 39 & 0xffffffffffffffe0ULL);
    *(_QWORD *)((__int64)v12 - 8) = v20;
    a4 = 0.0;
LABEL_14000540e:
    a1->f_10 = a3;
    a1->f_18 = v5;
    sub_140014aa0(v12, a2, a3,*(__int64 *)&a4);
    *(_BYTE *)((__int64)v12 + a3) = 0;
    if (v1 >= 16) {
      v21 = (void **)a1->f_0;
      if (v1 + 1 < 4096) {
        v22 = v21;
      }
      else {
        v22 = (void **)v21[-1];
        if ((unsigned __int64)v21 - (unsigned __int64)v22 - 8 >= 32) {
          goto LABEL_14000547a;
        }
      }
      sub_140013200(v22);
    }
    a1->f_0 = (_BYTE *)v12;
    return;
LABEL_14000547a:
    _invalid_parameter_noinfo_noreturn();
    __debugbreak();
  }
  if (v1 < 16) {
    v23 = (_BYTE *)a1;
  }
  else {
    // never ran
    v23 = a1->f_0;
  }
  a1->f_10 = a3;
  sub_140014aa0(v23, a2, a3,*(__int64 *)&a4);
  v23[a3] = 0;
  return;
}

// function at 0x5510, read from the machine it runs on

void sub_140005510(struct_90 *a1)
{
  struct_91 *v1;
  __int64 v2;
  __int64 *v3;
  __int64 *v4;
  __int64 *v5;
  __int64 *v6;
  void *v7;
  int *v8;

  // in the run, nobody used what it leaves in rax or xmm0 when it comes back: it is not said here
  // when an exception passes through it, what it destroys is not written
  a1->f_0 = &off_14001ba68;
  v1 = sub_140013208(16);
  v2 = (__int64)sub_1400129bc(1);
  v1->f_8 = (struct_172 *)v2;
  a1->f_60 = v1;
  v3 = (__int64 *)&a1->f_8;
  a1->f_18 = (void *)v3;
  v4 = (__int64 *)&a1->f_10;
  a1->f_20 = (void *)v4;
  v5 = (__int64 *)&a1->f_28;
  a1->f_38 = (void *)v5;
  v6 = (__int64 *)&a1->f_30;
  a1->f_40 = (void *)v6;
  v7 = (void *)&a1->f_48;
  a1->f_50 = v7;
  v8 = (int *)&a1->f_4c;
  a1->f_58 = (void *)v8;
  *v4 = 0;
  *v6 = 0;
  *v8 = 0;
  *v3 = 0;
  *v5 = 0;
  *(int *)v7 = 0;
  return;
}

// function at 0x55a0, read from the machine it runs on

void sub_1400055a0(_BYTE *a1, _QWORD a2)
{
  int v1;
  int v2;
  unsigned __int8 *v3;
  void **v4;
  struct_94 *v5;
  __int64 v6;
  struct_172 *v7;
  void **v8;
  struct_96 *v9;
  __int64 v10;
  struct_95 *v11;
  void **v12;
  unsigned __int8 *v13;
  unsigned __int8 *v14;
  int *v15;
  unsigned int v16;
  unsigned int v17;
  int v18;
  __int64 v19;
  __int64 v20;
  void *var_58 [11];

  // in the run, nobody used what it leaves in rax or xmm0 when it comes back: it is not said here
  // when an exception passes through it, what it destroys is not written
  *(__int64 *)(a1 + *(int *)((__int64)*(void **)a1 + 4)) = (__int64)&off_14001b990;
  v1 = *(int *)((__int64)*(void **)a1 + 4);
  *(int *)(a1 + (__int64)v1 - 4) = v1 - 24;
  *(__int64 *)(a1 + 8) = 0;
  v2 = *(int *)((__int64)*(void **)a1 + 4);
  v3 = a1 + v2;
  v4 = (void **)(v3 + 64);
  *v4 = (void *)0x0;
  *(__int64 *)(v3 + 8) = 0;
  *(int *)(v3 + 20) = 0;
  *(int *)(v3 + 24) = 513;
  *(__int64 *)(v3 + 32) = 6;
  *(__int64 *)(v3 + 40) = 0;
  *(__int64 *)(v3 + 48) = 0;
  *(__int64 *)(v3 + 56) = 0;
  *(int *)(v3 + 16) = 0;
  v5 = sub_140013208(16);
  v6 = (__int64)sub_1400129bc(1);
  v5->f_8 = (struct_172 *)v6;
  *v4 = (void *)v5;
  *(_QWORD *)(v3 + 72) = a2;
  *(__int64 *)(v3 + 80) = 0;
  v7 = v5->f_8;
  var_58[1] = (void *)v7;
  v7->f_0->f_8(v7);
  v8 = sub_140005a90(var_58);
  v9 = *v8;
  v10 = v9->f_60(v8,(unsigned __int64)v9 & 0xffffffffffffff00ULL | (unsigned __int64)32);
  v11 = v7->f_0;
  v12 = (void **)v11->f_10(v7, v11);
  if (v12 != (void **)0x0) {
    // never ran
    (*(code *)*(__int64 *)*v12)(v12, 1, v12);
  }
  v13 = a1 + v2;
  *(_WORD *)(v13 + 88) = (unsigned __int16)v10;
  if (*(__int64 *)(v13 + 72) != 0) {
    return;
  }
  v14 = a1 + v2;
  v15 = (int *)(v14 + 16);
  v16 = (unsigned int)*v15 & 0x13 | 4;
  *v15 = v16;
  v17 = *(_DWORD *)(v14 + 20);
  v18 = (int)v16 & (int)v17;
  if (v18 == 0) {
    return;
  }
  if ((v17 & 4) == 0) {
    // never ran
    v19 = (unsigned __int8)(v18 & 2) == 0 ? (__int64)"ios_base::eofbit set" : (__int64)"ios_base::failbit set";
  }
  else {
    v19 = (__int64)"ios_base::badbit set";
  }
  v20 = (__int64)sub_140001590(var_58);
  sub_140002220((__int64)var_58 + 0x10, v19, v20, 0.0);
  sub_1400149cc((__int64)var_58 + 0x10,&byte_1400212b8);
}

// function at 0x5740, read from the machine it runs on

struct_140 * sub_140005740(struct_140 *a1, unsigned __int64 a2, _QWORD a3, double a4, __int64 a5)
{
  unsigned __int64 v1;
  unsigned __int64 v2;
  unsigned __int64 v3;
  unsigned __int64 v4;
  unsigned __int64 v5;
  __int64 v6;
  unsigned __int64 v7;
  unsigned __int64 v8;
  unsigned __int64 v9;
  unsigned __int64 v10;
  unsigned __int64 v11;
  unsigned __int64 v12;
  unsigned __int64 v13;
  unsigned __int64 v14;
  unsigned __int64 v15;
  __int64 v16;
  void *v17;
  unsigned __int64 v18;
  unsigned __int64 v19;
  __int64 v20;
  unsigned __int64 v21;
  __int64 v22;
  void *in_R9;
  void **v23;
  __int64 v24;
  void **v25;

  v1 = (unsigned __int64)a1->f_10;
  if (0x7ffffffffffffffeULL - v1 < a2) {
    // never ran
    sub_1400014b0();
  }
  v2 = (unsigned __int64)a1->f_18;
  v3 = v1 + a2 | 7;
  if (v3 < 0x7ffffffffffffffeULL) {
    v4 = v2 >> 1;
    if (0x7ffffffffffffffeULL - v4 < v2) {
      v5 = 0xfffffffffffffffeULL;
      v6 = 0x7ffffffffffffffeLL;
    }
    else {
      v7 = v4 + v2;
      v6 = (__int64)max(v3, v7);
      v8 = v1 + a2 | 7;
      v9 = (v2 >> 1) + v2;
      v10 = max(v8, v9);
      if (v10 + 1 >= 0x8000000000000000ULL) {
        goto LABEL_1400058f1;
      }
      v11 = v1 + a2 | 7;
      v12 = (v2 >> 1) + v2;
      v13 = max(v11, v12);
      if (v13 * 2 + 2 < 4096) {
        v14 = v1 + a2 | 7;
        v15 = (v2 >> 1) + v2;
        v16 = (__int64)max(v14, v15);
        if (v16 * 2 == -2) {
          v17 = (void *)0x0;
          goto LABEL_140005828;
        }
        v18 = v1 + a2 | 7;
        v19 = (v2 >> 1) + v2;
        v20 = (__int64)max(v18, v19);
        v17 = sub_140013208(v20 * 2 + 2);
        a4 = 0.0;
        goto LABEL_140005828;
      }
      v5 = v6 * 2 + 2;
    }
  }
  else {
    v5 = 0xfffffffffffffffeULL;
    v6 = 0x7ffffffffffffffeLL;
  }
  if (v5 >= v5 + 39) {
    goto LABEL_1400058f1;
  }
  v21 = sub_140013208(v5 + 39);
  if (v21 == 0) {
    goto LABEL_1400058a3;
  }
  v17 = (void *)(v21 + 39 & 0xffffffffffffffe0ULL);
  *(_QWORD *)((__int64)v17 - 8) = v21;
  a4 = 0.0;
LABEL_140005828:
  a1->f_10 = v1 + a2;
  a1->f_18 = v6;
  if (v2 < 8) {
    v22 = (__int64)v1 * 2;
    sub_140014aa0(v17, a1, v22,*(__int64 *)&a4);
    sub_140014aa0((void *)(v22 + (__int64)v17), in_R9, a5 * 2, 0);
    *(_WORD *)((__int64)v17 + (a5 + v1) * 2) = 0;
  }
  else {
    v23 = (void **)a1->f_0;
    v24 = (__int64)v1 * 2;
    sub_140014aa0(v17, v23, v24,*(__int64 *)&a4);
    sub_140014aa0((void *)(v24 + (__int64)v17), in_R9, a5 * 2, 0);
    *(_WORD *)((__int64)v17 + (a5 + v1) * 2) = 0;
    if (v2 * 2 + 2 < 4096) {
      v25 = v23;
    }
    else {
      // never ran
      v25 = (void **)v23[-1];
      if ((unsigned __int64)v23 - (unsigned __int64)v25 - 8 >= 32) {
        goto LABEL_1400058a3;
      }
    }
    sub_140013200(v25);
  }
  a1->f_0 = v17;
  return a1;
LABEL_1400058a3:
  _invalid_parameter_noinfo_noreturn();
  __debugbreak();
LABEL_1400058f1:
  sub_140001410();
}

// function at 0x5a90, read from the machine it runs on

__int64 sub_140005a90(struct_92 *a1)
{
  void **v1;
  unsigned __int64 v2;
  int v3;
  struct_172 *v4;
  void **v5;
  struct_172 *v6;
  __int64 v7;
  void *auStack_res8 [4];

  // when an exception passes through it, what it destroys is not written
  sub_140012490((__int64)auStack_res8 + 8, 0);
  v1 = (void **)off_140024470;
  auStack_res8[2] = (void *)v1;
  v2 = qword_140023ab0;
  if (v2 == 0) {
    sub_140012490(auStack_res8, 0);
    if (qword_140023ab0 == 0) {
      v3 = dword_140023aa0 + 1;
      dword_140023aa0 = v3;
      qword_140023ab0 = v3;
    }
    sub_140012508(auStack_res8);
    v2 = qword_140023ab0;
  }
  v4 = a1->f_8;
  if (v2 < (unsigned __int64)v4->f_18) {
    // never ran
    v5 = (void **)*(void **)((__int64)v4->f_10 + v2 * 8);
    if (v5 != (void **)0x0) {
      sub_140012508((__int64)auStack_res8 + 8);
      return (__int64)v5;
    }
  }
  else {
    v5 = (void **)0x0;
  }
  if (v4->f_24 != 0) {
    // never ran
    v6 = sub_1400129b4();
    if (v2 >= (unsigned __int64)v6->f_18) {
      goto LABEL_140005b3a;
    }
    v5 = (void **)*(void **)((__int64)v6->f_10 + v2 * 8);
  }
  if (v5 != (void **)0x0) {
    sub_140012508((__int64)auStack_res8 + 8);
    return (__int64)v5;
  }
LABEL_140005b3a:
  if (v1 == (void **)0x0) {
    v7 = sub_140001c10(auStack_res8 + 2, a1);
    if (v7 == -1) {
      // never ran
      sub_140001a70();
    }
    v5 = (void **)auStack_res8[2];
    auStack_res8[0] = (void *)v5;
    sub_14001297c(v5);
    (*(code *)*(__int64 *)((__int64)*v5 + 8))(v5);
    off_140024470 = (void *)v5;
  }
  else {
    v5 = v1;
  }
  sub_140012508((__int64)auStack_res8 + 8);
  return (__int64)v5;
}

// function at 0x5bc0, read from the machine it runs on

__int64 sub_140005bc0(_BYTE *a1, struct_101 *a2, _QWORD a3, double a4)
{
  int v1;
  void **v2;
  struct_101 *v3;
  _QWORD in_R9;
  __int64 v4;
  void *v5;
  struct_102 *v6;
  unsigned __int16 *v7;
  void *v8;
  unsigned __int16 v9;
  __int64 v10;
  unsigned __int8 v11;
  int *v12;
  unsigned __int8 v13;
  struct_101 *v14;
  struct_106 *v15;
  int *v16;
  void **v17;
  unsigned __int16 *v18;
  int v19;
  void **v20;
  struct_108 *v21;
  unsigned __int16 v22;
  __int64 v23;
  struct_108 *v24;
  __int64 v25;
  unsigned int v26;
  struct_104 *v27;
  int v28;
  __int64 *v29;
  unsigned __int8 *v30;
  int *v31;
  unsigned int v32;
  __int64 v33;
  unsigned int v34;
  unsigned int v35;
  unsigned int v36;
  int v37;
  void **v38;
  __int64 v39;
  __int64 v40;
  _BYTE var_70 [112];

  // it catches exceptions: what it does then (its __except or catch) is NOT written
  // when an exception passes through it, what it destroys is not written
  v1 = *(int *)((__int64)*(void **)a1 + 4);
  v2 = (void **)*(void **)(a1 + (__int64)v1 + 72);
  if (v2 == (void **)0x0) {
    v3 = a2;
  }
  else {
    // an exception raised here is caught by this function, and what it does then is not written
    (*(code *)*(__int64 *)((__int64)*v2 + 8))(v2, a2,(__int64)v1, in_R9);
    v3 = (struct_101 *)0x0;
    a4 = 0.0;
    v1 = 0;
  }
  // an exception raised here is caught by this function, and what it does then is not written
  v4 = sub_140005f20(a1, v3,(__int64)v1, a4);
  if ((unsigned __int8)v4 != 0) {
    a2->f_10 = (int *)0x0;
    if ((unsigned __int64)a2->f_18 < 8) {
      v5 = (void *)a2;
    }
    else {
      v5 = a2->f_0;
    }
    *(_WORD *)v5 = 0;
    v6 = *(void **)(a1 + (__int64)*(int *)((__int64)*(void **)a1 + 4) + 72);
    v7 = (_WORD *)*(void **)v6->f_38;
    if (v7 != (_WORD *)0x0 && *(int *)v6->f_50 >= 1) {
      v8 = (void *)0x0;
      v9 = *v7;
    }
    else {
      // an exception raised here is caught by this function, and what it does then is not written
      v10 = v6->f_0->f_30(v6, v7);
      v8 = (void *)0x0;
      v9 = (unsigned __int16)v10;
    }
    v11 = 0;
LABEL_140005c7f:
    while (true) {
      while (true) {
        if (v9 == 0xffff) {
          v12 = (int *)0xffff;
          v13 = 1;
          break;
        }
        if (v9 == 10) {
          goto LABEL_140005c9e;
        }
        v12 = (int *)a2->f_10;
        if ((unsigned __int64)v12 >= 0x7ffffffffffffffeULL) {
          v13 = 2;
          break;
        }
        v8 = (void *)a2->f_18;
        if (v12 < v8) {
          a2->f_10 = (int *)((__int64)v12 + 1);
          if ((unsigned __int64)v8 < 8) {
            v14 = a2;
          }
          else {
            v14 = (struct_101 *)a2->f_0;
          }
          *(int *)((__int64)v14 + (__int64)v12 * 2) = v9;
        }
        else {
          // an exception raised here is caught by this function, and what it does then is not written
          sub_140006260(a2, v12, v8, v9);
          v8 = (void *)0x0;
          v12 = (int *)0x0;
        }
        v15 = *(void **)(a1 + (__int64)*(int *)((__int64)*(void **)a1 + 4) + 72);
        if (*(__int64 *)v15->f_38 != 0) {
          v16 = (int *)v15->f_50;
          if (*v16 >= 2) {
            (*v16)--;
            v17 = v15->f_38;
            v18 = (_WORD *)((__int64)*v17 + 2);
            *v17 = (void *)v18;
            v9 = *v18;
            v11 = 1;
            goto LABEL_140005c7f;
          }
          v19 = *v16;
          if (v19 >= 1) {
            // never ran
            *v16 = v19 - 1;
            v20 = v15->f_38;
            v21 = *v20;
            *v20 = (void *)&v21->f_2;
            v22 = v21->f_0;
            goto LABEL_140005da6;
          }
        }
        // an exception raised here is caught by this function, and what it does then is not written
        v23 = v15->f_0->f_38(v15, v12, v8);
        v8 = (void *)0x0;
        v22 = (unsigned __int16)v23;
LABEL_140005da6:
        v9 = 0xffff;
        v11 = 1;
        if (v22 != 0xffff) {
          v24 = *(void **)v15->f_38;
          if (v24 != (struct_108 *)0x0) {
            // never ran
            if (*(int *)v15->f_50 >= 1) {
              v9 = v24->f_0;
              v11 = 1;
              continue;
            }
          }
          // an exception raised here is caught by this function, and what it does then is not written
          v25 = v15->f_0->f_30(v15, 0xffff, v8);
          v8 = (void *)0x0;
          v9 = (unsigned __int16)v25;
          v11 = 1;
          goto LABEL_140005c7f;
        }
      }
LABEL_140005cfd:
      if (v11 == 0) {
        goto LABEL_140005e11;
      }
      v26 = v13;
      goto LABEL_140005e14;
    }
LABEL_140005c9e:
    v27 = *(void **)(a1 + (__int64)*(int *)((__int64)*(void **)a1 + 4) + 72);
    if (*(__int64 *)v27->f_38 == 0) {
      v12 = (int *)0xffff;
    }
    else {
      v12 = (int *)v27->f_50;
      v28 = *v12;
      if (v28 >= 1) {
        *v12 = v28 - 1;
        v29 = v27->f_38;
        *v29 += 2;
        v13 = 0;
        v11 = 1;
        goto LABEL_140005cfd;
      }
    }
    // an exception raised here is caught by this function, and what it does then is not written
    v27->f_0->f_38(v27, v12, v8);
    v12 = (int *)0x0;
    v8 = (void *)0x0;
    v13 = 0;
    v11 = 1;
    goto LABEL_140005cfd;
  }
  v12 = (int *)0x0;
  v8 = (void *)0x0;
  v13 = 0;
LABEL_140005e11:
  v26 = (unsigned int)v13 | 2;
LABEL_140005e14:
  v30 = a1 + *(int *)((__int64)*(void **)a1 + 4);
  v31 = (int *)(v30 + 16);
  v32 = (unsigned int)*v31;
  v33 = *(__int64 *)(v30 + 72);
  v34 = (v33 != 0 ? 0 : 4) | (v26 | v32);
  v35 = v34 & 0x17;
  *v31 = v35;
  v36 = *(_DWORD *)(v30 + 20);
  v37 = (int)v35 & (int)v36;
  if (v37 == 0) {
    v38 = (void **)*(void **)(a1 + (__int64)*(int *)((__int64)*(void **)a1 + 4) + 72);
    if (v38 == (void **)0x0) {
      return (__int64)a1;
    }
    // an exception raised here is caught by this function, and what it does then is not written
    (*(code *)*(__int64 *)((__int64)*v38 + 0x10))(v38, v12, v8);
    return (__int64)a1;
  }
  if ((v36 & 4) == 0 || v33 != 0 && ((v26 & 4) == 0 && (v32 & 4) == 0)) {
    // never ran
    v39 = (unsigned __int8)(v37 & 2) == 0 ? (__int64)"ios_base::eofbit set" : (__int64)"ios_base::failbit set";
  }
  else {
    v39 = (__int64)"ios_base::badbit set";
  }
  // an exception raised here is caught by this function, and what it does then is not written
  v40 = (__int64)sub_140001590(var_70);
  // an exception raised here is caught by this function, and what it does then is not written
  sub_140002220((__int64)var_70 + 0x10, v39, v40, 0.0);
  // an exception raised here is caught by this function, and what it does then is not written
  sub_1400149cc((__int64)var_70 + 0x10,&byte_1400212b8);
}

// function at 0x5f20, read from the machine it runs on

__int64 sub_140005f20(_BYTE *a1, _QWORD a2, _QWORD a3, double a4)
{
  struct_99 *v1;
  int v2;
  unsigned int v3;
  __int64 v4;
  __int64 v5;
  unsigned __int8 *v6;
  __int64 v7;
  unsigned int v8;
  unsigned int v9;
  unsigned int v10;
  __int64 v11;
  __int64 v12;
  _BYTE var_48 [72];

  v1 = *(void **)a1;
  v2 = v1->f_4;
  v3 = *(_DWORD *)(a1 + (__int64)v2 + 16);
  if (v3 == 0) {
    v4 = *(__int64 *)(a1 + (__int64)v2 + 80);
    if (v4 != 0) {
      // never ran
      sub_140005fe0(v4);
      v1 = *(void **)a1;
    }
    v5 = v1->f_4;
    return (unsigned __int64)v5 & 0xffffffffffffff00ULL | (unsigned __int64)(unsigned __int8)(*(int *)(a1 + v5 + 16) == 0);
  }
  v6 = a1 + v2;
  v7 = *(__int64 *)(v6 + 72);
  v8 = (v7 != 0 ? 0 : 4) | v3;
  v9 = v8 & 0x15 | 2;
  *(_DWORD *)(v6 + 16) = v9;
  v10 = *(_DWORD *)(v6 + 20);
  if ((v9 & v10) == 0) {
    return 0;
  }
  if ((v10 & 4) == 0 || v7 != 0 && (v3 & 4) == 0) {
    // never ran
    v11 = (v10 & 2) == 0 ? (__int64)"ios_base::eofbit set" : (__int64)"ios_base::failbit set";
  }
  else {
    v11 = (__int64)"ios_base::badbit set";
  }
  v12 = (__int64)sub_140001590(var_48);
  sub_140002220((__int64)var_48 + 0x10, v11, v12, a4);
  sub_1400149cc((__int64)var_48 + 0x10,&byte_1400212b8);
}

// function at 0x6260, read from the machine it runs on

void sub_140006260(struct_120 *a1, _QWORD a2, _QWORD a3, unsigned __int16 a4)
{
  unsigned __int64 v1;
  unsigned __int64 v2;
  unsigned __int64 v3;
  unsigned __int64 v4;
  unsigned __int64 v5;
  __int64 v6;
  unsigned __int64 v7;
  unsigned __int64 v8;
  unsigned __int64 v9;
  unsigned __int64 v10;
  unsigned __int64 v11;
  unsigned __int64 v12;
  unsigned __int64 v13;
  unsigned __int64 v14;
  unsigned __int64 v15;
  __int64 v16;
  void *v17;
  unsigned __int64 v18;
  unsigned __int64 v19;
  __int64 v20;
  __int64 in_XMM3;
  unsigned __int64 v21;
  __int64 v22;
  void **v23;
  __int64 v24;
  void **v25;

  // in the run, nobody used what it leaves in rax or xmm0 when it comes back: it is not said here
  v1 = (unsigned __int64)a1->f_10;
  if (v1 == 0x7ffffffffffffffeLL) {
    // never ran
    sub_1400014b0();
  }
  v2 = (unsigned __int64)a1->f_18;
  v3 = v1 + 1 | 7;
  if (v3 < 0x7ffffffffffffffeULL) {
    v4 = v2 >> 1;
    if (0x7ffffffffffffffeULL - v4 < v2) {
      v5 = 0xfffffffffffffffeULL;
      v6 = 0x7ffffffffffffffeLL;
    }
    else {
      v7 = v4 + v2;
      v6 = (__int64)max(v3, v7);
      v8 = v1 + 1 | 7;
      v9 = (v2 >> 1) + v2;
      v10 = max(v8, v9);
      if (v10 + 1 >= 0x8000000000000000ULL) {
        goto LABEL_1400063ef;
      }
      v11 = v1 + 1 | 7;
      v12 = (v2 >> 1) + v2;
      v13 = max(v11, v12);
      if (v13 * 2 + 2 < 4096) {
        v14 = v1 + 1 | 7;
        v15 = (v2 >> 1) + v2;
        v16 = (__int64)max(v14, v15);
        if (v16 * 2 == -2) {
          v17 = (void *)0x0;
          goto LABEL_14000634a;
        }
        v18 = v1 + 1 | 7;
        v19 = (v2 >> 1) + v2;
        v20 = (__int64)max(v18, v19);
        v17 = sub_140013208(v20 * 2 + 2);
        in_XMM3 = 0;
        goto LABEL_14000634a;
      }
      v5 = v6 * 2 + 2;
    }
  }
  else {
    v5 = 0xfffffffffffffffeULL;
    v6 = 0x7ffffffffffffffeLL;
  }
  if (v5 >= v5 + 39) {
    goto LABEL_1400063ef;
  }
  v21 = sub_140013208(v5 + 39);
  if (v21 == 0) {
    goto LABEL_1400063aa;
  }
  v17 = (void *)(v21 + 39 & 0xffffffffffffffe0ULL);
  *(_QWORD *)((__int64)v17 - 8) = v21;
  in_XMM3 = 0;
LABEL_14000634a:
  a1->f_10 = v1 + 1;
  a1->f_18 = v6;
  if (v2 < 8) {
    v22 = (__int64)v1 * 2;
    sub_140014aa0(v17, a1, v22, in_XMM3);
    *(int *)(v22 + (__int64)v17) = a4;
  }
  else {
    v23 = (void **)a1->f_0;
    v24 = (__int64)v1 * 2;
    sub_140014aa0(v17, v23, v24, in_XMM3);
    *(int *)(v24 + (__int64)v17) = a4;
    if (v2 * 2 + 2 < 4096) {
      v25 = v23;
    }
    else {
      // never ran
      v25 = (void **)v23[-1];
      if ((unsigned __int64)v23 - (unsigned __int64)v25 - 8 >= 32) {
        goto LABEL_1400063aa;
      }
    }
    sub_140013200(v25);
  }
  a1->f_0 = v17;
  return;
LABEL_1400063aa:
  _invalid_parameter_noinfo_noreturn();
  __debugbreak();
LABEL_1400063ef:
  sub_140001410();
}

// function at 0x6440, read from the machine it runs on

__int64 sub_140006440(void)
{

  return (__int64)&byte_140024478;
}

// function at 0x6450, read from the machine it runs on

void sub_140006450(void)
{
  __int64 v1;
  int v2;
  __int64 v3;
  __int64 time;
  __int64 v5;
  unsigned __int64 v6;
  void **v7;
  void **v8;
  unsigned __int64 v9;
  void **v10;
  void **v11;
  _BYTE var_178 [376];

  // in the run, nobody used what it leaves in rax or xmm0 when it comes back: it is not said here
  // when an exception passes through it, what it destroys is not written
  *(__int64 *)((__int64)var_178 + 0x160) = qword_140023020 ^ (__int64)var_178;
  *(__int64 *)((__int64)var_178 + 0x28) = 0;
  *(__int64 *)((__int64)var_178 + 0x38) = 0;
  *(__int64 *)((__int64)var_178 + 0x40) = 7;
  *(_WORD *)((__int64)var_178 + 0x28) = 0;
  v1 = sub_14000f040(&byte_14001c460,(void *)((__int64)var_178 + 0x28));
  if ((unsigned __int8)v1 != 0) {
    // never ran
    v2 = _wtoi((_WORD *)(*(_QWORD *)((__int64)var_178 + 0x40) > 7 ? (__int64)*(void **)((__int64)var_178 + 0x28) : (__int64)var_178 + 0x28));
    if (v2 >= 1) {
      v3 = sub_140006620();
      if ((unsigned __int8)v3 != 0) {
        time = _time64((__int64 *)0x0);
        *(__int64 *)((__int64)var_178 + 0x20) = time;
        *(__int64 *)((__int64)var_178 + 0x68) = 0;
        *(__int64 *)((__int64)var_178 + 0x70) = 0;
        *(__int64 *)((__int64)var_178 + 0x78) = 0;
        *(__int64 *)((__int64)var_178 + 0x80) = 0;
        *(int *)((__int64)var_178 + 0x88) = 0;
        _gmtime64_s((void *)((__int64)var_178 + 0x68),(__int64 *)((__int64)var_178 + 0x20));
        wcsftime((__int64)var_178 + 0x90, 100,&byte_14001c748,(__int64 *)((__int64)var_178 + 0x68),*(__int64 *)((__int64)var_178 + 0x20));
        *(__int64 *)((__int64)var_178 + 0x48) = 0;
        *(__int64 *)((__int64)var_178 + 0x58) = 0;
        *(__int64 *)((__int64)var_178 + 0x60) = 7;
        for (v5 = -1; *(_WORD *)(v5 * 2 + (__int64)var_178 + 146) != 0; v5++) {
        }
        sub_140005120((void **)((__int64)var_178 + 0x48),(__int64)var_178 + 0x90, v5 + 1, 0.0);
        sub_1400068c0(&byte_14001c480,*(_QWORD *)((__int64)var_178 + 0x60) > 7 ? *(__int64 *)((__int64)var_178 + 0x48) : (__int64)var_178 + 0x48, 0, 0,*(__int64 *)((__int64)var_178 + 0x20));
        v6 = *(_QWORD *)((__int64)var_178 + 0x60);
        if (v6 >= 8) {
          v7 = (void **)*(void **)((__int64)var_178 + 0x48);
          if (v6 * 2 + 2 < 4096) {
            v8 = v7;
          }
          else {
            v8 = (void **)v7[-1];
            if ((unsigned __int64)v7 - (unsigned __int64)v8 - 8 >= 32) {
              _invalid_parameter_noinfo_noreturn();
              __debugbreak();
              v8 = (void **)0x0;
            }
          }
          sub_140013200(v8);
        }
      }
    }
  }
  v9 = *(_QWORD *)((__int64)var_178 + 0x40);
  if (v9 < 8) {
    return;
  }
  v10 = (void **)*(void **)((__int64)var_178 + 0x28);
  if (v9 * 2 + 2 < 4096) {
    // never ran
    v11 = v10;
  }
  else {
    // never ran
    v11 = (void **)v10[-1];
    if ((unsigned __int64)v10 - (unsigned __int64)v11 - 8 >= 32) {
      _invalid_parameter_noinfo_noreturn();
      __debugbreak();
      v11 = (void **)0x0;
    }
  }
  sub_140013200(v11);
  return;
}

// function at 0x6830, read from the machine it runs on

void sub_140006830(_WORD *a1, ...)
{
  void *v1;
  __int64 *v2;
  char *arguments;

  // in the run, nobody used what it leaves in rax or xmm0 when it comes back: it is not said here
  va_start(arguments, a1);
  if (dword_1400244c8 < 4) {
    return;
  }
  EnterCriticalSection(&byte_140024498);
  v1 = (*(void **)&qword_1400244c0);
  v2 = sub_140006440();
  __stdio_common_vfwprintf(*v2, v1, a1,(void *)0x0, arguments);
  fputwc(10, v1);
  LeaveCriticalSection(&byte_140024498);
  return;
}

// function at 0x68c0, read from the machine it runs on

void sub_1400068c0(_WORD *a1, ...)
{
  void *v1;
  __int64 *v2;
  char *arguments;

  // in the run, nobody used what it leaves in rax or xmm0 when it comes back: it is not said here
  va_start(arguments, a1);
  if (dword_1400244c8 < 3) {
    return;
  }
  EnterCriticalSection(&byte_140024498);
  v1 = (*(void **)&qword_1400244c0);
  v2 = sub_140006440();
  __stdio_common_vfwprintf(*v2, v1, a1,(void *)0x0, arguments);
  fputwc(10, v1);
  LeaveCriticalSection(&byte_140024498);
  return;
}

// function at 0x6950, read from the machine it runs on

void sub_140006950(_WORD *a1, ...)
{
  __int64 *v1;
  int v2;
  int v3;
  void *v4;
  unsigned __int8 *v5;
  int v6;
  int v7;
  int v8;
  int v9;
  int v10;
  unsigned __int64 v11;
  int v12;
  unsigned __int64 v13;
  int v14;
  int v15;
  struct_126 *v16;
  __int64 v17;
  __int64 v18;
  __int64 v19;
  void *v20;
  void *v21;
  void *v22;
  char *arguments;

  // in the run, nobody used what it leaves in rax or xmm0 when it comes back: it is not said here
  // when an exception passes through it, what it destroys is not written
  va_start(arguments, a1);
  EnterCriticalSection(&byte_140024498);
  v1 = sub_140006440();
  v2 = __stdio_common_vswprintf(*v1 | 1,(_WORD *)0x0, 0, a1,(void *)0x0, arguments);
  v3 = v2 < 0 ? -1 : v2;
  if (v3 == -1) {
    v4 = (void *)0x0;
    v5 = (_BYTE *)0x0;
  }
  else {
    v6 = v2 < 0 ? -1 : v2;
    if ((unsigned __int64)(v6 + 1) >= 0x7fffffffffffffffULL) {
      // never ran
      sub_140006c80();
    }
    v7 = v2 < 0 ? -1 : v2;
    if ((unsigned __int64)(v7 + 1) * 2 < 4096) {
      v8 = v2 < 0 ? -1 : v2;
      if ((__int64)(v8 + 1) * 2 == 0) {
        v4 = (void *)0x0;
      }
      else {
        v9 = v2 < 0 ? -1 : v2;
        v4 = sub_140013208((__int64)(v9 + 1) * 2);
      }
    }
    else {
      v10 = v2 < 0 ? -1 : v2;
      v11 = (unsigned __int64)(v10 + 1) * 2;
      if (v11 + 39 < v11) {
        // never ran
        sub_140001410();
      }
      v12 = v2 < 0 ? -1 : v2;
      v13 = sub_140013208((__int64)(v12 + 1) * 2 + 39);
      if (v13 == 0) {
        goto LABEL_140006b6e;
      }
      v4 = (void *)(v13 + 39 & 0xffffffffffffffe0ULL);
      *(_QWORD *)((__int64)v4 - 8) = v13;
    }
    v14 = v2 < 0 ? -1 : v2;
    sub_1400151f0(v4, 0,(__int64)(v14 + 1) * 2);
    v5 = (_BYTE *)((__int64)(v3 + 1) * 2 + (__int64)v4);
  }
  v15 = v2 < 0 ? -1 : v2;
  __stdio_common_vswprintf(*v1 | 1,(_WORD *)v4,(__int64)(v15 + 1), a1,(void *)0x0, arguments);
  v16 = *(void **)__readgsqword(88);
  v17 = (__int64)v16->f_8;
  if (v17 == 0) {
    // never ran
    v18 = (__int64)__acrt_iob_func(2);
    fputws(v4, v18);
    v19 = (__int64)__acrt_iob_func(2);
    fputwc(10, v19);
  }
  else {
    (*(code *)v17)(v4);
  }
  OutputDebugStringW(v4);
  if (dword_1400244c8 != 0) {
    // never ran
    v20 = __acrt_iob_func(2);
    v21 = (*(void **)&qword_1400244c0);
    if (v21 != v20 || v16->f_8 != 0) {
      __stdio_common_vfwprintf(*v1, v21, a1,(void *)0x0, arguments);
      fputwc(10, v21);
    }
  }
  if (v4 != (void *)0x0) {
    if ((unsigned __int64)((__int64)v5 - (__int64)v4 >> 1) * 2 < 4096) {
      v22 = v4;
    }
    else {
      // never ran
      v22 = *(void **)((__int64)v4 - 8);
      if ((unsigned __int64)v4 - (unsigned __int64)v22 - 8 >= 32) {
        goto LABEL_140006b6e;
      }
    }
    sub_140013200(v22);
  }
  LeaveCriticalSection(&byte_140024498);
  return;
LABEL_140006b6e:
  _invalid_parameter_noinfo_noreturn();
  __debugbreak();
}

// function at 0x6cc0, read from the machine it runs on

__int64 sub_140006cc0(_WORD *a1, unsigned __int16 *a2, _QWORD length)
{

  return (unsigned int)wcsncmp(a1, a2, length);
}

// function at 0x6cd0, read from the machine it runs on

__int64 sub_140006cd0(_QWORD a1, struct_128 *a2, void *a3, double a4)
{
  typedef struct {
    unsigned __int8 unknown_0[32];
    __int64 f_20;
    unsigned __int8 unknown_28[8];
    __int64 f_30;
    __int64 f_38;
    __int64 f_40;
    __int64 f_48;
    __int64 f_50;
    __int64 f_58;
    __int64 f_60;
    unsigned __int8 unknown_68[48];
  } LocalFrame;
  unsigned __int64 v1;
  unsigned __int64 v2;
  struct_129 *v3;
  unsigned __int64 v4;
  unsigned __int64 v5;
  unsigned __int64 v6;
  __int64 *v7;
  unsigned __int64 v8;
  unsigned __int64 v9;
  unsigned __int64 v10;
  unsigned __int64 v11;
  __int64 v12;
  unsigned __int8 v13;
  unsigned __int64 v14;
  unsigned __int64 v15;
  struct_129 *v16;
  __int64 v17;
  __int64 v18;
  unsigned __int64 v19;
  void **v20;
  void **v21;
  unsigned __int64 v22;
  struct_129 *v23;
  struct_129 *v24;
  LocalFrame frame;

  // when an exception passes through it, what it destroys is not written
  frame.f_60 = qword_140023020 ^ (__int64)&frame;
  sub_140007fc0((void **)&frame.f_20, a1, a3, a4);
  if ((unsigned __int64)a2->f_18 >= 8) {
    a2 = a2->f_0;
  }
  sub_140006ec0((void **)&frame.f_20, a2, 0, 0.0);
  frame.f_40 = 0;
  frame.f_50 = 0;
  frame.f_58 = 0;
  v1 = (unsigned __int64)frame.f_30;
  v2 = (unsigned __int64)frame.f_38;
  v3 = (struct_129 *)frame.f_20;
  if (v1 >= 8) {
    v4 = v1 | 7;
    if ((v4 > 0x7ffffffffffffffdULL ? 0x7ffffffffffffffeULL : v4) + 1 < 0x8000000000000000ULL) {
      v5 = v1 | 7;
      if ((v5 > 0x7ffffffffffffffdULL ? 0x7ffffffffffffffeULL : v5) * 2 + 2 < 4096) {
        v6 = v1 | 7;
        if ((v6 > 0x7ffffffffffffffdULL ? 0x7ffffffffffffffeLL : (__int64)v6) * 2 == -2) {
          v7 = (__int64 *)0x0;
        }
        else {
          v8 = v1 | 7;
          v7 = sub_140013208((v8 > 0x7ffffffffffffffdULL ? 0x7ffffffffffffffeLL : (__int64)v8) * 2 + 2);
        }
      }
      else {
        v9 = v1 | 7;
        v10 = (v9 > 0x7ffffffffffffffdULL ? 0x7ffffffffffffffeULL : v9) * 2;
        if (v10 + 41 < v10 + 2) {
          goto LABEL_140006eba;
        }
        v11 = v1 | 7;
        v12 = sub_140013208((v11 > 0x7ffffffffffffffdULL ? 0x7ffffffffffffffeLL : (__int64)v11) * 2 + 41);
        if (v12 == 0) {
          // never ran
          v13 = (unsigned __int8)v1;
          goto LABEL_140006e23;
        }
        v14 = (unsigned __int64)v12 + 39;
        v7 = (__int64 *)(v14 & 0xffffffffffffffe0ULL);
        v7[-1] = v12;
      }
      frame.f_40 = (__int64)v7;
      sub_140014aa0(v7,(struct_129 *)(v2 > 7 ? (__int64)v3 : (__int64)&frame + 0x20), v1 * 2 + 2, 0);
      v15 = v1 | 7;
      frame.f_58 = v15 > 0x7ffffffffffffffdULL ? 0x7ffffffffffffffeLL : (__int64)v15;
      goto LABEL_140006dda;
    }
LABEL_140006eba:
    sub_140001410();
  }
  v16 = (struct_129 *)(v2 > 7 ? (__int64)v3 : (__int64)&frame + 0x20);
  v17 = v16->f_8;
  frame.f_40 = v16->f_0;
  frame.f_48 = v17;
  frame.f_58 = 7;
LABEL_140006dda:
  frame.f_50 = v1;
  v18 = sub_14000f170((void **)&frame.f_40, 1);
  v19 = (unsigned __int64)frame.f_58;
  if (v19 < 8) {
    v13 = (unsigned __int8)v18;
    goto LABEL_140006e2f;
  }
  v20 = (void **)frame.f_40;
  if (v19 * 2 + 2 < 4096) {
    v21 = v20;
    v13 = (unsigned __int8)v18;
    goto LABEL_140006e2a;
  }
  v21 = (void **)v20[-1];
  if ((unsigned __int64)v20 - (unsigned __int64)v21 - 8 < 32) {
    v13 = (unsigned __int8)v18;
    goto LABEL_140006e2a;
  }
  v13 = (unsigned __int8)v18;
LABEL_140006e23:
  _invalid_parameter_noinfo_noreturn();
  __debugbreak();
  v21 = (void **)0x0;
LABEL_140006e2a:
  sub_140013200(v21);
LABEL_140006e2f:
  if (v13 != 0) {
    // never ran
    if (a3 != (void *)0x0) {
      if ((__int64)a3 != (__int64)&frame + 0x20) {
        sub_140005120(a3,(unsigned __int64)frame.f_38 > 7 ? frame.f_20 : (__int64)&frame + 0x20, frame.f_30, 0.0);
      }
    }
    v13 = 1;
  }
  v22 = (unsigned __int64)frame.f_38;
  if (v22 < 8) {
    return v13;
  }
  v23 = (struct_129 *)frame.f_20;
  if (v22 * 2 + 2 < 4096) {
    v24 = v23;
  }
  else {
    // never ran
    v24 = *(void **)((__int64)v23 - 8);
    if ((unsigned __int64)v23 - (unsigned __int64)v24 - 8 >= 32) {
      _invalid_parameter_noinfo_noreturn();
      __debugbreak();
      v24 = (struct_129 *)0x0;
    }
  }
  sub_140013200(v24);
  return v13;
}

// function at 0x6ec0, read from the machine it runs on

__int64 sub_140006ec0(struct_140 *a1, unsigned __int16 *a2, _QWORD a3, double a4)
{
  __int64 v1;
  unsigned __int64 v2;
  struct_131 *v3;
  unsigned __int8 v4;
  struct_131 *v5;
  unsigned __int64 v6;
  unsigned __int64 v7;
  struct_140 *v8;
  struct_140 *v9;
  __int64 v10;
  void *var_68 [13];

  var_68[8] = (void *)(qword_140023020 ^ (__int64)var_68);
  var_68[7] = (void *)7;
  var_68[4] = (void *)0x0;
  var_68[6] = (void *)0x0;
  for (v1 = -1; a2[v1 + 1] != 0; v1++) {
  }
  sub_140005120((void *)((__int64)var_68 + 0x20), a2, v1 + 1, a4);
  v2 = (unsigned __int64)var_68[7];
  v3 = var_68[4];
  if ((unsigned __int64)var_68[6] >= 2 && *(_WORD *)((v2 > 7 ? (__int64)v3 : (__int64)var_68 + 0x20) + 2) == 58) {
    v4 = 1;
  }
  else {
    v4 = 0;
  }
  if (v2 >= 8) {
    if (v2 * 2 + 2 < 4096) {
      v5 = v3;
    }
    else {
      // never ran
      v5 = *(void **)((__int64)v3 - 8);
      if ((unsigned __int64)v3 - (unsigned __int64)v5 - 8 >= 32) {
        _invalid_parameter_noinfo_noreturn();
        __debugbreak();
        v5 = (struct_131 *)0x0;
      }
    }
    sub_140013200(v5);
  }
  if (v4 == 0) {
    v6 = (unsigned __int64)a1->f_10;
    if (v6 != 0) {
      v7 = (unsigned __int64)a1->f_18;
      if (v7 < 8) {
        v8 = a1;
      }
      else {
        v8 = (struct_140 *)a1->f_0;
      }
      if (*(_WORD *)((__int64)v8 + v6 * 2 - 2) != 92) {
        if (v6 < v7) {
          a1->f_10 = v6 + 1;
          if (v7 < 8) {
            v9 = a1;
          }
          else {
            v9 = (struct_140 *)a1->f_0;
          }
          *(int *)((__int64)v9 + v6 * 2) = 92;
        }
        else {
          sub_140006260(a1, v7, 0, 92);
        }
      }
    }
    return (__int64)sub_140004be0(a1, a2, 0, 0.0);
  }
  v10 = -1;
  while (a2[v10 + 1] != 0) {
    // never ran
    v10++;
  }
  return (__int64)sub_140005120(a1, a2, v10 + 1, 0.0);
}

// function at 0x7210, read from the machine it runs on

struct_133 * sub_140007210(struct_133 *a1, _QWORD a2, _QWORD a3, double a4)
{
  typedef struct {
    unsigned __int8 unknown_0[32];
    __int64 f_20;
    __int64 f_28;
    __int64 f_30;
    unsigned __int8 unknown_38[8];
    unsigned __int16 f_40;
    unsigned __int8 unknown_42[6];
    struct_133 *f_48;
    __int64 f_50;
    unsigned __int8 unknown_58[8];
    __int64 f_60;
    __int64 f_68;
    __int64 f_70;
    __int64 f_78;
    __int64 f_80;
    __int64 f_88;
    __int64 f_90;
    unsigned __int8 unknown_98[16];
  } LocalFrame;
  unsigned __int64 v1;
  void *v2;
  unsigned __int64 v3;
  unsigned __int8 *v4;
  unsigned __int8 *v5;
  unsigned __int8 *v6;
  unsigned __int64 v7;
  unsigned __int16 *v8;
  int v9;
  __int64 v10;
  unsigned __int64 v11;
  unsigned __int64 v12;
  unsigned __int64 v13;
  int *v14;
  __int64 v15;
  __int64 v16;
  unsigned __int64 v17;
  void **v18;
  void **v19;
  __int64 v20;
  unsigned __int64 v21;
  void **v22;
  LocalFrame frame;

  // an index of an array of the stack could be below it by its type: there the machine keeps its own, it is taken not to be
  // when an exception passes through it, what it destroys is not written
  frame.f_90 = qword_140023020 ^ (__int64)&frame;
  frame.f_48 = a1;
  sub_140007fc0((void *)&frame.f_50, a2, a3, a4);
  while (frame.f_60 != 0) {
    v1 = (unsigned __int64)frame.f_60;
    v2 = (void *)frame.f_50;
    v3 = (unsigned __int64)frame.f_68;
    v4 = (_BYTE *)((v3 > 7 ? (__int64)v2 : (__int64)&frame + 0x50) + v1 * 2);
    if (*(_WORD *)(v4 - 2) != 92) {
      goto LABEL_1400072a5;
    }
    v5 = (_BYTE *)((v3 > 7 ? (__int64)v2 : (__int64)&frame + 0x50) + v1 * 2);
    frame.f_60 = v1 - 1;
    *(_WORD *)(v5 - 2) = 0;
  }
  v1 = (unsigned __int64)frame.f_60;
  v2 = (void *)frame.f_50;
  v3 = frame.f_68;
LABEL_1400072a5:
  v6 = (_BYTE *)(v3 > 7 ? (__int64)v2 : (__int64)&frame + 0x50);
  if (v1 != 0) {
    v7 = v1 - 1;
    v8 = (_WORD *)(v6 + (__int64)min(v7, 0xffffffffffffffffULL) * 2);
    if (*(_WORD *)((v3 > 7 ? (__int64)v2 : (__int64)&frame + 0x50) + v1 * 2 - 2) != 92) {
      do {
        if ((__int64)v8 == (v3 > 7 ? (__int64)v2 : (__int64)&frame + 0x50)) {
          goto LABEL_140007400;
        }
        v8--;
      } while (*v8 != 92);
    }
    if ((__int64)v8 - (v3 > 7 ? (__int64)v2 : (__int64)&frame + 0x50) >> 1 != -1) {
      if ((int)((__int64)v8 - (v3 > 7 ? (__int64)v2 : (__int64)&frame + 0x50) >> 1) < 0) {
        v9 = (int)((__int64)v8 - (v3 > 7 ? (__int64)v2 : (__int64)&frame + 0x50) >> 1);
      }
      else {
        v10 = (int)((__int64)v8 - (__int64)v6 >> 1);
        v9 = (int)((__int64)v8 - (v3 > 7 ? (__int64)v2 : (__int64)&frame + 0x50) >> 1);
        while (*(_WORD *)((v3 > 7 ? (__int64)v2 : (__int64)&frame + 0x50) + v10 * 2) == 92) {
          v10--;
          if (v10 < 0) {
            v9--;
            break;
          }
          v9--;
        }
      }
      frame.f_70 = 0;
      frame.f_80 = 0;
      frame.f_88 = 7;
      *(_WORD *)((__int64)&frame + 0x70) = 0;
      v11 = (unsigned __int64)v9 + 1;
      sub_140005120((void *)&frame.f_70, v3 > 7 ? (__int64)v2 : (__int64)&frame + 0x50,(__int64)min(v1, v11), 0.0);
      v12 = (unsigned __int64)frame.f_80;
      v13 = (unsigned __int64)frame.f_88;
      if (v12 < v13) {
        frame.f_80 = v12 + 1;
        v14 = (int *)((v13 > 7 ? frame.f_70 : (__int64)&frame + 0x70) + v12 * 2);
        *v14 = 92;
      }
      else {
        // never ran
        sub_140006260((void *)&frame.f_70, v12, 0, 92);
      }
      v15 = frame.f_78;
      a1->f_0[0] = (struct_133 *)frame.f_70;
      a1->f_8 = (struct_133 *)v15;
      v16 = frame.f_88;
      a1->f_10 = frame.f_80;
      a1->f_18 = v16;
      v17 = (unsigned __int64)frame.f_68;
      if (v17 < 8) {
        return a1;
      }
      v18 = (void **)frame.f_50;
      if (v17 * 2 + 2 < 4096) {
        v19 = v18;
        sub_140013200(v19);
        return a1;
      }
      v19 = (void **)v18[-1];
      if ((unsigned __int64)v18 - (unsigned __int64)v19 - 8 < 32) {
        sub_140013200(v19);
        return a1;
      }
      goto LABEL_140007483;
    }
  }
LABEL_140007400:
  frame.f_40 = 92;
  if (v1 == 0x7ffffffffffffffeLL) {
    goto LABEL_14000748a;
  }
  v20 = v3 > 7 ? (__int64)v2 : (__int64)&frame + 0x50;
  frame.f_30 = 1;
  frame.f_28 = (__int64)&frame + 0x40;
  frame.f_20 = v1;
  sub_140008460(a1, v1, v20, v20, v1,(__int64)&frame + 0x40, 1LL);
  v21 = (unsigned __int64)frame.f_68;
  if (v21 < 8) {
    return a1;
  }
  v22 = (void **)frame.f_50;
  if (v21 * 2 + 2 < 4096) {
    // never ran
    v19 = v22;
  }
  else {
    // never ran
    v19 = (void **)v22[-1];
    if ((unsigned __int64)v22 - (unsigned __int64)v19 - 8 >= 32) {
      goto LABEL_140007483;
    }
  }
  sub_140013200(v19);
  return a1;
LABEL_140007483:
  _invalid_parameter_noinfo_noreturn();
LABEL_14000748a:
  sub_1400014b0();
}

// function at 0x7490, read from the machine it runs on

void sub_140007490(struct_136 *a1)
{
  typedef struct {
    unsigned __int8 unknown_0[32];
    __int64 f_20;
    unsigned __int8 unknown_28[8];
    struct_136 *f_30;
    __int64 f_38;
    __int64 f_40;
    __int64 f_48;
    __int64 f_50;
    __int64 f_58;
    __int64 f_60;
    __int64 f_68;
    __int64 f_70;
    __int64 f_78;
    unsigned __int8 unknown_80[24];
  } LocalFrame;
  __int64 v1;
  struct_135 *v2;
  unsigned __int64 v3;
  void **v4;
  void **v5;
  __int64 v6;
  __int64 v7;
  unsigned __int64 v8;
  void **v9;
  void **v10;
  __int64 v11;
  unsigned __int64 v12;
  void **v13;
  void **v14;
  unsigned __int64 v15;
  __int64 v16;
  unsigned __int16 *v17;
  unsigned __int64 v18;
  unsigned __int64 v19;
  unsigned __int8 *v20;
  __int64 v21;
  __int64 v22;
  LocalFrame frame;

  // in the run, nobody used what it leaves in rax or xmm0 when it comes back: it is not said here
  // when an exception passes through it, what it destroys is not written
  frame.f_78 = qword_140023020 ^ (__int64)&frame;
  frame.f_30 = a1;
  frame.f_38 = 0;
  frame.f_48 = 0;
  frame.f_50 = 7;
  *(_WORD *)((__int64)&frame + 0x38) = 0;
  v1 = sub_14000f040(&byte_14001c5e8,(void *)&frame.f_38);
  if ((unsigned __int8)v1 == 0) {
    v2 = sub_14000edc0((void **)&frame.f_58);
    if ((__int64)v2 != (__int64)&frame + 0x38) {
      v3 = (unsigned __int64)frame.f_50;
      if (v3 >= 8) {
        // never ran
        v4 = (void **)frame.f_38;
        if (v3 * 2 + 2 < 4096) {
          v5 = v4;
        }
        else {
          v5 = (void **)v4[-1];
          if ((unsigned __int64)v4 - (unsigned __int64)v5 - 8 >= 32) {
            goto LABEL_1400075a5;
          }
        }
        sub_140013200(v5);
      }
      frame.f_48 = 0;
      frame.f_50 = 7;
      *(_WORD *)((__int64)&frame + 0x38) = 0;
      v6 = (__int64)v2->f_8;
      frame.f_38 = (__int64)v2->f_0;
      frame.f_40 = v6;
      v7 = v2->f_18;
      frame.f_48 = v2->f_10;
      frame.f_50 = v7;
      v2->f_10 = 0;
      v2->f_18 = 7;
      *(_WORD *)v2 = 0;
    }
    v8 = (unsigned __int64)frame.f_70;
    if (v8 < 8) {
      goto LABEL_1400075b1;
    }
    v9 = (void **)frame.f_58;
    if (v8 * 2 + 2 < 4096) {
      // never ran
      v10 = v9;
      goto LABEL_1400075ac;
    }
    v10 = (void **)v9[-1];
    if ((unsigned __int64)v9 - (unsigned __int64)v10 - 8 < 32) {
      goto LABEL_1400075ac;
    }
LABEL_1400075a5:
    _invalid_parameter_noinfo_noreturn();
    __debugbreak();
    v10 = (void **)0x0;
LABEL_1400075ac:
    sub_140013200(v10);
LABEL_1400075b1:
    v11 = frame.f_48;
    if (v11 == 0) {
      // never ran
      frame.f_58 = 0;
      frame.f_68 = 0;
      frame.f_70 = 7;
      sub_140005120((void **)&frame.f_58,&byte_14001c5d0, 5, 0.0);
      v12 = (unsigned __int64)frame.f_50;
      if (v12 >= 8) {
        v13 = (void **)frame.f_38;
        if (v12 * 2 + 2 < 4096) {
          v14 = v13;
        }
        else {
          v14 = (void **)v13[-1];
          if ((unsigned __int64)v13 - (unsigned __int64)v14 - 8 >= 32) {
            _invalid_parameter_noinfo_noreturn();
            __debugbreak();
            v14 = (void **)0x0;
          }
        }
        sub_140013200(v14);
      }
      frame.f_38 = frame.f_58;
      frame.f_40 = frame.f_60;
      v11 = frame.f_68;
      frame.f_48 = v11;
      frame.f_50 = frame.f_70;
      if (v11 == 0) {
        goto LABEL_140007700;
      }
    }
    v15 = (unsigned __int64)frame.f_50;
    if (v15 == v11) {
      // never ran
      frame.f_20 = 1;
      sub_140005740((void *)&frame.f_38, 1, v15,&byte_14001c60c, 1LL);
      v16 = 0;
    }
    else {
      frame.f_48 = v11 + 1;
      v17 = (_WORD *)((v15 > 7 ? frame.f_38 : (__int64)&frame + 0x38) + v11 * 2);
      *v17 = 45;
      v17[1] = 0;
      v16 = 45;
    }
    v18 = (unsigned __int64)frame.f_48;
    v19 = (unsigned __int64)frame.f_50;
    if (v19 - v18 < 3) {
      frame.f_20 = 3;
      sub_140005740((void *)&frame.f_38, 3, v16,&byte_14001c5e0, 3LL);
    }
    else {
      // never ran
      frame.f_48 = v18 + 3;
      v20 = (_BYTE *)((v19 > 7 ? frame.f_38 : (__int64)&frame + 0x38) + v18 * 2);
      sub_140014aa0(v20,&byte_14001c5e0, 6, 0);
      *(_WORD *)(v20 + 6) = 0;
    }
  }
LABEL_140007700:
  v21 = frame.f_40;
  a1->f_0 = (_WORD *)frame.f_38;
  a1->f_8 = (_WORD *)v21;
  v22 = frame.f_50;
  a1->f_10 = frame.f_48;
  a1->f_18 = v22;
  return;
}

// function at 0x7740, read from the machine it runs on

__int64 sub_140007740(_QWORD a1, struct_140 *a2)
{
  typedef struct {
    unsigned __int8 unknown_0[32];
    __int64 f_20;
    unsigned __int8 unknown_28[8];
    __int64 f_30;
    __int64 f_38;
    __int64 f_40;
    unsigned __int8 unknown_48[16];
  } LocalFrame;
  void *v1;
  __int64 v2;
  __int64 v3;
  unsigned __int8 v4;
  unsigned __int64 v5;
  void **v6;
  void **v7;
  LocalFrame frame;

  // when an exception passes through it, what it destroys is not written
  frame.f_40 = qword_140023020 ^ (__int64)&frame;
  a2->f_10 = 0;
  if ((unsigned __int64)a2->f_18 < 8) {
    v1 = (void *)a2;
  }
  else {
    // never ran
    v1 = a2->f_0;
  }
  *(_WORD *)v1 = 0;
  frame.f_20 = 0;
  frame.f_30 = 0;
  frame.f_38 = 7;
  *(_WORD *)((__int64)&frame + 0x20) = 0;
  v2 = sub_14000f040(a1,(void **)&frame.f_20);
  if ((unsigned __int8)v2 != 0) {
    v3 = sub_14000f170((void **)&frame.f_20, 0);
    if ((unsigned __int8)v3 != 0) {
      if ((__int64)a2 != (__int64)&frame + 0x20) {
        sub_140005120(a2,(unsigned __int64)frame.f_38 > 7 ? frame.f_20 : (__int64)&frame + 0x20, frame.f_30, 0.0);
      }
      v4 = 1;
      goto LABEL_1400077fc;
    }
    sub_140006830(&byte_14001c610, a1,(unsigned __int64)frame.f_38 > 7 ? frame.f_20 : (__int64)&frame + 0x20);
  }
  v4 = 0;
LABEL_1400077fc:
  v5 = (unsigned __int64)frame.f_38;
  if (v5 < 8) {
    return v4;
  }
  v6 = (void **)frame.f_20;
  if (v5 * 2 + 2 < 4096) {
    v7 = v6;
  }
  else {
    // never ran
    v7 = (void **)v6[-1];
    if ((unsigned __int64)v6 - (unsigned __int64)v7 - 8 >= 32) {
      _invalid_parameter_noinfo_noreturn();
      __debugbreak();
      v7 = (void **)0x0;
    }
  }
  sub_140013200(v7);
  return v4;
}

// function at 0x7a50, read from the machine it runs on

__int64 sub_140007a50(struct_140 *a1, _QWORD a2, _QWORD a3, double a4)
{
  typedef struct {
    unsigned __int8 unknown_0[32];
    __int64 f_20;
    unsigned __int8 unknown_28[8];
    int f_30;
    unsigned __int8 unknown_34[4];
    __int64 f_38;
    unsigned __int8 unknown_40[8];
    __int64 f_48;
    __int64 f_50;
    __int64 f_58;
    unsigned __int8 unknown_60[40];
  } LocalFrame;
  void *v1;
  unsigned __int64 v2;
  unsigned __int8 *v3;
  unsigned __int64 v4;
  void *v5;
  void *v6;
  int v7;
  unsigned __int64 v8;
  unsigned __int64 v9;
  unsigned __int8 *v10;
  unsigned __int64 v11;
  void **v12;
  void **v13;
  struct_140 *v14;
  __int64 v15;
  __int64 process;
  __int64 v17;
  struct_140 *v18;
  LocalFrame frame;

  // when an exception passes through it, what it destroys is not written
  frame.f_58 = qword_140023020 ^ (__int64)&frame;
  frame.f_30 = 0;
  sub_140005120(a1,&byte_14001c678, 12, a4);
  frame.f_38 = 0;
  frame.f_48 = 0;
  frame.f_50 = 7;
  *(_WORD *)((__int64)&frame + 0x38) = 0;
  sub_140005120((void *)&frame.f_38,&byte_14001c5e0, 3, 0.0);
  frame.f_30 = 1;
  v1 = (void *)frame.f_38;
  v2 = (unsigned __int64)frame.f_50;
  v3 = (_BYTE *)(v2 > 7 ? (__int64)v1 : (__int64)&frame + 0x38);
  v4 = (unsigned __int64)frame.f_48;
  v5 = (void *)(v3 + v4 * 2);
  if (v3 != v5) {
    while (true) {
      v6 = (void *)((v2 > 7 ? (__int64)v1 : (__int64)&frame + 0x38) + v4 * 2);
      if (v3 == v6) {
        v4 = frame.f_48;
        v2 = frame.f_50;
        v1 = (void *)frame.f_38;
        break;
      }
      v7 = toupper((unsigned int)*(_WORD *)v3);
      *(_WORD *)v3 = (unsigned __int16)v7;
      v3 += 2;
    }
  }
  v8 = (unsigned __int64)a1->f_10;
  v9 = (unsigned __int64)a1->f_18;
  if (v9 - v8 < v4) {
    // never ran
    frame.f_20 = v4;
    sub_140005740(a1, v4, v9, v2 > 7 ? (__int64)v1 : (__int64)&frame + 0x38, v4);
  }
  else {
    a1->f_10 = v4 + v8;
    if (v9 < 8) {
      v10 = (_BYTE *)a1;
    }
    else {
      v10 = (_BYTE *)a1->f_0;
    }
    sub_140014aa0((void *)(v10 + v8 * 2),(void *)(v2 > 7 ? (__int64)v1 : (__int64)&frame + 0x38), v4 * 2, 0);
    *(_WORD *)(v10 + (v4 + v8) * 2) = 0;
  }
  v11 = (unsigned __int64)frame.f_50;
  if (v11 >= 8) {
    // never ran
    v12 = (void **)frame.f_38;
    if (v11 * 2 + 2 < 4096) {
      v13 = v12;
    }
    else {
      v13 = (void **)v12[-1];
      if ((unsigned __int64)v12 - (unsigned __int64)v13 - 8 >= 32) {
        _invalid_parameter_noinfo_noreturn();
        __debugbreak();
        v13 = (void **)0x0;
      }
    }
    sub_140013200(v13);
  }
  if ((unsigned __int64)a1->f_18 < 8) {
    v14 = a1;
  }
  else {
    v14 = (struct_140 *)a1->f_0;
  }
  v15 = sub_140007740(v14, a2);
  if ((unsigned __int8)v15 == 0) {
    frame.f_30 = 0;
    process = GetCurrentProcess();
    v17 = IsWow64Process(process,(int *)&frame.f_30);
    if ((int)v17 != 0 && frame.f_30 != 0) {
      sub_140005120(a1,&byte_14001c698, 16, 0.0);
      if ((unsigned __int64)a1->f_18 < 8) {
        v18 = a1;
      }
      else {
        // never ran
        v18 = (struct_140 *)a1->f_0;
      }
      v15 = sub_140007740(v18, a2);
      if ((unsigned __int8)v15 != 0) {
        return (unsigned __int64)v15 & 0xffffffffffffff00ULL | (unsigned __int64)1;
      }
    }
    sub_140005120(a1,&byte_14001c6c0, 11, 0.0);
    if ((unsigned __int64)a1->f_18 >= 8) {
      a1 = (struct_140 *)a1->f_0;
    }
    return sub_140007740(a1, a2);
  }
  return (unsigned __int64)v15 & 0xffffffffffffff00ULL | (unsigned __int64)1;
}

// function at 0x7c80, read from the machine it runs on

struct_140 * sub_140007c80(struct_140 *a1, _QWORD a2, _QWORD a3, double a4)
{
  typedef struct {
    unsigned __int8 unknown_0[32];
    __int64 f_20;
    unsigned __int8 unknown_28[8];
    int f_30;
    unsigned __int8 unknown_34[4];
    struct_140 *f_38;
    void **f_40;
    unsigned __int8 unknown_48[8];
    __int64 f_50;
    __int64 f_58;
    __int64 f_60;
    unsigned __int8 unknown_68[32];
  } LocalFrame;
  unsigned __int64 v1;
  unsigned __int64 v2;
  struct_140 *v3;
  unsigned __int8 *v4;
  unsigned __int64 v5;
  unsigned __int64 v6;
  struct_140 *v7;
  unsigned __int8 *v8;
  unsigned __int64 v9;
  unsigned __int64 v10;
  unsigned __int8 *v11;
  unsigned __int8 *v12;
  unsigned __int64 v13;
  unsigned __int64 v14;
  struct_140 *v15;
  unsigned __int8 *v16;
  void **v17;
  unsigned __int64 v18;
  unsigned __int64 v19;
  unsigned __int64 v20;
  unsigned __int64 v21;
  unsigned __int8 *v22;
  void **v23;
  LocalFrame frame;

  // when an exception passes through it, what it destroys is not written
  frame.f_60 = qword_140023020 ^ (__int64)&frame;
  frame.f_38 = a1;
  frame.f_30 = 0;
  a1->f_0 = (void *)0x0;
  a1->f_10 = 0;
  a1->f_18 = 7;
  *(_WORD *)a1 = 0;
  sub_140005120(a1,&byte_14001be70, 37, a4);
  frame.f_30 = 1;
  v1 = (unsigned __int64)a1->f_10;
  v2 = (unsigned __int64)a1->f_18;
  if (v2 - v1 < 20) {
    frame.f_20 = 20;
    sub_140005740(a1, 20, 0,&byte_14001c6e0, 20LL);
  }
  else {
    a1->f_10 = v1 + 20;
    if (v2 < 8) {
      v3 = a1;
    }
    else {
      // never ran
      v3 = (struct_140 *)a1->f_0;
    }
    v4 = (_BYTE *)((__int64)v3 + v1 * 2);
    sub_140014aa0(v4,&byte_14001c6e0, 40, 0);
    *(_WORD *)(v4 + 40) = 0;
  }
  v5 = (unsigned __int64)a1->f_10;
  v6 = (unsigned __int64)a1->f_18;
  if (v6 - v5 < 6) {
    // never ran
    frame.f_20 = 6;
    sub_140005740(a1, 6, 0,&byte_14001c710, 6LL);
  }
  else {
    a1->f_10 = v5 + 6;
    if (v6 < 8) {
      v7 = a1;
    }
    else {
      v7 = (struct_140 *)a1->f_0;
    }
    v8 = (_BYTE *)((__int64)v7 + v5 * 2);
    sub_140014aa0(v8,&byte_14001c710, 12, 0);
    *(_WORD *)(v8 + 12) = 0;
  }
  v9 = (unsigned __int64)a1->f_10;
  v10 = (unsigned __int64)a1->f_18;
  if (v10 - v9 < 3) {
    frame.f_20 = 3;
    sub_140005740(a1, 3, 0,&byte_14001c5e0, 3LL);
  }
  else {
    a1->f_10 = v9 + 3;
    if (v10 < 8) {
      v11 = (_BYTE *)a1;
    }
    else {
      // never ran
      v11 = (_BYTE *)a1->f_0;
    }
    v12 = v11 + v9 * 2;
    sub_140014aa0(v12,&byte_14001c5e0, 6, 0);
    *(_WORD *)(v12 + 6) = 0;
  }
  sub_140007490((void **)&frame.f_40);
  v13 = (unsigned __int64)a1->f_10;
  v14 = (unsigned __int64)a1->f_18;
  if (v14 - v13 < 5) {
    // never ran
    frame.f_20 = 5;
    sub_140005740(a1, 5, 0,&byte_14001c720, 5LL);
  }
  else {
    a1->f_10 = v13 + 5;
    if (v14 < 8) {
      v15 = a1;
    }
    else {
      v15 = (struct_140 *)a1->f_0;
    }
    v16 = (_BYTE *)((__int64)v15 + v13 * 2);
    sub_140014aa0(v16,&byte_14001c720, 10, 0);
    *(_WORD *)(v16 + 10) = 0;
  }
  v17 = frame.f_40;
  v18 = (unsigned __int64)frame.f_58;
  v19 = (unsigned __int64)a1->f_10;
  v20 = (unsigned __int64)a1->f_18;
  v21 = (unsigned __int64)frame.f_50;
  if (v20 - v19 < v21) {
    // never ran
    frame.f_20 = v21;
    sub_140005740(a1, v21, v20, v18 > 7 ? (__int64)v17 : (__int64)&frame + 0x40, v21);
    v18 = frame.f_58;
    v17 = frame.f_40;
  }
  else {
    a1->f_10 = v21 + v19;
    if (v20 < 8) {
      v22 = (_BYTE *)a1;
    }
    else {
      v22 = (_BYTE *)a1->f_0;
    }
    sub_140014aa0((void *)(v22 + v19 * 2),(void **)(v18 > 7 ? (__int64)v17 : (__int64)&frame + 0x40), v21 * 2, 0);
    *(_WORD *)(v22 + (v21 + v19) * 2) = 0;
  }
  if (v18 < 8) {
    return a1;
  }
  if (v18 * 2 + 2 < 4096) {
    v23 = v17;
  }
  else {
    // never ran
    v23 = (void **)v17[-1];
    if ((unsigned __int64)v17 - (unsigned __int64)v23 - 8 >= 32) {
      _invalid_parameter_noinfo_noreturn();
      __debugbreak();
    }
  }
  sub_140013200(v23);
  return a1;
}

// function at 0x7fc0, read from the machine it runs on

struct_40 * sub_140007fc0(struct_40 *a1, struct_141 *a2, _QWORD a3, double a4)
{
  unsigned __int64 v1;
  unsigned __int64 v2;
  unsigned __int64 v3;
  unsigned __int64 v4;
  unsigned __int64 v5;
  __int64 *v6;
  unsigned __int64 v7;
  unsigned __int64 v8;
  unsigned __int64 v9;
  unsigned __int64 v10;
  __int64 v11;
  unsigned __int64 v12;
  __int64 v13;

  a1->f_0 = (void *)0x0;
  a1->f_10 = 0;
  a1->f_18 = 0;
  v1 = (unsigned __int64)a2->f_10;
  if ((unsigned __int64)a2->f_18 >= 8) {
    a2 = a2->f_0;
  }
  if (v1 >= 8) {
    v2 = v1 | 7;
    v3 = v2 > 0x7ffffffffffffffdULL ? 0x7ffffffffffffffeULL : v2;
    if (v3 + 1 < 0x8000000000000000ULL) {
      v4 = v1 | 7;
      if ((v4 > 0x7ffffffffffffffdULL ? 0x7ffffffffffffffeULL : v4) * 2 + 2 < 4096) {
        v5 = v1 | 7;
        if ((v5 > 0x7ffffffffffffffdULL ? 0x7ffffffffffffffeLL : (__int64)v5) * 2 == -2) {
          v6 = (__int64 *)0x0;
        }
        else {
          v7 = v1 | 7;
          v6 = sub_140013208((v7 > 0x7ffffffffffffffdULL ? 0x7ffffffffffffffeLL : (__int64)v7) * 2 + 2);
          a4 = 0.0;
        }
      }
      else {
        v8 = v1 | 7;
        v9 = (v8 > 0x7ffffffffffffffdULL ? 0x7ffffffffffffffeULL : v8) * 2;
        if (v9 + 41 < v9 + 2) {
          goto LABEL_1400080b0;
        }
        v10 = v1 | 7;
        v11 = sub_140013208((v10 > 0x7ffffffffffffffdULL ? 0x7ffffffffffffffeLL : (__int64)v10) * 2 + 41);
        if (v11 == 0) {
          // never ran
          _invalid_parameter_noinfo_noreturn();
          __debugbreak();
        }
        v12 = (unsigned __int64)v11 + 39;
        v6 = (__int64 *)(v12 & 0xffffffffffffffe0ULL);
        v6[-1] = v11;
        a4 = 0.0;
      }
      a1->f_0 = (void *)v6;
      sub_140014aa0(v6, a2, v1 * 2 + 2,*(__int64 *)&a4);
      a1->f_10 = v1;
      a1->f_18 = v3;
      return a1;
    }
LABEL_1400080b0:
    sub_140001410();
  }
  v13 = (__int64)a2->f_8;
  a1->f_0 = (void *)a2->f_0;
  a1->f_8 = (struct_141 *)v13;
  v3 = 7;
  a1->f_10 = v1;
  a1->f_18 = v3;
  return a1;
}

// function at 0xd8f0, read from the machine it runs on

__int64 sub_14000d8f0(_QWORD a1, void *a2)
{
  typedef struct {
    unsigned __int8 unknown_0[32];
    unsigned __int16 f_20;
    unsigned __int8 unknown_22[14];
    __int64 f_30;
    unsigned __int8 unknown_38[8];
    __int64 f_40;
    __int64 f_48;
    __int64 f_50;
    unsigned __int8 unknown_58[32];
  } LocalFrame;
  unsigned __int64 v1;
  unsigned __int64 v2;
  unsigned int v3;
  __int64 v4;
  void *v5;
  __int64 length;
  unsigned __int8 v7;
  __int64 v8;
  unsigned __int64 v9;
  __int64 v10;
  __int64 v11;
  void *v12;
  __int64 v13;
  unsigned __int64 v14;
  void **v15;
  void **v16;
  LocalFrame frame;

  // when an exception passes through it, what it destroys is not written
  frame.f_50 = qword_140023020 ^ (__int64)&frame;
  frame.f_30 = 0;
  frame.f_40 = 0;
  frame.f_48 = 7;
  *(_WORD *)((__int64)&frame + 0x30) = 0;
  v1 = 7;
  v2 = 0;
  v3 = 130;
  while (true) {
    if (v2 < (unsigned __int64)v3 * 2) {
      if (v1 - v2 < (unsigned __int64)v3 * 2 - v2) {
        v4 = (__int64)v3 * 2 - (__int64)v2;
        frame.f_20 = 0;
        sub_14000ff70((void *)&frame.f_30, v4, v2, v4,(unsigned __int16)*(__int64 *)((__int64)&frame + 0x20));
      }
      else {
        // never ran
        frame.f_40 = (unsigned __int64)v3 * 2;
        v5 = (void *)frame.f_30;
        memset((v1 > 7 ? (__int64)v5 : (__int64)&frame + 0x30) + v2 * 2, 0,((unsigned __int64)v3 * 2 - v2) * 2);
        *(_WORD *)((v1 > 7 ? (__int64)v5 : (__int64)&frame + 0x30) + (unsigned __int64)v3 * 4) = 0;
      }
    }
    else {
      // never ran
      frame.f_40 = (unsigned __int64)v3 * 2;
      *(_WORD *)((v1 > 7 ? frame.f_30 : (__int64)&frame + 0x30) + (unsigned __int64)v3 * 4) = 0;
    }
    length = GetModuleFileNameW(a1,(unsigned __int64)frame.f_48 > 7 ? frame.f_30 : (__int64)&frame + 0x30,(unsigned __int64)(unsigned int)frame.f_40);
    v3 = (unsigned int)length;
    v2 = (unsigned __int64)frame.f_40;
    if (v3 != v2) {
      break;
    }
    v1 = frame.f_48;
  }
  if ((int)length == 0) {
    v7 = 0;
  }
  else {
    if ((unsigned int)length < v2) {
      v8 = (unsigned int)length;
      frame.f_40 = v8;
      *(_WORD *)(((unsigned __int64)frame.f_48 > 7 ? frame.f_30 : (__int64)&frame + 0x30) + v8 * 2) = 0;
    }
    else {
      // never ran
      v9 = (unsigned __int64)frame.f_48;
      if (v9 - v2 < (unsigned int)length - v2) {
        v10 = (unsigned int)length - (__int64)v2;
        frame.f_20 = 0;
        sub_14000ff70((void *)&frame.f_30, v10, v2, v10,(unsigned __int16)*(__int64 *)((__int64)&frame + 0x20));
      }
      else {
        v11 = (unsigned int)length;
        frame.f_40 = v11;
        v12 = (void *)frame.f_30;
        v13 = (v9 > 7 ? (__int64)v12 : (__int64)&frame + 0x30) + (__int64)v2 * 2;
        memset(v13, 0,(v11 - v2) * 2);
        *(_WORD *)((v9 > 7 ? (__int64)v12 : (__int64)&frame + 0x30) + (unsigned __int64)(unsigned int)length * 2) = 0;
      }
    }
    if ((__int64)a2 != (__int64)&frame + 0x30) {
      sub_140005120(a2,(unsigned __int64)frame.f_48 > 7 ? frame.f_30 : (__int64)&frame + 0x30, frame.f_40, 0.0);
    }
    v7 = 1;
  }
  v14 = (unsigned __int64)frame.f_48;
  if (v14 < 8) {
    return v7;
  }
  v15 = (void **)frame.f_30;
  if (v14 * 2 + 2 < 4096) {
    v16 = v15;
  }
  else {
    // never ran
    v16 = (void **)v15[-1];
    if ((unsigned __int64)v15 - (unsigned __int64)v16 - 8 >= 32) {
      _invalid_parameter_noinfo_noreturn();
      __debugbreak();
      v16 = (void **)0x0;
    }
  }
  sub_140013200(v16);
  return v7;
}

// function at 0xdd40, read from the machine it runs on

__int64 sub_14000dd40(struct_140 *a1)
{
  typedef struct {
    unsigned __int8 unknown_0[32];
    __int64 f_20;
    __int64 f_28;
    __int64 f_30;
    unsigned __int8 unknown_38[8];
    __int64 f_40;
    __int64 f_48;
    __int64 f_50;
    unsigned __int8 unknown_58[16];
  } LocalFrame;
  __int64 v1;
  __int64 process;
  __int64 v3;
  unsigned __int8 v4;
  __int64 v5;
  unsigned __int8 v6;
  __int64 module;
  __int64 error_code;
  __int64 procedure_address;
  __int64 process2;
  __int64 v11;
  __int64 error_code2;
  unsigned __int64 v13;
  void **v14;
  void **v15;
  LocalFrame frame;

  // when an exception passes through it, what it destroys is not written
  frame.f_50 = qword_140023020 ^ (__int64)&frame;
  frame.f_30 = 0;
  frame.f_40 = 0;
  frame.f_48 = 7;
  *(_WORD *)((__int64)&frame + 0x30) = 0;
  if (byte_1400230a0 == 'e') {
    // never ran
    v1 = sub_14000f040(&byte_14001c900,(void **)&frame.f_30);
    if ((unsigned __int8)v1 != 0) {
      if ((__int64)a1 == (__int64)&frame + 0x30) {
        goto LABEL_14000deba;
      }
      sub_140005120(a1,(unsigned __int64)frame.f_48 > 7 ? frame.f_30 : (__int64)&frame + 0x30, frame.f_40, 0.0);
      goto LABEL_14000deba;
    }
  }
  *(int *)((__int64)&frame + 0x24) = 0;
  process = GetCurrentProcess();
  v3 = IsWow64Process(process,(int *)((__int64)&frame + 0x24));
  if ((int)v3 == 0) {
    v4 = (unsigned __int8)v3;
  }
  else {
    v4 = *(int *)((__int64)&frame + 0x24) != 0;
  }
  v5 = sub_140007740(v4 == 0 ? (__int64)&byte_14001c948 : (__int64)&byte_14001c8d8, a1);
  if ((unsigned __int8)v5 == 0) {
    v6 = 0;
    goto LABEL_14000debc;
  }
  sub_140006ec0(a1,&byte_14001c968, 0, 0.0);
  module = LoadLibraryExW(&byte_14001cdc0, 0, 2048);
  if (module == 0) {
    // never ran
    error_code = GetLastError();
    sub_1400068c0(&byte_14001cde0,(unsigned __int64)(unsigned int)error_code, 0, 0, frame.f_20, frame.f_28);
  }
  else {
    procedure_address = GetProcAddress(module,"IsWow64Process2");
    if (procedure_address != 0) {
      process2 = GetCurrentProcess();
      v11 = (*(code *)procedure_address)(process2,(__int64 *)&frame.f_28,(void *)&frame.f_20);
      if ((int)v11 == 0) {
        // never ran
        error_code2 = GetLastError();
        sub_1400068c0(&byte_14001ce40,(unsigned __int64)(unsigned int)error_code2, 0, 0, frame.f_20, frame.f_28);
      }
      else {
        // never ran
        if ((unsigned __int16)frame.f_20 != 34404) {
          sub_140006ec0(a1,&byte_14001c5e0, 0, 0.0);
        }
      }
    }
  }
LABEL_14000deba:
  v6 = 1;
LABEL_14000debc:
  v13 = (unsigned __int64)frame.f_48;
  if (v13 < 8) {
    return v6;
  }
  v14 = (void **)frame.f_30;
  if (v13 * 2 + 2 < 4096) {
    // never ran
    v15 = v14;
  }
  else {
    // never ran
    v15 = (void **)v14[-1];
    if ((unsigned __int64)v14 - (unsigned __int64)v15 - 8 >= 32) {
      _invalid_parameter_noinfo_noreturn();
      __debugbreak();
      v15 = (void **)0x0;
    }
  }
  sub_140013200(v15);
  return v6;
}

// function at 0xdf20, read from the machine it runs on
// a way not written: it depends on a register nobody gives it
// UNRECOVERED
// function at 0xe6a0, read from the machine it runs on
// a way not written: it depends on what nobody knows
// UNRECOVERED
// function at 0xea40, read from the machine it runs on

__int64 sub_14000ea40(struct_152 *a1, _QWORD a2, _QWORD a3, __int64 a4)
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
    __int64 f_60;
    __int64 f_68;
    __int64 f_70;
    __int64 f_78;
    unsigned __int8 unknown_80[8];
    __int64 f_88;
    __int64 f_90;
    __int64 f_98;
    unsigned __int8 unknown_a0[8];
    __int64 f_a8;
    __int64 f_b0;
    __int64 f_b8;
    unsigned __int8 unknown_c0[40];
  } LocalFrame;
  void *v1;
  __int64 v2;
  unsigned __int8 v3;
  __int64 v4;
  __int64 v5;
  unsigned int v6;
  unsigned int v7;
  void *v8;
  unsigned __int8 *v9;
  unsigned int v10;
  unsigned __int64 v11;
  unsigned __int64 v12;
  __int64 v13;
  void *v14;
  __int64 v15;
  __int64 v16;
  void *v17;
  __int64 v18;
  unsigned __int64 v19;
  void **v20;
  void **v21;
  unsigned __int64 v22;
  void **v23;
  void **v24;
  LocalFrame frame;

  // how many arguments the function at 0x14000df20 takes could not be read: it is given what the registers hold
  // when an exception passes through it, what it destroys is not written
  frame.f_b8 = qword_140023020 ^ (__int64)&frame;
  a1->f_10 = 0;
  if ((unsigned __int64)a1->f_18 < 8) {
    v1 = (void *)a1;
  }
  else {
    // never ran
    v1 = (void *)a1->f_0;
  }
  *(_WORD *)v1 = 0;
  frame.f_98 = 0;
  frame.f_a8 = 0;
  frame.f_b0 = 7;
  *(_WORD *)((__int64)&frame + 0x98) = 0;
  if (byte_1400230a0 == 'e') {
    // never ran
    v2 = sub_14000f040(&byte_14001ca80,(void **)&frame.f_98);
    if ((unsigned __int8)v2 != 0) {
      if ((__int64)a1 != (__int64)&frame + 0x98) {
        sub_140005120(a1,(unsigned __int64)frame.f_b0 > 7 ? frame.f_98 : (__int64)&frame + 0x98, frame.f_a8, 0.0);
      }
      v3 = 1;
      goto LABEL_14000ed43;
    }
    a4 = 0;
  }
  frame.f_78 = 0;
  frame.f_88 = 0;
  frame.f_90 = 7;
  *(_WORD *)((__int64)&frame + 0x78) = 0;
  sub_14000df20((__int64 *)&frame.f_58,(void **)&frame.f_78,(__int64 *)&frame.f_50, a4);
  frame.f_48 = 0;
  frame.f_20 = (__int64)&frame + 0x48;
  v4 = RegOpenKeyExW(frame.f_58,(unsigned __int64)frame.f_90 > 7 ? frame.f_78 : (__int64)&frame + 0x78, 0, 0x20219,(__int64 *)&frame.f_48);
  if ((int)v4 == 0) {
    // never ran
    *(int *)((__int64)&frame + 0x40) = 0;
    frame.f_30 = (__int64)&frame + 0x40;
    frame.f_28 = 0;
    frame.f_20 = 0;
    v5 = RegGetValueW(frame.f_48, 0, frame.f_50, 2, 0LL, 0LL,(void *)&frame.f_40);
    if ((int)v5 == 0) {
      v6 = (unsigned int)frame.f_40;
      if (v6 == 0) {
        v7 = 0;
      }
      else {
        frame.f_60 = 0;
        frame.f_68 = 0;
        frame.f_70 = 0;
        if (v6 < 2) {
          v8 = (void *)0x0;
          v9 = (_BYTE *)0x0;
        }
        else {
          v10 = v6 & 0xfffffffeU;
          if (v10 < 4096) {
            if ((v6 & 0xfffffffeU) == 0) {
              v8 = (void *)0x0;
            }
            else {
              v8 = sub_140013208((unsigned __int64)(v6 & 0xfffffffeU));
            }
          }
          else {
            v11 = (unsigned __int64)(v6 & 0xfffffffeU);
            if (v11 + 39 < v11) {
              sub_140001410();
            }
            v12 = sub_140013208((unsigned __int64)(v6 & 0xfffffffeU) + 39);
            if (v12 == 0) {
              goto LABEL_14000eccd;
            }
            v8 = (void *)(v12 + 39 & 0xffffffffffffffe0ULL);
            *(_QWORD *)((__int64)v8 - 8) = v12;
          }
          frame.f_60 = (__int64)v8;
          v13 = (__int64)(v6 & 0xfffffffeU);
          v14 = (void *)((__int64)v8 + v13);
          frame.f_70 = (__int64)v14;
          sub_1400151f0(v8, 0, v13);
          frame.f_68 = (__int64)v14;
          v9 = (_BYTE *)((__int64)v8 + (unsigned __int64)v10);
        }
        frame.f_30 = (__int64)&frame + 0x40;
        frame.f_28 = (__int64)v8;
        frame.f_20 = 0;
        v15 = RegGetValueW(frame.f_48, 0, frame.f_50, 2, 0LL, v8,(void *)&frame.f_40);
        if ((int)v15 == 0) {
          v16 = -1;
          while (true) {
            if (*(_WORD *)((__int64)v8 + v16 * 2 + 2) == 0) {
              sub_140005120(a1, v8, v16 + 1, 0.0);
              RegCloseKey(frame.f_48);
              v3 = 1;
              break;
            }
            v16++;
          }
        }
        else {
          sub_140006830(&byte_14001cc10,(unsigned __int64)(unsigned int)v15, 0, 0, frame.f_20, frame.f_28, frame.f_30, frame.f_38, frame.f_40, frame.f_48, frame.f_50, frame.f_58);
          RegCloseKey(frame.f_48);
          v3 = 0;
        }
        if (v8 == (void *)0x0) {
          goto LABEL_14000ecef;
        }
        if ((unsigned __int64)((__int64)v9 - (__int64)v8 >> 1) * 2 < 4096) {
          v17 = v8;
        }
        else {
          v17 = *(void **)((__int64)v8 - 8);
          if ((unsigned __int64)v8 - (unsigned __int64)v17 - 8 >= 32) {
            goto LABEL_14000eccd;
          }
        }
        sub_140013200(v17);
        goto LABEL_14000ecef;
LABEL_14000eccd:
        v18 = _invalid_parameter_noinfo_noreturn();
        __debugbreak();
        v7 = (int)v18;
      }
    }
    else {
      v7 = (int)v5;
    }
    sub_140006830(&byte_14001cb60,(unsigned __int64)v7, 0, 0, frame.f_20, frame.f_28, frame.f_30, frame.f_38, frame.f_40, frame.f_48, frame.f_50, frame.f_58);
    RegCloseKey(frame.f_48);
  }
  else {
    sub_140006830(&byte_14001cad0,(unsigned __int64)(unsigned int)v4, 0, 0, frame.f_20, frame.f_28, frame.f_30, frame.f_38, frame.f_40, frame.f_48, frame.f_50, frame.f_58);
  }
  v3 = 0;
LABEL_14000ecef:
  v19 = (unsigned __int64)frame.f_90;
  if (v19 >= 8) {
    v20 = (void **)frame.f_78;
    if (v19 * 2 + 2 < 4096) {
      v21 = v20;
    }
    else {
      // never ran
      v21 = (void **)v20[-1];
      if ((unsigned __int64)v20 - (unsigned __int64)v21 - 8 >= 32) {
        _invalid_parameter_noinfo_noreturn();
        __debugbreak();
        v21 = (void **)0x0;
      }
    }
    sub_140013200(v21);
  }
  frame.f_88 = 0;
  frame.f_90 = 7;
  *(_WORD *)((__int64)&frame + 0x78) = 0;
LABEL_14000ed43:
  v22 = (unsigned __int64)frame.f_b0;
  if (v22 < 8) {
    return v3;
  }
  v23 = (void **)frame.f_98;
  if (v22 * 2 + 2 < 4096) {
    // never ran
    v24 = v23;
  }
  else {
    // never ran
    v24 = (void **)v23[-1];
    if ((unsigned __int64)v23 - (unsigned __int64)v24 - 8 >= 32) {
      _invalid_parameter_noinfo_noreturn();
      __debugbreak();
      v24 = (void **)0x0;
    }
  }
  sub_140013200(v24);
  return v3;
}

// function at 0xedc0, read from the machine it runs on

struct_140 * sub_14000edc0(struct_140 *a1)
{
  typedef struct {
    unsigned __int8 unknown_0[32];
    int f_20;
    unsigned __int8 unknown_24[4];
    __int64 f_28;
    __int64 f_30;
    __int64 f_38;
    __int64 f_40;
    __int64 f_48;
    int f_50;
    int f_54;
    int f_58;
    unsigned __int8 unknown_5c[324];
    __int64 f_1a0;
    unsigned __int8 unknown_1a8[16];
  } LocalFrame;
  unsigned __int16 *v1;
  __int64 module;
  __int64 procedure_address;
  __int64 v4;
  unsigned int v5;
  unsigned int v6;
  unsigned int v7;
  unsigned __int16 *v8;
  unsigned int v9;
  unsigned __int16 *v10;
  int v11;
  unsigned __int16 *v12;
  int v13;
  unsigned __int64 v14;
  struct_140 *v15;
  struct_140 *v16;
  LocalFrame frame;

  // an index of an array of the stack could be below it by its type: there the machine keeps its own, it is taken not to be
  // when an exception passes through it, what it destroys is not written
  v1 = (_WORD *)((__int64)&frame + 0x19a);
  frame.f_1a0 = qword_140023020 ^ (__int64)&frame;
  frame.f_28 = (__int64)a1;
  a1->f_0 = (void *)0x0;
  a1->f_10 = 0;
  a1->f_18 = 7;
  *(_WORD *)a1 = 0;
  frame.f_20 = 1;
  sub_1400151f0((int *)&frame.f_54, 0, 272);
  frame.f_50 = 276;
  module = LoadLibraryA("ntdll.dll");
  if (module == 0) {
    return a1;
  }
  procedure_address = GetProcAddress(module,"RtlGetVersion");
  if (procedure_address == 0) {
    return a1;
  }
  v4 = (*(code *)procedure_address)((__int64)&frame + 0x50, 0, 0, 0,*(__int64 *)((__int64)&frame + 0x20), frame.f_28, frame.f_30, frame.f_38, frame.f_40, frame.f_48);
  if ((int)v4 != 0) {
    return a1;
  }
  v5 = (unsigned int)frame.f_54;
  if (v5 < 7) {
    v5 = 6;
    v6 = 1;
  }
  else {
    v6 = 0;
  }
  v7 = (unsigned int)frame.f_58;
  if (v5 == 6) {
    // never ran
    if ((int)max(v6, v7) == 1) {
      sub_140004be0(a1,&byte_14001ccc0, 0, 0.0);
      return a1;
    }
    if ((int)max(v6, v7) == 2) {
      sub_140004be0(a1,&byte_14001ccd0, 0, 0.0);
      return a1;
    }
    sub_140004be0(a1,&byte_14001cce0, 0, 0.0);
    return a1;
  }
  if (v5 < 10) {
    return a1;
  }
  sub_140004be0(a1,&byte_14001ccf0, 0, 0.0);
  if ((int)v5 < 0) {
    v8 = v1;
    v9 = -v5;
    while (true) {
      v10 = v8 - 1;
      v11 = (int)(v9 / 10);
      *v10 = (unsigned __int16)(v9 - ((unsigned int)(unsigned __int16)((unsigned __int16)v11 << 2) + v11) * 2 + 48);
      if (v11 == 0) {
        // never ran
        v12 = v8 - 2;
        *v12 = 45;
        break;
      }
      v8 = v10;
      v9 /= 10;
    }
  }
  else {
    v12 = v1;
    while (true) {
      v12--;
      v13 = (int)(v5 / 10);
      *v12 = (unsigned __int16)(v5 - ((unsigned int)(unsigned __int16)((unsigned __int16)v13 << 2) + v13) * 2 + 48);
      if (v13 == 0) {
        break;
      }
      v5 /= 10;
    }
  }
  frame.f_30 = 0;
  frame.f_40 = 0;
  frame.f_48 = 7;
  *(_WORD *)((__int64)&frame + 0x30) = 0;
  if (v12 != v1) {
    sub_140005120((void **)&frame.f_30, v12,(__int64)v1 - (__int64)v12 >> 1, 0.0);
  }
  frame.f_20 = 15;
  sub_140004c70(a1,(void **)&frame.f_30, 0, 0.0);
  v14 = (unsigned __int64)frame.f_48;
  if (v14 < 8) {
    return a1;
  }
  v15 = (struct_140 *)frame.f_30;
  if (v14 * 2 + 2 < 4096) {
    // never ran
    v16 = v15;
  }
  else {
    // never ran
    v16 = *(void **)((__int64)v15 - 8);
    if ((unsigned __int64)v15 - (unsigned __int64)v16 - 8 >= 32) {
      _invalid_parameter_noinfo_noreturn();
      __debugbreak();
      v16 = (struct_140 *)0x0;
    }
  }
  sub_140013200(v16);
  return a1;
}

// function at 0xf040, read from the machine it runs on

__int64 sub_14000f040(_QWORD a1, struct_154 *a2)
{
  void *v1;
  __int64 length;
  __int64 error_code;
  __int64 error_code2;
  unsigned int v5;
  unsigned __int64 v6;
  unsigned __int16 *v7;
  __int64 length2;
  __int64 error_code3;
  unsigned int v10;
  __int64 v11;

  a2->f_10 = 0;
  if ((unsigned __int64)a2->f_18 < 8) {
    v1 = (void *)a2;
  }
  else {
    // never ran
    v1 = (void *)a2->f_0;
  }
  *(_WORD *)v1 = 0;
  length = GetEnvironmentVariableW(a1, 0, 0);
  if ((int)length == 0) {
    error_code = GetLastError();
    if ((int)error_code == 203) {
      return (unsigned __int64)error_code & 0xffffffffffffff00ULL | (unsigned __int64)0;
    }
    error_code2 = GetLastError();
    if ((int)error_code2 < 1) {
      // never ran
      v5 = (int)error_code2;
    }
    else {
      // never ran
      v5 = (unsigned int)(unsigned __int16)error_code2 | 0x80070000U;
    }
    sub_140006950(&byte_14001cd00, a1,(unsigned __int64)v5);
    return 0;
  }
  v6 = (unsigned int)length;
  v7 = sub_1400134cc(__umulh(2, v6) != 0 ? -1 : (__int64)v6 * 2);
  length2 = GetEnvironmentVariableW(a1, v7, v6);
  if ((int)length2 == 0) {
    // never ran
    error_code3 = GetLastError();
    if ((int)error_code3 < 1) {
      v10 = (int)error_code3;
    }
    else {
      v10 = (unsigned int)(unsigned __int16)error_code3 | 0x80070000U;
    }
    sub_140006950(&byte_14001cd00, a1,(unsigned __int64)v10);
    return 0;
  }
  for (v11 = -1; v7[v11 + 1] != 0; v11++) {
  }
  sub_140005120(a2, v7, v11 + 1, 0.0);
  sub_140013200(v7);
  return 1;
}

// function at 0xf170, read from the machine it runs on

__int64 sub_14000f170(struct_40 *a1, unsigned __int8 a2)
{
  void **v1;
  unsigned __int64 v2;
  __int64 v3;
  __int64 v4;
  __int64 v5;
  __int64 v6;
  struct_40 *v7;
  __int64 v8;
  struct_40 *v9;
  __int64 v10;
  unsigned __int64 v11;
  void **v12;
  unsigned __int64 v13;
  __int64 v14;
  __int64 v15;
  __int64 v16;
  unsigned __int64 v17;
  __int64 v18;
  struct_40 *v19;
  __int64 length;
  unsigned __int64 v21;
  unsigned __int64 v22;
  unsigned __int16 *v23;
  unsigned __int64 v24;
  unsigned __int64 v25;
  void **v26;
  unsigned __int64 v27;
  __int64 v28;
  unsigned __int16 *v29;
  __int64 v30;
  __int64 *v31;
  __int64 v32;
  __int64 v33;
  void **v34;
  __int64 v35;
  __int64 v36;
  void *v37;
  unsigned __int64 v38;
  void **v39;
  void **v40;
  unsigned __int64 v41;
  void **v42;
  unsigned __int64 v43;
  unsigned __int64 v44;
  void **v45;
  void **v46;
  __int64 v47;
  unsigned __int8 v48;
  unsigned __int64 v49;
  void **v50;
  void **v51;
  _BYTE var_2D8 [728];

  // an index of an array of the stack could be below it by its type: there the machine keeps its own, it is taken not to be
  // when an exception passes through it, what it destroys is not written
  v1 = (void **)((__int64)var_2D8 + 0x30);
  v2 = (*(_QWORD *)&qword_140023020);
  *(__int64 *)((__int64)var_2D8 + 0x2b0) = v2 ^ (__int64)var_2D8;
  if (a1->f_10 == 0) {
    v3 = v2 ^ (__int64)var_2D8;
  }
  else {
    v4 = sub_140010270(a1);
    if ((unsigned __int8)v4 == 0) {
      v5 = sub_140010130(a1);
      if ((unsigned __int8)v5 == 0) {
        v6 = sub_1400101d0(a1);
        if ((unsigned __int8)v6 == 0) {
          goto LABEL_14000f1f3;
        }
      }
    }
    if ((unsigned __int64)a1->f_18 < 8) {
      v7 = a1;
    }
    else {
      // never ran
      v7 = (struct_40 *)a1->f_0;
    }
    v8 = GetFileAttributesExW(v7, 0,(__int64 *)((__int64)var_2D8 + 0x50));
    if ((int)v8 != 0) {
      return (unsigned __int64)v8 & 0xffffffffffffff00ULL | (unsigned __int64)1;
    }
LABEL_14000f1f3:
    if ((unsigned __int64)a1->f_18 < 8) {
      v9 = a1;
    }
    else {
      v9 = (struct_40 *)a1->f_0;
    }
    v3 = GetFullPathNameW(v9, 260,(__int64)var_2D8 + 0xa0, 0);
    if ((int)v3 != 0) {
      *(__int64 *)((__int64)var_2D8 + 0x30) = 0;
      *(__int64 *)((__int64)var_2D8 + 0x40) = 0;
      *(__int64 *)((__int64)var_2D8 + 0x48) = 7;
      *(_WORD *)((__int64)var_2D8 + 0x30) = 0;
      if ((unsigned int)v3 < 260) {
        for (v10 = -1; *(_WORD *)(v10 * 2 + (__int64)var_2D8 + 162) != 0; v10++) {
        }
        sub_140005120(v1,(__int64)var_2D8 + 0xa0, v10 + 1, 0.0);
        v11 = *(__int64 *)((__int64)var_2D8 + 0x48);
        v12 = (void **)(unsigned __int64)(unsigned int)v3;
        goto LABEL_14000f581;
      }
      v13 = unk_140023568;
      if (v13 + (unsigned int)v3 == 0) {
        // never ran
        *(__int64 *)((__int64)var_2D8 + 0x40) = 0;
        *(_WORD *)((__int64)var_2D8 + 0x30) = 0;
      }
      else if (v13 + (unsigned int)v3 < 8) {
        v14 = (__int64)v13 + (unsigned int)v3;
        *(__int64 *)((__int64)var_2D8 + 0x40) = v14;
        v15 = v14 * 2;
        memset(v1, 0, v15);
        *(_WORD *)(v15 + (__int64)var_2D8 + 48) = 0;
      }
      else {
        // never ran
        v16 = (__int64)v13 + (unsigned int)v3;
        *(_WORD *)((__int64)var_2D8 + 0x20) = 0;
        sub_14000ff70(v1, v16, 0, v16,(unsigned __int16)*(__int64 *)((__int64)var_2D8 + 0x20));
      }
      v17 = *(_QWORD *)((__int64)var_2D8 + 0x48);
      v18 = (__int64)*v1;
      if ((unsigned __int64)a1->f_18 < 8) {
        v19 = a1;
      }
      else {
        // never ran
        v19 = (struct_40 *)a1->f_0;
      }
      length = GetFullPathNameW(v19,(unsigned __int64)(unsigned int)v3, v17 > 7 ? v18 : (__int64)v1, 0);
      v12 = (void **)(unsigned __int64)(unsigned int)length;
      if ((int)length == 0) {
        // never ran
        if (a2 != 0) {
          goto LABEL_14000f34e;
        }
        if ((unsigned __int64)a1->f_18 >= 8) {
          a1 = (struct_40 *)a1->f_0;
        }
        sub_140006950(&byte_14001cd70, a1, 0, 0,*(__int64 *)((__int64)var_2D8 + 0x20),*(__int64 *)((__int64)var_2D8 + 0x28));
        goto LABEL_14000f34e;
      }
LABEL_14000f39d:
      v21 = qword_140023548;
      v22 = qword_140023550;
      v23 = (_WORD *)off_140023538[0];
      v24 = *(_QWORD *)((__int64)var_2D8 + 0x40);
      v25 = min(v24, v21);
      v26 = (void **)*v1;
      v27 = *(_QWORD *)((__int64)var_2D8 + 0x48);
      v28 = (__int64)min(v21, v25);
      if (v28 != 0) {
        // never ran
        v29 = (_WORD *)(v22 > 7 ? (__int64)v23 : (__int64)&off_140023538);
        while (true) {
          v30 = (v27 > 7 ? (__int64)v26 : (__int64)v1) - (v22 > 7 ? (__int64)v23 : (__int64)&off_140023538);
          if (*(_WORD *)(v30 + (__int64)v29) != *v29) {
            v31 = (__int64 *)&qword_140023518;
            goto LABEL_14000f44e;
          }
          v32 = v28 - 1;
          if (v28 == 1) {
            v28 = v32;
            break;
          }
          v29++;
          v28 = v32;
        }
      }
      if (min(v24, v21) < v21) {
        v31 = (__int64 *)&qword_140023518;
      }
      else if ((__int64)min(v24, v21) == v21) {
        v33 = (__int64)min(v24, v21);
        v34 = (void **)(*(_QWORD *)((__int64)var_2D8 + 0x48) > 7 ? (__int64)v26 : (__int64)v1);
        v35 = (__int64)v24 - v33;
        *(__int64 *)((__int64)var_2D8 + 0x40) = v35;
        v36 = v35 * 2;
        v37 = (void *)((__int64)v34 + v33 * 2);
        sub_140014aa0(v34, v37, v36 + 2, 0);
        v31 = (__int64 *)&qword_140023558;
        v28 = 0;
        v12 = (void **)((__int64)v12 - qword_140023548);
      }
      else {
        v31 = (__int64 *)&qword_140023518;
      }
LABEL_14000f44e:
      sub_14000fcc0(v1, v28, v31, 0.0);
      sub_14000fc30(v1, v31[2] + (__int64)v12, 0);
      v11 = *(_QWORD *)((__int64)var_2D8 + 0x48);
      if (v11 >= 8) {
        v38 = *(_QWORD *)((__int64)var_2D8 + 0x40);
        if (v38 < 8) {
          v39 = (void **)*v1;
          sub_140014aa0(v1, v39, v38 * 2 + 2, 0);
          if (*(_QWORD *)((__int64)var_2D8 + 0x48) * 2 + 2 < 4096) {
            // never ran
            v40 = v39;
          }
          else {
            // never ran
            v40 = (void **)v39[-1];
            v12 = (void **)((__int64)v39 - (__int64)v40);
            if ((unsigned __int64)v12 < 8 || (unsigned __int64)v12 > 39) {
              v41 = v38;
              goto LABEL_14000f568;
            }
          }
          sub_140013200(v40);
          *(__int64 *)((__int64)var_2D8 + 0x48) = 7;
          v12 = v40;
          v42 = v1;
          goto LABEL_14000f590;
        }
        v43 = v38 | 7;
        v41 = v43 > 0x7ffffffffffffffdULL ? 0x7ffffffffffffffeULL : v43;
        if (v41 >= v11) {
          goto LABEL_14000f581;
        }
        v44 = v38 | 7;
        v12 = sub_1400052c0(v1,(v44 > 0x7ffffffffffffffdULL ? 0x7ffffffffffffffeLL : (__int64)v44) + 1);
        sub_140014aa0(v12,*v1,*(__int64 *)((__int64)var_2D8 + 0x40) * 2 + 2, 0);
        v45 = (void **)*v1;
        if (*(_QWORD *)((__int64)var_2D8 + 0x48) * 2 + 2 < 4096) {
          // never ran
          v46 = v45;
          goto LABEL_14000f56f;
        }
        v46 = (void **)v45[-1];
        if ((unsigned __int64)v45 - (unsigned __int64)v46 - 8 < 32) {
          goto LABEL_14000f56f;
        }
LABEL_14000f568:
        _invalid_parameter_noinfo_noreturn();
        __debugbreak();
        v46 = (void **)0x0;
LABEL_14000f56f:
        sub_140013200(v46);
        *(void **)((__int64)var_2D8 + 0x30) = (void *)v12;
        *(_QWORD *)((__int64)var_2D8 + 0x48) = v41;
        v11 = v41;
      }
LABEL_14000f581:
      v42 = (void **)(v11 > 7 ? (__int64)*v1 : (__int64)v1);
LABEL_14000f590:
      v47 = GetFileAttributesExW(v42, 0,(__int64)var_2D8 + 0x78);
      if ((int)v47 != 0) {
        if (a1 != (struct_40 *)v1) {
          sub_140005120(a1,*(_QWORD *)((__int64)var_2D8 + 0x48) > 7 ? (__int64)*v1 : (__int64)v1,*(__int64 *)((__int64)var_2D8 + 0x40), 0.0);
        }
        v48 = 1;
        goto LABEL_14000f351;
      }
LABEL_14000f34e:
      v48 = 0;
LABEL_14000f351:
      v49 = *(_QWORD *)((__int64)var_2D8 + 0x48);
      if (v49 >= 8) {
        v50 = (void **)*v1;
        if (v49 * 2 + 2 < 4096) {
          v51 = v50;
        }
        else {
          // never ran
          v51 = (void **)v50[-1];
          if ((unsigned __int64)v50 - (unsigned __int64)v51 - 8 >= 32) {
            _invalid_parameter_noinfo_noreturn();
            goto LABEL_14000f39d;
          }
        }
        sub_140013200(v51);
      }
      return v48;
    }
    if (a2 == 0) {
      // never ran
      if ((unsigned __int64)a1->f_18 >= 8) {
        a1 = (struct_40 *)a1->f_0;
      }
      sub_140006950(&byte_14001cd70, a1, 0, 0,*(__int64 *)((__int64)var_2D8 + 0x20),*(__int64 *)((__int64)var_2D8 + 0x28),*v1,*(__int64 *)((__int64)var_2D8 + 0x38),*(__int64 *)((__int64)var_2D8 + 0x40),*(__int64 *)((__int64)var_2D8 + 0x48),*(__int64 *)((__int64)var_2D8 + 0x50),*(__int64 *)((__int64)var_2D8 + 0x58));
      v3 = 0;
    }
  }
  return (unsigned __int64)v3 & 0xffffffffffffff00ULL | (unsigned __int64)0;
}

// function at 0xfc30, read from the machine it runs on

void sub_14000fc30(_BYTE *a1, unsigned __int64 a2, __int64 a3)
{
  unsigned __int64 v1;
  unsigned __int64 v2;
  unsigned __int64 v3;
  __int64 v4;

  // in the run, nobody used what it leaves in rax or xmm0 when it comes back: it is not said here
  v1 = *(_QWORD *)(a1 + 16);
  if (v1 < a2) {
    v2 = a2 - v1;
    v3 = *(_QWORD *)(a1 + 24);
    if (v3 - v1 < v2) {
      v4 = (__int64)a2 - (__int64)v1;
      sub_14000ff70(a1, v4, a3, v4,(unsigned __int16)a3);
      return;
    }
    *(_QWORD *)(a1 + 16) = a2;
    if (v3 >= 8) {
      // never ran
      a1 = (_BYTE *)*(void **)a1;
    }
    if (a2 != v1) {
      __stosw(a1 + v1 * 2,(unsigned __int16)a3, v2);
    }
    *(_WORD *)(a1 + a2 * 2) = 0;
    return;
  }
  *(_QWORD *)(a1 + 16) = a2;
  if (*(_QWORD *)(a1 + 24) >= 8) {
    // never ran
    a1 = (_BYTE *)*(void **)a1;
  }
  *(_WORD *)(a1 + a2 * 2) = 0;
  return;
}

// function at 0xfcc0, read from the machine it runs on

struct_147 * sub_14000fcc0(struct_147 *a1, _QWORD a2, struct_157 *a3, double a4)
{
  struct_157 *v1;
  unsigned __int64 v2;
  unsigned __int64 v3;
  unsigned __int64 v4;
  struct_147 *v5;
  __int64 v6;
  __int64 v7;

  if ((unsigned __int64)a3->f_18 < 8) {
    v1 = a3;
  }
  else {
    v1 = a3->f_0;
  }
  v2 = (unsigned __int64)a1->f_18;
  v3 = (unsigned __int64)a1->f_10;
  v4 = (unsigned __int64)a3->f_10;
  if (v2 - v3 < v4) {
    return sub_14000fdd0(a1, v4, a3, a4, v1, v4);
  }
  a1->f_10 = v3 + v4;
  if (v2 < 8) {
    v5 = a1;
  }
  else {
    // never ran
    v5 = (struct_147 *)a1->f_0;
  }
  if ((unsigned __int64)v5 < (unsigned __int64)v1 + v4 * 2) {
    // never ran
    if (v3 * 2 + (unsigned __int64)v5 >= (unsigned __int64)v1) {
      if (v1 < (struct_157 *)v5) {
        v6 = (__int64)v5 - (__int64)v1 >> 1;
        goto LABEL_14000fd48;
      }
      v6 = 0;
      goto LABEL_14000fd48;
    }
  }
  v6 = v4;
LABEL_14000fd48:
  sub_140014aa0((void *)(v4 * 2 + (__int64)v5), v5, v3 * 2 + 2, a4);
  v7 = v6 * 2;
  sub_140014aa0(v5, v1, v7, 0);
  sub_140014aa0((void *)(v7 + (__int64)v5),(void *)((__int64)v1 + (v6 + v4) * 2),(v4 - v6) * 2, 0);
  return a1;
}

// function at 0xfdd0, read from the machine it runs on

struct_147 * sub_14000fdd0(struct_147 *a1, unsigned __int64 a2, _QWORD a3, double a4, void *a5, __int64 a6)
{
  unsigned __int64 v1;
  unsigned __int64 v2;
  unsigned __int64 v3;
  unsigned __int64 v4;
  unsigned __int64 v5;
  __int64 v6;
  unsigned __int64 v7;
  unsigned __int64 v8;
  unsigned __int64 v9;
  unsigned __int64 v10;
  unsigned __int64 v11;
  unsigned __int64 v12;
  unsigned __int64 v13;
  unsigned __int64 v14;
  unsigned __int64 v15;
  __int64 v16;
  __int64 *v17;
  unsigned __int64 v18;
  unsigned __int64 v19;
  __int64 v20;
  unsigned __int64 v21;
  __int64 v22;
  void **v23;
  __int64 v24;
  void **v25;

  v1 = (unsigned __int64)a1->f_10;
  if (0x7ffffffffffffffeULL - v1 < a2) {
    // never ran
    sub_1400014b0();
  }
  v2 = (unsigned __int64)a1->f_18;
  v3 = v1 + a2 | 7;
  if (v3 < 0x7ffffffffffffffeULL) {
    v4 = v2 >> 1;
    if (0x7ffffffffffffffeULL - v4 < v2) {
      v5 = 0xfffffffffffffffeULL;
      v6 = 0x7ffffffffffffffeLL;
    }
    else {
      v7 = v1 + a2 | 7;
      v8 = v4 + v2;
      v6 = (__int64)max(v3, v8);
      v9 = (v2 >> 1) + v2;
      v10 = max(v7, v9);
      if (v10 + 1 >= 0x8000000000000000ULL) {
        goto LABEL_14000ff5f;
      }
      v11 = v1 + a2 | 7;
      v12 = (v2 >> 1) + v2;
      v13 = max(v11, v12);
      if (v13 * 2 + 2 < 4096) {
        v14 = v1 + a2 | 7;
        v15 = (v2 >> 1) + v2;
        v16 = (__int64)max(v14, v15);
        if (v16 * 2 == -2) {
          v17 = (__int64 *)0x0;
          goto LABEL_14000fead;
        }
        v18 = v1 + a2 | 7;
        v19 = (v2 >> 1) + v2;
        v20 = (__int64)max(v18, v19);
        v17 = sub_140013208(v20 * 2 + 2);
        a4 = 0.0;
        goto LABEL_14000fead;
      }
      v5 = v6 * 2 + 2;
    }
  }
  else {
    v5 = 0xfffffffffffffffeULL;
    v6 = 0x7ffffffffffffffeLL;
  }
  if (v5 >= v5 + 39) {
    goto LABEL_14000ff5f;
  }
  v21 = sub_140013208(v5 + 39);
  if (v21 == 0) {
    goto LABEL_14000ff21;
  }
  v17 = (__int64 *)(v21 + 39 & 0xffffffffffffffe0ULL);
  v17[-1] = v21;
  a4 = 0.0;
LABEL_14000fead:
  a1->f_10 = v1 + a2;
  a1->f_18 = v6;
  if (v2 < 8) {
    // never ran
    v22 = a6 * 2;
    sub_140014aa0(v17, a5, v22,*(__int64 *)&a4);
    sub_140014aa0((void *)(v22 + (__int64)v17), a1, v1 * 2 + 2, 0);
  }
  else {
    v23 = (void **)a1->f_0;
    v24 = a6 * 2;
    sub_140014aa0(v17, a5, v24,*(__int64 *)&a4);
    sub_140014aa0((void *)(v24 + (__int64)v17), v23, v1 * 2 + 2, 0);
    if (v2 * 2 + 2 < 4096) {
      v25 = v23;
    }
    else {
      // never ran
      v25 = (void **)v23[-1];
      if ((unsigned __int64)v23 - (unsigned __int64)v25 - 8 >= 32) {
        goto LABEL_14000ff21;
      }
    }
    sub_140013200(v25);
  }
  a1->f_0 = (void *)v17;
  return a1;
LABEL_14000ff21:
  _invalid_parameter_noinfo_noreturn();
  __debugbreak();
LABEL_14000ff5f:
  sub_140001410();
}

// function at 0xff70, read from the machine it runs on

void sub_14000ff70(struct_156 *a1, unsigned __int64 a2, _QWORD a3, __int64 a4, unsigned __int16 a5)
{
  unsigned __int64 v1;
  unsigned __int64 v2;
  unsigned __int64 v3;
  unsigned __int64 v4;
  unsigned __int64 v5;
  __int64 v6;
  unsigned __int64 v7;
  unsigned __int64 v8;
  unsigned __int64 v9;
  unsigned __int64 v10;
  unsigned __int64 v11;
  unsigned __int64 v12;
  unsigned __int64 v13;
  unsigned __int64 v14;
  unsigned __int64 v15;
  __int64 v16;
  void *v17;
  unsigned __int64 v18;
  unsigned __int64 v19;
  __int64 v20;
  __int64 in_XMM3;
  unsigned __int64 v21;
  void *v22;
  void **v23;
  void **v24;

  // in the run, nobody used what it leaves in rax or xmm0 when it comes back: it is not said here
  v1 = (unsigned __int64)a1->f_10;
  if (0x7ffffffffffffffeULL - v1 < a2) {
    // never ran
    sub_1400014b0();
  }
  v2 = (unsigned __int64)a1->f_18;
  v3 = v1 + a2 | 7;
  if (v3 < 0x7ffffffffffffffeULL) {
    v4 = v2 >> 1;
    if (0x7ffffffffffffffeULL - v4 < v2) {
      v5 = 0xfffffffffffffffeULL;
      v6 = 0x7ffffffffffffffeLL;
    }
    else {
      v7 = v4 + v2;
      v6 = (__int64)max(v3, v7);
      v8 = v1 + a2 | 7;
      v9 = (v2 >> 1) + v2;
      v10 = max(v8, v9);
      if (v10 + 1 >= 0x8000000000000000ULL) {
        goto LABEL_14001011b;
      }
      v11 = v1 + a2 | 7;
      v12 = (v2 >> 1) + v2;
      v13 = max(v11, v12);
      if (v13 * 2 + 2 < 4096) {
        v14 = v1 + a2 | 7;
        v15 = (v2 >> 1) + v2;
        v16 = (__int64)max(v14, v15);
        if (v16 * 2 == -2) {
          v17 = (void *)0x0;
          goto LABEL_140010058;
        }
        v18 = v1 + a2 | 7;
        v19 = (v2 >> 1) + v2;
        v20 = (__int64)max(v18, v19);
        v17 = sub_140013208(v20 * 2 + 2);
        in_XMM3 = 0;
        goto LABEL_140010058;
      }
      v5 = v6 * 2 + 2;
    }
  }
  else {
    v5 = 0xfffffffffffffffeULL;
    v6 = 0x7ffffffffffffffeLL;
  }
  if (v5 >= v5 + 39) {
    goto LABEL_14001011b;
  }
  v21 = sub_140013208(v5 + 39);
  if (v21 == 0) {
    goto LABEL_1400100c8;
  }
  v17 = (void *)(v21 + 39 & 0xffffffffffffffe0ULL);
  *(_QWORD *)((__int64)v17 - 8) = v21;
  in_XMM3 = 0;
LABEL_140010058:
  a1->f_18 = v6;
  a1->f_10 = v1 + a2;
  v22 = (void *)(v1 * 2 + (__int64)v17);
  if (v2 < 8) {
    sub_140014aa0(v17, a1, v1 * 2, in_XMM3);
    if (a4 != 0) {
      __stosw(v22, a5, a4);
    }
    *(_WORD *)((__int64)v17 + (v1 + a4) * 2) = 0;
  }
  else {
    // never ran
    v23 = (void **)a1->f_0;
    sub_140014aa0(v17, v23, v1 * 2, in_XMM3);
    if (a4 != 0) {
      __stosw(v22, a5, a4);
    }
    *(_WORD *)((__int64)v17 + (v1 + a4) * 2) = 0;
    if (v2 * 2 + 2 < 4096) {
      v24 = v23;
    }
    else {
      v24 = (void **)v23[-1];
      if ((unsigned __int64)v23 - (unsigned __int64)v24 - 8 >= 32) {
        goto LABEL_1400100c8;
      }
    }
    sub_140013200(v24);
  }
  a1->f_0 = v17;
  return;
LABEL_1400100c8:
  _invalid_parameter_noinfo_noreturn();
  __debugbreak();
LABEL_14001011b:
  sub_140001410();
}

// function at 0x10130, read from the machine it runs on

__int64 sub_140010130(struct_40 *a1)
{
  unsigned __int64 v1;
  unsigned __int64 v2;
  unsigned __int16 *v3;
  unsigned __int64 v4;
  unsigned __int64 v5;
  __int64 v6;
  unsigned __int64 v7;
  __int64 v8;
  unsigned __int16 *v9;

  v1 = qword_140023530;
  v2 = unk_140023528;
  v3 = (_WORD *)(*(void **)&qword_140023518);
  v4 = (unsigned __int64)a1->f_10;
  v5 = min(v4, v2);
  if ((unsigned __int64)a1->f_18 >= 8) {
    a1 = (struct_40 *)a1->f_0;
  }
  v6 = (__int64)min(v2, v5);
  v7 = min(v4, v2);
  v8 = (__int64)min(v2, v7);
  if (v8 != 0) {
    v9 = (_WORD *)(v1 > 7 ? (__int64)v3 : (__int64)&qword_140023518);
    while (true) {
      // never ran
      if (*(_WORD *)((__int64)a1 - (v1 > 7 ? (__int64)v3 : (__int64)&qword_140023518) + (__int64)v9) != *v9) {
        return (unsigned __int64)(*(_WORD *)((__int64)a1 - (v1 > 7 ? (__int64)v3 : (__int64)&qword_140023518) + (__int64)v9) < *v9 ? 0xffffff00U : 0);
      }
      if (v6 == 1) {
        break;
      }
      v9++;
      v6--;
    }
  }
  if (min(v4, v2) < v2) {
    return 0xffffff00LL;
  }
  return (__int64)min(v4, v2) == v2;
}

// function at 0x101d0, read from the machine it runs on

__int64 sub_1400101d0(struct_40 *a1)
{
  unsigned __int64 v1;
  unsigned __int64 v2;
  unsigned __int16 *v3;
  unsigned __int64 v4;
  unsigned __int64 v5;
  __int64 v6;
  unsigned __int64 v7;
  __int64 v8;
  unsigned __int16 *v9;

  v1 = qword_140023570;
  v2 = unk_140023568;
  v3 = (_WORD *)(*(void **)&qword_140023558);
  v4 = (unsigned __int64)a1->f_10;
  v5 = min(v4, v2);
  if ((unsigned __int64)a1->f_18 >= 8) {
    a1 = (struct_40 *)a1->f_0;
  }
  v6 = (__int64)min(v2, v5);
  v7 = min(v4, v2);
  v8 = (__int64)min(v2, v7);
  if (v8 != 0) {
    v9 = (_WORD *)(v1 > 7 ? (__int64)v3 : (__int64)&qword_140023558);
    while (true) {
      // never ran
      if (*(_WORD *)((__int64)a1 - (v1 > 7 ? (__int64)v3 : (__int64)&qword_140023558) + (__int64)v9) != *v9) {
        return (unsigned __int64)(*(_WORD *)((__int64)a1 - (v1 > 7 ? (__int64)v3 : (__int64)&qword_140023558) + (__int64)v9) < *v9 ? 0xffffff00U : 0);
      }
      if (v6 == 1) {
        break;
      }
      v9++;
      v6--;
    }
  }
  if (min(v4, v2) < v2) {
    return 0xffffff00LL;
  }
  return (__int64)min(v4, v2) == v2;
}

// function at 0x10270, read from the machine it runs on

__int64 sub_140010270(struct_40 *a1)
{
  unsigned __int64 v1;
  unsigned __int64 v2;
  unsigned __int16 *v3;
  unsigned __int64 v4;
  unsigned __int64 v5;
  __int64 v6;
  unsigned __int64 v7;
  __int64 v8;
  unsigned __int16 *v9;

  v1 = qword_140023510;
  v2 = qword_140023508;
  v3 = (_WORD *)off_1400234f8[0];
  v4 = (unsigned __int64)a1->f_10;
  v5 = min(v4, v2);
  if ((unsigned __int64)a1->f_18 >= 8) {
    a1 = (struct_40 *)a1->f_0;
  }
  v6 = (__int64)min(v2, v5);
  v7 = min(v4, v2);
  v8 = (__int64)min(v2, v7);
  if (v8 != 0) {
    v9 = (_WORD *)(v1 > 7 ? (__int64)v3 : (__int64)&off_1400234f8);
    while (true) {
      // never ran
      if (*(_WORD *)((__int64)a1 - (v1 > 7 ? (__int64)v3 : (__int64)&off_1400234f8) + (__int64)v9) != *v9) {
        return (unsigned __int64)(*(_WORD *)((__int64)a1 - (v1 > 7 ? (__int64)v3 : (__int64)&off_1400234f8) + (__int64)v9) < *v9 ? 0xffffff00U : 0);
      }
      if (v6 == 1) {
        break;
      }
      v9++;
      v6--;
    }
  }
  if (min(v4, v2) < v2) {
    return 0xffffff00LL;
  }
  return (__int64)min(v4, v2) == v2;
}

// function at 0x10c10, read from the machine it runs on

static void part1_FUN_140010c10(unsigned __int64 a1, struct_159 *a2)
{
  struct_159 *v1;

  if (a1 * 2 + 2 < 4096) {
    v1 = a2;
  }
  else {
    // never ran
    v1 = *(void **)((__int64)a2 - 8);
    if ((unsigned __int64)a2 - (unsigned __int64)v1 - 8 >= 32) {
      _invalid_parameter_noinfo_noreturn();
      __debugbreak();
      v1 = (struct_159 *)0x0;
    }
  }
  sub_140013200(v1);
}


__int64 sub_140010c10(struct_140 *a1, struct_140 *a2, struct_47 *a3, __int64 a4)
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
    unsigned __int8 unknown_60[8];
    __int64 f_68;
    __int64 f_70;
    __int64 f_78;
    __int64 f_80;
    __int64 f_88;
    __int64 f_90;
    __int64 f_98;
    unsigned __int8 unknown_a0[8];
    __int64 f_a8;
    __int64 f_b0;
    __int64 f_b8;
    __int64 f_c0;
    __int64 f_c8;
    __int64 f_d0;
    void **f_d8;
    unsigned __int8 unknown_e0[16];
    __int64 f_f0;
    __int64 f_f8;
    unsigned __int8 unknown_100[56];
  } LocalFrame;
  unsigned __int8 v1;
  struct_47 *v2;
  __int64 in_XMM3;
  __int64 v3;
  unsigned __int8 v4;
  unsigned __int8 v5;
  unsigned __int64 v6;
  struct_159 *v7;
  __int64 v8;
  __int64 v9;
  __int64 v10;
  unsigned __int8 v11;
  struct_140 *v12;
  unsigned __int64 v13;
  unsigned __int64 v14;
  struct_159 *v15;
  unsigned __int64 v16;
  unsigned __int64 v17;
  unsigned __int64 v18;
  __int64 *v19;
  unsigned __int64 v20;
  unsigned __int64 v21;
  unsigned __int64 v22;
  unsigned __int64 v23;
  __int64 v24;
  unsigned __int8 v25;
  unsigned __int64 v26;
  unsigned __int64 v27;
  struct_159 *v28;
  __int64 v29;
  __int64 v30;
  unsigned __int64 v31;
  struct_159 *v32;
  struct_159 *v33;
  unsigned __int64 v34;
  __int64 v35;
  unsigned __int64 v36;
  __int64 v37;
  unsigned __int64 v38;
  __int64 v39;
  __int64 v40;
  __int64 v41;
  struct_159 *v42;
  unsigned __int64 v43;
  void **v44;
  void **v45;
  unsigned __int64 v46;
  struct_159 *v47;
  unsigned __int64 v48;
  struct_159 *v49;
  __int64 v50;
  unsigned __int64 v51;
  struct_159 *v52;
  unsigned __int64 v53;
  void **v54;
  void **v55;
  unsigned __int64 v56;
  struct_159 *v57;
  __int64 v58;
  struct_140 *v59;
  LocalFrame frame;

  // when an exception passes through it, what it destroys is not written
  frame.f_f8 = qword_140023020 ^ (__int64)&frame;
  *(int *)((__int64)&frame + 0x30) = 0;
  if (a1->f_10 == 0) {
    v1 = 0;
    v2 = a3;
  }
  else {
    frame.f_38 = 0;
    frame.f_48 = 0;
    frame.f_50 = 7;
    *(_WORD *)((__int64)&frame + 0x38) = 0;
    sub_140005120((void **)&frame.f_38,&byte_14001bb58, 11,*(double *)&in_XMM3);
    *(int *)((__int64)&frame + 0x30) = 1;
    v3 = sub_140006cd0(a1,(void **)&frame.f_38, a3, 0.0);
    if ((unsigned __int8)v3 != 0) {
      v4 = 1;
      v2 = (struct_47 *)0x0;
      in_XMM3 = 0;
      a4 = 0;
      v5 = 1;
      goto LABEL_140010caf;
    }
    v1 = 1;
    v2 = (struct_47 *)0x0;
    in_XMM3 = 0;
    a4 = 0;
  }
  v4 = (unsigned __int8)(v1 & 1) != 0;
  v5 = 0;
LABEL_140010caf:
  if (v4 != 0) {
    v6 = (unsigned __int64)frame.f_50;
    if (v6 >= 8) {
      v7 = (struct_159 *)frame.f_38;
      part1_FUN_140010c10(v6, v7);
      v2 = (struct_47 *)0x0;
      in_XMM3 = 0;
      a4 = 0;
    }
  }
  if (v5 == 0) {
    frame.f_58 = 0;
    frame.f_68 = 0;
    frame.f_70 = 7;
    *(_WORD *)((__int64)&frame + 0x58) = 0;
    frame.f_98 = 0;
    frame.f_a8 = 0;
    frame.f_b0 = 7;
    *(_WORD *)((__int64)&frame + 0x98) = 0;
    v8 = sub_140007a50((void **)&frame.f_98, a2, v2,*(double *)&in_XMM3);
    if ((unsigned __int8)v8 == 0) {
      v9 = sub_14000ea40((void **)&frame.f_58, 0, 0, 0);
      if ((unsigned __int8)v9 == 0) {
        v10 = sub_14000dd40((void **)&frame.f_58);
        if ((unsigned __int8)v10 == 0) {
          // never ran
          sub_140006950(&byte_14001d230, 0, 0, 0, frame.f_20, frame.f_28, frame.f_30, frame.f_38, frame.f_40, frame.f_48, frame.f_50);
          v11 = 0;
          goto LABEL_1400111f1;
        }
      }
      sub_1400068c0(&byte_14001d1b0,(unsigned __int64)frame.f_70 > 7 ? frame.f_58 : (__int64)&frame + 0x58, 0, 0, frame.f_20, frame.f_28, frame.f_30, frame.f_38);
      if ((__int64)a2 != (__int64)&frame + 0x58) {
        sub_140005120(a2,(unsigned __int64)frame.f_70 > 7 ? frame.f_58 : (__int64)&frame + 0x58, frame.f_68, 0.0);
      }
    }
    else {
      if ((unsigned __int64)a2->f_18 < 8) {
        v12 = a2;
      }
      else {
        // never ran
        v12 = (struct_140 *)a2->f_0;
      }
      sub_1400068c0(&byte_14001d140,(unsigned __int64)frame.f_b0 > 7 ? frame.f_98 : (__int64)&frame + 0x98, v12, 0, frame.f_20, frame.f_28, frame.f_30, frame.f_38);
    }
    sub_140007fc0((void **)&frame.f_78, a2, 0, 0.0);
    sub_140006ec0((void **)&frame.f_78,&byte_14001d2c8, 0, 0.0);
    sub_140006ec0((void **)&frame.f_78,&byte_14001d2d8, 0, 0.0);
    frame.f_38 = 0;
    frame.f_48 = 0;
    frame.f_50 = 0;
    v13 = (unsigned __int64)frame.f_88;
    v14 = (unsigned __int64)frame.f_90;
    v15 = (struct_159 *)frame.f_78;
    if (v13 >= 8) {
      v16 = v13 | 7;
      if ((v16 > 0x7ffffffffffffffdULL ? 0x7ffffffffffffffeULL : v16) + 1 < 0x8000000000000000ULL) {
        v17 = v13 | 7;
        if ((v17 > 0x7ffffffffffffffdULL ? 0x7ffffffffffffffeULL : v17) * 2 + 2 < 4096) {
          v18 = v13 | 7;
          if ((v18 > 0x7ffffffffffffffdULL ? 0x7ffffffffffffffeLL : (__int64)v18) * 2 == -2) {
            v19 = (__int64 *)0x0;
          }
          else {
            v20 = v13 | 7;
            v19 = sub_140013208((v20 > 0x7ffffffffffffffdULL ? 0x7ffffffffffffffeLL : (__int64)v20) * 2 + 2);
          }
        }
        else {
          v21 = v13 | 7;
          v22 = (v21 > 0x7ffffffffffffffdULL ? 0x7ffffffffffffffeULL : v21) * 2;
          if (v22 + 41 < v22 + 2) {
            goto LABEL_140011291;
          }
          v23 = v13 | 7;
          v24 = sub_140013208((v23 > 0x7ffffffffffffffdULL ? 0x7ffffffffffffffeLL : (__int64)v23) * 2 + 41);
          if (v24 == 0) {
            // never ran
            v25 = (unsigned __int8)((v13 | 7) > 0x7ffffffffffffffdULL ? -2 : (int)v13 | 7);
            goto LABEL_140010f83;
          }
          v26 = (unsigned __int64)v24 + 39;
          v19 = (__int64 *)(v26 & 0xffffffffffffffe0ULL);
          v19[-1] = v24;
        }
        frame.f_38 = (__int64)v19;
        sub_140014aa0(v19,(struct_159 *)(v14 > 7 ? (__int64)v15 : (__int64)&frame + 0x78), v13 * 2 + 2, 0);
        v27 = v13 | 7;
        frame.f_50 = v27 > 0x7ffffffffffffffdULL ? 0x7ffffffffffffffeLL : (__int64)v27;
        goto LABEL_140010f36;
      }
LABEL_140011291:
      sub_140001410();
    }
    v28 = (struct_159 *)(v14 > 7 ? (__int64)v15 : (__int64)&frame + 0x78);
    v29 = (__int64)v28->f_8;
    frame.f_38 = (__int64)v28->f_0;
    frame.f_40 = v29;
    frame.f_50 = 7;
LABEL_140010f36:
    frame.f_48 = v13;
    v30 = sub_14000f170((void **)&frame.f_38, 1);
    v31 = (unsigned __int64)frame.f_50;
    if (v31 < 8) {
      v25 = (unsigned __int8)v30;
      goto LABEL_140010f8f;
    }
    v32 = (struct_159 *)frame.f_38;
    if (v31 * 2 + 2 < 4096) {
      v33 = v32;
      v25 = (unsigned __int8)v30;
      goto LABEL_140010f8a;
    }
    v33 = *(void **)((__int64)v32 - 8);
    if ((unsigned __int64)v32 - (unsigned __int64)v33 - 8 < 32) {
      v25 = (unsigned __int8)v30;
      goto LABEL_140010f8a;
    }
    v25 = (unsigned __int8)v30;
LABEL_140010f83:
    _invalid_parameter_noinfo_noreturn();
    __debugbreak();
    v33 = (struct_159 *)0x0;
LABEL_140010f8a:
    sub_140013200(v33);
    v31 = 0;
LABEL_140010f8f:
    if (v25 == 0) {
      if (frame.f_68 == 0) {
        // never ran
        sub_14000ea40((void **)&frame.f_58, v31, 0, 0);
        if (frame.f_68 == 0) {
          sub_14000dd40((void **)&frame.f_58);
        }
        v31 = 0;
      }
      sub_14000e6a0((void **)&frame.f_b8, v31, 0, 0);
      v34 = (unsigned __int64)frame.f_d0;
      v35 = frame.f_b8;
      v36 = (unsigned __int64)frame.f_70;
      v37 = frame.f_58;
      v38 = (unsigned __int64)frame.f_b0;
      v39 = frame.f_98;
      if ((unsigned __int64)a1->f_18 >= 8) {
        a1 = (struct_140 *)a1->f_0;
      }
      v40 = v34 > 7 ? v35 : (__int64)&frame + 0xb8;
      frame.f_28 = v40;
      v41 = v36 > 7 ? v37 : (__int64)&frame + 0x58;
      frame.f_20 = v41;
      sub_140006830(&byte_14001d2e0,&byte_14001bb58, a1, v38 > 7 ? v39 : (__int64)&frame + 0x98, v41, v40, frame.f_30, frame.f_38, frame.f_40, frame.f_48, frame.f_50);
      frame.f_38 = 0;
      frame.f_48 = 0;
      frame.f_50 = 7;
      *(_WORD *)((__int64)&frame + 0x38) = 0;
      sub_14000d8f0(0,(void **)&frame.f_38);
      v42 = sub_140007c80((void **)&frame.f_d8, 0, 0, 0.0);
      if ((unsigned __int64)v42->f_18 >= 8) {
        v42 = v42->f_0;
      }
      frame.f_28 = (__int64)&byte_14001c1b0;
      frame.f_20 = (__int64)v42;
      sub_140006950(&byte_14001d440,(unsigned __int64)frame.f_50 > 7 ? frame.f_38 : (__int64)&frame + 0x38,&byte_14001c5e0,&byte_14001c1b0, v42,&byte_14001c1b0, frame.f_30);
      v43 = (unsigned __int64)frame.f_f0;
      if (v43 >= 8) {
        v44 = frame.f_d8;
        if (v43 * 2 + 2 < 4096) {
          v45 = v44;
        }
        else {
          // never ran
          v45 = (void **)v44[-1];
          if ((unsigned __int64)v44 - (unsigned __int64)v45 - 8 >= 32) {
            _invalid_parameter_noinfo_noreturn();
            __debugbreak();
            v45 = (void **)0x0;
          }
        }
        sub_140013200(v45);
      }
      v46 = (unsigned __int64)frame.f_50;
      if (v46 >= 8) {
        v47 = (struct_159 *)frame.f_38;
        part1_FUN_140010c10(v46, v47);
      }
      frame.f_48 = 0;
      frame.f_50 = 7;
      *(_WORD *)((__int64)&frame + 0x38) = 0;
      v48 = (unsigned __int64)frame.f_d0;
      if (v48 >= 8) {
        v49 = (struct_159 *)frame.f_b8;
        part1_FUN_140010c10(v48, v49);
      }
      v11 = 0;
    }
    else {
      frame.f_b8 = frame.f_78;
      frame.f_c0 = frame.f_80;
      frame.f_c8 = frame.f_88;
      frame.f_d0 = frame.f_90;
      frame.f_88 = 0;
      frame.f_90 = 7;
      *(_WORD *)((__int64)&frame + 0x78) = 0;
      v50 = sub_140010310((void **)&frame.f_b8, a3);
      v11 = (unsigned __int8)v50;
    }
    v51 = (unsigned __int64)frame.f_90;
    if (v51 >= 8) {
      v52 = (struct_159 *)frame.f_78;
      part1_FUN_140010c10(v51, v52);
    }
    frame.f_88 = 0;
    frame.f_90 = 7;
    *(_WORD *)((__int64)&frame + 0x78) = 0;
LABEL_1400111f1:
    v53 = (unsigned __int64)frame.f_b0;
    if (v53 >= 8) {
      v54 = (void **)frame.f_98;
      if (v53 * 2 + 2 < 4096) {
        v55 = v54;
      }
      else {
        // never ran
        v55 = (void **)v54[-1];
        if ((unsigned __int64)v54 - (unsigned __int64)v55 - 8 >= 32) {
          _invalid_parameter_noinfo_noreturn();
          __debugbreak();
          v55 = (void **)0x0;
        }
      }
      sub_140013200(v55);
    }
    frame.f_a8 = 0;
    frame.f_b0 = 7;
    *(_WORD *)((__int64)&frame + 0x98) = 0;
    v56 = (unsigned __int64)frame.f_70;
    if (v56 >= 8) {
      v57 = (struct_159 *)frame.f_58;
      part1_FUN_140010c10(v56, v57);
    }
    return v11;
  }
  if ((unsigned __int64)a3->f_18 >= 8) {
    // never ran
    a3 = a3->f_0;
  }
  sub_1400068c0(&byte_14001d068, a3, v2, a4, frame.f_20, frame.f_28, frame.f_30, frame.f_38, frame.f_40, frame.f_48, frame.f_50, frame.f_58);
  if (a2 == a1) {
    v58 = 0;
  }
  else {
    if ((unsigned __int64)a1->f_18 < 8) {
      v59 = a1;
    }
    else {
      // never ran
      v59 = (struct_140 *)a1->f_0;
    }
    v58 = (__int64)sub_140005120(a2, v59, a1->f_10, 0.0);
  }
  return (unsigned __int64)v58 & 0xffffffffffffff00ULL | (unsigned __int64)1;
}

// function at 0x112d0, read from the machine it runs on

__int64 sub_1400112d0(struct_156 *a1)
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
    unsigned __int8 unknown_58[32];
  } LocalFrame;
  __int64 v1;
  void *v2;
  __int64 length;
  int v4;
  struct_156 *v5;
  __int64 length2;
  __int64 v7;
  unsigned __int64 v8;
  struct_156 *v9;
  int comparison;
  int comparison2;
  unsigned __int8 v12;
  struct_156 *v13;
  LocalFrame frame;

  // when an exception passes through it, what it destroys is not written
  frame.f_50 = qword_140023020 ^ (__int64)&frame;
  for (v1 = -1; byte_1400230d1[v1] != 0; v1++) {
  }
  a1->f_10 = 0;
  if ((unsigned __int64)a1->f_18 < 8) {
    v2 = (void *)a1;
  }
  else {
    // never ran
    v2 = a1->f_0;
  }
  *(_WORD *)v2 = 0;
  *(int *)((__int64)&frame + 0x28) = 0;
  frame.f_20 = 0;
  length = MultiByteToWideChar(65001, 0,&byte_1400230d0,(unsigned __int64)((unsigned int)v1 + 1), 0LL, frame.f_28);
  v4 = (int)length;
  if (v4 != 0) {
    sub_14000fc30(a1,(__int64)(int)length, 0);
    if ((unsigned __int64)a1->f_18 < 8) {
      v5 = a1;
    }
    else {
      // never ran
      v5 = (struct_156 *)a1->f_0;
    }
    *(int *)((__int64)&frame + 0x28) = (int)a1->f_10;
    frame.f_20 = (__int64)v5;
    length2 = MultiByteToWideChar(65001, 0,&byte_1400230d0,(unsigned __int64)((unsigned int)v1 + 1), v5, frame.f_28);
    if ((int)length2 != 0) {
      frame.f_30 = 0;
      frame.f_40 = 0;
      frame.f_48 = 15;
      *(_BYTE *)((__int64)&frame + 0x30) = 0;
      for (v7 = -1; byte_1400230d1[v7] != 0; v7++) {
      }
      sub_140005330((void **)&frame.f_30,&byte_1400230d0, v7 + 1, 0.0);
      v8 = (unsigned __int64)frame.f_48;
      v9 = (struct_156 *)frame.f_30;
      if ((unsigned __int64)frame.f_40 >= 64) {
        // never ran
        comparison = memcmp((void *)(v8 > 15 ? (__int64)v9 : (__int64)&frame + 0x30),"c3ab8ff13720e8ad9047dd39466b3c89", 32);
        if (comparison == 0) {
          comparison2 = memcmp((void *)((v8 > 15 ? (__int64)v9 : (__int64)&frame + 0x30) + 32),"74e592c2fa383d4a3960714caef0c4f2", 32);
          if (comparison2 == 0) {
            if ((unsigned __int64)a1->f_18 >= 8) {
              a1 = (struct_156 *)a1->f_0;
            }
            sub_140006950(&byte_14001d6f0, a1, 0, 0, frame.f_20, frame.f_28, frame.f_30, frame.f_38, frame.f_40, frame.f_48);
            v12 = 0;
            goto LABEL_14001149d;
          }
        }
      }
      if ((unsigned __int64)a1->f_18 >= 8) {
        // never ran
        a1 = (struct_156 *)a1->f_0;
      }
      sub_1400068c0(&byte_14001d7a0, a1, 0, 0, frame.f_20, frame.f_28, frame.f_30, frame.f_38, frame.f_40, frame.f_48);
      v12 = 1;
LABEL_14001149d:
      if (v8 >= 16) {
        if (v8 + 1 < 4096) {
          v13 = v9;
        }
        else {
          // never ran
          v13 = *(void **)((__int64)v9 - 8);
          if ((unsigned __int64)v9 - (unsigned __int64)v13 - 8 >= 32) {
            _invalid_parameter_noinfo_noreturn();
            __debugbreak();
          }
        }
        sub_140013200(v13);
      }
      return v12;
    }
    v4 = 0;
  }
  sub_140006950(&byte_14001d630,(__int64)v4, 0, 0, frame.f_20, frame.f_28, frame.f_30, frame.f_38, frame.f_40, frame.f_48);
  return 0;
}

// function at 0x115e0, read from the machine it runs on

__int64 sub_1400115e0(unsigned int a1, _QWORD a2)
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
    __int64 f_60;
    __int64 f_68;
    __int64 f_70;
    unsigned __int8 unknown_78[8];
    __int64 f_80;
    __int64 f_88;
    __int64 f_90;
    unsigned __int16 f_98;
    unsigned __int8 unknown_9a[14];
    __int64 f_a8;
    __int64 f_b0;
    __int64 f_b8;
    unsigned __int8 unknown_c0[8];
    __int64 f_c8;
    __int64 f_d0;
    __int64 f_d8;
    unsigned __int8 unknown_e0[8];
    __int64 f_e8;
    __int64 f_f0;
    unsigned __int8 f_f8;
    unsigned __int8 unknown_f9[3];
    int f_fc;
    __int64 f_100;
    unsigned __int8 unknown_108[8];
    __int64 f_110;
    __int64 f_118;
    __int64 f_120;
    __int64 f_128;
    __int64 f_130;
    __int64 f_138;
    __int64 f_140;
    unsigned __int8 f_148;
    unsigned __int8 unknown_149[15];
    __int64 f_158;
    void **f_160;
    unsigned __int8 unknown_168[16];
    __int64 f_178;
    __int64 f_180;
    unsigned __int8 unknown_188[64];
  } LocalFrame;
  __int64 v1;
  __int64 v2;
  __int64 v3;
  unsigned __int64 v4;
  void *v5;
  unsigned __int64 v6;
  __int64 v7;
  unsigned __int64 v8;
  void *v9;
  unsigned __int64 v10;
  unsigned __int8 *v11;
  __int64 v12;
  unsigned __int16 *v13;
  unsigned __int8 v14;
  unsigned __int8 *v15;
  unsigned __int16 *v16;
  void *v17;
  unsigned __int16 *v18;
  struct_133 *v19;
  unsigned __int64 v20;
  struct_133 *v21;
  struct_133 *v22;
  __int64 v23;
  __int64 v24;
  unsigned __int64 v25;
  void **v26;
  void **v27;
  struct_133 *v28;
  unsigned __int64 v29;
  struct_133 *v30;
  struct_133 *v31;
  __int64 v32;
  __int64 v33;
  unsigned __int64 v34;
  void **v35;
  void **v36;
  __int64 v37;
  unsigned int v38;
  __int64 v39;
  __int64 v40;
  __int64 procedure_address;
  __int64 procedure_address2;
  __int64 v43;
  unsigned __int64 v44;
  __int64 v45;
  __int64 v46;
  __int64 v47;
  __int64 procedure_address3;
  void *v49;
  void *v50;
  struct_163 *v51;
  __int64 v52;
  unsigned __int8 v53;
  __int64 v54;
  __int64 v55;
  __int64 procedure_address4;
  unsigned __int64 v57;
  __int64 v58;
  __int64 v59;
  __int64 v60;
  __int64 v61;
  __int64 procedure_address5;
  void *v63;
  void *v64;
  __int64 v65;
  unsigned __int8 v66;
  __int64 v67;
  __int64 v68;
  unsigned __int64 v69;
  void **v70;
  void **v71;
  unsigned __int64 v72;
  void **v73;
  void **v74;
  unsigned __int64 v75;
  void **v76;
  void **v77;
  __int64 v78;
  unsigned __int64 v79;
  void **v80;
  void **v81;
  unsigned __int64 v82;
  struct_133 *v83;
  struct_133 *v84;
  unsigned __int64 v85;
  struct_133 *v86;
  struct_133 *v87;
  unsigned __int64 v88;
  void **v89;
  void **v90;
  LocalFrame frame;

  // when an exception passes through it, what it destroys is not written
  frame.f_180 = qword_140023020 ^ (__int64)&frame;
  frame.f_48 = a2;
  *(_DWORD *)((__int64)&frame + 0x40) = a1;
  frame.f_70 = 0;
  frame.f_80 = 0;
  frame.f_88 = 7;
  *(_WORD *)((__int64)&frame + 0x70) = 0;
  v1 = sub_14000d8f0(0,(void **)&frame.f_70);
  if ((unsigned __int8)v1 != 0) {
    v2 = sub_14000f170((void **)&frame.f_70, 0);
    if ((unsigned __int8)v2 != 0) {
      frame.f_50 = 0;
      frame.f_60 = 0;
      frame.f_68 = 7;
      *(_WORD *)((__int64)&frame + 0x50) = 0;
      frame.f_120 = 0;
      frame.f_130 = 0;
      frame.f_138 = 7;
      *(_WORD *)((__int64)&frame + 0x120) = 0;
      frame.f_100 = 0;
      frame.f_110 = 0;
      frame.f_118 = 7;
      *(_WORD *)((__int64)&frame + 0x100) = 0;
      v3 = sub_1400112d0((void *)&frame.f_100);
      if ((unsigned __int8)v3 != 0) {
        v4 = 0;
LABEL_1400116d0:
        while (true) {
          v5 = (void *)frame.f_100;
          v6 = (unsigned __int64)frame.f_118;
          v7 = v6 > 7 ? (__int64)v5 : (__int64)&frame + 0x100;
          v8 = (unsigned __int64)frame.f_110;
          if (v4 >= v8) {
            break;
          }
          v9 = (void *)frame.f_100;
          v10 = (unsigned __int64)frame.f_118;
          v11 = (_BYTE *)(v10 > 7 ? (__int64)v9 : (__int64)&frame + 0x100);
          v12 = frame.f_110 - (__int64)v4;
          v13 = (_WORD *)(v11 + v4 * 2);
          v14 = v12 == 0;
          while (v14 == 0) {
            if (*v13 == 47) {
              // never ran
              if ((__int64)v13 - (v10 > 7 ? (__int64)v9 : (__int64)&frame + 0x100) >> 1 == -1) {
                goto LABEL_140011728;
              }
              v15 = (_BYTE *)(v10 > 7 ? (__int64)v9 : (__int64)&frame + 0x100);
              v16 = (_WORD *)(v15 + ((__int64)v13 - (__int64)v15 >> 1) * 2);
              *v16 = 92;
              v4 = (__int64)v13 - (__int64)v11 >> 1;
              goto LABEL_1400116d0;
            }
            v12--;
            v13++;
            v14 = v12 == 0;
          }
          goto LABEL_140011728;
        }
LABEL_140011728:
        v17 = (void *)(v6 > 7 ? (__int64)v5 : (__int64)&frame + 0x100);
        if (v8 != 0) {
          v18 = (_WORD *)v17;
          while (true) {
            if (*v18 == 92) {
              goto LABEL_140011827;
            }
            if (v8 == 1) {
              break;
            }
            v8--;
            v18++;
          }
        }
        v18 = (_WORD *)-1;
LABEL_14001175b:
        v19 = sub_140007210((void **)&frame.f_140,(void **)&frame.f_70, v7, 0.0);
        if ((__int64)v19 != (__int64)&frame + 0x50) {
          v20 = (unsigned __int64)frame.f_68;
          if (v20 >= 8) {
            // never ran
            v21 = (struct_133 *)frame.f_50;
            if (v20 * 2 + 2 < 4096) {
              v22 = v21;
            }
            else {
              v22 = *(void **)((__int64)v21 - 8);
              if ((unsigned __int64)v21 - (unsigned __int64)v22 - 8 >= 32) {
                goto LABEL_140011820;
              }
            }
            sub_140013200(v22);
          }
          frame.f_60 = 0;
          frame.f_68 = 7;
          *(_WORD *)((__int64)&frame + 0x50) = 0;
          v23 = (__int64)v19->f_8;
          frame.f_50 = (__int64)v19->f_0[0];
          frame.f_58 = v23;
          v24 = v19->f_18;
          frame.f_60 = v19->f_10;
          frame.f_68 = v24;
          v19->f_10 = 0;
          v19->f_18 = 7;
          *(_WORD *)v19 = 0;
        }
        v25 = (unsigned __int64)frame.f_158;
        if (v25 >= 8) {
          // never ran
          v26 = (void **)frame.f_140;
          if (v25 * 2 + 2 < 4096) {
            v27 = v26;
          }
          else {
            v27 = (void **)v26[-1];
            if ((unsigned __int64)v26 - (unsigned __int64)v27 - 8 >= 32) {
              goto LABEL_140011820;
            }
          }
          sub_140013200(v27);
        }
        sub_140006ec0((void **)&frame.f_50,(unsigned __int64)frame.f_118 > 7 ? frame.f_100 : (__int64)&frame + 0x100, 0, 0.0);
        if (qword_140023068 == 0) {
          goto LABEL_14001192f;
        }
        sub_1400068c0(&byte_14001da20, 0, 0, 0, frame.f_20, frame.f_28, frame.f_30, frame.f_38);
LABEL_14001186b:
        v28 = sub_140007210((void **)&frame.f_160,(void **)&frame.f_50, 0, 0.0);
        if ((__int64)v28 != (__int64)&frame + 0x120) {
          v29 = (unsigned __int64)frame.f_138;
          if (v29 >= 8) {
            // never ran
            v30 = (struct_133 *)frame.f_120;
            if (v29 * 2 + 2 < 4096) {
              v31 = v30;
            }
            else {
              v31 = *(void **)((__int64)v30 - 8);
              if ((unsigned __int64)v30 - (unsigned __int64)v31 - 8 >= 32) {
                goto LABEL_140011928;
              }
            }
            sub_140013200(v31);
          }
          frame.f_130 = 0;
          frame.f_138 = 7;
          *(_WORD *)((__int64)&frame + 0x120) = 0;
          v32 = (__int64)v28->f_8;
          frame.f_120 = (__int64)v28->f_0[0];
          frame.f_128 = v32;
          v33 = v28->f_18;
          frame.f_130 = v28->f_10;
          frame.f_138 = v33;
          v28->f_10 = 0;
          v28->f_18 = 7;
          *(_WORD *)v28 = 0;
        }
        v34 = (unsigned __int64)frame.f_178;
        if (v34 >= 8) {
          // never ran
          v35 = frame.f_160;
          if (v34 * 2 + 2 < 4096) {
            v36 = v35;
          }
          else {
            v36 = (void **)v35[-1];
            if ((unsigned __int64)v35 - (unsigned __int64)v36 - 8 >= 32) {
              goto LABEL_140011928;
            }
          }
          sub_140013200(v36);
        }
        frame.f_90 = 0;
        *(__int64 *)((__int64)&frame + 0x98) = 0;
        frame.f_a8 = 0;
        frame.f_b0 = 7;
        frame.f_98 = 0;
        frame.f_b8 = 0;
        frame.f_c8 = 0;
        frame.f_d0 = 7;
        *(_WORD *)((__int64)&frame + 0xb8) = 0;
        frame.f_d8 = 0;
        frame.f_e8 = 0;
        frame.f_f0 = 7;
        *(_WORD *)((__int64)&frame + 0xd8) = 0;
        frame.f_f8 = 0;
        v37 = sub_140010c10((void **)&frame.f_120,(void **)&frame.f_b8,(void **)&frame.f_d8, 0);
        if ((unsigned __int8)v37 == 0) {
          v38 = 0x80008083U;
        }
        else {
          // never ran
          v39 = sub_14000daf0((void **)&frame.f_d8,(__int64 *)&frame.f_90, 0, 0.0);
          if ((unsigned __int8)v39 != 0) {
            frame.f_fc = 0;
            v38 = 0;
            goto LABEL_140011a34;
          }
          sub_140006950(&byte_14001bb70,&byte_14001bb58,(unsigned __int64)frame.f_f0 > 7 ? frame.f_d8 : (__int64)&frame + 0xd8, 0, frame.f_20, frame.f_28, frame.f_30, frame.f_38);
          sub_140006950(&byte_14001bbe0, 0, 0, 0, frame.f_20, frame.f_28, frame.f_30, frame.f_38);
          sub_140006950(&byte_14001bcd0,&byte_14001bc70, 0, 0, frame.f_20, frame.f_28, frame.f_30, frame.f_38);
          v38 = 0x80008082U;
        }
        frame.f_fc = v38;
LABEL_140011a34:
        if (v38 == 0) {
          v40 = frame.f_90;
          if (qword_140023068 == 0) {
            procedure_address = GetProcAddress(v40,"hostfxr_main_startupinfo");
            if (procedure_address == 0) {
              sub_1400068c0(&byte_14001c870,"hostfxr_main_startupinfo", 0, 0, frame.f_20, frame.f_28, frame.f_30, frame.f_38, frame.f_40, frame.f_48);
              if ((__int64)v18 == -1) {
                sub_1400068c0(&byte_14001dd68,(unsigned __int64)frame.f_f0 > 7 ? frame.f_d8 : (__int64)&frame + 0xd8, 0, 0, frame.f_20, frame.f_28, frame.f_30, frame.f_38, frame.f_40, frame.f_48);
                sub_140006bb0();
                procedure_address2 = GetProcAddress(frame.f_90,"hostfxr_main");
                if (procedure_address2 == 0) {
                  // never ran
                  sub_1400068c0(&byte_14001c870,"hostfxr_main", 0, 0, frame.f_20, frame.f_28, frame.f_30, frame.f_38, frame.f_40, frame.f_48);
                  sub_140006950(&byte_14001ddb0,(unsigned __int64)frame.f_f0 > 7 ? frame.f_d8 : (__int64)&frame + 0xd8, 0, 0, frame.f_20, frame.f_28, frame.f_30, frame.f_38, frame.f_40, frame.f_48);
                  v38 = 0x80008084U;
                }
                else {
                  v43 = (*(code *)procedure_address2)((unsigned __int64)a1, a2, 0, 0, frame.f_20, frame.f_28, frame.f_30, frame.f_38, frame.f_40, frame.f_48);
                  v38 = (int)v43;
                }
              }
              else {
                sub_140006950(&byte_14001dce0,(unsigned __int64)frame.f_f0 > 7 ? frame.f_d8 : (__int64)&frame + 0xd8, 0, 0, frame.f_20, frame.f_28, frame.f_30, frame.f_38, frame.f_40, frame.f_48);
                v38 = 0x80008084U;
              }
            }
            else {
              v44 = (unsigned __int64)frame.f_88;
              v45 = frame.f_70;
              if (frame.f_c8 == 0) {
                v46 = 0;
              }
              else {
                // never ran
                v46 = (unsigned __int64)frame.f_d0 > 7 ? frame.f_b8 : (__int64)&frame + 0xb8;
              }
              if (frame.f_60 == 0) {
                v47 = 0;
              }
              else {
                // never ran
                v47 = (unsigned __int64)frame.f_68 > 7 ? frame.f_50 : (__int64)&frame + 0x50;
              }
              sub_1400068c0(&byte_14001dc70,(unsigned __int64)frame.f_f0 > 7 ? frame.f_d8 : (__int64)&frame + 0xd8, 0, 0, frame.f_20, frame.f_28, frame.f_30, frame.f_38);
              sub_1400068c0(&byte_14001db48,(unsigned __int64)frame.f_88 > 7 ? frame.f_70 : (__int64)&frame + 0x70, 0, 0, frame.f_20, frame.f_28, frame.f_30, frame.f_38);
              sub_1400068c0(&byte_14001db68,(unsigned __int64)frame.f_d0 > 7 ? frame.f_b8 : (__int64)&frame + 0xb8, 0, 0, frame.f_20, frame.f_28, frame.f_30, frame.f_38);
              sub_1400068c0(&byte_14001db90,(unsigned __int64)frame.f_68 > 7 ? frame.f_50 : (__int64)&frame + 0x50, 0, 0, frame.f_20, frame.f_28, frame.f_30, frame.f_38);
              procedure_address3 = GetProcAddress(frame.f_90,"hostfxr_set_error_writer");
              if (procedure_address3 == 0) {
                // never ran
                sub_1400068c0(&byte_14001c870,"hostfxr_set_error_writer", 0, 0, frame.f_20, frame.f_28, frame.f_30, frame.f_38);
              }
              EnterCriticalSection(&byte_140024498);
              fflush((*(void **)&qword_1400244c0));
              v49 = __acrt_iob_func(2);
              fflush(v49);
              v50 = __acrt_iob_func(1);
              fflush(v50);
              LeaveCriticalSection(&byte_140024498);
              frame.f_140 = procedure_address3;
              frame.f_148 = 0;
              v51 = *(void **)__readgsqword(88);
              v52 = (__int64)v51->f_8;
              if (v52 == 0) {
                v53 = 0;
              }
              else {
                // never ran
                if (procedure_address3 == 0) {
                  v53 = 0;
                }
                else {
                  (*(code *)procedure_address3)(v52, 0, 0, 0, frame.f_20, frame.f_28, frame.f_30, frame.f_38);
                  frame.f_148 = 1;
                  v53 = 1;
                }
              }
              frame.f_20 = v47;
              v54 = frame.f_48;
              v55 = (*(code *)procedure_address)((unsigned __int64)(unsigned int)frame.f_40, v54, v44 > 7 ? v45 : (__int64)&frame + 0x70, v46, v47, frame.f_28, frame.f_30, frame.f_38, frame.f_40, v54);
              if (v51->f_8 != (void *)0x0) {
                // never ran
                if ((int)v55 == -0x7fff7f6a) {
                  if (procedure_address3 == 0) {
                    sub_140011520(0, 0, 0, 0.0);
                  }
                }
              }
              if (v53 == 0) {
                // never ran
                v38 = (int)v55;
              }
              else {
                // never ran
                if (procedure_address3 != 0) {
                  (*(code *)procedure_address3)(0, 0, 0, 0, frame.f_20, frame.f_28, frame.f_30, frame.f_38, frame.f_40, frame.f_48);
                }
                v38 = (int)v55;
              }
            }
          }
          else {
            // never ran
            procedure_address4 = GetProcAddress(v40,"hostfxr_main_bundle_startupinfo");
            if (procedure_address4 == 0) {
              sub_1400068c0(&byte_14001c870,"hostfxr_main_bundle_startupinfo", 0, 0, frame.f_20, frame.f_28, frame.f_30, frame.f_38, frame.f_40, frame.f_48);
              sub_140006950(&byte_14001dbf0,(unsigned __int64)frame.f_f0 > 7 ? frame.f_d8 : (__int64)&frame + 0xd8, 0, 0, frame.f_20, frame.f_28, frame.f_30, frame.f_38, frame.f_40, frame.f_48);
              sub_140011520(0, 0, 0, 0.0);
              v38 = 0x80008096U;
            }
            else {
              v57 = (unsigned __int64)frame.f_88;
              v58 = frame.f_70;
              if (frame.f_c8 == 0) {
                v59 = 0;
              }
              else {
                v59 = (unsigned __int64)frame.f_d0 > 7 ? frame.f_b8 : (__int64)&frame + 0xb8;
              }
              if (frame.f_60 == 0) {
                v60 = 0;
              }
              else {
                v60 = (unsigned __int64)frame.f_68 > 7 ? frame.f_50 : (__int64)&frame + 0x50;
              }
              v61 = qword_140023068;
              sub_1400068c0(&byte_14001dad0,(unsigned __int64)frame.f_f0 > 7 ? frame.f_d8 : (__int64)&frame + 0xd8, 0, 0, frame.f_20, frame.f_28, frame.f_30, frame.f_38);
              sub_1400068c0(&byte_14001db48,(unsigned __int64)frame.f_88 > 7 ? frame.f_70 : (__int64)&frame + 0x70, 0, 0, frame.f_20, frame.f_28, frame.f_30, frame.f_38);
              sub_1400068c0(&byte_14001db68,(unsigned __int64)frame.f_d0 > 7 ? frame.f_b8 : (__int64)&frame + 0xb8, 0, 0, frame.f_20, frame.f_28, frame.f_30, frame.f_38);
              sub_1400068c0(&byte_14001db90,(unsigned __int64)frame.f_68 > 7 ? frame.f_50 : (__int64)&frame + 0x50, 0, 0, frame.f_20, frame.f_28, frame.f_30, frame.f_38);
              sub_1400068c0(&byte_14001dbb0, v61, 0, 0, frame.f_20, frame.f_28, frame.f_30, frame.f_38);
              procedure_address5 = GetProcAddress(frame.f_90,"hostfxr_set_error_writer");
              if (procedure_address5 == 0) {
                sub_1400068c0(&byte_14001c870,"hostfxr_set_error_writer", 0, 0, frame.f_20, frame.f_28, frame.f_30, frame.f_38);
              }
              EnterCriticalSection(&byte_140024498);
              fflush((*(void **)&qword_1400244c0));
              v63 = __acrt_iob_func(2);
              fflush(v63);
              v64 = __acrt_iob_func(1);
              fflush(v64);
              LeaveCriticalSection(&byte_140024498);
              frame.f_140 = procedure_address5;
              frame.f_148 = 0;
              v65 = *(__int64 *)((__int64)*(void **)__readgsqword(88) + 8);
              if (v65 == 0) {
                v66 = 0;
              }
              else if (procedure_address5 == 0) {
                v66 = 0;
              }
              else {
                (*(code *)procedure_address5)(v65, 8, 0, 0, frame.f_20, frame.f_28, frame.f_30, frame.f_38);
                frame.f_148 = 1;
                v66 = 1;
              }
              frame.f_28 = v61;
              frame.f_20 = v60;
              v67 = frame.f_48;
              v68 = (*(code *)procedure_address4)((unsigned __int64)(unsigned int)frame.f_40, v67, v57 > 7 ? v58 : (__int64)&frame + 0x70, v59, v60, v61, frame.f_30, frame.f_38, frame.f_40, v67);
              if (v66 != 0 && procedure_address5 != 0) {
                (*(code *)procedure_address5)(0, 0, 0, 0, frame.f_20, frame.f_28, frame.f_30, frame.f_38, frame.f_40, frame.f_48);
              }
              v38 = (int)v68;
            }
          }
        }
        v69 = (unsigned __int64)frame.f_f0;
        if (v69 >= 8) {
          // never ran
          v70 = (void **)frame.f_d8;
          if (v69 * 2 + 2 < 4096) {
            v71 = v70;
          }
          else {
            v71 = (void **)v70[-1];
            if ((unsigned __int64)v70 - (unsigned __int64)v71 - 8 >= 32) {
              goto LABEL_140011fc1;
            }
          }
          sub_140013200(v71);
        }
        frame.f_e8 = 0;
        frame.f_f0 = 7;
        *(_WORD *)((__int64)&frame + 0xd8) = 0;
        v72 = (unsigned __int64)frame.f_d0;
        if (v72 >= 8) {
          v73 = (void **)frame.f_b8;
          if (v72 * 2 + 2 < 4096) {
            v74 = v73;
          }
          else {
            // never ran
            v74 = (void **)v73[-1];
            if ((unsigned __int64)v73 - (unsigned __int64)v74 - 8 >= 32) {
              goto LABEL_140011fc1;
            }
          }
          sub_140013200(v74);
        }
        frame.f_c8 = 0;
        frame.f_d0 = 7;
        *(_WORD *)((__int64)&frame + 0xb8) = 0;
        v75 = (unsigned __int64)frame.f_b0;
        if (v75 < 8) {
          goto LABEL_140011fcd;
        }
        v76 = (void **)*(void **)((__int64)&frame + 0x98);
        if (v75 * 2 + 2 < 4096) {
          // never ran
          v77 = v76;
          goto LABEL_140011fc8;
        }
        v77 = (void **)v76[-1];
        if ((unsigned __int64)v76 - (unsigned __int64)v77 - 8 < 32) {
          goto LABEL_140011fc8;
        }
LABEL_140011fc1:
        _invalid_parameter_noinfo_noreturn();
        __debugbreak();
        v77 = (void **)0x0;
LABEL_140011fc8:
        sub_140013200(v77);
LABEL_140011fcd:
        frame.f_a8 = 0;
        frame.f_b0 = 7;
        frame.f_98 = 0;
        goto LABEL_140011fde;
LABEL_140011928:
        _invalid_parameter_noinfo_noreturn();
        __debugbreak();
LABEL_14001192f:
        v78 = sub_14000f170((void **)&frame.f_50, 0);
        if ((unsigned __int8)v78 != 0) {
          goto LABEL_14001186b;
        }
        sub_140006950(&byte_14001da60,(unsigned __int64)frame.f_68 > 7 ? frame.f_50 : (__int64)&frame + 0x50, 0, 0, frame.f_20, frame.f_28, frame.f_30, frame.f_38, frame.f_40, frame.f_48);
        v38 = 0x8000809aU;
        goto LABEL_140011fde;
LABEL_140011820:
        v17 = (void *)_invalid_parameter_noinfo_noreturn();
        __debugbreak();
        v7 = 0;
LABEL_140011827:
        v18 = (_WORD *)((__int64)v18 - (__int64)v17 >> 1);
        goto LABEL_14001175b;
      }
      sub_140006950(&byte_14001d970, 0, 0, 0, frame.f_20, frame.f_28, frame.f_30, frame.f_38, frame.f_40, frame.f_48);
      v38 = 0x80008095U;
LABEL_140011fde:
      v79 = (unsigned __int64)frame.f_118;
      if (v79 >= 8) {
        // never ran
        v80 = (void **)frame.f_100;
        if (v79 * 2 + 2 < 4096) {
          v81 = v80;
        }
        else {
          v81 = (void **)v80[-1];
          if ((unsigned __int64)v80 - (unsigned __int64)v81 - 8 >= 32) {
            _invalid_parameter_noinfo_noreturn();
            __debugbreak();
            v81 = (void **)0x0;
          }
        }
        sub_140013200(v81);
      }
      frame.f_110 = 0;
      frame.f_118 = 7;
      *(_WORD *)((__int64)&frame + 0x100) = 0;
      v82 = (unsigned __int64)frame.f_138;
      if (v82 >= 8) {
        v83 = (struct_133 *)frame.f_120;
        if (v82 * 2 + 2 < 4096) {
          v84 = v83;
        }
        else {
          // never ran
          v84 = *(void **)((__int64)v83 - 8);
          if ((unsigned __int64)v83 - (unsigned __int64)v84 - 8 >= 32) {
            _invalid_parameter_noinfo_noreturn();
            __debugbreak();
            v84 = (struct_133 *)0x0;
          }
        }
        sub_140013200(v84);
      }
      frame.f_130 = 0;
      frame.f_138 = 7;
      *(_WORD *)((__int64)&frame + 0x120) = 0;
      v85 = (unsigned __int64)frame.f_68;
      if (v85 >= 8) {
        v86 = (struct_133 *)frame.f_50;
        if (v85 * 2 + 2 < 4096) {
          v87 = v86;
        }
        else {
          // never ran
          v87 = *(void **)((__int64)v86 - 8);
          if ((unsigned __int64)v86 - (unsigned __int64)v87 - 8 >= 32) {
            _invalid_parameter_noinfo_noreturn();
            __debugbreak();
            v87 = (struct_133 *)0x0;
          }
        }
        sub_140013200(v87);
      }
      frame.f_60 = 0;
      frame.f_68 = 7;
      *(_WORD *)((__int64)&frame + 0x50) = 0;
      goto LABEL_140012102;
    }
  }
  sub_140006950(&byte_14001d8f0,(unsigned __int64)frame.f_88 > 7 ? frame.f_70 : (__int64)&frame + 0x70, 0, 0, frame.f_20, frame.f_28, frame.f_30, frame.f_38, frame.f_40, frame.f_48, frame.f_50, frame.f_58);
  v38 = 0x80008085U;
LABEL_140012102:
  v88 = (unsigned __int64)frame.f_88;
  if (v88 < 8) {
    return v38;
  }
  v89 = (void **)frame.f_70;
  if (v88 * 2 + 2 < 4096) {
    v90 = v89;
  }
  else {
    // never ran
    v90 = (void **)v89[-1];
    if ((unsigned __int64)v89 - (unsigned __int64)v90 - 8 >= 32) {
      _invalid_parameter_noinfo_noreturn();
      __debugbreak();
      v90 = (void **)0x0;
    }
  }
  sub_140013200(v90);
  return v38;
}

// function at 0x12180, read from the machine it runs on

__int64 sub_140012180(int count, struct_133 *a2)
{
  int index;
  __int64 v2;
  void *v3;
  void *v4;

  sub_140006450();
  if (dword_1400244c8 != 0) {
    // never ran
    sub_1400068c0(&byte_14001deb0,&byte_14001de98,&byte_14001c1b0,&byte_14001de40);
    for (index = 0; index < count; index++) {
      sub_1400068c0(&byte_14001df20, a2->f_0[(__int64)index]);
    }
    sub_1400068c0(&byte_14001df28);
  }
  sub_140006830(&byte_14001c3d0);
  *(__int64 *)((__int64)*(void **)__readgsqword(88) + 8) = (__int64)sub_140002340;
  v2 = sub_1400115e0(count, a2);
  EnterCriticalSection(&byte_140024498);
  fflush((*(void **)&qword_1400244c0));
  v3 = __acrt_iob_func(2);
  fflush(v3);
  v4 = __acrt_iob_func(1);
  fflush(v4);
  LeaveCriticalSection(&byte_140024498);
  sub_140003bb0((int)v2);
  return (unsigned int)v2;
}

// function at 0x12295, read from the machine it runs on

void sub_140012295(void *a1)
{

  free(a1);
  return;
}

// function at 0x122a7, read from the machine it runs on

__int64 sub_1400122a7(_QWORD a1, _QWORD a2)
{

  return (__int64)calloc(a1, a2);
}

// function at 0x122b0, read from the machine it runs on

__int64 sub_1400122b0(struct_57 *a1, unsigned __int8 *a2, unsigned __int64 count, _QWORD a4, struct_166 *a5)
{
  int v1;
  unsigned __int8 v2;
  unsigned int v3;
  __int64 length;
  int *v5;
  unsigned __int8 v6;
  int v7;
  unsigned __int8 v8;
  int v9;
  unsigned __int8 *v10;
  int v11;
  int index;
  char v13;
  unsigned __int8 v14;
  __int64 length2;

  if (count != 0) {
    if (*a2 != 0) {
      if (a5->f_8 == 0) {
        v1 = a5->f_4;
        if (v1 != 1) {
          if (v1 == 2) {
            // never ran
            v2 = *a2;
            if ((unsigned __int8)(a5->f_c[(unsigned __int64)(unsigned __int8)(v2 >> 3)] & 1 << (unsigned __int8)(v2 & 7)) == 0) {
              v3 = 1;
            }
            else {
              if (count == 1) {
                return 0xfffffffeLL;
              }
              v3 = 2;
            }
            length = MultiByteToWideChar((unsigned __int64)(unsigned int)a5->f_0, 9, a2,(unsigned __int64)v3, a1, 1LL);
            if ((int)length == 0) {
              v5 = _errno();
              *v5 = 42;
              return 0xffffffffLL;
            }
            return v3;
          }
          if (v1 == 4) {
            if ((char)*a2 >= 0) {
              a1->f_0 = *a2;
              return 1;
            }
            v6 = *a2;
            if ((unsigned __int8)(v6 & 0x20) != 0 || (unsigned __int8)(v6 & 0x40) == 0 || (char)v6 > -1) {
              // never ran
              if ((unsigned __int8)(*a2 & 0xf0) != 224) {
                v5 = _errno();
                *v5 = 42;
                return 0xffffffffLL;
              }
              v7 = 2;
              v8 = (unsigned __int8)(*a2 & 0xf);
            }
            else {
              // never ran
              v7 = 1;
              v8 = (unsigned __int8)(*a2 & 0x1f);
            }
            v9 = v7 + 1;
            v10 = a2 + 1;
            v11 = v8;
            for (index = 1; index < count; index++) {
              v13 = (char)*v10;
              if ((unsigned __int8)((unsigned __int8)v13 & 0x40) != 0 || v13 > -1) {
                v5 = _errno();
                *v5 = 42;
                return 0xffffffffLL;
              }
              v14 = *v10;
              if (v9 - index == 1) {
                // never ran
                if (((unsigned int)(unsigned __int8)(v14 & 0x3f) | (unsigned int)v11 << 6) - 0xd800 < 2048) {
                  v5 = _errno();
                  *v5 = 42;
                  return 0xffffffffLL;
                }
                a1->f_0 = (unsigned __int16)((unsigned int)(unsigned __int8)(v14 & 0x3f) | v11 << 6);
                return (unsigned __int64)((unsigned int)index + 1);
              }
              v10++;
              v11 = (unsigned int)(unsigned __int8)(v14 & 0x3f) | v11 << 6;
            }
            return 0xfffffffeLL;
          }
        }
        length2 = MultiByteToWideChar((unsigned __int64)(unsigned int)a5->f_0, 9, a2, 1, a1, 1LL);
        if ((int)length2 != 0) {
          return 1;
        }
        v5 = _errno();
        *v5 = 42;
        return 0xffffffffLL;
      }
      a1->f_0 = *a2;
      return 1;
    }
    a1->f_0 = 0;
  }
  return 0;
}

// function at 0x1244c, read from the machine it runs on

void sub_14001244c(void)
{
  int v1;
  __int64 v2;

  // in the run, nobody used what it leaves in rax or xmm0 when it comes back: it is not said here
  v1 = _InterlockedExchangeAdd((int *)&unk_140023000, 1);
  if (v1 != -1) {
    return;
  }
  for (v2 = (__int64)&byte_140023960; v2 != (__int64)&dword_140023aa0; v2 += 40) {
    sub_1400130e4(v2);
  }
  return;
}

// function at 0x12490, read from the machine it runs on

void sub_140012490(int *a1, __int64 a2)
{

  // in the run, nobody used what it leaves in rax or xmm0 when it comes back: it is not said here
  *a1 = (int)a2;
  if ((int)a2 == 0) {
    _lock_locales(a1, a2);
    return;
  }
  if ((int)a2 >= 8) {
    return;
  }
  EnterCriticalSection((__int64)(int)a2 * 40 + (__int64)&byte_140023960);
  return;
}

// function at 0x12508, read from the machine it runs on

void sub_140012508(int *a1)
{
  int v1;

  // in the run, nobody used what it leaves in rax or xmm0 when it comes back: it is not said here
  v1 = *a1;
  if (v1 == 0) {
    _unlock_locales(a1);
    return;
  }
  if (v1 >= 8) {
    return;
  }
  LeaveCriticalSection((__int64)v1 * 40 + (__int64)&byte_140023960);
  return;
}

// function at 0x1281c, read from the machine it runs on

struct_172 * sub_14001281c(struct_172 *a1, unsigned __int8 a2)
{
  void *v1;

  a1->f_10 = (void **)0x0;
  a1->f_18 = 0;
  a1->f_20 = 0;
  a1->f_0 = &std__locale___Locimp__vtable;
  a1->f_8 = 1;
  a1->f_24 = a2;
  a1->f_28 = (void *)0x0;
  a1->f_30 = 0;
  v1 = sub_140017bf3(2);
  a1->f_28 = v1;
  if (v1 == (void *)0x0) {
    return a1;
  }
  sub_140014aa0(v1,&byte_140019838, 2, 0);
  return a1;
}

// function at 0x128a4, read from the machine it runs on

void sub_1400128a4(void **a1, unsigned __int8 *a2)
{
  void *v1;
  unsigned __int8 *v2;
  void *v3;

  // in the run, nobody used what it leaves in rax or xmm0 when it comes back: it is not said here
  v1 = *a1;
  if (v1 == a2) {
    return;
  }
  if (v1 != (void *)0x0) {
    // never ran
    free(v1);
  }
  *a1 = (void *)0x0;
  if (a2 == (_BYTE *)0x0) {
    return;
  }
  for (v2 = a2; *v2 != 0; v2++) {
  }
  v3 = malloc((__int64)v2 - (__int64)a2 + 1);
  *a1 = (void *)v3;
  if (v3 == (void *)0x0) {
    return;
  }
  memmove(v3, a2,(__int64)v2 - (__int64)a2 + 1, 0);
  return;
}

// function at 0x1297c, read from the machine it runs on

void sub_14001297c(_QWORD a1)
{
  struct_195 *v1;

  // in the run, nobody used what it leaves in rax or xmm0 when it comes back: it is not said here
  v1 = sub_140013208(16);
  if (v1 != (struct_195 *)0x0) {
    v1->f_0 = (struct_195 *)qword_140023ae8;
    v1->f_8 = (void **)a1;
  }
  qword_140023ae8 = (__int64)v1;
  return;
}

// function at 0x129bc, read from the machine it runs on

struct_172 * sub_1400129bc(unsigned __int8 a1)
{
  struct_172 *v1;
  void *v2;
  void *v3;
  _BYTE auStack_res8 [32];

  // when an exception passes through it, what it destroys is not written
  sub_140012490(auStack_res8, 0);
  v1 = off_140023af8[0];
  if (v1 == (struct_172 *)0x0) {
    v1 = sub_140012bb8(0);
    sub_140012be8(v1);
    v1->f_20 = 63;
    v2 = v1->f_28;
    if ((__int64)v2 != (__int64)&byte_14001983c) {
      if (v2 != (void *)0x0) {
        sub_140012295(v2);
      }
      v1->f_28 = (void *)0x0;
      v3 = sub_140017bf3(2);
      v1->f_28 = v3;
      if (v3 != (void *)0x0) {
        sub_140014aa0(v3,&byte_14001983c, 2, 0);
      }
    }
    off_140023aa8 = v1;
    v1->f_0->f_8(v1);
    off_140023ad8 = off_140023aa8;
  }
  if (a1 != 0) {
    v1->f_0->f_8(v1);
  }
  sub_140012508(auStack_res8);
  return v1;
}

// function at 0x12b30, read from the machine it runs on

void sub_140012b30(__int64 a1, __int64 a2)
{
  __int64 locale;

  locale = setlocale(0, 0);
  sub_1400128a4(a1 + 72, locale == 0 ? (__int64)&byte_14001bd23 : locale);
  if (a2 != 0) {
    a2 = setlocale(0, a2);
  }
  sub_1400128a4(a1 + 88, a2 == 0 ? (__int64)&byte_140019838 : a2);
  return;
}

// function at 0x12b9c, read from the machine it runs on

void sub_140012b9c(struct_54 *a1)
{
  __int64 v1;

  // in the run, nobody used what it leaves in rax or xmm0 when it comes back: it is not said here
  v1 = (__int64)a1->f_48;
  if (v1 == 0) {
    return;
  }
  setlocale(0, v1);
  return;
}

// function at 0x12bb8, read from the machine it runs on

__int64 sub_140012bb8(unsigned __int8 a1)
{
  __int64 v1;

  v1 = sub_140013208(56);
  if (v1 == 0) {
    return 0;
  }
  return sub_14001281c(v1, a1);
}

// function at 0x12be8, read from the machine it runs on

void sub_140012be8(_QWORD a1)
{

  if (byte_140023b00 == 0) {
    byte_140023b00 = 1;
    sub_140013104(sub_140012c60);
  }
  (*(_QWORD *)&off_140023af8) = a1;
  return;
}

// function at 0x12c9c, read from the machine it runs on

__int64 sub_140012c9c(struct_174 *a1)
{
  __int64 v1;
  char v2;
  __int64 v3;
  struct_175 *v4;
  void **v5;
  void **v6;

  v1 = a1->f_8;
  if (v1 != 0) {
    // never ran
    v2 = (char)((char)byte_140023b70[v1] - 1);
    byte_140023b70[v1] = v2;
    if (v2 >= 1) {
      return v1;
    }
  }
  v3 = sub_140012d14(a1);
  v4 = a1->f_40;
  if (v4 == (struct_175 *)0x0) {
    return v3;
  }
  v5 = v4->f_8;
  if (v5 != (void **)0x0) {
    v6 = (void **)(*(code *)*(__int64 *)((__int64)*v5 + 0x10))(v5);
    if (v6 != (void **)0x0) {
      // never ran
      (*(code *)*(__int64 *)*v6)(v6, 1);
    }
  }
  sub_140013200(v4);
  return 0;
}

// function at 0x12d14, read from the machine it runs on

__int64 sub_140012d14(struct_174 *a1)
{
  struct_178 *v1;
  __int64 v2;
  struct_177 *v3;
  struct_177 *v4;
  struct_178 *v5;
  struct_178 *v6;

  v1 = a1->f_38;
  v2 = 0;
  while (v1 != (struct_178 *)0x0) {
    // never ran
    v2 = v1->f_10(0, a1,(unsigned __int64)(unsigned int)v1->f_8);
    v1 = v1->f_0;
  }
  v3 = a1->f_30;
  if (v3 != (struct_177 *)0x0) {
    // never ran
    while (true) {
      if (v3 == (struct_177 *)0x0) {
        v2 = 0;
        break;
      }
      v4 = v3->f_0;
      sub_140013200(v3);
      v3 = v4;
    }
  }
  a1->f_30 = (struct_177 *)0x0;
  v5 = a1->f_38;
  if (v5 != (struct_178 *)0x0) {
    // never ran
    while (true) {
      if (v5 == (struct_178 *)0x0) {
        v2 = 0;
        break;
      }
      v6 = v5->f_0;
      sub_140013200(v5);
      v5 = v6;
    }
  }
  a1->f_38 = (struct_178 *)0x0;
  return v2;
}

// function at 0x12e90, read from the machine it runs on

struct_179 * sub_140012e90(struct_179 *a1, _QWORD a2, _QWORD a3, _QWORD a4)
{
  __int64 v1;
  __int64 v2;
  __int64 v3;
  __int64 *v4;
  __int64 v5;
  __int64 v6;
  __int64 *v7;
  __int64 v8;
  __int64 v9;
  __int64 v10;
  __int64 v11;
  __int64 v12;
  __int64 v13;
  __int64 v14;
  __int64 v15;
  struct_180 *v16;
  unsigned __int16 *v17;
  __int64 copy;

  v1 = ___lc_codepage_func(a1, a2, a3, a4);
  a1->f_0 = (int)v1;
  v2 = (__int64)sub_1400122a7(256, 2);
  a1->f_8 = (__int64 *)v2;
  if (v2 == 0) {
    // never ran
    v3 = __pctype_func();
    a1->f_10 = 0;
    a1->f_8 = (__int64 *)v3;
    v4 = (__int64 *)0x0;
    v5 = 0;
    v6 = 0;
  }
  else {
    v7 = (__int64 *)__pctype_func();
    v4 = a1->f_8;
    v5 = 4;
    while (true) {
      if (v5 == 0) {
        a1->f_10 = 1;
        v6 = 128;
        break;
      }
      v8 = v7[1];
      *v4 = *v7;
      v4[1] = v8;
      v9 = v7[3];
      v4[2] = v7[2];
      v4[3] = v9;
      v10 = v7[5];
      v4[4] = v7[4];
      v4[5] = v10;
      v11 = v7[7];
      v4[6] = v7[6];
      v4[7] = v11;
      v12 = v7[9];
      v4[8] = v7[8];
      v4[9] = v12;
      v13 = v7[11];
      v4[10] = v7[10];
      v4[11] = v13;
      v14 = v7[13];
      v4[12] = v7[12];
      v4[13] = v14;
      v15 = v7[15];
      v4[14] = v7[14];
      v4[15] = v15;
      v7 += 16;
      v4 += 16;
      v5--;
    }
  }
  v16 = (struct_180 *)___lc_locale_name_func(v4, v5, v6);
  v17 = (_WORD *)v16->f_8;
  a1->f_18 = (void *)v17;
  if (v17 == (_WORD *)0x0) {
    return a1;
  }
  copy = (__int64)_wcsdup(v17);
  a1->f_18 = (void *)copy;
  return a1;
}

// function at 0x12f50, read from the machine it runs on

struct_181 * sub_140012f50(struct_181 *a1)
{
  __int64 v1;
  __int64 v2;
  struct_182 *v3;
  __int64 v4;
  unsigned __int16 *v5;
  unsigned __int64 v6;
  unsigned __int8 *v7;

  a1->f_0 = 0;
  a1->f_8 = 0;
  a1->f_10 = 0;
  a1->f_18 = 0;
  a1->f_20 = 0;
  a1->f_28 = 0;
  v1 = ___lc_codepage_func(a1);
  *(int *)a1 = (int)v1;
  v2 = ___mb_cur_max_func();
  *(int *)((__int64)a1 + 4) = (int)v2;
  v3 = (struct_182 *)___lc_locale_name_func();
  v4 = v3->f_10;
  *(int *)((__int64)a1 + 8) = (unsigned int)(v4 == 0);
  if (v4 == 0) {
    return a1;
  }
  v5 = (_WORD *)__pctype_func(v4);
  v6 = 0;
  while (true) {
    // never ran
    if ((short)v5[v6] < 0) {
      v7 = (_BYTE *)((v6 >> 3) + (__int64)a1 + 12);
      *v7 |= 1 << (unsigned __int8)((unsigned __int8)v6 & 7);
    }
    if ((int)v6 + 1 >= 256) {
      break;
    }
    v6++;
  }
  return a1;
}

// function at 0x130e4, read from the machine it runs on

void sub_1400130e4(_QWORD a1)
{

  // in the run, nobody used what it leaves in rax or xmm0 when it comes back: it is not said here
  InitializeCriticalSectionEx(a1, 4000, 0);
  return;
}

// function at 0x13104, read from the machine it runs on

void sub_140013104(_QWORD a1)
{
  __int64 v1;
  __int64 v2;

  // in the run, nobody used what it leaves in rax or xmm0 when it comes back: it is not said here
  if (qword_140023008 == 0) {
    // never ran
    abort();
  }
  v1 = EncodePointer(a1);
  v2 = qword_140023008;
  qword_140023008 = v2 - 1;
  qword_140023be8[v2] = v1;
  return;
}

// function at 0x131e0, read from the machine it runs on

__int64 sub_1400131e0(__int64 a1)
{
  __int64 v1;

  if (a1 == qword_140023020) {
    v1 = (__int64)((unsigned __int64)a1 << 16 | (unsigned __int64)a1 >> 48);
    if ((unsigned __int16)v1 == 0) {
      return 0;
    }
    a1 = (unsigned __int64)v1 << 48 | (unsigned __int64)v1 >> 16;
  }
  return sub_140013900(a1);
}

// function at 0x13200, read from the machine it runs on

void sub_140013200(void *a1)
{

  sub_140012295(a1);
  return;
}

// function at 0x13208, read from the machine it runs on

__int64 sub_140013208(__int64 a1)
{
  __int64 v1;
  __int64 v2;

  do {
    v1 = (__int64)sub_140017bf3(a1);
    if (v1 != 0) {
      return v1;
    }
    v2 = _callnewh(a1);
  } while ((int)v2 != 0);
  if (a1 == -1) {
    // never ran
    sub_140001410();
  }
  sub_14001276c();
}

// function at 0x13244, read from the machine it runs on

__int64 sub_140013244(void)
{
  __int64 v1;
  __int64 v2;

  v1 = sub_140013bfc();
  if ((int)v1 != 0) {
    v2 = *(__int64 *)(__readgsqword(48) + 8);
    while (true) {
      v1 = _InterlockedCompareExchange64((__int64 *)&unk_140023d28, v2, 0);
      if (v1 == 0) {
        break;
      }
      if (v2 == v1) {
        return (unsigned __int64)v1 & 0xffffffffffffff00ULL | (unsigned __int64)1;
      }
    }
  }
  return (unsigned __int64)v1 & 0xffffffffffffff00ULL | (unsigned __int64)0;
}

// function at 0x13280, read from the machine it runs on

__int64 sub_140013280(int a1)
{
  __int64 v1;
  __int64 v2;

  byte_140023d30 = (unsigned __int8)(a1 == 0 ? 1 : (char)byte_140023d30);
  sub_140013a50();
  v1 = sub_140015458();
  if ((unsigned __int8)v1 != 0) {
    v2 = sub_140013ef0();
    if ((unsigned __int8)v2 != 0) {
      return (unsigned __int64)v2 & 0xffffffffffffff00ULL | (unsigned __int64)1;
    }
    v1 = sub_140015480(0);
  }
  return (unsigned __int64)v1 & 0xffffffffffffff00ULL | (unsigned __int64)0;
}

// function at 0x132cc, read from the machine it runs on

__int64 sub_1400132cc(int a1, _QWORD a2, _QWORD a3, _QWORD a4)
{
  __int64 v1;
  __int64 v2;

  if (byte_140023d31 == 0) {
    if (a1 != 0 && a1 != 1) {
      // never ran
      sub_140013c10(5);
    }
    v1 = sub_140013bfc();
    if ((int)v1 != 0) {
      // never ran
      if (a1 == 0) {
        v2 = _initialize_onexit_table(&qword_140023d38, a2, a3, a4);
        if ((int)v2 == 0) {
          v2 = _initialize_onexit_table(&qword_140023d50);
          if ((int)v2 == 0) {
            goto LABEL_14001333d;
          }
        }
        return (unsigned __int64)v2 & 0xffffffffffffff00ULL | (unsigned __int64)0;
      }
    }
    qword_140023d38[0] = -1;
    qword_140023d40 = -1;
    qword_140023d48 = -1;
    qword_140023d50[0] = -1;
    qword_140023d58 = -1;
    qword_140023d60 = -1;
    v2 = -256;
LABEL_14001333d:
    byte_140023d31 = 1;
  }
  else {
    v2 = 0;
  }
  return (unsigned __int64)v2 & 0xffffffffffffff00ULL | (unsigned __int64)1;
}

// function at 0x133f0, read from the machine it runs on

void sub_1400133f0(unsigned __int8 a1)
{
  __int64 v1;

  // in the run, nobody used what it leaves in rax or xmm0 when it comes back: it is not said here
  v1 = sub_140013bfc();
  if ((int)v1 == 0) {
    return;
  }
  if (a1 != 0) {
    return;
  }
  _InterlockedExchange64((__int64 *)&unk_140023d28, 0);
  return;
}

// function at 0x13440, read from the machine it runs on

__int64 sub_140013440(__int64 a1, _QWORD a2, _QWORD a3, _QWORD a4)
{
  __int64 v1;
  int v2;
  __int64 v3;

  if (qword_140023d38[0] == -1) {
    v1 = _crt_atexit(a1, a2, a3, a4);
    v2 = (int)v1;
  }
  else {
    v3 = _register_onexit_function(&qword_140023d38, a1, a3, a4);
    v2 = (int)v3;
  }
  return v2 == 0 ? a1 : 0;
}

// function at 0x1347c, read from the machine it runs on

void sub_14001347c(_QWORD a1, _QWORD a2, _QWORD a3, _QWORD a4)
{

  // in the run, nobody used what it leaves in rax or xmm0 when it comes back: it is not said here
  sub_140013440(a1, a2, a3, a4);
  return;
}

// function at 0x134cc, read from the machine it runs on

__int64 sub_1400134cc(_QWORD size)
{

  return sub_140013208(size);
}

// function at 0x134e0, read from the machine it runs on

__int64 sub_1400134e0(_QWORD a1, _QWORD a2, _QWORD a3, _QWORD a4)
{
  __int64 v1;
  __int64 v2;
  int *v3;
  __int64 v4;
  __int64 v5;
  __int64 v6;
  __int64 v7;
  __int64 v8;
  __int64 v9;
  __int64 v10;

  _set_app_type(1, a2, a3, a4);
  v1 = sub_140013ed8();
  _set_fmode((unsigned __int64)(unsigned int)v1);
  v2 = sub_140004690();
  v3 = (int *)__p__commode();
  *v3 = (int)v2;
  v4 = sub_1400132cc(1, 0, 0, 0);
  if ((unsigned __int8)v4 != 0) {
    sub_140013f34();
    sub_14001347c(sub_140013f70, 0, 0, 0);
    v5 = sub_140013bf4();
    v6 = _configure_wide_argv((unsigned __int64)(unsigned int)v5);
    if ((int)v6 == 0) {
      sub_140013ee0();
      v7 = sub_140013f18();
      if ((int)v7 != 0) {
        // never ran
        __setusermatherr(sub_140004690);
      }
      v8 = sub_140004690();
      _configthreadlocale((unsigned __int64)(unsigned int)v8);
      v9 = sub_140013ef0();
      if ((unsigned __int8)v9 != 0) {
        _initialize_wide_environment();
      }
      sub_140004690();
      v10 = sub_140013d5c();
      if ((int)v10 == 0) {
        return v10;
      }
    }
  }
  sub_140013c10(7);
}

// function at 0x135a0, read from the machine it runs on

__int64 sub_1400135a0(void)
{

  sub_140013efc();
  return 0;
}

// function at 0x135b0, read from the machine it runs on

__int64 sub_1400135b0(void)
{
  __int64 v1;

  sub_140013db8();
  v1 = sub_140004690();
  return _set_new_mode((unsigned __int64)(unsigned int)v1);
}

// function at 0x135cc, read from the machine it runs on
// a way not written: it depends on what nobody knows
// UNRECOVERED
// function at 0x13750, read from the machine it runs on

__int64 sub_140013750(void)
{

  sub_140013e2c();
  return sub_1400135cc();
}

// function at 0x13a50, read from the machine it runs on

__int64 sub_140013a50(void)
{
  unsigned int v1;
  unsigned int v2;
  unsigned int v3;
  unsigned int v4;
  unsigned __int64 v5;
  unsigned int v6;

  v1 = cpuid_eax(1, 0);
  v2 = cpuid_ecx(1, 0);
  if ((cpuid_ebx(0, 0) ^ 0x756e6547 | cpuid_ecx(0, 0) ^ 0x6c65746e | cpuid_edx(0, 0) ^ 0x49656e69) == 0) {
    // never ran
    qword_140023038 = -1;
    if ((v1 & 0xfff3ff0) != 67264 && ((v1 & 0xfff3ff0) != 0x20660 && (v1 & 0xfff3ff0) != 0x20670)) {
      if ((v1 & 0xfff3ff0) < 0x30650 || (v1 & 0xfff3ff0) > 0x30670) {
        goto LABEL_140013af9;
      }
      if ((unsigned __int8)((unsigned __int8)((unsigned __int64)0x100010001ULL >> (unsigned __int8)((v1 & 0xfff3ff0) - 0x30650 & 0x3f)) & 1) == 0) {
        goto LABEL_140013af9;
      }
    }
    v3 = dword_1400242e0 | 1;
    dword_1400242e0 = v3;
    goto LABEL_140013b00;
  }
LABEL_140013af9:
  v3 = dword_1400242e0;
LABEL_140013b00:
  if ((int)cpuid_eax(0, 0) < 7) {
    v4 = 0;
  }
  else {
    v4 = cpuid_ebx(7, 0);
    if ((v4 & 0x200) != 0) {
      dword_1400242e0 = v3 | 2;
    }
  }
  dword_140023030 = 1;
  dword_140023034 = 2;
  if ((v2 & 0x100000) == 0) {
    return 0;
  }
  dword_140023030 = 2;
  dword_140023034 = 6;
  if ((v2 & 0x8000000) == 0) {
    return 0;
  }
  if ((v2 & 0x10000000) == 0) {
    return 0;
  }
  v5 = _xgetbv(0);
  if ((v5 & 2) == 0 || (v5 & 4) == 0) {
    return 0;
  }
  v6 = (unsigned int)dword_140023034;
  dword_140023030 = 3;
  dword_140023034 = v6 | 8;
  if ((v4 & 0x20) == 0) {
    return 0;
  }
  dword_140023030 = 5;
  dword_140023034 = v6 | 8 | 0x20;
  if ((v4 & 0xd0030000U) != -0x2ffd0000) {
    return 0;
  }
  if ((v5 & 0x20) == 0 || (v5 & 0x40) == 0 || (v5 & 0x80) == 0) {
    return 0;
  }
  dword_140023034 |= 64;
  dword_140023030 = 6;
  return 0;
}

// function at 0x13bf4, read from the machine it runs on

__int64 sub_140013bf4(void)
{

  return 1;
}

// function at 0x13bfc, read from the machine it runs on

__int64 sub_140013bfc(void)
{

  return dword_140023060 != 0;
}

// function at 0x13d5c, read from the machine it runs on

__int64 sub_140013d5c(void)
{

  return sub_140004690();
}

// function at 0x13db8, read from the machine it runs on

__int64 sub_140013db8(void)
{

  return SetUnhandledExceptionFilter(sub_140013dd0);
}

// function at 0x13e2c, read from the machine it runs on

void sub_140013e2c(void)
{
  unsigned __int64 v1;
  __int64 thread_id;
  __int64 process_id;
  __int64 v4;
  _BYTE auStack_res8 [32];

  // in the run, nobody used what it leaves in rax or xmm0 when it comes back: it is not said here
  v1 = (*(_QWORD *)&qword_140023020);
  if (v1 == 0x2b992ddfa232LL) {
    // never ran
    *(__int64 *)((__int64)auStack_res8 + 8) = 0;
    GetSystemTimeAsFileTime((__int64 *)((__int64)auStack_res8 + 8));
    *(__int64 *)auStack_res8 = *(__int64 *)((__int64)auStack_res8 + 8);
    thread_id = GetCurrentThreadId();
    *(__int64 *)auStack_res8 ^= (unsigned __int64)(unsigned int)thread_id;
    process_id = GetCurrentProcessId();
    *(__int64 *)auStack_res8 ^= (unsigned __int64)(unsigned int)process_id;
    QueryPerformanceCounter((void *)((__int64)auStack_res8 + 0x10));
    v4 = ((__int64)*(_DWORD *)((__int64)auStack_res8 + 0x10) << 32 ^ *(__int64 *)((__int64)auStack_res8 + 0x10) ^ *(__int64 *)auStack_res8 ^ (__int64)auStack_res8) & 0xffffffffffffULL;
    v1 = v4 == 0x2b992ddfa232LL ? 0x2b992ddfa233ULL : (unsigned __int64)v4;
    (*(_QWORD *)&qword_140023020) = v1;
  }
  qword_140023018 = ~v1;
  return;
}

// function at 0x13ed8, read from the machine it runs on

__int64 sub_140013ed8(void)
{

  return 16384;
}

// function at 0x13ee0, read from the machine it runs on

void sub_140013ee0(void)
{

  // in the run, nobody used what it leaves in rax or xmm0 when it comes back: it is not said here
  InitializeSListHead(&byte_1400242f0);
  return;
}

// function at 0x13ef0, read from the machine it runs on

__int64 sub_140013ef0(void)
{

  return 1;
}

// function at 0x13ef4, read from the machine it runs on

__int64 sub_140013ef4(void)
{

  return (__int64)&byte_140024300;
}

// function at 0x13efc, read from the machine it runs on

void sub_140013efc(void)
{
  __int64 *v1;
  __int64 *v2;

  // in the run, nobody used what it leaves in rax or xmm0 when it comes back: it is not said here
  v1 = sub_140006440();
  *v1 |= 36;
  v2 = sub_140013ef4();
  *v2 |= 2;
  return;
}

// function at 0x13f18, read from the machine it runs on

__int64 sub_140013f18(void)
{

  return dword_140023048 == 0;
}

// function at 0x13f24, read from the machine it runs on

__int64 sub_140013f24(void)
{

  return (__int64)&byte_1400244f0;
}

// function at 0x13f2c, read from the machine it runs on

__int64 sub_140013f2c(void)
{

  return (__int64)&byte_1400244e8;
}

// function at 0x13f34, read from the machine it runs on

void sub_140013f34(void)
{

  return;
}

// function at 0x14aa0, read from the machine it runs on
// a way not written: it goes where nobody can say, at 0x14e42

static void part1_FUN_140014aa0(_BYTE *a1, unsigned __int8 *a2)
{
  __int64 v1;
  __int64 v2;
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
  __int64 v24;
  __int64 v25;
  __int64 v26;
  __int64 v27;
  __int64 v28;
  __int64 v29;
  __int64 v30;

  v1 = *(__int64 *)(a1 + 8);
  v2 = *(__int64 *)(a1 + 16);
  v3 = *(__int64 *)(a1 + 24);
  v4 = *(__int64 *)(a1 + 32);
  v5 = *(__int64 *)(a1 + 40);
  v6 = *(__int64 *)(a1 + 48);
  v7 = *(__int64 *)(a1 + 56);
  v8 = *(__int64 *)(a1 + 64);
  v9 = *(__int64 *)(a1 + 72);
  v10 = *(__int64 *)(a1 + 80);
  v11 = *(__int64 *)(a1 + 88);
  v12 = *(__int64 *)(a1 + 96);
  v13 = *(__int64 *)(a1 + 104);
  v14 = *(__int64 *)(a1 + 112);
  v15 = *(__int64 *)(a1 + 120);
  *(__int64 *)a2 = *(__int64 *)a1;
  *(__int64 *)(a2 + 8) = v1;
  *(__int64 *)(a2 + 16) = v2;
  *(__int64 *)(a2 + 24) = v3;
  *(__int64 *)(a2 + 32) = v4;
  *(__int64 *)(a2 + 40) = v5;
  *(__int64 *)(a2 + 48) = v6;
  *(__int64 *)(a2 + 56) = v7;
  *(__int64 *)(a2 + 64) = v8;
  *(__int64 *)(a2 + 72) = v9;
  *(__int64 *)(a2 + 80) = v10;
  *(__int64 *)(a2 + 88) = v11;
  *(__int64 *)(a2 + 96) = v12;
  *(__int64 *)(a2 + 104) = v13;
  *(__int64 *)(a2 + 112) = v14;
  *(__int64 *)(a2 + 120) = v15;
  v16 = *(__int64 *)(a1 + 136);
  v17 = *(__int64 *)(a1 + 144);
  v18 = *(__int64 *)(a1 + 152);
  v19 = *(__int64 *)(a1 + 160);
  v20 = *(__int64 *)(a1 + 168);
  v21 = *(__int64 *)(a1 + 176);
  v22 = *(__int64 *)(a1 + 184);
  v23 = *(__int64 *)(a1 + 192);
  v24 = *(__int64 *)(a1 + 200);
  v25 = *(__int64 *)(a1 + 208);
  v26 = *(__int64 *)(a1 + 216);
  v27 = *(__int64 *)(a1 + 224);
  v28 = *(__int64 *)(a1 + 232);
  v29 = *(__int64 *)(a1 + 240);
  v30 = *(__int64 *)(a1 + 248);
  *(__int64 *)(a2 + 128) = *(__int64 *)(a1 + 128);
  *(__int64 *)(a2 + 136) = v16;
  *(__int64 *)(a2 + 144) = v17;
  *(__int64 *)(a2 + 152) = v18;
  *(__int64 *)(a2 + 160) = v19;
  *(__int64 *)(a2 + 168) = v20;
  *(__int64 *)(a2 + 176) = v21;
  *(__int64 *)(a2 + 184) = v22;
  *(__int64 *)(a2 + 192) = v23;
  *(__int64 *)(a2 + 200) = v24;
  *(__int64 *)(a2 + 208) = v25;
  *(__int64 *)(a2 + 216) = v26;
  *(__int64 *)(a2 + 224) = v27;
  *(__int64 *)(a2 + 232) = v28;
  *(__int64 *)(a2 + 240) = v29;
  *(__int64 *)(a2 + 248) = v30;
}


void sub_140014aa0(_BYTE *a1, unsigned __int8 *a2, unsigned __int64 a3, double a4)
{
  __int64 v1;
  unsigned __int8 *v2;
  __int64 v3;
  __int64 v4;
  unsigned __int8 *v5;
  unsigned __int8 *v6;
  unsigned __int8 *v7;
  __int64 v8;
  __int64 v9;
  void *v10;
  unsigned __int64 v11;
  __int64 v12;
  __int64 v13;
  unsigned __int8 *v14;
  __int64 *v15;
  __int64 *v16;
  __int64 v17;
  unsigned __int8 *v18;
  __int64 v19;
  __int64 v20;
  __int64 v21;
  void *v22;
  __int64 v23;
  __int64 v24;
  __int64 v25;
  __int64 v26;
  __int64 v27;
  __int64 v28;
  __int64 v29;
  __int64 v30;
  __int64 v31;
  void *v32;
  unsigned __int8 *v33;
  __int64 v34;
  __int64 v35;
  __int64 v36;
  unsigned __int8 *v37;
  __int64 v38;
  __int64 v39;
  unsigned __int8 *v40;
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
  unsigned __int8 v57;
  __int64 v58;
  __int64 v59;
  unsigned __int8 *v60;
  __int64 v61;
  unsigned __int8 *v62;
  unsigned __int8 *v63;
  __int64 v64;
  unsigned __int8 *v65;
  unsigned __int8 *v66;
  __int64 v67;
  unsigned __int8 *v68;
  unsigned __int8 *v69;
  __int64 v70;
  unsigned __int8 *v71;
  unsigned __int8 *v72;
  __int64 v73;
  unsigned __int8 *v74;
  unsigned __int8 *v75;
  __int64 v76;
  unsigned __int8 *v77;
  unsigned __int8 *v78;
  __int64 v79;
  __int64 v80;
  __int64 v81;
  __int64 v82;
  unsigned __int8 *v83;
  __int64 v84;
  __int64 v85;
  __int64 v86;
  __int64 v87;
  unsigned __int8 *v88;
  unsigned __int64 v89;
  __int64 v90;
  __int64 v91;
  unsigned __int16 v92;
  __int64 v93;
  __int64 v94;
  __int64 v95;
  __int64 v96;
  unsigned __int8 *v97;
  __int64 v98;
  __int64 v99;
  __int64 v100;
  unsigned __int8 *v101;
  unsigned __int8 *v102;
  __int64 v103;
  __int64 v104;
  __int64 v105;
  unsigned __int8 *v106;
  unsigned __int8 *v107;
  __int64 v108;
  __int64 v109;
  __int64 v110;
  unsigned __int8 *v111;
  unsigned __int8 *v112;
  __int64 v113;
  __int64 v114;
  __int64 v115;
  unsigned __int8 *v116;
  unsigned __int8 *v117;
  __int64 v118;
  __int64 v119;
  __int64 v120;
  unsigned __int8 *v121;
  unsigned __int8 *v122;
  __int64 v123;
  __int64 v124;
  __int64 v125;
  unsigned __int8 *v126;
  unsigned __int8 *v127;
  unsigned __int8 v128;
  unsigned __int8 v129;
  unsigned __int16 v130;
  unsigned __int16 v131;
  unsigned __int8 v132;
  unsigned __int8 v133;
  unsigned __int16 v134;
  unsigned __int16 v135;
  unsigned __int8 v136;
  int v137;
  int v138;
  unsigned __int8 v139;
  int v140;
  unsigned __int16 v141;
  int v142;
  unsigned __int16 v143;
  unsigned __int8 v144;

  // in the run, nobody used what it leaves in rax or xmm0 when it comes back: it is not said here
  // the parameters after the first 3 are for the way not written: what it reads there could not be told apart
  if (a3 >= 16) {
    if (a3 < 33) {
      v1 = *(__int64 *)(a2 + 8);
      v2 = a2 + a3;
      v3 = *(__int64 *)(v2 - 16);
      v4 = *(__int64 *)(v2 - 8);
      *(__int64 *)a1 = *(__int64 *)a2;
      *(__int64 *)(a1 + 8) = v1;
      v5 = a1 + a3;
      *(__int64 *)(v5 - 16) = v3;
      *(__int64 *)(v5 - 8) = v4;
      return;
    }
    if (a2 < a1) {
      // never ran
      if (a1 < a2 + a3) {
        v6 = a1 + a3;
        v7 = a2 + a3;
        v8 = *(__int64 *)(v7 - 16);
        v9 = *(__int64 *)(v7 - 8);
        v10 = (void *)(v6 - 16);
        if ((unsigned __int8)((unsigned __int8)(__int64)v6 & 0xf) == 0) {
          v11 = a3 - 16;
          v12 = v8;
          v13 = v9;
        }
        else {
          v14 = a1 + a3;
          v15 = (__int64 *)(v14 - 16);
          v10 = (void *)((__int64)v10 & 0xfffffffffffffff0ULL);
          v16 = (__int64 *)(((__int64)v15 & 0xfffffffffffffff0ULL) + ((__int64)a2 - (__int64)a1));
          v12 = *v16;
          v13 = v16[1];
          *v15 = v8;
          *(__int64 *)(v14 - 8) = v9;
          v11 = (__int64)v10 - (__int64)a1;
        }
        v17 = (__int64)(v11 >> 7);
        if (v17 != 0) {
          *(__int64 *)v10 = v12;
          *(__int64 *)((__int64)v10 + 8) = v13;
          while (true) {
            v18 = (_BYTE *)((__int64)v10 + ((__int64)a2 - (__int64)a1));
            v19 = *(__int64 *)(v18 - 8);
            v20 = *(__int64 *)(v18 - 32);
            v21 = *(__int64 *)(v18 - 24);
            v22 = (void *)((__int64)v10 - 0x80);
            *(__int64 *)((__int64)v10 - 0x10) = *(__int64 *)(v18 - 16);
            *(__int64 *)((__int64)v10 - 8) = v19;
            *(__int64 *)((__int64)v10 - 0x20) = v20;
            *(__int64 *)((__int64)v10 - 0x18) = v21;
            v23 = *(__int64 *)(v18 - 40);
            v24 = *(__int64 *)(v18 - 64);
            v25 = *(__int64 *)(v18 - 56);
            *(__int64 *)((__int64)v10 - 0x30) = *(__int64 *)(v18 - 48);
            *(__int64 *)((__int64)v10 - 0x28) = v23;
            *(__int64 *)((__int64)v10 - 0x40) = v24;
            *(__int64 *)((__int64)v10 - 0x38) = v25;
            v26 = *(__int64 *)(v18 - 72);
            v27 = *(__int64 *)(v18 - 96);
            v28 = *(__int64 *)(v18 - 88);
            *(__int64 *)((__int64)v10 - 0x50) = *(__int64 *)(v18 - 80);
            *(__int64 *)((__int64)v10 - 0x48) = v26;
            *(__int64 *)((__int64)v10 - 0x60) = v27;
            *(__int64 *)((__int64)v10 - 0x58) = v28;
            v29 = *(__int64 *)(v18 - 112);
            v30 = *(__int64 *)(v18 - 104);
            v12 = *(__int64 *)(v18 - 128);
            v13 = *(__int64 *)(v18 - 120);
            if (v17 == 1) {
              *(__int64 *)((__int64)v10 - 0x70) = v29;
              *(__int64 *)((__int64)v10 - 0x68) = v30;
              v10 = v22;
              v11 &= 127;
              break;
            }
            *(__int64 *)((__int64)v10 - 0x70) = v29;
            *(__int64 *)((__int64)v10 - 0x68) = v30;
            *(__int64 *)((__int64)v10 - 0x80) = v12;
            *(__int64 *)((__int64)v10 - 0x78) = v13;
            v10 = v22;
            v17--;
          }
        }
        v31 = (__int64)(v11 >> 4);
        if (v31 != 0) {
          while (true) {
            *(__int64 *)v10 = v12;
            *(__int64 *)((__int64)v10 + 8) = v13;
            v32 = (void *)((__int64)v10 - 0x10);
            v33 = (_BYTE *)((__int64)v10 + ((__int64)a2 - (__int64)a1));
            v12 = *(__int64 *)(v33 - 16);
            v13 = *(__int64 *)(v33 - 8);
            if (v31 == 1) {
              v10 = v32;
              break;
            }
            v10 = v32;
            v31--;
          }
        }
        if ((v11 & 0xf) != 0) {
          v34 = *(__int64 *)(a2 + 8);
          *(__int64 *)a1 = *(__int64 *)a2;
          *(__int64 *)(a1 + 8) = v34;
        }
        *(__int64 *)v10 = v12;
        *(__int64 *)((__int64)v10 + 8) = v13;
        return;
      }
    }
    if ((*(_DWORD *)&dword_140023030) < 3) {
      if (a3 >= 2049 && (unsigned __int8)((*(_BYTE *)&dword_1400242e0) & 2) != 0) {
        rep_movsb(a1, a2, a3);
        return;
      }
      v35 = *(__int64 *)a2;
      v36 = *(__int64 *)(a2 + 8);
      v37 = a2 + a3;
      v38 = *(__int64 *)(v37 - 16);
      v39 = *(__int64 *)(v37 - 8);
      if (a3 < 129) {
        v40 = a1;
      }
      else {
        // never ran
        v41 = (__int64)a1 & 0xf;
        v42 = v41 - 16;
        v40 = (_BYTE *)((__int64)a1 - v42);
        a2 = (_BYTE *)((__int64)a2 - v42);
        a3 = a3 + (unsigned __int64)v41 - 16;
        if (a3 >= 129) {
          do {
            v43 = *(__int64 *)(a2 + 8);
            v44 = *(__int64 *)(a2 + 16);
            v45 = *(__int64 *)(a2 + 24);
            v46 = *(__int64 *)(a2 + 32);
            v47 = *(__int64 *)(a2 + 40);
            v48 = *(__int64 *)(a2 + 48);
            v49 = *(__int64 *)(a2 + 56);
            *(__int64 *)v40 = *(__int64 *)a2;
            *(__int64 *)(v40 + 8) = v43;
            *(__int64 *)(v40 + 16) = v44;
            *(__int64 *)(v40 + 24) = v45;
            *(__int64 *)(v40 + 32) = v46;
            *(__int64 *)(v40 + 40) = v47;
            *(__int64 *)(v40 + 48) = v48;
            *(__int64 *)(v40 + 56) = v49;
            v50 = *(__int64 *)(a2 + 72);
            v51 = *(__int64 *)(a2 + 80);
            v52 = *(__int64 *)(a2 + 88);
            v53 = *(__int64 *)(a2 + 96);
            v54 = *(__int64 *)(a2 + 104);
            v55 = *(__int64 *)(a2 + 112);
            v56 = *(__int64 *)(a2 + 120);
            *(__int64 *)(v40 + 64) = *(__int64 *)(a2 + 64);
            *(__int64 *)(v40 + 72) = v50;
            *(__int64 *)(v40 + 80) = v51;
            *(__int64 *)(v40 + 88) = v52;
            *(__int64 *)(v40 + 96) = v53;
            *(__int64 *)(v40 + 104) = v54;
            *(__int64 *)(v40 + 112) = v55;
            *(__int64 *)(v40 + 120) = v56;
            v40 += 128;
            a2 += 128;
            a3 -= 128;
          } while (a3 >= 128);
        }
      }
      switch(a3) {
      case 0:
        *(__int64 *)a1 = v35;
        *(__int64 *)(a1 + 8) = v36;
        return;
      case 17:
      case 18:
      case 19:
      case 20:
      case 21:
      case 22:
      case 23:
      case 24:
      case 25:
      case 26:
      case 27:
      case 28:
      case 29:
      case 30:
      case 31:
      case 32:
        v57 = 32;
        goto LABEL_14001500d;
      case 33:
      case 34:
      case 35:
      case 36:
      case 37:
      case 38:
      case 39:
      case 40:
      case 41:
      case 42:
      case 43:
      case 44:
      case 45:
      case 46:
      case 47:
      case 48:
        v57 = 48;
        goto LABEL_140014fff;
      case 49:
      case 50:
      case 51:
      case 52:
      case 53:
      case 54:
      case 55:
      case 56:
      case 57:
      case 58:
      case 59:
      case 60:
      case 61:
      case 62:
      case 63:
      case 64:
        v57 = 64;
        goto LABEL_140014ff1;
      case 65:
      case 66:
      case 67:
      case 68:
      case 69:
      case 70:
      case 71:
      case 72:
      case 73:
      case 74:
      case 75:
      case 76:
      case 77:
      case 78:
      case 79:
      case 80:
        v57 = 80;
        goto LABEL_140014fe3;
      case 81:
      case 82:
      case 83:
      case 84:
      case 85:
      case 86:
      case 87:
      case 88:
      case 89:
      case 90:
      case 91:
      case 92:
      case 93:
      case 94:
      case 95:
      case 96:
        v57 = 96;
        goto LABEL_140014fd5;
      case 97:
      case 98:
      case 99:
      case 100:
      case 101:
      case 102:
      case 103:
      case 104:
      case 105:
      case 106:
      case 107:
      case 108:
      case 109:
      case 110:
      case 111:
      case 112:
        v58 = 112;
        break;
      case 113:
      case 114:
      case 115:
      case 116:
      case 117:
      case 118:
      case 119:
      case 120:
      case 121:
      case 122:
      case 123:
      case 124:
      case 125:
      case 126:
      case 127:
      case 128:
        // never ran
        v59 = *(__int64 *)(a2 + 8);
        *(__int64 *)v40 = *(__int64 *)a2;
        *(__int64 *)(v40 + 8) = v59;
        v58 = 128;
        break;
      default:
        goto LABEL_14001501b;
      }
      v60 = a2 + v58;
      v61 = *(__int64 *)(v60 - 104);
      v62 = v40 + v58;
      *(__int64 *)(v62 - 112) = *(__int64 *)(v60 - 112);
      *(__int64 *)(v62 - 104) = v61;
      v57 = (unsigned __int8)v58;
LABEL_140014fd5:
      v63 = a2 + (unsigned __int64)v57;
      v64 = *(__int64 *)(v63 - 88);
      v65 = v40 + (unsigned __int64)v57;
      *(__int64 *)(v65 - 96) = *(__int64 *)(v63 - 96);
      *(__int64 *)(v65 - 88) = v64;
LABEL_140014fe3:
      v66 = a2 + (unsigned __int64)v57;
      v67 = *(__int64 *)(v66 - 72);
      v68 = v40 + (unsigned __int64)v57;
      *(__int64 *)(v68 - 80) = *(__int64 *)(v66 - 80);
      *(__int64 *)(v68 - 72) = v67;
LABEL_140014ff1:
      v69 = a2 + (unsigned __int64)v57;
      v70 = *(__int64 *)(v69 - 56);
      v71 = v40 + (unsigned __int64)v57;
      *(__int64 *)(v71 - 64) = *(__int64 *)(v69 - 64);
      *(__int64 *)(v71 - 56) = v70;
LABEL_140014fff:
      v72 = a2 + (unsigned __int64)v57;
      v73 = *(__int64 *)(v72 - 40);
      v74 = v40 + (unsigned __int64)v57;
      *(__int64 *)(v74 - 48) = *(__int64 *)(v72 - 48);
      *(__int64 *)(v74 - 40) = v73;
LABEL_14001500d:
      v75 = a2 + (unsigned __int64)v57;
      v76 = *(__int64 *)(v75 - 24);
      v77 = v40 + (unsigned __int64)v57;
      *(__int64 *)(v77 - 32) = *(__int64 *)(v75 - 32);
      *(__int64 *)(v77 - 24) = v76;
LABEL_14001501b:
      v78 = v40 + a3;
      *(__int64 *)(v78 - 16) = v38;
      *(__int64 *)(v78 - 8) = v39;
      *(__int64 *)a1 = v35;
      *(__int64 *)(a1 + 8) = v36;
      return;
    }
    if (a3 >= 8193 && (a3 < 0x180001 && (unsigned __int8)((*(_BYTE *)&dword_1400242e0) & 2) != 0)) {
      rep_movsb(a1, a2, a3);
      return;
    }
    v79 = *(__int64 *)a2;
    v80 = *(__int64 *)(a2 + 8);
    v81 = *(__int64 *)(a2 + 16);
    v82 = *(__int64 *)(a2 + 24);
    v83 = a2 + a3;
    v84 = *(__int64 *)(v83 - 32);
    v85 = *(__int64 *)(v83 - 24);
    v86 = *(__int64 *)(v83 - 16);
    v87 = *(__int64 *)(v83 - 8);
    if (a3 < 257) {
      v88 = a1;
      v89 = a3;
    }
    else {
      v90 = (__int64)a1 & 0x1f;
      v91 = v90 - 32;
      v88 = (_BYTE *)((__int64)a1 - v91);
      a2 = (_BYTE *)((__int64)a2 - v91);
      v89 = a3 + (unsigned __int64)v90 - 32;
      if (v89 >= 257) {
        if (a3 + ((unsigned __int64)a1 & 0x1f) - 32 >= 0x180001) {
          // never ran
          do {
            part1_FUN_140014aa0(a2, v88);
            v89 -= 256;
            v88 += 256;
            a2 += 256;
          } while (v89 >= 256);
          UNRECOVERED();
        }
        do {
          part1_FUN_140014aa0(a2, v88);
          v88 += 256;
          a2 += 256;
          v89 -= 256;
        } while (v89 >= 256);
      }
    }
    switch(v89) {
    case 0:
      goto LABEL_140014d96;
    case 33:
    case 34:
    case 35:
    case 36:
    case 37:
    case 38:
    case 39:
    case 40:
    case 41:
    case 42:
    case 43:
    case 44:
    case 45:
    case 46:
    case 47:
    case 48:
    case 49:
    case 50:
    case 51:
    case 52:
    case 53:
    case 54:
    case 55:
    case 56:
    case 57:
    case 58:
    case 59:
    case 60:
    case 61:
    case 62:
    case 63:
    case 64:
      v92 = 64;
      goto LABEL_140014d81;
    case 65:
    case 66:
    case 67:
    case 68:
    case 69:
    case 70:
    case 71:
    case 72:
    case 73:
    case 74:
    case 75:
    case 76:
    case 77:
    case 78:
    case 79:
    case 80:
    case 81:
    case 82:
    case 83:
    case 84:
    case 85:
    case 86:
    case 87:
    case 88:
    case 89:
    case 90:
    case 91:
    case 92:
    case 93:
    case 94:
    case 95:
    case 96:
      v92 = 96;
      goto LABEL_140014d73;
    case 97:
    case 98:
    case 99:
    case 100:
    case 101:
    case 102:
    case 103:
    case 104:
    case 105:
    case 106:
    case 107:
    case 108:
    case 109:
    case 110:
    case 111:
    case 112:
    case 113:
    case 114:
    case 115:
    case 116:
    case 117:
    case 118:
    case 119:
    case 120:
    case 121:
    case 122:
    case 123:
    case 124:
    case 125:
    case 126:
    case 127:
    case 128:
      v92 = 128;
      goto LABEL_140014d65;
    case 129:
    case 130:
    case 131:
    case 132:
    case 133:
    case 134:
    case 135:
    case 136:
    case 137:
    case 138:
    case 139:
    case 140:
    case 141:
    case 142:
    case 143:
    case 144:
    case 145:
    case 146:
    case 147:
    case 148:
    case 149:
    case 150:
    case 151:
    case 152:
    case 153:
    case 154:
    case 155:
    case 156:
    case 157:
    case 158:
    case 159:
    case 160:
      v92 = 160;
      goto LABEL_140014d51;
    case 161:
    case 162:
    case 163:
    case 164:
    case 165:
    case 166:
    case 167:
    case 168:
    case 169:
    case 170:
    case 171:
    case 172:
    case 173:
    case 174:
    case 175:
    case 176:
    case 177:
    case 178:
    case 179:
    case 180:
    case 181:
    case 182:
    case 183:
    case 184:
    case 185:
    case 186:
    case 187:
    case 188:
    case 189:
    case 190:
    case 191:
    case 192:
      v92 = 192;
      goto LABEL_140014d3d;
    case 193:
    case 194:
    case 195:
    case 196:
    case 197:
    case 198:
    case 199:
    case 200:
    case 201:
    case 202:
    case 203:
    case 204:
    case 205:
    case 206:
    case 207:
    case 208:
    case 209:
    case 210:
    case 211:
    case 212:
    case 213:
    case 214:
    case 215:
    case 216:
    case 217:
    case 218:
    case 219:
    case 220:
    case 221:
    case 222:
    case 223:
    case 224:
      v93 = 224;
      break;
    case 225:
    case 226:
    case 227:
    case 228:
    case 229:
    case 230:
    case 231:
    case 232:
    case 233:
    case 234:
    case 235:
    case 236:
    case 237:
    case 238:
    case 239:
    case 240:
    case 241:
    case 242:
    case 243:
    case 244:
    case 245:
    case 246:
    case 247:
    case 248:
    case 249:
    case 250:
    case 251:
    case 252:
    case 253:
    case 254:
    case 255:
    case 256:
      // never ran
      v94 = *(__int64 *)(a2 + 8);
      v95 = *(__int64 *)(a2 + 16);
      v96 = *(__int64 *)(a2 + 24);
      *(__int64 *)v88 = *(__int64 *)a2;
      *(__int64 *)(v88 + 8) = v94;
      *(__int64 *)(v88 + 16) = v95;
      *(__int64 *)(v88 + 24) = v96;
      v93 = 256;
      break;
    default:
      goto LABEL_140014d8f;
    }
    v97 = a2 + v93;
    v98 = *(__int64 *)(v97 - 216);
    v99 = *(__int64 *)(v97 - 208);
    v100 = *(__int64 *)(v97 - 200);
    v101 = v88 + v93;
    *(__int64 *)(v101 - 224) = *(__int64 *)(v97 - 224);
    *(__int64 *)(v101 - 216) = v98;
    *(__int64 *)(v101 - 208) = v99;
    *(__int64 *)(v101 - 200) = v100;
    v92 = (unsigned __int16)v93;
LABEL_140014d3d:
    v102 = a2 + (unsigned __int64)v92;
    v103 = *(__int64 *)(v102 - 184);
    v104 = *(__int64 *)(v102 - 176);
    v105 = *(__int64 *)(v102 - 168);
    v106 = v88 + (unsigned __int64)v92;
    *(__int64 *)(v106 - 192) = *(__int64 *)(v102 - 192);
    *(__int64 *)(v106 - 184) = v103;
    *(__int64 *)(v106 - 176) = v104;
    *(__int64 *)(v106 - 168) = v105;
LABEL_140014d51:
    v107 = a2 + (unsigned __int64)v92;
    v108 = *(__int64 *)(v107 - 152);
    v109 = *(__int64 *)(v107 - 144);
    v110 = *(__int64 *)(v107 - 136);
    v111 = v88 + (unsigned __int64)v92;
    *(__int64 *)(v111 - 160) = *(__int64 *)(v107 - 160);
    *(__int64 *)(v111 - 152) = v108;
    *(__int64 *)(v111 - 144) = v109;
    *(__int64 *)(v111 - 136) = v110;
LABEL_140014d65:
    v112 = a2 + (unsigned __int64)v92;
    v113 = *(__int64 *)(v112 - 120);
    v114 = *(__int64 *)(v112 - 112);
    v115 = *(__int64 *)(v112 - 104);
    v116 = v88 + (unsigned __int64)v92;
    *(__int64 *)(v116 - 128) = *(__int64 *)(v112 - 128);
    *(__int64 *)(v116 - 120) = v113;
    *(__int64 *)(v116 - 112) = v114;
    *(__int64 *)(v116 - 104) = v115;
LABEL_140014d73:
    v117 = a2 + (unsigned __int64)v92;
    v118 = *(__int64 *)(v117 - 88);
    v119 = *(__int64 *)(v117 - 80);
    v120 = *(__int64 *)(v117 - 72);
    v121 = v88 + (unsigned __int64)v92;
    *(__int64 *)(v121 - 96) = *(__int64 *)(v117 - 96);
    *(__int64 *)(v121 - 88) = v118;
    *(__int64 *)(v121 - 80) = v119;
    *(__int64 *)(v121 - 72) = v120;
LABEL_140014d81:
    v122 = a2 + (unsigned __int64)v92;
    v123 = *(__int64 *)(v122 - 56);
    v124 = *(__int64 *)(v122 - 48);
    v125 = *(__int64 *)(v122 - 40);
    v126 = v88 + (unsigned __int64)v92;
    *(__int64 *)(v126 - 64) = *(__int64 *)(v122 - 64);
    *(__int64 *)(v126 - 56) = v123;
    *(__int64 *)(v126 - 48) = v124;
    *(__int64 *)(v126 - 40) = v125;
LABEL_140014d8f:
    v127 = v88 + v89;
    *(__int64 *)(v127 - 32) = v84;
    *(__int64 *)(v127 - 24) = v85;
    *(__int64 *)(v127 - 16) = v86;
    *(__int64 *)(v127 - 8) = v87;
LABEL_140014d96:
    *(__int64 *)a1 = v79;
    *(__int64 *)(a1 + 8) = v80;
    *(__int64 *)(a1 + 16) = v81;
    *(__int64 *)(a1 + 24) = v82;
    return;
  }
  switch(a3) {
  case 0:
    return;
  case 1:
    // never ran
    *a1 = *a2;
    return;
  case 2:
    *(_WORD *)a1 = *(_WORD *)a2;
    return;
  case 3:
    // never ran
    v128 = a2[2];
    *(_WORD *)a1 = *(_WORD *)a2;
    a1[2] = v128;
    return;
  case 4:
    *(int *)a1 = *(int *)a2;
    return;
  case 5:
    v129 = a2[4];
    *(int *)a1 = *(int *)a2;
    a1[4] = v129;
    return;
  case 6:
    v130 = *(_WORD *)(a2 + 4);
    *(int *)a1 = *(int *)a2;
    *(_WORD *)(a1 + 4) = v130;
    return;
  case 7:
    // never ran
    v131 = *(_WORD *)(a2 + 4);
    v132 = a2[6];
    *(int *)a1 = *(int *)a2;
    *(_WORD *)(a1 + 4) = v131;
    a1[6] = v132;
    return;
  case 8:
    *(__int64 *)a1 = *(__int64 *)a2;
    return;
  case 9:
    // never ran
    v133 = a2[8];
    *(__int64 *)a1 = *(__int64 *)a2;
    a1[8] = v133;
    return;
  case 10:
    v134 = *(_WORD *)(a2 + 8);
    *(__int64 *)a1 = *(__int64 *)a2;
    *(_WORD *)(a1 + 8) = v134;
    return;
  case 11:
    // never ran
    v135 = *(_WORD *)(a2 + 8);
    v136 = a2[10];
    *(__int64 *)a1 = *(__int64 *)a2;
    *(_WORD *)(a1 + 8) = v135;
    a1[10] = v136;
    return;
  case 12:
    v137 = *(int *)(a2 + 8);
    *(__int64 *)a1 = *(__int64 *)a2;
    *(int *)(a1 + 8) = v137;
    return;
  case 13:
    // never ran
    v138 = *(int *)(a2 + 8);
    v139 = a2[12];
    *(__int64 *)a1 = *(__int64 *)a2;
    *(int *)(a1 + 8) = v138;
    a1[12] = v139;
    return;
  case 14:
    v140 = *(int *)(a2 + 8);
    v141 = *(_WORD *)(a2 + 12);
    *(__int64 *)a1 = *(__int64 *)a2;
    *(int *)(a1 + 8) = v140;
    *(_WORD *)(a1 + 12) = v141;
    return;
  case 15:
    // never ran
    v142 = *(int *)(a2 + 8);
    v143 = *(_WORD *)(a2 + 12);
    v144 = a2[14];
    *(__int64 *)a1 = *(__int64 *)a2;
    *(int *)(a1 + 8) = v142;
    *(_WORD *)(a1 + 12) = v143;
    a1[14] = v144;
    return;
  }
}

// function at 0x151d0, read from the machine it runs on

void sub_1400151d0(__int64 a1, unsigned __int8 a2, __int64 a3)
{

  memset(a1,(unsigned int)a2, a3);
  return;
}

// function at 0x151f0, read from the machine it runs on

static void * part1_FUN_1400151f0(unsigned __int8 a1, void *a2, __int64 *a3, unsigned __int64 *a4)
{
  __int64 v1;
  unsigned __int64 v2;
  unsigned __int64 v3;
  __int64 v4;
  unsigned __int64 v5;
  __int64 v6;
  void *v7;

  v1 = *a3;
  v2 = *a4;
  while (true) {
    v3 = (unsigned __int64)a1 * 0x101010101010101LL;
    v4 = (__int64)CONCAT71(CONCAT61(CONCAT51((unsigned __int64)(unsigned __int16)(v3 >> 8) | (unsigned __int64)a1 * 0x101010101 & 0xffff0000 | (unsigned __int64)a1 * 0x101010100 & 0xff00000000,(unsigned __int8)(v3 >> 8)), a1), a1);
    *(__int64 *)a2 = v4;
    v5 = (unsigned __int64)(unsigned __int8)(v3 >> 32) | v3 >> 24 & 0xffff00 | v3 >> 16 & 0xffff000000ULL;
    v6 = (__int64)v5 | (__int64)(v3 >> 8) & 0xffff0000000000ULL | (__int64)((__int64)v3 & 0xff00000000000000ULL);
    *(__int64 *)((__int64)a2 + 8) = v6;
    *(__int64 *)((__int64)a2 + 0x10) = v4;
    *(__int64 *)((__int64)a2 + 0x18) = v6;
    v7 = (void *)((__int64)a2 + 0x80);
    *(__int64 *)((__int64)a2 + 0x20) = v4;
    *(__int64 *)((__int64)a2 + 0x28) = v6;
    *(__int64 *)((__int64)a2 + 0x30) = v4;
    *(__int64 *)((__int64)a2 + 0x38) = v6;
    *(__int64 *)((__int64)a2 + 0x40) = v4;
    *(__int64 *)((__int64)a2 + 0x48) = v6;
    *(__int64 *)((__int64)a2 + 0x50) = v4;
    *(__int64 *)((__int64)a2 + 0x58) = v6;
    *(__int64 *)((__int64)a2 + 0x60) = v4;
    *(__int64 *)((__int64)a2 + 0x68) = v6;
    *(__int64 *)((__int64)a2 + 0x70) = v4;
    *(__int64 *)((__int64)a2 + 0x78) = v6;
    if (v1 == 1) {
      a2 = v7;
      v2 &= 127;
      break;
    }
    a2 = v7;
    v1--;
  }
  *a3 = v1;
  *a4 = v2;
  return a2;
}


void sub_1400151f0(_BYTE *a1, unsigned __int8 a2, unsigned __int64 a3)
{
  unsigned __int8 *v1;
  __int64 v2;
  void *v3;
  unsigned __int64 v4;
  unsigned __int64 v5;
  __int64 v6;
  unsigned __int64 v7;
  __int64 v8;
  __int64 v9;
  unsigned __int64 v10;
  __int64 v11;
  unsigned __int64 v12;
  unsigned __int8 *v13;
  unsigned __int64 v14;
  __int64 v15;
  unsigned __int64 v16;

  // in the run, nobody used what it leaves in rax or xmm0 when it comes back: it is not said here
  if (a3 < 17) {
    // never ran
    switch(a3) {
    case 0:
      return;
    case 1:
      a1[a3 - 1] = a2;
      return;
    case 2:
      *(_WORD *)(a1 + a3 - 2) = (unsigned __int16)((unsigned __int16)a2 * 257);
      return;
    case 3:
      *(_WORD *)(a1 + a3 - 3) = (unsigned __int16)((unsigned __int16)a2 * 257);
      a1[a3 - 1] = a2;
      return;
    case 4:
      break;
    case 5:
      v1 = a1 + a3;
      *(int *)(v1 - 5) = (unsigned int)a2 * 0x1010101;
      v1[-1] = a2;
      return;
    case 6:
      *(int *)(a1 + a3 - 6) = (unsigned int)a2 * 0x1010101;
      *(_WORD *)(a1 + a3 - 2) = (unsigned __int16)((unsigned __int16)a2 * 257);
      return;
    case 7:
      *(int *)(a1 + a3 - 7) = (unsigned int)a2 * 0x1010101;
      *(_WORD *)(a1 + a3 - 3) = (unsigned __int16)((unsigned __int16)a2 * 257);
      a1[a3 - 1] = a2;
      return;
    case 8:
      *(__int64 *)a1 = (unsigned __int64)a2 * 0x101010101010101LL;
      return;
    case 9:
      *(__int64 *)a1 = (unsigned __int64)a2 * 0x101010101010101LL;
      a1[8] = a2;
      return;
    case 10:
      *(__int64 *)a1 = (unsigned __int64)a2 * 0x101010101010101LL;
      *(_WORD *)(a1 + 8) = (unsigned __int16)((unsigned __int16)a2 * 257);
      return;
    case 11:
      *(__int64 *)a1 = (unsigned __int64)a2 * 0x101010101010101LL;
      *(_WORD *)(a1 + 8) = (unsigned __int16)((unsigned __int16)a2 * 257);
      a1[10] = a2;
      return;
    case 12:
      *(__int64 *)a1 = (unsigned __int64)a2 * 0x101010101010101LL;
      break;
    case 13:
      *(__int64 *)a1 = (unsigned __int64)a2 * 0x101010101010101LL;
      v1 = a1 + a3;
      *(int *)(v1 - 5) = (unsigned int)a2 * 0x1010101;
      v1[-1] = a2;
      return;
    case 14:
      *(__int64 *)a1 = (unsigned __int64)a2 * 0x101010101010101LL;
      *(int *)(a1 + a3 - 6) = (unsigned int)a2 * 0x1010101;
      *(_WORD *)(a1 + a3 - 2) = (unsigned __int16)((unsigned __int16)a2 * 257);
      return;
    case 15:
      *(__int64 *)a1 = (unsigned __int64)a2 * 0x101010101010101LL;
      *(int *)(a1 + a3 - 7) = (unsigned int)a2 * 0x1010101;
      *(_WORD *)(a1 + a3 - 3) = (unsigned __int16)((unsigned __int16)a2 * 257);
      a1[a3 - 1] = a2;
      return;
    case 16:
      v2 = (__int64)a2 * 0x101010101010101LL;
      *(__int64 *)a1 = v2;
      *(__int64 *)(a1 + 8) = v2;
      return;
    }
    *(int *)(a1 + a3 - 4) = (unsigned int)a2 * 0x1010101;
    return;
  }
  if (a3 < 129) {
    v3 = (void *)a1;
    v4 = a3;
  }
  else {
    if ((unsigned __int8)((*(_BYTE *)&dword_1400242e0) & 2) != 0) {
      memset(a1,(unsigned int)a2, a3);
      return;
    }
    v5 = (unsigned __int64)a2 * 0x101010101010101LL;
    v6 = (__int64)CONCAT71(CONCAT61(CONCAT51((unsigned __int64)(unsigned __int16)(v5 >> 8) | (unsigned __int64)a2 * 0x101010101 & 0xffff0000 | (unsigned __int64)a2 * 0x101010100 & 0xff00000000,(unsigned __int8)(v5 >> 8)), a2), a2);
    *(__int64 *)a1 = v6;
    v7 = (unsigned __int64)(unsigned __int8)(v5 >> 32) | v5 >> 24 & 0xffff00 | v5 >> 16 & 0xffff000000ULL;
    *(__int64 *)(a1 + 8) = v7 | v5 >> 8 & 0xffff0000000000ULL | v5 & 0xff00000000000000ULL;
    v3 = (void *)((__int64)(a1 + 16) & 0xfffffffffffffff0ULL);
    v4 = (unsigned __int64)(a1 + a3) - (unsigned __int64)v3;
    v8 = (__int64)(v4 >> 7);
    if (v8 != 0) {
      // never ran
      if ((unsigned __int64)qword_140023040 < (unsigned __int64)(a1 + a3) - ((unsigned __int64)(a1 + 16) & 0xfffffffffffffff0ULL) >> 7) {
        v3 = part1_FUN_1400151f0(a2, v3,&v8,&v4);
      }
      else {
        v3 = part1_FUN_1400151f0(a2, v3,&v8,&v4);
      }
    }
  }
  v9 = (__int64)(v4 >> 4);
  if (v9 != 0) {
    // never ran
    while (true) {
      v10 = (unsigned __int64)a2 * 0x101010101010101LL;
      v11 = (__int64)CONCAT71(CONCAT61(CONCAT51((unsigned __int64)(unsigned __int16)(v10 >> 8) | (unsigned __int64)a2 * 0x101010101 & 0xffff0000 | (unsigned __int64)a2 * 0x101010100 & 0xff00000000,(unsigned __int8)(v10 >> 8)), a2), a2);
      *(__int64 *)v3 = v11;
      v12 = (unsigned __int64)(unsigned __int8)(v10 >> 32) | v10 >> 24 & 0xffff00 | v10 >> 16 & 0xffff000000ULL;
      *(__int64 *)((__int64)v3 + 8) = v12 | v10 >> 8 & 0xffff0000000000ULL | v10 & 0xff00000000000000ULL;
      v3 = (void *)((__int64)v3 + 0x10);
      if (v9 == 1) {
        break;
      }
      v9--;
    }
  }
  if ((v4 & 0xf) == 0) {
    return;
  }
  v13 = (_BYTE *)((__int64)v3 + (v4 & 0xf));
  v14 = (unsigned __int64)a2 * 0x101010101010101LL;
  v15 = (__int64)CONCAT71(CONCAT61(CONCAT51((unsigned __int64)(unsigned __int16)(v14 >> 8) | (unsigned __int64)a2 * 0x101010101 & 0xffff0000 | (unsigned __int64)a2 * 0x101010100 & 0xff00000000,(unsigned __int8)(v14 >> 8)), a2), a2);
  *(__int64 *)(v13 - 16) = v15;
  v16 = (unsigned __int64)(unsigned __int8)(v14 >> 32) | v14 >> 24 & 0xffff00 | v14 >> 16 & 0xffff000000ULL;
  *(__int64 *)(v13 - 8) = v16 | v14 >> 8 & 0xffff0000000000ULL | v14 & 0xff00000000000000ULL;
  return;
}

// function at 0x15458, read from the machine it runs on

__int64 sub_140015458(void)
{
  __int64 v1;
  __int64 v2;

  v1 = sub_140017714();
  if ((unsigned __int8)v1 != 0) {
    v2 = sub_14001581c();
    if ((unsigned __int8)v2 != 0) {
      return (unsigned __int64)v2 & 0xffffffffffffff00ULL | (unsigned __int64)1;
    }
    v1 = sub_140017748();
  }
  return (unsigned __int64)v1 & 0xffffffffffffff00ULL | (unsigned __int64)0;
}

// function at 0x1581c, read from the machine it runs on

__int64 sub_14001581c(void)
{
  __int64 v1;
  __int64 v2;

  v1 = sub_14001794c(sub_1400156d0);
  dword_140023050 = (int)v1;
  if ((int)v1 != -1) {
    v2 = sub_140017a24((int)v1,&byte_140024310);
    if ((int)v2 != 0) {
      dword_140024388 = -2;
      return (unsigned __int64)v2 & 0xffffffffffffff00ULL | (unsigned __int64)1;
    }
    v1 = sub_140015864();
  }
  return (unsigned __int64)v1 & 0xffffffffffffff00ULL | (unsigned __int64)0;
}

// function at 0x17714, read from the machine it runs on

__int64 sub_140017714(void)
{
  __int64 v1;

  v1 = sub_140017a78(&byte_140024398, 4000, 0);
  if ((int)v1 == 0) {
    return (unsigned __int64)sub_140017748() & 0xffffffffffffff00ULL | (unsigned __int64)0;
  }
  dword_1400243c0++;
  return (unsigned __int64)v1 & 0xffffffffffffff00ULL | (unsigned __int64)1;
}

// function at 0x177fc, read from the machine it runs on

__int64 sub_1400177fc(unsigned int a1, _QWORD a2, int *a3, void *a4)
{
  __int64 v1;
  unsigned int v2;
  __int64 v3;
  unsigned __int16 *v4;
  __int64 error_code;
  int comparison;
  __int64 v7;
  __int64 procedure_address;

  v1 = unk_140024448[a1];
  if (v1 == -1) {
    return 0;
  }
  if (v1 != 0) {
    return v1;
  }
  while (a3 != a4) {
    v2 = (unsigned int)*a3;
    v3 = qword_140024430[v2];
    if (v3 == 0) {
      v4 = (_WORD *)off_14001b840[v2];
      v3 = LoadLibraryExW(v4, 0, 2048);
      if (v3 == 0) {
        // never ran
        error_code = GetLastError();
        if ((int)error_code == 87) {
          comparison = wcsncmp(v4,(_WORD *)&word_14001b8f0, 7);
          if (comparison != 0) {
            v3 = LoadLibraryExW(v4, 0, 0);
            if (v3 != 0) {
              goto LABEL_1400178e5;
            }
          }
        }
        _InterlockedExchange64((__int64 *)&qword_140024430[v2],-1);
        goto LABEL_1400178d9;
      }
LABEL_1400178e5:
      v7 = _InterlockedExchange64((__int64 *)&qword_140024430[v2], v3);
      if (v7 == 0) {
        goto LABEL_140017905;
      }
      FreeLibrary(v3);
      goto LABEL_140017905;
    }
    if (v3 != -1) {
      goto LABEL_140017905;
    }
LABEL_1400178d9:
    a3++;
    continue;
LABEL_140017905:
    procedure_address = GetProcAddress(v3, a2);
    if (procedure_address == 0) {
      // never ran
      _InterlockedExchange64((__int64 *)&unk_140024448[a1],-1);
      return 0;
    }
    _InterlockedExchange64((__int64 *)&unk_140024448[a1], procedure_address);
    return procedure_address;
  }
  _InterlockedExchange64((__int64 *)&unk_140024448[a1],-1);
  return 0;
}

// function at 0x1794c, read from the machine it runs on

__int64 sub_14001794c(_QWORD a1)
{
  __int64 v1;
  int *v2;
  unsigned int v3;
  __int64 v4;
  unsigned __int16 *v5;
  __int64 error_code;
  int comparison;
  __int64 v8;
  __int64 procedure_address;

  v1 = unk_140024448[0];
  if (v1 == -1) {
    v1 = 0;
  }
  else if (v1 == 0) {
    v2 = (int *)&dword_14001b900;
    while (true) {
      if ((__int64)v2 == (__int64)&byte_14001b908) {
        // never ran
        _InterlockedExchange64((__int64 *)&unk_140024448,-1);
        return TlsAlloc();
      }
      v3 = (unsigned int)*v2;
      v4 = qword_140024430[v3];
      if (v4 == 0) {
        v5 = (_WORD *)off_14001b840[v3];
        v4 = LoadLibraryExW(v5, 0, 2048);
        if (v4 != 0) {
          break;
        }
        error_code = GetLastError();
        if ((int)error_code == 87) {
          // never ran
          comparison = wcsncmp(v5,(_WORD *)&word_14001b8f0, 7);
          if (comparison != 0) {
            v4 = LoadLibraryExW(v5, 0, 0);
            if (v4 != 0) {
              goto LABEL_1400178e5;
            }
          }
        }
        _InterlockedExchange64((__int64 *)&qword_140024430[v3],-1);
        goto LABEL_1400178d9;
LABEL_1400178e5:
        v8 = _InterlockedExchange64((__int64 *)&qword_140024430[v3], v4);
        if (v8 == 0) {
          goto LABEL_140017905;
        }
        FreeLibrary(v4);
        goto LABEL_140017905;
      }
      if (v4 != -1) {
        goto LABEL_140017905;
      }
LABEL_1400178d9:
      v2++;
      continue;
LABEL_140017905:
      procedure_address = GetProcAddress(v4,&byte_14001b908);
      if (procedure_address == 0) {
        // never ran
        _InterlockedExchange64((__int64 *)&unk_140024448,-1);
        procedure_address = 0;
      }
      else {
        _InterlockedExchange64((__int64 *)&unk_140024448, procedure_address);
      }
      if (procedure_address == 0) {
        return TlsAlloc();
      }
      return (*(code *)procedure_address)(a1);
    }
    goto LABEL_1400178e5;
  }
  if (v1 == 0) {
    return TlsAlloc();
  }
  return (*(code *)v1)(a1,&byte_14001b908,&dword_14001b900,&byte_14001b908);
}

// function at 0x17a24, read from the machine it runs on

__int64 sub_140017a24(unsigned int a1, _QWORD a2)
{
  __int64 v1;

  v1 = sub_1400177fc(3,"FlsSetValue",&byte_14001b940,"FlsSetValue");
  if (v1 == 0) {
    return TlsSetValue((unsigned __int64)a1, a2);
  }
  return (*(code *)v1)((unsigned __int64)a1, a2);
}

// function at 0x17a78, read from the machine it runs on

__int64 sub_140017a78(_QWORD a1, unsigned int a2, unsigned int a3)
{
  __int64 v1;

  v1 = sub_1400177fc(4,"InitializeCriticalSectionEx",&byte_14001b958,"InitializeCriticalSectionEx");
  if (v1 == 0) {
    return InitializeCriticalSectionAndSpinCount(a1,(unsigned __int64)a2);
  }
  return (*(code *)v1)(a1,(unsigned __int64)a2,(unsigned __int64)a3);
}

// function at 0x17be7, read from the machine it runs on

void sub_140017be7(_QWORD a1, _QWORD a2, _QWORD a3, _QWORD a4)
{

  // in the run, nobody used what it leaves in rax or xmm0 when it comes back: it is not said here
  _lock_locales(a1, a2, a3, a4);
  return;
}

// function at 0x17bf3, read from the machine it runs on

__int64 sub_140017bf3(_QWORD a1)
{

  return (__int64)malloc(a1);
}

// function at 0x17bf9, read from the machine it runs on

__int64 sub_140017bf9(_QWORD a1, _QWORD a2, _QWORD a3, _QWORD a4)
{

  return setlocale(a1, a2, a3, a4);
}

// function at 0x17bff, read from the machine it runs on

__int64 sub_140017bff(_QWORD a1, _QWORD a2, _QWORD a3, _QWORD a4)
{

  return __pctype_func(a1, a2, a3, a4);
}

// function at 0x17c05, read from the machine it runs on

__int64 sub_140017c05(_QWORD a1, _QWORD a2, _QWORD a3, _QWORD a4)
{

  return ___lc_locale_name_func(a1, a2, a3, a4);
}

// function at 0x17c0b, read from the machine it runs on

__int64 sub_140017c0b(_QWORD a1, _QWORD a2, _QWORD a3, _QWORD a4)
{

  return ___lc_codepage_func(a1, a2, a3, a4);
}

// function at 0x17c17, read from the machine it runs on

__int64 sub_140017c17(_QWORD a1, _QWORD a2, _QWORD a3, _QWORD a4)
{

  return ___mb_cur_max_func(a1, a2, a3, a4);
}

// function at 0x17c3b, read from the machine it runs on

__int64 sub_140017c3b(_QWORD a1, _QWORD a2, _QWORD a3, _QWORD a4)
{

  return _crt_atexit(a1, a2, a3, a4);
}

// function at 0x17c4d, read from the machine it runs on

void sub_140017c4d(_QWORD a1, _QWORD a2, _QWORD a3, _QWORD a4)
{

  // in the run, nobody used what it leaves in rax or xmm0 when it comes back: it is not said here
  _set_app_type(a1, a2, a3, a4);
  return;
}

// function at 0x17c59, read from the machine it runs on

__int64 sub_140017c59(_QWORD a1, _QWORD a2, _QWORD a3, _QWORD a4)
{

  return _configure_wide_argv(a1, a2, a3, a4);
}

// function at 0x17c5f, read from the machine it runs on

void sub_140017c5f(_QWORD a1, _QWORD a2, _QWORD a3, _QWORD a4)
{

  // in the run, nobody used what it leaves in rax or xmm0 when it comes back: it is not said here
  _initialize_wide_environment(a1, a2, a3, a4);
  return;
}

// function at 0x17c65, read from the machine it runs on

__int64 sub_140017c65(_QWORD a1, _QWORD a2, _QWORD a3, _QWORD a4)
{

  return _get_initial_wide_environment(a1, a2, a3, a4);
}

// function at 0x17c6b, read from the machine it runs on

void sub_140017c6b(_QWORD a1, _QWORD a2, _QWORD a3, _QWORD a4)
{

  // in the run, nobody used what it leaves in rax or xmm0 when it comes back: it is not said here
  _initterm(a1, a2, a3, a4);
  return;
}

// function at 0x17c71, read from the machine it runs on

__int64 sub_140017c71(_QWORD a1, _QWORD a2, _QWORD a3, _QWORD a4)
{

  return _initterm_e(a1, a2, a3, a4);
}

// function at 0x17c83, read from the machine it runs on

void sub_140017c83(_QWORD a1, _QWORD a2, _QWORD a3, _QWORD a4)
{

  // in the run, nobody used what it leaves in rax or xmm0 when it comes back: it is not said here
  _set_fmode(a1, a2, a3, a4);
  return;
}

// function at 0x17c89, read from the machine it runs on

__int64 sub_140017c89(_QWORD a1, _QWORD a2, _QWORD a3, _QWORD a4)
{

  return __p___argc(a1, a2, a3, a4);
}

// function at 0x17c8f, read from the machine it runs on

__int64 sub_140017c8f(_QWORD a1, _QWORD a2, _QWORD a3, _QWORD a4)
{

  return __p___wargv(a1, a2, a3, a4);
}

// function at 0x17ca1, read from the machine it runs on

void sub_140017ca1(_QWORD a1, _QWORD a2, _QWORD a3, _QWORD a4)
{

  // in the run, nobody used what it leaves in rax or xmm0 when it comes back: it is not said here
  _configthreadlocale(a1, a2, a3, a4);
  return;
}

// function at 0x17cad, read from the machine it runs on

__int64 sub_140017cad(_QWORD a1, _QWORD a2, _QWORD a3, _QWORD a4)
{

  return __p__commode(a1, a2, a3, a4);
}

// function at 0x1180, read from the machine it runs on

void sub_140001180(_QWORD a1, _QWORD a2, _QWORD a3, _QWORD a4)
{

  sub_14001347c(sub_140018ca0, a2, a3, a4);
  return;
}

// function at 0x1150, read from the machine it runs on

void sub_140001150(_QWORD a1, _QWORD a2, _QWORD a3, _QWORD a4)
{

  sub_14001347c(sub_140018c00, a2, a3, a4);
  return;
}

// function at 0x1140, read from the machine it runs on

void sub_140001140(_QWORD a1, _QWORD a2, _QWORD a3, _QWORD a4)
{

  sub_14001347c(sub_140018c60, a2, a3, a4);
  return;
}

// function at 0x1000, read from the machine it runs on

void sub_140001000(_QWORD a1, _QWORD a2, _QWORD a3, _QWORD a4)
{

  sub_14001347c(sub_1400189b0, a2, a3, a4);
  return;
}

// function at 0x13e0, read from the machine it runs on

struct_48 * sub_1400013e0(struct_48 *a1)
{

  a1->f_10 = 0;
  a1->f_8 = "bad array new length";
  a1->f_0 = &std__bad_array_new_length__vtable;
  return a1;
}

// function at 0x1410, read from the machine it runs on

void sub_140001410(void)
{
  _BYTE var_28 [40];

  sub_1400013e0(var_28);
  sub_1400149cc(var_28,&byte_140021420);
}

// function at 0x14b0, read from the machine it runs on

void sub_1400014b0(void)
{

  sub_1400127b0("string too long");
}

// function at 0x1590, read from the machine it runs on

struct_49 * sub_140001590(struct_49 *a1)
{

  a1->f_0 = 1;
  a1->f_8 = &off_140023090;
  return a1;
}

// function at 0x15b0, read from the machine it runs on

struct_52 * sub_1400015b0(struct_52 *a1, struct_51 *a2, struct_52 *a3, __int64 a4)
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
    __int64 f_60;
    __int64 f_68;
    __int64 f_70;
    __int64 f_78;
    __int64 f_80;
    __int64 f_88;
    __int64 f_90;
    __int64 f_98;
    __int64 f_a0;
    unsigned __int8 unknown_a8[64];
  } LocalFrame;
  unsigned __int64 v1;
  struct_52 *v2;
  __int64 v3;
  unsigned __int64 v4;
  unsigned __int64 v5;
  unsigned __int64 v6;
  __int64 *v7;
  unsigned __int64 v8;
  __int64 in_XMM3;
  unsigned __int64 v9;
  unsigned __int64 v10;
  unsigned __int64 v11;
  unsigned __int64 v12;
  __int64 v13;
  unsigned __int8 *v14;
  struct_52 *v15;
  unsigned __int64 v16;
  struct_52 *v17;
  struct_52 *v18;
  __int64 v19;
  unsigned __int64 v20;
  __int64 *v21;
  unsigned __int64 v22;
  struct_52 *v23;
  struct_52 *v24;
  __int64 v25;
  LocalFrame frame;

  // nobody knows which one it gives back, what it leaves in rax or in xmm0
  // when an exception passes through it, what it destroys is not written
  frame.f_a0 = qword_140023020 ^ (__int64)&frame;
  frame.f_50 = (__int64)a1;
  frame.f_30 = 0;
  frame.f_40 = 0;
  frame.f_48 = 0;
  v1 = (unsigned __int64)a3->f_10;
  if ((unsigned __int64)a3->f_18 < 16) {
    // never ran
    v2 = a3;
  }
  else {
    // never ran
    v2 = a3->f_0;
  }
  if (v1 < 16) {
    // never ran
    v3 = (__int64)v2->f_8;
    frame.f_30 = (__int64)v2->f_0;
    frame.f_38 = v3;
    v4 = 15;
  }
  else {
    // never ran
    v5 = v1 | 0xf;
    v4 = min(v5, 0x7fffffffffffffffULL);
    if (v4 + 1 < 4096) {
      v6 = v1 | 0xf;
      if ((__int64)min(v6, 0x7fffffffffffffffULL) == -1) {
        v7 = (__int64 *)0x0;
      }
      else {
        v8 = v1 | 0xf;
        v7 = sub_140013208((__int64)min(v8, 0x7fffffffffffffffULL) + 1);
        in_XMM3 = 0;
      }
    }
    else {
      v9 = v1 | 0xf;
      v10 = min(v9, 0x7fffffffffffffffULL);
      if (v10 + 40 < v10 + 1) {
        sub_140001410();
      }
      v11 = v1 | 0xf;
      v12 = sub_140013208((__int64)min(v11, 0x7fffffffffffffffULL) + 40);
      if (v12 == 0) {
        goto LABEL_140001806;
      }
      v7 = (__int64 *)(v12 + 39 & 0xffffffffffffffe0ULL);
      v7[-1] = v12;
      in_XMM3 = 0;
    }
    frame.f_30 = (__int64)v7;
    sub_140014aa0(v7, v2, v1 + 1, in_XMM3);
    a3 = (struct_52 *)0x0;
    a4 = 0;
  }
  frame.f_40 = v1;
  frame.f_48 = v4;
  frame.f_50 = (__int64)&frame + 0x30;
  v13 = (__int64)a2->f_8;
  frame.f_60 = (__int64)a2->f_0;
  frame.f_68 = v13;
  if (v1 != 0) {
    // never ran
    if (v4 - v1 < 2) {
      frame.f_20 = 2;
      sub_140005900((void *)&frame.f_30, 2, a3,": ", 2LL);
      a4 = 0;
    }
    else {
      frame.f_40 = v1 + 2;
      v14 = (_BYTE *)((v4 > 15 ? frame.f_30 : (__int64)&frame + 0x30) + v1);
      *(_WORD *)v14 = 8250;
      v14[2] = 0;
    }
  }
  v15 = (struct_52 *)frame.f_68;
  (*(code *)v15->f_0->f_10)(v15,(void *)&frame.f_60,(unsigned __int64)(unsigned int)frame.f_60, a4, frame.f_20, frame.f_28, frame.f_30, frame.f_38, frame.f_40, frame.f_48, frame.f_50, frame.f_58);
  sub_140005490((void *)&frame.f_30,(unsigned __int64)frame.f_78 > 15 ? frame.f_60 : (__int64)&frame + 0x60, frame.f_70, 0.0);
  v16 = (unsigned __int64)frame.f_78;
  if (v16 >= 16) {
    // never ran
    v17 = (struct_52 *)frame.f_60;
    if (v16 + 1 < 4096) {
      v18 = v17;
    }
    else {
      v18 = *(void **)((__int64)v17 - 8);
      if ((unsigned __int64)v17 - (unsigned __int64)v18 - 8 >= 32) {
        _invalid_parameter_noinfo_noreturn();
        __debugbreak();
        v18 = (struct_52 *)0x0;
      }
    }
    sub_140013200(v18);
  }
  v19 = frame.f_30;
  frame.f_80 = v19;
  frame.f_88 = frame.f_38;
  v20 = (unsigned __int64)frame.f_48;
  frame.f_90 = frame.f_40;
  frame.f_98 = v20;
  frame.f_40 = 0;
  frame.f_48 = 15;
  *(_BYTE *)((__int64)&frame + 0x30) = 0;
  a1->f_0 = &std__exception__vtable;
  v21 = (__int64 *)&a1->f_8;
  *v21 = 0;
  a1->f_10 = 0;
  frame.f_60 = v20 > 15 ? v19 : (__int64)&frame + 0x80;
  *(_BYTE *)((__int64)&frame + 0x68) = 1;
  sub_1400148e4((void *)&frame.f_60, v21);
  a1->f_0 = &std__runtime_error__vtable;
  v22 = (unsigned __int64)frame.f_98;
  if (v22 < 16) {
    goto LABEL_140001812;
  }
  v23 = (struct_52 *)frame.f_80;
  if (v22 + 1 < 4096) {
    // never ran
    v24 = v23;
    goto LABEL_14000180d;
  }
  v24 = *(void **)((__int64)v23 - 8);
  if ((unsigned __int64)v23 - (unsigned __int64)v24 - 8 < 32) {
    goto LABEL_14000180d;
  }
LABEL_140001806:
  _invalid_parameter_noinfo_noreturn();
  __debugbreak();
  v24 = (struct_52 *)0x0;
LABEL_14000180d:
  sub_140013200(v24);
LABEL_140001812:
  a1->f_0 = &off_14001b9e0;
  v25 = (__int64)a2->f_8;
  a1->f_18 = (__int64)a2->f_0;
  a1->f_20 = (struct_52 *)v25;
  return a1;
}

// function at 0x1a40, read from the machine it runs on

struct_53 * sub_140001a40(struct_53 *a1)
{

  a1->f_10 = 0;
  a1->f_8 = "bad cast";
  a1->f_0 = &std__bad_cast__vtable;
  return a1;
}

// function at 0x1a70, read from the machine it runs on

void sub_140001a70(void)
{
  _BYTE var_28 [40];

  sub_140001a40(var_28);
  sub_1400149cc(var_28,&byte_140021298);
}

// function at 0x2220, read from the machine it runs on

struct_52 * sub_140002220(struct_52 *a1, __int64 a2, struct_59 *a3, double a4)
{
  typedef struct {
    unsigned __int8 unknown_0[32];
    __int64 f_20;
    __int64 f_28;
    __int64 f_30;
    unsigned __int8 unknown_38[8];
    __int64 f_40;
    __int64 f_48;
    __int64 f_50;
    unsigned __int8 unknown_58[32];
  } LocalFrame;
  __int64 v1;
  __int64 v2;
  __int64 v3;
  unsigned __int64 v4;
  void **v5;
  void **v6;
  LocalFrame frame;

  // the function at 0x1400015b0 has an exception path that is not read: it is also given what was put in the stack for it
  // when an exception passes through it, what it destroys is not written
  frame.f_50 = qword_140023020 ^ (__int64)&frame;
  frame.f_20 = (__int64)a1;
  v1 = (__int64)a3->f_0;
  v2 = (__int64)a3->f_8;
  frame.f_30 = 0;
  frame.f_40 = 0;
  frame.f_48 = 15;
  *(_BYTE *)((__int64)&frame + 0x30) = 0;
  v3 = -1;
  while (*(_BYTE *)(a2 + v3 + 1) != 0) {
    // never ran
    v3++;
  }
  sub_140005330((void *)&frame.f_30, a2, v3 + 1, a4);
  frame.f_20 = v1;
  frame.f_28 = v2;
  sub_1400015b0(a1,(void **)&frame.f_20,(void *)&frame.f_30, 0, v1);
  v4 = (unsigned __int64)frame.f_48;
  if (v4 >= 16) {
    // never ran
    v5 = (void **)frame.f_30;
    if (v4 + 1 < 4096) {
      v6 = v5;
    }
    else {
      v6 = (void **)v5[-1];
      if ((unsigned __int64)v5 - (unsigned __int64)v6 - 8 >= 32) {
        _invalid_parameter_noinfo_noreturn();
        __debugbreak();
        v6 = (void **)0x0;
      }
    }
    sub_140013200(v6);
  }
  a1->f_0 = &off_14001b9e0;
  return a1;
}

// function at 0x5490, read from the machine it runs on

struct_89 * sub_140005490(struct_89 *a1, void *a2, unsigned __int64 a3, double a4)
{
  unsigned __int64 v1;
  unsigned __int64 v2;
  unsigned __int8 *v3;
  unsigned __int8 *v4;

  v1 = (unsigned __int64)a1->f_10;
  v2 = (unsigned __int64)a1->f_18;
  if (v2 - v1 < a3) {
    return sub_140005900(a1, a3, v2, a2, a3);
  }
  a1->f_10 = v1 + a3;
  if (v2 < 16) {
    // never ran
    v3 = (_BYTE *)a1;
  }
  else {
    // never ran
    v3 = a1->f_0;
  }
  v4 = v3 + v1;
  sub_140014aa0(v4, a2, a3, a4);
  v4[a3] = 0;
  return a1;
}

// function at 0x5720, read from the machine it runs on

void sub_140005720(void)
{

  sub_1400127d4("invalid string position");
}

// function at 0x5900, read from the machine it runs on

struct_89 * sub_140005900(struct_89 *a1, unsigned __int64 a2, _QWORD a3, double a4, __int64 a5)
{
  unsigned __int64 v1;
  unsigned __int64 v2;
  unsigned __int64 v3;
  unsigned __int64 v4;
  unsigned __int64 v5;
  __int64 v6;
  unsigned __int64 v7;
  unsigned __int64 v8;
  unsigned __int64 v9;
  unsigned __int64 v10;
  unsigned __int64 v11;
  __int64 v12;
  void *v13;
  unsigned __int64 v14;
  unsigned __int64 v15;
  __int64 v16;
  unsigned __int64 v17;
  unsigned __int64 v18;
  unsigned __int64 v19;
  __int64 v20;
  unsigned __int64 v21;
  unsigned __int8 *v22;
  void *in_R9;
  void **v23;
  unsigned __int8 *v24;
  void **v25;

  v1 = (unsigned __int64)a1->f_10;
  if (0x7fffffffffffffffULL - v1 < a2) {
    // never ran
    sub_1400014b0();
  }
  v2 = v1 + a2 | 0xf;
  v3 = (unsigned __int64)a1->f_18;
  if (v2 < 0x8000000000000000ULL) {
    // never ran
    v4 = v3 >> 1;
    if (0x7fffffffffffffffULL - v4 >= v3) {
      v5 = v4 + v3;
      v6 = (__int64)max(v2, v5);
      v7 = v1 + a2 | 0xf;
      v8 = (v3 >> 1) + v3;
      v9 = max(v7, v8);
      if (v9 + 1 < 4096) {
        v10 = v1 + a2 | 0xf;
        v11 = (v3 >> 1) + v3;
        v12 = (__int64)max(v10, v11);
        if (v12 == -1) {
          v13 = (void *)0x0;
          goto LABEL_1400059ca;
        }
        v14 = v1 + a2 | 0xf;
        v15 = (v3 >> 1) + v3;
        v16 = (__int64)max(v14, v15);
        v13 = sub_140013208(v16 + 1);
        a4 = 0.0;
        goto LABEL_1400059ca;
      }
      v17 = v1 + a2 | 0xf;
      v18 = (v3 >> 1) + v3;
      v19 = max(v17, v18);
      if (v19 + 1 >= v19 + 40) {
        sub_140001410();
      }
      v20 = v6 + 40;
      goto LABEL_14000599a;
    }
  }
  v20 = -0x7fffffffffffffd9LL;
  v6 = 0x7fffffffffffffffLL;
LABEL_14000599a:
  v21 = sub_140013208(v20);
  if (v21 == 0) {
    goto LABEL_140005a34;
  }
  v13 = (void *)(v21 + 39 & 0xffffffffffffffe0ULL);
  *(_QWORD *)((__int64)v13 - 8) = v21;
  a4 = 0.0;
LABEL_1400059ca:
  a1->f_10 = v1 + a2;
  a1->f_18 = v6;
  if (v3 < 16) {
    // never ran
    sub_140014aa0(v13, a1, v1,*(__int64 *)&a4);
    v22 = (_BYTE *)((__int64)v13 + v1);
    sub_140014aa0(v22, in_R9, a5, 0);
    v22[a5] = 0;
  }
  else {
    // never ran
    v23 = (void **)a1->f_0;
    sub_140014aa0(v13, v23, v1,*(__int64 *)&a4);
    v24 = (_BYTE *)((__int64)v13 + v1);
    sub_140014aa0(v24, in_R9, a5, 0);
    v24[a5] = 0;
    if (v3 + 1 < 4096) {
      v25 = v23;
    }
    else {
      v25 = (void **)v23[-1];
      if ((unsigned __int64)v23 - (unsigned __int64)v25 - 8 >= 32) {
        goto LABEL_140005a34;
      }
    }
    sub_140013200(v25);
  }
  a1->f_0 = (_BYTE *)v13;
  return a1;
LABEL_140005a34:
  _invalid_parameter_noinfo_noreturn();
  __debugbreak();
}

// function at 0x5fe0, read from the machine it runs on

__int64 sub_140005fe0(_BYTE *a1)
{
  typedef struct {
    __int64 f_0;
    unsigned __int8 f_8;
    unsigned __int8 unknown_9[7];
    __int64 f_10;
    __int64 f_18;
    __int64 f_20;
    __int64 f_28;
    __int64 f_30;
    __int64 f_38;
    unsigned __int8 unknown_40[24];
  } LocalFrame;
  void **v1;
  __int64 v2;
  unsigned __int8 *v3;
  int *v4;
  unsigned int v5;
  unsigned int v6;
  int v7;
  __int64 v8;
  __int64 v9;
  __int64 v10;
  struct_118 *v11;
  void **v12;
  LocalFrame frame;

  // when an exception passes through it, what it destroys is not written
  v1 = (void **)*(void **)(a1 + (__int64)*(int *)((__int64)*(void **)a1 + 4) + 72);
  if (v1 == (void **)0x0) {
    return (__int64)a1;
  }
  sub_140006130(&frame, a1);
  if (frame.f_8 != 0) {
    // never ran
    v2 = (*(code *)*(__int64 *)((__int64)*v1 + 0x68))(v1);
    if ((int)v2 == -1) {
      v3 = a1 + *(int *)((__int64)*(void **)a1 + 4);
      v4 = (int *)(v3 + 16);
      v5 = (unsigned int)*v4 & 0x13 | 4;
      *v4 = v5;
      v6 = *(_DWORD *)(v3 + 20);
      v7 = (int)v5 & (int)v6;
      if (v7 != 0) {
        if ((v6 & 4) == 0) {
          v8 = (unsigned __int8)(v7 & 2) == 0 ? (__int64)"ios_base::eofbit set" : (__int64)"ios_base::failbit set";
        }
        else {
          v8 = (__int64)"ios_base::badbit set";
        }
        v9 = (__int64)sub_140001590((__int64 *)&frame.f_10);
        sub_140002220((__int64 *)&frame.f_20, v8, v9, 0.0);
        sub_1400149cc((__int64 *)&frame.f_20,&byte_1400212b8);
      }
    }
  }
  v10 = sub_140012c94();
  if ((unsigned __int8)v10 == 0) {
    // never ran
    sub_1400061b0(frame.f_0);
  }
  v11 = (struct_118 *)frame.f_0;
  v12 = (void **)*(void **)(v11->f_0->f_4 + (__int64)v11 + 72);
  if (v12 == (void **)0x0) {
    return (__int64)a1;
  }
  (*(code *)*(__int64 *)((__int64)*v12 + 0x10))(v12, v11, 0, 0, v11,*(__int64 *)((__int64)&frame + 8), frame.f_10, frame.f_18, frame.f_20, frame.f_28, frame.f_30, frame.f_38);
  return (__int64)a1;
}

// function at 0x6130, read from the machine it runs on

struct_115 * sub_140006130(struct_115 *a1, unsigned __int8 *a2)
{
  struct_112 *v1;
  void **v2;
  int v3;
  void *v4;
  unsigned __int8 v5;

  // when an exception passes through it, what it destroys is not written
  a1->f_0 = (void **)a2;
  v1 = *(void **)a2;
  v2 = (void **)*(void **)(a2 + (__int64)v1->f_4 + 72);
  if (v2 != (void **)0x0) {
    // never ran
    (*(code *)*(__int64 *)((__int64)*v2 + 8))(v2, v1);
    v1 = *(void **)a2;
  }
  v3 = v1->f_4;
  if (*(int *)(a2 + (__int64)v3 + 16) == 0) {
    // never ran
    v4 = *(void **)(a2 + (__int64)v3 + 80);
    if (v4 != (void *)0x0 && v4 != a2) {
      sub_140005fe0(v4);
      v5 = *(int *)(a2 + (__int64)*(int *)((__int64)*(void **)a2 + 4) + 16) == 0;
      a1->f_8 = v5;
      return a1;
    }
    v5 = 1;
  }
  else {
    v5 = 0;
  }
  a1->f_8 = v5;
  return a1;
}

// function at 0x61b0, read from the machine it runs on

struct_17 * sub_1400061b0(struct_118 *a1)
{
  struct_17 *v1;
  int v2;
  void **v3;
  __int64 v4;
  unsigned __int8 *v5;
  int *v6;
  unsigned int v7;
  unsigned int v8;
  unsigned int v9;
  __int64 v10;
  __int64 v11;
  _BYTE var_48 [72];

  // it catches exceptions: what it does then (its __except or catch) is NOT written
  // when an exception passes through it, what it destroys is not written
  v1 = a1->f_0;
  v2 = v1->f_4;
  if (*(int *)(v2 + (__int64)a1 + 16) != 0) {
    return v1;
  }
  if ((unsigned __int8)(a1->f_18[(__int64)v2] & 2) == 0) {
    return v1;
  }
  v3 = (void **)*(void **)(v2 + (__int64)a1 + 72);
  // an exception raised here is caught by this function, and what it does then is not written
  v4 = (*(code *)*(__int64 *)((__int64)*v3 + 0x68))(v3,(__int64)v2);
  if ((int)v4 != -1) {
    return (struct_17 *)v4;
  }
  v5 = (_BYTE *)(a1->f_0->f_4 + (__int64)a1);
  v6 = (int *)(v5 + 16);
  v7 = (unsigned int)*v6 & 0x13 | 4;
  *v6 = v7;
  v8 = *(_DWORD *)(v5 + 20);
  v9 = v7 & v8;
  if (v9 == 0) {
    return (struct_17 *)(unsigned __int64)v9;
  }
  if ((v8 & 4) == 0) {
    // never ran
    v10 = (unsigned __int8)(v9 & 2) == 0 ? (__int64)"ios_base::eofbit set" : (__int64)"ios_base::failbit set";
  }
  else {
    v10 = (__int64)"ios_base::badbit set";
  }
  // an exception raised here is caught by this function, and what it does then is not written
  v11 = (__int64)sub_140001590(var_48);
  // an exception raised here is caught by this function, and what it does then is not written
  sub_140002220((__int64)var_48 + 0x10, v10, v11, 0.0);
  // an exception raised here is caught by this function, and what it does then is not written
  sub_1400149cc((__int64)var_48 + 0x10,&byte_1400212b8);
}

// function at 0x6620, read from the machine it runs on

__int64 sub_140006620(void)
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
    __int64 f_60;
    __int64 f_68;
    unsigned __int8 unknown_70[24];
  } LocalFrame;
  __int64 v1;
  __int64 v2;
  unsigned __int8 v3;
  void *file;
  __int64 v5;
  int v6;
  unsigned __int64 v7;
  void **v8;
  void **v9;
  __int64 v10;
  unsigned __int64 v11;
  unsigned __int8 v12;
  void **v13;
  void **v14;
  LocalFrame frame;

  // when an exception passes through it, what it destroys is not written
  frame.f_68 = qword_140023020 ^ (__int64)&frame;
  frame.f_48 = 0;
  frame.f_58 = 0;
  frame.f_60 = 7;
  *(_WORD *)((__int64)&frame + 0x48) = 0;
  if (dword_1400244c8 == 0) {
    // never ran
    frame.f_20 = (__int64)&byte_140024498;
    EnterCriticalSection(&byte_140024498);
    v1 = (__int64)__acrt_iob_func(2);
    qword_1400244c0 = v1;
    v2 = sub_14000f040(&byte_14001c4b0,(void *)&frame.f_48);
    if ((unsigned __int8)v2 == 0) {
      v3 = 0;
    }
    else {
      file = _wfopen((_WORD *)((unsigned __int64)frame.f_60 > 7 ? frame.f_48 : (__int64)&frame + 0x48),(_WORD *)&word_14001c4d8);
      if (file == (void *)0x0) {
        v3 = 1;
      }
      else {
        setvbuf(file,(char *)0x0, 4, 0);
        qword_1400244c0 = (__int64)file;
        v3 = 0;
      }
    }
    frame.f_28 = 0;
    frame.f_38 = 0;
    frame.f_40 = 7;
    *(_WORD *)((__int64)&frame + 0x28) = 0;
    v5 = sub_14000f040(&byte_14001c4e0,(void *)&frame.f_28);
    if ((unsigned __int8)v5 == 0) {
      v6 = 4;
    }
    else {
      v6 = _wtoi((_WORD *)((unsigned __int64)frame.f_40 > 7 ? frame.f_28 : (__int64)&frame + 0x28));
    }
    dword_1400244c8 = v6;
    v7 = (unsigned __int64)frame.f_40;
    if (v7 >= 8) {
      v8 = (void **)frame.f_28;
      if (v7 * 2 + 2 < 4096) {
        v9 = v8;
      }
      else {
        v9 = (void **)v8[-1];
        if ((unsigned __int64)v8 - (unsigned __int64)v9 - 8 >= 32) {
          _invalid_parameter_noinfo_noreturn();
          __debugbreak();
          v9 = (void **)0x0;
        }
      }
      sub_140013200(v9);
    }
    frame.f_38 = 0;
    frame.f_40 = 7;
    *(_WORD *)((__int64)&frame + 0x28) = 0;
    LeaveCriticalSection(&byte_140024498);
    if (v3 != 0) {
      v10 = frame.f_48;
      sub_140006950(&byte_14001c520,(unsigned __int64)frame.f_60 > 7 ? v10 : (__int64)&frame + 0x48, 0, 0, frame.f_20, frame.f_28, frame.f_30, frame.f_38, frame.f_40, v10, frame.f_50, frame.f_58);
    }
    v11 = frame.f_60;
    v12 = 1;
  }
  else {
    v11 = 7;
    v12 = 0;
  }
  if (v11 < 8) {
    return v12;
  }
  v13 = (void **)frame.f_48;
  if (v11 * 2 + 2 < 4096) {
    // never ran
    v14 = v13;
  }
  else {
    // never ran
    v14 = (void **)v13[-1];
    if ((unsigned __int64)v13 - (unsigned __int64)v14 - 8 >= 32) {
      _invalid_parameter_noinfo_noreturn();
      __debugbreak();
      v14 = (void **)0x0;
    }
  }
  sub_140013200(v14);
  return v12;
}

// function at 0x6bb0, read from the machine it runs on

__int64 sub_140006bb0(void)
{
  void *v1;
  void *v2;

  EnterCriticalSection(&byte_140024498);
  fflush((*(void **)&qword_1400244c0));
  v1 = __acrt_iob_func(2);
  fflush(v1);
  v2 = __acrt_iob_func(1);
  fflush(v2);
  return LeaveCriticalSection(&byte_140024498);
}

// function at 0x6c80, read from the machine it runs on

void sub_140006c80(void)
{

  sub_1400127b0("vector too long");
}

// function at 0x6ca0, read from the machine it runs on

__int64 sub_140006ca0(_WORD *a1, __int64 a2)
{
  unsigned __int16 *v1;

  for (v1 = a1; *v1 == *(_WORD *)((__int64)v1 + (a2 - (__int64)a1)); v1++) {
    // never ran
    if (*v1 == 0) {
      return 0;
    }
  }
  return (unsigned __int64)(-(unsigned int)(*v1 < *(_WORD *)((__int64)v1 + (a2 - (__int64)a1))) | 1);
}

// function at 0x8460, read from the machine it runs on

struct_133 * sub_140008460(struct_133 *a1, _QWORD a2, _QWORD a3, double a4, unsigned __int64 a5, void *a6, unsigned __int64 a7)
{
  unsigned __int64 v1;
  unsigned __int64 v2;
  unsigned __int64 v3;
  __int64 v4;
  unsigned __int64 v5;
  unsigned __int64 v6;
  void *v7;
  unsigned __int64 v8;
  unsigned __int64 v9;
  unsigned __int64 v10;
  __int64 v11;
  __int64 v12;
  void *in_R9;

  a1->f_0[0] = (struct_133 *)0x0;
  a1->f_10 = 0;
  a1->f_18 = 0;
  v1 = a5 + a7;
  if (v1 >= 8) {
    // never ran
    v2 = v1 | 7;
    if ((a5 + a7 | 7) < 0x7ffffffffffffffeULL) {
      v3 = a5 + a7 | 7;
      v4 = (__int64)max(v2, 10);
      if (max(v3, 10) + 1 >= 0x8000000000000000ULL) {
        goto LABEL_140008594;
      }
      v5 = a5 + a7 | 7;
      if (max(v5, 10) * 2 + 2 < 4096) {
        v6 = a5 + a7 | 7;
        if ((__int64)max(v6, 10) * 2 == -2) {
          v7 = (void *)0x0;
          goto LABEL_140008540;
        }
        v8 = a5 + a7 | 7;
        v7 = sub_140013208((__int64)max(v8, 10) * 2 + 2);
        a4 = 0.0;
        goto LABEL_140008540;
      }
      v9 = v4 * 2 + 2;
    }
    else {
      v9 = 0xfffffffffffffffeULL;
      v4 = 0x7ffffffffffffffeLL;
    }
    if (v9 >= v9 + 39) {
      goto LABEL_140008594;
    }
    v10 = sub_140013208(v9 + 39);
    if (v10 == 0) {
      _invalid_parameter_noinfo_noreturn();
      __debugbreak();
    }
    v7 = (void *)(v10 + 39 & 0xffffffffffffffe0ULL);
    *(_QWORD *)((__int64)v7 - 8) = v10;
    a4 = 0.0;
LABEL_140008540:
    a1->f_0[0] = (struct_133 *)v7;
    goto LABEL_140008543;
LABEL_140008594:
    sub_140001410();
  }
  v7 = (void *)a1;
  v4 = 7;
LABEL_140008543:
  a1->f_18 = v4;
  v11 = (__int64)a5 * 2;
  v12 = (__int64)a5 + (__int64)a7;
  a1->f_10 = v12;
  sub_140014aa0(v7, in_R9, v11,*(__int64 *)&a4);
  sub_140014aa0((void *)(v11 + (__int64)v7), a6, a7 * 2, 0);
  *(_WORD *)((__int64)v7 + v12 * 2) = 0;
  return a1;
}

// function at 0xdaf0, read from the machine it runs on

__int64 sub_14000daf0(_QWORD a1, __int64 *a2, _QWORD a3, double a4)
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
    __int64 f_60;
    __int64 f_68;
    unsigned __int8 unknown_70[8];
  } LocalFrame;
  unsigned __int64 v1;
  struct_144 *v2;
  unsigned __int64 v3;
  unsigned __int16 v4;
  unsigned __int16 v5;
  __int64 v6;
  __int64 module;
  __int64 v8;
  int v9;
  unsigned __int64 v10;
  __int64 v11;
  unsigned __int8 v12;
  __int64 v13;
  unsigned __int64 v14;
  struct_144 *v15;
  struct_144 *v16;
  __int64 error_code;
  unsigned int v18;
  unsigned __int64 v19;
  __int64 v20;
  unsigned __int64 v21;
  struct_144 *v22;
  struct_144 *v23;
  LocalFrame frame;

  // when an exception passes through it, what it destroys is not written
  frame.f_68 = qword_140023020 ^ (__int64)&frame;
  sub_140007fc0((void *)&frame.f_28, a1, a3, a4);
  v1 = (unsigned __int64)frame.f_38;
  if (v1 >= 2) {
    // never ran
    v2 = (struct_144 *)frame.f_28;
    v3 = (unsigned __int64)frame.f_40;
    v4 = *(_WORD *)(v3 > 7 ? (__int64)v2 : (__int64)&frame + 0x28);
    if (v4 != 92 && v4 != 47) {
      if (v1 < 3) {
        goto LABEL_14000db8f;
      }
      if (*(_WORD *)((v3 > 7 ? (__int64)v2 : (__int64)&frame + 0x28) + 2) != 58) {
        goto LABEL_14000db8f;
      }
      v5 = *(_WORD *)((v3 > 7 ? (__int64)v2 : (__int64)&frame + 0x28) + 4);
    }
    else {
      v5 = *(_WORD *)((v3 > 7 ? (__int64)v2 : (__int64)&frame + 0x28) + 2);
    }
    if (v5 == 92) {
      goto LABEL_14000dba6;
    }
    if (v5 == 47) {
      goto LABEL_14000dba6;
    }
  }
LABEL_14000db8f:
  v6 = sub_14000f170((void *)&frame.f_28, 0);
  if ((unsigned __int8)v6 == 0) {
    goto LABEL_14000dbc8;
  }
  v3 = frame.f_40;
  v2 = (struct_144 *)frame.f_28;
LABEL_14000dba6:
  module = LoadLibraryExW(v3 > 7 ? (__int64)v2 : (__int64)&frame + 0x28, 0, 0x1100);
  *a2 = module;
  if (module != 0) {
    // never ran
    v8 = GetModuleHandleExW(1,(unsigned __int64)frame.f_40 > 7 ? frame.f_28 : (__int64)&frame + 0x28,(__int64 *)&frame.f_20);
    v9 = (int)v8;
    if (v9 == 0) {
      v10 = (unsigned __int64)frame.f_40;
      v11 = frame.f_28;
      sub_140006950(&byte_14001c7f0, v10 > 7 ? v11 : (__int64)&frame + 0x28,&byte_14001c7c0, 0, frame.f_20, v11, frame.f_30, frame.f_38, v10, frame.f_48, frame.f_50, frame.f_58);
      v12 = 0;
      goto LABEL_14000dcd6;
    }
    if (dword_1400244c8 != 0) {
      frame.f_48 = 0;
      frame.f_58 = 0;
      frame.f_60 = 7;
      *(_WORD *)((__int64)&frame + 0x48) = 0;
      sub_14000d8f0(*a2,(void **)&frame.f_48);
      v13 = frame.f_48;
      sub_1400068c0(&byte_14001c838,(unsigned __int64)frame.f_60 > 7 ? v13 : (__int64)&frame + 0x48, 0, 0, frame.f_20, frame.f_28, frame.f_30, frame.f_38, frame.f_40, v13, frame.f_50, frame.f_58);
      v14 = (unsigned __int64)frame.f_60;
      if (v14 >= 8) {
        v15 = (struct_144 *)frame.f_48;
        if (v14 * 2 + 2 < 4096) {
          v16 = v15;
        }
        else {
          v16 = *(void **)((__int64)v15 - 8);
          if ((unsigned __int64)v15 - (unsigned __int64)v16 - 8 >= 32) {
            _invalid_parameter_noinfo_noreturn();
            __debugbreak();
            v16 = (struct_144 *)0x0;
          }
        }
        sub_140013200(v16);
      }
    }
    v12 = 1;
    goto LABEL_14000dcd6;
  }
LABEL_14000dbc8:
  error_code = GetLastError();
  if ((int)error_code < 1) {
    // never ran
    v18 = (int)error_code;
  }
  else {
    // never ran
    v18 = (unsigned int)(unsigned __int16)error_code | 0x80070000U;
  }
  v19 = (unsigned __int64)frame.f_40;
  v20 = frame.f_28;
  sub_140006950(&byte_14001c760, v19 > 7 ? v20 : (__int64)&frame + 0x28,(unsigned __int64)v18, 0, frame.f_20, v20, frame.f_30, frame.f_38, v19, frame.f_48, frame.f_50, frame.f_58);
  v12 = 0;
LABEL_14000dcd6:
  v21 = (unsigned __int64)frame.f_40;
  if (v21 < 8) {
    return v12;
  }
  v22 = (struct_144 *)frame.f_28;
  if (v21 * 2 + 2 < 4096) {
    // never ran
    v23 = v22;
  }
  else {
    // never ran
    v23 = *(void **)((__int64)v22 - 8);
    if ((unsigned __int64)v22 - (unsigned __int64)v23 - 8 >= 32) {
      _invalid_parameter_noinfo_noreturn();
      __debugbreak();
      v23 = (struct_144 *)0x0;
    }
  }
  sub_140013200(v23);
  return v12;
}

// function at 0x11520, read from the machine it runs on

void sub_140011520(_QWORD a1, _QWORD a2, _QWORD a3, double a4)
{
  unsigned __int64 v1;
  void **v2;
  void **v3;
  void *var_58 [11];

  // when an exception passes through it, what it destroys is not written
  var_58[8] = (void *)(qword_140023020 ^ (__int64)var_58);
  sub_140007c80(var_58 + 4, a2, a3, a4);
  sub_140006950(&byte_14001d810);
  sub_140006950(&byte_14001c584);
  sub_140006950(&byte_14001d8b0,(unsigned __int64)var_58[7] > 7 ? (__int64)var_58[4] : (__int64)var_58 + 0x20,&byte_14001c1b0);
  v1 = (unsigned __int64)var_58[7];
  if (v1 < 8) {
    return;
  }
  v2 = (void **)var_58[4];
  if (v1 * 2 + 2 < 4096) {
    // never ran
    v3 = v2;
  }
  else {
    // never ran
    v3 = (void **)v2[-1];
    if ((unsigned __int64)v2 - (unsigned __int64)v3 - 8 >= 32) {
      _invalid_parameter_noinfo_noreturn();
      __debugbreak();
      v3 = (void **)0x0;
    }
  }
  sub_140013200(v3);
  return;
}

// function at 0x1253c, read from the machine it runs on

struct_167 * sub_14001253c(struct_167 *a1)
{

  a1->f_10 = 0;
  a1->f_8 = "bad allocation";
  a1->f_0 = &std__bad_alloc__vtable;
  return a1;
}

// function at 0x1261c, read from the machine it runs on

struct_169 * sub_14001261c(struct_169 *a1, _QWORD a2)
{
  __int64 *v1;
  struct_168 var_18;

  var_18.f_8 = 1;
  var_18.f_0 = (void *)a2;
  a1->f_0 = &std__exception__vtable;
  v1 = (__int64 *)&a1->f_8;
  *v1 = 0;
  a1->f_10 = 0;
  sub_1400148e4(&var_18, v1);
  a1->f_0 = &std__length_error__vtable;
  return a1;
}

// function at 0x126dc, read from the machine it runs on

struct_170 * sub_1400126dc(struct_170 *a1, _QWORD a2)
{
  __int64 *v1;
  struct_168 var_18;

  var_18.f_8 = 1;
  var_18.f_0 = (void *)a2;
  a1->f_0 = &std__exception__vtable;
  v1 = (__int64 *)&a1->f_8;
  *v1 = 0;
  a1->f_10 = 0;
  sub_1400148e4(&var_18, v1);
  a1->f_0 = &std__out_of_range__vtable;
  return a1;
}

// function at 0x12724, read from the machine it runs on

struct_171 * sub_140012724(struct_171 *a1, _QWORD a2)
{
  __int64 *v1;
  struct_168 var_18;

  var_18.f_8 = 1;
  var_18.f_0 = (void *)a2;
  a1->f_0 = &std__exception__vtable;
  v1 = (__int64 *)&a1->f_8;
  *v1 = 0;
  a1->f_10 = 0;
  sub_1400148e4(&var_18, v1);
  a1->f_0 = &std__runtime_error__vtable;
  return a1;
}

// function at 0x1276c, read from the machine it runs on

void sub_14001276c(void)
{
  _BYTE var_28 [40];

  sub_14001253c(var_28);
  sub_1400149cc(var_28,&byte_140021008);
}

// function at 0x127b0, read from the machine it runs on

void sub_1400127b0(_QWORD a1)
{
  _BYTE var_28 [40];

  sub_14001261c(var_28, a1);
  sub_1400149cc(var_28,&byte_1400210d0);
}

// function at 0x127d4, read from the machine it runs on

void sub_1400127d4(_QWORD a1)
{
  _BYTE var_28 [40];

  sub_1400126dc(var_28, a1);
  sub_1400149cc(var_28,&byte_140021138);
}

// function at 0x127f8, read from the machine it runs on

void sub_1400127f8(_QWORD a1)
{
  _BYTE var_28 [40];

  sub_140012724(var_28, a1);
  sub_1400149cc(var_28,&byte_1400211a0);
}

// function at 0x129b4, read from the machine it runs on

__int64 sub_1400129b4(void)
{

  return (*(__int64 *)&off_140023af8);
}

// function at 0x12c1c, read from the machine it runs on

__int64 sub_140012c1c(void **a1)
{
  void **v1;
  void **v2;
  __int64 v3;

  v1 = (void **)*a1;
  if (v1 == (void **)0x0) {
    return 0;
  }
  v2 = (void **)(*(code *)*(__int64 *)((__int64)*v1 + 0x10))(v1);
  if (v2 == (void **)0x0) {
    return (__int64)v2;
  }
  v3 = (*(code *)*(__int64 *)*v2)(v2, 1, v2);
  return v3;
}

// function at 0x12c60, read from the machine it runs on

void sub_140012c60(void)
{
  _BYTE auStack_res8 [32];

  sub_140012490(auStack_res8, 0);
  sub_140012c1c(&off_140023af8);
  (*(__int64 *)&off_140023af8) = 0;
  sub_140012508(auStack_res8);
  return;
}

// function at 0x12c94, read from the machine it runs on

__int64 sub_140012c94(void)
{

  return sub_140015118();
}

// function at 0x13358, read from the machine it runs on
// a way not written: it reads at a place no argument leads to, at 0x13364

void sub_140013358(unsigned __int64 a1)
{

  // the parameters after the first 0 are for the way not written: what it reads there could not be told apart
  // it catches exceptions: what it does then (its __except or catch) is NOT written
  // an exception raised here is caught by this function, and what it does then is not written
  UNRECOVERED();
}

// function at 0x13414, read from the machine it runs on

__int64 sub_140013414(unsigned __int8 a1, unsigned __int8 a2)
{

  if (byte_140023d30 != 0 && a2 != 0) {
    return 1;
  }
  sub_140013ef0();
  return (unsigned __int64)sub_140015480(a1) & 0xffffffffffffff00ULL | (unsigned __int64)1;
}

// function at 0x138c0, read from the machine it runs on

__int64 sub_1400138c0(_QWORD a1)
{
  __int64 process;

  SetUnhandledExceptionFilter(0);
  UnhandledExceptionFilter(a1);
  process = GetCurrentProcess();
  return TerminateProcess(process, 0xc0000409LL);
}

// function at 0x13900, read from the machine it runs on

__int64 sub_140013900(_QWORD a1)
{
  __int64 v1;
  __int64 auStack_res8 [4];

  auStack_res8[0] = a1;
  v1 = IsProcessorFeaturePresent(23);
  if ((int)v1 != 0) {
    // never ran
    __fastfail(2);
  }
  sub_1400139d4(&byte_140023e10);
  qword_140023f08 = 0;
  qword_140023ea8 = (__int64)auStack_res8;
  qword_140023d80 = 0;
  qword_140023e90 = auStack_res8[0];
  dword_140023d70 = -0x3ffffbf7;
  dword_140023d74 = 1;
  dword_140023d88 = 1;
  qword_140023d90 = 2;
  return sub_1400138c0(&off_14001a990);
}

// function at 0x139d4, read from the machine it runs on

__int64 sub_1400139d4(struct_183 *a1)
{
  __int64 v1;
  __int64 v2;
  __int64 v3;
  struct_183 *v4;
  __int64 v5;
  __int64 v6;
  int v7;
  __int64 v8;
  __int64 v9;
  __int64 auStack_res8 [4];

  v1 = (__int64)auStack_res8 + 0x10;
  v2 = (__int64)auStack_res8 + 8;
  RtlCaptureContext(a1);
  v3 = a1->f_f8;
  v4 = (struct_183 *)0x0;
  v5 = 0;
  v6 = 0;
  v7 = 0;
  while (true) {
    // never ran
    v8 = RtlLookupFunctionEntry(v3, auStack_res8, 0, 0, v4, v5, v6);
    if (v8 == 0) {
      break;
    }
    v9 = RtlVirtualUnwind(0, auStack_res8[0], v3, v8, a1, v1, v2);
    if (v7 + 1 >= 2) {
      return v9;
    }
    v4 = a1;
    v5 = v1;
    v6 = v2;
    v7++;
  }
  return v8;
}

// function at 0x13c08, read from the machine it runs on

void sub_140013c08(void)
{

  dword_1400242e4 = 0;
  return;
}

// function at 0x13c10, read from the machine it runs on

__int64 sub_140013c10(int a1)
{
  typedef struct {
    __int64 f_0;
    __int64 f_8;
    int f_10;
    int f_14;
    unsigned __int8 unknown_18[304];
    __int64 f_148;
    unsigned __int8 unknown_150[88];
    __int64 f_1a8;
    unsigned __int8 unknown_1b0[984];
  } LocalFrame;
  __int64 v1;
  __int64 v2;
  __int64 v3;
  __int64 v4;
  __int64 v5;
  LocalFrame frame;
  __int64 auStack_res8 [4];

  v1 = IsProcessorFeaturePresent(23);
  if ((int)v1 != 0) {
    // never ran
    __fastfail(a1);
  }
  sub_140013c08();
  sub_1400151f0((__int64)&frame + 0xb0, 0, 1232);
  RtlCaptureContext((__int64)&frame + 0xb0);
  v2 = frame.f_1a8;
  v3 = RtlLookupFunctionEntry(v2, auStack_res8 + 1, 0);
  if (v3 != 0) {
    // never ran
    RtlVirtualUnwind(0, auStack_res8[1], v2, v3,(__int64)&frame + 0xb0,(__int64)auStack_res8 + 0x18,(__int64)auStack_res8 + 0x10, 0LL, frame.f_0, frame.f_8);
  }
  frame.f_148 = (__int64)auStack_res8;
  sub_1400151f0((int *)&frame.f_10, 0, 152);
  frame.f_10 = 0x40000015;
  frame.f_14 = 1;
  v4 = IsDebuggerPresent();
  frame.f_0 = (__int64)&frame + 0x10;
  frame.f_8 = (__int64)&frame + 0xb0;
  SetUnhandledExceptionFilter(0);
  v5 = UnhandledExceptionFilter(&frame);
  if ((int)v5 != 0) {
    return v5;
  }
  if ((int)v4 == 1) {
    return v5;
  }
  sub_140013c08();
  return 0;
}

// function at 0x13d64, read from the machine it runs on

__int64 sub_140013d64(void)
{
  struct_186 *module;
  int v2;

  module = (struct_186 *)GetModuleHandleW(0);
  if (module != (struct_186 *)0x0) {
    // never ran
    if (module->f_0 == 23117) {
      v2 = module->f_3c;
      if (*(int *)(v2 + (__int64)module) == 17744) {
        if (*(_WORD *)(v2 + (__int64)module + 24) == 523) {
          if (*(_DWORD *)(v2 + (__int64)module + 132) >= 15) {
            if (*(int *)(v2 + (__int64)module + 248) != 0) {
              return 513;
            }
          }
        }
        module = (struct_186 *)0x200;
      }
    }
  }
  return (unsigned __int64)module & 0xffffffffffffff00ULL | (unsigned __int64)0;
}

// function at 0x13dd0, read from the machine it runs on

__int64 sub_140013dd0(struct_187 *a1)
{
  struct_188 *v1;
  unsigned int v2;
  void **v3;
  __int64 v4;
  __int64 *v5;

  v1 = a1->f_0;
  if (v1->f_0 != -0x1f928c9d) {
    return 0;
  }
  if (v1->f_18 != 4) {
    return 0;
  }
  v2 = (unsigned int)v1->f_20;
  if ((v2 < 0x19930520 || v2 > 0x19930522) && v2 != 0x1994000) {
    return 0;
  }
  v3 = sub_1400148b0();
  *v3 = (void *)v1;
  v4 = a1->f_8;
  v5 = sub_1400148c4();
  *v5 = v4;
  terminate();
}

// function at 0x13f70, read from the machine it runs on

void sub_140013f70(void)
{

  return;
}

// function at 0x148b0, read from the machine it runs on

__int64 sub_1400148b0(void)
{

  return sub_1400156f0() + 32;
}

// function at 0x148c4, read from the machine it runs on

__int64 sub_1400148c4(void)
{

  return sub_1400156f0() + 40;
}

// function at 0x148e4, read from the machine it runs on

__int64 sub_1400148e4(struct_168 *a1, struct_190 *a2)
{
  __int64 v1;
  __int64 v2;
  char *v3;
  __int64 v4;

  if (a1->f_8 != 0) {
    // never ran
    v1 = (__int64)a1->f_0;
    if (v1 != 0) {
      for (v2 = -1; *(_BYTE *)(v1 + v2 + 1) != 0; v2++) {
      }
      v3 = (char *)sub_140017bf3(v2 + 2);
      if (v3 != (char *)0x0) {
        strcpy_s(v3, v2 + 2,(char *)a1->f_0);
        a2->f_8 = 1;
        a2->f_0 = (void *)v3;
        v3 = (char *)0x0;
      }
      sub_140012295(v3);
      return 0;
    }
  }
  v4 = (__int64)a1->f_0;
  a2->f_0 = (void *)v4;
  a2->f_8 = 0;
  return v4;
}

// function at 0x149cc, read from the machine it runs on

__int64 sub_1400149cc(void **a1, unsigned __int8 *a2)
{
  unsigned __int8 *v1;
  void **v2;
  struct_192 *v3;
  __int64 v4;
  __int64 v5;
  void *var_38 [7];

  if (a2 == (_BYTE *)0x0) {
    // never ran
    v1 = a2;
  }
  else {
    // never ran
    if ((unsigned __int8)(*a2 & 0x10) == 0) {
      v1 = a2;
    }
    else {
      v2 = (void **)((__int64)*a1 - 8);
      v3 = *v2;
      v1 = v3->f_30;
      v3->f_40(v2, a2);
    }
  }
  v4 = RtlPcToFileHeader(v1, var_38);
  var_38[0] = (void *)v4;
  if (v1 == (_BYTE *)0x0) {
    v5 = 0x19930520;
  }
  else if ((unsigned __int8)(*v1 & 8) == 0 && v4 != 0) {
    v5 = 0x19930520;
  }
  else {
    v5 = 0x1994000;
  }
  var_38[1] = (void *)v5;
  var_38[2] = (void *)a1;
  var_38[3] = (void *)v1;
  var_38[4] = (void *)v4;
  return RaiseException(0xe06d7363LL, 1, 4,(__int64 *)(var_38 + 1));
}

// function at 0x15118, read from the machine it runs on

__int64 sub_140015118(void)
{
  struct_193 *v1;

  v1 = sub_1400157cc();
  if (v1 == (struct_193 *)0x0) {
    return 0;
  }
  return v1->f_30 > 0;
}

// function at 0x15480, read from the machine it runs on

__int64 sub_140015480(unsigned __int8 a1)
{

  if (a1 != 0) {
    return 1;
  }
  sub_140015864();
  return (unsigned __int64)sub_140017748() & 0xffffffffffffff00ULL | (unsigned __int64)1;
}

// function at 0x156d0, read from the machine it runs on

__int64 sub_1400156d0(void *a1)
{

  if (a1 == (void *)0x0) {
    return 0;
  }
  if ((__int64)a1 == (__int64)&byte_140024310) {
    return (__int64)&byte_140024310;
  }
  free(a1);
  return 0;
}

// function at 0x156f0, read from the machine it runs on

__int64 sub_1400156f0(void)
{
  __int64 v1;

  v1 = sub_14001570c();
  if (v1 == 0) {
    // never ran
    abort();
  }
  return v1;
}

// function at 0x1570c, read from the machine it runs on

struct_194 * sub_14001570c(void)
{
  __int64 v1;
  struct_194 *v2;
  __int64 v3;
  struct_194 *v4;
  int v5;
  __int64 v6;

  if (dword_140023050 == -1) {
    return (struct_194 *)0x0;
  }
  v1 = GetLastError();
  v2 = sub_1400179dc(dword_140023050);
  SECOND_GIVEN();
  if ((__int64)v2 == -1) {
    v2 = (struct_194 *)0x0;
  }
  else {
    // never ran
    if (v2 == (struct_194 *)0x0) {
      v3 = sub_140017a24(dword_140023050,-1LL);
      if ((int)v3 == 0) {
        v2 = (struct_194 *)0x0;
      }
      else {
        v4 = (struct_194 *)sub_1400122a7(1, 128);
        v5 = dword_140023050;
        if (v4 != (struct_194 *)0x0) {
          v6 = sub_140017a24(v5, v4);
          if ((int)v6 != 0) {
            v4->f_78 = -2;
            v2 = v4;
            v4 = (struct_194 *)0x0;
            goto LABEL_1400157a8;
          }
          v5 = dword_140023050;
        }
        sub_140017a24(v5, 0);
        v2 = (struct_194 *)0x0;
LABEL_1400157a8:
        sub_140012295(v4);
      }
    }
  }
  SetLastError((unsigned __int64)(unsigned int)v1);
  return v2;
}

// function at 0x157cc, read from the machine it runs on

__int64 sub_1400157cc(void)
{
  __int64 error;
  __int64 v2;

  if (dword_140023050 == -1) {
    return 0;
  }
  error = GetLastError();
  v2 = sub_1400179dc(dword_140023050);
  SetLastError((unsigned __int64)(unsigned int)error);
  return v2 == -1 ? 0 : v2;
}

// function at 0x15864, read from the machine it runs on

__int64 sub_140015864(void)
{
  int v1;
  __int64 v2;

  v1 = dword_140023050;
  if (v1 == -1) {
    return 1;
  }
  v2 = sub_140017994(v1);
  dword_140023050 = -1;
  return (unsigned __int64)v2 & 0xffffffffffffff00ULL | (unsigned __int64)1;
}

// function at 0x17748, read from the machine it runs on

__int64 sub_140017748(void)
{
  __int64 v1;
  unsigned int v2;

  v1 = 0;
  v2 = dword_1400243c0;
  while (v2 != 0) {
    // never ran
    v2--;
    v1 = DeleteCriticalSection((unsigned __int64)v2 * 40 + (__int64)&byte_140024398);
    dword_1400243c0--;
  }
  return (unsigned __int64)v1 & 0xffffffffffffff00ULL | (unsigned __int64)1;
}

// function at 0x17994, read from the machine it runs on

__int64 sub_140017994(unsigned int a1)
{
  __int64 v1;
  int *v2;
  unsigned int v3;
  __int64 v4;
  unsigned __int16 *v5;
  __int64 error_code;
  int comparison;
  __int64 v8;
  __int64 procedure_address;

  v1 = unk_140024450;
  if (v1 == -1) {
    v1 = 0;
  }
  else if (v1 == 0) {
    v2 = (int *)&dword_14001b918;
    while (true) {
      if ((__int64)v2 == (__int64)&byte_14001b920) {
        // never ran
        _InterlockedExchange64((__int64 *)&unk_140024450,-1);
        return TlsFree((unsigned __int64)a1);
      }
      v3 = (unsigned int)*v2;
      v4 = qword_140024430[v3];
      if (v4 == 0) {
        v5 = (_WORD *)off_14001b840[v3];
        v4 = LoadLibraryExW(v5, 0, 2048);
        if (v4 != 0) {
          break;
        }
        error_code = GetLastError();
        if ((int)error_code == 87) {
          // never ran
          comparison = wcsncmp(v5,(_WORD *)&word_14001b8f0, 7);
          if (comparison != 0) {
            v4 = LoadLibraryExW(v5, 0, 0);
            if (v4 != 0) {
              goto LABEL_1400178e5;
            }
          }
        }
        _InterlockedExchange64((__int64 *)&qword_140024430[v3],-1);
        goto LABEL_1400178d9;
LABEL_1400178e5:
        v8 = _InterlockedExchange64((__int64 *)&qword_140024430[v3], v4);
        if (v8 == 0) {
          goto LABEL_140017905;
        }
        FreeLibrary(v4);
        goto LABEL_140017905;
      }
      if (v4 != -1) {
        goto LABEL_140017905;
      }
LABEL_1400178d9:
      v2++;
      continue;
LABEL_140017905:
      procedure_address = GetProcAddress(v4,&byte_14001b920);
      if (procedure_address == 0) {
        // never ran
        _InterlockedExchange64((__int64 *)&unk_140024450,-1);
        procedure_address = 0;
      }
      else {
        _InterlockedExchange64((__int64 *)&unk_140024450, procedure_address);
      }
      if (procedure_address == 0) {
        return TlsFree((unsigned __int64)a1);
      }
      return (*(code *)procedure_address)((unsigned __int64)a1);
    }
    goto LABEL_1400178e5;
  }
  if (v1 == 0) {
    return TlsFree((unsigned __int64)a1);
  }
  return (*(code *)v1)((unsigned __int64)a1,&byte_14001b920,&dword_14001b918,&byte_14001b920);
}

// function at 0x179dc, read from the machine it runs on

__int64 sub_1400179dc(unsigned int a1)
{
  __int64 v1;
  int *v2;
  unsigned int v3;
  __int64 v4;
  unsigned __int16 *v5;
  __int64 error_code;
  int comparison;
  __int64 v8;
  __int64 procedure_address;

  v1 = unk_140024458;
  if (v1 == -1) {
    v1 = 0;
  }
  else if (v1 == 0) {
    v2 = (int *)&dword_14001b928;
    while (true) {
      if ((__int64)v2 == (__int64)&byte_14001b930) {
        // never ran
        _InterlockedExchange64((__int64 *)&unk_140024458,-1);
        return TlsGetValue((unsigned __int64)a1);
      }
      v3 = (unsigned int)*v2;
      v4 = qword_140024430[v3];
      if (v4 == 0) {
        v5 = (_WORD *)off_14001b840[v3];
        v4 = LoadLibraryExW(v5, 0, 2048);
        if (v4 != 0) {
          break;
        }
        error_code = GetLastError();
        if ((int)error_code == 87) {
          // never ran
          comparison = wcsncmp(v5,(_WORD *)&word_14001b8f0, 7);
          if (comparison != 0) {
            v4 = LoadLibraryExW(v5, 0, 0);
            if (v4 != 0) {
              goto LABEL_1400178e5;
            }
          }
        }
        _InterlockedExchange64((__int64 *)&qword_140024430[v3],-1);
        goto LABEL_1400178d9;
LABEL_1400178e5:
        v8 = _InterlockedExchange64((__int64 *)&qword_140024430[v3], v4);
        if (v8 == 0) {
          goto LABEL_140017905;
        }
        FreeLibrary(v4);
        goto LABEL_140017905;
      }
      if (v4 != -1) {
        goto LABEL_140017905;
      }
LABEL_1400178d9:
      v2++;
      continue;
LABEL_140017905:
      procedure_address = GetProcAddress(v4,&byte_14001b930);
      if (procedure_address == 0) {
        // never ran
        _InterlockedExchange64((__int64 *)&unk_140024458,-1);
        procedure_address = 0;
      }
      else {
        _InterlockedExchange64((__int64 *)&unk_140024458, procedure_address);
      }
      if (procedure_address == 0) {
        return TlsGetValue((unsigned __int64)a1);
      }
      return (*(code *)procedure_address)((unsigned __int64)a1);
    }
    goto LABEL_1400178e5;
  }
  if (v1 == 0) {
    return TlsGetValue((unsigned __int64)a1);
  }
  return (*(code *)v1)((unsigned __int64)a1,&byte_14001b930,&dword_14001b928,&byte_14001b930);
}

// function at 0x189b0, read from the machine it runs on

__int64 sub_1400189b0(void)
{
  unsigned __int64 v1;
  void **v2;
  void **v3;

  v1 = qword_1400234f0;
  if (v1 >= 8) {
    // never ran
    v2 = (void **)off_1400234d8[0];
    if (v1 * 2 + 2 < 4096) {
      v3 = v2;
    }
    else {
      v3 = (void **)v2[-1];
      if ((unsigned __int64)v2 - (unsigned __int64)v3 - 8 >= 32) {
        _invalid_parameter_noinfo_noreturn();
        __debugbreak();
      }
    }
    sub_140013200(v3);
  }
  qword_1400234f0 = 7;
  (*(__int64 *)&qword_1400234e8) = 0;
  *(_WORD *)&off_1400234d8 = 0;
  return 0;
}

// function at 0x18a30, read from the machine it runs on

__int64 sub_140018a30(void)
{
  unsigned __int64 v1;
  void **v2;
  void **v3;

  v1 = qword_140023530;
  if (v1 >= 8) {
    // never ran
    v2 = (void **)(*(void **)&qword_140023518);
    if (v1 * 2 + 2 < 4096) {
      v3 = v2;
    }
    else {
      v3 = (void **)v2[-1];
      if ((unsigned __int64)v2 - (unsigned __int64)v3 - 8 >= 32) {
        _invalid_parameter_noinfo_noreturn();
      }
    }
    sub_140013200(v3);
  }
  qword_140023530 = 7;
  (*(__int64 *)&unk_140023528) = 0;
  *(_WORD *)&qword_140023518 = 0;
  return 0;
}

// function at 0x18aa0, read from the machine it runs on

__int64 sub_140018aa0(void)
{
  unsigned __int64 v1;
  void **v2;
  void **v3;

  v1 = qword_140023510;
  if (v1 >= 8) {
    // never ran
    v2 = (void **)off_1400234f8[0];
    if (v1 * 2 + 2 < 4096) {
      v3 = v2;
    }
    else {
      v3 = (void **)v2[-1];
      if ((unsigned __int64)v2 - (unsigned __int64)v3 - 8 >= 32) {
        _invalid_parameter_noinfo_noreturn();
      }
    }
    sub_140013200(v3);
  }
  qword_140023510 = 7;
  (*(__int64 *)&qword_140023508) = 0;
  *(_WORD *)&off_1400234f8 = 0;
  return 0;
}

// function at 0x18b10, read from the machine it runs on

__int64 sub_140018b10(void)
{
  unsigned __int64 v1;
  void **v2;
  void **v3;

  v1 = qword_140023570;
  if (v1 >= 8) {
    // never ran
    v2 = (void **)(*(void **)&qword_140023558);
    if (v1 * 2 + 2 < 4096) {
      v3 = v2;
    }
    else {
      v3 = (void **)v2[-1];
      if ((unsigned __int64)v2 - (unsigned __int64)v3 - 8 >= 32) {
        _invalid_parameter_noinfo_noreturn();
      }
    }
    sub_140013200(v3);
  }
  qword_140023570 = 7;
  (*(__int64 *)&unk_140023568) = 0;
  *(_WORD *)&qword_140023558 = 0;
  return 0;
}

// function at 0x18b80, read from the machine it runs on

__int64 sub_140018b80(void)
{
  unsigned __int64 v1;
  void **v2;
  void **v3;

  v1 = qword_140023550;
  if (v1 >= 8) {
    // never ran
    v2 = (void **)off_140023538[0];
    if (v1 * 2 + 2 < 4096) {
      v3 = v2;
    }
    else {
      v3 = (void **)v2[-1];
      if ((unsigned __int64)v2 - (unsigned __int64)v3 - 8 >= 32) {
        _invalid_parameter_noinfo_noreturn();
      }
    }
    sub_140013200(v3);
  }
  qword_140023550 = 7;
  (*(__int64 *)&qword_140023548) = 0;
  *(_WORD *)&off_140023538 = 0;
  return 0;
}

// function at 0x18c00, read from the machine it runs on

void sub_140018c00(_QWORD a1, __int64 a2, __int64 a3, __int64 a4)
{
  struct_195 *v1;
  void **v2;
  void **v3;

  while ((*(struct_195 **)&qword_140023ae8) != (struct_195 *)0x0) {
    // never ran
    v1 = (*(struct_195 **)&qword_140023ae8);
    v2 = v1->f_8;
    (*(struct_195 **)&qword_140023ae8) = v1->f_0;
    v3 = (void **)(*(code *)*(__int64 *)((__int64)*v2 + 0x10))(v2, a2, a3, a4);
    if (v3 != (void **)0x0) {
      (*(code *)*(__int64 *)*v3)(v3, 1);
    }
    sub_140013200(v1);
    a2 = 0;
    a3 = 0;
    a4 = 0;
  }
  return;
}

// function at 0x18c60, read from the machine it runs on

__int64 sub_140018c60(_QWORD a1, _QWORD a2, _QWORD a3, _QWORD a4)
{
  struct_172 *v1;
  void **v2;
  __int64 v3;

  v1 = off_140023ad8;
  if (v1 == (struct_172 *)0x0) {
    return 0;
  }
  v2 = (void **)v1->f_0->f_10(v1, a2, a3, a4);
  if (v2 == (void **)0x0) {
    return (__int64)v2;
  }
  v3 = (*(code *)*(__int64 *)*v2)(v2, 1, v2);
  return v3;
}

// function at 0x18ca0, read from the machine it runs on

__int64 sub_140018ca0(void)
{
  unsigned __int64 v1;
  __int64 v2;
  __int64 v3;

  // when an exception passes through it, what it destroys is not written
  while (true) {
    // never ran
    v1 = (*(_QWORD *)&qword_140023008);
    if (v1 >= 10) {
      break;
    }
    v2 = qword_140023bf0[v1];
    (*(_QWORD *)&qword_140023008) = v1 + 1;
    v3 = DecodePointer(v2);
    if (v3 != 0) {
      (*(code *)v3)();
    }
  }
  return v1;
}

// machine code of X.exe: 212 written of 224
//   not written: sub_df20: it depends on a register nobody gives it
//   not written: sub_e6a0: it depends on what nobody knows
//   not written: sub_135cc: it depends on what nobody knows
//   not written: code at +0x1ba0 to +0x1ba5: it ran, and no function that is listed here reaches it
//   not written: code at +0x1bb0 to +0x1bbf: it ran, and no function that is listed here reaches it
//   not written: code at +0x14ace to +0x14acf: it ran, and no function that is listed here reaches it
//   not written: code at +0x14b08 to +0x14b0f: it ran, and no function that is listed here reaches it
//   not written: code at +0x14b28 to +0x14b3f: it ran, and no function that is listed here reaches it
//   not written: code at +0x14b66 to +0x14b75: it ran, and no function that is listed here reaches it
//   not written: code at +0x14b83 to +0x14bb4: it ran, and no function that is listed here reaches it
//   not written: code at +0x14bba to +0x14bbf: it ran, and no function that is listed here reaches it
//   not written: code at +0x14d29 to +0x14d9e: it ran, and no function that is listed here reaches it
// code in memory of no module (allocated, unpacked or generated while it ran): 0 written of 1
//   not written: region 0x7ffe6c1a0000, 16 blocks ran: not part of this answer (ProtoPseudo <recording> --module memory:0x7ffe6c1a0000)
// other modules where code ran: 0 written of 22
//   not written: 22 modules of Windows: they are not the program: not read
