#define CloseHandle CloseHandle_of_headers
#define CompareStringW CompareStringW_of_headers
#define ConvertStringSecurityDescriptorToSecurityDescriptorW ConvertStringSecurityDescriptorToSecurityDescriptorW_of_headers
#define CreateDirectoryW CreateDirectoryW_of_headers
#define CreateFileW CreateFileW_of_headers
#define CreateProcessW CreateProcessW_of_headers
#define DeleteCriticalSection DeleteCriticalSection_of_headers
#define DeleteFileW DeleteFileW_of_headers
#define EnterCriticalSection EnterCriticalSection_of_headers
#define ExitProcess ExitProcess_of_headers
#define ExpandEnvironmentStringsW ExpandEnvironmentStringsW_of_headers
#define FileTimeToSystemTime FileTimeToSystemTime_of_headers
#define FindClose FindClose_of_headers
#define FindFirstFileExW FindFirstFileExW_of_headers
#define FindNextFileW FindNextFileW_of_headers
#define FreeEnvironmentStringsW FreeEnvironmentStringsW_of_headers
#define FreeLibrary FreeLibrary_of_headers
#define GetACP GetACP_of_headers
#define GetCPInfo GetCPInfo_of_headers
#define GetCommandLineA GetCommandLineA_of_headers
#define GetCommandLineW GetCommandLineW_of_headers
#define GetConsoleCP GetConsoleCP_of_headers
#define GetConsoleMode GetConsoleMode_of_headers
#define GetCurrentDirectoryW GetCurrentDirectoryW_of_headers
#define GetCurrentProcess GetCurrentProcess_of_headers
#define GetCurrentProcessId GetCurrentProcessId_of_headers
#define GetCurrentThreadId GetCurrentThreadId_of_headers
#define GetDriveTypeW GetDriveTypeW_of_headers
#define GetEnvironmentStringsW GetEnvironmentStringsW_of_headers
#define GetEnvironmentVariableW GetEnvironmentVariableW_of_headers
#define GetExitCodeProcess GetExitCodeProcess_of_headers
#define GetFileAttributesExW GetFileAttributesExW_of_headers
#define GetFileType GetFileType_of_headers
#define GetFullPathNameA GetFullPathNameA_of_headers
#define GetFullPathNameW GetFullPathNameW_of_headers
#define GetLastError GetLastError_of_headers
#define GetModuleFileNameW GetModuleFileNameW_of_headers
#define GetModuleHandleExW GetModuleHandleExW_of_headers
#define GetModuleHandleW GetModuleHandleW_of_headers
#define GetOEMCP GetOEMCP_of_headers
#define GetProcAddress GetProcAddress_of_headers
#define GetProcessHeap GetProcessHeap_of_headers
#define GetStartupInfoW GetStartupInfoW_of_headers
#define GetStdHandle GetStdHandle_of_headers
#define GetStringTypeW GetStringTypeW_of_headers
#define GetSystemTimeAsFileTime GetSystemTimeAsFileTime_of_headers
#define GetTempPathW GetTempPathW_of_headers
#define GetTimeZoneInformation GetTimeZoneInformation_of_headers
#define HeapAlloc HeapAlloc_of_headers
#define HeapFree HeapFree_of_headers
#define HeapReAlloc HeapReAlloc_of_headers
#define HeapSize HeapSize_of_headers
#define InitializeCriticalSectionAndSpinCount InitializeCriticalSectionAndSpinCount_of_headers
#define InitializeSListHead InitializeSListHead_of_headers
#define IsDebuggerPresent IsDebuggerPresent_of_headers
#define IsProcessorFeaturePresent IsProcessorFeaturePresent_of_headers
#define IsValidCodePage IsValidCodePage_of_headers
#define LCMapStringW LCMapStringW_of_headers
#define LeaveCriticalSection LeaveCriticalSection_of_headers
#define LoadLibraryExW LoadLibraryExW_of_headers
#define MultiByteToWideChar MultiByteToWideChar_of_headers
#define PeekNamedPipe PeekNamedPipe_of_headers
#define QueryPerformanceCounter QueryPerformanceCounter_of_headers
#define ReadConsoleW ReadConsoleW_of_headers
#define ReadFile ReadFile_of_headers
#define RemoveDirectoryW RemoveDirectoryW_of_headers
#define RtlCaptureContext RtlCaptureContext_of_headers
#define RtlLookupFunctionEntry RtlLookupFunctionEntry_of_headers
#define RtlVirtualUnwind RtlVirtualUnwind_of_headers
#define SetConsoleCtrlHandler SetConsoleCtrlHandler_of_headers
#define SetDllDirectoryW SetDllDirectoryW_of_headers
#define SetEnvironmentVariableA SetEnvironmentVariableA_of_headers
#define SetEnvironmentVariableW SetEnvironmentVariableW_of_headers
#define SetFilePointerEx SetFilePointerEx_of_headers
#define SetLastError SetLastError_of_headers
#define SetStdHandle SetStdHandle_of_headers
#define SetUnhandledExceptionFilter SetUnhandledExceptionFilter_of_headers
#define Sleep Sleep_of_headers
#define SystemTimeToTzSpecificLocalTime SystemTimeToTzSpecificLocalTime_of_headers
#define TerminateProcess TerminateProcess_of_headers
#define TlsAlloc TlsAlloc_of_headers
#define TlsFree TlsFree_of_headers
#define TlsGetValue TlsGetValue_of_headers
#define TlsSetValue TlsSetValue_of_headers
#define UnhandledExceptionFilter UnhandledExceptionFilter_of_headers
#define WS2_32_14 WS2_32_14_of_headers
#define WaitForSingleObject WaitForSingleObject_of_headers
#define WideCharToMultiByte WideCharToMultiByte_of_headers
#define WriteConsoleW WriteConsoleW_of_headers
#define WriteFile WriteFile_of_headers
#define _CRT_SECURE_NO_WARNINGS
#include <stdlib.h>
#include <wchar.h>
#include <intrin.h>
#include <stdarg.h>
#include <stdbool.h>
#include <stdint.h>

#undef CloseHandle
#undef CompareStringW
#undef ConvertStringSecurityDescriptorToSecurityDescriptorW
#undef CreateDirectoryW
#undef CreateFileW
#undef CreateProcessW
#undef DeleteCriticalSection
#undef DeleteFileW
#undef EnterCriticalSection
#undef ExitProcess
#undef ExpandEnvironmentStringsW
#undef FileTimeToSystemTime
#undef FindClose
#undef FindFirstFileExW
#undef FindNextFileW
#undef FreeEnvironmentStringsW
#undef FreeLibrary
#undef GetACP
#undef GetCPInfo
#undef GetCommandLineA
#undef GetCommandLineW
#undef GetConsoleCP
#undef GetConsoleMode
#undef GetCurrentDirectoryW
#undef GetCurrentProcess
#undef GetCurrentProcessId
#undef GetCurrentThreadId
#undef GetDriveTypeW
#undef GetEnvironmentStringsW
#undef GetEnvironmentVariableW
#undef GetExitCodeProcess
#undef GetFileAttributesExW
#undef GetFileType
#undef GetFullPathNameA
#undef GetFullPathNameW
#undef GetLastError
#undef GetModuleFileNameW
#undef GetModuleHandleExW
#undef GetModuleHandleW
#undef GetOEMCP
#undef GetProcAddress
#undef GetProcessHeap
#undef GetStartupInfoW
#undef GetStdHandle
#undef GetStringTypeW
#undef GetSystemTimeAsFileTime
#undef GetTempPathW
#undef GetTimeZoneInformation
#undef HeapAlloc
#undef HeapFree
#undef HeapReAlloc
#undef HeapSize
#undef InitializeCriticalSectionAndSpinCount
#undef InitializeSListHead
#undef IsDebuggerPresent
#undef IsProcessorFeaturePresent
#undef IsValidCodePage
#undef LCMapStringW
#undef LeaveCriticalSection
#undef LoadLibraryExW
#undef MultiByteToWideChar
#undef PeekNamedPipe
#undef QueryPerformanceCounter
#undef ReadConsoleW
#undef ReadFile
#undef RemoveDirectoryW
#undef RtlCaptureContext
#undef RtlLookupFunctionEntry
#undef RtlVirtualUnwind
#undef SetConsoleCtrlHandler
#undef SetDllDirectoryW
#undef SetEnvironmentVariableA
#undef SetEnvironmentVariableW
#undef SetFilePointerEx
#undef SetLastError
#undef SetStdHandle
#undef SetUnhandledExceptionFilter
#undef Sleep
#undef SystemTimeToTzSpecificLocalTime
#undef TerminateProcess
#undef TlsAlloc
#undef TlsFree
#undef TlsGetValue
#undef TlsSetValue
#undef UnhandledExceptionFilter
#undef WS2_32_14
#undef WaitForSingleObject
#undef WideCharToMultiByte
#undef WriteConsoleW
#undef WriteFile
typedef uint8_t _BYTE;
typedef uint16_t _WORD;
typedef uint32_t _DWORD;
typedef uint64_t _QWORD;
typedef uint64_t code(); // a function reached through an address: what it takes is not known

typedef struct struct_13 struct_13;
typedef struct struct_35 struct_35;
typedef struct struct_37 struct_37;
typedef struct struct_39 struct_39;
typedef struct struct_40 struct_40;
typedef struct struct_43 struct_43;
typedef struct struct_52 struct_52;
typedef struct struct_55 struct_55;
typedef struct struct_56 struct_56;
typedef struct struct_57 struct_57;
typedef struct struct_58 struct_58;
typedef struct struct_59 struct_59;
typedef struct struct_60 struct_60;
typedef struct struct_64 struct_64;
typedef struct struct_65 struct_65;
typedef struct struct_66 struct_66;
typedef struct struct_71 struct_71;
typedef struct struct_73 struct_73;
typedef struct struct_76 struct_76;
typedef struct struct_77 struct_77;
typedef struct struct_78 struct_78;
typedef struct struct_79 struct_79;
typedef struct struct_80 struct_80;
typedef struct struct_81 struct_81;
typedef struct struct_82 struct_82;
typedef struct struct_83 struct_83;
typedef struct struct_85 struct_85;
typedef struct struct_86 struct_86;
typedef struct struct_88 struct_88;
typedef struct struct_90 struct_90;
typedef struct struct_92 struct_92;
typedef struct struct_96 struct_96;
typedef struct struct_98 struct_98;
typedef struct struct_100 struct_100;
typedef struct struct_101 struct_101;
typedef struct struct_103 struct_103;
typedef struct struct_105 struct_105;
typedef struct struct_106 struct_106;
typedef struct struct_107 struct_107;
typedef struct struct_108 struct_108;
typedef struct struct_109 struct_109;
typedef struct struct_110 struct_110;
typedef struct struct_111 struct_111;
typedef struct struct_113 struct_113;
typedef struct struct_114 struct_114;
typedef struct struct_115 struct_115;
typedef struct struct_116 struct_116;
typedef struct struct_117 struct_117;
typedef struct struct_118 struct_118;
typedef struct struct_119 struct_119;
typedef struct struct_121 struct_121;
typedef struct struct_122 struct_122;
typedef struct struct_123 struct_123;
typedef struct struct_124 struct_124;
typedef struct struct_125 struct_125;
typedef struct struct_127 struct_127;
typedef struct struct_128 struct_128;
typedef struct struct_129 struct_129;
typedef struct struct_131 struct_131;
typedef struct struct_132 struct_132;
typedef struct struct_134 struct_134;
typedef struct struct_135 struct_135;
typedef struct struct_136 struct_136;
typedef struct struct_139 struct_139;
typedef struct struct_140 struct_140;
typedef struct struct_141 struct_141;
typedef struct struct_142 struct_142;
typedef struct struct_146 struct_146;
typedef struct struct_148 struct_148;
typedef struct struct_151 struct_151;
typedef struct struct_155 struct_155;
typedef struct struct_156 struct_156;
typedef struct struct_162 struct_162;
typedef struct struct_163 struct_163;
typedef struct struct_165 struct_165;
typedef struct struct_166 struct_166;
typedef struct struct_167 struct_167;
typedef struct struct_169 struct_169;
typedef struct struct_171 struct_171;
typedef struct struct_173 struct_173;
typedef struct struct_174 struct_174;
typedef struct struct_176 struct_176;
typedef struct struct_177 struct_177;
typedef struct struct_180 struct_180;
typedef struct struct_182 struct_182;
typedef struct struct_183 struct_183;
typedef struct struct_185 struct_185;
typedef struct struct_191 struct_191;
typedef struct struct_192 struct_192;
typedef struct struct_193 struct_193;
typedef struct struct_194 struct_194;
typedef struct struct_195 struct_195;
typedef struct struct_199 struct_199;
typedef struct struct_201 struct_201;
typedef struct struct_202 struct_202;
typedef struct struct_203 struct_203;
typedef struct struct_204 struct_204;
typedef struct struct_205 struct_205;
typedef struct struct_207 struct_207;
typedef struct struct_208 struct_208;
typedef struct struct_210 struct_210;
typedef struct struct_212 struct_212;
typedef struct struct_213 struct_213;
typedef struct struct_215 struct_215;
typedef struct struct_216 struct_216;
typedef struct struct_218 struct_218;
typedef struct struct_219 struct_219;
typedef struct struct_220 struct_220;
typedef struct struct_221 struct_221;
typedef struct struct_224 struct_224;
typedef struct struct_225 struct_225;
typedef struct struct_228 struct_228;
typedef struct struct_229 struct_229;
typedef struct struct_231 struct_231;
typedef struct struct_232 struct_232;
typedef struct struct_233 struct_233;
typedef struct struct_235 struct_235;
typedef struct struct_237 struct_237;
typedef struct struct_238 struct_238;
typedef struct struct_239 struct_239;
typedef struct struct_242 struct_242;
typedef struct struct_243 struct_243;
typedef struct struct_245 struct_245;
typedef struct struct_246 struct_246;
typedef struct struct_247 struct_247;
typedef struct struct_249 struct_249;
typedef struct struct_250 struct_250;
typedef struct struct_251 struct_251;
typedef struct struct_252 struct_252;
typedef struct struct_262 struct_262;
typedef struct struct_263 struct_263;
typedef struct struct_264 struct_264;
typedef struct struct_266 struct_266;
typedef struct struct_267 struct_267;
typedef struct struct_272 struct_272;

#pragma pack(push, 1)
struct struct_13 { // 256 bytes
  short *f_0;
  int f_8;
  int f_c;
  unsigned __int8 unknown_10[232];
  void **f_f8;
};

struct struct_35 { // 72 bytes
  struct_58 *f_0;
  struct_58 *f_8;
  struct_58 *f_10;
  struct_58 *f_18;
  struct_58 *f_20;
  struct_58 *f_28;
  struct_58 *f_30;
  struct_58 *f_38;
  void *f_40;
};

struct struct_37 { // 24 bytes
  int f_0;
  int f_4;
  int f_8;
  int f_c;
  unsigned __int8 f_10;
  unsigned __int8 f_11;
  unsigned __int8 f_12[6];
};

struct struct_39 { // 120 bytes
  struct_140 *f_0;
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

struct struct_40 { // 16528 bytes
  struct_140 *f_0;
  int f_8;
  unsigned __int8 unknown_c[4];
  struct_37 *f_10;
  struct_37 *f_18;
  unsigned __int8 unknown_20[12];
  int f_2c;
  int f_30;
  int f_34;
  unsigned __int8 unknown_38[64];
  unsigned __int8 f_78[1];
  unsigned __int8 f_79[4094];
  unsigned __int8 f_1077;
  unsigned __int8 f_1078;
  unsigned __int8 unknown_1079[4094];
  unsigned __int8 f_2077;
  unsigned __int8 f_2078;
  unsigned __int8 unknown_2079[4094];
  unsigned __int8 f_3077;
  unsigned __int8 f_3078;
  unsigned __int8 f_3079[4095];
  int f_4078;
  int f_407c;
  int f_4080;
  unsigned __int8 unknown_4084[4];
  __int64 f_4088;
};

struct struct_43 { // 8 bytes
  unsigned __int8 unknown_0[1];
  unsigned __int8 f_1[7];
};

struct struct_52 { // 48 bytes
  unsigned __int8 f_0;
  unsigned __int8 unknown_1[35];
  unsigned __int16 f_24[1];
  unsigned __int16 f_26;
  unsigned __int16 f_28;
  unsigned __int8 unknown_2a[6];
};

struct struct_55 { // 80 bytes
  unsigned __int8 *f_0;
  int f_8;
  int f_c;
  unsigned __int8 *f_10;
  int f_18;
  int f_1c;
  void *f_20;
  struct_56 *f_28;
  code *f_30;
  __int64 f_38;
  void *f_40;
  int f_48;
  int f_4c;
};

struct struct_56 { // 7152 bytes
  struct_55 *f_0;
  int f_8;
  int f_c;
  unsigned __int8 f_10;
  unsigned __int8 unknown_11[3];
  int f_14;
  int f_18;
  int f_1c;
  int f_20;
  int f_24;
  struct_57 *f_28;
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

struct struct_57 { // 72 bytes
  int f_0;
  int f_4;
  int f_8;
  int f_c;
  __int64 f_10;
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

struct struct_58 { // 72 bytes
  struct_35 *f_0;
  int f_8;
  unsigned __int8 unknown_c[4];
  int f_10;
  unsigned __int8 unknown_14[28];
  int f_30;
  __int64 f_34;
  int f_3c;
  void *f_40;
};

struct struct_59 { // 80 bytes
  unsigned __int8 unknown_0[12];
  int f_c;
  unsigned __int8 unknown_10[12];
  int f_1c;
  __int64 f_20;
  struct_60 *f_28;
  __int64 f_30;
  __int64 f_38;
  unsigned __int8 unknown_40[12];
  int f_4c;
};

struct struct_60 { // 7144 bytes
  struct_59 *f_0;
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

struct struct_64 { // 4 bytes, several in a row
  unsigned __int8 unknown_0[2];
  unsigned __int16 f_2;
};

struct struct_65 { // 256 bytes
  unsigned __int8 unknown_0[248];
  __int64 f_f8;
};

struct struct_66 { // 256 bytes
  unsigned __int8 unknown_0[248];
  __int64 f_f8;
};

struct struct_71 { // 40 bytes
  int f_0;
  unsigned __int8 unknown_4[20];
  int f_18;
  unsigned __int8 unknown_1c[4];
  int f_20;
  unsigned __int8 unknown_24[4];
};

struct struct_73 { // 32 bytes
  __int64 *f_0;
  __int64 *f_8;
  __int64 *f_10;
  __int64 *f_18;
};

struct struct_76 { // 32 bytes
  unsigned __int16 *f_0;
  __int64 f_8;
  __int64 f_10;
  unsigned __int8 f_18;
  unsigned __int8 unknown_19[7];
};

struct struct_77 { // 1144 bytes
  __int64 f_0;
  __int64 f_8;
  __int64 f_10;
  __int64 f_18;
  __int64 f_20;
  __int64 f_28;
  __int64 f_30;
  int f_38;
  unsigned __int8 unknown_3c[4];
  unsigned __int8 f_40;
  unsigned __int8 unknown_41[1];
  unsigned __int16 f_42;
  unsigned __int8 unknown_44[12];
  int f_50;
  unsigned __int8 f_54;
  unsigned __int8 unknown_55[1027];
  __int64 f_458;
  __int64 f_460;
  __int64 f_468;
  int f_470;
  unsigned __int8 unknown_474[4];
};

struct struct_78 { // 32 bytes
  struct_79 *f_0;
  struct_13 *f_8;
  struct_13 *f_10;
  unsigned __int8 f_18;
  unsigned __int8 unknown_19[7];
};

struct struct_79 { // 944 bytes
  unsigned __int8 unknown_0[136];
  struct_13 *f_88;
  struct_13 *f_90;
  unsigned __int8 unknown_98[784];
  int f_3a8;
  unsigned __int8 unknown_3ac[4];
};

struct struct_80 { // 16 bytes
  struct_13 *f_0;
  struct_13 *f_8;
};

struct struct_81 { // 1144 bytes
  __int64 f_0;
  struct_80 *f_8;
  int *f_10;
  void *f_18;
  void *f_20;
  int f_28;
  int f_2c;
  int f_30;
  int f_34;
  int f_38;
  int f_3c;
  unsigned __int8 f_40;
  unsigned __int8 unknown_41[1];
  short f_42;
  unsigned __int8 unknown_44[4];
  char *f_48;
  int f_50;
  unsigned __int8 f_54;
  unsigned __int8 unknown_55[3];
  unsigned __int16 f_58;
  unsigned __int8 unknown_5a[1022];
  __int64 f_458;
  void *f_460;
  struct_82 *f_468;
  int f_470;
  unsigned __int8 unknown_474[4];
};

struct struct_82 { // 32 bytes
  unsigned __int16 *f_0;
  __int64 f_8;
  __int64 f_10;
  unsigned __int8 f_18;
  unsigned __int8 unknown_19[7];
};

struct struct_83 { // 8 bytes
  unsigned __int16 f_0;
  unsigned __int16 f_2;
  unsigned __int8 unknown_4[4];
};

struct struct_85 { // 16 bytes
  unsigned __int16 f_0;
  unsigned __int8 unknown_2[6];
  char *f_8;
};

struct struct_86 { // 32 bytes
  __int64 f_0;
  __int64 f_8;
  __int64 f_10;
  unsigned __int8 f_18;
  unsigned __int8 unknown_19[7];
};

struct struct_88 { // 944 bytes
  unsigned __int8 unknown_0[936];
  int f_3a8;
  unsigned __int8 unknown_3ac[4];
};

struct struct_90 { // 48 bytes
  __int64 f_0;
  __int64 f_8;
  __int64 f_10;
  __int64 f_18;
  __int64 f_20;
  __int64 f_28;
};

struct struct_92 { // 48 bytes
  int f_0;
  unsigned __int8 unknown_4[2];
  int f_6;
  unsigned __int8 unknown_a[6];
  int f_10;
  int f_14;
  int *f_18;
  int *f_20;
  int *f_28;
};

struct struct_96 { // 40 bytes
  int f_0;
  unsigned __int8 unknown_4[4];
  __int64 f_8;
  __int64 f_10;
  __int64 f_18;
  int f_20;
  unsigned __int8 unknown_24[4];
};

struct struct_98 { // 40 bytes
  int f_0;
  unsigned __int8 unknown_4[4];
  __int64 f_8;
  __int64 f_10;
  __int64 f_18;
  int f_20;
  unsigned __int8 unknown_24[4];
};

struct struct_100 { // 8 bytes
  int f_0;
  int f_4;
};

struct struct_101 { // 64 bytes, several in a row
  unsigned __int8 unknown_0[40];
  __int64 f_28;
  __int64 f_30;
  int f_38;
  unsigned __int8 f_3c;
  unsigned __int16 f_3d;
  unsigned __int8 unknown_3f[1];
};

struct struct_103 { // 64 bytes, several in a row
  unsigned __int8 unknown_0[56];
  unsigned __int8 f_38;
  unsigned __int8 unknown_39[7];
};

struct struct_105 { // 16 bytes
  struct_106 *f_0;
  void *f_8;
};

struct struct_106 { // 64 bytes
  unsigned __int8 unknown_0[4];
  int f_4;
  void *f_8;
  unsigned __int8 unknown_10[40];
  __int64 f_38;
};

struct struct_107 { // 24 bytes
  unsigned __int8 unknown_0[16];
  int f_10;
  unsigned __int8 unknown_14[4];
};

struct struct_108 { // 24 bytes
  unsigned __int8 unknown_0[16];
  int f_10;
  unsigned __int8 unknown_14[4];
};

struct struct_109 { // 24 bytes
  unsigned __int8 unknown_0[16];
  int f_10;
  unsigned __int8 unknown_14[4];
};

struct struct_110 { // 24 bytes
  unsigned __int8 unknown_0[16];
  int f_10;
  unsigned __int8 unknown_14[4];
};

struct struct_111 { // 16 bytes, several in a row
  unsigned __int8 unknown_0[4];
  int f_4;
  __int64 f_8;
};

struct struct_113 { // 16 bytes
  struct_195 *f_0[1];
  struct_195 *f_8[1];
};

struct struct_114 { // 16 bytes
  unsigned __int8 *f_0[1];
  unsigned __int8 *f_8[1];
};

struct struct_115 { // 64 bytes
  unsigned __int16 f_0;
  unsigned __int8 unknown_2[58];
  int f_3c;
};

struct struct_116 { // 944 bytes
  unsigned __int8 unknown_0[936];
  int f_3a8;
  unsigned __int8 unknown_3ac[4];
};

struct struct_117 { // 24 bytes
  __int64 f_0;
  __int64 f_8;
  __int64 f_10;
};

struct struct_118 { // 16 bytes
  void **f_0;
  __int64 *f_8;
};

struct struct_119 { // 24 bytes
  __int64 f_0;
  __int64 f_8;
  __int64 f_10;
};

struct struct_121 { // 24 bytes
  __int64 f_0;
  __int64 f_8;
  __int64 f_10;
};

struct struct_122 { // 24 bytes
  int f_0;
  unsigned __int8 unknown_4[4];
  struct_123 *f_8;
  void *f_10;
};

struct struct_123 { // 32 bytes
  __int64 f_0;
  __int64 f_8;
  unsigned __int8 unknown_10[8];
  int f_18;
  unsigned __int8 unknown_1c[4];
};

struct struct_124 { // 32 bytes
  unsigned __int8 unknown_0[24];
  void *f_18;
};

struct struct_125 { // 16 bytes
  void *f_0;
  __int64 *f_8;
};

struct struct_127 { // 16 bytes
  unsigned __int16 *f_0;
  int f_8;
  unsigned __int8 unknown_c[4];
};

struct struct_128 { // 8 bytes
  unsigned __int8 f_0;
  unsigned __int8 f_1;
  unsigned __int8 unknown_2[6];
};

struct struct_129 { // 944 bytes
  unsigned __int8 unknown_0[936];
  int f_3a8;
  unsigned __int8 unknown_3ac[4];
};

struct struct_131 { // 8 bytes
  unsigned __int16 f_0;
  unsigned __int16 f_2;
  unsigned __int8 unknown_4[4];
};

struct struct_132 { // 944 bytes
  unsigned __int8 unknown_0[936];
  int f_3a8;
  unsigned __int8 unknown_3ac[4];
};

struct struct_134 { // 960 bytes
  unsigned __int8 unknown_0[952];
  void *f_3b8;
};

struct struct_135 { // 40 bytes
  unsigned __int8 unknown_0[36];
  int f_24;
};

struct struct_136 { // 40 bytes
  unsigned __int8 unknown_0[32];
  int f_20;
  unsigned __int8 unknown_24[4];
};

struct struct_139 { // 192 bytes
  unsigned __int8 unknown_0[120];
  unsigned __int8 f_78;
  unsigned __int8 unknown_79[63];
  unsigned __int8 f_b8;
  unsigned __int8 unknown_b9[7];
};

struct struct_140 { // 48 bytes
  unsigned __int8 *f_0;
  unsigned __int8 *f_8;
  int f_10;
  int f_14;
  int f_18;
  int f_1c;
  int f_20;
  unsigned __int8 unknown_24[4];
  void *f_28;
};

struct struct_141 { // 32 bytes
  unsigned __int8 unknown_0[24];
  struct_142 *f_18;
};

struct struct_142 { // 32 bytes
  unsigned __int8 unknown_0[20];
  int f_14;
  int f_18;
  unsigned __int8 unknown_1c[4];
};

struct struct_146 { // 8 bytes
  unsigned __int8 f_0;
  unsigned __int8 f_1;
  unsigned __int8 f_2;
  unsigned __int8 unknown_3[5];
};

struct struct_148 { // 8 bytes, several in a row
  int f_0;
  unsigned __int8 f_4;
  unsigned __int8 unknown_5[3];
};

struct struct_151 { // 16 bytes
  unsigned __int8 unknown_0[4];
  int f_4;
  int f_8;
  unsigned __int8 unknown_c[4];
};

struct struct_155 { // 16 bytes
  int f_0;
  __int64 f_4;
  unsigned __int8 unknown_c[4];
};

struct struct_156 { // 40 bytes
  int f_0;
  int f_4;
  int f_8;
  unsigned __int8 unknown_c[4];
  __int64 f_10;
  unsigned __int8 unknown_18[8];
  __int64 f_20;
};

struct struct_162 { // 320 bytes
  unsigned __int8 unknown_0[8];
  int f_8;
  int f_c;
  unsigned __int8 unknown_10[256];
  unsigned __int8 *f_110;
  unsigned __int8 unknown_118[32];
  __int64 f_138;
};

struct struct_163 { // 944 bytes
  unsigned __int8 unknown_0[936];
  int f_3a8;
  unsigned __int8 unknown_3ac[4];
};

struct struct_165 { // 8 bytes
  unsigned __int8 f_0;
  unsigned __int8 f_1;
  unsigned __int8 unknown_2[6];
};

struct struct_166 { // 320 bytes
  unsigned __int8 unknown_0[8];
  int f_8;
  int f_c;
  unsigned __int8 unknown_10[296];
  __int64 f_138;
};

struct struct_167 { // 944 bytes
  unsigned __int8 unknown_0[936];
  int f_3a8;
  unsigned __int8 unknown_3ac[4];
};

struct struct_169 { // 16 bytes
  __int64 *f_0;
  void **f_8;
};

struct struct_171 { // 48 bytes
  int f_0;
  int f_4;
  struct_173 *f_8;
  void *f_10;
  void *f_18;
  void *f_20;
  void *f_28;
};

struct struct_173 { // 944 bytes
  void *f_0;
  unsigned __int8 unknown_8[32];
  int f_28;
  unsigned __int8 unknown_2c[92];
  void *f_88;
  unsigned __int8 unknown_90[44];
  unsigned __int16 f_bc;
  unsigned __int8 unknown_be[260];
  unsigned __int16 f_1c2;
  unsigned __int8 unknown_1c4[476];
  __int64 f_3a0;
  int f_3a8;
  unsigned __int8 unknown_3ac[4];
};

struct struct_174 { // 32 bytes
  int f_0;
  int f_4;
  struct_176 *f_8;
  void *f_10;
  void *f_18;
};

struct struct_176 { // 968 bytes
  void *f_0;
  unsigned __int8 unknown_8[64];
  void *f_48;
  void *f_50;
  void *f_58;
  void *f_60;
  void *f_68;
  void *f_70;
  void *f_78;
  void *f_80;
  unsigned __int8 unknown_88[824];
  void *f_3c0;
};

struct struct_177 { // 152 bytes
  unsigned __int8 unknown_0[144];
  struct_220 *f_90;
};

struct struct_180 { // 8 bytes
  unsigned __int16 f_0;
  unsigned __int16 f_2;
  unsigned __int8 unknown_4[4];
};

struct struct_182 { // 320 bytes
  unsigned __int8 unknown_0[312];
  __int64 f_138;
};

struct struct_183 { // 944 bytes
  unsigned __int8 unknown_0[936];
  int f_3a8;
  unsigned __int8 unknown_3ac[4];
};

struct struct_185 { // 32 bytes
  __int64 *f_0;
  void **f_8;
  unsigned __int8 *f_10;
  void **f_18;
};

struct struct_191 { // 16 bytes
  int f_0;
  int f_4;
  unsigned __int8 f_8;
  unsigned __int8 unknown_9[7];
};

struct struct_192 { // 16 bytes
  __int64 f_0;
  int f_8;
  unsigned __int8 unknown_c[4];
};

struct struct_193 { // 32 bytes
  struct_194 *f_0;
  void **f_8;
  __int64 f_10;
  unsigned __int8 f_18;
  unsigned __int8 unknown_19[7];
};

struct struct_194 { // 944 bytes
  unsigned __int8 unknown_0[936];
  int f_3a8;
  unsigned __int8 unknown_3ac[4];
};

struct struct_195 { // 16 bytes
  unsigned __int16 f_0[1];
  unsigned __int16 f_2[3];
  __int64 f_8;
};

struct struct_199 { // 24 bytes
  void **f_0;
  void **f_8;
  __int64 f_10;
};

struct struct_201 { // 552 bytes
  int f_0;
  int f_4;
  int f_8;
  __int64 f_c;
  int f_14;
  __int64 f_18;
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
  unsigned __int8 f_98;
  unsigned __int8 unknown_99[128];
  __int64 f_119;
  __int64 f_121;
  __int64 f_129;
  __int64 f_131;
  __int64 f_139;
  __int64 f_141;
  __int64 f_149;
  __int64 f_151;
  __int64 f_159;
  __int64 f_161;
  __int64 f_169;
  __int64 f_171;
  __int64 f_179;
  __int64 f_181;
  __int64 f_189;
  __int64 f_191;
  unsigned __int8 unknown_199[135];
  __int64 f_220;
};

struct struct_202 { // 32 bytes
  struct_204 *f_0;
  struct_203 *f_8;
  __int64 f_10;
  unsigned __int8 f_18;
  unsigned __int8 unknown_19[7];
};

struct struct_203 { // 16 bytes
  unsigned __int8 unknown_0[12];
  int f_c;
};

struct struct_204 { // 944 bytes
  unsigned __int8 unknown_0[936];
  int f_3a8;
  unsigned __int8 unknown_3ac[4];
};

struct struct_205 { // 552 bytes
  unsigned __int8 unknown_0[4];
  __int64 f_4;
  unsigned __int8 unknown_c[12];
  unsigned __int8 f_18[257];
  unsigned __int8 f_119[263];
  __int64 f_220;
};

struct struct_207 { // 552 bytes
  int f_0;
  unsigned __int8 unknown_4[4];
  __int64 f_8;
  __int64 f_10;
  __int64 f_18;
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
  unsigned __int8 unknown_a8[384];
};

struct struct_208 { // 24 bytes
  int f_0;
  unsigned __int8 unknown_4[4];
  struct_210 *f_8;
  void *f_10;
};

struct struct_210 { // 944 bytes
  unsigned __int8 unknown_0[136];
  void *f_88;
  unsigned __int8 unknown_90[792];
  unsigned __int8 f_3a8;
  unsigned __int8 unknown_3a9[7];
};

struct struct_212 { // 168 bytes
  __int64 f_0;
  __int64 f_8;
  __int64 f_10;
  __int64 f_18;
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
};

struct struct_213 { // 944 bytes
  unsigned __int8 unknown_0[136];
  struct_201 *f_88;
  __int64 f_90;
  unsigned __int8 unknown_98[784];
  int f_3a8;
  unsigned __int8 unknown_3ac[4];
};

struct struct_215 { // 152 bytes
  __int64 f_0;
  __int64 f_8;
  __int64 f_10;
  __int64 f_18;
  __int64 f_20;
  __int64 f_28;
  __int64 f_30;
  __int64 f_38;
  __int64 f_40;
  __int64 f_48;
  unsigned __int8 unknown_50[8];
  __int64 f_58;
  __int64 f_60;
  __int64 f_68;
  __int64 f_70;
  __int64 f_78;
  __int64 f_80;
  __int64 f_88;
  __int64 f_90;
};

struct struct_216 { // 704 bytes
  __int64 f_0;
  unsigned __int8 unknown_8[312];
  __int64 f_140;
  __int64 f_148;
  __int64 f_150;
  unsigned __int8 unknown_158[4];
  int f_15c;
  unsigned __int8 unknown_160[320];
  __int64 f_2a0;
  __int64 f_2a8;
  __int64 f_2b0;
  __int64 f_2b8;
};

struct struct_218 { // 16 bytes
  unsigned __int8 unknown_0[12];
  int f_c;
};

struct struct_219 { // 944 bytes
  unsigned __int8 unknown_0[936];
  int f_3a8;
  unsigned __int8 unknown_3ac[4];
};

struct struct_220 { // 304 bytes
  unsigned __int8 unknown_0[16];
  int f_10;
  unsigned __int8 unknown_14[12];
  __int64 f_20;
  __int64 f_28;
  int *f_30;
  int *f_38;
  unsigned __int8 unknown_40[160];
  int *f_e0;
  int *f_e8;
  int *f_f0;
  struct_215 *f_f8;
  int *f_100;
  __int64 f_108;
  __int64 f_110;
  __int64 f_118;
  struct_216 *f_120;
  __int64 f_128;
};

struct struct_221 { // 944 bytes
  unsigned __int8 unknown_0[144];
  __int64 f_90;
  unsigned __int8 unknown_98[784];
  int f_3a8;
  unsigned __int8 unknown_3ac[4];
};

struct struct_224 { // 16 bytes
  unsigned __int16 *f_0;
  unsigned __int8 unknown_8[4];
  int f_c;
};

struct struct_225 { // 944 bytes
  unsigned __int8 unknown_0[936];
  int f_3a8;
  unsigned __int8 unknown_3ac[4];
};

struct struct_228 { // 944 bytes
  unsigned __int8 unknown_0[936];
  int f_3a8;
  unsigned __int8 unknown_3ac[4];
};

struct struct_229 { // 32 bytes
  struct_232 *f_0;
  struct_231 *f_8;
  __int64 f_10;
  unsigned __int8 f_18;
  unsigned __int8 unknown_19[7];
};

struct struct_231 { // 320 bytes
  unsigned __int8 unknown_0[272];
  unsigned __int8 *f_110;
  unsigned __int8 unknown_118[32];
  __int64 f_138;
};

struct struct_232 { // 944 bytes
  unsigned __int8 unknown_0[936];
  int f_3a8;
  unsigned __int8 unknown_3ac[4];
};

struct struct_233 { // 32 bytes
  int f_0;
  int f_4;
  int f_8;
  unsigned __int8 unknown_c[8];
  int f_14;
  unsigned __int8 unknown_18[4];
  int f_1c;
};

struct struct_235 { // 16 bytes
  __int64 f_0;
  unsigned __int8 *f_8;
};

struct struct_237 { // 16 bytes
  struct_238 *f_0;
  struct_239 *f_8;
};

struct struct_238 { // 64 bytes
  unsigned __int8 f_0;
  unsigned __int8 unknown_1[62];
  unsigned __int8 f_3f;
};

struct struct_239 { // 64 bytes
  unsigned __int8 f_0;
  unsigned __int8 unknown_1[62];
  unsigned __int8 f_3f;
};

struct struct_242 { // 320 bytes
  unsigned __int8 unknown_0[312];
  __int64 f_138;
};

struct struct_243 { // 944 bytes
  unsigned __int8 unknown_0[936];
  int f_3a8;
  unsigned __int8 unknown_3ac[4];
};

struct struct_245 { // 320 bytes
  unsigned __int8 unknown_0[312];
  __int64 f_138;
};

struct struct_246 { // 944 bytes
  unsigned __int8 unknown_0[936];
  int f_3a8;
  unsigned __int8 unknown_3ac[4];
};

struct struct_247 { // 8 bytes
  int f_0;
  int f_4;
};

struct struct_249 { // 16 bytes
  unsigned __int8 f_0;
  unsigned __int8 unknown_1[3];
  int f_4;
  int f_8;
  unsigned __int8 unknown_c[4];
};

struct struct_250 { // 24 bytes
  unsigned __int8 f_0;
  unsigned __int8 unknown_1[3];
  int f_4;
  int f_8;
  int f_c;
  int f_10;
  int f_14;
};

struct struct_251 { // 120 bytes
  char f_0;
  unsigned __int8 unknown_1[7];
  __int64 f_8;
  __int64 f_10;
  __int64 f_18;
  __int64 f_20;
  __int64 f_28;
  __int64 f_30;
  int f_38;
  unsigned __int8 unknown_3c[4];
  __int64 f_40;
  int f_48;
  unsigned __int8 unknown_4c[4];
  __int64 f_50;
  unsigned __int8 unknown_58[8];
  __int64 f_60;
  __int64 f_68;
  __int64 f_70;
};

struct struct_252 { // 24 bytes
  __int64 f_0;
  __int64 f_8;
  __int64 f_10;
};

struct struct_262 { // 32 bytes
  struct_264 *f_0;
  struct_263 *f_8;
  __int64 f_10;
  unsigned __int8 f_18;
  unsigned __int8 unknown_19[7];
};

struct struct_263 { // 312 bytes
  unsigned __int8 unknown_0[304];
  __int64 f_130;
};

struct struct_264 { // 944 bytes
  unsigned __int8 unknown_0[936];
  int f_3a8;
  unsigned __int8 unknown_3ac[4];
};

struct struct_266 { // 312 bytes
  unsigned __int8 unknown_0[20];
  int f_14;
  unsigned __int8 unknown_18[280];
  __int64 f_130;
};

struct struct_267 { // 944 bytes
  unsigned __int8 unknown_0[936];
  int f_3a8;
  unsigned __int8 unknown_3ac[4];
};

struct struct_272 { // 944 bytes
  unsigned __int8 unknown_0[936];
  int f_3a8;
  unsigned __int8 unknown_3ac[4];
};

#pragma pack(pop)

#if defined(_M_IX86) || defined(__i386__) // no 64 bit register: the two moves of 8 bytes through memory
static __inline long long low_of_128(__m128i v) { long long r; _mm_storel_epi64((__m128i *)&r, v); return r; }
#define _mm_cvtsi128_si64(v) low_of_128(v)
#define _mm_cvtsi64_si128(x) _mm_set_epi64x(0, (x))
#endif
static __inline uint32_t cpuid_of(uint32_t leaf, uint32_t sub, int k) { int r[4]; __cpuidex(r, (int)leaf, (int)sub); return (uint32_t)r[k]; }
static void UNRECOVERED_here(void) { for (;;) __debugbreak(); }
void *_alloca(size_t);
void *memset(void *, int, size_t);
#ifndef CONCAT44
#define CONCAT44(high, low) ((uint64_t)((uint64_t)(high) << 32 | ((uint32_t)(low))))
#endif
#ifndef CONCAT51
#define CONCAT51(high, low) ((uint64_t)((uint64_t)(high) << 8 | ((uint8_t)(low))))
#endif
#ifndef CONCAT61
#define CONCAT61(high, low) ((uint64_t)((uint64_t)(high) << 8 | ((uint8_t)(low))))
#endif
#ifndef CONCAT71
#define CONCAT71(high, low) ((uint64_t)((uint64_t)(high) << 8 | ((uint8_t)(low))))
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
#ifndef pcmpeqb
#define pcmpeqb(a, b) ((uint64_t)_mm_cvtsi128_si64(_mm_cmpeq_epi8(_mm_cvtsi64_si128(a), _mm_cvtsi64_si128(b))))
#endif
#ifndef pcmpeqw
#define pcmpeqw(a, b) ((uint64_t)_mm_cvtsi128_si64(_mm_cmpeq_epi16(_mm_cvtsi64_si128(a), _mm_cvtsi64_si128(b))))
#endif
#ifndef pmovmskb
#define pmovmskb(x) ((uint8_t)_mm_movemask_epi8(_mm_cvtsi64_si128(x)))
#endif
#ifndef rep_movsb
#define rep_movsb(to, from, bytes) __movsb((unsigned char *)(to), (const unsigned char *)(from), (bytes))
#endif

// of other modules: what they take is not known, they are declared as what the calls read of them
uint64_t CloseHandle();
uint64_t CompareStringW();
uint64_t ConvertStringSecurityDescriptorToSecurityDescriptorW();
uint64_t CreateDirectoryW();
uint64_t CreateFileW();
uint64_t CreateProcessW();
uint64_t DeleteCriticalSection();
uint64_t DeleteFileW();
uint64_t EnterCriticalSection();
uint64_t ExitProcess();
uint64_t ExpandEnvironmentStringsW();
uint64_t FileTimeToSystemTime();
uint64_t FindClose();
uint64_t FindFirstFileExW();
uint64_t FindNextFileW();
uint64_t FreeEnvironmentStringsW();
uint64_t FreeLibrary();
uint64_t GetACP();
uint64_t GetCPInfo();
uint64_t GetCommandLineA();
uint64_t GetCommandLineW();
uint64_t GetConsoleCP();
uint64_t GetConsoleMode();
uint64_t GetCurrentDirectoryW();
uint64_t GetCurrentProcess();
uint64_t GetCurrentProcessId();
uint64_t GetCurrentThreadId();
uint64_t GetDriveTypeW();
uint64_t GetEnvironmentStringsW();
uint64_t GetEnvironmentVariableW();
uint64_t GetExitCodeProcess();
uint64_t GetFileAttributesExW();
uint64_t GetFileType();
uint64_t GetFullPathNameA();
uint64_t GetFullPathNameW();
uint64_t GetLastError();
uint64_t GetModuleFileNameW();
uint64_t GetModuleHandleExW();
uint64_t GetModuleHandleW();
uint64_t GetOEMCP();
uint64_t GetProcAddress();
uint64_t GetProcessHeap();
uint64_t GetStartupInfoW();
uint64_t GetStdHandle();
uint64_t GetStringTypeW();
uint64_t GetSystemTimeAsFileTime();
uint64_t GetTempPathW();
uint64_t GetTimeZoneInformation();
uint64_t HeapAlloc();
uint64_t HeapFree();
uint64_t HeapReAlloc();
uint64_t HeapSize();
uint64_t InitializeCriticalSectionAndSpinCount();
uint64_t InitializeSListHead();
uint64_t IsDebuggerPresent();
uint64_t IsProcessorFeaturePresent();
uint64_t IsValidCodePage();
uint64_t LCMapStringW();
uint64_t LeaveCriticalSection();
uint64_t LoadLibraryExW();
uint64_t MultiByteToWideChar();
uint64_t PeekNamedPipe();
uint64_t QueryPerformanceCounter();
uint64_t ReadConsoleW();
uint64_t ReadFile();
uint64_t RemoveDirectoryW();
uint64_t RtlCaptureContext();
uint64_t RtlLookupFunctionEntry();
uint64_t RtlVirtualUnwind();
uint64_t SetConsoleCtrlHandler();
uint64_t SetDllDirectoryW();
uint64_t SetEnvironmentVariableA();
uint64_t SetEnvironmentVariableW();
uint64_t SetFilePointerEx();
uint64_t SetLastError();
uint64_t SetStdHandle();
uint64_t SetUnhandledExceptionFilter();
uint64_t Sleep();
uint64_t SystemTimeToTzSpecificLocalTime();
uint64_t TerminateProcess();
uint64_t TlsAlloc();
uint64_t TlsFree();
uint64_t TlsGetValue();
uint64_t TlsSetValue();
uint64_t UnhandledExceptionFilter();
uint64_t WS2_32_14();
uint64_t WaitForSingleObject();
uint64_t WideCharToMultiByte();
uint64_t WriteConsoleW();
uint64_t WriteFile();

// called, and not written here: they stop the program
uint64_t sub_1400019e0() { for (;;) __debugbreak(); }
uint64_t sub_140001a20() { for (;;) __debugbreak(); }
uint64_t sub_140001a80() { for (;;) __debugbreak(); }
uint64_t sub_140001ba0() { for (;;) __debugbreak(); }
uint64_t sub_1400020f0() { for (;;) __debugbreak(); }
uint64_t sub_140002270() { for (;;) __debugbreak(); }
uint64_t sub_140007d70() { for (;;) __debugbreak(); }
uint64_t sub_140007d80() { for (;;) __debugbreak(); }
uint64_t sub_14000899c() { for (;;) __debugbreak(); }
uint64_t sub_14000b9b4() { for (;;) __debugbreak(); }
uint64_t sub_14000d4f4() { for (;;) __debugbreak(); }
uint64_t sub_1400128e8() { for (;;) __debugbreak(); }
uint64_t sub_140012e64() { for (;;) __debugbreak(); }
uint64_t sub_140012e9c() { for (;;) __debugbreak(); }
uint64_t sub_140012f00() { for (;;) __debugbreak(); }
uint64_t sub_140012f08() { for (;;) __debugbreak(); }
uint64_t sub_140015318() { for (;;) __debugbreak(); }
uint64_t sub_1400159e4() { for (;;) __debugbreak(); }
uint64_t sub_140016728() { for (;;) __debugbreak(); }
uint64_t sub_14001a0bc() { for (;;) __debugbreak(); }
uint64_t sub_14001a248() { for (;;) __debugbreak(); }
uint64_t sub_14001be28() { for (;;) __debugbreak(); }
uint64_t sub_1400203bc() { for (;;) __debugbreak(); }
uint64_t sub_140020bb4() { for (;;) __debugbreak(); }
uint64_t sub_140022120() { for (;;) __debugbreak(); }

__int64 sub_140001000();
struct_58 * sub_140001040();
__int64 sub_140001130();
struct_58 * sub_140001230();
__int64 sub_140001390();
__int64 sub_140001480();
__int64 sub_140001580();
__int64 sub_140001630();
__int64 sub_140001670();
__int64 sub_1400017c0();
__int64 sub_1400018c0();
__int64 sub_140001950();
__int64 sub_140002150();
__int64 sub_1400022c0();
__int64 sub_140002520();
void sub_140002800();
void sub_140002840();
__int64 sub_1400028c0();
struct_140 * sub_1400029d0();
void sub_140002a70();
__int64 sub_1400042c0();
__int64 sub_140004320();
__int64 sub_140004560();
struct_140 * sub_140004610();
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
__int64 sub_140008820();
__int64 sub_1400088b4();
__int64 sub_140008970();
void sub_140008980();
__int64 sub_140008b14();
__int64 sub_140008dc4();
__int64 sub_140008e00();
__int64 sub_140008e4c();
void sub_140008fb4(unsigned __int8 a1);
__int64 sub_140009004();
void sub_140009054();
void sub_14000906c();
__int64 sub_140009118();
__int64 sub_140009120();
__int64 sub_140009130();
void sub_140009134();
__int64 sub_140009144();
void sub_14000914c();
__int64 sub_140009168();
__int64 sub_140009174();
__int64 sub_14000917c();
__int64 sub_140009328();
void sub_140009370();
void sub_140009408();
__int64 sub_140009410();
__int64 sub_1400095d8();
__int64 sub_140009600(_BYTE *a1, unsigned __int8 a2, unsigned __int64 a3);
__int64 sub_1400097a0();
__int64 sub_14000982c();
__int64 sub_140009980();
__int64 sub_140009fb4();
void sub_14000a090();
__int64 sub_14000a0b4();
__int64 sub_14000a118();
__int64 sub_14000a198();
__int64 sub_14000a360();
__int64 sub_14000a408();
__int64 sub_14000a470();
void sub_14000a4e8();
void sub_14000a574();
__int64 sub_14000a598();
__int64 sub_14000a5c0();
__int64 sub_14000a5c4();
__int64 sub_14000a5cc();
__int64 sub_14000a5f0();
__int64 sub_14000a670();
__int64 sub_14000a7cc();
void sub_14000a9bc();
__int64 sub_14000a9c4();
__int64 sub_14000a9cc();
__int64 sub_14000aa50();
__int64 sub_14000aae8();
__int64 sub_14000ab14();
__int64 sub_14000ad94();
__int64 sub_14000adb4();
__int64 sub_14000ae5c();
__int64 sub_14000aec8();
__int64 sub_14000afd8();
__int64 sub_14000b0d0();
__int64 sub_14000b0d8();
__int64 sub_14000b144();
__int64 sub_14000b2bc();
__int64 sub_14000b5b4();
__int64 sub_14000b5bc();
__int64 sub_14000b5fc();
__int64 sub_14000b660();
__int64 sub_14000b7fc();
__int64 sub_14000b880();
__int64 sub_14000b9a0();
__int64 sub_14000ba10();
void sub_14000ba1c();
void sub_14000bc48(struct_81 *a1, unsigned int a2, unsigned int a3, unsigned __int8 a4);
void sub_14000be60(void **a1, char a2, int a3, int *a4);
void sub_14000bf4c();
struct_78 * sub_14000bfcc();
__int64 sub_14000c6d4();
__int64 sub_14000de7c(struct_81 *a1, int a2, unsigned __int8 a3);
__int64 sub_14000e48c();
void sub_14000e730();
__int64 sub_14000eab0();
__int64 sub_14000ece8();
__int64 sub_14000ed00();
__int64 sub_14000ee64();
__int64 sub_14000ee94();
__int64 sub_14000f054();
__int64 sub_14000f23c();
__int64 sub_14000f2f4();
__int64 sub_14000f420();
__int64 sub_14000f48c();
__int64 sub_14000f530();
__int64 sub_14000f694();
__int64 sub_14000f69c();
void sub_14000f6a4();
__int64 sub_14000f8e4();
__int64 sub_14000fa44();
__int64 sub_14000fb28();
__int64 sub_14000fc0c();
__int64 sub_14000fc18();
__int64 sub_14000feb8();
__int64 sub_1400100d0();
__int64 sub_1400102c8();
__int64 sub_1400102f0();
__int64 sub_140010330();
__int64 sub_1400103c4();
__int64 sub_140010518();
__int64 sub_140010664();
struct_101 * sub_1400109fc();
__int64 sub_140010ae4();
void sub_140010b9c();
__int64 sub_140010bc0();
void sub_140010c80();
__int64 sub_140010ca4();
__int64 sub_140010dd4();
__int64 sub_140010e90();
__int64 sub_140010ff8();
void sub_140011064();
void sub_140011320();
__int64 sub_140011534();
__int64 sub_14001180c();
__int64 sub_140011908();
__int64 sub_140011b74();
void sub_140011b7c();
void sub_140011ba4();
void sub_140011c1c();
__int64 sub_140011db4();
__int64 sub_140011e18();
__int64 sub_140011f8c();
__int64 sub_140011fd4();
__int64 sub_14001201c();
__int64 sub_140012088();
__int64 sub_1400120f0();
__int64 sub_1400121ec();
__int64 sub_140012334();
__int64 sub_1400124f0();
__int64 sub_1400124f8();
__int64 sub_140012538();
void sub_14001255c();
void sub_140012564();
__int64 sub_1400125dc();
void sub_140012858();
void sub_140012930();
void sub_1400129a4();
__int64 sub_1400129d0();
__int64 sub_1400129d8();
__int64 sub_140012bb4();
__int64 sub_140012d90();
__int64 sub_140012ddc();
__int64 sub_140012e1c();
__int64 sub_140012e78();
__int64 sub_140012eac();
__int64 sub_140012f98();
__int64 sub_140012fe8();
__int64 sub_140013028();
__int64 sub_140013088();
__int64 sub_140013140();
void sub_140013d68();
__int64 sub_140013e80();
__int64 sub_140013ec8();
__int64 sub_140013f38();
__int64 sub_140013f58();
__int64 sub_140013fcc();
__int64 sub_140014070();
void sub_14001412c();
void sub_140014188();
__int64 sub_1400141cc();
void sub_1400142b8();
__int64 sub_140014828();
__int64 sub_140014940();
__int64 sub_140014da8();
__int64 sub_140014f50();
__int64 sub_140014f58();
__int64 sub_140015048();
__int64 sub_1400150e4();
__int64 sub_1400150ec();
void sub_1400150f4();
void sub_1400151e0();
__int64 sub_1400152dc();
__int64 sub_1400158f8();
__int64 sub_140015cc8(unsigned __int8 a1, _QWORD a2);
__int64 sub_140015dcc(unsigned __int8 a1, struct_140 *a2);
__int64 sub_140015eb4();
void sub_140015f84(unsigned __int8 a1, struct_140 *a2);
__int64 sub_140015fc0();
__int64 sub_14001629c();
__int64 sub_14001634c();
__int64 sub_1400163a4();
__int64 sub_14001640c();
__int64 sub_140016498();
__int64 sub_140016510();
__int64 sub_140016668();
__int64 sub_140016ac0();
void sub_140016e08();
void sub_140016e50();
void sub_140016ed0();
void sub_1400170b8();
__int64 sub_140017120();
__int64 sub_1400171b4();
__int64 sub_140017254();
void sub_1400172b4();
__int64 sub_140017fc8();
__int64 sub_1400180d0();
__int64 sub_1400181d0();
__int64 sub_140018478();
__int64 sub_1400184d4();
__int64 sub_140018740();
void sub_140018748();
__int64 sub_140018788();
void sub_140018878();
struct_191 * sub_140018d58();
struct_140 * sub_14001901c();
__int64 sub_1400190f8();
__int64 sub_140019140();
__int64 sub_140019194();
__int64 sub_1400192d0();
__int64 sub_140019338();
__int64 sub_140019628();
__int64 sub_140019918();
__int64 sub_140019a04();
__int64 sub_140019af8();
__int64 sub_140019b00();
__int64 sub_140019b08(unsigned int a1, unsigned __int16 *a2, unsigned __int64 a3, unsigned int a4, unsigned __int8 a5);
__int64 sub_140019bb4(int a1, unsigned __int16 *a2, unsigned __int64 a3, unsigned int a4, unsigned __int8 a5);
__int64 sub_140019c30();
__int64 sub_140019c44();
__int64 sub_140019d48();
__int64 sub_140019dd0();
__int64 sub_140019e68();
__int64 sub_140019f68();
__int64 sub_140019f88();
__int64 sub_140019f90();
__int64 sub_14001a010();
void sub_14001a820();
void sub_14001a858();
__int64 sub_14001aa70();
void sub_14001ab80();
__int64 sub_14001ad64(int a1, unsigned __int8 a2);
__int64 sub_14001af1c();
struct_201 * sub_14001af44();
__int64 sub_14001b004();
__int64 sub_14001b2ac();
__int64 sub_14001b3b0();
__int64 sub_14001b448();
__int64 sub_14001b7ac();
void sub_14001b960();
__int64 sub_14001bd6c();
__int64 sub_14001bd74();
__int64 sub_14001be0c();
__int64 sub_14001be34();
void sub_14001bf18();
__int64 sub_14001c114();
void sub_14001c174();
__int64 sub_14001c330();
__int64 sub_14001c68c();
__int64 sub_14001e1a8();
__int64 sub_14001e1b0();
__int64 sub_14001e1b8();
__int64 sub_14001e1c0();
__int64 sub_14001e1c8();
__int64 sub_14001e1f8();
__int64 sub_14001e228();
__int64 sub_14001e258();
void sub_14001e574();
void sub_14001e9b8();
void sub_14001eb8c();
void sub_14001ec94();
__int64 sub_14001ecd0();
__int64 sub_14001eefc();
__int64 sub_14001f028();
__int64 sub_14001f108();
struct_250 * sub_14001f39c();
__int64 sub_14001f66c();
__int64 sub_14001fa5c();
__int64 sub_14001fa90();
__int64 sub_14001fc58();
__int64 sub_1400202a8();
__int64 sub_1400202c0();
__int64 sub_1400202fc();
__int64 sub_1400203dc();
__int64 sub_140021840();
__int64 sub_140021ee0(_WORD *a1, unsigned __int16 a2);
struct_195 * sub_140021f90();
void sub_140001910();
__int64 sub_140002260();
__int64 sub_140002a40();
__int64 sub_140003730();
__int64 sub_140004810();
__int64 sub_140004e30();
__int64 sub_140007660();
__int64 sub_140007a50();
__int64 sub_140007a60();
__int64 sub_140008b28();
__int64 sub_140008b5c();
__int64 sub_140008c30();
__int64 sub_140008c44();
__int64 sub_140008ce0();
__int64 sub_140008d50();
void sub_140008f18();
__int64 sub_140008fd8(unsigned __int8 a1, unsigned __int8 a2);
void sub_140009184();
__int64 sub_14000918c();
__int64 sub_1400092d4();
__int64 sub_140009338();
void sub_1400093bc();
__int64 sub_140009fe8(unsigned __int8 a1);
__int64 sub_14000a094();
__int64 sub_14000a0f4();
__int64 sub_14000a160();
__int64 sub_14000a3b4();
__int64 sub_14000a534(unsigned __int8 a1);
__int64 sub_14000b434();
__int64 sub_14000b5ac();
__int64 sub_14000bc04(unsigned __int64 a1, unsigned __int16 a2, int a3);
__int64 sub_14000bce4(struct_81 *a1, unsigned __int64 a2, unsigned int a3, unsigned __int8 a4);
__int64 sub_14000c240();
__int64 sub_14000ce58();
__int64 sub_14000d840();
__int64 sub_14000ddd4();
__int64 sub_14000e01c();
__int64 sub_14000e188();
__int64 sub_14000f868();
__int64 sub_14000f960();
__int64 sub_14000fe88();
__int64 sub_14000fff0();
__int64 sub_14001069c();
__int64 sub_1400106c4();
__int64 sub_14001080c();
__int64 sub_140010934();
__int64 sub_1400109c4();
__int64 sub_1400109ec();
__int64 sub_1400109f4();
__int64 sub_140010f08();
__int64 sub_140010f50();
__int64 sub_140011034();
__int64 sub_140011084();
__int64 sub_14001150c();
void sub_140011bf4();
__int64 sub_1400122f0();
__int64 sub_140012408();
__int64 sub_140012634();
void sub_1400127a0();
__int64 sub_1400127ec();
__int64 sub_140012870();
__int64 sub_140012880();
__int64 sub_14001288c();
__int64 sub_1400128d0();
__int64 sub_1400128dc();
__int64 sub_14001299c();
__int64 sub_140012a14();
__int64 sub_140012da0();
__int64 sub_140012fac();
void sub_140012fc0();
void sub_1400130e8();
__int64 sub_1400131b8();
struct_125 * sub_1400131e4();
__int64 sub_1400131f8(_QWORD a1, struct_125 *a2, unsigned int a3, unsigned __int8 a4);
__int64 sub_14001350c(_QWORD a1, struct_125 *a2, unsigned int a3, unsigned __int8 a4);
__int64 sub_140013be0();
__int64 sub_140013c0c();
__int64 sub_140013d70();
__int64 sub_140013e18();
__int64 sub_140013e38();
__int64 sub_140013f18();
__int64 sub_1400142f8();
__int64 sub_140014528();
struct_151 * sub_140015358();
struct_156 * sub_140015560();
struct_156 * sub_140015668();
struct_155 * sub_140015784();
__int64 sub_1400161ac();
__int64 sub_1400162f4();
__int64 sub_140016600();
__int64 sub_1400166a0();
__int64 sub_1400168a4();
__int64 sub_1400168f4();
__int64 sub_140016a90();
__int64 sub_140016c08();
__int64 sub_140016da8();
__int64 sub_140016e90();
__int64 sub_140016fa0();
__int64 sub_140016fc0();
__int64 sub_140017290();
struct_201 * sub_1400172e8();
__int64 sub_140017fb0();
__int64 sub_140018208();
__int64 sub_140018290();
__int64 sub_140018918();
__int64 sub_140018a5c();
__int64 sub_140018bb0();
__int64 sub_140018c1c();
__int64 sub_140018c88();
__int64 sub_140018d08();
__int64 sub_140018d30();
__int64 sub_1400190b8(unsigned __int8 a1, _QWORD a2);
__int64 sub_14001915c();
__int64 sub_14001a164();
__int64 sub_14001a25c();
__int64 sub_14001a48c();
__int64 sub_14001a5a0();
__int64 sub_14001a750();
__int64 sub_14001a818();
__int64 sub_14001aaf0();
__int64 sub_14001b478();
__int64 sub_14001b584();
__int64 sub_14001b5f0();
__int64 sub_14001b648();
__int64 sub_14001b750();
__int64 sub_14001b9ec();
__int64 sub_14001bb8c();
__int64 sub_14001bbc4();
__int64 sub_14001bbec();
__int64 sub_14001bc94();
struct_220 * sub_14001bd04();
__int64 sub_14001bec8();
__int64 sub_14001bf20();
__int64 sub_14001bf60();
__int64 sub_14001bf94(unsigned __int16 a1, unsigned __int16 a2);
__int64 sub_14001c004();
__int64 sub_14001c1d8(unsigned __int16 a1);
__int64 sub_14001c234();
__int64 sub_14001c2fc();
__int64 sub_14001e0b4(unsigned __int16 a1, _QWORD a2);
__int64 sub_14001e768();
__int64 sub_14001ed00();
__int64 sub_14001ed9c();
__int64 sub_14001eeb4();
__int64 sub_14001ef4c();
__int64 sub_14001f5a8();
__int64 sub_14001fb24();
__int64 sub_14001fc70();
__int64 sub_14001fdd0();
__int64 sub_14001fea0();
__int64 sub_1400201d4();
__int64 sub_140020380();
__int64 sub_140020b2c();
__int64 sub_140020d30();
__int64 sub_140020df0();
__int64 sub_140021184();

// variables of the program, as they are when it starts: their name says where they are
#pragma pack(push, 1)
struct data_140023320 { // next to each other, as in the program
  void *off_140023320[1];
  void *off_140023328[1]; // its end is not proven
};
extern struct data_140023320 data_140023320;
#define off_140023320 data_140023320.off_140023320
#define off_140023328 data_140023320.off_140023328
struct data_140023388 { // next to each other, as in the program
  unsigned __int8 byte_140023388[8]; // its end is not proven
  void *more_140023390[4];
  unsigned __int8 byte_1400233b0[8];
  unsigned __int8 byte_1400233b8[8]; // its end is not proven
  unsigned __int8 byte_1400233c0[16]; // its end is not proven
};
#define byte_140023388 data_140023388.byte_140023388
#define byte_1400233b0 data_140023388.byte_1400233b0
#define byte_1400233b8 data_140023388.byte_1400233b8
#define byte_1400233c0 data_140023388.byte_1400233c0
extern unsigned __int8 byte_14002378d[3];
struct data_140024b40 { // next to each other, as in the program
  int dword_140024b40[512]; // its end is not proven
  int dword_140025340[32]; // its end is not proven
  unsigned __int16 word_1400253c0[32]; // its end is not proven
};
#define dword_140024b40 data_140024b40.dword_140024b40
#define dword_140025340 data_140024b40.dword_140025340
#define word_1400253c0 data_140024b40.word_1400253c0
struct data_140027710 { // next to each other, as in the program
  unsigned __int8 byte_140027710[64]; // its end is not proven
  unsigned __int8 byte_140027750[64]; // its end is not proven
  unsigned __int8 byte_140027790[64]; // its end is not proven
  unsigned __int8 byte_1400277d0[64]; // its end is not proven
  void *off_140027810[2]; // its end is not proven
  void *off_140027820[4]; // its end is not proven
  unsigned __int8 byte_140027840[24];
  unsigned __int8 byte_140027858[64];
  unsigned __int8 byte_140027898[64];
  unsigned __int8 byte_1400278d8[24]; // its end is not proven
  unsigned __int8 byte_1400278f0[24];
  unsigned __int8 byte_140027908[8]; // its end is not proven
};
extern struct data_140027710 data_140027710;
#define byte_140027710 data_140027710.byte_140027710
#define byte_140027750 data_140027710.byte_140027750
#define byte_140027790 data_140027710.byte_140027790
#define byte_1400277d0 data_140027710.byte_1400277d0
#define off_140027810 data_140027710.off_140027810
#define off_140027820 data_140027710.off_140027820
#define byte_140027840 data_140027710.byte_140027840
#define byte_140027858 data_140027710.byte_140027858
#define byte_140027898 data_140027710.byte_140027898
#define byte_1400278d8 data_140027710.byte_1400278d8
#define byte_1400278f0 data_140027710.byte_1400278f0
#define byte_140027908 data_140027710.byte_140027908
struct data_140027940 { // next to each other, as in the program
  unsigned __int8 byte_140027940[48]; // its end is not proven
  void *more_140027970[100];
};
#define byte_140027940 data_140027940.byte_140027940
struct data_140027d58 { // next to each other, as in the program
  unsigned __int8 byte_140027d58[8]; // its end is not proven
  unsigned __int8 unnamed_140027d60[4];
  unsigned __int8 byte_140027d64[12]; // its end is not proven
};
extern struct data_140027d58 data_140027d58;
#define byte_140027d58 data_140027d58.byte_140027d58
#define byte_140027d64 data_140027d58.byte_140027d64
struct data_140027d88 { // next to each other, as in the program
  unsigned __int8 byte_140027d88[8]; // its end is not proven
  unsigned __int8 unnamed_140027d90[4];
  unsigned __int8 byte_140027d94[4];
  unsigned __int8 byte_140027d98[4];
  unsigned __int8 byte_140027d9c[4]; // its end is not proven
  unsigned __int8 unnamed_140027da0[4];
  unsigned __int8 byte_140027da4[4];
  unsigned __int8 byte_140027da8[4];
  unsigned __int8 byte_140027dac[4]; // its end is not proven
  unsigned __int8 unnamed_140027db0[4];
  unsigned __int8 byte_140027db4[8];
  unsigned __int8 byte_140027dbc[4]; // its end is not proven
  unsigned __int8 unnamed_140027dc0[4];
  unsigned __int8 byte_140027dc4[4];
  unsigned __int8 byte_140027dc8[4];
  unsigned __int8 byte_140027dcc[4]; // its end is not proven
};
extern struct data_140027d88 data_140027d88;
#define byte_140027d88 data_140027d88.byte_140027d88
#define byte_140027d94 data_140027d88.byte_140027d94
#define byte_140027d98 data_140027d88.byte_140027d98
#define byte_140027d9c data_140027d88.byte_140027d9c
#define byte_140027da4 data_140027d88.byte_140027da4
#define byte_140027da8 data_140027d88.byte_140027da8
#define byte_140027dac data_140027d88.byte_140027dac
#define byte_140027db4 data_140027d88.byte_140027db4
#define byte_140027dbc data_140027d88.byte_140027dbc
#define byte_140027dc4 data_140027d88.byte_140027dc4
#define byte_140027dc8 data_140027d88.byte_140027dc8
#define byte_140027dcc data_140027d88.byte_140027dcc
struct data_1400282d0 { // next to each other, as in the program
  unsigned __int8 byte_1400282d0[528];
  void *more_1400284e0[1];
  unsigned __int8 more_1400284e8[8];
  void *more_1400284f0[1];
  unsigned __int8 more_1400284f8[8];
  void *more_140028500[8];
  unsigned __int8 more_140028540[8];
  void *more_140028548[8];
  unsigned __int8 more_140028588[16];
  void *more_140028598[1];
  unsigned __int8 more_1400285a0[8];
  void *more_1400285a8[5];
  unsigned __int8 more_1400285d0[368];
  void *more_140028740[20];
  unsigned __int8 more_1400287e0[1392];
  void *more_140028d50[44];
  unsigned __int8 more_140028eb0[1024];
  void *more_1400292b0[43];
  unsigned __int8 more_140029408[8];
  void *more_140029410[44];
  unsigned __int8 more_140029570[1016];
  void *more_140029968[4];
  unsigned __int8 more_140029988[2144];
  void *more_14002a1e8[1];
  unsigned __int8 more_14002a1f0[8];
  void *more_14002a1f8[1];
  unsigned __int8 more_14002a200[8];
  void *more_14002a208[1];
  unsigned __int8 more_14002a210[8];
  void *more_14002a218[1];
  unsigned __int8 more_14002a220[8];
  void *more_14002a228[1];
  unsigned __int8 more_14002a230[8];
  void *more_14002a238[1];
  unsigned __int8 more_14002a240[8];
  void *more_14002a248[1];
  unsigned __int8 more_14002a250[8];
  void *more_14002a258[1];
  unsigned __int8 more_14002a260[8];
  void *more_14002a268[1];
  unsigned __int8 more_14002a270[8];
  void *more_14002a278[1];
  unsigned __int8 more_14002a280[8];
  void *more_14002a288[1];
  unsigned __int8 more_14002a290[8];
  void *more_14002a298[1];
  unsigned __int8 more_14002a2a0[8];
  void *more_14002a2a8[1];
  unsigned __int8 more_14002a2b0[8];
  void *more_14002a2b8[1];
  unsigned __int8 more_14002a2c0[8];
  void *more_14002a2c8[1];
  unsigned __int8 more_14002a2d0[8];
  void *more_14002a2d8[1];
  unsigned __int8 more_14002a2e0[8];
  void *more_14002a2e8[1];
  unsigned __int8 more_14002a2f0[8];
  void *more_14002a2f8[1];
  unsigned __int8 more_14002a300[8];
  void *more_14002a308[1];
  unsigned __int8 more_14002a310[8];
  void *more_14002a318[1];
  unsigned __int8 more_14002a320[8];
  void *more_14002a328[1];
  unsigned __int8 more_14002a330[8];
  void *more_14002a338[1];
  unsigned __int8 more_14002a340[8];
  void *more_14002a348[1];
  unsigned __int8 more_14002a350[8];
  void *more_14002a358[1];
  unsigned __int8 more_14002a360[8];
  void *more_14002a368[1];
  unsigned __int8 more_14002a370[8];
  void *more_14002a378[1];
  unsigned __int8 more_14002a380[8];
  void *more_14002a388[1];
  unsigned __int8 more_14002a390[8];
  void *more_14002a398[1];
  unsigned __int8 more_14002a3a0[8];
  void *more_14002a3a8[1];
  unsigned __int8 more_14002a3b0[8];
  void *more_14002a3b8[1];
  unsigned __int8 more_14002a3c0[8];
  void *more_14002a3c8[1];
  unsigned __int8 more_14002a3d0[8];
  void *more_14002a3d8[1];
  unsigned __int8 more_14002a3e0[8];
  void *more_14002a3e8[1];
  unsigned __int8 more_14002a3f0[8];
  void *more_14002a3f8[1];
  unsigned __int8 more_14002a400[8];
  void *more_14002a408[1];
  unsigned __int8 more_14002a410[8];
  void *more_14002a418[1];
  unsigned __int8 more_14002a420[8];
  void *more_14002a428[1];
  unsigned __int8 more_14002a430[8];
  void *more_14002a438[1];
  unsigned __int8 more_14002a440[8];
  void *more_14002a448[1];
  unsigned __int8 more_14002a450[8];
  void *more_14002a458[1];
  unsigned __int8 more_14002a460[8];
  void *more_14002a468[1];
  unsigned __int8 more_14002a470[8];
  void *more_14002a478[1];
  unsigned __int8 more_14002a480[8];
  void *more_14002a488[1];
  unsigned __int8 more_14002a490[8];
  void *more_14002a498[1];
  unsigned __int8 more_14002a4a0[8];
  void *more_14002a4a8[1];
  unsigned __int8 more_14002a4b0[8];
  void *more_14002a4b8[1];
  unsigned __int8 more_14002a4c0[8];
  void *more_14002a4c8[1];
  unsigned __int8 more_14002a4d0[8];
  void *more_14002a4d8[1];
  unsigned __int8 more_14002a4e0[8];
  void *more_14002a4e8[1];
  unsigned __int8 more_14002a4f0[8];
  void *more_14002a4f8[1];
  unsigned __int8 more_14002a500[8];
  void *more_14002a508[1];
  unsigned __int8 more_14002a510[8];
  void *more_14002a518[1];
  unsigned __int8 more_14002a520[8];
  void *more_14002a528[1];
  unsigned __int8 more_14002a530[8];
  void *more_14002a538[1];
  unsigned __int8 more_14002a540[8];
  void *more_14002a548[1];
  unsigned __int8 more_14002a550[8];
  void *more_14002a558[1];
  unsigned __int8 more_14002a560[8];
  void *more_14002a568[1];
  unsigned __int8 more_14002a570[8];
  void *more_14002a578[1];
  unsigned __int8 more_14002a580[8];
  void *more_14002a588[1];
  unsigned __int8 more_14002a590[8];
  void *more_14002a598[1];
  unsigned __int8 more_14002a5a0[8];
  void *more_14002a5a8[1];
  unsigned __int8 more_14002a5b0[8];
  void *more_14002a5b8[1];
  unsigned __int8 more_14002a5c0[8];
  void *more_14002a5c8[1];
  unsigned __int8 more_14002a5d0[8];
  void *more_14002a5d8[1];
  unsigned __int8 more_14002a5e0[8];
  void *more_14002a5e8[1];
  unsigned __int8 more_14002a5f0[8];
  void *more_14002a5f8[1];
  unsigned __int8 more_14002a600[8];
  void *more_14002a608[1];
  unsigned __int8 more_14002a610[8];
  void *more_14002a618[1];
  unsigned __int8 more_14002a620[8];
  void *more_14002a628[1];
  unsigned __int8 more_14002a630[8];
  void *more_14002a638[1];
  unsigned __int8 more_14002a640[8];
  void *more_14002a648[1];
  unsigned __int8 more_14002a650[8];
  void *more_14002a658[1];
  unsigned __int8 more_14002a660[8];
  void *more_14002a668[1];
  unsigned __int8 more_14002a670[8];
  void *more_14002a678[1];
  unsigned __int8 more_14002a680[8];
  void *more_14002a688[1];
  unsigned __int8 more_14002a690[8];
  void *more_14002a698[1];
  unsigned __int8 more_14002a6a0[8];
  void *more_14002a6a8[1];
  unsigned __int8 more_14002a6b0[8];
  void *more_14002a6b8[1];
  unsigned __int8 more_14002a6c0[8];
  void *more_14002a6c8[1];
  unsigned __int8 more_14002a6d0[8];
  void *more_14002a6d8[1];
  unsigned __int8 more_14002a6e0[8];
  void *more_14002a6e8[1];
  unsigned __int8 more_14002a6f0[8];
  void *more_14002a6f8[1];
  unsigned __int8 more_14002a700[8];
  void *more_14002a708[1];
  unsigned __int8 more_14002a710[8];
  void *more_14002a718[1];
  unsigned __int8 more_14002a720[8];
  void *more_14002a728[1];
  unsigned __int8 more_14002a730[8];
  void *more_14002a738[1];
  unsigned __int8 more_14002a740[8];
  void *more_14002a748[1];
  unsigned __int8 more_14002a750[8];
  void *more_14002a758[1];
  unsigned __int8 more_14002a760[8];
  void *more_14002a768[1];
  unsigned __int8 more_14002a770[8];
  void *more_14002a778[1];
  unsigned __int8 more_14002a780[8];
  void *more_14002a788[1];
  unsigned __int8 more_14002a790[8];
  void *more_14002a798[1];
  unsigned __int8 more_14002a7a0[8];
  void *more_14002a7a8[1];
  unsigned __int8 more_14002a7b0[8];
  void *more_14002a7b8[1];
  unsigned __int8 more_14002a7c0[8];
  void *more_14002a7c8[1];
  unsigned __int8 more_14002a7d0[8];
  void *more_14002a7d8[1];
  unsigned __int8 more_14002a7e0[8];
  void *more_14002a7e8[1];
  unsigned __int8 more_14002a7f0[8];
  void *more_14002a7f8[1];
  unsigned __int8 more_14002a800[8];
  void *more_14002a808[1];
  unsigned __int8 more_14002a810[8];
  void *more_14002a818[1];
  unsigned __int8 more_14002a820[8];
  void *more_14002a828[1];
  unsigned __int8 more_14002a830[8];
  void *more_14002a838[1];
  unsigned __int8 more_14002a840[8];
  void *more_14002a848[1];
  unsigned __int8 more_14002a850[8];
  void *more_14002a858[1];
  unsigned __int8 more_14002a860[8];
  void *more_14002a868[1];
  unsigned __int8 more_14002a870[8];
  void *more_14002a878[1];
  unsigned __int8 more_14002a880[8];
  void *more_14002a888[1];
  unsigned __int8 more_14002a890[8];
  void *more_14002a898[1];
  unsigned __int8 more_14002a8a0[8];
  void *more_14002a8a8[1];
  unsigned __int8 more_14002a8b0[8];
  void *more_14002a8b8[1];
  unsigned __int8 more_14002a8c0[8];
  void *more_14002a8c8[1];
  unsigned __int8 more_14002a8d0[8];
  void *more_14002a8d8[1];
  unsigned __int8 more_14002a8e0[8];
  void *more_14002a8e8[1];
  unsigned __int8 more_14002a8f0[8];
  void *more_14002a8f8[1];
  unsigned __int8 more_14002a900[8];
  void *more_14002a908[1];
  unsigned __int8 more_14002a910[8];
  void *more_14002a918[1];
  unsigned __int8 more_14002a920[8];
  void *more_14002a928[1];
  unsigned __int8 more_14002a930[8];
  void *more_14002a938[1];
  unsigned __int8 more_14002a940[8];
  void *more_14002a948[1];
  unsigned __int8 more_14002a950[8];
  void *more_14002a958[1];
  unsigned __int8 more_14002a960[8];
  void *more_14002a968[1];
  unsigned __int8 more_14002a970[8];
  void *more_14002a978[1];
  unsigned __int8 more_14002a980[8];
  void *more_14002a988[1];
  unsigned __int8 more_14002a990[8];
  void *more_14002a998[1];
  unsigned __int8 more_14002a9a0[8];
  void *more_14002a9a8[1];
  unsigned __int8 more_14002a9b0[8];
  void *more_14002a9b8[1];
  unsigned __int8 more_14002a9c0[8];
  void *more_14002a9c8[1];
  unsigned __int8 more_14002a9d0[8];
  void *more_14002a9d8[1];
  unsigned __int8 more_14002a9e0[8];
  void *more_14002a9e8[1];
  unsigned __int8 more_14002a9f0[8];
  void *more_14002a9f8[1];
  unsigned __int8 more_14002aa00[8];
  void *more_14002aa08[1];
  unsigned __int8 more_14002aa10[8];
  void *more_14002aa18[1];
  unsigned __int8 more_14002aa20[8];
  void *more_14002aa28[1];
  unsigned __int8 more_14002aa30[8];
  void *more_14002aa38[1];
  unsigned __int8 more_14002aa40[8];
  void *more_14002aa48[1];
  unsigned __int8 more_14002aa50[8];
  void *more_14002aa58[1];
  unsigned __int8 more_14002aa60[8];
  void *more_14002aa68[1];
  unsigned __int8 more_14002aa70[8];
  void *more_14002aa78[1];
  unsigned __int8 more_14002aa80[8];
  void *more_14002aa88[1];
  unsigned __int8 more_14002aa90[8];
  void *more_14002aa98[1];
  unsigned __int8 more_14002aaa0[8];
  void *more_14002aaa8[1];
  unsigned __int8 more_14002aab0[8];
  void *more_14002aab8[1];
  unsigned __int8 more_14002aac0[8];
  void *more_14002aac8[1];
  unsigned __int8 more_14002aad0[8];
  void *more_14002aad8[1];
  unsigned __int8 more_14002aae0[8];
  void *more_14002aae8[1];
  unsigned __int8 more_14002aaf0[8];
  void *more_14002aaf8[1];
  unsigned __int8 more_14002ab00[8];
  void *more_14002ab08[1];
  unsigned __int8 more_14002ab10[8];
  void *more_14002ab18[1];
  unsigned __int8 more_14002ab20[8];
  void *more_14002ab28[1];
  unsigned __int8 more_14002ab30[8];
  void *more_14002ab38[1];
  unsigned __int8 more_14002ab40[8];
  void *more_14002ab48[1];
  unsigned __int8 more_14002ab50[8];
  void *more_14002ab58[1];
  unsigned __int8 more_14002ab60[8];
  void *more_14002ab68[1];
  unsigned __int8 more_14002ab70[8];
  void *more_14002ab78[1];
  unsigned __int8 more_14002ab80[8];
  void *more_14002ab88[1];
  unsigned __int8 more_14002ab90[8];
  void *more_14002ab98[1];
  unsigned __int8 more_14002aba0[8];
  void *more_14002aba8[1];
  unsigned __int8 more_14002abb0[8];
  void *more_14002abb8[1];
  unsigned __int8 more_14002abc0[8];
  void *more_14002abc8[1];
  unsigned __int8 more_14002abd0[8];
  void *more_14002abd8[1];
  unsigned __int8 more_14002abe0[8];
  void *more_14002abe8[1];
  unsigned __int8 more_14002abf0[8];
  void *more_14002abf8[1];
  unsigned __int8 more_14002ac00[8];
  void *more_14002ac08[1];
  unsigned __int8 more_14002ac10[8];
  void *more_14002ac18[1];
  unsigned __int8 more_14002ac20[8];
  void *more_14002ac28[1];
  unsigned __int8 more_14002ac30[8];
  void *more_14002ac38[1];
  unsigned __int8 more_14002ac40[8];
  void *more_14002ac48[1];
  unsigned __int8 more_14002ac50[8];
  void *more_14002ac58[1];
  unsigned __int8 more_14002ac60[8];
  void *more_14002ac68[1];
  unsigned __int8 more_14002ac70[8];
  void *more_14002ac78[1];
  unsigned __int8 more_14002ac80[8];
  void *more_14002ac88[1];
  unsigned __int8 more_14002ac90[8];
  void *more_14002ac98[1];
  unsigned __int8 more_14002aca0[8];
  void *more_14002aca8[1];
  unsigned __int8 more_14002acb0[8];
  void *more_14002acb8[1];
  unsigned __int8 more_14002acc0[8];
  void *more_14002acc8[1];
  unsigned __int8 more_14002acd0[8];
  void *more_14002acd8[1];
  unsigned __int8 more_14002ace0[8];
  void *more_14002ace8[1];
  unsigned __int8 more_14002acf0[8];
  void *more_14002acf8[1];
  unsigned __int8 more_14002ad00[8];
  void *more_14002ad08[1];
  unsigned __int8 more_14002ad10[8];
  void *more_14002ad18[1];
  unsigned __int8 more_14002ad20[8];
  void *more_14002ad28[1];
  unsigned __int8 more_14002ad30[8];
  void *more_14002ad38[1];
  unsigned __int8 more_14002ad40[8];
  void *more_14002ad48[1];
  unsigned __int8 more_14002ad50[8];
  void *more_14002ad58[1];
  unsigned __int8 more_14002ad60[8];
  void *more_14002ad68[1];
  unsigned __int8 more_14002ad70[8];
  void *more_14002ad78[1];
  unsigned __int8 more_14002ad80[8];
  void *more_14002ad88[1];
  unsigned __int8 more_14002ad90[8];
  void *more_14002ad98[1];
  unsigned __int8 more_14002ada0[8];
  void *more_14002ada8[1];
  unsigned __int8 more_14002adb0[8];
  void *more_14002adb8[1];
  unsigned __int8 more_14002adc0[8];
  void *more_14002adc8[1];
  unsigned __int8 more_14002add0[8];
  void *more_14002add8[1];
  unsigned __int8 more_14002ade0[8];
  void *more_14002ade8[1];
  unsigned __int8 more_14002adf0[8];
  void *more_14002adf8[1];
  unsigned __int8 more_14002ae00[8];
  void *more_14002ae08[1];
  unsigned __int8 more_14002ae10[8];
  void *more_14002ae18[1];
  unsigned __int8 more_14002ae20[8];
  void *more_14002ae28[1];
  unsigned __int8 more_14002ae30[8];
  void *more_14002ae38[1];
  unsigned __int8 more_14002ae40[8];
  void *more_14002ae48[1];
  unsigned __int8 more_14002ae50[8];
  void *more_14002ae58[1];
  unsigned __int8 more_14002ae60[8];
  void *more_14002ae68[1];
  unsigned __int8 more_14002ae70[8];
  void *more_14002ae78[1];
  unsigned __int8 more_14002ae80[8];
  void *more_14002ae88[1];
  unsigned __int8 more_14002ae90[8];
  void *more_14002ae98[1];
  unsigned __int8 more_14002aea0[8];
  void *more_14002aea8[1];
  unsigned __int8 more_14002aeb0[8];
  void *more_14002aeb8[1];
  unsigned __int8 more_14002aec0[8];
  void *more_14002aec8[1];
  unsigned __int8 more_14002aed0[8];
  void *more_14002aed8[1];
  unsigned __int8 more_14002aee0[8];
  void *more_14002aee8[1];
  unsigned __int8 more_14002aef0[8];
  void *more_14002aef8[1];
  unsigned __int8 more_14002af00[8];
  void *more_14002af08[1];
  unsigned __int8 more_14002af10[8];
  void *more_14002af18[1];
  unsigned __int8 more_14002af20[8];
  void *more_14002af28[1];
  unsigned __int8 more_14002af30[8];
  void *more_14002af38[1];
  unsigned __int8 more_14002af40[8];
  void *more_14002af48[1];
  unsigned __int8 more_14002af50[8];
  void *more_14002af58[1];
  unsigned __int8 more_14002af60[8];
  void *more_14002af68[1];
  unsigned __int8 more_14002af70[8];
  void *more_14002af78[1];
  unsigned __int8 more_14002af80[8];
  void *more_14002af88[1];
  unsigned __int8 more_14002af90[8];
  void *more_14002af98[1];
  unsigned __int8 more_14002afa0[8];
  void *more_14002afa8[1];
  unsigned __int8 more_14002afb0[8];
  void *more_14002afb8[1];
  unsigned __int8 more_14002afc0[8];
  void *more_14002afc8[1];
  unsigned __int8 more_14002afd0[8];
  void *more_14002afd8[1];
  unsigned __int8 more_14002afe0[8];
  void *more_14002afe8[1];
  unsigned __int8 more_14002aff0[8];
  void *more_14002aff8[1];
  unsigned __int8 more_14002b000[8];
  void *more_14002b008[1];
  unsigned __int8 more_14002b010[8];
  void *more_14002b018[1];
  unsigned __int8 more_14002b020[3104];
  void *more_14002bc40[1];
  unsigned __int8 more_14002bc48[8];
  void *more_14002bc50[1];
  unsigned __int8 more_14002bc58[8];
  void *more_14002bc60[1];
  unsigned __int8 more_14002bc68[8];
  void *more_14002bc70[1];
  unsigned __int8 more_14002bc78[8];
  void *more_14002bc80[1];
  unsigned __int8 more_14002bc88[8];
  void *more_14002bc90[1];
  unsigned __int8 more_14002bc98[8];
  void *more_14002bca0[1];
  unsigned __int8 more_14002bca8[8];
  void *more_14002bcb0[1];
  unsigned __int8 more_14002bcb8[8];
  void *more_14002bcc0[1];
  unsigned __int8 more_14002bcc8[8];
  void *more_14002bcd0[1];
  unsigned __int8 more_14002bcd8[8];
  void *more_14002bce0[1];
  unsigned __int8 more_14002bce8[8];
  void *more_14002bcf0[1];
  unsigned __int8 more_14002bcf8[8];
  void *more_14002bd00[1];
  unsigned __int8 more_14002bd08[8];
  void *more_14002bd10[1];
  unsigned __int8 more_14002bd18[8];
  void *more_14002bd20[1];
  unsigned __int8 more_14002bd28[8];
  void *more_14002bd30[1];
  unsigned __int8 more_14002bd38[8];
  void *more_14002bd40[1];
  unsigned __int8 more_14002bd48[8];
  void *more_14002bd50[1];
  unsigned __int8 more_14002bd58[8];
  void *more_14002bd60[1];
  unsigned __int8 more_14002bd68[8];
  void *more_14002bd70[1];
  unsigned __int8 more_14002bd78[8];
  void *more_14002bd80[1];
  unsigned __int8 more_14002bd88[8];
  void *more_14002bd90[1];
  unsigned __int8 more_14002bd98[8];
  void *more_14002bda0[1];
  unsigned __int8 more_14002bda8[8];
  void *more_14002bdb0[1];
  unsigned __int8 more_14002bdb8[8];
  void *more_14002bdc0[1];
  unsigned __int8 more_14002bdc8[8];
  void *more_14002bdd0[1];
  unsigned __int8 more_14002bdd8[8];
  void *more_14002bde0[1];
  unsigned __int8 more_14002bde8[8];
  void *more_14002bdf0[1];
  unsigned __int8 more_14002bdf8[8];
  void *more_14002be00[1];
  unsigned __int8 more_14002be08[8];
  void *more_14002be10[1];
  unsigned __int8 more_14002be18[8];
  void *more_14002be20[1];
  unsigned __int8 more_14002be28[8];
  void *more_14002be30[1];
  unsigned __int8 more_14002be38[8];
  void *more_14002be40[1];
  unsigned __int8 more_14002be48[8];
  void *more_14002be50[1];
  unsigned __int8 more_14002be58[8];
  void *more_14002be60[1];
  unsigned __int8 more_14002be68[8];
  void *more_14002be70[1];
  unsigned __int8 more_14002be78[8];
  void *more_14002be80[1];
  unsigned __int8 more_14002be88[8];
  void *more_14002be90[1];
  unsigned __int8 more_14002be98[8];
  void *more_14002bea0[1];
  unsigned __int8 more_14002bea8[8];
  void *more_14002beb0[1];
  unsigned __int8 more_14002beb8[8];
  void *more_14002bec0[1];
  unsigned __int8 more_14002bec8[8];
  void *more_14002bed0[1];
  unsigned __int8 more_14002bed8[8];
  void *more_14002bee0[1];
  unsigned __int8 more_14002bee8[8];
  void *more_14002bef0[1];
  unsigned __int8 more_14002bef8[8];
  void *more_14002bf00[1];
  unsigned __int8 more_14002bf08[8];
  void *more_14002bf10[1];
  unsigned __int8 more_14002bf18[8];
  void *more_14002bf20[1];
  unsigned __int8 more_14002bf28[8];
  void *more_14002bf30[1];
  unsigned __int8 more_14002bf38[8];
  void *more_14002bf40[1];
  unsigned __int8 more_14002bf48[8];
  void *more_14002bf50[1];
  unsigned __int8 more_14002bf58[8];
  void *more_14002bf60[1];
  unsigned __int8 more_14002bf68[8];
  void *more_14002bf70[1];
  unsigned __int8 more_14002bf78[8];
  void *more_14002bf80[1];
  unsigned __int8 more_14002bf88[8];
  void *more_14002bf90[1];
  unsigned __int8 more_14002bf98[8];
  void *more_14002bfa0[1];
  unsigned __int8 more_14002bfa8[8];
  void *more_14002bfb0[1];
  unsigned __int8 more_14002bfb8[8];
  void *more_14002bfc0[1];
  unsigned __int8 more_14002bfc8[8];
  void *more_14002bfd0[1];
  unsigned __int8 more_14002bfd8[8];
  void *more_14002bfe0[1];
  unsigned __int8 more_14002bfe8[8];
  void *more_14002bff0[1];
  unsigned __int8 more_14002bff8[8];
  void *more_14002c000[1];
  unsigned __int8 more_14002c008[8];
  void *more_14002c010[1];
  unsigned __int8 more_14002c018[8];
  void *more_14002c020[1];
  unsigned __int8 more_14002c028[8];
  void *more_14002c030[1];
  unsigned __int8 more_14002c038[8];
  void *more_14002c040[1];
  unsigned __int8 more_14002c048[8];
  void *more_14002c050[1];
  unsigned __int8 more_14002c058[8];
  void *more_14002c060[1];
  unsigned __int8 more_14002c068[8];
  void *more_14002c070[1];
  unsigned __int8 more_14002c078[8];
  void *more_14002c080[1];
  unsigned __int8 more_14002c088[8];
  void *more_14002c090[1];
  unsigned __int8 more_14002c098[8];
  void *more_14002c0a0[1];
  unsigned __int8 more_14002c0a8[8];
  void *more_14002c0b0[1];
  unsigned __int8 more_14002c0b8[8];
  void *more_14002c0c0[1];
  unsigned __int8 more_14002c0c8[8];
  void *more_14002c0d0[1];
  unsigned __int8 more_14002c0d8[8];
  void *more_14002c0e0[1];
  unsigned __int8 more_14002c0e8[8];
  void *more_14002c0f0[1];
  unsigned __int8 more_14002c0f8[8];
  void *more_14002c100[1];
  unsigned __int8 more_14002c108[8];
  void *more_14002c110[1];
  unsigned __int8 more_14002c118[8];
  void *more_14002c120[1];
  unsigned __int8 more_14002c128[8];
  void *more_14002c130[1];
  unsigned __int8 more_14002c138[8];
  void *more_14002c140[1];
  unsigned __int8 more_14002c148[8];
  void *more_14002c150[1];
  unsigned __int8 more_14002c158[8];
  void *more_14002c160[1];
  unsigned __int8 more_14002c168[8];
  void *more_14002c170[1];
  unsigned __int8 more_14002c178[8];
  void *more_14002c180[1];
  unsigned __int8 more_14002c188[8];
  void *more_14002c190[1];
  unsigned __int8 more_14002c198[8];
  void *more_14002c1a0[1];
  unsigned __int8 more_14002c1a8[8];
  void *more_14002c1b0[1];
  unsigned __int8 more_14002c1b8[8];
  void *more_14002c1c0[1];
  unsigned __int8 more_14002c1c8[8];
  void *more_14002c1d0[1];
  unsigned __int8 more_14002c1d8[8];
  void *more_14002c1e0[1];
  unsigned __int8 more_14002c1e8[8];
  void *more_14002c1f0[1];
  unsigned __int8 more_14002c1f8[8];
  void *more_14002c200[1];
  unsigned __int8 more_14002c208[8];
  void *more_14002c210[1];
  unsigned __int8 more_14002c218[8];
  void *more_14002c220[1];
  unsigned __int8 more_14002c228[8];
  void *more_14002c230[1];
  unsigned __int8 more_14002c238[8];
  void *more_14002c240[1];
  unsigned __int8 more_14002c248[8];
  void *more_14002c250[1];
  unsigned __int8 more_14002c258[8];
  void *more_14002c260[1];
  unsigned __int8 more_14002c268[8];
  void *more_14002c270[1];
  unsigned __int8 more_14002c278[8];
  void *more_14002c280[1];
  unsigned __int8 more_14002c288[8];
  void *more_14002c290[1];
  unsigned __int8 more_14002c298[8];
  void *more_14002c2a0[1];
  unsigned __int8 more_14002c2a8[8];
  void *more_14002c2b0[1];
  unsigned __int8 more_14002c2b8[8];
  void *more_14002c2c0[1];
  unsigned __int8 more_14002c2c8[8];
  void *more_14002c2d0[1];
  unsigned __int8 more_14002c2d8[8];
  void *more_14002c2e0[1];
  unsigned __int8 more_14002c2e8[8];
  void *more_14002c2f0[1];
  unsigned __int8 more_14002c2f8[8];
  void *more_14002c300[1];
  unsigned __int8 more_14002c308[8];
  void *more_14002c310[1];
  unsigned __int8 more_14002c318[8];
  void *more_14002c320[1];
  unsigned __int8 more_14002c328[8];
  void *more_14002c330[1];
  unsigned __int8 more_14002c338[8];
  void *more_14002c340[1];
  unsigned __int8 more_14002c348[8];
  void *more_14002c350[1];
  unsigned __int8 more_14002c358[8];
  void *more_14002c360[1];
  unsigned __int8 more_14002c368[8];
  void *more_14002c370[1];
  unsigned __int8 more_14002c378[8];
  void *more_14002c380[1];
  unsigned __int8 more_14002c388[8];
  void *more_14002c390[1];
  unsigned __int8 more_14002c398[8];
  void *more_14002c3a0[1];
  unsigned __int8 more_14002c3a8[8];
  void *more_14002c3b0[1];
  unsigned __int8 more_14002c3b8[8];
  void *more_14002c3c0[1];
  unsigned __int8 more_14002c3c8[8];
  void *more_14002c3d0[1];
  unsigned __int8 more_14002c3d8[8];
  void *more_14002c3e0[1];
  unsigned __int8 more_14002c3e8[8];
  void *more_14002c3f0[1];
  unsigned __int8 more_14002c3f8[8];
  void *more_14002c400[1];
  unsigned __int8 more_14002c408[8];
  void *more_14002c410[1];
  unsigned __int8 more_14002c418[8];
  void *more_14002c420[1];
  unsigned __int8 more_14002c428[8];
  void *more_14002c430[1];
  unsigned __int8 more_14002c438[8];
  void *more_14002c440[1];
  unsigned __int8 more_14002c448[8];
  void *more_14002c450[1];
  unsigned __int8 more_14002c458[8];
  void *more_14002c460[1];
  unsigned __int8 more_14002c468[8];
  void *more_14002c470[1];
  unsigned __int8 more_14002c478[8];
  void *more_14002c480[1];
  unsigned __int8 more_14002c488[8];
  void *more_14002c490[1];
  unsigned __int8 more_14002c498[8];
  void *more_14002c4a0[1];
  unsigned __int8 more_14002c4a8[8];
  void *more_14002c4b0[1];
  unsigned __int8 more_14002c4b8[8];
  void *more_14002c4c0[1];
  unsigned __int8 more_14002c4c8[8];
  void *more_14002c4d0[1];
  unsigned __int8 more_14002c4d8[8];
  void *more_14002c4e0[1];
  unsigned __int8 more_14002c4e8[8];
  void *more_14002c4f0[1];
  unsigned __int8 more_14002c4f8[8];
  void *more_14002c500[1];
  unsigned __int8 more_14002c508[8];
  void *more_14002c510[1];
  unsigned __int8 more_14002c518[8];
  void *more_14002c520[1];
  unsigned __int8 more_14002c528[8];
  void *more_14002c530[1];
  unsigned __int8 more_14002c538[8];
  void *more_14002c540[1];
  unsigned __int8 more_14002c548[8];
  void *more_14002c550[1];
  unsigned __int8 more_14002c558[8];
  void *more_14002c560[1];
  unsigned __int8 more_14002c568[8];
  void *more_14002c570[1];
  unsigned __int8 more_14002c578[8];
  void *more_14002c580[1];
  unsigned __int8 more_14002c588[8];
  void *more_14002c590[1];
  unsigned __int8 more_14002c598[8];
  void *more_14002c5a0[1];
  unsigned __int8 more_14002c5a8[8];
  void *more_14002c5b0[1];
  unsigned __int8 more_14002c5b8[8];
  void *more_14002c5c0[1];
  unsigned __int8 more_14002c5c8[8];
  void *more_14002c5d0[1];
  unsigned __int8 more_14002c5d8[8];
  void *more_14002c5e0[1];
  unsigned __int8 more_14002c5e8[8];
  void *more_14002c5f0[1];
  unsigned __int8 more_14002c5f8[8];
  void *more_14002c600[1];
  unsigned __int8 more_14002c608[8];
  void *more_14002c610[1];
  unsigned __int8 more_14002c618[8];
  void *more_14002c620[1];
  unsigned __int8 more_14002c628[8];
  void *more_14002c630[1];
  unsigned __int8 more_14002c638[8];
  void *more_14002c640[1];
  unsigned __int8 more_14002c648[8];
  void *more_14002c650[1];
  unsigned __int8 more_14002c658[8];
  void *more_14002c660[1];
  unsigned __int8 more_14002c668[8];
  void *more_14002c670[1];
  unsigned __int8 more_14002c678[8];
  void *more_14002c680[1];
  unsigned __int8 more_14002c688[8];
  void *more_14002c690[1];
  unsigned __int8 more_14002c698[8];
  void *more_14002c6a0[1];
  unsigned __int8 more_14002c6a8[8];
  void *more_14002c6b0[1];
  unsigned __int8 more_14002c6b8[8];
  void *more_14002c6c0[1];
  unsigned __int8 more_14002c6c8[8];
  void *more_14002c6d0[1];
  unsigned __int8 more_14002c6d8[8];
  void *more_14002c6e0[1];
  unsigned __int8 more_14002c6e8[8];
  void *more_14002c6f0[1];
  unsigned __int8 more_14002c6f8[8];
  void *more_14002c700[1];
  unsigned __int8 more_14002c708[8];
  void *more_14002c710[1];
  unsigned __int8 more_14002c718[8];
  void *more_14002c720[1];
  unsigned __int8 more_14002c728[8];
  void *more_14002c730[1];
  unsigned __int8 more_14002c738[8];
  void *more_14002c740[1];
  unsigned __int8 more_14002c748[8];
  void *more_14002c750[1];
  unsigned __int8 more_14002c758[8];
  void *more_14002c760[1];
  unsigned __int8 more_14002c768[8];
  void *more_14002c770[1];
  unsigned __int8 more_14002c778[8];
  void *more_14002c780[1];
  unsigned __int8 more_14002c788[8];
  void *more_14002c790[1];
  unsigned __int8 more_14002c798[8];
  void *more_14002c7a0[1];
  unsigned __int8 more_14002c7a8[8];
  void *more_14002c7b0[1];
  unsigned __int8 more_14002c7b8[8];
  void *more_14002c7c0[1];
  unsigned __int8 more_14002c7c8[8];
  void *more_14002c7d0[1];
  unsigned __int8 more_14002c7d8[8];
  void *more_14002c7e0[1];
  unsigned __int8 more_14002c7e8[8];
  void *more_14002c7f0[1];
  unsigned __int8 more_14002c7f8[8];
  void *more_14002c800[1];
  unsigned __int8 more_14002c808[8];
  void *more_14002c810[1];
  unsigned __int8 more_14002c818[8];
  void *more_14002c820[1];
  unsigned __int8 more_14002c828[8];
  void *more_14002c830[1];
  unsigned __int8 more_14002c838[8];
  void *more_14002c840[1];
  unsigned __int8 more_14002c848[8];
  void *more_14002c850[1];
  unsigned __int8 more_14002c858[8];
  void *more_14002c860[1];
  unsigned __int8 more_14002c868[8];
  void *more_14002c870[1];
  unsigned __int8 more_14002c878[8];
  void *more_14002c880[1];
  unsigned __int8 more_14002c888[8];
  void *more_14002c890[1];
  unsigned __int8 more_14002c898[8];
  void *more_14002c8a0[1];
  unsigned __int8 more_14002c8a8[8];
  void *more_14002c8b0[1];
  unsigned __int8 more_14002c8b8[8];
  void *more_14002c8c0[1];
  unsigned __int8 more_14002c8c8[8];
  void *more_14002c8d0[1];
  unsigned __int8 more_14002c8d8[8];
  void *more_14002c8e0[1];
  unsigned __int8 more_14002c8e8[8];
  void *more_14002c8f0[1];
  unsigned __int8 more_14002c8f8[8];
  void *more_14002c900[1];
  unsigned __int8 more_14002c908[8];
  void *more_14002c910[1];
  unsigned __int8 more_14002c918[8];
  void *more_14002c920[1];
  unsigned __int8 more_14002c928[8];
  void *more_14002c930[1];
  unsigned __int8 more_14002c938[8];
  void *more_14002c940[1];
  unsigned __int8 more_14002c948[8];
  void *more_14002c950[1];
  unsigned __int8 more_14002c958[8];
  void *more_14002c960[1];
  unsigned __int8 more_14002c968[8];
  void *more_14002c970[1];
  unsigned __int8 more_14002c978[8];
  void *more_14002c980[1];
  unsigned __int8 more_14002c988[8];
  void *more_14002c990[1];
  unsigned __int8 more_14002c998[8];
  void *more_14002c9a0[1];
  unsigned __int8 more_14002c9a8[8];
  void *more_14002c9b0[1];
  unsigned __int8 more_14002c9b8[8];
  void *more_14002c9c0[1];
  unsigned __int8 more_14002c9c8[8];
  void *more_14002c9d0[1];
  unsigned __int8 more_14002c9d8[8];
  void *more_14002c9e0[1];
  unsigned __int8 more_14002c9e8[8];
  void *more_14002c9f0[1];
  unsigned __int8 more_14002c9f8[8];
  void *more_14002ca00[1];
  unsigned __int8 more_14002ca08[8];
  void *more_14002ca10[1];
  unsigned __int8 more_14002ca18[8];
  void *more_14002ca20[1];
  unsigned __int8 more_14002ca28[8];
  void *more_14002ca30[1];
  unsigned __int8 more_14002ca38[8];
  void *more_14002ca40[1];
  unsigned __int8 more_14002ca48[8];
  void *more_14002ca50[1];
  unsigned __int8 more_14002ca58[8];
  void *more_14002ca60[1];
  unsigned __int8 more_14002ca68[8];
  void *more_14002ca70[1];
  unsigned __int8 more_14002ca78[12288];
  void *more_14002fa78[1];
  unsigned __int8 more_14002fa80[16];
  void *more_14002fa90[2];
  unsigned __int8 more_14002faa0[11104];
};
extern struct data_1400282d0 data_1400282d0;
#define byte_1400282d0 data_1400282d0.byte_1400282d0
#define unk_1400282f0 (*(unsigned __int8 (*)[16])((char *)&data_1400282d0 + 32))
#define unk_140028300 (*(short (*)[88])((char *)&data_1400282d0 + 48))
#define unk_14002834c (*(char (*)[100])((char *)&data_1400282d0 + 124))
#define unk_140028358 (*(_BYTE *)((char *)&data_1400282d0 + 136))
#define unk_140028368 (*(_BYTE *)((char *)&data_1400282d0 + 152))
#define unk_140028378 (*(_BYTE *)((char *)&data_1400282d0 + 168))
#define unk_140028388 (*(_BYTE *)((char *)&data_1400282d0 + 184))
#define unk_140028398 (*(_BYTE *)((char *)&data_1400282d0 + 200))
#define unk_1400283a8 (*(_BYTE *)((char *)&data_1400282d0 + 216))
#define unk_1400283b0 (*(_BYTE *)((char *)&data_1400282d0 + 224))
#define unk_1400283b8 (*(_BYTE *)((char *)&data_1400282d0 + 232))
#define unk_1400283bc (*(short (*)[2])((char *)&data_1400282d0 + 236))
#define unk_1400283c0 (*(short (*)[8])((char *)&data_1400282d0 + 240))
#define unk_1400283c8 (*(_BYTE *)((char *)&data_1400282d0 + 248))
#define unk_1400283d0 (*(_BYTE *)((char *)&data_1400282d0 + 256))
#define unk_1400284b0 (*(_BYTE *)((char *)&data_1400282d0 + 480))
#define unk_1400284e0 (*(_BYTE *)((char *)&data_1400282d0 + 528))
#define unk_1400285d0 (*(int (*)[92])((char *)&data_1400282d0 + 768))
#define unk_1400285d4 (*(int (*)[89])((char *)&data_1400282d0 + 772))
#define unk_140028740 (*(void * (*)[20])((char *)&data_1400282d0 + 1136))
#define unk_1400287e0 (*(_BYTE *)((char *)&data_1400282d0 + 1296))
#define unk_140028830 (*(_BYTE *)((char *)&data_1400282d0 + 1376))
#define unk_140028870 (*(_BYTE *)((char *)&data_1400282d0 + 1440))
#define unk_1400288b0 (*(_BYTE *)((char *)&data_1400282d0 + 1504))
#define unk_140028900 (*(_BYTE *)((char *)&data_1400282d0 + 1584))
#define unk_140028960 (*(_BYTE *)((char *)&data_1400282d0 + 1680))
#define unk_1400289b0 (*(_BYTE *)((char *)&data_1400282d0 + 1760))
#define unk_1400289f0 (*(_BYTE *)((char *)&data_1400282d0 + 1824))
#define unk_140028a30 (*(_BYTE *)((char *)&data_1400282d0 + 1888))
#define unk_140028a70 (*(_BYTE *)((char *)&data_1400282d0 + 1952))
#define unk_140028ab0 (*(_BYTE *)((char *)&data_1400282d0 + 2016))
#define unk_140028b00 (*(_BYTE *)((char *)&data_1400282d0 + 2096))
#define unk_140028b60 (*(_BYTE *)((char *)&data_1400282d0 + 2192))
#define unk_140028bc0 (*(_BYTE *)((char *)&data_1400282d0 + 2288))
#define unk_140028c10 (*(_BYTE *)((char *)&data_1400282d0 + 2368))
#define unk_140028c60 (*(_BYTE *)((char *)&data_1400282d0 + 2448))
#define unk_140028c88 (*(_BYTE *)((char *)&data_1400282d0 + 2488))
#define unk_140028ca0 (*(_BYTE *)((char *)&data_1400282d0 + 2512))
#define unk_140028ca8 (*(_BYTE *)((char *)&data_1400282d0 + 2520))
#define unk_140028cb0 (*(_BYTE *)((char *)&data_1400282d0 + 2528))
#define unk_140028cb8 (*(_BYTE *)((char *)&data_1400282d0 + 2536))
#define unk_140028cc0 (*(_BYTE *)((char *)&data_1400282d0 + 2544))
#define unk_140028ce0 (*(_BYTE *)((char *)&data_1400282d0 + 2576))
#define unk_140028d08 (*(_BYTE *)((char *)&data_1400282d0 + 2616))
#define unk_140028d10 (*(_BYTE *)((char *)&data_1400282d0 + 2624))
#define unk_140028d28 (*(_BYTE *)((char *)&data_1400282d0 + 2648))
#define unk_1400292b0 (*(_BYTE *)((char *)&data_1400282d0 + 4064))
#define unk_1400296c8 (*(_BYTE *)((char *)&data_1400282d0 + 5112))
#define unk_1400296d0 (*(_BYTE *)((char *)&data_1400282d0 + 5120))
#define unk_1400296d8 (*(_BYTE *)((char *)&data_1400282d0 + 5128))
#define unk_1400296e0 (*(_BYTE *)((char *)&data_1400282d0 + 5136))
#define unk_1400296e8 (*(_BYTE *)((char *)&data_1400282d0 + 5144))
#define unk_1400296f0 (*(_BYTE *)((char *)&data_1400282d0 + 5152))
#define unk_1400296f8 (*(_BYTE *)((char *)&data_1400282d0 + 5160))
#define unk_140029700 (*(_BYTE *)((char *)&data_1400282d0 + 5168))
#define unk_140029710 (*(_BYTE *)((char *)&data_1400282d0 + 5184))
#define unk_140029720 (*(_BYTE *)((char *)&data_1400282d0 + 5200))
#define unk_140029730 (*(_BYTE *)((char *)&data_1400282d0 + 5216))
#define unk_140029748 (*(_BYTE *)((char *)&data_1400282d0 + 5240))
#define unk_140029760 (*(_BYTE *)((char *)&data_1400282d0 + 5264))
#define unk_140029770 (*(_BYTE *)((char *)&data_1400282d0 + 5280))
#define unk_140029788 (*(_BYTE *)((char *)&data_1400282d0 + 5304))
#define unk_140029790 (*(_BYTE *)((char *)&data_1400282d0 + 5312))
#define unk_140029798 (*(_BYTE *)((char *)&data_1400282d0 + 5320))
#define unk_1400297a0 (*(_BYTE *)((char *)&data_1400282d0 + 5328))
#define unk_1400297a8 (*(_BYTE *)((char *)&data_1400282d0 + 5336))
#define unk_1400297b0 (*(_BYTE *)((char *)&data_1400282d0 + 5344))
#define unk_1400297b8 (*(_BYTE *)((char *)&data_1400282d0 + 5352))
#define unk_1400297c0 (*(_BYTE *)((char *)&data_1400282d0 + 5360))
#define unk_1400297c8 (*(_BYTE *)((char *)&data_1400282d0 + 5368))
#define unk_1400297d0 (*(_BYTE *)((char *)&data_1400282d0 + 5376))
#define unk_1400297d8 (*(_BYTE *)((char *)&data_1400282d0 + 5384))
#define unk_1400297e0 (*(_BYTE *)((char *)&data_1400282d0 + 5392))
#define unk_1400297e8 (*(_BYTE *)((char *)&data_1400282d0 + 5400))
#define unk_1400297f8 (*(_BYTE *)((char *)&data_1400282d0 + 5416))
#define unk_140029810 (*(_BYTE *)((char *)&data_1400282d0 + 5440))
#define unk_140029820 (*(_BYTE *)((char *)&data_1400282d0 + 5456))
#define unk_140029830 (*(_BYTE *)((char *)&data_1400282d0 + 5472))
#define unk_140029840 (*(_BYTE *)((char *)&data_1400282d0 + 5488))
#define unk_140029850 (*(_BYTE *)((char *)&data_1400282d0 + 5504))
#define unk_140029860 (*(_BYTE *)((char *)&data_1400282d0 + 5520))
#define unk_140029878 (*(_BYTE *)((char *)&data_1400282d0 + 5544))
#define unk_140029888 (*(_BYTE *)((char *)&data_1400282d0 + 5560))
#define unk_1400298a0 (*(_BYTE *)((char *)&data_1400282d0 + 5584))
#define unk_1400298b4 (*(_BYTE *)((char *)&data_1400282d0 + 5604))
#define unk_1400298bc (*(_BYTE *)((char *)&data_1400282d0 + 5612))
#define unk_1400298c8 (*(_BYTE *)((char *)&data_1400282d0 + 5624))
#define unk_1400298e0 (*(_BYTE *)((char *)&data_1400282d0 + 5648))
#define unk_140029908 (*(_BYTE *)((char *)&data_1400282d0 + 5688))
#define unk_140029920 (*(_BYTE *)((char *)&data_1400282d0 + 5712))
#define unk_14002992c (*(short (*)[34])((char *)&data_1400282d0 + 5724))
#define unk_140029938 (*(_BYTE *)((char *)&data_1400282d0 + 5736))
#define unk_140029948 (*(_BYTE *)((char *)&data_1400282d0 + 5752))
#define unk_140029958 (*(_BYTE *)((char *)&data_1400282d0 + 5768))
#define unk_140029988 (*(_BYTE *)((char *)&data_1400282d0 + 5816))
#define unk_140029998 (*(_BYTE *)((char *)&data_1400282d0 + 5832))
#define unk_1400299a8 (*(_BYTE *)((char *)&data_1400282d0 + 5848))
#define unk_1400299b8 (*(_BYTE *)((char *)&data_1400282d0 + 5864))
#define unk_140029ad0 (*(_BYTE *)((char *)&data_1400282d0 + 6144))
#define unk_140029d50 (*(_BYTE *)((char *)&data_1400282d0 + 6784))
#define unk_140029ed0 (*(_BYTE *)((char *)&data_1400282d0 + 7168))
#define unk_140029fd2 (*(_BYTE *)((char *)&data_1400282d0 + 7426))
#define unk_14002a1e0 (*(int (*)[909])((char *)&data_1400282d0 + 7952))
#define unk_14002b020 (*(_BYTE *)((char *)&data_1400282d0 + 11600))
#define unk_14002b028 (*(_BYTE *)((char *)&data_1400282d0 + 11608))
#define unk_14002b030 (*(_BYTE *)((char *)&data_1400282d0 + 11616))
#define unk_14002b048 (*(_BYTE *)((char *)&data_1400282d0 + 11640))
#define unk_14002b050 (*(_BYTE *)((char *)&data_1400282d0 + 11648))
#define unk_14002b058 (*(_BYTE *)((char *)&data_1400282d0 + 11656))
#define unk_14002b060 (*(_BYTE *)((char *)&data_1400282d0 + 11664))
#define unk_14002b068 (*(_BYTE *)((char *)&data_1400282d0 + 11672))
#define unk_14002b070 (*(_BYTE *)((char *)&data_1400282d0 + 11680))
#define unk_14002b078 (*(_BYTE *)((char *)&data_1400282d0 + 11688))
#define unk_14002b080 (*(_BYTE *)((char *)&data_1400282d0 + 11696))
#define unk_14002b088 (*(_BYTE *)((char *)&data_1400282d0 + 11704))
#define unk_14002b090 (*(_BYTE *)((char *)&data_1400282d0 + 11712))
#define unk_14002b098 (*(_BYTE *)((char *)&data_1400282d0 + 11720))
#define unk_14002b0a0 (*(_BYTE *)((char *)&data_1400282d0 + 11728))
#define unk_14002b0a8 (*(_BYTE *)((char *)&data_1400282d0 + 11736))
#define unk_14002b0b0 (*(_BYTE *)((char *)&data_1400282d0 + 11744))
#define unk_14002b0b8 (*(_BYTE *)((char *)&data_1400282d0 + 11752))
#define unk_14002b0c0 (*(_BYTE *)((char *)&data_1400282d0 + 11760))
#define unk_14002b0c8 (*(_BYTE *)((char *)&data_1400282d0 + 11768))
#define unk_14002b0d0 (*(_BYTE *)((char *)&data_1400282d0 + 11776))
#define unk_14002b0d8 (*(_BYTE *)((char *)&data_1400282d0 + 11784))
#define unk_14002b0e0 (*(_BYTE *)((char *)&data_1400282d0 + 11792))
#define unk_14002b0e8 (*(_BYTE *)((char *)&data_1400282d0 + 11800))
#define unk_14002b0f0 (*(_BYTE *)((char *)&data_1400282d0 + 11808))
#define unk_14002b0f8 (*(_BYTE *)((char *)&data_1400282d0 + 11816))
#define unk_14002b100 (*(_BYTE *)((char *)&data_1400282d0 + 11824))
#define unk_14002b108 (*(_BYTE *)((char *)&data_1400282d0 + 11832))
#define unk_14002b110 (*(_BYTE *)((char *)&data_1400282d0 + 11840))
#define unk_14002b118 (*(_BYTE *)((char *)&data_1400282d0 + 11848))
#define unk_14002b120 (*(_BYTE *)((char *)&data_1400282d0 + 11856))
#define unk_14002b128 (*(_BYTE *)((char *)&data_1400282d0 + 11864))
#define unk_14002b130 (*(_BYTE *)((char *)&data_1400282d0 + 11872))
#define unk_14002b138 (*(_BYTE *)((char *)&data_1400282d0 + 11880))
#define unk_14002b140 (*(_BYTE *)((char *)&data_1400282d0 + 11888))
#define unk_14002b148 (*(_BYTE *)((char *)&data_1400282d0 + 11896))
#define unk_14002b150 (*(_BYTE *)((char *)&data_1400282d0 + 11904))
#define unk_14002b158 (*(_BYTE *)((char *)&data_1400282d0 + 11912))
#define unk_14002b160 (*(_BYTE *)((char *)&data_1400282d0 + 11920))
#define unk_14002b168 (*(_BYTE *)((char *)&data_1400282d0 + 11928))
#define unk_14002b170 (*(_BYTE *)((char *)&data_1400282d0 + 11936))
#define unk_14002b178 (*(_BYTE *)((char *)&data_1400282d0 + 11944))
#define unk_14002b180 (*(_BYTE *)((char *)&data_1400282d0 + 11952))
#define unk_14002b188 (*(_BYTE *)((char *)&data_1400282d0 + 11960))
#define unk_14002b190 (*(_BYTE *)((char *)&data_1400282d0 + 11968))
#define unk_14002b198 (*(_BYTE *)((char *)&data_1400282d0 + 11976))
#define unk_14002b1a0 (*(_BYTE *)((char *)&data_1400282d0 + 11984))
#define unk_14002b1a8 (*(_BYTE *)((char *)&data_1400282d0 + 11992))
#define unk_14002b1b0 (*(_BYTE *)((char *)&data_1400282d0 + 12000))
#define unk_14002b1b8 (*(_BYTE *)((char *)&data_1400282d0 + 12008))
#define unk_14002b1c0 (*(_BYTE *)((char *)&data_1400282d0 + 12016))
#define unk_14002b1c8 (*(_BYTE *)((char *)&data_1400282d0 + 12024))
#define unk_14002b1d0 (*(_BYTE *)((char *)&data_1400282d0 + 12032))
#define unk_14002b1d8 (*(_BYTE *)((char *)&data_1400282d0 + 12040))
#define unk_14002b1e0 (*(_BYTE *)((char *)&data_1400282d0 + 12048))
#define unk_14002b1e8 (*(_BYTE *)((char *)&data_1400282d0 + 12056))
#define unk_14002b1f0 (*(_BYTE *)((char *)&data_1400282d0 + 12064))
#define unk_14002b1f8 (*(_BYTE *)((char *)&data_1400282d0 + 12072))
#define unk_14002b200 (*(_BYTE *)((char *)&data_1400282d0 + 12080))
#define unk_14002b208 (*(_BYTE *)((char *)&data_1400282d0 + 12088))
#define unk_14002b210 (*(_BYTE *)((char *)&data_1400282d0 + 12096))
#define unk_14002b218 (*(_BYTE *)((char *)&data_1400282d0 + 12104))
#define unk_14002b220 (*(_BYTE *)((char *)&data_1400282d0 + 12112))
#define unk_14002b228 (*(_BYTE *)((char *)&data_1400282d0 + 12120))
#define unk_14002b230 (*(_BYTE *)((char *)&data_1400282d0 + 12128))
#define unk_14002b490 (*(_BYTE *)((char *)&data_1400282d0 + 12736))
#define unk_14002b4a0 (*(_BYTE *)((char *)&data_1400282d0 + 12752))
#define unk_14002b4b0 (*(_BYTE *)((char *)&data_1400282d0 + 12768))
#define unk_14002b4c0 (*(_BYTE *)((char *)&data_1400282d0 + 12784))
#define unk_14002b4d0 (*(_BYTE *)((char *)&data_1400282d0 + 12800))
#define unk_14002b4e0 (*(_BYTE *)((char *)&data_1400282d0 + 12816))
#define unk_14002b4f0 (*(_BYTE *)((char *)&data_1400282d0 + 12832))
#define unk_14002b500 (*(_BYTE *)((char *)&data_1400282d0 + 12848))
#define unk_14002b510 (*(_BYTE *)((char *)&data_1400282d0 + 12864))
#define unk_14002b520 (*(_BYTE *)((char *)&data_1400282d0 + 12880))
#define unk_14002b530 (*(_BYTE *)((char *)&data_1400282d0 + 12896))
#define unk_14002b540 (*(_BYTE *)((char *)&data_1400282d0 + 12912))
#define unk_14002b550 (*(_BYTE *)((char *)&data_1400282d0 + 12928))
#define unk_14002b560 (*(_BYTE *)((char *)&data_1400282d0 + 12944))
#define unk_14002b570 (*(_BYTE *)((char *)&data_1400282d0 + 12960))
#define unk_14002b580 (*(_BYTE *)((char *)&data_1400282d0 + 12976))
#define unk_14002b598 (*(_BYTE *)((char *)&data_1400282d0 + 13000))
#define unk_14002b5a8 (*(_BYTE *)((char *)&data_1400282d0 + 13016))
#define unk_14002b5b8 (*(_BYTE *)((char *)&data_1400282d0 + 13032))
#define unk_14002b5c8 (*(_BYTE *)((char *)&data_1400282d0 + 13048))
#define unk_14002b5d8 (*(_BYTE *)((char *)&data_1400282d0 + 13064))
#define unk_14002b5e8 (*(_BYTE *)((char *)&data_1400282d0 + 13080))
#define unk_14002b5f8 (*(_BYTE *)((char *)&data_1400282d0 + 13096))
#define unk_14002b608 (*(_BYTE *)((char *)&data_1400282d0 + 13112))
#define unk_14002b618 (*(_BYTE *)((char *)&data_1400282d0 + 13128))
#define unk_14002b628 (*(_BYTE *)((char *)&data_1400282d0 + 13144))
#define unk_14002b638 (*(_BYTE *)((char *)&data_1400282d0 + 13160))
#define unk_14002b648 (*(_BYTE *)((char *)&data_1400282d0 + 13176))
#define unk_14002b658 (*(_BYTE *)((char *)&data_1400282d0 + 13192))
#define unk_14002b668 (*(_BYTE *)((char *)&data_1400282d0 + 13208))
#define unk_14002b678 (*(_BYTE *)((char *)&data_1400282d0 + 13224))
#define unk_14002b688 (*(_BYTE *)((char *)&data_1400282d0 + 13240))
#define unk_14002b698 (*(_BYTE *)((char *)&data_1400282d0 + 13256))
#define unk_14002b6a8 (*(_BYTE *)((char *)&data_1400282d0 + 13272))
#define unk_14002b6b8 (*(_BYTE *)((char *)&data_1400282d0 + 13288))
#define unk_14002b6c8 (*(_BYTE *)((char *)&data_1400282d0 + 13304))
#define unk_14002b6d8 (*(_BYTE *)((char *)&data_1400282d0 + 13320))
#define unk_14002b6e8 (*(_BYTE *)((char *)&data_1400282d0 + 13336))
#define unk_14002b6f8 (*(_BYTE *)((char *)&data_1400282d0 + 13352))
#define unk_14002b708 (*(_BYTE *)((char *)&data_1400282d0 + 13368))
#define unk_14002b718 (*(_BYTE *)((char *)&data_1400282d0 + 13384))
#define unk_14002b728 (*(_BYTE *)((char *)&data_1400282d0 + 13400))
#define unk_14002b738 (*(_BYTE *)((char *)&data_1400282d0 + 13416))
#define unk_14002b748 (*(_BYTE *)((char *)&data_1400282d0 + 13432))
#define unk_14002b758 (*(_BYTE *)((char *)&data_1400282d0 + 13448))
#define unk_14002b770 (*(_BYTE *)((char *)&data_1400282d0 + 13472))
#define unk_14002b780 (*(_BYTE *)((char *)&data_1400282d0 + 13488))
#define unk_14002b798 (*(_BYTE *)((char *)&data_1400282d0 + 13512))
#define unk_14002b7a8 (*(_BYTE *)((char *)&data_1400282d0 + 13528))
#define unk_14002b7b8 (*(_BYTE *)((char *)&data_1400282d0 + 13544))
#define unk_14002b7d0 (*(_BYTE *)((char *)&data_1400282d0 + 13568))
#define unk_14002b7e0 (*(_BYTE *)((char *)&data_1400282d0 + 13584))
#define unk_14002b7f0 (*(_BYTE *)((char *)&data_1400282d0 + 13600))
#define unk_14002b800 (*(_BYTE *)((char *)&data_1400282d0 + 13616))
#define unk_14002b810 (*(_BYTE *)((char *)&data_1400282d0 + 13632))
#define unk_14002b820 (*(_BYTE *)((char *)&data_1400282d0 + 13648))
#define unk_14002b830 (*(_BYTE *)((char *)&data_1400282d0 + 13664))
#define unk_14002b840 (*(_BYTE *)((char *)&data_1400282d0 + 13680))
#define unk_14002b858 (*(_BYTE *)((char *)&data_1400282d0 + 13704))
#define unk_14002b868 (*(_BYTE *)((char *)&data_1400282d0 + 13720))
#define unk_14002b878 (*(_BYTE *)((char *)&data_1400282d0 + 13736))
#define unk_14002b888 (*(_BYTE *)((char *)&data_1400282d0 + 13752))
#define unk_14002b898 (*(_BYTE *)((char *)&data_1400282d0 + 13768))
#define unk_14002b8a8 (*(_BYTE *)((char *)&data_1400282d0 + 13784))
#define unk_14002b8b8 (*(_BYTE *)((char *)&data_1400282d0 + 13800))
#define unk_14002b8c8 (*(_BYTE *)((char *)&data_1400282d0 + 13816))
#define unk_14002b8d8 (*(_BYTE *)((char *)&data_1400282d0 + 13832))
#define unk_14002b8e8 (*(_BYTE *)((char *)&data_1400282d0 + 13848))
#define unk_14002b8f8 (*(_BYTE *)((char *)&data_1400282d0 + 13864))
#define unk_14002b908 (*(_BYTE *)((char *)&data_1400282d0 + 13880))
#define unk_14002b918 (*(_BYTE *)((char *)&data_1400282d0 + 13896))
#define unk_14002b928 (*(_BYTE *)((char *)&data_1400282d0 + 13912))
#define unk_14002b938 (*(_BYTE *)((char *)&data_1400282d0 + 13928))
#define unk_14002b948 (*(_BYTE *)((char *)&data_1400282d0 + 13944))
#define unk_14002b958 (*(_BYTE *)((char *)&data_1400282d0 + 13960))
#define unk_14002b970 (*(_BYTE *)((char *)&data_1400282d0 + 13984))
#define unk_14002b980 (*(_BYTE *)((char *)&data_1400282d0 + 14000))
#define unk_14002b990 (*(_BYTE *)((char *)&data_1400282d0 + 14016))
#define unk_14002b9a0 (*(_BYTE *)((char *)&data_1400282d0 + 14032))
#define unk_14002b9b0 (*(_BYTE *)((char *)&data_1400282d0 + 14048))
#define unk_14002b9c0 (*(_BYTE *)((char *)&data_1400282d0 + 14064))
#define unk_14002b9d8 (*(_BYTE *)((char *)&data_1400282d0 + 14088))
#define unk_14002b9e8 (*(_BYTE *)((char *)&data_1400282d0 + 14104))
#define unk_14002b9f8 (*(_BYTE *)((char *)&data_1400282d0 + 14120))
#define unk_14002ba08 (*(_BYTE *)((char *)&data_1400282d0 + 14136))
#define unk_14002ba18 (*(_BYTE *)((char *)&data_1400282d0 + 14152))
#define unk_14002ba30 (*(_BYTE *)((char *)&data_1400282d0 + 14176))
#define unk_14002ba40 (*(_BYTE *)((char *)&data_1400282d0 + 14192))
#define unk_14002ba50 (*(_BYTE *)((char *)&data_1400282d0 + 14208))
#define unk_14002ba60 (*(_BYTE *)((char *)&data_1400282d0 + 14224))
#define unk_14002ba70 (*(_BYTE *)((char *)&data_1400282d0 + 14240))
#define unk_14002ba80 (*(_BYTE *)((char *)&data_1400282d0 + 14256))
#define unk_14002ba90 (*(_BYTE *)((char *)&data_1400282d0 + 14272))
#define unk_14002baa0 (*(_BYTE *)((char *)&data_1400282d0 + 14288))
#define unk_14002bab0 (*(_BYTE *)((char *)&data_1400282d0 + 14304))
#define unk_14002bac0 (*(_BYTE *)((char *)&data_1400282d0 + 14320))
#define unk_14002bad0 (*(_BYTE *)((char *)&data_1400282d0 + 14336))
#define unk_14002bae0 (*(_BYTE *)((char *)&data_1400282d0 + 14352))
#define unk_14002baf0 (*(_BYTE *)((char *)&data_1400282d0 + 14368))
#define unk_14002bb00 (*(_BYTE *)((char *)&data_1400282d0 + 14384))
#define unk_14002bb10 (*(_BYTE *)((char *)&data_1400282d0 + 14400))
#define unk_14002bb20 (*(_BYTE *)((char *)&data_1400282d0 + 14416))
#define unk_14002bb30 (*(_BYTE *)((char *)&data_1400282d0 + 14432))
#define unk_14002bb40 (*(_BYTE *)((char *)&data_1400282d0 + 14448))
#define unk_14002bb50 (*(_BYTE *)((char *)&data_1400282d0 + 14464))
#define unk_14002bb60 (*(_BYTE *)((char *)&data_1400282d0 + 14480))
#define unk_14002bb70 (*(_BYTE *)((char *)&data_1400282d0 + 14496))
#define unk_14002bb80 (*(_BYTE *)((char *)&data_1400282d0 + 14512))
#define unk_14002bb90 (*(_BYTE *)((char *)&data_1400282d0 + 14528))
#define unk_14002bba0 (*(_BYTE *)((char *)&data_1400282d0 + 14544))
#define unk_14002bbb0 (*(_BYTE *)((char *)&data_1400282d0 + 14560))
#define unk_14002bbc0 (*(_BYTE *)((char *)&data_1400282d0 + 14576))
#define unk_14002bbd0 (*(_BYTE *)((char *)&data_1400282d0 + 14592))
#define unk_14002bbe0 (*(_BYTE *)((char *)&data_1400282d0 + 14608))
#define unk_14002bbf0 (*(_BYTE *)((char *)&data_1400282d0 + 14624))
#define unk_14002bc00 (*(_BYTE *)((char *)&data_1400282d0 + 14640))
#define unk_14002bc10 (*(_BYTE *)((char *)&data_1400282d0 + 14656))
#define unk_14002bc20 (*(_BYTE *)((char *)&data_1400282d0 + 14672))
#define unk_14002bc30 (*(_BYTE *)((char *)&data_1400282d0 + 14688))
#define unk_14002bc40 (*(void * (*)[1])((char *)&data_1400282d0 + 14704))
#define unk_14002bc48 (*(int (*)[910])((char *)&data_1400282d0 + 14712))
#define unk_14002ca80 (*(_BYTE *)((char *)&data_1400282d0 + 18352))
#define unk_14002ca90 (*(_BYTE *)((char *)&data_1400282d0 + 18368))
#define unk_14002caa0 (*(_BYTE *)((char *)&data_1400282d0 + 18384))
#define unk_14002cab0 (*(_BYTE *)((char *)&data_1400282d0 + 18400))
#define unk_14002cac0 (*(_BYTE *)((char *)&data_1400282d0 + 18416))
#define unk_14002cad0 (*(_BYTE *)((char *)&data_1400282d0 + 18432))
#define unk_14002cae0 (*(_BYTE *)((char *)&data_1400282d0 + 18448))
#define unk_14002caf0 (*(_BYTE *)((char *)&data_1400282d0 + 18464))
#define unk_14002cb00 (*(_BYTE *)((char *)&data_1400282d0 + 18480))
#define unk_14002cb10 (*(_BYTE *)((char *)&data_1400282d0 + 18496))
#define unk_14002cb20 (*(_BYTE *)((char *)&data_1400282d0 + 18512))
#define unk_14002cb30 (*(_BYTE *)((char *)&data_1400282d0 + 18528))
#define unk_14002cb40 (*(_BYTE *)((char *)&data_1400282d0 + 18544))
#define unk_14002cb50 (*(_BYTE *)((char *)&data_1400282d0 + 18560))
#define unk_14002cb60 (*(_BYTE *)((char *)&data_1400282d0 + 18576))
#define unk_14002cb70 (*(_BYTE *)((char *)&data_1400282d0 + 18592))
#define unk_14002cb80 (*(_BYTE *)((char *)&data_1400282d0 + 18608))
#define unk_14002cb90 (*(_BYTE *)((char *)&data_1400282d0 + 18624))
#define unk_14002cba8 (*(_BYTE *)((char *)&data_1400282d0 + 18648))
#define unk_14002cbc0 (*(_BYTE *)((char *)&data_1400282d0 + 18672))
#define unk_14002cbd0 (*(_BYTE *)((char *)&data_1400282d0 + 18688))
#define unk_14002cbe0 (*(_BYTE *)((char *)&data_1400282d0 + 18704))
#define unk_14002cbf0 (*(_BYTE *)((char *)&data_1400282d0 + 18720))
#define unk_14002cc08 (*(_BYTE *)((char *)&data_1400282d0 + 18744))
#define unk_14002cc18 (*(_BYTE *)((char *)&data_1400282d0 + 18760))
#define unk_14002cc28 (*(_BYTE *)((char *)&data_1400282d0 + 18776))
#define unk_14002cc38 (*(_BYTE *)((char *)&data_1400282d0 + 18792))
#define unk_14002cc48 (*(_BYTE *)((char *)&data_1400282d0 + 18808))
#define unk_14002cc58 (*(_BYTE *)((char *)&data_1400282d0 + 18824))
#define unk_14002cc68 (*(_BYTE *)((char *)&data_1400282d0 + 18840))
#define unk_14002cc78 (*(_BYTE *)((char *)&data_1400282d0 + 18856))
#define unk_14002cc88 (*(_BYTE *)((char *)&data_1400282d0 + 18872))
#define unk_14002cc98 (*(_BYTE *)((char *)&data_1400282d0 + 18888))
#define unk_14002cca8 (*(_BYTE *)((char *)&data_1400282d0 + 18904))
#define unk_14002ccb8 (*(_BYTE *)((char *)&data_1400282d0 + 18920))
#define unk_14002ccc8 (*(_BYTE *)((char *)&data_1400282d0 + 18936))
#define unk_14002ccd8 (*(_BYTE *)((char *)&data_1400282d0 + 18952))
#define unk_14002cce8 (*(_BYTE *)((char *)&data_1400282d0 + 18968))
#define unk_14002ccf8 (*(_BYTE *)((char *)&data_1400282d0 + 18984))
#define unk_14002cd08 (*(_BYTE *)((char *)&data_1400282d0 + 19000))
#define unk_14002cd18 (*(_BYTE *)((char *)&data_1400282d0 + 19016))
#define unk_14002cd28 (*(_BYTE *)((char *)&data_1400282d0 + 19032))
#define unk_14002cd38 (*(_BYTE *)((char *)&data_1400282d0 + 19048))
#define unk_14002cd48 (*(_BYTE *)((char *)&data_1400282d0 + 19064))
#define unk_14002cd58 (*(_BYTE *)((char *)&data_1400282d0 + 19080))
#define unk_14002cd68 (*(_BYTE *)((char *)&data_1400282d0 + 19096))
#define unk_14002cd78 (*(_BYTE *)((char *)&data_1400282d0 + 19112))
#define unk_14002cd88 (*(_BYTE *)((char *)&data_1400282d0 + 19128))
#define unk_14002cd98 (*(_BYTE *)((char *)&data_1400282d0 + 19144))
#define unk_14002cda8 (*(_BYTE *)((char *)&data_1400282d0 + 19160))
#define unk_14002cdb8 (*(_BYTE *)((char *)&data_1400282d0 + 19176))
#define unk_14002cdc8 (*(_BYTE *)((char *)&data_1400282d0 + 19192))
#define unk_14002cdd8 (*(_BYTE *)((char *)&data_1400282d0 + 19208))
#define unk_14002cde8 (*(_BYTE *)((char *)&data_1400282d0 + 19224))
#define unk_14002cdf8 (*(_BYTE *)((char *)&data_1400282d0 + 19240))
#define unk_14002ce08 (*(_BYTE *)((char *)&data_1400282d0 + 19256))
#define unk_14002ce18 (*(_BYTE *)((char *)&data_1400282d0 + 19272))
#define unk_14002ce28 (*(_BYTE *)((char *)&data_1400282d0 + 19288))
#define unk_14002ce38 (*(_BYTE *)((char *)&data_1400282d0 + 19304))
#define unk_14002ce48 (*(_BYTE *)((char *)&data_1400282d0 + 19320))
#define unk_14002ce58 (*(_BYTE *)((char *)&data_1400282d0 + 19336))
#define unk_14002ce68 (*(_BYTE *)((char *)&data_1400282d0 + 19352))
#define unk_14002ce78 (*(_BYTE *)((char *)&data_1400282d0 + 19368))
#define unk_14002ce88 (*(_BYTE *)((char *)&data_1400282d0 + 19384))
#define unk_14002ce98 (*(_BYTE *)((char *)&data_1400282d0 + 19400))
#define unk_14002cea8 (*(_BYTE *)((char *)&data_1400282d0 + 19416))
#define unk_14002ceb8 (*(_BYTE *)((char *)&data_1400282d0 + 19432))
#define unk_14002cec8 (*(_BYTE *)((char *)&data_1400282d0 + 19448))
#define unk_14002ced8 (*(_BYTE *)((char *)&data_1400282d0 + 19464))
#define unk_14002cee8 (*(_BYTE *)((char *)&data_1400282d0 + 19480))
#define unk_14002cef8 (*(_BYTE *)((char *)&data_1400282d0 + 19496))
#define unk_14002cf08 (*(_BYTE *)((char *)&data_1400282d0 + 19512))
#define unk_14002cf18 (*(_BYTE *)((char *)&data_1400282d0 + 19528))
#define unk_14002cf28 (*(_BYTE *)((char *)&data_1400282d0 + 19544))
#define unk_14002cf38 (*(_BYTE *)((char *)&data_1400282d0 + 19560))
#define unk_14002cf48 (*(_BYTE *)((char *)&data_1400282d0 + 19576))
#define unk_14002cf58 (*(_BYTE *)((char *)&data_1400282d0 + 19592))
#define unk_14002cf68 (*(_BYTE *)((char *)&data_1400282d0 + 19608))
#define unk_14002cf78 (*(_BYTE *)((char *)&data_1400282d0 + 19624))
#define unk_14002cf88 (*(_BYTE *)((char *)&data_1400282d0 + 19640))
#define unk_14002cf98 (*(_BYTE *)((char *)&data_1400282d0 + 19656))
#define unk_14002cfa8 (*(_BYTE *)((char *)&data_1400282d0 + 19672))
#define unk_14002cfb8 (*(_BYTE *)((char *)&data_1400282d0 + 19688))
#define unk_14002cfc8 (*(_BYTE *)((char *)&data_1400282d0 + 19704))
#define unk_14002cfd8 (*(_BYTE *)((char *)&data_1400282d0 + 19720))
#define unk_14002cfe8 (*(_BYTE *)((char *)&data_1400282d0 + 19736))
#define unk_14002cff8 (*(_BYTE *)((char *)&data_1400282d0 + 19752))
#define unk_14002d008 (*(_BYTE *)((char *)&data_1400282d0 + 19768))
#define unk_14002d018 (*(_BYTE *)((char *)&data_1400282d0 + 19784))
#define unk_14002d028 (*(_BYTE *)((char *)&data_1400282d0 + 19800))
#define unk_14002d038 (*(_BYTE *)((char *)&data_1400282d0 + 19816))
#define unk_14002d048 (*(_BYTE *)((char *)&data_1400282d0 + 19832))
#define unk_14002d058 (*(_BYTE *)((char *)&data_1400282d0 + 19848))
#define unk_14002d068 (*(_BYTE *)((char *)&data_1400282d0 + 19864))
#define unk_14002d078 (*(_BYTE *)((char *)&data_1400282d0 + 19880))
#define unk_14002d088 (*(_BYTE *)((char *)&data_1400282d0 + 19896))
#define unk_14002d098 (*(_BYTE *)((char *)&data_1400282d0 + 19912))
#define unk_14002d0a8 (*(_BYTE *)((char *)&data_1400282d0 + 19928))
#define unk_14002d0b8 (*(_BYTE *)((char *)&data_1400282d0 + 19944))
#define unk_14002d0c8 (*(_BYTE *)((char *)&data_1400282d0 + 19960))
#define unk_14002d0d8 (*(_BYTE *)((char *)&data_1400282d0 + 19976))
#define unk_14002d0e8 (*(_BYTE *)((char *)&data_1400282d0 + 19992))
#define unk_14002d0f8 (*(_BYTE *)((char *)&data_1400282d0 + 20008))
#define unk_14002d108 (*(_BYTE *)((char *)&data_1400282d0 + 20024))
#define unk_14002d118 (*(_BYTE *)((char *)&data_1400282d0 + 20040))
#define unk_14002d128 (*(_BYTE *)((char *)&data_1400282d0 + 20056))
#define unk_14002d138 (*(_BYTE *)((char *)&data_1400282d0 + 20072))
#define unk_14002d148 (*(_BYTE *)((char *)&data_1400282d0 + 20088))
#define unk_14002d158 (*(_BYTE *)((char *)&data_1400282d0 + 20104))
#define unk_14002d168 (*(_BYTE *)((char *)&data_1400282d0 + 20120))
#define unk_14002d178 (*(_BYTE *)((char *)&data_1400282d0 + 20136))
#define unk_14002d188 (*(_BYTE *)((char *)&data_1400282d0 + 20152))
#define unk_14002d198 (*(_BYTE *)((char *)&data_1400282d0 + 20168))
#define unk_14002d1a8 (*(_BYTE *)((char *)&data_1400282d0 + 20184))
#define unk_14002d1b8 (*(_BYTE *)((char *)&data_1400282d0 + 20200))
#define unk_14002d1c8 (*(_BYTE *)((char *)&data_1400282d0 + 20216))
#define unk_14002d1d8 (*(_BYTE *)((char *)&data_1400282d0 + 20232))
#define unk_14002d1e8 (*(_BYTE *)((char *)&data_1400282d0 + 20248))
#define unk_14002d1f8 (*(_BYTE *)((char *)&data_1400282d0 + 20264))
#define unk_14002d208 (*(_BYTE *)((char *)&data_1400282d0 + 20280))
#define unk_14002d218 (*(_BYTE *)((char *)&data_1400282d0 + 20296))
#define unk_14002d228 (*(_BYTE *)((char *)&data_1400282d0 + 20312))
#define unk_14002d238 (*(_BYTE *)((char *)&data_1400282d0 + 20328))
#define unk_14002d248 (*(_BYTE *)((char *)&data_1400282d0 + 20344))
#define unk_14002d258 (*(_BYTE *)((char *)&data_1400282d0 + 20360))
#define unk_14002d268 (*(_BYTE *)((char *)&data_1400282d0 + 20376))
#define unk_14002d278 (*(_BYTE *)((char *)&data_1400282d0 + 20392))
#define unk_14002d288 (*(_BYTE *)((char *)&data_1400282d0 + 20408))
#define unk_14002d298 (*(_BYTE *)((char *)&data_1400282d0 + 20424))
#define unk_14002d2a8 (*(_BYTE *)((char *)&data_1400282d0 + 20440))
#define unk_14002d2b8 (*(_BYTE *)((char *)&data_1400282d0 + 20456))
#define unk_14002d2c8 (*(_BYTE *)((char *)&data_1400282d0 + 20472))
#define unk_14002d2d8 (*(_BYTE *)((char *)&data_1400282d0 + 20488))
#define unk_14002d2e8 (*(_BYTE *)((char *)&data_1400282d0 + 20504))
#define unk_14002d300 (*(_BYTE *)((char *)&data_1400282d0 + 20528))
#define unk_14002d318 (*(_BYTE *)((char *)&data_1400282d0 + 20552))
#define unk_14002d330 (*(_BYTE *)((char *)&data_1400282d0 + 20576))
#define unk_14002d348 (*(_BYTE *)((char *)&data_1400282d0 + 20600))
#define unk_14002d358 (*(_BYTE *)((char *)&data_1400282d0 + 20616))
#define unk_14002d368 (*(_BYTE *)((char *)&data_1400282d0 + 20632))
#define unk_14002d378 (*(_BYTE *)((char *)&data_1400282d0 + 20648))
#define unk_14002d388 (*(_BYTE *)((char *)&data_1400282d0 + 20664))
#define unk_14002d398 (*(_BYTE *)((char *)&data_1400282d0 + 20680))
#define unk_14002d3a8 (*(_BYTE *)((char *)&data_1400282d0 + 20696))
#define unk_14002d3b8 (*(_BYTE *)((char *)&data_1400282d0 + 20712))
#define unk_14002d3c8 (*(_BYTE *)((char *)&data_1400282d0 + 20728))
#define unk_14002d3d8 (*(_BYTE *)((char *)&data_1400282d0 + 20744))
#define unk_14002d3e8 (*(_BYTE *)((char *)&data_1400282d0 + 20760))
#define unk_14002d3f8 (*(_BYTE *)((char *)&data_1400282d0 + 20776))
#define unk_14002d408 (*(_BYTE *)((char *)&data_1400282d0 + 20792))
#define unk_14002d420 (*(_BYTE *)((char *)&data_1400282d0 + 20816))
#define unk_14002d438 (*(_BYTE *)((char *)&data_1400282d0 + 20840))
#define unk_14002d448 (*(_BYTE *)((char *)&data_1400282d0 + 20856))
#define unk_14002d458 (*(_BYTE *)((char *)&data_1400282d0 + 20872))
#define unk_14002d468 (*(_BYTE *)((char *)&data_1400282d0 + 20888))
#define unk_14002d478 (*(_BYTE *)((char *)&data_1400282d0 + 20904))
#define unk_14002d488 (*(_BYTE *)((char *)&data_1400282d0 + 20920))
#define unk_14002d498 (*(_BYTE *)((char *)&data_1400282d0 + 20936))
#define unk_14002d4a8 (*(_BYTE *)((char *)&data_1400282d0 + 20952))
#define unk_14002d4b8 (*(_BYTE *)((char *)&data_1400282d0 + 20968))
#define unk_14002d4c8 (*(_BYTE *)((char *)&data_1400282d0 + 20984))
#define unk_14002ded4 (*(int (*)[15])((char *)&data_1400282d0 + 23556))
#define unk_14002ded8 (*(int (*)[14])((char *)&data_1400282d0 + 23560))
#define unk_14002dedc (*(int (*)[12])((char *)&data_1400282d0 + 23564))
#define unk_14002df0c (*(int (*)[1])((char *)&data_1400282d0 + 23612))
#define unk_14002df10 (*(int (*)[20])((char *)&data_1400282d0 + 23616))
#define unk_14002df48 (*(_BYTE *)((char *)&data_1400282d0 + 23672))
extern __int64 qword_140033010;
struct data_140033050 { // next to each other, as in the program
  unsigned __int8 byte_140033050[24];
  int dword_140033068[6]; // its end is not proven
  unsigned __int8 byte_140033080[224]; // its end is not proven
  unsigned __int8 byte_140033160;
  unsigned __int8 unnamed_140033161[3];
  int dword_140033164[1];
  int dword_140033168[2]; // its end is not proven
};
#define byte_140033050 data_140033050.byte_140033050
#define dword_140033068 data_140033050.dword_140033068
#define byte_140033080 data_140033050.byte_140033080
#define byte_140033160 data_140033050.byte_140033160
#define dword_140033164 data_140033050.dword_140033164
#define dword_140033168 data_140033050.dword_140033168
struct data_140033270 { // next to each other, as in the program
  char byte_140033270[64]; // its end is not proven
  int dword_1400332b0;
  unsigned __int8 unnamed_1400332b4[12];
  void *off_1400332c0[1];
  unsigned __int8 more_1400332c8[64];
  void *more_140033308[1];
  unsigned __int8 more_140033310[24];
  void *more_140033328[1];
  unsigned __int8 more_140033330[24];
  void *more_140033348[1];
  unsigned __int8 more_140033350[24];
  void *more_140033368[1];
  unsigned __int8 more_140033370[24];
  void *more_140033388[1];
  unsigned __int8 more_140033390[40];
  void *more_1400333b8[1];
  unsigned __int8 more_1400333c0[16];
  void *more_1400333d0[3];
  unsigned __int8 more_1400333e8[48];
  __int64 qword_140033418;
  __int64 qword_140033420;
  unsigned __int8 byte_140033428[4];
  int dword_14003342c;
  int dword_140033430;
  unsigned __int8 unnamed_140033434[12];
  unsigned __int8 byte_140033440[552];
  struct_201 *off_140033668;
  char byte_140033670[8];
  unsigned __int16 word_140033678[4]; // its end is not proven
  int dword_140033680[60]; // its end is not proven
  char byte_140033770[272]; // its end is not proven
  __int64 qword_140033880[32]; // its end is not proven
  void *off_140033980;
  unsigned __int8 unnamed_140033988[8];
  __int64 qword_140033990;
  __int64 qword_140033998;
  __int64 qword_1400339a0;
  __int64 qword_1400339a8;
  __int64 qword_1400339b0;
  __int64 qword_1400339b8;
  __int64 qword_1400339c0;
  __int64 qword_1400339c8;
  __int64 qword_1400339d0;
  __int64 qword_1400339d8;
  unsigned __int8 unnamed_1400339e0[8];
  __int64 qword_1400339e8;
  __int64 qword_1400339f0;
  __int64 qword_1400339f8;
  __int64 qword_140033a00;
  __int64 qword_140033a08;
  __int64 qword_140033a10;
  __int64 qword_140033a18;
  __int64 qword_140033a20;
  unsigned __int8 byte_140033a28[4];
  unsigned __int8 byte_140033a2c[4]; // its end is not proven
};
extern struct data_140033270 data_140033270;
#define byte_140033270 data_140033270.byte_140033270
#define dword_1400332b0 data_140033270.dword_1400332b0
#define off_1400332c0 data_140033270.off_1400332c0
#define qword_140033418 data_140033270.qword_140033418
#define qword_140033420 data_140033270.qword_140033420
#define byte_140033428 data_140033270.byte_140033428
#define dword_14003342c data_140033270.dword_14003342c
#define dword_140033430 data_140033270.dword_140033430
#define byte_140033440 data_140033270.byte_140033440
#define off_140033668 data_140033270.off_140033668
#define byte_140033670 data_140033270.byte_140033670
#define word_140033678 data_140033270.word_140033678
#define dword_140033680 data_140033270.dword_140033680
#define byte_140033770 data_140033270.byte_140033770
#define qword_140033880 data_140033270.qword_140033880
#define off_140033980 data_140033270.off_140033980
#define qword_140033990 data_140033270.qword_140033990
#define qword_140033998 data_140033270.qword_140033998
#define qword_1400339a0 data_140033270.qword_1400339a0
#define qword_1400339a8 data_140033270.qword_1400339a8
#define qword_1400339b0 data_140033270.qword_1400339b0
#define qword_1400339b8 data_140033270.qword_1400339b8
#define qword_1400339c0 data_140033270.qword_1400339c0
#define qword_1400339c8 data_140033270.qword_1400339c8
#define qword_1400339d0 data_140033270.qword_1400339d0
#define qword_1400339d8 data_140033270.qword_1400339d8
#define qword_1400339e8 data_140033270.qword_1400339e8
#define qword_1400339f0 data_140033270.qword_1400339f0
#define qword_1400339f8 data_140033270.qword_1400339f8
#define qword_140033a00 data_140033270.qword_140033a00
#define qword_140033a08 data_140033270.qword_140033a08
#define qword_140033a10 data_140033270.qword_140033a10
#define qword_140033a18 data_140033270.qword_140033a18
#define qword_140033a20 data_140033270.qword_140033a20
#define byte_140033a28 data_140033270.byte_140033a28
#define byte_140033a2c data_140033270.byte_140033a2c
#define unk_140033674 (*(_BYTE *)((char *)&data_140033270 + 1028))
extern int dword_140040d10;
struct data_140040db0 { // next to each other, as in the program
  unsigned __int8 byte_140040db0[128]; // its end is not proven
  __int64 qword_140040e30;
};
extern struct data_140040db0 data_140040db0;
#define byte_140040db0 data_140040db0.byte_140040db0
#define qword_140040e30 data_140040db0.qword_140040e30
struct data_140041290 { // next to each other, as in the program
  __int64 qword_140041290[1];
  __int64 qword_140041298;
  __int64 qword_1400412a0;
  __int64 qword_1400412a8;
  __int64 qword_1400412b0;
  __int64 qword_1400412b8;
};
#define qword_140041290 data_140041290.qword_140041290
#define qword_140041298 data_140041290.qword_140041298
#define qword_1400412a0 data_140041290.qword_1400412a0
#define qword_1400412a8 data_140041290.qword_1400412a8
#define qword_1400412b0 data_140041290.qword_1400412b0
#define qword_1400412b8 data_140041290.qword_1400412b8
struct data_1400412d0 { // next to each other, as in the program
  unsigned __int8 byte_1400412d0[16]; // its end is not proven
  unsigned __int8 byte_1400412e0[8];
  int dword_1400412e8;
  unsigned int dword_1400412ec;
  unsigned __int8 byte_1400412f0[120];
  unsigned __int8 byte_140041368[40]; // its end is not proven
  int dword_140041390;
  unsigned __int8 unnamed_140041394[12];
  __int64 qword_1400413a0[4]; // its end is not proven
  __int64 qword_1400413c0[10];
  unsigned __int8 unnamed_140041410[112];
  int dword_140041480[4]; // its end is not proven
  __int64 qword_140041490[1];
  __int64 qword_140041498;
  __int64 qword_1400414a0;
  __int64 qword_1400414a8;
};
#define byte_1400412d0 data_1400412d0.byte_1400412d0
#define byte_1400412e0 data_1400412d0.byte_1400412e0
#define dword_1400412e8 data_1400412d0.dword_1400412e8
#define dword_1400412ec data_1400412d0.dword_1400412ec
#define byte_1400412f0 data_1400412d0.byte_1400412f0
#define byte_140041368 data_1400412d0.byte_140041368
#define dword_140041390 data_1400412d0.dword_140041390
#define qword_1400413a0 data_1400412d0.qword_1400413a0
#define qword_1400413c0 data_1400412d0.qword_1400413c0
#define dword_140041480 data_1400412d0.dword_140041480
#define qword_140041490 data_1400412d0.qword_140041490
#define qword_140041498 data_1400412d0.qword_140041498
#define qword_1400414a0 data_1400412d0.qword_1400414a0
#define qword_1400414a8 data_1400412d0.qword_1400414a8
#define unk_140041408 (*(__int64 *)((char *)&data_1400412d0 + 312))
struct data_1400414c8 { // next to each other, as in the program
  unsigned __int64 qword_1400414c8[1]; // its end is not proven
  unsigned __int64 qword_1400414d0[1];
  unsigned __int64 qword_1400414d8[1]; // its end is not proven
  unsigned __int64 qword_1400414e0[1];
  unsigned int dword_1400414e8;
  unsigned __int8 unnamed_1400414ec[4];
};
#define qword_1400414c8 data_1400414c8.qword_1400414c8
#define qword_1400414d0 data_1400414c8.qword_1400414d0
#define qword_1400414d8 data_1400414c8.qword_1400414d8
#define qword_1400414e0 data_1400414c8.qword_1400414e0
#define dword_1400414e8 data_1400414c8.dword_1400414e8
struct data_14004174c { // next to each other, as in the program
  unsigned int dword_14004174c[1]; // its end is not proven
  __int64 qword_140041750[1];
  __int64 qword_140041758;
  __int64 qword_140041760;
  __int64 qword_140041768[1]; // its end is not proven
  __int64 qword_140041770;
  __int64 qword_140041778;
  unsigned __int64 qword_140041780;
  unsigned __int8 unnamed_140041788[8];
  __int64 qword_140041790[128]; // its end is not proven
};
#define dword_14004174c data_14004174c.dword_14004174c
#define qword_140041750 data_14004174c.qword_140041750
#define qword_140041758 data_14004174c.qword_140041758
#define qword_140041760 data_14004174c.qword_140041760
#define qword_140041768 data_14004174c.qword_140041768
#define qword_140041770 data_14004174c.qword_140041770
#define qword_140041778 data_14004174c.qword_140041778
#define qword_140041780 data_14004174c.qword_140041780
#define qword_140041790 data_14004174c.qword_140041790
struct data_140041bb0 { // next to each other, as in the program
  __int64 qword_140041bb0[20]; // its end is not proven
  __int64 qword_140041c50[32]; // its end is not proven
};
#define qword_140041bb0 data_140041bb0.qword_140041bb0
#define qword_140041c50 data_140041bb0.qword_140041c50
struct data_140041d60 { // next to each other, as in the program
  struct_220 *off_140041d60[1];
  volatile int unk_140041d68;
  unsigned __int8 unnamed_140041d6c[4];
};
#define off_140041d60 data_140041d60.off_140041d60
#define unk_140041d68 data_140041d60.unk_140041d68
struct data_140041d70 { // next to each other, as in the program
  unsigned __int8 byte_140041d70[520];
  int dword_140041f78;
  unsigned int dword_140041f7c;
  int dword_140041f80;
  int dword_140041f84;
  __int64 qword_140041f88;
  int dword_140041f90;
  int dword_140041f94;
  __int64 qword_140041f98;
  unsigned __int8 byte_140041fa0;
  unsigned __int8 byte_140041fa1[3];
  unsigned __int8 byte_140041fa4[4];
  __int64 qword_140041fa8;
  unsigned __int64 qword_140041fb0;
  int dword_140041fb8[1];
  int dword_140041fbc[1]; // its end is not proven
  int dword_140041fc0[2];
  __int64 qword_140041fc8;
};
extern struct data_140041d70 data_140041d70;
#define byte_140041d70 data_140041d70.byte_140041d70
#define dword_140041f78 data_140041d70.dword_140041f78
#define dword_140041f7c data_140041d70.dword_140041f7c
#define dword_140041f80 data_140041d70.dword_140041f80
#define dword_140041f84 data_140041d70.dword_140041f84
#define qword_140041f88 data_140041d70.qword_140041f88
#define dword_140041f90 data_140041d70.dword_140041f90
#define dword_140041f94 data_140041d70.dword_140041f94
#define qword_140041f98 data_140041d70.qword_140041f98
#define byte_140041fa0 data_140041d70.byte_140041fa0
#define byte_140041fa1 data_140041d70.byte_140041fa1
#define byte_140041fa4 data_140041d70.byte_140041fa4
#define qword_140041fa8 data_140041d70.qword_140041fa8
#define qword_140041fb0 data_140041d70.qword_140041fb0
#define dword_140041fb8 data_140041d70.dword_140041fb8
#define dword_140041fbc data_140041d70.dword_140041fbc
#define dword_140041fc0 data_140041d70.dword_140041fc0
#define qword_140041fc8 data_140041d70.qword_140041fc8
struct data_140041ff0 { // next to each other, as in the program
  int dword_140041ff0[1];
  unsigned __int8 byte_140041ff4[64];
  unsigned __int16 word_140042034;
  unsigned __int16 word_140042036;
  unsigned __int16 word_140042038;
  unsigned __int16 word_14004203a;
  unsigned __int16 word_14004203c;
  unsigned __int16 word_14004203e;
  unsigned __int16 word_140042040;
  unsigned __int16 word_140042042;
  int dword_140042044;
  unsigned __int8 byte_140042048[64];
  unsigned __int16 word_140042088;
  unsigned __int16 word_14004208a;
  unsigned __int16 word_14004208c;
  unsigned __int16 word_14004208e;
  unsigned __int16 word_140042090;
  unsigned __int16 word_140042092;
  unsigned __int16 word_140042094;
  unsigned __int16 word_140042096;
  int dword_140042098;
  volatile int unk_14004209c;
};
#define dword_140041ff0 data_140041ff0.dword_140041ff0
#define byte_140041ff4 data_140041ff0.byte_140041ff4
#define word_140042034 data_140041ff0.word_140042034
#define word_140042036 data_140041ff0.word_140042036
#define word_140042038 data_140041ff0.word_140042038
#define word_14004203a data_140041ff0.word_14004203a
#define word_14004203c data_140041ff0.word_14004203c
#define word_14004203e data_140041ff0.word_14004203e
#define word_140042040 data_140041ff0.word_140042040
#define word_140042042 data_140041ff0.word_140042042
#define dword_140042044 data_140041ff0.dword_140042044
#define byte_140042048 data_140041ff0.byte_140042048
#define word_140042088 data_140041ff0.word_140042088
#define word_14004208a data_140041ff0.word_14004208a
#define word_14004208c data_140041ff0.word_14004208c
#define word_14004208e data_140041ff0.word_14004208e
#define word_140042090 data_140041ff0.word_140042090
#define word_140042092 data_140041ff0.word_140042092
#define word_140042094 data_140041ff0.word_140042094
#define word_140042096 data_140041ff0.word_140042096
#define dword_140042098 data_140041ff0.dword_140042098
#define unk_14004209c data_140041ff0.unk_14004209c
struct data_1400420e0 { // next to each other, as in the program
  unsigned __int8 byte_1400420e0[8];
  int dword_1400420e8;
  unsigned __int8 unnamed_1400420ec[4];
  unsigned __int8 byte_1400420f0[8];
  unsigned __int8 byte_1400420f8[8]; // its end is not proven
};
#define byte_1400420e0 data_1400420e0.byte_1400420e0
#define dword_1400420e8 data_1400420e0.dword_1400420e8
#define byte_1400420f0 data_1400420e0.byte_1400420f0
#define byte_1400420f8 data_1400420e0.byte_1400420f8
__declspec(align(16)) struct data_140023320 data_140023320 = {
  {(void *)sub_14000a090},
  {(void *)sub_140022120},
};
struct data_140023388 data_140023388 = {
  {0},
  {(void *)sub_1400128e8, (void *)sub_14001a0bc, (void *)sub_1400203bc, (void *)sub_14000b9b4},
};
unsigned __int8 byte_140023538[104] = {77, 69, 73, 12, 11, 10, 11, 14, 0, 0, 0, 0, 0, 0, 0, 0, 67, 111, 117, 108, 100, 32, 110, 111, 116, 32, 97, 108, 108, 111, 99, 97, 116, 101, 
  32, 98, 117, 102, 102, 101, 114, 32, 102, 111, 114, 32, 84, 79, 67, 46, 0, 0, 109, 97, 108, 108, 111, 99, 0, 0, 0, 0, 0, 0, 67, 111, 117, 
  108, 100, 32, 110, 111, 116, 32, 114, 101, 97, 100, 32, 102, 114, 111, 109, 32, 102, 105, 108, 101, 46, 0, 0, 0, 102, 114, 101, 97, 100}; // its end is not proven
unsigned __int8 byte_14002362c[4] = {92}; // its end is not proven
unsigned __int8 byte_14002378d[3]; // its end is not proven
unsigned __int8 byte_140024868[40] = {95, 0, 77, 0, 69, 0, 73, 0, 37, 0, 100, 0, 0, 0, 0, 0, 112, 121, 105, 45, 114, 117, 110, 116, 105, 109, 101, 45, 116, 109, 112, 100, 105, 
  114}; // its end is not proven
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
__declspec(align(16)) struct data_140027710 data_140027710 = {
  {3, 0, 4, 0, 5, 0, 6, 0, 7, 0, 8, 0, 9, 0, 10, 0, 11, 0, 13, 0, 15, 0, 17, 0, 19, 0, 23, 0, 27, 0, 31, 0, 35, 0, 43, 0, 51, 0, 59, 0, 67, 0, 
  83, 0, 99, 0, 115, 0, 131, 0, 163, 0, 195, 0, 227, 0, 2, 1},
  {16, 0, 16, 0, 16, 0, 16, 0, 16, 0, 16, 0, 16, 0, 16, 0, 17, 0, 17, 0, 17, 0, 17, 0, 18, 0, 18, 0, 18, 0, 18, 0, 19, 0, 19, 0, 19, 0, 19, 0, 
  20, 0, 20, 0, 20, 0, 20, 0, 21, 0, 21, 0, 21, 0, 21, 0, 16, 0, 77, 0, 202},
  {1, 0, 2, 0, 3, 0, 4, 0, 5, 0, 7, 0, 9, 0, 13, 0, 17, 0, 25, 0, 33, 0, 49, 0, 65, 0, 97, 0, 129, 0, 193, 0, 1, 1, 129, 1, 1, 2, 1, 3, 1, 4, 1, 
  6, 1, 8, 1, 12, 1, 16, 1, 24, 1, 32, 1, 48, 1, 64, 1, 96},
  {16, 0, 16, 0, 16, 0, 16, 0, 17, 0, 17, 0, 18, 0, 18, 0, 19, 0, 19, 0, 20, 0, 20, 0, 21, 0, 21, 0, 22, 0, 22, 0, 23, 0, 23, 0, 24, 0, 24, 0, 
  25, 0, 25, 0, 26, 0, 26, 0, 27, 0, 27, 0, 28, 0, 28, 0, 29, 0, 29, 0, 64, 0, 64},
  {(void *)&dword_140040d10, (void *)&byte_140040db0},
  {(void *)&byte_140027840, (void *)&byte_140027858, (void *)&byte_140027898, (void *)&byte_1400278d8},
  {97, 0, 100, 0, 118, 0, 97, 0, 112, 0, 105, 0, 51, 0, 50},
  {97, 0, 112, 0, 105, 0, 45, 0, 109, 0, 115, 0, 45, 0, 119, 0, 105, 0, 110, 0, 45, 0, 99, 0, 111, 0, 114, 0, 101, 0, 45, 0, 102, 0, 105, 0, 98, 
  0, 101, 0, 114, 0, 115, 0, 45, 0, 108, 0, 49, 0, 45, 0, 49, 0, 45, 0, 49},
  {97, 0, 112, 0, 105, 0, 45, 0, 109, 0, 115, 0, 45, 0, 119, 0, 105, 0, 110, 0, 45, 0, 99, 0, 111, 0, 114, 0, 101, 0, 45, 0, 115, 0, 121, 0, 
  110, 0, 99, 0, 104, 0, 45, 0, 108, 0, 49, 0, 45, 0, 50, 0, 45, 0, 48},
  {107, 0, 101, 0, 114, 0, 110, 0, 101, 0, 108, 0, 51, 0, 50},
  {1, 0, 0, 0, 3, 0, 0, 0, 70, 108, 115, 65, 108, 108, 111, 99},
  {1, 0, 0, 0, 3},
};
unsigned __int8 byte_140027928[8] = {1, 0, 0, 0, 3}; // its end is not proven
__declspec(align(16)) struct data_140027940 data_140027940 = {
  {2, 0, 0, 0, 3, 0, 0, 0, 73, 110, 105, 116, 105, 97, 108, 105, 122, 101, 67, 114, 105, 116, 105, 99, 97, 108, 83, 101, 99, 116, 105, 111, 110, 
  69, 120},
  {"__based(", "__cdecl", "__pascal", "__stdcall", "__thiscall", "__fastcall", "__vectorcall", "__clrcall", "__eabi", "__ptr64", "__restrict", 
  "__unaligned", "restrict(", (void *)&byte_14002378d, " new", " delete", (void *)&byte_140027d58, ">>", "<<", (void *)&byte_140027d64, "==", 
  "!=", "[]", "operator", "->", (void *)&byte_140027d88, "++", "--", (void *)&byte_140027d94, (void *)&byte_140027d98, (void *)&byte_140027d9c, 
  "->*", (void *)&byte_140027da4, (void *)&byte_140027da8, (void *)&byte_140027dac, "<=", (void *)&byte_140027db4, ">=", (void *)&byte_140027dbc, 
  "()", (void *)&byte_140027dc4, (void *)&byte_140027dc8, (void *)&byte_140027dcc, "&&", "||", "*=", "+=", "-=", "/=", "%=", ">>=", "<<=", "&=", 
  "|=", "^=", "`vftable'", "`vbtable'", "`vcall'", "`typeof'", "`local static guard'", "`string'", "`vbase destructor'", 
  "`vector deleting destructor'", "`default constructor closure'", "`scalar deleting destructor'", "`vector constructor iterator'", 
  "`vector destructor iterator'", "`vector vbase constructor iterator'", "`virtual displacement map'", "`eh vector constructor iterator'", 
  "`eh vector destructor iterator'", "`eh vector vbase constructor iterator'", "`copy constructor closure'", "`udt returning'", "`EH", "`RTTI", 
  "`local vftable'", "`local vftable constructor closure'", " new[]", " delete[]", "`omni callsig'", "`placement delete closure'", 
  "`placement delete[] closure'", "`managed vector constructor iterator'", "`managed vector destructor iterator'", 
  "`eh vector copy constructor iterator'", "`eh vector vbase copy constructor iterator'", "`dynamic initializer for '", 
  "`dynamic atexit destructor for '", "`vector copy constructor iterator'", "`vector vbase copy constructor iterator'", 
  "`managed vector copy constructor iterator'", "`local static thread guard'", "operator \"\" ", (void *)&byte_14002378d, " Type Descriptor'", 
  " Base Class Descriptor at (", " Base Class Array'", " Class Hierarchy Descriptor'", " Complete Object Locator'"},
};
struct data_140027d58 data_140027d58 = {
  {61, 0, 0, 0, 62, 62},
  {60, 60},
  {33, 0, 0, 0, 61, 61, 0, 0, 33, 61},
};
struct data_140027d88 data_140027d88 = {
  {42, 0, 0, 0, 43, 43},
  {45, 45},
  {45},
  {43},
  {38},
  "->*",
  {47},
  {37},
  {60},
  {60, 61},
  {62, 0, 0, 0, 62, 61},
  {44},
  {40, 41},
  {126},
  {94},
  {124},
};
__declspec(align(16)) struct data_1400282d0 data_1400282d0 = {
  {101, 32, 79, 98, 106, 101, 99, 116, 32, 76, 111, 99, 97, 116, 111, 114, 39, 0, 0, 0, 58, 32, 0, 0, 10, 0, 0, 0, 0, 0, 0, 0, 6, 0, 0, 6, 0, 1, 
  0, 0, 16, 0, 3, 6, 0, 6, 2, 16, 4, 69, 69, 69, 5, 5, 5, 5, 5, 53, 48, 0, 80, 0, 0, 0, 0, 40, 32, 56, 80, 88, 7, 8, 0, 55, 48, 48, 87, 80, 7, 
  0, 0, 32, 32, 8, 7, 0, 0, 0, 8, 96, 104, 96, 96, 96, 96, 0, 0, 120, 112, 120, 120, 120, 120, 8, 7, 8, 7, 0, 7, 0, 8, 8, 8, 0, 0, 8, 7, 8, 0, 
  7, 8, 0, 7, 0, 40, 110, 117, 108, 108, 41, 0, 0, 0, 0, 0, 0, 40, 0, 110, 0, 117, 0, 108, 0, 108, 0, 41, 0, 0, 0, 0, 0, 46, 0, 101, 0, 120, 0, 
  101, 0, 0, 0, 0, 0, 0, 0, 0, 0, 46, 0, 99, 0, 109, 0, 100, 0, 0, 0, 0, 0, 0, 0, 0, 0, 46, 0, 98, 0, 97, 0, 116, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  46, 0, 99, 0, 111, 0, 109, 0, 0, 0, 0, 0, 0, 0, 0, 0, 46, 0, 47, 0, 92, 0, 0, 0, 63, 0, 42, 0, 0, 0, 0, 0, 92, 0, 0, 0, 92, 0, 0, 0, 46, 0, 
  0, 0, 0, 0, 0, 0, 84, 0, 77, 0, 80, 0, 0, 0, 5, 0, 0, 192, 11, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 29, 0, 0, 192, 4, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 150, 0, 0, 192, 4, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 141, 0, 0, 192, 8, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 142, 0, 0, 192, 8, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 143, 0, 0, 192, 8, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 144, 0, 0, 192, 8, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 145, 0, 0, 192, 
  8, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 146, 0, 0, 192, 8, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 147, 0, 0, 192, 8, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  180, 2, 0, 192, 8, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 181, 2, 0, 192, 8, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 12, 0, 0, 0, 0, 0, 0, 0, 192, 0, 0, 
  0, 0, 0, 0, 0, 3, 0, 0, 0, 0, 0, 0, 0, 9, 0, 0, 0, 0, 0, 0, 0, 109, 0, 115, 0, 99, 0, 111, 0, 114, 0, 101, 0, 101, 0, 46, 0, 100, 0, 108, 0, 
  108, 0, 0, 0, 67, 111, 114, 69, 120, 105, 116, 80, 114, 111, 99, 101, 115, 115},
  {(void *)sub_140012e64},
  {0},
  {(void *)sub_140012eac},
  {0},
  {(void *)sub_140016668, (void *)sub_140016728, (void *)sub_14000a5c0, (void *)sub_14000a5c0, (void *)sub_1400190f8, (void *)sub_14001915c, 
  (void *)sub_14001be0c, (void *)sub_14001be28},
  {0},
  {(void *)sub_140012f00, (void *)sub_140017254, (void *)sub_140017290, (void *)sub_1400152dc, (void *)sub_140015318, (void *)sub_14000a598, 
  (void *)sub_14000a5c0, (void *)sub_14001af1c},
  {0},
  {(void *)sub_14000a5c0},
  {0},
  {(void *)sub_140012f08, (void *)sub_14000a5c0, (void *)sub_140012e9c, (void *)sub_140012e78, (void *)sub_14000a5c0},
  {1, 0, 0, 0, 22, 0, 0, 0, 2, 0, 0, 0, 2, 0, 0, 0, 3, 0, 0, 0, 2, 0, 0, 0, 4, 0, 0, 0, 24, 0, 0, 0, 5, 0, 0, 0, 13, 0, 0, 0, 6, 0, 0, 0, 9, 0, 
  0, 0, 7, 0, 0, 0, 12, 0, 0, 0, 8, 0, 0, 0, 12, 0, 0, 0, 9, 0, 0, 0, 12, 0, 0, 0, 10, 0, 0, 0, 7, 0, 0, 0, 11, 0, 0, 0, 8, 0, 0, 0, 12, 0, 0, 
  0, 22, 0, 0, 0, 13, 0, 0, 0, 22, 0, 0, 0, 15, 0, 0, 0, 2, 0, 0, 0, 16, 0, 0, 0, 13, 0, 0, 0, 17, 0, 0, 0, 18, 0, 0, 0, 18, 0, 0, 0, 2, 0, 0, 
  0, 33, 0, 0, 0, 13, 0, 0, 0, 53, 0, 0, 0, 2, 0, 0, 0, 65, 0, 0, 0, 13, 0, 0, 0, 67, 0, 0, 0, 2, 0, 0, 0, 80, 0, 0, 0, 17, 0, 0, 0, 82, 0, 0, 
  0, 13, 0, 0, 0, 83, 0, 0, 0, 13, 0, 0, 0, 87, 0, 0, 0, 22, 0, 0, 0, 89, 0, 0, 0, 11, 0, 0, 0, 108, 0, 0, 0, 13, 0, 0, 0, 109, 0, 0, 0, 32, 0, 
  0, 0, 112, 0, 0, 0, 28, 0, 0, 0, 114, 0, 0, 0, 9, 0, 0, 0, 6, 0, 0, 0, 22, 0, 0, 0, 128, 0, 0, 0, 10, 0, 0, 0, 129, 0, 0, 0, 10, 0, 0, 0, 
  130, 0, 0, 0, 9, 0, 0, 0, 131, 0, 0, 0, 22, 0, 0, 0, 132, 0, 0, 0, 13, 0, 0, 0, 145, 0, 0, 0, 41, 0, 0, 0, 158, 0, 0, 0, 13, 0, 0, 0, 161, 0, 
  0, 0, 2, 0, 0, 0, 164, 0, 0, 0, 11, 0, 0, 0, 167, 0, 0, 0, 13, 0, 0, 0, 183, 0, 0, 0, 17, 0, 0, 0, 206, 0, 0, 0, 2, 0, 0, 0, 215, 0, 0, 0, 
  11, 0, 0, 0, 24, 7, 0, 0, 12},
  {(void *)&unk_1400287e0, (void *)&unk_140028830, (void *)&byte_140027858, (void *)&unk_140028870, (void *)&unk_1400288b0, 
  (void *)&unk_140028900, (void *)&unk_140028960, (void *)&unk_1400289b0, (void *)&byte_140027898, (void *)&unk_1400289f0, 
  (void *)&unk_140028a30, (void *)&unk_140028a70, (void *)&unk_140028ab0, (void *)&unk_140028b00, (void *)&unk_140028b60, 
  (void *)&unk_140028bc0, (void *)&unk_140028c10, (void *)&byte_140027840, (void *)&byte_1400278d8, (void *)&unk_140028c60},
  {97, 0, 112, 0, 105, 0, 45, 0, 109, 0, 115, 0, 45, 0, 119, 0, 105, 0, 110, 0, 45, 0, 97, 0, 112, 0, 112, 0, 109, 0, 111, 0, 100, 0, 101, 0, 
  108, 0, 45, 0, 114, 0, 117, 0, 110, 0, 116, 0, 105, 0, 109, 0, 101, 0, 45, 0, 108, 0, 49, 0, 45, 0, 49, 0, 45, 0, 49, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 97, 0, 112, 0, 105, 0, 45, 0, 109, 0, 115, 0, 45, 0, 119, 0, 105, 0, 110, 0, 45, 0, 99, 0, 111, 0, 114, 0, 101, 0, 45, 0, 100, 
  0, 97, 0, 116, 0, 101, 0, 116, 0, 105, 0, 109, 0, 101, 0, 45, 0, 108, 0, 49, 0, 45, 0, 49, 0, 45, 0, 49, 0, 0, 0, 97, 0, 112, 0, 105, 0, 45, 
  0, 109, 0, 115, 0, 45, 0, 119, 0, 105, 0, 110, 0, 45, 0, 99, 0, 111, 0, 114, 0, 101, 0, 45, 0, 102, 0, 105, 0, 108, 0, 101, 0, 45, 0, 108, 0, 
  50, 0, 45, 0, 49, 0, 45, 0, 49, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 97, 0, 112, 0, 105, 0, 45, 0, 109, 0, 115, 0, 45, 0, 119, 0, 105, 0, 110, 0, 
  45, 0, 99, 0, 111, 0, 114, 0, 101, 0, 45, 0, 108, 0, 111, 0, 99, 0, 97, 0, 108, 0, 105, 0, 122, 0, 97, 0, 116, 0, 105, 0, 111, 0, 110, 0, 45, 
  0, 108, 0, 49, 0, 45, 0, 50, 0, 45, 0, 49, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 97, 0, 112, 0, 105, 0, 45, 0, 109, 0, 115, 0, 45, 0, 119, 0, 105, 
  0, 110, 0, 45, 0, 99, 0, 111, 0, 114, 0, 101, 0, 45, 0, 108, 0, 111, 0, 99, 0, 97, 0, 108, 0, 105, 0, 122, 0, 97, 0, 116, 0, 105, 0, 111, 0, 
  110, 0, 45, 0, 111, 0, 98, 0, 115, 0, 111, 0, 108, 0, 101, 0, 116, 0, 101, 0, 45, 0, 108, 0, 49, 0, 45, 0, 50, 0, 45, 0, 48, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 97, 0, 112, 0, 105, 0, 45, 0, 109, 0, 115, 0, 45, 0, 119, 0, 105, 0, 110, 0, 45, 0, 99, 0, 111, 0, 114, 0, 101, 0, 45, 0, 112, 0, 
  114, 0, 111, 0, 99, 0, 101, 0, 115, 0, 115, 0, 116, 0, 104, 0, 114, 0, 101, 0, 97, 0, 100, 0, 115, 0, 45, 0, 108, 0, 49, 0, 45, 0, 49, 0, 45, 
  0, 50, 0, 0, 0, 0, 0, 0, 0, 97, 0, 112, 0, 105, 0, 45, 0, 109, 0, 115, 0, 45, 0, 119, 0, 105, 0, 110, 0, 45, 0, 99, 0, 111, 0, 114, 0, 101, 
  0, 45, 0, 115, 0, 116, 0, 114, 0, 105, 0, 110, 0, 103, 0, 45, 0, 108, 0, 49, 0, 45, 0, 49, 0, 45, 0, 48, 0, 0, 0, 0, 0, 0, 0, 97, 0, 112, 0, 
  105, 0, 45, 0, 109, 0, 115, 0, 45, 0, 119, 0, 105, 0, 110, 0, 45, 0, 99, 0, 111, 0, 114, 0, 101, 0, 45, 0, 115, 0, 121, 0, 115, 0, 105, 0, 
  110, 0, 102, 0, 111, 0, 45, 0, 108, 0, 49, 0, 45, 0, 50, 0, 45, 0, 49, 0, 0, 0, 0, 0, 97, 0, 112, 0, 105, 0, 45, 0, 109, 0, 115, 0, 45, 0, 
  119, 0, 105, 0, 110, 0, 45, 0, 99, 0, 111, 0, 114, 0, 101, 0, 45, 0, 119, 0, 105, 0, 110, 0, 114, 0, 116, 0, 45, 0, 108, 0, 49, 0, 45, 0, 49, 
  0, 45, 0, 48, 0, 0, 0, 0, 0, 0, 0, 0, 0, 97, 0, 112, 0, 105, 0, 45, 0, 109, 0, 115, 0, 45, 0, 119, 0, 105, 0, 110, 0, 45, 0, 99, 0, 111, 0, 
  114, 0, 101, 0, 45, 0, 120, 0, 115, 0, 116, 0, 97, 0, 116, 0, 101, 0, 45, 0, 108, 0, 50, 0, 45, 0, 49, 0, 45, 0, 48, 0, 0, 0, 0, 0, 0, 0, 97, 
  0, 112, 0, 105, 0, 45, 0, 109, 0, 115, 0, 45, 0, 119, 0, 105, 0, 110, 0, 45, 0, 114, 0, 116, 0, 99, 0, 111, 0, 114, 0, 101, 0, 45, 0, 110, 0, 
  116, 0, 117, 0, 115, 0, 101, 0, 114, 0, 45, 0, 119, 0, 105, 0, 110, 0, 100, 0, 111, 0, 119, 0, 45, 0, 108, 0, 49, 0, 45, 0, 49, 0, 45, 0, 48, 
  0, 0, 0, 0, 0, 97, 0, 112, 0, 105, 0, 45, 0, 109, 0, 115, 0, 45, 0, 119, 0, 105, 0, 110, 0, 45, 0, 115, 0, 101, 0, 99, 0, 117, 0, 114, 0, 
  105, 0, 116, 0, 121, 0, 45, 0, 115, 0, 121, 0, 115, 0, 116, 0, 101, 0, 109, 0, 102, 0, 117, 0, 110, 0, 99, 0, 116, 0, 105, 0, 111, 0, 110, 0, 
  115, 0, 45, 0, 108, 0, 49, 0, 45, 0, 49, 0, 45, 0, 48, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 101, 0, 120, 0, 116, 0, 45, 0, 109, 0, 115, 0, 
  45, 0, 119, 0, 105, 0, 110, 0, 45, 0, 107, 0, 101, 0, 114, 0, 110, 0, 101, 0, 108, 0, 51, 0, 50, 0, 45, 0, 112, 0, 97, 0, 99, 0, 107, 0, 97, 
  0, 103, 0, 101, 0, 45, 0, 99, 0, 117, 0, 114, 0, 114, 0, 101, 0, 110, 0, 116, 0, 45, 0, 108, 0, 49, 0, 45, 0, 49, 0, 45, 0, 48, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 101, 0, 120, 0, 116, 0, 45, 0, 109, 0, 115, 0, 45, 0, 119, 0, 105, 0, 110, 0, 45, 0, 110, 0, 116, 0, 117, 0, 115, 
  0, 101, 0, 114, 0, 45, 0, 100, 0, 105, 0, 97, 0, 108, 0, 111, 0, 103, 0, 98, 0, 111, 0, 120, 0, 45, 0, 108, 0, 49, 0, 45, 0, 49, 0, 45, 0, 
  48, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 101, 0, 120, 0, 116, 0, 45, 0, 109, 0, 115, 0, 45, 0, 119, 0, 105, 0, 110, 0, 45, 0, 110, 0, 116, 
  0, 117, 0, 115, 0, 101, 0, 114, 0, 45, 0, 119, 0, 105, 0, 110, 0, 100, 0, 111, 0, 119, 0, 115, 0, 116, 0, 97, 0, 116, 0, 105, 0, 111, 0, 110, 
  0, 45, 0, 108, 0, 49, 0, 45, 0, 49, 0, 45, 0, 48, 0, 0, 0, 0, 0, 117, 0, 115, 0, 101, 0, 114, 0, 51, 0, 50, 0, 0, 0, 0, 0, 18, 0, 0, 0, 0, 0, 
  0, 0, 65, 114, 101, 70, 105, 108, 101, 65, 112, 105, 115, 65, 78, 83, 73, 0, 7, 0, 0, 0, 18, 0, 0, 0, 67, 111, 109, 112, 97, 114, 101, 83, 
  116, 114, 105, 110, 103, 69, 120, 0, 2, 0, 0, 0, 18, 0, 0, 0, 2, 0, 0, 0, 18, 0, 0, 0, 2, 0, 0, 0, 18, 0, 0, 0, 2, 0, 0, 0, 18, 0, 0, 0, 0, 
  0, 0, 0, 14, 0, 0, 0, 71, 101, 116, 67, 117, 114, 114, 101, 110, 116, 80, 97, 99, 107, 97, 103, 101, 73, 100, 0, 0, 0, 0, 0, 3, 0, 0, 0, 18, 
  0, 0, 0, 71, 101, 116, 70, 105, 108, 101, 73, 110, 102, 111, 114, 109, 97, 116, 105, 111, 110, 66, 121, 72, 97, 110, 100, 108, 101, 69, 120, 
  0, 0, 0, 0, 8, 0, 0, 0, 18, 0, 0, 0, 4, 0, 0, 0, 18, 0, 0, 0, 76, 67, 77, 97, 112, 83, 116, 114, 105, 110, 103, 69, 120, 0, 0, 0, 4, 0, 0, 0, 
  18, 0, 0, 0, 76, 111, 99, 97, 108, 101, 78, 97, 109, 101, 84, 111, 76, 67, 73, 68},
  {"No error", "Operation not permitted", "No such file or directory", "No such process", "Interrupted function call", "Input/output error", 
  "No such device or address", "Arg list too long", "Exec format error", "Bad file descriptor", "No child processes", 
  "Resource temporarily unavailable", "Not enough space", "Permission denied", "Bad address", "Unknown error", "Resource device", 
  "File exists", "Improper link", "No such device", "Not a directory", "Is a directory", "Invalid argument", "Too many open files in system", 
  "Too many open files", "Inappropriate I/O control operation", "Unknown error", "File too large", "No space left on device", "Invalid seek", 
  "Read-only file system", "Too many links", "Broken pipe", "Domain error", "Result too large", "Unknown error", "Resource deadlock avoided", 
  "Unknown error", "Filename too long", "No locks available", "Function not implemented", "Directory not empty", "Illegal byte sequence", 
  "Unknown error"},
  {78, 111, 32, 101, 114, 114, 111, 114, 0, 0, 0, 0, 0, 0, 0, 0, 79, 112, 101, 114, 97, 116, 105, 111, 110, 32, 110, 111, 116, 32, 112, 101, 
  114, 109, 105, 116, 116, 101, 100, 0, 78, 111, 32, 115, 117, 99, 104, 32, 102, 105, 108, 101, 32, 111, 114, 32, 100, 105, 114, 101, 99, 116, 
  111, 114, 121, 0, 0, 0, 0, 0, 0, 0, 78, 111, 32, 115, 117, 99, 104, 32, 112, 114, 111, 99, 101, 115, 115, 0, 73, 110, 116, 101, 114, 114, 
  117, 112, 116, 101, 100, 32, 102, 117, 110, 99, 116, 105, 111, 110, 32, 99, 97, 108, 108, 0, 0, 0, 0, 0, 0, 0, 73, 110, 112, 117, 116, 47, 
  111, 117, 116, 112, 117, 116, 32, 101, 114, 114, 111, 114, 0, 0, 0, 0, 0, 0, 78, 111, 32, 115, 117, 99, 104, 32, 100, 101, 118, 105, 99, 101, 
  32, 111, 114, 32, 97, 100, 100, 114, 101, 115, 115, 0, 0, 0, 0, 0, 0, 0, 65, 114, 103, 32, 108, 105, 115, 116, 32, 116, 111, 111, 32, 108, 
  111, 110, 103, 0, 0, 0, 0, 0, 0, 0, 69, 120, 101, 99, 32, 102, 111, 114, 109, 97, 116, 32, 101, 114, 114, 111, 114, 0, 0, 0, 0, 0, 0, 0, 66, 
  97, 100, 32, 102, 105, 108, 101, 32, 100, 101, 115, 99, 114, 105, 112, 116, 111, 114, 0, 0, 0, 0, 0, 78, 111, 32, 99, 104, 105, 108, 100, 32, 
  112, 114, 111, 99, 101, 115, 115, 101, 115, 0, 0, 0, 0, 0, 0, 82, 101, 115, 111, 117, 114, 99, 101, 32, 116, 101, 109, 112, 111, 114, 97, 
  114, 105, 108, 121, 32, 117, 110, 97, 118, 97, 105, 108, 97, 98, 108, 101, 0, 0, 0, 0, 0, 0, 0, 0, 78, 111, 116, 32, 101, 110, 111, 117, 103, 
  104, 32, 115, 112, 97, 99, 101, 0, 0, 0, 0, 0, 0, 0, 0, 80, 101, 114, 109, 105, 115, 115, 105, 111, 110, 32, 100, 101, 110, 105, 101, 100, 0, 
  0, 0, 0, 0, 0, 0, 66, 97, 100, 32, 97, 100, 100, 114, 101, 115, 115, 0, 0, 0, 0, 0, 85, 110, 107, 110, 111, 119, 110, 32, 101, 114, 114, 111, 
  114, 0, 0, 0, 82, 101, 115, 111, 117, 114, 99, 101, 32, 100, 101, 118, 105, 99, 101, 0, 70, 105, 108, 101, 32, 101, 120, 105, 115, 116, 115, 
  0, 0, 0, 0, 0, 73, 109, 112, 114, 111, 112, 101, 114, 32, 108, 105, 110, 107, 0, 0, 0, 78, 111, 32, 115, 117, 99, 104, 32, 100, 101, 118, 
  105, 99, 101, 0, 0, 78, 111, 116, 32, 97, 32, 100, 105, 114, 101, 99, 116, 111, 114, 121, 0, 73, 115, 32, 97, 32, 100, 105, 114, 101, 99, 
  116, 111, 114, 121, 0, 0, 73, 110, 118, 97, 108, 105, 100, 32, 97, 114, 103, 117, 109, 101, 110, 116, 0, 0, 0, 0, 0, 0, 0, 0, 84, 111, 111, 
  32, 109, 97, 110, 121, 32, 111, 112, 101, 110, 32, 102, 105, 108, 101, 115, 32, 105, 110, 32, 115, 121, 115, 116, 101, 109, 0, 0, 0, 84, 111, 
  111, 32, 109, 97, 110, 121, 32, 111, 112, 101, 110, 32, 102, 105, 108, 101, 115, 0, 0, 0, 0, 0, 73, 110, 97, 112, 112, 114, 111, 112, 114, 
  105, 97, 116, 101, 32, 73, 47, 79, 32, 99, 111, 110, 116, 114, 111, 108, 32, 111, 112, 101, 114, 97, 116, 105, 111, 110, 0, 0, 0, 0, 0, 70, 
  105, 108, 101, 32, 116, 111, 111, 32, 108, 97, 114, 103, 101, 0, 0, 78, 111, 32, 115, 112, 97, 99, 101, 32, 108, 101, 102, 116, 32, 111, 110, 
  32, 100, 101, 118, 105, 99, 101, 0, 73, 110, 118, 97, 108, 105, 100, 32, 115, 101, 101, 107, 0, 0, 0, 0, 82, 101, 97, 100, 45, 111, 110, 108, 
  121, 32, 102, 105, 108, 101, 32, 115, 121, 115, 116, 101, 109, 0, 0, 0, 84, 111, 111, 32, 109, 97, 110, 121, 32, 108, 105, 110, 107, 115, 0, 
  0, 66, 114, 111, 107, 101, 110, 32, 112, 105, 112, 101, 0, 0, 0, 0, 0, 68, 111, 109, 97, 105, 110, 32, 101, 114, 114, 111, 114, 0, 0, 0, 0, 
  82, 101, 115, 117, 108, 116, 32, 116, 111, 111, 32, 108, 97, 114, 103, 101, 0, 0, 0, 0, 0, 0, 0, 0, 82, 101, 115, 111, 117, 114, 99, 101, 32, 
  100, 101, 97, 100, 108, 111, 99, 107, 32, 97, 118, 111, 105, 100, 101, 100, 0, 0, 0, 0, 0, 0, 0, 70, 105, 108, 101, 110, 97, 109, 101, 32, 
  116, 111, 111, 32, 108, 111, 110, 103, 0, 0, 0, 0, 0, 0, 0, 78, 111, 32, 108, 111, 99, 107, 115, 32, 97, 118, 97, 105, 108, 97, 98, 108, 101, 
  0, 0, 0, 0, 0, 0, 70, 117, 110, 99, 116, 105, 111, 110, 32, 110, 111, 116, 32, 105, 109, 112, 108, 101, 109, 101, 110, 116, 101, 100, 0, 0, 
  0, 0, 0, 0, 0, 0, 68, 105, 114, 101, 99, 116, 111, 114, 121, 32, 110, 111, 116, 32, 101, 109, 112, 116, 121, 0, 0, 0, 0, 0, 73, 108, 108, 
  101, 103, 97, 108, 32, 98, 121, 116, 101, 32, 115, 101, 113, 117, 101, 110, 99, 101, 0, 0, 0, 43, 0, 0, 0, 73, 78, 70, 0, 105, 110, 102, 0, 
  78, 65, 78, 0, 110, 97, 110, 0, 0, 0, 0, 0, 78, 65, 78, 40, 83, 78, 65, 78, 41, 0, 0, 0, 0, 0, 0, 0, 110, 97, 110, 40, 115, 110, 97, 110, 41, 
  0, 0, 0, 0, 0, 0, 0, 78, 65, 78, 40, 73, 78, 68, 41, 0, 0, 0, 0, 0, 0, 0, 0, 110, 97, 110, 40, 105, 110, 100, 41, 0, 0, 0, 0, 101, 43, 48, 
  48, 48},
  {"Sun", "Mon", "Tue", "Wed", "Thu", "Fri", "Sat", "Sunday", "Monday", "Tuesday", "Wednesday", "Thursday", "Friday", "Saturday", "Jan", "Feb", 
  "Mar", "Apr", "May", "Jun", "Jul", "Aug", "Sep", "Oct", "Nov", "Dec", "January", "February", "March", "April", "May", "June", "July", 
  "August", "September", "October", "November", "December", "AM", "PM", "MM/dd/yy", "dddd, MMMM dd, yyyy", "HH:mm:ss"},
  {1},
  {(void *)&unk_1400296c8, (void *)&unk_1400296d0, (void *)&unk_1400296d8, (void *)&unk_1400296e0, (void *)&unk_1400296e8, 
  (void *)&unk_1400296f0, (void *)&unk_1400296f8, (void *)&unk_140029700, (void *)&unk_140029710, (void *)&unk_140029720, 
  (void *)&unk_140029730, (void *)&unk_140029748, (void *)&unk_140029760, (void *)&unk_140029770, (void *)&unk_140029788, 
  (void *)&unk_140029790, (void *)&unk_140029798, (void *)&unk_1400297a0, (void *)&unk_1400297a8, (void *)&unk_1400297b0, 
  (void *)&unk_1400297b8, (void *)&unk_1400297c0, (void *)&unk_1400297c8, (void *)&unk_1400297d0, (void *)&unk_1400297d8, 
  (void *)&unk_1400297e0, (void *)&unk_1400297e8, (void *)&unk_1400297f8, (void *)&unk_140029810, (void *)&unk_140029820, 
  (void *)&unk_1400297a8, (void *)&unk_140029830, (void *)&unk_140029840, (void *)&unk_140029850, (void *)&unk_140029860, 
  (void *)&unk_140029878, (void *)&unk_140029888, (void *)&unk_1400298a0, (void *)&unk_1400298b4, (void *)&unk_1400298bc, 
  (void *)&unk_1400298c8, (void *)&unk_1400298e0, (void *)&unk_140029908, (void *)&unk_140029920},
  {83, 117, 110, 0, 77, 111, 110, 0, 84, 117, 101, 0, 87, 101, 100, 0, 84, 104, 117, 0, 70, 114, 105, 0, 83, 97, 116, 0, 83, 117, 110, 100, 97, 
  121, 0, 0, 77, 111, 110, 100, 97, 121, 0, 0, 0, 0, 0, 0, 84, 117, 101, 115, 100, 97, 121, 0, 87, 101, 100, 110, 101, 115, 100, 97, 121, 0, 0, 
  0, 0, 0, 0, 0, 84, 104, 117, 114, 115, 100, 97, 121, 0, 0, 0, 0, 70, 114, 105, 100, 97, 121, 0, 0, 0, 0, 0, 0, 83, 97, 116, 117, 114, 100, 
  97, 121, 0, 0, 0, 0, 74, 97, 110, 0, 70, 101, 98, 0, 77, 97, 114, 0, 65, 112, 114, 0, 77, 97, 121, 0, 74, 117, 110, 0, 74, 117, 108, 0, 65, 
  117, 103, 0, 83, 101, 112, 0, 79, 99, 116, 0, 78, 111, 118, 0, 68, 101, 99, 0, 0, 0, 0, 0, 74, 97, 110, 117, 97, 114, 121, 0, 70, 101, 98, 
  114, 117, 97, 114, 121, 0, 0, 0, 0, 77, 97, 114, 99, 104, 0, 0, 0, 65, 112, 114, 105, 108, 0, 0, 0, 74, 117, 110, 101, 0, 0, 0, 0, 74, 117, 
  108, 121, 0, 0, 0, 0, 65, 117, 103, 117, 115, 116, 0, 0, 0, 0, 0, 0, 83, 101, 112, 116, 101, 109, 98, 101, 114, 0, 0, 0, 0, 0, 0, 0, 79, 99, 
  116, 111, 98, 101, 114, 0, 78, 111, 118, 101, 109, 98, 101, 114, 0, 0, 0, 0, 0, 0, 0, 0, 68, 101, 99, 101, 109, 98, 101, 114, 0, 0, 0, 0, 65, 
  77, 0, 0, 80, 77, 0, 0, 0, 0, 0, 0, 77, 77, 47, 100, 100, 47, 121, 121, 0, 0, 0, 0, 0, 0, 0, 0, 100, 100, 100, 100, 44, 32, 77, 77, 77, 77, 
  32, 100, 100, 44, 32, 121, 121, 121, 121, 0, 0, 0, 0, 0, 72, 72, 58, 109, 109, 58, 115, 115, 0, 0, 0, 0, 0, 0, 0, 0, 83, 0, 117, 0, 110, 0, 
  0, 0, 77, 0, 111, 0, 110, 0, 0, 0, 84, 0, 117, 0, 101, 0, 0, 0, 87, 0, 101, 0, 100, 0, 0, 0, 84, 0, 104, 0, 117, 0, 0, 0, 70, 0, 114, 0, 105, 
  0, 0, 0, 83, 0, 97, 0, 116, 0, 0, 0, 83, 0, 117, 0, 110, 0, 100, 0, 97, 0, 121, 0, 0, 0, 0, 0, 77, 0, 111, 0, 110, 0, 100, 0, 97, 0, 121, 0, 
  0, 0, 0, 0, 84, 0, 117, 0, 101, 0, 115, 0, 100, 0, 97, 0, 121, 0, 0, 0, 87, 0, 101, 0, 100, 0, 110, 0, 101, 0, 115, 0, 100, 0, 97, 0, 121, 0, 
  0, 0, 0, 0, 0, 0, 84, 0, 104, 0, 117, 0, 114, 0, 115, 0, 100, 0, 97, 0, 121, 0, 0, 0, 0, 0, 0, 0, 0, 0, 70, 0, 114, 0, 105, 0, 100, 0, 97, 0, 
  121, 0, 0, 0, 0, 0, 83, 0, 97, 0, 116, 0, 117, 0, 114, 0, 100, 0, 97, 0, 121, 0, 0, 0, 0, 0, 0, 0, 0, 0, 74, 0, 97, 0, 110, 0, 0, 0, 70, 0, 
  101, 0, 98, 0, 0, 0, 77, 0, 97, 0, 114, 0, 0, 0, 65, 0, 112, 0, 114, 0, 0, 0, 77, 0, 97, 0, 121, 0, 0, 0, 74, 0, 117, 0, 110, 0, 0, 0, 74, 0, 
  117, 0, 108, 0, 0, 0, 65, 0, 117, 0, 103, 0, 0, 0, 83, 0, 101, 0, 112, 0, 0, 0, 79, 0, 99, 0, 116, 0, 0, 0, 78, 0, 111, 0, 118, 0, 0, 0, 68, 
  0, 101, 0, 99, 0, 0, 0, 74, 0, 97, 0, 110, 0, 117, 0, 97, 0, 114, 0, 121, 0, 0, 0, 70, 0, 101, 0, 98, 0, 114, 0, 117, 0, 97, 0, 114, 0, 121, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 77, 0, 97, 0, 114, 0, 99, 0, 104, 0, 0, 0, 0, 0, 0, 0, 65, 0, 112, 0, 114, 0, 105, 0, 108, 0, 0, 0, 0, 0, 0, 0, 
  74, 0, 117, 0, 110, 0, 101, 0, 0, 0, 0, 0, 0, 0, 0, 0, 74, 0, 117, 0, 108, 0, 121, 0, 0, 0, 0, 0, 0, 0, 0, 0, 65, 0, 117, 0, 103, 0, 117, 0, 
  115, 0, 116, 0, 0, 0, 0, 0, 83, 0, 101, 0, 112, 0, 116, 0, 101, 0, 109, 0, 98, 0, 101, 0, 114, 0, 0, 0, 0, 0, 0, 0, 79, 0, 99, 0, 116, 0, 
  111, 0, 98, 0, 101, 0, 114, 0, 0, 0, 78, 0, 111, 0, 118, 0, 101, 0, 109, 0, 98, 0, 101, 0, 114, 0, 0, 0, 0, 0, 0, 0, 0, 0, 68, 0, 101, 0, 99, 
  0, 101, 0, 109, 0, 98, 0, 101, 0, 114, 0, 0, 0, 0, 0, 65, 0, 77, 0, 0, 0, 0, 0, 80, 0, 77, 0, 0, 0, 0, 0, 0, 0, 0, 0, 77, 0, 77, 0, 47, 0, 
  100, 0, 100, 0, 47, 0, 121, 0, 121, 0, 0, 0, 0, 0, 0, 0, 0, 0, 100, 0, 100, 0, 100, 0, 100, 0, 44, 0, 32, 0, 77, 0, 77, 0, 77, 0, 77, 0, 32, 
  0, 100, 0, 100, 0, 44, 0, 32, 0, 121, 0, 121, 0, 121, 0, 121, 0, 0, 0, 72, 0, 72, 0, 58, 0, 109, 0, 109, 0, 58, 0, 115, 0, 115, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 101, 0, 110, 0, 45, 0, 85, 0, 83, 0, 0, 0, 99, 0, 99, 0, 115, 0, 0, 0, 0, 0, 0, 0, 85, 0, 84, 0, 70, 0, 45, 0, 56, 0, 0, 0, 0, 
  0, 0, 0, 85, 0, 84, 0, 70, 0, 45, 0, 49, 0, 54, 0, 76, 0, 69, 0, 85, 0, 78, 0, 73, 0, 67, 0, 79, 0, 68, 0, 69},
  {(void *)&unk_140029988, (void *)&unk_140029998, (void *)&unk_1400299a8, (void *)&unk_1400299b8},
  {106, 0, 97, 0, 45, 0, 74, 0, 80, 0, 0, 0, 0, 0, 0, 0, 122, 0, 104, 0, 45, 0, 67, 0, 78, 0, 0, 0, 0, 0, 0, 0, 107, 0, 111, 0, 45, 0, 75, 0, 
  82, 0, 0, 0, 0, 0, 0, 0, 122, 0, 104, 0, 45, 0, 84, 0, 87, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 32, 0, 32, 0, 32, 0, 32, 0, 32, 0, 32, 0, 32, 0, 32, 0, 32, 0, 40, 0, 40, 0, 40, 0, 40, 0, 40, 0, 32, 0, 32, 0, 
  32, 0, 32, 0, 32, 0, 32, 0, 32, 0, 32, 0, 32, 0, 32, 0, 32, 0, 32, 0, 32, 0, 32, 0, 32, 0, 32, 0, 32, 0, 32, 0, 72, 0, 16, 0, 16, 0, 16, 0, 
  16, 0, 16, 0, 16, 0, 16, 0, 16, 0, 16, 0, 16, 0, 16, 0, 16, 0, 16, 0, 16, 0, 16, 0, 132, 0, 132, 0, 132, 0, 132, 0, 132, 0, 132, 0, 132, 0, 
  132, 0, 132, 0, 132, 0, 16, 0, 16, 0, 16, 0, 16, 0, 16, 0, 16, 0, 16, 0, 129, 0, 129, 0, 129, 0, 129, 0, 129, 0, 129, 0, 1, 0, 1, 0, 1, 0, 1, 
  0, 1, 0, 1, 0, 1, 0, 1, 0, 1, 0, 1, 0, 1, 0, 1, 0, 1, 0, 1, 0, 1, 0, 1, 0, 1, 0, 1, 0, 1, 0, 1, 0, 16, 0, 16, 0, 16, 0, 16, 0, 16, 0, 16, 0, 
  130, 0, 130, 0, 130, 0, 130, 0, 130, 0, 130, 0, 2, 0, 2, 0, 2, 0, 2, 0, 2, 0, 2, 0, 2, 0, 2, 0, 2, 0, 2, 0, 2, 0, 2, 0, 2, 0, 2, 0, 2, 0, 2, 
  0, 2, 0, 2, 0, 2, 0, 2, 0, 16, 0, 16, 0, 16, 0, 16, 0, 32, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 128, 129, 130, 
  131, 132, 133, 134, 135, 136, 137, 138, 139, 140, 141, 142, 143, 144, 145, 146, 147, 148, 149, 150, 151, 152, 153, 154, 155, 156, 157, 158, 
  159, 160, 161, 162, 163, 164, 165, 166, 167, 168, 169, 170, 171, 172, 173, 174, 175, 176, 177, 178, 179, 180, 181, 182, 183, 184, 185, 186, 
  187, 188, 189, 190, 191, 192, 193, 194, 195, 196, 197, 198, 199, 200, 201, 202, 203, 204, 205, 206, 207, 208, 209, 210, 211, 212, 213, 214, 
  215, 216, 217, 218, 219, 220, 221, 222, 223, 224, 225, 226, 227, 228, 229, 230, 231, 232, 233, 234, 235, 236, 237, 238, 239, 240, 241, 242, 
  243, 244, 245, 246, 247, 248, 249, 250, 251, 252, 253, 254, 255, 0, 1, 2, 3, 4, 5, 6, 7, 8, 9, 10, 11, 12, 13, 14, 15, 16, 17, 18, 19, 20, 
  21, 22, 23, 24, 25, 26, 27, 28, 29, 30, 31, 32, 33, 34, 35, 36, 37, 38, 39, 40, 41, 42, 43, 44, 45, 46, 47, 48, 49, 50, 51, 52, 53, 54, 55, 
  56, 57, 58, 59, 60, 61, 62, 63, 64, 97, 98, 99, 100, 101, 102, 103, 104, 105, 106, 107, 108, 109, 110, 111, 112, 113, 114, 115, 116, 117, 
  118, 119, 120, 121, 122, 91, 92, 93, 94, 95, 96, 97, 98, 99, 100, 101, 102, 103, 104, 105, 106, 107, 108, 109, 110, 111, 112, 113, 114, 115, 
  116, 117, 118, 119, 120, 121, 122, 123, 124, 125, 126, 127, 128, 129, 130, 131, 132, 133, 134, 135, 136, 137, 138, 139, 140, 141, 142, 143, 
  144, 145, 146, 147, 148, 149, 150, 151, 152, 153, 154, 155, 156, 157, 158, 159, 160, 161, 162, 163, 164, 165, 166, 167, 168, 169, 170, 171, 
  172, 173, 174, 175, 176, 177, 178, 179, 180, 181, 182, 183, 184, 185, 186, 187, 188, 189, 190, 191, 192, 193, 194, 195, 196, 197, 198, 199, 
  200, 201, 202, 203, 204, 205, 206, 207, 208, 209, 210, 211, 212, 213, 214, 215, 216, 217, 218, 219, 220, 221, 222, 223, 224, 225, 226, 227, 
  228, 229, 230, 231, 232, 233, 234, 235, 236, 237, 238, 239, 240, 241, 242, 243, 244, 245, 246, 247, 248, 249, 250, 251, 252, 253, 254, 255, 
  128, 129, 130, 131, 132, 133, 134, 135, 136, 137, 138, 139, 140, 141, 142, 143, 144, 145, 146, 147, 148, 149, 150, 151, 152, 153, 154, 155, 
  156, 157, 158, 159, 160, 161, 162, 163, 164, 165, 166, 167, 168, 169, 170, 171, 172, 173, 174, 175, 176, 177, 178, 179, 180, 181, 182, 183, 
  184, 185, 186, 187, 188, 189, 190, 191, 192, 193, 194, 195, 196, 197, 198, 199, 200, 201, 202, 203, 204, 205, 206, 207, 208, 209, 210, 211, 
  212, 213, 214, 215, 216, 217, 218, 219, 220, 221, 222, 223, 224, 225, 226, 227, 228, 229, 230, 231, 232, 233, 234, 235, 236, 237, 238, 239, 
  240, 241, 242, 243, 244, 245, 246, 247, 248, 249, 250, 251, 252, 253, 254, 255, 0, 1, 2, 3, 4, 5, 6, 7, 8, 9, 10, 11, 12, 13, 14, 15, 16, 17, 
  18, 19, 20, 21, 22, 23, 24, 25, 26, 27, 28, 29, 30, 31, 32, 33, 34, 35, 36, 37, 38, 39, 40, 41, 42, 43, 44, 45, 46, 47, 48, 49, 50, 51, 52, 
  53, 54, 55, 56, 57, 58, 59, 60, 61, 62, 63, 64, 65, 66, 67, 68, 69, 70, 71, 72, 73, 74, 75, 76, 77, 78, 79, 80, 81, 82, 83, 84, 85, 86, 87, 
  88, 89, 90, 91, 92, 93, 94, 95, 96, 65, 66, 67, 68, 69, 70, 71, 72, 73, 74, 75, 76, 77, 78, 79, 80, 81, 82, 83, 84, 85, 86, 87, 88, 89, 90, 
  123, 124, 125, 126, 127, 128, 129, 130, 131, 132, 133, 134, 135, 136, 137, 138, 139, 140, 141, 142, 143, 144, 145, 146, 147, 148, 149, 150, 
  151, 152, 153, 154, 155, 156, 157, 158, 159, 160, 161, 162, 163, 164, 165, 166, 167, 168, 169, 170, 171, 172, 173, 174, 175, 176, 177, 178, 
  179, 180, 181, 182, 183, 184, 185, 186, 187, 188, 189, 190, 191, 192, 193, 194, 195, 196, 197, 198, 199, 200, 201, 202, 203, 204, 205, 206, 
  207, 208, 209, 210, 211, 212, 213, 214, 215, 216, 217, 218, 219, 220, 221, 222, 223, 224, 225, 226, 227, 228, 229, 230, 231, 232, 233, 234, 
  235, 236, 237, 238, 239, 240, 241, 242, 243, 244, 245, 246, 247, 248, 249, 250, 251, 252, 253, 254, 255, 0, 0, 32, 0, 32, 0, 32, 0, 32, 0, 
  32, 0, 32, 0, 32, 0, 32, 0, 32, 0, 40, 0, 40, 0, 40, 0, 40, 0, 40, 0, 32, 0, 32, 0, 32, 0, 32, 0, 32, 0, 32, 0, 32, 0, 32, 0, 32, 0, 32, 0, 
  32, 0, 32, 0, 32, 0, 32, 0, 32, 0, 32, 0, 32, 0, 32, 0, 72, 0, 16, 0, 16, 0, 16, 0, 16, 0, 16, 0, 16, 0, 16, 0, 16, 0, 16, 0, 16, 0, 16, 0, 
  16, 0, 16, 0, 16, 0, 16, 0, 132, 0, 132, 0, 132, 0, 132, 0, 132, 0, 132, 0, 132, 0, 132, 0, 132, 0, 132, 0, 16, 0, 16, 0, 16, 0, 16, 0, 16, 
  0, 16, 0, 16, 0, 129, 1, 129, 1, 129, 1, 129, 1, 129, 1, 129, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 
  1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 16, 0, 16, 0, 16, 0, 16, 0, 16, 0, 16, 0, 130, 1, 130, 1, 130, 1, 130, 1, 130, 1, 130, 1, 2, 1, 
  2, 1, 2, 1, 2, 1, 2, 1, 2, 1, 2, 1, 2, 1, 2, 1, 2, 1, 2, 1, 2, 1, 2, 1, 2, 1, 2, 1, 2, 1, 2, 1, 2, 1, 2, 1, 2, 1, 16, 0, 16, 0, 16, 0, 16, 0, 
  32, 0, 32, 0, 32, 0, 32, 0, 32, 0, 32, 0, 40, 0, 32, 0, 32, 0, 32, 0, 32, 0, 32, 0, 32, 0, 32, 0, 32, 0, 32, 0, 32, 0, 32, 0, 32, 0, 32, 0, 
  32, 0, 32, 0, 32, 0, 32, 0, 32, 0, 32, 0, 32, 0, 32, 0, 32, 0, 32, 0, 32, 0, 32, 0, 32, 0, 8, 0, 16, 0, 16, 0, 16, 0, 16, 0, 16, 0, 16, 0, 
  16, 0, 16, 0, 16, 0, 18, 1, 16, 0, 16, 0, 48, 0, 16, 0, 16, 0, 16, 0, 16, 0, 20, 0, 20, 0, 16, 0, 18, 1, 16, 0, 16, 0, 16, 0, 20, 0, 18, 1, 
  16, 0, 16, 0, 16, 0, 16, 0, 16, 0, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 
  1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 16, 0, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 2, 1, 2, 1, 2, 1, 2, 1, 2, 1, 2, 1, 2, 1, 2, 1, 2, 1, 2, 1, 
  2, 1, 2, 1, 2, 1, 2, 1, 2, 1, 2, 1, 2, 1, 2, 1, 2, 1, 2, 1, 2, 1, 2, 1, 2, 1, 2, 1, 16, 0, 2, 1, 2, 1, 2, 1, 2, 1, 2, 1, 2, 1, 2, 1, 2, 1, 1, 
  1, 117, 0, 107, 0, 0, 0, 0, 0, 0, 0, 0, 0, 1},
  {(void *)&unk_14002b020},
  {2},
  {(void *)&unk_14002b028},
  {3},
  {(void *)&unk_14002b030},
  {4},
  {(char *)&unk_14002b030 + 8},
  {5},
  {(void *)&unk_14002b048},
  {6},
  {(void *)&unk_14002b050},
  {7},
  {(void *)&unk_14002b058},
  {8},
  {(void *)&unk_14002b060},
  {9},
  {(void *)&unk_14002b068},
  {10},
  {(void *)&unk_14002b070},
  {11},
  {(void *)&unk_14002b078},
  {12},
  {(void *)&unk_14002b080},
  {13},
  {(void *)&unk_14002b088},
  {14},
  {(void *)&unk_14002b090},
  {15},
  {(void *)&unk_14002b098},
  {16},
  {(void *)&unk_14002b0a0},
  {17},
  {(void *)&unk_14002b0a8},
  {18},
  {(void *)&unk_14002b0b0},
  {19},
  {(void *)&unk_14002b0b8},
  {20},
  {(void *)&unk_14002b0c0},
  {21},
  {(void *)&unk_14002b0c8},
  {22},
  {(void *)&unk_14002b0d0},
  {24},
  {(void *)&unk_14002b0d8},
  {25},
  {(void *)&unk_14002b0e0},
  {26},
  {(void *)&unk_14002b0e8},
  {27},
  {(void *)&unk_14002b0f0},
  {28},
  {(void *)&unk_14002b0f8},
  {29},
  {(void *)&unk_14002b100},
  {30},
  {(void *)&unk_14002b108},
  {31},
  {(void *)&unk_14002b110},
  {32},
  {(void *)&unk_14002b118},
  {33},
  {(void *)&unk_14002b120},
  {34},
  {(char *)&unk_140029fd2 + 514},
  {35},
  {(void *)&unk_14002b128},
  {36},
  {(void *)&unk_14002b130},
  {37},
  {(void *)&unk_14002b138},
  {38},
  {(void *)&unk_14002b140},
  {39},
  {(void *)&unk_14002b148},
  {41},
  {(void *)&unk_14002b150},
  {42},
  {(void *)&unk_14002b158},
  {43},
  {(void *)&unk_14002b160},
  {44},
  {(void *)&unk_14002b168},
  {45},
  {(void *)&unk_14002b170},
  {47},
  {(void *)&unk_14002b178},
  {54},
  {(void *)&unk_14002b180},
  {55},
  {(void *)&unk_14002b188},
  {56},
  {(void *)&unk_14002b190},
  {57},
  {(void *)&unk_14002b198},
  {62},
  {(void *)&unk_14002b1a0},
  {63},
  {(void *)&unk_14002b1a8},
  {64},
  {(void *)&unk_14002b1b0},
  {65},
  {(void *)&unk_14002b1b8},
  {67},
  {(void *)&unk_14002b1c0},
  {68},
  {(void *)&unk_14002b1c8},
  {70},
  {(void *)&unk_14002b1d0},
  {71},
  {(void *)&unk_14002b1d8},
  {73},
  {(void *)&unk_14002b1e0},
  {74},
  {(void *)&unk_14002b1e8},
  {75},
  {(void *)&unk_14002b1f0},
  {78},
  {(void *)&unk_14002b1f8},
  {79},
  {(void *)&unk_14002b200},
  {80},
  {(void *)&unk_14002b208},
  {86},
  {(void *)&unk_14002b210},
  {87},
  {(void *)&unk_14002b218},
  {90},
  {(void *)&unk_14002b220},
  {101},
  {(void *)&unk_14002b228},
  {127},
  {(void *)&unk_14002b230},
  {1, 4},
  {(char *)&unk_14002b230 + 8},
  {2, 4},
  {(char *)&unk_14002b230 + 24},
  {3, 4},
  {(char *)&unk_14002b230 + 40},
  {4, 4},
  {(void *)&unk_1400299b8},
  {5, 4},
  {(char *)&unk_14002b230 + 56},
  {6, 4},
  {(char *)&unk_14002b230 + 72},
  {7, 4},
  {(char *)&unk_14002b230 + 88},
  {8, 4},
  {(char *)&unk_14002b230 + 104},
  {9, 4},
  {(void *)&unk_140029920},
  {11, 4},
  {(char *)&unk_14002b230 + 120},
  {12, 4},
  {(char *)&unk_14002b230 + 136},
  {13, 4},
  {(char *)&unk_14002b230 + 152},
  {14, 4},
  {(char *)&unk_14002b230 + 168},
  {15, 4},
  {(char *)&unk_14002b230 + 184},
  {16, 4},
  {(char *)&unk_14002b230 + 200},
  {17, 4},
  {(void *)&unk_140029988},
  {18, 4},
  {(void *)&unk_1400299a8},
  {19, 4},
  {(char *)&unk_14002b230 + 216},
  {20, 4},
  {(char *)&unk_14002b230 + 232},
  {21, 4},
  {(char *)&unk_14002b230 + 248},
  {22, 4},
  {(char *)&unk_14002b230 + 264},
  {24, 4},
  {(char *)&unk_14002b230 + 280},
  {25, 4},
  {(char *)&unk_14002b230 + 296},
  {26, 4},
  {(char *)&unk_14002b230 + 312},
  {27, 4},
  {(char *)&unk_14002b230 + 328},
  {28, 4},
  {(char *)&unk_14002b230 + 344},
  {29, 4},
  {(char *)&unk_14002b230 + 360},
  {30, 4},
  {(char *)&unk_14002b230 + 376},
  {31, 4},
  {(char *)&unk_14002b230 + 392},
  {32, 4},
  {(char *)&unk_14002b230 + 408},
  {33, 4},
  {(char *)&unk_14002b230 + 424},
  {34, 4},
  {(char *)&unk_14002b230 + 440},
  {35, 4},
  {(char *)&unk_14002b230 + 456},
  {36, 4},
  {(char *)&unk_14002b230 + 472},
  {37, 4},
  {(char *)&unk_14002b230 + 488},
  {38, 4},
  {(char *)&unk_14002b230 + 504},
  {39, 4},
  {(char *)&unk_14002b230 + 520},
  {41, 4},
  {(char *)&unk_14002b230 + 536},
  {42, 4},
  {(char *)&unk_14002b230 + 552},
  {43, 4},
  {(char *)&unk_14002b230 + 568},
  {44, 4},
  {(char *)&unk_14002b230 + 584},
  {45, 4},
  {(void *)&unk_14002b490},
  {47, 4},
  {(void *)&unk_14002b4a0},
  {50, 4},
  {(void *)&unk_14002b4b0},
  {52, 4},
  {(void *)&unk_14002b4c0},
  {53, 4},
  {(void *)&unk_14002b4d0},
  {54, 4},
  {(void *)&unk_14002b4e0},
  {55, 4},
  {(void *)&unk_14002b4f0},
  {56, 4},
  {(void *)&unk_14002b500},
  {57, 4},
  {(void *)&unk_14002b510},
  {58, 4},
  {(void *)&unk_14002b520},
  {59, 4},
  {(void *)&unk_14002b530},
  {62, 4},
  {(void *)&unk_14002b540},
  {63, 4},
  {(void *)&unk_14002b550},
  {64, 4},
  {(void *)&unk_14002b560},
  {65, 4},
  {(void *)&unk_14002b570},
  {67, 4},
  {(void *)&unk_14002b580},
  {68, 4},
  {(void *)&unk_14002b598},
  {69, 4},
  {(void *)&unk_14002b5a8},
  {70, 4},
  {(void *)&unk_14002b5b8},
  {71, 4},
  {(void *)&unk_14002b5c8},
  {73, 4},
  {(void *)&unk_14002b5d8},
  {74, 4},
  {(void *)&unk_14002b5e8},
  {75, 4},
  {(void *)&unk_14002b5f8},
  {76, 4},
  {(void *)&unk_14002b608},
  {78, 4},
  {(void *)&unk_14002b618},
  {79, 4},
  {(void *)&unk_14002b628},
  {80, 4},
  {(void *)&unk_14002b638},
  {82, 4},
  {(void *)&unk_14002b648},
  {86, 4},
  {(void *)&unk_14002b658},
  {87, 4},
  {(void *)&unk_14002b668},
  {90, 4},
  {(void *)&unk_14002b678},
  {101, 4},
  {(void *)&unk_14002b688},
  {107, 4},
  {(void *)&unk_14002b698},
  {108, 4},
  {(void *)&unk_14002b6a8},
  {129, 4},
  {(void *)&unk_14002b6b8},
  {1, 8},
  {(void *)&unk_14002b6c8},
  {4, 8},
  {(void *)&unk_140029998},
  {7, 8},
  {(void *)&unk_14002b6d8},
  {9, 8},
  {(void *)&unk_14002b6e8},
  {10, 8},
  {(void *)&unk_14002b6f8},
  {12, 8},
  {(void *)&unk_14002b708},
  {16, 8},
  {(void *)&unk_14002b718},
  {19, 8},
  {(void *)&unk_14002b728},
  {20, 8},
  {(void *)&unk_14002b738},
  {22, 8},
  {(void *)&unk_14002b748},
  {26, 8},
  {(void *)&unk_14002b758},
  {29, 8},
  {(void *)&unk_14002b770},
  {44, 8},
  {(void *)&unk_14002b780},
  {59, 8},
  {(void *)&unk_14002b798},
  {62, 8},
  {(void *)&unk_14002b7a8},
  {67, 8},
  {(void *)&unk_14002b7b8},
  {107, 8},
  {(void *)&unk_14002b7d0},
  {1, 12},
  {(void *)&unk_14002b7e0},
  {4, 12},
  {(void *)&unk_14002b7f0},
  {7, 12},
  {(void *)&unk_14002b800},
  {9, 12},
  {(void *)&unk_14002b810},
  {10, 12},
  {(void *)&unk_14002b820},
  {12, 12},
  {(void *)&unk_14002b830},
  {26, 12},
  {(void *)&unk_14002b840},
  {59, 12},
  {(void *)&unk_14002b858},
  {107, 12},
  {(void *)&unk_14002b868},
  {1, 16},
  {(void *)&unk_14002b878},
  {4, 16},
  {(void *)&unk_14002b888},
  {7, 16},
  {(void *)&unk_14002b898},
  {9, 16},
  {(void *)&unk_14002b8a8},
  {10, 16},
  {(void *)&unk_14002b8b8},
  {12, 16},
  {(void *)&unk_14002b8c8},
  {26, 16},
  {(void *)&unk_14002b8d8},
  {59, 16},
  {(void *)&unk_14002b8e8},
  {1, 20},
  {(void *)&unk_14002b8f8},
  {4, 20},
  {(void *)&unk_14002b908},
  {7, 20},
  {(void *)&unk_14002b918},
  {9, 20},
  {(void *)&unk_14002b928},
  {10, 20},
  {(void *)&unk_14002b938},
  {12, 20},
  {(void *)&unk_14002b948},
  {26, 20},
  {(void *)&unk_14002b958},
  {59, 20},
  {(void *)&unk_14002b970},
  {1, 24},
  {(void *)&unk_14002b980},
  {9, 24},
  {(void *)&unk_14002b990},
  {10, 24},
  {(void *)&unk_14002b9a0},
  {12, 24},
  {(void *)&unk_14002b9b0},
  {26, 24},
  {(void *)&unk_14002b9c0},
  {59, 24},
  {(void *)&unk_14002b9d8},
  {1, 28},
  {(void *)&unk_14002b9e8},
  {9, 28},
  {(void *)&unk_14002b9f8},
  {10, 28},
  {(void *)&unk_14002ba08},
  {26, 28},
  {(void *)&unk_14002ba18},
  {59, 28},
  {(void *)&unk_14002ba30},
  {1, 32},
  {(void *)&unk_14002ba40},
  {9, 32},
  {(void *)&unk_14002ba50},
  {10, 32},
  {(void *)&unk_14002ba60},
  {59, 32},
  {(void *)&unk_14002ba70},
  {1, 36},
  {(void *)&unk_14002ba80},
  {9, 36},
  {(void *)&unk_14002ba90},
  {10, 36},
  {(void *)&unk_14002baa0},
  {59, 36},
  {(void *)&unk_14002bab0},
  {1, 40},
  {(void *)&unk_14002bac0},
  {9, 40},
  {(void *)&unk_14002bad0},
  {10, 40},
  {(void *)&unk_14002bae0},
  {1, 44},
  {(void *)&unk_14002baf0},
  {9, 44},
  {(void *)&unk_14002bb00},
  {10, 44},
  {(void *)&unk_14002bb10},
  {1, 48},
  {(void *)&unk_14002bb20},
  {9, 48},
  {(void *)&unk_14002bb30},
  {10, 48},
  {(void *)&unk_14002bb40},
  {1, 52},
  {(void *)&unk_14002bb50},
  {9, 52},
  {(void *)&unk_14002bb60},
  {10, 52},
  {(void *)&unk_14002bb70},
  {1, 56},
  {(void *)&unk_14002bb80},
  {10, 56},
  {(void *)&unk_14002bb90},
  {1, 60},
  {(void *)&unk_14002bba0},
  {10, 60},
  {(void *)&unk_14002bbb0},
  {1, 64},
  {(void *)&unk_14002bbc0},
  {10, 64},
  {(void *)&unk_14002bbd0},
  {10, 68},
  {(void *)&unk_14002bbe0},
  {10, 72},
  {(void *)&unk_14002bbf0},
  {10, 76},
  {(void *)&unk_14002bc00},
  {10, 80},
  {(void *)&unk_14002bc10},
  {4, 124},
  {(void *)&unk_14002bc20},
  {26, 124},
  {(void *)&unk_14002bc30},
  {97, 0, 114, 0, 0, 0, 0, 0, 98, 0, 103, 0, 0, 0, 0, 0, 99, 0, 97, 0, 0, 0, 0, 0, 122, 0, 104, 0, 45, 0, 67, 0, 72, 0, 83, 0, 0, 0, 0, 0, 99, 
  0, 115, 0, 0, 0, 0, 0, 100, 0, 97, 0, 0, 0, 0, 0, 100, 0, 101, 0, 0, 0, 0, 0, 101, 0, 108, 0, 0, 0, 0, 0, 101, 0, 110, 0, 0, 0, 0, 0, 101, 0, 
  115, 0, 0, 0, 0, 0, 102, 0, 105, 0, 0, 0, 0, 0, 102, 0, 114, 0, 0, 0, 0, 0, 104, 0, 101, 0, 0, 0, 0, 0, 104, 0, 117, 0, 0, 0, 0, 0, 105, 0, 
  115, 0, 0, 0, 0, 0, 105, 0, 116, 0, 0, 0, 0, 0, 106, 0, 97, 0, 0, 0, 0, 0, 107, 0, 111, 0, 0, 0, 0, 0, 110, 0, 108, 0, 0, 0, 0, 0, 110, 0, 
  111, 0, 0, 0, 0, 0, 112, 0, 108, 0, 0, 0, 0, 0, 112, 0, 116, 0, 0, 0, 0, 0, 114, 0, 111, 0, 0, 0, 0, 0, 114, 0, 117, 0, 0, 0, 0, 0, 104, 0, 
  114, 0, 0, 0, 0, 0, 115, 0, 107, 0, 0, 0, 0, 0, 115, 0, 113, 0, 0, 0, 0, 0, 115, 0, 118, 0, 0, 0, 0, 0, 116, 0, 104, 0, 0, 0, 0, 0, 116, 0, 
  114, 0, 0, 0, 0, 0, 117, 0, 114, 0, 0, 0, 0, 0, 105, 0, 100, 0, 0, 0, 0, 0, 98, 0, 101, 0, 0, 0, 0, 0, 115, 0, 108, 0, 0, 0, 0, 0, 101, 0, 
  116, 0, 0, 0, 0, 0, 108, 0, 118, 0, 0, 0, 0, 0, 108, 0, 116, 0, 0, 0, 0, 0, 102, 0, 97, 0, 0, 0, 0, 0, 118, 0, 105, 0, 0, 0, 0, 0, 104, 0, 
  121, 0, 0, 0, 0, 0, 97, 0, 122, 0, 0, 0, 0, 0, 101, 0, 117, 0, 0, 0, 0, 0, 109, 0, 107, 0, 0, 0, 0, 0, 97, 0, 102, 0, 0, 0, 0, 0, 107, 0, 97, 
  0, 0, 0, 0, 0, 102, 0, 111, 0, 0, 0, 0, 0, 104, 0, 105, 0, 0, 0, 0, 0, 109, 0, 115, 0, 0, 0, 0, 0, 107, 0, 107, 0, 0, 0, 0, 0, 107, 0, 121, 
  0, 0, 0, 0, 0, 115, 0, 119, 0, 0, 0, 0, 0, 117, 0, 122, 0, 0, 0, 0, 0, 116, 0, 116, 0, 0, 0, 0, 0, 112, 0, 97, 0, 0, 0, 0, 0, 103, 0, 117, 0, 
  0, 0, 0, 0, 116, 0, 97, 0, 0, 0, 0, 0, 116, 0, 101, 0, 0, 0, 0, 0, 107, 0, 110, 0, 0, 0, 0, 0, 109, 0, 114, 0, 0, 0, 0, 0, 115, 0, 97, 0, 0, 
  0, 0, 0, 109, 0, 110, 0, 0, 0, 0, 0, 103, 0, 108, 0, 0, 0, 0, 0, 107, 0, 111, 0, 107, 0, 0, 0, 115, 0, 121, 0, 114, 0, 0, 0, 100, 0, 105, 0, 
  118, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 97, 0, 114, 0, 45, 0, 83, 0, 65, 0, 0, 0, 0, 0, 0, 0, 98, 0, 103, 0, 45, 0, 66, 0, 71, 0, 0, 0, 0, 0, 
  0, 0, 99, 0, 97, 0, 45, 0, 69, 0, 83, 0, 0, 0, 0, 0, 0, 0, 99, 0, 115, 0, 45, 0, 67, 0, 90, 0, 0, 0, 0, 0, 0, 0, 100, 0, 97, 0, 45, 0, 68, 0, 
  75, 0, 0, 0, 0, 0, 0, 0, 100, 0, 101, 0, 45, 0, 68, 0, 69, 0, 0, 0, 0, 0, 0, 0, 101, 0, 108, 0, 45, 0, 71, 0, 82, 0, 0, 0, 0, 0, 0, 0, 102, 
  0, 105, 0, 45, 0, 70, 0, 73, 0, 0, 0, 0, 0, 0, 0, 102, 0, 114, 0, 45, 0, 70, 0, 82, 0, 0, 0, 0, 0, 0, 0, 104, 0, 101, 0, 45, 0, 73, 0, 76, 0, 
  0, 0, 0, 0, 0, 0, 104, 0, 117, 0, 45, 0, 72, 0, 85, 0, 0, 0, 0, 0, 0, 0, 105, 0, 115, 0, 45, 0, 73, 0, 83, 0, 0, 0, 0, 0, 0, 0, 105, 0, 116, 
  0, 45, 0, 73, 0, 84, 0, 0, 0, 0, 0, 0, 0, 110, 0, 108, 0, 45, 0, 78, 0, 76, 0, 0, 0, 0, 0, 0, 0, 110, 0, 98, 0, 45, 0, 78, 0, 79, 0, 0, 0, 0, 
  0, 0, 0, 112, 0, 108, 0, 45, 0, 80, 0, 76, 0, 0, 0, 0, 0, 0, 0, 112, 0, 116, 0, 45, 0, 66, 0, 82, 0, 0, 0, 0, 0, 0, 0, 114, 0, 111, 0, 45, 0, 
  82, 0, 79, 0, 0, 0, 0, 0, 0, 0, 114, 0, 117, 0, 45, 0, 82, 0, 85, 0, 0, 0, 0, 0, 0, 0, 104, 0, 114, 0, 45, 0, 72, 0, 82, 0, 0, 0, 0, 0, 0, 0, 
  115, 0, 107, 0, 45, 0, 83, 0, 75, 0, 0, 0, 0, 0, 0, 0, 115, 0, 113, 0, 45, 0, 65, 0, 76, 0, 0, 0, 0, 0, 0, 0, 115, 0, 118, 0, 45, 0, 83, 0, 
  69, 0, 0, 0, 0, 0, 0, 0, 116, 0, 104, 0, 45, 0, 84, 0, 72, 0, 0, 0, 0, 0, 0, 0, 116, 0, 114, 0, 45, 0, 84, 0, 82, 0, 0, 0, 0, 0, 0, 0, 117, 
  0, 114, 0, 45, 0, 80, 0, 75, 0, 0, 0, 0, 0, 0, 0, 105, 0, 100, 0, 45, 0, 73, 0, 68, 0, 0, 0, 0, 0, 0, 0, 117, 0, 107, 0, 45, 0, 85, 0, 65, 0, 
  0, 0, 0, 0, 0, 0, 98, 0, 101, 0, 45, 0, 66, 0, 89, 0, 0, 0, 0, 0, 0, 0, 115, 0, 108, 0, 45, 0, 83, 0, 73, 0, 0, 0, 0, 0, 0, 0, 101, 0, 116, 
  0, 45, 0, 69, 0, 69, 0, 0, 0, 0, 0, 0, 0, 108, 0, 118, 0, 45, 0, 76, 0, 86, 0, 0, 0, 0, 0, 0, 0, 108, 0, 116, 0, 45, 0, 76, 0, 84, 0, 0, 0, 
  0, 0, 0, 0, 102, 0, 97, 0, 45, 0, 73, 0, 82, 0, 0, 0, 0, 0, 0, 0, 118, 0, 105, 0, 45, 0, 86, 0, 78, 0, 0, 0, 0, 0, 0, 0, 104, 0, 121, 0, 45, 
  0, 65, 0, 77, 0, 0, 0, 0, 0, 0, 0, 97, 0, 122, 0, 45, 0, 65, 0, 90, 0, 45, 0, 76, 0, 97, 0, 116, 0, 110, 0, 0, 0, 0, 0, 101, 0, 117, 0, 45, 
  0, 69, 0, 83, 0, 0, 0, 0, 0, 0, 0, 109, 0, 107, 0, 45, 0, 77, 0, 75, 0, 0, 0, 0, 0, 0, 0, 116, 0, 110, 0, 45, 0, 90, 0, 65, 0, 0, 0, 0, 0, 0, 
  0, 120, 0, 104, 0, 45, 0, 90, 0, 65, 0, 0, 0, 0, 0, 0, 0, 122, 0, 117, 0, 45, 0, 90, 0, 65, 0, 0, 0, 0, 0, 0, 0, 97, 0, 102, 0, 45, 0, 90, 0, 
  65, 0, 0, 0, 0, 0, 0, 0, 107, 0, 97, 0, 45, 0, 71, 0, 69, 0, 0, 0, 0, 0, 0, 0, 102, 0, 111, 0, 45, 0, 70, 0, 79, 0, 0, 0, 0, 0, 0, 0, 104, 0, 
  105, 0, 45, 0, 73, 0, 78, 0, 0, 0, 0, 0, 0, 0, 109, 0, 116, 0, 45, 0, 77, 0, 84, 0, 0, 0, 0, 0, 0, 0, 115, 0, 101, 0, 45, 0, 78, 0, 79, 0, 0, 
  0, 0, 0, 0, 0, 109, 0, 115, 0, 45, 0, 77, 0, 89, 0, 0, 0, 0, 0, 0, 0, 107, 0, 107, 0, 45, 0, 75, 0, 90, 0, 0, 0, 0, 0, 0, 0, 107, 0, 121, 0, 
  45, 0, 75, 0, 71, 0, 0, 0, 0, 0, 0, 0, 115, 0, 119, 0, 45, 0, 75, 0, 69, 0, 0, 0, 0, 0, 0, 0, 117, 0, 122, 0, 45, 0, 85, 0, 90, 0, 45, 0, 76, 
  0, 97, 0, 116, 0, 110, 0, 0, 0, 0, 0, 116, 0, 116, 0, 45, 0, 82, 0, 85, 0, 0, 0, 0, 0, 0, 0, 98, 0, 110, 0, 45, 0, 73, 0, 78, 0, 0, 0, 0, 0, 
  0, 0, 112, 0, 97, 0, 45, 0, 73, 0, 78, 0, 0, 0, 0, 0, 0, 0, 103, 0, 117, 0, 45, 0, 73, 0, 78, 0, 0, 0, 0, 0, 0, 0, 116, 0, 97, 0, 45, 0, 73, 
  0, 78, 0, 0, 0, 0, 0, 0, 0, 116, 0, 101, 0, 45, 0, 73, 0, 78, 0, 0, 0, 0, 0, 0, 0, 107, 0, 110, 0, 45, 0, 73, 0, 78, 0, 0, 0, 0, 0, 0, 0, 
  109, 0, 108, 0, 45, 0, 73, 0, 78, 0, 0, 0, 0, 0, 0, 0, 109, 0, 114, 0, 45, 0, 73, 0, 78, 0, 0, 0, 0, 0, 0, 0, 115, 0, 97, 0, 45, 0, 73, 0, 
  78, 0, 0, 0, 0, 0, 0, 0, 109, 0, 110, 0, 45, 0, 77, 0, 78, 0, 0, 0, 0, 0, 0, 0, 99, 0, 121, 0, 45, 0, 71, 0, 66, 0, 0, 0, 0, 0, 0, 0, 103, 0, 
  108, 0, 45, 0, 69, 0, 83, 0, 0, 0, 0, 0, 0, 0, 107, 0, 111, 0, 107, 0, 45, 0, 73, 0, 78, 0, 0, 0, 0, 0, 115, 0, 121, 0, 114, 0, 45, 0, 83, 0, 
  89, 0, 0, 0, 0, 0, 100, 0, 105, 0, 118, 0, 45, 0, 77, 0, 86, 0, 0, 0, 0, 0, 113, 0, 117, 0, 122, 0, 45, 0, 66, 0, 79, 0, 0, 0, 0, 0, 110, 0, 
  115, 0, 45, 0, 90, 0, 65, 0, 0, 0, 0, 0, 0, 0, 109, 0, 105, 0, 45, 0, 78, 0, 90, 0, 0, 0, 0, 0, 0, 0, 97, 0, 114, 0, 45, 0, 73, 0, 81, 0, 0, 
  0, 0, 0, 0, 0, 100, 0, 101, 0, 45, 0, 67, 0, 72, 0, 0, 0, 0, 0, 0, 0, 101, 0, 110, 0, 45, 0, 71, 0, 66, 0, 0, 0, 0, 0, 0, 0, 101, 0, 115, 0, 
  45, 0, 77, 0, 88, 0, 0, 0, 0, 0, 0, 0, 102, 0, 114, 0, 45, 0, 66, 0, 69, 0, 0, 0, 0, 0, 0, 0, 105, 0, 116, 0, 45, 0, 67, 0, 72, 0, 0, 0, 0, 
  0, 0, 0, 110, 0, 108, 0, 45, 0, 66, 0, 69, 0, 0, 0, 0, 0, 0, 0, 110, 0, 110, 0, 45, 0, 78, 0, 79, 0, 0, 0, 0, 0, 0, 0, 112, 0, 116, 0, 45, 0, 
  80, 0, 84, 0, 0, 0, 0, 0, 0, 0, 115, 0, 114, 0, 45, 0, 83, 0, 80, 0, 45, 0, 76, 0, 97, 0, 116, 0, 110, 0, 0, 0, 0, 0, 115, 0, 118, 0, 45, 0, 
  70, 0, 73, 0, 0, 0, 0, 0, 0, 0, 97, 0, 122, 0, 45, 0, 65, 0, 90, 0, 45, 0, 67, 0, 121, 0, 114, 0, 108, 0, 0, 0, 0, 0, 115, 0, 101, 0, 45, 0, 
  83, 0, 69, 0, 0, 0, 0, 0, 0, 0, 109, 0, 115, 0, 45, 0, 66, 0, 78, 0, 0, 0, 0, 0, 0, 0, 117, 0, 122, 0, 45, 0, 85, 0, 90, 0, 45, 0, 67, 0, 
  121, 0, 114, 0, 108, 0, 0, 0, 0, 0, 113, 0, 117, 0, 122, 0, 45, 0, 69, 0, 67, 0, 0, 0, 0, 0, 97, 0, 114, 0, 45, 0, 69, 0, 71, 0, 0, 0, 0, 0, 
  0, 0, 122, 0, 104, 0, 45, 0, 72, 0, 75, 0, 0, 0, 0, 0, 0, 0, 100, 0, 101, 0, 45, 0, 65, 0, 84, 0, 0, 0, 0, 0, 0, 0, 101, 0, 110, 0, 45, 0, 
  65, 0, 85, 0, 0, 0, 0, 0, 0, 0, 101, 0, 115, 0, 45, 0, 69, 0, 83, 0, 0, 0, 0, 0, 0, 0, 102, 0, 114, 0, 45, 0, 67, 0, 65, 0, 0, 0, 0, 0, 0, 0, 
  115, 0, 114, 0, 45, 0, 83, 0, 80, 0, 45, 0, 67, 0, 121, 0, 114, 0, 108, 0, 0, 0, 0, 0, 115, 0, 101, 0, 45, 0, 70, 0, 73, 0, 0, 0, 0, 0, 0, 0, 
  113, 0, 117, 0, 122, 0, 45, 0, 80, 0, 69, 0, 0, 0, 0, 0, 97, 0, 114, 0, 45, 0, 76, 0, 89, 0, 0, 0, 0, 0, 0, 0, 122, 0, 104, 0, 45, 0, 83, 0, 
  71, 0, 0, 0, 0, 0, 0, 0, 100, 0, 101, 0, 45, 0, 76, 0, 85, 0, 0, 0, 0, 0, 0, 0, 101, 0, 110, 0, 45, 0, 67, 0, 65, 0, 0, 0, 0, 0, 0, 0, 101, 
  0, 115, 0, 45, 0, 71, 0, 84, 0, 0, 0, 0, 0, 0, 0, 102, 0, 114, 0, 45, 0, 67, 0, 72, 0, 0, 0, 0, 0, 0, 0, 104, 0, 114, 0, 45, 0, 66, 0, 65, 0, 
  0, 0, 0, 0, 0, 0, 115, 0, 109, 0, 106, 0, 45, 0, 78, 0, 79, 0, 0, 0, 0, 0, 97, 0, 114, 0, 45, 0, 68, 0, 90, 0, 0, 0, 0, 0, 0, 0, 122, 0, 104, 
  0, 45, 0, 77, 0, 79, 0, 0, 0, 0, 0, 0, 0, 100, 0, 101, 0, 45, 0, 76, 0, 73, 0, 0, 0, 0, 0, 0, 0, 101, 0, 110, 0, 45, 0, 78, 0, 90, 0, 0, 0, 
  0, 0, 0, 0, 101, 0, 115, 0, 45, 0, 67, 0, 82, 0, 0, 0, 0, 0, 0, 0, 102, 0, 114, 0, 45, 0, 76, 0, 85, 0, 0, 0, 0, 0, 0, 0, 98, 0, 115, 0, 45, 
  0, 66, 0, 65, 0, 45, 0, 76, 0, 97, 0, 116, 0, 110, 0, 0, 0, 0, 0, 115, 0, 109, 0, 106, 0, 45, 0, 83, 0, 69, 0, 0, 0, 0, 0, 97, 0, 114, 0, 45, 
  0, 77, 0, 65, 0, 0, 0, 0, 0, 0, 0, 101, 0, 110, 0, 45, 0, 73, 0, 69, 0, 0, 0, 0, 0, 0, 0, 101, 0, 115, 0, 45, 0, 80, 0, 65, 0, 0, 0, 0, 0, 0, 
  0, 102, 0, 114, 0, 45, 0, 77, 0, 67, 0, 0, 0, 0, 0, 0, 0, 115, 0, 114, 0, 45, 0, 66, 0, 65, 0, 45, 0, 76, 0, 97, 0, 116, 0, 110, 0, 0, 0, 0, 
  0, 115, 0, 109, 0, 97, 0, 45, 0, 78, 0, 79, 0, 0, 0, 0, 0, 97, 0, 114, 0, 45, 0, 84, 0, 78, 0, 0, 0, 0, 0, 0, 0, 101, 0, 110, 0, 45, 0, 90, 
  0, 65, 0, 0, 0, 0, 0, 0, 0, 101, 0, 115, 0, 45, 0, 68, 0, 79, 0, 0, 0, 0, 0, 0, 0, 115, 0, 114, 0, 45, 0, 66, 0, 65, 0, 45, 0, 67, 0, 121, 0, 
  114, 0, 108, 0, 0, 0, 0, 0, 115, 0, 109, 0, 97, 0, 45, 0, 83, 0, 69, 0, 0, 0, 0, 0, 97, 0, 114, 0, 45, 0, 79, 0, 77, 0, 0, 0, 0, 0, 0, 0, 
  101, 0, 110, 0, 45, 0, 74, 0, 77, 0, 0, 0, 0, 0, 0, 0, 101, 0, 115, 0, 45, 0, 86, 0, 69, 0, 0, 0, 0, 0, 0, 0, 115, 0, 109, 0, 115, 0, 45, 0, 
  70, 0, 73, 0, 0, 0, 0, 0, 97, 0, 114, 0, 45, 0, 89, 0, 69, 0, 0, 0, 0, 0, 0, 0, 101, 0, 110, 0, 45, 0, 67, 0, 66, 0, 0, 0, 0, 0, 0, 0, 101, 
  0, 115, 0, 45, 0, 67, 0, 79, 0, 0, 0, 0, 0, 0, 0, 115, 0, 109, 0, 110, 0, 45, 0, 70, 0, 73, 0, 0, 0, 0, 0, 97, 0, 114, 0, 45, 0, 83, 0, 89, 
  0, 0, 0, 0, 0, 0, 0, 101, 0, 110, 0, 45, 0, 66, 0, 90, 0, 0, 0, 0, 0, 0, 0, 101, 0, 115, 0, 45, 0, 80, 0, 69, 0, 0, 0, 0, 0, 0, 0, 97, 0, 
  114, 0, 45, 0, 74, 0, 79, 0, 0, 0, 0, 0, 0, 0, 101, 0, 110, 0, 45, 0, 84, 0, 84, 0, 0, 0, 0, 0, 0, 0, 101, 0, 115, 0, 45, 0, 65, 0, 82, 0, 0, 
  0, 0, 0, 0, 0, 97, 0, 114, 0, 45, 0, 76, 0, 66, 0, 0, 0, 0, 0, 0, 0, 101, 0, 110, 0, 45, 0, 90, 0, 87, 0, 0, 0, 0, 0, 0, 0, 101, 0, 115, 0, 
  45, 0, 69, 0, 67, 0, 0, 0, 0, 0, 0, 0, 97, 0, 114, 0, 45, 0, 75, 0, 87, 0, 0, 0, 0, 0, 0, 0, 101, 0, 110, 0, 45, 0, 80, 0, 72, 0, 0, 0, 0, 0, 
  0, 0, 101, 0, 115, 0, 45, 0, 67, 0, 76, 0, 0, 0, 0, 0, 0, 0, 97, 0, 114, 0, 45, 0, 65, 0, 69, 0, 0, 0, 0, 0, 0, 0, 101, 0, 115, 0, 45, 0, 85, 
  0, 89, 0, 0, 0, 0, 0, 0, 0, 97, 0, 114, 0, 45, 0, 66, 0, 72, 0, 0, 0, 0, 0, 0, 0, 101, 0, 115, 0, 45, 0, 80, 0, 89, 0, 0, 0, 0, 0, 0, 0, 97, 
  0, 114, 0, 45, 0, 81, 0, 65, 0, 0, 0, 0, 0, 0, 0, 101, 0, 115, 0, 45, 0, 66, 0, 79, 0, 0, 0, 0, 0, 0, 0, 101, 0, 115, 0, 45, 0, 83, 0, 86, 0, 
  0, 0, 0, 0, 0, 0, 101, 0, 115, 0, 45, 0, 72, 0, 78, 0, 0, 0, 0, 0, 0, 0, 101, 0, 115, 0, 45, 0, 78, 0, 73, 0, 0, 0, 0, 0, 0, 0, 101, 0, 115, 
  0, 45, 0, 80, 0, 82, 0, 0, 0, 0, 0, 0, 0, 122, 0, 104, 0, 45, 0, 67, 0, 72, 0, 84, 0, 0, 0, 0, 0, 115, 0, 114},
  {(void *)&unk_14002b230},
  {66},
  {(void *)&unk_14002b180},
  {44},
  {(void *)&unk_14002ca80},
  {113},
  {(void *)&unk_14002b020},
  {0},
  {(void *)&unk_14002ca90},
  {216},
  {(void *)&unk_14002caa0},
  {218},
  {(void *)&unk_14002cab0},
  {177},
  {(void *)&unk_14002cac0},
  {160},
  {(void *)&unk_14002cad0},
  {143},
  {(void *)&unk_14002cae0},
  {207},
  {(void *)&unk_14002caf0},
  {213},
  {(void *)&unk_14002cb00},
  {210},
  {(void *)&unk_14002cb10},
  {169},
  {(void *)&unk_14002cb20},
  {185},
  {(void *)&unk_14002cb30},
  {196},
  {(void *)&unk_14002cb40},
  {220},
  {(void *)&unk_14002cb50},
  {67},
  {(void *)&unk_14002cb60},
  {204},
  {(void *)&unk_14002cb70},
  {191},
  {(void *)&unk_14002cb80},
  {200},
  {(void *)&unk_14002b168},
  {41},
  {(void *)&unk_14002cb90},
  {155},
  {(void *)&unk_14002cba8},
  {107},
  {(void *)&unk_14002b128},
  {33},
  {(void *)&unk_14002cbc0},
  {99},
  {(void *)&unk_14002b028},
  {1},
  {(void *)&unk_14002cbd0},
  {68},
  {(void *)&unk_14002cbe0},
  {125},
  {(void *)&unk_14002cbf0},
  {183},
  {(void *)&unk_14002b030},
  {2},
  {(void *)&unk_14002cc08},
  {69},
  {(void *)&unk_14002b048},
  {4},
  {(void *)&unk_14002cc18},
  {71},
  {(void *)&unk_14002cc28},
  {135},
  {(void *)&unk_14002b050},
  {5},
  {(void *)&unk_14002cc38},
  {72},
  {(void *)&unk_14002b058},
  {6},
  {(void *)&unk_14002cc48},
  {162},
  {(void *)&unk_14002cc58},
  {145},
  {(void *)&unk_14002cc68},
  {73},
  {(void *)&unk_14002cc78},
  {179},
  {(void *)&unk_14002cc88},
  {171},
  {(void *)&unk_14002b228},
  {65},
  {(void *)&unk_14002cc98},
  {139},
  {(void *)&unk_14002b060},
  {7},
  {(void *)&unk_14002cca8},
  {74},
  {(void *)&unk_14002b068},
  {8},
  {(void *)&unk_14002ccb8},
  {163},
  {(void *)&unk_14002ccc8},
  {205},
  {(void *)&unk_14002ccd8},
  {172},
  {(void *)&unk_14002cce8},
  {201},
  {(void *)&unk_14002ccf8},
  {146},
  {(void *)&unk_14002cd08},
  {186},
  {(void *)&unk_14002cd18},
  {197},
  {(void *)&unk_14002cd28},
  {180},
  {(void *)&unk_14002cd38},
  {214},
  {(void *)&unk_14002cd48},
  {208},
  {(void *)&unk_14002cd58},
  {75},
  {(void *)&unk_14002cd68},
  {192},
  {(void *)&unk_14002cd78},
  {211},
  {(void *)&unk_14002b070},
  {9},
  {(void *)&unk_14002cd88},
  {209},
  {(void *)&unk_14002cd98},
  {221},
  {(void *)&unk_14002cda8},
  {215},
  {(void *)&unk_14002cdb8},
  {202},
  {(void *)&unk_14002cdc8},
  {181},
  {(void *)&unk_14002cdd8},
  {193},
  {(void *)&unk_14002cde8},
  {212},
  {(void *)&unk_14002cdf8},
  {164},
  {(void *)&unk_14002ce08},
  {173},
  {(void *)&unk_14002ce18},
  {223},
  {(void *)&unk_14002ce28},
  {147},
  {(void *)&unk_14002ce38},
  {224},
  {(void *)&unk_14002ce48},
  {187},
  {(void *)&unk_14002ce58},
  {206},
  {(void *)&unk_14002ce68},
  {225},
  {(void *)&unk_14002ce78},
  {219},
  {(void *)&unk_14002ce88},
  {222},
  {(void *)&unk_14002ce98},
  {217},
  {(void *)&unk_14002cea8},
  {198},
  {(void *)&unk_14002b138},
  {35},
  {(void *)&unk_14002ceb8},
  {101},
  {(void *)&unk_14002b170},
  {42},
  {(void *)&unk_14002cec8},
  {108},
  {(void *)&unk_14002b150},
  {38},
  {(void *)&unk_14002ced8},
  {104},
  {(void *)&unk_14002b078},
  {10},
  {(void *)&unk_14002cee8},
  {76},
  {(void *)&unk_14002b190},
  {46},
  {(void *)&unk_14002cef8},
  {115},
  {(void *)&unk_14002b080},
  {11},
  {(void *)&unk_14002cf08},
  {148},
  {(void *)&unk_14002cf18},
  {165},
  {(void *)&unk_14002cf28},
  {174},
  {(void *)&unk_14002cf38},
  {77},
  {(void *)&unk_14002cf48},
  {182},
  {(void *)&unk_14002cf58},
  {188},
  {(void *)&unk_14002b210},
  {62},
  {(void *)&unk_14002cf68},
  {136},
  {(void *)&unk_14002b1d8},
  {55},
  {(void *)&unk_14002cf78},
  {127},
  {(void *)&unk_14002b088},
  {12},
  {(void *)&unk_14002cf88},
  {78},
  {(void *)&unk_14002b198},
  {47},
  {(void *)&unk_14002cf98},
  {116},
  {(void *)&unk_14002b0e8},
  {24},
  {(void *)&unk_14002cfa8},
  {175},
  {(void *)&unk_14002cfb8},
  {90},
  {(void *)&unk_14002b090},
  {13},
  {(void *)&unk_14002cfc8},
  {79},
  {(void *)&unk_14002b160},
  {40},
  {(void *)&unk_14002cfd8},
  {106},
  {(void *)&unk_14002b120},
  {31},
  {(void *)&unk_14002cfe8},
  {97},
  {(void *)&unk_14002b098},
  {14},
  {(void *)&unk_14002cff8},
  {80},
  {(void *)&unk_14002b0a0},
  {15},
  {(void *)&unk_14002d008},
  {149},
  {(void *)&unk_14002d018},
  {81},
  {(void *)&unk_14002b0a8},
  {16},
  {(void *)&unk_14002d028},
  {82},
  {(void *)&unk_14002b188},
  {45},
  {(void *)&unk_14002d038},
  {114},
  {(void *)&unk_14002b1a8},
  {49},
  {(void *)&unk_14002d048},
  {120},
  {(void *)&unk_14002b1f0},
  {58},
  {(void *)&unk_14002d058},
  {130},
  {(void *)&unk_14002b0b0},
  {17},
  {(void *)&unk_14002b218},
  {63},
  {(void *)&unk_14002d068},
  {137},
  {(void *)&unk_14002d078},
  {83},
  {(void *)&unk_14002b1b0},
  {50},
  {(void *)&unk_14002d088},
  {121},
  {(void *)&unk_14002b148},
  {37},
  {(void *)&unk_14002d098},
  {103},
  {(void *)&unk_14002b140},
  {36},
  {(void *)&unk_14002d0a8},
  {102},
  {(void *)&unk_14002d0b8},
  {142},
  {(void *)&unk_14002b178},
  {43},
  {(void *)&unk_14002d0c8},
  {109},
  {(void *)&unk_14002d0d8},
  {131},
  {(void *)&unk_14002b208},
  {61},
  {(void *)&unk_14002d0e8},
  {134},
  {(void *)&unk_14002b1f8},
  {59},
  {(void *)&unk_14002d0f8},
  {132},
  {(void *)&unk_14002b1a0},
  {48},
  {(void *)&unk_14002d108},
  {157},
  {(void *)&unk_14002d118},
  {119},
  {(void *)&unk_14002d128},
  {117},
  {(void *)&unk_14002d138},
  {85},
  {(void *)&unk_14002b0b8},
  {18},
  {(void *)&unk_14002d148},
  {150},
  {(void *)&unk_14002d158},
  {84},
  {(void *)&unk_14002d168},
  {151},
  {(void *)&unk_14002b0c0},
  {19},
  {(void *)&unk_14002d178},
  {141},
  {(void *)&unk_14002b1d0},
  {54},
  {(void *)&unk_14002d188},
  {126},
  {(void *)&unk_14002b0c8},
  {20},
  {(void *)&unk_14002d198},
  {86},
  {(void *)&unk_14002b0d0},
  {21},
  {(void *)&unk_14002d1a8},
  {87},
  {(void *)&unk_14002d1b8},
  {152},
  {(void *)&unk_14002d1c8},
  {140},
  {(void *)&unk_14002d1d8},
  {159},
  {(void *)&unk_14002d1e8},
  {168},
  {(void *)&unk_14002b0d8},
  {22},
  {(void *)&unk_14002d1f8},
  {88},
  {(void *)&unk_14002b0e0},
  {23},
  {(void *)&unk_14002d208},
  {89},
  {(void *)&unk_14002b200},
  {60},
  {(void *)&unk_14002d218},
  {133},
  {(void *)&unk_14002d228},
  {167},
  {(void *)&unk_14002d238},
  {118},
  {(void *)&unk_14002d248},
  {156},
  {(void *)&unk_14002b0f0},
  {25},
  {(void *)&unk_14002d258},
  {91},
  {(void *)&unk_14002b130},
  {34},
  {(void *)&unk_14002d268},
  {100},
  {(void *)&unk_14002d278},
  {190},
  {(void *)&unk_14002d288},
  {195},
  {(void *)&unk_14002d298},
  {176},
  {(void *)&unk_14002d2a8},
  {184},
  {(void *)&unk_14002d2b8},
  {203},
  {(void *)&unk_14002d2c8},
  {199},
  {(void *)&unk_14002b0f8},
  {26},
  {(void *)&unk_14002d2d8},
  {92},
  {(void *)&unk_14002bc30},
  {227},
  {(void *)&unk_14002d2e8},
  {194},
  {(void *)&unk_14002d300},
  {189},
  {(void *)&unk_14002d318},
  {166},
  {(void *)&unk_14002d330},
  {153},
  {(void *)&unk_14002b100},
  {27},
  {(void *)&unk_14002d348},
  {154},
  {(void *)&unk_14002d358},
  {93},
  {(void *)&unk_14002b1b8},
  {51},
  {(void *)&unk_14002d368},
  {122},
  {(void *)&unk_14002b220},
  {64},
  {(void *)&unk_14002d378},
  {138},
  {(void *)&unk_14002b1e0},
  {56},
  {(void *)&unk_14002d388},
  {128},
  {(void *)&unk_14002b1e8},
  {57},
  {(void *)&unk_14002d398},
  {129},
  {(void *)&unk_14002b108},
  {28},
  {(void *)&unk_14002d3a8},
  {94},
  {(void *)&unk_14002d3b8},
  {110},
  {(void *)&unk_14002b110},
  {29},
  {(void *)&unk_14002d3c8},
  {95},
  {(void *)&unk_14002b1c8},
  {53},
  {(void *)&unk_14002d3d8},
  {124},
  {(char *)&unk_140029fd2 + 514},
  {32},
  {(void *)&unk_14002d3e8},
  {98},
  {(void *)&unk_14002b118},
  {30},
  {(void *)&unk_14002d3f8},
  {96},
  {(void *)&unk_14002b1c0},
  {52},
  {(void *)&unk_14002d408},
  {158},
  {(void *)&unk_14002d420},
  {123},
  {(void *)&unk_14002b158},
  {39},
  {(void *)&unk_14002d438},
  {105},
  {(void *)&unk_14002d448},
  {111},
  {(void *)&unk_14002d458},
  {3},
  {(void *)&unk_14002d468},
  {226},
  {(void *)&unk_14002d478},
  {144},
  {(void *)&unk_14002d488},
  {161},
  {(void *)&unk_14002d498},
  {178},
  {(void *)&unk_14002d4a8},
  {170},
  {(void *)&unk_14002d4b8},
  {70},
  {(void *)&unk_14002d4c8},
  {112, 0, 0, 0, 0, 0, 0, 0, 97, 0, 102, 0, 45, 0, 122, 0, 97, 0, 0, 0, 0, 0, 0, 0, 97, 0, 114, 0, 45, 0, 97, 0, 101, 0, 0, 0, 0, 0, 0, 0, 97, 
  0, 114, 0, 45, 0, 98, 0, 104, 0, 0, 0, 0, 0, 0, 0, 97, 0, 114, 0, 45, 0, 100, 0, 122, 0, 0, 0, 0, 0, 0, 0, 97, 0, 114, 0, 45, 0, 101, 0, 103, 
  0, 0, 0, 0, 0, 0, 0, 97, 0, 114, 0, 45, 0, 105, 0, 113, 0, 0, 0, 0, 0, 0, 0, 97, 0, 114, 0, 45, 0, 106, 0, 111, 0, 0, 0, 0, 0, 0, 0, 97, 0, 
  114, 0, 45, 0, 107, 0, 119, 0, 0, 0, 0, 0, 0, 0, 97, 0, 114, 0, 45, 0, 108, 0, 98, 0, 0, 0, 0, 0, 0, 0, 97, 0, 114, 0, 45, 0, 108, 0, 121, 0, 
  0, 0, 0, 0, 0, 0, 97, 0, 114, 0, 45, 0, 109, 0, 97, 0, 0, 0, 0, 0, 0, 0, 97, 0, 114, 0, 45, 0, 111, 0, 109, 0, 0, 0, 0, 0, 0, 0, 97, 0, 114, 
  0, 45, 0, 113, 0, 97, 0, 0, 0, 0, 0, 0, 0, 97, 0, 114, 0, 45, 0, 115, 0, 97, 0, 0, 0, 0, 0, 0, 0, 97, 0, 114, 0, 45, 0, 115, 0, 121, 0, 0, 0, 
  0, 0, 0, 0, 97, 0, 114, 0, 45, 0, 116, 0, 110, 0, 0, 0, 0, 0, 0, 0, 97, 0, 114, 0, 45, 0, 121, 0, 101, 0, 0, 0, 0, 0, 0, 0, 97, 0, 122, 0, 
  45, 0, 97, 0, 122, 0, 45, 0, 99, 0, 121, 0, 114, 0, 108, 0, 0, 0, 0, 0, 97, 0, 122, 0, 45, 0, 97, 0, 122, 0, 45, 0, 108, 0, 97, 0, 116, 0, 
  110, 0, 0, 0, 0, 0, 98, 0, 101, 0, 45, 0, 98, 0, 121, 0, 0, 0, 0, 0, 0, 0, 98, 0, 103, 0, 45, 0, 98, 0, 103, 0, 0, 0, 0, 0, 0, 0, 98, 0, 110, 
  0, 45, 0, 105, 0, 110, 0, 0, 0, 0, 0, 0, 0, 98, 0, 115, 0, 45, 0, 98, 0, 97, 0, 45, 0, 108, 0, 97, 0, 116, 0, 110, 0, 0, 0, 0, 0, 99, 0, 97, 
  0, 45, 0, 101, 0, 115, 0, 0, 0, 0, 0, 0, 0, 99, 0, 115, 0, 45, 0, 99, 0, 122, 0, 0, 0, 0, 0, 0, 0, 99, 0, 121, 0, 45, 0, 103, 0, 98, 0, 0, 0, 
  0, 0, 0, 0, 100, 0, 97, 0, 45, 0, 100, 0, 107, 0, 0, 0, 0, 0, 0, 0, 100, 0, 101, 0, 45, 0, 97, 0, 116, 0, 0, 0, 0, 0, 0, 0, 100, 0, 101, 0, 
  45, 0, 99, 0, 104, 0, 0, 0, 0, 0, 0, 0, 100, 0, 101, 0, 45, 0, 100, 0, 101, 0, 0, 0, 0, 0, 0, 0, 100, 0, 101, 0, 45, 0, 108, 0, 105, 0, 0, 0, 
  0, 0, 0, 0, 100, 0, 101, 0, 45, 0, 108, 0, 117, 0, 0, 0, 0, 0, 0, 0, 100, 0, 105, 0, 118, 0, 45, 0, 109, 0, 118, 0, 0, 0, 0, 0, 101, 0, 108, 
  0, 45, 0, 103, 0, 114, 0, 0, 0, 0, 0, 0, 0, 101, 0, 110, 0, 45, 0, 97, 0, 117, 0, 0, 0, 0, 0, 0, 0, 101, 0, 110, 0, 45, 0, 98, 0, 122, 0, 0, 
  0, 0, 0, 0, 0, 101, 0, 110, 0, 45, 0, 99, 0, 97, 0, 0, 0, 0, 0, 0, 0, 101, 0, 110, 0, 45, 0, 99, 0, 98, 0, 0, 0, 0, 0, 0, 0, 101, 0, 110, 0, 
  45, 0, 103, 0, 98, 0, 0, 0, 0, 0, 0, 0, 101, 0, 110, 0, 45, 0, 105, 0, 101, 0, 0, 0, 0, 0, 0, 0, 101, 0, 110, 0, 45, 0, 106, 0, 109, 0, 0, 0, 
  0, 0, 0, 0, 101, 0, 110, 0, 45, 0, 110, 0, 122, 0, 0, 0, 0, 0, 0, 0, 101, 0, 110, 0, 45, 0, 112, 0, 104, 0, 0, 0, 0, 0, 0, 0, 101, 0, 110, 0, 
  45, 0, 116, 0, 116, 0, 0, 0, 0, 0, 0, 0, 101, 0, 110, 0, 45, 0, 117, 0, 115, 0, 0, 0, 0, 0, 0, 0, 101, 0, 110, 0, 45, 0, 122, 0, 97, 0, 0, 0, 
  0, 0, 0, 0, 101, 0, 110, 0, 45, 0, 122, 0, 119, 0, 0, 0, 0, 0, 0, 0, 101, 0, 115, 0, 45, 0, 97, 0, 114, 0, 0, 0, 0, 0, 0, 0, 101, 0, 115, 0, 
  45, 0, 98, 0, 111, 0, 0, 0, 0, 0, 0, 0, 101, 0, 115, 0, 45, 0, 99, 0, 108, 0, 0, 0, 0, 0, 0, 0, 101, 0, 115, 0, 45, 0, 99, 0, 111, 0, 0, 0, 
  0, 0, 0, 0, 101, 0, 115, 0, 45, 0, 99, 0, 114, 0, 0, 0, 0, 0, 0, 0, 101, 0, 115, 0, 45, 0, 100, 0, 111, 0, 0, 0, 0, 0, 0, 0, 101, 0, 115, 0, 
  45, 0, 101, 0, 99, 0, 0, 0, 0, 0, 0, 0, 101, 0, 115, 0, 45, 0, 101, 0, 115, 0, 0, 0, 0, 0, 0, 0, 101, 0, 115, 0, 45, 0, 103, 0, 116, 0, 0, 0, 
  0, 0, 0, 0, 101, 0, 115, 0, 45, 0, 104, 0, 110, 0, 0, 0, 0, 0, 0, 0, 101, 0, 115, 0, 45, 0, 109, 0, 120, 0, 0, 0, 0, 0, 0, 0, 101, 0, 115, 0, 
  45, 0, 110, 0, 105, 0, 0, 0, 0, 0, 0, 0, 101, 0, 115, 0, 45, 0, 112, 0, 97, 0, 0, 0, 0, 0, 0, 0, 101, 0, 115, 0, 45, 0, 112, 0, 101, 0, 0, 0, 
  0, 0, 0, 0, 101, 0, 115, 0, 45, 0, 112, 0, 114, 0, 0, 0, 0, 0, 0, 0, 101, 0, 115, 0, 45, 0, 112, 0, 121, 0, 0, 0, 0, 0, 0, 0, 101, 0, 115, 0, 
  45, 0, 115, 0, 118, 0, 0, 0, 0, 0, 0, 0, 101, 0, 115, 0, 45, 0, 117, 0, 121, 0, 0, 0, 0, 0, 0, 0, 101, 0, 115, 0, 45, 0, 118, 0, 101, 0, 0, 
  0, 0, 0, 0, 0, 101, 0, 116, 0, 45, 0, 101, 0, 101, 0, 0, 0, 0, 0, 0, 0, 101, 0, 117, 0, 45, 0, 101, 0, 115, 0, 0, 0, 0, 0, 0, 0, 102, 0, 97, 
  0, 45, 0, 105, 0, 114, 0, 0, 0, 0, 0, 0, 0, 102, 0, 105, 0, 45, 0, 102, 0, 105, 0, 0, 0, 0, 0, 0, 0, 102, 0, 111, 0, 45, 0, 102, 0, 111, 0, 
  0, 0, 0, 0, 0, 0, 102, 0, 114, 0, 45, 0, 98, 0, 101, 0, 0, 0, 0, 0, 0, 0, 102, 0, 114, 0, 45, 0, 99, 0, 97, 0, 0, 0, 0, 0, 0, 0, 102, 0, 114, 
  0, 45, 0, 99, 0, 104, 0, 0, 0, 0, 0, 0, 0, 102, 0, 114, 0, 45, 0, 102, 0, 114, 0, 0, 0, 0, 0, 0, 0, 102, 0, 114, 0, 45, 0, 108, 0, 117, 0, 0, 
  0, 0, 0, 0, 0, 102, 0, 114, 0, 45, 0, 109, 0, 99, 0, 0, 0, 0, 0, 0, 0, 103, 0, 108, 0, 45, 0, 101, 0, 115, 0, 0, 0, 0, 0, 0, 0, 103, 0, 117, 
  0, 45, 0, 105, 0, 110, 0, 0, 0, 0, 0, 0, 0, 104, 0, 101, 0, 45, 0, 105, 0, 108, 0, 0, 0, 0, 0, 0, 0, 104, 0, 105, 0, 45, 0, 105, 0, 110, 0, 
  0, 0, 0, 0, 0, 0, 104, 0, 114, 0, 45, 0, 98, 0, 97, 0, 0, 0, 0, 0, 0, 0, 104, 0, 114, 0, 45, 0, 104, 0, 114, 0, 0, 0, 0, 0, 0, 0, 104, 0, 
  117, 0, 45, 0, 104, 0, 117, 0, 0, 0, 0, 0, 0, 0, 104, 0, 121, 0, 45, 0, 97, 0, 109, 0, 0, 0, 0, 0, 0, 0, 105, 0, 100, 0, 45, 0, 105, 0, 100, 
  0, 0, 0, 0, 0, 0, 0, 105, 0, 115, 0, 45, 0, 105, 0, 115, 0, 0, 0, 0, 0, 0, 0, 105, 0, 116, 0, 45, 0, 99, 0, 104, 0, 0, 0, 0, 0, 0, 0, 105, 0, 
  116, 0, 45, 0, 105, 0, 116, 0, 0, 0, 0, 0, 0, 0, 106, 0, 97, 0, 45, 0, 106, 0, 112, 0, 0, 0, 0, 0, 0, 0, 107, 0, 97, 0, 45, 0, 103, 0, 101, 
  0, 0, 0, 0, 0, 0, 0, 107, 0, 107, 0, 45, 0, 107, 0, 122, 0, 0, 0, 0, 0, 0, 0, 107, 0, 110, 0, 45, 0, 105, 0, 110, 0, 0, 0, 0, 0, 0, 0, 107, 
  0, 111, 0, 107, 0, 45, 0, 105, 0, 110, 0, 0, 0, 0, 0, 107, 0, 111, 0, 45, 0, 107, 0, 114, 0, 0, 0, 0, 0, 0, 0, 107, 0, 121, 0, 45, 0, 107, 0, 
  103, 0, 0, 0, 0, 0, 0, 0, 108, 0, 116, 0, 45, 0, 108, 0, 116, 0, 0, 0, 0, 0, 0, 0, 108, 0, 118, 0, 45, 0, 108, 0, 118, 0, 0, 0, 0, 0, 0, 0, 
  109, 0, 105, 0, 45, 0, 110, 0, 122, 0, 0, 0, 0, 0, 0, 0, 109, 0, 107, 0, 45, 0, 109, 0, 107, 0, 0, 0, 0, 0, 0, 0, 109, 0, 108, 0, 45, 0, 105, 
  0, 110, 0, 0, 0, 0, 0, 0, 0, 109, 0, 110, 0, 45, 0, 109, 0, 110, 0, 0, 0, 0, 0, 0, 0, 109, 0, 114, 0, 45, 0, 105, 0, 110, 0, 0, 0, 0, 0, 0, 
  0, 109, 0, 115, 0, 45, 0, 98, 0, 110, 0, 0, 0, 0, 0, 0, 0, 109, 0, 115, 0, 45, 0, 109, 0, 121, 0, 0, 0, 0, 0, 0, 0, 109, 0, 116, 0, 45, 0, 
  109, 0, 116, 0, 0, 0, 0, 0, 0, 0, 110, 0, 98, 0, 45, 0, 110, 0, 111, 0, 0, 0, 0, 0, 0, 0, 110, 0, 108, 0, 45, 0, 98, 0, 101, 0, 0, 0, 0, 0, 
  0, 0, 110, 0, 108, 0, 45, 0, 110, 0, 108, 0, 0, 0, 0, 0, 0, 0, 110, 0, 110, 0, 45, 0, 110, 0, 111, 0, 0, 0, 0, 0, 0, 0, 110, 0, 115, 0, 45, 
  0, 122, 0, 97, 0, 0, 0, 0, 0, 0, 0, 112, 0, 97, 0, 45, 0, 105, 0, 110, 0, 0, 0, 0, 0, 0, 0, 112, 0, 108, 0, 45, 0, 112, 0, 108, 0, 0, 0, 0, 
  0, 0, 0, 112, 0, 116, 0, 45, 0, 98, 0, 114, 0, 0, 0, 0, 0, 0, 0, 112, 0, 116, 0, 45, 0, 112, 0, 116, 0, 0, 0, 0, 0, 0, 0, 113, 0, 117, 0, 
  122, 0, 45, 0, 98, 0, 111, 0, 0, 0, 0, 0, 113, 0, 117, 0, 122, 0, 45, 0, 101, 0, 99, 0, 0, 0, 0, 0, 113, 0, 117, 0, 122, 0, 45, 0, 112, 0, 
  101, 0, 0, 0, 0, 0, 114, 0, 111, 0, 45, 0, 114, 0, 111, 0, 0, 0, 0, 0, 0, 0, 114, 0, 117, 0, 45, 0, 114, 0, 117, 0, 0, 0, 0, 0, 0, 0, 115, 0, 
  97, 0, 45, 0, 105, 0, 110, 0, 0, 0, 0, 0, 0, 0, 115, 0, 101, 0, 45, 0, 102, 0, 105, 0, 0, 0, 0, 0, 0, 0, 115, 0, 101, 0, 45, 0, 110, 0, 111, 
  0, 0, 0, 0, 0, 0, 0, 115, 0, 101, 0, 45, 0, 115, 0, 101, 0, 0, 0, 0, 0, 0, 0, 115, 0, 107, 0, 45, 0, 115, 0, 107, 0, 0, 0, 0, 0, 0, 0, 115, 
  0, 108, 0, 45, 0, 115, 0, 105, 0, 0, 0, 0, 0, 0, 0, 115, 0, 109, 0, 97, 0, 45, 0, 110, 0, 111, 0, 0, 0, 0, 0, 115, 0, 109, 0, 97, 0, 45, 0, 
  115, 0, 101, 0, 0, 0, 0, 0, 115, 0, 109, 0, 106, 0, 45, 0, 110, 0, 111, 0, 0, 0, 0, 0, 115, 0, 109, 0, 106, 0, 45, 0, 115, 0, 101, 0, 0, 0, 
  0, 0, 115, 0, 109, 0, 110, 0, 45, 0, 102, 0, 105, 0, 0, 0, 0, 0, 115, 0, 109, 0, 115, 0, 45, 0, 102, 0, 105, 0, 0, 0, 0, 0, 115, 0, 113, 0, 
  45, 0, 97, 0, 108, 0, 0, 0, 0, 0, 0, 0, 115, 0, 114, 0, 45, 0, 98, 0, 97, 0, 45, 0, 99, 0, 121, 0, 114, 0, 108, 0, 0, 0, 0, 0, 115, 0, 114, 
  0, 45, 0, 98, 0, 97, 0, 45, 0, 108, 0, 97, 0, 116, 0, 110, 0, 0, 0, 0, 0, 115, 0, 114, 0, 45, 0, 115, 0, 112, 0, 45, 0, 99, 0, 121, 0, 114, 
  0, 108, 0, 0, 0, 0, 0, 115, 0, 114, 0, 45, 0, 115, 0, 112, 0, 45, 0, 108, 0, 97, 0, 116, 0, 110, 0, 0, 0, 0, 0, 115, 0, 118, 0, 45, 0, 102, 
  0, 105, 0, 0, 0, 0, 0, 0, 0, 115, 0, 118, 0, 45, 0, 115, 0, 101, 0, 0, 0, 0, 0, 0, 0, 115, 0, 119, 0, 45, 0, 107, 0, 101, 0, 0, 0, 0, 0, 0, 
  0, 115, 0, 121, 0, 114, 0, 45, 0, 115, 0, 121, 0, 0, 0, 0, 0, 116, 0, 97, 0, 45, 0, 105, 0, 110, 0, 0, 0, 0, 0, 0, 0, 116, 0, 101, 0, 45, 0, 
  105, 0, 110, 0, 0, 0, 0, 0, 0, 0, 116, 0, 104, 0, 45, 0, 116, 0, 104, 0, 0, 0, 0, 0, 0, 0, 116, 0, 110, 0, 45, 0, 122, 0, 97, 0, 0, 0, 0, 0, 
  0, 0, 116, 0, 114, 0, 45, 0, 116, 0, 114, 0, 0, 0, 0, 0, 0, 0, 116, 0, 116, 0, 45, 0, 114, 0, 117, 0, 0, 0, 0, 0, 0, 0, 117, 0, 107, 0, 45, 
  0, 117, 0, 97, 0, 0, 0, 0, 0, 0, 0, 117, 0, 114, 0, 45, 0, 112, 0, 107, 0, 0, 0, 0, 0, 0, 0, 117, 0, 122, 0, 45, 0, 117, 0, 122, 0, 45, 0, 
  99, 0, 121, 0, 114, 0, 108, 0, 0, 0, 0, 0, 117, 0, 122, 0, 45, 0, 117, 0, 122, 0, 45, 0, 108, 0, 97, 0, 116, 0, 110, 0, 0, 0, 0, 0, 118, 0, 
  105, 0, 45, 0, 118, 0, 110, 0, 0, 0, 0, 0, 0, 0, 120, 0, 104, 0, 45, 0, 122, 0, 97, 0, 0, 0, 0, 0, 0, 0, 122, 0, 104, 0, 45, 0, 99, 0, 104, 
  0, 115, 0, 0, 0, 0, 0, 122, 0, 104, 0, 45, 0, 99, 0, 104, 0, 116, 0, 0, 0, 0, 0, 122, 0, 104, 0, 45, 0, 99, 0, 110, 0, 0, 0, 0, 0, 0, 0, 122, 
  0, 104, 0, 45, 0, 104, 0, 107, 0, 0, 0, 0, 0, 0, 0, 122, 0, 104, 0, 45, 0, 109, 0, 111, 0, 0, 0, 0, 0, 0, 0, 122, 0, 104, 0, 45, 0, 115, 0, 
  103, 0, 0, 0, 0, 0, 0, 0, 122, 0, 104, 0, 45, 0, 116, 0, 119, 0, 0, 0, 0, 0, 0, 0, 122, 0, 117, 0, 45, 0, 122, 0, 97, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 228, 11, 84, 2, 0, 0, 0, 0, 0, 16, 99, 45, 94, 199, 107, 5, 0, 0, 0, 0, 0, 0, 64, 234, 237, 116, 70, 208, 156, 44, 
  159, 12, 0, 0, 0, 0, 97, 245, 185, 171, 191, 164, 92, 195, 241, 41, 99, 29, 0, 0, 0, 0, 0, 100, 181, 253, 52, 5, 196, 210, 135, 102, 146, 
  249, 21, 59, 108, 68, 0, 0, 0, 0, 0, 0, 16, 217, 144, 101, 148, 44, 66, 98, 215, 1, 69, 34, 154, 23, 38, 39, 79, 159, 0, 0, 0, 64, 2, 149, 7, 
  193, 137, 86, 36, 28, 167, 250, 197, 103, 109, 200, 115, 220, 109, 173, 235, 114, 1, 0, 0, 0, 0, 193, 206, 100, 39, 162, 99, 202, 24, 164, 
  239, 37, 123, 209, 205, 112, 239, 223, 107, 31, 62, 234, 157, 95, 3, 0, 0, 0, 0, 0, 228, 110, 254, 195, 205, 106, 12, 188, 102, 50, 31, 57, 
  46, 3, 2, 69, 90, 37, 248, 210, 113, 86, 74, 194, 195, 218, 7, 0, 0, 16, 143, 46, 168, 8, 67, 178, 170, 124, 26, 33, 142, 64, 206, 138, 243, 
  11, 206, 196, 132, 39, 11, 235, 124, 195, 148, 37, 173, 73, 18, 0, 0, 0, 64, 26, 221, 218, 84, 159, 204, 191, 97, 89, 220, 171, 171, 92, 199, 
  12, 68, 5, 245, 103, 22, 188, 209, 82, 175, 183, 251, 41, 141, 143, 96, 148, 42, 0, 0, 0, 0, 0, 33, 12, 138, 187, 23, 164, 142, 175, 86, 169, 
  159, 71, 6, 54, 178, 75, 93, 224, 95, 220, 128, 10, 170, 254, 240, 64, 217, 142, 168, 208, 128, 26, 107, 35, 99, 0, 0, 100, 56, 76, 50, 150, 
  199, 87, 131, 213, 66, 74, 228, 97, 34, 169, 217, 61, 16, 60, 189, 114, 243, 229, 145, 116, 21, 89, 192, 13, 166, 29, 236, 108, 217, 42, 16, 
  211, 230, 0, 0, 0, 16, 133, 30, 91, 97, 79, 110, 105, 42, 123, 24, 28, 226, 80, 4, 43, 52, 221, 47, 238, 39, 80, 99, 153, 113, 201, 166, 22, 
  233, 74, 142, 40, 46, 8, 23, 111, 110, 73, 26, 110, 25, 2, 0, 0, 0, 64, 50, 38, 64, 173, 4, 80, 114, 30, 249, 213, 209, 148, 41, 187, 205, 
  91, 102, 150, 46, 59, 162, 219, 125, 250, 101, 172, 83, 222, 119, 155, 162, 32, 176, 83, 249, 191, 198, 171, 37, 148, 75, 77, 227, 4, 0, 129, 
  45, 195, 251, 244, 208, 34, 82, 80, 40, 15, 183, 243, 242, 19, 87, 19, 20, 66, 220, 125, 93, 57, 214, 153, 25, 89, 248, 28, 56, 146, 0, 214, 
  20, 179, 134, 185, 119, 165, 122, 97, 254, 183, 18, 106, 97, 11, 0, 0, 228, 17, 29, 141, 103, 195, 86, 32, 31, 148, 58, 139, 54, 9, 155, 8, 
  105, 112, 189, 190, 101, 118, 32, 235, 196, 38, 155, 157, 232, 103, 21, 110, 9, 21, 157, 43, 242, 50, 113, 19, 81, 72, 190, 206, 162, 229, 
  69, 82, 127, 26, 0, 0, 0, 16, 187, 120, 148, 247, 2, 192, 116, 27, 140, 0, 93, 240, 176, 117, 198, 219, 169, 20, 185, 217, 226, 223, 114, 15, 
  101, 76, 75, 40, 119, 22, 224, 246, 109, 194, 145, 67, 81, 207, 201, 149, 39, 85, 171, 226, 214, 39, 230, 168, 156, 166, 177, 61, 0, 0, 0, 0, 
  64, 74, 208, 236, 244, 240, 136, 35, 127, 197, 109, 10, 88, 111, 4, 191, 67, 195, 93, 45, 248, 72, 8, 17, 238, 28, 89, 160, 250, 40, 240, 
  244, 205, 63, 165, 46, 25, 160, 113, 214, 188, 135, 68, 105, 125, 1, 110, 249, 16, 157, 86, 26, 121, 117, 164, 143, 0, 0, 225, 178, 185, 60, 
  117, 136, 130, 147, 22, 63, 205, 107, 58, 180, 137, 222, 135, 158, 8, 70, 69, 77, 104, 12, 166, 219, 253, 145, 147, 36, 223, 19, 236, 104, 
  48, 39, 68, 180, 153, 238, 65, 129, 182, 195, 202, 2, 88, 241, 81, 104, 217, 162, 37, 118, 125, 141, 113, 78, 1, 0, 0, 100, 251, 230, 131, 
  90, 242, 15, 173, 87, 148, 17, 181, 128, 0, 102, 181, 41, 32, 207, 210, 197, 215, 125, 109, 63, 165, 28, 77, 183, 205, 222, 112, 157, 218, 
  61, 65, 22, 183, 78, 202, 208, 113, 152, 19, 228, 215, 144, 58, 64, 79, 226, 63, 171, 249, 111, 119, 77, 38, 230, 175, 10, 3, 0, 0, 0, 16, 
  49, 85, 171, 9, 210, 88, 12, 166, 203, 38, 97, 86, 135, 131, 28, 106, 193, 244, 135, 117, 118, 232, 68, 44, 207, 71, 160, 65, 158, 5, 8, 201, 
  62, 6, 186, 160, 232, 200, 207, 231, 85, 192, 250, 225, 178, 68, 1, 239, 176, 126, 32, 36, 115, 37, 114, 209, 129, 249, 184, 228, 174, 5, 21, 
  7, 64, 98, 59, 122, 79, 93, 164, 206, 51, 65, 226, 79, 109, 109, 15, 33, 242, 51, 86, 229, 86, 19, 193, 37, 151, 215, 235, 40, 132, 235, 150, 
  211, 119, 59, 73, 30, 174, 45, 31, 71, 32, 56, 173, 150, 209, 206, 250, 138, 219, 205, 222, 78, 134, 192, 104, 85, 161, 93, 105, 178, 137, 
  60, 18, 36, 113, 69, 125, 16, 0, 0, 65, 28, 39, 74, 23, 110, 87, 174, 98, 236, 170, 137, 34, 239, 221, 251, 162, 182, 228, 239, 225, 23, 242, 
  189, 102, 51, 128, 136, 180, 55, 62, 44, 184, 191, 145, 222, 172, 25, 8, 100, 244, 212, 78, 106, 255, 53, 14, 106, 86, 103, 20, 185, 219, 64, 
  202, 59, 42, 120, 104, 155, 50, 107, 217, 197, 175, 245, 188, 105, 100, 38, 0, 0, 0, 228, 244, 95, 128, 251, 175, 209, 85, 237, 168, 32, 74, 
  155, 248, 87, 151, 171, 10, 254, 174, 1, 123, 166, 44, 74, 105, 149, 191, 30, 41, 28, 196, 199, 170, 210, 213, 216, 118, 199, 54, 209, 12, 
  85, 218, 147, 144, 157, 199, 154, 168, 203, 75, 37, 24, 118, 240, 13, 9, 136, 168, 247, 116, 16, 31, 58, 252, 17, 72, 229, 173, 142, 99, 89, 
  16, 231, 203, 151, 232, 105, 215, 38, 62, 114, 228, 180, 134, 170, 144, 91, 34, 57, 51, 156, 117, 7, 122, 75, 145, 233, 71, 45, 119, 249, 
  110, 154, 231, 64, 11, 22, 196, 248, 146, 12, 16, 240, 95, 242, 17, 108, 195, 37, 66, 139, 249, 201, 157, 145, 11, 115, 175, 124, 255, 5, 
  133, 45, 67, 176, 105, 117, 43, 45, 44, 132, 87, 166, 16, 239, 31, 208, 0, 64, 122, 199, 229, 98, 184, 232, 106, 136, 216, 16, 229, 152, 205, 
  200, 197, 85, 137, 16, 85, 182, 89, 208, 212, 190, 251, 88, 49, 130, 184, 3, 25, 69, 76, 3, 57, 201, 77, 25, 172, 0, 197, 31, 226, 192, 76, 
  121, 161, 128, 201, 59, 209, 45, 177, 233, 248, 34, 109, 94, 154, 137, 56, 123, 216, 25, 121, 206, 114, 118, 198, 120, 159, 185, 229, 121, 
  78, 3, 148, 228, 1, 0, 0, 0, 0, 0, 0, 161, 233, 212, 92, 108, 111, 125, 228, 155, 231, 217, 59, 249, 161, 111, 98, 119, 81, 52, 139, 198, 
  232, 89, 43, 222, 88, 222, 60, 207, 88, 255, 70, 34, 21, 124, 87, 168, 89, 117, 231, 38, 83, 103, 119, 23, 99, 183, 230, 235, 95, 10, 253, 
  227, 105, 57, 232, 51, 53, 160, 5, 168, 135, 185, 49, 246, 67, 15, 31, 33, 219, 67, 90, 216, 150, 245, 27, 171, 162, 25, 63, 104, 4, 0, 0, 0, 
  100, 254, 125, 190, 47, 4, 201, 75, 176, 237, 245, 225, 218, 78, 161, 143, 115, 219, 9, 228, 156, 238, 79, 103, 13, 159, 21, 169, 214, 181, 
  181, 246, 14, 150, 56, 115, 145, 194, 73, 235, 204, 151, 43, 95, 149, 63, 56, 15, 246, 179, 145, 32, 20, 55, 120, 209, 223, 66, 209, 193, 
  222, 34, 62, 21, 87, 223, 175, 138, 95, 229, 245, 119, 139, 202, 231, 163, 91, 82, 47, 3, 61, 79, 231, 66, 10, 0, 0, 0, 0, 16, 221, 244, 82, 
  9, 69, 93, 225, 66, 180, 174, 46, 52, 179, 163, 111, 163, 205, 63, 110, 122, 40, 180, 247, 119, 193, 75, 208, 200, 210, 103, 224, 248, 168, 
  174, 103, 59, 201, 173, 179, 86, 200, 108, 11, 157, 157, 149, 0, 193, 72, 91, 61, 138, 190, 74, 244, 54, 217, 82, 77, 232, 219, 113, 197, 33, 
  28, 249, 9, 129, 69, 74, 106, 216, 170, 215, 124, 76, 225, 8, 156, 165, 155, 117, 0, 136, 60, 228, 23, 0, 0, 0, 0, 0, 64, 146, 212, 16, 241, 
  4, 190, 114, 100, 24, 12, 193, 54, 135, 251, 171, 120, 20, 41, 175, 81, 252, 57, 151, 235, 37, 21, 48, 43, 76, 11, 14, 3, 161, 59, 60, 254, 
  40, 186, 252, 136, 119, 88, 67, 158, 184, 164, 228, 61, 115, 194, 242, 70, 124, 152, 98, 116, 143, 15, 33, 25, 219, 174, 182, 163, 46, 178, 
  20, 80, 170, 141, 171, 57, 234, 66, 52, 150, 151, 169, 223, 223, 1, 254, 211, 243, 210, 128, 2, 121, 160, 55, 0, 0, 0, 1, 155, 156, 80, 241, 
  173, 220, 199, 44, 173, 61, 56, 55, 77, 198, 115, 208, 103, 109, 234, 6, 168, 155, 81, 248, 242, 3, 196, 162, 225, 82, 160, 58, 35, 16, 215, 
  169, 115, 133, 68, 186, 217, 18, 207, 3, 24, 135, 112, 155, 58, 220, 82, 232, 82, 178, 229, 78, 251, 23, 7, 47, 166, 77, 190, 225, 215, 171, 
  10, 79, 237, 98, 140, 123, 236, 185, 206, 33, 64, 102, 212, 0, 131, 21, 161, 230, 117, 227, 204, 242, 41, 47, 132, 129, 0, 0, 0, 0, 228, 23, 
  119, 100, 251, 245, 211, 113, 61, 118, 160, 233, 47, 20, 125, 102, 76, 244, 51, 46, 241, 184, 243, 142, 13, 15, 19, 105, 148, 76, 115, 168, 
  15, 38, 96, 64, 19, 1, 60, 10, 136, 113, 204, 33, 45, 165, 55, 239, 201, 218, 138, 180, 49, 187, 66, 65, 76, 249, 214, 108, 5, 139, 200, 184, 
  1, 5, 226, 124, 237, 151, 82, 196, 97, 195, 98, 170, 216, 218, 135, 222, 234, 51, 184, 97, 104, 240, 148, 189, 154, 204, 19, 106, 213, 193, 
  141, 45, 1, 0, 0, 0, 0, 16, 19, 232, 54, 122, 198, 158, 41, 22, 244, 10, 63, 73, 243, 207, 166, 165, 119, 163, 35, 190, 164, 130, 91, 162, 
  204, 47, 114, 16, 53, 127, 68, 157, 190, 184, 19, 194, 168, 78, 50, 76, 201, 173, 51, 158, 188, 186, 254, 172, 118, 50, 33, 76, 46, 50, 205, 
  19, 62, 180, 145, 254, 112, 54, 217, 92, 187, 133, 151, 20, 66, 253, 26, 204, 70, 248, 221, 56, 230, 210, 135, 7, 105, 23, 209, 2, 26, 254, 
  241, 181, 62, 174, 171, 185, 195, 111, 238, 8, 28, 190, 2, 0, 0, 0, 0, 0, 64, 170, 194, 64, 129, 217, 119, 248, 44, 61, 215, 225, 113, 152, 
  47, 231, 213, 9, 99, 81, 114, 221, 25, 168, 175, 70, 90, 42, 214, 206, 220, 2, 42, 254, 221, 70, 206, 141, 36, 19, 39, 173, 210, 35, 183, 25, 
  187, 4, 196, 43, 204, 6, 183, 202, 235, 177, 71, 220, 75, 9, 157, 202, 2, 220, 197, 142, 81, 230, 49, 128, 86, 195, 142, 168, 88, 47, 52, 66, 
  30, 4, 139, 20, 229, 191, 254, 19, 252, 255, 5, 15, 121, 99, 103, 253, 54, 213, 102, 118, 80, 225, 185, 98, 6, 0, 0, 0, 97, 176, 103, 26, 10, 
  1, 210, 192, 225, 5, 208, 59, 115, 18, 219, 63, 46, 159, 163, 226, 157, 178, 97, 226, 220, 99, 42, 188, 4, 38, 148, 155, 213, 112, 97, 150, 
  37, 227, 194, 185, 117, 11, 20, 33, 44, 29, 31, 96, 106, 19, 184, 162, 59, 210, 137, 115, 125, 241, 96, 223, 215, 202, 198, 43, 223, 105, 6, 
  55, 135, 184, 36, 237, 6, 147, 102, 235, 110, 73, 25, 111, 219, 141, 147, 117, 130, 116, 94, 54, 154, 110, 197, 49, 183, 144, 54, 197, 66, 
  40, 200, 142, 121, 174, 36, 222, 14, 0, 0, 0, 0, 100, 65, 193, 154, 136, 213, 153, 44, 67, 217, 26, 231, 128, 162, 46, 61, 246, 107, 61, 121, 
  73, 130, 67, 169, 231, 121, 74, 230, 253, 34, 154, 112, 214, 224, 239, 207, 202, 5, 215, 164, 141, 189, 108, 0, 100, 227, 179, 220, 78, 165, 
  110, 8, 168, 161, 158, 69, 143, 116, 200, 84, 142, 252, 87, 198, 116, 204, 212, 195, 184, 66, 110, 99, 217, 87, 204, 91, 181, 53, 233, 254, 
  19, 108, 97, 81, 196, 26, 219, 186, 149, 181, 157, 78, 241, 161, 80, 231, 249, 220, 113, 127, 99, 7, 43, 159, 47, 222, 157, 34, 0, 0, 0, 0, 
  0, 16, 137, 189, 94, 60, 86, 55, 119, 227, 56, 163, 203, 61, 79, 158, 210, 129, 44, 158, 247, 164, 116, 199, 249, 195, 151, 231, 28, 106, 56, 
  228, 95, 172, 156, 139, 243, 7, 250, 236, 136, 213, 172, 193, 90, 62, 206, 204, 175, 133, 112, 63, 31, 157, 211, 109, 45, 232, 12, 24, 125, 
  23, 111, 148, 105, 94, 225, 44, 142, 100, 72, 57, 161, 149, 17, 224, 15, 52, 88, 60, 23, 180, 148, 246, 72, 39, 189, 87, 38, 124, 46, 218, 
  139, 117, 160, 144, 128, 59, 19, 182, 219, 45, 144, 72, 207, 109, 126, 4, 228, 36, 153, 80, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 2, 2, 0, 
  0, 3, 5, 0, 0, 4, 9, 0, 1, 4, 13, 0, 1, 5, 18, 0, 1, 6, 24, 0, 2, 6, 30, 0, 2, 7, 37, 0, 2, 8, 45, 0, 3, 8, 53, 0, 3, 9, 62, 0, 3, 10, 72, 0, 
  4, 10, 82, 0, 4, 11, 93, 0, 4, 12, 105, 0, 5, 12, 117, 0, 5, 13, 130, 0, 5, 14, 144, 0, 5, 15, 159, 0, 6, 15, 174, 0, 6, 16, 190, 0, 6, 17, 
  207, 0, 7, 17, 224, 0, 7, 18, 242, 0, 7, 19, 5, 1, 8, 19, 24, 1, 8, 21, 45, 1, 8, 22, 67, 1, 9, 22, 89, 1, 9, 23, 112, 1, 9, 24, 136, 1, 10, 
  24, 160, 1, 10, 25, 185, 1, 10, 26, 211, 1, 10, 27, 238, 1, 11, 27, 9, 2, 11, 28, 37, 2, 11, 29, 10, 0, 0, 0, 100, 0, 0, 0, 232, 3, 0, 0, 16, 
  39, 0, 0, 160, 134, 1, 0, 64, 66, 15, 0, 128, 150, 152, 0, 0, 225, 245, 5, 0, 202, 154, 59, 48, 0, 0, 0, 49, 35, 73, 78, 70, 0, 0, 0, 49, 35, 
  81, 78, 65, 78, 0, 0, 49, 35, 83, 78, 65, 78, 0, 0, 49, 35, 73, 78, 68, 0, 0, 0, 84, 90, 0, 0, 0, 0, 0, 0, 255, 255, 255, 255, 30, 0, 0, 0, 
  58, 0, 0, 0, 89, 0, 0, 0, 119, 0, 0, 0, 150, 0, 0, 0, 180, 0, 0, 0, 211, 0, 0, 0, 242, 0, 0, 0, 16, 1, 0, 0, 47, 1, 0, 0, 77, 1, 0, 0, 108, 
  1, 0, 0, 0, 0, 0, 0, 255, 255, 255, 255, 30, 0, 0, 0, 59, 0, 0, 0, 90, 0, 0, 0, 120, 0, 0, 0, 151, 0, 0, 0, 181, 0, 0, 0, 212, 0, 0, 0, 243, 
  0, 0, 0, 17, 1, 0, 0, 48, 1, 0, 0, 78, 1, 0, 0, 109, 1, 0, 0, 0, 0, 0, 0, 67, 0, 79, 0, 78, 0, 79, 0, 85, 0, 84, 0, 36, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 240, 63, 0, 0, 0, 0, 0, 0, 240, 255, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 240, 127, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 248, 
  255, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 8, 0, 0, 0, 0, 0, 0, 0, 0, 0, 255, 3, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 1, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 255, 255, 255, 255, 255, 255, 15, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 240, 15, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 8, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 14, 229, 38, 21, 123, 203, 219, 63, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 120, 203, 219, 63, 
  0, 0, 0, 0, 0, 0, 0, 0, 53, 149, 113, 40, 55, 169, 168, 62, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 80, 19, 68, 211, 63, 0, 0, 0, 0, 0, 0, 0, 0, 37, 
  62, 98, 222, 63, 239, 3, 62, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 64, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 240, 63, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 224, 63, 0, 0, 0, 0, 0, 0, 0, 0, 0, 1, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 96, 63, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 224, 63, 0, 0, 0, 0, 0, 0, 0, 0, 85, 85, 85, 85, 85, 85, 213, 63, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 208, 63, 0, 0, 0, 0, 0, 0, 0, 0, 154, 153, 153, 153, 153, 153, 201, 63, 0, 0, 0, 0, 0, 0, 0, 0, 85, 85, 85, 85, 85, 85, 197, 63, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 248, 143, 192, 0, 0, 0, 0, 0, 0, 0, 0, 253, 7, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  176, 63, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 238, 63, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 241, 63, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 16, 0, 0, 0, 0, 0, 0, 0, 0, 0, 255, 255, 255, 255, 255, 255, 255, 127, 0, 0, 0, 0, 0, 0, 0, 0, 230, 84, 85, 85, 85, 85, 181, 63, 
  0, 0, 0, 0, 0, 0, 0, 0, 212, 198, 186, 153, 153, 153, 137, 63, 0, 0, 0, 0, 0, 0, 0, 0, 159, 81, 241, 7, 35, 73, 98, 63, 0, 0, 0, 0, 0, 0, 0, 
  0, 240, 255, 93, 200, 52, 128, 60, 63, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 255, 255, 255, 255, 0, 0, 0, 0, 0, 0, 0, 0, 1, 0, 0, 0, 2, 0, 0, 
  0, 3, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 144, 158, 189, 91, 63, 0, 0, 0, 112, 212, 175, 107, 63, 0, 0, 0, 96, 149, 185, 
  116, 63, 0, 0, 0, 160, 118, 148, 123, 63, 0, 0, 0, 160, 77, 52, 129, 63, 0, 0, 0, 80, 8, 155, 132, 63, 0, 0, 0, 192, 113, 254, 135, 63, 0, 0, 
  0, 128, 144, 94, 139, 63, 0, 0, 0, 240, 106, 187, 142, 63, 0, 0, 0, 160, 131, 10, 145, 63, 0, 0, 0, 224, 181, 181, 146, 63, 0, 0, 0, 80, 79, 
  95, 148, 63, 0, 0, 0, 0, 83, 7, 150, 63, 0, 0, 0, 208, 195, 173, 151, 63, 0, 0, 0, 240, 164, 82, 153, 63, 0, 0, 0, 32, 249, 245, 154, 63, 0, 
  0, 0, 112, 195, 151, 156, 63, 0, 0, 0, 160, 6, 56, 158, 63, 0, 0, 0, 176, 197, 214, 159, 63, 0, 0, 0, 160, 1, 186, 160, 63, 0, 0, 0, 32, 225, 
  135, 161, 63, 0, 0, 0, 192, 2, 85, 162, 63, 0, 0, 0, 192, 103, 33, 163, 63, 0, 0, 0, 144, 17, 237, 163, 63, 0, 0, 0, 128, 1, 184, 164, 63, 0, 
  0, 0, 224, 56, 130, 165, 63, 0, 0, 0, 16, 185, 75, 166, 63, 0, 0, 0, 64, 131, 20, 167, 63, 0, 0, 0, 192, 152, 220, 167, 63, 0, 0, 0, 208, 
  250, 163, 168, 63, 0, 0, 0, 192, 170, 106, 169, 63, 0, 0, 0, 208, 169, 48, 170, 63, 0, 0, 0, 32, 249, 245, 170, 63, 0, 0, 0, 0, 154, 186, 
  171, 63, 0, 0, 0, 144, 141, 126, 172, 63, 0, 0, 0, 16, 213, 65, 173, 63, 0, 0, 0, 160, 113, 4, 174, 63, 0, 0, 0, 112, 100, 198, 174, 63, 0, 
  0, 0, 176, 174, 135, 175, 63, 0, 0, 0, 192, 40, 36, 176, 63, 0, 0, 0, 240, 38, 132, 176, 63, 0, 0, 0, 144, 210, 227, 176, 63, 0, 0, 0, 48, 
  44, 67, 177, 63, 0, 0, 0, 64, 52, 162, 177, 63, 0, 0, 0, 96, 235, 0, 178, 63, 0, 0, 0, 16, 82, 95, 178, 63, 0, 0, 0, 224, 104, 189, 178, 63, 
  0, 0, 0, 80, 48, 27, 179, 63, 0, 0, 0, 224, 168, 120, 179, 63, 0, 0, 0, 48, 211, 213, 179, 63, 0, 0, 0, 160, 175, 50, 180, 63, 0, 0, 0, 208, 
  62, 143, 180, 63, 0, 0, 0, 32, 129, 235, 180, 63, 0, 0, 0, 48, 119, 71, 181, 63, 0, 0, 0, 96, 33, 163, 181, 63, 0, 0, 0, 64, 128, 254, 181, 
  63, 0, 0, 0, 64, 148, 89, 182, 63, 0, 0, 0, 240, 93, 180, 182, 63, 0, 0, 0, 176, 221, 14, 183, 63, 0, 0, 0, 0, 20, 105, 183, 63, 0, 0, 0, 96, 
  1, 195, 183, 63, 0, 0, 0, 48, 166, 28, 184, 63, 0, 0, 0, 0, 3, 118, 184, 63, 0, 0, 0, 48, 24, 207, 184, 63, 0, 0, 0, 64, 230, 39, 185, 63, 0, 
  0, 0, 144, 109, 128, 185, 63, 0, 0, 0, 160, 174, 216, 185, 63, 0, 0, 0, 208, 169, 48, 186, 63, 0, 0, 0, 160, 95, 136, 186, 63, 0, 0, 0, 112, 
  208, 223, 186, 63, 0, 0, 0, 176, 252, 54, 187, 63, 0, 0, 0, 208, 228, 141, 187, 63, 0, 0, 0, 48, 137, 228, 187, 63, 0, 0, 0, 64, 234, 58, 
  188, 63, 0, 0, 0, 112, 8, 145, 188, 63, 0, 0, 0, 16, 228, 230, 188, 63, 0, 0, 0, 160, 125, 60, 189, 63, 0, 0, 0, 128, 213, 145, 189, 63, 0, 
  0, 0, 0, 236, 230, 189, 63, 0, 0, 0, 160, 193, 59, 190, 63, 0, 0, 0, 176, 86, 144, 190, 63, 0, 0, 0, 160, 171, 228, 190, 63, 0, 0, 0, 192, 
  192, 56, 191, 63, 0, 0, 0, 128, 150, 140, 191, 63, 0, 0, 0, 48, 45, 224, 191, 63, 0, 0, 0, 160, 194, 25, 192, 63, 0, 0, 0, 112, 79, 67, 192, 
  63, 0, 0, 0, 96, 189, 108, 192, 63, 0, 0, 0, 128, 12, 150, 192, 63, 0, 0, 0, 0, 61, 191, 192, 63, 0, 0, 0, 16, 79, 232, 192, 63, 0, 0, 0, 
  240, 66, 17, 193, 63, 0, 0, 0, 160, 24, 58, 193, 63, 0, 0, 0, 128, 208, 98, 193, 63, 0, 0, 0, 144, 106, 139, 193, 63, 0, 0, 0, 16, 231, 179, 
  193, 63, 0, 0, 0, 48, 70, 220, 193, 63, 0, 0, 0, 16, 136, 4, 194, 63, 0, 0, 0, 224, 172, 44, 194, 63, 0, 0, 0, 208, 180, 84, 194, 63, 0, 0, 
  0, 240, 159, 124, 194, 63, 0, 0, 0, 128, 110, 164, 194, 63, 0, 0, 0, 176, 32, 204, 194, 63, 0, 0, 0, 144, 182, 243, 194, 63, 0, 0, 0, 80, 48, 
  27, 195, 63, 0, 0, 0, 32, 142, 66, 195, 63, 0, 0, 0, 32, 208, 105, 195, 63, 0, 0, 0, 128, 246, 144, 195, 63, 0, 0, 0, 96, 1, 184, 195, 63, 0, 
  0, 0, 224, 240, 222, 195, 63, 0, 0, 0, 48, 197, 5, 196, 63, 0, 0, 0, 112, 126, 44, 196, 63, 0, 0, 0, 208, 28, 83, 196, 63, 0, 0, 0, 112, 160, 
  121, 196, 63, 0, 0, 0, 112, 9, 160, 196, 63, 0, 0, 0, 0, 88, 198, 196, 63, 0, 0, 0, 48, 140, 236, 196, 63, 0, 0, 0, 64, 166, 18, 197, 63, 0, 
  0, 0, 48, 166, 56, 197, 63, 0, 0, 0, 80, 140, 94, 197, 63, 0, 0, 0, 144, 88, 132, 197, 63, 0, 0, 0, 64, 11, 170, 197, 63, 0, 0, 0, 112, 164, 
  207, 197, 63, 0, 0, 0, 64, 36, 245, 197, 63, 0, 0, 0, 208, 138, 26, 198, 63, 0, 0, 0, 80, 216, 63, 198, 63, 0, 0, 0, 208, 12, 101, 198, 63, 
  0, 0, 0, 128, 40, 138, 198, 63, 0, 0, 0, 128, 43, 175, 198, 63, 0, 0, 0, 224, 21, 212, 198, 63, 0, 0, 0, 208, 231, 248, 198, 63, 0, 0, 0, 
  112, 161, 29, 199, 63, 0, 0, 0, 224, 66, 66, 199, 63, 0, 0, 0, 64, 204, 102, 199, 63, 0, 0, 0, 160, 61, 139, 199, 63, 0, 0, 0, 48, 151, 175, 
  199, 63, 0, 0, 0, 16, 217, 211, 199, 63, 0, 0, 0, 80, 3, 248, 199, 63, 0, 0, 0, 32, 22, 28, 200, 63, 0, 0, 0, 144, 17, 64, 200, 63, 0, 0, 0, 
  192, 245, 99, 200, 63, 0, 0, 0, 224, 194, 135, 200, 63, 0, 0, 0, 0, 121, 171, 200, 63, 0, 0, 0, 48, 24, 207, 200, 63, 0, 0, 0, 160, 160, 242, 
  200, 63, 0, 0, 0, 112, 18, 22, 201, 63, 0, 0, 0, 176, 109, 57, 201, 63, 0, 0, 0, 128, 178, 92, 201, 63, 0, 0, 0, 0, 225, 127, 201, 63, 0, 0, 
  0, 80, 249, 162, 201, 63, 0, 0, 0, 112, 251, 197, 201, 63, 0, 0, 0, 176, 231, 232, 201, 63, 0, 0, 0, 240, 189, 11, 202, 63, 0, 0, 0, 128, 
  126, 46, 202, 63, 0, 0, 0, 96, 41, 81, 202, 63, 0, 0, 0, 160, 190, 115, 202, 63, 0, 0, 0, 112, 62, 150, 202, 63, 0, 0, 0, 240, 168, 184, 202, 
  63, 0, 0, 0, 32, 254, 218, 202, 63, 0, 0, 0, 48, 62, 253, 202, 63, 0, 0, 0, 48, 105, 31, 203, 63, 0, 0, 0, 64, 127, 65, 203, 63, 0, 0, 0, 
  112, 128, 99, 203, 63, 0, 0, 0, 240, 108, 133, 203, 63, 0, 0, 0, 176, 68, 167, 203, 63, 0, 0, 0, 240, 7, 201, 203, 63, 0, 0, 0, 192, 182, 
  234, 203, 63, 0, 0, 0, 48, 81, 12, 204, 63, 0, 0, 0, 80, 215, 45, 204, 63, 0, 0, 0, 80, 73, 79, 204, 63, 0, 0, 0, 64, 167, 112, 204, 63, 0, 
  0, 0, 48, 241, 145, 204, 63, 0, 0, 0, 64, 39, 179, 204, 63, 0, 0, 0, 128, 73, 212, 204, 63, 0, 0, 0, 16, 88, 245, 204, 63, 0, 0, 0, 0, 83, 
  22, 205, 63, 0, 0, 0, 96, 58, 55, 205, 63, 0, 0, 0, 96, 14, 88, 205, 63, 0, 0, 0, 0, 207, 120, 205, 63, 0, 0, 0, 112, 124, 153, 205, 63, 0, 
  0, 0, 160, 22, 186, 205, 63, 0, 0, 0, 208, 157, 218, 205, 63, 0, 0, 0, 240, 17, 251, 205, 63, 0, 0, 0, 48, 115, 27, 206, 63, 0, 0, 0, 160, 
  193, 59, 206, 63, 0, 0, 0, 80, 253, 91, 206, 63, 0, 0, 0, 96, 38, 124, 206, 63, 0, 0, 0, 224, 60, 156, 206, 63, 0, 0, 0, 224, 64, 188, 206, 
  63, 0, 0, 0, 128, 50, 220, 206, 63, 0, 0, 0, 208, 17, 252, 206, 63, 0, 0, 0, 224, 222, 27, 207, 63, 0, 0, 0, 208, 153, 59, 207, 63, 0, 0, 0, 
  160, 66, 91, 207, 63, 0, 0, 0, 128, 217, 122, 207, 63, 0, 0, 0, 112, 94, 154, 207, 63, 0, 0, 0, 144, 209, 185, 207, 63, 0, 0, 0, 240, 50, 
  217, 207, 63, 0, 0, 0, 160, 130, 248, 207, 63, 0, 0, 0, 80, 224, 11, 208, 63, 0, 0, 0, 160, 118, 27, 208, 63, 0, 0, 0, 48, 4, 43, 208, 63, 0, 
  0, 0, 16, 137, 58, 208, 63, 0, 0, 0, 64, 5, 74, 208, 63, 0, 0, 0, 224, 120, 89, 208, 63, 0, 0, 0, 240, 227, 104, 208, 63, 0, 0, 0, 112, 70, 
  120, 208, 63, 0, 0, 0, 128, 160, 135, 208, 63, 0, 0, 0, 16, 242, 150, 208, 63, 0, 0, 0, 48, 59, 166, 208, 63, 0, 0, 0, 240, 123, 181, 208, 
  63, 0, 0, 0, 80, 180, 196, 208, 63, 0, 0, 0, 96, 228, 211, 208, 63, 0, 0, 0, 48, 12, 227, 208, 63, 0, 0, 0, 192, 43, 242, 208, 63, 0, 0, 0, 
  16, 67, 1, 209, 63, 0, 0, 0, 64, 82, 16, 209, 63, 0, 0, 0, 64, 89, 31, 209, 63, 0, 0, 0, 48, 88, 46, 209, 63, 0, 0, 0, 0, 79, 61, 209, 63, 0, 
  0, 0, 208, 61, 76, 209, 63, 0, 0, 0, 160, 36, 91, 209, 63, 0, 0, 0, 112, 3, 106, 209, 63, 0, 0, 0, 80, 218, 120, 209, 63, 0, 0, 0, 64, 169, 
  135, 209, 63, 0, 0, 0, 96, 112, 150, 209, 63, 0, 0, 0, 160, 47, 165, 209, 63, 0, 0, 0, 16, 231, 179, 209, 63, 0, 0, 0, 192, 150, 194, 209, 
  63, 0, 0, 0, 176, 62, 209, 209, 63, 0, 0, 0, 240, 222, 223, 209, 63, 0, 0, 0, 112, 119, 238, 209, 63, 0, 0, 0, 96, 8, 253, 209, 63, 0, 0, 0, 
  160, 145, 11, 210, 63, 0, 0, 0, 80, 19, 26, 210, 63, 0, 0, 0, 112, 141, 40, 210, 63, 0, 0, 0, 16, 0, 55, 210, 63, 0, 0, 0, 48, 107, 69, 210, 
  63, 0, 0, 0, 208, 206, 83, 210, 63, 0, 0, 0, 0, 43, 98, 210, 63, 0, 0, 0, 208, 127, 112, 210, 63, 0, 0, 0, 64, 205, 126, 210, 63, 0, 0, 0, 
  96, 19, 141, 210, 63, 0, 0, 0, 32, 82, 155, 210, 63, 0, 0, 0, 160, 137, 169, 210, 63, 0, 0, 0, 224, 185, 183, 210, 63, 0, 0, 0, 224, 226, 
  197, 210, 63, 0, 0, 0, 176, 4, 212, 210, 63, 0, 0, 0, 80, 31, 226, 210, 63, 0, 0, 0, 192, 50, 240, 210, 63, 0, 0, 0, 32, 63, 254, 210, 63, 0, 
  0, 0, 112, 68, 12, 211, 63, 0, 0, 0, 176, 66, 26, 211, 63, 0, 0, 0, 224, 57, 40, 211, 63, 0, 0, 0, 16, 42, 54, 211, 63, 0, 0, 0, 80, 19, 68, 
  211, 63, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 143, 32, 178, 34, 188, 10, 178, 61, 212, 13, 46, 51, 105, 15, 177, 61, 87, 210, 126, 
  232, 13, 149, 206, 61, 105, 109, 98, 59, 68, 243, 211, 61, 87, 62, 54, 165, 234, 90, 244, 61, 11, 191, 225, 60, 104, 67, 196, 61, 17, 165, 
  198, 96, 205, 137, 249, 61, 159, 46, 31, 32, 111, 98, 253, 61, 205, 189, 218, 184, 139, 79, 233, 61, 21, 48, 66, 239, 216, 136, 0, 62, 173, 
  121, 43, 166, 19, 4, 8, 62, 196, 211, 238, 192, 23, 151, 5, 62, 2, 73, 212, 173, 119, 74, 173, 61, 14, 48, 55, 240, 63, 118, 14, 62, 195, 
  246, 6, 71, 215, 98, 225, 61, 20, 188, 77, 31, 204, 1, 6, 62, 191, 229, 246, 81, 224, 243, 234, 61, 235, 243, 26, 30, 11, 122, 9, 62, 199, 2, 
  192, 112, 137, 163, 192, 61, 81, 199, 87, 0, 0, 46, 16, 62, 14, 110, 205, 238, 0, 91, 21, 62, 175, 181, 3, 112, 41, 134, 223, 61, 109, 163, 
  54, 179, 185, 87, 16, 62, 79, 234, 6, 74, 200, 75, 19, 62, 173, 188, 161, 158, 218, 67, 22, 62, 42, 234, 247, 180, 167, 102, 29, 62, 239, 
  252, 247, 56, 224, 178, 246, 61, 136, 240, 112, 198, 84, 233, 243, 61, 179, 202, 58, 9, 9, 114, 4, 62, 167, 93, 39, 231, 143, 112, 29, 62, 
  231, 185, 113, 119, 158, 223, 31, 62, 96, 6, 10, 167, 191, 39, 8, 62, 20, 188, 77, 31, 204, 1, 22, 62, 91, 94, 106, 16, 246, 55, 6, 62, 75, 
  98, 124, 241, 19, 106, 18, 62, 58, 98, 128, 206, 178, 62, 9, 62, 222, 148, 21, 233, 209, 48, 20, 62, 49, 160, 143, 16, 16, 107, 29, 62, 65, 
  242, 186, 11, 156, 135, 22, 62, 43, 188, 166, 94, 1, 8, 255, 61, 108, 103, 198, 205, 61, 182, 41, 62, 44, 171, 196, 188, 44, 2, 43, 62, 68, 
  101, 221, 125, 208, 23, 249, 61, 158, 55, 3, 87, 96, 64, 21, 62, 96, 27, 122, 148, 139, 209, 12, 62, 126, 169, 124, 39, 101, 173, 23, 62, 
  169, 95, 159, 197, 77, 136, 17, 62, 130, 208, 6, 96, 196, 17, 23, 62, 248, 8, 49, 60, 46, 9, 47, 62, 58, 225, 43, 227, 197, 20, 23, 62, 154, 
  79, 115, 253, 167, 187, 38, 62, 131, 132, 224, 181, 143, 244, 253, 61, 149, 11, 77, 199, 155, 47, 35, 62, 19, 12, 121, 72, 232, 115, 249, 61, 
  110, 88, 198, 8, 188, 204, 30, 62, 152, 74, 82, 249, 233, 21, 33, 62, 184, 49, 49, 89, 64, 23, 47, 62, 53, 56, 100, 37, 139, 207, 27, 62, 
  128, 237, 139, 29, 168, 95, 31, 62, 228, 217, 41, 249, 77, 74, 36, 62, 148, 12, 34, 216, 32, 152, 18, 62, 9, 227, 4, 147, 72, 11, 42, 62, 
  254, 101, 166, 171, 86, 77, 31, 62, 99, 81, 54, 25, 144, 12, 33, 62, 54, 39, 89, 254, 120, 15, 248, 61, 202, 28, 200, 37, 136, 82, 16, 62, 
  106, 116, 109, 125, 83, 149, 224, 61, 96, 6, 10, 167, 191, 39, 24, 62, 60, 147, 69, 236, 168, 176, 6, 62, 169, 219, 245, 27, 248, 90, 16, 62, 
  21, 213, 85, 38, 250, 226, 23, 62, 191, 228, 174, 191, 236, 89, 13, 62, 163, 63, 104, 218, 47, 139, 29, 62, 55, 55, 58, 253, 221, 184, 36, 
  62, 4, 18, 174, 97, 126, 130, 19, 62, 159, 15, 233, 73, 123, 140, 44, 62, 29, 89, 151, 21, 240, 234, 41, 62, 54, 123, 49, 110, 166, 170, 25, 
  62, 85, 6, 114, 9, 86, 114, 46, 62, 84, 172, 122, 252, 51, 28, 38, 62, 82, 162, 97, 207, 43, 102, 41, 62, 48, 39, 196, 17, 200, 67, 24, 62, 
  54, 203, 90, 11, 187, 100, 32, 62, 164, 1, 39, 132, 12, 52, 10, 62, 214, 121, 143, 181, 85, 142, 26, 62, 154, 157, 94, 156, 33, 45, 233, 61, 
  106, 253, 127, 13, 230, 99, 63, 62, 20, 99, 81, 217, 14, 155, 46, 62, 12, 53, 98, 25, 144, 35, 41, 62, 129, 94, 120, 56, 136, 111, 50, 62, 
  175, 166, 171, 76, 106, 91, 59, 62, 28, 118, 142, 220, 106, 34, 240, 61, 237, 26, 58, 49, 215, 74, 60, 62, 23, 141, 115, 124, 232, 100, 21, 
  62, 24, 102, 138, 241, 236, 143, 51, 62, 102, 118, 119, 245, 158, 146, 61, 62, 184, 160, 141, 240, 59, 72, 57, 62, 38, 88, 170, 238, 14, 221, 
  59, 62, 186, 55, 2, 89, 221, 196, 57, 62, 199, 202, 235, 224, 233, 243, 26, 62, 172, 13, 39, 130, 83, 206, 53, 62, 186, 185, 42, 83, 116, 79, 
  57, 62, 84, 134, 136, 149, 39, 52, 7, 62, 240, 75, 227, 11, 0, 90, 12, 62, 130, 208, 6, 96, 196, 17, 39, 62, 248, 140, 237, 180, 37, 0, 37, 
  62, 160, 210, 242, 206, 139, 209, 46, 62, 84, 117, 10, 12, 46, 40, 33, 62, 202, 167, 89, 51, 243, 112, 13, 62, 37, 64, 168, 19, 126, 127, 43, 
  62, 30, 137, 33, 195, 110, 48, 51, 62, 80, 117, 139, 3, 248, 199, 63, 62, 100, 29, 215, 140, 53, 176, 62, 62, 116, 148, 133, 34, 200, 118, 
  58, 62, 227, 134, 222, 82, 198, 14, 61, 62, 175, 88, 134, 224, 204, 164, 47, 62, 158, 10, 192, 210, 162, 132, 59, 62, 209, 91, 194, 242, 176, 
  165, 32, 62, 153, 246, 91, 34, 96, 214, 61, 62, 55, 240, 155, 133, 15, 177, 8, 62, 225, 203, 144, 181, 35, 136, 62, 62, 246, 150, 30, 243, 
  17, 19, 54, 62, 154, 15, 162, 92, 135, 31, 46, 62, 165, 185, 57, 73, 114, 149, 44, 62, 226, 88, 62, 122, 149, 5, 56, 62, 52, 3, 159, 234, 38, 
  241, 47, 62, 9, 86, 142, 89, 245, 83, 57, 62, 72, 196, 86, 248, 111, 193, 54, 62, 244, 97, 242, 15, 34, 203, 36, 62, 162, 83, 61, 213, 32, 
  225, 53, 62, 86, 242, 137, 97, 127, 82, 58, 62, 15, 156, 212, 255, 252, 86, 56, 62, 218, 215, 40, 130, 46, 12, 48, 62, 224, 223, 68, 148, 
  208, 19, 241, 61, 166, 89, 234, 14, 99, 16, 37, 62, 17, 215, 50, 15, 120, 46, 38, 62, 207, 248, 16, 26, 217, 62, 237, 61, 133, 205, 75, 126, 
  74, 101, 35, 62, 33, 173, 128, 73, 120, 91, 5, 62, 100, 110, 177, 212, 45, 47, 33, 62, 12, 245, 57, 217, 173, 196, 55, 62, 252, 128, 113, 98, 
  132, 23, 40, 62, 97, 73, 225, 199, 98, 81, 234, 61, 99, 81, 54, 25, 144, 12, 49, 62, 136, 118, 161, 43, 77, 60, 55, 62, 129, 61, 233, 224, 
  165, 232, 42, 62, 175, 33, 22, 240, 198, 176, 42, 62, 102, 91, 221, 116, 139, 30, 48, 62, 148, 84, 187, 236, 111, 32, 45, 62, 0, 204, 79, 
  114, 139, 180, 240, 61, 41, 226, 97, 11, 31, 131, 63, 62, 175, 188, 7, 196, 151, 26, 248, 61, 170, 183, 203, 28, 108, 40, 62, 62, 147, 10, 
  34, 73, 11, 99, 40, 62, 92, 44, 162, 193, 21, 11, 255, 61, 70, 9, 28, 231, 69, 84, 53, 62, 133, 109, 6, 248, 48, 230, 59, 62, 57, 108, 217, 
  240, 223, 153, 37, 62, 129, 176, 143, 177, 133, 204, 54, 62, 200, 168, 30, 0, 109, 71, 52, 62, 31, 211, 22, 158, 136, 63, 55, 62, 135, 42, 
  121, 13, 16, 87, 51, 62, 246, 1, 97, 174, 121, 209, 59, 62, 226, 246, 195, 86, 16, 163, 12, 62, 251, 8, 156, 98, 112, 40, 61, 62, 63, 103, 
  210, 128, 56, 186, 58, 62, 166, 125, 41, 203, 51, 54, 44, 62, 2, 234, 239, 153, 56, 132, 33, 62, 230, 8, 32, 157, 201, 204, 59, 62, 80, 211, 
  189, 68, 5, 0, 56, 62, 225, 106, 96, 38, 194, 145, 43, 62, 223, 43, 182, 38, 223, 122, 42, 62, 201, 110, 130, 200, 79, 118, 24, 62, 240, 104, 
  15, 229, 61, 79, 31, 62, 227, 149, 121, 117, 202, 96, 247, 61, 71, 81, 128, 211, 126, 102, 252, 61, 111, 223, 106, 25, 246, 51, 55, 62, 107, 
  131, 62, 243, 16, 183, 47, 62, 19, 16, 100, 186, 110, 136, 57, 62, 26, 140, 175, 208, 104, 83, 251, 61, 113, 41, 141, 27, 105, 140, 53, 62, 
  251, 8, 109, 34, 101, 148, 254, 61, 151, 0, 63, 6, 126, 88, 51, 62, 24, 159, 18, 2, 231, 24, 54, 62, 84, 172, 122, 252, 51, 28, 54, 62, 74, 
  96, 8, 132, 166, 7, 63, 62, 33, 84, 148, 228, 191, 52, 60, 62, 11, 48, 65, 14, 240, 177, 56, 62, 99, 27, 214, 132, 66, 67, 63, 62, 54, 116, 
  57, 94, 9, 99, 58, 62, 222, 25, 185, 86, 134, 66, 52, 62, 166, 217, 178, 1, 146, 202, 54, 62, 28, 147, 42, 58, 130, 56, 39, 62, 48, 146, 23, 
  14, 136, 17, 60, 62, 254, 82, 109, 141, 220, 61, 49, 62, 23, 233, 34, 137, 213, 238, 51, 62, 80, 221, 107, 132, 146, 89, 41, 62, 139, 39, 46, 
  95, 77, 219, 13, 62, 196, 53, 6, 42, 241, 165, 241, 61, 52, 60, 44, 136, 240, 66, 70, 62, 94, 71, 246, 167, 155, 238, 42, 62, 228, 96, 74, 
  131, 127, 75, 38, 62, 46, 121, 67, 226, 66, 13, 41, 62, 1, 79, 19, 8, 32, 39, 76, 62, 91, 207, 214, 22, 46, 120, 74, 62, 72, 102, 218, 121, 
  92, 80, 68, 62, 33, 205, 77, 234, 212, 169, 76, 62, 188, 213, 124, 98, 61, 125, 41, 62, 19, 170, 188, 249, 92, 177, 32, 62, 221, 118, 207, 
  99, 32, 91, 49, 62, 72, 39, 170, 243, 230, 131, 41, 62, 148, 233, 255, 244, 100, 76, 63, 62, 15, 90, 232, 124, 186, 190, 70, 62, 184, 166, 
  78, 253, 105, 156, 59, 62, 171, 164, 95, 131, 165, 106, 43, 62, 209, 237, 15, 121, 195, 204, 67, 62, 224, 79, 64, 196, 76, 192, 41, 62, 157, 
  216, 117, 122, 75, 115, 64, 62, 18, 22, 224, 196, 4, 68, 27, 62, 148, 72, 206, 194, 101, 197, 64, 62, 205, 53, 217, 65, 20, 199, 51, 62, 78, 
  59, 107, 85, 146, 164, 114, 61, 67, 220, 65, 3, 9, 250, 32, 62, 244, 217, 227, 9, 112, 143, 46, 62, 69, 138, 4, 139, 246, 27, 75, 62, 86, 
  169, 250, 223, 82, 238, 62, 62, 189, 101, 228, 0, 9, 107, 69, 62, 102, 118, 119, 245, 158, 146, 77, 62, 96, 226, 55, 134, 162, 110, 72, 62, 
  240, 162, 12, 241, 175, 101, 70, 62, 116, 236, 72, 175, 253, 17, 47, 62, 199, 209, 164, 134, 27, 190, 76, 62, 101, 118, 168, 254, 91, 176, 
  37, 62, 29, 74, 26, 10, 194, 206, 65, 62, 159, 155, 64, 10, 95, 205, 65, 62, 112, 80, 38, 200, 86, 54, 69, 62, 96, 34, 40, 53, 216, 126, 55, 
  62, 210, 185, 64, 48, 188, 23, 36, 62, 242, 239, 121, 123, 239, 142, 64, 62, 233, 87, 220, 57, 111, 199, 77, 62, 87, 244, 12, 167, 147, 4, 
  76, 62, 12, 166, 165, 206, 214, 131, 74, 62, 186, 87, 197, 13, 112, 214, 48, 62, 10, 189, 232, 18, 108, 201, 68, 62, 21, 35, 227, 147, 25, 
  44, 61, 62, 66, 130, 95, 19, 33, 199, 34, 62, 125, 116, 218, 77, 62, 154, 39, 62, 43, 167, 65, 105, 159, 248, 252, 61, 49, 8, 241, 2, 167, 
  73, 33, 62, 219, 117, 129, 124, 75, 173, 78, 62, 10, 231, 99, 254, 48, 105, 78, 62, 47, 238, 217, 190, 6, 225, 65, 62, 146, 28, 241, 130, 43, 
  104, 45, 62, 124, 164, 219, 136, 241, 7, 58, 62, 246, 114, 193, 45, 52, 249, 64, 62, 37, 62, 98, 222, 63, 239, 3, 62, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 64, 32, 224, 31, 224, 31, 224, 255, 63, 240, 7, 252, 1, 127, 192, 255, 63, 18, 250, 1, 170, 28, 161, 255, 63, 32, 248, 
  129, 31, 248, 129, 255, 63, 181, 219, 160, 172, 16, 99, 255, 63, 113, 66, 74, 158, 101, 68, 255, 63, 181, 10, 35, 68, 246, 37, 255, 63, 8, 
  31, 124, 240, 193, 7, 255, 63, 2, 142, 69, 248, 199, 233, 254, 63, 192, 236, 1, 179, 7, 204, 254, 63, 235, 1, 186, 122, 128, 174, 254, 63, 
  103, 183, 240, 171, 49, 145, 254, 63, 228, 80, 151, 165, 26, 116, 254, 63, 116, 229, 1, 201, 58, 87, 254, 63, 115, 26, 220, 121, 145, 58, 
  254, 63, 30, 30, 30, 30, 30, 30, 254, 63, 30, 224, 1, 30, 224, 1, 254, 63, 138, 134, 248, 227, 214, 229, 253, 63, 202, 29, 160, 220, 1, 202, 
  253, 63, 219, 129, 185, 118, 96, 174, 253, 63, 138, 127, 30, 35, 242, 146, 253, 63, 52, 44, 184, 84, 182, 119, 253, 63, 178, 114, 117, 128, 
  172, 92, 253, 63, 29, 212, 65, 29, 212, 65, 253, 63, 26, 91, 252, 163, 44, 39, 253, 63, 116, 192, 110, 143, 181, 12, 253, 63, 198, 191, 68, 
  92, 110, 242, 252, 63, 11, 155, 3, 137, 86, 216, 252, 63, 231, 203, 1, 150, 109, 190, 252, 63, 145, 225, 94, 5, 179, 164, 252, 63, 66, 138, 
  251, 90, 38, 139, 252, 63, 28, 199, 113, 28, 199, 113, 252, 63, 134, 73, 13, 209, 148, 88, 252, 63, 240, 248, 195, 1, 143, 63, 252, 63, 28, 
  160, 46, 57, 181, 38, 252, 63, 224, 192, 129, 3, 7, 14, 252, 63, 139, 141, 134, 238, 131, 245, 251, 63, 247, 6, 148, 137, 43, 221, 251, 63, 
  123, 62, 136, 101, 253, 196, 251, 63, 208, 186, 193, 20, 249, 172, 251, 63, 35, 255, 24, 43, 30, 149, 251, 63, 139, 51, 218, 61, 108, 125, 
  251, 63, 5, 238, 190, 227, 226, 101, 251, 63, 79, 27, 232, 180, 129, 78, 251, 63, 206, 6, 216, 74, 72, 55, 251, 63, 217, 128, 108, 64, 54, 
  32, 251, 63, 164, 34, 217, 49, 75, 9, 251, 63, 40, 175, 161, 188, 134, 242, 250, 63, 94, 144, 148, 127, 232, 219, 250, 63, 27, 112, 197, 26, 
  112, 197, 250, 63, 253, 235, 135, 47, 29, 175, 250, 63, 190, 99, 106, 96, 239, 152, 250, 63, 89, 225, 48, 81, 230, 130, 250, 63, 109, 26, 
  208, 166, 1, 109, 250, 63, 74, 138, 104, 7, 65, 87, 250, 63, 26, 164, 65, 26, 164, 65, 250, 63, 160, 28, 197, 135, 42, 44, 250, 63, 2, 75, 
  122, 249, 211, 22, 250, 63, 26, 160, 1, 26, 160, 1, 250, 63, 217, 51, 16, 149, 142, 236, 249, 63, 45, 104, 107, 23, 159, 215, 249, 63, 2, 
  161, 228, 78, 209, 194, 249, 63, 218, 16, 85, 234, 36, 174, 249, 63, 154, 153, 153, 153, 153, 153, 249, 63, 255, 192, 142, 13, 47, 133, 249, 
  63, 114, 184, 12, 248, 228, 112, 249, 63, 174, 119, 227, 11, 187, 92, 249, 63, 224, 233, 214, 252, 176, 72, 249, 63, 230, 44, 155, 127, 198, 
  52, 249, 63, 41, 226, 208, 73, 251, 32, 249, 63, 213, 144, 1, 18, 79, 13, 249, 63, 250, 24, 156, 143, 193, 249, 248, 63, 63, 55, 241, 122, 
  82, 230, 248, 63, 211, 24, 48, 141, 1, 211, 248, 63, 58, 255, 98, 128, 206, 191, 248, 63, 170, 243, 107, 15, 185, 172, 248, 63, 156, 137, 1, 
  246, 192, 153, 248, 63, 74, 176, 171, 240, 229, 134, 248, 63, 185, 146, 192, 188, 39, 116, 248, 63, 24, 134, 97, 24, 134, 97, 248, 63, 20, 6, 
  120, 194, 0, 79, 248, 63, 221, 190, 178, 122, 151, 60, 248, 63, 160, 164, 130, 1, 74, 42, 248, 63, 24, 24, 24, 24, 24, 24, 248, 63, 6, 24, 
  96, 128, 1, 6, 248, 63, 64, 127, 1, 253, 5, 244, 247, 63, 29, 79, 90, 81, 37, 226, 247, 63, 244, 5, 125, 65, 95, 208, 247, 63, 124, 1, 46, 
  146, 179, 190, 247, 63, 195, 236, 224, 8, 34, 173, 247, 63, 139, 57, 182, 107, 170, 155, 247, 63, 200, 164, 120, 129, 76, 138, 247, 63, 13, 
  198, 154, 17, 8, 121, 247, 63, 177, 169, 52, 228, 220, 103, 247, 63, 109, 117, 1, 194, 202, 86, 247, 63, 70, 23, 93, 116, 209, 69, 247, 63, 
  141, 254, 65, 197, 240, 52, 247, 63, 188, 222, 70, 127, 40, 36, 247, 63, 9, 124, 156, 109, 120, 19, 247, 63, 112, 129, 11, 92, 224, 2, 247, 
  63, 23, 96, 242, 22, 96, 242, 246, 63, 199, 55, 67, 107, 247, 225, 246, 63, 97, 200, 129, 38, 166, 209, 246, 63, 23, 108, 193, 22, 108, 193, 
  246, 63, 61, 26, 163, 10, 73, 177, 246, 63, 144, 114, 83, 209, 60, 161, 246, 63, 192, 208, 136, 58, 71, 145, 246, 63, 23, 104, 129, 22, 104, 
  129, 246, 63, 26, 103, 1, 54, 159, 113, 246, 63, 249, 34, 81, 106, 236, 97, 246, 63, 163, 74, 59, 133, 79, 82, 246, 63, 100, 33, 11, 89, 200, 
  66, 246, 63, 222, 192, 138, 184, 86, 51, 246, 63, 64, 98, 1, 119, 250, 35, 246, 63, 148, 174, 49, 104, 179, 20, 246, 63, 6, 22, 88, 96, 129, 
  5, 246, 63, 252, 45, 41, 52, 100, 246, 245, 63, 231, 21, 208, 184, 91, 231, 245, 63, 165, 226, 236, 195, 103, 216, 245, 63, 87, 16, 147, 43, 
  136, 201, 245, 63, 145, 250, 71, 198, 188, 186, 245, 63, 192, 90, 1, 107, 5, 172, 245, 63, 170, 204, 35, 241, 97, 157, 245, 63, 237, 88, 129, 
  48, 210, 142, 245, 63, 96, 5, 88, 1, 86, 128, 245, 63, 58, 107, 80, 60, 237, 113, 245, 63, 226, 82, 124, 186, 151, 99, 245, 63, 85, 85, 85, 
  85, 85, 85, 245, 63, 254, 130, 187, 230, 37, 71, 245, 63, 235, 15, 244, 72, 9, 57, 245, 63, 75, 5, 168, 86, 255, 42, 245, 63, 21, 248, 226, 
  234, 7, 29, 245, 63, 197, 196, 17, 225, 34, 15, 245, 63, 21, 80, 1, 21, 80, 1, 245, 63, 155, 76, 221, 98, 143, 243, 244, 63, 57, 5, 47, 167, 
  224, 229, 244, 63, 76, 44, 220, 190, 67, 216, 244, 63, 110, 175, 37, 135, 184, 202, 244, 63, 225, 143, 166, 221, 62, 189, 244, 63, 91, 191, 
  82, 160, 214, 175, 244, 63, 74, 1, 118, 173, 127, 162, 244, 63, 103, 208, 178, 227, 57, 149, 244, 63, 128, 72, 1, 34, 5, 136, 244, 63, 123, 
  20, 174, 71, 225, 122, 244, 63, 102, 96, 89, 52, 206, 109, 244, 63, 154, 207, 245, 199, 203, 96, 244, 63, 202, 118, 199, 226, 217, 83, 244, 
  63, 251, 217, 98, 101, 248, 70, 244, 63, 77, 238, 171, 48, 39, 58, 244, 63, 135, 31, 213, 37, 102, 45, 244, 63, 81, 89, 94, 38, 181, 32, 244, 
  63, 20, 20, 20, 20, 20, 20, 244, 63, 102, 101, 14, 209, 130, 7, 244, 63, 251, 19, 176, 63, 1, 251, 243, 63, 7, 175, 165, 66, 143, 238, 243, 
  63, 2, 169, 228, 188, 44, 226, 243, 63, 198, 117, 170, 145, 217, 213, 243, 63, 231, 171, 123, 164, 149, 201, 243, 63, 85, 41, 35, 217, 96, 
  189, 243, 63, 20, 59, 177, 19, 59, 177, 243, 63, 34, 200, 122, 56, 36, 165, 243, 63, 99, 127, 24, 44, 28, 153, 243, 63, 142, 8, 102, 211, 34, 
  141, 243, 63, 20, 56, 129, 19, 56, 129, 243, 63, 238, 69, 201, 209, 91, 117, 243, 63, 72, 7, 222, 243, 141, 105, 243, 63, 248, 42, 159, 95, 
  206, 93, 243, 63, 193, 120, 43, 251, 28, 82, 243, 63, 70, 19, 224, 172, 121, 70, 243, 63, 178, 188, 87, 91, 228, 58, 243, 63, 250, 29, 106, 
  237, 92, 47, 243, 63, 191, 16, 43, 74, 227, 35, 243, 63, 182, 235, 233, 88, 119, 24, 243, 63, 144, 209, 48, 1, 25, 13, 243, 63, 96, 2, 196, 
  42, 200, 1, 243, 63, 104, 47, 161, 189, 132, 246, 242, 63, 75, 209, 254, 161, 78, 235, 242, 63, 151, 128, 75, 192, 37, 224, 242, 63, 160, 80, 
  45, 1, 10, 213, 242, 63, 160, 44, 129, 77, 251, 201, 242, 63, 17, 55, 90, 142, 249, 190, 242, 63, 64, 43, 1, 173, 4, 180, 242, 63, 5, 193, 
  243, 146, 28, 169, 242, 63, 158, 18, 228, 41, 65, 158, 242, 63, 165, 4, 184, 91, 114, 147, 242, 63, 19, 176, 136, 18, 176, 136, 242, 63, 77, 
  206, 161, 56, 250, 125, 242, 63, 53, 39, 129, 184, 80, 115, 242, 63, 39, 1, 214, 124, 179, 104, 242, 63, 241, 146, 128, 112, 34, 94, 242, 63, 
  178, 119, 145, 126, 157, 83, 242, 63, 146, 36, 73, 146, 36, 73, 242, 63, 91, 96, 23, 151, 183, 62, 242, 63, 223, 188, 154, 120, 86, 52, 242, 
  63, 42, 18, 160, 34, 1, 42, 242, 63, 120, 251, 33, 129, 183, 31, 242, 63, 230, 85, 72, 128, 121, 21, 242, 63, 217, 192, 103, 12, 71, 11, 242, 
  63, 18, 32, 1, 18, 32, 1, 242, 63, 112, 31, 193, 125, 4, 247, 241, 63, 76, 184, 127, 60, 244, 236, 241, 63, 116, 184, 63, 59, 239, 226, 241, 
  63, 189, 74, 46, 103, 245, 216, 241, 63, 29, 129, 162, 173, 6, 207, 241, 63, 89, 224, 28, 252, 34, 197, 241, 63, 41, 237, 70, 64, 74, 187, 
  241, 63, 227, 186, 242, 103, 124, 177, 241, 63, 150, 123, 26, 97, 185, 167, 241, 63, 158, 17, 224, 25, 1, 158, 241, 63, 156, 162, 140, 128, 
  83, 148, 241, 63, 219, 43, 144, 131, 176, 138, 241, 63, 18, 24, 129, 17, 24, 129, 241, 63, 132, 214, 27, 25, 138, 119, 241, 63, 121, 115, 66, 
  137, 6, 110, 241, 63, 1, 50, 252, 80, 141, 100, 241, 63, 13, 39, 117, 95, 30, 91, 241, 63, 201, 213, 253, 163, 185, 81, 241, 63, 59, 205, 10, 
  14, 95, 72, 241, 63, 36, 71, 52, 141, 14, 63, 241, 63, 17, 200, 53, 17, 200, 53, 241, 63, 172, 192, 237, 137, 139, 44, 241, 63, 51, 48, 93, 
  231, 88, 35, 241, 63, 38, 72, 167, 25, 48, 26, 241, 63, 17, 17, 17, 17, 17, 17, 241, 63, 128, 16, 1, 190, 251, 7, 241, 63, 17, 240, 254, 16, 
  240, 254, 240, 63, 162, 37, 179, 250, 237, 245, 240, 63, 144, 156, 230, 107, 245, 236, 240, 63, 17, 96, 130, 85, 6, 228, 240, 63, 150, 70, 
  143, 168, 32, 219, 240, 63, 58, 158, 53, 86, 68, 210, 240, 63, 59, 218, 188, 79, 113, 201, 240, 63, 113, 65, 139, 134, 167, 192, 240, 63, 
  200, 157, 37, 236, 230, 183, 240, 63, 181, 236, 46, 114, 47, 175, 240, 63, 167, 16, 104, 10, 129, 166, 240, 63, 96, 131, 175, 166, 219, 157, 
  240, 63, 84, 9, 1, 57, 63, 149, 240, 63, 226, 101, 117, 179, 171, 140, 240, 63, 132, 16, 66, 8, 33, 132, 240, 63, 226, 234, 184, 41, 159, 
  123, 240, 63, 198, 247, 71, 10, 38, 115, 240, 63, 251, 18, 121, 156, 181, 106, 240, 63, 252, 169, 241, 210, 77, 98, 240, 63, 134, 117, 114, 
  160, 238, 89, 240, 63, 4, 52, 215, 247, 151, 81, 240, 63, 197, 100, 22, 204, 73, 73, 240, 63, 16, 4, 65, 16, 4, 65, 240, 63, 252, 71, 130, 
  183, 198, 56, 240, 63, 26, 94, 31, 181, 145, 48, 240, 63, 233, 41, 119, 252, 100, 40, 240, 63, 8, 4, 2, 129, 64, 32, 240, 63, 55, 122, 81, 
  54, 36, 24, 240, 63, 16, 16, 16, 16, 16, 16, 240, 63, 128, 0, 1, 2, 4, 8, 240, 63, 0, 0, 0, 0, 0, 0, 240, 63, 0, 0, 0, 0, 0, 0, 0, 0, 108, 
  111, 103, 49, 48, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 255, 255, 255, 255, 255, 255, 63, 67, 255, 255, 255, 255, 255, 255, 63, 195, 0, 0, 0, 0, 
  95, 211, 17, 94, 0, 0, 0, 0, 13, 0, 0, 0, 208, 2, 0, 0, 184, 250, 2, 0, 184, 228, 2, 0, 0, 0, 0, 0, 148},
  {(void *)&qword_140033010},
  {0},
  {(void *)&off_140023320, (void *)&off_140023328},
  {0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 1, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 16, 0, 0, 16, 17, 2, 0, 46, 116, 101, 120, 116, 36, 
  109, 110, 0, 0, 0, 0, 16, 33, 2, 0, 32, 0, 0, 0, 46, 116, 101, 120, 116, 36, 109, 110, 36, 48, 48, 0, 48, 33, 2, 0, 160, 3, 0, 0, 46, 116, 
  101, 120, 116, 36, 120, 0, 0, 48, 2, 0, 32, 3, 0, 0, 46, 105, 100, 97, 116, 97, 36, 53, 0, 0, 0, 0, 32, 51, 2, 0, 16, 0, 0, 0, 46, 48, 48, 
  99, 102, 103, 0, 0, 48, 51, 2, 0, 8, 0, 0, 0, 46, 67, 82, 84, 36, 88, 67, 65, 0, 0, 0, 0, 56, 51, 2, 0, 8, 0, 0, 0, 46, 67, 82, 84, 36, 88, 
  67, 65, 65, 0, 0, 0, 64, 51, 2, 0, 8, 0, 0, 0, 46, 67, 82, 84, 36, 88, 67, 90, 0, 0, 0, 0, 72, 51, 2, 0, 8, 0, 0, 0, 46, 67, 82, 84, 36, 88, 
  73, 65, 0, 0, 0, 0, 80, 51, 2, 0, 8, 0, 0, 0, 46, 67, 82, 84, 36, 88, 73, 65, 65, 0, 0, 0, 88, 51, 2, 0, 8, 0, 0, 0, 46, 67, 82, 84, 36, 88, 
  73, 65, 67, 0, 0, 0, 96, 51, 2, 0, 32, 0, 0, 0, 46, 67, 82, 84, 36, 88, 73, 67, 0, 0, 0, 0, 128, 51, 2, 0, 8, 0, 0, 0, 46, 67, 82, 84, 36, 
  88, 73, 90, 0, 0, 0, 0, 136, 51, 2, 0, 8, 0, 0, 0, 46, 67, 82, 84, 36, 88, 80, 65, 0, 0, 0, 0, 144, 51, 2, 0, 24, 0, 0, 0, 46, 67, 82, 84, 
  36, 88, 80, 88, 0, 0, 0, 0, 168, 51, 2, 0, 8, 0, 0, 0, 46, 67, 82, 84, 36, 88, 80, 88, 65, 0, 0, 0, 176, 51, 2, 0, 8, 0, 0, 0, 46, 67, 82, 
  84, 36, 88, 80, 90, 0, 0, 0, 0, 184, 51, 2, 0, 8, 0, 0, 0, 46, 67, 82, 84, 36, 88, 84, 65, 0, 0, 0, 0, 192, 51, 2, 0, 16, 0, 0, 0, 46, 67, 
  82, 84, 36, 88, 84, 90, 0, 0, 0, 0, 208, 51, 2, 0, 232, 198, 0, 0, 46, 114, 100, 97, 116, 97, 0, 0, 184, 250, 2, 0, 208, 2, 0, 0, 46, 114, 
  100, 97, 116, 97, 36, 122, 122, 122, 100, 98, 103, 0, 0, 0, 136, 253, 2, 0, 8, 0, 0, 0, 46, 114, 116, 99, 36, 73, 65, 65, 0, 0, 0, 0, 144, 
  253, 2, 0, 8, 0, 0, 0, 46, 114, 116, 99, 36, 73, 90, 90, 0, 0, 0, 0, 152, 253, 2, 0, 8, 0, 0, 0, 46, 114, 116, 99, 36, 84, 65, 65, 0, 0, 0, 
  0, 160, 253, 2, 0, 8, 0, 0, 0, 46, 114, 116, 99, 36, 84, 90, 90, 0, 0, 0, 0, 168, 253, 2, 0, 4, 28, 0, 0, 46, 120, 100, 97, 116, 97, 0, 0, 
  172, 25, 3, 0, 60, 0, 0, 0, 46, 105, 100, 97, 116, 97, 36, 50, 0, 0, 0, 0, 232, 25, 3, 0, 24, 0, 0, 0, 46, 105, 100, 97, 116, 97, 36, 51, 0, 
  0, 0, 0, 0, 26, 3, 0, 32, 3, 0, 0, 46, 105, 100, 97, 116, 97, 36, 52, 0, 0, 0, 0, 32, 29, 3, 0, 126, 7, 0, 0, 46, 105, 100, 97, 116, 97, 36, 
  54, 0, 0, 0, 0, 0, 48, 3, 0, 16, 11, 0, 0, 46, 100, 97, 116, 97, 0, 0, 0, 16, 59, 3, 0, 248, 229, 0, 0, 46, 98, 115, 115, 0, 0, 0, 0, 0, 48, 
  4, 0, 16, 29, 0, 0, 46, 112, 100, 97, 116, 97, 0, 0, 0, 80, 4, 0, 140, 0, 0, 0, 46, 103, 102, 105, 100, 115, 36, 120, 0, 0, 0, 0, 140, 80, 4, 
  0, 32, 0, 0, 0, 46, 103, 102, 105, 100, 115, 36, 121, 0, 0, 0, 0, 0, 96, 4, 0, 192, 1, 0, 0, 46, 114, 115, 114, 99, 36, 48, 49, 0, 0, 0, 0, 
  192, 97, 4, 0, 120, 232, 0, 0, 46, 114, 115, 114, 99, 36, 48, 50, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 1, 10, 4, 0, 10, 84, 8, 0, 10, 50, 6, 112, 33, 5, 2, 0, 5, 100, 7, 0, 48, 18, 0, 0, 122, 18, 0, 0, 168, 253, 
  2, 0, 33, 0, 2, 0, 0, 100, 7, 0, 48, 18, 0, 0, 122, 18, 0, 0, 168, 253, 2, 0, 33, 5, 2, 0, 5, 52, 6, 0, 16, 19, 0, 0, 25, 19, 0, 0, 200, 253, 
  2, 0, 33, 0, 0, 0, 16, 19, 0, 0, 25, 19, 0, 0, 200, 253, 2, 0, 1, 65, 8, 0, 65, 52, 6, 0, 15, 100, 8, 0, 15, 84, 7, 0, 15, 50, 11, 112, 1, 
  10, 2, 0, 10, 50, 6, 48, 1, 18, 6, 0, 18, 100, 19, 0, 18, 52, 18, 0, 18, 242, 11, 112, 25, 36, 7, 0, 18, 100, 23, 0, 18, 52, 22, 0, 18, 1, 
  18, 0, 11, 112, 0, 0, 136, 135, 0, 0, 128, 0, 0, 0, 1, 22, 4, 0, 22, 82, 18, 112, 17, 96, 16, 48, 1, 25, 2, 0, 25, 50, 21, 48, 1, 20, 2, 0, 
  20, 50, 16, 48, 25, 37, 5, 0, 19, 52, 12, 2, 19, 1, 8, 2, 6, 112, 0, 0, 136, 135, 0, 0, 48, 16, 0, 0, 1, 24, 1, 0, 24, 66, 0, 0, 25, 37, 4, 
  0, 22, 210, 18, 112, 17, 96, 16, 48, 136, 135, 0, 0, 96, 0, 0, 0, 1, 10, 4, 0, 10, 84, 8, 0, 10, 50, 6, 96, 33, 5, 2, 0, 5, 116, 7, 0, 208, 
  30, 0, 0, 3, 31, 0, 0, 152, 254, 2, 0, 33, 5, 2, 0, 5, 52, 6, 0, 3, 31, 0, 0, 92, 31, 0, 0, 164, 254, 2, 0, 33, 0, 0, 0, 3, 31, 0, 0, 92, 31, 
  0, 0, 164, 254, 2, 0, 33, 0, 4, 0, 0, 116, 7, 0, 0, 52, 6, 0, 208, 30, 0, 0, 3, 31, 0, 0, 152, 254, 2, 0, 25, 42, 5, 0, 25, 1, 14, 12, 4, 96, 
  3, 48, 2, 80, 0, 0, 136, 135, 0, 0, 96, 96, 0, 0, 33, 30, 4, 0, 30, 228, 21, 12, 8, 116, 20, 12, 160, 27, 0, 0, 100, 28, 0, 0, 244, 254, 2, 
  0, 33, 0, 0, 0, 160, 27, 0, 0, 100, 28, 0, 0, 244, 254, 2, 0, 33, 0, 4, 0, 0, 228, 21, 12, 0, 116, 20, 12, 160, 27, 0, 0, 100, 28, 0, 0, 244, 
  254, 2, 0, 25, 31, 5, 0, 13, 52, 31, 0, 13, 1, 26, 0, 6, 96, 0, 0, 136, 135, 0, 0, 192, 0, 0, 0, 33, 8, 2, 0, 8, 116, 30, 0, 80, 33, 0, 0, 
  117, 33, 0, 0, 76, 255, 2, 0, 33, 8, 2, 0, 8, 84, 29, 0, 117, 33, 0, 0, 157, 33, 0, 0, 100, 255, 2, 0, 33, 0, 0, 0, 117, 33, 0, 0, 157, 33, 
  0, 0, 100, 255, 2, 0, 33, 0, 0, 0, 80, 33, 0, 0, 117, 33, 0, 0, 76, 255, 2, 0, 33, 0, 4, 0, 0, 116, 30, 0, 0, 84, 29, 0, 80, 33, 0, 0, 117, 
  33, 0, 0, 76, 255, 2, 0, 25, 36, 5, 0, 18, 1, 6, 2, 5, 240, 3, 112, 2, 96, 0, 0, 136, 135, 0, 0, 32, 16, 0, 0, 33, 8, 2, 0, 8, 228, 13, 2, 
  16, 35, 0, 0, 103, 35, 0, 0, 196, 255, 2, 0, 33, 16, 4, 0, 16, 84, 12, 2, 8, 52, 11, 2, 103, 35, 0, 0, 145, 35, 0, 0, 220, 255, 2, 0, 33, 0, 
  0, 0, 103, 35, 0, 0, 145, 35, 0, 0, 220, 255, 2, 0, 33, 0, 0, 0, 16, 35, 0, 0, 103, 35, 0, 0, 196, 255, 2, 0, 33, 0, 6, 0, 0, 228, 13, 2, 0, 
  84, 12, 2, 0, 52, 11, 2, 16, 35, 0, 0, 103, 35, 0, 0, 196, 255, 2, 0, 25, 36, 5, 0, 18, 1, 6, 6, 5, 224, 3, 112, 2, 80, 0, 0, 136, 135, 0, 0, 
  32, 48, 0, 0, 33, 8, 2, 0, 8, 100, 13, 6, 32, 37, 0, 0, 154, 37, 0, 0, 68, 0, 3, 0, 33, 8, 2, 0, 8, 52, 12, 6, 154, 37, 0, 0, 105, 38, 0, 0, 
  92, 0, 3, 0, 33, 0, 0, 0, 154, 37, 0, 0, 105, 38, 0, 0, 92, 0, 3, 0, 33, 0, 0, 0, 32, 37, 0, 0, 154, 37, 0, 0, 68, 0, 3, 0, 1, 26, 10, 0, 26, 
  116, 9, 0, 26, 100, 8, 0, 26, 84, 7, 0, 26, 52, 6, 0, 26, 50, 22, 224, 25, 31, 2, 0, 13, 1, 15, 4, 136, 135, 0, 0, 96, 32, 0, 0, 25, 33, 3, 
  0, 15, 1, 6, 4, 2, 48, 0, 0, 136, 135, 0, 0, 32, 32, 0, 0, 25, 27, 3, 0, 9, 1, 76, 0, 2, 48, 0, 0, 136, 135, 0, 0, 80, 2, 0, 0, 25, 33, 3, 0, 
  15, 1, 14, 4, 2, 48, 0, 0, 136, 135, 0, 0, 96, 32, 0, 0, 25, 47, 9, 0, 29, 100, 13, 4, 29, 84, 12, 4, 29, 52, 11, 4, 29, 1, 8, 4, 16, 112, 0, 
  0, 136, 135, 0, 0, 48, 32, 0, 0, 1, 6, 2, 0, 6, 50, 2, 112, 33, 5, 2, 0, 5, 52, 6, 0, 240, 62, 0, 0, 107, 63, 0, 0, 40, 1, 3, 0, 33, 0, 2, 0, 
  0, 52, 6, 0, 240, 62, 0, 0, 107, 63, 0, 0, 40, 1, 3, 0, 1, 192, 8, 0, 192, 84, 6, 0, 15, 100, 8, 0, 15, 52, 7, 0, 15, 50, 11, 112, 1, 10, 4, 
  0, 10, 100, 9, 0, 10, 50, 6, 112, 33, 15, 6, 0, 15, 228, 8, 0, 10, 84, 7, 0, 5, 52, 6, 0, 80, 57, 0, 0, 107, 57, 0, 0, 108, 1, 3, 0, 33, 0, 
  0, 0, 80, 57, 0, 0, 107, 57, 0, 0, 108, 1, 3, 0, 1, 18, 5, 0, 18, 98, 14, 112, 13, 96, 12, 80, 11, 48, 0, 0, 25, 31, 2, 0, 13, 1, 7, 8, 136, 
  135, 0, 0, 32, 64, 0, 0, 25, 54, 9, 0, 37, 116, 157, 10, 37, 100, 156, 10, 37, 52, 155, 10, 37, 1, 152, 10, 16, 80, 0, 0, 136, 135, 0, 0, 
  176, 84, 0, 0, 25, 33, 3, 0, 15, 1, 12, 8, 2, 48, 0, 0, 136, 135, 0, 0, 80, 64, 0, 0, 33, 8, 2, 0, 8, 116, 16, 8, 16, 70, 0, 0, 121, 70, 0, 
  0, 228, 1, 3, 0, 33, 0, 0, 0, 16, 70, 0, 0, 121, 70, 0, 0, 228, 1, 3, 0, 33, 0, 2, 0, 0, 116, 16, 8, 16, 70, 0, 0, 121, 70, 0, 0, 228, 1, 3, 
  0, 25, 35, 5, 0, 17, 1, 6, 2, 4, 112, 3, 96, 2, 48, 0, 0, 136, 135, 0, 0, 32, 16, 0, 0, 25, 37, 5, 0, 19, 52, 37, 4, 19, 1, 34, 4, 6, 112, 0, 
  0, 136, 135, 0, 0, 0, 33, 0, 0, 25, 45, 9, 0, 27, 84, 21, 6, 27, 52, 20, 6, 27, 1, 14, 6, 14, 224, 12, 112, 11, 96, 0, 0, 136, 135, 0, 0, 96, 
  48, 0, 0, 25, 33, 3, 0, 15, 1, 8, 2, 2, 48, 0, 0, 136, 135, 0, 0, 48, 16, 0, 0, 25, 33, 3, 0, 15, 1, 10, 4, 2, 48, 0, 0, 136, 135, 0, 0, 64, 
  32, 0, 0, 1, 20, 8, 0, 20, 100, 18, 0, 20, 84, 17, 0, 20, 52, 16, 0, 20, 210, 16, 112, 1, 107, 8, 0, 107, 116, 10, 0, 15, 84, 12, 0, 15, 52, 
  11, 0, 15, 114, 11, 96, 1, 15, 6, 0, 15, 84, 8, 0, 15, 52, 7, 0, 15, 50, 11, 96, 33, 5, 2, 0, 5, 116, 6, 0, 128, 90, 0, 0, 168, 90, 0, 0, 
  208, 2, 3, 0, 33, 0, 0, 0, 128, 90, 0, 0, 168, 90, 0, 0, 208, 2, 3, 0, 1, 20, 10, 0, 20, 52, 16, 0, 20, 114, 16, 240, 14, 224, 12, 208, 10, 
  192, 8, 112, 7, 96, 6, 80, 1, 20, 10, 0, 20, 52, 14, 0, 20, 82, 16, 240, 14, 224, 12, 208, 10, 192, 8, 112, 7, 96, 6, 80, 1, 15, 6, 0, 15, 
  100, 9, 0, 15, 52, 8, 0, 15, 82, 11, 112, 1, 29, 10, 0, 29, 52, 17, 0, 29, 82, 25, 240, 23, 224, 21, 208, 19, 192, 17, 112, 16, 96, 15, 80, 
  25, 21, 2, 0, 6, 210, 2, 48, 136, 135, 0, 0, 96, 0, 0, 0, 1, 23, 4, 0, 23, 242, 13, 208, 11, 112, 10, 80, 33, 25, 10, 0, 25, 244, 11, 0, 20, 
  228, 12, 0, 15, 196, 13, 0, 10, 100, 14, 0, 5, 52, 15, 0, 32, 91, 0, 0, 165, 91, 0, 0, 108, 3, 3, 0, 33, 0, 10, 0, 0, 244, 11, 0, 0, 228, 12, 
  0, 0, 196, 13, 0, 0, 100, 14, 0, 0, 52, 15, 0, 32, 91, 0, 0, 165, 91, 0, 0, 108, 3, 3, 0, 33, 0, 0, 0, 32, 91, 0, 0, 165, 91, 0, 0, 108, 3, 
  3, 0, 1, 15, 6, 0, 15, 100, 9, 0, 15, 52, 8, 0, 15, 50, 11, 112, 33, 10, 4, 0, 10, 228, 7, 0, 5, 84, 6, 0, 144, 116, 0, 0, 236, 116, 0, 0, 
  208, 3, 3, 0, 33, 0, 4, 0, 0, 228, 7, 0, 0, 84, 6, 0, 144, 116, 0, 0, 236, 116, 0, 0, 208, 3, 3, 0, 33, 0, 0, 0, 144, 116, 0, 0, 236, 116, 0, 
  0, 208, 3, 3, 0, 1, 10, 4, 0, 10, 52, 8, 0, 10, 50, 6, 96, 33, 12, 4, 0, 12, 116, 7, 0, 5, 84, 6, 0, 144, 115, 0, 0, 207, 115, 0, 0, 32, 4, 
  3, 0, 33, 0, 4, 0, 0, 116, 7, 0, 0, 84, 6, 0, 144, 115, 0, 0, 207, 115, 0, 0, 32, 4, 3, 0, 33, 0, 0, 0, 144, 115, 0, 0, 207, 115, 0, 0, 32, 
  4, 3, 0, 1, 20, 8, 0, 20, 100, 9, 0, 20, 84, 8, 0, 20, 52, 7, 0, 20, 50, 16, 112, 33, 5, 2, 0, 5, 228, 6, 0, 96, 118, 0, 0, 174, 118, 0, 0, 
  108, 4, 3, 0, 33, 0, 0, 0, 96, 118, 0, 0, 174, 118, 0, 0, 108, 4, 3, 0, 1, 2, 1, 0, 2, 112, 0, 0, 33, 5, 2, 0, 5, 52, 2, 0, 96, 122, 0, 0, 
  165, 122, 0, 0, 164, 4, 3, 0, 33, 0, 0, 0, 96, 122, 0, 0, 165, 122, 0, 0, 164, 4, 3, 0, 25, 37, 9, 0, 23, 1, 24, 0, 11, 224, 9, 208, 7, 192, 
  5, 112, 4, 96, 3, 48, 2, 80, 0, 0, 136, 135, 0, 0, 176, 0, 0, 0, 33, 8, 2, 0, 8, 244, 32, 0, 144, 125, 0, 0, 15, 126, 0, 0, 208, 4, 3, 0, 33, 
  0, 2, 0, 0, 244, 32, 0, 144, 125, 0, 0, 15, 126, 0, 0, 208, 4, 3, 0, 33, 0, 0, 0, 144, 125, 0, 0, 15, 126, 0, 0, 208, 4, 3, 0, 1, 21, 9, 0, 
  21, 98, 17, 240, 15, 224, 13, 208, 11, 192, 9, 112, 8, 96, 7, 80, 6, 48, 0, 0, 1, 2, 1, 0, 2, 48, 0, 0, 1, 0, 0, 0, 0, 0, 0, 0, 1, 4, 1, 0, 
  4, 18, 0, 0, 9, 15, 6, 0, 15, 100, 9, 0, 15, 52, 8, 0, 15, 82, 11, 112, 184, 157, 0, 0, 1, 0, 0, 0, 204, 137, 0, 0, 226, 138, 0, 0, 48, 33, 
  2, 0, 226, 138, 0, 0, 1, 8, 1, 0, 8, 66, 0, 0, 1, 9, 1, 0, 9, 98, 0, 0, 1, 10, 4, 0, 10, 52, 13, 0, 10, 114, 6, 112, 1, 8, 4, 0, 8, 114, 4, 
  112, 3, 96, 2, 48, 9, 4, 1, 0, 4, 34, 0, 0, 184, 157, 0, 0, 1, 0, 0, 0, 31, 143, 0, 0, 170, 143, 0, 0, 78, 33, 2, 0, 170, 143, 0, 0, 1, 2, 1, 
  0, 2, 80, 0, 0, 1, 13, 4, 0, 13, 52, 10, 0, 13, 114, 6, 80, 1, 13, 4, 0, 13, 52, 9, 0, 13, 50, 6, 80, 1, 21, 5, 0, 21, 52, 186, 0, 21, 1, 
  184, 0, 6, 80, 0, 0, 1, 18, 6, 0, 18, 116, 8, 0, 18, 52, 7, 0, 18, 50, 11, 80, 1, 0, 0, 0, 0, 0, 0, 0, 1, 0, 0, 0, 0, 0, 0, 0, 1, 0, 0, 0, 1, 
  28, 12, 0, 28, 100, 16, 0, 28, 84, 15, 0, 28, 52, 14, 0, 28, 114, 24, 240, 22, 224, 20, 208, 18, 192, 16, 112, 1, 7, 2, 0, 7, 1, 155, 0, 1, 
  0, 0, 0, 1, 0, 0, 0, 1, 0, 0, 0, 1, 4, 1, 0, 4, 66, 0, 0, 0, 0, 0, 0, 1, 0, 0, 0, 1, 15, 2, 0, 6, 50, 2, 80, 17, 15, 4, 0, 15, 52, 7, 0, 15, 
  50, 11, 112, 184, 157, 0, 0, 1, 0, 0, 0, 154, 170, 0, 0, 164, 170, 0, 0, 153, 34, 2, 0, 0, 0, 0, 0, 17, 25, 10, 0, 25, 228, 11, 0, 25, 116, 
  10, 0, 25, 100, 9, 0, 25, 52, 8, 0, 25, 82, 21, 240, 184, 157, 0, 0, 1, 0, 0, 0, 24, 174, 0, 0, 49, 174, 0, 0, 102, 33, 2, 0, 0, 0, 0, 0, 1, 
  25, 10, 0, 25, 52, 14, 0, 25, 82, 21, 240, 19, 224, 17, 208, 15, 192, 13, 112, 12, 96, 11, 80, 1, 15, 4, 0, 15, 52, 7, 0, 15, 50, 11, 112, 1, 
  27, 8, 0, 27, 116, 9, 0, 27, 100, 8, 0, 27, 52, 7, 0, 27, 50, 20, 80, 17, 15, 4, 0, 15, 52, 7, 0, 15, 50, 11, 112, 184, 157, 0, 0, 1, 0, 0, 
  0, 157, 174, 0, 0, 175, 174, 0, 0, 126, 33, 2, 0, 0, 0, 0, 0, 25, 52, 11, 0, 34, 52, 20, 2, 34, 1, 10, 2, 21, 240, 19, 224, 17, 208, 15, 192, 
  13, 112, 12, 96, 11, 80, 0, 0, 136, 135, 0, 0, 64, 16, 0, 0, 1, 32, 12, 0, 32, 100, 13, 0, 32, 84, 12, 0, 32, 52, 11, 0, 32, 50, 28, 240, 26, 
  224, 24, 208, 22, 192, 20, 112, 1, 15, 4, 0, 15, 52, 7, 0, 15, 50, 11, 96, 17, 10, 2, 0, 10, 50, 6, 48, 184, 157, 0, 0, 1, 0, 0, 0, 9, 177, 
  0, 0, 49, 177, 0, 0, 126, 33, 2, 0, 0, 0, 0, 0, 1, 27, 2, 0, 27, 178, 20, 80, 1, 28, 12, 0, 28, 100, 12, 0, 28, 84, 11, 0, 28, 52, 10, 0, 28, 
  50, 24, 240, 22, 224, 20, 208, 18, 192, 16, 112, 17, 15, 4, 0, 15, 52, 6, 0, 15, 50, 11, 112, 184, 157, 0, 0, 1, 0, 0, 0, 218, 181, 0, 0, 
  229, 181, 0, 0, 152, 33, 2, 0, 0, 0, 0, 0, 17, 15, 6, 0, 15, 100, 7, 0, 15, 52, 6, 0, 15, 50, 11, 112, 184, 157, 0, 0, 1, 0, 0, 0, 71, 186, 
  0, 0, 209, 186, 0, 0, 179, 33, 2, 0, 0, 0, 0, 0, 25, 50, 11, 0, 33, 100, 171, 0, 33, 52, 168, 0, 33, 1, 162, 0, 18, 240, 16, 224, 14, 192, 
  12, 112, 11, 80, 0, 0, 136, 135, 0, 0, 0, 5, 0, 0, 1, 9, 2, 0, 9, 178, 2, 80, 1, 24, 10, 0, 24, 100, 10, 0, 24, 84, 9, 0, 24, 52, 8, 0, 24, 
  50, 20, 240, 18, 224, 16, 112, 1, 15, 6, 0, 15, 84, 7, 0, 15, 52, 6, 0, 15, 50, 11, 112, 1, 19, 8, 0, 19, 84, 10, 0, 19, 52, 9, 0, 19, 50, 
  15, 224, 13, 112, 12, 96, 1, 10, 4, 0, 10, 52, 13, 0, 10, 146, 6, 112, 25, 30, 6, 0, 15, 100, 14, 0, 15, 52, 13, 0, 15, 146, 11, 112, 136, 
  135, 0, 0, 64, 0, 0, 0, 25, 36, 7, 0, 18, 100, 162, 0, 18, 52, 161, 0, 18, 1, 158, 0, 11, 112, 0, 0, 136, 135, 0, 0, 224, 4, 0, 0, 1, 24, 10, 
  0, 24, 100, 13, 0, 24, 84, 12, 0, 24, 52, 11, 0, 24, 82, 20, 240, 18, 224, 16, 112, 25, 43, 12, 0, 28, 100, 17, 0, 28, 84, 16, 0, 28, 52, 15, 
  0, 28, 114, 24, 240, 22, 224, 20, 208, 18, 192, 16, 112, 136, 135, 0, 0, 56, 0, 0, 0, 1, 16, 6, 0, 16, 116, 14, 0, 16, 52, 13, 0, 16, 146, 
  12, 224, 1, 30, 10, 0, 30, 116, 9, 0, 30, 100, 8, 0, 30, 84, 7, 0, 30, 52, 6, 0, 30, 50, 26, 224, 1, 5, 2, 0, 5, 52, 1, 0, 1, 15, 4, 0, 15, 
  116, 2, 0, 10, 52, 1, 0, 17, 15, 4, 0, 15, 52, 6, 0, 15, 50, 11, 112, 184, 157, 0, 0, 1, 0, 0, 0, 6, 187, 0, 0, 16, 187, 0, 0, 152, 33, 2, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 1, 0, 0, 0, 1, 15, 6, 0, 15, 100, 7, 0, 15, 52, 6, 0, 15, 50, 11, 112, 25, 39, 9, 0, 21, 84, 78, 0, 21, 52, 77, 0, 
  21, 1, 72, 0, 14, 224, 12, 112, 11, 96, 0, 0, 136, 135, 0, 0, 48, 2, 0, 0, 1, 25, 10, 0, 25, 100, 22, 0, 25, 52, 20, 0, 25, 210, 18, 240, 16, 
  224, 14, 192, 12, 112, 11, 80, 25, 36, 8, 0, 22, 52, 23, 0, 22, 242, 12, 240, 10, 224, 8, 112, 7, 96, 6, 80, 136, 135, 0, 0, 120, 0, 0, 0, 
  25, 23, 2, 0, 9, 210, 2, 80, 136, 135, 0, 0, 104, 0, 0, 0, 1, 0, 0, 0, 17, 21, 8, 0, 21, 116, 11, 0, 21, 100, 10, 0, 21, 52, 9, 0, 21, 82, 
  17, 224, 184, 157, 0, 0, 1, 0, 0, 0, 193, 251, 0, 0, 215, 251, 0, 0, 204, 33, 2, 0, 0, 0, 0, 0, 1, 29, 12, 0, 29, 116, 17, 0, 29, 100, 16, 0, 
  29, 84, 15, 0, 29, 52, 14, 0, 29, 146, 25, 240, 23, 224, 21, 192, 17, 21, 8, 0, 21, 52, 12, 0, 21, 50, 17, 240, 15, 224, 13, 192, 11, 112, 
  10, 96, 184, 157, 0, 0, 1, 0, 0, 0, 154, 255, 0, 0, 190, 255, 0, 0, 52, 35, 2, 0, 0, 0, 0, 0, 1, 15, 6, 0, 15, 228, 3, 0, 10, 116, 2, 0, 5, 
  52, 1, 0, 17, 15, 4, 0, 15, 52, 7, 0, 15, 50, 11, 112, 184, 157, 0, 0, 1, 0, 0, 0, 168, 2, 1, 0, 178, 2, 1, 0, 153, 34, 2, 0, 0, 0, 0, 0, 17, 
  20, 8, 0, 20, 100, 14, 0, 20, 52, 12, 0, 20, 114, 16, 240, 14, 224, 12, 112, 184, 157, 0, 0, 2, 0, 0, 0, 6, 2, 1, 0, 76, 2, 1, 0, 247, 33, 2, 
  0, 0, 0, 0, 0, 201, 1, 1, 0, 90, 2, 1, 0, 17, 34, 2, 0, 0, 0, 0, 0, 1, 6, 2, 0, 6, 50, 2, 80, 17, 10, 4, 0, 10, 52, 6, 0, 10, 50, 6, 112, 
  184, 157, 0, 0, 1, 0, 0, 0, 11, 3, 1, 0, 24, 3, 1, 0, 42, 34, 2, 0, 0, 0, 0, 0, 1, 29, 12, 0, 29, 116, 11, 0, 29, 100, 10, 0, 29, 84, 9, 0, 
  29, 52, 8, 0, 29, 50, 25, 240, 23, 224, 21, 192, 25, 36, 7, 0, 18, 100, 87, 0, 18, 52, 86, 0, 18, 1, 82, 0, 11, 112, 0, 0, 136, 135, 0, 0, 
  128, 2, 0, 0, 25, 31, 5, 0, 13, 52, 86, 0, 13, 1, 82, 0, 6, 112, 0, 0, 136, 135, 0, 0, 128, 2, 0, 0, 25, 19, 1, 0, 4, 226, 0, 0, 136, 135, 0, 
  0, 96, 0, 0, 0, 17, 25, 10, 0, 25, 116, 12, 0, 25, 100, 11, 0, 25, 52, 10, 0, 25, 82, 21, 240, 19, 224, 17, 192, 184, 157, 0, 0, 1, 0, 0, 0, 
  203, 12, 1, 0, 172, 13, 1, 0, 27, 35, 2, 0, 0, 0, 0, 0, 1, 21, 8, 0, 21, 116, 8, 0, 21, 100, 7, 0, 21, 52, 6, 0, 21, 50, 17, 224, 1, 20, 6, 
  0, 20, 100, 7, 0, 20, 52, 6, 0, 20, 50, 16, 112, 17, 21, 8, 0, 21, 116, 10, 0, 21, 100, 9, 0, 21, 52, 8, 0, 21, 82, 17, 240, 184, 157, 0, 0, 
  1, 0, 0, 0, 44, 11, 1, 0, 121, 11, 1, 0, 27, 35, 2, 0, 0, 0, 0, 0, 1, 7, 1, 0, 7, 66, 0, 0, 17, 21, 8, 0, 21, 228, 10, 0, 21, 116, 9, 0, 21, 
  52, 8, 0, 21, 82, 17, 240, 184, 157, 0, 0, 1, 0, 0, 0, 110, 19, 1, 0, 241, 19, 1, 0, 67, 34, 2, 0, 0, 0, 0, 0, 17, 16, 7, 0, 16, 130, 12, 
  240, 10, 208, 8, 192, 6, 112, 5, 96, 4, 48, 0, 0, 184, 157, 0, 0, 1, 0, 0, 0, 151, 17, 1, 0, 145, 18, 1, 0, 92, 34, 2, 0, 0, 0, 0, 0, 17, 10, 
  4, 0, 10, 52, 6, 0, 10, 50, 6, 112, 184, 157, 0, 0, 1, 0, 0, 0, 103, 15, 1, 0, 191, 15, 1, 0, 67, 34, 2, 0, 0, 0, 0, 0, 17, 15, 4, 0, 15, 52, 
  6, 0, 15, 50, 11, 112, 184, 157, 0, 0, 1, 0, 0, 0, 34, 15, 1, 0, 56, 15, 1, 0, 100, 35, 2, 0, 0, 0, 0, 0, 1, 28, 12, 0, 28, 100, 15, 0, 28, 
  84, 14, 0, 28, 52, 13, 0, 28, 82, 24, 240, 22, 224, 20, 208, 18, 192, 16, 112, 17, 29, 12, 0, 29, 196, 13, 0, 29, 116, 12, 0, 29, 100, 11, 0, 
  29, 52, 10, 0, 29, 82, 25, 240, 23, 224, 21, 208, 184, 157, 0, 0, 1, 0, 0, 0, 64, 24, 1, 0, 221, 24, 1, 0, 128, 34, 2, 0, 0, 0, 0, 0, 1, 6, 
  2, 0, 6, 82, 2, 80, 17, 20, 6, 0, 20, 100, 8, 0, 20, 52, 7, 0, 20, 50, 16, 112, 184, 157, 0, 0, 1, 0, 0, 0, 106, 25, 1, 0, 199, 25, 1, 0, 
  153, 34, 2, 0, 0, 0, 0, 0, 1, 19, 8, 0, 19, 52, 12, 0, 19, 82, 12, 240, 10, 224, 8, 112, 7, 96, 6, 80, 1, 6, 2, 0, 6, 50, 2, 48, 1, 21, 9, 0, 
  21, 196, 5, 0, 21, 116, 4, 0, 21, 100, 3, 0, 21, 52, 2, 0, 21, 240, 0, 0, 1, 10, 4, 0, 10, 52, 6, 0, 10, 50, 6, 112, 1, 15, 4, 0, 15, 52, 6, 
  0, 15, 50, 11, 112, 1, 24, 10, 0, 24, 100, 12, 0, 24, 84, 11, 0, 24, 52, 10, 0, 24, 82, 20, 240, 18, 224, 16, 112, 1, 15, 6, 0, 15, 84, 11, 
  0, 15, 52, 10, 0, 15, 114, 11, 96, 1, 15, 6, 0, 15, 84, 9, 0, 15, 52, 8, 0, 15, 82, 11, 96, 1, 25, 10, 0, 25, 116, 9, 0, 25, 100, 8, 0, 25, 
  84, 7, 0, 25, 52, 6, 0, 25, 50, 21, 224, 25, 25, 10, 0, 25, 228, 9, 0, 25, 116, 8, 0, 25, 100, 7, 0, 25, 52, 6, 0, 25, 50, 21, 240, 184, 157, 
  0, 0, 2, 0, 0, 0, 203, 38, 1, 0, 41, 39, 1, 0, 177, 34, 2, 0, 104, 39, 1, 0, 175, 38, 1, 0, 110, 39, 1, 0, 204, 34, 2, 0, 0, 0, 0, 0, 17, 6, 
  2, 0, 6, 50, 2, 112, 184, 157, 0, 0, 1, 0, 0, 0, 9, 41, 1, 0, 31, 41, 1, 0, 229, 34, 2, 0, 0, 0, 0, 0, 1, 18, 2, 0, 18, 114, 11, 80, 1, 11, 
  1, 0, 11, 98, 0, 0, 17, 15, 4, 0, 15, 52, 6, 0, 15, 50, 11, 112, 184, 157, 0, 0, 1, 0, 0, 0, 245, 41, 1, 0, 255, 41, 1, 0, 100, 35, 2, 0, 0, 
  0, 0, 0, 17, 28, 10, 0, 28, 100, 15, 0, 28, 52, 14, 0, 28, 114, 24, 240, 22, 224, 20, 208, 18, 192, 16, 112, 184, 157, 0, 0, 1, 0, 0, 0, 62, 
  42, 1, 0, 146, 43, 1, 0, 254, 34, 2, 0, 0, 0, 0, 0, 9, 6, 2, 0, 6, 50, 2, 48, 184, 157, 0, 0, 1, 0, 0, 0, 212, 47, 1, 0, 225, 47, 1, 0, 1, 0, 
  0, 0, 225, 47, 1, 0, 1, 4, 1, 0, 4, 98, 0, 0, 1, 31, 12, 0, 31, 116, 17, 0, 31, 100, 16, 0, 31, 52, 14, 0, 31, 114, 24, 240, 22, 224, 20, 
  208, 18, 192, 16, 80, 1, 28, 12, 0, 28, 100, 19, 0, 28, 84, 18, 0, 28, 52, 16, 0, 28, 146, 24, 240, 22, 224, 20, 208, 18, 192, 16, 112, 25, 
  46, 9, 0, 29, 100, 196, 0, 29, 52, 195, 0, 29, 1, 190, 0, 14, 224, 12, 112, 11, 80, 0, 0, 136, 135, 0, 0, 224, 5, 0, 0, 1, 25, 10, 0, 25, 
  116, 11, 0, 25, 100, 10, 0, 25, 84, 9, 0, 25, 52, 8, 0, 25, 82, 21, 224, 17, 15, 4, 0, 15, 52, 6, 0, 15, 50, 11, 112, 184, 157, 0, 0, 1, 0, 
  0, 0, 117, 63, 1, 0, 181, 63, 1, 0, 126, 35, 2, 0, 0, 0, 0, 0, 17, 6, 2, 0, 6, 50, 2, 48, 184, 157, 0, 0, 1, 0, 0, 0, 68, 65, 1, 0, 114, 65, 
  1, 0, 75, 35, 2, 0, 0, 0, 0, 0, 17, 22, 8, 0, 22, 52, 11, 0, 22, 50, 18, 240, 16, 224, 14, 208, 12, 192, 10, 96, 184, 157, 0, 0, 1, 0, 0, 0, 
  207, 72, 1, 0, 6, 73, 1, 0, 52, 35, 2, 0, 0, 0, 0, 0, 1, 25, 10, 0, 25, 52, 22, 0, 25, 178, 21, 240, 19, 224, 17, 208, 15, 192, 13, 112, 12, 
  96, 11, 80, 1, 25, 9, 0, 25, 98, 21, 240, 19, 224, 17, 208, 15, 192, 13, 112, 12, 96, 11, 80, 10, 48, 0, 0, 1, 17, 9, 0, 17, 98, 13, 240, 11, 
  224, 9, 208, 7, 192, 5, 112, 4, 96, 3, 80, 2, 48, 0, 0, 17, 27, 10, 0, 27, 100, 12, 0, 27, 52, 11, 0, 27, 50, 23, 240, 21, 224, 19, 208, 17, 
  192, 15, 112, 184, 157, 0, 0, 1, 0, 0, 0, 215, 79, 1, 0, 8, 80, 1, 0, 52, 35, 2, 0, 0, 0, 0, 0, 17, 6, 2, 0, 6, 50, 2, 48, 184, 157, 0, 0, 1, 
  0, 0, 0, 238, 82, 1, 0, 5, 83, 1, 0, 27, 35, 2, 0, 0, 0, 0, 0, 1, 28, 11, 0, 28, 116, 23, 0, 28, 100, 22, 0, 28, 84, 21, 0, 28, 52, 20, 0, 
  28, 1, 18, 0, 21, 224, 0, 0, 17, 27, 10, 0, 27, 100, 12, 0, 27, 52, 11, 0, 27, 50, 23, 240, 21, 224, 19, 208, 17, 192, 15, 112, 184, 157, 0, 
  0, 1, 0, 0, 0, 118, 89, 1, 0, 166, 89, 1, 0, 52, 35, 2, 0, 0, 0, 0, 0, 1, 23, 10, 0, 23, 52, 23, 0, 23, 178, 16, 240, 14, 224, 12, 208, 10, 
  192, 8, 112, 7, 96, 6, 80, 25, 40, 10, 0, 26, 52, 24, 0, 26, 242, 16, 240, 14, 224, 12, 208, 10, 192, 8, 112, 7, 96, 6, 80, 136, 135, 0, 0, 
  112, 0, 0, 0, 25, 45, 9, 0, 27, 84, 144, 2, 27, 52, 142, 2, 27, 1, 138, 2, 14, 224, 12, 112, 11, 96, 0, 0, 136, 135, 0, 0, 64, 20, 0, 0, 25, 
  49, 11, 0, 31, 84, 150, 2, 31, 52, 148, 2, 31, 1, 142, 2, 18, 240, 16, 224, 14, 192, 12, 112, 11, 96, 0, 0, 136, 135, 0, 0, 96, 20, 0, 0, 1, 
  23, 6, 0, 23, 100, 9, 0, 23, 52, 8, 0, 23, 50, 19, 112, 1, 9, 2, 0, 9, 50, 5, 48, 1, 5, 2, 0, 5, 116, 1, 0, 1, 10, 4, 0, 10, 52, 7, 0, 10, 
  50, 6, 112, 17, 10, 4, 0, 10, 52, 8, 0, 10, 82, 6, 112, 184, 157, 0, 0, 1, 0, 0, 0, 134, 103, 1, 0, 5, 104, 1, 0, 75, 35, 2, 0, 0, 0, 0, 0, 
  1, 18, 6, 0, 18, 100, 19, 0, 18, 52, 17, 0, 18, 210, 11, 80, 1, 6, 2, 0, 6, 82, 2, 48, 1, 21, 6, 0, 21, 100, 16, 0, 21, 52, 14, 0, 21, 178, 
  17, 112, 1, 9, 2, 0, 9, 146, 2, 80, 1, 9, 2, 0, 9, 114, 2, 80, 17, 15, 4, 0, 15, 52, 6, 0, 15, 50, 11, 112, 184, 157, 0, 0, 1, 0, 0, 0, 109, 
  110, 1, 0, 125, 110, 1, 0, 100, 35, 2, 0, 0, 0, 0, 0, 17, 15, 4, 0, 15, 52, 6, 0, 15, 50, 11, 112, 184, 157, 0, 0, 1, 0, 0, 0, 37, 110, 1, 0, 
  59, 110, 1, 0, 100, 35, 2, 0, 0, 0, 0, 0, 17, 15, 4, 0, 15, 52, 6, 0, 15, 50, 11, 112, 184, 157, 0, 0, 1, 0, 0, 0, 197, 109, 1, 0, 245, 109, 
  1, 0, 100, 35, 2, 0, 0, 0, 0, 0, 17, 15, 4, 0, 15, 52, 6, 0, 15, 50, 11, 112, 184, 157, 0, 0, 1, 0, 0, 0, 173, 110, 1, 0, 187, 110, 1, 0, 
  100, 35, 2, 0, 0, 0, 0, 0, 1, 28, 12, 0, 28, 100, 20, 0, 28, 84, 19, 0, 28, 52, 18, 0, 28, 178, 24, 240, 22, 224, 20, 208, 18, 192, 16, 112, 
  25, 28, 3, 0, 14, 1, 24, 0, 2, 80, 0, 0, 136, 135, 0, 0, 176, 0, 0, 0, 1, 25, 10, 0, 25, 116, 15, 0, 25, 100, 14, 0, 25, 84, 13, 0, 25, 52, 
  12, 0, 25, 146, 21, 240, 1, 29, 12, 0, 29, 116, 21, 0, 29, 100, 20, 0, 29, 84, 19, 0, 29, 52, 18, 0, 29, 210, 25, 240, 23, 224, 21, 192, 1, 
  21, 8, 0, 21, 100, 14, 0, 21, 84, 13, 0, 21, 52, 12, 0, 21, 146, 17, 224, 25, 21, 2, 0, 6, 146, 2, 48, 136, 135, 0, 0, 64, 0, 0, 0, 25, 36, 
  7, 0, 18, 100, 75, 0, 18, 52, 74, 0, 18, 1, 72, 0, 11, 112, 0, 0, 136, 135, 0, 0, 48, 2, 0, 0, 25, 39, 10, 0, 25, 1, 17, 0, 13, 240, 11, 224, 
  9, 208, 7, 192, 5, 112, 4, 96, 3, 48, 2, 80, 136, 135, 0, 0, 112, 0, 0, 0, 1, 23, 2, 0, 23, 178, 16, 80, 1, 15, 6, 0, 15, 100, 8, 0, 15, 52, 
  7, 0, 15, 50, 11, 112, 17, 15, 4, 0, 15, 52, 6, 0, 15, 50, 11, 112, 184, 157, 0, 0, 1, 0, 0, 0, 102, 135, 1, 0, 112, 135, 1, 0, 152, 33, 2, 
  0, 0, 0, 0, 0, 25, 21, 2, 0, 6, 82, 2, 48, 136, 135, 0, 0, 40, 0, 0, 0, 1, 20, 8, 0, 20, 100, 9, 0, 20, 84, 7, 0, 20, 52, 6, 0, 20, 50, 16, 
  112, 25, 27, 6, 0, 12, 52, 13, 0, 12, 82, 8, 112, 7, 96, 6, 80, 136, 135, 0, 0, 40, 0, 0, 0, 1, 20, 8, 0, 20, 100, 15, 0, 20, 84, 13, 0, 20, 
  52, 12, 0, 20, 146, 16, 112, 1, 20, 8, 0, 20, 100, 10, 0, 20, 84, 9, 0, 20, 52, 8, 0, 20, 82, 16, 112, 1, 6, 2, 0, 6, 114, 2, 48, 1, 8, 1, 0, 
  8, 98, 0, 0, 17, 15, 4, 0, 15, 52, 6, 0, 15, 50, 11, 112, 184, 157, 0, 0, 1, 0, 0, 0, 205, 145, 1, 0, 40, 146, 1, 0, 126, 35, 2, 0, 0, 0, 0, 
  0, 1, 24, 10, 0, 24, 52, 16, 0, 24, 82, 20, 240, 18, 224, 16, 208, 14, 192, 12, 112, 11, 96, 10, 80, 1, 21, 8, 0, 21, 116, 10, 0, 21, 100, 9, 
  0, 21, 52, 8, 0, 21, 82, 17, 224, 17, 25, 10, 0, 25, 228, 11, 0, 25, 116, 10, 0, 25, 100, 9, 0, 25, 52, 8, 0, 25, 82, 21, 240, 184, 157, 0, 
  0, 2, 0, 0, 0, 152, 158, 1, 0, 39, 159, 1, 0, 152, 35, 2, 0, 0, 0, 0, 0, 53, 159, 1, 0, 74, 159, 1, 0, 152, 35, 2, 0, 0, 0, 0, 0, 17, 25, 10, 
  0, 25, 228, 11, 0, 25, 116, 10, 0, 25, 100, 9, 0, 25, 52, 8, 0, 25, 82, 21, 240, 184, 157, 0, 0, 2, 0, 0, 0, 113, 156, 1, 0, 8, 157, 1, 0, 
  152, 35, 2, 0, 0, 0, 0, 0, 22, 157, 1, 0, 43, 157, 1, 0, 152, 35, 2, 0, 0, 0, 0, 0, 1, 20, 8, 0, 20, 100, 8, 0, 20, 84, 7, 0, 20, 52, 6, 0, 
  20, 50, 16, 112, 25, 21, 2, 0, 6, 146, 2, 48, 136, 135, 0, 0, 72, 0, 0, 0, 17, 10, 4, 0, 10, 52, 9, 0, 10, 82, 6, 112, 184, 157, 0, 0, 2, 0, 
  0, 0, 32, 161, 1, 0, 61, 161, 1, 0, 177, 35, 2, 0, 0, 0, 0, 0, 234, 160, 1, 0, 73, 161, 1, 0, 203, 35, 2, 0, 0, 0, 0, 0, 25, 40, 10, 0, 26, 
  52, 26, 0, 26, 242, 16, 240, 14, 224, 12, 208, 10, 192, 8, 112, 7, 96, 6, 80, 136, 135, 0, 0, 112, 0, 0, 0, 1, 28, 12, 0, 28, 100, 14, 0, 28, 
  84, 13, 0, 28, 52, 12, 0, 28, 82, 24, 240, 22, 224, 20, 208, 18, 192, 16, 112, 25, 37, 9, 0, 19, 52, 91, 0, 19, 1, 82, 0, 12, 240, 10, 224, 
  8, 112, 7, 96, 6, 80, 0, 0, 136, 135, 0, 0, 128, 2, 0, 0, 17, 10, 4, 0, 10, 52, 7, 0, 10, 50, 6, 112, 184, 157, 0, 0, 1, 0, 0, 0, 130, 175, 
  1, 0, 224, 175, 1, 0, 228, 35, 2, 0, 0, 0, 0, 0, 25, 37, 10, 0, 22, 84, 17, 0, 22, 52, 16, 0, 22, 114, 18, 240, 16, 224, 14, 192, 12, 112, 
  11, 96, 136, 135, 0, 0, 56, 0, 0, 0, 25, 43, 7, 0, 26, 116, 244, 0, 26, 52, 243, 0, 26, 1, 240, 0, 11, 80, 0, 0, 136, 135, 0, 0, 112, 7, 0, 
  0, 1, 15, 6, 0, 15, 52, 12, 0, 15, 114, 8, 112, 7, 96, 6, 80, 17, 15, 4, 0, 15, 52, 6, 0, 15, 50, 11, 112, 184, 157, 0, 0, 1, 0, 0, 0, 61, 
  168, 1, 0, 70, 168, 1, 0, 100, 35, 2, 0, 0, 0, 0, 0, 1, 25, 10, 0, 25, 116, 13, 0, 25, 100, 12, 0, 25, 84, 11, 0, 25, 52, 10, 0, 25, 114, 21, 
  224, 1, 14, 2, 0, 14, 50, 10, 48, 1, 24, 6, 0, 24, 84, 7, 0, 24, 52, 6, 0, 24, 50, 20, 96, 25, 45, 13, 53, 31, 116, 20, 0, 27, 100, 19, 0, 
  23, 52, 18, 0, 19, 51, 14, 178, 10, 240, 8, 224, 6, 208, 4, 192, 2, 80, 0, 0, 136, 135, 0, 0, 80, 0, 0, 0, 17, 10, 4, 0, 10, 52, 6, 0, 10, 
  50, 6, 112, 184, 157, 0, 0, 1, 0, 0, 0, 203, 188, 1, 0, 225, 188, 1, 0, 229, 34, 2, 0, 0, 0, 0, 0, 17, 6, 2, 0, 6, 50, 2, 48, 184, 157, 0, 0, 
  1, 0, 0, 0, 110, 191, 1, 0, 132, 191, 1, 0, 253, 35, 2, 0, 0, 0, 0, 0, 25, 40, 8, 0, 26, 228, 21, 0, 26, 116, 20, 0, 26, 100, 19, 0, 26, 242, 
  16, 80, 136, 135, 0, 0, 112, 0, 0, 0, 1, 21, 9, 0, 21, 116, 5, 0, 21, 100, 4, 0, 21, 84, 3, 0, 21, 52, 2, 0, 21, 224, 0, 0, 1, 15, 6, 0, 15, 
  100, 17, 0, 15, 52, 16, 0, 15, 210, 11, 112, 25, 45, 13, 85, 31, 116, 20, 0, 27, 100, 19, 0, 23, 52, 18, 0, 19, 83, 14, 178, 10, 240, 8, 224, 
  6, 208, 4, 192, 2, 80, 0, 0, 136, 135, 0, 0, 88, 0, 0, 0, 25, 45, 10, 0, 28, 1, 251, 0, 13, 240, 11, 224, 9, 208, 7, 192, 5, 112, 4, 96, 3, 
  48, 2, 80, 136, 135, 0, 0, 192, 7, 0, 0, 1, 89, 14, 0, 89, 244, 67, 0, 81, 228, 68, 0, 73, 196, 70, 0, 65, 84, 71, 0, 54, 52, 72, 0, 14, 1, 
  73, 0, 7, 112, 6, 96, 33, 8, 2, 0, 8, 212, 69, 0, 240, 199, 1, 0, 89, 201, 1, 0, 96, 22, 3, 0, 33, 0, 0, 0, 240, 199, 1, 0, 89, 201, 1, 0, 
  96, 22, 3, 0, 1, 13, 2, 0, 13, 146, 6, 80, 17, 6, 2, 0, 6, 50, 2, 48, 184, 157, 0, 0, 1, 0, 0, 0, 228, 236, 1, 0, 238, 236, 1, 0, 19, 36, 2, 
  0, 0, 0, 0, 0, 17, 4, 1, 0, 4, 66, 0, 0, 184, 157, 0, 0, 1, 0, 0, 0, 171, 236, 1, 0, 193, 236, 1, 0, 19, 36, 2, 0, 0, 0, 0, 0, 1, 12, 5, 0, 
  12, 130, 5, 112, 4, 96, 3, 48, 2, 80, 0, 0, 1, 19, 8, 0, 19, 52, 12, 0, 19, 82, 12, 224, 10, 208, 8, 112, 7, 96, 6, 80, 25, 36, 7, 0, 18, 
  100, 43, 0, 18, 52, 42, 0, 18, 1, 40, 0, 11, 112, 0, 0, 136, 135, 0, 0, 48, 1, 0, 0, 1, 20, 8, 0, 20, 100, 11, 0, 20, 84, 10, 0, 20, 52, 9, 
  0, 20, 82, 16, 112, 1, 28, 12, 0, 28, 100, 21, 0, 28, 84, 20, 0, 28, 52, 18, 0, 28, 178, 24, 240, 22, 224, 20, 208, 18, 192, 16, 112, 1, 20, 
  8, 0, 20, 100, 12, 0, 20, 84, 11, 0, 20, 52, 10, 0, 20, 114, 16, 112, 1, 35, 11, 0, 35, 116, 31, 0, 35, 52, 30, 0, 35, 1, 24, 0, 24, 240, 22, 
  224, 20, 208, 18, 192, 16, 80, 0, 0, 17, 10, 4, 0, 10, 52, 12, 0, 10, 146, 6, 112, 184, 157, 0, 0, 1, 0, 0, 0, 155, 240, 1, 0, 191, 240, 1, 
  0, 44, 36, 2, 0, 0, 0, 0, 0, 1, 6, 2, 0, 6, 114, 2, 80, 1, 18, 8, 0, 18, 84, 12, 0, 18, 52, 10, 0, 18, 82, 14, 224, 12, 112, 11, 96, 1, 25, 
  10, 0, 25, 116, 15, 0, 25, 100, 14, 0, 25, 84, 13, 0, 25, 52, 12, 0, 25, 146, 21, 224, 1, 20, 8, 0, 20, 100, 16, 0, 20, 84, 15, 0, 20, 52, 
  14, 0, 20, 178, 16, 112, 25, 31, 5, 0, 13, 1, 136, 0, 6, 224, 4, 192, 2, 80, 0, 0, 136, 135, 0, 0, 0, 4, 0, 0, 33, 40, 10, 0, 40, 244, 131, 
  0, 32, 212, 132, 0, 24, 116, 133, 0, 16, 100, 134, 0, 8, 52, 135, 0, 160, 254, 1, 0, 251, 254, 1, 0, 248, 23, 3, 0, 33, 0, 0, 0, 160, 254, 1, 
  0, 251, 254, 1, 0, 248, 23, 3, 0, 1, 23, 6, 0, 23, 84, 11, 0, 23, 50, 19, 240, 17, 224, 15, 112, 33, 21, 6, 0, 21, 196, 10, 0, 13, 100, 9, 0, 
  5, 52, 8, 0, 208, 253, 1, 0, 231, 253, 1, 0, 68, 24, 3, 0, 33, 0, 0, 0, 208, 253, 1, 0, 231, 253, 1, 0, 68, 24, 3, 0, 1, 4, 1, 0, 4, 130, 0, 
  0, 1, 10, 3, 0, 10, 104, 2, 0, 4, 162, 0, 0, 1, 20, 8, 0, 20, 100, 14, 0, 20, 84, 13, 0, 20, 52, 12, 0, 20, 146, 16, 112, 1, 15, 6, 0, 15, 
  100, 15, 0, 15, 52, 14, 0, 15, 178, 11, 112, 25, 39, 11, 85, 25, 83, 20, 1, 17, 0, 13, 240, 11, 224, 9, 208, 7, 192, 5, 112, 4, 96, 3, 48, 2, 
  80, 0, 0, 136, 135, 0, 0, 120, 0, 0, 0, 9, 25, 10, 0, 25, 116, 11, 0, 25, 100, 10, 0, 25, 52, 9, 0, 25, 50, 21, 240, 19, 224, 17, 192, 184, 
  157, 0, 0, 1, 0, 0, 0, 242, 20, 2, 0, 251, 20, 2, 0, 127, 36, 2, 0, 251, 20, 2, 0, 1, 8, 2, 0, 8, 146, 4, 48, 25, 38, 9, 0, 24, 104, 14, 0, 
  20, 1, 30, 0, 9, 224, 7, 112, 6, 96, 5, 48, 4, 80, 0, 0, 136, 135, 0, 0, 208, 0, 0, 0, 1, 6, 2, 0, 6, 18, 2, 48, 1, 11, 3, 0, 11, 104, 5, 0, 
  7, 194, 0, 0, 1, 4, 1, 0, 4, 2, 0, 0, 9, 15, 6, 0, 15, 100, 9, 0, 15, 52, 8, 0, 15, 50, 11, 112, 184, 157, 0, 0, 1, 0, 0, 0, 146, 29, 2, 0, 
  153, 29, 2, 0, 127, 36, 2, 0, 153, 29, 2, 0, 9, 10, 4, 0, 10, 52, 6, 0, 10, 50, 6, 112, 184, 157, 0, 0, 1, 0, 0, 0, 109, 30, 2, 0, 160, 30, 
  2, 0, 176, 36, 2, 0, 160, 30, 2, 0, 1, 4, 1, 0, 4, 34, 0, 0, 0, 0, 0, 0, 1, 0, 0, 0, 16, 26, 3, 0, 0, 0, 0, 0, 0, 0, 0, 0, 190, 30, 3, 0, 16, 
  48, 2, 0, 0, 26, 3, 0, 0, 0, 0, 0, 0, 0, 0, 0, 4, 31, 3, 0, 0, 48, 2, 0, 16, 29, 3, 0, 0, 0, 0, 0, 0, 0, 0, 0, 18, 31, 3, 0, 16, 51, 2, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 204, 30, 3, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 68, 29, 3, 0, 0, 0, 
  0, 0, 90, 29, 3, 0, 0, 0, 0, 0, 108, 29, 3, 0, 0, 0, 0, 0, 126, 29, 3, 0, 0, 0, 0, 0, 152, 29, 3, 0, 0, 0, 0, 0, 178, 29, 3, 0, 0, 0, 0, 0, 
  206, 29, 3, 0, 0, 0, 0, 0, 222, 29, 3, 0, 0, 0, 0, 0, 244, 29, 3, 0, 0, 0, 0, 0, 48, 29, 3, 0, 0, 0, 0, 0, 18, 30, 3, 0, 0, 0, 0, 0, 36, 30, 
  3, 0, 0, 0, 0, 0, 54, 30, 3, 0, 0, 0, 0, 0, 72, 30, 3, 0, 0, 0, 0, 0, 92, 30, 3, 0, 0, 0, 0, 0, 112, 30, 3, 0, 0, 0, 0, 0, 130, 30, 3, 0, 0, 
  0, 0, 0, 146, 30, 3, 0, 0, 0, 0, 0, 168, 30, 3, 0, 0, 0, 0, 0, 252, 29, 3, 0, 0, 0, 0, 0, 32, 29, 3, 0, 0, 0, 0, 0, 124, 36, 3, 0, 0, 0, 0, 
  0, 110, 36, 3, 0, 0, 0, 0, 0, 30, 31, 3, 0, 0, 0, 0, 0, 50, 31, 3, 0, 0, 0, 0, 0, 76, 31, 3, 0, 0, 0, 0, 0, 96, 31, 3, 0, 0, 0, 0, 0, 124, 
  31, 3, 0, 0, 0, 0, 0, 154, 31, 3, 0, 0, 0, 0, 0, 174, 31, 3, 0, 0, 0, 0, 0, 194, 31, 3, 0, 0, 0, 0, 0, 222, 31, 3, 0, 0, 0, 0, 0, 248, 31, 3, 
  0, 0, 0, 0, 0, 14, 32, 3, 0, 0, 0, 0, 0, 36, 32, 3, 0, 0, 0, 0, 0, 62, 32, 3, 0, 0, 0, 0, 0, 84, 32, 3, 0, 0, 0, 0, 0, 104, 32, 3, 0, 0, 0, 
  0, 0, 124, 32, 3, 0, 0, 0, 0, 0, 138, 32, 3, 0, 0, 0, 0, 0, 154, 32, 3, 0, 0, 0, 0, 0, 178, 32, 3, 0, 0, 0, 0, 0, 202, 32, 3, 0, 0, 0, 0, 0, 
  226, 32, 3, 0, 0, 0, 0, 0, 10, 33, 3, 0, 0, 0, 0, 0, 22, 33, 3, 0, 0, 0, 0, 0, 36, 33, 3, 0, 0, 0, 0, 0, 50, 33, 3, 0, 0, 0, 0, 0, 60, 33, 3, 
  0, 0, 0, 0, 0, 74, 33, 3, 0, 0, 0, 0, 0, 92, 33, 3, 0, 0, 0, 0, 0, 104, 33, 3, 0, 0, 0, 0, 0, 118, 33, 3, 0, 0, 0, 0, 0, 134, 33, 3, 0, 0, 0, 
  0, 0, 148, 33, 3, 0, 0, 0, 0, 0, 162, 33, 3, 0, 0, 0, 0, 0, 178, 33, 3, 0, 0, 0, 0, 0, 212, 33, 3, 0, 0, 0, 0, 0, 236, 33, 3, 0, 0, 0, 0, 0, 
  0, 34, 3, 0, 0, 0, 0, 0, 20, 34, 3, 0, 0, 0, 0, 0, 40, 34, 3, 0, 0, 0, 0, 0, 52, 34, 3, 0, 0, 0, 0, 0, 72, 34, 3, 0, 0, 0, 0, 0, 88, 34, 3, 
  0, 0, 0, 0, 0, 104, 34, 3, 0, 0, 0, 0, 0, 128, 34, 3, 0, 0, 0, 0, 0, 142, 34, 3, 0, 0, 0, 0, 0, 158, 34, 3, 0, 0, 0, 0, 0, 170, 34, 3, 0, 0, 
  0, 0, 0, 184, 34, 3, 0, 0, 0, 0, 0, 206, 34, 3, 0, 0, 0, 0, 0, 216, 34, 3, 0, 0, 0, 0, 0, 228, 34, 3, 0, 0, 0, 0, 0, 240, 34, 3, 0, 0, 0, 0, 
  0, 2, 35, 3, 0, 0, 0, 0, 0, 18, 35, 3, 0, 0, 0, 0, 0, 38, 35, 3, 0, 0, 0, 0, 0, 54, 35, 3, 0, 0, 0, 0, 0, 72, 35, 3, 0, 0, 0, 0, 0, 88, 35, 
  3, 0, 0, 0, 0, 0, 112, 35, 3, 0, 0, 0, 0, 0, 132, 35, 3, 0, 0, 0, 0, 0, 158, 35, 3, 0, 0, 0, 0, 0, 182, 35, 3, 0, 0, 0, 0, 0, 200, 35, 3, 0, 
  0, 0, 0, 0, 212, 35, 3, 0, 0, 0, 0, 0, 224, 35, 3, 0, 0, 0, 0, 0, 250, 35, 3, 0, 0, 0, 0, 0, 20, 36, 3, 0, 0, 0, 0, 0, 38, 36, 3, 0, 0, 0, 0, 
  0, 56, 36, 3, 0, 0, 0, 0, 0, 72, 36, 3, 0, 0, 0, 0, 0, 98, 36, 3, 0, 0, 0, 0, 0, 140, 36, 3, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 14, 0, 0, 
  0, 0, 0, 0, 128, 0, 0, 0, 0, 0, 0, 0, 0, 86, 2, 71, 101, 116, 76, 97, 115, 116, 69, 114, 114, 111, 114, 0, 0, 247, 4, 83, 101, 116, 68, 108, 
  108, 68, 105, 114, 101, 99, 116, 111, 114, 121, 87, 0, 0, 105, 2, 71, 101, 116, 77, 111, 100, 117, 108, 101, 70, 105, 108, 101, 78, 97, 109, 
  101, 87, 0, 0, 164, 2, 71, 101, 116, 80, 114, 111, 99, 65, 100, 100, 114, 101, 115, 115, 0, 0, 207, 1, 71, 101, 116, 67, 111, 109, 109, 97, 
  110, 100, 76, 105, 110, 101, 87, 0, 48, 2, 71, 101, 116, 69, 110, 118, 105, 114, 111, 110, 109, 101, 110, 116, 86, 97, 114, 105, 97, 98, 108, 
  101, 87, 0, 253, 4, 83, 101, 116, 69, 110, 118, 105, 114, 111, 110, 109, 101, 110, 116, 86, 97, 114, 105, 97, 98, 108, 101, 87, 0, 91, 1, 69, 
  120, 112, 97, 110, 100, 69, 110, 118, 105, 114, 111, 110, 109, 101, 110, 116, 83, 116, 114, 105, 110, 103, 115, 87, 0, 234, 2, 71, 101, 116, 
  84, 101, 109, 112, 80, 97, 116, 104, 87, 0, 0, 187, 5, 87, 97, 105, 116, 70, 111, 114, 83, 105, 110, 103, 108, 101, 79, 98, 106, 101, 99, 
  116, 0, 97, 5, 83, 108, 101, 101, 112, 0, 51, 2, 71, 101, 116, 69, 120, 105, 116, 67, 111, 100, 101, 80, 114, 111, 99, 101, 115, 115, 0, 0, 
  219, 0, 67, 114, 101, 97, 116, 101, 80, 114, 111, 99, 101, 115, 115, 87, 0, 0, 197, 2, 71, 101, 116, 83, 116, 97, 114, 116, 117, 112, 73, 
  110, 102, 111, 87, 0, 170, 3, 76, 111, 97, 100, 76, 105, 98, 114, 97, 114, 121, 69, 120, 87, 0, 0, 178, 0, 67, 114, 101, 97, 116, 101, 68, 
  105, 114, 101, 99, 116, 111, 114, 121, 87, 0, 0, 194, 2, 71, 101, 116, 83, 104, 111, 114, 116, 80, 97, 116, 104, 78, 97, 109, 101, 87, 0, 
  160, 1, 70, 111, 114, 109, 97, 116, 77, 101, 115, 115, 97, 103, 101, 87, 0, 0, 168, 3, 76, 111, 97, 100, 76, 105, 98, 114, 97, 114, 121, 65, 
  0, 0, 212, 3, 77, 117, 108, 116, 105, 66, 121, 116, 101, 84, 111, 87, 105, 100, 101, 67, 104, 97, 114, 0, 221, 5, 87, 105, 100, 101, 67, 104, 
  97, 114, 84, 111, 77, 117, 108, 116, 105, 66, 121, 116, 101, 0, 75, 69, 82, 78, 69, 76, 51, 50, 46, 100, 108, 108, 0, 0, 129, 0, 67, 111, 
  110, 118, 101, 114, 116, 83, 116, 114, 105, 110, 103, 83, 101, 99, 117, 114, 105, 116, 121, 68, 101, 115, 99, 114, 105, 112, 116, 111, 114, 
  84, 111, 83, 101, 99, 117, 114, 105, 116, 121, 68, 101, 115, 99, 114, 105, 112, 116, 111, 114, 87, 0, 0, 65, 68, 86, 65, 80, 73, 51, 50, 46, 
  100, 108, 108, 0, 0, 87, 83, 50, 95, 51, 50, 46, 100, 108, 108, 0, 0, 174, 4, 82, 116, 108, 67, 97, 112, 116, 117, 114, 101, 67, 111, 110, 
  116, 101, 120, 116, 0, 181, 4, 82, 116, 108, 76, 111, 111, 107, 117, 112, 70, 117, 110, 99, 116, 105, 111, 110, 69, 110, 116, 114, 121, 0, 0, 
  188, 4, 82, 116, 108, 86, 105, 114, 116, 117, 97, 108, 85, 110, 119, 105, 110, 100, 0, 0, 146, 5, 85, 110, 104, 97, 110, 100, 108, 101, 100, 
  69, 120, 99, 101, 112, 116, 105, 111, 110, 70, 105, 108, 116, 101, 114, 0, 0, 82, 5, 83, 101, 116, 85, 110, 104, 97, 110, 100, 108, 101, 100, 
  69, 120, 99, 101, 112, 116, 105, 111, 110, 70, 105, 108, 116, 101, 114, 0, 15, 2, 71, 101, 116, 67, 117, 114, 114, 101, 110, 116, 80, 114, 
  111, 99, 101, 115, 115, 0, 112, 5, 84, 101, 114, 109, 105, 110, 97, 116, 101, 80, 114, 111, 99, 101, 115, 115, 0, 0, 112, 3, 73, 115, 80, 
  114, 111, 99, 101, 115, 115, 111, 114, 70, 101, 97, 116, 117, 114, 101, 80, 114, 101, 115, 101, 110, 116, 0, 48, 4, 81, 117, 101, 114, 121, 
  80, 101, 114, 102, 111, 114, 109, 97, 110, 99, 101, 67, 111, 117, 110, 116, 101, 114, 0, 16, 2, 71, 101, 116, 67, 117, 114, 114, 101, 110, 
  116, 80, 114, 111, 99, 101, 115, 115, 73, 100, 0, 20, 2, 71, 101, 116, 67, 117, 114, 114, 101, 110, 116, 84, 104, 114, 101, 97, 100, 73, 100, 
  0, 0, 221, 2, 71, 101, 116, 83, 121, 115, 116, 101, 109, 84, 105, 109, 101, 65, 115, 70, 105, 108, 101, 84, 105, 109, 101, 0, 84, 3, 73, 110, 
  105, 116, 105, 97, 108, 105, 122, 101, 83, 76, 105, 115, 116, 72, 101, 97, 100, 0, 106, 3, 73, 115, 68, 101, 98, 117, 103, 103, 101, 114, 80, 
  114, 101, 115, 101, 110, 116, 0, 109, 2, 71, 101, 116, 77, 111, 100, 117, 108, 101, 72, 97, 110, 100, 108, 101, 87, 0, 0, 187, 4, 82, 116, 
  108, 85, 110, 119, 105, 110, 100, 69, 120, 0, 25, 5, 83, 101, 116, 76, 97, 115, 116, 69, 114, 114, 111, 114, 0, 0, 41, 1, 69, 110, 116, 101, 
  114, 67, 114, 105, 116, 105, 99, 97, 108, 83, 101, 99, 116, 105, 111, 110, 0, 0, 165, 3, 76, 101, 97, 118, 101, 67, 114, 105, 116, 105, 99, 
  97, 108, 83, 101, 99, 116, 105, 111, 110, 0, 0, 6, 1, 68, 101, 108, 101, 116, 101, 67, 114, 105, 116, 105, 99, 97, 108, 83, 101, 99, 116, 
  105, 111, 110, 0, 81, 3, 73, 110, 105, 116, 105, 97, 108, 105, 122, 101, 67, 114, 105, 116, 105, 99, 97, 108, 83, 101, 99, 116, 105, 111, 
  110, 65, 110, 100, 83, 112, 105, 110, 67, 111, 117, 110, 116, 0, 130, 5, 84, 108, 115, 65, 108, 108, 111, 99, 0, 0, 132, 5, 84, 108, 115, 71, 
  101, 116, 86, 97, 108, 117, 101, 0, 133, 5, 84, 108, 115, 83, 101, 116, 86, 97, 108, 117, 101, 0, 131, 5, 84, 108, 115, 70, 114, 101, 101, 0, 
  164, 1, 70, 114, 101, 101, 76, 105, 98, 114, 97, 114, 121, 0, 206, 1, 71, 101, 116, 67, 111, 109, 109, 97, 110, 100, 76, 105, 110, 101, 65, 
  0, 84, 4, 82, 101, 97, 100, 70, 105, 108, 101, 0, 0, 194, 0, 67, 114, 101, 97, 116, 101, 70, 105, 108, 101, 87, 0, 38, 2, 71, 101, 116, 68, 
  114, 105, 118, 101, 84, 121, 112, 101, 87, 0, 69, 2, 71, 101, 116, 70, 105, 108, 101, 84, 121, 112, 101, 0, 127, 0, 67, 108, 111, 115, 101, 
  72, 97, 110, 100, 108, 101, 0, 6, 4, 80, 101, 101, 107, 78, 97, 109, 101, 100, 80, 105, 112, 101, 0, 109, 5, 83, 121, 115, 116, 101, 109, 84, 
  105, 109, 101, 84, 111, 84, 122, 83, 112, 101, 99, 105, 102, 105, 99, 76, 111, 99, 97, 108, 84, 105, 109, 101, 0, 99, 1, 70, 105, 108, 101, 
  84, 105, 109, 101, 84, 111, 83, 121, 115, 116, 101, 109, 84, 105, 109, 101, 0, 0, 80, 2, 71, 101, 116, 70, 117, 108, 108, 80, 97, 116, 104, 
  78, 97, 109, 101, 87, 0, 0, 77, 2, 71, 101, 116, 70, 117, 108, 108, 80, 97, 116, 104, 78, 97, 109, 101, 65, 0, 0, 153, 4, 82, 101, 109, 111, 
  118, 101, 68, 105, 114, 101, 99, 116, 111, 114, 121, 87, 0, 0, 110, 1, 70, 105, 110, 100, 67, 108, 111, 115, 101, 0, 116, 1, 70, 105, 110, 
  100, 70, 105, 114, 115, 116, 70, 105, 108, 101, 69, 120, 87, 0, 0, 133, 1, 70, 105, 110, 100, 78, 101, 120, 116, 70, 105, 108, 101, 87, 0, 
  48, 5, 83, 101, 116, 83, 116, 100, 72, 97, 110, 100, 108, 101, 0, 0, 210, 4, 83, 101, 116, 67, 111, 110, 115, 111, 108, 101, 67, 116, 114, 
  108, 72, 97, 110, 100, 108, 101, 114, 0, 11, 1, 68, 101, 108, 101, 116, 101, 70, 105, 108, 101, 87, 0, 199, 2, 71, 101, 116, 83, 116, 100, 
  72, 97, 110, 100, 108, 101, 0, 0, 241, 5, 87, 114, 105, 116, 101, 70, 105, 108, 101, 0, 87, 1, 69, 120, 105, 116, 80, 114, 111, 99, 101, 115, 
  115, 0, 108, 2, 71, 101, 116, 77, 111, 100, 117, 108, 101, 72, 97, 110, 100, 108, 101, 69, 120, 87, 0, 0, 170, 1, 71, 101, 116, 65, 67, 80, 
  0, 0, 60, 3, 72, 101, 97, 112, 70, 114, 101, 101, 0, 0, 56, 3, 72, 101, 97, 112, 65, 108, 108, 111, 99, 0, 244, 1, 71, 101, 116, 67, 111, 
  110, 115, 111, 108, 101, 77, 111, 100, 101, 0, 0, 82, 4, 82, 101, 97, 100, 67, 111, 110, 115, 111, 108, 101, 87, 0, 0, 12, 5, 83, 101, 116, 
  70, 105, 108, 101, 80, 111, 105, 110, 116, 101, 114, 69, 120, 0, 0, 226, 1, 71, 101, 116, 67, 111, 110, 115, 111, 108, 101, 67, 80, 0, 0, 
  147, 0, 67, 111, 109, 112, 97, 114, 101, 83, 116, 114, 105, 110, 103, 87, 0, 0, 153, 3, 76, 67, 77, 97, 112, 83, 116, 114, 105, 110, 103, 87, 
  0, 0, 9, 2, 71, 101, 116, 67, 117, 114, 114, 101, 110, 116, 68, 105, 114, 101, 99, 116, 111, 114, 121, 87, 0, 0, 152, 1, 70, 108, 117, 115, 
  104, 70, 105, 108, 101, 66, 117, 102, 102, 101, 114, 115, 0, 0, 252, 4, 83, 101, 116, 69, 110, 118, 105, 114, 111, 110, 109, 101, 110, 116, 
  86, 97, 114, 105, 97, 98, 108, 101, 65, 0, 57, 2, 71, 101, 116, 70, 105, 108, 101, 65, 116, 116, 114, 105, 98, 117, 116, 101, 115, 69, 120, 
  87, 0, 0, 117, 3, 73, 115, 86, 97, 108, 105, 100, 67, 111, 100, 101, 80, 97, 103, 101, 0, 141, 2, 71, 101, 116, 79, 69, 77, 67, 80, 0, 0, 
  185, 1, 71, 101, 116, 67, 80, 73, 110, 102, 111, 0, 46, 2, 71, 101, 116, 69, 110, 118, 105, 114, 111, 110, 109, 101, 110, 116, 83, 116, 114, 
  105, 110, 103, 115, 87, 0, 0, 163, 1, 70, 114, 101, 101, 69, 110, 118, 105, 114, 111, 110, 109, 101, 110, 116, 83, 116, 114, 105, 110, 103, 
  115, 87, 0, 204, 2, 71, 101, 116, 83, 116, 114, 105, 110, 103, 84, 121, 112, 101, 87, 0, 0, 169, 2, 71, 101, 116, 80, 114, 111, 99, 101, 115, 
  115, 72, 101, 97, 112, 0, 0, 240, 5, 87, 114, 105, 116, 101, 67, 111, 110, 115, 111, 108, 101, 87, 0, 0, 3, 71, 101, 116, 84, 105, 109, 101, 
  90, 111, 110, 101, 73, 110, 102, 111, 114, 109, 97, 116, 105, 111, 110, 0, 0, 65, 3, 72, 101, 97, 112, 83, 105, 122, 101, 0, 0, 63, 3, 72, 
  101, 97, 112, 82, 101, 65, 108, 108, 111, 99, 0, 249, 4, 83, 101, 116, 69, 110, 100, 79, 102, 70, 105, 108, 101, 0, 0, 68, 4, 82, 97, 105, 
  115, 101, 69, 120, 99, 101, 112, 116, 105, 111, 110},
};
__int64 qword_140033010 = 0x2b992ddfa232LL;
__int64 qword_140033018 = -47936899621427LL;
int dword_140033024 = 1;
int dword_140033028 = 1;
int dword_14003302c = 2;
__int64 qword_140033030 = 8239LL;
int dword_140033040 = -1;
__declspec(align(16)) struct data_140033050 data_140033050 = {
  {0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 1, 32},
  {0},
  {0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 2, 32, 0, 0, 1, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 2, 32, 0, 0, 2},
  2,
  {0},
  {12},
  {8},
};
char byte_140033170[256] = {0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 2, 2, 2, 2, 2, 2, 2, 2, 2, 2, 2, 
  2, 2, 2, 2, 2, 3, 3, 3, 3, 3, 3, 3, 3};
__declspec(align(16)) struct data_140033270 data_140033270 = {
  {0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 255, 255, 255, 255, 
  255, 255, 255, 255, 0, 0, 0, 0, 0, 0, 0, 0, 128, 0, 10, 10, 10},
  -1,
  {0},
  {(void *)&unk_140029ad0},
  {1, 0, 0, 0, 0, 0, 0, 0, 1, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 1},
  {(void *)&byte_140033428},
  {0},
  {(void *)&byte_140033428},
  {0},
  {(void *)&byte_140033428},
  {0},
  {(void *)&byte_140033428},
  {0},
  {(void *)&byte_140033428},
  {0},
  {(void *)&qword_140033990},
  {0},
  {(void *)&unk_140029d50, (void *)&unk_140029ed0, (void *)&unk_1400292b0},
  {0},
  (__int64)(void *)&off_1400332c0,
  (__int64)(void *)&byte_140033440,
  {67},
  -2,
  1,
  {0},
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
  (void *)&byte_140033440,
  {1, 2, 4, 8},
  {0},
  {932, -2105965984, 33, 0, 57254, 0, 42401, 0, -52387967, 0, -58687936, 0, 936, -1545952319, 32, 0, 0, 0, 0, 0, 65153, 0, 65088, 0, 949, 
  -1545952319, 32, 0, 0, 0, 0, 0, 65153, 0, 65089, 0, 950, -1562074417, -1562050534, 0x5ba2e8, 0, 0, 0, 0, 65153, 0, -22970816, 0, 1361, 
  -631317935, -631308256, 0x32da6a, 0, 0, 0, 0, -556215423, 63968, -25067983},
  {0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 16, 16, 16, 16, 16, 16, 16, 16, 16, 16, 16, 16, 16, 16, 16, 16, 16, 16, 16, 16, 16, 
  16, 16, 16, 16, 16, 0, 0, 0, 0, 0, 0, 32, 32, 32, 32, 32, 32, 32, 32, 32, 32, 32, 32, 32, 32, 32, 32, 32, 32, 32, 32, 32, 32, 32, 32, 32, 32},
  {0LL, 0LL, 0LL, 0LL, 0LL, 0LL, 0LL, 0LL, 0x6766656463626100LL, 0x6f6e6d6c6b6a6968LL, 0x7776757473727170LL, 0x7a7978LL, 0x4746454443424100LL, 
  0x4f4e4d4c4b4a4948LL, 0x5756555453525150LL, 0x5a5958LL},
  (void *)&unk_140029fd2,
  {0},
  (__int64)(void *)&byte_140033a28,
  (__int64)(void *)&byte_140041fa1,
  (__int64)(void *)&byte_140041fa1,
  (__int64)(void *)&byte_140041fa1,
  (__int64)(void *)&byte_140041fa1,
  (__int64)(void *)&byte_140041fa1,
  (__int64)(void *)&byte_140041fa1,
  (__int64)(void *)&byte_140041fa1,
  (__int64)(void *)&byte_140041fa1,
  (__int64)(void *)&byte_140041fa1,
  {127, 127, 127, 127, 127, 127, 127, 127},
  (__int64)(void *)&byte_140033a2c,
  (__int64)(void *)&byte_140041fa4,
  (__int64)(void *)&byte_140041fa4,
  (__int64)(void *)&byte_140041fa4,
  (__int64)(void *)&byte_140041fa4,
  (__int64)(void *)&byte_140041fa4,
  (__int64)(void *)&byte_140041fa4,
  (__int64)(void *)&byte_140041fa4,
  {46},
  {46},
};
int dword_140033ac0 = -1;
int dword_140033ac4;
int dword_140033ac8;
int dword_140033ad0 = -1;
int dword_140033ad4;
int dword_140033ad8;
__int64 qword_140033ae0 = -2LL;
int dword_140033b14;
__int64 qword_140033b60;
int dword_140040d10;
int dword_140040d14;
__int64 qword_140040d20;
int dword_140040d28;
__int64 qword_140040d30;
__declspec(align(16)) struct data_140040db0 data_140040db0;
__int64 qword_140040e48;
__int64 qword_140040ea8;
volatile __int64 unk_140041288;
__declspec(align(16)) struct data_140041290 data_140041290;
unsigned __int8 byte_1400412c0;
__declspec(align(16)) struct data_1400412d0 data_1400412d0;
int dword_1400414b0;
__int64 qword_1400414b8;
int dword_1400414c0;
unsigned __int8 byte_1400414c4;
struct data_1400414c8 data_1400414c8;
unsigned __int64 qword_1400414f0;
short word_140041500[264]; // its end is not proven
__int64 qword_140041710;
__int64 qword_140041718;
__int64 qword_140041720;
__int64 qword_140041728;
volatile int unk_140041730;
unsigned __int64 qword_140041738;
unsigned __int8 byte_140041740;
volatile int unk_140041744;
volatile int unk_140041748;
struct data_14004174c data_14004174c;
int dword_140041b90;
__int64 qword_140041b98;
__int64 qword_140041ba0;
__declspec(align(16)) struct data_140041bb0 data_140041bb0;
volatile unsigned int unk_140041d50;
__int64 qword_140041d58;
__declspec(align(16)) struct data_140041d60 data_140041d60;
__declspec(align(16)) struct data_140041d70 data_140041d70;
__int64 qword_140041fd0;
int dword_140041fe0;
__declspec(align(16)) struct data_140041ff0 data_140041ff0;
int dword_1400420d0;
int dword_1400420d4;
int dword_1400420d8;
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

struct_58 * sub_140001040(_QWORD a1, struct_37 *a2)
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
  v2 = sub_14000a9c4((unsigned __int64)(unsigned int)v1);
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
        return (struct_58 *)v2;
      }
      v8 = (__int64)"Error %d from inflate: %s\n";
      v9 = (int)v10;
    }
    v11 = frame.f_20;
    sub_140001a20(v8,(unsigned __int64)v9, v11, 0, frame.f_0, frame.f_8, frame.f_10, frame.f_18, v11, frame.f_28, frame.f_30, frame.f_38);
  }
  return (struct_58 *)0x0;
}

// function at 0x1130, read from the machine it runs on

__int64 sub_140001130(struct_40 *a1)
{
  unsigned __int8 v1;
  int v2;
  int v3;
  _BYTE auStack_res8 [32];

  *(int *)((__int64)auStack_res8 + 8) = 0;
  sub_14000b0d0(a1->f_0, 0, 0);
  sub_14000ad94(auStack_res8, 1, 2, a1->f_0);
  if (*(_BYTE *)auStack_res8 != 'M') {
    return 0xffffffffLL;
  }
  if (*(_BYTE *)((__int64)auStack_res8 + 1) != 'Z') {
    return 0xffffffffLL;
  }
  sub_14000b0d0(a1->f_0, 60, 0);
  sub_14000ad94((int *)((__int64)auStack_res8 + 8), 4, 1, a1->f_0);
  sub_14000b0d0(a1->f_0,*(int *)((__int64)auStack_res8 + 8) + 24, 0);
  sub_14000ad94(auStack_res8, 2, 1, a1->f_0);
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
  sub_14000ad94((int *)((__int64)auStack_res8 + 8), 4, 1, a1->f_0);
  v3 = *(int *)((__int64)auStack_res8 + 8);
  return (unsigned __int64)(v3 == 0 ? 0xffffffffU : (unsigned int)v3);
}

// function at 0x1230, read from the machine it runs on

struct_58 * sub_140001230(struct_40 *a1, struct_37 *a2)
{
  __int64 v1;
  __int64 v2;
  __int64 v3;
  __int64 v4;
  __int64 v5;
  __int64 v6;
  __int64 v7;
  __int64 v8;

  // it gives the function at 0x140001a20 as many arguments as the text before them asks for, the way printf counts them
  if (a1->f_0 == (struct_140 *)0x0) {
    v1 = (__int64)sub_1400029d0((__int64 *)a1->f_78,"rb");
    a1->f_0 = (struct_140 *)v1;
    if (v1 == 0) {
      // never ran
      sub_140001a20("Cannot open archive file\n");
      return (struct_58 *)0x0;
    }
  }
  v2 = WS2_32_14((unsigned __int64)(unsigned int)a2->f_4);
  sub_14000b0d0(a1->f_0,(int)v2 + a1->f_8, 0);
  v3 = WS2_32_14((unsigned __int64)(unsigned int)a2->f_8);
  v4 = sub_14000a9c4((unsigned __int64)(unsigned int)v3);
  if (v4 == 0) {
    // never ran
    sub_140001a20("Could not allocate read buffer\n");
    return (struct_58 *)0x0;
  }
  v5 = WS2_32_14((unsigned __int64)(unsigned int)a2->f_8);
  v6 = sub_14000ad94(v4,(unsigned __int64)(unsigned int)v5, 1, a1->f_0);
  if (v6 == 0) {
    // never ran
    sub_140001a20("Could not read from file\n");
    sub_14000a9bc(v4);
    return (struct_58 *)0x0;
  }
  if (a2->f_10 == 1) {
    v7 = (__int64)sub_140001040(v4, a2);
    sub_14000a9bc(v4);
    if (v7 == 0) {
      // never ran
      sub_140001a20("Error decompressing %s\n",(void *)a2->f_12);
      return (struct_58 *)0x0;
    }
    v4 = v7;
  }
  v8 = (__int64)a1->f_0;
  if (v8 == 0) {
    return (struct_58 *)v4;
  }
  sub_14000aa50(v8);
  a1->f_0 = (struct_140 *)0x0;
  return (struct_58 *)v4;
}

// function at 0x1390, read from the machine it runs on

__int64 sub_140001390(__int64 a1, struct_37 *a2)
{
  __int64 v1;
  __int64 v2;
  __int64 v3;
  __int64 v4;
  __int64 written_count;

  // it gives the function at 0x1400019e0 as many arguments as the text before them asks for, the way printf counts them
  v1 = (__int64)sub_140001230(a1, a2);
  v2 = sub_1400042c0(a1);
  if ((int)v2 == -1) {
    return 0xffffffffLL;
  }
  v3 = (__int64)sub_140004610(a1 + 8312,(void *)a2->f_12);
  v4 = WS2_32_14((unsigned __int64)(unsigned int)a2->f_c);
  if (v3 == 0) {
    // never ran
    sub_1400019e0("fopen","%s could not be extracted!\n",(void *)a2->f_12);
    return 0xffffffffLL;
  }
  written_count = sub_14000b7fc(v1,(unsigned __int64)(unsigned int)v4, 1, v3);
  if (written_count != 1) {
    // never ran
    if ((int)v4 != 0) {
      sub_1400019e0("fwrite","Failed to write all bytes for %s\n",(void *)a2->f_12);
      return 0xffffffffLL;
    }
  }
  sub_14000aa50(v3);
  sub_14000a9bc(v1);
  return 0;
}

// function at 0x1480, read from the machine it runs on

__int64 sub_140001480(struct_39 *a1, int a2)
{
  typedef struct {
    unsigned __int8 unknown_0[128];
    __int64 f_80;
    unsigned __int8 unknown_88[16];
  } LocalFrame;
  __int64 v1;
  __int64 v2;
  unsigned __int8 *v3;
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
  int v16;
  LocalFrame frame;

  frame.f_80 = qword_140033010 ^ (__int64)&frame;
  v1 = sub_14000b0d0(a1->f_0, a2 - 96, 0);
  if ((int)v1 == 0) {
    v2 = sub_14000ad94((void *)((__int64)&frame + 0x20), 96, 1, a1->f_0);
    if (v2 != 0) {
      v3 = (_BYTE *)((__int64)&frame + 0x28);
      do {
        v4 = sub_14000a5f0(&byte_140023538, v3, 8);
        if ((int)v4 == 0) {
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

__int64 sub_140001580(struct_40 *a1, __int64 a2)
{
  unsigned __int8 *v1;
  __int64 v2;
  __int64 v3;
  __int64 v4;
  unsigned __int8 *v5;
  __int64 v6;

  v1 = (_BYTE *)a1->f_10;
  for (v2 = -1; *(_BYTE *)(v2 + a2 + 1) != 0; v2++) {
  }
  while (v1 < (_BYTE *)a1->f_18) {
    if (v1[17] == 'o') {
      v3 = sub_14000a5f0((void *)(v1 + 18), a2,(__int64)((int)v2 + 1));
      if ((int)v3 == 0) {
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

__int64 sub_140001630(struct_40 *a1, struct_37 *a2)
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

__int64 sub_140001670(struct_40 *a1)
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

  if (a1->f_0 == (struct_140 *)0x0) {
    v1 = (__int64)sub_1400029d0((__int64 *)a1->f_78,"rb");
    a1->f_0 = (struct_140 *)v1;
    if (v1 == 0) {
      return 0xffffffffLL;
    }
  }
  v2 = sub_140001130(a1);
  if ((int)v2 < 1) {
    sub_14000b0d0(a1->f_0, 0, 2);
    v3 = sub_14000b5b4(a1->f_0);
    v4 = (int)v3;
  }
  else {
    v4 = (int)v2;
  }
  v5 = sub_140001480(a1, v4);
  if ((int)v5 == -1) {
    return 0xffffffffLL;
  }
  a1->f_407c = 0;
  v6 = WS2_32_14((unsigned __int64)(unsigned int)a1->f_34);
  dword_140033b14 = (int)v6;
  v7 = WS2_32_14((unsigned __int64)(unsigned int)a1->f_2c);
  sub_14000b0d0(a1->f_0,(int)v7 + a1->f_8, 0);
  v8 = WS2_32_14((unsigned __int64)(unsigned int)a1->f_30);
  v9 = sub_14000a9c4((unsigned __int64)(unsigned int)v8);
  a1->f_10 = (struct_37 *)v9;
  if (v9 == 0) {
    // never ran
    sub_1400019e0("malloc","Could not allocate buffer for TOC.");
    return 0xffffffffLL;
  }
  v10 = WS2_32_14((unsigned __int64)(unsigned int)a1->f_30);
  v11 = sub_14000ad94(a1->f_10,(unsigned __int64)(unsigned int)v10, 1, a1->f_0);
  if (v11 == 0) {
    // never ran
    sub_1400019e0("fread","Could not read from file.");
    return 0xffffffffLL;
  }
  v12 = WS2_32_14((unsigned __int64)(unsigned int)a1->f_30);
  a1->f_18 = (struct_37 *)((unsigned __int64)(unsigned int)v12 + (__int64)a1->f_10);
  v13 = sub_14000aae8(a1->f_0);
  if ((int)v13 == 0) {
    v14 = (__int64)a1->f_0;
    if (v14 == 0) {
      return 0;
    }
    sub_14000aa50(v14);
    a1->f_0 = (struct_140 *)0x0;
    return 0;
  }
  sub_140001a20("Error on file\n.");
  return 0xffffffffLL;
}

// function at 0x17c0, read from the machine it runs on

__int64 sub_1400017c0(struct_40 *a1, unsigned __int8 *a2, __int64 a3)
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

  v1 = sub_14000a670(a2, 4096);
  v2 = sub_14000a670(a3, 4096);
  if (v2 + v1 + 1 >= 4097) {
    return 0xffffffffLL;
  }
  v3 = a2;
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
    v8 = *(_BYTE *)(a3 + v7);
    v5[v7 + 1] = v8;
    v7++;
  } while (v8 != 0);
  v9 = a2;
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

__int64 sub_1400018c0(struct_40 *a1, _QWORD a2, _QWORD a3)
{
  __int64 v1;
  __int64 v2;
  __int64 v3;

  v1 = sub_1400017c0(a1, a2, a3);
  if ((int)v1 != 0) {
    return 0xffffffffLL;
  }
  v2 = sub_140001670(a1);
  if ((int)v2 == 0) {
    return 0;
  }
  v3 = (__int64)a1->f_0;
  if (v3 == 0) {
    return 0xffffffffLL;
  }
  sub_14000aa50(v3);
  a1->f_0 = (struct_140 *)0x0;
  return 0xffffffffLL;
}

// function at 0x1950, read from the machine it runs on

__int64 sub_140001950(void)
{

  return (__int64)&byte_1400420e0;
}

// function at 0x2150, read from the machine it runs on

__int64 sub_140002150(struct_40 *a1)
{
  struct_37 *v1;
  unsigned __int8 v2;
  __int64 v3;
  int v4;
  unsigned int v5;
  __int64 index;
  void *var_D8 [27];

  var_D8[24] = (void *)(qword_140033010 ^ (__int64)var_D8);
  v1 = a1->f_10;
  sub_140009600(var_D8 + 4, 0, 160);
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
      if (v4 != -1) {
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
  for (index = 1; var_D8[index + 4] != (void *)0x0; index++) {
    // never ran
    sub_140001910(var_D8[index + 4]);
  }
  return v5;
}

// function at 0x22c0, read from the machine it runs on

__int64 sub_1400022c0(struct_40 *a1)
{
  struct_37 *v1;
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
  __int64 v2;
  struct_40 *v3;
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
  __int64 v14;
  __int64 v15;
  __int64 v16;
  unsigned __int8 *v17;
  unsigned __int8 v18;
  unsigned __int8 v19;
  unsigned __int8 *v20;
  unsigned __int8 v21;
  _BYTE var_3048 [12360];

  // it gives the function at 0x140001a20 as many arguments as the text before them asks for, the way printf counts them
  v1 = (void *)((__int64)var_3048 + 0x20);
  *(__int64 *)((__int64)var_3048 + 0x3020) = qword_140033010 ^ (__int64)var_3048;
  v2 = sub_14000b9a0(2);
  sub_14000f6a4(v2, 0);
  v3 = sub_14000f69c(1, 16528);
  if (v3 == (struct_40 *)0x0) {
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
      v14 = sub_140009130();
      if ((int)v14 == -1) {
        v9 = 0xffffffffU;
        return v9;
      }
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
  sub_14000a9bc(v16);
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
    v20 = (_BYTE *)&v3->f_2078;
    sub_14000ed00(v20, v4, 4096);
    if (v3->f_3077 != 0) {
      v9 = 0xffffffffU;
      return v9;
    }
    v3->f_4078 = 1;
    do {
      v21 = *v20;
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

void sub_140002840(struct_43 *a1, __int64 a2)
{
  __int64 v1;
  __int64 v2;
  unsigned __int8 *v3;

  // in the run, nobody used what it leaves in rax or xmm0 when it comes back: it is not said here
  for (v1 = -1; *(_BYTE *)(a2 + v1 + 1) != 0; v1++) {
  }
  sub_14000ed00(a1, a2, v1 + 2);
  for (v2 = -1; a1->f_1[v2] != 0; v2++) {
  }
  if (a1->f_1[v2] == '\\') {
    // never ran
    a1->f_1[v2] = 0;
  }
  v3 = sub_14000982c(a1, 92);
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
  __int64 length;
  __int64 v2;
  __int64 var_2038 [1031];

  var_2038[1028] = qword_140033010 ^ (__int64)var_2038;
  length = GetModuleFileNameW(0, var_2038 + 4, 4096);
  if ((int)length == 0) {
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

struct_140 * sub_1400029d0(_QWORD a1, _QWORD a2)
{
  __int64 var_268 [77];

  var_268[74] = qword_140033010 ^ (__int64)var_268;
  sub_1400056c0((__int64)var_268 + 0x40, a1, 260);
  sub_1400056c0((__int64)var_268 + 0x20, a2, 10);
  return sub_14000fc0c((__int64)var_268 + 0x40,(__int64)var_268 + 0x20);
}

// function at 0x2a70, read from the machine it runs on

void sub_140002a70(_QWORD a1, _QWORD a2)
{

  sub_140002840(a1, a2);
  return;
}

// function at 0x42c0, read from the machine it runs on

__int64 sub_1400042c0(struct_40 *a1)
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
  __int64 v1;
  __int64 v2;
  __int64 v3;
  __int64 process_id;
  int v5;
  __int64 v6;
  __int64 v7;
  __int64 v8;
  __int64 v9;
  __int64 v10;
  __int64 v11;
  __int64 var_3088 [1553];

  var_3088[1548] = qword_140033010 ^ (__int64)var_3088;
  if (a2 == 0) {
    v1 = var_3088[4];
  }
  else {
    // never ran
    v1 = sub_140004560("TMP");
    sub_140002a40((__int64)var_3088 + 0x50, 4096, a2);
    v2 = sub_1400056c0(0,"TMP", 0);
    v3 = sub_1400056c0(0,(__int64)var_3088 + 0x50, 0);
    sub_140010664(v2, v3);
    sub_14000a9bc(v2);
    sub_14000a9bc(v3);
  }
  GetTempPathW(4096,(__int64)var_3088 + 0x1060);
  process_id = GetCurrentProcessId();
  sub_140004f40((__int64)var_3088 + 0x28, 16,&byte_140024868,(unsigned __int64)(unsigned int)process_id, var_3088[4]);
  v5 = 0;
  while (true) {
    v6 = sub_140011908((__int64)var_3088 + 0x1060,(__int64)var_3088 + 0x28);
    v7 = sub_1400054d0(v6);
    if ((int)v7 == 0) {
      break;
    }
    sub_14000a9bc(v6);
    if (v5 + 1 >= 5) {
      // never ran
      if (a2 != 0) {
        v8 = sub_1400056c0(0,"TMP", 0);
        if (v1 != 0) {
          v9 = sub_1400056c0(0, v1, 0);
          sub_140010664(v8, v9);
          sub_14000a9bc(v8);
          sub_14000a9bc(v9);
          sub_14000a9bc(v1);
          return 0;
        }
        SetEnvironmentVariableW(v8, 0);
        sub_14000a9bc(v8);
      }
      return 0;
    }
    v5++;
  }
  sub_1400057a0(a1, v6, 4096);
  sub_14000a9bc(v6);
  if (a2 != 0) {
    // never ran
    v10 = sub_1400056c0(0,"TMP", 0);
    if (v1 == 0) {
      SetEnvironmentVariableW(v10, 0);
      v1 = v10;
    }
    else {
      v11 = sub_1400056c0(0, v1, 0);
      sub_140010664(v10, v11);
      sub_14000a9bc(v10);
      sub_14000a9bc(v11);
    }
    sub_14000a9bc(v1);
  }
  return 1;
}

// function at 0x4560, read from the machine it runs on

__int64 sub_140004560(_QWORD a1)
{
  __int64 v1;
  __int64 length;
  unsigned __int8 *v3;
  __int64 var_4038 [2055];

  var_4038[2052] = qword_140033010 ^ (__int64)var_4038;
  v1 = sub_1400056c0(0, a1, 0);
  length = GetEnvironmentVariableW(v1,(__int64)var_4038 + 0x20, 8192);
  if ((int)length == 0) {
    return 0;
  }
  ExpandEnvironmentStringsW((__int64)var_4038 + 0x20,(__int64)var_4038 + 0x2020, 8192);
  v3 = sub_1400057a0(0,(__int64)var_4038 + 0x20, 0);
  if (v3 == (_BYTE *)0x0) {
    return 0;
  }
  if (*v3 == 0) {
    return 0;
  }
  return sub_14000fc18(v3);
}

// function at 0x4610, read from the machine it runs on

struct_140 * sub_140004610(_QWORD a1, _QWORD a2)
{
  unsigned __int8 *v1;
  __int64 v2;
  __int64 token;
  __int64 v4;
  __int64 v5;
  unsigned __int64 v6;
  __int64 v7;
  unsigned __int8 *v8;
  unsigned __int8 *v9;
  unsigned __int8 *v10;
  unsigned __int8 *v11;
  __int64 v12;
  unsigned __int8 v13;
  __int64 v14;
  __int64 v15;
  _BYTE var_4068 [16488];

  // it gives the function at 0x140001a20 as many arguments as the text before them asks for, the way printf counts them
  v1 = (_BYTE *)((__int64)var_4068 + 0x4f);
  *(__int64 *)((__int64)var_4068 + 0x4050) = qword_140033010 ^ (__int64)var_4068;
  sub_14000ed00((__int64)var_4068 + 0x50, a1, 4096);
  sub_14000ed00((__int64)var_4068 + 0x1050, a2, 4096);
  if (*(_BYTE *)((__int64)var_4068 + 0x104f) == 0 && *(_BYTE *)((__int64)var_4068 + 0x204f) == 0) {
    for (v2 = -1; *(_BYTE *)(v2 + (__int64)var_4068 + 81) != 0; v2++) {
    }
    token = sub_14000ee64((__int64)var_4068 + 0x1050,&byte_14002362c);
    if (token != 0) {
      v4 = v2 + 1;
      while (true) {
        for (v5 = -1; *(_BYTE *)(token + v5 + 1) != 0; v5++) {
        }
        v6 = (unsigned __int64)v4 + (unsigned __int64)v5;
        if (v6 + 2 >= 4095) {
          v7 = 0;
          return (struct_140 *)v7;
        }
        v8 = v1;
        while (true) {
          v9 = v8 + 1;
          if (*v9 == 0) {
            break;
          }
          v8 = v9;
        }
        *(_WORD *)(v8 + 1) = 92;
        v10 = v1;
        while (true) {
          v11 = v10 + 1;
          if (*v11 == 0) {
            break;
          }
          v10 = v11;
        }
        v12 = 0;
        do {
          v4 = (__int64)v6 + 2;
          v13 = *(_BYTE *)(token + v12);
          v10[v12 + 1] = v13;
          v12++;
        } while (v13 != 0);
        token = sub_14000ee64(0,&byte_14002362c);
        if (token == 0) {
          break;
        }
        sub_1400056c0((__int64)var_4068 + 0x2050,(__int64)var_4068 + 0x50, 4096);
        v14 = sub_14000f694((__int64)var_4068 + 0x2050,(__int64)var_4068 + 0x20);
        if ((int)v14 < 0) {
          sub_1400054d0((__int64)var_4068 + 0x2050);
        }
      }
    }
    sub_1400056c0((__int64)var_4068 + 0x2050,(__int64)var_4068 + 0x50, 4096);
    v15 = sub_14000f694((__int64)var_4068 + 0x2050,(__int64)var_4068 + 0x20);
    if ((int)v15 == 0) {
      // never ran
      sub_140001a20("WARNING: file already exists but should not: %s\n",(__int64)var_4068 + 0x50);
    }
    v7 = (__int64)sub_1400029d0((__int64)var_4068 + 0x50,"wb");
    return (struct_140 *)v7;
  }
  return (struct_140 *)0x0;
}

// function at 0x4b70, read from the machine it runs on

void sub_140004b70(_QWORD a1, _QWORD a2)
{
  void *v1;
  void *v2;

  // in the run, nobody used what it leaves in rax or xmm0 when it comes back: it is not said here
  v1 = sub_1400056c0(0, a1, 0);
  v2 = sub_1400056c0(0, a2, 0);
  sub_140010664(v1, v2);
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
  __int64 v1;
  __int64 v2;
  __int64 v3;
  __int64 v4;
  __int64 v5;
  __int64 v6;
  __int64 v7;
  __int64 v8;
  __int64 v9;
  __int64 command_line;
  __int64 v11;
  LocalFrame frame;

  frame.f_2100 = qword_140033010 ^ (__int64)&frame;
  frame.f_50 = 0;
  sub_1400056c0((__int64)&frame + 0x100, a1, 4096);
  sub_140011320(22, 1);
  sub_140011320(2, 1);
  sub_140011320(15, 1);
  sub_140011320(21, 1);
  frame.f_58 = 24;
  frame.f_60 = 0;
  frame.f_68 = 1;
  GetStartupInfoW((__int64)&frame + 0x90);
  frame.f_98 = 0;
  frame.f_a0 = 0;
  frame.f_a8 = 0;
  frame.f_cc = 257;
  frame.f_d0 = 1;
  v1 = sub_14000b9a0(0);
  v2 = sub_1400102c8(v1);
  v3 = sub_140010e90((unsigned __int64)(unsigned int)v2);
  frame.f_e0 = v3;
  v4 = sub_14000b9a0(1);
  v5 = sub_1400102c8(v4);
  v6 = sub_140010e90((unsigned __int64)(unsigned int)v5);
  frame.f_e8 = v6;
  v7 = sub_14000b9a0(2);
  v8 = sub_1400102c8(v7);
  v9 = sub_140010e90((unsigned __int64)(unsigned int)v8);
  frame.f_f0 = v9;
  command_line = GetCommandLineW();
  frame.f_48 = (__int64)&frame + 0x70;
  frame.f_40 = (__int64)&frame + 0x90;
  frame.f_38 = 0;
  frame.f_30 = 0;
  *(int *)((__int64)&frame + 0x28) = 0;
  *(int *)((__int64)&frame + 0x20) = 1;
  v11 = CreateProcessW((__int64)&frame + 0x100, command_line,(void *)&frame.f_58, 0, frame.f_20, frame.f_28, 0LL, 0LL,(__int64)&frame + 0x90,(__int64 *)&frame.f_70);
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

__int64 sub_140004f40(_QWORD a1, _QWORD a2, _QWORD a3, ...)
{
  __int64 *v1;
  __int64 v2;
  unsigned int v3;
  char *arguments;

  va_start(arguments, a3);
  v1 = sub_140001950();
  v2 = sub_14000eab0(*v1, a1, a2, a3, 0LL, arguments);
  v3 = (int)v2 < 0 ? 0xffffffffU : (unsigned int)v2;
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
  __int64 length;
  __int64 index;

  v1 = sub_14000f69c((__int64)(a1 + 1), 8);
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
      v9 = sub_14000f69c((__int64)(int)v6 + 1, 1);
      length = WideCharToMultiByte(65001, 0, v5, 0xffffffffLL, v9,(unsigned __int64)(unsigned int)v6, 0LL, 0LL);
      if ((int)length == 0) {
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
    for (index = 0; v2 >= index; index++) {
      // never ran
      sub_14000a9bc(*(__int64 *)(v1 + index * 8));
    }
    sub_14000a9bc(v1);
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
  __int64 length;
  __int64 length2;

  if (a1 == 0) {
    length = MultiByteToWideChar(65001, 0, a2, 0xffffffffLL, 0LL, 0LL);
    a3 = (unsigned int)length;
    if (a3 == 0) {
      // never ran
      sub_140001a80("MultiByteToWideChar","Failed to get wchar_t buffer size.\n", 0, 0, 0LL, 0LL);
      return 0;
    }
    a1 = sub_14000f69c((__int64)(int)length + 1, 2);
  }
  length2 = MultiByteToWideChar(65001, 0, a2, 0xffffffffLL, a1,(unsigned __int64)a3);
  if ((int)length2 != 0) {
    return a1;
  }
  sub_140001a80("MultiByteToWideChar","Failed to decode wchar_t from UTF-8\n", 0, 0, a1,(unsigned __int64)a3);
  return 0;
}

// function at 0x57a0, read from the machine it runs on

__int64 sub_1400057a0(__int64 a1, _QWORD a2, unsigned int a3)
{
  __int64 length;
  __int64 length2;

  if (a1 == 0) {
    length = WideCharToMultiByte(65001, 0, a2, 0xffffffffLL, 0LL, 0LL, 0LL, 0LL);
    a3 = (unsigned int)length;
    if (a3 == 0) {
      // never ran
      sub_140001a80("WideCharToMultiByte","Failed to get UTF-8 buffer size.\n", 0, 0, 0LL, 0LL, 0LL, 0LL);
      return 0;
    }
    a1 = sub_14000f69c((__int64)(int)length + 1, 1);
  }
  length2 = WideCharToMultiByte(65001, 0, a2, 0xffffffffLL, a1,(unsigned __int64)a3, 0LL, 0LL);
  if ((int)length2 != 0) {
    return a1;
  }
  sub_140001a80("WideCharToMultiByte","Failed to encode wchar_t as UTF-8.\n", 0, 0, a1,(unsigned __int64)a3, 0LL, 0LL);
  return 0;
}

// function at 0x5b20, read from the machine it runs on

__int64 sub_140005b20(struct_55 *a1, int a2)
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
  struct_56 *v1;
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
  struct_57 *v17;
  unsigned int v18;
  __int64 v19;
  unsigned __int8 v20;
  struct_57 *v21;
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
  struct_57 *v40;
  __int64 v41;
  unsigned __int8 v42;
  struct_57 *v43;
  __int64 v44;
  struct_57 *v45;
  unsigned __int8 v46;
  struct_57 *v47;
  __int64 v48;
  unsigned int v49;
  unsigned int v50;
  struct_57 *v51;
  __int64 v52;
  unsigned int v53;
  unsigned int v54;
  unsigned int v55;
  unsigned int v56;
  __int64 v57;
  __int64 v58;
  int v59;
  int v60;
  unsigned int v61;
  unsigned __int8 v62;
  unsigned __int8 v63;
  struct_57 *v64;
  unsigned __int8 *v65;
  unsigned int v66;
  __int64 v67;
  struct_57 *v68;
  unsigned int v69;
  unsigned __int8 v70;
  unsigned __int8 v71;
  struct_57 *v72;
  unsigned __int8 *v73;
  unsigned int v74;
  __int64 v75;
  struct_57 *v76;
  int v77;
  unsigned __int8 v78;
  struct_57 *v79;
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

  if (a1 == (struct_55 *)0x0) {
    return 0xfffffffeLL;
  }
  if (a1->f_30 == 0) {
    return 0xfffffffeLL;
  }
  if (a1->f_38 == 0) {
    return 0xfffffffeLL;
  }
  v1 = a1->f_28;
  if (v1 == (struct_56 *)0x0) {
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
        if (v17 != (struct_57 *)0x0) {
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
          if (v21 != (struct_57 *)0x0) {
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
      if (v40 != (struct_57 *)0x0) {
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
      if (v43 != (struct_57 *)0x0) {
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
        if (v45 != (struct_57 *)0x0) {
          v45->f_10 = 0;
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
        if (v47 != (struct_57 *)0x0) {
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
          if (v51 != (struct_57 *)0x0) {
            v52 = v51->f_10;
            if (v52 != 0) {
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
              v57 = (__int64)(v53 - v49) + v52;
              sub_140009980(v57, v7,(unsigned __int64)v56);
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
          if (v1->f_28 != (struct_57 *)0x0) {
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
      if (v68 != (struct_57 *)0x0) {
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
          if (v1->f_28 != (struct_57 *)0x0) {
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
      if (v76 != (struct_57 *)0x0) {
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
      if (v79 != (struct_57 *)0x0) {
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
      sub_140009980(v4, v7,(unsigned __int64)v86);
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
struct_35 *a1;
_QWORD a2;
_QWORD a3;
__int64 a4;

{
  __int64 v1;
  struct_58 *v2;
  __int64 v3;

  if (a1 == (struct_35 *)0x0) {
    return 0xfffffffeLL;
  }
  if (a1->f_30 == (struct_58 *)0x0) {
    return 0xfffffffeLL;
  }
  v1 = (__int64)a1->f_38;
  if (v1 == 0) {
    return 0xfffffffeLL;
  }
  v2 = a1->f_28;
  if (v2 == (struct_58 *)0x0) {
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
  a1->f_28 = (struct_58 *)0x0;
  return 0;
}

// function at 0x7390, read from the machine it runs on

__int64 sub_140007390(struct_35 *a1, int a2, unsigned __int8 *a3, __int64 a4)
{
  struct_58 *v1;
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
  if (a1 == (struct_35 *)0x0) {
    return 0xfffffffeLL;
  }
  a1->f_20 = (struct_58 *)0x0;
  if (a1->f_30 == (struct_58 *)0x0) {
    a1->f_40 = (void *)0x0;
    a1->f_30 = sub_140007d70;
  }
  if (a1->f_38 == (struct_58 *)0x0) {
    a1->f_38 = sub_140007d80;
  }
  v1 = (struct_58 *)(*(code *)(__int64)a1->f_30)(a1->f_40, 1, 7152, a4);
  if (v1 == (struct_58 *)0x0) {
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
    a1->f_28 = (struct_58 *)0x0;
  }
  return (unsigned int)v2;
}

// function at 0x7480, read from the machine it runs on

__int64 sub_140007480(_QWORD a1, _QWORD a2, unsigned int a3)
{

  return sub_140007390(a1, 15, a2,(unsigned __int64)a3);
}

// function at 0x7490, read from the machine it runs on

__int64 sub_140007490(struct_35 *a1, int a2)
{
  __int64 v1;
  struct_58 *v2;
  int v3;
  __int64 v4;
  struct_58 *v5;

  if (a1 == (struct_35 *)0x0) {
    return 0xfffffffeLL;
  }
  if (a1->f_30 == (struct_58 *)0x0) {
    return 0xfffffffeLL;
  }
  v1 = (__int64)a1->f_38;
  if (v1 == 0) {
    return 0xfffffffeLL;
  }
  v2 = a1->f_28;
  if (v2 == (struct_58 *)0x0) {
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
  if (a1->f_30 != (struct_58 *)0x0 && a1->f_38 != (struct_58 *)0x0) {
    v5 = a1->f_28;
    if (v5 != (struct_58 *)0x0 && (v5->f_0 == a1 && (v5->f_8 >= 16180 && v5->f_8 <= 16211))) {
      v5->f_34 = 0;
      v5->f_3c = 0;
      return sub_1400075b0(a1);
    }
  }
  return 0xfffffffeLL;
}

// function at 0x75b0, read from the machine it runs on

__int64 sub_1400075b0(struct_59 *a1)
{
  struct_60 *v1;
  unsigned int v2;
  void **v3;

  if (a1 == (struct_59 *)0x0) {
    return 0xfffffffeLL;
  }
  if (a1->f_30 == 0) {
    return 0xfffffffeLL;
  }
  if (a1->f_38 == 0) {
    return 0xfffffffeLL;
  }
  v1 = a1->f_28;
  if (v1 == (struct_60 *)0x0) {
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
  int v88;
  int v89;
  int v90;
  int v91;
  unsigned int v92;
  unsigned int v93;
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
    // never ran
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
        // never ran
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
      v79 = v14 + v74 + v75 + v76;
      v80 = v78 + v42;
      v81 = v79 + v77 + v78 + v80;
      v82 = v80 + v43;
      v83 = v82 + v44;
      v84 = v83 + v45;
      v85 = v81 + v82 + v83 + v84;
      v86 = v84 + v46;
      v87 = v86 + v47;
      v88 = v85 + v86 + v87;
      v89 = v87 + v48;
      v90 = v89 + v49;
      v91 = v90 + v50;
      v92 = (unsigned int)v88 + (unsigned int)v89 + (unsigned int)v90 + (unsigned int)v91;
      v93 = (unsigned int)v91 + v51;
      v94 = v93 + v52;
      v14 = (int)((v92 + v93 + v94) % 65521);
      v13--;
      v15 = v94 % 65521;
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
          // never ran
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
  unsigned int v14;
  unsigned __int16 *v15;
  unsigned int v16;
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
  struct_64 *v79;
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
      sub_140008c30();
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
  v13 = min(v12, v10);
  if (v12 != 0) {
    v14 = 1;
    if (v12 != 1) {
      for (v15 = (_WORD *)((__int64)var_F8 + 0x72); *v15 == 0; v15++) {
        if (v14 + 1 >= v12) {
          v14++;
          break;
        }
        v14++;
      }
    }
    v16 = min(v12, v10);
    *(int *)((__int64)var_F8 + 0x30) = (int)max(v16, v14);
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
        v27 = (unsigned __int8)(int)max(v13, v14);
        v28 = min(v12, v10);
        v29 = (unsigned __int8)(int)max(v28, v14);
        v30 = 1 << (unsigned __int8)(v27 & 0x1f);
        *(int *)((__int64)var_F8 + 0x2c) = 0;
        *(__int64 *)((__int64)var_F8 + 0x24) = v24;
        *(int *)((__int64)var_F8 + 0x38) = (1 << (unsigned __int8)(v29 & 0x1f)) - 1;
        if (v26 == 1) {
          v31 = min(v12, v10);
          v32 = (unsigned __int8)(int)max(v31, v14);
          if (1 << (unsigned __int8)(v32 & 0x1f) >= 853) {
            return 1;
          }
          v33 = min(v12, v10);
          v34 = (unsigned __int8)(int)max(v33, v14);
          v35 = 0;
          v36 = 0;
          v37 = 0;
          v38 = 1 << (unsigned __int8)(v34 & 0x1f);
        }
        else if (v26 == 2) {
          v39 = min(v12, v10);
          v40 = (unsigned __int8)(int)max(v39, v14);
          if (1 << (unsigned __int8)(v40 & 0x1f) >= 593) {
            return 1;
          }
          v41 = min(v12, v10);
          v42 = (unsigned __int8)(int)max(v41, v14);
          v35 = 0;
          v36 = 0;
          v37 = 0;
          v38 = 1 << (unsigned __int8)(v42 & 0x1f);
        }
        else {
          v43 = min(v12, v10);
          v44 = (unsigned __int8)(int)max(v43, v14);
          v35 = 0;
          v36 = 0;
          v37 = 0;
          v38 = 1 << (unsigned __int8)(v44 & 0x1f);
        }
        v45 = 0xffffffffU;
        while (true) {
          *(_BYTE *)((__int64)var_F8 + 0x21) = (unsigned __int8)(v14 - v36);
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
            v54 = 1 << (unsigned __int8)(v14 - v36 & 0x1f);
            v25[v52 - v54] = v51;
            if (v53 == v54) {
              break;
            }
            v55 = 1 << (unsigned __int8)(v14 - v36 & 0x1f);
            v52 -= v55;
            v53 -= v55;
          }
          if ((v35 & 1 << (unsigned __int8)(v14 - 1 & 0x1f)) == 0) {
            v56 = 1 << (unsigned __int8)(v14 - 1 & 0x1f);
          }
          else {
            v57 = 1 << (unsigned __int8)(v14 - 1 & 0x1f);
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
          v59 = (_WORD *)((unsigned __int64)v14 * 2 + (__int64)var_F8 + 112);
          v60 = *v59;
          *v59 = (unsigned __int16)(v60 - 1);
          if (v60 == 1) {
            if (v14 == v12) {
              if (v35 != 0) {
                *(_WORD *)((__int64)var_F8 + 0x22) = 0;
                v61 = (unsigned __int8)(v14 - v36);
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
            v14 = *v63;
          }
          v64 = *(_DWORD *)((__int64)var_F8 + 0x30);
          v24 = *(_DWORD *)((__int64)var_F8 + 0x24);
          if (v64 < v14) {
            v65 = (unsigned int)*v5;
            if ((v65 & v35) == v45) {
              v37 = v58 + 1;
            }
            else {
              v66 = *(int *)((__int64)var_F8 + 0x28);
              *(int *)((__int64)var_F8 + 0x28) = v66 == 0 ? (int)v64 : v66;
              v67 = (unsigned __int8)(v14 - (v66 == 0 ? (int)v64 : v66));
              if (v14 < v12) {
                v68 = v14;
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

void sub_1400082a0(struct_55 *a1, int a2)
{
  struct_56 *v1;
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
          v31 = (v23 >> 16) + ((1 << (unsigned __int8)(v23 & 0xf)) - 1 & v26) - ((unsigned int)(__int64)v15 - ((unsigned int)(__int64)v4 - ((unsigned int)a2 - v2)));
          v32 = v29 - v30;
          if (v10 < v31) {
            // never ran
            if (v1->f_1be0 != 0) {
              v24 = (__int64)"invalid distance too far back";
              v17 = v27 - (v23 & 0xf);
              v16 = v26 >> (unsigned __int8)(v23 & 0xf);
              goto LABEL_1400086fd;
            }
          }
          if (v8 == 0) {
            v33 = v11 + (v9 - v32);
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
            v38 = (v23 >> 16) + ((1 << (unsigned __int8)(v23 & 0xf)) - 1 & v26) - ((unsigned int)(__int64)v15 - ((unsigned int)(__int64)v4 - ((unsigned int)a2 - v2)));
            v39 = v8 - v32;
            if (v8 < v38) {
              v33 = v11 + (v39 + v9);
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
              v50 = (v23 >> 16) + ((1 << (unsigned __int8)(v23 & 0xf)) - 1 & v26) - ((unsigned int)(__int64)v15 - ((unsigned int)(__int64)v4 - ((unsigned int)a2 - v2)));
              v33 = v11 + v39;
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

// function at 0x8820, read from the machine it runs on

__int64 sub_140008820(__int64 a1)
{
  __int64 v1;

  if (a1 == qword_140033010) {
    v1 = (__int64)((unsigned __int64)a1 << 16 | (unsigned __int64)a1 >> 48);
    if ((unsigned __int16)v1 == 0) {
      return 0;
    }
    a1 = (unsigned __int64)v1 << 48 | (unsigned __int64)v1 >> 16;
  }
  return sub_140008b5c(a1);
}

// function at 0x8860, read from the machine it runs on
// a way not written: it depends on a register nobody gives it
// UNRECOVERED
// function at 0x88b4, read from the machine it runs on

__int64 sub_1400088b4(void)
{
  __int64 v1;
  int *v2;
  __int64 v3;
  __int64 v4;
  __int64 v5;
  __int64 v6;
  __int64 v7;
  __int64 v8;
  __int64 v9;

  sub_140011b7c(1);
  v1 = sub_140009120();
  sub_14000feb8((int)v1);
  v2 = sub_1400129d0();
  v3 = sub_140009130();
  *v2 = (int)v3;
  v4 = sub_140008e4c(1);
  if ((unsigned __int8)v4 == 0) {
    // never ran
    sub_14000918c(7);
    __debugbreak();
  }
  sub_140009370();
  sub_140009054(sub_1400093bc);
  v5 = sub_140009118();
  v6 = sub_140011e18((int)v5);
  if ((int)v6 != 0) {
    // never ran
    sub_14000918c(7);
  }
  sub_140009134();
  v7 = sub_140009168();
  if ((int)v7 != 0) {
    // never ran
    sub_140011bf4(sub_140009130);
  }
  v8 = sub_140009130();
  sub_140012930((int)v8);
  v9 = sub_14000a5c0();
  if ((unsigned __int8)v9 != 0) {
    sub_14001255c();
  }
  sub_140009130();
  return 0;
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
  __int64 v1;

  sub_140009328();
  v1 = sub_140009130();
  sub_1400129a4((int)v1);
  return;
}

// function at 0x899c, read from the machine it runs on
// a way not written: it depends on what nobody knows
// UNRECOVERED
// function at 0x8b14, read from the machine it runs on

__int64 sub_140008b14(void)
{

  sub_14000906c();
  return sub_14000899c();
}

// function at 0x8dc4, read from the machine it runs on

__int64 sub_140008dc4(void)
{
  __int64 v1;
  __int64 v2;

  v1 = sub_1400095d8();
  if ((int)v1 != 0) {
    // never ran
    v2 = *(__int64 *)(__readgsqword(48) + 8);
    while (true) {
      v1 = _InterlockedCompareExchange64((__int64 *)&unk_140041288, v2, 0);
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

// function at 0x8e00, read from the machine it runs on

__int64 sub_140008e00(int a1)
{
  __int64 v1;
  __int64 v2;

  byte_1400412c0 = (unsigned __int8)(a1 == 0 ? 1 : (char)byte_1400412c0);
  sub_140009410();
  v1 = sub_140009fb4();
  if ((unsigned __int8)v1 != 0) {
    v2 = sub_140012f98();
    if ((unsigned __int8)v2 != 0) {
      return (unsigned __int64)v2 & 0xffffffffffffff00ULL | (unsigned __int64)1;
    }
    v1 = sub_140009fe8(0);
  }
  return (unsigned __int64)v1 & 0xffffffffffffff00ULL | (unsigned __int64)0;
}

// function at 0x8e4c, read from the machine it runs on

__int64 sub_140008e4c(int a1)
{
  __int64 v1;
  unsigned __int64 v2;
  __int64 v3;
  unsigned __int64 v4;
  __int64 v5;
  unsigned __int64 v6;
  __int64 v7;

  if (a1 != 0 && a1 != 1) {
    // never ran
    sub_14000918c(5);
  }
  v1 = sub_1400095d8();
  if ((int)v1 != 0 && a1 == 0) {
    if (qword_140041290[0] == qword_1400412a0) {
      v2 = (*(_QWORD *)&qword_140033010);
      v3 = (__int64)(0 << 64 - (unsigned __int8)(64 - ((int)v2 & 0x3f) & 0x3f) | 0 >> (unsigned __int8)(64 - ((int)v2 & 0x3f) & 0x3f)) ^ (__int64)v2;
      qword_140041290[0] = v3;
      qword_140041298 = v3;
      qword_1400412a0 = v3;
    }
    if (qword_1400412a8 != qword_1400412b8) {
      return 1;
    }
    v4 = (*(_QWORD *)&qword_140033010);
    v5 = (__int64)(0 << 64 - (unsigned __int8)(64 - ((int)v4 & 0x3f) & 0x3f) | 0 >> (unsigned __int8)(64 - ((int)v4 & 0x3f) & 0x3f)) ^ (__int64)v4;
    qword_1400412a8 = v5;
    qword_1400412b0 = v5;
    qword_1400412b8 = v5;
    return 1;
  }
  v6 = (*(_QWORD *)&qword_140033010);
  v7 = (__int64)(0xffffffffffffffffULL << 64 - (unsigned __int8)(64 - ((int)v6 & 0x3f) & 0x3f) | 0xffffffffffffffffULL >> (unsigned __int8)(64 - ((int)v6 & 0x3f) & 0x3f)) ^ (__int64)v6;
  qword_140041290[0] = v7;
  qword_140041298 = v7;
  qword_1400412a0 = v7;
  qword_1400412a8 = v7;
  qword_1400412b0 = v7;
  qword_1400412b8 = v7;
  return 1;
}

// function at 0x8fb4, read from the machine it runs on

void sub_140008fb4(unsigned __int8 a1)
{
  __int64 v1;

  // in the run, nobody used what it leaves in rax or xmm0 when it comes back: it is not said here
  v1 = sub_1400095d8();
  if ((int)v1 == 0) {
    return;
  }
  if (a1 != 0) {
    return;
  }
  _InterlockedExchange64((__int64 *)&unk_140041288, 0);
  return;
}

// function at 0x9004, read from the machine it runs on

__int64 sub_140009004(__int64 a1)
{
  unsigned __int64 v1;
  __int64 v2;
  int v3;
  __int64 v4;

  v1 = (*(_QWORD *)&qword_140033010);
  if (((v1 ^ (*(_QWORD *)&qword_140041290)) << 64 - (unsigned __int8)((unsigned __int8)v1 & 0x3f) | (v1 ^ (*(_QWORD *)&qword_140041290)) >> (unsigned __int8)((unsigned __int8)v1 & 0x3f)) == -1) {
    v2 = sub_140012d90(a1);
    v3 = (int)v2;
  }
  else {
    v4 = sub_140012e1c(&qword_140041290, a1);
    v3 = (int)v4;
  }
  return v3 == 0 ? a1 : 0;
}

// function at 0x9054, read from the machine it runs on

void sub_140009054(_QWORD a1)
{

  // in the run, nobody used what it leaves in rax or xmm0 when it comes back: it is not said here
  sub_140009004(a1);
  return;
}

// function at 0x906c, read from the machine it runs on

void sub_14000906c(void)
{
  unsigned __int64 v1;
  __int64 thread_id;
  __int64 process_id;
  __int64 v4;
  _BYTE auStack_res8 [32];

  // in the run, nobody used what it leaves in rax or xmm0 when it comes back: it is not said here
  *(__int64 *)((__int64)auStack_res8 + 8) = 0;
  v1 = (*(_QWORD *)&qword_140033010);
  if (v1 == 0x2b992ddfa232LL) {
    // never ran
    GetSystemTimeAsFileTime((__int64 *)((__int64)auStack_res8 + 8));
    *(__int64 *)auStack_res8 = *(__int64 *)((__int64)auStack_res8 + 8);
    thread_id = GetCurrentThreadId();
    *(__int64 *)auStack_res8 ^= (unsigned __int64)(unsigned int)thread_id;
    process_id = GetCurrentProcessId();
    *(__int64 *)auStack_res8 ^= (unsigned __int64)(unsigned int)process_id;
    QueryPerformanceCounter((void *)((__int64)auStack_res8 + 0x10));
    v4 = ((__int64)*(_DWORD *)((__int64)auStack_res8 + 0x10) << 32 ^ *(__int64 *)((__int64)auStack_res8 + 0x10) ^ *(__int64 *)auStack_res8 ^ (__int64)auStack_res8) & 0xffffffffffffULL;
    v1 = v4 == 0x2b992ddfa232LL ? 0x2b992ddfa233ULL : (unsigned __int64)v4;
    (*(_QWORD *)&qword_140033010) = v1;
  }
  qword_140033018 = ~v1;
  return;
}

// function at 0x9118, read from the machine it runs on

__int64 sub_140009118(void)
{

  return 1;
}

// function at 0x9120, read from the machine it runs on

__int64 sub_140009120(void)
{

  return 16384;
}

// function at 0x9130, read from the machine it runs on

__int64 sub_140009130(void)
{

  return 0;
}

// function at 0x9134, read from the machine it runs on

void sub_140009134(void)
{

  // in the run, nobody used what it leaves in rax or xmm0 when it comes back: it is not said here
  InitializeSListHead(&byte_1400412d0);
  return;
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

// function at 0x9168, read from the machine it runs on

__int64 sub_140009168(void)
{

  return dword_140033024 == 0;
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

// function at 0x9328, read from the machine it runs on

__int64 sub_140009328(void)
{

  return SetUnhandledExceptionFilter(sub_140009338);
}

// function at 0x9370, read from the machine it runs on

void sub_140009370(void)
{

  return;
}

// function at 0x9408, read from the machine it runs on

void sub_140009408(_QWORD a1)
{

  // in the run, nobody used what it leaves in rax or xmm0 when it comes back: it is not said here
  (*(code *)(*(__int64 *)&off_140023320))(a1);
  return;
}

// function at 0x9410, read from the machine it runs on

__int64 sub_140009410(void)
{
  unsigned int v1;
  unsigned int v2;
  unsigned int v3;
  unsigned int v4;
  unsigned int v5;
  unsigned int v6;
  unsigned __int8 v7;
  unsigned int v8;
  unsigned __int64 v9;
  unsigned int v10;

  dword_14003302c = 2;
  v1 = cpuid_ebx(0, 0);
  v2 = cpuid_ecx(0, 0);
  v3 = cpuid_edx(0, 0);
  dword_140033028 = 1;
  v4 = dword_1400412ec;
  v5 = cpuid_eax(1, 0);
  v6 = cpuid_ecx(1, 0);
  if ((v3 ^ 0x49656e69 | v2 ^ 0x6c65746e | v1 ^ 0x756e6547) == 0) {
    qword_140033030 = -1;
    dword_1400412ec = v4 | 4;
    if ((v5 & 0xfff3ff0) != 67264 && ((v5 & 0xfff3ff0) != 0x20660 && (v5 & 0xfff3ff0) != 0x20670)) {
      if ((v5 & 0xfff3ff0) < 0x30650 || (v5 & 0xfff3ff0) > 0x30670) {
        v4 |= 4;
        goto LABEL_1400094fd;
      }
      if ((unsigned __int8)((unsigned __int8)((unsigned __int64)0x100010001ULL >> (unsigned __int8)((v5 & 0xfff3ff0) - 0x30650 & 0x3f)) & 1) == 0) {
        v4 |= 4;
        goto LABEL_1400094fd;
      }
    }
    v4 = v4 | 4 | 1;
    dword_1400412ec = v4;
  }
LABEL_1400094fd:
  if ((v1 ^ 0x68747541 | v3 ^ 0x69746e65 | v2 ^ 0x444d4163) == 0 && (v5 & 0xff00f00) >= 0x600f00) {
    v4 |= 4;
    dword_1400412ec = v4;
  }
  if ((int)cpuid_eax(0, 0) < 7) {
    v7 = 0;
  }
  else {
    v8 = cpuid_ebx(7, 0);
    if ((v8 & 0x200) != 0) {
      dword_1400412ec = v4 | 2;
    }
    v7 = (v8 & 0x20) != 0;
  }
  if ((v6 & 0x100000) == 0) {
    return 0;
  }
  dword_140033028 = 2;
  dword_14003302c = 6;
  if ((v6 & 0x8000000) == 0) {
    return 0;
  }
  if ((v6 & 0x10000000) == 0) {
    return 0;
  }
  v9 = _xgetbv(0);
  if ((v9 & 2) == 0 || (v9 & 4) == 0) {
    return 0;
  }
  v10 = (unsigned int)dword_14003302c;
  dword_140033028 = 3;
  dword_14003302c = v10 | 8;
  if (v7 == 0) {
    return 0;
  }
  dword_140033028 = 5;
  dword_14003302c = v10 | 8 | 0x20;
  return 0;
}

// function at 0x95d8, read from the machine it runs on

__int64 sub_1400095d8(void)
{

  return dword_1400420e8 != 0;
}

// function at 0x9600, read from the machine it runs on

__int64 sub_140009600(_BYTE *a1, unsigned __int8 a2, unsigned __int64 a3)
{
  unsigned __int8 *v1;
  __int64 v2;
  void *v3;
  unsigned __int64 v4;
  __int64 v5;
  unsigned __int64 v6;
  __int64 v7;
  unsigned __int64 v8;
  __int64 v9;
  unsigned __int64 v10;
  __int64 v11;
  void *v12;
  __int64 v13;
  unsigned __int64 v14;
  __int64 v15;
  unsigned __int64 v16;
  unsigned __int8 *v17;
  unsigned __int64 v18;
  __int64 v19;
  unsigned __int64 v20;

  if (a3 < 17) {
    switch(a3) {
    case 0:
      return (__int64)a1;
    case 1:
      a1[a3 - 1] = a2;
      return (__int64)a1;
    case 2:
      *(_WORD *)(a1 + a3 - 2) = (unsigned __int16)((unsigned __int16)a2 * 257);
      return (__int64)a1;
    case 3:
      *(_WORD *)(a1 + a3 - 3) = (unsigned __int16)((unsigned __int16)a2 * 257);
      a1[a3 - 1] = a2;
      return (__int64)a1;
    case 4:
      break;
    case 5:
      v1 = a1 + a3;
      *(int *)(v1 - 5) = (unsigned int)a2 * 0x1010101;
      v1[-1] = a2;
      return (__int64)a1;
    case 6:
      *(int *)(a1 + a3 - 6) = (unsigned int)a2 * 0x1010101;
      *(_WORD *)(a1 + a3 - 2) = (unsigned __int16)((unsigned __int16)a2 * 257);
      return (__int64)a1;
    case 7:
      *(int *)(a1 + a3 - 7) = (unsigned int)a2 * 0x1010101;
      *(_WORD *)(a1 + a3 - 3) = (unsigned __int16)((unsigned __int16)a2 * 257);
      a1[a3 - 1] = a2;
      return (__int64)a1;
    case 8:
      *(__int64 *)a1 = (unsigned __int64)a2 * 0x101010101010101LL;
      return (__int64)a1;
    case 9:
      // never ran
      *(__int64 *)a1 = (unsigned __int64)a2 * 0x101010101010101LL;
      a1[8] = a2;
      return (__int64)a1;
    case 10:
      // never ran
      *(__int64 *)a1 = (unsigned __int64)a2 * 0x101010101010101LL;
      *(_WORD *)(a1 + 8) = (unsigned __int16)((unsigned __int16)a2 * 257);
      return (__int64)a1;
    case 11:
      // never ran
      *(__int64 *)a1 = (unsigned __int64)a2 * 0x101010101010101LL;
      *(_WORD *)(a1 + 8) = (unsigned __int16)((unsigned __int16)a2 * 257);
      a1[10] = a2;
      return (__int64)a1;
    case 12:
      // never ran
      *(__int64 *)a1 = (unsigned __int64)a2 * 0x101010101010101LL;
      break;
    case 13:
      // never ran
      *(__int64 *)a1 = (unsigned __int64)a2 * 0x101010101010101LL;
      v1 = a1 + a3;
      *(int *)(v1 - 5) = (unsigned int)a2 * 0x1010101;
      v1[-1] = a2;
      return (__int64)a1;
    case 14:
      // never ran
      *(__int64 *)a1 = (unsigned __int64)a2 * 0x101010101010101LL;
      *(int *)(a1 + a3 - 6) = (unsigned int)a2 * 0x1010101;
      *(_WORD *)(a1 + a3 - 2) = (unsigned __int16)((unsigned __int16)a2 * 257);
      return (__int64)a1;
    case 15:
      // never ran
      *(__int64 *)a1 = (unsigned __int64)a2 * 0x101010101010101LL;
      *(int *)(a1 + a3 - 7) = (unsigned int)a2 * 0x1010101;
      *(_WORD *)(a1 + a3 - 3) = (unsigned __int16)((unsigned __int16)a2 * 257);
      a1[a3 - 1] = a2;
      return (__int64)a1;
    case 16:
      // never ran
      v2 = (__int64)a2 * 0x101010101010101LL;
      *(__int64 *)a1 = v2;
      *(__int64 *)(a1 + 8) = v2;
      return (__int64)a1;
    }
    *(int *)(a1 + a3 - 4) = (unsigned int)a2 * 0x1010101;
    return (__int64)a1;
  }
  if (a3 < 129) {
    v3 = (void *)a1;
  }
  else {
    if (((*(int *)&dword_1400412ec) & 2) != 0) {
      memset(a1,(unsigned int)a2, a3);
      return (__int64)a1;
    }
    v4 = (unsigned __int64)a2 * 0x101010101010101LL;
    v5 = (__int64)CONCAT71(CONCAT61(CONCAT51((unsigned __int64)(unsigned __int16)(v4 >> 8) | (unsigned __int64)a2 * 0x101010101 & 0xffff0000 | (unsigned __int64)a2 * 0x101010100 & 0xff00000000,(unsigned __int8)(v4 >> 8)), a2), a2);
    *(__int64 *)a1 = v5;
    v6 = (unsigned __int64)(unsigned __int8)(v4 >> 32) | v4 >> 24 & 0xffff00 | v4 >> 16 & 0xffff000000ULL;
    *(__int64 *)(a1 + 8) = v6 | v4 >> 8 & 0xffff0000000000ULL | v4 & 0xff00000000000000ULL;
    v3 = (void *)((__int64)(a1 + 16) & 0xfffffffffffffff0ULL);
    a3 = (unsigned __int64)(a1 + a3) - (unsigned __int64)v3;
    v7 = (__int64)(a3 >> 7);
    if (v7 != 0) {
      // never ran
      while (true) {
        v8 = (unsigned __int64)a2 * 0x101010101010101LL;
        v9 = (__int64)CONCAT71(CONCAT61(CONCAT51((unsigned __int64)(unsigned __int16)(v8 >> 8) | (unsigned __int64)a2 * 0x101010101 & 0xffff0000 | (unsigned __int64)a2 * 0x101010100 & 0xff00000000,(unsigned __int8)(v8 >> 8)), a2), a2);
        *(__int64 *)v3 = v9;
        v10 = (unsigned __int64)(unsigned __int8)(v8 >> 32) | v8 >> 24 & 0xffff00 | v8 >> 16 & 0xffff000000ULL;
        v11 = (__int64)v10 | (__int64)(v8 >> 8) & 0xffff0000000000ULL | (__int64)((__int64)v8 & 0xff00000000000000ULL);
        *(__int64 *)((__int64)v3 + 8) = v11;
        *(__int64 *)((__int64)v3 + 0x10) = v9;
        *(__int64 *)((__int64)v3 + 0x18) = v11;
        v12 = (void *)((__int64)v3 + 0x80);
        *(__int64 *)((__int64)v3 + 0x20) = v9;
        *(__int64 *)((__int64)v3 + 0x28) = v11;
        *(__int64 *)((__int64)v3 + 0x30) = v9;
        *(__int64 *)((__int64)v3 + 0x38) = v11;
        *(__int64 *)((__int64)v3 + 0x40) = v9;
        *(__int64 *)((__int64)v3 + 0x48) = v11;
        *(__int64 *)((__int64)v3 + 0x50) = v9;
        *(__int64 *)((__int64)v3 + 0x58) = v11;
        *(__int64 *)((__int64)v3 + 0x60) = v9;
        *(__int64 *)((__int64)v3 + 0x68) = v11;
        *(__int64 *)((__int64)v3 + 0x70) = v9;
        *(__int64 *)((__int64)v3 + 0x78) = v11;
        if (v7 == 1) {
          v3 = v12;
          a3 &= 127;
          break;
        }
        v3 = v12;
        v7--;
      }
    }
  }
  v13 = (__int64)(a3 >> 4);
  if (v13 != 0) {
    while (true) {
      v14 = (unsigned __int64)a2 * 0x101010101010101LL;
      v15 = (__int64)CONCAT71(CONCAT61(CONCAT51((unsigned __int64)(unsigned __int16)(v14 >> 8) | (unsigned __int64)a2 * 0x101010101 & 0xffff0000 | (unsigned __int64)a2 * 0x101010100 & 0xff00000000,(unsigned __int8)(v14 >> 8)), a2), a2);
      *(__int64 *)v3 = v15;
      v16 = (unsigned __int64)(unsigned __int8)(v14 >> 32) | v14 >> 24 & 0xffff00 | v14 >> 16 & 0xffff000000ULL;
      *(__int64 *)((__int64)v3 + 8) = v16 | v14 >> 8 & 0xffff0000000000ULL | v14 & 0xff00000000000000ULL;
      v3 = (void *)((__int64)v3 + 0x10);
      if (v13 == 1) {
        break;
      }
      v13--;
    }
  }
  if ((a3 & 0xf) == 0) {
    return (__int64)a1;
  }
  v17 = (_BYTE *)((a3 & 0xf) + (__int64)v3);
  v18 = (unsigned __int64)a2 * 0x101010101010101LL;
  v19 = (__int64)CONCAT71(CONCAT61(CONCAT51((unsigned __int64)(unsigned __int16)(v18 >> 8) | (unsigned __int64)a2 * 0x101010101 & 0xffff0000 | (unsigned __int64)a2 * 0x101010100 & 0xff00000000,(unsigned __int8)(v18 >> 8)), a2), a2);
  *(__int64 *)(v17 - 16) = v19;
  v20 = (unsigned __int64)(unsigned __int8)(v18 >> 32) | v18 >> 24 & 0xffff00 | v18 >> 16 & 0xffff000000ULL;
  *(__int64 *)(v17 - 8) = v20 | v18 >> 8 & 0xffff0000000000ULL | v18 & 0xff00000000000000ULL;
  return (__int64)a1;
}

// function at 0x97a0, read from the machine it runs on

__int64 sub_1400097a0(unsigned __int64 a1, int a2)
{
  unsigned int v1;
  void *v2;
  int v3;
  __int64 v4;
  __int64 v5;
  __int64 v6;
  unsigned int v7;
  unsigned int v8;
  void *v9;
  __int64 v10;
  __int64 v11;
  int v12;
  void *v13;
  __int64 v14;
  __int64 v15;
  unsigned __int8 *v16;
  __int64 v17;

  v1 = (unsigned __int8)a2;
  v2 = (void *)(a1 & 0xfffffffffffffff0ULL);
  v3 = ((int)v1 | a2 << 8) << 16 | ((int)v1 << 8 | (int)v1);
  v4 = *(__int64 *)v2;
  v5 = *(__int64 *)((__int64)v2 + 8);
  v6 = (__int64)CONCAT44((unsigned int)v3,(unsigned int)v3);
  v7 = (unsigned int)pmovmskb(pcmpeqb(v6, v5) | pcmpeqb(0, v5)) << 8;
  v8 = ((unsigned int)pmovmskb(pcmpeqb(v6, v4) | pcmpeqb(0, v4)) | v7) & 0xffffffffU << (unsigned __int8)((unsigned __int8)a1 & 0xf);
  if (v8 == 0) {
    while (true) {
      v9 = (void *)((__int64)v2 + 0x10);
      v10 = *(__int64 *)v9;
      v11 = *(__int64 *)((__int64)v2 + 0x18);
      v12 = (int)pmovmskb(pcmpeqb(v6, v10) | pcmpeqb(0, v10)) | (int)pmovmskb(pcmpeqb(v6, v11) | pcmpeqb(0, v11)) << 8;
      if (v12 != 0) {
        v13 = (void *)((__int64)v2 + 0x10);
        v14 = *(__int64 *)v13;
        v15 = *(__int64 *)((__int64)v2 + 0x18);
        v8 = (unsigned int)pmovmskb(pcmpeqb(v6, v14) | pcmpeqb(0, v14)) | (unsigned int)pmovmskb(pcmpeqb(v6, v15) | pcmpeqb(0, v15)) << 8;
        v2 = v13;
        break;
      }
      v2 = v9;
    }
  }
  v16 = (_BYTE *)((v8 == 0 ? (__int64)v8 : (__int64)(unsigned int)(int)_tzcnt_u32(v8)) + (__int64)v2);
  v17 = *v16 == (unsigned __int8)a2 ? (__int64)v16 : 0;
  return v17;
}

// function at 0x982c, read from the machine it runs on
// a way not written: an instruction that cannot be said: pcmpistri, at 0x994d

__int64 sub_14000982c(char *a1, int a2)
{
  __int64 *v1;
  unsigned int v2;
  unsigned int v3;
  __int64 *v4;
  __int64 *v5;
  unsigned int v6;
  __int64 *v7;
  int v8;
  __int64 v9;
  __int64 v10;
  unsigned int v11;
  __int64 v12;
  unsigned __int8 v13;
  unsigned __int8 v14;
  unsigned int v15;
  unsigned int v16;
  __int64 v17;
  int v18;
  __int64 *v19;
  __int64 v20;
  __int64 v21;
  __int64 v22;
  unsigned int v23;
  __int64 *v24;
  __int64 v25;
  __int64 v26;
  unsigned int v27;
  int v28;
  __int64 v29;
  __int64 v30;
  char v31;

  if (a2 == 0) {
    // never ran
    v1 = (__int64 *)((__int64)a1 & 0xfffffffffffffff0ULL);
    v2 = (unsigned int)pmovmskb(pcmpeqb(*v1, 0)) | (unsigned int)pmovmskb(pcmpeqb(v1[1], 0)) << 8;
    v3 = v2 & 0xffffffffU << (unsigned __int8)((unsigned __int8)(__int64)a1 & 0xf);
    if (v3 == 0) {
      while (true) {
        v4 = v1 + 2;
        if (((unsigned int)pmovmskb(pcmpeqb(*v4, 0)) | (unsigned int)pmovmskb(pcmpeqb(v1[3], 0)) << 8) != 0) {
          v5 = v1 + 2;
          v3 = (unsigned int)pmovmskb(pcmpeqb(*v5, 0)) | (unsigned int)pmovmskb(pcmpeqb(v1[3], 0)) << 8;
          v1 = v5;
          break;
        }
        v1 = v4;
      }
    }
    return (v3 == 0 ? (__int64)v3 : (__int64)(unsigned int)(int)_tzcnt_u32(v3)) + (__int64)v1;
  }
  if (dword_140033028 < 2) {
    v6 = (unsigned __int8)a2;
    v7 = (__int64 *)((__int64)a1 & 0xfffffffffffffff0ULL);
    v8 = ((int)v6 | a2 << 8) << 16 | ((int)v6 << 8 | (int)v6);
    v9 = *v7;
    v10 = v7[1];
    v11 = (unsigned int)pmovmskb(pcmpeqb(0, v9)) | (unsigned int)pmovmskb(pcmpeqb(0, v10)) << 8;
    v12 = (__int64)CONCAT44((unsigned int)v8,(unsigned int)v8);
    v13 = pmovmskb(pcmpeqb(v12, v9));
    v14 = pmovmskb(pcmpeqb(v12, v10));
    v15 = v11 & 0xffffffffU << (unsigned __int8)((unsigned __int8)(__int64)a1 & 0xf);
    if (v15 == 0) {
      v16 = (unsigned int)v13 | (unsigned int)v14 << 8;
      v17 = 0;
      v18 = v16 & -1 << (unsigned __int8)((unsigned __int8)(__int64)a1 & 0xf);
      while (true) {
        if (((unsigned int)pmovmskb(pcmpeqb(0, v7[2])) | (unsigned int)pmovmskb(pcmpeqb(0, v7[3])) << 8) != 0) {
          v19 = v7 + 2;
          v20 = *v19;
          v21 = v7[3];
          v22 = v18 != 0 ? (v18 == 0 ? (__int64)v15 : (__int64)(31 - (unsigned int)(int)__lzcnt((unsigned int)v18))) + (__int64)v7 : v17;
          v7 = v19;
          v15 = (unsigned int)pmovmskb(pcmpeqb(0, v20)) | (unsigned int)pmovmskb(pcmpeqb(0, v21)) << 8;
          v23 = (unsigned int)pmovmskb(pcmpeqb(v12, v20)) | (unsigned int)pmovmskb(pcmpeqb(v12, v21)) << 8;
          break;
        }
        v24 = v7 + 2;
        v25 = *v24;
        v26 = v7[3];
        v17 = v18 != 0 ? (v18 == 0 ? (__int64)v15 : (__int64)(31 - (unsigned int)(int)__lzcnt((unsigned int)v18))) + (__int64)v7 : v17;
        v7 = v24;
        v18 = (unsigned int)pmovmskb(pcmpeqb(v12, v25)) | (unsigned int)pmovmskb(pcmpeqb(v12, v26)) << 8;
        v15 = (unsigned int)pmovmskb(pcmpeqb(0, v25)) | (unsigned int)pmovmskb(pcmpeqb(0, v26)) << 8;
      }
    }
    else {
      // never ran
      v27 = (unsigned int)v13 | (unsigned int)v14 << 8;
      v22 = 0;
      v23 = v27 & -1 << (unsigned __int8)((unsigned __int8)(__int64)a1 & 0xf);
    }
    v28 = (int)v23 & (-(int)v15 & (int)v15) - 1;
    v29 = (v28 == 0 ? (__int64)v15 : (__int64)(31 - (unsigned int)(int)__lzcnt((unsigned int)v28))) + (__int64)v7;
    v30 = v28 != 0 ? v29 : v22;
  }
  else {
    v30 = 0;
    while (true) {
      if ((unsigned __int8)((unsigned __int8)(__int64)a1 & 0xf) == 0) {
        UNRECOVERED();
      }
      v31 = *a1;
      v30 = v31 == a2 ? (__int64)a1 : v30;
      if (v31 == 0) {
        break;
      }
      a1++;
    }
  }
  return v30;
}

// function at 0x9980, read from the machine it runs on

static __int64 * part1_FUN_140009980(_BYTE *a1, unsigned __int8 *a2, unsigned __int8 *a3, unsigned __int8 **a4, __int64 *a5)
{
  __int64 *v1;
  __int64 v2;
  __int64 v3;
  __int64 v4;
  unsigned __int8 *v5;
  __int64 v6;
  __int64 v7;
  __int64 v8;
  __int64 v9;
  __int64 v10;
  __int64 v11;
  __int64 v12;

  v1 = (__int64 *)(a1 + ((__int64)a2 - (__int64)a3));
  v2 = v1[1];
  v3 = v1[2];
  v4 = v1[3];
  v5 = a1 + 128;
  *(__int64 *)a1 = *v1;
  *(__int64 *)(a1 + 8) = v2;
  *(__int64 *)(a1 + 16) = v3;
  *(__int64 *)(a1 + 24) = v4;
  v6 = v1[5];
  v7 = v1[6];
  v8 = v1[7];
  *(__int64 *)(a1 + 32) = v1[4];
  *(__int64 *)(a1 + 40) = v6;
  *(__int64 *)(a1 + 48) = v7;
  *(__int64 *)(a1 + 56) = v8;
  v9 = v1[9];
  v10 = v1[10];
  v11 = v1[11];
  *(__int64 *)(a1 + 64) = v1[8];
  *(__int64 *)(a1 + 72) = v9;
  *(__int64 *)(a1 + 80) = v10;
  *(__int64 *)(a1 + 88) = v11;
  v12 = v1[12];
  *a4 = v5;
  *a5 = v12;
  return v1;
}


__int64 sub_140009980(_BYTE *a1, unsigned __int8 *a2, unsigned __int64 a3)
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
  unsigned __int8 *v35;
  unsigned __int64 v36;
  __int64 v37;
  __int64 v38;
  __int64 v39;
  __int64 v40;
  __int64 *v41;
  __int64 v42;
  __int64 *v43;
  unsigned __int8 *v44;
  __int64 v45;
  __int64 v46;
  __int64 *v47;
  __int64 v48;
  __int64 *v49;
  unsigned __int8 *v50;
  unsigned __int8 *v51;
  __int64 v52;
  unsigned __int8 v53;
  unsigned __int8 v54;
  unsigned __int16 v55;
  unsigned __int16 v56;
  unsigned __int8 v57;
  unsigned __int8 v58;
  unsigned __int16 v59;
  unsigned __int16 v60;
  unsigned __int8 v61;
  int v62;
  int v63;
  unsigned __int8 v64;
  int v65;
  unsigned __int16 v66;
  int v67;
  unsigned __int16 v68;
  unsigned __int8 v69;
  __int64 v70;

  if (a3 >= 17) {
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
      return (__int64)a1;
    }
    if (a2 < a1) {
      // never ran
      if ((__int64)a1 < (__int64)(a2 + a3)) {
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
          v16 = (__int64 *)((__int64)a2 - (__int64)a1 + ((__int64)v15 & 0xfffffffffffffff0ULL));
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
            v18 = (_BYTE *)((__int64)a2 - (__int64)a1 + (__int64)v10);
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
            v33 = (_BYTE *)((__int64)a2 - (__int64)a1 + (__int64)v10);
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
        return (__int64)a1;
      }
    }
    if (a3 < 129) {
      v35 = a1 + 16;
      v36 = a3 - 16;
      v37 = *(__int64 *)a2;
      v38 = *(__int64 *)(a2 + 8);
    }
    else {
      if (((*(int *)&dword_1400412ec) & 2) != 0) {
        rep_movsb(a1, a2, a3);
        return (__int64)a1;
      }
      v39 = *(__int64 *)a2;
      v40 = *(__int64 *)(a2 + 8);
      v35 = a1 + 16;
      if ((unsigned __int8)((unsigned __int8)(__int64)a1 & 0xf) == 0) {
        // never ran
        v37 = v39;
        v38 = v40;
      }
      else {
        // never ran
        v41 = (__int64 *)((__int64)a2 - (__int64)a1 + ((__int64)(a1 + 16) & 0xfffffffffffffff0ULL));
        v37 = *v41;
        v38 = v41[1];
        *(__int64 *)a1 = v39;
        *(__int64 *)(a1 + 8) = v40;
        v35 = (_BYTE *)(((__int64)v35 & 0xfffffffffffffff0ULL) + 16);
      }
      v36 = (unsigned __int64)(a1 + a3) - (unsigned __int64)v35;
      v42 = (__int64)(v36 >> 7);
      if ((unsigned __int64)(a1 + a3) - (unsigned __int64)v35 >> 7 != 0) {
        // never ran
        *(__int64 *)(v35 - 16) = v37;
        *(__int64 *)(v35 - 8) = v38;
        if ((unsigned __int64)qword_140033030 < (unsigned __int64)(a1 + a3) - (unsigned __int64)v35 >> 7) {
          while (true) {
            v43 = part1_FUN_140009980(v35, a2, a1,&v44,&v45);
            v46 = v43[13];
            v37 = v43[14];
            v38 = v43[15];
            if (v42 == 1) {
              break;
            }
            *(__int64 *)(v35 + 96) = v45;
            *(__int64 *)(v35 + 104) = v46;
            *(__int64 *)(v35 + 112) = v37;
            *(__int64 *)(v35 + 120) = v38;
            v35 = v44;
            v42--;
          }
        }
        else {
          while (true) {
            v47 = part1_FUN_140009980(v35, a2, a1,&v44,&v45);
            v46 = v47[13];
            v37 = v47[14];
            v38 = v47[15];
            if (v42 == 1) {
              break;
            }
            *(__int64 *)(v35 + 96) = v45;
            *(__int64 *)(v35 + 104) = v46;
            *(__int64 *)(v35 + 112) = v37;
            *(__int64 *)(v35 + 120) = v38;
            v35 = v44;
            v42--;
          }
        }
        *(__int64 *)(v44 - 32) = v45;
        *(__int64 *)(v44 - 24) = v46;
        v35 = v44;
        v36 &= 127;
      }
    }
    v48 = (__int64)(v36 >> 4);
    if (v48 != 0) {
      while (true) {
        *(__int64 *)(v35 - 16) = v37;
        *(__int64 *)(v35 - 8) = v38;
        v49 = (__int64 *)(v35 + ((__int64)a2 - (__int64)a1));
        v37 = *v49;
        v38 = v49[1];
        v35 += 16;
        if (v48 == 1) {
          break;
        }
        v48--;
      }
    }
    if ((v36 & 0xf) != 0) {
      v50 = v35 + (v36 & 0xf);
      v51 = v50 + ((__int64)a2 - (__int64)a1);
      v52 = *(__int64 *)(v51 - 8);
      *(__int64 *)(v50 - 16) = *(__int64 *)(v51 - 16);
      *(__int64 *)(v50 - 8) = v52;
    }
    *(__int64 *)(v35 - 16) = v37;
    *(__int64 *)(v35 - 8) = v38;
    return (__int64)a1;
  }
  switch(a3) {
  case 0:
    return (__int64)a1;
  case 1:
    *a1 = *a2;
    return (__int64)a1;
  case 2:
    *(_WORD *)a1 = *(_WORD *)a2;
    return (__int64)a1;
  case 3:
    // never ran
    v53 = a2[2];
    *(_WORD *)a1 = *(_WORD *)a2;
    a1[2] = v53;
    return (__int64)a1;
  case 4:
    *(int *)a1 = *(int *)a2;
    return (__int64)a1;
  case 5:
    // never ran
    v54 = a2[4];
    *(int *)a1 = *(int *)a2;
    a1[4] = v54;
    return (__int64)a1;
  case 6:
    // never ran
    v55 = *(_WORD *)(a2 + 4);
    *(int *)a1 = *(int *)a2;
    *(_WORD *)(a1 + 4) = v55;
    return (__int64)a1;
  case 7:
    // never ran
    v56 = *(_WORD *)(a2 + 4);
    v57 = a2[6];
    *(int *)a1 = *(int *)a2;
    *(_WORD *)(a1 + 4) = v56;
    a1[6] = v57;
    return (__int64)a1;
  case 8:
    // never ran
    *(__int64 *)a1 = *(__int64 *)a2;
    return (__int64)a1;
  case 9:
    // never ran
    v58 = a2[8];
    *(__int64 *)a1 = *(__int64 *)a2;
    a1[8] = v58;
    return (__int64)a1;
  case 10:
    // never ran
    v59 = *(_WORD *)(a2 + 8);
    *(__int64 *)a1 = *(__int64 *)a2;
    *(_WORD *)(a1 + 8) = v59;
    return (__int64)a1;
  case 11:
    // never ran
    v60 = *(_WORD *)(a2 + 8);
    v61 = a2[10];
    *(__int64 *)a1 = *(__int64 *)a2;
    *(_WORD *)(a1 + 8) = v60;
    a1[10] = v61;
    return (__int64)a1;
  case 12:
    // never ran
    v62 = *(int *)(a2 + 8);
    *(__int64 *)a1 = *(__int64 *)a2;
    *(int *)(a1 + 8) = v62;
    return (__int64)a1;
  case 13:
    // never ran
    v63 = *(int *)(a2 + 8);
    v64 = a2[12];
    *(__int64 *)a1 = *(__int64 *)a2;
    *(int *)(a1 + 8) = v63;
    a1[12] = v64;
    return (__int64)a1;
  case 14:
    // never ran
    v65 = *(int *)(a2 + 8);
    v66 = *(_WORD *)(a2 + 12);
    *(__int64 *)a1 = *(__int64 *)a2;
    *(int *)(a1 + 8) = v65;
    *(_WORD *)(a1 + 12) = v66;
    return (__int64)a1;
  case 15:
    // never ran
    v67 = *(int *)(a2 + 8);
    v68 = *(_WORD *)(a2 + 12);
    v69 = a2[14];
    *(__int64 *)a1 = *(__int64 *)a2;
    *(int *)(a1 + 8) = v67;
    *(_WORD *)(a1 + 12) = v68;
    a1[14] = v69;
    return (__int64)a1;
  case 16:
    // never ran
    v70 = *(__int64 *)(a2 + 8);
    *(__int64 *)a1 = *(__int64 *)a2;
    *(__int64 *)(a1 + 8) = v70;
    return (__int64)a1;
  }
}

// function at 0x9fb4, read from the machine it runs on

__int64 sub_140009fb4(void)
{
  __int64 v1;
  __int64 v2;

  sub_14000a574();
  sub_14000a4e8();
  v1 = sub_14000a118();
  if ((unsigned __int8)v1 != 0) {
    v2 = sub_14000a0b4();
    if ((unsigned __int8)v2 != 0) {
      return (unsigned __int64)v2 & 0xffffffffffffff00ULL | (unsigned __int64)1;
    }
    v1 = sub_14000a160();
  }
  return (unsigned __int64)v1 & 0xffffffffffffff00ULL | (unsigned __int64)0;
}

// function at 0xa090, read from the machine it runs on

void sub_14000a090(void)
{

  return;
}

// function at 0xa0b4, read from the machine it runs on

__int64 sub_14000a0b4(void)
{
  __int64 v1;
  __int64 v2;

  v1 = sub_14000a360(sub_14000a094);
  dword_140033040 = (int)v1;
  if ((int)v1 != -1) {
    v2 = sub_14000a408((int)v1,&byte_1400412f0);
    if ((int)v2 != 0) {
      return (unsigned __int64)v2 & 0xffffffffffffff00ULL | (unsigned __int64)1;
    }
    v1 = sub_14000a0f4();
  }
  return (unsigned __int64)v1 & 0xffffffffffffff00ULL | (unsigned __int64)0;
}

// function at 0xa118, read from the machine it runs on

__int64 sub_14000a118(void)
{
  __int64 v1;

  v1 = sub_14000a470(&byte_140041368, 4000, 0);
  if ((int)v1 == 0) {
    return (unsigned __int64)sub_14000a160() & 0xffffffffffffff00ULL | (unsigned __int64)0;
  }
  dword_140041390++;
  return (unsigned __int64)v1 & 0xffffffffffffff00ULL | (unsigned __int64)1;
}

// function at 0xa198, read from the machine it runs on

__int64 sub_14000a198(unsigned int a1, _QWORD a2, int *a3, void *a4)
{
  unsigned __int64 v1;
  unsigned __int64 v2;
  __int64 v3;
  unsigned int v4;
  __int64 v5;
  __int64 v6;
  __int64 error_code;
  __int64 v8;
  __int64 procedure_address;

  v1 = (unsigned __int64)_InterlockedCompareExchange64((__int64 *)&qword_1400413c0[a1], 0, 0);
  v2 = (*(_QWORD *)&qword_140033010);
  v3 = (__int64)((v2 ^ v1) << 64 - (unsigned __int8)((unsigned __int8)v2 & 0x3f) | (v2 ^ v1) >> (unsigned __int8)((unsigned __int8)v2 & 0x3f));
  if (v3 != -1) {
    if (((v2 ^ v1) << 64 - (unsigned __int8)((unsigned __int8)v2 & 0x3f) | (v2 ^ v1) >> (unsigned __int8)((unsigned __int8)v2 & 0x3f)) != 0) {
      return v3;
    }
    if (a3 != a4) {
      while (true) {
        if (a3 == a4) {
          // never ran
          v2 = (*(_QWORD *)&qword_140033010);
          break;
        }
        v4 = (unsigned int)*a3;
        v5 = _InterlockedCompareExchange64((__int64 *)&qword_1400413a0[v4], 0, 0);
        if (v5 == 0) {
          v6 = (__int64)off_140027820[v4];
          v5 = LoadLibraryExW(v6, 0, 2048);
          if (v5 == 0) {
            // never ran
            error_code = GetLastError();
            if ((int)error_code != 87) {
              v5 = 0;
            }
            else {
              v5 = LoadLibraryExW(v6, 0, 0);
            }
          }
          if (v5 != 0) {
            v8 = _InterlockedExchange64((__int64 *)&qword_1400413a0[v4], v5);
            if (v8 == 0) {
              goto LABEL_14000a2b4;
            }
            FreeLibrary(v5);
            goto LABEL_14000a2b4;
          }
          _InterlockedExchange64((__int64 *)&qword_1400413a0[v4],-1);
        }
        else if (v5 != -1) {
          goto LABEL_14000a2b4;
        }
        a3++;
        continue;
LABEL_14000a2b4:
        v2 = (*(_QWORD *)&qword_140033010);
        goto LABEL_14000a2d0;
      }
    }
    v5 = 0;
LABEL_14000a2d0:
    if (v5 != 0) {
      procedure_address = GetProcAddress(v5, a2);
      v2 = (*(_QWORD *)&qword_140033010);
      if (procedure_address != 0) {
        _InterlockedExchange64((__int64 *)&qword_1400413c0[a1],((unsigned __int64)procedure_address << 64 - (unsigned __int8)(64 - ((int)v2 & 0x3f) & 0x3f) | (unsigned __int64)procedure_address >> (unsigned __int8)(64 - ((int)v2 & 0x3f) & 0x3f)) ^ v2);
        return procedure_address;
      }
    }
    _InterlockedExchange64((__int64 *)&qword_1400413c0[a1],(0xffffffffffffffffULL << 64 - (unsigned __int8)(64 - ((int)v2 & 0x3f) & 0x3f) | 0xffffffffffffffffULL >> (unsigned __int8)(64 - ((int)v2 & 0x3f) & 0x3f)) ^ v2);
  }
  return 0;
}

// function at 0xa360, read from the machine it runs on

__int64 sub_14000a360(_QWORD a1)
{
  __int64 v1;

  v1 = sub_14000a198(4,"FlsAlloc",&byte_1400278f0,"FlsAlloc");
  if (v1 == 0) {
    return TlsAlloc();
  }
  sub_140009408(v1);
  return (*(code *)v1)(a1);
}

// function at 0xa408, read from the machine it runs on

__int64 sub_14000a408(unsigned int a1, _QWORD a2)
{
  __int64 v1;

  v1 = sub_14000a198(7,"FlsSetValue",&byte_140027928,"FlsSetValue");
  if (v1 == 0) {
    return TlsSetValue((unsigned __int64)a1, a2);
  }
  sub_140009408(v1);
  return (*(code *)v1)((unsigned __int64)a1, a2);
}

// function at 0xa470, read from the machine it runs on

__int64 sub_14000a470(_QWORD a1, unsigned int a2, unsigned int a3)
{
  __int64 v1;

  v1 = sub_14000a198(8,"InitializeCriticalSectionEx",&byte_140027940,"InitializeCriticalSectionEx");
  if (v1 == 0) {
    return InitializeCriticalSectionAndSpinCount(a1,(unsigned __int64)a2);
  }
  sub_140009408(v1);
  return (*(code *)v1)(a1,(unsigned __int64)a2,(unsigned __int64)a3);
}

// function at 0xa4e8, read from the machine it runs on

void sub_14000a4e8(void)
{
  unsigned __int64 v1;
  __int64 index;

  // in the run, nobody used what it leaves in rax or xmm0 when it comes back: it is not said here
  v1 = (*(_QWORD *)&qword_140033010);
  for (index = 0; index != 9; index++) {
    qword_1400413c0[index] = (0 << 64 - (unsigned __int8)(64 - ((int)v1 & 0x3f) & 0x3f) | 0 >> (unsigned __int8)(64 - ((int)v1 & 0x3f) & 0x3f)) ^ v1;
  }
  return;
}

// function at 0xa574, read from the machine it runs on

void sub_14000a574(void)
{
  unsigned __int64 v1;

  // in the run, nobody used what it leaves in rax or xmm0 when it comes back: it is not said here
  v1 = (*(_QWORD *)&qword_140033010);
  unk_140041408 = (0 << 64 - (unsigned __int8)(64 - ((int)v1 & 0x3f) & 0x3f) | 0 >> (unsigned __int8)(64 - ((int)v1 & 0x3f) & 0x3f)) ^ v1;
  return;
}

// function at 0xa598, read from the machine it runs on

__int64 sub_14000a598(void)
{
  __int64 command_line;
  __int64 command_line2;

  command_line = GetCommandLineA();
  qword_140041498 = command_line;
  command_line2 = GetCommandLineW();
  qword_1400414a0 = command_line2;
  return (unsigned __int64)command_line2 & 0xffffffffffffff00ULL | (unsigned __int64)1;
}

// function at 0xa5c0, read from the machine it runs on

__int64 sub_14000a5c0(void)
{

  return 1;
}

// function at 0xa5c4, read from the machine it runs on

__int64 sub_14000a5c4(void)
{

  return (__int64)&dword_140041480;
}

// function at 0xa5cc, read from the machine it runs on

__int64 sub_14000a5cc(void)
{

  return (__int64)&qword_140041490;
}

// function at 0xa5f0, read from the machine it runs on

__int64 sub_14000a5f0(void *a1, __int64 a2, unsigned __int64 a3)
{
  void *v1;
  unsigned __int8 *v2;
  unsigned __int8 v3;
  unsigned __int8 v4;
  __int64 v5;
  unsigned __int8 *v6;
  unsigned __int64 v7;

  if (a3 == 0) {
    return 0;
  }
  if (((__int64)a1 & 1) == 0 && ((__int64)a1 & 2) == 0 && ((__int64)a1 & 4) == 0) {
    v1 = a1;
    goto LABEL_14000a61d;
  }
  v2 = (_BYTE *)a1;
LABEL_14000a600:
  while (true) {
    v3 = *v2;
    v4 = v2[a2 - (__int64)a1];
    if (v3 != v4) {
      return -(unsigned __int64)(v3 < v4) | 1;
    }
    v1 = (void *)(v2 + 1);
    v5 = (__int64)a3 - 1;
    if (a3 == 1) {
      return 0;
    }
    if (v3 == 0) {
      return 0;
    }
    v6 = v2 + 1;
    if (((__int64)v2 & 1) != 0 && ((__int64)v6 & 2) == 0 && ((__int64)v6 & 4) == 0) {
      a3 = v5;
      break;
    }
    v2 = (_BYTE *)v1;
    a3 = v5;
  }
LABEL_14000a61d:
  v2 = (_BYTE *)v1;
  while (((unsigned int)(__int64)v2 + ((unsigned int)a2 - (unsigned int)(__int64)a1) & 0xfff) < 4089) {
    v7 = *(_QWORD *)v2;
    if (v7 != *(__int64 *)(v2 + (a2 - (__int64)a1))) {
      goto LABEL_14000a600;
    }
    if (a3 < 9) {
      return 0;
    }
    v2 += 8;
    a3 -= 8;
    if ((~v7 & v7 - 0x101010101010101LL & 0x8080808080808080ULL) != 0) {
      return 0;
    }
  }
  goto LABEL_14000a600;
}

// function at 0xa670, read from the machine it runs on

__int64 sub_14000a670(_BYTE *a1, unsigned __int64 a2)
{
  int v1;
  unsigned __int8 *v2;
  unsigned __int8 *v3;
  unsigned int v4;
  unsigned __int64 v5;
  __int64 v6;
  __int64 v7;
  unsigned int v8;
  unsigned __int64 v9;
  __int64 v10;
  unsigned int v11;
  unsigned __int64 v12;
  __int64 v13;
  unsigned __int64 v14;
  unsigned __int8 *v15;
  unsigned int v16;
  unsigned __int64 v17;
  __int64 v18;
  __int64 v19;
  unsigned int v20;
  unsigned __int64 v21;
  __int64 v22;
  unsigned __int8 *v23;
  unsigned int v24;
  unsigned __int64 v25;
  __int64 v26;
  unsigned __int64 v27;
  unsigned int v28;

  v1 = dword_140033028;
  if (v1 < 5) {
    if (v1 < 1) {
      for (v2 = a1; v2 != a1 + a2; v2++) {
        // never ran
        if (*v2 == 0) {
          break;
        }
      }
    }
    else {
      v3 = a1;
      while (true) {
        // never ran
        v4 = (unsigned int)(__int64)a1 & 0xf;
        v5 = -(unsigned __int64)(v4 != 0) & 16 - (unsigned __int64)v4;
        v6 = (__int64)min(a2, v5);
        if (v3 == a1 + v6) {
          break;
        }
        if (*v3 == 0) {
          goto LABEL_14000a75a;
        }
        v3++;
      }
LABEL_14000a75a:
      v7 = (__int64)v3 - (__int64)a1;
      v8 = (unsigned int)(__int64)a1 & 0xf;
      v9 = -(unsigned __int64)(v8 != 0) & 16 - (unsigned __int64)v8;
      v10 = (__int64)min(a2, v9);
      if (v7 != v10) {
        return v7;
      }
      v2 = v3;
      while (true) {
        // never ran
        v11 = (unsigned int)(__int64)a1 & 0xf;
        v12 = -(unsigned __int64)(v11 != 0) & 16 - (unsigned __int64)v11;
        v13 = (__int64)min(a2, v12);
        v14 = a2 - (unsigned __int64)v13;
        if (v2 == v3 + (v14 - (v14 & 0xf))) {
          break;
        }
        if (((unsigned int)pmovmskb(pcmpeqb(0,*(__int64 *)v2)) | (unsigned int)pmovmskb(pcmpeqb(0,*(__int64 *)(v2 + 8))) << 8) != 0) {
          goto LABEL_14000a795;
        }
        v2 += 16;
      }
LABEL_14000a795:
      while (v2 != a1 + a2) {
        // never ran
        if (*v2 == 0) {
          break;
        }
        v2++;
      }
    }
    return (__int64)v2 - (__int64)a1;
  }
  v15 = a1;
  while (true) {
    v16 = (unsigned int)(__int64)a1 & 0x1f;
    v17 = -(unsigned __int64)(v16 != 0) & 32 - (unsigned __int64)v16;
    v18 = (__int64)min(a2, v17);
    if (v15 == a1 + v18) {
      break;
    }
    if (*v15 == 0) {
      goto LABEL_14000a6c3;
    }
    v15++;
  }
LABEL_14000a6c3:
  v19 = (__int64)v15 - (__int64)a1;
  v20 = (unsigned int)(__int64)a1 & 0x1f;
  v21 = -(unsigned __int64)(v20 != 0) & 32 - (unsigned __int64)v20;
  v22 = (__int64)min(a2, v21);
  if (v19 != v22) {
    return v19;
  }
  v23 = v15;
  while (true) {
    v24 = (unsigned int)(__int64)a1 & 0x1f;
    v25 = -(unsigned __int64)(v24 != 0) & 32 - (unsigned __int64)v24;
    v26 = (__int64)min(a2, v25);
    v27 = a2 - (unsigned __int64)v26;
    if (v23 == v15 + (v27 - (v27 & 0x1f))) {
      break;
    }
    v28 = (unsigned int)pmovmskb(pcmpeqb(0,*(__int64 *)v23)) | (unsigned int)pmovmskb(pcmpeqb(0,*(__int64 *)(v23 + 8))) << 8 | (unsigned int)pmovmskb(pcmpeqb(0,*(__int64 *)(v23 + 16))) << 16;
    if ((v28 | (unsigned int)pmovmskb(pcmpeqb(0,*(__int64 *)(v23 + 24))) << 24) != 0) {
      goto LABEL_14000a6ff;
    }
    v23 += 32;
  }
LABEL_14000a6ff:
  while (v23 != a1 + a2) {
    if (*v23 == 0) {
      return (__int64)v23 - (__int64)a1;
    }
    v23++;
  }
  return (__int64)v23 - (__int64)a1;
}

// function at 0xa7cc, read from the machine it runs on

__int64 sub_14000a7cc(_BYTE *a1, unsigned __int64 a2)
{
  int v1;
  unsigned __int16 *v2;
  unsigned int v3;
  unsigned __int64 v4;
  __int64 v5;
  unsigned __int8 *v6;
  unsigned int v7;
  unsigned __int64 v8;
  __int64 v9;
  __int64 v10;
  unsigned int v11;
  unsigned __int64 v12;
  __int64 v13;
  unsigned __int8 *v14;
  unsigned int v15;
  unsigned __int64 v16;
  __int64 v17;
  unsigned __int64 v18;
  __int64 v19;
  unsigned int v20;
  unsigned __int64 v21;
  __int64 v22;
  unsigned __int8 *v23;
  unsigned int v24;
  unsigned __int64 v25;
  __int64 v26;
  __int64 v27;
  unsigned int v28;
  unsigned __int64 v29;
  __int64 v30;
  unsigned __int8 *v31;
  unsigned int v32;
  unsigned __int64 v33;
  __int64 v34;
  unsigned __int64 v35;
  unsigned int v36;

  v1 = dword_140033028;
  if (v1 < 5) {
    if (v1 < 1) {
      for (v2 = (_WORD *)a1; v2 != (_WORD *)(a1 + a2 * 2); v2++) {
        // never ran
        if (*v2 == 0) {
          break;
        }
      }
    }
    else {
      if (((__int64)a1 & 1) == 0) {
        v3 = (unsigned int)(__int64)a1 & 0xf;
        v4 = (-(unsigned __int64)(v3 != 0) & 16 - (unsigned __int64)v3) >> 1;
        v5 = (__int64)min(a2, v4);
        v6 = a1;
        if (a1 != a1 + v5 * 2) {
          while (*(_WORD *)v6 != 0) {
            // never ran
            v6 += 2;
            v7 = (unsigned int)(__int64)a1 & 0xf;
            v8 = (-(unsigned __int64)(v7 != 0) & 16 - (unsigned __int64)v7) >> 1;
            v9 = (__int64)min(a2, v8);
            if (v6 == a1 + v9 * 2) {
              break;
            }
          }
        }
        v10 = (__int64)v6 - (__int64)a1 >> 1;
        v11 = (unsigned int)(__int64)a1 & 0xf;
        v12 = (-(unsigned __int64)(v11 != 0) & 16 - (unsigned __int64)v11) >> 1;
        v13 = (__int64)min(a2, v12);
        if (v10 != v13) {
          return v10;
        }
        v14 = a1 + v10 * 2;
        while (true) {
          // never ran
          v15 = (unsigned int)(__int64)a1 & 0xf;
          v16 = (-(unsigned __int64)(v15 != 0) & 16 - (unsigned __int64)v15) >> 1;
          v17 = (__int64)min(a2, v16);
          v18 = a2 - (unsigned __int64)v17;
          if ((__int64)v14 == (__int64)(a1 + ((__int64)v6 - (__int64)a1 >> 1) * 2) + (v18 - (v18 & 0xf)) * 2) {
            break;
          }
          if (((unsigned int)pmovmskb(pcmpeqw(0,*(__int64 *)v14)) | (unsigned int)pmovmskb(pcmpeqw(0,*(__int64 *)(v14 + 8))) << 8) != 0) {
            goto LABEL_14000a975;
          }
          v14 += 16;
        }
LABEL_14000a975:
        while (v14 != a1 + a2 * 2) {
          // never ran
          if (*(_WORD *)v14 == 0) {
            goto LABEL_14000a98a;
          }
          v14 += 2;
        }
LABEL_14000a98a:
        v19 = (__int64)v14 - (__int64)a1;
        return v19 >> 1;
      }
      for (v2 = (_WORD *)a1; v2 != (_WORD *)(a1 + a2 * 2); v2++) {
        // never ran
        if (*v2 == 0) {
          break;
        }
      }
    }
  }
  else {
    if (((__int64)a1 & 1) == 0) {
      v20 = (unsigned int)(__int64)a1 & 0x1f;
      v21 = (-(unsigned __int64)(v20 != 0) & 32 - (unsigned __int64)v20) >> 1;
      v22 = (__int64)min(a2, v21);
      v23 = a1;
      if (a1 != a1 + v22 * 2) {
        while (*(_WORD *)v23 != 0) {
          v23 += 2;
          v24 = (unsigned int)(__int64)a1 & 0x1f;
          v25 = (-(unsigned __int64)(v24 != 0) & 32 - (unsigned __int64)v24) >> 1;
          v26 = (__int64)min(a2, v25);
          if (v23 == a1 + v26 * 2) {
            break;
          }
        }
      }
      v27 = (__int64)v23 - (__int64)a1 >> 1;
      v28 = (unsigned int)(__int64)a1 & 0x1f;
      v29 = (-(unsigned __int64)(v28 != 0) & 32 - (unsigned __int64)v28) >> 1;
      v30 = (__int64)min(a2, v29);
      if (v27 != v30) {
        return v27;
      }
      v31 = a1 + v27 * 2;
      while (true) {
        v32 = (unsigned int)(__int64)a1 & 0x1f;
        v33 = (-(unsigned __int64)(v32 != 0) & 32 - (unsigned __int64)v32) >> 1;
        v34 = (__int64)min(a2, v33);
        v35 = a2 - (unsigned __int64)v34;
        if ((__int64)v31 == (__int64)(a1 + ((__int64)v23 - (__int64)a1 >> 1) * 2) + (v35 - (v35 & 0x1f)) * 2) {
          break;
        }
        v36 = (unsigned int)pmovmskb(pcmpeqw(0,*(__int64 *)v31)) | (unsigned int)pmovmskb(pcmpeqw(0,*(__int64 *)(v31 + 8))) << 8 | (unsigned int)pmovmskb(pcmpeqw(0,*(__int64 *)(v31 + 16))) << 16;
        if ((v36 | (unsigned int)pmovmskb(pcmpeqw(0,*(__int64 *)(v31 + 24))) << 24) != 0) {
          goto LABEL_14000a89d;
        }
        v31 += 32;
      }
LABEL_14000a89d:
      while (v31 != a1 + a2 * 2) {
        if (*(_WORD *)v31 == 0) {
          return (__int64)v31 - (__int64)a1 >> 1;
        }
        v31 += 2;
      }
      return (__int64)v31 - (__int64)a1 >> 1;
    }
    for (v2 = (_WORD *)a1; v2 != (_WORD *)(a1 + a2 * 2); v2++) {
      // never ran
      if (*v2 == 0) {
        break;
      }
    }
  }
  v19 = (__int64)v2 - (__int64)a1;
  return v19 >> 1;
}

// function at 0xa9bc, read from the machine it runs on

void sub_14000a9bc(void *a1)
{

  // in the run, nobody used what it leaves in rax or xmm0 when it comes back: it is not said here
  free(a1);
  return;
}

// function at 0xa9c4, read from the machine it runs on

__int64 sub_14000a9c4(_QWORD a1)
{

  return (__int64)malloc(a1);
}

// function at 0xa9cc, read from the machine it runs on

__int64 sub_14000a9cc(struct_140 *a1)
{
  int *v1;
  unsigned int v2;
  __int64 v3;
  __int64 v4;
  __int64 v5;
  __int64 v6;

  if (a1 == (struct_140 *)0x0) {
    // never ran
    v1 = sub_140013f38();
    *v1 = 22;
    sub_140013e18();
    return 0xffffffffLL;
  }
  if ((a1->f_14 & 0x2000) == 0) {
    v2 = 0xffffffffU;
  }
  else {
    v3 = sub_1400100d0(a1);
    sub_1400142b8(a1);
    v4 = sub_1400102c8(a1);
    v5 = sub_140013fcc((unsigned __int64)(unsigned int)v4);
    if ((int)v5 < 0) {
      v2 = 0xffffffffU;
    }
    else {
      v6 = (__int64)a1->f_28;
      if (v6 != 0) {
        sub_140012fe8(v6);
        a1->f_28 = (void *)0x0;
      }
      v2 = (int)v3;
    }
  }
  sub_140014188(a1);
  return v2;
}

// function at 0xaa50, read from the machine it runs on

__int64 sub_14000aa50(struct_140 *a1)
{
  int *v1;
  __int64 v2;

  // when an exception passes through it, what it destroys is not written
  if (a1 == (struct_140 *)0x0) {
    // never ran
    v1 = sub_140013f38();
    *v1 = 22;
    sub_140013e18();
  }
  else {
    if ((a1->f_14 & 0x1000) == 0) {
      sub_14000ba10(a1);
      v2 = sub_14000a9cc(a1);
      sub_14000ba1c(a1);
      return (unsigned int)v2;
    }
    sub_140014188(a1);
  }
  return 0xffffffffLL;
}

// function at 0xaae8, read from the machine it runs on

__int64 sub_14000aae8(struct_140 *a1)
{
  int *v1;

  if (a1 != (struct_140 *)0x0) {
    return (unsigned __int64)((unsigned int)a1->f_14 >> 4 & 1);
  }
  v1 = sub_140013f38();
  *v1 = 22;
  sub_140013e18();
  return 0;
}

// function at 0xab14, read from the machine it runs on

__int64 sub_14000ab14(_BYTE *a1, __int64 a2, unsigned __int64 a3, unsigned __int64 a4, struct_140 *a5)
{
  unsigned int v1;
  unsigned int v2;
  unsigned __int64 v3;
  unsigned __int64 v4;
  unsigned __int64 v5;
  unsigned __int8 *v6;
  unsigned int v7;
  int v8;
  __int64 v9;
  __int64 v10;
  int *v11;
  unsigned int v12;
  __int64 v13;
  unsigned int v14;
  unsigned int v15;
  __int64 v16;
  __int64 v17;
  __int64 v18;
  int *v19;
  int *v20;

  if (a3 != 0 && a4 != 0) {
    if (a1 != (_BYTE *)0x0) {
      if (a5 == (struct_140 *)0x0 || 0xffffffffffffffffULL / a3 < a4) {
        if (a2 != -1) {
          // never ran
          sub_140009600(a1, 0, a2);
        }
        if (a5 == (struct_140 *)0x0) {
          goto LABEL_14000ab45;
        }
        if (0xffffffffffffffffULL / a3 < a4) {
          goto LABEL_14000ab45;
        }
      }
      v1 = (unsigned int)a5->f_14;
      if ((v1 & 0x40) == 0 && (v1 & 0x80) == 0 && (v1 & 0x400) == 0) {
        v2 = 4096;
      }
      else {
        v2 = a5->f_20;
      }
      v3 = a3 * a4;
      v4 = v3;
      v5 = a2;
      v6 = a1;
      while (v4 != 0) {
        v7 = (unsigned int)a5->f_14;
        if ((v7 & 0x40) != 0 || (v7 & 0x80) != 0 || (v7 & 0x400) != 0) {
          v8 = a5->f_10;
          if (v8 != 0) {
            if (v8 < 0) {
              _InterlockedOr((int *)&a5->f_14, 16);
              return (v3 - v4) / a3;
            }
            v9 = (__int64)(v4 < v8 ? (unsigned int)v4 : (unsigned int)v8);
            if (v5 < (unsigned __int64)(v4 < v8 ? (unsigned int)v4 : (unsigned int)v8)) {
              goto LABEL_14000ad55;
            }
            v10 = (__int64)a5->f_0;
            if ((v4 < v8 ? (int)v4 : v8) != 0) {
              if (v6 != (_BYTE *)0x0) {
                if (v10 != 0) {
                  sub_140009980(v6, v10,(unsigned __int64)(v4 < v8 ? (unsigned int)v4 : (unsigned int)v8));
                  goto LABEL_14000ac8b;
                }
                sub_140009600(v6, 0, v5);
              }
              v11 = sub_140013f38();
              *v11 = 22;
              sub_140013e18();
            }
LABEL_14000ac8b:
            v12 = v4 < v8 ? (unsigned int)v4 : (unsigned int)v8;
            a5->f_10 -= v12;
            a5->f_0 = (_BYTE *)((__int64)a5->f_0 + (unsigned __int64)v12);
            v4 -= v9;
            v5 -= v9;
            v6 += v9;
            continue;
          }
        }
        if (v4 < v2) {
          v13 = sub_140014f50(a5);
          if ((int)v13 == -1) {
            return (v3 - v4) / a3;
          }
          if (v5 == 0) {
            goto LABEL_14000ad55;
          }
          *v6 = (unsigned __int8)v13;
          v4--;
          v5--;
          v6++;
          v2 = a5->f_20;
        }
        else {
          if (v2 == 0) {
            v14 = v4 > 0x7fffffff ? 0x7fffffff : (int)v4;
          }
          else {
            v15 = v4 > 0x7fffffff ? 0x7fffffff : (unsigned int)v4;
            v14 = v15 - v15 % v2;
          }
          if (v5 < v14) {
            goto LABEL_14000ad55;
          }
          v16 = sub_1400102c8(a5);
          v17 = sub_140014940((unsigned __int64)(unsigned int)v16, v6,(unsigned __int64)v14);
          if ((int)v17 == 0) {
            // never ran
            _InterlockedOr((int *)&a5->f_14, 8);
            return (v3 - v4) / a3;
          }
          if ((int)v17 < 0) {
            _InterlockedOr((int *)&a5->f_14, 16);
            return (v3 - v4) / a3;
          }
          v18 = (int)v17;
          v4 -= v18;
          v5 -= v18;
          v6 += v18;
        }
        continue;
        _InterlockedOr((int *)&a5->f_14, 16);
        return (v3 - v4) / a3;
LABEL_14000ad55:
        if (a2 != -1) {
          // never ran
          sub_140009600(a1, 0, a2);
        }
        v19 = sub_140013f38();
        *v19 = 34;
        goto LABEL_14000ab50;
      }
      return a4;
    }
LABEL_14000ab45:
    v20 = sub_140013f38();
    *v20 = 22;
LABEL_14000ab50:
    sub_140013e18();
  }
  return 0;
}

// function at 0xad94, read from the machine it runs on

__int64 sub_14000ad94(_QWORD a1, _QWORD a2, _QWORD a3, _QWORD a4)
{

  return sub_14000adb4(a1,-1LL, a2, a3, a4);
}

// function at 0xadb4, read from the machine it runs on

__int64 sub_14000adb4(_QWORD a1, __int64 a2, _QWORD a3, _QWORD a4, _QWORD a5)
{
  __int64 v1;
  int *v2;

  // when an exception passes through it, what it destroys is not written
  if (a3 != 0 && a4 != 0) {
    if (a5 != 0) {
      sub_14000ba10(a5);
      v1 = sub_14000ab14(a1, a2, a3, a4, a5);
      sub_14000ba1c(a5);
      return v1;
    }
    if (a2 != -1) {
      // never ran
      sub_140009600(a1, 0, a2);
    }
    v2 = sub_140013f38();
    *v2 = 22;
    sub_140013e18();
  }
  return 0;
}

// function at 0xae5c, read from the machine it runs on

__int64 sub_14000ae5c(_QWORD a1, _QWORD a2, unsigned int a3)
{
  __int64 v1;
  int *v2;

  // when an exception passes through it, what it destroys is not written
  if (a1 != 0 && a3 < 3) {
    sub_14000ba10(a1);
    v1 = sub_14000afd8(a1, a2, a3);
    sub_14000ba1c(a1);
    return (unsigned int)v1;
  }
  v2 = sub_140013f38();
  *v2 = 22;
  sub_140013e18();
  return 0xffffffffLL;
}

// function at 0xaec8, read from the machine it runs on

__int64 sub_14000aec8(struct_140 *a1, __int64 a2, int a3)
{
  unsigned int v1;
  unsigned int v2;
  int v3;
  unsigned __int8 *v4;
  unsigned __int8 *v5;
  unsigned __int8 *v6;
  struct_140 *v7;
  int v8;
  __int64 v9;
  __int64 v10;

  if (a3 == 2) {
    a1 = (struct_140 *)0x0;
  }
  else {
    v1 = (unsigned int)a1->f_14;
    if ((v1 & 0x40) == 0 && (v1 & 0x80) == 0 && (v1 & 0x400) == 0) {
      a1 = (struct_140 *)(unsigned __int64)v1;
    }
    else {
      v2 = (unsigned int)a1->f_14;
      if ((v2 & 2) == 0 && (v2 & 4) == 0 && a1->f_10 >= 0) {
        v3 = a1->f_18;
        v4 = (_BYTE *)qword_140041790[v3 >> 6];
        v5 = v4 + (unsigned __int64)((unsigned int)v3 & 0x3f) * 64;
        if ((char)v5[56] < 0) {
          a1 = (struct_140 *)(__int64)(v3 >> 6);
        }
        else {
          v6 = v4 + (unsigned __int64)((unsigned int)v3 & 0x3f) * 64;
          if (v6[57] == 0) {
            if (a3 == 0) {
              v7 = sub_1400150ec((__int64)v3, 0, 1);
              if ((__int64)v7 < 0) {
                a1 = v7;
                return (unsigned __int64)a1 & 0xffffffffffffff00ULL | (unsigned __int64)0;
              }
              v8 = a1->f_10;
              v9 = (__int64)v7 - v8;
              if ((unsigned __int8)(a2 < 0) != (unsigned __int8)(v9 < 0) && (unsigned __int8)(a2 < 0) != (unsigned __int8)(a2 - ((__int64)v7 - v8) < 0)) {
                return (unsigned __int64)a1 & 0xffffffffffffff00ULL | (unsigned __int64)0;
              }
              a2 -= v9;
            }
            v10 = (__int64)a1->f_0;
            if (a2 >= (__int64)a1->f_8 - v10 && a1->f_10 >= a2) {
              a1->f_0 = (_BYTE *)(v10 + a2);
              a1->f_10 -= (int)a2;
              return (unsigned __int64)a1 & 0xffffffffffffff00ULL | (unsigned __int64)1;
            }
          }
          else {
            a1 = (struct_140 *)(__int64)(v3 >> 6);
          }
        }
      }
    }
  }
  return (unsigned __int64)a1 & 0xffffffffffffff00ULL | (unsigned __int64)0;
}

// function at 0xafd8, read from the machine it runs on

__int64 sub_14000afd8(struct_140 *a1, __int64 a2, int a3)
{
  int *v1;
  __int64 v2;
  __int64 v3;
  unsigned int v4;

  if ((a1->f_14 & 0x2000) == 0) {
    // never ran
    v1 = sub_140013f38();
    *v1 = 22;
    return 0xffffffffLL;
  }
  _InterlockedAnd((int *)&a1->f_14,-9);
  v2 = sub_14000aec8(a1, a2, a3);
  if ((unsigned __int8)v2 != 0) {
    return 0;
  }
  if (a3 == 1) {
    // never ran
    v3 = sub_14000b5ac(a1);
    a2 += v3;
    a3 = 0;
  }
  sub_1400100d0(a1);
  a1->f_0 = a1->f_8;
  a1->f_10 = 0;
  if ((a1->f_14 & 4) == 0) {
    v4 = (unsigned int)a1->f_14;
    if ((v4 & 1) != 0 && (v4 & 0x40) != 0 && (a1->f_14 & 0x100) == 0) {
      a1->f_20 = 512;
    }
  }
  else {
    // never ran
    _InterlockedAnd((int *)&a1->f_14,-4);
  }
  return (unsigned __int64)((unsigned int)(sub_1400150ec((unsigned __int64)(unsigned int)a1->f_18, a2, a3) != -1) - 1);
}

// function at 0xb0d0, read from the machine it runs on

__int64 sub_14000b0d0(_QWORD a1, int a2, int a3)
{

  return sub_14000ae5c(a1,(__int64)a2, a3);
}

// function at 0xb0d8, read from the machine it runs on

__int64 sub_14000b0d8(_QWORD a1)
{
  int *v1;
  __int64 v2;
  unsigned int v3;
  int *v4;

  // when an exception passes through it, what it destroys is not written
  if (a1 == 0) {
    // never ran
    v1 = sub_140013f38();
    *v1 = 22;
    sub_140013e18();
    return 0xffffffffLL;
  }
  sub_14000ba10(a1);
  v2 = sub_14000b144(a1);
  if (v2 < 0x80000000LL) {
    v3 = (int)v2;
  }
  else {
    // never ran
    v4 = sub_140013f38();
    *v4 = 22;
    v3 = 0xffffffffU;
  }
  sub_14000ba1c(a1);
  return v3;
}

// function at 0xb144, read from the machine it runs on

__int64 sub_14000b144(struct_140 *a1)
{
  int *v1;
  __int64 v2;
  __int64 v3;
  unsigned int v4;
  unsigned __int8 *v5;
  unsigned __int8 v6;
  unsigned __int64 v7;
  unsigned int v8;
  int *v9;
  unsigned __int8 *v10;
  unsigned __int8 *v11;
  unsigned __int64 v12;
  unsigned __int64 v13;
  __int64 index;

  if (a1 == (struct_140 *)0x0) {
    // never ran
    v1 = sub_140013f38();
    *v1 = 22;
    sub_140013e18();
  }
  else {
    v2 = sub_1400102c8(a1);
    if (a1->f_10 < 0) {
      // never ran
      a1->f_10 = 0;
    }
    v3 = sub_1400150e4((unsigned __int64)(unsigned int)v2, 0, 1);
    if (v3 >= 0) {
      v4 = (unsigned int)a1->f_14;
      if ((v4 & 0x40) == 0 && (v4 & 0x80) == 0) {
        return v3 - a1->f_10;
      }
      v5 = (_BYTE *)((v2 << 6 & 0xfc0) + qword_140041790[(int)v2 >> 6]);
      v6 = v5[57];
      v7 = (unsigned __int64)a1->f_0 - (unsigned __int64)a1->f_8;
      v8 = (unsigned int)a1->f_14;
      if ((v8 & 1) == 0 && (v8 & 2) == 0) {
        // never ran
        if ((a1->f_14 & 4) == 0) {
          v9 = sub_140013f38();
          *v9 = 22;
          return -1;
        }
      }
      else {
        if (v6 == 1) {
          // never ran
          v10 = (_BYTE *)((v2 << 6 & 0xfc0) + qword_140041790[(int)v2 >> 6]);
          if ((unsigned __int8)(v10[61] & 2) != 0) {
            return sub_14000b434(a1, v3);
          }
        }
        v11 = (_BYTE *)((v2 << 6 & 0xfc0) + qword_140041790[(int)v2 >> 6]);
        if ((char)v11[56] < 0) {
          v12 = (unsigned __int64)a1->f_8;
          v13 = (unsigned __int64)a1->f_0;
          for (index = 0; index != (v13 < v12 ? 0 : (__int64)v13 - (__int64)v12); index++) {
            if (*(_BYTE *)(v12 + index) == 10) {
              v7++;
            }
          }
        }
      }
      if (v3 == 0) {
        return v7;
      }
      if ((a1->f_14 & 1) != 0) {
        return sub_14000b2bc(a1, v3, v7);
      }
      if (v6 == 1) {
        v7 >>= 1;
      }
      return v7 + v3;
    }
  }
  return -1;
}

// function at 0xb2bc, read from the machine it runs on

__int64 sub_14000b2bc(struct_140 *a1, __int64 a2, __int64 a3)
{
  __int64 v1;
  unsigned __int8 *v2;
  unsigned __int8 *v3;
  unsigned __int8 v4;
  int v5;
  __int64 v6;
  __int64 v7;
  __int64 v8;
  unsigned __int8 *v9;
  __int64 v10;
  unsigned __int8 *v11;
  unsigned __int8 *v12;
  __int64 v13;
  void *v14;
  __int64 v15;
  unsigned __int8 v16;
  __int64 v17;
  int v18;
  unsigned __int8 *v19;
  __int64 v20;
  __int64 v21;

  v1 = sub_1400102c8(a1);
  v2 = (_BYTE *)qword_140041790[(int)v1 >> 6];
  v3 = v2 + (v1 << 6 & 0xfc0);
  v4 = v3[57];
  if (a1->f_10 == 0) {
    return a2;
  }
  v5 = a1->f_10;
  v6 = (__int64)a1->f_8;
  v7 = (__int64)a1->f_0;
  v8 = v5 - v6 + v7;
  v9 = v2 + (v1 << 6 & 0xfc0);
  if ((char)v9[56] < 0) {
    v10 = sub_1400150e4((unsigned __int64)(unsigned int)v1, 0, 2);
    if (v10 == a2) {
      v11 = a1->f_8;
      v12 = v11;
      while (true) {
        v13 = v5 - v6 + v7;
        v14 = (void *)(v11 + v13);
        v15 = v14 < v11 ? 0 : v13;
        if ((__int64)v12 - (__int64)v11 == v15) {
          break;
        }
        if (*v12 == 10) {
          v8++;
        }
        v12++;
      }
      v16 = (a1->f_14 & 0x20) == 0;
    }
    else {
      // never ran
      v17 = sub_1400150e4((unsigned __int64)(unsigned int)v1, a2, 0);
      if (v17 == -1) {
        return v17;
      }
      if (v5 - v6 + v7 < 513 && ((a1->f_14 & 0x40) != 0 && (a1->f_14 & 0x100) == 0)) {
        v18 = 512;
      }
      else {
        v18 = a1->f_20;
      }
      v19 = (_BYTE *)(qword_140041790[(int)v1 >> 6] + (v1 << 6 & 0xfc0));
      v16 = (unsigned __int8)(v19[56] & 4) == 0;
      v8 = v18;
    }
    if (v16 == 0) {
      v8++;
    }
  }
  v20 = (__int64)(v4 == 1) + 1;
  v21 = a3 / v20 - v8 / v20 + a2;
  return v21;
}

// function at 0xb5b4, read from the machine it runs on

__int64 sub_14000b5b4(_QWORD a1)
{

  return sub_14000b0d8(a1);
}

// function at 0xb5bc, read from the machine it runs on

__int64 sub_14000b5bc(_QWORD a1, __int64 *a2, _QWORD a3, __int64 *a4)
{
  __int64 v1;

  // when an exception passes through it, what it destroys is not written
  sub_14000ba10(*a2);
  v1 = sub_14000b5fc(a3);
  sub_14000ba1c(*a4);
  return v1;
}

// function at 0xb5fc, read from the machine it runs on

__int64 sub_14000b5fc(struct_73 *a1)
{
  __int64 v1;
  __int64 v2;
  __int64 v3;

  v1 = *(__int64 *)a1->f_0;
  v2 = sub_140015eb4(v1);
  v3 = sub_14000b660(*(__int64 *)a1->f_8,*(__int64 *)a1->f_10,*(__int64 *)a1->f_18,*(__int64 *)a1->f_0);
  sub_140015f84((unsigned __int8)v2, v1);
  return v3;
}

// function at 0xb660, read from the machine it runs on

__int64 sub_14000b660(_BYTE *a1, unsigned __int64 a2, unsigned __int64 a3, struct_140 *a4)
{
  unsigned int v1;
  unsigned int v2;
  unsigned __int64 v3;
  unsigned int v4;
  int v5;
  __int64 v6;
  __int64 v7;
  int v8;
  __int64 v9;
  int v10;
  unsigned int v11;
  __int64 v12;
  unsigned __int64 v13;
  unsigned int v14;
  __int64 v15;
  __int64 v16;
  unsigned int v17;
  int *v18;

  if (a2 != 0 && a3 != 0) {
    if (a4 != (struct_140 *)0x0 && (a1 != (_BYTE *)0x0 && 0xffffffffffffffffULL / a2 >= a3)) {
      v1 = (unsigned int)a4->f_14;
      if ((v1 & 0x40) == 0 && (v1 & 0x80) == 0 && (v1 & 0x400) == 0) {
        v2 = 4096;
      }
      else {
        // never ran
        v2 = a4->f_20;
      }
      v3 = a2 * a3;
      while (v3 != 0) {
        v4 = (unsigned int)a4->f_14;
        if ((v4 & 0x40) != 0 || (v4 & 0x80) != 0) {
          v5 = a4->f_10;
          if (v5 != 0) {
            if (v5 < 0) {
              _InterlockedOr((int *)&a4->f_14, 16);
              return (a2 * a3 - v3) / a2;
            }
            v6 = v3 < v5 ? (__int64)v3 : (__int64)v5;
            v7 = v3 < v5 ? (__int64)v3 : (__int64)v5;
            sub_140009980(a4->f_0, a1, v7);
            v8 = a4->f_10 - (int)v7;
            a4->f_10 = v8;
            a4->f_0 = (_BYTE *)((__int64)a4->f_0 + v7);
            v3 -= v6;
            a1 += v6;
            continue;
          }
        }
        if (v3 < v2) {
          v9 = sub_140015dcc(*a1, a4);
          if ((int)v9 == -1) {
            return (a2 * a3 - v3) / a2;
          }
          v10 = a4->f_20;
          v3--;
          a1++;
          v2 = v10 > 0 ? v10 : 1;
          continue;
        }
        v11 = (unsigned int)a4->f_14;
        if ((v11 & 0x40) != 0 || (v11 & 0x80) != 0) {
          // never ran
          v12 = sub_1400100d0(a4);
          if ((int)v12 != 0) {
            return (a2 * a3 - v3) / a2;
          }
        }
        if (v2 == 0) {
          v13 = v3;
        }
        else {
          v13 = v3 - v3 % v2;
        }
        v14 = v13 < 0xffffffffULL ? (unsigned int)v13 : 0xffffffffU;
        v15 = sub_1400102c8(a4);
        v16 = sub_1400158f8((unsigned __int64)(unsigned int)v15, a1, v14);
        if ((int)v16 != -1) {
          v17 = min(v14,(unsigned int)v16);
          v3 -= (unsigned __int64)v17;
          if ((unsigned int)v16 >= (v13 < 0xffffffffULL ? (unsigned int)v13 : 0xffffffffU)) {
            a1 += v17;
            continue;
          }
        }
        _InterlockedOr((int *)&a4->f_14, 16);
        return (a2 * a3 - v3) / a2;
      }
      return a3;
    }
    v18 = sub_140013f38();
    *v18 = 22;
    sub_140013e18();
  }
  return 0;
}

// function at 0xb7fc, read from the machine it runs on

__int64 sub_14000b7fc(_QWORD a1, _QWORD a2, _QWORD a3, _QWORD a4)
{
  int *v1;
  void *var_48 [9];
  __int64 auStack_res8 [4];

  auStack_res8[3] = a4;
  auStack_res8[2] = a3;
  auStack_res8[1] = a2;
  auStack_res8[0] = a1;
  if (a2 != 0 && a3 != 0) {
    if (a4 != 0) {
      var_48[1] = (void *)a4;
      var_48[3] = (void *)((__int64)auStack_res8 + 0x18);
      var_48[2] = (void *)a4;
      var_48[4] = (void *)auStack_res8;
      var_48[5] = (void *)((__int64)auStack_res8 + 8);
      var_48[6] = (void *)((__int64)auStack_res8 + 0x10);
      return sub_14000b5bc(var_48,(__int64 *)(var_48 + 2), var_48 + 3,(__int64 *)(var_48 + 1));
    }
    v1 = sub_140013f38();
    *v1 = 22;
    sub_140013e18();
  }
  return 0;
}

// function at 0xb880, read from the machine it runs on

__int64 sub_14000b880(void)
{
  int v1;
  int v2;
  __int64 v3;
  __int64 v4;
  __int64 v5;

  v1 = dword_1400414b0;
  if (v1 == 0) {
    v2 = 512;
  }
  else {
    // never ran
    v2 = max(v1, 3);
  }
  dword_1400414b0 = v2;
  v3 = (__int64)calloc((__int64)v2, 8);
  qword_1400414b8 = v3;
  free((void *)0x0);
  if (qword_1400414b8 == 0) {
    // never ran
    dword_1400414b0 = 3;
    v4 = (__int64)calloc(3, 8);
    qword_1400414b8 = v4;
    free((void *)0x0);
    if (qword_1400414b8 == 0) {
      return 0xffffffffLL;
    }
  }
  for (v5 = 0; -v5 != -3; v5++) {
    sub_140016498(v5 * 88 + (__int64)&byte_140033080, 4000, 0);
    *(__int64 *)(v5 * 8 + qword_1400414b8) = v5 * 88 + (__int64)&byte_140033050;
    if (*(_QWORD *)(qword_140041790[v5 >> 6] + (v5 << 6 & 0xfc0) + 40) + 2 < 3) {
      // never ran
      dword_140033068[v5 * 22] = -2;
    }
  }
  return 0;
}

// function at 0xb9a0, read from the machine it runs on

__int64 sub_14000b9a0(unsigned int a1)
{

  return (unsigned __int64)a1 * 88 + (__int64)&byte_140033050;
}

// function at 0xba10, read from the machine it runs on

__int64 sub_14000ba10(__int64 a1)
{

  return EnterCriticalSection(a1 + 48);
}

// function at 0xba1c, read from the machine it runs on

void sub_14000ba1c(__int64 a1)
{

  // in the run, nobody used what it leaves in rax or xmm0 when it comes back: it is not said here
  LeaveCriticalSection(a1 + 48);
  return;
}

// function at 0xbc48, read from the machine it runs on

void sub_14000bc48(struct_81 *a1, unsigned int a2, unsigned int a3, unsigned __int8 a4)
{
  __int64 v1;
  __int64 v2;
  int v3;
  unsigned __int8 v4;
  int v5;
  int v6;

  // in the run, nobody used what it leaves in rax or xmm0 when it comes back: it is not said here
  v1 = (__int64)a1->f_460;
  if (v1 == 0) {
    v2 = 512;
  }
  else {
    // never ran
    v2 = (unsigned __int64)a1->f_458 >> 1;
  }
  a1->f_48 = (char *)((v1 == 0 ? (__int64)a1 + 0x58 : v1) + v2 - 1);
  while (true) {
    v3 = a1->f_38;
    if (v3 < 1 && a2 == 0) {
      break;
    }
    a1->f_38 = v3 - 1;
    if ((char)(a2 % a3 + 48) < ':') {
      v4 = (unsigned __int8)(a2 % a3 + 48);
    }
    else {
      v4 = (unsigned __int8)(a2 % a3 + (-(char)(a4 != 0) & 0xe0) + 87);
    }
    *(_BYTE *)a1->f_48 = v4;
    a1->f_48 = (char *)((__int64)a1->f_48 - 1);
    a2 /= a3;
  }
  v5 = (v1 == 0 ? (int)(__int64)a1 + 88 : (int)v1) + (int)v2 - 1;
  v6 = *(int *)((__int64)a1 + 0x48);
  a1->f_48 = (char *)((__int64)a1->f_48 + 1);
  a1->f_50 = v5 - v6;
  return;
}

// function at 0xbe60, read from the machine it runs on

void sub_14000be60(void **a1, char a2, int a3, int *a4)
{
  int v1;
  struct_76 *v2;
  __int64 *v3;
  struct_76 *v4;

  // in the run, nobody used what it leaves in rax or xmm0 when it comes back: it is not said here
  if (a3 < 1) {
    return;
  }
  v1 = 0;
  while (true) {
    // never ran
    v2 = *a1;
    if (v2->f_10 == v2->f_8) {
      if (*(_BYTE *)((__int64)*a1 + 0x18) == 0) {
        *a4 = -1;
      }
      else {
        (*a4)++;
      }
    }
    else {
      (*a4)++;
      v3 = (__int64 *)((__int64)*a1 + 0x10);
      (*v3)++;
      *(_WORD *)*(void **)*a1 = a2;
      v4 = *a1;
      v4->f_0 = (_WORD *)((__int64)v4->f_0 + 2);
    }
    if (*a4 == -1) {
      break;
    }
    if (v1 + 1 < a3) {
      v1++;
      continue;
    }
    return;
  }
  return;
}

// function at 0xbf4c, read from the machine it runs on

void sub_14000bf4c(struct_77 *a1, __int64 *a2, _QWORD a3, _QWORD a4, _QWORD a5, _QWORD a6)
{
  __int64 v1;

  // in the run, nobody used what it leaves in rax or xmm0 when it comes back: it is not said here
  a1->f_0 = 0;
  a1->f_8 = 0;
  a1->f_18 = 0;
  a1->f_20 = 0;
  a1->f_10 = 0;
  a1->f_28 = 0;
  a1->f_30 = 0;
  a1->f_38 = 0;
  a1->f_40 = 0;
  a1->f_42 = 0;
  a1->f_50 = 0;
  a1->f_54 = 0;
  a1->f_458 = 0;
  a1->f_460 = 0;
  a1->f_468 = *a2;
  a1->f_8 = a5;
  a1->f_20 = a6;
  a1->f_0 = a3;
  a1->f_18 = a4;
  a1->f_470 = 0;
  v1 = sub_140013f38();
  a1->f_10 = v1;
  return;
}

// function at 0xbfcc, read from the machine it runs on

struct_78 * sub_14000bfcc(struct_78 *a1, struct_80 *a2)
{
  struct_79 *v1;
  void **v2;
  void **v3;
  struct_79 *v4;
  unsigned int v5;
  __int64 v6;
  __int64 v7;

  a1->f_18 = 0;
  if (a2 == (struct_80 *)0x0) {
    if (unk_140041744 != 0) {
      // never ran
      v1 = sub_140017120();
      a1->f_0 = v1;
      v2 = (void **)&a1->f_8;
      *v2 = (void *)v1->f_90;
      v3 = (void **)&a1->f_10;
      *v3 = (void *)v1->f_88;
      sub_1400172b4(v1, v2);
      sub_1400172e8(a1->f_0, v3);
      v4 = a1->f_0;
      v5 = (unsigned int)v4->f_3a8;
      if ((v5 & 2) != 0) {
        return a1;
      }
      v4->f_3a8 = v5 | 2;
      a1->f_18 = 1;
      return a1;
    }
    v6 = qword_140033418;
    v7 = qword_140033420;
  }
  else {
    v6 = (__int64)a2->f_0;
    v7 = (__int64)a2->f_8;
  }
  a1->f_8 = (struct_13 *)v6;
  a1->f_10 = (struct_13 *)v7;
  return a1;
}

// function at 0xc6d4, read from the machine it runs on

__int64 sub_14000c6d4(struct_81 *a1)
{
  int v1;
  unsigned __int16 v2;
  unsigned int v3;
  unsigned __int8 v4;
  unsigned __int8 v5;
  unsigned __int8 v6;
  unsigned __int16 v7;
  int *v8;
  int v9;
  void *v10;
  __int64 v11;
  unsigned __int8 v12;
  __int64 v13;
  int *v14;
  int v15;
  __int64 v16;
  unsigned __int16 v17;
  struct_82 *v18;
  __int64 *v19;
  struct_82 *v20;
  int *v21;
  int v22;
  int *v23;

  if (a1->f_468 != (struct_82 *)0x0 && a1->f_18 != (void *)0x0) {
    v1 = a1->f_470 + 1;
    a1->f_470 = v1;
    if (v1 != 2) {
      do {
        a1->f_50 = 0;
        a1->f_2c = 0;
        while (true) {
          v2 = *(_WORD *)a1->f_18;
          a1->f_42 = v2;
          if (v2 == 0) {
            break;
          }
          a1->f_18 = (void *)((__int64)a1->f_18 + 2);
          if (a1->f_28 < 0) {
            goto LABEL_14000c908;
          }
          v3 = (unsigned int)a1->f_2c;
          if (a1->f_42 >= 32 && a1->f_42 <= 122) {
            v4 = (unsigned __int8)(byte_1400282d0[(unsigned __int16)a1->f_42] & 0xf);
          }
          else {
            v4 = 0;
          }
          v5 = unk_1400282f0[v3 + (unsigned int)v4 * 8];
          v6 = (unsigned __int8)(v5 >> 4);
          a1->f_2c = v6;
          if (v6 != 8) {
            if ((unsigned __int8)(v5 >> 4) != 0) {
              if ((unsigned __int8)(v5 >> 4) == 1) {
                *(__int64 *)((__int64)a1 + 0x30) = 0;
                a1->f_40 = 0;
                a1->f_38 = -1;
                a1->f_3c = 0;
                a1->f_54 = 0;
                continue;
              }
              if ((unsigned __int8)(v5 >> 4) == 2) {
                // never ran
                v7 = (unsigned __int16)a1->f_42;
                if (v7 == 32) {
                  a1->f_30 |= 2;
                  continue;
                }
                if (v7 == 35) {
                  a1->f_30 |= 32;
                  continue;
                }
                if (v7 == 43) {
                  a1->f_30 |= 1;
                  continue;
                }
                if (v7 == 45) {
                  a1->f_30 |= 4;
                  continue;
                }
                if (v7 != 48) {
                  continue;
                }
                a1->f_30 |= 8;
                continue;
              }
              if ((unsigned __int8)(v5 >> 4) == 3) {
                // never ran
                if (a1->f_42 == 42) {
                  v8 = (int *)a1->f_20;
                  a1->f_20 = (void *)((__int64)v8 + 8);
                  v9 = *v8;
                  a1->f_34 = v9;
                  if (v9 >= 0) {
                    goto LABEL_14000c8e9;
                  }
                  a1->f_30 |= 4;
                  a1->f_34 = -v9;
                  goto LABEL_14000c8e9;
                }
                v10 = (void *)&a1->f_34;
              }
              else {
                if ((unsigned __int8)(v5 >> 4) == 4) {
                  // never ran
                  a1->f_38 = 0;
                  continue;
                }
                if ((unsigned __int8)(v5 >> 4) != 5) {
                  if ((unsigned __int8)(v5 >> 4) == 6) {
                    v11 = sub_14000ce58(a1);
                    v12 = (unsigned __int8)v11;
                    goto LABEL_14000c8eb;
                  }
                  if ((unsigned __int8)(v5 >> 4) != 7) {
                    return 0xffffffffLL;
                  }
                  v13 = sub_14000d4f4(a1);
                  v12 = (unsigned __int8)v13;
                  goto LABEL_14000c8eb;
                }
                if (a1->f_42 == 42) {
                  // never ran
                  v14 = (int *)a1->f_20;
                  a1->f_20 = (void *)((__int64)v14 + 8);
                  v15 = *v14;
                  a1->f_38 = v15 < 0 ? -1 : v15;
                  goto LABEL_14000c8e9;
                }
                v10 = (void *)&a1->f_38;
              }
              v16 = sub_14000c240(a1, v10);
              v12 = (unsigned __int8)v16;
LABEL_14000c8eb:
              if (v12 == 0) {
                return 0xffffffffLL;
              }
              goto LABEL_14000c8ed;
            }
            v17 = (unsigned __int16)a1->f_42;
            a1->f_54 = 1;
            v18 = a1->f_468;
            if (v18->f_10 == v18->f_8) {
              // never ran
              if (v18->f_18 == 0) {
                a1->f_28 = -1;
              }
              else {
                a1->f_28++;
              }
            }
            else {
              a1->f_28++;
              v19 = (__int64 *)&a1->f_468->f_10;
              (*v19)++;
              *(_WORD *)a1->f_468->f_0 = v17;
              v20 = a1->f_468;
              v20->f_0 = (_WORD *)((__int64)v20->f_0 + 2);
            }
LABEL_14000c8e9:
LABEL_14000c8ed:
            continue;
          }
          v21 = sub_140013f38();
          *v21 = 22;
          sub_140013e18();
          return 0xffffffffLL;
        }
        a1->f_18 = (void *)((__int64)a1->f_18 + 2);
LABEL_14000c908:
        v22 = a1->f_470 + 1;
        a1->f_470 = v22;
      } while (v22 != 2);
    }
    return (unsigned int)a1->f_28;
  }
  v23 = sub_140013f38();
  *v23 = 22;
  sub_140013e18();
  return 0xffffffffLL;
}

// function at 0xd4f4, read from the machine it runs on
// a way not written: it depends on what nobody knows
// UNRECOVERED
// function at 0xde7c, read from the machine it runs on

__int64 sub_14000de7c(struct_81 *a1, int a2, unsigned __int8 a3)
{
  int v1;
  __int64 v2;
  int v3;
  char *v4;
  __int64 v5;
  short *v6;
  int *v7;
  int *v8;
  __int64 *v9;
  unsigned int v10;
  unsigned int v11;
  unsigned __int8 *v12;

  v1 = a1->f_3c;
  if (v1 < 6) {
    // never ran
    if (v1 == 5) {
      goto LABEL_14000deb7;
    }
    if (v1 == 0) {
      goto LABEL_14000deef;
    }
    if (v1 == 1) {
      v2 = 1;
      goto LABEL_14000deba;
    }
    if (v1 == 2) {
      v2 = 2;
      goto LABEL_14000deba;
    }
    v3 = v1 - 2;
  }
  else {
    // never ran
    if (v1 == 6) {
      goto LABEL_14000deb7;
    }
    if (v1 == 7) {
      goto LABEL_14000deb7;
    }
    if (v1 == 9) {
      goto LABEL_14000deb7;
    }
    v3 = v1 - 9;
  }
  if (v3 != 1) {
    if (v3 == 2) {
      goto LABEL_14000deb7;
    }
    v2 = 0;
    goto LABEL_14000deba;
  }
LABEL_14000deef:
  v2 = 4;
  goto LABEL_14000deba;
LABEL_14000deb7:
  v2 = 8;
LABEL_14000deba:
  if (v2 == 1) {
    // never ran
    v4 = (char *)a1->f_20;
    a1->f_20 = (void *)(v4 + 8);
    if ((a1->f_30 & 0x10) == 0) {
      v5 = (unsigned __int8)*v4;
    }
    else {
      v5 = *v4;
    }
  }
  else if (v2 == 2) {
    // never ran
    v6 = (short *)a1->f_20;
    a1->f_20 = (void *)((__int64)v6 + 8);
    if ((a1->f_30 & 0x10) == 0) {
      v5 = (unsigned __int16)*v6;
    }
    else {
      v5 = *v6;
    }
  }
  else if (v2 == 4) {
    v7 = (int *)a1->f_20;
    a1->f_20 = (void *)((__int64)v7 + 8);
    if ((a1->f_30 & 0x10) == 0) {
      // never ran
      v5 = (unsigned int)*v7;
    }
    else {
      v5 = *v7;
    }
  }
  else {
    // never ran
    if (v2 != 8) {
      v8 = sub_140013f38();
      *v8 = 22;
      return (unsigned __int64)sub_140013e18() & 0xffffffffffffff00ULL | (unsigned __int64)0;
    }
    v9 = (__int64 *)a1->f_20;
    a1->f_20 = (void *)((__int64)v9 + 8);
    v5 = *v9;
  }
  v10 = (unsigned int)a1->f_30;
  if ((v10 & 0x10) != 0) {
    // never ran
    if (v5 < 0) {
      a1->f_30 = v10 | 0x40;
      v5 = -v5;
    }
  }
  if (a1->f_38 < 0) {
    a1->f_38 = 1;
  }
  else {
    // never ran
    a1->f_30 &= 0xfffffff7U;
    if (a1->f_38 >= 513) {
      a1->f_38 = 512;
    }
  }
  if (v5 == 0) {
    // never ran
    a1->f_30 &= 0xffffffdfU;
  }
  if (v2 == 8) {
    // never ran
    sub_14000bce4(a1, v5, a2, a3);
  }
  else {
    sub_14000bc48(a1,(int)v5, a2, a3);
  }
  v11 = (unsigned int)a1->f_30;
  if ((v11 & 0x80) != 0) {
    // never ran
    if (a1->f_50 != 0) {
      if (*(_BYTE *)a1->f_48 == '0') {
        return (unsigned __int64)(v11 >> 7) & 0xffffffffffffff00ULL | (unsigned __int64)1;
      }
    }
    v12 = (_BYTE *)((__int64)a1->f_48 - 1);
    a1->f_48 = (char *)v12;
    *v12 = '0';
    a1->f_50++;
  }
  return (unsigned __int64)(v11 >> 7) & 0xffffffffffffff00ULL | (unsigned __int64)1;
}

// function at 0xe48c, read from the machine it runs on

__int64 sub_14000e48c(struct_81 *a1)
{
  __int64 v1;
  int v2;
  struct_80 *v3;
  __int64 v4;
  __int64 v5;
  struct_82 *v6;
  unsigned __int16 v7;
  struct_82 *v8;
  __int64 v9;
  unsigned __int16 auStack_res8 [16];

  if (a1->f_54 == 0 && a1->f_50 >= 1) {
    v1 = (__int64)a1->f_48;
    v2 = 0;
    while (true) {
      v3 = a1->f_8;
      auStack_res8[0] = 0;
      v4 = sub_140016ac0(auStack_res8, v1,(__int64)v3->f_0->f_8, v3);
      v5 = (int)v4;
      if ((int)v4 < 1) {
        break;
      }
      v6 = a1->f_468;
      v7 = auStack_res8[0];
      if (v6->f_10 == v6->f_8) {
        // never ran
        if (v6->f_18 == 0) {
          a1->f_28 = -1;
        }
        else {
          a1->f_28++;
        }
      }
      else {
        a1->f_28++;
        v6->f_10++;
        *(_WORD *)a1->f_468->f_0 = v7;
        v8 = a1->f_468;
        v8->f_0 = (_WORD *)((__int64)v8->f_0 + 2);
      }
      if (v2 + 1 == a1->f_50) {
        v9 = (int)v4;
        return (unsigned __int64)v9 & 0xffffffffffffff00ULL | (unsigned __int64)1;
      }
      v1 += v5;
      v2++;
    }
    a1->f_28 = -1;
    return (unsigned __int64)v4 & 0xffffffffffffff00ULL | (unsigned __int64)1;
  }
  sub_14000e730((void *)&a1->f_468, a1->f_48, a1->f_50,(void *)&a1->f_28, a1->f_10);
  return 1;
}

// function at 0xe730, read from the machine it runs on

void sub_14000e730(void **a1, _QWORD a2, int a3, int *a4, int *a5)
{
  int v1;
  struct_86 *v2;
  __int64 v3;
  __int64 v4;
  unsigned __int64 v5;
  __int64 v6;
  __int64 v7;
  struct_86 *v8;
  __int64 *v9;
  unsigned __int64 v10;
  __int64 v11;
  unsigned __int64 v12;
  int v13;

  // in the run, nobody used what it leaves in rax or xmm0 when it comes back: it is not said here
  v1 = *a5;
  *a5 = 0;
  v2 = *a1;
  v3 = v2->f_8;
  if (v2->f_10 == v3) {
    // never ran
    if (v2->f_18 == 0) {
      *a4 = -1;
    }
    else {
      *a4 += a3;
    }
  }
  else {
    v4 = v2->f_10;
    v5 = (unsigned __int64)v3 - (unsigned __int64)v4;
    v6 = v5 < a3 ? (__int64)v5 : (__int64)a3;
    v7 = v6 * 2;
    sub_140009980(v2->f_0, a2, v7);
    v8 = *a1;
    v8->f_0 += v7;
    v9 = (__int64 *)((__int64)*a1 + 0x10);
    *v9 += v6;
    if (*(_BYTE *)((__int64)*a1 + 0x18) == 0) {
      v10 = (unsigned __int64)v3 - (unsigned __int64)v4;
      v11 = v10 < a3 ? (__int64)v10 : (__int64)a3;
      if (v11 == a3) {
        v12 = (unsigned __int64)v3 - (unsigned __int64)v4;
        v13 = v12 < a3 ? (int)v12 : a3;
        *a4 += v13;
      }
      else {
        // never ran
        *a4 = -1;
      }
    }
    else {
      // never ran
      *a4 += a3;
    }
  }
  if (*a5 != 0) {
    return;
  }
  if (v1 == 0) {
    return;
  }
  *a5 = v1;
  return;
}

// function at 0xeab0, read from the machine it runs on

__int64 sub_14000eab0(unsigned __int64 a1, unsigned __int16 *a2, unsigned __int64 a3, _QWORD a4, _QWORD a5, _QWORD a6)
{
  typedef struct {
    unsigned __int8 unknown_0[32];
    __int64 f_20;
    __int64 f_28;
    struct_88 *f_30;
    unsigned __int8 unknown_38[16];
    unsigned __int8 f_48;
    unsigned __int8 unknown_49[7];
    unsigned __int16 *f_50;
    __int64 f_58;
    __int64 f_60;
    unsigned __int8 f_68;
    unsigned __int8 unknown_69[7];
    __int64 f_70;
    unsigned __int8 unknown_78[1128];
    __int64 f_4e0;
    unsigned __int8 unknown_4e8[24];
    __int64 f_500;
    unsigned __int8 unknown_508[48];
  } LocalFrame;
  int *v1;
  unsigned __int8 v2;
  __int64 v3;
  int *v4;
  __int64 v5;
  __int64 v6;
  int *v7;
  int *v8;
  int *v9;
  LocalFrame frame;

  frame.f_500 = qword_140033010 ^ (__int64)&frame;
  if (a4 != 0) {
    if (a3 != 0 && a2 == (_WORD *)0x0) {
      v1 = sub_140013f38();
      *v1 = 22;
      sub_140013e18();
      return 0xffffffffLL;
    }
    sub_14000bfcc((void **)&frame.f_30, a5);
    sub_140009600((__int64)&frame + 0x50, 0, 32);
    frame.f_50 = a2;
    frame.f_58 = a3;
    frame.f_60 = 0;
    if ((a1 & 2) == 0) {
      frame.f_68 = 0;
      if (a2 != (_WORD *)0x0) {
        v2 = 0;
        goto LABEL_14000eb60;
      }
      v2 = 0;
    }
    else {
      v2 = 2;
    }
    frame.f_68 = 1;
LABEL_14000eb60:
    frame.f_70 = (__int64)&frame + 0x50;
    frame.f_28 = a6;
    frame.f_20 = (__int64)&frame + 0x38;
    sub_14000bf4c((__int64)&frame + 0x80,(__int64)&frame + 0x70, a1, a4,(__int64)&frame + 0x38, a6);
    v3 = sub_14000c6d4((__int64)&frame + 0x80);
    if (a2 == (_WORD *)0x0) {
      // never ran
      sub_140012fe8(frame.f_4e0);
      frame.f_4e0 = 0;
      if (frame.f_48 == 0) {
        return (unsigned int)v3;
      }
      v4 = (int *)&frame.f_30->f_3a8;
      *v4 &= 0xfffffffdU;
      return (unsigned int)v3;
    }
    if ((a1 & 1) == 0) {
      if (v2 != 0) {
        // never ran
        if (a3 == 0) {
          goto LABEL_14000ec94;
        }
        if ((int)v3 < 0) {
          *a2 = 0;
          goto LABEL_14000ec94;
        }
        v5 = frame.f_60;
        if (v5 != a3) {
          goto LABEL_14000ec8f;
        }
        a2[a3 - 1] = 0;
        goto LABEL_14000ec94;
      }
      if (a3 != 0) {
        v5 = frame.f_60;
        if (v5 != a3) {
          goto LABEL_14000ec8f;
        }
        v6 = frame.f_4e0;
        a2[a3 - 1] = 0;
        sub_140012fe8(v6);
        frame.f_4e0 = 0;
        if (frame.f_48 != 0) {
          // never ran
          v7 = (int *)&frame.f_30->f_3a8;
          *v7 &= 0xfffffffdU;
        }
        return 0xfffffffeLL;
      }
    }
    else {
      // never ran
      if (a3 == 0) {
        if ((int)v3 != 0) {
          goto LABEL_14000ebe3;
        }
      }
      v5 = frame.f_60;
      if (v5 != a3) {
        goto LABEL_14000ec8f;
      }
      if ((int)v3 < 0) {
        goto LABEL_14000ec94;
      }
      if (a3 >= (int)v3) {
        goto LABEL_14000ec94;
      }
    }
LABEL_14000ebe3:
    sub_140012fe8(frame.f_4e0);
    frame.f_4e0 = 0;
    if (frame.f_48 == 0) {
      return 0xffffffffLL;
    }
    v8 = (int *)&frame.f_30->f_3a8;
    *v8 &= 0xfffffffdU;
    return 0xffffffffLL;
LABEL_14000ec8f:
    a2[v5] = 0;
LABEL_14000ec94:
    sub_140012fe8(frame.f_4e0);
    frame.f_4e0 = 0;
    if (frame.f_48 == 0) {
      return (unsigned int)v3;
    }
    v9 = (int *)&frame.f_30->f_3a8;
    *v9 &= 0xfffffffdU;
    return (unsigned int)v3;
  }
  v1 = sub_140013f38();
  *v1 = 22;
  sub_140013e18();
  return 0xffffffffLL;
}

// function at 0xece8, read from the machine it runs on

__int64 sub_14000ece8(void)
{

  return GetCurrentProcessId();
}

// function at 0xed00, read from the machine it runs on

__int64 sub_14000ed00(__int64 a1, void *a2, unsigned __int64 a3)
{
  unsigned __int8 *v1;
  unsigned __int8 *v2;
  unsigned __int8 v3;
  __int64 v4;
  unsigned __int8 *v5;
  unsigned __int64 v6;
  unsigned __int8 *v7;
  unsigned __int64 v8;

  if (a3 == 0) {
    return a1;
  }
  if (((__int64)a2 & 1) == 0 && ((__int64)a2 & 2) == 0 && ((__int64)a2 & 4) == 0) {
    v1 = (_BYTE *)a2;
  }
  else {
    v2 = (_BYTE *)a2;
    while (true) {
      v3 = *v2;
      v2[a1 - (__int64)a2] = v3;
      if (v3 == 0) {
        goto LABEL_14000ee00;
      }
      v1 = v2 + 1;
      v4 = (__int64)a3 - 1;
      if (a3 == 1) {
        return a1;
      }
      v5 = v2 + 1;
      if (((__int64)v2 & 1) != 0 && ((__int64)v5 & 2) == 0 && ((__int64)v5 & 4) == 0) {
        a3 = v4;
        break;
      }
      v2 = v1;
      a3 = v4;
    }
  }
  while (true) {
    v6 = *(_QWORD *)v1;
    if (a3 >= 9 && ((v6 ^ v6 + 0x7efefefefefefeffLL) & 0x8101010101010100ULL) == -0x7efefefefefeff00LL) {
      *(_QWORD *)(v1 + (a1 - (__int64)a2)) = v6;
      v1 += 8;
      a3 -= 8;
      continue;
    }
    if (a3 == 0) {
      return a1;
    }
    v1[a1 - (__int64)a2] = (unsigned __int8)v6;
    if ((unsigned __int8)v6 == 0) {
      v2 = v1;
      break;
    }
    if (a3 == 1) {
      return a1;
    }
    v1[a1 - (__int64)a2 + 1] = (unsigned __int8)(v6 >> 8);
    if ((unsigned __int8)(v6 >> 8) == 0) {
      v2 = v1 + 1;
      a3--;
      break;
    }
    if (a3 == 2) {
      return a1;
    }
    v1[a1 - (__int64)a2 + 2] = (unsigned __int8)(v6 >> 16);
    if ((unsigned __int8)(v6 >> 16) == 0) {
      v2 = v1 + 2;
      a3 -= 2;
      break;
    }
    if (a3 == 3) {
      return a1;
    }
    v1[a1 - (__int64)a2 + 3] = (unsigned __int8)(v6 >> 24);
    if ((unsigned __int8)(v6 >> 24) == 0) {
      v2 = v1 + 3;
      a3 -= 3;
      break;
    }
    if (a3 == 4) {
      return a1;
    }
    v1[a1 - (__int64)a2 + 4] = (unsigned __int8)(v6 >> 32);
    if ((unsigned __int8)(v6 >> 32) == 0) {
      v2 = v1 + 4;
      a3 -= 4;
      break;
    }
    if (a3 == 5) {
      return a1;
    }
    v1[a1 - (__int64)a2 + 5] = (unsigned __int8)(v6 >> 40);
    if ((unsigned __int8)(v6 >> 40) == 0) {
      v2 = v1 + 5;
      a3 -= 5;
      break;
    }
    if (a3 == 6) {
      return a1;
    }
    v1[a1 - (__int64)a2 + 6] = (unsigned __int8)(v6 >> 48);
    if ((unsigned __int8)(v6 >> 48) == 0) {
      v2 = v1 + 6;
      a3 -= 6;
      break;
    }
    if (a3 == 7) {
      return a1;
    }
    v1[a1 - (__int64)a2 + 7] = (unsigned __int8)(v6 >> 56);
    if ((unsigned __int8)(v6 >> 56) == 0) {
      v2 = v1 + 7;
      a3 -= 7;
      break;
    }
    if (a3 == 8) {
      return a1;
    }
    v1 += 8;
    a3 -= 8;
  }
LABEL_14000ee00:
  v7 = v2 + (a1 - (__int64)a2);
  if (a3 >= 16) {
    while (((__int64)v7 & 1) != 0 || ((__int64)v7 & 2) != 0 || ((__int64)v7 & 4) != 0) {
      v7++;
      *v7 = 0;
      a3--;
    }
    for (v8 = a3 - 32; v8 <= 0xffffffffffffffdfULL; v8 -= 32) {
      *(__int64 *)v7 = 0;
      *(__int64 *)(v7 + 8) = 0;
      *(__int64 *)(v7 + 16) = 0;
      *(__int64 *)(v7 + 24) = 0;
      v7 += 32;
    }
    for (a3 = v8 + 32; a3 >= 8; a3 -= 8) {
      *(__int64 *)v7 = 0;
      v7 += 8;
    }
  }
  while (a3 != 0) {
    *v7 = 0;
    v7++;
    a3--;
  }
  return a1;
}

// function at 0xee64, read from the machine it runs on

__int64 sub_14000ee64(_QWORD a1, _QWORD a2)
{
  __int64 v1;

  v1 = sub_140017120();
  return sub_140017fc8(a1, a2, v1 + 48);
}

// function at 0xee94, read from the machine it runs on

static void part1_FUN_14000ee94(__int64 *a1, struct_90 *a2)
{
  __int64 v1;
  __int64 file_handle;
  __int64 v3;
  __int64 v4;
  __int64 v5;

  sub_140009600(a1, 0, 48);
  v1 = a1[1];
  file_handle = a1[2];
  v3 = a1[3];
  a2->f_0 = a1[0];
  a2->f_8 = v1;
  v4 = a1[4];
  v5 = a1[5];
  a2->f_10 = file_handle;
  a2->f_18 = v3;
  a2->f_20 = v4;
  a2->f_28 = v5;
}


__int64 sub_14000ee94(_QWORD a1, struct_90 *a2)
{
  __int64 v1;
  __int64 file_handle;
  __int64 v3;
  __int64 v4;
  __int64 v5;
  int v6;
  __int64 v7;
  unsigned int v8;
  __int64 v9;
  int *v10;
  int *v11;
  int *v12;
  int *v13;
  __int64 var_58 [11];
  int auStack_res10 [6];

  if (a2 != (struct_90 *)0x0) {
    part1_FUN_14000ee94(var_58, a2);
    if (a1 != 0) {
      v1 = sub_1400181d0(a1,&unk_1400283b0);
      if (v1 == 0) {
        file_handle = CreateFileW(a1, 128, 7, 0, 3LL, 33554432LL);
        if (file_handle == -1) {
          v3 = sub_14000f530(a1);
          if ((unsigned __int8)v3 == 0) {
            sub_140013ec8(2);
          }
          else {
            // never ran
            v4 = sub_14000f2f4(16, a1);
            *(_WORD *)((__int64)a2 + 6) = (unsigned __int16)v4;
            *(_WORD *)((__int64)a2 + 8) = 1;
            auStack_res10[0] = 0;
            v5 = sub_14000f420(a1, auStack_res10);
            if ((unsigned __int8)v5 != 0) {
              v6 = auStack_res10[0] - 1;
              *(int *)((__int64)a2 + 0x10) = v6;
              *(int *)a2 = v6;
              v7 = sub_140018740(1980, 1, 1, 0, 0, 0,-1);
              a2->f_20 = v7;
              a2->f_18 = v7;
              a2->f_28 = v7;
              v8 = 0;
              goto LABEL_14000efa5;
            }
          }
        }
        else {
          v9 = sub_14000f054(a1,-1, file_handle, a2);
          if ((unsigned __int8)v9 != 0) {
            v8 = 0;
            goto LABEL_14000efa5;
          }
        }
        part1_FUN_14000ee94(var_58, a2);
        v8 = 0xffffffffU;
LABEL_14000efa5:
        if (file_handle != -1) {
          CloseHandle(file_handle);
        }
        return v8;
      }
      v10 = sub_140013f38();
      *v10 = 2;
      v11 = sub_140013f18();
      *v11 = 2;
      return 0xffffffffLL;
    }
  }
  v12 = sub_140013f18();
  *v12 = 0;
  v13 = sub_140013f38();
  *v13 = 22;
  sub_140013e18();
  return 0xffffffffLL;
}

// function at 0xf054, read from the machine it runs on

__int64 sub_14000f054(_QWORD a1, int a2, _QWORD a3, struct_92 *a4)
{
  typedef struct {
    unsigned __int8 unknown_0[32];
    int *f_20;
    __int64 f_28;
    int f_30;
    unsigned __int8 unknown_34[4];
    __int64 f_38;
    __int64 f_40;
    __int64 f_48;
    __int64 f_50;
    __int64 f_58;
    __int64 f_60;
    unsigned __int8 unknown_68[8];
    int f_70;
    unsigned __int8 unknown_74[4];
    __int64 f_78;
    unsigned __int8 unknown_80[40];
  } LocalFrame;
  __int64 file_type;
  int *v2;
  int v3;
  __int64 v4;
  __int64 error_code;
  __int64 v6;
  __int64 v7;
  __int64 v8;
  __int64 v9;
  int v10;
  unsigned __int8 v11;
  unsigned int v12;
  LocalFrame frame;

  frame.f_78 = qword_140033010 ^ (__int64)&frame;
  file_type = GetFileType(a3);
  if (((int)file_type & 0xffff7fffU) == 1) {
    *(_WORD *)((__int64)a4 + 8) = 1;
    if (a1 != 0) {
      frame.f_30 = 0;
      v2 = sub_14000f420(a1,(int *)&frame.f_30);
      if ((unsigned __int8)(__int64)v2 == 0) {
        return (unsigned __int64)v2 & 0xffffffffffffff00ULL | (unsigned __int64)0;
      }
      v3 = frame.f_30 - 1;
      a4->f_10 = v3;
      a4->f_0 = v3;
    }
    sub_140009600((__int64 *)&frame.f_50, 0, 40);
    v4 = sub_14001640c(a3, 0,(__int64 *)&frame.f_50, 40);
    if ((int)v4 == 0) {
      error_code = GetLastError();
      v2 = sub_140013ec8((int)error_code);
      return (unsigned __int64)v2 & 0xffffffffffffff00ULL | (unsigned __int64)0;
    }
    v6 = sub_14000f2f4((unsigned __int64)(unsigned int)frame.f_70, a1);
    v7 = frame.f_60;
    *(_WORD *)((__int64)a4 + 6) = (unsigned __int16)v6;
    v2 = sub_14000f23c(v7, 0);
    a4->f_20 = v2;
    if ((__int64)v2 == -1) {
      return (unsigned __int64)v2 & 0xffffffffffffff00ULL | (unsigned __int64)0;
    }
    v2 = sub_14000f23c(frame.f_58, v2);
    a4->f_18 = v2;
    if ((__int64)v2 == -1) {
      return (unsigned __int64)v2 & 0xffffffffffffff00ULL | (unsigned __int64)0;
    }
    v2 = sub_14000f23c(frame.f_50, a4->f_20);
    a4->f_28 = v2;
    if ((__int64)v2 == -1) {
      return (unsigned __int64)v2 & 0xffffffffffffff00ULL | (unsigned __int64)0;
    }
    frame.f_38 = 0;
    frame.f_40 = 0;
    frame.f_48 = 0;
    v8 = sub_14001640c(a3, 1,(__int64 *)&frame.f_38, 24);
    if ((int)v8 == 0) {
      error_code = GetLastError();
      v2 = sub_140013ec8((int)error_code);
      return (unsigned __int64)v2 & 0xffffffffffffff00ULL | (unsigned __int64)0;
    }
    a4->f_14 = 0;
    if (*(int *)((__int64)&frame + 0x44) == 0) {
      v9 = frame.f_40;
      if ((unsigned int)v9 < 0x80000000U) {
        a4->f_14 = (int)v9;
        return (unsigned __int64)v8 & 0xffffffffffffff00ULL | (unsigned __int64)1;
      }
    }
    v2 = sub_140013f38();
    *v2 = 132;
    return (unsigned __int64)v2 & 0xffffffffffffff00ULL | (unsigned __int64)0;
  }
  v10 = (int)((int)file_type & 0xffff7fffU);
  if (v10 != 2 && v10 != 3) {
    // never ran
    if (((int)file_type & 0xffff7fffU) != 0) {
      error_code = GetLastError();
      v2 = sub_140013ec8((int)error_code);
      return (unsigned __int64)v2 & 0xffffffffffffff00ULL | (unsigned __int64)0;
    }
    v2 = sub_140013f38();
    *v2 = 9;
    return (unsigned __int64)v2 & 0xffffffffffffff00ULL | (unsigned __int64)0;
  }
  v11 = ((int)file_type & 0xffff7fffU) == 2;
  a4->f_10 = a2;
  a4->f_0 = a2;
  a4->f_6 = v11 ? 0x12000 : 0x11000;
  if (v11) {
    v8 = 8192;
  }
  else {
    // never ran
    frame.f_28 = 0;
    frame.f_20 = (int *)&frame.f_30;
    v8 = PeekNamedPipe(a3, 0, 0, 0,(int *)&frame.f_30, 0LL);
    if ((int)v8 != 0) {
      v12 = (unsigned int)frame.f_30;
      a4->f_14 = v12;
      v8 = v12;
    }
  }
  return (unsigned __int64)v8 & 0xffffffffffffff00ULL | (unsigned __int64)1;
}

// function at 0xf23c, read from the machine it runs on

__int64 sub_14000f23c(__int64 a1, _QWORD a2)
{
  typedef struct {
    unsigned __int8 unknown_0[32];
    int f_20;
    unsigned __int8 unknown_24[4];
    int f_28;
    unsigned __int8 unknown_2c[4];
    int f_30;
    unsigned __int8 unknown_34[12];
    __int64 f_40;
    unsigned __int16 f_48;
    unsigned __int16 f_4a;
    unsigned __int8 unknown_4c[2];
    unsigned __int16 f_4e;
    unsigned __int16 f_50;
    unsigned __int16 f_52;
    unsigned __int16 f_54;
    unsigned __int8 unknown_56[18];
    __int64 f_68;
    unsigned __int8 unknown_70[8];
  } LocalFrame;
  __int64 v1;
  __int64 v2;
  __int64 v3;
  int *v4;
  __int64 error_code;
  LocalFrame frame;

  frame.f_68 = qword_140033010 ^ (__int64)&frame;
  frame.f_40 = a1;
  if ((int)a1 == 0 && (int)((unsigned __int64)a1 >> 32) == 0) {
    return a2;
  }
  v1 = FileTimeToSystemTime((__int64 *)&frame.f_40,(__int64)&frame + 0x58);
  if ((int)v1 != 0) {
    v2 = SystemTimeToTzSpecificLocalTime(0,(__int64)&frame + 0x58,(_WORD *)&frame.f_48);
    if ((int)v2 != 0) {
      frame.f_30 = -1;
      frame.f_28 = frame.f_54;
      frame.f_20 = frame.f_52;
      v3 = sub_140018740((unsigned int)frame.f_48,(unsigned int)frame.f_4a,(unsigned int)frame.f_4e,(unsigned int)frame.f_50,(int)*(__int64 *)((__int64)&frame + 0x20),(int)*(__int64 *)((__int64)&frame + 0x28),(int)*(__int64 *)((__int64)&frame + 0x30));
      if (v3 != -1) {
        return v3;
      }
      v4 = sub_140013f38();
      *v4 = 132;
      return -1;
    }
  }
  error_code = GetLastError();
  sub_140013ec8((int)error_code);
  return -1;
}

// function at 0xf2f4, read from the machine it runs on

__int64 sub_14000f2f4(unsigned __int64 a1, unsigned __int16 *a2)
{
  unsigned __int16 v1;
  unsigned __int8 v2;
  unsigned __int16 v3;
  unsigned __int16 v4;
  __int64 v5;
  __int64 v6;
  __int64 v7;
  __int64 v8;
  __int64 v9;

  if ((a1 & 0x10) == 0) {
    // never ran
    if (a2 != (_WORD *)0x0) {
      v1 = *a2;
      if (v1 >= 65 && v1 <= 90 || v1 >= 97 && v1 <= 122) {
        if (a2[1] == 58) {
          v2 = 1;
          goto LABEL_14000f33f;
        }
      }
      v2 = 0;
LABEL_14000f33f:
      if (*(_WORD *)(v2 != 0 ? (__int64)a2 + 4 : (__int64)a2) == 0) {
        goto LABEL_14000f36b;
      }
      if (*(_WORD *)(v2 != 0 ? (__int64)a2 + 4 : (__int64)a2) == 92 || *(_WORD *)(v2 != 0 ? (__int64)a2 + 4 : (__int64)a2) == 47) {
        if (*(_WORD *)((v2 != 0 ? (__int64)a2 + 4 : (__int64)a2) + 2) == 0) {
          goto LABEL_14000f36b;
        }
      }
    }
    v3 = 32768;
    goto LABEL_14000f370;
  }
LABEL_14000f36b:
  v3 = 16448;
LABEL_14000f370:
  if (a2 == (_WORD *)0x0) {
    v4 = (unsigned __int16)(v3 | ((unsigned __int16)((a1 & 1) == 0) << 7 | 0x100));
  }
  else {
    v5 = sub_140021ee0(a2, 46);
    if (v5 == 0) {
      v4 = (unsigned __int16)(v3 | (~(unsigned __int16)((unsigned __int16)a1 << 7) & 0x80 | 0x100));
    }
    else {
      v6 = sub_140018208(v5,&unk_140028368);
      if ((int)v6 != 0) {
        v7 = sub_140018208(v5,&unk_140028378);
        if ((int)v7 != 0) {
          v8 = sub_140018208(v5,&unk_140028388);
          if ((int)v8 != 0) {
            v9 = sub_140018208(v5,&unk_140028398);
            if ((int)v9 != 0) {
              v4 = (unsigned __int16)(v3 | ((unsigned __int16)((a1 & 1) == 0) << 7 | 0x100));
              return (unsigned __int16)((unsigned __int16)(v4 >> 6) & 7 | (v4 | (unsigned __int16)(v4 >> 3) & 0x38));
            }
          }
        }
      }
      v4 = (unsigned __int16)(v3 | (~(unsigned __int16)((unsigned __int16)a1 << 7) & 0x80 | 0x100) | 0x40);
    }
  }
  return (unsigned __int16)((unsigned __int16)(v4 >> 6) & 7 | (v4 | (unsigned __int16)(v4 >> 3) & 0x38));
}

// function at 0xf420, read from the machine it runs on

__int64 sub_14000f420(_WORD *a1, int *a2)
{
  unsigned __int16 v1;
  __int64 v2;
  unsigned __int16 v3;
  int v4;

  *a2 = 0;
  if (*a1 < 65 || *a1 > 90) {
    // never ran
    v1 = *a1;
    if (v1 < 97 || v1 > 122) {
      v2 = (unsigned __int16)(v1 - 97);
      return (unsigned __int64)v2 & 0xffffffffffffff00ULL | (unsigned __int64)1;
    }
  }
  if (a1[1] == 58) {
    if (a1[2] == 0) {
      return (unsigned __int64)sub_140013ec8(2) & 0xffffffffffffff00ULL | (unsigned __int64)0;
    }
    v3 = *a1;
    if (v3 >= 65 && v3 <= 90) {
      v4 = (unsigned int)v3 + 32;
    }
    else {
      v4 = v3;
    }
    *a2 = v4 - 96;
  }
  v2 = sub_1400180d0();
  *a2 = (int)v2;
  return (unsigned __int64)v2 & 0xffffffffffffff00ULL | (unsigned __int64)1;
}

// function at 0xf48c, read from the machine it runs on

__int64 sub_14000f48c(_WORD *a1)
{
  unsigned __int64 v1;
  unsigned __int16 *v2;
  unsigned __int16 v3;
  unsigned __int16 *v4;
  unsigned __int16 v5;

  for (v1 = 0xffffffffffffffffULL; a1[v1 + 1] != 0; v1++) {
  }
  if (v1 + 1 < 5) {
    return v1 + 1 & 0xffffffffffffff00ULL | (unsigned __int64)0;
  }
  if (*a1 != 92 && *a1 != 47) {
    return v1 + 1 & 0xffffffffffffff00ULL | (unsigned __int64)0;
  }
  if (a1[1] != 92 && a1[1] != 47) {
    return v1 + 1 & 0xffffffffffffff00ULL | (unsigned __int64)0;
  }
  if (a1[2] == 47) {
    return v1 + 1 & 0xffffffffffffff00ULL | (unsigned __int64)0;
  }
  if (a1[2] == 92) {
    return v1 + 1 & 0xffffffffffffff00ULL | (unsigned __int64)0;
  }
  v2 = a1 + 3;
  while (true) {
    // never ran
    if (*v2 == 0) {
      return (unsigned __int64)v2 & 0xffffffffffffff00ULL | (unsigned __int64)0;
    }
    v3 = *v2;
    if (v3 == 92) {
      break;
    }
    if (v3 != 47) {
      v2++;
      continue;
    }
LABEL_14000f4f5:
    if (*v2 == 0) {
      return (unsigned __int64)v2 & 0xffffffffffffff00ULL | (unsigned __int64)0;
    }
    v4 = v2 + 1;
    if (*v4 == 0) {
      return (unsigned __int64)v2 + 2 & 0xffffffffffffff00ULL | (unsigned __int64)0;
    }
    while (true) {
      if (*v4 == 0) {
        return (unsigned __int64)v4 & 0xffffffffffffff00ULL | (unsigned __int64)1;
      }
      v5 = *v4;
      if (v5 == 92) {
        break;
      }
      if (v5 != 47) {
        v4++;
        continue;
      }
LABEL_14000f51d:
      if (*v4 == 0) {
        return (unsigned __int64)v4 & 0xffffffffffffff00ULL | (unsigned __int64)1;
      }
      if (v4[1] == 0) {
        return (unsigned __int64)v4 & 0xffffffffffffff00ULL | (unsigned __int64)1;
      }
      return (unsigned __int64)v4 & 0xffffffffffffff00ULL | (unsigned __int64)0;
    }
    goto LABEL_14000f51d;
  }
  goto LABEL_14000f4f5;
}

// function at 0xf530, read from the machine it runs on

__int64 sub_14000f530(_QWORD a1)
{
  __int64 v1;
  int *v2;
  int v3;
  int *v4;
  unsigned __int16 *v5;
  int *v6;
  unsigned __int16 *v7;
  unsigned __int8 v8;
  int *v9;
  int *v10;
  __int64 v11;
  __int64 v12;
  __int64 drive_type;
  __int64 var_258 [75];

  var_258[70] = qword_140033010 ^ (__int64)var_258;
  v1 = sub_1400181d0(a1,&unk_1400283a8);
  if (v1 == 0) {
    return v1;
  }
  v2 = sub_140013f38();
  v3 = *v2;
  v4 = sub_140013f38();
  *v4 = 0;
  v5 = sub_14000fa44((__int64)var_258 + 0x20, a1, 260);
  if (v5 == (_WORD *)0x0) {
    // never ran
    v6 = sub_140013f38();
    if (*v6 != 34) {
      v7 = (_WORD *)0x0;
      v8 = 0;
      sub_14000a9bc(v7);
      return v8;
    }
    v9 = sub_140013f38();
    *v9 = v3;
    v5 = sub_14000fa44(0, a1, 0);
    v7 = v5;
  }
  else {
    v10 = sub_140013f38();
    *v10 = v3;
    v7 = (_WORD *)0x0;
  }
  if (v5 != (_WORD *)0x0) {
    for (v11 = -1; v5[v11 + 1] != 0; v11++) {
    }
    if (v11 != 2) {
      v12 = sub_14000f48c(v5);
      if ((unsigned __int8)v12 == 0) {
        v8 = 0;
        sub_14000a9bc(v7);
        return v8;
      }
    }
    drive_type = GetDriveTypeW(a1);
    if ((int)drive_type != 0 && (int)drive_type != 1) {
      v8 = 1;
      sub_14000a9bc(v7);
      return v8;
    }
  }
  v8 = 0;
  sub_14000a9bc(v7);
  return v8;
}

// function at 0xf694, read from the machine it runs on

__int64 sub_14000f694(_QWORD a1, _QWORD a2)
{

  return sub_14000ee94(a1, a2);
}

// function at 0xf69c, read from the machine it runs on

__int64 sub_14000f69c(_QWORD a1, _QWORD a2)
{

  return (__int64)calloc(a1, a2);
}

// function at 0xf6a4, read from the machine it runs on

void sub_14000f6a4(_QWORD a1, _QWORD a2)
{
  __int64 v1;
  int v2;

  if (a2 == 0) {
    v1 = 0;
    v2 = 4;
  }
  else {
    v1 = 512;
    v2 = 0;
  }
  sub_140018878(a1, a2, v2, v1);
  return;
}

// function at 0xf8e4, read from the machine it runs on

__int64 sub_14000f8e4(_QWORD a1, _QWORD a2, unsigned __int64 a3)
{
  int *v1;
  __int64 length;
  __int64 error_code;
  int *v4;

  if (a3 == 0) {
    // never ran
    v1 = sub_140013f38();
    *v1 = 22;
    sub_140013e18();
  }
  else {
    if (a3 < 0x100000000ULL) {
      length = GetFullPathNameW(a2,(unsigned __int64)(unsigned int)a3, a1, 0);
      if ((unsigned int)length < a3) {
        // never ran
        if ((int)length != 0) {
          return a1;
        }
        error_code = GetLastError();
        sub_140013ec8((int)error_code);
        return 0;
      }
    }
    v4 = sub_140013f38();
    *v4 = 34;
  }
  return 0;
}

// function at 0xfa44, read from the machine it runs on

__int64 sub_14000fa44(_QWORD a1, unsigned __int16 *a2, unsigned __int64 a3)
{
  __int64 length;
  __int64 error_code;
  unsigned __int64 v3;
  void *v4;
  int *v5;
  __int64 v6;
  __int64 v7;
  __int64 v8;

  if (a2 != (_WORD *)0x0 && *a2 != 0) {
    if (a1 == 0) {
      // never ran
      length = GetFullPathNameW(a2, 0, 0, 0);
      if ((int)length == 0) {
        error_code = GetLastError();
        sub_140013ec8((int)error_code);
        return 0;
      }
      v3 = (unsigned int)length;
      v4 = calloc((__int64)max(v3, a3), 2);
      if (v4 == (void *)0x0) {
        v5 = sub_140013f38();
        *v5 = 12;
        v4 = (void *)0x0;
      }
      else {
        v6 = (__int64)((unsigned int)length < a3 ? (unsigned int)a3 : (unsigned int)length);
        v7 = sub_14000f8e4(v4, a2, v6);
        if (v7 != 0) {
          free((void *)0x0);
          return (__int64)v4;
        }
      }
      free(v4);
      return 0;
    }
    v8 = sub_14000f8e4(a1, a2, a3);
    return v8;
  }
  v8 = sub_140018d30(a1, a3 < 0x7fffffff ? (int)a3 : 0x7fffffff);
  return v8;
}

// function at 0xfb28, read from the machine it runs on

__int64 sub_14000fb28(_WORD *a1, unsigned __int16 *a2, int a3)
{
  int *v1;
  __int64 v2;
  int *v3;
  __int64 v4;
  int *v5;
  __int64 auStack_res8 [4];

  // when an exception passes through it, what it destroys is not written
  if (a1 != (_WORD *)0x0 && (a2 != (_WORD *)0x0 && *a2 != 0)) {
    if (*a1 == 0) {
      // never ran
      v1 = sub_140013f38();
      *v1 = 22;
      return 0;
    }
    sub_14001412c(auStack_res8);
    v2 = auStack_res8[0];
    if (v2 == 0) {
      // never ran
      v3 = sub_140013f38();
      *v3 = 24;
      return 0;
    }
    v4 = sub_14001901c(a1, a2, a3, v2);
    if (v4 == 0) {
      // never ran
      sub_140014188(auStack_res8[0]);
    }
    sub_14000ba1c(auStack_res8[0]);
    return v4;
  }
  v5 = sub_140013f38();
  *v5 = 22;
  sub_140013e18();
  return 0;
}

// function at 0xfc0c, read from the machine it runs on

__int64 sub_14000fc0c(_QWORD a1, _QWORD a2)
{

  return sub_14000fb28(a1, a2, 64);
}

// function at 0xfc18, read from the machine it runs on

__int64 sub_14000fc18(__int64 a1)
{
  __int64 v1;
  __int64 v2;
  __int64 error;

  if (a1 != 0) {
    for (v1 = -1; *(_BYTE *)(a1 + v1 + 1) != 0; v1++) {
    }
    v2 = sub_14000a9c4(v1 + 2);
    if (v2 != 0) {
      error = sub_140013088(v2, v1 + 2, a1);
      if ((int)error == 0) {
        return v2;
      }
      sub_140013e38();
    }
  }
  return 0;
}

// function at 0xfeb8, read from the machine it runs on

__int64 sub_14000feb8(unsigned int a1)
{
  int *v1;

  if ((a1 - 16384 & 0xffff3fffU) == 0 && a1 != 0xc000) {
    _InterlockedExchange((int *)&unk_140041d68, a1);
    return 0;
  }
  v1 = sub_140013f38();
  *v1 = 22;
  sub_140013e18();
  return 22;
}

// function at 0x100d0, read from the machine it runs on

__int64 sub_1400100d0(struct_140 *a1)
{
  unsigned int v1;
  unsigned int v2;
  int v3;
  int v4;
  __int64 v5;
  int v6;
  __int64 v7;
  __int64 v8;

  v1 = (unsigned int)a1->f_14;
  if ((v1 & 1) == 0 && (v1 & 2) != 0) {
    v2 = (unsigned int)a1->f_14;
    if ((v2 & 0x40) != 0 || (v2 & 0x80) != 0) {
      v3 = *(int *)a1;
      v4 = *(int *)((__int64)a1 + 8);
      a1->f_10 = 0;
      v5 = (__int64)a1->f_8;
      a1->f_0 = (_BYTE *)v5;
      if (v3 - v4 >= 1) {
        v6 = v3 - v4;
        v7 = sub_1400102c8(a1);
        v8 = sub_1400158f8((unsigned __int64)(unsigned int)v7, v5, v6);
        if (v6 != (int)v8) {
          // never ran
          _InterlockedOr((int *)&a1->f_14, 16);
          return 0xffffffffLL;
        }
        if ((a1->f_14 & 4) != 0) {
          // never ran
          _InterlockedAnd((int *)&a1->f_14,-3);
        }
      }
    }
  }
  return 0;
}

// function at 0x102c8, read from the machine it runs on

__int64 sub_1400102c8(struct_140 *a1)
{
  int *v1;

  if (a1 != (struct_140 *)0x0) {
    return (unsigned int)a1->f_18;
  }
  v1 = sub_140013f38();
  *v1 = 22;
  sub_140013e18();
  return 0xffffffffLL;
}

// function at 0x102f0, read from the machine it runs on

__int64 sub_1400102f0(_QWORD a1, _QWORD a2)
{
  __int64 v1;

  // when an exception passes through it, what it destroys is not written
  sub_140019140(11);
  v1 = sub_140010330(a1, a2);
  sub_140019194(11);
  return (unsigned int)v1;
}

// function at 0x10330, read from the machine it runs on

__int64 sub_140010330(_QWORD a1, _QWORD a2)
{
  __int64 v1;
  __int64 v2;
  unsigned int v3;
  __int64 v4;
  int *v5;

  if (qword_140041710 == 0 && qword_140041718 == 0) {
    return 0xffffffffLL;
  }
  if (a1 != 0) {
    v1 = sub_1400103c4(a1, a2);
    if (v1 != 0) {
      v2 = sub_140019b00(v1, 1);
      if ((int)v2 == 0) {
        if (qword_140041710 == 0) {
          v3 = 0;
          free((void *)0x0);
          return v3;
        }
        v4 = sub_140010518(a1, a2);
        if ((unsigned __int8)v4 != 0) {
          v3 = 0;
          free((void *)0x0);
          return v3;
        }
      }
    }
    v3 = 0xffffffffU;
    free((void *)0x0);
    return v3;
  }
  v5 = sub_140013f38();
  *v5 = 22;
  sub_140013e18();
  return 0xffffffffLL;
}

// function at 0x103c4, read from the machine it runs on

__int64 sub_1400103c4(struct_195 *a1, struct_195 *a2)
{
  unsigned __int64 v1;
  int *v2;
  unsigned __int64 v3;
  __int64 v4;
  unsigned __int16 *v5;
  unsigned __int16 *v6;
  __int64 v7;
  unsigned __int64 v8;
  unsigned __int64 v9;
  unsigned __int16 *v10;

  if (a2 == (struct_195 *)0x0) {
    v1 = (unsigned __int64)sub_140021f90(a1, 61);
    if (v1 != 0) {
      // never ran
      if ((__int64)((__int64)v1 - (__int64)a1 & 0xfffffffffffffffeULL) >= 65534) {
        v2 = sub_140013f38();
        *v2 = 22;
        sub_140013e18();
        return 0;
      }
      v3 = sub_14000a7cc(v1 + 2, 0x7fff);
      if (v3 >= 0x7fff) {
        v2 = sub_140013f38();
        *v2 = 22;
        sub_140013e18();
        return 0;
      }
    }
    v4 = -1;
    while (a1->f_2[v4] != 0) {
      // never ran
      v4++;
    }
    v5 = sub_140013140(v4 + 2, 2);
    if (v5 == (_WORD *)0x0) {
      v6 = (_WORD *)0x0;
      sub_140012fe8(0);
      return (__int64)v6;
    }
    v7 = v4 + 2;
    a2 = a1;
    v6 = v5;
  }
  else {
    v8 = sub_14000a7cc(a1, 0x7fff);
    v9 = sub_14000a7cc(a2, 0x7fff);
    if (v8 >= 0x7fff) {
      v2 = sub_140013f38();
      *v2 = 22;
      sub_140013e18();
      return 0;
    }
    if (v9 >= 0x7fff) {
      v2 = sub_140013f38();
      *v2 = 22;
      sub_140013e18();
      return 0;
    }
    v6 = sub_140013140(v9 + v8 + 2, 2);
    if (v6 == (_WORD *)0x0) {
      v6 = (_WORD *)0x0;
      sub_140012fe8(0);
      return (__int64)v6;
    }
    sub_1400192d0(v6, v9 + v8 + 2, a1);
    v10 = v6 + v8;
    *v10 = 61;
    v5 = v10 + 1;
    v7 = v9 + 1;
  }
  sub_1400192d0(v5, v7, a2);
  sub_140012fe8(0);
  return (__int64)v6;
}

// function at 0x10518, read from the machine it runs on

__int64 sub_140010518(_QWORD a1, _QWORD a2)
{
  __int64 length;
  __int64 v2;
  __int64 length2;
  int *v4;
  unsigned __int8 *v5;
  __int64 length3;
  unsigned __int8 *v7;
  __int64 length4;
  __int64 v9;
  unsigned __int8 v10;
  int *v11;

  length = WideCharToMultiByte(0, 0, a1, 0xffffffffLL, 0LL, 0LL, 0LL, 0LL);
  v2 = (int)length;
  if ((int)length != 0) {
    if (a2 == 0) {
      goto LABEL_1400105a3;
    }
    length2 = WideCharToMultiByte(0, 0, a2, 0xffffffffLL, 0LL, 0LL, 0LL, 0LL);
    if ((int)length2 != 0) {
      v2 += (__int64)(int)length2;
      goto LABEL_1400105a3;
    }
  }
  v4 = sub_140013f38();
  *v4 = 42;
  v2 = 0;
LABEL_1400105a3:
  v5 = (_BYTE *)calloc(v2, 1);
  if (v5 != (_BYTE *)0x0) {
    length3 = WideCharToMultiByte(0, 0, a1, 0xffffffffLL, v5,(unsigned __int64)(unsigned int)v2, 0LL, 0LL);
    if ((int)length3 != 0) {
      if (a2 != 0) {
        v7 = v5 + (int)length3;
        v7[-1] = '=';
        length4 = WideCharToMultiByte(0, 0, a2, 0xffffffffLL, v7,(unsigned __int64)((unsigned int)v2 - (unsigned int)length3), 0LL, 0LL);
        if ((int)length4 == 0) {
          goto LABEL_1400105e7;
        }
      }
      v9 = sub_140019af8(v5, 0);
      v5 = (_BYTE *)0x0;
      v10 = (int)v9 == 0;
      return (unsigned __int64)(__int64)((uint64_t (*)())free)(v5) & 0xffffffffffffff00ULL | (unsigned __int64)v10;
    }
LABEL_1400105e7:
    v11 = sub_140013f38();
    *v11 = 42;
  }
  v10 = 0;
  return (unsigned __int64)(__int64)((uint64_t (*)())free)(v5) & 0xffffffffffffff00ULL | (unsigned __int64)v10;
}

// function at 0x10664, read from the machine it runs on

__int64 sub_140010664(_QWORD a1, _QWORD a2)
{
  int *v1;
  __int64 v2;
  int *v3;

  if (a2 == 0) {
    // never ran
    v1 = sub_140013f38();
    *v1 = 22;
    sub_140013e18();
    return 22;
  }
  v2 = sub_1400102f0(a1, a2);
  if ((int)v2 == 0) {
    return 0;
  }
  v3 = sub_140013f38();
  return (unsigned int)*v3;
}

// function at 0x109fc, read from the machine it runs on

struct_101 * sub_1400109fc(void)
{
  struct_101 *v1;
  unsigned __int8 *v2;

  v1 = sub_140013140(64, 64);
  if (v1 == (struct_101 *)0x0) {
    v1 = (struct_101 *)0x0;
  }
  else {
    for (v2 = (_BYTE *)&v1->f_30; (__int64)(v2 - 48) != (__int64)v1 + 0x1000; v2 += 64) {
      sub_140016498((struct_101 *)(v2 - 48), 4000, 0);
      *(__int64 *)(v2 - 8) = -1;
      *(__int64 *)v2 = 0;
      *(int *)(v2 + 8) = 0xa0a0000;
      v2[12] = 10;
      *(_WORD *)(v2 + 13) = (unsigned __int8)(v2[13] & 0xf8);
    }
  }
  sub_140012fe8(0);
  return v1;
}

// function at 0x10ae4, read from the machine it runs on

__int64 sub_140010ae4(int a1)
{
  __int64 v1;
  int v2;
  __int64 v3;
  unsigned __int8 v4;
  int *v5;

  // when an exception passes through it, what it destroys is not written
  if ((unsigned int)a1 < 8192) {
    sub_140019140(7);
    v1 = 0;
    v2 = dword_140041b90;
    while (a1 >= v2) {
      if (qword_140041790[v1] == 0) {
        v3 = sub_1400109fc();
        qword_140041790[v1] = v3;
        if (v3 == 0) {
          v4 = 12;
          sub_140019194(7);
          return v4;
        }
        v2 = dword_140041b90 + 64;
        dword_140041b90 = v2;
      }
      v1++;
    }
    v4 = 0;
    sub_140019194(7);
    return v4;
  }
  v5 = sub_140013f38();
  *v5 = 9;
  sub_140013e18();
  return 9;
}

// function at 0x10b9c, read from the machine it runs on

void sub_140010b9c(__int64 a1)
{

  // in the run, nobody used what it leaves in rax or xmm0 when it comes back: it is not said here
  EnterCriticalSection((a1 << 6 & 0xfc0) + qword_140041790[(int)a1 >> 6]);
  return;
}

// function at 0x10bc0, read from the machine it runs on

__int64 sub_140010bc0(__int64 a1, _QWORD a2)
{
  __int64 v1;
  __int64 v2;
  int *v3;
  int *v4;

  if ((int)a1 >= 0 && ((unsigned int)a1 < (*(_DWORD *)&dword_140041b90) && *(__int64 *)(qword_140041790[(int)a1 >> 6] + (a1 << 6 & 0xfc0) + 40) == -1)) {
    v1 = sub_140011b74();
    if ((int)v1 == 1) {
      // never ran
      if ((int)a1 == 0) {
        v2 = 0xfffffff6LL;
      }
      else if ((int)a1 == 1) {
        v2 = 0xfffffff5LL;
      }
      else {
        if ((int)a1 != 2) {
          *(_QWORD *)(qword_140041790[(int)a1 >> 6] + (a1 << 6 & 0xfc0) + 40) = a2;
          return 0;
        }
        v2 = 0xfffffff4LL;
      }
      SetStdHandle(v2, a2);
    }
    *(_QWORD *)(qword_140041790[(int)a1 >> 6] + (a1 << 6 & 0xfc0) + 40) = a2;
    return 0;
  }
  v3 = sub_140013f38();
  *v3 = 9;
  v4 = sub_140013f18();
  *v4 = 0;
  return 0xffffffffLL;
}

// function at 0x10c80, read from the machine it runs on

void sub_140010c80(__int64 a1)
{

  // in the run, nobody used what it leaves in rax or xmm0 when it comes back: it is not said here
  LeaveCriticalSection((a1 << 6 & 0xfc0) + qword_140041790[(int)a1 >> 6]);
  return;
}

// function at 0x10ca4, read from the machine it runs on

__int64 sub_140010ca4(void)
{
  int v1;
  struct_103 *v2;
  __int64 v3;
  int v4;
  struct_103 *v5;
  __int64 v6;
  void **v7;
  __int64 v8;
  unsigned __int8 *v9;
  unsigned __int8 *v10;

  // when an exception passes through it, what it destroys is not written
  sub_140019140(7);
  v1 = 0;
  while (v1 < 128) {
    v2 = (struct_103 *)qword_140041790[v1];
    if (v2 == (struct_103 *)0x0) {
      v3 = (__int64)sub_1400109fc();
      qword_140041790[v1] = v3;
      if (v3 == 0) {
        v4 = -1;
        sub_140019194(7);
        return (unsigned int)v4;
      }
      dword_140041b90 += 64;
      v4 = v1 << 6;
      sub_140010b9c((unsigned __int64)(unsigned int)v4);
      *(_BYTE *)(qword_140041790[v4 >> 6] + 56) = 1;
      sub_140019194(7);
      return (unsigned int)v4;
    }
    v5 = v2;
    while (true) {
      if ((__int64)v5 == (__int64)v2 + 0x1000) {
        // never ran
        v1++;
        break;
      }
      if ((unsigned __int8)(v5->f_38 & 1) == 0) {
        EnterCriticalSection(v5);
        if ((unsigned __int8)(v5->f_38 & 1) == 0) {
          v6 = (__int64)v5 - (__int64)v2 >> 6;
          v4 = (int)v6 + (v1 << 6);
          v7 = (void **)(qword_140041790 + (v4 >> 6));
          v8 = v6 << 6 & 0xfc0;
          v9 = (_BYTE *)(v8 + (__int64)*v7);
          v9[56] = 1;
          v10 = (_BYTE *)(v8 + (__int64)*v7);
          *(__int64 *)(v10 + 40) = -1;
          sub_140019194(7);
          return (unsigned int)v4;
        }
        LeaveCriticalSection(v5);
      }
      v5 = (struct_103 *)((__int64)v5 + 0x40);
    }
  }
  v4 = -1;
  sub_140019194(7);
  return (unsigned int)v4;
}

// function at 0x10dd4, read from the machine it runs on

__int64 sub_140010dd4(__int64 a1)
{
  unsigned __int8 *v1;
  __int64 v2;
  __int64 v3;
  int *v4;
  int *v5;

  if ((int)a1 >= 0 && (unsigned int)a1 < (*(_DWORD *)&dword_140041b90)) {
    v1 = (_BYTE *)qword_140041790[(int)a1 >> 6];
    if ((unsigned __int8)(v1[(a1 << 6 & 0xfc0) + 56] & 1) != 0 && *(__int64 *)(v1 + (a1 << 6 & 0xfc0) + 40) != -1) {
      v2 = sub_140011b74();
      if ((int)v2 == 1) {
        // never ran
        if ((int)a1 == 0) {
          v3 = 0xfffffff6LL;
        }
        else if ((int)a1 == 1) {
          v3 = 0xfffffff5LL;
        }
        else {
          if ((int)a1 != 2) {
            *(__int64 *)(qword_140041790[(int)a1 >> 6] + (a1 << 6 & 0xfc0) + 40) = -1;
            return 0;
          }
          v3 = 0xfffffff4LL;
        }
        SetStdHandle(v3, 0);
      }
      *(__int64 *)(qword_140041790[(int)a1 >> 6] + (a1 << 6 & 0xfc0) + 40) = -1;
      return 0;
    }
  }
  v4 = sub_140013f38();
  *v4 = 9;
  v5 = sub_140013f18();
  *v5 = 0;
  return 0xffffffffLL;
}

// function at 0x10e90, read from the machine it runs on

__int64 sub_140010e90(__int64 a1)
{
  int *v1;
  int *v2;
  unsigned __int8 *v3;
  int *v4;
  int *v5;

  if ((int)a1 == -2) {
    // never ran
    v1 = sub_140013f18();
    *v1 = 0;
    v2 = sub_140013f38();
    *v2 = 9;
  }
  else {
    if ((int)a1 >= 0 && (unsigned int)a1 < (*(_DWORD *)&dword_140041b90)) {
      v3 = (_BYTE *)qword_140041790[(int)a1 >> 6];
      if ((unsigned __int8)(v3[(a1 << 6 & 0xfc0) + 56] & 1) != 0) {
        return *(__int64 *)(v3 + (a1 << 6 & 0xfc0) + 40);
      }
    }
    v4 = sub_140013f18();
    *v4 = 0;
    v5 = sub_140013f38();
    *v5 = 9;
    sub_140013e18();
  }
  return -1;
}

// function at 0x10ff8, read from the machine it runs on

__int64 sub_140010ff8(int a1)
{

  if (a1 == 2) {
    return (__int64)&qword_1400414c8;
  }
  if (a1 == 6) {
    return (__int64)&qword_1400414d8;
  }
  if (a1 == 15) {
    return (__int64)&qword_1400414e0;
  }
  if (a1 == 21) {
    return (__int64)&qword_1400414d0;
  }
  if (a1 == 22) {
    return (__int64)&qword_1400414d8;
  }
  return 0;
}

// function at 0x11064, read from the machine it runs on

void sub_140011064(_QWORD a1)
{

  qword_1400414c8[0] = a1;
  qword_1400414d0[0] = a1;
  qword_1400414d8[0] = a1;
  qword_1400414e0[0] = a1;
  return;
}

// function at 0x11320, read from the machine it runs on

void sub_140011320(unsigned int a1, __int64 a2)
{
  unsigned __int8 v1;
  __int64 v2;
  int *v3;
  __int64 error_code;
  __int64 *v5;
  unsigned __int64 v6;
  void **v7;
  __int64 v8;
  struct_111 *v9;
  struct_111 *v10;
  unsigned __int8 *v11;
  int *v12;
  unsigned __int8 v13;

  // in the run, nobody used what it leaves in rax or xmm0 when it comes back: it is not said here
  // when an exception passes through it, what it destroys is not written
  if (a2 != 3 && a2 != 4) {
    if (a1 < 23 && (unsigned __int8)(0x608044 >> (unsigned __int8)(a1 & 0x1f) & 1) != 0) {
      sub_140019140(3);
      if (a1 != 2 && a1 != 21) {
        v1 = 0;
      }
      else if (byte_1400414c4 == 0) {
        v2 = SetConsoleCtrlHandler(sub_140010f50, 1);
        if ((int)v2 == 0) {
          // never ran
          v3 = sub_140013f18();
          error_code = GetLastError();
          *v3 = (int)error_code;
          v1 = 1;
        }
        else {
          byte_1400414c4 = 1;
          v1 = 0;
        }
      }
      else {
        v1 = 0;
      }
      v5 = sub_140010ff8(a1);
      if (v5 != (__int64 *)0x0) {
        v6 = (*(_QWORD *)&qword_140033010);
        if (a2 != 2) {
          *v5 = ((unsigned __int64)a2 << 64 - (unsigned __int8)(-(int)v6 & 0x3f) | (unsigned __int64)a2 >> (unsigned __int8)(-(int)v6 & 0x3f)) ^ v6;
        }
      }
      sub_140019194(3);
      if (v1 == 0) {
        return;
      }
      goto LABEL_1400113ff;
    }
    if (a1 >= 12) {
      goto LABEL_1400114d5;
    }
    if ((unsigned __int8)(2320 >> (unsigned __int8)(a1 & 0x1f) & 1) == 0) {
      goto LABEL_1400114d5;
    }
    v7 = sub_1400171b4();
    if (v7 != (void **)0x0) {
      // never ran
      if ((__int64)*v7 == (__int64)&unk_1400283d0) {
        v8 = sub_140013028(192);
        *v7 = (void *)v8;
        if (v8 == 0) {
          goto LABEL_1400113ff;
        }
        sub_140009980(v8,&unk_1400283d0, 192);
      }
      v9 = *v7;
      for (v10 = v9; (__int64)v10 != (__int64)v9 + 0xc0; v10 = (struct_111 *)((__int64)v10 + 0x10)) {
        if (v10->f_4 == a1) {
          goto LABEL_14001149c;
        }
      }
      v10 = (struct_111 *)0x0;
LABEL_14001149c:
      if (v10 != (struct_111 *)0x0) {
        if (a2 != 2) {
          for (v11 = (_BYTE *)&v10->f_8; (__int64)(v11 - 8) != (__int64)v9 + 0xc0; v11 += 16) {
            if (*(int *)(v11 - 4) != a1) {
              break;
            }
            *(__int64 *)v11 = a2;
          }
        }
        return;
      }
    }
LABEL_1400113ff:
    if (a1 >= 18) {
      v12 = sub_140013f38();
      *v12 = 22;
      return;
    }
    v13 = (unsigned __int8)(0x3200a >> (unsigned __int8)(a1 & 0x1f) & 1);
    goto LABEL_1400114e2;
  }
LABEL_1400114d5:
  if (a1 >= 18) {
    v12 = sub_140013f38();
    *v12 = 22;
    return;
  }
  v13 = (unsigned __int8)(0x3200a >> (unsigned __int8)(a1 & 0x1f) & 1);
LABEL_1400114e2:
  if (v13 != 0) {
    return;
  }
  v12 = sub_140013f38();
  *v12 = 22;
  return;
}

// function at 0x11534, read from the machine it runs on

__int64 sub_140011534(_WORD *a1, unsigned __int16 *a2)
{
  __int64 v1;
  unsigned __int16 *v2;
  __int64 v3;
  unsigned __int16 *v4;
  __int64 v5;
  __int64 index;
  unsigned __int16 *v7;
  unsigned __int16 *v8;
  unsigned __int16 v9;
  __int64 v10;
  __int64 v11;
  __int64 v12;
  unsigned int v13;
  __int64 v14;
  __int64 v15;
  unsigned __int16 *v16;
  __int64 error;
  __int64 v18;
  __int64 error2;
  __int64 error3;
  __int64 v21;
  unsigned __int8 *v22;
  __int64 v23;
  __int64 v24;
  unsigned __int16 *v25;
  void *auStack_res8 [4];

  auStack_res8[0] = (void *)0x0;
  v1 = sub_140019f68(auStack_res8, 0,&unk_1400283c8);
  if ((int)v1 == 0) {
    v2 = (_WORD *)auStack_res8[0];
    if (v2 != (_WORD *)0x0) {
      v3 = sub_14001a010(v2, 0);
      if ((int)v3 == 0) {
        free((void *)0x0);
        v4 = v2;
        goto LABEL_140011692;
      }
      if (*v2 != 0) {
        v5 = 0;
        for (index = 0; v2[index] != 0; index++) {
          // never ran
          if (v2[index] == 34) {
            v5++;
          }
        }
        if (v5 != 0) {
          v4 = (_WORD *)calloc(index - v5 + 1, 2);
          if (v4 != (_WORD *)0x0) {
            v7 = v4;
            for (v8 = v2; *v8 != 0; v8++) {
              // never ran
              v9 = *v8;
              if (v9 != 34) {
                *v7 = v9;
                v7++;
              }
            }
            *v7 = 0;
            free((void *)0x0);
            v10 = sub_14001a010(v4, 0);
            if ((int)v10 != 0) {
              goto LABEL_1400115fa;
            }
            free((void *)0x0);
            free(v2);
            v2 = v4;
            goto LABEL_140011692;
          }
          free((void *)0x0);
        }
      }
      v4 = (_WORD *)0x0;
LABEL_1400115fa:
      free(v4);
    }
  }
  else {
    // never ran
    if ((int)v1 == 22) {
      sub_140013e38();
      __debugbreak();
    }
    v2 = (_WORD *)0x0;
  }
  if (a1 != (_WORD *)0x0) {
    // never ran
    v11 = sub_14001a010(a1, 0);
    if ((int)v11 == 0) {
      goto LABEL_140011687;
    }
  }
  v12 = sub_14001a010(&unk_1400283bc, 0);
  if ((int)v12 == 0) {
    a1 = (_WORD *)&unk_1400283bc;
  }
  else {
    a1 = (_WORD *)&unk_1400283c0;
  }
LABEL_140011687:
  free(v2);
  v2 = a1;
  v4 = (_WORD *)0x0;
LABEL_140011692:
  if (a2 == (_WORD *)0x0) {
    v13 = 0;
  }
  else {
    v14 = -1;
    while (true) {
      if (a2[v14 + 1] == 0) {
        // never ran
        v13 = (int)v14 + 1;
        break;
      }
      v14++;
    }
  }
  for (v15 = -1; v2[v15 + 1] != 0; v15++) {
  }
  v16 = (_WORD *)calloc((unsigned __int64)((unsigned int)v15 + v13 + 13), 2);
  if (v16 != (_WORD *)0x0) {
    *v16 = 0;
    error = sub_140019f90(v16,(unsigned __int64)((unsigned int)v15 + v13 + 13), v2);
    if ((int)error != 0) {
      // never ran
      sub_140013e38();
    }
    for (v18 = -1; v2[v18 + 1] != 0; v18++) {
    }
    if ((__int64)v2 != (__int64)v2 + v18 * 2 + 2 && (v2[v18] != 92 && v2[v18] != 47)) {
      error2 = sub_140019f90(v16,(unsigned __int64)((unsigned int)v15 + v13 + 13),&unk_1400283b8);
      if ((int)error2 != 0) {
        // never ran
        sub_140013e38();
        __debugbreak();
      }
    }
    if (a2 != (_WORD *)0x0) {
      error3 = sub_140019f90(v16,(unsigned __int64)((unsigned int)v15 + v13 + 13), a2);
      if ((int)error3 != 0) {
        // never ran
        sub_140013e38();
        __debugbreak();
      }
    }
    for (v21 = -1; v16[v21 + 1] != 0; v21++) {
    }
    v22 = (_BYTE *)((__int64)v16 + v21 * 2 + 2);
    v23 = (__int64)v22 - (__int64)v16;
    v24 = sub_14001180c(v16, v22,(unsigned __int64)((unsigned int)v15 + v13 + 13) - (v23 >> 1),(unsigned __int64)v13);
    if ((unsigned __int8)v24 != 0) {
      v25 = (_WORD *)0x0;
      free(v25);
      free(v4);
      return (__int64)v16;
    }
  }
  v25 = v16;
  v16 = (_WORD *)0x0;
  free(v25);
  free(v4);
  return (__int64)v16;
}

// function at 0x1180c, read from the machine it runs on

__int64 sub_14001180c(_QWORD a1, _QWORD a2, _QWORD a3, unsigned __int64 a4)
{
  unsigned int v1;
  int v2;
  int *v3;
  int v4;
  int v5;
  unsigned int v6;
  __int64 v7;
  int *v8;
  unsigned __int8 v9;
  int *v10;
  __int64 v11;
  int *v12;

  // when an exception passes through it, what it destroys is not written
  sub_140019140(12);
  v1 = dword_140041f7c;
  v2 = dword_140033430;
  dword_140033430 = v1 < a4 ? 1 : v2;
  dword_140041f7c = (int)a4;
  v3 = sub_140013f38();
  v4 = *v3;
  while (true) {
    v5 = dword_140033430;
    v6 = (unsigned int)v5 + 1;
    dword_140033430 = v6;
    if (v6 - (v1 < a4 ? 1 : (unsigned int)v2) >= 0x80000000U) {
      break;
    }
    v7 = sub_140019c30(v5 + 1, a2, a3, 10);
    if ((int)v7 != 0) {
      // never ran
      sub_140013e38();
      v8 = sub_140013f38();
      v9 = 0;
      *v8 = v4;
      return (unsigned __int64)sub_140019194(12) & 0xffffffffffffff00ULL | (unsigned __int64)v9;
    }
    v10 = sub_140013f38();
    *v10 = 0;
    v11 = sub_14001a010(a1, 0);
    if ((int)v11 != 0) {
      v12 = sub_140013f38();
      if (*v12 != 13) {
        v8 = sub_140013f38();
        v9 = 1;
        *v8 = v4;
        return (unsigned __int64)sub_140019194(12) & 0xffffffffffffff00ULL | (unsigned __int64)v9;
      }
    }
  }
  v8 = sub_140013f38();
  v9 = 0;
  *v8 = v4;
  return (unsigned __int64)sub_140019194(12) & 0xffffffffffffff00ULL | (unsigned __int64)v9;
}

// function at 0x11908, read from the machine it runs on

__int64 sub_140011908(_QWORD a1, _QWORD a2)
{

  return sub_140011534(a1, a2);
}

// function at 0x11b74, read from the machine it runs on

__int64 sub_140011b74(void)
{

  return dword_1400414e8;
}

// function at 0x11b7c, read from the machine it runs on

void sub_140011b7c(int a1)
{

  (*(int *)&dword_1400414e8) = a1;
  return;
}

// function at 0x11ba4, read from the machine it runs on

void sub_140011ba4(_QWORD a1)
{

  qword_1400414f0 = a1;
  return;
}

// function at 0x11c1c, read from the machine it runs on

void sub_140011c1c(_WORD *a1, void **a2, unsigned __int16 *a3, __int64 *a4, __int64 *a5)
{
  unsigned __int8 v1;
  unsigned __int16 v2;
  unsigned __int16 *v3;
  unsigned __int8 v4;
  unsigned int v5;
  unsigned __int8 v6;
  unsigned __int16 v7;

  // in the run, nobody used what it leaves in rax or xmm0 when it comes back: it is not said here
  *a5 = 0;
  *a4 = 1;
  if (a2 != (void **)0x0) {
    *a2 = (void *)a3;
    a2++;
  }
  v1 = 0;
  while (true) {
    if (*a1 == 34) {
      v2 = 34;
      v1 = v1 == 0;
    }
    else {
      (*a5)++;
      if (a3 != (_WORD *)0x0) {
        *a3 = *a1;
        a3++;
      }
      v2 = *a1;
      if (v2 == 0) {
        break;
      }
    }
    v3 = a1 + 1;
    if (v1 == 0) {
      if (v2 != 32 && v2 != 9) {
        a1 = v3;
        v1 = 0;
        continue;
      }
      a1++;
      if (a3 == (_WORD *)0x0) {
        goto LABEL_140011cb1;
      }
      a3[-1] = 0;
      goto LABEL_140011cb1;
    }
    a1 = v3;
  }
LABEL_140011cb1:
  v4 = 0;
LABEL_140011cba:
  while (*a1 != 0) {
    // never ran
    while (true) {
      if (*a1 != 32 && *a1 != 9) {
        break;
      }
      a1++;
    }
    if (*a1 == 0) {
      goto LABEL_140011d90;
    }
    if (a2 != (void **)0x0) {
      *a2 = (void *)a3;
      a2++;
    }
    (*a4)++;
    while (true) {
      v5 = 0;
      while (*a1 == 92) {
        a1++;
        v5++;
      }
      if (*a1 == 34) {
        if ((v5 & 1) == 0) {
          if (v4 != 0 && a1[1] == 34) {
            a1++;
            v6 = 1;
          }
          else {
            v4 = v4 == 0;
            v6 = 0;
          }
        }
        else {
          v6 = 1;
        }
        v5 >>= 1;
      }
      else {
        v6 = 1;
      }
      while (v5 != 0) {
        if (a3 != (_WORD *)0x0) {
          *a3 = 92;
          a3++;
        }
        (*a5)++;
        v5--;
      }
      v7 = *a1;
      if (v7 == 0) {
        break;
      }
      if (v4 == 0) {
        if (v7 == 32) {
          goto LABEL_140011d7b;
        }
        if (v7 == 9) {
          goto LABEL_140011d7b;
        }
      }
      if (v6 != 0) {
        if (a3 != (_WORD *)0x0) {
          *a3 = v7;
          a3++;
        }
        (*a5)++;
      }
      a1++;
      continue;
LABEL_140011d7b:
      if (a3 != (_WORD *)0x0) {
        *a3 = 0;
        a3++;
      }
      (*a5)++;
      goto LABEL_140011cba;
    }
    goto LABEL_140011d7b;
  }
LABEL_140011d90:
  if (a2 != (void **)0x0) {
    *a2 = (void *)0x0;
  }
  (*a4)++;
  return;
}

// function at 0x11db4, read from the machine it runs on

__int64 sub_140011db4(unsigned __int64 a1, unsigned __int64 a2, unsigned __int64 a3)
{
  __int64 v1;

  if (a1 < 0x1fffffffffffffffULL && (a2 < 0xffffffffffffffffULL / a3 && a2 * a3 < 0xffffffffffffffffULL - (a1 << 3))) {
    v1 = (__int64)calloc(a2 * a3 + (a1 << 3), 1);
    free((void *)0x0);
    return v1;
  }
  return 0;
}

// function at 0x11e18, read from the machine it runs on

__int64 sub_140011e18(int a1)
{
  unsigned __int16 *v1;
  __int64 v2;
  __int64 v3;
  int *v4;
  unsigned __int8 v5;
  __int64 v6;
  __int64 *v7;
  int v8;
  __int64 *v9;
  int v10;
  int *v11;
  _BYTE auStack_res10 [24];

  if (a1 == 1 || a1 == 2) {
    GetModuleFileNameW(0,&word_140041500, 260);
    v1 = (_WORD *)(*(void **)&qword_1400414a0);
    qword_1400414a8 = (__int64)&word_140041500;
    if (v1 == (_WORD *)0x0 || *v1 == 0) {
      v1 = (_WORD *)&word_140041500;
    }
    *(__int64 *)((__int64)auStack_res10 + 8) = 0;
    *(__int64 *)((__int64)auStack_res10 + 0x10) = 0;
    sub_140011c1c(v1, 0, 0,(void *)((__int64)auStack_res10 + 8),(__int64 *)((__int64)auStack_res10 + 0x10));
    v2 = *(__int64 *)((__int64)auStack_res10 + 8);
    v3 = sub_140011db4(v2,*(__int64 *)((__int64)auStack_res10 + 0x10), 2);
    if (v3 == 0) {
      // never ran
      v4 = sub_140013f38();
      *v4 = 12;
      v5 = 12;
    }
    else {
      sub_140011c1c(v1, v3, v3 + v2 * 8,(void *)((__int64)auStack_res10 + 8),(__int64 *)((__int64)auStack_res10 + 0x10));
      if (a1 != 1) {
        *(__int64 *)auStack_res10 = 0;
        v6 = sub_14001a818(v3, auStack_res10);
        if ((int)v6 == 0) {
          v7 = (__int64 *)*(void **)auStack_res10;
          if (*v7 == 0) {
            v8 = 0;
          }
          else {
            v9 = v7;
            v10 = 0;
            while (true) {
              if (v9[1] == 0) {
                v8 = v10 + 1;
                break;
              }
              v9++;
              v10++;
            }
          }
          dword_140041480[0] = v8;
          *(__int64 *)auStack_res10 = 0;
          qword_140041490[0] = (__int64)v7;
          sub_140012fe8(0);
          *(__int64 *)auStack_res10 = 0;
          v5 = 0;
          sub_140012fe8(v3);
          return v5;
        }
        sub_140012fe8(*(__int64 *)auStack_res10);
        *(__int64 *)auStack_res10 = 0;
        sub_140012fe8(v3);
        return (unsigned int)v6;
      }
      qword_140041490[0] = v3;
      dword_140041480[0] = *(int *)((__int64)auStack_res10 + 8) - 1;
      v5 = 0;
    }
    v3 = 0;
    sub_140012fe8(v3);
    return v5;
  }
  v11 = sub_140013f38();
  *v11 = 22;
  sub_140013e18();
  return 22;
}

// function at 0x11f8c, read from the machine it runs on

__int64 sub_140011f8c(void)
{
  __int64 v1;
  __int64 v2;
  __int64 v3;

  v1 = qword_140041710;
  if (v1 != 0) {
    return v1;
  }
  if (qword_140041718 != 0) {
    v2 = sub_14001201c();
    if ((int)v2 == 0) {
      v3 = sub_140012334();
      return (int)v3 != 0 ? 0 : qword_140041710;
    }
  }
  return 0;
}

// function at 0x11fd4, read from the machine it runs on

__int64 sub_140011fd4(void)
{
  __int64 v1;
  __int64 v2;
  __int64 v3;

  v1 = qword_140041718;
  if (v1 != 0) {
    return v1;
  }
  if (qword_140041710 != 0) {
    // never ran
    v2 = sub_140012088();
    if ((int)v2 == 0) {
      v3 = sub_140012408();
      return (int)v3 != 0 ? 0 : qword_140041718;
    }
  }
  return 0;
}

// function at 0x1201c, read from the machine it runs on

__int64 sub_14001201c(void)
{
  void *v1;
  unsigned int v2;
  __int64 v3;

  if (qword_140041710 != 0) {
    return 0;
  }
  sub_14001af1c();
  v1 = sub_14001b2ac();
  if (v1 == (void *)0x0) {
    v2 = 0xffffffffU;
  }
  else {
    v3 = sub_1400120f0(v1);
    if (v3 == 0) {
      v2 = 0xffffffffU;
    }
    else {
      qword_140041728 = v3;
      qword_140041710 = v3;
      v2 = 0;
    }
    free((void *)0x0);
  }
  free(v1);
  return v2;
}

// function at 0x12088, read from the machine it runs on

__int64 sub_140012088(void)
{
  void *v1;
  unsigned int v2;
  __int64 v3;

  if (qword_140041718 != 0) {
    return 0;
  }
  v1 = sub_14001b3b0();
  if (v1 == (void *)0x0) {
    v2 = 0xffffffffU;
  }
  else {
    v3 = sub_1400121ec(v1);
    if (v3 == 0) {
      v2 = 0xffffffffU;
    }
    else {
      qword_140041720 = v3;
      qword_140041718 = v3;
      v2 = 0;
    }
    free((void *)0x0);
  }
  free(v1);
  return v2;
}

// function at 0x120f0, read from the machine it runs on

__int64 sub_1400120f0(_BYTE *a1)
{
  unsigned __int8 *v1;
  __int64 v2;
  __int64 v3;
  __int64 *v4;
  __int64 *v5;
  __int64 v6;
  __int64 v7;
  __int64 error;

  v1 = a1;
  v2 = 0;
  while (*v1 != 0) {
    if (*v1 != '=') {
      v2++;
    }
    v3 = -1;
    while (true) {
      if (v1[v3 + 1] == 0) {
        v1 = v1 + v3 + 2;
        break;
      }
      v3++;
    }
  }
  v4 = (__int64 *)calloc(v2 + 1, 8);
  if (v4 == (__int64 *)0x0) {
    v4 = (__int64 *)0x0;
  }
  else {
    v5 = v4;
    while (*a1 != 0) {
      for (v6 = -1; a1[v6 + 1] != 0; v6++) {
      }
      if (*a1 != '=') {
        v7 = (__int64)calloc(v6 + 2, 1);
        if (v7 == 0) {
          // never ran
          sub_1400122f0(v4);
          free((void *)0x0);
          v4 = (__int64 *)0x0;
          break;
        }
        error = sub_140013088(v7, v6 + 2, a1);
        if ((int)error != 0) {
          // never ran
          sub_140013e38();
        }
        *v5 = v7;
        free((void *)0x0);
        v5++;
      }
      a1 = a1 + v6 + 2;
    }
  }
  free((void *)0x0);
  return (__int64)v4;
}

// function at 0x121ec, read from the machine it runs on

__int64 sub_1400121ec(_WORD *a1)
{
  unsigned __int16 *v1;
  __int64 v2;
  __int64 v3;
  __int64 *v4;
  __int64 *v5;
  __int64 v6;
  __int64 v7;
  __int64 error;

  v1 = a1;
  v2 = 0;
  while (*v1 != 0) {
    if (*v1 != 61) {
      v2++;
    }
    v3 = -1;
    while (true) {
      if (v1[v3 + 1] == 0) {
        v1 = v1 + v3 + 2;
        break;
      }
      v3++;
    }
  }
  v4 = (__int64 *)calloc(v2 + 1, 8);
  if (v4 == (__int64 *)0x0) {
    v4 = (__int64 *)0x0;
  }
  else {
    v5 = v4;
    while (*a1 != 0) {
      for (v6 = -1; a1[v6 + 1] != 0; v6++) {
      }
      if (*a1 != 61) {
        v7 = (__int64)calloc(v6 + 2, 2);
        if (v7 == 0) {
          // never ran
          sub_1400122f0(v4);
          free((void *)0x0);
          v4 = (__int64 *)0x0;
          break;
        }
        error = sub_1400192d0(v7, v6 + 2, a1);
        if ((int)error != 0) {
          // never ran
          sub_140013e38();
        }
        *v5 = v7;
        free((void *)0x0);
        v5++;
      }
      a1 = a1 + v6 + 2;
    }
  }
  free((void *)0x0);
  return (__int64)v4;
}

// function at 0x12334, read from the machine it runs on

__int64 sub_140012334(void)
{
  struct_113 *v1;
  __int64 v2;
  __int64 v3;
  __int64 length;

  v1 = (*(struct_113 **)&qword_140041718);
  if (v1 != (struct_113 *)0x0) {
    while (true) {
      if (v1->f_0[0] == (struct_195 *)0x0) {
        return 0;
      }
      v2 = WideCharToMultiByte(0, 0, v1->f_0[0], 0xffffffffLL, 0LL, 0LL);
      if ((int)v2 == 0) {
        break;
      }
      v3 = sub_140013140((__int64)(int)v2, 1);
      if (v3 != 0) {
        length = WideCharToMultiByte(0, 0, v1->f_0[0], 0xffffffffLL);
        if ((int)length != 0) {
          sub_140019af8(v3, 0);
          sub_140012fe8(0);
          v1 = (struct_113 *)v1->f_8;
          continue;
        }
      }
      sub_140012fe8(v3);
      break;
    }
  }
  return 0xffffffffLL;
}

// function at 0x124f0, read from the machine it runs on

__int64 sub_1400124f0(void)
{

  return sub_140011f8c();
}

// function at 0x124f8, read from the machine it runs on

__int64 sub_1400124f8(void)
{

  return sub_140011fd4();
}

// function at 0x12538, read from the machine it runs on

__int64 sub_140012538(void)
{
  __int64 v1;
  __int64 v2;

  v1 = qword_140041720;
  if (v1 != 0) {
    return v1;
  }
  v2 = sub_140011fd4();
  qword_140041720 = v2;
  return v2;
}

// function at 0x1255c, read from the machine it runs on

void sub_14001255c(void)
{

  // in the run, nobody used what it leaves in rax or xmm0 when it comes back: it is not said here
  sub_140012088();
  return;
}

// function at 0x12564, read from the machine it runs on

void sub_140012564(__int64 *a1, unsigned __int8 *a2)
{
  void *v1;
  __int64 index;
  __int64 v3;

  // in the run, nobody used what it leaves in rax or xmm0 when it comes back: it is not said here
  v1 = (void *)a2;
  for (index = 0; index != (a2 < (_BYTE *)a1 ? 0 : (__int64)((unsigned __int64)a2 - (unsigned __int64)a1 + 7 >> 3)); index++) {
    v3 = a1[index];
    if (v3 != 0) {
      (*(code *)(*(__int64 *)&off_140023320))(v3, v1);
      (*(code *)v3)();
      v1 = (void *)0x0;
    }
  }
  return;
}

// function at 0x125dc, read from the machine it runs on

__int64 sub_1400125dc(__int64 *a1, void *a2)
{
  void *v1;
  __int64 v2;
  __int64 v3;

  v1 = a2;
  while (a1 != a2) {
    v2 = *a1;
    if (v2 != 0) {
      (*(code *)(*(__int64 *)&off_140023320))(v2, v1);
      v3 = (*(code *)v2)();
      if ((int)v3 != 0) {
        return v3;
      }
      v1 = (void *)0x0;
    }
    a1++;
  }
  return 0;
}

// function at 0x12858, read from the machine it runs on

void sub_140012858(_QWORD a1)
{

  qword_140041738 = a1;
  return;
}

// function at 0x12930, read from the machine it runs on

void sub_140012930(int a1)
{
  struct_116 *v1;
  unsigned int v2;
  int v3;
  int *v4;

  // in the run, nobody used what it leaves in rax or xmm0 when it comes back: it is not said here
  v1 = sub_140017120();
  v2 = (unsigned int)v1->f_3a8;
  if (a1 == -1) {
    // never ran
    dword_14003342c = -1;
  }
  else {
    // never ran
    if (a1 != 0) {
      if (a1 == 1) {
        v3 = v2 | 2;
      }
      else {
        if (a1 != 2) {
          v4 = sub_140013f38();
          *v4 = 22;
          sub_140013e18();
          return;
        }
        v3 = v2 & 0xfffffffdU;
      }
      v1->f_3a8 = v3;
    }
  }
  return;
}

// function at 0x129a4, read from the machine it runs on

void sub_1400129a4(int a1)
{
  int *v1;

  // in the run, nobody used what it leaves in rax or xmm0 when it comes back: it is not said here
  if (a1 == 0 || a1 == 1) {
    _InterlockedExchange((int *)&unk_140041748, a1);
    return;
  }
  v1 = sub_140013f38();
  *v1 = 22;
  sub_140013e18();
  return;
}

// function at 0x129d0, read from the machine it runs on

__int64 sub_1400129d0(void)
{

  return (__int64)&dword_14004174c;
}

// function at 0x129d8, read from the machine it runs on

__int64 sub_1400129d8(_QWORD a1, struct_122 *a2, _QWORD a3, int *a4)
{
  __int64 v1;

  // when an exception passes through it, what it destroys is not written
  sub_140019140(a2->f_0);
  v1 = sub_140012bb4(a3);
  sub_140019194(*a4);
  return (unsigned int)v1;
}

// function at 0x12bb4, read from the machine it runs on

__int64 sub_140012bb4(struct_118 *a1)
{
  struct_119 *v1;
  unsigned __int64 v2;
  unsigned __int64 v3;
  unsigned __int8 v4;
  unsigned __int64 v5;
  __int64 *v6;
  __int64 *v7;
  unsigned __int8 *v8;
  unsigned __int8 v9;
  __int64 v10;
  unsigned __int64 v11;
  __int64 v12;
  __int64 v13;
  unsigned __int64 v14;
  __int64 v15;
  unsigned __int8 v16;
  __int64 v17;
  __int64 v18;
  unsigned __int64 v19;
  __int64 v20;
  __int64 v21;
  unsigned __int8 v22;
  __int64 v23;
  __int64 v24;
  unsigned __int64 v25;
  unsigned __int8 v26;
  __int64 v27;
  void *v28;
  __int64 v29;
  unsigned __int8 *v30;
  __int64 v31;
  __int64 v32;
  unsigned __int8 *v33;
  unsigned __int8 v34;
  __int64 v35;
  void *v36;
  __int64 v37;
  unsigned __int64 v38;
  unsigned __int64 v39;
  unsigned __int64 v40;

  v1 = *(void **)a1->f_0;
  if (v1 != (struct_119 *)0x0) {
    v2 = (*(_QWORD *)&qword_140033010);
    v3 = (unsigned __int64)v1->f_0;
    v4 = (unsigned __int8)((unsigned __int8)v2 & 0x3f);
    v5 = (unsigned __int64)v1->f_10;
    v6 = (__int64 *)((v3 ^ v2) << 64 - v4 | (v3 ^ v2) >> v4);
    v7 = (__int64 *)(((unsigned __int64)v1->f_8 ^ v2) << 64 - v4 | ((unsigned __int64)v1->f_8 ^ v2) >> v4);
    v8 = (_BYTE *)((v5 ^ v2) << 64 - v4 | (v5 ^ v2) >> v4);
    if (v7 == (__int64 *)v8) {
      v9 = (unsigned __int8)((unsigned __int8)v2 & 0x3f);
      v10 = (__int64)v8 - (__int64)v6;
      v11 = (unsigned __int64)(v10 >> 3);
      v12 = (__int64)min(v11, 512) + (__int64)v11;
      v13 = (__int64)((v5 ^ v2) << 64 - v9 | (v5 ^ v2) >> v9) - (__int64)((v3 ^ v2) << 64 - v9 | (v3 ^ v2) >> v9);
      v14 = (unsigned __int64)(v13 >> 3);
      v15 = (__int64)min(v14, 512) + (__int64)v14;
      if ((v15 == 0 ? 32 : (unsigned __int64)v15) >= v14) {
        v16 = (unsigned __int8)((unsigned __int8)v2 & 0x3f);
        v17 = (__int64)((v3 ^ v2) << 64 - v16 | (v3 ^ v2) >> v16);
        v18 = (__int64)((v5 ^ v2) << 64 - v16 | (v5 ^ v2) >> v16) - v17;
        v19 = (unsigned __int64)(v18 >> 3);
        v20 = (__int64)min(v19, 512) + (__int64)v19;
        v6 = sub_14001bd6c(v17, v20 == 0 ? 32 : v20, 8);
        sub_140012fe8(0);
        if (v6 != (__int64 *)0x0) {
          v21 = v12 == 0 ? 32 : v12;
          goto LABEL_140012c90;
        }
      }
      v22 = (unsigned __int8)((unsigned __int8)v2 & 0x3f);
      v23 = (__int64)((v3 ^ v2) << 64 - v22 | (v3 ^ v2) >> v22);
      v24 = (__int64)((v5 ^ v2) << 64 - v22 | (v5 ^ v2) >> v22) - v23;
      v6 = sub_14001bd6c(v23,(v24 >> 3) + 4, 8);
      sub_140012fe8(0);
      if (v6 == (__int64 *)0x0) {
        return 0xffffffffLL;
      }
      v21 = v11 + 4;
LABEL_140012c90:
      v25 = (*(_QWORD *)&qword_140033010);
      v7 = v6 + v11;
      v8 = (_BYTE *)((__int64)v6 + v21 * 8);
      v26 = (unsigned __int8)((unsigned __int8)v2 & 0x3f);
      v27 = (__int64)((v5 ^ v2) << 64 - v26 | (v5 ^ v2) >> v26) - (__int64)((v3 ^ v2) << 64 - v26 | (v3 ^ v2) >> v26);
      v28 = (void *)((__int64)v6 + (v27 >> 3) * 8);
      v29 = v8 < v28 ? 0 : (__int64)((unsigned __int64)v8 - (unsigned __int64)v28 + 7 >> 3);
      if (v29 == 0) {
        v2 = v25;
      }
      else {
        v30 = (_BYTE *)((__int64)v6 + v11 * 8);
        v31 = 0;
        while (true) {
          v32 = v31 + 1;
          *(__int64 *)(v30 + v31 * 8) = (0 << 64 - (unsigned __int8)(64 - ((int)v25 & 0x3f) & 0x3f) | 0 >> (unsigned __int8)(64 - ((int)v25 & 0x3f) & 0x3f)) ^ v25;
          v33 = (_BYTE *)((__int64)v6 + v21 * 8);
          v34 = (unsigned __int8)((unsigned __int8)v2 & 0x3f);
          v35 = (__int64)((v5 ^ v2) << 64 - v34 | (v5 ^ v2) >> v34) - (__int64)((v3 ^ v2) << 64 - v34 | (v3 ^ v2) >> v34);
          v36 = (void *)((__int64)v6 + (v35 >> 3) * 8);
          v37 = v33 < v36 ? 0 : (__int64)((unsigned __int64)v33 - (unsigned __int64)v36 + 7 >> 3);
          v31 = v32;
          if (v32 == v37) {
            v2 = (*(_QWORD *)&qword_140033010);
            break;
          }
        }
      }
    }
    *v7 = (*(_QWORD *)a1->f_8 << 64 - (unsigned __int8)(64 - ((int)v2 & 0x3f) & 0x3f) | *(_QWORD *)a1->f_8 >> (unsigned __int8)(64 - ((int)v2 & 0x3f) & 0x3f)) ^ v2;
    v38 = (*(_QWORD *)&qword_140033010);
    *(__int64 *)*(void **)a1->f_0 = ((unsigned __int64)v6 << 64 - (unsigned __int8)(64 - ((int)v38 & 0x3f) & 0x3f) | (unsigned __int64)v6 >> (unsigned __int8)(64 - ((int)v38 & 0x3f) & 0x3f)) ^ v38;
    v39 = (*(_QWORD *)&qword_140033010);
    *(__int64 *)((__int64)*(void **)a1->f_0 + 8) = ((unsigned __int64)v7 + 8 << 64 - (unsigned __int8)(64 - ((int)v39 & 0x3f) & 0x3f) | (unsigned __int64)v7 + 8 >> (unsigned __int8)(64 - ((int)v39 & 0x3f) & 0x3f)) ^ v39;
    v40 = (*(_QWORD *)&qword_140033010);
    *(__int64 *)((__int64)*(void **)a1->f_0 + 0x10) = ((unsigned __int64)v8 << 64 - (unsigned __int8)(64 - ((int)v40 & 0x3f) & 0x3f) | (unsigned __int64)v8 >> (unsigned __int8)(64 - ((int)v40 & 0x3f) & 0x3f)) ^ v40;
    return 0;
  }
  return 0xffffffffLL;
}

// function at 0x12d90, read from the machine it runs on

__int64 sub_140012d90(_QWORD a1)
{

  return sub_140012e1c(&qword_140041750, a1);
}

// function at 0x12ddc, read from the machine it runs on

__int64 sub_140012ddc(struct_121 *a1)
{
  unsigned __int64 v1;
  __int64 v2;

  if (a1 == (struct_121 *)0x0) {
    return 0xffffffffLL;
  }
  if (a1->f_0 != a1->f_10) {
    return 0;
  }
  v1 = (*(_QWORD *)&qword_140033010);
  v2 = (__int64)(0 << 64 - (unsigned __int8)(64 - ((int)v1 & 0x3f) & 0x3f) | 0 >> (unsigned __int8)(64 - ((int)v1 & 0x3f) & 0x3f)) ^ (__int64)v1;
  a1->f_0 = v2;
  a1->f_8 = v2;
  a1->f_10 = v2;
  return 0;
}

// function at 0x12e1c, read from the machine it runs on

__int64 sub_140012e1c(_QWORD a1, _QWORD a2)
{
  typedef struct {
    int f_0;
    unsigned __int8 unknown_4[4];
    __int64 f_8;
    __int64 *f_10;
    unsigned __int8 unknown_18[16];
  } LocalFrame;
  LocalFrame frame;
  _BYTE auStack_res8 [32];

  *(_QWORD *)((__int64)auStack_res8 + 8) = a2;
  *(_QWORD *)auStack_res8 = a1;
  frame.f_8 = (__int64)auStack_res8;
  frame.f_10 = (__int64 *)((__int64)auStack_res8 + 8);
  *(int *)((__int64)auStack_res8 + 0x18) = 2;
  frame.f_0 = 2;
  return sub_1400129d8((__int64)auStack_res8 + 0x10,&frame,(__int64 *)&frame.f_8,(int *)((__int64)auStack_res8 + 0x18));
}

// function at 0x12e78, read from the machine it runs on

__int64 sub_140012e78(void)
{
  unsigned __int64 v1;
  __int64 v2;
  unsigned __int64 v3;
  __int64 v4;

  if (qword_140041750[0] == qword_140041760) {
    v1 = (*(_QWORD *)&qword_140033010);
    v2 = (__int64)(0 << 64 - (unsigned __int8)(64 - ((int)v1 & 0x3f) & 0x3f) | 0 >> (unsigned __int8)(64 - ((int)v1 & 0x3f) & 0x3f)) ^ (__int64)v1;
    qword_140041750[0] = v2;
    qword_140041758 = v2;
    qword_140041760 = v2;
  }
  if (qword_140041768[0] != qword_140041778) {
    return 1;
  }
  v3 = (*(_QWORD *)&qword_140033010);
  v4 = (__int64)(0 << 64 - (unsigned __int8)(64 - ((int)v3 & 0x3f) & 0x3f) | 0 >> (unsigned __int8)(64 - ((int)v3 & 0x3f) & 0x3f)) ^ (__int64)v3;
  qword_140041768[0] = v4;
  qword_140041770 = v4;
  qword_140041778 = v4;
  return 1;
}

// function at 0x12eac, read from the machine it runs on

__int64 sub_140012eac(void)
{
  unsigned __int64 v1;
  __int64 v2;

  v1 = (*(_QWORD *)&qword_140033010);
  v2 = (__int64)(0 << 64 - (unsigned __int8)(64 - ((int)v1 & 0x3f) & 0x3f) | 0 >> (unsigned __int8)(64 - ((int)v1 & 0x3f) & 0x3f)) ^ (__int64)v1;
  sub_140013d68(v2);
  sub_14001bf18(v2);
  sub_140011064(v2);
  sub_140011ba4(v2);
  sub_140012858(v2);
  return 1;
}

// function at 0x12f98, read from the machine it runs on

__int64 sub_140012f98(void)
{

  return sub_14001be34(&unk_1400284e0,&unk_1400285d0);
}

// function at 0x12fe8, read from the machine it runs on

__int64 sub_140012fe8(_QWORD a1)
{
  __int64 v1;
  int *v2;
  __int64 error_code;

  if (a1 == 0) {
    return 0;
  }
  v1 = HeapFree(qword_140041fa8, 0, a1);
  if ((int)v1 == 0) {
    // never ran
    v2 = sub_140013f38();
    error_code = GetLastError();
    v1 = sub_140013e80((int)error_code);
    *v2 = (int)v1;
  }
  return v1;
}

// function at 0x13028, read from the machine it runs on

__int64 sub_140013028(unsigned __int64 a1)
{
  __int64 v1;
  __int64 v2;
  __int64 v3;
  int *v4;

  if (a1 < 0xffffffffffffffe1ULL) {
    do {
      v1 = HeapAlloc(qword_140041fa8, 0, a1 == 0 ? 1 : (__int64)a1);
      if (v1 != 0) {
        return v1;
      }
      v2 = sub_14001299c();
      if ((int)v2 == 0) {
        break;
      }
      v3 = sub_14001bf20(a1 == 0 ? 1 : (__int64)a1);
    } while ((int)v3 != 0);
  }
  v4 = sub_140013f38();
  *v4 = 12;
  return 0;
}

// function at 0x13088, read from the machine it runs on

__int64 sub_140013088(_BYTE *a1, __int64 a2, __int64 a3)
{
  unsigned __int8 *v1;
  unsigned __int8 v2;
  __int64 v3;
  int *v4;
  int v5;

  if (a1 != (_BYTE *)0x0 && a2 != 0) {
    if (a3 != 0) {
      v1 = a1;
      while (true) {
        v2 = v1[a3 - (__int64)a1];
        *v1 = v2;
        if (v2 == 0) {
          break;
        }
        v3 = a2 - 1;
        if (a2 == 1) {
          goto LABEL_1400130d4;
        }
        a2 = v3;
        v1++;
      }
      v3 = a2;
LABEL_1400130d4:
      if (v3 != 0) {
        return 0;
      }
      *a1 = 0;
      v4 = sub_140013f38();
      v5 = 34;
      *v4 = v5;
      sub_140013e18();
      return (unsigned __int8)v5;
    }
    *a1 = 0;
  }
  v4 = sub_140013f38();
  v5 = 22;
  *v4 = v5;
  sub_140013e18();
  return (unsigned __int8)v5;
}

// function at 0x13140, read from the machine it runs on

__int64 sub_140013140(unsigned __int64 a1, unsigned __int64 a2)
{
  int *v1;
  __int64 v2;
  __int64 v3;
  __int64 v4;
  __int64 v5;
  __int64 v6;

  if (a1 != 0 && 0xffffffffffffffe0ULL / a1 < a2) {
    v1 = sub_140013f38();
    *v1 = 12;
    return 0;
  }
  do {
    v2 = (__int64)a1 * (__int64)a2;
    v3 = HeapAlloc(qword_140041fa8, 8, v2 == 0 ? 1 : v2);
    if (v3 != 0) {
      return v3;
    }
    v4 = sub_14001299c();
    if ((int)v4 == 0) {
      break;
    }
    v5 = (__int64)a1 * (__int64)a2;
    v6 = sub_14001bf20(v5 == 0 ? 1 : v5);
  } while ((int)v6 != 0);
  v1 = sub_140013f38();
  *v1 = 12;
  return 0;
}

// function at 0x13d68, read from the machine it runs on

void sub_140013d68(_QWORD a1)
{

  qword_140041780 = a1;
  return;
}

// function at 0x13e80, read from the machine it runs on

__int64 sub_140013e80(unsigned int a1)
{
  unsigned int index;

  for (index = 0; index < 45; index++) {
    if (a1 == unk_1400285d0[(unsigned __int64)index * 2]) {
      return (unsigned int)unk_1400285d4[(unsigned __int64)index * 2];
    }
  }
  if (a1 >= 19 && a1 <= 36) {
    return 13;
  }
  return (unsigned __int64)(a1 >= 188 && a1 <= 202 ? 8 : 22);
}

// function at 0x13ec8, read from the machine it runs on

__int64 sub_140013ec8(int a1)
{
  struct_135 *v1;
  int *v2;
  struct_136 *v3;
  int *v4;
  __int64 v5;

  v1 = sub_1400171b4();
  if (v1 == (struct_135 *)0x0) {
    v2 = (int *)&dword_140033168;
  }
  else {
    v2 = (int *)&v1->f_24;
  }
  *v2 = a1;
  v3 = sub_1400171b4();
  if (v3 == (struct_136 *)0x0) {
    v4 = (int *)&dword_140033164;
  }
  else {
    v4 = (int *)&v3->f_20;
  }
  v5 = sub_140013e80(a1);
  *v4 = (int)v5;
  return v5;
}

// function at 0x13f38, read from the machine it runs on

__int64 sub_140013f38(void)
{
  __int64 v1;

  v1 = sub_1400171b4();
  if (v1 == 0) {
    return (__int64)&dword_140033164;
  }
  return v1 + 32;
}

// function at 0x13f58, read from the machine it runs on

__int64 sub_140013f58(_QWORD a1, int *a2, void **a3, int *a4)
{
  int v1;
  unsigned __int8 *v2;
  int *v3;
  unsigned int v4;
  __int64 v5;

  // when an exception passes through it, what it destroys is not written
  sub_140010b9c((unsigned __int64)(unsigned int)*a2);
  v1 = *(int *)*a3;
  v2 = (_BYTE *)(qword_140041790[v1 >> 6] + ((unsigned __int64)((unsigned int)v1 & 0x3f) << 6));
  if ((unsigned __int8)(v2[56] & 1) == 0) {
    // never ran
    v3 = sub_140013f38();
    *v3 = 9;
    v4 = 0xffffffffU;
  }
  else {
    v5 = sub_140014070((__int64)v1);
    v4 = (int)v5;
  }
  sub_140010c80((unsigned __int64)(unsigned int)*a4);
  return v4;
}

// function at 0x13fcc, read from the machine it runs on

__int64 sub_140013fcc(__int64 a1)
{
  int *v1;
  int *v2;
  int *v3;
  int *v4;
  __int64 var_18 [3];
  int auStack_res8 [8];

  // the function at 0x140013f58 has an exception path that is not read: it is also given what was put in the stack for it
  auStack_res8[0] = (int)a1;
  if ((int)a1 == -2) {
    // never ran
    v1 = sub_140013f18();
    *v1 = 0;
    v2 = sub_140013f38();
    *v2 = 9;
  }
  else {
    if ((int)a1 >= 0 && ((unsigned int)a1 < (*(_DWORD *)&dword_140041b90) && (unsigned __int8)(*(_BYTE *)(qword_140041790[(int)a1 >> 6] + (a1 << 6 & 0xfc0) + 56) & 1) != 0)) {
      auStack_res8[4] = (int)a1;
      auStack_res8[6] = (int)a1;
      var_18[0] = (__int64)auStack_res8;
      return sub_140013f58((__int64)auStack_res8 + 8, auStack_res8 + 6, var_18, auStack_res8 + 4, auStack_res8);
    }
    v3 = sub_140013f18();
    *v3 = 0;
    v4 = sub_140013f38();
    *v4 = 9;
    sub_140013e18();
  }
  return 0xffffffffLL;
}

// function at 0x14070, read from the machine it runs on

__int64 sub_140014070(__int64 a1)
{
  __int64 v1;
  struct_139 *v2;
  __int64 v3;
  __int64 v4;
  __int64 v5;
  __int64 v6;
  __int64 error_code;
  int v8;

  v1 = sub_140010e90((unsigned __int64)(unsigned int)a1);
  if (v1 != -1) {
    v2 = (struct_139 *)qword_140041790[0];
    if ((int)a1 != 1 || (unsigned __int8)(v2->f_b8 & (unsigned __int8)a1) == 0) {
      if ((int)a1 != 2) {
        goto LABEL_1400140c9;
      }
      if ((unsigned __int8)(v2->f_78 & 1) == 0) {
        goto LABEL_1400140c9;
      }
    }
    v3 = sub_140010e90(2);
    v4 = sub_140010e90(1);
    if (v4 == v3) {
      goto LABEL_14001408a;
    }
LABEL_1400140c9:
    v5 = sub_140010e90((unsigned __int64)(unsigned int)a1);
    v6 = CloseHandle(v5);
    if ((int)v6 == 0) {
      error_code = GetLastError();
      v8 = (int)error_code;
      goto LABEL_1400140e5;
    }
  }
LABEL_14001408a:
  v8 = 0;
LABEL_1400140e5:
  sub_140010dd4((unsigned __int64)(unsigned int)a1);
  *(_BYTE *)(qword_140041790[(int)a1 >> 6] + (a1 << 6 & 0xfc0) + 56) = 0;
  if (v8 == 0) {
    return 0;
  }
  sub_140013ec8(v8);
  return 0xffffffffLL;
}

// function at 0x1412c, read from the machine it runs on

void sub_14001412c(void **a1)
{
  void **v1;
  struct_140 *v2;
  _BYTE auStack_res8 [32];

  // in the run, nobody used what it leaves in rax or xmm0 when it comes back: it is not said here
  // when an exception passes through it, what it destroys is not written
  *a1 = (void *)0x0;
  sub_140019140(8);
  v1 = sub_1400141cc(auStack_res8);
  v2 = *v1;
  *a1 = (void *)v2;
  if (v2 != (struct_140 *)0x0) {
    v2->f_10 = 0;
    v2->f_28 = (void *)0x0;
    v2->f_0 = (_BYTE *)0x0;
    v2->f_8 = (_BYTE *)0x0;
    v2->f_18 = -1;
  }
  sub_140019194(8);
  return;
}

// function at 0x14188, read from the machine it runs on

void sub_140014188(struct_140 *a1)
{

  // in the run, nobody used what it leaves in rax or xmm0 when it comes back: it is not said here
  a1->f_0 = (_BYTE *)0x0;
  a1->f_8 = (_BYTE *)0x0;
  a1->f_10 = 0;
  a1->f_18 = -1;
  a1->f_1c = 0;
  a1->f_20 = 0;
  a1->f_28 = (void *)0x0;
  _InterlockedExchange((int *)&a1->f_14, 0);
  return;
}

// function at 0x141cc, read from the machine it runs on

__int64 sub_1400141cc(void **a1)
{
  struct_141 *v1;
  int v2;
  void **v3;
  struct_142 *v4;
  unsigned int v5;
  unsigned int v6;
  __int64 v7;
  struct_142 *v8;

  v1 = (*(struct_141 **)&qword_1400414b8);
  v2 = dword_1400414b0;
  v3 = (void **)&v1->f_18;
  while ((__int64)v3 != (__int64)v1 + (__int64)v2 * 8) {
    v4 = *v3;
    if (v4 != (struct_142 *)0x0) {
      if ((v4->f_14 & 0x2000) == 0) {
        sub_14000ba10(v4);
        v5 = v4->f_14;
        while (true) {
          v6 = (unsigned int)_InterlockedCompareExchange((int *)&v4->f_14, v5 | 0x2000, v5);
          if (v5 == v6) {
            break;
          }
          v5 = v6;
        }
        if ((v6 & 0x2000) == 0) {
          *a1 = (void *)v4;
          return (__int64)a1;
        }
        sub_14000ba1c(v4);
      }
      v3++;
      continue;
    }
    v7 = sub_140013140(1, 88);
    *v3 = (void *)v7;
    sub_140012fe8(0);
    v8 = *v3;
    if (v8 == (struct_142 *)0x0) {
      *a1 = (void *)0x0;
      return (__int64)a1;
    }
    v8->f_18 = -1;
    sub_140016498((__int64)*v3 + 0x30, 4000, 0);
    v4 = *v3;
    _InterlockedOr((int *)&v4->f_14, 8192);
    sub_14000ba10(v4);
    *a1 = (void *)v4;
    return (__int64)a1;
  }
  *a1 = (void *)0x0;
  return (__int64)a1;
}

// function at 0x142b8, read from the machine it runs on

void sub_1400142b8(struct_140 *a1)
{

  // in the run, nobody used what it leaves in rax or xmm0 when it comes back: it is not said here
  if ((a1->f_14 & 0x2000) == 0) {
    return;
  }
  if ((a1->f_14 & 0x40) == 0) {
    return;
  }
  sub_140012fe8(a1->f_8);
  _InterlockedAnd((int *)&a1->f_14,-321);
  a1->f_8 = (_BYTE *)0x0;
  a1->f_0 = (_BYTE *)0x0;
  a1->f_10 = 0;
  return;
}

// function at 0x14828, read from the machine it runs on

__int64 sub_140014828(__int64 a1, _QWORD a2, unsigned int a3)
{
  int *v1;
  int *v2;
  int *v3;
  int *v4;
  unsigned int v5;
  __int64 v6;
  int *v7;
  int *v8;
  int *v9;
  int *v10;

  // when an exception passes through it, what it destroys is not written
  if ((int)a1 == -2) {
    // never ran
    v1 = sub_140013f18();
    *v1 = 0;
    v2 = sub_140013f38();
    *v2 = 9;
  }
  else {
    if ((int)a1 >= 0 && ((unsigned int)a1 < (*(_DWORD *)&dword_140041b90) && (unsigned __int8)(*(_BYTE *)(qword_140041790[(int)a1 >> 6] + (a1 << 6 & 0xfc0) + 56) & 1) != 0)) {
      if (a3 < 0x80000000U) {
        sub_140010b9c((unsigned __int64)(unsigned int)a1);
        if ((unsigned __int8)(*(_BYTE *)(qword_140041790[(int)a1 >> 6] + (a1 << 6 & 0xfc0) + 56) & 1) == 0) {
          // never ran
          v3 = sub_140013f38();
          *v3 = 9;
          v4 = sub_140013f18();
          *v4 = 0;
          v5 = 0xffffffffU;
        }
        else {
          v6 = sub_140014940((unsigned __int64)(unsigned int)a1, a2,(unsigned __int64)a3);
          v5 = (int)v6;
        }
        sub_140010c80((unsigned __int64)(unsigned int)a1);
        return v5;
      }
      v7 = sub_140013f18();
      *v7 = 0;
      v8 = sub_140013f38();
      *v8 = 22;
    }
    else {
      v9 = sub_140013f18();
      *v9 = 0;
      v10 = sub_140013f38();
      *v10 = 9;
    }
    sub_140013e18();
  }
  return 0xffffffffLL;
}

// function at 0x14940, read from the machine it runs on

__int64 sub_140014940(__int64 a1, struct_146 *a2, unsigned __int64 a3)
{
  typedef struct {
    unsigned __int8 unknown_0[8];
    __int64 f_8;
    __int64 f_10;
    __int64 f_18;
    __int64 f_20;
    unsigned __int8 unknown_28[64];
  } LocalFrame;
  int *v1;
  int *v2;
  __int64 v3;
  unsigned __int8 *v4;
  unsigned __int8 *v5;
  unsigned __int8 v6;
  struct_146 *v7;
  struct_146 *v8;
  unsigned int v9;
  unsigned int v10;
  int *v11;
  int *v12;
  int v13;
  __int64 v14;
  unsigned int v15;
  int *v16;
  int *v17;
  unsigned __int8 *v18;
  unsigned __int8 v19;
  unsigned __int8 *v20;
  int v21;
  unsigned __int8 v22;
  unsigned __int8 v23;
  unsigned __int8 v24;
  __int64 v25;
  __int64 v26;
  __int64 v27;
  __int64 error_code;
  int v29;
  __int64 v30;
  unsigned int v31;
  __int64 error_code2;
  int *v33;
  int *v34;
  __int64 v35;
  unsigned __int16 *v36;
  unsigned __int16 *v37;
  unsigned __int16 *v38;
  unsigned __int16 *v39;
  unsigned __int16 v40;
  unsigned __int8 *v41;
  __int64 v42;
  __int64 v43;
  int *v44;
  int *v45;
  int *v46;
  int *v47;
  LocalFrame frame;
  int local_res20;

  if ((int)a1 == -2) {
    // never ran
    v1 = sub_140013f18();
    *v1 = 0;
    v2 = sub_140013f38();
    *v2 = 9;
  }
  else {
    if ((int)a1 >= 0 && (unsigned int)a1 < (*(_DWORD *)&dword_140041b90)) {
      frame.f_18 = 1;
      v3 = (__int64)((int)a1 >> 6);
      frame.f_10 = v3;
      v4 = (_BYTE *)qword_140041790[v3];
      if ((unsigned __int8)(v4[(a1 << 6 & 0xfc0) + 56] & 1) != 0) {
        if ((unsigned int)a3 < 0x80000000U) {
          if ((int)a3 != 0 && (unsigned __int8)(v4[(a1 << 6 & 0xfc0) + 56] & 2) == 0) {
            if (a2 == (struct_146 *)0x0) {
              goto LABEL_1400149d6;
            }
            v5 = v4 + (a1 << 6 & 0xfc0);
            v6 = v5[57];
            frame.f_8 = *(__int64 *)(v5 + 40);
            if (v6 != 1) {
              if (v6 == 2 && (a3 & 1) != 0) {
                goto LABEL_140014a52;
              }
              v7 = a2;
              v8 = (struct_146 *)0x0;
              v9 = (int)a3;
              goto LABEL_140014ae8;
            }
            if ((a3 & 1) == 0) {
              v10 = (unsigned int)a3 >> 1;
              v7 = sub_140013028((unsigned __int64)max(v10, 4));
              sub_140012fe8(0);
              sub_140012fe8(0);
              if (v7 == (struct_146 *)0x0) {
                // never ran
                v11 = sub_140013f38();
                *v11 = 12;
                v12 = sub_140013f18();
                *v12 = 8;
                v13 = -1;
                sub_140012fe8(v7);
                return (unsigned int)v13;
              }
              v14 = sub_1400150ec((unsigned __int64)(unsigned int)a1, 0, 1);
              *(__int64 *)(qword_140041790[(int)a1 >> 6] + (a1 << 6 & 0xfc0) + 48) = v14;
              v15 = (unsigned int)a3 >> 1;
              v8 = v7;
              v9 = (int)max(v15, 4);
              goto LABEL_140014ae8;
            }
LABEL_140014a52:
            v16 = sub_140013f18();
            *v16 = 0;
            v17 = sub_140013f38();
            *v17 = 22;
            sub_140013e18();
            v7 = (struct_146 *)0x0;
            v13 = -1;
            sub_140012fe8(v7);
            return (unsigned int)v13;
LABEL_140014ae8:
            v18 = (_BYTE *)qword_140041790[(int)a1 >> 6];
            frame.f_20 = (__int64)v7;
            v19 = v18[(a1 << 6 & 0xfc0) + 56];
            if ((unsigned __int8)(v19 & 8) == 0 && (unsigned __int8)(v19 & 0x40) == 0) {
              v20 = (_BYTE *)v7;
              v21 = 0;
            }
            else {
              v22 = v18[(a1 << 6 & 0xfc0) + 58];
              if (v22 == 10) {
                v20 = (_BYTE *)v7;
                v21 = 0;
              }
              else if (v9 == 0) {
                v20 = (_BYTE *)v7;
                v21 = 0;
              }
              else {
                v7->f_0 = v22;
                v20 = (_BYTE *)&v7->f_1;
                *(_BYTE *)(qword_140041790[(int)a1 >> 6] + (a1 << 6 & 0xfc0) + 58) = 10;
                if (v6 == 0) {
                  v21 = 1;
                  v9--;
                }
                else {
                  v23 = *(_BYTE *)(qword_140041790[(int)a1 >> 6] + (a1 << 6 & 0xfc0) + 59);
                  if (v23 == 10) {
                    v21 = 1;
                    v9--;
                  }
                  else if (v9 == 1) {
                    v21 = 1;
                    v9 = 0;
                  }
                  else {
                    v7->f_1 = v23;
                    v20 = (_BYTE *)&v7->f_2;
                    *(_BYTE *)(qword_140041790[(int)a1 >> 6] + (a1 << 6 & 0xfc0) + 59) = 10;
                    if (v6 == 1) {
                      v24 = *(_BYTE *)(qword_140041790[(int)a1 >> 6] + (a1 << 6 & 0xfc0) + 60);
                      if (v24 == 10) {
                        v21 = 2;
                        v9 -= 2;
                      }
                      else if (v9 == 2) {
                        v21 = 2;
                        v9 = 0;
                      }
                      else {
                        v7->f_2 = v24;
                        *(_BYTE *)(qword_140041790[(int)a1 >> 6] + (a1 << 6 & 0xfc0) + 60) = 10;
                        v20 = (_BYTE *)((__int64)v7 + 3);
                        v21 = 3;
                        v9 -= 3;
                      }
                    }
                    else {
                      v21 = 2;
                      v9 -= 2;
                    }
                  }
                }
              }
            }
            v25 = sub_14001c114((unsigned __int64)(unsigned int)a1);
            if ((int)v25 != 0) {
              // never ran
              if (*(char *)(qword_140041790[frame.f_10] + (a1 << 6 & 0xfc0) + 56) < 0) {
                v26 = GetConsoleMode(frame.f_8,&frame);
                if ((int)v26 != 0) {
                  if (v6 != 2) {
                    goto LABEL_140014c17;
                  }
                  v27 = ReadConsoleW(frame.f_8, v20,(unsigned __int64)(v9 >> 1),&local_res20, 0LL);
                  if ((int)v27 == 0) {
                    error_code = GetLastError();
                    v29 = (int)error_code;
                    goto LABEL_140014bed;
                  }
                  v13 = v21 + local_res20 * 2;
                  goto LABEL_140014c52;
                }
              }
            }
            *(_BYTE *)((__int64)&frame + 0x18) = 0;
LABEL_140014c17:
            v30 = ReadFile(frame.f_8, v20,(unsigned __int64)v9,&local_res20, 0LL);
            if ((int)v30 != 0) {
              v31 = (unsigned int)local_res20;
              if ((unsigned int)a3 >= v31) {
                v13 = v21 + v31;
                goto LABEL_140014c52;
              }
            }
            error_code2 = GetLastError();
            if ((int)error_code2 == 5) {
              v33 = sub_140013f38();
              *v33 = 9;
              v34 = sub_140013f18();
              *v34 = 5;
              v7 = v8;
              v13 = -1;
              sub_140012fe8(v7);
              return (unsigned int)v13;
            }
            if ((int)error_code2 == 109) {
              v7 = v8;
              v13 = 0;
              sub_140012fe8(v7);
              return (unsigned int)v13;
            }
            v29 = (int)error_code2;
LABEL_140014bed:
            sub_140013ec8(v29);
            v7 = v8;
            v13 = -1;
            sub_140012fe8(v7);
            return (unsigned int)v13;
LABEL_140014c52:
            v35 = frame.f_10;
            if (*(char *)(qword_140041790[v35] + (a1 << 6 & 0xfc0) + 56) < 0) {
              if (v6 == 2) {
                if ((unsigned __int8)frame.f_18 != 0) {
                  v36 = (_WORD *)frame.f_20;
                  v37 = v36 + 1;
                  v38 = v36;
                  v39 = v36;
                  while ((unsigned __int64)v38 < (unsigned __int64)v36 + ((unsigned __int64)v13 >> 1) * 2) {
                    // never ran
                    v40 = *v38;
                    if (v40 == 26) {
                      v41 = (_BYTE *)(qword_140041790[v35] + (a1 << 6 & 0xfc0) + 56);
                      *v41 |= 2;
                      goto LABEL_140014d14;
                    }
                    if (v40 == 13 && ((unsigned __int64)v37 < (unsigned __int64)v36 + ((unsigned __int64)v13 >> 1) * 2 && *v37 == 10)) {
                      *v39 = 10;
                      v37 += 2;
                      v38 += 2;
                    }
                    else {
                      *v39 = v40;
                      v37++;
                      v38++;
                    }
                    v39++;
                  }
LABEL_140014d14:
                  v7 = v8;
                  v13 = (int)((__int64)v39 - (__int64)v36 >> 1) * 2;
                  sub_140012fe8(v7);
                  return (unsigned int)v13;
                }
                v42 = sub_1400142f8((unsigned __int64)(unsigned int)a1, frame.f_20,(unsigned __int64)v13 >> 1);
                v13 = (int)v42;
              }
              else {
                // never ran
                v43 = sub_140014528((unsigned __int64)(unsigned int)a1, v20,(__int64)v13, a2,(unsigned int)a3 >> 1);
                v13 = (int)v43;
              }
              v7 = v8;
              sub_140012fe8(v7);
              return (unsigned int)v13;
            }
            v7 = v8;
            sub_140012fe8(v7);
            return (unsigned int)v13;
          }
          return 0;
        }
LABEL_1400149d6:
        v44 = sub_140013f18();
        *v44 = 0;
        v45 = sub_140013f38();
        *v45 = 22;
        goto LABEL_140014d85;
      }
    }
    v46 = sub_140013f18();
    *v46 = 0;
    v47 = sub_140013f38();
    *v47 = 9;
LABEL_140014d85:
    sub_140013e18();
  }
  return 0xffffffffLL;
}

// function at 0x14da8, read from the machine it runs on

__int64 sub_140014da8(struct_140 *a1)
{
  int *v1;
  unsigned int v2;
  __int64 v3;
  __int64 v4;
  unsigned int v5;
  __int64 v6;
  __int64 v7;
  __int64 v8;
  __int64 v9;
  unsigned __int8 *v10;
  char v11;
  unsigned __int8 *v12;
  unsigned __int8 v13;
  unsigned int v14;

  // no call of it is known and it sets rdx before it returns: a second value it may give back is not written
  if (a1 == (struct_140 *)0x0) {
    // never ran
    v1 = sub_140013f38();
    *v1 = 22;
    sub_140013e18();
  }
  else if ((a1->f_14 & 0x2000) != 0 && (a1->f_14 & 0x1000) == 0) {
    if ((a1->f_14 & 2) == 0) {
      _InterlockedOr((int *)&a1->f_14, 1);
      v2 = (unsigned int)a1->f_14;
      if ((v2 & 0x40) == 0 && (v2 & 0x80) == 0 && (v2 & 0x400) == 0) {
        sub_14001c174(a1);
      }
      a1->f_0 = a1->f_8;
      v3 = sub_1400102c8(a1);
      v4 = sub_140014828((unsigned __int64)(unsigned int)v3, a1->f_8, a1->f_20);
      a1->f_10 = (int)v4;
      if ((int)v4 != -1 && (int)v4 != 0) {
        v5 = (unsigned int)a1->f_14;
        if ((v5 & 2) == 0 && (v5 & 4) == 0) {
          v6 = sub_1400102c8(a1);
          if ((int)v6 != -1) {
            v7 = sub_1400102c8(a1);
            if ((int)v7 != -2) {
              v8 = sub_1400102c8(a1);
              v9 = sub_1400102c8(a1);
              v10 = (_BYTE *)((v9 << 6 & 0xfc0) + qword_140041790[(int)v8 >> 6]);
              goto LABEL_140014ef0;
            }
          }
          v10 = (_BYTE *)&byte_140033270;
LABEL_140014ef0:
          v11 = (char)v10[56];
          if ((unsigned __int8)((unsigned __int8)v11 & 2) != 0 && v11 <= -1) {
            // never ran
            _InterlockedOr((int *)&a1->f_14, 32);
          }
        }
        if (a1->f_20 == 512 && ((a1->f_14 & 0x40) != 0 && (a1->f_14 & 0x100) == 0)) {
          a1->f_20 = 4096;
        }
        a1->f_10--;
        v12 = a1->f_0;
        v13 = *v12;
        a1->f_0 = v12 + 1;
        return v13;
      }
      v14 = (unsigned int)((int)v4 != 0) << 3;
      _InterlockedOr((int *)&a1->f_14, v14 + 8);
      a1->f_10 = 0;
    }
    else {
      // never ran
      _InterlockedOr((int *)&a1->f_14, 16);
    }
  }
  return 0xffffffffLL;
}

// function at 0x14f50, read from the machine it runs on

__int64 sub_140014f50(_QWORD a1)
{

  return sub_140014da8(a1);
}

// function at 0x14f58, read from the machine it runs on

__int64 sub_140014f58(__int64 a1, _QWORD a2, int a3)
{
  int *v1;
  int *v2;
  int *v3;
  int *v4;
  __int64 v5;
  int *v6;
  int *v7;

  // when an exception passes through it, what it destroys is not written
  if ((int)a1 == -2) {
    // never ran
    v1 = sub_140013f18();
    *v1 = 0;
    v2 = sub_140013f38();
    *v2 = 9;
  }
  else {
    if ((int)a1 >= 0 && ((unsigned int)a1 < (*(_DWORD *)&dword_140041b90) && (unsigned __int8)(*(_BYTE *)(qword_140041790[(int)a1 >> 6] + (a1 << 6 & 0xfc0) + 56) & 1) != 0)) {
      sub_140010b9c((unsigned __int64)(unsigned int)a1);
      if ((unsigned __int8)(*(_BYTE *)(qword_140041790[(int)a1 >> 6] + (a1 << 6 & 0xfc0) + 56) & 1) == 0) {
        // never ran
        v3 = sub_140013f38();
        *v3 = 9;
        v4 = sub_140013f18();
        *v4 = 0;
        v5 = -1;
      }
      else {
        v5 = sub_140015048((unsigned __int64)(unsigned int)a1, a2, a3);
      }
      sub_140010c80((unsigned __int64)(unsigned int)a1);
      return v5;
    }
    v6 = sub_140013f18();
    *v6 = 0;
    v7 = sub_140013f38();
    *v7 = 9;
    sub_140013e18();
  }
  return -1;
}

// function at 0x15048, read from the machine it runs on

__int64 sub_140015048(__int64 a1, _QWORD a2, unsigned int a3)
{
  __int64 v1;
  int *v2;
  __int64 v3;
  __int64 error_code;
  __int64 v5;
  unsigned __int8 *v6;
  __int64 local_res20;

  v1 = sub_140010e90((unsigned __int64)(unsigned int)a1);
  if (v1 == -1) {
    // never ran
    v2 = sub_140013f38();
    *v2 = 9;
  }
  else {
    v3 = SetFilePointerEx(v1, a2,&local_res20,(unsigned __int64)a3);
    if ((int)v3 == 0) {
      // never ran
      error_code = GetLastError();
      sub_140013ec8((int)error_code);
    }
    else {
      v5 = local_res20;
      if (v5 != -1) {
        v6 = (_BYTE *)(qword_140041790[(int)a1 >> 6] + (a1 << 6 & 0xfc0) + 56);
        *v6 &= 253;
        return v5;
      }
    }
  }
  return -1;
}

// function at 0x150e4, read from the machine it runs on

__int64 sub_1400150e4(_QWORD a1, _QWORD a2, int a3)
{

  return sub_140014f58(a1, a2, a3);
}

// function at 0x150ec, read from the machine it runs on

__int64 sub_1400150ec(_QWORD a1, _QWORD a2, int a3)
{

  return sub_140015048(a1, a2, a3);
}

// function at 0x150f4, read from the machine it runs on

void sub_1400150f4(void)
{
  typedef struct {
    unsigned __int8 unknown_0[66];
    unsigned __int16 f_42;
    unsigned __int8 unknown_44[4];
    struct_148 *f_48;
    unsigned __int8 unknown_50[40];
  } LocalFrame;
  struct_148 *v1;
  int v2;
  int v3;
  int v4;
  unsigned int v5;
  __int64 v6;
  unsigned __int8 *v7;
  __int64 v8;
  __int64 *v9;
  unsigned __int8 *v10;
  __int64 file_type;
  unsigned __int8 *v12;
  LocalFrame frame;

  // in the run, nobody used what it leaves in rax or xmm0 when it comes back: it is not said here
  GetStartupInfoW(&frame);
  if (frame.f_42 == 0) {
    return;
  }
  v1 = frame.f_48;
  if (v1 == (struct_148 *)0x0) {
    return;
  }
  v2 = v1->f_0;
  v3 = min(v2, 8192);
  sub_140010ae4(v3);
  v4 = dword_140041b90;
  v5 = (unsigned int)min(v4, v3);
  v6 = v5;
  if (v5 == 0) {
    return;
  }
  v7 = (_BYTE *)(v2 + (__int64)v1);
  v8 = 0;
  while (true) {
    // never ran
    if (*(__int64 *)(v7 + v8 * 8 + 4) != -1) {
      v9 = (__int64 *)(v7 + v8 * 8 + 4);
      v10 = (_BYTE *)((__int64)v1 + v8 + 4);
      if (*v9 != -2 && (unsigned __int8)(*v10 & 1) != 0) {
        if ((unsigned __int8)(*v10 & 8) == 0) {
          file_type = GetFileType(*v9);
          if ((int)file_type == 0) {
            goto LABEL_1400151b1;
          }
        }
        v12 = (_BYTE *)((v8 << 6 & 0xfc0) + qword_140041790[v8 >> 6]);
        *(__int64 *)(v12 + 40) = *v9;
        v12[56] = *v10;
      }
    }
LABEL_1400151b1:
    if (v6 - v8 == 1) {
      break;
    }
    v8++;
  }
  return;
}

// function at 0x151e0, read from the machine it runs on

void sub_1400151e0(void)
{
  int v1;
  __int64 v2;
  __int64 v3;
  unsigned __int8 *v4;
  __int64 v5;
  __int64 v6;
  int v7;
  __int64 file_type;
  unsigned __int8 *v9;
  unsigned __int8 *v10;
  struct_141 *v11;
  unsigned __int8 *v12;
  unsigned __int8 *v13;
  unsigned __int8 *v14;

  // in the run, nobody used what it leaves in rax or xmm0 when it comes back: it is not said here
  v1 = 0;
  v2 = 0;
  while (true) {
    v3 = *(__int64 *)(((unsigned __int64)(unsigned int)v1 << 6 & 0xfc0) + qword_140041790[v1 >> 6] + 40);
    if (v3 == -2 || v3 == -1) {
      v4 = (_BYTE *)qword_140041790[v1 >> 6];
      v4[((unsigned __int64)(unsigned int)v1 << 6 & 0xfc0) + 56] = 129;
      if (v1 == 0) {
        v5 = 0xfffffff6LL;
      }
      else if (v1 == 1) {
        v5 = 0xfffffff5LL;
      }
      else {
        v5 = 0xfffffff4LL;
      }
      v6 = GetStdHandle(v5);
      if (v6 == -1 || v6 == 0) {
        v7 = 0;
      }
      else {
        file_type = GetFileType(v6);
        v7 = (int)file_type;
      }
      if (v7 == 0) {
        // never ran
        v9 = v4 + ((unsigned __int64)(unsigned int)v1 << 6 & 0xfc0);
        v10 = v9 + 56;
        *v10 |= 64;
        *(__int64 *)(v9 + 40) = -2;
        v11 = (*(struct_141 **)&qword_1400414b8);
        if (v11 != (struct_141 *)0x0) {
          *(int *)((__int64)*(void **)(v2 * 8 + (__int64)v11) + 0x18) = -2;
        }
      }
      else {
        *(__int64 *)(v4 + ((unsigned __int64)(unsigned int)v1 << 6 & 0xfc0) + 40) = v6;
        if ((unsigned __int8)v7 == 2) {
          v12 = v4 + ((unsigned __int64)(unsigned int)v1 << 6 & 0xfc0) + 56;
          *v12 |= 64;
        }
        else {
          // never ran
          if ((unsigned __int8)v7 == 3) {
            v13 = v4 + ((unsigned __int64)(unsigned int)v1 << 6 & 0xfc0) + 56;
            *v13 |= 8;
          }
        }
      }
    }
    else {
      // never ran
      v14 = (_BYTE *)(((unsigned __int64)(unsigned int)v1 << 6 & 0xfc0) + qword_140041790[v1 >> 6] + 56);
      *v14 |= 128;
    }
    if (v1 == 2) {
      break;
    }
    v1++;
    v2++;
  }
  return;
}

// function at 0x152dc, read from the machine it runs on

__int64 sub_1400152dc(void)
{
  __int64 v1;
  unsigned __int8 v2;

  // when an exception passes through it, what it destroys is not written
  sub_140019140(7);
  v1 = sub_140010ae4(0);
  if ((int)v1 == 0) {
    sub_1400150f4();
    sub_1400151e0();
    v2 = 1;
  }
  else {
    v2 = 0;
  }
  return (unsigned __int64)sub_140019194(7) & 0xffffffffffffff00ULL | (unsigned __int64)v2;
}

// function at 0x158f8, read from the machine it runs on

__int64 sub_1400158f8(__int64 a1, _QWORD a2, unsigned int a3)
{
  int *v1;
  int *v2;
  int *v3;
  int *v4;
  unsigned int v5;
  __int64 v6;
  int *v7;
  int *v8;

  // how many arguments the function at 0x1400159e4 takes could not be read: it is given what the registers hold
  // when an exception passes through it, what it destroys is not written
  if ((int)a1 == -2) {
    // never ran
    v1 = sub_140013f18();
    *v1 = 0;
    v2 = sub_140013f38();
    *v2 = 9;
  }
  else {
    if ((int)a1 >= 0 && ((unsigned int)a1 < (*(_DWORD *)&dword_140041b90) && (unsigned __int8)(*(_BYTE *)(qword_140041790[(int)a1 >> 6] + (a1 << 6 & 0xfc0) + 56) & 1) != 0)) {
      sub_140010b9c((unsigned __int64)(unsigned int)a1);
      if ((unsigned __int8)(*(_BYTE *)(qword_140041790[(int)a1 >> 6] + (a1 << 6 & 0xfc0) + 56) & 1) == 0) {
        // never ran
        v3 = sub_140013f38();
        *v3 = 9;
        v4 = sub_140013f18();
        *v4 = 0;
        v5 = 0xffffffffU;
      }
      else {
        v6 = sub_1400159e4((unsigned __int64)(unsigned int)a1, a2,(unsigned __int64)a3);
        v5 = (int)v6;
      }
      sub_140010c80((unsigned __int64)(unsigned int)a1);
      return v5;
    }
    v7 = sub_140013f18();
    *v7 = 0;
    v8 = sub_140013f38();
    *v8 = 9;
    sub_140013e18();
  }
  return 0xffffffffLL;
}

// function at 0x159e4, read from the machine it runs on
// a way not written: it depends on a register nobody gives it
// UNRECOVERED
// function at 0x15cc8, read from the machine it runs on

__int64 sub_140015cc8(unsigned __int8 a1, _QWORD a2)
{
  __int64 v1;
  unsigned int v2;
  struct_140 *v3;
  unsigned __int8 v4;
  struct_140 *v5;
  int v6;
  int v7;
  struct_140 *v8;
  unsigned __int8 *v9;
  __int64 v10;
  struct_140 *v11;
  int v12;
  __int64 v13;
  _BYTE auStack_res8 [32];

  *(_QWORD *)((__int64)auStack_res8 + 8) = a2;
  *(_BYTE *)auStack_res8 = a1;
  v1 = sub_1400102c8(a2);
  v2 = *(_DWORD *)((__int64)*(void **)((__int64)auStack_res8 + 8) + 0x14);
  if ((v2 & 0x40) == 0 && (v2 & 0x80) == 0) {
    // never ran
    v3 = sub_1400158f8((unsigned __int64)(unsigned int)v1, auStack_res8, 1);
    v4 = (int)(__int64)v3 == 1;
  }
  else {
    v5 = *(void **)((__int64)auStack_res8 + 8);
    v6 = *(int *)v5;
    v7 = *(int *)((__int64)v5 + 8);
    v5->f_0 = (_BYTE *)((__int64)v5->f_8 + 1);
    v8 = *(void **)((__int64)auStack_res8 + 8);
    v8->f_10 = v8->f_20 - 1;
    if (v6 - v7 < 1) {
      if ((int)v1 == -2 || (int)v1 == -1) {
        v9 = (_BYTE *)&byte_140033270;
      }
      else {
        v9 = (_BYTE *)((v1 << 6 & 0xfc0) + qword_140041790[(int)v1 >> 6]);
      }
      if ((unsigned __int8)(v9[56] & 0x20) != 0) {
        // never ran
        v10 = sub_1400150e4((unsigned __int64)(unsigned int)v1, 0, 2);
        if (v10 == -1) {
          v11 = *(void **)((__int64)auStack_res8 + 8);
          _InterlockedOr((int *)&v11->f_14, 16);
          return -255;
        }
      }
      v12 = 0;
    }
    else {
      v13 = sub_1400158f8((unsigned __int64)(unsigned int)v1,*(__int64 *)((__int64)*(void **)((__int64)auStack_res8 + 8) + 8), v6 - v7);
      v12 = (int)v13;
    }
    v3 = *(void **)((__int64)auStack_res8 + 8);
    *(_BYTE *)v3->f_8 = *(_BYTE *)auStack_res8;
    v4 = v12 == v6 - v7;
  }
  return (unsigned __int64)v3 & 0xffffffffffffff00ULL | (unsigned __int64)v4;
}

// function at 0x15dcc, read from the machine it runs on

__int64 sub_140015dcc(unsigned __int8 a1, struct_140 *a2)
{
  __int64 v1;
  unsigned int v2;
  unsigned int v3;
  struct_140 *v4;
  struct_140 *v5;
  __int64 v6;
  __int64 v7;
  int *v8;
  int *v9;

  v1 = sub_1400102c8(a2);
  v2 = (unsigned int)a2->f_14;
  if ((v2 & 2) != 0 || (v2 & 4) != 0) {
    if ((a2->f_14 & 0x1000) == 0) {
      if ((a2->f_14 & 1) != 0) {
        // never ran
        a2->f_10 = 0;
        if ((a2->f_14 & 8) == 0) {
          _InterlockedOr((int *)&a2->f_14, 16);
          return 0xffffffffLL;
        }
        a2->f_0 = a2->f_8;
        _InterlockedAnd((int *)&a2->f_14,-2);
      }
      _InterlockedOr((int *)&a2->f_14, 2);
      _InterlockedAnd((int *)&a2->f_14,-9);
      a2->f_10 = 0;
      v3 = (unsigned int)a2->f_14;
      if ((v3 & 0x40) == 0 && (v3 & 0x80) == 0 && (v3 & 0x400) == 0) {
        v4 = sub_14000b9a0(1);
        if (a2 != v4) {
          v5 = sub_14000b9a0(2);
          if (a2 != v5) {
            goto LABEL_140015e85;
          }
        }
        v6 = sub_14001c114((unsigned __int64)(unsigned int)v1);
        if ((int)v6 != 0) {
          goto LABEL_140015e8d;
        }
LABEL_140015e85:
        sub_14001c174(a2);
      }
LABEL_140015e8d:
      v7 = sub_140015cc8(a1, a2);
      if ((unsigned __int8)v7 != 0) {
        return a1;
      }
    }
    else {
      // never ran
      v8 = sub_140013f38();
      *v8 = 34;
    }
  }
  else {
    // never ran
    v9 = sub_140013f38();
    *v9 = 9;
  }
  _InterlockedOr((int *)&a2->f_14, 16);
  return 0xffffffffLL;
}

// function at 0x15eb4, read from the machine it runs on

__int64 sub_140015eb4(struct_140 *a1)
{
  __int64 v1;
  struct_140 *v2;
  struct_140 *v3;
  __int64 *v4;
  unsigned int v5;
  __int64 v6;
  __int64 v7;
  void *v8;

  v1 = sub_1400102c8(a1);
  v2 = sub_14001c114((unsigned __int64)(unsigned int)v1);
  if ((int)(__int64)v2 != 0) {
    // never ran
    v3 = sub_14000b9a0(1);
    if (a1 == v3) {
      v4 = (__int64 *)&qword_140041b98;
    }
    else {
      v2 = sub_14000b9a0(2);
      if (a1 != v2) {
        return (unsigned __int64)v2 & 0xffffffffffffff00ULL | (unsigned __int64)0;
      }
      v4 = (__int64 *)&qword_140041ba0;
    }
    dword_1400414c0++;
    v5 = (unsigned int)a1->f_14;
    if ((v5 & 0x40) == 0 && (v5 & 0x80) == 0 && (v5 & 0x400) == 0) {
      _InterlockedOr((int *)&a1->f_14, 642);
      v6 = *v4;
      if (v6 == 0) {
        v7 = sub_140013028(4096);
        *v4 = v7;
        sub_140012fe8(0);
        v6 = *v4;
        if (v6 == 0) {
          v8 = (void *)&a1->f_1c;
          a1->f_10 = 2;
          a1->f_8 = (_BYTE *)v8;
          a1->f_0 = (_BYTE *)v8;
          a1->f_20 = 2;
          return (unsigned __int64)v6 & 0xffffffffffffff00ULL | (unsigned __int64)1;
        }
      }
      a1->f_8 = (_BYTE *)v6;
      v6 = *v4;
      a1->f_0 = (_BYTE *)v6;
      a1->f_10 = 4096;
      a1->f_20 = 4096;
      return (unsigned __int64)v6 & 0xffffffffffffff00ULL | (unsigned __int64)1;
    }
    v2 = (struct_140 *)(unsigned __int64)v5;
  }
  return (unsigned __int64)v2 & 0xffffffffffffff00ULL | (unsigned __int64)0;
}

// function at 0x15f84, read from the machine it runs on

void sub_140015f84(unsigned __int8 a1, struct_140 *a2)
{

  // in the run, nobody used what it leaves in rax or xmm0 when it comes back: it is not said here
  if (a1 == 0) {
    return;
  }
  if ((a2->f_14 & 0x200) != 0) {
    // never ran
    sub_1400100d0(a2);
    _InterlockedAnd((int *)&a2->f_14,-641);
    a2->f_20 = 0;
    a2->f_8 = (_BYTE *)0x0;
    a2->f_0 = (_BYTE *)0x0;
  }
  return;
}

// function at 0x15fc0, read from the machine it runs on

__int64 sub_140015fc0(unsigned int a1, _QWORD a2, int *a3, void *a4)
{
  unsigned __int64 v1;
  unsigned __int64 v2;
  __int64 v3;
  unsigned int v4;
  __int64 v5;
  __int64 v6;
  __int64 error_code;
  __int64 v8;
  __int64 procedure_address;
  unsigned __int64 v10;

  v1 = (unsigned __int64)qword_140041c50[a1];
  v2 = (*(_QWORD *)&qword_140033010);
  v3 = (__int64)((v2 ^ v1) << 64 - (unsigned __int8)((unsigned __int8)v2 & 0x3f) | (v2 ^ v1) >> (unsigned __int8)((unsigned __int8)v2 & 0x3f));
  if (v3 != -1) {
    if (((v2 ^ v1) << 64 - (unsigned __int8)((unsigned __int8)v2 & 0x3f) | (v2 ^ v1) >> (unsigned __int8)((unsigned __int8)v2 & 0x3f)) != 0) {
      return v3;
    }
    if (a3 != a4) {
      while (true) {
        if (a3 == a4) {
          // never ran
          v2 = (*(_QWORD *)&qword_140033010);
          break;
        }
        v4 = (unsigned int)*a3;
        v5 = qword_140041bb0[v4];
        if (v5 == 0) {
          v6 = (__int64)unk_140028740[v4];
          v5 = LoadLibraryExW(v6, 0, 2048);
          if (v5 == 0) {
            // never ran
            error_code = GetLastError();
            if ((int)error_code == 87) {
              v5 = LoadLibraryExW(v6, 0, 0);
            }
            else {
              v5 = 0;
            }
          }
          if (v5 != 0) {
            v8 = _InterlockedExchange64((__int64 *)&qword_140041bb0[v4], v5);
            if (v8 == 0) {
              goto LABEL_1400160bc;
            }
            FreeLibrary(v5);
            goto LABEL_1400160bc;
          }
          _InterlockedExchange64((__int64 *)&qword_140041bb0[v4],-1);
        }
        else if (v5 != -1) {
          goto LABEL_1400160bc;
        }
        a3++;
        continue;
LABEL_1400160bc:
        v2 = (*(_QWORD *)&qword_140033010);
        goto LABEL_1400160d7;
      }
    }
    v5 = 0;
LABEL_1400160d7:
    if (v5 != 0) {
      procedure_address = GetProcAddress(v5, a2);
      if (procedure_address != 0) {
        v10 = (*(_QWORD *)&qword_140033010);
        _InterlockedExchange64((__int64 *)&qword_140041c50[a1],((unsigned __int64)procedure_address << 64 - (unsigned __int8)(64 - ((int)v10 & 0x3f) & 0x3f) | (unsigned __int64)procedure_address >> (unsigned __int8)(64 - ((int)v10 & 0x3f) & 0x3f)) ^ v10);
        return procedure_address;
      }
      v2 = (*(_QWORD *)&qword_140033010);
    }
    _InterlockedExchange64((__int64 *)&qword_140041c50[a1],(0xffffffffffffffffULL << 64 - (unsigned __int8)(64 - ((int)v2 & 0x3f) & 0x3f) | 0xffffffffffffffffULL >> (unsigned __int8)(64 - ((int)v2 & 0x3f) & 0x3f)) ^ v2);
  }
  return 0;
}

// function at 0x1629c, read from the machine it runs on

__int64 sub_14001629c(_QWORD a1)
{
  __int64 v1;

  v1 = sub_140015fc0(3,"FlsAlloc",&unk_140028ca0,&unk_140028ca8);
  if (v1 == 0) {
    return TlsAlloc();
  }
  (*(code *)(*(__int64 *)&off_140023320))(v1);
  return (*(code *)v1)(a1);
}

// function at 0x1634c, read from the machine it runs on

__int64 sub_14001634c(unsigned int a1)
{
  __int64 v1;

  v1 = sub_140015fc0(5,"FlsGetValue",&unk_140028cb0,&unk_140028cb8);
  if (v1 == 0) {
    return TlsGetValue((unsigned __int64)a1);
  }
  (*(code *)(*(__int64 *)&off_140023320))(v1);
  return (*(code *)v1)((unsigned __int64)a1);
}

// function at 0x163a4, read from the machine it runs on

__int64 sub_1400163a4(unsigned int a1, _QWORD a2)
{
  __int64 v1;

  v1 = sub_140015fc0(6,"FlsSetValue",&unk_140028cb8,&unk_140028cc0);
  if (v1 == 0) {
    return TlsSetValue((unsigned __int64)a1, a2);
  }
  (*(code *)(*(__int64 *)&off_140023320))(v1);
  return (*(code *)v1)((unsigned __int64)a1, a2);
}

// function at 0x1640c, read from the machine it runs on

__int64 sub_14001640c(_QWORD a1, unsigned int a2, _QWORD a3, unsigned int a4)
{
  __int64 v1;

  v1 = sub_140015fc0(11,"GetFileInformationByHandleEx",&unk_140028ce0,"GetFileInformationByHandleEx");
  if (v1 == 0) {
    // never ran
    SetLastError(120);
    return 0;
  }
  (*(code *)(*(__int64 *)&off_140023320))(v1);
  return (*(code *)v1)(a1,(unsigned __int64)a2, a3,(unsigned __int64)a4);
}

// function at 0x16498, read from the machine it runs on

__int64 sub_140016498(_QWORD a1, unsigned int a2, unsigned int a3)
{
  __int64 v1;

  v1 = sub_140015fc0(20,"InitializeCriticalSectionEx",&unk_140028d08,&unk_140028d10);
  if (v1 == 0) {
    return InitializeCriticalSectionAndSpinCount(a1,(unsigned __int64)a2);
  }
  (*(code *)(*(__int64 *)&off_140023320))(v1);
  return (*(code *)v1)(a1,(unsigned __int64)a2,(unsigned __int64)a3);
}

// function at 0x16510, read from the machine it runs on

__int64 sub_140016510(_QWORD a1, unsigned int a2, _QWORD a3, unsigned int a4, _QWORD a5, unsigned int a6, _QWORD a7, _QWORD a8, _QWORD a9)
{
  __int64 v1;
  __int64 v2;
  __int64 v3;
  __int64 v4;

  v1 = sub_140015fc0(22,"LCMapStringEx",&unk_140028d10,"LCMapStringEx");
  if (v1 == 0) {
    // never ran
    v2 = sub_140016600(a1, 0);
    v3 = LCMapStringW((unsigned __int64)(unsigned int)v2,(unsigned __int64)a2, a3,(unsigned __int64)a4, a5,(unsigned __int64)a6);
    return v3;
  }
  (*(code *)(*(__int64 *)&off_140023320))(v1);
  v4 = (*(code *)v1)(a1,(unsigned __int64)a2, a3,(unsigned __int64)a4, a5,(unsigned __int64)a6, a7, a8, a9);
  return v4;
}

// function at 0x16668, read from the machine it runs on

__int64 sub_140016668(void)
{
  unsigned __int64 v1;
  __int64 v2;

  v1 = (*(_QWORD *)&qword_140033010);
  v2 = (__int64)(0 << 64 - (unsigned __int8)(64 - ((int)v1 & 0x3f) & 0x3f) | 0 >> (unsigned __int8)(64 - ((int)v1 & 0x3f) & 0x3f)) ^ (__int64)v1;
  __stosq((__int64)&qword_140041c50, v2, 32);
  return (unsigned __int64)v2 & 0xffffffffffffff00ULL | (unsigned __int64)1;
}

// function at 0x16ac0, read from the machine it runs on

__int64 sub_140016ac0(_WORD *a1, struct_165 *a2, unsigned __int64 a3, _QWORD a4)
{
  typedef struct {
    struct_167 *f_0;
    struct_166 *f_8;
    unsigned __int8 unknown_10[8];
    unsigned __int8 f_18;
    unsigned __int8 unknown_19[15];
  } LocalFrame;
  unsigned int v1;
  __int64 v2;
  struct_166 *v3;
  int v4;
  __int64 length;
  __int64 length2;
  int *v7;
  int *v8;
  LocalFrame frame;

  if (a2 != (struct_165 *)0x0 && a3 != 0) {
    if (a2->f_0 != 0) {
      sub_14000bfcc(&frame, a4);
      if (frame.f_8->f_138 == 0) {
        if (a1 != (_WORD *)0x0) {
          *a1 = a2->f_0;
        }
        v1 = 1;
      }
      else {
        // never ran
        v2 = sub_1400190b8(a2->f_0,(void **)&frame.f_8);
        if ((int)v2 != 0) {
          v3 = frame.f_8;
          v4 = v3->f_8;
          if (v4 >= 2 && (int)a3 >= v4) {
            length = MultiByteToWideChar((unsigned __int64)(unsigned int)v3->f_c, 9, a2,(unsigned __int64)(unsigned int)v4, a1,(__int64)(unsigned __int64)(a1 != (_WORD *)0x0));
            v3 = frame.f_8;
            if ((int)length != 0) {
              goto LABEL_140016bac;
            }
          }
          if (a3 < v3->f_8) {
            goto LABEL_140016be0;
          }
          if (a2->f_1 == 0) {
            goto LABEL_140016be0;
          }
LABEL_140016bac:
          v1 = v3->f_8;
          goto LABEL_140016bee;
        }
        length2 = MultiByteToWideChar((unsigned __int64)(unsigned int)frame.f_8->f_c, 9, a2, 1, a1,(__int64)(unsigned __int64)(a1 != (_WORD *)0x0));
        if ((int)length2 != 0) {
          v1 = 1;
          goto LABEL_140016bee;
        }
LABEL_140016be0:
        v7 = sub_140013f38();
        *v7 = 42;
        v1 = 0xffffffffU;
      }
LABEL_140016bee:
      if (frame.f_18 != 0) {
        // never ran
        v8 = (int *)&frame.f_0->f_3a8;
        *v8 &= 0xfffffffdU;
      }
      return v1;
    }
    if (a1 != (_WORD *)0x0) {
      // never ran
      *a1 = 0;
    }
  }
  return 0;
}

// function at 0x16e08, read from the machine it runs on

void sub_140016e08(_QWORD a1, int *a2, struct_169 *a3, struct_171 *a4)
{

  // in the run, nobody used what it leaves in rax or xmm0 when it comes back: it is not said here
  // when an exception passes through it, what it destroys is not written
  sub_140019140(*a2);
  sub_1400170b8(*(__int64 *)a3->f_0,*(__int64 *)*(void **)a3->f_8);
  sub_140019194(a4->f_0);
  return;
}

// function at 0x16e50, read from the machine it runs on

void sub_140016e50(_QWORD a1, int *a2, void **a3, int *a4)
{
  int *v1;

  // in the run, nobody used what it leaves in rax or xmm0 when it comes back: it is not said here
  // when an exception passes through it, what it destroys is not written
  sub_140019140(*a2);
  v1 = (int *)*(void **)((__int64)*(void **)*a3 + 0x88);
  _InterlockedExchangeAdd((int *)v1, 1);
  sub_140019194(*a4);
  return;
}

// function at 0x16ed0, read from the machine it runs on

void sub_140016ed0(struct_173 *a1)
{
  typedef struct {
    int f_0;
    int f_4;
    struct_173 *f_8;
    __int64 f_10;
    void **f_18;
    void **f_20;
    __int64 *f_28;
    unsigned __int8 unknown_30[8];
  } LocalFrame;
  LocalFrame frame;
  int auStack_res10 [6];

  frame.f_8 = a1;
  frame.f_18 = (void **)&frame.f_8;
  auStack_res10[2] = 5;
  auStack_res10[4] = 5;
  frame.f_20 = (void **)&frame.f_8;
  frame.f_28 = (__int64 *)&frame.f_10;
  frame.f_0 = 4;
  frame.f_4 = 4;
  frame.f_10 = (__int64)&off_140041d60;
  a1->f_28 = 1;
  frame.f_8->f_0 = &unk_1400283d0;
  frame.f_8->f_3a8 = 1;
  frame.f_8->f_88 = &byte_140033440;
  frame.f_8->f_bc = 67;
  frame.f_8->f_1c2 = 67;
  frame.f_8->f_3a0 = 0;
  sub_140016e50(auStack_res10, auStack_res10 + 4,(void **)&frame.f_18, auStack_res10 + 2);
  sub_140016e08(auStack_res10,(int *)&frame.f_4,(void **)&frame.f_20,&frame);
  return;
}

// function at 0x170b8, read from the machine it runs on

void sub_1400170b8(struct_177 *a1, _QWORD a2)
{
  __int64 v1;
  struct_220 *v2;

  // in the run, nobody used what it leaves in rax or xmm0 when it comes back: it is not said here
  v1 = (__int64)a1->f_90;
  if (v1 != 0) {
    // never ran
    sub_14001bbec(v1);
    v2 = a1->f_90;
    if (v2 != off_140041d60[0] && ((__int64)v2 != (__int64)&off_1400332c0 && v2->f_10 == 0)) {
      sub_14001b9ec(v2);
    }
  }
  a1->f_90 = (struct_220 *)a2;
  if (a2 == 0) {
    return;
  }
  sub_14001b960(a2);
  return;
}

// function at 0x17120, read from the machine it runs on

__int64 sub_140017120(void)
{
  __int64 v1;
  int v2;
  __int64 v3;
  __int64 v4;

  v1 = GetLastError();
  v2 = dword_1400332b0;
  if (v2 != -1) {
    v3 = sub_14001634c(v2);
    if (v3 != 0) {
      SetLastError((unsigned __int64)(unsigned int)v1);
      return v3;
    }
  }
  v3 = sub_140013140(1, 968);
  if (v3 == 0) {
    v3 = 0;
  }
  else {
    // never ran
    v4 = sub_1400163a4(dword_1400332b0, v3);
    if ((int)v4 != 0) {
      sub_140016ed0(v3);
      sub_140012fe8(0);
      SetLastError((unsigned __int64)(unsigned int)v1);
      return v3;
    }
  }
  sub_140012fe8(v3);
  SetLastError((unsigned __int64)(unsigned int)v1);
  sub_1400130e8();
  SetLastError((unsigned __int64)(unsigned int)v1);
  return v3;
}

// function at 0x171b4, read from the machine it runs on

__int64 sub_1400171b4(void)
{
  __int64 v1;
  int v2;
  __int64 v3;
  __int64 v4;

  v1 = GetLastError();
  v2 = dword_1400332b0;
  if (v2 != -1) {
    v3 = sub_14001634c(v2);
    if (v3 != 0) {
      SetLastError((unsigned __int64)(unsigned int)v1);
      return v3;
    }
  }
  v3 = sub_140013140(1, 968);
  if (v3 == 0) {
    v3 = 0;
  }
  else {
    v4 = sub_1400163a4(dword_1400332b0, v3);
    if ((int)v4 != 0) {
      sub_140016ed0(v3);
      sub_140012fe8(0);
      SetLastError((unsigned __int64)(unsigned int)v1);
      return v3;
    }
  }
  sub_140012fe8(v3);
  SetLastError((unsigned __int64)(unsigned int)v1);
  return 0;
}

// function at 0x17254, read from the machine it runs on

__int64 sub_140017254(void)
{
  __int64 v1;
  __int64 v2;

  v1 = sub_14001629c(sub_140016fa0);
  dword_1400332b0 = (int)v1;
  if ((int)v1 != -1) {
    v2 = sub_1400171b4();
    if (v2 != 0) {
      return (unsigned __int64)v2 & 0xffffffffffffff00ULL | (unsigned __int64)1;
    }
    v1 = sub_140017290();
  }
  return (unsigned __int64)v1 & 0xffffffffffffff00ULL | (unsigned __int64)0;
}

// function at 0x172b4, read from the machine it runs on

void sub_1400172b4(struct_79 *a1, __int64 *a2)
{
  __int64 v1;

  // in the run, nobody used what it leaves in rax or xmm0 when it comes back: it is not said here
  if (*a2 == (*(__int64 *)&off_140041d60)) {
    return;
  }
  if ((dword_14003342c & a1->f_3a8) != 0) {
    return;
  }
  v1 = sub_14001bc94();
  *a2 = v1;
  return;
}

// function at 0x17fc8, read from the machine it runs on

__int64 sub_140017fc8(_BYTE *a1, unsigned __int8 *a2, void **a3)
{
  __int64 v1;
  unsigned __int8 v2;
  unsigned __int8 *v3;
  unsigned __int8 v4;
  unsigned __int8 *v5;
  unsigned __int8 v6;
  _BYTE var_58_1 [88];

  *(__int64 *)((__int64)var_58_1 + 0x40) = qword_140033010 ^ (__int64)var_58_1;
  for (v1 = 0; v1 < 32; v1++) {
    if ((unsigned __int64)v1 >= 32) {
      // never ran
      sub_140008c30();
    }
    *(_BYTE *)(v1 + (__int64)var_58_1 + 32) = 0;
  }
  do {
    v2 = *a2;
    v3 = (_BYTE *)((unsigned __int64)(unsigned __int8)(v2 >> 3) + (__int64)var_58_1 + 32);
    *v3 |= 1 << (unsigned __int8)(v2 & 7);
    a2++;
  } while (v2 != 0);
  if (a1 == (_BYTE *)0x0) {
    a1 = (_BYTE *)*a3;
  }
  while (true) {
    // never ran
    v4 = *a1;
    if ((unsigned __int8)(*(_BYTE *)((unsigned __int64)(unsigned __int8)(v4 >> 3) + (__int64)var_58_1 + 32) & 1 << (unsigned __int8)(v4 & 7)) == 0) {
      break;
    }
    if (*a1 == 0) {
      goto LABEL_140018076;
    }
    a1++;
  }
LABEL_140018076:
  for (v5 = a1; *v5 != 0; v5++) {
    v6 = *v5;
    if ((unsigned __int8)(*(_BYTE *)((unsigned __int64)(unsigned __int8)(v6 >> 3) + (__int64)var_58_1 + 32) & 1 << (unsigned __int8)(v6 & 7)) != 0) {
      *v5 = 0;
      v5++;
      *a3 = (void *)v5;
      return v5 != a1 ? (__int64)a1 : 0;
    }
  }
  *a3 = (void *)v5;
  return v5 != a1 ? (__int64)a1 : 0;
}

// function at 0x180d0, read from the machine it runs on

__int64 sub_1400180d0(void)
{
  typedef struct {
    unsigned __int8 unknown_0[32];
    unsigned __int16 f_20;
    unsigned __int16 f_22;
    unsigned __int8 unknown_24[524];
    __int64 f_230;
    unsigned __int8 unknown_238[16];
  } LocalFrame;
  __int64 length;
  unsigned __int16 v2;
  unsigned int v3;
  struct_180 *v4;
  __int64 length2;
  unsigned int v6;
  unsigned __int16 v7;
  int v8;
  int *v9;
  LocalFrame frame;

  frame.f_230 = qword_140033010 ^ (__int64)&frame;
  frame.f_20 = 0;
  sub_140009600((_WORD *)&frame.f_22, 0, 520);
  length = GetCurrentDirectoryW(261,(_WORD *)&frame.f_20);
  if ((unsigned int)length < 261) {
    v2 = frame.f_20;
    if (v2 == 0) {
      return 0;
    }
    if (frame.f_22 != 58) {
      return 0;
    }
    if (v2 >= 97 && v2 <= 122) {
      // never ran
      v3 = (unsigned int)v2 - 32;
    }
    else {
      v3 = v2;
    }
    return (unsigned __int64)(v3 - 64);
  }
  v4 = sub_140013140((unsigned __int64)((unsigned int)length + 1), 2);
  if (v4 != (struct_180 *)0x0) {
    length2 = GetCurrentDirectoryW((unsigned __int64)((unsigned int)length + 1), v4);
    if ((int)length2 != 0) {
      if (v4->f_0 == 0) {
        v6 = 0;
        sub_140012fe8(v4);
        return v6;
      }
      if (v4->f_2 == 58) {
        v7 = v4->f_0;
        if (v7 >= 97 && v7 <= 122) {
          // never ran
          v8 = (unsigned int)v7 - 32;
        }
        else {
          // never ran
          v8 = v7;
        }
        v6 = v8 - 64;
        sub_140012fe8(v4);
        return v6;
      }
      v6 = 0;
      sub_140012fe8(v4);
      return v6;
    }
  }
  v9 = sub_140013f38();
  *v9 = 12;
  v6 = 0;
  sub_140012fe8(v4);
  return v6;
}

// function at 0x181d0, read from the machine it runs on

__int64 sub_1400181d0(_WORD *a1, unsigned __int16 *a2)
{
  unsigned __int16 *v1;

  while (*a1 != 0) {
    for (v1 = a2; *v1 != 0; v1++) {
      if (*v1 == *a1) {
        return (__int64)a1;
      }
    }
    a1++;
  }
  return 0;
}

// function at 0x18478, read from the machine it runs on

__int64 sub_140018478(unsigned int a1)
{
  int v1;
  int v2;
  unsigned int v3;

  if ((int)((int)a1 & 0x80000003U) < 0) {
    v1 = (a1 + 3 | 0xfffffffcU) + 1;
  }
  else {
    v1 = a1 & 0x80000003U;
  }
  if (v1 == 0 && a1 != (int)a1 / 100 * 100) {
    return (unsigned __int64)(a1 * 0x51eb851f) & 0xffffffffffffff00ULL | (unsigned __int64)1;
  }
  v2 = (int)a1 + 1900;
  v3 = (unsigned int)(v2 / 400) * 400;
  return (unsigned __int64)v3 & 0xffffffffffffff00ULL | (unsigned __int64)(unsigned __int8)(v2 == v3);
}

// function at 0x184d4, read from the machine it runs on

__int64 sub_1400184d4(int a1, int a2, int a3, int a4, int a5, int a6, int a7)
{
  typedef struct {
    unsigned __int8 unknown_0[32];
    __int64 f_20;
    unsigned __int8 unknown_28[8];
    int f_30;
    int f_34;
    int f_38;
    unsigned __int8 unknown_3c[4];
    __int64 f_40;
    int f_48;
    int f_4c;
    int f_50;
    unsigned __int8 unknown_54[4];
    int f_58;
    int f_5c;
    unsigned __int8 unknown_60[4];
    int f_64;
    unsigned __int8 unknown_68[8];
    __int64 f_70;
    unsigned __int8 unknown_78[80];
  } LocalFrame;
  int v1;
  __int64 v2;
  __int64 v3;
  int *v4;
  int v5;
  __int64 v6;
  int v7;
  __int64 v8;
  __int64 v9;
  __int64 v10;
  int v11;
  int v12;
  int v13;
  __int64 v14;
  __int64 v15;
  __int64 v16;
  __int64 v17;
  __int64 v18;
  __int64 v19;
  __int64 v20;
  __int64 v21;
  LocalFrame frame;

  frame.f_70 = qword_140033010 ^ (__int64)&frame;
  v1 = a1 - 1900;
  if (v1 >= 70 && (a1 >= 1900 && a1 <= 3000 && (a2 >= 1 && a2 <= 12 && a3 >= 1))) {
    v2 = (__int64)(a2 - 1) * 4;
    if (*(int *)(v2 + (__int64)&unk_14002dedc) - *(int *)(v2 + (__int64)&unk_14002ded8) < a3) {
      // never ran
      v3 = sub_140018478(a1 - 1900);
      if ((unsigned __int8)v3 == 0) {
        v4 = sub_140013f38();
        *v4 = 22;
        return -1;
      }
      if (a2 != 2) {
        v4 = sub_140013f38();
        *v4 = 22;
        return -1;
      }
      if (a3 >= 30) {
        v4 = sub_140013f38();
        *v4 = 22;
        return -1;
      }
    }
    if ((unsigned int)a4 < 24 && ((unsigned int)a5 < 60 && (unsigned int)a6 < 60)) {
      v5 = unk_14002ded4[a2];
      v6 = sub_140018478(a1 - 1900);
      if ((unsigned __int8)v6 == 0) {
        v7 = a3 + v5;
      }
      else if (a2 < 3) {
        // never ran
        v7 = a3 + v5;
      }
      else {
        v7 = a3 + v5 + 1;
      }
      sub_14001ec94();
      frame.f_30 = 0;
      frame.f_38 = 0;
      frame.f_34 = 0;
      v8 = sub_14001e1c8((int *)&frame.f_30);
      if ((int)v8 == 0) {
        v9 = sub_14001e1f8((int *)&frame.f_38);
        if ((int)v9 == 0) {
          v10 = sub_14001e228((int *)&frame.f_34);
          if ((int)v10 == 0) {
            v11 = frame.f_38;
            v12 = a1 - 1901;
            v13 = ((v12 >> 31 & 3) + a1 - 1901 >> 2) + ((a1 - 1601) / 400 - v12 / 100);
            v14 = (__int64)(v13 - 17);
            v15 = frame.f_34;
            v16 = ((v14 + (__int64)v1 * 365 + (__int64)v7) * 24 + (__int64)a4) * 60 + (__int64)a5;
            v17 = v16 * 60 + v15 + (__int64)a6;
            v18 = v17 - 0x83941500LL;
            v19 = ((v14 + (__int64)(a1 - 1900) * 365 + (__int64)v7) * 24 + (__int64)a4) * 60 + (__int64)a5;
            frame.f_40 = v19 * 60 + v15 + (__int64)a6 - 0x83941500LL;
            if (a7 != 1) {
              frame.f_64 = v7;
              frame.f_5c = a1 - 1900;
              frame.f_58 = a2 - 1;
              frame.f_50 = a4;
              frame.f_4c = a5;
              frame.f_48 = a6;
              if (a7 == -1 && frame.f_30 != 0) {
                v20 = sub_14001ecd0((__int64)&frame + 0x48);
                if ((int)v20 != 0) {
                  v21 = v11 + v17 - 0x83941500LL;
                  return v21;
                }
                v18 = frame.f_40;
              }
              return v18;
            }
            v21 = v11 + v17 - 0x83941500LL;
            return v21;
          }
          frame.f_20 = 0;
          sub_140013e38();
          __debugbreak();
        }
        frame.f_20 = 0;
        sub_140013e38();
        __debugbreak();
      }
      frame.f_20 = 0;
      sub_140013e38();
    }
  }
  v4 = sub_140013f38();
  *v4 = 22;
  return -1;
}

// function at 0x18740, read from the machine it runs on

__int64 sub_140018740(int a1, int a2, int a3, int a4, int a5, int a6, int a7)
{

  return sub_1400184d4(a1, a2, a3, a4, a5, a6, a7);
}

// function at 0x18748, read from the machine it runs on

void sub_140018748(_QWORD a1, __int64 *a2, _QWORD a3, __int64 *a4)
{

  // in the run, nobody used what it leaves in rax or xmm0 when it comes back: it is not said here
  // when an exception passes through it, what it destroys is not written
  sub_14000ba10(*a2);
  sub_140018788(a3);
  sub_14000ba1c(*a4);
  return;
}

// function at 0x18788, read from the machine it runs on

__int64 sub_140018788(struct_185 *a1)
{
  unsigned __int64 v1;
  struct_140 *v2;
  void *v3;
  __int64 v4;
  struct_140 *v5;
  struct_140 *v6;

  v1 = *(_QWORD *)a1->f_0;
  sub_1400100d0(*(__int64 *)a1->f_8);
  sub_1400142b8(*(__int64 *)a1->f_8);
  v2 = *(void **)a1->f_8;
  _InterlockedAnd((int *)&v2->f_14,-2017);
  if ((unsigned __int8)(*(_BYTE *)a1->f_10 & 4) == 0) {
    // never ran
    v3 = *(void **)a1->f_18;
    if (v3 == (void *)0x0) {
      v4 = sub_140013028(v1 & 0xfffffffffffffffeULL);
      sub_140012fe8(0);
      if (v4 == 0) {
        dword_1400414c0++;
        return 0xffffffffLL;
      }
      v5 = *(void **)a1->f_8;
      _InterlockedOr((int *)&v5->f_14, 320);
      v5->f_10 = 0;
      v5->f_0 = (_BYTE *)v4;
      v5->f_8 = (_BYTE *)v4;
      v5->f_20 = (int)v1 & 0xfffffffeU;
      return 0;
    }
    v6 = *(void **)a1->f_8;
    _InterlockedOr((int *)&v6->f_14, 384);
    v6->f_20 = (int)v1 & 0xfffffffeU;
  }
  else {
    v6 = *(void **)a1->f_8;
    _InterlockedOr((int *)&v6->f_14, 1024);
    v6->f_20 = 2;
    v3 = (void *)&v6->f_1c;
  }
  v6->f_0 = (_BYTE *)v3;
  v6->f_8 = (_BYTE *)v3;
  v6->f_10 = 0;
  return 0;
}

// function at 0x18878, read from the machine it runs on

void sub_140018878(_QWORD a1, _QWORD a2, unsigned int a3, unsigned __int64 a4)
{
  int *v1;
  void *var_48 [9];
  _BYTE auStack_res8 [32];

  // in the run, nobody used what it leaves in rax or xmm0 when it comes back: it is not said here
  *(_QWORD *)((__int64)auStack_res8 + 0x18) = a4;
  *(_DWORD *)((__int64)auStack_res8 + 0x10) = a3;
  *(_QWORD *)((__int64)auStack_res8 + 8) = a2;
  var_48[0] = (void *)a1;
  if (a1 != 0) {
    if (a3 != 4) {
      if (a3 == 0) {
        goto LABEL_1400188c7;
      }
      if (a3 != 64) {
        v1 = sub_140013f38();
        *v1 = 22;
        sub_140013e18();
        return;
      }
    }
    if ((a3 & 0xffffffbfU) != 0) {
      goto LABEL_1400188d3;
    }
LABEL_1400188c7:
    if (a4 < 2 || a4 > 0x7fffffff) {
      v1 = sub_140013f38();
      *v1 = 22;
      sub_140013e18();
      return;
    }
LABEL_1400188d3:
    var_48[1] = (void *)a1;
    var_48[3] = (void *)((__int64)auStack_res8 + 0x18);
    var_48[2] = (void *)a1;
    var_48[4] = (void *)var_48;
    var_48[5] = (void *)((__int64)auStack_res8 + 0x10);
    var_48[6] = (void *)((__int64)auStack_res8 + 8);
    sub_140018748(auStack_res8,(__int64 *)(var_48 + 2), var_48 + 3,(__int64 *)(var_48 + 1));
    return;
  }
  v1 = sub_140013f38();
  *v1 = 22;
  sub_140013e18();
  return;
}

// function at 0x18d58, read from the machine it runs on

struct_191 * sub_140018d58(struct_191 *a1, unsigned __int16 *a2)
{
  unsigned int v1;
  unsigned __int16 v2;
  int *v3;
  unsigned __int16 *v4;
  unsigned __int8 v5;
  unsigned __int8 v6;
  unsigned __int8 v7;
  unsigned __int8 v8;
  unsigned __int8 v9;
  unsigned __int16 v10;
  unsigned int v11;
  unsigned int v12;
  int v13;
  unsigned int v14;
  unsigned int v15;
  unsigned int v16;
  int comparison;
  unsigned __int16 *v18;
  unsigned __int16 *v19;
  __int64 v20;
  __int64 v21;
  __int64 v22;

  v1 = dword_14004174c[0];
  *(__int64 *)a1 = 0;
  *(__int64 *)((__int64)a1 + 4) = v1;
  while (*a2 == 32) {
    // never ran
    a2++;
  }
  v2 = *a2;
  if (v2 == 97) {
    // never ran
    a1->f_0 = 265;
  }
  else {
    if (v2 == 114) {
      a1->f_0 = 0;
      a1->f_4 = 1;
      goto LABEL_140018dd6;
    }
    if (v2 != 119) {
      v3 = sub_140013f38();
      *v3 = 22;
      sub_140013e18();
      return a1;
    }
    a1->f_0 = 769;
  }
  a1->f_4 = 2;
LABEL_140018dd6:
  v4 = a2 + 1;
  v5 = 1;
  v6 = 0;
  v7 = 0;
  v8 = 0;
  v9 = 0;
  while (v5 != 0) {
    if (*v4 == 0) {
      break;
    }
    v10 = *v4;
    if (v10 <= 83) {
      // never ran
      if (v10 == 83) {
        if (v7 != 0) {
          goto LABEL_140018ef5;
        }
        a1->f_0 |= 32;
      }
      else {
        if (v10 == 32) {
          goto LABEL_140018f02;
        }
        if (v10 == 43) {
          if (v9 != 0) {
            goto LABEL_140018ef5;
          }
          v11 = (unsigned int)a1->f_0;
          if ((v11 & 2) == 0) {
            a1->f_0 = v11 & 0xfffffffeU | 2;
            a1->f_4 = a1->f_4 & 0xfffffffcU | 4;
            v9 = 1;
            goto LABEL_140018f00;
          }
          v9 = 1;
          goto LABEL_140018ef5;
        }
        if (v10 == 44) {
          v8 = 1;
          goto LABEL_140018ef5;
        }
        if (v10 == 68) {
          v12 = (unsigned int)a1->f_0;
          if ((v12 & 0x40) != 0) {
            goto LABEL_140018ef5;
          }
          v13 = v12 | 0x40;
          goto LABEL_140018efe;
        }
        if (v10 == 78) {
          a1->f_0 |= 128;
          goto LABEL_140018f00;
        }
        if (v10 != 82) {
          v3 = sub_140013f38();
          *v3 = 22;
          sub_140013e18();
          return a1;
        }
        if (v7 != 0) {
          goto LABEL_140018ef5;
        }
        a1->f_0 |= 16;
      }
      v5 = 1;
      v7 = 1;
      goto LABEL_140018f02;
    }
    if (v10 == 84) {
      // never ran
      v14 = (unsigned int)a1->f_0;
      if ((v14 & 0x1000) != 0) {
        goto LABEL_140018ef5;
      }
      v13 = v14 | 0x1000;
    }
    else {
      if (v10 != 98) {
        // never ran
        if (v10 == 99) {
          if (v6 != 0) {
            goto LABEL_140018ef5;
          }
          a1->f_4 |= 2048;
        }
        else {
          if (v10 != 110) {
            if (v10 != 116) {
              v3 = sub_140013f38();
              *v3 = 22;
              sub_140013e18();
              return a1;
            }
            v15 = (unsigned int)a1->f_0;
            if ((v15 & 0x4000) != 0 || (v15 & 0x8000) != 0) {
              goto LABEL_140018ef5;
            }
            v13 = v15 | 0x4000;
            goto LABEL_140018efe;
          }
          if (v6 != 0) {
            goto LABEL_140018ef5;
          }
          a1->f_4 &= 0xfffff7ffU;
        }
        v5 = 1;
        v6 = 1;
        goto LABEL_140018f02;
      }
      v16 = (unsigned int)a1->f_0;
      if ((v16 & 0x4000) != 0 || (v16 & 0x8000) != 0) {
        goto LABEL_140018ef5;
      }
      v13 = v16 | 0x8000;
    }
LABEL_140018efe:
    a1->f_0 = v13;
LABEL_140018f00:
    v5 = 1;
    goto LABEL_140018f02;
LABEL_140018ef5:
    v5 = 0;
LABEL_140018f02:
    v4 += (unsigned __int64)(v5 != 0);
  }
  if (v8 == 0) {
    goto LABEL_140018f1f;
  }
LABEL_140018f1b:
  v4++;
LABEL_140018f1f:
  if (*v4 == 32) {
    goto LABEL_140018f1b;
  }
  if (v8 != 0) {
    // never ran
    comparison = wcsncmp(v4,(_WORD *)&unk_14002992c, 3);
    if (comparison != 0) {
      v3 = sub_140013f38();
      *v3 = 22;
      sub_140013e18();
      return a1;
    }
    for (v18 = v4 + 3; *v18 == 32; v18++) {
    }
    if (*v18 != 61) {
      v3 = sub_140013f38();
      *v3 = 22;
      sub_140013e18();
      return a1;
    }
    while (true) {
      v19 = v18 + 1;
      if (*v19 != 32) {
        break;
      }
      v18 = v19;
    }
    v20 = sub_14001ed00(v18 + 1,&unk_140029938, 5);
    if ((int)v20 == 0) {
      a1->f_0 |= 262144;
      v4 = v18 + 6;
    }
    else {
      v21 = sub_14001ed00(v18 + 1,&unk_140029948, 8);
      if ((int)v21 == 0) {
        a1->f_0 |= 131072;
        v4 = v18 + 9;
      }
      else {
        v22 = sub_14001ed00(v18 + 1,&unk_140029958, 7);
        if ((int)v22 != 0) {
          v3 = sub_140013f38();
          *v3 = 22;
          sub_140013e18();
          return a1;
        }
        a1->f_0 |= 65536;
        v4 = v18 + 8;
      }
    }
    while (*v4 == 32) {
      v4++;
    }
  }
  if (*v4 == 0) {
    a1->f_8 = 1;
    return a1;
  }
  v3 = sub_140013f38();
  *v3 = 22;
  sub_140013e18();
  return a1;
}

// function at 0x1901c, read from the machine it runs on

struct_140 * sub_14001901c(_QWORD a1, _QWORD a2, int a3, struct_140 *a4)
{
  struct_192 *v1;
  __int64 v2;
  __int64 error;
  int v4;
  struct_191 var_18;
  int local_res18;

  v1 = sub_140018d58(&var_18, a2);
  v2 = v1->f_0;
  if ((unsigned __int8)v1->f_8 == 0) {
    return (struct_140 *)0x0;
  }
  error = sub_14001fa5c(&local_res18, a1,(int)v2, a3, 384);
  if ((int)error != 0) {
    return (struct_140 *)0x0;
  }
  dword_1400414c0++;
  _InterlockedOr((int *)&a4->f_14,(int)((unsigned __int64)v2 >> 32));
  v4 = local_res18;
  a4->f_10 = 0;
  a4->f_28 = (void *)0x0;
  a4->f_8 = (_BYTE *)0x0;
  a4->f_0 = (_BYTE *)0x0;
  a4->f_18 = v4;
  return a4;
}

// function at 0x190f8, read from the machine it runs on

__int64 sub_1400190f8(void)
{
  unsigned int v1;
  __int64 v2;

  v1 = 0;
  while (true) {
    v2 = sub_140016498((unsigned __int64)v1 * 40 + (__int64)&byte_140041d70, 4000, 0);
    if ((int)v2 == 0) {
      break;
    }
    dword_140041f78++;
    v1++;
    if (v1 >= 13) {
      return (unsigned __int64)v2 & 0xffffffffffffff00ULL | (unsigned __int64)1;
    }
  }
  return (unsigned __int64)sub_14001915c() & 0xffffffffffffff00ULL | (unsigned __int64)0;
}

// function at 0x19140, read from the machine it runs on

__int64 sub_140019140(int a1)
{

  return EnterCriticalSection((__int64)a1 * 40 + (__int64)&byte_140041d70);
}

// function at 0x19194, read from the machine it runs on

__int64 sub_140019194(int a1)
{

  return LeaveCriticalSection((__int64)a1 * 40 + (__int64)&byte_140041d70);
}

// function at 0x192d0, read from the machine it runs on

__int64 sub_1400192d0(_WORD *a1, __int64 a2, __int64 a3)
{
  unsigned __int16 *v1;
  unsigned __int16 v2;
  __int64 v3;
  int *v4;
  int v5;

  if (a1 != (_WORD *)0x0 && a2 != 0) {
    if (a3 != 0) {
      v1 = a1;
      while (true) {
        v2 = *(_WORD *)(a3 - (__int64)a1 + (__int64)v1);
        *v1 = v2;
        if (v2 == 0) {
          break;
        }
        v3 = a2 - 1;
        if (a2 == 1) {
          goto LABEL_140019321;
        }
        a2 = v3;
        v1++;
      }
      v3 = a2;
LABEL_140019321:
      if (v3 != 0) {
        return 0;
      }
      *a1 = 0;
      v4 = sub_140013f38();
      v5 = 34;
      *v4 = v5;
      sub_140013e18();
      return (unsigned __int8)v5;
    }
    *a1 = 0;
  }
  v4 = sub_140013f38();
  v5 = 22;
  *v4 = v5;
  sub_140013e18();
  return (unsigned __int8)v5;
}

// function at 0x19338, read from the machine it runs on

__int64 sub_140019338(_BYTE *a1, int a2)
{
  int *v1;
  unsigned __int8 *v2;
  unsigned __int8 v3;
  struct_114 *v4;
  __int64 v5;
  unsigned int v6;
  __int64 v7;
  __int64 v8;
  void **v9;
  unsigned __int8 v10;
  __int64 v11;
  __int64 v12;
  __int64 v13;
  __int64 *v14;
  __int64 v15;
  unsigned __int8 *v16;
  unsigned __int64 v17;
  struct_114 *v18;
  void **v19;
  __int64 v20;
  __int64 v21;
  __int64 error;
  unsigned __int8 *v23;
  __int64 v24;
  __int64 v25;
  int *v26;
  int *v27;

  if (a1 == (_BYTE *)0x0) {
    // never ran
    v1 = sub_140013f38();
    *v1 = 22;
    return -1;
  }
  v2 = sub_1400097a0(a1, 61);
  if (v2 != (_BYTE *)0x0 && v2 != a1) {
    v3 = v2[1];
    v4 = (*(struct_114 **)&qword_140041710);
    if (v4 == (*(struct_114 **)&qword_140041728)) {
      v4 = sub_140019918(v4);
      (*(struct_114 **)&qword_140041710) = v4;
    }
    if (v4 == (struct_114 *)0x0) {
      // never ran
      if (a2 != 0) {
        if (qword_140041718 != 0) {
          v5 = (__int64)sub_1400124f0();
          if (v5 == 0) {
            goto LABEL_1400193e3;
          }
          goto LABEL_14001947b;
        }
      }
      if (v3 == 0) {
        v6 = 0;
        sub_140012fe8(a1);
        return v6;
      }
      v7 = sub_140013140(1, 8);
      (*(struct_114 **)&qword_140041710) = (struct_114 *)v7;
      sub_140012fe8(0);
      v4 = (*(struct_114 **)&qword_140041710);
      if (v4 == (struct_114 *)0x0) {
        goto LABEL_140019448;
      }
      if (qword_140041718 != 0) {
        goto LABEL_140019482;
      }
      v8 = sub_140013140(1, 8);
      qword_140041718 = v8;
      sub_140012fe8(0);
      if (qword_140041718 == 0) {
        goto LABEL_140019448;
      }
LABEL_14001947b:
      v4 = (*(struct_114 **)&qword_140041710);
LABEL_140019482:
      if (v4 != (struct_114 *)0x0) {
        goto LABEL_140019487;
      }
LABEL_140019448:
      v6 = 0xffffffffU;
      sub_140012fe8(a1);
      return v6;
    }
LABEL_140019487:
    v9 = (void **)v4;
    v10 = v4->f_0[0] == (_BYTE *)0x0;
    while (v10 == 0) {
      v11 = sub_14001fc58(a1,*v9,(__int64)v2 - (__int64)a1);
      if ((int)v11 == 0) {
        v12 = (__int64)*v9;
        if (*(_BYTE *)((__int64)v2 - (__int64)a1 + v12) == '=' || *(_BYTE *)((__int64)v2 - (__int64)a1 + v12) == 0) {
          v13 = (__int64)v9 - (__int64)v4 >> 3;
          goto LABEL_1400194d3;
        }
      }
      v9++;
      v10 = *v9 == (void *)0x0;
    }
    v13 = -((__int64)v9 - (__int64)v4 >> 3);
LABEL_1400194d3:
    if (v13 >= 0 && v4->f_0[0] != (_BYTE *)0x0) {
      sub_140012fe8(v4->f_0[v13]);
      if (v3 == 0) {
        while (v4->f_0[v13] != (_BYTE *)0x0) {
          // never ran
          v14 = (__int64 *)&v4->f_0[v13];
          *v14 = v14[1];
          v13++;
        }
        v15 = sub_14001bd6c(v4, v13, 8);
        sub_140012fe8(0);
        if (v15 == 0) {
          v16 = a1;
          goto LABEL_14001958c;
        }
        (*(struct_114 **)&qword_140041710) = (struct_114 *)v15;
        v16 = a1;
        goto LABEL_14001958c;
      }
      v4->f_0[v13] = a1;
    }
    else {
      if (v3 == 0) {
        v6 = 0;
        sub_140012fe8(a1);
        return v6;
      }
      v17 = -(unsigned __int64)v13;
      if (v17 + 2 >= v17 && (unsigned __int64)v13 - 3 > 0xe000000000000000ULL) {
        v18 = sub_14001bd6c(v4,-v13 + 2, 8);
        sub_140012fe8(0);
        if (v18 != (struct_114 *)0x0) {
          v19 = (void **)((__int64)v18 + v13 * -8);
          *v19 = (void *)a1;
          v19[1] = (void *)0x0;
          (*(struct_114 **)&qword_140041710) = v18;
          goto LABEL_140019589;
        }
      }
      v6 = 0xffffffffU;
      sub_140012fe8(a1);
      return v6;
    }
LABEL_140019589:
    v16 = (_BYTE *)0x0;
LABEL_14001958c:
    if (a2 == 0) {
      a1 = v16;
      v6 = 0;
      sub_140012fe8(a1);
      return v6;
    }
    v20 = -1;
    while (a1[v20 + 1] != 0) {
      // never ran
      v20++;
    }
    v21 = sub_140013140(v20 + 3, 1);
    if (v21 == 0) {
      v6 = 0;
    }
    else {
      // never ran
      error = sub_140013088(v21, v20 + 3, a1);
      if ((int)error != 0) {
        sub_140013e38();
      }
      v23 = v2 + (v21 - (__int64)a1);
      *v23 = 0;
      v24 = v3 == 0 ? 0 : (__int64)(v23 + 1);
      v25 = SetEnvironmentVariableA(v21, v24);
      if ((int)v25 == 0) {
        v26 = sub_140013f38();
        *v26 = 42;
        v6 = 0xffffffffU;
      }
      else {
        v6 = 0;
      }
    }
    sub_140012fe8(v21);
    a1 = v16;
    sub_140012fe8(a1);
    return v6;
  }
LABEL_1400193e3:
  v27 = sub_140013f38();
  *v27 = 22;
  v6 = 0xffffffffU;
  sub_140012fe8(a1);
  return v6;
}

// function at 0x19628, read from the machine it runs on

__int64 sub_140019628(struct_195 *a1, int a2)
{
  int *v1;
  struct_195 *v2;
  unsigned __int16 v3;
  struct_113 *v4;
  __int64 v5;
  __int64 v6;
  unsigned int v7;
  __int64 v8;
  __int64 v9;
  void **v10;
  unsigned __int8 v11;
  __int64 v12;
  struct_195 *v13;
  __int64 v14;
  __int64 *v15;
  __int64 v16;
  struct_195 *v17;
  unsigned __int64 v18;
  struct_113 *v19;
  void **v20;
  __int64 v21;
  unsigned __int16 *v22;
  __int64 error;
  unsigned __int16 *v24;
  __int64 v25;
  __int64 v26;
  int *v27;
  int *v28;

  if (a1 == (struct_195 *)0x0) {
    // never ran
    v1 = sub_140013f38();
    *v1 = 22;
    return -1;
  }
  v2 = sub_140021f90(a1, 61);
  if (v2 != (struct_195 *)0x0 && v2 != a1) {
    v3 = v2->f_2[0];
    v4 = (*(struct_113 **)&qword_140041718);
    if (v4 == (*(struct_113 **)&qword_140041720)) {
      v4 = sub_140019a04(v4);
      (*(struct_113 **)&qword_140041718) = v4;
    }
    if (v4 == (struct_113 *)0x0) {
      // never ran
      v5 = qword_140041710;
      if (a2 != 0 && v5 != 0) {
        v6 = (__int64)sub_1400124f8();
        if (v6 == 0) {
          goto LABEL_1400196d4;
        }
      }
      else {
        if (v3 == 0) {
          v7 = 0;
          sub_140012fe8(a1);
          return v7;
        }
        if (v5 == 0) {
          v8 = sub_140013140(1, 8);
          qword_140041710 = v8;
          sub_140012fe8(0);
          if (qword_140041710 == 0) {
            goto LABEL_14001973e;
          }
          v4 = (*(struct_113 **)&qword_140041718);
          if (v4 != (struct_113 *)0x0) {
            goto LABEL_140019777;
          }
        }
        v9 = sub_140013140(1, 8);
        (*(struct_113 **)&qword_140041718) = (struct_113 *)v9;
        sub_140012fe8(0);
      }
      v4 = (*(struct_113 **)&qword_140041718);
      if (v4 != (struct_113 *)0x0) {
        goto LABEL_140019777;
      }
LABEL_14001973e:
      v7 = 0xffffffffU;
      sub_140012fe8(a1);
      return v7;
    }
LABEL_140019777:
    v10 = (void **)v4;
    v11 = v4->f_0[0] == (struct_195 *)0x0;
    while (v11 == 0) {
      v12 = sub_14001fa90(a1,*v10,(__int64)v2 - (__int64)a1 >> 1);
      if ((int)v12 == 0) {
        // never ran
        v13 = *v10;
        if (v13->f_0[(__int64)v2 - (__int64)a1 >> 1] == 61 || v13->f_0[(__int64)v2 - (__int64)a1 >> 1] == 0) {
          v14 = (__int64)v10 - (__int64)v4 >> 3;
          goto LABEL_1400197c9;
        }
      }
      v10++;
      v11 = *v10 == (void *)0x0;
    }
    v14 = -((__int64)v10 - (__int64)v4 >> 3);
LABEL_1400197c9:
    if (v14 >= 0 && v4->f_0[0] != (struct_195 *)0x0) {
      sub_140012fe8(v4->f_0[v14]);
      if (v3 == 0) {
        while (v4->f_0[v14] != (struct_195 *)0x0) {
          // never ran
          v15 = (__int64 *)&v4->f_0[v14];
          *v15 = v15[1];
          v14++;
        }
        v16 = sub_14001bd6c(v4, v14, 8);
        sub_140012fe8(0);
        if (v16 == 0) {
          v17 = a1;
          goto LABEL_140019882;
        }
        (*(struct_113 **)&qword_140041718) = (struct_113 *)v16;
        v17 = a1;
        goto LABEL_140019882;
      }
      v4->f_0[v14] = a1;
    }
    else {
      if (v3 == 0) {
        v7 = 0;
        sub_140012fe8(a1);
        return v7;
      }
      v18 = -(unsigned __int64)v14;
      if (v18 + 2 >= v18 && (unsigned __int64)v14 - 3 > 0xe000000000000000ULL) {
        v19 = sub_14001bd6c(v4,-v14 + 2, 8);
        sub_140012fe8(0);
        if (v19 != (struct_113 *)0x0) {
          v20 = (void **)((__int64)v19 + v14 * -8);
          *v20 = (void *)a1;
          v20[1] = (void *)0x0;
          (*(struct_113 **)&qword_140041718) = v19;
          goto LABEL_14001987f;
        }
      }
      v7 = 0xffffffffU;
      sub_140012fe8(a1);
      return v7;
    }
LABEL_14001987f:
    v17 = (struct_195 *)0x0;
LABEL_140019882:
    if (a2 == 0) {
      a1 = v17;
      v7 = 0;
      sub_140012fe8(a1);
      return v7;
    }
    for (v21 = -1; a1->f_2[v21] != 0; v21++) {
    }
    v22 = sub_140013140(v21 + 3, 2);
    if (v22 == (_WORD *)0x0) {
      v7 = 0;
    }
    else {
      error = sub_1400192d0(v22, v21 + 3, a1);
      if ((int)error != 0) {
        // never ran
        sub_140013e38();
      }
      v24 = v22 + ((__int64)v2 - (__int64)a1 >> 1);
      *v24 = 0;
      v25 = v3 == 0 ? 0 : (__int64)v24 + 2;
      v26 = SetEnvironmentVariableW(v22, v25);
      if ((int)v26 == 0) {
        // never ran
        v27 = sub_140013f38();
        *v27 = 42;
        v7 = 0xffffffffU;
      }
      else {
        v7 = 0;
      }
    }
    sub_140012fe8(v22);
    a1 = v17;
    sub_140012fe8(a1);
    return v7;
  }
LABEL_1400196d4:
  v28 = sub_140013f38();
  *v28 = 22;
  v7 = 0xffffffffU;
  sub_140012fe8(a1);
  return v7;
}

// function at 0x19918, read from the machine it runs on

__int64 sub_140019918(struct_114 *a1)
{
  __int64 v1;
  __int64 v2;
  struct_114 *v3;
  __int64 v4;
  __int64 v5;
  __int64 v6;
  __int64 *v7;
  __int64 v8;
  __int64 error;

  if (a1 == (struct_114 *)0x0) {
    return 0;
  }
  for (v1 = 0; a1->f_0[v1] != (_BYTE *)0x0; v1++) {
  }
  v2 = sub_140013140(v1 + 1, 8);
  if (v2 == 0) {
    // never ran
    sub_1400130e8();
  }
  for (v3 = a1; v3->f_0[0] != (_BYTE *)0x0; v3 = (struct_114 *)v3->f_8) {
    v4 = (__int64)v3->f_0[0];
    for (v5 = -1; *(_BYTE *)(v4 + v5 + 1) != 0; v5++) {
    }
    v6 = sub_140013140(v5 + 2, 1);
    v7 = (__int64 *)(v2 - (__int64)a1 + (__int64)v3);
    *v7 = v6;
    sub_140012fe8(0);
    v8 = *v7;
    if (v8 == 0) {
      // never ran
      sub_1400130e8();
    }
    error = sub_140013088(v8, v5 + 2, v3->f_0[0]);
    if ((int)error != 0) {
      // never ran
      sub_140013e38();
      __debugbreak();
    }
  }
  sub_140012fe8(0);
  return v2;
}

// function at 0x19a04, read from the machine it runs on

__int64 sub_140019a04(struct_113 *a1)
{
  __int64 index;
  __int64 v2;
  struct_113 *v3;
  struct_195 *v4;
  __int64 v5;
  __int64 v6;
  __int64 *v7;
  __int64 v8;
  __int64 error;

  if (a1 == (struct_113 *)0x0) {
    return 0;
  }
  for (index = 0; a1->f_0[index] != (struct_195 *)0x0; index++) {
  }
  v2 = sub_140013140(index + 1, 8);
  if (v2 == 0) {
    // never ran
    sub_1400130e8();
  }
  for (v3 = a1; v3->f_0[0] != (struct_195 *)0x0; v3 = (struct_113 *)v3->f_8) {
    v4 = v3->f_0[0];
    for (v5 = -1; v4->f_2[v5] != 0; v5++) {
    }
    v6 = sub_140013140(v5 + 2, 2);
    v7 = (__int64 *)(v2 - (__int64)a1 + (__int64)v3);
    *v7 = v6;
    sub_140012fe8(0);
    v8 = *v7;
    if (v8 == 0) {
      // never ran
      sub_1400130e8();
    }
    error = sub_1400192d0(v8, v5 + 2, v3->f_0[0]);
    if ((int)error != 0) {
      // never ran
      sub_140013e38();
      __debugbreak();
    }
  }
  sub_140012fe8(0);
  return v2;
}

// function at 0x19af8, read from the machine it runs on

__int64 sub_140019af8(_QWORD a1, int a2)
{

  return sub_140019338(a1, a2);
}

// function at 0x19b00, read from the machine it runs on

__int64 sub_140019b00(_QWORD a1, int a2)
{

  return sub_140019628(a1, a2);
}

// function at 0x19b08, read from the machine it runs on

__int64 sub_140019b08(unsigned int a1, unsigned __int16 *a2, unsigned __int64 a3, unsigned int a4, unsigned __int8 a5)
{
  unsigned __int64 v1;
  unsigned __int16 *v2;
  unsigned __int16 *v3;
  unsigned __int16 v4;
  unsigned __int16 v5;
  int *v6;

  if (a5 == 0) {
    v1 = 0;
    v2 = a2;
  }
  else {
    *a2 = 45;
    v1 = 1;
    v2 = a2 + 1;
    a1 = -a1;
  }
  v3 = v2;
  while (true) {
    if (a1 % a4 < 10) {
      v4 = (unsigned __int16)(a1 % a4 + 48);
    }
    else {
      v4 = (unsigned __int16)(a1 % a4 + 87);
    }
    *v3 = v4;
    if (a1 / a4 == 0) {
      break;
    }
    if (v1 + 1 < a3) {
      v1++;
      v3++;
      a1 /= a4;
      continue;
    }
LABEL_140019b62:
    if (v1 + 1 < a3) {
      v3[1] = 0;
      do {
        v5 = *v3;
        *v3 = *v2;
        v3--;
        *v2 = v5;
        v2++;
      } while (v2 < v3);
      return 0;
    }
    *a2 = 0;
    v6 = sub_140013f38();
    *v6 = 34;
    sub_140013e18();
    return 34;
  }
  goto LABEL_140019b62;
}

// function at 0x19bb4, read from the machine it runs on

__int64 sub_140019bb4(int a1, unsigned __int16 *a2, unsigned __int64 a3, unsigned int a4, unsigned __int8 a5)
{
  int *v1;
  unsigned int v2;

  if (a2 != (_WORD *)0x0 && a3 != 0) {
    *a2 = 0;
    if ((unsigned __int64)(a5 != 0) + 1 >= a3) {
      // never ran
      v1 = sub_140013f38();
      v2 = 34;
      *v1 = v2;
      sub_140013e18();
      return v2;
    }
    if (a4 >= 2 && a4 <= 36) {
      return sub_140019b08(a1, a2, a3, a4, a5);
    }
  }
  v1 = sub_140013f38();
  v2 = 22;
  *v1 = v2;
  sub_140013e18();
  return v2;
}

// function at 0x19c30, read from the machine it runs on

__int64 sub_140019c30(int a1, _QWORD a2, _QWORD a3, int a4)
{

  return sub_140019bb4(a1, a2, a3, a4, 0);
}

// function at 0x19c44, read from the machine it runs on

__int64 sub_140019c44(__int64 *a1, __int64 *a2, _QWORD a3)
{
  unsigned __int16 *v1;
  unsigned int v2;
  __int64 v3;
  __int64 v4;
  int *v5;
  __int64 error;
  int *v7;

  // when an exception passes through it, what it destroys is not written
  sub_140019140(11);
  if (a1 != (__int64 *)0x0) {
    *a1 = 0;
    if (a2 != (__int64 *)0x0) {
      // never ran
      *a2 = 0;
    }
    if (a3 != 0) {
      v1 = sub_140019dd0(a3);
      if (v1 == (_WORD *)0x0) {
        v2 = 0;
        sub_140019194(11);
        return v2;
      }
      for (v3 = -1; v1[v3 + 1] != 0; v3++) {
      }
      v4 = (__int64)calloc(v3 + 2, 2);
      *a1 = v4;
      if (v4 == 0) {
        // never ran
        v5 = sub_140013f38();
        *v5 = 12;
        v2 = 12;
        sub_140019194(11);
        return v2;
      }
      error = sub_1400192d0(v4, v3 + 2, v1);
      if ((int)error != 0) {
        return sub_140013e38();
      }
      if (a2 == (__int64 *)0x0) {
        v2 = 0;
        sub_140019194(11);
        return v2;
      }
      *a2 = v3 + 2;
      v2 = 0;
      sub_140019194(11);
      return v2;
    }
  }
  v7 = sub_140013f38();
  *v7 = 22;
  sub_140013e18();
  v2 = 22;
  sub_140019194(11);
  return v2;
}

// function at 0x19d48, read from the machine it runs on

__int64 sub_140019d48(__int64 a1)
{
  struct_114 *v1;
  unsigned __int64 v2;
  __int64 v3;
  unsigned __int64 v4;
  __int64 v5;

  v1 = sub_1400124f0();
  if (v1 != (struct_114 *)0x0 && a1 != 0) {
    for (v2 = 0xffffffffffffffffULL; *(_BYTE *)(a1 + v2 + 1) != 0; v2++) {
    }
    while (v1->f_0[0] != (_BYTE *)0x0) {
      v3 = (__int64)v1->f_0[0];
      for (v4 = 0xffffffffffffffffULL; *(_BYTE *)(v3 + v4 + 1) != 0; v4++) {
      }
      if (v2 + 1 < v4 + 1 && *(_BYTE *)(v3 + v2 + 1) == '=') {
        v5 = sub_14001fc58(v3, a1, v2 + 1);
        if ((int)v5 == 0) {
          return (__int64)v1->f_0[0] + v2 + 2;
        }
      }
      v1 = (struct_114 *)v1->f_8;
    }
    return 0;
  }
  return 0;
}

// function at 0x19dd0, read from the machine it runs on

__int64 sub_140019dd0(_WORD *a1)
{
  struct_113 *v1;
  unsigned __int64 v2;
  struct_195 *v3;
  unsigned __int64 v4;
  __int64 v5;

  v1 = sub_1400124f8();
  if (v1 != (struct_113 *)0x0 && a1 != (_WORD *)0x0) {
    for (v2 = 0xffffffffffffffffULL; a1[v2 + 1] != 0; v2++) {
    }
    while (v1->f_0[0] != (struct_195 *)0x0) {
      v3 = v1->f_0[0];
      for (v4 = 0xffffffffffffffffULL; v3->f_2[v4] != 0; v4++) {
      }
      if (v2 + 1 < v4 + 1 && v3->f_2[v2] == 61) {
        v5 = sub_14001fa90(v3, a1, v2 + 1);
        if ((int)v5 == 0) {
          return (__int64)v1->f_0[0] + v2 * 2 + 4;
        }
      }
      v1 = (struct_113 *)v1->f_8;
    }
    return 0;
  }
  return 0;
}

// function at 0x19e68, read from the machine it runs on

__int64 sub_140019e68(__int64 *a1, unsigned __int8 *a2, unsigned __int64 a3, _QWORD a4)
{
  __int64 v1;
  unsigned int v2;
  unsigned __int64 v3;
  __int64 error;
  int *v5;

  // when an exception passes through it, what it destroys is not written
  sub_140019140(11);
  if (a1 != (__int64 *)0x0) {
    *a1 = 0;
    if (a2 == (_BYTE *)0x0) {
      if (a3 == 0) {
        goto LABEL_140019ed0;
      }
    }
    else if (a3 != 0) {
      goto LABEL_140019ed0;
    }
    goto LABEL_140019ea6;
LABEL_140019ed0:
    if (a2 != (_BYTE *)0x0) {
      *a2 = 0;
    }
    v1 = sub_140019d48(a4);
    if (v1 == 0) {
      v2 = 0;
      sub_140019194(11);
      return v2;
    }
    v3 = 0xffffffffffffffffULL;
    while (*(_BYTE *)(v1 + v3 + 1) != 0) {
      // never ran
      v3++;
    }
    *a1 = v3 + 2;
    if (a3 == 0) {
      v2 = 0;
      sub_140019194(11);
      return v2;
    }
    if (a3 < v3 + 2) {
      v2 = 34;
      sub_140019194(11);
      return v2;
    }
    error = sub_140013088(a2, a3, v1);
    if ((int)error != 0) {
      return sub_140013e38();
    }
    v2 = 0;
    sub_140019194(11);
    return v2;
  }
LABEL_140019ea6:
  v5 = sub_140013f38();
  *v5 = 22;
  sub_140013e18();
  v2 = 22;
  sub_140019194(11);
  return v2;
}

// function at 0x19f68, read from the machine it runs on

__int64 sub_140019f68(_QWORD a1, _QWORD a2, _QWORD a3)
{

  return sub_140019c44(a1, a2, a3);
}

// function at 0x19f88, read from the machine it runs on

__int64 sub_140019f88(_QWORD a1, _QWORD a2, _QWORD a3, _QWORD a4)
{

  return sub_140019e68(a1, a2, a3, a4);
}

// function at 0x19f90, read from the machine it runs on

__int64 sub_140019f90(_WORD *a1, __int64 a2, __int64 a3)
{
  unsigned __int16 *v1;
  __int64 v2;
  unsigned __int16 *v3;
  unsigned __int16 v4;
  __int64 v5;
  int *v6;
  int v7;

  if (a1 != (_WORD *)0x0 && a2 != 0) {
    if (a3 == 0) {
      // never ran
      *a1 = 0;
    }
    else {
      v1 = a1;
      while (*v1 != 0) {
        v1++;
        v2 = a2 - 1;
        if (a2 == 1) {
          goto LABEL_140019fd5;
        }
        a2 = v2;
      }
      v2 = a2;
LABEL_140019fd5:
      if (v2 != 0) {
        v3 = v1;
        while (true) {
          v4 = *(_WORD *)(a3 - (__int64)v1 + (__int64)v3);
          *v3 = v4;
          if (v4 == 0) {
            break;
          }
          v5 = v2 - 1;
          if (v2 == 1) {
            goto LABEL_140019ffa;
          }
          v3++;
          v2 = v5;
        }
        v5 = v2;
LABEL_140019ffa:
        if (v5 != 0) {
          return 0;
        }
        *a1 = 0;
        v6 = sub_140013f38();
        v7 = 34;
        *v6 = v7;
        sub_140013e18();
        return (unsigned __int8)v7;
      }
      *a1 = 0;
    }
  }
  v6 = sub_140013f38();
  v7 = 22;
  *v6 = v7;
  sub_140013e18();
  return (unsigned __int8)v7;
}

// function at 0x1a010, read from the machine it runs on

__int64 sub_14001a010(_QWORD a1, unsigned __int64 a2)
{
  typedef struct {
    unsigned __int8 unknown_0[32];
    unsigned __int8 f_20;
    unsigned __int8 unknown_21[39];
    __int64 f_48;
    unsigned __int8 unknown_50[8];
  } LocalFrame;
  __int64 v1;
  unsigned __int8 v2;
  int *v3;
  int *v4;
  int *v5;
  __int64 error_code;
  int *v7;
  int *v8;
  LocalFrame frame;

  frame.f_48 = qword_140033010 ^ (__int64)&frame;
  if (a1 != 0 && ((int)a2 & 0xfffffff9U) == 0) {
    v1 = GetFileAttributesExW(a1, 0,(_BYTE *)&frame.f_20);
    if ((int)v1 != 0) {
      v2 = frame.f_20;
      if ((unsigned __int8)(v2 & 0x10) == 0) {
        // never ran
        if ((unsigned __int8)(v2 & 1) != 0) {
          if ((a2 & 2) != 0) {
            v3 = sub_140013f18();
            *v3 = 5;
            v4 = sub_140013f38();
            *v4 = 13;
            v5 = sub_140013f38();
            return (unsigned int)*v5;
          }
        }
      }
      return 0;
    }
    error_code = GetLastError();
    sub_140013ec8((int)error_code);
    v5 = sub_140013f38();
    return (unsigned int)*v5;
  }
  v7 = sub_140013f18();
  *v7 = 0;
  v8 = sub_140013f38();
  *v8 = 22;
  sub_140013e18();
  return 22;
}

// function at 0x1a820, read from the machine it runs on

void sub_14001a820(_QWORD a1, struct_208 *a2, _QWORD a3, int *a4)
{

  // in the run, nobody used what it leaves in rax or xmm0 when it comes back: it is not said here
  // when an exception passes through it, what it destroys is not written
  sub_140019140(a2->f_0);
  sub_14001a858(a3);
  sub_140019194(*a4);
  return;
}

// function at 0x1a858, read from the machine it runs on

void sub_14001a858(void **a1)
{
  struct_201 *v1;
  int *v2;
  struct_201 *v3;
  int *v4;
  unsigned __int8 *v5;
  unsigned __int8 *v6;
  __int64 v7;
  __int64 v8;
  __int64 v9;
  __int64 v10;
  __int64 v11;
  __int64 v12;
  __int64 v13;
  __int64 v14;
  __int64 v15;
  struct_201 *v16;
  int *v17;
  __int64 *v18;
  __int64 *v19;
  __int64 v20;
  __int64 v21;
  __int64 v22;
  __int64 v23;
  __int64 v24;
  __int64 v25;
  __int64 v26;
  __int64 v27;
  __int64 v28;
  struct_201 *v29;
  int v30;
  __int64 v31;
  struct_201 *v32;

  // in the run, nobody used what it leaves in rax or xmm0 when it comes back: it is not said here
  dword_140041f80 = *(int *)((__int64)*(void **)((__int64)*(void **)*a1 + 0x88) + 4);
  dword_140041f84 = *(int *)((__int64)*(void **)((__int64)*(void **)*a1 + 0x88) + 8);
  qword_140041f98 = *(__int64 *)((__int64)*(void **)((__int64)*(void **)*a1 + 0x88) + 0x220);
  v1 = *(void **)((__int64)*(void **)*a1 + 0x88);
  if ((__int64)v1 == -12) {
    // never ran
    qword_140041f88 = 0;
    dword_140041f90 = 0;
    v2 = sub_140013f38();
    *v2 = 22;
    sub_140013e18();
  }
  else {
    qword_140041f88 = v1->f_c;
    dword_140041f90 = v1->f_14;
  }
  v3 = *(void **)((__int64)*(void **)*a1 + 0x88);
  if ((__int64)v3 == -24) {
    // never ran
    sub_140009600(&byte_140033770, 0, 257);
    v4 = sub_140013f38();
    *v4 = 22;
    sub_140013e18();
  }
  else {
    v5 = (_BYTE *)&v3->f_18;
    v6 = (_BYTE *)&byte_140033770;
    v7 = 2;
    while (true) {
      if (v7 == 0) {
        *v6 = *v5;
        break;
      }
      v8 = *(__int64 *)(v5 + 8);
      *(__int64 *)v6 = *(__int64 *)v5;
      *(__int64 *)(v6 + 8) = v8;
      v9 = *(__int64 *)(v5 + 24);
      *(__int64 *)(v6 + 16) = *(__int64 *)(v5 + 16);
      *(__int64 *)(v6 + 24) = v9;
      v10 = *(__int64 *)(v5 + 40);
      *(__int64 *)(v6 + 32) = *(__int64 *)(v5 + 32);
      *(__int64 *)(v6 + 40) = v10;
      v11 = *(__int64 *)(v5 + 56);
      *(__int64 *)(v6 + 48) = *(__int64 *)(v5 + 48);
      *(__int64 *)(v6 + 56) = v11;
      v12 = *(__int64 *)(v5 + 72);
      *(__int64 *)(v6 + 64) = *(__int64 *)(v5 + 64);
      *(__int64 *)(v6 + 72) = v12;
      v13 = *(__int64 *)(v5 + 88);
      *(__int64 *)(v6 + 80) = *(__int64 *)(v5 + 80);
      *(__int64 *)(v6 + 88) = v13;
      v14 = *(__int64 *)(v5 + 104);
      *(__int64 *)(v6 + 96) = *(__int64 *)(v5 + 96);
      *(__int64 *)(v6 + 104) = v14;
      v15 = *(__int64 *)(v5 + 120);
      *(__int64 *)(v6 + 112) = *(__int64 *)(v5 + 112);
      *(__int64 *)(v6 + 120) = v15;
      v5 += 128;
      v6 += 128;
      v7--;
    }
  }
  v16 = *(void **)((__int64)*(void **)*a1 + 0x88);
  if ((__int64)v16 == -281) {
    // never ran
    sub_140009600(&qword_140033880, 0, 256);
    v17 = sub_140013f38();
    *v17 = 22;
    sub_140013e18();
  }
  else {
    v18 = (__int64 *)&v16->f_119;
    v19 = (__int64 *)&qword_140033880;
    for (v20 = 2; v20 != 0; v20--) {
      v21 = v18[1];
      *v19 = *v18;
      v19[1] = v21;
      v22 = v18[3];
      v19[2] = v18[2];
      v19[3] = v22;
      v23 = v18[5];
      v19[4] = v18[4];
      v19[5] = v23;
      v24 = v18[7];
      v19[6] = v18[6];
      v19[7] = v24;
      v25 = v18[9];
      v19[8] = v18[8];
      v19[9] = v25;
      v26 = v18[11];
      v19[10] = v18[10];
      v19[11] = v26;
      v27 = v18[13];
      v19[12] = v18[12];
      v19[13] = v27;
      v28 = v18[15];
      v19[14] = v18[14];
      v19[15] = v28;
      v18 += 16;
      v19 += 16;
    }
  }
  v29 = off_140033668;
  v30 = _InterlockedExchangeAdd((int *)&v29->f_0,-1);
  if (v30 == 1) {
    // never ran
    v31 = (__int64)off_140033668;
    if (v31 != (__int64)&byte_140033440) {
      sub_140012fe8(v31);
    }
  }
  off_140033668 = (struct_201 *)*(__int64 *)((__int64)*(void **)*a1 + 0x88);
  v32 = *(void **)((__int64)*(void **)*a1 + 0x88);
  _InterlockedExchangeAdd((int *)&v32->f_0, 1);
  return;
}

// function at 0x1aa70, read from the machine it runs on

__int64 sub_14001aa70(unsigned int a1)
{
  __int64 code_page;
  __int64 code_page2;
  int *v3;
  struct_202 var_28;

  sub_14000bfcc(&var_28, 0);
  dword_140041f94 = 0;
  if (a1 == -2) {
    dword_140041f94 = 1;
    code_page = GetOEMCP();
    a1 = (int)code_page;
  }
  else if (a1 != -3) {
    // never ran
    if (a1 == -4) {
      dword_140041f94 = 1;
      a1 = var_28.f_8->f_c;
    }
  }
  else {
    dword_140041f94 = 1;
    code_page2 = GetACP();
    a1 = (int)code_page2;
  }
  if (var_28.f_18 == 0) {
    return a1;
  }
  v3 = (int *)&var_28.f_0->f_3a8;
  *v3 &= 0xfffffffdU;
  return a1;
}

// function at 0x1ab80, read from the machine it runs on

void sub_14001ab80(_BYTE *a1)
{
  unsigned __int8 *v1;
  unsigned __int8 *v2;
  __int64 v3;
  unsigned __int8 *v4;
  unsigned int v5;
  unsigned __int8 v6;
  unsigned __int8 *v7;
  unsigned int v8;
  unsigned __int8 *v9;
  unsigned __int8 v10;
  unsigned int v11;
  int v12;
  __int64 v13;
  int v14;
  __int64 v15;
  unsigned __int8 *v16;
  __int64 v17;
  unsigned __int8 v18;
  _BYTE var_788 [1928];

  // in the run, nobody used what it leaves in rax or xmm0 when it comes back: it is not said here
  v1 = (_BYTE *)((__int64)var_788 + 0x70);
  v2 = (_BYTE *)((__int64)var_788 + 0x370);
  *(__int64 *)((__int64)var_788 + 0x770) = qword_140033010 ^ (__int64)var_788;
  v3 = GetCPInfo((unsigned __int64)*(_DWORD *)(a1 + 4),(__int64)var_788 + 0x50);
  if ((int)v3 == 0) {
    // never ran
    v4 = a1 + 25;
    v5 = 0;
    while (true) {
      if (v5 >= 65 && v5 <= 90) {
        *v4 |= 16;
        v6 = (unsigned __int8)(v5 + 32);
      }
      else {
        if (v5 < 97 || v5 > 122) {
          v4[256] = 0;
          goto LABEL_14001ad35;
        }
        *v4 |= 32;
        v6 = (unsigned __int8)(v5 - 32);
      }
      v4[256] = v6;
LABEL_14001ad35:
      if (v5 + 1 >= 256) {
        break;
      }
      v4++;
      v5++;
    }
    return;
  }
  v7 = v1;
  v8 = 0;
  while (true) {
    *v7 = (unsigned __int8)v8;
    if (v8 + 1 >= 256) {
      break;
    }
    v7++;
    v8++;
  }
  *(_BYTE *)((__int64)var_788 + 0x70) = ' ';
  for (v9 = (_BYTE *)((__int64)var_788 + 0x56); *v9 != 0; v9 += 2) {
    // never ran
    v10 = v9[1];
    for (v11 = *v9; v10 >= v11; v11++) {
      if (v11 >= 256) {
        goto LABEL_14001ac07;
      }
      *(_BYTE *)((unsigned __int64)v11 + (__int64)var_788 + 112) = ' ';
    }
LABEL_14001ac07:
    ;
  }
  v12 = *(int *)(a1 + 4);
  *(int *)((__int64)var_788 + 0x30) = 0;
  *(int *)((__int64)var_788 + 0x28) = v12;
  *(void **)((__int64)var_788 + 0x20) = (void *)v2;
  sub_14001b7ac(0, 1, v1, 256, v2,(int)*(__int64 *)((__int64)var_788 + 0x28),(int)*(__int64 *)((__int64)var_788 + 0x30));
  *(int *)((__int64)var_788 + 0x40) = 0;
  v13 = *(__int64 *)(a1 + 544);
  *(int *)((__int64)var_788 + 0x38) = *(int *)(a1 + 4);
  *(int *)((__int64)var_788 + 0x30) = 256;
  *(__int64 *)((__int64)var_788 + 0x28) = (__int64)var_788 + 0x170;
  *(int *)((__int64)var_788 + 0x20) = 256;
  sub_14001c68c(0, v13, 256, v1, 256,(__int64)var_788 + 0x170, 256,(int)*(__int64 *)((__int64)var_788 + 0x38),(int)*(__int64 *)((__int64)var_788 + 0x40));
  *(int *)((__int64)var_788 + 0x40) = 0;
  v14 = *(int *)(a1 + 4);
  v15 = *(__int64 *)(a1 + 544);
  *(int *)((__int64)var_788 + 0x38) = v14;
  *(int *)((__int64)var_788 + 0x30) = 256;
  *(__int64 *)((__int64)var_788 + 0x28) = (__int64)var_788 + 0x270;
  *(int *)((__int64)var_788 + 0x20) = 256;
  sub_14001c68c(0, v15, 512, v1, 256,(__int64)var_788 + 0x270, 256, v14, 0);
  v16 = a1 + 25;
  for (v17 = 256; v17 != 0; v17--) {
    if ((unsigned __int8)(*v2 & 1) == 0) {
      if ((unsigned __int8)(*v2 & 2) == 0) {
        v16[256] = 0;
        goto LABEL_14001acf0;
      }
      *v16 |= 32;
      v18 = v16[(__int64)var_788 + 0x270 - (__int64)a1 - 25];
    }
    else {
      *v16 |= 16;
      v18 = v16[(__int64)var_788 + 0x170 - (__int64)a1 - 25];
    }
    v16[256] = v18;
LABEL_14001acf0:
    v16++;
    v2 += 2;
  }
  return;
}

// function at 0x1ad64, read from the machine it runs on

__int64 sub_14001ad64(int a1, unsigned __int8 a2)
{
  typedef struct {
    int f_0;
    unsigned __int8 unknown_4[4];
    struct_210 *f_8;
    void **f_10;
    unsigned __int8 unknown_18[32];
  } LocalFrame;
  struct_210 *v1;
  __int64 v2;
  struct_207 *v3;
  struct_212 *v4;
  struct_207 *v5;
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
  int *v18;
  int v19;
  __int64 v20;
  unsigned int v21;
  int *v22;
  LocalFrame frame;
  int auStack_res18 [4];

  v1 = sub_140017120();
  frame.f_8 = v1;
  sub_14001af44();
  v2 = sub_14001aa70(a1);
  if ((int)v2 == *(int *)((__int64)v1->f_88 + 4)) {
    return 0;
  }
  v3 = sub_140013028(552);
  if (v3 != (struct_207 *)0x0) {
    v4 = (struct_212 *)v1->f_88;
    v5 = v3;
    for (v6 = 4; v6 != 0; v6--) {
      v7 = v4->f_8;
      *(__int64 *)v5 = v4->f_0;
      v5->f_8 = v7;
      v8 = v4->f_18;
      v5->f_10 = v4->f_10;
      v5->f_18 = v8;
      v9 = v4->f_28;
      v5->f_20 = v4->f_20;
      v5->f_28 = v9;
      v10 = v4->f_38;
      v5->f_30 = v4->f_30;
      v5->f_38 = v10;
      v11 = v4->f_48;
      v5->f_40 = v4->f_40;
      v5->f_48 = v11;
      v12 = v4->f_58;
      v5->f_50 = v4->f_50;
      v5->f_58 = v12;
      v13 = v4->f_68;
      v5->f_60 = v4->f_60;
      v5->f_68 = v13;
      v14 = v4->f_78;
      v5->f_70 = v4->f_70;
      v5->f_78 = v14;
      v4 = (struct_212 *)&v4->f_80;
      v5 = (struct_207 *)&v5->f_80;
    }
    v15 = v4->f_8;
    *(__int64 *)v5 = v4->f_0;
    v5->f_8 = v15;
    v16 = v4->f_18;
    v5->f_10 = v4->f_10;
    v5->f_18 = v16;
    v5->f_20 = v4->f_20;
    v3->f_0 = 0;
    v17 = sub_14001b004((int)v2, v3);
    if ((int)v17 != -1) {
      if (a2 == 0) {
        // never ran
        sub_1400128dc();
      }
      v18 = (int *)frame.f_8->f_88;
      v19 = _InterlockedExchangeAdd((int *)v18,-1);
      if (v19 == 1) {
        v20 = (__int64)frame.f_8->f_88;
        if (v20 != (__int64)&byte_140033440) {
          // never ran
          sub_140012fe8(v20);
        }
      }
      v3->f_0 = 1;
      frame.f_8->f_88 = (void *)v3;
      if ((unsigned __int8)(frame.f_8->f_3a8 & 2) == 0) {
        if ((unsigned __int8)((*(_BYTE *)&dword_14003342c) & 1) == 0) {
          frame.f_10 = (void **)&frame.f_8;
          auStack_res18[2] = 5;
          frame.f_0 = 5;
          sub_14001a820(auStack_res18,&frame,(__int64)&frame + 0x10,(__int64)auStack_res18 + 8);
          qword_140033420 = a2 != 0 ? (*(__int64 *)&off_140033668) : qword_140033420;
          v3 = (struct_207 *)0x0;
          v21 = (int)v17;
          sub_140012fe8(v3);
          return v21;
        }
        v3 = (struct_207 *)0x0;
        v21 = (int)v17;
        sub_140012fe8(v3);
        return v21;
      }
      v3 = (struct_207 *)0x0;
      v21 = (int)v17;
      sub_140012fe8(v3);
      return v21;
    }
    v22 = sub_140013f38();
    *v22 = 22;
  }
  v21 = 0xffffffffU;
  sub_140012fe8(v3);
  return v21;
}

// function at 0x1af1c, read from the machine it runs on

__int64 sub_14001af1c(void)
{
  __int64 v1;

  if (byte_140041fa0 != 0) {
    return 1;
  }
  v1 = sub_14001ad64(-3, 1);
  byte_140041fa0 = 1;
  return (unsigned __int64)v1 & 0xffffffffffffff00ULL | (unsigned __int64)1;
}

// function at 0x1af44, read from the machine it runs on

struct_201 * sub_14001af44(void)
{
  struct_213 *v1;
  struct_201 *v2;
  int v3;

  // when an exception passes through it, what it destroys is not written
  v1 = sub_140017120();
  if ((v1->f_3a8 & dword_14003342c) != 0) {
    // never ran
    if (v1->f_90 != 0) {
      v2 = v1->f_88;
      goto LABEL_14001afea;
    }
  }
  sub_140019140(5);
  v2 = v1->f_88;
  if ((__int64)v2 != (*(__int64 *)&off_140033668)) {
    // never ran
    if (v2 != (struct_201 *)0x0) {
      v3 = _InterlockedExchangeAdd((int *)&v2->f_0,-1);
      if (v3 == 1 && (__int64)v2 != (__int64)&byte_140033440) {
        sub_140012fe8(v2);
      }
    }
    v1->f_88 = (struct_201 *)(*(__int64 *)&off_140033668);
    v2 = (struct_201 *)(*(__int64 *)&off_140033668);
    _InterlockedExchangeAdd((int *)&v2->f_0, 1);
  }
  sub_140019194(5);
LABEL_14001afea:
  if (v2 == (struct_201 *)0x0) {
    // never ran
    sub_1400130e8();
  }
  return v2;
}

// function at 0x1b004, read from the machine it runs on

__int64 sub_14001b004(int a1, unsigned __int8 *a2)
{
  typedef struct {
    unsigned __int8 unknown_0[32];
    int f_20;
    unsigned __int8 unknown_24[20];
    __int64 f_38;
    unsigned __int8 unknown_40[40];
  } LocalFrame;
  __int64 v1;
  int *v2;
  unsigned int v3;
  __int64 v4;
  __int64 v5;
  int v6;
  unsigned __int8 *v7;
  unsigned __int8 v8;
  unsigned __int8 v9;
  __int64 v10;
  unsigned int v11;
  unsigned __int8 *v12;
  unsigned __int8 *v13;
  __int64 v14;
  int v15;
  __int64 v16;
  __int64 v17;
  unsigned __int8 *v18;
  unsigned __int8 *v19;
  unsigned __int8 v20;
  unsigned int v21;
  unsigned int v22;
  unsigned __int8 *v23;
  __int64 v24;
  unsigned __int16 *v25;
  __int64 v26;
  LocalFrame frame;

  frame.f_38 = qword_140033010 ^ (__int64)&frame;
  v1 = sub_14001aa70(a1);
  if ((int)v1 != 0) {
    v2 = (int *)&dword_140033680;
    v3 = 0;
    while (*v2 != (int)v1) {
      if (v3 + 1 >= 5) {
        if ((int)v1 != 65000 && (int)v1 != 65001) {
          v4 = IsValidCodePage((unsigned __int64)(unsigned __int16)v1);
          if ((int)v4 != 0) {
            v5 = GetCPInfo((unsigned __int64)(unsigned int)v1,(int *)&frame.f_20);
            if ((int)v5 != 0) {
              sub_140009600((void *)(a2 + 24), 0, 257);
              *(int *)(a2 + 4) = (int)v1;
              *(__int64 *)(a2 + 544) = 0;
              v6 = frame.f_20;
              if (v6 == 0 || v6 == 1) {
                *(int *)(a2 + 8) = 0;
              }
              else {
                // never ran
                v7 = (_BYTE *)((__int64)&frame + 0x26);
                while (*v7 != 0) {
                  if (v7[1] == 0) {
                    goto LABEL_14001b103;
                  }
                  v8 = v7[1];
                  v9 = *v7;
                  if (v8 >= v9) {
                    v10 = (unsigned __int64)((unsigned int)v8 - (unsigned int)v9 + 1);
                    v11 = (unsigned int)v9 + 1;
                    while (true) {
                      v12 = a2 + (unsigned __int64)v11 + 24;
                      *v12 |= 4;
                      if (v10 == 1) {
                        break;
                      }
                      v10--;
                      v11++;
                    }
                  }
                  v7 += 2;
                }
LABEL_14001b103:
                v13 = a2 + 26;
                for (v14 = 254; v14 != 0; v14--) {
                  *v13 |= 8;
                  v13++;
                }
                v15 = *(int *)(a2 + 4);
                if (v15 == 932) {
                  v16 = (__int64)&unk_140029988;
                }
                else if (v15 == 936) {
                  v16 = (__int64)&unk_140029998;
                }
                else if (v15 == 949) {
                  v16 = (__int64)&unk_1400299a8;
                }
                else if (v15 == 950) {
                  v16 = (__int64)&unk_1400299b8;
                }
                else {
                  v16 = 0;
                }
                *(__int64 *)(a2 + 544) = v16;
                *(int *)(a2 + 8) = 1;
              }
              memset(a2 + 12, 0, 12);
              goto LABEL_14001b27b;
            }
            if (dword_140041f94 != 0) {
              sub_14001aaf0(a2);
              return 0;
            }
          }
        }
        return 0xffffffffLL;
      }
      v2 += 12;
      v3++;
    }
    sub_140009600((void *)(a2 + 24), 0, 257);
    v17 = (__int64)v3 * 48;
    for (v18 = (_BYTE *)&byte_140033670; -(__int64)v18 != -(__int64)&unk_140033674; v18++) {
      // never ran
      v19 = (_BYTE *)(v17 + (__int64)v18 * 8 - 0x8c0167cf0LL);
      while (*v19 != 0) {
        if (v19[1] == 0) {
          goto LABEL_14001b207;
        }
        v20 = *v19;
        if (v19[1] >= v20) {
          v21 = v20;
          for (v22 = v21 + 1; v22 < 257; v22++) {
            v23 = a2 + (unsigned __int64)v22 + 24;
            *v23 |= *v18;
            if ((unsigned int)v19[1] < v21 + 1) {
              break;
            }
            v21++;
          }
        }
        v19 += 2;
      }
LABEL_14001b207:
      ;
    }
    *(int *)(a2 + 4) = (int)v1;
    *(int *)(a2 + 8) = 1;
    if ((int)v1 == 932) {
      v24 = (__int64)&unk_140029988;
    }
    else if ((int)v1 == 936) {
      v24 = (__int64)&unk_140029998;
    }
    else if ((int)v1 == 949) {
      v24 = (__int64)&unk_1400299a8;
    }
    else if ((int)v1 == 950) {
      v24 = (__int64)&unk_1400299b8;
    }
    else {
      v24 = 0;
    }
    *(__int64 *)(a2 + 544) = v24;
    v25 = (_WORD *)(a2 + 12);
    for (v26 = 6; v26 != 0; v26--) {
      // never ran
      *v25 = *(_WORD *)(v17 - (__int64)a2 + (__int64)v25 + (__int64)&word_140033678);
      v25++;
    }
LABEL_14001b27b:
    sub_14001ab80(a2);
    return 0;
  }
  sub_14001aaf0(a2);
  return 0;
}

// function at 0x1b2ac, read from the machine it runs on

__int64 sub_14001b2ac(void)
{
  unsigned __int16 *v1;
  unsigned __int16 *v2;
  __int64 v3;
  __int64 v4;
  void *v5;
  __int64 length;
  void *v7;

  v1 = (_WORD *)GetEnvironmentStringsW();
  if (v1 != (_WORD *)0x0) {
    v2 = v1;
    while (*v2 != 0) {
      v3 = -1;
      while (true) {
        if (v2[v3 + 1] == 0) {
          v2 = v2 + v3 + 2;
          break;
        }
        v3++;
      }
    }
    v4 = WideCharToMultiByte(0, 0, v1,(unsigned __int64)(unsigned int)((__int64)v2 - (__int64)v1 + 2 >> 1), 0LL, 0LL, 0LL, 0LL);
    if ((int)v4 != 0) {
      v5 = malloc((__int64)(int)v4);
      if (v5 != (void *)0x0) {
        length = WideCharToMultiByte(0, 0, v1,(unsigned __int64)(unsigned int)((__int64)v2 - (__int64)v1 + 2 >> 1), v5,(unsigned __int64)(unsigned int)v4, 0LL, 0LL);
        if ((int)length != 0) {
          v7 = v5;
          v5 = (void *)0x0;
          goto LABEL_14001b376;
        }
      }
      v7 = (void *)0x0;
LABEL_14001b376:
      free(v5);
      goto LABEL_14001b383;
    }
  }
  v7 = (void *)0x0;
LABEL_14001b383:
  if (v1 == (_WORD *)0x0) {
    return (__int64)v7;
  }
  FreeEnvironmentStringsW(v1);
  return (__int64)v7;
}

// function at 0x1b3b0, read from the machine it runs on

__int64 sub_14001b3b0(void)
{
  unsigned __int16 *v1;
  unsigned __int16 *v2;
  __int64 v3;
  __int64 v4;

  v1 = (_WORD *)GetEnvironmentStringsW();
  if (v1 == (_WORD *)0x0) {
    return 0;
  }
  v2 = v1;
  while (*v2 != 0) {
    v3 = -1;
    while (true) {
      if (v2[v3 + 1] == 0) {
        v2 = v2 + v3 + 2;
        break;
      }
      v3++;
    }
  }
  v4 = (__int64)malloc(((__int64)v2 - (__int64)v1 + 2 >> 1) * 2);
  if (v4 == 0) {
    v4 = 0;
  }
  else {
    sub_140009980(v4, v1,((__int64)v2 - (__int64)v1 + 2 >> 1) * 2);
  }
  free((void *)0x0);
  FreeEnvironmentStringsW(v1);
  return v4;
}

// function at 0x1b448, read from the machine it runs on

__int64 sub_14001b448(void)
{
  struct_79 *v1;
  void *auStack_res8 [4];

  v1 = sub_140017120();
  auStack_res8[0] = (void *)v1->f_90;
  sub_1400172b4(v1, auStack_res8);
  return *(_DWORD *)((__int64)auStack_res8[0] + 0xc);
}

// function at 0x1b7ac, read from the machine it runs on

__int64 sub_14001b7ac(_QWORD a1, unsigned int a2, _QWORD a3, unsigned int a4, _QWORD a5, unsigned int a6, int a7)
{
  typedef struct {
    struct_219 *f_0;
    struct_218 *f_8;
    unsigned __int8 unknown_10[8];
    unsigned __int8 f_18;
    unsigned __int8 unknown_19[7];
    __int64 f_20;
    unsigned __int8 unknown_28[48];
  } LocalFrame;
  __int64 v1;
  unsigned int v2;
  unsigned __int64 v3;
  unsigned __int64 v4;
  int *v5;
  unsigned __int64 v6;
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
  __int64 v17;
  __int64 v18;
  int *v19;
  LocalFrame frame;

  frame.f_20 = qword_140033010 ^ (__int64)&frame;
  sub_14000bfcc(&frame, a1);
  if (a6 == 0) {
    // never ran
    a6 = frame.f_8->f_c;
  }
  v1 = MultiByteToWideChar((unsigned __int64)a6,(unsigned __int64)(((unsigned int)(a7 != 0) << 3) + 1), a3,(unsigned __int64)a4, 0LL, 0LL);
  if ((int)v1 == 0) {
    v2 = 0;
  }
  else {
    v3 = (unsigned __int64)(int)v1 * 2;
    v4 = v3 + 16;
    if ((v4 & -(unsigned __int64)(v3 < v4)) == 0) {
      v5 = (int *)0x0;
    }
    else {
      v6 = (unsigned __int64)(int)v1 * 2;
      v7 = v6 + 16;
      if ((-(unsigned __int64)(v6 < v7) & v7) < 1025) {
        v8 = (unsigned __int64)(int)v1 * 2;
        v9 = v8 + 16;
        v10 = -(unsigned __int64)(v8 < v9) & v9;
        if (v10 + 15 < v10) {
          v11 = 0xffffffffffffff0ULL;
        }
        else {
          v12 = (unsigned __int64)(int)v1 * 2;
          v13 = v12 + 16;
          v11 = (-(unsigned __int64)(v12 < v13) & v13) + 15;
        }
        v5 = (int *)(unsigned __int64)_alloca(v11 & 0xfffffffffffffff0ULL);
        *v5 = 52428;
      }
      else {
        v14 = (unsigned __int64)(int)v1 * 2;
        v15 = v14 + 16;
        v5 = sub_140013028(-(unsigned __int64)(v14 < v15) & v15);
        if (v5 == (int *)0x0) {
          goto LABEL_14001b8bf;
        }
        *v5 = 56797;
      }
      v5 += 4;
    }
LABEL_14001b8bf:
    if (v5 != (int *)0x0) {
      v16 = (__int64)(int)v1 * 2;
      sub_140009600(v5, 0, v16);
      v17 = MultiByteToWideChar((unsigned __int64)a6, 1, a3,(unsigned __int64)a4, v5,(unsigned __int64)(unsigned int)v1);
      if ((int)v17 != 0) {
        v18 = GetStringTypeW((unsigned __int64)a2, v5,(unsigned __int64)(unsigned int)v17, a5);
        v2 = (int)v18;
        goto LABEL_14001b90e;
      }
    }
    v2 = 0;
LABEL_14001b90e:
    if (v5 != (int *)0x0) {
      // never ran
      if (v5[-4] == 56797) {
        sub_140012fe8(v5 - 4);
      }
    }
  }
  if (frame.f_18 == 0) {
    return v2;
  }
  v19 = (int *)&frame.f_0->f_3a8;
  *v19 &= 0xfffffffdU;
  return v2;
}

// function at 0x1b960, read from the machine it runs on

void sub_14001b960(struct_220 *a1)
{
  int *v1;
  int *v2;
  int *v3;
  int *v4;
  void **v5;
  __int64 v6;
  int *v7;
  int *v8;
  struct_216 *v9;

  // in the run, nobody used what it leaves in rax or xmm0 when it comes back: it is not said here
  _InterlockedExchangeAdd((int *)&a1->f_10, 1);
  v1 = a1->f_e0;
  if (v1 != (int *)0x0) {
    // never ran
    _InterlockedExchangeAdd((int *)v1, 1);
  }
  v2 = a1->f_f0;
  if (v2 != (int *)0x0) {
    // never ran
    _InterlockedExchangeAdd((int *)v2, 1);
  }
  v3 = a1->f_e8;
  if (v3 != (int *)0x0) {
    // never ran
    _InterlockedExchangeAdd((int *)v3, 1);
  }
  v4 = a1->f_100;
  if (v4 != (int *)0x0) {
    // never ran
    _InterlockedExchangeAdd((int *)v4, 1);
  }
  v5 = (void **)&a1->f_38;
  for (v6 = 6; v6 != 0; v6--) {
    if ((__int64)v5[-2] != (__int64)&byte_140033428) {
      v7 = (int *)*v5;
      if (v7 != (int *)0x0) {
        // never ran
        _InterlockedExchangeAdd((int *)v7, 1);
      }
    }
    if (v5[-3] != (void *)0x0) {
      // never ran
      v8 = (int *)v5[-1];
      if (v8 != (int *)0x0) {
        _InterlockedExchangeAdd((int *)v8, 1);
      }
    }
    v5 += 4;
  }
  v9 = a1->f_120;
  if (v9 == (struct_216 *)0x0) {
    return;
  }
  if ((__int64)v9 == (__int64)&unk_1400292b0) {
    return;
  }
  _InterlockedExchangeAdd((int *)&v9->f_15c, 1);
  return;
}

// function at 0x1bd6c, read from the machine it runs on

__int64 sub_14001bd6c(_QWORD a1, _QWORD a2, _QWORD a3)
{

  return sub_14001bd74(a1, a2, a3);
}

// function at 0x1bd74, read from the machine it runs on

__int64 sub_14001bd74(_QWORD a1, unsigned __int64 a2, unsigned __int64 a3)
{
  int *v1;
  unsigned __int64 v2;
  __int64 v3;

  if (a2 != 0) {
    // never ran
    if (0xffffffffffffffe0ULL / a2 < a3) {
      v1 = sub_140013f38();
      *v1 = 12;
      return 0;
    }
  }
  if (a1 == 0) {
    v2 = 0;
  }
  else {
    v2 = sub_1400202c0(a1);
  }
  v3 = sub_1400202fc(a1, a2 * a3);
  if (v3 != 0 && v2 < a2 * a3) {
    sub_140009600(v3 + v2, 0, a2 * a3 - v2);
  }
  return v3;
}

// function at 0x1be0c, read from the machine it runs on

__int64 sub_14001be0c(void)
{
  __int64 heap;

  heap = GetProcessHeap();
  qword_140041fa8 = heap;
  return (unsigned __int64)heap & 0xffffffffffffff00ULL | (unsigned __int64)(unsigned __int8)(heap != 0);
}

// function at 0x1be34, read from the machine it runs on

__int64 sub_14001be34(__int64 *a1, void *a2)
{
  __int64 *v1;
  void *v2;
  __int64 *v3;
  __int64 v4;
  __int64 *v5;
  __int64 v6;

  if (a1 == a2) {
    v1 = (__int64 *)0x0;
  }
  else {
    v2 = a2;
    v1 = (__int64 *)0x0;
    for (v3 = a1; v3 != a2; v3 += 2) {
      v4 = *v3;
      if (v4 != 0) {
        (*(code *)(*(__int64 *)&off_140023320))(v4, v2);
        v1 = (__int64 *)(*(code *)v4)();
        if ((unsigned __int8)(__int64)v1 == 0) {
          v2 = (void *)0x0;
          goto LABEL_14001be7a;
        }
        v2 = (void *)0x0;
      }
    }
LABEL_14001be7a:
    if (v3 != a2) {
      if (v3 != a1) {
        v5 = v3 - 1;
        while (true) {
          if ((__int64)v5 + 8 == (__int64)a1) {
            v1 = v5 + 1;
            break;
          }
          if (v5[-1] != 0) {
            // never ran
            v6 = *v5;
            if (v6 != 0) {
              (*(code *)(*(__int64 *)&off_140023320))(v6, v2);
              (*(code *)v6)(0);
              v2 = (void *)0x0;
            }
          }
          v5 -= 2;
        }
      }
      return (unsigned __int64)v1 & 0xffffffffffffff00ULL | (unsigned __int64)0;
    }
  }
  return (unsigned __int64)v1 & 0xffffffffffffff00ULL | (unsigned __int64)1;
}

// function at 0x1bf18, read from the machine it runs on

void sub_14001bf18(_QWORD a1)
{

  qword_140041fb0 = a1;
  return;
}

// function at 0x1c114, read from the machine it runs on

__int64 sub_14001c114(__int64 a1)
{
  int *v1;
  __int64 v2;
  int *v3;

  if ((int)a1 == -2) {
    // never ran
    v1 = sub_140013f38();
    *v1 = 9;
  }
  else {
    // never ran
    if ((int)a1 >= 0) {
      if ((unsigned int)a1 < (*(_DWORD *)&dword_140041b90)) {
        v2 = (unsigned __int8)(*(_BYTE *)(qword_140041790[(int)a1 >> 6] + (a1 << 6 & 0xfc0) + 56) & 0x40);
        return v2;
      }
    }
    v3 = sub_140013f38();
    *v3 = 9;
    sub_140013e18();
  }
  return 0;
}

// function at 0x1c174, read from the machine it runs on

void sub_14001c174(struct_140 *a1)
{
  __int64 v1;

  // in the run, nobody used what it leaves in rax or xmm0 when it comes back: it is not said here
  dword_1400414c0++;
  v1 = sub_140013028(4096);
  a1->f_8 = (_BYTE *)v1;
  sub_140012fe8(0);
  if (a1->f_8 == (_BYTE *)0x0) {
    // never ran
    _InterlockedOr((int *)&a1->f_14, 1024);
    a1->f_20 = 2;
    a1->f_8 = (_BYTE *)&a1->f_1c;
  }
  else {
    _InterlockedOr((int *)&a1->f_14, 64);
    a1->f_20 = 4096;
  }
  a1->f_10 = 0;
  a1->f_0 = a1->f_8;
  return;
}

// function at 0x1c330, read from the machine it runs on

__int64 sub_14001c330(void **a1, _QWORD a2, unsigned __int64 a3, _QWORD a4, int a5, __int64 a6, int a7, unsigned int a8, int a9)
{
  __int64 v1;
  __int64 length;
  unsigned __int64 v3;
  unsigned __int64 v4;
  unsigned __int64 v5;
  int *v6;
  unsigned __int64 v7;
  unsigned __int64 v8;
  unsigned __int64 v9;
  unsigned __int64 v10;
  unsigned __int64 v11;
  unsigned __int64 v12;
  unsigned __int64 v13;
  unsigned __int64 v14;
  unsigned __int64 v15;
  unsigned __int64 v16;
  unsigned __int64 v17;
  unsigned __int64 v18;
  unsigned __int64 v19;
  unsigned __int64 v20;
  __int64 length2;
  __int64 v22;
  unsigned __int64 v23;
  unsigned __int64 v24;
  __int64 v25;
  int *v26;
  unsigned __int64 v27;
  unsigned __int64 v28;
  unsigned __int64 v29;
  unsigned __int64 v30;
  unsigned __int64 v31;
  unsigned __int64 v32;
  unsigned __int64 v33;
  unsigned __int64 v34;
  unsigned __int64 v35;
  __int64 v36;
  unsigned __int64 v37;
  unsigned __int64 v38;
  __int64 size;
  __int64 v40;
  __int64 length3;
  unsigned int v42;
  __int64 v43;

  if (a5 >= 1) {
    v1 = sub_1400203dc(a4,(__int64)a5);
    if ((int)v1 < a5) {
      a5 = (int)v1 + 1;
    }
    else {
      a5 = (int)v1;
    }
  }
  if (a8 == 0) {
    // never ran
    a8 = *(int *)((__int64)*a1 + 0xc);
  }
  length = MultiByteToWideChar((unsigned __int64)a8,(unsigned __int64)(((unsigned int)(a9 != 0) << 3) + 1), a4,(unsigned __int64)(unsigned int)a5, 0LL, 0LL);
  if ((int)length == 0) {
    return length;
  }
  v3 = (unsigned __int64)(int)length * 2;
  v4 = v3 + 16;
  v5 = -(unsigned __int64)(v3 < v4);
  if ((v4 & v5) == 0) {
    v6 = (int *)0x0;
  }
  else {
    v7 = (unsigned __int64)(int)length * 2;
    v8 = v7 + 16;
    v9 = -(unsigned __int64)(v7 < v8);
    if ((v9 & v8) < 1025) {
      v10 = (unsigned __int64)(int)length * 2;
      v11 = v10 + 16;
      v12 = -(unsigned __int64)(v10 < v11);
      v13 = v12 & v11;
      if (v13 + 15 < v13) {
        v14 = 0xffffffffffffff0ULL;
      }
      else {
        v15 = (unsigned __int64)(int)length * 2;
        v16 = v15 + 16;
        v17 = -(unsigned __int64)(v15 < v16);
        v14 = (v17 & v16) + 15;
      }
      v6 = (int *)(unsigned __int64)_alloca(v14 & 0xfffffffffffffff0ULL);
      *v6 = 52428;
    }
    else {
      v18 = (unsigned __int64)(int)length * 2;
      v19 = v18 + 16;
      v20 = -(unsigned __int64)(v18 < v19);
      v6 = sub_140013028(v20 & v19);
      if (v6 == (int *)0x0) {
        goto LABEL_14001c45b;
      }
      *v6 = 56797;
    }
    v6 += 4;
  }
LABEL_14001c45b:
  if (v6 != (int *)0x0) {
    length2 = MultiByteToWideChar((unsigned __int64)a8, 1, a4,(unsigned __int64)(unsigned int)a5);
    if ((int)length2 != 0) {
      v22 = sub_140016510(a2,(int)a3, v6,(int)length, 0LL, 0, 0LL, 0LL, 0LL);
      if ((int)v22 != 0) {
        if ((a3 & 0x400) == 0) {
          v23 = (unsigned __int64)(int)v22 * 2;
          v24 = v23 + 16;
          v25 = (__int64)v24 & -(__int64)(v23 < v24);
          if (v25 == 0) {
            v26 = (int *)0x0;
          }
          else {
            v27 = (unsigned __int64)(int)v22 * 2;
            v28 = v27 + 16;
            v29 = -(unsigned __int64)(v27 < v28) & v28;
            if (v29 < 1025) {
              v30 = (unsigned __int64)(int)v22 * 2;
              v31 = v30 + 16;
              v32 = -(unsigned __int64)(v30 < v31) & v31;
              if (v32 + 15 < v32) {
                v33 = 0xffffffffffffff0ULL;
              }
              else {
                v34 = (unsigned __int64)(int)v22 * 2;
                v35 = v34 + 16;
                v36 = -(__int64)(v34 < v35) & (__int64)v35;
                v33 = v36 + 15;
              }
              v26 = (int *)(unsigned __int64)_alloca(v33 & 0xfffffffffffffff0ULL);
              *v26 = 52428;
            }
            else {
              v37 = (unsigned __int64)(int)v22 * 2;
              v38 = v37 + 16;
              size = -(__int64)(v37 < v38) & (__int64)v38;
              v26 = sub_140013028(size);
              if (v26 == (int *)0x0) {
                goto LABEL_14001c5b1;
              }
              *v26 = 56797;
            }
            v26 += 4;
          }
LABEL_14001c5b1:
          if (v26 != (int *)0x0) {
            v40 = sub_140016510(a2,(int)a3, v6,(int)length, v26,(int)v22, 0LL, 0LL, 0LL);
            if ((int)v40 != 0) {
              if (a7 == 0) {
                a6 = 0;
                a7 = 0;
              }
              length3 = WideCharToMultiByte((unsigned __int64)a8, 0, v26,(unsigned __int64)(unsigned int)v22, a6,(unsigned __int64)(unsigned int)a7, 0LL, 0LL);
              if ((int)length3 != 0) {
                if (v26[-4] == 56797) {
                  sub_140012fe8(v26 - 4);
                  v42 = (int)length3;
                  goto LABEL_14001c62b;
                }
                v42 = (int)length3;
                goto LABEL_14001c62b;
              }
            }
            if (v26[-4] == 56797) {
              // never ran
              sub_140012fe8(v26 - 4);
            }
          }
        }
        else {
          if (a7 == 0) {
            v42 = (int)v22;
            goto LABEL_14001c62b;
          }
          if (a7 >= (int)v22) {
            v43 = sub_140016510(a2,(int)a3, v6,(int)length, a6, a7, 0LL, 0LL, 0LL);
            if ((int)v43 != 0) {
              v42 = (int)v43;
              goto LABEL_14001c62b;
            }
          }
        }
      }
    }
  }
  v42 = 0;
LABEL_14001c62b:
  if (v6 != (int *)0x0) {
    // never ran
    if (v6[-4] == 56797) {
      sub_140012fe8(v6 - 4);
    }
  }
  return v42;
}

// function at 0x1c68c, read from the machine it runs on

__int64 sub_14001c68c(_QWORD a1, _QWORD a2, unsigned int a3, _QWORD a4, int a5, _QWORD a6, int a7, int a8, int a9)
{
  typedef struct {
    struct_228 *f_0;
    unsigned __int8 unknown_8[16];
    unsigned __int8 f_18;
    unsigned __int8 unknown_19[15];
  } LocalFrame;
  __int64 v1;
  int *v2;
  LocalFrame frame;

  sub_14000bfcc(&frame, a1);
  v1 = sub_14001c330((__int64)&frame + 8, a2,(unsigned __int64)a3, a4, a5, a6, a7, a8, a9);
  if (frame.f_18 == 0) {
    return v1;
  }
  v2 = (int *)&frame.f_0->f_3a8;
  *v2 &= 0xfffffffdU;
  return v1;
}

// function at 0x1e1a8, read from the machine it runs on

__int64 sub_14001e1a8(void)
{

  return (__int64)&dword_140041fbc;
}

// function at 0x1e1b0, read from the machine it runs on

__int64 sub_14001e1b0(void)
{

  return (__int64)&dword_140041fc0;
}

// function at 0x1e1b8, read from the machine it runs on

__int64 sub_14001e1b8(void)
{

  return (__int64)&dword_140041fb8;
}

// function at 0x1e1c0, read from the machine it runs on

__int64 sub_14001e1c0(void)
{

  return qword_140041fc8;
}

// function at 0x1e1c8, read from the machine it runs on

__int64 sub_14001e1c8(int *a1)
{
  int *v1;

  if (a1 == (int *)0x0) {
    // never ran
    v1 = sub_140013f38();
    *v1 = 22;
    sub_140013e18();
    return 22;
  }
  *a1 = dword_140041fbc[0];
  return 0;
}

// function at 0x1e1f8, read from the machine it runs on

__int64 sub_14001e1f8(int *a1)
{
  int *v1;

  if (a1 == (int *)0x0) {
    // never ran
    v1 = sub_140013f38();
    *v1 = 22;
    sub_140013e18();
    return 22;
  }
  *a1 = dword_140041fc0[0];
  return 0;
}

// function at 0x1e228, read from the machine it runs on

__int64 sub_14001e228(int *a1)
{
  int *v1;

  if (a1 == (int *)0x0) {
    // never ran
    v1 = sub_140013f38();
    *v1 = 22;
    sub_140013e18();
    return 22;
  }
  *a1 = dword_140041fb8[0];
  return 0;
}

// function at 0x1e258, read from the machine it runs on

__int64 sub_14001e258(struct_233 *a1)
{
  __int64 v1;
  int v2;
  int v3;
  int v4;
  unsigned __int16 v5;
  unsigned __int16 v6;
  int v7;
  unsigned __int16 v8;
  unsigned __int16 v9;
  unsigned __int16 v10;
  unsigned __int16 v11;
  unsigned __int16 v12;
  unsigned __int16 v13;
  unsigned __int16 v14;
  unsigned __int16 v15;
  unsigned __int16 v16;
  unsigned __int16 v17;
  __int64 v18;
  int v19;
  int v20;
  unsigned __int16 v21;
  int v22;
  int v23;
  int v24;
  int v25;
  int v26;
  int v27;
  unsigned __int8 v28;
  int auStack_res10 [6];

  auStack_res10[0] = 0;
  v1 = sub_14001e1c8(auStack_res10);
  if ((int)v1 != 0) {
    // never ran
    sub_140013e38();
  }
  if (auStack_res10[0] != 0) {
    v2 = a1->f_14;
    if (v2 == dword_140033ac0 && v2 == dword_140033ad0) {
      goto LABEL_14001e4d9;
    }
    if (dword_140041fe0 == 0) {
      // never ran
      if (v2 < 107) {
        v3 = 4;
        v4 = 1;
        v5 = 10;
        v6 = 5;
      }
      else {
        v3 = 3;
        v4 = 2;
        v5 = 11;
        v6 = 1;
      }
      sub_14001e574(0, 1, v2, v3, v4, 0, 0, 2, 0, 0, 0);
      v7 = a1->f_14;
      v8 = 0;
      v9 = 2;
      v10 = 0;
      v11 = 0;
      v12 = 0;
    }
    else {
      if (word_140042088 == 0) {
        sub_14001e574(0, 1, v2,(unsigned int)word_14004208a,(unsigned int)word_14004208e,(unsigned int)word_14004208c, 0,(unsigned int)word_140042090,(unsigned int)word_140042092,(unsigned int)word_140042094,(unsigned int)word_140042096);
      }
      else {
        // never ran
        v13 = word_140042096;
        v14 = word_140042094;
        v15 = word_140042092;
        v16 = word_140042090;
        v17 = word_14004208a;
        v18 = sub_140018478(v2);
        if ((unsigned __int8)v18 == 0) {
          v19 = unk_14002ded4[v17];
        }
        else {
          v19 = unk_14002df0c[v17];
        }
        dword_140033ac0 = v2;
        dword_140033ac4 = (unsigned int)word_14004208e + v19;
        dword_140033ac8 = (((unsigned int)v16 * 60 + (unsigned int)v15) * 60 + (unsigned int)v14) * 1000 + (unsigned int)v13;
      }
      v11 = word_140042040;
      v9 = word_14004203c;
      v12 = word_140042042;
      v10 = word_14004203e;
      v5 = word_140042036;
      v7 = a1->f_14;
      if (word_140042034 != 0) {
        // never ran
        v20 = 0;
        v8 = 0;
        v21 = word_14004203a;
        v6 = 0;
        goto LABEL_14001e4d4;
      }
      v8 = word_140042038;
      v6 = word_14004203a;
    }
    v20 = 1;
    v21 = 0;
LABEL_14001e4d4:
    sub_14001e574(1, v20, v7,(unsigned int)v5,(unsigned int)v6,(unsigned int)v8,(unsigned int)v21,(unsigned int)v9,(unsigned int)v10,(unsigned int)v11,(unsigned int)v12);
LABEL_14001e4d9:
    v22 = dword_140033ac4;
    v23 = dword_140033ad4;
    v24 = a1->f_1c;
    if (v22 < v23) {
      if (v24 < v22) {
        return 0;
      }
      if (v23 < v24) {
        return 0;
      }
      if (v22 >= v24) {
        goto LABEL_14001e52b;
      }
      if (v24 >= v23) {
        goto LABEL_14001e52b;
      }
    }
    else if (v24 >= v23 && v22 >= v24) {
      if (v23 >= v24) {
        goto LABEL_14001e52b;
      }
      if (v24 < v22) {
        return 0;
      }
      goto LABEL_14001e52b;
    }
    return 1;
LABEL_14001e52b:
    v25 = a1->f_8;
    v26 = a1->f_4;
    v27 = a1->f_0;
    if (v24 == v22) {
      // never ran
      v28 = dword_140033ac8 <= ((v25 * 60 + v26) * 60 + v27) * 1000;
    }
    else {
      // never ran
      v28 = ((v25 * 60 + v26) * 60 + v27) * 1000 < dword_140033ad8;
    }
    return v28;
  }
  return 0;
}

// function at 0x1e574, read from the machine it runs on

void sub_14001e574(int a1, int a2, int a3, int a4, int a5, int a6, int a7, int a8, int a9, int a10, int a11)
{
  __int64 v1;
  int v2;
  int v3;
  int v4;
  int v5;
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
  int v16;
  int v17;
  int v18;
  int v19;
  unsigned int v20;
  int v21;
  int v22;
  int v23;
  __int64 v24;
  int v25;
  __int64 v26;
  int v27;
  int v28;
  int v29;
  int v30;
  int auStack_res8 [8];

  // in the run, nobody used what it leaves in rax or xmm0 when it comes back: it is not said here
  auStack_res8[0] = 0;
  if (a2 == 1) {
    v1 = sub_140018478(a3);
    if ((unsigned __int8)v1 == 0) {
      v2 = unk_14002ded4[a4];
    }
    else {
      // never ran
      v2 = unk_14002df0c[a4];
    }
    v3 = a3 - 1;
    v4 = ((v3 >> 31 & 3) + a3 - 1 >> 2) + v2 + ((a3 + 299) / 400 - v3 / 100);
    v5 = v4 + a3 * 365;
    v6 = v5 - 25562;
    v7 = (unsigned int)((int)((unsigned __int64)v6 * 0xffffffff92492493ULL >> 32) + v5 - 25562 >> 2);
    v8 = (int)v7 + (int)(v7 >> 31);
    if (a6 < v6 - v8 * 7) {
      v9 = a3 - 1;
      v10 = ((v9 >> 31 & 3) + a3 - 1 >> 2) + v2 + ((a3 + 299) / 400 - v9 / 100);
      v11 = v10 + a3 * 365;
      v12 = v11 - 25562;
      v13 = (unsigned int)((int)((unsigned __int64)v12 * 0xffffffff92492493ULL >> 32) + v11 - 25562 >> 2);
      v14 = (int)v13 + (int)(v13 >> 31);
      v15 = a5 * 7 - (v12 - v14 * 7);
    }
    else {
      v16 = a3 - 1;
      v17 = ((v16 >> 31 & 3) + a3 - 1 >> 2) + v2 + ((a3 + 299) / 400 - v16 / 100);
      v18 = v17 + a3 * 365;
      v19 = v18 - 25562;
      v20 = (unsigned int)((int)((unsigned __int64)v19 * 0xffffffff92492493ULL >> 32) + v18 - 25562 >> 2);
      v21 = (int)v20 + (int)(v20 >> 31);
      v15 = a5 * 7 - (v19 - v21 * 7) - 7;
    }
    if ((unsigned __int8)v1 == 0) {
      v22 = unk_14002ded8[a4];
    }
    else {
      // never ran
      v22 = unk_14002df10[a4];
    }
    if (a5 == 5) {
      if (v22 < v2 + (v15 + a6) + 1) {
        v23 = v2 + (v15 + a6) - 6;
      }
      else {
        v23 = v2 + (v15 + a6) + 1;
      }
    }
    else {
      v23 = v2 + (v15 + a6) + 1;
    }
  }
  else {
    v24 = sub_140018478(a3);
    if ((unsigned __int8)v24 == 0) {
      // never ran
      v25 = unk_14002ded4[a4];
    }
    else {
      // never ran
      v25 = unk_14002df0c[a4];
    }
    v23 = v25 + a7;
  }
  if (a1 == 0) {
    dword_140033ac4 = v23;
    dword_140033ac8 = ((a8 * 60 + a9) * 60 + a10) * 1000 + a11;
    dword_140033ac0 = a3;
    return;
  }
  dword_140033ad4 = v23;
  dword_140033ad8 = ((a8 * 60 + a9) * 60 + a10) * 1000 + a11;
  v26 = sub_14001e1f8(auStack_res8);
  if ((int)v26 != 0) {
    // never ran
    sub_140013e38();
  }
  v27 = auStack_res8[0];
  v28 = dword_140033ad8;
  v29 = v28 + v27 * 1000;
  dword_140033ad8 = v29;
  if (v29 < 0) {
    // never ran
    dword_140033ad4--;
    v30 = v28 + v27 * 1000 + 86400000;
  }
  else {
    if (v28 + v27 * 1000 < 86400000) {
      dword_140033ad0 = a3;
      return;
    }
    dword_140033ad4++;
    v30 = v28 + v27 * 1000 - 86400000;
  }
  dword_140033ad8 = v30;
  dword_140033ad0 = a3;
  return;
}

// function at 0x1e9b8, read from the machine it runs on

void sub_14001e9b8(void)
{
  struct_237 *v1;
  __int64 v2;
  __int64 v3;
  __int64 v4;
  __int64 v5;
  int v6;
  int v7;
  int v8;
  __int64 v9;
  __int64 length;
  __int64 length2;
  int v12;
  int *v13;
  int v14;
  int *v15;
  int v16;
  int *v17;
  int auStack_res8 [8];

  // in the run, nobody used what it leaves in rax or xmm0 when it comes back: it is not said here
  v1 = sub_14001e1c0();
  auStack_res8[0] = 0;
  auStack_res8[2] = 0;
  auStack_res8[4] = 0;
  v2 = sub_14001e228(auStack_res8);
  if ((int)v2 != 0) {
    // never ran
    sub_140013e38();
  }
  v3 = sub_14001e1c8(auStack_res8 + 2);
  if ((int)v3 != 0) {
    // never ran
    sub_140013e38();
    __debugbreak();
  }
  v4 = sub_14001e1f8(auStack_res8 + 4);
  if ((int)v4 != 0) {
    // never ran
    sub_140013e38();
    __debugbreak();
  }
  sub_140012fe8(qword_140041fd0);
  qword_140041fd0 = 0;
  v5 = GetTimeZoneInformation(&dword_140041ff0);
  if ((int)v5 != -1) {
    v6 = dword_140041ff0[0] * 60;
    v7 = dword_140042044;
    dword_140041fe0 = 1;
    auStack_res8[0] = v6;
    if (word_140042036 != 0) {
      auStack_res8[0] = v6 + v7 * 60;
    }
    if (word_14004208a != 0) {
      v8 = dword_140042098;
      if (v8 != 0) {
        auStack_res8[2] = 1;
        auStack_res8[4] = (v8 - v7) * 60;
        goto LABEL_14001ea86;
      }
    }
    auStack_res8[2] = 0;
    auStack_res8[4] = 0;
LABEL_14001ea86:
    v9 = sub_14001b448();
    length = WideCharToMultiByte((unsigned __int64)(unsigned int)v9, 0,&byte_140041ff4, 0xffffffffLL, v1->f_0, 63LL, 0LL, auStack_res8 + 6);
    if ((int)length != 0 && auStack_res8[6] == 0) {
      v1->f_0->f_3f = 0;
    }
    else {
      v1->f_0->f_0 = 0;
    }
    length2 = WideCharToMultiByte((unsigned __int64)(unsigned int)v9, 0,&byte_140042048, 0xffffffffLL, v1->f_8, 63LL, 0LL, auStack_res8 + 6);
    if ((int)length2 != 0 && auStack_res8[6] == 0) {
      v1->f_8->f_3f = 0;
    }
    else {
      v1->f_8->f_0 = 0;
    }
  }
  v12 = auStack_res8[0];
  v13 = sub_14001e1b8();
  *v13 = v12;
  v14 = auStack_res8[2];
  v15 = sub_14001e1a8();
  *v15 = v14;
  v16 = auStack_res8[4];
  v17 = sub_14001e1b0();
  *v17 = v16;
  return;
}

// function at 0x1eb8c, read from the machine it runs on

void sub_14001eb8c(void)
{
  typedef struct {
    unsigned __int8 unknown_0[32];
    __int64 f_20;
    unsigned __int8 unknown_28[264];
    __int64 f_130;
    unsigned __int8 unknown_138[16];
  } LocalFrame;
  unsigned __int8 *v1;
  __int64 v2;
  unsigned __int8 *v3;
  __int64 v4;
  LocalFrame frame;

  // in the run, nobody used what it leaves in rax or xmm0 when it comes back: it is not said here
  v1 = (_BYTE *)((__int64)&frame + 0x30);
  frame.f_130 = qword_140033010 ^ (__int64)&frame;
  dword_140033ad0 = -1;
  dword_140041fe0 = 0;
  dword_140033ac0 = -1;
  v2 = sub_140019f88((__int64 *)&frame.f_20, v1, 256,"TZ");
  if ((int)v2 == 0) {
    v3 = v1;
  }
  else {
    // never ran
    if ((int)v2 == 34) {
      v3 = sub_140013028(frame.f_20);
      if (v3 == (_BYTE *)0x0) {
        v3 = (_BYTE *)0x0;
      }
      else {
        v4 = sub_140019f88((__int64)&frame + 0x28, v3, frame.f_20,"TZ");
        if ((int)v4 == 0) {
          sub_140012fe8(0);
          goto LABEL_14001ec3c;
        }
      }
      sub_140012fe8(v3);
    }
    v3 = (_BYTE *)0x0;
  }
LABEL_14001ec3c:
  if (v3 != (_BYTE *)0x0) {
    // never ran
    if (*v3 != 0) {
      sub_14001e768(v3);
      sub_140012fe8(v3 == v1 ? 0 : (__int64)v3);
      return;
    }
  }
  sub_14001e9b8();
  sub_140012fe8(v3 == v1 ? 0 : (__int64)v3);
  return;
}

// function at 0x1ec94, read from the machine it runs on

void sub_14001ec94(void)
{

  // in the run, nobody used what it leaves in rax or xmm0 when it comes back: it is not said here
  // when an exception passes through it, what it destroys is not written
  if (unk_14004209c != 0) {
    return;
  }
  sub_140019140(6);
  if (unk_14004209c == 0) {
    sub_14001eb8c();
    _InterlockedExchangeAdd((int *)&unk_14004209c, 1);
  }
  sub_140019194(6);
  return;
}

// function at 0x1ecd0, read from the machine it runs on

__int64 sub_14001ecd0(_QWORD a1)
{
  __int64 v1;

  // when an exception passes through it, what it destroys is not written
  sub_140019140(6);
  v1 = sub_14001e258(a1);
  sub_140019194(6);
  return (unsigned int)v1;
}

// function at 0x1eefc, read from the machine it runs on

__int64 sub_14001eefc(_QWORD a1, _QWORD a2, unsigned __int64 a3)
{
  int *v1;

  // no call of it is known and it sets rdx before it returns: a second value it may give back is not written
  if (unk_140041744 != 0) {
    return sub_14001ef4c(a1, a2, a3, 0);
  }
  if (a1 != 0 && (a2 != 0 && a3 < 0x80000000ULL)) {
    return sub_14001eeb4(a1, a2, a3);
  }
  v1 = sub_140013f38();
  *v1 = 22;
  sub_140013e18();
  return 0x7fffffff;
}

// function at 0x1f028, read from the machine it runs on

__int64 sub_14001f028(_QWORD a1, unsigned int a2, int a3, unsigned int a4, int *a5, int a6)
{
  int *v1;
  __int64 v2;
  int v3;
  unsigned __int8 *v4;
  unsigned __int8 v5;
  int var_18_1 [6];

  // when an exception passes through it, what it destroys is not written
  if (a5 != (int *)0x0) {
    *a5 = -1;
    if (a1 != 0) {
      if (a6 != 0 && (a4 & 0xfffffe7fU) != 0) {
        v1 = sub_140013f38();
        *v1 = 22;
        sub_140013e18();
        return 22;
      }
      var_18_1[0] = 0;
      var_18_1[1] = 0;
      v2 = sub_14001f66c(var_18_1, a5, a1,(unsigned __int64)a2, a3, a4);
      var_18_1[1] = (int)v2;
      if (var_18_1[0] != 0) {
        if ((int)v2 != 0) {
          // never ran
          v3 = *a5;
          v4 = (_BYTE *)(qword_140041790[v3 >> 6] + ((unsigned __int64)((unsigned int)v3 & 0x3f) << 6) + 56);
          v5 = *v4;
          *v4 = (unsigned __int8)(v5 & 0xfe);
        }
        sub_140010c80((unsigned __int64)(unsigned int)*a5);
      }
      if ((int)v2 != 0) {
        // never ran
        *a5 = -1;
      }
      return (unsigned int)v2;
    }
  }
  v1 = sub_140013f38();
  *v1 = 22;
  sub_140013e18();
  return 22;
}

// function at 0x1f108, read from the machine it runs on

__int64 sub_14001f108(__int64 a1, struct_249 *a2, unsigned __int64 a3, struct_251 *a4)
{
  __int64 v1;
  unsigned int v2;
  int v3;
  unsigned __int8 v4;
  unsigned int v5;
  __int64 v6;
  __int64 v7;
  int *v8;
  int v9;
  int v10;
  __int64 v11;
  unsigned __int16 v12;
  int *v13;
  __int64 v14;
  __int64 v15;
  unsigned __int8 v16;
  int v17;
  int v18;
  unsigned __int8 v19;
  __int64 v20;
  _BYTE auStack_res8 [32];

  a4->f_0 = 0;
  if (*(char *)(qword_140041790[(int)a1 >> 6] + (a1 << 6 & 0xfc0) + 56) < 0) {
    // never ran
    if (((int)a3 & 0x74000) == 0) {
      *(int *)auStack_res8 = 0;
      v1 = sub_14000fe88(auStack_res8);
      if ((int)v1 != 0) {
        sub_140013e38();
      }
      v2 = *(_DWORD *)auStack_res8;
      if ((v2 & 0x74000) == 0) {
        a3 = (unsigned __int64)((unsigned int)a3 | 0x4000);
      }
      else {
        a3 = (unsigned __int64)((unsigned int)a3 | v2 & 0x74000);
      }
    }
    if (((int)a3 & 0x74000) == 16384) {
      a4->f_0 = 0;
    }
    else {
      if ((((int)a3 & 0x74000) - 65536 & 0xffffbfffU) == 0) {
        if ((a3 & 1) == 0 || (a3 & 0x100) == 0 || (a3 & 0x200) == 0) {
          goto LABEL_14001f1da;
        }
      }
      else if ((((int)a3 & 0x74000) - 131072 & 0xffffbfffU) != 0) {
        if ((((int)a3 & 0x74000) - 262144 & 0xffffbfffU) != 0) {
          goto LABEL_14001f1da;
        }
        a4->f_0 = 1;
        goto LABEL_14001f1da;
      }
      a4->f_0 = 2;
    }
LABEL_14001f1da:
    if (((a3 & 0x10000) != 0 || (a3 & 0x20000) != 0 || (a3 & 0x40000) != 0) && (unsigned __int8)(a2->f_0 & 0x40) == 0) {
      v3 = a2->f_4;
      if ((v3 & 0x40000000) == 0 || v3 <= -1) {
        if ((v3 & 0x40000000) == 0 && v3 < 0) {
          v4 = 0;
          goto LABEL_14001f23f;
        }
        if ((v3 & 0x40000000) == 0 || v3 > -1) {
          return 0;
        }
      }
      v5 = (unsigned int)a2->f_8;
      if (v5 == 0) {
        return 0;
      }
      if (v5 >= 3) {
        if (v5 < 5) {
          v6 = sub_1400150ec((unsigned __int64)(unsigned int)a1, 0, 2);
          if (v6 == 0) {
            goto LABEL_14001f311;
          }
          v7 = sub_1400150ec((unsigned __int64)(unsigned int)a1, 0, 0);
          if (v7 == -1) {
            v8 = sub_140013f38();
            return (unsigned int)*v8;
          }
          v9 = (unsigned int)a2->f_4 >> 31;
          v10 = 0;
          goto LABEL_14001f237;
        }
        if (v5 != 5) {
          return 0;
        }
      }
      v9 = 0;
      v10 = 1;
LABEL_14001f237:
      if (v9 == 0) {
        goto LABEL_14001f30d;
      }
      v4 = (unsigned __int8)v10;
LABEL_14001f23f:
      v10 = v4;
      *(int *)auStack_res8 = 0;
      v11 = sub_140014940((unsigned __int64)(unsigned int)a1, auStack_res8, 3);
      if ((int)v11 >= 1) {
        v10 = v4 == 1 ? 0 : v10;
      }
      if ((int)v11 == -1) {
        v8 = sub_140013f38();
        return (unsigned int)*v8;
      }
      if ((int)v11 != 2) {
        if ((int)v11 != 3) {
          goto LABEL_14001f2fa;
        }
        if (*(int *)auStack_res8 == 0xbfbbef) {
          a4->f_0 = 1;
          goto LABEL_14001f30d;
        }
      }
      v12 = *(_WORD *)auStack_res8;
      if (v12 == 65534) {
        v13 = sub_140013f38();
        *v13 = 22;
        v8 = sub_140013f38();
        return (unsigned int)*v8;
      }
      if (v12 == 0xfeff) {
        v14 = sub_1400150ec((unsigned __int64)(unsigned int)a1, 2, 0);
        if (v14 == -1) {
          v8 = sub_140013f38();
          return (unsigned int)*v8;
        }
        a4->f_0 = 2;
        goto LABEL_14001f30d;
      }
LABEL_14001f2fa:
      v15 = sub_1400150ec((unsigned __int64)(unsigned int)a1, 0, 0);
      if (v15 == -1) {
        v8 = sub_140013f38();
        return (unsigned int)*v8;
      }
LABEL_14001f30d:
      if (v10 == 0) {
        return 0;
      }
LABEL_14001f311:
      v16 = (unsigned __int8)a4->f_0;
      *(int *)auStack_res8 = 0;
      if (v16 == 1) {
        *(int *)auStack_res8 = 0xbfbbef;
        v17 = 3;
      }
      else {
        if (v16 == 2) {
          *(int *)auStack_res8 = 0xfeff;
          v18 = 0;
          v19 = 2;
          goto LABEL_14001f342;
        }
        v17 = 0;
      }
      if (v17 < 1) {
        return 0;
      }
      v18 = 0;
      v19 = (unsigned __int8)v17;
LABEL_14001f342:
      while (true) {
        v20 = sub_1400158f8((unsigned __int64)(unsigned int)a1, v18 + (__int64)auStack_res8,(unsigned int)v19 - v18);
        if ((int)v20 == -1) {
          break;
        }
        if (v18 + (int)v20 >= (int)v19) {
          return 0;
        }
        v18 += (int)v20;
      }
      v8 = sub_140013f38();
      return (unsigned int)*v8;
    }
  }
  return 0;
}

// function at 0x1f39c, read from the machine it runs on

struct_250 * sub_14001f39c(struct_250 *a1, unsigned __int64 a2, int a3, unsigned __int64 a4)
{
  int v1;
  int v2;
  int *v3;
  int v4;
  int *v5;
  int v6;
  int *v7;
  __int64 v8;
  int auStack_res10 [6];

  a1->f_0 = 0;
  if ((a2 & 1) == 0 && (a2 & 2) == 0) {
    v1 = -0x80000000;
  }
  else if ((a2 & 1) != 0 && (a2 & 2) == 0) {
    v2 = ((a2 & 8) != 0 && ((a2 & 0x40000) != 0 || ((a2 & 0x10000) != 0 || (a2 & 0x20000) != 0))) << 31;
    v1 = v2 + 0x40000000;
  }
  else {
    // never ran
    if ((a2 & 1) == 0 && (a2 & 2) != 0) {
      v1 = -0x40000000;
    }
    else {
      v3 = sub_140013f38();
      *v3 = 22;
      sub_140013e18();
      v1 = -1;
    }
  }
  a1->f_4 = v1;
  if ((a2 & 0x100) != 0 || (a2 & 0x200) != 0 || (a2 & 0x400) != 0) {
    // never ran
    if ((a2 & 0x100) != 0 && (a2 & 0x200) == 0 && (a2 & 0x400) == 0) {
      v4 = 4;
      goto LABEL_14001f484;
    }
    if ((a2 & 0x100) != 0 || (a2 & 0x200) == 0 || (a2 & 0x400) != 0) {
      if ((a2 & 0x100) != 0 && (a2 & 0x200) != 0 && (a2 & 0x400) == 0) {
        v4 = 2;
        goto LABEL_14001f484;
      }
      if ((a2 & 0x100) == 0 && (a2 & 0x200) == 0 && (a2 & 0x400) != 0) {
        goto LABEL_14001f47f;
      }
      if ((a2 & 0x100) == 0 || (a2 & 0x200) != 0 || (a2 & 0x400) == 0) {
        if ((a2 & 0x100) == 0 && (a2 & 0x200) != 0 && (a2 & 0x400) != 0) {
          goto LABEL_14001f471;
        }
        if ((a2 & 0x100) == 0 || (a2 & 0x200) == 0 || (a2 & 0x400) == 0) {
          v5 = sub_140013f38();
          *v5 = 22;
          sub_140013e18();
          v4 = -1;
          goto LABEL_14001f484;
        }
      }
      v4 = 1;
      goto LABEL_14001f484;
    }
LABEL_14001f471:
    v4 = 5;
    goto LABEL_14001f484;
  }
LABEL_14001f47f:
  v4 = 3;
LABEL_14001f484:
  a1->f_8 = v4;
  if (a3 == 16) {
    v6 = 0;
  }
  else if (a3 == 32) {
    v6 = 1;
  }
  else if (a3 == 48) {
    v6 = 2;
  }
  else if (a3 == 64) {
    v6 = 3;
  }
  else if (a3 == 128) {
    v6 = (unsigned int)(a1->f_4 == -0x80000000);
  }
  else {
    // never ran
    v7 = sub_140013f38();
    *v7 = 22;
    sub_140013e18();
    v6 = -1;
  }
  a1->f_14 = 0;
  a1->f_c = v6;
  a1->f_10 = 128;
  if ((a2 & 0x80) != 0) {
    // never ran
    a1->f_0 |= 16;
  }
  if ((a2 & 0x8000) == 0) {
    // never ran
    if (((int)a2 & 0x74000) == 0) {
      v8 = sub_14000fe88(auStack_res10);
      if ((int)v8 != 0) {
        sub_140013e38();
      }
      if (auStack_res10[0] == 32768) {
        goto LABEL_14001f519;
      }
    }
    a1->f_0 |= 128;
  }
LABEL_14001f519:
  if ((a2 & 0x100) != 0) {
    // never ran
    if ((dword_1400420d0 & 0x80) != 0 || (a4 & 0x80) == 0) {
      a1->f_10 = 1;
    }
  }
  if ((a2 & 0x40) != 0) {
    // never ran
    a1->f_14 |= 67108864;
    a1->f_4 |= 65536;
    a1->f_c |= 4;
  }
  if ((a2 & 0x1000) != 0) {
    // never ran
    a1->f_10 |= 256;
  }
  if ((a2 & 0x2000) != 0) {
    // never ran
    a1->f_14 |= 33554432;
  }
  if ((a2 & 0x20) == 0) {
    // never ran
    if ((a2 & 0x10) == 0) {
      return a1;
    }
    a1->f_14 |= 0x10000000;
    return a1;
  }
  a1->f_14 |= 0x8000000;
  return a1;
}

// function at 0x1f66c, read from the machine it runs on

__int64 sub_14001f66c(struct_247 *a1, int *a2, _QWORD a3, unsigned __int64 a4, int a5, unsigned int a6)
{
  typedef struct {
    unsigned __int8 f_0;
    unsigned __int8 unknown_1[7];
    __int64 f_8;
    __int64 f_10;
    __int64 f_18;
    __int64 f_20;
    __int64 f_28;
    __int64 f_30;
    int f_38;
    unsigned __int8 unknown_3c[4];
    __int64 f_40;
    int f_48;
    unsigned __int8 unknown_4c[4];
    int f_50;
    unsigned __int8 unknown_54[12];
    __int64 f_60;
    __int64 f_68;
    __int64 f_70;
    unsigned __int8 unknown_78[48];
  } LocalFrame;
  struct_252 *v1;
  unsigned __int64 v2;
  unsigned __int64 v3;
  __int64 v4;
  int *v5;
  __int64 v6;
  int *v7;
  int *v8;
  unsigned int v9;
  __int64 v10;
  unsigned int v11;
  int v12;
  int v13;
  unsigned __int8 *v14;
  unsigned __int8 v15;
  __int64 error_code;
  int *v17;
  __int64 file_type;
  unsigned __int8 v19;
  int v20;
  unsigned __int8 v21;
  int v22;
  __int64 v23;
  unsigned int v24;
  unsigned int v25;
  __int64 v26;
  int v27;
  int v28;
  unsigned __int8 *v29;
  unsigned __int8 v30;
  int v31;
  unsigned __int8 *v32;
  unsigned __int8 v33;
  __int64 file_handle;
  __int64 error_code2;
  int v36;
  unsigned __int8 *v37;
  unsigned __int8 v38;
  int v39;
  __int64 error_code3;
  int v41;
  unsigned __int8 *v42;
  unsigned __int8 v43;
  int *v44;
  LocalFrame frame;

  v1 = sub_14001f39c((__int64)&frame + 0x60,(unsigned __int64)(unsigned int)a4, a5,(unsigned __int64)a6);
  v2 = (unsigned __int64)v1->f_0;
  v3 = (unsigned __int64)v1->f_8;
  *(__int64 *)((__int64)&frame + 0x50) = v3 >> 32;
  frame.f_8 = v2;
  frame.f_10 = v3;
  v4 = v1->f_10;
  frame.f_30 = v4;
  frame.f_18 = v4;
  if ((int)(v3 >> 32) == -1) {
    // never ran
    v5 = sub_140013f18();
    *v5 = 0;
    *a2 = -1;
  }
  else {
    v6 = sub_140010ca4();
    *a2 = (int)v6;
    if ((int)v6 == -1) {
      // never ran
      v7 = sub_140013f18();
      *v7 = 0;
      *a2 = -1;
      v8 = sub_140013f38();
      *v8 = 24;
    }
    else {
      frame.f_40 = 0;
      a1->f_0 = 1;
      v9 = (unsigned int)((unsigned __int64)v4 >> 32) | (unsigned int)v4;
      frame.f_38 = 24;
      frame.f_48 = (unsigned int)((a4 & 0x80) == 0);
      frame.f_28 = v9;
      v10 = CreateFileW(a3, v2 >> 32,(unsigned __int64)(unsigned int)(v3 >> 32),(__int64)&frame + 0x38,(unsigned __int64)(unsigned int)v3,(unsigned __int64)v9);
      frame.f_20 = v10;
      if (v10 == -1) {
        if ((v2 & 0x4000000000000000ULL) != 0 && (__int64)v2 <= -1 && (a4 & 1) != 0) {
          *(int *)((__int64)&frame + 0xc) = (int)(v2 >> 32) & 0x7fffffff;
          v11 = (unsigned int)((unsigned __int64)v4 >> 32) | (unsigned int)v4;
          v10 = CreateFileW(a3,(v2 & 0x7fffffffffffffffULL) >> 32,(unsigned __int64)(unsigned int)(v3 >> 32),(__int64)&frame + 0x38,(unsigned __int64)(unsigned int)v3,(unsigned __int64)v11);
          frame.f_20 = v10;
          if (v10 != -1) {
            v12 = (int)(v2 >> 32) & 0x7fffffff;
            goto LABEL_14001f80f;
          }
        }
        v13 = *a2;
        v14 = (_BYTE *)(qword_140041790[v13 >> 6] + ((unsigned __int64)((unsigned int)v13 & 0x3f) << 6) + 56);
        v15 = *v14;
        *v14 = (unsigned __int8)(v15 & 0xfe);
        error_code = GetLastError();
        sub_140013ec8((int)error_code);
        v17 = sub_140013f38();
        return (unsigned int)*v17;
      }
      v12 = (int)(v2 >> 32);
LABEL_14001f80f:
      file_type = GetFileType(v10);
      if ((int)file_type != 0) {
        v19 = (unsigned __int8)frame.f_8;
        if ((int)file_type == 2) {
          // never ran
          v19 |= 64;
        }
        else {
          // never ran
          if ((int)file_type == 3) {
            v19 |= 8;
          }
        }
        sub_140010bc0((unsigned __int64)(unsigned int)*a2, v10);
        v20 = *a2;
        v21 = (unsigned __int8)(v19 | 1);
        *(_BYTE *)((__int64)&frame + 8) = v21;
        *(_BYTE *)(qword_140041790[v20 >> 6] + ((unsigned __int64)((unsigned int)v20 & 0x3f) << 6) + 56) = v21;
        v22 = *a2;
        *(_BYTE *)(qword_140041790[v22 >> 6] + ((unsigned __int64)((unsigned int)v22 & 0x3f) << 6) + 57) = 0;
        if ((a4 & 2) != 0) {
          // never ran
          v23 = sub_14001f5a8((unsigned __int64)(unsigned int)*a2);
          if ((int)v23 != 0) {
            v24 = (int)v23;
            sub_140014070((unsigned __int64)(unsigned int)*a2);
            return v24;
          }
          v10 = frame.f_20;
        }
        v25 = (unsigned int)*a2;
        frame.f_60 = frame.f_8;
        frame.f_68 = frame.f_10;
        frame.f_0 = 0;
        frame.f_70 = frame.f_30;
        v26 = sub_14001f108((unsigned __int64)v25,(__int64)&frame + 0x60,(unsigned __int64)(unsigned int)a4,&frame);
        if ((int)v26 == 0) {
          v27 = *a2;
          *(_BYTE *)(qword_140041790[v27 >> 6] + ((unsigned __int64)((unsigned int)v27 & 0x3f) << 6) + 57) = frame.f_0;
          v28 = *a2;
          v29 = (_BYTE *)(qword_140041790[v28 >> 6] + ((unsigned __int64)((unsigned int)v28 & 0x3f) << 6) + 61);
          v30 = *v29;
          *v29 = (unsigned __int8)(v30 & 0xfe | (unsigned __int8)(a4 >> 16) & 1);
          if ((unsigned __int8)(v19 & 8) == 0 && (unsigned __int8)(v19 & 0x40) == 0) {
            // never ran
            if ((a4 & 8) != 0) {
              v31 = *a2;
              v32 = (_BYTE *)(qword_140041790[v31 >> 6] + ((unsigned __int64)((unsigned int)v31 & 0x3f) << 6) + 56);
              v33 = *v32;
              *v32 = (unsigned __int8)(v33 | 0x20);
            }
          }
          if ((v12 & 0x40000000) != 0 && v12 <= -1) {
            // never ran
            if ((a4 & 1) != 0) {
              CloseHandle(v10);
              *(int *)((__int64)&frame + 0xc) = v12 & 0x7fffffff;
              file_handle = CreateFileW(a3,(unsigned __int64)frame.f_8 >> 32,(unsigned __int64)(unsigned int)frame.f_50,(__int64)&frame + 0x38,(unsigned __int64)(unsigned int)frame.f_10,(unsigned __int64)(unsigned int)frame.f_28, 0LL);
              if (file_handle == -1) {
                error_code2 = GetLastError();
                sub_140013ec8((int)error_code2);
                v36 = *a2;
                v37 = (_BYTE *)(qword_140041790[v36 >> 6] + ((unsigned __int64)((unsigned int)v36 & 0x3f) << 6) + 56);
                v38 = *v37;
                *v37 = (unsigned __int8)(v38 & 0xfe);
                sub_140010dd4((unsigned __int64)(unsigned int)*a2);
                v17 = sub_140013f38();
                return (unsigned int)*v17;
              }
              v39 = *a2;
              *(__int64 *)(qword_140041790[v39 >> 6] + ((unsigned __int64)((unsigned int)v39 & 0x3f) << 6) + 40) = file_handle;
            }
          }
          return 0;
        }
        v24 = (int)v26;
        sub_140014070((unsigned __int64)(unsigned int)*a2);
        return v24;
      }
      error_code3 = GetLastError();
      sub_140013ec8((int)error_code3);
      v41 = *a2;
      v42 = (_BYTE *)(qword_140041790[v41 >> 6] + ((unsigned __int64)((unsigned int)v41 & 0x3f) << 6) + 56);
      v43 = *v42;
      *v42 = (unsigned __int8)(v43 & 0xfe);
      CloseHandle(v10);
      if ((int)error_code3 == 0) {
        // never ran
        v44 = sub_140013f38();
        *v44 = 13;
      }
    }
  }
  v17 = sub_140013f38();
  return (unsigned int)*v17;
}

// function at 0x1fa5c, read from the machine it runs on

__int64 sub_14001fa5c(_QWORD a1, _QWORD a2, int a3, int a4, int a5)
{

  return sub_14001f028(a2, a3, a4, a5, a1, 1);
}

// function at 0x1fa90, read from the machine it runs on

__int64 sub_14001fa90(__int64 a1, unsigned __int16 *a2, unsigned __int64 a3)
{
  unsigned __int16 *v1;
  unsigned __int16 v2;
  unsigned __int16 v3;
  int *v4;

  if (unk_140041744 != 0) {
    return sub_14001fb24(a1, a2, a3, 0);
  }
  if (a1 != 0 && (a2 != (_WORD *)0x0 && a3 < 0x80000000ULL)) {
    v1 = a2;
    while (true) {
      if ((unsigned __int16)(*(_WORD *)(a1 - (__int64)a2 + (__int64)v1) - 65) < 26) {
        v2 = (unsigned __int16)(*(_WORD *)(a1 - (__int64)a2 + (__int64)v1) + 32);
      }
      else {
        v2 = *(_WORD *)(a1 - (__int64)a2 + (__int64)v1);
      }
      v3 = *v1;
      if (v3 >= 65 && v3 <= 90) {
        v3 += 32;
      }
      if (a3 == 1) {
        break;
      }
      if (v2 != 0) {
        a3--;
        v1++;
        if (v2 == v3) {
          continue;
        }
      }
      return (unsigned __int64)((unsigned int)v2 - (unsigned int)v3);
    }
    return (unsigned __int64)((unsigned int)v2 - (unsigned int)v3);
  }
  v4 = sub_140013f38();
  *v4 = 22;
  sub_140013e18();
  return 0x7fffffff;
}

// function at 0x1fc58, read from the machine it runs on

__int64 sub_14001fc58(_QWORD a1, _QWORD a2, unsigned __int64 a3)
{
  int *v1;

  // no call of it is known and it sets rdx before it returns: a second value it may give back is not written
  if (unk_140041744 != 0) {
    return sub_14001fc70(a1, a2, a3, 0);
  }
  if (unk_140041744 != 0) {
    return sub_14001ef4c(a1, a2, a3, 0);
  }
  if (a1 != 0 && (a2 != 0 && a3 < 0x80000000ULL)) {
    return sub_14001eeb4(a1, a2, a3);
  }
  v1 = sub_140013f38();
  *v1 = 22;
  sub_140013e18();
  return 0x7fffffff;
}

// function at 0x202a8, read from the machine it runs on

__int64 sub_1400202a8(void)
{

  return (unsigned __int8)sub_14001af1c() == 0;
}

// function at 0x202c0, read from the machine it runs on

__int64 sub_1400202c0(_QWORD a1)
{
  int *v1;

  if (a1 != 0) {
    return HeapSize(qword_140041fa8, 0, a1);
  }
  v1 = sub_140013f38();
  *v1 = 22;
  sub_140013e18();
  return -1;
}

// function at 0x202fc, read from the machine it runs on

__int64 sub_1400202fc(void *a1, unsigned __int64 a2)
{
  __int64 v1;
  __int64 v2;
  __int64 v3;
  int *v4;

  if (a1 == (void *)0x0) {
    return (__int64)malloc(a2);
  }
  if (a2 == 0) {
    // never ran
    free(a1);
  }
  else {
    if (a2 < 0xffffffffffffffe1ULL) {
      do {
        v1 = HeapReAlloc(qword_140041fa8, 0, a1, a2);
        if (v1 != 0) {
          return v1;
        }
        v2 = sub_14001299c();
        if ((int)v2 == 0) {
          break;
        }
        v3 = sub_14001bf20(a2);
      } while ((int)v3 != 0);
    }
    v4 = sub_140013f38();
    *v4 = 12;
  }
  return 0;
}

// function at 0x203dc, read from the machine it runs on

__int64 sub_1400203dc(__int64 a1, __int64 a2)
{
  __int64 v1;

  for (v1 = 0; *(_BYTE *)(v1 + a1) != 0; v1++) {
    if (v1 == a2) {
      return v1;
    }
  }
  return v1;
}

// function at 0x21840, read from the machine it runs on

__int64 sub_140021840(void)
{
  unsigned int v1;
  int v2;
  unsigned __int64 v3;

  dword_1400420d4 = 0;
  v1 = cpuid_ecx(1, 0);
  if ((v1 & 0x1000) == 0 || (v1 & 0x8000000) == 0 || (v1 & 0x10000000) == 0) {
    v2 = 0;
  }
  else {
    v3 = _xgetbv(0);
    v2 = (v3 & 2) != 0 && (v3 & 4) != 0 ? 1 : dword_1400420d4;
    dword_1400420d4 = v2;
  }
  dword_1400420d8 = v2;
  return 0;
}

// function at 0x21ee0, read from the machine it runs on
// a way not written: an instruction that cannot be said: pcmpistri, at 0x21f56
// a way not written: an instruction that cannot be said: pcmpistri, at 0x21f73

__int64 sub_140021ee0(_WORD *a1, unsigned __int16 a2)
{
  unsigned __int16 *v1;
  unsigned __int16 *v2;
  unsigned __int16 *v3;
  unsigned __int16 *v4;
  __int64 v5;
  void *v6;
  unsigned __int16 v7;

  if (dword_140033028 < 2) {
    v1 = a1;
    while (*v1 != 0) {
      // never ran
      v1++;
    }
    v2 = v1 + 1;
    while ((__int64)v2 - 2 != (__int64)a1) {
      // never ran
      v3 = v2 - 1;
      if (*v3 == a2) {
        v4 = v2 - 1;
        return *v4 == a2 ? (__int64)v4 : 0;
      }
      v2 = v3;
    }
    v4 = v2 - 1;
    return *v4 == a2 ? (__int64)v4 : 0;
  }
  v5 = 0;
  while (true) {
    v6 = (void *)((__int64)a1 + 1);
    if (((__int64)v6 & 2) == 0 && ((__int64)v6 & 4) == 0 && ((__int64)v6 & 8) == 0) {
      break;
    }
    v7 = *a1;
    if (v7 == 0) {
      return a2 == 0 ? (__int64)a1 : v5;
    }
    v5 = v7 == a2 ? (__int64)a1 : v5;
    a1++;
  }
  if (a2 == 0) {
    // never ran
    UNRECOVERED();
  }
  UNRECOVERED();
}

// function at 0x21f90, read from the machine it runs on

struct_195 * sub_140021f90(struct_195 *a1, int a2)
{
  int v1;
  __int64 v2;
  __int64 v3;
  __int64 v4;
  unsigned __int64 v5;
  unsigned __int64 v6;
  unsigned __int8 v7;
  unsigned __int8 v8;
  __int64 v9;
  __int64 v10;
  unsigned __int16 *v11;

  v1 = a2 << 16 | (int)(unsigned __int16)a2;
  v2 = (__int64)CONCAT44((unsigned int)v1,(unsigned int)v1);
  while (true) {
    if (((unsigned int)(__int64)a1 & 0xfff) < 4081) {
      v3 = *(__int64 *)a1;
      v4 = a1->f_8;
      v5 = pcmpeqw(v3, v2);
      v6 = pcmpeqw(v4, v2);
      v7 = pmovmskb(pcmpeqw(0, v3) | v5);
      v8 = pmovmskb(pcmpeqw(0, v4) | v6);
      if (((unsigned int)v7 | (unsigned int)v8 << 8) != 0) {
        break;
      }
      v9 = 16;
    }
    else {
      if (a1->f_0[0] == (unsigned __int16)a2) {
        return a1;
      }
      if (a1->f_0[0] == 0) {
        return (struct_195 *)0x0;
      }
      v9 = 2;
    }
    a1 = (struct_195 *)((__int64)a1 + v9);
  }
  v10 = (unsigned int)(int)_tzcnt_u32((unsigned int)v7 | (unsigned int)v8 << 8);
  v11 = (_WORD *)((__int64)a1 + v10);
  return (struct_195 *)(*v11 == (unsigned __int16)a2 ? (__int64)v11 : 0);
}

// function at 0x1910, read from the machine it runs on

void sub_140001910(struct_40 *a1)
{
  __int64 v1;
  __int64 v2;

  if (a1 == (struct_40 *)0x0) {
    return;
  }
  v1 = (__int64)a1->f_10;
  if (v1 != 0) {
    // never ran
    sub_14000a9bc(v1);
  }
  v2 = (__int64)a1->f_0;
  if (v2 != 0) {
    // never ran
    sub_14000aa50(v2);
    a1->f_0 = (struct_140 *)0x0;
  }
  sub_14000a9bc(a1);
  return;
}

// function at 0x2260, read from the machine it runs on

__int64 sub_140002260(_QWORD a1)
{

  return sub_140003730(a1);
}

// function at 0x2a40, read from the machine it runs on

__int64 sub_140002a40(_QWORD a1, _QWORD a2, _QWORD a3)
{

  return sub_14000f960(a1, a3, a2) != 0;
}

// function at 0x3730, read from the machine it runs on

__int64 sub_140003730(struct_40 *a1)
{

  if (a1->f_407c == 1) {
    return (*(code *)qword_140033b60)(a1);
  }
  return 0;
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
  __int64 v18;
  unsigned __int16 v19;
  unsigned __int16 v20;
  unsigned __int16 *v21;
  unsigned __int16 *v22;
  __int64 v23;
  unsigned __int16 v24;
  __int64 error;
  __int64 v26;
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
  v17 = sub_1400109ec((__int64)var_54C8 + 0x480, v4);
  if (v17 != -1) {
    // never ran
    part1_FUN_140004810(v6, v4);
    sub_140004e30((__int64)var_54C8 + 0x480, v11, v6);
    v18 = sub_1400109f4(v17, v4);
    if ((int)v18 == 0) {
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
              error = sub_14001150c((__int64)var_54C8 + 0x480);
              if ((int)error != 0) {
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
        v26 = sub_1400109f4(v17, v4);
      } while ((int)v26 == 0);
    }
    sub_1400109c4(v17);
  }
  return sub_14001069c((__int64)var_54C8 + 0x34a0);
}

// function at 0x4e30, read from the machine it runs on

__int64 sub_140004e30(_WORD *a1, __int64 a2, struct_52 *a3)
{
  unsigned __int16 v1;
  unsigned __int16 v2;
  unsigned __int16 *v3;
  unsigned __int16 *v4;
  __int64 v5;
  unsigned __int16 v6;
  __int64 error;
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
    error = sub_14001150c(a1);
    if ((int)error == 0) {
      return error;
    }
    Sleep(100);
    return sub_14001150c(a1);
  }
  sub_1400057a0((__int64)var_1048 + 0x20, a1, 4096);
  return sub_140004810((__int64)var_1048 + 0x20);
}

// function at 0x7660, read from the machine it runs on

__int64 sub_140007660(struct_55 *a1, __int64 a2, unsigned int a3)
{
  struct_56 *v1;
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
    sub_140009980((unsigned __int64)v4 + (__int64)v1->f_40, a2 - (unsigned __int64)a3,(unsigned __int64)v6);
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
      sub_140009980(v1->f_40, a2 - v19, v19);
      v1->f_3c = v18;
      v15 = v1->f_34;
    }
  }
  else {
    // never ran
    sub_140009980(v1->f_40, a2 - (unsigned __int64)v3,(unsigned __int64)v3);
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

// function at 0x8b28, read from the machine it runs on

__int64 sub_140008b28(_QWORD a1)
{
  __int64 process;

  SetUnhandledExceptionFilter(0);
  UnhandledExceptionFilter(a1);
  process = GetCurrentProcess();
  return TerminateProcess(process, 0xc0000409LL);
}

// function at 0x8b5c, read from the machine it runs on

__int64 sub_140008b5c(_QWORD a1)
{
  __int64 v1;
  __int64 auStack_res8 [4];

  auStack_res8[0] = a1;
  v1 = IsProcessorFeaturePresent(23);
  if ((int)v1 != 0) {
    // never ran
    __fastfail(2);
  }
  sub_140008d50(&byte_140040db0);
  qword_140040ea8 = 0;
  qword_140040e48 = (__int64)auStack_res8;
  qword_140040d20 = 0;
  qword_140040e30 = auStack_res8[0];
  dword_140040d10 = -0x3ffffbf7;
  dword_140040d14 = 1;
  dword_140040d28 = 1;
  qword_140040d30 = 2;
  return sub_140008b28(&off_140027810);
}

// function at 0x8c30, read from the machine it runs on

__int64 sub_140008c30(void)
{

  return sub_140008c44(8);
}

// function at 0x8c44, read from the machine it runs on

__int64 sub_140008c44(int a1)
{
  __int64 v1;
  int auStack_res8 [8];

  auStack_res8[0] = a1;
  v1 = IsProcessorFeaturePresent(23);
  if ((int)v1 != 0) {
    // never ran
    __fastfail(auStack_res8[0]);
  }
  sub_140008ce0(&byte_140040db0);
  qword_140040ea8 = 0;
  qword_140040e48 = (__int64)auStack_res8;
  qword_140040d20 = 0;
  dword_140040d10 = -0x3ffffbf7;
  dword_140040d14 = 1;
  dword_140040d28 = 1;
  qword_140040d30 = (unsigned int)auStack_res8[0];
  return sub_140008b28(&off_140027810);
}

// function at 0x8ce0, read from the machine it runs on

__int64 sub_140008ce0(struct_65 *a1)
{
  __int64 v1;
  __int64 v2;
  __int64 v3;
  __int64 auStack_res8 [4];

  RtlCaptureContext(a1);
  v1 = a1->f_f8;
  v2 = RtlLookupFunctionEntry(v1, auStack_res8, 0);
  if (v2 == 0) {
    return v2;
  }
  v3 = RtlVirtualUnwind(0, auStack_res8[0], v1, v2, a1,(__int64)auStack_res8 + 0x10,(__int64)auStack_res8 + 8, 0LL);
  return v3;
}

// function at 0x8d50, read from the machine it runs on

__int64 sub_140008d50(struct_66 *a1)
{
  __int64 v1;
  __int64 v2;
  __int64 v3;
  struct_66 *v4;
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
  v4 = (struct_66 *)0x0;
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

// function at 0x8f18, read from the machine it runs on
// a way not written: it reads at a place no argument leads to, at 0x8f24

void sub_140008f18(unsigned __int64 a1)
{

  // the parameters after the first 0 are for the way not written: what it reads there could not be told apart
  // it catches exceptions: what it does then (its __except or catch) is NOT written
  // an exception raised here is caught by this function, and what it does then is not written
  UNRECOVERED();
}

// function at 0x8fd8, read from the machine it runs on

__int64 sub_140008fd8(unsigned __int8 a1, unsigned __int8 a2)
{

  if (byte_1400412c0 != 0 && a2 != 0) {
    return 1;
  }
  sub_140012fac();
  return (unsigned __int64)sub_140009fe8(a1) & 0xffffffffffffff00ULL | (unsigned __int64)1;
}

// function at 0x9184, read from the machine it runs on

void sub_140009184(void)
{

  dword_1400412e8 = 0;
  return;
}

// function at 0x918c, read from the machine it runs on

__int64 sub_14000918c(int a1)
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
  dword_1400412e8 = 0;
  sub_140009600((__int64)&frame + 0xb0, 0, 1232);
  RtlCaptureContext((__int64)&frame + 0xb0);
  v2 = frame.f_1a8;
  v3 = RtlLookupFunctionEntry(v2, auStack_res8 + 1, 0);
  if (v3 != 0) {
    // never ran
    RtlVirtualUnwind(0, auStack_res8[1], v2, v3,(__int64)&frame + 0xb0,(__int64)auStack_res8 + 0x18,(__int64)auStack_res8 + 0x10, 0LL, frame.f_0, frame.f_8);
  }
  frame.f_148 = (__int64)auStack_res8;
  sub_140009600((int *)&frame.f_10, 0, 152);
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
  dword_1400412e8 &= -(unsigned int)((int)v4 == 1);
  return (unsigned __int64)-(unsigned int)((int)v4 == 1);
}

// function at 0x92d4, read from the machine it runs on

__int64 sub_1400092d4(void)
{
  unsigned __int8 *module;
  int v2;
  int *v3;
  __int64 v4;

  module = (_BYTE *)GetModuleHandleW(0);
  if (module != (_BYTE *)0x0) {
    // never ran
    if (*(_WORD *)module == 23117) {
      v2 = *(int *)(module + 60);
      v3 = (int *)(module + v2);
      if (*v3 == 17744) {
        if (*(_WORD *)(module + (__int64)v2 + 24) == 523) {
          if (*(_DWORD *)(module + (__int64)v2 + 132) >= 15) {
            v4 = (__int64)((unsigned __int64)v3 & 0xffffffffffffff00ULL | (unsigned __int64)(unsigned __int8)(*(int *)(module + (__int64)v2 + 248) != 0));
            return v4;
          }
        }
      }
      module += v2;
    }
    else {
      module = (_BYTE *)0x5a00;
    }
  }
  return (unsigned __int64)module & 0xffffffffffffff00ULL | (unsigned __int64)0;
}

// function at 0x9338, read from the machine it runs on

__int64 sub_140009338(void **a1)
{
  struct_71 *v1;
  unsigned int v2;

  v1 = *a1;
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
  sub_140012fc0();
}

// function at 0x93bc, read from the machine it runs on

void sub_1400093bc(void)
{

  return;
}

// function at 0x9fe8, read from the machine it runs on

__int64 sub_140009fe8(unsigned __int8 a1)
{

  if (a1 != 0) {
    return 1;
  }
  sub_14000a0f4();
  sub_14000a160();
  return (unsigned __int64)sub_14000a534(0) & 0xffffffffffffff00ULL | (unsigned __int64)1;
}

// function at 0xa094, read from the machine it runs on

__int64 sub_14000a094(void *a1)
{

  if (a1 == (void *)0x0) {
    return 0;
  }
  if ((__int64)a1 == (__int64)&byte_1400412f0) {
    return (__int64)&byte_1400412f0;
  }
  return (__int64)((uint64_t (*)())free)(a1);
}

// function at 0xa0f4, read from the machine it runs on

__int64 sub_14000a0f4(void)
{
  int v1;
  __int64 v2;

  v1 = dword_140033040;
  if (v1 == -1) {
    return 1;
  }
  v2 = sub_14000a3b4(v1);
  dword_140033040 = -1;
  return (unsigned __int64)v2 & 0xffffffffffffff00ULL | (unsigned __int64)1;
}

// function at 0xa160, read from the machine it runs on

__int64 sub_14000a160(void)
{
  __int64 v1;
  unsigned int v2;

  v1 = 0;
  v2 = dword_140041390;
  while (v2 != 0) {
    // never ran
    v2--;
    v1 = DeleteCriticalSection((unsigned __int64)v2 * 40 + (__int64)&byte_140041368);
    dword_140041390--;
  }
  return (unsigned __int64)v1 & 0xffffffffffffff00ULL | (unsigned __int64)1;
}

// function at 0xa3b4, read from the machine it runs on

__int64 sub_14000a3b4(unsigned int a1)
{
  __int64 v1;

  v1 = sub_14000a198(5,"FlsFree",&byte_140027908,"FlsFree");
  if (v1 == 0) {
    return TlsFree((unsigned __int64)a1);
  }
  sub_140009408(v1);
  return (*(code *)v1)((unsigned __int64)a1);
}

// function at 0xa534, read from the machine it runs on

__int64 sub_14000a534(unsigned __int8 a1)
{
  __int64 *v1;
  __int64 v2;

  if (a1 != 0) {
    return 0;
  }
  for (v1 = (__int64 *)&qword_1400413a0; (__int64)v1 != (__int64)&qword_1400413c0; v1++) {
    // never ran
    v2 = *v1;
    if (v2 != 0) {
      if (v2 != -1) {
        FreeLibrary(v2);
      }
      *v1 = 0;
    }
  }
  return (__int64)&qword_1400413c0;
}

// function at 0xb434, read from the machine it runs on

__int64 sub_14000b434(struct_140 *a1, _QWORD a2)
{
  unsigned __int8 *v1;
  __int64 v2;
  __int64 v3;
  __int64 v4;
  void **v5;
  __int64 v6;
  unsigned __int8 *v7;
  __int64 v8;
  unsigned __int8 *v9;
  unsigned __int8 *v10;
  unsigned __int8 *v11;
  __int64 v12;
  __int64 v13;
  __int64 v14;
  unsigned int v15;
  unsigned __int8 *v16;
  __int64 v17;
  _BYTE var_1088 [4232];

  v1 = (_BYTE *)((__int64)var_1088 + 0x40);
  *(__int64 *)((__int64)var_1088 + 0x1040) = qword_140033010 ^ (__int64)var_1088;
  v2 = sub_1400102c8(a1);
  if (a1->f_10 == 0) {
    return a2;
  }
  v3 = (__int64)a1->f_0;
  v4 = (__int64)a1->f_8;
  v5 = (void **)(qword_140041790 + ((int)v2 >> 6));
  v6 = v2 << 6 & 0xfc0;
  v7 = (_BYTE *)((__int64)*v5 + v6);
  v8 = sub_1400150e4((unsigned __int64)(unsigned int)v2,*(__int64 *)(v7 + 48), 0);
  v9 = (_BYTE *)*v5;
  v10 = v9 + v6;
  if (v8 == *(__int64 *)(v10 + 48)) {
    // never ran
    v11 = v9 + (v2 << 6 & 0xfc0);
    v12 = *(__int64 *)(v11 + 40);
    *(__int64 *)((__int64)var_1088 + 0x20) = 0;
    v13 = ReadFile(v12, v1, 4096,(int *)((__int64)var_1088 + 0x30), 0LL);
    if ((int)v13 != 0) {
      v14 = sub_1400150e4((unsigned __int64)(unsigned int)v2, a2, 0);
      if (v14 >= 0) {
        v15 = *(_DWORD *)((__int64)var_1088 + 0x30);
        if ((__int64)v15 >= (v3 - v4) / 2) {
          v16 = v1;
          for (v17 = 0; v17 != (v3 - v4) / 2; v17++) {
            if ((unsigned __int64)v16 >= v15 + (unsigned __int64)var_1088 + 64) {
              return (__int64)(v16 + v8) - (__int64)v1;
            }
            if (*v16 == 13) {
              if ((unsigned __int64)v16 < v15 + (unsigned __int64)var_1088 + 63 && v16[1] == 10) {
                v16++;
              }
            }
            else {
              v16 += (__int64)byte_140033170[*v16];
            }
            v16++;
          }
          return (__int64)(v16 + v8) - (__int64)v1;
        }
      }
    }
  }
  return -1;
}

// function at 0xb5ac, read from the machine it runs on

__int64 sub_14000b5ac(_QWORD a1)
{

  return sub_14000b144(a1);
}

// function at 0xbc04, read from the machine it runs on

__int64 sub_14000bc04(unsigned __int64 a1, unsigned __int16 a2, int a3)
{

  if (a3 == 2) {
    return 0;
  }
  if (a3 == 3) {
    return 1;
  }
  if (a3 == 12) {
    return 1;
  }
  if (a3 == 13) {
    return 1;
  }
  return (unsigned __int8)((a1 & 4) != 0) == (unsigned __int8)((unsigned __int16)(a2 - 99 & 0xffef) == 0);
}

// function at 0xbce4, read from the machine it runs on

__int64 sub_14000bce4(struct_81 *a1, unsigned __int64 a2, unsigned int a3, unsigned __int8 a4)
{
  unsigned __int64 v1;
  __int64 v2;
  __int64 v3;
  int v4;
  unsigned int v5;
  unsigned __int8 v6;
  int v7;
  int v8;

  v1 = a3;
  v2 = (__int64)a1->f_460;
  if (v2 == 0) {
    v3 = 512;
  }
  else {
    // never ran
    v3 = (unsigned __int64)a1->f_458 >> 1;
  }
  a1->f_48 = (char *)((v2 == 0 ? (__int64)a1 + 0x58 : v2) + v3 - 1);
  while (true) {
    // never ran
    v4 = a1->f_38;
    if (v4 < 1) {
      v5 = (unsigned int)a1->f_38;
      if (a2 == 0) {
        break;
      }
    }
    a1->f_38 = v4 - 1;
    if ((char)((char)(a2 % a3) + 48) < ':') {
      v6 = (unsigned __int8)((unsigned __int8)(a2 % a3) + 48);
    }
    else {
      v6 = (unsigned __int8)((unsigned __int8)(a2 % a3) + (-(char)(a4 != 0) & 0xe0) + 87);
    }
    *(_BYTE *)a1->f_48 = v6;
    a1->f_48 = (char *)((__int64)a1->f_48 - 1);
    a2 /= v1;
  }
  v7 = (v2 == 0 ? (int)(__int64)a1 + 88 : (int)v2) + (int)v3 - 1;
  v8 = *(int *)((__int64)a1 + 0x48);
  a1->f_48 = (char *)((__int64)a1->f_48 + 1);
  a1->f_50 = v7 - v8;
  return v5;
}

// function at 0xc240, read from the machine it runs on

__int64 sub_14000c240(struct_81 *a1, int *a2)
{
  int *v1;
  int v2;
  __int64 v3;
  __int64 v4;
  int *v5;
  __int64 v6;
  void *auStack_res8 [4];

  v1 = a1->f_10;
  v2 = *v1;
  *v1 = 0;
  v3 = (__int64)a1->f_18;
  auStack_res8[0] = (void *)0x0;
  v4 = sub_140016a90(v3 - 2, auStack_res8, 10);
  *a2 = (int)v4;
  v5 = a1->f_10;
  if (*v5 != 34) {
    // never ran
    v5 = (int *)auStack_res8[0];
    if (v5 >= a1->f_18) {
      a1->f_18 = (void *)v5;
      v6 = (unsigned __int64)v5 & 0xffffffffffffff00ULL | (unsigned __int64)1;
      goto LABEL_14000c29f;
    }
  }
  v6 = (unsigned __int64)v5 & 0xffffffffffffff00ULL | (unsigned __int64)0;
LABEL_14000c29f:
  if (*v1 != 0) {
    return v6;
  }
  if (v2 == 0) {
    return v6;
  }
  *v1 = v2;
  return v6;
}

// function at 0xce58, read from the machine it runs on

__int64 sub_14000ce58(struct_81 *a1)
{
  unsigned __int16 *v1;
  unsigned __int16 v2;
  struct_83 *v3;
  unsigned __int16 v4;
  int *v5;

  if (a1->f_42 != 70) {
    // never ran
    if (a1->f_42 == 78) {
      if ((unsigned __int8)((unsigned __int8)a1->f_0 & 8) != 0) {
        v1 = (_WORD *)0x0;
        return (unsigned __int64)v1 & 0xffffffffffffff00ULL | (unsigned __int64)1;
      }
      a1->f_2c = 8;
    }
    else if (a1->f_3c == 0) {
      v2 = (unsigned __int16)a1->f_42;
      if (v2 == 73) {
        v3 = (struct_83 *)a1->f_18;
        v4 = v3->f_0;
        if (v4 == 51 && v3->f_2 == 50) {
          v1 = (_WORD *)((__int64)v3 + 4);
          a1->f_3c = 10;
          a1->f_18 = (void *)v1;
          return (unsigned __int64)v1 & 0xffffffffffffff00ULL | (unsigned __int64)1;
        }
        if (v4 == 54 && v3->f_2 == 52) {
          v1 = (_WORD *)((__int64)v3 + 4);
          a1->f_3c = 11;
          a1->f_18 = (void *)v1;
          return (unsigned __int64)v1 & 0xffffffffffffff00ULL | (unsigned __int64)1;
        }
        if (v4 >= 88 && v4 <= 120) {
          if ((unsigned __int8)((unsigned __int8)((unsigned __int64)0x120821001ULL >> (unsigned __int8)((unsigned __int8)(unsigned __int16)(v4 - 88) & 0x3f)) & 1) == 0) {
            v1 = (_WORD *)(unsigned __int64)(unsigned __int16)(v4 - 88);
            return (unsigned __int64)v1 & 0xffffffffffffff00ULL | (unsigned __int64)1;
          }
          a1->f_3c = 9;
          v1 = (_WORD *)(unsigned __int64)(unsigned __int16)(v4 - 88);
          return (unsigned __int64)v1 & 0xffffffffffffff00ULL | (unsigned __int64)1;
        }
        v1 = (_WORD *)(unsigned __int64)(unsigned __int16)(v4 - 88);
        return (unsigned __int64)v1 & 0xffffffffffffff00ULL | (unsigned __int64)1;
      }
      if (v2 == 76) {
        a1->f_3c = 8;
        v1 = (_WORD *)0x4c;
        return (unsigned __int64)v1 & 0xffffffffffffff00ULL | (unsigned __int64)1;
      }
      if (v2 == 84) {
        a1->f_3c = 13;
        v1 = (_WORD *)0x54;
        return (unsigned __int64)v1 & 0xffffffffffffff00ULL | (unsigned __int64)1;
      }
      if (v2 == 104) {
        v1 = (_WORD *)a1->f_18;
        if (*v1 == 104) {
          v1++;
          a1->f_3c = 1;
          a1->f_18 = (void *)v1;
          return (unsigned __int64)v1 & 0xffffffffffffff00ULL | (unsigned __int64)1;
        }
        a1->f_3c = 2;
        return (unsigned __int64)v1 & 0xffffffffffffff00ULL | (unsigned __int64)1;
      }
      if (v2 == 106) {
        a1->f_3c = 5;
        v1 = (_WORD *)0x6a;
        return (unsigned __int64)v1 & 0xffffffffffffff00ULL | (unsigned __int64)1;
      }
      if (v2 == 108) {
        v1 = (_WORD *)a1->f_18;
        if (*v1 == 108) {
          v1++;
          a1->f_3c = 4;
          a1->f_18 = (void *)v1;
          return (unsigned __int64)v1 & 0xffffffffffffff00ULL | (unsigned __int64)1;
        }
        a1->f_3c = 3;
        return (unsigned __int64)v1 & 0xffffffffffffff00ULL | (unsigned __int64)1;
      }
      if (v2 == 116) {
        a1->f_3c = 7;
        v1 = (_WORD *)0x74;
        return (unsigned __int64)v1 & 0xffffffffffffff00ULL | (unsigned __int64)1;
      }
      if (v2 == 119) {
        a1->f_3c = 12;
        v1 = (_WORD *)0x77;
        return (unsigned __int64)v1 & 0xffffffffffffff00ULL | (unsigned __int64)1;
      }
      if (v2 != 122) {
        return (unsigned __int64)v2 & 0xffffffffffffff00ULL | (unsigned __int64)1;
      }
      a1->f_3c = 6;
      return (unsigned __int64)v2 & 0xffffffffffffff00ULL | (unsigned __int64)1;
    }
    v5 = sub_140013f38();
    *v5 = 22;
    return (unsigned __int64)sub_140013e18() & 0xffffffffffffff00ULL | (unsigned __int64)0;
  }
  if ((unsigned __int8)((unsigned __int8)a1->f_0 & 8) == 0) {
    // never ran
    a1->f_2c = 7;
    return sub_14000d4f4(a1);
  }
  v1 = (_WORD *)0x0;
  return (unsigned __int64)v1 & 0xffffffffffffff00ULL | (unsigned __int64)1;
}

// function at 0xd840, read from the machine it runs on

__int64 sub_14000d840(struct_81 *a1)
{
  void **v1;
  void **v2;
  struct_85 *v3;
  __int64 v4;
  __int64 v5;
  unsigned __int16 v6;
  unsigned __int16 v7;

  v1 = (void **)a1->f_20;
  v2 = v1 + 1;
  a1->f_20 = (void *)v2;
  v3 = *v1;
  if (v3 != (struct_85 *)0x0) {
    // never ran
    v4 = (__int64)v3->f_8;
    if (v4 != 0) {
      v5 = sub_14000bc04(a1->f_0, a1->f_42, a1->f_3c);
      a1->f_48 = (char *)v4;
      v6 = v3->f_0;
      if ((unsigned __int8)v5 == 0) {
        a1->f_50 = v6;
        v2 = (void **)(unsigned __int64)v6;
        a1->f_54 = 0;
        return (unsigned __int64)v2 & 0xffffffffffffff00ULL | (unsigned __int64)1;
      }
      v7 = (unsigned __int16)(v6 >> 1);
      a1->f_50 = v7;
      a1->f_54 = 1;
      return (unsigned __int64)v7 & 0xffffffffffffff00ULL | (unsigned __int64)1;
    }
  }
  a1->f_50 = 6;
  a1->f_48 = (char *)"(null)";
  a1->f_54 = 0;
  return (unsigned __int64)v2 & 0xffffffffffffff00ULL | (unsigned __int64)1;
}

// function at 0xddd4, read from the machine it runs on

__int64 sub_14000ddd4(struct_81 *a1)
{
  unsigned __int16 *v1;
  unsigned __int16 v2;
  __int64 v3;
  void *v4;
  struct_80 *v5;
  __int64 v6;
  unsigned __int16 auStack_res8 [16];

  a1->f_54 = 1;
  v1 = (_WORD *)a1->f_20;
  a1->f_20 = (void *)((__int64)v1 + 8);
  v2 = *v1;
  v3 = sub_14000bc04(a1->f_0, a1->f_42, a1->f_3c);
  v4 = a1->f_460;
  if ((unsigned __int8)v3 == 0) {
    // never ran
    v5 = a1->f_8;
    auStack_res8[0] = (unsigned __int8)v2;
    v3 = sub_140016ac0(v4 == (void *)0x0 ? (__int64)a1 + 0x58 : (__int64)v4, auStack_res8,(__int64)v5->f_0->f_8, v5);
    if ((int)v3 < 0) {
      a1->f_40 = 1;
    }
  }
  else {
    // never ran
    *(_WORD *)(v4 == (void *)0x0 ? (__int64)a1 + 0x58 : (__int64)v4) = v2;
  }
  v6 = (__int64)a1->f_460;
  a1->f_50 = 1;
  a1->f_48 = (char *)(v6 == 0 ? (__int64)a1 + 0x58 : v6);
  return (unsigned __int64)v3 & 0xffffffffffffff00ULL | (unsigned __int64)1;
}

// function at 0xe01c, read from the machine it runs on

__int64 sub_14000e01c(struct_81 *a1)
{
  void **v1;
  void *v2;
  __int64 v3;
  int v4;
  __int64 v5;
  int v6;
  unsigned __int16 v7;
  unsigned int v8;
  int *v9;

  v1 = (void **)a1->f_20;
  a1->f_20 = (void *)((__int64)v1 + 8);
  v2 = *v1;
  v3 = sub_140017fb0();
  if ((int)v3 != 0) {
    // never ran
    v4 = a1->f_3c;
    if (v4 < 6) {
      if (v4 == 5) {
        v5 = 8;
        goto LABEL_14000e0ac;
      }
      if (v4 == 0) {
        goto LABEL_14000e0a9;
      }
      if (v4 == 1) {
        v5 = 1;
        goto LABEL_14000e0ac;
      }
      if (v4 == 2) {
        v5 = 2;
        goto LABEL_14000e0ac;
      }
      v6 = v4 - 2;
    }
    else {
      if (v4 == 6) {
        v5 = 8;
        goto LABEL_14000e0ac;
      }
      if (v4 == 7) {
        v5 = 8;
        goto LABEL_14000e0ac;
      }
      if (v4 == 9) {
        v5 = 8;
        goto LABEL_14000e0ac;
      }
      v6 = v4 - 9;
    }
    if (v6 != 1) {
      if (v6 == 2) {
        v5 = 8;
        goto LABEL_14000e0ac;
      }
      v5 = 0;
      goto LABEL_14000e0ac;
    }
LABEL_14000e0a9:
    v5 = 4;
LABEL_14000e0ac:
    if (v5 == 1) {
      *(_BYTE *)v2 = (unsigned __int8)a1->f_28;
    }
    else if (v5 == 2) {
      v7 = (unsigned __int16)a1->f_28;
      *(_WORD *)v2 = v7;
      v3 = v7;
    }
    else if (v5 == 4) {
      v8 = (unsigned int)a1->f_28;
      *(_DWORD *)v2 = v8;
      v3 = v8;
    }
    else {
      if (v5 != 8) {
        v9 = sub_140013f38();
        *v9 = 22;
        return (unsigned __int64)sub_140013e18() & 0xffffffffffffff00ULL | (unsigned __int64)0;
      }
      v3 = a1->f_28;
      *(__int64 *)v2 = v3;
    }
    a1->f_40 = 1;
    return (unsigned __int64)v3 & 0xffffffffffffff00ULL | (unsigned __int64)1;
  }
  v9 = sub_140013f38();
  *v9 = 22;
  return (unsigned __int64)sub_140013e18() & 0xffffffffffffff00ULL | (unsigned __int64)0;
}

// function at 0xe188, read from the machine it runs on

__int64 sub_14000e188(struct_81 *a1)
{
  __int64 *v1;
  int v2;
  __int64 v3;
  unsigned __int16 *v4;
  unsigned __int8 *v5;
  int v6;
  __int64 v7;
  __int64 v8;

  v1 = (__int64 *)a1->f_20;
  a1->f_20 = (void *)((__int64)v1 + 8);
  v2 = a1->f_38;
  v3 = *v1;
  a1->f_48 = (char *)v3;
  v4 = sub_14000bc04(a1->f_0, a1->f_42, a1->f_3c);
  if ((unsigned __int8)(__int64)v4 == 0) {
    // never ran
    if (v3 == 0) {
      a1->f_48 = (char *)"(null)";
      v4 = (_WORD *)&unk_140028300;
    }
    v5 = (_BYTE *)a1->f_48;
    v6 = 0;
    if ((v2 == -1 ? 0x7fffffff : v2) >= 1) {
      while (*v5 != 0) {
        v4 = (_WORD *)a1->f_8->f_0->f_0;
        if ((short)v4[(unsigned __int64)*v5] < 0) {
          v5++;
        }
        if (v6 + 1 >= (v2 == -1 ? 0x7fffffff : v2)) {
          v6++;
          break;
        }
        v5++;
        v6++;
      }
    }
    a1->f_50 = v6;
    return (unsigned __int64)v4 & 0xffffffffffffff00ULL | (unsigned __int64)1;
  }
  a1->f_54 = 1;
  v7 = v3 != 0 ? v3 : (__int64)&unk_140028358;
  a1->f_48 = (char *)v7;
  v8 = sub_14000a7cc(v7,(__int64)(v2 == -1 ? 0x7fffffff : v2));
  a1->f_50 = (int)v8;
  return (unsigned __int64)v8 & 0xffffffffffffff00ULL | (unsigned __int64)1;
}

// function at 0xf868, read from the machine it runs on

__int64 sub_14000f868(_QWORD a1, _QWORD a2, unsigned __int64 a3)
{
  int *v1;
  __int64 v2;
  __int64 error_code;
  int *v4;

  if (a3 == 0) {
    // never ran
    v1 = sub_140013f38();
    *v1 = 22;
    sub_140013e18();
  }
  else {
    // never ran
    if (a3 < 0x100000000ULL) {
      v2 = GetFullPathNameA(a2,(unsigned __int64)(unsigned int)a3, a1, 0);
      if ((unsigned int)v2 < a3) {
        if ((int)v2 != 0) {
          return a1;
        }
        error_code = GetLastError();
        sub_140013ec8((int)error_code);
        return 0;
      }
    }
    v4 = sub_140013f38();
    *v4 = 34;
  }
  return 0;
}

// function at 0xf960, read from the machine it runs on

__int64 sub_14000f960(_QWORD a1, unsigned __int8 *a2, unsigned __int64 a3)
{
  __int64 v1;
  __int64 error_code;
  unsigned __int64 v3;
  void *v4;
  int *v5;
  __int64 v6;
  __int64 v7;
  __int64 v8;

  if (a2 != (_BYTE *)0x0) {
    // never ran
    if (*a2 != 0) {
      if (a1 == 0) {
        v1 = GetFullPathNameA(a2, 0, 0, 0);
        if ((int)v1 == 0) {
          error_code = GetLastError();
          sub_140013ec8((int)error_code);
          return 0;
        }
        v3 = (unsigned int)v1;
        v4 = calloc((__int64)max(v3, a3), 1);
        if (v4 == (void *)0x0) {
          v5 = sub_140013f38();
          *v5 = 12;
          v4 = (void *)0x0;
        }
        else {
          v6 = (__int64)((unsigned int)v1 < a3 ? (unsigned int)a3 : (unsigned int)v1);
          v7 = sub_14000f868(v4, a2, v6);
          if (v7 != 0) {
            free((void *)0x0);
            return (__int64)v4;
          }
        }
        free(v4);
        return 0;
      }
      v8 = sub_14000f868(a1, a2, a3);
      return v8;
    }
  }
  v8 = sub_140018d08(a1, a3 < 0x7fffffff ? (int)a3 : 0x7fffffff);
  return v8;
}

// function at 0xfe88, read from the machine it runs on

__int64 sub_14000fe88(int *a1)
{
  int *v1;

  if (a1 == (int *)0x0) {
    // never ran
    v1 = sub_140013f38();
    *v1 = 22;
    sub_140013e18();
    return 22;
  }
  *a1 = unk_140041d68;
  return 0;
}

// function at 0xfff0, read from the machine it runs on

__int64 sub_14000fff0(__int64 a1, unsigned int a2)
{
  unsigned __int8 *v1;
  unsigned __int8 *v2;
  unsigned __int8 v3;
  unsigned __int8 v4;
  __int64 v5;
  __int64 v6;
  __int64 v7;
  unsigned int v8;

  v1 = (_BYTE *)qword_140041790[(int)a1 >> 6];
  v2 = v1 + (a1 << 6 & 0xfc0);
  v3 = v2[56];
  v4 = v2[57];
  if (a2 == 16384) {
    // never ran
    v5 = a1 << 6 & 0xfc0;
    v1[v5 + 56] = (unsigned __int8)(v3 | 0x80);
    *(_BYTE *)(qword_140041790[(int)a1 >> 6] + v5 + 57) = 0;
  }
  else {
    // never ran
    if (a2 == 32768) {
      v1[(a1 << 6 & 0xfc0) + 56] = (unsigned __int8)(v3 & 0x7f);
    }
    else if ((a2 - 65536 & 0xfffeffffU) == 0) {
      v6 = a1 << 6 & 0xfc0;
      v1[v6 + 56] = (unsigned __int8)(v3 | 0x80);
      *(_BYTE *)(qword_140041790[(int)a1 >> 6] + v6 + 57) = 2;
    }
    else if (a2 == 262144) {
      v7 = a1 << 6 & 0xfc0;
      v1[v7 + 56] = (unsigned __int8)(v3 | 0x80);
      *(_BYTE *)(qword_140041790[(int)a1 >> 6] + v7 + 57) = 1;
    }
  }
  if ((char)v3 >= 0) {
    return 32768;
  }
  if (v4 == 0) {
    return 16384;
  }
  v8 = v4 == 1 ? 262144 : 65536;
  return v8;
}

// function at 0x1069c, read from the machine it runs on

__int64 sub_14001069c(_QWORD a1)
{
  __int64 v1;
  __int64 error_code;

  v1 = RemoveDirectoryW(a1);
  if ((int)v1 != 0) {
    return 0;
  }
  error_code = GetLastError();
  sub_140013ec8((int)error_code);
  return 0xffffffffLL;
}

// function at 0x106c4, read from the machine it runs on

__int64 sub_1400106c4(_QWORD a1, struct_96 *a2)
{
  typedef struct {
    unsigned __int8 unknown_0[32];
    __int64 f_20;
    int f_28;
    unsigned __int8 unknown_2c[4];
    int f_30;
    unsigned __int8 unknown_34[28];
    int f_50;
    unsigned __int8 unknown_54[556];
    __int64 f_280;
    unsigned __int8 unknown_288[16];
  } LocalFrame;
  __int64 find_handle;
  __int64 error_code;
  int *v3;
  int *v4;
  int *v5;
  int v6;
  __int64 v7;
  __int64 v8;
  __int64 v9;
  __int64 error;
  int *v11;
  LocalFrame frame;

  frame.f_280 = qword_140033010 ^ (__int64)&frame;
  if (a2 != (struct_96 *)0x0) {
    // never ran
    if (a1 != 0) {
      frame.f_28 = 0;
      frame.f_20 = 0;
      find_handle = FindFirstFileExW(a1, 0,(int *)&frame.f_30, 0, 0LL,*(__int64 *)((__int64)&frame + 0x28));
      if (find_handle == -1) {
        error_code = GetLastError();
        if ((unsigned int)error_code >= 2) {
          if ((unsigned int)error_code >= 4) {
            if ((int)error_code == 8) {
              v3 = sub_140013f38();
              *v3 = 12;
              return -1;
            }
            if ((int)error_code != 18) {
              goto LABEL_14001076c;
            }
          }
          v4 = sub_140013f38();
          *v4 = 2;
          return -1;
        }
LABEL_14001076c:
        v5 = sub_140013f38();
        *v5 = 22;
        return -1;
      }
      v6 = frame.f_30;
      a2->f_0 = v6 == 128 ? 0 : v6;
      v7 = sub_140010934((__int64)&frame + 0x34);
      a2->f_8 = v7;
      v8 = sub_140010934((__int64)&frame + 0x3c);
      a2->f_10 = v8;
      v9 = sub_140010934((__int64)&frame + 0x44);
      a2->f_18 = v9;
      a2->f_20 = frame.f_50;
      error = sub_1400192d0((int *)((__int64)a2 + 0x24), 260,(__int64)&frame + 0x5c);
      if ((int)error == 0) {
        return find_handle;
      }
      frame.f_20 = 0;
      sub_140013e38();
    }
  }
  v11 = sub_140013f38();
  *v11 = 22;
  sub_140013e18();
  return -1;
}

// function at 0x1080c, read from the machine it runs on

__int64 sub_14001080c(__int64 a1, struct_98 *a2)
{
  typedef struct {
    unsigned __int8 unknown_0[32];
    __int64 f_20;
    unsigned __int8 unknown_28[8];
    int f_30;
    unsigned __int8 unknown_34[28];
    int f_50;
    unsigned __int8 unknown_54[556];
    __int64 f_280;
    unsigned __int8 unknown_288[16];
  } LocalFrame;
  __int64 v1;
  __int64 error_code;
  int *v3;
  int *v4;
  int *v5;
  int v6;
  __int64 v7;
  __int64 v8;
  __int64 v9;
  __int64 error;
  int *v11;
  LocalFrame frame;

  frame.f_280 = qword_140033010 ^ (__int64)&frame;
  if (a1 != 0) {
    // never ran
    if (a1 != -1) {
      if (a2 != (struct_98 *)0x0) {
        v1 = FindNextFileW(a1,(int *)&frame.f_30);
        if ((int)v1 == 0) {
          error_code = GetLastError();
          if ((unsigned int)error_code >= 2) {
            if ((unsigned int)error_code >= 4) {
              if ((int)error_code == 8) {
                v3 = sub_140013f38();
                *v3 = 12;
                return 0xffffffffLL;
              }
              if ((int)error_code != 18) {
                goto LABEL_14001089d;
              }
            }
            v4 = sub_140013f38();
            *v4 = 2;
            return 0xffffffffLL;
          }
LABEL_14001089d:
          v5 = sub_140013f38();
          *v5 = 22;
          return 0xffffffffLL;
        }
        v6 = frame.f_30;
        a2->f_0 = v6 == 128 ? 0 : v6;
        v7 = sub_140010934((__int64)&frame + 0x34);
        a2->f_8 = v7;
        v8 = sub_140010934((__int64)&frame + 0x3c);
        a2->f_10 = v8;
        v9 = sub_140010934((__int64)&frame + 0x44);
        a2->f_18 = v9;
        a2->f_20 = frame.f_50;
        error = sub_1400192d0((int *)((__int64)a2 + 0x24), 260,(__int64)&frame + 0x5c);
        if ((int)error == 0) {
          return error;
        }
        frame.f_20 = 0;
        sub_140013e38();
      }
    }
  }
  v11 = sub_140013f38();
  *v11 = 22;
  sub_140013e18();
  return 0xffffffffLL;
}

// function at 0x10934, read from the machine it runs on

__int64 sub_140010934(struct_100 *a1)
{
  typedef struct {
    unsigned __int8 unknown_0[32];
    int f_20;
    unsigned __int8 unknown_24[4];
    int f_28;
    unsigned __int8 unknown_2c[4];
    int f_30;
    unsigned __int8 unknown_34[12];
    unsigned __int16 f_40;
    unsigned __int16 f_42;
    unsigned __int8 unknown_44[2];
    unsigned __int16 f_46;
    unsigned __int16 f_48;
    unsigned __int16 f_4a;
    unsigned __int16 f_4c;
    unsigned __int8 unknown_4e[18];
    __int64 f_60;
    unsigned __int8 unknown_68[16];
  } LocalFrame;
  __int64 v1;
  __int64 v2;
  __int64 v3;
  LocalFrame frame;

  frame.f_60 = qword_140033010 ^ (__int64)&frame;
  if (a1->f_0 == 0 && a1->f_4 == 0) {
    return -1;
  }
  v1 = FileTimeToSystemTime(a1,(__int64)&frame + 0x50);
  if ((int)v1 != 0) {
    // never ran
    v2 = SystemTimeToTzSpecificLocalTime(0,(__int64)&frame + 0x50,(_WORD *)&frame.f_40);
    if ((int)v2 != 0) {
      frame.f_30 = -1;
      frame.f_28 = frame.f_4c;
      frame.f_20 = frame.f_4a;
      v3 = sub_140018740((unsigned int)frame.f_40,(unsigned int)frame.f_42,(unsigned int)frame.f_46,(unsigned int)frame.f_48,(int)*(__int64 *)((__int64)&frame + 0x20),(int)*(__int64 *)((__int64)&frame + 0x28),(int)*(__int64 *)((__int64)&frame + 0x30));
      return v3;
    }
  }
  return -1;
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
  v2 = sub_140013f38();
  *v2 = 22;
  return 0xffffffffLL;
}

// function at 0x109ec, read from the machine it runs on

__int64 sub_1400109ec(_QWORD a1, _QWORD a2)
{

  return sub_1400106c4(a1, a2);
}

// function at 0x109f4, read from the machine it runs on

__int64 sub_1400109f4(_QWORD a1, _QWORD a2)
{

  return sub_14001080c(a1, a2);
}

// function at 0x10f08, read from the machine it runs on

__int64 sub_140010f08(_QWORD a1, int *a2, _QWORD a3, int *a4)
{
  unsigned __int64 v1;
  unsigned __int64 v2;

  // when an exception passes through it, what it destroys is not written
  sub_140019140(*a2);
  v1 = (*(_QWORD *)&qword_140033010);
  v2 = qword_1400414d8[0];
  sub_140019194(*a4);
  return (v1 ^ v2) << 64 - (unsigned __int8)((unsigned __int8)v1 & 0x3f) | (v1 ^ v2) >> (unsigned __int8)((unsigned __int8)v1 & 0x3f);
}

// function at 0x10f50, read from the machine it runs on

__int64 sub_140010f50(int a1)
{
  unsigned __int64 v1;
  __int64 *v2;
  unsigned int v3;
  unsigned __int64 v4;
  __int64 v5;
  __int64 v6;

  // when an exception passes through it, what it destroys is not written
  sub_140019140(3);
  v1 = (*(_QWORD *)&qword_140033010);
  if (a1 == 0) {
    // never ran
    v2 = (__int64 *)&qword_1400414c8;
    v3 = 2;
    v4 = (*(__int64 *)&qword_1400414c8);
  }
  else {
    // never ran
    v2 = (__int64 *)&qword_1400414d0;
    v3 = 21;
    v4 = (*(__int64 *)&qword_1400414d0);
  }
  v5 = (__int64)v4 ^ (__int64)v1;
  if (((unsigned __int64)v5 << 64 - (unsigned __int8)((unsigned __int8)v1 & 0x3f) | (unsigned __int64)v5 >> (unsigned __int8)((unsigned __int8)v1 & 0x3f)) >= 2) {
    // never ran
    *v2 = (0 << 64 - (unsigned __int8)(64 - ((int)v1 & 0x3f) & 0x3f) | 0 >> (unsigned __int8)(64 - ((int)v1 & 0x3f) & 0x3f)) ^ v1;
  }
  sub_140019194(3);
  if (((unsigned __int64)v5 << 64 - (unsigned __int8)((unsigned __int8)v1 & 0x3f) | (unsigned __int64)v5 >> (unsigned __int8)((unsigned __int8)v1 & 0x3f)) == 0) {
    return 0;
  }
  if (((unsigned __int64)v5 << 64 - (unsigned __int8)((unsigned __int8)v1 & 0x3f) | (unsigned __int64)v5 >> (unsigned __int8)((unsigned __int8)v1 & 0x3f)) != 1) {
    // never ran
    v6 = (__int64)((unsigned __int64)v5 << 64 - (unsigned __int8)((unsigned __int8)v1 & 0x3f) | (unsigned __int64)v5 >> (unsigned __int8)((unsigned __int8)v1 & 0x3f));
    (*(code *)(*(__int64 *)&off_140023320))(v6);
    (*(code *)v6)((unsigned __int64)v3);
  }
  return 1;
}

// function at 0x11034, read from the machine it runs on

__int64 sub_140011034(void)
{
  int auStack_res8 [8];

  auStack_res8[2] = 3;
  auStack_res8[4] = 3;
  return sub_140010f08(auStack_res8, auStack_res8 + 4, auStack_res8, auStack_res8 + 2);
}

// function at 0x11084, read from the machine it runs on

__int64 sub_140011084(a1, a2)
unsigned int a1;
int *a2;

{
  int *v1;
  struct_105 *v2;
  struct_106 *v3;
  struct_106 *v4;
  void *v5;
  unsigned __int8 v6;
  int *v7;
  unsigned __int64 v8;
  unsigned __int8 v9;
  __int64 *v10;
  __int64 v11;
  unsigned int v12;
  struct_107 *v13;
  struct_108 *v14;
  struct_106 *v15;
  struct_109 *v16;
  __int64 v17;
  struct_110 *v18;

  // when an exception passes through it, what it destroys is not written
  if (a1 != 2) {
    // never ran
    if (a1 != 4) {
      if (a1 == 6) {
        goto LABEL_14001113f;
      }
      if (a1 != 8 && a1 != 11) {
        if (a1 == 15) {
          goto LABEL_14001113f;
        }
        if (a1 == 21 || a1 == 22) {
          goto LABEL_14001113f;
        }
        v1 = sub_140013f38();
        *v1 = 22;
        sub_140013e18();
        return 0xffffffffLL;
      }
    }
    v2 = sub_1400171b4();
    if (v2 == (struct_105 *)0x0) {
      return 0xffffffffLL;
    }
    v3 = v2->f_0;
    for (v4 = v3; (__int64)v4 != (__int64)v3 + 0xc0; v4 = (struct_106 *)((__int64)v4 + 0x10)) {
      if (v4->f_4 == a1) {
        goto LABEL_140011110;
      }
    }
    v4 = (struct_106 *)0x0;
LABEL_140011110:
    if (v4 != (struct_106 *)0x0) {
      v5 = (void *)&v4->f_8;
      a2 = (int *)((__int64)v3 + 0xc0);
      v6 = 0;
      goto LABEL_14001117e;
    }
    v1 = sub_140013f38();
    *v1 = 22;
    sub_140013e18();
    return 0xffffffffLL;
  }
LABEL_14001113f:
  if (a1 == 2) {
    v5 = &qword_1400414c8;
  }
  else {
    if (a1 != 6) {
      if (a1 == 15) {
        v5 = &qword_1400414e0;
        v2 = (struct_105 *)0x0;
        v6 = 1;
        goto LABEL_14001117e;
      }
      if (a1 == 21) {
        v5 = &qword_1400414d0;
        v2 = (struct_105 *)0x0;
        v6 = 1;
        goto LABEL_14001117e;
      }
      if (a1 != 22) {
        v5 = (void *)0x0;
        v2 = (struct_105 *)0x0;
        v6 = 1;
        goto LABEL_14001117e;
      }
    }
    v5 = &qword_1400414d8;
  }
  v2 = (struct_105 *)0x0;
  v6 = 1;
LABEL_14001117e:
  if (v6 != 0) {
    // never ran
    sub_140019140(3);
    a2 = (int *)0x0;
  }
  if (v6 == 0) {
    // never ran
    v7 = (int *)*(void **)v5;
  }
  else {
    // never ran
    v8 = (*(_QWORD *)&qword_140033010);
    v7 = (int *)((v8 ^ *(_QWORD *)v5) << 64 - (unsigned __int8)((unsigned __int8)v8 & 0x3f) | (v8 ^ *(_QWORD *)v5) >> (unsigned __int8)((unsigned __int8)v8 & 0x3f));
    a2 = v7;
  }
  if ((__int64)v7 == 1) {
    v9 = 1;
    v10 = (__int64 *)0x0;
    v11 = 0;
    v12 = 0;
  }
  else {
    // never ran
    if (v7 == (int *)0x0) {
      if (v6 != 0) {
        sub_140019194(3);
      }
      sub_140012880(3);
      a2 = (int *)0x0;
    }
    if (a1 < 12) {
      if ((unsigned __int8)(2320 >> (unsigned __int8)(a1 & 0x1f) & 1) == 0) {
        v11 = 0;
        v12 = 0;
      }
      else {
        v11 = (__int64)v2->f_8;
        v2->f_8 = (void *)0x0;
        if (a1 != 8) {
          v12 = 0;
          goto LABEL_14001126b;
        }
        v13 = sub_140017120();
        v12 = (unsigned int)v13->f_10;
        v14 = sub_140017120();
        v14->f_10 = 140;
        a2 = (int *)0x0;
      }
    }
    else {
      v11 = 0;
      v12 = 0;
    }
    if (a1 == 8) {
      v15 = v2->f_0;
      for (v10 = (__int64 *)((__int64)v15 + 0x30); (__int64)v10 != (__int64)v15 + 0xc0; v10 += 2) {
        v10[1] = 0;
      }
      v9 = 0;
      goto LABEL_140011291;
    }
LABEL_14001126b:
    a2 = (int *)(*(_QWORD *)&qword_140033010);
    *(__int64 *)v5 = (0 << 64 - (unsigned __int8)(64 - ((int)(__int64)a2 & 0x3f) & 0x3f) | 0 >> (unsigned __int8)(64 - ((int)(__int64)a2 & 0x3f) & 0x3f)) ^ (__int64)a2;
    v9 = 0;
    v10 = (__int64 *)0x0;
  }
LABEL_140011291:
  if (v6 != 0) {
    // never ran
    sub_140019194(3);
    a2 = (int *)0x0;
  }
  if (v9 == 0) {
    // never ran
    if (a1 == 8) {
      v16 = sub_140017120();
      v17 = (*(__int64 *)&off_140023320);
      (*(code *)v17)(v7, v17, 0, 0,(unsigned __int64)v12, v10, v11);
      (*(code *)(__int64)v7)(8,(unsigned __int64)(unsigned int)v16->f_10, 0, 0,(unsigned __int64)v12, v10, v11);
    }
    else {
      (*(code *)(*(__int64 *)&off_140023320))(v7, a2, 0, 0,(unsigned __int64)v12, v10, v11);
      (*(code *)(__int64)v7)((unsigned __int64)a1, 0, 0, 0,(unsigned __int64)v12, v10, v11);
    }
    if (a1 < 12 && (unsigned __int8)(2320 >> (unsigned __int8)(a1 & 0x1f) & 1) != 0) {
      v2->f_8 = (void *)v11;
      if (a1 == 8) {
        v18 = sub_140017120();
        v18->f_10 = v12;
      }
    }
  }
  return 0;
}

// function at 0x1150c, read from the machine it runs on

__int64 sub_14001150c(_QWORD a1)
{
  __int64 v1;
  __int64 error_code;

  v1 = DeleteFileW(a1);
  if ((int)v1 != 0) {
    return 0;
  }
  error_code = GetLastError();
  sub_140013ec8((int)error_code);
  return 0xffffffffLL;
}

// function at 0x11bf4, read from the machine it runs on

void sub_140011bf4(__int64 a1)
{
  unsigned __int64 v1;

  v1 = (*(_QWORD *)&qword_140033010);
  (*(__int64 *)&qword_1400414f0) = ((unsigned __int64)a1 << 64 - (unsigned __int8)(64 - ((int)v1 & 0x3f) & 0x3f) | (unsigned __int64)a1 >> (unsigned __int8)(64 - ((int)v1 & 0x3f) & 0x3f)) ^ v1;
  return;
}

// function at 0x122f0, read from the machine it runs on

__int64 sub_1400122f0(void **a1)
{
  void **v1;

  if (a1 == (void **)0x0) {
    return 0;
  }
  for (v1 = a1; *v1 != (void *)0x0; v1++) {
    // never ran
    free(*v1);
  }
  return (__int64)((uint64_t (*)())free)(a1);
}

// function at 0x12408, read from the machine it runs on

__int64 sub_140012408(void)
{
  struct_114 *v1;
  __int64 v2;
  __int64 v3;
  __int64 length;

  v1 = (*(struct_114 **)&qword_140041710);
  if (v1 != (struct_114 *)0x0) {
    // never ran
    while (true) {
      if (v1->f_0[0] == (_BYTE *)0x0) {
        return 0;
      }
      v2 = MultiByteToWideChar(0, 0, v1->f_0[0], 0xffffffffLL, 0LL, 0LL);
      if ((int)v2 == 0) {
        break;
      }
      v3 = sub_140013140((__int64)(int)v2, 2);
      if (v3 != 0) {
        length = MultiByteToWideChar(0, 0, v1->f_0[0], 0xffffffffLL);
        if ((int)length != 0) {
          sub_140019b00(v3, 0);
          sub_140012fe8(0);
          v1 = (struct_114 *)v1->f_8;
          continue;
        }
      }
      sub_140012fe8(v3);
      break;
    }
  }
  return 0xffffffffLL;
}

// function at 0x12634, read from the machine it runs on

__int64 sub_140012634(int a1, int a2, int a3)
{
  struct_115 *module;
  int v2;
  unsigned __int64 v3;
  unsigned __int64 v4;
  __int64 v5;
  __int64 v6;
  __int64 v7;

  // it catches exceptions: what it does then (its __except or catch) is NOT written
  // when an exception passes through it, what it destroys is not written
  if (a3 == 0) {
    // never ran
    module = (struct_115 *)GetModuleHandleW(0);
    if (module != (struct_115 *)0x0 && module->f_0 == 23117) {
      v2 = module->f_3c;
      if (*(int *)(v2 + (__int64)module) == 17744 && (*(_WORD *)(v2 + (__int64)module + 24) == 523 && (*(_DWORD *)(v2 + (__int64)module + 132) >= 15 && *(int *)(v2 + (__int64)module + 248) != 0))) {
        sub_1400127ec(a1);
      }
    }
  }
  sub_140019140(2);
  if (byte_140041740 == 0) {
    // never ran
    _InterlockedExchange((int *)&unk_140041730, 1);
    if (a2 == 0) {
      v3 = (*(_QWORD *)&qword_140033010);
      v4 = qword_140041738;
      if (v4 != ((0 << 64 - (unsigned __int8)(64 - ((int)v3 & 0x3f) & 0x3f) | 0 >> (unsigned __int8)(64 - ((int)v3 & 0x3f) & 0x3f)) ^ v3)) {
        v5 = (__int64)((v3 ^ v4) << 64 - (unsigned __int8)((unsigned __int8)v3 & 0x3f) | (v3 ^ v4) >> (unsigned __int8)((unsigned __int8)v3 & 0x3f));
        // an exception raised here is caught by this function, and what it does then is not written
        (*(code *)(*(__int64 *)&off_140023320))(v5, v3 & 0x3f);
        // an exception raised here is caught by this function, and what it does then is not written
        (*(code *)v5)(0, 0, 0);
      }
      v6 = (__int64)&qword_140041750;
    }
    else {
      if (a2 != 1) {
        goto LABEL_140012729;
      }
      v6 = (__int64)&qword_140041768;
    }
    // an exception raised here is caught by this function, and what it does then is not written
    sub_140012da0(v6);
LABEL_140012729:
    if (a2 == 0) {
      sub_140012564(&byte_140023388,&byte_1400233b0);
    }
    sub_140012564(&byte_1400233b8,&byte_1400233c0);
    byte_140041740 = (unsigned __int8)(a3 == 0 ? 1 : (char)byte_140041740);
  }
  v7 = sub_140019194(2);
  if (a3 == 0) {
    // never ran
    sub_1400127a0(a1);
  }
  return v7;
}

// function at 0x127a0, read from the machine it runs on

void sub_1400127a0(unsigned int a1)
{
  __int64 v1;
  __int64 process;

  v1 = sub_1400166a0();
  if ((unsigned __int8)v1 != 0) {
    // never ran
    if ((*(int *)(__readgsqword(96) + 188) & 0x100) == 0) {
      process = GetCurrentProcess();
      TerminateProcess(process,(unsigned __int64)a1);
    }
  }
  sub_1400127ec(a1);
  ExitProcess((unsigned __int64)a1);
}

// function at 0x127ec, read from the machine it runs on

__int64 sub_1400127ec(unsigned int a1)
{
  __int64 procedure_address;
  __int64 v2;
  __int64 auStack_res10 [3];

  auStack_res10[0] = 0;
  procedure_address = GetModuleHandleExW(0,&unk_1400284b0, auStack_res10);
  if ((int)procedure_address != 0) {
    // never ran
    procedure_address = GetProcAddress(auStack_res10[0],"CorExitProcess");
    if (procedure_address != 0) {
      (*(code *)(*(__int64 *)&off_140023320))(procedure_address);
      procedure_address = (*(code *)procedure_address)((unsigned __int64)a1);
    }
  }
  v2 = auStack_res10[0];
  if (v2 == 0) {
    return procedure_address;
  }
  return FreeLibrary(v2);
}

// function at 0x12870, read from the machine it runs on

__int64 sub_140012870(void)
{

  return sub_140012634(0, 0, 1);
}

// function at 0x12880, read from the machine it runs on

__int64 sub_140012880(int a1)
{

  return sub_140012634(a1, 2, 0);
}

// function at 0x1288c, read from the machine it runs on

__int64 sub_14001288c(__int64 a1)
{
  unsigned __int64 v1;
  unsigned __int8 v2;

  v1 = (*(_QWORD *)&qword_140033010);
  if ((*(__int64 *)&qword_140041738) != ((0 << 64 - (unsigned __int8)(64 - ((int)v1 & 0x3f) & 0x3f) | 0 >> (unsigned __int8)(64 - ((int)v1 & 0x3f) & 0x3f)) ^ v1)) {
    // never ran
    sub_140012fc0();
  }
  v2 = (unsigned __int8)(-(int)v1 & 0x3f);
  (*(__int64 *)&qword_140041738) = ((unsigned __int64)a1 << 64 - v2 | (unsigned __int64)a1 >> v2) ^ v1;
  return (0 << 64 - v2 | 0 >> v2) ^ v1;
}

// function at 0x128d0, read from the machine it runs on

__int64 sub_1400128d0(int a1)
{

  return sub_140012634(a1, 0, 0);
}

// function at 0x128dc, read from the machine it runs on

__int64 sub_1400128dc(void)
{
  unsigned int v1;

  v1 = (unsigned int)_InterlockedExchange((int *)&unk_140041744, 1);
  return v1;
}

// function at 0x1299c, read from the machine it runs on

__int64 sub_14001299c(void)
{

  return (*(volatile unsigned int *)&unk_140041748);
}

// function at 0x12a14, read from the machine it runs on

__int64 sub_140012a14(_QWORD a1, int *a2, void **a3, int *a4)
{
  struct_117 *v1;
  unsigned int v2;
  unsigned __int64 v3;
  unsigned __int8 v4;
  unsigned __int8 *v5;
  __int64 *v6;
  __int64 *v7;
  void *v8;
  unsigned int v9;
  __int64 *v10;
  __int64 *v11;
  __int64 v12;
  unsigned __int8 v13;
  unsigned __int64 v14;
  __int64 v15;

  // when an exception passes through it, what it destroys is not written
  sub_140019140(*a2);
  v1 = *(void **)*a3;
  if (v1 == (struct_117 *)0x0) {
    v2 = 0xffffffffU;
  }
  else {
    // never ran
    v3 = (*(_QWORD *)&qword_140033010);
    v4 = (unsigned __int8)((unsigned __int8)v3 & 0x3f);
    v5 = (_BYTE *)((v3 ^ (unsigned __int64)v1->f_0) << 64 - v4 | (v3 ^ (unsigned __int64)v1->f_0) >> v4);
    v6 = (__int64 *)((v3 ^ (unsigned __int64)v1->f_8) << 64 - v4 | (v3 ^ (unsigned __int64)v1->f_8) >> v4);
    if ((unsigned __int64)(v5 - 1) < 0xfffffffffffffffeULL) {
      v7 = v6;
      v8 = (void *)0x0;
      v9 = (int)v3 & 0x3f;
      while (true) {
        while (true) {
          if ((unsigned __int64)v6 - 8 < (unsigned __int64)v5) {
            goto LABEL_140012abe;
          }
          v10 = v6 - 1;
          if (*v10 != ((0 << 64 - (unsigned __int8)(64 - v9 & 0x3f) | 0 >> (unsigned __int8)(64 - v9 & 0x3f)) ^ v3)) {
            break;
          }
          v6 = v10;
        }
        v11 = v6 - 1;
        v12 = (__int64)((v3 ^ (unsigned __int64)*v11) << 64 - (unsigned __int8)((unsigned __int8)v3 & 0x3f) | (v3 ^ (unsigned __int64)*v11) >> (unsigned __int8)((unsigned __int8)v3 & 0x3f));
        *v11 = (0 << 64 - (unsigned __int8)(64 - v9 & 0x3f) | 0 >> (unsigned __int8)(64 - v9 & 0x3f)) ^ v3;
        (*(code *)(*(__int64 *)&off_140023320))(v12, v1,(unsigned __int64)v9, v8, v11, v5, v5, v7);
        (*(code *)v12)(0, 0, 0, 0, v11, v5, v5, v7);
        v1 = *(void **)*a3;
        v3 = (*(_QWORD *)&qword_140033010);
        v13 = (unsigned __int8)((unsigned __int8)v3 & 0x3f);
        v8 = (void *)((v3 ^ (unsigned __int64)v1->f_0) << 64 - v13 | (v3 ^ (unsigned __int64)v1->f_0) >> v13);
        v14 = (unsigned __int64)v1->f_8;
        v6 = (__int64 *)((v14 ^ v3) << 64 - v13 | (v14 ^ v3) >> v13);
        if (v8 == v5 && ((v14 ^ v3) << 64 - (unsigned __int8)((unsigned __int8)v3 & 0x3f) | (v14 ^ v3) >> (unsigned __int8)((unsigned __int8)v3 & 0x3f)) == (__int64)v7) {
          v6 = v10;
        }
        else {
          v5 = (_BYTE *)v8;
          v7 = v6;
        }
        v9 = (int)v3 & 0x3f;
      }
LABEL_140012abe:
      if ((__int64)v5 != -1) {
        sub_140012fe8(v5);
        v3 = (*(_QWORD *)&qword_140033010);
      }
      v15 = (__int64)(0 << 64 - (unsigned __int8)(64 - ((int)v3 & 0x3f) & 0x3f) | 0 >> (unsigned __int8)(64 - ((int)v3 & 0x3f) & 0x3f)) ^ (__int64)v3;
      *(__int64 *)*(void **)*a3 = v15;
      *(__int64 *)((__int64)*(void **)*a3 + 8) = v15;
      *(__int64 *)((__int64)*(void **)*a3 + 0x10) = v15;
    }
    v2 = 0;
  }
  sub_140019194(*a4);
  return v2;
}

// function at 0x12da0, read from the machine it runs on

__int64 sub_140012da0(_QWORD a1)
{
  __int64 var_18 [3];
  _BYTE auStack_res8 [32];

  *(_QWORD *)auStack_res8 = a1;
  var_18[0] = (__int64)auStack_res8;
  *(int *)((__int64)auStack_res8 + 0x10) = 2;
  *(int *)((__int64)auStack_res8 + 0x18) = 2;
  return sub_140012a14((__int64)auStack_res8 + 8,(int *)((__int64)auStack_res8 + 0x18), var_18,(int *)((__int64)auStack_res8 + 0x10));
}

// function at 0x12fac, read from the machine it runs on

__int64 sub_140012fac(void)
{

  return sub_14001bec8(&unk_1400284e0,&unk_1400285d0);
}

// function at 0x12fc0, read from the machine it runs on

void sub_140012fc0(void)
{
  struct_124 *v1;
  __int64 v2;

  // it catches exceptions: what it does then (its __except or catch) is NOT written
  v1 = sub_140017120();
  v2 = (__int64)v1->f_18;
  if (v2 != 0) {
    // never ran; an exception raised here is caught by this function, and what it does then is not written
    (*(code *)(*(__int64 *)&off_140023320))(v2);
    // an exception raised here is caught by this function, and what it does then is not written
    (*(code *)v2)();
  }
  sub_1400130e8();
}

// function at 0x130e8, read from the machine it runs on

void sub_1400130e8(void)
{
  __int64 v1;
  __int64 v2;

  v1 = sub_140011034();
  if (v1 != 0) {
    // never ran
    sub_140011084(22);
  }
  if ((unsigned __int8)(byte_140033160 & 2) != 0) {
    // never ran
    v2 = IsProcessorFeaturePresent(23);
    if ((int)v2 != 0) {
      __fastfail(7);
    }
    sub_140013c0c(3, 0x40000015, 1);
  }
  sub_140012880(3);
}

// function at 0x131b8, read from the machine it runs on

__int64 sub_1400131b8(unsigned __int64 a1, unsigned int a2)
{

  if ((a1 & 4) != 0) {
    return 1;
  }
  if ((a1 & 1) == 0) {
    return 0;
  }
  if ((a1 & 2) == 0) {
    if (a2 < 0x80000000U) {
      return 0;
    }
    return 1;
  }
  if (a2 < 0x80000001U) {
    return 0;
  }
  return 1;
}

// function at 0x131e4, read from the machine it runs on

struct_125 * sub_1400131e4(struct_125 *a1, _QWORD a2, __int64 *a3)
{

  a1->f_0 = (void *)a2;
  a1->f_8 = a3;
  if (a3 == (__int64 *)0x0) {
    return a1;
  }
  *a3 = a2;
  return a1;
}

// function at 0x131f8, read from the machine it runs on

__int64 sub_1400131f8(_QWORD a1, struct_125 *a2, unsigned int a3, unsigned __int8 a4)
{
  typedef struct {
    struct_129 *f_0;
    struct_127 *f_8;
    unsigned __int8 unknown_10[8];
    unsigned __int8 f_18;
    unsigned __int8 unknown_19[47];
  } LocalFrame;
  struct_128 *v1;
  struct_127 *v2;
  unsigned __int8 *v3;
  unsigned __int8 v4;
  int v5;
  __int64 v6;
  struct_128 *v7;
  unsigned int v8;
  struct_128 *v9;
  int v10;
  struct_128 *v11;
  unsigned __int8 v12;
  int *v13;
  unsigned int v14;
  unsigned int v15;
  struct_128 *v16;
  unsigned __int8 *v17;
  int *v18;
  unsigned __int8 v19;
  int *v20;
  __int64 v21;
  int *v22;
  int *v23;
  __int64 *v24;
  int *v25;
  __int64 *v26;
  int *v27;
  __int64 *v28;
  int *v29;
  __int64 *v30;
  LocalFrame frame;

  if (a2->f_0 != (void *)0x0) {
    // never ran
    if (a3 != 0) {
      if (a3 < 2 || a3 > 36) {
        goto LABEL_140013226;
      }
    }
    sub_14000bfcc(&frame, a1);
    v1 = (struct_128 *)a2->f_0;
    v2 = frame.f_8;
    v3 = (_BYTE *)&v1->f_1;
    v4 = v1->f_0;
    while (true) {
      a2->f_0 = (void *)v3;
      if (v2->f_8 < 2) {
        v5 = (unsigned __int16)(*(_WORD *)((__int64)v2->f_0 + (unsigned __int64)v4 * 2) & 8);
      }
      else {
        v6 = sub_14001c004((unsigned int)v4, 8,(void **)&frame.f_8);
        v2 = frame.f_8;
        v5 = (int)v6;
      }
      if (v5 == 0) {
        break;
      }
      v7 = (struct_128 *)a2->f_0;
      v3 = (_BYTE *)&v7->f_1;
      v4 = v7->f_0;
    }
    if (v4 == '-') {
      v8 = (unsigned int)(a4 != 0) | 2;
    }
    else {
      if (v4 != '+') {
        v8 = (unsigned int)(a4 != 0);
        goto LABEL_1400132e4;
      }
      v8 = (unsigned int)(a4 != 0);
    }
    v9 = (struct_128 *)a2->f_0;
    v4 = v9->f_0;
    a2->f_0 = (void *)&v9->f_1;
LABEL_1400132e4:
    if ((a3 & 0xffffffefU) == 0) {
      if (v4 >= '0' && v4 <= '9') {
        v10 = (int)(char)v4 - 48;
      }
      else if (v4 >= 'a' && v4 <= 'z') {
        v10 = (int)(char)v4 - 87;
      }
      else {
        if (v4 < 'A' || v4 > 'Z') {
          goto LABEL_140013334;
        }
        v10 = (int)(char)v4 - 55;
      }
      if (v10 == 0) {
        v11 = (struct_128 *)a2->f_0;
        v12 = v11->f_0;
        a2->f_0 = (void *)&v11->f_1;
        if ((unsigned __int8)(v12 - 88 & 0xdf) == 0) {
          v4 = v11->f_1;
          a2->f_0 = (void *)((__int64)v11 + 2);
          a3 = a3 == 0 ? 16 : (int)a3;
          goto LABEL_14001337f;
        }
        a2->f_0 = (void *)v11;
        if (v12 == 0) {
          a3 = a3 == 0 ? 8 : (int)a3;
          goto LABEL_14001337f;
        }
        if (v11->f_0 == v12) {
          a3 = a3 == 0 ? 8 : (int)a3;
          goto LABEL_14001337f;
        }
        v13 = sub_140013f38();
        *v13 = 22;
        sub_140013e18();
        a3 = a3 == 0 ? 8 : (int)a3;
        goto LABEL_140013379;
      }
LABEL_140013334:
      if (a3 == 0) {
        a3 = 10;
      }
    }
LABEL_140013379:
LABEL_14001337f:
    v14 = 0;
    while (true) {
      if (v4 >= '0' && v4 <= '9') {
        v15 = (int)(char)v4 - 48;
      }
      else if (v4 >= 'a' && v4 <= 'z') {
        v15 = (int)(char)v4 - 87;
      }
      else if (v4 >= 'A' && v4 <= 'Z') {
        v15 = (int)(char)v4 - 55;
      }
      else {
        v15 = 0xffffffffU;
      }
      if (v15 == -1) {
        break;
      }
      if (v15 < a3) {
        if (v14 >= 0xffffffffU / a3) {
          if (v14 != 0xffffffffU / a3 || 0xffffffffU % a3 < v15) {
            v8 = v8 | 8 | 4;
            goto LABEL_1400133fa;
          }
        }
        v14 = v14 * a3 + v15;
        v8 |= 8;
LABEL_1400133fa:
        v16 = (struct_128 *)a2->f_0;
        v4 = v16->f_0;
        a2->f_0 = (void *)&v16->f_1;
        continue;
      }
LABEL_140013408:
      v17 = (_BYTE *)((__int64)a2->f_0 - 1);
      a2->f_0 = (void *)v17;
      if (v4 != 0 && *v17 != v4) {
        v18 = sub_140013f38();
        *v18 = 22;
        sub_140013e18();
      }
      if ((v8 & 8) == 0) {
        v19 = frame.f_18;
        a2->f_0 = (void *)v1;
        if (v19 == 0) {
          goto LABEL_140013236;
        }
        v20 = (int *)&frame.f_0->f_3a8;
        *v20 &= 0xfffffffdU;
        goto LABEL_140013236;
      }
      v21 = sub_1400131b8((unsigned __int64)v8, v14);
      if ((unsigned __int8)v21 == 0) {
        if ((v8 & 2) != 0) {
          v14 = -v14;
        }
      }
      else {
        v22 = sub_140013f38();
        *v22 = 34;
        if ((v8 & 1) != 0) {
          if ((v8 & 2) == 0) {
            if (frame.f_18 != 0) {
              v23 = (int *)&frame.f_0->f_3a8;
              *v23 &= 0xfffffffdU;
            }
            v24 = a2->f_8;
            if (v24 != (__int64 *)0x0) {
              *v24 = (__int64)a2->f_0;
            }
            return 0x7fffffff;
          }
          if (frame.f_18 != 0) {
            v25 = (int *)&frame.f_0->f_3a8;
            *v25 &= 0xfffffffdU;
          }
          v26 = a2->f_8;
          if (v26 != (__int64 *)0x0) {
            *v26 = (__int64)a2->f_0;
          }
          return 0x80000000LL;
        }
        v14 = 0xffffffffU;
      }
      if (frame.f_18 != 0) {
        v27 = (int *)&frame.f_0->f_3a8;
        *v27 &= 0xfffffffdU;
      }
      v28 = a2->f_8;
      if (v28 != (__int64 *)0x0) {
        *v28 = (__int64)a2->f_0;
      }
      return v14;
    }
    goto LABEL_140013408;
  }
LABEL_140013226:
  v29 = sub_140013f38();
  *v29 = 22;
  sub_140013e18();
LABEL_140013236:
  v30 = a2->f_8;
  if (v30 != (__int64 *)0x0) {
    // never ran
    *v30 = (__int64)a2->f_0;
  }
  return 0;
}

// function at 0x1350c, read from the machine it runs on

__int64 sub_14001350c(_QWORD a1, struct_125 *a2, unsigned int a3, unsigned __int8 a4)
{
  typedef struct {
    struct_132 *f_0;
    unsigned __int8 unknown_8[16];
    unsigned __int8 f_18;
    unsigned __int8 unknown_19[55];
  } LocalFrame;
  struct_131 *v1;
  unsigned __int16 *v2;
  unsigned __int16 v3;
  __int64 v4;
  struct_131 *v5;
  unsigned int v6;
  struct_131 *v7;
  int v8;
  int v9;
  int v10;
  struct_131 *v11;
  unsigned __int16 v12;
  int *v13;
  unsigned int v14;
  unsigned int v15;
  int v16;
  int v17;
  struct_131 *v18;
  unsigned __int16 *v19;
  int *v20;
  int *v21;
  __int64 v22;
  int *v23;
  int *v24;
  __int64 *v25;
  int *v26;
  __int64 *v27;
  int *v28;
  __int64 *v29;
  int *v30;
  __int64 *v31;
  LocalFrame frame;

  if (a2->f_0 != (void *)0x0) {
    // never ran
    if (a3 != 0) {
      if (a3 < 2 || a3 > 36) {
        goto LABEL_140013539;
      }
    }
    sub_14000bfcc(&frame, a1);
    v1 = (struct_131 *)a2->f_0;
    v2 = (_WORD *)&v1->f_2;
    v3 = v1->f_0;
    while (true) {
      a2->f_0 = (void *)v2;
      v4 = sub_14001bf94(v3, 8);
      if ((int)v4 == 0) {
        break;
      }
      v5 = (struct_131 *)a2->f_0;
      v2 = (_WORD *)&v5->f_2;
      v3 = v5->f_0;
    }
    if (v3 == 45) {
      v6 = (unsigned int)(a4 != 0) | 2;
    }
    else {
      if (v3 != 43) {
        v6 = (unsigned int)(a4 != 0);
        goto LABEL_1400135d9;
      }
      v6 = (unsigned int)(a4 != 0);
    }
    v7 = (struct_131 *)a2->f_0;
    v3 = v7->f_0;
    a2->f_0 = (void *)&v7->f_2;
LABEL_1400135d9:
    if ((a3 & 0xffffffefU) == 0) {
      if (v3 >= 48) {
        if (v3 < 58) {
          v8 = (unsigned int)v3 - 48;
        }
        else if (v3 < 65296) {
          if (v3 < 1632) {
            goto LABEL_1400137ed;
          }
          if (v3 < 1642) {
            v9 = 1632;
          }
          else {
            if (v3 < 1776) {
              goto LABEL_1400137ed;
            }
            if (v3 < 1786) {
              v8 = (unsigned int)v3 - 1776;
              goto LABEL_1400137e8;
            }
            if (v3 < 2406) {
              goto LABEL_1400137ed;
            }
            if (v3 < 2416) {
              v8 = (unsigned int)v3 - 2406;
              goto LABEL_1400137e8;
            }
            if (v3 < 2534) {
              goto LABEL_1400137ed;
            }
            if (v3 < 2544) {
              v8 = (unsigned int)v3 - 2534;
              goto LABEL_1400137e8;
            }
            if (v3 < 2662) {
              goto LABEL_1400137ed;
            }
            if (v3 < 2672) {
              v8 = (unsigned int)v3 - 2662;
              goto LABEL_1400137e8;
            }
            if (v3 < 2790) {
              goto LABEL_1400137ed;
            }
            if (v3 < 2800) {
              v9 = 2790;
            }
            else {
              if (v3 < 2918) {
                goto LABEL_1400137ed;
              }
              if (v3 < 2928) {
                v9 = 2918;
              }
              else {
                if (v3 < 3174) {
                  goto LABEL_1400137ed;
                }
                if (v3 < 3184) {
                  v9 = 3174;
                }
                else {
                  if (v3 < 3302) {
                    goto LABEL_1400137ed;
                  }
                  if (v3 < 3312) {
                    v9 = 3302;
                  }
                  else {
                    if (v3 < 3430) {
                      goto LABEL_1400137ed;
                    }
                    if (v3 < 3440) {
                      v9 = 3430;
                    }
                    else {
                      if (v3 < 3664) {
                        goto LABEL_1400137ed;
                      }
                      if (v3 < 3674) {
                        v9 = 3664;
                      }
                      else {
                        if (v3 < 3792) {
                          goto LABEL_1400137ed;
                        }
                        if (v3 < 3802) {
                          v9 = 3792;
                        }
                        else {
                          if (v3 < 3872) {
                            goto LABEL_1400137ed;
                          }
                          if (v3 < 3882) {
                            v9 = 3872;
                          }
                          else {
                            if (v3 < 4160) {
                              goto LABEL_1400137ed;
                            }
                            if (v3 < 4170) {
                              v9 = 4160;
                            }
                            else {
                              if (v3 < 6112) {
                                goto LABEL_1400137ed;
                              }
                              if (v3 < 6122) {
                                v9 = 6112;
                              }
                              else {
                                if (v3 < 6160) {
                                  goto LABEL_1400137ed;
                                }
                                if (v3 >= 6170) {
                                  goto LABEL_1400137ed;
                                }
                                v9 = 6160;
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
          v8 = (unsigned int)v3 - v9;
        }
        else if (v3 < 65306) {
          v8 = (unsigned int)v3 - 65296;
        }
        else {
          v8 = -1;
        }
LABEL_1400137e8:
        if (v8 != -1) {
          goto LABEL_140013816;
        }
      }
LABEL_1400137ed:
      if ((v3 < 65 || v3 > 90) && (v3 < 97 || v3 > 122)) {
        goto LABEL_14001381d;
      }
      if (v3 >= 97 && v3 <= 122) {
        v10 = (unsigned int)v3 - 32;
      }
      else {
        v10 = v3;
      }
      v8 = v10 - 55;
LABEL_140013816:
      if (v8 == 0) {
        v11 = (struct_131 *)a2->f_0;
        v12 = v11->f_0;
        a2->f_0 = (void *)&v11->f_2;
        if ((unsigned __int16)(v12 - 88 & 0xffdf) == 0) {
          v3 = v11->f_2;
          a2->f_0 = (void *)((__int64)v11 + 4);
          a3 = a3 == 0 ? 16 : (int)a3;
          goto LABEL_14001389d;
        }
        a2->f_0 = (void *)v11;
        if (v12 == 0) {
          a3 = a3 == 0 ? 8 : (int)a3;
          goto LABEL_14001389d;
        }
        if (v11->f_0 == v12) {
          a3 = a3 == 0 ? 8 : (int)a3;
          goto LABEL_14001389d;
        }
        v13 = sub_140013f38();
        *v13 = 22;
        sub_140013e18();
        a3 = a3 == 0 ? 8 : (int)a3;
        goto LABEL_14001389d;
      }
LABEL_14001381d:
      if (a3 == 0) {
        a3 = 10;
      }
    }
LABEL_14001389d:
    v14 = 0;
    while (true) {
      if (v3 >= 48) {
        if (v3 < 58) {
          v15 = (unsigned int)v3 - 48;
        }
        else if (v3 < 65296) {
          if (v3 < 1632) {
            goto LABEL_140013a6c;
          }
          if (v3 < 1642) {
            v15 = (unsigned int)v3 - 1632;
          }
          else {
            if (v3 < 1776) {
              goto LABEL_140013a6c;
            }
            if (v3 < 1786) {
              v15 = (unsigned int)v3 - 1776;
            }
            else {
              if (v3 < 2406) {
                goto LABEL_140013a6c;
              }
              if (v3 < 2416) {
                v16 = 2406;
              }
              else {
                if (v3 < 2534) {
                  goto LABEL_140013a6c;
                }
                if (v3 < 2544) {
                  v16 = 2534;
                }
                else {
                  if (v3 < 2662) {
                    goto LABEL_140013a6c;
                  }
                  if (v3 < 2672) {
                    v16 = 2662;
                  }
                  else {
                    if (v3 < 2790) {
                      goto LABEL_140013a6c;
                    }
                    if (v3 < 2800) {
                      v16 = 2790;
                    }
                    else {
                      if (v3 < 2918) {
                        goto LABEL_140013a6c;
                      }
                      if (v3 < 2928) {
                        v16 = 2918;
                      }
                      else {
                        if (v3 < 3174) {
                          goto LABEL_140013a6c;
                        }
                        if (v3 < 3184) {
                          v16 = 3174;
                        }
                        else {
                          if (v3 < 3302) {
                            goto LABEL_140013a6c;
                          }
                          if (v3 < 3312) {
                            v16 = 3302;
                          }
                          else {
                            if (v3 < 3430) {
                              goto LABEL_140013a6c;
                            }
                            if (v3 < 3440) {
                              v16 = 3430;
                            }
                            else {
                              if (v3 < 3664) {
                                goto LABEL_140013a6c;
                              }
                              if (v3 < 3674) {
                                v16 = 3664;
                              }
                              else {
                                if (v3 < 3792) {
                                  goto LABEL_140013a6c;
                                }
                                if (v3 < 3802) {
                                  v16 = 3792;
                                }
                                else {
                                  if (v3 < 3872) {
                                    goto LABEL_140013a6c;
                                  }
                                  if (v3 < 3882) {
                                    v16 = 3872;
                                  }
                                  else {
                                    if (v3 < 4160) {
                                      goto LABEL_140013a6c;
                                    }
                                    if (v3 < 4170) {
                                      v16 = 4160;
                                    }
                                    else {
                                      if (v3 < 6112) {
                                        goto LABEL_140013a6c;
                                      }
                                      if (v3 < 6122) {
                                        v16 = 6112;
                                      }
                                      else {
                                        if (v3 < 6160) {
                                          goto LABEL_140013a6c;
                                        }
                                        if (v3 >= 6170) {
                                          goto LABEL_140013a6c;
                                        }
                                        v16 = 6160;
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
              v15 = (unsigned int)v3 - v16;
            }
          }
        }
        else if (v3 < 65306) {
          v15 = (unsigned int)v3 - 65296;
        }
        else {
          v15 = 0xffffffffU;
        }
        if (v15 != -1) {
          goto LABEL_140013a95;
        }
      }
LABEL_140013a6c:
      if ((v3 < 65 || v3 > 90) && (v3 < 97 || v3 > 122)) {
        v15 = 0xffffffffU;
      }
      else {
        if (v3 >= 97 && v3 <= 122) {
          v17 = (unsigned int)v3 - 32;
        }
        else {
          v17 = v3;
        }
        v15 = v17 - 55;
      }
LABEL_140013a95:
      if (v15 == -1) {
        break;
      }
      if (v15 < a3) {
        if (v14 >= 0xffffffffU / a3) {
          if (v14 != 0xffffffffU / a3 || 0xffffffffU % a3 < v15) {
            v6 = v6 | 8 | 4;
            goto LABEL_140013ab8;
          }
        }
        v6 |= 8;
        v14 = v14 * a3 + v15;
LABEL_140013ab8:
        v18 = (struct_131 *)a2->f_0;
        v3 = v18->f_0;
        a2->f_0 = (void *)&v18->f_2;
        continue;
      }
LABEL_140013aca:
      v19 = (_WORD *)((__int64)a2->f_0 - 2);
      a2->f_0 = (void *)v19;
      if (v3 != 0 && *v19 != v3) {
        v20 = sub_140013f38();
        *v20 = 22;
        sub_140013e18();
      }
      if ((v6 & 8) == 0) {
        a2->f_0 = (void *)v1;
        if (frame.f_18 == 0) {
          goto LABEL_140013549;
        }
        v21 = (int *)&frame.f_0->f_3a8;
        *v21 &= 0xfffffffdU;
        goto LABEL_140013549;
      }
      v22 = sub_1400131b8((unsigned __int64)v6, v14);
      if ((unsigned __int8)v22 == 0) {
        if ((v6 & 2) != 0) {
          v14 = -v14;
        }
      }
      else {
        v23 = sub_140013f38();
        *v23 = 34;
        if ((v6 & 1) != 0) {
          if ((v6 & 2) == 0) {
            if (frame.f_18 != 0) {
              v24 = (int *)&frame.f_0->f_3a8;
              *v24 &= 0xfffffffdU;
            }
            v25 = a2->f_8;
            if (v25 != (__int64 *)0x0) {
              *v25 = (__int64)a2->f_0;
            }
            return 0x7fffffff;
          }
          if (frame.f_18 != 0) {
            v26 = (int *)&frame.f_0->f_3a8;
            *v26 &= 0xfffffffdU;
          }
          v27 = a2->f_8;
          if (v27 != (__int64 *)0x0) {
            *v27 = (__int64)a2->f_0;
          }
          return 0x80000000LL;
        }
        v14 = 0xffffffffU;
      }
      if (frame.f_18 != 0) {
        v28 = (int *)&frame.f_0->f_3a8;
        *v28 &= 0xfffffffdU;
      }
      v29 = a2->f_8;
      if (v29 != (__int64 *)0x0) {
        *v29 = (__int64)a2->f_0;
      }
      return v14;
    }
    goto LABEL_140013aca;
  }
LABEL_140013539:
  v30 = sub_140013f38();
  *v30 = 22;
  sub_140013e18();
LABEL_140013549:
  v31 = a2->f_8;
  if (v31 != (__int64 *)0x0) {
    // never ran
    *v31 = (__int64)a2->f_0;
  }
  return 0;
}

// function at 0x13be0, read from the machine it runs on

__int64 sub_140013be0(_QWORD a1)
{
  __int64 v1;
  _BYTE var_18_2 [24];

  v1 = sub_1400131e4(var_18_2, a1, 0);
  return sub_1400131f8(0, v1, 10, 1);
}

// function at 0x13c0c, read from the machine it runs on

__int64 sub_140013c0c(int a1, int a2, int a3)
{
  typedef struct {
    unsigned __int8 unknown_0[32];
    __int64 f_20;
    __int64 f_28;
    __int64 f_30;
    __int64 f_38;
    __int64 f_40;
    int *f_48;
    __int64 f_50;
    unsigned __int8 unknown_58[24];
    int f_70;
    int f_74;
    unsigned __int8 unknown_78[304];
    __int64 f_1a8;
    unsigned __int8 unknown_1b0[88];
    __int64 f_208;
    unsigned __int8 unknown_210[976];
    __int64 f_5e0;
    unsigned __int8 unknown_5e8[32];
  } LocalFrame;
  __int64 v1;
  __int64 v2;
  __int64 v3;
  __int64 v4;
  __int64 v5;
  LocalFrame frame;
  _BYTE auStack_res8 [32];

  frame.f_5e0 = qword_140033010 ^ (__int64)&frame;
  if (a1 != -1) {
    // never ran
    sub_140009184();
  }
  sub_140009600((int *)&frame.f_70, 0, 152);
  sub_140009600((__int64)&frame + 0x110, 0, 1232);
  frame.f_48 = (int *)&frame.f_70;
  frame.f_50 = (__int64)&frame + 0x110;
  RtlCaptureContext((__int64)&frame + 0x110);
  v1 = frame.f_208;
  v2 = RtlLookupFunctionEntry(v1,(__int64 *)&frame.f_40, 0, 0, frame.f_20, frame.f_28, frame.f_30);
  if (v2 != 0) {
    // never ran
    frame.f_38 = 0;
    v3 = frame.f_40;
    frame.f_30 = (__int64)&frame + 0x60;
    frame.f_28 = (__int64)&frame + 0x58;
    frame.f_20 = (__int64)&frame + 0x110;
    RtlVirtualUnwind(0, v3, v1, v2,(__int64)&frame + 0x110,(__int64)&frame + 0x58,(__int64)&frame + 0x60, 0LL, v3);
  }
  frame.f_70 = a2;
  frame.f_1a8 = (__int64)auStack_res8;
  frame.f_74 = a3;
  v4 = IsDebuggerPresent();
  SetUnhandledExceptionFilter(0);
  v5 = UnhandledExceptionFilter((void **)&frame.f_48);
  if ((int)v5 != 0) {
    return v5;
  }
  if ((int)v4 != 0) {
    return v5;
  }
  if (a1 == -1) {
    return v5;
  }
  sub_140009184();
  return 0;
}

// function at 0x13d70, read from the machine it runs on

__int64 sub_140013d70(_QWORD a1, _QWORD a2, _QWORD a3, unsigned int a4)
{
  struct_134 *v1;
  __int64 v2;
  unsigned __int64 v3;

  v1 = sub_1400171b4();
  if (v1 != (struct_134 *)0x0) {
    // never ran
    v2 = (__int64)v1->f_3b8;
    if (v2 != 0) {
      (*(code *)(*(__int64 *)&off_140023320))(v2);
      return (*(code *)v2)(a1, a2, a3,(unsigned __int64)a4);
    }
  }
  v3 = (*(_QWORD *)&qword_140033010);
  v2 = (__int64)((v3 ^ qword_140041780) << 64 - (unsigned __int8)((unsigned __int8)v3 & 0x3f) | (v3 ^ qword_140041780) >> (unsigned __int8)((unsigned __int8)v3 & 0x3f));
  if (v2 == 0) {
    // never ran
    sub_140013e38();
  }
  (*(code *)(*(__int64 *)&off_140023320))(v2);
  return (*(code *)v2)(a1, a2, a3,(unsigned __int64)a4);
}

// function at 0x13e18, read from the machine it runs on

__int64 sub_140013e18(void)
{

  return sub_140013d70(0, 0, 0, 0);
}

// function at 0x13e38, read from the machine it runs on

__int64 sub_140013e38(void)
{
  __int64 v1;
  __int64 process;

  v1 = IsProcessorFeaturePresent(23);
  if ((int)v1 != 0) {
    // never ran
    __fastfail(5);
  }
  sub_140013c0c(2,-0x3ffffbe9, 1);
  process = GetCurrentProcess();
  return TerminateProcess(process, 0xc0000417LL);
}

// function at 0x13f18, read from the machine it runs on

__int64 sub_140013f18(void)
{
  __int64 v1;

  v1 = sub_1400171b4();
  if (v1 == 0) {
    return (__int64)&dword_140033168;
  }
  return v1 + 36;
}

// function at 0x142f8, read from the machine it runs on

__int64 sub_1400142f8(__int64 a1, unsigned __int16 *a2, unsigned __int64 a3)
{
  unsigned __int16 *v1;
  unsigned __int8 *v2;
  __int64 v3;
  unsigned __int8 *v4;
  unsigned __int8 *v5;
  unsigned __int16 *v6;
  unsigned __int16 *v7;
  unsigned __int16 *v8;
  unsigned __int16 v9;
  unsigned __int8 *v10;
  unsigned __int8 v11;
  __int64 v12;
  unsigned __int8 v13;
  unsigned __int16 v14;
  __int64 v15;
  _BYTE auStack_res8 [32];

  v1 = (_WORD *)((__int64)auStack_res8 + 8);
  v2 = (_BYTE *)qword_140041790[(int)a1 >> 6];
  v3 = *(__int64 *)(v2 + (a1 << 6 & 0xfc0) + 40);
  *(__int64 *)((__int64)auStack_res8 + 0x18) = v3;
  if (a3 != 0) {
    // never ran
    if (*a2 == 10) {
      v4 = v2 + (a1 << 6 & 0xfc0) + 56;
      *v4 |= 4;
      goto LABEL_140014355;
    }
  }
  v5 = v2 + (a1 << 6 & 0xfc0) + 56;
  *v5 &= 251;
LABEL_140014355:
  v6 = a2;
  v7 = a2 + 1;
  v8 = a2;
  while ((unsigned __int64)v8 < (unsigned __int64)a2 + a3 * 2) {
    // never ran
    v9 = *v8;
    if (v9 == 26) {
      v10 = (_BYTE *)qword_140041790[(int)a1 >> 6];
      v11 = v10[(a1 << 6 & 0xfc0) + 56];
      if ((unsigned __int8)(v11 & 0x40) == 0) {
        v10[(a1 << 6 & 0xfc0) + 56] = (unsigned __int8)(v11 | 2);
        return ((__int64)v6 - (__int64)a2 >> 1) * 2;
      }
      *v6 = *v8;
      v6++;
      return ((__int64)v6 - (__int64)a2 >> 1) * 2;
    }
    if (v9 == 13) {
      if ((unsigned __int64)v7 >= (unsigned __int64)a2 + a3 * 2) {
        v12 = ReadFile(v3, auStack_res8, 2,(int *)((__int64)auStack_res8 + 0x10));
        if ((int)v12 != 0 && *(int *)((__int64)auStack_res8 + 0x10) != 0) {
          v13 = *(_BYTE *)(qword_140041790[(int)a1 >> 6] + (a1 << 6 & 0xfc0) + 56);
          if ((unsigned __int8)(v13 & 8) == 0 && (unsigned __int8)(v13 & 0x40) == 0) {
            if (*(_WORD *)auStack_res8 == 10 && v6 == a2) {
              *v6 = 10;
              v6++;
            }
            else {
              sub_1400150ec((unsigned __int64)(unsigned int)a1,-2LL, 1);
              if (*(_WORD *)auStack_res8 != 10) {
                *v6 = 13;
                v6++;
              }
            }
          }
          else {
            v14 = *(_WORD *)auStack_res8;
            if (v14 == 10) {
              *v6 = 10;
            }
            else {
              *v1 = v14;
              *v6 = 13;
              v15 = 0;
              while (true) {
                if (v15 >= 2) {
                  *(_BYTE *)(qword_140041790[(int)a1 >> 6] + (a1 << 6 & 0xfc0) + 60) = 10;
                  break;
                }
                *(_BYTE *)(qword_140041790[(int)a1 >> 6] + (a1 << 6 & 0xfc0) + v15 + 58) = *(_BYTE *)(v15 + (__int64)auStack_res8 + 8);
                v15++;
              }
            }
          }
        }
        else {
          *v6 = 13;
          v6++;
        }
        v7++;
        v8++;
        v3 = *(__int64 *)((__int64)auStack_res8 + 0x18);
        continue;
      }
      if (*v7 == 10) {
        *v6 = 10;
        v6++;
        v7 += 2;
        v8 += 2;
        continue;
      }
      *v6 = 13;
    }
    else {
      *v6 = v9;
    }
    v6++;
    v7++;
    v8++;
  }
  return ((__int64)v6 - (__int64)a2 >> 1) * 2;
}

// function at 0x14528, read from the machine it runs on

__int64 sub_140014528(__int64 a1, unsigned __int8 *a2, unsigned __int64 a3, __int64 a4, unsigned int a5)
{
  unsigned __int8 *v1;
  __int64 v2;
  unsigned __int8 *v3;
  unsigned __int8 *v4;
  unsigned __int8 *v5;
  unsigned __int8 *v6;
  unsigned __int8 *v7;
  unsigned __int8 v8;
  unsigned __int8 *v9;
  unsigned __int8 v10;
  int v11;
  unsigned __int8 *v12;
  unsigned __int8 *v13;
  __int64 v14;
  unsigned __int8 v15;
  unsigned __int8 v16;
  unsigned int v17;
  int v18;
  unsigned __int8 *v19;
  unsigned __int8 *v20;
  unsigned int v21;
  unsigned __int8 v22;
  char v23;
  int *v24;
  unsigned __int8 v25;
  unsigned __int8 *v26;
  int v27;
  __int64 length;
  unsigned __int8 *v29;
  unsigned __int8 v30;
  unsigned __int8 v31;
  __int64 error_code;
  _BYTE auStack_res10 [24];

  *(__int64 *)((__int64)auStack_res10 + 0x10) = a4;
  v1 = (_BYTE *)qword_140041790[(int)a1 >> 6];
  v2 = *(__int64 *)(v1 + (a1 << 6 & 0xfc0) + 40);
  if (a3 != 0) {
    // never ran
    if (*a2 == 10) {
      v3 = v1 + (a1 << 6 & 0xfc0) + 56;
      *v3 |= 4;
      goto LABEL_140014585;
    }
  }
  v4 = v1 + (a1 << 6 & 0xfc0) + 56;
  *v4 &= 251;
LABEL_140014585:
  if (a2 < a2 + a3) {
    // never ran
    v5 = a2;
    v6 = a2 + 1;
    v7 = a2;
    while (v7 < a2 + a3) {
      v8 = *v7;
      if (v8 == 26) {
        v9 = (_BYTE *)qword_140041790[(int)a1 >> 6];
        v10 = v9[(a1 << 6 & 0xfc0) + 56];
        if ((unsigned __int8)(v10 & 0x40) == 0) {
          v9[(a1 << 6 & 0xfc0) + 56] = (unsigned __int8)(v10 | 2);
          v11 = (int)(__int64)v5;
          goto LABEL_1400146bd;
        }
        *v5 = *v7;
        v11 = (int)(__int64)v5 + 1;
        goto LABEL_1400146bd;
      }
      if (v8 == 13) {
        if (v6 >= a2 + a3) {
          v12 = v7 + 1;
          v13 = v6 + 1;
          v14 = ReadFile(v2, auStack_res10, 1,(int *)((__int64)auStack_res10 + 8));
          if ((int)v14 != 0 && *(int *)((__int64)auStack_res10 + 8) != 0) {
            v15 = *(_BYTE *)(qword_140041790[(int)a1 >> 6] + (a1 << 6 & 0xfc0) + 56);
            if ((unsigned __int8)(v15 & 8) == 0 && (unsigned __int8)(v15 & 0x40) == 0) {
              if (*(_BYTE *)auStack_res10 == 10 && v5 == a2) {
                goto LABEL_1400145cd;
              }
              sub_1400150ec((unsigned __int64)(unsigned int)a1,-1LL, 1);
              if (*(_BYTE *)auStack_res10 != 10) {
                goto LABEL_14001468d;
              }
              v6++;
              v7++;
              continue;
            }
            v16 = *(_BYTE *)auStack_res10;
            if (v16 == 10) {
              *v5 = v16;
              v6 = v13;
              v7 = v12;
              continue;
            }
            *v5 = 13;
            *(_BYTE *)(qword_140041790[(int)a1 >> 6] + (a1 << 6 & 0xfc0) + 58) = v16;
            v6 = v13;
            v7 = v12;
            continue;
          }
LABEL_14001468d:
          *v5 = 13;
          v13 = v6 + 1;
          v12 = v7 + 1;
          goto LABEL_140014690;
        }
        if (*v6 != 10) {
          *v5 = 13;
          goto LABEL_1400145ac;
        }
        v13 = v6 + 2;
        v12 = v7 + 2;
LABEL_1400145cd:
        *v5 = 10;
LABEL_140014690:
        v5++;
        v6 = v13;
        v7 = v12;
        continue;
      }
      *v5 = v8;
LABEL_1400145ac:
      v5++;
      v6++;
      v7++;
    }
    v11 = (int)(__int64)v5;
LABEL_1400146bd:
    a4 = *(__int64 *)((__int64)auStack_res10 + 0x10);
  }
  else {
    // never ran
    v11 = (int)(__int64)a2;
  }
  v17 = (int)a1;
  v18 = v11 - (int)(__int64)a2;
  if (v11 == (int)(__int64)a2) {
    return 0;
  }
  v19 = (_BYTE *)qword_140041790[(int)a1 >> 6];
  if (v19[(a1 << 6 & 0xfc0) + 57] == 0) {
    return (unsigned int)v18;
  }
  if ((char)a2[(__int64)(v11 - (int)(__int64)a2) - 1] < 0) {
    // never ran
    v20 = a2 + (__int64)v18 - 1;
    v21 = 1;
    while (byte_140033170[*v20] == 0) {
      if (v21 >= 5) {
        goto LABEL_14001472a;
      }
      if (v20 < a2) {
        goto LABEL_14001472a;
      }
      v20--;
      v21++;
    }
LABEL_14001472a:
    v22 = *v20;
    v23 = byte_140033170[v22];
    if (v23 == 0) {
      v24 = sub_140013f38();
      *v24 = 42;
      return 0xffffffffLL;
    }
    if ((int)v23 + 1 == v21) {
      v11 = (int)(__int64)v20 + v21;
    }
    else {
      v25 = v19[(a1 << 6 & 0xfc0) + 56];
      if ((unsigned __int8)(v25 & 8) == 0 && (unsigned __int8)(v25 & 0x40) == 0) {
        sub_1400150ec((unsigned __int64)v17,(__int64)-(int)v21, 1);
        v11 = (int)(__int64)v20;
      }
      else {
        v19[(a1 << 6 & 0xfc0) + 58] = v22;
        if (v21 < 2) {
          v26 = v20 + 1;
        }
        else {
          *(_BYTE *)(qword_140041790[(int)a1 >> 6] + (a1 << 6 & 0xfc0) + 59) = v20[1];
          v26 = v20 + 2;
        }
        if (v21 == 3) {
          *(_BYTE *)(qword_140041790[(int)a1 >> 6] + (a1 << 6 & 0xfc0) + 60) = *v26;
          v27 = (int)(__int64)v26 + 1;
        }
        else {
          v27 = (int)(__int64)v26;
        }
        v11 = v27 - v21;
      }
    }
  }
  length = MultiByteToWideChar(65001, 0, a2,(unsigned __int64)((unsigned int)v11 - (unsigned int)(__int64)a2), a4,(unsigned __int64)a5);
  if ((int)length != 0) {
    // never ran
    v29 = (_BYTE *)(qword_140041790[(int)a1 >> 6] + (a1 << 6 & 0xfc0) + 61);
    v30 = (unsigned __int8)((unsigned __int8)((int)length != v11 - (int)(__int64)a2) * 2);
    v31 = (unsigned __int8)(*v29 & 0xfd | v30);
    *v29 = v31;
    return (unsigned __int64)(unsigned int)length * 2;
  }
  error_code = GetLastError();
  sub_140013ec8((int)error_code);
  return 0xffffffffLL;
}

// function at 0x15358, read from the machine it runs on

struct_151 * sub_140015358(struct_151 *a1, __int64 a2, unsigned __int8 *a3, unsigned int a4)
{
  typedef struct {
    unsigned __int8 unknown_0[32];
    __int64 f_20;
    int f_28;
    unsigned __int8 unknown_2c[4];
    __int64 f_30;
    __int64 f_38;
    unsigned __int16 f_40;
    unsigned __int8 unknown_42[2];
    unsigned __int16 f_44;
    unsigned __int8 unknown_46[2];
    int f_48;
    int f_4c;
    __int64 f_50;
    int f_58;
    unsigned __int8 unknown_5c[4];
    unsigned __int8 f_60;
    unsigned __int8 f_61;
    unsigned __int8 unknown_62[14];
    __int64 f_70;
    unsigned __int8 unknown_78[64];
  } LocalFrame;
  unsigned __int8 *v1;
  unsigned __int8 *v2;
  __int64 *v3;
  __int64 *v4;
  int *v5;
  __int64 code_page;
  unsigned __int8 *v7;
  unsigned __int8 v8;
  unsigned __int8 *v9;
  unsigned __int8 v10;
  unsigned __int16 *v11;
  __int64 v12;
  unsigned __int8 *v13;
  __int64 v14;
  unsigned __int8 *v15;
  __int64 v16;
  __int64 v17;
  __int64 v18;
  __int64 v19;
  __int64 error_code;
  LocalFrame frame;

  v1 = (_BYTE *)&frame.f_60;
  v2 = (_BYTE *)&frame.f_61;
  v3 = (__int64 *)&frame.f_38;
  v4 = (__int64 *)&frame.f_30;
  v5 = (int *)&frame.f_28;
  frame.f_70 = qword_140033010 ^ (__int64)&frame;
  *(void **)((__int64)&frame + 0x58) = (void *)a3;
  frame.f_50 = *(__int64 *)(qword_140041790[(int)a2 >> 6] + (a2 << 6 & 0xfc0) + 40);
  code_page = GetConsoleCP();
  frame.f_4c = (int)code_page;
  *(__int64 *)a1 = 0;
  a1->f_8 = 0;
  v7 = a3;
  while (v7 < a3 + (unsigned __int64)a4) {
    // never ran
    v8 = *v7;
    frame.f_40 = 0;
    v9 = (_BYTE *)qword_140041790[(int)a2 >> 6];
    v10 = v9[(a2 << 6 & 0xfc0) + 61];
    if ((unsigned __int8)(v10 & 4) == 0) {
      v11 = sub_14001b750();
      if ((short)v11[(unsigned __int64)*v7] < 0) {
        v12 = sub_140016c08((_WORD *)&frame.f_40, v7, 2);
        if ((int)v12 == -1) {
          return a1;
        }
        v7++;
        goto LABEL_140015462;
      }
      v13 = v7;
      v14 = 1;
    }
    else {
      v15 = v9 + (a2 << 6 & 0xfc0);
      v15[61] = (unsigned __int8)(v10 & 0xfb);
      *v1 = v15[62];
      *v2 = v8;
      v13 = v1;
      v14 = 2;
    }
    v16 = sub_140016c08((_WORD *)&frame.f_40, v13, v14);
    if ((int)v16 == -1) {
      return a1;
    }
LABEL_140015462:
    *v3 = 0;
    *v4 = 0;
    *v5 = 5;
    frame.f_20 = (__int64)&frame + 0x68;
    v17 = WideCharToMultiByte((unsigned __int64)(unsigned int)frame.f_4c, 0,(_WORD *)&frame.f_40, 1);
    if ((int)v17 == 0) {
      return a1;
    }
    frame.f_20 = 0;
    v18 = WriteFile(frame.f_50,(__int64)&frame + 0x68,(unsigned __int64)(unsigned int)v17,(int *)&frame.f_48, 0LL);
    if ((int)v18 != 0) {
      a1->f_4 = a1->f_8 - frame.f_58 + (int)(__int64)v7 + 1;
      if ((unsigned int)frame.f_48 < (unsigned int)v17) {
        return a1;
      }
      if (v8 == 10) {
        frame.f_20 = 0;
        frame.f_44 = 13;
        v19 = WriteFile(frame.f_50,(_WORD *)&frame.f_44, 1,(int *)&frame.f_48, 0LL);
        if ((int)v19 == 0) {
          error_code = GetLastError();
          *(int *)a1 = (int)error_code;
          return a1;
        }
        if (frame.f_48 == 0) {
          return a1;
        }
        a1->f_8++;
        a1->f_4++;
      }
      v7++;
      continue;
    }
    error_code = GetLastError();
    *(int *)a1 = (int)error_code;
    return a1;
  }
  return a1;
}

// function at 0x15560, read from the machine it runs on

struct_156 * sub_140015560(struct_156 *a1, __int64 a2, unsigned __int8 *a3, unsigned int a4)
{
  typedef struct {
    unsigned __int8 unknown_0[32];
    __int64 f_20;
    unsigned __int8 unknown_28[8];
    int f_30;
    unsigned __int8 unknown_34[5132];
    __int64 f_1440;
    unsigned __int8 unknown_1448[32];
  } LocalFrame;
  unsigned __int8 *v1;
  void *v2;
  unsigned int v3;
  unsigned __int8 *v4;
  __int64 v5;
  unsigned __int8 *v6;
  unsigned __int8 *v7;
  unsigned __int8 v8;
  unsigned __int8 *v9;
  unsigned int v10;
  __int64 v11;
  __int64 error_code;
  unsigned int v13;
  LocalFrame frame;

  v1 = (_BYTE *)((__int64)&frame + 0x40);
  v2 = (void *)((__int64)&frame + 0x143f);
  v3 = (unsigned int)(__int64)v1;
  frame.f_1440 = qword_140033010 ^ (__int64)&frame;
  a1->f_0 = 0;
  a1->f_4 = 0;
  v4 = (_BYTE *)qword_140041790[(int)a2 >> 6];
  a1->f_8 = 0;
  v5 = *(__int64 *)(v4 + (a2 << 6 & 0xfc0) + 40);
  v6 = a3;
  while (v6 < a3 + (unsigned __int64)a4) {
    // never ran
    v7 = v1;
    while (v6 < a3 + (unsigned __int64)a4) {
      v8 = *v6;
      if (v8 == 10) {
        a1->f_8++;
        *v7 = 13;
        v9 = v7 + 1;
      }
      else {
        v9 = v7;
      }
      v6++;
      *v9 = v8;
      v7 = v9 + 1;
      if (v7 >= v2) {
        v10 = (int)(__int64)v9 + 1;
        goto LABEL_1400155f9;
      }
    }
    v10 = (int)(__int64)v7;
LABEL_1400155f9:
    frame.f_20 = 0;
    v11 = WriteFile(v5, v1,(unsigned __int64)(v10 - v3),(int *)&frame.f_30);
    if ((int)v11 == 0) {
      error_code = GetLastError();
      a1->f_0 = (int)error_code;
      return a1;
    }
    v13 = (unsigned int)frame.f_30;
    a1->f_4 += v13;
    if (v13 < v10 - v3) {
      return a1;
    }
  }
  return a1;
}

// function at 0x15668, read from the machine it runs on

struct_156 * sub_140015668(struct_156 *a1, __int64 a2, unsigned __int16 *a3, unsigned int a4)
{
  typedef struct {
    unsigned __int8 unknown_0[32];
    __int64 f_20;
    unsigned __int8 unknown_28[8];
    int f_30;
    unsigned __int8 unknown_34[5132];
    __int64 f_1440;
    unsigned __int8 unknown_1448[32];
  } LocalFrame;
  __int64 *v1;
  unsigned __int16 *v2;
  void *v3;
  unsigned __int8 *v4;
  __int64 v5;
  unsigned __int16 *v6;
  unsigned __int16 *v7;
  unsigned __int16 v8;
  __int64 v9;
  __int64 error_code;
  unsigned int v11;
  LocalFrame frame;

  v1 = (__int64 *)&frame.f_20;
  v2 = (_WORD *)((__int64)&frame + 0x40);
  v3 = (void *)((__int64)&frame + 0x143e);
  frame.f_1440 = qword_140033010 ^ (__int64)&frame;
  a1->f_0 = 0;
  a1->f_4 = 0;
  v4 = (_BYTE *)qword_140041790[(int)a2 >> 6];
  a1->f_8 = 0;
  v5 = *(__int64 *)(v4 + (a2 << 6 & 0xfc0) + 40);
  v6 = a3;
  while ((unsigned __int64)v6 < a4 + (unsigned __int64)a3) {
    // never ran
    v7 = v2;
    while ((unsigned __int64)v6 < a4 + (unsigned __int64)a3) {
      v8 = *v6;
      if (v8 == 10) {
        a1->f_8 += 2;
        *v7 = 13;
        v7++;
      }
      v6++;
      *v7 = v8;
      v7++;
      if (v7 >= v3) {
        goto LABEL_140015712;
      }
    }
LABEL_140015712:
    *v1 = 0;
    v9 = WriteFile(v5, v2,(unsigned __int64)((unsigned int)((__int64)v7 - (__int64)v2 >> 1) * 2),(int *)&frame.f_30);
    if ((int)v9 == 0) {
      error_code = GetLastError();
      a1->f_0 = (int)error_code;
      return a1;
    }
    v11 = (unsigned int)frame.f_30;
    a1->f_4 += v11;
    if (v11 < (unsigned int)((__int64)v7 - (__int64)v2 >> 1) * 2) {
      return a1;
    }
  }
  return a1;
}

// function at 0x15784, read from the machine it runs on

struct_155 * sub_140015784(struct_155 *a1, __int64 a2, unsigned __int16 *a3, unsigned int a4)
{
  unsigned __int16 *v1;
  void *v2;
  __int64 v3;
  __int64 v4;
  unsigned __int16 *v5;
  unsigned __int16 *v6;
  unsigned __int16 v7;
  __int64 length;
  unsigned int v9;
  __int64 v10;
  unsigned int v11;
  __int64 error_code;
  _BYTE var_1498 [5272];

  v1 = (_WORD *)((__int64)var_1498 + 0x50);
  v2 = (void *)((__int64)var_1498 + 0x6f8);
  v3 = (__int64)var_1498 + 0x700;
  *(__int64 *)((__int64)var_1498 + 0x1460) = qword_140033010 ^ (__int64)var_1498;
  v4 = *(__int64 *)(qword_140041790[(int)a2 >> 6] + (a2 << 6 & 0xfc0) + 40);
  a1->f_0 = 0;
  a1->f_4 = 0;
  v5 = a3;
LABEL_1400157f2:
  while ((unsigned __int64)v5 < a4 + (unsigned __int64)a3) {
    // never ran
    v6 = v1;
    while ((unsigned __int64)v5 < a4 + (unsigned __int64)a3) {
      v7 = *v5;
      if (v7 == 10) {
        *v6 = 13;
        v6++;
      }
      v5++;
      *v6 = v7;
      v6++;
      if (v6 >= v2) {
        goto LABEL_14001582f;
      }
    }
LABEL_14001582f:
    *(__int64 *)((__int64)var_1498 + 0x38) = 0;
    *(__int64 *)((__int64)var_1498 + 0x30) = 0;
    *(int *)((__int64)var_1498 + 0x28) = 3413;
    *(__int64 *)((__int64)var_1498 + 0x20) = v3;
    length = WideCharToMultiByte(65001, 0, v1,(unsigned __int64)(unsigned int)((__int64)v6 - (__int64)v1 >> 1));
    if ((int)length != 0) {
      v9 = 0;
      while (true) {
        *(__int64 *)((__int64)var_1498 + 0x20) = 0;
        v10 = WriteFile(v4,(unsigned __int64)v9 + (__int64)var_1498 + 1792,(unsigned __int64)((unsigned int)length - v9),(int *)((__int64)var_1498 + 0x40));
        if ((int)v10 == 0) {
          break;
        }
        v11 = *(_DWORD *)((__int64)var_1498 + 0x40);
        if (v9 + v11 >= (unsigned int)length) {
          *(int *)((__int64)a1 + 4) = (int)(__int64)v5 - (int)(__int64)a3;
          goto LABEL_1400157f2;
        }
        v9 += v11;
      }
    }
    error_code = GetLastError();
    a1->f_0 = (int)error_code;
    return a1;
  }
  return a1;
}

// function at 0x161ac, read from the machine it runs on

__int64 sub_1400161ac(_QWORD a1, unsigned int a2, _QWORD a3, unsigned int a4, _QWORD a5, unsigned int a6, _QWORD a7, _QWORD a8, _QWORD a9)
{
  __int64 v1;
  __int64 v2;
  __int64 v3;
  __int64 v4;

  v1 = sub_140015fc0(1,"CompareStringEx",&unk_140028c88,"CompareStringEx");
  if (v1 == 0) {
    // never ran
    v2 = sub_140016600(a1, 0);
    v3 = CompareStringW((unsigned __int64)(unsigned int)v2,(unsigned __int64)a2, a3,(unsigned __int64)a4, a5,(unsigned __int64)a6);
    return v3;
  }
  (*(code *)(*(__int64 *)&off_140023320))(v1);
  v4 = (*(code *)v1)(a1,(unsigned __int64)a2, a3,(unsigned __int64)a4, a5,(unsigned __int64)a6, a7, a8, a9);
  return v4;
}

// function at 0x162f4, read from the machine it runs on

__int64 sub_1400162f4(unsigned int a1)
{
  __int64 v1;

  v1 = sub_140015fc0(4,"FlsFree",&unk_140028ca8,&unk_140028cb0);
  if (v1 == 0) {
    return TlsFree((unsigned __int64)a1);
  }
  (*(code *)(*(__int64 *)&off_140023320))(v1);
  return (*(code *)v1)((unsigned __int64)a1);
}

// function at 0x16600, read from the machine it runs on

__int64 sub_140016600(_QWORD a1, unsigned int a2)
{
  __int64 v1;

  v1 = sub_140015fc0(24,"LocaleNameToLCID",&unk_140028d28,"LocaleNameToLCID");
  if (v1 == 0) {
    return sub_14001c2fc(a1);
  }
  (*(code *)(*(__int64 *)&off_140023320))(v1);
  return (*(code *)v1)(a1,(unsigned __int64)a2);
}

// function at 0x166a0, read from the machine it runs on

__int64 sub_1400166a0(void)
{
  unsigned int v1;
  __int64 v2;
  __int64 v3;
  unsigned int v4;
  int auStack_res8 [8];

  v1 = unk_140041d50;
  if (v1 != 0) {
    return (unsigned __int64)v1 & 0xffffffffffffff00ULL | (unsigned __int64)(unsigned __int8)(v1 == 1);
  }
  v2 = sub_140015fc0(8,"GetCurrentPackageId",&unk_140028cc0,"GetCurrentPackageId");
  if (v2 != 0) {
    // never ran
    auStack_res8[0] = 0;
    (*(code *)(*(__int64 *)&off_140023320))(v2);
    v3 = (*(code *)v2)(auStack_res8, 0);
    if ((int)v3 == 122) {
      _InterlockedExchange((int *)&unk_140041d50, 1);
      return (unsigned __int64)v3 & 0xffffffffffffff00ULL | (unsigned __int64)1;
    }
  }
  v4 = (unsigned int)_InterlockedExchange((int *)&unk_140041d50, 2);
  return (unsigned __int64)v4 & 0xffffffffffffff00ULL | (unsigned __int64)0;
}

// function at 0x168a4, read from the machine it runs on

__int64 sub_1400168a4(int a1, struct_80 *a2)
{
  unsigned __int16 *v1;
  struct_13 *v2;
  __int64 v3;

  if (a2 == (struct_80 *)0x0) {
    // never ran
    v1 = sub_14001b750();
  }
  else {
    // never ran
    v2 = a2->f_0;
    if (v2->f_8 >= 2) {
      v3 = sub_14001c004(a1, 1, a2);
      return (unsigned __int64)v3 & 0xffffffffffffff00ULL | (unsigned __int64)(unsigned __int8)((int)v3 != 0);
    }
    v1 = (_WORD *)v2->f_0;
  }
  v3 = (unsigned __int16)(v1[a1] & 1);
  return (unsigned __int64)v3 & 0xffffffffffffff00ULL | (unsigned __int64)(unsigned __int8)((int)v3 != 0);
}

// function at 0x168f4, read from the machine it runs on

__int64 sub_1400168f4(int a1, _QWORD a2)
{
  typedef struct {
    struct_163 *f_0;
    struct_162 *f_8;
    unsigned __int8 unknown_10[8];
    unsigned __int8 f_18;
    unsigned __int8 unknown_19[15];
  } LocalFrame;
  __int64 v1;
  __int64 v2;
  int v3;
  int *v4;
  struct_162 *v5;
  __int64 v6;
  unsigned __int8 v7;
  unsigned __int8 v8;
  int *v9;
  int *v10;
  LocalFrame frame;
  _BYTE auStack_res8 [32];

  sub_14000bfcc(&frame, a2);
  if ((unsigned int)a1 < 256) {
    // never ran
    v1 = sub_1400168a4(a1,(void **)&frame.f_8);
    if ((unsigned __int8)v1 != 0) {
      a1 = *(_BYTE *)((__int64)frame.f_8->f_110 + a1);
    }
  }
  else {
    // never ran
    *(_WORD *)auStack_res8 = 0;
    *(_BYTE *)((__int64)auStack_res8 + 2) = 0;
    if (frame.f_8->f_8 >= 2) {
      v2 = sub_1400190b8((unsigned __int8)(a1 >> 8),(void **)&frame.f_8);
      if ((int)v2 != 0) {
        *(_BYTE *)auStack_res8 = (unsigned __int8)(a1 >> 8);
        *(_WORD *)((__int64)auStack_res8 + 1) = (unsigned __int8)a1;
        v3 = 2;
        goto LABEL_1400169a4;
      }
    }
    v4 = sub_140013f38();
    *v4 = 42;
    *(_WORD *)auStack_res8 = (unsigned __int8)a1;
    v3 = 1;
LABEL_1400169a4:
    v5 = frame.f_8;
    *(_WORD *)((__int64)auStack_res8 + 0x10) = 0;
    *(_BYTE *)((__int64)auStack_res8 + 0x12) = 0;
    v6 = sub_14001c68c((void **)&frame.f_8, v5->f_138, 256, auStack_res8, v3,(_BYTE *)((__int64)auStack_res8 + 0x10), 3, v5->f_c, 1);
    if ((int)v6 != 0) {
      v7 = *(_BYTE *)((__int64)auStack_res8 + 0x10);
      if ((int)v6 != 1) {
        v8 = *(_BYTE *)((__int64)auStack_res8 + 0x11);
        if (frame.f_18 == 0) {
          return (unsigned __int64)((unsigned int)v7 << 8 | (unsigned int)v8);
        }
        v9 = (int *)&frame.f_0->f_3a8;
        *v9 &= 0xfffffffdU;
        return (unsigned __int64)((unsigned int)v7 << 8 | (unsigned int)v8);
      }
      a1 = v7;
    }
  }
  if (frame.f_18 == 0) {
    return (unsigned int)a1;
  }
  v10 = (int *)&frame.f_0->f_3a8;
  *v10 &= 0xfffffffdU;
  return (unsigned int)a1;
}

// function at 0x16a90, read from the machine it runs on

__int64 sub_140016a90(_QWORD a1, _QWORD a2, int a3)
{
  __int64 v1;
  _BYTE var_18_2 [24];

  v1 = sub_1400131e4(var_18_2, a1, a2);
  return sub_14001350c(0, v1, a3, 1);
}

// function at 0x16c08, read from the machine it runs on

__int64 sub_140016c08(_QWORD a1, _QWORD a2, _QWORD a3)
{

  return sub_140016ac0(a1, a2, a3, 0);
}

// function at 0x16da8, read from the machine it runs on

__int64 sub_140016da8(_QWORD a1, int *a2, void **a3, int *a4)
{
  int *v1;
  int v2;

  // when an exception passes through it, what it destroys is not written
  sub_140019140(*a2);
  v1 = (int *)*(void **)((__int64)*(void **)*a3 + 0x88);
  if (v1 != (int *)0x0) {
    // never ran
    v2 = _InterlockedExchangeAdd((int *)v1,-1);
    if (v2 == 1 && (__int64)v1 != (__int64)&byte_140033440) {
      sub_140012fe8(v1);
    }
  }
  return sub_140019194(*a4);
}

// function at 0x16e90, read from the machine it runs on

__int64 sub_140016e90(_QWORD a1, int *a2, void **a3, struct_174 *a4)
{

  // when an exception passes through it, what it destroys is not written
  sub_140019140(*a2);
  sub_1400170b8(*(__int64 *)*a3, 0);
  return sub_140019194(a4->f_0);
}

// function at 0x16fa0, read from the machine it runs on

__int64 sub_140016fa0(void *a1)
{

  if (a1 == (void *)0x0) {
    return 0;
  }
  sub_140016fc0(a1);
  return (__int64)((uint64_t (*)())free)(a1);
}

// function at 0x16fc0, read from the machine it runs on

__int64 sub_140016fc0(struct_176 *a1)
{
  typedef struct {
    int f_0;
    int f_4;
    struct_176 *f_8;
    void **f_10;
    void **f_18;
    unsigned __int8 unknown_20[8];
  } LocalFrame;
  __int64 v1;
  LocalFrame frame;
  int auStack_res10 [6];

  frame.f_8 = a1;
  frame.f_10 = (void **)&frame.f_8;
  auStack_res10[2] = 5;
  auStack_res10[4] = 5;
  frame.f_18 = (void **)&frame.f_8;
  frame.f_0 = 4;
  frame.f_4 = 4;
  v1 = (__int64)a1->f_0;
  if (v1 != (__int64)&unk_1400283d0) {
    // never ran
    sub_140012fe8(v1);
    a1 = frame.f_8;
  }
  sub_140012fe8(a1->f_70);
  sub_140012fe8(frame.f_8->f_58);
  sub_140012fe8(frame.f_8->f_60);
  sub_140012fe8(frame.f_8->f_68);
  sub_140012fe8(frame.f_8->f_48);
  sub_140012fe8(frame.f_8->f_50);
  sub_140012fe8(frame.f_8->f_78);
  sub_140012fe8(frame.f_8->f_80);
  sub_140012fe8(frame.f_8->f_3c0);
  sub_140016da8(auStack_res10, auStack_res10 + 4,(void **)&frame.f_10, auStack_res10 + 2);
  return sub_140016e90(auStack_res10,(int *)&frame.f_4,(void **)&frame.f_18,&frame);
}

// function at 0x17290, read from the machine it runs on

__int64 sub_140017290(void)
{
  int v1;
  __int64 v2;

  v1 = dword_1400332b0;
  if (v1 == -1) {
    return 1;
  }
  v2 = sub_1400162f4(v1);
  dword_1400332b0 = -1;
  return (unsigned __int64)v2 & 0xffffffffffffff00ULL | (unsigned __int64)1;
}

// function at 0x172e8, read from the machine it runs on

struct_201 * sub_1400172e8(struct_79 *a1, __int64 *a2)
{
  __int64 v1;
  unsigned int v2;
  __int64 v3;

  v1 = (*(__int64 *)&off_140033668);
  if (*a2 == v1) {
    return (struct_201 *)v1;
  }
  v2 = (unsigned int)a1->f_3a8;
  if ((dword_14003342c & v2) != 0) {
    return (struct_201 *)(unsigned __int64)v2;
  }
  v3 = (__int64)sub_14001af44();
  *a2 = v3;
  return (struct_201 *)v3;
}

// function at 0x17fb0, read from the machine it runs on

__int64 sub_140017fb0(void)
{

  return qword_140041d58 == (qword_140033010 | 1);
}

// function at 0x18208, read from the machine it runs on

__int64 sub_140018208(__int64 a1, unsigned __int16 *a2)
{
  unsigned __int16 *v1;
  unsigned __int16 v2;
  unsigned __int16 v3;
  int *v4;

  if (unk_140041744 != 0) {
    return sub_140018290(a1, a2, 0);
  }
  if (a1 != 0) {
    // never ran
    if (a2 != (_WORD *)0x0) {
      v1 = a2;
      while (true) {
        if ((unsigned __int16)(*(_WORD *)(a1 - (__int64)a2 + (__int64)v1) - 65) < 26) {
          v2 = (unsigned __int16)(*(_WORD *)(a1 - (__int64)a2 + (__int64)v1) + 32);
        }
        else {
          v2 = *(_WORD *)(a1 - (__int64)a2 + (__int64)v1);
        }
        v3 = *v1;
        if (v3 >= 65 && v3 <= 90) {
          v3 += 32;
        }
        if (v2 == 0) {
          break;
        }
        v1++;
        if (v2 == v3) {
          continue;
        }
        return (unsigned __int64)((unsigned int)v2 - (unsigned int)v3);
      }
      return (unsigned __int64)((unsigned int)v2 - (unsigned int)v3);
    }
  }
  v4 = sub_140013f38();
  *v4 = 22;
  sub_140013e18();
  return 0x7fffffff;
}

// function at 0x18290, read from the machine it runs on

__int64 sub_140018290(_WORD *a1, unsigned __int16 *a2, _QWORD a3)
{
  typedef struct {
    struct_183 *f_0;
    struct_182 *f_8;
    unsigned __int8 unknown_10[8];
    unsigned __int8 f_18;
    unsigned __int8 unknown_19[15];
  } LocalFrame;
  unsigned __int16 *v1;
  unsigned __int16 v2;
  unsigned __int16 v3;
  __int64 v4;
  __int64 v5;
  unsigned int v6;
  int *v7;
  int *v8;
  LocalFrame frame;

  sub_14000bfcc(&frame, a3);
  if (a1 != (_WORD *)0x0) {
    // never ran
    if (a2 != (_WORD *)0x0) {
      if (frame.f_8->f_138 == 0) {
        v1 = a2;
        do {
          if ((unsigned __int16)(*(_WORD *)((__int64)a1 - (__int64)a2 + (__int64)v1) - 65) < 26) {
            v2 = (unsigned __int16)(*(_WORD *)((__int64)a1 - (__int64)a2 + (__int64)v1) + 32);
          }
          else {
            v2 = *(_WORD *)((__int64)a1 - (__int64)a2 + (__int64)v1);
          }
          v3 = *v1;
          if (v3 >= 65 && v3 <= 90) {
            v3 += 32;
          }
          if (v2 == 0) {
            break;
          }
          v1++;
        } while (v2 == v3);
      }
      else {
        while (true) {
          v4 = sub_14001e0b4(*a1,(void **)&frame.f_8);
          v5 = sub_14001e0b4(*a2,(void **)&frame.f_8);
          if ((unsigned __int16)v4 == 0) {
            v2 = 0;
            v3 = (unsigned __int16)v5;
            break;
          }
          a1++;
          a2++;
          if ((unsigned __int16)v4 != (unsigned __int16)v5) {
            v2 = (unsigned __int16)v4;
            v3 = (unsigned __int16)v5;
            break;
          }
        }
      }
      v6 = (unsigned int)v2 - (unsigned int)v3;
      goto LABEL_140018355;
    }
  }
  v7 = sub_140013f38();
  *v7 = 22;
  sub_140013e18();
  v6 = 0x7fffffff;
LABEL_140018355:
  if (frame.f_18 == 0) {
    return v6;
  }
  v8 = (int *)&frame.f_0->f_3a8;
  *v8 &= 0xfffffffdU;
  return v6;
}

// function at 0x18918, read from the machine it runs on

__int64 sub_140018918(int a1, unsigned __int8 *a2, unsigned int a3)
{
  __int64 v1;
  __int64 v2;
  int *v3;
  int *v4;
  __int64 v5;
  __int64 error_code;
  __int64 v7;
  int *v8;
  int *v9;
  __int64 v10;
  int *v11;
  _BYTE auStack_res18 [16];

  if ((int)a3 >= 0) {
    // never ran
    if (a1 == 0) {
      v1 = sub_1400180d0();
      a1 = (int)v1;
    }
    else {
      v2 = sub_140018c88(a1);
      if ((int)v2 == 0) {
        v3 = sub_140013f18();
        *v3 = 15;
        v4 = sub_140013f38();
        *v4 = 13;
        sub_140013e18();
        return 0;
      }
    }
    if (a1 == 0) {
      *(_WORD *)auStack_res18 = 46;
    }
    else {
      *(_WORD *)((__int64)auStack_res18 + 1) = 11834;
      *(_BYTE *)auStack_res18 = (unsigned __int8)(a1 + 64);
      *(_BYTE *)((__int64)auStack_res18 + 3) = 0;
    }
    if (a2 == (_BYTE *)0x0) {
      v5 = GetFullPathNameA(auStack_res18, 0, 0, 0);
      if ((int)v5 == 0) {
        error_code = GetLastError();
        sub_140013ec8((int)error_code);
      }
      else {
        v7 = sub_14000f69c((unsigned __int64)max((unsigned int)v5, a3), 1);
        if (v7 == 0) {
          v8 = sub_140013f18();
          *v8 = 8;
          v9 = sub_140013f38();
          *v9 = 12;
          v7 = 0;
        }
        else {
          v10 = sub_140018bb0(auStack_res18, v7,(unsigned int)v5 < a3 ? (int)a3 : (int)v5);
          if (v10 != 0) {
            sub_14000a9bc(0);
            return v7;
          }
        }
        sub_14000a9bc(v7);
      }
      v7 = 0;
      return v7;
    }
    if (a3 != 0) {
      *a2 = 0;
      return sub_140018bb0(auStack_res18, a2, a3);
    }
  }
  v11 = sub_140013f38();
  *v11 = 22;
  sub_140013e18();
  return 0;
}

// function at 0x18a5c, read from the machine it runs on

__int64 sub_140018a5c(int a1, unsigned __int16 *a2, unsigned int a3)
{
  typedef struct {
    unsigned __int8 unknown_0[32];
    unsigned __int16 f_20;
    unsigned __int8 unknown_22[4];
    unsigned __int16 f_26;
    __int64 f_28;
    unsigned __int8 unknown_30[24];
  } LocalFrame;
  __int64 v1;
  __int64 v2;
  int *v3;
  int *v4;
  __int64 length;
  __int64 error_code;
  __int64 v7;
  __int64 v8;
  int *v9;
  int *v10;
  __int64 v11;
  int *v12;
  LocalFrame frame;

  frame.f_28 = qword_140033010 ^ (__int64)&frame;
  if ((int)a3 >= 0) {
    // never ran
    if (a1 == 0) {
      v1 = sub_1400180d0();
      a1 = (int)v1;
    }
    else {
      v2 = sub_140018c88(a1);
      if ((int)v2 == 0) {
        v3 = sub_140013f18();
        *v3 = 15;
        v4 = sub_140013f38();
        *v4 = 13;
        sub_140013e18();
        return 0;
      }
    }
    if (a1 == 0) {
      *(int *)((__int64)&frame + 0x20) = 46;
    }
    else {
      *(int *)((__int64)&frame + 0x22) = 0x2e003a;
      frame.f_20 = (unsigned __int16)(a1 + 64);
      frame.f_26 = 0;
    }
    if (a2 == (_WORD *)0x0) {
      length = GetFullPathNameW((__int64)&frame + 0x20, 0, 0, 0);
      if ((int)length == 0) {
        error_code = GetLastError();
        sub_140013ec8((int)error_code);
      }
      else {
        v7 = (__int64)max((unsigned int)length, a3);
        v8 = sub_14000f69c(v7, 2);
        if (v8 == 0) {
          v9 = sub_140013f18();
          *v9 = 8;
          v10 = sub_140013f38();
          *v10 = 12;
          v8 = 0;
        }
        else {
          v11 = sub_140018c1c((__int64)&frame + 0x20, v8,(unsigned int)length < a3 ? (int)a3 : (int)length);
          if (v11 != 0) {
            sub_14000a9bc(0);
            return v8;
          }
        }
        sub_14000a9bc(v8);
      }
      v8 = 0;
      return v8;
    }
    if (a3 != 0) {
      *a2 = 0;
      return sub_140018c1c((__int64)&frame + 0x20, a2, a3);
    }
  }
  v12 = sub_140013f38();
  *v12 = 22;
  sub_140013e18();
  return 0;
}

// function at 0x18bb0, read from the machine it runs on

__int64 sub_140018bb0(_QWORD a1, _QWORD a2, unsigned int a3)
{
  int *v1;
  __int64 v2;
  __int64 error_code;
  int *v4;

  if (a3 == 0) {
    // never ran
    v1 = sub_140013f38();
    *v1 = 22;
    sub_140013e18();
  }
  else {
    // never ran
    v2 = GetFullPathNameA(a1,(unsigned __int64)a3, a2, 0);
    if ((unsigned int)v2 < a3) {
      if ((int)v2 != 0) {
        return a2;
      }
      error_code = GetLastError();
      sub_140013ec8((int)error_code);
    }
    else {
      v4 = sub_140013f38();
      *v4 = 34;
    }
  }
  return 0;
}

// function at 0x18c1c, read from the machine it runs on

__int64 sub_140018c1c(_QWORD a1, _QWORD a2, unsigned int a3)
{
  int *v1;
  __int64 length;
  __int64 error_code;
  int *v4;

  if (a3 == 0) {
    // never ran
    v1 = sub_140013f38();
    *v1 = 22;
    sub_140013e18();
  }
  else {
    // never ran
    length = GetFullPathNameW(a1,(unsigned __int64)a3, a2, 0);
    if ((unsigned int)length < a3) {
      if ((int)length != 0) {
        return a2;
      }
      error_code = GetLastError();
      sub_140013ec8((int)error_code);
    }
    else {
      v4 = sub_140013f38();
      *v4 = 34;
    }
  }
  return 0;
}

// function at 0x18c88, read from the machine it runs on

__int64 sub_140018c88(unsigned int a1)
{
  typedef struct {
    unsigned __int8 unknown_0[32];
    unsigned __int16 f_20;
    unsigned __int8 unknown_22[4];
    unsigned __int16 f_26;
    __int64 f_28;
    unsigned __int8 unknown_30[8];
  } LocalFrame;
  int *v1;
  int *v2;
  LocalFrame frame;

  frame.f_28 = qword_140033010 ^ (__int64)&frame;
  if (a1 < 27) {
    // never ran
    if (a1 == 0) {
      return 1;
    }
    *(int *)((__int64)&frame + 0x22) = 0x5c003a;
    frame.f_20 = (unsigned __int16)(a1 + 64);
    frame.f_26 = 0;
    return (unsigned int)GetDriveTypeW((_WORD *)&frame.f_20) > 1;
  }
  v1 = sub_140013f18();
  *v1 = 15;
  v2 = sub_140013f38();
  *v2 = 13;
  sub_140013e18();
  return 0;
}

// function at 0x18d08, read from the machine it runs on

__int64 sub_140018d08(_QWORD a1, int a2)
{

  return sub_140018918(0, a1, a2);
}

// function at 0x18d30, read from the machine it runs on

__int64 sub_140018d30(_QWORD a1, int a2)
{

  return sub_140018a5c(0, a1, a2);
}

// function at 0x190b8, read from the machine it runs on

__int64 sub_1400190b8(unsigned __int8 a1, _QWORD a2)
{
  unsigned __int16 v1;
  int *v2;
  struct_193 var_28;

  sub_14000bfcc(&var_28, a2);
  v1 = *(_WORD *)((__int64)*(void **)var_28.f_8 + (unsigned __int64)a1 * 2);
  if (var_28.f_18 != 0) {
    // never ran
    v2 = (int *)&var_28.f_0->f_3a8;
    *v2 &= 0xfffffffdU;
  }
  return (unsigned __int16)(v1 & 0x8000);
}

// function at 0x1915c, read from the machine it runs on

__int64 sub_14001915c(void)
{
  __int64 v1;
  unsigned int v2;

  v1 = 0;
  v2 = dword_140041f78;
  while (v2 != 0) {
    // never ran
    v2--;
    v1 = DeleteCriticalSection((unsigned __int64)v2 * 40 + (__int64)&byte_140041d70);
    dword_140041f78--;
  }
  return (unsigned __int64)v1 & 0xffffffffffffff00ULL | (unsigned __int64)1;
}

// function at 0x1a164, read from the machine it runs on

__int64 sub_14001a164(_WORD *a1, __int64 a2, __int64 a3, __int64 a4)
{
  unsigned __int16 *v1;
  __int64 v2;
  unsigned __int16 v3;
  __int64 v4;
  unsigned __int16 *v5;
  __int64 v6;
  __int64 v7;
  unsigned __int16 v8;
  __int64 v9;
  int *v10;
  int v11;

  if (a4 == 0) {
    if (a1 == (_WORD *)0x0) {
      if (a2 == 0) {
        return 0;
      }
      goto LABEL_14001a183;
    }
  }
  else if (a1 == (_WORD *)0x0) {
    goto LABEL_14001a183;
  }
  if (a2 != 0) {
    // never ran
    if (a4 == 0) {
      *a1 = 0;
      return 0;
    }
    if (a3 != 0) {
      if (a4 == -1) {
        v1 = a1;
        v2 = a2;
        while (true) {
          v3 = *(_WORD *)(a3 - (__int64)a1 + (__int64)v1);
          *v1 = v3;
          if (v3 == 0) {
            v4 = v2;
            break;
          }
          v4 = v2 - 1;
          if (v2 == 1) {
            break;
          }
          v1++;
          v2 = v4;
        }
      }
      else {
        v5 = a1;
        v6 = a2;
        v7 = a4;
        while (true) {
          v8 = *(_WORD *)(a3 - (__int64)a1 + (__int64)v5);
          *v5 = v8;
          if (v8 == 0) {
            break;
          }
          v4 = v6 - 1;
          if (v6 == 1) {
            v9 = v7;
            goto LABEL_14001a20d;
          }
          v9 = v7 - 1;
          if (v7 == 1) {
            goto LABEL_14001a20d;
          }
          v5++;
          v6 = v4;
          v7 = v9;
        }
        v4 = v6;
        v9 = v7;
LABEL_14001a20d:
        if (v9 == 0) {
          v5[1] = 0;
        }
      }
      if (v4 != 0) {
        return 0;
      }
      if (a4 == -1) {
        a1[a2 - 1] = 0;
        return 80;
      }
      *a1 = 0;
      v10 = sub_140013f38();
      v11 = 34;
      *v10 = v11;
      sub_140013e18();
      return (unsigned __int8)v11;
    }
    *a1 = 0;
  }
LABEL_14001a183:
  v10 = sub_140013f38();
  v11 = 22;
  *v10 = v11;
  sub_140013e18();
  return (unsigned __int8)v11;
}

// function at 0x1a25c, read from the machine it runs on

__int64 sub_14001a25c(__int64 *a1, __int64 *a2)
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
    __int64 *f_58;
    __int64 f_60;
    __int64 f_68;
    __int64 f_70;
    unsigned __int8 unknown_78[64];
  } LocalFrame;
  __int64 *v1;
  __int64 *v2;
  __int64 *v3;
  int *v4;
  __int64 v5;
  unsigned __int8 v6;
  __int64 v7;
  __int64 v8;
  __int64 v9;
  __int64 v10;
  unsigned int v11;
  __int64 v12;
  unsigned __int8 *v13;
  unsigned __int8 *v14;
  __int64 v15;
  __int64 v16;
  __int64 v17;
  __int64 v18;
  __int64 v19;
  unsigned __int16 *v20;
  __int64 v21;
  __int64 v22;
  __int64 v23;
  __int64 v24;
  __int64 v25;
  __int64 v26;
  __int64 v27;
  __int64 v28;
  __int64 v29;
  unsigned __int8 *v30;
  unsigned __int16 *v31;
  __int64 v32;
  __int64 v33;
  __int64 v34;
  __int64 index;
  LocalFrame frame;

  v1 = (__int64 *)&frame.f_60;
  v2 = (__int64 *)&frame.f_30;
  v3 = (__int64 *)&frame.f_50;
  frame.f_70 = qword_140033010 ^ (__int64)&frame;
  frame.f_58 = a2;
  if (a2 == (__int64 *)0x0) {
    // never ran
    v4 = sub_140013f38();
    *v4 = 22;
    sub_140013e18();
    return 22;
  }
  *a2 = 0;
  v5 = *a1;
  frame.f_38 = 0;
  frame.f_40 = 0;
  frame.f_48 = 0;
  v6 = v5 == 0;
  while (v6 == 0) {
    // never ran
    v7 = *a1;
    *(int *)((__int64)&frame + 0x68) = 0x3f002a;
    *(_WORD *)((__int64)&frame + 0x6c) = 0;
    v8 = sub_1400181d0(v7,(__int64 *)&frame.f_68);
    v9 = *a1;
    if (v8 == 0) {
      v10 = sub_14001a48c(v9, 0, 0,(void **)&frame.f_38);
      v11 = (int)v10;
    }
    else {
      v12 = sub_14001a5a0(v9, v8,(void **)&frame.f_38);
      v11 = (int)v12;
    }
    if (v11 != 0) {
      v13 = (_BYTE *)frame.f_38;
      v14 = (_BYTE *)frame.f_40;
      goto LABEL_14001a413;
    }
    a1++;
    v6 = *a1 == 0;
  }
  v13 = (_BYTE *)frame.f_38;
  v14 = (_BYTE *)frame.f_40;
  frame.f_68 = 0;
  v15 = (__int64)v14 - (__int64)v13;
  v16 = v14 < v13 ? 0 : (__int64)((unsigned __int64)v15 + 7 >> 3);
  if (v16 == 0) {
    v17 = 0;
  }
  else {
    // never ran
    v18 = 0;
    v19 = 0;
    while (true) {
      v20 = (_WORD *)*(void **)(v13 + v18 * 8);
      for (v21 = -1; v20[v21 + 1] != 0; v21++) {
      }
      v17 = v19 + v21 + 2;
      v18++;
      v22 = v14 < v13 ? 0 : (__int64)((unsigned __int64)v14 - (unsigned __int64)v13 + 7 >> 3);
      if (v18 == v22) {
        frame.f_68 = v19 + v21 + 2;
        break;
      }
      v19 = v17;
    }
  }
  v23 = sub_140011db4(((__int64)v14 - (__int64)v13 >> 3) + 1, v17, 2);
  if (v23 == 0) {
    v11 = 0xffffffffU;
  }
  else {
    // never ran
    v24 = v23 + (v15 >> 3) * 8;
    v25 = v24 + 8;
    v26 = v23 + ((__int64)v14 - (__int64)v13 >> 3) * 8;
    v27 = v26 + 8;
    frame.f_60 = v27;
    frame.f_30 = v27;
    if (v13 != v14) {
      v28 = v23 - (__int64)v13;
      frame.f_50 = v28;
      v29 = v25;
      for (v30 = v13; v30 != v14; v30 += 8) {
        v31 = (_WORD *)*(void **)v30;
        for (v32 = -1; v31[v32 + 1] != 0; v32++) {
        }
        v33 = sub_14001a164(v25, frame.f_68 - (v25 - v29 >> 1), v31, v32 + 2);
        if ((int)v33 != 0) {
          frame.f_20 = 0;
          sub_140013e38();
        }
        v34 = *v2;
        v29 = *v1;
        *(__int64 *)(v30 + *v3) = v34;
        v25 = v34 + v32 * 2 + 4;
        frame.f_30 = v25;
      }
    }
    *(__int64 *)frame.f_58 = v23;
    v11 = 0;
  }
  sub_140012fe8(0);
LABEL_14001a413:
  for (index = 0; index != (v14 < v13 ? 0 : (__int64)((unsigned __int64)v14 - (unsigned __int64)v13 + 7 >> 3)); index++) {
    // never ran
    sub_140012fe8(*(__int64 *)(v13 + index * 8));
  }
  sub_140012fe8(v13);
  return v11;
}

// function at 0x1a48c, read from the machine it runs on

__int64 sub_14001a48c(_WORD *a1, _QWORD a2, unsigned __int64 a3, struct_199 *a4)
{
  unsigned __int64 v1;
  __int64 v2;
  __int64 v3;
  __int64 v4;
  __int64 v5;
  unsigned int v6;

  v1 = 0xffffffffffffffffULL;
  while (a1[v1 + 1] != 0) {
    // never ran
    v1++;
  }
  if (0xffffffffffffffffULL - a3 < v1 + 2) {
    return 12;
  }
  v2 = sub_140013140(a3 + v1 + 3, 2);
  if (a3 != 0) {
    // never ran
    v3 = sub_14001a164(v2, a3 + v1 + 3, a2, a3);
    if ((int)v3 != 0) {
      sub_140013e38();
      __debugbreak();
    }
  }
  v4 = sub_14001a164(v2 + a3 * 2, v1 + 3, a1, v1 + 2);
  if ((int)v4 != 0) {
    // never ran
    sub_140013e38();
  }
  v5 = sub_14001a750(a4);
  if ((int)v5 == 0) {
    // never ran
    *(__int64 *)a4->f_8 = v2;
    a4->f_8 = (void **)((__int64)a4->f_8 + 8);
    v6 = 0;
  }
  else {
    // never ran
    sub_140012fe8(v2);
    v6 = (int)v5;
  }
  sub_140012fe8(0);
  return v6;
}

// function at 0x1a5a0, read from the machine it runs on

__int64 sub_14001a5a0(_BYTE *a1, unsigned __int16 *a2, struct_199 *a3)
{
  typedef struct {
    unsigned __int8 unknown_0[32];
    __int64 f_20;
    int f_28;
    unsigned __int8 unknown_2c[48];
    unsigned __int16 f_5c;
    unsigned __int16 f_5e;
    unsigned __int16 f_60;
    unsigned __int8 unknown_62[542];
    __int64 f_280;
    unsigned __int8 unknown_288[48];
  } LocalFrame;
  unsigned __int16 *v1;
  unsigned __int16 *v2;
  unsigned __int16 v3;
  unsigned __int16 v4;
  unsigned __int8 v5;
  __int64 v6;
  __int64 v7;
  __int64 v8;
  unsigned int v9;
  __int64 v10;
  __int64 v11;
  unsigned __int16 v12;
  __int64 v13;
  int v14;
  __int64 v15;
  __int64 v16;
  __int64 v17;
  __int64 v18;
  __int64 v19;
  LocalFrame frame;

  v1 = (_WORD *)&frame.f_5e;
  v2 = (_WORD *)&frame.f_60;
  frame.f_280 = qword_140033010 ^ (__int64)&frame;
  while (a2 != (_WORD *)a1) {
    // never ran
    v3 = *a2;
    if (v3 >= 47 && v3 <= 92 && (unsigned __int8)((unsigned __int8)((unsigned __int64)0x200000000801ULL >> (unsigned __int8)((unsigned __int8)(unsigned __int16)(v3 - 47) & 0x3f)) & 1) != 0) {
      goto LABEL_14001a5f6;
    }
    a2--;
  }
LABEL_14001a5f6:
  v4 = *a2;
  if (v4 == 58 && a2 != (_WORD *)(a1 + 2)) {
    return sub_14001a48c(a1, 0, 0, a3);
  }
  if (v4 >= 47 && v4 <= 92 && (unsigned __int8)((unsigned __int8)((unsigned __int64)0x200000000801ULL >> (unsigned __int8)((unsigned __int8)(unsigned __int16)(v4 - 47) & 0x3f)) & 1) != 0) {
    v5 = 1;
  }
  else {
    v5 = 0;
  }
  v6 = -(__int64)(v5 != 0) & ((__int64)a2 - (__int64)a1 >> 1) + 1;
  sub_140009600((__int64)&frame + 0x30, 0, 592);
  frame.f_28 = 0;
  frame.f_20 = 0;
  v7 = FindFirstFileExW(a1, 0,(__int64)&frame + 0x30, 0, 0LL,*(__int64 *)((__int64)&frame + 0x28));
  if (v7 == -1) {
    // never ran
    v8 = sub_14001a48c(a1, 0, 0, a3);
    v9 = (int)v8;
  }
  else {
    // never ran
    v10 = (__int64)a3->f_8;
    v11 = (__int64)a3->f_0;
    while (true) {
      if (frame.f_5c == 46) {
        v12 = *v1;
        if (v12 == 0) {
          goto LABEL_14001a709;
        }
        if (v12 == 46 && *v2 == 0) {
          goto LABEL_14001a709;
        }
      }
      v13 = sub_14001a48c((_WORD *)&frame.f_5c, a1, v6, a3);
      v14 = (int)v13;
      if (v14 != 0) {
        v9 = (unsigned int)v13;
        break;
      }
LABEL_14001a709:
      v15 = FindNextFileW(v7,(__int64)&frame + 0x30);
      if ((int)v15 == 0) {
        v16 = (__int64)a3->f_0;
        v17 = (__int64)a3->f_8;
        if (v10 - v11 >> 3 == v17 - v16 >> 3) {
          v9 = 0;
          goto LABEL_14001a691;
        }
        v18 = v10 - v11 >> 3;
        v19 = (v17 - v16 >> 3) - v18;
        sub_14001fea0(v16 + v18 * 8, v19, 8, sub_14001a248);
        v9 = 0;
        goto LABEL_14001a691;
      }
    }
  }
LABEL_14001a691:
  if (v7 != -1) {
    // never ran
    FindClose(v7);
  }
  return v9;
}

// function at 0x1a750, read from the machine it runs on

__int64 sub_14001a750(struct_199 *a1)
{
  __int64 v1;
  __int64 v2;
  __int64 v3;
  __int64 v4;
  __int64 v5;
  unsigned __int8 v6;
  __int64 v7;
  __int64 v8;
  __int64 v9;

  v1 = a1->f_10;
  if ((__int64)a1->f_8 == v1) {
    // never ran
    if (a1->f_0 == (void **)0x0) {
      v2 = sub_140013140(4, 8);
      a1->f_0 = (void **)v2;
      sub_140012fe8(0);
      v3 = (__int64)a1->f_0;
      if (v3 != 0) {
        a1->f_8 = (void **)v3;
        a1->f_10 = v3 + 32;
        return 0;
      }
    }
    else {
      v4 = (__int64)a1->f_0;
      if ((unsigned __int64)(v1 - v4 >> 3) < 0x8000000000000000ULL) {
        v5 = sub_14001bd6c(a1->f_0,(v1 - v4 >> 3) * 2, 8);
        if (v5 == 0) {
          v6 = 12;
        }
        else {
          a1->f_0 = (void **)v5;
          v7 = v1 - v4 >> 3;
          v8 = v5 + v7 * 8;
          a1->f_8 = (void **)v8;
          v9 = v5 + v7 * 16;
          a1->f_10 = v9;
          v6 = 0;
        }
        sub_140012fe8(0);
        return v6;
      }
    }
    return 12;
  }
  return 0;
}

// function at 0x1a818, read from the machine it runs on

__int64 sub_14001a818(_QWORD a1, _QWORD a2)
{

  return sub_14001a25c(a1, a2);
}

// function at 0x1aaf0, read from the machine it runs on

__int64 sub_14001aaf0(struct_205 *a1)
{
  unsigned __int8 *v1;
  __int64 v2;
  unsigned __int8 *v3;
  __int64 v4;
  unsigned __int8 v5;

  v1 = (_BYTE *)a1->f_18;
  sub_140009600(v1, 0, 257);
  a1->f_4 = 0;
  a1->f_220 = 0;
  memset((__int64)a1 + 0xc, 0, 12);
  for (v2 = 257; v2 != 0; v2--) {
    // never ran
    *v1 = v1[(__int64)&byte_140033440 - (__int64)a1];
    v1++;
  }
  v3 = (_BYTE *)a1->f_119;
  v4 = 256;
  while (true) {
    // never ran
    v5 = v3[(__int64)&byte_140033440 - (__int64)a1];
    *v3 = v5;
    if (v4 == 1) {
      break;
    }
    v3++;
    v4--;
  }
  return v5;
}

// function at 0x1b478, read from the machine it runs on

__int64 sub_14001b478(struct_215 *a1)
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

  if (a1 == (struct_215 *)0x0) {
    return 0;
  }
  v1 = a1->f_18;
  if (v1 == qword_1400339a8) {
    v2 = 0;
  }
  else {
    // never ran
    v2 = sub_140012fe8(v1);
  }
  v3 = a1->f_20;
  if (v3 != qword_1400339b0) {
    // never ran
    v2 = sub_140012fe8(v3);
  }
  v4 = a1->f_28;
  if (v4 != qword_1400339b8) {
    // never ran
    v2 = sub_140012fe8(v4);
  }
  v5 = a1->f_30;
  if (v5 != qword_1400339c0) {
    // never ran
    v2 = sub_140012fe8(v5);
  }
  v6 = a1->f_38;
  if (v6 != qword_1400339c8) {
    // never ran
    v2 = sub_140012fe8(v6);
  }
  v7 = a1->f_40;
  if (v7 != qword_1400339d0) {
    // never ran
    v2 = sub_140012fe8(v7);
  }
  v8 = a1->f_48;
  if (v8 != qword_1400339d8) {
    // never ran
    v2 = sub_140012fe8(v8);
  }
  v9 = a1->f_68;
  if (v9 != qword_1400339f8) {
    // never ran
    v2 = sub_140012fe8(v9);
  }
  v10 = a1->f_70;
  if (v10 != qword_140033a00) {
    // never ran
    v2 = sub_140012fe8(v10);
  }
  v11 = a1->f_78;
  if (v11 != qword_140033a08) {
    // never ran
    v2 = sub_140012fe8(v11);
  }
  v12 = a1->f_80;
  if (v12 != qword_140033a10) {
    // never ran
    v2 = sub_140012fe8(v12);
  }
  v13 = a1->f_88;
  if (v13 != qword_140033a18) {
    // never ran
    v2 = sub_140012fe8(v13);
  }
  v14 = a1->f_90;
  if (v14 != qword_140033a20) {
    // never ran
    v2 = sub_140012fe8(v14);
  }
  return v2;
}

// function at 0x1b584, read from the machine it runs on

__int64 sub_14001b584(struct_215 *a1)
{
  __int64 v1;
  __int64 v2;
  __int64 v3;
  __int64 v4;
  __int64 v5;
  __int64 v6;

  if (a1 == (struct_215 *)0x0) {
    return 0;
  }
  v1 = a1->f_0;
  if (v1 == qword_140033990) {
    v2 = 0;
  }
  else {
    // never ran
    v2 = sub_140012fe8(v1);
  }
  v3 = a1->f_8;
  if (v3 != qword_140033998) {
    // never ran
    v2 = sub_140012fe8(v3);
  }
  v4 = a1->f_10;
  if (v4 != qword_1400339a0) {
    // never ran
    v2 = sub_140012fe8(v4);
  }
  v5 = a1->f_58;
  if (v5 != qword_1400339e8) {
    // never ran
    v2 = sub_140012fe8(v5);
  }
  v6 = a1->f_60;
  if (v6 != qword_1400339f0) {
    // never ran
    v2 = sub_140012fe8(v6);
  }
  return v2;
}

// function at 0x1b5f0, read from the machine it runs on

__int64 sub_14001b5f0(struct_216 *a1, unsigned __int64 a2)
{
  void *v1;
  __int64 v2;
  __int64 v3;

  v1 = (void *)((__int64)a1 + a2 * 8);
  if ((v1 < a1 ? 0 : (__int64)(a2 * 8 + 7 >> 3)) == 0) {
    return (__int64)v1;
  }
  v2 = 0;
  do {
    // never ran
    v3 = sub_140012fe8(*(__int64 *)((__int64)a1 + v2 * 8));
    v2++;
  } while (v2 != ((unsigned __int64)a1 + a2 * 8 < (unsigned __int64)a1 ? 0 : (__int64)(a2 * 8 + 7 >> 3)));
  return v3;
}

// function at 0x1b648, read from the machine it runs on

__int64 sub_14001b648(struct_216 *a1)
{

  if (a1 == (struct_216 *)0x0) {
    return 0;
  }
  sub_14001b5f0(a1, 7);
  sub_14001b5f0((__int64 *)((__int64)a1 + 0x38), 7);
  sub_14001b5f0((__int64 *)((__int64)a1 + 0x70), 12);
  sub_14001b5f0((__int64 *)((__int64)a1 + 0xd0), 12);
  sub_14001b5f0((__int64 *)((__int64)a1 + 0x130), 2);
  sub_140012fe8(a1->f_140);
  sub_140012fe8(a1->f_148);
  sub_140012fe8(a1->f_150);
  sub_14001b5f0((__int64 *)((__int64)a1 + 0x160), 7);
  sub_14001b5f0((__int64 *)((__int64)a1 + 0x198), 7);
  sub_14001b5f0((__int64 *)((__int64)a1 + 0x1d0), 12);
  sub_14001b5f0((__int64 *)((__int64)a1 + 0x230), 12);
  sub_14001b5f0((__int64 *)((__int64)a1 + 0x290), 2);
  sub_140012fe8(a1->f_2a0);
  sub_140012fe8(a1->f_2a8);
  sub_140012fe8(a1->f_2b0);
  return sub_140012fe8(a1->f_2b8);
}

// function at 0x1b750, read from the machine it runs on

__int64 sub_14001b750(void)
{
  struct_79 *v1;
  void *auStack_res8 [4];

  v1 = sub_140017120();
  auStack_res8[0] = (void *)v1->f_90;
  sub_1400172b4(v1, auStack_res8);
  return *(__int64 *)auStack_res8[0];
}

// function at 0x1b9ec, read from the machine it runs on

__int64 sub_14001b9ec(struct_220 *a1)
{
  __int64 v1;
  int *v2;
  int *v3;
  int *v4;
  int *v5;
  void **v6;
  void **v7;
  __int64 v8;
  int *v9;
  int *v10;

  v1 = (__int64)a1->f_f8;
  if (v1 != 0) {
    // never ran
    if (v1 != (__int64)&qword_140033990) {
      v2 = a1->f_e0;
      if (v2 != (int *)0x0 && *v2 == 0) {
        v3 = a1->f_f0;
        if (v3 != (int *)0x0 && *v3 == 0) {
          sub_140012fe8(v3);
          sub_14001b478(a1->f_f8);
        }
        v4 = a1->f_e8;
        if (v4 != (int *)0x0 && *v4 == 0) {
          sub_140012fe8(v4);
          sub_14001b584(a1->f_f8);
        }
        sub_140012fe8(a1->f_e0);
        sub_140012fe8(a1->f_f8);
      }
    }
  }
  v5 = a1->f_100;
  if (v5 != (int *)0x0) {
    // never ran
    if (*v5 == 0) {
      sub_140012fe8(a1->f_108 - 254);
      sub_140012fe8(a1->f_110 - 128);
      sub_140012fe8(a1->f_118 - 128);
      sub_140012fe8(a1->f_100);
    }
  }
  sub_14001bb8c(a1->f_120);
  v6 = (void **)&a1->f_128;
  v7 = (void **)&a1->f_38;
  for (v8 = 6; v8 != 0; v8--) {
    // never ran
    if ((__int64)v7[-2] != (__int64)&byte_140033428) {
      v9 = (int *)*v7;
      if (v9 != (int *)0x0 && *v9 == 0) {
        sub_140012fe8(v9);
        sub_140012fe8(*v6);
      }
    }
    if (v7[-3] != (void *)0x0) {
      v10 = (int *)v7[-1];
      if (v10 != (int *)0x0 && *v10 == 0) {
        sub_140012fe8(v10);
      }
    }
    v6++;
    v7 += 4;
  }
  return sub_140012fe8(a1);
}

// function at 0x1bb8c, read from the machine it runs on

__int64 sub_14001bb8c(struct_216 *a1)
{
  __int64 v1;
  unsigned int v2;

  if (a1 == (struct_216 *)0x0) {
    return 0;
  }
  if ((__int64)a1 == (__int64)&unk_1400292b0) {
    v1 = (__int64)&unk_1400292b0;
  }
  else {
    // never ran
    v2 = (unsigned int)a1->f_15c;
    if (v2 == 0) {
      sub_14001b648(a1);
      v1 = sub_140012fe8(a1);
    }
    else {
      v1 = v2;
    }
  }
  return v1;
}

// function at 0x1bbc4, read from the machine it runs on

__int64 sub_14001bbc4(struct_216 *a1)
{
  unsigned int v1;

  if (a1 == (struct_216 *)0x0) {
    return 0x7fffffff;
  }
  if ((__int64)a1 == (__int64)&unk_1400292b0) {
    return 0x7fffffff;
  }
  v1 = (unsigned int)_InterlockedExchangeAdd((int *)&a1->f_15c,-1);
  return (unsigned __int64)(v1 - 1);
}

// function at 0x1bbec, read from the machine it runs on

__int64 sub_14001bbec(struct_220 *a1)
{
  int *v1;
  int *v2;
  int *v3;
  int *v4;
  void **v5;
  __int64 v6;
  int *v7;
  int *v8;

  if (a1 == (struct_220 *)0x0) {
    return 0;
  }
  _InterlockedExchangeAdd((int *)&a1->f_10,-1);
  v1 = a1->f_e0;
  if (v1 != (int *)0x0) {
    // never ran
    _InterlockedExchangeAdd((int *)v1,-1);
  }
  v2 = a1->f_f0;
  if (v2 != (int *)0x0) {
    // never ran
    _InterlockedExchangeAdd((int *)v2,-1);
  }
  v3 = a1->f_e8;
  if (v3 != (int *)0x0) {
    // never ran
    _InterlockedExchangeAdd((int *)v3,-1);
  }
  v4 = a1->f_100;
  if (v4 != (int *)0x0) {
    // never ran
    _InterlockedExchangeAdd((int *)v4,-1);
  }
  v5 = (void **)&a1->f_38;
  for (v6 = 6; v6 != 0; v6--) {
    // never ran
    if ((__int64)v5[-2] != (__int64)&byte_140033428) {
      v7 = (int *)*v5;
      if (v7 != (int *)0x0) {
        _InterlockedExchangeAdd((int *)v7,-1);
      }
    }
    if (v5[-3] != (void *)0x0) {
      v8 = (int *)v5[-1];
      if (v8 != (int *)0x0) {
        _InterlockedExchangeAdd((int *)v8,-1);
      }
    }
    v5 += 4;
  }
  return sub_14001bbc4(a1->f_120);
}

// function at 0x1bc94, read from the machine it runs on

__int64 sub_14001bc94(void)
{
  struct_221 *v1;
  __int64 v2;
  __int64 v3;

  // when an exception passes through it, what it destroys is not written
  v1 = sub_140017120();
  if ((v1->f_3a8 & dword_14003342c) != 0) {
    // never ran
    v2 = v1->f_90;
    if (v2 != 0) {
      return v2;
    }
  }
  sub_140019140(4);
  v3 = (__int64)sub_14001bd04((void *)&v1->f_90,(*(__int64 *)&off_140041d60));
  sub_140019194(4);
  if (v3 == 0) {
    // never ran
    sub_1400130e8();
  }
  return v3;
}

// function at 0x1bd04, read from the machine it runs on

struct_220 * sub_14001bd04(void **a1, struct_220 *a2)
{
  struct_220 *v1;

  if (a2 != (struct_220 *)0x0) {
    // never ran
    if (a1 != (void **)0x0) {
      v1 = *a1;
      if (v1 == a2) {
        return a2;
      }
      *a1 = (void *)a2;
      sub_14001b960(a2);
      if (v1 != (struct_220 *)0x0) {
        sub_14001bbec(v1);
        if (v1->f_10 == 0 && (__int64)v1 != (__int64)&off_1400332c0) {
          sub_14001b9ec(v1);
        }
      }
      return a2;
    }
  }
  return (struct_220 *)0x0;
}

// function at 0x1bec8, read from the machine it runs on

__int64 sub_14001bec8(void *a1, __int64 *a2)
{
  __int64 *v1;
  __int64 v2;

  if (a1 == a2) {
    return 1;
  }
  for (v1 = a2 - 1; (__int64)v1 + 8 != (__int64)a1; v1 -= 2) {
    // never ran
    v2 = *v1;
    if (v2 != 0) {
      (*(code *)(*(__int64 *)&off_140023320))(v2, a2);
      (*(code *)v2)(0);
      a2 = (__int64 *)0x0;
    }
  }
  return (unsigned __int64)v1 + 8 & 0xffffffffffffff00ULL | (unsigned __int64)1;
}

// function at 0x1bf20, read from the machine it runs on

__int64 sub_14001bf20(_QWORD a1)
{
  __int64 v1;
  __int64 v2;

  v1 = sub_14001bf60();
  if (v1 != 0) {
    // never ran
    (*(code *)(*(__int64 *)&off_140023320))(v1);
    v2 = (*(code *)v1)(a1);
    if ((int)v2 != 0) {
      return 1;
    }
  }
  return 0;
}

// function at 0x1bf60, read from the machine it runs on

__int64 sub_14001bf60(void)
{
  unsigned __int64 v1;
  unsigned __int64 v2;

  // when an exception passes through it, what it destroys is not written
  sub_140019140(0);
  v1 = (*(_QWORD *)&qword_140033010);
  v2 = qword_140041fb0;
  sub_140019194(0);
  return (v1 ^ v2) << 64 - (unsigned __int8)((unsigned __int8)v1 & 0x3f) | (v1 ^ v2) >> (unsigned __int8)((unsigned __int8)v1 & 0x3f);
}

// function at 0x1bf94, read from the machine it runs on

__int64 sub_14001bf94(unsigned __int16 a1, unsigned __int16 a2)
{
  unsigned __int16 v1;
  __int64 v2;
  unsigned __int16 auStack_res8 [16];

  if (a1 != 0xffff) {
    // never ran
    if (a1 < 256) {
      v1 = *(_WORD *)((__int64)off_140033980 + (unsigned __int64)a1 * 2);
    }
    else {
      auStack_res8[8] = a1;
      auStack_res8[0] = 0;
      v2 = GetStringTypeW(1, auStack_res8 + 8, 1, auStack_res8);
      if ((int)v2 == 0) {
        return 0;
      }
      v1 = auStack_res8[0];
    }
    return (unsigned __int64)((unsigned int)v1 & (unsigned int)a2);
  }
  return 0;
}

// function at 0x1c004, read from the machine it runs on

__int64 sub_14001c004(int a1, unsigned int a2, _QWORD a3)
{
  typedef struct {
    unsigned __int8 unknown_0[32];
    void *f_20;
    int f_28;
    unsigned __int8 unknown_2c[4];
    int f_30;
    unsigned __int8 unknown_34[12];
    unsigned __int8 f_40;
    unsigned __int8 unknown_41[7];
    struct_225 *f_48;
    struct_224 *f_50;
    unsigned __int8 unknown_58[8];
    unsigned __int8 f_60;
    unsigned __int8 unknown_61[7];
    unsigned __int16 f_68;
    unsigned __int8 unknown_6a[2];
    unsigned __int16 f_6c;
    unsigned __int8 unknown_6e[2];
    __int64 f_70;
    unsigned __int8 unknown_78[16];
  } LocalFrame;
  unsigned __int16 v1;
  __int64 v2;
  int v3;
  __int64 v4;
  int *v5;
  unsigned int v6;
  int *v7;
  LocalFrame frame;

  frame.f_70 = qword_140033010 ^ (__int64)&frame;
  sub_14000bfcc((void **)&frame.f_48, a3);
  if ((unsigned int)a1 + 1 < 257) {
    // never ran
    v1 = *(_WORD *)((__int64)frame.f_50->f_0 + (__int64)a1 * 2);
  }
  else {
    // never ran
    v2 = sub_1400190b8((unsigned __int8)(a1 >> 8),(void **)&frame.f_50);
    if ((int)v2 == 0) {
      *(_WORD *)((__int64)&frame + 0x40) = (unsigned __int8)a1;
      v3 = 1;
    }
    else {
      frame.f_40 = (unsigned __int8)(a1 >> 8);
      *(_WORD *)((__int64)&frame + 0x41) = (unsigned __int8)a1;
      v3 = 2;
    }
    frame.f_30 = 1;
    *(int *)((__int64)&frame + 0x68) = 0;
    frame.f_6c = 0;
    frame.f_28 = frame.f_50->f_c;
    frame.f_20 = (void *)&frame.f_68;
    v4 = sub_14001b7ac((void **)&frame.f_50, 1,(_BYTE *)&frame.f_40, v3,(void *)&frame.f_68,(int)*(__int64 *)((__int64)&frame + 0x28),(int)*(__int64 *)((__int64)&frame + 0x30));
    if ((int)v4 == 0) {
      if (frame.f_60 != (unsigned __int8)v4) {
        v5 = (int *)&frame.f_48->f_3a8;
        *v5 &= 0xfffffffdU;
      }
      return 0;
    }
    v1 = frame.f_68;
  }
  v6 = v1 & a2;
  if (frame.f_60 == 0) {
    return v6;
  }
  v7 = (int *)&frame.f_48->f_3a8;
  *v7 &= 0xfffffffdU;
  return v6;
}

// function at 0x1c1d8, read from the machine it runs on

__int64 sub_14001c1d8(unsigned __int16 a1)
{
  __int64 v1;
  __int64 v2;
  unsigned __int16 auStack_res8 [16];

  auStack_res8[0] = a1;
  v1 = qword_140033ae0;
  if (v1 == -2) {
    // never ran
    sub_140020380();
    v1 = qword_140033ae0;
  }
  if (v1 != -1) {
    // never ran
    v2 = WriteConsoleW(v1, auStack_res8, 1,(__int64)auStack_res8 + 8, 0LL);
    if ((int)v2 != 0) {
      return auStack_res8[0];
    }
  }
  return 0xffff;
}

// function at 0x1c234, read from the machine it runs on

__int64 sub_14001c234(__int64 a1)
{
  int v1;
  int v2;
  unsigned __int16 *v3;
  __int64 v4;
  unsigned __int16 *v5;
  unsigned __int16 v6;
  unsigned __int16 v7;

  v1 = 0;
  v2 = 227;
LABEL_14001c25e:
  while (v2 >= v1) {
    // never ran
    v3 = (_WORD *)unk_14002bc40[(__int64)((v2 + v1) / 2) * 2];
    v4 = 85;
    v5 = v3;
    while (true) {
      if ((unsigned __int16)(*(_WORD *)(a1 - (__int64)v3 + (__int64)v5) - 65) < 26) {
        v6 = (unsigned __int16)(*(_WORD *)(a1 - (__int64)v3 + (__int64)v5) + 32);
      }
      else {
        v6 = *(_WORD *)(a1 - (__int64)v3 + (__int64)v5);
      }
      v7 = *v5;
      if (v7 >= 65 && v7 <= 90) {
        v7 += 32;
      }
      if (v4 == 1) {
        break;
      }
      if (v6 != 0) {
        v4--;
        v5++;
        if (v6 == v7) {
          continue;
        }
      }
LABEL_14001c2b7:
      if (v6 == v7) {
        return (unsigned int)unk_14002bc48[(__int64)((v2 + v1) / 2) * 4];
      }
      if ((int)v6 - (int)v7 < 0) {
        v2 = (v2 + v1) / 2 - 1;
      }
      else {
        v1 = (v2 + v1) / 2 + 1;
      }
      goto LABEL_14001c25e;
    }
    goto LABEL_14001c2b7;
  }
  return 0xffffffffLL;
}

// function at 0x1c2fc, read from the machine it runs on

__int64 sub_14001c2fc(_QWORD a1)
{
  __int64 v1;

  if (a1 != 0) {
    // never ran
    v1 = sub_14001c234(a1);
    if ((int)v1 >= 0 && (unsigned int)v1 < 228) {
      return (unsigned int)unk_14002a1e0[(__int64)(int)v1 * 4];
    }
  }
  return 0;
}

// function at 0x1e0b4, read from the machine it runs on

__int64 sub_14001e0b4(unsigned __int16 a1, _QWORD a2)
{
  __int64 v1;
  unsigned __int16 v2;
  unsigned __int16 v3;
  __int64 v4;
  __int64 v5;
  int *v6;
  struct_229 var_28;
  unsigned __int16 auStack_res8 [16];

  auStack_res8[0] = a1;
  if (a1 == 0xffff) {
    return 0xffff;
  }
  sub_14000bfcc(&var_28, a2);
  v1 = var_28.f_8->f_138;
  if (v1 == 0) {
    // never ran
    v2 = auStack_res8[0];
    if (v2 >= 65 && v2 <= 90) {
      v2 += 32;
    }
  }
  else {
    // never ran
    v3 = auStack_res8[0];
    if (v3 < 256) {
      v4 = sub_14001bf94(v3, 1);
      if ((int)v4 == 0) {
        v2 = auStack_res8[0];
      }
      else {
        v2 = *(_BYTE *)((__int64)var_28.f_8->f_110 + (unsigned __int64)auStack_res8[0]);
      }
    }
    else {
      v5 = sub_140020b2c(v1, 256, auStack_res8, 1, auStack_res8 + 8, 1);
      v2 = auStack_res8[0];
      if ((int)v5 != 0) {
        v2 = auStack_res8[8];
      }
    }
  }
  if (var_28.f_18 != 0) {
    // never ran
    v6 = (int *)&var_28.f_0->f_3a8;
    *v6 &= 0xfffffffdU;
  }
  return v2;
}

// function at 0x1e768, read from the machine it runs on

__int64 sub_14001e768(_BYTE *a1)
{
  struct_235 *v1;
  __int64 v2;
  __int64 v3;
  __int64 v4;
  unsigned __int8 *v5;
  unsigned __int8 v6;
  unsigned __int8 v7;
  unsigned __int8 *v8;
  __int64 v9;
  __int64 v10;
  __int64 v11;
  __int64 v12;
  __int64 v13;
  __int64 error;
  __int64 v15;
  __int64 v16;
  unsigned __int8 v17;
  __int64 v18;
  __int64 v19;
  int v20;
  __int64 v21;
  int v22;
  int v23;
  unsigned __int8 v24;
  __int64 v25;
  int v26;
  int *v27;
  int v28;
  int *v29;
  int auStack_res10 [6];

  v1 = sub_14001e1c0();
  auStack_res10[0] = 0;
  auStack_res10[2] = 0;
  v2 = sub_14001e228(auStack_res10);
  if ((int)v2 != 0) {
    // never ran
    sub_140013e38();
  }
  v3 = sub_14001e1c8(auStack_res10 + 2);
  if ((int)v3 != 0) {
    // never ran
    sub_140013e38();
    __debugbreak();
  }
  v4 = qword_140041fd0;
  if (v4 != 0) {
    // never ran
    v5 = a1;
    while (true) {
      v6 = *v5;
      v7 = v5[v4 - (__int64)a1];
      if (v6 != v7) {
        break;
      }
      v8 = v5 + 1;
      if (v5[v4 - (__int64)a1] == 0) {
        v5 = v8;
        goto LABEL_14001e7dd;
      }
      v5 = v8;
    }
LABEL_14001e7dd:
    if (v6 == v7) {
      return (__int64)v5;
    }
  }
  sub_140012fe8(v4);
  v9 = -1;
  while (a1[v9 + 1] != 0) {
    // never ran
    v9++;
  }
  v10 = sub_140013028(v9 + 2);
  qword_140041fd0 = v10;
  v11 = sub_140012fe8(0);
  v12 = qword_140041fd0;
  if (v12 == 0) {
    return v11;
  }
  v13 = -1;
  while (a1[v13 + 1] != 0) {
    // never ran
    v13++;
  }
  error = sub_140013088(v12, v13 + 2, a1);
  if ((int)error != 0) {
    // never ran
    sub_140013e38();
    __debugbreak();
  }
  v15 = sub_1400201d4(v1->f_0, 64, a1, 3);
  if ((int)v15 != 0) {
    // never ran
    sub_140013e38();
    __debugbreak();
  }
  for (v16 = 3; v16 != 0; v16--) {
    // never ran
    if (*a1 == 0) {
      goto LABEL_14001e86b;
    }
    a1++;
  }
LABEL_14001e86b:
  v17 = *a1;
  if (v17 == '-') {
    // never ran
    a1++;
  }
  v18 = sub_140013be0(a1);
  auStack_res10[0] = (int)v18 * 3600;
  while (true) {
    // never ran
    if (*a1 != '+') {
      if (*a1 < '0' || *a1 > '9') {
        break;
      }
    }
    a1++;
  }
  if (*a1 == ':') {
    // never ran
    a1++;
    v19 = sub_140013be0(a1);
    v20 = auStack_res10[0];
    auStack_res10[0] = v20 + (int)v19 * 60;
    while ((char)*a1 >= '0') {
      if ((char)*a1 >= ':') {
        goto LABEL_14001e8c6;
      }
      a1++;
    }
LABEL_14001e8c6:
    if (*a1 == ':') {
      a1++;
      v21 = sub_140013be0(a1);
      v22 = auStack_res10[0];
      auStack_res10[0] = v22 + (int)v21;
      while (true) {
        if ((char)*a1 < '0') {
          v23 = v22 + (int)v21;
          break;
        }
        if ((char)*a1 >= ':') {
          v23 = v22 + (int)v21;
          break;
        }
        a1++;
      }
    }
    else {
      v23 = v20 + (int)v19 * 60;
    }
  }
  else {
    // never ran
    v23 = (int)v18 * 3600;
  }
  if (v17 == '-') {
    // never ran
    auStack_res10[0] = -v23;
  }
  v24 = *a1;
  auStack_res10[2] = (unsigned int)(v24 != 0);
  if (v24 == 0) {
    // never ran
    *(_BYTE *)v1->f_8 = 0;
  }
  else {
    // never ran
    v25 = sub_1400201d4(v1->f_8, 64, a1, 3);
    if ((int)v25 != 0) {
      sub_140013e38();
      __debugbreak();
    }
  }
  v26 = auStack_res10[0];
  v27 = sub_14001e1b8();
  *v27 = v26;
  v28 = auStack_res10[2];
  v29 = sub_14001e1a8();
  *v29 = v28;
  return (__int64)v29;
}

// function at 0x1ed00, read from the machine it runs on

__int64 sub_14001ed00(__int64 a1, unsigned __int16 *a2, __int64 a3)
{
  unsigned __int16 *v1;
  unsigned __int16 v2;
  unsigned __int16 v3;
  int *v4;

  if (unk_140041744 != 0) {
    return sub_14001ed9c(a1, a2, a3, 0);
  }
  if (a3 == 0) {
    return 0;
  }
  if (a1 != 0) {
    // never ran
    if (a2 != (_WORD *)0x0) {
      v1 = a2;
      while (true) {
        if ((unsigned __int16)(*(_WORD *)(a1 - (__int64)a2 + (__int64)v1) - 65) < 26) {
          v2 = (unsigned __int16)(*(_WORD *)(a1 - (__int64)a2 + (__int64)v1) + 32);
        }
        else {
          v2 = *(_WORD *)(a1 - (__int64)a2 + (__int64)v1);
        }
        v3 = *v1;
        if (v3 >= 65 && v3 <= 90) {
          v3 += 32;
        }
        if (a3 == 1) {
          break;
        }
        if (v2 != 0) {
          v1++;
          a3--;
          if (v2 == v3) {
            continue;
          }
        }
        return (unsigned __int64)((unsigned int)v2 - (unsigned int)v3);
      }
      return (unsigned __int64)((unsigned int)v2 - (unsigned int)v3);
    }
  }
  v4 = sub_140013f38();
  *v4 = 22;
  sub_140013e18();
  return 0x7fffffff;
}

// function at 0x1ed9c, read from the machine it runs on

__int64 sub_14001ed9c(_WORD *a1, unsigned __int16 *a2, __int64 a3, _QWORD a4)
{
  typedef struct {
    struct_243 *f_0;
    struct_242 *f_8;
    unsigned __int8 unknown_10[8];
    unsigned __int8 f_18;
    unsigned __int8 unknown_19[15];
  } LocalFrame;
  unsigned __int16 *v1;
  unsigned __int16 v2;
  unsigned __int16 v3;
  __int64 v4;
  __int64 v5;
  unsigned int v6;
  int *v7;
  int *v8;
  LocalFrame frame;

  if (a3 == 0) {
    return 0;
  }
  if (a1 != (_WORD *)0x0) {
    // never ran
    if (a2 != (_WORD *)0x0) {
      sub_14000bfcc(&frame, a4);
      if (frame.f_8->f_138 == 0) {
        v1 = a2;
        do {
          if ((unsigned __int16)(*(_WORD *)((__int64)a1 - (__int64)a2 + (__int64)v1) - 65) < 26) {
            v2 = (unsigned __int16)(*(_WORD *)((__int64)a1 - (__int64)a2 + (__int64)v1) + 32);
          }
          else {
            v2 = *(_WORD *)((__int64)a1 - (__int64)a2 + (__int64)v1);
          }
          v3 = *v1;
          if (v3 >= 65 && v3 <= 90) {
            v3 += 32;
          }
          if (a3 == 1) {
            break;
          }
          if (v2 == 0) {
            break;
          }
          a3--;
          v1++;
        } while (v2 == v3);
      }
      else {
        while (true) {
          v4 = sub_14001e0b4(*a1,(void **)&frame.f_8);
          v5 = sub_14001e0b4(*a2,(void **)&frame.f_8);
          if (a3 == 1) {
            v2 = (unsigned __int16)v4;
            v3 = (unsigned __int16)v5;
            break;
          }
          if ((unsigned __int16)v4 == 0) {
            v2 = 0;
            v3 = (unsigned __int16)v5;
            break;
          }
          a3--;
          a1++;
          a2++;
          if ((unsigned __int16)v4 != (unsigned __int16)v5) {
            v2 = (unsigned __int16)v4;
            v3 = (unsigned __int16)v5;
            break;
          }
        }
      }
      v6 = (unsigned int)v2 - (unsigned int)v3;
      if (frame.f_18 == 0) {
        return v6;
      }
      v7 = (int *)&frame.f_0->f_3a8;
      *v7 &= 0xfffffffdU;
      return v6;
    }
  }
  v8 = sub_140013f38();
  *v8 = 22;
  sub_140013e18();
  return 0x7fffffff;
}

// function at 0x1eeb4, read from the machine it runs on

__int64 sub_14001eeb4(_BYTE *a1, unsigned __int8 *a2, __int64 a3)
{
  unsigned int v1;
  unsigned __int8 v2;
  unsigned int v3;

  // no call of it is known and it sets rdx before it returns: a second value it may give back is not written
  if (a3 == 0) {
    return 0;
  }
  while (true) {
    if (*a1 >= 'A' && *a1 <= 'Z') {
      v1 = (unsigned int)*a1 + 32;
    }
    else {
      v1 = *a1;
    }
    v2 = *a2;
    if (v2 >= 'A' && v2 <= 'Z') {
      v3 = (unsigned int)v2 + 32;
    }
    else {
      v3 = v2;
    }
    if (a3 == 1) {
      break;
    }
    if (v1 != 0) {
      a2++;
      a3--;
      a1++;
      if (v1 == v3) {
        continue;
      }
    }
    return (unsigned __int64)(v1 - v3);
  }
  return (unsigned __int64)(v1 - v3);
}

// function at 0x1ef4c, read from the machine it runs on

__int64 sub_14001ef4c(__int64 a1, unsigned __int8 *a2, unsigned __int64 a3, _QWORD a4)
{
  typedef struct {
    struct_246 *f_0;
    struct_245 *f_8;
    unsigned __int8 unknown_10[8];
    unsigned __int8 f_18;
    unsigned __int8 unknown_19[15];
  } LocalFrame;
  __int64 v1;
  unsigned int v2;
  unsigned __int8 *v3;
  __int64 v4;
  __int64 v5;
  int *v6;
  int *v7;
  LocalFrame frame;

  if (a3 == 0) {
    return 0;
  }
  sub_14000bfcc(&frame, a4);
  if (a1 != 0) {
    // never ran
    if (a2 != (_BYTE *)0x0) {
      if (a3 < 0x80000000ULL) {
        if (frame.f_8->f_138 == 0) {
          v1 = sub_14001eeb4(a1, a2, a3);
          v2 = (int)v1;
          goto LABEL_14001eff8;
        }
        v3 = a2;
        while (true) {
          v4 = sub_1400168f4((unsigned int)v3[a1 - (__int64)a2],(void **)&frame.f_8);
          v5 = sub_1400168f4((unsigned int)*v3,(void **)&frame.f_8);
          if (a3 == 1) {
            break;
          }
          if ((int)v4 == 0) {
            goto LABEL_14001eff6;
          }
          a3--;
          v3++;
          if ((int)v4 != (int)v5) {
            goto LABEL_14001eff6;
          }
        }
LABEL_14001eff6:
        v2 = (unsigned int)v4 - (unsigned int)v5;
        goto LABEL_14001eff8;
      }
    }
  }
  v6 = sub_140013f38();
  *v6 = 22;
  sub_140013e18();
  v2 = 0x7fffffff;
LABEL_14001eff8:
  if (frame.f_18 != 0) {
    // never ran
    v7 = (int *)&frame.f_0->f_3a8;
    *v7 &= 0xfffffffdU;
  }
  return v2;
}

// function at 0x1f5a8, read from the machine it runs on

__int64 sub_14001f5a8(__int64 a1)
{
  unsigned __int8 v1;
  __int64 v2;
  int *v3;
  __int64 v4;
  __int64 v5;
  int *v6;
  __int64 v7;
  unsigned __int16 auStack_res8 [16];

  v1 = *(_BYTE *)(qword_140041790[(int)a1 >> 6] + (a1 << 6 & 0xfc0) + 56);
  if ((unsigned __int8)(v1 & 8) == 0 && (unsigned __int8)(v1 & 0x40) == 0) {
    // never ran
    if ((char)v1 < 0) {
      v2 = sub_1400150ec((unsigned __int64)(unsigned int)a1,-1LL, 2);
      if (v2 == -1) {
        v3 = sub_140013f18();
        if (*v3 == 131) {
          return 0;
        }
      }
      else {
        auStack_res8[0] = 0;
        v4 = sub_140014940((unsigned __int64)(unsigned int)a1, auStack_res8, 1);
        if ((int)v4 == 0 && auStack_res8[0] == 26) {
          v5 = sub_140020bb4((unsigned __int64)(unsigned int)a1, v2);
          if ((int)v5 == -1) {
            v6 = sub_140013f38();
            return (unsigned int)*v6;
          }
        }
        v7 = sub_1400150ec((unsigned __int64)(unsigned int)a1, 0, 0);
        if (v7 != -1) {
          return 0;
        }
      }
      v6 = sub_140013f38();
      return (unsigned int)*v6;
    }
  }
  return 0;
}

// function at 0x1fb24, read from the machine it runs on

__int64 sub_14001fb24(__int64 a1, unsigned __int16 *a2, unsigned __int64 a3, _QWORD a4)
{
  __int64 v1;
  unsigned __int16 *v2;
  unsigned __int16 v3;
  unsigned __int16 v4;
  unsigned int v5;
  __int64 v6;
  int *v7;
  int *v8;
  int *v9;
  int *v10;
  struct_262 var_28;

  if (a3 == 0) {
    return 0;
  }
  if (a1 != 0) {
    // never ran
    if (a2 != (_WORD *)0x0) {
      if (a3 < 0x80000000ULL) {
        sub_14000bfcc(&var_28, a4);
        v1 = var_28.f_8->f_130;
        if (v1 == 0) {
          v2 = a2;
          while (true) {
            if ((unsigned __int16)(*(_WORD *)(a1 - (__int64)a2 + (__int64)v2) - 65) < 26) {
              v3 = (unsigned __int16)(*(_WORD *)(a1 - (__int64)a2 + (__int64)v2) + 32);
            }
            else {
              v3 = *(_WORD *)(a1 - (__int64)a2 + (__int64)v2);
            }
            v4 = *v2;
            if (v4 >= 65 && v4 <= 90) {
              v4 += 32;
            }
            if (a3 == 1) {
              break;
            }
            if (v3 != 0) {
              a3--;
              v2++;
              if (v3 == v4) {
                continue;
              }
            }
LABEL_14001fbee:
            v5 = (unsigned int)v3 - (unsigned int)v4;
            goto LABEL_14001fc25;
          }
          goto LABEL_14001fbee;
        }
        v6 = sub_140020d30(v1, 4097, a1,(int)a3, a2,(int)a3);
        if ((int)v6 == 0) {
          v7 = sub_140013f38();
          *v7 = 22;
          v5 = 0x7fffffff;
        }
        else {
          v5 = (unsigned int)v6 - 2;
        }
LABEL_14001fc25:
        if (var_28.f_18 != 0) {
          v8 = (int *)&var_28.f_0->f_3a8;
          *v8 &= 0xfffffffdU;
        }
      }
      else {
        v9 = sub_140013f38();
        *v9 = 22;
        sub_140013e18();
        v5 = 0x7fffffff;
      }
      return v5;
    }
  }
  v10 = sub_140013f38();
  *v10 = 22;
  sub_140013e18();
  return 0x7fffffff;
}

// function at 0x1fc70, read from the machine it runs on

__int64 sub_14001fc70(_QWORD a1, _QWORD a2, unsigned __int64 a3, _QWORD a4)
{
  typedef struct {
    struct_267 *f_0;
    struct_266 *f_8;
    unsigned __int8 unknown_10[8];
    unsigned __int8 f_18;
    unsigned __int8 unknown_19[15];
  } LocalFrame;
  unsigned int v1;
  struct_266 *v2;
  __int64 v3;
  __int64 v4;
  __int64 v5;
  int *v6;
  int *v7;
  int *v8;
  int *v9;
  LocalFrame frame;

  sub_14000bfcc(&frame, a4);
  if (a3 == 0) {
    v1 = 0;
  }
  else {
    // never ran
    if (a1 != 0) {
      if (a2 != 0) {
        if (a3 < 0x80000000ULL) {
          v2 = frame.f_8;
          v3 = v2->f_130;
          if (v3 == 0) {
            v4 = sub_14001ef4c(a1, a2, a3,(void **)&frame.f_8);
            v1 = (int)v4;
            goto LABEL_14001fd45;
          }
          v5 = sub_140021184((void **)&frame.f_8, v3, 4097, a1,(int)a3, a2,(int)a3, v2->f_14);
          if ((int)v5 == 0) {
            v6 = sub_140013f38();
            *v6 = 22;
            v1 = 0x7fffffff;
            goto LABEL_14001fd45;
          }
          v1 = (int)v5 - 2;
          goto LABEL_14001fd45;
        }
        v7 = sub_140013f38();
        *v7 = 22;
        sub_140013e18();
        v1 = 0x7fffffff;
        goto LABEL_14001fd45;
      }
    }
    v8 = sub_140013f38();
    *v8 = 22;
    sub_140013e18();
    v1 = 0x7fffffff;
  }
LABEL_14001fd45:
  if (frame.f_18 == 0) {
    return v1;
  }
  v9 = (int *)&frame.f_0->f_3a8;
  *v9 &= 0xfffffffdU;
  return v1;
}

// function at 0x1fdd0, read from the machine it runs on

__int64 sub_14001fdd0(_BYTE *a1, unsigned __int8 *a2, unsigned __int64 a3, _QWORD a4)
{
  void *v1;
  unsigned __int8 *v2;
  __int64 v3;
  __int64 v4;
  unsigned __int8 *v5;
  unsigned __int8 *v6;
  __int64 v7;
  unsigned __int8 *v8;
  __int64 v9;
  unsigned __int8 *v10;
  unsigned __int8 v11;

  if (a1 >= a2) {
    return 0;
  }
  v1 = (void *)(a1 + a3);
  v2 = a2;
  v3 = a3;
  v4 = a4;
  do {
    v5 = a1;
    // never ran
    if (a2 >= a1 + a3) {
      v6 = (_BYTE *)v1;
      while (true) {
        if (a2 < v6) {
          v2 = (_BYTE *)0x0;
          v4 = 0;
          break;
        }
        (*(code *)(*(__int64 *)&off_140023320))(a4, v2, v3, v4);
        v7 = (*(code *)a4)(v6, v5);
        v5 = (_BYTE *)((int)v7 > 0 ? (__int64)v6 : (__int64)v5);
        v6 += a3;
        v2 = (_BYTE *)0x0;
        v3 = 0;
        v4 = 0;
      }
    }
    if (v5 == a2) {
      v3 = a3;
      v8 = a2;
    }
    else if (a3 == 0) {
      v3 = a3;
      v8 = a2;
    }
    else {
      v8 = a2;
      v9 = a3;
      while (true) {
        v10 = v8 + ((__int64)v5 - (__int64)a2);
        v11 = *v10;
        *v10 = *v8;
        *v8 = v11;
        v8++;
        v3 = v9 - 1;
        if (v9 == 1) {
          v2 = (_BYTE *)(unsigned __int64)v11;
          break;
        }
        v9 = v3;
      }
    }
    a2 = (_BYTE *)((__int64)a2 - a3);
  } while (a1 < a2);
  return (__int64)v8;
}

// function at 0x1fea0, read from the machine it runs on

static unsigned __int8 * part1_FUN_14001fea0(_BYTE *a1, unsigned __int8 *a2, __int64 *a3, __int64 a4)
{
  unsigned __int8 v1;
  __int64 v2;

  v1 = *a1;
  *a1 = *a2;
  *a2 = v1;
  a2++;
  v2 = a4 - 1;
  *a3 = v2;
  return a2;
}


__int64 sub_14001fea0(_BYTE *a1, unsigned __int64 a2, unsigned __int64 a3, _QWORD a4)
{
  __int64 v1;
  int *v2;
  __int64 v3;
  unsigned __int8 *v4;
  __int64 v5;
  __int64 v6;
  unsigned __int64 v7;
  __int64 v8;
  __int64 v9;
  unsigned __int8 *v10;
  unsigned __int64 v11;
  __int64 v12;
  unsigned __int8 *v13;
  __int64 v14;
  __int64 v15;
  __int64 v16;
  unsigned __int8 *v17;
  __int64 v18;
  unsigned __int8 *v19;
  __int64 v20;
  __int64 v21;
  __int64 v22;
  unsigned __int8 *v23;
  __int64 v24;
  unsigned __int8 *v25;
  __int64 v26;
  unsigned __int8 *v27;
  unsigned __int8 *v28;
  unsigned __int8 *v29;
  __int64 v30;
  unsigned __int8 *v31;
  unsigned __int8 *v32;
  __int64 v33;
  __int64 v34;
  __int64 v35;
  unsigned __int8 *v36;
  __int64 v37;
  unsigned __int8 *v38;
  __int64 v39;
  unsigned __int8 *v40;
  unsigned __int8 *v41;
  unsigned __int8 *v42;
  _BYTE var_458 [1112];

  v1 = qword_140033010 ^ (__int64)var_458;
  *(__int64 *)((__int64)var_458 + 0x400) = v1;
  if (a1 == (_BYTE *)0x0 && a2 != 0) {
    v2 = sub_140013f38();
    *v2 = 22;
    return sub_140013e18();
  }
  if (a3 != 0) {
    // never ran
    if (a4 != 0) {
      if (a2 < 2) {
        return v1;
      }
      v3 = 0;
      v4 = a1 + (a2 - 1) * a3;
      v5 = a3;
      v6 = a4;
      while (true) {
        v7 = ((unsigned __int64)v4 - (unsigned __int64)a1) / a3 + 1;
        if (v7 < 9) {
          v8 = sub_14001fdd0(a1, v4, a3, a4);
          v9 = v3;
          v5 = 0;
          v6 = 0;
        }
        else {
          v10 = a1 + (v7 >> 1) * a3;
          v11 = (unsigned __int64)v4 - (unsigned __int64)a1;
          (*(code *)(*(__int64 *)&off_140023320))(a4, v11 % a3, v5, v6,*(__int64 *)((__int64)var_458 + 0x20),*(__int64 *)((__int64)var_458 + 0x28),*(__int64 *)((__int64)var_458 + 0x30),*(__int64 *)((__int64)var_458 + 0x38),*(__int64 *)((__int64)var_458 + 0x40),*(__int64 *)((__int64)var_458 + 0x48),*(__int64 *)((__int64)var_458 + 0x50),*(__int64 *)((__int64)var_458 + 0x58));
          v12 = (*(code *)a4)(a1, a1 + (v11 / a3 + 1 >> 1) * a3, 0, 0,*(__int64 *)((__int64)var_458 + 0x20),*(__int64 *)((__int64)var_458 + 0x28),*(__int64 *)((__int64)var_458 + 0x30),*(__int64 *)((__int64)var_458 + 0x38),*(__int64 *)((__int64)var_458 + 0x40),*(__int64 *)((__int64)var_458 + 0x48),*(__int64 *)((__int64)var_458 + 0x50),*(__int64 *)((__int64)var_458 + 0x58));
          if ((int)v12 < 1) {
            v13 = (_BYTE *)0x0;
            v14 = 0;
            v15 = 0;
          }
          else {
            v13 = v10;
            if (a1 == a1 + (((unsigned __int64)v4 - (unsigned __int64)a1) / a3 + 1 >> 1) * a3) {
              v14 = a3;
              v15 = 0;
            }
            else {
              v16 = a3;
              while (true) {
                v17 = (_BYTE *)((__int64)v13 - (((unsigned __int64)v4 - (unsigned __int64)a1) / a3 + 1 >> 1) * a3);
                v13 = part1_FUN_14001fea0(v17, v13,&v14, v16);
                if (v16 == 1) {
                  v15 = (__int64)a1 - (__int64)v10;
                  break;
                }
                v16 = v14;
              }
            }
          }
          (*(code *)(*(__int64 *)&off_140023320))(a4, v13, v14, v15,*(__int64 *)((__int64)var_458 + 0x20),*(__int64 *)((__int64)var_458 + 0x28),*(__int64 *)((__int64)var_458 + 0x30),*(__int64 *)((__int64)var_458 + 0x38),*(__int64 *)((__int64)var_458 + 0x40),*(__int64 *)((__int64)var_458 + 0x48),*(__int64 *)((__int64)var_458 + 0x50),*(__int64 *)((__int64)var_458 + 0x58));
          v18 = (*(code *)a4)(a1, v4, 0, 0,*(__int64 *)((__int64)var_458 + 0x20),*(__int64 *)((__int64)var_458 + 0x28),*(__int64 *)((__int64)var_458 + 0x30),*(__int64 *)((__int64)var_458 + 0x38),*(__int64 *)((__int64)var_458 + 0x40),*(__int64 *)((__int64)var_458 + 0x48),*(__int64 *)((__int64)var_458 + 0x50),*(__int64 *)((__int64)var_458 + 0x58));
          if ((int)v18 < 1) {
            v19 = (_BYTE *)0x0;
            v20 = 0;
            v21 = 0;
          }
          else {
            v19 = v4;
            if (a1 == v4) {
              v20 = a3;
              v21 = 0;
            }
            else {
              v22 = a3;
              while (true) {
                v23 = v19 + ((__int64)a1 - (__int64)v4);
                v19 = part1_FUN_14001fea0(v23, v19,&v20, v22);
                if (v22 == 1) {
                  v21 = (__int64)a1 - (__int64)v4;
                  break;
                }
                v22 = v20;
              }
            }
          }
          (*(code *)(*(__int64 *)&off_140023320))(a4, v19, v20, v21,*(__int64 *)((__int64)var_458 + 0x20),*(__int64 *)((__int64)var_458 + 0x28),*(__int64 *)((__int64)var_458 + 0x30),*(__int64 *)((__int64)var_458 + 0x38),*(__int64 *)((__int64)var_458 + 0x40),*(__int64 *)((__int64)var_458 + 0x48),*(__int64 *)((__int64)var_458 + 0x50),*(__int64 *)((__int64)var_458 + 0x58));
          v24 = (*(code *)a4)(a1 + (((unsigned __int64)v4 - (unsigned __int64)a1) / a3 + 1 >> 1) * a3, v4, 0, 0,*(__int64 *)((__int64)var_458 + 0x20),*(__int64 *)((__int64)var_458 + 0x28),*(__int64 *)((__int64)var_458 + 0x30),*(__int64 *)((__int64)var_458 + 0x38),*(__int64 *)((__int64)var_458 + 0x40),*(__int64 *)((__int64)var_458 + 0x48),*(__int64 *)((__int64)var_458 + 0x50),*(__int64 *)((__int64)var_458 + 0x58));
          if ((int)v24 < 1) {
            v5 = 0;
            v6 = 0;
            v25 = (_BYTE *)0x0;
          }
          else if (a1 + (((unsigned __int64)v4 - (unsigned __int64)a1) / a3 + 1 >> 1) * a3 == v4) {
            v5 = a3;
            v6 = 0;
            v25 = v4;
          }
          else {
            v25 = v4;
            v26 = a3;
            while (true) {
              v27 = v25 + ((__int64)(a1 + (((unsigned __int64)v4 - (unsigned __int64)a1) / a3 + 1 >> 1) * a3) - (__int64)v4);
              v25 = part1_FUN_14001fea0(v27, v25,&v5, v26);
              if (v26 == 1) {
                v6 = (__int64)v10 - (__int64)v4;
                break;
              }
              v26 = v5;
            }
          }
          v28 = a1;
          v29 = v4;
          while (true) {
            if (v28 < v10) {
              while (true) {
                if (v28 + a3 >= v10) {
                  v28 += a3;
                  break;
                }
                v28 += a3;
                (*(code *)(*(__int64 *)&off_140023320))(a4, v25, v5, v6,*(__int64 *)((__int64)var_458 + 0x20),*(__int64 *)((__int64)var_458 + 0x28),*(__int64 *)((__int64)var_458 + 0x30),*(__int64 *)((__int64)var_458 + 0x38),*(__int64 *)((__int64)var_458 + 0x40),*(__int64 *)((__int64)var_458 + 0x48),*(__int64 *)((__int64)var_458 + 0x50),*(__int64 *)((__int64)var_458 + 0x58));
                v30 = (*(code *)a4)(v28, v10, 0, 0,*(__int64 *)((__int64)var_458 + 0x20),*(__int64 *)((__int64)var_458 + 0x28),*(__int64 *)((__int64)var_458 + 0x30),*(__int64 *)((__int64)var_458 + 0x38),*(__int64 *)((__int64)var_458 + 0x40),*(__int64 *)((__int64)var_458 + 0x48),*(__int64 *)((__int64)var_458 + 0x50),*(__int64 *)((__int64)var_458 + 0x58));
                v5 = 0;
                v6 = 0;
                v25 = (_BYTE *)0x0;
                if ((int)v30 >= 1) {
                  v31 = v29;
                  v5 = 0;
                  v6 = 0;
                  v25 = (_BYTE *)0x0;
                  goto LABEL_140020086;
                }
              }
            }
            while (true) {
              v32 = v28 + a3;
              if (v4 < v32) {
                v28 = v32;
                v31 = v29;
                break;
              }
              (*(code *)(*(__int64 *)&off_140023320))(a4, v25, v5, v6,*(__int64 *)((__int64)var_458 + 0x20),*(__int64 *)((__int64)var_458 + 0x28),*(__int64 *)((__int64)var_458 + 0x30),*(__int64 *)((__int64)var_458 + 0x38),*(__int64 *)((__int64)var_458 + 0x40),*(__int64 *)((__int64)var_458 + 0x48),*(__int64 *)((__int64)var_458 + 0x50),*(__int64 *)((__int64)var_458 + 0x58));
              v33 = (*(code *)a4)(v28 + a3, v10, 0, 0,*(__int64 *)((__int64)var_458 + 0x20),*(__int64 *)((__int64)var_458 + 0x28),*(__int64 *)((__int64)var_458 + 0x30),*(__int64 *)((__int64)var_458 + 0x38),*(__int64 *)((__int64)var_458 + 0x40),*(__int64 *)((__int64)var_458 + 0x48),*(__int64 *)((__int64)var_458 + 0x50),*(__int64 *)((__int64)var_458 + 0x58));
              v28 = v32;
              v5 = 0;
              v6 = 0;
              v25 = (_BYTE *)0x0;
              if ((int)v33 >= 1) {
                v28 = v32;
                v31 = v29;
                v5 = 0;
                v6 = 0;
                v25 = (_BYTE *)0x0;
                break;
              }
            }
LABEL_140020086:
            while (true) {
              v29 = (_BYTE *)((__int64)v31 - a3);
              if (v10 >= v29) {
                break;
              }
              (*(code *)(*(__int64 *)&off_140023320))(a4, v25, v5, v6,*(__int64 *)((__int64)var_458 + 0x20),*(__int64 *)((__int64)var_458 + 0x28),*(__int64 *)((__int64)var_458 + 0x30),*(__int64 *)((__int64)var_458 + 0x38),*(__int64 *)((__int64)var_458 + 0x40),*(__int64 *)((__int64)var_458 + 0x48),*(__int64 *)((__int64)var_458 + 0x50),*(__int64 *)((__int64)var_458 + 0x58));
              v34 = (*(code *)a4)((__int64)v31 - a3, v10, 0, 0,*(__int64 *)((__int64)var_458 + 0x20),*(__int64 *)((__int64)var_458 + 0x28),*(__int64 *)((__int64)var_458 + 0x30),*(__int64 *)((__int64)var_458 + 0x38),*(__int64 *)((__int64)var_458 + 0x40),*(__int64 *)((__int64)var_458 + 0x48),*(__int64 *)((__int64)var_458 + 0x50),*(__int64 *)((__int64)var_458 + 0x58));
              if ((int)v34 < 1) {
                v5 = 0;
                v6 = 0;
                v25 = (_BYTE *)0x0;
                goto LABEL_1400200a4;
              }
              v31 = v29;
              v5 = 0;
              v6 = 0;
              v25 = (_BYTE *)0x0;
            }
LABEL_1400200a4:
            if ((unsigned __int64)v31 - a3 < (unsigned __int64)v28) {
              break;
            }
            if ((__int64)v28 == (__int64)v31 - a3) {
              v5 = a3;
              v25 = v29;
            }
            else {
              v25 = v29;
              v35 = a3;
              while (true) {
                v36 = v25 + ((__int64)v28 - ((__int64)v31 - a3));
                v25 = part1_FUN_14001fea0(v36, v25,&v5, v35);
                if (v35 == 1) {
                  v6 = (__int64)v28 - (__int64)v29;
                  break;
                }
                v35 = v5;
              }
            }
            if ((__int64)v10 == (__int64)v31 - a3) {
              v10 = v28;
            }
          }
          if (v10 < v31) {
            while (true) {
              if ((unsigned __int64)v10 >= (unsigned __int64)v31 - a3) {
                v31 = (_BYTE *)((__int64)v31 - a3);
                break;
              }
              v31 = (_BYTE *)((__int64)v31 - a3);
              (*(code *)(*(__int64 *)&off_140023320))(a4, v25, v5, v6,*(__int64 *)((__int64)var_458 + 0x20),*(__int64 *)((__int64)var_458 + 0x28),*(__int64 *)((__int64)var_458 + 0x30),*(__int64 *)((__int64)var_458 + 0x38),*(__int64 *)((__int64)var_458 + 0x40),*(__int64 *)((__int64)var_458 + 0x48),*(__int64 *)((__int64)var_458 + 0x50),*(__int64 *)((__int64)var_458 + 0x58));
              v37 = (*(code *)a4)(v31, v10, 0, 0,*(__int64 *)((__int64)var_458 + 0x20),*(__int64 *)((__int64)var_458 + 0x28),*(__int64 *)((__int64)var_458 + 0x30),*(__int64 *)((__int64)var_458 + 0x38),*(__int64 *)((__int64)var_458 + 0x40),*(__int64 *)((__int64)var_458 + 0x48),*(__int64 *)((__int64)var_458 + 0x50),*(__int64 *)((__int64)var_458 + 0x58));
              v5 = 0;
              v6 = 0;
              v25 = (_BYTE *)0x0;
              if ((int)v37 != 0) {
                v38 = v31;
                v5 = 0;
                v6 = 0;
                goto LABEL_140020132;
              }
            }
          }
          while (true) {
            v38 = (_BYTE *)((__int64)v31 - a3);
            if (a1 >= v38) {
              break;
            }
            (*(code *)(*(__int64 *)&off_140023320))(a4, v25, v5, v6,*(__int64 *)((__int64)var_458 + 0x20),*(__int64 *)((__int64)var_458 + 0x28),*(__int64 *)((__int64)var_458 + 0x30),*(__int64 *)((__int64)var_458 + 0x38),*(__int64 *)((__int64)var_458 + 0x40),*(__int64 *)((__int64)var_458 + 0x48),*(__int64 *)((__int64)var_458 + 0x50),*(__int64 *)((__int64)var_458 + 0x58));
            v39 = (*(code *)a4)((__int64)v31 - a3, v10, 0, 0,*(__int64 *)((__int64)var_458 + 0x20),*(__int64 *)((__int64)var_458 + 0x28),*(__int64 *)((__int64)var_458 + 0x30),*(__int64 *)((__int64)var_458 + 0x38),*(__int64 *)((__int64)var_458 + 0x40),*(__int64 *)((__int64)var_458 + 0x48),*(__int64 *)((__int64)var_458 + 0x50),*(__int64 *)((__int64)var_458 + 0x58));
            v31 = v38;
            v5 = 0;
            v6 = 0;
            v25 = (_BYTE *)0x0;
            if ((int)v39 != 0) {
              v5 = 0;
              v6 = 0;
              break;
            }
          }
LABEL_140020132:
          v8 = (__int64)v38 - (__int64)a1;
          if (v8 < (__int64)v4 - (__int64)v28) {
            if (v28 < v4) {
              v40 = (_BYTE *)(v3 * 8 + (__int64)var_458);
              *(void **)(v40 + 32) = (void *)v28;
              *(void **)(v40 + 528) = (void *)v4;
              v3++;
            }
            v4 = v38;
            if (a1 < v38) {
              continue;
            }
          }
          else {
            if (a1 < v38) {
              v41 = (_BYTE *)(v3 * 8 + (__int64)var_458);
              *(void **)(v41 + 32) = (void *)a1;
              *(void **)(v41 + 528) = (void *)v38;
              v3++;
            }
            a1 = v28;
            if (v28 < v4) {
              continue;
            }
          }
          v9 = v3;
        }
        v3 = v9 - 1;
        if (v3 < 0) {
          break;
        }
        v42 = (_BYTE *)(v9 * 8 + (__int64)var_458);
        a1 = (_BYTE *)*(void **)(v42 + 24);
        v4 = (_BYTE *)*(void **)(v42 + 520);
      }
      return v8;
    }
  }
  v2 = sub_140013f38();
  *v2 = 22;
  return sub_140013e18();
}

// function at 0x201d4, read from the machine it runs on

__int64 sub_1400201d4(_BYTE *a1, __int64 a2, __int64 a3, __int64 a4)
{
  unsigned __int8 *v1;
  __int64 v2;
  unsigned __int8 v3;
  __int64 v4;
  unsigned __int8 *v5;
  __int64 v6;
  __int64 v7;
  unsigned __int8 v8;
  __int64 v9;
  int *v10;
  int v11;

  if (a4 == 0) {
    if (a1 == (_BYTE *)0x0) {
      if (a2 == 0) {
        return 0;
      }
      goto LABEL_1400201f3;
    }
  }
  else if (a1 == (_BYTE *)0x0) {
    goto LABEL_1400201f3;
  }
  if (a2 != 0) {
    // never ran
    if (a4 == 0) {
      *a1 = 0;
      return 0;
    }
    if (a3 != 0) {
      if (a4 == -1) {
        v1 = a1;
        v2 = a2;
        while (true) {
          v3 = v1[a3 - (__int64)a1];
          *v1 = v3;
          if (v3 == 0) {
            v4 = v2;
            break;
          }
          v4 = v2 - 1;
          if (v2 == 1) {
            break;
          }
          v1++;
          v2 = v4;
        }
      }
      else {
        v5 = a1;
        v6 = a2;
        v7 = a4;
        while (true) {
          v8 = v5[a3 - (__int64)a1];
          *v5 = v8;
          if (v8 == 0) {
            break;
          }
          v4 = v6 - 1;
          if (v6 == 1) {
            v9 = v7;
            goto LABEL_140020273;
          }
          v9 = v7 - 1;
          if (v7 == 1) {
            goto LABEL_140020273;
          }
          v5++;
          v6 = v4;
          v7 = v9;
        }
        v4 = v6;
        v9 = v7;
LABEL_140020273:
        if (v9 == 0) {
          v5[1] = 0;
        }
      }
      if (v4 != 0) {
        return 0;
      }
      if (a4 == -1) {
        a1[a2 - 1] = 0;
        return 80;
      }
      *a1 = 0;
      v10 = sub_140013f38();
      v11 = 34;
      *v10 = v11;
      sub_140013e18();
      return (unsigned __int8)v11;
    }
    *a1 = 0;
  }
LABEL_1400201f3:
  v10 = sub_140013f38();
  v11 = 22;
  *v10 = v11;
  sub_140013e18();
  return (unsigned __int8)v11;
}

// function at 0x20380, read from the machine it runs on

__int64 sub_140020380(void)
{
  __int64 file_handle;

  file_handle = CreateFileW(&unk_14002df48, 0x40000000, 3, 0, 3LL, 0LL, 0LL);
  qword_140033ae0 = file_handle;
  return file_handle;
}

// function at 0x20b2c, read from the machine it runs on

__int64 sub_140020b2c(_QWORD a1, int a2, _QWORD a3, int a4, _QWORD a5, int a6)
{
  __int64 v1;

  if (a4 >= 1) {
    // never ran
    v1 = sub_14000a7cc(a3,(__int64)a4);
    if ((int)v1 < a4) {
      a4 = (int)v1 + 1;
    }
    else {
      a4 = (int)v1;
    }
  }
  return sub_140016510(a1, a2, a3, a4, a5, a6, 0LL, 0LL, 0LL);
}

// function at 0x20bb4, read from the machine it runs on
// a way not written: it depends on what nobody knows
// UNRECOVERED
// function at 0x20d30, read from the machine it runs on

__int64 sub_140020d30(_QWORD a1, int a2, _QWORD a3, int a4, _QWORD a5, int a6)
{
  __int64 v1;
  __int64 v2;

  if (a4 >= 1) {
    // never ran
    v1 = sub_14000a7cc(a3,(__int64)a4);
    a4 = (int)v1;
  }
  if (a6 >= 1) {
    // never ran
    v2 = sub_14000a7cc(a5,(__int64)a6);
    a6 = (int)v2;
  }
  if (a4 != 0 && a6 != 0) {
    return sub_1400161ac(a1, a2, a3, a4, a5, a6, 0LL, 0LL, 0LL);
  }
  return (unsigned __int64)(a4 == a6 ? 2 : a4 - a6 < 0 ? 1 : 3);
}

// function at 0x20df0, read from the machine it runs on

static unsigned __int64 part1_FUN_140020df0(__int64 a1)
{
  unsigned __int64 v1;
  unsigned __int64 v2;
  unsigned __int64 v3;
  unsigned __int64 v4;
  unsigned __int64 v5;
  unsigned __int64 v6;
  unsigned __int64 v7;
  unsigned __int64 v8;

  v1 = (unsigned __int64)(int)a1 * 2;
  v2 = v1 + 16;
  v3 = -(unsigned __int64)(v1 < v2);
  v4 = v3 & v2;
  if (v4 + 15 < v4) {
    v5 = 0xffffffffffffff0ULL;
  }
  else {
    v6 = (unsigned __int64)(int)a1 * 2;
    v7 = v6 + 16;
    v8 = -(unsigned __int64)(v6 < v7);
    v5 = (v8 & v7) + 15;
  }
  return v5;
}


__int64 sub_140020df0(void **a1, _QWORD a2, int a3, unsigned __int8 *a4, int a5, unsigned __int8 *a6, int a7, unsigned int a8)
{
  typedef struct {
    int f_0;
    unsigned __int8 unknown_4[4];
    __int64 f_8;
    int f_10;
    unsigned __int8 unknown_14[2];
    unsigned __int8 f_16;
    unsigned __int8 unknown_17[17];
    __int64 f_28;
    unsigned __int8 unknown_30[72];
  } LocalFrame;
  unsigned __int8 *v1;
  __int64 v2;
  __int64 v3;
  __int64 v4;
  unsigned __int8 v5;
  unsigned __int8 v6;
  unsigned __int8 v7;
  unsigned __int8 v8;
  __int64 length;
  unsigned __int64 v10;
  unsigned __int64 v11;
  unsigned __int64 v12;
  int *v13;
  unsigned __int64 v14;
  unsigned __int64 v15;
  unsigned __int64 v16;
  unsigned __int64 v17;
  unsigned __int64 v18;
  unsigned __int64 v19;
  unsigned __int64 v20;
  __int64 length2;
  __int64 v22;
  unsigned __int64 v23;
  unsigned __int64 v24;
  unsigned __int64 v25;
  int *v26;
  unsigned __int64 v27;
  unsigned __int64 v28;
  unsigned __int64 v29;
  unsigned __int64 v30;
  unsigned __int64 v31;
  unsigned __int64 v32;
  unsigned __int64 v33;
  __int64 length3;
  __int64 v35;
  unsigned int v36;
  LocalFrame frame;

  v1 = (_BYTE *)&frame.f_16;
  frame.f_28 = qword_140033010 ^ (__int64)&frame;
  frame.f_0 = a3;
  frame.f_8 = a2;
  if (a5 < 1) {
    if (a5 < -1) {
      return 0;
    }
  }
  else {
    // never ran
    v2 = sub_1400203dc(a4,(__int64)a5);
    a5 = (int)v2;
  }
  if (a7 < 1) {
    if (a7 < -1) {
      return 0;
    }
  }
  else {
    // never ran
    v3 = sub_1400203dc(a6,(__int64)a7);
    a7 = (int)v3;
  }
  if (a8 == 0) {
    // never ran
    a8 = *(int *)((__int64)*a1 + 0xc);
  }
  if (a5 == 0 || a7 == 0) {
    if (a5 != a7) {
      // never ran
      if (a7 < 2) {
        if (a5 < 2) {
          v4 = GetCPInfo((unsigned __int64)a8,(int *)&frame.f_10);
          if ((int)v4 == 0) {
            return 0;
          }
          if (a5 < 1) {
            if (a7 < 1) {
              goto LABEL_140020f33;
            }
            if ((unsigned int)frame.f_10 < 2) {
              return 1;
            }
            v5 = *v1 == 0;
            while (v5 == 0) {
              if (v1[1] == 0) {
                return 1;
              }
              v6 = *a6;
              if (v6 >= *v1 && v1[1] >= v6) {
                return 2;
              }
              v1 += 2;
              v5 = *v1 == 0;
            }
            return 1;
          }
          if ((unsigned int)frame.f_10 >= 2) {
            v7 = *v1 == 0;
            while (v7 == 0) {
              if (v1[1] == 0) {
                break;
              }
              v8 = *a4;
              if (v8 >= *v1 && v1[1] >= v8) {
                return 2;
              }
              v1 += 2;
              v7 = *v1 == 0;
            }
          }
        }
        return 3;
      }
      return 1;
    }
    return 2;
  }
LABEL_140020f33:
  length = MultiByteToWideChar((unsigned __int64)a8, 9, a4,(unsigned __int64)(unsigned int)a5, 0LL, 0LL);
  if ((int)length != 0) {
    // never ran
    v10 = (unsigned __int64)(int)length * 2;
    v11 = v10 + 16;
    v12 = -(unsigned __int64)(v10 < v11);
    if ((v11 & v12) == 0) {
      v13 = (int *)0x0;
    }
    else {
      v14 = (unsigned __int64)(int)length * 2;
      v15 = v14 + 16;
      v16 = -(unsigned __int64)(v14 < v15);
      if ((v16 & v15) < 1025) {
        v17 = part1_FUN_140020df0(length);
        v13 = (int *)(unsigned __int64)_alloca(v17 & 0xfffffffffffffff0ULL);
        *v13 = 52428;
      }
      else {
        v18 = (unsigned __int64)(int)length * 2;
        v19 = v18 + 16;
        v20 = -(unsigned __int64)(v18 < v19);
        v13 = sub_140013028(v20 & v19);
        if (v13 == (int *)0x0) {
          goto LABEL_140020fef;
        }
        *v13 = 56797;
      }
      v13 += 4;
    }
LABEL_140020fef:
    if (v13 != (int *)0x0) {
      length2 = MultiByteToWideChar((unsigned __int64)a8, 1, a4,(unsigned __int64)(unsigned int)a5);
      if ((int)length2 != 0) {
        v22 = MultiByteToWideChar((unsigned __int64)a8, 9, a6,(unsigned __int64)(unsigned int)a7, 0LL, 0LL);
        if ((int)v22 != 0) {
          v23 = (unsigned __int64)(int)v22 * 2;
          v24 = v23 + 16;
          v25 = -(unsigned __int64)(v23 < v24);
          if ((v24 & v25) == 0) {
            v26 = (int *)0x0;
          }
          else {
            v27 = (unsigned __int64)(int)v22 * 2;
            v28 = v27 + 16;
            v29 = -(unsigned __int64)(v27 < v28);
            if ((v29 & v28) < 1025) {
              v30 = part1_FUN_140020df0(v22);
              v26 = (int *)(unsigned __int64)_alloca(v30 & 0xfffffffffffffff0ULL);
              *v26 = 52428;
            }
            else {
              v31 = (unsigned __int64)(int)v22 * 2;
              v32 = v31 + 16;
              v33 = -(unsigned __int64)(v31 < v32);
              v26 = sub_140013028(v33 & v32);
              if (v26 == (int *)0x0) {
                goto LABEL_1400210d8;
              }
              *v26 = 56797;
            }
            v26 += 4;
          }
LABEL_1400210d8:
          if (v26 != (int *)0x0) {
            length3 = MultiByteToWideChar((unsigned __int64)a8, 1, a6,(unsigned __int64)(unsigned int)a7, v26,(unsigned __int64)(unsigned int)v22);
            if ((int)length3 != 0) {
              v35 = sub_1400161ac(frame.f_8, frame.f_0, v13,(int)length, v26,(int)v22, 0LL, 0LL, 0LL);
              v36 = (int)v35;
              goto LABEL_140021133;
            }
          }
          v36 = 0;
LABEL_140021133:
          if (v26 == (int *)0x0) {
            goto LABEL_14002114d;
          }
          if (v26[-4] != 56797) {
            goto LABEL_14002114d;
          }
          sub_140012fe8(v26 - 4);
          goto LABEL_14002114d;
        }
      }
    }
    v36 = 0;
LABEL_14002114d:
    if (v13 != (int *)0x0 && v13[-4] == 56797) {
      sub_140012fe8(v13 - 4);
    }
    return v36;
  }
  return 0;
}

// function at 0x21184, read from the machine it runs on

__int64 sub_140021184(_QWORD a1, _QWORD a2, int a3, _QWORD a4, int a5, _QWORD a6, int a7, int a8)
{
  typedef struct {
    struct_272 *f_0;
    unsigned __int8 unknown_8[16];
    unsigned __int8 f_18;
    unsigned __int8 unknown_19[15];
  } LocalFrame;
  __int64 v1;
  int *v2;
  LocalFrame frame;

  sub_14000bfcc(&frame, a1);
  v1 = sub_140020df0((__int64)&frame + 8, a2, a3, a4, a5, a6, a7, a8);
  if (frame.f_18 == 0) {
    return v1;
  }
  v2 = (int *)&frame.f_0->f_3a8;
  *v2 &= 0xfffffffdU;
  return v1;
}

// machine code of fidler.exe: 480 written of 519
//   not written: sub_8860: it depends on a register nobody gives it
//   not written: sub_899c: it depends on what nobody knows
//   not written: sub_d4f4: it depends on what nobody knows
//   not written: sub_159e4: it depends on a register nobody gives it
//   not written: sub_20bb4: it depends on what nobody knows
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
// code in memory of no module (allocated, unpacked or generated while it ran): 0 written of 1
//   not written: region 0x7ffe6c1a0000, 2 blocks ran: not part of this answer (ProtoPseudo <recording> --module memory:0x7ffe6c1a0000)
// other modules where code ran: 0 written of 10
//   not written: 10 modules of Windows: they are not the program: not read
