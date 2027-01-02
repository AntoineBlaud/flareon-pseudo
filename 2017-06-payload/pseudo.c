#define _CRT_SECURE_NO_WARNINGS
#include <stdlib.h>
#include <intrin.h>
#include <stdarg.h>
#include <stdbool.h>
#include <stdint.h>

typedef uint8_t _BYTE;
typedef uint16_t _WORD;
typedef uint32_t _DWORD;
typedef uint64_t _QWORD;
typedef uint64_t code(); // a function reached through an address: what it takes is not known

typedef struct struct_8 struct_8;
typedef struct struct_13 struct_13;

#pragma pack(push, 1)
struct struct_8 { // 64 bytes
  unsigned __int16 f_0;
  unsigned __int8 unknown_2[58];
  int f_3c;
};

struct struct_13 { // 48 bytes
  unsigned __int8 unknown_0[40];
  int f_28;
  unsigned __int8 unknown_2c[4];
};

#pragma pack(pop)


// of other modules: what they take is not known, they are declared as what the calls read of them
uint64_t GetCommandLineA();
uint64_t GetCommandLineW();
uint64_t GetCurrentProcess();
uint64_t GetProcessHeap();
uint64_t GetSystemTime();
uint64_t VirtualProtect();
uint64_t VirtualProtectEx();

// of the libraries linked into the program: known by their code, not written here
uint64_t __acrt_getptd(), __acrt_initialize_multibyte();

// called, and not written here: they stop the program
uint64_t sub_180001000() { for (;;) __debugbreak(); }
uint64_t sub_180005000() { for (;;) __debugbreak(); }
uint64_t sub_180005d4d() { for (;;) __debugbreak(); }

void sub_180004400();
__int64 sub_180004670();
__int64 sub_1800046b0();
__int64 sub_180004710();
__int64 sub_180004760();
void sub_180005c40();
void sub_180005d30();
__int64 sub_180005e40();
void sub_180005e70();
__int64 sub_180006980();
__int64 sub_180006988();
__int64 sub_1800069ac();
__int64 sub_180006d6c();
__int64 sub_1800078d4();
__int64 sub_18000ac3c();
__int64 sub_18000ae08();
__int64 sub_18000c4b8();

// variables of the program, as they are when it starts: their name says where they are
#pragma pack(push, 1)
__int64 qword_180019000 = 0x2b992ddfa232LL;
struct data_180019fa0 { // next to each other, as in the program
  unsigned __int8 byte_180019fa0[8];
  unsigned __int8 byte_180019fa8[8]; // its end is not proven
};
#define byte_180019fa0 data_180019fa0.byte_180019fa0
#define byte_180019fa8 data_180019fa0.byte_180019fa8
__declspec(align(16)) struct data_180019fa0 data_180019fa0;
__int64 qword_18001a6c8;
__int64 qword_18001a6d0;
__int64 qword_18001a6e0;
struct_8 *off_18001ab70;
void *off_18001ab78;
unsigned __int8 byte_18001ab88[8]; // its end is not proven
#pragma pack(pop)

// function at 0x4400, read from the machine it runs on

void sub_180004400(void)
{

  sub_180005d30();
  return;
}

// function at 0x4670, read from the machine it runs on

__int64 sub_180004670(struct_8 *a1)
{

  if (a1->f_0 != 23117) {
    return 0;
  }
  off_18001ab70 = a1;
  return 1;
}

// function at 0x46b0, read from the machine it runs on

__int64 sub_1800046b0(struct_8 *a1)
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
  srand(a1 + 0x52414e44);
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

// function at 0x69ac, read from the machine it runs on

__int64 sub_1800069ac(void)
{

  return (__int64)&byte_18001ab88;
}

// function at 0x6d6c, read from the machine it runs on

__int64 sub_180006d6c(void)
{

  return 1;
}

// function at 0x78d4, read from the machine it runs on

__int64 sub_1800078d4(void)
{
  struct_13 *v1;
  unsigned int v2;

  v1 = __acrt_getptd();
  v2 = (unsigned int)v1->f_28 * 0x343fd + 0x269ec3;
  v1->f_28 = v2;
  return (unsigned __int64)(v2 >> 16 & 0x7fff);
}

// function at 0xac3c, read from the machine it runs on

__int64 sub_18000ac3c(void)
{
  __int64 v1;
  __int64 v2;

  v1 = GetCommandLineA();
  qword_18001a6c8 = v1;
  v2 = GetCommandLineW();
  qword_18001a6d0 = v2;
  return (unsigned __int64)v2 & 0xffffffffffffff00ULL | (unsigned __int64)1;
}

// function at 0xae08, read from the machine it runs on

__int64 sub_18000ae08(void)
{
  __int64 v1;

  v1 = GetProcessHeap();
  qword_18001a6e0 = v1;
  return (unsigned __int64)v1 & 0xffffffffffffff00ULL | (unsigned __int64)(unsigned __int8)(v1 != 0);
}

// function at 0xc4b8, read from the machine it runs on

__int64 sub_18000c4b8(void)
{

  return __acrt_initialize_multibyte() == 0;
}

// machine code of payload.dll, besides 103 functions of libraries: 17 written of 21
//   not written: code at +0x5e71 to +0x5e72: it ran, and no function that is listed here reaches it
//   not written: code at +0x6d80 to +0x6d83: it ran, and no function that is listed here reaches it
//   not written: code at +0x8824 to +0x8835: it ran, and no function that is listed here reaches it
//   not written: code at +0x886c to +0x886f: it ran, and no function that is listed here reaches it
// code in memory of no module (allocated, unpacked or generated while it ran): 0 written of 1
//   not written: region 0x7ff8f02e0000, 11 blocks ran: not part of this answer (ProtoPseudo <recording> --module memory:0x7ff8f02e0000)
// other modules where code ran: 0 written of 24
//   not written: 24 modules of Windows: they are not the program: not read
