#define __security_init_cookie __security_init_cookie_of_headers
#define _matherr _matherr_of_headers
#define printf printf_of_headers
#define _CRT_SECURE_NO_WARNINGS
#include <string.h>
#include <intrin.h>
#include <stdarg.h>
#include <stdbool.h>
#include <stdint.h>

#undef __security_init_cookie
#undef _matherr
#undef printf
typedef uint8_t _BYTE;
typedef uint16_t _WORD;
typedef uint32_t _DWORD;
typedef uint64_t _QWORD;
typedef uint64_t code(); // a function reached through an address: what it takes is not known

typedef struct struct_17 struct_17;
typedef struct struct_21 struct_21;

#pragma pack(push, 1)
struct struct_17 { // 24 bytes
  __int64 f_0;
  __int64 f_8;
  __int64 f_10;
};

struct struct_21 { // 24 bytes
  unsigned __int8 unknown_0[8];
  void *f_8;
  char *f_10;
};

#pragma pack(pop)

static unsigned long long second_result; // the second value a function gives back, in rdx
void *memcpy(void *, const void *, size_t);
void *memset(void *, int, size_t);
#ifndef SECOND_GIVEN
#define SECOND_GIVEN() second_result
#endif

// of other modules: what they take is not known, they are declared as what the calls read of them
uint64_t FindResourceA();
uint64_t GetCommandLineA();
uint64_t GetCommandLineW();
uint64_t GetModuleHandleA();
uint64_t GetProcessHeap();
uint64_t LoadResource();
uint64_t LockResource();
uint64_t SizeofResource();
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

// of the libraries linked into the program: known by their code, not written here
uint64_t __acrt_initialize_multibyte(), __scrt_common_main_seh(), __scrt_set_unhandled_exception_filter(), __security_init_cookie(), _matherr(), _set_new_mode(), printf(), std_swap();

__int64 sub_140001000();
__int64 sub_1400017c0();
__int64 sub_140001dc0();
__int64 sub_140001e77();
__int64 sub_140002028();
void sub_140002038();
__int64 sub_1400021d0();
__int64 sub_1400027a0();
__int64 sub_1400027a8();
void sub_1400027b0();
__int64 sub_1400027d8();
__int64 sub_1400027e0();
__int64 sub_1400065e0();
__int64 sub_14000c960();
__int64 sub_140010894();
__int64 sub_140001070();
__int64 sub_140001220();
__int64 sub_140001310();
__int64 sub_1400013e0();
__int64 sub_140001440();
__int64 sub_140001510();
__int64 sub_140001610();
__int64 sub_140001730();
__int64 sub_140001d70();
__int64 sub_140001d90();

// variables of the program, as they are when it starts: their name says where they are
#pragma pack(push, 1)
unsigned __int8 byte_1400144b0[48] = {25, 118, 55, 47, 61, 29, 38, 63, 123, 6, 57, 88, 18, 35, 37, 107, 42, 7, 60, 56, 24, 104, 22, 28, 48, 9, 52, 35, 8, 91, 33, 36, 54, 97, 106, 
  38, 106, 15, 68, 93, 6}; // its end is not proven
struct data_14001f000 { // next to each other, as in the program
  unsigned int DAT_14001f000_w[18];
  unsigned __int8 byte_14001f048[4];
  unsigned int dword_14001f04c;
  unsigned __int8 byte_14001f050[288]; // its end is not proven
  unsigned __int8 unnamed_14001f170[8];
  __int64 qword_14001f178;
};
#define unk_14001f000 (*(unsigned __int8 (*)[72])data_14001f000.DAT_14001f000_w)
#define byte_14001f048 data_14001f000.byte_14001f048
#define dword_14001f04c data_14001f000.dword_14001f04c
#define byte_14001f050 data_14001f000.byte_14001f050
#define qword_14001f178 data_14001f000.qword_14001f178
__declspec(align(16)) struct data_14001f000 data_14001f000 = {
  {0, 1, 2, 3, 4, 5, 6, 7, 8, 9, 10, 11, 12, 13, 14, 15, 16, 17},
  {1},
  65536,
  {0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 2, 2},
  {205, 93, 32, 210, 102, 212, 255, 255},
  0x2b992ddfa232LL,
};
unsigned __int8 byte_14001fbb0[16]; // its end is not proven
unsigned __int8 byte_140020190[32]; // its end is not proven
__int64 qword_140020490;
__int64 qword_140020498;
__int64 qword_140020d30;
struct data_140020d78 { // next to each other, as in the program
  unsigned __int8 byte_140020d78[8]; // its end is not proven
  unsigned __int8 byte_140020d80[8]; // its end is not proven
};
#define byte_140020d78 data_140020d78.byte_140020d78
#define byte_140020d80 data_140020d78.byte_140020d80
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

__int64 sub_1400017c0(int a1, struct_21 *a2)
{
  int *v1;
  __int64 v2;
  __int64 v3;
  __int64 v4;
  __int64 v5;
  int v6;
  __int64 v7;
  __int64 v8;
  int v9;
  __int64 v10;
  __int64 v11;
  int v12;
  __int64 v13;
  __int64 v14;
  __int64 v15;
  __int64 v16;
  __int64 v17;
  __int64 v18;
  __int64 v19;
  __int64 v20;
  int v21;
  __int64 v22;
  __int64 v23;
  __int64 v24;
  __int64 v25;
  void *v26;
  void *v27;
  __int64 v28;
  int v29;
  __int64 v30;
  __int64 v31;
  __int64 v32;
  __int64 v33;
  unsigned int v34;
  __int64 v35;
  _BYTE var_1C8 [456];

  // it gives the function at 0x140001e20 as many arguments as the text before them asks for, the way printf counts them
  v1 = (int *)((__int64)var_1C8 + 0xd4);
  *(__int64 *)((__int64)var_1C8 + 0x1a0) = qword_14001f178 ^ (__int64)var_1C8;
  v2 = sub_140001000();
  if ((int)v2 == 0) {
    v3 = (__int64)SECOND_GIVEN();
    printf("[-] OS/CPU feature not enabled\n", v3, 0, 0,*(__int64 *)((__int64)var_1C8 + 0x20),*(__int64 *)((__int64)var_1C8 + 0x28),*(__int64 *)((__int64)var_1C8 + 0x30),*(__int64 *)((__int64)var_1C8 + 0x38),*(__int64 *)((__int64)var_1C8 + 0x40),*(__int64 *)((__int64)var_1C8 + 0x48),*(__int64 *)((__int64)var_1C8 + 0x50),*(__int64 *)((__int64)var_1C8 + 0x58));
    return 0xffffffffLL;
  }
  if (a1 == 3) {
    // never ran
    v4 = strlen((char *)a2->f_8);
    *(int *)((__int64)var_1C8 + 0x50) = (int)v4;
    v5 = strlen(a2->f_10);
    *(int *)((__int64)var_1C8 + 0x4c) = (int)v5;
    v6 = *(int *)((__int64)var_1C8 + 0x50);
    if (v6 >= 9 && v6 < 48) {
      if ((int)v5 >= 25 && (int)v5 < 65) {
        if ((int)v5 % 4 == 0) {
          v7 = WHvCreatePartition((__int64 *)((__int64)var_1C8 + 0x38),(unsigned __int64)((unsigned int)((int)v5 >> 31) & 3), 0, 0,*(__int64 *)((__int64)var_1C8 + 0x20),*(__int64 *)((__int64)var_1C8 + 0x28),*(__int64 *)((__int64)var_1C8 + 0x30));
          *(int *)((__int64)var_1C8 + 0x30) = (int)v7;
          if ((int)v7 < 0) {
            printf("[-] Cannot create partition\n", 0, 0, 0,*(__int64 *)((__int64)var_1C8 + 0x20),*(__int64 *)((__int64)var_1C8 + 0x28),*(__int64 *)((__int64)var_1C8 + 0x30),*(__int64 *)((__int64)var_1C8 + 0x38),*(__int64 *)((__int64)var_1C8 + 0x40),*(__int64 *)((__int64)var_1C8 + 0x48),*(__int64 *)((__int64)var_1C8 + 0x50),*(__int64 *)((__int64)var_1C8 + 0x58));
            return 0xffffffffLL;
          }
          v8 = WHvSetPartitionProperty(*(__int64 *)((__int64)var_1C8 + 0x38), 0x1fff,&byte_14001f048, 4,*(__int64 *)((__int64)var_1C8 + 0x20),*(__int64 *)((__int64)var_1C8 + 0x28),*(__int64 *)((__int64)var_1C8 + 0x30));
          v9 = (int)v8;
          *(int *)((__int64)var_1C8 + 0x30) = v9;
          if (v9 < 0) {
            printf("[-] Cannot set processor count\n", 0, 0, 0,*(__int64 *)((__int64)var_1C8 + 0x20),*(__int64 *)((__int64)var_1C8 + 0x28),*(__int64 *)((__int64)var_1C8 + 0x30));
            v10 = *(__int64 *)((__int64)var_1C8 + 0x38);
            WHvDeletePartition(v10, 0, 0, 0,*(__int64 *)((__int64)var_1C8 + 0x20),*(__int64 *)((__int64)var_1C8 + 0x28),*(__int64 *)((__int64)var_1C8 + 0x30), v10,*(__int64 *)((__int64)var_1C8 + 0x40),*(__int64 *)((__int64)var_1C8 + 0x48),*(__int64 *)((__int64)var_1C8 + 0x50),*(__int64 *)((__int64)var_1C8 + 0x58));
            return 0xffffffffLL;
          }
          v11 = WHvSetupPartition(*(__int64 *)((__int64)var_1C8 + 0x38), 0, 0, 0,*(__int64 *)((__int64)var_1C8 + 0x20),*(__int64 *)((__int64)var_1C8 + 0x28),*(__int64 *)((__int64)var_1C8 + 0x30));
          v12 = (int)v11;
          *(int *)((__int64)var_1C8 + 0x30) = v12;
          if (v12 < 0) {
            printf("[-] Cannot setup partition\n", 0, 0, 0,*(__int64 *)((__int64)var_1C8 + 0x20),*(__int64 *)((__int64)var_1C8 + 0x28),*(__int64 *)((__int64)var_1C8 + 0x30));
            v13 = *(__int64 *)((__int64)var_1C8 + 0x38);
            WHvDeletePartition(v13, 0, 0, 0,*(__int64 *)((__int64)var_1C8 + 0x20),*(__int64 *)((__int64)var_1C8 + 0x28),*(__int64 *)((__int64)var_1C8 + 0x30), v13,*(__int64 *)((__int64)var_1C8 + 0x40),*(__int64 *)((__int64)var_1C8 + 0x48),*(__int64 *)((__int64)var_1C8 + 0x50),*(__int64 *)((__int64)var_1C8 + 0x58));
            return 0xffffffffLL;
          }
          v14 = VirtualAlloc(0,(unsigned __int64)dword_14001f04c, 4096, 4);
          *(__int64 *)((__int64)var_1C8 + 0x40) = v14;
          if (v14 == 0) {
            printf("[-] Cannot allocate memory\n", 0, 0, 0,*(__int64 *)((__int64)var_1C8 + 0x20),*(__int64 *)((__int64)var_1C8 + 0x28),*(__int64 *)((__int64)var_1C8 + 0x30));
            v15 = *(__int64 *)((__int64)var_1C8 + 0x38);
            WHvDeletePartition(v15, 0, 0, 0,*(__int64 *)((__int64)var_1C8 + 0x20),*(__int64 *)((__int64)var_1C8 + 0x28),*(__int64 *)((__int64)var_1C8 + 0x30), v15,*(__int64 *)((__int64)var_1C8 + 0x40),*(__int64 *)((__int64)var_1C8 + 0x48),*(__int64 *)((__int64)var_1C8 + 0x50),*(__int64 *)((__int64)var_1C8 + 0x58));
            return 0xffffffffLL;
          }
          sub_140001d90(v14,(unsigned __int64)dword_14001f04c);
          v16 = sub_140001d70(1, 2);
          v17 = sub_140001d70((int)v16, 4);
          *(int *)((__int64)var_1C8 + 0x20) = (int)v17;
          v18 = WHvMapGpaRange(*(__int64 *)((__int64)var_1C8 + 0x38),*(__int64 *)((__int64)var_1C8 + 0x40), 0,(unsigned __int64)dword_14001f04c,*(__int64 *)((__int64)var_1C8 + 0x20),*(__int64 *)((__int64)var_1C8 + 0x28),*(__int64 *)((__int64)var_1C8 + 0x30));
          *(int *)((__int64)var_1C8 + 0x30) = (int)v18;
          if ((int)v18 < 0) {
            printf("[-] Cannot map memory\n", 0, 0, 0,*(__int64 *)((__int64)var_1C8 + 0x20),*(__int64 *)((__int64)var_1C8 + 0x28),*(__int64 *)((__int64)var_1C8 + 0x30));
            VirtualFree(*(__int64 *)((__int64)var_1C8 + 0x40), 0, 32768);
            v19 = *(__int64 *)((__int64)var_1C8 + 0x38);
            WHvDeletePartition(v19, 0, 0, 0,*(__int64 *)((__int64)var_1C8 + 0x20),*(__int64 *)((__int64)var_1C8 + 0x28),*(__int64 *)((__int64)var_1C8 + 0x30), v19,*(__int64 *)((__int64)var_1C8 + 0x40),*(__int64 *)((__int64)var_1C8 + 0x48),*(__int64 *)((__int64)var_1C8 + 0x50),*(__int64 *)((__int64)var_1C8 + 0x58));
            return 0xffffffffLL;
          }
          v20 = WHvCreateVirtualProcessor(*(__int64 *)((__int64)var_1C8 + 0x38), 0, 0, 0,*(__int64 *)((__int64)var_1C8 + 0x20),*(__int64 *)((__int64)var_1C8 + 0x28),*(__int64 *)((__int64)var_1C8 + 0x30));
          v21 = (int)v20;
          *(int *)((__int64)var_1C8 + 0x30) = v21;
          if (v21 < 0) {
            printf("[-] Cannot create virtual processor\n", 0, 0, 0,*(__int64 *)((__int64)var_1C8 + 0x20),*(__int64 *)((__int64)var_1C8 + 0x28),*(__int64 *)((__int64)var_1C8 + 0x30));
            VirtualFree(*(__int64 *)((__int64)var_1C8 + 0x40), 0, 32768);
            v22 = *(__int64 *)((__int64)var_1C8 + 0x38);
            WHvDeletePartition(v22, 0, 0, 0,*(__int64 *)((__int64)var_1C8 + 0x20),*(__int64 *)((__int64)var_1C8 + 0x28),*(__int64 *)((__int64)var_1C8 + 0x30), v22,*(__int64 *)((__int64)var_1C8 + 0x40),*(__int64 *)((__int64)var_1C8 + 0x48),*(__int64 *)((__int64)var_1C8 + 0x50),*(__int64 *)((__int64)var_1C8 + 0x58));
            return 0xffffffffLL;
          }
          v23 = sub_140001070(*(__int64 *)((__int64)var_1C8 + 0x38));
          *(int *)((__int64)var_1C8 + 0x30) = (int)v23;
          if ((int)v23 < 0) {
            v24 = (__int64)SECOND_GIVEN();
            printf("[-] Cannot setup registers\n", v24, 0, 0,*(__int64 *)((__int64)var_1C8 + 0x20),*(__int64 *)((__int64)var_1C8 + 0x28),*(__int64 *)((__int64)var_1C8 + 0x30));
            VirtualFree(*(__int64 *)((__int64)var_1C8 + 0x40), 0, 32768);
            v25 = *(__int64 *)((__int64)var_1C8 + 0x38);
            WHvDeletePartition(v25, 0, 0, 0,*(__int64 *)((__int64)var_1C8 + 0x20),*(__int64 *)((__int64)var_1C8 + 0x28),*(__int64 *)((__int64)var_1C8 + 0x30), v25,*(__int64 *)((__int64)var_1C8 + 0x40),*(__int64 *)((__int64)var_1C8 + 0x48),*(__int64 *)((__int64)var_1C8 + 0x50),*(__int64 *)((__int64)var_1C8 + 0x58));
            return 0xffffffffLL;
          }
          sub_140001440((void **)((__int64)var_1C8 + 0x40));
          v26 = (void *)((__int64)*(void **)((__int64)var_1C8 + 0x40) + (unsigned __int64)dword_14001f04c - 1024);
          *(void **)((__int64)var_1C8 + 0x60) = (void *)v26;
          memmove(v26, a2->f_8,(__int64)*(int *)((__int64)var_1C8 + 0x50));
          v27 = (void *)((__int64)*(void **)((__int64)var_1C8 + 0x40) + (unsigned __int64)dword_14001f04c - 512);
          *(void **)((__int64)var_1C8 + 0x68) = (void *)v27;
          memmove(v27, a2->f_10,(__int64)*(int *)((__int64)var_1C8 + 0x4c));
          memset((__int64)var_1C8 + 0x90, 0, 224);
          *(int *)((__int64)var_1C8 + 0x54) = 1;
          *(int *)((__int64)var_1C8 + 0x5c) = 0;
          while (*(int *)((__int64)var_1C8 + 0x54) != 0) {
            v28 = WHvRunVirtualProcessor(*(__int64 *)((__int64)var_1C8 + 0x38), 0,(int *)((__int64)var_1C8 + 0x90), 224,*(__int64 *)((__int64)var_1C8 + 0x20),*(__int64 *)((__int64)var_1C8 + 0x28),*(__int64 *)((__int64)var_1C8 + 0x30));
            *(int *)((__int64)var_1C8 + 0x30) = (int)v28;
            if ((int)v28 >= 0) {
              v29 = *(int *)((__int64)var_1C8 + 0x90);
              *(int *)((__int64)var_1C8 + 0x58) = v29;
              if (v29 == 2) {
                sub_140001310(*(__int64 *)((__int64)var_1C8 + 0x38),(__int64 *)((__int64)var_1C8 + 0x70));
                if ((*v1 & 1) == 0) {
                  sub_140001730(*(__int64 *)((__int64)var_1C8 + 0x40),*(__int64 *)((__int64)var_1C8 + 0x70) + 2,*(int *)((__int64)var_1C8 + 0x80),*(__int64 *)((__int64)var_1C8 + 0x78),*(__int64 *)((__int64)var_1C8 + 0x20),*(__int64 *)((__int64)var_1C8 + 0x28),*(__int64 *)((__int64)var_1C8 + 0x30));
                }
                else {
                  v30 = *(__int64 *)((__int64)var_1C8 + 0x80);
                  sub_140001730(*(__int64 *)((__int64)var_1C8 + 0x40),*(__int64 *)((__int64)var_1C8 + 0x70) - 16 - v30,(int)v30,*(__int64 *)((__int64)var_1C8 + 0x78),*(__int64 *)((__int64)var_1C8 + 0x20),*(__int64 *)((__int64)var_1C8 + 0x28),*(__int64 *)((__int64)var_1C8 + 0x30));
                }
                sub_140001220(*(__int64 *)((__int64)var_1C8 + 0x38));
              }
              else {
                if (v29 == 8) {
                  v31 = sub_1400013e0(*(__int64 *)((__int64)var_1C8 + 0x38));
                  *(int *)((__int64)var_1C8 + 0x5c) = (int)v31;
                }
                *(int *)((__int64)var_1C8 + 0x54) = 0;
              }
            }
          }
          WHvDeleteVirtualProcessor(*(__int64 *)((__int64)var_1C8 + 0x38), 0, 0, 0,*(__int64 *)((__int64)var_1C8 + 0x20),*(__int64 *)((__int64)var_1C8 + 0x28),*(__int64 *)((__int64)var_1C8 + 0x30));
          VirtualFree(*(__int64 *)((__int64)var_1C8 + 0x40), 0, 32768);
          v32 = *(__int64 *)((__int64)var_1C8 + 0x38);
          WHvDeletePartition(v32, 0, 0, 0,*(__int64 *)((__int64)var_1C8 + 0x20),*(__int64 *)((__int64)var_1C8 + 0x28),*(__int64 *)((__int64)var_1C8 + 0x30), v32,*(__int64 *)((__int64)var_1C8 + 0x40),*(__int64 *)((__int64)var_1C8 + 0x48),*(__int64 *)((__int64)var_1C8 + 0x50));
          if (*(int *)((__int64)var_1C8 + 0x5c) == 4919) {
            memcpy((__int64)var_1C8 + 0x170,(__int64)&byte_1400144b0, 42);
            *(int *)((__int64)var_1C8 + 0x48) = 0;
            while (true) {
              if (*(int *)((__int64)var_1C8 + 0x48) >= 41) {
                printf("@flare-on.com\n", 0, 0, 0,*(__int64 *)((__int64)var_1C8 + 0x20),*(__int64 *)((__int64)var_1C8 + 0x28),*(__int64 *)((__int64)var_1C8 + 0x30),*(__int64 *)((__int64)var_1C8 + 0x38),*(__int64 *)((__int64)var_1C8 + 0x40),*(__int64 *)((__int64)var_1C8 + 0x48),*(__int64 *)((__int64)var_1C8 + 0x50),*(__int64 *)((__int64)var_1C8 + 0x58));
                break;
              }
              v33 = *(int *)((__int64)var_1C8 + 0x48);
              v34 = (unsigned int)*(char *)(v33 + (__int64)var_1C8 + 368) ^ (unsigned int)*(char *)((__int64)a2->f_10 + v33);
              printf("%c",(unsigned __int64)v34);
              (*(int *)((__int64)var_1C8 + 0x48))++;
            }
          }
          else {
            printf("Nope!\n", 0, 0, 0,*(__int64 *)((__int64)var_1C8 + 0x20),*(__int64 *)((__int64)var_1C8 + 0x28),*(__int64 *)((__int64)var_1C8 + 0x30),*(__int64 *)((__int64)var_1C8 + 0x38),*(__int64 *)((__int64)var_1C8 + 0x40),*(__int64 *)((__int64)var_1C8 + 0x48),*(__int64 *)((__int64)var_1C8 + 0x50),*(__int64 *)((__int64)var_1C8 + 0x58));
          }
          return 0;
        }
        printf("Nope!\n",(unsigned __int64)((unsigned int)((int)v5 >> 31) & 3), 0, 0,*(__int64 *)((__int64)var_1C8 + 0x20),*(__int64 *)((__int64)var_1C8 + 0x28),*(__int64 *)((__int64)var_1C8 + 0x30),*(__int64 *)((__int64)var_1C8 + 0x38),*(__int64 *)((__int64)var_1C8 + 0x40),*(__int64 *)((__int64)var_1C8 + 0x48),*(__int64 *)((__int64)var_1C8 + 0x50),*(__int64 *)((__int64)var_1C8 + 0x58));
        return 0xffffffffLL;
      }
      printf("Nope!\n", 0, 0, 0,*(__int64 *)((__int64)var_1C8 + 0x20),*(__int64 *)((__int64)var_1C8 + 0x28),*(__int64 *)((__int64)var_1C8 + 0x30),*(__int64 *)((__int64)var_1C8 + 0x38),*(__int64 *)((__int64)var_1C8 + 0x40),*(__int64 *)((__int64)var_1C8 + 0x48),*(__int64 *)((__int64)var_1C8 + 0x50),*(__int64 *)((__int64)var_1C8 + 0x58));
      return 0xffffffffLL;
    }
    printf("Nope!\n", 0, 0, 0,*(__int64 *)((__int64)var_1C8 + 0x20),*(__int64 *)((__int64)var_1C8 + 0x28),*(__int64 *)((__int64)var_1C8 + 0x30),*(__int64 *)((__int64)var_1C8 + 0x38),*(__int64 *)((__int64)var_1C8 + 0x40),*(__int64 *)((__int64)var_1C8 + 0x48),*(__int64 *)((__int64)var_1C8 + 0x50),*(__int64 *)((__int64)var_1C8 + 0x58));
    return 0xffffffffLL;
  }
  v35 = (__int64)SECOND_GIVEN();
  printf("Nope!\n", v35, 0, 0,*(__int64 *)((__int64)var_1C8 + 0x20),*(__int64 *)((__int64)var_1C8 + 0x28),*(__int64 *)((__int64)var_1C8 + 0x30),*(__int64 *)((__int64)var_1C8 + 0x38),*(__int64 *)((__int64)var_1C8 + 0x40),*(__int64 *)((__int64)var_1C8 + 0x48),*(__int64 *)((__int64)var_1C8 + 0x50),*(__int64 *)((__int64)var_1C8 + 0x58));
  return 0xffffffffLL;
}

// function at 0x1dc0, read from the machine it runs on

__int64 sub_140001dc0(void)
{

  return (__int64)&byte_14001fbb0;
}

// function at 0x1e77, read from the machine it runs on

__int64 sub_140001e77(_QWORD a1, _QWORD a2, _QWORD a3, _QWORD a4)
{

  return WHvGetCapability(a1, a2, a3, a4);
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
  int v1;

  __scrt_set_unhandled_exception_filter();
  v1 = _matherr();
  _set_new_mode(v1);
  return;
}

// function at 0x21d0, read from the machine it runs on

__int64 sub_1400021d0(void)
{

  // how many arguments the function at 0x140002054 takes could not be read: it is given what the registers hold
  __security_init_cookie();
  return __scrt_common_main_seh();
}

// function at 0x27a0, read from the machine it runs on

__int64 sub_1400027a0(void)
{

  return 1;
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

// function at 0x65e0, read from the machine it runs on

__int64 sub_1400065e0(void)
{
  __int64 v1;
  __int64 v2;

  v1 = GetCommandLineA();
  qword_140020490 = v1;
  v2 = GetCommandLineW();
  qword_140020498 = v2;
  return (unsigned __int64)v2 & 0xffffffffffffff00ULL | (unsigned __int64)1;
}

// function at 0xc960, read from the machine it runs on

__int64 sub_14000c960(void)
{
  __int64 v1;

  v1 = GetProcessHeap();
  qword_140020d30 = v1;
  return (unsigned __int64)v1 & 0xffffffffffffff00ULL | (unsigned __int64)(unsigned __int8)(v1 != 0);
}

// function at 0x10894, read from the machine it runs on

__int64 sub_140010894(void)
{

  return __acrt_initialize_multibyte() == 0;
}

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
  v1 = WHvSetVirtualProcessorRegisters(a1, 0,&unk_14001f000, 18,&byte_14001f050, frame.f_28,*(__int64 *)((__int64)&frame + 0x30));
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

__int64 sub_140001310(_QWORD a1, struct_17 *a2)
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
  __int64 v1;
  __int64 v2;
  __int64 v3;
  __int64 v4;
  void *v5;
  __int64 v6;

  v1 = GetModuleHandleA(0);
  v2 = FindResourceA(v1, 133, 256);
  v3 = LoadResource(v1, v2);
  v4 = SizeofResource(v1, v2);
  v5 = (void *)LockResource(v3);
  v6 = (__int64)memmove(*a1, v5,(unsigned __int64)(unsigned int)v4);
  return v6;
}

// function at 0x1510, read from the machine it runs on

__int64 sub_140001510(_BYTE *a1, int a2, unsigned __int8 *a3)
{
  int v1;
  int v2;
  int v3;
  int v4;
  unsigned __int8 *v5;
  int v6;
  int v7;
  int v8;

  for (v1 = 0; v1 < 256; v1++) {
    // never ran
    a3[v1] = (unsigned __int8)v1;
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
    std_swap(v5, a3 + v4);
    v2++;
    v3 = (v3 + 1) % a2;
    v1 = v2;
  }
  return (unsigned int)v1;
}

// function at 0x1610, read from the machine it runs on

__int64 sub_140001610(_BYTE *a1, unsigned int a2, unsigned __int8 *a3)
{
  unsigned __int8 v1;
  unsigned __int8 v2;
  unsigned int v3;
  unsigned __int8 *v4;
  unsigned __int8 *v5;
  unsigned __int8 v6;

  v1 = 0;
  v2 = 0;
  for (v3 = 0; v3 < a2; v3++) {
    // never ran
    v1++;
    v4 = a3 + (unsigned __int64)v1;
    v2 += *v4;
    v5 = a3 + (unsigned __int64)v2;
    std_swap(v4, v5);
    v6 = (unsigned __int8)(*v4 + *v5);
    a1[v3] ^= (unsigned int)a3[(unsigned __int64)v6];
  }
  return a2;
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

__int64 sub_140001d90(__int64 a1, __int64 a2)
{

  memset(a1, 0, a2);
  return a1;
}

// machine code of hvm.exe, besides 164 functions of libraries: 25 written of 29
//   not written: sub_13300: it depends on a register nobody gives it
//   not written: code at +0x3787 to +0x37d3: it ran, and no function that is listed here reaches it
//   not written: code at +0x6b68 to +0x6b79: it ran, and no function that is listed here reaches it
//   not written: code at +0xc008 to +0xc021: it ran, and no function that is listed here reaches it
// code in memory of no module (allocated, unpacked or generated while it ran): 0 written of 1
//   not written: region 0x7ffe6c1a0000, 2 blocks ran: not part of this answer (ProtoPseudo <recording> --module memory:0x7ffe6c1a0000)
// other modules where code ran: 0 written of 9
//   not written: 9 modules of Windows: they are not the program: not read
