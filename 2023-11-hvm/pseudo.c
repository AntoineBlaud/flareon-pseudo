#define CloseHandle CloseHandle_of_headers
#define CreateFileW CreateFileW_of_headers
#define DeleteCriticalSection DeleteCriticalSection_of_headers
#define EnterCriticalSection EnterCriticalSection_of_headers
#define ExitProcess ExitProcess_of_headers
#define FindResourceA FindResourceA_of_headers
#define FlushFileBuffers FlushFileBuffers_of_headers
#define FreeEnvironmentStringsW FreeEnvironmentStringsW_of_headers
#define FreeLibrary FreeLibrary_of_headers
#define GetACP GetACP_of_headers
#define GetCPInfo GetCPInfo_of_headers
#define GetCommandLineA GetCommandLineA_of_headers
#define GetCommandLineW GetCommandLineW_of_headers
#define GetConsoleMode GetConsoleMode_of_headers
#define GetConsoleOutputCP GetConsoleOutputCP_of_headers
#define GetCurrentProcess GetCurrentProcess_of_headers
#define GetCurrentProcessId GetCurrentProcessId_of_headers
#define GetCurrentThreadId GetCurrentThreadId_of_headers
#define GetEnvironmentStringsW GetEnvironmentStringsW_of_headers
#define GetFileSizeEx GetFileSizeEx_of_headers
#define GetFileType GetFileType_of_headers
#define GetLastError GetLastError_of_headers
#define GetModuleFileNameW GetModuleFileNameW_of_headers
#define GetModuleHandleA GetModuleHandleA_of_headers
#define GetModuleHandleExW GetModuleHandleExW_of_headers
#define GetModuleHandleW GetModuleHandleW_of_headers
#define GetOEMCP GetOEMCP_of_headers
#define GetProcAddress GetProcAddress_of_headers
#define GetProcessHeap GetProcessHeap_of_headers
#define GetStartupInfoW GetStartupInfoW_of_headers
#define GetStdHandle GetStdHandle_of_headers
#define GetStringTypeW GetStringTypeW_of_headers
#define GetSystemTimeAsFileTime GetSystemTimeAsFileTime_of_headers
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
#define LoadResource LoadResource_of_headers
#define LockResource LockResource_of_headers
#define MultiByteToWideChar MultiByteToWideChar_of_headers
#define QueryPerformanceCounter QueryPerformanceCounter_of_headers
#define RtlCaptureContext RtlCaptureContext_of_headers
#define RtlLookupFunctionEntry RtlLookupFunctionEntry_of_headers
#define RtlVirtualUnwind RtlVirtualUnwind_of_headers
#define SetFilePointerEx SetFilePointerEx_of_headers
#define SetLastError SetLastError_of_headers
#define SetStdHandle SetStdHandle_of_headers
#define SetUnhandledExceptionFilter SetUnhandledExceptionFilter_of_headers
#define SizeofResource SizeofResource_of_headers
#define TerminateProcess TerminateProcess_of_headers
#define TlsAlloc TlsAlloc_of_headers
#define TlsFree TlsFree_of_headers
#define TlsGetValue TlsGetValue_of_headers
#define TlsSetValue TlsSetValue_of_headers
#define UnhandledExceptionFilter UnhandledExceptionFilter_of_headers
#define VirtualAlloc VirtualAlloc_of_headers
#define VirtualFree VirtualFree_of_headers
#define WHvCreatePartition WHvCreatePartition_of_headers
#define WHvCreateVirtualProcessor WHvCreateVirtualProcessor_of_headers
#define WHvDeletePartition WHvDeletePartition_of_headers
#define WHvDeleteVirtualProcessor WHvDeleteVirtualProcessor_of_headers
#define WHvGetCapability WHvGetCapability_of_headers
#define WHvGetVirtualProcessorRegisters WHvGetVirtualProcessorRegisters_of_headers
#define WHvMapGpaRange WHvMapGpaRange_of_headers
#define WHvRunVirtualProcessor WHvRunVirtualProcessor_of_headers
#define WHvSetPartitionProperty WHvSetPartitionProperty_of_headers
#define WHvSetVirtualProcessorRegisters WHvSetVirtualProcessorRegisters_of_headers
#define WHvSetupPartition WHvSetupPartition_of_headers
#define WideCharToMultiByte WideCharToMultiByte_of_headers
#define WriteConsoleW WriteConsoleW_of_headers
#define WriteFile WriteFile_of_headers
#define calloc calloc_of_headers
#define free free_of_headers
#define _CRT_SECURE_NO_WARNINGS
#include <stdlib.h>
#include <string.h>
#include <wchar.h>
#include <intrin.h>
#include <stdarg.h>
#include <stdbool.h>
#include <stdint.h>

#undef CloseHandle
#undef CreateFileW
#undef DeleteCriticalSection
#undef EnterCriticalSection
#undef ExitProcess
#undef FindResourceA
#undef FlushFileBuffers
#undef FreeEnvironmentStringsW
#undef FreeLibrary
#undef GetACP
#undef GetCPInfo
#undef GetCommandLineA
#undef GetCommandLineW
#undef GetConsoleMode
#undef GetConsoleOutputCP
#undef GetCurrentProcess
#undef GetCurrentProcessId
#undef GetCurrentThreadId
#undef GetEnvironmentStringsW
#undef GetFileSizeEx
#undef GetFileType
#undef GetLastError
#undef GetModuleFileNameW
#undef GetModuleHandleA
#undef GetModuleHandleExW
#undef GetModuleHandleW
#undef GetOEMCP
#undef GetProcAddress
#undef GetProcessHeap
#undef GetStartupInfoW
#undef GetStdHandle
#undef GetStringTypeW
#undef GetSystemTimeAsFileTime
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
#undef LoadResource
#undef LockResource
#undef MultiByteToWideChar
#undef QueryPerformanceCounter
#undef RtlCaptureContext
#undef RtlLookupFunctionEntry
#undef RtlVirtualUnwind
#undef SetFilePointerEx
#undef SetLastError
#undef SetStdHandle
#undef SetUnhandledExceptionFilter
#undef SizeofResource
#undef TerminateProcess
#undef TlsAlloc
#undef TlsFree
#undef TlsGetValue
#undef TlsSetValue
#undef UnhandledExceptionFilter
#undef VirtualAlloc
#undef VirtualFree
#undef WHvCreatePartition
#undef WHvCreateVirtualProcessor
#undef WHvDeletePartition
#undef WHvDeleteVirtualProcessor
#undef WHvGetCapability
#undef WHvGetVirtualProcessorRegisters
#undef WHvMapGpaRange
#undef WHvRunVirtualProcessor
#undef WHvSetPartitionProperty
#undef WHvSetVirtualProcessorRegisters
#undef WHvSetupPartition
#undef WideCharToMultiByte
#undef WriteConsoleW
#undef WriteFile
#undef calloc
#undef free
typedef uint8_t _BYTE;
typedef uint16_t _WORD;
typedef uint32_t _DWORD;
typedef uint64_t _QWORD;
typedef uint64_t code(); // a function reached through an address: what it takes is not known

typedef struct struct_34 struct_34;
typedef struct struct_38 struct_38;
typedef struct struct_40 struct_40;
typedef struct struct_44 struct_44;
typedef struct struct_45 struct_45;
typedef struct struct_46 struct_46;
typedef struct struct_47 struct_47;
typedef struct struct_49 struct_49;
typedef struct struct_50 struct_50;
typedef struct struct_51 struct_51;
typedef struct struct_53 struct_53;
typedef struct struct_54 struct_54;
typedef struct struct_55 struct_55;
typedef struct struct_57 struct_57;
typedef struct struct_61 struct_61;
typedef struct struct_64 struct_64;
typedef struct struct_66 struct_66;
typedef struct struct_67 struct_67;
typedef struct struct_68 struct_68;
typedef struct struct_69 struct_69;
typedef struct struct_71 struct_71;
typedef struct struct_72 struct_72;
typedef struct struct_73 struct_73;
typedef struct struct_74 struct_74;
typedef struct struct_76 struct_76;
typedef struct struct_77 struct_77;
typedef struct struct_78 struct_78;
typedef struct struct_79 struct_79;
typedef struct struct_81 struct_81;
typedef struct struct_82 struct_82;
typedef struct struct_83 struct_83;
typedef struct struct_84 struct_84;
typedef struct struct_86 struct_86;
typedef struct struct_87 struct_87;
typedef struct struct_88 struct_88;
typedef struct struct_89 struct_89;
typedef struct struct_90 struct_90;
typedef struct struct_92 struct_92;
typedef struct struct_94 struct_94;
typedef struct struct_97 struct_97;
typedef struct struct_98 struct_98;
typedef struct struct_100 struct_100;
typedef struct struct_102 struct_102;
typedef struct struct_104 struct_104;
typedef struct struct_105 struct_105;
typedef struct struct_107 struct_107;
typedef struct struct_108 struct_108;
typedef struct struct_109 struct_109;
typedef struct struct_111 struct_111;
typedef struct struct_112 struct_112;
typedef struct struct_113 struct_113;
typedef struct struct_115 struct_115;
typedef struct struct_116 struct_116;
typedef struct struct_117 struct_117;
typedef struct struct_118 struct_118;
typedef struct struct_119 struct_119;
typedef struct struct_120 struct_120;
typedef struct struct_125 struct_125;
typedef struct struct_126 struct_126;
typedef struct struct_127 struct_127;
typedef struct struct_129 struct_129;
typedef struct struct_130 struct_130;
typedef struct struct_131 struct_131;
typedef struct struct_133 struct_133;
typedef struct struct_134 struct_134;
typedef struct struct_136 struct_136;
typedef struct struct_137 struct_137;
typedef struct struct_138 struct_138;
typedef struct struct_140 struct_140;
typedef struct struct_141 struct_141;
typedef struct struct_142 struct_142;
typedef struct struct_143 struct_143;
typedef struct struct_145 struct_145;
typedef struct struct_146 struct_146;
typedef struct struct_147 struct_147;
typedef struct struct_148 struct_148;
typedef struct struct_149 struct_149;
typedef struct struct_150 struct_150;
typedef struct struct_152 struct_152;
typedef struct struct_153 struct_153;
typedef struct struct_161 struct_161;
typedef struct struct_172 struct_172;
typedef struct struct_174 struct_174;
typedef struct struct_175 struct_175;
typedef struct struct_178 struct_178;
typedef struct struct_180 struct_180;
typedef struct struct_181 struct_181;
typedef struct struct_183 struct_183;
typedef struct struct_188 struct_188;
typedef struct struct_192 struct_192;
typedef struct struct_198 struct_198;

#pragma pack(push, 1)
struct struct_34 { // 24 bytes
  __int64 f_0;
  __int64 f_8;
  __int64 f_10;
};

struct struct_38 { // 24 bytes
  unsigned __int8 unknown_0[8];
  void *f_8;
  char *f_10;
};

struct struct_40 { // 256 bytes
  unsigned __int8 unknown_0[248];
  __int64 f_f8;
};

struct struct_44 { // 64 bytes
  unsigned __int16 f_0;
  unsigned __int8 unknown_2[58];
  int f_3c;
};

struct struct_45 { // 16 bytes
  struct_46 *f_0;
  __int64 f_8;
};

struct struct_46 { // 40 bytes
  int f_0;
  unsigned __int8 unknown_4[20];
  int f_18;
  unsigned __int8 unknown_1c[4];
  int f_20;
  unsigned __int8 unknown_24[4];
};

struct struct_47 { // 128 bytes
  unsigned __int8 unknown_0[120];
  int f_78;
  unsigned __int8 unknown_7c[4];
};

struct struct_49 { // 32 bytes
  struct_50 *f_0;
  struct_79 *f_8;
  struct_79 *f_10;
  unsigned __int8 f_18;
  unsigned __int8 unknown_19[7];
};

struct struct_50 { // 944 bytes
  unsigned __int8 unknown_0[136];
  struct_79 *f_88;
  struct_79 *f_90;
  unsigned __int8 unknown_98[784];
  int f_3a8;
  unsigned __int8 unknown_3ac[4];
};

struct struct_51 { // 16 bytes
  struct_79 *f_0;
  struct_79 *f_8;
};

struct struct_53 { // 40 bytes
  __int64 *f_0;
  __int64 *f_8;
  __int64 *f_10;
  __int64 *f_18;
  __int64 *f_20;
};

struct struct_54 { // 944 bytes
  unsigned __int8 unknown_0[936];
  int f_3a8;
  unsigned __int8 unknown_3ac[4];
};

struct struct_55 { // 1144 bytes
  unsigned __int8 f_0;
  unsigned __int8 unknown_1[7];
  struct_51 *f_8;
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
  char f_41;
  unsigned __int8 unknown_42[6];
  void *f_48;
  int f_50;
  unsigned __int8 f_54;
  unsigned __int8 unknown_55[3];
  unsigned __int8 f_58;
  unsigned __int8 unknown_59[1023];
  __int64 f_458;
  void *f_460;
  struct_90 *f_468;
  int f_470;
  unsigned __int8 unknown_474[4];
};

struct struct_57 { // 72 bytes, several in a row
  unsigned __int8 unknown_0[61];
  unsigned __int8 f_3d;
  unsigned __int8 unknown_3e[10];
};

struct struct_61 { // 24 bytes
  int *f_0;
  int *f_8;
  unsigned __int8 *f_10;
};

struct struct_64 { // 64 bytes
  unsigned __int16 f_0;
  unsigned __int8 unknown_2[58];
  int f_3c;
};

struct struct_66 { // 944 bytes
  unsigned __int8 unknown_0[936];
  int f_3a8;
  unsigned __int8 unknown_3ac[4];
};

struct struct_67 { // 16 bytes
  void **f_0;
  __int64 *f_8;
};

struct struct_68 { // 24 bytes
  __int64 f_0;
  __int64 f_8;
  __int64 f_10;
};

struct struct_69 { // 24 bytes
  void *f_0;
  void *f_8;
  void *f_10;
};

struct struct_71 { // 24 bytes
  void *f_0;
  void *f_8;
  void *f_10;
};

struct struct_72 { // 24 bytes
  int f_0;
  unsigned __int8 unknown_4[4];
  struct_73 *f_8;
  void *f_10;
};

struct struct_73 { // 32 bytes
  __int64 f_0;
  __int64 f_8;
  unsigned __int8 unknown_10[8];
  int f_18;
  unsigned __int8 unknown_1c[4];
};

struct struct_74 { // 32 bytes
  unsigned __int8 unknown_0[24];
  code *f_18;
};

struct struct_76 { // 16 bytes
  void *f_0;
  void **f_8;
};

struct struct_77 { // 8 bytes
  unsigned __int8 f_0;
  unsigned __int8 f_1;
  unsigned __int8 unknown_2[6];
};

struct struct_78 { // 944 bytes
  unsigned __int8 unknown_0[936];
  int f_3a8;
  unsigned __int8 unknown_3ac[4];
};

struct struct_79 { // 16 bytes
  unsigned __int16 *f_0;
  int f_8;
  unsigned __int8 unknown_c[4];
};

struct struct_81 { // 960 bytes
  unsigned __int8 unknown_0[952];
  __int64 f_3b8;
};

struct struct_82 { // 40 bytes
  unsigned __int8 unknown_0[36];
  int f_24;
};

struct struct_83 { // 40 bytes
  unsigned __int8 unknown_0[32];
  int f_20;
  unsigned __int8 unknown_24[4];
};

struct struct_84 { // 32 bytes
  void **f_0;
  int *f_8;
  unsigned __int8 *f_10;
  int *f_18;
};

struct struct_86 { // 24 bytes
  unsigned __int8 unknown_0[16];
  struct_88 *f_10;
};

struct struct_87 { // 24 bytes
  int *f_0;
  __int64 f_8;
  __int64 f_10;
};

struct struct_88 { // 32 bytes
  int f_0;
  int f_4;
  void *f_8;
  struct_89 *f_10;
  void *f_18;
};

struct struct_89 { // 32 bytes
  unsigned __int8 f_0;
  unsigned __int8 unknown_1[15];
  int f_10;
  unsigned __int8 unknown_14[4];
  int f_18;
  unsigned __int8 unknown_1c[4];
};

struct struct_90 { // 48 bytes
  unsigned __int8 *f_0;
  unsigned __int8 *f_8;
  int f_10;
  int f_14;
  int f_18;
  unsigned __int8 unknown_1c[4];
  int f_20;
  unsigned __int8 unknown_24[4];
  void *f_28;
};

struct struct_92 { // 8 bytes, several in a row
  int f_0;
  unsigned __int8 f_4;
  unsigned __int8 unknown_5[3];
};

struct struct_94 { // 72 bytes, several in a row
  unsigned __int8 unknown_0[40];
  __int64 f_28;
  unsigned __int8 unknown_30[8];
  unsigned __int8 f_38;
  unsigned __int8 unknown_39[15];
};

struct struct_97 { // 320 bytes
  unsigned __int8 unknown_0[8];
  int f_8;
  int f_c;
  unsigned __int8 unknown_10[296];
  __int64 f_138;
};

struct struct_98 { // 944 bytes
  unsigned __int8 unknown_0[936];
  int f_3a8;
  unsigned __int8 unknown_3ac[4];
};

struct struct_100 { // 16 bytes
  __int64 *f_0;
  void **f_8;
};

struct struct_102 { // 48 bytes
  int f_0;
  int f_4;
  struct_104 *f_8;
  void *f_10;
  void *f_18;
  void *f_20;
  void *f_28;
};

struct struct_104 { // 944 bytes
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

struct struct_105 { // 32 bytes
  int f_0;
  int f_4;
  struct_107 *f_8;
  void *f_10;
  void *f_18;
};

struct struct_107 { // 968 bytes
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

struct struct_108 { // 152 bytes
  unsigned __int8 unknown_0[144];
  struct_142 *f_90;
};

struct struct_109 { // 48 bytes
  unsigned __int8 unknown_0[16];
  unsigned __int8 *f_10;
  __int64 f_18;
  __int64 f_20;
  unsigned __int8 f_28;
  unsigned __int8 unknown_29[7];
};

struct struct_111 { // 16 bytes
  unsigned __int8 unknown_0[12];
  int f_c;
};

struct struct_112 { // 944 bytes
  unsigned __int8 unknown_0[936];
  int f_3a8;
  unsigned __int8 unknown_3ac[4];
};

struct struct_113 { // 16 bytes
  void **f_0;
  void **f_8;
};

struct struct_115 { // 416 bytes
  int f_0;
  unsigned __int8 unknown_4[20];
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
  unsigned __int8 unknown_199[7];
};

struct struct_116 { // 136 bytes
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
  unsigned __int8 f_80;
  unsigned __int8 unknown_81[7];
};

struct struct_117 { // 32 bytes
  struct_119 *f_0;
  struct_118 *f_8;
  __int64 f_10;
  unsigned __int8 f_18;
  unsigned __int8 unknown_19[7];
};

struct struct_118 { // 16 bytes
  unsigned __int8 unknown_0[12];
  int f_c;
};

struct struct_119 { // 944 bytes
  unsigned __int8 unknown_0[936];
  int f_3a8;
  unsigned __int8 unknown_3ac[4];
};

struct struct_120 { // 552 bytes
  unsigned __int8 unknown_0[4];
  __int64 f_4;
  unsigned __int8 unknown_c[12];
  unsigned __int8 f_18[257];
  unsigned __int8 f_119[263];
  __int64 f_220;
};

struct struct_125 { // 168 bytes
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

struct struct_126 { // 168 bytes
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
};

struct struct_127 { // 944 bytes
  unsigned __int8 unknown_0[136];
  void *f_88;
  __int64 f_90;
  unsigned __int8 unknown_98[784];
  int f_3a8;
  unsigned __int8 unknown_3ac[4];
};

struct struct_129 { // 552 bytes
  unsigned __int8 unknown_0[4];
  int f_4;
  int f_8;
  unsigned __int16 f_c;
  unsigned __int8 unknown_e[10];
  unsigned __int8 f_18[2];
  unsigned __int8 f_1a;
  unsigned __int8 unknown_1b[1];
  unsigned __int16 f_1c;
  unsigned __int8 unknown_1e[250];
  unsigned __int8 f_118[264];
  __int64 f_220;
};

struct struct_130 { // 32 bytes
  struct_131 *f_0;
  void **f_8;
  unsigned __int8 *f_10;
  unsigned __int8 f_18;
  unsigned __int8 unknown_19[7];
};

struct struct_131 { // 944 bytes
  unsigned __int8 unknown_0[936];
  int f_3a8;
  unsigned __int8 unknown_3ac[4];
};

struct struct_133 { // 72 bytes, several in a row
  unsigned __int8 unknown_0[40];
  __int64 f_28;
  __int64 f_30;
  int f_38;
  unsigned __int8 f_3c;
  unsigned __int8 f_3d;
  unsigned __int8 f_3e;
  unsigned __int8 unknown_3f[9];
};

struct struct_134 { // 72 bytes, several in a row
  unsigned __int8 unknown_0[40];
  __int64 f_28;
  unsigned __int8 unknown_30[8];
  unsigned __int8 f_38;
  unsigned __int8 unknown_39[15];
};

struct struct_136 { // 72 bytes, several in a row
  unsigned __int8 unknown_0[40];
  __int64 f_28;
  unsigned __int8 unknown_30[8];
  unsigned __int8 f_38;
  unsigned __int8 unknown_39[15];
};

struct struct_137 { // 152 bytes
  void *f_0;
  void *f_8;
  void *f_10;
  void *f_18;
  void *f_20;
  void *f_28;
  void *f_30;
  void *f_38;
  void *f_40;
  void *f_48;
  unsigned __int8 unknown_50[8];
  void *f_58;
  void *f_60;
  void *f_68;
  void *f_70;
  void *f_78;
  void *f_80;
  void *f_88;
  void *f_90;
};

struct struct_138 { // 704 bytes
  void *f_0;
  unsigned __int8 unknown_8[312];
  void *f_140;
  void *f_148;
  void *f_150;
  unsigned __int8 unknown_158[4];
  int f_15c;
  unsigned __int8 unknown_160[320];
  void *f_2a0;
  void *f_2a8;
  void *f_2b0;
  void *f_2b8;
};

struct struct_140 { // 16 bytes
  unsigned __int8 unknown_0[12];
  int f_c;
};

struct struct_141 { // 944 bytes
  unsigned __int8 unknown_0[936];
  int f_3a8;
  unsigned __int8 unknown_3ac[4];
};

struct struct_142 { // 304 bytes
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
  struct_137 *f_f8;
  int *f_100;
  void *f_108;
  void *f_110;
  void *f_118;
  struct_138 *f_120;
  void *f_128;
};

struct struct_143 { // 944 bytes
  unsigned __int8 unknown_0[144];
  __int64 f_90;
  unsigned __int8 unknown_98[784];
  int f_3a8;
  unsigned __int8 unknown_3ac[4];
};

struct struct_145 { // 16 bytes
  struct_146 *f_0;
  void *f_8;
};

struct struct_146 { // 64 bytes
  unsigned __int8 unknown_0[4];
  int f_4;
  void *f_8;
  unsigned __int8 unknown_10[40];
  __int64 f_38;
};

struct struct_147 { // 24 bytes
  unsigned __int8 unknown_0[16];
  int f_10;
  unsigned __int8 unknown_14[4];
};

struct struct_148 { // 24 bytes
  unsigned __int8 unknown_0[16];
  int f_10;
  unsigned __int8 unknown_14[4];
};

struct struct_149 { // 24 bytes
  unsigned __int8 unknown_0[16];
  int f_10;
  unsigned __int8 unknown_14[4];
};

struct struct_150 { // 24 bytes
  unsigned __int8 unknown_0[16];
  int f_10;
  unsigned __int8 unknown_14[4];
};

struct struct_152 { // 16 bytes
  short *f_0;
  unsigned __int8 unknown_8[4];
  int f_c;
};

struct struct_153 { // 944 bytes
  unsigned __int8 unknown_0[936];
  int f_3a8;
  unsigned __int8 unknown_3ac[4];
};

struct struct_161 { // 72 bytes, several in a row
  unsigned __int8 unknown_0[62];
  unsigned __int8 f_3e;
  unsigned __int8 unknown_3f[9];
};

struct struct_172 { // 40 bytes
  unsigned __int8 unknown_0[4];
  int f_4;
  int f_8;
  unsigned __int8 unknown_c[4];
  __int64 f_10;
  unsigned __int8 unknown_18[8];
  unsigned __int16 f_20;
  unsigned __int8 unknown_22[6];
};

struct struct_174 { // 152 bytes
  unsigned __int8 unknown_0[144];
  struct_175 *f_90;
};

struct struct_175 { // 320 bytes
  unsigned __int8 unknown_0[312];
  __int64 f_138;
};

struct struct_178 { // 72 bytes, several in a row
  unsigned __int8 unknown_0[40];
  __int64 f_28;
  unsigned __int8 unknown_30[8];
  char f_38;
  unsigned __int8 unknown_39[15];
};

struct struct_180 { // 32 bytes
  struct_181 *f_0;
  void **f_8;
  __int64 f_10;
  unsigned __int8 f_18;
  unsigned __int8 unknown_19[7];
};

struct struct_181 { // 944 bytes
  unsigned __int8 unknown_0[936];
  int f_3a8;
  unsigned __int8 unknown_3ac[4];
};

struct struct_183 { // 72 bytes, several in a row
  unsigned __int8 unknown_0[56];
  unsigned __int8 f_38;
  unsigned __int8 unknown_39[15];
};

struct struct_188 { // 944 bytes
  unsigned __int8 unknown_0[936];
  int f_3a8;
  unsigned __int8 unknown_3ac[4];
};

struct struct_192 { // 208 bytes
  unsigned __int8 unknown_0[128];
  unsigned __int8 f_80;
  unsigned __int8 unknown_81[71];
  unsigned __int8 f_c8;
  unsigned __int8 unknown_c9[7];
};

struct struct_198 { // 8 bytes
  __int64 f_0;
};

#pragma pack(pop)

static __inline uint32_t cpuid_of(uint32_t leaf, uint32_t sub, int k) { int r[4]; __cpuidex(r, (int)leaf, (int)sub); return (uint32_t)r[k]; }
static unsigned long long second_result; // the second value a function gives back, in rdx
static void UNRECOVERED_here(void) { for (;;) __debugbreak(); }
void *_alloca(size_t);
void *memcpy(void *, const void *, size_t);
void *memset(void *, int, size_t);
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

// of other modules: what they take is not known, they are declared as what the calls read of them
uint64_t CloseHandle();
uint64_t CreateFileW();
uint64_t DeleteCriticalSection();
uint64_t EnterCriticalSection();
uint64_t ExitProcess();
uint64_t FindResourceA();
uint64_t FlushFileBuffers();
uint64_t FreeEnvironmentStringsW();
uint64_t FreeLibrary();
uint64_t GetACP();
uint64_t GetCPInfo();
uint64_t GetCommandLineA();
uint64_t GetCommandLineW();
uint64_t GetConsoleMode();
uint64_t GetConsoleOutputCP();
uint64_t GetCurrentProcess();
uint64_t GetCurrentProcessId();
uint64_t GetCurrentThreadId();
uint64_t GetEnvironmentStringsW();
uint64_t GetFileSizeEx();
uint64_t GetFileType();
uint64_t GetLastError();
uint64_t GetModuleFileNameW();
uint64_t GetModuleHandleA();
uint64_t GetModuleHandleExW();
uint64_t GetModuleHandleW();
uint64_t GetOEMCP();
uint64_t GetProcAddress();
uint64_t GetProcessHeap();
uint64_t GetStartupInfoW();
uint64_t GetStdHandle();
uint64_t GetStringTypeW();
uint64_t GetSystemTimeAsFileTime();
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
uint64_t LoadResource();
uint64_t LockResource();
uint64_t MultiByteToWideChar();
uint64_t QueryPerformanceCounter();
uint64_t RtlCaptureContext();
uint64_t RtlLookupFunctionEntry();
uint64_t RtlVirtualUnwind();
uint64_t SetFilePointerEx();
uint64_t SetLastError();
uint64_t SetStdHandle();
uint64_t SetUnhandledExceptionFilter();
uint64_t SizeofResource();
uint64_t TerminateProcess();
uint64_t TlsAlloc();
uint64_t TlsFree();
uint64_t TlsGetValue();
uint64_t TlsSetValue();
uint64_t UnhandledExceptionFilter();
uint64_t VirtualAlloc();
uint64_t VirtualFree();
uint64_t WHvCreatePartition();
uint64_t WHvCreateVirtualProcessor();
uint64_t WHvDeletePartition();
uint64_t WHvDeleteVirtualProcessor();
uint64_t WHvGetCapability();
uint64_t WHvGetVirtualProcessorRegisters();
uint64_t WHvMapGpaRange();
uint64_t WHvRunVirtualProcessor();
uint64_t WHvSetPartitionProperty();
uint64_t WHvSetVirtualProcessorRegisters();
uint64_t WHvSetupPartition();
uint64_t WideCharToMultiByte();
uint64_t WriteConsoleW();
uint64_t WriteFile();
uint64_t calloc();
uint64_t free();

// called, and not written here: they stop the program
uint64_t sub_140002054() { for (;;) __debugbreak(); }
uint64_t sub_140004ac4() { for (;;) __debugbreak(); }
uint64_t sub_140004c34() { for (;;) __debugbreak(); }
uint64_t sub_14000603c() { for (;;) __debugbreak(); }
uint64_t sub_140006b68() { for (;;) __debugbreak(); }
uint64_t sub_140006ba0() { for (;;) __debugbreak(); }
uint64_t sub_140006bf0() { for (;;) __debugbreak(); }
uint64_t sub_140006bf8() { for (;;) __debugbreak(); }
uint64_t sub_140006c38() { for (;;) __debugbreak(); }
uint64_t sub_140007c48() { for (;;) __debugbreak(); }
uint64_t sub_140008264() { for (;;) __debugbreak(); }
uint64_t sub_14000a8a8() { for (;;) __debugbreak(); }
uint64_t sub_14000c97c() { for (;;) __debugbreak(); }
uint64_t sub_140013300() { for (;;) __debugbreak(); }

__int64 sub_140001000();
__int64 sub_1400017c0();
__int64 sub_140001dc0();
__int64 sub_140001dd0();
void sub_140001e20();
__int64 sub_140001e77();
__int64 sub_140001f50();
__int64 sub_140001f70();
__int64 sub_140002028();
void sub_140002038();
__int64 sub_1400021d0();
__int64 sub_140002480();
__int64 sub_1400024bc();
__int64 sub_140002508();
void sub_14000262c(unsigned __int8 a1);
__int64 sub_14000267c();
void sub_1400026b8();
void sub_1400026d0();
__int64 sub_14000277c();
__int64 sub_140002780();
__int64 sub_140002788();
void sub_140002790();
__int64 sub_1400027a0();
void sub_1400027a4();
__int64 sub_1400027a8();
void sub_1400027b0();
__int64 sub_1400027cc();
__int64 sub_1400027d8();
__int64 sub_1400027e0();
__int64 sub_14000293c();
__int64 sub_140002944();
__int64 sub_140002998();
void sub_140002a04();
void sub_140002a40();
__int64 sub_140002a7c();
__int64 sub_140002c28();
__int64 sub_1400034e0();
void sub_1400035f0(_BYTE *a1, unsigned __int8 a2, unsigned __int64 a3, double a4);
__int64 sub_140003af8();
__int64 sub_140003b64();
__int64 sub_140003be4();
__int64 sub_140003d34();
__int64 sub_140003e0c();
__int64 sub_140003e60();
__int64 sub_140003fd8();
__int64 sub_1400040f8();
void sub_14000410c();
void sub_140004168();
void sub_140004174();
__int64 sub_140004180();
struct_49 * sub_14000440c();
__int64 sub_1400044a8();
__int64 sub_14000479c();
__int64 sub_1400049b0();
__int64 sub_140004a20();
__int64 sub_1400054c0();
__int64 sub_140005778();
void sub_140005a54();
void sub_140005a7c();
void sub_140005adc();
__int64 sub_140005c9c();
__int64 sub_140005cfc();
__int64 sub_140005e84();
__int64 sub_140005ef0();
__int64 sub_1400061bc();
void sub_14000620c();
void sub_140006214();
__int64 sub_140006278();
void sub_1400062b8();
void sub_1400062f0();
void sub_1400063c0();
void sub_14000647c();
void sub_1400064c8();
void sub_140006524();
void sub_140006594();
__int64 sub_1400065a0();
__int64 sub_1400065e0();
__int64 sub_140006608();
__int64 sub_140006610();
void sub_140006618();
void sub_140006694();
void sub_1400066c4();
void sub_140006738();
__int64 sub_140006764();
__int64 sub_14000676c();
void sub_1400067a8();
__int64 sub_1400067e4();
__int64 sub_140006994();
__int64 sub_140006aac();
void sub_140006abc();
__int64 sub_140006af8();
__int64 sub_140006b20();
__int64 sub_140006b7c();
__int64 sub_140006bb0();
__int64 sub_140006c94();
__int64 sub_140006d14();
void sub_140007368();
__int64 sub_140007560();
__int64 sub_1400075d8();
__int64 sub_140007618();
void sub_1400077f0();
__int64 sub_140007840();
__int64 sub_140007958();
__int64 sub_1400079e8();
__int64 sub_140007a30();
__int64 sub_140007a84();
__int64 sub_140007ae8();
__int64 sub_140007c14();
void sub_140007c8c();
void sub_140007d40();
void sub_140007ddc();
__int64 sub_140007ebc(unsigned __int8 a1);
__int64 sub_140007f1c();
__int64 sub_140007f98();
void sub_140007fe4();
void sub_140007fec();
void sub_14000802c();
void sub_14000811c();
__int64 sub_140008228();
__int64 sub_1400082a4();
void sub_14000897c();
void sub_1400089fc();
void sub_140008aa4();
void sub_140008c8c();
__int64 sub_140008cf4();
__int64 sub_140008dc8();
__int64 sub_140008e70();
__int64 sub_140008f3c();
__int64 sub_140009d48();
__int64 sub_140009d70(unsigned __int8 a1, struct_90 *a2);
__int64 sub_140009da0();
__int64 sub_140009de8();
void sub_140009eb0(unsigned __int8 a1, struct_90 *a2);
void sub_14000a8b0();
void sub_14000a9c4();
void sub_14000aae4();
__int64 sub_14000aca0();
void sub_14000adb0();
__int64 sub_14000af94(int a1, unsigned __int8 a2, ...);
__int64 sub_14000b154();
__int64 sub_14000b20c();
__int64 sub_14000b288();
__int64 sub_14000b544(_QWORD a1, unsigned __int8 a2, unsigned int a3, unsigned __int8 a4);
__int64 sub_14000b5bc(unsigned __int8 a1);
__int64 sub_14000b5d0();
__int64 sub_14000b62c();
__int64 sub_14000b6dc();
__int64 sub_14000bbf0();
void sub_14000bc38();
__int64 sub_14000bc8c();
__int64 sub_14000bca8();
struct_133 * sub_14000bce4();
__int64 sub_14000bddc();
void sub_14000be84();
void sub_14000beac();
__int64 sub_14000c32c();
void sub_14000c4bc();
__int64 sub_14000c8c8();
__int64 sub_14000c960();
__int64 sub_14000c988();
void sub_14000ca44();
void sub_14000cb28();
struct_172 * sub_14000d660();
__int64 sub_14000d9f0();
__int64 sub_14000dadc();
__int64 sub_14000f8dc(unsigned __int8 a1, struct_90 *a2);
__int64 sub_14000fa3c(unsigned __int8 a1, struct_90 *a2);
__int64 sub_14000faf4();
void sub_1400104e4();
void sub_1400107fc();
__int64 sub_140010894();
__int64 sub_140010be4();
void sub_140011cbc();
__int64 sub_140011d28();
void sub_1400122cc();
__int64 sub_140012950();
__int64 sub_140001070();
__int64 sub_140001220();
__int64 sub_140001310();
__int64 sub_1400013e0();
__int64 sub_140001440();
__int64 sub_1400014d0();
__int64 sub_140001510();
__int64 sub_140001610();
__int64 sub_140001730();
__int64 sub_140001d70();
__int64 sub_140001d90();
__int64 sub_1400021e4();
__int64 sub_140002218();
__int64 sub_14000240c();
void sub_140002594();
__int64 sub_140002650(unsigned __int8 a1, unsigned __int8 a2);
void sub_1400027e8();
__int64 sub_1400027f0();
__int64 sub_1400029a8();
__int64 sub_140003508(unsigned __int8 a1);
__int64 sub_140003598();
__int64 sub_1400035ac();
__int64 sub_1400039fc();
__int64 sub_140003a1c();
struct_47 * sub_140003a38();
__int64 sub_140003b40();
__int64 sub_140003bac();
__int64 sub_140003d7c();
__int64 sub_140003dc4();
__int64 sub_1400046f8();
__int64 sub_140005a4c();
void sub_140005ab4();
__int64 sub_140005ff8();
void sub_14000653c();
void sub_14000654c();
__int64 sub_140006558();
__int64 sub_140006688();
__int64 sub_140006730();
__int64 sub_140006ca8(unsigned __int8 a1);
void sub_140006ce0();
void sub_140006d74();
__int64 sub_140006dd4(_QWORD a1, struct_76 *a2, unsigned int a3, unsigned __int8 a4);
__int64 sub_1400070d8();
__int64 sub_14000720c();
__int64 sub_140007370();
__int64 sub_140007420();
__int64 sub_140007440();
__int64 sub_140007488();
__int64 sub_1400074d0();
__int64 sub_140007520();
__int64 sub_1400079a0();
__int64 sub_140007bc4();
__int64 sub_140008304();
__int64 sub_140008330();
__int64 sub_1400084b0();
__int64 sub_1400089bc();
__int64 sub_140008a44();
__int64 sub_140008b74();
__int64 sub_140008b94();
__int64 sub_140008f78();
struct_79 * sub_140008f9c();
__int64 sub_140008fd0();
__int64 sub_14000ad20();
__int64 sub_14000b26c();
__int64 sub_14000bc54();
__int64 sub_14000bed4();
__int64 sub_14000bf90();
__int64 sub_14000c024();
__int64 sub_14000c130();
__int64 sub_14000c19c();
__int64 sub_14000c1f4();
__int64 sub_14000c2fc();
__int64 sub_14000c548();
__int64 sub_14000c6e8();
__int64 sub_14000c720();
__int64 sub_14000c748();
__int64 sub_14000c7f0();
struct_142 * sub_14000c860();
__int64 sub_14000ca08();
__int64 sub_14000ca4c();
__int64 sub_14000ca7c();
__int64 sub_14000cab0();
__int64 sub_14000caf8();
__int64 sub_14000cb48();
__int64 sub_14000cdb4();
__int64 sub_14000cebc();
__int64 sub_14000cf6c();
__int64 sub_14000cff0();
__int64 sub_14000d054();
__int64 sub_14000d0e0();
struct_172 * sub_14000d174();
struct_172 * sub_14000d764();
struct_172 * sub_14000d880();
__int64 sub_14000ddc0();
__int64 sub_14000de0c();
__int64 sub_14000de48();
__int64 sub_14000f9c0();
__int64 sub_140010b5c();
__int64 sub_140010ba8();
__int64 sub_140010c60();
__int64 sub_140010cd4();
__int64 sub_140010d78();
__int64 sub_140010e38();
__int64 sub_140010e54();
__int64 sub_140010f44();
__int64 sub_140010fe0();
__int64 sub_140010fe8();
__int64 sub_140010ff0(unsigned __int16 a1);
__int64 sub_14001102c();
__int64 sub_140012278();
__int64 sub_1400122e8();

// variables of the program, as they are when it starts: their name says where they are
#pragma pack(push, 1)
struct data_140014350 { // next to each other, as in the program
  unsigned __int8 byte_140014350[8]; // its end is not proven
  void *more_140014358[3];
  unsigned __int8 byte_140014370[8];
  unsigned __int8 byte_140014378[8]; // its end is not proven
  unsigned __int8 byte_140014380[16]; // its end is not proven
};
#define byte_140014350 data_140014350.byte_140014350
#define byte_140014370 data_140014350.byte_140014370
#define byte_140014378 data_140014350.byte_140014378
#define byte_140014380 data_140014350.byte_140014380
struct data_1400144f8 { // next to each other, as in the program
  void *off_1400144f8[2]; // its end is not proven
  unsigned __int8 more_140014508[8];
};
#define off_1400144f8 data_1400144f8.off_1400144f8
struct data_140015308 { // next to each other, as in the program
  void *off_140015308[3]; // its end is not proven
  unsigned __int8 byte_140015320[64]; // its end is not proven
  unsigned __int8 byte_140015360[64]; // its end is not proven
  unsigned __int8 byte_1400153a0[24];
  short word_1400153b8[8];
  int dword_1400153c8[2]; // its end is not proven
  unsigned __int8 byte_1400153d0[16]; // its end is not proven
  int dword_1400153e0[2];
  unsigned __int8 byte_1400153e8[8]; // its end is not proven
  int dword_1400153f0[2];
  unsigned __int8 byte_1400153f8[16];
  unsigned __int8 byte_140015408[8]; // its end is not proven
};
extern struct data_140015308 data_140015308;
#define off_140015308 data_140015308.off_140015308
#define byte_140015320 data_140015308.byte_140015320
#define byte_140015360 data_140015308.byte_140015360
#define byte_1400153a0 data_140015308.byte_1400153a0
#define word_1400153b8 data_140015308.word_1400153b8
#define dword_1400153c8 data_140015308.dword_1400153c8
#define byte_1400153d0 data_140015308.byte_1400153d0
#define dword_1400153e0 data_140015308.dword_1400153e0
#define byte_1400153e8 data_140015308.byte_1400153e8
#define dword_1400153f0 data_140015308.dword_1400153f0
#define byte_1400153f8 data_140015308.byte_1400153f8
#define byte_140015408 data_140015308.byte_140015408
struct data_140015420 { // next to each other, as in the program
  unsigned __int8 byte_140015420[48]; // its end is not proven
  int dword_140015450[255];
  unsigned __int8 unnamed_14001584c[36];
  unsigned __int8 byte_140015870[192]; // its end is not proven
};
#define byte_140015420 data_140015420.byte_140015420
#define dword_140015450 data_140015420.dword_140015450
#define byte_140015870 data_140015420.byte_140015870
#define unk_140015454 (*(int (*)[255])((char *)&data_140015420 + 52))
struct data_140015970 { // next to each other, as in the program
  void *off_140015970[1]; // its end is not proven
  unsigned __int8 more_140015978[8];
  void *more_140015980[1];
  unsigned __int8 more_140015988[8];
  void *more_140015990[8];
  unsigned __int8 more_1400159d0[8];
  void *more_1400159d8[8];
  unsigned __int8 more_140015a18[16];
  void *more_140015a28[1];
  unsigned __int8 more_140015a30[8];
  void *more_140015a38[1];
  unsigned __int8 more_140015a40[8];
  void *more_140015a48[5];
  int dword_140015a70[89];
  unsigned __int8 unnamed_140015bd4[12];
  void *off_140015be0[20]; // its end is not proven
  unsigned __int8 byte_140015c80[64]; // its end is not proven
  unsigned __int8 byte_140015cc0[64]; // its end is not proven
  unsigned __int8 byte_140015d00[80]; // its end is not proven
  unsigned __int8 byte_140015d50[96]; // its end is not proven
  unsigned __int8 byte_140015db0[80]; // its end is not proven
  unsigned __int8 byte_140015e00[64]; // its end is not proven
  unsigned __int8 byte_140015e40[64]; // its end is not proven
  unsigned __int8 byte_140015e80[64]; // its end is not proven
  unsigned __int8 byte_140015ec0[64]; // its end is not proven
  unsigned __int8 byte_140015f00[80]; // its end is not proven
  unsigned __int8 byte_140015f50[96]; // its end is not proven
  unsigned __int8 byte_140015fb0[80]; // its end is not proven
  unsigned __int8 byte_140016000[80]; // its end is not proven
  unsigned __int8 byte_140016050[24];
  unsigned __int8 byte_140016068[24]; // its end is not proven
  short word_140016080[44];
  short word_1400160d8[8];
  unsigned __int8 byte_1400160e8[4];
  unsigned __int8 byte_1400160ec[4]; // its end is not proven
};
extern struct data_140015970 data_140015970;
#define off_140015970 data_140015970.off_140015970
#define dword_140015a70 data_140015970.dword_140015a70
#define off_140015be0 data_140015970.off_140015be0
#define byte_140015c80 data_140015970.byte_140015c80
#define byte_140015cc0 data_140015970.byte_140015cc0
#define byte_140015d00 data_140015970.byte_140015d00
#define byte_140015d50 data_140015970.byte_140015d50
#define byte_140015db0 data_140015970.byte_140015db0
#define byte_140015e00 data_140015970.byte_140015e00
#define byte_140015e40 data_140015970.byte_140015e40
#define byte_140015e80 data_140015970.byte_140015e80
#define byte_140015ec0 data_140015970.byte_140015ec0
#define byte_140015f00 data_140015970.byte_140015f00
#define byte_140015f50 data_140015970.byte_140015f50
#define byte_140015fb0 data_140015970.byte_140015fb0
#define byte_140016000 data_140015970.byte_140016000
#define byte_140016050 data_140015970.byte_140016050
#define byte_140016068 data_140015970.byte_140016068
#define word_140016080 data_140015970.word_140016080
#define word_1400160d8 data_140015970.word_1400160d8
#define byte_1400160e8 data_140015970.byte_1400160e8
#define byte_1400160ec data_140015970.byte_1400160ec
#define unk_140015a74 (*(int (*)[89])((char *)&data_140015970 + 260))
struct data_140016118 { // next to each other, as in the program
  int dword_140016118[2]; // its end is not proven
  int dword_140016120[2];
  int dword_140016128[2]; // its end is not proven
  unsigned __int8 byte_140016130[8];
  unsigned __int8 byte_140016138[8]; // its end is not proven
  unsigned __int8 byte_140016140[24];
  unsigned __int8 byte_140016158[8]; // its end is not proven
};
#define dword_140016118 data_140016118.dword_140016118
#define dword_140016120 data_140016118.dword_140016120
#define dword_140016128 data_140016118.dword_140016128
#define byte_140016130 data_140016118.byte_140016130
#define byte_140016138 data_140016118.byte_140016138
#define byte_140016140 data_140016118.byte_140016140
#define byte_140016158 data_140016118.byte_140016158
struct data_140016174 { // next to each other, as in the program
  unsigned __int8 byte_140016174[44]; // its end is not proven
  void *unnamed_1400161a0[16];
  unsigned __int8 more_140016220[96];
  void *off_140016280[43]; // its end is not proven
  unsigned __int8 more_1400163d8[8];
  void *more_1400163e0[44];
};
extern struct data_140016174 data_140016174;
#define byte_140016174 data_140016174.byte_140016174
#define off_140016280 data_140016174.off_140016280
struct data_140016698 { // next to each other, as in the program
  unsigned __int8 byte_140016698[8]; // its end is not proven
  unsigned __int8 byte_1400166a0[8];
  unsigned __int8 byte_1400166a8[8]; // its end is not proven
  unsigned __int8 byte_1400166b0[8];
  unsigned __int8 byte_1400166b8[8]; // its end is not proven
  unsigned __int8 byte_1400166c0[8];
  unsigned __int8 byte_1400166c8[8]; // its end is not proven
  unsigned __int8 byte_1400166d0[16]; // its end is not proven
  unsigned __int8 byte_1400166e0[16]; // its end is not proven
  unsigned __int8 byte_1400166f0[16]; // its end is not proven
  unsigned __int8 byte_140016700[24];
  unsigned __int8 byte_140016718[24]; // its end is not proven
  unsigned __int8 byte_140016730[16]; // its end is not proven
  unsigned __int8 byte_140016740[24];
  unsigned __int8 byte_140016758[8]; // its end is not proven
  unsigned __int8 byte_140016760[8];
  unsigned __int8 byte_140016768[8]; // its end is not proven
  unsigned __int8 byte_140016770[8];
  unsigned __int8 byte_140016778[8]; // its end is not proven
  unsigned __int8 byte_140016780[8];
  unsigned __int8 byte_140016788[8]; // its end is not proven
  unsigned __int8 byte_140016790[8];
  unsigned __int8 byte_140016798[8]; // its end is not proven
  unsigned __int8 byte_1400167a0[8];
  unsigned __int8 byte_1400167a8[8]; // its end is not proven
  unsigned __int8 byte_1400167b0[8];
  unsigned __int8 byte_1400167b8[16];
  unsigned __int8 byte_1400167c8[24]; // its end is not proven
  unsigned __int8 byte_1400167e0[16]; // its end is not proven
  unsigned __int8 byte_1400167f0[16]; // its end is not proven
  unsigned __int8 byte_140016800[16]; // its end is not proven
  unsigned __int8 byte_140016810[16]; // its end is not proven
  unsigned __int8 byte_140016820[16]; // its end is not proven
  unsigned __int8 byte_140016830[24];
  unsigned __int8 byte_140016848[16];
  unsigned __int8 byte_140016858[24]; // its end is not proven
  unsigned __int8 byte_140016870[20];
  unsigned __int8 byte_140016884[8];
  unsigned __int8 byte_14001688c[12];
  unsigned __int8 byte_140016898[24]; // its end is not proven
  unsigned __int8 byte_1400168b0[40];
  unsigned __int8 byte_1400168d8[24]; // its end is not proven
  unsigned __int8 byte_1400168f0[16]; // its end is not proven
};
extern struct data_140016698 data_140016698;
#define byte_140016698 data_140016698.byte_140016698
#define byte_1400166a0 data_140016698.byte_1400166a0
#define byte_1400166a8 data_140016698.byte_1400166a8
#define byte_1400166b0 data_140016698.byte_1400166b0
#define byte_1400166b8 data_140016698.byte_1400166b8
#define byte_1400166c0 data_140016698.byte_1400166c0
#define byte_1400166c8 data_140016698.byte_1400166c8
#define byte_1400166d0 data_140016698.byte_1400166d0
#define byte_1400166e0 data_140016698.byte_1400166e0
#define byte_1400166f0 data_140016698.byte_1400166f0
#define byte_140016700 data_140016698.byte_140016700
#define byte_140016718 data_140016698.byte_140016718
#define byte_140016730 data_140016698.byte_140016730
#define byte_140016740 data_140016698.byte_140016740
#define byte_140016758 data_140016698.byte_140016758
#define byte_140016760 data_140016698.byte_140016760
#define byte_140016768 data_140016698.byte_140016768
#define byte_140016770 data_140016698.byte_140016770
#define byte_140016778 data_140016698.byte_140016778
#define byte_140016780 data_140016698.byte_140016780
#define byte_140016788 data_140016698.byte_140016788
#define byte_140016790 data_140016698.byte_140016790
#define byte_140016798 data_140016698.byte_140016798
#define byte_1400167a0 data_140016698.byte_1400167a0
#define byte_1400167a8 data_140016698.byte_1400167a8
#define byte_1400167b0 data_140016698.byte_1400167b0
#define byte_1400167b8 data_140016698.byte_1400167b8
#define byte_1400167c8 data_140016698.byte_1400167c8
#define byte_1400167e0 data_140016698.byte_1400167e0
#define byte_1400167f0 data_140016698.byte_1400167f0
#define byte_140016800 data_140016698.byte_140016800
#define byte_140016810 data_140016698.byte_140016810
#define byte_140016820 data_140016698.byte_140016820
#define byte_140016830 data_140016698.byte_140016830
#define byte_140016848 data_140016698.byte_140016848
#define byte_140016858 data_140016698.byte_140016858
#define byte_140016870 data_140016698.byte_140016870
#define byte_140016884 data_140016698.byte_140016884
#define byte_14001688c data_140016698.byte_14001688c
#define byte_140016898 data_140016698.byte_140016898
#define byte_1400168b0 data_140016698.byte_1400168b0
#define byte_1400168d8 data_140016698.byte_1400168d8
#define byte_1400168f0 data_140016698.byte_1400168f0
struct data_140016920 { // next to each other, as in the program
  unsigned __int8 byte_140016920[16]; // its end is not proven
  unsigned __int8 byte_140016930[16]; // its end is not proven
  unsigned __int8 byte_140016940[16]; // its end is not proven
  unsigned __int8 byte_140016950[272]; // its end is not proven
  unsigned __int8 byte_140016a60[640]; // its end is not proven
  unsigned __int8 byte_140016ce0[384]; // its end is not proven
  unsigned __int8 byte_140016e60[256]; // its end is not proven
  unsigned __int8 byte_140016f60[16]; // its end is not proven
  int dword_140016f70[2];
  void *more_140016f78[1];
  int more_140016f80[2];
  void *more_140016f88[1];
  int more_140016f90[2];
  void *more_140016f98[1];
  int more_140016fa0[2];
  void *more_140016fa8[1];
  int more_140016fb0[2];
  void *more_140016fb8[1];
  int more_140016fc0[2];
  void *more_140016fc8[1];
  int more_140016fd0[2];
  void *more_140016fd8[1];
  int more_140016fe0[2];
  void *more_140016fe8[1];
  int more_140016ff0[2];
  void *more_140016ff8[1];
  int more_140017000[2];
  void *more_140017008[1];
  int more_140017010[2];
  void *more_140017018[1];
  int more_140017020[2];
  void *more_140017028[1];
  int more_140017030[2];
  void *more_140017038[1];
  int more_140017040[2];
  void *more_140017048[1];
  int more_140017050[2];
  void *more_140017058[1];
  int more_140017060[2];
  void *more_140017068[1];
  int more_140017070[2];
  void *more_140017078[1];
  int more_140017080[2];
  void *more_140017088[1];
  int more_140017090[2];
  void *more_140017098[1];
  int more_1400170a0[2];
  void *more_1400170a8[1];
  int more_1400170b0[2];
  void *more_1400170b8[1];
  int more_1400170c0[2];
  void *more_1400170c8[1];
  int more_1400170d0[2];
  void *more_1400170d8[1];
  int more_1400170e0[2];
  void *more_1400170e8[1];
  int more_1400170f0[2];
  void *more_1400170f8[1];
  int more_140017100[2];
  void *more_140017108[1];
  int more_140017110[2];
  void *more_140017118[1];
  int more_140017120[2];
  void *more_140017128[1];
  int more_140017130[2];
  void *more_140017138[1];
  int more_140017140[2];
  void *more_140017148[1];
  int more_140017150[2];
  void *more_140017158[1];
  int more_140017160[2];
  void *more_140017168[1];
  int more_140017170[2];
  void *more_140017178[1];
  int more_140017180[2];
  void *more_140017188[1];
  int more_140017190[2];
  void *more_140017198[1];
  int more_1400171a0[2];
  void *more_1400171a8[1];
  int more_1400171b0[2];
  void *more_1400171b8[1];
  int more_1400171c0[2];
  void *more_1400171c8[1];
  int more_1400171d0[2];
  void *more_1400171d8[1];
  int more_1400171e0[2];
  void *more_1400171e8[1];
  int more_1400171f0[2];
  void *more_1400171f8[1];
  int more_140017200[2];
  void *more_140017208[1];
  int more_140017210[2];
  void *more_140017218[1];
  int more_140017220[2];
  void *more_140017228[1];
  int more_140017230[2];
  void *more_140017238[1];
  int more_140017240[2];
  void *more_140017248[1];
  int more_140017250[2];
  void *more_140017258[1];
  int more_140017260[2];
  void *more_140017268[1];
  int more_140017270[2];
  void *more_140017278[1];
  int more_140017280[2];
  void *more_140017288[1];
  int more_140017290[2];
  void *more_140017298[1];
  int more_1400172a0[2];
  void *more_1400172a8[1];
  int more_1400172b0[2];
  void *more_1400172b8[1];
  int more_1400172c0[2];
  void *more_1400172c8[1];
  int more_1400172d0[2];
  void *more_1400172d8[1];
  int more_1400172e0[2];
  void *more_1400172e8[1];
  int more_1400172f0[2];
  void *more_1400172f8[1];
  int more_140017300[2];
  void *more_140017308[1];
  int more_140017310[2];
  void *more_140017318[1];
  int more_140017320[2];
  void *more_140017328[1];
  int more_140017330[2];
  void *more_140017338[1];
  int more_140017340[2];
  void *more_140017348[1];
  int more_140017350[2];
  void *more_140017358[1];
  int more_140017360[2];
  void *more_140017368[1];
  int more_140017370[2];
  void *more_140017378[1];
  int more_140017380[2];
  void *more_140017388[1];
  int more_140017390[2];
  void *more_140017398[1];
  int more_1400173a0[2];
  void *more_1400173a8[1];
  int more_1400173b0[2];
  void *more_1400173b8[1];
  int more_1400173c0[2];
  void *more_1400173c8[1];
  int more_1400173d0[2];
  void *more_1400173d8[1];
  int more_1400173e0[2];
  void *more_1400173e8[1];
  int more_1400173f0[2];
  void *more_1400173f8[1];
  int more_140017400[2];
  void *more_140017408[1];
  int more_140017410[2];
  void *more_140017418[1];
  int more_140017420[2];
  void *more_140017428[1];
  int more_140017430[2];
  void *more_140017438[1];
  int more_140017440[2];
  void *more_140017448[1];
  int more_140017450[2];
  void *more_140017458[1];
  int more_140017460[2];
  void *more_140017468[1];
  int more_140017470[2];
  void *more_140017478[1];
  int more_140017480[2];
  void *more_140017488[1];
  int more_140017490[2];
  void *more_140017498[1];
  int more_1400174a0[2];
  void *more_1400174a8[1];
  int more_1400174b0[2];
  void *more_1400174b8[1];
  int more_1400174c0[2];
  void *more_1400174c8[1];
  int more_1400174d0[2];
  void *more_1400174d8[1];
  int more_1400174e0[2];
  void *more_1400174e8[1];
  int more_1400174f0[2];
  void *more_1400174f8[1];
  int more_140017500[2];
  void *more_140017508[1];
  int more_140017510[2];
  void *more_140017518[1];
  int more_140017520[2];
  void *more_140017528[1];
  int more_140017530[2];
  void *more_140017538[1];
  int more_140017540[2];
  void *more_140017548[1];
  int more_140017550[2];
  void *more_140017558[1];
  int more_140017560[2];
  void *more_140017568[1];
  int more_140017570[2];
  void *more_140017578[1];
  int more_140017580[2];
  void *more_140017588[1];
  int more_140017590[2];
  void *more_140017598[1];
  int more_1400175a0[2];
  void *more_1400175a8[1];
  int more_1400175b0[2];
  void *more_1400175b8[1];
  int more_1400175c0[2];
  void *more_1400175c8[1];
  int more_1400175d0[2];
  void *more_1400175d8[1];
  int more_1400175e0[2];
  void *more_1400175e8[1];
  int more_1400175f0[2];
  void *more_1400175f8[1];
  int more_140017600[2];
  void *more_140017608[1];
  int more_140017610[2];
  void *more_140017618[1];
  int more_140017620[2];
  void *more_140017628[1];
  int more_140017630[2];
  void *more_140017638[1];
  int more_140017640[2];
  void *more_140017648[1];
  int more_140017650[2];
  void *more_140017658[1];
  int more_140017660[2];
  void *more_140017668[1];
  int more_140017670[2];
  void *more_140017678[1];
  int more_140017680[2];
  void *more_140017688[1];
  int more_140017690[2];
  void *more_140017698[1];
  int more_1400176a0[2];
  void *more_1400176a8[1];
  int more_1400176b0[2];
  void *more_1400176b8[1];
  int more_1400176c0[2];
  void *more_1400176c8[1];
  int more_1400176d0[2];
  void *more_1400176d8[1];
  int more_1400176e0[2];
  void *more_1400176e8[1];
  int more_1400176f0[2];
  void *more_1400176f8[1];
  int more_140017700[2];
  void *more_140017708[1];
  int more_140017710[2];
  void *more_140017718[1];
  int more_140017720[2];
  void *more_140017728[1];
  int more_140017730[2];
  void *more_140017738[1];
  int more_140017740[2];
  void *more_140017748[1];
  int more_140017750[2];
  void *more_140017758[1];
  int more_140017760[2];
  void *more_140017768[1];
  int more_140017770[2];
  void *more_140017778[1];
  int more_140017780[2];
  void *more_140017788[1];
  int more_140017790[2];
  void *more_140017798[1];
  int more_1400177a0[2];
  void *more_1400177a8[1];
  int more_1400177b0[2];
  void *more_1400177b8[1];
  int more_1400177c0[2];
  void *more_1400177c8[1];
  int more_1400177d0[2];
  void *more_1400177d8[1];
  int more_1400177e0[2];
  void *more_1400177e8[1];
  int more_1400177f0[2];
  void *more_1400177f8[1];
  int more_140017800[2];
  void *more_140017808[1];
  int more_140017810[2];
  void *more_140017818[1];
  int more_140017820[2];
  void *more_140017828[1];
  int more_140017830[2];
  void *more_140017838[1];
  int more_140017840[2];
  void *more_140017848[1];
  int more_140017850[2];
  void *more_140017858[1];
  int more_140017860[2];
  void *more_140017868[1];
  int more_140017870[2];
  void *more_140017878[1];
  int more_140017880[2];
  void *more_140017888[1];
  int more_140017890[2];
  void *more_140017898[1];
  int more_1400178a0[2];
  void *more_1400178a8[1];
  int more_1400178b0[2];
  void *more_1400178b8[1];
  int more_1400178c0[2];
  void *more_1400178c8[1];
  int more_1400178d0[2];
  void *more_1400178d8[1];
  int more_1400178e0[2];
  void *more_1400178e8[1];
  int more_1400178f0[2];
  void *more_1400178f8[1];
  int more_140017900[2];
  void *more_140017908[1];
  int more_140017910[2];
  void *more_140017918[1];
  int more_140017920[2];
  void *more_140017928[1];
  int more_140017930[2];
  void *more_140017938[1];
  int more_140017940[2];
  void *more_140017948[1];
  int more_140017950[2];
  void *more_140017958[1];
  int more_140017960[2];
  void *more_140017968[1];
  int more_140017970[2];
  void *more_140017978[1];
  int more_140017980[2];
  void *more_140017988[1];
  int more_140017990[2];
  void *more_140017998[1];
  int more_1400179a0[2];
  void *more_1400179a8[1];
  int more_1400179b0[2];
  void *more_1400179b8[1];
  int more_1400179c0[2];
  void *more_1400179c8[1];
  int more_1400179d0[2];
  void *more_1400179d8[1];
  int more_1400179e0[2];
  void *more_1400179e8[1];
  int more_1400179f0[2];
  void *more_1400179f8[1];
  int more_140017a00[2];
  void *more_140017a08[1];
  int more_140017a10[2];
  void *more_140017a18[1];
  int more_140017a20[2];
  void *more_140017a28[1];
  int more_140017a30[2];
  void *more_140017a38[1];
  int more_140017a40[2];
  void *more_140017a48[1];
  int more_140017a50[2];
  void *more_140017a58[1];
  int more_140017a60[2];
  void *more_140017a68[1];
  int more_140017a70[2];
  void *more_140017a78[1];
  int more_140017a80[2];
  void *more_140017a88[1];
  int more_140017a90[2];
  void *more_140017a98[1];
  int more_140017aa0[2];
  void *more_140017aa8[1];
  int more_140017ab0[2];
  void *more_140017ab8[1];
  int more_140017ac0[2];
  void *more_140017ac8[1];
  int more_140017ad0[2];
  void *more_140017ad8[1];
  int more_140017ae0[2];
  void *more_140017ae8[1];
  int more_140017af0[2];
  void *more_140017af8[1];
  int more_140017b00[2];
  void *more_140017b08[1];
  int more_140017b10[2];
  void *more_140017b18[1];
  int more_140017b20[2];
  void *more_140017b28[1];
  int more_140017b30[2];
  void *more_140017b38[1];
  int more_140017b40[2];
  void *more_140017b48[1];
  int more_140017b50[2];
  void *more_140017b58[1];
  int more_140017b60[2];
  void *more_140017b68[1];
  int more_140017b70[2];
  void *more_140017b78[1];
  int more_140017b80[2];
  void *more_140017b88[1];
  int more_140017b90[2];
  void *more_140017b98[1];
  int more_140017ba0[2];
  void *more_140017ba8[1];
  int more_140017bb0[2];
  void *more_140017bb8[1];
  int more_140017bc0[2];
  void *more_140017bc8[1];
  int more_140017bd0[2];
  void *more_140017bd8[1];
  int more_140017be0[2];
  void *more_140017be8[1];
  int more_140017bf0[2];
  void *more_140017bf8[1];
  int more_140017c00[2];
  void *more_140017c08[1];
  int more_140017c10[2];
  void *more_140017c18[1];
  int more_140017c20[2];
  void *more_140017c28[1];
  int more_140017c30[2];
  void *more_140017c38[1];
  int more_140017c40[2];
  void *more_140017c48[1];
  int more_140017c50[2];
  void *more_140017c58[1];
  int more_140017c60[2];
  void *more_140017c68[1];
  int more_140017c70[2];
  void *more_140017c78[1];
  int more_140017c80[2];
  void *more_140017c88[1];
  int more_140017c90[2];
  void *more_140017c98[1];
  int more_140017ca0[2];
  void *more_140017ca8[1];
  int more_140017cb0[2];
  void *more_140017cb8[1];
  int more_140017cc0[2];
  void *more_140017cc8[1];
  int more_140017cd0[2];
  void *more_140017cd8[1];
  int more_140017ce0[2];
  void *more_140017ce8[1];
  int more_140017cf0[2];
  void *more_140017cf8[1];
  int more_140017d00[2];
  void *more_140017d08[1];
  int more_140017d10[2];
  void *more_140017d18[1];
  int more_140017d20[2];
  void *more_140017d28[1];
  int more_140017d30[2];
  void *more_140017d38[1];
  int more_140017d40[2];
  void *more_140017d48[1];
  int more_140017d50[2];
  void *more_140017d58[1];
  int more_140017d60[2];
  void *more_140017d68[1];
  int more_140017d70[2];
  void *more_140017d78[1];
  int more_140017d80[2];
  void *more_140017d88[1];
  int more_140017d90[2];
  void *more_140017d98[1];
  int more_140017da0[1];
  unsigned __int8 unnamed_140017da4[4];
  void *more_140017da8[1];
  unsigned __int8 byte_140017db0[8];
  unsigned __int8 byte_140017db8[8]; // its end is not proven
  unsigned __int8 byte_140017dc0[24];
  unsigned __int8 byte_140017dd8[8]; // its end is not proven
  unsigned __int8 byte_140017de0[8];
  unsigned __int8 byte_140017de8[8]; // its end is not proven
  unsigned __int8 byte_140017df0[8];
  unsigned __int8 byte_140017df8[8]; // its end is not proven
  unsigned __int8 byte_140017e00[8];
  unsigned __int8 byte_140017e08[8]; // its end is not proven
  unsigned __int8 byte_140017e10[8];
  unsigned __int8 byte_140017e18[8]; // its end is not proven
  unsigned __int8 byte_140017e20[8];
  unsigned __int8 byte_140017e28[8]; // its end is not proven
  unsigned __int8 byte_140017e30[8];
  unsigned __int8 byte_140017e38[8]; // its end is not proven
  unsigned __int8 byte_140017e40[8];
  unsigned __int8 byte_140017e48[8]; // its end is not proven
  unsigned __int8 byte_140017e50[8];
  unsigned __int8 byte_140017e58[8]; // its end is not proven
  unsigned __int8 byte_140017e60[8];
  unsigned __int8 byte_140017e68[8]; // its end is not proven
  unsigned __int8 byte_140017e70[8];
  unsigned __int8 byte_140017e78[8]; // its end is not proven
  unsigned __int8 byte_140017e80[8];
  unsigned __int8 byte_140017e88[8]; // its end is not proven
  unsigned __int8 byte_140017e90[8];
  unsigned __int8 byte_140017e98[8]; // its end is not proven
  unsigned __int8 byte_140017ea0[8];
  unsigned __int8 byte_140017ea8[8]; // its end is not proven
  unsigned __int8 byte_140017eb0[8];
  unsigned __int8 byte_140017eb8[8]; // its end is not proven
  unsigned __int8 byte_140017ec0[8];
  unsigned __int8 byte_140017ec8[8]; // its end is not proven
  unsigned __int8 byte_140017ed0[8];
  unsigned __int8 byte_140017ed8[8]; // its end is not proven
  unsigned __int8 byte_140017ee0[8];
  unsigned __int8 byte_140017ee8[8]; // its end is not proven
  unsigned __int8 byte_140017ef0[8];
  unsigned __int8 byte_140017ef8[8]; // its end is not proven
  unsigned __int8 byte_140017f00[8];
  unsigned __int8 byte_140017f08[8]; // its end is not proven
  unsigned __int8 byte_140017f10[8];
  unsigned __int8 byte_140017f18[8]; // its end is not proven
  unsigned __int8 byte_140017f20[8];
  unsigned __int8 byte_140017f28[8]; // its end is not proven
  unsigned __int8 byte_140017f30[8];
  unsigned __int8 byte_140017f38[8]; // its end is not proven
  unsigned __int8 byte_140017f40[8];
  unsigned __int8 byte_140017f48[8]; // its end is not proven
  unsigned __int8 byte_140017f50[8];
  unsigned __int8 byte_140017f58[8]; // its end is not proven
  unsigned __int8 byte_140017f60[8];
  unsigned __int8 byte_140017f68[8]; // its end is not proven
  unsigned __int8 byte_140017f70[8];
  unsigned __int8 byte_140017f78[8]; // its end is not proven
  unsigned __int8 byte_140017f80[8];
  unsigned __int8 byte_140017f88[8]; // its end is not proven
  unsigned __int8 byte_140017f90[8];
  unsigned __int8 byte_140017f98[8]; // its end is not proven
  unsigned __int8 byte_140017fa0[8];
  unsigned __int8 byte_140017fa8[8]; // its end is not proven
  unsigned __int8 byte_140017fb0[8];
  unsigned __int8 byte_140017fb8[8]; // its end is not proven
  unsigned __int8 byte_140017fc0[608]; // its end is not proven
  unsigned __int8 byte_140018220[16]; // its end is not proven
  unsigned __int8 byte_140018230[16]; // its end is not proven
  unsigned __int8 byte_140018240[16]; // its end is not proven
  unsigned __int8 byte_140018250[16]; // its end is not proven
  unsigned __int8 byte_140018260[16]; // its end is not proven
  unsigned __int8 byte_140018270[16]; // its end is not proven
  unsigned __int8 byte_140018280[16]; // its end is not proven
  unsigned __int8 byte_140018290[16]; // its end is not proven
  unsigned __int8 byte_1400182a0[16]; // its end is not proven
  unsigned __int8 byte_1400182b0[16]; // its end is not proven
  unsigned __int8 byte_1400182c0[16]; // its end is not proven
  unsigned __int8 byte_1400182d0[16]; // its end is not proven
  unsigned __int8 byte_1400182e0[16]; // its end is not proven
  unsigned __int8 byte_1400182f0[16]; // its end is not proven
  unsigned __int8 byte_140018300[16]; // its end is not proven
  unsigned __int8 byte_140018310[24];
  unsigned __int8 byte_140018328[16];
  unsigned __int8 byte_140018338[16];
  unsigned __int8 byte_140018348[16];
  unsigned __int8 byte_140018358[16];
  unsigned __int8 byte_140018368[16];
  unsigned __int8 byte_140018378[16];
  unsigned __int8 byte_140018388[16];
  unsigned __int8 byte_140018398[16];
  unsigned __int8 byte_1400183a8[16];
  unsigned __int8 byte_1400183b8[16];
  unsigned __int8 byte_1400183c8[16];
  unsigned __int8 byte_1400183d8[16];
  unsigned __int8 byte_1400183e8[16];
  unsigned __int8 byte_1400183f8[16];
  unsigned __int8 byte_140018408[16];
  unsigned __int8 byte_140018418[16];
  unsigned __int8 byte_140018428[16];
  unsigned __int8 byte_140018438[16];
  unsigned __int8 byte_140018448[16];
  unsigned __int8 byte_140018458[16];
  unsigned __int8 byte_140018468[16];
  unsigned __int8 byte_140018478[16];
  unsigned __int8 byte_140018488[16];
  unsigned __int8 byte_140018498[16];
  unsigned __int8 byte_1400184a8[16];
  unsigned __int8 byte_1400184b8[16];
  unsigned __int8 byte_1400184c8[16];
  unsigned __int8 byte_1400184d8[16];
  unsigned __int8 byte_1400184e8[24]; // its end is not proven
  unsigned __int8 byte_140018500[16]; // its end is not proven
  unsigned __int8 byte_140018510[24];
  unsigned __int8 byte_140018528[16];
  unsigned __int8 byte_140018538[16];
  unsigned __int8 byte_140018548[24]; // its end is not proven
  unsigned __int8 byte_140018560[16]; // its end is not proven
  unsigned __int8 byte_140018570[16]; // its end is not proven
  unsigned __int8 byte_140018580[16]; // its end is not proven
  unsigned __int8 byte_140018590[16]; // its end is not proven
  unsigned __int8 byte_1400185a0[16]; // its end is not proven
  unsigned __int8 byte_1400185b0[16]; // its end is not proven
  unsigned __int8 byte_1400185c0[16]; // its end is not proven
  unsigned __int8 byte_1400185d0[24];
  unsigned __int8 byte_1400185e8[16];
  unsigned __int8 byte_1400185f8[16];
  unsigned __int8 byte_140018608[16];
  unsigned __int8 byte_140018618[16];
  unsigned __int8 byte_140018628[16];
  unsigned __int8 byte_140018638[16];
  unsigned __int8 byte_140018648[16];
  unsigned __int8 byte_140018658[16];
  unsigned __int8 byte_140018668[16];
  unsigned __int8 byte_140018678[16];
  unsigned __int8 byte_140018688[16];
  unsigned __int8 byte_140018698[16];
  unsigned __int8 byte_1400186a8[16];
  unsigned __int8 byte_1400186b8[16];
  unsigned __int8 byte_1400186c8[16];
  unsigned __int8 byte_1400186d8[16];
  unsigned __int8 byte_1400186e8[24]; // its end is not proven
  unsigned __int8 byte_140018700[16]; // its end is not proven
  unsigned __int8 byte_140018710[16]; // its end is not proven
  unsigned __int8 byte_140018720[16]; // its end is not proven
  unsigned __int8 byte_140018730[16]; // its end is not proven
  unsigned __int8 byte_140018740[16]; // its end is not proven
  unsigned __int8 byte_140018750[24];
  unsigned __int8 byte_140018768[16];
  unsigned __int8 byte_140018778[16];
  unsigned __int8 byte_140018788[16];
  unsigned __int8 byte_140018798[16];
  unsigned __int8 byte_1400187a8[24]; // its end is not proven
  unsigned __int8 byte_1400187c0[16]; // its end is not proven
  unsigned __int8 byte_1400187d0[16]; // its end is not proven
  unsigned __int8 byte_1400187e0[16]; // its end is not proven
  unsigned __int8 byte_1400187f0[16]; // its end is not proven
  unsigned __int8 byte_140018800[16]; // its end is not proven
  unsigned __int8 byte_140018810[16]; // its end is not proven
  unsigned __int8 byte_140018820[16]; // its end is not proven
  unsigned __int8 byte_140018830[16]; // its end is not proven
  unsigned __int8 byte_140018840[16]; // its end is not proven
  unsigned __int8 byte_140018850[16]; // its end is not proven
  unsigned __int8 byte_140018860[16]; // its end is not proven
  unsigned __int8 byte_140018870[16]; // its end is not proven
  unsigned __int8 byte_140018880[16]; // its end is not proven
  unsigned __int8 byte_140018890[16]; // its end is not proven
  unsigned __int8 byte_1400188a0[16]; // its end is not proven
  unsigned __int8 byte_1400188b0[16]; // its end is not proven
  unsigned __int8 byte_1400188c0[16]; // its end is not proven
  unsigned __int8 byte_1400188d0[16]; // its end is not proven
  unsigned __int8 byte_1400188e0[16]; // its end is not proven
  unsigned __int8 byte_1400188f0[16]; // its end is not proven
  unsigned __int8 byte_140018900[16]; // its end is not proven
  unsigned __int8 byte_140018910[16]; // its end is not proven
  unsigned __int8 byte_140018920[16]; // its end is not proven
  unsigned __int8 byte_140018930[16]; // its end is not proven
  unsigned __int8 byte_140018940[16]; // its end is not proven
  unsigned __int8 byte_140018950[16]; // its end is not proven
  unsigned __int8 byte_140018960[16]; // its end is not proven
  unsigned __int8 byte_140018970[16]; // its end is not proven
  unsigned __int8 byte_140018980[16]; // its end is not proven
  unsigned __int8 byte_140018990[16]; // its end is not proven
  unsigned __int8 byte_1400189a0[16]; // its end is not proven
  unsigned __int8 byte_1400189b0[16]; // its end is not proven
  unsigned __int8 byte_1400189c0[16]; // its end is not proven
  void *off_1400189d0[1]; // its end is not proven
  int dword_1400189d8[2]; // its end is not proven
  void *more_1400189e0[1];
  int more_1400189e8[2];
  void *more_1400189f0[1];
  int more_1400189f8[2];
  void *more_140018a00[1];
  int more_140018a08[2];
  void *more_140018a10[1];
  int more_140018a18[2];
  void *more_140018a20[1];
  int more_140018a28[2];
  void *more_140018a30[1];
  int more_140018a38[2];
  void *more_140018a40[1];
  int more_140018a48[2];
  void *more_140018a50[1];
  int more_140018a58[2];
  void *more_140018a60[1];
  int more_140018a68[2];
  void *more_140018a70[1];
  int more_140018a78[2];
  void *more_140018a80[1];
  int more_140018a88[2];
  void *more_140018a90[1];
  int more_140018a98[2];
  void *more_140018aa0[1];
  int more_140018aa8[2];
  void *more_140018ab0[1];
  int more_140018ab8[2];
  void *more_140018ac0[1];
  int more_140018ac8[2];
  void *more_140018ad0[1];
  int more_140018ad8[2];
  void *more_140018ae0[1];
  int more_140018ae8[2];
  void *more_140018af0[1];
  int more_140018af8[2];
  void *more_140018b00[1];
  int more_140018b08[2];
  void *more_140018b10[1];
  int more_140018b18[2];
  void *more_140018b20[1];
  int more_140018b28[2];
  void *more_140018b30[1];
  int more_140018b38[2];
  void *more_140018b40[1];
  int more_140018b48[2];
  void *more_140018b50[1];
  int more_140018b58[2];
  void *more_140018b60[1];
  int more_140018b68[2];
  void *more_140018b70[1];
  int more_140018b78[2];
  void *more_140018b80[1];
  int more_140018b88[2];
  void *more_140018b90[1];
  int more_140018b98[2];
  void *more_140018ba0[1];
  int more_140018ba8[2];
  void *more_140018bb0[1];
  int more_140018bb8[2];
  void *more_140018bc0[1];
  int more_140018bc8[2];
  void *more_140018bd0[1];
  int more_140018bd8[2];
  void *more_140018be0[1];
  int more_140018be8[2];
  void *more_140018bf0[1];
  int more_140018bf8[2];
  void *more_140018c00[1];
  int more_140018c08[2];
  void *more_140018c10[1];
  int more_140018c18[2];
  void *more_140018c20[1];
  int more_140018c28[2];
  void *more_140018c30[1];
  int more_140018c38[2];
  void *more_140018c40[1];
  int more_140018c48[2];
  void *more_140018c50[1];
  int more_140018c58[2];
  void *more_140018c60[1];
  int more_140018c68[2];
  void *more_140018c70[1];
  int more_140018c78[2];
  void *more_140018c80[1];
  int more_140018c88[2];
  void *more_140018c90[1];
  int more_140018c98[2];
  void *more_140018ca0[1];
  int more_140018ca8[2];
  void *more_140018cb0[1];
  int more_140018cb8[2];
  void *more_140018cc0[1];
  int more_140018cc8[2];
  void *more_140018cd0[1];
  int more_140018cd8[2];
  void *more_140018ce0[1];
  int more_140018ce8[2];
  void *more_140018cf0[1];
  int more_140018cf8[2];
  void *more_140018d00[1];
  int more_140018d08[2];
  void *more_140018d10[1];
  int more_140018d18[2];
  void *more_140018d20[1];
  int more_140018d28[2];
  void *more_140018d30[1];
  int more_140018d38[2];
  void *more_140018d40[1];
  int more_140018d48[2];
  void *more_140018d50[1];
  int more_140018d58[2];
  void *more_140018d60[1];
  int more_140018d68[2];
  void *more_140018d70[1];
  int more_140018d78[2];
  void *more_140018d80[1];
  int more_140018d88[2];
  void *more_140018d90[1];
  int more_140018d98[2];
  void *more_140018da0[1];
  int more_140018da8[2];
  void *more_140018db0[1];
  int more_140018db8[2];
  void *more_140018dc0[1];
  int more_140018dc8[2];
  void *more_140018dd0[1];
  int more_140018dd8[2];
  void *more_140018de0[1];
  int more_140018de8[2];
  void *more_140018df0[1];
  int more_140018df8[2];
  void *more_140018e00[1];
  int more_140018e08[2];
  void *more_140018e10[1];
  int more_140018e18[2];
  void *more_140018e20[1];
  int more_140018e28[2];
  void *more_140018e30[1];
  int more_140018e38[2];
  void *more_140018e40[1];
  int more_140018e48[2];
  void *more_140018e50[1];
  int more_140018e58[2];
  void *more_140018e60[1];
  int more_140018e68[2];
  void *more_140018e70[1];
  int more_140018e78[2];
  void *more_140018e80[1];
  int more_140018e88[2];
  void *more_140018e90[1];
  int more_140018e98[2];
  void *more_140018ea0[1];
  int more_140018ea8[2];
  void *more_140018eb0[1];
  int more_140018eb8[2];
  void *more_140018ec0[1];
  int more_140018ec8[2];
  void *more_140018ed0[1];
  int more_140018ed8[2];
  void *more_140018ee0[1];
  int more_140018ee8[2];
  void *more_140018ef0[1];
  int more_140018ef8[2];
  void *more_140018f00[1];
  int more_140018f08[2];
  void *more_140018f10[1];
  int more_140018f18[2];
  void *more_140018f20[1];
  int more_140018f28[2];
  void *more_140018f30[1];
  int more_140018f38[2];
  void *more_140018f40[1];
  int more_140018f48[2];
  void *more_140018f50[1];
  int more_140018f58[2];
  void *more_140018f60[1];
  int more_140018f68[2];
  void *more_140018f70[1];
  int more_140018f78[2];
  void *more_140018f80[1];
  int more_140018f88[2];
  void *more_140018f90[1];
  int more_140018f98[2];
  void *more_140018fa0[1];
  int more_140018fa8[2];
  void *more_140018fb0[1];
  int more_140018fb8[2];
  void *more_140018fc0[1];
  int more_140018fc8[2];
  void *more_140018fd0[1];
  int more_140018fd8[2];
  void *more_140018fe0[1];
  int more_140018fe8[2];
  void *more_140018ff0[1];
  int more_140018ff8[2];
  void *more_140019000[1];
  int more_140019008[2];
  void *more_140019010[1];
  int more_140019018[2];
  void *more_140019020[1];
  int more_140019028[2];
  void *more_140019030[1];
  int more_140019038[2];
  void *more_140019040[1];
  int more_140019048[2];
  void *more_140019050[1];
  int more_140019058[2];
  void *more_140019060[1];
  int more_140019068[2];
  void *more_140019070[1];
  int more_140019078[2];
  void *more_140019080[1];
  int more_140019088[2];
  void *more_140019090[1];
  int more_140019098[2];
  void *more_1400190a0[1];
  int more_1400190a8[2];
  void *more_1400190b0[1];
  int more_1400190b8[2];
  void *more_1400190c0[1];
  int more_1400190c8[2];
  void *more_1400190d0[1];
  int more_1400190d8[2];
  void *more_1400190e0[1];
  int more_1400190e8[2];
  void *more_1400190f0[1];
  int more_1400190f8[2];
  void *more_140019100[1];
  int more_140019108[2];
  void *more_140019110[1];
  int more_140019118[2];
  void *more_140019120[1];
  int more_140019128[2];
  void *more_140019130[1];
  int more_140019138[2];
  void *more_140019140[1];
  int more_140019148[2];
  void *more_140019150[1];
  int more_140019158[2];
  void *more_140019160[1];
  int more_140019168[2];
  void *more_140019170[1];
  int more_140019178[2];
  void *more_140019180[1];
  int more_140019188[2];
  void *more_140019190[1];
  int more_140019198[2];
  void *more_1400191a0[1];
  int more_1400191a8[2];
  void *more_1400191b0[1];
  int more_1400191b8[2];
  void *more_1400191c0[1];
  int more_1400191c8[2];
  void *more_1400191d0[1];
  int more_1400191d8[2];
  void *more_1400191e0[1];
  int more_1400191e8[2];
  void *more_1400191f0[1];
  int more_1400191f8[2];
  void *more_140019200[1];
  int more_140019208[2];
  void *more_140019210[1];
  int more_140019218[2];
  void *more_140019220[1];
  int more_140019228[2];
  void *more_140019230[1];
  int more_140019238[2];
  void *more_140019240[1];
  int more_140019248[2];
  void *more_140019250[1];
  int more_140019258[2];
  void *more_140019260[1];
  int more_140019268[2];
  void *more_140019270[1];
  int more_140019278[2];
  void *more_140019280[1];
  int more_140019288[2];
  void *more_140019290[1];
  int more_140019298[2];
  void *more_1400192a0[1];
  int more_1400192a8[2];
  void *more_1400192b0[1];
  int more_1400192b8[2];
  void *more_1400192c0[1];
  int more_1400192c8[2];
  void *more_1400192d0[1];
  int more_1400192d8[2];
  void *more_1400192e0[1];
  int more_1400192e8[2];
  void *more_1400192f0[1];
  int more_1400192f8[2];
  void *more_140019300[1];
  int more_140019308[2];
  void *more_140019310[1];
  int more_140019318[2];
  void *more_140019320[1];
  int more_140019328[2];
  void *more_140019330[1];
  int more_140019338[2];
  void *more_140019340[1];
  int more_140019348[2];
  void *more_140019350[1];
  int more_140019358[2];
  void *more_140019360[1];
  int more_140019368[2];
  void *more_140019370[1];
  int more_140019378[2];
  void *more_140019380[1];
  int more_140019388[2];
  void *more_140019390[1];
  int more_140019398[2];
  void *more_1400193a0[1];
  int more_1400193a8[2];
  void *more_1400193b0[1];
  int more_1400193b8[2];
  void *more_1400193c0[1];
  int more_1400193c8[2];
  void *more_1400193d0[1];
  int more_1400193d8[2];
  void *more_1400193e0[1];
  int more_1400193e8[2];
  void *more_1400193f0[1];
  int more_1400193f8[2];
  void *more_140019400[1];
  int more_140019408[2];
  void *more_140019410[1];
  int more_140019418[2];
  void *more_140019420[1];
  int more_140019428[2];
  void *more_140019430[1];
  int more_140019438[2];
  void *more_140019440[1];
  int more_140019448[2];
  void *more_140019450[1];
  int more_140019458[2];
  void *more_140019460[1];
  int more_140019468[2];
  void *more_140019470[1];
  int more_140019478[2];
  void *more_140019480[1];
  int more_140019488[2];
  void *more_140019490[1];
  int more_140019498[2];
  void *more_1400194a0[1];
  int more_1400194a8[2];
  void *more_1400194b0[1];
  int more_1400194b8[2];
  void *more_1400194c0[1];
  int more_1400194c8[2];
  void *more_1400194d0[1];
  int more_1400194d8[2];
  void *more_1400194e0[1];
  int more_1400194e8[2];
  void *more_1400194f0[1];
  int more_1400194f8[2];
  void *more_140019500[1];
  int more_140019508[2];
  void *more_140019510[1];
  int more_140019518[2];
  void *more_140019520[1];
  int more_140019528[2];
  void *more_140019530[1];
  int more_140019538[2];
  void *more_140019540[1];
  int more_140019548[2];
  void *more_140019550[1];
  int more_140019558[2];
  void *more_140019560[1];
  int more_140019568[2];
  void *more_140019570[1];
  int more_140019578[2];
  void *more_140019580[1];
  int more_140019588[2];
  void *more_140019590[1];
  int more_140019598[2];
  void *more_1400195a0[1];
  int more_1400195a8[2];
  void *more_1400195b0[1];
  int more_1400195b8[2];
  void *more_1400195c0[1];
  int more_1400195c8[2];
  void *more_1400195d0[1];
  int more_1400195d8[2];
  void *more_1400195e0[1];
  int more_1400195e8[2];
  void *more_1400195f0[1];
  int more_1400195f8[2];
  void *more_140019600[1];
  int more_140019608[2];
  void *more_140019610[1];
  int more_140019618[2];
  void *more_140019620[1];
  int more_140019628[2];
  void *more_140019630[1];
  int more_140019638[2];
  void *more_140019640[1];
  int more_140019648[2];
  void *more_140019650[1];
  int more_140019658[2];
  void *more_140019660[1];
  int more_140019668[2];
  void *more_140019670[1];
  int more_140019678[2];
  void *more_140019680[1];
  int more_140019688[2];
  void *more_140019690[1];
  int more_140019698[2];
  void *more_1400196a0[1];
  int more_1400196a8[2];
  void *more_1400196b0[1];
  int more_1400196b8[2];
  void *more_1400196c0[1];
  int more_1400196c8[2];
  void *more_1400196d0[1];
  int more_1400196d8[2];
  void *more_1400196e0[1];
  int more_1400196e8[2];
  void *more_1400196f0[1];
  int more_1400196f8[2];
  void *more_140019700[1];
  int more_140019708[2];
  void *more_140019710[1];
  int more_140019718[2];
  void *more_140019720[1];
  int more_140019728[2];
  void *more_140019730[1];
  int more_140019738[2];
  void *more_140019740[1];
  int more_140019748[2];
  void *more_140019750[1];
  int more_140019758[2];
  void *more_140019760[1];
  int more_140019768[2];
  void *more_140019770[1];
  int more_140019778[2];
  void *more_140019780[1];
  int more_140019788[2];
  void *more_140019790[1];
  int more_140019798[2];
  void *more_1400197a0[1];
  int more_1400197a8[2];
  void *more_1400197b0[1];
  int more_1400197b8[2];
  void *more_1400197c0[1];
  int more_1400197c8[2];
  void *more_1400197d0[1];
  int more_1400197d8[2];
  void *more_1400197e0[1];
  int more_1400197e8[2];
  void *more_1400197f0[1];
  int more_1400197f8[2];
  void *more_140019800[1];
  int more_140019808[2];
  unsigned __int8 byte_140019810[16]; // its end is not proven
  unsigned __int8 byte_140019820[16]; // its end is not proven
  unsigned __int8 byte_140019830[16]; // its end is not proven
  unsigned __int8 byte_140019840[16]; // its end is not proven
  unsigned __int8 byte_140019850[16]; // its end is not proven
  unsigned __int8 byte_140019860[16]; // its end is not proven
  unsigned __int8 byte_140019870[16]; // its end is not proven
  unsigned __int8 byte_140019880[16]; // its end is not proven
  unsigned __int8 byte_140019890[16]; // its end is not proven
  unsigned __int8 byte_1400198a0[16]; // its end is not proven
  unsigned __int8 byte_1400198b0[16]; // its end is not proven
  unsigned __int8 byte_1400198c0[16]; // its end is not proven
  unsigned __int8 byte_1400198d0[16]; // its end is not proven
  unsigned __int8 byte_1400198e0[16]; // its end is not proven
  unsigned __int8 byte_1400198f0[16]; // its end is not proven
  unsigned __int8 byte_140019900[16]; // its end is not proven
  unsigned __int8 byte_140019910[16]; // its end is not proven
  unsigned __int8 byte_140019920[24];
  unsigned __int8 byte_140019938[24]; // its end is not proven
  unsigned __int8 byte_140019950[16]; // its end is not proven
  unsigned __int8 byte_140019960[16]; // its end is not proven
  unsigned __int8 byte_140019970[16]; // its end is not proven
  unsigned __int8 byte_140019980[24];
  unsigned __int8 byte_140019998[16];
  unsigned __int8 byte_1400199a8[16];
  unsigned __int8 byte_1400199b8[16];
  unsigned __int8 byte_1400199c8[16];
  unsigned __int8 byte_1400199d8[16];
  unsigned __int8 byte_1400199e8[16];
  unsigned __int8 byte_1400199f8[16];
  unsigned __int8 byte_140019a08[16];
  unsigned __int8 byte_140019a18[16];
  unsigned __int8 byte_140019a28[16];
  unsigned __int8 byte_140019a38[16];
  unsigned __int8 byte_140019a48[16];
  unsigned __int8 byte_140019a58[16];
  unsigned __int8 byte_140019a68[16];
  unsigned __int8 byte_140019a78[16];
  unsigned __int8 byte_140019a88[16];
  unsigned __int8 byte_140019a98[16];
  unsigned __int8 byte_140019aa8[16];
  unsigned __int8 byte_140019ab8[16];
  unsigned __int8 byte_140019ac8[16];
  unsigned __int8 byte_140019ad8[16];
  unsigned __int8 byte_140019ae8[16];
  unsigned __int8 byte_140019af8[16];
  unsigned __int8 byte_140019b08[16];
  unsigned __int8 byte_140019b18[16];
  unsigned __int8 byte_140019b28[16];
  unsigned __int8 byte_140019b38[16];
  unsigned __int8 byte_140019b48[16];
  unsigned __int8 byte_140019b58[16];
  unsigned __int8 byte_140019b68[16];
  unsigned __int8 byte_140019b78[16];
  unsigned __int8 byte_140019b88[16];
  unsigned __int8 byte_140019b98[16];
  unsigned __int8 byte_140019ba8[16];
  unsigned __int8 byte_140019bb8[16];
  unsigned __int8 byte_140019bc8[16];
  unsigned __int8 byte_140019bd8[16];
  unsigned __int8 byte_140019be8[16];
  unsigned __int8 byte_140019bf8[16];
  unsigned __int8 byte_140019c08[16];
  unsigned __int8 byte_140019c18[16];
  unsigned __int8 byte_140019c28[16];
  unsigned __int8 byte_140019c38[16];
  unsigned __int8 byte_140019c48[16];
  unsigned __int8 byte_140019c58[16];
  unsigned __int8 byte_140019c68[16];
  unsigned __int8 byte_140019c78[16];
  unsigned __int8 byte_140019c88[16];
  unsigned __int8 byte_140019c98[16];
  unsigned __int8 byte_140019ca8[16];
  unsigned __int8 byte_140019cb8[16];
  unsigned __int8 byte_140019cc8[16];
  unsigned __int8 byte_140019cd8[16];
  unsigned __int8 byte_140019ce8[16];
  unsigned __int8 byte_140019cf8[16];
  unsigned __int8 byte_140019d08[16];
  unsigned __int8 byte_140019d18[16];
  unsigned __int8 byte_140019d28[16];
  unsigned __int8 byte_140019d38[16];
  unsigned __int8 byte_140019d48[16];
  unsigned __int8 byte_140019d58[16];
  unsigned __int8 byte_140019d68[16];
  unsigned __int8 byte_140019d78[16];
  unsigned __int8 byte_140019d88[16];
  unsigned __int8 byte_140019d98[16];
  unsigned __int8 byte_140019da8[16];
  unsigned __int8 byte_140019db8[16];
  unsigned __int8 byte_140019dc8[16];
  unsigned __int8 byte_140019dd8[16];
  unsigned __int8 byte_140019de8[16];
  unsigned __int8 byte_140019df8[16];
  unsigned __int8 byte_140019e08[16];
  unsigned __int8 byte_140019e18[16];
  unsigned __int8 byte_140019e28[16];
  unsigned __int8 byte_140019e38[16];
  unsigned __int8 byte_140019e48[16];
  unsigned __int8 byte_140019e58[16];
  unsigned __int8 byte_140019e68[16];
  unsigned __int8 byte_140019e78[16];
  unsigned __int8 byte_140019e88[16];
  unsigned __int8 byte_140019e98[16];
  unsigned __int8 byte_140019ea8[16];
  unsigned __int8 byte_140019eb8[16];
  unsigned __int8 byte_140019ec8[16];
  unsigned __int8 byte_140019ed8[16];
  unsigned __int8 byte_140019ee8[16];
  unsigned __int8 byte_140019ef8[16];
  unsigned __int8 byte_140019f08[16];
  unsigned __int8 byte_140019f18[16];
  unsigned __int8 byte_140019f28[16];
  unsigned __int8 byte_140019f38[16];
  unsigned __int8 byte_140019f48[16];
  unsigned __int8 byte_140019f58[16];
  unsigned __int8 byte_140019f68[16];
  unsigned __int8 byte_140019f78[16];
  unsigned __int8 byte_140019f88[16];
  unsigned __int8 byte_140019f98[16];
  unsigned __int8 byte_140019fa8[16];
  unsigned __int8 byte_140019fb8[16];
  unsigned __int8 byte_140019fc8[16];
  unsigned __int8 byte_140019fd8[16];
  unsigned __int8 byte_140019fe8[16];
  unsigned __int8 byte_140019ff8[16];
  unsigned __int8 byte_14001a008[16];
  unsigned __int8 byte_14001a018[16];
  unsigned __int8 byte_14001a028[16];
  unsigned __int8 byte_14001a038[16];
  unsigned __int8 byte_14001a048[16];
  unsigned __int8 byte_14001a058[16];
  unsigned __int8 byte_14001a068[16];
  unsigned __int8 byte_14001a078[24]; // its end is not proven
  unsigned __int8 byte_14001a090[24];
  unsigned __int8 byte_14001a0a8[24]; // its end is not proven
  unsigned __int8 byte_14001a0c0[24];
  unsigned __int8 byte_14001a0d8[16];
  unsigned __int8 byte_14001a0e8[16];
  unsigned __int8 byte_14001a0f8[16];
  unsigned __int8 byte_14001a108[16];
  unsigned __int8 byte_14001a118[16];
  unsigned __int8 byte_14001a128[16];
  unsigned __int8 byte_14001a138[16];
  unsigned __int8 byte_14001a148[16];
  unsigned __int8 byte_14001a158[16];
  unsigned __int8 byte_14001a168[16];
  unsigned __int8 byte_14001a178[16];
  unsigned __int8 byte_14001a188[16];
  unsigned __int8 byte_14001a198[24]; // its end is not proven
  unsigned __int8 byte_14001a1b0[24];
  unsigned __int8 byte_14001a1c8[16];
  unsigned __int8 byte_14001a1d8[16];
  unsigned __int8 byte_14001a1e8[16];
  unsigned __int8 byte_14001a1f8[16];
  unsigned __int8 byte_14001a208[16];
  unsigned __int8 byte_14001a218[16];
  unsigned __int8 byte_14001a228[16];
  unsigned __int8 byte_14001a238[16];
  unsigned __int8 byte_14001a248[16];
  unsigned __int8 byte_14001a258[2536]; // its end is not proven
};
extern struct data_140016920 data_140016920;
#define byte_140016920 data_140016920.byte_140016920
#define byte_140016930 data_140016920.byte_140016930
#define byte_140016940 data_140016920.byte_140016940
#define byte_140016950 data_140016920.byte_140016950
#define byte_140016a60 data_140016920.byte_140016a60
#define byte_140016ce0 data_140016920.byte_140016ce0
#define byte_140016e60 data_140016920.byte_140016e60
#define byte_140016f60 data_140016920.byte_140016f60
#define dword_140016f70 data_140016920.dword_140016f70
#define byte_140017db0 data_140016920.byte_140017db0
#define byte_140017db8 data_140016920.byte_140017db8
#define byte_140017dc0 data_140016920.byte_140017dc0
#define byte_140017dd8 data_140016920.byte_140017dd8
#define byte_140017de0 data_140016920.byte_140017de0
#define byte_140017de8 data_140016920.byte_140017de8
#define byte_140017df0 data_140016920.byte_140017df0
#define byte_140017df8 data_140016920.byte_140017df8
#define byte_140017e00 data_140016920.byte_140017e00
#define byte_140017e08 data_140016920.byte_140017e08
#define byte_140017e10 data_140016920.byte_140017e10
#define byte_140017e18 data_140016920.byte_140017e18
#define byte_140017e20 data_140016920.byte_140017e20
#define byte_140017e28 data_140016920.byte_140017e28
#define byte_140017e30 data_140016920.byte_140017e30
#define byte_140017e38 data_140016920.byte_140017e38
#define byte_140017e40 data_140016920.byte_140017e40
#define byte_140017e48 data_140016920.byte_140017e48
#define byte_140017e50 data_140016920.byte_140017e50
#define byte_140017e58 data_140016920.byte_140017e58
#define byte_140017e60 data_140016920.byte_140017e60
#define byte_140017e68 data_140016920.byte_140017e68
#define byte_140017e70 data_140016920.byte_140017e70
#define byte_140017e78 data_140016920.byte_140017e78
#define byte_140017e80 data_140016920.byte_140017e80
#define byte_140017e88 data_140016920.byte_140017e88
#define byte_140017e90 data_140016920.byte_140017e90
#define byte_140017e98 data_140016920.byte_140017e98
#define byte_140017ea0 data_140016920.byte_140017ea0
#define byte_140017ea8 data_140016920.byte_140017ea8
#define byte_140017eb0 data_140016920.byte_140017eb0
#define byte_140017eb8 data_140016920.byte_140017eb8
#define byte_140017ec0 data_140016920.byte_140017ec0
#define byte_140017ec8 data_140016920.byte_140017ec8
#define byte_140017ed0 data_140016920.byte_140017ed0
#define byte_140017ed8 data_140016920.byte_140017ed8
#define byte_140017ee0 data_140016920.byte_140017ee0
#define byte_140017ee8 data_140016920.byte_140017ee8
#define byte_140017ef0 data_140016920.byte_140017ef0
#define byte_140017ef8 data_140016920.byte_140017ef8
#define byte_140017f00 data_140016920.byte_140017f00
#define byte_140017f08 data_140016920.byte_140017f08
#define byte_140017f10 data_140016920.byte_140017f10
#define byte_140017f18 data_140016920.byte_140017f18
#define byte_140017f20 data_140016920.byte_140017f20
#define byte_140017f28 data_140016920.byte_140017f28
#define byte_140017f30 data_140016920.byte_140017f30
#define byte_140017f38 data_140016920.byte_140017f38
#define byte_140017f40 data_140016920.byte_140017f40
#define byte_140017f48 data_140016920.byte_140017f48
#define byte_140017f50 data_140016920.byte_140017f50
#define byte_140017f58 data_140016920.byte_140017f58
#define byte_140017f60 data_140016920.byte_140017f60
#define byte_140017f68 data_140016920.byte_140017f68
#define byte_140017f70 data_140016920.byte_140017f70
#define byte_140017f78 data_140016920.byte_140017f78
#define byte_140017f80 data_140016920.byte_140017f80
#define byte_140017f88 data_140016920.byte_140017f88
#define byte_140017f90 data_140016920.byte_140017f90
#define byte_140017f98 data_140016920.byte_140017f98
#define byte_140017fa0 data_140016920.byte_140017fa0
#define byte_140017fa8 data_140016920.byte_140017fa8
#define byte_140017fb0 data_140016920.byte_140017fb0
#define byte_140017fb8 data_140016920.byte_140017fb8
#define byte_140017fc0 data_140016920.byte_140017fc0
#define byte_140018220 data_140016920.byte_140018220
#define byte_140018230 data_140016920.byte_140018230
#define byte_140018240 data_140016920.byte_140018240
#define byte_140018250 data_140016920.byte_140018250
#define byte_140018260 data_140016920.byte_140018260
#define byte_140018270 data_140016920.byte_140018270
#define byte_140018280 data_140016920.byte_140018280
#define byte_140018290 data_140016920.byte_140018290
#define byte_1400182a0 data_140016920.byte_1400182a0
#define byte_1400182b0 data_140016920.byte_1400182b0
#define byte_1400182c0 data_140016920.byte_1400182c0
#define byte_1400182d0 data_140016920.byte_1400182d0
#define byte_1400182e0 data_140016920.byte_1400182e0
#define byte_1400182f0 data_140016920.byte_1400182f0
#define byte_140018300 data_140016920.byte_140018300
#define byte_140018310 data_140016920.byte_140018310
#define byte_140018328 data_140016920.byte_140018328
#define byte_140018338 data_140016920.byte_140018338
#define byte_140018348 data_140016920.byte_140018348
#define byte_140018358 data_140016920.byte_140018358
#define byte_140018368 data_140016920.byte_140018368
#define byte_140018378 data_140016920.byte_140018378
#define byte_140018388 data_140016920.byte_140018388
#define byte_140018398 data_140016920.byte_140018398
#define byte_1400183a8 data_140016920.byte_1400183a8
#define byte_1400183b8 data_140016920.byte_1400183b8
#define byte_1400183c8 data_140016920.byte_1400183c8
#define byte_1400183d8 data_140016920.byte_1400183d8
#define byte_1400183e8 data_140016920.byte_1400183e8
#define byte_1400183f8 data_140016920.byte_1400183f8
#define byte_140018408 data_140016920.byte_140018408
#define byte_140018418 data_140016920.byte_140018418
#define byte_140018428 data_140016920.byte_140018428
#define byte_140018438 data_140016920.byte_140018438
#define byte_140018448 data_140016920.byte_140018448
#define byte_140018458 data_140016920.byte_140018458
#define byte_140018468 data_140016920.byte_140018468
#define byte_140018478 data_140016920.byte_140018478
#define byte_140018488 data_140016920.byte_140018488
#define byte_140018498 data_140016920.byte_140018498
#define byte_1400184a8 data_140016920.byte_1400184a8
#define byte_1400184b8 data_140016920.byte_1400184b8
#define byte_1400184c8 data_140016920.byte_1400184c8
#define byte_1400184d8 data_140016920.byte_1400184d8
#define byte_1400184e8 data_140016920.byte_1400184e8
#define byte_140018500 data_140016920.byte_140018500
#define byte_140018510 data_140016920.byte_140018510
#define byte_140018528 data_140016920.byte_140018528
#define byte_140018538 data_140016920.byte_140018538
#define byte_140018548 data_140016920.byte_140018548
#define byte_140018560 data_140016920.byte_140018560
#define byte_140018570 data_140016920.byte_140018570
#define byte_140018580 data_140016920.byte_140018580
#define byte_140018590 data_140016920.byte_140018590
#define byte_1400185a0 data_140016920.byte_1400185a0
#define byte_1400185b0 data_140016920.byte_1400185b0
#define byte_1400185c0 data_140016920.byte_1400185c0
#define byte_1400185d0 data_140016920.byte_1400185d0
#define byte_1400185e8 data_140016920.byte_1400185e8
#define byte_1400185f8 data_140016920.byte_1400185f8
#define byte_140018608 data_140016920.byte_140018608
#define byte_140018618 data_140016920.byte_140018618
#define byte_140018628 data_140016920.byte_140018628
#define byte_140018638 data_140016920.byte_140018638
#define byte_140018648 data_140016920.byte_140018648
#define byte_140018658 data_140016920.byte_140018658
#define byte_140018668 data_140016920.byte_140018668
#define byte_140018678 data_140016920.byte_140018678
#define byte_140018688 data_140016920.byte_140018688
#define byte_140018698 data_140016920.byte_140018698
#define byte_1400186a8 data_140016920.byte_1400186a8
#define byte_1400186b8 data_140016920.byte_1400186b8
#define byte_1400186c8 data_140016920.byte_1400186c8
#define byte_1400186d8 data_140016920.byte_1400186d8
#define byte_1400186e8 data_140016920.byte_1400186e8
#define byte_140018700 data_140016920.byte_140018700
#define byte_140018710 data_140016920.byte_140018710
#define byte_140018720 data_140016920.byte_140018720
#define byte_140018730 data_140016920.byte_140018730
#define byte_140018740 data_140016920.byte_140018740
#define byte_140018750 data_140016920.byte_140018750
#define byte_140018768 data_140016920.byte_140018768
#define byte_140018778 data_140016920.byte_140018778
#define byte_140018788 data_140016920.byte_140018788
#define byte_140018798 data_140016920.byte_140018798
#define byte_1400187a8 data_140016920.byte_1400187a8
#define byte_1400187c0 data_140016920.byte_1400187c0
#define byte_1400187d0 data_140016920.byte_1400187d0
#define byte_1400187e0 data_140016920.byte_1400187e0
#define byte_1400187f0 data_140016920.byte_1400187f0
#define byte_140018800 data_140016920.byte_140018800
#define byte_140018810 data_140016920.byte_140018810
#define byte_140018820 data_140016920.byte_140018820
#define byte_140018830 data_140016920.byte_140018830
#define byte_140018840 data_140016920.byte_140018840
#define byte_140018850 data_140016920.byte_140018850
#define byte_140018860 data_140016920.byte_140018860
#define byte_140018870 data_140016920.byte_140018870
#define byte_140018880 data_140016920.byte_140018880
#define byte_140018890 data_140016920.byte_140018890
#define byte_1400188a0 data_140016920.byte_1400188a0
#define byte_1400188b0 data_140016920.byte_1400188b0
#define byte_1400188c0 data_140016920.byte_1400188c0
#define byte_1400188d0 data_140016920.byte_1400188d0
#define byte_1400188e0 data_140016920.byte_1400188e0
#define byte_1400188f0 data_140016920.byte_1400188f0
#define byte_140018900 data_140016920.byte_140018900
#define byte_140018910 data_140016920.byte_140018910
#define byte_140018920 data_140016920.byte_140018920
#define byte_140018930 data_140016920.byte_140018930
#define byte_140018940 data_140016920.byte_140018940
#define byte_140018950 data_140016920.byte_140018950
#define byte_140018960 data_140016920.byte_140018960
#define byte_140018970 data_140016920.byte_140018970
#define byte_140018980 data_140016920.byte_140018980
#define byte_140018990 data_140016920.byte_140018990
#define byte_1400189a0 data_140016920.byte_1400189a0
#define byte_1400189b0 data_140016920.byte_1400189b0
#define byte_1400189c0 data_140016920.byte_1400189c0
#define off_1400189d0 data_140016920.off_1400189d0
#define dword_1400189d8 data_140016920.dword_1400189d8
#define byte_140019810 data_140016920.byte_140019810
#define byte_140019820 data_140016920.byte_140019820
#define byte_140019830 data_140016920.byte_140019830
#define byte_140019840 data_140016920.byte_140019840
#define byte_140019850 data_140016920.byte_140019850
#define byte_140019860 data_140016920.byte_140019860
#define byte_140019870 data_140016920.byte_140019870
#define byte_140019880 data_140016920.byte_140019880
#define byte_140019890 data_140016920.byte_140019890
#define byte_1400198a0 data_140016920.byte_1400198a0
#define byte_1400198b0 data_140016920.byte_1400198b0
#define byte_1400198c0 data_140016920.byte_1400198c0
#define byte_1400198d0 data_140016920.byte_1400198d0
#define byte_1400198e0 data_140016920.byte_1400198e0
#define byte_1400198f0 data_140016920.byte_1400198f0
#define byte_140019900 data_140016920.byte_140019900
#define byte_140019910 data_140016920.byte_140019910
#define byte_140019920 data_140016920.byte_140019920
#define byte_140019938 data_140016920.byte_140019938
#define byte_140019950 data_140016920.byte_140019950
#define byte_140019960 data_140016920.byte_140019960
#define byte_140019970 data_140016920.byte_140019970
#define byte_140019980 data_140016920.byte_140019980
#define byte_140019998 data_140016920.byte_140019998
#define byte_1400199a8 data_140016920.byte_1400199a8
#define byte_1400199b8 data_140016920.byte_1400199b8
#define byte_1400199c8 data_140016920.byte_1400199c8
#define byte_1400199d8 data_140016920.byte_1400199d8
#define byte_1400199e8 data_140016920.byte_1400199e8
#define byte_1400199f8 data_140016920.byte_1400199f8
#define byte_140019a08 data_140016920.byte_140019a08
#define byte_140019a18 data_140016920.byte_140019a18
#define byte_140019a28 data_140016920.byte_140019a28
#define byte_140019a38 data_140016920.byte_140019a38
#define byte_140019a48 data_140016920.byte_140019a48
#define byte_140019a58 data_140016920.byte_140019a58
#define byte_140019a68 data_140016920.byte_140019a68
#define byte_140019a78 data_140016920.byte_140019a78
#define byte_140019a88 data_140016920.byte_140019a88
#define byte_140019a98 data_140016920.byte_140019a98
#define byte_140019aa8 data_140016920.byte_140019aa8
#define byte_140019ab8 data_140016920.byte_140019ab8
#define byte_140019ac8 data_140016920.byte_140019ac8
#define byte_140019ad8 data_140016920.byte_140019ad8
#define byte_140019ae8 data_140016920.byte_140019ae8
#define byte_140019af8 data_140016920.byte_140019af8
#define byte_140019b08 data_140016920.byte_140019b08
#define byte_140019b18 data_140016920.byte_140019b18
#define byte_140019b28 data_140016920.byte_140019b28
#define byte_140019b38 data_140016920.byte_140019b38
#define byte_140019b48 data_140016920.byte_140019b48
#define byte_140019b58 data_140016920.byte_140019b58
#define byte_140019b68 data_140016920.byte_140019b68
#define byte_140019b78 data_140016920.byte_140019b78
#define byte_140019b88 data_140016920.byte_140019b88
#define byte_140019b98 data_140016920.byte_140019b98
#define byte_140019ba8 data_140016920.byte_140019ba8
#define byte_140019bb8 data_140016920.byte_140019bb8
#define byte_140019bc8 data_140016920.byte_140019bc8
#define byte_140019bd8 data_140016920.byte_140019bd8
#define byte_140019be8 data_140016920.byte_140019be8
#define byte_140019bf8 data_140016920.byte_140019bf8
#define byte_140019c08 data_140016920.byte_140019c08
#define byte_140019c18 data_140016920.byte_140019c18
#define byte_140019c28 data_140016920.byte_140019c28
#define byte_140019c38 data_140016920.byte_140019c38
#define byte_140019c48 data_140016920.byte_140019c48
#define byte_140019c58 data_140016920.byte_140019c58
#define byte_140019c68 data_140016920.byte_140019c68
#define byte_140019c78 data_140016920.byte_140019c78
#define byte_140019c88 data_140016920.byte_140019c88
#define byte_140019c98 data_140016920.byte_140019c98
#define byte_140019ca8 data_140016920.byte_140019ca8
#define byte_140019cb8 data_140016920.byte_140019cb8
#define byte_140019cc8 data_140016920.byte_140019cc8
#define byte_140019cd8 data_140016920.byte_140019cd8
#define byte_140019ce8 data_140016920.byte_140019ce8
#define byte_140019cf8 data_140016920.byte_140019cf8
#define byte_140019d08 data_140016920.byte_140019d08
#define byte_140019d18 data_140016920.byte_140019d18
#define byte_140019d28 data_140016920.byte_140019d28
#define byte_140019d38 data_140016920.byte_140019d38
#define byte_140019d48 data_140016920.byte_140019d48
#define byte_140019d58 data_140016920.byte_140019d58
#define byte_140019d68 data_140016920.byte_140019d68
#define byte_140019d78 data_140016920.byte_140019d78
#define byte_140019d88 data_140016920.byte_140019d88
#define byte_140019d98 data_140016920.byte_140019d98
#define byte_140019da8 data_140016920.byte_140019da8
#define byte_140019db8 data_140016920.byte_140019db8
#define byte_140019dc8 data_140016920.byte_140019dc8
#define byte_140019dd8 data_140016920.byte_140019dd8
#define byte_140019de8 data_140016920.byte_140019de8
#define byte_140019df8 data_140016920.byte_140019df8
#define byte_140019e08 data_140016920.byte_140019e08
#define byte_140019e18 data_140016920.byte_140019e18
#define byte_140019e28 data_140016920.byte_140019e28
#define byte_140019e38 data_140016920.byte_140019e38
#define byte_140019e48 data_140016920.byte_140019e48
#define byte_140019e58 data_140016920.byte_140019e58
#define byte_140019e68 data_140016920.byte_140019e68
#define byte_140019e78 data_140016920.byte_140019e78
#define byte_140019e88 data_140016920.byte_140019e88
#define byte_140019e98 data_140016920.byte_140019e98
#define byte_140019ea8 data_140016920.byte_140019ea8
#define byte_140019eb8 data_140016920.byte_140019eb8
#define byte_140019ec8 data_140016920.byte_140019ec8
#define byte_140019ed8 data_140016920.byte_140019ed8
#define byte_140019ee8 data_140016920.byte_140019ee8
#define byte_140019ef8 data_140016920.byte_140019ef8
#define byte_140019f08 data_140016920.byte_140019f08
#define byte_140019f18 data_140016920.byte_140019f18
#define byte_140019f28 data_140016920.byte_140019f28
#define byte_140019f38 data_140016920.byte_140019f38
#define byte_140019f48 data_140016920.byte_140019f48
#define byte_140019f58 data_140016920.byte_140019f58
#define byte_140019f68 data_140016920.byte_140019f68
#define byte_140019f78 data_140016920.byte_140019f78
#define byte_140019f88 data_140016920.byte_140019f88
#define byte_140019f98 data_140016920.byte_140019f98
#define byte_140019fa8 data_140016920.byte_140019fa8
#define byte_140019fb8 data_140016920.byte_140019fb8
#define byte_140019fc8 data_140016920.byte_140019fc8
#define byte_140019fd8 data_140016920.byte_140019fd8
#define byte_140019fe8 data_140016920.byte_140019fe8
#define byte_140019ff8 data_140016920.byte_140019ff8
#define byte_14001a008 data_140016920.byte_14001a008
#define byte_14001a018 data_140016920.byte_14001a018
#define byte_14001a028 data_140016920.byte_14001a028
#define byte_14001a038 data_140016920.byte_14001a038
#define byte_14001a048 data_140016920.byte_14001a048
#define byte_14001a058 data_140016920.byte_14001a058
#define byte_14001a068 data_140016920.byte_14001a068
#define byte_14001a078 data_140016920.byte_14001a078
#define byte_14001a090 data_140016920.byte_14001a090
#define byte_14001a0a8 data_140016920.byte_14001a0a8
#define byte_14001a0c0 data_140016920.byte_14001a0c0
#define byte_14001a0d8 data_140016920.byte_14001a0d8
#define byte_14001a0e8 data_140016920.byte_14001a0e8
#define byte_14001a0f8 data_140016920.byte_14001a0f8
#define byte_14001a108 data_140016920.byte_14001a108
#define byte_14001a118 data_140016920.byte_14001a118
#define byte_14001a128 data_140016920.byte_14001a128
#define byte_14001a138 data_140016920.byte_14001a138
#define byte_14001a148 data_140016920.byte_14001a148
#define byte_14001a158 data_140016920.byte_14001a158
#define byte_14001a168 data_140016920.byte_14001a168
#define byte_14001a178 data_140016920.byte_14001a178
#define byte_14001a188 data_140016920.byte_14001a188
#define byte_14001a198 data_140016920.byte_14001a198
#define byte_14001a1b0 data_140016920.byte_14001a1b0
#define byte_14001a1c8 data_140016920.byte_14001a1c8
#define byte_14001a1d8 data_140016920.byte_14001a1d8
#define byte_14001a1e8 data_140016920.byte_14001a1e8
#define byte_14001a1f8 data_140016920.byte_14001a1f8
#define byte_14001a208 data_140016920.byte_14001a208
#define byte_14001a218 data_140016920.byte_14001a218
#define byte_14001a228 data_140016920.byte_14001a228
#define byte_14001a238 data_140016920.byte_14001a238
#define byte_14001a248 data_140016920.byte_14001a248
#define byte_14001a258 data_140016920.byte_14001a258
struct data_14001f000 { // next to each other, as in the program
  unsigned __int8 byte_14001f000[72];
  unsigned __int8 byte_14001f048[4];
  unsigned int dword_14001f04c;
  unsigned __int8 byte_14001f050[288]; // its end is not proven
  __int64 qword_14001f170;
  __int64 qword_14001f178;
  unsigned __int8 unnamed_14001f180[4];
  int dword_14001f184;
  int dword_14001f188;
  int dword_14001f18c;
  __int64 qword_14001f190;
  __int64 qword_14001f198;
  int dword_14001f1a0;
  unsigned __int8 unnamed_14001f1a4[12];
  unsigned __int8 byte_14001f1b0[24];
  int dword_14001f1c8[6]; // its end is not proven
  unsigned __int8 byte_14001f1e0[224]; // its end is not proven
  unsigned __int8 byte_14001f2c0;
  unsigned __int8 unnamed_14001f2c1[15];
  int dword_14001f2d0[1];
  int dword_14001f2d4[3]; // its end is not proven
  char byte_14001f2e0[72];
  int dword_14001f328;
  unsigned __int8 unnamed_14001f32c[4];
  void *off_14001f330[1];
  unsigned __int8 more_14001f338[64];
  void *more_14001f378[1];
  unsigned __int8 more_14001f380[24];
  void *more_14001f398[1];
  unsigned __int8 more_14001f3a0[24];
  void *more_14001f3b8[1];
  unsigned __int8 more_14001f3c0[24];
  void *more_14001f3d8[1];
  unsigned __int8 more_14001f3e0[24];
  void *more_14001f3f8[1];
  unsigned __int8 more_14001f400[40];
  void *more_14001f428[1];
  unsigned __int8 more_14001f430[16];
  void *more_14001f440[3];
  unsigned __int8 more_14001f458[48];
  __int64 qword_14001f488;
  __int64 qword_14001f490;
  unsigned __int8 byte_14001f498[8]; // its end is not proven
  unsigned __int8 byte_14001f4a0[560]; // its end is not proven
  unsigned __int8 byte_14001f6d0[272]; // its end is not proven
  unsigned __int8 byte_14001f7e0[256]; // its end is not proven
  char byte_14001f8e0[8];
  unsigned __int16 word_14001f8e8[4]; // its end is not proven
  int dword_14001f8f0[60]; // its end is not proven
  __int64 qword_14001f9e0;
};
extern struct data_14001f000 data_14001f000;
#define byte_14001f000 data_14001f000.byte_14001f000
#define byte_14001f048 data_14001f000.byte_14001f048
#define dword_14001f04c data_14001f000.dword_14001f04c
#define byte_14001f050 data_14001f000.byte_14001f050
#define qword_14001f170 data_14001f000.qword_14001f170
#define qword_14001f178 data_14001f000.qword_14001f178
#define dword_14001f184 data_14001f000.dword_14001f184
#define dword_14001f188 data_14001f000.dword_14001f188
#define dword_14001f18c data_14001f000.dword_14001f18c
#define qword_14001f190 data_14001f000.qword_14001f190
#define qword_14001f198 data_14001f000.qword_14001f198
#define dword_14001f1a0 data_14001f000.dword_14001f1a0
#define byte_14001f1b0 data_14001f000.byte_14001f1b0
#define dword_14001f1c8 data_14001f000.dword_14001f1c8
#define byte_14001f1e0 data_14001f000.byte_14001f1e0
#define byte_14001f2c0 data_14001f000.byte_14001f2c0
#define dword_14001f2d0 data_14001f000.dword_14001f2d0
#define dword_14001f2d4 data_14001f000.dword_14001f2d4
#define byte_14001f2e0 data_14001f000.byte_14001f2e0
#define dword_14001f328 data_14001f000.dword_14001f328
#define off_14001f330 data_14001f000.off_14001f330
#define qword_14001f488 data_14001f000.qword_14001f488
#define qword_14001f490 data_14001f000.qword_14001f490
#define byte_14001f498 data_14001f000.byte_14001f498
#define byte_14001f4a0 data_14001f000.byte_14001f4a0
#define byte_14001f6d0 data_14001f000.byte_14001f6d0
#define byte_14001f7e0 data_14001f000.byte_14001f7e0
#define byte_14001f8e0 data_14001f000.byte_14001f8e0
#define word_14001f8e8 data_14001f000.word_14001f8e8
#define dword_14001f8f0 data_14001f000.dword_14001f8f0
#define qword_14001f9e0 data_14001f000.qword_14001f9e0
#define unk_14001f8e4 (*(_BYTE *)((char *)&data_14001f000 + 2276))
struct data_14001fa78 { // next to each other, as in the program
  unsigned __int8 byte_14001fa78[4];
  unsigned __int8 byte_14001fa7c[4]; // its end is not proven
  int dword_14001fa80;
  unsigned __int8 unnamed_14001fa84[12];
  char byte_14001fa90[256];
  unsigned __int64 qword_14001fb90;
};
extern struct data_14001fa78 data_14001fa78;
#define byte_14001fa78 data_14001fa78.byte_14001fa78
#define byte_14001fa7c data_14001fa78.byte_14001fa7c
#define dword_14001fa80 data_14001fa78.dword_14001fa80
#define byte_14001fa90 data_14001fa78.byte_14001fa90
#define qword_14001fb90 data_14001fa78.qword_14001fb90
struct data_14001fbb0 { // next to each other, as in the program
  unsigned __int8 byte_14001fbb0[16]; // its end is not proven
  int dword_14001fbc0;
  int dword_14001fbc4;
  unsigned __int8 unnamed_14001fbc8[8];
  __int64 qword_14001fbd0;
  int dword_14001fbd8;
  unsigned __int8 unnamed_14001fbdc[4];
  __int64 qword_14001fbe0;
};
extern struct data_14001fbb0 data_14001fbb0;
#define byte_14001fbb0 data_14001fbb0.byte_14001fbb0
#define dword_14001fbc0 data_14001fbb0.dword_14001fbc0
#define dword_14001fbc4 data_14001fbb0.dword_14001fbc4
#define qword_14001fbd0 data_14001fbb0.qword_14001fbd0
#define dword_14001fbd8 data_14001fbb0.dword_14001fbd8
#define qword_14001fbe0 data_14001fbb0.qword_14001fbe0
struct data_14001fc60 { // next to each other, as in the program
  unsigned __int8 byte_14001fc60[128]; // its end is not proven
  __int64 qword_14001fce0;
};
extern struct data_14001fc60 data_14001fc60;
#define byte_14001fc60 data_14001fc60.byte_14001fc60
#define qword_14001fce0 data_14001fc60.qword_14001fce0
struct data_140020148 { // next to each other, as in the program
  __int64 qword_140020148[1]; // its end is not proven
  __int64 qword_140020150;
  __int64 qword_140020158;
  __int64 qword_140020160;
  __int64 qword_140020168;
  __int64 qword_140020170;
  unsigned __int8 unnamed_140020178[8];
  unsigned __int8 byte_140020180[16]; // its end is not proven
  unsigned __int8 byte_140020190[8];
  int dword_140020198;
  unsigned int dword_14002019c;
  unsigned __int8 unnamed_1400201a0[16];
  unsigned __int8 byte_1400201b0[120];
  int dword_140020228;
  unsigned __int8 unnamed_14002022c[4];
  unsigned __int8 byte_140020230[40];
  int dword_140020258;
  unsigned __int8 unnamed_14002025c[108];
  __int64 qword_1400202c8[3]; // its end is not proven
  volatile __int64 unk_1400202e0[1];
  volatile __int64 unk_1400202e8;
  volatile __int64 unk_1400202f0;
};
#define qword_140020148 data_140020148.qword_140020148
#define qword_140020150 data_140020148.qword_140020150
#define qword_140020158 data_140020148.qword_140020158
#define qword_140020160 data_140020148.qword_140020160
#define qword_140020168 data_140020148.qword_140020168
#define qword_140020170 data_140020148.qword_140020170
#define byte_140020180 data_140020148.byte_140020180
#define byte_140020190 data_140020148.byte_140020190
#define dword_140020198 data_140020148.dword_140020198
#define dword_14002019c data_140020148.dword_14002019c
#define byte_1400201b0 data_140020148.byte_1400201b0
#define dword_140020228 data_140020148.dword_140020228
#define byte_140020230 data_140020148.byte_140020230
#define dword_140020258 data_140020148.dword_140020258
#define qword_1400202c8 data_140020148.qword_1400202c8
#define unk_1400202e0 data_140020148.unk_1400202e0
#define unk_1400202e8 data_140020148.unk_1400202e8
#define unk_1400202f0 data_140020148.unk_1400202f0
struct data_140020330 { // next to each other, as in the program
  char byte_140020330[264];
  __int64 qword_140020438;
};
#define byte_140020330 data_140020330.byte_140020330
#define qword_140020438 data_140020330.qword_140020438
struct data_140020478 { // next to each other, as in the program
  int dword_140020478[2]; // its end is not proven
  void *off_140020480[2]; // its end is not proven
  void *off_140020490;
  __int64 qword_140020498;
};
#define dword_140020478 data_140020478.dword_140020478
#define off_140020480 data_140020478.off_140020480
#define off_140020490 data_140020478.off_140020490
#define qword_140020498 data_140020478.qword_140020498
struct data_1400204a8 { // next to each other, as in the program
  unsigned __int8 byte_1400204a8[8]; // its end is not proven
  __int64 qword_1400204b0[1];
  __int64 qword_1400204b8;
  __int64 qword_1400204c0;
  __int64 qword_1400204c8[1]; // its end is not proven
  __int64 qword_1400204d0;
  __int64 qword_1400204d8;
  unsigned __int64 qword_1400204e0;
  unsigned __int8 unnamed_1400204e8[8];
  __int64 qword_1400204f0[16]; // its end is not proven
  volatile __int64 unk_140020570;
  unsigned __int8 unnamed_140020578[8];
  volatile __int64 unk_140020580;
  unsigned __int8 unnamed_140020588[8];
  volatile __int64 unk_140020590[3];
  volatile unsigned __int64 unk_1400205a8;
  volatile unsigned __int64 unk_1400205b0;
  volatile unsigned __int64 unk_1400205b8;
};
#define byte_1400204a8 data_1400204a8.byte_1400204a8
#define qword_1400204b0 data_1400204a8.qword_1400204b0
#define qword_1400204b8 data_1400204a8.qword_1400204b8
#define qword_1400204c0 data_1400204a8.qword_1400204c0
#define qword_1400204c8 data_1400204a8.qword_1400204c8
#define qword_1400204d0 data_1400204a8.qword_1400204d0
#define qword_1400204d8 data_1400204a8.qword_1400204d8
#define qword_1400204e0 data_1400204a8.qword_1400204e0
#define qword_1400204f0 data_1400204a8.qword_1400204f0
#define unk_140020570 data_1400204a8.unk_140020570
#define unk_140020580 data_1400204a8.unk_140020580
#define unk_140020590 data_1400204a8.unk_140020590
#define unk_1400205a8 data_1400204a8.unk_1400205a8
#define unk_1400205b0 data_1400204a8.unk_1400205b0
#define unk_1400205b8 data_1400204a8.unk_1400205b8
struct data_140020670 { // next to each other, as in the program
  volatile unsigned __int64 unk_140020670;
  unsigned __int8 unnamed_140020678[40];
  __int64 qword_1400206a0[128]; // its end is not proven
};
#define unk_140020670 data_140020670.unk_140020670
#define qword_1400206a0 data_140020670.qword_1400206a0
struct data_140020aa8 { // next to each other, as in the program
  __int64 qword_140020aa8[2];
  __int64 qword_140020ab8;
  __int64 qword_140020ac0;
  __int64 qword_140020ac8[1]; // its end is not proven
  struct_116 *off_140020ad0;
  void *off_140020ad8;
  __int64 qword_140020ae0[1];
  int dword_140020ae8;
  unsigned __int8 byte_140020aec;
  unsigned __int8 unnamed_140020aed[3];
};
#define qword_140020aa8 data_140020aa8.qword_140020aa8
#define qword_140020ab8 data_140020aa8.qword_140020ab8
#define qword_140020ac0 data_140020aa8.qword_140020ac0
#define qword_140020ac8 data_140020aa8.qword_140020ac8
#define off_140020ad0 data_140020aa8.off_140020ad0
#define off_140020ad8 data_140020aa8.off_140020ad8
#define qword_140020ae0 data_140020aa8.qword_140020ae0
#define dword_140020ae8 data_140020aa8.dword_140020ae8
#define byte_140020aec data_140020aa8.byte_140020aec
struct data_140020af0 { // next to each other, as in the program
  unsigned __int8 byte_140020af0[560]; // its end is not proven
  int dword_140020d20;
  volatile int unk_140020d24;
  unsigned __int8 byte_140020d28[4];
  unsigned __int8 byte_140020d2c[4]; // its end is not proven
  __int64 qword_140020d30;
  unsigned __int64 qword_140020d38;
  unsigned __int64 qword_140020d40[1];
  unsigned __int64 qword_140020d48[1]; // its end is not proven
  unsigned __int64 qword_140020d50[1];
  unsigned __int64 qword_140020d58[1]; // its end is not proven
  unsigned __int8 byte_140020d60[8];
};
extern struct data_140020af0 data_140020af0;
#define byte_140020af0 data_140020af0.byte_140020af0
#define dword_140020d20 data_140020af0.dword_140020d20
#define unk_140020d24 data_140020af0.unk_140020d24
#define byte_140020d28 data_140020af0.byte_140020d28
#define byte_140020d2c data_140020af0.byte_140020d2c
#define qword_140020d30 data_140020af0.qword_140020d30
#define qword_140020d38 data_140020af0.qword_140020d38
#define qword_140020d40 data_140020af0.qword_140020d40
#define qword_140020d48 data_140020af0.qword_140020d48
#define qword_140020d50 data_140020af0.qword_140020d50
#define qword_140020d58 data_140020af0.qword_140020d58
#define byte_140020d60 data_140020af0.byte_140020d60
struct data_140020d78 { // next to each other, as in the program
  unsigned __int8 byte_140020d78[8]; // its end is not proven
  unsigned __int8 byte_140020d80[8]; // its end is not proven
};
#define byte_140020d78 data_140020d78.byte_140020d78
#define byte_140020d80 data_140020d78.byte_140020d80
__int64 qword_1400142d0 = (__int64)(void *)sub_140013300;
__declspec(align(16)) struct data_140014350 data_140014350 = {
  {0},
  {(void *)sub_140006694, (void *)sub_1400122cc, (void *)sub_14000410c},
};
unsigned __int8 byte_1400144b0[48] = {25, 118, 55, 47, 61, 29, 38, 63, 123, 6, 57, 88, 18, 35, 37, 107, 42, 7, 60, 56, 24, 104, 22, 28, 48, 9, 52, 35, 8, 91, 33, 36, 54, 97, 106, 
  38, 106, 15, 68, 93, 6}; // its end is not proven
struct data_1400144f8 data_1400144f8 = {
  {(void *)&dword_14001fbc0, (void *)&byte_14001fc60},
};
unsigned __int8 byte_140014d22[14] = {0, 0, 32, 110, 101, 119}; // its end is not proven
struct data_140015308 data_140015308 = {
  {(void *)&byte_140015320, (void *)&byte_140015360, (void *)&byte_1400153a0},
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
  {0, 0, 0, 0, 2},
};
__declspec(align(16)) struct data_140015420 data_140015420 = {
  {1, 0, 0, 0, 2, 0, 0, 0, 73, 110, 105, 116, 105, 97, 108, 105, 122, 101, 67, 114, 105, 116, 105, 99, 97, 108, 83, 101, 99, 116, 105, 111, 110, 
  69, 120},
  {0, 6, 0, 0, 0, 0, 0, 6, 0, 0, 0, 1, 0, 0, 0, 0, 1, 0, 0, 0, 0, 3, 0, 6, 0, 0, 0, 6, 0, 2, 1, 0, 0, 4, 4, 5, 4, 5, 4, 5, 0, 5, 0, 5, 0, 5, 0, 
  5, 0, 5, 3, 5, 3, 0, 0, 0, 5, 0, 0, 0, 0, 0, 0, 0, 0, 0, 2, 8, 2, 0, 3, 8, 5, 0, 5, 8, 0, 7, 0, 8, 0, 0, 3, 7, 3, 0, 3, 0, 5, 7, 5, 0, 0, 7, 
  0, 0, 0, 0, 2, 0, 2, 0, 0, 8, 0, 7, 0, 0, 0, 0, 0, 0, 0, 8, 6, 0, 6, 8, 6, 0, 6, 0, 6, 0, 6, 0, 0, 0, 0, 0, 7, 8, 7, 0, 7, 8, 7, 8, 7, 8, 7, 
  8, 0, 8, 0, 7, 0, 8, 0, 7, 0, 0, 0, 7, 0, 0, 0, 8, 0, 8, 0, 8, 0, 0, 0, 0, 0, 8, 0, 7, 0, 8, 0, 0, 0, 7, 0, 8, 0, 0, 0, 7},
  {0, 0, 0, 0, 40, 0, 110, 0, 117, 0, 108, 0, 108, 0, 41, 0, 0, 0, 0, 0, 40, 110, 117, 108, 108, 41},
  {5, 0, 0, 192, 11, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 29, 0, 0, 192, 4, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 150, 0, 0, 192, 4, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 141, 0, 0, 192, 8, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 142, 0, 0, 192, 8, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 143, 0, 0, 192, 8, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 144, 0, 0, 192, 8, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 145, 0, 0, 192, 8, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 146, 0, 0, 
  192, 8, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 147, 0, 0, 192, 8, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 180, 2, 0, 192, 8, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 181, 2, 0, 192, 8},
};
unsigned __int8 byte_140015948[24] = {109, 0, 115, 0, 99, 0, 111, 0, 114, 0, 101, 0, 101, 0, 46, 0, 100, 0, 108, 0, 108}; // its end is not proven
__declspec(align(16)) struct data_140015970 data_140015970 = {
  {(void *)sub_140006b68},
  {0},
  {(void *)sub_140006bb0},
  {0},
  {(void *)sub_140007c14, (void *)sub_140007c48, (void *)sub_1400027a0, (void *)sub_1400027a0, (void *)sub_14000bbf0, (void *)sub_14000bc54, 
  (void *)sub_14000c960, (void *)sub_14000c97c},
  {0},
  {(void *)sub_140006bf0, (void *)sub_140008f3c, (void *)sub_140008f78, (void *)sub_140008228, (void *)sub_140008264, (void *)sub_1400065e0, 
  (void *)sub_1400027a0, (void *)sub_14000b20c},
  {0},
  {(void *)sub_1400027a0},
  {0},
  {(void *)sub_140006c38},
  {0},
  {(void *)sub_140006bf8, (void *)sub_1400027a0, (void *)sub_140006ba0, (void *)sub_140006b7c, (void *)sub_1400027a0},
  {1, 22, 2, 2, 3, 2, 4, 24, 5, 13, 6, 9, 7, 12, 8, 12, 9, 12, 10, 7, 11, 8, 12, 22, 13, 22, 15, 2, 16, 13, 17, 18, 18, 2, 33, 13, 53, 2, 65, 
  13, 67, 2, 80, 17, 82, 13, 83, 13, 87, 22, 89, 11, 108, 13, 109, 32, 112, 28, 114, 9, 128, 10, 129, 10, 130, 9, 131, 22, 132, 13, 145, 41, 
  158, 13, 161, 2, 164, 11, 167, 13, 183, 17, 206, 2, 215, 11, 1113, 42, 1816},
  {12},
  {(void *)&byte_140015c80, (void *)&byte_140015320, (void *)&byte_140015cc0, (void *)&byte_140015d00, (void *)&byte_140015d50, 
  (void *)&byte_140015db0, (void *)&byte_140015e00, (void *)&byte_140015360, (void *)&byte_140015e40, (void *)&byte_140015e80, 
  (void *)&byte_140015ec0, (void *)&byte_140015f00, (void *)&byte_140015f50, (void *)&byte_140015fb0, (void *)&byte_140016000, 
  (void *)&byte_140016050, (void *)&byte_1400153a0, (void *)&byte_140016068, (void *)&word_140016080, (char *)&word_140016080 + 72},
  {97, 0, 112, 0, 105, 0, 45, 0, 109, 0, 115, 0, 45, 0, 119, 0, 105, 0, 110, 0, 45, 0, 99, 0, 111, 0, 114, 0, 101, 0, 45, 0, 100, 0, 97, 0, 116, 
  0, 101, 0, 116, 0, 105, 0, 109, 0, 101, 0, 45, 0, 108, 0, 49, 0, 45, 0, 49, 0, 45, 0, 49},
  {97, 0, 112, 0, 105, 0, 45, 0, 109, 0, 115, 0, 45, 0, 119, 0, 105, 0, 110, 0, 45, 0, 99, 0, 111, 0, 114, 0, 101, 0, 45, 0, 102, 0, 105, 0, 
  108, 0, 101, 0, 45, 0, 108, 0, 49, 0, 45, 0, 50, 0, 45, 0, 50},
  {97, 0, 112, 0, 105, 0, 45, 0, 109, 0, 115, 0, 45, 0, 119, 0, 105, 0, 110, 0, 45, 0, 99, 0, 111, 0, 114, 0, 101, 0, 45, 0, 108, 0, 111, 0, 99, 
  0, 97, 0, 108, 0, 105, 0, 122, 0, 97, 0, 116, 0, 105, 0, 111, 0, 110, 0, 45, 0, 108, 0, 49, 0, 45, 0, 50, 0, 45, 0, 49},
  {97, 0, 112, 0, 105, 0, 45, 0, 109, 0, 115, 0, 45, 0, 119, 0, 105, 0, 110, 0, 45, 0, 99, 0, 111, 0, 114, 0, 101, 0, 45, 0, 108, 0, 111, 0, 99, 
  0, 97, 0, 108, 0, 105, 0, 122, 0, 97, 0, 116, 0, 105, 0, 111, 0, 110, 0, 45, 0, 111, 0, 98, 0, 115, 0, 111, 0, 108, 0, 101, 0, 116, 0, 101, 
  0, 45, 0, 108, 0, 49, 0, 45, 0, 50, 0, 45, 0, 48},
  {97, 0, 112, 0, 105, 0, 45, 0, 109, 0, 115, 0, 45, 0, 119, 0, 105, 0, 110, 0, 45, 0, 99, 0, 111, 0, 114, 0, 101, 0, 45, 0, 112, 0, 114, 0, 
  111, 0, 99, 0, 101, 0, 115, 0, 115, 0, 116, 0, 104, 0, 114, 0, 101, 0, 97, 0, 100, 0, 115, 0, 45, 0, 108, 0, 49, 0, 45, 0, 49, 0, 45, 0, 50},
  {97, 0, 112, 0, 105, 0, 45, 0, 109, 0, 115, 0, 45, 0, 119, 0, 105, 0, 110, 0, 45, 0, 99, 0, 111, 0, 114, 0, 101, 0, 45, 0, 115, 0, 116, 0, 
  114, 0, 105, 0, 110, 0, 103, 0, 45, 0, 108, 0, 49, 0, 45, 0, 49, 0, 45, 0, 48},
  {97, 0, 112, 0, 105, 0, 45, 0, 109, 0, 115, 0, 45, 0, 119, 0, 105, 0, 110, 0, 45, 0, 99, 0, 111, 0, 114, 0, 101, 0, 45, 0, 115, 0, 121, 0, 
  115, 0, 105, 0, 110, 0, 102, 0, 111, 0, 45, 0, 108, 0, 49, 0, 45, 0, 50, 0, 45, 0, 49},
  {97, 0, 112, 0, 105, 0, 45, 0, 109, 0, 115, 0, 45, 0, 119, 0, 105, 0, 110, 0, 45, 0, 99, 0, 111, 0, 114, 0, 101, 0, 45, 0, 119, 0, 105, 0, 
  110, 0, 114, 0, 116, 0, 45, 0, 108, 0, 49, 0, 45, 0, 49, 0, 45, 0, 48},
  {97, 0, 112, 0, 105, 0, 45, 0, 109, 0, 115, 0, 45, 0, 119, 0, 105, 0, 110, 0, 45, 0, 99, 0, 111, 0, 114, 0, 101, 0, 45, 0, 120, 0, 115, 0, 
  116, 0, 97, 0, 116, 0, 101, 0, 45, 0, 108, 0, 50, 0, 45, 0, 49, 0, 45, 0, 48},
  {97, 0, 112, 0, 105, 0, 45, 0, 109, 0, 115, 0, 45, 0, 119, 0, 105, 0, 110, 0, 45, 0, 114, 0, 116, 0, 99, 0, 111, 0, 114, 0, 101, 0, 45, 0, 
  110, 0, 116, 0, 117, 0, 115, 0, 101, 0, 114, 0, 45, 0, 119, 0, 105, 0, 110, 0, 100, 0, 111, 0, 119, 0, 45, 0, 108, 0, 49, 0, 45, 0, 49, 0, 
  45, 0, 48},
  {97, 0, 112, 0, 105, 0, 45, 0, 109, 0, 115, 0, 45, 0, 119, 0, 105, 0, 110, 0, 45, 0, 115, 0, 101, 0, 99, 0, 117, 0, 114, 0, 105, 0, 116, 0, 
  121, 0, 45, 0, 115, 0, 121, 0, 115, 0, 116, 0, 101, 0, 109, 0, 102, 0, 117, 0, 110, 0, 99, 0, 116, 0, 105, 0, 111, 0, 110, 0, 115, 0, 45, 0, 
  108, 0, 49, 0, 45, 0, 49, 0, 45, 0, 48},
  {101, 0, 120, 0, 116, 0, 45, 0, 109, 0, 115, 0, 45, 0, 119, 0, 105, 0, 110, 0, 45, 0, 110, 0, 116, 0, 117, 0, 115, 0, 101, 0, 114, 0, 45, 0, 
  100, 0, 105, 0, 97, 0, 108, 0, 111, 0, 103, 0, 98, 0, 111, 0, 120, 0, 45, 0, 108, 0, 49, 0, 45, 0, 49, 0, 45, 0, 48},
  {101, 0, 120, 0, 116, 0, 45, 0, 109, 0, 115, 0, 45, 0, 119, 0, 105, 0, 110, 0, 45, 0, 110, 0, 116, 0, 117, 0, 115, 0, 101, 0, 114, 0, 45, 0, 
  119, 0, 105, 0, 110, 0, 100, 0, 111, 0, 119, 0, 115, 0, 116, 0, 97, 0, 116, 0, 105, 0, 111, 0, 110, 0, 45, 0, 108, 0, 49, 0, 45, 0, 49, 0, 
  45, 0, 48},
  {97, 0, 100, 0, 118, 0, 97, 0, 112, 0, 105, 0, 51, 0, 50},
  {110, 0, 116, 0, 100, 0, 108, 0, 108},
  {97, 112, 105, 45, 109, 115, 45, 119, 105, 110, 45, 97, 112, 112, 109, 111, 100, 101, 108, 45, 114, 117, 110, 116, 105, 109, 101, 45, 108, 49, 
  45, 49, 45, 50, 0, 0, 117, 115, 101, 114, 51, 50},
  {101, 120, 116, 45, 109, 115, 45},
  {16},
};
struct data_140016118 data_140016118 = {
  {1, 16},
  {1, 16},
  {1, 16},
  {1, 0, 0, 0, 16},
  {7, 0, 0, 0, 16},
  {3, 0, 0, 0, 16, 0, 0, 0, 76, 67, 77, 97, 112, 83, 116, 114, 105, 110, 103, 69, 120},
  {3, 0, 0, 0, 16},
};
struct data_140016174 data_140016174 = {
  {18, 0, 0, 0, 65, 112, 112, 80, 111, 108, 105, 99, 121, 71, 101, 116, 80, 114, 111, 99, 101, 115, 115, 84, 101, 114, 109, 105, 110, 97, 116, 
  105, 111, 110, 77, 101, 116, 104, 111, 100},
  {"INF", "INF", "inf", "inf", "NAN", "NAN", "nan", "nan", "NAN(SNAN)", "NAN", "nan(snan)", "nan", "NAN(IND)", "NAN", "nan(ind)", "nan"},
  {73, 78, 70, 0, 105, 110, 102, 0, 78, 65, 78, 0, 110, 97, 110, 0, 78, 65, 78, 40, 83, 78, 65, 78, 41, 0, 0, 0, 0, 0, 0, 0, 110, 97, 110, 40, 
  115, 110, 97, 110, 41, 0, 0, 0, 0, 0, 0, 0, 78, 65, 78, 40, 73, 78, 68, 41, 0, 0, 0, 0, 0, 0, 0, 0, 110, 97, 110, 40, 105, 110, 100, 41, 0, 
  0, 0, 0, 101, 43, 48, 48, 48},
  {"Sun", "Mon", "Tue", "Wed", "Thu", "Fri", "Sat", "Sunday", "Monday", "Tuesday", "Wednesday", "Thursday", "Friday", "Saturday", "Jan", "Feb", 
  "Mar", "Apr", "May", "Jun", "Jul", "Aug", "Sep", "Oct", "Nov", "Dec", "January", "February", "March", "April", "May", "June", "July", 
  "August", "September", "October", "November", "December", "AM", "PM", "MM/dd/yy", "dddd, MMMM dd, yyyy", "HH:mm:ss"},
  {1},
  {(void *)&byte_140016698, (void *)&byte_1400166a0, (void *)&byte_1400166a8, (void *)&byte_1400166b0, (void *)&byte_1400166b8, 
  (void *)&byte_1400166c0, (void *)&byte_1400166c8, (void *)&byte_1400166d0, (void *)&byte_1400166e0, (void *)&byte_1400166f0, 
  (void *)&byte_140016700, (void *)&byte_140016718, (void *)&byte_140016730, (void *)&byte_140016740, (void *)&byte_140016758, 
  (void *)&byte_140016760, (void *)&byte_140016768, (void *)&byte_140016770, (void *)&byte_140016778, (void *)&byte_140016780, 
  (void *)&byte_140016788, (void *)&byte_140016790, (void *)&byte_140016798, (void *)&byte_1400167a0, (void *)&byte_1400167a8, 
  (void *)&byte_1400167b0, (void *)&byte_1400167b8, (void *)&byte_1400167c8, (void *)&byte_1400167e0, (void *)&byte_1400167f0, 
  (void *)&byte_140016778, (void *)&byte_140016800, (void *)&byte_140016810, (void *)&byte_140016820, (void *)&byte_140016830, 
  (void *)&byte_140016848, (void *)&byte_140016858, (void *)&byte_140016870, (void *)&byte_140016884, (void *)&byte_14001688c, 
  (void *)&byte_140016898, (void *)&byte_1400168b0, (void *)&byte_1400168d8, (void *)&byte_1400168f0},
};
struct data_140016698 data_140016698 = {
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
};
__declspec(align(16)) struct data_140016920 data_140016920 = {
  {106, 0, 97, 0, 45, 0, 74, 0, 80},
  {122, 0, 104, 0, 45, 0, 67, 0, 78},
  {107, 0, 111, 0, 45, 0, 75, 0, 82},
  {122, 0, 104, 0, 45, 0, 84, 0, 87},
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
  {117, 0, 107},
  {1},
  {(void *)&byte_140017db0},
  {2},
  {(void *)&byte_140017db8},
  {3},
  {(void *)&byte_140017dc0},
  {4},
  {(char *)&byte_140017dc0 + 8},
  {5},
  {(void *)&byte_140017dd8},
  {6},
  {(void *)&byte_140017de0},
  {7},
  {(void *)&byte_140017de8},
  {8},
  {(void *)&byte_140017df0},
  {9},
  {(void *)&byte_140017df8},
  {10},
  {(void *)&byte_140017e00},
  {11},
  {(void *)&byte_140017e08},
  {12},
  {(void *)&byte_140017e10},
  {13},
  {(void *)&byte_140017e18},
  {14},
  {(void *)&byte_140017e20},
  {15},
  {(void *)&byte_140017e28},
  {16},
  {(void *)&byte_140017e30},
  {17},
  {(void *)&byte_140017e38},
  {18},
  {(void *)&byte_140017e40},
  {19},
  {(void *)&byte_140017e48},
  {20},
  {(void *)&byte_140017e50},
  {21},
  {(void *)&byte_140017e58},
  {22},
  {(void *)&byte_140017e60},
  {24},
  {(void *)&byte_140017e68},
  {25},
  {(void *)&byte_140017e70},
  {26},
  {(void *)&byte_140017e78},
  {27},
  {(void *)&byte_140017e80},
  {28},
  {(void *)&byte_140017e88},
  {29},
  {(void *)&byte_140017e90},
  {30},
  {(void *)&byte_140017e98},
  {31},
  {(void *)&byte_140017ea0},
  {32},
  {(void *)&byte_140017ea8},
  {33},
  {(void *)&byte_140017eb0},
  {34},
  {(void *)&byte_140016f60},
  {35},
  {(void *)&byte_140017eb8},
  {36},
  {(void *)&byte_140017ec0},
  {37},
  {(void *)&byte_140017ec8},
  {38},
  {(void *)&byte_140017ed0},
  {39},
  {(void *)&byte_140017ed8},
  {41},
  {(void *)&byte_140017ee0},
  {42},
  {(void *)&byte_140017ee8},
  {43},
  {(void *)&byte_140017ef0},
  {44},
  {(void *)&byte_140017ef8},
  {45},
  {(void *)&byte_140017f00},
  {47},
  {(void *)&byte_140017f08},
  {54},
  {(void *)&byte_140017f10},
  {55},
  {(void *)&byte_140017f18},
  {56},
  {(void *)&byte_140017f20},
  {57},
  {(void *)&byte_140017f28},
  {62},
  {(void *)&byte_140017f30},
  {63},
  {(void *)&byte_140017f38},
  {64},
  {(void *)&byte_140017f40},
  {65},
  {(void *)&byte_140017f48},
  {67},
  {(void *)&byte_140017f50},
  {68},
  {(void *)&byte_140017f58},
  {70},
  {(void *)&byte_140017f60},
  {71},
  {(void *)&byte_140017f68},
  {73},
  {(void *)&byte_140017f70},
  {74},
  {(void *)&byte_140017f78},
  {75},
  {(void *)&byte_140017f80},
  {78},
  {(void *)&byte_140017f88},
  {79},
  {(void *)&byte_140017f90},
  {80},
  {(void *)&byte_140017f98},
  {86},
  {(void *)&byte_140017fa0},
  {87},
  {(void *)&byte_140017fa8},
  {90},
  {(void *)&byte_140017fb0},
  {101},
  {(void *)&byte_140017fb8},
  {127},
  {(void *)&byte_140017fc0},
  {1025},
  {(char *)&byte_140017fc0 + 8},
  {1026},
  {(char *)&byte_140017fc0 + 24},
  {1027},
  {(char *)&byte_140017fc0 + 40},
  {1028},
  {(void *)&byte_140016950},
  {1029},
  {(char *)&byte_140017fc0 + 56},
  {1030},
  {(char *)&byte_140017fc0 + 72},
  {1031},
  {(char *)&byte_140017fc0 + 88},
  {1032},
  {(char *)&byte_140017fc0 + 104},
  {1033},
  {(void *)&byte_1400168f0},
  {1035},
  {(char *)&byte_140017fc0 + 120},
  {1036},
  {(char *)&byte_140017fc0 + 136},
  {1037},
  {(char *)&byte_140017fc0 + 152},
  {1038},
  {(char *)&byte_140017fc0 + 168},
  {1039},
  {(char *)&byte_140017fc0 + 184},
  {1040},
  {(char *)&byte_140017fc0 + 200},
  {1041},
  {(void *)&byte_140016920},
  {1042},
  {(void *)&byte_140016940},
  {1043},
  {(char *)&byte_140017fc0 + 216},
  {1044},
  {(char *)&byte_140017fc0 + 232},
  {1045},
  {(char *)&byte_140017fc0 + 248},
  {1046},
  {(char *)&byte_140017fc0 + 264},
  {1048},
  {(char *)&byte_140017fc0 + 280},
  {1049},
  {(char *)&byte_140017fc0 + 296},
  {1050},
  {(char *)&byte_140017fc0 + 312},
  {1051},
  {(char *)&byte_140017fc0 + 328},
  {1052},
  {(char *)&byte_140017fc0 + 344},
  {1053},
  {(char *)&byte_140017fc0 + 360},
  {1054},
  {(char *)&byte_140017fc0 + 376},
  {1055},
  {(char *)&byte_140017fc0 + 392},
  {1056},
  {(char *)&byte_140017fc0 + 408},
  {1057},
  {(char *)&byte_140017fc0 + 424},
  {1058},
  {(char *)&byte_140017fc0 + 440},
  {1059},
  {(char *)&byte_140017fc0 + 456},
  {1060},
  {(char *)&byte_140017fc0 + 472},
  {1061},
  {(char *)&byte_140017fc0 + 488},
  {1062},
  {(char *)&byte_140017fc0 + 504},
  {1063},
  {(char *)&byte_140017fc0 + 520},
  {1065},
  {(char *)&byte_140017fc0 + 536},
  {1066},
  {(char *)&byte_140017fc0 + 552},
  {1067},
  {(char *)&byte_140017fc0 + 568},
  {1068},
  {(char *)&byte_140017fc0 + 584},
  {1069},
  {(void *)&byte_140018220},
  {1071},
  {(void *)&byte_140018230},
  {1074},
  {(void *)&byte_140018240},
  {1076},
  {(void *)&byte_140018250},
  {1077},
  {(void *)&byte_140018260},
  {1078},
  {(void *)&byte_140018270},
  {1079},
  {(void *)&byte_140018280},
  {1080},
  {(void *)&byte_140018290},
  {1081},
  {(void *)&byte_1400182a0},
  {1082},
  {(void *)&byte_1400182b0},
  {1083},
  {(void *)&byte_1400182c0},
  {1086},
  {(void *)&byte_1400182d0},
  {1087},
  {(void *)&byte_1400182e0},
  {1088},
  {(void *)&byte_1400182f0},
  {1089},
  {(void *)&byte_140018300},
  {1091},
  {(void *)&byte_140018310},
  {1092},
  {(void *)&byte_140018328},
  {1093},
  {(void *)&byte_140018338},
  {1094},
  {(void *)&byte_140018348},
  {1095},
  {(void *)&byte_140018358},
  {1097},
  {(void *)&byte_140018368},
  {1098},
  {(void *)&byte_140018378},
  {1099},
  {(void *)&byte_140018388},
  {1100},
  {(void *)&byte_140018398},
  {1102},
  {(void *)&byte_1400183a8},
  {1103},
  {(void *)&byte_1400183b8},
  {1104},
  {(void *)&byte_1400183c8},
  {1106},
  {(void *)&byte_1400183d8},
  {1110},
  {(void *)&byte_1400183e8},
  {1111},
  {(void *)&byte_1400183f8},
  {1114},
  {(void *)&byte_140018408},
  {1125},
  {(void *)&byte_140018418},
  {1131},
  {(void *)&byte_140018428},
  {1132},
  {(void *)&byte_140018438},
  {1153},
  {(void *)&byte_140018448},
  {2049},
  {(void *)&byte_140018458},
  {2052},
  {(void *)&byte_140016930},
  {2055},
  {(void *)&byte_140018468},
  {2057},
  {(void *)&byte_140018478},
  {2058},
  {(void *)&byte_140018488},
  {2060},
  {(void *)&byte_140018498},
  {2064},
  {(void *)&byte_1400184a8},
  {2067},
  {(void *)&byte_1400184b8},
  {2068},
  {(void *)&byte_1400184c8},
  {2070},
  {(void *)&byte_1400184d8},
  {2074},
  {(void *)&byte_1400184e8},
  {2077},
  {(void *)&byte_140018500},
  {2092},
  {(void *)&byte_140018510},
  {2107},
  {(void *)&byte_140018528},
  {2110},
  {(void *)&byte_140018538},
  {2115},
  {(void *)&byte_140018548},
  {2155},
  {(void *)&byte_140018560},
  {3073},
  {(void *)&byte_140018570},
  {3076},
  {(void *)&byte_140018580},
  {3079},
  {(void *)&byte_140018590},
  {3081},
  {(void *)&byte_1400185a0},
  {3082},
  {(void *)&byte_1400185b0},
  {3084},
  {(void *)&byte_1400185c0},
  {3098},
  {(void *)&byte_1400185d0},
  {3131},
  {(void *)&byte_1400185e8},
  {3179},
  {(void *)&byte_1400185f8},
  {4097},
  {(void *)&byte_140018608},
  {4100},
  {(void *)&byte_140018618},
  {4103},
  {(void *)&byte_140018628},
  {4105},
  {(void *)&byte_140018638},
  {4106},
  {(void *)&byte_140018648},
  {4108},
  {(void *)&byte_140018658},
  {4122},
  {(void *)&byte_140018668},
  {4155},
  {(void *)&byte_140018678},
  {5121},
  {(void *)&byte_140018688},
  {5124},
  {(void *)&byte_140018698},
  {5127},
  {(void *)&byte_1400186a8},
  {5129},
  {(void *)&byte_1400186b8},
  {5130},
  {(void *)&byte_1400186c8},
  {5132},
  {(void *)&byte_1400186d8},
  {5146},
  {(void *)&byte_1400186e8},
  {5179},
  {(void *)&byte_140018700},
  {6145},
  {(void *)&byte_140018710},
  {6153},
  {(void *)&byte_140018720},
  {6154},
  {(void *)&byte_140018730},
  {6156},
  {(void *)&byte_140018740},
  {6170},
  {(void *)&byte_140018750},
  {6203},
  {(void *)&byte_140018768},
  {7169},
  {(void *)&byte_140018778},
  {7177},
  {(void *)&byte_140018788},
  {7178},
  {(void *)&byte_140018798},
  {7194},
  {(void *)&byte_1400187a8},
  {7227},
  {(void *)&byte_1400187c0},
  {8193},
  {(void *)&byte_1400187d0},
  {8201},
  {(void *)&byte_1400187e0},
  {8202},
  {(void *)&byte_1400187f0},
  {8251},
  {(void *)&byte_140018800},
  {9217},
  {(void *)&byte_140018810},
  {9225},
  {(void *)&byte_140018820},
  {9226},
  {(void *)&byte_140018830},
  {9275},
  {(void *)&byte_140018840},
  {10241},
  {(void *)&byte_140018850},
  {10249},
  {(void *)&byte_140018860},
  {10250},
  {(void *)&byte_140018870},
  {11265},
  {(void *)&byte_140018880},
  {11273},
  {(void *)&byte_140018890},
  {11274},
  {(void *)&byte_1400188a0},
  {12289},
  {(void *)&byte_1400188b0},
  {12297},
  {(void *)&byte_1400188c0},
  {12298},
  {(void *)&byte_1400188d0},
  {13313},
  {(void *)&byte_1400188e0},
  {13321},
  {(void *)&byte_1400188f0},
  {13322},
  {(void *)&byte_140018900},
  {14337},
  {(void *)&byte_140018910},
  {14346},
  {(void *)&byte_140018920},
  {15361},
  {(void *)&byte_140018930},
  {15370},
  {(void *)&byte_140018940},
  {16385},
  {(void *)&byte_140018950},
  {16394},
  {(void *)&byte_140018960},
  {17418},
  {(void *)&byte_140018970},
  {18442},
  {(void *)&byte_140018980},
  {19466},
  {(void *)&byte_140018990},
  {20490},
  {(void *)&byte_1400189a0},
  {31748},
  {(void *)&byte_1400189b0},
  {31770},
  {0},
  {(void *)&byte_1400189c0},
  {97, 0, 114},
  {98, 0, 103},
  {99, 0, 97, 0, 0, 0, 0, 0, 122, 0, 104, 0, 45, 0, 67, 0, 72, 0, 83},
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
  {0, 0, 0, 0, 0, 0, 0, 0, 97, 0, 114, 0, 45, 0, 83, 0, 65, 0, 0, 0, 0, 0, 0, 0, 98, 0, 103, 0, 45, 0, 66, 0, 71, 0, 0, 0, 0, 0, 0, 0, 99, 0, 
  97, 0, 45, 0, 69, 0, 83, 0, 0, 0, 0, 0, 0, 0, 99, 0, 115, 0, 45, 0, 67, 0, 90, 0, 0, 0, 0, 0, 0, 0, 100, 0, 97, 0, 45, 0, 68, 0, 75, 0, 0, 0, 
  0, 0, 0, 0, 100, 0, 101, 0, 45, 0, 68, 0, 69, 0, 0, 0, 0, 0, 0, 0, 101, 0, 108, 0, 45, 0, 71, 0, 82, 0, 0, 0, 0, 0, 0, 0, 102, 0, 105, 0, 45, 
  0, 70, 0, 73, 0, 0, 0, 0, 0, 0, 0, 102, 0, 114, 0, 45, 0, 70, 0, 82, 0, 0, 0, 0, 0, 0, 0, 104, 0, 101, 0, 45, 0, 73, 0, 76, 0, 0, 0, 0, 0, 0, 
  0, 104, 0, 117, 0, 45, 0, 72, 0, 85, 0, 0, 0, 0, 0, 0, 0, 105, 0, 115, 0, 45, 0, 73, 0, 83, 0, 0, 0, 0, 0, 0, 0, 105, 0, 116, 0, 45, 0, 73, 
  0, 84, 0, 0, 0, 0, 0, 0, 0, 110, 0, 108, 0, 45, 0, 78, 0, 76, 0, 0, 0, 0, 0, 0, 0, 110, 0, 98, 0, 45, 0, 78, 0, 79, 0, 0, 0, 0, 0, 0, 0, 112, 
  0, 108, 0, 45, 0, 80, 0, 76, 0, 0, 0, 0, 0, 0, 0, 112, 0, 116, 0, 45, 0, 66, 0, 82, 0, 0, 0, 0, 0, 0, 0, 114, 0, 111, 0, 45, 0, 82, 0, 79, 0, 
  0, 0, 0, 0, 0, 0, 114, 0, 117, 0, 45, 0, 82, 0, 85, 0, 0, 0, 0, 0, 0, 0, 104, 0, 114, 0, 45, 0, 72, 0, 82, 0, 0, 0, 0, 0, 0, 0, 115, 0, 107, 
  0, 45, 0, 83, 0, 75, 0, 0, 0, 0, 0, 0, 0, 115, 0, 113, 0, 45, 0, 65, 0, 76, 0, 0, 0, 0, 0, 0, 0, 115, 0, 118, 0, 45, 0, 83, 0, 69, 0, 0, 0, 
  0, 0, 0, 0, 116, 0, 104, 0, 45, 0, 84, 0, 72, 0, 0, 0, 0, 0, 0, 0, 116, 0, 114, 0, 45, 0, 84, 0, 82, 0, 0, 0, 0, 0, 0, 0, 117, 0, 114, 0, 45, 
  0, 80, 0, 75, 0, 0, 0, 0, 0, 0, 0, 105, 0, 100, 0, 45, 0, 73, 0, 68, 0, 0, 0, 0, 0, 0, 0, 117, 0, 107, 0, 45, 0, 85, 0, 65, 0, 0, 0, 0, 0, 0, 
  0, 98, 0, 101, 0, 45, 0, 66, 0, 89, 0, 0, 0, 0, 0, 0, 0, 115, 0, 108, 0, 45, 0, 83, 0, 73, 0, 0, 0, 0, 0, 0, 0, 101, 0, 116, 0, 45, 0, 69, 0, 
  69, 0, 0, 0, 0, 0, 0, 0, 108, 0, 118, 0, 45, 0, 76, 0, 86, 0, 0, 0, 0, 0, 0, 0, 108, 0, 116, 0, 45, 0, 76, 0, 84, 0, 0, 0, 0, 0, 0, 0, 102, 
  0, 97, 0, 45, 0, 73, 0, 82, 0, 0, 0, 0, 0, 0, 0, 118, 0, 105, 0, 45, 0, 86, 0, 78, 0, 0, 0, 0, 0, 0, 0, 104, 0, 121, 0, 45, 0, 65, 0, 77, 0, 
  0, 0, 0, 0, 0, 0, 97, 0, 122, 0, 45, 0, 65, 0, 90, 0, 45, 0, 76, 0, 97, 0, 116, 0, 110},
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
  {(void *)&byte_140017fc0},
  {66},
  {(void *)&byte_140017f10},
  {44},
  {(void *)&byte_140019810},
  {113},
  {(void *)&byte_140017db0},
  {0},
  {(void *)&byte_140019820},
  {216},
  {(void *)&byte_140019830},
  {218},
  {(void *)&byte_140019840},
  {177},
  {(void *)&byte_140019850},
  {160},
  {(void *)&byte_140019860},
  {143},
  {(void *)&byte_140019870},
  {207},
  {(void *)&byte_140019880},
  {213},
  {(void *)&byte_140019890},
  {210},
  {(void *)&byte_1400198a0},
  {169},
  {(void *)&byte_1400198b0},
  {185},
  {(void *)&byte_1400198c0},
  {196},
  {(void *)&byte_1400198d0},
  {220},
  {(void *)&byte_1400198e0},
  {67},
  {(void *)&byte_1400198f0},
  {204},
  {(void *)&byte_140019900},
  {191},
  {(void *)&byte_140019910},
  {200},
  {(void *)&byte_140017ef8},
  {41},
  {(void *)&byte_140019920},
  {155},
  {(void *)&byte_140019938},
  {107},
  {(void *)&byte_140017eb8},
  {33},
  {(void *)&byte_140019950},
  {99},
  {(void *)&byte_140017db8},
  {1},
  {(void *)&byte_140019960},
  {68},
  {(void *)&byte_140019970},
  {125},
  {(void *)&byte_140019980},
  {183},
  {(void *)&byte_140017dc0},
  {2},
  {(void *)&byte_140019998},
  {69},
  {(void *)&byte_140017dd8},
  {4},
  {(void *)&byte_1400199a8},
  {71},
  {(void *)&byte_1400199b8},
  {135},
  {(void *)&byte_140017de0},
  {5},
  {(void *)&byte_1400199c8},
  {72},
  {(void *)&byte_140017de8},
  {6},
  {(void *)&byte_1400199d8},
  {162},
  {(void *)&byte_1400199e8},
  {145},
  {(void *)&byte_1400199f8},
  {73},
  {(void *)&byte_140019a08},
  {179},
  {(void *)&byte_140019a18},
  {171},
  {(void *)&byte_140017fb8},
  {65},
  {(void *)&byte_140019a28},
  {139},
  {(void *)&byte_140017df0},
  {7},
  {(void *)&byte_140019a38},
  {74},
  {(void *)&byte_140017df8},
  {8},
  {(void *)&byte_140019a48},
  {163},
  {(void *)&byte_140019a58},
  {205},
  {(void *)&byte_140019a68},
  {172},
  {(void *)&byte_140019a78},
  {201},
  {(void *)&byte_140019a88},
  {146},
  {(void *)&byte_140019a98},
  {186},
  {(void *)&byte_140019aa8},
  {197},
  {(void *)&byte_140019ab8},
  {180},
  {(void *)&byte_140019ac8},
  {214},
  {(void *)&byte_140019ad8},
  {208},
  {(void *)&byte_140019ae8},
  {75},
  {(void *)&byte_140019af8},
  {192},
  {(void *)&byte_140019b08},
  {211},
  {(void *)&byte_140017e00},
  {9},
  {(void *)&byte_140019b18},
  {209},
  {(void *)&byte_140019b28},
  {221},
  {(void *)&byte_140019b38},
  {215},
  {(void *)&byte_140019b48},
  {202},
  {(void *)&byte_140019b58},
  {181},
  {(void *)&byte_140019b68},
  {193},
  {(void *)&byte_140019b78},
  {212},
  {(void *)&byte_140019b88},
  {164},
  {(void *)&byte_140019b98},
  {173},
  {(void *)&byte_140019ba8},
  {223},
  {(void *)&byte_140019bb8},
  {147},
  {(void *)&byte_140019bc8},
  {224},
  {(void *)&byte_140019bd8},
  {187},
  {(void *)&byte_140019be8},
  {206},
  {(void *)&byte_140019bf8},
  {225},
  {(void *)&byte_140019c08},
  {219},
  {(void *)&byte_140019c18},
  {222},
  {(void *)&byte_140019c28},
  {217},
  {(void *)&byte_140019c38},
  {198},
  {(void *)&byte_140017ec8},
  {35},
  {(void *)&byte_140019c48},
  {101},
  {(void *)&byte_140017f00},
  {42},
  {(void *)&byte_140019c58},
  {108},
  {(void *)&byte_140017ee0},
  {38},
  {(void *)&byte_140019c68},
  {104},
  {(void *)&byte_140017e08},
  {10},
  {(void *)&byte_140019c78},
  {76},
  {(void *)&byte_140017f20},
  {46},
  {(void *)&byte_140019c88},
  {115},
  {(void *)&byte_140017e10},
  {11},
  {(void *)&byte_140019c98},
  {148},
  {(void *)&byte_140019ca8},
  {165},
  {(void *)&byte_140019cb8},
  {174},
  {(void *)&byte_140019cc8},
  {77},
  {(void *)&byte_140019cd8},
  {182},
  {(void *)&byte_140019ce8},
  {188},
  {(void *)&byte_140017fa0},
  {62},
  {(void *)&byte_140019cf8},
  {136},
  {(void *)&byte_140017f68},
  {55},
  {(void *)&byte_140019d08},
  {127},
  {(void *)&byte_140017e18},
  {12},
  {(void *)&byte_140019d18},
  {78},
  {(void *)&byte_140017f28},
  {47},
  {(void *)&byte_140019d28},
  {116},
  {(void *)&byte_140017e78},
  {24},
  {(void *)&byte_140019d38},
  {175},
  {(void *)&byte_140019d48},
  {90},
  {(void *)&byte_140017e20},
  {13},
  {(void *)&byte_140019d58},
  {79},
  {(void *)&byte_140017ef0},
  {40},
  {(void *)&byte_140019d68},
  {106},
  {(void *)&byte_140017eb0},
  {31},
  {(void *)&byte_140019d78},
  {97},
  {(void *)&byte_140017e28},
  {14},
  {(void *)&byte_140019d88},
  {80},
  {(void *)&byte_140017e30},
  {15},
  {(void *)&byte_140019d98},
  {149},
  {(void *)&byte_140019da8},
  {81},
  {(void *)&byte_140017e38},
  {16},
  {(void *)&byte_140019db8},
  {82},
  {(void *)&byte_140017f18},
  {45},
  {(void *)&byte_140019dc8},
  {114},
  {(void *)&byte_140017f38},
  {49},
  {(void *)&byte_140019dd8},
  {120},
  {(void *)&byte_140017f80},
  {58},
  {(void *)&byte_140019de8},
  {130},
  {(void *)&byte_140017e40},
  {17},
  {(void *)&byte_140017fa8},
  {63},
  {(void *)&byte_140019df8},
  {137},
  {(void *)&byte_140019e08},
  {83},
  {(void *)&byte_140017f40},
  {50},
  {(void *)&byte_140019e18},
  {121},
  {(void *)&byte_140017ed8},
  {37},
  {(void *)&byte_140019e28},
  {103},
  {(void *)&byte_140017ed0},
  {36},
  {(void *)&byte_140019e38},
  {102},
  {(void *)&byte_140019e48},
  {142},
  {(void *)&byte_140017f08},
  {43},
  {(void *)&byte_140019e58},
  {109},
  {(void *)&byte_140019e68},
  {131},
  {(void *)&byte_140017f98},
  {61},
  {(void *)&byte_140019e78},
  {134},
  {(void *)&byte_140017f88},
  {59},
  {(void *)&byte_140019e88},
  {132},
  {(void *)&byte_140017f30},
  {48},
  {(void *)&byte_140019e98},
  {157},
  {(void *)&byte_140019ea8},
  {119},
  {(void *)&byte_140019eb8},
  {117},
  {(void *)&byte_140019ec8},
  {85},
  {(void *)&byte_140017e48},
  {18},
  {(void *)&byte_140019ed8},
  {150},
  {(void *)&byte_140019ee8},
  {84},
  {(void *)&byte_140019ef8},
  {151},
  {(void *)&byte_140017e50},
  {19},
  {(void *)&byte_140019f08},
  {141},
  {(void *)&byte_140017f60},
  {54},
  {(void *)&byte_140019f18},
  {126},
  {(void *)&byte_140017e58},
  {20},
  {(void *)&byte_140019f28},
  {86},
  {(void *)&byte_140017e60},
  {21},
  {(void *)&byte_140019f38},
  {87},
  {(void *)&byte_140019f48},
  {152},
  {(void *)&byte_140019f58},
  {140},
  {(void *)&byte_140019f68},
  {159},
  {(void *)&byte_140019f78},
  {168},
  {(void *)&byte_140017e68},
  {22},
  {(void *)&byte_140019f88},
  {88},
  {(void *)&byte_140017e70},
  {23},
  {(void *)&byte_140019f98},
  {89},
  {(void *)&byte_140017f90},
  {60},
  {(void *)&byte_140019fa8},
  {133},
  {(void *)&byte_140019fb8},
  {167},
  {(void *)&byte_140019fc8},
  {118},
  {(void *)&byte_140019fd8},
  {156},
  {(void *)&byte_140017e80},
  {25},
  {(void *)&byte_140019fe8},
  {91},
  {(void *)&byte_140017ec0},
  {34},
  {(void *)&byte_140019ff8},
  {100},
  {(void *)&byte_14001a008},
  {190},
  {(void *)&byte_14001a018},
  {195},
  {(void *)&byte_14001a028},
  {176},
  {(void *)&byte_14001a038},
  {184},
  {(void *)&byte_14001a048},
  {203},
  {(void *)&byte_14001a058},
  {199},
  {(void *)&byte_140017e88},
  {26},
  {(void *)&byte_14001a068},
  {92},
  {(void *)&byte_1400189c0},
  {227},
  {(void *)&byte_14001a078},
  {194},
  {(void *)&byte_14001a090},
  {189},
  {(void *)&byte_14001a0a8},
  {166},
  {(void *)&byte_14001a0c0},
  {153},
  {(void *)&byte_140017e90},
  {27},
  {(void *)&byte_14001a0d8},
  {154},
  {(void *)&byte_14001a0e8},
  {93},
  {(void *)&byte_140017f48},
  {51},
  {(void *)&byte_14001a0f8},
  {122},
  {(void *)&byte_140017fb0},
  {64},
  {(void *)&byte_14001a108},
  {138},
  {(void *)&byte_140017f70},
  {56},
  {(void *)&byte_14001a118},
  {128},
  {(void *)&byte_140017f78},
  {57},
  {(void *)&byte_14001a128},
  {129},
  {(void *)&byte_140017e98},
  {28},
  {(void *)&byte_14001a138},
  {94},
  {(void *)&byte_14001a148},
  {110},
  {(void *)&byte_140017ea0},
  {29},
  {(void *)&byte_14001a158},
  {95},
  {(void *)&byte_140017f58},
  {53},
  {(void *)&byte_14001a168},
  {124},
  {(void *)&byte_140016f60},
  {32},
  {(void *)&byte_14001a178},
  {98},
  {(void *)&byte_140017ea8},
  {30},
  {(void *)&byte_14001a188},
  {96},
  {(void *)&byte_140017f50},
  {52},
  {(void *)&byte_14001a198},
  {158},
  {(void *)&byte_14001a1b0},
  {123},
  {(void *)&byte_140017ee8},
  {39},
  {(void *)&byte_14001a1c8},
  {105},
  {(void *)&byte_14001a1d8},
  {111},
  {(void *)&byte_14001a1e8},
  {3},
  {(void *)&byte_14001a1f8},
  {226},
  {(void *)&byte_14001a208},
  {144},
  {(void *)&byte_14001a218},
  {161},
  {(void *)&byte_14001a228},
  {178},
  {(void *)&byte_14001a238},
  {170},
  {(void *)&byte_14001a248},
  {70},
  {(void *)&byte_14001a258},
  {112},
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
  {122, 0, 117, 0, 45, 0, 122, 0, 97, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 228, 11, 84, 2, 0, 0, 0, 0, 0, 16, 99, 45, 94, 199, 107, 
  5, 0, 0, 0, 0, 0, 0, 64, 234, 237, 116, 70, 208, 156, 44, 159, 12, 0, 0, 0, 0, 97, 245, 185, 171, 191, 164, 92, 195, 241, 41, 99, 29, 0, 0, 
  0, 0, 0, 100, 181, 253, 52, 5, 196, 210, 135, 102, 146, 249, 21, 59, 108, 68, 0, 0, 0, 0, 0, 0, 16, 217, 144, 101, 148, 44, 66, 98, 215, 1, 
  69, 34, 154, 23, 38, 39, 79, 159, 0, 0, 0, 64, 2, 149, 7, 193, 137, 86, 36, 28, 167, 250, 197, 103, 109, 200, 115, 220, 109, 173, 235, 114, 
  1, 0, 0, 0, 0, 193, 206, 100, 39, 162, 99, 202, 24, 164, 239, 37, 123, 209, 205, 112, 239, 223, 107, 31, 62, 234, 157, 95, 3, 0, 0, 0, 0, 0, 
  228, 110, 254, 195, 205, 106, 12, 188, 102, 50, 31, 57, 46, 3, 2, 69, 90, 37, 248, 210, 113, 86, 74, 194, 195, 218, 7, 0, 0, 16, 143, 46, 
  168, 8, 67, 178, 170, 124, 26, 33, 142, 64, 206, 138, 243, 11, 206, 196, 132, 39, 11, 235, 124, 195, 148, 37, 173, 73, 18, 0, 0, 0, 64, 26, 
  221, 218, 84, 159, 204, 191, 97, 89, 220, 171, 171, 92, 199, 12, 68, 5, 245, 103, 22, 188, 209, 82, 175, 183, 251, 41, 141, 143, 96, 148, 42, 
  0, 0, 0, 0, 0, 33, 12, 138, 187, 23, 164, 142, 175, 86, 169, 159, 71, 6, 54, 178, 75, 93, 224, 95, 220, 128, 10, 170, 254, 240, 64, 217, 142, 
  168, 208, 128, 26, 107, 35, 99, 0, 0, 100, 56, 76, 50, 150, 199, 87, 131, 213, 66, 74, 228, 97, 34, 169, 217, 61, 16, 60, 189, 114, 243, 229, 
  145, 116, 21, 89, 192, 13, 166, 29, 236, 108, 217, 42, 16, 211, 230, 0, 0, 0, 16, 133, 30, 91, 97, 79, 110, 105, 42, 123, 24, 28, 226, 80, 4, 
  43, 52, 221, 47, 238, 39, 80, 99, 153, 113, 201, 166, 22, 233, 74, 142, 40, 46, 8, 23, 111, 110, 73, 26, 110, 25, 2, 0, 0, 0, 64, 50, 38, 64, 
  173, 4, 80, 114, 30, 249, 213, 209, 148, 41, 187, 205, 91, 102, 150, 46, 59, 162, 219, 125, 250, 101, 172, 83, 222, 119, 155, 162, 32, 176, 
  83, 249, 191, 198, 171, 37, 148, 75, 77, 227, 4, 0, 129, 45, 195, 251, 244, 208, 34, 82, 80, 40, 15, 183, 243, 242, 19, 87, 19, 20, 66, 220, 
  125, 93, 57, 214, 153, 25, 89, 248, 28, 56, 146, 0, 214, 20, 179, 134, 185, 119, 165, 122, 97, 254, 183, 18, 106, 97, 11, 0, 0, 228, 17, 29, 
  141, 103, 195, 86, 32, 31, 148, 58, 139, 54, 9, 155, 8, 105, 112, 189, 190, 101, 118, 32, 235, 196, 38, 155, 157, 232, 103, 21, 110, 9, 21, 
  157, 43, 242, 50, 113, 19, 81, 72, 190, 206, 162, 229, 69, 82, 127, 26, 0, 0, 0, 16, 187, 120, 148, 247, 2, 192, 116, 27, 140, 0, 93, 240, 
  176, 117, 198, 219, 169, 20, 185, 217, 226, 223, 114, 15, 101, 76, 75, 40, 119, 22, 224, 246, 109, 194, 145, 67, 81, 207, 201, 149, 39, 85, 
  171, 226, 214, 39, 230, 168, 156, 166, 177, 61, 0, 0, 0, 0, 64, 74, 208, 236, 244, 240, 136, 35, 127, 197, 109, 10, 88, 111, 4, 191, 67, 195, 
  93, 45, 248, 72, 8, 17, 238, 28, 89, 160, 250, 40, 240, 244, 205, 63, 165, 46, 25, 160, 113, 214, 188, 135, 68, 105, 125, 1, 110, 249, 16, 
  157, 86, 26, 121, 117, 164, 143, 0, 0, 225, 178, 185, 60, 117, 136, 130, 147, 22, 63, 205, 107, 58, 180, 137, 222, 135, 158, 8, 70, 69, 77, 
  104, 12, 166, 219, 253, 145, 147, 36, 223, 19, 236, 104, 48, 39, 68, 180, 153, 238, 65, 129, 182, 195, 202, 2, 88, 241, 81, 104, 217, 162, 
  37, 118, 125, 141, 113, 78, 1, 0, 0, 100, 251, 230, 131, 90, 242, 15, 173, 87, 148, 17, 181, 128, 0, 102, 181, 41, 32, 207, 210, 197, 215, 
  125, 109, 63, 165, 28, 77, 183, 205, 222, 112, 157, 218, 61, 65, 22, 183, 78, 202, 208, 113, 152, 19, 228, 215, 144, 58, 64, 79, 226, 63, 
  171, 249, 111, 119, 77, 38, 230, 175, 10, 3, 0, 0, 0, 16, 49, 85, 171, 9, 210, 88, 12, 166, 203, 38, 97, 86, 135, 131, 28, 106, 193, 244, 
  135, 117, 118, 232, 68, 44, 207, 71, 160, 65, 158, 5, 8, 201, 62, 6, 186, 160, 232, 200, 207, 231, 85, 192, 250, 225, 178, 68, 1, 239, 176, 
  126, 32, 36, 115, 37, 114, 209, 129, 249, 184, 228, 174, 5, 21, 7, 64, 98, 59, 122, 79, 93, 164, 206, 51, 65, 226, 79, 109, 109, 15, 33, 242, 
  51, 86, 229, 86, 19, 193, 37, 151, 215, 235, 40, 132, 235, 150, 211, 119, 59, 73, 30, 174, 45, 31, 71, 32, 56, 173, 150, 209, 206, 250, 138, 
  219, 205, 222, 78, 134, 192, 104, 85, 161, 93, 105, 178, 137, 60, 18, 36, 113, 69, 125, 16, 0, 0, 65, 28, 39, 74, 23, 110, 87, 174, 98, 236, 
  170, 137, 34, 239, 221, 251, 162, 182, 228, 239, 225, 23, 242, 189, 102, 51, 128, 136, 180, 55, 62, 44, 184, 191, 145, 222, 172, 25, 8, 100, 
  244, 212, 78, 106, 255, 53, 14, 106, 86, 103, 20, 185, 219, 64, 202, 59, 42, 120, 104, 155, 50, 107, 217, 197, 175, 245, 188, 105, 100, 38, 
  0, 0, 0, 228, 244, 95, 128, 251, 175, 209, 85, 237, 168, 32, 74, 155, 248, 87, 151, 171, 10, 254, 174, 1, 123, 166, 44, 74, 105, 149, 191, 
  30, 41, 28, 196, 199, 170, 210, 213, 216, 118, 199, 54, 209, 12, 85, 218, 147, 144, 157, 199, 154, 168, 203, 75, 37, 24, 118, 240, 13, 9, 
  136, 168, 247, 116, 16, 31, 58, 252, 17, 72, 229, 173, 142, 99, 89, 16, 231, 203, 151, 232, 105, 215, 38, 62, 114, 228, 180, 134, 170, 144, 
  91, 34, 57, 51, 156, 117, 7, 122, 75, 145, 233, 71, 45, 119, 249, 110, 154, 231, 64, 11, 22, 196, 248, 146, 12, 16, 240, 95, 242, 17, 108, 
  195, 37, 66, 139, 249, 201, 157, 145, 11, 115, 175, 124, 255, 5, 133, 45, 67, 176, 105, 117, 43, 45, 44, 132, 87, 166, 16, 239, 31, 208, 0, 
  64, 122, 199, 229, 98, 184, 232, 106, 136, 216, 16, 229, 152, 205, 200, 197, 85, 137, 16, 85, 182, 89, 208, 212, 190, 251, 88, 49, 130, 184, 
  3, 25, 69, 76, 3, 57, 201, 77, 25, 172, 0, 197, 31, 226, 192, 76, 121, 161, 128, 201, 59, 209, 45, 177, 233, 248, 34, 109, 94, 154, 137, 56, 
  123, 216, 25, 121, 206, 114, 118, 198, 120, 159, 185, 229, 121, 78, 3, 148, 228, 1, 0, 0, 0, 0, 0, 0, 161, 233, 212, 92, 108, 111, 125, 228, 
  155, 231, 217, 59, 249, 161, 111, 98, 119, 81, 52, 139, 198, 232, 89, 43, 222, 88, 222, 60, 207, 88, 255, 70, 34, 21, 124, 87, 168, 89, 117, 
  231, 38, 83, 103, 119, 23, 99, 183, 230, 235, 95, 10, 253, 227, 105, 57, 232, 51, 53, 160, 5, 168, 135, 185, 49, 246, 67, 15, 31, 33, 219, 
  67, 90, 216, 150, 245, 27, 171, 162, 25, 63, 104, 4, 0, 0, 0, 100, 254, 125, 190, 47, 4, 201, 75, 176, 237, 245, 225, 218, 78, 161, 143, 115, 
  219, 9, 228, 156, 238, 79, 103, 13, 159, 21, 169, 214, 181, 181, 246, 14, 150, 56, 115, 145, 194, 73, 235, 204, 151, 43, 95, 149, 63, 56, 15, 
  246, 179, 145, 32, 20, 55, 120, 209, 223, 66, 209, 193, 222, 34, 62, 21, 87, 223, 175, 138, 95, 229, 245, 119, 139, 202, 231, 163, 91, 82, 
  47, 3, 61, 79, 231, 66, 10, 0, 0, 0, 0, 16, 221, 244, 82, 9, 69, 93, 225, 66, 180, 174, 46, 52, 179, 163, 111, 163, 205, 63, 110, 122, 40, 
  180, 247, 119, 193, 75, 208, 200, 210, 103, 224, 248, 168, 174, 103, 59, 201, 173, 179, 86, 200, 108, 11, 157, 157, 149, 0, 193, 72, 91, 61, 
  138, 190, 74, 244, 54, 217, 82, 77, 232, 219, 113, 197, 33, 28, 249, 9, 129, 69, 74, 106, 216, 170, 215, 124, 76, 225, 8, 156, 165, 155, 117, 
  0, 136, 60, 228, 23, 0, 0, 0, 0, 0, 64, 146, 212, 16, 241, 4, 190, 114, 100, 24, 12, 193, 54, 135, 251, 171, 120, 20, 41, 175, 81, 252, 57, 
  151, 235, 37, 21, 48, 43, 76, 11, 14, 3, 161, 59, 60, 254, 40, 186, 252, 136, 119, 88, 67, 158, 184, 164, 228, 61, 115, 194, 242, 70, 124, 
  152, 98, 116, 143, 15, 33, 25, 219, 174, 182, 163, 46, 178, 20, 80, 170, 141, 171, 57, 234, 66, 52, 150, 151, 169, 223, 223, 1, 254, 211, 
  243, 210, 128, 2, 121, 160, 55, 0, 0, 0, 1, 155, 156, 80, 241, 173, 220, 199, 44, 173, 61, 56, 55, 77, 198, 115, 208, 103, 109, 234, 6, 168, 
  155, 81, 248, 242, 3, 196, 162, 225, 82, 160, 58, 35, 16, 215, 169, 115, 133, 68, 186, 217, 18, 207, 3, 24, 135, 112, 155, 58, 220, 82, 232, 
  82, 178, 229, 78, 251, 23, 7, 47, 166, 77, 190, 225, 215, 171, 10, 79, 237, 98, 140, 123, 236, 185, 206, 33, 64, 102, 212, 0, 131, 21, 161, 
  230, 117, 227, 204, 242, 41, 47, 132, 129, 0, 0, 0, 0, 228, 23, 119, 100, 251, 245, 211, 113, 61, 118, 160, 233, 47, 20, 125, 102, 76, 244, 
  51, 46, 241, 184, 243, 142, 13, 15, 19, 105, 148, 76, 115, 168, 15, 38, 96, 64, 19, 1, 60, 10, 136, 113, 204, 33, 45, 165, 55, 239, 201, 218, 
  138, 180, 49, 187, 66, 65, 76, 249, 214, 108, 5, 139, 200, 184, 1, 5, 226, 124, 237, 151, 82, 196, 97, 195, 98, 170, 216, 218, 135, 222, 234, 
  51, 184, 97, 104, 240, 148, 189, 154, 204, 19, 106, 213, 193, 141, 45, 1, 0, 0, 0, 0, 16, 19, 232, 54, 122, 198, 158, 41, 22, 244, 10, 63, 
  73, 243, 207, 166, 165, 119, 163, 35, 190, 164, 130, 91, 162, 204, 47, 114, 16, 53, 127, 68, 157, 190, 184, 19, 194, 168, 78, 50, 76, 201, 
  173, 51, 158, 188, 186, 254, 172, 118, 50, 33, 76, 46, 50, 205, 19, 62, 180, 145, 254, 112, 54, 217, 92, 187, 133, 151, 20, 66, 253, 26, 204, 
  70, 248, 221, 56, 230, 210, 135, 7, 105, 23, 209, 2, 26, 254, 241, 181, 62, 174, 171, 185, 195, 111, 238, 8, 28, 190, 2, 0, 0, 0, 0, 0, 64, 
  170, 194, 64, 129, 217, 119, 248, 44, 61, 215, 225, 113, 152, 47, 231, 213, 9, 99, 81, 114, 221, 25, 168, 175, 70, 90, 42, 214, 206, 220, 2, 
  42, 254, 221, 70, 206, 141, 36, 19, 39, 173, 210, 35, 183, 25, 187, 4, 196, 43, 204, 6, 183, 202, 235, 177, 71, 220, 75, 9, 157, 202, 2, 220, 
  197, 142, 81, 230, 49, 128, 86, 195, 142, 168, 88, 47, 52, 66, 30, 4, 139, 20, 229, 191, 254, 19, 252, 255, 5, 15, 121, 99, 103, 253, 54, 
  213, 102, 118, 80, 225, 185, 98, 6, 0, 0, 0, 97, 176, 103, 26, 10, 1, 210, 192, 225, 5, 208, 59, 115, 18, 219, 63, 46, 159, 163, 226, 157, 
  178, 97, 226, 220, 99, 42, 188, 4, 38, 148, 155, 213, 112, 97, 150, 37, 227, 194, 185, 117, 11, 20, 33, 44, 29, 31, 96, 106, 19, 184, 162, 
  59, 210, 137, 115, 125, 241, 96, 223, 215, 202, 198, 43, 223, 105, 6, 55, 135, 184, 36, 237, 6, 147, 102, 235, 110, 73, 25, 111, 219, 141, 
  147, 117, 130, 116, 94, 54, 154, 110, 197, 49, 183, 144, 54, 197, 66, 40, 200, 142, 121, 174, 36, 222, 14, 0, 0, 0, 0, 100, 65, 193, 154, 
  136, 213, 153, 44, 67, 217, 26, 231, 128, 162, 46, 61, 246, 107, 61, 121, 73, 130, 67, 169, 231, 121, 74, 230, 253, 34, 154, 112, 214, 224, 
  239, 207, 202, 5, 215, 164, 141, 189, 108, 0, 100, 227, 179, 220, 78, 165, 110, 8, 168, 161, 158, 69, 143, 116, 200, 84, 142, 252, 87, 198, 
  116, 204, 212, 195, 184, 66, 110, 99, 217, 87, 204, 91, 181, 53, 233, 254, 19, 108, 97, 81, 196, 26, 219, 186, 149, 181, 157, 78, 241, 161, 
  80, 231, 249, 220, 113, 127, 99, 7, 43, 159, 47, 222, 157, 34, 0, 0, 0, 0, 0, 16, 137, 189, 94, 60, 86, 55, 119, 227, 56, 163, 203, 61, 79, 
  158, 210, 129, 44, 158, 247, 164, 116, 199, 249, 195, 151, 231, 28, 106, 56, 228, 95, 172, 156, 139, 243, 7, 250, 236, 136, 213, 172, 193, 
  90, 62, 206, 204, 175, 133, 112, 63, 31, 157, 211, 109, 45, 232, 12, 24, 125, 23, 111, 148, 105, 94, 225, 44, 142, 100, 72, 57, 161, 149, 17, 
  224, 15, 52, 88, 60, 23, 180, 148, 246, 72, 39, 189, 87, 38, 124, 46, 218, 139, 117, 160, 144, 128, 59, 19, 182, 219, 45, 144, 72, 207, 109, 
  126, 4, 228, 36, 153, 80, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 2, 2, 0, 0, 3, 5, 0, 0, 4, 9, 0, 1, 4, 13, 0, 1, 5, 18, 0, 1, 6, 24, 0, 2, 
  6, 30, 0, 2, 7, 37, 0, 2, 8, 45, 0, 3, 8, 53, 0, 3, 9, 62, 0, 3, 10, 72, 0, 4, 10, 82, 0, 4, 11, 93, 0, 4, 12, 105, 0, 5, 12, 117, 0, 5, 13, 
  130, 0, 5, 14, 144, 0, 5, 15, 159, 0, 6, 15, 174, 0, 6, 16, 190, 0, 6, 17, 207, 0, 7, 17, 224, 0, 7, 18, 242, 0, 7, 19, 5, 1, 8, 19, 24, 1, 
  8, 21, 45, 1, 8, 22, 67, 1, 9, 22, 89, 1, 9, 23, 112, 1, 9, 24, 136, 1, 10, 24, 160, 1, 10, 25, 185, 1, 10, 26, 211, 1, 10, 27, 238, 1, 11, 
  27, 9, 2, 11, 28, 37, 2, 11, 29, 10, 0, 0, 0, 100, 0, 0, 0, 232, 3, 0, 0, 16, 39, 0, 0, 160, 134, 1, 0, 64, 66, 15, 0, 128, 150, 152, 0, 0, 
  225, 245, 5, 0, 202, 154, 59, 48},
};
unsigned __int8 byte_14001aec0[16] = {67, 0, 79, 0, 78, 0, 79, 0, 85, 0, 84, 0, 36}; // its end is not proven
__declspec(align(16)) struct data_14001f000 data_14001f000 = {
  {0, 0, 0, 0, 1, 0, 0, 0, 2, 0, 0, 0, 3, 0, 0, 0, 4, 0, 0, 0, 5, 0, 0, 0, 6, 0, 0, 0, 7, 0, 0, 0, 8, 0, 0, 0, 9, 0, 0, 0, 10, 0, 0, 0, 11, 0, 
  0, 0, 12, 0, 0, 0, 13, 0, 0, 0, 14, 0, 0, 0, 15, 0, 0, 0, 16, 0, 0, 0, 17},
  {1},
  65536,
  {0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 2, 2},
  -47936899621427LL,
  0x2b992ddfa232LL,
  {255, 255, 255, 255},
  1,
  1,
  2,
  524288LL,
  0x2000000LL,
  -1,
  {0},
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
  {0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 255, 255, 255, 255, 
  255, 255, 255, 255, 0, 0, 0, 0, 0, 0, 0, 0, 128, 0, 10, 10, 10},
  -1,
  {0},
  {(void *)&byte_140016a60},
  {1, 0, 0, 0, 0, 0, 0, 0, 1, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 1},
  {(void *)&byte_14001f498},
  {0},
  {(void *)&byte_14001f498},
  {0},
  {(void *)&byte_14001f498},
  {0},
  {(void *)&byte_14001f498},
  {0},
  {(void *)&byte_14001f498},
  {0},
  {(void *)&qword_14001f9e0},
  {0},
  {(void *)&byte_140016ce0, (void *)&byte_140016e60, (void *)&off_140016280},
  {0},
  (__int64)(void *)&off_14001f330,
  (__int64)(void *)&byte_14001f4a0,
  {67},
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
  {0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 16, 16, 16, 16, 16, 16, 16, 16, 16, 16, 16, 16, 16, 16, 16, 16, 16, 16, 16, 16, 16, 
  16, 16, 16, 16, 16, 0, 0, 0, 0, 0, 0, 32, 32, 32, 32, 32, 32, 32, 32, 32, 32, 32, 32, 32, 32, 32, 32, 32, 32, 32, 32, 32, 32, 32, 32, 32, 32},
  {0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 97, 98, 99, 100, 101, 102, 103, 104, 105, 106, 107, 108, 109, 110, 111, 112, 113, 114, 
  115, 116, 117, 118, 119, 120, 121, 122, 0, 0, 0, 0, 0, 0, 65, 66, 67, 68, 69, 70, 71, 72, 73, 74, 75, 76, 77, 78, 79, 80, 81, 82, 83, 84, 85, 
  86, 87, 88, 89, 90},
  {1, 2, 4, 8},
  {0},
  {932, -2105965984, 33, 0, 57254, 0, 42401, 0, -52387967, 0, -58687936, 0, 936, -1545952319, 32, 0, 0, 0, 0, 0, 65153, 0, 65088, 0, 949, 
  -1545952319, 32, 0, 0, 0, 0, 0, 65153, 0, 65089, 0, 950, -1562074417, -1562050534, 0x5ba2e8, 0, 0, 0, 0, 65153, 0, -22970816, 0, 1361, 
  -631317935, -631308256, 0x32da6a, 0, 0, 0, 0, -556215423, 63968, -25067983},
  (__int64)(void *)&byte_14001fa78,
};
__int64 qword_14001f9e8 = (__int64)(void *)&byte_140020d28;
__int64 qword_14001f9f0 = (__int64)(void *)&byte_140020d28;
__int64 qword_14001f9f8 = (__int64)(void *)&byte_140020d28;
__int64 qword_14001fa00 = (__int64)(void *)&byte_140020d28;
__int64 qword_14001fa08 = (__int64)(void *)&byte_140020d28;
__int64 qword_14001fa10 = (__int64)(void *)&byte_140020d28;
__int64 qword_14001fa18 = (__int64)(void *)&byte_140020d28;
__int64 qword_14001fa20 = (__int64)(void *)&byte_140020d28;
__int64 qword_14001fa28 = (__int64)(void *)&byte_140020d28;
__int64 qword_14001fa38 = (__int64)(void *)&byte_14001fa7c;
__int64 qword_14001fa40 = (__int64)(void *)&byte_140020d2c;
__int64 qword_14001fa48 = (__int64)(void *)&byte_140020d2c;
__int64 qword_14001fa50 = (__int64)(void *)&byte_140020d2c;
__int64 qword_14001fa58 = (__int64)(void *)&byte_140020d2c;
__int64 qword_14001fa60 = (__int64)(void *)&byte_140020d2c;
__int64 qword_14001fa68 = (__int64)(void *)&byte_140020d2c;
__int64 qword_14001fa70 = (__int64)(void *)&byte_140020d2c;
struct data_14001fa78 data_14001fa78 = {
  {46},
  {46},
  -2,
  {0},
  {0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 2, 2, 2, 2, 2, 2, 2, 2, 2, 2, 2, 
  2, 2, 2, 2, 2, 3, 3, 3, 3, 3, 3, 3, 3},
  0xfffffffffffffffeULL,
};
__declspec(align(16)) struct data_14001fbb0 data_14001fbb0;
__declspec(align(16)) struct data_14001fc60 data_14001fc60;
__int64 qword_14001fcf8;
__int64 qword_14001fd58;
volatile __int64 unk_140020138;
unsigned __int8 byte_140020140;
unsigned __int8 byte_140020141;
__declspec(align(8)) struct data_140020148 data_140020148;
int dword_140020310;
__int64 qword_140020318;
int dword_140020320;
int dword_140020324;
unsigned __int64 qword_140020328;
__declspec(align(16)) struct data_140020330 data_140020330;
__int64 qword_140020440;
__int64 qword_140020450;
volatile int unk_140020458;
unsigned __int64 qword_140020460;
unsigned __int8 byte_140020468;
__int64 qword_140020470;
struct data_140020478 data_140020478;
volatile int unk_1400204a0;
volatile int unk_1400204a4;
__declspec(align(8)) struct data_1400204a8 data_1400204a8;
__declspec(align(16)) struct data_140020670 data_140020670;
int dword_140020aa0;
struct data_140020aa8 data_140020aa8;
__declspec(align(16)) struct data_140020af0 data_140020af0;
int dword_140020d68;
int dword_140020d6c;
int dword_140020d70;
struct data_140020d78 data_140020d78;
#pragma pack(pop)

// function at 0x1000, read from the machine it runs on

__int64 sub_140001000(void)
{
  typedef struct {
    unsigned __int8 unknown_0[32];
    int f_20;
    int f_24;
    unsigned __int8 unknown_28[8];
    int f_30;
    unsigned __int8 unknown_34[20];
    __int64 f_48;
    unsigned __int8 unknown_50[8];
  } LocalFrame;
  __int64 v1;
  LocalFrame frame;

  frame.f_48 = qword_14001f178 ^ (__int64)&frame;
  frame.f_20 = 0;
  frame.f_24 = 0;
  v1 = WHvGetCapability(0,(int *)&frame.f_30, 24,(int *)&frame.f_24);
  if ((int)v1 >= 0) {
    frame.f_20 = frame.f_30;
  }
  return (unsigned int)frame.f_20;
}

// function at 0x17c0, read from the machine it runs on

__int64 sub_1400017c0(int a1, struct_38 *a2)
{
  int *v1;
  __int64 v2;
  __int64 length;
  __int64 length2;
  int v5;
  __int64 v6;
  __int64 v7;
  int v8;
  __int64 v9;
  __int64 v10;
  int v11;
  __int64 v12;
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
  void *v24;
  void *v25;
  __int64 v26;
  int v27;
  __int64 v28;
  __int64 v29;
  __int64 v30;
  __int64 v31;
  unsigned int v32;
  _BYTE var_1C8 [456];

  // it gives the function at 0x140001e20 as many arguments as the text before them asks for, the way printf counts them
  v1 = (int *)((__int64)var_1C8 + 0xd4);
  *(__int64 *)((__int64)var_1C8 + 0x1a0) = qword_14001f178 ^ (__int64)var_1C8;
  v2 = sub_140001000();
  if ((int)v2 == 0) {
    sub_140001e20("[-] OS/CPU feature not enabled\n", 0, 0, 0,*(__int64 *)((__int64)var_1C8 + 0x20),*(__int64 *)((__int64)var_1C8 + 0x28),*(__int64 *)((__int64)var_1C8 + 0x30),*(__int64 *)((__int64)var_1C8 + 0x38),*(__int64 *)((__int64)var_1C8 + 0x40),*(__int64 *)((__int64)var_1C8 + 0x48),*(__int64 *)((__int64)var_1C8 + 0x50),*(__int64 *)((__int64)var_1C8 + 0x58));
    return 0xffffffffLL;
  }
  if (a1 == 3) {
    // never ran
    length = strlen((char *)a2->f_8);
    *(int *)((__int64)var_1C8 + 0x50) = (int)length;
    length2 = strlen(a2->f_10);
    *(int *)((__int64)var_1C8 + 0x4c) = (int)length2;
    v5 = *(int *)((__int64)var_1C8 + 0x50);
    if (v5 >= 9 && v5 < 48) {
      if ((int)length2 >= 25 && (int)length2 < 65) {
        if ((int)length2 % 4 == 0) {
          v6 = WHvCreatePartition((__int64 *)((__int64)var_1C8 + 0x38),(unsigned __int64)((unsigned int)((int)length2 >> 31) & 3), 0, 0,*(__int64 *)((__int64)var_1C8 + 0x20),*(__int64 *)((__int64)var_1C8 + 0x28),*(__int64 *)((__int64)var_1C8 + 0x30));
          *(int *)((__int64)var_1C8 + 0x30) = (int)v6;
          if ((int)v6 < 0) {
            sub_140001e20("[-] Cannot create partition\n", 0, 0, 0,*(__int64 *)((__int64)var_1C8 + 0x20),*(__int64 *)((__int64)var_1C8 + 0x28),*(__int64 *)((__int64)var_1C8 + 0x30),*(__int64 *)((__int64)var_1C8 + 0x38),*(__int64 *)((__int64)var_1C8 + 0x40),*(__int64 *)((__int64)var_1C8 + 0x48),*(__int64 *)((__int64)var_1C8 + 0x50),*(__int64 *)((__int64)var_1C8 + 0x58));
            return 0xffffffffLL;
          }
          v7 = WHvSetPartitionProperty(*(__int64 *)((__int64)var_1C8 + 0x38), 0x1fff,&byte_14001f048, 4,*(__int64 *)((__int64)var_1C8 + 0x20),*(__int64 *)((__int64)var_1C8 + 0x28),*(__int64 *)((__int64)var_1C8 + 0x30));
          v8 = (int)v7;
          *(int *)((__int64)var_1C8 + 0x30) = v8;
          if (v8 < 0) {
            sub_140001e20("[-] Cannot set processor count\n", 0, 0, 0,*(__int64 *)((__int64)var_1C8 + 0x20),*(__int64 *)((__int64)var_1C8 + 0x28),*(__int64 *)((__int64)var_1C8 + 0x30));
            v9 = *(__int64 *)((__int64)var_1C8 + 0x38);
            WHvDeletePartition(v9, 0, 0, 0,*(__int64 *)((__int64)var_1C8 + 0x20),*(__int64 *)((__int64)var_1C8 + 0x28),*(__int64 *)((__int64)var_1C8 + 0x30), v9,*(__int64 *)((__int64)var_1C8 + 0x40),*(__int64 *)((__int64)var_1C8 + 0x48),*(__int64 *)((__int64)var_1C8 + 0x50),*(__int64 *)((__int64)var_1C8 + 0x58));
            return 0xffffffffLL;
          }
          v10 = WHvSetupPartition(*(__int64 *)((__int64)var_1C8 + 0x38), 0, 0, 0,*(__int64 *)((__int64)var_1C8 + 0x20),*(__int64 *)((__int64)var_1C8 + 0x28),*(__int64 *)((__int64)var_1C8 + 0x30));
          v11 = (int)v10;
          *(int *)((__int64)var_1C8 + 0x30) = v11;
          if (v11 < 0) {
            sub_140001e20("[-] Cannot setup partition\n", 0, 0, 0,*(__int64 *)((__int64)var_1C8 + 0x20),*(__int64 *)((__int64)var_1C8 + 0x28),*(__int64 *)((__int64)var_1C8 + 0x30));
            v12 = *(__int64 *)((__int64)var_1C8 + 0x38);
            WHvDeletePartition(v12, 0, 0, 0,*(__int64 *)((__int64)var_1C8 + 0x20),*(__int64 *)((__int64)var_1C8 + 0x28),*(__int64 *)((__int64)var_1C8 + 0x30), v12,*(__int64 *)((__int64)var_1C8 + 0x40),*(__int64 *)((__int64)var_1C8 + 0x48),*(__int64 *)((__int64)var_1C8 + 0x50),*(__int64 *)((__int64)var_1C8 + 0x58));
            return 0xffffffffLL;
          }
          v13 = VirtualAlloc(0,(unsigned __int64)dword_14001f04c, 4096, 4);
          *(__int64 *)((__int64)var_1C8 + 0x40) = v13;
          if (v13 == 0) {
            sub_140001e20("[-] Cannot allocate memory\n", 0, 0, 0,*(__int64 *)((__int64)var_1C8 + 0x20),*(__int64 *)((__int64)var_1C8 + 0x28),*(__int64 *)((__int64)var_1C8 + 0x30));
            v14 = *(__int64 *)((__int64)var_1C8 + 0x38);
            WHvDeletePartition(v14, 0, 0, 0,*(__int64 *)((__int64)var_1C8 + 0x20),*(__int64 *)((__int64)var_1C8 + 0x28),*(__int64 *)((__int64)var_1C8 + 0x30), v14,*(__int64 *)((__int64)var_1C8 + 0x40),*(__int64 *)((__int64)var_1C8 + 0x48),*(__int64 *)((__int64)var_1C8 + 0x50),*(__int64 *)((__int64)var_1C8 + 0x58));
            return 0xffffffffLL;
          }
          sub_140001d90(v13,(unsigned __int64)dword_14001f04c);
          v15 = sub_140001d70(1, 2);
          v16 = sub_140001d70((int)v15, 4);
          *(int *)((__int64)var_1C8 + 0x20) = (int)v16;
          v17 = WHvMapGpaRange(*(__int64 *)((__int64)var_1C8 + 0x38),*(__int64 *)((__int64)var_1C8 + 0x40), 0,(unsigned __int64)dword_14001f04c,*(__int64 *)((__int64)var_1C8 + 0x20),*(__int64 *)((__int64)var_1C8 + 0x28),*(__int64 *)((__int64)var_1C8 + 0x30));
          *(int *)((__int64)var_1C8 + 0x30) = (int)v17;
          if ((int)v17 < 0) {
            sub_140001e20("[-] Cannot map memory\n", 0, 0, 0,*(__int64 *)((__int64)var_1C8 + 0x20),*(__int64 *)((__int64)var_1C8 + 0x28),*(__int64 *)((__int64)var_1C8 + 0x30));
            VirtualFree(*(__int64 *)((__int64)var_1C8 + 0x40), 0, 32768);
            v18 = *(__int64 *)((__int64)var_1C8 + 0x38);
            WHvDeletePartition(v18, 0, 0, 0,*(__int64 *)((__int64)var_1C8 + 0x20),*(__int64 *)((__int64)var_1C8 + 0x28),*(__int64 *)((__int64)var_1C8 + 0x30), v18,*(__int64 *)((__int64)var_1C8 + 0x40),*(__int64 *)((__int64)var_1C8 + 0x48),*(__int64 *)((__int64)var_1C8 + 0x50),*(__int64 *)((__int64)var_1C8 + 0x58));
            return 0xffffffffLL;
          }
          v19 = WHvCreateVirtualProcessor(*(__int64 *)((__int64)var_1C8 + 0x38), 0, 0, 0,*(__int64 *)((__int64)var_1C8 + 0x20),*(__int64 *)((__int64)var_1C8 + 0x28),*(__int64 *)((__int64)var_1C8 + 0x30));
          v20 = (int)v19;
          *(int *)((__int64)var_1C8 + 0x30) = v20;
          if (v20 < 0) {
            sub_140001e20("[-] Cannot create virtual processor\n", 0, 0, 0,*(__int64 *)((__int64)var_1C8 + 0x20),*(__int64 *)((__int64)var_1C8 + 0x28),*(__int64 *)((__int64)var_1C8 + 0x30));
            VirtualFree(*(__int64 *)((__int64)var_1C8 + 0x40), 0, 32768);
            v21 = *(__int64 *)((__int64)var_1C8 + 0x38);
            WHvDeletePartition(v21, 0, 0, 0,*(__int64 *)((__int64)var_1C8 + 0x20),*(__int64 *)((__int64)var_1C8 + 0x28),*(__int64 *)((__int64)var_1C8 + 0x30), v21,*(__int64 *)((__int64)var_1C8 + 0x40),*(__int64 *)((__int64)var_1C8 + 0x48),*(__int64 *)((__int64)var_1C8 + 0x50),*(__int64 *)((__int64)var_1C8 + 0x58));
            return 0xffffffffLL;
          }
          v22 = sub_140001070(*(__int64 *)((__int64)var_1C8 + 0x38));
          *(int *)((__int64)var_1C8 + 0x30) = (int)v22;
          if ((int)v22 < 0) {
            sub_140001e20("[-] Cannot setup registers\n", 0, 0, 0,*(__int64 *)((__int64)var_1C8 + 0x20),*(__int64 *)((__int64)var_1C8 + 0x28),*(__int64 *)((__int64)var_1C8 + 0x30));
            VirtualFree(*(__int64 *)((__int64)var_1C8 + 0x40), 0, 32768);
            v23 = *(__int64 *)((__int64)var_1C8 + 0x38);
            WHvDeletePartition(v23, 0, 0, 0,*(__int64 *)((__int64)var_1C8 + 0x20),*(__int64 *)((__int64)var_1C8 + 0x28),*(__int64 *)((__int64)var_1C8 + 0x30), v23,*(__int64 *)((__int64)var_1C8 + 0x40),*(__int64 *)((__int64)var_1C8 + 0x48),*(__int64 *)((__int64)var_1C8 + 0x50),*(__int64 *)((__int64)var_1C8 + 0x58));
            return 0xffffffffLL;
          }
          sub_140001440((void **)((__int64)var_1C8 + 0x40));
          v24 = (void *)((__int64)*(void **)((__int64)var_1C8 + 0x40) + (unsigned __int64)dword_14001f04c - 1024);
          *(void **)((__int64)var_1C8 + 0x60) = (void *)v24;
          memmove(v24, a2->f_8,(__int64)*(int *)((__int64)var_1C8 + 0x50));
          v25 = (void *)((__int64)*(void **)((__int64)var_1C8 + 0x40) + (unsigned __int64)dword_14001f04c - 512);
          *(void **)((__int64)var_1C8 + 0x68) = (void *)v25;
          memmove(v25, a2->f_10,(__int64)*(int *)((__int64)var_1C8 + 0x4c));
          memset((__int64)var_1C8 + 0x90, 0, 224);
          *(int *)((__int64)var_1C8 + 0x54) = 1;
          *(int *)((__int64)var_1C8 + 0x5c) = 0;
          while (*(int *)((__int64)var_1C8 + 0x54) != 0) {
            v26 = WHvRunVirtualProcessor(*(__int64 *)((__int64)var_1C8 + 0x38), 0,(int *)((__int64)var_1C8 + 0x90), 224,*(__int64 *)((__int64)var_1C8 + 0x20),*(__int64 *)((__int64)var_1C8 + 0x28),*(__int64 *)((__int64)var_1C8 + 0x30));
            *(int *)((__int64)var_1C8 + 0x30) = (int)v26;
            if ((int)v26 >= 0) {
              v27 = *(int *)((__int64)var_1C8 + 0x90);
              *(int *)((__int64)var_1C8 + 0x58) = v27;
              if (v27 == 2) {
                sub_140001310(*(__int64 *)((__int64)var_1C8 + 0x38),(__int64 *)((__int64)var_1C8 + 0x70));
                if ((*v1 & 1) == 0) {
                  sub_140001730(*(__int64 *)((__int64)var_1C8 + 0x40),*(__int64 *)((__int64)var_1C8 + 0x70) + 2,*(int *)((__int64)var_1C8 + 0x80),*(__int64 *)((__int64)var_1C8 + 0x78),*(__int64 *)((__int64)var_1C8 + 0x20),*(__int64 *)((__int64)var_1C8 + 0x28),*(__int64 *)((__int64)var_1C8 + 0x30));
                }
                else {
                  v28 = *(__int64 *)((__int64)var_1C8 + 0x80);
                  sub_140001730(*(__int64 *)((__int64)var_1C8 + 0x40),*(__int64 *)((__int64)var_1C8 + 0x70) - 16 - v28,(int)v28,*(__int64 *)((__int64)var_1C8 + 0x78),*(__int64 *)((__int64)var_1C8 + 0x20),*(__int64 *)((__int64)var_1C8 + 0x28),*(__int64 *)((__int64)var_1C8 + 0x30));
                }
                sub_140001220(*(__int64 *)((__int64)var_1C8 + 0x38));
              }
              else {
                if (v27 == 8) {
                  v29 = sub_1400013e0(*(__int64 *)((__int64)var_1C8 + 0x38));
                  *(int *)((__int64)var_1C8 + 0x5c) = (int)v29;
                }
                *(int *)((__int64)var_1C8 + 0x54) = 0;
              }
            }
          }
          WHvDeleteVirtualProcessor(*(__int64 *)((__int64)var_1C8 + 0x38), 0, 0, 0,*(__int64 *)((__int64)var_1C8 + 0x20),*(__int64 *)((__int64)var_1C8 + 0x28),*(__int64 *)((__int64)var_1C8 + 0x30));
          VirtualFree(*(__int64 *)((__int64)var_1C8 + 0x40), 0, 32768);
          v30 = *(__int64 *)((__int64)var_1C8 + 0x38);
          WHvDeletePartition(v30, 0, 0, 0,*(__int64 *)((__int64)var_1C8 + 0x20),*(__int64 *)((__int64)var_1C8 + 0x28),*(__int64 *)((__int64)var_1C8 + 0x30), v30,*(__int64 *)((__int64)var_1C8 + 0x40),*(__int64 *)((__int64)var_1C8 + 0x48),*(__int64 *)((__int64)var_1C8 + 0x50));
          if (*(int *)((__int64)var_1C8 + 0x5c) == 4919) {
            memcpy((__int64)var_1C8 + 0x170,(__int64)&byte_1400144b0, 42);
            *(int *)((__int64)var_1C8 + 0x48) = 0;
            while (true) {
              if (*(int *)((__int64)var_1C8 + 0x48) >= 41) {
                sub_140001e20("@flare-on.com\n", 0, 0, 0,*(__int64 *)((__int64)var_1C8 + 0x20),*(__int64 *)((__int64)var_1C8 + 0x28),*(__int64 *)((__int64)var_1C8 + 0x30),*(__int64 *)((__int64)var_1C8 + 0x38),*(__int64 *)((__int64)var_1C8 + 0x40),*(__int64 *)((__int64)var_1C8 + 0x48),*(__int64 *)((__int64)var_1C8 + 0x50),*(__int64 *)((__int64)var_1C8 + 0x58));
                break;
              }
              v31 = *(int *)((__int64)var_1C8 + 0x48);
              v32 = (unsigned int)*(char *)(v31 + (__int64)var_1C8 + 368) ^ (unsigned int)*(char *)((__int64)a2->f_10 + v31);
              sub_140001e20("%c",(unsigned __int64)v32);
              (*(int *)((__int64)var_1C8 + 0x48))++;
            }
          }
          else {
            sub_140001e20("Nope!\n", 0, 0, 0,*(__int64 *)((__int64)var_1C8 + 0x20),*(__int64 *)((__int64)var_1C8 + 0x28),*(__int64 *)((__int64)var_1C8 + 0x30),*(__int64 *)((__int64)var_1C8 + 0x38),*(__int64 *)((__int64)var_1C8 + 0x40),*(__int64 *)((__int64)var_1C8 + 0x48),*(__int64 *)((__int64)var_1C8 + 0x50),*(__int64 *)((__int64)var_1C8 + 0x58));
          }
          return 0;
        }
        sub_140001e20("Nope!\n",(unsigned __int64)((unsigned int)((int)length2 >> 31) & 3), 0, 0,*(__int64 *)((__int64)var_1C8 + 0x20),*(__int64 *)((__int64)var_1C8 + 0x28),*(__int64 *)((__int64)var_1C8 + 0x30),*(__int64 *)((__int64)var_1C8 + 0x38),*(__int64 *)((__int64)var_1C8 + 0x40),*(__int64 *)((__int64)var_1C8 + 0x48),*(__int64 *)((__int64)var_1C8 + 0x50),*(__int64 *)((__int64)var_1C8 + 0x58));
        return 0xffffffffLL;
      }
      sub_140001e20("Nope!\n", 0, 0, 0,*(__int64 *)((__int64)var_1C8 + 0x20),*(__int64 *)((__int64)var_1C8 + 0x28),*(__int64 *)((__int64)var_1C8 + 0x30),*(__int64 *)((__int64)var_1C8 + 0x38),*(__int64 *)((__int64)var_1C8 + 0x40),*(__int64 *)((__int64)var_1C8 + 0x48),*(__int64 *)((__int64)var_1C8 + 0x50),*(__int64 *)((__int64)var_1C8 + 0x58));
      return 0xffffffffLL;
    }
    sub_140001e20("Nope!\n", 0, 0, 0,*(__int64 *)((__int64)var_1C8 + 0x20),*(__int64 *)((__int64)var_1C8 + 0x28),*(__int64 *)((__int64)var_1C8 + 0x30),*(__int64 *)((__int64)var_1C8 + 0x38),*(__int64 *)((__int64)var_1C8 + 0x40),*(__int64 *)((__int64)var_1C8 + 0x48),*(__int64 *)((__int64)var_1C8 + 0x50),*(__int64 *)((__int64)var_1C8 + 0x58));
    return 0xffffffffLL;
  }
  sub_140001e20("Nope!\n", 0, 0, 0,*(__int64 *)((__int64)var_1C8 + 0x20),*(__int64 *)((__int64)var_1C8 + 0x28),*(__int64 *)((__int64)var_1C8 + 0x30),*(__int64 *)((__int64)var_1C8 + 0x38),*(__int64 *)((__int64)var_1C8 + 0x40),*(__int64 *)((__int64)var_1C8 + 0x48),*(__int64 *)((__int64)var_1C8 + 0x50),*(__int64 *)((__int64)var_1C8 + 0x58));
  return 0xffffffffLL;
}

// function at 0x1dc0, read from the machine it runs on

__int64 sub_140001dc0(void)
{

  return (__int64)&byte_14001fbb0;
}

// function at 0x1dd0, read from the machine it runs on

__int64 sub_140001dd0(_QWORD a1, _QWORD a2, _QWORD a3, _QWORD a4)
{
  __int64 *v1;

  v1 = sub_140001dc0();
  return sub_140005778(*v1, a1, a2, a3, a4);
}

// function at 0x1e20, read from the machine it runs on

void sub_140001e20(_QWORD a1, ...)
{
  __int64 v1;
  char *arguments;

  // in the run, nobody used what it leaves in rax or xmm0 when it comes back: it is not said here
  va_start(arguments, a1);
  v1 = sub_1400040f8(1);
  sub_140001dd0(v1, a1, 0, arguments);
  return;
}

// function at 0x1e77, read from the machine it runs on

__int64 sub_140001e77(_QWORD a1, _QWORD a2, _QWORD a3, _QWORD a4)
{

  return WHvGetCapability(a1, a2, a3, a4);
}

// function at 0x1f50, read from the machine it runs on

__int64 sub_140001f50(__int64 a1)
{
  __int64 v1;

  if (a1 == qword_14001f178) {
    v1 = (__int64)((unsigned __int64)a1 << 16 | (unsigned __int64)a1 >> 48);
    if ((unsigned __int16)v1 == 0) {
      return 0;
    }
    a1 = (unsigned __int64)v1 << 48 | (unsigned __int64)v1 >> 16;
  }
  return sub_140002218(a1);
}

// function at 0x1f70, read from the machine it runs on

__int64 sub_140001f70(void)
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

  sub_140005a54(1);
  v1 = sub_140002788();
  sub_1400065a0((int)v1);
  v2 = sub_14000277c();
  v3 = sub_140006764();
  *v3 = (int)v2;
  v4 = sub_140002508(1);
  if ((unsigned __int8)v4 != 0) {
    sub_140002a04();
    sub_1400026b8(sub_140002a40);
    v5 = sub_140002780();
    v6 = sub_140005cfc((int)v5);
    if ((int)v6 == 0) {
      sub_140002790();
      v7 = sub_1400027cc();
      if ((int)v7 != 0) {
        // never ran
        sub_140005ab4(sub_14000277c);
      }
      v8 = sub_14000277c();
      sub_1400066c4((int)v8);
      v9 = sub_1400027a0();
      if ((unsigned __int8)v9 != 0) {
        sub_14000620c();
      }
      sub_14000277c();
      v10 = sub_14000293c();
      if ((int)v10 == 0) {
        return v10;
      }
    }
  }
  sub_1400027f0(7);
}

// function at 0x2028, read from the machine it runs on

__int64 sub_140002028(void)
{

  sub_1400027b0();
  return 0;
}

// function at 0x2038, read from the machine it runs on

void sub_140002038(void)
{
  __int64 v1;

  sub_140002998();
  v1 = sub_14000277c();
  sub_140006738((int)v1);
  return;
}

// function at 0x2054, read from the machine it runs on
// a way not written: it depends on what nobody knows
// UNRECOVERED
// function at 0x21d0, read from the machine it runs on

__int64 sub_1400021d0(void)
{

  sub_1400026d0();
  return sub_140002054();
}

// function at 0x2480, read from the machine it runs on

__int64 sub_140002480(void)
{
  __int64 v1;
  __int64 v2;

  v1 = sub_140002c28();
  if ((int)v1 != 0) {
    // never ran
    v2 = *(__int64 *)(__readgsqword(48) + 8);
    while (true) {
      v1 = _InterlockedCompareExchange64((__int64 *)&unk_140020138, v2, 0);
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

// function at 0x24bc, read from the machine it runs on

__int64 sub_1400024bc(int a1)
{
  __int64 v1;
  __int64 v2;

  byte_140020140 = (unsigned __int8)(a1 == 0 ? 1 : (char)byte_140020140);
  sub_140002a7c();
  v1 = sub_1400034e0();
  if ((unsigned __int8)v1 != 0) {
    v2 = sub_140006c94();
    if ((unsigned __int8)v2 != 0) {
      return (unsigned __int64)v2 & 0xffffffffffffff00ULL | (unsigned __int64)1;
    }
    v1 = sub_140003508(0);
  }
  return (unsigned __int64)v1 & 0xffffffffffffff00ULL | (unsigned __int64)0;
}

// function at 0x2508, read from the machine it runs on

__int64 sub_140002508(int a1)
{
  __int64 v1;
  __int64 v2;
  __int64 v3;

  if (byte_140020141 != 0) {
    return 1;
  }
  if (a1 != 0 && a1 != 1) {
    // never ran
    sub_1400027f0(5);
  }
  v1 = sub_140002c28();
  if ((int)v1 != 0 && a1 == 0) {
    if (qword_140020148[0] == qword_140020158) {
      v2 = qword_14001f178;
      qword_140020148[0] = v2;
      qword_140020150 = v2;
      qword_140020158 = v2;
    }
    if (qword_140020160 == qword_140020170) {
      v3 = qword_14001f178;
      qword_140020160 = v3;
      qword_140020168 = v3;
      qword_140020170 = v3;
    }
    byte_140020141 = 1;
    return 1;
  }
  qword_140020148[0] = -1;
  qword_140020150 = -1;
  qword_140020158 = -1;
  qword_140020160 = -1;
  qword_140020168 = -1;
  qword_140020170 = -1;
  byte_140020141 = 1;
  return -255;
}

// function at 0x262c, read from the machine it runs on

void sub_14000262c(unsigned __int8 a1)
{
  __int64 v1;

  // in the run, nobody used what it leaves in rax or xmm0 when it comes back: it is not said here
  v1 = sub_140002c28();
  if ((int)v1 == 0) {
    return;
  }
  if (a1 != 0) {
    return;
  }
  _InterlockedExchange64((__int64 *)&unk_140020138, 0);
  return;
}

// function at 0x267c, read from the machine it runs on

__int64 sub_14000267c(__int64 a1)
{
  __int64 v1;
  int v2;
  __int64 v3;

  if (qword_140020148[0] == -1) {
    v1 = sub_140006aac(a1);
    v2 = (int)v1;
  }
  else {
    v3 = sub_140006b20(&qword_140020148, a1);
    v2 = (int)v3;
  }
  return v2 == 0 ? a1 : 0;
}

// function at 0x26b8, read from the machine it runs on

void sub_1400026b8(_QWORD a1)
{

  // in the run, nobody used what it leaves in rax or xmm0 when it comes back: it is not said here
  sub_14000267c(a1);
  return;
}

// function at 0x26d0, read from the machine it runs on

void sub_1400026d0(void)
{
  unsigned __int64 v1;
  unsigned __int64 v2;
  __int64 thread_id;
  __int64 process_id;
  unsigned __int64 v5;
  __int64 v6;
  _BYTE var_18 [24];
  _BYTE auStack_res8 [32];

  // in the run, nobody used what it leaves in rax or xmm0 when it comes back: it is not said here
  v1 = (*(_QWORD *)&qword_14001f178);
  if (v1 == 0x2b992ddfa232LL) {
    // never ran
    *(__int64 *)auStack_res8 = 0;
    GetSystemTimeAsFileTime(auStack_res8);
    v2 = *(_QWORD *)auStack_res8;
    thread_id = GetCurrentThreadId();
    process_id = GetCurrentProcessId();
    QueryPerformanceCounter((void *)((__int64)auStack_res8 + 8));
    v5 = (unsigned __int64)*(_DWORD *)((__int64)auStack_res8 + 8) << 32 ^ *(_QWORD *)((__int64)auStack_res8 + 8) ^ (v2 ^ (unsigned int)thread_id ^ (unsigned __int64)(unsigned int)process_id);
    v6 = ((__int64)v5 ^ (__int64)var_18) & 0xffffffffffffULL;
    v1 = v6 == 0x2b992ddfa232LL ? 0x2b992ddfa233ULL : (unsigned __int64)v6;
    (*(_QWORD *)&qword_14001f178) = v1;
  }
  qword_14001f170 = ~v1;
  return;
}

// function at 0x277c, read from the machine it runs on

__int64 sub_14000277c(void)
{

  return 0;
}

// function at 0x2780, read from the machine it runs on

__int64 sub_140002780(void)
{

  return 1;
}

// function at 0x2788, read from the machine it runs on

__int64 sub_140002788(void)
{

  return 16384;
}

// function at 0x2790, read from the machine it runs on

void sub_140002790(void)
{

  // in the run, nobody used what it leaves in rax or xmm0 when it comes back: it is not said here
  InitializeSListHead(&byte_140020180);
  return;
}

// function at 0x27a0, read from the machine it runs on

__int64 sub_1400027a0(void)
{

  return 1;
}

// function at 0x27a4, read from the machine it runs on

void sub_1400027a4(void)
{

  return;
}

// function at 0x27a8, read from the machine it runs on

__int64 sub_1400027a8(void)
{

  return (__int64)&byte_140020190;
}

// function at 0x27b0, read from the machine it runs on

void sub_1400027b0(void)
{
  __int64 *v1;
  __int64 *v2;

  // in the run, nobody used what it leaves in rax or xmm0 when it comes back: it is not said here
  v1 = sub_140001dc0();
  *v1 |= 36;
  v2 = sub_1400027a8();
  *v2 |= 2;
  return;
}

// function at 0x27cc, read from the machine it runs on

__int64 sub_1400027cc(void)
{

  return dword_14001f184 == 0;
}

// function at 0x27d8, read from the machine it runs on

__int64 sub_1400027d8(void)
{

  return (__int64)&byte_140020d80;
}

// function at 0x27e0, read from the machine it runs on

__int64 sub_1400027e0(void)
{

  return (__int64)&byte_140020d78;
}

// function at 0x293c, read from the machine it runs on

__int64 sub_14000293c(void)
{

  return sub_14000277c();
}

// function at 0x2944, read from the machine it runs on

__int64 sub_140002944(void)
{
  struct_44 *module;
  int v2;

  module = (struct_44 *)GetModuleHandleW(0);
  if (module != (struct_44 *)0x0 && module->f_0 == 23117) {
    v2 = module->f_3c;
    if (*(int *)(v2 + (__int64)module) == 17744) {
      if (*(_WORD *)(v2 + (__int64)module + 24) == 523) {
        if (*(_DWORD *)(v2 + (__int64)module + 132) >= 15) {
          return 0x20b & 0xffffffffffffff00ULL | (unsigned __int64)(unsigned __int8)(*(int *)(v2 + (__int64)module + 248) != 0);
        }
      }
      module = (struct_44 *)0x200;
    }
  }
  return (unsigned __int64)module & 0xffffffffffffff00ULL | (unsigned __int64)0;
}

// function at 0x2998, read from the machine it runs on

__int64 sub_140002998(void)
{

  return SetUnhandledExceptionFilter(sub_1400029a8);
}

// function at 0x2a04, read from the machine it runs on

void sub_140002a04(void)
{

  return;
}

// function at 0x2a40, read from the machine it runs on

void sub_140002a40(void)
{

  return;
}

// function at 0x2a7c, read from the machine it runs on

__int64 sub_140002a7c(void)
{
  unsigned int v1;
  unsigned int v2;
  unsigned int v3;
  unsigned int v4;
  unsigned __int64 v5;
  unsigned int v6;

  v1 = cpuid_eax(1, 0);
  v2 = cpuid_ecx(1, 0);
  if ((cpuid_edx(0, 0) ^ 0x49656e69 | cpuid_ecx(0, 0) ^ 0x6c65746e | cpuid_ebx(0, 0) ^ 0x756e6547) == 0) {
    // never ran
    qword_14001f198 = -1;
    qword_14001f190 = 32768;
    if ((v1 & 0xfff3ff0) != 67264 && ((v1 & 0xfff3ff0) != 0x20660 && (v1 & 0xfff3ff0) != 0x20670)) {
      if ((v1 & 0xfff3ff0) < 0x30650 || (v1 & 0xfff3ff0) > 0x30670) {
        goto LABEL_140002b30;
      }
      if ((unsigned __int8)((unsigned __int8)((unsigned __int64)0x100010001ULL >> (unsigned __int8)((v1 & 0xfff3ff0) - 0x30650 & 0x3f)) & 1) == 0) {
        goto LABEL_140002b30;
      }
    }
    v3 = dword_14002019c | 1;
    dword_14002019c = v3;
    goto LABEL_140002b37;
  }
LABEL_140002b30:
  v3 = dword_14002019c;
LABEL_140002b37:
  if ((int)cpuid_eax(0, 0) < 7) {
    v4 = 0;
  }
  else {
    v4 = cpuid_ebx(7, 0);
    if ((v4 & 0x200) != 0) {
      dword_14002019c = v3 | 2;
    }
  }
  dword_14001f188 = 1;
  dword_14001f18c = 2;
  if ((v2 & 0x100000) == 0) {
    return 0;
  }
  dword_14001f188 = 2;
  dword_14001f18c = 6;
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
  v6 = (unsigned int)dword_14001f18c;
  dword_14001f188 = 3;
  dword_14001f18c = v6 | 8;
  if ((v4 & 0x20) == 0) {
    return 0;
  }
  dword_14001f188 = 5;
  dword_14001f18c = v6 | 8 | 0x20;
  if ((v4 & 0xd0030000U) != -0x2ffd0000) {
    return 0;
  }
  if ((v5 & 0x20) == 0 || (v5 & 0x40) == 0 || (v5 & 0x80) == 0) {
    return 0;
  }
  dword_14001f18c |= 64;
  dword_14001f188 = 6;
  return 0;
}

// function at 0x2c28, read from the machine it runs on

__int64 sub_140002c28(void)
{

  return dword_140020d70 != 0;
}

// function at 0x34e0, read from the machine it runs on

__int64 sub_1400034e0(void)
{
  __int64 v1;
  __int64 v2;

  v1 = sub_140003b64();
  if ((unsigned __int8)v1 != 0) {
    v2 = sub_140003af8();
    if ((unsigned __int8)v2 != 0) {
      return (unsigned __int64)v2 & 0xffffffffffffff00ULL | (unsigned __int64)1;
    }
    v1 = sub_140003bac();
  }
  return (unsigned __int64)v1 & 0xffffffffffffff00ULL | (unsigned __int64)0;
}

// function at 0x35f0, read from the machine it runs on
// a way not written: it goes where nobody can say, at 0x3844

static __int64 part1_FUN_1400035f0(unsigned __int8 a1, unsigned __int8 *a2)
{
  __int64 v1;

  v1 = (__int64)a1 * 0x101010101010101LL;
  *(__int64 *)a2 = v1;
  *(__int64 *)(a2 + 8) = v1;
  *(__int64 *)(a2 + 16) = v1;
  *(__int64 *)(a2 + 24) = v1;
  *(__int64 *)(a2 + 32) = v1;
  *(__int64 *)(a2 + 40) = v1;
  *(__int64 *)(a2 + 48) = v1;
  *(__int64 *)(a2 + 56) = v1;
  *(__int64 *)(a2 + 64) = v1;
  *(__int64 *)(a2 + 72) = v1;
  *(__int64 *)(a2 + 80) = v1;
  *(__int64 *)(a2 + 88) = v1;
  *(__int64 *)(a2 + 96) = v1;
  *(__int64 *)(a2 + 104) = v1;
  *(__int64 *)(a2 + 112) = v1;
  *(__int64 *)(a2 + 120) = v1;
  return v1;
}


static void part2_FUN_1400035f0(unsigned __int8 a1, unsigned __int8 *a2)
{
  __int64 v1;

  v1 = part1_FUN_1400035f0(a1, a2);
  *(__int64 *)(a2 + 128) = v1;
  *(__int64 *)(a2 + 136) = v1;
  *(__int64 *)(a2 + 144) = v1;
  *(__int64 *)(a2 + 152) = v1;
  *(__int64 *)(a2 + 160) = v1;
  *(__int64 *)(a2 + 168) = v1;
  *(__int64 *)(a2 + 176) = v1;
  *(__int64 *)(a2 + 184) = v1;
  *(__int64 *)(a2 + 192) = v1;
  *(__int64 *)(a2 + 200) = v1;
  *(__int64 *)(a2 + 208) = v1;
  *(__int64 *)(a2 + 216) = v1;
  *(__int64 *)(a2 + 224) = v1;
  *(__int64 *)(a2 + 232) = v1;
  *(__int64 *)(a2 + 240) = v1;
  *(__int64 *)(a2 + 248) = v1;
}


void sub_1400035f0(_BYTE *a1, unsigned __int8 a2, unsigned __int64 a3, double a4)
{
  unsigned __int8 *v1;
  __int64 v2;
  unsigned __int8 *v3;
  __int64 v4;
  unsigned __int8 *v5;
  unsigned __int64 v6;
  __int64 v7;
  __int64 v8;
  unsigned __int8 v9;
  __int64 v10;
  __int64 v11;
  unsigned __int8 *v12;
  __int64 v13;
  unsigned __int8 *v14;
  __int64 v15;
  unsigned __int8 *v16;
  __int64 v17;
  unsigned __int8 *v18;
  __int64 v19;
  unsigned __int8 *v20;
  __int64 v21;
  unsigned __int8 *v22;
  __int64 v23;
  unsigned __int8 *v24;
  __int64 v25;
  __int64 v26;
  unsigned __int8 *v27;
  unsigned __int64 v28;
  unsigned __int16 v29;
  __int64 v30;
  __int64 v31;
  unsigned __int8 *v32;
  __int64 v33;
  unsigned __int8 *v34;
  __int64 v35;
  unsigned __int8 *v36;
  __int64 v37;
  unsigned __int8 *v38;
  __int64 v39;
  unsigned __int8 *v40;
  __int64 v41;
  unsigned __int8 *v42;
  __int64 v43;
  unsigned __int8 *v44;
  __int64 v45;
  __int64 v46;

  // in the run, nobody used what it leaves in rax or xmm0 when it comes back: it is not said here
  // it is taken to find what the run left in the variables of the program at 0x14001f190, and leaves that there itself
  // the parameters after the first 3 are for the way not written: what it reads there could not be told apart
  if (a3 < 16) {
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
    }
    *(int *)(a1 + a3 - 4) = (unsigned int)a2 * 0x1010101;
    return;
  }
  if (a3 < 33) {
    // never ran
    v2 = (__int64)a2 * 0x101010101010101LL;
    *(__int64 *)a1 = v2;
    *(__int64 *)(a1 + 8) = v2;
    v3 = a1 + a3;
    *(__int64 *)(v3 - 16) = v2;
    *(__int64 *)(v3 - 8) = v2;
    return;
  }
  if ((*(_DWORD *)&dword_14001f188) < 3) {
    // never ran
    if (a3 >= 0x80001) {
      if ((unsigned __int8)((*(_BYTE *)&dword_14002019c) & 2) != 0) {
        memset(a1,(unsigned int)a2, a3);
        return;
      }
    }
    v4 = (__int64)a1 & 0xf;
    v5 = (_BYTE *)((__int64)a1 - (v4 - 16));
    v6 = a3 + (unsigned __int64)v4 - 16;
    if (v6 >= 129) {
      do {
        v7 = part1_FUN_1400035f0(a2, v5);
        v5 += 128;
        v6 -= 128;
      } while (v6 >= 128);
    }
    switch(v6) {
    case 0:
      v8 = (__int64)a2 * 0x101010101010101LL;
      *(__int64 *)a1 = v8;
      *(__int64 *)(a1 + 8) = v8;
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
      v9 = 32;
      goto LABEL_140003965;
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
      v9 = 48;
      goto LABEL_14000395e;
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
      v9 = 64;
      goto LABEL_140003957;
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
      v9 = 80;
      goto LABEL_140003950;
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
      v9 = 96;
      goto LABEL_140003949;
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
      v10 = 112;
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
      v11 = (__int64)a2 * 0x101010101010101LL;
      *(__int64 *)v5 = v11;
      *(__int64 *)(v5 + 8) = v11;
      v10 = 128;
      break;
    default:
      goto LABEL_14000396c;
    }
    v12 = v5 + v10;
    v13 = (__int64)a2 * 0x101010101010101LL;
    *(__int64 *)(v12 - 112) = v13;
    *(__int64 *)(v12 - 104) = v13;
    v9 = (unsigned __int8)v10;
LABEL_140003949:
    v14 = v5 + (unsigned __int64)v9;
    v15 = (__int64)a2 * 0x101010101010101LL;
    *(__int64 *)(v14 - 96) = v15;
    *(__int64 *)(v14 - 88) = v15;
LABEL_140003950:
    v16 = v5 + (unsigned __int64)v9;
    v17 = (__int64)a2 * 0x101010101010101LL;
    *(__int64 *)(v16 - 80) = v17;
    *(__int64 *)(v16 - 72) = v17;
LABEL_140003957:
    v18 = v5 + (unsigned __int64)v9;
    v19 = (__int64)a2 * 0x101010101010101LL;
    *(__int64 *)(v18 - 64) = v19;
    *(__int64 *)(v18 - 56) = v19;
LABEL_14000395e:
    v20 = v5 + (unsigned __int64)v9;
    v21 = (__int64)a2 * 0x101010101010101LL;
    *(__int64 *)(v20 - 48) = v21;
    *(__int64 *)(v20 - 40) = v21;
LABEL_140003965:
    v22 = v5 + (unsigned __int64)v9;
    v23 = (__int64)a2 * 0x101010101010101LL;
    *(__int64 *)(v22 - 32) = v23;
    *(__int64 *)(v22 - 24) = v23;
LABEL_14000396c:
    v24 = v5 + v6;
    v25 = (__int64)a2 * 0x101010101010101LL;
    *(__int64 *)(v24 - 16) = v25;
    *(__int64 *)(v24 - 8) = v25;
    v8 = (__int64)a2 * 0x101010101010101LL;
    *(__int64 *)a1 = v8;
    *(__int64 *)(a1 + 8) = v8;
    return;
  }
  if (a3 >= 0x80001 && (a3 < 0x2000001 && (unsigned __int8)((*(_BYTE *)&dword_14002019c) & 2) != 0)) {
    memset(a1,(unsigned int)a2, a3);
    return;
  }
  v26 = (__int64)a1 & 0x1f;
  v27 = (_BYTE *)((__int64)a1 - (v26 - 32));
  v28 = a3 + (unsigned __int64)v26 - 32;
  if (v28 >= 257) {
    if (a3 + ((unsigned __int64)a1 & 0x1f) - 32 >= 0x2000001) {
      // never ran
      do {
        part2_FUN_1400035f0(a2, v27);
        v28 -= 256;
        v27 += 256;
      } while (v28 >= 256);
      UNRECOVERED();
    }
    do {
      part2_FUN_1400035f0(a2, v27);
      v27 += 256;
      v28 -= 256;
    } while (v28 >= 256);
  }
  switch(v28) {
  case 0:
    goto LABEL_1400037cb;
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
    v29 = 64;
    goto LABEL_1400037bd;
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
    v29 = 96;
    goto LABEL_1400037b6;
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
    v29 = 128;
    goto LABEL_1400037af;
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
    v29 = 160;
    goto LABEL_1400037a5;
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
    v29 = 192;
    goto LABEL_14000379b;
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
    v30 = 224;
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
    v31 = (__int64)a2 * 0x101010101010101LL;
    *(__int64 *)v27 = v31;
    *(__int64 *)(v27 + 8) = v31;
    *(__int64 *)(v27 + 16) = v31;
    *(__int64 *)(v27 + 24) = v31;
    v30 = 256;
    break;
  default:
    goto LABEL_1400037c4;
  }
  v32 = v27 + v30;
  v33 = (__int64)a2 * 0x101010101010101LL;
  *(__int64 *)(v32 - 224) = v33;
  *(__int64 *)(v32 - 216) = v33;
  *(__int64 *)(v32 - 208) = v33;
  *(__int64 *)(v32 - 200) = v33;
  v29 = (unsigned __int16)v30;
LABEL_14000379b:
  v34 = v27 + (unsigned __int64)v29;
  v35 = (__int64)a2 * 0x101010101010101LL;
  *(__int64 *)(v34 - 192) = v35;
  *(__int64 *)(v34 - 184) = v35;
  *(__int64 *)(v34 - 176) = v35;
  *(__int64 *)(v34 - 168) = v35;
LABEL_1400037a5:
  v36 = v27 + (unsigned __int64)v29;
  v37 = (__int64)a2 * 0x101010101010101LL;
  *(__int64 *)(v36 - 160) = v37;
  *(__int64 *)(v36 - 152) = v37;
  *(__int64 *)(v36 - 144) = v37;
  *(__int64 *)(v36 - 136) = v37;
LABEL_1400037af:
  v38 = v27 + (unsigned __int64)v29;
  v39 = (__int64)a2 * 0x101010101010101LL;
  *(__int64 *)(v38 - 128) = v39;
  *(__int64 *)(v38 - 120) = v39;
  *(__int64 *)(v38 - 112) = v39;
  *(__int64 *)(v38 - 104) = v39;
LABEL_1400037b6:
  v40 = v27 + (unsigned __int64)v29;
  v41 = (__int64)a2 * 0x101010101010101LL;
  *(__int64 *)(v40 - 96) = v41;
  *(__int64 *)(v40 - 88) = v41;
  *(__int64 *)(v40 - 80) = v41;
  *(__int64 *)(v40 - 72) = v41;
LABEL_1400037bd:
  v42 = v27 + (unsigned __int64)v29;
  v43 = (__int64)a2 * 0x101010101010101LL;
  *(__int64 *)(v42 - 64) = v43;
  *(__int64 *)(v42 - 56) = v43;
  *(__int64 *)(v42 - 48) = v43;
  *(__int64 *)(v42 - 40) = v43;
LABEL_1400037c4:
  v44 = v27 + v28;
  v45 = (__int64)a2 * 0x101010101010101LL;
  *(__int64 *)(v44 - 32) = v45;
  *(__int64 *)(v44 - 24) = v45;
  *(__int64 *)(v44 - 16) = v45;
  *(__int64 *)(v44 - 8) = v45;
LABEL_1400037cb:
  v46 = (__int64)a2 * 0x101010101010101LL;
  *(__int64 *)a1 = v46;
  *(__int64 *)(a1 + 8) = v46;
  *(__int64 *)(a1 + 16) = v46;
  *(__int64 *)(a1 + 24) = v46;
  return;
}

// function at 0x3af8, read from the machine it runs on

__int64 sub_140003af8(void)
{
  __int64 v1;
  __int64 v2;

  v1 = sub_140003d34(sub_1400039fc);
  dword_14001f1a0 = (int)v1;
  if ((int)v1 != -1) {
    v2 = sub_140003e0c((int)v1,&byte_1400201b0);
    if ((int)v2 != 0) {
      dword_140020228 = -2;
      return (unsigned __int64)v2 & 0xffffffffffffff00ULL | (unsigned __int64)1;
    }
    v1 = sub_140003b40();
  }
  return (unsigned __int64)v1 & 0xffffffffffffff00ULL | (unsigned __int64)0;
}

// function at 0x3b64, read from the machine it runs on

__int64 sub_140003b64(void)
{
  __int64 v1;

  v1 = sub_140003e60(&byte_140020230, 4000, 0);
  if ((int)v1 == 0) {
    return (unsigned __int64)sub_140003bac() & 0xffffffffffffff00ULL | (unsigned __int64)0;
  }
  dword_140020258++;
  return (unsigned __int64)v1 & 0xffffffffffffff00ULL | (unsigned __int64)1;
}

// function at 0x3be4, read from the machine it runs on

__int64 sub_140003be4(unsigned int a1, _QWORD a2, int *a3, void *a4)
{
  __int64 v1;
  unsigned int v2;
  __int64 v3;
  unsigned __int16 *v4;
  __int64 error_code;
  int comparison;
  __int64 v7;
  __int64 procedure_address;

  v1 = unk_1400202e0[a1];
  if (v1 == -1) {
    return 0;
  }
  if (v1 != 0) {
    return v1;
  }
  while (a3 != a4) {
    v2 = (unsigned int)*a3;
    v3 = qword_1400202c8[v2];
    if (v3 == 0) {
      v4 = (_WORD *)off_140015308[v2];
      v3 = LoadLibraryExW(v4, 0, 2048);
      if (v3 == 0) {
        // never ran
        error_code = GetLastError();
        if ((int)error_code == 87) {
          comparison = wcsncmp(v4,(_WORD *)&word_1400153b8, 7);
          if (comparison != 0) {
            v3 = LoadLibraryExW(v4, 0, 0);
            if (v3 != 0) {
              goto LABEL_140003ccd;
            }
          }
        }
        _InterlockedExchange64((__int64 *)&qword_1400202c8[v2],-1);
        goto LABEL_140003cc1;
      }
LABEL_140003ccd:
      v7 = _InterlockedExchange64((__int64 *)&qword_1400202c8[v2], v3);
      if (v7 == 0) {
        goto LABEL_140003ced;
      }
      FreeLibrary(v3);
      goto LABEL_140003ced;
    }
    if (v3 != -1) {
      goto LABEL_140003ced;
    }
LABEL_140003cc1:
    a3++;
    continue;
LABEL_140003ced:
    procedure_address = GetProcAddress(v3, a2);
    if (procedure_address == 0) {
      // never ran
      _InterlockedExchange64((__int64 *)&unk_1400202e0[a1],-1);
      return 0;
    }
    _InterlockedExchange64((__int64 *)&unk_1400202e0[a1], procedure_address);
    return procedure_address;
  }
  _InterlockedExchange64((__int64 *)&unk_1400202e0[a1],-1);
  return 0;
}

// function at 0x3d34, read from the machine it runs on

__int64 sub_140003d34(_QWORD a1)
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

  v1 = unk_1400202e0[0];
  if (v1 == -1) {
    v1 = 0;
  }
  else if (v1 == 0) {
    v2 = (int *)&dword_1400153c8;
    while (true) {
      if ((__int64)v2 == (__int64)&byte_1400153d0) {
        // never ran
        _InterlockedExchange64((__int64 *)&unk_1400202e0,-1);
        return TlsAlloc();
      }
      v3 = (unsigned int)*v2;
      v4 = qword_1400202c8[v3];
      if (v4 == 0) {
        v5 = (_WORD *)off_140015308[v3];
        v4 = LoadLibraryExW(v5, 0, 2048);
        if (v4 != 0) {
          break;
        }
        error_code = GetLastError();
        if ((int)error_code == 87) {
          // never ran
          comparison = wcsncmp(v5,(_WORD *)&word_1400153b8, 7);
          if (comparison != 0) {
            v4 = LoadLibraryExW(v5, 0, 0);
            if (v4 != 0) {
              goto LABEL_140003ccd;
            }
          }
        }
        _InterlockedExchange64((__int64 *)&qword_1400202c8[v3],-1);
        goto LABEL_140003cc1;
LABEL_140003ccd:
        v8 = _InterlockedExchange64((__int64 *)&qword_1400202c8[v3], v4);
        if (v8 == 0) {
          goto LABEL_140003ced;
        }
        FreeLibrary(v4);
        goto LABEL_140003ced;
      }
      if (v4 != -1) {
        goto LABEL_140003ced;
      }
LABEL_140003cc1:
      v2++;
      continue;
LABEL_140003ced:
      procedure_address = GetProcAddress(v4,&byte_1400153d0);
      if (procedure_address == 0) {
        // never ran
        _InterlockedExchange64((__int64 *)&unk_1400202e0,-1);
        procedure_address = 0;
      }
      else {
        _InterlockedExchange64((__int64 *)&unk_1400202e0, procedure_address);
      }
      if (procedure_address == 0) {
        return TlsAlloc();
      }
      return (*(code *)procedure_address)(a1);
    }
    goto LABEL_140003ccd;
  }
  if (v1 == 0) {
    return TlsAlloc();
  }
  return (*(code *)v1)(a1,&byte_1400153d0,&dword_1400153c8,&byte_1400153d0);
}

// function at 0x3e0c, read from the machine it runs on

__int64 sub_140003e0c(unsigned int a1, _QWORD a2)
{
  __int64 v1;

  v1 = sub_140003be4(3,"FlsSetValue",&byte_140015408,"FlsSetValue");
  if (v1 == 0) {
    return TlsSetValue((unsigned __int64)a1, a2);
  }
  return (*(code *)v1)((unsigned __int64)a1, a2);
}

// function at 0x3e60, read from the machine it runs on

__int64 sub_140003e60(_QWORD a1, unsigned int a2, unsigned int a3)
{
  __int64 v1;

  v1 = sub_140003be4(4,"InitializeCriticalSectionEx",&byte_140015420,"InitializeCriticalSectionEx");
  if (v1 == 0) {
    return InitializeCriticalSectionAndSpinCount(a1,(unsigned __int64)a2);
  }
  return (*(code *)v1)(a1,(unsigned __int64)a2,(unsigned __int64)a3);
}

// function at 0x3fd8, read from the machine it runs on

__int64 sub_140003fd8(void)
{
  int v1;
  int v2;
  __int64 v3;
  __int64 v4;
  __int64 v5;

  v1 = dword_140020310;
  if (v1 == 0) {
    v2 = 512;
  }
  else {
    // never ran
    v2 = max(v1, 3);
  }
  dword_140020310 = v2;
  v3 = sub_140007560((__int64)v2, 8);
  qword_140020318 = v3;
  sub_1400075d8(0);
  if (qword_140020318 == 0) {
    // never ran
    dword_140020310 = 3;
    v4 = sub_140007560(3, 8);
    qword_140020318 = v4;
    sub_1400075d8(0);
    if (qword_140020318 == 0) {
      return 0xffffffffLL;
    }
  }
  for (v5 = 0; -v5 != -3; v5++) {
    sub_140007a84(v5 * 88 + (__int64)&byte_14001f1e0, 4000, 0);
    *(__int64 *)(v5 * 8 + qword_140020318) = v5 * 88 + (__int64)&byte_14001f1b0;
    if (*(_QWORD *)(qword_1400206a0[v5 >> 6] + (v5 & 0x3f) * 72 + 40) + 2 < 3) {
      // never ran
      dword_14001f1c8[v5 * 22] = -2;
    }
  }
  return 0;
}

// function at 0x40f8, read from the machine it runs on

__int64 sub_1400040f8(unsigned int a1)
{

  return (unsigned __int64)a1 * 88 + (__int64)&byte_14001f1b0;
}

// function at 0x410c, read from the machine it runs on

void sub_14000410c(void)
{
  __int64 v1;

  // in the run, nobody used what it leaves in rax or xmm0 when it comes back: it is not said here
  sub_140007fe4();
  sub_140007c8c();
  for (v1 = 0; v1 * 8 != 24; v1++) {
    sub_140007fec(*(__int64 *)(v1 * 8 + (__int64)(*(void **)&qword_140020318)));
    DeleteCriticalSection(*(__int64 *)(v1 * 8 + (__int64)(*(void **)&qword_140020318)) + 48);
  }
  free((*(void **)&qword_140020318));
  (*(void **)&qword_140020318) = (void *)0x0;
  return;
}

// function at 0x4168, read from the machine it runs on

void sub_140004168(__int64 a1)
{

  // in the run, nobody used what it leaves in rax or xmm0 when it comes back: it is not said here
  EnterCriticalSection(a1 + 48);
  return;
}

// function at 0x4174, read from the machine it runs on

void sub_140004174(__int64 a1)
{

  // in the run, nobody used what it leaves in rax or xmm0 when it comes back: it is not said here
  LeaveCriticalSection(a1 + 48);
  return;
}

// function at 0x4180, read from the machine it runs on

__int64 sub_140004180(_QWORD a1, __int64 *a2, _QWORD a3, __int64 *a4)
{
  __int64 v1;

  // when an exception passes through it, what it destroys is not written
  sub_140004168(*a2);
  v1 = sub_1400044a8(a3);
  sub_140004174(*a4);
  return (unsigned int)v1;
}

// function at 0x440c, read from the machine it runs on

struct_49 * sub_14000440c(struct_49 *a1, struct_51 *a2)
{
  struct_50 *v1;
  void **v2;
  void **v3;
  struct_50 *v4;
  unsigned int v5;
  __int64 v6;
  __int64 v7;

  a1->f_18 = 0;
  if (a2 == (struct_51 *)0x0) {
    if (unk_1400204a0 != 0) {
      // never ran
      v1 = sub_140008cf4();
      a1->f_0 = v1;
      v2 = (void **)&a1->f_8;
      *v2 = (void *)v1->f_90;
      v3 = (void **)&a1->f_10;
      *v3 = (void *)v1->f_88;
      sub_140008f9c(v1, v2);
      sub_140008fd0(a1->f_0, v3);
      v4 = a1->f_0;
      v5 = (unsigned int)v4->f_3a8;
      if ((v5 & 2) != 0) {
        return a1;
      }
      v4->f_3a8 = v5 | 2;
      a1->f_18 = 1;
      return a1;
    }
    v6 = qword_14001f488;
    v7 = qword_14001f490;
  }
  else {
    // never ran
    v6 = (__int64)a2->f_0;
    v7 = (__int64)a2->f_8;
  }
  a1->f_8 = (struct_79 *)v6;
  a1->f_10 = (struct_79 *)v7;
  return a1;
}

// function at 0x44a8, read from the machine it runs on

__int64 sub_1400044a8(struct_53 *a1)
{
  typedef struct {
    unsigned __int8 unknown_0[32];
    struct_54 *f_20;
    unsigned __int8 unknown_28[16];
    unsigned __int8 f_38;
    unsigned __int8 unknown_39[7];
    __int64 f_40;
    __int64 f_48;
    __int64 f_50;
    __int64 f_58;
    __int64 f_60;
    __int64 f_68;
    __int64 f_70;
    int f_78;
    unsigned __int8 unknown_7c[4];
    unsigned __int16 f_80;
    unsigned __int8 unknown_82[14];
    int f_90;
    unsigned __int8 f_94;
    unsigned __int8 unknown_95[1027];
    __int64 f_498;
    __int64 f_4a0;
    __int64 f_4a8;
    int f_4b0;
    unsigned __int8 unknown_4b4[12];
    __int64 f_4c0;
    unsigned __int8 unknown_4c8[32];
  } LocalFrame;
  __int64 v1;
  __int64 v2;
  __int64 v3;
  __int64 v4;
  __int64 v5;
  __int64 v6;
  int *v7;
  LocalFrame frame;

  frame.f_4c0 = qword_14001f178 ^ (__int64)&frame;
  v1 = *(__int64 *)a1->f_0;
  v2 = sub_140009de8(v1);
  sub_14000440c((void **)&frame.f_20,*(__int64 *)a1->f_8);
  v3 = *(__int64 *)a1->f_20;
  v4 = *(__int64 *)a1->f_18;
  v5 = *(__int64 *)a1->f_10;
  frame.f_4a8 = *(__int64 *)a1->f_0;
  frame.f_50 = 0;
  frame.f_68 = 0;
  frame.f_70 = 0;
  frame.f_78 = 0;
  frame.f_80 = 0;
  frame.f_90 = 0;
  frame.f_94 = 0;
  frame.f_498 = 0;
  frame.f_4a0 = 0;
  frame.f_40 = v5;
  frame.f_48 = (__int64)&frame + 0x28;
  frame.f_58 = v4;
  frame.f_60 = v3;
  frame.f_4b0 = 0;
  v6 = sub_14000479c((__int64 *)&frame.f_40);
  sub_1400075d8(frame.f_4a0);
  frame.f_4a0 = 0;
  if (frame.f_38 != 0) {
    // never ran
    v7 = (int *)&frame.f_20->f_3a8;
    *v7 &= 0xfffffffdU;
  }
  sub_140009eb0((unsigned __int8)v2, v1);
  return (unsigned int)v6;
}

// function at 0x479c, read from the machine it runs on

__int64 sub_14000479c(struct_55 *a1)
{
  __int64 v1;
  __int64 v2;
  int *v3;
  int v4;
  unsigned __int8 v5;
  unsigned __int8 v6;
  unsigned int v7;
  int v8;
  int *v9;
  __int64 v10;
  unsigned __int8 v11;
  void *v12;
  int *v13;
  int v14;
  int *v15;
  int v16;
  __int64 v17;
  int v18;

  v1 = (__int64)a1->f_468;
  if (v1 != 0) {
    v2 = sub_1400054c0(v1);
    if ((unsigned __int8)v2 == 0) {
      return 0xffffffffLL;
    }
    if (a1->f_18 == (void *)0x0) {
      // never ran
      v3 = _errno();
      *v3 = 22;
      sub_140007420();
      return 0xffffffffLL;
    }
    v4 = a1->f_470 + 1;
    a1->f_470 = v4;
    if (v4 != 2) {
      do {
        a1->f_50 = 0;
        a1->f_2c = 0;
        while (true) {
          v5 = *(_BYTE *)a1->f_18;
          a1->f_41 = v5;
          if (v5 == 0) {
            break;
          }
          a1->f_18 = (void *)((__int64)a1->f_18 + 1);
          if (a1->f_28 < 0) {
            goto LABEL_140004994;
          }
          v6 = (unsigned __int8)a1->f_41;
          if (v6 >= ' ' && v6 <= 'z') {
            v7 = unk_140015454[(unsigned __int64)((unsigned int)(char)v6 - 32 & 0x7f) * 2];
          }
          else {
            v7 = 0;
          }
          v8 = dword_140015450[(unsigned __int64)((unsigned int)a1->f_2c + v7 * 8 & 0x7f) * 2];
          a1->f_2c = v8;
          if (v8 == 8) {
            v9 = _errno();
            *v9 = 22;
            sub_140007420();
            return 0xffffffffLL;
          }
          if (v8 == 0) {
            v10 = sub_1400049b0(a1);
            v11 = (unsigned __int8)v10;
          }
          else {
            if (v8 == 1) {
              // never ran
              a1->f_34 = 0;
              a1->f_30 = 0;
              a1->f_3c = 0;
              a1->f_40 = 0;
              a1->f_38 = -1;
              a1->f_54 = 0;
              continue;
            }
            if (v8 == 2) {
              // never ran
              if (v6 == ' ') {
                a1->f_30 |= 2;
                continue;
              }
              if (v6 == '#') {
                a1->f_30 |= 32;
                continue;
              }
              if (v6 == '+') {
                a1->f_30 |= 1;
                continue;
              }
              if (v6 == '-') {
                a1->f_30 |= 4;
                continue;
              }
              if (v6 != '0') {
                continue;
              }
              a1->f_30 |= 8;
              continue;
            }
            if (v8 == 3) {
              // never ran
              if (v6 != '*') {
                v12 = (void *)&a1->f_34;
                goto LABEL_1400048ca;
              }
              v13 = (int *)a1->f_20;
              a1->f_20 = (void *)((__int64)v13 + 8);
              v14 = *v13;
              a1->f_34 = v14;
              if (v14 < 0) {
                a1->f_30 |= 4;
                a1->f_34 = -v14;
              }
            }
            else {
              // never ran
              if (v8 == 4) {
                a1->f_38 = 0;
                continue;
              }
              if (v8 != 5) {
                if (v8 == 6) {
                  v11 = sub_140004ac4(a1);
                  goto LABEL_140004977;
                }
                if (v8 != 7) {
                  return 0xffffffffLL;
                }
                v11 = sub_140004c34(a1);
                goto LABEL_140004977;
              }
              if (v6 != '*') {
                v12 = (void *)&a1->f_38;
                goto LABEL_1400048ca;
              }
              v15 = (int *)a1->f_20;
              a1->f_20 = (void *)((__int64)v15 + 8);
              v16 = *v15;
              a1->f_38 = v16 < 0 ? -1 : v16;
            }
            continue;
LABEL_1400048ca:
            v17 = sub_1400046f8(a1, v12);
            v11 = (unsigned __int8)v17;
          }
LABEL_140004977:
          if (v11 == 0) {
            return 0xffffffffLL;
          }
        }
        a1->f_18 = (void *)((__int64)a1->f_18 + 1);
LABEL_140004994:
        v18 = a1->f_470 + 1;
        a1->f_470 = v18;
      } while (v18 != 2);
    }
    return (unsigned int)a1->f_28;
  }
  v9 = _errno();
  *v9 = 22;
  sub_140007420();
  return 0xffffffffLL;
}

// function at 0x49b0, read from the machine it runs on

__int64 sub_1400049b0(struct_55 *a1)
{
  __int64 v1;
  int *v2;
  unsigned __int8 v3;
  struct_90 *v4;

  v1 = sub_140004a20(a1);
  if ((unsigned __int8)v1 == 0) {
    // never ran
    v2 = _errno();
    *v2 = 22;
    return (unsigned __int64)sub_140007420() & 0xffffffffffffff00ULL | (unsigned __int64)0;
  }
  v3 = (unsigned __int8)a1->f_41;
  if ((a1->f_468->f_14 & 0x1000) != 0) {
    // never ran
    v4 = a1->f_468;
    if (v4->f_8 == (_BYTE *)0x0) {
      a1->f_28++;
      return (unsigned __int64)v4 & 0xffffffffffffff00ULL | (unsigned __int64)1;
    }
  }
  v4 = sub_140009d70(v3, a1->f_468);
  if ((int)(__int64)v4 == -1) {
    // never ran
    a1->f_28 = -1;
    return (unsigned __int64)v4 & 0xffffffffffffff00ULL | (unsigned __int64)1;
  }
  a1->f_28++;
  return (unsigned __int64)v4 & 0xffffffffffffff00ULL | (unsigned __int64)1;
}

// function at 0x4a20, read from the machine it runs on

__int64 sub_140004a20(struct_55 *a1)
{
  char v1;
  unsigned __int8 *v2;
  unsigned __int16 v3;
  __int64 v4;
  unsigned __int8 *v5;
  unsigned __int8 v6;
  int *v7;

  v1 = a1->f_41;
  a1->f_54 = 0;
  if (v1 < -1) {
    v2 = (_BYTE *)0x0;
    v3 = 0;
  }
  else {
    v2 = (_BYTE *)a1->f_8->f_0->f_0;
    v3 = (unsigned __int16)(*(_WORD *)(v2 + (__int64)v1 * 2) & 0x8000);
  }
  if (v3 != 0) {
    // never ran
    if ((a1->f_468->f_14 & 0x1000) != 0) {
      if (a1->f_468->f_8 == (_BYTE *)0x0) {
        goto LABEL_140004a89;
      }
    }
    v4 = sub_140009d70(v1, a1->f_468);
    if ((int)v4 == -1) {
      a1->f_28 = -1;
      goto LABEL_140004a92;
    }
LABEL_140004a89:
    a1->f_28++;
LABEL_140004a92:
    v5 = (_BYTE *)a1->f_18;
    v6 = *v5;
    a1->f_41 = v6;
    a1->f_18 = (void *)(v5 + 1);
    if (v6 == 0) {
      v7 = _errno();
      *v7 = 22;
      return (unsigned __int64)sub_140007420() & 0xffffffffffffff00ULL | (unsigned __int64)0;
    }
    v2 = v5 + 1;
  }
  return (unsigned __int64)v2 & 0xffffffffffffff00ULL | (unsigned __int64)1;
}

// function at 0x54c0, read from the machine it runs on

__int64 sub_1400054c0(struct_90 *a1)
{
  unsigned int v1;
  unsigned __int64 v2;
  unsigned __int8 *v3;
  unsigned __int8 *v4;
  struct_57 *v5;
  int *v6;

  v1 = (unsigned int)a1->f_14;
  if ((v1 & 0x1000) == 0) {
    v2 = sub_140009d48(a1);
    if ((int)v2 == -2 || (int)v2 == -1) {
      v3 = (_BYTE *)&byte_14001f2e0;
    }
    else {
      v3 = (_BYTE *)(qword_1400206a0[(int)v2 >> 6] + (v2 & 0x3f) * 72);
    }
    if (v3[57] == 0) {
      if ((int)v2 == -2 || (int)v2 == -1) {
        v4 = (_BYTE *)&byte_14001f2e0;
        v5 = (struct_57 *)(unsigned __int64)((unsigned int)v2 + 2);
      }
      else {
        v5 = (struct_57 *)qword_1400206a0[(int)v2 >> 6];
        v4 = (_BYTE *)((__int64)v5 + (v2 & 0x3f) * 72);
      }
      if ((unsigned __int8)(v4[61] & 1) == 0) {
        return (unsigned __int64)v5 & 0xffffffffffffff00ULL | (unsigned __int64)1;
      }
    }
    v6 = _errno();
    *v6 = 22;
    return (unsigned __int64)sub_140007420() & 0xffffffffffffff00ULL | (unsigned __int64)0;
  }
  v5 = (struct_57 *)(unsigned __int64)(v1 >> 12);
  return (unsigned __int64)v5 & 0xffffffffffffff00ULL | (unsigned __int64)1;
}

// function at 0x5778, read from the machine it runs on

__int64 sub_140005778(_QWORD a1, _QWORD a2, _QWORD a3, _QWORD a4, __int64 a5)
{
  int *v1;
  void *var_48 [9];
  __int64 auStack_res8 [4];

  var_48[0] = (void *)a5;
  auStack_res8[1] = a4;
  auStack_res8[3] = a3;
  auStack_res8[0] = a2;
  auStack_res8[2] = a1;
  if (a2 != 0 && a3 != 0) {
    var_48[1] = (void *)a2;
    var_48[3] = (void *)auStack_res8;
    var_48[2] = (void *)a2;
    var_48[4] = (void *)((__int64)auStack_res8 + 8);
    var_48[5] = (void *)((__int64)auStack_res8 + 0x10);
    var_48[6] = (void *)((__int64)auStack_res8 + 0x18);
    var_48[7] = (void *)var_48;
    return sub_140004180(&a5,(__int64 *)(var_48 + 2),(__int64 *)(var_48 + 3),(__int64 *)(var_48 + 1));
  }
  v1 = _errno();
  *v1 = 22;
  sub_140007420();
  return 0xffffffffLL;
}

// function at 0x5a54, read from the machine it runs on

void sub_140005a54(int a1)
{

  dword_140020324 = a1;
  return;
}

// function at 0x5a7c, read from the machine it runs on

void sub_140005a7c(_QWORD a1)
{

  qword_140020328 = a1;
  return;
}

// function at 0x5adc, read from the machine it runs on

void sub_140005adc(_BYTE *a1, void **a2, unsigned __int8 *a3, __int64 *a4, __int64 *a5)
{
  unsigned __int8 v1;
  unsigned __int8 v2;
  __int64 v3;
  unsigned __int8 v4;
  unsigned __int8 v5;
  unsigned int v6;
  unsigned __int8 v7;
  unsigned __int8 v8;
  __int64 v9;
  unsigned __int8 *v10;

  // in the run, nobody used what it leaves in rax or xmm0 when it comes back: it is not said here
  *a5 = 0;
  *a4 = 1;
  if (a2 != (void **)0x0) {
    *a2 = (void *)a3;
    a2++;
  }
  v1 = 0;
  while (true) {
    if (*a1 == '"') {
      a1++;
      v1 = v1 == 0;
      v2 = 34;
    }
    else {
      (*a5)++;
      if (a3 != (_BYTE *)0x0) {
        *a3 = *a1;
        a3++;
      }
      v2 = *a1;
      v3 = sub_14000b5bc(v2);
      if ((int)v3 == 0) {
        a1++;
      }
      else {
        // never ran
        (*a5)++;
        if (a3 != (_BYTE *)0x0) {
          *a3 = a1[1];
          a3++;
        }
        a1 += 2;
      }
      if (v2 == 0) {
        break;
      }
    }
    if (v1 == 0) {
      if (v2 != ' ') {
        v1 = 0;
        if (v2 != 9) {
          continue;
        }
      }
      if (a3 == (_BYTE *)0x0) {
        goto LABEL_140005b8e;
      }
      a3[-1] = 0;
      goto LABEL_140005b8e;
    }
  }
  a1--;
LABEL_140005b8e:
  v4 = 0;
LABEL_140005b91:
  while (*a1 != 0) {
    while (true) {
      if (*a1 != ' ') {
        v5 = *a1;
        if (v5 != 9) {
          break;
        }
      }
      a1++;
    }
    if (v5 == 0) {
      goto LABEL_140005c6f;
    }
    if (a2 != (void **)0x0) {
      *a2 = (void *)a3;
      a2++;
    }
    (*a4)++;
    while (true) {
      v6 = 0;
      while (*a1 == '\\') {
        // never ran
        a1++;
        v6++;
      }
      if (*a1 == '"') {
        // never ran
        if ((v6 & 1) == 0) {
          if (v4 != 0 && a1[1] == '"') {
            a1++;
            v7 = 1;
          }
          else {
            v4 = v4 == 0;
            v7 = 0;
          }
        }
        else {
          v7 = 1;
        }
        v6 >>= 1;
      }
      else {
        v7 = 1;
      }
      while (v6 != 0) {
        if (a3 != (_BYTE *)0x0) {
          // never ran
          *a3 = '\\';
          a3++;
        }
        (*a5)++;
        v6--;
      }
      v8 = *a1;
      if (v8 == 0) {
        break;
      }
      if (v4 == 0) {
        if (v8 == ' ') {
          goto LABEL_140005c5c;
        }
        if (v8 == 9) {
          goto LABEL_140005c5c;
        }
      }
      if (v7 != 0) {
        if (a3 != (_BYTE *)0x0) {
          *a3 = v8;
          a3++;
          v8 = *a1;
        }
        v9 = sub_14000b5bc(v8);
        if ((int)v9 == 0) {
          v10 = a1;
        }
        else {
          // never ran
          (*a5)++;
          v10 = a1 + 1;
          if (a3 != (_BYTE *)0x0) {
            *a3 = a1[1];
            a3++;
          }
        }
        (*a5)++;
        a1 = v10;
      }
      a1++;
      continue;
LABEL_140005c5c:
      if (a3 != (_BYTE *)0x0) {
        *a3 = 0;
        a3++;
      }
      (*a5)++;
      goto LABEL_140005b91;
    }
    goto LABEL_140005c5c;
  }
LABEL_140005c6f:
  if (a2 != (void **)0x0) {
    *a2 = (void *)0x0;
  }
  (*a4)++;
  return;
}

// function at 0x5c9c, read from the machine it runs on

__int64 sub_140005c9c(unsigned __int64 a1, unsigned __int64 a2, unsigned __int64 a3)
{
  __int64 v1;

  if (a1 < 0x1fffffffffffffffULL && (a2 < 0xffffffffffffffffULL / a3 && a2 * a3 < ~(a1 << 3))) {
    v1 = (__int64)calloc((a1 << 3) + a2 * a3, 1);
    free((void *)0x0);
    return v1;
  }
  return 0;
}

// function at 0x5cfc, read from the machine it runs on

__int64 sub_140005cfc(int a1)
{
  unsigned __int8 *v1;
  __int64 v2;
  __int64 *v3;
  unsigned int v4;
  __int64 *v5;
  int v6;
  __int64 *v7;
  int v8;
  int *v9;
  unsigned int v10;
  int *v11;
  _BYTE auStack_res10 [24];

  if (a1 == 0) {
    return 0;
  }
  if (a1 == 1 || a1 == 2) {
    sub_14000b20c();
    sub_14000a9c4(0,&byte_140020330, 260);
    v1 = (_BYTE *)off_140020490;
    qword_140020470 = (__int64)&byte_140020330;
    if (v1 == (_BYTE *)0x0 || *v1 == 0) {
      v1 = (_BYTE *)&byte_140020330;
    }
    *(__int64 *)((__int64)auStack_res10 + 8) = 0;
    *(__int64 *)((__int64)auStack_res10 + 0x10) = 0;
    sub_140005adc(v1, 0, 0,(void *)((__int64)auStack_res10 + 8),(__int64 *)((__int64)auStack_res10 + 0x10));
    v2 = *(__int64 *)((__int64)auStack_res10 + 8);
    v3 = sub_140005c9c(v2,*(__int64 *)((__int64)auStack_res10 + 0x10), 1);
    if (v3 != (__int64 *)0x0) {
      sub_140005adc(v1, v3,(void *)((__int64)v3 + v2 * 8),(void *)((__int64)auStack_res10 + 8),(__int64 *)((__int64)auStack_res10 + 0x10));
      if (a1 == 1) {
        off_140020480[0] = (void *)v3;
        dword_140020478[0] = *(int *)((__int64)auStack_res10 + 8) - 1;
        v3 = (__int64 *)0x0;
      }
      else {
        *(__int64 *)auStack_res10 = 0;
        v4 = sub_14000a8a8(v3, auStack_res10);
        if (v4 != 0) {
          // never ran
          sub_1400075d8(*(__int64 *)auStack_res10);
          *(__int64 *)auStack_res10 = 0;
          sub_1400075d8(v3);
          return v4;
        }
        v5 = (__int64 *)*(void **)auStack_res10;
        if (*v5 == 0) {
          v6 = 0;
        }
        else {
          v7 = v5;
          v8 = 0;
          while (true) {
            if (v7[1] == 0) {
              v6 = v8 + 1;
              break;
            }
            v7++;
            v8++;
          }
        }
        dword_140020478[0] = v6;
        *(__int64 *)auStack_res10 = 0;
        off_140020480[0] = (void *)v5;
        sub_1400075d8(0);
        *(__int64 *)auStack_res10 = 0;
      }
      sub_1400075d8(v3);
      return 0;
    }
    v9 = _errno();
    *v9 = 12;
    sub_1400075d8(0);
    v10 = 12;
  }
  else {
    // never ran
    v11 = _errno();
    *v11 = 22;
    sub_140007420();
    v10 = 22;
  }
  return v10;
}

// function at 0x5e84, read from the machine it runs on

__int64 sub_140005e84(void)
{
  void *v1;
  unsigned int v2;
  __int64 v3;

  if (qword_140020438 != 0) {
    return 0;
  }
  sub_14000b20c();
  v1 = sub_14000b6dc();
  if (v1 == (void *)0x0) {
    v2 = 0xffffffffU;
  }
  else {
    v3 = sub_140005ef0(v1);
    if (v3 == 0) {
      v2 = 0xffffffffU;
    }
    else {
      qword_140020450 = v3;
      qword_140020438 = v3;
      v2 = 0;
    }
    free((void *)0x0);
  }
  free(v1);
  return v2;
}

// function at 0x5ef0, read from the machine it runs on

__int64 sub_140005ef0(char *a1)
{
  char *v1;
  __int64 v2;
  unsigned __int8 v3;
  __int64 v4;
  void **v5;
  void **v6;
  unsigned __int8 v7;
  __int64 v8;
  char *v9;
  __int64 error;

  v1 = a1;
  v2 = 0;
  while (*v1 != 0) {
    v3 = (unsigned __int8)*v1;
    v4 = -1;
    while (true) {
      if (v1[v4 + 1] == 0) {
        v1 = v1 + v4 + 2;
        v2 = v3 == '=' ? v2 : v2 + 1;
        break;
      }
      v4++;
    }
  }
  v5 = (void **)calloc(v2 + 1, 8);
  if (v5 == (void **)0x0) {
    v5 = (void **)0x0;
  }
  else {
    v6 = v5;
    while (*a1 != 0) {
      v7 = (unsigned __int8)*a1;
      for (v8 = -1; a1[v8 + 1] != 0; v8++) {
      }
      if (v7 != '=') {
        v9 = (char *)calloc(v8 + 2, 1);
        if (v9 == (char *)0x0) {
          // never ran
          sub_140005ff8(v5);
          free((void *)0x0);
          v5 = (void **)0x0;
          break;
        }
        error = (__int64)strcpy_s(v9, v8 + 2, a1);
        if ((int)error != 0) {
          // never ran
          sub_140007440();
        }
        *v6 = (void *)v9;
        free((void *)0x0);
        v6++;
      }
      a1 = a1 + v8 + 2;
    }
  }
  free((void *)0x0);
  return (__int64)v5;
}

// function at 0x61bc, read from the machine it runs on

__int64 sub_1400061bc(void)
{
  __int64 v1;
  __int64 v2;
  __int64 v3;
  __int64 v4;

  v1 = qword_140020450;
  if (v1 != 0) {
    return v1;
  }
  v2 = qword_140020438;
  if (v2 == 0) {
    // never ran
    if (qword_140020440 != 0) {
      v3 = sub_140005e84();
      if ((int)v3 != 0) {
        v4 = sub_14000603c();
        if ((int)v4 != 0) {
          goto LABEL_1400061e1;
        }
      }
      v2 = qword_140020438;
      qword_140020450 = v2;
      return v2;
    }
LABEL_1400061e1:
    v2 = 0;
  }
  qword_140020450 = v2;
  return v2;
}

// function at 0x620c, read from the machine it runs on

void sub_14000620c(void)
{

  // in the run, nobody used what it leaves in rax or xmm0 when it comes back: it is not said here
  sub_140005e84();
  return;
}

// function at 0x6214, read from the machine it runs on

void sub_140006214(__int64 *a1, unsigned __int8 *a2)
{
  __int64 *v1;
  void *v2;
  __int64 index;
  __int64 v4;

  // in the run, nobody used what it leaves in rax or xmm0 when it comes back: it is not said here
  v1 = a1;
  v2 = (void *)a2;
  for (index = 0; index != (a2 < (_BYTE *)a1 ? 0 : (__int64)((unsigned __int64)a2 - (unsigned __int64)a1 + 7 >> 3)); index++) {
    v4 = a1[index];
    if (v4 != 0) {
      (*(code *)v4)(v1, v2);
      v1 = (__int64 *)0x0;
      v2 = (void *)0x0;
    }
  }
  return;
}

// function at 0x6278, read from the machine it runs on

__int64 sub_140006278(__int64 *a1, void *a2)
{
  __int64 *v1;
  void *v2;
  __int64 v3;
  __int64 v4;

  v1 = a1;
  v2 = a2;
  while (a1 != a2) {
    v3 = *a1;
    if (v3 != 0) {
      v4 = (*(code *)v3)(v1, v2);
      if ((int)v4 != 0) {
        return v4;
      }
      v1 = (__int64 *)0x0;
      v2 = (void *)0x0;
    }
    a1++;
  }
  return 0;
}

// function at 0x62b8, read from the machine it runs on

void sub_1400062b8(_QWORD a1, int *a2, _QWORD a3, int *a4)
{

  // in the run, nobody used what it leaves in rax or xmm0 when it comes back: it is not said here
  // when an exception passes through it, what it destroys is not written
  sub_14000bc38(*a2);
  sub_1400062f0(a3, 0, 0);
  sub_14000bc8c(*a4);
  return;
}

// function at 0x62f0, read from the machine it runs on

void sub_1400062f0(struct_61 *a1)
{
  int v1;
  unsigned __int64 v2;
  unsigned __int64 v3;
  __int64 v4;

  // in the run, nobody used what it leaves in rax or xmm0 when it comes back: it is not said here
  // it catches exceptions: what it does then (its __except or catch) is NOT written
  if (byte_140020468 != 0) {
    return;
  }
  _InterlockedExchange((int *)&unk_140020458, 1);
  v1 = *(int *)a1->f_0;
  if (v1 == 0) {
    v2 = (*(_QWORD *)&qword_14001f178);
    v3 = qword_140020460;
    if (v3 != v2) {
      // never ran; an exception raised here is caught by this function, and what it does then is not written
      (*(code *)((v2 ^ v3) << 64 - (unsigned __int8)((unsigned __int8)v2 & 0x3f) | (v2 ^ v3) >> (unsigned __int8)((unsigned __int8)v2 & 0x3f)))(0, 0, 0);
    }
    v4 = (__int64)&qword_1400204b0;
  }
  else {
    if (v1 != 1) {
      goto LABEL_140006360;
    }
    v4 = (__int64)&qword_1400204c8;
  }
  // an exception raised here is caught by this function, and what it does then is not written
  sub_140006abc(v4);
LABEL_140006360:
  if (*(int *)a1->f_0 == 0) {
    sub_140006214(&byte_140014350,&byte_140014370);
  }
  sub_140006214(&byte_140014378,&byte_140014380);
  if (*(int *)a1->f_8 != 0) {
    return;
  }
  byte_140020468 = 1;
  *(_BYTE *)a1->f_10 = 1;
  return;
}

// function at 0x63c0, read from the machine it runs on

void sub_1400063c0(int a1, int a2, int a3)
{
  typedef struct {
    unsigned __int8 unknown_0[4];
    int f_4;
    int f_8;
    unsigned __int8 unknown_c[4];
    __int64 f_10;
    int *f_18;
    unsigned __int8 *f_20;
    unsigned __int8 unknown_28[16];
  } LocalFrame;
  struct_64 *module;
  int v2;
  LocalFrame frame;
  _BYTE auStack_res10 [24];

  *(int *)((__int64)auStack_res10 + 8) = a3;
  *(int *)auStack_res10 = a2;
  if (a3 == 0) {
    module = (struct_64 *)GetModuleHandleW(0);
    if (module != (struct_64 *)0x0 && module->f_0 == 23117) {
      v2 = module->f_3c;
      if (*(int *)(v2 + (__int64)module) == 17744) {
        // never ran
        if (*(_WORD *)(v2 + (__int64)module + 24) == 523) {
          if (*(_DWORD *)(v2 + (__int64)module + 132) >= 15 && *(int *)(v2 + (__int64)module + 248) != 0) {
            sub_1400064c8();
          }
        }
      }
    }
  }
  *(_BYTE *)((__int64)auStack_res10 + 0x10) = 0;
  frame.f_10 = (__int64)auStack_res10;
  frame.f_18 = (int *)((__int64)auStack_res10 + 8);
  frame.f_20 = (_BYTE *)((__int64)auStack_res10 + 0x10);
  frame.f_4 = 2;
  frame.f_8 = 2;
  sub_1400062b8(&frame,(int *)&frame.f_8,(__int64 *)&frame.f_10,(int *)&frame.f_4);
  if (*(int *)((__int64)auStack_res10 + 8) == 0) {
    sub_14000647c(a1);
  }
  return;
}

// function at 0x647c, read from the machine it runs on

void sub_14000647c(unsigned int a1)
{
  __int64 v1;
  __int64 process;

  v1 = sub_14000bca8();
  if ((int)v1 != 1) {
    // never ran
    if ((*(int *)(__readgsqword(96) + 188) & 0x100) == 0) {
      process = GetCurrentProcess();
      TerminateProcess(process,(unsigned __int64)a1);
    }
  }
  sub_1400064c8();
  ExitProcess((unsigned __int64)a1);
}

// function at 0x64c8, read from the machine it runs on

void sub_1400064c8(a1)
unsigned int a1;

{
  __int64 v1;
  __int64 procedure_address;
  __int64 v3;
  __int64 auStack_res10 [3];

  // in the run, nobody used what it leaves in rax or xmm0 when it comes back: it is not said here
  auStack_res10[0] = 0;
  v1 = GetModuleHandleExW(0,&byte_140015948, auStack_res10);
  if ((int)v1 != 0) {
    // never ran
    procedure_address = GetProcAddress(auStack_res10[0],"CorExitProcess");
    if (procedure_address != 0) {
      (*(code *)procedure_address)((unsigned __int64)a1);
    }
  }
  v3 = auStack_res10[0];
  if (v3 == 0) {
    return;
  }
  FreeLibrary(v3);
  return;
}

// function at 0x6524, read from the machine it runs on

void sub_140006524(_QWORD a1)
{

  qword_140020460 = a1;
  return;
}

// function at 0x6594, read from the machine it runs on

void sub_140006594(int a1)
{

  sub_1400063c0(a1, 0, 0);
  return;
}

// function at 0x65a0, read from the machine it runs on

__int64 sub_1400065a0(unsigned int a1)
{
  int *v1;

  if ((a1 - 16384 & 0xffff3fffU) == 0 && a1 != 0xc000) {
    _InterlockedExchange((int *)&unk_140020d24, a1);
    return 0;
  }
  v1 = _errno();
  *v1 = 22;
  sub_140007420();
  return 22;
}

// function at 0x65e0, read from the machine it runs on

__int64 sub_1400065e0(void)
{
  __int64 command_line;
  __int64 command_line2;

  command_line = GetCommandLineA();
  (*(__int64 *)&off_140020490) = command_line;
  command_line2 = GetCommandLineW();
  qword_140020498 = command_line2;
  return (unsigned __int64)command_line2 & 0xffffffffffffff00ULL | (unsigned __int64)1;
}

// function at 0x6608, read from the machine it runs on

__int64 sub_140006608(void)
{

  return (__int64)&dword_140020478;
}

// function at 0x6610, read from the machine it runs on

__int64 sub_140006610(void)
{

  return (__int64)&off_140020480;
}

// function at 0x6618, read from the machine it runs on

void sub_140006618(_QWORD a1, int *a2, _QWORD a3, int *a4)
{
  __int64 *v1;
  __int64 v2;

  // in the run, nobody used what it leaves in rax or xmm0 when it comes back: it is not said here
  // when an exception passes through it, what it destroys is not written
  sub_14000bc38(*a2);
  for (v1 = (__int64 *)&qword_140020ac8; (__int64)v1 != (__int64)&off_140020ad0; v1++) {
    if (*v1 != (__int64)&off_14001f330) {
      // never ran
      v2 = sub_14000c860(v1,&off_14001f330);
      *v1 = v2;
    }
  }
  sub_14000bc8c(*a4);
  return;
}

// function at 0x6694, read from the machine it runs on

void sub_140006694(void)
{
  int auStack_res8 [8];

  auStack_res8[2] = 4;
  auStack_res8[4] = 4;
  sub_140006618(auStack_res8, auStack_res8 + 4, auStack_res8, auStack_res8 + 2);
  return;
}

// function at 0x66c4, read from the machine it runs on

void sub_1400066c4(int a1)
{
  struct_66 *v1;
  unsigned int v2;
  int v3;
  int *v4;

  // in the run, nobody used what it leaves in rax or xmm0 when it comes back: it is not said here
  v1 = sub_140008cf4();
  v2 = (unsigned int)v1->f_3a8;
  if (a1 == -1) {
    // never ran
    dword_14001fa80 = -1;
  }
  else {
    // never ran
    if (a1 != 0) {
      if (a1 == 1) {
        v3 = v2 | 2;
      }
      else {
        if (a1 != 2) {
          v4 = _errno();
          *v4 = 22;
          sub_140007420();
          return;
        }
        v3 = v2 & 0xfffffffdU;
      }
      v1->f_3a8 = v3;
    }
  }
  return;
}

// function at 0x6738, read from the machine it runs on

void sub_140006738(int a1)
{
  int *v1;

  // in the run, nobody used what it leaves in rax or xmm0 when it comes back: it is not said here
  if (a1 == 0 || a1 == 1) {
    _InterlockedExchange((int *)&unk_1400204a4, a1);
    return;
  }
  v1 = _errno();
  *v1 = 22;
  sub_140007420();
  return;
}

// function at 0x6764, read from the machine it runs on

__int64 sub_140006764(void)
{

  return (__int64)&byte_1400204a8;
}

// function at 0x676c, read from the machine it runs on

__int64 sub_14000676c(_QWORD a1, struct_72 *a2, _QWORD a3, int *a4)
{
  __int64 v1;

  // when an exception passes through it, what it destroys is not written
  sub_14000bc38(a2->f_0);
  v1 = sub_1400067e4(a3);
  sub_14000bc8c(*a4);
  return (unsigned int)v1;
}

// function at 0x67a8, read from the machine it runs on

void sub_1400067a8(_QWORD a1, int *a2, _QWORD a3, int *a4)
{

  // in the run, nobody used what it leaves in rax or xmm0 when it comes back: it is not said here
  // when an exception passes through it, what it destroys is not written
  sub_14000bc38(*a2);
  sub_140006994(a3, 0, 0);
  sub_14000bc8c(*a4);
  return;
}

// function at 0x67e4, read from the machine it runs on

__int64 sub_1400067e4(struct_67 *a1)
{
  struct_68 *v1;
  unsigned __int64 v2;
  unsigned __int64 v3;
  unsigned __int64 v4;
  unsigned __int8 v5;
  unsigned __int8 *v6;
  __int64 *v7;
  __int64 *v8;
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
  __int64 v25;
  __int64 v26;
  unsigned __int8 v27;
  __int64 v28;
  void *v29;
  __int64 v30;
  unsigned __int64 v31;
  unsigned __int64 v32;
  unsigned __int64 v33;

  v1 = *(void **)a1->f_0;
  if (v1 != (struct_68 *)0x0) {
    v2 = (*(_QWORD *)&qword_14001f178);
    v3 = (unsigned __int64)v1->f_0;
    v4 = (unsigned __int64)v1->f_10;
    v5 = (unsigned __int8)((unsigned __int8)v2 & 0x3f);
    v6 = (_BYTE *)((v4 ^ v2) << 64 - v5 | (v4 ^ v2) >> v5);
    v7 = (__int64 *)((v2 ^ v3) << 64 - v5 | (v2 ^ v3) >> v5);
    v8 = (__int64 *)(((unsigned __int64)v1->f_8 ^ v2) << 64 - v5 | ((unsigned __int64)v1->f_8 ^ v2) >> v5);
    if (v8 == (__int64 *)v6) {
      v9 = (unsigned __int8)((unsigned __int8)v2 & 0x3f);
      v10 = (__int64)v6 - (__int64)v7;
      v11 = (unsigned __int64)(v10 >> 3);
      v12 = (__int64)min(v11, 512) + (__int64)v11;
      v13 = (__int64)((v4 ^ v2) << 64 - v9 | (v4 ^ v2) >> v9) - (__int64)((v2 ^ v3) << 64 - v9 | (v2 ^ v3) >> v9);
      v14 = (unsigned __int64)(v13 >> 3);
      v15 = (__int64)min(v14, 512) + (__int64)v14;
      if ((v15 == 0 ? 32 : (unsigned __int64)v15) >= v14) {
        v16 = (unsigned __int8)((unsigned __int8)v2 & 0x3f);
        v17 = (__int64)((v2 ^ v3) << 64 - v16 | (v2 ^ v3) >> v16);
        v18 = (__int64)((v4 ^ v2) << 64 - v16 | (v4 ^ v2) >> v16) - v17;
        v19 = (unsigned __int64)(v18 >> 3);
        v20 = (__int64)min(v19, 512) + (__int64)v19;
        v7 = sub_14000c8c8(v17, v20 == 0 ? 32 : v20, 8);
        sub_1400075d8(0);
        if (v7 != (__int64 *)0x0) {
          v21 = v12 == 0 ? 32 : v12;
          goto LABEL_1400068ae;
        }
      }
      v22 = (unsigned __int8)((unsigned __int8)v2 & 0x3f);
      v23 = (__int64)((v2 ^ v3) << 64 - v22 | (v2 ^ v3) >> v22);
      v24 = (__int64)((v4 ^ v2) << 64 - v22 | (v4 ^ v2) >> v22) - v23;
      v7 = sub_14000c8c8(v23,(v24 >> 3) + 4, 8);
      sub_1400075d8(0);
      if (v7 == (__int64 *)0x0) {
        return 0xffffffffLL;
      }
      v21 = v11 + 4;
LABEL_1400068ae:
      v25 = (__int64)(*(_QWORD *)&qword_14001f178);
      v8 = v7 + v11;
      v6 = (_BYTE *)((__int64)v7 + v21 * 8);
      v26 = v6 < (_BYTE *)v8 ? 0 : (__int64)((unsigned __int64)v6 - (unsigned __int64)v8 + 7 >> 3);
      v27 = (unsigned __int8)((unsigned __int8)v2 & 0x3f);
      v28 = (__int64)((v4 ^ v2) << 64 - v27 | (v4 ^ v2) >> v27) - (__int64)((v2 ^ v3) << 64 - v27 | (v2 ^ v3) >> v27);
      v29 = (void *)((__int64)v7 + (v28 >> 3) * 8);
      v30 = v6 < v29 ? 0 : (__int64)((unsigned __int64)v6 - (unsigned __int64)v29 + 7 >> 3);
      if (v30 == 0) {
        v2 = v25;
      }
      else {
        __stosq(v8, v25, v26);
        v2 = (*(_QWORD *)&qword_14001f178);
      }
    }
    *v8 = (*(_QWORD *)a1->f_8 << 64 - (unsigned __int8)(64 - ((int)v2 & 0x3f) & 0x3f) | *(_QWORD *)a1->f_8 >> (unsigned __int8)(64 - ((int)v2 & 0x3f) & 0x3f)) ^ v2;
    v31 = (*(_QWORD *)&qword_14001f178);
    *(__int64 *)*(void **)a1->f_0 = ((unsigned __int64)v7 << 64 - (unsigned __int8)(64 - ((int)v31 & 0x3f) & 0x3f) | (unsigned __int64)v7 >> (unsigned __int8)(64 - ((int)v31 & 0x3f) & 0x3f)) ^ v31;
    v32 = (*(_QWORD *)&qword_14001f178);
    *(__int64 *)((__int64)*(void **)a1->f_0 + 8) = ((unsigned __int64)v8 + 8 << 64 - (unsigned __int8)(64 - ((int)v32 & 0x3f) & 0x3f) | (unsigned __int64)v8 + 8 >> (unsigned __int8)(64 - ((int)v32 & 0x3f) & 0x3f)) ^ v32;
    v33 = (*(_QWORD *)&qword_14001f178);
    *(__int64 *)((__int64)*(void **)a1->f_0 + 0x10) = ((unsigned __int64)v6 << 64 - (unsigned __int8)(64 - ((int)v33 & 0x3f) & 0x3f) | (unsigned __int64)v6 >> (unsigned __int8)(64 - ((int)v33 & 0x3f) & 0x3f)) ^ v33;
    return 0;
  }
  return 0xffffffffLL;
}

// function at 0x6994, read from the machine it runs on

__int64 sub_140006994(a1, a2, a3, a4)
void **a1;
struct_69 *a2;
_QWORD a3;
void *a4;

{
  struct_69 *v1;
  unsigned __int64 v2;
  unsigned __int8 v3;
  unsigned __int8 *v4;
  __int64 *v5;
  __int64 *v6;
  unsigned __int64 v7;
  unsigned int v8;
  __int64 *v9;
  unsigned __int64 v10;
  unsigned __int8 v11;
  unsigned __int64 v12;

  v1 = *(void **)*a1;
  if (v1 == (struct_69 *)0x0) {
    return 0xffffffffLL;
  }
  v2 = (*(_QWORD *)&qword_14001f178);
  v3 = (unsigned __int8)((unsigned __int8)v2 & 0x3f);
  v4 = (_BYTE *)((v2 ^ (unsigned __int64)v1->f_0) << 64 - v3 | (v2 ^ (unsigned __int64)v1->f_0) >> v3);
  v5 = (__int64 *)(((unsigned __int64)v1->f_8 ^ v2) << 64 - v3 | ((unsigned __int64)v1->f_8 ^ v2) >> v3);
  if ((unsigned __int64)(v4 - 1) < 0xfffffffffffffffeULL) {
    v6 = v5;
    v7 = v2;
    v8 = (int)v2 & 0x3f;
    while (true) {
      v9 = v5 - 1;
      if (v9 < (__int64 *)v4) {
        break;
      }
      v10 = (unsigned __int64)v5[-1];
      if (v10 == v2) {
        v5 = v9;
      }
      else {
        v5[-1] = v2;
        (*(code *)((v10 ^ v7) << 64 - (unsigned __int8)(v8 & 0x3f) | (v10 ^ v7) >> (unsigned __int8)(v8 & 0x3f)))((unsigned __int64)v8, a2, v7, a4);
        v7 = (*(_QWORD *)&qword_14001f178);
        v8 = (unsigned int)v7 & 0x3f;
        v11 = (unsigned __int8)((unsigned __int8)v7 & 0x3f);
        a2 = *(void **)*a1;
        v12 = (unsigned __int64)a2->f_8;
        a4 = (void *)(((unsigned __int64)a2->f_0 ^ v7) << 64 - v11 | ((unsigned __int64)a2->f_0 ^ v7) >> v11);
        v5 = (__int64 *)((v12 ^ v7) << 64 - v11 | (v12 ^ v7) >> v11);
        if (a4 == v4 && ((v12 ^ v7) << 64 - (unsigned __int8)((unsigned __int8)v7 & 0x3f) | (v12 ^ v7) >> (unsigned __int8)((unsigned __int8)v7 & 0x3f)) == (__int64)v6) {
          v5 = v9;
          continue;
        }
        v6 = v5;
        v4 = (_BYTE *)a4;
      }
    }
    if ((__int64)v4 != -1) {
      sub_1400075d8(v4);
      v7 = (*(_QWORD *)&qword_14001f178);
    }
    *(_QWORD *)*(void **)*a1 = v7;
    *(_QWORD *)((__int64)*(void **)*a1 + 8) = v7;
    *(_QWORD *)((__int64)*(void **)*a1 + 0x10) = v7;
  }
  return 0;
}

// function at 0x6aac, read from the machine it runs on

__int64 sub_140006aac(_QWORD a1)
{

  return sub_140006b20(&qword_1400204b0, a1);
}

// function at 0x6abc, read from the machine it runs on

void sub_140006abc(_QWORD a1)
{
  __int64 var_18_1 [3];
  _BYTE auStack_res8 [32];

  *(_QWORD *)auStack_res8 = a1;
  var_18_1[0] = (__int64)auStack_res8;
  *(int *)((__int64)auStack_res8 + 0x10) = 2;
  *(int *)((__int64)auStack_res8 + 0x18) = 2;
  sub_1400067a8((__int64)auStack_res8 + 8,(int *)((__int64)auStack_res8 + 0x18), var_18_1,(int *)((__int64)auStack_res8 + 0x10));
  return;
}

// function at 0x6af8, read from the machine it runs on

__int64 sub_140006af8(struct_71 *a1)
{
  __int64 v1;

  if (a1 == (struct_71 *)0x0) {
    return 0xffffffffLL;
  }
  if (a1->f_0 != a1->f_10) {
    return 0;
  }
  v1 = qword_14001f178;
  a1->f_0 = (void *)v1;
  a1->f_8 = (void *)v1;
  a1->f_10 = (void *)v1;
  return 0;
}

// function at 0x6b20, read from the machine it runs on

__int64 sub_140006b20(_QWORD a1, _QWORD a2)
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
  return sub_14000676c((__int64)auStack_res8 + 0x10,&frame,(__int64 *)&frame.f_8,(int *)((__int64)auStack_res8 + 0x18));
}

// function at 0x6b7c, read from the machine it runs on

__int64 sub_140006b7c(void)
{
  __int64 v1;
  __int64 v2;

  if (qword_1400204b0[0] == qword_1400204c0) {
    v1 = qword_14001f178;
    qword_1400204b0[0] = v1;
    qword_1400204b8 = v1;
    qword_1400204c0 = v1;
  }
  if (qword_1400204c8[0] != qword_1400204d8) {
    return 1;
  }
  v2 = qword_14001f178;
  qword_1400204c8[0] = v2;
  qword_1400204d0 = v2;
  qword_1400204d8 = v2;
  return 1;
}

// function at 0x6bb0, read from the machine it runs on

__int64 sub_140006bb0(void)
{
  __int64 v1;

  v1 = qword_14001f178;
  sub_140007368(v1);
  sub_14000ca44(v1);
  sub_14000cb28(v1);
  sub_140005a7c(v1);
  sub_140006524(v1);
  return 1;
}

// function at 0x6c94, read from the machine it runs on

__int64 sub_140006c94(void)
{

  return sub_14000c988(&off_140015970,&dword_140015a70);
}

// function at 0x6d14, read from the machine it runs on

__int64 sub_140006d14(_BYTE *a1, __int64 a2, __int64 a3)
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
          goto LABEL_140006d60;
        }
        a2 = v3;
        v1++;
      }
      v3 = a2;
LABEL_140006d60:
      if (v3 != 0) {
        return 0;
      }
      *a1 = 0;
      v4 = _errno();
      v5 = 34;
      *v4 = v5;
      sub_140007420();
      return (unsigned __int8)v5;
    }
    *a1 = 0;
  }
  v4 = _errno();
  v5 = 22;
  *v4 = v5;
  sub_140007420();
  return (unsigned __int8)v5;
}

// function at 0x7368, read from the machine it runs on

void sub_140007368(_QWORD a1)
{

  qword_1400204e0 = a1;
  return;
}

// function at 0x7560, read from the machine it runs on

__int64 sub_140007560(unsigned __int64 a1, unsigned __int64 a2)
{
  int *v1;
  __int64 v2;
  __int64 v3;
  __int64 v4;
  __int64 v5;
  __int64 v6;

  if (a1 != 0 && 0xffffffffffffffe0ULL / a1 < a2) {
    v1 = _errno();
    *v1 = 12;
    return 0;
  }
  do {
    v2 = (__int64)a1 * (__int64)a2;
    v3 = HeapAlloc(qword_140020d30, 8, v2 == 0 ? 1 : v2);
    if (v3 != 0) {
      return v3;
    }
    v4 = sub_140006730();
    if ((int)v4 == 0) {
      break;
    }
    v5 = (__int64)a1 * (__int64)a2;
    v6 = sub_14000ca4c(v5 == 0 ? 1 : v5);
  } while ((int)v6 != 0);
  v1 = _errno();
  *v1 = 12;
  return 0;
}

// function at 0x75d8, read from the machine it runs on

__int64 sub_1400075d8(_QWORD a1)
{
  __int64 v1;
  int *v2;
  __int64 error_code;

  if (a1 == 0) {
    return 0;
  }
  v1 = HeapFree(qword_140020d30, 0, a1);
  if ((int)v1 == 0) {
    // never ran
    v2 = _errno();
    error_code = GetLastError();
    v1 = sub_140007488((int)error_code);
    *v2 = (int)v1;
  }
  return v1;
}

// function at 0x7618, read from the machine it runs on

__int64 sub_140007618(unsigned int a1, _QWORD a2, int *a3, void *a4)
{
  unsigned __int64 v1;
  unsigned __int64 v2;
  __int64 v3;
  unsigned int v4;
  __int64 v5;
  unsigned __int16 *v6;
  __int64 error_code;
  int comparison;
  int comparison2;
  __int64 v10;
  __int64 procedure_address;
  unsigned __int64 v12;

  v1 = (unsigned __int64)unk_140020590[a1];
  v2 = (*(_QWORD *)&qword_14001f178);
  v3 = (__int64)((v2 ^ v1) << 64 - (unsigned __int8)((unsigned __int8)v2 & 0x3f) | (v2 ^ v1) >> (unsigned __int8)((unsigned __int8)v2 & 0x3f));
  if (v3 != -1) {
    if (((v2 ^ v1) << 64 - (unsigned __int8)((unsigned __int8)v2 & 0x3f) | (v2 ^ v1) >> (unsigned __int8)((unsigned __int8)v2 & 0x3f)) != 0) {
      return v3;
    }
    if (a3 != a4) {
      while (true) {
        if (a3 == a4) {
          // never ran
          v2 = (*(_QWORD *)&qword_14001f178);
          break;
        }
        v4 = (unsigned int)*a3;
        v5 = qword_1400204f0[v4];
        if (v5 == 0) {
          v6 = (_WORD *)off_140015be0[v4];
          v5 = LoadLibraryExW(v6, 0, 2048);
          if (v5 == 0) {
            // never ran
            error_code = GetLastError();
            if ((int)error_code == 87) {
              comparison = wcsncmp(v6,(_WORD *)&word_1400153b8, 7);
              if (comparison != 0) {
                comparison2 = wcsncmp(v6,(_WORD *)&word_1400160d8, 7);
                if (comparison2 != 0) {
                  v5 = LoadLibraryExW(v6, 0, 0);
                  goto LABEL_140007718;
                }
              }
            }
            v5 = 0;
          }
LABEL_140007718:
          if (v5 != 0) {
            v10 = _InterlockedExchange64((__int64 *)&qword_1400204f0[v4], v5);
            if (v10 == 0) {
              goto LABEL_14000774a;
            }
            FreeLibrary(v5);
            goto LABEL_14000774a;
          }
          _InterlockedExchange64((__int64 *)&qword_1400204f0[v4],-1);
        }
        else if (v5 != -1) {
          goto LABEL_14000774a;
        }
        a3++;
        continue;
LABEL_14000774a:
        v2 = (*(_QWORD *)&qword_14001f178);
        goto LABEL_140007765;
      }
    }
    v5 = 0;
LABEL_140007765:
    if (v5 != 0) {
      procedure_address = GetProcAddress(v5, a2);
      if (procedure_address != 0) {
        v12 = (*(_QWORD *)&qword_14001f178);
        _InterlockedExchange64((__int64 *)&unk_140020590[a1],((unsigned __int64)procedure_address << 64 - (unsigned __int8)(64 - ((int)v12 & 0x3f) & 0x3f) | (unsigned __int64)procedure_address >> (unsigned __int8)(64 - ((int)v12 & 0x3f) & 0x3f)) ^ v12);
        return procedure_address;
      }
      v2 = (*(_QWORD *)&qword_14001f178);
    }
    _InterlockedExchange64((__int64 *)&unk_140020590[a1],(0xffffffffffffffffULL << 64 - (unsigned __int8)(64 - ((int)v2 & 0x3f) & 0x3f) | 0xffffffffffffffffULL >> (unsigned __int8)(64 - ((int)v2 & 0x3f) & 0x3f)) ^ v2);
  }
  return 0;
}

// function at 0x77f0, read from the machine it runs on

void sub_1400077f0(_QWORD a1)
{
  unsigned __int64 v1;
  unsigned __int64 v2;
  __int64 procedure_address;
  unsigned __int64 v4;
  __int64 v5;
  __int64 v6;
  __int64 error_code;
  int comparison;
  int comparison2;
  __int64 v10;
  unsigned __int64 v11;

  // in the run, nobody used what it leaves in rax or xmm0 when it comes back: it is not said here
  v1 = unk_140020670;
  v2 = (*(_QWORD *)&qword_14001f178);
  procedure_address = (__int64)((v2 ^ v1) << 64 - (unsigned __int8)((unsigned __int8)v2 & 0x3f) | (v2 ^ v1) >> (unsigned __int8)((unsigned __int8)v2 & 0x3f));
  if (procedure_address == -1) {
    v4 = (unsigned __int64)&byte_140016174;
    v5 = (__int64)"AppPolicyGetProcessTerminationMethod";
  }
  else {
    if (((v2 ^ v1) << 64 - (unsigned __int8)((unsigned __int8)v2 & 0x3f) | (v2 ^ v1) >> (unsigned __int8)((unsigned __int8)v2 & 0x3f)) != 0) {
      v4 = (unsigned __int64)&byte_140016174;
      v5 = (__int64)"AppPolicyGetProcessTerminationMethod";
      goto LABEL_1400077d1;
    }
    v6 = unk_140020580;
    if (v6 == 0) {
      v6 = LoadLibraryExW(&word_140016080, 0, 2048);
      if (v6 == 0) {
        // never ran
        error_code = GetLastError();
        if ((int)error_code == 87) {
          comparison = wcsncmp((_WORD *)&word_140016080,(_WORD *)&word_1400153b8, 7);
          if (comparison != 0) {
            comparison2 = wcsncmp((_WORD *)&word_140016080,(_WORD *)&word_1400160d8, 7);
            if (comparison2 != 0) {
              v6 = LoadLibraryExW(&word_140016080, 0, 0);
              goto LABEL_140007718;
            }
          }
        }
        v6 = 0;
      }
LABEL_140007718:
      if (v6 != 0) {
        v10 = _InterlockedExchange64((__int64 *)&unk_140020580, v6);
        if (v10 == 0) {
          v4 = 0;
          v5 = 0;
          goto LABEL_14000774a;
        }
        FreeLibrary(v6);
        v4 = 0;
        v5 = 0;
        goto LABEL_14000774a;
      }
      _InterlockedExchange64((__int64 *)&unk_140020580,-1);
      v4 = 0;
      v5 = 0;
    }
    else {
      if (v6 != -1) {
        v4 = (unsigned __int64)&byte_140016174;
        v5 = (__int64)"AppPolicyGetProcessTerminationMethod";
        goto LABEL_14000774a;
      }
      v4 = (unsigned __int64)&byte_140016174;
      v5 = (__int64)"AppPolicyGetProcessTerminationMethod";
    }
    v6 = 0;
    v11 = (*(_QWORD *)&qword_14001f178);
    goto LABEL_140007765;
LABEL_14000774a:
    v11 = (*(_QWORD *)&qword_14001f178);
LABEL_140007765:
    if (v6 != 0) {
      procedure_address = GetProcAddress(v6,"AppPolicyGetProcessTerminationMethod");
      if (procedure_address != 0) {
        v4 = (*(_QWORD *)&qword_14001f178);
        _InterlockedExchange64((__int64 *)&unk_140020670,((unsigned __int64)procedure_address << 64 - (unsigned __int8)(64 - ((int)v4 & 0x3f) & 0x3f) | (unsigned __int64)procedure_address >> (unsigned __int8)(64 - ((int)v4 & 0x3f) & 0x3f)) ^ v4);
        v5 = 0;
        goto LABEL_1400077d1;
      }
      v11 = (*(_QWORD *)&qword_14001f178);
      v4 = 0;
      v5 = 0;
    }
    _InterlockedExchange64((__int64 *)&unk_140020670,(0xffffffffffffffffULL << 64 - (unsigned __int8)(64 - ((int)v11 & 0x3f) & 0x3f) | 0xffffffffffffffffULL >> (unsigned __int8)(64 - ((int)v11 & 0x3f) & 0x3f)) ^ v11);
  }
  procedure_address = 0;
LABEL_1400077d1:
  if (procedure_address == 0) {
    return;
  }
  (*(code *)procedure_address)(-6LL, a1, v4, v5);
  return;
}

// function at 0x7840, read from the machine it runs on

__int64 sub_140007840(void)
{
  unsigned __int64 v1;
  unsigned __int64 v2;
  unsigned __int8 v3;
  __int64 v4;
  __int64 procedure_address;
  unsigned __int64 v6;
  __int64 v7;
  __int64 v8;
  __int64 v9;
  __int64 error_code;
  int comparison;
  int comparison2;
  __int64 v13;
  unsigned __int64 v14;
  unsigned __int8 v15;
  unsigned int v16;

  v1 = (*(volatile unsigned __int64 *)&unk_140020590);
  v2 = (*(_QWORD *)&qword_14001f178);
  v3 = (unsigned __int8)((unsigned __int8)v2 & 0x3f);
  v4 = (__int64)(v1 & 0xffffffffffffff00ULL | (unsigned __int64)v3);
  procedure_address = (__int64)((v2 ^ v1) << 64 - v3 | (v2 ^ v1) >> v3);
  if (procedure_address == -1) {
    v6 = (unsigned __int64)&byte_1400160e8;
    v7 = (__int64)&byte_1400160ec;
  }
  else {
    if (((v2 ^ v1) << 64 - (unsigned __int8)((unsigned __int8)v2 & 0x3f) | (v2 ^ v1) >> (unsigned __int8)((unsigned __int8)v2 & 0x3f)) != 0) {
      v8 = procedure_address;
      v6 = (unsigned __int64)&byte_1400160e8;
      v7 = (__int64)&byte_1400160ec;
      goto LABEL_1400077d1;
    }
    v9 = unk_140020570;
    if (v9 == 0) {
      v9 = LoadLibraryExW(&byte_1400153a0, 0, 2048);
      if (v9 == 0) {
        // never ran
        error_code = GetLastError();
        if ((int)error_code == 87) {
          comparison = wcsncmp((_WORD *)&byte_1400153a0,(_WORD *)&word_1400153b8, 7);
          if (comparison != 0) {
            comparison2 = wcsncmp((_WORD *)&byte_1400153a0,(_WORD *)&word_1400160d8, 7);
            if (comparison2 != 0) {
              v9 = LoadLibraryExW(&byte_1400153a0, 0, 0);
              goto LABEL_140007718;
            }
          }
        }
        v9 = 0;
      }
LABEL_140007718:
      if (v9 != 0) {
        v13 = _InterlockedExchange64((__int64 *)&unk_140020570, v9);
        if (v13 == 0) {
          procedure_address = 0;
          v6 = 0;
          v7 = 0;
          goto LABEL_14000774a;
        }
        FreeLibrary(v9);
        procedure_address = 0;
        v6 = 0;
        v7 = 0;
        goto LABEL_14000774a;
      }
      _InterlockedExchange64((__int64 *)&unk_140020570,-1);
      procedure_address = 0;
      v6 = 0;
      v7 = 0;
    }
    else {
      if (v9 != -1) {
        v6 = (unsigned __int64)&byte_1400160e8;
        v7 = (__int64)&byte_1400160ec;
        goto LABEL_14000774a;
      }
      v6 = (unsigned __int64)&byte_1400160e8;
      v7 = (__int64)&byte_1400160ec;
    }
    v9 = 0;
    v14 = (*(_QWORD *)&qword_14001f178);
    goto LABEL_140007765;
LABEL_14000774a:
    v14 = (*(_QWORD *)&qword_14001f178);
LABEL_140007765:
    if (v9 != 0) {
      procedure_address = GetProcAddress(v9,"AreFileApisANSI");
      if (procedure_address != 0) {
        v6 = (*(_QWORD *)&qword_14001f178);
        v15 = (unsigned __int8)(64 - ((int)v6 & 0x3f));
        v8 = _InterlockedExchange64((__int64 *)&unk_140020590,((unsigned __int64)procedure_address << 64 - (unsigned __int8)(v15 & 0x3f) | (unsigned __int64)procedure_address >> (unsigned __int8)(v15 & 0x3f)) ^ v6);
        v4 = v15;
        v7 = 0;
        goto LABEL_1400077d1;
      }
      v14 = (*(_QWORD *)&qword_14001f178);
      procedure_address = 0;
      v6 = 0;
      v7 = 0;
    }
    v16 = 64 - ((unsigned int)v14 & 0x3f);
    _InterlockedExchange64((__int64 *)&unk_140020590,(0xffffffffffffffffULL << 64 - (unsigned __int8)(v16 & 0x3f) | 0xffffffffffffffffULL >> (unsigned __int8)(v16 & 0x3f)) ^ v14);
    v4 = v16;
  }
  v8 = procedure_address;
  procedure_address = 0;
LABEL_1400077d1:
  if (procedure_address == 0) {
    return 1;
  }
  return (*(code *)procedure_address)(v4, v8, v6, v7);
}

// function at 0x7958, read from the machine it runs on

__int64 sub_140007958(_QWORD a1)
{
  unsigned __int64 v1;
  unsigned __int64 v2;
  __int64 procedure_address;
  unsigned __int64 v4;
  __int64 v5;
  __int64 v6;
  int *v7;
  unsigned int v8;
  __int64 v9;
  unsigned __int16 *v10;
  __int64 error_code;
  int comparison;
  int comparison2;
  __int64 v14;
  unsigned __int64 v15;

  v1 = unk_1400205a8;
  v2 = (*(_QWORD *)&qword_14001f178);
  procedure_address = (__int64)((v2 ^ v1) << 64 - (unsigned __int8)((unsigned __int8)v2 & 0x3f) | (v2 ^ v1) >> (unsigned __int8)((unsigned __int8)v2 & 0x3f));
  if (procedure_address == -1) {
    v4 = (unsigned __int64)&dword_140016118;
    v5 = (__int64)&dword_140016120;
  }
  else {
    if (((v2 ^ v1) << 64 - (unsigned __int8)((unsigned __int8)v2 & 0x3f) | (v2 ^ v1) >> (unsigned __int8)((unsigned __int8)v2 & 0x3f)) != 0) {
      v6 = procedure_address;
      v4 = (unsigned __int64)&dword_140016118;
      v5 = (__int64)&dword_140016120;
      goto LABEL_1400077d1;
    }
    v7 = (int *)&dword_140016118;
    v4 = (unsigned __int64)&dword_140016118;
    v5 = (__int64)&dword_140016120;
    while ((__int64)v7 != (__int64)&dword_140016120) {
      v8 = (unsigned int)*v7;
      v9 = qword_1400204f0[v8];
      if (v9 == 0) {
        v10 = (_WORD *)off_140015be0[v8];
        v9 = LoadLibraryExW(v10, 0, 2048);
        if (v9 == 0) {
          // never ran
          error_code = GetLastError();
          if ((int)error_code == 87) {
            comparison = wcsncmp(v10,(_WORD *)&word_1400153b8, 7);
            if (comparison != 0) {
              comparison2 = wcsncmp(v10,(_WORD *)&word_1400160d8, 7);
              if (comparison2 != 0) {
                v9 = LoadLibraryExW(v10, 0, 0);
                goto LABEL_140007718;
              }
            }
          }
          v9 = 0;
        }
LABEL_140007718:
        if (v9 != 0) {
          v14 = _InterlockedExchange64((__int64 *)&qword_1400204f0[v8], v9);
          if (v14 == 0) {
            procedure_address = 0;
            v4 = 0;
            v5 = 0;
            goto LABEL_14000774a;
          }
          FreeLibrary(v9);
          procedure_address = 0;
          v4 = 0;
          v5 = 0;
          goto LABEL_14000774a;
        }
        _InterlockedExchange64((__int64 *)&qword_1400204f0[v8],-1);
        procedure_address = 0;
        v4 = 0;
        v5 = 0;
      }
      else if (v9 != -1) {
        goto LABEL_14000774a;
      }
      v7++;
      continue;
LABEL_14000774a:
      v15 = (*(_QWORD *)&qword_14001f178);
      goto LABEL_140007765;
    }
    v9 = 0;
    v15 = (*(_QWORD *)&qword_14001f178);
LABEL_140007765:
    if (v9 != 0) {
      procedure_address = GetProcAddress(v9,"FlsAlloc");
      if (procedure_address != 0) {
        v4 = (*(_QWORD *)&qword_14001f178);
        v6 = _InterlockedExchange64((__int64 *)&unk_1400205a8,((unsigned __int64)procedure_address << 64 - (unsigned __int8)(64 - ((int)v4 & 0x3f) & 0x3f) | (unsigned __int64)procedure_address >> (unsigned __int8)(64 - ((int)v4 & 0x3f) & 0x3f)) ^ v4);
        v5 = 0;
        goto LABEL_1400077d1;
      }
      v15 = (*(_QWORD *)&qword_14001f178);
      procedure_address = 0;
      v4 = 0;
      v5 = 0;
    }
    _InterlockedExchange64((__int64 *)&unk_1400205a8,(0xffffffffffffffffULL << 64 - (unsigned __int8)(64 - ((int)v15 & 0x3f) & 0x3f) | 0xffffffffffffffffULL >> (unsigned __int8)(64 - ((int)v15 & 0x3f) & 0x3f)) ^ v15);
  }
  v6 = procedure_address;
  procedure_address = 0;
LABEL_1400077d1:
  if (procedure_address == 0) {
    return TlsAlloc();
  }
  return (*(code *)procedure_address)(a1, v6, v4, v5);
}

// function at 0x79e8, read from the machine it runs on

__int64 sub_1400079e8(unsigned int a1)
{
  unsigned __int64 v1;
  unsigned __int64 v2;
  __int64 procedure_address;
  unsigned __int64 v4;
  __int64 v5;
  __int64 v6;
  int *v7;
  unsigned int v8;
  __int64 v9;
  unsigned __int16 *v10;
  __int64 error_code;
  int comparison;
  int comparison2;
  __int64 v14;
  unsigned __int64 v15;

  v1 = unk_1400205b8;
  v2 = (*(_QWORD *)&qword_14001f178);
  procedure_address = (__int64)((v2 ^ v1) << 64 - (unsigned __int8)((unsigned __int8)v2 & 0x3f) | (v2 ^ v1) >> (unsigned __int8)((unsigned __int8)v2 & 0x3f));
  if (procedure_address == -1) {
    v4 = (unsigned __int64)&dword_140016128;
    v5 = (__int64)&byte_140016130;
  }
  else {
    if (((v2 ^ v1) << 64 - (unsigned __int8)((unsigned __int8)v2 & 0x3f) | (v2 ^ v1) >> (unsigned __int8)((unsigned __int8)v2 & 0x3f)) != 0) {
      v6 = procedure_address;
      v4 = (unsigned __int64)&dword_140016128;
      v5 = (__int64)&byte_140016130;
      goto LABEL_1400077d1;
    }
    v7 = (int *)&dword_140016128;
    v4 = (unsigned __int64)&dword_140016128;
    v5 = (__int64)&byte_140016130;
    while ((__int64)v7 != (__int64)&byte_140016130) {
      v8 = (unsigned int)*v7;
      v9 = qword_1400204f0[v8];
      if (v9 == 0) {
        v10 = (_WORD *)off_140015be0[v8];
        v9 = LoadLibraryExW(v10, 0, 2048);
        if (v9 == 0) {
          // never ran
          error_code = GetLastError();
          if ((int)error_code == 87) {
            comparison = wcsncmp(v10,(_WORD *)&word_1400153b8, 7);
            if (comparison != 0) {
              comparison2 = wcsncmp(v10,(_WORD *)&word_1400160d8, 7);
              if (comparison2 != 0) {
                v9 = LoadLibraryExW(v10, 0, 0);
                goto LABEL_140007718;
              }
            }
          }
          v9 = 0;
        }
LABEL_140007718:
        if (v9 != 0) {
          v14 = _InterlockedExchange64((__int64 *)&qword_1400204f0[v8], v9);
          if (v14 == 0) {
            procedure_address = 0;
            v4 = 0;
            v5 = 0;
            goto LABEL_14000774a;
          }
          FreeLibrary(v9);
          procedure_address = 0;
          v4 = 0;
          v5 = 0;
          goto LABEL_14000774a;
        }
        _InterlockedExchange64((__int64 *)&qword_1400204f0[v8],-1);
        procedure_address = 0;
        v4 = 0;
        v5 = 0;
      }
      else if (v9 != -1) {
        goto LABEL_14000774a;
      }
      v7++;
      continue;
LABEL_14000774a:
      v15 = (*(_QWORD *)&qword_14001f178);
      goto LABEL_140007765;
    }
    v9 = 0;
    v15 = (*(_QWORD *)&qword_14001f178);
LABEL_140007765:
    if (v9 != 0) {
      procedure_address = GetProcAddress(v9,"FlsGetValue");
      if (procedure_address != 0) {
        v4 = (*(_QWORD *)&qword_14001f178);
        v6 = _InterlockedExchange64((__int64 *)&unk_1400205b8,((unsigned __int64)procedure_address << 64 - (unsigned __int8)(64 - ((int)v4 & 0x3f) & 0x3f) | (unsigned __int64)procedure_address >> (unsigned __int8)(64 - ((int)v4 & 0x3f) & 0x3f)) ^ v4);
        v5 = 0;
        goto LABEL_1400077d1;
      }
      v15 = (*(_QWORD *)&qword_14001f178);
      procedure_address = 0;
      v4 = 0;
      v5 = 0;
    }
    _InterlockedExchange64((__int64 *)&unk_1400205b8,(0xffffffffffffffffULL << 64 - (unsigned __int8)(64 - ((int)v15 & 0x3f) & 0x3f) | 0xffffffffffffffffULL >> (unsigned __int8)(64 - ((int)v15 & 0x3f) & 0x3f)) ^ v15);
  }
  v6 = procedure_address;
  procedure_address = 0;
LABEL_1400077d1:
  if (procedure_address == 0) {
    return TlsGetValue((unsigned __int64)a1);
  }
  return (*(code *)procedure_address)((unsigned __int64)a1, v6, v4, v5);
}

// function at 0x7a30, read from the machine it runs on

__int64 sub_140007a30(unsigned int a1, _QWORD a2)
{
  __int64 v1;

  v1 = sub_140007618(6,"FlsSetValue",&byte_140016130,&byte_140016138);
  if (v1 == 0) {
    return TlsSetValue((unsigned __int64)a1, a2);
  }
  return (*(code *)v1)((unsigned __int64)a1, a2);
}

// function at 0x7a84, read from the machine it runs on

__int64 sub_140007a84(_QWORD a1, unsigned int a2, unsigned int a3)
{
  __int64 v1;

  v1 = sub_140007618(18,"InitializeCriticalSectionEx",&byte_140016138,&byte_140016140);
  if (v1 == 0) {
    return InitializeCriticalSectionAndSpinCount(a1,(unsigned __int64)a2);
  }
  return (*(code *)v1)(a1,(unsigned __int64)a2,(unsigned __int64)a3);
}

// function at 0x7ae8, read from the machine it runs on

__int64 sub_140007ae8(_QWORD a1, unsigned int a2, _QWORD a3, unsigned int a4, _QWORD a5, unsigned int a6, _QWORD a7, _QWORD a8, _QWORD a9)
{
  __int64 v1;
  __int64 v2;
  __int64 v3;
  __int64 v4;

  v1 = sub_140007618(20,"LCMapStringEx",&byte_140016140,"LCMapStringEx");
  if (v1 == 0) {
    // never ran
    v2 = sub_140007bc4(a1, 0);
    v3 = LCMapStringW((unsigned __int64)(unsigned int)v2,(unsigned __int64)a2, a3,(unsigned __int64)a4, a5,(unsigned __int64)a6);
    return v3;
  }
  v4 = (*(code *)v1)(a1,(unsigned __int64)a2, a3,(unsigned __int64)a4, a5,(unsigned __int64)a6, a7, a8, a9);
  return v4;
}

// function at 0x7c14, read from the machine it runs on

__int64 sub_140007c14(void)
{
  __int64 v1;

  v1 = qword_14001f178;
  __stosq((__int64)&unk_140020590, v1, 34);
  return (unsigned __int64)v1 & 0xffffffffffffff00ULL | (unsigned __int64)1;
}

// function at 0x7c8c, read from the machine it runs on

void sub_140007c8c(void)
{
  int v1;
  struct_90 *v2;

  // in the run, nobody used what it leaves in rax or xmm0 when it comes back: it is not said here
  // when an exception passes through it, what it destroys is not written
  sub_14000bc38(8);
  for (v1 = 3; v1 != dword_140020310; v1++) {
    v2 = *(void **)((__int64)(*(void **)&qword_140020318) + (__int64)v1 * 8);
    if (v2 != (struct_90 *)0x0) {
      // never ran
      if ((v2->f_14 & 0x2000) != 0) {
        sub_14000cff0(*(__int64 *)((__int64)(*(void **)&qword_140020318) + (__int64)v1 * 8));
      }
      DeleteCriticalSection(*(__int64 *)((__int64)(*(void **)&qword_140020318) + (__int64)v1 * 8) + 48);
      sub_1400075d8(*(__int64 *)((__int64)(*(void **)&qword_140020318) + (__int64)v1 * 8));
      *(__int64 *)((__int64)(*(void **)&qword_140020318) + (__int64)v1 * 8) = 0;
    }
  }
  sub_14000bc8c(8);
  return;
}

// function at 0x7d40, read from the machine it runs on

void sub_140007d40(_QWORD a1, __int64 *a2, struct_84 *a3, __int64 *a4)
{
  int *v1;
  struct_90 *v2;
  unsigned int v3;
  __int64 v4;
  int *v5;

  // when an exception passes through it, what it destroys is not written
  sub_140004168(*a2);
  v1 = a3->f_8;
  v2 = *(void **)a3->f_0;
  if (v2 != (struct_90 *)0x0) {
    v3 = (unsigned int)v2->f_14;
    if ((v3 & 0x2000) != 0) {
      if ((v3 & 1) != 0 || (v3 & 2) == 0 || (v3 & 0x40) == 0 && (v3 & 0x80) == 0) {
        if ((v3 & 0x800) == 0) {
          // never ran
          (*v1)++;
          sub_140004174(*a4);
          return;
        }
      }
      if (*(_BYTE *)a3->f_10 == 0 && (*(int *)((__int64)*(void **)a3->f_0 + 0x14) & 2) == 0) {
        sub_140004174(*a4);
        return;
      }
      v4 = sub_140007f98(*(__int64 *)a3->f_0);
      if ((int)v4 == -1) {
        // never ran
        *(int *)a3->f_18 = -1;
      }
      else {
        v5 = a3->f_8;
        (*v5)++;
      }
    }
  }
  sub_140004174(*a4);
  return;
}

// function at 0x7ddc, read from the machine it runs on

void sub_140007ddc(_QWORD a1, int *a2, struct_87 *a3, struct_88 *a4)
{
  __int64 *v1;
  __int64 *v2;
  __int64 *v3;
  void **v4;
  int v5;
  void **v6;
  struct_90 *v7;
  int *v8;
  unsigned int v9;
  __int64 v10;
  __int64 v11;
  __int64 v12;
  __int64 v13;
  void *var_58 [11];
  struct_86 auStack_res10;

  // in the run, nobody used what it leaves in rax or xmm0 when it comes back: it is not said here
  // the function at 0x140007d40 has an exception path that is not read: it is also given what was put in the stack for it
  // when an exception passes through it, what it destroys is not written
  v1 = (__int64 *)(var_58 + 5);
  v2 = (__int64 *)(var_58 + 6);
  v3 = (__int64 *)(var_58 + 7);
  auStack_res10.f_10 = a4;
  sub_14000bc38(*a2);
  v4 = (void **)(*(void **)&qword_140020318);
  v5 = dword_140020310;
  v6 = v4;
  while (true) {
    var_58[3] = (void *)v6;
    if ((__int64)v6 == (__int64)v4 + (__int64)v5 * 8) {
      break;
    }
    v7 = *v6;
    var_58[0] = (void *)v7;
    v8 = a3->f_0;
    if (v7 != (struct_90 *)0x0) {
      v9 = (unsigned int)v7->f_14;
      if ((v9 & 0x2000) != 0) {
        if ((v9 & 1) != 0 || (v9 & 2) == 0 || (v9 & 0x40) == 0 && (v9 & 0x80) == 0) {
          if ((v9 & 0x800) == 0) {
            (*v8)++;
            goto LABEL_140007e4d;
          }
        }
        v10 = a3->f_10;
        v11 = a3->f_8;
        v12 = (__int64)a3->f_0;
        var_58[4] = (void *)var_58;
        *v1 = v12;
        *v2 = v11;
        *v3 = v10;
        v13 = (__int64)var_58[0];
        var_58[1] = (void *)v13;
        var_58[2] = (void *)v13;
        sub_140007d40(&auStack_res10,(__int64 *)(var_58 + 2),(__int64 *)(var_58 + 4),(__int64 *)(var_58 + 1), v13, v13, v13, var_58[3], var_58, v12, v11, v10);
      }
    }
LABEL_140007e4d:
    v6++;
  }
  sub_14000bc8c(a4->f_0);
  return;
}

// function at 0x7ebc, read from the machine it runs on

__int64 sub_140007ebc(unsigned __int8 a1)
{
  typedef struct {
    int f_0;
    int f_4;
    int *f_8;
    __int64 f_10;
    int *f_18;
    unsigned __int8 unknown_20[8];
  } LocalFrame;
  LocalFrame frame;
  _BYTE auStack_res8 [32];

  *(_BYTE *)auStack_res8 = a1;
  *(int *)((__int64)auStack_res8 + 0x18) = 0;
  *(int *)((__int64)auStack_res8 + 0x10) = 0;
  frame.f_8 = (int *)((__int64)auStack_res8 + 0x18);
  frame.f_10 = (__int64)auStack_res8;
  frame.f_18 = (int *)((__int64)auStack_res8 + 0x10);
  frame.f_0 = 8;
  frame.f_4 = 8;
  sub_140007ddc((__int64)auStack_res8 + 8,(int *)&frame.f_4,(void **)&frame.f_8,&frame);
  return (unsigned __int64)(*(_BYTE *)auStack_res8 != 0 ? *(_DWORD *)((__int64)auStack_res8 + 0x18) : *(_DWORD *)((__int64)auStack_res8 + 0x10));
}

// function at 0x7f1c, read from the machine it runs on

__int64 sub_140007f1c(struct_90 *a1)
{
  unsigned int v1;
  int v2;
  int v3;
  __int64 v4;
  int v5;
  __int64 v6;
  __int64 written_count;

  v1 = (unsigned int)a1->f_14;
  if ((v1 & 1) == 0 && (v1 & 2) != 0 && ((v1 & 0x40) != 0 || (v1 & 0x80) != 0)) {
    v2 = *(int *)a1;
    v3 = *(int *)((__int64)a1 + 8);
    a1->f_10 = 0;
    v4 = (__int64)a1->f_8;
    a1->f_0 = (_BYTE *)v4;
    if (v2 - v3 >= 1) {
      v5 = v2 - v3;
      v6 = sub_140009d48(a1);
      written_count = sub_14000d9f0((unsigned __int64)(unsigned int)v6, v4, v5);
      if (v5 != (int)written_count) {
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
  return 0;
}

// function at 0x7f98, read from the machine it runs on

__int64 sub_140007f98(struct_90 *a1)
{
  __int64 v1;
  __int64 v2;
  __int64 v3;

  if (a1 == (struct_90 *)0x0) {
    return sub_140007ebc(0);
  }
  v1 = sub_140007f1c(a1);
  if ((int)v1 == 0) {
    // never ran
    if ((a1->f_14 & 0x800) != 0) {
      v2 = sub_140009d48(a1);
      v3 = sub_14000d0e0((unsigned __int64)(unsigned int)v2);
      if ((int)v3 != 0) {
        return 0xffffffffLL;
      }
    }
    return 0;
  }
  return 0xffffffffLL;
}

// function at 0x7fe4, read from the machine it runs on

void sub_140007fe4(void)
{

  // in the run, nobody used what it leaves in rax or xmm0 when it comes back: it is not said here
  sub_140007ebc(1);
  return;
}

// function at 0x7fec, read from the machine it runs on

void sub_140007fec(struct_90 *a1)
{

  // in the run, nobody used what it leaves in rax or xmm0 when it comes back: it is not said here
  if ((a1->f_14 & 0x2000) == 0) {
    return;
  }
  if ((a1->f_14 & 0x40) == 0) {
    return;
  }
  sub_1400075d8(a1->f_8);
  _InterlockedAnd((int *)&a1->f_14,-321);
  a1->f_8 = (_BYTE *)0x0;
  a1->f_0 = (_BYTE *)0x0;
  a1->f_10 = 0;
  return;
}

// function at 0x802c, read from the machine it runs on

void sub_14000802c(void)
{
  typedef struct {
    unsigned __int8 unknown_0[66];
    unsigned __int16 f_42;
    unsigned __int8 unknown_44[4];
    struct_92 *f_48;
    unsigned __int8 unknown_50[40];
  } LocalFrame;
  struct_92 *v1;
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
  if (v1 == (struct_92 *)0x0) {
    return;
  }
  v2 = v1->f_0;
  v3 = min(v2, 8192);
  sub_14000bddc(v3);
  v4 = dword_140020aa0;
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
            goto LABEL_1400080eb;
          }
        }
        v12 = (_BYTE *)(qword_1400206a0[v8 >> 6] + (v8 & 0x3f) * 72);
        *(__int64 *)(v12 + 40) = *v9;
        v12[56] = *v10;
      }
    }
LABEL_1400080eb:
    if (v6 - v8 == 1) {
      break;
    }
    v8++;
  }
  return;
}

// function at 0x811c, read from the machine it runs on

void sub_14000811c(void)
{
  unsigned int v1;
  __int64 v2;
  __int64 v3;
  struct_94 *v4;
  __int64 v5;
  __int64 v6;
  int v7;
  __int64 file_type;
  unsigned __int8 *v9;
  unsigned __int8 *v10;
  void **v11;
  unsigned __int8 *v12;
  unsigned __int8 *v13;
  unsigned __int8 *v14;

  // in the run, nobody used what it leaves in rax or xmm0 when it comes back: it is not said here
  v1 = 0;
  v2 = 0;
  while (true) {
    v3 = *(__int64 *)(qword_1400206a0[(int)v1 >> 6] + (unsigned __int64)(v1 & 0x3f) * 72 + 40);
    if (v3 == -2 || v3 == -1) {
      v4 = (struct_94 *)qword_1400206a0[(int)v1 >> 6];
      v4[(unsigned __int64)(v1 & 0x3f)].f_38 = 129;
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
        v9 = (_BYTE *)((__int64)v4 + (unsigned __int64)(v1 & 0x3f) * 72);
        v10 = v9 + 56;
        *v10 |= 64;
        *(__int64 *)(v9 + 40) = -2;
        v11 = (void **)(*(void **)&qword_140020318);
        if (v11 != (void **)0x0) {
          *(int *)((__int64)v11[v2] + 0x18) = -2;
        }
      }
      else {
        v4[(unsigned __int64)(v1 & 0x3f)].f_28 = v6;
        if ((unsigned __int8)v7 == 2) {
          v12 = (_BYTE *)&v4[(unsigned __int64)(v1 & 0x3f)].f_38;
          *v12 |= 64;
        }
        else {
          // never ran
          if ((unsigned __int8)v7 == 3) {
            v13 = (_BYTE *)&v4[(unsigned __int64)(v1 & 0x3f)].f_38;
            *v13 |= 8;
          }
        }
      }
    }
    else {
      // never ran
      v14 = (_BYTE *)(qword_1400206a0[(int)v1 >> 6] + (unsigned __int64)(v1 & 0x3f) * 72 + 56);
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

// function at 0x8228, read from the machine it runs on

__int64 sub_140008228(void)
{
  __int64 v1;
  unsigned __int8 v2;

  // when an exception passes through it, what it destroys is not written
  sub_14000bc38(7);
  v1 = sub_14000bddc(0);
  if ((int)v1 == 0) {
    sub_14000802c();
    sub_14000811c();
    v2 = 1;
  }
  else {
    v2 = 0;
  }
  return (unsigned __int64)sub_14000bc8c(7) & 0xffffffffffffff00ULL | (unsigned __int64)v2;
}

// function at 0x82a4, read from the machine it runs on

__int64 sub_1400082a4(unsigned __int64 a1)
{
  __int64 v1;
  __int64 v2;
  __int64 v3;
  int *v4;

  if (a1 < 0xffffffffffffffe1ULL) {
    do {
      v1 = HeapAlloc(qword_140020d30, 0, a1 == 0 ? 1 : (__int64)a1);
      if (v1 != 0) {
        return v1;
      }
      v2 = sub_140006730();
      if ((int)v2 == 0) {
        break;
      }
      v3 = sub_14000ca4c(a1 == 0 ? 1 : (__int64)a1);
    } while ((int)v3 != 0);
  }
  v4 = _errno();
  *v4 = 12;
  return 0;
}

// function at 0x897c, read from the machine it runs on

void sub_14000897c(_QWORD a1, int *a2, void **a3, int *a4)
{
  int *v1;

  // in the run, nobody used what it leaves in rax or xmm0 when it comes back: it is not said here
  // when an exception passes through it, what it destroys is not written
  sub_14000bc38(*a2);
  v1 = (int *)*(void **)((__int64)*(void **)*a3 + 0x88);
  _InterlockedExchangeAdd((int *)v1, 1);
  sub_14000bc8c(*a4);
  return;
}

// function at 0x89fc, read from the machine it runs on

void sub_1400089fc(_QWORD a1, int *a2, struct_100 *a3, struct_102 *a4)
{

  // in the run, nobody used what it leaves in rax or xmm0 when it comes back: it is not said here
  // when an exception passes through it, what it destroys is not written
  sub_14000bc38(*a2);
  sub_140008c8c(*(__int64 *)a3->f_0,*(__int64 *)*(void **)a3->f_8);
  sub_14000bc8c(a4->f_0);
  return;
}

// function at 0x8aa4, read from the machine it runs on

void sub_140008aa4(struct_104 *a1)
{
  typedef struct {
    int f_0;
    int f_4;
    struct_104 *f_8;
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
  frame.f_10 = (__int64)&qword_140020ac8;
  a1->f_28 = 1;
  frame.f_8->f_0 = &byte_140015870;
  frame.f_8->f_3a8 = 1;
  frame.f_8->f_88 = &byte_14001f4a0;
  frame.f_8->f_bc = 67;
  frame.f_8->f_1c2 = 67;
  frame.f_8->f_3a0 = 0;
  sub_14000897c(auStack_res10, auStack_res10 + 4,(void **)&frame.f_18, auStack_res10 + 2);
  sub_1400089fc(auStack_res10,(int *)&frame.f_4,(void **)&frame.f_20,&frame);
  return;
}

// function at 0x8c8c, read from the machine it runs on

void sub_140008c8c(struct_108 *a1, _QWORD a2)
{
  __int64 v1;
  struct_142 *v2;

  // in the run, nobody used what it leaves in rax or xmm0 when it comes back: it is not said here
  v1 = (__int64)a1->f_90;
  if (v1 != 0) {
    // never ran
    sub_14000c748(v1);
    v2 = a1->f_90;
    if (v2 != (*(struct_142 **)&qword_140020ac8) && ((__int64)v2 != (__int64)&off_14001f330 && v2->f_10 == 0)) {
      sub_14000c548(v2);
    }
  }
  a1->f_90 = (struct_142 *)a2;
  if (a2 == 0) {
    return;
  }
  sub_14000c4bc(a2);
  return;
}

// function at 0x8cf4, read from the machine it runs on

__int64 sub_140008cf4(void)
{
  __int64 v1;
  int v2;
  unsigned __int64 v3;
  __int64 v4;
  int v5;
  __int64 v6;

  v1 = GetLastError();
  v2 = dword_14001f328;
  if (v2 != -1) {
    v3 = sub_1400079e8(v2);
    if (v3 != 0) {
      if (v3 == -1) {
        goto LABEL_140008d29;
      }
      goto LABEL_140008d9c;
    }
    v2 = dword_14001f328;
    SECOND_GIVEN();
  }
  v4 = sub_140007a30(v2,-1LL);
  if ((int)v4 != 0) {
    // never ran
    v3 = sub_140007560(1, 968);
    v5 = dword_14001f328;
    if (v3 == 0) {
      sub_140007a30(v5, 0);
      v3 = 0;
    }
    else {
      v6 = sub_140007a30(v5, v3);
      if ((int)v6 != 0) {
        sub_140008aa4(v3);
        sub_1400075d8(0);
        goto LABEL_140008d9c;
      }
      sub_140007a30(dword_14001f328, 0);
    }
    sub_1400075d8(v3);
  }
LABEL_140008d29:
  v3 = 0;
LABEL_140008d9c:
  SetLastError((unsigned __int64)(unsigned int)v1);
  if ((-(unsigned __int64)(v3 != 0) & v3) == 0) {
    // never ran
    sub_140006d74();
  }
  return -(unsigned __int64)(v3 != 0) & v3;
}

// function at 0x8dc8, read from the machine it runs on

__int64 sub_140008dc8(void)
{
  int v1;
  __int64 v2;
  __int64 v3;
  __int64 v4;
  int v5;
  __int64 v6;

  v1 = dword_14001f328;
  if (v1 != -1) {
    v2 = sub_1400079e8(v1);
    if (v2 != 0) {
      if (v2 == -1) {
        goto LABEL_140008e69;
      }
      return v2;
    }
    v1 = dword_14001f328;
    SECOND_GIVEN();
  }
  v3 = sub_140007a30(v1,-1LL);
  if ((int)v3 != 0) {
    // never ran
    v4 = sub_140007560(1, 968);
    v5 = dword_14001f328;
    if (v4 == 0) {
      sub_140007a30(v5, 0);
      v4 = 0;
    }
    else {
      v6 = sub_140007a30(v5, v4);
      if ((int)v6 != 0) {
        sub_140008aa4(v4);
        sub_1400075d8(0);
        return v4;
      }
      sub_140007a30(dword_14001f328, 0);
    }
    sub_1400075d8(v4);
  }
LABEL_140008e69:
  sub_140006d74();
}

// function at 0x8e70, read from the machine it runs on

__int64 sub_140008e70(void)
{
  __int64 v1;
  int v2;
  unsigned __int64 v3;
  __int64 v4;
  int v5;
  __int64 v6;

  v1 = GetLastError();
  v2 = dword_14001f328;
  if (v2 != -1) {
    v3 = sub_1400079e8(v2);
    if (v3 != 0) {
      if (v3 == -1) {
        v3 = 0;
        SetLastError((unsigned __int64)(unsigned int)v1);
        return -(unsigned __int64)(v3 != 0) & v3;
      }
      SetLastError((unsigned __int64)(unsigned int)v1);
      return -(unsigned __int64)(v3 != 0) & v3;
    }
    v2 = dword_14001f328;
    SECOND_GIVEN();
  }
  v4 = sub_140007a30(v2,-1LL);
  if ((int)v4 != 0) {
    v3 = sub_140007560(1, 968);
    v5 = dword_14001f328;
    if (v3 == 0) {
      // never ran
      sub_140007a30(v5, 0);
      v3 = 0;
    }
    else {
      v6 = sub_140007a30(v5, v3);
      if ((int)v6 != 0) {
        sub_140008aa4(v3);
        sub_1400075d8(0);
        SetLastError((unsigned __int64)(unsigned int)v1);
        return -(unsigned __int64)(v3 != 0) & v3;
      }
      sub_140007a30(dword_14001f328, 0);
    }
    sub_1400075d8(v3);
  }
  v3 = 0;
  SetLastError((unsigned __int64)(unsigned int)v1);
  return -(unsigned __int64)(v3 != 0) & v3;
}

// function at 0x8f3c, read from the machine it runs on

__int64 sub_140008f3c(void)
{
  __int64 v1;
  __int64 v2;

  v1 = sub_140007958(sub_140008b74);
  dword_14001f328 = (int)v1;
  if ((int)v1 != -1) {
    v2 = sub_140008e70();
    if (v2 != 0) {
      return (unsigned __int64)v2 & 0xffffffffffffff00ULL | (unsigned __int64)1;
    }
    v1 = sub_140008f78();
  }
  return (unsigned __int64)v1 & 0xffffffffffffff00ULL | (unsigned __int64)0;
}

// function at 0x9d48, read from the machine it runs on

__int64 sub_140009d48(struct_90 *a1)
{
  int *v1;

  if (a1 != (struct_90 *)0x0) {
    return (unsigned int)a1->f_18;
  }
  v1 = _errno();
  *v1 = 22;
  sub_140007420();
  return 0xffffffffLL;
}

// function at 0x9d70, read from the machine it runs on

__int64 sub_140009d70(unsigned __int8 a1, struct_90 *a2)
{
  int v1;
  unsigned int v2;
  __int64 v3;
  unsigned int v4;
  __int64 v5;
  __int64 v6;
  int *v7;
  int *v8;

  v1 = a2->f_10 - 1;
  a2->f_10 = v1;
  if (v1 < 0) {
    sub_140009d48(a2);
    v2 = (unsigned int)a2->f_14;
    if ((v2 & 2) != 0 || (v2 & 4) != 0) {
      if ((a2->f_14 & 0x1000) == 0) {
        if ((a2->f_14 & 1) != 0) {
          // never ran
          v3 = sub_14000f9c0(a2);
          a2->f_10 = 0;
          if ((unsigned __int8)v3 == 0) {
            _InterlockedOr((int *)&a2->f_14, 16);
            return 0xffffffffLL;
          }
          a2->f_0 = a2->f_8;
          _InterlockedAnd((int *)&a2->f_14,-2);
        }
        _InterlockedOr((int *)&a2->f_14, 2);
        _InterlockedAnd((int *)&a2->f_14,-9);
        a2->f_10 = 0;
        v4 = (unsigned int)a2->f_14;
        if ((v4 & 0x40) == 0 && (v4 & 0x80) == 0 && (v4 & 0x400) == 0) {
          v5 = sub_140009da0(a2);
          if ((unsigned __int8)v5 == 0) {
            sub_140011cbc(a2);
          }
        }
        v6 = sub_14000f8dc(a1, a2);
        if ((unsigned __int8)v6 != 0) {
          return a1;
        }
      }
      else {
        // never ran
        v7 = _errno();
        *v7 = 34;
      }
    }
    else {
      // never ran
      v8 = _errno();
      *v8 = 9;
    }
    _InterlockedOr((int *)&a2->f_14, 16);
    return 0xffffffffLL;
  }
  *(_BYTE *)a2->f_0 = a1;
  a2->f_0 = (_BYTE *)((__int64)a2->f_0 + 1);
  return a1;
}

// function at 0x9da0, read from the machine it runs on

__int64 sub_140009da0(__int64 a1)
{
  __int64 v1;
  __int64 v2;

  v1 = sub_1400040f8(2);
  if (a1 != v1) {
    v1 = sub_1400040f8(1);
    if (a1 == v1) {
      v2 = sub_140009d48(a1);
      v1 = sub_14000faf4((unsigned __int64)(unsigned int)v2);
      if ((int)v1 != 0) {
        return (unsigned __int64)v1 & 0xffffffffffffff00ULL | (unsigned __int64)1;
      }
    }
    return (unsigned __int64)v1 & 0xffffffffffffff00ULL | (unsigned __int64)0;
  }
  return (unsigned __int64)v1 & 0xffffffffffffff00ULL | (unsigned __int64)1;
}

// function at 0x9de8, read from the machine it runs on

__int64 sub_140009de8(struct_90 *a1)
{
  struct_90 *v1;
  struct_90 *v2;
  __int64 *v3;
  unsigned int v4;
  __int64 v5;
  __int64 v6;
  void *v7;

  v1 = sub_140009da0(a1);
  if ((unsigned __int8)(__int64)v1 != 0) {
    // never ran
    v2 = sub_1400040f8(1);
    if (a1 == v2) {
      v3 = (__int64 *)&qword_140020ab8;
    }
    else {
      v1 = sub_1400040f8(2);
      if (a1 != v1) {
        return (unsigned __int64)v1 & 0xffffffffffffff00ULL | (unsigned __int64)0;
      }
      v3 = (__int64 *)&qword_140020ac0;
    }
    dword_140020320++;
    v4 = (unsigned int)a1->f_14;
    if ((v4 & 0x40) == 0 && (v4 & 0x80) == 0 && (v4 & 0x400) == 0) {
      _InterlockedOr((int *)&a1->f_14, 642);
      v5 = *v3;
      if (v5 == 0) {
        v6 = sub_1400082a4(4096);
        *v3 = v6;
        sub_1400075d8(0);
        v5 = *v3;
        if (v5 == 0) {
          v7 = (void *)((__int64)a1 + 0x1c);
          a1->f_10 = 2;
          a1->f_8 = (_BYTE *)v7;
          a1->f_0 = (_BYTE *)v7;
          a1->f_20 = 2;
          return (unsigned __int64)v5 & 0xffffffffffffff00ULL | (unsigned __int64)1;
        }
      }
      a1->f_8 = (_BYTE *)v5;
      v5 = *v3;
      a1->f_0 = (_BYTE *)v5;
      a1->f_10 = 4096;
      a1->f_20 = 4096;
      return (unsigned __int64)v5 & 0xffffffffffffff00ULL | (unsigned __int64)1;
    }
    v1 = (struct_90 *)(unsigned __int64)v4;
  }
  return (unsigned __int64)v1 & 0xffffffffffffff00ULL | (unsigned __int64)0;
}

// function at 0x9eb0, read from the machine it runs on

void sub_140009eb0(unsigned __int8 a1, struct_90 *a2)
{

  // in the run, nobody used what it leaves in rax or xmm0 when it comes back: it is not said here
  if (a1 == 0) {
    return;
  }
  if ((a2->f_14 & 0x200) != 0) {
    // never ran
    sub_140007f1c(a2);
    _InterlockedAnd((int *)&a2->f_14,-641);
    a2->f_20 = 0;
    a2->f_8 = (_BYTE *)0x0;
    a2->f_0 = (_BYTE *)0x0;
  }
  return;
}

// function at 0xa8b0, read from the machine it runs on

void sub_14000a8b0(_WORD *a1, struct_109 *a2, unsigned int a3)
{
  __int64 v1;
  unsigned __int64 v2;
  __int64 v3;
  __int64 v4;
  __int64 error_code;
  int *v6;

  // in the run, nobody used what it leaves in rax or xmm0 when it comes back: it is not said here
  if (a1 != (_WORD *)0x0) {
    if (*a1 != 0) {
      v1 = sub_14000b62c((unsigned __int64)a3, 0, a1,-1, 0LL, 0LL, 0LL, 0LL);
      if ((int)v1 != 0) {
        v2 = (unsigned __int64)a2->f_18;
        if (v2 < (int)v1) {
          // never ran
          if (a2->f_28 == 0) {
            goto LABEL_14000a900;
          }
          a2->f_28 = 0;
          goto LABEL_14000a900;
        }
        v3 = sub_14000b62c((unsigned __int64)a3, 0, a1,-1, a2->f_10,(unsigned __int64)(unsigned int)v2, 0LL, 0LL);
        if ((int)v3 != 0) {
          v4 = (int)v3;
          a2->f_20 = v4 - 1;
          return;
        }
      }
      error_code = GetLastError();
      sub_1400074d0((int)error_code);
      _errno();
      return;
    }
    if (a2->f_18 != 0) {
      // never ran
      *(_BYTE *)a2->f_10 = 0;
      a2->f_20 = 0;
      return;
    }
    if (a2->f_28 != 0) {
      // never ran
      a2->f_28 = 0;
    }
LABEL_14000a900:
    v6 = _errno();
    *v6 = 34;
    a2->f_28 = 0;
    a2->f_18 = 0;
    return;
  }
  if (a2->f_28 != 0) {
    // never ran
    a2->f_28 = 0;
  }
  a2->f_10 = (_BYTE *)0x0;
  a2->f_18 = 0;
  a2->f_20 = 0;
  return;
}

// function at 0xa9c4, read from the machine it runs on

void sub_14000a9c4(_QWORD a1, _QWORD a2, unsigned int a3)
{
  typedef struct {
    unsigned __int8 unknown_0[32];
    struct_112 *f_20;
    struct_111 *f_28;
    unsigned __int8 unknown_30[8];
    unsigned __int8 f_38;
    unsigned __int8 unknown_39[7];
    __int64 f_40;
    __int64 f_48;
    __int64 f_50;
    __int64 f_58;
    __int64 f_60;
    unsigned __int8 f_68;
    unsigned __int8 unknown_69[535];
    __int64 f_280;
    unsigned __int8 unknown_288[16];
  } LocalFrame;
  __int64 length;
  __int64 error_code;
  int *v3;
  int v4;
  __int64 v5;
  int *v6;
  int *v7;
  LocalFrame frame;

  // in the run, nobody used what it leaves in rax or xmm0 when it comes back: it is not said here
  frame.f_280 = qword_14001f178 ^ (__int64)&frame;
  length = GetModuleFileNameW(a1,(__int64)&frame + 0x70, 261);
  if ((int)length == 0) {
    // never ran
    error_code = GetLastError();
    sub_1400074d0((int)error_code);
    return;
  }
  frame.f_60 = 0;
  frame.f_40 = a2;
  frame.f_48 = a3;
  frame.f_58 = a3;
  frame.f_50 = a2;
  frame.f_68 = 0;
  sub_14000440c((void **)&frame.f_20, 0);
  if (frame.f_28->f_c == 65001) {
    // never ran
    if (frame.f_38 != 0) {
      v3 = (int *)&frame.f_20->f_3a8;
      *v3 &= 0xfffffffdU;
    }
    v4 = 65001;
  }
  else {
    v5 = sub_140007840();
    if ((int)v5 == 0) {
      // never ran
      if (frame.f_38 != (unsigned __int8)v5) {
        v6 = (int *)&frame.f_20->f_3a8;
        *v6 &= 0xfffffffdU;
      }
      v4 = 1;
    }
    else {
      // never ran
      if (frame.f_38 != 0) {
        v7 = (int *)&frame.f_20->f_3a8;
        *v7 &= 0xfffffffdU;
      }
      v4 = 0;
    }
  }
  sub_14000a8b0((__int64)&frame + 0x70,(__int64 *)&frame.f_40, v4);
  return;
}

// function at 0xaae4, read from the machine it runs on

void sub_14000aae4(_QWORD a1, int *a2, struct_113 *a3, int *a4)
{
  struct_115 *v1;
  struct_116 *v2;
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
  int *v13;
  struct_115 *v14;
  __int64 *v15;
  __int64 *v16;
  __int64 v17;
  __int64 v18;
  __int64 v19;
  __int64 v20;
  __int64 v21;
  __int64 v22;
  __int64 v23;
  __int64 v24;
  __int64 v25;
  int *v26;
  struct_115 *v27;
  int v28;
  __int64 *v29;
  struct_115 *v30;

  // in the run, nobody used what it leaves in rax or xmm0 when it comes back: it is not said here
  // when an exception passes through it, what it destroys is not written
  sub_14000bc38(*a2);
  v1 = *(void **)((__int64)*(void **)a3->f_0 + 0x88);
  v2 = off_140020ad0;
  if (v2 != (struct_116 *)0x0) {
    if ((__int64)v1 != -24) {
      v3 = (_BYTE *)&v1->f_18;
      for (v4 = 2; v4 != 0; v4--) {
        v5 = *(__int64 *)(v3 + 8);
        v2->f_0 = *(__int64 *)v3;
        v2->f_8 = v5;
        v6 = *(__int64 *)(v3 + 24);
        v2->f_10 = *(__int64 *)(v3 + 16);
        v2->f_18 = v6;
        v7 = *(__int64 *)(v3 + 40);
        v2->f_20 = *(__int64 *)(v3 + 32);
        v2->f_28 = v7;
        v8 = *(__int64 *)(v3 + 56);
        v2->f_30 = *(__int64 *)(v3 + 48);
        v2->f_38 = v8;
        v9 = *(__int64 *)(v3 + 72);
        v2->f_40 = *(__int64 *)(v3 + 64);
        v2->f_48 = v9;
        v10 = *(__int64 *)(v3 + 88);
        v2->f_50 = *(__int64 *)(v3 + 80);
        v2->f_58 = v10;
        v11 = *(__int64 *)(v3 + 104);
        v2->f_60 = *(__int64 *)(v3 + 96);
        v2->f_68 = v11;
        v12 = *(__int64 *)(v3 + 120);
        v2->f_70 = *(__int64 *)(v3 + 112);
        v2->f_78 = v12;
        v3 += 128;
        v2 = (struct_116 *)&v2->f_80;
      }
      *(_BYTE *)v2 = *v3;
      goto LABEL_14000aba7;
    }
    sub_1400035f0(v2, 0, 257, 0);
  }
  v13 = _errno();
  *v13 = 22;
  sub_140007420();
LABEL_14000aba7:
  v14 = *(void **)((__int64)*(void **)a3->f_0 + 0x88);
  v15 = (__int64 *)off_140020ad8;
  if (v15 != (__int64 *)0x0) {
    if ((__int64)v14 != -281) {
      v16 = (__int64 *)&v14->f_119;
      for (v17 = 2; v17 != 0; v17--) {
        v18 = v16[1];
        *v15 = *v16;
        v15[1] = v18;
        v19 = v16[3];
        v15[2] = v16[2];
        v15[3] = v19;
        v20 = v16[5];
        v15[4] = v16[4];
        v15[5] = v20;
        v21 = v16[7];
        v15[6] = v16[6];
        v15[7] = v21;
        v22 = v16[9];
        v15[8] = v16[8];
        v15[9] = v22;
        v23 = v16[11];
        v15[10] = v16[10];
        v15[11] = v23;
        v24 = v16[13];
        v15[12] = v16[12];
        v15[13] = v24;
        v25 = v16[15];
        v15[14] = v16[14];
        v15[15] = v25;
        v16 += 16;
        v15 += 16;
      }
      goto LABEL_14000ac34;
    }
    sub_1400035f0(v15, 0, 256, 0);
  }
  v26 = _errno();
  *v26 = 22;
  sub_140007420();
LABEL_14000ac34:
  v27 = *(void **)*(void **)a3->f_8;
  v28 = _InterlockedExchangeAdd((int *)&v27->f_0,-1);
  if (v28 == 1) {
    // never ran
    v29 = (__int64 *)*(void **)a3->f_8;
    if (*v29 != (__int64)&byte_14001f4a0) {
      sub_1400075d8(*v29);
    }
  }
  *(__int64 *)*(void **)a3->f_8 = *(__int64 *)((__int64)*(void **)a3->f_0 + 0x88);
  v30 = *(void **)((__int64)*(void **)a3->f_0 + 0x88);
  _InterlockedExchangeAdd((int *)&v30->f_0, 1);
  sub_14000bc8c(*a4);
  return;
}

// function at 0xaca0, read from the machine it runs on

__int64 sub_14000aca0(unsigned int a1)
{
  __int64 code_page;
  __int64 code_page2;
  int *v3;
  struct_117 var_28;

  sub_14000440c(&var_28, 0);
  dword_140020ae8 = 0;
  if (a1 == -2) {
    dword_140020ae8 = 1;
    code_page = GetOEMCP();
    a1 = (int)code_page;
  }
  else if (a1 != -3) {
    // never ran
    if (a1 == -4) {
      dword_140020ae8 = 1;
      a1 = var_28.f_8->f_c;
    }
  }
  else {
    dword_140020ae8 = 1;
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

// function at 0xadb0, read from the machine it runs on

void sub_14000adb0(struct_129 *a1)
{
  unsigned __int8 *v1;
  unsigned int v2;
  __int64 v3;
  unsigned __int8 *v4;
  unsigned int v5;
  unsigned __int8 *v6;
  unsigned __int8 v7;
  unsigned int v8;
  int v9;
  __int64 v10;
  int v11;
  __int64 v12;
  __int64 v13;
  unsigned __int8 *v14;
  unsigned __int8 v15;
  unsigned __int8 *v16;
  unsigned __int8 *v17;
  __int64 v18;
  unsigned __int8 *v19;
  unsigned __int8 v20;
  unsigned __int8 *v21;
  _BYTE var_788 [1928];

  // in the run, nobody used what it leaves in rax or xmm0 when it comes back: it is not said here
  v1 = (_BYTE *)((__int64)var_788 + 0x70);
  *(__int64 *)((__int64)var_788 + 0x770) = qword_14001f178 ^ (__int64)var_788;
  v2 = (unsigned int)a1->f_4;
  if (v2 != 65001) {
    v3 = GetCPInfo((unsigned __int64)v2,(__int64)var_788 + 0x50);
    if ((int)v3 != 0) {
      v4 = v1;
      v5 = 0;
      while (true) {
        *v4 = (unsigned __int8)v5;
        if (v5 + 1 >= 256) {
          break;
        }
        v4++;
        v5++;
      }
      *(_BYTE *)((__int64)var_788 + 0x70) = ' ';
      for (v6 = (_BYTE *)((__int64)var_788 + 0x56); *v6 != 0; v6 += 2) {
        // never ran
        v7 = v6[1];
        for (v8 = *v6; v7 >= v8; v8++) {
          if (v8 >= 256) {
            goto LABEL_14000ae41;
          }
          *(_BYTE *)((unsigned __int64)v8 + (__int64)var_788 + 112) = ' ';
        }
LABEL_14000ae41:
        ;
      }
      v9 = a1->f_4;
      *(int *)((__int64)var_788 + 0x30) = 0;
      *(int *)((__int64)var_788 + 0x28) = v9;
      *(__int64 *)((__int64)var_788 + 0x20) = (__int64)var_788 + 0x370;
      sub_14000c32c(0, 1, v1, 256,(__int64)var_788 + 0x370,(int)*(__int64 *)((__int64)var_788 + 0x28),(int)*(__int64 *)((__int64)var_788 + 0x30));
      *(int *)((__int64)var_788 + 0x40) = 0;
      v10 = a1->f_220;
      *(int *)((__int64)var_788 + 0x38) = a1->f_4;
      *(int *)((__int64)var_788 + 0x30) = 256;
      *(__int64 *)((__int64)var_788 + 0x28) = (__int64)var_788 + 0x170;
      *(int *)((__int64)var_788 + 0x20) = 256;
      sub_1400107fc(0, v10, 256, v1, 256,(__int64)var_788 + 0x170, 256,(int)*(__int64 *)((__int64)var_788 + 0x38),(int)*(__int64 *)((__int64)var_788 + 0x40));
      *(int *)((__int64)var_788 + 0x40) = 0;
      v11 = a1->f_4;
      v12 = a1->f_220;
      *(int *)((__int64)var_788 + 0x38) = v11;
      *(int *)((__int64)var_788 + 0x30) = 256;
      *(__int64 *)((__int64)var_788 + 0x28) = (__int64)var_788 + 0x270;
      *(int *)((__int64)var_788 + 0x20) = 256;
      sub_1400107fc(0, v12, 512, v1, 256,(__int64)var_788 + 0x270, 256, v11, 0);
      for (v13 = 1; -v13 != -257; v13++) {
        v14 = (_BYTE *)((__int64)var_788 + v13 * 2 + 878);
        if ((unsigned __int8)(*v14 & 1) == 0) {
          if ((unsigned __int8)(*v14 & 2) == 0) {
            v15 = 0;
          }
          else {
            v16 = (_BYTE *)&a1->f_18[v13];
            *v16 |= 32;
            v15 = *(_BYTE *)(v13 + (__int64)var_788 + 623);
          }
        }
        else {
          v17 = (_BYTE *)&a1->f_18[v13];
          *v17 |= 16;
          v15 = *(_BYTE *)(v13 + (__int64)var_788 + 367);
        }
        a1->f_118[v13] = v15;
      }
      return;
    }
  }
  v18 = 1;
  while (true) {
    // never ran
    if ((unsigned int)v18 >= 66 && (unsigned int)v18 <= 91) {
      v19 = (_BYTE *)&a1->f_18[v18];
      *v19 |= 16;
      v20 = (unsigned __int8)((int)v18 + 31);
    }
    else if ((unsigned int)v18 >= 98 && (unsigned int)v18 <= 123) {
      v21 = (_BYTE *)&a1->f_18[v18];
      *v21 |= 32;
      v20 = (unsigned __int8)((int)v18 - 33);
    }
    else {
      v20 = 0;
    }
    a1->f_118[v18] = v20;
    if ((unsigned int)v18 >= 256) {
      break;
    }
    v18++;
  }
  return;
}

// function at 0xaf94, read from the machine it runs on

__int64 sub_14000af94(int a1, unsigned __int8 a2, ...)
{
  typedef struct {
    unsigned __int8 unknown_0[4];
    int f_4;
    int f_8;
    unsigned __int8 unknown_c[4];
    __int64 f_10;
    void **f_18;
    unsigned __int8 unknown_20[24];
  } LocalFrame;
  __int64 v1;
  __int64 v2;
  __int64 v3;
  struct_126 *v4;
  struct_125 *v5;
  struct_126 *v6;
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
  int *v19;
  int v20;
  __int64 v21;
  unsigned int v22;
  int *v23;
  LocalFrame frame;
  char *arguments;

  va_start(arguments, a2);
  v1 = *(__int64 *)arguments;
  v2 = *(__int64 *)(arguments + 8);
  sub_14000b154(v1, v2);
  v3 = sub_14000aca0(a1);
  if ((int)v3 == *(int *)((__int64)*(void **)((__int64)*(void **)arguments + 0x88) + 4)) {
    return 0;
  }
  v4 = sub_1400082a4(552);
  if (v4 != (struct_126 *)0x0) {
    v5 = *(void **)((__int64)*(void **)arguments + 0x88);
    v6 = v4;
    for (v7 = 4; v7 != 0; v7--) {
      v8 = v5->f_8;
      *(__int64 *)v6 = v5->f_0;
      v6->f_8 = v8;
      v9 = v5->f_18;
      v6->f_10 = v5->f_10;
      v6->f_18 = v9;
      v10 = v5->f_28;
      v6->f_20 = v5->f_20;
      v6->f_28 = v10;
      v11 = v5->f_38;
      v6->f_30 = v5->f_30;
      v6->f_38 = v11;
      v12 = v5->f_48;
      v6->f_40 = v5->f_40;
      v6->f_48 = v12;
      v13 = v5->f_58;
      v6->f_50 = v5->f_50;
      v6->f_58 = v13;
      v14 = v5->f_68;
      v6->f_60 = v5->f_60;
      v6->f_68 = v14;
      v15 = v5->f_78;
      v6->f_70 = v5->f_70;
      v6->f_78 = v15;
      v5 = (struct_125 *)&v5->f_80;
      v6 = (struct_126 *)&v6->f_80;
    }
    v16 = v5->f_8;
    *(__int64 *)v6 = v5->f_0;
    v6->f_8 = v16;
    v17 = v5->f_18;
    v6->f_10 = v5->f_10;
    v6->f_18 = v17;
    v6->f_20 = v5->f_20;
    v4->f_0 = 0;
    v18 = sub_14000b288((int)v3, v4);
    if ((int)v18 != -1) {
      if (a2 == 0) {
        // never ran
        sub_140006688();
      }
      v19 = (int *)*(void **)((__int64)*(void **)arguments + 0x88);
      v20 = _InterlockedExchangeAdd((int *)v19,-1);
      if (v20 == 1) {
        v21 = *(__int64 *)((__int64)*(void **)arguments + 0x88);
        if (v21 != (__int64)&byte_14001f4a0) {
          // never ran
          sub_1400075d8(v21);
        }
      }
      v4->f_0 = 1;
      *(void **)((__int64)*(void **)arguments + 0x88) = (void *)v4;
      if ((dword_14001fa80 & *(int *)((__int64)*(void **)arguments + 0x3a8)) == 0) {
        frame.f_10 = (__int64)arguments;
        frame.f_18 = (void **)(arguments + 8);
        frame.f_4 = 5;
        frame.f_8 = 5;
        sub_14000aae4(&frame,(__int64)&frame + 8,(__int64)&frame + 0x10,(__int64)&frame + 4);
        if (a2 == 0) {
          v4 = (struct_126 *)0x0;
          v22 = (int)v18;
          sub_1400075d8(v4);
          return v22;
        }
        qword_14001f490 = *(__int64 *)*(void **)(arguments + 8);
        v4 = (struct_126 *)0x0;
        v22 = (int)v18;
        sub_1400075d8(v4);
        return v22;
      }
      v4 = (struct_126 *)0x0;
      v22 = (int)v18;
      sub_1400075d8(v4);
      return v22;
    }
    v23 = _errno();
    *v23 = 22;
  }
  v22 = 0xffffffffU;
  sub_1400075d8(v4);
  return v22;
}

// function at 0xb154, read from the machine it runs on

__int64 sub_14000b154(struct_127 *a1, void **a2)
{
  int *v1;
  int v2;

  // when an exception passes through it, what it destroys is not written
  if ((a1->f_3a8 & dword_14001fa80) != 0) {
    // never ran
    if (a1->f_90 != 0) {
      v1 = (int *)a1->f_88;
      goto LABEL_14000b1ee;
    }
  }
  sub_14000bc38(5);
  v1 = (int *)a1->f_88;
  if (v1 != *a2) {
    // never ran
    if (v1 != (int *)0x0) {
      v2 = _InterlockedExchangeAdd((int *)v1,-1);
      if (v2 == 1 && (__int64)v1 != (__int64)&byte_14001f4a0) {
        sub_1400075d8(v1);
      }
    }
    v1 = (int *)*a2;
    a1->f_88 = (void *)v1;
    _InterlockedExchangeAdd((int *)v1, 1);
  }
  sub_14000bc8c(5);
LABEL_14000b1ee:
  if (v1 == (int *)0x0) {
    // never ran
    sub_140006d74();
  }
  return (__int64)v1;
}

// function at 0xb20c, read from the machine it runs on

__int64 sub_14000b20c(void)
{
  __int64 v1;
  __int64 v2;

  if (byte_140020aec != 0) {
    return 1;
  }
  (*(__int64 *)&off_140020ad8) = (__int64)&byte_14001f7e0;
  qword_140020ae0[0] = (__int64)&byte_14001f4a0;
  (*(__int64 *)&off_140020ad0) = (__int64)&byte_14001f6d0;
  v1 = sub_140008dc8();
  v2 = sub_14000af94(-3, 1, v1,&qword_140020ae0);
  byte_140020aec = 1;
  return (unsigned __int64)v2 & 0xffffffffffffff00ULL | (unsigned __int64)1;
}

// function at 0xb288, read from the machine it runs on

__int64 sub_14000b288(int a1, struct_129 *a2)
{
  typedef struct {
    unsigned __int8 unknown_0[32];
    int f_20;
    unsigned __int8 unknown_24[20];
    __int64 f_38;
    unsigned __int8 unknown_40[56];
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
  int v17;
  __int64 v18;
  unsigned __int8 *v19;
  unsigned __int8 *v20;
  unsigned __int8 v21;
  unsigned int v22;
  unsigned int v23;
  unsigned __int8 *v24;
  __int64 v25;
  unsigned __int16 *v26;
  __int64 v27;
  LocalFrame frame;

  frame.f_38 = qword_14001f178 ^ (__int64)&frame;
  v1 = sub_14000aca0(a1);
  if ((int)v1 != 0) {
    v2 = (int *)&dword_14001f8f0;
    v3 = 0;
    while (*v2 != (int)v1) {
      if (v3 + 1 >= 5) {
        if ((int)v1 != 65000) {
          v4 = IsValidCodePage((unsigned __int64)(unsigned __int16)v1);
          if ((int)v4 != 0) {
            if ((int)v1 == 65001) {
              // never ran
              *(__int64 *)((__int64)a2 + 4) = 65001;
              a2->f_220 = 0;
              *(int *)((__int64)a2 + 0x18) = 0;
              a2->f_1c = 0;
            }
            else {
              v5 = GetCPInfo((unsigned __int64)(unsigned int)v1,(int *)&frame.f_20);
              if ((int)v5 == 0) {
                if (dword_140020ae8 == 0) {
                  return 0xffffffffLL;
                }
                sub_14000ad20(a2, 0, 0, 0.0);
                return 0;
              }
              sub_1400035f0((void *)a2->f_18, 0, 257, 0);
              v6 = frame.f_20;
              a2->f_4 = (int)v1;
              a2->f_220 = 0;
              if (v6 == 2) {
                // never ran
                v7 = (_BYTE *)((__int64)&frame + 0x26);
                while (*v7 != 0) {
                  if (v7[1] == 0) {
                    goto LABEL_14000b3aa;
                  }
                  v8 = v7[1];
                  v9 = *v7;
                  if (v8 >= v9) {
                    v10 = (unsigned __int64)((unsigned int)v8 - (unsigned int)v9 + 1);
                    v11 = (unsigned int)v9 + 1;
                    while (true) {
                      v12 = (_BYTE *)&a2->f_18[(unsigned __int64)v11];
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
LABEL_14000b3aa:
                v13 = (_BYTE *)&a2->f_1a;
                for (v14 = 254; v14 != 0; v14--) {
                  *v13 |= 8;
                  v13++;
                }
                v15 = a2->f_4;
                if (v15 == 932) {
                  v16 = (__int64)&byte_140016920;
                }
                else if (v15 == 936) {
                  v16 = (__int64)&byte_140016930;
                }
                else if (v15 == 949) {
                  v16 = (__int64)&byte_140016940;
                }
                else if (v15 == 950) {
                  v16 = (__int64)&byte_140016950;
                }
                else {
                  v16 = 0;
                }
                a2->f_220 = v16;
                v17 = 1;
              }
              else {
                v17 = 0;
              }
              a2->f_8 = v17;
            }
            memset((__int64)a2 + 0xc, 0, 12);
            goto LABEL_14000b32b;
          }
        }
        return 0xffffffffLL;
      }
      v2 += 12;
      v3++;
    }
    sub_1400035f0((void *)a2->f_18, 0, 257, 0);
    v18 = (__int64)v3 * 48;
    for (v19 = (_BYTE *)&byte_14001f8e0; -(__int64)v19 != -(__int64)&unk_14001f8e4; v19++) {
      // never ran
      v20 = (_BYTE *)(v18 + (__int64)v19 * 8 - 0x8c00dce00LL);
      while (*v20 != 0) {
        if (v20[1] == 0) {
          goto LABEL_14000b49b;
        }
        v21 = *v20;
        if (v20[1] >= v21) {
          v22 = v21;
          for (v23 = v22 + 1; v23 < 257; v23++) {
            v24 = (_BYTE *)&a2->f_18[(unsigned __int64)v23];
            *v24 |= *v19;
            if ((unsigned int)v20[1] < v22 + 1) {
              break;
            }
            v22++;
          }
        }
        v20 += 2;
      }
LABEL_14000b49b:
      ;
    }
    a2->f_4 = (int)v1;
    a2->f_8 = 1;
    if ((int)v1 == 932) {
      v25 = (__int64)&byte_140016920;
    }
    else if ((int)v1 == 936) {
      v25 = (__int64)&byte_140016930;
    }
    else if ((int)v1 == 949) {
      v25 = (__int64)&byte_140016940;
    }
    else if ((int)v1 == 950) {
      v25 = (__int64)&byte_140016950;
    }
    else {
      v25 = 0;
    }
    a2->f_220 = v25;
    v26 = (_WORD *)&a2->f_c;
    for (v27 = 6; v27 != 0; v27--) {
      // never ran
      *v26 = *(_WORD *)(v18 - (__int64)a2 + (__int64)v26 + (__int64)&word_14001f8e8);
      v26++;
    }
LABEL_14000b32b:
    sub_14000adb0(a2);
    return 0;
  }
  sub_14000ad20(a2, 0, 0, 0.0);
  return 0;
}

// function at 0xb544, read from the machine it runs on

__int64 sub_14000b544(_QWORD a1, unsigned __int8 a2, unsigned int a3, unsigned __int8 a4)
{
  unsigned int v1;
  int *v2;
  struct_130 var_28;

  sub_14000440c(&var_28, a1);
  if ((unsigned __int8)(*(_BYTE *)((unsigned __int64)a2 + (__int64)var_28.f_10 + 25) & a4) == 0) {
    // never ran
    if (a3 == 0) {
      v1 = 0;
    }
    else {
      v1 = *(_WORD *)((__int64)*(void **)var_28.f_8 + (unsigned __int64)a2 * 2) & a3;
    }
    if (v1 == 0) {
      goto LABEL_14000b596;
    }
  }
  v1 = 1;
LABEL_14000b596:
  if (var_28.f_18 == 0) {
    return v1;
  }
  v2 = (int *)&var_28.f_0->f_3a8;
  *v2 &= 0xfffffffdU;
  return v1;
}

// function at 0xb5bc, read from the machine it runs on

__int64 sub_14000b5bc(unsigned __int8 a1)
{

  return sub_14000b544(0, a1, 0, 4);
}

// function at 0xb5d0, read from the machine it runs on

__int64 sub_14000b5d0(__int64 a1, unsigned __int64 a2, _QWORD a3, _QWORD a4, _QWORD a5, _QWORD a6)
{

  if ((unsigned int)a1 >= 50230) {
    // never ran
    if ((int)a1 != 54936) {
      if ((unsigned int)a1 < 57002) {
        return MultiByteToWideChar(a1, a2, a3, a4, a5, a6);
      }
      if ((unsigned int)a1 < 57012) {
        a2 = 0;
        return MultiByteToWideChar(a1, a2, a3, a4, a5, a6);
      }
      if ((int)a1 == 65000) {
        a2 = 0;
        return MultiByteToWideChar(a1, a2, a3, a4, a5, a6);
      }
      if ((int)a1 != 65001) {
        return MultiByteToWideChar(a1, a2, a3, a4, a5, a6);
      }
    }
    a2 &= 8;
    return MultiByteToWideChar(a1, a2, a3, a4, a5, a6);
  }
  if ((unsigned int)a1 >= 50220 && (unsigned int)a1 <= 50229 && (unsigned __int8)(679 >> (unsigned __int8)((int)a1 - 50220 & 0x1f) & 1) != 0) {
    a2 = 0;
    return MultiByteToWideChar(a1, a2, a3, a4, a5, a6);
  }
  if ((int)a1 != 42) {
    return MultiByteToWideChar(a1, a2, a3, a4, a5, a6);
  }
  a2 = 0;
  return MultiByteToWideChar(a1, a2, a3, a4, a5, a6);
}

// function at 0xb62c, read from the machine it runs on

__int64 sub_14000b62c(__int64 a1, unsigned int a2, _QWORD a3, unsigned int a4, _QWORD a5, _QWORD a6, __int64 a7, int *a8)
{
  unsigned __int8 v1;
  unsigned int v2;
  unsigned __int8 v3;
  __int64 length;

  if ((unsigned int)a1 < 50230) {
    if ((unsigned int)a1 >= 50220 && (unsigned int)a1 <= 50229 && (unsigned __int8)(679 >> (unsigned __int8)((int)a1 - 50220 & 0x1f) & 1) != 0) {
      goto LABEL_14000b699;
    }
    v1 = (int)a1 == 42;
  }
  else {
    // never ran
    if ((int)a1 == 54936) {
      goto LABEL_14000b699;
    }
    if ((unsigned int)a1 < 57002) {
      goto LABEL_14000b693;
    }
    if ((unsigned int)a1 < 57012) {
      goto LABEL_14000b699;
    }
    if ((int)a1 == 65000) {
      goto LABEL_14000b699;
    }
    v1 = (int)a1 == 65001;
  }
  if (v1 == 0) {
    goto LABEL_14000b693;
  }
LABEL_14000b699:
  v2 = 0;
  goto LABEL_14000b69b;
LABEL_14000b693:
  v2 = a2 & 0xffffff7fU;
LABEL_14000b69b:
  if ((int)a1 == 65000 || (int)a1 == 65001) {
    // never ran
    if (a8 != (int *)0x0) {
      *a8 = 0;
    }
  }
  v3 = (int)a1 == 65000 || (int)a1 == 65001;
  length = WideCharToMultiByte(a1,(unsigned __int64)v2, a3,(unsigned __int64)a4, a5, a6, v3 ? 0 : a7, v3 ? 0 : (__int64)a8);
  return length;
}

// function at 0xb6dc, read from the machine it runs on

__int64 sub_14000b6dc(void)
{
  unsigned __int16 *v1;
  unsigned __int16 *v2;
  __int64 v3;
  __int64 v4;
  void *v5;
  __int64 v6;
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
    v4 = sub_14000b62c(0, 0, v1,(int)((__int64)v2 - (__int64)v1 + 2 >> 1), 0LL, 0LL, 0LL, 0LL);
    if ((int)v4 != 0) {
      v5 = malloc((__int64)(int)v4);
      if (v5 != (void *)0x0) {
        v6 = sub_14000b62c(0, 0, v1,(int)((__int64)v2 - (__int64)v1 + 2 >> 1), v5,(unsigned __int64)(unsigned int)v4, 0LL, 0LL);
        if ((int)v6 != 0) {
          v7 = v5;
          v5 = (void *)0x0;
          goto LABEL_14000b7a4;
        }
      }
      v7 = (void *)0x0;
LABEL_14000b7a4:
      free(v5);
      goto LABEL_14000b7b1;
    }
  }
  v7 = (void *)0x0;
LABEL_14000b7b1:
  if (v1 == (_WORD *)0x0) {
    return (__int64)v7;
  }
  FreeEnvironmentStringsW(v1);
  return (__int64)v7;
}

// function at 0xbbf0, read from the machine it runs on

__int64 sub_14000bbf0(void)
{
  unsigned int v1;
  __int64 v2;

  v1 = 0;
  while (true) {
    v2 = sub_140007a84((unsigned __int64)v1 * 40 + (__int64)&byte_140020af0, 4000, 0);
    if ((int)v2 == 0) {
      break;
    }
    dword_140020d20++;
    v1++;
    if (v1 >= 14) {
      return (unsigned __int64)v2 & 0xffffffffffffff00ULL | (unsigned __int64)1;
    }
  }
  return (unsigned __int64)sub_14000bc54() & 0xffffffffffffff00ULL | (unsigned __int64)0;
}

// function at 0xbc38, read from the machine it runs on

void sub_14000bc38(int a1)
{

  // in the run, nobody used what it leaves in rax or xmm0 when it comes back: it is not said here
  EnterCriticalSection((__int64)a1 * 40 + (__int64)&byte_140020af0);
  return;
}

// function at 0xbc8c, read from the machine it runs on

__int64 sub_14000bc8c(int a1)
{

  return LeaveCriticalSection((__int64)a1 * 40 + (__int64)&byte_140020af0);
}

// function at 0xbca8, read from the machine it runs on

__int64 sub_14000bca8(void)
{
  int auStack_res8 [8];

  auStack_res8[0] = 0;
  if (*(int *)((__int64)*(void **)(__readgsqword(96) + 32) + 8) >= 0) {
    sub_1400077f0(auStack_res8);
    if (auStack_res8[0] == 1) {
      return 0;
    }
  }
  return 1;
}

// function at 0xbce4, read from the machine it runs on

struct_133 * sub_14000bce4(void)
{
  struct_133 *v1;
  unsigned __int8 *v2;
  unsigned __int8 *v3;
  unsigned int v4;

  v1 = sub_140007560(64, 72);
  if (v1 == (struct_133 *)0x0) {
    v1 = (struct_133 *)0x0;
  }
  else {
    v2 = (_BYTE *)&v1->f_30;
    while ((__int64)(v2 - 48) != (__int64)v1 + 0x1200) {
      sub_140007a84((struct_133 *)(v2 - 48), 4000, 0);
      *(__int64 *)(v2 - 8) = -1;
      v2[13] &= 248;
      *(__int64 *)v2 = 0;
      *(int *)(v2 + 8) = 0xa0a0000;
      v2[12] = 10;
      v3 = v2 + 14;
      v4 = 0;
      while (true) {
        *v3 = 0;
        if (v4 + 1 >= 5) {
          v2 += 72;
          break;
        }
        v3++;
        v4++;
      }
    }
  }
  sub_1400075d8(0);
  return v1;
}

// function at 0xbddc, read from the machine it runs on

__int64 sub_14000bddc(int a1)
{
  __int64 v1;
  int v2;
  __int64 v3;
  unsigned __int8 v4;
  int *v5;

  // when an exception passes through it, what it destroys is not written
  if ((unsigned int)a1 < 8192) {
    sub_14000bc38(7);
    v1 = 0;
    v2 = dword_140020aa0;
    while (a1 >= v2) {
      if (qword_1400206a0[v1] == 0) {
        v3 = sub_14000bce4();
        qword_1400206a0[v1] = v3;
        if (v3 == 0) {
          v4 = 12;
          sub_14000bc8c(7);
          return v4;
        }
        v2 = dword_140020aa0 + 64;
        dword_140020aa0 = v2;
      }
      v1++;
    }
    v4 = 0;
    sub_14000bc8c(7);
    return v4;
  }
  v5 = _errno();
  *v5 = 9;
  sub_140007420();
  return 9;
}

// function at 0xbe84, read from the machine it runs on

void sub_14000be84(unsigned __int64 a1)
{

  // in the run, nobody used what it leaves in rax or xmm0 when it comes back: it is not said here
  EnterCriticalSection(qword_1400206a0[(int)a1 >> 6] + (a1 & 0x3f) * 72);
  return;
}

// function at 0xbeac, read from the machine it runs on

void sub_14000beac(unsigned __int64 a1)
{

  // in the run, nobody used what it leaves in rax or xmm0 when it comes back: it is not said here
  LeaveCriticalSection(qword_1400206a0[(int)a1 >> 6] + (a1 & 0x3f) * 72);
  return;
}

// function at 0xc32c, read from the machine it runs on

__int64 sub_14000c32c(_QWORD a1, unsigned int a2, _QWORD a3, unsigned int a4, _QWORD a5, unsigned int a6, int a7)
{
  typedef struct {
    struct_141 *f_0;
    struct_140 *f_8;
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

  frame.f_20 = qword_14001f178 ^ (__int64)&frame;
  sub_14000440c(&frame, a1);
  if (a6 == 0) {
    // never ran
    a6 = frame.f_8->f_c;
  }
  v1 = sub_14000b5d0((unsigned __int64)a6,(unsigned __int64)(((unsigned int)(a7 != 0) << 3) + 1), a3,(unsigned __int64)a4, 0LL, 0LL);
  if ((int)v1 == 0) {
    v2 = 0;
  }
  else {
    v3 = (unsigned __int64)(int)v1 * 2;
    v4 = v3 + 16;
    if ((-(unsigned __int64)(v3 < v4) & v4) == 0) {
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
        v5 = sub_1400082a4(-(unsigned __int64)(v14 < v15) & v15);
        if (v5 == (int *)0x0) {
          goto LABEL_14000c41c;
        }
        *v5 = 56797;
      }
      v5 += 4;
    }
LABEL_14000c41c:
    if (v5 != (int *)0x0) {
      v16 = (__int64)(int)v1 * 2;
      sub_1400035f0(v5, 0, v16, 0);
      v17 = sub_14000b5d0((unsigned __int64)a6, 1, a3,(unsigned __int64)a4, v5,(unsigned __int64)(unsigned int)v1);
      if ((int)v17 != 0) {
        v18 = GetStringTypeW((unsigned __int64)a2, v5,(unsigned __int64)(unsigned int)v17, a5);
        v2 = (int)v18;
        goto LABEL_14000c46a;
      }
    }
    v2 = 0;
LABEL_14000c46a:
    if (v5 != (int *)0x0) {
      // never ran
      if (v5[-4] == 56797) {
        sub_1400075d8(v5 - 4);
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

// function at 0xc4bc, read from the machine it runs on

void sub_14000c4bc(struct_142 *a1)
{
  int *v1;
  int *v2;
  int *v3;
  int *v4;
  void **v5;
  __int64 v6;
  int *v7;
  int *v8;
  struct_138 *v9;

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
    if ((__int64)v5[-2] != (__int64)&byte_14001f498) {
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
  if (v9 == (struct_138 *)0x0) {
    return;
  }
  if ((__int64)v9 == (__int64)&off_140016280) {
    return;
  }
  _InterlockedExchangeAdd((int *)&v9->f_15c, 1);
  return;
}

// function at 0xc8c8, read from the machine it runs on

__int64 sub_14000c8c8(void *a1, unsigned __int64 a2, unsigned __int64 a3)
{
  int *v1;
  unsigned __int64 v2;
  __int64 v3;

  if (a2 != 0) {
    // never ran
    if (0xffffffffffffffe0ULL / a2 < a3) {
      v1 = _errno();
      *v1 = 12;
      return 0;
    }
  }
  if (a1 == (void *)0x0) {
    v2 = 0;
  }
  else {
    // never ran
    v2 = sub_140010ba8(a1);
  }
  v3 = (__int64)realloc(a1, a2 * a3);
  if (v3 != 0 && v2 < a2 * a3) {
    memset((void *)(v3 + v2), 0, a2 * a3 - v2, 0);
  }
  return v3;
}

// function at 0xc960, read from the machine it runs on

__int64 sub_14000c960(void)
{
  __int64 heap;

  heap = GetProcessHeap();
  qword_140020d30 = heap;
  return (unsigned __int64)heap & 0xffffffffffffff00ULL | (unsigned __int64)(unsigned __int8)(heap != 0);
}

// function at 0xc988, read from the machine it runs on

__int64 sub_14000c988(void **a1, void *a2)
{
  void **v1;
  void **v2;
  void **v3;
  void *v4;
  void **v5;
  __int64 v6;

  if (a1 == a2) {
    v1 = (void **)0x0;
  }
  else {
    v2 = a1;
    v3 = a1;
    v4 = a2;
    while (true) {
      if (*v2 == (void *)0x0) {
        v1 = (void **)*v2;
      }
      else {
        v1 = (void **)(*(code *)(__int64)*v2)(v3, v4);
        if ((unsigned __int8)(__int64)v1 == 0) {
          break;
        }
        v3 = (void **)0x0;
        v4 = (void *)0x0;
      }
      v2 += 2;
      if (v2 == a2) {
        goto LABEL_14000c9c0;
      }
    }
    v4 = (void *)0x0;
LABEL_14000c9c0:
    if (v2 != a2) {
      if (v2 != a1) {
        v5 = v2 - 1;
        while (true) {
          if ((__int64)v5 + 8 == (__int64)a1) {
            v1 = v5 + 1;
            break;
          }
          if (v5[-1] != (void *)0x0) {
            // never ran
            v6 = (__int64)*v5;
            if (v6 != 0) {
              (*(code *)v6)(0, v4);
              v4 = (void *)0x0;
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

// function at 0xca44, read from the machine it runs on

void sub_14000ca44(_QWORD a1)
{

  qword_140020d38 = a1;
  return;
}

// function at 0xcb28, read from the machine it runs on

void sub_14000cb28(_QWORD a1)
{

  qword_140020d40[0] = a1;
  qword_140020d48[0] = a1;
  qword_140020d50[0] = a1;
  qword_140020d58[0] = a1;
  return;
}

// function at 0xd660, read from the machine it runs on

struct_172 * sub_14000d660(struct_172 *a1, unsigned __int64 a2, unsigned __int8 *a3, unsigned int a4)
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
  __int64 v4;
  unsigned __int8 *v5;
  unsigned __int8 *v6;
  unsigned __int8 v7;
  unsigned __int8 *v8;
  unsigned int v9;
  __int64 v10;
  __int64 error_code;
  unsigned int v12;
  LocalFrame frame;

  v1 = (_BYTE *)((__int64)&frame + 0x40);
  v2 = (void *)((__int64)&frame + 0x143f);
  v3 = (unsigned int)(__int64)v1;
  frame.f_1440 = qword_14001f178 ^ (__int64)&frame;
  v4 = *(__int64 *)(qword_1400206a0[(int)a2 >> 6] + (a2 & 0x3f) * 72 + 40);
  *(__int64 *)a1 = 0;
  a1->f_8 = 0;
  v5 = a3;
  while (v5 < a3 + (unsigned __int64)a4) {
    v6 = v1;
    while (v5 < a3 + (unsigned __int64)a4) {
      v7 = *v5;
      if (v7 == 10) {
        a1->f_8++;
        *v6 = 13;
        v8 = v6 + 1;
      }
      else {
        v8 = v6;
      }
      v5++;
      *v8 = v7;
      v6 = v8 + 1;
      if (v6 >= v2) {
        v9 = (int)(__int64)v8 + 1;
        goto LABEL_14000d6f6;
      }
    }
    v9 = (int)(__int64)v6;
LABEL_14000d6f6:
    frame.f_20 = 0;
    v10 = WriteFile(v4, v1,(unsigned __int64)(v9 - v3),(int *)&frame.f_30);
    if ((int)v10 == 0) {
      // never ran
      error_code = GetLastError();
      *(int *)a1 = (int)error_code;
      return a1;
    }
    v12 = (unsigned int)frame.f_30;
    a1->f_4 += v12;
    if (v12 < v9 - v3) {
      return a1;
    }
  }
  return a1;
}

// function at 0xd9f0, read from the machine it runs on

__int64 sub_14000d9f0(unsigned __int64 a1, _QWORD a2, unsigned int a3)
{
  int *v1;
  int *v2;
  int *v3;
  int *v4;
  unsigned int v5;
  __int64 v6;
  int *v7;
  int *v8;

  // when an exception passes through it, what it destroys is not written
  if ((int)a1 == -2) {
    // never ran
    v1 = sub_140007520();
    *v1 = 0;
    v2 = _errno();
    *v2 = 9;
  }
  else {
    if ((int)a1 >= 0 && ((unsigned int)a1 < (*(_DWORD *)&dword_140020aa0) && (unsigned __int8)(*(_BYTE *)(qword_1400206a0[(int)a1 >> 6] + (a1 & 0x3f) * 72 + 56) & 1) != 0)) {
      sub_14000be84((unsigned __int64)(unsigned int)a1);
      if ((unsigned __int8)(*(_BYTE *)(qword_1400206a0[(int)a1 >> 6] + (a1 & 0x3f) * 72 + 56) & 1) == 0) {
        // never ran
        v3 = _errno();
        *v3 = 9;
        v4 = sub_140007520();
        *v4 = 0;
        v5 = 0xffffffffU;
      }
      else {
        v6 = sub_14000dadc((unsigned __int64)(unsigned int)a1, a2,(unsigned __int64)a3);
        v5 = (int)v6;
      }
      sub_14000beac((unsigned __int64)(unsigned int)a1);
      return v5;
    }
    v7 = sub_140007520();
    *v7 = 0;
    v8 = _errno();
    *v8 = 9;
    sub_140007420();
  }
  return 0xffffffffLL;
}

// function at 0xdadc, read from the machine it runs on

__int64 sub_14000dadc(unsigned __int64 a1, unsigned __int8 *a2, unsigned __int64 a3)
{
  typedef struct {
    __int64 f_0;
    int f_8;
    unsigned __int8 unknown_c[4];
    __int64 f_10;
    unsigned __int8 unknown_18[8];
    unsigned __int16 f_20;
    unsigned __int8 unknown_22[70];
  } LocalFrame;
  unsigned __int8 *v1;
  unsigned __int8 v2;
  __int64 v3;
  struct_174 *v4;
  __int64 v5;
  struct_172 *v6;
  unsigned int v7;
  unsigned __int16 *v8;
  int v9;
  unsigned __int16 v10;
  __int64 v11;
  unsigned __int16 v12;
  __int64 v13;
  __int64 error_code;
  struct_178 *v15;
  __int64 v16;
  __int64 v17;
  __int64 error_code2;
  __int64 v19;
  __int64 v20;
  int *v21;
  int *v22;
  int *v23;
  int *v24;
  int *v25;
  int *v26;
  LocalFrame frame;

  if ((int)a3 != 0) {
    if (a2 != (_BYTE *)0x0) {
      v1 = (_BYTE *)qword_1400206a0[(int)a1 >> 6];
      v2 = v1[(a1 & 0x3f) * 72 + 57];
      if ((v2 == 1 || v2 == 2) && (a3 & 1) != 0) {
        goto LABEL_14000db0c;
      }
      if ((unsigned __int8)(v1[(a1 & 0x3f) * 72 + 56] & 0x20) != 0) {
        // never ran
        sub_140010fe8((unsigned __int64)(unsigned int)a1, 0, 2);
      }
      frame.f_10 = 0;
      v3 = sub_14000faf4((unsigned __int64)(unsigned int)a1);
      if ((int)v3 != 0 && *(char *)(qword_1400206a0[(int)a1 >> 6] + (a1 & 0x3f) * 72 + 56) < 0) {
        v4 = sub_140008cf4();
        if (v4->f_90->f_138 == 0 && *(_BYTE *)(qword_1400206a0[(int)a1 >> 6] + (a1 & 0x3f) * 72 + 57) == 0) {
          goto LABEL_14000dc92;
        }
        v5 = GetConsoleMode(*(__int64 *)(qword_1400206a0[(int)a1 >> 6] + (a1 & 0x3f) * 72 + 40),(_WORD *)&frame.f_20);
        if ((int)v5 != 0) {
          if (v2 == 0) {
            // never ran
            v6 = sub_14000d174(&frame,(unsigned __int64)(unsigned int)a1, a2,(int)a3);
            goto LABEL_14000dc86;
          }
          if (v2 != 1 && v2 != 2) {
            v7 = 0;
            goto LABEL_14000dd2e;
          }
          frame.f_0 = 0;
          v8 = (_WORD *)a2;
          v9 = 0;
          v7 = 0;
          while (v8 < (_WORD *)(a2 + (unsigned __int64)(unsigned int)a3)) {
            // never ran
            v10 = *v8;
            frame.f_20 = v10;
            v11 = sub_140010ff0(v10);
            v12 = frame.f_20;
            if ((unsigned __int16)v11 == v12) {
              *(int *)((__int64)&frame + 4) = v9 + 2;
              if (v12 == 10) {
                v13 = sub_140010ff0(13);
                if ((unsigned __int16)v13 != 13) {
                  goto LABEL_14000dc66;
                }
                v9 += 3;
                *(int *)((__int64)&frame + 4) = v9;
                v7++;
              }
              else {
                v9 += 2;
              }
              v8++;
              continue;
            }
LABEL_14000dc66:
            error_code = GetLastError();
            *(int *)&frame = (int)error_code;
            goto LABEL_14000dd24;
          }
          goto LABEL_14000dd24;
        }
      }
LABEL_14000dc92:
      v15 = (struct_178 *)qword_1400206a0[(int)a1 >> 6];
      if (v15[a1 & 0x3f].f_38 >= 0) {
        // never ran
        v16 = v15[a1 & 0x3f].f_28;
        frame.f_0 = 0;
        frame.f_8 = 0;
        v17 = WriteFile(v16, a2,(unsigned __int64)(unsigned int)a3,(__int64)&frame + 4, 0LL);
        if ((int)v17 == 0) {
          error_code2 = GetLastError();
          *(int *)&frame = (int)error_code2;
        }
        v7 = frame.f_8;
        goto LABEL_14000dd24;
      }
      if (v2 == 0) {
        v6 = sub_14000d660(&frame,(unsigned __int64)(unsigned int)a1, a2,(int)a3);
      }
      else {
        // never ran
        if (v2 == 1) {
          v6 = sub_14000d880(&frame,(unsigned __int64)(unsigned int)a1, a2,(int)a3);
        }
        else {
          if (v2 != 2) {
            v7 = 0;
            goto LABEL_14000dd2e;
          }
          v6 = sub_14000d764(&frame,(unsigned __int64)(unsigned int)a1, a2,(int)a3);
        }
      }
LABEL_14000dc86:
      v19 = *(__int64 *)v6;
      v7 = v6->f_8;
      goto LABEL_14000dd29;
LABEL_14000dd24:
      v19 = frame.f_0;
LABEL_14000dd29:
      frame.f_10 = v19;
LABEL_14000dd2e:
      v20 = frame.f_10;
      if ((int)((unsigned __int64)v20 >> 32) != 0) {
        return (unsigned __int64)((unsigned int)((unsigned __int64)v20 >> 32) - v7);
      }
      if ((int)v20 == 0) {
        // never ran
        if ((unsigned __int8)(*(_BYTE *)(qword_1400206a0[(int)a1 >> 6] + (a1 & 0x3f) * 72 + 56) & 0x40) != 0) {
          if (*a2 == 26) {
            return 0;
          }
        }
        v21 = _errno();
        *v21 = 28;
        v22 = sub_140007520();
        *v22 = 0;
        return 0xffffffffLL;
      }
      if ((int)v20 == 5) {
        // never ran
        v23 = _errno();
        *v23 = 9;
        v24 = sub_140007520();
        *v24 = 5;
        return 0xffffffffLL;
      }
      sub_1400074d0((int)v20);
      return 0xffffffffLL;
    }
LABEL_14000db0c:
    v25 = sub_140007520();
    *v25 = 0;
    v26 = _errno();
    *v26 = 22;
    sub_140007420();
    return 0xffffffffLL;
  }
  return 0;
}

// function at 0xf8dc, read from the machine it runs on

__int64 sub_14000f8dc(unsigned __int8 a1, struct_90 *a2)
{
  unsigned __int64 v1;
  unsigned int v2;
  struct_183 *v3;
  unsigned __int8 v4;
  int v5;
  __int64 v6;
  int v7;
  unsigned __int8 *v8;
  int v9;
  unsigned __int8 auStack_res8 [32];

  auStack_res8[0] = a1;
  v1 = sub_140009d48(a2);
  v2 = (unsigned int)a2->f_14;
  if ((v2 & 0x40) == 0 && (v2 & 0x80) == 0) {
    // never ran
    v3 = sub_14000d9f0((unsigned __int64)(unsigned int)v1, auStack_res8, 1);
    v4 = (int)(__int64)v3 == 1;
  }
  else {
    v5 = *(int *)a2;
    v6 = (__int64)a2->f_8;
    v7 = *(int *)((__int64)a2 + 8);
    a2->f_0 = (_BYTE *)(v6 + 1);
    a2->f_10 = a2->f_20 - 1;
    if (v5 - v7 < 1) {
      if ((int)v1 == -2 || (int)v1 == -1) {
        v8 = (_BYTE *)&byte_14001f2e0;
        v3 = (struct_183 *)(unsigned __int64)((unsigned int)v1 + 2);
      }
      else {
        v3 = (struct_183 *)qword_1400206a0[(int)v1 >> 6];
        v8 = (_BYTE *)((__int64)v3 + (v1 & 0x3f) * 72);
      }
      if ((unsigned __int8)(v8[56] & 0x20) != 0) {
        // never ran
        v3 = sub_140010fe0((unsigned __int64)(unsigned int)v1, 0, 2);
        if ((__int64)v3 == -1) {
          _InterlockedOr((int *)&a2->f_14, 16);
          return -255;
        }
      }
      v9 = 0;
    }
    else {
      v3 = sub_14000d9f0((unsigned __int64)(unsigned int)v1, v6, v5 - v7);
      v9 = (int)(__int64)v3;
    }
    *(_BYTE *)a2->f_8 = auStack_res8[0];
    v4 = v9 == v5 - v7;
  }
  return (unsigned __int64)v3 & 0xffffffffffffff00ULL | (unsigned __int64)v4;
}

// function at 0xfa3c, read from the machine it runs on

__int64 sub_14000fa3c(unsigned __int8 a1, struct_90 *a2)
{
  unsigned int v1;
  __int64 v2;
  unsigned int v3;
  __int64 v4;
  __int64 v5;
  int *v6;
  int *v7;

  sub_140009d48(a2);
  v1 = (unsigned int)a2->f_14;
  if ((v1 & 2) != 0 || (v1 & 4) != 0) {
    if ((a2->f_14 & 0x1000) == 0) {
      if ((a2->f_14 & 1) != 0) {
        // never ran
        v2 = sub_14000f9c0(a2);
        a2->f_10 = 0;
        if ((unsigned __int8)v2 == 0) {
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
        v4 = sub_140009da0(a2);
        if ((unsigned __int8)v4 == 0) {
          sub_140011cbc(a2);
        }
      }
      v5 = sub_14000f8dc(a1, a2);
      if ((unsigned __int8)v5 != 0) {
        return a1;
      }
    }
    else {
      // never ran
      v6 = _errno();
      *v6 = 34;
    }
  }
  else {
    // never ran
    v7 = _errno();
    *v7 = 9;
  }
  _InterlockedOr((int *)&a2->f_14, 16);
  return 0xffffffffLL;
}

// function at 0xfaf4, read from the machine it runs on

__int64 sub_14000faf4(unsigned __int64 a1)
{
  int *v1;
  __int64 v2;
  int *v3;

  if ((int)a1 == -2) {
    // never ran
    v1 = _errno();
    *v1 = 9;
  }
  else {
    // never ran
    if ((int)a1 >= 0) {
      if ((unsigned int)a1 < (*(_DWORD *)&dword_140020aa0)) {
        v2 = (unsigned __int8)(*(_BYTE *)(qword_1400206a0[(int)a1 >> 6] + (a1 & 0x3f) * 72 + 56) & 0x40);
        return v2;
      }
    }
    v3 = _errno();
    *v3 = 9;
    sub_140007420();
  }
  return 0;
}

// function at 0x104e4, read from the machine it runs on

void sub_1400104e4(void **a1, _QWORD a2, unsigned __int64 a3, _QWORD a4, int a5, __int64 a6, int a7, unsigned int a8, int a9)
{
  __int64 v1;
  __int64 v2;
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
  __int64 v21;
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

  // in the run, nobody used what it leaves in rax or xmm0 when it comes back: it is not said here
  if (a5 >= 1) {
    v1 = sub_140011d28(a4,(__int64)a5);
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
  v2 = sub_14000b5d0((unsigned __int64)a8,(unsigned __int64)(((unsigned int)(a9 != 0) << 3) + 1), a4,(unsigned __int64)(unsigned int)a5, 0LL, 0LL);
  if ((int)v2 == 0) {
    return;
  }
  SECOND_GIVEN();
  v3 = (unsigned __int64)(int)v2 * 2;
  v4 = v3 + 16;
  v5 = -(unsigned __int64)(v3 < v4);
  if ((v5 & v4) == 0) {
    v6 = (int *)0x0;
  }
  else {
    v7 = (unsigned __int64)(int)v2 * 2;
    v8 = v7 + 16;
    v9 = -(unsigned __int64)(v7 < v8);
    if ((v9 & v8) < 1025) {
      v10 = (unsigned __int64)(int)v2 * 2;
      v11 = v10 + 16;
      v12 = -(unsigned __int64)(v10 < v11);
      v13 = v12 & v11;
      if (v13 + 15 < v13) {
        v14 = 0xffffffffffffff0ULL;
      }
      else {
        v15 = (unsigned __int64)(int)v2 * 2;
        v16 = v15 + 16;
        v17 = -(unsigned __int64)(v15 < v16);
        v14 = (v17 & v16) + 15;
      }
      v6 = (int *)(unsigned __int64)_alloca(v14 & 0xfffffffffffffff0ULL);
      *v6 = 52428;
    }
    else {
      v18 = (unsigned __int64)(int)v2 * 2;
      v19 = v18 + 16;
      v20 = -(unsigned __int64)(v18 < v19);
      v6 = sub_1400082a4(v20 & v19);
      if (v6 == (int *)0x0) {
        goto LABEL_1400105ef;
      }
      *v6 = 56797;
    }
    v6 += 4;
  }
LABEL_1400105ef:
  if (v6 != (int *)0x0) {
    v21 = sub_14000b5d0((unsigned __int64)a8, 1, a4,(unsigned __int64)(unsigned int)a5, v6,(unsigned __int64)(unsigned int)v2);
    if ((int)v21 != 0) {
      v22 = sub_140007ae8(a2,(int)a3, v6,(int)v2, 0LL, 0, 0LL, 0LL, 0LL);
      if ((int)v22 != 0) {
        if ((a3 & 0x400) == 0) {
          v23 = (unsigned __int64)(int)v22 * 2;
          v24 = v23 + 16;
          v25 = -(__int64)(v23 < v24) & (__int64)v24;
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
              v26 = sub_1400082a4(size);
              if (v26 == (int *)0x0) {
                goto LABEL_140010720;
              }
              *v26 = 56797;
            }
            v26 += 4;
          }
LABEL_140010720:
          if (v26 != (int *)0x0) {
            v40 = sub_140007ae8(a2,(int)a3, v6,(int)v2, v26,(int)v22, 0LL, 0LL, 0LL);
            if ((int)v40 != 0) {
              if (a7 == 0) {
                a6 = 0;
                a7 = 0;
              }
              sub_14000b62c((unsigned __int64)a8, 0, v26,(int)v22, a6,(unsigned __int64)(unsigned int)a7, 0LL, 0LL);
            }
            if (v26[-4] == 56797) {
              // never ran
              sub_1400075d8(v26 - 4);
            }
          }
        }
        else {
          // never ran
          if (a7 != 0) {
            if (a7 >= (int)v22) {
              sub_140007ae8(a2,(int)a3, v6,(int)v2, a6, a7, 0LL, 0LL, 0LL);
            }
          }
        }
      }
    }
  }
  if (v6 != (int *)0x0) {
    // never ran
    if (v6[-4] == 56797) {
      sub_1400075d8(v6 - 4);
    }
  }
  return;
}

// function at 0x107fc, read from the machine it runs on

void sub_1400107fc(_QWORD a1, _QWORD a2, unsigned int a3, _QWORD a4, int a5, _QWORD a6, int a7, int a8, int a9)
{
  typedef struct {
    struct_188 *f_0;
    unsigned __int8 unknown_8[16];
    unsigned __int8 f_18;
    unsigned __int8 unknown_19[15];
  } LocalFrame;
  int *v1;
  LocalFrame frame;

  sub_14000440c(&frame, a1);
  sub_1400104e4((__int64)&frame + 8, a2,(unsigned __int64)a3, a4, a5, a6, a7, a8, a9);
  if (frame.f_18 == 0) {
    return;
  }
  v1 = (int *)&frame.f_0->f_3a8;
  *v1 &= 0xfffffffdU;
  return;
}

// function at 0x10894, read from the machine it runs on

__int64 sub_140010894(void)
{

  return (unsigned __int8)sub_14000b20c() == 0;
}

// function at 0x10be4, read from the machine it runs on

__int64 sub_140010be4(void *a1, unsigned __int64 a2)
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
    // never ran
    if (a2 < 0xffffffffffffffe1ULL) {
      do {
        v1 = HeapReAlloc(qword_140020d30, 0, a1, a2);
        if (v1 != 0) {
          return v1;
        }
        v2 = sub_140006730();
        if ((int)v2 == 0) {
          break;
        }
        v3 = sub_14000ca4c(a2);
      } while ((int)v3 != 0);
    }
    v4 = _errno();
    *v4 = 12;
  }
  return 0;
}

// function at 0x11cbc, read from the machine it runs on

void sub_140011cbc(struct_90 *a1)
{
  __int64 v1;
  int v2;

  // in the run, nobody used what it leaves in rax or xmm0 when it comes back: it is not said here
  dword_140020320++;
  v1 = sub_140007560(4096, 1);
  a1->f_8 = (_BYTE *)v1;
  sub_1400075d8(0);
  if (a1->f_8 == (_BYTE *)0x0) {
    // never ran
    _InterlockedOr((int *)&a1->f_14, 1024);
    a1->f_8 = (_BYTE *)((__int64)a1 + 0x1c);
    v2 = 2;
  }
  else {
    _InterlockedOr((int *)&a1->f_14, 64);
    v2 = 4096;
  }
  a1->f_20 = v2;
  a1->f_10 = 0;
  a1->f_0 = a1->f_8;
  return;
}

// function at 0x11d28, read from the machine it runs on

__int64 sub_140011d28(__int64 a1, __int64 a2)
{
  __int64 v1;

  for (v1 = 0; *(_BYTE *)(v1 + a1) != 0; v1++) {
    if (v1 == a2) {
      return v1;
    }
  }
  return v1;
}

// function at 0x122cc, read from the machine it runs on

void sub_1400122cc(void)
{
  unsigned __int64 v1;

  // in the run, nobody used what it leaves in rax or xmm0 when it comes back: it is not said here
  v1 = qword_14001fb90;
  if (v1 >= 0xfffffffffffffffeULL) {
    return;
  }
  CloseHandle(v1);
  return;
}

// function at 0x12950, read from the machine it runs on

__int64 sub_140012950(void)
{
  unsigned int v1;
  int v2;
  unsigned __int64 v3;

  dword_140020d68 = 0;
  v1 = cpuid_ecx(1, 0);
  if ((v1 & 0x1000) == 0 || (v1 & 0x8000000) == 0 || (v1 & 0x10000000) == 0) {
    v2 = 0;
  }
  else {
    v3 = _xgetbv(0);
    v2 = (v3 & 2) != 0 && (v3 & 4) != 0 ? 1 : dword_140020d68;
    dword_140020d68 = v2;
  }
  dword_140020d6c = v2;
  return 0;
}

// function at 0x13000, read from the machine it runs on
// a way not written: it writes at a place no argument leads to, at 0x13037
// a way not written: it depends on a register nobody gives it
// UNRECOVERED
// function at 0x13300, read from the machine it runs on
// a way not written: it depends on a register nobody gives it
// UNRECOVERED
// function at 0x1070, read from the machine it runs on

__int64 sub_140001070(_QWORD a1)
{
  typedef struct {
    unsigned __int8 unknown_0[32];
    __int64 f_20;
    __int64 f_28;
    int f_30;
    int f_34;
    __int64 f_38;
    __int64 f_40;
    int f_48;
    unsigned __int16 f_4c;
    unsigned __int16 f_4e;
    __int64 f_50;
    int f_58;
    unsigned __int8 unknown_5c[4];
    __int64 f_60;
    unsigned __int8 unknown_68[16];
  } LocalFrame;
  __int64 v1;
  __int64 v2;
  LocalFrame frame;

  frame.f_60 = qword_14001f178 ^ (__int64)&frame;
  frame.f_30 = 0;
  frame.f_20 = (__int64)&byte_14001f050;
  v1 = WHvSetVirtualProcessorRegisters(a1, 0,&byte_14001f000, 18,&byte_14001f050, frame.f_28,*(__int64 *)((__int64)&frame + 0x30));
  frame.f_30 = (int)v1;
  if ((int)v1 < 0) {
    return (unsigned int)v1;
  }
  memset((__int64)&frame + 0x40, 0, 16);
  frame.f_40 = 0;
  frame.f_48 = -1;
  frame.f_4c = 51;
  frame.f_4e = (unsigned __int16)(frame.f_4e & 0xf00 | 0xa09b);
  memset((__int64)&frame + 0x50, 0, 16);
  frame.f_50 = 4096;
  frame.f_58 = 4096;
  frame.f_34 = 19;
  frame.f_20 = (__int64)&frame + 0x40;
  v2 = WHvSetVirtualProcessorRegisters(a1, 0,(int *)&frame.f_34, 1,(__int64 *)&frame.f_40, frame.f_28,*(__int64 *)((__int64)&frame + 0x30), frame.f_38, frame.f_40,*(__int64 *)((__int64)&frame + 0x48), 4096LL,*(__int64 *)((__int64)&frame + 0x58));
  return (unsigned int)v2;
}

// function at 0x1220, read from the machine it runs on

__int64 sub_140001220(_QWORD a1)
{
  typedef struct {
    unsigned __int8 unknown_0[32];
    __int64 *f_20;
    __int64 f_28;
    int f_30;
    unsigned __int8 unknown_34[4];
    __int64 f_38;
    __int64 f_40;
    __int64 f_48;
    __int64 f_50;
    unsigned __int8 unknown_58[16];
  } LocalFrame;
  __int64 v1;
  __int64 v2;
  LocalFrame frame;

  frame.f_50 = qword_14001f178 ^ (__int64)&frame;
  frame.f_30 = 16;
  frame.f_20 = (__int64 *)&frame.f_40;
  WHvGetVirtualProcessorRegisters(a1, 0,(void *)&frame.f_30, 1,(__int64 *)&frame.f_40);
  v1 = frame.f_40 + 2;
  frame.f_40 = v1;
  frame.f_20 = (__int64 *)&frame.f_40;
  v2 = WHvSetVirtualProcessorRegisters(a1, 0,(void *)&frame.f_30, 1,(__int64 *)&frame.f_40, frame.f_28,*(__int64 *)((__int64)&frame + 0x30), frame.f_38, v1, frame.f_48);
  return v2;
}

// function at 0x1310, read from the machine it runs on

__int64 sub_140001310(_QWORD a1, struct_34 *a2)
{
  typedef struct {
    unsigned __int8 unknown_0[32];
    __int64 *f_20;
    unsigned __int8 unknown_28[8];
    int f_30;
    int f_34;
    int f_38;
    unsigned __int8 unknown_3c[4];
    __int64 f_40;
    unsigned __int8 unknown_48[8];
    __int64 f_50;
    unsigned __int8 unknown_58[8];
    __int64 f_60;
    unsigned __int8 unknown_68[8];
    __int64 f_70;
    unsigned __int8 unknown_78[16];
  } LocalFrame;
  __int64 v1;
  LocalFrame frame;

  frame.f_70 = qword_14001f178 ^ (__int64)&frame;
  frame.f_30 = 16;
  frame.f_34 = 8;
  frame.f_38 = 9;
  frame.f_20 = (__int64 *)&frame.f_40;
  WHvGetVirtualProcessorRegisters(a1, 0,(int *)&frame.f_30, 3,(__int64 *)&frame.f_40);
  a2->f_0 = frame.f_40;
  a2->f_8 = frame.f_50;
  v1 = frame.f_60;
  a2->f_10 = v1;
  return v1;
}

// function at 0x13e0, read from the machine it runs on

__int64 sub_1400013e0(_QWORD a1)
{
  typedef struct {
    unsigned __int8 unknown_0[32];
    int *f_20;
    unsigned __int8 unknown_28[8];
    int f_30;
    unsigned __int8 unknown_34[12];
    int f_40;
    unsigned __int8 unknown_44[12];
    __int64 f_50;
    unsigned __int8 unknown_58[16];
  } LocalFrame;
  LocalFrame frame;

  frame.f_50 = qword_14001f178 ^ (__int64)&frame;
  frame.f_30 = 0;
  frame.f_20 = (int *)&frame.f_40;
  WHvGetVirtualProcessorRegisters(a1, 0,(int *)&frame.f_30, 1,(int *)&frame.f_40);
  return (unsigned int)frame.f_40;
}

// function at 0x1440, read from the machine it runs on

__int64 sub_140001440(void **a1)
{
  __int64 module;
  __int64 v2;
  __int64 v3;
  __int64 v4;
  void *v5;
  __int64 v6;

  module = GetModuleHandleA(0);
  v2 = FindResourceA(module, 133, 256);
  v3 = LoadResource(module, v2);
  v4 = SizeofResource(module, v2);
  v5 = (void *)LockResource(v3);
  v6 = (__int64)memmove(*a1, v5,(unsigned __int64)(unsigned int)v4);
  return v6;
}

// function at 0x14d0, read from the machine it runs on

__int64 sub_1400014d0(_BYTE *a1, unsigned __int8 *a2)
{
  unsigned __int8 v1;

  v1 = *a1;
  *a1 = *a2;
  *a2 = v1;
  return (__int64)a2;
}

// function at 0x1510, read from the machine it runs on

__int64 sub_140001510(_BYTE *a1, int a2, unsigned __int8 *a3)
{
  int index;
  int v2;
  int v3;
  int v4;
  unsigned __int8 *v5;
  int v6;
  int v7;
  int v8;

  for (index = 0; index < 256; index++) {
    // never ran
    a3[index] = (unsigned __int8)index;
  }
  v2 = 0;
  v3 = 0;
  v4 = 0;
  while (v2 < 256) {
    // never ran
    v5 = a3 + v2;
    v6 = (int)*v5 + (v4 + a1[v3]);
    v7 = (unsigned __int8)(v6 >> 31);
    v8 = (unsigned __int8)(v6 + v7);
    v4 = v8 - v7;
    sub_1400014d0(v5,(void *)(a3 + (__int64)v4));
    v2++;
    v3 = (v3 + 1) % a2;
    index = v2;
  }
  return (unsigned int)index;
}

// function at 0x1610, read from the machine it runs on

__int64 sub_140001610(_BYTE *a1, unsigned int count, unsigned __int8 *a3)
{
  unsigned __int8 v1;
  unsigned __int8 v2;
  unsigned int index;
  unsigned __int8 *v4;
  unsigned __int8 *v5;
  unsigned __int8 v6;

  v1 = 0;
  v2 = 0;
  for (index = 0; index < count; index++) {
    // never ran
    v1++;
    v4 = a3 + (unsigned __int64)v1;
    v2 += *v4;
    v5 = a3 + (unsigned __int64)v2;
    sub_1400014d0(v4, v5);
    v6 = (unsigned __int8)(*v4 + *v5);
    a1[index] ^= (unsigned int)a3[(unsigned __int64)v6];
  }
  return count;
}

// function at 0x1730, read from the machine it runs on

__int64 sub_140001730(__int64 a1, __int64 a2, int a3, ...)
{
  __int64 var_148 [41];
  char *arguments;

  va_start(arguments, a3);
  var_148[38] = qword_14001f178 ^ (__int64)var_148;
  sub_140001510(arguments, 8,(__int64)var_148 + 0x20);
  return sub_140001610(a1 + a2, a3,(__int64)var_148 + 0x20);
}

// function at 0x1d70, read from the machine it runs on

__int64 sub_140001d70(unsigned int a1, unsigned int a2)
{

  return (unsigned __int64)(a1 | a2);
}

// function at 0x1d90, read from the machine it runs on

__int64 sub_140001d90(__int64 a1, __int64 size)
{

  memset(a1, 0, size);
  return a1;
}

// function at 0x21e4, read from the machine it runs on

__int64 sub_1400021e4(_QWORD a1)
{
  __int64 process;

  SetUnhandledExceptionFilter(0);
  UnhandledExceptionFilter(a1);
  process = GetCurrentProcess();
  return TerminateProcess(process, 0xc0000409LL);
}

// function at 0x2218, read from the machine it runs on

__int64 sub_140002218(_QWORD a1)
{
  __int64 v1;
  __int64 auStack_res8 [4];

  auStack_res8[0] = a1;
  v1 = IsProcessorFeaturePresent(23);
  if ((int)v1 != 0) {
    // never ran
    __fastfail(2);
  }
  sub_14000240c(&byte_14001fc60);
  qword_14001fd58 = 0;
  qword_14001fcf8 = (__int64)auStack_res8;
  qword_14001fbd0 = 0;
  qword_14001fce0 = auStack_res8[0];
  dword_14001fbc0 = -0x3ffffbf7;
  dword_14001fbc4 = 1;
  dword_14001fbd8 = 1;
  qword_14001fbe0 = 2;
  return sub_1400021e4(&off_1400144f8);
}

// function at 0x240c, read from the machine it runs on

__int64 sub_14000240c(struct_40 *a1)
{
  __int64 v1;
  __int64 v2;
  __int64 v3;
  int v4;
  __int64 v5;
  __int64 v6;
  __int64 auStack_res8 [4];

  v1 = (__int64)auStack_res8 + 0x10;
  v2 = (__int64)auStack_res8 + 8;
  RtlCaptureContext(a1);
  v3 = a1->f_f8;
  v4 = 0;
  while (true) {
    // never ran
    v5 = RtlLookupFunctionEntry(v3, auStack_res8, 0);
    if (v5 == 0) {
      break;
    }
    v6 = RtlVirtualUnwind(0, auStack_res8[0], v3, v5, a1, v1, v2);
    if (v4 + 1 >= 2) {
      return v6;
    }
    v4++;
  }
  return v5;
}

// function at 0x2594, read from the machine it runs on
// a way not written: it reads at a place no argument leads to, at 0x25a0

void sub_140002594(unsigned __int64 a1)
{

  // the parameters after the first 0 are for the way not written: what it reads there could not be told apart
  // it catches exceptions: what it does then (its __except or catch) is NOT written
  // an exception raised here is caught by this function, and what it does then is not written
  UNRECOVERED();
}

// function at 0x2650, read from the machine it runs on

__int64 sub_140002650(unsigned __int8 a1, unsigned __int8 a2)
{

  if (byte_140020140 != 0 && a2 != 0) {
    return 1;
  }
  sub_140006ca8(a1);
  return (unsigned __int64)sub_140003508(a1) & 0xffffffffffffff00ULL | (unsigned __int64)1;
}

// function at 0x27e8, read from the machine it runs on

void sub_1400027e8(void)
{

  dword_140020198 = 0;
  return;
}

// function at 0x27f0, read from the machine it runs on

__int64 sub_1400027f0(int a1)
{
  typedef struct {
    int *f_0;
    void *f_8;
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
  sub_1400027e8();
  sub_1400035f0((void *)((__int64)&frame + 0xb0), 0, 1232, 0);
  RtlCaptureContext((void *)((__int64)&frame + 0xb0));
  v2 = frame.f_1a8;
  v3 = RtlLookupFunctionEntry(v2, auStack_res8 + 1, 0);
  if (v3 != 0) {
    // never ran
    RtlVirtualUnwind(0, auStack_res8[1], v2, v3,(void *)((__int64)&frame + 0xb0),(__int64)auStack_res8 + 0x18,(__int64)auStack_res8 + 0x10, 0LL);
  }
  frame.f_148 = (__int64)auStack_res8;
  sub_1400035f0((int *)&frame.f_10, 0, 152, 0);
  frame.f_10 = 0x40000015;
  frame.f_14 = 1;
  v4 = IsDebuggerPresent();
  frame.f_0 = (int *)&frame.f_10;
  frame.f_8 = (void *)((__int64)&frame + 0xb0);
  SetUnhandledExceptionFilter(0);
  v5 = UnhandledExceptionFilter(&frame);
  if ((int)v5 != 0) {
    return v5;
  }
  if ((int)v4 == 1) {
    return v5;
  }
  sub_1400027e8();
  return 0;
}

// function at 0x29a8, read from the machine it runs on

__int64 sub_1400029a8(struct_45 *a1)
{
  struct_46 *v1;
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
  v3 = sub_140003598();
  *v3 = (void *)v1;
  v4 = a1->f_8;
  v5 = sub_1400035ac();
  *v5 = v4;
  sub_140006ce0();
}

// function at 0x3508, read from the machine it runs on

__int64 sub_140003508(unsigned __int8 a1)
{

  if (a1 != 0) {
    return 1;
  }
  sub_140003b40();
  return (unsigned __int64)sub_140003bac() & 0xffffffffffffff00ULL | (unsigned __int64)1;
}

// function at 0x3598, read from the machine it runs on

__int64 sub_140003598(void)
{

  return sub_140003a1c() + 32;
}

// function at 0x35ac, read from the machine it runs on

__int64 sub_1400035ac(void)
{

  return sub_140003a1c() + 40;
}

// function at 0x39fc, read from the machine it runs on

__int64 sub_1400039fc(void *a1)
{

  if (a1 == (void *)0x0) {
    return 0;
  }
  if ((__int64)a1 == (__int64)&byte_1400201b0) {
    return (__int64)&byte_1400201b0;
  }
  free(a1);
  return 0;
}

// function at 0x3a1c, read from the machine it runs on

__int64 sub_140003a1c(void)
{
  __int64 v1;

  v1 = sub_140003a38();
  if (v1 == 0) {
    // never ran
    sub_140006d74();
  }
  return v1;
}

// function at 0x3a38, read from the machine it runs on

struct_47 * sub_140003a38(void)
{
  __int64 v1;
  struct_47 *v2;
  __int64 v3;
  struct_47 *v4;
  int v5;
  __int64 v6;

  if (dword_14001f1a0 == -1) {
    return (struct_47 *)0x0;
  }
  v1 = GetLastError();
  v2 = sub_140003dc4(dword_14001f1a0);
  SECOND_GIVEN();
  if ((__int64)v2 == -1) {
    v2 = (struct_47 *)0x0;
  }
  else {
    // never ran
    if (v2 == (struct_47 *)0x0) {
      v3 = sub_140003e0c(dword_14001f1a0,-1LL);
      if ((int)v3 == 0) {
        v2 = (struct_47 *)0x0;
      }
      else {
        v4 = (struct_47 *)calloc(1, 128);
        v5 = dword_14001f1a0;
        if (v4 != (struct_47 *)0x0) {
          v6 = sub_140003e0c(v5, v4);
          if ((int)v6 != 0) {
            v4->f_78 = -2;
            v2 = v4;
            v4 = (struct_47 *)0x0;
            goto LABEL_140003ad4;
          }
          v5 = dword_14001f1a0;
        }
        sub_140003e0c(v5, 0);
        v2 = (struct_47 *)0x0;
LABEL_140003ad4:
        free(v4);
      }
    }
  }
  SetLastError((unsigned __int64)(unsigned int)v1);
  return v2;
}

// function at 0x3b40, read from the machine it runs on

__int64 sub_140003b40(void)
{
  int v1;
  __int64 v2;

  v1 = dword_14001f1a0;
  if (v1 == -1) {
    return 1;
  }
  v2 = sub_140003d7c(v1);
  dword_14001f1a0 = -1;
  return (unsigned __int64)v2 & 0xffffffffffffff00ULL | (unsigned __int64)1;
}

// function at 0x3bac, read from the machine it runs on

__int64 sub_140003bac(void)
{
  __int64 v1;
  unsigned int v2;

  v1 = 0;
  v2 = dword_140020258;
  while (v2 != 0) {
    // never ran
    v2--;
    v1 = DeleteCriticalSection((unsigned __int64)v2 * 40 + (__int64)&byte_140020230);
    dword_140020258--;
  }
  return (unsigned __int64)v1 & 0xffffffffffffff00ULL | (unsigned __int64)1;
}

// function at 0x3d7c, read from the machine it runs on

__int64 sub_140003d7c(unsigned int a1)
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

  v1 = unk_1400202e8;
  if (v1 == -1) {
    v1 = 0;
  }
  else if (v1 == 0) {
    v2 = (int *)&dword_1400153e0;
    while (true) {
      if ((__int64)v2 == (__int64)&byte_1400153e8) {
        // never ran
        _InterlockedExchange64((__int64 *)&unk_1400202e8,-1);
        return TlsFree((unsigned __int64)a1);
      }
      v3 = (unsigned int)*v2;
      v4 = qword_1400202c8[v3];
      if (v4 == 0) {
        v5 = (_WORD *)off_140015308[v3];
        v4 = LoadLibraryExW(v5, 0, 2048);
        if (v4 != 0) {
          break;
        }
        error_code = GetLastError();
        if ((int)error_code == 87) {
          // never ran
          comparison = wcsncmp(v5,(_WORD *)&word_1400153b8, 7);
          if (comparison != 0) {
            v4 = LoadLibraryExW(v5, 0, 0);
            if (v4 != 0) {
              goto LABEL_140003ccd;
            }
          }
        }
        _InterlockedExchange64((__int64 *)&qword_1400202c8[v3],-1);
        goto LABEL_140003cc1;
LABEL_140003ccd:
        v8 = _InterlockedExchange64((__int64 *)&qword_1400202c8[v3], v4);
        if (v8 == 0) {
          goto LABEL_140003ced;
        }
        FreeLibrary(v4);
        goto LABEL_140003ced;
      }
      if (v4 != -1) {
        goto LABEL_140003ced;
      }
LABEL_140003cc1:
      v2++;
      continue;
LABEL_140003ced:
      procedure_address = GetProcAddress(v4,&byte_1400153e8);
      if (procedure_address == 0) {
        // never ran
        _InterlockedExchange64((__int64 *)&unk_1400202e8,-1);
        procedure_address = 0;
      }
      else {
        _InterlockedExchange64((__int64 *)&unk_1400202e8, procedure_address);
      }
      if (procedure_address == 0) {
        return TlsFree((unsigned __int64)a1);
      }
      return (*(code *)procedure_address)((unsigned __int64)a1);
    }
    goto LABEL_140003ccd;
  }
  if (v1 == 0) {
    return TlsFree((unsigned __int64)a1);
  }
  return (*(code *)v1)((unsigned __int64)a1,&byte_1400153e8,&dword_1400153e0,&byte_1400153e8);
}

// function at 0x3dc4, read from the machine it runs on

__int64 sub_140003dc4(unsigned int a1)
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

  v1 = unk_1400202f0;
  if (v1 == -1) {
    v1 = 0;
  }
  else if (v1 == 0) {
    v2 = (int *)&dword_1400153f0;
    while (true) {
      if ((__int64)v2 == (__int64)&byte_1400153f8) {
        // never ran
        _InterlockedExchange64((__int64 *)&unk_1400202f0,-1);
        return TlsGetValue((unsigned __int64)a1);
      }
      v3 = (unsigned int)*v2;
      v4 = qword_1400202c8[v3];
      if (v4 == 0) {
        v5 = (_WORD *)off_140015308[v3];
        v4 = LoadLibraryExW(v5, 0, 2048);
        if (v4 != 0) {
          break;
        }
        error_code = GetLastError();
        if ((int)error_code == 87) {
          // never ran
          comparison = wcsncmp(v5,(_WORD *)&word_1400153b8, 7);
          if (comparison != 0) {
            v4 = LoadLibraryExW(v5, 0, 0);
            if (v4 != 0) {
              goto LABEL_140003ccd;
            }
          }
        }
        _InterlockedExchange64((__int64 *)&qword_1400202c8[v3],-1);
        goto LABEL_140003cc1;
LABEL_140003ccd:
        v8 = _InterlockedExchange64((__int64 *)&qword_1400202c8[v3], v4);
        if (v8 == 0) {
          goto LABEL_140003ced;
        }
        FreeLibrary(v4);
        goto LABEL_140003ced;
      }
      if (v4 != -1) {
        goto LABEL_140003ced;
      }
LABEL_140003cc1:
      v2++;
      continue;
LABEL_140003ced:
      procedure_address = GetProcAddress(v4,&byte_1400153f8);
      if (procedure_address == 0) {
        // never ran
        _InterlockedExchange64((__int64 *)&unk_1400202f0,-1);
        procedure_address = 0;
      }
      else {
        _InterlockedExchange64((__int64 *)&unk_1400202f0, procedure_address);
      }
      if (procedure_address == 0) {
        return TlsGetValue((unsigned __int64)a1);
      }
      return (*(code *)procedure_address)((unsigned __int64)a1);
    }
    goto LABEL_140003ccd;
  }
  if (v1 == 0) {
    return TlsGetValue((unsigned __int64)a1);
  }
  return (*(code *)v1)((unsigned __int64)a1,&byte_1400153f8,&dword_1400153f0,&byte_1400153f8);
}

// function at 0x46f8, read from the machine it runs on

__int64 sub_1400046f8(struct_55 *a1, int *a2)
{
  int *v1;
  int v2;
  __int64 v3;
  __int64 v4;
  int *v5;
  unsigned __int8 v6;
  void *auStack_res8 [4];

  v1 = a1->f_10;
  if (v1 == (int *)0x0) {
    // never ran
    v1 = _errno();
    a1->f_10 = v1;
  }
  v2 = *v1;
  *v1 = 0;
  v3 = (__int64)a1->f_18;
  auStack_res8[0] = (void *)0x0;
  v4 = sub_140008304(v3 - 1, auStack_res8, 10);
  *a2 = (int)v4;
  v5 = a1->f_10;
  if (v5 == (int *)0x0) {
    // never ran
    v5 = _errno();
    a1->f_10 = v5;
  }
  if (*v5 != 34) {
    // never ran
    v5 = (int *)auStack_res8[0];
    if (v5 >= a1->f_18) {
      a1->f_18 = (void *)v5;
      v6 = 1;
      goto LABEL_140004778;
    }
  }
  v6 = 0;
LABEL_140004778:
  if (*v1 != 0) {
    return (unsigned __int64)v5 & 0xffffffffffffff00ULL | (unsigned __int64)v6;
  }
  if (v2 == 0) {
    return (unsigned __int64)v5 & 0xffffffffffffff00ULL | (unsigned __int64)v6;
  }
  *v1 = v2;
  return (unsigned __int64)v5 & 0xffffffffffffff00ULL | (unsigned __int64)v6;
}

// function at 0x5a4c, read from the machine it runs on

__int64 sub_140005a4c(void)
{

  return (*(_DWORD *)&dword_140020324);
}

// function at 0x5ab4, read from the machine it runs on

void sub_140005ab4(__int64 a1)
{
  unsigned __int64 v1;

  v1 = (*(_QWORD *)&qword_14001f178);
  (*(__int64 *)&qword_140020328) = ((unsigned __int64)a1 << 64 - (unsigned __int8)(64 - ((int)v1 & 0x3f) & 0x3f) | (unsigned __int64)a1 >> (unsigned __int8)(64 - ((int)v1 & 0x3f) & 0x3f)) ^ v1;
  return;
}

// function at 0x5ff8, read from the machine it runs on

__int64 sub_140005ff8(void **a1)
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

// function at 0x653c, read from the machine it runs on

void sub_14000653c(void)
{

  sub_1400063c0(0, 0, 1);
  return;
}

// function at 0x654c, read from the machine it runs on

void sub_14000654c(int a1)
{

  sub_1400063c0(a1, 2, 0);
  return;
}

// function at 0x6558, read from the machine it runs on

__int64 sub_140006558(__int64 a1)
{
  unsigned __int64 v1;
  unsigned int v2;

  v1 = (*(_QWORD *)&qword_14001f178);
  if ((*(__int64 *)&qword_140020460) != v1) {
    // never ran
    sub_140006ce0();
  }
  v2 = (unsigned int)v1 & 0x3f;
  (*(__int64 *)&qword_140020460) = ((unsigned __int64)a1 << 64 - (unsigned __int8)(64 - v2 & 0x3f) | (unsigned __int64)a1 >> (unsigned __int8)(64 - v2 & 0x3f)) ^ v1;
  return v2;
}

// function at 0x6688, read from the machine it runs on

__int64 sub_140006688(void)
{
  unsigned int v1;

  v1 = (unsigned int)_InterlockedExchange((int *)&unk_1400204a0, 1);
  return v1;
}

// function at 0x6730, read from the machine it runs on

__int64 sub_140006730(void)
{

  return (*(volatile unsigned int *)&unk_1400204a4);
}

// function at 0x6ca8, read from the machine it runs on

__int64 sub_140006ca8(unsigned __int8 a1)
{

  if (a1 == 0) {
    return sub_14000ca08(&off_140015970,&dword_140015a70);
  }
  if (qword_140020318 == 0) {
    return 1;
  }
  sub_140007fe4();
  return 1;
}

// function at 0x6ce0, read from the machine it runs on

void sub_140006ce0(void)
{
  struct_74 *v1;
  __int64 v2;

  // it catches exceptions: what it does then (its __except or catch) is NOT written
  v1 = sub_140008cf4();
  v2 = (__int64)v1->f_18;
  if (v2 != 0) {
    // never ran; an exception raised here is caught by this function, and what it does then is not written
    (*(code *)v2)();
  }
  sub_140006d74();
}

// function at 0x6d74, read from the machine it runs on

void sub_140006d74(void)
{
  __int64 v1;
  __int64 v2;

  v1 = sub_14000caf8();
  if (v1 != 0) {
    // never ran
    sub_14000cb48(22, 0);
  }
  if ((unsigned __int8)(byte_14001f2c0 & 2) != 0) {
    // never ran
    v2 = IsProcessorFeaturePresent(23);
    if ((int)v2 != 0) {
      __fastfail(7);
    }
    sub_14000720c(3, 0x40000015, 1, 0.0);
  }
  sub_14000654c(3);
}

// function at 0x6dd4, read from the machine it runs on

__int64 sub_140006dd4(_QWORD a1, struct_76 *a2, unsigned int a3, unsigned __int8 a4)
{
  typedef struct {
    struct_78 *f_0;
    unsigned __int8 unknown_8[16];
    unsigned __int8 f_18;
    unsigned __int8 unknown_19[31];
  } LocalFrame;
  __int64 v1;
  struct_77 *v2;
  unsigned __int8 *v3;
  unsigned __int8 v4;
  __int64 v5;
  struct_77 *v6;
  struct_77 *v7;
  unsigned __int8 v8;
  int v9;
  struct_77 *v10;
  unsigned __int8 v11;
  int v12;
  int *v13;
  unsigned int v14;
  unsigned int v15;
  unsigned int v16;
  unsigned int v17;
  struct_77 *v18;
  struct_77 *v19;
  int *v20;
  unsigned __int8 v21;
  int *v22;
  int v23;
  int *v24;
  int *v25;
  __int64 *v26;
  int *v27;
  __int64 *v28;
  int *v29;
  __int64 *v30;
  int *v31;
  __int64 *v32;
  LocalFrame frame;

  v1 = (__int64)&frame + 8;
  if (a2->f_0 != (void *)0x0) {
    // never ran
    if (a3 != 0) {
      if (a3 < 2 || a3 > 36) {
        goto LABEL_140006e01;
      }
    }
    sub_14000440c(&frame, a1);
    v2 = (struct_77 *)a2->f_0;
    v3 = (_BYTE *)&v2->f_1;
    v4 = v2->f_0;
    while (true) {
      a2->f_0 = (void *)v3;
      v5 = sub_1400070d8((unsigned int)v4, 8, v1);
      if ((int)v5 == 0) {
        break;
      }
      v6 = (struct_77 *)a2->f_0;
      v3 = (_BYTE *)&v6->f_1;
      v4 = v6->f_0;
    }
    if ((unsigned __int8)(v4 - 43 & 0xfd) == 0) {
      v7 = (struct_77 *)a2->f_0;
      v8 = v7->f_0;
      a2->f_0 = (void *)&v7->f_1;
    }
    else {
      v8 = v4;
    }
    if ((a3 & 0xffffffefU) == 0) {
      if (v8 >= '0' && v8 <= '9') {
        v9 = (int)(char)v8 - 48;
      }
      else if (v8 >= 'a' && v8 <= 'z') {
        v9 = (int)(char)v8 - 87;
      }
      else {
        if (v8 < 'A' || v8 > 'Z') {
          goto LABEL_140006ec8;
        }
        v9 = (int)(char)v8 - 55;
      }
      if (v9 == 0) {
        v10 = (struct_77 *)a2->f_0;
        v11 = v10->f_0;
        a2->f_0 = (void *)&v10->f_1;
        if ((unsigned __int8)(v11 - 88 & 0xdf) == 0) {
          v8 = v10->f_1;
          a2->f_0 = (void *)((__int64)v10 + 2);
          v12 = 16;
          goto LABEL_140006f22;
        }
        a2->f_0 = (void *)v10;
        if (v11 == 0) {
          a3 = a3 != 0 ? (int)a3 : 8;
          goto LABEL_140006f2c;
        }
        if (v10->f_0 == v11) {
          a3 = a3 != 0 ? (int)a3 : 8;
          goto LABEL_140006f2c;
        }
        v13 = _errno();
        *v13 = 22;
        sub_140007420();
        a3 = a3 != 0 ? (int)a3 : 8;
        goto LABEL_140006f2c;
      }
LABEL_140006ec8:
      v12 = 10;
LABEL_140006f22:
      a3 = a3 != 0 ? (int)a3 : v12;
    }
LABEL_140006f2c:
    v14 = v4 != '-' ? (int)a4 : (int)a4 | 2;
    v15 = 0;
    while (true) {
      if (v8 >= '0' && v8 <= '9') {
        v16 = (int)(char)v8 - 48;
      }
      else if (v8 >= 'a' && v8 <= 'z') {
        v16 = (int)(char)v8 - 87;
      }
      else if (v8 >= 'A' && v8 <= 'Z') {
        v16 = (int)(char)v8 - 55;
      }
      else {
        v16 = 0xffffffffU;
      }
      if (v16 == -1) {
        break;
      }
      if (v16 < a3) {
        if (v15 >= 0xffffffffU / a3) {
          if (v15 != 0xffffffffU / a3 || 0xffffffffU % a3 < v16) {
            v17 = 12;
            goto LABEL_140006f92;
          }
        }
        v17 = 8;
        v15 = v15 * a3 + v16;
LABEL_140006f92:
        v18 = (struct_77 *)a2->f_0;
        v8 = v18->f_0;
        a2->f_0 = (void *)&v18->f_1;
        v14 |= v17;
        continue;
      }
LABEL_140006fa2:
      v19 = (struct_77 *)a2->f_0;
      a2->f_0 = (void *)((__int64)v19 - 1);
      if (v8 != 0 && *(_BYTE *)((__int64)v19 - 1) != v8) {
        v20 = _errno();
        *v20 = 22;
        sub_140007420();
      }
      if ((v14 & 8) == 0) {
        v21 = frame.f_18;
        a2->f_0 = (void *)v2;
        if (v21 == 0) {
          goto LABEL_140006fe1;
        }
        v22 = (int *)&frame.f_0->f_3a8;
        *v22 &= 0xfffffffdU;
        goto LABEL_140006fe1;
      }
      if ((v14 & 4) == 0) {
        if ((v14 & 1) != 0) {
          if ((v14 & 2) == 0) {
            if (v15 >= 0x80000000U) {
              v23 = 1;
              goto LABEL_14000701d;
            }
          }
          else if (v15 >= 0x80000001U) {
            v23 = 1;
            goto LABEL_14000701d;
          }
        }
        if ((v14 & 2) == 0) {
          goto LABEL_140007032;
        }
        v15 = -v15;
        goto LABEL_140007032;
      }
      v23 = v14 & 1;
LABEL_14000701d:
      v24 = _errno();
      *v24 = 34;
      if (v23 != 0) {
        if ((v14 & 2) == 0) {
          if (frame.f_18 != 0) {
            v25 = (int *)&frame.f_0->f_3a8;
            *v25 &= 0xfffffffdU;
          }
          v26 = (__int64 *)a2->f_8;
          if (v26 != (__int64 *)0x0) {
            *v26 = (__int64)a2->f_0;
          }
          return 0x7fffffff;
        }
        if (frame.f_18 != 0) {
          v27 = (int *)&frame.f_0->f_3a8;
          *v27 &= 0xfffffffdU;
        }
        v28 = (__int64 *)a2->f_8;
        if (v28 != (__int64 *)0x0) {
          *v28 = (__int64)a2->f_0;
        }
        return 0x80000000LL;
      }
      v15 = 0xffffffffU;
LABEL_140007032:
      if (frame.f_18 != 0) {
        v29 = (int *)&frame.f_0->f_3a8;
        *v29 &= 0xfffffffdU;
      }
      v30 = (__int64 *)a2->f_8;
      if (v30 != (__int64 *)0x0) {
        *v30 = (__int64)a2->f_0;
      }
      return v15;
    }
    goto LABEL_140006fa2;
  }
LABEL_140006e01:
  v31 = _errno();
  *v31 = 22;
  sub_140007420();
LABEL_140006fe1:
  v32 = (__int64 *)a2->f_8;
  if (v32 != (__int64 *)0x0) {
    // never ran
    *v32 = (__int64)a2->f_0;
  }
  return 0;
}

// function at 0x70d8, read from the machine it runs on

__int64 sub_1400070d8(int a1, unsigned int a2, struct_51 *a3)
{
  unsigned __int16 *v1;
  unsigned int v2;
  struct_79 *v3;

  if (a3 == (struct_51 *)0x0) {
    // never ran
    v1 = sub_14000c2fc();
    if ((unsigned int)a1 + 1 < 257) {
      v2 = v1[a1] & a2;
    }
    else {
      v2 = 0;
    }
    return v2;
  }
  v3 = a3->f_0;
  if ((unsigned int)a1 + 1 < 257) {
    return (unsigned __int64)(*(_WORD *)((__int64)v3->f_0 + (__int64)a1 * 2) & a2);
  }
  if (v3->f_8 < 2) {
    return 0;
  }
  return sub_14000cdb4(a1, a2, a3);
}

// function at 0x720c, read from the machine it runs on

__int64 sub_14000720c(int a1, int a2, int a3, double a4)
{
  typedef struct {
    unsigned __int8 unknown_0[32];
    void *f_20;
    __int64 f_28;
    __int64 f_30;
    __int64 f_38;
    __int64 f_40;
    int *f_48;
    void *f_50;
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
  LocalFrame frame;
  _BYTE auStack_res8 [32];

  frame.f_5e0 = qword_14001f178 ^ (__int64)&frame;
  if (a1 != -1) {
    // never ran
    sub_1400027e8();
  }
  sub_1400035f0((int *)&frame.f_70, 0, 152, a4);
  sub_1400035f0((void *)((__int64)&frame + 0x110), 0, 1232, a4);
  frame.f_48 = (int *)&frame.f_70;
  frame.f_50 = (void *)((__int64)&frame + 0x110);
  RtlCaptureContext((void *)((__int64)&frame + 0x110));
  v1 = frame.f_208;
  v2 = RtlLookupFunctionEntry(v1,(__int64 *)&frame.f_40, 0);
  if (v2 != 0) {
    // never ran
    frame.f_38 = 0;
    frame.f_30 = (__int64)&frame + 0x58;
    frame.f_28 = (__int64)&frame + 0x60;
    frame.f_20 = (void *)((__int64)&frame + 0x110);
    RtlVirtualUnwind(0, frame.f_40, v1, v2,(void *)((__int64)&frame + 0x110),(__int64)&frame + 0x60,(__int64)&frame + 0x58, 0LL);
  }
  frame.f_70 = a2;
  frame.f_1a8 = (__int64)auStack_res8;
  frame.f_74 = a3;
  v3 = IsDebuggerPresent();
  SetUnhandledExceptionFilter(0);
  v4 = UnhandledExceptionFilter((void **)&frame.f_48);
  if ((int)v4 != 0) {
    return v4;
  }
  if ((int)v3 != 0) {
    return v4;
  }
  if (a1 == -1) {
    return v4;
  }
  sub_1400027e8();
  return 0;
}

// function at 0x7370, read from the machine it runs on

__int64 sub_140007370(_QWORD a1, _QWORD a2, _QWORD a3, unsigned int a4, _QWORD a5)
{
  struct_81 *v1;
  __int64 v2;
  unsigned __int64 v3;

  v1 = sub_140008e70();
  if (v1 != (struct_81 *)0x0) {
    // never ran
    v2 = v1->f_3b8;
    if (v2 != 0) {
      return (*(code *)v2)(a1, a2, a3,(unsigned __int64)a4, a5);
    }
  }
  v3 = (*(_QWORD *)&qword_14001f178);
  v2 = (__int64)((v3 ^ qword_1400204e0) << 64 - (unsigned __int8)((unsigned __int8)v3 & 0x3f) | (v3 ^ qword_1400204e0) >> (unsigned __int8)((unsigned __int8)v3 & 0x3f));
  if (v2 == 0) {
    // never ran
    sub_140007440();
  }
  return (*(code *)v2)(a1, a2, a3,(unsigned __int64)a4, a5);
}

// function at 0x7420, read from the machine it runs on

__int64 sub_140007420(void)
{

  return sub_140007370(0, 0, 0, 0, 0LL);
}

// function at 0x7440, read from the machine it runs on

__int64 sub_140007440(void)
{
  __int64 v1;
  __int64 process;

  v1 = IsProcessorFeaturePresent(23);
  if ((int)v1 != 0) {
    // never ran
    __fastfail(5);
  }
  sub_14000720c(2,-0x3ffffbe9, 1, 0.0);
  process = GetCurrentProcess();
  return TerminateProcess(process, 0xc0000417LL);
}

// function at 0x7488, read from the machine it runs on

__int64 sub_140007488(unsigned int a1)
{
  unsigned int index;

  // no call of it is known and it sets rdx before it returns: a second value it may give back is not written
  for (index = 0; index < 45; index++) {
    // never ran
    if (a1 == dword_140015a70[(unsigned __int64)index * 2]) {
      return (unsigned int)unk_140015a74[(unsigned __int64)index * 2];
    }
  }
  if (a1 >= 19 && a1 <= 36) {
    return 13;
  }
  return (unsigned __int64)(a1 >= 188 && a1 <= 202 ? 8 : 22);
}

// function at 0x74d0, read from the machine it runs on

__int64 sub_1400074d0(int a1)
{
  struct_82 *v1;
  int *v2;
  struct_83 *v3;
  int *v4;
  __int64 v5;

  v1 = sub_140008e70();
  if (v1 == (struct_82 *)0x0) {
    v2 = (int *)&dword_14001f2d4;
  }
  else {
    // never ran
    v2 = (int *)&v1->f_24;
  }
  *v2 = a1;
  v3 = sub_140008e70();
  if (v3 == (struct_83 *)0x0) {
    v4 = (int *)&dword_14001f2d0;
  }
  else {
    // never ran
    v4 = (int *)&v3->f_20;
  }
  v5 = sub_140007488(a1);
  *v4 = (int)v5;
  return v5;
}

// function at 0x7520, read from the machine it runs on

__int64 sub_140007520(void)
{
  __int64 v1;

  v1 = sub_140008e70();
  if (v1 == 0) {
    return (__int64)&dword_14001f2d4;
  }
  return v1 + 36;
}

// function at 0x79a0, read from the machine it runs on

__int64 sub_1400079a0(unsigned int a1)
{
  unsigned __int64 v1;
  unsigned __int64 v2;
  __int64 procedure_address;
  unsigned __int64 v4;
  __int64 v5;
  __int64 v6;
  int *v7;
  unsigned int v8;
  __int64 v9;
  unsigned __int16 *v10;
  __int64 error_code;
  int comparison;
  int comparison2;
  __int64 v14;
  unsigned __int64 v15;

  v1 = unk_1400205b0;
  v2 = (*(_QWORD *)&qword_14001f178);
  procedure_address = (__int64)((v2 ^ v1) << 64 - (unsigned __int8)((unsigned __int8)v2 & 0x3f) | (v2 ^ v1) >> (unsigned __int8)((unsigned __int8)v2 & 0x3f));
  if (procedure_address == -1) {
    v4 = (unsigned __int64)&dword_140016120;
    v5 = (__int64)&dword_140016128;
  }
  else {
    if (((v2 ^ v1) << 64 - (unsigned __int8)((unsigned __int8)v2 & 0x3f) | (v2 ^ v1) >> (unsigned __int8)((unsigned __int8)v2 & 0x3f)) != 0) {
      v6 = procedure_address;
      v4 = (unsigned __int64)&dword_140016120;
      v5 = (__int64)&dword_140016128;
      goto LABEL_1400077d1;
    }
    v7 = (int *)&dword_140016120;
    v4 = (unsigned __int64)&dword_140016120;
    v5 = (__int64)&dword_140016128;
    while ((__int64)v7 != (__int64)&dword_140016128) {
      v8 = (unsigned int)*v7;
      v9 = qword_1400204f0[v8];
      if (v9 == 0) {
        v10 = (_WORD *)off_140015be0[v8];
        v9 = LoadLibraryExW(v10, 0, 2048);
        if (v9 == 0) {
          // never ran
          error_code = GetLastError();
          if ((int)error_code == 87) {
            comparison = wcsncmp(v10,(_WORD *)&word_1400153b8, 7);
            if (comparison != 0) {
              comparison2 = wcsncmp(v10,(_WORD *)&word_1400160d8, 7);
              if (comparison2 != 0) {
                v9 = LoadLibraryExW(v10, 0, 0);
                goto LABEL_140007718;
              }
            }
          }
          v9 = 0;
        }
LABEL_140007718:
        if (v9 != 0) {
          v14 = _InterlockedExchange64((__int64 *)&qword_1400204f0[v8], v9);
          if (v14 == 0) {
            procedure_address = 0;
            v4 = 0;
            v5 = 0;
            goto LABEL_14000774a;
          }
          FreeLibrary(v9);
          procedure_address = 0;
          v4 = 0;
          v5 = 0;
          goto LABEL_14000774a;
        }
        _InterlockedExchange64((__int64 *)&qword_1400204f0[v8],-1);
        procedure_address = 0;
        v4 = 0;
        v5 = 0;
      }
      else if (v9 != -1) {
        goto LABEL_14000774a;
      }
      v7++;
      continue;
LABEL_14000774a:
      v15 = (*(_QWORD *)&qword_14001f178);
      goto LABEL_140007765;
    }
    v9 = 0;
    v15 = (*(_QWORD *)&qword_14001f178);
LABEL_140007765:
    if (v9 != 0) {
      procedure_address = GetProcAddress(v9,"FlsFree");
      if (procedure_address != 0) {
        v4 = (*(_QWORD *)&qword_14001f178);
        v6 = _InterlockedExchange64((__int64 *)&unk_1400205b0,((unsigned __int64)procedure_address << 64 - (unsigned __int8)(64 - ((int)v4 & 0x3f) & 0x3f) | (unsigned __int64)procedure_address >> (unsigned __int8)(64 - ((int)v4 & 0x3f) & 0x3f)) ^ v4);
        v5 = 0;
        goto LABEL_1400077d1;
      }
      v15 = (*(_QWORD *)&qword_14001f178);
      procedure_address = 0;
      v4 = 0;
      v5 = 0;
    }
    _InterlockedExchange64((__int64 *)&unk_1400205b0,(0xffffffffffffffffULL << 64 - (unsigned __int8)(64 - ((int)v15 & 0x3f) & 0x3f) | 0xffffffffffffffffULL >> (unsigned __int8)(64 - ((int)v15 & 0x3f) & 0x3f)) ^ v15);
  }
  v6 = procedure_address;
  procedure_address = 0;
LABEL_1400077d1:
  if (procedure_address == 0) {
    return TlsFree((unsigned __int64)a1);
  }
  return (*(code *)procedure_address)((unsigned __int64)a1, v6, v4, v5);
}

// function at 0x7bc4, read from the machine it runs on

__int64 sub_140007bc4(_QWORD a1, unsigned int a2)
{
  __int64 v1;

  v1 = sub_140007618(22,"LocaleNameToLCID",&byte_140016158,"LocaleNameToLCID");
  if (v1 == 0) {
    return sub_14000cebc(a1);
  }
  return (*(code *)v1)(a1,(unsigned __int64)a2);
}

// function at 0x8304, read from the machine it runs on

__int64 sub_140008304(_QWORD a1, __int64 *a2, int a3)
{
  struct_76 var_18;

  var_18.f_0 = (void *)a1;
  var_18.f_8 = (void **)a2;
  if (a2 != (__int64 *)0x0) {
    // never ran
    *a2 = a1;
  }
  return sub_140006dd4(0,&var_18, a3, 1);
}

// function at 0x8330, read from the machine it runs on

__int64 sub_140008330(_WORD *a1, unsigned __int8 *a2, unsigned __int64 a3, _QWORD a4)
{
  typedef struct {
    struct_98 *f_0;
    struct_97 *f_8;
    unsigned __int8 unknown_10[8];
    unsigned __int8 f_18;
    unsigned __int8 unknown_19[15];
  } LocalFrame;
  struct_97 *v1;
  __int64 v2;
  unsigned int v3;
  __int64 v4;
  struct_97 *v5;
  int v6;
  __int64 v7;
  __int64 v8;
  int *v9;
  int *v10;
  LocalFrame frame;

  if (a2 != (_BYTE *)0x0) {
    // never ran
    if (a3 != 0) {
      if (*a2 == 0) {
        if (a1 == (_WORD *)0x0) {
          return 0;
        }
        *a1 = 0;
        return 0;
      }
      sub_14000440c(&frame, a4);
      v1 = frame.f_8;
      if (v1->f_c == 65001) {
        v2 = sub_14000de0c(a1, a2, a3,&qword_140020aa8);
        v3 = (int)v2 < 0 ? -1 : (int)v2;
      }
      else {
        if (v1->f_138 != 0) {
          v4 = sub_14000ddc0((unsigned int)*a2,(void **)&frame.f_8);
          if ((int)v4 != 0) {
            v5 = frame.f_8;
            v6 = v5->f_8;
            if (v6 >= 2 && (int)a3 >= v6) {
              v7 = sub_14000b5d0((unsigned __int64)(unsigned int)v5->f_c, 9, a2,(unsigned __int64)(unsigned int)v6, a1,(__int64)(unsigned __int64)(a1 != (_WORD *)0x0));
              v5 = frame.f_8;
              if ((int)v7 != 0) {
                goto LABEL_140008445;
              }
            }
            if (a3 < v5->f_8) {
              goto LABEL_14000847d;
            }
            if (a2[1] == 0) {
              goto LABEL_14000847d;
            }
LABEL_140008445:
            v3 = v5->f_8;
            goto LABEL_1400083cd;
          }
          v8 = sub_14000b5d0((unsigned __int64)(unsigned int)frame.f_8->f_c, 9, a2, 1, a1,(__int64)(unsigned __int64)(a1 != (_WORD *)0x0));
          if ((int)v8 != 0) {
            goto LABEL_1400083c8;
          }
LABEL_14000847d:
          v9 = _errno();
          *v9 = 42;
          v3 = 0xffffffffU;
          goto LABEL_1400083cd;
        }
        if (a1 != (_WORD *)0x0) {
          *a1 = *a2;
        }
LABEL_1400083c8:
        v3 = 1;
      }
LABEL_1400083cd:
      if (frame.f_18 != 0) {
        v10 = (int *)&frame.f_0->f_3a8;
        *v10 &= 0xfffffffdU;
      }
      return v3;
    }
  }
  qword_140020aa8[0] = 0;
  return 0;
}

// function at 0x84b0, read from the machine it runs on

__int64 sub_1400084b0(_QWORD a1, _QWORD a2, _QWORD a3)
{

  return sub_140008330(a1, a2, a3, 0);
}

// function at 0x89bc, read from the machine it runs on

__int64 sub_1400089bc(_QWORD a1, int *a2, void **a3, struct_105 *a4)
{

  // when an exception passes through it, what it destroys is not written
  sub_14000bc38(*a2);
  sub_140008c8c(*(__int64 *)*a3, 0);
  return sub_14000bc8c(a4->f_0);
}

// function at 0x8a44, read from the machine it runs on

__int64 sub_140008a44(_QWORD a1, int *a2, void **a3, int *a4)
{
  int *v1;
  int v2;

  // when an exception passes through it, what it destroys is not written
  sub_14000bc38(*a2);
  v1 = (int *)*(void **)((__int64)*(void **)*a3 + 0x88);
  if (v1 != (int *)0x0) {
    // never ran
    v2 = _InterlockedExchangeAdd((int *)v1,-1);
    if (v2 == 1 && (__int64)v1 != (__int64)&byte_14001f4a0) {
      sub_1400075d8(v1);
    }
  }
  return sub_14000bc8c(*a4);
}

// function at 0x8b74, read from the machine it runs on

__int64 sub_140008b74(void *a1)
{

  if (a1 == (void *)0x0) {
    return 0;
  }
  sub_140008b94(a1);
  return (__int64)((uint64_t (*)())free)(a1);
}

// function at 0x8b94, read from the machine it runs on

__int64 sub_140008b94(struct_107 *a1)
{
  typedef struct {
    int f_0;
    int f_4;
    struct_107 *f_8;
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
  if (v1 != (__int64)&byte_140015870) {
    // never ran
    sub_1400075d8(v1);
    a1 = frame.f_8;
  }
  sub_1400075d8(a1->f_70);
  sub_1400075d8(frame.f_8->f_58);
  sub_1400075d8(frame.f_8->f_60);
  sub_1400075d8(frame.f_8->f_68);
  sub_1400075d8(frame.f_8->f_48);
  sub_1400075d8(frame.f_8->f_50);
  sub_1400075d8(frame.f_8->f_78);
  sub_1400075d8(frame.f_8->f_80);
  sub_1400075d8(frame.f_8->f_3c0);
  sub_140008a44(auStack_res10, auStack_res10 + 4,(void **)&frame.f_10, auStack_res10 + 2);
  return sub_1400089bc(auStack_res10,(int *)&frame.f_4,(void **)&frame.f_18,&frame);
}

// function at 0x8f78, read from the machine it runs on

__int64 sub_140008f78(void)
{
  int v1;
  __int64 v2;

  v1 = dword_14001f328;
  if (v1 == -1) {
    return 1;
  }
  v2 = sub_1400079a0(v1);
  dword_14001f328 = -1;
  return (unsigned __int64)v2 & 0xffffffffffffff00ULL | (unsigned __int64)1;
}

// function at 0x8f9c, read from the machine it runs on

struct_79 * sub_140008f9c(struct_50 *a1, __int64 *a2)
{
  __int64 v1;
  unsigned int v2;
  __int64 v3;

  v1 = qword_140020ac8[0];
  if (*a2 == v1) {
    return (struct_79 *)v1;
  }
  v2 = (unsigned int)a1->f_3a8;
  if ((dword_14001fa80 & v2) != 0) {
    return (struct_79 *)(unsigned __int64)v2;
  }
  v3 = sub_14000c7f0();
  *a2 = v3;
  return (struct_79 *)v3;
}

// function at 0x8fd0, read from the machine it runs on

__int64 sub_140008fd0(struct_50 *a1, __int64 *a2)
{
  __int64 v1;
  unsigned int v2;
  __int64 v3;

  v1 = qword_140020ae0[0];
  if (*a2 == v1) {
    return v1;
  }
  v2 = (unsigned int)a1->f_3a8;
  if ((dword_14001fa80 & v2) != 0) {
    return v2;
  }
  v3 = sub_14000b26c();
  *a2 = v3;
  return v3;
}

// function at 0xad20, read from the machine it runs on

__int64 sub_14000ad20(struct_120 *a1, _QWORD a2, _QWORD a3, double a4)
{
  unsigned __int8 *v1;
  __int64 v2;
  unsigned __int8 *v3;
  __int64 v4;
  unsigned __int8 v5;

  v1 = (_BYTE *)a1->f_18;
  sub_1400035f0(v1, 0, 257, a4);
  a1->f_4 = 0;
  a1->f_220 = 0;
  memset((__int64)a1 + 0xc, 0, 12);
  for (v2 = 257; v2 != 0; v2--) {
    // never ran
    *v1 = v1[(__int64)&byte_14001f4a0 - (__int64)a1];
    v1++;
  }
  v3 = (_BYTE *)a1->f_119;
  v4 = 256;
  while (true) {
    // never ran
    v5 = v3[(__int64)&byte_14001f4a0 - (__int64)a1];
    *v3 = v5;
    if (v4 == 1) {
      break;
    }
    v3++;
    v4--;
  }
  return v5;
}

// function at 0xb26c, read from the machine it runs on

__int64 sub_14000b26c(void)
{
  __int64 v1;

  v1 = sub_140008cf4();
  return sub_14000b154(v1,&qword_140020ae0);
}

// function at 0xbc54, read from the machine it runs on

__int64 sub_14000bc54(void)
{
  __int64 v1;
  unsigned int v2;

  v1 = 0;
  v2 = dword_140020d20;
  while (v2 != 0) {
    // never ran
    v2--;
    v1 = DeleteCriticalSection((unsigned __int64)v2 * 40 + (__int64)&byte_140020af0);
    dword_140020d20--;
  }
  return (unsigned __int64)v1 & 0xffffffffffffff00ULL | (unsigned __int64)1;
}

// function at 0xbed4, read from the machine it runs on

__int64 sub_14000bed4(unsigned __int64 a1)
{
  struct_134 *v1;
  __int64 v2;
  __int64 v3;
  int *v4;
  int *v5;

  if ((int)a1 >= 0) {
    // never ran
    if ((unsigned int)a1 < (*(_DWORD *)&dword_140020aa0)) {
      v1 = (struct_134 *)qword_1400206a0[(int)a1 >> 6];
      if ((unsigned __int8)(v1[a1 & 0x3f].f_38 & 1) != 0 && v1[a1 & 0x3f].f_28 != -1) {
        v2 = sub_140005a4c();
        if ((int)v2 == 1) {
          if ((int)a1 == 0) {
            v3 = 0xfffffff6LL;
          }
          else if ((int)a1 == 1) {
            v3 = 0xfffffff5LL;
          }
          else {
            if ((int)a1 != 2) {
              *(__int64 *)(qword_1400206a0[(int)a1 >> 6] + (a1 & 0x3f) * 72 + 40) = -1;
              return 0;
            }
            v3 = 0xfffffff4LL;
          }
          SetStdHandle(v3, 0);
        }
        *(__int64 *)(qword_1400206a0[(int)a1 >> 6] + (a1 & 0x3f) * 72 + 40) = -1;
        return 0;
      }
    }
  }
  v4 = _errno();
  *v4 = 9;
  v5 = sub_140007520();
  *v5 = 0;
  return 0xffffffffLL;
}

// function at 0xbf90, read from the machine it runs on

__int64 sub_14000bf90(unsigned __int64 a1)
{
  int *v1;
  int *v2;
  struct_136 *v3;
  int *v4;
  int *v5;

  if ((int)a1 == -2) {
    // never ran
    v1 = sub_140007520();
    *v1 = 0;
    v2 = _errno();
    *v2 = 9;
  }
  else {
    // never ran
    if ((int)a1 >= 0) {
      if ((unsigned int)a1 < (*(_DWORD *)&dword_140020aa0)) {
        v3 = (struct_136 *)qword_1400206a0[(int)a1 >> 6];
        if ((unsigned __int8)(v3[a1 & 0x3f].f_38 & 1) != 0) {
          return v3[a1 & 0x3f].f_28;
        }
      }
    }
    v4 = sub_140007520();
    *v4 = 0;
    v5 = _errno();
    *v5 = 9;
    sub_140007420();
  }
  return -1;
}

// function at 0xc024, read from the machine it runs on

__int64 sub_14000c024(struct_137 *a1)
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

  if (a1 == (struct_137 *)0x0) {
    return 0;
  }
  v1 = (__int64)a1->f_18;
  if (v1 == qword_14001f9f8) {
    v2 = 0;
  }
  else {
    // never ran
    v2 = sub_1400075d8(v1);
  }
  v3 = (__int64)a1->f_20;
  if (v3 != qword_14001fa00) {
    // never ran
    v2 = sub_1400075d8(v3);
  }
  v4 = (__int64)a1->f_28;
  if (v4 != qword_14001fa08) {
    // never ran
    v2 = sub_1400075d8(v4);
  }
  v5 = (__int64)a1->f_30;
  if (v5 != qword_14001fa10) {
    // never ran
    v2 = sub_1400075d8(v5);
  }
  v6 = (__int64)a1->f_38;
  if (v6 != qword_14001fa18) {
    // never ran
    v2 = sub_1400075d8(v6);
  }
  v7 = (__int64)a1->f_40;
  if (v7 != qword_14001fa20) {
    // never ran
    v2 = sub_1400075d8(v7);
  }
  v8 = (__int64)a1->f_48;
  if (v8 != qword_14001fa28) {
    // never ran
    v2 = sub_1400075d8(v8);
  }
  v9 = (__int64)a1->f_68;
  if (v9 != qword_14001fa48) {
    // never ran
    v2 = sub_1400075d8(v9);
  }
  v10 = (__int64)a1->f_70;
  if (v10 != qword_14001fa50) {
    // never ran
    v2 = sub_1400075d8(v10);
  }
  v11 = (__int64)a1->f_78;
  if (v11 != qword_14001fa58) {
    // never ran
    v2 = sub_1400075d8(v11);
  }
  v12 = (__int64)a1->f_80;
  if (v12 != qword_14001fa60) {
    // never ran
    v2 = sub_1400075d8(v12);
  }
  v13 = (__int64)a1->f_88;
  if (v13 != qword_14001fa68) {
    // never ran
    v2 = sub_1400075d8(v13);
  }
  v14 = (__int64)a1->f_90;
  if (v14 != qword_14001fa70) {
    // never ran
    v2 = sub_1400075d8(v14);
  }
  return v2;
}

// function at 0xc130, read from the machine it runs on

__int64 sub_14000c130(struct_137 *a1)
{
  __int64 v1;
  __int64 v2;
  __int64 v3;
  __int64 v4;
  __int64 v5;
  __int64 v6;

  if (a1 == (struct_137 *)0x0) {
    return 0;
  }
  v1 = (__int64)a1->f_0;
  if (v1 == qword_14001f9e0) {
    v2 = 0;
  }
  else {
    // never ran
    v2 = sub_1400075d8(v1);
  }
  v3 = (__int64)a1->f_8;
  if (v3 != qword_14001f9e8) {
    // never ran
    v2 = sub_1400075d8(v3);
  }
  v4 = (__int64)a1->f_10;
  if (v4 != qword_14001f9f0) {
    // never ran
    v2 = sub_1400075d8(v4);
  }
  v5 = (__int64)a1->f_58;
  if (v5 != qword_14001fa38) {
    // never ran
    v2 = sub_1400075d8(v5);
  }
  v6 = (__int64)a1->f_60;
  if (v6 != qword_14001fa40) {
    // never ran
    v2 = sub_1400075d8(v6);
  }
  return v2;
}

// function at 0xc19c, read from the machine it runs on

__int64 sub_14000c19c(struct_138 *a1, unsigned __int64 a2)
{
  void *v1;
  __int64 v2;
  __int64 v3;

  v1 = (void *)((__int64)a1 + a2 * 8);
  if ((v1 < a1 ? 0 : (__int64)a2 & 0x1fffffffffffffffULL) == 0) {
    return (__int64)v1;
  }
  v2 = 0;
  do {
    // never ran
    v3 = sub_1400075d8(*(__int64 *)((__int64)a1 + v2 * 8));
    v2++;
  } while (v2 != ((unsigned __int64)a1 + a2 * 8 < (unsigned __int64)a1 ? 0 : (__int64)a2 & 0x1fffffffffffffffULL));
  return v3;
}

// function at 0xc1f4, read from the machine it runs on

__int64 sub_14000c1f4(struct_138 *a1)
{

  if (a1 == (struct_138 *)0x0) {
    return 0;
  }
  sub_14000c19c(a1, 7);
  sub_14000c19c((__int64 *)((__int64)a1 + 0x38), 7);
  sub_14000c19c((__int64 *)((__int64)a1 + 0x70), 12);
  sub_14000c19c((__int64 *)((__int64)a1 + 0xd0), 12);
  sub_14000c19c((__int64 *)((__int64)a1 + 0x130), 2);
  sub_1400075d8(a1->f_140);
  sub_1400075d8(a1->f_148);
  sub_1400075d8(a1->f_150);
  sub_14000c19c((__int64 *)((__int64)a1 + 0x160), 7);
  sub_14000c19c((__int64 *)((__int64)a1 + 0x198), 7);
  sub_14000c19c((__int64 *)((__int64)a1 + 0x1d0), 12);
  sub_14000c19c((__int64 *)((__int64)a1 + 0x230), 12);
  sub_14000c19c((__int64 *)((__int64)a1 + 0x290), 2);
  sub_1400075d8(a1->f_2a0);
  sub_1400075d8(a1->f_2a8);
  sub_1400075d8(a1->f_2b0);
  return sub_1400075d8(a1->f_2b8);
}

// function at 0xc2fc, read from the machine it runs on

__int64 sub_14000c2fc(void)
{
  struct_50 *v1;
  void *auStack_res8 [4];

  v1 = sub_140008cf4();
  auStack_res8[0] = (void *)v1->f_90;
  sub_140008f9c(v1, auStack_res8);
  return *(__int64 *)auStack_res8[0];
}

// function at 0xc548, read from the machine it runs on

__int64 sub_14000c548(struct_142 *a1)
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
    if (v1 != (__int64)&qword_14001f9e0) {
      v2 = a1->f_e0;
      if (v2 != (int *)0x0 && *v2 == 0) {
        v3 = a1->f_f0;
        if (v3 != (int *)0x0 && *v3 == 0) {
          sub_1400075d8(v3);
          sub_14000c024(a1->f_f8);
        }
        v4 = a1->f_e8;
        if (v4 != (int *)0x0 && *v4 == 0) {
          sub_1400075d8(v4);
          sub_14000c130(a1->f_f8);
        }
        sub_1400075d8(a1->f_e0);
        sub_1400075d8(a1->f_f8);
      }
    }
  }
  v5 = a1->f_100;
  if (v5 != (int *)0x0) {
    // never ran
    if (*v5 == 0) {
      sub_1400075d8((__int64)a1->f_108 - 0xfe);
      sub_1400075d8((__int64)a1->f_110 - 0x80);
      sub_1400075d8((__int64)a1->f_118 - 0x80);
      sub_1400075d8(a1->f_100);
    }
  }
  sub_14000c6e8(a1->f_120);
  v6 = (void **)&a1->f_128;
  v7 = (void **)&a1->f_38;
  for (v8 = 6; v8 != 0; v8--) {
    // never ran
    if ((__int64)v7[-2] != (__int64)&byte_14001f498) {
      v9 = (int *)*v7;
      if (v9 != (int *)0x0 && *v9 == 0) {
        sub_1400075d8(v9);
        sub_1400075d8(*v6);
      }
    }
    if (v7[-3] != (void *)0x0) {
      v10 = (int *)v7[-1];
      if (v10 != (int *)0x0 && *v10 == 0) {
        sub_1400075d8(v10);
      }
    }
    v6++;
    v7 += 4;
  }
  return sub_1400075d8(a1);
}

// function at 0xc6e8, read from the machine it runs on

__int64 sub_14000c6e8(struct_138 *a1)
{
  __int64 v1;
  unsigned int v2;

  if (a1 == (struct_138 *)0x0) {
    return 0;
  }
  if ((__int64)a1 == (__int64)&off_140016280) {
    v1 = (__int64)&off_140016280;
  }
  else {
    // never ran
    v2 = (unsigned int)a1->f_15c;
    if (v2 == 0) {
      sub_14000c1f4(a1);
      v1 = sub_1400075d8(a1);
    }
    else {
      v1 = v2;
    }
  }
  return v1;
}

// function at 0xc720, read from the machine it runs on

__int64 sub_14000c720(struct_138 *a1)
{
  unsigned int v1;

  if (a1 == (struct_138 *)0x0) {
    return 0x7fffffff;
  }
  if ((__int64)a1 == (__int64)&off_140016280) {
    return 0x7fffffff;
  }
  v1 = (unsigned int)_InterlockedExchangeAdd((int *)&a1->f_15c,-1);
  return (unsigned __int64)(v1 - 1);
}

// function at 0xc748, read from the machine it runs on

__int64 sub_14000c748(struct_142 *a1)
{
  int *v1;
  int *v2;
  int *v3;
  int *v4;
  void **v5;
  __int64 v6;
  int *v7;
  int *v8;

  if (a1 == (struct_142 *)0x0) {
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
    if ((__int64)v5[-2] != (__int64)&byte_14001f498) {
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
  return sub_14000c720(a1->f_120);
}

// function at 0xc7f0, read from the machine it runs on

__int64 sub_14000c7f0(void)
{
  struct_143 *v1;
  __int64 v2;
  __int64 v3;

  // when an exception passes through it, what it destroys is not written
  v1 = sub_140008cf4();
  if ((dword_14001fa80 & v1->f_3a8) != 0) {
    // never ran
    v2 = v1->f_90;
    if (v2 != 0) {
      return v2;
    }
  }
  sub_14000bc38(4);
  v3 = (__int64)sub_14000c860((void *)&v1->f_90, qword_140020ac8[0]);
  sub_14000bc8c(4);
  if (v3 == 0) {
    // never ran
    sub_140006d74();
  }
  return v3;
}

// function at 0xc860, read from the machine it runs on

struct_142 * sub_14000c860(void **a1, struct_142 *a2)
{
  struct_142 *v1;

  if (a2 != (struct_142 *)0x0) {
    // never ran
    if (a1 != (void **)0x0) {
      v1 = *a1;
      if (v1 != a2) {
        *a1 = (void *)a2;
        sub_14000c4bc(a2);
        if (v1 != (struct_142 *)0x0) {
          sub_14000c748(v1);
          if (v1->f_10 == 0 && (__int64)v1 != (__int64)&off_14001f330) {
            sub_14000c548(v1);
          }
        }
      }
      return a2;
    }
  }
  return (struct_142 *)0x0;
}

// function at 0xca08, read from the machine it runs on

__int64 sub_14000ca08(a1, a2, a3, a4)
void *a1;
__int64 *a2;
__int64 a3;
__int64 a4;

{
  __int64 *v1;
  __int64 v2;

  if (a1 == a2) {
    return 1;
  }
  v1 = a2;
  do {
    // never ran
    if (a2[-1] == 0) {
      v2 = a2[-1];
    }
    else {
      v2 = (*(code *)a2[-1])(0, v1, a3, a4);
      v1 = (__int64 *)0x0;
      a3 = 0;
      a4 = 0;
    }
    a2 -= 2;
  } while (a2 != a1);
  return (unsigned __int64)v2 & 0xffffffffffffff00ULL | (unsigned __int64)1;
}

// function at 0xca4c, read from the machine it runs on

__int64 sub_14000ca4c(_QWORD a1)
{
  __int64 v1;
  __int64 v2;

  v1 = sub_14000ca7c();
  if (v1 != 0) {
    // never ran
    v2 = (*(code *)v1)(a1);
    if ((int)v2 != 0) {
      return 1;
    }
  }
  return 0;
}

// function at 0xca7c, read from the machine it runs on

__int64 sub_14000ca7c(void)
{
  unsigned __int64 v1;
  unsigned __int64 v2;

  // when an exception passes through it, what it destroys is not written
  sub_14000bc38(0);
  v1 = (*(_QWORD *)&qword_14001f178);
  v2 = qword_140020d38;
  sub_14000bc8c(0);
  return (v1 ^ v2) << 64 - (unsigned __int8)((unsigned __int8)v1 & 0x3f) | (v1 ^ v2) >> (unsigned __int8)((unsigned __int8)v1 & 0x3f);
}

// function at 0xcab0, read from the machine it runs on

__int64 sub_14000cab0(_QWORD a1, int *a2, _QWORD a3, int *a4)
{
  unsigned __int64 v1;
  unsigned __int64 v2;

  // when an exception passes through it, what it destroys is not written
  sub_14000bc38(*a2);
  v1 = (*(_QWORD *)&qword_14001f178);
  v2 = qword_140020d50[0];
  sub_14000bc8c(*a4);
  return (v1 ^ v2) << 64 - (unsigned __int8)((unsigned __int8)v1 & 0x3f) | (v1 ^ v2) >> (unsigned __int8)((unsigned __int8)v1 & 0x3f);
}

// function at 0xcaf8, read from the machine it runs on

__int64 sub_14000caf8(void)
{
  int auStack_res8 [8];

  auStack_res8[2] = 3;
  auStack_res8[4] = 3;
  return sub_14000cab0(auStack_res8, auStack_res8 + 4, auStack_res8, auStack_res8 + 2);
}

// function at 0xcb48, read from the machine it runs on

__int64 sub_14000cb48(unsigned int a1)
{
  int *v1;
  struct_145 *v2;
  struct_146 *v3;
  struct_146 *v4;
  void *v5;
  unsigned __int8 v6;
  unsigned __int64 v7;
  unsigned __int64 v8;
  __int64 *v9;
  __int64 v10;
  unsigned int v11;
  struct_147 *v12;
  struct_148 *v13;
  struct_146 *v14;
  struct_149 *v15;
  __int64 v16;
  __int64 v17;
  struct_150 *v18;

  // when an exception passes through it, what it destroys is not written
  if (a1 != 2) {
    // never ran
    if (a1 != 4) {
      if (a1 == 6) {
        goto LABEL_14000cb91;
      }
      if (a1 != 8 && a1 != 11) {
        if (a1 == 15) {
          goto LABEL_14000cb91;
        }
        if (a1 != 21 && a1 != 22) {
          v1 = _errno();
          *v1 = 22;
          sub_140007420();
          return 0xffffffffLL;
        }
        goto LABEL_14000cb91;
      }
    }
    v2 = sub_140008e70();
    if (v2 == (struct_145 *)0x0) {
      return 0xffffffffLL;
    }
    v3 = v2->f_0;
    for (v4 = v3; (__int64)v4 != (__int64)v3 + 0xc0; v4 = (struct_146 *)((__int64)v4 + 0x10)) {
      if (v4->f_4 == a1) {
        goto LABEL_14000cc09;
      }
    }
    v4 = (struct_146 *)0x0;
LABEL_14000cc09:
    if (v4 != (struct_146 *)0x0) {
      v5 = (void *)&v4->f_8;
      v6 = 0;
      goto LABEL_14000cc50;
    }
    v1 = _errno();
    *v1 = 22;
    sub_140007420();
    return 0xffffffffLL;
  }
LABEL_14000cb91:
  if (a1 == 2) {
    v5 = &qword_140020d40;
  }
  else {
    if (a1 != 6) {
      if (a1 == 15) {
        v5 = &qword_140020d58;
        v2 = (struct_145 *)0x0;
        v6 = 1;
        goto LABEL_14000cc50;
      }
      if (a1 == 21) {
        v5 = &qword_140020d48;
        v2 = (struct_145 *)0x0;
        v6 = 1;
        goto LABEL_14000cc50;
      }
      if (a1 != 22) {
        v5 = (void *)0x0;
        v2 = (struct_145 *)0x0;
        v6 = 1;
        goto LABEL_14000cc50;
      }
    }
    v5 = &qword_140020d50;
  }
  v2 = (struct_145 *)0x0;
  v6 = 1;
LABEL_14000cc50:
  if (v6 != 0) {
    // never ran
    sub_14000bc38(3);
  }
  v7 = *(_QWORD *)v5;
  if (v6 != 0) {
    // never ran
    v8 = (*(_QWORD *)&qword_14001f178);
    v7 = (v7 ^ v8) << 64 - (unsigned __int8)((unsigned __int8)v8 & 0x3f) | (v7 ^ v8) >> (unsigned __int8)((unsigned __int8)v8 & 0x3f);
  }
  if (v7 == 1) {
    v9 = (__int64 *)0x0;
    v10 = 0;
    v11 = 0;
  }
  else {
    // never ran
    if (v7 == 0) {
      if (v6 != 0) {
        sub_14000bc8c(3);
      }
      sub_14000654c(3);
    }
    if (a1 < 12) {
      if ((unsigned __int8)(2320 >> (unsigned __int8)(a1 & 0x1f) & 1) == 0) {
        v10 = 0;
        v11 = 0;
      }
      else {
        v10 = (__int64)v2->f_8;
        v2->f_8 = (void *)0x0;
        if (a1 != 8) {
          v11 = 0;
          goto LABEL_14000cd15;
        }
        v12 = sub_140008cf4();
        v11 = (unsigned int)v12->f_10;
        v13 = sub_140008cf4();
        v13->f_10 = 140;
      }
    }
    else {
      v10 = 0;
      v11 = 0;
    }
    if (a1 == 8) {
      v14 = v2->f_0;
      for (v9 = (__int64 *)((__int64)v14 + 0x30); (__int64)v9 != (__int64)v14 + 0xc0; v9 += 2) {
        v9[1] = 0;
      }
      goto LABEL_14000cd27;
    }
LABEL_14000cd15:
    *(__int64 *)v5 = (*(_QWORD *)&qword_14001f178);
    v9 = (__int64 *)0x0;
  }
LABEL_14000cd27:
  if (v6 != 0) {
    // never ran
    sub_14000bc8c(3);
  }
  if (v7 != 1) {
    // never ran
    if (a1 == 8) {
      v15 = sub_140008cf4();
      v16 = qword_1400142d0;
      (*(code *)v16)(8,(unsigned __int64)(unsigned int)v15->f_10, v16, 0,(unsigned __int64)v11, v9, v10);
    }
    else {
      v17 = qword_1400142d0;
      (*(code *)v17)((unsigned __int64)a1, v17, 0, 0,(unsigned __int64)v11, v9, v10);
    }
    if (a1 < 12 && (unsigned __int8)(2320 >> (unsigned __int8)(a1 & 0x1f) & 1) != 0) {
      v2->f_8 = (void *)v10;
      if (a1 == 8) {
        v18 = sub_140008cf4();
        v18->f_10 = v11;
      }
    }
  }
  return 0;
}

// function at 0xcdb4, read from the machine it runs on

__int64 sub_14000cdb4(int a1, unsigned int a2, _QWORD a3)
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
    struct_153 *f_48;
    struct_152 *f_50;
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
  struct_152 *v2;
  int v3;
  __int64 v4;
  int *v5;
  unsigned int v6;
  int *v7;
  LocalFrame frame;

  frame.f_70 = qword_14001f178 ^ (__int64)&frame;
  sub_14000440c((void **)&frame.f_48, a3);
  if ((unsigned int)a1 + 1 < 257) {
    // never ran
    v1 = *(_WORD *)((__int64)frame.f_50->f_0 + (__int64)a1 * 2);
  }
  else {
    // never ran
    v2 = frame.f_50;
    if (*(short *)((__int64)v2->f_0 + (unsigned __int64)(unsigned __int8)(a1 >> 8) * 2) < 0) {
      frame.f_40 = (unsigned __int8)(a1 >> 8);
      *(_WORD *)((__int64)&frame + 0x41) = (unsigned __int8)a1;
      v3 = 2;
    }
    else {
      *(_WORD *)((__int64)&frame + 0x40) = (unsigned __int8)a1;
      v3 = 1;
    }
    frame.f_30 = 1;
    *(int *)((__int64)&frame + 0x68) = 0;
    frame.f_6c = 0;
    frame.f_28 = v2->f_c;
    frame.f_20 = (void *)&frame.f_68;
    v4 = sub_14000c32c((void **)&frame.f_50, 1,(_BYTE *)&frame.f_40, v3,(void *)&frame.f_68,(int)*(__int64 *)((__int64)&frame + 0x28),(int)*(__int64 *)((__int64)&frame + 0x30));
    if ((int)v4 == 0) {
      if (frame.f_60 != 0) {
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

// function at 0xcebc, read from the machine it runs on

__int64 sub_14000cebc(_QWORD a1)
{
  int v1;
  int v2;
  __int64 v3;
  int v4;

  if (a1 != 0) {
    // never ran
    v1 = 0;
    v2 = 227;
    while (v2 >= v1) {
      v3 = sub_140010b5c(a1, off_1400189d0[(__int64)((v2 + v1) / 2) * 2], 85);
      if ((int)v3 == 0) {
        v4 = dword_1400189d8[(__int64)((v2 + v1) / 2) * 4];
        goto LABEL_14000cf36;
      }
      if ((int)v3 < 0) {
        v2 = (v2 + v1) / 2 - 1;
      }
      else {
        v1 = (v2 + v1) / 2 + 1;
      }
    }
    v4 = -1;
LABEL_14000cf36:
    if (v4 >= 0 && (unsigned int)v4 < 228) {
      return (unsigned int)dword_140016f70[(__int64)v4 * 4];
    }
  }
  return 0;
}

// function at 0xcf6c, read from the machine it runs on

__int64 sub_14000cf6c(struct_90 *a1)
{
  int *v1;
  unsigned int v2;
  __int64 v3;
  __int64 v4;
  __int64 v5;
  __int64 v6;

  if (a1 == (struct_90 *)0x0) {
    // never ran
    v1 = _errno();
    *v1 = 22;
    sub_140007420();
    return 0xffffffffLL;
  }
  if ((a1->f_14 & 0x2000) == 0) {
    v2 = 0xffffffffU;
  }
  else {
    // never ran
    v3 = sub_140007f1c(a1);
    sub_140007fec(a1);
    v4 = sub_140009d48(a1);
    v5 = sub_140010cd4((unsigned __int64)(unsigned int)v4);
    if ((int)v5 < 0) {
      v2 = 0xffffffffU;
    }
    else {
      v6 = (__int64)a1->f_28;
      if (v6 != 0) {
        sub_1400075d8(v6);
        a1->f_28 = (void *)0x0;
      }
      v2 = (int)v3;
    }
  }
  sub_140010e38(a1);
  return v2;
}

// function at 0xcff0, read from the machine it runs on

__int64 sub_14000cff0(struct_90 *a1)
{
  int *v1;
  __int64 v2;

  // when an exception passes through it, what it destroys is not written
  if (a1 == (struct_90 *)0x0) {
    // never ran
    v1 = _errno();
    *v1 = 22;
    sub_140007420();
  }
  else {
    // never ran
    if ((a1->f_14 & 0x1000) == 0) {
      sub_140004168(a1);
      v2 = sub_14000cf6c(a1);
      sub_140004174(a1);
      return (unsigned int)v2;
    }
    sub_140010e38(a1);
  }
  return 0xffffffffLL;
}

// function at 0xd054, read from the machine it runs on

__int64 sub_14000d054(_QWORD a1, int *a2, void **a3, int *a4)
{
  int v1;
  unsigned __int8 *v2;
  __int64 v3;
  __int64 v4;
  unsigned int v5;
  int *v6;
  __int64 error_code;
  int *v8;

  // when an exception passes through it, what it destroys is not written
  sub_14000be84((unsigned __int64)(unsigned int)*a2);
  v1 = *(int *)*a3;
  v2 = (_BYTE *)(qword_1400206a0[v1 >> 6] + (unsigned __int64)((unsigned int)v1 & 0x3f) * 72);
  if ((unsigned __int8)(v2[56] & 1) != 0) {
    // never ran
    v3 = sub_14000bf90((__int64)v1);
    v4 = FlushFileBuffers(v3);
    if ((int)v4 != 0) {
      v5 = 0;
      sub_14000beac((unsigned __int64)(unsigned int)*a4);
      return v5;
    }
    v6 = sub_140007520();
    error_code = GetLastError();
    *v6 = (int)error_code;
  }
  v8 = _errno();
  *v8 = 9;
  v5 = 0xffffffffU;
  sub_14000beac((unsigned __int64)(unsigned int)*a4);
  return v5;
}

// function at 0xd0e0, read from the machine it runs on

__int64 sub_14000d0e0(unsigned __int64 a1)
{
  int *v1;
  int *v2;
  __int64 var_18_1 [3];
  int auStack_res8 [8];

  // the function at 0x14000d054 has an exception path that is not read: it is also given what was put in the stack for it
  auStack_res8[0] = (int)a1;
  if ((int)a1 == -2) {
    // never ran
    v1 = _errno();
    *v1 = 9;
  }
  else {
    // never ran
    if ((int)a1 >= 0) {
      if ((unsigned int)a1 < (*(_DWORD *)&dword_140020aa0) && (unsigned __int8)(*(_BYTE *)(qword_1400206a0[(int)a1 >> 6] + (a1 & 0x3f) * 72 + 56) & 1) != 0) {
        auStack_res8[4] = (int)a1;
        auStack_res8[6] = (int)a1;
        var_18_1[0] = (__int64)auStack_res8;
        return sub_14000d054((__int64)auStack_res8 + 8, auStack_res8 + 6, var_18_1, auStack_res8 + 4, auStack_res8);
      }
    }
    v2 = _errno();
    *v2 = 9;
    sub_140007420();
  }
  return 0xffffffffLL;
}

// function at 0xd174, read from the machine it runs on

struct_172 * sub_14000d174(_QWORD a1, unsigned __int64 a2, unsigned __int8 *a3, unsigned int a4)
{
  int *v1;
  int *v2;
  int *v3;
  __int64 *v4;
  unsigned __int8 *v5;
  __int64 v6;
  __int64 v7;
  __int64 v8;
  __int64 v9;
  __int64 *v10;
  __int64 v11;
  unsigned __int8 *v12;
  __int64 code_page;
  int v14;
  __int64 v15;
  int v16;
  __int64 v17;
  __int64 v18;
  __int64 v19;
  int v20;
  char v21;
  __int64 v22;
  int v23;
  int v24;
  __int64 v25;
  __int64 v26;
  unsigned __int8 *v27;
  int v28;
  __int64 v29;
  char *v30;
  char v31;
  int v32;
  __int64 v33;
  __int64 index;
  __int64 v35;
  __int64 v36;
  int v37;
  unsigned __int8 *v38;
  unsigned __int8 v39;
  unsigned __int16 *v40;
  __int64 v41;
  unsigned __int8 *v42;
  unsigned __int8 v43;
  void **v44;
  struct_161 *v45;
  __int64 v46;
  unsigned __int8 *v47;
  unsigned __int8 v48;
  unsigned __int8 *v49;
  unsigned __int8 *v50;
  unsigned __int8 v51;
  __int64 v52;
  __int64 v53;
  __int64 v54;
  __int64 v55;
  int v56;
  int v57;
  __int64 v58;
  __int64 error_code;
  int v60;
  __int64 error_code2;
  int *v62;
  struct_172 *v63;
  _BYTE var_138 [312];

  v1 = (int *)((__int64)var_138 + 0xb8);
  v2 = (int *)((__int64)var_138 + 0x80);
  v3 = (int *)((__int64)var_138 + 0x84);
  v4 = (__int64 *)((__int64)var_138 + 0xc0);
  v5 = (_BYTE *)((__int64)var_138 + 0xe0);
  v6 = (__int64)var_138 + 0xa8;
  v7 = (__int64)var_138 + 0xb0;
  v8 = (__int64)var_138 + 0x98;
  v9 = (__int64)var_138 + 0xa0;
  v10 = (__int64 *)((__int64)var_138 + 0x28);
  v11 = (__int64)var_138 + 0xd8;
  *(__int64 *)((__int64)var_138 + 0xf0) = qword_14001f178 ^ (__int64)var_138;
  *(_QWORD *)((__int64)var_138 + 0xd0) = a1;
  *(__int64 *)((__int64)var_138 + 0xc8) = (int)a2;
  v12 = a3 + a4;
  *(void **)((__int64)var_138 + 0xb8) = (void *)a3;
  *(void **)((__int64)var_138 + 0x88) = (void *)v12;
  *(__int64 *)((__int64)var_138 + 0x90) = *(__int64 *)(qword_1400206a0[(int)a2 >> 6] + (a2 & 0x3f) * 72 + 40);
  code_page = GetConsoleOutputCP();
  *(int *)((__int64)var_138 + 0x80) = (int)code_page;
  sub_14000440c((void **)((__int64)var_138 + 0x50), 0);
  *(int *)((__int64)var_138 + 0x70) = 0;
  *(int *)((__int64)var_138 + 0x74) = 0;
  v14 = *(int *)((__int64)*(void **)((__int64)var_138 + 0x58) + 0xc);
  *(int *)((__int64)var_138 + 0x40) = 0;
  *(int *)((__int64)var_138 + 0x84) = v14;
  if (a3 < v12) {
    // never ran
    *(__int64 *)((__int64)var_138 + 0xc0) = (__int64)((int)a2 >> 6);
    v15 = (__int64)((int)a2 >> 6);
    v16 = 0;
    while (true) {
      *(_BYTE *)((__int64)var_138 + 0x44) = *a3;
      *(int *)((__int64)var_138 + 0x48) = 0;
      if (v14 == 65001) {
        v17 = qword_1400206a0[v15];
        v18 = 0;
        while (*(_BYTE *)(v17 + (a2 & 0x3f) * 72 + v18 + 62) != 0) {
          v19 = v18 + 1;
          if (v19 >= 5) {
            v20 = (int)v18 + 1;
            goto LABEL_14000d279;
          }
          v18 = v19;
        }
        v19 = v18;
        v20 = (int)v18;
LABEL_14000d279:
        if (v19 < 1) {
          v21 = byte_14001fa90[*a3];
          if ((__int64)v12 - (__int64)a3 >= (__int64)((int)v21 + 1)) {
            *(__int64 *)((__int64)var_138 + 0xa8) = 0;
            *(void **)((__int64)var_138 + 0xb0) = (void *)a3;
            v22 = sub_14000de48((__int64)var_138 + 0x48, v7,(unsigned __int64)((unsigned int)(v21 == 3) + 1), v6);
            if (v22 == -1) {
              break;
            }
            a3 += (__int64)v21;
            v23 = (unsigned int)(v21 == 3) + 1;
            goto LABEL_14000d448;
          }
          if ((__int64)v12 - (__int64)a3 < 1) {
            v24 = (int)(__int64)v12 - (int)(__int64)a3;
          }
          else {
            v25 = *(__int64 *)((__int64)var_138 + 0xc8);
            v26 = 0;
            while (true) {
              v27 = (_BYTE *)(qword_1400206a0[v25 >> 6] + v26 + (v25 & 0x3f) * 72 + 62);
              *v27 = a3[v26];
              if ((__int64)((int)v26 + 1) >= (__int64)v12 - (__int64)a3) {
                v24 = (int)(__int64)v12 - (int)(__int64)a3;
                break;
              }
              v26++;
            }
          }
          v28 = v16 + v24;
        }
        else {
          v29 = *(__int64 *)((__int64)var_138 + 0x88);
          v30 = byte_14001fa90 + *(_BYTE *)(qword_1400206a0[(int)a2 >> 6] + (a2 & 0x3f) * 72 + 62);
          v31 = *v30;
          v32 = (int)v31 + 1 - v20;
          if (v29 - (__int64)a3 >= (__int64)v32) {
            for (v33 = 0; v33 < v19; v33++) {
              *(_BYTE *)(v33 + (__int64)var_138 + 216) = *(_BYTE *)(v33 + (v17 + (a2 & 0x3f) * 72) + 62);
            }
            if ((int)v31 + 1 - v20 >= 1) {
              memmove((void *)(v19 + (__int64)var_138 + 216), a3,(__int64)((int)v31 + 1 - v20));
            }
            for (index = 0; index < v19; index++) {
              *(_BYTE *)(qword_1400206a0[(int)a2 >> 6] + index + (a2 & 0x3f) * 72 + 62) = 0;
            }
            *(__int64 *)((__int64)var_138 + 0x98) = 0;
            *(__int64 *)((__int64)var_138 + 0xa0) = v11;
            v35 = sub_14000de48((__int64)var_138 + 0x48, v9,(unsigned __int64)((unsigned int)(v31 == 3) + 1), v8);
            if (v35 == -1) {
              break;
            }
            a3 += v32 - 1;
            v12 = (_BYTE *)*(void **)((__int64)var_138 + 0x88);
            v23 = (unsigned int)(v31 == 3) + 1;
            goto LABEL_14000d448;
          }
          if (v29 - (__int64)a3 >= 1) {
            v36 = v19;
            v37 = 0;
            while (true) {
              *(_BYTE *)(qword_1400206a0[(int)a2 >> 6] + v36 + (a2 & 0x3f) * 72 + 62) = *(_BYTE *)((__int64)a3 - v19 + v36);
              if ((__int64)(v37 + 1) >= v29 - (__int64)a3) {
                v16 = *(int *)((__int64)var_138 + 0x74);
                break;
              }
              v36++;
              v37++;
            }
          }
          v28 = v16 + ((int)v29 - (int)(__int64)a3);
        }
        *(int *)((__int64)var_138 + 0x74) = v28;
        goto LABEL_14000d5b6;
      }
      v38 = (_BYTE *)qword_1400206a0[(int)a2 >> 6];
      v39 = v38[(a2 & 0x3f) * 72 + 61];
      if ((unsigned __int8)(v39 & 4) == 0) {
        v40 = sub_14000c2fc();
        if ((short)v40[(unsigned __int64)*a3] >= 0) {
          v41 = sub_1400084b0((__int64)var_138 + 0x48, a3, 1);
          if ((int)v41 == -1) {
            goto LABEL_14000d5f7;
          }
          v23 = 1;
          goto LABEL_14000d448;
        }
        v42 = a3 + 1;
        if (v42 >= v12) {
          v43 = *a3;
          v44 = (void **)(qword_1400206a0 + ((int)a2 >> 6));
          v45 = *v44;
          *(int *)((__int64)var_138 + 0x74) = v16 + 1;
          v46 = ((__int64)a2 & 0x3f) * 72;
          *(_BYTE *)((__int64)v45 + v46 + 62) = v43;
          v47 = (_BYTE *)((__int64)*v44 + v46 + 61);
          *v47 |= 4;
          v48 = *(_BYTE *)((__int64)var_138 + 0x68) == 0;
          goto LABEL_14000d5ba;
        }
        v49 = a3;
        a3 = v42;
      }
      else {
        v50 = v38 + (a2 & 0x3f) * 72;
        *(_BYTE *)((__int64)var_138 + 0xe0) = v50[62];
        v51 = *a3;
        v50[61] = (unsigned __int8)(v39 & 0xfb);
        *(_BYTE *)((__int64)var_138 + 0xe1) = v51;
        v49 = v5;
      }
      v52 = sub_1400084b0((__int64)var_138 + 0x48, v49, 2);
      if ((int)v52 == -1) {
        break;
      }
      v23 = 1;
LABEL_14000d448:
      *(__int64 *)((__int64)var_138 + 0x38) = 0;
      *(__int64 *)((__int64)var_138 + 0x30) = 0;
      *(int *)((__int64)var_138 + 0x28) = 5;
      *(__int64 *)((__int64)var_138 + 0x20) = (__int64)var_138 + 0xe8;
      v53 = sub_14000b62c((unsigned __int64)(unsigned int)*v2, 0,(__int64)var_138 + 0x48, v23,(__int64)var_138 + 0xe8,*v10, 0LL, 0LL);
      if ((int)v53 != 0) {
        v54 = (unsigned int)v53;
        *(__int64 *)((__int64)var_138 + 0x20) = 0;
        v55 = WriteFile(*(__int64 *)((__int64)var_138 + 0x90),(__int64)var_138 + 0xe8, v54,(int *)((__int64)var_138 + 0x4c), 0LL);
        if ((int)v55 != 0) {
          v56 = *(int *)((__int64)var_138 + 0x40);
          v57 = *v1;
          *(int *)((__int64)var_138 + 0x74) = (int)(__int64)a3 + 1 - v57 + v56;
          if (*(_DWORD *)((__int64)var_138 + 0x4c) < (unsigned int)v53) {
            goto LABEL_14000d5b6;
          }
          if (*(_BYTE *)((__int64)var_138 + 0x44) == 10) {
            *(_WORD *)((__int64)var_138 + 0x44) = 13;
            *(__int64 *)((__int64)var_138 + 0x20) = 0;
            v58 = WriteFile(*(__int64 *)((__int64)var_138 + 0x90),(_BYTE *)((__int64)var_138 + 0x44), 1,(int *)((__int64)var_138 + 0x4c), 0LL);
            if ((int)v58 == 0) {
              error_code = GetLastError();
              *(int *)((__int64)var_138 + 0x70) = (int)error_code;
              goto LABEL_14000d5f7;
            }
            if (*(int *)((__int64)var_138 + 0x4c) == 0) {
              goto LABEL_14000d5b6;
            }
            *(int *)((__int64)var_138 + 0x40) = v56 + 1;
            v16 = v56 + (int)(__int64)a3 - v57 + 2;
            *(int *)((__int64)var_138 + 0x74) = v16;
          }
          else {
            v16 = (int)(__int64)a3 + 1 - v57 + v56;
          }
          a3++;
          if (a3 < v12) {
            v15 = *v4;
            v14 = *v3;
            continue;
          }
          v60 = *(int *)((__int64)var_138 + 0x40);
          goto LABEL_14000d605;
        }
        error_code2 = GetLastError();
        *(int *)((__int64)var_138 + 0x70) = (int)error_code2;
      }
      v48 = *(_BYTE *)((__int64)var_138 + 0x68) == 0;
      v60 = *(int *)((__int64)var_138 + 0x40);
      goto LABEL_14000d609;
    }
    v48 = *(_BYTE *)((__int64)var_138 + 0x68) == 0;
    goto LABEL_14000d5ba;
LABEL_14000d5f7:
    v48 = *(_BYTE *)((__int64)var_138 + 0x68) == 0;
    v60 = *(int *)((__int64)var_138 + 0x40);
    goto LABEL_14000d609;
LABEL_14000d5b6:
    v48 = *(_BYTE *)((__int64)var_138 + 0x68) == 0;
LABEL_14000d5ba:
    v60 = *(int *)((__int64)var_138 + 0x40);
    goto LABEL_14000d609;
  }
  v60 = 0;
LABEL_14000d605:
  v48 = *(_BYTE *)((__int64)var_138 + 0x68) == 0;
LABEL_14000d609:
  if (v48 == 0) {
    // never ran
    v62 = (int *)((__int64)*(void **)((__int64)var_138 + 0x50) + 0x3a8);
    *v62 &= 0xfffffffdU;
  }
  v63 = *(void **)((__int64)var_138 + 0xd0);
  *(__int64 *)v63 = *(__int64 *)((__int64)var_138 + 0x70);
  v63->f_8 = v60;
  return v63;
}

// function at 0xd764, read from the machine it runs on

struct_172 * sub_14000d764(struct_172 *a1, unsigned __int64 a2, unsigned __int16 *a3, unsigned int a4)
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
  __int64 v4;
  unsigned __int16 *v5;
  unsigned __int16 *v6;
  unsigned __int16 v7;
  __int64 v8;
  __int64 error_code;
  unsigned int v10;
  LocalFrame frame;

  v1 = (__int64 *)&frame.f_20;
  v2 = (_WORD *)((__int64)&frame + 0x40);
  v3 = (void *)((__int64)&frame + 0x143e);
  frame.f_1440 = qword_14001f178 ^ (__int64)&frame;
  v4 = *(__int64 *)(qword_1400206a0[(int)a2 >> 6] + (a2 & 0x3f) * 72 + 40);
  *(__int64 *)a1 = 0;
  a1->f_8 = 0;
  v5 = a3;
  while ((unsigned __int64)v5 < a4 + (unsigned __int64)a3) {
    // never ran
    v6 = v2;
    while ((unsigned __int64)v5 < a4 + (unsigned __int64)a3) {
      v7 = *v5;
      if (v7 == 10) {
        a1->f_8 += 2;
        *v6 = 13;
        v6++;
      }
      v5++;
      *v6 = v7;
      v6++;
      if (v6 >= v3) {
        goto LABEL_14000d80b;
      }
    }
LABEL_14000d80b:
    *v1 = 0;
    v8 = WriteFile(v4, v2,(unsigned __int64)((unsigned int)((__int64)v6 - (__int64)v2 >> 1) * 2),(int *)&frame.f_30);
    if ((int)v8 == 0) {
      error_code = GetLastError();
      *(int *)a1 = (int)error_code;
      return a1;
    }
    v10 = (unsigned int)frame.f_30;
    a1->f_4 += v10;
    if (v10 < (unsigned int)((__int64)v6 - (__int64)v2 >> 1) * 2) {
      return a1;
    }
  }
  return a1;
}

// function at 0xd880, read from the machine it runs on

struct_172 * sub_14000d880(struct_172 *a1, unsigned __int64 a2, unsigned __int16 *a3, unsigned int a4)
{
  __int64 *v1;
  unsigned __int16 *v2;
  void *v3;
  __int64 v4;
  unsigned __int16 *v5;
  unsigned __int16 *v6;
  unsigned __int16 v7;
  __int64 v8;
  int v9;
  unsigned int v10;
  unsigned int v11;
  __int64 v12;
  unsigned int v13;
  unsigned int v14;
  __int64 error_code;
  _BYTE var_1498 [5272];

  v1 = (__int64 *)((__int64)var_1498 + 0x28);
  v2 = (_WORD *)((__int64)var_1498 + 0x50);
  v3 = (void *)((__int64)var_1498 + 0x6f8);
  *(__int64 *)((__int64)var_1498 + 0x1460) = qword_14001f178 ^ (__int64)var_1498;
  v4 = *(__int64 *)(qword_1400206a0[(int)a2 >> 6] + (a2 & 0x3f) * 72 + 40);
  *(__int64 *)a1 = 0;
  a1->f_8 = 0;
  v5 = a3;
LABEL_14000d8ed:
  while ((unsigned __int64)v5 < a4 + (unsigned __int64)a3) {
    // never ran
    v6 = v2;
    while ((unsigned __int64)v5 < a4 + (unsigned __int64)a3) {
      v7 = *v5;
      if (v7 == 10) {
        *v6 = 13;
        v6++;
      }
      v5++;
      *v6 = v7;
      v6++;
      if (v6 >= v3) {
        goto LABEL_14000d92a;
      }
    }
LABEL_14000d92a:
    *(__int64 *)((__int64)var_1498 + 0x38) = 0;
    *(__int64 *)((__int64)var_1498 + 0x30) = 0;
    *(int *)((__int64)var_1498 + 0x28) = 3413;
    *(__int64 *)((__int64)var_1498 + 0x20) = (__int64)var_1498 + 0x700;
    v8 = sub_14000b62c(65001, 0, v2,(int)((__int64)v6 - (__int64)v2 >> 1),(__int64)var_1498 + 0x700,*v1, 0LL, 0LL);
    v9 = (int)v8;
    if (v9 != 0) {
      v10 = 0;
      while (true) {
        *(__int64 *)((__int64)var_1498 + 0x20) = 0;
        v11 = (unsigned int)v8;
        v12 = WriteFile(v4,(unsigned __int64)v10 + (__int64)var_1498 + 1792,(unsigned __int64)(v11 - v10),(int *)((__int64)var_1498 + 0x40));
        if ((int)v12 == 0) {
          break;
        }
        v13 = *(_DWORD *)((__int64)var_1498 + 0x40);
        v14 = (unsigned int)v8;
        if (v10 + v13 >= v14) {
          a1->f_4 = (int)(__int64)v5 - (int)(__int64)a3;
          goto LABEL_14000d8ed;
        }
        v10 += v13;
      }
    }
    error_code = GetLastError();
    *(int *)a1 = (int)error_code;
    return a1;
  }
  return a1;
}

// function at 0xddc0, read from the machine it runs on

__int64 sub_14000ddc0(int a1, _QWORD a2)
{
  unsigned __int16 v1;
  int *v2;
  struct_180 var_28;

  sub_14000440c(&var_28, a2);
  if ((unsigned int)a1 + 1 < 257) {
    // never ran
    v1 = (unsigned __int16)(*(_WORD *)((__int64)*(void **)var_28.f_8 + (__int64)a1 * 2) & 0x8000);
  }
  else {
    v1 = 0;
  }
  if (var_28.f_18 == 0) {
    return v1;
  }
  v2 = (int *)&var_28.f_0->f_3a8;
  *v2 &= 0xfffffffdU;
  return v1;
}

// function at 0xde0c, read from the machine it runs on

__int64 sub_14000de0c(_WORD *a1, _QWORD a2, _QWORD a3, _QWORD a4)
{
  unsigned __int64 v1;
  unsigned int v2;
  int var_18_2 [6];

  v1 = sub_14001102c(var_18_2, a2, a3, a4);
  if (v1 >= 5) {
    return v1;
  }
  v2 = (unsigned int)var_18_2[0];
  if (a1 == (_WORD *)0x0) {
    return v1;
  }
  *a1 = (unsigned __int16)(v2 > 0xffff ? 65533 : (int)v2);
  return v1;
}

// function at 0xde48, read from the machine it runs on

__int64 sub_14000de48(_WORD *a1, void **a2, __int64 a3, _QWORD a4)
{
  unsigned __int8 *v1;
  unsigned __int16 *v2;
  __int64 v3;
  __int64 v4;
  int *v5;
  unsigned int v6;
  unsigned __int16 v7;
  unsigned int v8;
  __int64 v9;
  __int64 v10;
  __int64 v11;
  int auStack_res8 [8];

  v1 = (_BYTE *)*a2;
  if (a1 != (_WORD *)0x0) {
    v2 = a1;
    // never ran
    if (a3 != 0) {
      while (true) {
        if (*v1 == 0) {
          v3 = 1;
        }
        else if (v1[1] == 0) {
          v3 = 2;
        }
        else {
          v3 = (unsigned __int64)(v1[2] != 0) + 3;
        }
        v4 = sub_14001102c(auStack_res8, v1, v3, a4);
        if (v4 == -1) {
          *a2 = (void *)v1;
          v5 = _errno();
          *v5 = 42;
          return -1;
        }
        if (v4 == 0) {
          *v2 = 0;
          v1 = (_BYTE *)0x0;
          break;
        }
        v6 = (unsigned int)auStack_res8[0];
        if (v6 < 65536) {
          v7 = (unsigned __int16)v6;
        }
        else {
          if (a3 == 0 || a3 == 1) {
            break;
          }
          v8 = v6 - 65536;
          auStack_res8[0] = v8;
          *v2 = (unsigned __int16)(v8 >> 10 | 0xd800);
          v2++;
          a3--;
          v7 = (unsigned __int16)(v6 & 0x3ff | 0xdc00);
        }
        *v2 = v7;
        v1 += v4;
        v2++;
        if (a3 == 1) {
          break;
        }
        a3--;
      }
    }
    *a2 = (void *)v1;
    v9 = (__int64)v2 - (__int64)a1 >> 1;
    return v9;
  }
  v9 = 0;
  while (true) {
    // never ran
    if (*v1 == 0) {
      v10 = 1;
    }
    else if (v1[1] == 0) {
      v10 = 2;
    }
    else {
      v10 = (unsigned __int64)(v1[2] != 0) + 3;
    }
    v11 = sub_14001102c(0, v1, v10, a4);
    if (v11 == -1) {
      break;
    }
    if (v11 == 0) {
      return v9;
    }
    if (v11 == 4) {
      v9++;
    }
    v1 += v11;
    v9++;
  }
  v5 = _errno();
  *v5 = 42;
  return -1;
}

// function at 0xf9c0, read from the machine it runs on

__int64 sub_14000f9c0(struct_90 *a1)
{
  unsigned int v1;
  __int64 v2;
  __int64 v3;
  __int64 v4;
  __int64 auStack_res8 [4];

  if ((a1->f_14 & 8) != 0) {
    return 1;
  }
  v1 = (unsigned int)a1->f_14;
  if ((v1 & 0x40) != 0 || (v1 & 0x80) != 0) {
    // never ran
    v2 = (__int64)a1->f_8;
    if ((__int64)a1->f_0 == v2) {
      return (unsigned __int64)v2 & 0xffffffffffffff00ULL | (unsigned __int64)0;
    }
  }
  v3 = sub_14000bf90((unsigned __int64)(unsigned int)a1->f_18);
  if (v3 == -1) {
    // never ran
    v2 = v3;
  }
  else {
    // never ran
    v2 = SetFilePointerEx(v3, 0, auStack_res8 + 1, 1);
    if ((int)v2 != 0) {
      v2 = GetFileSizeEx(v3, auStack_res8);
      if ((int)v2 != 0) {
        v4 = auStack_res8[0];
        return (unsigned __int64)v4 & 0xffffffffffffff00ULL | (unsigned __int64)(unsigned __int8)(auStack_res8[1] == v4);
      }
    }
  }
  return (unsigned __int64)v2 & 0xffffffffffffff00ULL | (unsigned __int64)0;
}

// function at 0x10b5c, read from the machine it runs on

__int64 sub_140010b5c(_WORD *a1, unsigned __int16 *a2, __int64 a3)
{
  unsigned __int16 v1;
  unsigned __int16 v2;
  unsigned int v3;
  unsigned int v4;

  if (a3 == 0) {
    return 0;
  }
  while (true) {
    // never ran
    v1 = *a1;
    v2 = *a2;
    if ((v1 < 65 || v1 > 90 ? (int)v1 : (int)v1 + 32) != (v2 < 65 || v2 > 90 ? (int)v2 : (int)v2 + 32)) {
      break;
    }
    v3 = *a1;
    if ((v3 < 65 || v3 > 90 ? (int)v3 : (int)v3 + 32) == 0) {
      v4 = (v1 < 65 || v1 > 90 ? (unsigned int)v1 : (unsigned int)v1 + 32) - (v2 < 65 || v2 > 90 ? (unsigned int)v2 : (unsigned int)v2 + 32);
      return v4;
    }
    if (a3 == 1) {
      v4 = (v1 < 65 || v1 > 90 ? (unsigned int)v1 : (unsigned int)v1 + 32) - (v2 < 65 || v2 > 90 ? (unsigned int)v2 : (unsigned int)v2 + 32);
      return v4;
    }
    a3--;
    a1++;
    a2++;
  }
  v4 = (v1 < 65 || v1 > 90 ? (unsigned int)v1 : (unsigned int)v1 + 32) - (v2 < 65 || v2 > 90 ? (unsigned int)v2 : (unsigned int)v2 + 32);
  return v4;
}

// function at 0x10ba8, read from the machine it runs on

__int64 sub_140010ba8(_QWORD a1)
{
  int *v1;

  if (a1 != 0) {
    return HeapSize(qword_140020d30, 0, a1);
  }
  v1 = _errno();
  *v1 = 22;
  sub_140007420();
  return -1;
}

// function at 0x10c60, read from the machine it runs on

__int64 sub_140010c60(_QWORD a1, int *a2, void **a3, int *a4)
{
  int v1;
  unsigned __int8 *v2;
  int *v3;
  unsigned int v4;
  __int64 v5;

  // when an exception passes through it, what it destroys is not written
  sub_14000be84((unsigned __int64)(unsigned int)*a2);
  v1 = *(int *)*a3;
  v2 = (_BYTE *)(qword_1400206a0[v1 >> 6] + (unsigned __int64)((unsigned int)v1 & 0x3f) * 72);
  if ((unsigned __int8)(v2[56] & 1) == 0) {
    // never ran
    v3 = _errno();
    *v3 = 9;
    v4 = 0xffffffffU;
  }
  else {
    // never ran
    v5 = sub_140010d78((__int64)v1);
    v4 = (int)v5;
  }
  sub_14000beac((unsigned __int64)(unsigned int)*a4);
  return v4;
}

// function at 0x10cd4, read from the machine it runs on

__int64 sub_140010cd4(unsigned __int64 a1)
{
  int *v1;
  int *v2;
  int *v3;
  int *v4;
  __int64 var_18_1 [3];
  int auStack_res8 [8];

  // the function at 0x140010c60 has an exception path that is not read: it is also given what was put in the stack for it
  auStack_res8[0] = (int)a1;
  if ((int)a1 == -2) {
    // never ran
    v1 = sub_140007520();
    *v1 = 0;
    v2 = _errno();
    *v2 = 9;
  }
  else {
    // never ran
    if ((int)a1 >= 0) {
      if ((unsigned int)a1 < (*(_DWORD *)&dword_140020aa0) && (unsigned __int8)(*(_BYTE *)(qword_1400206a0[(int)a1 >> 6] + (a1 & 0x3f) * 72 + 56) & 1) != 0) {
        auStack_res8[4] = (int)a1;
        auStack_res8[6] = (int)a1;
        var_18_1[0] = (__int64)auStack_res8;
        return sub_140010c60((__int64)auStack_res8 + 8, auStack_res8 + 6, var_18_1, auStack_res8 + 4, auStack_res8);
      }
    }
    v3 = sub_140007520();
    *v3 = 0;
    v4 = _errno();
    *v4 = 9;
    sub_140007420();
  }
  return 0xffffffffLL;
}

// function at 0x10d78, read from the machine it runs on

__int64 sub_140010d78(unsigned __int64 a1)
{
  __int64 file_handle;
  struct_192 *v2;
  __int64 file_handle2;
  __int64 file_handle3;
  __int64 file_handle4;
  __int64 v6;
  __int64 error_code;
  int v8;

  file_handle = sub_14000bf90((unsigned __int64)(unsigned int)a1);
  if (file_handle != -1) {
    // never ran
    v2 = (struct_192 *)qword_1400206a0[0];
    if ((int)a1 != 1 || (unsigned __int8)(v2->f_c8 & (unsigned __int8)a1) == 0) {
      if ((int)a1 != 2) {
        goto LABEL_140010dd4;
      }
      if ((unsigned __int8)(v2->f_80 & 1) == 0) {
        goto LABEL_140010dd4;
      }
    }
    file_handle2 = sub_14000bf90(2);
    file_handle3 = sub_14000bf90(1);
    if (file_handle3 == file_handle2) {
      goto LABEL_140010d92;
    }
LABEL_140010dd4:
    file_handle4 = sub_14000bf90((unsigned __int64)(unsigned int)a1);
    v6 = CloseHandle(file_handle4);
    if ((int)v6 == 0) {
      error_code = GetLastError();
      v8 = (int)error_code;
      goto LABEL_140010df0;
    }
  }
LABEL_140010d92:
  v8 = 0;
LABEL_140010df0:
  sub_14000bed4((unsigned __int64)(unsigned int)a1);
  *(_BYTE *)(qword_1400206a0[(int)a1 >> 6] + (a1 & 0x3f) * 72 + 56) = 0;
  if (v8 == 0) {
    return 0;
  }
  sub_1400074d0(v8);
  return 0xffffffffLL;
}

// function at 0x10e38, read from the machine it runs on

__int64 sub_140010e38(struct_90 *a1)
{
  unsigned int v1;

  a1->f_18 = -1;
  a1->f_0 = (_BYTE *)0x0;
  a1->f_8 = (_BYTE *)0x0;
  a1->f_10 = 0;
  *(__int64 *)((__int64)a1 + 0x1c) = 0;
  a1->f_28 = (void *)0x0;
  v1 = (unsigned int)_InterlockedExchange((int *)&a1->f_14, 0);
  return v1;
}

// function at 0x10e54, read from the machine it runs on

__int64 sub_140010e54(unsigned __int64 a1, _QWORD a2, int a3)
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
    v1 = sub_140007520();
    *v1 = 0;
    v2 = _errno();
    *v2 = 9;
  }
  else {
    // never ran
    if ((int)a1 >= 0) {
      if ((unsigned int)a1 < (*(_DWORD *)&dword_140020aa0) && (unsigned __int8)(*(_BYTE *)(qword_1400206a0[(int)a1 >> 6] + (a1 & 0x3f) * 72 + 56) & 1) != 0) {
        sub_14000be84((unsigned __int64)(unsigned int)a1);
        if ((unsigned __int8)(*(_BYTE *)(qword_1400206a0[(int)a1 >> 6] + (a1 & 0x3f) * 72 + 56) & 1) == 0) {
          v3 = _errno();
          *v3 = 9;
          v4 = sub_140007520();
          *v4 = 0;
          v5 = -1;
        }
        else {
          v5 = sub_140010f44((unsigned __int64)(unsigned int)a1, a2, a3);
        }
        sub_14000beac((unsigned __int64)(unsigned int)a1);
        return v5;
      }
    }
    v6 = sub_140007520();
    *v6 = 0;
    v7 = _errno();
    *v7 = 9;
    sub_140007420();
  }
  return -1;
}

// function at 0x10f44, read from the machine it runs on

__int64 sub_140010f44(unsigned __int64 a1, _QWORD a2, unsigned int a3)
{
  __int64 v1;
  int *v2;
  __int64 v3;
  __int64 error_code;
  __int64 v5;
  unsigned __int8 *v6;
  __int64 local_res20;

  v1 = sub_14000bf90((unsigned __int64)(unsigned int)a1);
  if (v1 == -1) {
    // never ran
    v2 = _errno();
    *v2 = 9;
  }
  else {
    // never ran
    v3 = SetFilePointerEx(v1, a2,&local_res20,(unsigned __int64)a3);
    if ((int)v3 == 0) {
      error_code = GetLastError();
      sub_1400074d0((int)error_code);
    }
    else {
      v5 = local_res20;
      if (v5 != -1) {
        v6 = (_BYTE *)(qword_1400206a0[(int)a1 >> 6] + (a1 & 0x3f) * 72 + 56);
        *v6 &= 253;
        return v5;
      }
    }
  }
  return -1;
}

// function at 0x10fe0, read from the machine it runs on

__int64 sub_140010fe0(_QWORD a1, _QWORD a2, int a3)
{

  return sub_140010e54(a1, a2, a3);
}

// function at 0x10fe8, read from the machine it runs on

__int64 sub_140010fe8(_QWORD a1, _QWORD a2, int a3)
{

  return sub_140010f44(a1, a2, a3);
}

// function at 0x10ff0, read from the machine it runs on

__int64 sub_140010ff0(unsigned __int16 a1)
{
  __int64 v1;
  __int64 v2;
  unsigned __int16 auStack_res8 [16];

  auStack_res8[0] = a1;
  v1 = sub_140012278();
  if ((int)v1 != 0) {
    // never ran
    v2 = sub_1400122e8(auStack_res8, 1,(__int64)auStack_res8 + 8);
    if ((int)v2 != 0) {
      return auStack_res8[0];
    }
  }
  return 0xffff;
}

// function at 0x1102c, read from the machine it runs on

__int64 sub_14001102c(unsigned __int64 a1, unsigned __int8 *a2, __int64 a3, struct_198 *a4)
{
  unsigned __int8 *v1;
  unsigned __int8 v2;
  unsigned __int8 v3;
  int *v4;
  unsigned int v5;
  unsigned __int8 v6;
  struct_198 *v7;
  unsigned __int64 v8;
  unsigned __int64 v9;
  unsigned __int64 v10;
  struct_198 *v11;
  unsigned __int8 v12;
  unsigned __int8 v13;
  _BYTE var_68 [104];

  *(__int64 *)((__int64)var_68 + 0x30) = qword_14001f178 ^ (__int64)var_68;
  v1 = (_BYTE *)(a2 != (_BYTE *)0x0 ? (__int64)a2 : (__int64)&byte_140014d22);
  if ((a2 != (_BYTE *)0x0 ? a3 : 1) != 0) {
    // never ran
    if (*(_WORD *)((a4 != (struct_198 *)0x0 ? (__int64)a4 : (__int64)&byte_140020d60) + 6) == 0) {
      v2 = *(_BYTE *)(a2 != (_BYTE *)0x0 ? (__int64)a2 : (__int64)&byte_140014d22);
      if ((char)v2 >= 0) {
        if ((-(unsigned __int64)(a2 != (_BYTE *)0x0) & a1) != 0) {
          *(int *)(-(unsigned __int64)(a2 != (_BYTE *)0x0) & a1) = v2;
        }
        return v2 != 0;
      }
      if ((unsigned __int8)(v2 & 0x20) != 0 || (unsigned __int8)(v2 & 0x40) == 0) {
        if ((unsigned __int8)(v2 & 0xf0) == 224) {
          v3 = 3;
        }
        else {
          if ((unsigned __int8)(v2 & 0xf8) != 240) {
            *(__int64 *)(a4 != (struct_198 *)0x0 ? (__int64)a4 : (__int64)&byte_140020d60) = 0;
            v4 = _errno();
            *v4 = 42;
            return -1;
          }
          v3 = 4;
        }
      }
      else {
        v3 = 2;
      }
      v1++;
      v5 = (1 << (unsigned __int8)(7 - v3 & 0x1f)) - 1 & (unsigned int)v2;
      v6 = v3;
    }
    else {
      v7 = (struct_198 *)(a4 != (struct_198 *)0x0 ? (__int64)a4 : (__int64)&byte_140020d60);
      v6 = *(_BYTE *)((__int64)v7 + 4);
      v5 = (unsigned int)v7->f_0;
      v3 = *(_BYTE *)((__int64)v7 + 6);
      if (v6 < 2 || v6 > 4) {
        *(__int64 *)(a4 != (struct_198 *)0x0 ? (__int64)a4 : (__int64)&byte_140020d60) = 0;
        v4 = _errno();
        *v4 = 42;
        return -1;
      }
      if (v3 == 0) {
        *(__int64 *)(a4 != (struct_198 *)0x0 ? (__int64)a4 : (__int64)&byte_140020d60) = 0;
        v4 = _errno();
        *v4 = 42;
        return -1;
      }
      if (v3 >= v6) {
        *(__int64 *)(a4 != (struct_198 *)0x0 ? (__int64)a4 : (__int64)&byte_140020d60) = 0;
        v4 = _errno();
        *v4 = 42;
        return -1;
      }
    }
    while (true) {
      v8 = a2 != (_BYTE *)0x0 ? (unsigned __int64)a3 : 1;
      if ((unsigned __int64)v1 - (unsigned __int64)a2 >= min(v8,(unsigned __int64)v3)) {
        v9 = a2 != (_BYTE *)0x0 ? (unsigned __int64)a3 : 1;
        if (min(v9,(unsigned __int64)v3) < (unsigned __int64)v3) {
          v10 = a2 != (_BYTE *)0x0 ? (unsigned __int64)a3 : 1;
          v11 = (struct_198 *)(a4 != (struct_198 *)0x0 ? (__int64)a4 : (__int64)&byte_140020d60);
          *(_WORD *)((__int64)v11 + 4) = v6;
          v12 = (unsigned __int8)(v3 - (v10 <= v3 ? (int)v10 : (int)v3));
          *(_WORD *)((__int64)v11 + 6) = v12;
          *(_DWORD *)v11 = v5;
          return -2;
        }
        if (v5 >= 0xd800 && v5 <= 0xdfff) {
          break;
        }
        if (v5 >= 0x110000) {
          break;
        }
        *(int *)((__int64)var_68 + 0x20) = 128;
        *(int *)((__int64)var_68 + 0x24) = 2048;
        *(int *)((__int64)var_68 + 0x28) = 65536;
        if (v5 < *(_DWORD *)((unsigned __int64)v6 * 4 + (__int64)var_68 + 24)) {
          break;
        }
        if ((-(unsigned __int64)(a2 != (_BYTE *)0x0) & a1) != 0) {
          *(_DWORD *)(-(unsigned __int64)(a2 != (_BYTE *)0x0) & a1) = v5;
        }
        *(__int64 *)(a4 != (struct_198 *)0x0 ? (__int64)a4 : (__int64)&byte_140020d60) = 0;
        return -(unsigned __int64)(v5 != 0) & (unsigned __int64)v3;
      }
      v13 = *v1;
      if ((unsigned __int8)(v13 & 0x40) != 0 || (char)v13 > -1) {
        break;
      }
      v1++;
      v5 = (unsigned int)(unsigned __int8)(v13 & 0x3f) | v5 << 6;
    }
    *(__int64 *)(a4 != (struct_198 *)0x0 ? (__int64)a4 : (__int64)&byte_140020d60) = 0;
    v4 = _errno();
    *v4 = 42;
    return -1;
  }
  return -2;
}

// function at 0x12278, read from the machine it runs on

__int64 sub_140012278(void)
{
  __int64 file_handle;

  file_handle = (*(__int64 *)&qword_14001fb90);
  if (file_handle == -2) {
    // never ran
    file_handle = CreateFileW(&byte_14001aec0, 0x40000000, 3, 0, 3LL, 0LL, 0LL);
    (*(__int64 *)&qword_14001fb90) = file_handle;
  }
  return file_handle != -1;
}

// function at 0x122e8, read from the machine it runs on

__int64 sub_1400122e8(_QWORD a1, unsigned int a2, _QWORD a3)
{
  __int64 v1;
  __int64 error_code;
  unsigned __int64 v3;
  __int64 v4;

  v1 = WriteConsoleW((*(__int64 *)&qword_14001fb90), a1,(unsigned __int64)a2, a3, 0LL);
  if ((int)v1 != 0) {
    return (unsigned int)v1;
  }
  error_code = GetLastError();
  if ((int)error_code != 6) {
    return 0;
  }
  v3 = (unsigned __int64)(*(__int64 *)&qword_14001fb90);
  if (v3 < 0xfffffffffffffffeULL) {
    // never ran
    CloseHandle(v3);
  }
  v4 = CreateFileW(&byte_14001aec0, 0x40000000, 3, 0);
  (*(__int64 *)&qword_14001fb90) = v4;
  return (unsigned int)WriteConsoleW(v4, a1,(unsigned __int64)a2, a3, 0LL);
}

// machine code of hvm.exe: 287 written of 293
//   not written: sub_2054: it depends on what nobody knows
//   not written: sub_13000: it writes at a place no argument leads to, at 0x13037; it depends on a register nobody gives it
//   not written: sub_13300: it depends on a register nobody gives it
//   not written: code at +0x3787 to +0x37d3: it ran, and no function that is listed here reaches it
//   not written: code at +0x6b68 to +0x6b79: it ran, and no function that is listed here reaches it
//   not written: code at +0xc008 to +0xc021: it ran, and no function that is listed here reaches it
// code in memory of no module (allocated, unpacked or generated while it ran): 0 written of 1
//   not written: region 0x7ffe6c1a0000, 2 blocks ran: not part of this answer (ProtoPseudo <recording> --module memory:0x7ffe6c1a0000)
// other modules where code ran: 0 written of 9
//   not written: 9 modules of Windows: they are not the program: not read
