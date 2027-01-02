#define __security_init_cookie __security_init_cookie_of_headers
#define _matherr _matherr_of_headers
#define _CRT_SECURE_NO_WARNINGS
#include <stdio.h>
#include <string.h>
#include <intrin.h>
#include <stdarg.h>
#include <stdbool.h>
#include <stdint.h>

#undef __security_init_cookie
#undef _matherr
typedef uint8_t _BYTE;
typedef uint16_t _WORD;
typedef uint32_t _DWORD;
typedef uint64_t _QWORD;
typedef uint64_t code(); // a function reached through an address: what it takes is not known

typedef struct struct_20 struct_20;
typedef struct struct_21 struct_21;
typedef struct struct_22 struct_22;
typedef struct struct_23 struct_23;
typedef struct struct_25 struct_25;
typedef struct struct_28 struct_28;
typedef struct struct_30 struct_30;
typedef struct struct_34 struct_34;
typedef struct struct_35 struct_35;

#pragma pack(push, 1)
struct struct_20 { // 104 bytes
  unsigned __int8 unknown_0[16];
  void *f_10;
  unsigned __int8 unknown_18[72];
  void *f_60;
};

struct struct_21 { // 40 bytes
  unsigned __int8 unknown_0[32];
  struct_22 *f_20;
};

struct struct_22 { // 24 bytes
  unsigned __int8 unknown_0[16];
  int f_10;
  unsigned __int8 unknown_14[4];
};

struct struct_23 { // 56 bytes
  unsigned __int8 unknown_0[16];
  void *f_10;
  unsigned __int8 unknown_18[24];
  void *f_30;
};

struct struct_25 { // 88 bytes
  unsigned __int8 unknown_0[16];
  void *f_10;
  unsigned __int8 unknown_18[56];
  void *f_50;
};

struct struct_28 { // 56 bytes
  unsigned __int8 unknown_0[16];
  void *f_10;
  unsigned __int8 unknown_18[24];
  void *f_30;
};

struct struct_30 { // 120 bytes
  unsigned __int8 unknown_0[16];
  void *f_10;
  unsigned __int8 unknown_18[64];
  void *f_58;
  unsigned __int8 unknown_60[16];
  void *f_70;
};

struct struct_34 { // 120 bytes
  unsigned __int8 unknown_0[16];
  void *f_10;
  unsigned __int8 unknown_18[64];
  void *f_58;
  unsigned __int8 unknown_60[8];
  void *f_68;
  void *f_70;
};

struct struct_35 { // 28 bytes, several in a row
  __int64 f_0;
  __int64 f_8;
  unsigned __int8 unknown_10[4];
  int f_14;
  unsigned __int8 unknown_18[4];
};

#pragma pack(pop)


// of other modules: what they take is not known, they are declared as what the calls read of them
uint64_t AllocConsole();
uint64_t CloseHandle();
uint64_t CoCreateInstance();
uint64_t CoInitializeEx();
uint64_t CoInitializeSecurity();
uint64_t CoTaskMemFree();
uint64_t CoUninitialize();
uint64_t CreateDialogParamA();
uint64_t CreateFileA();
uint64_t DeleteFileA();
uint64_t DestroyWindow();
uint64_t DispatchMessageA();
uint64_t FindResourceA();
uint64_t FreeResource();
uint64_t GetCommandLineA();
uint64_t GetCommandLineW();
uint64_t GetConsoleWindow();
uint64_t GetCurrentDirectoryW();
uint64_t GetDlgCtrlID();
uint64_t GetDlgItem();
uint64_t GetFocus();
uint64_t GetMessageA();
uint64_t GetModuleHandleA();
uint64_t GetProcessHeap();
uint64_t GetTempFileNameA();
uint64_t GetTempPathA();
uint64_t GetVersionExA();
uint64_t IsDialogMessageA();
uint64_t LoadResource();
uint64_t LockResource();
uint64_t MessageBoxA();
uint64_t PostQuitMessage();
uint64_t SendDlgItemMessageA();
uint64_t SendMessageA();
uint64_t SetCurrentDirectoryA();
uint64_t SetDlgItemTextA();
uint64_t SetFocus();
uint64_t ShowWindow();
uint64_t SizeofResource();
uint64_t TranslateMessage();
uint64_t WS2_32_1();
uint64_t WS2_32_115();
uint64_t WS2_32_116();
uint64_t WS2_32_13();
uint64_t WS2_32_16();
uint64_t WS2_32_19();
uint64_t WS2_32_2();
uint64_t WS2_32_23();
uint64_t WS2_32_3();
uint64_t WriteFile();
uint64_t wsprintfA();

// of the libraries linked into the program: known by their code, not written here
uint64_t __acrt_initialize_multibyte(), __scrt_common_main_seh(), __scrt_set_unhandled_exception_filter(), __security_init_cookie(), _matherr(), _set_new_mode();

__int64 sub_1400012b0();
__int64 sub_1400015a0();
__int64 sub_140001930();
__int64 sub_140001aa0();
void sub_140001ab0();
__int64 sub_1400021e0();
__int64 sub_14000261c();
void sub_14000262c();
__int64 sub_1400027bc();
__int64 sub_140002d8c();
__int64 sub_140002d94();
void sub_140002d9c();
__int64 sub_140002dc4();
__int64 sub_140002dcc();
__int64 sub_14000b324();
__int64 sub_14000c294();
__int64 sub_14001016c();
__int64 sub_140001000();
__int64 sub_1400014e0();
__int64 sub_140001520();
__int64 sub_140001b10();
__int64 sub_140001d60();
__int64 sub_140001fb0();

// variables of the program, as they are when it starts: their name says where they are
#pragma pack(push, 1)
struct data_1400134de { // next to each other, as in the program
  unsigned __int8 byte_1400134de[2]; // its end is not proven
  unsigned __int8 byte_1400134e0[32]; // its end is not proven
};
#define byte_1400134de data_1400134de.byte_1400134de
#define byte_1400134e0 data_1400134de.byte_1400134e0
struct data_1400134de data_1400134de = {
  {0},
  ".\000"
  "\000"
  "\000"
  "\000"
  "\000"
  "\000"
  "\000"
  "GetTempFileName failed",
};
unsigned __int8 byte_140013770[16] = {114, 0, 111, 0, 111, 0, 116}; // its end is not proven
__int64 qword_14001e000 = -1LL;
struct data_14001e008 { // next to each other, as in the program
  unsigned __int8 byte_14001e008[16];
  unsigned __int8 byte_14001e018[16];
  unsigned __int8 byte_14001e028[24]; // its end is not proven
  unsigned __int8 unnamed_14001e040[8];
  __int64 qword_14001e048;
};
#define byte_14001e008 data_14001e008.byte_14001e008
#define byte_14001e018 data_14001e008.byte_14001e018
#define byte_14001e028 data_14001e008.byte_14001e028
#define qword_14001e048 data_14001e008.qword_14001e048
struct data_14001e008 data_14001e008 = {
  {70, 101, 71, 79, 18, 180, 121, 69, 182, 76, 18, 61, 243, 49, 227, 214},
  {207, 107, 106, 83, 4, 254, 217, 65, 185, 120, 220, 172, 169, 169, 181, 185},
  {35, 129, 158, 143, 212, 88, 74, 72, 172, 37, 126, 247, 213, 247, 68, 143},
  {205, 93, 32, 210, 102, 212, 255, 255},
  0x2b992ddfa232LL,
};
struct data_14001ea70 { // next to each other, as in the program
  unsigned __int8 byte_14001ea70[1];
  unsigned __int8 byte_14001ea71;
  unsigned __int8 unnamed_14001ea72[6];
  __int64 qword_14001ea78[1]; // its end is not proven
};
#define byte_14001ea70 data_14001ea70.byte_14001ea70
#define byte_14001ea71 data_14001ea70.byte_14001ea71
#define qword_14001ea78 data_14001ea70.qword_14001ea78
__declspec(align(16)) struct data_14001ea70 data_14001ea70;
unsigned __int8 byte_14001ea80;
unsigned __int8 byte_14001ea81;
unsigned __int8 byte_14001ea88[8]; // its end is not proven
unsigned __int8 byte_14001f060[32]; // its end is not proven
__int64 qword_14001f9a0;
__int64 qword_14001f9a8;
__int64 qword_14001fbf0;
struct data_14001fc38 { // next to each other, as in the program
  unsigned __int8 byte_14001fc38[8]; // its end is not proven
  unsigned __int8 byte_14001fc40[8]; // its end is not proven
};
#define byte_14001fc38 data_14001fc38.byte_14001fc38
#define byte_14001fc40 data_14001fc38.byte_14001fc40
struct data_14001fc38 data_14001fc38;
#pragma pack(pop)

// function at 0x12b0, read from the machine it runs on

__int64 sub_1400012b0(void)
{
  typedef struct {
    unsigned __int8 unknown_0[32];
    __int64 f_20;
    __int64 f_28;
    __int64 f_30;
    __int64 f_38;
    int f_40;
    unsigned __int8 unknown_44[4];
    char *f_48;
    __int64 f_50;
    unsigned __int8 unknown_58[552];
    __int64 f_280;
    unsigned __int8 unknown_288[16];
  } LocalFrame;
  __int64 v1;
  __int64 v2;
  __int64 v3;
  unsigned __int8 *v4;
  __int64 v5;
  __int64 v6;
  __int64 v7;
  unsigned __int8 v8;
  __int64 v9;
  __int64 v10;
  LocalFrame frame;

  frame.f_280 = qword_14001e048 ^ (__int64)&frame;
  frame.f_48 = (char *)((__int64)&frame + 0x60);
  frame.f_50 = 0;
  frame.f_40 = 0;
  v1 = GetTempFileNameA(&byte_1400134e0,&byte_1400134de, 0,(__int64)&frame + 0x170);
  if ((int)v1 == 0) {
    v2 = -1;
    v3 = (__int64)"GetTempFileName failed";
  }
  else {
    wsprintfA((char *)((__int64)&frame + 0x60),"%s",(__int64)&frame + 0x170, 0, frame.f_20, frame.f_28, frame.f_30, frame.f_38);
    v4 = (_BYTE *)strchr((char *)((__int64)&frame + 0x60), 92);
    frame.f_30 = 0;
    *(int *)((__int64)&frame + 0x28) = 128;
    *(int *)((__int64)&frame + 0x20) = 3;
    *v4 = '/';
    v2 = CreateFileA((__int64)&frame + 0x170, 0x40000000, 0, 0, frame.f_20, frame.f_28, frame.f_30);
    if (v2 == 0) {
      v3 = (__int64)"CreateFile failed";
    }
    else {
      v5 = FindResourceA(0, 300, 256);
      if (v5 != 0) {
        v6 = SizeofResource(0, v5);
        v7 = LoadResource(0, v5);
        if (v7 == 0) {
          // never ran
          MessageBoxA(0,"LockResource failed","Error", 16);
          v8 = 0;
          goto LABEL_140001494;
        }
        v9 = LockResource(v7);
        frame.f_20 = 0;
        v10 = WriteFile(v2, v9,(unsigned __int64)(unsigned int)v6,(void *)&frame.f_40, 0LL);
        if ((int)v10 != 0 && frame.f_40 == (int)v6) {
          CloseHandle(v2);
          FreeResource(v7);
          sub_140001930((char *)((__int64)&frame + 0x60), 1,(__int64)&frame + 0x48);
          v8 = 1;
          goto LABEL_14000148b;
        }
        MessageBoxA(0,"WriteFile failed","Error", 16);
        v8 = 0;
        goto LABEL_14000148b;
      }
      v3 = (__int64)"FindResource failed";
    }
  }
  MessageBoxA(0, v3,"Error", 16);
  v7 = *(__int64 *)((__int64)&frame + 0x40);
  if (v7 == 0) {
    v8 = 0;
    goto LABEL_140001494;
  }
  v8 = 0;
LABEL_14000148b:
  FreeResource(v7);
LABEL_140001494:
  if (v2 == -1) {
    return v8;
  }
  CloseHandle(v2);
  return v8;
}

// function at 0x15a0, read from the machine it runs on

__int64 sub_1400015a0(void)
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
    unsigned __int8 unknown_68[24];
    unsigned __int16 f_80;
    unsigned __int8 unknown_82[798];
    __int64 f_3a0;
    unsigned __int8 unknown_3a8[16];
  } LocalFrame;
  __int64 *v1;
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
  int v13;
  __int64 v14;
  __int64 v15;
  __int64 v16;
  __int64 v17;
  __int64 v18;
  __int64 v19;
  __int64 v20;
  unsigned __int8 v21;
  __int64 v22;
  LocalFrame frame;

  v1 = (__int64 *)&frame.f_60;
  frame.f_3a0 = qword_14001e048 ^ (__int64)&frame;
  AllocConsole();
  v2 = GetConsoleWindow();
  ShowWindow(v2, 0);
  v3 = GetTempPathA(261,(__int64)&frame + 0x290);
  if ((int)v3 != 0) {
    SetCurrentDirectoryA((__int64)&frame + 0x290);
  }
  v4 = WS2_32_115(514,(__int64)&frame + 0xf0, 0, 0, frame.f_20, frame.f_28, frame.f_30, frame.f_38, frame.f_40, frame.f_48);
  if ((int)v4 == 0) {
    *(__int64 *)((__int64)&frame + 0xe2) = 0;
    frame.f_80 = 1;
    *(int *)((__int64)&frame + 0xea) = 0;
    *(__int64 *)((__int64)&frame + 0x82) = 0;
    *(__int64 *)((__int64)&frame + 0x8a) = 0;
    *(__int64 *)((__int64)&frame + 0x92) = 0;
    *(__int64 *)((__int64)&frame + 0x9a) = 0;
    *(__int64 *)((__int64)&frame + 0xa2) = 0;
    *(__int64 *)((__int64)&frame + 0xaa) = 0;
    *(__int64 *)((__int64)&frame + 0xb2) = 0;
    *(__int64 *)((__int64)&frame + 0xba) = 0;
    *(__int64 *)((__int64)&frame + 0xc2) = 0;
    *(__int64 *)((__int64)&frame + 0xca) = 0;
    *(__int64 *)((__int64)&frame + 0xd2) = 0;
    *(__int64 *)((__int64)&frame + 0xda) = 0;
    wsprintfA((__int64)&frame + 0x82,"%s","496b9b4b.ed5", 0, frame.f_20, frame.f_28, frame.f_30, frame.f_38, frame.f_40, frame.f_48);
    DeleteFileA("496b9b4b.ed5");
    v5 = WS2_32_23(1, 1, 0, 0, frame.f_20, frame.f_28, frame.f_30, frame.f_38, frame.f_40, frame.f_48);
    if (v5 == -1) {
      // never ran
      MessageBoxA(0,"socket failed","Error", 16);
      v6 = (__int64)"Error creating Unix domain socket";
    }
    else {
      v7 = WS2_32_2(v5,(__int64)&frame + 0x80, 110, 0, frame.f_20, frame.f_28, frame.f_30, frame.f_38, frame.f_40, frame.f_48);
      if ((int)v7 == -1) {
        v8 = (__int64)"bind failed";
      }
      else {
        v9 = WS2_32_13(v5, 0x7fffffff, 0, 0, frame.f_20, frame.f_28, frame.f_30, frame.f_38, frame.f_40, frame.f_48);
        if ((int)v9 != -1) {
          goto LABEL_140001758;
        }
        v8 = (__int64)"listen failed";
      }
      MessageBoxA(0, v8,"Error", 16);
LABEL_140001758:
      v10 = CoInitializeEx(0, 0);
      if ((int)v10 == 0 || (int)v10 == 1) {
        frame.f_40 = 0;
        *(int *)((__int64)&frame + 0x38) = 0;
        frame.f_30 = 0;
        *(int *)((__int64)&frame + 0x28) = 3;
        *(int *)((__int64)&frame + 0x20) = 0;
        v11 = CoInitializeSecurity(0, 0xffffffffLL, 0, 0, frame.f_20, frame.f_28, 0LL, frame.f_38, 0LL);
        if ((int)v11 == 0) {
          v12 = sub_1400012b0();
          if ((unsigned __int8)v12 == 0) {
            v13 = -1;
          }
          else {
            // never ran
            v14 = WS2_32_1(v5, 0, 0, 0, frame.f_20, frame.f_28, frame.f_30, frame.f_38, frame.f_40, frame.f_48);
            qword_14001e000 = v14;
            v15 = GetModuleHandleA(0);
            frame.f_20 = 0;
            v16 = CreateDialogParamA(v15,"BOARD", 0, sub_140001000, 0LL);
            if (v16 == 0) {
              v17 = (__int64)"CreateDialog failed";
              v13 = -1;
            }
            else {
              v18 = GetMessageA((__int64 *)&frame.f_50, 0, 0, 0);
              if ((int)v18 < 1) {
                v13 = (int)v18;
              }
              else {
                while (true) {
                  if ((unsigned int)frame.f_58 >= 256 && (unsigned int)frame.f_58 <= 258 && (*v1 >= 37 && *v1 <= 40)) {
                    frame.f_50 = v16;
                  }
                  else {
                    v19 = IsDialogMessageA(v16,(__int64 *)&frame.f_50);
                    if ((int)v19 != 0) {
                      goto LABEL_1400018ec;
                    }
                  }
                  TranslateMessage((__int64 *)&frame.f_50);
                  DispatchMessageA((__int64 *)&frame.f_50);
LABEL_1400018ec:
                  v20 = GetMessageA((__int64 *)&frame.f_50, 0, 0, 0);
                  if ((int)v20 < 1) {
                    v13 = (int)v20;
                    break;
                  }
                }
              }
              if (v13 >= 0) {
                goto LABEL_140001925;
              }
              v17 = (__int64)"GetMessage failed";
            }
            MessageBoxA(0, v17,"Error", 16);
          }
LABEL_140001925:
          CoUninitialize();
          goto LABEL_1400017bc;
        }
        CoUninitialize();
      }
      v6 = (__int64)"Error initializing COM";
    }
    MessageBoxA(0, v6,"Error", 16);
    v13 = -1;
LABEL_1400017bc:
    v21 = 1;
  }
  else {
    // never ran
    MessageBoxA(0,"Error initializing Winsock","Error", 16);
    v5 = -1;
    v21 = 0;
    v13 = -1;
  }
  v22 = qword_14001e000;
  if (v22 != -1) {
    // never ran
    WS2_32_3(v22, 0, 0, 0, frame.f_20, frame.f_28, frame.f_30, frame.f_38, frame.f_40, frame.f_48, frame.f_50, frame.f_58);
    v22 = 0;
  }
  if (v5 != -1) {
    // never ran
    WS2_32_3(v5, 0, 0, 0, frame.f_20, frame.f_28, frame.f_30, frame.f_38, frame.f_40, frame.f_48, frame.f_50, frame.f_58);
    v22 = 0;
  }
  if (v21 != 0) {
    // never ran
    WS2_32_116(v22, 0, 0, 0, frame.f_20, frame.f_28, frame.f_30, frame.f_38, frame.f_40, frame.f_48, frame.f_50, frame.f_58);
  }
  DeleteFileA("496b9b4b.ed5");
  return (unsigned int)v13;
}

// function at 0x1930, read from the machine it runs on

__int64 sub_140001930(_QWORD a1, int a2, _QWORD a3)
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
    unsigned __int8 unknown_60[96];
    __int64 f_c0;
    unsigned __int8 unknown_c8[32];
  } LocalFrame;
  __int64 v1;
  unsigned int v2;
  __int64 v3;
  LocalFrame frame;

  frame.f_c0 = qword_14001e048 ^ (__int64)&frame;
  *(__int64 *)((__int64)&frame + 0x24) = 0;
  *(__int64 *)((__int64)&frame + 0x2c) = 0;
  *(__int64 *)((__int64)&frame + 0x34) = 0;
  *(__int64 *)((__int64)&frame + 0x3c) = 0;
  *(__int64 *)((__int64)&frame + 0x44) = 0;
  *(__int64 *)((__int64)&frame + 0x4c) = 0;
  *(__int64 *)((__int64)&frame + 0x54) = 0;
  *(__int64 *)((__int64)&frame + 0x5c) = 0;
  *(__int64 *)((__int64)&frame + 0x64) = 0;
  *(__int64 *)((__int64)&frame + 0x6c) = 0;
  *(__int64 *)((__int64)&frame + 0x74) = 0;
  *(__int64 *)((__int64)&frame + 0x7c) = 0;
  *(__int64 *)((__int64)&frame + 0xb4) = 0;
  *(__int64 *)((__int64)&frame + 0x84) = 0;
  *(__int64 *)((__int64)&frame + 0x8c) = 0;
  *(__int64 *)((__int64)&frame + 0x94) = 0;
  *(__int64 *)((__int64)&frame + 0x9c) = 0;
  *(__int64 *)((__int64)&frame + 0xa4) = 0;
  *(__int64 *)((__int64)&frame + 0xac) = 0;
  *(int *)((__int64)&frame + 0x20) = 156;
  v1 = GetVersionExA((void *)&frame.f_20);
  if ((int)v1 != 0) {
    v2 = *(_DWORD *)((__int64)&frame + 0x2c);
    if (v2 >= 17134) {
      if (v2 == 17134) {
        // never ran
        sub_140001ab0("Windows 10 1803\n", 0, 0, 0, frame.f_20, frame.f_28, frame.f_30, frame.f_38, frame.f_40, frame.f_48, frame.f_50, frame.f_58);
        sub_140001b10(a1, a2, a3);
        return 0;
      }
      if (v2 == 17763) {
        // never ran
        sub_140001ab0("Windows 10 1809\n", 0, 0, 0, frame.f_20, frame.f_28, frame.f_30, frame.f_38, frame.f_40, frame.f_48, frame.f_50, frame.f_58);
        sub_140001d60(a1, a2, a3);
        return 0;
      }
      if (v2 == 18362 || v2 == 18363) {
        // never ran
        sub_140001ab0("Windows 10 1903/1909\n", 0, 0, 0, frame.f_20, frame.f_28, frame.f_30, frame.f_38, frame.f_40, frame.f_48, frame.f_50, frame.f_58);
        sub_140001fb0(a1, a2, a3);
        return 0;
      }
      if (v2 == 19041 || v2 == 19042) {
        v3 = (__int64)"Windows 10 2004/20H2\n";
      }
      else {
        if (v2 < 19042) {
          MessageBoxA(0,"Windows version too old\r\nPlease use Windows 10 1803, 1809, 1903, 1909, 2004, or 20H2","Error", 16);
          return 0;
        }
        v3 = (__int64)"Windows version too new, hoping for the best...\n";
      }
      sub_140001ab0(v3, 0, 0, 0, frame.f_20, frame.f_28, frame.f_30, frame.f_38, frame.f_40, frame.f_48, frame.f_50, frame.f_58);
      sub_1400021e0(a1, a2, a3);
      return 0;
    }
    sub_140001ab0("Windows version too old\n", 0, 0, 0, frame.f_20, frame.f_28, frame.f_30, frame.f_38, frame.f_40, frame.f_48, frame.f_50, frame.f_58);
  }
  MessageBoxA(0,"Windows version too old\r\nPlease use Windows 10 1803, 1809, 1903, 1909, 2004, or 20H2","Error", 16);
  return 0;
}

// function at 0x1aa0, read from the machine it runs on

__int64 sub_140001aa0(void)
{

  return (__int64)&byte_14001ea88;
}

// function at 0x1ab0, read from the machine it runs on

void sub_140001ab0(char *a1, ...)
{
  void *v1;
  __int64 *v2;
  char *arguments;

  // in the run, nobody used what it leaves in rax or xmm0 when it comes back: it is not said here
  va_start(arguments, a1);
  v1 = __acrt_iob_func(1);
  v2 = sub_140001aa0();
  __stdio_common_vfprintf(*v2, v1, a1,(void *)0x0, arguments);
  return;
}

// function at 0x21e0, read from the machine it runs on

__int64 sub_1400021e0(_QWORD a1, unsigned int a2, _QWORD a3)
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
    __int64 f_80;
    __int64 f_88;
    __int64 f_90;
    __int64 f_98;
    __int64 f_a0;
    __int64 f_a8;
    int f_b0;
    unsigned __int8 unknown_b4[4];
    __int64 f_b8;
    __int64 f_c0;
    __int64 f_c8;
    __int64 f_d0;
    __int64 f_d8;
    __int64 f_e0;
    __int64 f_e8;
    __int64 f_f0;
    __int64 f_f8;
    __int64 f_100;
    __int64 f_108;
    __int64 f_110;
    __int64 f_118;
    unsigned __int8 unknown_120[560];
    __int64 f_350;
    unsigned __int8 unknown_358[48];
  } LocalFrame;
  __int64 v1;
  void **v2;
  __int64 v3;
  void **v4;
  __int64 v5;
  unsigned int v6;
  struct_35 *v7;
  __int64 v8;
  __int64 v9;
  unsigned int v10;
  unsigned int v11;
  __int64 v12;
  void **v13;
  struct_34 *v14;
  __int64 v15;
  void **v16;
  struct_34 *v17;
  LocalFrame frame;

  frame.f_350 = qword_14001e048 ^ (__int64)&frame;
  frame.f_b8 = 0;
  frame.f_20 = (__int64)&frame + 0xb8;
  v1 = CoCreateInstance(&byte_14001e008, 0, 4,&byte_14001e018,(void **)&frame.f_b8);
  if ((int)v1 == 0) {
    // never ran
    v2 = (void **)frame.f_b8;
    v3 = (*(code *)*(__int64 *)((__int64)*v2 + 0x58))(v2,(__int64 *)&frame.f_f8, 0, 0, frame.f_20, frame.f_28, frame.f_30, frame.f_38, frame.f_40, frame.f_48, frame.f_50, frame.f_58);
    if ((int)v3 == 0) {
      v4 = (void **)frame.f_b8;
      frame.f_b0 = 0;
      frame.f_c0 = 0;
      v5 = (*(code *)*(__int64 *)((__int64)*v4 + 0x68))(v4,(int *)&frame.f_b0,(void **)&frame.f_c0, 0, frame.f_20, frame.f_28, frame.f_30, frame.f_38, frame.f_40, frame.f_48, frame.f_50, frame.f_58);
      if ((int)v5 == 0) {
        v6 = (unsigned int)frame.f_b0;
        v7 = (struct_35 *)frame.f_c0;
        if (v6 != 0) {
          v8 = frame.f_100;
          v9 = frame.f_f8;
          v10 = 0;
          while (true) {
            if (v7[(unsigned __int64)v10].f_0 == v9 && (v7[(unsigned __int64)v10].f_8 == v8 && v7[(unsigned __int64)v10].f_14 != 1)) {
              MessageBoxA(0,"Default distribution must be WSL 1","Error", 16);
              v11 = 0;
              goto LABEL_14000246f;
            }
            if (v10 + 1 >= v6) {
              break;
            }
            v10++;
          }
        }
        if (v7 != (struct_35 *)0x0) {
          CoTaskMemFree(v7);
        }
        frame.f_f0 = 0;
        frame.f_e8 = 0;
        frame.f_118 = 0;
        frame.f_108 = 0;
        frame.f_110 = 0;
        frame.f_e0 = 0;
        frame.f_d8 = 0;
        frame.f_d0 = 0;
        frame.f_c8 = 0;
        v12 = *(__int64 *)((__int64)*(void **)((__int64)*(void **)(__readgsqword(48) + 96) + 0x20) + 0x10);
        GetCurrentDirectoryW(261,(__int64)&frame + 0x140);
        v13 = (void **)frame.f_b8;
        frame.f_a8 = (__int64)&frame + 0xc8;
        frame.f_a0 = (__int64)&frame + 0xd0;
        v14 = *v13;
        frame.f_98 = (__int64)&frame + 0xd8;
        frame.f_90 = (__int64)&frame + 0xe0;
        frame.f_88 = (__int64)&frame + 0xe8;
        frame.f_80 = (__int64)&frame + 0xf0;
        frame.f_78 = (__int64)&frame + 0x120;
        frame.f_70 = (__int64)&frame + 0x130;
        frame.f_68 = (__int64)&frame + 0x108;
        frame.f_60 = (int)v12;
        *(_WORD *)((__int64)&frame + 0x58) = 0;
        *(_WORD *)((__int64)&frame + 0x50) = 0;
        frame.f_48 = (__int64)&byte_140013770;
        *(int *)((__int64)&frame + 0x40) = 0;
        frame.f_38 = 0;
        frame.f_30 = 0;
        frame.f_28 = (__int64)&frame + 0x140;
        frame.f_20 = a3;
        v15 = (*(code *)(__int64)v14->f_70)(v13,(__int64 *)&frame.f_f8, a1,(unsigned __int64)a2, a3,(__int64)&frame + 0x140, 0LL, 0LL, frame.f_40,&byte_140013770, frame.f_50, frame.f_58);
        if ((int)v15 == 0) {
          v11 = 1;
        }
        else {
          MessageBoxA(0,"CreateLxProcess failed","Error", 16);
          v11 = 0;
        }
      }
      else {
        MessageBoxA(0,"EnumerateDistributions failed","Error", 16);
        v11 = 0;
      }
    }
    else {
      MessageBoxA(0,"GetDefaultDistribution failed","Error", 16);
      v11 = 0;
    }
  }
  else {
    MessageBoxA(0,"CoCreateInstance failed","Error", 16);
    v11 = 0;
  }
LABEL_14000246f:
  v16 = (void **)frame.f_b8;
  if (v16 == (void **)0x0) {
    return v11;
  }
  v17 = *v16;
  (*(code *)(__int64)v17->f_10)(v16, v17, 0, 0, frame.f_20, frame.f_28, frame.f_30, frame.f_38, frame.f_40, frame.f_48, frame.f_50, frame.f_58);
  return v11;
}

// function at 0x261c, read from the machine it runs on

__int64 sub_14000261c(void)
{

  sub_140002d9c();
  return 0;
}

// function at 0x262c, read from the machine it runs on

void sub_14000262c(void)
{
  int v1;

  __scrt_set_unhandled_exception_filter();
  v1 = _matherr();
  _set_new_mode(v1);
  return;
}

// function at 0x27bc, read from the machine it runs on

__int64 sub_1400027bc(void)
{

  __security_init_cookie();
  return (unsigned int)__scrt_common_main_seh();
}

// function at 0x2d8c, read from the machine it runs on

__int64 sub_140002d8c(void)
{

  return 1;
}

// function at 0x2d94, read from the machine it runs on

__int64 sub_140002d94(void)
{

  return (__int64)&byte_14001f060;
}

// function at 0x2d9c, read from the machine it runs on

void sub_140002d9c(void)
{
  __int64 *v1;
  __int64 *v2;

  // in the run, nobody used what it leaves in rax or xmm0 when it comes back: it is not said here
  v1 = sub_140001aa0();
  *v1 |= 36;
  v2 = sub_140002d94();
  *v2 |= 2;
  return;
}

// function at 0x2dc4, read from the machine it runs on

__int64 sub_140002dc4(void)
{

  return (__int64)&byte_14001fc40;
}

// function at 0x2dcc, read from the machine it runs on

__int64 sub_140002dcc(void)
{

  return (__int64)&byte_14001fc38;
}

// function at 0xb324, read from the machine it runs on

__int64 sub_14000b324(void)
{
  __int64 v1;
  __int64 v2;

  v1 = GetCommandLineA();
  qword_14001f9a0 = v1;
  v2 = GetCommandLineW();
  qword_14001f9a8 = v2;
  return (unsigned __int64)v2 & 0xffffffffffffff00ULL | (unsigned __int64)1;
}

// function at 0xc294, read from the machine it runs on

__int64 sub_14000c294(void)
{
  __int64 v1;

  v1 = GetProcessHeap();
  qword_14001fbf0 = v1;
  return (unsigned __int64)v1 & 0xffffffffffffff00ULL | (unsigned __int64)(unsigned __int8)(v1 != 0);
}

// function at 0x1016c, read from the machine it runs on

__int64 sub_14001016c(void)
{

  return __acrt_initialize_multibyte() == 0;
}

// function at 0x12030, read from the machine it runs on
// a way not written: it depends on a register nobody gives it
// UNRECOVERED
// function at 0x1000, read from the machine it runs on

__int64 sub_140001000(_QWORD a1, unsigned int a2, unsigned __int64 a3)
{
  __int64 v1;
  __int64 v2;
  unsigned int v3;
  unsigned int v4;
  int v5;
  unsigned int v6;
  unsigned int v7;
  __int64 v8;
  unsigned __int64 v9;
  __int64 v10;
  __int64 var_98 [19];

  var_98[14] = qword_14001e048 ^ (__int64)var_98;
  if (a2 < 258) {
    // never ran
    if (a2 == 257) {
      v1 = GetFocus();
      if (v1 == 0) {
        return 0;
      }
      v2 = GetDlgCtrlID(v1);
      if ((unsigned int)v2 < 256 || (unsigned int)v2 > 290) {
        return 0;
      }
      var_98[4] = 1;
      SendDlgItemMessageA(a1,(unsigned __int64)(unsigned int)v2, 244, 0, 1LL);
      if (a3 == 37) {
        v3 = (int)v2 >> 4 & 0xf;
        if (((int)v2 & 0xf) == 0) {
          v4 = 0;
        }
        else {
          v4 = ((int)v2 & 0xf) - 1;
        }
      }
      else if (a3 == 38) {
        v5 = (int)v2 >> 4 & 0xf;
        v3 = v5 == 0 ? (unsigned int)v5 : (unsigned int)v5 - 1;
        v4 = (int)v2 & 0xf;
      }
      else if (a3 == 39) {
        v6 = (unsigned int)v2 & 0xf;
        v4 = v6 > 1 ? v6 : v6 + 1;
        v3 = (int)v2 >> 4 & 0xf;
      }
      else {
        if (a3 == 40) {
          v7 = (unsigned int)((int)v2 >> 4) & 0xf;
          v3 = v7 > 1 ? v7 : v7 + 1;
        }
        else {
          v3 = (int)v2 >> 4 & 0xf;
        }
        v4 = (int)v2 & 0xf;
      }
      v8 = GetDlgItem(a1,(unsigned __int64)((v3 | 0x10) << 4 | v4));
      if (v8 != 0) {
        SendMessageA(a1, 1025,(__int64)(((int)v3 | 0x10) << 4 | (int)v4), 0);
        SetFocus(v8);
      }
    }
    else if (a2 == 2) {
      PostQuitMessage(0);
    }
    else if (a2 == 16) {
      DestroyWindow(a1);
    }
    else if (a2 != 256) {
      return 0;
    }
  }
  else {
    // never ran
    if (a2 != 258) {
      if (a2 == 272) {
        qword_14001ea78[0] = 0x2020202020202020LL;
        byte_14001ea80 = ' ';
        WS2_32_16(qword_14001e000,&qword_14001ea78, 10, 0, var_98[4], var_98[5], var_98[6], var_98[7], var_98[8], var_98[9], var_98[10], var_98[11]);
        sub_140001520(a1, 0, 0, 0);
        SendMessageA(a1, 1025, 256, 0);
      }
      else {
        if (a2 != 273) {
          return 0;
        }
        if (*(_BYTE *)((a3 >> 4 & 0xf) * 3 + (a3 & 0xf) + (__int64)&qword_14001ea78) == ' ') {
          v9 = a3 >> 4;
          byte_14001ea70[0] = (unsigned __int8)((unsigned __int8)v9 & 0xf);
          v10 = qword_14001e000;
          byte_14001ea71 = (unsigned __int8)((unsigned __int8)a3 & 0xf);
          *(_BYTE *)((v9 & 0xf) * 3 + (a3 & 0xf) + (__int64)&qword_14001ea78) = 'O';
          WS2_32_19(v10,&byte_14001ea70, 2, 0, var_98[4], var_98[5]);
          WS2_32_16(qword_14001e000,&qword_14001ea78, 10, 0, var_98[4], var_98[5]);
          sub_140001520(a1, 0, 0, 0);
          if (byte_14001ea81 != 0) {
            WS2_32_16(qword_14001e000, var_98 + 6, 64, 0, var_98[4], var_98[5]);
            MessageBoxA(a1, var_98 + 6,"Game Over", 0);
            sub_1400014e0();
            sub_140001520(a1, 0, 0, 0);
          }
        }
        else {
          MessageBoxA(a1,"That space is already taken","Invalid Move", 0);
        }
      }
    }
  }
  return 1;
}

// function at 0x14e0, read from the machine it runs on

__int64 sub_1400014e0(void)
{

  qword_14001ea78[0] = 0x2020202020202020LL;
  byte_14001ea80 = ' ';
  return WS2_32_16(qword_14001e000,&qword_14001ea78, 10, 0);
}

// function at 0x1520, read from the machine it runs on

__int64 sub_140001520(_QWORD a1, _QWORD a2, _QWORD a3, __int64 a4)
{
  char *v1;
  int v2;
  int v3;
  __int64 v4;
  _BYTE auStack_res10 [24];

  v1 = (char *)&qword_14001ea78;
  v2 = 0;
  while (true) {
    // never ran
    v3 = 0;
    while (true) {
      wsprintfA(auStack_res10,"%hc",(unsigned __int64)(unsigned int)*v1, a4);
      v4 = SetDlgItemTextA(a1,(unsigned __int64)(((unsigned int)v2 | 0x10) << 4 | (unsigned int)v3), auStack_res10);
      v1++;
      if (v3 + 1 >= 3) {
        break;
      }
      a4 = 0;
      v3++;
    }
    if (v2 + 1 >= 3) {
      break;
    }
    a4 = 0;
    v2++;
  }
  return v4;
}

// function at 0x1b10, read from the machine it runs on

__int64 sub_140001b10(_QWORD a1, unsigned int a2, _QWORD a3)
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
    int *f_60;
    int f_68;
    unsigned __int8 unknown_6c[4];
    int *f_70;
    int *f_78;
    __int64 f_80;
    int f_88;
    int f_8c;
    int f_90;
    unsigned __int8 unknown_94[4];
    __int64 f_98;
    unsigned __int8 unknown_a0[16];
    __int64 f_b0;
    __int64 f_b8;
    __int64 f_c0;
    unsigned __int8 unknown_c8[536];
    __int64 f_2e0;
    unsigned __int8 unknown_2e8[32];
  } LocalFrame;
  __int64 v1;
  void **v2;
  __int64 v3;
  void **v4;
  __int64 v5;
  struct_21 *v6;
  struct_22 *v7;
  void **v8;
  __int64 v9;
  unsigned int v10;
  void **v11;
  struct_23 *v12;
  void **v13;
  struct_20 *v14;
  LocalFrame frame;

  frame.f_2e0 = qword_14001e048 ^ (__int64)&frame;
  frame.f_80 = 0;
  frame.f_98 = 0;
  frame.f_20 = (__int64)&frame + 0x80;
  v1 = CoCreateInstance(&byte_14001e008, 0, 4,&byte_14001e018,(void **)&frame.f_80);
  if ((int)v1 == 0) {
    // never ran
    v2 = (void **)frame.f_80;
    v3 = (*(code *)*(__int64 *)((__int64)*v2 + 0x60))(v2,(__int64)&frame + 0xa0, 0, 0, frame.f_20, frame.f_28, frame.f_30, frame.f_38, frame.f_40, frame.f_48, frame.f_50, frame.f_58);
    if ((int)v3 == 0) {
      v4 = (void **)frame.f_80;
      frame.f_20 = (__int64)&frame + 0x98;
      v5 = (*(code *)*(__int64 *)((__int64)*v4 + 0x18))(v4,(__int64)&frame + 0xa0, 0,&byte_14001e028,(void **)&frame.f_98, frame.f_28, frame.f_30, frame.f_38, frame.f_40, frame.f_48, frame.f_50, frame.f_58);
      if ((int)v5 == 0) {
        frame.f_8c = 0;
        frame.f_88 = 0;
        GetCurrentDirectoryW(261,(__int64)&frame + 0xd0);
        frame.f_78 = (int *)&frame.f_88;
        frame.f_b0 = 0;
        frame.f_b8 = 0;
        frame.f_c0 = 0;
        frame.f_70 = (int *)&frame.f_8c;
        frame.f_68 = 0;
        frame.f_60 = (int *)&frame.f_90;
        v6 = *(void **)(__readgsqword(48) + 96);
        frame.f_58 = (__int64)&frame + 0xb0;
        *(int *)((__int64)&frame + 0x50) = 0;
        *(int *)((__int64)&frame + 0x48) = 0;
        v7 = v6->f_20;
        frame.f_40 = 0;
        frame.f_38 = 0;
        frame.f_30 = (__int64)&frame + 0xd0;
        frame.f_90 = v7->f_10;
        v8 = (void **)frame.f_98;
        frame.f_28 = 0;
        *(int *)((__int64)&frame + 0x20) = 0;
        v9 = (*(code *)*(__int64 *)((__int64)*v8 + 0x30))(v8, a1,(unsigned __int64)a2, a3, frame.f_20, 0LL,(__int64)&frame + 0xd0, 0LL, 0LL, frame.f_48, frame.f_50,(__int64 *)&frame.f_b0);
        if ((int)v9 == 0) {
          v10 = 1;
        }
        else {
          MessageBoxA(0,"CreateLxProcess failed","Error", 16);
          v10 = 0;
        }
      }
      else {
        MessageBoxA(0,"CreateInstance failed","Error", 16);
        v10 = 0;
      }
    }
    else {
      MessageBoxA(0,"GetDefaultDistribution failed","Error", 16);
      v10 = 0;
    }
  }
  else {
    // never ran
    MessageBoxA(0,"CoCreateInstance failed","Error", 16);
    v10 = 0;
  }
  v11 = (void **)frame.f_98;
  if (v11 != (void **)0x0) {
    // never ran
    v12 = *v11;
    (*(code *)(__int64)v12->f_10)(v11, v12, 0, 0, frame.f_20, frame.f_28, frame.f_30, frame.f_38, frame.f_40, frame.f_48, frame.f_50, frame.f_58);
  }
  v13 = (void **)frame.f_80;
  if (v13 == (void **)0x0) {
    return v10;
  }
  v14 = *v13;
  (*(code *)(__int64)v14->f_10)(v13, v14, 0, 0, frame.f_20, frame.f_28, frame.f_30, frame.f_38, frame.f_40, frame.f_48, frame.f_50, frame.f_58);
  return v10;
}

// function at 0x1d60, read from the machine it runs on

__int64 sub_140001d60(_QWORD a1, unsigned int a2, _QWORD a3)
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
    __int64 *f_60;
    unsigned __int8 unknown_68[8];
    __int64 f_70;
    __int64 f_78;
    __int64 f_80;
    __int64 f_88;
    unsigned __int8 unknown_90[16];
    __int64 f_a0;
    __int64 f_a8;
    __int64 f_b0;
    unsigned __int8 unknown_b8[536];
    __int64 f_2d0;
    unsigned __int8 unknown_2d8[48];
  } LocalFrame;
  __int64 v1;
  void **v2;
  __int64 v3;
  void **v4;
  __int64 v5;
  __int64 v6;
  void **v7;
  struct_28 *v8;
  __int64 v9;
  unsigned int v10;
  void **v11;
  struct_28 *v12;
  void **v13;
  struct_25 *v14;
  LocalFrame frame;

  frame.f_2d0 = qword_14001e048 ^ (__int64)&frame;
  frame.f_70 = 0;
  frame.f_78 = 0;
  frame.f_20 = (__int64)&frame + 0x70;
  v1 = CoCreateInstance(&byte_14001e008, 0, 4,&byte_14001e018,(void **)&frame.f_70);
  if ((int)v1 == 0) {
    // never ran
    v2 = (void **)frame.f_70;
    v3 = (*(code *)*(__int64 *)((__int64)*v2 + 0x50))(v2,(__int64)&frame + 0x90, 0, 0, frame.f_20, frame.f_28, frame.f_30, frame.f_38, frame.f_40, frame.f_48, frame.f_50, frame.f_58);
    if ((int)v3 == 0) {
      v4 = (void **)frame.f_70;
      frame.f_20 = (__int64)&frame + 0x78;
      v5 = (*(code *)*(__int64 *)((__int64)*v4 + 0x18))(v4,(__int64)&frame + 0x90, 0,&byte_14001e028,(void **)&frame.f_78, frame.f_28, frame.f_30, frame.f_38, frame.f_40, frame.f_48, frame.f_50, frame.f_58);
      if ((int)v5 == 0) {
        frame.f_88 = 0;
        frame.f_80 = 0;
        frame.f_b0 = 0;
        frame.f_a0 = 0;
        frame.f_a8 = 0;
        v6 = *(__int64 *)((__int64)*(void **)((__int64)*(void **)(__readgsqword(48) + 96) + 0x20) + 0x10);
        GetCurrentDirectoryW(261,(__int64)&frame + 0xc0);
        v7 = (void **)frame.f_78;
        frame.f_60 = (__int64 *)&frame.f_80;
        frame.f_58 = (__int64)&frame + 0x88;
        v8 = *v7;
        frame.f_50 = (__int64)&byte_140013770;
        *(int *)((__int64)&frame + 0x48) = (int)v6;
        frame.f_40 = (__int64)&frame + 0xa0;
        *(int *)((__int64)&frame + 0x38) = 0;
        frame.f_30 = 0;
        frame.f_28 = 0;
        frame.f_20 = (__int64)&frame + 0xc0;
        v9 = (*(code *)(__int64)v8->f_30)(v7, a1,(unsigned __int64)a2, a3,(__int64)&frame + 0xc0, 0LL, 0LL, frame.f_38,(__int64 *)&frame.f_a0, frame.f_48,&byte_140013770,(__int64 *)&frame.f_88);
        if ((int)v9 == 0) {
          v10 = 1;
        }
        else {
          MessageBoxA(0,"CreateLxProcess failed","Error", 16);
          v10 = 0;
        }
      }
      else {
        MessageBoxA(0,"CreateInstance failed","Error", 16);
        v10 = 0;
      }
    }
    else {
      MessageBoxA(0,"GetDefaultDistribution failed","Error", 16);
      v10 = 0;
    }
  }
  else {
    // never ran
    MessageBoxA(0,"CoCreateInstance failed","Error", 16);
    v10 = 0;
  }
  v11 = (void **)frame.f_78;
  if (v11 != (void **)0x0) {
    // never ran
    v12 = *v11;
    (*(code *)(__int64)v12->f_10)(v11, v12, 0, 0, frame.f_20, frame.f_28, frame.f_30, frame.f_38, frame.f_40, frame.f_48, frame.f_50, frame.f_58);
  }
  v13 = (void **)frame.f_70;
  if (v13 == (void **)0x0) {
    return v10;
  }
  v14 = *v13;
  (*(code *)(__int64)v14->f_10)(v13, v14, 0, 0, frame.f_20, frame.f_28, frame.f_30, frame.f_38, frame.f_40, frame.f_48, frame.f_50, frame.f_58);
  return v10;
}

// function at 0x1fb0, read from the machine it runs on

__int64 sub_140001fb0(_QWORD a1, unsigned int a2, _QWORD a3)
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
    __int64 *f_68;
    __int64 f_70;
    __int64 f_78;
    __int64 *f_80;
    __int64 *f_88;
    __int64 *f_90;
    __int64 *f_98;
    __int64 *f_a0;
    __int64 *f_a8;
    __int64 f_b0;
    __int64 f_b8;
    __int64 f_c0;
    __int64 f_c8;
    __int64 f_d0;
    __int64 f_d8;
    __int64 f_e0;
    unsigned __int8 unknown_e8[16];
    __int64 f_f8;
    __int64 f_100;
    __int64 f_108;
    unsigned __int8 unknown_110[560];
    __int64 f_340;
    unsigned __int8 unknown_348[48];
  } LocalFrame;
  __int64 v1;
  void **v2;
  __int64 v3;
  __int64 v4;
  void **v5;
  struct_30 *v6;
  __int64 v7;
  unsigned int v8;
  void **v9;
  struct_30 *v10;
  LocalFrame frame;

  frame.f_340 = qword_14001e048 ^ (__int64)&frame;
  frame.f_b0 = 0;
  frame.f_20 = (__int64)&frame + 0xb0;
  v1 = CoCreateInstance(&byte_14001e008, 0, 4,&byte_14001e018,(void **)&frame.f_b0);
  if ((int)v1 == 0) {
    // never ran
    v2 = (void **)frame.f_b0;
    v3 = (*(code *)*(__int64 *)((__int64)*v2 + 0x58))(v2,(__int64)&frame + 0xe8, 0, 0, frame.f_20, frame.f_28, frame.f_30, frame.f_38, frame.f_40, frame.f_48, frame.f_50, frame.f_58);
    if ((int)v3 == 0) {
      frame.f_e0 = 0;
      frame.f_d8 = 0;
      frame.f_108 = 0;
      frame.f_f8 = 0;
      frame.f_100 = 0;
      frame.f_d0 = 0;
      frame.f_c8 = 0;
      frame.f_c0 = 0;
      frame.f_b8 = 0;
      v4 = *(__int64 *)((__int64)*(void **)((__int64)*(void **)(__readgsqword(48) + 96) + 0x20) + 0x10);
      GetCurrentDirectoryW(261,(__int64)&frame + 0x130);
      v5 = (void **)frame.f_b0;
      frame.f_a8 = (__int64 *)&frame.f_b8;
      frame.f_a0 = (__int64 *)&frame.f_c0;
      v6 = *v5;
      frame.f_98 = (__int64 *)&frame.f_c8;
      frame.f_90 = (__int64 *)&frame.f_d0;
      frame.f_88 = (__int64 *)&frame.f_d8;
      frame.f_80 = (__int64 *)&frame.f_e0;
      frame.f_78 = (__int64)&frame + 0x110;
      frame.f_70 = (__int64)&frame + 0x120;
      frame.f_68 = (__int64 *)&frame.f_f8;
      frame.f_60 = (int)v4;
      *(_WORD *)((__int64)&frame + 0x58) = 0;
      *(_WORD *)((__int64)&frame + 0x50) = 0;
      frame.f_48 = (__int64)&byte_140013770;
      *(int *)((__int64)&frame + 0x40) = 0;
      frame.f_38 = 0;
      frame.f_30 = 0;
      frame.f_28 = (__int64)&frame + 0x130;
      frame.f_20 = a3;
      v7 = (*(code *)(__int64)v6->f_70)(v5,(__int64)&frame + 0xe8, a1,(unsigned __int64)a2, a3,(__int64)&frame + 0x130, 0LL, 0LL, frame.f_40,&byte_140013770, frame.f_50, frame.f_58);
      if ((int)v7 == 0) {
        v8 = 1;
      }
      else {
        MessageBoxA(0,"CreateLxProcess failed","Error", 16);
        v8 = 0;
      }
    }
    else {
      MessageBoxA(0,"GetDefaultDistribution failed","Error", 16);
      v8 = 0;
    }
  }
  else {
    // never ran
    MessageBoxA(0,"CoCreateInstance failed","Error", 16);
    v8 = 0;
  }
  v9 = (void **)frame.f_b0;
  if (v9 == (void **)0x0) {
    return v8;
  }
  v10 = *v9;
  (*(code *)(__int64)v10->f_10)(v9, v10, 0, 0, frame.f_20, frame.f_28, frame.f_30, frame.f_38, frame.f_40, frame.f_48, frame.f_50, frame.f_58);
  return v8;
}

// machine code of ttt2.exe, besides 131 functions of libraries: 23 written of 25
//   not written: sub_12030: it depends on a register nobody gives it
//   not written: code at +0x6b60 to +0x6b71: it ran, and no function that is listed here reaches it
// code in memory of no module (allocated, unpacked or generated while it ran): 0 written of 1
//   not written: region 0x7ffe6c1a0000, 2 blocks ran: not part of this answer (ProtoPseudo <recording> --module memory:0x7ffe6c1a0000)
// other modules where code ran: 0 written of 24
//   not written: 24 modules of Windows: they are not the program: not read
