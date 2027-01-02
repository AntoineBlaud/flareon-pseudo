#define _snprintf _snprintf_of_headers
#include <intrin.h>
#include <stdarg.h>
#include <stdbool.h>
#include <stdint.h>

#undef _snprintf
#undef _freea
#define _freea _freea_of_program
#undef _msize
#define _msize _msize_of_program
#undef free
#define free free_of_program
#undef malloc
#define malloc malloc_of_program
#undef realloc
#define realloc realloc_of_program
typedef uint8_t _BYTE;
typedef uint16_t _WORD;
typedef uint32_t _DWORD;
typedef uint64_t _QWORD;
typedef uint64_t code(); // a function reached through an address: what it takes is not known

void *memset(void *, int, size_t);

// of other modules: what they take is not known, they are declared as what the calls read of them
__declspec(dllimport) int __stdcall AdjustWindowRect(int, int, int);
__declspec(dllimport) int __stdcall BeginPaint(int, int);
__declspec(dllimport) int __stdcall BitBlt(int, int, int, int, int, int, int, int, int);
__declspec(dllimport) int __stdcall CreateCompatibleDC(int);
__declspec(dllimport) int __stdcall CreateWindowExW(int, int, int, int, int, int, int, int, int, int, int, int);
__declspec(dllimport) long long __stdcall DefWindowProcW(int, int, int, int);
__declspec(dllimport) int __stdcall DeleteDC(int);
__declspec(dllimport) int __stdcall DestroyWindow(int);
__declspec(dllimport) int __stdcall DialogBoxParamW(int, int, int, int, int);
__declspec(dllimport) int __stdcall EndPaint(int, int);
__declspec(dllimport) int __stdcall GetDC(int);
__declspec(dllimport) int __stdcall GetObjectW(int, int, int);
__declspec(dllimport) int __stdcall GetPixel(int, int, int);
__declspec(dllimport) int __stdcall GetProcessHeap(void);
__declspec(dllimport) int __stdcall HeapAlloc(int, int, int);
__declspec(dllimport) int __stdcall HeapFree(int, int, int);
uint64_t IsProcessorFeaturePresent();
__declspec(dllimport) int __stdcall LoadCursorW(int, int);
__declspec(dllimport) int __stdcall LoadIconW(int, int);
__declspec(dllimport) int __stdcall MessageBoxA(int, int, int, int);
__declspec(dllimport) int __stdcall PostQuitMessage(int);
__declspec(dllimport) int __stdcall RegisterClassExW(int);
__declspec(dllimport) int __stdcall ReleaseDC(int, int);
__declspec(dllimport) int __stdcall SelectObject(int, int);
__declspec(dllimport) int __stdcall SetPixel(int, int, int, int);
__declspec(dllimport) int __stdcall SetWindowTextA(int, int);
__declspec(dllimport) int __stdcall ShowWindow(int, int);
__declspec(dllimport) int __stdcall UpdateWindow(int);

// of the libraries linked into the program: known by their code, not written here
uint64_t _snprintf();

// called, and not written here: they stop the program
uint64_t sub_401000() { for (;;) __debugbreak(); }
uint64_t sub_4011a0() { for (;;) __debugbreak(); }

int __cdecl sub_401040();
int __cdecl sub_401120();
int __stdcall sub_4012c0();
int __cdecl sub_4015d0();
__int64 __cdecl sub_408574();

// variables of the program, as they are when it starts: their name says where they are
#pragma pack(push, 1)
unsigned __int8 byte_412000 = 1;
unsigned int dword_412004 = 0x52414c46;
unsigned int dword_412008 = 0x6e4f2d45;
int dword_4130e0;
int dword_4130e4;
struct data_4130e8 { // next to each other, as in the program
  unsigned __int8 byte_4130e8[200]; // its end is not proven
  unsigned __int8 byte_4131b0[200];
  int dword_413278;
  unsigned __int8 byte_41327c[4]; // its end is not proven
  int dword_413280;
  int dword_413284;
  unsigned __int8 unnamed_413288[12];
  int dword_413294;
  int dword_413298;
};
#define byte_4130e8 data_4130e8.byte_4130e8
#define byte_4131b0 data_4130e8.byte_4131b0
#define dword_413278 data_4130e8.dword_413278
#define byte_41327c data_4130e8.byte_41327c
#define dword_413280 data_4130e8.dword_413280
#define dword_413284 data_4130e8.dword_413284
#define dword_413294 data_4130e8.dword_413294
#define dword_413298 data_4130e8.dword_413298
struct data_4130e8 data_4130e8;
#pragma pack(pop)


int __cdecl sub_401040(int a1, int a2)
{
  int v1;
  int v2;
  int v3;
  int v4;
  int v5;
  int var_14 [4];

  dword_4130e0 = a1;
  GetObjectW(dword_4130e4, 24,&byte_41327c);
  v1 = dword_413284;
  v2 = dword_413280;
  v3 = GetProcessHeap();
  v4 = HeapAlloc(v3, 8, v1 * v2 << 2);
  dword_413294 = v4;
  if (v4 == 0) {
    // never ran
    return 0;
  }
  var_14[2] = dword_413280;
  var_14[3] = dword_413284;
  var_14[0] = 0;
  var_14[1] = 0;
  AdjustWindowRect(var_14, 0xcf0000, 1);
  v5 = CreateWindowExW(0,&byte_4131b0,&byte_4130e8, 524288,-0x80000000, 0, var_14[2] - var_14[0], var_14[3] - var_14[1], 0, 0, a1, 0);
  if (v5 == 0) {
    // never ran
    return 0;
  }
  ShowWindow(v5, a2);
  UpdateWindow(v5);
  return 1;
}


int __cdecl sub_401120(int a1)
{
  int v1;
  int v2;
  int v3;
  int var_34 [12];

  var_34[0] = 48;
  var_34[1] = 3;
  var_34[2] = (int)sub_4012c0;
  var_34[3] = 0;
  var_34[4] = 0;
  var_34[5] = a1;
  v1 = LoadIconW(a1, 107);
  var_34[6] = v1;
  v2 = LoadCursorW(0, 0x7f00);
  var_34[7] = v2;
  var_34[8] = 6;
  var_34[9] = 109;
  var_34[10] = (int)&byte_4131b0;
  v3 = LoadIconW(var_34[5], 108);
  var_34[11] = v3;
  return RegisterClassExW(var_34);
}

// 0x16f0 not written: a call through an address, with a stack whose size is computed

// 0x1a77 not written: a function that opens the stack and does not come back after its call


int __stdcall sub_4012c0(int a1, unsigned int a2, int a3, int a4)
{
  unsigned int v1;
  unsigned int v2;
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
  int v13;
  _BYTE var_148 [260];
  _BYTE var_44 [64];

  memset(var_148, 0, 260);
  if (a2 > 273) {
    if (a2 == 512) {
      // never ran
      _snprintf(var_148, 260,"PixelPoker (%d,%d) - #%d/%d");
      SetWindowTextA(a1, var_148);
      return 0;
    }
    if (a2 == 513) {
      // never ran
      v1 = (short)a4;
      v2 = (short)((unsigned int)a4 >> 16);
      v3 = dword_413298;
      if (v3 != 10) {
        dword_413298 = v3 + 1;
        v4 = (*(_DWORD *)&dword_413280);
        v5 = dword_413284;
        if (v1 == dword_412004 % v4) {
          if (v2 == dword_412008 % (unsigned int)v5) {
            if (v5 >= 1) {
              v6 = (*(_DWORD *)&dword_413280);
              for (v7 = 0; v7 < v5; v7++) {
                if (v6 >= 1) {
                  v8 = 0;
                  do {
                    sub_4015d0(v8, v7);
                    v6 = (int)(*(_DWORD *)&dword_413280);
                    v8++;
                  } while (v8 < v6);
                  v5 = dword_413284;
                }
              }
            }
            goto LABEL_4014d8;
          }
          v4 = (*(_DWORD *)&dword_413280);
        }
        if (v4 > v1 && (unsigned int)v5 > v2) {
          sub_4015d0(v1, v2);
        }
      }
      else {
        MessageBoxA(0,"Womp womp... :(","Please play again!", 0);
        DestroyWindow(a1);
      }
LABEL_4014d8:
      _snprintf(var_148, 260,"PixelPoker (%d,%d) - #%d/%d");
      SetWindowTextA(a1, var_148);
      v9 = GetDC(a1);
      BitBlt(v9, 0, 0,(*(_DWORD *)&dword_413280), dword_413284, dword_413278, 0, 0, 0xcc0020);
      ReleaseDC(a1, v9);
      return 0;
    }
  }
  else {
    if (a2 == 273) {
      // never ran
      if ((unsigned __int16)a3 == 104) {
        DialogBoxParamW(dword_4130e0, 103, a1, sub_401000, 0);
        return 0;
      }
      if ((unsigned __int16)a3 != 105) {
        return (int)DefWindowProcW(a1, 273, a3, a4);
      }
      DestroyWindow(a1);
      return 0;
    }
    if (a2 == 2) {
      // never ran
      DeleteDC(dword_413278);
      v10 = dword_413294;
      if (v10 != 0) {
        v11 = GetProcessHeap();
        HeapFree(v11, 0, v10);
      }
      PostQuitMessage(0);
      return 0;
    }
    if (a2 == 15) {
      v12 = BeginPaint(a1, var_44);
      if (byte_412000 != 0) {
        v13 = CreateCompatibleDC(v12);
        dword_413278 = v13;
        SelectObject(v13, dword_4130e4);
        byte_412000 = 0;
      }
      BitBlt(v12, 0, 0,(*(_DWORD *)&dword_413280), dword_413284, dword_413278, 0, 0, 0xcc0020);
      EndPaint(a1, var_44);
      return 0;
    }
  }
  return (int)DefWindowProcW(a1, a2, a3, a4);
}


int __cdecl sub_4015d0(int a1, int a2)
{
  typedef struct {
    unsigned __int8 f_0;
    unsigned __int8 unknown_1[259];
    int f_104;
  } LocalFrame;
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
  LocalFrame frame;
  int local_res8;

  local_res8 = a2;
  frame.f_0 = 0;
  memset((int)&frame + 1, 0, 259);
  v1 = dword_413280;
  v2 = local_res8;
  v3 = (int)(a1 & 0x8000001fU);
  if (v3 <= -1) {
    // never ran
    v3 = (v3 - 1 | 0xffffffe0U) + 1;
  }
  frame.f_104 = v3;
  v4 = a1 / 32;
  v5 = *(int *)(dword_413294 + (v4 + v1 * v2) * 4) & 1 << (unsigned __int8)(v3 + v1 * v2 & 0x1f);
  if (v5 != 0) {
    // never ran
    return v4;
  }
  v6 = local_res8;
  v7 = GetPixel(dword_413278, a1, v6);
  local_res8 = v7;
  _snprintf(&frame, 260,"PixelPoker (%d,%d)");
  v8 = (int)&frame;
  while (*(_BYTE *)v8 != 0) {
    // never ran
    v8++;
  }
  sub_4011a0();
  SetPixel(dword_413278, a1, v6, local_res8 & 0xffffff);
  v9 = dword_413280 * v6;
  v10 = dword_413294 + (v4 + v9) * 4;
  v11 = *(int *)v10 | 1 << (unsigned __int8)(frame.f_104 + v9 & 0x1f);
  *(int *)v10 = v11;
  return v10;
}


__int64 __cdecl sub_408574(int a1)
{

  return (*(code *)a1)();
}

// machine code of PixelPoker.exe, besides 152 functions of libraries: 5 written of 19
//   not written: sub_16f0 (wWinMain): a call through an address, with a stack whose size is computed
//   not written: sub_1a77: a function that opens the stack and does not come back after its call
//   not written: sub_c748 (IsProcessorFeaturePresent): only jumps to the import IsProcessorFeaturePresent
//   not written: code at +0x2bac to +0x2c41: it ran, and no function that is listed here reaches it
//   not written: code at +0x2c84 to +0x2cc5: it ran, and no function that is listed here reaches it
//   not written: code at +0x2cc7 to +0x2d25: it ran, and no function that is listed here reaches it
//   not written: code at +0x2d66 to +0x2d74: it ran, and no function that is listed here reaches it
//   not written: code at +0x449b to +0x44af: it ran, and no function that is listed here reaches it
//   not written: code at +0x44b5 to +0x44cd: it ran, and no function that is listed here reaches it
//   not written: code at +0x44eb to +0x450e: it ran, and no function that is listed here reaches it
//   not written: code at +0x54ec to +0x550a: it ran, and no function that is listed here reaches it
//   not written: code at +0x62e1 to +0x6304: it ran, and no function that is listed here reaches it
//   not written: code at +0x6309 to +0x6310: it ran, and no function that is listed here reaches it
//   not written: code at +0x8bd4 to +0x8beb: it ran, and no function that is listed here reaches it
// other modules where code ran: 0 written of 21
//   not written: 21 modules of Windows: they are not the program: not read
