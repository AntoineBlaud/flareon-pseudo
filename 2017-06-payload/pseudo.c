#include <intrin.h>
#include <stdarg.h>
#include <stdbool.h>
#include <stdint.h>

typedef uint8_t _BYTE;
typedef uint16_t _WORD;
typedef uint32_t _DWORD;
typedef uint64_t _QWORD;
typedef uint64_t code(); // a function reached through an address: what it takes is not known

typedef struct struct_3 struct_3;
typedef struct struct_8 struct_8;
typedef struct struct_12 struct_12;
typedef struct struct_13 struct_13;
typedef struct struct_14 struct_14;
typedef struct struct_16 struct_16;
typedef struct struct_17 struct_17;
typedef struct struct_18 struct_18;
typedef struct struct_20 struct_20;
typedef struct struct_21 struct_21;
typedef struct struct_22 struct_22;
typedef struct struct_23 struct_23;
typedef struct struct_24 struct_24;
typedef struct struct_25 struct_25;
typedef struct struct_27 struct_27;
typedef struct struct_29 struct_29;
typedef struct struct_31 struct_31;
typedef struct struct_32 struct_32;
typedef struct struct_34 struct_34;
typedef struct struct_35 struct_35;
typedef struct struct_37 struct_37;
typedef struct struct_39 struct_39;
typedef struct struct_40 struct_40;
typedef struct struct_41 struct_41;
typedef struct struct_43 struct_43;
typedef struct struct_45 struct_45;
typedef struct struct_47 struct_47;
typedef struct struct_48 struct_48;
typedef struct struct_49 struct_49;
typedef struct struct_52 struct_52;
typedef struct struct_55 struct_55;
typedef struct struct_56 struct_56;
typedef struct struct_57 struct_57;
typedef struct struct_58 struct_58;
typedef struct struct_59 struct_59;
typedef struct struct_60 struct_60;
typedef struct struct_61 struct_61;
typedef struct struct_62 struct_62;
typedef struct struct_64 struct_64;
typedef struct struct_65 struct_65;
typedef struct struct_66 struct_66;

#pragma pack(push, 1)
struct struct_3 { // 64 bytes
  unsigned __int16 f_0;
  unsigned __int8 unknown_2[58];
  int f_3c;
};

struct struct_8 { // 256 bytes
  unsigned __int8 unknown_0[248];
  __int64 f_f8;
};

struct struct_12 { // 48 bytes
  unsigned __int8 unknown_0[40];
  int f_28;
  unsigned __int8 unknown_2c[4];
};

struct struct_13 { // 48 bytes
  unsigned __int8 unknown_0[40];
  int f_28;
  unsigned __int8 unknown_2c[4];
};

struct struct_14 { // 64 bytes
  unsigned __int16 f_0;
  unsigned __int8 unknown_2[58];
  int f_3c;
};

struct struct_16 { // 24 bytes
  __int64 f_0;
  __int64 f_8;
  __int64 f_10;
};

struct struct_17 { // 16 bytes
  void **f_0;
  __int64 *f_8;
};

struct struct_18 { // 24 bytes
  __int64 f_0;
  __int64 f_8;
  __int64 f_10;
};

struct struct_20 { // 24 bytes
  __int64 f_0;
  __int64 f_8;
  __int64 f_10;
};

struct struct_21 { // 24 bytes
  int f_0;
  unsigned __int8 unknown_4[4];
  struct_22 *f_8;
  void *f_10;
};

struct struct_22 { // 32 bytes
  __int64 f_0;
  __int64 f_8;
  unsigned __int8 unknown_10[8];
  int f_18;
  unsigned __int8 unknown_1c[4];
};

struct struct_23 { // 40 bytes
  struct_24 *f_0;
  struct_40 *f_8;
  struct_40 *f_10;
  unsigned __int8 f_18;
  unsigned __int8 unknown_19[7];
  __int64 f_20;
};

struct struct_24 { // 944 bytes
  unsigned __int8 unknown_0[136];
  struct_40 *f_88;
  struct_40 *f_90;
  unsigned __int8 unknown_98[784];
  int f_3a8;
  unsigned __int8 unknown_3ac[4];
};

struct struct_25 { // 16 bytes
  struct_40 *f_0;
  struct_40 *f_8;
};

struct struct_27 { // 16 bytes
  __int64 *f_0;
  void **f_8;
};

struct struct_29 { // 48 bytes
  int f_0;
  int f_4;
  struct_31 *f_8;
  void *f_10;
  void *f_18;
  void *f_20;
  void *f_28;
};

struct struct_31 { // 944 bytes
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

struct struct_32 { // 32 bytes
  int f_0;
  int f_4;
  struct_34 *f_8;
  void *f_10;
  void *f_18;
};

struct struct_34 { // 968 bytes
  __int64 f_0;
  unsigned __int8 unknown_8[64];
  __int64 f_48;
  __int64 f_50;
  __int64 f_58;
  __int64 f_60;
  __int64 f_68;
  __int64 f_70;
  __int64 f_78;
  __int64 f_80;
  unsigned __int8 unknown_88[824];
  __int64 f_3c0;
};

struct struct_35 { // 152 bytes
  unsigned __int8 unknown_0[144];
  struct_61 *f_90;
};

struct struct_37 { // 960 bytes
  unsigned __int8 unknown_0[952];
  void *f_3b8;
};

struct struct_39 { // 552 bytes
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
  unsigned __int8 unknown_98[129];
  __int64 f_119;
  unsigned __int8 unknown_121[255];
  __int64 f_220;
};

struct struct_40 { // 32 bytes
  unsigned __int16 *f_0;
  unsigned __int8 unknown_8[4];
  int f_c;
  unsigned __int8 unknown_10[9];
  unsigned __int8 f_19[7];
};

struct struct_41 { // 552 bytes
  unsigned __int8 unknown_0[4];
  __int64 f_4;
  unsigned __int8 unknown_c[12];
  unsigned __int8 f_18[257];
  unsigned __int8 f_119[263];
  __int64 f_220;
};

struct struct_43 { // 24 bytes
  int f_0;
  unsigned __int8 unknown_4[4];
  struct_45 *f_8;
  void *f_10;
};

struct struct_45 { // 944 bytes
  unsigned __int8 unknown_0[136];
  void *f_88;
  unsigned __int8 unknown_90[792];
  unsigned __int8 f_3a8;
  unsigned __int8 unknown_3a9[7];
};

struct struct_47 { // 168 bytes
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
  unsigned __int8 unknown_98[16];
};

struct struct_48 { // 168 bytes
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
  unsigned __int8 unknown_98[16];
};

struct struct_49 { // 944 bytes
  unsigned __int8 unknown_0[136];
  struct_39 *f_88;
  __int64 f_90;
  unsigned __int8 unknown_98[784];
  int f_3a8;
  unsigned __int8 unknown_3ac[4];
};

struct struct_52 { // 8 bytes, several in a row
  int f_0;
  unsigned __int8 f_4;
  unsigned __int8 unknown_5[3];
};

struct struct_55 { // 16 bytes
  struct_56 *f_0;
  void *f_8;
};

struct struct_56 { // 64 bytes
  unsigned __int8 unknown_0[4];
  int f_4;
  void *f_8;
  unsigned __int8 unknown_10[40];
  __int64 f_38;
};

struct struct_57 { // 24 bytes
  unsigned __int8 unknown_0[16];
  int f_10;
  unsigned __int8 unknown_14[4];
};

struct struct_58 { // 24 bytes
  unsigned __int8 unknown_0[16];
  int f_10;
  unsigned __int8 unknown_14[4];
};

struct struct_59 { // 24 bytes
  unsigned __int8 unknown_0[16];
  int f_10;
  unsigned __int8 unknown_14[4];
};

struct struct_60 { // 24 bytes
  unsigned __int8 unknown_0[16];
  int f_10;
  unsigned __int8 unknown_14[4];
};

struct struct_61 { // 304 bytes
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
  struct_65 *f_f8;
  int *f_100;
  __int64 f_108;
  __int64 f_110;
  __int64 f_118;
  struct_66 *f_120;
  __int64 f_128;
};

struct struct_62 { // 944 bytes
  unsigned __int8 unknown_0[144];
  __int64 f_90;
  unsigned __int8 unknown_98[784];
  int f_3a8;
  unsigned __int8 unknown_3ac[4];
};

struct struct_64 { // 64 bytes, several in a row
  unsigned __int8 unknown_0[40];
  __int64 f_28;
  __int64 f_30;
  int f_38;
  unsigned __int8 f_3c;
  unsigned __int8 unknown_3d[3];
};

struct struct_65 { // 152 bytes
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

struct struct_66 { // 704 bytes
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

#pragma pack(pop)

static __inline uint32_t cpuid_of(uint32_t leaf, uint32_t sub, int k) { int r[4]; __cpuidex(r, (int)leaf, (int)sub); return (uint32_t)r[k]; }
static void UNRECOVERED_here(void) { for (;;) __debugbreak(); }
void *_alloca(size_t);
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
uint64_t DeleteCriticalSection();
uint64_t EnterCriticalSection();
uint64_t ExitProcess();
uint64_t FreeEnvironmentStringsW();
uint64_t FreeLibrary();
uint64_t GetACP();
uint64_t GetCPInfo();
uint64_t GetCommandLineA();
uint64_t GetCommandLineW();
uint64_t GetCurrentProcess();
uint64_t GetCurrentProcessId();
uint64_t GetCurrentThreadId();
uint64_t GetEnvironmentStringsW();
uint64_t GetFileType();
uint64_t GetLastError();
uint64_t GetModuleFileNameA();
uint64_t GetModuleHandleExW();
uint64_t GetModuleHandleW();
uint64_t GetOEMCP();
uint64_t GetProcAddress();
uint64_t GetProcessHeap();
uint64_t GetStartupInfoW();
uint64_t GetStdHandle();
uint64_t GetStringTypeW();
uint64_t GetSystemTime();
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
uint64_t MultiByteToWideChar();
uint64_t QueryPerformanceCounter();
uint64_t RtlCaptureContext();
uint64_t RtlLookupFunctionEntry();
uint64_t RtlVirtualUnwind();
uint64_t SetLastError();
uint64_t SetUnhandledExceptionFilter();
uint64_t TerminateProcess();
uint64_t TlsAlloc();
uint64_t TlsFree();
uint64_t TlsGetValue();
uint64_t TlsSetValue();
uint64_t UnhandledExceptionFilter();
uint64_t VirtualProtect();
uint64_t VirtualProtectEx();
uint64_t WideCharToMultiByte();

// called, and not written here: they stop the program
uint64_t sub_180001000() { for (;;) __debugbreak(); }
uint64_t sub_180005000() { for (;;) __debugbreak(); }
uint64_t sub_180005d4d() { for (;;) __debugbreak(); }
uint64_t sub_180005f04() { for (;;) __debugbreak(); }
uint64_t sub_180006d80() { for (;;) __debugbreak(); }
uint64_t sub_180008824() { for (;;) __debugbreak(); }
uint64_t sub_18000885c() { for (;;) __debugbreak(); }
uint64_t sub_18000886c() { for (;;) __debugbreak(); }
uint64_t sub_1800088c4() { for (;;) __debugbreak(); }
uint64_t sub_1800088cc() { for (;;) __debugbreak(); }
uint64_t sub_1800097e8() { for (;;) __debugbreak(); }
uint64_t sub_18000a11c() { for (;;) __debugbreak(); }
uint64_t sub_18000ae24() { for (;;) __debugbreak(); }
uint64_t sub_18000b054() { for (;;) __debugbreak(); }
uint64_t sub_18000b8a0() { for (;;) __debugbreak(); }
uint64_t sub_18000b920() { for (;;) __debugbreak(); }
uint64_t sub_18000ec9c() { for (;;) __debugbreak(); }

void sub_180004400();
__int64 sub_180004670();
__int64 sub_1800046b0();
__int64 sub_180004710();
__int64 sub_180004760();
void sub_180005c40();
void sub_180005d30();
__int64 sub_180005e40();
void sub_180005e70();
__int64 sub_180005e90();
__int64 sub_180005eb4();
__int64 sub_1800060b4();
__int64 sub_1800061ac();
__int64 sub_180006200();
__int64 sub_1800064dc();
__int64 sub_180006518();
__int64 sub_18000654c();
__int64 sub_18000664c();
__int64 sub_180006698();
void sub_180006800(unsigned __int8 a1);
__int64 sub_180006850();
void sub_1800068a0();
void sub_1800068b8();
void sub_180006964();
__int64 sub_180006980();
__int64 sub_180006988();
void sub_180006990();
__int64 sub_1800069ac();
void sub_180006b04();
__int64 sub_180006b9c();
__int64 sub_180006ba4();
__int64 sub_180006d6c();
__int64 sub_180006d74();
__int64 sub_180006f8c();
void sub_180007060(_BYTE *a1, unsigned __int8 a2, unsigned __int64 a3);
__int64 sub_18000739c();
__int64 sub_180007400();
__int64 sub_180007480();
__int64 sub_180007648();
__int64 sub_180007744();
__int64 sub_1800077ac();
void sub_180007824();
void sub_1800078b0();
__int64 sub_1800078d4();
void sub_180007900();
void sub_180007918();
__int64 sub_180007990();
void sub_180007db0();
void sub_180007ddc();
__int64 sub_180007f98();
__int64 sub_180007ffc();
__int64 sub_180008174();
__int64 sub_1800081e0();
__int64 sub_180008390();
__int64 sub_180008398();
__int64 sub_180008574();
__int64 sub_180008750();
__int64 sub_18000879c();
__int64 sub_1800087dc();
__int64 sub_180008838();
__int64 sub_180008870();
__int64 sub_18000895c();
__int64 sub_1800089e0();
__int64 sub_180008a20();
__int64 sub_180008a80();
__int64 sub_180008b38();
void sub_180008bb0();
void sub_180008ca0();
void sub_180008ce8();
void sub_180008d68();
void sub_180008f50();
__int64 sub_180008ffc();
__int64 sub_180009090();
__int64 sub_180009130();
__int64 sub_180009190();
void sub_1800091d8();
__int64 sub_18000922c();
__int64 sub_180009248();
__int64 sub_1800093e8();
__int64 sub_180009498();
__int64 sub_1800094f0();
__int64 sub_180009558();
__int64 sub_1800095d0();
__int64 sub_180009728();
void sub_180009988();
void sub_18000a124();
void sub_18000a15c();
__int64 sub_18000a374();
void sub_18000a484();
__int64 sub_18000a668(int a1, unsigned __int8 a2);
__int64 sub_18000a820();
struct_39 * sub_18000a848();
__int64 sub_18000a908();
__int64 sub_18000abb0(_QWORD a1, unsigned __int8 a2, unsigned int a3, unsigned __int8 a4);
__int64 sub_18000ac28(unsigned __int8 a1);
__int64 sub_18000ac3c();
__int64 sub_18000ac64();
__int64 sub_18000ad68();
__int64 sub_18000ad70();
__int64 sub_18000ae08();
void sub_18000ae30();
void sub_18000af1c();
__int64 sub_18000b018();
__int64 sub_18000b094();
void sub_18000b178();
void sub_18000b26c();
void sub_18000b548();
__int64 sub_18000b780();
void sub_18000b998();
__int64 sub_18000c4b8();
void sub_18000c4d0();
__int64 sub_18000c684();
__int64 sub_18000c9e0();
__int64 sub_18000cab4();
struct_64 * sub_18000cb38();
__int64 sub_18000cc20();
__int64 sub_18000d474();
__int64 sub_18000e920();
__int64 sub_180006030(unsigned __int8 a1);
__int64 sub_180006240();
__int64 sub_180006274();
__int64 sub_180006468();
__int64 sub_180006564();
__int64 sub_18000658c();
__int64 sub_180006608();
__int64 sub_180006638();
void sub_180006764();
__int64 sub_180006824(unsigned __int8 a1, unsigned __int8 a2);
void sub_1800069b4();
__int64 sub_1800069bc();
void sub_180006b50();
__int64 sub_180006fc0();
__int64 sub_180006fd4();
__int64 sub_180006fe8(unsigned __int8 a1);
__int64 sub_180007008();
__int64 sub_180007274();
__int64 sub_180007294();
__int64 sub_1800072e4();
__int64 sub_1800073dc();
__int64 sub_180007448();
__int64 sub_18000769c();
__int64 sub_1800076f0();
__int64 sub_180007870(unsigned __int8 a1);
__int64 sub_180007b8c();
void sub_180007cf8();
__int64 sub_180007d44();
__int64 sub_180007db8();
__int64 sub_180007dc8();
__int64 sub_180007dd4();
__int64 sub_1800082dc();
__int64 sub_1800083d4();
__int64 sub_180008760();
__int64 sub_180008970();
__int64 sub_180008984();
__int64 sub_180008994();
__int64 sub_1800089a8();
void sub_180008ae0();
__int64 sub_180008c40();
__int64 sub_180008d28();
__int64 sub_180008e38();
__int64 sub_180008e58();
__int64 sub_180008fb8();
__int64 sub_18000916c();
__int64 sub_1800091f4();
__int64 sub_180009440();
__int64 sub_1800096c0();
__int64 sub_180009760();
__int64 sub_18000982c();
__int64 sub_180009990();
__int64 sub_180009a38();
__int64 sub_180009a58();
__int64 sub_180009aa0();
__int64 sub_180009b58();
__int64 sub_18000a3f4();
__int64 sub_18000b128();
__int64 sub_18000b180();
__int64 sub_18000b1c0();
__int64 sub_18000b1f4();
__int64 sub_18000b23c();
__int64 sub_18000b28c();
__int64 sub_18000b598();
__int64 sub_18000b6f0();
struct_39 * sub_18000b724();
__int64 sub_18000b914();
__int64 sub_18000ba24();
__int64 sub_18000bbc4();
__int64 sub_18000bbfc();
__int64 sub_18000bc24();
__int64 sub_18000bccc();
struct_61 * sub_18000bd3c();
__int64 sub_18000bda4();
__int64 sub_18000be6c();
__int64 sub_18000ca78();
__int64 sub_18000d19c();
__int64 sub_18000d2a8();
__int64 sub_18000d314();
__int64 sub_18000d36c();

// variables of the program, as they are when it starts: their name says where they are
#pragma pack(push, 1)
struct data_180010290 { // next to each other, as in the program
  unsigned __int8 byte_180010290[8]; // its end is not proven
  void *more_180010298[3];
  unsigned __int8 byte_1800102b0[8];
  unsigned __int8 byte_1800102b8[8]; // its end is not proven
  unsigned __int8 byte_1800102c0[16]; // its end is not proven
  unsigned __int8 unnamed_1800102d0[8];
  void *off_1800102d8[2];
  void *off_1800102e8[4]; // its end is not proven
  unsigned __int8 byte_180010308[24]; // its end is not proven
  unsigned __int8 byte_180010320[64]; // its end is not proven
  unsigned __int8 byte_180010360[64]; // its end is not proven
  unsigned __int8 byte_1800103a0[24];
  unsigned __int8 byte_1800103b8[8]; // its end is not proven
};
extern struct data_180010290 data_180010290;
#define byte_180010290 data_180010290.byte_180010290
#define byte_1800102b0 data_180010290.byte_1800102b0
#define byte_1800102b8 data_180010290.byte_1800102b8
#define byte_1800102c0 data_180010290.byte_1800102c0
#define off_1800102d8 data_180010290.off_1800102d8
#define off_1800102e8 data_180010290.off_1800102e8
#define byte_180010308 data_180010290.byte_180010308
#define byte_180010320 data_180010290.byte_180010320
#define byte_180010360 data_180010290.byte_180010360
#define byte_1800103a0 data_180010290.byte_1800103a0
#define byte_1800103b8 data_180010290.byte_1800103b8
struct data_1800103d0 { // next to each other, as in the program
  unsigned __int8 byte_1800103d0[16]; // its end is not proven
  unsigned __int8 byte_1800103e0[24];
  unsigned __int8 byte_1800103f8[8]; // its end is not proven
};
#define byte_1800103d0 data_1800103d0.byte_1800103d0
#define byte_1800103e0 data_1800103d0.byte_1800103e0
#define byte_1800103f8 data_1800103d0.byte_1800103f8
struct data_180010410 { // next to each other, as in the program
  unsigned __int8 byte_180010410[48]; // its end is not proven
  void *more_180010440[100];
};
#define byte_180010410 data_180010410.byte_180010410
struct data_180010812 { // next to each other, as in the program
  unsigned __int8 byte_180010812[14]; // its end is not proven
  unsigned __int8 unnamed_180010820[8];
  unsigned __int8 byte_180010828[8]; // its end is not proven
  unsigned __int8 unnamed_180010830[4];
  unsigned __int8 byte_180010834[12]; // its end is not proven
};
extern struct data_180010812 data_180010812;
#define byte_180010812 data_180010812.byte_180010812
#define byte_180010828 data_180010812.byte_180010828
#define byte_180010834 data_180010812.byte_180010834
struct data_180010858 { // next to each other, as in the program
  unsigned __int8 byte_180010858[8]; // its end is not proven
  unsigned __int8 unnamed_180010860[4];
  unsigned __int8 byte_180010864[4];
  unsigned __int8 byte_180010868[4];
  unsigned __int8 byte_18001086c[4]; // its end is not proven
  unsigned __int8 unnamed_180010870[4];
  unsigned __int8 byte_180010874[4];
  unsigned __int8 byte_180010878[4];
  unsigned __int8 byte_18001087c[4]; // its end is not proven
  unsigned __int8 unnamed_180010880[4];
  unsigned __int8 byte_180010884[8];
  unsigned __int8 byte_18001088c[4]; // its end is not proven
  unsigned __int8 unnamed_180010890[4];
  unsigned __int8 byte_180010894[4];
  unsigned __int8 byte_180010898[4];
  unsigned __int8 byte_18001089c[4]; // its end is not proven
  unsigned __int8 unnamed_1800108a0[1312];
  unsigned __int8 byte_180010dc0[192]; // its end is not proven
};
extern struct data_180010858 data_180010858;
#define byte_180010858 data_180010858.byte_180010858
#define byte_180010864 data_180010858.byte_180010864
#define byte_180010868 data_180010858.byte_180010868
#define byte_18001086c data_180010858.byte_18001086c
#define byte_180010874 data_180010858.byte_180010874
#define byte_180010878 data_180010858.byte_180010878
#define byte_18001087c data_180010858.byte_18001087c
#define byte_180010884 data_180010858.byte_180010884
#define byte_18001088c data_180010858.byte_18001088c
#define byte_180010894 data_180010858.byte_180010894
#define byte_180010898 data_180010858.byte_180010898
#define byte_18001089c data_180010858.byte_18001089c
#define byte_180010dc0 data_180010858.byte_180010dc0
struct data_180010ec0 { // next to each other, as in the program
  void *off_180010ec0[1]; // its end is not proven
  void *more_180010ec8[29];
  void *off_180010fb0[20]; // its end is not proven
  unsigned __int8 byte_180011050[80]; // its end is not proven
  unsigned __int8 byte_1800110a0[64]; // its end is not proven
  unsigned __int8 byte_1800110e0[64]; // its end is not proven
  unsigned __int8 byte_180011120[80]; // its end is not proven
  unsigned __int8 byte_180011170[96]; // its end is not proven
  unsigned __int8 byte_1800111d0[80]; // its end is not proven
  unsigned __int8 byte_180011220[64]; // its end is not proven
  unsigned __int8 byte_180011260[64]; // its end is not proven
  unsigned __int8 byte_1800112a0[64]; // its end is not proven
  unsigned __int8 byte_1800112e0[64]; // its end is not proven
  unsigned __int8 byte_180011320[80]; // its end is not proven
  unsigned __int8 byte_180011370[96]; // its end is not proven
  unsigned __int8 byte_1800113d0[96]; // its end is not proven
  unsigned __int8 byte_180011430[80]; // its end is not proven
  unsigned __int8 byte_180011480[80]; // its end is not proven
  unsigned __int8 byte_1800114d0[16]; // its end is not proven
  unsigned __int8 byte_1800114e0[8];
  unsigned __int8 byte_1800114e8[8]; // its end is not proven
  unsigned __int8 byte_1800114f0[8];
  unsigned __int8 byte_1800114f8[8]; // its end is not proven
  unsigned __int8 byte_180011500[32]; // its end is not proven
  unsigned __int8 byte_180011520[8];
  unsigned __int8 byte_180011528[8]; // its end is not proven
};
extern struct data_180010ec0 data_180010ec0;
#define off_180010ec0 data_180010ec0.off_180010ec0
#define off_180010fb0 data_180010ec0.off_180010fb0
#define byte_180011050 data_180010ec0.byte_180011050
#define byte_1800110a0 data_180010ec0.byte_1800110a0
#define byte_1800110e0 data_180010ec0.byte_1800110e0
#define byte_180011120 data_180010ec0.byte_180011120
#define byte_180011170 data_180010ec0.byte_180011170
#define byte_1800111d0 data_180010ec0.byte_1800111d0
#define byte_180011220 data_180010ec0.byte_180011220
#define byte_180011260 data_180010ec0.byte_180011260
#define byte_1800112a0 data_180010ec0.byte_1800112a0
#define byte_1800112e0 data_180010ec0.byte_1800112e0
#define byte_180011320 data_180010ec0.byte_180011320
#define byte_180011370 data_180010ec0.byte_180011370
#define byte_1800113d0 data_180010ec0.byte_1800113d0
#define byte_180011430 data_180010ec0.byte_180011430
#define byte_180011480 data_180010ec0.byte_180011480
#define byte_1800114d0 data_180010ec0.byte_1800114d0
#define byte_1800114e0 data_180010ec0.byte_1800114e0
#define byte_1800114e8 data_180010ec0.byte_1800114e8
#define byte_1800114f0 data_180010ec0.byte_1800114f0
#define byte_1800114f8 data_180010ec0.byte_1800114f8
#define byte_180011500 data_180010ec0.byte_180011500
#define byte_180011520 data_180010ec0.byte_180011520
#define byte_180011528 data_180010ec0.byte_180011528
struct data_180011540 { // next to each other, as in the program
  unsigned __int8 byte_180011540[32]; // its end is not proven
  int dword_180011560[89];
  unsigned __int8 unnamed_1800116c4[4];
};
#define byte_180011540 data_180011540.byte_180011540
#define dword_180011560 data_180011540.dword_180011560
#define unk_180011564 (*(int (*)[89])((char *)&data_180011540 + 36))
struct data_1800116e8 { // next to each other, as in the program
  unsigned __int8 byte_1800116e8[16];
  unsigned __int8 byte_1800116f8[16];
  unsigned __int8 byte_180011708[16];
  unsigned __int8 byte_180011718[24]; // its end is not proven
  void *off_180011730[43]; // its end is not proven
  unsigned __int8 more_180011888[8];
  void *more_180011890[44];
};
extern struct data_1800116e8 data_1800116e8;
#define byte_1800116e8 data_1800116e8.byte_1800116e8
#define byte_1800116f8 data_1800116e8.byte_1800116f8
#define byte_180011708 data_1800116e8.byte_180011708
#define byte_180011718 data_1800116e8.byte_180011718
#define off_180011730 data_1800116e8.off_180011730
struct data_180011b48 { // next to each other, as in the program
  unsigned __int8 byte_180011b48[8]; // its end is not proven
  unsigned __int8 byte_180011b50[8];
  unsigned __int8 byte_180011b58[8]; // its end is not proven
  unsigned __int8 byte_180011b60[8];
  unsigned __int8 byte_180011b68[8]; // its end is not proven
  unsigned __int8 byte_180011b70[8];
  unsigned __int8 byte_180011b78[8]; // its end is not proven
  unsigned __int8 byte_180011b80[16]; // its end is not proven
  unsigned __int8 byte_180011b90[16]; // its end is not proven
  unsigned __int8 byte_180011ba0[16]; // its end is not proven
  unsigned __int8 byte_180011bb0[24];
  unsigned __int8 byte_180011bc8[24]; // its end is not proven
  unsigned __int8 byte_180011be0[16]; // its end is not proven
  unsigned __int8 byte_180011bf0[24];
  unsigned __int8 byte_180011c08[8]; // its end is not proven
  unsigned __int8 byte_180011c10[8];
  unsigned __int8 byte_180011c18[8]; // its end is not proven
  unsigned __int8 byte_180011c20[8];
  unsigned __int8 byte_180011c28[8]; // its end is not proven
  unsigned __int8 byte_180011c30[8];
  unsigned __int8 byte_180011c38[8]; // its end is not proven
  unsigned __int8 byte_180011c40[8];
  unsigned __int8 byte_180011c48[8]; // its end is not proven
  unsigned __int8 byte_180011c50[8];
  unsigned __int8 byte_180011c58[8]; // its end is not proven
  unsigned __int8 byte_180011c60[8];
  unsigned __int8 byte_180011c68[16];
  unsigned __int8 byte_180011c78[24]; // its end is not proven
  unsigned __int8 byte_180011c90[16]; // its end is not proven
  unsigned __int8 byte_180011ca0[16]; // its end is not proven
  unsigned __int8 byte_180011cb0[16]; // its end is not proven
  unsigned __int8 byte_180011cc0[16]; // its end is not proven
  unsigned __int8 byte_180011cd0[16]; // its end is not proven
  unsigned __int8 byte_180011ce0[24];
  unsigned __int8 byte_180011cf8[16];
  unsigned __int8 byte_180011d08[24]; // its end is not proven
  unsigned __int8 byte_180011d20[20];
  unsigned __int8 byte_180011d34[8];
  unsigned __int8 byte_180011d3c[12];
  unsigned __int8 byte_180011d48[24]; // its end is not proven
  unsigned __int8 byte_180011d60[40];
  unsigned __int8 byte_180011d88[24]; // its end is not proven
  unsigned __int8 byte_180011da0[272]; // its end is not proven
  unsigned __int8 byte_180011eb0[640]; // its end is not proven
  unsigned __int8 byte_180012130[384]; // its end is not proven
  unsigned __int8 byte_1800122b0[256]; // its end is not proven
  int dword_1800123b0[2];
  void *more_1800123b8[455];
  unsigned __int8 byte_1800131f0[8];
  unsigned __int8 byte_1800131f8[8]; // its end is not proven
  unsigned __int8 byte_180013200[24];
  unsigned __int8 byte_180013218[8]; // its end is not proven
  unsigned __int8 byte_180013220[8];
  unsigned __int8 byte_180013228[8]; // its end is not proven
  unsigned __int8 byte_180013230[8];
  unsigned __int8 byte_180013238[8]; // its end is not proven
  unsigned __int8 byte_180013240[8];
  unsigned __int8 byte_180013248[8]; // its end is not proven
  unsigned __int8 byte_180013250[8];
  unsigned __int8 byte_180013258[8]; // its end is not proven
  unsigned __int8 byte_180013260[8];
  unsigned __int8 byte_180013268[8]; // its end is not proven
  unsigned __int8 byte_180013270[8];
  unsigned __int8 byte_180013278[8]; // its end is not proven
  unsigned __int8 byte_180013280[8];
  unsigned __int8 byte_180013288[8]; // its end is not proven
  unsigned __int8 byte_180013290[8];
  unsigned __int8 byte_180013298[8]; // its end is not proven
  unsigned __int8 byte_1800132a0[8];
  unsigned __int8 byte_1800132a8[8]; // its end is not proven
  unsigned __int8 byte_1800132b0[8];
  unsigned __int8 byte_1800132b8[8]; // its end is not proven
  unsigned __int8 byte_1800132c0[8];
  unsigned __int8 byte_1800132c8[8]; // its end is not proven
  unsigned __int8 byte_1800132d0[8];
  unsigned __int8 byte_1800132d8[8]; // its end is not proven
  unsigned __int8 byte_1800132e0[8];
  unsigned __int8 byte_1800132e8[8]; // its end is not proven
  unsigned __int8 byte_1800132f0[8];
  unsigned __int8 byte_1800132f8[8]; // its end is not proven
  unsigned __int8 byte_180013300[8];
  unsigned __int8 byte_180013308[8]; // its end is not proven
  unsigned __int8 byte_180013310[8];
  unsigned __int8 byte_180013318[8]; // its end is not proven
  unsigned __int8 byte_180013320[8];
  unsigned __int8 byte_180013328[8]; // its end is not proven
  unsigned __int8 byte_180013330[8];
  unsigned __int8 byte_180013338[8]; // its end is not proven
  unsigned __int8 byte_180013340[8];
  unsigned __int8 byte_180013348[8]; // its end is not proven
  unsigned __int8 byte_180013350[8];
  unsigned __int8 byte_180013358[8]; // its end is not proven
  unsigned __int8 byte_180013360[8];
  unsigned __int8 byte_180013368[8]; // its end is not proven
  unsigned __int8 byte_180013370[8];
  unsigned __int8 byte_180013378[8]; // its end is not proven
  unsigned __int8 byte_180013380[8];
  unsigned __int8 byte_180013388[8]; // its end is not proven
  unsigned __int8 byte_180013390[8];
  unsigned __int8 byte_180013398[8]; // its end is not proven
  unsigned __int8 byte_1800133a0[8];
  unsigned __int8 byte_1800133a8[8]; // its end is not proven
  unsigned __int8 byte_1800133b0[8];
  unsigned __int8 byte_1800133b8[8]; // its end is not proven
  unsigned __int8 byte_1800133c0[8];
  unsigned __int8 byte_1800133c8[8]; // its end is not proven
  unsigned __int8 byte_1800133d0[8];
  unsigned __int8 byte_1800133d8[8]; // its end is not proven
  unsigned __int8 byte_1800133e0[8];
  unsigned __int8 byte_1800133e8[8]; // its end is not proven
  unsigned __int8 byte_1800133f0[8];
  unsigned __int8 byte_1800133f8[8]; // its end is not proven
  unsigned __int8 byte_180013400[8];
  unsigned __int8 byte_180013408[8]; // its end is not proven
  unsigned __int8 byte_180013410[16]; // its end is not proven
  unsigned __int8 byte_180013420[16]; // its end is not proven
  unsigned __int8 byte_180013430[16]; // its end is not proven
  unsigned __int8 byte_180013440[16]; // its end is not proven
  unsigned __int8 byte_180013450[16]; // its end is not proven
  unsigned __int8 byte_180013460[16]; // its end is not proven
  unsigned __int8 byte_180013470[16]; // its end is not proven
  unsigned __int8 byte_180013480[16]; // its end is not proven
  unsigned __int8 byte_180013490[16]; // its end is not proven
  unsigned __int8 byte_1800134a0[16]; // its end is not proven
  unsigned __int8 byte_1800134b0[16]; // its end is not proven
  unsigned __int8 byte_1800134c0[16]; // its end is not proven
  unsigned __int8 byte_1800134d0[16]; // its end is not proven
  unsigned __int8 byte_1800134e0[16]; // its end is not proven
  unsigned __int8 byte_1800134f0[16]; // its end is not proven
  unsigned __int8 byte_180013500[16]; // its end is not proven
  unsigned __int8 byte_180013510[16]; // its end is not proven
  unsigned __int8 byte_180013520[16]; // its end is not proven
  unsigned __int8 byte_180013530[16]; // its end is not proven
  unsigned __int8 byte_180013540[16]; // its end is not proven
  unsigned __int8 byte_180013550[16]; // its end is not proven
  unsigned __int8 byte_180013560[16]; // its end is not proven
  unsigned __int8 byte_180013570[16]; // its end is not proven
  unsigned __int8 byte_180013580[16]; // its end is not proven
  unsigned __int8 byte_180013590[16]; // its end is not proven
  unsigned __int8 byte_1800135a0[16]; // its end is not proven
  unsigned __int8 byte_1800135b0[16]; // its end is not proven
  unsigned __int8 byte_1800135c0[16]; // its end is not proven
  unsigned __int8 byte_1800135d0[16]; // its end is not proven
  unsigned __int8 byte_1800135e0[16]; // its end is not proven
  unsigned __int8 byte_1800135f0[16]; // its end is not proven
  unsigned __int8 byte_180013600[16]; // its end is not proven
  unsigned __int8 byte_180013610[16]; // its end is not proven
  unsigned __int8 byte_180013620[16]; // its end is not proven
  unsigned __int8 byte_180013630[16]; // its end is not proven
  unsigned __int8 byte_180013640[16]; // its end is not proven
  unsigned __int8 byte_180013650[24];
  unsigned __int8 byte_180013668[16];
  unsigned __int8 byte_180013678[16];
  unsigned __int8 byte_180013688[16];
  unsigned __int8 byte_180013698[16];
  unsigned __int8 byte_1800136a8[16];
  unsigned __int8 byte_1800136b8[16];
  unsigned __int8 byte_1800136c8[16];
  unsigned __int8 byte_1800136d8[16];
  unsigned __int8 byte_1800136e8[16];
  unsigned __int8 byte_1800136f8[16];
  unsigned __int8 byte_180013708[16];
  unsigned __int8 byte_180013718[16];
  unsigned __int8 byte_180013728[16];
  unsigned __int8 byte_180013738[16];
  unsigned __int8 byte_180013748[16];
  unsigned __int8 byte_180013758[24]; // its end is not proven
  unsigned __int8 byte_180013770[16]; // its end is not proven
  unsigned __int8 byte_180013780[16]; // its end is not proven
  unsigned __int8 byte_180013790[16]; // its end is not proven
  unsigned __int8 byte_1800137a0[16]; // its end is not proven
  unsigned __int8 byte_1800137b0[16]; // its end is not proven
  unsigned __int8 byte_1800137c0[16]; // its end is not proven
  unsigned __int8 byte_1800137d0[16]; // its end is not proven
  unsigned __int8 byte_1800137e0[16]; // its end is not proven
  unsigned __int8 byte_1800137f0[16]; // its end is not proven
  unsigned __int8 byte_180013800[16]; // its end is not proven
  unsigned __int8 byte_180013810[16]; // its end is not proven
  unsigned __int8 byte_180013820[16]; // its end is not proven
  unsigned __int8 byte_180013830[16]; // its end is not proven
  unsigned __int8 byte_180013840[16]; // its end is not proven
  unsigned __int8 byte_180013850[16]; // its end is not proven
  unsigned __int8 byte_180013860[16]; // its end is not proven
  unsigned __int8 byte_180013870[16]; // its end is not proven
  unsigned __int8 byte_180013880[16]; // its end is not proven
  unsigned __int8 byte_180013890[16]; // its end is not proven
  unsigned __int8 byte_1800138a0[16]; // its end is not proven
  unsigned __int8 byte_1800138b0[16]; // its end is not proven
  unsigned __int8 byte_1800138c0[16]; // its end is not proven
  unsigned __int8 byte_1800138d0[16]; // its end is not proven
  unsigned __int8 byte_1800138e0[16]; // its end is not proven
  unsigned __int8 byte_1800138f0[16]; // its end is not proven
  unsigned __int8 byte_180013900[16]; // its end is not proven
  unsigned __int8 byte_180013910[16]; // its end is not proven
  unsigned __int8 byte_180013920[16]; // its end is not proven
  unsigned __int8 byte_180013930[24];
  unsigned __int8 byte_180013948[16];
  unsigned __int8 byte_180013958[24]; // its end is not proven
  unsigned __int8 byte_180013970[16]; // its end is not proven
  unsigned __int8 byte_180013980[16]; // its end is not proven
  unsigned __int8 byte_180013990[24];
  unsigned __int8 byte_1800139a8[16];
  unsigned __int8 byte_1800139b8[16];
  unsigned __int8 byte_1800139c8[16];
  unsigned __int8 byte_1800139d8[16];
  unsigned __int8 byte_1800139e8[16];
  unsigned __int8 byte_1800139f8[16];
  unsigned __int8 byte_180013a08[16];
  unsigned __int8 byte_180013a18[24]; // its end is not proven
  unsigned __int8 byte_180013a30[16]; // its end is not proven
  unsigned __int8 byte_180013a40[16]; // its end is not proven
  unsigned __int8 byte_180013a50[16]; // its end is not proven
  unsigned __int8 byte_180013a60[16]; // its end is not proven
  unsigned __int8 byte_180013a70[16]; // its end is not proven
  unsigned __int8 byte_180013a80[16]; // its end is not proven
  unsigned __int8 byte_180013a90[16]; // its end is not proven
  unsigned __int8 byte_180013aa0[16]; // its end is not proven
  unsigned __int8 byte_180013ab0[16]; // its end is not proven
  unsigned __int8 byte_180013ac0[16]; // its end is not proven
  unsigned __int8 byte_180013ad0[16]; // its end is not proven
  unsigned __int8 byte_180013ae0[16]; // its end is not proven
  unsigned __int8 byte_180013af0[16]; // its end is not proven
  unsigned __int8 byte_180013b00[16]; // its end is not proven
  unsigned __int8 byte_180013b10[16]; // its end is not proven
  unsigned __int8 byte_180013b20[16]; // its end is not proven
  unsigned __int8 byte_180013b30[24];
  unsigned __int8 byte_180013b48[16];
  unsigned __int8 byte_180013b58[16];
  unsigned __int8 byte_180013b68[16];
  unsigned __int8 byte_180013b78[16];
  unsigned __int8 byte_180013b88[16];
  unsigned __int8 byte_180013b98[24]; // its end is not proven
  unsigned __int8 byte_180013bb0[16]; // its end is not proven
  unsigned __int8 byte_180013bc0[16]; // its end is not proven
  unsigned __int8 byte_180013bd0[16]; // its end is not proven
  unsigned __int8 byte_180013be0[16]; // its end is not proven
  unsigned __int8 byte_180013bf0[24];
  unsigned __int8 byte_180013c08[16];
  unsigned __int8 byte_180013c18[16];
  unsigned __int8 byte_180013c28[16];
  unsigned __int8 byte_180013c38[16];
  unsigned __int8 byte_180013c48[16];
  unsigned __int8 byte_180013c58[16];
  unsigned __int8 byte_180013c68[16];
  unsigned __int8 byte_180013c78[16];
  unsigned __int8 byte_180013c88[16];
  unsigned __int8 byte_180013c98[16];
  unsigned __int8 byte_180013ca8[16];
  unsigned __int8 byte_180013cb8[16];
  unsigned __int8 byte_180013cc8[16];
  unsigned __int8 byte_180013cd8[16];
  unsigned __int8 byte_180013ce8[16];
  unsigned __int8 byte_180013cf8[16];
  unsigned __int8 byte_180013d08[16];
  unsigned __int8 byte_180013d18[16];
  unsigned __int8 byte_180013d28[16];
  unsigned __int8 byte_180013d38[16];
  unsigned __int8 byte_180013d48[16];
  unsigned __int8 byte_180013d58[16];
  unsigned __int8 byte_180013d68[16];
  unsigned __int8 byte_180013d78[16];
  unsigned __int8 byte_180013d88[16];
  unsigned __int8 byte_180013d98[16];
  unsigned __int8 byte_180013da8[16];
  unsigned __int8 byte_180013db8[16];
  unsigned __int8 byte_180013dc8[16];
  unsigned __int8 byte_180013dd8[16];
  unsigned __int8 byte_180013de8[16];
  unsigned __int8 byte_180013df8[16];
  unsigned __int8 byte_180013e08[8]; // its end is not proven
  void *off_180013e10[1]; // its end is not proven
  int dword_180013e18[2]; // its end is not proven
  void *more_180013e20[454];
  unsigned __int8 byte_180014c50[16]; // its end is not proven
  unsigned __int8 byte_180014c60[16]; // its end is not proven
  unsigned __int8 byte_180014c70[16]; // its end is not proven
  unsigned __int8 byte_180014c80[16]; // its end is not proven
  unsigned __int8 byte_180014c90[16]; // its end is not proven
  unsigned __int8 byte_180014ca0[16]; // its end is not proven
  unsigned __int8 byte_180014cb0[16]; // its end is not proven
  unsigned __int8 byte_180014cc0[16]; // its end is not proven
  unsigned __int8 byte_180014cd0[16]; // its end is not proven
  unsigned __int8 byte_180014ce0[16]; // its end is not proven
  unsigned __int8 byte_180014cf0[16]; // its end is not proven
  unsigned __int8 byte_180014d00[16]; // its end is not proven
  unsigned __int8 byte_180014d10[16]; // its end is not proven
  unsigned __int8 byte_180014d20[16]; // its end is not proven
  unsigned __int8 byte_180014d30[16]; // its end is not proven
  unsigned __int8 byte_180014d40[16]; // its end is not proven
  unsigned __int8 byte_180014d50[16]; // its end is not proven
  unsigned __int8 byte_180014d60[24];
  unsigned __int8 byte_180014d78[24]; // its end is not proven
  unsigned __int8 byte_180014d90[16]; // its end is not proven
  unsigned __int8 byte_180014da0[16]; // its end is not proven
  unsigned __int8 byte_180014db0[16]; // its end is not proven
  unsigned __int8 byte_180014dc0[24];
  unsigned __int8 byte_180014dd8[16];
  unsigned __int8 byte_180014de8[16];
  unsigned __int8 byte_180014df8[16];
  unsigned __int8 byte_180014e08[16];
  unsigned __int8 byte_180014e18[16];
  unsigned __int8 byte_180014e28[16];
  unsigned __int8 byte_180014e38[16];
  unsigned __int8 byte_180014e48[16];
  unsigned __int8 byte_180014e58[16];
  unsigned __int8 byte_180014e68[16];
  unsigned __int8 byte_180014e78[16];
  unsigned __int8 byte_180014e88[16];
  unsigned __int8 byte_180014e98[16];
  unsigned __int8 byte_180014ea8[16];
  unsigned __int8 byte_180014eb8[16];
  unsigned __int8 byte_180014ec8[16];
  unsigned __int8 byte_180014ed8[16];
  unsigned __int8 byte_180014ee8[16];
  unsigned __int8 byte_180014ef8[16];
  unsigned __int8 byte_180014f08[16];
  unsigned __int8 byte_180014f18[16];
  unsigned __int8 byte_180014f28[16];
  unsigned __int8 byte_180014f38[16];
  unsigned __int8 byte_180014f48[16];
  unsigned __int8 byte_180014f58[16];
  unsigned __int8 byte_180014f68[16];
  unsigned __int8 byte_180014f78[16];
  unsigned __int8 byte_180014f88[16];
  unsigned __int8 byte_180014f98[16];
  unsigned __int8 byte_180014fa8[16];
  unsigned __int8 byte_180014fb8[16];
  unsigned __int8 byte_180014fc8[16];
  unsigned __int8 byte_180014fd8[16];
  unsigned __int8 byte_180014fe8[16];
  unsigned __int8 byte_180014ff8[16];
  unsigned __int8 byte_180015008[16];
  unsigned __int8 byte_180015018[16];
  unsigned __int8 byte_180015028[16];
  unsigned __int8 byte_180015038[16];
  unsigned __int8 byte_180015048[16];
  unsigned __int8 byte_180015058[16];
  unsigned __int8 byte_180015068[16];
  unsigned __int8 byte_180015078[16];
  unsigned __int8 byte_180015088[16];
  unsigned __int8 byte_180015098[16];
  unsigned __int8 byte_1800150a8[16];
  unsigned __int8 byte_1800150b8[16];
  unsigned __int8 byte_1800150c8[16];
  unsigned __int8 byte_1800150d8[16];
  unsigned __int8 byte_1800150e8[16];
  unsigned __int8 byte_1800150f8[16];
  unsigned __int8 byte_180015108[16];
  unsigned __int8 byte_180015118[16];
  unsigned __int8 byte_180015128[16];
  unsigned __int8 byte_180015138[16];
  unsigned __int8 byte_180015148[16];
  unsigned __int8 byte_180015158[16];
  unsigned __int8 byte_180015168[16];
  unsigned __int8 byte_180015178[16];
  unsigned __int8 byte_180015188[16];
  unsigned __int8 byte_180015198[16];
  unsigned __int8 byte_1800151a8[16];
  unsigned __int8 byte_1800151b8[16];
  unsigned __int8 byte_1800151c8[16];
  unsigned __int8 byte_1800151d8[16];
  unsigned __int8 byte_1800151e8[16];
  unsigned __int8 byte_1800151f8[16];
  unsigned __int8 byte_180015208[16];
  unsigned __int8 byte_180015218[16];
  unsigned __int8 byte_180015228[16];
  unsigned __int8 byte_180015238[16];
  unsigned __int8 byte_180015248[16];
  unsigned __int8 byte_180015258[16];
  unsigned __int8 byte_180015268[16];
  unsigned __int8 byte_180015278[16];
  unsigned __int8 byte_180015288[16];
  unsigned __int8 byte_180015298[16];
  unsigned __int8 byte_1800152a8[16];
  unsigned __int8 byte_1800152b8[16];
  unsigned __int8 byte_1800152c8[16];
  unsigned __int8 byte_1800152d8[16];
  unsigned __int8 byte_1800152e8[16];
  unsigned __int8 byte_1800152f8[16];
  unsigned __int8 byte_180015308[16];
  unsigned __int8 byte_180015318[16];
  unsigned __int8 byte_180015328[16];
  unsigned __int8 byte_180015338[16];
  unsigned __int8 byte_180015348[16];
  unsigned __int8 byte_180015358[16];
  unsigned __int8 byte_180015368[16];
  unsigned __int8 byte_180015378[16];
  unsigned __int8 byte_180015388[16];
  unsigned __int8 byte_180015398[16];
  unsigned __int8 byte_1800153a8[16];
  unsigned __int8 byte_1800153b8[16];
  unsigned __int8 byte_1800153c8[16];
  unsigned __int8 byte_1800153d8[16];
  unsigned __int8 byte_1800153e8[16];
  unsigned __int8 byte_1800153f8[16];
  unsigned __int8 byte_180015408[16];
  unsigned __int8 byte_180015418[16];
  unsigned __int8 byte_180015428[16];
  unsigned __int8 byte_180015438[16];
  unsigned __int8 byte_180015448[16];
  unsigned __int8 byte_180015458[16];
  unsigned __int8 byte_180015468[16];
  unsigned __int8 byte_180015478[16];
  unsigned __int8 byte_180015488[16];
  unsigned __int8 byte_180015498[16];
  unsigned __int8 byte_1800154a8[16];
  unsigned __int8 byte_1800154b8[24]; // its end is not proven
  unsigned __int8 byte_1800154d0[24];
  unsigned __int8 byte_1800154e8[24]; // its end is not proven
  unsigned __int8 byte_180015500[24];
  unsigned __int8 byte_180015518[16];
  unsigned __int8 byte_180015528[16];
  unsigned __int8 byte_180015538[16];
  unsigned __int8 byte_180015548[16];
  unsigned __int8 byte_180015558[16];
  unsigned __int8 byte_180015568[16];
  unsigned __int8 byte_180015578[16];
  unsigned __int8 byte_180015588[16];
  unsigned __int8 byte_180015598[16];
  unsigned __int8 byte_1800155a8[16];
  unsigned __int8 byte_1800155b8[16];
  unsigned __int8 byte_1800155c8[16];
  unsigned __int8 byte_1800155d8[24]; // its end is not proven
  unsigned __int8 byte_1800155f0[24];
  unsigned __int8 byte_180015608[16];
  unsigned __int8 byte_180015618[16];
  unsigned __int8 byte_180015628[16];
  unsigned __int8 byte_180015638[16];
  unsigned __int8 byte_180015648[16];
  unsigned __int8 byte_180015658[16];
  unsigned __int8 byte_180015668[16];
  unsigned __int8 byte_180015678[16];
  unsigned __int8 byte_180015688[16];
  unsigned __int8 byte_180015698[24]; // its end is not proven
};
extern struct data_180011b48 data_180011b48;
#define byte_180011b48 data_180011b48.byte_180011b48
#define byte_180011b50 data_180011b48.byte_180011b50
#define byte_180011b58 data_180011b48.byte_180011b58
#define byte_180011b60 data_180011b48.byte_180011b60
#define byte_180011b68 data_180011b48.byte_180011b68
#define byte_180011b70 data_180011b48.byte_180011b70
#define byte_180011b78 data_180011b48.byte_180011b78
#define byte_180011b80 data_180011b48.byte_180011b80
#define byte_180011b90 data_180011b48.byte_180011b90
#define byte_180011ba0 data_180011b48.byte_180011ba0
#define byte_180011bb0 data_180011b48.byte_180011bb0
#define byte_180011bc8 data_180011b48.byte_180011bc8
#define byte_180011be0 data_180011b48.byte_180011be0
#define byte_180011bf0 data_180011b48.byte_180011bf0
#define byte_180011c08 data_180011b48.byte_180011c08
#define byte_180011c10 data_180011b48.byte_180011c10
#define byte_180011c18 data_180011b48.byte_180011c18
#define byte_180011c20 data_180011b48.byte_180011c20
#define byte_180011c28 data_180011b48.byte_180011c28
#define byte_180011c30 data_180011b48.byte_180011c30
#define byte_180011c38 data_180011b48.byte_180011c38
#define byte_180011c40 data_180011b48.byte_180011c40
#define byte_180011c48 data_180011b48.byte_180011c48
#define byte_180011c50 data_180011b48.byte_180011c50
#define byte_180011c58 data_180011b48.byte_180011c58
#define byte_180011c60 data_180011b48.byte_180011c60
#define byte_180011c68 data_180011b48.byte_180011c68
#define byte_180011c78 data_180011b48.byte_180011c78
#define byte_180011c90 data_180011b48.byte_180011c90
#define byte_180011ca0 data_180011b48.byte_180011ca0
#define byte_180011cb0 data_180011b48.byte_180011cb0
#define byte_180011cc0 data_180011b48.byte_180011cc0
#define byte_180011cd0 data_180011b48.byte_180011cd0
#define byte_180011ce0 data_180011b48.byte_180011ce0
#define byte_180011cf8 data_180011b48.byte_180011cf8
#define byte_180011d08 data_180011b48.byte_180011d08
#define byte_180011d20 data_180011b48.byte_180011d20
#define byte_180011d34 data_180011b48.byte_180011d34
#define byte_180011d3c data_180011b48.byte_180011d3c
#define byte_180011d48 data_180011b48.byte_180011d48
#define byte_180011d60 data_180011b48.byte_180011d60
#define byte_180011d88 data_180011b48.byte_180011d88
#define byte_180011da0 data_180011b48.byte_180011da0
#define byte_180011eb0 data_180011b48.byte_180011eb0
#define byte_180012130 data_180011b48.byte_180012130
#define byte_1800122b0 data_180011b48.byte_1800122b0
#define dword_1800123b0 data_180011b48.dword_1800123b0
#define byte_1800131f0 data_180011b48.byte_1800131f0
#define byte_1800131f8 data_180011b48.byte_1800131f8
#define byte_180013200 data_180011b48.byte_180013200
#define byte_180013218 data_180011b48.byte_180013218
#define byte_180013220 data_180011b48.byte_180013220
#define byte_180013228 data_180011b48.byte_180013228
#define byte_180013230 data_180011b48.byte_180013230
#define byte_180013238 data_180011b48.byte_180013238
#define byte_180013240 data_180011b48.byte_180013240
#define byte_180013248 data_180011b48.byte_180013248
#define byte_180013250 data_180011b48.byte_180013250
#define byte_180013258 data_180011b48.byte_180013258
#define byte_180013260 data_180011b48.byte_180013260
#define byte_180013268 data_180011b48.byte_180013268
#define byte_180013270 data_180011b48.byte_180013270
#define byte_180013278 data_180011b48.byte_180013278
#define byte_180013280 data_180011b48.byte_180013280
#define byte_180013288 data_180011b48.byte_180013288
#define byte_180013290 data_180011b48.byte_180013290
#define byte_180013298 data_180011b48.byte_180013298
#define byte_1800132a0 data_180011b48.byte_1800132a0
#define byte_1800132a8 data_180011b48.byte_1800132a8
#define byte_1800132b0 data_180011b48.byte_1800132b0
#define byte_1800132b8 data_180011b48.byte_1800132b8
#define byte_1800132c0 data_180011b48.byte_1800132c0
#define byte_1800132c8 data_180011b48.byte_1800132c8
#define byte_1800132d0 data_180011b48.byte_1800132d0
#define byte_1800132d8 data_180011b48.byte_1800132d8
#define byte_1800132e0 data_180011b48.byte_1800132e0
#define byte_1800132e8 data_180011b48.byte_1800132e8
#define byte_1800132f0 data_180011b48.byte_1800132f0
#define byte_1800132f8 data_180011b48.byte_1800132f8
#define byte_180013300 data_180011b48.byte_180013300
#define byte_180013308 data_180011b48.byte_180013308
#define byte_180013310 data_180011b48.byte_180013310
#define byte_180013318 data_180011b48.byte_180013318
#define byte_180013320 data_180011b48.byte_180013320
#define byte_180013328 data_180011b48.byte_180013328
#define byte_180013330 data_180011b48.byte_180013330
#define byte_180013338 data_180011b48.byte_180013338
#define byte_180013340 data_180011b48.byte_180013340
#define byte_180013348 data_180011b48.byte_180013348
#define byte_180013350 data_180011b48.byte_180013350
#define byte_180013358 data_180011b48.byte_180013358
#define byte_180013360 data_180011b48.byte_180013360
#define byte_180013368 data_180011b48.byte_180013368
#define byte_180013370 data_180011b48.byte_180013370
#define byte_180013378 data_180011b48.byte_180013378
#define byte_180013380 data_180011b48.byte_180013380
#define byte_180013388 data_180011b48.byte_180013388
#define byte_180013390 data_180011b48.byte_180013390
#define byte_180013398 data_180011b48.byte_180013398
#define byte_1800133a0 data_180011b48.byte_1800133a0
#define byte_1800133a8 data_180011b48.byte_1800133a8
#define byte_1800133b0 data_180011b48.byte_1800133b0
#define byte_1800133b8 data_180011b48.byte_1800133b8
#define byte_1800133c0 data_180011b48.byte_1800133c0
#define byte_1800133c8 data_180011b48.byte_1800133c8
#define byte_1800133d0 data_180011b48.byte_1800133d0
#define byte_1800133d8 data_180011b48.byte_1800133d8
#define byte_1800133e0 data_180011b48.byte_1800133e0
#define byte_1800133e8 data_180011b48.byte_1800133e8
#define byte_1800133f0 data_180011b48.byte_1800133f0
#define byte_1800133f8 data_180011b48.byte_1800133f8
#define byte_180013400 data_180011b48.byte_180013400
#define byte_180013408 data_180011b48.byte_180013408
#define byte_180013410 data_180011b48.byte_180013410
#define byte_180013420 data_180011b48.byte_180013420
#define byte_180013430 data_180011b48.byte_180013430
#define byte_180013440 data_180011b48.byte_180013440
#define byte_180013450 data_180011b48.byte_180013450
#define byte_180013460 data_180011b48.byte_180013460
#define byte_180013470 data_180011b48.byte_180013470
#define byte_180013480 data_180011b48.byte_180013480
#define byte_180013490 data_180011b48.byte_180013490
#define byte_1800134a0 data_180011b48.byte_1800134a0
#define byte_1800134b0 data_180011b48.byte_1800134b0
#define byte_1800134c0 data_180011b48.byte_1800134c0
#define byte_1800134d0 data_180011b48.byte_1800134d0
#define byte_1800134e0 data_180011b48.byte_1800134e0
#define byte_1800134f0 data_180011b48.byte_1800134f0
#define byte_180013500 data_180011b48.byte_180013500
#define byte_180013510 data_180011b48.byte_180013510
#define byte_180013520 data_180011b48.byte_180013520
#define byte_180013530 data_180011b48.byte_180013530
#define byte_180013540 data_180011b48.byte_180013540
#define byte_180013550 data_180011b48.byte_180013550
#define byte_180013560 data_180011b48.byte_180013560
#define byte_180013570 data_180011b48.byte_180013570
#define byte_180013580 data_180011b48.byte_180013580
#define byte_180013590 data_180011b48.byte_180013590
#define byte_1800135a0 data_180011b48.byte_1800135a0
#define byte_1800135b0 data_180011b48.byte_1800135b0
#define byte_1800135c0 data_180011b48.byte_1800135c0
#define byte_1800135d0 data_180011b48.byte_1800135d0
#define byte_1800135e0 data_180011b48.byte_1800135e0
#define byte_1800135f0 data_180011b48.byte_1800135f0
#define byte_180013600 data_180011b48.byte_180013600
#define byte_180013610 data_180011b48.byte_180013610
#define byte_180013620 data_180011b48.byte_180013620
#define byte_180013630 data_180011b48.byte_180013630
#define byte_180013640 data_180011b48.byte_180013640
#define byte_180013650 data_180011b48.byte_180013650
#define byte_180013668 data_180011b48.byte_180013668
#define byte_180013678 data_180011b48.byte_180013678
#define byte_180013688 data_180011b48.byte_180013688
#define byte_180013698 data_180011b48.byte_180013698
#define byte_1800136a8 data_180011b48.byte_1800136a8
#define byte_1800136b8 data_180011b48.byte_1800136b8
#define byte_1800136c8 data_180011b48.byte_1800136c8
#define byte_1800136d8 data_180011b48.byte_1800136d8
#define byte_1800136e8 data_180011b48.byte_1800136e8
#define byte_1800136f8 data_180011b48.byte_1800136f8
#define byte_180013708 data_180011b48.byte_180013708
#define byte_180013718 data_180011b48.byte_180013718
#define byte_180013728 data_180011b48.byte_180013728
#define byte_180013738 data_180011b48.byte_180013738
#define byte_180013748 data_180011b48.byte_180013748
#define byte_180013758 data_180011b48.byte_180013758
#define byte_180013770 data_180011b48.byte_180013770
#define byte_180013780 data_180011b48.byte_180013780
#define byte_180013790 data_180011b48.byte_180013790
#define byte_1800137a0 data_180011b48.byte_1800137a0
#define byte_1800137b0 data_180011b48.byte_1800137b0
#define byte_1800137c0 data_180011b48.byte_1800137c0
#define byte_1800137d0 data_180011b48.byte_1800137d0
#define byte_1800137e0 data_180011b48.byte_1800137e0
#define byte_1800137f0 data_180011b48.byte_1800137f0
#define byte_180013800 data_180011b48.byte_180013800
#define byte_180013810 data_180011b48.byte_180013810
#define byte_180013820 data_180011b48.byte_180013820
#define byte_180013830 data_180011b48.byte_180013830
#define byte_180013840 data_180011b48.byte_180013840
#define byte_180013850 data_180011b48.byte_180013850
#define byte_180013860 data_180011b48.byte_180013860
#define byte_180013870 data_180011b48.byte_180013870
#define byte_180013880 data_180011b48.byte_180013880
#define byte_180013890 data_180011b48.byte_180013890
#define byte_1800138a0 data_180011b48.byte_1800138a0
#define byte_1800138b0 data_180011b48.byte_1800138b0
#define byte_1800138c0 data_180011b48.byte_1800138c0
#define byte_1800138d0 data_180011b48.byte_1800138d0
#define byte_1800138e0 data_180011b48.byte_1800138e0
#define byte_1800138f0 data_180011b48.byte_1800138f0
#define byte_180013900 data_180011b48.byte_180013900
#define byte_180013910 data_180011b48.byte_180013910
#define byte_180013920 data_180011b48.byte_180013920
#define byte_180013930 data_180011b48.byte_180013930
#define byte_180013948 data_180011b48.byte_180013948
#define byte_180013958 data_180011b48.byte_180013958
#define byte_180013970 data_180011b48.byte_180013970
#define byte_180013980 data_180011b48.byte_180013980
#define byte_180013990 data_180011b48.byte_180013990
#define byte_1800139a8 data_180011b48.byte_1800139a8
#define byte_1800139b8 data_180011b48.byte_1800139b8
#define byte_1800139c8 data_180011b48.byte_1800139c8
#define byte_1800139d8 data_180011b48.byte_1800139d8
#define byte_1800139e8 data_180011b48.byte_1800139e8
#define byte_1800139f8 data_180011b48.byte_1800139f8
#define byte_180013a08 data_180011b48.byte_180013a08
#define byte_180013a18 data_180011b48.byte_180013a18
#define byte_180013a30 data_180011b48.byte_180013a30
#define byte_180013a40 data_180011b48.byte_180013a40
#define byte_180013a50 data_180011b48.byte_180013a50
#define byte_180013a60 data_180011b48.byte_180013a60
#define byte_180013a70 data_180011b48.byte_180013a70
#define byte_180013a80 data_180011b48.byte_180013a80
#define byte_180013a90 data_180011b48.byte_180013a90
#define byte_180013aa0 data_180011b48.byte_180013aa0
#define byte_180013ab0 data_180011b48.byte_180013ab0
#define byte_180013ac0 data_180011b48.byte_180013ac0
#define byte_180013ad0 data_180011b48.byte_180013ad0
#define byte_180013ae0 data_180011b48.byte_180013ae0
#define byte_180013af0 data_180011b48.byte_180013af0
#define byte_180013b00 data_180011b48.byte_180013b00
#define byte_180013b10 data_180011b48.byte_180013b10
#define byte_180013b20 data_180011b48.byte_180013b20
#define byte_180013b30 data_180011b48.byte_180013b30
#define byte_180013b48 data_180011b48.byte_180013b48
#define byte_180013b58 data_180011b48.byte_180013b58
#define byte_180013b68 data_180011b48.byte_180013b68
#define byte_180013b78 data_180011b48.byte_180013b78
#define byte_180013b88 data_180011b48.byte_180013b88
#define byte_180013b98 data_180011b48.byte_180013b98
#define byte_180013bb0 data_180011b48.byte_180013bb0
#define byte_180013bc0 data_180011b48.byte_180013bc0
#define byte_180013bd0 data_180011b48.byte_180013bd0
#define byte_180013be0 data_180011b48.byte_180013be0
#define byte_180013bf0 data_180011b48.byte_180013bf0
#define byte_180013c08 data_180011b48.byte_180013c08
#define byte_180013c18 data_180011b48.byte_180013c18
#define byte_180013c28 data_180011b48.byte_180013c28
#define byte_180013c38 data_180011b48.byte_180013c38
#define byte_180013c48 data_180011b48.byte_180013c48
#define byte_180013c58 data_180011b48.byte_180013c58
#define byte_180013c68 data_180011b48.byte_180013c68
#define byte_180013c78 data_180011b48.byte_180013c78
#define byte_180013c88 data_180011b48.byte_180013c88
#define byte_180013c98 data_180011b48.byte_180013c98
#define byte_180013ca8 data_180011b48.byte_180013ca8
#define byte_180013cb8 data_180011b48.byte_180013cb8
#define byte_180013cc8 data_180011b48.byte_180013cc8
#define byte_180013cd8 data_180011b48.byte_180013cd8
#define byte_180013ce8 data_180011b48.byte_180013ce8
#define byte_180013cf8 data_180011b48.byte_180013cf8
#define byte_180013d08 data_180011b48.byte_180013d08
#define byte_180013d18 data_180011b48.byte_180013d18
#define byte_180013d28 data_180011b48.byte_180013d28
#define byte_180013d38 data_180011b48.byte_180013d38
#define byte_180013d48 data_180011b48.byte_180013d48
#define byte_180013d58 data_180011b48.byte_180013d58
#define byte_180013d68 data_180011b48.byte_180013d68
#define byte_180013d78 data_180011b48.byte_180013d78
#define byte_180013d88 data_180011b48.byte_180013d88
#define byte_180013d98 data_180011b48.byte_180013d98
#define byte_180013da8 data_180011b48.byte_180013da8
#define byte_180013db8 data_180011b48.byte_180013db8
#define byte_180013dc8 data_180011b48.byte_180013dc8
#define byte_180013dd8 data_180011b48.byte_180013dd8
#define byte_180013de8 data_180011b48.byte_180013de8
#define byte_180013df8 data_180011b48.byte_180013df8
#define byte_180013e08 data_180011b48.byte_180013e08
#define off_180013e10 data_180011b48.off_180013e10
#define dword_180013e18 data_180011b48.dword_180013e18
#define byte_180014c50 data_180011b48.byte_180014c50
#define byte_180014c60 data_180011b48.byte_180014c60
#define byte_180014c70 data_180011b48.byte_180014c70
#define byte_180014c80 data_180011b48.byte_180014c80
#define byte_180014c90 data_180011b48.byte_180014c90
#define byte_180014ca0 data_180011b48.byte_180014ca0
#define byte_180014cb0 data_180011b48.byte_180014cb0
#define byte_180014cc0 data_180011b48.byte_180014cc0
#define byte_180014cd0 data_180011b48.byte_180014cd0
#define byte_180014ce0 data_180011b48.byte_180014ce0
#define byte_180014cf0 data_180011b48.byte_180014cf0
#define byte_180014d00 data_180011b48.byte_180014d00
#define byte_180014d10 data_180011b48.byte_180014d10
#define byte_180014d20 data_180011b48.byte_180014d20
#define byte_180014d30 data_180011b48.byte_180014d30
#define byte_180014d40 data_180011b48.byte_180014d40
#define byte_180014d50 data_180011b48.byte_180014d50
#define byte_180014d60 data_180011b48.byte_180014d60
#define byte_180014d78 data_180011b48.byte_180014d78
#define byte_180014d90 data_180011b48.byte_180014d90
#define byte_180014da0 data_180011b48.byte_180014da0
#define byte_180014db0 data_180011b48.byte_180014db0
#define byte_180014dc0 data_180011b48.byte_180014dc0
#define byte_180014dd8 data_180011b48.byte_180014dd8
#define byte_180014de8 data_180011b48.byte_180014de8
#define byte_180014df8 data_180011b48.byte_180014df8
#define byte_180014e08 data_180011b48.byte_180014e08
#define byte_180014e18 data_180011b48.byte_180014e18
#define byte_180014e28 data_180011b48.byte_180014e28
#define byte_180014e38 data_180011b48.byte_180014e38
#define byte_180014e48 data_180011b48.byte_180014e48
#define byte_180014e58 data_180011b48.byte_180014e58
#define byte_180014e68 data_180011b48.byte_180014e68
#define byte_180014e78 data_180011b48.byte_180014e78
#define byte_180014e88 data_180011b48.byte_180014e88
#define byte_180014e98 data_180011b48.byte_180014e98
#define byte_180014ea8 data_180011b48.byte_180014ea8
#define byte_180014eb8 data_180011b48.byte_180014eb8
#define byte_180014ec8 data_180011b48.byte_180014ec8
#define byte_180014ed8 data_180011b48.byte_180014ed8
#define byte_180014ee8 data_180011b48.byte_180014ee8
#define byte_180014ef8 data_180011b48.byte_180014ef8
#define byte_180014f08 data_180011b48.byte_180014f08
#define byte_180014f18 data_180011b48.byte_180014f18
#define byte_180014f28 data_180011b48.byte_180014f28
#define byte_180014f38 data_180011b48.byte_180014f38
#define byte_180014f48 data_180011b48.byte_180014f48
#define byte_180014f58 data_180011b48.byte_180014f58
#define byte_180014f68 data_180011b48.byte_180014f68
#define byte_180014f78 data_180011b48.byte_180014f78
#define byte_180014f88 data_180011b48.byte_180014f88
#define byte_180014f98 data_180011b48.byte_180014f98
#define byte_180014fa8 data_180011b48.byte_180014fa8
#define byte_180014fb8 data_180011b48.byte_180014fb8
#define byte_180014fc8 data_180011b48.byte_180014fc8
#define byte_180014fd8 data_180011b48.byte_180014fd8
#define byte_180014fe8 data_180011b48.byte_180014fe8
#define byte_180014ff8 data_180011b48.byte_180014ff8
#define byte_180015008 data_180011b48.byte_180015008
#define byte_180015018 data_180011b48.byte_180015018
#define byte_180015028 data_180011b48.byte_180015028
#define byte_180015038 data_180011b48.byte_180015038
#define byte_180015048 data_180011b48.byte_180015048
#define byte_180015058 data_180011b48.byte_180015058
#define byte_180015068 data_180011b48.byte_180015068
#define byte_180015078 data_180011b48.byte_180015078
#define byte_180015088 data_180011b48.byte_180015088
#define byte_180015098 data_180011b48.byte_180015098
#define byte_1800150a8 data_180011b48.byte_1800150a8
#define byte_1800150b8 data_180011b48.byte_1800150b8
#define byte_1800150c8 data_180011b48.byte_1800150c8
#define byte_1800150d8 data_180011b48.byte_1800150d8
#define byte_1800150e8 data_180011b48.byte_1800150e8
#define byte_1800150f8 data_180011b48.byte_1800150f8
#define byte_180015108 data_180011b48.byte_180015108
#define byte_180015118 data_180011b48.byte_180015118
#define byte_180015128 data_180011b48.byte_180015128
#define byte_180015138 data_180011b48.byte_180015138
#define byte_180015148 data_180011b48.byte_180015148
#define byte_180015158 data_180011b48.byte_180015158
#define byte_180015168 data_180011b48.byte_180015168
#define byte_180015178 data_180011b48.byte_180015178
#define byte_180015188 data_180011b48.byte_180015188
#define byte_180015198 data_180011b48.byte_180015198
#define byte_1800151a8 data_180011b48.byte_1800151a8
#define byte_1800151b8 data_180011b48.byte_1800151b8
#define byte_1800151c8 data_180011b48.byte_1800151c8
#define byte_1800151d8 data_180011b48.byte_1800151d8
#define byte_1800151e8 data_180011b48.byte_1800151e8
#define byte_1800151f8 data_180011b48.byte_1800151f8
#define byte_180015208 data_180011b48.byte_180015208
#define byte_180015218 data_180011b48.byte_180015218
#define byte_180015228 data_180011b48.byte_180015228
#define byte_180015238 data_180011b48.byte_180015238
#define byte_180015248 data_180011b48.byte_180015248
#define byte_180015258 data_180011b48.byte_180015258
#define byte_180015268 data_180011b48.byte_180015268
#define byte_180015278 data_180011b48.byte_180015278
#define byte_180015288 data_180011b48.byte_180015288
#define byte_180015298 data_180011b48.byte_180015298
#define byte_1800152a8 data_180011b48.byte_1800152a8
#define byte_1800152b8 data_180011b48.byte_1800152b8
#define byte_1800152c8 data_180011b48.byte_1800152c8
#define byte_1800152d8 data_180011b48.byte_1800152d8
#define byte_1800152e8 data_180011b48.byte_1800152e8
#define byte_1800152f8 data_180011b48.byte_1800152f8
#define byte_180015308 data_180011b48.byte_180015308
#define byte_180015318 data_180011b48.byte_180015318
#define byte_180015328 data_180011b48.byte_180015328
#define byte_180015338 data_180011b48.byte_180015338
#define byte_180015348 data_180011b48.byte_180015348
#define byte_180015358 data_180011b48.byte_180015358
#define byte_180015368 data_180011b48.byte_180015368
#define byte_180015378 data_180011b48.byte_180015378
#define byte_180015388 data_180011b48.byte_180015388
#define byte_180015398 data_180011b48.byte_180015398
#define byte_1800153a8 data_180011b48.byte_1800153a8
#define byte_1800153b8 data_180011b48.byte_1800153b8
#define byte_1800153c8 data_180011b48.byte_1800153c8
#define byte_1800153d8 data_180011b48.byte_1800153d8
#define byte_1800153e8 data_180011b48.byte_1800153e8
#define byte_1800153f8 data_180011b48.byte_1800153f8
#define byte_180015408 data_180011b48.byte_180015408
#define byte_180015418 data_180011b48.byte_180015418
#define byte_180015428 data_180011b48.byte_180015428
#define byte_180015438 data_180011b48.byte_180015438
#define byte_180015448 data_180011b48.byte_180015448
#define byte_180015458 data_180011b48.byte_180015458
#define byte_180015468 data_180011b48.byte_180015468
#define byte_180015478 data_180011b48.byte_180015478
#define byte_180015488 data_180011b48.byte_180015488
#define byte_180015498 data_180011b48.byte_180015498
#define byte_1800154a8 data_180011b48.byte_1800154a8
#define byte_1800154b8 data_180011b48.byte_1800154b8
#define byte_1800154d0 data_180011b48.byte_1800154d0
#define byte_1800154e8 data_180011b48.byte_1800154e8
#define byte_180015500 data_180011b48.byte_180015500
#define byte_180015518 data_180011b48.byte_180015518
#define byte_180015528 data_180011b48.byte_180015528
#define byte_180015538 data_180011b48.byte_180015538
#define byte_180015548 data_180011b48.byte_180015548
#define byte_180015558 data_180011b48.byte_180015558
#define byte_180015568 data_180011b48.byte_180015568
#define byte_180015578 data_180011b48.byte_180015578
#define byte_180015588 data_180011b48.byte_180015588
#define byte_180015598 data_180011b48.byte_180015598
#define byte_1800155a8 data_180011b48.byte_1800155a8
#define byte_1800155b8 data_180011b48.byte_1800155b8
#define byte_1800155c8 data_180011b48.byte_1800155c8
#define byte_1800155d8 data_180011b48.byte_1800155d8
#define byte_1800155f0 data_180011b48.byte_1800155f0
#define byte_180015608 data_180011b48.byte_180015608
#define byte_180015618 data_180011b48.byte_180015618
#define byte_180015628 data_180011b48.byte_180015628
#define byte_180015638 data_180011b48.byte_180015638
#define byte_180015648 data_180011b48.byte_180015648
#define byte_180015658 data_180011b48.byte_180015658
#define byte_180015668 data_180011b48.byte_180015668
#define byte_180015678 data_180011b48.byte_180015678
#define byte_180015688 data_180011b48.byte_180015688
#define byte_180015698 data_180011b48.byte_180015698
struct data_18001903c { // next to each other, as in the program
  unsigned __int8 byte_18001903c[4]; // its end is not proven
  unsigned __int8 unnamed_180019040[16];
  unsigned __int8 byte_180019050[552];
  struct_39 *off_180019278;
  char byte_180019280[8];
  unsigned __int16 word_180019288[4]; // its end is not proven
  int dword_180019290[60]; // its end is not proven
  char byte_180019380[272]; // its end is not proven
  __int64 qword_180019490[32]; // its end is not proven
  void *off_180019590[1];
  void *more_180019598[42];
  __int64 qword_1800196e8;
  __int64 qword_1800196f0;
  unsigned __int8 byte_1800196f8[8]; // its end is not proven
  unsigned __int8 byte_180019700[24];
  int dword_180019718[6]; // its end is not proven
  unsigned __int8 byte_180019730[216];
  unsigned __int8 byte_180019808[4];
  unsigned __int8 unnamed_18001980c[4];
  __int64 qword_180019810;
  __int64 qword_180019818;
  __int64 qword_180019820;
  __int64 qword_180019828;
  __int64 qword_180019830;
  __int64 qword_180019838;
  __int64 qword_180019840;
  __int64 qword_180019848;
  __int64 qword_180019850;
  __int64 qword_180019858;
  unsigned __int8 unnamed_180019860[8];
  __int64 qword_180019868;
  __int64 qword_180019870;
  __int64 qword_180019878;
  __int64 qword_180019880;
  __int64 qword_180019888;
  __int64 qword_180019890;
  __int64 qword_180019898;
  __int64 qword_1800198a0;
  unsigned __int8 byte_1800198a8[4];
  unsigned __int8 byte_1800198ac[4]; // its end is not proven
};
extern struct data_18001903c data_18001903c;
#define byte_18001903c data_18001903c.byte_18001903c
#define byte_180019050 data_18001903c.byte_180019050
#define off_180019278 data_18001903c.off_180019278
#define byte_180019280 data_18001903c.byte_180019280
#define word_180019288 data_18001903c.word_180019288
#define dword_180019290 data_18001903c.dword_180019290
#define byte_180019380 data_18001903c.byte_180019380
#define qword_180019490 data_18001903c.qword_180019490
#define off_180019590 data_18001903c.off_180019590
#define qword_1800196e8 data_18001903c.qword_1800196e8
#define qword_1800196f0 data_18001903c.qword_1800196f0
#define byte_1800196f8 data_18001903c.byte_1800196f8
#define byte_180019700 data_18001903c.byte_180019700
#define dword_180019718 data_18001903c.dword_180019718
#define byte_180019730 data_18001903c.byte_180019730
#define byte_180019808 data_18001903c.byte_180019808
#define qword_180019810 data_18001903c.qword_180019810
#define qword_180019818 data_18001903c.qword_180019818
#define qword_180019820 data_18001903c.qword_180019820
#define qword_180019828 data_18001903c.qword_180019828
#define qword_180019830 data_18001903c.qword_180019830
#define qword_180019838 data_18001903c.qword_180019838
#define qword_180019840 data_18001903c.qword_180019840
#define qword_180019848 data_18001903c.qword_180019848
#define qword_180019850 data_18001903c.qword_180019850
#define qword_180019858 data_18001903c.qword_180019858
#define qword_180019868 data_18001903c.qword_180019868
#define qword_180019870 data_18001903c.qword_180019870
#define qword_180019878 data_18001903c.qword_180019878
#define qword_180019880 data_18001903c.qword_180019880
#define qword_180019888 data_18001903c.qword_180019888
#define qword_180019890 data_18001903c.qword_180019890
#define qword_180019898 data_18001903c.qword_180019898
#define qword_1800198a0 data_18001903c.qword_1800198a0
#define byte_1800198a8 data_18001903c.byte_1800198a8
#define byte_1800198ac data_18001903c.byte_1800198ac
#define unk_180019284 (*(_BYTE *)((char *)&data_18001903c + 584))
extern int dword_1800199d0;
struct data_180019a70 { // next to each other, as in the program
  unsigned __int8 byte_180019a70[128]; // its end is not proven
  __int64 qword_180019af0;
};
extern struct data_180019a70 data_180019a70;
#define byte_180019a70 data_180019a70.byte_180019a70
#define qword_180019af0 data_180019a70.qword_180019af0
struct data_180019f50 { // next to each other, as in the program
  __int64 qword_180019f50[1];
  __int64 qword_180019f58;
  __int64 qword_180019f60;
  __int64 qword_180019f68;
  __int64 qword_180019f70;
  __int64 qword_180019f78;
};
#define qword_180019f50 data_180019f50.qword_180019f50
#define qword_180019f58 data_180019f50.qword_180019f58
#define qword_180019f60 data_180019f50.qword_180019f60
#define qword_180019f68 data_180019f50.qword_180019f68
#define qword_180019f70 data_180019f50.qword_180019f70
#define qword_180019f78 data_180019f50.qword_180019f78
struct data_180019f90 { // next to each other, as in the program
  unsigned __int8 byte_180019f90[16]; // its end is not proven
  unsigned __int8 byte_180019fa0[8];
  unsigned __int8 byte_180019fa8[8]; // its end is not proven
  int dword_180019fb0;
  unsigned int dword_180019fb4;
  unsigned __int8 unnamed_180019fb8[8];
  unsigned __int8 byte_180019fc0[120];
  unsigned __int8 byte_18001a038[40]; // its end is not proven
  int dword_18001a060;
  unsigned __int8 unnamed_18001a064[12];
  __int64 qword_18001a070[4]; // its end is not proven
  __int64 qword_18001a090[10];
  unsigned __int8 unnamed_18001a0e0[112];
};
#define byte_180019f90 data_180019f90.byte_180019f90
#define byte_180019fa0 data_180019f90.byte_180019fa0
#define byte_180019fa8 data_180019f90.byte_180019fa8
#define dword_180019fb0 data_180019f90.dword_180019fb0
#define dword_180019fb4 data_180019f90.dword_180019fb4
#define byte_180019fc0 data_180019f90.byte_180019fc0
#define byte_18001a038 data_180019f90.byte_18001a038
#define dword_18001a060 data_180019f90.dword_18001a060
#define qword_18001a070 data_180019f90.qword_18001a070
#define qword_18001a090 data_180019f90.qword_18001a090
#define unk_18001a0d8 (*(__int64 *)((char *)&data_180019f90 + 328))
struct data_18001a170 { // next to each other, as in the program
  char byte_18001a170[264];
  __int64 qword_18001a278;
};
#define byte_18001a170 data_18001a170.byte_18001a170
#define qword_18001a278 data_18001a170.qword_18001a278
struct data_18001a298 { // next to each other, as in the program
  __int64 qword_18001a298[1]; // its end is not proven
  __int64 qword_18001a2a0;
  __int64 qword_18001a2a8;
  __int64 qword_18001a2b0[1];
  __int64 qword_18001a2b8;
  __int64 qword_18001a2c0;
  unsigned __int8 unnamed_18001a2c8[8];
  unsigned __int8 byte_18001a2d0[520];
  int dword_18001a4d8;
  unsigned __int8 unnamed_18001a4dc[4];
  __int64 qword_18001a4e0[20]; // its end is not proven
  __int64 qword_18001a580[32]; // its end is not proven
};
#define qword_18001a298 data_18001a298.qword_18001a298
#define qword_18001a2a0 data_18001a298.qword_18001a2a0
#define qword_18001a2a8 data_18001a298.qword_18001a2a8
#define qword_18001a2b0 data_18001a298.qword_18001a2b0
#define qword_18001a2b8 data_18001a298.qword_18001a2b8
#define qword_18001a2c0 data_18001a298.qword_18001a2c0
#define byte_18001a2d0 data_18001a298.byte_18001a2d0
#define dword_18001a4d8 data_18001a298.dword_18001a4d8
#define qword_18001a4e0 data_18001a298.qword_18001a4e0
#define qword_18001a580 data_18001a298.qword_18001a580
struct data_18001ab00 { // next to each other, as in the program
  unsigned __int64 qword_18001ab00[1];
  unsigned __int64 qword_18001ab08[1]; // its end is not proven
  unsigned __int64 qword_18001ab10[1];
  unsigned __int64 qword_18001ab18[1]; // its end is not proven
  unsigned __int64 qword_18001ab20;
  struct_61 *off_18001ab28[1]; // its end is not proven
};
#define qword_18001ab00 data_18001ab00.qword_18001ab00
#define qword_18001ab08 data_18001ab00.qword_18001ab08
#define qword_18001ab10 data_18001ab00.qword_18001ab10
#define qword_18001ab18 data_18001ab00.qword_18001ab18
#define qword_18001ab20 data_18001ab00.qword_18001ab20
#define off_18001ab28 data_18001ab00.off_18001ab28
struct data_18001ab5c { // next to each other, as in the program
  unsigned __int8 byte_18001ab5c[4]; // its end is not proven
  unsigned __int8 byte_18001ab60[8];
  int dword_18001ab68;
  int dword_18001ab6c;
  struct_3 *off_18001ab70;
  void *off_18001ab78;
  unsigned __int8 unnamed_18001ab80[4];
  int dword_18001ab84;
  unsigned __int8 byte_18001ab88[8]; // its end is not proven
};
extern struct data_18001ab5c data_18001ab5c;
#define byte_18001ab5c data_18001ab5c.byte_18001ab5c
#define byte_18001ab60 data_18001ab5c.byte_18001ab60
#define dword_18001ab68 data_18001ab5c.dword_18001ab68
#define dword_18001ab6c data_18001ab5c.dword_18001ab6c
#define off_18001ab70 data_18001ab5c.off_18001ab70
#define off_18001ab78 data_18001ab5c.off_18001ab78
#define dword_18001ab84 data_18001ab5c.dword_18001ab84
#define byte_18001ab88 data_18001ab5c.byte_18001ab88
__int64 qword_180010240 = (__int64)(void *)sub_180006d80;
__declspec(align(16)) struct data_180010290 data_180010290 = {
  {0},
  {(void *)sub_18000b920, (void *)sub_18000ec9c, (void *)sub_18000b8a0},
  {0},
  {0},
  {0},
  {0},
  {(void *)&dword_1800199d0, (void *)&byte_180019a70},
  {(void *)&byte_180010308, (void *)&byte_180010320, (void *)&byte_180010360, (void *)&byte_1800103a0},
  {97, 0, 100, 0, 118, 0, 97, 0, 112, 0, 105, 0, 51, 0, 50},
  {97, 0, 112, 0, 105, 0, 45, 0, 109, 0, 115, 0, 45, 0, 119, 0, 105, 0, 110, 0, 45, 0, 99, 0, 111, 0, 114, 0, 101, 0, 45, 0, 102, 0, 105, 0, 98, 
  0, 101, 0, 114, 0, 115, 0, 45, 0, 108, 0, 49, 0, 45, 0, 49, 0, 45, 0, 49},
  {97, 0, 112, 0, 105, 0, 45, 0, 109, 0, 115, 0, 45, 0, 119, 0, 105, 0, 110, 0, 45, 0, 99, 0, 111, 0, 114, 0, 101, 0, 45, 0, 115, 0, 121, 0, 
  110, 0, 99, 0, 104, 0, 45, 0, 108, 0, 49, 0, 45, 0, 50, 0, 45, 0, 48},
  {107, 0, 101, 0, 114, 0, 110, 0, 101, 0, 108, 0, 51, 0, 50},
  {1, 0, 0, 0, 3},
};
__declspec(align(16)) struct data_1800103d0 data_1800103d0 = {
  {1, 0, 0, 0, 3, 0, 0, 0, 70, 108, 115, 70, 114, 101, 101},
  {1, 0, 0, 0, 3, 0, 0, 0, 70, 108, 115, 71, 101, 116, 86, 97, 108, 117, 101},
  {1, 0, 0, 0, 3},
};
__declspec(align(16)) struct data_180010410 data_180010410 = {
  {2, 0, 0, 0, 3, 0, 0, 0, 73, 110, 105, 116, 105, 97, 108, 105, 122, 101, 67, 114, 105, 116, 105, 99, 97, 108, 83, 101, 99, 116, 105, 111, 110, 
  69, 120},
  {"__based(", "__cdecl", "__pascal", "__stdcall", "__thiscall", "__fastcall", "__vectorcall", "__clrcall", "__eabi", "__ptr64", "__restrict", 
  "__unaligned", "restrict(", (void *)&byte_180010812, " new", " delete", (void *)&byte_180010828, ">>", "<<", (void *)&byte_180010834, "==", 
  "!=", "[]", "operator", "->", (void *)&byte_180010858, "++", "--", (void *)&byte_180010864, (void *)&byte_180010868, (void *)&byte_18001086c, 
  "->*", (void *)&byte_180010874, (void *)&byte_180010878, (void *)&byte_18001087c, "<=", (void *)&byte_180010884, ">=", (void *)&byte_18001088c, 
  "()", (void *)&byte_180010894, (void *)&byte_180010898, (void *)&byte_18001089c, "&&", "||", "*=", "+=", "-=", "/=", "%=", ">>=", "<<=", "&=", 
  "|=", "^=", "`vftable'", "`vbtable'", "`vcall'", "`typeof'", "`local static guard'", "`string'", "`vbase destructor'", 
  "`vector deleting destructor'", "`default constructor closure'", "`scalar deleting destructor'", "`vector constructor iterator'", 
  "`vector destructor iterator'", "`vector vbase constructor iterator'", "`virtual displacement map'", "`eh vector constructor iterator'", 
  "`eh vector destructor iterator'", "`eh vector vbase constructor iterator'", "`copy constructor closure'", "`udt returning'", "`EH", "`RTTI", 
  "`local vftable'", "`local vftable constructor closure'", " new[]", " delete[]", "`omni callsig'", "`placement delete closure'", 
  "`placement delete[] closure'", "`managed vector constructor iterator'", "`managed vector destructor iterator'", 
  "`eh vector copy constructor iterator'", "`eh vector vbase copy constructor iterator'", "`dynamic initializer for '", 
  "`dynamic atexit destructor for '", "`vector copy constructor iterator'", "`vector vbase copy constructor iterator'", 
  "`managed vector copy constructor iterator'", "`local static thread guard'", "operator \"\" ", (void *)&byte_180010812, " Type Descriptor'", 
  " Base Class Descriptor at (", " Base Class Array'", " Class Hierarchy Descriptor'", " Complete Object Locator'"},
};
struct data_180010812 data_180010812 = {
  {0, 0, 32, 110, 101, 119},
  " delete",
  {61, 0, 0, 0, 62, 62},
  {60, 60},
  {33, 0, 0, 0, 61, 61, 0, 0, 33, 61},
};
struct data_180010858 data_180010858 = {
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
  "&&\000"
  "\000"
  "||\000"
  "\000"
  "*=\000"
  "\000"
  "+=\000"
  "\000"
  "-=\000"
  "\000"
  "/=\000"
  "\000"
  "%=\000"
  "\000"
  ">>=\000"
  "<<=\000"
  "&=\000"
  "\000"
  "|=\000"
  "\000"
  "^=\000"
  "\000"
  "`vftable'\000"
  "\000"
  "\000"
  "\000"
  "\000"
  "\000"
  "\000"
  "`vbtable'\000"
  "\000"
  "\000"
  "\000"
  "\000"
  "\000"
  "\000"
  "`vcall'\000"
  "`typeof'\000"
  "\000"
  "\000"
  "\000"
  "\000"
  "\000"
  "\000"
  "\000"
  "`local static guard'\000"
  "\000"
  "\000"
  "\000"
  "`string'\000"
  "\000"
  "\000"
  "\000"
  "\000"
  "\000"
  "\000"
  "\000"
  "`vbase destructor'\000"
  "\000"
  "\000"
  "\000"
  "\000"
  "\000"
  "`vector deleting destructor'\000"
  "\000"
  "\000"
  "\000"
  "`default constructor closure'\000"
  "\000"
  "\000"
  "`scalar deleting destructor'\000"
  "\000"
  "\000"
  "\000"
  "`vector constructor iterator'\000"
  "\000"
  "\000"
  "`vector destructor iterator'\000"
  "\000"
  "\000"
  "\000"
  "`vector vbase constructor iterator'\000"
  "\000"
  "\000"
  "\000"
  "\000"
  "`virtual displacement map'\000"
  "\000"
  "\000"
  "\000"
  "\000"
  "\000"
  "`eh vector constructor iterator'\000"
  "\000"
  "\000"
  "\000"
  "\000"
  "\000"
  "\000"
  "\000"
  "`eh vector destructor iterator'\000"
  "`eh vector vbase constructor iterator'\000"
  "\000"
  "`copy constructor closure'\000"
  "\000"
  "\000"
  "\000"
  "\000"
  "\000"
  "`udt returning'\000"
  "`EH\000"
  "`RTTI\000"
  "\000"
  "\000"
  "\000"
  "\000"
  "\000"
  "\000"
  "`local vftable'\000"
  "`local vftable constructor closure'\000"
  " new[]\000"
  "\000"
  "\000"
  "\000"
  "\000"
  "\000"
  " delete[]\000"
  "\000"
  "\000"
  "\000"
  "\000"
  "\000"
  "\000"
  "`omni callsig'\000"
  "\000"
  "`placement delete closure'\000"
  "\000"
  "\000"
  "\000"
  "\000"
  "\000"
  "`placement delete[] closure'\000"
  "\000"
  "\000"
  "\000"
  "`managed vector constructor iterator'\000"
  "\000"
  "\000"
  "`managed vector destructor iterator'\000"
  "\000"
  "\000"
  "\000"
  "`eh vector copy constructor iterator'\000"
  "\000"
  "\000"
  "`eh vector vbase copy constructor iterator'\000"
  "\000"
  "\000"
  "\000"
  "\000"
  "`dynamic initializer for '\000"
  "\000"
  "\000"
  "\000"
  "\000"
  "\000"
  "`dynamic atexit destructor for '\000"
  "\000"
  "\000"
  "\000"
  "\000"
  "\000"
  "\000"
  "\000"
  "`vector copy constructor iterator'\000"
  "\000"
  "\000"
  "\000"
  "\000"
  "\000"
  "`vector vbase copy constructor iterator'\000"
  "\000"
  "\000"
  "\000"
  "\000"
  "\000"
  "\000"
  "\000"
  "`managed vector copy constructor iterator'\000"
  "\000"
  "\000"
  "\000"
  "\000"
  "\000"
  "`local static thread guard'\000"
  "\000"
  "\000"
  "\000"
  "\000"
  "operator \"\" \000"
  "\000"
  "\000"
  "\000"
  " Type Descriptor'\000"
  "\000"
  "\000"
  "\000"
  "\000"
  "\000"
  "\000"
  " Base Class Descriptor at (\000"
  "\000"
  "\000"
  "\000"
  "\000"
  " Base Class Array'\000"
  "\000"
  "\000"
  "\000"
  "\000"
  "\000"
  " Class Hierarchy Descriptor'\000"
  "\000"
  "\000"
  "\000"
  " Complete Object Locator'",
  {5, 0, 0, 192, 11, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 29, 0, 0, 192, 4, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 150, 0, 0, 192, 4, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 141, 0, 0, 192, 8, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 142, 0, 0, 192, 8, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 143, 0, 0, 192, 8, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 144, 0, 0, 192, 8, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 145, 0, 0, 192, 8, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 146, 0, 0, 
  192, 8, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 147, 0, 0, 192, 8, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 180, 2, 0, 192, 8, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 181, 2, 0, 192, 8},
};
unsigned __int8 byte_180010e98[24] = {109, 0, 115, 0, 99, 0, 111, 0, 114, 0, 101, 0, 101, 0, 46, 0, 100, 0, 108, 0, 108}; // its end is not proven
__declspec(align(16)) struct data_180010ec0 data_180010ec0 = {
  {(void *)sub_180008824},
  {0, (void *)sub_180008870, 0, (void *)sub_180009728, (void *)sub_1800097e8, (void *)sub_18000886c, (void *)sub_18000886c, 
  (void *)sub_180009190, (void *)sub_1800091f4, (void *)sub_18000ae08, (void *)sub_18000ae24, 0, (void *)sub_1800088c4, (void *)sub_180009130, 
  (void *)sub_18000916c, (void *)sub_18000b018, (void *)sub_18000b054, (void *)sub_18000ac3c, (void *)sub_18000886c, (void *)sub_18000a820, 0, 
  0, (void *)sub_18000886c, 0, (void *)sub_1800088cc, (void *)sub_18000886c, (void *)sub_18000885c, (void *)sub_180008838, 
  (void *)sub_18000886c},
  {(void *)&byte_180011050, (void *)&byte_1800110a0, (void *)&byte_180010320, (void *)&byte_1800110e0, (void *)&byte_180011120, 
  (void *)&byte_180011170, (void *)&byte_1800111d0, (void *)&byte_180011220, (void *)&byte_180010360, (void *)&byte_180011260, 
  (void *)&byte_1800112a0, (void *)&byte_1800112e0, (void *)&byte_180011320, (void *)&byte_180011370, (void *)&byte_1800113d0, 
  (void *)&byte_180011430, (void *)&byte_180011480, (void *)&byte_180010308, (void *)&byte_1800103a0, (void *)&byte_1800114d0},
  {97, 0, 112, 0, 105, 0, 45, 0, 109, 0, 115, 0, 45, 0, 119, 0, 105, 0, 110, 0, 45, 0, 97, 0, 112, 0, 112, 0, 109, 0, 111, 0, 100, 0, 101, 0, 
  108, 0, 45, 0, 114, 0, 117, 0, 110, 0, 116, 0, 105, 0, 109, 0, 101, 0, 45, 0, 108, 0, 49, 0, 45, 0, 49, 0, 45, 0, 49},
  {97, 0, 112, 0, 105, 0, 45, 0, 109, 0, 115, 0, 45, 0, 119, 0, 105, 0, 110, 0, 45, 0, 99, 0, 111, 0, 114, 0, 101, 0, 45, 0, 100, 0, 97, 0, 116, 
  0, 101, 0, 116, 0, 105, 0, 109, 0, 101, 0, 45, 0, 108, 0, 49, 0, 45, 0, 49, 0, 45, 0, 49},
  {97, 0, 112, 0, 105, 0, 45, 0, 109, 0, 115, 0, 45, 0, 119, 0, 105, 0, 110, 0, 45, 0, 99, 0, 111, 0, 114, 0, 101, 0, 45, 0, 102, 0, 105, 0, 
  108, 0, 101, 0, 45, 0, 108, 0, 50, 0, 45, 0, 49, 0, 45, 0, 49},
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
  {101, 0, 120, 0, 116, 0, 45, 0, 109, 0, 115, 0, 45, 0, 119, 0, 105, 0, 110, 0, 45, 0, 107, 0, 101, 0, 114, 0, 110, 0, 101, 0, 108, 0, 51, 0, 
  50, 0, 45, 0, 112, 0, 97, 0, 99, 0, 107, 0, 97, 0, 103, 0, 101, 0, 45, 0, 99, 0, 117, 0, 114, 0, 114, 0, 101, 0, 110, 0, 116, 0, 45, 0, 108, 
  0, 49, 0, 45, 0, 49, 0, 45, 0, 48},
  {101, 0, 120, 0, 116, 0, 45, 0, 109, 0, 115, 0, 45, 0, 119, 0, 105, 0, 110, 0, 45, 0, 110, 0, 116, 0, 117, 0, 115, 0, 101, 0, 114, 0, 45, 0, 
  100, 0, 105, 0, 97, 0, 108, 0, 111, 0, 103, 0, 98, 0, 111, 0, 120, 0, 45, 0, 108, 0, 49, 0, 45, 0, 49, 0, 45, 0, 48},
  {101, 0, 120, 0, 116, 0, 45, 0, 109, 0, 115, 0, 45, 0, 119, 0, 105, 0, 110, 0, 45, 0, 110, 0, 116, 0, 117, 0, 115, 0, 101, 0, 114, 0, 45, 0, 
  119, 0, 105, 0, 110, 0, 100, 0, 111, 0, 119, 0, 115, 0, 116, 0, 97, 0, 116, 0, 105, 0, 111, 0, 110, 0, 45, 0, 108, 0, 49, 0, 45, 0, 49, 0, 
  45, 0, 48},
  {117, 0, 115, 0, 101, 0, 114, 0, 51, 0, 50},
  {2, 0, 0, 0, 18},
  {2, 0, 0, 0, 18},
  {2, 0, 0, 0, 18},
  {2, 0, 0, 0, 18},
  {0, 0, 0, 0, 14, 0, 0, 0, 71, 101, 116, 67, 117, 114, 114, 101, 110, 116, 80, 97, 99, 107, 97, 103, 101, 73, 100},
  {8, 0, 0, 0, 18},
  {4, 0, 0, 0, 18},
};
__declspec(align(16)) struct data_180011540 data_180011540 = {
  {4, 0, 0, 0, 18, 0, 0, 0, 76, 111, 99, 97, 108, 101, 78, 97, 109, 101, 84, 111, 76, 67, 73, 68},
  {1, 22, 2, 2, 3, 2, 4, 24, 5, 13, 6, 9, 7, 12, 8, 12, 9, 12, 10, 7, 11, 8, 12, 22, 13, 22, 15, 2, 16, 13, 17, 18, 18, 2, 33, 13, 53, 2, 65, 
  13, 67, 2, 80, 17, 82, 13, 83, 13, 87, 22, 89, 11, 108, 13, 109, 32, 112, 28, 114, 9, 6, 22, 128, 10, 129, 10, 130, 9, 131, 22, 132, 13, 145, 
  41, 158, 13, 161, 2, 164, 11, 167, 13, 183, 17, 206, 2, 215, 11, 1816},
  {12},
};
struct data_1800116e8 data_1800116e8 = {
  {106, 0, 97, 0, 45, 0, 74, 0, 80},
  {122, 0, 104, 0, 45, 0, 67, 0, 78},
  {107, 0, 111, 0, 45, 0, 75, 0, 82},
  {122, 0, 104, 0, 45, 0, 84, 0, 87},
  {"Sun", "Mon", "Tue", "Wed", "Thu", "Fri", "Sat", "Sunday", "Monday", "Tuesday", "Wednesday", "Thursday", "Friday", "Saturday", "Jan", "Feb", 
  "Mar", "Apr", "May", "Jun", "Jul", "Aug", "Sep", "Oct", "Nov", "Dec", "January", "February", "March", "April", "May", "June", "July", 
  "August", "September", "October", "November", "December", "AM", "PM", "MM/dd/yy", "dddd, MMMM dd, yyyy", "HH:mm:ss"},
  {1},
  {(void *)&byte_180011b48, (void *)&byte_180011b50, (void *)&byte_180011b58, (void *)&byte_180011b60, (void *)&byte_180011b68, 
  (void *)&byte_180011b70, (void *)&byte_180011b78, (void *)&byte_180011b80, (void *)&byte_180011b90, (void *)&byte_180011ba0, 
  (void *)&byte_180011bb0, (void *)&byte_180011bc8, (void *)&byte_180011be0, (void *)&byte_180011bf0, (void *)&byte_180011c08, 
  (void *)&byte_180011c10, (void *)&byte_180011c18, (void *)&byte_180011c20, (void *)&byte_180011c28, (void *)&byte_180011c30, 
  (void *)&byte_180011c38, (void *)&byte_180011c40, (void *)&byte_180011c48, (void *)&byte_180011c50, (void *)&byte_180011c58, 
  (void *)&byte_180011c60, (void *)&byte_180011c68, (void *)&byte_180011c78, (void *)&byte_180011c90, (void *)&byte_180011ca0, 
  (void *)&byte_180011c28, (void *)&byte_180011cb0, (void *)&byte_180011cc0, (void *)&byte_180011cd0, (void *)&byte_180011ce0, 
  (void *)&byte_180011cf8, (void *)&byte_180011d08, (void *)&byte_180011d20, (void *)&byte_180011d34, (void *)&byte_180011d3c, 
  (void *)&byte_180011d48, (void *)&byte_180011d60, (void *)&byte_180011d88, (void *)&byte_180011da0},
};
struct data_180011b48 data_180011b48 = {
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
  {1},
  {(void *)&byte_1800131f0, (void *)0x2ULL, (void *)&byte_1800131f8, (void *)0x3ULL, (void *)&byte_180013200, (void *)0x4ULL, 
  (char *)&byte_180013200 + 8, (void *)0x5ULL, (void *)&byte_180013218, (void *)0x6ULL, (void *)&byte_180013220, (void *)0x7ULL, 
  (void *)&byte_180013228, (void *)0x8ULL, (void *)&byte_180013230, (void *)0x9ULL, (void *)&byte_180013238, (void *)0xaULL, 
  (void *)&byte_180013240, (void *)0xbULL, (void *)&byte_180013248, (void *)0xcULL, (void *)&byte_180013250, (void *)0xdULL, 
  (void *)&byte_180013258, (void *)0xeULL, (void *)&byte_180013260, (void *)0xfULL, (void *)&byte_180013268, (void *)0x10ULL, 
  (void *)&byte_180013270, (void *)0x11ULL, (void *)&byte_180013278, (void *)0x12ULL, (void *)&byte_180013280, (void *)0x13ULL, 
  (void *)&byte_180013288, (void *)0x14ULL, (void *)&byte_180013290, (void *)0x15ULL, (void *)&byte_180013298, (void *)0x16ULL, 
  (void *)&byte_1800132a0, (void *)0x18ULL, (void *)&byte_1800132a8, (void *)0x19ULL, (void *)&byte_1800132b0, (void *)0x1aULL, 
  (void *)&byte_1800132b8, (void *)0x1bULL, (void *)&byte_1800132c0, (void *)0x1cULL, (void *)&byte_1800132c8, (void *)0x1dULL, 
  (void *)&byte_1800132d0, (void *)0x1eULL, (void *)&byte_1800132d8, (void *)0x1fULL, (void *)&byte_1800132e0, (void *)0x20ULL, 
  (void *)&byte_1800132e8, (void *)0x21ULL, (void *)&byte_1800132f0, (void *)0x22ULL, (void *)&byte_1800132f8, (void *)0x23ULL, 
  (void *)&byte_180013300, (void *)0x24ULL, (void *)&byte_180013308, (void *)0x25ULL, (void *)&byte_180013310, (void *)0x26ULL, 
  (void *)&byte_180013318, (void *)0x27ULL, (void *)&byte_180013320, (void *)0x29ULL, (void *)&byte_180013328, (void *)0x2aULL, 
  (void *)&byte_180013330, (void *)0x2bULL, (void *)&byte_180013338, (void *)0x2cULL, (void *)&byte_180013340, (void *)0x2dULL, 
  (void *)&byte_180013348, (void *)0x2fULL, (void *)&byte_180013350, (void *)0x36ULL, (void *)&byte_180013358, (void *)0x37ULL, 
  (void *)&byte_180013360, (void *)0x38ULL, (void *)&byte_180013368, (void *)0x39ULL, (void *)&byte_180013370, (void *)0x3eULL, 
  (void *)&byte_180013378, (void *)0x3fULL, (void *)&byte_180013380, (void *)0x40ULL, (void *)&byte_180013388, (void *)0x41ULL, 
  (void *)&byte_180013390, (void *)0x43ULL, (void *)&byte_180013398, (void *)0x44ULL, (void *)&byte_1800133a0, (void *)0x46ULL, 
  (void *)&byte_1800133a8, (void *)0x47ULL, (void *)&byte_1800133b0, (void *)0x49ULL, (void *)&byte_1800133b8, (void *)0x4aULL, 
  (void *)&byte_1800133c0, (void *)0x4bULL, (void *)&byte_1800133c8, (void *)0x4eULL, (void *)&byte_1800133d0, (void *)0x4fULL, 
  (void *)&byte_1800133d8, (void *)0x50ULL, (void *)&byte_1800133e0, (void *)0x56ULL, (void *)&byte_1800133e8, (void *)0x57ULL, 
  (void *)&byte_1800133f0, (void *)0x5aULL, (void *)&byte_1800133f8, (void *)0x65ULL, (void *)&byte_180013400, (void *)0x7fULL, 
  (void *)&byte_180013408, (void *)0x401ULL, (void *)&byte_180013410, (void *)0x402ULL, (void *)&byte_180013420, (void *)0x403ULL, 
  (void *)&byte_180013430, (void *)0x404ULL, (void *)&byte_180011718, (void *)0x405ULL, (void *)&byte_180013440, (void *)0x406ULL, 
  (void *)&byte_180013450, (void *)0x407ULL, (void *)&byte_180013460, (void *)0x408ULL, (void *)&byte_180013470, (void *)0x409ULL, 
  (void *)&byte_180011da0, (void *)0x40bULL, (void *)&byte_180013480, (void *)0x40cULL, (void *)&byte_180013490, (void *)0x40dULL, 
  (void *)&byte_1800134a0, (void *)0x40eULL, (void *)&byte_1800134b0, (void *)0x40fULL, (void *)&byte_1800134c0, (void *)0x410ULL, 
  (void *)&byte_1800134d0, (void *)0x411ULL, (void *)&byte_1800116e8, (void *)0x412ULL, (void *)&byte_180011708, (void *)0x413ULL, 
  (void *)&byte_1800134e0, (void *)0x414ULL, (void *)&byte_1800134f0, (void *)0x415ULL, (void *)&byte_180013500, (void *)0x416ULL, 
  (void *)&byte_180013510, (void *)0x418ULL, (void *)&byte_180013520, (void *)0x419ULL, (void *)&byte_180013530, (void *)0x41aULL, 
  (void *)&byte_180013540, (void *)0x41bULL, (void *)&byte_180013550, (void *)0x41cULL, (void *)&byte_180013560, (void *)0x41dULL, 
  (void *)&byte_180013570, (void *)0x41eULL, (void *)&byte_180013580, (void *)0x41fULL, (void *)&byte_180013590, (void *)0x420ULL, 
  (void *)&byte_1800135a0, (void *)0x421ULL, (void *)&byte_1800135b0, (void *)0x422ULL, (void *)&byte_1800135c0, (void *)0x423ULL, 
  (void *)&byte_1800135d0, (void *)0x424ULL, (void *)&byte_1800135e0, (void *)0x425ULL, (void *)&byte_1800135f0, (void *)0x426ULL, 
  (void *)&byte_180013600, (void *)0x427ULL, (void *)&byte_180013610, (void *)0x429ULL, (void *)&byte_180013620, (void *)0x42aULL, 
  (void *)&byte_180013630, (void *)0x42bULL, (void *)&byte_180013640, (void *)0x42cULL, (void *)&byte_180013650, (void *)0x42dULL, 
  (void *)&byte_180013668, (void *)0x42fULL, (void *)&byte_180013678, (void *)0x432ULL, (void *)&byte_180013688, (void *)0x434ULL, 
  (void *)&byte_180013698, (void *)0x435ULL, (void *)&byte_1800136a8, (void *)0x436ULL, (void *)&byte_1800136b8, (void *)0x437ULL, 
  (void *)&byte_1800136c8, (void *)0x438ULL, (void *)&byte_1800136d8, (void *)0x439ULL, (void *)&byte_1800136e8, (void *)0x43aULL, 
  (void *)&byte_1800136f8, (void *)0x43bULL, (void *)&byte_180013708, (void *)0x43eULL, (void *)&byte_180013718, (void *)0x43fULL, 
  (void *)&byte_180013728, (void *)0x440ULL, (void *)&byte_180013738, (void *)0x441ULL, (void *)&byte_180013748, (void *)0x443ULL, 
  (void *)&byte_180013758, (void *)0x444ULL, (void *)&byte_180013770, (void *)0x445ULL, (void *)&byte_180013780, (void *)0x446ULL, 
  (void *)&byte_180013790, (void *)0x447ULL, (void *)&byte_1800137a0, (void *)0x449ULL, (void *)&byte_1800137b0, (void *)0x44aULL, 
  (void *)&byte_1800137c0, (void *)0x44bULL, (void *)&byte_1800137d0, (void *)0x44cULL, (void *)&byte_1800137e0, (void *)0x44eULL, 
  (void *)&byte_1800137f0, (void *)0x44fULL, (void *)&byte_180013800, (void *)0x450ULL, (void *)&byte_180013810, (void *)0x452ULL, 
  (void *)&byte_180013820, (void *)0x456ULL, (void *)&byte_180013830, (void *)0x457ULL, (void *)&byte_180013840, (void *)0x45aULL, 
  (void *)&byte_180013850, (void *)0x465ULL, (void *)&byte_180013860, (void *)0x46bULL, (void *)&byte_180013870, (void *)0x46cULL, 
  (void *)&byte_180013880, (void *)0x481ULL, (void *)&byte_180013890, (void *)0x801ULL, (void *)&byte_1800138a0, (void *)0x804ULL, 
  (void *)&byte_1800116f8, (void *)0x807ULL, (void *)&byte_1800138b0, (void *)0x809ULL, (void *)&byte_1800138c0, (void *)0x80aULL, 
  (void *)&byte_1800138d0, (void *)0x80cULL, (void *)&byte_1800138e0, (void *)0x810ULL, (void *)&byte_1800138f0, (void *)0x813ULL, 
  (void *)&byte_180013900, (void *)0x814ULL, (void *)&byte_180013910, (void *)0x816ULL, (void *)&byte_180013920, (void *)0x81aULL, 
  (void *)&byte_180013930, (void *)0x81dULL, (void *)&byte_180013948, (void *)0x82cULL, (void *)&byte_180013958, (void *)0x83bULL, 
  (void *)&byte_180013970, (void *)0x83eULL, (void *)&byte_180013980, (void *)0x843ULL, (void *)&byte_180013990, (void *)0x86bULL, 
  (void *)&byte_1800139a8, (void *)0xc01ULL, (void *)&byte_1800139b8, (void *)0xc04ULL, (void *)&byte_1800139c8, (void *)0xc07ULL, 
  (void *)&byte_1800139d8, (void *)0xc09ULL, (void *)&byte_1800139e8, (void *)0xc0aULL, (void *)&byte_1800139f8, (void *)0xc0cULL, 
  (void *)&byte_180013a08, (void *)0xc1aULL, (void *)&byte_180013a18, (void *)0xc3bULL, (void *)&byte_180013a30, (void *)0xc6bULL, 
  (void *)&byte_180013a40, (void *)0x1001ULL, (void *)&byte_180013a50, (void *)0x1004ULL, (void *)&byte_180013a60, (void *)0x1007ULL, 
  (void *)&byte_180013a70, (void *)0x1009ULL, (void *)&byte_180013a80, (void *)0x100aULL, (void *)&byte_180013a90, (void *)0x100cULL, 
  (void *)&byte_180013aa0, (void *)0x101aULL, (void *)&byte_180013ab0, (void *)0x103bULL, (void *)&byte_180013ac0, (void *)0x1401ULL, 
  (void *)&byte_180013ad0, (void *)0x1404ULL, (void *)&byte_180013ae0, (void *)0x1407ULL, (void *)&byte_180013af0, (void *)0x1409ULL, 
  (void *)&byte_180013b00, (void *)0x140aULL, (void *)&byte_180013b10, (void *)0x140cULL, (void *)&byte_180013b20, (void *)0x141aULL, 
  (void *)&byte_180013b30, (void *)0x143bULL, (void *)&byte_180013b48, (void *)0x1801ULL, (void *)&byte_180013b58, (void *)0x1809ULL, 
  (void *)&byte_180013b68, (void *)0x180aULL, (void *)&byte_180013b78, (void *)0x180cULL, (void *)&byte_180013b88, (void *)0x181aULL, 
  (void *)&byte_180013b98, (void *)0x183bULL, (void *)&byte_180013bb0, (void *)0x1c01ULL, (void *)&byte_180013bc0, (void *)0x1c09ULL, 
  (void *)&byte_180013bd0, (void *)0x1c0aULL, (void *)&byte_180013be0, (void *)0x1c1aULL, (void *)&byte_180013bf0, (void *)0x1c3bULL, 
  (void *)&byte_180013c08, (void *)0x2001ULL, (void *)&byte_180013c18, (void *)0x2009ULL, (void *)&byte_180013c28, (void *)0x200aULL, 
  (void *)&byte_180013c38, (void *)0x203bULL, (void *)&byte_180013c48, (void *)0x2401ULL, (void *)&byte_180013c58, (void *)0x2409ULL, 
  (void *)&byte_180013c68, (void *)0x240aULL, (void *)&byte_180013c78, (void *)0x243bULL, (void *)&byte_180013c88, (void *)0x2801ULL, 
  (void *)&byte_180013c98, (void *)0x2809ULL, (void *)&byte_180013ca8, (void *)0x280aULL, (void *)&byte_180013cb8, (void *)0x2c01ULL, 
  (void *)&byte_180013cc8, (void *)0x2c09ULL, (void *)&byte_180013cd8, (void *)0x2c0aULL, (void *)&byte_180013ce8, (void *)0x3001ULL, 
  (void *)&byte_180013cf8, (void *)0x3009ULL, (void *)&byte_180013d08, (void *)0x300aULL, (void *)&byte_180013d18, (void *)0x3401ULL, 
  (void *)&byte_180013d28, (void *)0x3409ULL, (void *)&byte_180013d38, (void *)0x340aULL, (void *)&byte_180013d48, (void *)0x3801ULL, 
  (void *)&byte_180013d58, (void *)0x380aULL, (void *)&byte_180013d68, (void *)0x3c01ULL, (void *)&byte_180013d78, (void *)0x3c0aULL, 
  (void *)&byte_180013d88, (void *)0x4001ULL, (void *)&byte_180013d98, (void *)0x400aULL, (void *)&byte_180013da8, (void *)0x440aULL, 
  (void *)&byte_180013db8, (void *)0x480aULL, (void *)&byte_180013dc8, (void *)0x4c0aULL, (void *)&byte_180013dd8, (void *)0x500aULL, 
  (void *)&byte_180013de8, (void *)0x7c04ULL, (void *)&byte_180013df8, (void *)0x7c1aULL, (void *)&byte_180013e08},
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
  {117, 0, 107},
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
  {0},
  {97, 0, 114, 0, 45, 0, 83, 0, 65},
  {98, 0, 103, 0, 45, 0, 66, 0, 71},
  {99, 0, 97, 0, 45, 0, 69, 0, 83},
  {99, 0, 115, 0, 45, 0, 67, 0, 90},
  {100, 0, 97, 0, 45, 0, 68, 0, 75},
  {100, 0, 101, 0, 45, 0, 68, 0, 69},
  {101, 0, 108, 0, 45, 0, 71, 0, 82},
  {102, 0, 105, 0, 45, 0, 70, 0, 73},
  {102, 0, 114, 0, 45, 0, 70, 0, 82},
  {104, 0, 101, 0, 45, 0, 73, 0, 76},
  {104, 0, 117, 0, 45, 0, 72, 0, 85},
  {105, 0, 115, 0, 45, 0, 73, 0, 83},
  {105, 0, 116, 0, 45, 0, 73, 0, 84},
  {110, 0, 108, 0, 45, 0, 78, 0, 76},
  {110, 0, 98, 0, 45, 0, 78, 0, 79},
  {112, 0, 108, 0, 45, 0, 80, 0, 76},
  {112, 0, 116, 0, 45, 0, 66, 0, 82},
  {114, 0, 111, 0, 45, 0, 82, 0, 79},
  {114, 0, 117, 0, 45, 0, 82, 0, 85},
  {104, 0, 114, 0, 45, 0, 72, 0, 82},
  {115, 0, 107, 0, 45, 0, 83, 0, 75},
  {115, 0, 113, 0, 45, 0, 65, 0, 76},
  {115, 0, 118, 0, 45, 0, 83, 0, 69},
  {116, 0, 104, 0, 45, 0, 84, 0, 72},
  {116, 0, 114, 0, 45, 0, 84, 0, 82},
  {117, 0, 114, 0, 45, 0, 80, 0, 75},
  {105, 0, 100, 0, 45, 0, 73, 0, 68},
  {117, 0, 107, 0, 45, 0, 85, 0, 65},
  {98, 0, 101, 0, 45, 0, 66, 0, 89},
  {115, 0, 108, 0, 45, 0, 83, 0, 73},
  {101, 0, 116, 0, 45, 0, 69, 0, 69},
  {108, 0, 118, 0, 45, 0, 76, 0, 86},
  {108, 0, 116, 0, 45, 0, 76, 0, 84},
  {102, 0, 97, 0, 45, 0, 73, 0, 82},
  {118, 0, 105, 0, 45, 0, 86, 0, 78},
  {104, 0, 121, 0, 45, 0, 65, 0, 77},
  {97, 0, 122, 0, 45, 0, 65, 0, 90, 0, 45, 0, 76, 0, 97, 0, 116, 0, 110},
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
  {(void *)&byte_180013408},
  {66},
  {(void *)&byte_180013358, (void *)0x2cULL, (void *)&byte_180014c50, (void *)0x71ULL, (void *)&byte_1800131f0, 0, (void *)&byte_180014c60, 
  (void *)0xd8ULL, (void *)&byte_180014c70, (void *)0xdaULL, (void *)&byte_180014c80, (void *)0xb1ULL, (void *)&byte_180014c90, (void *)0xa0ULL, 
  (void *)&byte_180014ca0, (void *)0x8fULL, (void *)&byte_180014cb0, (void *)0xcfULL, (void *)&byte_180014cc0, (void *)0xd5ULL, 
  (void *)&byte_180014cd0, (void *)0xd2ULL, (void *)&byte_180014ce0, (void *)0xa9ULL, (void *)&byte_180014cf0, (void *)0xb9ULL, 
  (void *)&byte_180014d00, (void *)0xc4ULL, (void *)&byte_180014d10, (void *)0xdcULL, (void *)&byte_180014d20, (void *)0x43ULL, 
  (void *)&byte_180014d30, (void *)0xccULL, (void *)&byte_180014d40, (void *)0xbfULL, (void *)&byte_180014d50, (void *)0xc8ULL, 
  (void *)&byte_180013340, (void *)0x29ULL, (void *)&byte_180014d60, (void *)0x9bULL, (void *)&byte_180014d78, (void *)0x6bULL, 
  (void *)&byte_180013300, (void *)0x21ULL, (void *)&byte_180014d90, (void *)0x63ULL, (void *)&byte_1800131f8, (void *)0x1ULL, 
  (void *)&byte_180014da0, (void *)0x44ULL, (void *)&byte_180014db0, (void *)0x7dULL, (void *)&byte_180014dc0, (void *)0xb7ULL, 
  (void *)&byte_180013200, (void *)0x2ULL, (void *)&byte_180014dd8, (void *)0x45ULL, (void *)&byte_180013218, (void *)0x4ULL, 
  (void *)&byte_180014de8, (void *)0x47ULL, (void *)&byte_180014df8, (void *)0x87ULL, (void *)&byte_180013220, (void *)0x5ULL, 
  (void *)&byte_180014e08, (void *)0x48ULL, (void *)&byte_180013228, (void *)0x6ULL, (void *)&byte_180014e18, (void *)0xa2ULL, 
  (void *)&byte_180014e28, (void *)0x91ULL, (void *)&byte_180014e38, (void *)0x49ULL, (void *)&byte_180014e48, (void *)0xb3ULL, 
  (void *)&byte_180014e58, (void *)0xabULL, (void *)&byte_180013400, (void *)0x41ULL, (void *)&byte_180014e68, (void *)0x8bULL, 
  (void *)&byte_180013230, (void *)0x7ULL, (void *)&byte_180014e78, (void *)0x4aULL, (void *)&byte_180013238, (void *)0x8ULL, 
  (void *)&byte_180014e88, (void *)0xa3ULL, (void *)&byte_180014e98, (void *)0xcdULL, (void *)&byte_180014ea8, (void *)0xacULL, 
  (void *)&byte_180014eb8, (void *)0xc9ULL, (void *)&byte_180014ec8, (void *)0x92ULL, (void *)&byte_180014ed8, (void *)0xbaULL, 
  (void *)&byte_180014ee8, (void *)0xc5ULL, (void *)&byte_180014ef8, (void *)0xb4ULL, (void *)&byte_180014f08, (void *)0xd6ULL, 
  (void *)&byte_180014f18, (void *)0xd0ULL, (void *)&byte_180014f28, (void *)0x4bULL, (void *)&byte_180014f38, (void *)0xc0ULL, 
  (void *)&byte_180014f48, (void *)0xd3ULL, (void *)&byte_180013240, (void *)0x9ULL, (void *)&byte_180014f58, (void *)0xd1ULL, 
  (void *)&byte_180014f68, (void *)0xddULL, (void *)&byte_180014f78, (void *)0xd7ULL, (void *)&byte_180014f88, (void *)0xcaULL, 
  (void *)&byte_180014f98, (void *)0xb5ULL, (void *)&byte_180014fa8, (void *)0xc1ULL, (void *)&byte_180014fb8, (void *)0xd4ULL, 
  (void *)&byte_180014fc8, (void *)0xa4ULL, (void *)&byte_180014fd8, (void *)0xadULL, (void *)&byte_180014fe8, (void *)0xdfULL, 
  (void *)&byte_180014ff8, (void *)0x93ULL, (void *)&byte_180015008, (void *)0xe0ULL, (void *)&byte_180015018, (void *)0xbbULL, 
  (void *)&byte_180015028, (void *)0xceULL, (void *)&byte_180015038, (void *)0xe1ULL, (void *)&byte_180015048, (void *)0xdbULL, 
  (void *)&byte_180015058, (void *)0xdeULL, (void *)&byte_180015068, (void *)0xd9ULL, (void *)&byte_180015078, (void *)0xc6ULL, 
  (void *)&byte_180013310, (void *)0x23ULL, (void *)&byte_180015088, (void *)0x65ULL, (void *)&byte_180013348, (void *)0x2aULL, 
  (void *)&byte_180015098, (void *)0x6cULL, (void *)&byte_180013328, (void *)0x26ULL, (void *)&byte_1800150a8, (void *)0x68ULL, 
  (void *)&byte_180013248, (void *)0xaULL, (void *)&byte_1800150b8, (void *)0x4cULL, (void *)&byte_180013368, (void *)0x2eULL, 
  (void *)&byte_1800150c8, (void *)0x73ULL, (void *)&byte_180013250, (void *)0xbULL, (void *)&byte_1800150d8, (void *)0x94ULL, 
  (void *)&byte_1800150e8, (void *)0xa5ULL, (void *)&byte_1800150f8, (void *)0xaeULL, (void *)&byte_180015108, (void *)0x4dULL, 
  (void *)&byte_180015118, (void *)0xb6ULL, (void *)&byte_180015128, (void *)0xbcULL, (void *)&byte_1800133e8, (void *)0x3eULL, 
  (void *)&byte_180015138, (void *)0x88ULL, (void *)&byte_1800133b0, (void *)0x37ULL, (void *)&byte_180015148, (void *)0x7fULL, 
  (void *)&byte_180013258, (void *)0xcULL, (void *)&byte_180015158, (void *)0x4eULL, (void *)&byte_180013370, (void *)0x2fULL, 
  (void *)&byte_180015168, (void *)0x74ULL, (void *)&byte_1800132b8, (void *)0x18ULL, (void *)&byte_180015178, (void *)0xafULL, 
  (void *)&byte_180015188, (void *)0x5aULL, (void *)&byte_180013260, (void *)0xdULL, (void *)&byte_180015198, (void *)0x4fULL, 
  (void *)&byte_180013338, (void *)0x28ULL, (void *)&byte_1800151a8, (void *)0x6aULL, (void *)&byte_1800132f0, (void *)0x1fULL, 
  (void *)&byte_1800151b8, (void *)0x61ULL, (void *)&byte_180013268, (void *)0xeULL, (void *)&byte_1800151c8, (void *)0x50ULL, 
  (void *)&byte_180013270, (void *)0xfULL, (void *)&byte_1800151d8, (void *)0x95ULL, (void *)&byte_1800151e8, (void *)0x51ULL, 
  (void *)&byte_180013278, (void *)0x10ULL, (void *)&byte_1800151f8, (void *)0x52ULL, (void *)&byte_180013360, (void *)0x2dULL, 
  (void *)&byte_180015208, (void *)0x72ULL, (void *)&byte_180013380, (void *)0x31ULL, (void *)&byte_180015218, (void *)0x78ULL, 
  (void *)&byte_1800133c8, (void *)0x3aULL, (void *)&byte_180015228, (void *)0x82ULL, (void *)&byte_180013280, (void *)0x11ULL, 
  (void *)&byte_1800133f0, (void *)0x3fULL, (void *)&byte_180015238, (void *)0x89ULL, (void *)&byte_180015248, (void *)0x53ULL, 
  (void *)&byte_180013388, (void *)0x32ULL, (void *)&byte_180015258, (void *)0x79ULL, (void *)&byte_180013320, (void *)0x25ULL, 
  (void *)&byte_180015268, (void *)0x67ULL, (void *)&byte_180013318, (void *)0x24ULL, (void *)&byte_180015278, (void *)0x66ULL, 
  (void *)&byte_180015288, (void *)0x8eULL, (void *)&byte_180013350, (void *)0x2bULL, (void *)&byte_180015298, (void *)0x6dULL, 
  (void *)&byte_1800152a8, (void *)0x83ULL, (void *)&byte_1800133e0, (void *)0x3dULL, (void *)&byte_1800152b8, (void *)0x86ULL, 
  (void *)&byte_1800133d0, (void *)0x3bULL, (void *)&byte_1800152c8, (void *)0x84ULL, (void *)&byte_180013378, (void *)0x30ULL, 
  (void *)&byte_1800152d8, (void *)0x9dULL, (void *)&byte_1800152e8, (void *)0x77ULL, (void *)&byte_1800152f8, (void *)0x75ULL, 
  (void *)&byte_180015308, (void *)0x55ULL, (void *)&byte_180013288, (void *)0x12ULL, (void *)&byte_180015318, (void *)0x96ULL, 
  (void *)&byte_180015328, (void *)0x54ULL, (void *)&byte_180015338, (void *)0x97ULL, (void *)&byte_180013290, (void *)0x13ULL, 
  (void *)&byte_180015348, (void *)0x8dULL, (void *)&byte_1800133a8, (void *)0x36ULL, (void *)&byte_180015358, (void *)0x7eULL, 
  (void *)&byte_180013298, (void *)0x14ULL, (void *)&byte_180015368, (void *)0x56ULL, (void *)&byte_1800132a0, (void *)0x15ULL, 
  (void *)&byte_180015378, (void *)0x57ULL, (void *)&byte_180015388, (void *)0x98ULL, (void *)&byte_180015398, (void *)0x8cULL, 
  (void *)&byte_1800153a8, (void *)0x9fULL, (void *)&byte_1800153b8, (void *)0xa8ULL, (void *)&byte_1800132a8, (void *)0x16ULL, 
  (void *)&byte_1800153c8, (void *)0x58ULL, (void *)&byte_1800132b0, (void *)0x17ULL, (void *)&byte_1800153d8, (void *)0x59ULL, 
  (void *)&byte_1800133d8, (void *)0x3cULL, (void *)&byte_1800153e8, (void *)0x85ULL, (void *)&byte_1800153f8, (void *)0xa7ULL, 
  (void *)&byte_180015408, (void *)0x76ULL, (void *)&byte_180015418, (void *)0x9cULL, (void *)&byte_1800132c0, (void *)0x19ULL, 
  (void *)&byte_180015428, (void *)0x5bULL, (void *)&byte_180013308, (void *)0x22ULL, (void *)&byte_180015438, (void *)0x64ULL, 
  (void *)&byte_180015448, (void *)0xbeULL, (void *)&byte_180015458, (void *)0xc3ULL, (void *)&byte_180015468, (void *)0xb0ULL, 
  (void *)&byte_180015478, (void *)0xb8ULL, (void *)&byte_180015488, (void *)0xcbULL, (void *)&byte_180015498, (void *)0xc7ULL, 
  (void *)&byte_1800132c8, (void *)0x1aULL, (void *)&byte_1800154a8, (void *)0x5cULL, (void *)&byte_180013e08, (void *)0xe3ULL, 
  (void *)&byte_1800154b8, (void *)0xc2ULL, (void *)&byte_1800154d0, (void *)0xbdULL, (void *)&byte_1800154e8, (void *)0xa6ULL, 
  (void *)&byte_180015500, (void *)0x99ULL, (void *)&byte_1800132d0, (void *)0x1bULL, (void *)&byte_180015518, (void *)0x9aULL, 
  (void *)&byte_180015528, (void *)0x5dULL, (void *)&byte_180013390, (void *)0x33ULL, (void *)&byte_180015538, (void *)0x7aULL, 
  (void *)&byte_1800133f8, (void *)0x40ULL, (void *)&byte_180015548, (void *)0x8aULL, (void *)&byte_1800133b8, (void *)0x38ULL, 
  (void *)&byte_180015558, (void *)0x80ULL, (void *)&byte_1800133c0, (void *)0x39ULL, (void *)&byte_180015568, (void *)0x81ULL, 
  (void *)&byte_1800132d8, (void *)0x1cULL, (void *)&byte_180015578, (void *)0x5eULL, (void *)&byte_180015588, (void *)0x6eULL, 
  (void *)&byte_1800132e0, (void *)0x1dULL, (void *)&byte_180015598, (void *)0x5fULL, (void *)&byte_1800133a0, (void *)0x35ULL, 
  (void *)&byte_1800155a8, (void *)0x7cULL, (void *)&byte_1800132f8, (void *)0x20ULL, (void *)&byte_1800155b8, (void *)0x62ULL, 
  (void *)&byte_1800132e8, (void *)0x1eULL, (void *)&byte_1800155c8, (void *)0x60ULL, (void *)&byte_180013398, (void *)0x34ULL, 
  (void *)&byte_1800155d8, (void *)0x9eULL, (void *)&byte_1800155f0, (void *)0x7bULL, (void *)&byte_180013330, (void *)0x27ULL, 
  (void *)&byte_180015608, (void *)0x69ULL, (void *)&byte_180015618, (void *)0x6fULL, (void *)&byte_180015628, (void *)0x3ULL, 
  (void *)&byte_180015638, (void *)0xe2ULL, (void *)&byte_180015648, (void *)0x90ULL, (void *)&byte_180015658, (void *)0xa1ULL, 
  (void *)&byte_180015668, (void *)0xb2ULL, (void *)&byte_180015678, (void *)0xaaULL, (void *)&byte_180015688, (void *)0x46ULL, 
  (void *)&byte_180015698, (void *)0x70ULL},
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
  {122, 0, 117, 0, 45, 0, 122, 0, 97},
};
__int64 qword_180019000 = 0x2b992ddfa232LL;
__int64 qword_180019008 = -47936899621427LL;
int dword_180019018 = 1;
int dword_18001901c = 2;
__int64 qword_180019020 = 8239LL;
int dword_180019030 = -1;
unsigned __int8 byte_180019034 = 2;
int dword_180019038 = -1;
struct data_18001903c data_18001903c = {
  {12},
  {8},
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
  (void *)&byte_180019050,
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
  {(void *)&byte_180011eb0},
  {(void *)0x1ULL, (void *)0x1ULL, (void *)0x100000000ULL, 0, 0, 0, 0, 0, (void *)&byte_1800196f8, 0, 0, 0, (void *)&byte_1800196f8, 0, 0, 0, 
  (void *)&byte_1800196f8, 0, 0, 0, (void *)&byte_1800196f8, 0, 0, 0, (void *)&byte_1800196f8, 0, 0, 0, 0, 0, (void *)&qword_180019810, 0, 0, 
  (void *)&byte_180012130, (void *)&byte_1800122b0, (void *)&off_180011730},
  (__int64)(void *)&off_180019590,
  (__int64)(void *)&byte_180019050,
  {67},
  {0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 1, 32},
  {0},
  {0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 2, 32, 0, 0, 1, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 2, 32, 0, 0, 2},
  {254, 255, 255, 255},
  {0},
  (__int64)(void *)&byte_1800198a8,
  (__int64)(void *)&byte_18001ab5c,
  (__int64)(void *)&byte_18001ab5c,
  (__int64)(void *)&byte_18001ab5c,
  (__int64)(void *)&byte_18001ab5c,
  (__int64)(void *)&byte_18001ab5c,
  (__int64)(void *)&byte_18001ab5c,
  (__int64)(void *)&byte_18001ab5c,
  (__int64)(void *)&byte_18001ab5c,
  (__int64)(void *)&byte_18001ab5c,
  {127, 127, 127, 127, 127, 127, 127, 127},
  (__int64)(void *)&byte_1800198ac,
  (__int64)(void *)&byte_18001ab60,
  (__int64)(void *)&byte_18001ab60,
  (__int64)(void *)&byte_18001ab60,
  (__int64)(void *)&byte_18001ab60,
  (__int64)(void *)&byte_18001ab60,
  (__int64)(void *)&byte_18001ab60,
  (__int64)(void *)&byte_18001ab60,
  {46},
  {46},
};
int dword_1800199c0;
int dword_1800199d0;
int dword_1800199d4;
__int64 qword_1800199e0;
int dword_1800199e8;
__int64 qword_1800199f0;
__declspec(align(16)) struct data_180019a70 data_180019a70;
__int64 qword_180019b08;
__int64 qword_180019b68;
int dword_180019f40;
volatile __int64 unk_180019f48;
__declspec(align(16)) struct data_180019f50 data_180019f50;
unsigned __int8 byte_180019f80;
__declspec(align(16)) struct data_180019f90 data_180019f90;
volatile int unk_18001a150;
unsigned __int64 qword_18001a158;
unsigned __int8 byte_18001a160;
__declspec(align(16)) struct data_18001a170 data_18001a170;
__int64 qword_18001a290;
struct data_18001a298 data_18001a298;
volatile unsigned int unk_18001a680;
unsigned __int64 qword_18001a688;
int dword_18001a690;
int dword_18001a694;
__int64 qword_18001a698;
int dword_18001a6a0;
int dword_18001a6a4;
__int64 qword_18001a6a8;
unsigned __int8 byte_18001a6b0;
int dword_18001a6b4;
void *off_18001a6b8;
void *off_18001a6c8;
__int64 qword_18001a6d0;
__int64 qword_18001a6d8;
__int64 qword_18001a6e0;
__int64 qword_18001a6f0[128]; // its end is not proven
int dword_18001aaf0;
unsigned __int64 qword_18001aaf8;
__declspec(align(16)) struct data_18001ab00 data_18001ab00;
unsigned int dword_18001ab40;
int dword_18001ab48;
void *off_18001ab50;
volatile int unk_18001ab58;
struct data_18001ab5c data_18001ab5c;
#pragma pack(pop)

// function at 0x4400, read from the machine it runs on

void sub_180004400(void)
{

  sub_180005d30();
  return;
}

// function at 0x4670, read from the machine it runs on

__int64 sub_180004670(struct_3 *a1)
{

  if (a1->f_0 != 23117) {
    return 0;
  }
  off_18001ab70 = a1;
  return 1;
}

// function at 0x46b0, read from the machine it runs on

__int64 sub_1800046b0(struct_3 *a1)
{
  unsigned int v1;

  v1 = (unsigned int)a1->f_3c;
  if (*(_WORD *)((__int64)a1 + (unsigned __int64)v1) != 17744) {
    return 0;
  }
  off_18001ab78 = (void *)((__int64)a1 + (unsigned __int64)v1);
  return 1;
}

// function at 0x4710, read from the machine it runs on

__int64 sub_180004710(void)
{
  typedef struct {
    unsigned __int8 unknown_0[32];
    unsigned __int16 f_20;
    unsigned __int16 f_22;
    unsigned __int8 unknown_24[12];
    __int64 f_30;
    unsigned __int8 unknown_38[16];
  } LocalFrame;
  LocalFrame frame;

  frame.f_30 = qword_180019000 ^ (__int64)&frame;
  GetSystemTime((_WORD *)&frame.f_20);
  return (unsigned int)((__int64)((unsigned int)frame.f_22 + (unsigned int)frame.f_20) % 26);
}

// function at 0x4760, read from the machine it runs on

__int64 sub_180004760(void)
{

  return (*(__int64 *)&off_18001ab78) + 136;
}

// function at 0x5c40, read from the machine it runs on

void sub_180005c40(unsigned int a1)
{
  typedef struct {
    unsigned __int8 unknown_0[32];
    int f_20;
    int f_24;
    __int64 f_28;
    __int64 f_30;
    unsigned __int8 unknown_38[8];
    __int64 f_40;
    unsigned __int8 unknown_48[16];
  } LocalFrame;
  __int64 v1;
  __int64 v2;
  unsigned __int8 *v3;
  unsigned __int8 v4;
  LocalFrame frame;

  // in the run, nobody used what it leaves in rax or xmm0 when it comes back: it is not said here
  frame.f_40 = qword_180019000 ^ (__int64)&frame;
  frame.f_24 = 0x52414e44;
  sub_180007900(a1 + 0x52414e44);
  v1 = (__int64)a1 * 512 + (__int64)sub_180001000;
  VirtualProtect(v1, 512, 64,(__int64)&frame + 0x38);
  frame.f_28 = v1;
  frame.f_20 = 0;
  while ((unsigned int)frame.f_20 < 512) {
    frame.f_30 = (unsigned int)frame.f_20;
    v2 = sub_1800078d4();
    v3 = (_BYTE *)frame.f_28;
    v4 = (unsigned __int8)((unsigned int)v3[frame.f_30] ^ (unsigned int)(unsigned __int8)v2);
    v3[(unsigned int)frame.f_20] = v4;
    frame.f_20++;
  }
  return;
}

// function at 0x5d30, read from the machine it runs on

void sub_180005d30(void)
{
  typedef struct {
    unsigned __int8 unknown_0[32];
    __int64 f_20;
    unsigned __int8 unknown_28[8];
    __int64 f_30;
    int f_38;
    unsigned __int8 unknown_3c[4];
    __int64 f_40;
    __int64 f_48;
    __int64 f_50;
    unsigned __int8 unknown_58[8];
    __int64 f_60;
    unsigned __int8 unknown_68[16];
  } LocalFrame;
  __int64 v1;
  __int64 v2;
  __int64 v3;
  __int64 v4;
  __int64 v5;
  LocalFrame frame;

  // in the run, nobody used what it leaves in rax or xmm0 when it comes back: it is not said here
  frame.f_60 = qword_180019000 ^ (__int64)&frame;
  frame.f_48 = (__int64)sub_180005d4d;
  frame.f_50 = 0;
  frame.f_30 = (__int64)sub_180005000;
  while (true) {
    v1 = sub_180004670(frame.f_30);
    if ((int)v1 != 0) {
      v2 = sub_1800046b0(frame.f_30);
      if ((int)v2 != 0) {
        break;
      }
    }
    frame.f_30 -= 4096;
  }
  v3 = GetCurrentProcess();
  frame.f_20 = (__int64)&frame + 0x58;
  VirtualProtectEx(v3, frame.f_30, 4096, 64,(__int64)&frame + 0x58);
  v4 = sub_180004760();
  frame.f_40 = v4;
  v5 = sub_180004710();
  frame.f_38 = (int)v5;
  sub_180005c40((int)v5);
  *(int *)frame.f_40 = frame.f_38 * 512 - 0x7ffff000 - (int)frame.f_30;
  *(int *)(frame.f_40 + 4) = 512;
  return;
}

// function at 0x5e40, read from the machine it runs on

__int64 sub_180005e40(void)
{

  return 1;
}

// function at 0x5e70, read from the machine it runs on

void sub_180005e70(void)
{

  return;
}

// function at 0x5e90, read from the machine it runs on

__int64 sub_180005e90(__int64 a1)
{
  __int64 v1;

  if (a1 == qword_180019000) {
    v1 = (__int64)((unsigned __int64)a1 << 16 | (unsigned __int64)a1 >> 48);
    if ((unsigned __int16)v1 == 0) {
      return 0;
    }
    a1 = (unsigned __int64)v1 << 48 | (unsigned __int64)v1 >> 16;
  }
  return sub_180006274(a1);
}

// function at 0x5eb4, read from the machine it runs on

__int64 sub_180005eb4(_QWORD a1, int a2, _QWORD a3)
{

  if (a2 == 0) {
    return sub_180006030((char)(a3 != 0));
  }
  if (a2 == 1) {
    return sub_180005f04(a1, a3);
  }
  if (a2 == 2) {
    return (unsigned __int8)sub_180006564();
  }
  if (a2 == 3) {
    return (unsigned __int8)sub_18000658c();
  }
  return 1;
}

// function at 0x5f04, read from the machine it runs on
// a way not written: it depends on what nobody knows
// UNRECOVERED
// function at 0x60b4, read from the machine it runs on

__int64 sub_1800060b4(_QWORD a1, int a2, _QWORD a3)
{
  __int64 v1;
  unsigned int v2;
  __int64 v3;
  __int64 v4;
  __int64 v5;
  __int64 v6;

  // it catches exceptions: what it does then (its __except or catch) is NOT written
  if (a2 == 0 && dword_1800199c0 <= 0) {
    return 0;
  }
  if (a2 == 1 || a2 == 2) {
    // an exception raised here is caught by this function, and what it does then is not written
    v1 = sub_1800061ac();
    if ((int)v1 == 0) {
      v2 = 0;
      return v2;
    }
    // an exception raised here is caught by this function, and what it does then is not written
    v3 = sub_180005eb4(a1, a2, a3);
    if ((int)v3 == 0) {
      v2 = 0;
      return v2;
    }
  }
  // an exception raised here is caught by this function, and what it does then is not written
  v4 = sub_180005e40();
  if (a2 == 1) {
    // never ran
    if ((int)v4 == 0) {
      // an exception raised here is caught by this function, and what it does then is not written
      sub_180005e40();
      // an exception raised here is caught by this function, and what it does then is not written
      sub_180005eb4(a1, 0, a3);
      // an exception raised here is caught by this function, and what it does then is not written
      sub_1800061ac();
    }
  }
  if (a2 != 0 && a2 != 3) {
    v2 = (int)v4;
    return v2;
  }
  // an exception raised here is caught by this function, and what it does then is not written
  v5 = sub_180005eb4(a1, a2, a3);
  if ((int)v5 == 0) {
    v2 = 0;
  }
  else {
    // an exception raised here is caught by this function, and what it does then is not written
    v6 = sub_1800061ac();
    v2 = (int)v6;
  }
  return v2;
}

// function at 0x61ac, read from the machine it runs on

__int64 sub_1800061ac(void)
{

  return 1;
}

// function at 0x6200, read from the machine it runs on

__int64 sub_180006200(_QWORD a1, int a2, _QWORD a3)
{

  if (a2 == 1) {
    sub_1800068b8();
  }
  return sub_1800060b4(a1, a2, a3);
}

// function at 0x64dc, read from the machine it runs on

__int64 sub_1800064dc(void)
{
  __int64 v1;
  __int64 v2;

  v1 = sub_180006d74();
  if ((int)v1 != 0) {
    // never ran
    v2 = *(__int64 *)(__readgsqword(48) + 8);
    while (true) {
      v1 = _InterlockedCompareExchange64((__int64 *)&unk_180019f48, v2, 0);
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

// function at 0x6518, read from the machine it runs on

__int64 sub_180006518(void)
{
  __int64 v1;
  __int64 v2;
  __int64 v3;
  __int64 v4;

  v1 = sub_180006d74();
  if ((int)v1 == 0) {
    v2 = sub_180006d6c();
    v3 = sub_180007ffc((int)v2);
    if ((int)v3 != 0) {
      return (unsigned __int64)v3 & 0xffffffffffffff00ULL | (unsigned __int64)0;
    }
    v4 = sub_180008390();
  }
  else {
    // never ran
    v4 = sub_180006ba4();
  }
  return (unsigned __int64)v4 & 0xffffffffffffff00ULL | (unsigned __int64)1;
}

// function at 0x654c, read from the machine it runs on

__int64 sub_18000654c(void)
{
  __int64 v1;

  v1 = sub_180006698(0);
  return (unsigned __int64)v1 & 0xffffffffffffff00ULL | (unsigned __int64)(unsigned __int8)((unsigned __int8)v1 != 0);
}

// function at 0x664c, read from the machine it runs on

__int64 sub_18000664c(int a1)
{
  __int64 v1;
  __int64 v2;

  byte_180019f80 = (unsigned __int8)(a1 == 0 ? 1 : (char)byte_180019f80);
  sub_180006ba4();
  v1 = sub_180006f8c();
  if ((unsigned __int8)v1 != 0) {
    v2 = sub_18000895c();
    if ((unsigned __int8)v2 != 0) {
      return (unsigned __int64)v2 & 0xffffffffffffff00ULL | (unsigned __int64)1;
    }
    v1 = sub_180006fe8(0);
  }
  return (unsigned __int64)v1 & 0xffffffffffffff00ULL | (unsigned __int64)0;
}

// function at 0x6698, read from the machine it runs on

__int64 sub_180006698(int a1)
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
    sub_1800069bc(5);
  }
  v1 = sub_180006d74();
  if ((int)v1 != 0 && a1 == 0) {
    if (qword_180019f50[0] == qword_180019f60) {
      v2 = (*(_QWORD *)&qword_180019000);
      v3 = (__int64)(0 << 64 - (unsigned __int8)(64 - ((int)v2 & 0x3f) & 0x3f) | 0 >> (unsigned __int8)(64 - ((int)v2 & 0x3f) & 0x3f)) ^ (__int64)v2;
      qword_180019f50[0] = v3;
      qword_180019f58 = v3;
      qword_180019f60 = v3;
    }
    if (qword_180019f68 != qword_180019f78) {
      return 1;
    }
    v4 = (*(_QWORD *)&qword_180019000);
    v5 = (__int64)(0 << 64 - (unsigned __int8)(64 - ((int)v4 & 0x3f) & 0x3f) | 0 >> (unsigned __int8)(64 - ((int)v4 & 0x3f) & 0x3f)) ^ (__int64)v4;
    qword_180019f68 = v5;
    qword_180019f70 = v5;
    qword_180019f78 = v5;
    return 1;
  }
  v6 = (*(_QWORD *)&qword_180019000);
  v7 = (__int64)(0xffffffffffffffffULL << 64 - (unsigned __int8)(64 - ((int)v6 & 0x3f) & 0x3f) | 0xffffffffffffffffULL >> (unsigned __int8)(64 - ((int)v6 & 0x3f) & 0x3f)) ^ (__int64)v6;
  qword_180019f50[0] = v7;
  qword_180019f58 = v7;
  qword_180019f60 = v7;
  qword_180019f68 = v7;
  qword_180019f70 = v7;
  qword_180019f78 = v7;
  return 1;
}

// function at 0x6800, read from the machine it runs on

void sub_180006800(unsigned __int8 a1)
{
  __int64 v1;

  // in the run, nobody used what it leaves in rax or xmm0 when it comes back: it is not said here
  v1 = sub_180006d74();
  if ((int)v1 == 0) {
    return;
  }
  if (a1 != 0) {
    return;
  }
  _InterlockedExchange64((__int64 *)&unk_180019f48, 0);
  return;
}

// function at 0x6850, read from the machine it runs on

__int64 sub_180006850(__int64 a1)
{
  unsigned __int64 v1;
  __int64 v2;
  int v3;
  __int64 v4;

  v1 = (*(_QWORD *)&qword_180019000);
  if (((v1 ^ (*(_QWORD *)&qword_180019f50)) << 64 - (unsigned __int8)((unsigned __int8)v1 & 0x3f) | (v1 ^ (*(_QWORD *)&qword_180019f50)) >> (unsigned __int8)((unsigned __int8)v1 & 0x3f)) == -1) {
    v2 = sub_180008750(a1);
    v3 = (int)v2;
  }
  else {
    v4 = sub_1800087dc(&qword_180019f50, a1);
    v3 = (int)v4;
  }
  return v3 == 0 ? a1 : 0;
}

// function at 0x68a0, read from the machine it runs on

void sub_1800068a0(_QWORD a1)
{

  // in the run, nobody used what it leaves in rax or xmm0 when it comes back: it is not said here
  sub_180006850(a1);
  return;
}

// function at 0x68b8, read from the machine it runs on

void sub_1800068b8(void)
{
  unsigned __int64 v1;
  __int64 v2;
  __int64 v3;
  __int64 v4;
  _BYTE auStack_res8 [32];

  // in the run, nobody used what it leaves in rax or xmm0 when it comes back: it is not said here
  *(__int64 *)((__int64)auStack_res8 + 8) = 0;
  v1 = (*(_QWORD *)&qword_180019000);
  if (v1 == 0x2b992ddfa232LL) {
    // never ran
    GetSystemTimeAsFileTime((__int64 *)((__int64)auStack_res8 + 8));
    *(__int64 *)auStack_res8 = *(__int64 *)((__int64)auStack_res8 + 8);
    v2 = GetCurrentThreadId();
    *(__int64 *)auStack_res8 ^= (unsigned __int64)(unsigned int)v2;
    v3 = GetCurrentProcessId();
    *(__int64 *)auStack_res8 ^= (unsigned __int64)(unsigned int)v3;
    QueryPerformanceCounter((void *)((__int64)auStack_res8 + 0x10));
    v4 = ((__int64)*(_DWORD *)((__int64)auStack_res8 + 0x10) << 32 ^ *(__int64 *)((__int64)auStack_res8 + 0x10) ^ *(__int64 *)auStack_res8 ^ (__int64)auStack_res8) & 0xffffffffffffULL;
    v1 = v4 == 0x2b992ddfa232LL ? 0x2b992ddfa233ULL : (unsigned __int64)v4;
    (*(_QWORD *)&qword_180019000) = v1;
  }
  qword_180019008 = ~v1;
  return;
}

// function at 0x6964, read from the machine it runs on

void sub_180006964(void)
{

  // in the run, nobody used what it leaves in rax or xmm0 when it comes back: it is not said here
  InitializeSListHead(&byte_180019f90);
  return;
}

// function at 0x6980, read from the machine it runs on

__int64 sub_180006980(void)
{

  return (__int64)&byte_180019fa0;
}

// function at 0x6988, read from the machine it runs on

__int64 sub_180006988(void)
{

  return (__int64)&byte_180019fa8;
}

// function at 0x6990, read from the machine it runs on

void sub_180006990(void)
{
  __int64 *v1;
  __int64 *v2;

  // in the run, nobody used what it leaves in rax or xmm0 when it comes back: it is not said here
  v1 = sub_180006980();
  *v1 |= 4;
  v2 = sub_180006988();
  *v2 |= 2;
  return;
}

// function at 0x69ac, read from the machine it runs on

__int64 sub_1800069ac(void)
{

  return (__int64)&byte_18001ab88;
}

// function at 0x6b04, read from the machine it runs on

void sub_180006b04(void)
{

  return;
}

// function at 0x6b9c, read from the machine it runs on

__int64 sub_180006b9c(_QWORD a1)
{

  return (*(code *)qword_180010240)(a1);
}

// function at 0x6ba4, read from the machine it runs on

__int64 sub_180006ba4(void)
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

  dword_18001901c = 2;
  v1 = cpuid_ebx(0, 0);
  v2 = cpuid_ecx(0, 0);
  v3 = cpuid_edx(0, 0);
  dword_180019018 = 1;
  v4 = dword_180019fb4;
  v5 = cpuid_eax(1, 0);
  v6 = cpuid_ecx(1, 0);
  if ((v3 ^ 0x49656e69 | v2 ^ 0x6c65746e | v1 ^ 0x756e6547) == 0) {
    qword_180019020 = -1;
    dword_180019fb4 = v4 | 4;
    if ((v5 & 0xfff3ff0) != 67264 && ((v5 & 0xfff3ff0) != 0x20660 && (v5 & 0xfff3ff0) != 0x20670)) {
      if ((v5 & 0xfff3ff0) < 0x30650 || (v5 & 0xfff3ff0) > 0x30670) {
        v4 |= 4;
        goto LABEL_180006c91;
      }
      if ((unsigned __int8)((unsigned __int8)((unsigned __int64)0x100010001ULL >> (unsigned __int8)((v5 & 0xfff3ff0) - 0x30650 & 0x3f)) & 1) == 0) {
        v4 |= 4;
        goto LABEL_180006c91;
      }
    }
    v4 = v4 | 4 | 1;
    dword_180019fb4 = v4;
  }
LABEL_180006c91:
  if ((v1 ^ 0x68747541 | v3 ^ 0x69746e65 | v2 ^ 0x444d4163) == 0 && (v5 & 0xff00f00) >= 0x600f00) {
    v4 |= 4;
    dword_180019fb4 = v4;
  }
  if ((int)cpuid_eax(0, 0) < 7) {
    v7 = 0;
  }
  else {
    v8 = cpuid_ebx(7, 0);
    if ((v8 & 0x200) != 0) {
      dword_180019fb4 = v4 | 2;
    }
    v7 = (v8 & 0x20) != 0;
  }
  if ((v6 & 0x100000) == 0) {
    return 0;
  }
  dword_180019018 = 2;
  dword_18001901c = 6;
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
  v10 = (unsigned int)dword_18001901c;
  dword_180019018 = 3;
  dword_18001901c = v10 | 8;
  if (v7 == 0) {
    return 0;
  }
  dword_180019018 = 5;
  dword_18001901c = v10 | 8 | 0x20;
  return 0;
}

// function at 0x6d6c, read from the machine it runs on

__int64 sub_180006d6c(void)
{

  return 1;
}

// function at 0x6d74, read from the machine it runs on

__int64 sub_180006d74(void)
{

  return dword_18001ab84 != 0;
}

// function at 0x6f8c, read from the machine it runs on

__int64 sub_180006f8c(void)
{
  __int64 v1;
  __int64 v2;

  sub_1800078b0();
  sub_180007824();
  v1 = sub_180007400();
  if ((unsigned __int8)v1 != 0) {
    v2 = sub_18000739c();
    if ((unsigned __int8)v2 != 0) {
      return (unsigned __int64)v2 & 0xffffffffffffff00ULL | (unsigned __int64)1;
    }
    v1 = sub_180007448();
  }
  return (unsigned __int64)v1 & 0xffffffffffffff00ULL | (unsigned __int64)0;
}

// function at 0x7060, read from the machine it runs on

void sub_180007060(_BYTE *a1, unsigned __int8 a2, unsigned __int64 a3)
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
  }
  else {
    if (((*(int *)&dword_180019fb4) & 2) != 0) {
      memset(a1,(unsigned int)a2, a3);
      return;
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
    // never ran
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
    return;
  }
  v17 = (_BYTE *)((a3 & 0xf) + (__int64)v3);
  v18 = (unsigned __int64)a2 * 0x101010101010101LL;
  v19 = (__int64)CONCAT71(CONCAT61(CONCAT51((unsigned __int64)(unsigned __int16)(v18 >> 8) | (unsigned __int64)a2 * 0x101010101 & 0xffff0000 | (unsigned __int64)a2 * 0x101010100 & 0xff00000000,(unsigned __int8)(v18 >> 8)), a2), a2);
  *(__int64 *)(v17 - 16) = v19;
  v20 = (unsigned __int64)(unsigned __int8)(v18 >> 32) | v18 >> 24 & 0xffff00 | v18 >> 16 & 0xffff000000ULL;
  *(__int64 *)(v17 - 8) = v20 | v18 >> 8 & 0xffff0000000000ULL | v18 & 0xff00000000000000ULL;
  return;
}

// function at 0x739c, read from the machine it runs on

__int64 sub_18000739c(void)
{
  __int64 v1;
  __int64 v2;

  v1 = sub_180007648(sub_180007274);
  dword_180019030 = (int)v1;
  if ((int)v1 != -1) {
    v2 = sub_180007744((int)v1,&byte_180019fc0);
    if ((int)v2 != 0) {
      return (unsigned __int64)v2 & 0xffffffffffffff00ULL | (unsigned __int64)1;
    }
    v1 = sub_1800073dc();
  }
  return (unsigned __int64)v1 & 0xffffffffffffff00ULL | (unsigned __int64)0;
}

// function at 0x7400, read from the machine it runs on

__int64 sub_180007400(void)
{
  __int64 v1;

  v1 = sub_1800077ac(&byte_18001a038, 4000, 0);
  if ((int)v1 == 0) {
    return (unsigned __int64)sub_180007448() & 0xffffffffffffff00ULL | (unsigned __int64)0;
  }
  dword_18001a060++;
  return (unsigned __int64)v1 & 0xffffffffffffff00ULL | (unsigned __int64)1;
}

// function at 0x7480, read from the machine it runs on

__int64 sub_180007480(unsigned int a1, _QWORD a2, int *a3, void *a4)
{
  unsigned __int64 v1;
  unsigned __int64 v2;
  __int64 v3;
  unsigned int v4;
  __int64 v5;
  __int64 v6;
  __int64 v7;
  __int64 v8;
  __int64 v9;

  v1 = (unsigned __int64)_InterlockedCompareExchange64((__int64 *)&qword_18001a090[a1], 0, 0);
  v2 = (*(_QWORD *)&qword_180019000);
  v3 = (__int64)((v2 ^ v1) << 64 - (unsigned __int8)((unsigned __int8)v2 & 0x3f) | (v2 ^ v1) >> (unsigned __int8)((unsigned __int8)v2 & 0x3f));
  if (v3 != -1) {
    if (((v2 ^ v1) << 64 - (unsigned __int8)((unsigned __int8)v2 & 0x3f) | (v2 ^ v1) >> (unsigned __int8)((unsigned __int8)v2 & 0x3f)) != 0) {
      return v3;
    }
    if (a3 != a4) {
      while (true) {
        if (a3 == a4) {
          // never ran
          v2 = (*(_QWORD *)&qword_180019000);
          break;
        }
        v4 = (unsigned int)*a3;
        v5 = _InterlockedCompareExchange64((__int64 *)&qword_18001a070[v4], 0, 0);
        if (v5 == 0) {
          v6 = (__int64)off_1800102e8[v4];
          v5 = LoadLibraryExW(v6, 0, 2048);
          if (v5 == 0) {
            // never ran
            v7 = GetLastError();
            if ((int)v7 != 87) {
              v5 = 0;
            }
            else {
              v5 = LoadLibraryExW(v6, 0, 0);
            }
          }
          if (v5 != 0) {
            v8 = _InterlockedExchange64((__int64 *)&qword_18001a070[v4], v5);
            if (v8 == 0) {
              goto LABEL_18000759c;
            }
            FreeLibrary(v5);
            goto LABEL_18000759c;
          }
          _InterlockedExchange64((__int64 *)&qword_18001a070[v4],-1);
        }
        else if (v5 != -1) {
          goto LABEL_18000759c;
        }
        a3++;
        continue;
LABEL_18000759c:
        v2 = (*(_QWORD *)&qword_180019000);
        goto LABEL_1800075b8;
      }
    }
    v5 = 0;
LABEL_1800075b8:
    if (v5 != 0) {
      v9 = GetProcAddress(v5, a2);
      v2 = (*(_QWORD *)&qword_180019000);
      if (v9 != 0) {
        _InterlockedExchange64((__int64 *)&qword_18001a090[a1],((unsigned __int64)v9 << 64 - (unsigned __int8)(64 - ((int)v2 & 0x3f) & 0x3f) | (unsigned __int64)v9 >> (unsigned __int8)(64 - ((int)v2 & 0x3f) & 0x3f)) ^ v2);
        return v9;
      }
    }
    _InterlockedExchange64((__int64 *)&qword_18001a090[a1],(0xffffffffffffffffULL << 64 - (unsigned __int8)(64 - ((int)v2 & 0x3f) & 0x3f) | 0xffffffffffffffffULL >> (unsigned __int8)(64 - ((int)v2 & 0x3f) & 0x3f)) ^ v2);
  }
  return 0;
}

// function at 0x7648, read from the machine it runs on

__int64 sub_180007648(_QWORD a1)
{
  __int64 v1;

  v1 = sub_180007480(4,"FlsAlloc",&byte_1800103b8,"FlsAlloc");
  if (v1 == 0) {
    return TlsAlloc();
  }
  sub_180006b9c(v1);
  return (*(code *)v1)(a1);
}

// function at 0x7744, read from the machine it runs on

__int64 sub_180007744(unsigned int a1, _QWORD a2)
{
  __int64 v1;

  v1 = sub_180007480(7,"FlsSetValue",&byte_1800103f8,"FlsSetValue");
  if (v1 == 0) {
    return TlsSetValue((unsigned __int64)a1, a2);
  }
  sub_180006b9c(v1);
  return (*(code *)v1)((unsigned __int64)a1, a2);
}

// function at 0x77ac, read from the machine it runs on

__int64 sub_1800077ac(_QWORD a1, unsigned int a2, unsigned int a3)
{
  __int64 v1;

  v1 = sub_180007480(8,"InitializeCriticalSectionEx",&byte_180010410,"InitializeCriticalSectionEx");
  if (v1 == 0) {
    return InitializeCriticalSectionAndSpinCount(a1,(unsigned __int64)a2);
  }
  sub_180006b9c(v1);
  return (*(code *)v1)(a1,(unsigned __int64)a2,(unsigned __int64)a3);
}

// function at 0x7824, read from the machine it runs on

void sub_180007824(void)
{
  unsigned __int64 v1;
  __int64 v2;

  // in the run, nobody used what it leaves in rax or xmm0 when it comes back: it is not said here
  v1 = (*(_QWORD *)&qword_180019000);
  for (v2 = 0; v2 != 9; v2++) {
    qword_18001a090[v2] = (0 << 64 - (unsigned __int8)(64 - ((int)v1 & 0x3f) & 0x3f) | 0 >> (unsigned __int8)(64 - ((int)v1 & 0x3f) & 0x3f)) ^ v1;
  }
  return;
}

// function at 0x78b0, read from the machine it runs on

void sub_1800078b0(void)
{
  unsigned __int64 v1;

  // in the run, nobody used what it leaves in rax or xmm0 when it comes back: it is not said here
  v1 = (*(_QWORD *)&qword_180019000);
  unk_18001a0d8 = (0 << 64 - (unsigned __int8)(64 - ((int)v1 & 0x3f) & 0x3f) | 0 >> (unsigned __int8)(64 - ((int)v1 & 0x3f) & 0x3f)) ^ v1;
  return;
}

// function at 0x78d4, read from the machine it runs on

__int64 sub_1800078d4(void)
{
  struct_12 *v1;
  unsigned int v2;

  v1 = sub_180008ffc();
  v2 = (unsigned int)v1->f_28 * 0x343fd + 0x269ec3;
  v1->f_28 = v2;
  return (unsigned __int64)(v2 >> 16 & 0x7fff);
}

// function at 0x7900, read from the machine it runs on

void sub_180007900(int a1)
{
  struct_13 *v1;

  // in the run, nobody used what it leaves in rax or xmm0 when it comes back: it is not said here
  v1 = sub_180008ffc();
  v1->f_28 = a1;
  return;
}

// function at 0x7918, read from the machine it runs on

void sub_180007918(__int64 *a1, unsigned __int8 *a2)
{
  void *v1;
  __int64 v2;
  __int64 v3;

  // in the run, nobody used what it leaves in rax or xmm0 when it comes back: it is not said here
  v1 = (void *)a2;
  for (v2 = 0; v2 != (a2 < (_BYTE *)a1 ? 0 : (__int64)((unsigned __int64)a2 - (unsigned __int64)a1 + 7 >> 3)); v2++) {
    v3 = a1[v2];
    if (v3 != 0) {
      (*(code *)qword_180010240)(v3, v1);
      (*(code *)v3)();
      v1 = (void *)0x0;
    }
  }
  return;
}

// function at 0x7990, read from the machine it runs on

__int64 sub_180007990(__int64 *a1, void *a2)
{
  void *v1;
  __int64 v2;
  __int64 v3;

  v1 = a2;
  while (a1 != a2) {
    v2 = *a1;
    if (v2 != 0) {
      (*(code *)qword_180010240)(v2, v1);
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

// function at 0x7db0, read from the machine it runs on

void sub_180007db0(_QWORD a1)
{

  qword_18001a158 = a1;
  return;
}

// function at 0x7ddc, read from the machine it runs on

void sub_180007ddc(_BYTE *a1, void **a2, unsigned __int8 *a3, __int64 *a4, __int64 *a5)
{
  unsigned __int8 v1;
  unsigned __int8 v2;
  __int64 v3;
  unsigned __int8 v4;
  unsigned int v5;
  unsigned __int8 v6;
  unsigned __int8 v7;
  __int64 v8;
  unsigned __int8 *v9;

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
      v3 = sub_18000ac28(v2);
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
        goto LABEL_180007e8e;
      }
      a3[-1] = 0;
      goto LABEL_180007e8e;
    }
  }
  a1--;
LABEL_180007e8e:
  v4 = 0;
LABEL_180007e91:
  while (*a1 != 0) {
    while (true) {
      if (*a1 != ' ' && *a1 != 9) {
        break;
      }
      a1++;
    }
    if (*a1 == 0) {
      goto LABEL_180007f6c;
    }
    if (a2 != (void **)0x0) {
      *a2 = (void *)a3;
      a2++;
    }
    (*a4)++;
    while (true) {
      v5 = 0;
      while (*a1 == '\\') {
        // never ran
        a1++;
        v5++;
      }
      if (*a1 == '"') {
        // never ran
        if ((v5 & 1) == 0) {
          if (v4 != 0 && a1[1] == '"') {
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
        if (a3 != (_BYTE *)0x0) {
          // never ran
          *a3 = '\\';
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
        if (v7 == ' ') {
          goto LABEL_180007f59;
        }
        if (v7 == 9) {
          goto LABEL_180007f59;
        }
      }
      if (v6 != 0) {
        if (a3 != (_BYTE *)0x0) {
          *a3 = v7;
          a3++;
        }
        v8 = sub_18000ac28(*a1);
        if ((int)v8 == 0) {
          v9 = a1;
        }
        else {
          // never ran
          (*a5)++;
          v9 = a1 + 1;
          if (a3 != (_BYTE *)0x0) {
            *a3 = a1[1];
            a3++;
          }
        }
        (*a5)++;
        a1 = v9;
      }
      a1++;
      continue;
LABEL_180007f59:
      if (a3 != (_BYTE *)0x0) {
        *a3 = 0;
        a3++;
      }
      (*a5)++;
      goto LABEL_180007e91;
    }
    goto LABEL_180007f59;
  }
LABEL_180007f6c:
  if (a2 != (void **)0x0) {
    *a2 = (void *)0x0;
  }
  (*a4)++;
  return;
}

// function at 0x7f98, read from the machine it runs on

__int64 sub_180007f98(unsigned __int64 a1, unsigned __int64 a2, unsigned __int64 a3)
{
  __int64 v1;

  if (a1 < 0x1fffffffffffffffULL && (a2 < 0xffffffffffffffffULL / a3 && a2 * a3 < 0xffffffffffffffffULL - (a1 << 3))) {
    v1 = sub_180008b38(a2 * a3 + (a1 << 3), 1);
    sub_1800089e0(0);
    return v1;
  }
  return 0;
}

// function at 0x7ffc, read from the machine it runs on

__int64 sub_180007ffc(int a1)
{
  unsigned __int8 *v1;
  __int64 v2;
  __int64 *v3;
  int *v4;
  unsigned __int8 v5;
  unsigned int v6;
  __int64 *v7;
  int v8;
  __int64 *v9;
  int v10;
  int *v11;
  _BYTE auStack_res10 [24];

  if (a1 == 1 || a1 == 2) {
    sub_18000a820();
    GetModuleFileNameA(0,&byte_18001a170, 260);
    v1 = (_BYTE *)off_18001a6c8;
    qword_18001a6d8 = (__int64)&byte_18001a170;
    if (v1 == (_BYTE *)0x0 || *v1 == 0) {
      v1 = (_BYTE *)&byte_18001a170;
    }
    *(__int64 *)((__int64)auStack_res10 + 8) = 0;
    *(__int64 *)((__int64)auStack_res10 + 0x10) = 0;
    sub_180007ddc(v1, 0, 0,(void *)((__int64)auStack_res10 + 8),(__int64 *)((__int64)auStack_res10 + 0x10));
    v2 = *(__int64 *)((__int64)auStack_res10 + 8);
    v3 = sub_180007f98(v2,*(__int64 *)((__int64)auStack_res10 + 0x10), 1);
    if (v3 == (__int64 *)0x0) {
      // never ran
      v4 = sub_180009b58();
      *v4 = 12;
      v5 = 12;
    }
    else {
      sub_180007ddc(v1, v3,(void *)((__int64)v3 + v2 * 8),(void *)((__int64)auStack_res10 + 8),(__int64 *)((__int64)auStack_res10 + 0x10));
      if (a1 != 1) {
        *(__int64 *)auStack_res10 = 0;
        v6 = sub_18000a11c(v3, auStack_res10);
        if (v6 == 0) {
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
          dword_18001a6b4 = v8;
          *(__int64 *)auStack_res10 = 0;
          off_18001a6b8 = (void *)v7;
          sub_1800089e0(0);
          *(__int64 *)auStack_res10 = 0;
          v5 = 0;
          sub_1800089e0(v3);
          return v5;
        }
        sub_1800089e0(*(__int64 *)auStack_res10);
        *(__int64 *)auStack_res10 = 0;
        sub_1800089e0(v3);
        return v6;
      }
      off_18001a6b8 = (void *)v3;
      dword_18001a6b4 = *(int *)((__int64)auStack_res10 + 8) - 1;
      v5 = 0;
    }
    v3 = (__int64 *)0x0;
    sub_1800089e0(v3);
    return v5;
  }
  v11 = sub_180009b58();
  *v11 = 22;
  sub_180009a38();
  return 22;
}

// function at 0x8174, read from the machine it runs on

__int64 sub_180008174(void)
{
  __int64 v1;
  unsigned int v2;
  __int64 v3;

  if (qword_18001a278 != 0) {
    return 0;
  }
  sub_18000a820();
  v1 = sub_18000ac64();
  if (v1 == 0) {
    v2 = 0xffffffffU;
  }
  else {
    v3 = sub_1800081e0(v1);
    if (v3 == 0) {
      v2 = 0xffffffffU;
    }
    else {
      qword_18001a290 = v3;
      qword_18001a278 = v3;
      v2 = 0;
    }
    sub_1800089e0(0);
  }
  sub_1800089e0(v1);
  return v2;
}

// function at 0x81e0, read from the machine it runs on

__int64 sub_1800081e0(_BYTE *a1)
{
  unsigned __int8 *v1;
  __int64 v2;
  __int64 v3;
  __int64 *v4;
  __int64 *v5;
  __int64 v6;
  __int64 v7;
  __int64 v8;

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
  v4 = sub_180008b38(v2 + 1, 8);
  if (v4 == (__int64 *)0x0) {
    v4 = (__int64 *)0x0;
  }
  else {
    v5 = v4;
    while (*a1 != 0) {
      for (v6 = -1; a1[v6 + 1] != 0; v6++) {
      }
      if (*a1 != '=') {
        v7 = sub_180008b38(v6 + 2, 1);
        if (v7 == 0) {
          // never ran
          sub_1800082dc(v4);
          sub_1800089e0(0);
          v4 = (__int64 *)0x0;
          break;
        }
        v8 = sub_180008a80(v7, v6 + 2, a1);
        if ((int)v8 != 0) {
          // never ran
          sub_180009a58();
        }
        *v5 = v7;
        sub_1800089e0(0);
        v5++;
      }
      a1 = a1 + v6 + 2;
    }
  }
  sub_1800089e0(0);
  return (__int64)v4;
}

// function at 0x8390, read from the machine it runs on

__int64 sub_180008390(void)
{

  return sub_180008174();
}

// function at 0x8398, read from the machine it runs on

__int64 sub_180008398(_QWORD a1, struct_21 *a2, _QWORD a3, int *a4)
{
  __int64 v1;

  // when an exception passes through it, what it destroys is not written
  sub_1800091d8(a2->f_0);
  v1 = sub_180008574(a3);
  sub_18000922c(*a4);
  return (unsigned int)v1;
}

// function at 0x8574, read from the machine it runs on

__int64 sub_180008574(struct_17 *a1)
{
  struct_18 *v1;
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
  if (v1 != (struct_18 *)0x0) {
    v2 = (*(_QWORD *)&qword_180019000);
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
        v6 = sub_18000ad68(v17, v20 == 0 ? 32 : v20, 8);
        sub_1800089e0(0);
        if (v6 != (__int64 *)0x0) {
          v21 = v12 == 0 ? 32 : v12;
          goto LABEL_180008650;
        }
      }
      v22 = (unsigned __int8)((unsigned __int8)v2 & 0x3f);
      v23 = (__int64)((v3 ^ v2) << 64 - v22 | (v3 ^ v2) >> v22);
      v24 = (__int64)((v5 ^ v2) << 64 - v22 | (v5 ^ v2) >> v22) - v23;
      v6 = sub_18000ad68(v23,(v24 >> 3) + 4, 8);
      sub_1800089e0(0);
      if (v6 == (__int64 *)0x0) {
        return 0xffffffffLL;
      }
      v21 = v11 + 4;
LABEL_180008650:
      v25 = (*(_QWORD *)&qword_180019000);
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
            v2 = (*(_QWORD *)&qword_180019000);
            break;
          }
        }
      }
    }
    *v7 = (*(_QWORD *)a1->f_8 << 64 - (unsigned __int8)(64 - ((int)v2 & 0x3f) & 0x3f) | *(_QWORD *)a1->f_8 >> (unsigned __int8)(64 - ((int)v2 & 0x3f) & 0x3f)) ^ v2;
    v38 = (*(_QWORD *)&qword_180019000);
    *(__int64 *)*(void **)a1->f_0 = ((unsigned __int64)v6 << 64 - (unsigned __int8)(64 - ((int)v38 & 0x3f) & 0x3f) | (unsigned __int64)v6 >> (unsigned __int8)(64 - ((int)v38 & 0x3f) & 0x3f)) ^ v38;
    v39 = (*(_QWORD *)&qword_180019000);
    *(__int64 *)((__int64)*(void **)a1->f_0 + 8) = ((unsigned __int64)v7 + 8 << 64 - (unsigned __int8)(64 - ((int)v39 & 0x3f) & 0x3f) | (unsigned __int64)v7 + 8 >> (unsigned __int8)(64 - ((int)v39 & 0x3f) & 0x3f)) ^ v39;
    v40 = (*(_QWORD *)&qword_180019000);
    *(__int64 *)((__int64)*(void **)a1->f_0 + 0x10) = ((unsigned __int64)v8 << 64 - (unsigned __int8)(64 - ((int)v40 & 0x3f) & 0x3f) | (unsigned __int64)v8 >> (unsigned __int8)(64 - ((int)v40 & 0x3f) & 0x3f)) ^ v40;
    return 0;
  }
  return 0xffffffffLL;
}

// function at 0x8750, read from the machine it runs on

__int64 sub_180008750(_QWORD a1)
{

  return sub_1800087dc(&qword_18001a298, a1);
}

// function at 0x879c, read from the machine it runs on

__int64 sub_18000879c(struct_20 *a1)
{
  unsigned __int64 v1;
  __int64 v2;

  if (a1 == (struct_20 *)0x0) {
    return 0xffffffffLL;
  }
  if (a1->f_0 != a1->f_10) {
    return 0;
  }
  v1 = (*(_QWORD *)&qword_180019000);
  v2 = (__int64)(0 << 64 - (unsigned __int8)(64 - ((int)v1 & 0x3f) & 0x3f) | 0 >> (unsigned __int8)(64 - ((int)v1 & 0x3f) & 0x3f)) ^ (__int64)v1;
  a1->f_0 = v2;
  a1->f_8 = v2;
  a1->f_10 = v2;
  return 0;
}

// function at 0x87dc, read from the machine it runs on

__int64 sub_1800087dc(_QWORD a1, _QWORD a2)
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
  return sub_180008398((__int64)auStack_res8 + 0x10,&frame,(__int64 *)&frame.f_8,(int *)((__int64)auStack_res8 + 0x18));
}

// function at 0x8838, read from the machine it runs on

__int64 sub_180008838(void)
{
  unsigned __int64 v1;
  __int64 v2;
  unsigned __int64 v3;
  __int64 v4;

  if (qword_18001a298[0] == qword_18001a2a8) {
    v1 = (*(_QWORD *)&qword_180019000);
    v2 = (__int64)(0 << 64 - (unsigned __int8)(64 - ((int)v1 & 0x3f) & 0x3f) | 0 >> (unsigned __int8)(64 - ((int)v1 & 0x3f) & 0x3f)) ^ (__int64)v1;
    qword_18001a298[0] = v2;
    qword_18001a2a0 = v2;
    qword_18001a2a8 = v2;
  }
  if (qword_18001a2b0[0] != qword_18001a2c0) {
    return 1;
  }
  v3 = (*(_QWORD *)&qword_180019000);
  v4 = (__int64)(0 << 64 - (unsigned __int8)(64 - ((int)v3 & 0x3f) & 0x3f) | 0 >> (unsigned __int8)(64 - ((int)v3 & 0x3f) & 0x3f)) ^ (__int64)v3;
  qword_18001a2b0[0] = v4;
  qword_18001a2b8 = v4;
  qword_18001a2c0 = v4;
  return 1;
}

// function at 0x8870, read from the machine it runs on

__int64 sub_180008870(void)
{
  unsigned __int64 v1;
  __int64 v2;

  v1 = (*(_QWORD *)&qword_180019000);
  v2 = (__int64)(0 << 64 - (unsigned __int8)(64 - ((int)v1 & 0x3f) & 0x3f) | 0 >> (unsigned __int8)(64 - ((int)v1 & 0x3f) & 0x3f)) ^ (__int64)v1;
  sub_180009988(v2);
  sub_18000b178(v2);
  sub_18000b26c(v2);
  sub_18000b548(v2);
  sub_180007db0(v2);
  return 1;
}

// function at 0x895c, read from the machine it runs on

__int64 sub_18000895c(void)
{

  return sub_18000b094(&off_180010ec0,&off_180010fb0);
}

// function at 0x89e0, read from the machine it runs on

__int64 sub_1800089e0(_QWORD a1)
{
  __int64 v1;
  int *v2;
  __int64 v3;

  if (a1 == 0) {
    return 0;
  }
  v1 = HeapFree(qword_18001a6e0, 0, a1);
  if ((int)v1 == 0) {
    // never ran
    v2 = sub_180009b58();
    v3 = GetLastError();
    v1 = sub_180009aa0((int)v3);
    *v2 = (int)v1;
  }
  return v1;
}

// function at 0x8a20, read from the machine it runs on

__int64 sub_180008a20(unsigned __int64 a1)
{
  __int64 v1;
  __int64 v2;
  __int64 v3;
  int *v4;

  if (a1 < 0xffffffffffffffe1ULL) {
    do {
      v1 = HeapAlloc(qword_18001a6e0, 0, a1 == 0 ? 1 : (__int64)a1);
      if (v1 != 0) {
        return v1;
      }
      v2 = sub_18000b598();
      if ((int)v2 == 0) {
        break;
      }
      v3 = sub_18000b180(a1 == 0 ? 1 : (__int64)a1);
    } while ((int)v3 != 0);
  }
  v4 = sub_180009b58();
  *v4 = 12;
  return 0;
}

// function at 0x8a80, read from the machine it runs on

__int64 sub_180008a80(_BYTE *a1, __int64 a2, __int64 a3)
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
          goto LABEL_180008acc;
        }
        a2 = v3;
        v1++;
      }
      v3 = a2;
LABEL_180008acc:
      if (v3 != 0) {
        return 0;
      }
      *a1 = 0;
      v4 = sub_180009b58();
      v5 = 34;
      *v4 = v5;
      sub_180009a38();
      return (unsigned __int8)v5;
    }
    *a1 = 0;
  }
  v4 = sub_180009b58();
  v5 = 22;
  *v4 = v5;
  sub_180009a38();
  return (unsigned __int8)v5;
}

// function at 0x8b38, read from the machine it runs on

__int64 sub_180008b38(unsigned __int64 a1, unsigned __int64 a2)
{
  int *v1;
  __int64 v2;
  __int64 v3;
  __int64 v4;
  __int64 v5;
  __int64 v6;

  if (a1 != 0 && 0xffffffffffffffe0ULL / a1 < a2) {
    v1 = sub_180009b58();
    *v1 = 12;
    return 0;
  }
  do {
    v2 = (__int64)a1 * (__int64)a2;
    v3 = HeapAlloc(qword_18001a6e0, 8, v2 == 0 ? 1 : v2);
    if (v3 != 0) {
      return v3;
    }
    v4 = sub_18000b598();
    if ((int)v4 == 0) {
      break;
    }
    v5 = (__int64)a1 * (__int64)a2;
    v6 = sub_18000b180(v5 == 0 ? 1 : v5);
  } while ((int)v6 != 0);
  v1 = sub_180009b58();
  *v1 = 12;
  return 0;
}

// function at 0x8bb0, read from the machine it runs on

void sub_180008bb0(struct_23 *a1, struct_25 *a2)
{
  struct_24 *v1;
  void **v2;
  void **v3;
  struct_24 *v4;
  unsigned int v5;
  __int64 v6;
  __int64 v7;

  // in the run, nobody used what it leaves in rax or xmm0 when it comes back: it is not said here
  a1->f_18 = 0;
  if (a2 == (struct_25 *)0x0) {
    if (unk_18001ab58 != 0) {
      // never ran
      v1 = sub_180008ffc();
      a1->f_0 = v1;
      v2 = (void **)&a1->f_8;
      *v2 = (void *)v1->f_90;
      v3 = (void **)&a1->f_10;
      *v3 = (void *)v1->f_88;
      sub_18000b6f0(v1, v2);
      sub_18000b724(a1->f_0, v3);
      v4 = a1->f_0;
      v5 = (unsigned int)v4->f_3a8;
      if ((v5 & 2) != 0) {
        return;
      }
      v4->f_3a8 = v5 | 2;
      a1->f_18 = 1;
      return;
    }
    v6 = qword_1800196e8;
    v7 = qword_1800196f0;
  }
  else {
    // never ran
    v6 = (__int64)a2->f_0;
    v7 = (__int64)a2->f_8;
  }
  a1->f_8 = (struct_40 *)v6;
  a1->f_10 = (struct_40 *)v7;
  return;
}

// function at 0x8ca0, read from the machine it runs on

void sub_180008ca0(_QWORD a1, int *a2, struct_27 *a3, struct_29 *a4)
{

  // in the run, nobody used what it leaves in rax or xmm0 when it comes back: it is not said here
  // when an exception passes through it, what it destroys is not written
  sub_1800091d8(*a2);
  sub_180008f50(*(__int64 *)a3->f_0,*(__int64 *)*(void **)a3->f_8);
  sub_18000922c(a4->f_0);
  return;
}

// function at 0x8ce8, read from the machine it runs on

void sub_180008ce8(_QWORD a1, int *a2, void **a3, int *a4)
{
  int *v1;

  // in the run, nobody used what it leaves in rax or xmm0 when it comes back: it is not said here
  // when an exception passes through it, what it destroys is not written
  sub_1800091d8(*a2);
  v1 = (int *)*(void **)((__int64)*(void **)*a3 + 0x88);
  _InterlockedExchangeAdd((int *)v1, 1);
  sub_18000922c(*a4);
  return;
}

// function at 0x8d68, read from the machine it runs on

void sub_180008d68(struct_31 *a1)
{
  typedef struct {
    int f_0;
    int f_4;
    struct_31 *f_8;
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
  frame.f_10 = (__int64)&off_18001ab28;
  a1->f_28 = 1;
  frame.f_8->f_0 = &byte_180010dc0;
  frame.f_8->f_3a8 = 1;
  frame.f_8->f_88 = &byte_180019050;
  frame.f_8->f_bc = 67;
  frame.f_8->f_1c2 = 67;
  frame.f_8->f_3a0 = 0;
  sub_180008ce8(auStack_res10, auStack_res10 + 4,(void **)&frame.f_18, auStack_res10 + 2);
  sub_180008ca0(auStack_res10,(int *)&frame.f_4,(void **)&frame.f_20,&frame);
  return;
}

// function at 0x8f50, read from the machine it runs on

void sub_180008f50(struct_35 *a1, _QWORD a2)
{
  __int64 v1;
  struct_61 *v2;

  // in the run, nobody used what it leaves in rax or xmm0 when it comes back: it is not said here
  v1 = (__int64)a1->f_90;
  if (v1 != 0) {
    // never ran
    sub_18000bc24(v1);
    v2 = a1->f_90;
    if (v2 != off_18001ab28[0] && ((__int64)v2 != (__int64)&off_180019590 && v2->f_10 == 0)) {
      sub_18000ba24(v2);
    }
  }
  a1->f_90 = (struct_61 *)a2;
  if (a2 == 0) {
    return;
  }
  sub_18000b998(a2);
  return;
}

// function at 0x8ffc, read from the machine it runs on

__int64 sub_180008ffc(void)
{
  __int64 v1;
  int v2;
  __int64 v3;
  __int64 v4;

  v1 = GetLastError();
  v2 = dword_180019038;
  if (v2 != -1) {
    v3 = sub_180009498(v2);
    if (v3 != 0) {
      SetLastError((unsigned __int64)(unsigned int)v1);
      return v3;
    }
  }
  v3 = sub_180008b38(1, 968);
  if (v3 == 0) {
    v3 = 0;
  }
  else {
    // never ran
    v4 = sub_1800094f0(dword_180019038, v3);
    if ((int)v4 != 0) {
      sub_180008d68(v3);
      sub_1800089e0(0);
      SetLastError((unsigned __int64)(unsigned int)v1);
      return v3;
    }
  }
  sub_1800089e0(v3);
  SetLastError((unsigned __int64)(unsigned int)v1);
  sub_180008ae0();
  SetLastError((unsigned __int64)(unsigned int)v1);
  return v3;
}

// function at 0x9090, read from the machine it runs on

__int64 sub_180009090(void)
{
  __int64 v1;
  int v2;
  __int64 v3;
  __int64 v4;

  v1 = GetLastError();
  v2 = dword_180019038;
  if (v2 != -1) {
    v3 = sub_180009498(v2);
    if (v3 != 0) {
      SetLastError((unsigned __int64)(unsigned int)v1);
      return v3;
    }
  }
  v3 = sub_180008b38(1, 968);
  if (v3 == 0) {
    v3 = 0;
  }
  else {
    v4 = sub_1800094f0(dword_180019038, v3);
    if ((int)v4 != 0) {
      sub_180008d68(v3);
      sub_1800089e0(0);
      SetLastError((unsigned __int64)(unsigned int)v1);
      return v3;
    }
  }
  sub_1800089e0(v3);
  SetLastError((unsigned __int64)(unsigned int)v1);
  return 0;
}

// function at 0x9130, read from the machine it runs on

__int64 sub_180009130(void)
{
  __int64 v1;
  __int64 v2;

  v1 = sub_1800093e8(sub_180008e38);
  dword_180019038 = (int)v1;
  if ((int)v1 != -1) {
    v2 = sub_180009090();
    if (v2 != 0) {
      return (unsigned __int64)v2 & 0xffffffffffffff00ULL | (unsigned __int64)1;
    }
    v1 = sub_18000916c();
  }
  return (unsigned __int64)v1 & 0xffffffffffffff00ULL | (unsigned __int64)0;
}

// function at 0x9190, read from the machine it runs on

__int64 sub_180009190(void)
{
  unsigned int v1;
  __int64 v2;

  v1 = 0;
  while (true) {
    v2 = sub_180009558((unsigned __int64)v1 * 40 + (__int64)&byte_18001a2d0, 4000, 0);
    if ((int)v2 == 0) {
      break;
    }
    dword_18001a4d8++;
    v1++;
    if (v1 >= 13) {
      return (unsigned __int64)v2 & 0xffffffffffffff00ULL | (unsigned __int64)1;
    }
  }
  return (unsigned __int64)sub_1800091f4() & 0xffffffffffffff00ULL | (unsigned __int64)0;
}

// function at 0x91d8, read from the machine it runs on

void sub_1800091d8(int a1)
{

  // in the run, nobody used what it leaves in rax or xmm0 when it comes back: it is not said here
  EnterCriticalSection((__int64)a1 * 40 + (__int64)&byte_18001a2d0);
  return;
}

// function at 0x922c, read from the machine it runs on

__int64 sub_18000922c(int a1)
{

  return LeaveCriticalSection((__int64)a1 * 40 + (__int64)&byte_18001a2d0);
}

// function at 0x9248, read from the machine it runs on

__int64 sub_180009248(unsigned int a1, _QWORD a2, int *a3, void *a4)
{
  unsigned __int64 v1;
  unsigned __int64 v2;
  __int64 v3;
  unsigned int v4;
  __int64 v5;
  __int64 v6;
  __int64 v7;
  __int64 v8;
  __int64 v9;
  unsigned __int64 v10;

  v1 = (unsigned __int64)qword_18001a580[a1];
  v2 = (*(_QWORD *)&qword_180019000);
  v3 = (__int64)((v2 ^ v1) << 64 - (unsigned __int8)((unsigned __int8)v2 & 0x3f) | (v2 ^ v1) >> (unsigned __int8)((unsigned __int8)v2 & 0x3f));
  if (v3 != -1) {
    if (((v2 ^ v1) << 64 - (unsigned __int8)((unsigned __int8)v2 & 0x3f) | (v2 ^ v1) >> (unsigned __int8)((unsigned __int8)v2 & 0x3f)) != 0) {
      return v3;
    }
    if (a3 != a4) {
      while (true) {
        if (a3 == a4) {
          // never ran
          v2 = (*(_QWORD *)&qword_180019000);
          break;
        }
        v4 = (unsigned int)*a3;
        v5 = qword_18001a4e0[v4];
        if (v5 == 0) {
          v6 = (__int64)off_180010fb0[v4];
          v5 = LoadLibraryExW(v6, 0, 2048);
          if (v5 == 0) {
            // never ran
            v7 = GetLastError();
            if ((int)v7 == 87) {
              v5 = LoadLibraryExW(v6, 0, 0);
            }
            else {
              v5 = 0;
            }
          }
          if (v5 != 0) {
            v8 = _InterlockedExchange64((__int64 *)&qword_18001a4e0[v4], v5);
            if (v8 == 0) {
              goto LABEL_180009344;
            }
            FreeLibrary(v5);
            goto LABEL_180009344;
          }
          _InterlockedExchange64((__int64 *)&qword_18001a4e0[v4],-1);
        }
        else if (v5 != -1) {
          goto LABEL_180009344;
        }
        a3++;
        continue;
LABEL_180009344:
        v2 = (*(_QWORD *)&qword_180019000);
        goto LABEL_18000935f;
      }
    }
    v5 = 0;
LABEL_18000935f:
    if (v5 != 0) {
      v9 = GetProcAddress(v5, a2);
      if (v9 != 0) {
        v10 = (*(_QWORD *)&qword_180019000);
        _InterlockedExchange64((__int64 *)&qword_18001a580[a1],((unsigned __int64)v9 << 64 - (unsigned __int8)(64 - ((int)v10 & 0x3f) & 0x3f) | (unsigned __int64)v9 >> (unsigned __int8)(64 - ((int)v10 & 0x3f) & 0x3f)) ^ v10);
        return v9;
      }
      v2 = (*(_QWORD *)&qword_180019000);
    }
    _InterlockedExchange64((__int64 *)&qword_18001a580[a1],(0xffffffffffffffffULL << 64 - (unsigned __int8)(64 - ((int)v2 & 0x3f) & 0x3f) | 0xffffffffffffffffULL >> (unsigned __int8)(64 - ((int)v2 & 0x3f) & 0x3f)) ^ v2);
  }
  return 0;
}

// function at 0x93e8, read from the machine it runs on

__int64 sub_1800093e8(_QWORD a1)
{
  __int64 v1;

  v1 = sub_180009248(3,"FlsAlloc",&byte_1800114e0,&byte_1800114e8);
  if (v1 == 0) {
    return TlsAlloc();
  }
  (*(code *)qword_180010240)(v1);
  return (*(code *)v1)(a1);
}

// function at 0x9498, read from the machine it runs on

__int64 sub_180009498(unsigned int a1)
{
  __int64 v1;

  v1 = sub_180009248(5,"FlsGetValue",&byte_1800114f0,&byte_1800114f8);
  if (v1 == 0) {
    return TlsGetValue((unsigned __int64)a1);
  }
  (*(code *)qword_180010240)(v1);
  return (*(code *)v1)((unsigned __int64)a1);
}

// function at 0x94f0, read from the machine it runs on

__int64 sub_1800094f0(unsigned int a1, _QWORD a2)
{
  __int64 v1;

  v1 = sub_180009248(6,"FlsSetValue",&byte_1800114f8,&byte_180011500);
  if (v1 == 0) {
    return TlsSetValue((unsigned __int64)a1, a2);
  }
  (*(code *)qword_180010240)(v1);
  return (*(code *)v1)((unsigned __int64)a1, a2);
}

// function at 0x9558, read from the machine it runs on

__int64 sub_180009558(_QWORD a1, unsigned int a2, unsigned int a3)
{
  __int64 v1;

  v1 = sub_180009248(20,"InitializeCriticalSectionEx",&byte_180011520,&byte_180011528);
  if (v1 == 0) {
    return InitializeCriticalSectionAndSpinCount(a1,(unsigned __int64)a2);
  }
  (*(code *)qword_180010240)(v1);
  return (*(code *)v1)(a1,(unsigned __int64)a2,(unsigned __int64)a3);
}

// function at 0x95d0, read from the machine it runs on

__int64 sub_1800095d0(_QWORD a1, unsigned int a2, _QWORD a3, unsigned int a4, _QWORD a5, unsigned int a6, _QWORD a7, _QWORD a8, _QWORD a9)
{
  __int64 v1;
  __int64 v2;
  __int64 v3;
  __int64 v4;

  v1 = sub_180009248(22,"LCMapStringEx",&byte_180011528,"LCMapStringEx");
  if (v1 == 0) {
    // never ran
    v2 = sub_1800096c0(a1, 0);
    v3 = LCMapStringW((unsigned __int64)(unsigned int)v2,(unsigned __int64)a2, a3,(unsigned __int64)a4, a5,(unsigned __int64)a6);
    return v3;
  }
  (*(code *)qword_180010240)(v1);
  v4 = (*(code *)v1)(a1,(unsigned __int64)a2, a3,(unsigned __int64)a4, a5,(unsigned __int64)a6, a7, a8, a9);
  return v4;
}

// function at 0x9728, read from the machine it runs on

__int64 sub_180009728(void)
{
  unsigned __int64 v1;
  __int64 v2;

  v1 = (*(_QWORD *)&qword_180019000);
  v2 = (__int64)(0 << 64 - (unsigned __int8)(64 - ((int)v1 & 0x3f) & 0x3f) | 0 >> (unsigned __int8)(64 - ((int)v1 & 0x3f) & 0x3f)) ^ (__int64)v1;
  __stosq((__int64)&qword_18001a580, v2, 32);
  return (unsigned __int64)v2 & 0xffffffffffffff00ULL | (unsigned __int64)1;
}

// function at 0x9988, read from the machine it runs on

void sub_180009988(_QWORD a1)
{

  qword_18001a688 = a1;
  return;
}

// function at 0xa124, read from the machine it runs on

void sub_18000a124(_QWORD a1, struct_43 *a2, _QWORD a3, int *a4)
{

  // in the run, nobody used what it leaves in rax or xmm0 when it comes back: it is not said here
  // when an exception passes through it, what it destroys is not written
  sub_1800091d8(a2->f_0);
  sub_18000a15c(a3);
  sub_18000922c(*a4);
  return;
}

// function at 0xa15c, read from the machine it runs on

void sub_18000a15c(void **a1)
{
  struct_39 *v1;
  int *v2;
  struct_39 *v3;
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
  struct_39 *v16;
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
  struct_39 *v29;
  int v30;
  __int64 v31;
  struct_39 *v32;

  // in the run, nobody used what it leaves in rax or xmm0 when it comes back: it is not said here
  dword_18001a690 = *(int *)((__int64)*(void **)((__int64)*(void **)*a1 + 0x88) + 4);
  dword_18001a694 = *(int *)((__int64)*(void **)((__int64)*(void **)*a1 + 0x88) + 8);
  qword_18001a6a8 = *(__int64 *)((__int64)*(void **)((__int64)*(void **)*a1 + 0x88) + 0x220);
  v1 = *(void **)((__int64)*(void **)*a1 + 0x88);
  if ((__int64)v1 == -12) {
    // never ran
    qword_18001a698 = 0;
    dword_18001a6a0 = 0;
    v2 = sub_180009b58();
    *v2 = 22;
    sub_180009a38();
  }
  else {
    qword_18001a698 = v1->f_c;
    dword_18001a6a0 = v1->f_14;
  }
  v3 = *(void **)((__int64)*(void **)*a1 + 0x88);
  if ((__int64)v3 == -24) {
    // never ran
    sub_180007060(&byte_180019380, 0, 257);
    v4 = sub_180009b58();
    *v4 = 22;
    sub_180009a38();
  }
  else {
    v5 = (_BYTE *)&v3->f_18;
    v6 = (_BYTE *)&byte_180019380;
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
    sub_180007060(&qword_180019490, 0, 256);
    v17 = sub_180009b58();
    *v17 = 22;
    sub_180009a38();
  }
  else {
    v18 = (__int64 *)&v16->f_119;
    v19 = (__int64 *)&qword_180019490;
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
  v29 = off_180019278;
  v30 = _InterlockedExchangeAdd((int *)&v29->f_0,-1);
  if (v30 == 1) {
    // never ran
    v31 = (__int64)off_180019278;
    if (v31 != (__int64)&byte_180019050) {
      sub_1800089e0(v31);
    }
  }
  off_180019278 = (struct_39 *)*(__int64 *)((__int64)*(void **)*a1 + 0x88);
  v32 = *(void **)((__int64)*(void **)*a1 + 0x88);
  _InterlockedExchangeAdd((int *)&v32->f_0, 1);
  return;
}

// function at 0xa374, read from the machine it runs on

__int64 sub_18000a374(unsigned int a1)
{
  __int64 v1;
  __int64 v2;
  int *v3;
  struct_23 var_28;

  sub_180008bb0(&var_28, 0);
  dword_18001a6a4 = 0;
  if (a1 == -2) {
    dword_18001a6a4 = 1;
    v1 = GetOEMCP();
    a1 = (int)v1;
  }
  else if (a1 != -3) {
    // never ran
    if (a1 == -4) {
      dword_18001a6a4 = 1;
      a1 = var_28.f_8->f_c;
    }
  }
  else {
    dword_18001a6a4 = 1;
    v2 = GetACP();
    a1 = (int)v2;
  }
  if (var_28.f_18 == 0) {
    return a1;
  }
  v3 = (int *)&var_28.f_0->f_3a8;
  *v3 &= 0xfffffffdU;
  return a1;
}

// function at 0xa484, read from the machine it runs on

void sub_18000a484(_BYTE *a1)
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
  *(__int64 *)((__int64)var_788 + 0x770) = qword_180019000 ^ (__int64)var_788;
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
          goto LABEL_18000a639;
        }
        *v4 |= 32;
        v6 = (unsigned __int8)(v5 - 32);
      }
      v4[256] = v6;
LABEL_18000a639:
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
        goto LABEL_18000a50b;
      }
      *(_BYTE *)((unsigned __int64)v11 + (__int64)var_788 + 112) = ' ';
    }
LABEL_18000a50b:
    ;
  }
  v12 = *(int *)(a1 + 4);
  *(int *)((__int64)var_788 + 0x30) = 0;
  *(int *)((__int64)var_788 + 0x28) = v12;
  *(void **)((__int64)var_788 + 0x20) = (void *)v2;
  sub_18000c4d0(0, 1, v1, 256, v2,(int)*(__int64 *)((__int64)var_788 + 0x28),(int)*(__int64 *)((__int64)var_788 + 0x30));
  *(int *)((__int64)var_788 + 0x40) = 0;
  v13 = *(__int64 *)(a1 + 544);
  *(int *)((__int64)var_788 + 0x38) = *(int *)(a1 + 4);
  *(int *)((__int64)var_788 + 0x30) = 256;
  *(__int64 *)((__int64)var_788 + 0x28) = (__int64)var_788 + 0x170;
  *(int *)((__int64)var_788 + 0x20) = 256;
  sub_18000c9e0(0, v13, 256, v1, 256,(__int64)var_788 + 0x170, 256,(int)*(__int64 *)((__int64)var_788 + 0x38),(int)*(__int64 *)((__int64)var_788 + 0x40));
  *(int *)((__int64)var_788 + 0x40) = 0;
  v14 = *(int *)(a1 + 4);
  v15 = *(__int64 *)(a1 + 544);
  *(int *)((__int64)var_788 + 0x38) = v14;
  *(int *)((__int64)var_788 + 0x30) = 256;
  *(__int64 *)((__int64)var_788 + 0x28) = (__int64)var_788 + 0x270;
  *(int *)((__int64)var_788 + 0x20) = 256;
  sub_18000c9e0(0, v15, 512, v1, 256,(__int64)var_788 + 0x270, 256, v14, 0);
  v16 = a1 + 25;
  for (v17 = 256; v17 != 0; v17--) {
    if ((unsigned __int8)(*v2 & 1) == 0) {
      if ((unsigned __int8)(*v2 & 2) == 0) {
        v16[256] = 0;
        goto LABEL_18000a5f4;
      }
      *v16 |= 32;
      v18 = v16[(__int64)var_788 + 0x270 - (__int64)a1 - 25];
    }
    else {
      *v16 |= 16;
      v18 = v16[(__int64)var_788 + 0x170 - (__int64)a1 - 25];
    }
    v16[256] = v18;
LABEL_18000a5f4:
    v16++;
    v2 += 2;
  }
  return;
}

// function at 0xa668, read from the machine it runs on

__int64 sub_18000a668(int a1, unsigned __int8 a2)
{
  typedef struct {
    int f_0;
    unsigned __int8 unknown_4[4];
    struct_45 *f_8;
    void **f_10;
    unsigned __int8 unknown_18[32];
  } LocalFrame;
  struct_45 *v1;
  __int64 v2;
  struct_48 *v3;
  struct_47 *v4;
  struct_48 *v5;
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

  v1 = sub_180008ffc();
  frame.f_8 = v1;
  sub_18000a848();
  v2 = sub_18000a374(a1);
  if ((int)v2 == *(int *)((__int64)v1->f_88 + 4)) {
    return 0;
  }
  v3 = sub_180008a20(552);
  if (v3 != (struct_48 *)0x0) {
    v4 = (struct_47 *)v1->f_88;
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
      v4 = (struct_47 *)&v4->f_80;
      v5 = (struct_48 *)&v5->f_80;
    }
    v15 = v4->f_8;
    *(__int64 *)v5 = v4->f_0;
    v5->f_8 = v15;
    v16 = v4->f_18;
    v5->f_10 = v4->f_10;
    v5->f_18 = v16;
    v5->f_20 = v4->f_20;
    v3->f_0 = 0;
    v17 = sub_18000a908((int)v2, v3);
    if ((int)v17 != -1) {
      if (a2 == 0) {
        // never ran
        sub_18000b914();
      }
      v18 = (int *)frame.f_8->f_88;
      v19 = _InterlockedExchangeAdd((int *)v18,-1);
      if (v19 == 1) {
        v20 = (__int64)frame.f_8->f_88;
        if (v20 != (__int64)&byte_180019050) {
          // never ran
          sub_1800089e0(v20);
        }
      }
      v3->f_0 = 1;
      frame.f_8->f_88 = (void *)v3;
      if ((unsigned __int8)(frame.f_8->f_3a8 & 2) == 0) {
        if ((unsigned __int8)(byte_180019808[0] & 1) == 0) {
          frame.f_10 = (void **)&frame.f_8;
          auStack_res18[2] = 5;
          frame.f_0 = 5;
          sub_18000a124(auStack_res18,&frame,(__int64)&frame + 0x10,(__int64)auStack_res18 + 8);
          qword_1800196f0 = a2 != 0 ? (*(__int64 *)&off_180019278) : qword_1800196f0;
          v3 = (struct_48 *)0x0;
          v21 = (int)v17;
          sub_1800089e0(v3);
          return v21;
        }
        v3 = (struct_48 *)0x0;
        v21 = (int)v17;
        sub_1800089e0(v3);
        return v21;
      }
      v3 = (struct_48 *)0x0;
      v21 = (int)v17;
      sub_1800089e0(v3);
      return v21;
    }
    v22 = sub_180009b58();
    *v22 = 22;
  }
  v21 = 0xffffffffU;
  sub_1800089e0(v3);
  return v21;
}

// function at 0xa820, read from the machine it runs on

__int64 sub_18000a820(void)
{
  __int64 v1;

  if (byte_18001a6b0 != 0) {
    return 1;
  }
  v1 = sub_18000a668(-3, 1);
  byte_18001a6b0 = 1;
  return (unsigned __int64)v1 & 0xffffffffffffff00ULL | (unsigned __int64)1;
}

// function at 0xa848, read from the machine it runs on

struct_39 * sub_18000a848(void)
{
  struct_49 *v1;
  struct_39 *v2;
  int v3;

  // when an exception passes through it, what it destroys is not written
  v1 = sub_180008ffc();
  if ((v1->f_3a8 & (*(int *)&byte_180019808)) != 0) {
    // never ran
    if (v1->f_90 != 0) {
      v2 = v1->f_88;
      goto LABEL_18000a8ee;
    }
  }
  sub_1800091d8(5);
  v2 = v1->f_88;
  if ((__int64)v2 != (*(__int64 *)&off_180019278)) {
    // never ran
    if (v2 != (struct_39 *)0x0) {
      v3 = _InterlockedExchangeAdd((int *)&v2->f_0,-1);
      if (v3 == 1 && (__int64)v2 != (__int64)&byte_180019050) {
        sub_1800089e0(v2);
      }
    }
    v1->f_88 = (struct_39 *)(*(__int64 *)&off_180019278);
    v2 = (struct_39 *)(*(__int64 *)&off_180019278);
    _InterlockedExchangeAdd((int *)&v2->f_0, 1);
  }
  sub_18000922c(5);
LABEL_18000a8ee:
  if (v2 == (struct_39 *)0x0) {
    // never ran
    sub_180008ae0();
  }
  return v2;
}

// function at 0xa908, read from the machine it runs on

__int64 sub_18000a908(int a1, unsigned __int8 *a2)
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

  frame.f_38 = qword_180019000 ^ (__int64)&frame;
  v1 = sub_18000a374(a1);
  if ((int)v1 != 0) {
    v2 = (int *)&dword_180019290;
    v3 = 0;
    while (*v2 != (int)v1) {
      if (v3 + 1 >= 5) {
        if ((int)v1 != 65000 && (int)v1 != 65001) {
          v4 = IsValidCodePage((unsigned __int64)(unsigned __int16)v1);
          if ((int)v4 != 0) {
            v5 = GetCPInfo((unsigned __int64)(unsigned int)v1,(int *)&frame.f_20);
            if ((int)v5 != 0) {
              sub_180007060((void *)(a2 + 24), 0, 257);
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
                    goto LABEL_18000aa07;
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
LABEL_18000aa07:
                v13 = a2 + 26;
                for (v14 = 254; v14 != 0; v14--) {
                  *v13 |= 8;
                  v13++;
                }
                v15 = *(int *)(a2 + 4);
                if (v15 == 932) {
                  v16 = (__int64)&byte_1800116e8;
                }
                else if (v15 == 936) {
                  v16 = (__int64)&byte_1800116f8;
                }
                else if (v15 == 949) {
                  v16 = (__int64)&byte_180011708;
                }
                else if (v15 == 950) {
                  v16 = (__int64)&byte_180011718;
                }
                else {
                  v16 = 0;
                }
                *(__int64 *)(a2 + 544) = v16;
                *(int *)(a2 + 8) = 1;
              }
              memset(a2 + 12, 0, 12);
              goto LABEL_18000ab7f;
            }
            if (dword_18001a6a4 != 0) {
              sub_18000a3f4(a2);
              return 0;
            }
          }
        }
        return 0xffffffffLL;
      }
      v2 += 12;
      v3++;
    }
    sub_180007060((void *)(a2 + 24), 0, 257);
    v17 = (__int64)v3 * 48;
    for (v18 = (_BYTE *)&byte_180019280; -(__int64)v18 != -(__int64)&unk_180019284; v18++) {
      // never ran
      v19 = (_BYTE *)(v17 + (__int64)v18 * 8 - 0xa800b0160LL);
      while (*v19 != 0) {
        if (v19[1] == 0) {
          goto LABEL_18000ab0b;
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
LABEL_18000ab0b:
      ;
    }
    *(int *)(a2 + 4) = (int)v1;
    *(int *)(a2 + 8) = 1;
    if ((int)v1 == 932) {
      v24 = (__int64)&byte_1800116e8;
    }
    else if ((int)v1 == 936) {
      v24 = (__int64)&byte_1800116f8;
    }
    else if ((int)v1 == 949) {
      v24 = (__int64)&byte_180011708;
    }
    else if ((int)v1 == 950) {
      v24 = (__int64)&byte_180011718;
    }
    else {
      v24 = 0;
    }
    *(__int64 *)(a2 + 544) = v24;
    v25 = (_WORD *)(a2 + 12);
    for (v26 = 6; v26 != 0; v26--) {
      // never ran
      *v25 = *(_WORD *)(v17 - (__int64)a2 + (__int64)v25 + (__int64)&word_180019288);
      v25++;
    }
LABEL_18000ab7f:
    sub_18000a484(a2);
    return 0;
  }
  sub_18000a3f4(a2);
  return 0;
}

// function at 0xabb0, read from the machine it runs on

__int64 sub_18000abb0(_QWORD a1, unsigned __int8 a2, unsigned int a3, unsigned __int8 a4)
{
  unsigned int v1;
  int *v2;
  struct_23 var_28;

  sub_180008bb0(&var_28, a1);
  if ((unsigned __int8)(var_28.f_10->f_19[(unsigned __int64)a2] & a4) == 0) {
    // never ran
    if (a3 == 0) {
      v1 = 0;
    }
    else {
      v1 = *(_WORD *)((__int64)var_28.f_8->f_0 + (unsigned __int64)a2 * 2) & a3;
    }
    if (v1 == 0) {
      goto LABEL_18000ac02;
    }
  }
  v1 = 1;
LABEL_18000ac02:
  if (var_28.f_18 == 0) {
    return v1;
  }
  v2 = (int *)&var_28.f_0->f_3a8;
  *v2 &= 0xfffffffdU;
  return v1;
}

// function at 0xac28, read from the machine it runs on

__int64 sub_18000ac28(unsigned __int8 a1)
{

  return sub_18000abb0(0, a1, 0, 4);
}

// function at 0xac3c, read from the machine it runs on

__int64 sub_18000ac3c(void)
{
  __int64 v1;
  __int64 v2;

  v1 = GetCommandLineA();
  (*(__int64 *)&off_18001a6c8) = v1;
  v2 = GetCommandLineW();
  qword_18001a6d0 = v2;
  return (unsigned __int64)v2 & 0xffffffffffffff00ULL | (unsigned __int64)1;
}

// function at 0xac64, read from the machine it runs on

__int64 sub_18000ac64(void)
{
  unsigned __int16 *v1;
  unsigned __int16 *v2;
  __int64 v3;
  __int64 v4;
  __int64 v5;
  __int64 v6;
  __int64 v7;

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
      v5 = sub_180008a20((__int64)(int)v4);
      if (v5 != 0) {
        v6 = WideCharToMultiByte(0, 0, v1,(unsigned __int64)(unsigned int)((__int64)v2 - (__int64)v1 + 2 >> 1), v5,(unsigned __int64)(unsigned int)v4, 0LL, 0LL);
        if ((int)v6 != 0) {
          v7 = v5;
          v5 = 0;
          goto LABEL_18000ad2e;
        }
      }
      v7 = 0;
LABEL_18000ad2e:
      sub_1800089e0(v5);
      goto LABEL_18000ad3b;
    }
  }
  v7 = 0;
LABEL_18000ad3b:
  if (v1 == (_WORD *)0x0) {
    return v7;
  }
  FreeEnvironmentStringsW(v1);
  return v7;
}

// function at 0xad68, read from the machine it runs on

__int64 sub_18000ad68(_QWORD a1, _QWORD a2, _QWORD a3)
{

  return sub_18000ad70(a1, a2, a3);
}

// function at 0xad70, read from the machine it runs on

__int64 sub_18000ad70(_QWORD a1, unsigned __int64 a2, unsigned __int64 a3)
{
  int *v1;
  unsigned __int64 v2;
  __int64 v3;

  if (a2 != 0) {
    // never ran
    if (0xffffffffffffffe0ULL / a2 < a3) {
      v1 = sub_180009b58();
      *v1 = 12;
      return 0;
    }
  }
  if (a1 == 0) {
    v2 = 0;
  }
  else {
    // never ran
    v2 = sub_18000ca78(a1);
  }
  v3 = sub_18000cab4(a1, a2 * a3);
  if (v3 != 0 && v2 < a2 * a3) {
    sub_180007060(v3 + v2, 0, a2 * a3 - v2);
  }
  return v3;
}

// function at 0xae08, read from the machine it runs on

__int64 sub_18000ae08(void)
{
  __int64 v1;

  v1 = GetProcessHeap();
  qword_18001a6e0 = v1;
  return (unsigned __int64)v1 & 0xffffffffffffff00ULL | (unsigned __int64)(unsigned __int8)(v1 != 0);
}

// function at 0xae30, read from the machine it runs on

void sub_18000ae30(void)
{
  typedef struct {
    unsigned __int8 unknown_0[66];
    unsigned __int16 f_42;
    unsigned __int8 unknown_44[4];
    struct_52 *f_48;
    unsigned __int8 unknown_50[40];
  } LocalFrame;
  struct_52 *v1;
  int v2;
  int v3;
  int v4;
  unsigned int v5;
  __int64 v6;
  unsigned __int8 *v7;
  __int64 v8;
  __int64 *v9;
  unsigned __int8 *v10;
  __int64 v11;
  unsigned __int8 *v12;
  LocalFrame frame;

  // in the run, nobody used what it leaves in rax or xmm0 when it comes back: it is not said here
  GetStartupInfoW(&frame);
  if (frame.f_42 == 0) {
    return;
  }
  v1 = frame.f_48;
  if (v1 == (struct_52 *)0x0) {
    return;
  }
  v2 = v1->f_0;
  v3 = min(v2, 8192);
  sub_18000cc20(v3);
  v4 = dword_18001aaf0;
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
          v11 = GetFileType(*v9);
          if ((int)v11 == 0) {
            goto LABEL_18000aeed;
          }
        }
        v12 = (_BYTE *)((v8 << 6 & 0xfc0) + qword_18001a6f0[v8 >> 6]);
        *(__int64 *)(v12 + 40) = *v9;
        v12[56] = *v10;
      }
    }
LABEL_18000aeed:
    if (v6 - v8 == 1) {
      break;
    }
    v8++;
  }
  return;
}

// function at 0xaf1c, read from the machine it runs on

void sub_18000af1c(void)
{
  int v1;
  __int64 v2;
  __int64 v3;
  unsigned __int8 *v4;
  __int64 v5;
  __int64 v6;
  int v7;
  __int64 v8;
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
    v3 = *(__int64 *)(((unsigned __int64)(unsigned int)v1 << 6 & 0xfc0) + qword_18001a6f0[v1 >> 6] + 40);
    if (v3 == -2 || v3 == -1) {
      v4 = (_BYTE *)qword_18001a6f0[v1 >> 6];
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
        v8 = GetFileType(v6);
        v7 = (int)v8;
      }
      if (v7 == 0) {
        // never ran
        v9 = v4 + ((unsigned __int64)(unsigned int)v1 << 6 & 0xfc0);
        v10 = v9 + 56;
        *v10 |= 64;
        *(__int64 *)(v9 + 40) = -2;
        v11 = (void **)off_18001ab50;
        if (v11 != (void **)0x0) {
          *(int *)((__int64)v11[v2] + 0x18) = -2;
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
      v14 = (_BYTE *)(((unsigned __int64)(unsigned int)v1 << 6 & 0xfc0) + qword_18001a6f0[v1 >> 6] + 56);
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

// function at 0xb018, read from the machine it runs on

__int64 sub_18000b018(void)
{
  __int64 v1;
  unsigned __int8 v2;

  // when an exception passes through it, what it destroys is not written
  sub_1800091d8(7);
  v1 = sub_18000cc20(0);
  if ((int)v1 == 0) {
    sub_18000ae30();
    sub_18000af1c();
    v2 = 1;
  }
  else {
    v2 = 0;
  }
  return (unsigned __int64)sub_18000922c(7) & 0xffffffffffffff00ULL | (unsigned __int64)v2;
}

// function at 0xb094, read from the machine it runs on

__int64 sub_18000b094(__int64 *a1, void *a2)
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
        (*(code *)qword_180010240)(v4, v2);
        v1 = (__int64 *)(*(code *)v4)();
        if ((unsigned __int8)(__int64)v1 == 0) {
          v2 = (void *)0x0;
          goto LABEL_18000b0da;
        }
        v2 = (void *)0x0;
      }
    }
LABEL_18000b0da:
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
              (*(code *)qword_180010240)(v6, v2);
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

// function at 0xb178, read from the machine it runs on

void sub_18000b178(_QWORD a1)
{

  qword_18001aaf8 = a1;
  return;
}

// function at 0xb26c, read from the machine it runs on

void sub_18000b26c(_QWORD a1)
{

  qword_18001ab00[0] = a1;
  qword_18001ab08[0] = a1;
  qword_18001ab10[0] = a1;
  qword_18001ab18[0] = a1;
  return;
}

// function at 0xb548, read from the machine it runs on

void sub_18000b548(_QWORD a1)
{

  qword_18001ab20 = a1;
  return;
}

// function at 0xb780, read from the machine it runs on

__int64 sub_18000b780(void)
{
  int v1;
  int v2;
  __int64 v3;
  __int64 v4;
  __int64 v5;

  v1 = dword_18001ab48;
  if (v1 == 0) {
    v2 = 512;
  }
  else {
    // never ran
    v2 = max(v1, 3);
  }
  dword_18001ab48 = v2;
  v3 = sub_180008b38((__int64)v2, 8);
  (*(__int64 *)&off_18001ab50) = v3;
  sub_1800089e0(0);
  if ((*(__int64 *)&off_18001ab50) == 0) {
    // never ran
    dword_18001ab48 = 3;
    v4 = sub_180008b38(3, 8);
    (*(__int64 *)&off_18001ab50) = v4;
    sub_1800089e0(0);
    if ((*(__int64 *)&off_18001ab50) == 0) {
      return 0xffffffffLL;
    }
  }
  for (v5 = 0; -v5 != -3; v5++) {
    sub_180009558(v5 * 88 + (__int64)&byte_180019730, 4000, 0);
    *(__int64 *)(v5 * 8 + (*(__int64 *)&off_18001ab50)) = v5 * 88 + (__int64)&byte_180019700;
    if (*(_QWORD *)(qword_18001a6f0[v5 >> 6] + (v5 << 6 & 0xfc0) + 40) + 2 < 3) {
      // never ran
      dword_180019718[v5 * 22] = -2;
    }
  }
  return 0;
}

// function at 0xb998, read from the machine it runs on

void sub_18000b998(struct_61 *a1)
{
  int *v1;
  int *v2;
  int *v3;
  int *v4;
  void **v5;
  __int64 v6;
  int *v7;
  int *v8;
  struct_66 *v9;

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
    if ((__int64)v5[-2] != (__int64)&byte_1800196f8) {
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
  if (v9 == (struct_66 *)0x0) {
    return;
  }
  if ((__int64)v9 == (__int64)&off_180011730) {
    return;
  }
  _InterlockedExchangeAdd((int *)&v9->f_15c, 1);
  return;
}

// function at 0xc4b8, read from the machine it runs on

__int64 sub_18000c4b8(void)
{

  return (unsigned __int8)sub_18000a820() == 0;
}

// function at 0xc4d0, read from the machine it runs on

void sub_18000c4d0(_QWORD a1, unsigned int a2, _QWORD a3, unsigned int a4, _QWORD a5, unsigned int a6, int a7)
{
  typedef struct {
    struct_24 *f_0;
    struct_40 *f_8;
    unsigned __int8 unknown_10[8];
    unsigned __int8 f_18;
    unsigned __int8 unknown_19[7];
    __int64 f_20;
    unsigned __int8 unknown_28[48];
  } LocalFrame;
  __int64 v1;
  unsigned __int64 v2;
  unsigned __int64 v3;
  int *v4;
  unsigned __int64 v5;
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
  __int64 v16;
  int *v17;
  LocalFrame frame;

  // in the run, nobody used what it leaves in rax or xmm0 when it comes back: it is not said here
  frame.f_20 = qword_180019000 ^ (__int64)&frame;
  sub_180008bb0(&frame, a1);
  if (a6 == 0) {
    // never ran
    a6 = frame.f_8->f_c;
  }
  v1 = MultiByteToWideChar((unsigned __int64)a6,(unsigned __int64)(((unsigned int)(a7 != 0) << 3) + 1), a3,(unsigned __int64)a4, 0LL, 0LL);
  if ((int)v1 != 0) {
    v2 = (unsigned __int64)(int)v1 * 2;
    v3 = v2 + 16;
    if ((v3 & -(unsigned __int64)(v2 < v3)) == 0) {
      v4 = (int *)0x0;
    }
    else {
      v5 = (unsigned __int64)(int)v1 * 2;
      v6 = v5 + 16;
      if ((-(unsigned __int64)(v5 < v6) & v6) < 1025) {
        v7 = (unsigned __int64)(int)v1 * 2;
        v8 = v7 + 16;
        v9 = -(unsigned __int64)(v7 < v8) & v8;
        if (v9 + 15 < v9) {
          v10 = 0xffffffffffffff0ULL;
        }
        else {
          v11 = (unsigned __int64)(int)v1 * 2;
          v12 = v11 + 16;
          v10 = (-(unsigned __int64)(v11 < v12) & v12) + 15;
        }
        v4 = (int *)(unsigned __int64)_alloca(v10 & 0xfffffffffffffff0ULL);
        *v4 = 52428;
      }
      else {
        v13 = (unsigned __int64)(int)v1 * 2;
        v14 = v13 + 16;
        v4 = sub_180008a20(-(unsigned __int64)(v13 < v14) & v14);
        if (v4 == (int *)0x0) {
          goto LABEL_18000c5e3;
        }
        *v4 = 56797;
      }
      v4 += 4;
    }
LABEL_18000c5e3:
    if (v4 != (int *)0x0) {
      v15 = (__int64)(int)v1 * 2;
      sub_180007060(v4, 0, v15);
      v16 = MultiByteToWideChar((unsigned __int64)a6, 1, a3,(unsigned __int64)a4, v4,(unsigned __int64)(unsigned int)v1);
      if ((int)v16 != 0) {
        GetStringTypeW((unsigned __int64)a2, v4,(unsigned __int64)(unsigned int)v16, a5);
      }
    }
    if (v4 != (int *)0x0) {
      // never ran
      if (v4[-4] == 56797) {
        sub_1800089e0(v4 - 4);
      }
    }
  }
  if (frame.f_18 == 0) {
    return;
  }
  v17 = (int *)&frame.f_0->f_3a8;
  *v17 &= 0xfffffffdU;
  return;
}

// function at 0xc684, read from the machine it runs on

__int64 sub_18000c684(void **a1, _QWORD a2, unsigned __int64 a3, _QWORD a4, int a5, __int64 a6, int a7, unsigned int a8, int a9)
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
  __int64 v39;
  __int64 v40;
  __int64 v41;
  unsigned int v42;
  __int64 v43;

  if (a5 >= 1) {
    v1 = sub_18000d474(a4,(__int64)a5);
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
  v2 = MultiByteToWideChar((unsigned __int64)a8,(unsigned __int64)(((unsigned int)(a9 != 0) << 3) + 1), a4,(unsigned __int64)(unsigned int)a5, 0LL, 0LL);
  if ((int)v2 == 0) {
    return v2;
  }
  v3 = (unsigned __int64)(int)v2 * 2;
  v4 = v3 + 16;
  v5 = -(unsigned __int64)(v3 < v4);
  if ((v4 & v5) == 0) {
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
      v6 = sub_180008a20(v20 & v19);
      if (v6 == (int *)0x0) {
        goto LABEL_18000c7af;
      }
      *v6 = 56797;
    }
    v6 += 4;
  }
LABEL_18000c7af:
  if (v6 != (int *)0x0) {
    v21 = MultiByteToWideChar((unsigned __int64)a8, 1, a4,(unsigned __int64)(unsigned int)a5, v6,(unsigned __int64)(unsigned int)v2);
    if ((int)v21 != 0) {
      v22 = sub_1800095d0(a2,(int)a3, v6,(int)v2, 0LL, 0, 0LL, 0LL, 0LL);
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
              v39 = -(__int64)(v37 < v38) & (__int64)v38;
              v26 = sub_180008a20(v39);
              if (v26 == (int *)0x0) {
                goto LABEL_18000c905;
              }
              *v26 = 56797;
            }
            v26 += 4;
          }
LABEL_18000c905:
          if (v26 != (int *)0x0) {
            v40 = sub_1800095d0(a2,(int)a3, v6,(int)v2, v26,(int)v22, 0LL, 0LL, 0LL);
            if ((int)v40 != 0) {
              if (a7 == 0) {
                a6 = 0;
                a7 = 0;
              }
              v41 = WideCharToMultiByte((unsigned __int64)a8, 0, v26,(unsigned __int64)(unsigned int)v22, a6,(unsigned __int64)(unsigned int)a7, 0LL, 0LL);
              if ((int)v41 != 0) {
                if (v26[-4] == 56797) {
                  sub_1800089e0(v26 - 4);
                  v42 = (int)v41;
                  goto LABEL_18000c97f;
                }
                v42 = (int)v41;
                goto LABEL_18000c97f;
              }
            }
            if (v26[-4] == 56797) {
              // never ran
              sub_1800089e0(v26 - 4);
            }
          }
        }
        else {
          if (a7 == 0) {
            v42 = (int)v22;
            goto LABEL_18000c97f;
          }
          if (a7 >= (int)v22) {
            v43 = sub_1800095d0(a2,(int)a3, v6,(int)v2, a6, a7, 0LL, 0LL, 0LL);
            if ((int)v43 != 0) {
              v42 = (int)v43;
              goto LABEL_18000c97f;
            }
          }
        }
      }
    }
  }
  v42 = 0;
LABEL_18000c97f:
  if (v6 != (int *)0x0) {
    // never ran
    if (v6[-4] == 56797) {
      sub_1800089e0(v6 - 4);
    }
  }
  return v42;
}

// function at 0xc9e0, read from the machine it runs on

__int64 sub_18000c9e0(_QWORD a1, _QWORD a2, unsigned int a3, _QWORD a4, int a5, _QWORD a6, int a7, int a8, int a9)
{
  typedef struct {
    struct_24 *f_0;
    unsigned __int8 unknown_8[16];
    unsigned __int8 f_18;
    unsigned __int8 unknown_19[15];
  } LocalFrame;
  __int64 v1;
  int *v2;
  LocalFrame frame;

  sub_180008bb0(&frame, a1);
  v1 = sub_18000c684((__int64)&frame + 8, a2,(unsigned __int64)a3, a4, a5, a6, a7, a8, a9);
  if (frame.f_18 == 0) {
    return v1;
  }
  v2 = (int *)&frame.f_0->f_3a8;
  *v2 &= 0xfffffffdU;
  return v1;
}

// function at 0xcab4, read from the machine it runs on

__int64 sub_18000cab4(_QWORD a1, unsigned __int64 a2)
{
  __int64 v1;
  __int64 v2;
  __int64 v3;
  int *v4;

  if (a1 == 0) {
    return sub_180008a20(a2);
  }
  if (a2 == 0) {
    // never ran
    sub_1800089e0(a1);
  }
  else {
    // never ran
    if (a2 < 0xffffffffffffffe1ULL) {
      do {
        v1 = HeapReAlloc(qword_18001a6e0, 0, a1, a2);
        if (v1 != 0) {
          return v1;
        }
        v2 = sub_18000b598();
        if ((int)v2 == 0) {
          break;
        }
        v3 = sub_18000b180(a2);
      } while ((int)v3 != 0);
    }
    v4 = sub_180009b58();
    *v4 = 12;
  }
  return 0;
}

// function at 0xcb38, read from the machine it runs on

struct_64 * sub_18000cb38(void)
{
  struct_64 *v1;
  unsigned __int8 *v2;

  v1 = sub_180008b38(64, 64);
  if (v1 == (struct_64 *)0x0) {
    v1 = (struct_64 *)0x0;
  }
  else {
    for (v2 = (_BYTE *)&v1->f_30; (__int64)(v2 - 48) != (__int64)v1 + 0x1000; v2 += 64) {
      sub_180009558((struct_64 *)(v2 - 48), 4000, 0);
      *(__int64 *)(v2 - 8) = -1;
      *(__int64 *)v2 = 0;
      *(int *)(v2 + 8) = 0xa0a0000;
      v2[12] = 10;
      *(_WORD *)(v2 + 13) = (unsigned __int8)(v2[13] & 0xf8);
    }
  }
  sub_1800089e0(0);
  return v1;
}

// function at 0xcc20, read from the machine it runs on

__int64 sub_18000cc20(int a1)
{
  __int64 v1;
  int v2;
  __int64 v3;
  unsigned __int8 v4;
  int *v5;

  // when an exception passes through it, what it destroys is not written
  if ((unsigned int)a1 < 8192) {
    sub_1800091d8(7);
    v1 = 0;
    v2 = dword_18001aaf0;
    while (a1 >= v2) {
      if (qword_18001a6f0[v1] == 0) {
        v3 = sub_18000cb38();
        qword_18001a6f0[v1] = v3;
        if (v3 == 0) {
          v4 = 12;
          sub_18000922c(7);
          return v4;
        }
        v2 = dword_18001aaf0 + 64;
        dword_18001aaf0 = v2;
      }
      v1++;
    }
    v4 = 0;
    sub_18000922c(7);
    return v4;
  }
  v5 = sub_180009b58();
  *v5 = 9;
  sub_180009a38();
  return 9;
}

// function at 0xd474, read from the machine it runs on

__int64 sub_18000d474(__int64 a1, __int64 a2)
{
  __int64 v1;

  for (v1 = 0; *(_BYTE *)(v1 + a1) != 0; v1++) {
    if (v1 == a2) {
      return v1;
    }
  }
  return v1;
}

// function at 0xe920, read from the machine it runs on

__int64 sub_18000e920(void)
{
  unsigned int v1;
  int v2;
  unsigned __int64 v3;

  dword_18001ab68 = 0;
  v1 = cpuid_ecx(1, 0);
  if ((v1 & 0x1000) == 0 || (v1 & 0x8000000) == 0 || (v1 & 0x10000000) == 0) {
    v2 = 0;
  }
  else {
    v3 = _xgetbv(0);
    v2 = (v3 & 2) != 0 && (v3 & 4) != 0 ? 1 : dword_18001ab68;
    dword_18001ab68 = v2;
  }
  dword_18001ab6c = v2;
  return 0;
}

// function at 0xf2c0, read from the machine it runs on
// a way not written: it writes at a place no argument leads to, at 0xf2f8
// a way not written: it depends on a register nobody gives it
// UNRECOVERED
// function at 0x6030, read from the machine it runs on

__int64 sub_180006030(unsigned __int8 a1)
{
  int v1;
  __int64 v2;

  // when an exception passes through it, what it destroys is not written
  v1 = dword_1800199c0;
  if (v1 < 1) {
    return 0;
  }
  dword_1800199c0 = v1 - 1;
  v2 = sub_1800064dc();
  if (dword_180019f40 != 2) {
    // never ran
    sub_1800069bc(7);
  }
  sub_180006608();
  dword_180019f40 = 0;
  sub_180006638();
  sub_180006800((unsigned __int8)v2);
  return (unsigned __int8)sub_180006824(a1, 0) != 0;
}

// function at 0x6240, read from the machine it runs on

__int64 sub_180006240(_QWORD a1)
{
  __int64 v1;

  SetUnhandledExceptionFilter(0);
  UnhandledExceptionFilter(a1);
  v1 = GetCurrentProcess();
  return TerminateProcess(v1, 0xc0000409LL);
}

// function at 0x6274, read from the machine it runs on

__int64 sub_180006274(_QWORD a1)
{
  __int64 v1;
  __int64 auStack_res8 [4];

  auStack_res8[0] = a1;
  v1 = IsProcessorFeaturePresent(23);
  if ((int)v1 != 0) {
    // never ran
    __fastfail(2);
  }
  sub_180006468(&byte_180019a70);
  qword_180019b68 = 0;
  qword_180019b08 = (__int64)auStack_res8;
  qword_1800199e0 = 0;
  qword_180019af0 = auStack_res8[0];
  dword_1800199d0 = -0x3ffffbf7;
  dword_1800199d4 = 1;
  dword_1800199e8 = 1;
  qword_1800199f0 = 2;
  return sub_180006240(&off_1800102d8);
}

// function at 0x6468, read from the machine it runs on

__int64 sub_180006468(struct_8 *a1)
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
    v6 = RtlVirtualUnwind(0, auStack_res8[0], v3, v5, a1, v1, v2, 0LL);
    if (v4 + 1 >= 2) {
      return v6;
    }
    v4++;
  }
  return v5;
}

// function at 0x6564, read from the machine it runs on

__int64 sub_180006564(void)
{
  __int64 v1;
  __int64 v2;

  v1 = sub_180006fc0();
  if ((unsigned __int8)v1 != 0) {
    // never ran
    v2 = sub_180008970();
    if ((unsigned __int8)v2 != 0) {
      return (unsigned __int64)v2 & 0xffffffffffffff00ULL | (unsigned __int64)1;
    }
    v1 = sub_180006fd4();
  }
  return (unsigned __int64)v1 & 0xffffffffffffff00ULL | (unsigned __int64)0;
}

// function at 0x658c, read from the machine it runs on

__int64 sub_18000658c(void)
{

  sub_180008984();
  return (unsigned __int64)sub_180006fd4() & 0xffffffffffffff00ULL | (unsigned __int64)1;
}

// function at 0x6608, read from the machine it runs on

__int64 sub_180006608(void)
{
  __int64 v1;
  __int64 v2;

  v1 = sub_180006d74();
  if ((int)v1 != 0) {
    return sub_180008760(&qword_180019f50);
  }
  v2 = sub_180007dd4();
  if ((int)v2 == 0) {
    return sub_180007db8();
  }
  return v2;
}

// function at 0x6638, read from the machine it runs on

__int64 sub_180006638(void)
{

  sub_1800089a8();
  return sub_180007008();
}

// function at 0x6764, read from the machine it runs on
// a way not written: it reads at a place no argument leads to, at 0x6770

void sub_180006764(unsigned __int64 a1)
{

  // the parameters after the first 0 are for the way not written: what it reads there could not be told apart
  // it catches exceptions: what it does then (its __except or catch) is NOT written
  // an exception raised here is caught by this function, and what it does then is not written
  UNRECOVERED();
}

// function at 0x6824, read from the machine it runs on

__int64 sub_180006824(unsigned __int8 a1, unsigned __int8 a2)
{

  if (byte_180019f80 != 0 && a2 != 0) {
    return 1;
  }
  sub_180008994();
  return (unsigned __int64)sub_180006fe8(a1) & 0xffffffffffffff00ULL | (unsigned __int64)1;
}

// function at 0x69b4, read from the machine it runs on

void sub_1800069b4(void)
{

  dword_180019fb0 = 0;
  return;
}

// function at 0x69bc, read from the machine it runs on

__int64 sub_1800069bc(int a1)
{
  typedef struct {
    int *f_0;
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
  dword_180019fb0 = 0;
  sub_180007060((__int64)&frame + 0xb0, 0, 1232);
  RtlCaptureContext((__int64)&frame + 0xb0);
  v2 = frame.f_1a8;
  v3 = RtlLookupFunctionEntry(v2, auStack_res8 + 1, 0);
  if (v3 != 0) {
    // never ran
    RtlVirtualUnwind(0, auStack_res8[1], v2, v3,(__int64)&frame + 0xb0,(__int64)auStack_res8 + 0x18,(__int64)auStack_res8 + 0x10, 0LL);
  }
  frame.f_148 = (__int64)auStack_res8;
  sub_180007060((int *)&frame.f_10, 0, 152);
  frame.f_10 = 0x40000015;
  frame.f_14 = 1;
  v4 = IsDebuggerPresent();
  frame.f_0 = (int *)&frame.f_10;
  frame.f_8 = (__int64)&frame + 0xb0;
  SetUnhandledExceptionFilter(0);
  v5 = UnhandledExceptionFilter(&frame);
  if ((int)v5 != 0) {
    return v5;
  }
  dword_180019fb0 &= -(unsigned int)((int)v4 == 1);
  return (unsigned __int64)-(unsigned int)((int)v4 == 1);
}

// function at 0x6b50, read from the machine it runs on

void sub_180006b50(void)
{

  return;
}

// function at 0x6fc0, read from the machine it runs on

__int64 sub_180006fc0(void)
{
  __int64 v1;

  v1 = sub_1800072e4();
  return (unsigned __int64)v1 & 0xffffffffffffff00ULL | (unsigned __int64)(unsigned __int8)(v1 != 0);
}

// function at 0x6fd4, read from the machine it runs on

__int64 sub_180006fd4(void)
{

  return (unsigned __int64)sub_180007294(0) & 0xffffffffffffff00ULL | (unsigned __int64)1;
}

// function at 0x6fe8, read from the machine it runs on

__int64 sub_180006fe8(unsigned __int8 a1)
{

  if (a1 != 0) {
    return 1;
  }
  sub_1800073dc();
  sub_180007448();
  return (unsigned __int64)sub_180007870(0) & 0xffffffffffffff00ULL | (unsigned __int64)1;
}

// function at 0x7008, read from the machine it runs on

__int64 sub_180007008(void)
{

  return (unsigned __int64)sub_1800073dc() & 0xffffffffffffff00ULL | (unsigned __int64)1;
}

// function at 0x7274, read from the machine it runs on

__int64 sub_180007274(__int64 a1)
{

  if (a1 == 0) {
    return 0;
  }
  if (a1 == (__int64)&byte_180019fc0) {
    return (__int64)&byte_180019fc0;
  }
  return sub_1800089e0(a1);
}

// function at 0x7294, read from the machine it runs on

__int64 sub_180007294(__int64 a1)
{
  int v1;
  __int64 v2;

  v1 = dword_180019030;
  if (v1 == -1) {
    return 0;
  }
  if (a1 == 0) {
    // never ran
    a1 = sub_1800076f0(v1);
    v1 = dword_180019030;
  }
  v2 = sub_180007744(v1, 0);
  if (a1 == 0) {
    return v2;
  }
  if (a1 == (__int64)&byte_180019fc0) {
    return (__int64)&byte_180019fc0;
  }
  return sub_1800089e0(a1);
}

// function at 0x72e4, read from the machine it runs on

__int64 sub_1800072e4(void)
{
  __int64 v1;
  __int64 v2;
  __int64 v3;
  __int64 v4;
  int v5;
  __int64 v6;

  if (dword_180019030 == -1) {
    return 0;
  }
  v1 = GetLastError();
  v2 = sub_1800076f0(dword_180019030);
  if (v2 == -1) {
    v2 = 0;
  }
  else {
    // never ran
    if (v2 == 0) {
      v3 = sub_180007744(dword_180019030,-1LL);
      if ((int)v3 == 0) {
        v2 = 0;
      }
      else {
        v4 = sub_180008b38(1, 120);
        v5 = dword_180019030;
        if (v4 != 0) {
          v6 = sub_180007744(v5, v4);
          if ((int)v6 != 0) {
            v2 = v4;
            v4 = 0;
            goto LABEL_180007379;
          }
          v5 = dword_180019030;
        }
        sub_180007744(v5, 0);
        v2 = 0;
LABEL_180007379:
        sub_1800089e0(v4);
      }
    }
  }
  SetLastError((unsigned __int64)(unsigned int)v1);
  return v2;
}

// function at 0x73dc, read from the machine it runs on

__int64 sub_1800073dc(void)
{
  int v1;
  __int64 v2;

  v1 = dword_180019030;
  if (v1 == -1) {
    return 1;
  }
  v2 = sub_18000769c(v1);
  dword_180019030 = -1;
  return (unsigned __int64)v2 & 0xffffffffffffff00ULL | (unsigned __int64)1;
}

// function at 0x7448, read from the machine it runs on

__int64 sub_180007448(void)
{
  __int64 v1;
  unsigned int v2;

  v1 = 0;
  v2 = dword_18001a060;
  while (v2 != 0) {
    // never ran
    v2--;
    v1 = DeleteCriticalSection((unsigned __int64)v2 * 40 + (__int64)&byte_18001a038);
    dword_18001a060--;
  }
  return (unsigned __int64)v1 & 0xffffffffffffff00ULL | (unsigned __int64)1;
}

// function at 0x769c, read from the machine it runs on

__int64 sub_18000769c(unsigned int a1)
{
  __int64 v1;

  v1 = sub_180007480(5,"FlsFree",&byte_1800103d0,"FlsFree");
  if (v1 == 0) {
    return TlsFree((unsigned __int64)a1);
  }
  sub_180006b9c(v1);
  return (*(code *)v1)((unsigned __int64)a1);
}

// function at 0x76f0, read from the machine it runs on

__int64 sub_1800076f0(unsigned int a1)
{
  __int64 v1;

  v1 = sub_180007480(6,"FlsGetValue",&byte_1800103e0,"FlsGetValue");
  if (v1 == 0) {
    return TlsGetValue((unsigned __int64)a1);
  }
  sub_180006b9c(v1);
  return (*(code *)v1)((unsigned __int64)a1);
}

// function at 0x7870, read from the machine it runs on

__int64 sub_180007870(unsigned __int8 a1)
{
  __int64 *v1;
  __int64 v2;

  if (a1 != 0) {
    return 0;
  }
  for (v1 = (__int64 *)&qword_18001a070; (__int64)v1 != (__int64)&qword_18001a090; v1++) {
    // never ran
    v2 = *v1;
    if (v2 != 0) {
      if (v2 != -1) {
        FreeLibrary(v2);
      }
      *v1 = 0;
    }
  }
  return (__int64)&qword_18001a090;
}

// function at 0x7b8c, read from the machine it runs on

__int64 sub_180007b8c(int a1, int a2, int a3)
{
  struct_14 *v1;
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
    v1 = (struct_14 *)GetModuleHandleW(0);
    if (v1 != (struct_14 *)0x0 && v1->f_0 == 23117) {
      v2 = v1->f_3c;
      if (*(int *)(v2 + (__int64)v1) == 17744 && (*(_WORD *)(v2 + (__int64)v1 + 24) == 523 && (*(_DWORD *)(v2 + (__int64)v1 + 132) >= 15 && *(int *)(v2 + (__int64)v1 + 248) != 0))) {
        sub_180007d44(a1);
      }
    }
  }
  sub_1800091d8(2);
  if (byte_18001a160 == 0) {
    // never ran
    _InterlockedExchange((int *)&unk_18001a150, 1);
    if (a2 == 0) {
      v3 = (*(_QWORD *)&qword_180019000);
      v4 = qword_18001a158;
      if (v4 != ((0 << 64 - (unsigned __int8)(64 - ((int)v3 & 0x3f) & 0x3f) | 0 >> (unsigned __int8)(64 - ((int)v3 & 0x3f) & 0x3f)) ^ v3)) {
        v5 = (__int64)((v3 ^ v4) << 64 - (unsigned __int8)((unsigned __int8)v3 & 0x3f) | (v3 ^ v4) >> (unsigned __int8)((unsigned __int8)v3 & 0x3f));
        // an exception raised here is caught by this function, and what it does then is not written
        (*(code *)qword_180010240)(v5, v3 & 0x3f);
        // an exception raised here is caught by this function, and what it does then is not written
        (*(code *)v5)(0, 0, 0);
      }
      v6 = (__int64)&qword_18001a298;
    }
    else {
      if (a2 != 1) {
        goto LABEL_180007c81;
      }
      v6 = (__int64)&qword_18001a2b0;
    }
    // an exception raised here is caught by this function, and what it does then is not written
    sub_180008760(v6);
LABEL_180007c81:
    if (a2 == 0) {
      sub_180007918(&byte_180010290,&byte_1800102b0);
    }
    sub_180007918(&byte_1800102b8,&byte_1800102c0);
    byte_18001a160 = (unsigned __int8)(a3 == 0 ? 1 : (char)byte_18001a160);
  }
  v7 = sub_18000922c(2);
  if (a3 == 0) {
    // never ran
    sub_180007cf8(a1);
  }
  return v7;
}

// function at 0x7cf8, read from the machine it runs on

void sub_180007cf8(unsigned int a1)
{
  __int64 v1;
  __int64 v2;

  v1 = sub_180009760();
  if ((unsigned __int8)v1 != 0) {
    // never ran
    if ((*(int *)(__readgsqword(96) + 188) & 0x100) == 0) {
      v2 = GetCurrentProcess();
      TerminateProcess(v2,(unsigned __int64)a1);
    }
  }
  sub_180007d44(a1);
  ExitProcess((unsigned __int64)a1);
}

// function at 0x7d44, read from the machine it runs on

__int64 sub_180007d44(unsigned int a1)
{
  __int64 v1;
  __int64 v2;
  __int64 auStack_res10 [3];

  auStack_res10[0] = 0;
  v1 = GetModuleHandleExW(0,&byte_180010e98, auStack_res10);
  if ((int)v1 != 0) {
    // never ran
    v1 = GetProcAddress(auStack_res10[0],"CorExitProcess");
    if (v1 != 0) {
      (*(code *)qword_180010240)(v1);
      v1 = (*(code *)v1)((unsigned __int64)a1);
    }
  }
  v2 = auStack_res10[0];
  if (v2 == 0) {
    return v1;
  }
  return FreeLibrary(v2);
}

// function at 0x7db8, read from the machine it runs on

__int64 sub_180007db8(void)
{

  return sub_180007b8c(0, 0, 1);
}

// function at 0x7dc8, read from the machine it runs on

__int64 sub_180007dc8(int a1)
{

  return sub_180007b8c(a1, 2, 0);
}

// function at 0x7dd4, read from the machine it runs on

__int64 sub_180007dd4(void)
{

  return (*(volatile unsigned int *)&unk_18001a150);
}

// function at 0x82dc, read from the machine it runs on

__int64 sub_1800082dc(__int64 *a1)
{
  __int64 *v1;

  if (a1 == (__int64 *)0x0) {
    return 0;
  }
  for (v1 = a1; *v1 != 0; v1++) {
    // never ran
    sub_1800089e0(*v1);
  }
  return sub_1800089e0(a1);
}

// function at 0x83d4, read from the machine it runs on

__int64 sub_1800083d4(_QWORD a1, int *a2, void **a3, int *a4)
{
  struct_16 *v1;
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
  sub_1800091d8(*a2);
  v1 = *(void **)*a3;
  if (v1 == (struct_16 *)0x0) {
    v2 = 0xffffffffU;
  }
  else {
    // never ran
    v3 = (*(_QWORD *)&qword_180019000);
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
            goto LABEL_18000847e;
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
        (*(code *)qword_180010240)(v12, v1,(unsigned __int64)v9, v8, v11, v5, v5, v7);
        (*(code *)v12)(0, 0, 0, 0, v11, v5, v5, v7);
        v1 = *(void **)*a3;
        v3 = (*(_QWORD *)&qword_180019000);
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
LABEL_18000847e:
      if ((__int64)v5 != -1) {
        sub_1800089e0(v5);
        v3 = (*(_QWORD *)&qword_180019000);
      }
      v15 = (__int64)(0 << 64 - (unsigned __int8)(64 - ((int)v3 & 0x3f) & 0x3f) | 0 >> (unsigned __int8)(64 - ((int)v3 & 0x3f) & 0x3f)) ^ (__int64)v3;
      *(__int64 *)*(void **)*a3 = v15;
      *(__int64 *)((__int64)*(void **)*a3 + 8) = v15;
      *(__int64 *)((__int64)*(void **)*a3 + 0x10) = v15;
    }
    v2 = 0;
  }
  sub_18000922c(*a4);
  return v2;
}

// function at 0x8760, read from the machine it runs on

__int64 sub_180008760(_QWORD a1)
{
  __int64 var_18 [3];
  _BYTE auStack_res8 [32];

  *(_QWORD *)auStack_res8 = a1;
  var_18[0] = (__int64)auStack_res8;
  *(int *)((__int64)auStack_res8 + 0x10) = 2;
  *(int *)((__int64)auStack_res8 + 0x18) = 2;
  return sub_1800083d4((__int64)auStack_res8 + 8,(int *)((__int64)auStack_res8 + 0x18), var_18,(int *)((__int64)auStack_res8 + 0x10));
}

// function at 0x8970, read from the machine it runs on

__int64 sub_180008970(void)
{
  __int64 v1;

  v1 = sub_180009090();
  return (unsigned __int64)v1 & 0xffffffffffffff00ULL | (unsigned __int64)(unsigned __int8)(v1 != 0);
}

// function at 0x8984, read from the machine it runs on

__int64 sub_180008984(void)
{

  return (unsigned __int64)sub_180008fb8() & 0xffffffffffffff00ULL | (unsigned __int64)1;
}

// function at 0x8994, read from the machine it runs on

__int64 sub_180008994(void)
{

  return sub_18000b128(&off_180010ec0,&off_180010fb0);
}

// function at 0x89a8, read from the machine it runs on

__int64 sub_1800089a8(void)
{

  return (unsigned __int64)sub_18000916c() & 0xffffffffffffff00ULL | (unsigned __int64)1;
}

// function at 0x8ae0, read from the machine it runs on

void sub_180008ae0(void)
{
  __int64 v1;
  __int64 v2;

  v1 = sub_18000b23c();
  if (v1 != 0) {
    // never ran
    sub_18000b28c(22);
  }
  if ((unsigned __int8)(byte_180019034 & 2) != 0) {
    // never ran
    v2 = IsProcessorFeaturePresent(23);
    if ((int)v2 != 0) {
      __fastfail(7);
    }
    sub_18000982c(3, 0x40000015, 1);
  }
  sub_180007dc8(3);
}

// function at 0x8c40, read from the machine it runs on

__int64 sub_180008c40(_QWORD a1, int *a2, void **a3, int *a4)
{
  int *v1;
  int v2;

  // when an exception passes through it, what it destroys is not written
  sub_1800091d8(*a2);
  v1 = (int *)*(void **)((__int64)*(void **)*a3 + 0x88);
  if (v1 != (int *)0x0) {
    // never ran
    v2 = _InterlockedExchangeAdd((int *)v1,-1);
    if (v2 == 1 && (__int64)v1 != (__int64)&byte_180019050) {
      sub_1800089e0(v1);
    }
  }
  return sub_18000922c(*a4);
}

// function at 0x8d28, read from the machine it runs on

__int64 sub_180008d28(_QWORD a1, int *a2, void **a3, struct_32 *a4)
{

  // when an exception passes through it, what it destroys is not written
  sub_1800091d8(*a2);
  sub_180008f50(*(__int64 *)*a3, 0);
  return sub_18000922c(a4->f_0);
}

// function at 0x8e38, read from the machine it runs on

__int64 sub_180008e38(_QWORD a1)
{

  if (a1 == 0) {
    return 0;
  }
  sub_180008e58(a1);
  return sub_1800089e0(a1);
}

// function at 0x8e58, read from the machine it runs on

__int64 sub_180008e58(struct_34 *a1)
{
  typedef struct {
    int f_0;
    int f_4;
    struct_34 *f_8;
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
  v1 = a1->f_0;
  if (v1 != (__int64)&byte_180010dc0) {
    // never ran
    sub_1800089e0(v1);
    a1 = frame.f_8;
  }
  sub_1800089e0(a1->f_70);
  sub_1800089e0(frame.f_8->f_58);
  sub_1800089e0(frame.f_8->f_60);
  sub_1800089e0(frame.f_8->f_68);
  sub_1800089e0(frame.f_8->f_48);
  sub_1800089e0(frame.f_8->f_50);
  sub_1800089e0(frame.f_8->f_78);
  sub_1800089e0(frame.f_8->f_80);
  sub_1800089e0(frame.f_8->f_3c0);
  sub_180008c40(auStack_res10, auStack_res10 + 4,(void **)&frame.f_10, auStack_res10 + 2);
  return sub_180008d28(auStack_res10,(int *)&frame.f_4,(void **)&frame.f_18,&frame);
}

// function at 0x8fb8, read from the machine it runs on

__int64 sub_180008fb8(void)
{
  int v1;
  __int64 v2;

  v1 = dword_180019038;
  if (v1 == -1) {
    return 0;
  }
  v2 = sub_180009498(v1);
  if (v2 == 0) {
    return v2;
  }
  sub_1800094f0(dword_180019038, 0);
  sub_180008e58(v2);
  return sub_1800089e0(v2);
}

// function at 0x916c, read from the machine it runs on

__int64 sub_18000916c(void)
{
  int v1;
  __int64 v2;

  v1 = dword_180019038;
  if (v1 == -1) {
    return 1;
  }
  v2 = sub_180009440(v1);
  dword_180019038 = -1;
  return (unsigned __int64)v2 & 0xffffffffffffff00ULL | (unsigned __int64)1;
}

// function at 0x91f4, read from the machine it runs on

__int64 sub_1800091f4(void)
{
  __int64 v1;
  unsigned int v2;

  v1 = 0;
  v2 = dword_18001a4d8;
  while (v2 != 0) {
    // never ran
    v2--;
    v1 = DeleteCriticalSection((unsigned __int64)v2 * 40 + (__int64)&byte_18001a2d0);
    dword_18001a4d8--;
  }
  return (unsigned __int64)v1 & 0xffffffffffffff00ULL | (unsigned __int64)1;
}

// function at 0x9440, read from the machine it runs on

__int64 sub_180009440(unsigned int a1)
{
  __int64 v1;

  v1 = sub_180009248(4,"FlsFree",&byte_1800114e8,&byte_1800114f0);
  if (v1 == 0) {
    return TlsFree((unsigned __int64)a1);
  }
  (*(code *)qword_180010240)(v1);
  return (*(code *)v1)((unsigned __int64)a1);
}

// function at 0x96c0, read from the machine it runs on

__int64 sub_1800096c0(_QWORD a1, unsigned int a2)
{
  __int64 v1;

  v1 = sub_180009248(24,"LocaleNameToLCID",&byte_180011540,"LocaleNameToLCID");
  if (v1 == 0) {
    return sub_18000be6c(a1);
  }
  (*(code *)qword_180010240)(v1);
  return (*(code *)v1)(a1,(unsigned __int64)a2);
}

// function at 0x9760, read from the machine it runs on

__int64 sub_180009760(void)
{
  unsigned int v1;
  __int64 v2;
  __int64 v3;
  unsigned int v4;
  int auStack_res8 [8];

  v1 = unk_18001a680;
  if (v1 != 0) {
    return (unsigned __int64)v1 & 0xffffffffffffff00ULL | (unsigned __int64)(unsigned __int8)(v1 == 1);
  }
  v2 = sub_180009248(8,"GetCurrentPackageId",&byte_180011500,"GetCurrentPackageId");
  if (v2 != 0) {
    // never ran
    auStack_res8[0] = 0;
    (*(code *)qword_180010240)(v2);
    v3 = (*(code *)v2)(auStack_res8, 0);
    if ((int)v3 == 122) {
      _InterlockedExchange((int *)&unk_18001a680, 1);
      return (unsigned __int64)v3 & 0xffffffffffffff00ULL | (unsigned __int64)1;
    }
  }
  v4 = (unsigned int)_InterlockedExchange((int *)&unk_18001a680, 2);
  return (unsigned __int64)v4 & 0xffffffffffffff00ULL | (unsigned __int64)0;
}

// function at 0x982c, read from the machine it runs on

__int64 sub_18000982c(int a1, int a2, int a3)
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
  LocalFrame frame;
  _BYTE auStack_res8 [32];

  frame.f_5e0 = qword_180019000 ^ (__int64)&frame;
  if (a1 != -1) {
    // never ran
    sub_1800069b4();
  }
  sub_180007060((int *)&frame.f_70, 0, 152);
  sub_180007060((__int64)&frame + 0x110, 0, 1232);
  frame.f_48 = (int *)&frame.f_70;
  frame.f_50 = (__int64)&frame + 0x110;
  RtlCaptureContext((__int64)&frame + 0x110);
  v1 = frame.f_208;
  v2 = RtlLookupFunctionEntry(v1,(__int64 *)&frame.f_40, 0);
  if (v2 != 0) {
    // never ran
    frame.f_38 = 0;
    frame.f_30 = (__int64)&frame + 0x60;
    frame.f_28 = (__int64)&frame + 0x58;
    frame.f_20 = (__int64)&frame + 0x110;
    RtlVirtualUnwind(0, frame.f_40, v1, v2,(__int64)&frame + 0x110,(__int64)&frame + 0x58,(__int64)&frame + 0x60, 0LL);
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
  sub_1800069b4();
  return 0;
}

// function at 0x9990, read from the machine it runs on

__int64 sub_180009990(_QWORD a1, _QWORD a2, _QWORD a3, unsigned int a4)
{
  struct_37 *v1;
  __int64 v2;
  unsigned __int64 v3;

  v1 = sub_180009090();
  if (v1 != (struct_37 *)0x0) {
    // never ran
    v2 = (__int64)v1->f_3b8;
    if (v2 != 0) {
      (*(code *)qword_180010240)(v2);
      return (*(code *)v2)(a1, a2, a3,(unsigned __int64)a4);
    }
  }
  v3 = (*(_QWORD *)&qword_180019000);
  v2 = (__int64)((v3 ^ qword_18001a688) << 64 - (unsigned __int8)((unsigned __int8)v3 & 0x3f) | (v3 ^ qword_18001a688) >> (unsigned __int8)((unsigned __int8)v3 & 0x3f));
  if (v2 == 0) {
    // never ran
    sub_180009a58();
  }
  (*(code *)qword_180010240)(v2);
  return (*(code *)v2)(a1, a2, a3,(unsigned __int64)a4);
}

// function at 0x9a38, read from the machine it runs on

__int64 sub_180009a38(void)
{

  return sub_180009990(0, 0, 0, 0);
}

// function at 0x9a58, read from the machine it runs on

__int64 sub_180009a58(void)
{
  __int64 v1;
  __int64 v2;

  v1 = IsProcessorFeaturePresent(23);
  if ((int)v1 != 0) {
    // never ran
    __fastfail(5);
  }
  sub_18000982c(2,-0x3ffffbe9, 1);
  v2 = GetCurrentProcess();
  return TerminateProcess(v2, 0xc0000417LL);
}

// function at 0x9aa0, read from the machine it runs on

__int64 sub_180009aa0(unsigned int a1)
{
  unsigned int v1;

  for (v1 = 0; v1 < 45; v1++) {
    // never ran
    if (a1 == dword_180011560[(unsigned __int64)v1 * 2]) {
      return (unsigned int)unk_180011564[(unsigned __int64)v1 * 2];
    }
  }
  if (a1 >= 19 && a1 <= 36) {
    return 13;
  }
  return (unsigned __int64)(a1 >= 188 && a1 <= 202 ? 8 : 22);
}

// function at 0x9b58, read from the machine it runs on

__int64 sub_180009b58(void)
{
  __int64 v1;

  v1 = sub_180009090();
  if (v1 == 0) {
    return (__int64)&byte_18001903c;
  }
  return v1 + 32;
}

// function at 0xa3f4, read from the machine it runs on

__int64 sub_18000a3f4(struct_41 *a1)
{
  unsigned __int8 *v1;
  __int64 v2;
  unsigned __int8 *v3;
  __int64 v4;
  unsigned __int8 v5;

  v1 = (_BYTE *)a1->f_18;
  sub_180007060(v1, 0, 257);
  a1->f_4 = 0;
  a1->f_220 = 0;
  memset((__int64)a1 + 0xc, 0, 12);
  for (v2 = 257; v2 != 0; v2--) {
    // never ran
    *v1 = v1[(__int64)&byte_180019050 - (__int64)a1];
    v1++;
  }
  v3 = (_BYTE *)a1->f_119;
  v4 = 256;
  while (true) {
    // never ran
    v5 = v3[(__int64)&byte_180019050 - (__int64)a1];
    *v3 = v5;
    if (v4 == 1) {
      break;
    }
    v3++;
    v4--;
  }
  return v5;
}

// function at 0xb128, read from the machine it runs on

__int64 sub_18000b128(a1, a2, a3, a4)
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
  for (v1 = a2 - 1; (__int64)v1 + 8 != (__int64)a1; v1 -= 2) {
    // never ran
    v2 = *v1;
    if (v2 != 0) {
      (*(code *)qword_180010240)(v2, a2, a3, a4);
      (*(code *)v2)(0);
      a2 = (__int64 *)0x0;
      a3 = 0;
      a4 = 0;
    }
  }
  return (unsigned __int64)v1 + 8 & 0xffffffffffffff00ULL | (unsigned __int64)1;
}

// function at 0xb180, read from the machine it runs on

__int64 sub_18000b180(_QWORD a1)
{
  __int64 v1;
  __int64 v2;

  v1 = sub_18000b1c0();
  if (v1 != 0) {
    // never ran
    (*(code *)qword_180010240)(v1);
    v2 = (*(code *)v1)(a1);
    if ((int)v2 != 0) {
      return 1;
    }
  }
  return 0;
}

// function at 0xb1c0, read from the machine it runs on

__int64 sub_18000b1c0(void)
{
  unsigned __int64 v1;
  unsigned __int64 v2;

  // when an exception passes through it, what it destroys is not written
  sub_1800091d8(0);
  v1 = (*(_QWORD *)&qword_180019000);
  v2 = qword_18001aaf8;
  sub_18000922c(0);
  return (v1 ^ v2) << 64 - (unsigned __int8)((unsigned __int8)v1 & 0x3f) | (v1 ^ v2) >> (unsigned __int8)((unsigned __int8)v1 & 0x3f);
}

// function at 0xb1f4, read from the machine it runs on

__int64 sub_18000b1f4(_QWORD a1, int *a2, _QWORD a3, int *a4)
{
  unsigned __int64 v1;
  unsigned __int64 v2;

  // when an exception passes through it, what it destroys is not written
  sub_1800091d8(*a2);
  v1 = (*(_QWORD *)&qword_180019000);
  v2 = qword_18001ab10[0];
  sub_18000922c(*a4);
  return (v1 ^ v2) << 64 - (unsigned __int8)((unsigned __int8)v1 & 0x3f) | (v1 ^ v2) >> (unsigned __int8)((unsigned __int8)v1 & 0x3f);
}

// function at 0xb23c, read from the machine it runs on

__int64 sub_18000b23c(void)
{
  int auStack_res8 [8];

  auStack_res8[2] = 3;
  auStack_res8[4] = 3;
  return sub_18000b1f4(auStack_res8, auStack_res8 + 4, auStack_res8, auStack_res8 + 2);
}

// function at 0xb28c, read from the machine it runs on

__int64 sub_18000b28c(a1, a2)
unsigned int a1;
int *a2;

{
  int *v1;
  struct_55 *v2;
  struct_56 *v3;
  struct_56 *v4;
  void *v5;
  unsigned __int8 v6;
  int *v7;
  unsigned __int64 v8;
  unsigned __int8 v9;
  __int64 *v10;
  __int64 v11;
  unsigned int v12;
  struct_57 *v13;
  struct_58 *v14;
  struct_56 *v15;
  struct_59 *v16;
  __int64 v17;
  struct_60 *v18;

  // when an exception passes through it, what it destroys is not written
  if (a1 != 2) {
    // never ran
    if (a1 != 4) {
      if (a1 == 6) {
        goto LABEL_18000b347;
      }
      if (a1 != 8 && a1 != 11) {
        if (a1 == 15) {
          goto LABEL_18000b347;
        }
        if (a1 == 21 || a1 == 22) {
          goto LABEL_18000b347;
        }
        v1 = sub_180009b58();
        *v1 = 22;
        sub_180009a38();
        return 0xffffffffLL;
      }
    }
    v2 = sub_180009090();
    if (v2 == (struct_55 *)0x0) {
      return 0xffffffffLL;
    }
    v3 = v2->f_0;
    for (v4 = v3; (__int64)v4 != (__int64)v3 + 0xc0; v4 = (struct_56 *)((__int64)v4 + 0x10)) {
      if (v4->f_4 == a1) {
        goto LABEL_18000b318;
      }
    }
    v4 = (struct_56 *)0x0;
LABEL_18000b318:
    if (v4 != (struct_56 *)0x0) {
      v5 = (void *)&v4->f_8;
      a2 = (int *)((__int64)v3 + 0xc0);
      v6 = 0;
      goto LABEL_18000b386;
    }
    v1 = sub_180009b58();
    *v1 = 22;
    sub_180009a38();
    return 0xffffffffLL;
  }
LABEL_18000b347:
  if (a1 == 2) {
    v5 = &qword_18001ab00;
  }
  else {
    if (a1 != 6) {
      if (a1 == 15) {
        v5 = &qword_18001ab18;
        v2 = (struct_55 *)0x0;
        v6 = 1;
        goto LABEL_18000b386;
      }
      if (a1 == 21) {
        v5 = &qword_18001ab08;
        v2 = (struct_55 *)0x0;
        v6 = 1;
        goto LABEL_18000b386;
      }
      if (a1 != 22) {
        v5 = (void *)0x0;
        v2 = (struct_55 *)0x0;
        v6 = 1;
        goto LABEL_18000b386;
      }
    }
    v5 = &qword_18001ab10;
  }
  v2 = (struct_55 *)0x0;
  v6 = 1;
LABEL_18000b386:
  if (v6 != 0) {
    // never ran
    sub_1800091d8(3);
    a2 = (int *)0x0;
  }
  if (v6 == 0) {
    // never ran
    v7 = (int *)*(void **)v5;
  }
  else {
    // never ran
    v8 = (*(_QWORD *)&qword_180019000);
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
        sub_18000922c(3);
      }
      sub_180007dc8(3);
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
          goto LABEL_18000b473;
        }
        v13 = sub_180008ffc();
        v12 = (unsigned int)v13->f_10;
        v14 = sub_180008ffc();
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
      goto LABEL_18000b499;
    }
LABEL_18000b473:
    a2 = (int *)(*(_QWORD *)&qword_180019000);
    *(__int64 *)v5 = (0 << 64 - (unsigned __int8)(64 - ((int)(__int64)a2 & 0x3f) & 0x3f) | 0 >> (unsigned __int8)(64 - ((int)(__int64)a2 & 0x3f) & 0x3f)) ^ (__int64)a2;
    v9 = 0;
    v10 = (__int64 *)0x0;
  }
LABEL_18000b499:
  if (v6 != 0) {
    // never ran
    sub_18000922c(3);
    a2 = (int *)0x0;
  }
  if (v9 == 0) {
    // never ran
    if (a1 == 8) {
      v16 = sub_180008ffc();
      v17 = qword_180010240;
      (*(code *)v17)(v7, v17, 0, 0,(unsigned __int64)v12, v10, v11);
      (*(code *)(__int64)v7)(8,(unsigned __int64)(unsigned int)v16->f_10, 0, 0,(unsigned __int64)v12, v10, v11);
    }
    else {
      (*(code *)qword_180010240)(v7, a2, 0, 0,(unsigned __int64)v12, v10, v11);
      (*(code *)(__int64)v7)((unsigned __int64)a1, 0, 0, 0,(unsigned __int64)v12, v10, v11);
    }
    if (a1 < 12 && (unsigned __int8)(2320 >> (unsigned __int8)(a1 & 0x1f) & 1) != 0) {
      v2->f_8 = (void *)v11;
      if (a1 == 8) {
        v18 = sub_180008ffc();
        v18->f_10 = v12;
      }
    }
  }
  return 0;
}

// function at 0xb598, read from the machine it runs on

__int64 sub_18000b598(void)
{

  return dword_18001ab40;
}

// function at 0xb6f0, read from the machine it runs on

__int64 sub_18000b6f0(struct_24 *a1, __int64 *a2)
{
  __int64 v1;
  unsigned int v2;
  __int64 v3;

  v1 = (*(__int64 *)&off_18001ab28);
  if (*a2 == v1) {
    return v1;
  }
  v2 = (unsigned int)a1->f_3a8;
  if (((*(int *)&byte_180019808) & v2) != 0) {
    return v2;
  }
  v3 = sub_18000bccc();
  *a2 = v3;
  return v3;
}

// function at 0xb724, read from the machine it runs on

struct_39 * sub_18000b724(struct_24 *a1, __int64 *a2)
{
  __int64 v1;
  unsigned int v2;
  __int64 v3;

  v1 = (*(__int64 *)&off_180019278);
  if (*a2 == v1) {
    return (struct_39 *)v1;
  }
  v2 = (unsigned int)a1->f_3a8;
  if (((*(int *)&byte_180019808) & v2) != 0) {
    return (struct_39 *)(unsigned __int64)v2;
  }
  v3 = (__int64)sub_18000a848();
  *a2 = v3;
  return (struct_39 *)v3;
}

// function at 0xb914, read from the machine it runs on

__int64 sub_18000b914(void)
{
  unsigned int v1;

  v1 = (unsigned int)_InterlockedExchange((int *)&unk_18001ab58, 1);
  return v1;
}

// function at 0xba24, read from the machine it runs on

__int64 sub_18000ba24(struct_61 *a1)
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
    if (v1 != (__int64)&qword_180019810) {
      v2 = a1->f_e0;
      if (v2 != (int *)0x0 && *v2 == 0) {
        v3 = a1->f_f0;
        if (v3 != (int *)0x0 && *v3 == 0) {
          sub_1800089e0(v3);
          sub_18000d19c(a1->f_f8);
        }
        v4 = a1->f_e8;
        if (v4 != (int *)0x0 && *v4 == 0) {
          sub_1800089e0(v4);
          sub_18000d2a8(a1->f_f8);
        }
        sub_1800089e0(a1->f_e0);
        sub_1800089e0(a1->f_f8);
      }
    }
  }
  v5 = a1->f_100;
  if (v5 != (int *)0x0) {
    // never ran
    if (*v5 == 0) {
      sub_1800089e0(a1->f_108 - 254);
      sub_1800089e0(a1->f_110 - 128);
      sub_1800089e0(a1->f_118 - 128);
      sub_1800089e0(a1->f_100);
    }
  }
  sub_18000bbc4(a1->f_120);
  v6 = (void **)&a1->f_128;
  v7 = (void **)&a1->f_38;
  for (v8 = 6; v8 != 0; v8--) {
    // never ran
    if ((__int64)v7[-2] != (__int64)&byte_1800196f8) {
      v9 = (int *)*v7;
      if (v9 != (int *)0x0 && *v9 == 0) {
        sub_1800089e0(v9);
        sub_1800089e0(*v6);
      }
    }
    if (v7[-3] != (void *)0x0) {
      v10 = (int *)v7[-1];
      if (v10 != (int *)0x0 && *v10 == 0) {
        sub_1800089e0(v10);
      }
    }
    v6++;
    v7 += 4;
  }
  return sub_1800089e0(a1);
}

// function at 0xbbc4, read from the machine it runs on

__int64 sub_18000bbc4(struct_66 *a1)
{
  __int64 v1;
  unsigned int v2;

  if (a1 == (struct_66 *)0x0) {
    return 0;
  }
  if ((__int64)a1 == (__int64)&off_180011730) {
    v1 = (__int64)&off_180011730;
  }
  else {
    // never ran
    v2 = (unsigned int)a1->f_15c;
    if (v2 == 0) {
      sub_18000d36c(a1);
      v1 = sub_1800089e0(a1);
    }
    else {
      v1 = v2;
    }
  }
  return v1;
}

// function at 0xbbfc, read from the machine it runs on

__int64 sub_18000bbfc(struct_66 *a1)
{
  unsigned int v1;

  if (a1 == (struct_66 *)0x0) {
    return 0x7fffffff;
  }
  if ((__int64)a1 == (__int64)&off_180011730) {
    return 0x7fffffff;
  }
  v1 = (unsigned int)_InterlockedExchangeAdd((int *)&a1->f_15c,-1);
  return (unsigned __int64)(v1 - 1);
}

// function at 0xbc24, read from the machine it runs on

__int64 sub_18000bc24(struct_61 *a1)
{
  int *v1;
  int *v2;
  int *v3;
  int *v4;
  void **v5;
  __int64 v6;
  int *v7;
  int *v8;

  if (a1 == (struct_61 *)0x0) {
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
    if ((__int64)v5[-2] != (__int64)&byte_1800196f8) {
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
  return sub_18000bbfc(a1->f_120);
}

// function at 0xbccc, read from the machine it runs on

__int64 sub_18000bccc(void)
{
  struct_62 *v1;
  __int64 v2;
  __int64 v3;

  // when an exception passes through it, what it destroys is not written
  v1 = sub_180008ffc();
  if ((v1->f_3a8 & (*(int *)&byte_180019808)) != 0) {
    // never ran
    v2 = v1->f_90;
    if (v2 != 0) {
      return v2;
    }
  }
  sub_1800091d8(4);
  v3 = (__int64)sub_18000bd3c((void *)&v1->f_90,(*(__int64 *)&off_18001ab28));
  sub_18000922c(4);
  if (v3 == 0) {
    // never ran
    sub_180008ae0();
  }
  return v3;
}

// function at 0xbd3c, read from the machine it runs on

struct_61 * sub_18000bd3c(void **a1, struct_61 *a2)
{
  struct_61 *v1;

  if (a2 != (struct_61 *)0x0) {
    // never ran
    if (a1 != (void **)0x0) {
      v1 = *a1;
      if (v1 == a2) {
        return a2;
      }
      *a1 = (void *)a2;
      sub_18000b998(a2);
      if (v1 != (struct_61 *)0x0) {
        sub_18000bc24(v1);
        if (v1->f_10 == 0 && (__int64)v1 != (__int64)&off_180019590) {
          sub_18000ba24(v1);
        }
      }
      return a2;
    }
  }
  return (struct_61 *)0x0;
}

// function at 0xbda4, read from the machine it runs on

__int64 sub_18000bda4(__int64 a1)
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
LABEL_18000bdce:
  while (v2 >= v1) {
    // never ran
    v3 = (_WORD *)off_180013e10[(__int64)((v2 + v1) / 2) * 2];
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
LABEL_18000be27:
      if (v6 == v7) {
        return (unsigned int)dword_180013e18[(__int64)((v2 + v1) / 2) * 4];
      }
      if ((int)v6 - (int)v7 < 0) {
        v2 = (v2 + v1) / 2 - 1;
      }
      else {
        v1 = (v2 + v1) / 2 + 1;
      }
      goto LABEL_18000bdce;
    }
    goto LABEL_18000be27;
  }
  return 0xffffffffLL;
}

// function at 0xbe6c, read from the machine it runs on

__int64 sub_18000be6c(_QWORD a1)
{
  __int64 v1;

  if (a1 != 0) {
    // never ran
    v1 = sub_18000bda4(a1);
    if ((int)v1 >= 0 && (unsigned int)v1 < 228) {
      return (unsigned int)dword_1800123b0[(__int64)(int)v1 * 4];
    }
  }
  return 0;
}

// function at 0xca78, read from the machine it runs on

__int64 sub_18000ca78(_QWORD a1)
{
  int *v1;

  if (a1 != 0) {
    return HeapSize(qword_18001a6e0, 0, a1);
  }
  v1 = sub_180009b58();
  *v1 = 22;
  sub_180009a38();
  return -1;
}

// function at 0xd19c, read from the machine it runs on

__int64 sub_18000d19c(struct_65 *a1)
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

  if (a1 == (struct_65 *)0x0) {
    return 0;
  }
  v1 = a1->f_18;
  if (v1 == qword_180019828) {
    v2 = 0;
  }
  else {
    // never ran
    v2 = sub_1800089e0(v1);
  }
  v3 = a1->f_20;
  if (v3 != qword_180019830) {
    // never ran
    v2 = sub_1800089e0(v3);
  }
  v4 = a1->f_28;
  if (v4 != qword_180019838) {
    // never ran
    v2 = sub_1800089e0(v4);
  }
  v5 = a1->f_30;
  if (v5 != qword_180019840) {
    // never ran
    v2 = sub_1800089e0(v5);
  }
  v6 = a1->f_38;
  if (v6 != qword_180019848) {
    // never ran
    v2 = sub_1800089e0(v6);
  }
  v7 = a1->f_40;
  if (v7 != qword_180019850) {
    // never ran
    v2 = sub_1800089e0(v7);
  }
  v8 = a1->f_48;
  if (v8 != qword_180019858) {
    // never ran
    v2 = sub_1800089e0(v8);
  }
  v9 = a1->f_68;
  if (v9 != qword_180019878) {
    // never ran
    v2 = sub_1800089e0(v9);
  }
  v10 = a1->f_70;
  if (v10 != qword_180019880) {
    // never ran
    v2 = sub_1800089e0(v10);
  }
  v11 = a1->f_78;
  if (v11 != qword_180019888) {
    // never ran
    v2 = sub_1800089e0(v11);
  }
  v12 = a1->f_80;
  if (v12 != qword_180019890) {
    // never ran
    v2 = sub_1800089e0(v12);
  }
  v13 = a1->f_88;
  if (v13 != qword_180019898) {
    // never ran
    v2 = sub_1800089e0(v13);
  }
  v14 = a1->f_90;
  if (v14 != qword_1800198a0) {
    // never ran
    v2 = sub_1800089e0(v14);
  }
  return v2;
}

// function at 0xd2a8, read from the machine it runs on

__int64 sub_18000d2a8(struct_65 *a1)
{
  __int64 v1;
  __int64 v2;
  __int64 v3;
  __int64 v4;
  __int64 v5;
  __int64 v6;

  if (a1 == (struct_65 *)0x0) {
    return 0;
  }
  v1 = a1->f_0;
  if (v1 == qword_180019810) {
    v2 = 0;
  }
  else {
    // never ran
    v2 = sub_1800089e0(v1);
  }
  v3 = a1->f_8;
  if (v3 != qword_180019818) {
    // never ran
    v2 = sub_1800089e0(v3);
  }
  v4 = a1->f_10;
  if (v4 != qword_180019820) {
    // never ran
    v2 = sub_1800089e0(v4);
  }
  v5 = a1->f_58;
  if (v5 != qword_180019868) {
    // never ran
    v2 = sub_1800089e0(v5);
  }
  v6 = a1->f_60;
  if (v6 != qword_180019870) {
    // never ran
    v2 = sub_1800089e0(v6);
  }
  return v2;
}

// function at 0xd314, read from the machine it runs on

__int64 sub_18000d314(struct_66 *a1, unsigned __int64 a2)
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
    v3 = sub_1800089e0(*(__int64 *)((__int64)a1 + v2 * 8));
    v2++;
  } while (v2 != ((unsigned __int64)a1 + a2 * 8 < (unsigned __int64)a1 ? 0 : (__int64)(a2 * 8 + 7 >> 3)));
  return v3;
}

// function at 0xd36c, read from the machine it runs on

__int64 sub_18000d36c(struct_66 *a1)
{

  if (a1 == (struct_66 *)0x0) {
    return 0;
  }
  sub_18000d314(a1, 7);
  sub_18000d314((__int64 *)((__int64)a1 + 0x38), 7);
  sub_18000d314((__int64 *)((__int64)a1 + 0x70), 12);
  sub_18000d314((__int64 *)((__int64)a1 + 0xd0), 12);
  sub_18000d314((__int64 *)((__int64)a1 + 0x130), 2);
  sub_1800089e0(a1->f_140);
  sub_1800089e0(a1->f_148);
  sub_1800089e0(a1->f_150);
  sub_18000d314((__int64 *)((__int64)a1 + 0x160), 7);
  sub_18000d314((__int64 *)((__int64)a1 + 0x198), 7);
  sub_18000d314((__int64 *)((__int64)a1 + 0x1d0), 12);
  sub_18000d314((__int64 *)((__int64)a1 + 0x230), 12);
  sub_18000d314((__int64 *)((__int64)a1 + 0x290), 2);
  sub_1800089e0(a1->f_2a0);
  sub_1800089e0(a1->f_2a8);
  sub_1800089e0(a1->f_2b0);
  return sub_1800089e0(a1->f_2b8);
}

// machine code of payload.dll: 197 written of 203
//   not written: sub_5f04: it depends on what nobody knows
//   not written: sub_f2c0: it writes at a place no argument leads to, at 0xf2f8; it depends on a register nobody gives it
//   not written: code at +0x5e71 to +0x5e72: it ran, and no function that is listed here reaches it
//   not written: code at +0x6d80 to +0x6d83: it ran, and no function that is listed here reaches it
//   not written: code at +0x8824 to +0x8835: it ran, and no function that is listed here reaches it
//   not written: code at +0x886c to +0x886f: it ran, and no function that is listed here reaches it
// code in memory of no module (allocated, unpacked or generated while it ran): 0 written of 1
//   not written: region 0x7ff8f02e0000, 11 blocks ran: not part of this answer (ProtoPseudo <recording> --module memory:0x7ff8f02e0000)
// other modules where code ran: 0 written of 24
//   not written: 24 modules of Windows: they are not the program: not read
