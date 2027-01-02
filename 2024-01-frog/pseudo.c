#define __acrt_iob_func __acrt_iob_func_of_headers
#define __doserrno __doserrno_of_headers
#define __stdio_common_vfprintf __stdio_common_vfprintf_of_headers
#define __stdio_common_vfwprintf __stdio_common_vfwprintf_of_headers
#define __stdio_common_vsprintf __stdio_common_vsprintf_of_headers
#define __stdio_common_vswprintf __stdio_common_vswprintf_of_headers
#define _errno _errno_of_headers
#define _fileno _fileno_of_headers
#define _fseeki64 _fseeki64_of_headers
#define _ftelli64 _ftelli64_of_headers
#define _invalid_parameter_noinfo _invalid_parameter_noinfo_of_headers
#define _stricmp _stricmp_of_headers
#define _wcsdup _wcsdup_of_headers
#define _wcsnicmp _wcsnicmp_of_headers
#define _wfopen _wfopen_of_headers
#define _wfullpath _wfullpath_of_headers
#define _wputenv_s _wputenv_s_of_headers
#define _wtempnam _wtempnam_of_headers
#define calloc calloc_of_headers
#define clearerr_s clearerr_s_of_headers
#define fclose fclose_of_headers
#define feof feof_of_headers
#define ferror ferror_of_headers
#define fflush fflush_of_headers
#define fread fread_of_headers
#define free free_of_headers
#define fwrite fwrite_of_headers
#define iswctype iswctype_of_headers
#define malloc malloc_of_headers
#define mbstowcs mbstowcs_of_headers
#define setbuf setbuf_of_headers
#define strchr strchr_of_headers
#define strerror strerror_of_headers
#define strncat strncat_of_headers
#define strncmp strncmp_of_headers
#define strrchr strrchr_of_headers
#define strtoul strtoul_of_headers
#define wcschr wcschr_of_headers
#define wcsncmp wcsncmp_of_headers
#include <intrin.h>
#include <stdarg.h>
#include <stdbool.h>
#include <stdint.h>

#undef __acrt_iob_func
#undef __doserrno
#undef __stdio_common_vfprintf
#undef __stdio_common_vfwprintf
#undef __stdio_common_vsprintf
#undef __stdio_common_vswprintf
#undef _errno
#undef _fileno
#undef _fseeki64
#undef _ftelli64
#undef _invalid_parameter_noinfo
#undef _stricmp
#undef _wcsdup
#undef _wcsnicmp
#undef _wfopen
#undef _wfullpath
#undef _wputenv_s
#undef _wtempnam
#undef calloc
#undef clearerr_s
#undef fclose
#undef feof
#undef ferror
#undef fflush
#undef fread
#undef free
#undef fwrite
#undef iswctype
#undef malloc
#undef mbstowcs
#undef setbuf
#undef strchr
#undef strerror
#undef strncat
#undef strncmp
#undef strrchr
#undef strtoul
#undef wcschr
#undef wcsncmp
#undef _wdupenv_s
#define _wdupenv_s _wdupenv_s_of_program
#undef _msize
#define _msize _msize_of_program
#undef _wcsdup
#define _wcsdup _wcsdup_of_program
#undef _wfullpath
#define _wfullpath _wfullpath_of_program
#undef _wgetcwd
#define _wgetcwd _wgetcwd_of_program
#undef _wtempnam
#define _wtempnam _wtempnam_of_program
#undef calloc
#define calloc calloc_of_program
#undef free
#define free free_of_program
#undef malloc
#define malloc malloc_of_program
#define __scrt_unhandled_exception_filter __scrt_unhandled_exception_filter_of_program
typedef uint8_t _BYTE;
typedef uint16_t _WORD;
typedef uint32_t _DWORD;
typedef uint64_t _QWORD;
typedef uint64_t code(); // a function reached through an address: what it takes is not known

#if defined(_M_IX86) || defined(__i386__) // no 64 bit register: the two moves of 8 bytes through memory
static __inline long long low_of_128(__m128i v) { long long r; _mm_storel_epi64((__m128i *)&r, v); return r; }
#define _mm_cvtsi128_si64(v) low_of_128(v)
#define _mm_cvtsi64_si128(x) _mm_set_epi64x(0, (x))
#endif
void *memcpy(void *, const void *, size_t);
void *memset(void *, int, size_t);
#ifndef CONCAT44
#define CONCAT44(high, low) ((uint64_t)((uint64_t)(high) << 32 | ((uint32_t)(low))))
#endif
#ifndef max
#define max(a, b) ((a) > (b) ? (a) : (b))
#endif
#ifndef min
#define min(a, b) ((a) < (b) ? (a) : (b))
#endif
#ifndef pshufb
#define pshufb(low, high, from) ((uint64_t)_mm_cvtsi128_si64(_mm_shuffle_epi8(_mm_set_epi64x(high, low), _mm_cvtsi64_si128(from))))
#endif
#ifndef rep_movsd
#define rep_movsd(to, from, bytes) __movsd((unsigned long *)(to), (const unsigned long *)(from), (bytes) / 4)
#endif

// of other modules: what they take is not known, they are declared as what the calls read of them
__declspec(dllimport) int __stdcall CloseHandle(int);
__declspec(dllimport) int __stdcall ConvertSidToStringSidW(int, int);
__declspec(dllimport) int __stdcall ConvertStringSecurityDescriptorToSecurityDescriptorW(int, int, int, int);
__declspec(dllimport) int __stdcall CreateDirectoryW(int, int);
__declspec(dllimport) int __stdcall CreateFileW(int, int, int, int, int, int, int);
__declspec(dllimport) int __stdcall CreateProcessW(int, int, int, int, int, int, int, int, int, int);
__declspec(dllimport) int __stdcall CreateSymbolicLinkW(int, int, int);
__declspec(dllimport) int __stdcall CreateWindowExW(int, int, int, int, int, int, int, int, int, int, int, int);
__declspec(dllimport) int __stdcall DeleteFileW(int);
__declspec(dllimport) int __stdcall DestroyWindow(int);
__declspec(dllimport) int __stdcall DispatchMessageW(int);
__declspec(dllimport) int __stdcall ExpandEnvironmentStringsW(int, int, int);
__declspec(dllimport) int __stdcall FindClose(int);
__declspec(dllimport) int __stdcall FindFirstFileExW(int, int, int, int, int, int);
__declspec(dllimport) int __stdcall FindFirstFileW(int, int);
__declspec(dllimport) int __stdcall FindNextFileW(int, int);
__declspec(dllimport) int __stdcall FormatMessageW(int, int, int, int, int, int, int);
__declspec(dllimport) int __stdcall FreeLibrary(int);
__declspec(dllimport) int __stdcall GetCommandLineW(void);
__declspec(dllimport) int __stdcall GetConsoleWindow(void);
__declspec(dllimport) int __stdcall GetCurrentProcess(void);
__declspec(dllimport) int __stdcall GetCurrentProcessId(void);
__declspec(dllimport) int __stdcall GetDriveTypeW(int);
__declspec(dllimport) int __stdcall GetEnvironmentVariableW(int, int, int);
__declspec(dllimport) int __stdcall GetExitCodeProcess(int, int);
__declspec(dllimport) int __stdcall GetFinalPathNameByHandleW(int, int, int, int);
__declspec(dllimport) int __stdcall GetLastError(void);
__declspec(dllimport) int __stdcall GetMessageW(int, int, int, int);
__declspec(dllimport) int __stdcall GetModuleFileNameW(int, int, int);
__declspec(dllimport) int __stdcall GetProcAddress(int, int);
__declspec(dllimport) int __stdcall GetStartupInfoW(int);
__declspec(dllimport) int __stdcall GetTempPathW(int, int);
__declspec(dllimport) int __stdcall GetTokenInformation(int, int, int, int, int);
__declspec(dllimport) int __stdcall GetWindowThreadProcessId(int, int);
__declspec(dllimport) int __stdcall K32EnumProcessModules(int, int, int, int);
__declspec(dllimport) int __stdcall K32GetModuleFileNameExW(int, int, int, int);
__declspec(dllimport) int __stdcall LoadLibraryExW(int, int, int);
__declspec(dllimport) int __stdcall LocalFree(int);
__declspec(dllimport) int __stdcall MsgWaitForMultipleObjects(int, int, int, int, int);
__declspec(dllimport) int __stdcall MultiByteToWideChar(int, int, int, int, int, int);
__declspec(dllimport) int __stdcall OpenProcessToken(int, int, int);
__declspec(dllimport) int __stdcall PeekMessageW(int, int, int, int, int);
__declspec(dllimport) int __stdcall QueryPerformanceCounter(int);
__declspec(dllimport) int __stdcall QueryPerformanceFrequency(int);
__declspec(dllimport) int __stdcall RegisterClassW(int);
__declspec(dllimport) int __stdcall RemoveDirectoryW(int);
__declspec(dllimport) int __stdcall SetConsoleCtrlHandler(int, int);
__declspec(dllimport) int __stdcall SetDllDirectoryW(int);
__declspec(dllimport) int __stdcall SetUnhandledExceptionFilter(int);
__declspec(dllimport) int __stdcall ShowWindow(int, int);
__declspec(dllimport) int __stdcall TerminateProcess(int, int);
__declspec(dllimport) int __stdcall TranslateMessage(int);
__declspec(dllimport) int __stdcall WaitForSingleObject(int, int);
__declspec(dllimport) int __stdcall WideCharToMultiByte(int, int, int, int, int, int, int, int);

// of the libraries linked into the program: known by their code, not written here
uint64_t __acrt_iob_func(), __doserrno(), __stdio_common_vfprintf(), __stdio_common_vfwprintf(), __stdio_common_vsprintf(), __stdio_common_vswprintf(), _alldiv(), _allmul(), _errno();
uint64_t _fileno(), _fseeki64(), _ftelli64(), _get_osfhandle(), _guard_check_icall_nop(), _invalid_parameter_noinfo(), _stricmp(), _wcsdup(), _wcsnicmp(), _wfopen(), _wfullpath();
uint64_t _wputenv_s(), _wtempnam(), calloc(), clearerr_s(), common_get_or_create_environment_nolock_17808(), common_stat_handle_file_not_opened(), common_stat_handle_file_opened();
uint64_t crt_stdio_output_output_processor_type_case_integer_102c7(), crt_stdio_output_output_processor_type_case_integer_10454(), fclose(), feof(), ferror(), fflush(), fread(), free();
uint64_t fwrite(), iswctype(), malloc(), mbstowcs(), setbuf(), strchr(), strerror(), strncat(), strncmp(), strrchr(), strtoul(), wcschr(), wcsncmp();

// called, and not written here: they stop the program
uint64_t sub_402060() { for (;;) __debugbreak(); }
uint64_t sub_4056d0() { for (;;) __debugbreak(); }
uint64_t sub_405700() { for (;;) __debugbreak(); }
uint64_t sub_405790() { for (;;) __debugbreak(); }
uint64_t sub_406d60() { for (;;) __debugbreak(); }
uint64_t sub_407240() { for (;;) __debugbreak(); }
uint64_t sub_408ba0() { for (;;) __debugbreak(); }
uint64_t __scrt_unhandled_exception_filter() { for (;;) __debugbreak(); }

int __cdecl sub_401000();
int __cdecl sub_401030();
int __cdecl sub_401200();
int __cdecl sub_4015f0();
int __cdecl sub_401910();
int __cdecl sub_401920();
int __cdecl sub_401c20();
int __cdecl sub_401cf0();
int __cdecl sub_402510();
int __cdecl sub_4027a0();
int __cdecl sub_4028f0();
int __cdecl sub_403700();
int __cdecl sub_403760();
int __cdecl sub_406a90();
__int64 __cdecl sub_406bc0();
int __cdecl sub_407270();
int __cdecl sub_407340();
int __cdecl sub_407500();
int __cdecl sub_407600();
int __cdecl sub_407640();
int __cdecl sub_407670();
void __cdecl sub_407c80();
int __cdecl sub_407ce0();
int __cdecl sub_407e30();
int __cdecl sub_407ed0();
int __cdecl sub_407fb0();
int __cdecl sub_408030();
int __cdecl sub_4080b0();
__int64 __cdecl sub_408760();
int __cdecl sub_40a480();
int __cdecl sub_40a500();
int __cdecl sub_40a690();
int __cdecl sub_40a6b0();
int __cdecl sub_40a7e0();
int __cdecl sub_40b9b4();
int __cdecl sub_40bb4b();
int __cdecl sub_414b04();
int __cdecl sub_417ca7();
int __cdecl sub_4181af();
int __cdecl sub_401040();
int __cdecl sub_401450();
int __cdecl sub_401820();
void __cdecl sub_4018e0();
int __cdecl sub_401c60();
int __cdecl sub_401d30();
int __cdecl sub_401d60();
int __cdecl sub_401d90();
int __cdecl sub_401e30();
int __cdecl sub_401ee0();
int __cdecl sub_401fc0();
int __cdecl sub_402110();
int __cdecl sub_402230();
int __cdecl sub_4024c0();
int __cdecl sub_402760();
int __cdecl sub_4032d0();
int __cdecl sub_403350();
int __cdecl sub_4033a0();
int __cdecl sub_403620();
int __cdecl sub_403690();
int __cdecl sub_4037d0();
int __cdecl sub_403870();
int __cdecl sub_403970();
int __cdecl sub_4039e0();
int __cdecl sub_403a90();
int __cdecl sub_403c40();
int __cdecl sub_403e30();
int __cdecl sub_403eb0();
void __cdecl sub_403f70();
int __cdecl sub_403fb0();
int __cdecl sub_404040();
int __cdecl sub_404060();
int __cdecl sub_404180();
int __cdecl sub_404250();
int __cdecl sub_404360();
void __cdecl sub_404670();
int __cdecl sub_4046f0();
int __cdecl sub_404ad0();
int __cdecl sub_405020();
int __cdecl sub_405090();
int __cdecl sub_405210();
int __cdecl sub_405350();
int __cdecl sub_4054f0();
void __cdecl sub_405d40();
int __cdecl sub_405d80();
int __cdecl sub_405dc0();
int __cdecl sub_405f50();
int __cdecl sub_4060c0();
int __cdecl sub_406120();
int __cdecl sub_406190(int a1, unsigned __int8 a2, int a3, int a4);
int __cdecl sub_4062a0();
int __cdecl sub_406420();
int __cdecl sub_406530();
int __cdecl sub_406550();
int __cdecl sub_406970();
int __cdecl sub_406e50();
int __cdecl sub_4070a0();
int __cdecl sub_4075b0();
int __cdecl sub_407a90();
int __cdecl sub_407ab0();
void __cdecl sub_407ae0();
int __cdecl sub_407ca0();
int __cdecl sub_407df0();
int __cdecl sub_407e60();
int __cdecl sub_407f50();
int __cdecl sub_40ae60();
void __cdecl sub_40ae80();
int __fastcall sub_4134ac();
int __fastcall sub_4134c2();
int __cdecl sub_426978();

// variables of the program, as they are when it starts: their name says where they are
#pragma pack(push, 1)
struct data_429790 { // next to each other, as in the program
  unsigned __int8 byte_429790[52];
  unsigned __int8 byte_4297c4[32];
  unsigned __int8 byte_4297e4[12]; // its end is not proven
  unsigned __int8 byte_4297f0[52];
  unsigned __int8 byte_429824[60]; // its end is not proven
  unsigned __int8 byte_429860[540];
  unsigned __int8 byte_429a7c[96];
  unsigned __int8 byte_429adc[292]; // its end is not proven
  unsigned __int8 byte_429c00[504];
  unsigned __int8 byte_429df8[72]; // its end is not proven
  unsigned __int8 byte_429e40[40];
  unsigned __int8 byte_429e68[96];
  unsigned __int8 byte_429ec8[16];
  unsigned __int8 byte_429ed8[636];
  unsigned __int8 byte_42a154[12]; // its end is not proven
  unsigned __int8 byte_42a160[16]; // its end is not proven
  unsigned __int8 byte_42a170[92];
  unsigned __int8 byte_42a1cc[64];
  unsigned __int8 byte_42a20c[1156]; // its end is not proven
  unsigned __int8 byte_42a690[68];
  unsigned __int8 byte_42a6d4[2384];
  unsigned __int8 byte_42b024[4];
  unsigned __int8 byte_42b028[120]; // its end is not proven
  unsigned __int8 byte_42b0a0[152];
  unsigned __int8 byte_42b138[144];
  unsigned __int8 byte_42b1c8[136]; // its end is not proven
  unsigned __int8 byte_42b250[16]; // its end is not proven
  unsigned __int8 byte_42b260[104];
  unsigned __int8 byte_42b2c8[36];
  unsigned __int8 byte_42b2ec[12];
  unsigned __int8 byte_42b2f8[108];
  unsigned __int8 byte_42b364[20];
  unsigned __int8 byte_42b378[144];
  unsigned __int8 byte_42b408[12];
  unsigned __int8 byte_42b414[4];
  unsigned __int8 byte_42b418[8]; // its end is not proven
  unsigned __int8 byte_42b420[88];
  unsigned __int8 byte_42b478[68];
  unsigned __int8 byte_42b4bc[32];
  unsigned __int8 byte_42b4dc[68]; // its end is not proven
  unsigned __int8 byte_42b520[84];
  unsigned __int8 byte_42b574[56];
  unsigned __int8 byte_42b5ac[11436]; // its end is not proven
  void *more_42e258[546];
};
extern struct data_429790 data_429790;
#define byte_429790 data_429790.byte_429790
#define byte_4297c4 data_429790.byte_4297c4
#define byte_4297e4 data_429790.byte_4297e4
#define byte_4297f0 data_429790.byte_4297f0
#define byte_429824 data_429790.byte_429824
#define byte_429860 data_429790.byte_429860
#define byte_429a7c data_429790.byte_429a7c
#define byte_429adc data_429790.byte_429adc
#define byte_429c00 data_429790.byte_429c00
#define byte_429df8 data_429790.byte_429df8
#define byte_429e40 data_429790.byte_429e40
#define byte_429e68 data_429790.byte_429e68
#define byte_429ec8 data_429790.byte_429ec8
#define byte_429ed8 data_429790.byte_429ed8
#define byte_42a154 data_429790.byte_42a154
#define byte_42a160 data_429790.byte_42a160
#define byte_42a170 data_429790.byte_42a170
#define byte_42a1cc data_429790.byte_42a1cc
#define byte_42a20c data_429790.byte_42a20c
#define byte_42a690 data_429790.byte_42a690
#define byte_42a6d4 data_429790.byte_42a6d4
#define byte_42b024 data_429790.byte_42b024
#define byte_42b028 data_429790.byte_42b028
#define byte_42b0a0 data_429790.byte_42b0a0
#define byte_42b138 data_429790.byte_42b138
#define byte_42b1c8 data_429790.byte_42b1c8
#define byte_42b250 data_429790.byte_42b250
#define byte_42b260 data_429790.byte_42b260
#define byte_42b2c8 data_429790.byte_42b2c8
#define byte_42b2ec data_429790.byte_42b2ec
#define byte_42b2f8 data_429790.byte_42b2f8
#define byte_42b364 data_429790.byte_42b364
#define byte_42b378 data_429790.byte_42b378
#define byte_42b408 data_429790.byte_42b408
#define byte_42b414 data_429790.byte_42b414
#define byte_42b418 data_429790.byte_42b418
#define byte_42b420 data_429790.byte_42b420
#define byte_42b478 data_429790.byte_42b478
#define byte_42b4bc data_429790.byte_42b4bc
#define byte_42b4dc data_429790.byte_42b4dc
#define byte_42b520 data_429790.byte_42b520
#define byte_42b574 data_429790.byte_42b574
#define byte_42b5ac data_429790.byte_42b5ac
extern unsigned __int8 byte_430800[64];
struct data_437b30 { // next to each other, as in the program
  unsigned __int8 byte_437b30[12356];
  int dword_43ab74;
  int dword_43ab78;
  int dword_43ab7c;
  int dword_43ab80;
  int dword_43ab84;
  int dword_43ab88;
  int dword_43ab8c;
  int dword_43ab90;
  int dword_43ab94;
  int dword_43ab98;
  int dword_43ab9c;
  int dword_43aba0;
  int dword_43aba4;
  int dword_43aba8;
  int dword_43abac;
  int dword_43abb0;
  int dword_43abb4;
  int dword_43abb8;
  int dword_43abbc;
  int dword_43abc0;
  int dword_43abc4;
  int dword_43abc8;
  int dword_43abcc;
  int dword_43abd0;
  int dword_43abd4;
  int dword_43abd8;
  int dword_43abdc;
  int dword_43abe0;
  int dword_43abe4;
  int dword_43abe8;
  int dword_43abec;
  int dword_43abf0;
  int dword_43abf4;
  int dword_43abf8;
  int dword_43abfc;
  int dword_43ac00;
  int dword_43ac04;
  int dword_43ac08;
  int dword_43ac0c;
  int dword_43ac10;
  int dword_43ac14;
  int dword_43ac18;
  int dword_43ac1c;
  int dword_43ac20;
  int dword_43ac24;
  int dword_43ac28;
  int dword_43ac2c;
  int dword_43ac30;
  int dword_43ac34;
  int dword_43ac38;
  int dword_43ac3c;
  int dword_43ac40;
  int dword_43ac44;
  int dword_43ac48;
  int dword_43ac4c;
  int dword_43ac50;
  int dword_43ac54;
  int dword_43ac58;
  int dword_43ac5c;
  int dword_43ac60;
  int dword_43ac64;
  int dword_43ac68;
  int dword_43ac6c;
  int dword_43ac70;
  int dword_43ac74;
  int dword_43ac78;
  int dword_43ac7c;
  int dword_43ac80;
  int dword_43ac84;
  int dword_43ac88;
  int dword_43ac8c;
  int dword_43ac90;
  int dword_43ac94;
  int dword_43ac98;
  int dword_43ac9c;
  int dword_43aca0;
  unsigned __int8 unnamed_43aca4[4];
  int dword_43aca8;
};
extern struct data_437b30 data_437b30;
#define byte_437b30 data_437b30.byte_437b30
#define dword_43ab74 data_437b30.dword_43ab74
#define dword_43ab78 data_437b30.dword_43ab78
#define dword_43ab7c data_437b30.dword_43ab7c
#define dword_43ab80 data_437b30.dword_43ab80
#define dword_43ab84 data_437b30.dword_43ab84
#define dword_43ab88 data_437b30.dword_43ab88
#define dword_43ab8c data_437b30.dword_43ab8c
#define dword_43ab90 data_437b30.dword_43ab90
#define dword_43ab94 data_437b30.dword_43ab94
#define dword_43ab98 data_437b30.dword_43ab98
#define dword_43ab9c data_437b30.dword_43ab9c
#define dword_43aba0 data_437b30.dword_43aba0
#define dword_43aba4 data_437b30.dword_43aba4
#define dword_43aba8 data_437b30.dword_43aba8
#define dword_43abac data_437b30.dword_43abac
#define dword_43abb0 data_437b30.dword_43abb0
#define dword_43abb4 data_437b30.dword_43abb4
#define dword_43abb8 data_437b30.dword_43abb8
#define dword_43abbc data_437b30.dword_43abbc
#define dword_43abc0 data_437b30.dword_43abc0
#define dword_43abc4 data_437b30.dword_43abc4
#define dword_43abc8 data_437b30.dword_43abc8
#define dword_43abcc data_437b30.dword_43abcc
#define dword_43abd0 data_437b30.dword_43abd0
#define dword_43abd4 data_437b30.dword_43abd4
#define dword_43abd8 data_437b30.dword_43abd8
#define dword_43abdc data_437b30.dword_43abdc
#define dword_43abe0 data_437b30.dword_43abe0
#define dword_43abe4 data_437b30.dword_43abe4
#define dword_43abe8 data_437b30.dword_43abe8
#define dword_43abec data_437b30.dword_43abec
#define dword_43abf0 data_437b30.dword_43abf0
#define dword_43abf4 data_437b30.dword_43abf4
#define dword_43abf8 data_437b30.dword_43abf8
#define dword_43abfc data_437b30.dword_43abfc
#define dword_43ac00 data_437b30.dword_43ac00
#define dword_43ac04 data_437b30.dword_43ac04
#define dword_43ac08 data_437b30.dword_43ac08
#define dword_43ac0c data_437b30.dword_43ac0c
#define dword_43ac10 data_437b30.dword_43ac10
#define dword_43ac14 data_437b30.dword_43ac14
#define dword_43ac18 data_437b30.dword_43ac18
#define dword_43ac1c data_437b30.dword_43ac1c
#define dword_43ac20 data_437b30.dword_43ac20
#define dword_43ac24 data_437b30.dword_43ac24
#define dword_43ac28 data_437b30.dword_43ac28
#define dword_43ac2c data_437b30.dword_43ac2c
#define dword_43ac30 data_437b30.dword_43ac30
#define dword_43ac34 data_437b30.dword_43ac34
#define dword_43ac38 data_437b30.dword_43ac38
#define dword_43ac3c data_437b30.dword_43ac3c
#define dword_43ac40 data_437b30.dword_43ac40
#define dword_43ac44 data_437b30.dword_43ac44
#define dword_43ac48 data_437b30.dword_43ac48
#define dword_43ac4c data_437b30.dword_43ac4c
#define dword_43ac50 data_437b30.dword_43ac50
#define dword_43ac54 data_437b30.dword_43ac54
#define dword_43ac58 data_437b30.dword_43ac58
#define dword_43ac5c data_437b30.dword_43ac5c
#define dword_43ac60 data_437b30.dword_43ac60
#define dword_43ac64 data_437b30.dword_43ac64
#define dword_43ac68 data_437b30.dword_43ac68
#define dword_43ac6c data_437b30.dword_43ac6c
#define dword_43ac70 data_437b30.dword_43ac70
#define dword_43ac74 data_437b30.dword_43ac74
#define dword_43ac78 data_437b30.dword_43ac78
#define dword_43ac7c data_437b30.dword_43ac7c
#define dword_43ac80 data_437b30.dword_43ac80
#define dword_43ac84 data_437b30.dword_43ac84
#define dword_43ac88 data_437b30.dword_43ac88
#define dword_43ac8c data_437b30.dword_43ac8c
#define dword_43ac90 data_437b30.dword_43ac90
#define dword_43ac94 data_437b30.dword_43ac94
#define dword_43ac98 data_437b30.dword_43ac98
#define dword_43ac9c data_437b30.dword_43ac9c
#define dword_43aca0 data_437b30.dword_43aca0
#define dword_43aca8 data_437b30.dword_43aca8
struct data_43aff8 { // next to each other, as in the program
  unsigned __int8 byte_43aff8[732];
  int dword_43b2d4;
  unsigned __int8 unnamed_43b2d8[28];
  unsigned __int8 byte_43b2f4[1196]; // its end is not proven
};
#define byte_43aff8 data_43aff8.byte_43aff8
#define dword_43b2d4 data_43aff8.dword_43b2d4
#define byte_43b2f4 data_43aff8.byte_43b2f4
__declspec(align(16)) struct data_429790 data_429790 = {
  {91, 0, 80, 0, 89, 0, 73, 0, 45, 0, 37, 0, 100, 0, 58, 0, 37, 0, 108, 0, 115, 0, 93, 0, 32, 0, 0, 0, 91, 80, 89, 73, 45, 37, 100, 58, 69, 82, 
  82, 79, 82, 93, 32, 0, 37, 115, 58, 32, 37, 115, 10},
  {91, 0, 80, 0, 89, 0, 73, 0, 45, 0, 37, 0, 100, 0, 58, 0, 69, 0, 82, 0, 82, 0, 79, 0, 82, 0, 93, 0, 32},
  {37, 0, 108, 0, 115, 0, 58, 0, 32},
  {60, 0, 70, 0, 111, 0, 114, 0, 109, 0, 97, 0, 116, 0, 77, 0, 101, 0, 115, 0, 115, 0, 97, 0, 103, 0, 101, 0, 87, 0, 32, 0, 102, 0, 97, 0, 105, 
  0, 108, 0, 101, 0, 100, 0, 46, 0, 62, 0, 10},
  {37, 0, 108, 0, 115, 0, 0, 0, 37, 115, 32, 91, 65, 78, 83, 73, 32, 102, 97, 108, 108, 98, 97, 99, 107, 93, 0, 0, 87, 65, 82, 78, 73, 78, 71, 
  0, 69, 82, 82, 79, 82, 0, 0, 0, 87, 0, 65, 0, 82, 0, 78, 0, 73, 0, 78, 0, 71},
  "E\000"
  "R\000"
  "R\000"
  "O\000"
  "R\000"
  "\000"
  "\000"
  "%s%c%s\000"
  "\000"
  "Extraction path length exceeds maximum path length!\n\000"
  "\000"
  "\000"
  "\000"
  "File already exists but should not: %s\n\000"
  "Failed to create parent directory structure.\n\000"
  "\000"
  "\000"
  "Failed to extract entry: %s.\n\000"
  "\000"
  "\000"
  "__main__\000"
  "\000"
  "\000"
  "\000"
  "Could not get __main__ module.\n\000"
  "Could not get __main__ module's dict.\n\000"
  "\000"
  "Failed to extract script from archive!\n\000"
  "%s%c%s.py\000"
  "\000"
  "\000"
  "Absolute path to script exceeds PYI_PATH_MAX\n\000"
  "\000"
  "\000"
  "__file__\000"
  "\000"
  "\000"
  "\000"
  "Failed to unmarshal code object for %s\n\000"
  "_pyi_main_co\000"
  "\000"
  "\000"
  "\000"
  "Failed to execute script '%s' due to unhandled exception!\n\000"
  "\000"
  "PYINSTALLER_RESET_ENVIRONMENT",
  "1\000"
  "\000"
  "\000"
  "_PYI_ARCHIVE_FILE\000"
  "\000"
  "\000"
  "_PYI_APPLICATION_HOME_DIR\000"
  "\000"
  "\000"
  "_PYI_PARENT_PROCESS_LEVEL\000"
  "\000"
  "\000"
  "_PYI_SPLASH_IPC",
  "0\000"
  "\000"
  "\000"
  "Invalid value in _PYI_PARENT_PROCESS_LEVEL: %s\n\000"
  "PYINSTALLER_STRICT_UNPACK_MODE\000"
  "\000"
  "Failed to initialize security descriptor for temporary directory!\n\000"
  "\000"
  "Could not create temporary directory!\n\000"
  "\000"
  "_PYI_APPLICATION_HOME_DIR not set for onefile child process!\n\000"
  "\000"
  "\000"
  "Path exceeds PYI_PATH_MAX limit.\n",
  "V\000"
  "C\000"
  "R\000"
  "U\000"
  "N\000"
  "T\000"
  "I\000"
  "M\000"
  "E\000"
  "1\000"
  "4\000"
  "0\000"
  ".\000"
  "d\000"
  "l\000"
  "l\000"
  "\000"
  "\000"
  "\000"
  "\000"
  "Failed to convert DLL search path!\n\000"
  "pyi-python-flag\000"
  "Py_GIL_DISABLED\000"
  "pyi-runtime-tmpdir\000"
  "\000"
  "pyi-contents-directory\000"
  "\000"
  "pyi-hide-console\000"
  "\000"
  "\000"
  "\000"
  "hide-early\000"
  "\000"
  "minimize-early\000"
  "\000"
  "hide-late\000"
  "\000"
  "\000"
  "minimize-late\000"
  "\000"
  "\000"
  "PYINSTALLER_SUPPRESS_SPLASH_SCREEN\000"
  "\000"
  "Failed to load splash screen resources!\n\000"
  "\000"
  "\000"
  "\000"
  "Failed to unpack splash screen dependencies from PKG archive!\n\000"
  "\000"
  "Failed to load Tcl/Tk shared libraries for splash screen!\n\000"
  "\000"
  "Failed to start splash screen!\n\000"
  "Failed to remove temporary directory: %s\n",
  {70, 0, 97, 0, 105, 0, 108, 0, 101, 0, 100, 0, 32, 0, 116, 0, 111, 0, 32, 0, 111, 0, 98, 0, 116, 0, 97, 0, 105, 0, 110, 0, 32, 0, 101, 0, 120, 
  0, 101, 0, 99, 0, 117, 0, 116, 0, 97, 0, 98, 0, 108, 0, 101, 0, 32, 0, 112, 0, 97, 0, 116, 0, 104, 0, 46, 0, 10},
  {71, 0, 101, 0, 116, 0, 77, 0, 111, 0, 100, 0, 117, 0, 108, 0, 101, 0, 70, 0, 105, 0, 108, 0, 101, 0, 78, 0, 97, 0, 109, 0, 101, 0, 87},
  {70, 0, 97, 0, 105, 0, 108, 0, 101, 0, 100, 0, 32, 0, 116, 0, 111, 0, 32, 0, 114, 0, 101, 0, 115, 0, 111, 0, 108, 0, 118, 0, 101, 0, 32, 0, 
  102, 0, 117, 0, 108, 0, 108, 0, 32, 0, 112, 0, 97, 0, 116, 0, 104, 0, 32, 0, 116, 0, 111, 0, 32, 0, 101, 0, 120, 0, 101, 0, 99, 0, 117, 0, 
  116, 0, 97, 0, 98, 0, 108, 0, 101, 0, 32, 0, 37, 0, 108, 0, 115, 0, 46, 0, 10},
  {92, 0, 92, 0, 63, 0, 92},
  "F\000"
  "a\000"
  "i\000"
  "l\000"
  "e\000"
  "d\000"
  " \000"
  "t\000"
  "o\000"
  " \000"
  "c\000"
  "o\000"
  "n\000"
  "v\000"
  "e\000"
  "r\000"
  "t\000"
  " \000"
  "e\000"
  "x\000"
  "e\000"
  "c\000"
  "u\000"
  "t\000"
  "a\000"
  "b\000"
  "l\000"
  "e\000"
  " \000"
  "p\000"
  "a\000"
  "t\000"
  "h\000"
  " \000"
  "t\000"
  "o\000"
  " \000"
  "U\000"
  "T\000"
  "F\000"
  "-\000"
  "8\000"
  ".\000"
  "\n\000"
  "\000"
  "\000"
  "\000"
  "\000"
  "\000"
  "\000"
  "\000"
  "\000"
  "Could not load PyInstaller's embedded PKG archive from the executable (%s)\n\000"
  "\000"
  "\000"
  "\000"
  "\000"
  "Could not side-load PyInstaller's PKG archive from external file (%s)\n\000"
  "\000"
  "Maximum archive pool size reached!\000"
  "\000"
  "Failed to open archive %s!\n\000"
  "%s%c%s%c%s%c%s\000"
  "\000"
  "%s%c%s%c%s\000"
  "\000"
  "Failed to copy file %s from %s!\n\000"
  "\000"
  "\000"
  "\000"
  "%s%c%s.pkg\000"
  "\000"
  "%s%c%s.exe\000"
  "\000"
  "Referenced dependency archive %s not found.\n\000"
  "\000"
  "\000"
  "\000"
  "Failed to open referenced dependency archive %s.\n\000"
  "\000"
  "\000"
  "Dependency %s not found in the referenced dependency archive.\n\000"
  "\000"
  "Failed to extract %s from referenced dependency archive %s.\n\000"
  "\000"
  "\000"
  "\000"
  "pyi-",
  {118, 0, 0, 0, 118, 101, 114, 98, 111, 115, 101},
  "u\000"
  "\000"
  "\000"
  "unbuffered",
  {79, 0, 0, 0, 111, 112, 116, 105, 109, 105, 122, 101, 0, 0, 0, 0, 87, 32, 0, 0, 88, 32, 0, 0, 104, 97, 115, 104, 95, 115, 101, 101, 100, 0, 0, 
  0, 117, 116, 102, 56, 0, 0, 0, 0, 100, 101, 118, 0, 98, 97, 115, 101, 95, 108, 105, 98, 114, 97, 114, 121, 46, 122, 105, 112, 0, 0, 0, 0, 
  108, 105, 98, 45, 100, 121, 110, 108, 111, 97, 100, 0, 80, 121, 95, 68, 101, 99, 82, 101, 102},
  {70, 0, 97, 0, 105, 0, 108, 0, 101, 0, 100, 0, 32, 0, 116, 0, 111, 0, 32, 0, 103, 0, 101, 0, 116, 0, 32, 0, 97, 0, 100, 0, 100, 0, 114, 0, 
  101, 0, 115, 0, 115, 0, 32, 0, 102, 0, 111, 0, 114, 0, 32, 0, 37, 0, 104, 0, 115, 0, 10},
  "G\000"
  "e\000"
  "t\000"
  "P\000"
  "r\000"
  "o\000"
  "c\000"
  "A\000"
  "d\000"
  "d\000"
  "r\000"
  "e\000"
  "s\000"
  "s\000"
  "\000"
  "\000"
  "\000"
  "\000"
  "Py_DecodeLocale\000"
  "Py_ExitStatusException\000"
  "\000"
  "Py_Finalize\000"
  "Py_InitializeFromConfig\000"
  "Py_IsInitialized\000"
  "\000"
  "\000"
  "\000"
  "Py_PreInitialize\000"
  "\000"
  "\000"
  "\000"
  "PyConfig_Clear\000"
  "\000"
  "PyConfig_InitIsolatedConfig\000"
  "PyConfig_Read\000"
  "\000"
  "\000"
  "PyConfig_SetBytesString\000"
  "PyConfig_SetString\000"
  "\000"
  "PyConfig_SetWideStringList\000"
  "\000"
  "PyErr_Clear\000"
  "PyErr_Fetch\000"
  "PyErr_NormalizeException\000"
  "\000"
  "\000"
  "\000"
  "PyErr_Occurred\000"
  "\000"
  "PyErr_Print\000"
  "PyErr_Restore\000"
  "\000"
  "\000"
  "PyEval_EvalCode\000"
  "PyImport_AddModule\000"
  "\000"
  "PyImport_ExecCodeModule\000"
  "PyImport_ImportModule\000"
  "\000"
  "\000"
  "PyMarshal_ReadObjectFromString\000"
  "\000"
  "PyMem_RawFree\000"
  "\000"
  "\000"
  "PyModule_GetDict\000"
  "\000"
  "\000"
  "\000"
  "PyObject_CallFunction\000"
  "\000"
  "\000"
  "PyObject_CallFunctionObjArgs\000"
  "\000"
  "\000"
  "\000"
  "PyObject_GetAttrString\000"
  "\000"
  "PyObject_SetAttrString\000"
  "\000"
  "PyObject_Str\000"
  "\000"
  "\000"
  "\000"
  "PyPreConfig_InitIsolatedConfig\000"
  "\000"
  "PyRun_SimpleStringFlags\000"
  "PyStatus_Exception\000"
  "\000"
  "PySys_GetObject\000"
  "PySys_SetObject\000"
  "PyUnicode_AsUTF8\000"
  "\000"
  "\000"
  "\000"
  "PyUnicode_Decode\000"
  "\000"
  "\000"
  "\000"
  "PyUnicode_DecodeFSDefault\000"
  "\000"
  "\000"
  "PyUnicode_FromFormat\000"
  "\000"
  "\000"
  "\000"
  "PyUnicode_FromString\000"
  "\000"
  "\000"
  "\000"
  "PyUnicode_Join\000"
  "\000"
  "PyUnicode_Replace\000"
  "\000"
  "\000"
  "Reported length (%d) of Python shared library name (%s) exceeds buffer size (%d)\n\000"
  "\000"
  "\000"
  "ucrtbase.dll\000"
  "\000"
  "\000"
  "\000"
  "\000"
  "\000"
  "\000"
  "\000"
  "Path of ucrtbase.dll (%s) and its name exceed buffer size (%d)\n\000"
  "Path of Python shared library (%s) and its name (%s) exceed buffer size (%d)\n",
  {70, 0, 97, 0, 105, 0, 108, 0, 101, 0, 100, 0, 32, 0, 116, 0, 111, 0, 32, 0, 108, 0, 111, 0, 97, 0, 100, 0, 32, 0, 80, 0, 121, 0, 116, 0, 104, 
  0, 111, 0, 110, 0, 32, 0, 68, 0, 76, 0, 76, 0, 32, 0, 39, 0, 37, 0, 108, 0, 115, 0, 39, 0, 46, 0, 10},
  {76, 0, 111, 0, 97, 0, 100, 0, 76, 0, 105, 0, 98, 0, 114, 0, 97, 0, 114, 0, 121, 0, 0, 0, 70, 97, 105, 108, 101, 100, 32, 116, 111, 32, 112, 
  97, 114, 115, 101, 32, 114, 117, 110, 45, 116, 105, 109, 101, 32, 111, 112, 116, 105, 111, 110, 115, 33, 10, 0, 0, 70, 97, 105, 108, 101, 
  100, 32, 116, 111, 32, 112, 114, 101, 45, 105, 110, 105, 116, 105, 97, 108, 105, 122, 101, 32, 101, 109, 98, 101, 100, 100, 101, 100, 32, 
  112, 121, 116, 104, 111, 110, 32, 105, 110, 116, 101, 114, 112, 114, 101, 116, 101, 114, 33, 10, 0, 0, 70, 97, 105, 108, 101, 100, 32, 116, 
  111, 32, 97, 108, 108, 111, 99, 97, 116, 101, 32, 80, 121, 67, 111, 110, 102, 105, 103, 32, 115, 116, 114, 117, 99, 116, 117, 114, 101, 33, 
  32, 85, 110, 115, 117, 112, 112, 111, 114, 116, 101, 100, 32, 112, 121, 116, 104, 111, 110, 32, 118, 101, 114, 115, 105, 111, 110, 63, 10, 0, 
  70, 97, 105, 108, 101, 100, 32, 116, 111, 32, 115, 101, 116, 32, 112, 114, 111, 103, 114, 97, 109, 32, 110, 97, 109, 101, 33, 10, 0, 0, 0, 0, 
  70, 97, 105, 108, 101, 100, 32, 116, 111, 32, 115, 101, 116, 32, 112, 121, 116, 104, 111, 110, 32, 104, 111, 109, 101, 32, 112, 97, 116, 104, 
  33, 10, 0, 0, 0, 0, 70, 97, 105, 108, 101, 100, 32, 116, 111, 32, 115, 101, 116, 32, 109, 111, 100, 117, 108, 101, 32, 115, 101, 97, 114, 99, 
  104, 32, 112, 97, 116, 104, 115, 33, 10, 0, 70, 97, 105, 108, 101, 100, 32, 116, 111, 32, 115, 101, 116, 32, 115, 121, 115, 46, 97, 114, 103, 
  118, 33, 10, 0, 0, 0, 0, 70, 97, 105, 108, 101, 100, 32, 116, 111, 32, 115, 101, 116, 32, 114, 117, 110, 45, 116, 105, 109, 101, 32, 111, 
  112, 116, 105, 111, 110, 115, 33, 10, 0, 0, 0, 0, 70, 97, 105, 108, 101, 100, 32, 116, 111, 32, 115, 116, 97, 114, 116, 32, 101, 109, 98, 
  101, 100, 100, 101, 100, 32, 112, 121, 116, 104, 111, 110, 32, 105, 110, 116, 101, 114, 112, 114, 101, 116, 101, 114, 33, 10, 0, 0, 0, 115, 
  116, 114, 105, 99, 116, 0, 0, 117, 116, 102, 45, 56, 0, 0, 0, 70, 97, 105, 108, 101, 100, 32, 116, 111, 32, 103, 101, 116, 32, 95, 77, 69, 
  73, 80, 65, 83, 83, 32, 97, 115, 32, 80, 121, 79, 98, 106, 101, 99, 116, 46, 10, 0, 0, 0, 0, 95, 77, 69, 73, 80, 65, 83, 83, 0, 0, 0, 0, 70, 
  97, 105, 108, 101, 100, 32, 116, 111, 32, 117, 110, 109, 97, 114, 115, 104, 97, 108, 32, 99, 111, 100, 101, 32, 111, 98, 106, 101, 99, 116, 
  32, 102, 111, 114, 32, 109, 111, 100, 117, 108, 101, 32, 37, 115, 33, 10, 0, 77, 111, 100, 117, 108, 101, 32, 111, 98, 106, 101, 99, 116, 32, 
  102, 111, 114, 32, 37, 115, 32, 105, 115, 32, 78, 85, 76, 76, 33, 10, 0, 0, 95, 112, 121, 105, 110, 115, 116, 97, 108, 108, 101, 114, 95, 
  112, 121, 122, 0, 0, 0, 0, 80, 89, 90, 32, 97, 114, 99, 104, 105, 118, 101, 32, 101, 110, 116, 114, 121, 32, 110, 111, 116, 32, 102, 111, 
  117, 110, 100, 32, 105, 110, 32, 116, 104, 101, 32, 84, 79, 67, 33, 10, 0, 0, 0, 0, 37, 85, 63, 37, 108, 108, 117, 0, 70, 97, 105, 108, 101, 
  100, 32, 116, 111, 32, 102, 111, 114, 109, 97, 116, 32, 80, 89, 90, 32, 97, 114, 99, 104, 105, 118, 101, 32, 112, 97, 116, 104, 32, 97, 110, 
  100, 32, 111, 102, 102, 115, 101, 116, 10, 0, 0, 0, 70, 97, 105, 108, 101, 100, 32, 116, 111, 32, 115, 116, 111, 114, 101, 32, 112, 97, 116, 
  104, 32, 116, 111, 32, 80, 89, 90, 32, 97, 114, 99, 104, 105, 118, 101, 32, 105, 110, 116, 111, 32, 115, 121, 115, 46, 37, 115, 33, 10, 0, 0, 
  0, 0, 0, 0, 0, 105, 109, 112, 111, 114, 116, 32, 115, 121, 115, 59, 32, 115, 121, 115, 46, 115, 116, 100, 111, 117, 116, 46, 102, 108, 117, 
  115, 104, 40, 41, 59, 32, 32, 32, 32, 32, 32, 32, 32, 32, 40, 115, 121, 115, 46, 95, 95, 115, 116, 100, 111, 117, 116, 95, 95, 46, 102, 108, 
  117, 115, 104, 32, 105, 102, 32, 115, 121, 115, 46, 95, 95, 115, 116, 100, 111, 117, 116, 95, 95, 32, 32, 32, 32, 32, 32, 32, 32, 32, 105, 
  115, 32, 110, 111, 116, 32, 115, 121, 115, 46, 115, 116, 100, 111, 117, 116, 32, 101, 108, 115, 101, 32, 40, 108, 97, 109, 98, 100, 97, 58, 
  32, 78, 111, 110, 101, 41, 41, 40, 41, 0, 0, 0, 0, 0, 0, 0, 0, 105, 109, 112, 111, 114, 116, 32, 115, 121, 115, 59, 32, 115, 121, 115, 46, 
  115, 116, 100, 101, 114, 114, 46, 102, 108, 117, 115, 104, 40, 41, 59, 32, 32, 32, 32, 32, 32, 32, 32, 32, 40, 115, 121, 115, 46, 95, 95, 
  115, 116, 100, 101, 114, 114, 95, 95, 46, 102, 108, 117, 115, 104, 32, 105, 102, 32, 115, 121, 115, 46, 95, 95, 115, 116, 100, 101, 114, 114, 
  95, 95, 32, 32, 32, 32, 32, 32, 32, 32, 32, 105, 115, 32, 110, 111, 116, 32, 115, 121, 115, 46, 115, 116, 100, 101, 114, 114, 32, 101, 108, 
  115, 101, 32, 40, 108, 97, 109, 98, 100, 97, 58, 32, 78, 111, 110, 101, 41, 41, 40, 41, 0, 0, 0, 0, 0, 0, 0, 0, 83, 80, 76, 65, 83, 72, 58, 
  32, 108, 101, 110, 103, 116, 104, 32, 111, 102, 32, 84, 99, 108, 32, 115, 104, 97, 114, 101, 100, 32, 108, 105, 98, 114, 97, 114, 121, 32, 
  112, 97, 116, 104, 32, 101, 120, 99, 101, 101, 100, 115, 32, 109, 97, 120, 105, 109, 117, 109, 32, 112, 97, 116, 104, 32, 108, 101, 110, 103, 
  116, 104, 33, 10, 0, 83, 80, 76, 65, 83, 72, 58, 32, 108, 101, 110, 103, 116, 104, 32, 111, 102, 32, 84, 107, 32, 115, 104, 97, 114, 101, 
  100, 32, 108, 105, 98, 114, 97, 114, 121, 32, 112, 97, 116, 104, 32, 101, 120, 99, 101, 101, 100, 115, 32, 109, 97, 120, 105, 109, 117, 109, 
  32, 112, 97, 116, 104, 32, 108, 101, 110, 103, 116, 104, 33, 10, 0, 0, 67, 111, 117, 108, 100, 32, 110, 111, 116, 32, 97, 108, 108, 111, 99, 
  97, 116, 101, 32, 109, 101, 109, 111, 114, 121, 32, 102, 111, 114, 32, 115, 112, 108, 97, 115, 104, 32, 115, 99, 114, 101, 101, 110, 32, 114, 
  101, 115, 111, 117, 114, 99, 101, 115, 46, 10, 0, 83, 80, 76, 65, 83, 72, 58, 32, 84, 99, 108, 32, 105, 115, 32, 110, 111, 116, 32, 116, 104, 
  114, 101, 97, 100, 101, 100, 46, 32, 79, 110, 108, 121, 32, 116, 104, 114, 101, 97, 100, 101, 100, 32, 84, 99, 108, 32, 105, 115, 32, 115, 
  117, 112, 112, 111, 114, 116, 101, 100, 46, 10, 0, 0, 0, 83, 80, 76, 65, 83, 72, 58, 32, 99, 111, 117, 108, 100, 32, 110, 111, 116, 32, 102, 
  105, 110, 100, 32, 114, 101, 113, 117, 105, 114, 101, 109, 101, 110, 116, 32, 37, 115, 32, 105, 110, 32, 97, 114, 99, 104, 105, 118, 101, 46, 
  10, 0, 0, 83, 80, 76, 65, 83, 72, 58, 32, 101, 120, 116, 114, 97, 99, 116, 105, 111, 110, 32, 112, 97, 116, 104, 32, 108, 101, 110, 103, 116, 
  104, 32, 101, 120, 99, 101, 101, 100, 115, 32, 109, 97, 120, 105, 109, 117, 109, 32, 112, 97, 116, 104, 32, 108, 101, 110, 103, 116, 104, 33, 
  10, 0, 0, 0, 0, 83, 80, 76, 65, 83, 72, 58, 32, 102, 105, 108, 101, 32, 97, 108, 114, 101, 97, 100, 121, 32, 101, 120, 105, 115, 116, 115, 
  32, 98, 117, 116, 32, 115, 104, 111, 117, 108, 100, 32, 110, 111, 116, 58, 32, 37, 115, 10, 0, 83, 80, 76, 65, 83, 72, 58, 32, 102, 97, 105, 
  108, 101, 100, 32, 116, 111, 32, 99, 114, 101, 97, 116, 101, 32, 112, 97, 114, 101, 110, 116, 32, 100, 105, 114, 101, 99, 116, 111, 114, 121, 
  32, 115, 116, 114, 117, 99, 116, 117, 114, 101, 46, 10, 0, 0, 0, 83, 80, 76, 65, 83, 72, 58, 32, 99, 111, 117, 108, 100, 32, 110, 111, 116, 
  32, 101, 120, 116, 114, 97, 99, 116, 32, 114, 101, 113, 117, 105, 114, 101, 109, 101, 110, 116, 32, 37, 115, 46, 10, 0, 0, 83, 80, 76, 65, 
  83, 72, 58, 32, 102, 97, 105, 108, 101, 100, 32, 116, 111, 32, 108, 111, 97, 100, 32, 84, 99, 108, 47, 84, 107, 32, 115, 104, 97, 114, 101, 
  100, 32, 108, 105, 98, 114, 97, 114, 105, 101, 115, 33, 10, 0, 0, 0, 0, 67, 111, 117, 108, 100, 32, 110, 111, 116, 32, 97, 108, 108, 111, 99, 
  97, 116, 101, 32, 109, 101, 109, 111, 114, 121, 32, 102, 111, 114, 32, 83, 80, 76, 65, 83, 72, 95, 67, 79, 78, 84, 69, 88, 84, 46, 10, 0, 0, 
  115, 116, 97, 116, 117, 115, 95, 116, 101, 120, 116, 0, 116, 107, 46, 116, 99, 108, 0, 0, 116, 107, 95, 108, 105, 98, 114, 97, 114, 121, 0, 
  0, 95, 115, 111, 117, 114, 99, 101, 0, 116, 99, 108, 73, 110, 105, 116, 0, 116, 99, 108, 95, 102, 105, 110, 100, 76, 105, 98, 114, 97, 114, 
  121, 0, 101, 120, 105, 116, 0, 0, 0, 0, 114, 101, 110, 97, 109, 101, 32, 58, 58, 115, 111, 117, 114, 99, 101, 32, 58, 58, 95, 115, 111, 117, 
  114, 99, 101, 0, 0, 0, 115, 111, 117, 114, 99, 101, 0, 0, 116, 99, 108, 95, 112, 97, 116, 99, 104, 76, 101, 118, 101, 108, 0, 0, 116, 107, 
  95, 112, 97, 116, 99, 104, 76, 101, 118, 101, 108, 0, 0, 0, 95, 105, 109, 97, 103, 101, 95, 100, 97, 116, 97, 0, 84, 99, 108, 95, 73, 110, 
  105, 116, 0, 0, 0, 0, 84, 99, 108, 95, 67, 114, 101, 97, 116, 101, 73, 110, 116, 101, 114, 112, 0, 0, 0, 0, 84, 99, 108, 95, 70, 105, 110, 
  100, 69, 120, 101, 99, 117, 116, 97, 98, 108, 101, 0, 0, 84, 99, 108, 95, 68, 111, 79, 110, 101, 69, 118, 101, 110, 116, 0, 0, 84, 99, 108, 
  95, 70, 105, 110, 97, 108, 105, 122, 101, 0, 0, 0, 0, 84, 99, 108, 95, 70, 105, 110, 97, 108, 105, 122, 101, 84, 104, 114, 101, 97, 100, 0, 
  0, 84, 99, 108, 95, 68, 101, 108, 101, 116, 101, 73, 110, 116, 101, 114, 112, 0, 0, 0, 0, 84, 99, 108, 95, 67, 114, 101, 97, 116, 101, 84, 
  104, 114, 101, 97, 100, 0, 0, 0, 0, 84, 99, 108, 95, 71, 101, 116, 67, 117, 114, 114, 101, 110, 116, 84, 104, 114, 101, 97, 100, 0, 0, 0, 0, 
  84, 99, 108, 95, 74, 111, 105, 110, 84, 104, 114, 101, 97, 100, 0, 0, 84, 99, 108, 95, 77, 117, 116, 101, 120, 76, 111, 99, 107, 0, 0, 0, 84, 
  99, 108, 95, 77, 117, 116, 101, 120, 85, 110, 108, 111, 99, 107, 0, 84, 99, 108, 95, 77, 117, 116, 101, 120, 70, 105, 110, 97, 108, 105, 122, 
  101, 0, 0, 0, 84, 99, 108, 95, 67, 111, 110, 100, 105, 116, 105, 111, 110, 70, 105, 110, 97, 108, 105, 122, 101, 0, 0, 0, 84, 99, 108, 95, 
  67, 111, 110, 100, 105, 116, 105, 111, 110, 78, 111, 116, 105, 102, 121, 0, 84, 99, 108, 95, 67, 111, 110, 100, 105, 116, 105, 111, 110, 87, 
  97, 105, 116, 0, 0, 0, 84, 99, 108, 95, 84, 104, 114, 101, 97, 100, 81, 117, 101, 117, 101, 69, 118, 101, 110, 116, 0, 0, 0, 0, 84, 99, 108, 
  95, 84, 104, 114, 101, 97, 100, 65, 108, 101, 114, 116, 0, 84, 99, 108, 95, 71, 101, 116, 86, 97, 114, 50, 0, 84, 99, 108, 95, 83, 101, 116, 
  86, 97, 114, 50, 0, 84, 99, 108, 95, 67, 114, 101, 97, 116, 101, 79, 98, 106, 67, 111, 109, 109, 97, 110, 100, 0, 0, 0, 0, 84, 99, 108, 95, 
  71, 101, 116, 83, 116, 114, 105, 110, 103, 0, 0, 0, 84, 99, 108, 95, 78, 101, 119, 83, 116, 114, 105, 110, 103, 79, 98, 106, 0, 0, 0, 0, 84, 
  99, 108, 95, 78, 101, 119, 66, 121, 116, 101, 65, 114, 114, 97, 121, 79, 98, 106, 0, 84, 99, 108, 95, 83, 101, 116, 86, 97, 114, 50, 69, 120, 
  0, 0, 0, 84, 99, 108, 95, 71, 101, 116, 79, 98, 106, 82, 101, 115, 117, 108, 116, 0, 0, 0, 0, 84, 99, 108, 95, 69, 118, 97, 108, 70, 105, 
  108, 101, 0, 0, 0, 0, 84, 99, 108, 95, 69, 118, 97, 108, 69, 120, 0, 0, 84, 99, 108, 95, 69, 118, 97, 108, 79, 98, 106, 118, 0, 0, 0, 0, 84, 
  99, 108, 95, 65, 108, 108, 111, 99, 0, 0, 0, 84, 99, 108, 95, 70, 114, 101, 101, 0, 0, 0, 0, 84, 107, 95, 73, 110, 105, 116, 0, 84, 107, 95, 
  71, 101, 116, 78, 117, 109, 77, 97, 105, 110, 87, 105, 110, 100, 111, 119, 115, 0, 0, 0, 0, 77, 69, 73, 0, 11, 10, 11, 14, 0, 32, 0, 0, 37, 
  115, 37, 99, 0, 0, 0, 0, 37, 46, 42, 115},
  {0},
  {76, 0, 79, 0, 65, 0, 68, 0, 69, 0, 82, 0, 58, 0, 32, 0, 102, 0, 97, 0, 105, 0, 108, 0, 101, 0, 100, 0, 32, 0, 116, 0, 111, 0, 32, 0, 99, 0, 
  111, 0, 110, 0, 118, 0, 101, 0, 114, 0, 116, 0, 32, 0, 114, 0, 117, 0, 110, 0, 116, 0, 105, 0, 109, 0, 101, 0, 45, 0, 116, 0, 109, 0, 112, 0, 
  100, 0, 105, 0, 114, 0, 32, 0, 116, 0, 111, 0, 32, 0, 97, 0, 32, 0, 119, 0, 105, 0, 100, 0, 101, 0, 32, 0, 115, 0, 116, 0, 114, 0, 105, 0, 
  110, 0, 103, 0, 46, 0, 10},
  {76, 0, 79, 0, 65, 0, 68, 0, 69, 0, 82, 0, 58, 0, 32, 0, 102, 0, 97, 0, 105, 0, 108, 0, 101, 0, 100, 0, 32, 0, 116, 0, 111, 0, 32, 0, 101, 0, 
  120, 0, 112, 0, 97, 0, 110, 0, 100, 0, 32, 0, 101, 0, 110, 0, 118, 0, 105, 0, 114, 0, 111, 0, 110, 0, 109, 0, 101, 0, 110, 0, 116, 0, 32, 0, 
  118, 0, 97, 0, 114, 0, 105, 0, 97, 0, 98, 0, 108, 0, 101, 0, 115, 0, 32, 0, 105, 0, 110, 0, 32, 0, 116, 0, 104, 0, 101, 0, 32, 0, 114, 0, 
  117, 0, 110, 0, 116, 0, 105, 0, 109, 0, 101, 0, 45, 0, 116, 0, 109, 0, 112, 0, 100, 0, 105, 0, 114, 0, 46, 0, 10, 0, 0, 0, 0, 0, 92},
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
  {37, 0, 115, 0, 0, 0, 0, 0, 78, 0, 101, 0, 101, 0, 100, 0, 115, 0, 32, 0, 116, 0, 111, 0, 32, 0, 114, 0, 101, 0, 109, 0, 111, 0, 118, 0, 101, 
  0, 32, 0, 105, 0, 116, 0, 115, 0, 32, 0, 116, 0, 101, 0, 109, 0, 112, 0, 111, 0, 114, 0, 97, 0, 114, 0, 121, 0, 32, 0, 102, 0, 105, 0, 108, 
  0, 101, 0, 115, 0, 46},
  {70, 0, 97, 0, 105, 0, 108, 0, 101, 0, 100, 0, 32, 0, 116, 0, 111, 0, 32, 0, 99, 0, 114, 0, 101, 0, 97, 0, 116, 0, 101, 0, 32, 0, 99, 0, 104, 
  0, 105, 0, 108, 0, 100, 0, 32, 0, 112, 0, 114, 0, 111, 0, 99, 0, 101, 0, 115, 0, 115, 0, 33, 0, 10},
  {67, 0, 114, 0, 101, 0, 97, 0, 116, 0, 101, 0, 80, 0, 114, 0, 111, 0, 99, 0, 101, 0, 115, 0, 115, 0, 87},
  {80, 0, 121, 0, 73, 0, 110, 0, 115, 0, 116, 0, 97, 0, 108, 0, 108, 0, 101, 0, 114, 0, 79, 0, 110, 0, 101, 0, 102, 0, 105, 0, 108, 0, 101, 0, 
  72, 0, 105, 0, 100, 0, 100, 0, 101, 0, 110, 0, 87, 0, 105, 0, 110, 0, 100, 0, 111, 0, 119},
  {80, 0, 121, 0, 73, 0, 110, 0, 115, 0, 116, 0, 97, 0, 108, 0, 108, 0, 101, 0, 114, 0, 32, 0, 79, 0, 110, 0, 101, 0, 102, 0, 105, 0, 108, 0, 
  101, 0, 32, 0, 72, 0, 105, 0, 100, 0, 100, 0, 101, 0, 110, 0, 32, 0, 87, 0, 105, 0, 110, 0, 100, 0, 111, 0, 119, 0, 0, 0, 83, 0, 45, 0, 49, 
  0, 45, 0, 51, 0, 45, 0, 52},
  {68, 0, 58, 0, 40, 0, 65, 0, 59, 0, 59, 0, 70, 0, 65, 0, 59, 0, 59, 0, 59, 0, 37, 0, 115, 0, 41, 0, 40, 0, 65, 0, 59, 0, 59, 0, 70, 0, 65, 0, 
  59, 0, 59, 0, 59, 0, 37, 0, 115, 0, 41},
  {68, 0, 58, 0, 40, 0, 65, 0, 59, 0, 59, 0, 70, 0, 65, 0, 59, 0, 59, 0, 59, 0, 37, 0, 115, 0, 41, 0, 0, 0, 0, 0, 0, 0, 0, 0, 83, 0, 101, 0, 99, 
  0, 117, 0, 114, 0, 105, 0, 116, 0, 121, 0, 32, 0, 100, 0, 101, 0, 115, 0, 99, 0, 114, 0, 105, 0, 112, 0, 116, 0, 111, 0, 114, 0, 32, 0, 115, 
  0, 116, 0, 114, 0, 105, 0, 110, 0, 103, 0, 32, 0, 108, 0, 101, 0, 110, 0, 103, 0, 116, 0, 104, 0, 32, 0, 101, 0, 120, 0, 99, 0, 101, 0, 101, 
  0, 100, 0, 115, 0, 32, 0, 80, 0, 89, 0, 73, 0, 95, 0, 80, 0, 65, 0, 84, 0, 72, 0, 95, 0, 77, 0, 65, 0, 88, 0, 33, 0, 10, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 150, 48, 7, 119, 44, 97, 14, 238, 186, 81, 9, 153, 25, 196, 109, 7, 143, 244, 106, 112, 53, 165, 99, 233, 163, 149, 100, 
  158, 50, 136, 219, 14, 164, 184, 220, 121, 30, 233, 213, 224, 136, 217, 210, 151, 43, 76, 182, 9, 189, 124, 177, 126, 7, 45, 184, 231, 145, 
  29, 191, 144, 100, 16, 183, 29, 242, 32, 176, 106, 72, 113, 185, 243, 222, 65, 190, 132, 125, 212, 218, 26, 235, 228, 221, 109, 81, 181, 212, 
  244, 199, 133, 211, 131, 86, 152, 108, 19, 192, 168, 107, 100, 122, 249, 98, 253, 236, 201, 101, 138, 79, 92, 1, 20, 217, 108, 6, 99, 99, 61, 
  15, 250, 245, 13, 8, 141, 200, 32, 110, 59, 94, 16, 105, 76, 228, 65, 96, 213, 114, 113, 103, 162, 209, 228, 3, 60, 71, 212, 4, 75, 253, 133, 
  13, 210, 107, 181, 10, 165, 250, 168, 181, 53, 108, 152, 178, 66, 214, 201, 187, 219, 64, 249, 188, 172, 227, 108, 216, 50, 117, 92, 223, 69, 
  207, 13, 214, 220, 89, 61, 209, 171, 172, 48, 217, 38, 58, 0, 222, 81, 128, 81, 215, 200, 22, 97, 208, 191, 181, 244, 180, 33, 35, 196, 179, 
  86, 153, 149, 186, 207, 15, 165, 189, 184, 158, 184, 2, 40, 8, 136, 5, 95, 178, 217, 12, 198, 36, 233, 11, 177, 135, 124, 111, 47, 17, 76, 
  104, 88, 171, 29, 97, 193, 61, 45, 102, 182, 144, 65, 220, 118, 6, 113, 219, 1, 188, 32, 210, 152, 42, 16, 213, 239, 137, 133, 177, 113, 31, 
  181, 182, 6, 165, 228, 191, 159, 51, 212, 184, 232, 162, 201, 7, 120, 52, 249, 0, 15, 142, 168, 9, 150, 24, 152, 14, 225, 187, 13, 106, 127, 
  45, 61, 109, 8, 151, 108, 100, 145, 1, 92, 99, 230, 244, 81, 107, 107, 98, 97, 108, 28, 216, 48, 101, 133, 78, 0, 98, 242, 237, 149, 6, 108, 
  123, 165, 1, 27, 193, 244, 8, 130, 87, 196, 15, 245, 198, 217, 176, 101, 80, 233, 183, 18, 234, 184, 190, 139, 124, 136, 185, 252, 223, 29, 
  221, 98, 73, 45, 218, 21, 243, 124, 211, 140, 101, 76, 212, 251, 88, 97, 178, 77, 206, 81, 181, 58, 116, 0, 188, 163, 226, 48, 187, 212, 65, 
  165, 223, 74, 215, 149, 216, 61, 109, 196, 209, 164, 251, 244, 214, 211, 106, 233, 105, 67, 252, 217, 110, 52, 70, 136, 103, 173, 208, 184, 
  96, 218, 115, 45, 4, 68, 229, 29, 3, 51, 95, 76, 10, 170, 201, 124, 13, 221, 60, 113, 5, 80, 170, 65, 2, 39, 16, 16, 11, 190, 134, 32, 12, 
  201, 37, 181, 104, 87, 179, 133, 111, 32, 9, 212, 102, 185, 159, 228, 97, 206, 14, 249, 222, 94, 152, 201, 217, 41, 34, 152, 208, 176, 180, 
  168, 215, 199, 23, 61, 179, 89, 129, 13, 180, 46, 59, 92, 189, 183, 173, 108, 186, 192, 32, 131, 184, 237, 182, 179, 191, 154, 12, 226, 182, 
  3, 154, 210, 177, 116, 57, 71, 213, 234, 175, 119, 210, 157, 21, 38, 219, 4, 131, 22, 220, 115, 18, 11, 99, 227, 132, 59, 100, 148, 62, 106, 
  109, 13, 168, 90, 106, 122, 11, 207, 14, 228, 157, 255, 9, 147, 39, 174, 0, 10, 177, 158, 7, 125, 68, 147, 15, 240, 210, 163, 8, 135, 104, 
  242, 1, 30, 254, 194, 6, 105, 93, 87, 98, 247, 203, 103, 101, 128, 113, 54, 108, 25, 231, 6, 107, 110, 118, 27, 212, 254, 224, 43, 211, 137, 
  90, 122, 218, 16, 204, 74, 221, 103, 111, 223, 185, 249, 249, 239, 190, 142, 67, 190, 183, 23, 213, 142, 176, 96, 232, 163, 214, 214, 126, 
  147, 209, 161, 196, 194, 216, 56, 82, 242, 223, 79, 241, 103, 187, 209, 103, 87, 188, 166, 221, 6, 181, 63, 75, 54, 178, 72, 218, 43, 13, 
  216, 76, 27, 10, 175, 246, 74, 3, 54, 96, 122, 4, 65, 195, 239, 96, 223, 85, 223, 103, 168, 239, 142, 110, 49, 121, 190, 105, 70, 140, 179, 
  97, 203, 26, 131, 102, 188, 160, 210, 111, 37, 54, 226, 104, 82, 149, 119, 12, 204, 3, 71, 11, 187, 185, 22, 2, 34, 47, 38, 5, 85, 190, 59, 
  186, 197, 40, 11, 189, 178, 146, 90, 180, 43, 4, 106, 179, 92, 167, 255, 215, 194, 49, 207, 208, 181, 139, 158, 217, 44, 29, 174, 222, 91, 
  176, 194, 100, 155, 38, 242, 99, 236, 156, 163, 106, 117, 10, 147, 109, 2, 169, 6, 9, 156, 63, 54, 14, 235, 133, 103, 7, 114, 19, 87, 0, 5, 
  130, 74, 191, 149, 20, 122, 184, 226, 174, 43, 177, 123, 56, 27, 182, 12, 155, 142, 210, 146, 13, 190, 213, 229, 183, 239, 220, 124, 33, 223, 
  219, 11, 212, 210, 211, 134, 66, 226, 212, 241, 248, 179, 221, 104, 110, 131, 218, 31, 205, 22, 190, 129, 91, 38, 185, 246, 225, 119, 176, 
  111, 119, 71, 183, 24, 230, 90, 8, 136, 112, 106, 15, 255, 202, 59, 6, 102, 92, 11, 1, 17, 255, 158, 101, 143, 105, 174, 98, 248, 211, 255, 
  107, 97, 69, 207, 108, 22, 120, 226, 10, 160, 238, 210, 13, 215, 84, 131, 4, 78, 194, 179, 3, 57, 97, 38, 103, 167, 247, 22, 96, 208, 77, 71, 
  105, 73, 219, 119, 110, 62, 74, 106, 209, 174, 220, 90, 214, 217, 102, 11, 223, 64, 240, 59, 216, 55, 83, 174, 188, 169, 197, 158, 187, 222, 
  127, 207, 178, 71, 233, 255, 181, 48, 28, 242, 189, 189, 138, 194, 186, 202, 48, 147, 179, 83, 166, 163, 180, 36, 5, 54, 208, 186, 147, 6, 
  215, 205, 41, 87, 222, 84, 191, 103, 217, 35, 46, 122, 102, 179, 184, 74, 97, 196, 2, 27, 104, 93, 148, 43, 111, 42, 55, 190, 11, 180, 161, 
  142, 12, 195, 27, 223, 5, 90, 141, 239, 2, 45, 0, 0, 0, 0, 119, 7, 48, 150, 238, 14, 97, 44, 153, 9, 81, 186, 7, 109, 196, 25, 112, 106, 244, 
  143, 233, 99, 165, 53, 158, 100, 149, 163, 14, 219, 136, 50, 121, 220, 184, 164, 224, 213, 233, 30, 151, 210, 217, 136, 9, 182, 76, 43, 126, 
  177, 124, 189, 231, 184, 45, 7, 144, 191, 29, 145, 29, 183, 16, 100, 106, 176, 32, 242, 243, 185, 113, 72, 132, 190, 65, 222, 26, 218, 212, 
  125, 109, 221, 228, 235, 244, 212, 181, 81, 131, 211, 133, 199, 19, 108, 152, 86, 100, 107, 168, 192, 253, 98, 249, 122, 138, 101, 201, 236, 
  20, 1, 92, 79, 99, 6, 108, 217, 250, 15, 61, 99, 141, 8, 13, 245, 59, 110, 32, 200, 76, 105, 16, 94, 213, 96, 65, 228, 162, 103, 113, 114, 
  60, 3, 228, 209, 75, 4, 212, 71, 210, 13, 133, 253, 165, 10, 181, 107, 53, 181, 168, 250, 66, 178, 152, 108, 219, 187, 201, 214, 172, 188, 
  249, 64, 50, 216, 108, 227, 69, 223, 92, 117, 220, 214, 13, 207, 171, 209, 61, 89, 38, 217, 48, 172, 81, 222, 0, 58, 200, 215, 81, 128, 191, 
  208, 97, 22, 33, 180, 244, 181, 86, 179, 196, 35, 207, 186, 149, 153, 184, 189, 165, 15, 40, 2, 184, 158, 95, 5, 136, 8, 198, 12, 217, 178, 
  177, 11, 233, 36, 47, 111, 124, 135, 88, 104, 76, 17, 193, 97, 29, 171, 182, 102, 45, 61, 118, 220, 65, 144, 1, 219, 113, 6, 152, 210, 32, 
  188, 239, 213, 16, 42, 113, 177, 133, 137, 6, 182, 181, 31, 159, 191, 228, 165, 232, 184, 212, 51, 120, 7, 201, 162, 15, 0, 249, 52, 150, 9, 
  168, 142, 225, 14, 152, 24, 127, 106, 13, 187, 8, 109, 61, 45, 145, 100, 108, 151, 230, 99, 92, 1, 107, 107, 81, 244, 28, 108, 97, 98, 133, 
  101, 48, 216, 242, 98, 0, 78, 108, 6, 149, 237, 27, 1, 165, 123, 130, 8, 244, 193, 245, 15, 196, 87, 101, 176, 217, 198, 18, 183, 233, 80, 
  139, 190, 184, 234, 252, 185, 136, 124, 98, 221, 29, 223, 21, 218, 45, 73, 140, 211, 124, 243, 251, 212, 76, 101, 77, 178, 97, 88, 58, 181, 
  81, 206, 163, 188, 0, 116, 212, 187, 48, 226, 74, 223, 165, 65, 61, 216, 149, 215, 164, 209, 196, 109, 211, 214, 244, 251, 67, 105, 233, 106, 
  52, 110, 217, 252, 173, 103, 136, 70, 218, 96, 184, 208, 68, 4, 45, 115, 51, 3, 29, 229, 170, 10, 76, 95, 221, 13, 124, 201, 80, 5, 113, 60, 
  39, 2, 65, 170, 190, 11, 16, 16, 201, 12, 32, 134, 87, 104, 181, 37, 32, 111, 133, 179, 185, 102, 212, 9, 206, 97, 228, 159, 94, 222, 249, 
  14, 41, 217, 201, 152, 176, 208, 152, 34, 199, 215, 168, 180, 89, 179, 61, 23, 46, 180, 13, 129, 183, 189, 92, 59, 192, 186, 108, 173, 237, 
  184, 131, 32, 154, 191, 179, 182, 3, 182, 226, 12, 116, 177, 210, 154, 234, 213, 71, 57, 157, 210, 119, 175, 4, 219, 38, 21, 115, 220, 22, 
  131, 227, 99, 11, 18, 148, 100, 59, 132, 13, 109, 106, 62, 122, 106, 90, 168, 228, 14, 207, 11, 147, 9, 255, 157, 10, 0, 174, 39, 125, 7, 
  158, 177, 240, 15, 147, 68, 135, 8, 163, 210, 30, 1, 242, 104, 105, 6, 194, 254, 247, 98, 87, 93, 128, 101, 103, 203, 25, 108, 54, 113, 110, 
  107, 6, 231, 254, 212, 27, 118, 137, 211, 43, 224, 16, 218, 122, 90, 103, 221, 74, 204, 249, 185, 223, 111, 142, 190, 239, 249, 23, 183, 190, 
  67, 96, 176, 142, 213, 214, 214, 163, 232, 161, 209, 147, 126, 56, 216, 194, 196, 79, 223, 242, 82, 209, 187, 103, 241, 166, 188, 87, 103, 
  63, 181, 6, 221, 72, 178, 54, 75, 216, 13, 43, 218, 175, 10, 27, 76, 54, 3, 74, 246, 65, 4, 122, 96, 223, 96, 239, 195, 168, 103, 223, 85, 
  49, 110, 142, 239, 70, 105, 190, 121, 203, 97, 179, 140, 188, 102, 131, 26, 37, 111, 210, 160, 82, 104, 226, 54, 204, 12, 119, 149, 187, 11, 
  71, 3, 34, 2, 22, 185, 85, 5, 38, 47, 197, 186, 59, 190, 178, 189, 11, 40, 43, 180, 90, 146, 92, 179, 106, 4, 194, 215, 255, 167, 181, 208, 
  207, 49, 44, 217, 158, 139, 91, 222, 174, 29, 155, 100, 194, 176, 236, 99, 242, 38, 117, 106, 163, 156, 2, 109, 147, 10, 156, 9, 6, 169, 235, 
  14, 54, 63, 114, 7, 103, 133, 5, 0, 87, 19, 149, 191, 74, 130, 226, 184, 122, 20, 123, 177, 43, 174, 12, 182, 27, 56, 146, 210, 142, 155, 
  229, 213, 190, 13, 124, 220, 239, 183, 11, 219, 223, 33, 134, 211, 210, 212, 241, 212, 226, 66, 104, 221, 179, 248, 31, 218, 131, 110, 129, 
  190, 22, 205, 246, 185, 38, 91, 111, 176, 119, 225, 24, 183, 71, 119, 136, 8, 90, 230, 255, 15, 106, 112, 102, 6, 59, 202, 17, 1, 11, 92, 
  143, 101, 158, 255, 248, 98, 174, 105, 97, 107, 255, 211, 22, 108, 207, 69, 160, 10, 226, 120, 215, 13, 210, 238, 78, 4, 131, 84, 57, 3, 179, 
  194, 167, 103, 38, 97, 208, 96, 22, 247, 73, 105, 71, 77, 62, 110, 119, 219, 174, 209, 106, 74, 217, 214, 90, 220, 64, 223, 11, 102, 55, 216, 
  59, 240, 169, 188, 174, 83, 222, 187, 158, 197, 71, 178, 207, 127, 48, 181, 255, 233, 189, 189, 242, 28, 202, 186, 194, 138, 83, 179, 147, 
  48, 36, 180, 163, 166, 186, 208, 54, 5, 205, 215, 6, 147, 84, 222, 87, 41, 35, 217, 103, 191, 179, 102, 122, 46, 196, 97, 74, 184, 93, 104, 
  27, 2, 42, 111, 43, 148, 180, 11, 190, 55, 195, 12, 142, 161, 90, 5, 223, 27, 45, 2, 239, 141, 0, 0, 0, 0, 70, 59, 103, 101, 140, 118, 206, 
  202, 202, 77, 169, 175, 89, 235, 237, 78, 31, 208, 138, 43, 213, 157, 35, 132, 147, 166, 68, 225, 178, 214, 219, 157, 244, 237, 188, 248, 62, 
  160, 21, 87, 120, 155, 114, 50, 235, 61, 54, 211, 173, 6, 81, 182, 103, 75, 248, 25, 33, 112, 159, 124, 37, 171, 198, 224, 99, 144, 161, 133, 
  169, 221, 8, 42, 239, 230, 111, 79, 124, 64, 43, 174, 58, 123, 76, 203, 240, 54, 229, 100, 182, 13, 130, 1, 151, 125, 29, 125, 209, 70, 122, 
  24, 27, 11, 211, 183, 93, 48, 180, 210, 206, 150, 240, 51, 136, 173, 151, 86, 66, 224, 62, 249, 4, 219, 89, 156, 11, 80, 252, 26, 77, 107, 
  155, 127, 135, 38, 50, 208, 193, 29, 85, 181, 82, 187, 17, 84, 20, 128, 118, 49, 222, 205, 223, 158, 152, 246, 184, 251, 185, 134, 39, 135, 
  255, 189, 64, 226, 53, 240, 233, 77, 115, 203, 142, 40, 224, 109, 202, 201, 166, 86, 173, 172, 108, 27, 4, 3, 42, 32, 99, 102, 46, 251, 58, 
  250, 104, 192, 93, 159, 162, 141, 244, 48, 228, 182, 147, 85, 119, 16, 215, 180, 49, 43, 176, 209, 251, 102, 25, 126, 189, 93, 126, 27, 156, 
  45, 225, 103, 218, 22, 134, 2, 16, 91, 47, 173, 86, 96, 72, 200, 197, 198, 12, 41, 131, 253, 107, 76, 73, 176, 194, 227, 15, 139, 165, 134, 
  22, 160, 248, 53, 80, 155, 159, 80, 154, 214, 54, 255, 220, 237, 81, 154, 79, 75, 21, 123, 9, 112, 114, 30, 195, 61, 219, 177, 133, 6, 188, 
  212, 164, 118, 35, 168, 226, 77, 68, 205, 40, 0, 237, 98, 110, 59, 138, 7, 253, 157, 206, 230, 187, 166, 169, 131, 113, 235, 0, 44, 55, 208, 
  103, 73, 51, 11, 62, 213, 117, 48, 89, 176, 191, 125, 240, 31, 249, 70, 151, 122, 106, 224, 211, 155, 44, 219, 180, 254, 230, 150, 29, 81, 
  160, 173, 122, 52, 129, 221, 229, 72, 199, 230, 130, 45, 13, 171, 43, 130, 75, 144, 76, 231, 216, 54, 8, 6, 158, 13, 111, 99, 84, 64, 198, 
  204, 18, 123, 161, 169, 29, 240, 4, 47, 91, 203, 99, 74, 145, 134, 202, 229, 215, 189, 173, 128, 68, 27, 233, 97, 2, 32, 142, 4, 200, 109, 
  39, 171, 142, 86, 64, 206, 175, 38, 223, 178, 233, 29, 184, 215, 35, 80, 17, 120, 101, 107, 118, 29, 246, 205, 50, 252, 176, 246, 85, 153, 
  122, 187, 252, 54, 60, 128, 155, 83, 56, 91, 194, 207, 126, 96, 165, 170, 180, 45, 12, 5, 242, 22, 107, 96, 97, 176, 47, 129, 39, 139, 72, 
  228, 237, 198, 225, 75, 171, 253, 134, 46, 138, 141, 25, 82, 204, 182, 126, 55, 6, 251, 215, 152, 64, 192, 176, 253, 211, 102, 244, 28, 149, 
  93, 147, 121, 95, 16, 58, 214, 25, 43, 93, 179, 44, 64, 241, 107, 106, 123, 150, 14, 160, 54, 63, 161, 230, 13, 88, 196, 117, 171, 28, 37, 
  51, 144, 123, 64, 249, 221, 210, 239, 191, 230, 181, 138, 158, 150, 42, 246, 216, 173, 77, 147, 18, 224, 228, 60, 84, 219, 131, 89, 199, 125, 
  199, 184, 129, 70, 160, 221, 75, 11, 9, 114, 13, 48, 110, 23, 9, 235, 55, 139, 79, 208, 80, 238, 133, 157, 249, 65, 195, 166, 158, 36, 80, 0, 
  218, 197, 22, 59, 189, 160, 220, 118, 20, 15, 154, 77, 115, 106, 187, 61, 236, 22, 253, 6, 139, 115, 55, 75, 34, 220, 113, 112, 69, 185, 226, 
  214, 1, 88, 164, 237, 102, 61, 110, 160, 207, 146, 40, 155, 168, 247, 39, 16, 13, 113, 97, 43, 106, 20, 171, 102, 195, 187, 237, 93, 164, 
  222, 126, 251, 224, 63, 56, 192, 135, 90, 242, 141, 46, 245, 180, 182, 73, 144, 149, 198, 214, 236, 211, 253, 177, 137, 25, 176, 24, 38, 95, 
  139, 127, 67, 204, 45, 59, 162, 138, 22, 92, 199, 64, 91, 245, 104, 6, 96, 146, 13, 2, 187, 203, 145, 68, 128, 172, 244, 142, 205, 5, 91, 
  200, 246, 98, 62, 91, 80, 38, 223, 29, 107, 65, 186, 215, 38, 232, 21, 145, 29, 143, 112, 176, 109, 16, 12, 246, 86, 119, 105, 60, 27, 222, 
  198, 122, 32, 185, 163, 233, 134, 253, 66, 175, 189, 154, 39, 101, 240, 51, 136, 35, 203, 84, 237, 58, 224, 9, 94, 124, 219, 110, 59, 182, 
  150, 199, 148, 240, 173, 160, 241, 99, 11, 228, 16, 37, 48, 131, 117, 239, 125, 42, 218, 169, 70, 77, 191, 136, 54, 210, 195, 206, 13, 181, 
  166, 4, 64, 28, 9, 66, 123, 123, 108, 209, 221, 63, 141, 151, 230, 88, 232, 93, 171, 241, 71, 27, 144, 150, 34, 31, 75, 207, 190, 89, 112, 
  168, 219, 147, 61, 1, 116, 213, 6, 102, 17, 70, 160, 34, 240, 0, 155, 69, 149, 202, 214, 236, 58, 140, 237, 139, 95, 173, 157, 20, 35, 235, 
  166, 115, 70, 33, 235, 218, 233, 103, 208, 189, 140, 244, 118, 249, 109, 178, 77, 158, 8, 120, 0, 55, 167, 62, 59, 80, 194, 49, 176, 245, 68, 
  119, 139, 146, 33, 189, 198, 59, 142, 251, 253, 92, 235, 104, 91, 24, 10, 46, 96, 127, 111, 228, 45, 214, 192, 162, 22, 177, 165, 131, 102, 
  46, 217, 197, 93, 73, 188, 15, 16, 224, 19, 73, 43, 135, 118, 218, 141, 195, 151, 156, 182, 164, 242, 86, 251, 13, 93, 16, 192, 106, 56, 20, 
  27, 51, 164, 82, 32, 84, 193, 152, 109, 253, 110, 222, 86, 154, 11, 77, 240, 222, 234, 11, 203, 185, 143, 193, 134, 16, 32, 135, 189, 119, 
  69, 166, 205, 232, 57, 224, 246, 143, 92, 42, 187, 38, 243, 108, 128, 65, 150, 255, 38, 5, 119, 185, 29, 98, 18, 115, 80, 203, 189, 53, 107, 
  172, 216, 0, 0, 0, 0, 88, 128, 226, 215, 241, 6, 180, 116, 169, 134, 86, 163, 226, 13, 104, 233, 186, 141, 138, 62, 19, 11, 220, 157, 75, 
  139, 62, 74, 133, 29, 161, 9, 221, 157, 67, 222, 116, 27, 21, 125, 44, 155, 247, 170, 103, 16, 201, 224, 63, 144, 43, 55, 150, 22, 125, 148, 
  206, 150, 159, 67, 10, 59, 66, 19, 82, 187, 160, 196, 251, 61, 246, 103, 163, 189, 20, 176, 232, 54, 42, 250, 176, 182, 200, 45, 25, 48, 158, 
  142, 65, 176, 124, 89, 143, 38, 227, 26, 215, 166, 1, 205, 126, 32, 87, 110, 38, 160, 181, 185, 109, 43, 139, 243, 53, 171, 105, 36, 156, 45, 
  63, 135, 196, 173, 221, 80, 20, 118, 132, 38, 76, 246, 102, 241, 229, 112, 48, 82, 189, 240, 210, 133, 246, 123, 236, 207, 174, 251, 14, 24, 
  7, 125, 88, 187, 95, 253, 186, 108, 145, 107, 37, 47, 201, 235, 199, 248, 96, 109, 145, 91, 56, 237, 115, 140, 115, 102, 77, 198, 43, 230, 
  175, 17, 130, 96, 249, 178, 218, 224, 27, 101, 30, 77, 198, 53, 70, 205, 36, 226, 239, 75, 114, 65, 183, 203, 144, 150, 252, 64, 174, 220, 
  164, 192, 76, 11, 13, 70, 26, 168, 85, 198, 248, 127, 155, 80, 103, 60, 195, 208, 133, 235, 106, 86, 211, 72, 50, 214, 49, 159, 121, 93, 15, 
  213, 33, 221, 237, 2, 136, 91, 187, 161, 208, 219, 89, 118, 40, 236, 8, 77, 112, 108, 234, 154, 217, 234, 188, 57, 129, 106, 94, 238, 202, 
  225, 96, 164, 146, 97, 130, 115, 59, 231, 212, 208, 99, 103, 54, 7, 173, 241, 169, 68, 245, 113, 75, 147, 92, 247, 29, 48, 4, 119, 255, 231, 
  79, 252, 193, 173, 23, 124, 35, 122, 190, 250, 117, 217, 230, 122, 151, 14, 34, 215, 74, 94, 122, 87, 168, 137, 211, 209, 254, 42, 139, 81, 
  28, 253, 192, 218, 34, 183, 152, 90, 192, 96, 49, 220, 150, 195, 105, 92, 116, 20, 167, 202, 235, 87, 255, 74, 9, 128, 86, 204, 95, 35, 14, 
  76, 189, 244, 69, 199, 131, 190, 29, 71, 97, 105, 180, 193, 55, 202, 236, 65, 213, 29, 60, 154, 140, 107, 100, 26, 110, 188, 205, 156, 56, 
  31, 149, 28, 218, 200, 222, 151, 228, 130, 134, 23, 6, 85, 47, 145, 80, 246, 119, 17, 178, 33, 185, 135, 45, 98, 225, 7, 207, 181, 72, 129, 
  153, 22, 16, 1, 123, 193, 91, 138, 69, 139, 3, 10, 167, 92, 170, 140, 241, 255, 242, 12, 19, 40, 54, 161, 206, 120, 110, 33, 44, 175, 199, 
  167, 122, 12, 159, 39, 152, 219, 212, 172, 166, 145, 140, 44, 68, 70, 37, 170, 18, 229, 125, 42, 240, 50, 179, 188, 111, 113, 235, 60, 141, 
  166, 66, 186, 219, 5, 26, 58, 57, 210, 81, 177, 7, 152, 9, 49, 229, 79, 160, 183, 179, 236, 248, 55, 81, 59, 80, 216, 17, 154, 8, 88, 243, 
  77, 161, 222, 165, 238, 249, 94, 71, 57, 178, 213, 121, 115, 234, 85, 155, 164, 67, 211, 205, 7, 27, 83, 47, 208, 213, 197, 176, 147, 141, 
  69, 82, 68, 36, 195, 4, 231, 124, 67, 230, 48, 55, 200, 216, 122, 111, 72, 58, 173, 198, 206, 108, 14, 158, 78, 142, 217, 90, 227, 83, 137, 
  2, 99, 177, 94, 171, 229, 231, 253, 243, 101, 5, 42, 184, 238, 59, 96, 224, 110, 217, 183, 73, 232, 143, 20, 17, 104, 109, 195, 223, 254, 
  242, 128, 135, 126, 16, 87, 46, 248, 70, 244, 118, 120, 164, 35, 61, 243, 154, 105, 101, 115, 120, 190, 204, 245, 46, 29, 148, 117, 204, 202, 
  68, 174, 149, 188, 28, 46, 119, 107, 181, 168, 33, 200, 237, 40, 195, 31, 166, 163, 253, 85, 254, 35, 31, 130, 87, 165, 73, 33, 15, 37, 171, 
  246, 193, 179, 52, 181, 153, 51, 214, 98, 48, 181, 128, 193, 104, 53, 98, 22, 35, 190, 92, 92, 123, 62, 190, 139, 210, 184, 232, 40, 138, 56, 
  10, 255, 78, 149, 215, 175, 22, 21, 53, 120, 191, 147, 99, 219, 231, 19, 129, 12, 172, 152, 191, 70, 244, 24, 93, 145, 93, 158, 11, 50, 5, 
  30, 233, 229, 203, 136, 118, 166, 147, 8, 148, 113, 58, 142, 194, 210, 98, 14, 32, 5, 41, 133, 30, 79, 113, 5, 252, 152, 216, 131, 170, 59, 
  128, 3, 72, 236, 120, 52, 25, 215, 32, 180, 251, 0, 137, 50, 173, 163, 209, 178, 79, 116, 154, 57, 113, 62, 194, 185, 147, 233, 107, 63, 197, 
  74, 51, 191, 39, 157, 253, 41, 184, 222, 165, 169, 90, 9, 12, 47, 12, 170, 84, 175, 238, 125, 31, 36, 208, 55, 71, 164, 50, 224, 238, 34, 
  100, 67, 182, 162, 134, 148, 114, 15, 91, 196, 42, 143, 185, 19, 131, 9, 239, 176, 219, 137, 13, 103, 144, 2, 51, 45, 200, 130, 209, 250, 97, 
  4, 135, 89, 57, 132, 101, 142, 247, 18, 250, 205, 175, 146, 24, 26, 6, 20, 78, 185, 94, 148, 172, 110, 21, 31, 146, 36, 77, 159, 112, 243, 
  228, 25, 38, 80, 188, 153, 196, 135, 108, 66, 157, 241, 52, 194, 127, 38, 157, 68, 41, 133, 197, 196, 203, 82, 142, 79, 245, 24, 214, 207, 
  23, 207, 127, 73, 65, 108, 39, 201, 163, 187, 233, 95, 60, 248, 177, 223, 222, 47, 24, 89, 136, 140, 64, 217, 106, 91, 11, 82, 84, 17, 83, 
  210, 182, 198, 250, 84, 224, 101, 162, 212, 2, 178, 102, 121, 223, 226, 62, 249, 61, 53, 151, 127, 107, 150, 207, 255, 137, 65, 132, 116, 
  183, 11, 220, 244, 85, 220, 117, 114, 3, 127, 45, 242, 225, 168, 227, 100, 126, 235, 187, 228, 156, 60, 18, 98, 202, 159, 74, 226, 40, 72, 1, 
  105, 22, 2, 89, 233, 244, 213, 240, 111, 162, 118, 168, 239, 64, 161, 0, 0, 0, 0, 225, 182, 82, 239, 131, 107, 212, 5, 98, 221, 134, 234, 6, 
  215, 168, 11, 231, 97, 250, 228, 133, 188, 124, 14, 100, 10, 46, 225, 12, 174, 81, 23, 237, 24, 3, 248, 143, 197, 133, 18, 110, 115, 215, 
  253, 10, 121, 249, 28, 235, 207, 171, 243, 137, 18, 45, 25, 104, 164, 127, 246, 24, 92, 163, 46, 249, 234, 241, 193, 155, 55, 119, 43, 122, 
  129, 37, 196, 30, 139, 11, 37, 255, 61, 89, 202, 157, 224, 223, 32, 124, 86, 141, 207, 20, 242, 242, 57, 245, 68, 160, 214, 151, 153, 38, 60, 
  118, 47, 116, 211, 18, 37, 90, 50, 243, 147, 8, 221, 145, 78, 142, 55, 112, 248, 220, 216, 48, 184, 70, 93, 209, 14, 20, 178, 179, 211, 146, 
  88, 82, 101, 192, 183, 54, 111, 238, 86, 215, 217, 188, 185, 181, 4, 58, 83, 84, 178, 104, 188, 60, 22, 23, 74, 221, 160, 69, 165, 191, 125, 
  195, 79, 94, 203, 145, 160, 58, 193, 191, 65, 219, 119, 237, 174, 185, 170, 107, 68, 88, 28, 57, 171, 40, 228, 229, 115, 201, 82, 183, 156, 
  171, 143, 49, 118, 74, 57, 99, 153, 46, 51, 77, 120, 207, 133, 31, 151, 173, 88, 153, 125, 76, 238, 203, 146, 36, 74, 180, 100, 197, 252, 
  230, 139, 167, 33, 96, 97, 70, 151, 50, 142, 34, 157, 28, 111, 195, 43, 78, 128, 161, 246, 200, 106, 64, 64, 154, 133, 96, 112, 141, 186, 
  129, 198, 223, 85, 227, 27, 89, 191, 2, 173, 11, 80, 102, 167, 37, 177, 135, 17, 119, 94, 229, 204, 241, 180, 4, 122, 163, 91, 108, 222, 220, 
  173, 141, 104, 142, 66, 239, 181, 8, 168, 14, 3, 90, 71, 106, 9, 116, 166, 139, 191, 38, 73, 233, 98, 160, 163, 8, 212, 242, 76, 120, 44, 46, 
  148, 153, 154, 124, 123, 251, 71, 250, 145, 26, 241, 168, 126, 126, 251, 134, 159, 159, 77, 212, 112, 253, 144, 82, 154, 28, 38, 0, 117, 116, 
  130, 127, 131, 149, 52, 45, 108, 247, 233, 171, 134, 22, 95, 249, 105, 114, 85, 215, 136, 147, 227, 133, 103, 241, 62, 3, 141, 16, 136, 81, 
  98, 80, 200, 203, 231, 177, 126, 153, 8, 211, 163, 31, 226, 50, 21, 77, 13, 86, 31, 99, 236, 183, 169, 49, 3, 213, 116, 183, 233, 52, 194, 
  229, 6, 92, 102, 154, 240, 189, 208, 200, 31, 223, 13, 78, 245, 62, 187, 28, 26, 90, 177, 50, 251, 187, 7, 96, 20, 217, 218, 230, 254, 56, 
  108, 180, 17, 72, 148, 104, 201, 169, 34, 58, 38, 203, 255, 188, 204, 42, 73, 238, 35, 78, 67, 192, 194, 175, 245, 146, 45, 205, 40, 20, 199, 
  44, 158, 70, 40, 68, 58, 57, 222, 165, 140, 107, 49, 199, 81, 237, 219, 38, 231, 191, 52, 66, 237, 145, 213, 163, 91, 195, 58, 193, 134, 69, 
  208, 32, 48, 23, 63, 129, 230, 107, 174, 96, 80, 57, 65, 2, 141, 191, 171, 227, 59, 237, 68, 135, 49, 195, 165, 102, 135, 145, 74, 4, 90, 23, 
  160, 229, 236, 69, 79, 141, 72, 58, 185, 108, 254, 104, 86, 14, 35, 238, 188, 239, 149, 188, 83, 139, 159, 146, 178, 106, 41, 192, 93, 8, 
  244, 70, 183, 233, 66, 20, 88, 153, 186, 200, 128, 120, 12, 154, 111, 26, 209, 28, 133, 251, 103, 78, 106, 159, 109, 96, 139, 126, 219, 50, 
  100, 28, 6, 180, 142, 253, 176, 230, 97, 149, 20, 153, 151, 116, 162, 203, 120, 22, 127, 77, 146, 247, 201, 31, 125, 147, 195, 49, 156, 114, 
  117, 99, 115, 16, 168, 229, 153, 241, 30, 183, 118, 177, 94, 45, 243, 80, 232, 127, 28, 50, 53, 249, 246, 211, 131, 171, 25, 183, 137, 133, 
  248, 86, 63, 215, 23, 52, 226, 81, 253, 213, 84, 3, 18, 189, 240, 124, 228, 92, 70, 46, 11, 62, 155, 168, 225, 223, 45, 250, 14, 187, 39, 
  212, 239, 90, 145, 134, 0, 56, 76, 0, 234, 217, 250, 82, 5, 169, 2, 142, 221, 72, 180, 220, 50, 42, 105, 90, 216, 203, 223, 8, 55, 175, 213, 
  38, 214, 78, 99, 116, 57, 44, 190, 242, 211, 205, 8, 160, 60, 165, 172, 223, 202, 68, 26, 141, 37, 38, 199, 11, 207, 199, 113, 89, 32, 163, 
  123, 119, 193, 66, 205, 37, 46, 32, 16, 163, 196, 193, 166, 241, 43, 225, 150, 230, 20, 0, 32, 180, 251, 98, 253, 50, 17, 131, 75, 96, 254, 
  231, 65, 78, 31, 6, 247, 28, 240, 100, 42, 154, 26, 133, 156, 200, 245, 237, 56, 183, 3, 12, 142, 229, 236, 110, 83, 99, 6, 143, 229, 49, 
  233, 235, 239, 31, 8, 10, 89, 77, 231, 104, 132, 203, 13, 137, 50, 153, 226, 249, 202, 69, 58, 24, 124, 23, 213, 122, 161, 145, 63, 155, 23, 
  195, 208, 255, 29, 237, 49, 30, 171, 191, 222, 124, 118, 57, 52, 157, 192, 107, 219, 245, 100, 20, 45, 20, 210, 70, 194, 118, 15, 192, 40, 
  151, 185, 146, 199, 243, 179, 188, 38, 18, 5, 238, 201, 112, 216, 104, 35, 145, 110, 58, 204, 209, 46, 160, 73, 48, 152, 242, 166, 82, 69, 
  116, 76, 179, 243, 38, 163, 215, 249, 8, 66, 54, 79, 90, 173, 84, 146, 220, 71, 181, 36, 142, 168, 221, 128, 241, 94, 60, 54, 163, 177, 94, 
  235, 37, 91, 191, 93, 119, 180, 219, 87, 89, 85, 58, 225, 11, 186, 88, 60, 141, 80, 185, 138, 223, 191, 201, 114, 3, 103, 40, 196, 81, 136, 
  74, 25, 215, 98, 171, 175, 133, 141, 207, 165, 171, 108, 46, 19, 249, 131, 76, 206, 127, 105, 173, 120, 45, 134, 197, 220, 82, 112, 36, 106, 
  0, 159, 70, 183, 134, 117, 167, 1, 212, 154, 195, 11, 250, 123, 34, 189, 168, 148, 64, 96, 46, 126, 161, 214, 124, 145, 0, 0, 0, 0, 67, 203, 
  166, 135, 199, 144, 60, 212, 132, 91, 154, 83, 207, 39, 8, 115, 140, 236, 174, 244, 8, 183, 52, 167, 75, 124, 146, 32, 158, 79, 16, 230, 221, 
  132, 182, 97, 89, 223, 44, 50, 26, 20, 138, 181, 81, 104, 24, 149, 18, 163, 190, 18, 150, 248, 36, 65, 213, 51, 130, 198, 125, 153, 81, 23, 
  62, 82, 247, 144, 186, 9, 109, 195, 249, 194, 203, 68, 178, 190, 89, 100, 241, 117, 255, 227, 117, 46, 101, 176, 54, 229, 195, 55, 227, 214, 
  65, 241, 160, 29, 231, 118, 36, 70, 125, 37, 103, 141, 219, 162, 44, 241, 73, 130, 111, 58, 239, 5, 235, 97, 117, 86, 168, 170, 211, 209, 
  250, 50, 163, 46, 185, 249, 5, 169, 61, 162, 159, 250, 126, 105, 57, 125, 53, 21, 171, 93, 118, 222, 13, 218, 242, 133, 151, 137, 177, 78, 
  49, 14, 100, 125, 179, 200, 39, 182, 21, 79, 163, 237, 143, 28, 224, 38, 41, 155, 171, 90, 187, 187, 232, 145, 29, 60, 108, 202, 135, 111, 
  47, 1, 33, 232, 135, 171, 242, 57, 196, 96, 84, 190, 64, 59, 206, 237, 3, 240, 104, 106, 72, 140, 250, 74, 11, 71, 92, 205, 143, 28, 198, 
  158, 204, 215, 96, 25, 25, 228, 226, 223, 90, 47, 68, 88, 222, 116, 222, 11, 157, 191, 120, 140, 214, 195, 234, 172, 149, 8, 76, 43, 17, 83, 
  214, 120, 82, 152, 112, 255, 244, 101, 70, 93, 183, 174, 224, 218, 51, 245, 122, 137, 112, 62, 220, 14, 59, 66, 78, 46, 120, 137, 232, 169, 
  252, 210, 114, 250, 191, 25, 212, 125, 106, 42, 86, 187, 41, 225, 240, 60, 173, 186, 106, 111, 238, 113, 204, 232, 165, 13, 94, 200, 230, 
  198, 248, 79, 98, 157, 98, 28, 33, 86, 196, 155, 137, 252, 23, 74, 202, 55, 177, 205, 78, 108, 43, 158, 13, 167, 141, 25, 70, 219, 31, 57, 5, 
  16, 185, 190, 129, 75, 35, 237, 194, 128, 133, 106, 23, 179, 7, 172, 84, 120, 161, 43, 208, 35, 59, 120, 147, 232, 157, 255, 216, 148, 15, 
  223, 155, 95, 169, 88, 31, 4, 51, 11, 92, 207, 149, 140, 14, 87, 229, 115, 77, 156, 67, 244, 201, 199, 217, 167, 138, 12, 127, 32, 193, 112, 
  237, 0, 130, 187, 75, 135, 6, 224, 209, 212, 69, 43, 119, 83, 144, 24, 245, 149, 211, 211, 83, 18, 87, 136, 201, 65, 20, 67, 111, 198, 95, 
  63, 253, 230, 28, 244, 91, 97, 152, 175, 193, 50, 219, 100, 103, 181, 115, 206, 180, 100, 48, 5, 18, 227, 180, 94, 136, 176, 247, 149, 46, 
  55, 188, 233, 188, 23, 255, 34, 26, 144, 123, 121, 128, 195, 56, 178, 38, 68, 237, 129, 164, 130, 174, 74, 2, 5, 42, 17, 152, 86, 105, 218, 
  62, 209, 34, 166, 172, 241, 97, 109, 10, 118, 229, 54, 144, 37, 166, 253, 54, 162, 232, 203, 140, 186, 171, 0, 42, 61, 47, 91, 176, 110, 108, 
  144, 22, 233, 39, 236, 132, 201, 100, 39, 34, 78, 224, 124, 184, 29, 163, 183, 30, 154, 118, 132, 156, 92, 53, 79, 58, 219, 177, 20, 160, 
  136, 242, 223, 6, 15, 185, 163, 148, 47, 250, 104, 50, 168, 126, 51, 168, 251, 61, 248, 14, 124, 149, 82, 221, 173, 214, 153, 123, 42, 82, 
  194, 225, 121, 17, 9, 71, 254, 90, 117, 213, 222, 25, 190, 115, 89, 157, 229, 233, 10, 222, 46, 79, 141, 11, 29, 205, 75, 72, 214, 107, 204, 
  204, 141, 241, 159, 143, 70, 87, 24, 196, 58, 197, 56, 135, 241, 99, 191, 3, 170, 249, 236, 64, 97, 95, 107, 18, 249, 47, 148, 81, 50, 137, 
  19, 213, 105, 19, 64, 150, 162, 181, 199, 221, 222, 39, 231, 158, 21, 129, 96, 26, 78, 27, 51, 89, 133, 189, 180, 140, 182, 63, 114, 207, 
  125, 153, 245, 75, 38, 3, 166, 8, 237, 165, 33, 67, 145, 55, 1, 0, 90, 145, 134, 132, 1, 11, 213, 199, 202, 173, 82, 111, 96, 126, 131, 44, 
  171, 216, 4, 168, 240, 66, 87, 235, 59, 228, 208, 160, 71, 118, 240, 227, 140, 208, 119, 103, 215, 74, 36, 36, 28, 236, 163, 241, 47, 110, 
  101, 178, 228, 200, 226, 54, 191, 82, 177, 117, 116, 244, 54, 62, 8, 102, 22, 125, 195, 192, 145, 249, 152, 90, 194, 186, 83, 252, 69, 28, 
  174, 202, 231, 95, 101, 108, 96, 219, 62, 246, 51, 152, 245, 80, 180, 211, 137, 194, 148, 144, 66, 100, 19, 20, 25, 254, 64, 87, 210, 88, 
  199, 130, 225, 218, 1, 193, 42, 124, 134, 69, 113, 230, 213, 6, 186, 64, 82, 77, 198, 210, 114, 14, 13, 116, 245, 138, 86, 238, 166, 201, 
  157, 72, 33, 97, 55, 155, 240, 34, 252, 61, 119, 166, 167, 167, 36, 229, 108, 1, 163, 174, 16, 147, 131, 237, 219, 53, 4, 105, 128, 175, 87, 
  42, 75, 9, 208, 255, 120, 139, 22, 188, 179, 45, 145, 56, 232, 183, 194, 123, 35, 17, 69, 48, 95, 131, 101, 115, 148, 37, 226, 247, 207, 191, 
  177, 180, 4, 25, 54, 230, 156, 105, 201, 165, 87, 207, 78, 33, 12, 85, 29, 98, 199, 243, 154, 41, 187, 97, 186, 106, 112, 199, 61, 238, 43, 
  93, 110, 173, 224, 251, 233, 120, 211, 121, 47, 59, 24, 223, 168, 191, 67, 69, 251, 252, 136, 227, 124, 183, 244, 113, 92, 244, 63, 215, 219, 
  112, 100, 77, 136, 51, 175, 235, 15, 155, 5, 56, 222, 216, 206, 158, 89, 92, 149, 4, 10, 31, 94, 162, 141, 84, 34, 48, 173, 23, 233, 150, 42, 
  147, 178, 12, 121, 208, 121, 170, 254, 5, 74, 40, 56, 70, 129, 142, 191, 194, 218, 20, 236, 129, 17, 178, 107, 202, 109, 32, 75, 137, 166, 
  134, 204, 13, 253, 28, 159, 78, 54, 186, 24, 0, 0, 0, 0, 135, 166, 203, 67, 212, 60, 144, 199, 83, 154, 91, 132, 115, 8, 39, 207, 244, 174, 
  236, 140, 167, 52, 183, 8, 32, 146, 124, 75, 230, 16, 79, 158, 97, 182, 132, 221, 50, 44, 223, 89, 181, 138, 20, 26, 149, 24, 104, 81, 18, 
  190, 163, 18, 65, 36, 248, 150, 198, 130, 51, 213, 23, 81, 153, 125, 144, 247, 82, 62, 195, 109, 9, 186, 68, 203, 194, 249, 100, 89, 190, 
  178, 227, 255, 117, 241, 176, 101, 46, 117, 55, 195, 229, 54, 241, 65, 214, 227, 118, 231, 29, 160, 37, 125, 70, 36, 162, 219, 141, 103, 130, 
  73, 241, 44, 5, 239, 58, 111, 86, 117, 97, 235, 209, 211, 170, 168, 46, 163, 50, 250, 169, 5, 249, 185, 250, 159, 162, 61, 125, 57, 105, 126, 
  93, 171, 21, 53, 218, 13, 222, 118, 137, 151, 133, 242, 14, 49, 78, 177, 200, 179, 125, 100, 79, 21, 182, 39, 28, 143, 237, 163, 155, 41, 38, 
  224, 187, 187, 90, 171, 60, 29, 145, 232, 111, 135, 202, 108, 232, 33, 1, 47, 57, 242, 171, 135, 190, 84, 96, 196, 237, 206, 59, 64, 106, 
  104, 240, 3, 74, 250, 140, 72, 205, 92, 71, 11, 158, 198, 28, 143, 25, 96, 215, 204, 223, 226, 228, 25, 88, 68, 47, 90, 11, 222, 116, 222, 
  140, 120, 191, 157, 172, 234, 195, 214, 43, 76, 8, 149, 120, 214, 83, 17, 255, 112, 152, 82, 93, 70, 101, 244, 218, 224, 174, 183, 137, 122, 
  245, 51, 14, 220, 62, 112, 46, 78, 66, 59, 169, 232, 137, 120, 250, 114, 210, 252, 125, 212, 25, 191, 187, 86, 42, 106, 60, 240, 225, 41, 
  111, 106, 186, 173, 232, 204, 113, 238, 200, 94, 13, 165, 79, 248, 198, 230, 28, 98, 157, 98, 155, 196, 86, 33, 74, 23, 252, 137, 205, 177, 
  55, 202, 158, 43, 108, 78, 25, 141, 167, 13, 57, 31, 219, 70, 190, 185, 16, 5, 237, 35, 75, 129, 106, 133, 128, 194, 172, 7, 179, 23, 43, 
  161, 120, 84, 120, 59, 35, 208, 255, 157, 232, 147, 223, 15, 148, 216, 88, 169, 95, 155, 11, 51, 4, 31, 140, 149, 207, 92, 115, 229, 87, 14, 
  244, 67, 156, 77, 167, 217, 199, 201, 32, 127, 12, 138, 0, 237, 112, 193, 135, 75, 187, 130, 212, 209, 224, 6, 83, 119, 43, 69, 149, 245, 24, 
  144, 18, 83, 211, 211, 65, 201, 136, 87, 198, 111, 67, 20, 230, 253, 63, 95, 97, 91, 244, 28, 50, 193, 175, 152, 181, 103, 100, 219, 100, 
  180, 206, 115, 227, 18, 5, 48, 176, 136, 94, 180, 55, 46, 149, 247, 23, 188, 233, 188, 144, 26, 34, 255, 195, 128, 121, 123, 68, 38, 178, 56, 
  130, 164, 129, 237, 5, 2, 74, 174, 86, 152, 17, 42, 209, 62, 218, 105, 241, 172, 166, 34, 118, 10, 109, 97, 37, 144, 54, 229, 162, 54, 253, 
  166, 186, 140, 203, 232, 61, 42, 0, 171, 110, 176, 91, 47, 233, 22, 144, 108, 201, 132, 236, 39, 78, 34, 39, 100, 29, 184, 124, 224, 154, 30, 
  183, 163, 92, 156, 132, 118, 219, 58, 79, 53, 136, 160, 20, 177, 15, 6, 223, 242, 47, 148, 163, 185, 168, 50, 104, 250, 251, 168, 51, 126, 
  124, 14, 248, 61, 173, 221, 82, 149, 42, 123, 153, 214, 121, 225, 194, 82, 254, 71, 9, 17, 222, 213, 117, 90, 89, 115, 190, 25, 10, 233, 229, 
  157, 141, 79, 46, 222, 75, 205, 29, 11, 204, 107, 214, 72, 159, 241, 141, 204, 24, 87, 70, 143, 56, 197, 58, 196, 191, 99, 241, 135, 236, 
  249, 170, 3, 107, 95, 97, 64, 148, 47, 249, 18, 19, 137, 50, 81, 64, 19, 105, 213, 199, 181, 162, 150, 231, 39, 222, 221, 96, 129, 21, 158, 
  51, 27, 78, 26, 180, 189, 133, 89, 114, 63, 182, 140, 245, 153, 125, 207, 166, 3, 38, 75, 33, 165, 237, 8, 1, 55, 145, 67, 134, 145, 90, 0, 
  213, 11, 1, 132, 82, 173, 202, 199, 131, 126, 96, 111, 4, 216, 171, 44, 87, 66, 240, 168, 208, 228, 59, 235, 240, 118, 71, 160, 119, 208, 
  140, 227, 36, 74, 215, 103, 163, 236, 28, 36, 101, 110, 47, 241, 226, 200, 228, 178, 177, 82, 191, 54, 54, 244, 116, 117, 22, 102, 8, 62, 
  145, 192, 195, 125, 194, 90, 152, 249, 69, 252, 83, 186, 231, 202, 174, 28, 96, 108, 101, 95, 51, 246, 62, 219, 180, 80, 245, 152, 148, 194, 
  137, 211, 19, 100, 66, 144, 64, 254, 25, 20, 199, 88, 210, 87, 1, 218, 225, 130, 134, 124, 42, 193, 213, 230, 113, 69, 82, 64, 186, 6, 114, 
  210, 198, 77, 245, 116, 13, 14, 166, 238, 86, 138, 33, 72, 157, 201, 240, 155, 55, 97, 119, 61, 252, 34, 36, 167, 167, 166, 163, 1, 108, 229, 
  131, 147, 16, 174, 4, 53, 219, 237, 87, 175, 128, 105, 208, 9, 75, 42, 22, 139, 120, 255, 145, 45, 179, 188, 194, 183, 232, 56, 69, 17, 35, 
  123, 101, 131, 95, 48, 226, 37, 148, 115, 177, 191, 207, 247, 54, 25, 4, 180, 201, 105, 156, 230, 78, 207, 87, 165, 29, 85, 12, 33, 154, 243, 
  199, 98, 186, 97, 187, 41, 61, 199, 112, 106, 110, 93, 43, 238, 233, 251, 224, 173, 47, 121, 211, 120, 168, 223, 24, 59, 251, 69, 67, 191, 
  124, 227, 136, 252, 92, 113, 244, 183, 219, 215, 63, 244, 136, 77, 100, 112, 15, 235, 175, 51, 222, 56, 5, 155, 89, 158, 206, 216, 10, 4, 
  149, 92, 141, 162, 94, 31, 173, 48, 34, 84, 42, 150, 233, 23, 121, 12, 178, 147, 254, 170, 121, 208, 56, 40, 74, 5, 191, 142, 129, 70, 236, 
  20, 218, 194, 107, 178, 17, 129, 75, 32, 109, 202, 204, 134, 166, 137, 159, 28, 253, 13, 24, 186, 54, 78, 0, 0, 0, 0, 239, 82, 182, 225, 5, 
  212, 107, 131, 234, 134, 221, 98, 11, 168, 215, 6, 228, 250, 97, 231, 14, 124, 188, 133, 225, 46, 10, 100, 23, 81, 174, 12, 248, 3, 24, 237, 
  18, 133, 197, 143, 253, 215, 115, 110, 28, 249, 121, 10, 243, 171, 207, 235, 25, 45, 18, 137, 246, 127, 164, 104, 46, 163, 92, 24, 193, 241, 
  234, 249, 43, 119, 55, 155, 196, 37, 129, 122, 37, 11, 139, 30, 202, 89, 61, 255, 32, 223, 224, 157, 207, 141, 86, 124, 57, 242, 242, 20, 
  214, 160, 68, 245, 60, 38, 153, 151, 211, 116, 47, 118, 50, 90, 37, 18, 221, 8, 147, 243, 55, 142, 78, 145, 216, 220, 248, 112, 93, 70, 184, 
  48, 178, 20, 14, 209, 88, 146, 211, 179, 183, 192, 101, 82, 86, 238, 111, 54, 185, 188, 217, 215, 83, 58, 4, 181, 188, 104, 178, 84, 74, 23, 
  22, 60, 165, 69, 160, 221, 79, 195, 125, 191, 160, 145, 203, 94, 65, 191, 193, 58, 174, 237, 119, 219, 68, 107, 170, 185, 171, 57, 28, 88, 
  115, 229, 228, 40, 156, 183, 82, 201, 118, 49, 143, 171, 153, 99, 57, 74, 120, 77, 51, 46, 151, 31, 133, 207, 125, 153, 88, 173, 146, 203, 
  238, 76, 100, 180, 74, 36, 139, 230, 252, 197, 97, 96, 33, 167, 142, 50, 151, 70, 111, 28, 157, 34, 128, 78, 43, 195, 106, 200, 246, 161, 
  133, 154, 64, 64, 186, 141, 112, 96, 85, 223, 198, 129, 191, 89, 27, 227, 80, 11, 173, 2, 177, 37, 167, 102, 94, 119, 17, 135, 180, 241, 204, 
  229, 91, 163, 122, 4, 173, 220, 222, 108, 66, 142, 104, 141, 168, 8, 181, 239, 71, 90, 3, 14, 166, 116, 9, 106, 73, 38, 191, 139, 163, 160, 
  98, 233, 76, 242, 212, 8, 148, 46, 44, 120, 123, 124, 154, 153, 145, 250, 71, 251, 126, 168, 241, 26, 159, 134, 251, 126, 112, 212, 77, 159, 
  154, 82, 144, 253, 117, 0, 38, 28, 131, 127, 130, 116, 108, 45, 52, 149, 134, 171, 233, 247, 105, 249, 95, 22, 136, 215, 85, 114, 103, 133, 
  227, 147, 141, 3, 62, 241, 98, 81, 136, 16, 231, 203, 200, 80, 8, 153, 126, 177, 226, 31, 163, 211, 13, 77, 21, 50, 236, 99, 31, 86, 3, 49, 
  169, 183, 233, 183, 116, 213, 6, 229, 194, 52, 240, 154, 102, 92, 31, 200, 208, 189, 245, 78, 13, 223, 26, 28, 187, 62, 251, 50, 177, 90, 20, 
  96, 7, 187, 254, 230, 218, 217, 17, 180, 108, 56, 201, 104, 148, 72, 38, 58, 34, 169, 204, 188, 255, 203, 35, 238, 73, 42, 194, 192, 67, 78, 
  45, 146, 245, 175, 199, 20, 40, 205, 40, 70, 158, 44, 222, 57, 58, 68, 49, 107, 140, 165, 219, 237, 81, 199, 52, 191, 231, 38, 213, 145, 237, 
  66, 58, 195, 91, 163, 208, 69, 134, 193, 63, 23, 48, 32, 174, 107, 230, 129, 65, 57, 80, 96, 171, 191, 141, 2, 68, 237, 59, 227, 165, 195, 
  49, 135, 74, 145, 135, 102, 160, 23, 90, 4, 79, 69, 236, 229, 185, 58, 72, 141, 86, 104, 254, 108, 188, 238, 35, 14, 83, 188, 149, 239, 178, 
  146, 159, 139, 93, 192, 41, 106, 183, 70, 244, 8, 88, 20, 66, 233, 128, 200, 186, 153, 111, 154, 12, 120, 133, 28, 209, 26, 106, 78, 103, 
  251, 139, 96, 109, 159, 100, 50, 219, 126, 142, 180, 6, 28, 97, 230, 176, 253, 151, 153, 20, 149, 120, 203, 162, 116, 146, 77, 127, 22, 125, 
  31, 201, 247, 156, 49, 195, 147, 115, 99, 117, 114, 153, 229, 168, 16, 118, 183, 30, 241, 243, 45, 94, 177, 28, 127, 232, 80, 246, 249, 53, 
  50, 25, 171, 131, 211, 248, 133, 137, 183, 23, 215, 63, 86, 253, 81, 226, 52, 18, 3, 84, 213, 228, 124, 240, 189, 11, 46, 70, 92, 225, 168, 
  155, 62, 14, 250, 45, 223, 239, 212, 39, 187, 0, 134, 145, 90, 234, 0, 76, 56, 5, 82, 250, 217, 221, 142, 2, 169, 50, 220, 180, 72, 216, 90, 
  105, 42, 55, 8, 223, 203, 214, 38, 213, 175, 57, 116, 99, 78, 211, 242, 190, 44, 60, 160, 8, 205, 202, 223, 172, 165, 37, 141, 26, 68, 207, 
  11, 199, 38, 32, 89, 113, 199, 193, 119, 123, 163, 46, 37, 205, 66, 196, 163, 16, 32, 43, 241, 166, 193, 20, 230, 150, 225, 251, 180, 32, 0, 
  17, 50, 253, 98, 254, 96, 75, 131, 31, 78, 65, 231, 240, 28, 247, 6, 26, 154, 42, 100, 245, 200, 156, 133, 3, 183, 56, 237, 236, 229, 142, 
  12, 6, 99, 83, 110, 233, 49, 229, 143, 8, 31, 239, 235, 231, 77, 89, 10, 13, 203, 132, 104, 226, 153, 50, 137, 58, 69, 202, 249, 213, 23, 
  124, 24, 63, 145, 161, 122, 208, 195, 23, 155, 49, 237, 29, 255, 222, 191, 171, 30, 52, 57, 118, 124, 219, 107, 192, 157, 45, 20, 100, 245, 
  194, 70, 210, 20, 40, 192, 15, 118, 199, 146, 185, 151, 38, 188, 179, 243, 201, 238, 5, 18, 35, 104, 216, 112, 204, 58, 110, 145, 73, 160, 
  46, 209, 166, 242, 152, 48, 76, 116, 69, 82, 163, 38, 243, 179, 66, 8, 249, 215, 173, 90, 79, 54, 71, 220, 146, 84, 168, 142, 36, 181, 94, 
  241, 128, 221, 177, 163, 54, 60, 91, 37, 235, 94, 180, 119, 93, 191, 85, 89, 87, 219, 186, 11, 225, 58, 80, 141, 60, 88, 191, 223, 138, 185, 
  103, 3, 114, 201, 136, 81, 196, 40, 98, 215, 25, 74, 141, 133, 175, 171, 108, 171, 165, 207, 131, 249, 19, 46, 105, 127, 206, 76, 134, 45, 
  120, 173, 112, 82, 220, 197, 159, 0, 106, 36, 117, 134, 183, 70, 154, 212, 1, 167, 123, 250, 11, 195, 148, 168, 189, 34, 126, 46, 96, 64, 
  145, 124, 214, 161, 0, 0, 0, 0, 215, 226, 128, 88, 116, 180, 6, 241, 163, 86, 134, 169, 233, 104, 13, 226, 62, 138, 141, 186, 157, 220, 11, 
  19, 74, 62, 139, 75, 9, 161, 29, 133, 222, 67, 157, 221, 125, 21, 27, 116, 170, 247, 155, 44, 224, 201, 16, 103, 55, 43, 144, 63, 148, 125, 
  22, 150, 67, 159, 150, 206, 19, 66, 59, 10, 196, 160, 187, 82, 103, 246, 61, 251, 176, 20, 189, 163, 250, 42, 54, 232, 45, 200, 182, 176, 
  142, 158, 48, 25, 89, 124, 176, 65, 26, 227, 38, 143, 205, 1, 166, 215, 110, 87, 32, 126, 185, 181, 160, 38, 243, 139, 43, 109, 36, 105, 171, 
  53, 135, 63, 45, 156, 80, 221, 173, 196, 38, 132, 118, 20, 241, 102, 246, 76, 82, 48, 112, 229, 133, 210, 240, 189, 207, 236, 123, 246, 24, 
  14, 251, 174, 187, 88, 125, 7, 108, 186, 253, 95, 47, 37, 107, 145, 248, 199, 235, 201, 91, 145, 109, 96, 140, 115, 237, 56, 198, 77, 102, 
  115, 17, 175, 230, 43, 178, 249, 96, 130, 101, 27, 224, 218, 53, 198, 77, 30, 226, 36, 205, 70, 65, 114, 75, 239, 150, 144, 203, 183, 220, 
  174, 64, 252, 11, 76, 192, 164, 168, 26, 70, 13, 127, 248, 198, 85, 60, 103, 80, 155, 235, 133, 208, 195, 72, 211, 86, 106, 159, 49, 214, 50, 
  213, 15, 93, 121, 2, 237, 221, 33, 161, 187, 91, 136, 118, 89, 219, 208, 77, 8, 236, 40, 154, 234, 108, 112, 57, 188, 234, 217, 238, 94, 106, 
  129, 164, 96, 225, 202, 115, 130, 97, 146, 208, 212, 231, 59, 7, 54, 103, 99, 68, 169, 241, 173, 147, 75, 113, 245, 48, 29, 247, 92, 231, 
  255, 119, 4, 173, 193, 252, 79, 122, 35, 124, 23, 217, 117, 250, 190, 14, 151, 122, 230, 94, 74, 215, 34, 137, 168, 87, 122, 42, 254, 209, 
  211, 253, 28, 81, 139, 183, 34, 218, 192, 96, 192, 90, 152, 195, 150, 220, 49, 20, 116, 92, 105, 87, 235, 202, 167, 128, 9, 74, 255, 35, 95, 
  204, 86, 244, 189, 76, 14, 190, 131, 199, 69, 105, 97, 71, 29, 202, 55, 193, 180, 29, 213, 65, 236, 107, 140, 154, 60, 188, 110, 26, 100, 31, 
  56, 156, 205, 200, 218, 28, 149, 130, 228, 151, 222, 85, 6, 23, 134, 246, 80, 145, 47, 33, 178, 17, 119, 98, 45, 135, 185, 181, 207, 7, 225, 
  22, 153, 129, 72, 193, 123, 1, 16, 139, 69, 138, 91, 92, 167, 10, 3, 255, 241, 140, 170, 40, 19, 12, 242, 120, 206, 161, 54, 175, 44, 33, 
  110, 12, 122, 167, 199, 219, 152, 39, 159, 145, 166, 172, 212, 70, 68, 44, 140, 229, 18, 170, 37, 50, 240, 42, 125, 113, 111, 188, 179, 166, 
  141, 60, 235, 5, 219, 186, 66, 210, 57, 58, 26, 152, 7, 177, 81, 79, 229, 49, 9, 236, 179, 183, 160, 59, 81, 55, 248, 154, 17, 216, 80, 77, 
  243, 88, 8, 238, 165, 222, 161, 57, 71, 94, 249, 115, 121, 213, 178, 164, 155, 85, 234, 7, 205, 211, 67, 208, 47, 83, 27, 147, 176, 197, 213, 
  68, 82, 69, 141, 231, 4, 195, 36, 48, 230, 67, 124, 122, 216, 200, 55, 173, 58, 72, 111, 14, 108, 206, 198, 217, 142, 78, 158, 137, 83, 227, 
  90, 94, 177, 99, 2, 253, 231, 229, 171, 42, 5, 101, 243, 96, 59, 238, 184, 183, 217, 110, 224, 20, 143, 232, 73, 195, 109, 104, 17, 128, 242, 
  254, 223, 87, 16, 126, 135, 244, 70, 248, 46, 35, 164, 120, 118, 105, 154, 243, 61, 190, 120, 115, 101, 29, 46, 245, 204, 202, 204, 117, 148, 
  188, 149, 174, 68, 107, 119, 46, 28, 200, 33, 168, 181, 31, 195, 40, 237, 85, 253, 163, 166, 130, 31, 35, 254, 33, 73, 165, 87, 246, 171, 37, 
  15, 181, 52, 179, 193, 98, 214, 51, 153, 193, 128, 181, 48, 22, 98, 53, 104, 92, 92, 190, 35, 139, 190, 62, 123, 40, 232, 184, 210, 255, 10, 
  56, 138, 175, 215, 149, 78, 120, 53, 21, 22, 219, 99, 147, 191, 12, 129, 19, 231, 70, 191, 152, 172, 145, 93, 24, 244, 50, 11, 158, 93, 229, 
  233, 30, 5, 166, 118, 136, 203, 113, 148, 8, 147, 210, 194, 142, 58, 5, 32, 14, 98, 79, 30, 133, 41, 152, 252, 5, 113, 59, 170, 131, 216, 
  236, 72, 3, 128, 215, 25, 52, 120, 0, 251, 180, 32, 163, 173, 50, 137, 116, 79, 178, 209, 62, 113, 57, 154, 233, 147, 185, 194, 74, 197, 63, 
  107, 157, 39, 191, 51, 222, 184, 41, 253, 9, 90, 169, 165, 170, 12, 47, 12, 125, 238, 175, 84, 55, 208, 36, 31, 224, 50, 164, 71, 67, 100, 
  34, 238, 148, 134, 162, 182, 196, 91, 15, 114, 19, 185, 143, 42, 176, 239, 9, 131, 103, 13, 137, 219, 45, 51, 2, 144, 250, 209, 130, 200, 89, 
  135, 4, 97, 142, 101, 132, 57, 205, 250, 18, 247, 26, 24, 146, 175, 185, 78, 20, 6, 110, 172, 148, 94, 36, 146, 31, 21, 243, 112, 159, 77, 
  80, 38, 25, 228, 135, 196, 153, 188, 241, 157, 66, 108, 38, 127, 194, 52, 133, 41, 68, 157, 82, 203, 196, 197, 24, 245, 79, 142, 207, 23, 
  207, 214, 108, 65, 73, 127, 187, 163, 201, 39, 248, 60, 95, 233, 47, 222, 223, 177, 140, 136, 89, 24, 91, 106, 217, 64, 17, 84, 82, 11, 198, 
  182, 210, 83, 101, 224, 84, 250, 178, 2, 212, 162, 226, 223, 121, 102, 53, 61, 249, 62, 150, 107, 127, 151, 65, 137, 255, 207, 11, 183, 116, 
  132, 220, 85, 244, 220, 127, 3, 114, 117, 168, 225, 242, 45, 235, 126, 100, 227, 60, 156, 228, 187, 159, 202, 98, 18, 72, 40, 226, 74, 2, 22, 
  105, 1, 213, 244, 233, 89, 118, 162, 111, 240, 161, 64, 239, 168, 0, 0, 0, 0, 101, 103, 59, 70, 202, 206, 118, 140, 175, 169, 77, 202, 78, 
  237, 235, 89, 43, 138, 208, 31, 132, 35, 157, 213, 225, 68, 166, 147, 157, 219, 214, 178, 248, 188, 237, 244, 87, 21, 160, 62, 50, 114, 155, 
  120, 211, 54, 61, 235, 182, 81, 6, 173, 25, 248, 75, 103, 124, 159, 112, 33, 224, 198, 171, 37, 133, 161, 144, 99, 42, 8, 221, 169, 79, 111, 
  230, 239, 174, 43, 64, 124, 203, 76, 123, 58, 100, 229, 54, 240, 1, 130, 13, 182, 125, 29, 125, 151, 24, 122, 70, 209, 183, 211, 11, 27, 210, 
  180, 48, 93, 51, 240, 150, 206, 86, 151, 173, 136, 249, 62, 224, 66, 156, 89, 219, 4, 26, 252, 80, 11, 127, 155, 107, 77, 208, 50, 38, 135, 
  181, 85, 29, 193, 84, 17, 187, 82, 49, 118, 128, 20, 158, 223, 205, 222, 251, 184, 246, 152, 135, 39, 134, 185, 226, 64, 189, 255, 77, 233, 
  240, 53, 40, 142, 203, 115, 201, 202, 109, 224, 172, 173, 86, 166, 3, 4, 27, 108, 102, 99, 32, 42, 250, 58, 251, 46, 159, 93, 192, 104, 48, 
  244, 141, 162, 85, 147, 182, 228, 180, 215, 16, 119, 209, 176, 43, 49, 126, 25, 102, 251, 27, 126, 93, 189, 103, 225, 45, 156, 2, 134, 22, 
  218, 173, 47, 91, 16, 200, 72, 96, 86, 41, 12, 198, 197, 76, 107, 253, 131, 227, 194, 176, 73, 134, 165, 139, 15, 53, 248, 160, 22, 80, 159, 
  155, 80, 255, 54, 214, 154, 154, 81, 237, 220, 123, 21, 75, 79, 30, 114, 112, 9, 177, 219, 61, 195, 212, 188, 6, 133, 168, 35, 118, 164, 205, 
  68, 77, 226, 98, 237, 0, 40, 7, 138, 59, 110, 230, 206, 157, 253, 131, 169, 166, 187, 44, 0, 235, 113, 73, 103, 208, 55, 213, 62, 11, 51, 
  176, 89, 48, 117, 31, 240, 125, 191, 122, 151, 70, 249, 155, 211, 224, 106, 254, 180, 219, 44, 81, 29, 150, 230, 52, 122, 173, 160, 72, 229, 
  221, 129, 45, 130, 230, 199, 130, 43, 171, 13, 231, 76, 144, 75, 6, 8, 54, 216, 99, 111, 13, 158, 204, 198, 64, 84, 169, 161, 123, 18, 47, 4, 
  240, 29, 74, 99, 203, 91, 229, 202, 134, 145, 128, 173, 189, 215, 97, 233, 27, 68, 4, 142, 32, 2, 171, 39, 109, 200, 206, 64, 86, 142, 178, 
  223, 38, 175, 215, 184, 29, 233, 120, 17, 80, 35, 29, 118, 107, 101, 252, 50, 205, 246, 153, 85, 246, 176, 54, 252, 187, 122, 83, 155, 128, 
  60, 207, 194, 91, 56, 170, 165, 96, 126, 5, 12, 45, 180, 96, 107, 22, 242, 129, 47, 176, 97, 228, 72, 139, 39, 75, 225, 198, 237, 46, 134, 
  253, 171, 82, 25, 141, 138, 55, 126, 182, 204, 152, 215, 251, 6, 253, 176, 192, 64, 28, 244, 102, 211, 121, 147, 93, 149, 214, 58, 16, 95, 
  179, 93, 43, 25, 107, 241, 64, 44, 14, 150, 123, 106, 161, 63, 54, 160, 196, 88, 13, 230, 37, 28, 171, 117, 64, 123, 144, 51, 239, 210, 221, 
  249, 138, 181, 230, 191, 246, 42, 150, 158, 147, 77, 173, 216, 60, 228, 224, 18, 89, 131, 219, 84, 184, 199, 125, 199, 221, 160, 70, 129, 
  114, 9, 11, 75, 23, 110, 48, 13, 139, 55, 235, 9, 238, 80, 208, 79, 65, 249, 157, 133, 36, 158, 166, 195, 197, 218, 0, 80, 160, 189, 59, 22, 
  15, 20, 118, 220, 106, 115, 77, 154, 22, 236, 61, 187, 115, 139, 6, 253, 220, 34, 75, 55, 185, 69, 112, 113, 88, 1, 214, 226, 61, 102, 237, 
  164, 146, 207, 160, 110, 247, 168, 155, 40, 113, 13, 16, 39, 20, 106, 43, 97, 187, 195, 102, 171, 222, 164, 93, 237, 63, 224, 251, 126, 90, 
  135, 192, 56, 245, 46, 141, 242, 144, 73, 182, 180, 236, 214, 198, 149, 137, 177, 253, 211, 38, 24, 176, 25, 67, 127, 139, 95, 162, 59, 45, 
  204, 199, 92, 22, 138, 104, 245, 91, 64, 13, 146, 96, 6, 145, 203, 187, 2, 244, 172, 128, 68, 91, 5, 205, 142, 62, 98, 246, 200, 223, 38, 80, 
  91, 186, 65, 107, 29, 21, 232, 38, 215, 112, 143, 29, 145, 12, 16, 109, 176, 105, 119, 86, 246, 198, 222, 27, 60, 163, 185, 32, 122, 66, 253, 
  134, 233, 39, 154, 189, 175, 136, 51, 240, 101, 237, 84, 203, 35, 94, 9, 224, 58, 59, 110, 219, 124, 148, 199, 150, 182, 241, 160, 173, 240, 
  16, 228, 11, 99, 117, 131, 48, 37, 218, 42, 125, 239, 191, 77, 70, 169, 195, 210, 54, 136, 166, 181, 13, 206, 9, 28, 64, 4, 108, 123, 123, 
  66, 141, 63, 221, 209, 232, 88, 230, 151, 71, 241, 171, 93, 34, 150, 144, 27, 190, 207, 75, 31, 219, 168, 112, 89, 116, 1, 61, 147, 17, 102, 
  6, 213, 240, 34, 160, 70, 149, 69, 155, 0, 58, 236, 214, 202, 95, 139, 237, 140, 35, 20, 157, 173, 70, 115, 166, 235, 233, 218, 235, 33, 140, 
  189, 208, 103, 109, 249, 118, 244, 8, 158, 77, 178, 167, 55, 0, 120, 194, 80, 59, 62, 68, 245, 176, 49, 33, 146, 139, 119, 142, 59, 198, 189, 
  235, 92, 253, 251, 10, 24, 91, 104, 111, 127, 96, 46, 192, 214, 45, 228, 165, 177, 22, 162, 217, 46, 102, 131, 188, 73, 93, 197, 19, 224, 16, 
  15, 118, 135, 43, 73, 151, 195, 141, 218, 242, 164, 182, 156, 93, 13, 251, 86, 56, 106, 192, 16, 164, 51, 27, 20, 193, 84, 32, 82, 110, 253, 
  109, 152, 11, 154, 86, 222, 234, 222, 240, 77, 143, 185, 203, 11, 32, 16, 134, 193, 69, 119, 189, 135, 57, 232, 205, 166, 92, 143, 246, 224, 
  243, 38, 187, 42, 150, 65, 128, 108, 119, 5, 38, 255, 18, 98, 29, 185, 189, 203, 80, 115, 216, 172, 107, 53, 0, 0, 0, 64, 0, 0, 0, 32, 0, 0, 
  0, 8, 0, 0, 128, 0, 0, 128, 0, 0, 32, 131, 184, 237, 146, 176, 230, 177, 23, 37, 106, 160, 174, 125, 98, 237, 103, 68, 209, 136, 106, 254, 
  187, 215, 17, 127, 68, 236, 112, 161, 126, 142, 14, 128, 39, 100, 224, 186, 71, 77, 143, 84, 254, 9, 15, 45, 133, 131, 26, 47, 54, 48, 195, 
  156, 90, 123, 105, 193, 254, 49, 42, 2, 236, 159, 196, 237, 141, 108, 77, 135, 214, 21, 78, 122, 222, 95, 55, 14, 217, 186, 239, 94, 78, 46, 
  20, 162, 171, 78, 192, 114, 164, 168, 158, 150, 154, 66, 42, 48, 141, 20, 208, 166, 11, 196, 60, 44, 226, 196, 105, 110, 118, 97, 108, 105, 
  100, 32, 100, 105, 115, 116, 97, 110, 99, 101, 32, 116, 111, 111, 32, 102, 97, 114, 32, 98, 97, 99, 107, 0, 0, 0, 105, 110, 118, 97, 108, 
  105, 100, 32, 100, 105, 115, 116, 97, 110, 99, 101, 32, 99, 111, 100, 101, 0, 0, 0, 105, 110, 118, 97, 108, 105, 100, 32, 108, 105, 116, 101, 
  114, 97, 108, 47, 108, 101, 110, 103, 116, 104, 32, 99, 111, 100, 101, 0, 0, 0, 0, 0, 96, 7, 0, 0, 0, 8, 80, 0, 0, 8, 16, 0, 20, 8, 115, 0, 
  18, 7, 31, 0, 0, 8, 112, 0, 0, 8, 48, 0, 0, 9, 192, 0, 16, 7, 10, 0, 0, 8, 96, 0, 0, 8, 32, 0, 0, 9, 160, 0, 0, 8, 0, 0, 0, 8, 128, 0, 0, 8, 
  64, 0, 0, 9, 224, 0, 16, 7, 6, 0, 0, 8, 88, 0, 0, 8, 24, 0, 0, 9, 144, 0, 19, 7, 59, 0, 0, 8, 120, 0, 0, 8, 56, 0, 0, 9, 208, 0, 17, 7, 17, 
  0, 0, 8, 104, 0, 0, 8, 40, 0, 0, 9, 176, 0, 0, 8, 8, 0, 0, 8, 136, 0, 0, 8, 72, 0, 0, 9, 240, 0, 16, 7, 4, 0, 0, 8, 84, 0, 0, 8, 20, 0, 21, 
  8, 227, 0, 19, 7, 43, 0, 0, 8, 116, 0, 0, 8, 52, 0, 0, 9, 200, 0, 17, 7, 13, 0, 0, 8, 100, 0, 0, 8, 36, 0, 0, 9, 168, 0, 0, 8, 4, 0, 0, 8, 
  132, 0, 0, 8, 68, 0, 0, 9, 232, 0, 16, 7, 8, 0, 0, 8, 92, 0, 0, 8, 28, 0, 0, 9, 152, 0, 20, 7, 83, 0, 0, 8, 124, 0, 0, 8, 60, 0, 0, 9, 216, 
  0, 18, 7, 23, 0, 0, 8, 108, 0, 0, 8, 44, 0, 0, 9, 184, 0, 0, 8, 12, 0, 0, 8, 140, 0, 0, 8, 76, 0, 0, 9, 248, 0, 16, 7, 3, 0, 0, 8, 82, 0, 0, 
  8, 18, 0, 21, 8, 163, 0, 19, 7, 35, 0, 0, 8, 114, 0, 0, 8, 50, 0, 0, 9, 196, 0, 17, 7, 11, 0, 0, 8, 98, 0, 0, 8, 34, 0, 0, 9, 164, 0, 0, 8, 
  2, 0, 0, 8, 130, 0, 0, 8, 66, 0, 0, 9, 228, 0, 16, 7, 7, 0, 0, 8, 90, 0, 0, 8, 26, 0, 0, 9, 148, 0, 20, 7, 67, 0, 0, 8, 122, 0, 0, 8, 58, 0, 
  0, 9, 212, 0, 18, 7, 19, 0, 0, 8, 106, 0, 0, 8, 42, 0, 0, 9, 180, 0, 0, 8, 10, 0, 0, 8, 138, 0, 0, 8, 74, 0, 0, 9, 244, 0, 16, 7, 5, 0, 0, 8, 
  86, 0, 0, 8, 22, 0, 64, 8, 0, 0, 19, 7, 51, 0, 0, 8, 118, 0, 0, 8, 54, 0, 0, 9, 204, 0, 17, 7, 15, 0, 0, 8, 102, 0, 0, 8, 38, 0, 0, 9, 172, 
  0, 0, 8, 6, 0, 0, 8, 134, 0, 0, 8, 70, 0, 0, 9, 236, 0, 16, 7, 9, 0, 0, 8, 94, 0, 0, 8, 30, 0, 0, 9, 156, 0, 20, 7, 99, 0, 0, 8, 126, 0, 0, 
  8, 62, 0, 0, 9, 220, 0, 18, 7, 27, 0, 0, 8, 110, 0, 0, 8, 46, 0, 0, 9, 188, 0, 0, 8, 14, 0, 0, 8, 142, 0, 0, 8, 78, 0, 0, 9, 252, 0, 96, 7, 
  0, 0, 0, 8, 81, 0, 0, 8, 17, 0, 21, 8, 131, 0, 18, 7, 31, 0, 0, 8, 113, 0, 0, 8, 49, 0, 0, 9, 194, 0, 16, 7, 10, 0, 0, 8, 97, 0, 0, 8, 33, 0, 
  0, 9, 162, 0, 0, 8, 1, 0, 0, 8, 129, 0, 0, 8, 65, 0, 0, 9, 226, 0, 16, 7, 6, 0, 0, 8, 89, 0, 0, 8, 25, 0, 0, 9, 146, 0, 19, 7, 59, 0, 0, 8, 
  121, 0, 0, 8, 57, 0, 0, 9, 210, 0, 17, 7, 17, 0, 0, 8, 105, 0, 0, 8, 41, 0, 0, 9, 178, 0, 0, 8, 9, 0, 0, 8, 137, 0, 0, 8, 73, 0, 0, 9, 242, 
  0, 16, 7, 4, 0, 0, 8, 85, 0, 0, 8, 21, 0, 16, 8, 2, 1, 19, 7, 43, 0, 0, 8, 117, 0, 0, 8, 53, 0, 0, 9, 202, 0, 17, 7, 13, 0, 0, 8, 101, 0, 0, 
  8, 37, 0, 0, 9, 170, 0, 0, 8, 5, 0, 0, 8, 133, 0, 0, 8, 69, 0, 0, 9, 234, 0, 16, 7, 8, 0, 0, 8, 93, 0, 0, 8, 29, 0, 0, 9, 154, 0, 20, 7, 83, 
  0, 0, 8, 125, 0, 0, 8, 61, 0, 0, 9, 218, 0, 18, 7, 23, 0, 0, 8, 109, 0, 0, 8, 45, 0, 0, 9, 186, 0, 0, 8, 13, 0, 0, 8, 141, 0, 0, 8, 77, 0, 0, 
  9, 250, 0, 16, 7, 3, 0, 0, 8, 83, 0, 0, 8, 19, 0, 21, 8, 195, 0, 19, 7, 35, 0, 0, 8, 115, 0, 0, 8, 51, 0, 0, 9, 198, 0, 17, 7, 11, 0, 0, 8, 
  99, 0, 0, 8, 35, 0, 0, 9, 166, 0, 0, 8, 3, 0, 0, 8, 131},
  {(void *)&byte_430800, (void *)0xe60900ULL, (void *)0x70710ULL, (void *)0x5b0800ULL, (void *)0x1b0800ULL, (void *)0x960900ULL, 
  (void *)0x430714ULL, (void *)0x7b0800ULL, (void *)0x3b0800ULL, (void *)0xd60900ULL, (void *)0x130712ULL, (void *)0x6b0800ULL, 
  (void *)0x2b0800ULL, (void *)0xb60900ULL, (void *)0xb0800ULL, (void *)0x8b0800ULL, (void *)0x4b0800ULL, (void *)0xf60900ULL, 
  (void *)0x50710ULL, (void *)0x570800ULL, (void *)0x170800ULL, (void *)0x840ULL, (void *)0x330713ULL, (void *)0x770800ULL, 
  (void *)0x370800ULL, (void *)0xce0900ULL, (void *)0xf0711ULL, (void *)0x670800ULL, (void *)0x270800ULL, (void *)0xae0900ULL, 
  (void *)0x70800ULL, (void *)0x870800ULL, (void *)0x470800ULL, (void *)0xee0900ULL, (void *)0x90710ULL, (void *)0x5f0800ULL, 
  (void *)0x1f0800ULL, (void *)0x9e0900ULL, (void *)0x630714ULL, (void *)0x7f0800ULL, (void *)0x3f0800ULL, (void *)0xde0900ULL, 
  (void *)0x1b0712ULL, (void *)0x6f0800ULL, (void *)0x2f0800ULL, (void *)0xbe0900ULL, (void *)0xf0800ULL, (void *)0x8f0800ULL, 
  (void *)0x4f0800ULL, (void *)0xfe0900ULL, (void *)0x760ULL, (void *)0x500800ULL, (void *)0x100800ULL, (void *)0x730814ULL, 
  (void *)0x1f0712ULL, (void *)0x700800ULL, (void *)0x300800ULL, (void *)0xc10900ULL, (void *)0xa0710ULL, (void *)0x600800ULL, 
  (void *)0x200800ULL, (void *)0xa10900ULL, (void *)0x800ULL, (void *)0x800800ULL, (void *)0x400800ULL, (void *)0xe10900ULL, 
  (void *)0x60710ULL, (void *)0x580800ULL, (void *)0x180800ULL, (void *)0x910900ULL, (void *)0x3b0713ULL, (void *)0x780800ULL, 
  (void *)0x380800ULL, (void *)0xd10900ULL, (void *)0x110711ULL, (void *)0x680800ULL, (void *)0x280800ULL, (void *)0xb10900ULL, 
  (void *)0x80800ULL, (void *)0x880800ULL, (void *)0x480800ULL, (void *)0xf10900ULL, (void *)0x40710ULL, (void *)0x540800ULL, 
  (void *)0x140800ULL, (void *)0xe30815ULL, (void *)0x2b0713ULL, (void *)0x740800ULL, (void *)0x340800ULL, (void *)0xc90900ULL, 
  (void *)0xd0711ULL, (void *)0x640800ULL, (void *)0x240800ULL, (void *)0xa90900ULL, (void *)0x40800ULL, (void *)0x840800ULL, 
  (void *)0x440800ULL, (void *)0xe90900ULL, (void *)0x80710ULL, (void *)0x5c0800ULL, (void *)0x1c0800ULL, (void *)0x990900ULL, 
  (void *)0x530714ULL, (void *)0x7c0800ULL, (void *)0x3c0800ULL, (void *)0xd90900ULL, (void *)0x170712ULL, (void *)0x6c0800ULL, 
  (void *)0x2c0800ULL, (void *)0xb90900ULL, (void *)0xc0800ULL, (void *)0x8c0800ULL, (void *)0x4c0800ULL, (void *)0xf90900ULL, 
  (void *)0x30710ULL, (void *)0x520800ULL, (void *)0x120800ULL, (void *)0xa30815ULL, (void *)0x230713ULL, (void *)0x720800ULL, 
  (void *)0x320800ULL, (void *)0xc50900ULL, (void *)0xb0711ULL, (void *)0x620800ULL, (void *)0x220800ULL, (void *)0xa50900ULL, 
  (void *)0x20800ULL, (void *)0x820800ULL, (void *)0x420800ULL, (void *)0xe50900ULL, (void *)0x70710ULL, (void *)0x5a0800ULL, 
  (void *)0x1a0800ULL, (void *)0x950900ULL, (void *)0x430714ULL, (void *)0x7a0800ULL, (void *)0x3a0800ULL, (void *)0xd50900ULL, 
  (void *)0x130712ULL, (void *)0x6a0800ULL, (void *)0x2a0800ULL, (void *)0xb50900ULL, (void *)0xa0800ULL, (void *)0x8a0800ULL, 
  (void *)0x4a0800ULL, (void *)0xf50900ULL, (void *)0x50710ULL, (void *)0x560800ULL, (void *)0x160800ULL, (void *)0x840ULL, 
  (void *)0x330713ULL, (void *)0x760800ULL, (void *)0x360800ULL, (void *)0xcd0900ULL, (void *)0xf0711ULL, (void *)0x660800ULL, 
  (void *)0x260800ULL, (void *)0xad0900ULL, (void *)0x60800ULL, (void *)0x860800ULL, (void *)0x460800ULL, (void *)0xed0900ULL, 
  (void *)0x90710ULL, (void *)0x5e0800ULL, (void *)0x1e0800ULL, (void *)0x9d0900ULL, (void *)0x630714ULL, (void *)0x7e0800ULL, 
  (void *)0x3e0800ULL, (void *)0xdd0900ULL, (void *)0x1b0712ULL, (void *)0x6e0800ULL, (void *)0x2e0800ULL, (void *)0xbd0900ULL, 
  (void *)0xe0800ULL, (void *)0x8e0800ULL, (void *)0x4e0800ULL, (void *)0xfd0900ULL, (void *)0x760ULL, (void *)0x510800ULL, 
  (void *)0x110800ULL, (void *)0x830815ULL, (void *)0x1f0712ULL, (void *)0x710800ULL, (void *)0x310800ULL, (void *)0xc30900ULL, 
  (void *)0xa0710ULL, (void *)0x610800ULL, (void *)0x210800ULL, (void *)0xa30900ULL, (void *)0x10800ULL, (void *)0x810800ULL, 
  (void *)0x410800ULL, (void *)0xe30900ULL, (void *)0x60710ULL, (void *)0x590800ULL, (void *)0x190800ULL, (void *)0x930900ULL, 
  (void *)0x3b0713ULL, (void *)0x790800ULL, (void *)0x390800ULL, (void *)0xd30900ULL, (void *)0x110711ULL, (void *)0x690800ULL, 
  (void *)0x290800ULL, (void *)0xb30900ULL, (void *)0x90800ULL, (void *)0x890800ULL, (void *)0x490800ULL, (void *)0xf30900ULL, 
  (void *)0x40710ULL, (void *)0x550800ULL, (void *)0x150800ULL, (void *)0x1020810ULL, (void *)0x2b0713ULL, (void *)0x750800ULL, 
  (void *)0x350800ULL, (void *)0xcb0900ULL, (void *)0xd0711ULL, (void *)0x650800ULL, (void *)0x250800ULL, (void *)0xab0900ULL, 
  (void *)0x50800ULL, (void *)0x850800ULL, (void *)0x450800ULL, (void *)0xeb0900ULL, (void *)0x80710ULL, (void *)0x5d0800ULL, 
  (void *)0x1d0800ULL, (void *)0x9b0900ULL, (void *)0x530714ULL, (void *)0x7d0800ULL, (void *)0x3d0800ULL, (void *)0xdb0900ULL, 
  (void *)0x170712ULL, (void *)0x6d0800ULL, (void *)0x2d0800ULL, (void *)0xbb0900ULL, (void *)0xd0800ULL, (void *)0x8d0800ULL, 
  (void *)0x4d0800ULL, (void *)0xfb0900ULL, (void *)0x30710ULL, (void *)0x530800ULL, (void *)0x130800ULL, (void *)0xc30815ULL, 
  (void *)0x230713ULL, (void *)0x730800ULL, (void *)0x330800ULL, (void *)0xc70900ULL, (void *)0xb0711ULL, (void *)0x630800ULL, 
  (void *)0x230800ULL, (void *)0xa70900ULL, (void *)0x30800ULL, (void *)0x830800ULL, (void *)&byte_430800, (void *)0xe70900ULL, 
  (void *)0x70710ULL, (void *)0x5b0800ULL, (void *)0x1b0800ULL, (void *)0x970900ULL, (void *)0x430714ULL, (void *)0x7b0800ULL, 
  (void *)0x3b0800ULL, (void *)0xd70900ULL, (void *)0x130712ULL, (void *)0x6b0800ULL, (void *)0x2b0800ULL, (void *)0xb70900ULL, 
  (void *)0xb0800ULL, (void *)0x8b0800ULL, (void *)0x4b0800ULL, (void *)0xf70900ULL, (void *)0x50710ULL, (void *)0x570800ULL, 
  (void *)0x170800ULL, (void *)0x840ULL, (void *)0x330713ULL, (void *)0x770800ULL, (void *)0x370800ULL, (void *)0xcf0900ULL, 
  (void *)0xf0711ULL, (void *)0x670800ULL, (void *)0x270800ULL, (void *)0xaf0900ULL, (void *)0x70800ULL, (void *)0x870800ULL, 
  (void *)0x470800ULL, (void *)0xef0900ULL, (void *)0x90710ULL, (void *)0x5f0800ULL, (void *)0x1f0800ULL, (void *)0x9f0900ULL, 
  (void *)0x630714ULL, (void *)0x7f0800ULL, (void *)0x3f0800ULL, (void *)0xdf0900ULL, (void *)0x1b0712ULL, (void *)0x6f0800ULL, 
  (void *)0x2f0800ULL, (void *)0xbf0900ULL, (void *)0xf0800ULL, (void *)0x8f0800ULL, (void *)0x4f0800ULL, (void *)0xff0900ULL, 
  (void *)0x10510ULL, (void *)0x1010517ULL, (void *)0x110513ULL, (void *)0x1001051bULL, (void *)0x50511ULL, (void *)0x4010519ULL, 
  (void *)0x410515ULL, (void *)0x4001051dULL, (void *)0x30510ULL, (void *)0x2010518ULL, (void *)0x210514ULL, (void *)0x2001051cULL, 
  (void *)0x90512ULL, (void *)0x801051aULL, (void *)0x810516ULL, (void *)0x540ULL, (void *)0x20510ULL, (void *)0x1810517ULL, 
  (void *)0x190513ULL, (void *)0x1801051bULL, (void *)0x70511ULL, (void *)0x6010519ULL, (void *)0x610515ULL, (void *)0x6001051dULL, 
  (void *)0x40510ULL, (void *)0x3010518ULL, (void *)0x310514ULL, (void *)0x3001051cULL, (void *)0xd0512ULL, (void *)0xc01051aULL, 
  (void *)0xc10516ULL, (void *)0x540ULL, (void *)0x110010ULL, (void *)0x12ULL, (void *)0x70008ULL, (void *)0x60009ULL, (void *)0x5000aULL, 
  (void *)0x4000bULL, (void *)0x3000cULL, (void *)0x2000dULL, (void *)0x1000eULL, (void *)0xfULL, (void *)0x6f636e69ULL, (void *)0x63657272ULL, 
  (void *)0x65682074ULL, (void *)0x72656461ULL, (void *)0x65686320ULL, (void *)0x6b63ULL, (void *)0x6e6b6e75ULL, (void *)0x206e776fULL, 
  (void *)0x706d6f63ULL, (void *)0x73736572ULL, (void *)0x206e6f69ULL, (void *)0x6874656dULL, (void *)0x646fULL, (void *)0x61766e69ULL, 
  (void *)0x2064696cULL, (void *)0x646e6977ULL, (void *)0x7320776fULL, (void *)0x657a69ULL, (void *)0x6e6b6e75ULL, (void *)0x206e776fULL, 
  (void *)0x64616568ULL, (void *)0x66207265ULL, (void *)0x7367616cULL, (void *)0x74657320ULL, 0, (void *)0x64616568ULL, (void *)0x63207265ULL, 
  (void *)0x6d206372ULL, (void *)0x616d7369ULL, (void *)0x686374ULL, (void *)0x61766e69ULL, (void *)0x2064696cULL, (void *)0x636f6c62ULL, 
  (void *)0x7974206bULL, (void *)0x6570ULL, (void *)0x61766e69ULL, (void *)0x2064696cULL, (void *)0x726f7473ULL, (void *)0x62206465ULL, 
  (void *)0x6b636f6cULL, (void *)0x6e656c20ULL, (void *)0x73687467ULL, 0, (void *)0x206f6f74ULL, (void *)0x796e616dULL, (void *)0x6e656c20ULL, 
  (void *)0x20687467ULL, (void *)0x6420726fULL, (void *)0x61747369ULL, (void *)0x2065636eULL, (void *)0x626d7973ULL, (void *)0x736c6fULL, 
  (void *)0x61766e69ULL, (void *)0x2064696cULL, (void *)0x65646f63ULL, (void *)0x6e656c20ULL, (void *)0x73687467ULL, (void *)0x74657320ULL, 0, 
  (void *)0x61766e69ULL, (void *)0x2064696cULL, (void *)0x20746962ULL, (void *)0x676e656cULL, (void *)0x72206874ULL, (void *)0x61657065ULL, 
  (void *)0x74ULL, (void *)0x61766e69ULL, (void *)0x2064696cULL, (void *)0x65646f63ULL, (void *)0x202d2d20ULL, (void *)0x7373696dULL, 
  (void *)0x20676e69ULL, (void *)0x2d646e65ULL, (void *)0x622d666fULL, (void *)0x6b636f6cULL, 0, (void *)0x61766e69ULL, (void *)0x2064696cULL, 
  (void *)0x6574696cULL, (void *)0x2f6c6172ULL, (void *)0x676e656cULL, (void *)0x20736874ULL, (void *)0x746573ULL, (void *)0x61766e69ULL, 
  (void *)0x2064696cULL, (void *)0x74736964ULL, (void *)0x65636e61ULL, (void *)0x65732073ULL, (void *)0x74ULL, (void *)0x6f636e69ULL, 
  (void *)0x63657272ULL, (void *)0x61642074ULL, (void *)0x63206174ULL, (void *)0x6b636568ULL, 0, (void *)0x6f636e69ULL, (void *)0x63657272ULL, 
  (void *)0x656c2074ULL, (void *)0x6874676eULL, (void *)0x65686320ULL, (void *)0x6b63ULL, 0, (void *)0x666e6920ULL, (void *)0x6574616cULL, 
  (void *)0x332e3120ULL, (void *)0x4320312eULL, (void *)0x7279706fULL, (void *)0x74686769ULL, (void *)0x39393120ULL, (void *)0x30322d35ULL, 
  (void *)0x4d203432ULL, (void *)0x206b7261ULL, (void *)0x656c6441ULL, (void *)0x2072ULL, (void *)0x40003ULL, (void *)0x60005ULL, 
  (void *)0x80007ULL, (void *)0xa0009ULL, (void *)0xd000bULL, (void *)0x11000fULL, (void *)0x170013ULL, (void *)0x1f001bULL, 
  (void *)0x2b0023ULL, (void *)0x3b0033ULL, (void *)0x530043ULL, (void *)0x730063ULL, (void *)0xa30083ULL, (void *)0xe300c3ULL, 
  (void *)0x102ULL, 0, (void *)0x100010ULL, (void *)0x100010ULL, (void *)0x100010ULL, (void *)0x100010ULL, (void *)0x110011ULL, 
  (void *)0x110011ULL, (void *)0x120012ULL, (void *)0x120012ULL, (void *)0x130013ULL, (void *)0x130013ULL, (void *)0x140014ULL, 
  (void *)0x140014ULL, (void *)0x150015ULL, (void *)0x150015ULL, (void *)0xcb0010ULL, (void *)0x4dULL, (void *)0x20001ULL, (void *)0x40003ULL, 
  (void *)0x70005ULL, (void *)0xd0009ULL, (void *)0x190011ULL, (void *)0x310021ULL, (void *)0x610041ULL, (void *)0xc10081ULL, 
  (void *)0x1810101ULL, (void *)0x3010201ULL, (void *)0x6010401ULL, (void *)0xc010801ULL, (void *)0x18011001ULL, (void *)0x30012001ULL, 
  (void *)0x60014001ULL, 0, (void *)0x100010ULL, (void *)0x100010ULL, (void *)0x110011ULL, (void *)0x120012ULL, (void *)0x130013ULL, 
  (void *)0x140014ULL, (void *)0x150015ULL, (void *)0x160016ULL, (void *)0x170017ULL, (void *)0x180018ULL, (void *)0x190019ULL, 
  (void *)0x1a001aULL, (void *)0x1b001bULL, (void *)0x1c001cULL, (void *)0x1d001dULL, (void *)0x400040ULL, "need dictionary", "stream end", 
  (char *)&byte_42b5ac + 13607, "file error", "stream error", "data error", "insufficient memory", "buffer error", "incompatible version", 
  (char *)&byte_42b5ac + 13607, (void *)0x6465656eULL, (void *)0x63696420ULL, (void *)0x6e6f6974ULL, (void *)0x797261ULL, (void *)0x65727473ULL, 
  (void *)0x65206d61ULL, (void *)0x646eULL, (void *)0x656c6966ULL, (void *)0x72726520ULL, (void *)0x726fULL},
};
unsigned __int8 byte_430800[64] = {97, 0, 112, 0, 105, 0, 45, 0, 109, 0, 115, 0, 45, 0, 119, 0, 105, 0, 110, 0, 45, 0, 99, 0, 111, 0, 114, 0, 101, 0, 45, 0, 100, 0, 97, 0, 116, 
  0, 101, 0, 116, 0, 105, 0, 109, 0, 101, 0, 45, 0, 108, 0, 49, 0, 45, 0, 49, 0, 45, 0, 49}; // its end is not proven
int dword_437000 = (int)(void *)&byte_437b30;
int dword_437004 = 1;
__declspec(align(16)) struct data_437b30 data_437b30;
struct data_43aff8 data_43aff8;
unsigned __int8 byte_43b8b8[28]; // its end is not proven
#pragma pack(pop)


int __cdecl sub_401000(int a1, int a2, int a3)
{

  *(int *)dword_437000 = a2;
  *(int *)(dword_437000 + 4) = a3;
  return sub_4028f0(a1, dword_437000);
}


int __cdecl sub_401030(void)
{

  return (int)&byte_43b8b8;
}


int __cdecl sub_401200(int a1, int a2, int a3, int a4)
{
  int v1;
  int v2;
  int v3;
  int v4;
  unsigned int v5;
  unsigned int v6;
  int v7;
  int v8;
  unsigned int v9;
  unsigned int v10;
  unsigned int v11;
  int v12;
  int v13;
  int v14;
  int v15;
  int v16;
  int var_38 [14];

  var_38[8] = 0;
  var_38[9] = 0;
  var_38[10] = 0;
  var_38[1] = 0;
  var_38[0] = 0;
  v1 = sub_40a690(var_38,"1.3.1", 56);
  if (v1 == 0) {
    v2 = malloc(8192);
    if (v2 != 0) {
      v3 = malloc(8192);
      if (v3 != 0) {
        v4 = 0;
        v5 = *(int *)(a2 + 8);
LABEL_4012e5:
        while (true) {
          if (v4 != 0 || v5 > 8192) {
            v6 = 8192;
          }
          else {
            v6 = v5;
          }
          v7 = fread(v2, 1, v6, a1);
          if (v7 != v6) {
            break;
          }
          v8 = ferror(a1);
          if (v8 != 0) {
            break;
          }
          v9 = v5 - v6;
          var_38[1] = v6;
          v10 = (unsigned int)v4 - (unsigned int)(v5 < v6);
          var_38[0] = v2;
          while (true) {
            var_38[4] = 8192;
            var_38[3] = v3;
            v11 = sub_408ba0();
            if (v11 + 4 <= 6) {
              switch(v11) {
              case -4:
              case -3:
              case -2:
                // never ran
                if (v11 != 1) {
                  goto LABEL_4013a3;
                }
                goto LABEL_401431;
              case 2:
                // never ran
                v11 = 0xfffffffdU;
                goto LABEL_4013a3;
              }
            }
            v12 = 8192 - var_38[4];
            if (a3 == 0) {
              // never ran
              if (a4 != 0) {
                memcpy(a4, v3, v12);
                a4 += v12;
              }
            }
            else {
              v13 = fwrite(v3, 1, v12, a3);
              if (v13 != v12) {
                break;
              }
              v14 = ferror(a3);
              if (v14 != 0) {
                break;
              }
            }
            if (var_38[4] != 0) {
              if (v11 == 1) {
                goto LABEL_401431;
              }
              if (v4 == (unsigned int)(v5 < v6) && v10 >= v9) {
                goto LABEL_4013a3;
              }
              v4 = v10;
              v5 = v9;
              goto LABEL_4012e5;
            }
          }
          v11 = 0xffffffffU;
          goto LABEL_4013a3;
LABEL_401431:
          v1 = 0;
          goto LABEL_4013bc;
LABEL_4013a3:
          sub_401d90("Failed to extract %s: decompression resulted in return code %d!\n", a2 + 18, v11, 0);
          break;
LABEL_4013bc:
          sub_40a480(var_38);
          free(v2);
          free(v3);
          return v1;
        }
        v1 = -1;
        goto LABEL_4013bc;
      }
      v15 = _errno();
      sub_401ee0("malloc",*(int *)v15,"Failed to extract %s: failed to allocate temporary output buffer!\n", a2 + 18, 0);
    }
    else {
      // never ran
      v16 = _errno();
      sub_401ee0("malloc",*(int *)v16,"Failed to extract %s: failed to allocate temporary input buffer!\n", a2 + 18, 0);
      v3 = 0;
    }
    sub_40a480(var_38);
    free(v2);
    free(v3);
    return v1;
  }
  sub_401d90("Failed to extract %s: inflateInit() failed with return code %d!\n", a2 + 18, v1, 0);
  return -1;
}


int __cdecl sub_4015f0(int a1, int a2, int a3)
{
  int v1;
  int v2;
  int v3;
  int v4;
  unsigned int v5;
  unsigned int v6;
  unsigned int v7;
  int v8;
  int v9;
  int v10;
  unsigned int v11;
  int v12;
  int v13;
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

  if (*(_BYTE *)(a2 + 17) != 'n') {
    v1 = sub_403760(a3,"wb");
    if (v1 != 0) {
      v2 = sub_403760(a1,"rb");
      if (v2 != 0) {
        v3 = _fseeki64();
        if (v3 > -1) {
          if (*(_BYTE *)(a2 + 16) != 1) {
            // never ran
            v4 = malloc(8192);
            if (v4 != 0) {
              v5 = *(_DWORD *)(a2 + 12);
              if (v5 != 0) {
                v6 = 0;
                while (true) {
                  if (v6 != 0 || v5 > 8192) {
                    v7 = 8192;
                  }
                  else {
                    v7 = v5;
                  }
                  v8 = fread(v4, v7, 1, v2);
                  if (v8 == 0) {
                    break;
                  }
                  v9 = fwrite(v4, v7, 1, v1);
                  if (v9 != 0) {
                    v10 = (int)v5 - (int)v7;
                    v11 = (unsigned int)(v5 < v7);
                    v12 = (int)v6 - (int)v11;
                    if (v12 != 0 || v11 <= v6 && v10 != 0) {
                      v6 = v12;
                      v5 = v10;
                      continue;
                    }
                    v13 = 0;
                    goto LABEL_4017e2;
                  }
                  v14 = _errno();
                  v15 = (int)"fwrite";
                  v16 = *(int *)v14;
                  v17 = (int)"Failed to extract %s: failed to write data chunk!\n";
                  v18 = a2 + 18;
LABEL_4017d7:
                  sub_401ee0(v15, v16, v17, v18, 0);
                  v13 = -1;
LABEL_4017e2:
                  goto LABEL_4017e6;
                }
                v19 = _errno();
                v15 = (int)"fread";
                v16 = *(int *)v19;
                v17 = (int)"Failed to extract %s: failed to read data chunk!\n";
                v18 = a2 + 18;
                goto LABEL_4017d7;
              }
              v13 = 0;
LABEL_4017e6:
              free(v4);
            }
            else {
              v20 = _errno();
              sub_401ee0("malloc",*(int *)v20,"Failed to extract %s: failed to allocate temporary buffer!\n", a2 + 18, 0);
              v13 = -1;
            }
          }
          else {
            v13 = sub_401200(v2, a2, v1, 0);
          }
        }
        else {
          // never ran
          v21 = _errno();
          sub_401ee0("fseek",*(int *)v21,"Failed to extract %s: failed to seek to the entry's data!\n", a2 + 18, 0);
          v13 = -1;
        }
        fclose(v2);
      }
      else {
        // never ran
        sub_401d90("Failed to extract %s: failed to open archive file!\n", a2 + 18, 0, 0);
        v13 = -1;
      }
      fclose(v1);
      return v13;
    }
    v22 = _errno();
    sub_401ee0("fopen",*(int *)v22,"Failed to extract %s: failed to open target file!\n", a2 + 18, 0);
    return -1;
  }
  v23 = sub_401040(a1, a2, a3);
  if (v23 > -1) {
    // never ran
    return v23;
  }
  sub_401d90("Failed to create symbolic link %s!\n", a2 + 18, 0, 0);
  return v23;
}


int __cdecl sub_401910(int a1, int a2)
{

  return *(int *)a2 + a2;
}


int __cdecl sub_401920(int a1)
{
  typedef struct {
    unsigned __int8 unknown_0[8];
    int f_8;
    int f_c;
    int f_10;
    int f_14;
    unsigned __int8 unknown_18[64];
    int f_58;
    int f_5c;
  } LocalFrame;
  int v1;
  __int64 v2;
  int v3;
  int v4;
  int v5;
  int v6;
  int v7;
  unsigned int v8;
  int v9;
  unsigned int v10;
  int v11;
  int v12;
  int v13;
  int v14;
  unsigned int v15;
  int v16;
  int v17;
  int v18;
  __int64 v19;
  __int64 v20;
  char v21;
  unsigned __int8 v22;
  int v23;
  int v24;
  int v25;
  int v26;
  int v27;
  LocalFrame frame;

  v1 = sub_403760(a1,"rb");
  if (v1 == 0) {
    // never ran
    return 0;
  }
  frame.f_58 = 0x49454d;
  frame.f_5c = 0xe0b0a0b;
  *(_BYTE *)((int)&frame + 0x5b) = 12;
  v2 = sub_406bc0(v1,(int)&frame + 0x58, 8);
  v3 = (int)v2 | (int)((unsigned __int64)v2 >> 32);
  if (v3 == 0) {
    v4 = 0;
  }
  else {
    v5 = _fseeki64();
    if (v5 > -1) {
      v6 = fread(&frame, 88, 1, v1);
      if (v6 != 0) {
        v4 = calloc(1, 4192);
        if (v4 != 0) {
          sub_401c20(v4, 4096,"%s");
          frame.f_8 = (unsigned int)_byteswap_ulong((unsigned int)frame.f_8);
          frame.f_c = (unsigned int)_byteswap_ulong((unsigned int)frame.f_c);
          frame.f_10 = (unsigned int)_byteswap_ulong((unsigned int)frame.f_10);
          v7 = (int)(unsigned int)_byteswap_ulong((unsigned int)frame.f_14);
          frame.f_14 = v7;
          *(int *)(v4 + 4120) = v7;
          sub_401c20(v4 + 4124, 64,"%s");
          v8 = (unsigned int)frame.f_8;
          v9 = (int)((unsigned __int64)v2 >> 32) - ((unsigned int)v2 < v8);
          v10 = (unsigned int)v2 - v8 + 88;
          *(_DWORD *)(v4 + 4096) = v10;
          v11 = v9 + (v10 < 88);
          *(int *)(v4 + 4100) = v11;
          _fseeki64();
          v12 = malloc(frame.f_10);
          *(int *)(v4 + 4104) = v12;
          if (v12 != 0) {
            v13 = fread(v12, frame.f_10, 1, v1);
            if (v13 != 0) {
              *(int *)(v4 + 4108) = *(int *)(v4 + 4104) + frame.f_10;
              v14 = ferror(v1);
              if (v14 == 0) {
                v15 = *(_DWORD *)(v4 + 4104);
                if (*(_DWORD *)(v4 + 4108) > v15) {
                  v16 = dword_43aca8;
                  while (v15 < *(_DWORD *)(v4 + 4108)) {
                    if (v16 < 2) {
                      for (v17 = 0; v17 < 4; v17++) {
                        // never ran
                        v18 = (int)v15 + v17 * 4;
                        *(int *)v18 = (unsigned int)_byteswap_ulong(*(_DWORD *)v18);
                      }
                    }
                    else {
                      v19 = *(__int64 *)v15;
                      v20 = *(__int64 *)(v15 + 8);
                      *(__int64 *)v15 = pshufb(v19, v20, 0x405060700010203LL);
                      *(__int64 *)(v15 + 8) = pshufb(v19, v20, 0xc0d0e0f08090a0bLL);
                    }
                    v21 = *(char *)(v15 + 17);
                    if ((unsigned int)v21 >= 90 && (unsigned int)v21 <= 120) {
                      switch(v21) {
                      case 'Z':
                      case 'b':
                      case 'd':
                      case 'n':
                      case 'x':
                        v22 = 1;
                        goto LABEL_401bb2;
                      }
                    }
                    v22 = 0;
LABEL_401bb2:
                    *(_BYTE *)(v4 + 4112) = (unsigned __int8)(*(_BYTE *)(v4 + 4112) | v22) != 0;
                    if (*(_BYTE *)(v15 + 17) == 'l') {
                      // never ran
                      *(_DWORD *)(v4 + 4116) = v15;
                    }
                    v15 += *(int *)v15;
                  }
                }
              }
              else {
                // never ran
                sub_401d90("Error on file.\n", 0, 0, 0);
              }
            }
            else {
              // never ran
              v23 = _errno();
              sub_401ee0("fread",*(int *)v23,"Could not read full TOC!\n", 0, 0);
            }
          }
          else {
            // never ran
            v24 = _errno();
            sub_401ee0("malloc",*(int *)v24,"Could not allocate buffer for TOC!\n", 0, 0);
          }
        }
        else {
          // never ran
          v25 = _errno();
          sub_401ee0("calloc",*(int *)v25,"Could not allocate memory for archive structure!\n", 0, 0);
        }
      }
      else {
        // never ran
        v26 = _errno();
        sub_401ee0("fread",*(int *)v26,"Failed to read cookie!\n", 0, 0);
        v4 = 0;
      }
    }
    else {
      // never ran
      v27 = _errno();
      sub_401ee0("fseek",*(int *)v27,"Failed to seek to cookie position!\n", 0, 0);
      v4 = 0;
    }
  }
  fclose(v1);
  return v4;
}


int __cdecl sub_401c20(int a1, int a2, int a3)
{
  int v1;
  int v2;
  int v3;

  v1 = sub_401030();
  v2 = __stdio_common_vsprintf(*(int *)v1 | 2,*(int *)(v1 + 4), a1, a2, a3, 0);
  v3 = v2 < 0 ? -1 : v2;
  return v3;
}


int __cdecl sub_401cf0(int a1, int a2, int a3)
{
  int v1;
  int v2;
  int v3;

  v1 = sub_401030();
  v2 = __stdio_common_vswprintf(*(int *)v1 | 1,*(int *)(v1 + 4), a1, a2, a3, 0);
  v3 = v2 < 0 ? -1 : v2;
  return v3;
}


int __cdecl sub_402510(int a1)
{
  typedef struct {
    int f_0;
    int f_4;
    int f_8;
    int f_c;
    int f_10;
    int f_14;
  } LocalFrame;
  int v1;
  unsigned int v2;
  int v3;
  char v4;
  int v5;
  int v6;
  int v7;
  int v8;
  int v9;
  int v10;
  int v11;
  unsigned __int8 v12;
  int v13;
  int v14;
  unsigned __int8 v15;
  int v16;
  int v17;
  int v18;
  LocalFrame frame;
  _BYTE var_3054 [12368];

  frame.f_14 = 80;
  v1 = *(int *)(a1 + 8200);
  *(__int64 *)((int)&frame + 0xc) = (unsigned int)var_3054;
  memset(frame.f_c, frame.f_10, 80);
  v2 = *(_DWORD *)(v1 + 4104);
  v3 = 0;
  while (v2 < *(_DWORD *)(v1 + 4108)) {
    v4 = *(char *)(v2 + 17);
    if ((unsigned int)v4 >= 90 && (unsigned int)v4 <= 120) {
      switch(v4) {
      case 'Z':
      case 'b':
      case 'n':
      case 'x':
        v5 = v2 + 18;
        break;
      case 'd':
        // never ran
        frame.f_14 = v2 + 18;
        v5 = (int)var_3054 + 0x1050;
        frame.f_10 = v5;
        frame.f_c = (int)var_3054 + 0x2050;
        v6 = sub_403620((int)var_3054 + 0x2050, v5);
        v3 = v6 == -1 ? -1 : v3;
        break;
      default:
        goto LABEL_40269c;
      }
      if (v3 != 0) {
        goto LABEL_4026ea;
      }
      v7 = *(int *)(a1 + 8204);
      if (v7 != 0) {
        // never ran
        frame.f_14 = v5;
        frame.f_10 = v7;
        sub_406530(v7, v5);
      }
      frame.f_14 = v5;
      frame.f_10 = 92;
      frame.f_c = a1 + 8210;
      frame.f_8 = (int)"%s%c%s";
      frame.f_4 = 4096;
      frame.f_0 = (int)var_3054 + 0x50;
      v8 = sub_401c20((int)var_3054 + 0x50, 4096,"%s%c%s");
      if (v8 > 4095) {
        // never ran
        frame.f_14 = (int)"Extraction path length exceeds maximum path length!\n";
      }
      else {
        frame.f_14 = (int)var_3054 + 0x50;
        v9 = sub_403700((int)var_3054 + 0x50);
        if (v9 == 1) {
          // never ran
          v10 = *(int *)(a1 + 8204);
          if (v10 != 0) {
            frame.f_14 = v5;
            frame.f_10 = v10;
            v11 = sub_4060c0(v10, v5);
            if (v11 == 1) {
              goto LABEL_40269c;
            }
          }
          v12 = *(_BYTE *)(a1 + 12313);
          frame.f_14 = (int)var_3054 + 0x50;
          frame.f_10 = (int)"File already exists but should not: %s\n";
          if (v12 != 0) {
            sub_401d90("File already exists but should not: %s\n",(int)var_3054 + 0x50, 0, 0);
            goto LABEL_4026e7;
          }
          sub_401fc0("File already exists but should not: %s\n",(int)var_3054 + 0x50);
        }
        frame.f_14 = v5;
        v13 = a1 + 8210;
        frame.f_10 = v13;
        frame.f_c = a1;
        v14 = sub_406a90(a1, v13, v5);
        if (v14 >= 0) {
          v15 = *(_BYTE *)(v2 + 17);
          frame.f_14 = (int)var_3054 + 0x50;
          if (v15 != 'd') {
            frame.f_10 = v2;
            frame.f_c = v1;
            v3 = sub_4015f0(v1, v2,(int)var_3054 + 0x50);
          }
          else {
            // never ran
            frame.f_10 = (int)var_3054 + 0x1050;
            frame.f_c = (int)var_3054 + 0x2050;
            frame.f_8 = (int)var_3054;
            frame.f_4 = a1;
            v3 = sub_4033a0(a1, var_3054,(int)var_3054 + 0x2050,(int)var_3054 + 0x1050,(int)var_3054 + 0x50);
          }
          if (v3 == 0) {
            goto LABEL_40269c;
          }
          v16 = (int)v2 + 18;
          frame.f_14 = v16;
          frame.f_10 = (int)"Failed to extract entry: %s.\n";
          sub_401d90("Failed to extract entry: %s.\n", v16, 0, 0);
          goto LABEL_4026ea;
        }
        frame.f_14 = (int)"Failed to create parent directory structure.\n";
      }
      sub_401d90(frame.f_14, 0, 0, 0);
LABEL_4026e7:
      v3 = -1;
      goto LABEL_4026ea;
    }
LABEL_40269c:
    frame.f_14 = v2;
    frame.f_10 = v1;
    v2 = sub_401910(v1, v2);
  }
LABEL_4026ea:
  v17 = (int)var_3054;
  v18 = 0;
  while (*(int *)v17 != 0) {
    // never ran
    frame.f_14 = v17;
    sub_4018e0(v17);
    v17 = (int)var_3054 + v18 * 4 + 4;
    v18++;
  }
  return v3;
}


int __cdecl sub_4027a0(int a1)
{
  int v1;
  int v2;
  int v3;
  int v4;
  int v5;
  int v6;
  _BYTE var_4004 [8192];
  _BYTE var_2004 [8192];

  v1 = GetModuleFileNameW(0, var_4004, 4096);
  if (v1 != 0) {
    v2 = sub_407ed0(var_4004);
    if (v2 == 0) {
      v3 = sub_408030(var_4004, a1, 4096);
    }
    else {
      // never ran
      v4 = sub_407f50(var_4004, var_2004);
      if (v4 <= -1) {
        sub_401e30(&byte_429e68, var_4004, 0);
        return -1;
      }
      v5 = wcsncmp(&byte_429ec8, var_2004, 4);
      v3 = sub_408030((int)var_2004 + (v5 != 0 ? 0 : 8), a1, 4096);
    }
    if (v3 != 0) {
      return 0;
    }
    sub_401e30(&byte_429ed8, 0, 0);
    return -1;
  }
  v6 = GetLastError();
  sub_402110(&byte_429e40, v6,&byte_429df8, 0);
  return -1;
}


int __cdecl sub_4028f0(int a1, int a2)
{
  typedef struct {
    int f_0;
    int f_4;
    unsigned __int8 unknown_8[8192];
  } LocalFrame;
  int v1;
  int v2;
  int v3;
  int v4;
  int v5;
  __int64 v6;
  int v7;
  int v8;
  int v9;
  int v10;
  int v11;
  unsigned __int8 v12;
  int v13;
  int v14;
  unsigned __int8 v15;
  unsigned __int8 v16;
  unsigned __int8 v17;
  unsigned __int8 v18;
  unsigned __int8 v19;
  int v20;
  int v21;
  int v22;
  int v23;
  unsigned __int8 v24;
  int v25;
  int v26;
  int v27;
  unsigned __int8 v28;
  int v29;
  int v30;
  int v31;
  unsigned __int8 v32;
  unsigned __int8 v33;
  unsigned __int8 v34;
  int v35;
  unsigned int v36;
  int v37;
  int v38;
  int v39;
  int v40;
  int v41;
  int v42;
  int v43;
  int v44;
  unsigned __int8 v45;
  int v46;
  int v47;
  unsigned __int8 v48;
  int v49;
  int v50;
  unsigned __int8 v51;
  int v52;
  unsigned __int8 v53;
  unsigned __int8 v54;
  unsigned __int8 v55;
  unsigned __int8 v56;
  unsigned __int8 v57;
  int v58;
  int v59;
  unsigned __int8 v60;
  int v61;
  int v62;
  int v63;
  unsigned __int8 v64;
  unsigned __int8 v65;
  unsigned __int8 v66;
  unsigned __int8 v67;
  unsigned __int8 v68;
  int v69;
  int v70;
  int v71;
  int v72;
  int v73;
  int v74;
  int v75;
  int v76;
  int v77;
  int v78;
  int v79;
  unsigned __int8 v80;
  int v81;
  int v82;
  unsigned __int8 v83;
  unsigned __int8 v84;
  unsigned __int8 v85;
  unsigned __int8 v86;
  unsigned __int8 v87;
  int v88;
  unsigned __int8 v89;
  int v90;
  int v91;
  int v92;
  int v93;
  int v94;
  int v95;
  int v96;
  unsigned __int8 v97;
  int v98;
  int v99;
  int v100;
  unsigned __int8 v101;
  int v102;
  int v103;
  int v104;
  int v105;
  int v106;
  LocalFrame frame;

  v1 = __acrt_iob_func(2);
  setbuf(v1, 0);
  v2 = a2 + 8;
  v3 = sub_4027a0(v2);
  if (v3 <= -1) {
    // never ran
    return -1;
  }
  v4 = sub_401920(v2);
  *(int *)(a2 + 8200) = v4;
  if (v4 == 0) {
    // never ran
    v5 = sub_403760(v2,"rb");
    if (v5 != 0) {
      frame.f_0 = 0x49454d;
      frame.f_4 = 0xe0b0a0b;
      *(_BYTE *)((int)&frame + 3) = 13;
      v6 = sub_406bc0(v5,&frame, 8);
      v7 = (int)v6 | (int)((unsigned __int64)v6 >> 32);
      if (v7 != 0) {
        v2 = a2 + 4104;
        sub_401c20(v2, 4096,"%s");
        for (v8 = v2; *(_BYTE *)v8 != 0; v8++) {
        }
        *(int *)(v8 - 3) = 0x676b70;
        v9 = sub_401920(v2);
        *(int *)(a2 + 8200) = v9;
        if (v9 != 0) {
          goto LABEL_40297b;
        }
        v10 = (int)"Could not side-load PyInstaller's PKG archive from external file (%s)\n";
        sub_401d90(v10, v2, 0, 0);
        return -1;
      }
      fclose(v5);
    }
    v10 = (int)"Could not load PyInstaller's embedded PKG archive from the executable (%s)\n";
    sub_401d90(v10, v2, 0, 0);
    return -1;
  }
  v2 = a2 + 4104;
  sub_401c20(v2, 4096,"%s");
LABEL_40297b:
  *(_BYTE *)(a2 + 8208) = *(_BYTE *)(*(int *)(a2 + 8200) + 4112);
  v11 = sub_407500("PYINSTALLER_RESET_ENVIRONMENT");
  if (v11 == 0) {
    v12 = 0;
  }
  else {
    v13 = v11;
    v14 = (int)&byte_429a7c;
    while (true) {
      // never ran
      v15 = *(_BYTE *)v13;
      v16 = *(_BYTE *)v14;
      if (v15 != v16) {
        break;
      }
      if (*(_BYTE *)v13 != 0) {
        v17 = *(_BYTE *)(v13 + 1);
        v18 = *(_BYTE *)(v14 + 1);
        if (v17 != v18) {
          v19 = v17 < v18;
          goto LABEL_402aa9;
        }
        v13 += 2;
        v14 += 2;
        if (v17 != 0) {
          continue;
        }
      }
      v20 = 0;
      goto LABEL_402aae;
    }
    v19 = v15 < v16;
LABEL_402aa9:
    v20 = -(unsigned int)v19 | 1;
LABEL_402aae:
    sub_407640("PYINSTALLER_RESET_ENVIRONMENT");
    v12 = v20 == 0;
  }
  free(v11);
  if (v12 == 0) {
    v21 = sub_407500("_PYI_ARCHIVE_FILE");
    if (v21 != 0) {
      v22 = v2;
      v23 = v21;
      while (*(_BYTE *)v22 == *(_BYTE *)v23) {
        // never ran
        if (*(_BYTE *)v22 != 0) {
          v24 = *(_BYTE *)(v22 + 1);
          if (v24 != *(_BYTE *)(v23 + 1)) {
            break;
          }
          v22 += 2;
          v23 += 2;
          if (v24 != 0) {
            continue;
          }
        }
        free(v21);
        goto LABEL_402b59;
      }
    }
    free(v21);
  }
  sub_407600("_PYI_ARCHIVE_FILE", v2);
  sub_407640("_PYI_APPLICATION_HOME_DIR");
  sub_407640("_PYI_PARENT_PROCESS_LEVEL");
  sub_407640("_PYI_SPLASH_IPC");
LABEL_402b59:
  v25 = sub_407500("_PYI_PARENT_PROCESS_LEVEL");
  if (v25 != 0 && *(_BYTE *)v25 != 0) {
    v26 = v25;
    v27 = (int)&byte_429adc;
    while (*(_BYTE *)v26 == *(_BYTE *)v27) {
      // never ran
      if (*(_BYTE *)v26 != 0) {
        v28 = *(_BYTE *)(v26 + 1);
        if (v28 != *(_BYTE *)(v27 + 1)) {
          break;
        }
        v26 += 2;
        v27 += 2;
        if (v28 != 0) {
          continue;
        }
      }
      v29 = a2 + 8209;
      goto LABEL_402bb3;
    }
    v30 = v25;
    v31 = (int)&byte_429a7c;
    while (*(_BYTE *)v30 == *(_BYTE *)v31) {
      // never ran
      if (*(_BYTE *)v30 != 0) {
        v32 = *(_BYTE *)(v30 + 1);
        if (v32 != *(_BYTE *)(v31 + 1)) {
          break;
        }
        v30 += 2;
        v31 += 2;
        if (v32 != 0) {
          continue;
        }
      }
      v29 = a2 + 8209;
      *(_BYTE *)v29 = 2;
      goto LABEL_402bb6;
    }
    sub_401d90("Invalid value in _PYI_PARENT_PROCESS_LEVEL: %s\n", v25, 0, 0);
    return -1;
  }
  v33 = *(_BYTE *)(a2 + 8208);
  v29 = a2 + 8209;
  frame.f_0 = v29;
  if (v33 != 0) {
    *(_BYTE *)v29 = 0;
    goto LABEL_402bba;
  }
LABEL_402bb3:
  *(_BYTE *)v29 = 1;
LABEL_402bb6:
  frame.f_0 = v29;
LABEL_402bba:
  free(v25);
  v34 = *(_BYTE *)v29;
  if (v34 <= 1) {
    sub_407600("_PYI_PARENT_PROCESS_LEVEL", v34 != 0 ? (int)&byte_429a7c : (int)&byte_429adc);
  }
  v35 = *(int *)(a2 + 8200);
  v36 = *(_DWORD *)(v35 + 4104);
  while (v36 < *(_DWORD *)(v35 + 4108)) {
    if (*(_BYTE *)(v36 + 17) == 'o') {
      v37 = (int)v36 + 18;
      v38 = strncmp(v37,"pyi-python-flag", 15);
      if (v38 != 0) {
        v39 = strncmp(v37,"pyi-runtime-tmpdir", 18);
        if (v39 == 0) {
          // never ran
          *(int *)(a2 + 12344) = v36 + 37;
        }
        v40 = strncmp(v37,"pyi-contents-directory", 22);
        if (v40 == 0) {
          *(int *)(a2 + 12348) = v36 + 41;
        }
        v41 = strncmp(v37,"pyi-hide-console", 16);
        if (v41 == 0) {
          // never ran
          v42 = (int)v36 + 35;
          v43 = v42;
          v44 = (int)"hide-early";
          while (*(_BYTE *)v43 == *(_BYTE *)v44) {
            if (*(_BYTE *)v43 != 0) {
              v45 = *(_BYTE *)(v43 + 1);
              if (v45 != *(_BYTE *)(v44 + 1)) {
                break;
              }
              v43 += 2;
              v44 += 2;
              if (v45 != 0) {
                continue;
              }
            }
            *(_BYTE *)(a2 + 12352) = 1;
            goto LABEL_402e0b;
          }
          v46 = v42;
          v47 = (int)"minimize-early";
          while (*(_BYTE *)v46 == *(_BYTE *)v47) {
            if (*(_BYTE *)v46 != 0) {
              v48 = *(_BYTE *)(v46 + 1);
              if (v48 != *(_BYTE *)(v47 + 1)) {
                break;
              }
              v46 += 2;
              v47 += 2;
              if (v48 != 0) {
                continue;
              }
            }
            *(_BYTE *)(a2 + 12352) = 3;
            goto LABEL_402e0b;
          }
          v49 = v42;
          v50 = (int)"hide-late";
          while (*(_BYTE *)v49 == *(_BYTE *)v50) {
            if (*(_BYTE *)v49 != 0) {
              v51 = *(_BYTE *)(v49 + 1);
              if (v51 != *(_BYTE *)(v50 + 1)) {
                break;
              }
              v49 += 2;
              v50 += 2;
              if (v51 != 0) {
                continue;
              }
            }
            *(_BYTE *)(a2 + 12352) = 2;
            goto LABEL_402e0b;
          }
          v52 = (int)"minimize-late";
          while (true) {
            v53 = *(_BYTE *)v42;
            v54 = *(_BYTE *)v52;
            if (v53 != v54) {
              break;
            }
            if (*(_BYTE *)v42 != 0) {
              v55 = *(_BYTE *)(v42 + 1);
              v56 = *(_BYTE *)(v52 + 1);
              if (v55 != v56) {
                v57 = v55 < v56;
                goto LABEL_402df7;
              }
              v42 += 2;
              v52 += 2;
              if (v55 != 0) {
                continue;
              }
            }
            v58 = 0;
            goto LABEL_402dfc;
          }
          v57 = v53 < v54;
LABEL_402df7:
          v58 = -(unsigned int)v57 | 1;
LABEL_402dfc:
          *(_BYTE *)(a2 + 12352) = (unsigned __int8)((char)(v58 == 0) << 2);
        }
      }
      else {
        // never ran
        v59 = strncmp(v36 + 34,"Py_GIL_DISABLED", 15);
        if (v59 == 0) {
          *(_BYTE *)(a2 + 12353) = 1;
        }
      }
    }
LABEL_402e0b:
    v36 = sub_401910(v35, v36);
  }
  v60 = *(_BYTE *)(a2 + 12352);
  if (v60 != 1) {
    if (v60 == 3) {
      // never ran
      sub_407df0();
    }
  }
  else {
    // never ran
    sub_407ca0();
  }
  v61 = sub_407500("PYINSTALLER_STRICT_UNPACK_MODE");
  if (v61 != 0) {
    v62 = v61;
    v63 = (int)&byte_429adc;
    while (true) {
      // never ran
      v64 = *(_BYTE *)v62;
      v65 = *(_BYTE *)v63;
      if (v64 != v65) {
        break;
      }
      if (*(_BYTE *)v62 != 0) {
        v66 = *(_BYTE *)(v62 + 1);
        v67 = *(_BYTE *)(v63 + 1);
        if (v66 != v67) {
          v68 = v66 < v67;
          goto LABEL_402e77;
        }
        v62 += 2;
        v63 += 2;
        if (v66 != 0) {
          continue;
        }
      }
      v69 = 0;
      goto LABEL_402e7c;
    }
    v68 = v64 < v65;
LABEL_402e77:
    v69 = -(unsigned int)v68 | 1;
LABEL_402e7c:
    *(_BYTE *)(a2 + 12313) = v69 != 0;
  }
  free(v61);
  if (*(_BYTE *)(a2 + 8208) == 0) {
    // never ran
    sub_403690((int)&frame + 8);
    v70 = *(int *)(a2 + 12348);
    v71 = a2 + 8210;
    if (v70 == 0) {
      sub_401c20(v71, 4096,"%s");
    }
    else {
      sub_4037d0(v71,(int)&frame + 8, v70);
    }
    v72 = frame.f_0;
  }
  else {
    v72 = frame.f_0;
    if (*(_BYTE *)v72 != 0) {
      // never ran
      v73 = sub_407500("_PYI_APPLICATION_HOME_DIR");
      if (v73 == 0 || *(_BYTE *)v73 == 0) {
        sub_401d90("_PYI_APPLICATION_HOME_DIR not set for onefile child process!\n", 0, 0, 0);
        return -1;
      }
      v71 = a2 + 8210;
      v74 = sub_401c20(v71, 4096,"%s");
      if (v74 >= 4096) {
        sub_401d90("Path exceeds PYI_PATH_MAX limit.\n", 0, 0, 0);
        free(v73);
        return -1;
      }
      free(v73);
    }
    else {
      v75 = sub_407ce0();
      *(int *)(a2 + 12316) = v75;
      if (v75 == 0) {
        // never ran
        sub_401d90("Failed to initialize security descriptor for temporary directory!\n", 0, 0, 0);
        return -1;
      }
      v76 = sub_407340(a2);
      if (v76 <= -1) {
        // never ran
        sub_401d90("Could not create temporary directory!\n", 0, 0, 0);
        return -1;
      }
      v71 = a2 + 8210;
    }
  }
  v77 = a2 + 8;
  if (*(int *)(*(int *)(a2 + 8200) + 4116) != 0 && (*(_BYTE *)(a2 + 8208) != 0 && *(_BYTE *)v72 == 0)) {
    // never ran
    LoadLibraryExW(&byte_429c00, 0, 4096);
  }
  v78 = sub_407fb0(v71,(int)&frame + 8, 4096);
  if (v78 != 0) {
    SetDllDirectoryW((int)&frame + 8);
    if (*(int *)(*(int *)(a2 + 8200) + 4116) != 0) {
      // never ran
      v79 = sub_407500("PYINSTALLER_SUPPRESS_SPLASH_SCREEN");
      if (v79 == 0) {
        v80 = 0;
      }
      else {
        v81 = v79;
        v82 = (int)&byte_429a7c;
        while (true) {
          v83 = *(_BYTE *)v81;
          v84 = *(_BYTE *)v82;
          if (v83 != v84) {
            break;
          }
          if (*(_BYTE *)v81 != 0) {
            v85 = *(_BYTE *)(v81 + 1);
            v86 = *(_BYTE *)(v82 + 1);
            if (v85 != v86) {
              v87 = v85 < v86;
              goto LABEL_403080;
            }
            v81 += 2;
            v82 += 2;
            if (v85 != 0) {
              continue;
            }
          }
          v88 = 0;
          goto LABEL_403085;
        }
        v87 = v83 < v84;
LABEL_403080:
        v88 = -(unsigned int)v87 | 1;
LABEL_403085:
        v80 = v88 == 0;
      }
      free(v79);
      if (v80 == 0) {
        v89 = *(_BYTE *)v72;
        if (v89 <= 1) {
          if (*(_BYTE *)(a2 + 8208) == 0) {
            if (v89 != 1) {
              goto LABEL_403159;
            }
          }
          else if (v89 != 0) {
            goto LABEL_403159;
          }
          v90 = sub_405d80();
          v91 = a2 + 8204;
          *(int *)v91 = v90;
          v92 = sub_4062a0(v77, v90, a2);
          if (v92 == 0) {
            if (*(_BYTE *)(a2 + 8208) != 0) {
              v93 = sub_405dc0(*(int *)v91, a2);
              if (v93 != 0) {
                v94 = (int)"Failed to unpack splash screen dependencies from PKG archive!\n";
                goto LABEL_40312f;
              }
            }
            v95 = sub_406120(*(int *)v91);
            if (v95 == 0) {
              v96 = sub_406420(*(int *)v91, v77);
              if (v96 == 0) {
                goto LABEL_403159;
              }
              v94 = (int)"Failed to start splash screen!\n";
            }
            else {
              v94 = (int)"Failed to load Tcl/Tk shared libraries for splash screen!\n";
            }
          }
          else {
            v94 = (int)"Failed to load splash screen resources!\n";
          }
LABEL_40312f:
          sub_401fc0(v94, a1);
          sub_405f50(*(int *)v91);
          sub_405d40(v91);
          goto LABEL_403159;
        }
      }
      sub_407600("_PYI_SPLASH_IPC",&byte_429adc);
    }
LABEL_403159:
    if (*(_BYTE *)(a2 + 8208) == 0 || *(_BYTE *)(a2 + 8209) != 0) {
      // never ran
      v97 = *(_BYTE *)(a2 + 12352);
      if (v97 != 2) {
        if (v97 == 4) {
          sub_407df0();
        }
      }
      else {
        sub_407ca0();
      }
      _guard_check_icall_nop();
      v98 = sub_4024c0(a2);
      sub_402760(a2);
      v99 = a2 + 8204;
      sub_405f50(*(int *)v99);
      sub_405d40(v99);
    }
    else {
      v100 = sub_402510(a2);
      if (v100 >= 0) {
        sub_407c80(a2 + 12316);
        v101 = *(_BYTE *)(a2 + 12352);
        if (v101 != 2) {
          if (v101 == 4) {
            // never ran
            sub_407df0();
          }
        }
        else {
          // never ran
          sub_407ca0();
        }
        v102 = a2 + 8210;
        sub_407600("_PYI_APPLICATION_HOME_DIR", v102);
        v98 = sub_407670(a2);
        v103 = a2 + 8204;
        sub_405f50(*(int *)v103);
        sub_405d40(v103);
        v104 = sub_4075b0(v102);
        if (v104 <= -1) {
          // never ran
          sub_407ae0(a2);
          v105 = sub_4075b0(a2 + 8210);
          if (v105 <= -1) {
            v106 = a2 + 8210;
            if (*(_BYTE *)(a2 + 12313) == 0) {
              sub_401fc0("Failed to remove temporary directory: %s\n", v106);
              sub_4018e0(a2 + 8200);
              return v98;
            }
            sub_401d90("Failed to remove temporary directory: %s\n", v106, 0, 0);
            sub_4018e0(a2 + 8200);
            goto LABEL_403232;
          }
        }
        sub_4018e0(a2 + 8200);
        return v98;
      }
LABEL_403232:
      v98 = -1;
    }
    return v98;
  }
  sub_401d90("Failed to convert DLL search path!\n", 0, 0, 0);
  return -1;
}


int __cdecl sub_403700(int a1)
{
  _BYTE var_2038 [48];
  _BYTE var_2008 [8196];

  sub_407fb0(a1, var_2008, 4096);
  return -(unsigned int)(sub_414b04(var_2008, var_2038) != 0) + 1;
}


int __cdecl sub_403760(int a1, int a2)
{
  _BYTE var_2018 [20];
  _BYTE var_2004 [8192];

  sub_407fb0(a1, var_2004, 4096);
  sub_407fb0(a2, var_2018, 10);
  return _wfopen(var_2004, var_2018);
}


int __cdecl sub_406a90(int a1, unsigned int a2, unsigned int a3)
{
  unsigned int v1;
  unsigned int v2;
  int v3;
  int v4;
  int v5;
  int v6;
  int v7;
  int v8;
  int v9;
  int v10;
  int var_3034 [3084];

  var_3034[11] = a1;
  for (v1 = a2; *(_BYTE *)v1 != 0; v1++) {
  }
  for (v2 = a3; *(_BYTE *)v2 != 0; v2++) {
  }
  if (v2 - a3 + (v1 - a2) + 1 <= 4095) {
    var_3034[6] = 92;
    var_3034[5] = a2;
    var_3034[4] = (int)"%s%c";
    var_3034[3] = 4096;
    var_3034[2] = (int)var_3034 + 0x30;
    v3 = sub_401c20((int)var_3034 + 0x30, 4096,"%s%c");
    var_3034[1] = 92;
    var_3034[0] = a3;
    v4 = strchr(a3, 92);
    v5 = 4096 - v3;
    while (true) {
      if (v4 == 0) {
        return 0;
      }
      var_3034[6] = a3;
      var_3034[5] = v4 - a3;
      var_3034[4] = (int)"%.*s";
      var_3034[3] = v5;
      v6 = (int)var_3034 + v3 + 48;
      var_3034[2] = v6;
      sub_401c20(v6, v5,"%.*s");
      var_3034[1] = (int)var_3034 + 0x30;
      v7 = sub_403700((int)var_3034 + 0x30);
      if (v7 == 0) {
        var_3034[6] = 4096;
        var_3034[5] = (int)var_3034 + 0x1030;
        var_3034[4] = (int)var_3034 + 0x30;
        sub_407fb0((int)var_3034 + 0x30,(int)var_3034 + 0x1030, 4096);
        v8 = *(int *)(var_3034[11] + 12316);
        var_3034[6] = v8;
        var_3034[5] = (int)var_3034 + 0x1030;
        v9 = CreateDirectoryW((int)var_3034 + 0x1030, v8);
        if (v9 == 0) {
          break;
        }
      }
      v10 = v4 + 1;
      var_3034[6] = 92;
      var_3034[5] = v10;
      v4 = strchr(v10, 92);
    }
  }
  return -1;
}


__int64 __cdecl sub_406bc0(int a1, int a2, unsigned int a3)
{
  int v1;
  int v2;
  __int64 v3;
  unsigned int v4;
  int v5;
  unsigned int v6;
  int v7;
  unsigned int v8;
  int v9;
  unsigned int v10;
  int v11;
  int v12;
  int v13;
  int v14;
  int v15;
  int v16;
  int v17;
  unsigned int v18;
  unsigned int v19;
  unsigned int v20;

  v1 = malloc(8192);
  if (v1 != 0) {
    v2 = _fseeki64();
    if (v2 >= 0) {
      v3 = _ftelli64();
      v4 = (unsigned int)v3;
      v5 = (int)((unsigned __int64)v3 >> 32);
      if (v5 != 0) {
        goto LABEL_406c46;
      }
      if (v4 < a3) {
        v6 = 0;
        v7 = 0;
        free(v1);
        return CONCAT44((unsigned int)v7, v6);
      }
LABEL_406c27:
      if (v5 == 0 && v4 <= 0x1fff) {
        // never ran
        v8 = 0;
        v9 = 0;
        goto LABEL_406c53;
      }
LABEL_406c46:
      v8 = v4 - 8192;
      v9 = v5 + (unsigned int)(v8 < 0xffffe000U) - 1;
LABEL_406c53:
      v10 = v4 - v8;
      if (v10 >= a3) {
        v11 = _fseeki64();
        if (v11 >= 0) {
          v12 = fread(v1, 1, v10, a1);
          if (v12 == v10) {
            v13 = (int)v10 - (int)a3;
            v14 = v13 + 1;
            if (v14 != 0) {
              v15 = v1 + v13;
              while (true) {
                v16 = v15;
                v17 = a2;
                for (v18 = a3 - 4; v18 < 0xfffffffcU || v18 > 0xffffffffU; v18 -= 4) {
                  if (*(int *)v16 != *(int *)v17) {
                    goto LABEL_406cca;
                  }
                  v16 += 4;
                  v17 += 4;
                }
                if (v18 == -4) {
                  break;
                }
LABEL_406cca:
                if (*(_BYTE *)v16 == *(_BYTE *)v17 && (v18 == -3 || *(_BYTE *)(v16 + 1) == *(_BYTE *)(v17 + 1) && (v18 == -2 || *(_BYTE *)(v16 + 2) == *(_BYTE *)(v17 + 2) && (v18 == -1 || *(_BYTE *)(v16 + 3) == *(_BYTE *)(v17 + 3))))) {
                  break;
                }
                v14--;
                v15--;
                if (v14 == 0) {
                  goto LABEL_406d09;
                }
              }
              v19 = (unsigned int)v14 + v8;
              v6 = v19 - 1;
              v7 = v9 + (unsigned int)(v19 < v8) + (unsigned int)(v6 < 0xffffffffU) - 1;
              free(v1);
              return CONCAT44((unsigned int)v7, v6);
            }
LABEL_406d09:
            v20 = a3 + v8;
            v4 = v20 - 1;
            if (v9 != 0 || v8 != 0) {
              // never ran
              v5 = v9 + (unsigned int)(v20 < v8) + (unsigned int)(v4 < 0xffffffffU) - 1;
              goto LABEL_406c27;
            }
          }
        }
      }
    }
  }
  v6 = 0;
  v7 = 0;
  free(v1);
  return CONCAT44((unsigned int)v7, v6);
}


int __cdecl sub_407270(int a1)
{
  int v1;
  int v2;
  int v3;
  int v4;
  int v5;
  int v6;
  int v7;
  int v8;
  int var_C;
  int var_8;
  int var_4;

  var_8 = -1;
  var_C = 0;
  var_4 = 0;
  v1 = GetCurrentProcess();
  v2 = OpenProcessToken(v1, 8,&var_8);
  if (v2 == 0) {
    v3 = 0;
  }
  else {
    v4 = GetTokenInformation(var_8, a1, 0, 0,&var_C);
    if (v4 == 0) {
      v5 = GetLastError();
      if (v5 != 122) {
        v3 = 0;
        goto LABEL_407310;
      }
    }
    v6 = var_C;
    if (v6 == 0) {
      v3 = 0;
    }
    else {
      v3 = calloc(1, v6);
      if (v3 != 0) {
        v7 = GetTokenInformation(var_8, a1, v3, var_C,&var_C);
        if (v7 != 0 && (a1 == 1 || a1 == 31)) {
          ConvertSidToStringSidW(*(int *)v3,&var_4);
        }
      }
    }
  }
LABEL_407310:
  free(v3);
  v8 = var_8;
  if (v8 != -1) {
    CloseHandle(v8);
  }
  return var_4;
}


int __cdecl sub_407340(int a1)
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
  _BYTE var_2024 [8224];

  if (*(int *)(a1 + 12344) == 0) {
    v1 = 0;
  }
  else {
    v1 = sub_407500("TMP");
    v2 = sub_406e50(*(int *)(a1 + 12344));
    if (v2 == 0) {
      free(v1);
      return -1;
    }
    v3 = _wputenv_s(&byte_42b2ec, v2);
    free(v2);
    if (v3 != 0) {
      sub_401e30(&byte_42b2f8, 0, 0);
      free(v1);
      return -1;
    }
  }
  GetTempPathW(4096,(int)var_2024 + 0x20);
  GetCurrentProcessId();
  sub_407e30(var_2024, 16,&byte_42b364);
  for (v4 = 0; v4 < 5; v4++) {
    v5 = _wtempnam((int)var_2024 + 0x20, var_2024);
    v6 = CreateDirectoryW(v5,*(int *)(a1 + 12316));
    if (v6 != 0) {
      v7 = sub_408030(v5, a1 + 8210, 4096);
      if (v7 != 0) {
        v8 = 0;
      }
      else {
        // never ran
        sub_401e30(&byte_42b378, 0, 0);
        v8 = -1;
      }
      free(v5);
      goto LABEL_407478;
    }
    free(v5);
  }
  v8 = -1;
LABEL_407478:
  if (*(int *)(a1 + 12344) != 0) {
    // never ran
    v9 = sub_407fb0("TMP", 0, 0);
    if (v1 == 0) {
      _wputenv_s(v9,&byte_42b024);
      free(v9);
    }
    else {
      v10 = sub_407fb0(v1, 0, 0);
      _wputenv_s(v9, v10);
      free(v9);
      free(v10);
      free(v1);
    }
  }
  return v8;
}


int __cdecl sub_407500(int a1)
{
  int v1;
  unsigned int v2;
  unsigned int v3;
  _BYTE var_4004 [8192];
  _BYTE var_2004 [8192];

  v1 = sub_407fb0(a1, 0, 0);
  v2 = GetEnvironmentVariableW(v1, var_4004, 4096);
  if (v2 > 4095 || v2 == 0) {
    return 0;
  }
  v3 = ExpandEnvironmentStringsW(var_4004, var_2004, 4096);
  if (v3 > 4095 || v3 == 0) {
    return 0;
  }
  return sub_408030(var_2004, 0, 0);
}


int __cdecl sub_407600(int a1, int a2)
{
  int v1;
  int v2;
  int v3;

  v1 = sub_407fb0(a1, 0, 0);
  v2 = sub_407fb0(a2, 0, 0);
  v3 = _wputenv_s(v1, v2);
  free(v1);
  free(v2);
  return v3;
}


int __cdecl sub_407640(int a1)
{
  int v1;
  int v2;

  v1 = sub_407fb0(a1, 0, 0);
  v2 = _wputenv_s(v1,&byte_42b024);
  free(v1);
  return v2;
}


int __cdecl sub_407670(int a1)
{
  typedef struct {
    __int64 f_0;
    __int64 f_8;
    __int64 f_10;
    __int64 f_18;
    unsigned __int8 unknown_20[4];
    int f_24;
  } LocalFrame;
  typedef struct {
    unsigned __int8 unknown_0[4];
    int f_4;
    int f_8;
    int f_c;
    unsigned __int8 unknown_10[28];
    int f_2c;
    unsigned __int16 f_30;
    unsigned __int8 unknown_32[6];
    int f_38;
    int f_3c;
    int f_40;
  } LocalFrame2;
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
  unsigned int v20;
  unsigned int v21;
  __int64 v22;
  __int64 v23;
  int v24;
  int v25;
  int v26;
  int v27;
  int v28;
  int var_20B4;
  _BYTE var_20B0 [28];
  int var_2094 [2];
  int var_208C [2];
  int var_2084 [2];
  int var_207C [3];
  LocalFrame frame;
  LocalFrame2 frame2;
  _BYTE var_2004 [8192];

  sub_407fb0(a1 + 8, var_2004, 4096);
  SetConsoleCtrlHandler(sub_407240, 1);
  var_207C[0] = 12;
  var_207C[1] = 0;
  var_207C[2] = 1;
  GetStartupInfoW(&frame2);
  frame2.f_4 = 0;
  frame2.f_8 = 0;
  frame2.f_c = 0;
  frame2.f_2c = 257;
  frame2.f_30 = 1;
  v1 = __acrt_iob_func(0);
  v2 = _fileno(v1);
  v3 = _get_osfhandle(v2);
  frame2.f_38 = v3 == -1 ? 0 : v3;
  v4 = __acrt_iob_func(1);
  v5 = _fileno(v4);
  v6 = _get_osfhandle(v5);
  frame2.f_3c = v6 == -1 ? 0 : v6;
  v7 = __acrt_iob_func(2);
  v8 = _fileno(v7);
  v9 = _get_osfhandle(v8);
  v10 = a1 + 12320;
  frame2.f_40 = v9 == -1 ? 0 : v9;
  v11 = GetCommandLineW();
  v12 = CreateProcessW(var_2004, v11, var_207C, 0, 1, 0, 0, 0,&frame2, v10);
  if (v12 != 0) {
    frame.f_0 = 0;
    frame.f_8 = 0;
    *(__int64 *)((int)&frame + 0x20) = 0;
    frame.f_10 = 0;
    frame.f_18 = 0;
    frame.f_24 = (int)&byte_42b4dc;
    *(int *)((int)&frame + 4) = (int)sub_406d60;
    v13 = RegisterClassW(&frame);
    if ((unsigned __int16)v13 == 0) {
      // never ran
      GetLastError();
    }
    v14 = CreateWindowExW(0, frame.f_24,&byte_42b520, 0,-0x80000000,-0x80000000,-0x80000000,-0x80000000, 0, 0, 0, a1);
    *(int *)(a1 + 12336) = v14;
    if (v14 != 0) {
      ShowWindow(v14, 0);
    }
    else {
      // never ran
      GetLastError();
    }
    v15 = WaitForSingleObject(*(int *)v10, 100);
    while (v15 != 0) {
      if (v15 == -1) {
        // never ran
        GetLastError();
      }
      if (*(_BYTE *)(a1 + 12340) != 0) {
        goto LABEL_4078e8;
      }
      v16 = PeekMessageW(var_20B0,*(int *)(a1 + 12336), 0, 0, 1);
      if (v16 >= 1) {
        do {
          TranslateMessage(var_20B0);
          DispatchMessageW(var_20B0);
          v17 = PeekMessageW(var_20B0,*(int *)(a1 + 12336), 0, 0, 1);
        } while (v17 > 0);
      }
      v15 = WaitForSingleObject(*(int *)v10, 100);
    }
    if (*(_BYTE *)(a1 + 12340) == 0) {
      // never ran
      if (*(_BYTE *)(a1 + 12341) == 0) {
        QueryPerformanceFrequency(var_2084);
        QueryPerformanceCounter(var_208C);
        while (true) {
          MsgWaitForMultipleObjects(0, 0, 0, 50, 1279);
          v18 = PeekMessageW(var_20B0,*(int *)(a1 + 12336), 0, 0, 1);
          if (v18 >= 1) {
            do {
              TranslateMessage(var_20B0);
              DispatchMessageW(var_20B0);
              v19 = PeekMessageW(var_20B0,*(int *)(a1 + 12336), 0, 0, 1);
            } while (v19 > 0);
          }
          if (*(_BYTE *)(a1 + 12341) != 0) {
            break;
          }
          QueryPerformanceCounter(var_2094);
          v20 = (unsigned int)var_2094[0];
          v21 = (unsigned int)var_208C[0];
          v22 = _allmul(v20 - v21, var_2094[1] - var_208C[1] - (unsigned int)(v20 < v21), 1000, 0);
          v23 = _alldiv((int)v22,(int)((unsigned __int64)v22 >> 32), var_2084[0], var_2084[1]);
          if ((int)((unsigned __int64)v23 >> 32) >= 0 && ((int)((unsigned __int64)v23 >> 32) >= 1 || (unsigned int)v23 >= 250)) {
            if (*(_BYTE *)(a1 + 12341) != 0) {
              break;
            }
            goto LABEL_407a39;
          }
        }
      }
      while (true) {
        v24 = GetMessageW(var_20B0,*(int *)(a1 + 12336), 0, 0);
        if (v24 >= 1) {
          TranslateMessage(var_20B0);
          DispatchMessageW(var_20B0);
        }
        if (*(_BYTE *)(a1 + 12341) == 0) {
          goto LABEL_407a39;
        }
      }
    }
LABEL_4078e8:
    v25 = WaitForSingleObject(*(int *)v10, 500);
    if (v25 != 0) {
      // never ran
      v26 = TerminateProcess(*(int *)v10,-1);
      if (v26 == 0) {
        GetLastError();
      }
      WaitForSingleObject(*(int *)v10,-1);
    }
LABEL_407a39:
    v27 = *(int *)(a1 + 12336);
    if (v27 != 0) {
      // never ran
      DestroyWindow(v27);
      *(int *)(a1 + 12336) = 0;
    }
    GetExitCodeProcess(*(int *)v10,&var_20B4);
    CloseHandle(*(int *)v10);
    CloseHandle(*(int *)(a1 + 12324));
    return var_20B4;
  }
  v28 = GetLastError();
  sub_402110(&byte_42b4bc, v28,&byte_42b478, 0);
  return -1;
}


void __cdecl sub_407c80(int a1)
{
  int v1;

  v1 = *(int *)a1;
  LocalFree(*(int *)(v1 + 4));
  free(v1);
  return;
}


int __cdecl sub_407ce0(void)
{
  int v1;
  int v2;
  int v3;
  int v4;
  int v5;
  int var_2008_1;
  _BYTE var_2004 [8192];

  v1 = sub_407270(1);
  v2 = sub_407270(31);
  if (v2 == 0) {
    v3 = sub_401cf0(var_2004, 4096,&byte_42b5ac);
  }
  else {
    // never ran
    v3 = sub_401cf0(var_2004, 4096,&byte_42b574);
  }
  LocalFree(v1);
  LocalFree(v2);
  if (v3 < 4096) {
    v4 = ConvertStringSecurityDescriptorToSecurityDescriptorW(var_2004, 1,&var_2008_1, 0);
    if (v4 == 0) {
      // never ran
      return 0;
    }
    v5 = calloc(1, 12);
    *(int *)v5 = 12;
    *(int *)(v5 + 8) = 0;
    *(int *)(v5 + 4) = var_2008_1;
    return v5;
  }
  sub_402060();
  return 0;
}


int __cdecl sub_407e30(int a1, int a2, int a3)
{
  int v1;
  int v2;
  int v3;

  v1 = sub_401030();
  v2 = __stdio_common_vswprintf(*(int *)v1,*(int *)(v1 + 4), a1, a2, a3, 0);
  v3 = v2 < 0 ? -1 : v2;
  return v3;
}


int __cdecl sub_407ed0(int a1)
{
  int v1;
  int var_254 [148];

  v1 = FindFirstFileExW(a1, 1, var_254, 0, 0, 0);
  if (v1 == -1) {
    return 0;
  }
  FindClose(v1);
  if ((var_254[0] & 0x400) == 0) {
    return 0;
  }
  return var_254[9] == -0x5ffffff4;
}


int __cdecl sub_407fb0(int a1, int a2, int a3)
{
  int v1;
  int v2;

  if (a2 != 0) {
    v1 = a2;
  }
  else {
    a3 = MultiByteToWideChar(65001, a2, a1,-1, a2, a2);
    if (a3 == 0) {
      // never ran
      return 0;
    }
    v1 = calloc(a3 + 1, 2);
    if (v1 == 0) {
      // never ran
      return 0;
    }
  }
  v2 = MultiByteToWideChar(65001, 0, a1,-1, v1, a3);
  if (v2 != 0) {
    return v1;
  }
  if (a2 == 0) {
    // never ran
    free(v1);
  }
  return 0;
}


int __cdecl sub_408030(int a1, int a2, int a3)
{
  int v1;
  int v2;

  if (a2 != 0) {
    v1 = a2;
  }
  else {
    // never ran
    a3 = WideCharToMultiByte(65001, a2, a1,-1, a2, a2, a2, a2);
    if (a3 == 0) {
      return 0;
    }
    v1 = calloc(a3 + 1, 1);
    if (v1 == 0) {
      return 0;
    }
  }
  v2 = WideCharToMultiByte(65001, 0, a1,-1, v1, a3, 0, 0);
  if (v2 != 0) {
    return v1;
  }
  if (a2 == 0) {
    // never ran
    free(v1);
  }
  return 0;
}


static int part1_FUN_4080b0(unsigned int a1, int a2, unsigned int a3, int *a4)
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

  v1 = (int)a1 + *(_BYTE *)a2;
  v2 = v1 + *(_BYTE *)(a2 + 1);
  v3 = v2 + *(_BYTE *)(a2 + 2);
  v4 = (int)a3 + v1 + v2 + v3;
  v5 = v3 + *(_BYTE *)(a2 + 3);
  v6 = v5 + *(_BYTE *)(a2 + 4);
  v7 = v6 + *(_BYTE *)(a2 + 5);
  v8 = v4 + v5 + v6 + v7;
  v9 = v7 + *(_BYTE *)(a2 + 6);
  v10 = v9 + *(_BYTE *)(a2 + 7);
  v11 = v10 + *(_BYTE *)(a2 + 8);
  v12 = v8 + v9 + v10 + v11;
  v13 = v11 + *(_BYTE *)(a2 + 9);
  v14 = v13 + *(_BYTE *)(a2 + 10);
  v15 = v12 + v13 + v14;
  v16 = v14 + *(_BYTE *)(a2 + 11);
  v17 = v16 + *(_BYTE *)(a2 + 12);
  v18 = v17 + *(_BYTE *)(a2 + 13);
  v19 = v15 + v16 + v17 + v18;
  v20 = v18 + *(_BYTE *)(a2 + 14);
  *a4 = v20;
  return v19;
}


int __cdecl sub_4080b0(unsigned int a1, int a2, unsigned int a3)
{
  unsigned int v1;
  unsigned int v2;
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
  unsigned int v31;
  unsigned int v32;
  unsigned int v33;
  unsigned int v34;

  v1 = (unsigned __int16)a1;
  v2 = a1 >> 16;
  if (a3 != 1) {
    if (a2 == 0) {
      return 1;
    }
    if (a3 > 15) {
      if (a3 >= 5552) {
        v3 = a3 / 5552;
        do {
          a3 -= 5552;
          for (v4 = 347; v4 != 0; v4--) {
            v5 = part1_FUN_4080b0(v1, a2, v2,&v6);
            v1 = (unsigned int)v6 + *(_BYTE *)(a2 + 15);
            a2 += 16;
            v2 = v5 + v6 + v1;
          }
          v1 %= 65521;
          v2 %= 65521;
          v3--;
        } while (v3 != 0);
        if (a3 == 0) {
          return v2 << 16 | v1;
        }
        if (a3 < 16) {
          goto LABEL_4082f2;
        }
      }
      v7 = a3 >> 4;
      while (true) {
        v8 = part1_FUN_4080b0(v1, a2, v2,&v9);
        v10 = v9 + *(_BYTE *)(a2 + 15);
        v7--;
        if (v7 == 0) {
          break;
        }
        a2 += 16;
        a3 -= 16;
        v1 = v10;
        v2 = v8 + v9 + v10;
      }
      a3 -= 16;
      v11 = (int)v1 + *(_BYTE *)a2;
      v12 = v11 + *(_BYTE *)(a2 + 1);
      v13 = v12 + *(_BYTE *)(a2 + 2);
      v14 = v13 + *(_BYTE *)(a2 + 3);
      v15 = v14 + *(_BYTE *)(a2 + 4);
      v16 = v15 + *(_BYTE *)(a2 + 5);
      v17 = v16 + *(_BYTE *)(a2 + 6);
      v18 = v17 + *(_BYTE *)(a2 + 7);
      v19 = v18 + *(_BYTE *)(a2 + 8);
      v20 = v19 + *(_BYTE *)(a2 + 9);
      v21 = v20 + *(_BYTE *)(a2 + 10);
      v22 = v21 + *(_BYTE *)(a2 + 11);
      v23 = v22 + *(_BYTE *)(a2 + 12);
      v24 = v23 + *(_BYTE *)(a2 + 13);
      v25 = v24 + *(_BYTE *)(a2 + 14);
      v1 = (unsigned int)v25 + *(_BYTE *)(a2 + 15);
      v26 = (int)v2 + v11 + v12 + v13;
      v27 = v26 + v14 + v15 + v16;
      v28 = v27 + v17 + v18 + v19;
      v29 = v28 + v20 + v21;
      v30 = v29 + v22 + v23 + v24;
      v2 = (unsigned int)v30 + (unsigned int)v25 + v1;
      if (a3 == 0) {
        v2 %= 65521;
        v1 %= 65521;
        return v2 << 16 | v1;
      }
      a2 += 16;
LABEL_4082f2:
      do {
        v1 += (unsigned int)*(_BYTE *)a2;
        v2 += v1;
        a3--;
        a2++;
      } while (a3 != 0);
      v2 %= 65521;
      v1 %= 65521;
      return v2 << 16 | v1;
    }
    for (v31 = 0; v31 < a3; v31++) {
      v1 += (unsigned int)*(_BYTE *)(a2 + v31);
      v2 += v1;
    }
    return v2 / 65521 * 15 + v2 << 16 | (v1 < 65521 ? (int)v1 : (int)v1 - 65521);
  }
  v32 = *(_BYTE *)a2 + v1;
  v33 = v32 < 65521 ? v32 : v32 - 65521;
  v34 = v33 + v2;
  return (v34 < 65521 ? (int)v34 : (int)v34 - 65521) << 16 | v33;
}


__int64 __cdecl sub_408760(int a1, int a2)
{
  int v1;
  unsigned int v2;
  unsigned int v3;
  unsigned int v4;
  int v5;
  unsigned int v6;
  int v7;
  int v8;
  unsigned int v9;
  unsigned int v10;
  int v11;
  int v12;
  int v13;
  unsigned int v14;
  unsigned int v15;
  unsigned int v16;
  unsigned int v17;
  int v18;
  int v19;
  unsigned __int8 v20;
  unsigned __int8 v21;
  unsigned int v22;
  unsigned __int8 v23;
  unsigned int v24;
  unsigned __int8 v25;
  int v26;
  unsigned __int8 v27;
  unsigned int v28;
  unsigned __int8 v29;
  unsigned __int8 v30;
  unsigned __int16 v31;
  unsigned int v32;
  int v33;
  unsigned int v34;
  unsigned __int8 v35;
  unsigned int v36;
  unsigned int v37;
  int v38;
  int v39;
  int v40;
  int v41;
  unsigned int v42;
  int v43;
  int v44;
  int v45;
  unsigned int v46;
  int v47;
  int v48;
  unsigned int v49;
  int v50;
  int v51;
  int v52;
  int v53;
  unsigned __int8 v54;
  int v55;

  v1 = *(int *)(a1 + 28);
  v2 = *(_DWORD *)a1;
  v3 = *(_DWORD *)(a1 + 12);
  v4 = *(_DWORD *)(a1 + 4) + v2 - 5;
  v5 = *(int *)(a1 + 16);
  v6 = (unsigned int)v5 + v3 - 257;
  v7 = v5 - a2 + (int)v3;
  v8 = *(int *)(v1 + 44);
  v9 = *(_DWORD *)(v1 + 48);
  v10 = *(_DWORD *)(v1 + 52);
  v11 = *(int *)(v1 + 56);
  v12 = *(int *)(v1 + 80);
  v13 = *(int *)(v1 + 84);
  v14 = (1 << (unsigned __int8)(*(int *)(v1 + 88) & 0x1f)) - 1;
  v15 = (1 << (unsigned __int8)(*(int *)(v1 + 92) & 0x1f)) - 1;
  v16 = *(int *)(v1 + 64);
  v17 = *(int *)(v1 + 60);
  v18 = v2;
  while (true) {
    if (v16 <= 14) {
      v18 = (int)v2 + 2;
      v17 += ((unsigned int)*(_BYTE *)v2 << (unsigned __int8)(v16 & 0x1f)) + ((unsigned int)*(_BYTE *)(v2 + 1) << (unsigned __int8)(v16 + 8 & 0x1f));
      v16 += 16;
      v2 = v18;
    }
    v19 = v12 + ((int)v14 & (int)v17) * 4;
    v20 = *(_BYTE *)(v19 + 1);
    v16 -= (unsigned int)v20;
    v17 >>= (unsigned __int8)(v20 & 0x1f);
    while (*(_BYTE *)v19 != 0) {
      v21 = *(_BYTE *)v19;
      if ((unsigned __int8)(v21 & 0x10) != 0) {
        v22 = *(_WORD *)(v19 + 2);
        v23 = (unsigned __int8)(v21 & 0xf);
        v24 = v23;
        if (v23 != 0) {
          if (v24 > v16) {
            v17 += (unsigned int)*(_BYTE *)v18 << (unsigned __int8)(v16 & 0x1f);
            v16 += 8;
            v18++;
          }
          v25 = (unsigned __int8)(v21 & 0xf);
          v16 -= v24;
          v22 += (1 << v25) - 1 & v17;
          v17 >>= v25;
        }
        if (v16 <= 14) {
          v17 += ((unsigned int)*(_BYTE *)v18 << (unsigned __int8)(v16 & 0x1f)) + ((unsigned int)*(_BYTE *)(v18 + 1) << (unsigned __int8)(v16 + 8 & 0x1f));
          v16 += 16;
          v18 += 2;
        }
        v26 = v13 + ((int)v15 & (int)v17) * 4;
        v27 = *(_BYTE *)(v26 + 1);
        v28 = v17 >> (unsigned __int8)(v27 & 0x1f);
        v16 -= (unsigned int)v27;
        v29 = *(_BYTE *)v26;
        if ((unsigned __int8)(v29 & 0x10) == 0) {
          while ((unsigned __int8)(*(_BYTE *)v26 & 0x40) == 0) {
            v26 = v13 + (((1 << (unsigned __int8)(*(_BYTE *)v26 & 0x1f)) - 1 & (int)v28) + (int)*(_WORD *)(v26 + 2)) * 4;
            v30 = *(_BYTE *)(v26 + 1);
            v28 >>= (unsigned __int8)(v30 & 0x1f);
            v16 -= (unsigned int)v30;
            v29 = *(_BYTE *)v26;
            if ((unsigned __int8)(v29 & 0x10) != 0) {
              goto LABEL_408925;
            }
          }
          *(int *)(a1 + 24) = (int)"invalid distance code";
          *(int *)(v1 + 4) = 16209;
          v2 = v18;
          v17 = v28;
          goto LABEL_408ae9;
        }
LABEL_408925:
        v31 = *(_WORD *)(v26 + 2);
        v32 = (unsigned __int8)(v29 & 0xf);
        if (v32 > v16) {
          v33 = v18 + 1;
          v34 = v16 + 8;
          v28 += (unsigned int)*(_BYTE *)v18 << (unsigned __int8)(v16 & 0x1f);
          if (v32 <= v34) {
            v16 = v34;
            v18 = v33;
          }
          else {
            // never ran
            v16 += 16;
            v28 += (unsigned int)*(_BYTE *)v33 << (unsigned __int8)(v34 & 0x1f);
            v18 += 2;
          }
        }
        v16 -= v32;
        v35 = (unsigned __int8)(v29 & 0xf);
        v17 = v28 >> v35;
        v36 = (unsigned int)v31 + ((1 << v35) - 1 & v28);
        v37 = v3 - (unsigned int)v7;
        if (v36 <= v37) {
          v38 = v3 - v36;
          while (true) {
            v39 = v38 + 3;
            *(_BYTE *)v3 = *(_BYTE *)v38;
            v22 -= 3;
            *(_BYTE *)(v3 + 1) = *(_BYTE *)(v38 + 1);
            *(_BYTE *)(v3 + 2) = *(_BYTE *)(v38 + 2);
            v40 = (int)v3 + 3;
            if (v22 <= 2) {
              break;
            }
            v38 = v39;
            v3 = v40;
          }
          if (v22 != 0) {
            *(_BYTE *)v40 = *(_BYTE *)v39;
            v41 = (int)v3 + 4;
            if (v22 == 1) {
              v2 = v18;
              v3 = v41;
              goto LABEL_408ad5;
            }
            *(_BYTE *)v41 = *(_BYTE *)(v38 + 4);
            v2 = v18;
            v3 += 5;
            goto LABEL_408ad5;
          }
        }
        else {
          v42 = v36 - v37;
          if (v42 > v9 && *(int *)(v1 + 7108) != 0) {
            *(int *)(a1 + 24) = (int)"invalid distance too far back";
            *(int *)(v1 + 4) = 16209;
            v2 = v18;
            goto LABEL_408ae9;
          }
          v43 = v11 - (int)v42;
          if (v10 != 0) {
            v44 = v43 + (int)v10;
            if (v42 <= v10) {
              if (v22 <= v42) {
                goto LABEL_408a28;
              }
              v45 = v42;
              while (true) {
                *(_BYTE *)v3 = *(_BYTE *)v44;
                v3++;
                v45--;
                v44++;
                if (v45 == 0) {
                  v22 -= v42;
                  break;
                }
              }
            }
            else {
              v44 += v8;
              v46 = v42 - v10;
              if (v22 <= v46) {
                goto LABEL_408a28;
              }
              v22 -= v46;
              v47 = v44 - (int)v3;
              while (true) {
                *(_BYTE *)v3 = *(_BYTE *)(v47 + v3);
                v48 = (int)v3 + 1;
                v46--;
                if (v46 == 0) {
                  break;
                }
                v3 = v48;
              }
              if (v22 <= v10) {
                v44 = v11;
                v3 = v48;
                goto LABEL_408a28;
              }
              v49 = 0;
              while (true) {
                // never ran
                if (v49 >= v10) {
                  v3 += v49 + 1;
                  v22 -= v10;
                  break;
                }
                *(_BYTE *)(v3 + v49 + 1) = *(_BYTE *)(v11 + v49);
                v49++;
              }
            }
          }
          else {
            v44 = v8 + v43;
            if (v22 <= v42) {
              goto LABEL_408a28;
            }
            v50 = v42;
            while (true) {
              *(_BYTE *)v3 = *(_BYTE *)v44;
              v3++;
              v50--;
              v44++;
              if (v50 == 0) {
                v22 -= v42;
                break;
              }
            }
          }
          v44 = v3 - v36;
LABEL_408a28:
          if (v22 >= 3) {
            v51 = (v22 - 3) / 3 + 1;
            while (true) {
              v22 -= 3;
              *(_BYTE *)v3 = *(_BYTE *)v44;
              *(_BYTE *)(v3 + 1) = *(_BYTE *)(v44 + 1);
              v52 = v44 + 3;
              *(_BYTE *)(v3 + 2) = *(_BYTE *)(v44 + 2);
              v3 += 3;
              v51--;
              v44 = v52;
              if (v51 == 0) {
                v44 = v52;
                break;
              }
            }
          }
          if (v22 != 0) {
            *(_BYTE *)v3 = *(_BYTE *)v44;
            v53 = (int)v3 + 1;
            if (v22 != 1) {
              *(_BYTE *)v53 = *(_BYTE *)(v44 + 1);
              v53 = v3 + 2;
            }
            v2 = v18;
            v3 = v53;
            goto LABEL_408ad5;
          }
          v40 = v3;
        }
        v2 = v18;
        v3 = v40;
        goto LABEL_408ad5;
      }
      if ((unsigned __int8)(v21 & 0x40) != 0) {
        goto LABEL_408b32;
      }
      v19 = v12 + (((1 << (unsigned __int8)(v21 & 0x1f)) - 1 & (int)v17) + (int)*(_WORD *)(v19 + 2)) * 4;
      v54 = *(_BYTE *)(v19 + 1);
      v2 = v18;
      v16 -= (unsigned int)v54;
      v17 >>= (unsigned __int8)(v54 & 0x1f);
    }
    *(_BYTE *)v3 = *(_BYTE *)(v19 + 2);
    v3++;
LABEL_408ad5:
    if (v4 > v2 && v6 > v3) {
      continue;
    }
LABEL_408ae9:
LABEL_408aee:
    *(_DWORD *)(a1 + 12) = v3;
    v55 = (int)v2 - (int)(v16 >> 3);
    *(int *)a1 = v55;
    *(int *)(a1 + 4) = v4 - v55 + 5;
    *(int *)(a1 + 16) = v6 - v3 + 257;
    *(int *)(v1 + 64) = v16 & 7;
    *(int *)(v1 + 60) = (1 << (unsigned __int8)(v16 & 7)) - 1 & v17;
    return CONCAT44((unsigned int)v55,(unsigned int)v1);
  }
LABEL_408b32:
  if ((unsigned __int8)(v21 & 0x20) == 0) {
    *(int *)(a1 + 24) = (int)"invalid literal/length code";
    *(int *)(v1 + 4) = 16209;
    v2 = v18;
    goto LABEL_408aee;
  }
  *(int *)(v1 + 4) = 16191;
  v2 = v18;
  goto LABEL_408aee;
}

// 0x8ba0 not written: it jumps to an address that is computed


int __cdecl sub_40a480(int a1)
{
  int v1;
  int v2;
  int v3;
  int v4;
  int v5;
  int v6;
  int v7;

  if (a1 == 0 || (*(int *)(a1 + 32) == 0 || *(int *)(a1 + 36) == 0)) {
    // never ran
    return -2;
  }
  v1 = *(int *)(a1 + 28);
  if (v1 == 0 || (*(int *)v1 != a1 || *(_DWORD *)(v1 + 4) - 16180 > 31)) {
    // never ran
    return -2;
  }
  v2 = *(int *)(*(int *)(a1 + 28) + 56);
  if (v2 != 0) {
    v3 = *(int *)(a1 + 36);
    v4 = *(int *)(a1 + 40);
    _guard_check_icall_nop();
    (*(code *)v3)(v4, v2);
  }
  v5 = *(int *)(a1 + 28);
  v6 = *(int *)(a1 + 36);
  v7 = *(int *)(a1 + 40);
  _guard_check_icall_nop();
  (*(code *)v6)(v7, v5);
  *(int *)(a1 + 28) = 0;
  return 0;
}


int __cdecl sub_40a500(int a1, int a2, int a3, int a4)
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

  if (a3 == 0 || (*(_BYTE *)a3 != '1' || a4 != 56)) {
    // never ran
    return -6;
  }
  if (a1 == 0) {
    // never ran
    return -2;
  }
  v1 = *(int *)(a1 + 32);
  *(int *)(a1 + 24) = 0;
  if (v1 != 0) {
    // never ran
    v2 = *(int *)(a1 + 40);
  }
  else {
    *(int *)(a1 + 40) = v1;
    *(int *)(a1 + 32) = (int)sub_40ae60;
    v2 = 0;
    v1 = (int)sub_40ae60;
  }
  if (*(int *)(a1 + 36) == 0) {
    *(int *)(a1 + 36) = (int)sub_40ae80;
  }
  _guard_check_icall_nop();
  v3 = (int)(*(code *)v1)(v2, 1, 7120);
  if (v3 == 0) {
    // never ran
    return -4;
  }
  *(int *)(a1 + 28) = v3;
  *(int *)v3 = a1;
  *(int *)(v3 + 56) = 0;
  *(int *)(v3 + 4) = 16180;
  if (*(int *)(a1 + 32) != 0 && *(int *)(a1 + 36) != 0) {
    v4 = *(int *)(a1 + 28);
    if (v4 != 0 && (*(int *)v4 == a1 && *(_DWORD *)(v4 + 4) - 16180 <= 31)) {
      v5 = *(int *)(a1 + 28);
      if (a2 > -1) {
        v6 = (int)((unsigned int)a2 >> 4) + 5;
        if (a2 <= 47) {
          a2 &= 15;
        }
      }
      else {
        // never ran
        if (a2 < -15) {
          goto LABEL_40a657;
        }
        a2 = -a2;
        v6 = 0;
      }
      if (a2 == 0 || a2 > 7 && a2 < 16) {
        v7 = *(int *)(v5 + 56);
        if (v7 != 0 && *(int *)(v5 + 40) != a2) {
          // never ran
          v8 = *(int *)(a1 + 36);
          v9 = *(int *)(a1 + 40);
          _guard_check_icall_nop();
          (*(code *)v8)(v9, v7);
          *(int *)(v5 + 56) = 0;
        }
        *(int *)(v5 + 12) = v6;
        *(int *)(v5 + 40) = a2;
        v10 = sub_40a6b0(a1);
        if (v10 == 0) {
          return v10;
        }
        goto LABEL_40a65c;
      }
    }
  }
LABEL_40a657:
  v10 = -2;
LABEL_40a65c:
  v11 = *(int *)(a1 + 36);
  v12 = *(int *)(a1 + 40);
  _guard_check_icall_nop();
  (*(code *)v11)(v12, v3);
  *(int *)(a1 + 28) = 0;
  return v10;
}


int __cdecl sub_40a690(int a1, int a2, int a3)
{

  return sub_40a500(a1, 15, a2, a3);
}


int __cdecl sub_40a6b0(int a1)
{
  int v1;
  int v2;
  int v3;
  int v4;
  unsigned int v5;
  int v6;

  if (a1 == 0 || (*(int *)(a1 + 32) == 0 || *(int *)(a1 + 36) == 0)) {
    // never ran
    return -2;
  }
  v1 = *(int *)(a1 + 28);
  if (v1 == 0 || (*(int *)v1 != a1 || *(_DWORD *)(v1 + 4) - 16180 > 31)) {
    // never ran
    return -2;
  }
  v2 = *(int *)(a1 + 28);
  *(int *)(v2 + 44) = 0;
  *(int *)(v2 + 48) = 0;
  *(int *)(v2 + 52) = 0;
  if (*(int *)(a1 + 32) == 0 || *(int *)(a1 + 36) == 0) {
    // never ran
    return -2;
  }
  v3 = *(int *)(a1 + 28);
  if (v3 == 0 || (*(int *)v3 != a1 || *(_DWORD *)(v3 + 4) - 16180 > 31)) {
    // never ran
    return -2;
  }
  v4 = *(int *)(a1 + 28);
  *(int *)(v4 + 32) = 0;
  *(int *)(a1 + 20) = 0;
  *(int *)(a1 + 8) = 0;
  *(int *)(a1 + 24) = 0;
  v5 = *(_DWORD *)(v4 + 12);
  if (v5 != 0) {
    *(int *)(a1 + 48) = v5 & 1;
  }
  v6 = v4 + 1332;
  *(int *)(v4 + 4) = 16180;
  *(int *)(v4 + 112) = v6;
  *(int *)(v4 + 84) = v6;
  *(int *)(v4 + 80) = v6;
  *(int *)(v4 + 8) = 0;
  *(int *)(v4 + 16) = 0;
  *(int *)(v4 + 20) = -1;
  *(int *)(v4 + 24) = 32768;
  *(int *)(v4 + 36) = 0;
  *(int *)(v4 + 60) = 0;
  *(int *)(v4 + 64) = 0;
  *(int *)(v4 + 7108) = 1;
  *(int *)(v4 + 7112) = -1;
  return 0;
}


int __cdecl sub_40a7e0(int a1, int a2, unsigned int a3)
{
  int v1;
  int v2;
  int v3;
  int v4;
  int v5;
  unsigned int v6;
  int v7;
  unsigned int v8;
  int v9;
  int v10;
  int v11;
  unsigned int v12;
  unsigned int v13;

  v1 = *(int *)(a1 + 28);
  v2 = *(int *)(v1 + 56);
  if (v2 == 0) {
    v3 = *(int *)(v1 + 40);
    v4 = *(int *)(a1 + 40);
    v5 = *(int *)(a1 + 32);
    _guard_check_icall_nop();
    v2 = (int)(*(code *)v5)(v4, 1 << (unsigned __int8)(v3 & 0x1f), 1);
    *(int *)(v1 + 56) = v2;
    if (v2 == 0) {
      // never ran
      return 1;
    }
  }
  v6 = *(_DWORD *)(v1 + 44);
  if (v6 == 0) {
    v6 = 1 << (unsigned __int8)(*(int *)(v1 + 40) & 0x1f);
    *(int *)(v1 + 52) = 0;
    *(__int64 *)(v1 + 44) = v6;
  }
  if (a3 < v6) {
    v7 = *(int *)(v1 + 52);
    v8 = v6 - (unsigned int)v7;
    v9 = (int)min(a3, v8);
    memcpy(v7 + v2, a2 - a3, v9);
    v10 = (int)a3 - v9;
    if (v10 == 0) {
      v11 = *(int *)(v1 + 52) + v9;
      *(int *)(v1 + 52) = v11;
      v12 = *(_DWORD *)(v1 + 44);
      if (v11 == v12) {
        *(int *)(v1 + 52) = 0;
      }
      v13 = *(_DWORD *)(v1 + 48);
      if (v12 <= v13) {
        return 0;
      }
      *(int *)(v1 + 48) = v13 + v9;
      return 0;
    }
    memcpy(*(int *)(v1 + 56), a2 - v10, v10);
    *(int *)(v1 + 52) = v10;
    *(int *)(v1 + 48) = *(int *)(v1 + 44);
    return 0;
  }
  memcpy(v2, a2 - v6, v6);
  *(__int64 *)(v1 + 48) = *(_DWORD *)(v1 + 44);
  return 0;
}

// 0xa8e0 not written: an address of the stack that was not seen as such: -36

// 0xb560 not written: a function that opens the stack and does not come back after its call


int __cdecl sub_40b9b4(void)
{

  return (int)&byte_43aff8;
}


int __cdecl sub_40bb4b(void)
{

  return SetUnhandledExceptionFilter(__scrt_unhandled_exception_filter);
}


int __cdecl sub_414b04(int a1, int a2)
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
  int var_38 [13];

  if (a2 != 0) {
    memset(var_38, 0, 48);
    rep_movsd(a2, var_38, 48);
    if (a1 != 0) {
      v1 = CreateFileW(a1, 128, 7, 0, 3, 33554432, 0);
      var_38[12] = v1;
      if (v1 == -1) {
        v2 = common_stat_handle_file_not_opened(a1, a2);
        if ((unsigned __int8)v2 == 0) {
          memset(var_38, 0, 48);
          rep_movsd(a2, var_38, 48);
          v3 = -1;
          return v3;
        }
      }
      else {
        v4 = common_stat_handle_file_opened(a1,-1, v1, a2);
        if ((unsigned __int8)v4 == 0) {
          // never ran
          memset(var_38, 0, 48);
          v5 = var_38[12];
          rep_movsd(a2, var_38, 48);
          CloseHandle(v5);
          v3 = -1;
          return v3;
        }
        CloseHandle(v1);
      }
      v3 = 0;
      return v3;
    }
    v6 = __doserrno();
    *(int *)v6 = 0;
    v7 = _errno();
    *(int *)v7 = 22;
    _invalid_parameter_noinfo();
    v3 = -1;
    return v3;
  }
  v8 = __doserrno();
  *(int *)v8 = 0;
  v9 = _errno();
  *(int *)v9 = 22;
  _invalid_parameter_noinfo();
  return -1;
}


int __cdecl sub_417ca7(void)
{
  int v1;
  int v2;

  v1 = dword_43b2d4;
  if (v1 != 0) {
    return v1;
  }
  v2 = common_get_or_create_environment_nolock_17808();
  dword_43b2d4 = v2;
  return v2;
}


int __cdecl sub_4181af(void)
{

  return (int)&byte_43b2f4;
}


int __cdecl sub_401040(int a1, int a2, int a3)
{
  int v1;
  int v2;
  int v3;
  unsigned int v4;
  int v5;
  int v6;
  unsigned int v7;
  unsigned int v8;
  int v9;
  int v10;
  int v11;
  int v12;
  int v13;
  int v14;
  int v15;

  v1 = sub_403760(a1,"rb");
  if (v1 != 0) {
    // never ran
    v2 = _fseeki64();
    if (v2 > -1) {
      v3 = malloc(*(int *)(a2 + 12));
      if (v3 != 0) {
        if (*(_BYTE *)(a2 + 16) != 1) {
          v4 = *(_DWORD *)(a2 + 12);
          v5 = 0;
          v6 = v3;
          while (v4 != 0) {
            if (v5 != 0 || v4 > 8192) {
              v7 = v4;
              goto LABEL_40114e;
            }
            v8 = v4;
            v7 = v4;
LABEL_401157:
            v9 = fread(v6, v8, 1, v1);
            if (v9 == 0) {
              v10 = _errno();
              sub_401ee0("fread",*(int *)v10,"Failed to extract %s: failed to read data chunk!\n", a2 + 18, 0);
              v11 = -1;
              goto LABEL_4011af;
            }
            v4 = v7 - v8;
            v5 -= v7 < v8;
            v6 += (int)v8;
            if (v5 == 0) {
              continue;
            }
            v7 = v4;
LABEL_40114e:
            v8 = 8192;
            goto LABEL_401157;
          }
          v11 = 0;
        }
        else {
          v11 = sub_401200(v1, a2, 0, v3);
        }
LABEL_4011af:
        if (v11 != 0) {
          free(v3);
          v3 = 0;
        }
      }
      else {
        v12 = *(int *)(a2 + 12);
        v13 = _errno();
        sub_401ee0("malloc",*(int *)v13,"Failed to extract %s: failed to allocate data buffer (%u bytes)!\n", a2 + 18, v12);
      }
    }
    else {
      v14 = _errno();
      sub_401ee0("fseek",*(int *)v14,"Failed to extract %s: failed to seek to the entry's data!\n", a2 + 18, 0);
      v3 = 0;
    }
    fclose(v1);
    if (v3 == 0) {
      v15 = -1;
    }
    else {
      v15 = sub_403870(v3, a3);
    }
    free(v3);
    return v15;
  }
  sub_401d90("Failed to extract %s: failed to open archive file!\n", a2 + 18, 0, 0);
  free(0);
  return -1;
}


int __cdecl sub_401450(int a1, int a2)
{
  int v1;
  int v2;
  int v3;
  int v4;
  unsigned int v5;
  int v6;
  unsigned int v7;
  unsigned int v8;
  int v9;
  int v10;
  int v11;
  int v12;
  int v13;
  int v14;

  v1 = sub_403760(a1,"rb");
  if (v1 != 0) {
    // never ran
    v2 = _fseeki64();
    if (v2 > -1) {
      v3 = malloc(*(int *)(a2 + 12));
      if (v3 != 0) {
        if (*(_BYTE *)(a2 + 16) != 1) {
          v4 = 0;
          v5 = *(int *)(a2 + 12);
          v6 = v3;
          while (v5 != 0) {
            if (v4 != 0 || v5 > 8192) {
              v7 = v5;
              goto LABEL_401560;
            }
            v8 = v5;
            v7 = v5;
LABEL_401569:
            v9 = fread(v6, v8, 1, v1);
            if (v9 == 0) {
              v10 = _errno();
              sub_401ee0("fread",*(int *)v10,"Failed to extract %s: failed to read data chunk!\n", a2 + 18, 0);
              v11 = -1;
              goto LABEL_4015b7;
            }
            v5 = v7 - v8;
            v4 -= v7 < v8;
            v6 += (int)v8;
            if (v4 == 0) {
              continue;
            }
            v7 = v5;
LABEL_401560:
            v8 = 8192;
            goto LABEL_401569;
          }
          v11 = 0;
        }
        else {
          v11 = sub_401200(v1, a2, 0, v3);
        }
LABEL_4015b7:
        if (v11 != 0) {
          free(v3);
          v3 = 0;
        }
        fclose(v1);
        return v3;
      }
      v12 = *(int *)(a2 + 12);
      v13 = _errno();
      sub_401ee0("malloc",*(int *)v13,"Failed to extract %s: failed to allocate data buffer (%u bytes)!\n", a2 + 18, v12);
      fclose(v1);
      return 0;
    }
    v14 = _errno();
    sub_401ee0("fseek",*(int *)v14,"Failed to extract %s: failed to seek to the entry's data!\n", a2 + 18, 0);
    fclose(v1);
    return 0;
  }
  sub_401d90("Failed to extract %s: failed to open archive file!\n", a2 + 18, 0, 0);
  return 0;
}


int __cdecl sub_401820(int a1, int a2)
{
  unsigned int v1;
  char v2;
  int v3;
  int v4;
  int v5;
  unsigned __int8 v6;
  unsigned __int8 v7;
  unsigned __int8 v8;
  unsigned __int8 v9;
  unsigned __int8 v10;

  for (v1 = *(_DWORD *)(a1 + 4104); v1 < *(_DWORD *)(a1 + 4108); v1 += *(int *)v1) {
    // never ran
    v2 = *(char *)(v1 + 17);
    if ((unsigned int)v2 >= 90 && (unsigned int)v2 <= 120) {
      switch(v2) {
      case 'Z':
      case 'b':
      case 'd':
      case 'n':
      case 'x':
        v3 = _stricmp(v1 + 18, a2);
        goto LABEL_401899;
      }
    }
    v4 = v1 + 18;
    v5 = a2;
    while (true) {
      v6 = *(_BYTE *)v4;
      v7 = *(_BYTE *)v5;
      if (v6 != v7) {
        break;
      }
      if (*(_BYTE *)v4 != 0) {
        v8 = *(_BYTE *)(v4 + 1);
        v9 = *(_BYTE *)(v5 + 1);
        if (v8 != v9) {
          v10 = v8 < v9;
          goto LABEL_401894;
        }
        v4 += 2;
        v5 += 2;
        if (v8 != 0) {
          continue;
        }
      }
      return v1;
    }
    v10 = v6 < v7;
LABEL_401894:
    v3 = -(unsigned int)v10 | 1;
LABEL_401899:
    if (v3 == 0) {
      return v1;
    }
  }
  return 0;
}


void __cdecl sub_4018e0(int a1)
{
  int v1;

  v1 = *(int *)a1;
  *(int *)a1 = 0;
  if (v1 == 0) {
    // never ran
    return;
  }
  free(*(int *)(v1 + 4104));
  free(v1);
  return;
}


int __cdecl sub_401c60(int a1)
{
  int v1;
  int v2;
  int v3;
  _BYTE var_2004 [8192];

  v1 = sub_407fb0(a1, var_2004, 4096);
  if (v1 == 0) {
    // never ran
    v2 = __acrt_iob_func(2);
    return sub_401d30(v2,"%s [ANSI fallback]");
  }
  v3 = __acrt_iob_func(2);
  return sub_401d60(v3,&byte_429824);
}


int __cdecl sub_401d30(int a1, int a2)
{
  int v1;

  v1 = sub_401030();
  return __stdio_common_vfprintf(*(int *)v1,*(int *)(v1 + 4), a1, a2, 0);
}


int __cdecl sub_401d60(int a1, int a2)
{
  int v1;

  v1 = sub_401030();
  return __stdio_common_vfwprintf(*(int *)v1,*(int *)(v1 + 4), a1, a2, 0);
}


int __cdecl sub_401d90(unsigned int a1, int a2, int a3, int a4)
{
  int v1;
  int v2;
  int v3;
  int v4;
  int v5;
  _BYTE var_1030 [4140];
  int auStack_res8 [3];

  auStack_res8[0] = a2;
  auStack_res8[1] = a3;
  auStack_res8[2] = a4;
  *(int *)((int)var_1030 + 0x1c) = (int)"ERROR";
  v1 = GetCurrentProcessId();
  *(int *)((int)var_1030 + 0x18) = v1;
  *(int *)((int)var_1030 + 0x14) = (int)"[PYI-%d:%s] ";
  *(int *)((int)var_1030 + 0x10) = 4096;
  v2 = (int)var_1030 + 0x2c;
  *(int *)((int)var_1030 + 0xc) = v2;
  v3 = sub_401c20(v2, 4096,"[PYI-%d:%s] ");
  if (v3 < 0) {
    // never ran
    v4 = 4096;
  }
  else {
    // never ran
    v4 = v3 - 4097 > -1 ? 0 : 4096 - v3;
    v2 = (int)var_1030 + v3 + 44;
  }
  *(int *)((int)var_1030 + 0x1c) = (int)auStack_res8;
  *(__int64 *)((int)var_1030 + 0x14) = a1;
  *(int *)((int)var_1030 + 0x10) = v4;
  *(int *)((int)var_1030 + 0xc) = v2;
  v5 = sub_401030();
  *(__int64 *)((int)var_1030 + 4) = *(__int64 *)v5 | 2;
  __stdio_common_vsprintf(*(int *)((int)var_1030 + 4),*(int *)((int)var_1030 + 8),*(int *)((int)var_1030 + 0xc),*(int *)((int)var_1030 + 0x10),*(int *)((int)var_1030 + 0x14),*(int *)((int)var_1030 + 0x18));
  *(int *)var_1030 = (int)var_1030 + 0x2c;
  return sub_401c60((int)var_1030 + 0x2c);
}


int __cdecl sub_401e30(unsigned int a1, int a2, int a3)
{
  int v1;
  int v2;
  int v3;
  int v4;
  int v5;
  int v6;
  _BYTE var_202C [8232];
  int auStack_res8 [2];

  auStack_res8[0] = a2;
  auStack_res8[1] = a3;
  *(int *)((int)var_202C + 0x18) = (int)&byte_429860;
  v1 = GetCurrentProcessId();
  *(int *)((int)var_202C + 0x14) = v1;
  *(int *)((int)var_202C + 0x10) = (int)&byte_429790;
  *(int *)((int)var_202C + 0xc) = 4096;
  v2 = (int)var_202C + 0x28;
  *(int *)((int)var_202C + 8) = v2;
  v3 = sub_401cf0(v2, 4096,&byte_429790);
  if (v3 < 0) {
    // never ran
    v4 = 4096;
  }
  else {
    // never ran
    v4 = v3 - 4097 > -1 ? 0 : 4096 - v3;
    v2 = (int)var_202C + v3 * 2 + 40;
  }
  *(int *)((int)var_202C + 0x18) = (int)auStack_res8;
  *(__int64 *)((int)var_202C + 0x10) = a1;
  *(int *)((int)var_202C + 0xc) = v4;
  *(int *)((int)var_202C + 8) = v2;
  v5 = sub_401030();
  *(__int64 *)var_202C = *(__int64 *)v5 | 1;
  __stdio_common_vswprintf(*(int *)var_202C,*(int *)((int)var_202C + 4),*(int *)((int)var_202C + 8),*(int *)((int)var_202C + 0xc),*(int *)((int)var_202C + 0x10),*(int *)((int)var_202C + 0x14));
  *(int *)((int)var_202C + 0x18) = (int)var_202C + 0x28;
  *(int *)((int)var_202C + 0x14) = (int)&byte_429824;
  *(int *)((int)var_202C + 0x10) = 2;
  v6 = __acrt_iob_func(2);
  *(int *)((int)var_202C + 0x10) = v6;
  return sub_401d60(v6,*(int *)((int)var_202C + 0x14));
}


int __cdecl sub_401ee0(int a1, int a2, unsigned int a3, int a4, int a5)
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
  _BYTE var_1030 [4140];
  int auStack_res10 [2];

  auStack_res10[0] = a4;
  auStack_res10[1] = a5;
  v1 = GetCurrentProcessId();
  *(int *)((int)var_1030 + 0x18) = v1;
  *(int *)((int)var_1030 + 0x14) = (int)"[PYI-%d:ERROR] ";
  *(int *)((int)var_1030 + 0x10) = 4096;
  v2 = (int)var_1030 + 0x2c;
  *(int *)((int)var_1030 + 0xc) = v2;
  v3 = sub_401c20(v2, 4096,"[PYI-%d:ERROR] ");
  if (v3 < 0) {
    // never ran
    v4 = 4096;
  }
  else {
    // never ran
    v4 = v3 - 4097 > -1 ? 0 : 4096 - v3;
    v2 = (int)var_1030 + v3 + 44;
  }
  *(int *)((int)var_1030 + 0x18) = (int)auStack_res10;
  *(__int64 *)((int)var_1030 + 0x10) = a3;
  *(int *)((int)var_1030 + 0xc) = v4;
  *(int *)((int)var_1030 + 8) = v2;
  v5 = sub_401030();
  *(__int64 *)var_1030 = *(__int64 *)v5 | 2;
  v6 = __stdio_common_vsprintf(*(int *)var_1030,*(int *)((int)var_1030 + 4),*(int *)((int)var_1030 + 8),*(int *)((int)var_1030 + 0xc),*(int *)((int)var_1030 + 0x10),*(int *)((int)var_1030 + 0x14));
  v7 = v6 < 0 ? -1 : v6;
  if (v7 >= 0) {
    // never ran
    v8 = v4 - v7;
    v4 = max(v8, 0);
    v2 += v7;
  }
  *(int *)((int)var_1030 + 0x18) = a2;
  v9 = strerror(a2);
  *(int *)((int)var_1030 + 0x14) = v9;
  *(int *)((int)var_1030 + 0x10) = a1;
  *(int *)((int)var_1030 + 0xc) = (int)"%s: %s\n";
  *(int *)((int)var_1030 + 8) = v4;
  *(int *)((int)var_1030 + 4) = v2;
  sub_401c20(v2, v4,"%s: %s\n");
  *(int *)var_1030 = (int)var_1030 + 0x2c;
  return sub_401c60((int)var_1030 + 0x2c);
}


int __cdecl sub_401fc0(unsigned int a1, int a2)
{
  int v1;
  int v2;
  int v3;
  int v4;
  int v5;
  _BYTE var_1030 [4140];
  int local_res8;

  local_res8 = a2;
  *(int *)((int)var_1030 + 0x1c) = (int)"WARNING";
  v1 = GetCurrentProcessId();
  *(int *)((int)var_1030 + 0x18) = v1;
  *(int *)((int)var_1030 + 0x14) = (int)"[PYI-%d:%s] ";
  *(int *)((int)var_1030 + 0x10) = 4096;
  v2 = (int)var_1030 + 0x2c;
  *(int *)((int)var_1030 + 0xc) = v2;
  v3 = sub_401c20(v2, 4096,"[PYI-%d:%s] ");
  if (v3 < 0) {
    // never ran
    v4 = 4096;
  }
  else {
    // never ran
    v4 = v3 - 4097 > -1 ? 0 : 4096 - v3;
    v2 = (int)var_1030 + v3 + 44;
  }
  *(int *)((int)var_1030 + 0x1c) = (int)&local_res8;
  *(__int64 *)((int)var_1030 + 0x14) = a1;
  *(int *)((int)var_1030 + 0x10) = v4;
  *(int *)((int)var_1030 + 0xc) = v2;
  v5 = sub_401030();
  *(__int64 *)((int)var_1030 + 4) = *(__int64 *)v5 | 2;
  __stdio_common_vsprintf(*(int *)((int)var_1030 + 4),*(int *)((int)var_1030 + 8),*(int *)((int)var_1030 + 0xc),*(int *)((int)var_1030 + 0x10),*(int *)((int)var_1030 + 0x14),*(int *)((int)var_1030 + 0x18));
  *(int *)var_1030 = (int)var_1030 + 0x2c;
  return sub_401c60((int)var_1030 + 0x2c);
}


int __cdecl sub_402110(int a1, int a2, unsigned int a3, int a4)
{
  int v1;
  int v2;
  int v3;
  unsigned int v4;
  int v5;
  int v6;
  int v7;
  int v8;
  int v9;
  int v10;
  int v11;
  int v12;
  _BYTE var_2030 [8236];
  int local_res10;

  local_res10 = a4;
  v1 = GetCurrentProcessId();
  *(int *)((int)var_2030 + 0x18) = v1;
  *(int *)((int)var_2030 + 0x14) = (int)&byte_4297c4;
  *(int *)((int)var_2030 + 0x10) = 4096;
  v2 = (int)var_2030 + 0x2c;
  *(int *)((int)var_2030 + 0xc) = v2;
  v3 = sub_401cf0(v2, 4096,&byte_4297c4);
  if (v3 < 0) {
    // never ran
    v4 = 4096;
  }
  else {
    // never ran
    v4 = v3 - 4097 > -1 ? 0 : 4096 - v3;
    v2 = (int)var_2030 + v3 * 2 + 44;
  }
  *(int *)((int)var_2030 + 0x18) = (int)&local_res10;
  *(__int64 *)((int)var_2030 + 0x10) = a3;
  *(_DWORD *)((int)var_2030 + 0xc) = v4;
  *(int *)((int)var_2030 + 8) = v2;
  v5 = sub_401030();
  *(__int64 *)var_2030 = *(__int64 *)v5 | 1;
  v6 = __stdio_common_vswprintf(*(int *)var_2030,*(int *)((int)var_2030 + 4),*(int *)((int)var_2030 + 8),*(int *)((int)var_2030 + 0xc),*(int *)((int)var_2030 + 0x10),*(int *)((int)var_2030 + 0x14));
  v7 = v6 < 0 ? -1 : v6;
  if (v7 >= 0) {
    // never ran
    v8 = (int)v4 - v7;
    v4 = max(v8, 0);
    v2 += v7 * 2;
  }
  *(int *)((int)var_2030 + 0x18) = a1;
  *(int *)((int)var_2030 + 0x14) = (int)&byte_4297e4;
  *(_DWORD *)((int)var_2030 + 0x10) = v4;
  *(int *)((int)var_2030 + 0xc) = v2;
  v9 = sub_401cf0(v2, v4,&byte_4297e4);
  if (v9 >= 0) {
    // never ran
    v10 = (int)v4 - v9;
    v4 = max(v10, 0);
    v2 += v9 * 2;
  }
  *(__int64 *)((int)var_2030 + 0x14) = v4;
  *(int *)((int)var_2030 + 0x10) = v2;
  *(int *)((int)var_2030 + 0xc) = 1024;
  *(int *)((int)var_2030 + 8) = a2;
  *(int *)((int)var_2030 + 4) = 0;
  *(int *)var_2030 = 4096;
  v11 = FormatMessageW(4096, 0, a2, 1024, v2,*(int *)((int)var_2030 + 0x14),*(int *)((int)var_2030 + 0x18));
  if (v11 == 0) {
    // never ran
    *(int *)((int)var_2030 + 0x18) = (int)&byte_4297f0;
    *(_DWORD *)((int)var_2030 + 0x14) = v4;
    *(int *)((int)var_2030 + 0x10) = v2;
    sub_401cf0(v2, v4,&byte_4297f0);
  }
  *(int *)((int)var_2030 + 0x18) = (int)var_2030 + 0x2c;
  *(int *)((int)var_2030 + 0x14) = (int)&byte_429824;
  *(int *)((int)var_2030 + 0x10) = 2;
  v12 = __acrt_iob_func(2);
  *(int *)((int)var_2030 + 0x10) = v12;
  return sub_401d60(v12,*(int *)((int)var_2030 + 0x14));
}


int __cdecl sub_402230(int a1)
{
  int v1;
  int v2;
  int v3;
  int v4;
  int v5;
  unsigned int v6;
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
  int v21;
  _BYTE var_1004 [4096];

  v1 = dword_43abc4;
  v2 = *(int *)(a1 + 8200);
  _guard_check_icall_nop();
  v3 = (int)(*(code *)v1)("__main__");
  if (v3 != 0) {
    // never ran
    v4 = dword_43abd8;
    _guard_check_icall_nop();
    v5 = (int)(*(code *)v4)(v3);
    if (v5 != 0) {
      v6 = *(_DWORD *)(v2 + 4104);
      while (v6 < *(_DWORD *)(v2 + 4108)) {
        if (*(_BYTE *)(v6 + 17) == 's') {
          v7 = sub_401450(v2, v6);
          if (v7 == 0) {
            sub_401d90("Failed to extract script from archive!\n", 0, 0, 0);
            return -1;
          }
          v8 = (int)v6 + 18;
          v9 = sub_401c20(var_1004, 4096,"%s%c%s.py");
          if (v9 > 4095) {
            sub_401d90("Absolute path to script exceeds PYI_PATH_MAX\n", 0, 0, 0);
            return -1;
          }
          v10 = dword_43ac14;
          _guard_check_icall_nop();
          v11 = (int)(*(code *)v10)(var_1004);
          v12 = dword_43abe8;
          _guard_check_icall_nop();
          (*(code *)v12)(v3,"__file__", v11);
          v13 = dword_43ab74;
          _guard_check_icall_nop();
          (*(code *)v13)(v11);
          v14 = dword_43abd0;
          v15 = *(int *)(v6 + 12);
          _guard_check_icall_nop();
          v16 = (int)(*(code *)v14)(v7, v15);
          free(v7);
          if (v16 == 0) {
            sub_401d90("Failed to unmarshal code object for %s\n", v8, 0, 0);
            v17 = dword_43abb8;
            _guard_check_icall_nop();
            (*(code *)v17)();
            return -1;
          }
          v18 = dword_43abe8;
          _guard_check_icall_nop();
          (*(code *)v18)(v3,"_pyi_main_co", v16);
          v19 = dword_43abc0;
          _guard_check_icall_nop();
          v20 = (int)(*(code *)v19)(v16, v5, v5);
          if (v20 == 0) {
            v21 = dword_43abb8;
            _guard_check_icall_nop();
            (*(code *)v21)();
            sub_401d90("Failed to execute script '%s' due to unhandled exception!\n", v8, 0, 0);
            return 1;
          }
        }
        v6 = sub_401910(v2, v6);
      }
      return 0;
    }
    sub_401d90("Could not get __main__ module's dict.\n", 0, 0, 0);
    return -1;
  }
  sub_401d90("Could not get __main__ module.\n", 0, 0, 0);
  return -1;
}


int __cdecl sub_4024c0(int a1)
{
  int v1;
  int v2;
  int v3;
  int v4;

  v1 = sub_405350(a1);
  if (v1 != 0) {
    // never ran
    return -1;
  }
  *(_BYTE *)(a1 + 12312) = 1;
  v2 = sub_4054f0(a1);
  if (v2 != 0) {
    // never ran
    return -1;
  }
  v3 = sub_405090(a1);
  if (v3 != 0) {
    // never ran
    return -1;
  }
  v4 = sub_405210(a1);
  if (v4 != 0) {
    // never ran
    return -1;
  }
  return sub_402230(a1);
}


int __cdecl sub_402760(int a1)
{
  int v1;
  int v2;

  sub_405020(a1);
  v1 = *(int *)(a1 + 12308);
  if (v1 == 0) {
    // never ran
    return v1;
  }
  v2 = sub_407a90(v1);
  *(int *)(a1 + 12308) = 0;
  return v2;
}


int __cdecl sub_4032d0(int a1)
{
  int v1;
  int v2;
  int v3;
  int v4;
  int v5;

  v1 = a1 + 8204;
  sub_405f50(*(int *)v1);
  sub_405d40(v1);
  v2 = a1 + 8210;
  v3 = sub_4075b0(v2);
  if (v3 > -1) {
    // never ran
    v4 = 0;
  }
  else {
    // never ran
    sub_407ae0(a1);
    v5 = sub_4075b0(v2);
    if (v5 > -1) {
      v4 = 0;
    }
    else if (*(_BYTE *)(a1 + 12313) == 0) {
      sub_401fc0("Failed to remove temporary directory: %s\n", v2);
      v4 = 0;
    }
    else {
      sub_401d90("Failed to remove temporary directory: %s\n", v2, 0, 0);
      v4 = -1;
    }
  }
  sub_4018e0(a1 + 8200);
  return v4;
}


int __cdecl sub_403350(int a1, int a2)
{
  int v1;
  int v2;
  int v3;

  v1 = sub_401030();
  v2 = __stdio_common_vsprintf(*(int *)v1 | 2,*(int *)(v1 + 4), a1, 4096, a2, 0);
  v3 = v2 < 0 ? -1 : v2;
  if (v3 < 4096) {
    // never ran
    return sub_403700(a1);
  }
  return -1;
}


int __cdecl sub_4033a0(int a1, int a2, int a3, int a4, int a5)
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
  unsigned __int8 v10;
  int v11;
  int v12;
  int v13;
  _BYTE var_4004 [16384];

  sub_403690((int)var_4004 + 0x1000);
  sub_403690((int)var_4004 + 0x3000);
  if (*(int *)(a1 + 12348) == 0) {
    // never ran
    v1 = sub_403350((int)var_4004 + 0x2000,"%s%c%s%c%s");
  }
  else {
    // never ran
    v1 = sub_403350((int)var_4004 + 0x2000,"%s%c%s%c%s%c%s");
  }
  if (v1 != 1) {
    // never ran
    v2 = sub_403350(var_4004,"%s%c%s.pkg");
    if (v2 != 1) {
      v3 = sub_403350(var_4004,"%s%c%s.exe");
      if (v3 != 1) {
        v4 = sub_403350(var_4004,"%s%c%s");
        if (v4 != 1) {
          v5 = (int)"Referenced dependency archive %s not found.\n";
          goto LABEL_4035f2;
        }
      }
    }
    if (*(int *)a2 == 0) {
      v6 = 0;
    }
    else {
      for (v6 = 0; *(int *)(a2 + v6 * 4) != 0; v6++) {
        v7 = *(int *)(a2 + v6 * 4);
        v8 = v7;
        v9 = (int)var_4004;
        while (*(_BYTE *)v8 == *(_BYTE *)v9) {
          if (*(_BYTE *)v8 != 0) {
            v10 = *(_BYTE *)(v8 + 1);
            if (v10 != *(_BYTE *)(v9 + 1)) {
              break;
            }
            v8 += 2;
            v9 += 2;
            if (v10 != 0) {
              continue;
            }
          }
          if (v7 != 0) {
            goto LABEL_403588;
          }
          goto LABEL_4035e8;
        }
      }
      if (v6 >= 20) {
        sub_401d90("Maximum archive pool size reached!", 0, 0, 0);
        goto LABEL_4035e8;
      }
    }
    v7 = sub_401920(var_4004);
    if (v7 == 0) {
      sub_401d90("Failed to open archive %s!\n", var_4004, 0, 0);
      goto LABEL_4035e8;
    }
    *(int *)(a2 + v6 * 4) = v7;
LABEL_403588:
    v11 = sub_401820(v7, a4);
    if (v11 != 0) {
      v12 = sub_4015f0(v7, v11, a5);
      if (v12 > -1) {
        return 0;
      }
      sub_401d90("Failed to extract %s from referenced dependency archive %s.\n", a4, var_4004, 0);
      return -1;
    }
    sub_401d90("Dependency %s not found in the referenced dependency archive.\n", a4, var_4004, 0);
    return -1;
LABEL_4035e8:
    v5 = (int)"Failed to open referenced dependency archive %s.\n";
    a3 = (int)var_4004;
LABEL_4035f2:
    sub_401d90(v5, a3, 0, 0);
    return -1;
  }
  v13 = sub_406970((int)var_4004 + 0x2000, a5);
  if (v13 == -1) {
    // never ran
    sub_401d90("Failed to copy file %s from %s!\n", a4,(int)var_4004 + 0x2000, 0);
    return -1;
  }
  return 0;
}


int __cdecl sub_403620(int a1, int a2)
{
  int v1;
  int v2;
  int v3;
  int v4;
  unsigned __int8 v5;

  v1 = sub_401c20(a1, 4096,"%s");
  if (v1 > 4095) {
    // never ran
    return -1;
  }
  v2 = strchr(a1, 58);
  if (v2 == 0) {
    // never ran
    return -1;
  }
  v3 = v2 + 1;
  *(_BYTE *)v2 = 0;
  v4 = a2 - v3;
  do {
    // never ran
    v5 = *(_BYTE *)v3;
    *(_BYTE *)(v4 + v3) = v5;
    v3++;
  } while (v5 != 0);
  if (*(_BYTE *)a1 == 0) {
    // never ran
    return -1;
  }
  return (unsigned int)(*(_BYTE *)a2 != 0) - 1;
}


int __cdecl sub_403690(int a1)
{
  int v1;
  int v2;
  unsigned __int8 v3;
  int v4;

  v1 = sub_401c20(a1, 4096,"%s");
  if (v1 >= 4096) {
    // never ran
    return (unsigned int)v1 & 0xffffff00U | (unsigned int)0;
  }
  v2 = a1;
  while (*(_BYTE *)v2 != 0) {
    // never ran
    v2++;
  }
  v3 = *(_BYTE *)v2;
  if (*(_BYTE *)(v2 - 1) == '\\') {
    // never ran
    *(_BYTE *)(v2 - 1) = v3;
  }
  v4 = strrchr(a1, 92);
  if (v4 == 0) {
    // never ran
    *(_WORD *)a1 = 46;
    return 1;
  }
  *(_BYTE *)v4 = 0;
  return (unsigned int)v4 & 0xffffff00U | (unsigned int)1;
}


int __cdecl sub_4037d0(int a1, int a2, unsigned int a3)
{
  unsigned int v1;
  unsigned int v2;
  unsigned int v3;
  int v4;

  v1 = sub_401c20(a1, 4096,"%s");
  if (v1 > 4094) {
    // never ran
    return 0;
  }
  if (*(_BYTE *)(v1 + a1 - 1) != '\\') {
    // never ran
    *(_WORD *)(v1 + a1) = 92;
    v1 += 2;
  }
  v2 = 4096 - v1;
  v3 = a3;
  while (*(_BYTE *)v3 != 0) {
    // never ran
    v3++;
  }
  if (v2 <= v3 - a3) {
    // never ran
    return 0;
  }
  if (*(_BYTE *)(v3 - 1) != '\\') {
    // never ran
    strncat(a1, a3, v2);
    return a1;
  }
  strncat(a1, a3, v2);
  v4 = a1;
  while (*(_BYTE *)v4 != 0) {
    // never ran
    v4++;
  }
  *(_BYTE *)(v4 - 1) = *(_BYTE *)v4;
  return a1;
}


int __cdecl sub_403870(int a1, int a2)
{
  int v1;
  int v2;
  int v3;
  int v4;
  _BYTE var_4004 [8192];
  _BYTE var_2004 [8192];

  v1 = sub_407fb0(a1, var_4004, 4096);
  if (v1 == 0) {
    // never ran
    return -1;
  }
  v2 = sub_407fb0(a2, var_2004, 4096);
  if (v2 == 0) {
    // never ran
    return -1;
  }
  v3 = CreateSymbolicLinkW(var_2004, var_4004, dword_437004 != 0 ? 2 : 0);
  if ((unsigned __int8)v3 != 0) {
    // never ran
    return 0;
  }
  if (dword_437004 == 0) {
    // never ran
    return -1;
  }
  v4 = GetLastError();
  if (v4 != 87) {
    // never ran
    return -1;
  }
  dword_437004 = 0;
  return sub_403870(a1, a2);
}


int __cdecl sub_403970(int a1, int a2)
{
  int v1;
  _BYTE var_2008 [8196];

  mbstowcs(var_2008, a1, 4096);
  v1 = _wcsdup(var_2008);
  *(int *)a2 = v1;
  return (unsigned int)(v1 != 0) - 1;
}


int __cdecl sub_4039e0(int a1, int a2, int a3)
{
  int v1;
  int v2;
  int v3;
  int v4;
  unsigned __int8 v5;
  int v6;
  unsigned __int8 v7;

  v1 = a2;
  while (*(_BYTE *)v1 != 0) {
    // never ran
    v1++;
  }
  v2 = v1 - a2;
  v3 = strncmp(a1, a2, v2);
  if (v3 != 0) {
    // never ran
    return v3;
  }
  v4 = v2 + a1;
  v5 = *(_BYTE *)v4;
  if (v5 != 0) {
    // never ran
    if (v5 != '=' && v5 != ' ') {
      return v4;
    }
    v4++;
  }
  if (v4 == 0) {
    // never ran
    return v4;
  }
  if (*(_BYTE *)v4 != 0) {
    // never ran
    v6 = (int)&byte_429adc;
    while (*(_BYTE *)v4 == *(_BYTE *)v6) {
      if (*(_BYTE *)v4 != 0) {
        v7 = *(_BYTE *)(v4 + 1);
        if (v7 != *(_BYTE *)(v6 + 1)) {
          break;
        }
        v4 += 2;
        v6 += 2;
        if (v7 != 0) {
          continue;
        }
      }
      *(int *)a3 = 0;
      return a3;
    }
    *(int *)a3 = 1;
    return a3;
  }
  *(int *)a3 = 1;
  return a3;
}


static int part1_FUN_403a90(_BYTE *a1)
{
  int v1;
  int v2;
  int v3;
  __int64 v4;
  __int64 v5;
  int v6;

  v1 = dword_43aba4;
  _guard_check_icall_nop();
  v2 = (int)(*(code *)v1)(a1);
  v3 = dword_43abf8;
  v4 = *(__int64 *)v2;
  v5 = *(__int64 *)(v2 + 8);
  _guard_check_icall_nop();
  v6 = (int)(*(code *)v3)((int)v4,(int)((unsigned __int64)v4 >> 32),(int)v5,(int)((unsigned __int64)v5 >> 32));
  return -(unsigned int)(v6 != 0);
}


int __cdecl sub_403a90(int a1, int a2)
{
  unsigned int v1;
  _BYTE var_10 [16];

  v1 = *(_DWORD *)(*(int *)(a2 + 8200) + 4120) * 2 | (unsigned int)*(_BYTE *)(a2 + 12353);
  if (v1 < 616 || v1 > 627) {
    // never ran
    return -1;
  }
  switch(v1) {
  case 616:
  case 618:
    // never ran
    return part1_FUN_403a90(var_10);
  case 617:
  case 619:
  case 621:
  case 623:
  case 625:
    // never ran
    return -1;
  case 620:
    // never ran
    return part1_FUN_403a90(var_10);
  case 622:
    // never ran
    return part1_FUN_403a90(var_10);
  case 624:
  case 626:
  case 627:
    // never ran
    return part1_FUN_403a90(var_10);
  }
}


int __cdecl sub_403c40(int a1, int a2, int a3, int a4)
{
  unsigned int v1;
  int v2;
  int v3;
  __int64 v4;
  __int64 v5;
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
  _BYTE var_10 [16];

  v1 = *(_DWORD *)(*(int *)(a2 + 8200) + 4120) * 2 | (unsigned int)*(_BYTE *)(a2 + 12353);
  if (v1 < 616 || v1 > 627) {
    // never ran
    return -1;
  }
  switch(v1) {
  case 616:
  case 618:
    // never ran
    v2 = dword_43aba4;
    _guard_check_icall_nop();
    v3 = (int)(*(code *)v2)(var_10, a1, a1 + 180, a3, a4);
    v4 = *(__int64 *)v3;
    v5 = *(__int64 *)(v3 + 8);
    *(int *)(a1 + 176) = 1;
    break;
  case 617:
  case 619:
  case 621:
  case 623:
  case 625:
    // never ran
    return -1;
  case 620:
    // never ran
    v6 = dword_43aba4;
    _guard_check_icall_nop();
    v7 = (int)(*(code *)v6)(var_10, a1, a1 + 192, a3, a4);
    v4 = *(__int64 *)v7;
    v5 = *(__int64 *)(v7 + 8);
    *(int *)(a1 + 188) = 1;
    break;
  case 622:
    // never ran
    v8 = dword_43aba4;
    _guard_check_icall_nop();
    v9 = (int)(*(code *)v8)(var_10, a1, a1 + 208, a3, a4);
    v4 = *(__int64 *)v9;
    v5 = *(__int64 *)(v9 + 8);
    *(int *)(a1 + 204) = 1;
    break;
  case 624:
    // never ran
    v10 = dword_43aba4;
    _guard_check_icall_nop();
    v11 = (int)(*(code *)v10)(var_10, a1, a1 + 216, a3, a4);
    v4 = *(__int64 *)v11;
    v5 = *(__int64 *)(v11 + 8);
    *(int *)(a1 + 212) = 1;
    break;
  case 626:
    // never ran
    v12 = dword_43aba4;
    _guard_check_icall_nop();
    v13 = (int)(*(code *)v12)(var_10, a1, a1 + 220, a3, a4);
    v4 = *(__int64 *)v13;
    v5 = *(__int64 *)(v13 + 8);
    *(int *)(a1 + 216) = 1;
    break;
  case 627:
    // never ran
    v14 = dword_43aba4;
    _guard_check_icall_nop();
    v15 = (int)(*(code *)v14)(var_10, a1, a1 + 224, a3, a4);
    v4 = *(__int64 *)v15;
    v5 = *(__int64 *)(v15 + 8);
    *(int *)(a1 + 220) = 1;
    break;
  }
  v16 = dword_43abf8;
  _guard_check_icall_nop();
  return -(unsigned int)((int)(*(code *)v16)((int)v4,(int)((unsigned __int64)v4 >> 32),(int)v5,(int)((unsigned __int64)v5 >> 32)) != 0);
}


int __cdecl sub_403e30(int a1, int a2, int a3)
{
  int v1;
  int v2;
  int v3;
  __int64 v4;
  __int64 v5;
  __int64 v6;
  int v7;
  int v8;
  __int64 var_10_1 [2];

  v1 = sub_407fb0(a3, 0, 0);
  if (v1 == 0) {
    // never ran
    return -1;
  }
  v2 = dword_43aba0;
  _guard_check_icall_nop();
  v3 = (int)(*(code *)v2)(var_10_1, a1, a2, v1);
  v4 = *(__int64 *)(v3 + 8);
  var_10_1[0] = *(__int64 *)v3;
  var_10_1[1] = v4;
  free(v1);
  v5 = var_10_1[0];
  v6 = var_10_1[1];
  v7 = dword_43abf8;
  _guard_check_icall_nop();
  v8 = (int)(*(code *)v7)((int)v5,(int)((unsigned __int64)v5 >> 32),(int)v6,(int)((unsigned __int64)v6 >> 32));
  return -(unsigned int)(v8 != 0);
}


int __cdecl sub_403eb0(int a1)
{
  unsigned int v1;

  v1 = *(_DWORD *)(*(int *)(a1 + 8200) + 4120) * 2 | (unsigned int)*(_BYTE *)(a1 + 12353);
  if (v1 < 616 || v1 > 627) {
    // never ran
    return 0;
  }
  switch(v1) {
  case 616:
    // never ran
    return calloc(1, 236);
  case 617:
  case 619:
  case 621:
  case 623:
  case 625:
    // never ran
    return 0;
  case 618:
  case 620:
    // never ran
    return calloc(1, 252);
  case 622:
    // never ran
    return calloc(1, 276);
  case 624:
    // never ran
    return calloc(1, 280);
  case 626:
    // never ran
    return calloc(1, 296);
  case 627:
    // never ran
    return calloc(1, 300);
  }
}


void __cdecl sub_403f70(int a1)
{
  int v1;

  if (a1 == 0) {
    // never ran
    return;
  }
  v1 = dword_43ab90;
  _guard_check_icall_nop();
  (*(code *)v1)(a1);
  free(a1);
  return;
}


int __cdecl sub_403fb0(int a1)
{
  int v1;
  int v2;
  int v3;
  int v4;
  __int64 v5;
  __int64 v6;
  int v7;
  _BYTE var_40 [16];
  int var_30 [11];

  v1 = dword_43abf0;
  _guard_check_icall_nop();
  (*(code *)v1)(var_30);
  v2 = dword_43ab8c;
  var_30[8] = *(int *)(a1 + 20);
  var_30[9] = *(int *)(a1 + 24);
  var_30[4] = 1;
  _guard_check_icall_nop();
  v3 = (int)(*(code *)v2)(var_40, var_30);
  v4 = dword_43abf8;
  v5 = *(__int64 *)v3;
  v6 = *(__int64 *)(v3 + 8);
  _guard_check_icall_nop();
  v7 = (int)(*(code *)v4)((int)v5,(int)((unsigned __int64)v5 >> 32),(int)v6,(int)((unsigned __int64)v6 >> 32));
  return -(unsigned int)(v7 != 0);
}


int __cdecl sub_404040(int a1, int a2)
{

  return sub_403a90(a1, a2);
}


int __cdecl sub_404060(int a1, int a2)
{
  int v1;
  int v2;
  int v3;
  int v4;
  int v5;
  int v6;
  _BYTE var_2024 [12];
  _BYTE var_2018 [12];
  _BYTE var_200C [4100];
  _BYTE var_1008 [4100];

  v1 = sub_401c20(var_200C, 4096,"%s%c%s");
  if (v1 <= 4095) {
    // never ran
    v2 = sub_401c20(var_1008, 4096,"%s%c%s");
    if (v2 <= 4095) {
      *(int *)((int)var_2024 + 8) = a2 + 8210;
      *(int *)var_2024 = (int)var_200C;
      *(int *)((int)var_2024 + 4) = (int)var_1008;
      v3 = 0;
      for (v4 = 0; v4 < 12; v4 += 4) {
        v5 = sub_407fb0(*(int *)((int)var_2024 + v4), 0, 0);
        *(int *)((int)var_2018 + v4) = v5;
        v3 = v5 == 0 ? -1 : v3;
      }
      if (v3 >= -1) {
        v3 = sub_403c40(a1, a2, 3, var_2018);
      }
      for (v6 = 0; v6 < 3; v6++) {
        free(*(int *)((int)var_2018 + v6 * 4));
      }
      return v3;
    }
  }
  return -1;
}


int __cdecl sub_404180(int a1, int a2)
{
  unsigned int v1;
  int v2;
  int v3;
  int v4;

  v1 = *(_DWORD *)(*(int *)(a2 + 8200) + 4120) * 2 | (unsigned int)*(_BYTE *)(a2 + 12353);
  if (v1 < 616 || v1 > 627) {
    // never ran
    return -1;
  }
  switch(v1) {
  case 616:
  case 618:
    // never ran
    v2 = a1 + 80;
    v3 = a2 + 8;
    break;
  case 617:
  case 619:
  case 621:
  case 623:
  case 625:
    // never ran
    return -1;
  case 620:
    // never ran
    v2 = a1 + 172;
    v3 = a2 + 8;
    break;
  case 622:
    // never ran
    v2 = a1 + 188;
    v3 = a2 + 8;
    break;
  case 624:
    // never ran
    v2 = a1 + 196;
    v3 = a2 + 8;
    break;
  case 626:
    // never ran
    v2 = a1 + 200;
    v3 = a2 + 8;
    break;
  case 627:
    // never ran
    v2 = a1 + 204;
    v3 = a2 + 8;
    break;
  }
  v4 = sub_403e30(a1, v2, v3);
  if (v4 < 0) {
    // never ran
    return -1;
  }
  return 0;
}


int __cdecl sub_404250(int a1, int a2)
{
  unsigned int v1;

  v1 = *(_DWORD *)(*(int *)(a2 + 8200) + 4120) * 2 | (unsigned int)*(_BYTE *)(a2 + 12353);
  if (v1 < 616 || v1 > 627) {
    // never ran
    return -1;
  }
  switch(v1) {
  case 616:
  case 618:
    // never ran
    return sub_403e30(a1, a1 + 172, a2 + 8210);
  case 617:
  case 619:
  case 621:
  case 623:
  case 625:
    // never ran
    return -1;
  case 620:
    // never ran
    return sub_403e30(a1, a1 + 180, a2 + 8210);
  case 622:
    // never ran
    return sub_403e30(a1, a1 + 196, a2 + 8210);
  case 624:
    // never ran
    return sub_403e30(a1, a1 + 204, a2 + 8210);
  case 626:
    // never ran
    return sub_403e30(a1, a1 + 208, a2 + 8210);
  case 627:
    // never ran
    return sub_403e30(a1, a1 + 212, a2 + 8210);
  }
}


static int part1_FUN_404360(_BYTE *a1)
{
  int v1;
  int v2;
  int v3;
  __int64 v4;
  __int64 v5;
  int v6;

  v1 = dword_43aba4;
  _guard_check_icall_nop();
  v2 = (int)(*(code *)v1)(a1);
  v3 = dword_43abf8;
  v4 = *(__int64 *)v2;
  v5 = *(__int64 *)(v2 + 8);
  _guard_check_icall_nop();
  v6 = (int)(*(code *)v3)((int)v4,(int)((unsigned __int64)v4 >> 32),(int)v5,(int)((unsigned __int64)v5 >> 32));
  return v6;
}


int __cdecl sub_404360(int a1, int a2, int a3)
{
  unsigned int v1;
  int v2;
  int v3;
  int v4;
  int v5;
  _BYTE var_10 [16];

  v1 = *(_DWORD *)(*(int *)(a2 + 8200) + 4120) * 2 | (unsigned int)*(_BYTE *)(a2 + 12353);
  if (v1 < 616 || v1 > 627) {
    // never ran
    return -1;
  }
  switch(v1) {
  case 616:
  case 618:
    // never ran
    *(int *)(a1 + 100) = 0;
    *(int *)(a1 + 124) = 0;
    *(int *)(a1 + 140) = 1;
    *(int *)(a1 + 116) = *(int *)(a3 + 8);
    *(int *)(a1 + 144) = (unsigned int)(*(int *)(a3 + 4) == 0);
    *(int *)(a1 + 128) = *(int *)a3;
    break;
  case 617:
  case 619:
  case 621:
  case 623:
  case 625:
    // never ran
    return -1;
  case 620:
    // never ran
    *(int *)(a1 + 100) = 0;
    *(int *)(a1 + 128) = 0;
    *(int *)(a1 + 144) = 1;
    *(int *)(a1 + 120) = *(int *)(a3 + 8);
    *(int *)(a1 + 148) = (unsigned int)(*(int *)(a3 + 4) == 0);
    *(int *)(a1 + 132) = *(int *)a3;
    break;
  case 622:
    // never ran
    *(int *)(a1 + 108) = 0;
    *(int *)(a1 + 136) = 0;
    *(int *)(a1 + 152) = 1;
    *(int *)(a1 + 128) = *(int *)(a3 + 8);
    *(int *)(a1 + 156) = (unsigned int)(*(int *)(a3 + 4) == 0);
    *(int *)(a1 + 140) = *(int *)a3;
    *(int *)(a1 + 20) = *(int *)(a3 + 12);
    *(int *)(a1 + 24) = *(int *)(a3 + 16);
    *(int *)(a1 + 12) = *(int *)(a3 + 24);
    if (*(int *)(a3 + 28) != 0) {
      v2 = part1_FUN_404360(var_10);
      if (v2 != 0) {
        return -1;
      }
    }
    if (*(int *)(a3 + 36) == 0) {
      *(int *)(a1 + 16) = 1;
      return 0;
    }
    goto LABEL_4045ea;
  case 624:
  case 626:
  case 627:
    // never ran
    *(int *)(a1 + 112) = 0;
    *(int *)(a1 + 140) = 0;
    *(int *)(a1 + 156) = 1;
    *(int *)(a1 + 132) = *(int *)(a3 + 8);
    *(int *)(a1 + 160) = (unsigned int)(*(int *)(a3 + 4) == 0);
    *(int *)(a1 + 144) = *(int *)a3;
    *(int *)(a1 + 20) = *(int *)(a3 + 12);
    *(int *)(a1 + 24) = *(int *)(a3 + 16);
    *(int *)(a1 + 12) = *(int *)(a3 + 24);
    if (*(int *)(a3 + 28) != 0) {
      v3 = part1_FUN_404360(var_10);
      if (v3 != 0) {
        return -1;
      }
    }
    if (*(int *)(a3 + 36) == 0) {
      *(int *)(a1 + 16) = 1;
      return 0;
    }
    goto LABEL_4045ea;
  }
  *(int *)(a1 + 20) = *(int *)(a3 + 12);
  *(int *)(a1 + 24) = *(int *)(a3 + 16);
  *(int *)(a1 + 12) = *(int *)(a3 + 24);
  if (*(int *)(a3 + 28) != 0) {
    // never ran
    v4 = part1_FUN_404360(var_10);
    if (v4 != 0) {
      return -1;
    }
  }
  if (*(int *)(a3 + 36) == 0) {
    *(int *)(a1 + 16) = 1;
    return 0;
  }
LABEL_4045ea:
  v5 = part1_FUN_404360(var_10);
  if (v5 != 0) {
    // never ran
    return -1;
  }
  *(int *)(a1 + 16) = 1;
  return 0;
}


void __cdecl sub_404670(int a1)
{
  int v1;
  int v2;

  if (a1 == 0) {
    // never ran
    return;
  }
  if (*(int *)(a1 + 28) != 0) {
    // never ran
    v1 = 0;
    while (v1 < *(int *)(a1 + 28)) {
      free(*(int *)(*(int *)(a1 + 32) + v1 * 4));
      v1++;
    }
  }
  free(*(int *)(a1 + 32));
  if (*(int *)(a1 + 36) != 0) {
    // never ran
    v2 = 0;
    while (v2 < *(int *)(a1 + 36)) {
      free(*(int *)(*(int *)(a1 + 40) + v2 * 4));
      v2++;
    }
  }
  free(*(int *)(a1 + 40));
  free(a1);
  return;
}


int __cdecl sub_4046f0(int a1)
{
  int v1;
  int v2;
  unsigned int v3;
  int v4;
  int v5;
  int v6;
  int v7;
  int v8;
  int v9;
  unsigned __int8 v10;
  int v11;
  int v12;
  unsigned __int8 v13;
  int v14;
  int v15;
  unsigned __int8 v16;
  int v17;
  int v18;
  unsigned __int8 v19;
  int v20;
  int v21;
  unsigned __int8 v22;
  int v23;
  int v24;
  unsigned __int8 v25;
  int v26;
  int v27;
  int v28;
  int v29;
  unsigned __int8 v30;
  int v31;
  int v32;
  int v33;
  unsigned int v34;
  int v35;
  int v36;
  int v37;
  int v38;
  int v39;
  int v40;
  int v41;
  int v42;

  v1 = *(int *)(a1 + 8200);
  v2 = calloc(1, 44);
  if (v2 == 0) {
    // never ran
    return 0;
  }
  *(int *)(v2 + 20) = -1;
  v3 = *(_DWORD *)(v1 + 4104);
  v4 = 0;
  v5 = 0;
  while (v3 < *(_DWORD *)(v1 + 4108)) {
    // never ran
    if (*(_BYTE *)(v3 + 17) == 'o') {
      v6 = (int)v3 + 18;
      v7 = strncmp(v6,"pyi-", 4);
      if (v7 != 0) {
        v8 = v6;
        v9 = (int)&byte_42a154;
        while (*(_BYTE *)v8 == *(_BYTE *)v9) {
          if (*(_BYTE *)v8 != 0) {
            v10 = *(_BYTE *)(v8 + 1);
            if (v10 != *(_BYTE *)(v9 + 1)) {
              break;
            }
            v8 += 2;
            v9 += 2;
            if (v10 != 0) {
              continue;
            }
          }
          goto LABEL_404937;
        }
        v11 = v6;
        v12 = (int)"verbose";
        while (*(_BYTE *)v11 == *(_BYTE *)v12) {
          if (*(_BYTE *)v11 != 0) {
            v13 = *(_BYTE *)(v11 + 1);
            if (v13 != *(_BYTE *)(v12 + 1)) {
              break;
            }
            v11 += 2;
            v12 += 2;
            if (v13 != 0) {
              continue;
            }
          }
          goto LABEL_404937;
        }
        v14 = v6;
        v15 = (int)&byte_42a160;
        while (*(_BYTE *)v14 == *(_BYTE *)v15) {
          if (*(_BYTE *)v14 != 0) {
            v16 = *(_BYTE *)(v14 + 1);
            if (v16 != *(_BYTE *)(v15 + 1)) {
              break;
            }
            v14 += 2;
            v15 += 2;
            if (v16 != 0) {
              continue;
            }
          }
          goto LABEL_40492e;
        }
        v17 = v6;
        v18 = (int)"unbuffered";
        while (*(_BYTE *)v17 == *(_BYTE *)v18) {
          if (*(_BYTE *)v17 != 0) {
            v19 = *(_BYTE *)(v17 + 1);
            if (v19 != *(_BYTE *)(v18 + 1)) {
              break;
            }
            v17 += 2;
            v18 += 2;
            if (v19 != 0) {
              continue;
            }
          }
          goto LABEL_40492e;
        }
        v20 = v6;
        v21 = (int)&byte_42a170;
        while (*(_BYTE *)v20 == *(_BYTE *)v21) {
          if (*(_BYTE *)v20 != 0) {
            v22 = *(_BYTE *)(v20 + 1);
            if (v22 != *(_BYTE *)(v21 + 1)) {
              break;
            }
            v20 += 2;
            v21 += 2;
            if (v22 != 0) {
              continue;
            }
          }
          goto LABEL_404929;
        }
        v23 = v6;
        v24 = (int)"optimize";
        while (*(_BYTE *)v23 == *(_BYTE *)v24) {
          if (*(_BYTE *)v23 != 0) {
            v25 = *(_BYTE *)(v23 + 1);
            if (v25 != *(_BYTE *)(v24 + 1)) {
              break;
            }
            v23 += 2;
            v24 += 2;
            if (v25 != 0) {
              continue;
            }
          }
          goto LABEL_404929;
        }
        v26 = strncmp(v6,"W ", 2);
        if (v26 != 0) {
          v27 = strncmp(v6,"X ", 2);
          if (v27 != 0) {
            v28 = strncmp(v6,"hash_seed", 9);
            if (v28 != 0) {
              goto LABEL_404939;
            }
            v29 = (int)v3 + 27;
            v30 = *(_BYTE *)v29;
            if (v30 != 0) {
              if (v30 != '=' && v30 != ' ') {
                goto LABEL_404939;
              }
              v29 = v3 + 28;
            }
            if (v29 == 0 || *(_BYTE *)v29 == 0) {
              goto LABEL_404939;
            }
            *(int *)(v2 + 12) = 1;
            v31 = strtoul(v29, 0, 10);
            *(int *)(v2 + 16) = v31;
            goto LABEL_404939;
          }
          v4++;
          goto LABEL_404939;
        }
        v5++;
        goto LABEL_40493d;
LABEL_404929:
        (*(int *)(v2 + 8))++;
        goto LABEL_404939;
LABEL_40492e:
        *(int *)(v2 + 4) = 1;
        goto LABEL_404939;
LABEL_404937:
        (*(int *)v2)++;
      }
    }
LABEL_404939:
LABEL_40493d:
    v3 = sub_401910(v1, v3);
  }
  v32 = calloc(v5, 4);
  *(int *)(v2 + 32) = v32;
  v33 = calloc(v4, 4);
  *(int *)(v2 + 40) = v33;
  if (*(int *)(v2 + 32) != 0 && v33 != 0) {
    // never ran
    v34 = *(int *)(v1 + 4104);
    while (true) {
      if (v34 >= *(_DWORD *)(v1 + 4108)) {
        return v2;
      }
      if (*(_BYTE *)(v34 + 17) == 'o') {
        v35 = (int)v34 + 18;
        v36 = strncmp(v35,"W ", 2);
        if (v36 != 0) {
          v37 = strncmp(v35,"X ", 2);
          if (v37 == 0) {
            v38 = (int)v34 + 20;
            v39 = sub_403970(v38,*(int *)(v2 + 40) + *(int *)(v2 + 36) * 4);
            if (v39 < 0) {
              break;
            }
            (*(int *)(v2 + 36))++;
            sub_4039e0(v38,"utf8", v2 + 20);
            sub_4039e0(v38,"dev", v2 + 24);
          }
        }
        else {
          v40 = sub_403970(v34 + 20,*(int *)(v2 + 32) + *(int *)(v2 + 28) * 4);
          if (v40 < 0) {
            break;
          }
          (*(int *)(v2 + 28))++;
        }
      }
      v34 = sub_401910(v1, v34);
    }
  }
  if (*(int *)(v2 + 28) != 0) {
    // never ran
    v41 = 0;
    while (v41 < *(int *)(v2 + 28)) {
      free(*(int *)(*(int *)(v2 + 32) + v41 * 4));
      v41++;
    }
  }
  free(*(int *)(v2 + 32));
  if (*(int *)(v2 + 36) != 0) {
    // never ran
    v42 = 0;
    while (v42 < *(int *)(v2 + 36)) {
      free(*(int *)(*(int *)(v2 + 40) + v42 * 4));
      v42++;
    }
  }
  free(*(int *)(v2 + 40));
  free(v2);
  return 0;
}


int __cdecl sub_404ad0(int a1)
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
  int v37;
  int v38;
  int v39;
  int v40;
  int v41;
  int v42;
  int v43;
  int v44;
  int v45;

  v1 = GetProcAddress(a1,"Py_DecRef");
  dword_43ab74 = v1;
  if (v1 != 0) {
    // never ran
    v2 = GetProcAddress(a1,"Py_DecodeLocale");
    dword_43ab78 = v2;
    if (v2 != 0) {
      v3 = GetProcAddress(a1,"Py_ExitStatusException");
      dword_43ab7c = v3;
      if (v3 != 0) {
        v4 = GetProcAddress(a1,"Py_Finalize");
        dword_43ab80 = v4;
        if (v4 != 0) {
          v5 = GetProcAddress(a1,"Py_InitializeFromConfig");
          dword_43ab84 = v5;
          if (v5 != 0) {
            v6 = GetProcAddress(a1,"Py_IsInitialized");
            dword_43ab88 = v6;
            if (v6 != 0) {
              v7 = GetProcAddress(a1,"Py_PreInitialize");
              dword_43ab8c = v7;
              if (v7 != 0) {
                v8 = GetProcAddress(a1,"PyConfig_Clear");
                dword_43ab90 = v8;
                if (v8 != 0) {
                  v9 = GetProcAddress(a1,"PyConfig_InitIsolatedConfig");
                  dword_43ab94 = v9;
                  if (v9 != 0) {
                    v10 = GetProcAddress(a1,"PyConfig_Read");
                    dword_43ab98 = v10;
                    if (v10 != 0) {
                      v11 = GetProcAddress(a1,"PyConfig_SetBytesString");
                      dword_43ab9c = v11;
                      if (v11 != 0) {
                        v12 = GetProcAddress(a1,"PyConfig_SetString");
                        dword_43aba0 = v12;
                        if (v12 != 0) {
                          v13 = GetProcAddress(a1,"PyConfig_SetWideStringList");
                          dword_43aba4 = v13;
                          if (v13 != 0) {
                            v14 = GetProcAddress(a1,"PyErr_Clear");
                            dword_43aba8 = v14;
                            if (v14 != 0) {
                              v15 = GetProcAddress(a1,"PyErr_Fetch");
                              dword_43abac = v15;
                              if (v15 != 0) {
                                v16 = GetProcAddress(a1,"PyErr_NormalizeException");
                                dword_43abb0 = v16;
                                if (v16 != 0) {
                                  v17 = GetProcAddress(a1,"PyErr_Occurred");
                                  dword_43abb4 = v17;
                                  if (v17 != 0) {
                                    v18 = GetProcAddress(a1,"PyErr_Print");
                                    dword_43abb8 = v18;
                                    if (v18 != 0) {
                                      v19 = GetProcAddress(a1,"PyErr_Restore");
                                      dword_43abbc = v19;
                                      if (v19 != 0) {
                                        v20 = GetProcAddress(a1,"PyEval_EvalCode");
                                        dword_43abc0 = v20;
                                        if (v20 != 0) {
                                          v21 = GetProcAddress(a1,"PyImport_AddModule");
                                          dword_43abc4 = v21;
                                          if (v21 != 0) {
                                            v22 = GetProcAddress(a1,"PyImport_ExecCodeModule");
                                            dword_43abc8 = v22;
                                            if (v22 != 0) {
                                              v23 = GetProcAddress(a1,"PyImport_ImportModule");
                                              dword_43abcc = v23;
                                              if (v23 != 0) {
                                                v24 = GetProcAddress(a1,"PyMarshal_ReadObjectFromString");
                                                dword_43abd0 = v24;
                                                if (v24 != 0) {
                                                  v25 = GetProcAddress(a1,"PyMem_RawFree");
                                                  dword_43abd4 = v25;
                                                  if (v25 != 0) {
                                                    v26 = GetProcAddress(a1,"PyModule_GetDict");
                                                    dword_43abd8 = v26;
                                                    if (v26 != 0) {
                                                      v27 = GetProcAddress(a1,"PyObject_CallFunction");
                                                      dword_43abdc = v27;
                                                      if (v27 != 0) {
                                                        v28 = GetProcAddress(a1,"PyObject_CallFunctionObjArgs");
                                                        dword_43abe0 = v28;
                                                        if (v28 != 0) {
                                                          v29 = GetProcAddress(a1,"PyObject_GetAttrString");
                                                          dword_43abe4 = v29;
                                                          if (v29 != 0) {
                                                            v30 = GetProcAddress(a1,"PyObject_SetAttrString");
                                                            dword_43abe8 = v30;
                                                            if (v30 != 0) {
                                                              v31 = GetProcAddress(a1,"PyObject_Str");
                                                              dword_43abec = v31;
                                                              if (v31 != 0) {
                                                                v32 = GetProcAddress(a1,"PyPreConfig_InitIsolatedConfig");
                                                                dword_43abf0 = v32;
                                                                if (v32 != 0) {
                                                                  v33 = GetProcAddress(a1,"PyRun_SimpleStringFlags");
                                                                  dword_43abf4 = v33;
                                                                  if (v33 != 0) {
                                                                    v34 = GetProcAddress(a1,"PyStatus_Exception");
                                                                    dword_43abf8 = v34;
                                                                    if (v34 != 0) {
                                                                      v35 = GetProcAddress(a1,"PySys_GetObject");
                                                                      dword_43abfc = v35;
                                                                      if (v35 != 0) {
                                                                        v36 = GetProcAddress(a1,"PySys_SetObject");
                                                                        dword_43ac00 = v36;
                                                                        if (v36 != 0) {
                                                                          v37 = GetProcAddress(a1,"PyUnicode_AsUTF8");
                                                                          dword_43ac04 = v37;
                                                                          if (v37 != 0) {
                                                                            v38 = GetProcAddress(a1,"PyUnicode_Decode");
                                                                            dword_43ac08 = v38;
                                                                            if (v38 != 0) {
                                                                              v39 = GetProcAddress(a1,"PyUnicode_DecodeFSDefault");
                                                                              dword_43ac0c = v39;
                                                                              if (v39 != 0) {
                                                                                v40 = GetProcAddress(a1,"PyUnicode_FromFormat");
                                                                                dword_43ac10 = v40;
                                                                                if (v40 != 0) {
                                                                                  v41 = GetProcAddress(a1,"PyUnicode_FromString");
                                                                                  dword_43ac14 = v41;
                                                                                  if (v41 != 0) {
                                                                                    v42 = GetProcAddress(a1,"PyUnicode_Join");
                                                                                    dword_43ac18 = v42;
                                                                                    if (v42 != 0) {
                                                                                      v43 = GetProcAddress(a1,"PyUnicode_Replace");
                                                                                      dword_43ac1c = v43;
                                                                                      if (v43 != 0) {
                                                                                        return 0;
                                                                                      }
                                                                                      v44 = (int)"PyUnicode_Replace";
                                                                                    }
                                                                                    else {
                                                                                      v44 = (int)"PyUnicode_Join";
                                                                                    }
                                                                                  }
                                                                                  else {
                                                                                    v44 = (int)"PyUnicode_FromString";
                                                                                  }
                                                                                }
                                                                                else {
                                                                                  v44 = (int)"PyUnicode_FromFormat";
                                                                                }
                                                                              }
                                                                              else {
                                                                                v44 = (int)"PyUnicode_DecodeFSDefault";
                                                                              }
                                                                            }
                                                                            else {
                                                                              v44 = (int)"PyUnicode_Decode";
                                                                            }
                                                                          }
                                                                          else {
                                                                            v44 = (int)"PyUnicode_AsUTF8";
                                                                          }
                                                                        }
                                                                        else {
                                                                          v44 = (int)"PySys_SetObject";
                                                                        }
                                                                      }
                                                                      else {
                                                                        v44 = (int)"PySys_GetObject";
                                                                      }
                                                                    }
                                                                    else {
                                                                      v44 = (int)"PyStatus_Exception";
                                                                    }
                                                                  }
                                                                  else {
                                                                    v44 = (int)"PyRun_SimpleStringFlags";
                                                                  }
                                                                }
                                                                else {
                                                                  v44 = (int)"PyPreConfig_InitIsolatedConfig";
                                                                }
                                                              }
                                                              else {
                                                                v44 = (int)"PyObject_Str";
                                                              }
                                                            }
                                                            else {
                                                              v44 = (int)"PyObject_SetAttrString";
                                                            }
                                                          }
                                                          else {
                                                            v44 = (int)"PyObject_GetAttrString";
                                                          }
                                                        }
                                                        else {
                                                          v44 = (int)"PyObject_CallFunctionObjArgs";
                                                        }
                                                      }
                                                      else {
                                                        v44 = (int)"PyObject_CallFunction";
                                                      }
                                                    }
                                                    else {
                                                      v44 = (int)"PyModule_GetDict";
                                                    }
                                                  }
                                                  else {
                                                    v44 = (int)"PyMem_RawFree";
                                                  }
                                                }
                                                else {
                                                  v44 = (int)"PyMarshal_ReadObjectFromString";
                                                }
                                              }
                                              else {
                                                v44 = (int)"PyImport_ImportModule";
                                              }
                                            }
                                            else {
                                              v44 = (int)"PyImport_ExecCodeModule";
                                            }
                                          }
                                          else {
                                            v44 = (int)"PyImport_AddModule";
                                          }
                                        }
                                        else {
                                          v44 = (int)"PyEval_EvalCode";
                                        }
                                      }
                                      else {
                                        v44 = (int)"PyErr_Restore";
                                      }
                                    }
                                    else {
                                      v44 = (int)"PyErr_Print";
                                    }
                                  }
                                  else {
                                    v44 = (int)"PyErr_Occurred";
                                  }
                                }
                                else {
                                  v44 = (int)"PyErr_NormalizeException";
                                }
                              }
                              else {
                                v44 = (int)"PyErr_Fetch";
                              }
                            }
                            else {
                              v44 = (int)"PyErr_Clear";
                            }
                          }
                          else {
                            v44 = (int)"PyConfig_SetWideStringList";
                          }
                        }
                        else {
                          v44 = (int)"PyConfig_SetString";
                        }
                      }
                      else {
                        v44 = (int)"PyConfig_SetBytesString";
                      }
                    }
                    else {
                      v44 = (int)"PyConfig_Read";
                    }
                  }
                  else {
                    v44 = (int)"PyConfig_InitIsolatedConfig";
                  }
                }
                else {
                  v44 = (int)"PyConfig_Clear";
                }
              }
              else {
                v44 = (int)"Py_PreInitialize";
              }
            }
            else {
              v44 = (int)"Py_IsInitialized";
            }
          }
          else {
            v44 = (int)"Py_InitializeFromConfig";
          }
        }
        else {
          v44 = (int)"Py_Finalize";
        }
      }
      else {
        v44 = (int)"Py_ExitStatusException";
      }
    }
    else {
      v44 = (int)"Py_DecodeLocale";
    }
  }
  else {
    // never ran
    v44 = (int)"Py_DecRef";
  }
  v45 = GetLastError();
  sub_402110(&byte_42a20c, v45,&byte_42a1cc, v44);
  return -1;
}


int __cdecl sub_405020(int a1)
{
  int v1;
  int v2;
  int v3;
  int v4;
  int v5;

  if (*(_BYTE *)(a1 + 12312) == 0) {
    // never ran
    return a1;
  }
  v1 = dword_43ab88;
  _guard_check_icall_nop();
  v2 = (int)(*(code *)v1)();
  if (v2 != 0) {
    // never ran
    v3 = dword_43abf4;
    _guard_check_icall_nop();
    (*(code *)v3)("import sys; sys.stdout.flush();         (sys.__stdout__.flush if sys.__stdout__         is not sys.stdout else (lambda: None))()", 0);
    v4 = dword_43abf4;
    _guard_check_icall_nop();
    (*(code *)v4)("import sys; sys.stderr.flush();         (sys.__stderr__.flush if sys.__stderr__         is not sys.stderr else (lambda: None))()", 0);
    v5 = dword_43ab80;
    _guard_check_icall_nop();
    v2 = (int)(*(code *)v5)();
  }
  return v2;
}


int __cdecl sub_405090(int a1)
{
  int v1;
  int v2;
  int v3;
  int v4;
  int v5;
  int v6;
  unsigned int v7;
  unsigned __int8 v8;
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

  v1 = *(int *)(a1 + 8200);
  v2 = a1 + 8210;
  v3 = v2;
  while (*(_BYTE *)v3 != 0) {
    // never ran
    v3++;
  }
  v4 = dword_43ac08;
  _guard_check_icall_nop();
  v5 = (int)(*(code *)v4)(v2, v3 - a1 - 8210,"utf-8","strict");
  if (v5 != 0) {
    // never ran
    v6 = dword_43ac00;
    _guard_check_icall_nop();
    (*(code *)v6)("_MEIPASS", v5);
    v7 = *(_DWORD *)(v1 + 4104);
    while (v7 < *(_DWORD *)(v1 + 4108)) {
      v8 = *(_BYTE *)(v7 + 17);
      if (v8 == 'm' || v8 == 'M') {
        v9 = sub_401450(v1, v7);
        v10 = dword_43abd0;
        v11 = *(int *)(v7 + 12);
        _guard_check_icall_nop();
        v12 = (int)(*(code *)v10)(v9, v11);
        free(v9);
        v13 = (int)v7 + 18;
        if (v12 != 0) {
          v14 = dword_43abc8;
          _guard_check_icall_nop();
          v15 = (int)(*(code *)v14)(v13, v12);
          if (v15 == 0) {
            sub_401d90("Module object for %s is NULL!\n", v13, 0, 0);
          }
        }
        else {
          sub_401d90("Failed to unmarshal code object for module %s!\n", v13, 0, 0);
          v15 = 0;
        }
        v16 = dword_43abb4;
        _guard_check_icall_nop();
        v17 = (int)(*(code *)v16)();
        if (v17 != 0) {
          v18 = dword_43abb8;
          _guard_check_icall_nop();
          (*(code *)v18)();
          v19 = dword_43aba8;
          _guard_check_icall_nop();
          (*(code *)v19)();
        }
        if (v15 == 0) {
          return -1;
        }
      }
      v7 = sub_401910(v1, v7);
    }
    return 0;
  }
  sub_401d90("Failed to get _MEIPASS as PyObject.\n", 0, 0, 0);
  return -1;
}


int __cdecl sub_405210(int a1)
{
  int v1;
  unsigned int v2;
  unsigned int v3;
  int v4;
  int v5;
  int v6;
  int v7;
  int v8;
  unsigned int v9;
  unsigned int v10;
  int v11;
  int v12;
  int v13;
  int v14;
  int v15;
  int v16;
  int v17;

  v1 = *(int *)(a1 + 8200);
  v2 = *(_DWORD *)(v1 + 4104);
  if (*(_DWORD *)(v1 + 4108) > v2) {
    // never ran
    while (true) {
      v3 = *(_DWORD *)(v1 + 4108);
      if (v2 >= v3) {
        break;
      }
      v3 = *(_DWORD *)(v1 + 4108);
      if (*(_BYTE *)(v2 + 17) == 'z') {
        goto LABEL_40524c;
      }
      v2 = sub_401910(v1, v2);
    }
LABEL_40524c:
    if (v2 < v3) {
      v4 = a1 + 4104;
      for (v5 = v4; *(_BYTE *)v5 != 0; v5++) {
      }
      v6 = dword_43ac08;
      _guard_check_icall_nop();
      v7 = (int)(*(code *)v6)(v4, v5 - a1 - 4104,"utf-8","strict");
      v8 = *(int *)(a1 + 8200);
      v9 = *(_DWORD *)(v8 + 4096);
      v10 = *(_DWORD *)(v2 + 4) + v9;
      v11 = *(int *)(v8 + 4100) + (v10 < v9);
      v12 = dword_43ac10;
      _guard_check_icall_nop();
      v13 = (int)(*(code *)v12)("%U?%llu", v7, v10, v11);
      v14 = dword_43ab74;
      _guard_check_icall_nop();
      (*(code *)v14)(v7);
      if (v13 != 0) {
        v15 = dword_43ac00;
        _guard_check_icall_nop();
        v16 = (int)(*(code *)v15)("_pyinstaller_pyz", v13);
        v17 = dword_43ab74;
        _guard_check_icall_nop();
        (*(code *)v17)(v13);
        if (v16 == 0) {
          return 0;
        }
        sub_401d90("Failed to store path to PYZ archive into sys.%s!\n","_pyinstaller_pyz", 0, 0);
        return -1;
      }
      sub_401d90("Failed to format PYZ archive path and offset\n", 0, 0, 0);
      return -1;
    }
  }
  sub_401d90("PYZ archive entry not found in the TOC!\n", 0, 0, 0);
  return -1;
}


int __cdecl sub_405350(int a1)
{
  int v1;
  unsigned int v2;
  int v3;
  int v4;
  int v5;
  int v6;
  int v7;
  int v8;
  _BYTE var_3044 [12352];

  v1 = *(int *)(a1 + 8200);
  v2 = sub_401c20(var_3044, 64,"%s");
  if (v2 < 64) {
    // never ran
    v3 = a1 + 8210;
    v4 = sub_4037d0((int)var_3044 + 0x40, v3,"ucrtbase.dll");
    if (v4 == 0) {
      sub_401d90("Path of ucrtbase.dll (%s) and its name exceed buffer size (%d)\n", v3, 4096, 0);
    }
    v5 = sub_403700((int)var_3044 + 0x40);
    if (v5 != 0) {
      sub_407ab0((int)var_3044 + 0x40);
    }
    v6 = sub_4037d0((int)var_3044 + 0x2040, v3, var_3044);
    if (v6 != 0) {
      v7 = sub_407ab0((int)var_3044 + 0x2040);
      *(int *)(a1 + 12308) = v7;
      if (v7 != 0) {
        return sub_404ad0(v7);
      }
      sub_407fb0((int)var_3044 + 0x2040,(int)var_3044 + 0x40, 4096);
      v8 = GetLastError();
      sub_402110(&byte_42a6d4, v8,&byte_42a690,(int)var_3044 + 0x40);
      return -1;
    }
    sub_401d90("Path of Python shared library (%s) and its name (%s) exceed buffer size (%d)\n", v3, 4096, 0);
    return -1;
  }
  sub_401d90("Reported length (%d) of Python shared library name (%s) exceeds buffer size (%d)\n", v2, v1 + 4124, 64);
  return -1;
}


int __cdecl sub_4054f0(int a1)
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
  __int64 v15;
  __int64 v16;
  int v17;
  int v18;
  int v19;
  _BYTE var_10 [16];

  v1 = sub_4046f0(a1);
  if (v1 != 0) {
    // never ran
    v2 = sub_403fb0(v1);
    if (v2 > -1) {
      v3 = sub_403eb0(a1);
      if (v3 != 0) {
        v4 = dword_43ab94;
        _guard_check_icall_nop();
        (*(code *)v4)(v3);
        v5 = sub_404180(v3, a1);
        if (v5 > -1) {
          v6 = sub_404250(v3, a1);
          if (v6 > -1) {
            v7 = sub_404060(v3, a1);
            if (v7 > -1) {
              v8 = sub_404040(v3, a1);
              if (v8 > -1) {
                v9 = sub_404360(v3, a1, v1);
                if (v9 > -1) {
                  if (*(int *)(v1 + 4) != 0) {
                    v10 = __acrt_iob_func(1);
                    fflush(v10);
                    v11 = __acrt_iob_func(2);
                    fflush(v11);
                  }
                  v12 = dword_43ab84;
                  _guard_check_icall_nop();
                  v13 = (int)(*(code *)v12)(var_10, v3);
                  v14 = dword_43abf8;
                  v15 = *(__int64 *)v13;
                  v16 = *(__int64 *)(v13 + 8);
                  _guard_check_icall_nop();
                  v17 = (int)(*(code *)v14)((int)v15,(int)((unsigned __int64)v15 >> 32),(int)v16,(int)((unsigned __int64)v16 >> 32));
                  if (v17 == 0) {
                    v18 = 0;
                  }
                  else {
                    sub_401d90("Failed to start embedded python interpreter!\n", 0, 0, 0);
                    v19 = dword_43ab7c;
                    _guard_check_icall_nop();
                    (*(code *)v19)((int)v15,(int)((unsigned __int64)v15 >> 32),(int)v16,(int)((unsigned __int64)v16 >> 32));
                    v18 = -1;
                  }
                }
                else {
                  sub_401d90("Failed to set run-time options!\n", 0, 0, 0);
                  v18 = -1;
                }
              }
              else {
                sub_401d90("Failed to set sys.argv!\n", 0, 0, 0);
                v18 = -1;
              }
            }
            else {
              sub_401d90("Failed to set module search paths!\n", 0, 0, 0);
              v18 = -1;
            }
          }
          else {
            sub_401d90("Failed to set python home path!\n", 0, 0, 0);
            v18 = -1;
          }
        }
        else {
          sub_401d90("Failed to set program name!\n", 0, 0, 0);
          v18 = -1;
        }
      }
      else {
        sub_401d90("Failed to allocate PyConfig structure! Unsupported python version?\n", 0, 0, 0);
        v18 = -1;
      }
    }
    else {
      sub_401d90("Failed to pre-initialize embedded python interpreter!\n", 0, 0, 0);
      v3 = 0;
      v18 = -1;
    }
  }
  else {
    // never ran
    sub_401d90("Failed to parse run-time options!\n", 0, 0, 0);
    v3 = 0;
    v18 = -1;
  }
  sub_403f70(v3);
  sub_404670(v1);
  return v18;
}


void __cdecl sub_405d40(int a1)
{
  int v1;

  v1 = *(int *)a1;
  *(int *)a1 = 0;
  if (v1 == 0) {
    // never ran
    return;
  }
  free(*(int *)(v1 + 12328));
  free(*(int *)(v1 + 12336));
  free(*(int *)(v1 + 12344));
  free(v1);
  return;
}


int __cdecl sub_405d80(void)
{
  int v1;
  int v2;

  v1 = calloc(1, 12364);
  if (v1 != 0) {
    // never ran
    return v1;
  }
  v2 = _errno();
  sub_401ee0("calloc",*(int *)v2,"Could not allocate memory for SPLASH_CONTEXT.\n", 0, 0);
  return v1;
}


int __cdecl sub_405dc0(int a1, int a2)
{
  int v1;
  unsigned int v2;
  int v3;
  int v4;
  int v5;
  int v6;
  int v7;
  int v8;
  int v9;
  int v10;
  _BYTE var_1004 [4096];

  v1 = *(int *)(a2 + 8200);
  if (*(_BYTE *)(a2 + 8208) != 0) {
    // never ran
    v2 = 0;
    while (*(_DWORD *)(a1 + 12348) > v2) {
      v3 = *(int *)(a1 + 12344);
      v4 = v3 + (int)v2;
      v5 = sub_401820(v1, v4);
      if (v5 != 0) {
        v6 = sub_401c20(var_1004, 4096,"%s%c%s");
        if (v6 > 4095) {
          sub_401d90("SPLASH: extraction path length exceeds maximum path length!\n", 0, 0, 0);
          return -1;
        }
        v7 = sub_403700(var_1004);
        if (v7 == 1) {
          if (*(_BYTE *)(a2 + 12313) != 0) {
            v8 = (int)"SPLASH: file already exists but should not: %s\n";
            v4 = (int)var_1004;
            sub_401d90(v8, v4, 0, 0);
            return -1;
          }
          sub_401fc0("SPLASH: file already exists but should not: %s\n", var_1004);
        }
        v9 = sub_406a90(a2, a2 + 8210, v4);
        if (v9 < 0) {
          sub_401d90("SPLASH: failed to create parent directory structure.\n", 0, 0, 0);
          return -1;
        }
        v10 = sub_4015f0(v1, v5, var_1004);
        if (v10 != 0) {
          sub_401d90("SPLASH: could not extract requirement %s.\n", v5 + 18, 0, 0);
          return -2;
        }
        while (*(_BYTE *)v4 != 0) {
          v4++;
        }
        v2 = v4 - v3 + 1;
        continue;
      }
      v8 = (int)"SPLASH: could not find requirement %s in archive.\n";
      sub_401d90(v8, v4, 0, 0);
      return -1;
    }
  }
  return 0;
}


int __cdecl sub_405f50(int a1)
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

  if (a1 == 0) {
    // never ran
    return 0;
  }
  if (*(_BYTE *)(a1 + 12352) == 1) {
    // never ran
    v1 = dword_43ac48;
    v2 = a1 + 20;
    _guard_check_icall_nop();
    (*(code *)v1)(v2);
    if (*(int *)(a1 + 28) == 0) {
      v3 = dword_43ac4c;
      _guard_check_icall_nop();
      (*(code *)v3)(v2);
    }
    else {
      *(_BYTE *)(a1 + 24) = 1;
      sub_406190(a1, 1, 0, 0);
      v4 = dword_43ac5c;
      v5 = a1 + 16;
      _guard_check_icall_nop();
      (*(code *)v4)(v5, v2, 0);
      v6 = dword_43ac4c;
      _guard_check_icall_nop();
      (*(code *)v6)(v2);
      v7 = dword_43ac54;
      _guard_check_icall_nop();
      (*(code *)v7)(v5);
    }
    if (*(_BYTE *)(a1 + 36) != 0) {
      v8 = *(int *)(a1 + 32);
      if (v8 != 0) {
        v9 = dword_43ac44;
        _guard_check_icall_nop();
        (*(code *)v9)(v8, 0);
      }
    }
    v10 = dword_43ac50;
    _guard_check_icall_nop();
    (*(code *)v10)(a1);
    v11 = dword_43ac50;
    _guard_check_icall_nop();
    (*(code *)v11)(a1 + 4);
    v12 = dword_43ac50;
    _guard_check_icall_nop();
    (*(code *)v12)(a1 + 8);
    v13 = dword_43ac50;
    _guard_check_icall_nop();
    (*(code *)v13)(v2);
    v14 = dword_43ac30;
    _guard_check_icall_nop();
    (*(code *)v14)();
  }
  v15 = *(int *)(a1 + 12360);
  if (v15 != 0) {
    // never ran
    sub_407a90(v15);
    *(int *)(a1 + 12360) = 0;
  }
  v16 = *(int *)(a1 + 12356);
  if (v16 == 0) {
    // never ran
    return 0;
  }
  sub_407a90(v16);
  *(int *)(a1 + 12356) = 0;
  return 0;
}


int __cdecl sub_4060c0(int a1, int a2)
{
  unsigned int v1;
  int v2;
  int v3;
  int v4;

  v1 = 0;
  while (v1 < *(_DWORD *)(a1 + 12348)) {
    // never ran
    v2 = *(int *)(a1 + 12344);
    v3 = v2 + (int)v1;
    v4 = _stricmp(v3, a2);
    if (v4 == 0) {
      return 1;
    }
    while (true) {
      if (*(_BYTE *)v3 == 0) {
        v1 = v3 - v2 + 1;
        break;
      }
      v3++;
    }
  }
  return 0;
}


int __cdecl sub_406120(int a1)
{
  int v1;
  int v2;
  int v3;
  int v4;

  *(_BYTE *)(a1 + 12352) = 0;
  v1 = sub_407ab0(a1 + 37);
  *(int *)(a1 + 12356) = v1;
  v2 = sub_407ab0(a1 + 4133);
  v3 = *(int *)(a1 + 12356);
  *(int *)(a1 + 12360) = v2;
  if (v3 == 0 || v2 == 0) {
    // never ran
    sub_401d90("SPLASH: failed to load Tcl/Tk shared libraries!\n", 0, 0, 0);
    return -1;
  }
  v4 = sub_406550(v3, v2);
  if (v4 < 0) {
    // never ran
    return -1;
  }
  *(_BYTE *)(a1 + 12352) = 1;
  return 0;
}


int __cdecl sub_406190(int a1, unsigned __int8 a2, int a3, int a4)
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
  int var_8;
  int var_4;

  v1 = dword_43ac94;
  var_4 = 0;
  var_8 = 0;
  _guard_check_icall_nop();
  v2 = (int)(*(code *)v1)(32);
  *(_BYTE *)(v2 + 12) = a2;
  v3 = a1 + 4;
  *(int *)v2 = (int)sub_405700;
  *(int *)(v2 + 16) = (int)&var_8;
  *(int *)(v2 + 20) = (int)&var_4;
  *(int *)(v2 + 24) = a4;
  *(int *)(v2 + 8) = a1;
  *(int *)(v2 + 28) = a3;
  v4 = dword_43ac48;
  _guard_check_icall_nop();
  (*(code *)v4)(v3);
  v5 = dword_43ac60;
  v6 = *(int *)(a1 + 32);
  _guard_check_icall_nop();
  (*(code *)v5)(v6, v2, 0);
  v7 = dword_43ac64;
  v8 = *(int *)(a1 + 32);
  _guard_check_icall_nop();
  (*(code *)v7)(v8);
  if (a2 != 0) {
    // never ran
    v9 = dword_43ac4c;
  }
  else {
    // never ran
    v10 = dword_43ac5c;
    _guard_check_icall_nop();
    (*(code *)v10)(&var_8, v3, 0);
    v11 = dword_43ac4c;
    _guard_check_icall_nop();
    (*(code *)v11)(v3);
    v9 = dword_43ac54;
    v3 = (int)&var_8;
  }
  _guard_check_icall_nop();
  (*(code *)v9)(v3);
  return var_4;
}


int __cdecl sub_4062a0(int a1, int a2, int a3)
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

  v1 = *(int *)(a3 + 8200);
  v2 = sub_401450(v1,*(int *)(v1 + 4116));
  if (v2 == 0) {
    // never ran
    return -1;
  }
  v3 = a3 + 8210;
  v4 = sub_4037d0(a2 + 37, v3, v2);
  if (v4 != 0) {
    // never ran
    v5 = sub_4037d0(a2 + 4133, v3, v2 + 16);
    if (v5 != 0) {
      v6 = sub_4037d0(a2 + 8229, v3, v2 + 32);
      if (v6 != 0) {
        v7 = (int)(unsigned int)_byteswap_ulong(*(_DWORD *)(v2 + 48));
        *(int *)(a2 + 12332) = v7;
        v8 = calloc(1, v7 + 1);
        *(int *)(a2 + 12328) = v8;
        v9 = (int)(unsigned int)_byteswap_ulong(*(_DWORD *)(v2 + 56));
        *(int *)(a2 + 12340) = v9;
        v10 = malloc(v9);
        *(int *)(a2 + 12336) = v10;
        v11 = (int)(unsigned int)_byteswap_ulong(*(_DWORD *)(v2 + 64));
        *(int *)(a2 + 12348) = v11;
        v12 = malloc(v11);
        v13 = *(int *)(a2 + 12328);
        *(int *)(a2 + 12344) = v12;
        if (v13 == 0 || (*(int *)(a2 + 12336) == 0 || v12 == 0)) {
          sub_401d90("Could not allocate memory for splash screen resources.\n", 0, 0, 0);
          free(v2);
          return -1;
        }
        v14 = (int)(unsigned int)_byteswap_ulong(*(_DWORD *)(v2 + 52)) + v2;
        memcpy(v13, v14,*(int *)(a2 + 12332));
        v15 = (int)(unsigned int)_byteswap_ulong(*(_DWORD *)(v2 + 60)) + v2;
        memcpy(*(int *)(a2 + 12336), v15,*(int *)(a2 + 12340));
        v16 = (int)(unsigned int)_byteswap_ulong(*(_DWORD *)(v2 + 68)) + v2;
        memcpy(*(int *)(a2 + 12344), v16,*(int *)(a2 + 12348));
        free(v2);
        return 0;
      }
    }
    v17 = (int)"SPLASH: length of Tk shared library path exceeds maximum path length!\n";
  }
  else {
    // never ran
    v17 = (int)"SPLASH: length of Tcl shared library path exceeds maximum path length!\n";
  }
  sub_401fc0(v17, a1);
  free(v2);
  return -1;
}


int __cdecl sub_406420(int a1, int a2)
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

  v1 = dword_43ac48;
  _guard_check_icall_nop();
  (*(code *)v1)(a1);
  if (*(_BYTE *)(a1 + 12352) == 0) {
    // never ran
    return -1;
  }
  v2 = dword_43ac28;
  _guard_check_icall_nop();
  (*(code *)v2)(a2);
  *(_BYTE *)(a1 + 36) = 0;
  v3 = dword_43ac3c;
  _guard_check_icall_nop();
  v4 = (int)(*(code *)v3)(a1 + 32, sub_405790, a1, 0, 0);
  if (v4 == 0) {
    // never ran
    v5 = dword_43ac48;
    v6 = a1 + 8;
    _guard_check_icall_nop();
    (*(code *)v5)(v6);
    v7 = dword_43ac4c;
    _guard_check_icall_nop();
    (*(code *)v7)(a1);
    v8 = dword_43ac5c;
    v9 = a1 + 12;
    _guard_check_icall_nop();
    (*(code *)v8)(v9, v6, 0);
    v10 = dword_43ac4c;
    _guard_check_icall_nop();
    (*(code *)v10)(v6);
    v11 = dword_43ac54;
    _guard_check_icall_nop();
    (*(code *)v11)(v9);
    return 0;
  }
  sub_401d90("SPLASH: Tcl is not threaded. Only threaded Tcl is supported.\n", 0, 0, 0);
  v12 = dword_43ac4c;
  _guard_check_icall_nop();
  (*(code *)v12)(a1);
  sub_405f50(a1);
  return -1;
}


int __cdecl sub_406530(int a1, int a2)
{

  return sub_406190(a1, 1, a2, sub_4056d0);
}


int __cdecl sub_406550(int a1, int a2)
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

  v1 = GetProcAddress(a1,"Tcl_Init");
  dword_43ac20 = v1;
  if (v1 != 0) {
    // never ran
    v2 = GetProcAddress(a1,"Tcl_CreateInterp");
    dword_43ac24 = v2;
    if (v2 != 0) {
      v3 = GetProcAddress(a1,"Tcl_FindExecutable");
      dword_43ac28 = v3;
      if (v3 != 0) {
        v4 = GetProcAddress(a1,"Tcl_DoOneEvent");
        dword_43ac2c = v4;
        if (v4 != 0) {
          v5 = GetProcAddress(a1,"Tcl_Finalize");
          dword_43ac30 = v5;
          if (v5 != 0) {
            v6 = GetProcAddress(a1,"Tcl_FinalizeThread");
            dword_43ac34 = v6;
            if (v6 != 0) {
              v7 = GetProcAddress(a1,"Tcl_DeleteInterp");
              dword_43ac38 = v7;
              if (v7 != 0) {
                v8 = GetProcAddress(a1,"Tcl_CreateThread");
                dword_43ac3c = v8;
                if (v8 != 0) {
                  v9 = GetProcAddress(a1,"Tcl_GetCurrentThread");
                  dword_43ac40 = v9;
                  if (v9 != 0) {
                    v10 = GetProcAddress(a1,"Tcl_JoinThread");
                    dword_43ac44 = v10;
                    if (v10 != 0) {
                      v11 = GetProcAddress(a1,"Tcl_MutexLock");
                      dword_43ac48 = v11;
                      if (v11 != 0) {
                        v12 = GetProcAddress(a1,"Tcl_MutexUnlock");
                        dword_43ac4c = v12;
                        if (v12 != 0) {
                          v13 = GetProcAddress(a1,"Tcl_MutexFinalize");
                          dword_43ac50 = v13;
                          if (v13 != 0) {
                            v14 = GetProcAddress(a1,"Tcl_ConditionFinalize");
                            dword_43ac54 = v14;
                            if (v14 != 0) {
                              v15 = GetProcAddress(a1,"Tcl_ConditionNotify");
                              dword_43ac58 = v15;
                              if (v15 != 0) {
                                v16 = GetProcAddress(a1,"Tcl_ConditionWait");
                                dword_43ac5c = v16;
                                if (v16 != 0) {
                                  v17 = GetProcAddress(a1,"Tcl_ThreadQueueEvent");
                                  dword_43ac60 = v17;
                                  if (v17 != 0) {
                                    v18 = GetProcAddress(a1,"Tcl_ThreadAlert");
                                    dword_43ac64 = v18;
                                    if (v18 != 0) {
                                      v19 = GetProcAddress(a1,"Tcl_GetVar2");
                                      dword_43ac68 = v19;
                                      if (v19 != 0) {
                                        v20 = GetProcAddress(a1,"Tcl_SetVar2");
                                        dword_43ac6c = v20;
                                        if (v20 != 0) {
                                          v21 = GetProcAddress(a1,"Tcl_CreateObjCommand");
                                          dword_43ac70 = v21;
                                          if (v21 != 0) {
                                            v22 = GetProcAddress(a1,"Tcl_GetString");
                                            dword_43ac74 = v22;
                                            if (v22 != 0) {
                                              v23 = GetProcAddress(a1,"Tcl_NewStringObj");
                                              dword_43ac78 = v23;
                                              if (v23 != 0) {
                                                v24 = GetProcAddress(a1,"Tcl_NewByteArrayObj");
                                                dword_43ac7c = v24;
                                                if (v24 != 0) {
                                                  v25 = GetProcAddress(a1,"Tcl_SetVar2Ex");
                                                  dword_43ac80 = v25;
                                                  if (v25 != 0) {
                                                    v26 = GetProcAddress(a1,"Tcl_GetObjResult");
                                                    dword_43ac84 = v26;
                                                    if (v26 != 0) {
                                                      v27 = GetProcAddress(a1,"Tcl_EvalFile");
                                                      dword_43ac88 = v27;
                                                      if (v27 != 0) {
                                                        v28 = GetProcAddress(a1,"Tcl_EvalEx");
                                                        dword_43ac8c = v28;
                                                        if (v28 != 0) {
                                                          v29 = GetProcAddress(a1,"Tcl_EvalObjv");
                                                          dword_43ac90 = v29;
                                                          if (v29 != 0) {
                                                            v30 = GetProcAddress(a1,"Tcl_Alloc");
                                                            dword_43ac94 = v30;
                                                            if (v30 != 0) {
                                                              v31 = GetProcAddress(a1,"Tcl_Free");
                                                              dword_43ac98 = v31;
                                                              if (v31 != 0) {
                                                                v32 = GetProcAddress(a2,"Tk_Init");
                                                                dword_43ac9c = v32;
                                                                if (v32 != 0) {
                                                                  v33 = GetProcAddress(a2,"Tk_GetNumMainWindows");
                                                                  dword_43aca0 = v33;
                                                                  if (v33 != 0) {
                                                                    return 0;
                                                                  }
                                                                  v34 = (int)"Tk_GetNumMainWindows";
                                                                }
                                                                else {
                                                                  v34 = (int)"Tk_Init";
                                                                }
                                                              }
                                                              else {
                                                                v34 = (int)"Tcl_Free";
                                                              }
                                                            }
                                                            else {
                                                              v34 = (int)"Tcl_Alloc";
                                                            }
                                                          }
                                                          else {
                                                            v34 = (int)"Tcl_EvalObjv";
                                                          }
                                                        }
                                                        else {
                                                          v34 = (int)"Tcl_EvalEx";
                                                        }
                                                      }
                                                      else {
                                                        v34 = (int)"Tcl_EvalFile";
                                                      }
                                                    }
                                                    else {
                                                      v34 = (int)"Tcl_GetObjResult";
                                                    }
                                                  }
                                                  else {
                                                    v34 = (int)"Tcl_SetVar2Ex";
                                                  }
                                                }
                                                else {
                                                  v34 = (int)"Tcl_NewByteArrayObj";
                                                }
                                              }
                                              else {
                                                v34 = (int)"Tcl_NewStringObj";
                                              }
                                            }
                                            else {
                                              v34 = (int)"Tcl_GetString";
                                            }
                                          }
                                          else {
                                            v34 = (int)"Tcl_CreateObjCommand";
                                          }
                                        }
                                        else {
                                          v34 = (int)"Tcl_SetVar2";
                                        }
                                      }
                                      else {
                                        v34 = (int)"Tcl_GetVar2";
                                      }
                                    }
                                    else {
                                      v34 = (int)"Tcl_ThreadAlert";
                                    }
                                  }
                                  else {
                                    v34 = (int)"Tcl_ThreadQueueEvent";
                                  }
                                }
                                else {
                                  v34 = (int)"Tcl_ConditionWait";
                                }
                              }
                              else {
                                v34 = (int)"Tcl_ConditionNotify";
                              }
                            }
                            else {
                              v34 = (int)"Tcl_ConditionFinalize";
                            }
                          }
                          else {
                            v34 = (int)"Tcl_MutexFinalize";
                          }
                        }
                        else {
                          v34 = (int)"Tcl_MutexUnlock";
                        }
                      }
                      else {
                        v34 = (int)"Tcl_MutexLock";
                      }
                    }
                    else {
                      v34 = (int)"Tcl_JoinThread";
                    }
                  }
                  else {
                    v34 = (int)"Tcl_GetCurrentThread";
                  }
                }
                else {
                  v34 = (int)"Tcl_CreateThread";
                }
              }
              else {
                v34 = (int)"Tcl_DeleteInterp";
              }
            }
            else {
              v34 = (int)"Tcl_FinalizeThread";
            }
          }
          else {
            v34 = (int)"Tcl_Finalize";
          }
        }
        else {
          v34 = (int)"Tcl_DoOneEvent";
        }
      }
      else {
        v34 = (int)"Tcl_FindExecutable";
      }
    }
    else {
      v34 = (int)"Tcl_CreateInterp";
    }
  }
  else {
    // never ran
    v34 = (int)"Tcl_Init";
  }
  v35 = GetLastError();
  sub_402110(&byte_42a20c, v35,&byte_42a1cc, v34);
  return -1;
}


int __cdecl sub_406970(int a1, int a2)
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
  _BYTE var_1004 [4096];

  v1 = sub_403760(a1,"rb");
  if (v1 == 0) {
    // never ran
    return -1;
  }
  v2 = sub_403760(a2,"wb");
  if (v2 != 0) {
    // never ran
    v3 = feof(v1);
    if (v3 != 0) {
      v4 = 0;
    }
    else {
      while (true) {
        v5 = fread(var_1004, 1, 4096, v1);
        if (v5 == 0) {
          v6 = ferror(v1);
          if (v6 == 0) {
            v4 = 0;
            fclose(v1);
            fclose(v2);
            return v4;
          }
          v7 = v1;
          break;
        }
        v8 = fwrite(var_1004, 1, v5, v2);
        if (v8 != 0) {
          v9 = ferror(v2);
          if (v9 == 0) {
            v10 = feof(v1);
            if (v10 == 0) {
              continue;
            }
            v4 = 0;
            fclose(v1);
            fclose(v2);
            return v4;
          }
        }
        v7 = v2;
        break;
      }
      clearerr_s(v7);
      v4 = -1;
    }
    fclose(v1);
    fclose(v2);
    return v4;
  }
  fclose(v1);
  return -1;
}


int __cdecl sub_406e50(int a1)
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
  unsigned __int16 var_4008 [8194];

  v1 = sub_407fb0(a1, 0, 0);
  if (v1 != 0) {
    // never ran
    v2 = ExpandEnvironmentStringsW(v1,(int)var_4008 + 4, 4096);
    free(v1);
    if (v2 != 0) {
      v3 = sub_407e60((int)var_4008 + 4);
      if (v3 == 0) {
        v4 = _wfullpath(0,(int)var_4008 + 4, 4096);
        if (v4 != 0) {
          v5 = wcschr(v4, 92);
          while (v5 != 0) {
            sub_401cf0((int)var_4008 + 0x2004, 4096,&byte_42b250);
            CreateDirectoryW((int)var_4008 + 0x2004, 0);
            v5 = wcschr(v5 + 2, 92);
          }
          v6 = CreateDirectoryW(v4, 0);
          if (v6 != 0) {
            return v4;
          }
          v7 = GetLastError();
          if (v7 == 183) {
            return v4;
          }
          v8 = GetLastError();
          sub_402110(&byte_42b2c8, v8,&byte_42b260, v4);
          free(v4);
          return 0;
        }
        sub_401e30(&byte_42b1c8, 0, 0);
        return 0;
      }
      if (var_4008[4] != 92) {
        v9 = (int)var_4008 + 2;
        while (true) {
          v10 = v9 + 2;
          if (*(_WORD *)v10 == 0) {
            break;
          }
          v9 = v10;
        }
        *(int *)(v9 + 2) = 92;
      }
      v11 = GetDriveTypeW((int)var_4008 + 4);
      if (v11 > 1) {
        return _wcsdup((int)var_4008 + 4);
      }
      sub_401e30(&byte_42b138,(int)var_4008 + 4, v11);
      return 0;
    }
    sub_401e30(&byte_42b0a0, 0, 0);
    return 0;
  }
  sub_401e30(&byte_42b028, 0, 0);
  return 0;
}


int __cdecl sub_4070a0(int a1)
{
  int v1;
  int v2;
  int v3;
  int v4;
  int v5;
  unsigned __int16 v6;
  int v7;
  int v8;
  unsigned __int16 v9;
  int v10;
  int v11;
  unsigned int v12;
  int v13;
  int var_2274 [2204];

  var_2274[3] = a1;
  var_2274[2] = (int)&byte_42b408;
  var_2274[1] = 4096;
  var_2274[0] = (int)var_2274 + 0x270;
  v1 = sub_401cf0((int)var_2274 + 0x270, 4096,&byte_42b408);
  if (v1 <= 4095) {
    // never ran
    var_2274[3] = (int)var_2274 + 0x20;
    v2 = 4097 - v1;
    var_2274[2] = (int)var_2274 + 0x270;
    v3 = FindFirstFileW((int)var_2274 + 0x270,(int)var_2274 + 0x20);
    if (v3 != -1) {
      do {
        v4 = (int)var_2274 + 0x4c;
        v5 = (int)&byte_42b414;
        while (*(_WORD *)v4 == *(_WORD *)v5) {
          if (*(_WORD *)v4 != 0) {
            v6 = *(_WORD *)(v4 + 2);
            if (v6 != *(_WORD *)(v5 + 2)) {
              break;
            }
            v4 += 4;
            v5 += 4;
            if (v6 != 0) {
              continue;
            }
          }
          goto LABEL_4071f7;
        }
        v7 = (int)var_2274 + 0x4c;
        v8 = (int)&byte_42b418;
        while (*(_WORD *)v7 == *(_WORD *)v8) {
          if (*(_WORD *)v7 != 0) {
            v9 = *(_WORD *)(v7 + 2);
            if (v9 != *(_WORD *)(v8 + 2)) {
              break;
            }
            v7 += 4;
            v8 += 4;
            if (v9 != 0) {
              continue;
            }
          }
          goto LABEL_4071f7;
        }
        var_2274[3] = (int)var_2274 + 0x4c;
        var_2274[2] = (int)&byte_42b420;
        var_2274[1] = v2;
        v10 = (int)var_2274 + v1 * 2 + 622;
        var_2274[0] = v10;
        v11 = sub_401cf0(v10, v2,&byte_42b420);
        if (v2 > v11) {
          v12 = (unsigned int)var_2274[8];
          if ((v12 & 0x10) == 0) {
            var_2274[3] = (int)var_2274 + 0x270;
            DeleteFileW((int)var_2274 + 0x270);
          }
          else if ((v12 & 0x400) == 0 || var_2274[17] != -0x5ffffff4) {
            var_2274[3] = (int)var_2274 + 0x270;
            sub_4070a0((int)var_2274 + 0x270);
          }
          else {
            var_2274[3] = (int)var_2274 + 0x270;
            RemoveDirectoryW((int)var_2274 + 0x270);
          }
        }
LABEL_4071f7:
        var_2274[3] = (int)var_2274 + 0x20;
        var_2274[2] = v3;
        v13 = FindNextFileW(v3,(int)var_2274 + 0x20);
      } while (v13 != 0);
      var_2274[3] = v3;
      FindClose(v3);
      var_2274[3] = a1;
      return -(unsigned int)(RemoveDirectoryW(a1) != 1);
    }
  }
  return -1;
}


int __cdecl sub_4075b0(int a1)
{
  _BYTE var_2004 [8192];

  sub_407fb0(a1, var_2004, 4096);
  return sub_4070a0(var_2004);
}


int __cdecl sub_407a90(int a1)
{

  return (unsigned int)(FreeLibrary(a1) != 0) - 1;
}


int __cdecl sub_407ab0(int a1)
{
  int v1;
  int v2;

  v1 = sub_407fb0(a1, 0, 0);
  v2 = LoadLibraryExW(v1, 0, 8);
  free(v1);
  return v2;
}


void __cdecl sub_407ae0(int a1)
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
  unsigned int v15;
  int v16;
  int v17;
  int v18;
  int v19;
  int v20;
  int var_4014 [4];
  _BYTE var_4004 [16384];

  var_4014[0] = 0;
  v1 = GetCurrentProcess();
  var_4014[1] = v1;
  v2 = K32EnumProcessModules(v1, 0, 0, var_4014);
  if (v2 == 0) {
    // never ran
    return;
  }
  v3 = var_4014[0];
  if (v3 == 0) {
    // never ran
    return;
  }
  v4 = calloc(v3, 1);
  var_4014[3] = v4;
  if (v4 != 0) {
    // never ran
    v5 = K32EnumProcessModules(v1, v4, var_4014[0], var_4014);
    if (v5 != 0) {
      v6 = sub_407fb0(a1 + 8210, var_4004, 4096);
      if (v6 != 0) {
        for (v7 = (int)var_4004; *(_WORD *)v7 != 0; v7 += 2) {
        }
        v8 = (int)((unsigned int)var_4014[0] >> 2);
        v9 = v7 - (int)var_4004 >> 1;
        var_4014[2] = v8;
        if (v8 != 0) {
          v10 = 0;
          v11 = 0;
          do {
            v12 = K32GetModuleFileNameExW(var_4014[1],*(int *)(v4 + v10 * 4),(int)var_4004 + 0x2000, 4096);
            if (v12 != 0) {
              v13 = _wcsnicmp(var_4004,(int)var_4004 + 0x2000, v9);
              if (v13 == 0) {
                *(int *)(v4 + v11 * 4) = *(int *)(v4 + v10 * 4);
                v11++;
              }
            }
            v10++;
          } while (v10 < var_4014[2]);
          if (v11 >= 1) {
            v14 = var_4014[1];
            for (v15 = 0; v15 < (unsigned int)v11; v15++) {
              v16 = v4 + (int)v15 * 4;
              v17 = K32GetModuleFileNameExW(v14,*(int *)v16,(int)var_4004 + 0x2000, 4096);
              if (v17 != 0) {
                v18 = FreeLibrary(*(int *)v16);
                if (v18 != 0) {
                  v19 = 1;
                  while (v19 <= 31) {
                    v20 = FreeLibrary(*(int *)v16);
                    v19++;
                    if (v20 == 0) {
                      break;
                    }
                  }
                }
              }
            }
            v4 = var_4014[3];
          }
        }
      }
    }
    free(v4);
  }
  return;
}


int __cdecl sub_407ca0(void)
{
  int v1;
  int v2;
  int v3;
  int var_4;

  v1 = GetConsoleWindow();
  if (v1 == 0) {
    // never ran
    return v1;
  }
  v2 = GetCurrentProcessId();
  v3 = GetWindowThreadProcessId(v1,&var_4);
  if (v3 != 0 && v2 == var_4) {
    // never ran
    v3 = ShowWindow(v1, 0);
  }
  return v3;
}


int __cdecl sub_407df0(void)
{
  int v1;
  int v2;
  int v3;
  int var_4;

  v1 = GetConsoleWindow();
  if (v1 == 0) {
    // never ran
    return v1;
  }
  v2 = GetCurrentProcessId();
  v3 = GetWindowThreadProcessId(v1,&var_4);
  if (v3 != 0 && v2 == var_4) {
    // never ran
    v3 = ShowWindow(v1, 7);
  }
  return v3;
}


int __cdecl sub_407e60(int a1)
{
  int v1;
  unsigned int v2;
  int v3;

  v1 = a1;
  while (*(_WORD *)v1 != 0) {
    // never ran
    v1 += 2;
  }
  v2 = (unsigned int)(v1 - a1 >> 1);
  if (v2 != 2 && v2 != 3) {
    // never ran
    return 0;
  }
  v3 = iswctype(*(_WORD *)a1, 259);
  if (v3 == 0 || *(_WORD *)(a1 + 2) != 58) {
    // never ran
    return 0;
  }
  if (v2 < 3) {
    // never ran
    return 1;
  }
  return *(_WORD *)(a1 + 4) == 92;
}


int __cdecl sub_407f50(int a1, int a2)
{
  int v1;
  unsigned int v2;

  v1 = CreateFileW(a1, 0, 7, 0, 3, 128, 0);
  if (v1 == -1) {
    // never ran
    return -1;
  }
  v2 = GetFinalPathNameByHandleW(v1, a2, 4096, 0);
  CloseHandle(v1);
  if (v2 == 0) {
    // never ran
    return -1;
  }
  return (unsigned int)(v2 < 4096) - 1;
}


int __cdecl sub_40ae60(int a1, int a2, int a3)
{

  return malloc(a2 * a3);
}


void __cdecl sub_40ae80(int a1, int a2)
{

  free(a2);
  return;
}


int __fastcall sub_4134ac(int a1)
{

  *(int *)(a1 + 36) = 8;
  *(int *)(a1 + 40) = 10;
  return crt_stdio_output_output_processor_type_case_integer_102c7(a1, 0, 1);
}


int __fastcall sub_4134c2(int a1)
{

  *(int *)(a1 + 36) = 8;
  *(int *)(a1 + 40) = 10;
  return crt_stdio_output_output_processor_type_case_integer_10454(a1, 0, 1);
}


int __cdecl sub_426978(int a1, unsigned int a2)
{
  int v1;

  v1 = (int)a2 & 0x7ff00000;
  if (v1 == 0x7ff00000) {
    // never ran
    return a2;
  }
  return v1;
}

// machine code of frog.exe, besides 645 functions of libraries: 109 written of 179
//   not written: sub_8ba0: it jumps to an address that is computed
//   not written: sub_a8e0: an address of the stack that was not seen as such: -36
//   not written: sub_ae97 (ConvertSidToStringSidW): only jumps to the import ConvertSidToStringSidW
//   not written: sub_ae9d (ConvertStringSecurityDescriptorToSecurityDescriptorW): only jumps to the import ConvertStringSecurityDescriptorToSecurityDescriptorW
//   not written: sub_b560: a function that opens the stack and does not come back after its call
//   not written: sub_14154 (GetCurrentProcessId): only jumps to the import GetCurrentProcessId
//   not written: code at +0x6d60 to +0x6d85: it ran, and no function that is listed here reaches it
//   not written: code at +0x6e28 to +0x6e42: it ran, and no function that is listed here reaches it
//   not written: code at +0x8c80 to +0x8c86: it ran, and no function that is listed here reaches it
//   not written: code at +0x8c97 to +0x8ccd: it ran, and no function that is listed here reaches it
//   not written: code at +0x8d34 to +0x8d3b: it ran, and no function that is listed here reaches it
//   not written: code at +0x8d42 to +0x8d76: it ran, and no function that is listed here reaches it
//   not written: code at +0x8d95 to +0x8db2: it ran, and no function that is listed here reaches it
//   not written: code at +0x8db7 to +0x8e17: it ran, and no function that is listed here reaches it
//   not written: code at +0x941b to +0x949d: it ran, and no function that is listed here reaches it
//   not written: code at +0x94bf to +0x94e7: it ran, and no function that is listed here reaches it
//   not written: code at +0x94f6 to +0x9518: it ran, and no function that is listed here reaches it
//   not written: code at +0x952a to +0x9545: it ran, and no function that is listed here reaches it
//   not written: code at +0x963c to +0x978a: it ran, and no function that is listed here reaches it
//   not written: code at +0x97c8 to +0x9a64: it ran, and no function that is listed here reaches it
//   not written: code at +0x9a93 to +0x9acf: it ran, and no function that is listed here reaches it
//   not written: code at +0x9af2 to +0x9b2c: it ran, and no function that is listed here reaches it
//   not written: code at +0x9b4f to +0x9d94: it ran, and no function that is listed here reaches it
//   not written: code at +0x9db3 to +0x9f63: it ran, and no function that is listed here reaches it
//   not written: code at +0x9f82 to +0xa020: it ran, and no function that is listed here reaches it
//   not written: code at +0xa048 to +0xa181: it ran, and no function that is listed here reaches it
//   not written: code at +0xa188 to +0xa1bb: it ran, and no function that is listed here reaches it
//   not written: code at +0xa1d6 to +0xa1fd: it ran, and no function that is listed here reaches it
//   not written: code at +0xa246 to +0xa253: it ran, and no function that is listed here reaches it
//   not written: code at +0xa283 to +0xa294: it ran, and no function that is listed here reaches it
//   not written: code at +0xa29e to +0xa2eb: it ran, and no function that is listed here reaches it
//   not written: code at +0xa2f0 to +0xa306: it ran, and no function that is listed here reaches it
//   not written: code at +0xa31a to +0xa34c: it ran, and no function that is listed here reaches it
//   not written: code at +0xa353 to +0xa378: it ran, and no function that is listed here reaches it
//   not written: code at +0xa37d to +0xa3ad: it ran, and no function that is listed here reaches it
//   not written: code at +0xa3b1 to +0xa3b8: it ran, and no function that is listed here reaches it
//   not written: code at +0xa3ce to +0xa3da: it ran, and no function that is listed here reaches it
//   not written: code at +0xb300 to +0xb360: it ran, and no function that is listed here reaches it
//   not written: code at +0xb36b to +0xb3a3: it ran, and no function that is listed here reaches it
//   not written: code at +0xb3b0 to +0xb3b8: it ran, and no function that is listed here reaches it
//   not written: code at +0xb3c0 to +0xb3d2: it ran, and no function that is listed here reaches it
//   not written: code at +0x1151f to +0x11537: it ran, and no function that is listed here reaches it
//   not written: code at +0x115ab to +0x115ba: it ran, and no function that is listed here reaches it
//   not written: code at +0x115bf to +0x115d1: it ran, and no function that is listed here reaches it
//   not written: code at +0x115e0 to +0x1160b: it ran, and no function that is listed here reaches it
//   not written: code at +0x1191a to +0x1192c: it ran, and no function that is listed here reaches it
//   not written: code at +0x11944 to +0x11979: it ran, and no function that is listed here reaches it
//   not written: code at +0x11a28 to +0x11a55: it ran, and no function that is listed here reaches it
//   not written: code at +0x12e80 to +0x12e87: it ran, and no function that is listed here reaches it
//   not written: code at +0x14000 to +0x14014: it ran, and no function that is listed here reaches it
//   not written: code at +0x1401a to +0x1403f: it ran, and no function that is listed here reaches it
//   not written: code at +0x1406a to +0x140b0: it ran, and no function that is listed here reaches it
//   not written: code at +0x140b7 to +0x140c8: it ran, and no function that is listed here reaches it
//   not written: code at +0x18190 to +0x181a9: it ran, and no function that is listed here reaches it
//   not written: code at +0x18640 to +0x1864d: it ran, and no function that is listed here reaches it
//   not written: code at +0x18650 to +0x1866a: it ran, and no function that is listed here reaches it
//   not written: code at +0x18680 to +0x186ae: it ran, and no function that is listed here reaches it
//   not written: code at +0x19540 to +0x19554: it ran, and no function that is listed here reaches it
//   not written: code at +0x19557 to +0x19560: it ran, and no function that is listed here reaches it
//   not written: code at +0x19569 to +0x1956c: it ran, and no function that is listed here reaches it
//   not written: code at +0x1a470 to +0x1a4c4: it ran, and no function that is listed here reaches it
//   not written: code at +0x1ce60 to +0x1ce74: it ran, and no function that is listed here reaches it
//   not written: code at +0x1dd90 to +0x1ddc4: it ran, and no function that is listed here reaches it
//   not written: code at +0x1ddce to +0x1ddd1: it ran, and no function that is listed here reaches it
//   not written: code at +0x1fff0 to +0x1fff9: it ran, and no function that is listed here reaches it
//   not written: code at +0x20003 to +0x20006: it ran, and no function that is listed here reaches it
//   not written: code at +0x207d0 to +0x207e1: it ran, and no function that is listed here reaches it
//   not written: code at +0x22fc0 to +0x22ff5: it ran, and no function that is listed here reaches it
//   not written: code at +0x250c0 to +0x250cf: it ran, and no function that is listed here reaches it
//   not written: code at +0x261e0 to +0x261f0: it ran, and no function that is listed here reaches it
// other modules where code ran: 0 written of 15
//   not written: 15 modules of Windows: they are not the program: not read
